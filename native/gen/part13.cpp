#include "game.hpp"
// function 11383
Value w89(const Call& c) { (void)c;   const Value r4_9323 = c.fn->held_()[0];  Value q2_9330 = c[0]; 
return ({ Arr* t984 = array(2); spread(t984, q2_9330); t984->push(add(r4_9323, Value(1.0))); Value{t984}; });
}
// function 11391
Value w94(const Call& c) { (void)c;     Value p_9345 = c[0]; 
return element(p_9345, 1.0);
}
// fend 14897
Value f139(Value P15_9575) { Globals& G = *now_; 
Value d_9576 = ({ const Value t1826[] = {listed({Value(68.0), Value(150.0), Value(2.0)}), listed({Value(116.0), Value(150.0), Value(4.0)}), listed({Value(116.0), Value(176.0), Value(12.0)}), listed({Value(74.0), Value(184.0), Value(8.0)})}; call(G.pp_444, undefined, t1826, uint32_t(4)); });
(void)({ const Value t1827 = P15_9575; ({ const Value t1828[] = {d_9576, TX(120)}; invoke(t1827, NM(129), SITE(829), t1828, uint32_t(2)); }); });
(void)({ const Value t1829 = P15_9575; ({ const Value t1830[] = {d_9576, Value(150.0), Value(184.0), listed({listed({Value(0.0), G.SH_453, Value(0.45)}), listed({Value(0.5), G.SH_453, Value(0.05)}), listed({Value(1.0), TX(92), Value(0.22)})})}; invoke(t1829, NM(135), SITE(830), t1830, uint32_t(4)); }); });
(void)({ const Value t1831 = P15_9575; ({ const Value t1832[] = {d_9576, Value(0.6), TX(123), Value(0.7)}; invoke(t1831, NM(128), SITE(831), t1832, uint32_t(4)); }); });
return undefined;
}
// d 16239
double f151(Value a2_9633, Value b_9634) { 
return ({ const double t2043 = ({ double t2042 = ({ Value t2040 = get(b_9634, NM(7), SITE(923)); (num(t2040) - num(get(a2_9633, NM(7), SITE(924)))); }); Jhypot(t2042, ({ Value t2041 = get(b_9634, NM(8), SITE(925)); (num(t2041) - num(get(a2_9633, NM(8), SITE(926)))); })); }); truthy(t2043) ? t2043 : 0.000001; });
}
// vent 20113
Value f221(Value c2_10234, Value q2_10235, Value A3_10236, Value sun_10237, bool fine2_10238) { 
const Value t2952 = listOf(get(q2_10235, NM(129), SITE(1392))); Value x02_10239 = element(t2952, 0.0); Value y02_10240 = element(t2952, 1.0); Value x12_10241 = element(t2952, 2.0); Value y12_10242 = element(t2952, 3.0); double w_10243 = (num(x12_10241) - num(x02_10239)); double h4_10244 = (num(y12_10242) - num(y02_10240)); double a2_10245 = ((num(({ const Value t2953 = get(q2_10235, NM(60), SITE(1393)); truthy(t2953) ? t2953 : Value(0.0); })) * M_PI) / 180.0); double ux_10246 = std::cos(a2_10245); double uy_10247 = std::sin(a2_10245); double r4_10248 = (((std::fabs(ux_10246) * w_10243) + (std::fabs(uy_10247) * h4_10244)) / 2.0); double X_10249 = (num(add(x02_10239, x12_10241)) / 2.0); double Y_10250 = (num(add(y02_10240, y12_10242)) / 2.0);
(void)({ const Value t2954 = c2_10234; invoke(t2954, NM(35), SITE(1394), nullptr, uint32_t(0)); });
(void)({ const Value t2955 = A3_10236; set(c2_10234, NM(30), t2955, SITE(1395)); t2955; });
if (equal(get(q2_10235, NM(83), SITE(1396)), TX(212))) {
{
Value g2_10257 = ({ const Value t2956 = c2_10234; ({ const Value t2957[] = {Value((X_10249 - (ux_10246 * r4_10248))), Value((Y_10250 - (uy_10247 * r4_10248))), Value((X_10249 + (ux_10246 * r4_10248))), Value((Y_10250 + (uy_10247 * r4_10248)))}; invoke(t2956, NM(301), SITE(1397), t2957, uint32_t(4)); }); });
(void)({ const Value t2958 = g2_10257; ({ const Value t2959[] = {Value(0.0), f222(Value(0.0))}; invoke(t2958, NM(45), SITE(1398), t2959, uint32_t(2)); }); });
(void)({ const Value t2960 = g2_10257; ({ const Value t2961[] = {Value(0.5), f222(Value(0.22))}; invoke(t2960, NM(45), SITE(1399), t2961, uint32_t(2)); }); });
(void)({ const Value t2962 = g2_10257; ({ const Value t2963[] = {Value(1.0), f222(get(q2_10235, NM(152), SITE(1400)))}; invoke(t2962, NM(45), SITE(1401), t2963, uint32_t(2)); }); });
(void)({ const Value t2964 = g2_10257; set(c2_10234, NM(27), t2964, SITE(1402)); t2964; });
(void)({ const Value t2965 = c2_10234; ({ const Value t2966[] = {get(q2_10235, NM(124), SITE(1403))}; invoke(t2965, NM(204), SITE(1404), t2966, uint32_t(1)); }); });
(void)({ const Value t2967 = c2_10234; invoke(t2967, NM(40), SITE(1405), nullptr, uint32_t(0)); });
return undefined;
}
}
Value g_10252 = (equal(get(q2_10235, NM(83), SITE(1408)), TX(213)) ? ({ const Value t2968 = c2_10234; ({ const Value t2969[] = {Value((X_10249 - (ux_10246 * r4_10248))), Value((Y_10250 - (uy_10247 * r4_10248))), Value((X_10249 + (ux_10246 * r4_10248))), Value((Y_10250 + (uy_10247 * r4_10248)))}; invoke(t2968, NM(301), SITE(1406), t2969, uint32_t(4)); }); }) : ({ const Value t2970 = c2_10234; ({ const Value t2971[] = {Value(0.0), y12_10242, Value(0.0), y02_10240}; invoke(t2970, NM(301), SITE(1407), t2971, uint32_t(4)); }); }));
if (equal(get(q2_10235, NM(83), SITE(1409)), TX(213))) {
{
Value m3_10258 = get(q2_10235, NM(302), SITE(1410));
(void)({ const Value t2972 = g_10252; ({ const Value t2973[] = {Value(0.0), f222(Value(((fine2_10238 ? 0.1 : 0.3) * num(m3_10258))))}; invoke(t2972, NM(45), SITE(1411), t2973, uint32_t(2)); }); });
(void)({ const Value t2974 = g_10252; ({ const Value t2975[] = {Value((num(get(q2_10235, NM(152), SITE(1412))) * 0.55)), f222(Value(((fine2_10238 ? 0.34 : 0.5) * num(m3_10258))))}; invoke(t2974, NM(45), SITE(1413), t2975, uint32_t(2)); }); });
(void)({ const Value t2976 = g_10252; ({ const Value t2977[] = {Value((num(get(q2_10235, NM(152), SITE(1414))) * 0.9)), f222(Value((0.72 * num(m3_10258))))}; invoke(t2976, NM(45), SITE(1415), t2977, uint32_t(2)); }); });
(void)({ const Value t2978 = g_10252; ({ const Value t2979[] = {({ Value t2980 = get(q2_10235, NM(152), SITE(1416)); add(t2980, Value(((1.0 - num(get(q2_10235, NM(152), SITE(1417)))) * 0.25))); }), f222(Value((0.96 * num(m3_10258))))}; invoke(t2978, NM(45), SITE(1418), t2979, uint32_t(2)); }); });
(void)({ const Value t2981 = g_10252; ({ const Value t2982[] = {Value(1.0), f222(m3_10258)}; invoke(t2981, NM(45), SITE(1419), t2982, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t2983 = g_10252; ({ const Value t2984[] = {Value(0.0), f222(Value(1.0))}; invoke(t2983, NM(45), SITE(1420), t2984, uint32_t(2)); }); });
(void)({ const Value t2985 = g_10252; ({ const Value t2986[] = {Value(0.6), f222(Value(0.97))}; invoke(t2985, NM(45), SITE(1421), t2986, uint32_t(2)); }); });
(void)({ const Value t2987 = g_10252; ({ const Value t2988[] = {Value(1.0), f222(Value((fine2_10238 ? 0.9 : 0.97)))}; invoke(t2987, NM(45), SITE(1422), t2988, uint32_t(2)); }); });
}
}
(void)({ const Value t2989 = g_10252; set(c2_10234, NM(27), t2989, SITE(1423)); t2989; });
(void)({ const Value t2990 = c2_10234; ({ const Value t2991[] = {get(q2_10235, NM(124), SITE(1424))}; invoke(t2990, NM(204), SITE(1425), t2991, uint32_t(1)); }); });
if (!fine2_10238) {
{
(void)({ const Value t2992 = c2_10234; invoke(t2992, NM(40), SITE(1426), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t2993 = c2_10234; invoke(t2993, NM(35), SITE(1427), nullptr, uint32_t(0)); });
(void)({ const Value t2994 = c2_10234; ({ const Value t2995[] = {get(q2_10235, NM(124), SITE(1428))}; invoke(t2994, NM(121), SITE(1429), t2995, uint32_t(1)); }); });
Value t_10254 = get(q2_10235, NM(174), SITE(1430));
if (equal(get(q2_10235, NM(83), SITE(1431)), TX(214))) {
{
{ double n3_10263 = 0.0;
for (; ({ double t2997 = n3_10263; less(Value(t2997), get(q2_10235, NM(126), SITE(1432)), 0); }); (n3_10263 = (n3_10263 + 1.0))) {
{
Value y_10264 = add(y02_10240, Value(({ double t2998 = (h4_10244 * (n3_10263 + 0.5)); (t2998 / num(get(q2_10235, NM(126), SITE(1433)))); }))); double z_10265 = Jmin(num(t_10254), ((h4_10244 / num(get(q2_10235, NM(126), SITE(1434)))) * 0.5)); Value b_10266 = ({ const Value t2999 = c2_10234; ({ const Value t3000[] = {Value(0.0), add(y_10264, Value((z_10265 / 2.0))), Value(0.0), Value((num(y_10264) - (z_10265 / 2.0)))}; invoke(t2999, NM(301), SITE(1435), t3000, uint32_t(4)); }); });
(void)({ const Value t3001 = b_10266; ({ const Value t3002[] = {Value(0.0), TX(215)}; invoke(t3001, NM(45), SITE(1436), t3002, uint32_t(2)); }); });
(void)({ const Value t3003 = b_10266; ({ const Value t3004[] = {Value(0.3), TX(216)}; invoke(t3003, NM(45), SITE(1437), t3004, uint32_t(2)); }); });
(void)({ const Value t3005 = b_10266; ({ const Value t3006[] = {Value(1.0), TX(217)}; invoke(t3005, NM(45), SITE(1438), t3006, uint32_t(2)); }); });
(void)({ const Value t3007 = b_10266; set(c2_10234, NM(27), t3007, SITE(1439)); t3007; });
(void)({ const Value t3008 = c2_10234; ({ const Value t3009[] = {Value((num(x02_10239) - 1.0)), Value((num(y_10264) - (z_10265 / 2.0))), Value((w_10243 + 2.0)), Value(z_10265)}; invoke(t3008, NM(46), SITE(1440), t3009, uint32_t(4)); }); });
}
} }
(void)({ double t3010 = ((-num(t_10254)) * 0.8); f223(0.0, t3010, f222(Value(0.6)), MISSING, c2_10234, A3_10236, q2_10235); });
}
} else {
if (equal(get(q2_10235, NM(83), SITE(1441)), TX(213))) {
{
(void)({ double t3011 = ((-num(t_10254)) * 1.5); f223(0.0, t3011, f222(Value(0.2)), MISSING, c2_10234, A3_10236, q2_10235); });
(void)({ double t3012 = ((-num(t_10254)) * 0.8); f223(0.0, t3012, f222(Value(0.42)), MISSING, c2_10234, A3_10236, q2_10235); });
Value s2_10267 = ({ const Value t3013 = c2_10234; ({ const Value t3014[] = {Value((X_10249 - (ux_10246 * r4_10248))), Value((Y_10250 - (uy_10247 * r4_10248))), Value((X_10249 + (ux_10246 * r4_10248))), Value((Y_10250 + (uy_10247 * r4_10248)))}; invoke(t3013, NM(301), SITE(1442), t3014, uint32_t(4)); }); });
(void)({ const Value t3015 = s2_10267; ({ const Value t3016[] = {Value(0.0), glue({TX(218), sun_10237, TX(219)})}; invoke(t3015, NM(45), SITE(1443), t3016, uint32_t(2)); }); });
(void)({ const Value t3017 = s2_10267; ({ const Value t3018[] = {Value((num(get(q2_10235, NM(152), SITE(1444))) * 0.7)), glue({TX(218), sun_10237, TX(220)})}; invoke(t3017, NM(45), SITE(1445), t3018, uint32_t(2)); }); });
(void)({ const Value t3019 = s2_10267; ({ const Value t3020[] = {Value(Jmin(1.0, num(add(get(q2_10235, NM(152), SITE(1446)), Value(0.12))))), glue({TX(218), sun_10237, TX(221)})}; invoke(t3019, NM(45), SITE(1447), t3020, uint32_t(2)); }); });
(void)({ const Value t3021 = s2_10267; ({ const Value t3022[] = {Value(1.0), glue({TX(218), sun_10237, TX(222)})}; invoke(t3021, NM(45), SITE(1448), t3022, uint32_t(2)); }); });
(void)f223(0.0, (num(t_10254) * 0.75), s2_10267, MISSING, c2_10234, A3_10236, q2_10235);
}
} else {
{
Value s2_10268 = ({ const Value t3023 = c2_10234; ({ const Value t3024[] = {Value(0.0), y12_10242, Value(0.0), y02_10240}; invoke(t3023, NM(301), SITE(1449), t3024, uint32_t(4)); }); });
(void)({ const Value t3025 = s2_10268; ({ const Value t3026[] = {Value(0.0), TX(223)}; invoke(t3025, NM(45), SITE(1450), t3026, uint32_t(2)); }); });
(void)({ const Value t3027 = s2_10268; ({ const Value t3028[] = {Value(1.0), TX(224)}; invoke(t3027, NM(45), SITE(1451), t3028, uint32_t(2)); }); });
(void)({ double t3029 = (num(t_10254) * 0.8); f223(t3029, (num(t_10254) * 0.55), s2_10268, MISSING, c2_10234, A3_10236, q2_10235); });
(void)({ double t3030 = (num(t_10254) * 0.28); double t3031 = (num(t_10254) * 0.2); f223(t3030, t3031, f222(Value(0.35)), MISSING, c2_10234, A3_10236, q2_10235); });
}
}
}
(void)({ const Value t3032 = c2_10234; invoke(t3032, NM(40), SITE(1452), nullptr, uint32_t(0)); });
(void)({ const Value t3033 = c2_10234; invoke(t3033, NM(35), SITE(1453), nullptr, uint32_t(0)); });
(void)({ const Value t3034 = c2_10234; ({ const Value t3035[] = {get(q2_10235, NM(171), SITE(1454)), TX(194)}; invoke(t3034, NM(121), SITE(1455), t3035, uint32_t(2)); }); });
(void)({ const Value t3036 = TX(225); set(c2_10234, NM(303), t3036, SITE(1456)); t3036; });
Value e_10255 = ({ const Value t3037 = c2_10234; ({ const Value t3038[] = {Value(0.0), y12_10242, Value(0.0), y02_10240}; invoke(t3037, NM(301), SITE(1457), t3038, uint32_t(4)); }); });
(void)({ const Value t3039 = e_10255; ({ const Value t3040[] = {Value(0.0), f222(Value(0.55))}; invoke(t3039, NM(45), SITE(1458), t3040, uint32_t(2)); }); });
(void)({ const Value t3041 = e_10255; ({ const Value t3042[] = {Value(0.35), f222(Value(0.22))}; invoke(t3041, NM(45), SITE(1459), t3042, uint32_t(2)); }); });
(void)({ const Value t3043 = e_10255; ({ const Value t3044[] = {Value(0.6), glue({TX(218), sun_10237, TX(221)})}; invoke(t3043, NM(45), SITE(1460), t3044, uint32_t(2)); }); });
(void)({ const Value t3045 = e_10255; ({ const Value t3046[] = {Value(1.0), glue({TX(218), sun_10237, TX(226)})}; invoke(t3045, NM(45), SITE(1461), t3046, uint32_t(2)); }); });
(void)({ const Value t3047 = e_10255; set(c2_10234, NM(289), t3047, SITE(1462)); t3047; });
(void)({ const double t3048 = Jmin(1.1, (0.4 + (num(t_10254) * 0.5))); set(c2_10234, NM(290), Value(t3048), SITE(1463)); t3048; });
(void)({ const Value t3049 = c2_10234; ({ const Value t3050[] = {get(q2_10235, NM(124), SITE(1464))}; invoke(t3049, NM(291), SITE(1465), t3050, uint32_t(1)); }); });
(void)({ const Value t3051 = c2_10234; invoke(t3051, NM(40), SITE(1466), nullptr, uint32_t(0)); });
(void)({ const Value t3052 = c2_10234; invoke(t3052, NM(40), SITE(1467), nullptr, uint32_t(0)); });
return undefined;
}
// function 23546
Value w252(const Call& c) { Globals& G = *now_; (void)c;     Value t_10501 = c[0]; 
const Value t3511 = listOf(({ const Value t3510[] = {t_10501}; call(G.num3_687, undefined, t3510, uint32_t(1)); })); Value at19_10502 = element(t3511, 0.0); Value wi_10503 = element(t3511, 1.0); Value wo2_10504 = element(t3511, 2.0); Value t3512 = element(t3511, 3.0); if (t3512.undef()) t3512 = Value(0.0); Value lean6_10505 = t3512; Value t3513 = element(t3511, 4.0); if (t3513.undef()) t3513 = Value(0.0); Value lin2_10506 = t3513; Value t3514 = element(t3511, 5.0); if (t3514.undef()) t3514 = Value(0.0); Value rk_10507 = t3514; Value t3515 = element(t3511, 6.0); if (t3515.undef()) t3515 = Value(0.0); Value mid6_10508 = t3515; Value t3516 = element(t3511, 7.0); if (t3516.undef()) t3516 = Value(0.0); Value wk_10509 = t3516;
return made(SHAPE(35), {at19_10502, wi_10503, wo2_10504, lean6_10505, lin2_10506, rk_10507, mid6_10508, wk_10509});
}
// beam 38123
Value w428(const Call& c) { (void)c;   Box* P15_11547 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_11534 = num(c.fn->held_()[1]);  Value a2_11569 = c[0]; Value b_11570 = c[1]; Value d_11571 = c[2]; Value e_11572 = c[3]; Value w_11573 = c[4]; Value q2_11574 = c[5]; 
double l_11575 = ({ const double t6140 = ({ double t6139 = (num(d_11571) - num(a2_11569)); Jhypot(t6139, (num(e_11572) - num(b_11570))); }); truthy(t6140) ? t6140 : 1.0; }); double u_11576 = ((((num(e_11572) - num(b_11570)) / l_11575) * num(w_11573)) / 2.0); double v_11577 = ((((num(d_11571) - num(a2_11569)) / l_11575) * num(w_11573)) / 2.0);
(void)({ const Value t6141 = P15_11547->v; ({ const Value t6142[] = {listed({listed({Value((num(a2_11569) - u_11576)), add(b_11570, Value(v_11577))}), listed({Value((num(d_11571) - u_11576)), add(e_11572, Value(v_11577))}), listed({add(d_11571, Value(u_11576)), Value((num(e_11572) - v_11577))}), listed({add(a2_11569, Value(u_11576)), Value((num(b_11570) - v_11577))})}), q2_11574, Value(((m3_11534 * num(w_11573)) > 2.2))}; invoke(t6141, NM(487), SITE(3707), t6142, uint32_t(3)); }); });
return undefined;
}
// chalet 41723
Value f536(Value K2_12521, Value x_12522, Value y_12523, Value m3_12524, Value o_12525) { Globals& G = *now_; 
const Value t8056 = K2_12521; needObject(t8056); Value c2_12526 = get(t8056, NM(186), SITE(4932)); Value css12_12527 = get(t8056, NM(479), SITE(4933)); Value mixc18_12528 = get(t8056, NM(480), SITE(4934)); Value L5_12529 = get(t8056, NM(207), SITE(4935)); Value mat5_12531 = ({ const Value t8058 = get(o_12525, NM(484), SITE(4936)); truthy(t8058) ? t8058 : ({ const Value t8057[] = {K2_12521}; call(G.near2_1288, undefined, t8057, uint32_t(1)); }); }); Value w_12532 = ({ const Value t8059 = get(o_12525, NM(4), SITE(4937)); truthy(t8059) ? t8059 : Value(10.0); }); Value fl_12533 = ({ const Value t8060 = get(o_12525, NM(503), SITE(4938)); truthy(t8060) ? t8060 : Value(1.0); }); Value front7_12534 = ({ const Value t8061 = get(o_12525, NM(149), SITE(4939)); !t8061.none() ? t8061 : Value(less(f537(1.0, o_12525), Value(0.6), 0)); }); bool all6_12535 = less(m3_12524, Value(3.2), 1); Value wood5_12536 = ({ Value t8062 = G.WOOD_1284; element(t8062, double(i32((num(f537(2.0, o_12525)) * 4.0)) | i32(0.0))); }); Value plaster_12537 = ({ Value t8063 = G.PLASTER2_1285; element(t8063, double(i32((num(f537(3.0, o_12525)) * 4.0)) | i32(0.0))); }); double H1_12538 = ((!truthy(get(o_12525, NM(606), SITE(4940))) && less(f537(4.0, o_12525), Value(0.2), 0)) ? 0.7 : 2.7); double H7_12539 = (H1_12538 + (num(fl_12533) * 2.55)); double ov5_12540 = (truthy(front7_12534) ? 1.15 : 0.9); double rise_12541 = (truthy(front7_12534) ? (num(w_12532) * (0.21 + (0.04 * num(f537(5.0, o_12525))))) : (2.3 + (0.6 * num(f537(5.0, o_12525))))); Value white2_12544 = get(K2_12521, NM(559), SITE(4941)); Value ink2_12545 = ({ const Value t8064 = get(o_12525, NM(190), SITE(4942)); truthy(t8064) ? t8064 : get(K2_12521, NM(190), SITE(4943)); });
(void)({ const Value t8065 = ink2_12545; set(c2_12526, NM(289), t8065, SITE(4944)); t8065; });
(void)({ const double t8066 = (less(m3_12524, Value(3.0), 1) ? 1.0 : 0.7); set(c2_12526, NM(290), Value(t8066), SITE(4945)); t8066; });
(void)({ const Value t8067 = TX(225); set(c2_12526, NM(303), t8067, SITE(4946)); t8067; });
(void)({ Value t8069 = listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H1_12538)}), listed({w_12532, Value(H1_12538)}), listed({w_12532, Value((-0.3))})}); f540(t8069, ({ const Value t8068[] = {plaster_12537}; call(mat5_12531, undefined, t8068, uint32_t(1)); }), undefined, c2_12526, x_12522, m3_12524, y_12523); });
if (truthy(front7_12534)) {
(void)({ Value t8071 = listed({listed({Value(0.0), Value(H1_12538)}), listed({Value(0.0), Value(H7_12539)}), listed({Value((num(w_12532) / 2.0)), Value((H7_12539 + (rise_12541 * 1.02)))}), listed({w_12532, Value(H7_12539)}), listed({w_12532, Value(H1_12538)})}); f540(t8071, ({ const Value t8070[] = {wood5_12536}; call(mat5_12531, undefined, t8070, uint32_t(1)); }), undefined, c2_12526, x_12522, m3_12524, y_12523); });
} else {
(void)({ Value t8073 = listed({listed({Value(0.0), Value(H1_12538)}), listed({Value(0.0), Value(H7_12539)}), listed({w_12532, Value(H7_12539)}), listed({w_12532, Value(H1_12538)})}); f540(t8073, ({ const Value t8072[] = {wood5_12536}; call(mat5_12531, undefined, t8072, uint32_t(1)); }), undefined, c2_12526, x_12522, m3_12524, y_12523); });
}
if (all6_12535) {
{
(void)({ const Value t8078 = ({ const Value t8074[] = {({ const Value t8075[] = {({ const Value t8076 = L5_12529; ({ const Value t8077[] = {wood5_12536}; invoke(t8076, NM(193), SITE(4947), t8077, uint32_t(1)); }); }), listed({Value(20.0), Value(16.0), Value(12.0)}), Value(0.5)}; call(mixc18_12528, undefined, t8075, uint32_t(3)); }), Value(0.5)}; call(css12_12527, undefined, t8074, uint32_t(2)); }); set(c2_12526, NM(289), t8078, SITE(4948)); t8078; });
(void)({ const double t8079 = 0.6; set(c2_12526, NM(290), Value(t8079), SITE(4949)); t8079; });
(void)({ const Value t8080 = c2_12526; invoke(t8080, NM(119), SITE(4950), nullptr, uint32_t(0)); });
{ double b_12565 = (H1_12538 + 0.42);
for (; (b_12565 < H7_12539); (void)(b_12565 = (b_12565 + 0.42))) {
{
(void)({ const Value t8082 = c2_12526; ({ const Value t8083[] = {f538(Value(0.0), x_12522, m3_12524), Value(f539(Value(b_12565), y_12523, m3_12524))}; invoke(t8082, NM(326), SITE(4951), t8083, uint32_t(2)); }); });
(void)({ const Value t8084 = c2_12526; ({ const Value t8085[] = {f538(w_12532, x_12522, m3_12524), Value(f539(Value(b_12565), y_12523, m3_12524))}; invoke(t8084, NM(276), SITE(4952), t8085, uint32_t(2)); }); });
}
} }
(void)({ const Value t8086 = c2_12526; invoke(t8086, NM(291), SITE(4953), nullptr, uint32_t(0)); });
(void)({ const Value t8087 = ink2_12545; set(c2_12526, NM(289), t8087, SITE(4954)); t8087; });
}
}
double nw_12547 = Jmax(1.0, Jround((num(w_12532) / 2.5))); Value pane10_12548 = ({ const Value t8088[] = {({ const Value t8089 = L5_12529; ({ const Value t8090[] = {listed({Value(64.0), Value(78.0), Value(88.0)})}; invoke(t8089, NM(193), SITE(4955), t8090, uint32_t(1)); }); }), get(L5_12529, NM(104), SITE(4956)), Value(0.3)}; call(mixc18_12528, undefined, t8088, uint32_t(3)); }); Value shut3_12549 = ({ const Value t8091[] = {(less(f537(6.0, o_12525), Value(0.5), 0) ? listed({Value(85.0), Value(104.0), Value(72.0)}) : listed({Value(158.0), Value(60.0), Value(48.0)}))}; call(mat5_12531, undefined, t8091, uint32_t(1)); }); Value hung3_12550 = Value(array());
if (less(m3_12524, Value(0.9), 1)) {
{ double f3_12566 = 0.0;
for (; less(Value(f3_12566), fl_12533, 2); (f3_12566 = (f3_12566 + 1.0))) {
{
double b_12567 = (truthy(f3_12566) ? ((H1_12538 + ((f3_12566 - 1.0) * 2.55)) + 0.75) : 0.95);
if ((!truthy(f3_12566) && (H1_12538 < 2.0))) {
continue;
}
{ double e_12568 = 0.0;
for (; (e_12568 < nw_12547); (e_12568 = (e_12568 + 1.0))) {
{
double a2_12569 = (((num(w_12532) * (e_12568 + 0.5)) / nw_12547) - 0.45); Value on14_12570 = ({ const Value t8094 = L5_12529; ({ const Value t8095[] = {({ const Value t8096[] = {get(o_12525, NM(516), SITE(4957)), Value((20.0 + f3_12566)), Value(e_12568)}; call(G.hash_268, undefined, t8096, uint32_t(3)); }), ({ const Value t8097[] = {get(o_12525, NM(516), SITE(4958)), Value((30.0 + f3_12566)), Value(e_12568)}; call(G.hash_268, undefined, t8097, uint32_t(3)); })}; invoke(t8094, NM(154), SITE(4959), t8095, uint32_t(2)); }); });
if ((((f3_12566 == ((H1_12538 < 2.0) ? 1.0 : 0.0)) && (e_12568 == double(i32(nw_12547) >> (u32(1.0) & 31)))) && all6_12535)) {
{
double b1_12571 = ((H1_12538 < 2.0) ? H1_12538 : 0.0);
if (truthy(b1_12571)) {
{
(void)({ const Value t8099 = ({ const Value t8098[] = {listed({Value(150.0), Value(144.0), Value(134.0)})}; call(mat5_12531, undefined, t8098, uint32_t(1)); }); set(c2_12526, NM(27), t8099, SITE(4960)); t8099; });
(void)({ const Value t8100 = c2_12526; ({ const Value t8101[] = {f538(Value((a2_12569 - 0.3)), x_12522, m3_12524), Value(f539(Value(0.35), y_12523, m3_12524)), Value((1.55 * num(m3_12524))), Value((0.35 * num(m3_12524)))}; invoke(t8100, NM(46), SITE(4961), t8101, uint32_t(4)); }); });
(void)({ const Value t8102 = c2_12526; ({ const Value t8103[] = {f538(Value((a2_12569 - 0.1)), x_12522, m3_12524), Value(f539(Value(b1_12571), y_12523, m3_12524)), Value((1.15 * num(m3_12524))), Value(((b1_12571 - 0.3) * num(m3_12524)))}; invoke(t8102, NM(46), SITE(4962), t8103, uint32_t(4)); }); });
}
}
(void)({ const Value t8105 = ({ const Value t8104[] = {((H1_12538 < 2.0) ? listed({Value(66.0), Value(46.0), Value(34.0)}) : listed({Value(92.0), Value(62.0), Value(44.0)}))}; call(mat5_12531, undefined, t8104, uint32_t(1)); }); set(c2_12526, NM(27), t8105, SITE(4963)); t8105; });
(void)({ const Value t8106 = c2_12526; ({ const Value t8107[] = {f538(Value(a2_12569), x_12522, m3_12524), Value(f539(Value((b1_12571 + 2.0)), y_12523, m3_12524)), Value((0.95 * num(m3_12524))), Value((2.0 * num(m3_12524)))}; invoke(t8106, NM(46), SITE(4964), t8107, uint32_t(4)); }); });
continue;
}
}
(void)({ const Value t8110 = ({ const Value t8108[] = {({ const Value t8109[] = {pane10_12548, G.WARM6_1283, Value((0.92 * num(on14_12570)))}; call(mixc18_12528, undefined, t8109, uint32_t(3)); })}; call(css12_12527, undefined, t8108, uint32_t(1)); }); set(c2_12526, NM(27), t8110, SITE(4965)); t8110; });
(void)({ const Value t8111 = c2_12526; ({ const Value t8112[] = {f538(Value(a2_12569), x_12522, m3_12524), Value(f539(Value((b_12567 + 1.05)), y_12523, m3_12524)), Value(Jmax(1.0, (0.9 * num(m3_12524)))), Value(Jmax(1.1, (1.05 * num(m3_12524))))}; invoke(t8111, NM(46), SITE(4966), t8112, uint32_t(4)); }); });
if (all6_12535) {
(void)({ const Value t8113 = hung3_12550; ({ const Value t8114[] = {f538(Value(a2_12569), x_12522, m3_12524), Value(f539(Value((b_12567 + 1.05)), y_12523, m3_12524))}; invoke(t8113, NM(2), SITE(4967), t8114, uint32_t(2)); }); });
}
}
} }
}
} }
}
if (truthy(lengthOf(hung3_12550, SITE(4968)))) {
{
(void)({ const Value t8115 = c2_12526; invoke(t8115, NM(119), SITE(4969), nullptr, uint32_t(0)); });
{ double e_12572 = 0.0;
for (; ({ double t8117 = e_12572; less(Value(t8117), lengthOf(hung3_12550, SITE(4970)), 0); }); (void)(e_12572 = (e_12572 + 2.0))) {
{
(void)({ const Value t8118 = c2_12526; ({ const Value t8119[] = {Value(({ Value t8120 = element(hung3_12550, e_12572); (num(t8120) - (0.42 * num(m3_12524))); })), element(hung3_12550, (e_12572 + 1.0)), Value((0.36 * num(m3_12524))), Value((1.05 * num(m3_12524)))}; invoke(t8118, NM(120), SITE(4971), t8119, uint32_t(4)); }); });
(void)({ const Value t8121 = c2_12526; ({ const Value t8122[] = {({ Value t8123 = element(hung3_12550, e_12572); add(t8123, Value((0.96 * num(m3_12524)))); }), element(hung3_12550, (e_12572 + 1.0)), Value((0.36 * num(m3_12524))), Value((1.05 * num(m3_12524)))}; invoke(t8121, NM(120), SITE(4972), t8122, uint32_t(4)); }); });
}
} }
(void)({ const Value t8124 = shut3_12549; set(c2_12526, NM(27), t8124, SITE(4973)); t8124; });
(void)({ const Value t8125 = c2_12526; invoke(t8125, NM(204), SITE(4974), nullptr, uint32_t(0)); });
(void)({ const Value t8126 = c2_12526; invoke(t8126, NM(119), SITE(4975), nullptr, uint32_t(0)); });
{ double e_12573 = 0.0;
for (; ({ double t8128 = e_12573; less(Value(t8128), lengthOf(hung3_12550, SITE(4976)), 0); }); (void)(e_12573 = (e_12573 + 2.0))) {
(void)({ const Value t8129 = c2_12526; ({ const Value t8130[] = {element(hung3_12550, e_12573), element(hung3_12550, (e_12573 + 1.0)), Value((0.9 * num(m3_12524))), Value((1.05 * num(m3_12524)))}; invoke(t8129, NM(120), SITE(4977), t8130, uint32_t(4)); }); });
} }
(void)({ const double t8131 = 0.7; set(c2_12526, NM(290), Value(t8131), SITE(4978)); t8131; });
(void)({ const Value t8132 = c2_12526; invoke(t8132, NM(291), SITE(4979), nullptr, uint32_t(0)); });
}
}
if ((all6_12535 || less(m3_12524, Value(1.6), 1))) {
{
{ double f3_12574 = ((H1_12538 < 2.0) ? 2.0 : 1.0);
for (; less(Value(f3_12574), fl_12533, 2); (f3_12574 = (f3_12574 + 1.0))) {
if (({ Value t8135 = ({ const Value t8134[] = {get(o_12525, NM(516), SITE(4980)), Value(40.0), Value(f3_12574)}; call(G.hash_268, undefined, t8134, uint32_t(3)); }); less(t8135, Value((truthy(front7_12534) ? 0.9 : 0.5)), 0); })) {
{
double b_12575 = ((H1_12538 + ((f3_12574 - 1.0) * 2.55)) - 0.08);
(void)({ const Value t8137 = ({ const Value t8136[] = {listed({Value((num(element(wood5_12536, 0.0)) * 0.8)), Value((num(element(wood5_12536, 1.0)) * 0.78)), Value((num(element(wood5_12536, 2.0)) * 0.76))})}; call(mat5_12531, undefined, t8136, uint32_t(1)); }); set(c2_12526, NM(27), t8137, SITE(4981)); t8137; });
(void)({ const Value t8138 = c2_12526; ({ const Value t8139[] = {f538(Value((-0.35)), x_12522, m3_12524), Value(f539(Value((b_12575 + 0.82)), y_12523, m3_12524)), Value((num(add(w_12532, Value(0.7))) * num(m3_12524))), Value((0.82 * num(m3_12524)))}; invoke(t8138, NM(46), SITE(4982), t8139, uint32_t(4)); }); });
if (all6_12535) {
{
(void)({ const double t8140 = 0.8; set(c2_12526, NM(290), Value(t8140), SITE(4983)); t8140; });
(void)({ const Value t8141 = c2_12526; ({ const Value t8142[] = {f538(Value((-0.35)), x_12522, m3_12524), Value(f539(Value((b_12575 + 0.82)), y_12523, m3_12524)), Value((num(add(w_12532, Value(0.7))) * num(m3_12524))), Value((0.82 * num(m3_12524)))}; invoke(t8141, NM(607), SITE(4984), t8142, uint32_t(4)); }); });
}
}
if ((less(white2_12544, Value(0.3), 0) && less(get(L5_12529, NM(502), SITE(4985)), Value(0.1), 1))) {
{
double s2_12576 = 0.34;
(void)({ const Value t8145 = ({ const Value t8143[] = {({ Value t8144 = G.FLOWER_1287; element(t8144, double(i32((num(f537(7.0, o_12525)) * 3.0)) | i32(0.0))); })}; call(mat5_12531, undefined, t8143, uint32_t(1)); }); set(c2_12526, NM(27), t8145, SITE(4986)); t8145; });
(void)({ const Value t8146 = c2_12526; invoke(t8146, NM(119), SITE(4987), nullptr, uint32_t(0)); });
{ double a2_12577 = (-0.2);
for (; ({ double t8148 = a2_12577; less(Value(t8148), add(w_12532, Value(0.2)), 0); }); (void)(a2_12577 = (a2_12577 + s2_12576))) {
if (less(({ const Value t8149[] = {get(o_12525, NM(516), SITE(4988)), Value(double(i32((a2_12577 * 10.0)) | i32(0.0))), Value(f3_12574)}; call(G.hash_268, undefined, t8149, uint32_t(3)); }), Value(0.8), 0)) {
{
double R6_12578 = Jmax(0.6, (0.16 * num(m3_12524)));
(void)({ const Value t8150 = c2_12526; ({ const Value t8151[] = {add(f538(Value(a2_12577), x_12522, m3_12524), Value(R6_12578)), Value(f539(Value((b_12575 + 0.92)), y_12523, m3_12524))}; invoke(t8150, NM(326), SITE(4989), t8151, uint32_t(2)); }); });
(void)({ const Value t8152 = c2_12526; ({ const Value t8153[] = {f538(Value(a2_12577), x_12522, m3_12524), Value(f539(Value(((b_12575 + 0.92) + (0.1 * num(({ const Value t8154[] = {Value(double(i32((a2_12577 * 9.0)) | i32(0.0))), Value(3.0)}; call(G.hash_268, undefined, t8154, uint32_t(2)); }))))), y_12523, m3_12524)), Value(R6_12578), Value(0.0), Value(G.TAU11_1281)}; invoke(t8152, NM(275), SITE(4990), t8153, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t8155 = c2_12526; invoke(t8155, NM(204), SITE(4991), nullptr, uint32_t(0)); });
}
}
}
}
} }
}
}
(void)({ const double t8156 = (less(m3_12524, Value(3.0), 1) ? 1.0 : 0.7); set(c2_12526, NM(290), Value(t8156), SITE(4992)); t8156; });
Value roof6_12551 = ({ const Value t8158 = ({ const Value t8157 = get(mat5_12531, NM(501), SITE(4993)); truthy(t8157) ? t8157 : mat5_12531; }); ({ const Value t8159[] = {({ Value t8160 = G.ROOFS_1286; element(t8160, double(i32((num(f537(8.0, o_12525)) * 4.0)) | i32(0.0))); })}; call(t8158, undefined, t8159, uint32_t(1)); }); }); double th2_12552 = 0.34; double k_12553 = (rise_12541 / (num(w_12532) / 2.0));
if (truthy(front7_12534)) {
{
(void)f540(listed({listed({Value((-ov5_12540)), Value((H7_12539 - (ov5_12540 * k_12553)))}), listed({Value((num(w_12532) / 2.0)), Value((H7_12539 + rise_12541))}), listed({add(w_12532, Value(ov5_12540)), Value((H7_12539 - (ov5_12540 * k_12553)))}), listed({add(w_12532, Value(ov5_12540)), Value(((H7_12539 - (ov5_12540 * k_12553)) + th2_12552))}), listed({Value((num(w_12532) / 2.0)), Value(((H7_12539 + rise_12541) + (th2_12552 * 1.2)))}), listed({Value((-ov5_12540)), Value(((H7_12539 - (ov5_12540 * k_12553)) + th2_12552))})}), roof6_12551, undefined, c2_12526, x_12522, m3_12524, y_12523);
if (less(white2_12544, Value(0.25), 1)) {
{
double s2_12579 = (0.62 * num(white2_12544));
(void)({ Value t8164 = listed({listed({Value(((-ov5_12540) - 0.1)), Value(((H7_12539 - (ov5_12540 * k_12553)) + th2_12552))}), listed({Value((num(w_12532) / 2.0)), Value(((H7_12539 + rise_12541) + (th2_12552 * 1.2)))}), listed({add(add(w_12532, Value(ov5_12540)), Value(0.1)), Value(((H7_12539 - (ov5_12540 * k_12553)) + th2_12552))}), listed({add(add(w_12532, Value(ov5_12540)), Value(0.05)), Value((((H7_12539 - (ov5_12540 * k_12553)) + th2_12552) + (s2_12579 * 0.8)))}), listed({Value(((num(w_12532) / 2.0) + 0.5)), Value((((H7_12539 + rise_12541) + th2_12552) + s2_12579))}), listed({Value(((num(w_12532) / 2.0) - 0.5)), Value((((H7_12539 + rise_12541) + th2_12552) + s2_12579))}), listed({Value(((-ov5_12540) - 0.05)), Value((((H7_12539 - (ov5_12540 * k_12553)) + th2_12552) + (s2_12579 * 0.8)))})}); Value t8165 = ({ const Value t8161[] = {({ const Value t8162[] = {get(L5_12529, NM(104), SITE(4994)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value(({ double t8163 = (0.16 + (0.16 * num(get(L5_12529, NM(548), SITE(4995))))); (t8163 + (0.7 * num(get(L5_12529, NM(502), SITE(4996))))); }))}; call(mixc18_12528, undefined, t8162, uint32_t(3)); })}; call(css12_12527, undefined, t8161, uint32_t(1)); }); f540(t8164, t8165, Value(less(m3_12524, Value(2.0), 1)), c2_12526, x_12522, m3_12524, y_12523); });
}
}
}
} else {
{
(void)f540(listed({listed({Value((-ov5_12540)), Value((H7_12539 - 0.25))}), listed({Value(((-ov5_12540) + 0.5)), Value((H7_12539 + rise_12541))}), listed({Value((num(add(w_12532, Value(ov5_12540))) - 0.5)), Value((H7_12539 + rise_12541))}), listed({add(w_12532, Value(ov5_12540)), Value((H7_12539 - 0.25))})}), roof6_12551, undefined, c2_12526, x_12522, m3_12524, y_12523);
if ((all6_12535 && less(white2_12544, Value(0.4), 0))) {
{
(void)({ const Value t8166 = c2_12526; invoke(t8166, NM(119), SITE(4997), nullptr, uint32_t(0)); });
{ double e_12580 = 1.0;
for (; (e_12580 < 5.0); (e_12580 = (e_12580 + 1.0))) {
{
double b_12581 = ((H7_12539 - 0.25) + (((rise_12541 + 0.25) * e_12580) / 5.0));
(void)({ const Value t8168 = c2_12526; ({ const Value t8169[] = {f538(Value(((-ov5_12540) + ((0.5 * e_12580) / 5.0))), x_12522, m3_12524), Value(f539(Value(b_12581), y_12523, m3_12524))}; invoke(t8168, NM(326), SITE(4998), t8169, uint32_t(2)); }); });
(void)({ const Value t8170 = c2_12526; ({ const Value t8171[] = {f538(Value(({ Value t8172 = add(w_12532, Value(ov5_12540)); (num(t8172) - ((0.5 * e_12580) / 5.0)); })), x_12522, m3_12524), Value(f539(Value(b_12581), y_12523, m3_12524))}; invoke(t8170, NM(276), SITE(4999), t8171, uint32_t(2)); }); });
}
} }
(void)({ const Value t8173 = c2_12526; const Value t8175 = get(t8173, NM(30), SITE(5000)); const double t8176 = (num(t8175) * 0.4); set(t8173, NM(30), Value(t8176), SITE(5001)); t8176; });
(void)({ const double t8177 = 0.6; set(c2_12526, NM(290), Value(t8177), SITE(5002)); t8177; });
(void)({ const Value t8178 = c2_12526; invoke(t8178, NM(291), SITE(5003), nullptr, uint32_t(0)); });
(void)({ const Value t8179 = c2_12526; const Value t8181 = get(t8179, NM(30), SITE(5004)); const double t8182 = (num(t8181) / 0.4); set(t8179, NM(30), Value(t8182), SITE(5005)); t8182; });
(void)({ const double t8183 = 1.0; set(c2_12526, NM(290), Value(t8183), SITE(5006)); t8183; });
}
}
if (less(white2_12544, Value(0.25), 1)) {
(void)({ Value t8187 = listed({listed({Value((-ov5_12540)), Value((H7_12539 - 0.1))}), listed({Value(((-ov5_12540) + 0.45)), Value((H7_12539 + rise_12541))}), listed({Value(((-ov5_12540) + 0.8)), Value(((H7_12539 + rise_12541) + (0.5 * num(white2_12544))))}), listed({Value((num(add(w_12532, Value(ov5_12540))) - 0.8)), Value(((H7_12539 + rise_12541) + (0.5 * num(white2_12544))))}), listed({Value((num(add(w_12532, Value(ov5_12540))) - 0.45)), Value((H7_12539 + rise_12541))}), listed({add(w_12532, Value(ov5_12540)), Value((H7_12539 - 0.1))}), listed({Value((num(w_12532) * 0.72)), Value((H7_12539 + 0.25))}), listed({Value((num(w_12532) * 0.4)), Value((H7_12539 - 0.05))})}); Value t8188 = ({ const Value t8184[] = {({ const Value t8185[] = {get(L5_12529, NM(104), SITE(5007)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value(({ double t8186 = (0.16 + (0.16 * num(get(L5_12529, NM(548), SITE(5008))))); (t8186 + (0.7 * num(get(L5_12529, NM(502), SITE(5009))))); }))}; call(mixc18_12528, undefined, t8185, uint32_t(3)); })}; call(css12_12527, undefined, t8184, uint32_t(1)); }); f540(t8187, t8188, Value(less(m3_12524, Value(2.0), 1)), c2_12526, x_12522, m3_12524, y_12523); });
}
}
}
double cx_12554 = (num(w_12532) * (0.62 + (0.2 * num(f537(9.0, o_12525))))); double cb_12555 = (truthy(front7_12534) ? (H7_12539 + (rise_12541 * (1.0 - ({ double t8189 = std::fabs((cx_12554 - (num(w_12532) / 2.0))); (t8189 / (num(w_12532) / 2.0)); })))) : (H7_12539 + (rise_12541 * 0.7)));
if (less(m3_12524, Value(1.2), 1)) {
{
(void)({ const Value t8191 = ({ const Value t8190[] = {listed({Value(170.0), Value(160.0), Value(146.0)})}; call(mat5_12531, undefined, t8190, uint32_t(1)); }); set(c2_12526, NM(27), t8191, SITE(5010)); t8191; });
(void)({ const Value t8192 = c2_12526; invoke(t8192, NM(119), SITE(5011), nullptr, uint32_t(0)); });
(void)({ const Value t8193 = c2_12526; ({ const Value t8194[] = {f538(Value(cx_12554), x_12522, m3_12524), Value(f539(Value((cb_12555 + 1.5)), y_12523, m3_12524)), Value((0.7 * num(m3_12524))), Value((1.6 * num(m3_12524)))}; invoke(t8193, NM(120), SITE(5012), t8194, uint32_t(4)); }); });
(void)({ const Value t8195 = c2_12526; invoke(t8195, NM(204), SITE(5013), nullptr, uint32_t(0)); });
(void)({ const Value t8196 = c2_12526; invoke(t8196, NM(291), SITE(5014), nullptr, uint32_t(0)); });
}
}
if ((less(m3_12524, Value(1.0), 1) && ({ Value t8199 = f537(10.0, o_12525); less(t8199, Value((0.6 * ({ Value t8198 = ({ const Value t8197[] = {get(get(K2_12521, NM(504), SITE(5015)), NM(608), SITE(5016)), Value(14.0), Value(6.0)}; call(G.ease_267, undefined, t8197, uint32_t(3)); }); Jmax(num(t8198), num(get(L5_12529, NM(65), SITE(5017)))); }))), 0); }))) {
(void)({ const Value t8200[] = {K2_12521, f538(Value((cx_12554 + 0.35)), x_12522, m3_12524), Value(f539(Value((cb_12555 + 1.6)), y_12523, m3_12524)), m3_12524, f537(11.0, o_12525)}; call(G.smoke_1292, undefined, t8200, uint32_t(5)); });
}
return undefined;
}
// function 47945
Value w670(const Call& c) { (void)c;   const Value high4_13253 = c.fn->held_()[0]; const double y_13483 = num(c.fn->held_()[1]); const Value humps_13251 = c.fn->held_()[2]; const double m3_13242 = num(c.fn->held_()[3]); const Value X_13240 = c.fn->held_()[4]; const Value E2_13248 = c.fn->held_()[5]; const Value H7_13246 = c.fn->held_()[6]; const Value G23_13247 = c.fn->held_()[7];  Value u_13485 = c[0]; 
return Value(std::fabs(num(element(f637(add(Value(y_13483), u_13485), humps_13251, m3_13242, X_13240, E2_13248, H7_13246, G23_13247), 1.0))));
}
// lanesEach 48236
Value w774(const Call& c) { Globals& G = *now_; (void)c;   const Value across4_13201 = c.fn->held_()[0]; Box* find2_13194 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_13193 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_13163 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_13157 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_13153 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_13171 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_13165 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_13189 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land3_13155 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_13156 = reinterpret_cast<Box*>(c.fn->held_()[10].b);  Value s2_13814 = c[0]; 
return ({ const Value t10596[] = {f742(s2_13814, find2_13194, here3_13193, journeys9_13163, JOURNEYS_13157, seed2_13153, N8_13171, chapters_13165, build9_13189, land3_13155, REG_13156), Value(1.0)}; call(G.lanesOf_300, undefined, t10596, uint32_t(2)); });
}
// houses 50432
Value f873(Value c2_14561, Value q2_14562, Value T6_14563, Value k_14564) { Globals& G = *now_; 
if (truthy(({ const Value t11652 = ({ const Value t11651 = ({ const Value t11650 = ({ const Value t11649 = get(q2_14562, NM(162), SITE(7396)); truthy(t11649) ? t11649 : get(q2_14562, NM(812), SITE(7397)); }); truthy(t11650) ? t11650 : get(q2_14562, NM(294), SITE(7398)); }); truthy(t11651) ? t11651 : Value(isIn(k_14564, G.RIDER_1660)); }); truthy(t11652) ? t11652 : Value(equal(k_14564, TX(660))); }))) {
return undefined;
}
Value sill3_14565 = ({ const Value t11654 = ({ const Value t11653 = get(q2_14562, NM(813), SITE(7399)); truthy(t11653) ? t11653 : element(G.SILL_1642, k_14564); }); truthy(t11654) ? t11654 : Value(0.0); });
(void)({ const Value t11656 = ({ const Value t11655[] = {TX(451)}; call(T6_14563, undefined, t11655, uint32_t(1)); }); set(c2_14561, NM(27), t11656, SITE(7400)); t11656; });
(void)({ const Value t11657 = c2_14561; invoke(t11657, NM(119), SITE(7401), nullptr, uint32_t(0)); });
for (Walk t11658(get(q2_14562, NM(4), SITE(7402))); t11658.next();) { const Value t11659 = listOf(t11658.now()); Value x_14566 = element(t11659, 0.0); Value r4_14567 = element(t11659, 1.0);
{
Value R6_14568 = add(r4_14567, ({ const Value t11660 = get(q2_14562, NM(814), SITE(7403)); !t11660.none() ? t11660 : Value(0.13); })); Value y_14569 = add(r4_14567, Value(0.03)); double u_14570 = std::asin(num(({ const Value t11661[] = {Value(0.9), Value((num(({ const Value t11662[] = {Value(0.0), Value((num(sill3_14565) - num(y_14569)))}; call(G.max_1626, undefined, t11662, uint32_t(2)); })) / num(R6_14568)))}; call(G.min_1625, undefined, t11661, uint32_t(2)); })));
(void)({ const Value t11663 = c2_14561; ({ const Value t11664[] = {add(x_14566, Value((num(R6_14568) * num(({ const Value t11665[] = {Value(u_14570)}; call(G.cos_1630, undefined, t11665, uint32_t(1)); }))))), add(y_14569, Value((num(R6_14568) * num(({ const Value t11666[] = {Value(u_14570)}; call(G.sin_1629, undefined, t11666, uint32_t(1)); })))))}; invoke(t11663, NM(326), SITE(7404), t11664, uint32_t(2)); }); });
(void)({ const Value t11667 = c2_14561; ({ const Value t11668[] = {x_14566, y_14569, R6_14568, Value(u_14570), Value((M_PI - u_14570))}; invoke(t11667, NM(275), SITE(7405), t11668, uint32_t(5)); }); });
(void)({ const Value t11669 = c2_14561; invoke(t11669, NM(277), SITE(7406), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t11670 = sill3_14565; !truthy(t11670) ? t11670 : Value(equal(lengthOf(get(q2_14562, NM(4), SITE(7407)), SITE(7408)), Value(2.0))); }))) {
{
const Value t11671 = listOf(get(q2_14562, NM(4), SITE(7409))); Value a2_14571 = element(t11671, 0.0); Value b_14572 = element(t11671, 1.0);
(void)({ const Value t11672 = c2_14561; ({ const Value t11673[] = {element(a2_14571, 0.0), Value((num(sill3_14565) - 0.06)), Value(({ Value t11674 = element(b_14572, 0.0); (num(t11674) - num(element(a2_14571, 0.0))); })), Value(0.16)}; invoke(t11672, NM(120), SITE(7410), t11673, uint32_t(4)); }); });
}
}
(void)({ const Value t11675 = c2_14561; invoke(t11675, NM(204), SITE(7411), nullptr, uint32_t(0)); });
return undefined;
}
// steer 52998
Value f923(Value g_15032, Value S44_15033, Value Y_15034, Value dir_15035, double b_15036, Value dt_15037, double pull2_15038, Value a2_15039, Value two11_15040, Value trailer2_15041, Value lean6_15042) { Globals& G = *now_; if (missing(pull2_15038)) pull2_15038 = 0.0; if (missing(a2_15039)) a2_15039 = Value(0.0); if (missing(two11_15040)) two11_15040 = Value(false); if (missing(trailer2_15041)) trailer2_15041 = null; if (missing(lean6_15042)) lean6_15042 = null; 
double ds_15043 = ((num(S44_15033) - num(get(g_15032, NM(863), SITE(8357)))) * num(dir_15035)); double dy_15044 = ((num(Y_15034) - num(get(g_15032, NM(485), SITE(8358)))) * num(dir_15035));
if (!((std::fabs(ds_15043) < 8.0) && (std::fabs(dy_15044) < 1.6))) {
(void)({ const Value t12854 = global(NM(50), SITE(8359)); ({ const Value t12855[] = {g_15032, made(SHAPE(158), {Value(0.0), Value(0.0), Value(0.0), Value((truthy(two11_15040) ? ({ Value t12858 = ({ const Value t12856 = lean6_15042; truthy(t12856) ? t12856 : Value(0.0); }); (num(t12858) - std::atan((num(({ const Value t12857[] = {Value(pull2_15038), Value((-8.0)), Value(8.0)}; call(G.clamp4_264, undefined, t12857, uint32_t(3)); })) / 9.8))); }) : 0.0)), Value(0.0), null, Value(0.0), Value(0.0), Value(0.0)})}; invoke(t12854, NM(55), SITE(8360), t12855, uint32_t(2)); }); });
} else {
if (less(dt_15037, Value(0.0), 1)) {
{
if ((ds_15043 >= 0.0)) {
(void)({ const Value t12861 = ({ const Value t12859[] = {Value(({ double t12860 = ((b_15036 * std::sin(num(get(g_15032, NM(857), SITE(8361))))) + dy_15044); std::atan2(t12860, ((b_15036 * std::cos(num(get(g_15032, NM(857), SITE(8362))))) + ds_15043)); })), Value((-0.6)), Value(0.6)}; call(G.clamp4_264, undefined, t12859, uint32_t(3)); }); set(g_15032, NM(857), t12861, SITE(8363)); t12861; });
} else {
(void)({ const Value t12862 = g_15032; const Value t12864 = get(t12862, NM(857), SITE(8364)); const double t12865 = (num(t12864) * std::exp((ds_15043 / 2.0))); set(t12862, NM(857), Value(t12865), SITE(8365)); t12865; });
}
Value vy_15045 = ({ const Value t12866[] = {Value((dy_15044 / num(dt_15037))), Value((-9.0)), Value(9.0)}; call(G.clamp4_264, undefined, t12866, uint32_t(3)); }); Value v2_15046 = ({ Value t12868 = get(g_15032, NM(866), SITE(8366)); add(t12868, Value(({ double t12867 = (num(vy_15045) - num(get(g_15032, NM(866), SITE(8367)))); (t12867 * Jmin(1.0, (num(dt_15037) * 12.0))); }))); });
(void)({ const Value t12869 = g_15032; const Value t12871 = get(t12869, NM(867), SITE(8368)); const Value t12872 = add(t12871, Value(({ double t12875 = ({ Value t12874 = ({ const Value t12873[] = {Value(((num(v2_15046) - num(get(g_15032, NM(866), SITE(8369)))) / num(dt_15037))), Value((-9.0)), Value(9.0)}; call(G.clamp4_264, undefined, t12873, uint32_t(3)); }); (num(t12874) - num(get(g_15032, NM(867), SITE(8370)))); }); (t12875 * Jmin(1.0, (num(dt_15037) * 10.0))); }))); set(t12869, NM(867), t12872, SITE(8371)); t12872; });
(void)({ const Value t12876 = v2_15046; set(g_15032, NM(866), t12876, SITE(8372)); t12876; });
Value side8_15047 = ({ Value t12878 = get(g_15032, NM(867), SITE(8373)); add(t12878, ({ const Value t12877[] = {Value(pull2_15038), Value((-8.0)), Value(8.0)}; call(G.clamp4_264, undefined, t12877, uint32_t(3)); })); });
if (!truthy(two11_15040)) {
(void)({ const Value t12879 = g_15032; const Value t12881 = get(t12879, NM(374), SITE(8374)); const Value t12882 = add(t12881, Value(({ double t12885 = ({ Value t12884 = ({ const Value t12883[] = {Value((num(side8_15047) * 0.0052)), Value((-0.05)), Value(0.05)}; call(G.clamp4_264, undefined, t12883, uint32_t(3)); }); (num(t12884) - num(get(g_15032, NM(374), SITE(8375)))); }); (t12885 * Jmin(1.0, (num(dt_15037) * 7.0))); }))); set(t12879, NM(374), t12882, SITE(8376)); t12882; });
} else {
if (equal(lean6_15042, null)) {
(void)f872(g_15032, (-num(({ const Value t12886[] = {Value(std::atan((num(side8_15047) / 9.8))), Value((-0.7)), Value(0.7)}; call(G.clamp4_264, undefined, t12886, uint32_t(3)); }))), dt_15037, MISSING);
} else {
{
Value b2_15048 = ({ const Value t12888 = g_15032; Value t12887 = get(t12888, NM(683), SITE(8377)); if (!truthy(t12887)) { t12887 = made(SHAPE(135), {Value((-std::atan((num(({ const Value t12889[] = {Value(pull2_15038), Value((-8.0)), Value(8.0)}; call(G.clamp4_264, undefined, t12889, uint32_t(3)); })) / 9.8)))), Value(0.0)}); set(t12888, NM(683), t12887, SITE(8378)); } t12887; });
(void)f872(b2_15048, (-std::atan((num(({ const Value t12890[] = {Value(pull2_15038), Value((-8.0)), Value(8.0)}; call(G.clamp4_264, undefined, t12890, uint32_t(3)); })) / 9.8))), dt_15037, 0.5);
(void)({ const Value t12892 = ({ const Value t12891[] = {add(lean6_15042, get(b2_15048, NM(374), SITE(8379))), Value((-0.8)), Value(0.8)}; call(G.clamp4_264, undefined, t12891, uint32_t(3)); }); set(g_15032, NM(374), t12892, SITE(8380)); t12892; });
}
}
}
(void)({ const Value t12893 = g_15032; const Value t12895 = get(t12893, NM(865), SITE(8381)); const Value t12896 = add(t12895, Value(({ double t12900 = ({ double t12899 = ({ Value t12898 = ({ const Value t12897[] = {Value((num(a2_15039) * 0.0034)), Value((-0.034)), Value(0.02)}; call(G.clamp4_264, undefined, t12897, uint32_t(3)); }); (num(t12898) * (truthy(two11_15040) ? 0.6 : 1.0)); }); (t12899 - num(get(g_15032, NM(865), SITE(8382)))); }); (t12900 * Jmin(1.0, (num(dt_15037) * 6.0))); }))); set(t12893, NM(865), t12896, SITE(8383)); t12896; });
if (truthy(trailer2_15041)) {
{
double h4_15049 = Jmax(1.0, (b_15036 * 1.8)); double L5_15050 = (num(get(trailer2_15041, NM(85), SITE(8384))) * 0.75); double y12_15051 = ((-std::sin(num(get(g_15032, NM(857), SITE(8385))))) * h4_15049); Value y02_15052 = ({ const Value t12901 = get(g_15032, NM(868), SITE(8386)); !t12901.none() ? t12901 : Value(y12_15051); }); double dh_15053 = ((dy_15044 + y12_15051) - num(y02_15052));
(void)({ const double t12902 = y12_15051; set(g_15032, NM(868), Value(t12902), SITE(8387)); t12902; });
if ((ds_15043 >= 0.0)) {
(void)({ const Value t12905 = ({ const Value t12903[] = {Value(({ double t12904 = ((L5_15050 * std::sin(num(get(g_15032, NM(864), SITE(8388))))) + dh_15053); std::atan2(t12904, ((L5_15050 * std::cos(num(get(g_15032, NM(864), SITE(8389))))) + ds_15043)); })), Value((-0.6)), Value(0.6)}; call(G.clamp4_264, undefined, t12903, uint32_t(3)); }); set(g_15032, NM(864), t12905, SITE(8390)); t12905; });
} else {
(void)({ const Value t12906 = g_15032; const Value t12908 = get(t12906, NM(864), SITE(8391)); const double t12909 = (num(t12908) * std::exp((ds_15043 / 4.0))); set(t12906, NM(864), Value(t12909), SITE(8392)); t12909; });
}
(void)({ const double t12911 = (y12_15051 - (({ double t12910 = std::sin(num(get(g_15032, NM(864), SITE(8393)))); (t12910 * num(get(trailer2_15041, NM(85), SITE(8394)))); }) / 2.0)); set(g_15032, NM(394), Value(t12911), SITE(8395)); t12911; });
}
}
}
}
}
(void)({ const Value t12912 = S44_15033; set(g_15032, NM(863), t12912, SITE(8396)); t12912; });
(void)({ const Value t12913 = Y_15034; set(g_15032, NM(485), t12913, SITE(8397)); t12913; });
return g_15032;
}
// sketch 56426
Value f931(Value c2_15103, Value name_15104, Value x_15105, Value y_15106, Value m3_15107, Value o_15108) { Globals& G = *now_; if (missing(o_15108)) o_15108 = Value(object()); 
Value q2_15109 = element(G.LIFE_1873, name_15104);
if (!truthy(q2_15109)) {
return undefined;
}
(void)({ const Value t13031 = c2_15103; invoke(t13031, NM(35), SITE(8468), nullptr, uint32_t(0)); });
if (!looseEqual(get(o_15108, NM(375), SITE(8469)), null)) {
(void)({ const Value t13032 = c2_15103; const Value t13034 = get(t13032, NM(30), SITE(8470)); const double t13035 = (num(t13034) * num(get(o_15108, NM(375), SITE(8471)))); set(t13032, NM(30), Value(t13035), SITE(8472)); t13035; });
}
(void)({ const Value t13036 = c2_15103; ({ const Value t13037[] = {x_15105, y_15106}; invoke(t13036, NM(187), SITE(8473), t13037, uint32_t(2)); }); });
if (truthy(get(o_15108, NM(380), SITE(8474)))) {
(void)({ const Value t13038 = c2_15103; ({ const Value t13039[] = {Value((-num(get(o_15108, NM(380), SITE(8475)))))}; invoke(t13038, NM(279), SITE(8476), t13039, uint32_t(1)); }); });
}
(void)({ const Value t13040 = c2_15103; ({ const Value t13041[] = {Value((num(({ const Value t13042 = get(o_15108, NM(370), SITE(8477)); truthy(t13042) ? t13042 : Value(1.0); })) * num(m3_15107))), Value((-num(m3_15107)))}; invoke(t13040, NM(188), SITE(8478), t13041, uint32_t(2)); }); });
(void)({ const Value t13043 = TX(225); set(c2_15103, NM(303), t13043, SITE(8479)); t13043; });
(void)({ const Value t13044 = get(o_15108, NM(49), SITE(8480)); set(c2_15103, NM(289), t13044, SITE(8481)); t13044; });
(void)({ const Value t13045 = get(o_15108, NM(204), SITE(8482)); set(c2_15103, NM(27), t13045, SITE(8483)); t13045; });
double w_15110 = (num(({ const Value t13046 = get(o_15108, NM(4), SITE(8484)); truthy(t13046) ? t13046 : Value(1.1); })) / num(m3_15107));
(void)({ const double t13047 = w_15110; set(c2_15103, NM(290), Value(t13047), SITE(8485)); t13047; });
if (truthy(get(q2_15109, NM(129), SITE(8486)))) {
{
(void)({ const Value t13048 = c2_15103; ({ const Value t13049[] = {get(q2_15109, NM(129), SITE(8487))}; invoke(t13048, NM(204), SITE(8488), t13049, uint32_t(1)); }); });
(void)({ const Value t13050 = c2_15103; ({ const Value t13051[] = {get(q2_15109, NM(129), SITE(8489))}; invoke(t13050, NM(291), SITE(8490), t13051, uint32_t(1)); }); });
}
}
if (truthy(get(q2_15109, NM(117), SITE(8491)))) {
{
(void)({ const Value t13052 = c2_15103; const Value t13054 = get(t13052, NM(30), SITE(8492)); const double t13055 = (num(t13054) * 0.85); set(t13052, NM(30), Value(t13055), SITE(8493)); t13055; });
(void)({ const double t13056 = (w_15110 * 0.75); set(c2_15103, NM(290), Value(t13056), SITE(8494)); t13056; });
(void)({ const Value t13057 = c2_15103; ({ const Value t13058[] = {get(q2_15109, NM(117), SITE(8495))}; invoke(t13057, NM(291), SITE(8496), t13058, uint32_t(1)); }); });
}
}
(void)({ const Value t13059 = c2_15103; invoke(t13059, NM(40), SITE(8497), nullptr, uint32_t(0)); });
return undefined;
}
Value w931(const Call& c) { (void)c;  return Value(f931(c[0], c[1], c[2], c[3], c[4], c[5])); }
// flute 58469
Value w1063(const Call& c) { (void)c;   const Value S44_15591 = c.fn->held_()[0]; const Value tint4_15586 = c.fn->held_()[1]; const Value line10_15587 = c.fn->held_()[2]; const Value c2_15583 = c.fn->held_()[3]; const Value w_15584 = c.fn->held_()[4];   
return ({ Value t14577 = listed({listed({add(element(S44_15591, 0.0), Value(0.13)), add(element(S44_15591, 1.0), Value(0.17))}), listed({add(element(S44_15591, 0.0), Value(0.55)), add(element(S44_15591, 1.0), Value(0.02))})}); f992(t14577, 0.025, ({ const Value t14576[] = {TX(878)}; call(tint4_15586, undefined, t14576, uint32_t(1)); }), line10_15587, c2_15583, w_15584); });
}
// near14 61730
bool f1189(Value v_16647, double r4_16648, Value p_16636) { Globals& G = *now_; 
return less(({ const Value t18390[] = {Value((num(v_16647) - num(get(p_16636, NM(1086), SITE(11668)))))}; call(G.abs6_2073, undefined, t18390, uint32_t(1)); }), Value(r4_16648), 0);
}
// drawRoom 61988
Value w1194(const Call& c) { Globals& G = *now_; (void)c;     Value K2_16661 = c[0]; Value B14_16662 = c[1]; Value T6_16663 = c[2]; Value R6_16664 = c[3]; const Value t18396 = c[4]; needObject(t18396); Value t18397 = get(t18396, NM(516), SITE(11676)); if (t18397.undef()) t18397 = Value(1.0); Value seed2_16665 = t18397; Value t18398 = get(t18396, NM(780), SITE(11677)); if (t18398.undef()) t18398 = null; Value live3_16666 = t18398; Value t18399 = get(t18396, NM(200), SITE(11678)); if (t18399.undef()) t18399 = Value(array()); Value people9_16667 = t18399; Value box11_16668 = get(t18396, NM(488), SITE(11679)); 
const Value t18400 = K2_16661; needObject(t18400); Value c2_16669 = get(t18400, NM(186), SITE(11680)); Value css12_16670 = get(t18400, NM(479), SITE(11681)); Value mixc18_16671 = get(t18400, NM(480), SITE(11682)); Value L5_16672 = get(t18400, NM(207), SITE(11683)); Value p_16673 = f1187(R6_16664, seed2_16665); Value land3_16674 = get(get(get(K2_16661, NM(515), SITE(11684)), NM(104), SITE(11685)), NM(80), SITE(11686)); Value n3_16675 = ({ const Value t18401[] = {get(L5_16672, NM(65), SITE(11687)), ({ const Value t18402 = get(R6_16664, NM(66), SITE(11688)); truthy(t18402) ? t18402 : Value(0.0); })}; call(G.max7_2072, undefined, t18401, uint32_t(2)); }); Value q2_16676 = ({ const Value t18403[] = {get(B14_16662, NM(302), SITE(11689)), Value(9.0), Value(13.5)}; call(G.ease4_2079, undefined, t18403, uint32_t(3)); }); Value W9_16677 = get(R6_16664, NM(154), SITE(11690)); const Value t18404 = listOf(get(R6_16664, NM(1083), SITE(11691))); Value dx_16678 = element(t18404, 0.0); Value dw_16679 = element(t18404, 1.0); Value dh_16680 = element(t18404, 2.0); Value t18405 = element(t18404, 3.0); if (t18405.undef()) t18405 = TX(1096); Value kind3_16681 = t18405; Value G23_16682 = ({ const Value t18406 = element(G.GOODS_2083, land3_16674); truthy(t18406) ? t18406 : get(G.GOODS_2083, NM(816), SITE(11692)); }); Value r4_16683 = Value(function(w1195, "r4", 0, {seed2_16665}, 2)); Value al_16684 = get(c2_16669, NM(30), SITE(11693));
Value I2_16685 = Value(function(w1196, "I2", 1, {T6_16663, n3_16675}, 2)); Value wall6_16687 = ({ const Value t18407 = get(R6_16664, NM(568), SITE(11694)); truthy(t18407) ? t18407 : listed({Value(206.0), Value(196.0), Value(172.0)}); }); Value wood5_16688 = ({ const Value t18408 = get(R6_16664, NM(53), SITE(11695)); truthy(t18408) ? t18408 : listed({Value(128.0), Value(98.0), Value(70.0)}); });
if (less(n3_16675, Value(0.03), 1)) {
{
Value S44_16697 = ({ const Value t18409[] = {Value(22.6)}; call(box11_16668, undefined, t18409, uint32_t(1)); });
for (Walk t18410(({ Arr* t18412 = array(2); spread(t18412, W9_16677); t18412->push(listed({dx_16678, Value(0.0), dw_16679})); Value{t18412}; })); t18410.next();) { const Value t18411 = listOf(t18410.now()); Value x_16698 = element(t18411, 0.0); Value w_16699 = element(t18411, 2.0);
{
Value g_16700 = ({ const Value t18413 = c2_16669; ({ const Value t18414[] = {Value(0.0), ({ const Value t18415 = B14_16662; ({ const Value t18416[] = {Value(0.0), x_16698}; invoke(t18415, NM(485), SITE(11696), t18416, uint32_t(2)); }); }), Value(0.0), ({ const Value t18417 = S44_16697; ({ const Value t18418[] = {Value(0.0), x_16698}; invoke(t18417, NM(485), SITE(11697), t18418, uint32_t(2)); }); })}; invoke(t18413, NM(301), SITE(11698), t18414, uint32_t(4)); }); });
(void)({ const Value t18419 = g_16700; ({ const Value t18420[] = {Value(0.0), glue({TX(1097), Value((0.42 * num(n3_16675))), TX(22)})}; invoke(t18419, NM(45), SITE(11699), t18420, uint32_t(2)); }); });
(void)({ const Value t18421 = g_16700; ({ const Value t18422[] = {Value(1.0), TX(1098)}; invoke(t18421, NM(45), SITE(11700), t18422, uint32_t(2)); }); });
(void)({ const Value t18423 = g_16700; set(c2_16669, NM(27), t18423, SITE(11701)); t18423; });
(void)({ const Value t18424 = c2_16669; invoke(t18424, NM(119), SITE(11702), nullptr, uint32_t(0)); });
(void)({ const Value t18425 = c2_16669; ({ const Value t18426[] = {({ const Value t18427 = B14_16662; ({ const Value t18428[] = {x_16698}; invoke(t18427, NM(481), SITE(11703), t18428, uint32_t(1)); }); }), ({ const Value t18429 = B14_16662; ({ const Value t18430[] = {Value(0.0), x_16698}; invoke(t18429, NM(485), SITE(11704), t18430, uint32_t(2)); }); })}; invoke(t18425, NM(326), SITE(11705), t18426, uint32_t(2)); }); });
(void)({ const Value t18431 = c2_16669; ({ const Value t18432[] = {({ const Value t18433 = B14_16662; ({ const Value t18434[] = {add(x_16698, w_16699)}; invoke(t18433, NM(481), SITE(11706), t18434, uint32_t(1)); }); }), ({ const Value t18435 = B14_16662; ({ const Value t18436[] = {Value(0.0), add(x_16698, w_16699)}; invoke(t18435, NM(485), SITE(11707), t18436, uint32_t(2)); }); })}; invoke(t18431, NM(276), SITE(11708), t18432, uint32_t(2)); }); });
(void)({ const Value t18437 = c2_16669; ({ const Value t18438[] = {({ const Value t18439 = S44_16697; ({ const Value t18440[] = {add(add(x_16698, w_16699), Value(0.5))}; invoke(t18439, NM(481), SITE(11709), t18440, uint32_t(1)); }); }), ({ const Value t18441 = S44_16697; ({ const Value t18442[] = {Value(0.0), add(x_16698, w_16699)}; invoke(t18441, NM(485), SITE(11710), t18442, uint32_t(2)); }); })}; invoke(t18437, NM(276), SITE(11711), t18438, uint32_t(2)); }); });
(void)({ const Value t18443 = c2_16669; ({ const Value t18444[] = {({ const Value t18445 = S44_16697; ({ const Value t18446[] = {Value((num(x_16698) - 0.5))}; invoke(t18445, NM(481), SITE(11712), t18446, uint32_t(1)); }); }), ({ const Value t18447 = S44_16697; ({ const Value t18448[] = {Value(0.0), x_16698}; invoke(t18447, NM(485), SITE(11713), t18448, uint32_t(2)); }); })}; invoke(t18443, NM(276), SITE(11714), t18444, uint32_t(2)); }); });
(void)({ const Value t18449 = c2_16669; invoke(t18449, NM(204), SITE(11715), nullptr, uint32_t(0)); });
}
}
}
}
for (Walk t18450(({ Arr* t18452 = array(2); spread(t18452, W9_16677); t18452->push(listed({dx_16678, Value(0.0), dw_16679, dh_16680})); Value{t18452}; })); t18450.next();) { const Value t18451 = listOf(t18450.now()); Value x_16701 = element(t18451, 0.0); Value y_16702 = element(t18451, 1.0); Value w_16703 = element(t18451, 2.0); Value h4_16704 = element(t18451, 3.0);
{
(void)({ const Value t18453 = B14_16662; ({ const Value t18454[] = {x_16701, y_16702, w_16703, h4_16704, ({ const Value t18455 = T6_16663; ({ const Value t18456[] = {listed({Value(54.0), Value(66.0), Value(74.0)})}; invoke(t18455, NM(892), SITE(11716), t18456, uint32_t(1)); }); }), Value(false)}; invoke(t18453, NM(120), SITE(11717), t18454, uint32_t(6)); }); });
(void)({ const Value t18457 = B14_16662; ({ const Value t18458[] = {x_16701, y_16702, w_16703, h4_16704, ({ const Value t18459 = T6_16663; ({ const Value t18460[] = {Value(0.95)}; invoke(t18459, NM(470), SITE(11718), t18460, uint32_t(1)); }); }), Value(false)}; invoke(t18457, NM(120), SITE(11719), t18458, uint32_t(6)); }); });
}
}
if (less(q2_16676, Value(0.01), 1)) {
{
(void)({ const Value t18461 = c2_16669; invoke(t18461, NM(35), SITE(11720), nullptr, uint32_t(0)); });
(void)({ const Value t18462 = c2_16669; invoke(t18462, NM(119), SITE(11721), nullptr, uint32_t(0)); });
for (Walk t18463(({ Arr* t18465 = array(2); spread(t18465, W9_16677); t18465->push(listed({dx_16678, Value(0.0), dw_16679, dh_16680})); Value{t18465}; })); t18463.next();) { const Value t18464 = listOf(t18463.now()); Value x_16721 = element(t18464, 0.0); Value y_16722 = element(t18464, 1.0); Value w_16723 = element(t18464, 2.0); Value h4_16724 = element(t18464, 3.0);
(void)({ const Value t18466 = c2_16669; ({ const Value t18467[] = {({ const Value t18468 = B14_16662; ({ const Value t18469[] = {x_16721}; invoke(t18468, NM(481), SITE(11722), t18469, uint32_t(1)); }); }), ({ const Value t18470 = B14_16662; ({ const Value t18471[] = {add(y_16722, h4_16724), x_16721}; invoke(t18470, NM(485), SITE(11723), t18471, uint32_t(2)); }); }), Value((num(w_16723) * num(get(B14_16662, NM(302), SITE(11724))))), Value((num(h4_16724) * num(get(B14_16662, NM(302), SITE(11725)))))}; invoke(t18466, NM(120), SITE(11726), t18467, uint32_t(4)); }); });
}
(void)({ const Value t18472 = c2_16669; invoke(t18472, NM(121), SITE(11727), nullptr, uint32_t(0)); });
(void)({ const double t18473 = (num(al_16684) * num(q2_16676)); set(c2_16669, NM(30), Value(t18473), SITE(11728)); t18473; });
Value Z7_16705 = ({ const Value t18474[] = {get(G.IN_2080, NM(568), SITE(11729))}; call(box11_16668, undefined, t18474, uint32_t(1)); }); Value S44_16706 = ({ const Value t18475[] = {Value((num(get(G.IN_2080, NM(568), SITE(11730))) - 0.25))}; call(box11_16668, undefined, t18475, uint32_t(1)); }); Value H7_16707 = get(R6_16664, NM(140), SITE(11731)); Value a2_16708 = get(R6_16664, NM(60), SITE(11732)); Value b_16709 = get(R6_16664, NM(129), SITE(11733));
(void)({ Value t18476 = listed({listed({Z7_16705, a2_16708, Value(0.0)}), listed({Z7_16705, b_16709, Value(0.0)}), listed({Z7_16705, b_16709, H7_16707}), listed({Z7_16705, a2_16708, H7_16707})}); f1199(t18476, f1198(wall6_16687, undefined, css12_16670, I2_16685, T6_16663, n3_16675), c2_16669); });
(void)({ Value t18478 = listed({listed({B14_16662, a2_16708, Value(0.0)}), listed({B14_16662, b_16709, Value(0.0)}), listed({Z7_16705, b_16709, Value(0.0)}), listed({Z7_16705, a2_16708, Value(0.0)})}); f1199(t18478, f1198(({ const Value t18477 = get(R6_16664, NM(175), SITE(11734)); truthy(t18477) ? t18477 : listed({Value(150.0), Value(144.0), Value(132.0)}); }), undefined, css12_16670, I2_16685, T6_16663, n3_16675), c2_16669); });
(void)({ Value t18481 = listed({listed({B14_16662, a2_16708, H7_16707}), listed({B14_16662, b_16709, H7_16707}), listed({Z7_16705, b_16709, H7_16707}), listed({Z7_16705, a2_16708, H7_16707})}); f1199(t18481, f1198(({ const Value t18479 = wall6_16687; ({ const Value t18480[] = {Value(function(w1201, "", 1, {}, 2))}; invoke(t18479, NM(16), SITE(11735), t18480, uint32_t(1)); }); }), undefined, css12_16670, I2_16685, T6_16663, n3_16675), c2_16669); });
(void)({ Value t18484 = listed({listed({B14_16662, a2_16708, Value(0.0)}), listed({Z7_16705, a2_16708, Value(0.0)}), listed({Z7_16705, a2_16708, H7_16707}), listed({B14_16662, a2_16708, H7_16707})}); f1199(t18484, f1198(({ const Value t18482 = wall6_16687; ({ const Value t18483[] = {Value(function(w1202, "", 1, {}, 2))}; invoke(t18482, NM(16), SITE(11736), t18483, uint32_t(1)); }); }), undefined, css12_16670, I2_16685, T6_16663, n3_16675), c2_16669); });
(void)({ Value t18487 = listed({listed({B14_16662, b_16709, Value(0.0)}), listed({Z7_16705, b_16709, Value(0.0)}), listed({Z7_16705, b_16709, H7_16707}), listed({B14_16662, b_16709, H7_16707})}); f1199(t18487, f1198(({ const Value t18485 = wall6_16687; ({ const Value t18486[] = {Value(function(w1203, "", 1, {}, 2))}; invoke(t18485, NM(16), SITE(11737), t18486, uint32_t(1)); }); }), undefined, css12_16670, I2_16685, T6_16663, n3_16675), c2_16669); });
if (equal(get(R6_16664, NM(1088), SITE(11738)), TX(1099))) {
(void)({ const Value t18488 = Z7_16705; ({ const Value t18489[] = {({ const Value t18490 = global(NM(122), SITE(11739)); ({ const Value t18491[] = {made(SHAPE(6), {Value(std::floor(((num(b_16709) - num(a2_16708)) / 1.4)))}), Value(function(w1204, "", 2, {a2_16708, H7_16707}, 2))}; invoke(t18490, NM(123), SITE(11740), t18491, uint32_t(2)); }); }), Value(0.8), Value(0.3)}; invoke(t18488, NM(210), SITE(11741), t18489, uint32_t(3)); }); });
} else {
if (equal(get(R6_16664, NM(1088), SITE(11742)), TX(25))) {
{
{ Value x_16736 = a2_16708; Box* e_16737 = box(Value(0.0));
for (bool t18492 = false;; t18492 = true) { if (t18492) { e_16737 = box(e_16737->v); (void)(x_16736 = add(x_16736, Value(0.8)));
(e_16737->v = Value((num(e_16737->v) + 1.0)));
 } if (!less(x_16736, b_16709, 0)) break;
(void)({ const Value t18493 = Z7_16705; ({ const Value t18494[] = {x_16736, Value(0.0), Value(0.78), H7_16707, f1198(({ const Value t18495 = wall6_16687; ({ const Value t18496[] = {Value(function(w1205, "", 1, {r4_16683, Value(reinterpret_cast<uint64_t>(e_16737), 0)}, 2))}; invoke(t18495, NM(16), SITE(11743), t18496, uint32_t(1)); }); }), undefined, css12_16670, I2_16685, T6_16663, n3_16675), Value(false)}; invoke(t18493, NM(120), SITE(11744), t18494, uint32_t(6)); }); });
} }
}
} else {
if (equal(get(R6_16664, NM(1088), SITE(11745)), TX(57))) {
{ double e_16739 = 0.0;
for (; (e_16739 < 3.0); (e_16739 = (e_16739 + 1.0))) {
{
(void)({ const Value t18498 = c2_16669; invoke(t18498, NM(119), SITE(11746), nullptr, uint32_t(0)); });
{ Value x_16740 = add(a2_16708, Value((e_16739 * 0.13))); double i_16741 = 0.0;
for (; less(x_16740, b_16709, 0); (void)(x_16740 = add(x_16740, Value(0.42))), (i_16741 = (i_16741 + 1.0))) {
{
double g_16742 = ({ double t18501 = (0.12 + (0.1 * num(({ const Value t18500[] = {Value(71.0), Value(i_16741), Value(e_16739)}; call(r4_16683, undefined, t18500, uint32_t(3)); })))); (t18501 * num(get(Z7_16705, NM(302), SITE(11747)))); }); double y_16743 = ({ double t18503 = (num(H7_16707) - 0.1); (t18503 - (0.42 * num(({ const Value t18502[] = {Value(72.0), Value(i_16741), Value(e_16739)}; call(r4_16683, undefined, t18502, uint32_t(3)); })))); });
(void)({ const Value t18504 = c2_16669; ({ const Value t18505[] = {add(({ const Value t18506 = Z7_16705; ({ const Value t18507[] = {x_16740}; invoke(t18506, NM(481), SITE(11748), t18507, uint32_t(1)); }); }), Value(g_16742)), ({ const Value t18508 = Z7_16705; ({ const Value t18509[] = {Value(y_16743), x_16740}; invoke(t18508, NM(485), SITE(11749), t18509, uint32_t(2)); }); })}; invoke(t18504, NM(326), SITE(11750), t18505, uint32_t(2)); }); });
(void)({ const Value t18510 = c2_16669; ({ const Value t18511[] = {({ const Value t18512 = Z7_16705; ({ const Value t18513[] = {x_16740}; invoke(t18512, NM(481), SITE(11751), t18513, uint32_t(1)); }); }), ({ const Value t18514 = Z7_16705; ({ const Value t18515[] = {Value(y_16743), x_16740}; invoke(t18514, NM(485), SITE(11752), t18515, uint32_t(2)); }); }), Value(g_16742), Value(0.0), Value(7.0)}; invoke(t18510, NM(275), SITE(11753), t18511, uint32_t(5)); }); });
}
} }
(void)({ const Value t18517 = f1198(({ Value t18516 = listed({listed({Value(78.0), Value(124.0), Value(70.0)}), listed({Value(98.0), Value(142.0), Value(80.0)}), listed({Value(66.0), Value(106.0), Value(72.0)})}); element(t18516, e_16739); }), undefined, css12_16670, I2_16685, T6_16663, n3_16675); set(c2_16669, NM(27), t18517, SITE(11754)); t18517; });
(void)({ const Value t18518 = c2_16669; invoke(t18518, NM(204), SITE(11755), nullptr, uint32_t(0)); });
}
} }
}
}
}
Value heap5_16711 = ({ const Value t18519 = G23_16682; ({ const Value t18520[] = {Value(function(w1206, "", 0, {}, 2))}; invoke(t18519, NM(16), SITE(11756), t18520, uint32_t(1)); }); });

for (Walk t18521(get(p_16673, NM(1087), SITE(11757))); t18521.next();) { Value u_16770 = t18521.now();
{
const Value t18522 = u_16770; needObject(t18522); Value x_16771 = get(t18522, NM(7), SITE(11758)); Value w_16772 = get(t18522, NM(4), SITE(11759)); Value k_16773 = get(t18522, NM(152), SITE(11760));
if (equal(k_16773, TX(1095))) {
{
(void)({ const Value t18523 = S44_16706; ({ const Value t18524[] = {Value((num(add(x_16771, Value((num(w_16772) / 2.0)))) - 0.5)), Value(0.0), Value(1.0), Value(2.1), f1198(listed({Value(112.0), Value(96.0), Value(80.0)}), undefined, css12_16670, I2_16685, T6_16663, n3_16675)}; invoke(t18523, NM(120), SITE(11761), t18524, uint32_t(5)); }); });
(void)({ const Value t18525 = S44_16706; ({ const Value t18526[] = {Value((num(add(x_16771, Value((num(w_16772) / 2.0)))) - 0.3)), Value(1.75), Value(0.6), Value(0.2), f1198(listed({Value(226.0), Value(222.0), Value(206.0)}), undefined, css12_16670, I2_16685, T6_16663, n3_16675), Value(false)}; invoke(t18525, NM(120), SITE(11762), t18526, uint32_t(6)); }); });
(void)({ const Value t18527 = S44_16706; ({ const Value t18528[] = {add(add(x_16771, Value((num(w_16772) / 2.0))), Value(0.36)), Value(1.0), Value(0.05), f1198(listed({Value(210.0), Value(200.0), Value(160.0)}), undefined, css12_16670, I2_16685, T6_16663, n3_16675)}; invoke(t18527, NM(349), SITE(11763), t18528, uint32_t(4)); }); });
}
} else {
if (equal(k_16773, TX(77))) {
{
(void)({ const Value t18529 = S44_16706; ({ const Value t18530[] = {x_16771, Value(0.0), w_16772, Value(2.15), f1198(listed({Value(92.0), Value(98.0), Value(104.0)}), undefined, css12_16670, I2_16685, T6_16663, n3_16675)}; invoke(t18529, NM(120), SITE(11764), t18530, uint32_t(5)); }); });
(void)({ const Value t18531 = S44_16706; ({ const Value t18532[] = {add(x_16771, Value(0.05)), Value(0.22), Value((num(w_16772) - 0.1)), Value(1.66), ({ const Value t18533[] = {listed({Value(214.0), Value(232.0), Value(240.0)}), Value((0.72 + (0.28 * num(n3_16675))))}; call(css12_16670, undefined, t18533, uint32_t(2)); }), Value(false)}; invoke(t18531, NM(120), SITE(11765), t18532, uint32_t(6)); }); });
(void)({ Value t18534 = add(x_16771, Value(0.05)); double t18535 = (num(w_16772) - 0.1); f1211(S44_16706, t18534, 0.24, t18535, 1.62, 5.0, add(get(u_16770, NM(126), SITE(11766)), Value(40.0)), Value(1.0), r4_16683, heap5_16711); });
(void)f1208(1.12, heap5_16711, c2_16669, G23_16682, css12_16670, I2_16685, T6_16663, n3_16675);
(void)({ const Value t18536 = S44_16706; ({ const Value t18537[] = {x_16771, Value(1.9), w_16772, Value(0.25), f1198(get(T6_16663, NM(1089), SITE(11767)), undefined, css12_16670, I2_16685, T6_16663, n3_16675), Value(false)}; invoke(t18536, NM(120), SITE(11768), t18537, uint32_t(6)); }); });
(void)({ const Value t18538 = S44_16706; ({ const Value t18539[] = {listed({listed({listed({add(x_16771, Value((num(w_16772) / 2.0))), Value(0.2)}), listed({add(x_16771, Value((num(w_16772) / 2.0))), Value(1.88)})}), listed({listed({Value((num(add(x_16771, Value((num(w_16772) / 2.0)))) - 0.07)), Value(0.8)}), listed({Value((num(add(x_16771, Value((num(w_16772) / 2.0)))) - 0.07)), Value(1.25)})}), listed({listed({add(add(x_16771, Value((num(w_16772) / 2.0))), Value(0.07)), Value(0.8)}), listed({add(add(x_16771, Value((num(w_16772) / 2.0))), Value(0.07)), Value(1.25)})})}), Value(1.0), Value(0.75)}; invoke(t18538, NM(210), SITE(11769), t18539, uint32_t(3)); }); });
(void)({ const Value t18540 = glue({TX(1100), Value((0.1 + (0.1 * num(n3_16675)))), TX(22)}); set(c2_16669, NM(27), t18540, SITE(11770)); t18540; });
(void)({ const Value t18541 = c2_16669; ({ const Value t18542[] = {({ const Value t18543 = S44_16706; ({ const Value t18544[] = {x_16771}; invoke(t18543, NM(481), SITE(11771), t18544, uint32_t(1)); }); }), ({ const Value t18545 = S44_16706; ({ const Value t18546[] = {Value(2.1), x_16771}; invoke(t18545, NM(485), SITE(11772), t18546, uint32_t(2)); }); }), Value((num(w_16772) * num(get(S44_16706, NM(302), SITE(11773))))), Value((2.1 * num(get(S44_16706, NM(302), SITE(11774)))))}; invoke(t18541, NM(46), SITE(11775), t18542, uint32_t(4)); }); });
}
} else {
if (equal(k_16773, TX(1093))) {
{
(void)({ const Value t18547 = S44_16706; ({ const Value t18548[] = {x_16771, Value(0.0), w_16772, Value(0.9), f1198(wood5_16688, undefined, css12_16670, I2_16685, T6_16663, n3_16675)}; invoke(t18547, NM(120), SITE(11776), t18548, uint32_t(5)); }); });
(void)({ const Value t18549 = S44_16706; ({ const Value t18550[] = {add(x_16771, Value(0.12)), Value(0.9), Value(0.55), Value(0.62), f1198(listed({Value(54.0), Value(56.0), Value(60.0)}), undefined, css12_16670, I2_16685, T6_16663, n3_16675)}; invoke(t18549, NM(120), SITE(11777), t18550, uint32_t(5)); }); });
(void)({ const Value t18551 = S44_16706; ({ const Value t18552[] = {add(x_16771, Value(0.2)), Value(1.28), Value(0.38), Value(0.16), ({ const Value t18553[] = {listed({Value(255.0), Value(190.0), Value(96.0)}), Value(0.9)}; call(css12_16670, undefined, t18553, uint32_t(2)); }), Value(false)}; invoke(t18551, NM(120), SITE(11778), t18552, uint32_t(6)); }); });
(void)({ const Value t18554 = S44_16706; ({ const Value t18555[] = {add(x_16771, Value(0.28)), Value(0.92), Value(0.1), Value(0.12), f1198(listed({Value(236.0), Value(232.0), Value(220.0)}), undefined, css12_16670, I2_16685, T6_16663, n3_16675), Value(false)}; invoke(t18554, NM(120), SITE(11779), t18555, uint32_t(6)); }); });
{ double e_16775 = 0.0;
for (; (e_16775 < 4.0); (e_16775 = (e_16775 + 1.0))) {
(void)({ const Value t18557 = S44_16706; ({ const Value t18558[] = {({ Value t18559 = add(x_16771, Value(0.78)); add(t18559, Value((double(i32(e_16775) & i32(1.0)) * 0.13))); }), Value((0.9 + (double(i32(e_16775) >> (u32(1.0) & 31)) * 0.13))), Value(0.11), Value(0.12), f1198(listed({Value(232.0), Value(226.0), Value(210.0)}), undefined, css12_16670, I2_16685, T6_16663, n3_16675), Value(false)}; invoke(t18557, NM(120), SITE(11780), t18558, uint32_t(6)); }); });
} }
(void)({ const Value t18560 = S44_16706; ({ const Value t18561[] = {add(x_16771, Value(0.05)), Value(1.6), Value((num(w_16772) - 0.1)), Value(0.4), f1198(listed({Value(44.0), Value(40.0), Value(38.0)}), undefined, css12_16670, I2_16685, T6_16663, n3_16675)}; invoke(t18560, NM(120), SITE(11781), t18561, uint32_t(5)); }); });
Value drink_16774 = ({ const Value t18563 = ({ const Value t18562[] = {get(K2_16661, NM(515), SITE(11782)), get(K2_16661, NM(103), SITE(11783)), TX(1093)}; call(G.wordAt_1196, undefined, t18562, uint32_t(3)); }); truthy(t18563) ? t18563 : (equal(land3_16674, TX(49)) ? TX(1101) : (equal(land3_16674, TX(531)) ? TX(1102) : TX(1103))); });
(void)({ const Value t18564 = S44_16706; ({ const Value t18565[] = {drink_16774, add(x_16771, Value((num(w_16772) / 2.0))), Value(1.7), ({ const Value t18566[] = {drink_16774, Value((num(w_16772) - 0.15)), Value(0.26)}; call(G.fitOf_1205, undefined, t18566, uint32_t(3)); }), TX(1104), Value(700.0), TX(11)}; invoke(t18564, NM(39), SITE(11784), t18565, uint32_t(7)); }); });
if (less(get(S44_16706, NM(302), SITE(11785)), Value(12.0), 1)) {
{
(void)({ const Value t18567 = c2_16669; invoke(t18567, NM(35), SITE(11786), nullptr, uint32_t(0)); });
{ double e_16776 = 0.0;
for (; (e_16776 < 3.0); (e_16776 = (e_16776 + 1.0))) {
{
Value t_16777 = ({ Value t18569 = get(K2_16661, NM(507), SITE(11787)); f379(t18569, 0.4, e_16776, Value(3.0), undefined); });
(void)({ const double t18571 = ({ double t18570 = ((num(al_16684) * num(q2_16676)) * 0.3); (t18570 * (1.0 - num(t_16777))); }); set(c2_16669, NM(30), Value(t18571), SITE(11788)); t18571; });
(void)({ const Value t18572 = S44_16706; ({ const Value t18573[] = {({ Value t18576 = add(x_16771, Value(0.33)); add(t18576, Value((0.05 * num(({ const Value t18574[] = {Value(({ double t18575 = (num(t_16777) * 7.0); (t18575 + e_16776); }))}; call(G.sin7_2074, undefined, t18574, uint32_t(1)); }))))); }), Value((1.05 + (num(t_16777) * 0.5))), Value((0.05 + (0.06 * num(t_16777)))), listed({Value(236.0), Value(240.0), Value(240.0)})}; invoke(t18572, NM(349), SITE(11789), t18573, uint32_t(4)); }); });
}
} }
(void)({ const Value t18577 = c2_16669; invoke(t18577, NM(40), SITE(11790), nullptr, uint32_t(0)); });
}
}
}
} else {
if (equal(k_16773, TX(1094))) {
{
(void)({ const Value t18578 = S44_16706; ({ const Value t18579[] = {add(x_16771, Value(0.05)), Value(0.0), Value((num(w_16772) - 0.1)), Value(1.75), f1198(wood5_16688, undefined, css12_16670, I2_16685, T6_16663, n3_16675)}; invoke(t18578, NM(120), SITE(11791), t18579, uint32_t(5)); }); });
{ double e_16778 = 0.0;
for (; (e_16778 < 4.0); (e_16778 = (e_16778 + 1.0))) {
{ double g_16779 = 0.0;
for (; (g_16779 < 4.0); (g_16779 = (g_16779 + 1.0))) {
(void)({ const Value t18582 = S44_16706; ({ const Value t18583[] = {({ Value t18585 = add(x_16771, Value(0.1)); add(t18585, Value((({ double t18584 = g_16779; (t18584 * (num(w_16772) - 0.2)); }) / 4.0))); }), Value((0.2 + (e_16778 * 0.38))), Value((((num(w_16772) - 0.2) / 4.0) - 0.03)), Value(0.3), f1198((less(({ const Value t18587[] = {get(u_16770, NM(126), SITE(11793)), Value(e_16778), Value(g_16779)}; call(r4_16683, undefined, t18587, uint32_t(3)); }), Value(0.5), 0) ? listed({Value(226.0), Value(220.0), Value(202.0)}) : element(G23_16682, double(i32((num(({ const Value t18586[] = {Value(e_16778), Value(g_16779), get(u_16770, NM(126), SITE(11792))}; call(r4_16683, undefined, t18586, uint32_t(3)); })) * 7.0)) | i32(0.0)))), undefined, css12_16670, I2_16685, T6_16663, n3_16675), Value(false)}; invoke(t18582, NM(120), SITE(11794), t18583, uint32_t(6)); }); });
} }
} }
}
} else {
{
bool till2_16780 = equal(k_16773, TX(1092)); double y02_16781 = (till2_16780 ? 1.05 : 0.08); double h4_16782 = (till2_16780 ? 1.1 : 1.95);
(void)({ const Value t18588 = S44_16706; ({ const Value t18589[] = {x_16771, Value((till2_16780 ? 0.0 : 0.0)), w_16772, Value((till2_16780 ? 0.95 : 2.06)), f1198(wood5_16688, undefined, css12_16670, I2_16685, T6_16663, n3_16675)}; invoke(t18588, NM(120), SITE(11795), t18589, uint32_t(5)); }); });
if (till2_16780) {
(void)({ const Value t18590 = S44_16706; ({ const Value t18591[] = {x_16771, Value(1.0), w_16772, Value(1.2), f1198(({ const Value t18592 = wood5_16688; ({ const Value t18593[] = {Value(function(w1212, "", 1, {}, 2))}; invoke(t18592, NM(16), SITE(11796), t18593, uint32_t(1)); }); }), undefined, css12_16670, I2_16685, T6_16663, n3_16675), Value(false)}; invoke(t18590, NM(120), SITE(11797), t18591, uint32_t(6)); }); });
}
(void)({ Value t18594 = add(x_16771, Value(0.03)); double t18595 = (num(w_16772) - 0.06); f1211(S44_16706, t18594, y02_16781, t18595, h4_16782, (till2_16780 ? 4.0 : 5.0), add(get(u_16770, NM(126), SITE(11798)), Value(20.0)), Value(till2_16780), r4_16683, heap5_16711); });
(void)f1208(MISSING, heap5_16711, c2_16669, G23_16682, css12_16670, I2_16685, T6_16663, n3_16675);
(void)({ const Value t18596 = S44_16706; ({ const Value t18597[] = {({ const Value t18600 = ({ const Value t18598 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t18599[] = {Value(0.0), Value((till2_16780 ? 4.0 : 5.0))}; invoke(t18598, NM(74), SITE(11799), t18599, uint32_t(2)); }); }); ({ const Value t18601[] = {Value(function(w1213, "", 1, {x_16771, Value(y02_16781), Value(h4_16782), Value(till2_16780), w_16772}, 2))}; invoke(t18600, NM(16), SITE(11800), t18601, uint32_t(1)); }); }), Value(0.7), Value(0.4)}; invoke(t18596, NM(210), SITE(11801), t18597, uint32_t(3)); }); });
}
}
}
}
}
}
}
Value high4_16715 = ({ const Value t18602[] = {Value((num(H7_16707) - 0.28)), Value(2.5)}; call(G.min7_2071, undefined, t18602, uint32_t(2)); }); Value cx_16716 = ({ Value t18603 = get(p_16673, NM(1084), SITE(11802)); add(t18603, Value((num(get(p_16673, NM(103), SITE(11803))) * 0.4))); }); Value Q6_16717 = listed({({ const Value t18604 = Z7_16705; ({ const Value t18605[] = {cx_16716}; invoke(t18604, NM(481), SITE(11804), t18605, uint32_t(1)); }); }), ({ const Value t18606 = Z7_16705; ({ const Value t18607[] = {high4_16715, cx_16716}; invoke(t18606, NM(485), SITE(11805), t18607, uint32_t(2)); }); })}); double hr_16718 = Jmod(num(get(get(K2_16661, NM(268), SITE(11806)), NM(174), SITE(11807))), 24.0);
if (less(H7_16707, Value(2.55), 1)) {
{
(void)({ const Value t18608 = Z7_16705; ({ const Value t18609[] = {cx_16716, high4_16715, Value(0.2), f1198(listed({Value(236.0), Value(234.0), Value(224.0)}), undefined, css12_16670, I2_16685, T6_16663, n3_16675)}; invoke(t18608, NM(349), SITE(11808), t18609, uint32_t(4)); }); });
(void)({ const Value t18610 = f1198(listed({Value(40.0), Value(40.0), Value(44.0)}), undefined, css12_16670, I2_16685, T6_16663, n3_16675); set(c2_16669, NM(289), t18610, SITE(11809)); t18610; });
(void)({ const Value t18612 = ({ const Value t18611[] = {Value(0.8), Value((0.035 * num(get(Z7_16705, NM(302), SITE(11810)))))}; call(G.max7_2072, undefined, t18611, uint32_t(2)); }); set(c2_16669, NM(290), t18612, SITE(11811)); t18612; });
(void)({ const Value t18613 = c2_16669; invoke(t18613, NM(119), SITE(11812), nullptr, uint32_t(0)); });
for (Walk t18614(listed({listed({Value((hr_16718 / 12.0)), Value(0.1)}), listed({Value(Jmod(hr_16718, 1.0)), Value(0.155)})})); t18614.next();) { const Value t18615 = listOf(t18614.now()); Value ang_16785 = element(t18615, 0.0); Value l_16786 = element(t18615, 1.0);
{
(void)({ const Value t18616 = c2_16669; ({ Arr* t18617 = array(1); spread(t18617, Q6_16717); const Value t18617r = invoke(t18616, NM(326), SITE(11813), t18617->a, uint32_t(t18617->n)); keep(t18617); t18617r; }); });
(void)({ const Value t18618 = c2_16669; ({ const Value t18619[] = {({ Value t18623 = element(Q6_16717, 0.0); add(t18623, Value(({ double t18622 = (num(({ const Value t18620[] = {Value(({ double t18621 = (num(ang_16785) * 2.0); (t18621 * num(G.PI6_2077)); }))}; call(G.sin7_2074, undefined, t18620, uint32_t(1)); })) * num(l_16786)); (t18622 * num(get(Z7_16705, NM(302), SITE(11814)))); }))); }), Value(({ Value t18627 = element(Q6_16717, 1.0); (num(t18627) - ({ double t18626 = (num(({ const Value t18624[] = {Value(({ double t18625 = (num(ang_16785) * 2.0); (t18625 * num(G.PI6_2077)); }))}; call(G.cos6_2075, undefined, t18624, uint32_t(1)); })) * num(l_16786)); (t18626 * num(get(Z7_16705, NM(302), SITE(11815)))); })); }))}; invoke(t18618, NM(276), SITE(11816), t18619, uint32_t(2)); }); });
}
}
(void)({ const Value t18628 = c2_16669; invoke(t18628, NM(291), SITE(11817), nullptr, uint32_t(0)); });
}
}
if (less(H7_16707, Value(2.7), 1)) {
{
Value tx_16787 = ({ Value t18629 = get(p_16673, NM(1086), SITE(11818)); add(t18629, Value((num(get(p_16673, NM(103), SITE(11819))) * 0.2))); }); double f3_16788 = double(i32((num(get(K2_16661, NM(507), SITE(11820))) * 0.7)) | i32(0.0));
(void)({ const Value t18630 = S44_16706; ({ const Value t18631[] = {Value((num(tx_16787) - 0.5)), Value((num(H7_16707) - 0.8)), Value(1.0), Value(0.58), f1198(listed({Value(24.0), Value(26.0), Value(30.0)}), undefined, css12_16670, I2_16685, T6_16663, n3_16675)}; invoke(t18630, NM(120), SITE(11821), t18631, uint32_t(5)); }); });
(void)({ const Value t18632 = S44_16706; ({ const Value t18633[] = {Value((num(tx_16787) - 0.45)), Value((num(H7_16707) - 0.75)), Value(0.9), Value(0.48), ({ const Value t18634[] = {({ const Value t18637 = ({ Value t18636 = listed({listed({Value(96.0), Value(150.0), Value(200.0)}), listed({Value(120.0), Value(170.0), Value(90.0)}), listed({Value(206.0), Value(180.0), Value(120.0)}), listed({Value(180.0), Value(90.0), Value(90.0)})}); element(t18636, double(i32((num(({ const Value t18635[] = {Value(f3_16788)}; call(G.hash2_2081, undefined, t18635, uint32_t(1)); })) * 4.0)) | i32(0.0))); }); ({ const Value t18638[] = {Value(function(w1214, "", 1, {Value(f3_16788)}, 2))}; invoke(t18637, NM(16), SITE(11822), t18638, uint32_t(1)); }); }), Value(1.0)}; call(css12_16670, undefined, t18634, uint32_t(2)); }), Value(false)}; invoke(t18632, NM(120), SITE(11823), t18633, uint32_t(6)); }); });
}
}
for (Walk t18639(listed({Value(26.2), Value(27.7)})); t18639.next();) { Value z_16790 = t18639.now();
{
Value V5_16791 = ({ const Value t18640[] = {z_16790}; call(box11_16668, undefined, t18640, uint32_t(1)); }); Value m3_16792 = ({ const Value t18641[] = {Value(2.0), Value(Jround(((num(b_16709) - num(a2_16708)) / 3.0)))}; call(G.max7_2072, undefined, t18641, uint32_t(2)); });
{ double e_16793 = 0.0;
for (; less(Value(e_16793), m3_16792, 0); (e_16793 = (e_16793 + 1.0))) {
{
Value x_16794 = add(a2_16708, Value((({ double t18643 = (e_16793 + 0.5); (t18643 * (num(b_16709) - num(a2_16708))); }) / num(m3_16792))));
(void)({ const Value t18644 = V5_16791; ({ const Value t18645[] = {Value((num(x_16794) - 0.6)), Value((num(H7_16707) - 0.09)), Value(1.2), Value(0.07), ({ const Value t18646[] = {listed({Value(255.0), Value(240.0), Value(208.0)}), Value((0.55 + (0.45 * num(n3_16675))))}; call(css12_16670, undefined, t18646, uint32_t(2)); }), Value(false)}; invoke(t18644, NM(120), SITE(11824), t18645, uint32_t(6)); }); });
}
} }
}
}
if (truthy(({ const bool t18649 = less(H7_16707, Value(2.6), 1); !t18649 ? Value(t18649) : ({ const Value t18647 = listed({TX(527), TX(487), TX(47), TX(48)}); ({ const Value t18648[] = {land3_16674}; invoke(t18647, NM(443), SITE(11825), t18648, uint32_t(1)); }); }); }))) {
{
Value V5_16795 = ({ const Value t18650[] = {Value(27.1)}; call(box11_16668, undefined, t18650, uint32_t(1)); }); Value x_16796 = (truthy(get(p_16673, NM(678), SITE(11829))) ? Value((num(({ Value t18651 = element(get(p_16673, NM(678), SITE(11826)), 0.0); add(t18651, element(get(p_16673, NM(678), SITE(11827)), 1.0)); })) / 2.0)) : get(p_16673, NM(1084), SITE(11828))); double l_16797 = (0.75 * num(({ const Value t18652[] = {({ const Value t18653[] = {Value((num(get(K2_16661, NM(507), SITE(11830))) * 5.0))}; call(G.cos6_2075, undefined, t18653, uint32_t(1)); })}; call(G.abs6_2073, undefined, t18652, uint32_t(1)); })));
(void)({ const Value t18654 = V5_16795; ({ const Value t18655[] = {Value((num(x_16796) - 0.02)), Value((num(H7_16707) - 0.34)), Value(0.04), Value(0.34), f1198(listed({Value(80.0), Value(80.0), Value(80.0)}), undefined, css12_16670, I2_16685, T6_16663, n3_16675), Value(false)}; invoke(t18654, NM(120), SITE(11831), t18655, uint32_t(6)); }); });
(void)({ const Value t18656 = V5_16795; ({ const Value t18657[] = {Value((num(x_16796) - l_16797)), Value((num(H7_16707) - 0.38)), Value((2.0 * l_16797)), Value(0.05), f1198(listed({Value(120.0), Value(92.0), Value(66.0)}), undefined, css12_16670, I2_16685, T6_16663, n3_16675), Value(false)}; invoke(t18656, NM(120), SITE(11832), t18657, uint32_t(6)); }); });
}
}
Value row9_16719 = Value(array());
if (truthy(get(p_16673, NM(678), SITE(11833)))) {
(void)({ const Value t18658 = row9_16719; ({ const Value t18659[] = {listed({get(G.IN_2080, NM(1090), SITE(11834)), Value(function(w1215, "", 0, {box11_16668, p_16673, T6_16663, css12_16670, I2_16685, n3_16675, r4_16683, heap5_16711, c2_16669, G23_16682}, 2))})}; invoke(t18658, NM(2), SITE(11835), t18659, uint32_t(1)); }); });
}
(void)({ const Value t18660 = row9_16719; ({ const Value t18661[] = {listed({add(get(G.IN_2080, NM(1091), SITE(11836)), Value(0.02)), Value(function(w1217, "", 0, {box11_16668, p_16673, wood5_16688, T6_16663, css12_16670, n3_16675, G23_16682, seed2_16665, land3_16674, K2_16661, I2_16685}, 2))})}; invoke(t18660, NM(2), SITE(11837), t18661, uint32_t(1)); }); });
if (!looseEqual(get(p_16673, NM(807), SITE(11838)), null)) {
(void)({ const Value t18662 = row9_16719; ({ const Value t18663[] = {listed({add(get(G.IN_2080, NM(149), SITE(11839)), Value(0.32)), Value(function(w1218, "", 0, {box11_16668, p_16673, css12_16670, I2_16685, T6_16663, n3_16675}, 2))}), listed({add(get(G.IN_2080, NM(149), SITE(11840)), Value(0.28)), Value(function(w1219, "", 0, {box11_16668, p_16673, css12_16670, I2_16685, T6_16663, n3_16675}, 2))})}; invoke(t18662, NM(2), SITE(11841), t18663, uint32_t(2)); }); });
}
Value kit5_16720 = ({ Obj* t18664 = object(2); copyInto(t18664, K2_16661); t18664->put(NM(1092), I2_16685); Value{t18664}; });
for (Walk t18665(people9_16667); t18665.next();) { Value f3_16812 = t18665.now();
{
Value g_16813 = ({ const Value t18666[] = {kit5_16720}; call(f3_16812, undefined, t18666, uint32_t(1)); });
if (truthy(g_16813)) {
(void)({ const Value t18667 = row9_16719; ({ const Value t18668[] = {g_16813}; invoke(t18667, NM(2), SITE(11842), t18668, uint32_t(1)); }); });
}
}
}
(void)({ const Value t18669 = row9_16719; ({ const Value t18670[] = {Value(function(w1220, "", 2, {}, 2))}; invoke(t18669, NM(78), SITE(11843), t18670, uint32_t(1)); }); });
for (Walk t18671(row9_16719); t18671.next();) { Value e_16816 = t18671.now();
(void)({ const Value t18672 = e_16816; const Value t18673 = element(t18672, Value(1.0)); call(t18673, t18672, nullptr, uint32_t(0)); });
}
if (less(n3_16675, Value(0.9), 0)) {
{
(void)({ const double t18675 = (({ double t18674 = (num(al_16684) * num(q2_16676)); (t18674 * (1.0 - num(n3_16675))); }) * 0.13); set(c2_16669, NM(30), Value(t18675), SITE(11844)); t18675; });
(void)({ const Value t18678 = ({ const Value t18676[] = {({ const Value t18677[] = {get(L5_16672, NM(506), SITE(11845)), listed({Value(235.0), Value(242.0), Value(246.0)}), Value(0.5)}; call(mixc18_16671, undefined, t18677, uint32_t(3)); })}; call(css12_16670, undefined, t18676, uint32_t(1)); }); set(c2_16669, NM(27), t18678, SITE(11846)); t18678; });
for (Walk t18679(W9_16677); t18679.next();) { const Value t18680 = listOf(t18679.now()); Value x_16817 = element(t18680, 0.0); Value y_16818 = element(t18680, 1.0); Value w_16819 = element(t18680, 2.0); Value h4_16820 = element(t18680, 3.0);
{
(void)({ const Value t18681 = c2_16669; invoke(t18681, NM(119), SITE(11847), nullptr, uint32_t(0)); });
{ double e_16821 = 0.15;
for (; less(Value(e_16821), w_16819, 0); (void)(e_16821 = (e_16821 + 2.6))) {
{
(void)({ const Value t18683 = c2_16669; ({ const Value t18684[] = {({ const Value t18685 = B14_16662; ({ const Value t18686[] = {add(x_16817, Value(e_16821))}; invoke(t18685, NM(481), SITE(11848), t18686, uint32_t(1)); }); }), ({ const Value t18687 = B14_16662; ({ const Value t18688[] = {y_16818, x_16817}; invoke(t18687, NM(485), SITE(11849), t18688, uint32_t(2)); }); })}; invoke(t18683, NM(326), SITE(11850), t18684, uint32_t(2)); }); });
(void)({ const Value t18689 = c2_16669; ({ const Value t18690[] = {({ const Value t18691 = B14_16662; ({ const Value t18692[] = {add(add(x_16817, Value(e_16821)), Value(0.7))}; invoke(t18691, NM(481), SITE(11851), t18692, uint32_t(1)); }); }), ({ const Value t18693 = B14_16662; ({ const Value t18694[] = {y_16818, x_16817}; invoke(t18693, NM(485), SITE(11852), t18694, uint32_t(2)); }); })}; invoke(t18689, NM(276), SITE(11853), t18690, uint32_t(2)); }); });
(void)({ const Value t18695 = c2_16669; ({ const Value t18696[] = {({ const Value t18697 = B14_16662; ({ const Value t18698[] = {({ Value t18699 = add(add(x_16817, Value(e_16821)), Value(0.7)); add(t18699, Value((num(h4_16820) * 0.4))); })}; invoke(t18697, NM(481), SITE(11854), t18698, uint32_t(1)); }); }), ({ const Value t18700 = B14_16662; ({ const Value t18701[] = {add(y_16818, h4_16820), x_16817}; invoke(t18700, NM(485), SITE(11855), t18701, uint32_t(2)); }); })}; invoke(t18695, NM(276), SITE(11856), t18696, uint32_t(2)); }); });
(void)({ const Value t18702 = c2_16669; ({ const Value t18703[] = {({ const Value t18704 = B14_16662; ({ const Value t18705[] = {({ Value t18706 = add(x_16817, Value(e_16821)); add(t18706, Value((num(h4_16820) * 0.4))); })}; invoke(t18704, NM(481), SITE(11857), t18705, uint32_t(1)); }); }), ({ const Value t18707 = B14_16662; ({ const Value t18708[] = {add(y_16818, h4_16820), x_16817}; invoke(t18707, NM(485), SITE(11858), t18708, uint32_t(2)); }); })}; invoke(t18702, NM(276), SITE(11859), t18703, uint32_t(2)); }); });
}
} }
(void)({ const Value t18709 = c2_16669; invoke(t18709, NM(204), SITE(11860), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t18710 = c2_16669; invoke(t18710, NM(40), SITE(11861), nullptr, uint32_t(0)); });
}
}
for (Walk t18711(({ const Value t18716 = W9_16677; invoke(t18716, NM(71), SITE(11862), nullptr, uint32_t(0)); })); t18711.next();) { const Value t18712 = listOf(t18711.now()); Value i_16822 = element(t18712, 0.0); const Value t18713 = listOf(element(t18712, 1.0)); Value x_16823 = element(t18713, 0.0); Value y_16824 = element(t18713, 1.0); Value w_16825 = element(t18713, 2.0); Value h4_16826 = element(t18713, 3.0); Value t18714 = element(t18713, 4.0); if (t18714.undef()) t18714 = ({ const Value t18715[] = {Value(1.0), Value(Jround((num(w_16825) / 2.1)))}; call(G.max7_2072, undefined, t18715, uint32_t(2)); }); Value m3_16827 = t18714;
{
(void)({ const Value t18717 = B14_16662; ({ const Value t18718[] = {x_16823, y_16824, w_16825, h4_16826, null}; invoke(t18717, NM(120), SITE(11863), t18718, uint32_t(5)); }); });
(void)({ const Value t18719 = B14_16662; ({ const Value t18720[] = {({ const Value t18721 = global(NM(122), SITE(11864)); ({ const Value t18722[] = {made(SHAPE(6), {Value((num(m3_16827) - 1.0))}), Value(function(w1221, "", 2, {x_16823, w_16825, m3_16827, y_16824, h4_16826}, 2))}; invoke(t18721, NM(123), SITE(11865), t18722, uint32_t(2)); }); }), ({ const Value t18723[] = {Value(1.0), Value((0.05 * num(get(B14_16662, NM(302), SITE(11866)))))}; call(G.max7_2072, undefined, t18723, uint32_t(2)); }), Value(0.85)}; invoke(t18719, NM(210), SITE(11867), t18720, uint32_t(3)); }); });
if ((less(q2_16676, Value(0.3), 1) && less(({ const Value t18724[] = {i_16822, Value(60.0)}; call(r4_16683, undefined, t18724, uint32_t(2)); }), Value(0.6), 0))) {
{
Value s2_16830 = add(add(x_16823, Value(((double(i32((num(({ const Value t18725[] = {i_16822, Value(61.0)}; call(r4_16683, undefined, t18725, uint32_t(2)); })) * num(m3_16827))) | i32(0.0)) * num(w_16825)) / num(m3_16827)))), Value(0.1));
(void)({ const Value t18726 = B14_16662; ({ const Value t18727[] = {s2_16830, add(y_16824, Value(0.06)), Value(0.5), Value(0.66), ({ const Value t18728 = T6_16663; ({ const Value t18729[] = {(less(({ const Value t18730[] = {i_16822, Value(62.0)}; call(r4_16683, undefined, t18730, uint32_t(2)); }), Value(0.5), 0) ? get(T6_16663, NM(1089), SITE(11868)) : listed({Value(226.0), Value(218.0), Value(196.0)}))}; invoke(t18728, NM(892), SITE(11869), t18729, uint32_t(1)); }); })}; invoke(t18726, NM(120), SITE(11870), t18727, uint32_t(5)); }); });
(void)({ const Value t18731 = B14_16662; ({ const Value t18732[] = {add(s2_16830, Value(0.08)), add(y_16824, Value(0.3)), Value(0.34), Value(0.3), ({ const Value t18733 = T6_16663; ({ const Value t18734[] = {element(G23_16682, double(i32((num(({ const Value t18735[] = {i_16822, Value(63.0)}; call(r4_16683, undefined, t18735, uint32_t(2)); })) * 7.0)) | i32(0.0)))}; invoke(t18733, NM(892), SITE(11871), t18734, uint32_t(1)); }); }), Value(false)}; invoke(t18731, NM(120), SITE(11872), t18732, uint32_t(6)); }); });
}
}
}
}
Value o_16689 = ({ const Value t18739 = ({ Value t18737; t18737 = ({ const Value t18738 = live3_16666; if (t18738.none()) goto L18736; get(t18738, NM(137), SITE(11873)); }); L18736: t18737; }); truthy(t18739) ? t18739 : Value(0.0); });
if (equal(kind3_16681, TX(1096))) {
{
double w_16831 = (num(dw_16679) / 2.0);
for (Walk t18740(listed({Value((-1.0)), Value(1.0)})); t18740.next();) { Value s2_16832 = t18740.now();
{
Value x_16833 = ({ Value t18741 = add(dx_16678, Value((less(s2_16832, Value(0.0), 1) ? w_16831 : 0.0))); add(t18741, Value((((num(s2_16832) * num(o_16689)) * w_16831) * 0.86))); });
(void)({ const Value t18742 = B14_16662; ({ const Value t18743[] = {x_16833, Value(0.0), Value(w_16831), dh_16680, listed({Value(206.0), Value(224.0), Value(232.0)}), Value(true), Value(0.1)}; invoke(t18742, NM(120), SITE(11874), t18743, uint32_t(7)); }); });
(void)({ const Value t18744 = B14_16662; ({ const Value t18745[] = {listed({listed({listed({add(x_16833, Value((less(s2_16832, Value(0.0), 0) ? (w_16831 - 0.12) : 0.12))), Value(0.9)}), listed({add(x_16833, Value((less(s2_16832, Value(0.0), 0) ? (w_16831 - 0.12) : 0.12))), Value(1.3)})})}), Value(1.5), Value(0.9)}; invoke(t18744, NM(210), SITE(11875), t18745, uint32_t(3)); }); });
}
}
(void)({ const Value t18746 = B14_16662; ({ const Value t18747[] = {Value((num(dx_16678) - 0.06)), dh_16680, add(dw_16679, Value(0.12)), Value(0.14), ({ const Value t18748 = T6_16663; ({ const Value t18749[] = {listed({Value(70.0), Value(76.0), Value(82.0)})}; invoke(t18748, NM(892), SITE(11876), t18749, uint32_t(1)); }); })}; invoke(t18746, NM(120), SITE(11877), t18747, uint32_t(5)); }); });
}
} else {
if (equal(kind3_16681, TX(1105))) {
{
(void)({ const Value t18750 = c2_16669; invoke(t18750, NM(35), SITE(11878), nullptr, uint32_t(0)); });
(void)({ const Value t18751 = al_16684; set(c2_16669, NM(30), t18751, SITE(11879)); t18751; });
(void)({ const Value t18752 = c2_16669; invoke(t18752, NM(119), SITE(11880), nullptr, uint32_t(0)); });
(void)({ const Value t18753 = c2_16669; ({ const Value t18754[] = {({ const Value t18755 = B14_16662; ({ const Value t18756[] = {dx_16678}; invoke(t18755, NM(481), SITE(11881), t18756, uint32_t(1)); }); }), ({ const Value t18757 = B14_16662; ({ const Value t18758[] = {dh_16680, dx_16678}; invoke(t18757, NM(485), SITE(11882), t18758, uint32_t(2)); }); }), Value((num(dw_16679) * num(get(B14_16662, NM(302), SITE(11883))))), Value((num(dh_16680) * num(get(B14_16662, NM(302), SITE(11884)))))}; invoke(t18753, NM(120), SITE(11885), t18754, uint32_t(4)); }); });
(void)({ const Value t18759 = c2_16669; invoke(t18759, NM(121), SITE(11886), nullptr, uint32_t(0)); });
(void)({ const Value t18760 = B14_16662; ({ const Value t18761[] = {dx_16678, Value(0.0), dw_16679, dh_16680, f1198(listed({Value(176.0), Value(186.0), Value(190.0)}), undefined, css12_16670, I2_16685, T6_16663, n3_16675)}; invoke(t18760, NM(120), SITE(11887), t18761, uint32_t(5)); }); });
(void)({ const Value t18762 = B14_16662; ({ const Value t18763[] = {add(dx_16678, Value(0.3)), Value(0.06), Value((num(dw_16679) - 0.6)), Value((num(dh_16680) - 0.34)), f1198(listed({Value(128.0), Value(138.0), Value(144.0)}), undefined, css12_16670, I2_16685, T6_16663, n3_16675)}; invoke(t18762, NM(120), SITE(11888), t18763, uint32_t(5)); }); });
(void)({ const Value t18764 = B14_16662; ({ const Value t18765[] = {add(dx_16678, Value((num(dw_16679) / 2.0))), Value(1.62), Value(0.2), ({ const Value t18766[] = {listed({Value(255.0), Value(226.0), Value(180.0)}), Value(0.9)}; call(css12_16670, undefined, t18766, uint32_t(2)); })}; invoke(t18764, NM(349), SITE(11889), t18765, uint32_t(4)); }); });
(void)({ const Value t18767 = B14_16662; ({ const Value t18768[] = {dx_16678, Value(0.0), dw_16679, Value(0.07), f1198(listed({Value(90.0), Value(96.0), Value(100.0)}), undefined, css12_16670, I2_16685, T6_16663, n3_16675), Value(false)}; invoke(t18767, NM(120), SITE(11890), t18768, uint32_t(6)); }); });
(void)({ const Value t18769 = B14_16662; ({ const Value t18770[] = {dx_16678, Value((num(dh_16680) - 0.12)), dw_16679, Value(0.08), ({ const Value t18771[] = {listed({Value(236.0), Value(246.0), Value(255.0)}), Value(0.9)}; call(css12_16670, undefined, t18771, uint32_t(2)); }), Value(false)}; invoke(t18769, NM(120), SITE(11891), t18770, uint32_t(6)); }); });
if (less(o_16689, Value(0.004), 1)) {
for (Walk t18772(({ const Value t18778 = ({ Value t18774; t18774 = ({ const Value t18776 = ({ const Value t18775 = live3_16666; if (t18775.none()) goto L18773; get(t18775, NM(1093), SITE(11892)); }); if (t18776.none()) goto L18773; const Value t18777 = get(t18776, NM(1094), SITE(11893)); if (t18777.none()) goto L18773; call(t18777, t18776, nullptr, uint32_t(0)); }); L18773: t18774; }); truthy(t18778) ? t18778 : Value(array()); })); t18772.next();) { Value f3_16835 = t18772.now();
(void)({ const Value t18781 = ({ const Value t18779[] = {({ Obj* t18780 = object(2); copyInto(t18780, K2_16661); t18780->put(NM(1092), I2_16685); Value{t18780}; })}; call(f3_16835, undefined, t18779, uint32_t(1)); }); const Value t18782 = element(t18781, Value(1.0)); call(t18782, t18781, nullptr, uint32_t(0)); });
}
}
double w_16834 = (num(dw_16679) / 2.0);
for (Walk t18783(listed({Value((-1.0)), Value(1.0)})); t18783.next();) { Value s2_16836 = t18783.now();
{
Value x_16837 = ({ Value t18785 = add(dx_16678, Value((less(s2_16836, Value(0.0), 1) ? w_16834 : 0.0))); add(t18785, Value(((num(s2_16836) * num(({ const Value t18784[] = {o_16689, Value(0.0), Value(1.0)}; call(G.ease4_2079, undefined, t18784, uint32_t(3)); }))) * w_16834))); });
(void)({ const Value t18786 = B14_16662; ({ const Value t18787[] = {x_16837, Value(0.0), Value(w_16834), dh_16680, ({ const Value t18788 = T6_16663; ({ const Value t18789[] = {listed({Value(168.0), Value(174.0), Value(178.0)})}; invoke(t18788, NM(892), SITE(11894), t18789, uint32_t(1)); }); })}; invoke(t18786, NM(120), SITE(11895), t18787, uint32_t(5)); }); });
(void)({ const Value t18790 = B14_16662; ({ const Value t18791[] = {x_16837, Value(1.0), Value(w_16834), Value(0.16), ({ const Value t18792[] = {({ const Value t18793 = T6_16663; ({ const Value t18794[] = {get(T6_16663, NM(1089), SITE(11896))}; invoke(t18793, NM(892), SITE(11897), t18794, uint32_t(1)); }); })}; call(css12_16670, undefined, t18792, uint32_t(1)); }), Value(false)}; invoke(t18790, NM(120), SITE(11898), t18791, uint32_t(6)); }); });
(void)({ const Value t18795 = B14_16662; ({ const Value t18796[] = {listed({listed({listed({add(x_16837, Value(0.1)), Value(0.12)}), listed({Value((num(add(x_16837, Value(w_16834))) - 0.1)), Value(0.12)}), listed({Value((num(add(x_16837, Value(w_16834))) - 0.1)), Value((num(dh_16680) - 0.14))}), listed({add(x_16837, Value(0.1)), Value((num(dh_16680) - 0.14))}), listed({add(x_16837, Value(0.1)), Value(0.12)})})}), Value(0.8), Value(0.5)}; invoke(t18795, NM(210), SITE(11899), t18796, uint32_t(3)); }); });
(void)({ const Value t18797 = B14_16662; ({ const Value t18798[] = {add(x_16837, Value((w_16834 / 2.0))), Value(1.66), Value(0.21), ({ const Value t18799 = T6_16663; ({ const Value t18800[] = {listed({Value(96.0), Value(102.0), Value(106.0)})}; invoke(t18799, NM(892), SITE(11900), t18800, uint32_t(1)); }); })}; invoke(t18797, NM(349), SITE(11901), t18798, uint32_t(4)); }); });
(void)({ const Value t18801 = B14_16662; ({ const Value t18802[] = {add(x_16837, Value((w_16834 / 2.0))), Value(1.66), Value(0.16), ({ const Value t18803[] = {({ const Value t18804[] = {listed({Value(214.0), Value(232.0), Value(238.0)}), listed({Value(255.0), Value(222.0), Value(170.0)}), n3_16675}; call(mixc18_16671, undefined, t18804, uint32_t(3)); }), Value(0.95)}; call(css12_16670, undefined, t18803, uint32_t(2)); })}; invoke(t18801, NM(349), SITE(11902), t18802, uint32_t(4)); }); });
}
}
(void)({ const Value t18805 = c2_16669; invoke(t18805, NM(40), SITE(11903), nullptr, uint32_t(0)); });
(void)({ const Value t18806 = B14_16662; ({ const Value t18807[] = {Value((num(dx_16678) - 0.06)), dh_16680, add(dw_16679, Value(0.12)), Value(0.1), ({ const Value t18808 = T6_16663; ({ const Value t18809[] = {listed({Value(70.0), Value(76.0), Value(82.0)})}; invoke(t18808, NM(892), SITE(11904), t18809, uint32_t(1)); }); })}; invoke(t18806, NM(120), SITE(11905), t18807, uint32_t(5)); }); });
}
} else {
{
double w_16838 = (num(dw_16679) * (1.0 - (0.8 * num(({ const Value t18810[] = {o_16689, Value(0.0), Value(1.0)}; call(G.ease4_2079, undefined, t18810, uint32_t(3)); }))))); Value D22_16839 = ({ const Value t18811 = get(R6_16664, NM(1082), SITE(11906)); truthy(t18811) ? t18811 : listed({Value(96.0), Value(72.0), Value(52.0)}); }); Value f3_16840 = ({ const Value t18812 = T6_16663; ({ const Value t18813[] = {D22_16839}; invoke(t18812, NM(892), SITE(11907), t18813, uint32_t(1)); }); });
(void)({ const Value t18814 = B14_16662; ({ const Value t18815[] = {listed({listed({dx_16678, Value(0.0)}), listed({add(dx_16678, Value(w_16838)), Value((0.1 * num(o_16689)))}), listed({add(dx_16678, Value(w_16838)), Value((num(dh_16680) - (0.1 * num(o_16689))))}), listed({dx_16678, dh_16680})}), null}; invoke(t18814, NM(509), SITE(11908), t18815, uint32_t(2)); }); });
(void)({ const Value t18816 = B14_16662; ({ const Value t18817[] = {dx_16678, Value(0.0), Value(w_16838), Value(0.7), f3_16840}; invoke(t18816, NM(120), SITE(11909), t18817, uint32_t(5)); }); });
(void)({ const Value t18818 = B14_16662; ({ const Value t18819[] = {dx_16678, Value((num(dh_16680) - 0.16)), Value(w_16838), Value(0.16), f3_16840, Value(false)}; invoke(t18818, NM(120), SITE(11910), t18819, uint32_t(6)); }); });
(void)({ const Value t18820 = B14_16662; ({ const Value t18821[] = {dx_16678, Value(0.0), Value((w_16838 * 0.13)), dh_16680, f3_16840, Value(false)}; invoke(t18820, NM(120), SITE(11911), t18821, uint32_t(6)); }); });
(void)({ const Value t18822 = B14_16662; ({ const Value t18823[] = {add(dx_16678, Value((w_16838 * 0.87))), Value(0.0), Value((w_16838 * 0.13)), dh_16680, f3_16840, Value(false)}; invoke(t18822, NM(120), SITE(11912), t18823, uint32_t(6)); }); });
(void)({ const Value t18824 = B14_16662; ({ const Value t18825[] = {add(dx_16678, Value((w_16838 * 0.92))), Value(1.02), Value(0.05), ({ const Value t18826 = T6_16663; ({ const Value t18827[] = {listed({Value(214.0), Value(196.0), Value(130.0)})}; invoke(t18826, NM(892), SITE(11913), t18827, uint32_t(1)); }); })}; invoke(t18824, NM(349), SITE(11914), t18825, uint32_t(4)); }); });
(void)({ const Value t18828 = B14_16662; ({ const Value t18829[] = {Value((num(dx_16678) - 0.07)), Value(0.0), Value(0.07), dh_16680, f3_16840, Value(false)}; invoke(t18828, NM(120), SITE(11915), t18829, uint32_t(6)); }); });
(void)({ const Value t18830 = B14_16662; ({ const Value t18831[] = {add(dx_16678, dw_16679), Value(0.0), Value(0.07), dh_16680, f3_16840, Value(false)}; invoke(t18830, NM(120), SITE(11916), t18831, uint32_t(6)); }); });
}
}
}
return undefined;
}
// function 63689
Value w1303(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_17268 = c.fn->held_()[0]; const Value P15_17269 = c.fn->held_()[1]; const Value warm16_17274 = c.fn->held_()[2]; const Value i_17257 = c.fn->held_()[3];  Value K3_17296 = c[0]; Value B14_17297 = c[1]; 
return ({ const Value t19875 = ({ const Value t19874 = get(look7_17268, NM(688), SITE(12657)); truthy(t19874) ? t19874 : G.house_7536; }); ({ const Value t19876[] = {K3_17296, B14_17297, look7_17268, P15_17269, warm16_17274, i_17257, G.WC_2131}; call(t19875, undefined, t19876, uint32_t(7)); }); });
}
// function 64262
static Sleeper g1353(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17518 = c[0]; 
Value v_17519 = (co_await Each{({ const Value t20677 = S44_17518; ({ const Value t20678[] = {made(SHAPE(279), {TX(1391), TX(766), Value((num(({ const Value t20679 = get(get(S44_17518, NM(1145), SITE(13044)), NM(1083), SITE(13045)); !t20679.none() ? t20679 : Value(0.0); })) - 5.0))})}; invoke(t20677, NM(1146), SITE(13046), t20678, uint32_t(1)); }); })});
if (!truthy(v_17519)) {
co_return undefined;
}
Value a2_17520 = ({ const Value t20680 = v_17519; ({ const Value t20681[] = {TX(1123)}; invoke(t20680, NM(143), SITE(13047), t20681, uint32_t(1)); }); }); Value b_17521 = ({ const Value t20682 = v_17519; ({ const Value t20683[] = {TX(1346), Value(0.8)}; invoke(t20682, NM(143), SITE(13048), t20683, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20684 = S44_17518; ({ const Value t20685[] = {({ const Value t20686 = a2_17520; ({ const Value t20687[] = {Value((num(get(v_17519, NM(158), SITE(13049))) - 0.7)), get(v_17519, NM(271), SITE(13050))}; invoke(t20686, NM(1136), SITE(13051), t20687, uint32_t(2)); }); }), ({ const Value t20688 = b_17521; ({ const Value t20689[] = {add(get(v_17519, NM(149), SITE(13052)), Value(0.8)), get(v_17519, NM(271), SITE(13053))}; invoke(t20688, NM(1136), SITE(13054), t20689, uint32_t(2)); }); })}; invoke(t20684, NM(292), SITE(13055), t20685, uint32_t(2)); }); })});
(void)({ const double t20690 = 1.0; set(a2_17520, NM(370), Value(t20690), SITE(13056)); t20690; });
(void)({ const double t20691 = (-1.0); set(b_17521, NM(370), Value(t20691), SITE(13057)); t20691; });
(void)(co_await Each{({ const Value t20692 = S44_17518; ({ const Value t20693[] = {({ const Value t20694 = a2_17520; ({ const Value t20695[] = {TX(1239), Value(6.0)}; invoke(t20694, NM(1140), SITE(13058), t20695, uint32_t(2)); }); }), ({ const Value t20696 = b_17521; ({ const Value t20697[] = {TX(1142), Value(6.0), made(SHAPE(182), {TX(1231)})}; invoke(t20696, NM(1140), SITE(13059), t20697, uint32_t(3)); }); })}; invoke(t20692, NM(292), SITE(13060), t20693, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20698 = S44_17518; ({ const Value t20699[] = {({ const Value t20700 = a2_17520; ({ const Value t20701[] = {TX(1213), Value(3.0)}; invoke(t20700, NM(1140), SITE(13061), t20701, uint32_t(2)); }); }), ({ const Value t20702 = b_17521; ({ const Value t20703[] = {TX(929), Value(3.0)}; invoke(t20702, NM(1140), SITE(13062), t20703, uint32_t(2)); }); })}; invoke(t20698, NM(292), SITE(13063), t20699, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20704 = a2_17520; ({ const Value t20705[] = {TX(117), Value(4.0)}; invoke(t20704, NM(1140), SITE(13064), t20705, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20706[] = {S44_17518, a2_17520, b_17521, Value(8.0)}; call(G.chat_7562, undefined, t20706, uint32_t(4)); })});
(void)(co_await Each{({ const Value t20707 = S44_17518; ({ const Value t20708[] = {({ const Value t20709 = v_17519; ({ const Value t20710[] = {a2_17520}; invoke(t20709, NM(1147), SITE(13065), t20710, uint32_t(1)); }); }), ({ const Value t20711 = v_17519; ({ const Value t20712[] = {b_17521, Value(0.6)}; invoke(t20711, NM(1147), SITE(13066), t20712, uint32_t(2)); }); })}; invoke(t20707, NM(292), SITE(13067), t20708, uint32_t(2)); }); })});
(void)({ const Value t20713 = v_17519; invoke(t20713, NM(1148), SITE(13068), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t20714 = S44_17518; ({ const Value t20715[] = {Value(1.5)}; invoke(t20714, NM(859), SITE(13069), t20715, uint32_t(1)); }); })});
(void)({ const Value t20716 = v_17519; invoke(t20716, NM(1149), SITE(13070), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1353(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1353(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// when 64365
Value w1369(const Call& c) { (void)c;     Value N8_17561 = c[0]; 
return Value((less(get(N8_17561, NM(502), SITE(13205)), Value(325.0), 1) || less(get(N8_17561, NM(502), SITE(13206)), Value(10.0), 0)));
}
// function 64371
Value w1371(const Call& c) { (void)c;   const Value v_17563 = c.fn->held_()[0]; const Value S44_17562 = c.fn->held_()[1];  Value a2_17565 = c[0]; Value i_17566 = c[1]; 
return ({ const Value t20954 = a2_17565; ({ const Value t20955[] = {({ Value t20956 = add(get(v_17563, NM(7), SITE(13227)), Value(1.0)); add(t20956, Value((num(i_17566) * 0.75))); }), Value(({ Value t20957 = get(v_17563, NM(271), SITE(13228)); (num(t20957) - (equal(get(get(S44_17562, NM(1145), SITE(13229)), NM(83), SITE(13230)), TX(55)) ? 0.95 : 0.35)); })), made(SHAPE(282), {Value(less(get(a2_17565, NM(152), SITE(13231)), Value(0.8), 0))})}; invoke(t20954, NM(1136), SITE(13232), t20955, uint32_t(3)); }); });
}
// function 64418
Value w1388(const Call& c) { (void)c;     Value S44_17588 = c[0]; 
return ({ Obj* t21058 = object(3); copyInto(t21058, ({ const Value t21059 = S44_17588; ({ const Value t21060[] = {TX(1123)}; invoke(t21059, NM(425), SITE(13292), t21060, uint32_t(1)); }); })); t21058->put(NM(286), Value(1.0)); t21058->put(NM(588), ({ const Value t21061 = S44_17588; ({ const Value t21062[] = {TX(1420), TX(1421)}; invoke(t21061, NM(1137), SITE(13293), t21062, uint32_t(2)); }); })); Value{t21058}; });
}
// function 64583
Value w1420(const Call& c) { (void)c;   const Value S44_17646 = c.fn->held_()[0];  Value b_17652 = c[0]; 
return ({ const Value t21427 = b_17652; ({ const Value t21428[] = {({ const Value t21429 = S44_17646; ({ const Value t21430[] = {TX(1240), TX(1432), TX(1075)}; invoke(t21429, NM(1137), SITE(13536), t21430, uint32_t(3)); }); }), Value(7.0), made(SHAPE(182), {({ 0.0; undefined; })})}; invoke(t21427, NM(1140), SITE(13537), t21428, uint32_t(3)); }); });
}
// function 64826
Value w1451(const Call& c) { (void)c;   const Value cloth4_17718 = c.fn->held_()[0];  Value S45_17721 = c[0]; 
return ({ Obj* t21912 = object(12); copyInto(t21912, ({ const Value t21913 = S45_17721; ({ const Value t21914[] = {TX(1123)}; invoke(t21913, NM(425), SITE(13894), t21914, uint32_t(1)); }); })); t21912->put(NM(588), cloth4_17718); t21912->put(NM(258), cloth4_17718); t21912->put(NM(151), Value(1.0)); t21912->put(NM(916), Value(1.0)); t21912->put(NM(297), Value(0.0)); t21912->put(NM(786), Value(0.0)); t21912->put(NM(787), Value(0.0)); t21912->put(NM(594), Value(0.0)); t21912->put(NM(590), Value(0.0)); t21912->put(NM(286), Value(0.0)); t21912->put(NM(273), TX(1485)); Value{t21912}; });
}
// function 65410
static Sleeper g1555(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_17934 = c[0]; 
const Value t23230 = listOf(({ const Value t23229[] = {S44_17934, Value(function(w1556, "", 2, {}, 2)), Value(2.0)}; call(G.group3_2160, undefined, t23229, uint32_t(3)); })); Value w_17935 = element(t23230, 0.0); Value m3_17936 = element(t23230, 1.0);
(void)(co_await Each{({ const Value t23231 = S44_17934; ({ const Value t23232[] = {({ const Value t23233 = w_17935; ({ const Value t23234[] = {add(get(S44_17934, NM(7), SITE(14750)), Value(0.5)), get(S44_17934, NM(522), SITE(14751))}; invoke(t23233, NM(1136), SITE(14752), t23234, uint32_t(2)); }); }), ({ const Value t23235 = m3_17936; ({ const Value t23236[] = {Value((num(get(S44_17934, NM(7), SITE(14753))) - 0.5)), get(S44_17934, NM(522), SITE(14754))}; invoke(t23235, NM(1136), SITE(14755), t23236, uint32_t(2)); }); })}; invoke(t23231, NM(292), SITE(14756), t23232, uint32_t(2)); }); })});
(void)({ const double t23237 = (-1.0); set(w_17935, NM(370), Value(t23237), SITE(14757)); t23237; });
(void)({ const double t23238 = 1.0; set(m3_17936, NM(370), Value(t23238), SITE(14758)); t23238; });
(void)(co_await Each{({ const Value t23239 = m3_17936; ({ const Value t23240[] = {TX(1446), Value(2.0)}; invoke(t23239, NM(1140), SITE(14759), t23240, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23241 = S44_17934; ({ const Value t23242[] = {({ const Value t23243 = m3_17936; ({ const Value t23244[] = {TX(1572), Value(5.0), made(SHAPE(182), {TX(1500)})}; invoke(t23243, NM(1140), SITE(14760), t23244, uint32_t(3)); }); }), ({ const Value t23245 = w_17935; ({ const Value t23246[] = {TX(1386), Value(5.0)}; invoke(t23245, NM(1140), SITE(14761), t23246, uint32_t(2)); }); })}; invoke(t23241, NM(292), SITE(14762), t23242, uint32_t(2)); }); })});
if (truthy(({ const Value t23247 = S44_17934; ({ const Value t23248[] = {Value(0.8)}; invoke(t23247, NM(124), SITE(14763), t23248, uint32_t(1)); }); }))) {
{
(void)({ const Value t23249 = S44_17934; ({ const Value t23250[] = {TX(1240), Value((-16.0)), w_17935}; invoke(t23249, NM(1122), SITE(14764), t23250, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23251 = S44_17934; ({ const Value t23252[] = {({ const Value t23253 = m3_17936; ({ const Value t23254[] = {TX(1240), Value(2.0)}; invoke(t23253, NM(1140), SITE(14765), t23254, uint32_t(2)); }); }), ({ const Value t23255 = w_17935; ({ const Value t23256[] = {TX(1408), Value(2.0)}; invoke(t23255, NM(1140), SITE(14766), t23256, uint32_t(2)); }); })}; invoke(t23251, NM(292), SITE(14767), t23252, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23257 = w_17935; ({ const Value t23258[] = {Value((num(get(S44_17934, NM(7), SITE(14768))) - 0.1)), get(S44_17934, NM(522), SITE(14769)), made(SHAPE(282), {Value(true)})}; invoke(t23257, NM(1136), SITE(14770), t23258, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23259 = S44_17934; ({ const Value t23260[] = {({ const Value t23261 = m3_17936; ({ const Value t23262[] = {TX(1573), Value(4.0)}; invoke(t23261, NM(1140), SITE(14771), t23262, uint32_t(2)); }); }), ({ const Value t23263 = w_17935; ({ const Value t23264[] = {TX(1573), Value(4.0)}; invoke(t23263, NM(1140), SITE(14772), t23264, uint32_t(2)); }); })}; invoke(t23259, NM(292), SITE(14773), t23260, uint32_t(2)); }); })});
(void)({ const Value t23265 = S44_17934; ({ const Value t23266[] = {TX(1423), Value((-18.0)), m3_17936}; invoke(t23265, NM(1122), SITE(14774), t23266, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t23267 = S44_17934; ({ const Value t23268[] = {({ const Value t23269 = w_17935; ({ const Value t23270[] = {Value(1.0)}; invoke(t23269, NM(143), SITE(14775), t23270, uint32_t(1)); }); }), ({ const Value t23271 = m3_17936; ({ const Value t23272[] = {Value(1.0)}; invoke(t23271, NM(143), SITE(14776), t23272, uint32_t(1)); }); })}; invoke(t23267, NM(292), SITE(14777), t23268, uint32_t(2)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t23273 = w_17935; ({ const Value t23274[] = {TX(1241), Value(2.4)}; invoke(t23273, NM(1140), SITE(14778), t23274, uint32_t(2)); }); })});
(void)({ const Value t23275 = S44_17934; ({ const Value t23276[] = {({ const Value t23277 = w_17935; ({ const Value t23278[] = {Value(1.0), made(SHAPE(271), {Value(1.9)})}; invoke(t23277, NM(143), SITE(14779), t23278, uint32_t(2)); }); })}; invoke(t23275, NM(453), SITE(14780), t23276, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t23279 = m3_17936; ({ const Value t23280[] = {TX(1572), Value(3.0)}; invoke(t23279, NM(1140), SITE(14781), t23280, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23281 = m3_17936; ({ const Value t23282[] = {TX(1324), Value(0.1)}; invoke(t23281, NM(1140), SITE(14782), t23282, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23283 = m3_17936; ({ const Value t23284[] = {TX(1574), Value(4.0)}; invoke(t23283, NM(1140), SITE(14783), t23284, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23285 = m3_17936; ({ const Value t23286[] = {TX(1137), Value(2.0)}; invoke(t23285, NM(1140), SITE(14784), t23286, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t23287 = m3_17936; ({ const Value t23288[] = {Value(12.0)}; invoke(t23287, NM(606), SITE(14785), t23288, uint32_t(1)); }); })});
(void)({ const Value t23289 = TX(1144); set(m3_17936, NM(84), t23289, SITE(14786)); t23289; });
(void)(co_await Each{({ const Value t23290 = m3_17936; ({ const Value t23291[] = {TX(1125), Value(6.0), made(SHAPE(182), {TX(1144)})}; invoke(t23290, NM(1140), SITE(14787), t23291, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t23292 = m3_17936; ({ const Value t23293[] = {Value((-1.0))}; invoke(t23292, NM(143), SITE(14788), t23293, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1555(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1555(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 65702
Value w1585(const Call& c) { (void)c;     Value a2_18016 = c[0]; 
return Value(({ const double t23900 = 0.0; set(a2_18016, NM(698), Value(t23900), SITE(15205)); t23900; }));
}
// function 65753
static Sleeper g1591(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18029 = c[0]; 
Value m3_18030 = ({ const Value t23996 = S44_18029; ({ const Value t23997[] = {TX(1367), (equal(get(get(S44_18029, NM(1145), SITE(15285)), NM(83), SITE(15286)), TX(55)) ? TX(9) : TX(78))}; invoke(t23996, NM(1138), SITE(15287), t23997, uint32_t(2)); }); }); Value b_18031 = (co_await Each{({ const Value t23998[] = {S44_18029, m3_18030, add(get(S44_18029, NM(7), SITE(15288)), Value(0.5))}; call(G.bring_7554, undefined, t23998, uint32_t(3)); })});
(void)(co_await Each{({ const Value t23999 = m3_18030; ({ const Value t24000[] = {Value(1.0)}; invoke(t23999, NM(143), SITE(15289), t24000, uint32_t(1)); }); })});
Value l_18032 = ({ const Value t24001 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t24002[] = {Value(function(w1592, "", 1, {S44_18029}, 2))}; invoke(t24001, NM(16), SITE(15290), t24002, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24003 = S44_18029; ({ Arr* t24004 = array(1); spread(t24004, ({ const Value t24005 = l_18032; ({ const Value t24006[] = {Value(function(w1593, "", 2, {S44_18029}, 2))}; invoke(t24005, NM(16), SITE(15291), t24006, uint32_t(1)); }); })); const Value t24004r = invoke(t24003, NM(292), SITE(15292), t24004->a, uint32_t(t24004->n)); keep(t24004); t24004r; }); })});
(void)({ const Value t24007 = S44_18029; ({ const Value t24008[] = {TX(1425), Value((-14.0)), b_18031}; invoke(t24007, NM(1122), SITE(15293), t24008, uint32_t(3)); }); });
(void)({ const double t24009 = 1.0; set(b_18031, NM(1160), Value(t24009), SITE(15294)); t24009; });
{ double i_18037 = 0.0;
for (; (i_18037 < 4.0); (i_18037 = (i_18037 + 1.0))) {
{
(void)({ const Value t24011 = l_18032; ({ const Value t24012[] = {Value(function(w1594, "", 1, {S44_18029}, 2))}; invoke(t24011, NM(21), SITE(15295), t24012, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24013 = S44_18029; ({ const Value t24014[] = {Value(3.0)}; invoke(t24013, NM(859), SITE(15296), t24014, uint32_t(1)); }); })});
}
} }
Value a2_18033 = ({ const Value t24015 = S44_18029; ({ const Value t24016[] = {TX(1367), (equal(get(get(S44_18029, NM(1145), SITE(15297)), NM(83), SITE(15298)), TX(55)) ? TX(9) : TX(78))}; invoke(t24015, NM(1138), SITE(15299), t24016, uint32_t(2)); }); });
(void)({ const Value t24017 = TX(1081); set(a2_18033, NM(84), t24017, SITE(15300)); t24017; });
(void)({ const Value t24018 = S44_18029; ({ const Value t24019[] = {TX(1510), Value((-14.0)), a2_18033}; invoke(t24018, NM(1122), SITE(15301), t24019, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t24020 = S44_18029; ({ const Value t24021[] = {({ const Value t24022 = a2_18033; ({ const Value t24023[] = {add(get(S44_18029, NM(7), SITE(15302)), Value(1.4)), get(S44_18029, NM(522), SITE(15303)), made(SHAPE(282), {Value(true)})}; invoke(t24022, NM(1136), SITE(15304), t24023, uint32_t(3)); }); }), ({ const Value t24024 = Value(function(w1595, "", 0, {S44_18029, l_18032}, 0)); call(t24024, undefined, nullptr, uint32_t(0)); })}; invoke(t24020, NM(292), SITE(15305), t24021, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t24025 = a2_18033; ({ const Value t24026[] = {TX(1213), Value(2.0)}; invoke(t24025, NM(1140), SITE(15306), t24026, uint32_t(2)); }); })});
(void)({ const double t24027 = 0.0; set(b_18031, NM(1160), Value(t24027), SITE(15307)); t24027; });
(void)(co_await Each{({ const Value t24028 = a2_18033; ({ const Value t24029[] = {TX(588), Value(4.0)}; invoke(t24028, NM(1140), SITE(15308), t24029, uint32_t(2)); }); })});
(void)({ const Value t24030 = ({ 0.0; undefined; }); set(a2_18033, NM(84), t24030, SITE(15309)); t24030; });
(void)(co_await Each{({ const Value t24031[] = {S44_18029, a2_18033, b_18031}; call(G.takeIn_7555, undefined, t24031, uint32_t(3)); })});
co_return undefined;
}
Value w1591(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1591(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 66218
Value w1637(const Call& c) { (void)c;   const Value f3_18137 = c.fn->held_()[0]; const Value S44_18134 = c.fn->held_()[1];  Value b_18143 = c[0]; 
return ({ const Value t25014 = Value(function(w1638, "", 0, {b_18143, f3_18137, S44_18134}, 0)); call(t25014, undefined, nullptr, uint32_t(0)); });
}
// bring 67750
static Sleeper g1817(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S44_18621 = c[0]; Value a2_18622 = c[1]; Value x_18623 = c[2]; 
Value b_18624 = ({ const Value t28133 = S44_18621; ({ const Value t28134[] = {TX(1737), get(a2_18622, NM(7), SITE(18010)), Value((num(get(S44_18621, NM(522), SITE(18011))) - 0.05)), made(SHAPE(359), {Value(true)})}; invoke(t28133, NM(411), SITE(18012), t28134, uint32_t(4)); }); }); Value q2_18625 = ({ const Value t28135[] = {S44_18621, a2_18622, b_18624}; call(G.wheel2_2181, undefined, t28135, uint32_t(3)); });
(void)({ const double t28136 = 1.0; set(a2_18622, NM(400), Value(t28136), SITE(18013)); t28136; });
(void)({ const Value t28137 = TX(1379); set(a2_18622, NM(361), t28137, SITE(18014)); t28137; });
(void)(co_await Each{({ const Value t28138 = a2_18622; ({ const Value t28139[] = {add(x_18623, Value((less(x_18623, get(a2_18622, NM(7), SITE(18015)), 0) ? 0.5 : (-0.5)))), get(S44_18621, NM(522), SITE(18016)), made(SHAPE(276), {Value(true), Value(0.95)})}; invoke(t28138, NM(1136), SITE(18017), t28139, uint32_t(3)); }); })});
(void)({ const bool t28140 = false; set(q2_18625, NM(220), Value(t28140), SITE(18018)); t28140; });
(void)({ const double t28141 = 0.0; set(b_18624, NM(1186), Value(t28141), SITE(18019)); t28141; });
(void)({ const double t28142 = 0.0; set(a2_18622, NM(400), Value(t28142), SITE(18020)); t28142; });
(void)({ const Value t28143 = TX(509); set(a2_18622, NM(361), t28143, SITE(18021)); t28143; });
co_return b_18624;
}
Value w1817(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1817(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// put7 74864
Value f2013(Value r4_20137, Value kind3_20138, Value id_20139, double seed2_20140, Value z_20141, Value m3_20142, Value X_20143, Value ww_20144, Value hh_20145, Value alt_20146, Value come_20147, Value op_20148, Value p_20149, Value plane2_20150, Value t1_20151, Value g_20152, Value f3_20021, Value yh_20020, Value dz_20022, Value box11_20017, double soon2_20041, Value right3_20018, Value here3_20026, double clear2_20033, Value L5_20016, Value H7_20029, Value K2_20014, Value cx_20031, Value stay_20035, Value rain2_20034, Value carX_20028, Box* SPOT2_20057, Box* drawn2_20045, Value time_20025, Value c2_20015) { Globals& G = *now_; 
Value W9_20153 = undefined; Value T6_20154 = undefined; Value y02_20155 = undefined; Value grow3_20156 = Value(1.0);
if (truthy(plane2_20150)) {
{
(void)(W9_20153 = plane2_20150);
(void)(T6_20154 = Value(((num(t1_20151) - num(element(get(r4_20137, NM(174), SITE(20902)), 0.0))) * num(f3_20021))));
(void)(y02_20155 = Value((num(yh_20020) - (num(element(get(r4_20137, NM(174), SITE(20903)), 0.0)) * num(f3_20021)))));
}
} else {
{
(void)(grow3_20156 = (truthy(({ const Value t32365 = get(r4_20137, NM(1309), SITE(20904)); truthy(t32365) ? t32365 : g_20152; })) ? Value(1.0) : ({ const Value t32364[] = {Value(0.62), Value(1.0), come_20147}; call(G.mix3_265, undefined, t32364, uint32_t(3)); })));
(void)(W9_20153 = Value((num(ww_20144) * num(m3_20142))));
(void)(T6_20154 = Value((num(W9_20153) * num(hh_20145))));
(void)(y02_20155 = Value((num(yh_20020) - ({ double t32366 = (num(alt_20146) * num(f3_20021)); (t32366 / num(add(z_20141, dz_20022))); }))));
}
}
double W1_20157 = ({ Value t32367 = W9_20153; (num(t32367) * num(grow3_20156)); }); double T1_20158 = ({ Value t32368 = T6_20154; (num(t32368) * num(grow3_20156)); }); double x02_20159 = (num(X_20143) - (W1_20157 / 2.0)); Value x12_20160 = add(X_20143, Value((W1_20157 / 2.0)));
if ((less(x12_20160, Value((num(get(box11_20017, NM(7), SITE(20905))) - soon2_20041)), 0) || less(Value(x02_20159), add(right3_20018, Value(soon2_20041)), 1))) {
return undefined;
}
if ((less(Value((num(y02_20155) - T1_20158)), yh_20020, 1) || ({ Value t32369 = y02_20155; less(t32369, Value((num(get(box11_20017, NM(8), SITE(20906))) - 4.0)), 0); }))) {
return undefined;
}
bool great3_20161 = (equal(kind3_20138, TX(1800)) || equal(kind3_20138, TX(1804))); Value res_20162 = ({ const Value t32370 = get(r4_20137, NM(1320), SITE(20907)); truthy(t32370) ? t32370 : Value((equal(element(G.KIN3_2345, kind3_20138), TX(1810)) ? 1.7 : (truthy(plane2_20150) ? 0.95 : 1.25))); }); Value cw_20163 = ({ const Value t32371[] = {Value((num(W9_20153) * num(res_20162))), Value((equal(kind3_20138, TX(1811)) ? 1024.0 : (truthy(plane2_20150) ? 576.0 : 512.0)))}; call(G.side4_2347, undefined, t32371, uint32_t(2)); }); Value ch2_20164 = ({ const Value t32372[] = {Value(({ double t32373 = (num(T6_20154) * num(res_20162)); (t32373 * (num(cw_20163) / Jmax(1.0, (num(W9_20153) * num(res_20162))))); })), Value(384.0)}; call(G.side4_2347, undefined, t32372, uint32_t(2)); }); double seen4_20165 = ({ double t32375 = Jmax(0.02, (Jmin(num(x12_20160), num(right3_20018)) - Jmax(x02_20159, num(get(box11_20017, NM(7), SITE(20908)))))); (t32375 * Jmin(T1_20158, ({ Value t32374 = y02_20155; (num(t32374) - num(get(box11_20017, NM(8), SITE(20909)))); }))); });
Value tm_20166 = ({ const Value t32376[] = {Value(({ double t32377 = ((num(y02_20155) - (T1_20158 * 0.5)) - num(yh_20020)); (t32377 / (-num(f3_20021))); })), Value(0.02), Value(0.9)}; call(G.clamp4_264, undefined, t32376, uint32_t(3)); }); double far8_20167 = (1.0 - std::exp(({ double t32379 = (-num(z_20141)); (t32379 / Jmax(3000.0, (num(({ const Value t32378 = get(here3_20026, NM(730), SITE(20910)); truthy(t32378) ? t32378 : Value(40000.0); })) * 1.9))); })));
double al_20168 = ({ double t32388 = ({ double t32385 = ((num(op_20148) * num((truthy(g_20152) ? Value(({ Value t32382 = ({ const Value t32380[] = {get(g_20152, NM(296), SITE(20911)), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t32380, uint32_t(3)); }); (num(t32382) * num(({ const Value t32381[] = {get(g_20152, NM(116), SITE(20912)), Value(0.0), Value(0.9)}; call(G.ease_267, undefined, t32381, uint32_t(3)); }))); })) : (truthy(({ const Value t32384 = plane2_20150; truthy(t32384) ? t32384 : get(r4_20137, NM(1309), SITE(20913)); })) ? come_20147 : ({ const Value t32383[] = {come_20147, Value(0.0), Value(0.55)}; call(G.ease_267, undefined, t32383, uint32_t(3)); }))))) * clear2_20033); (t32385 * (1.0 - ((great3_20161 ? 0.12 : (equal(kind3_20138, TX(1809)) ? 0.0 : (equal(element(G.KIN3_2345, kind3_20138), TX(1812)) ? 0.1 : (equal(element(G.KIN3_2345, kind3_20138), TX(1810)) ? 0.24 : 0.45)))) * far8_20167))); }); (t32388 * (equal(kind3_20138, TX(1809)) ? 1.0 : (truthy(({ const Value t32387 = get(r4_20137, NM(1309), SITE(20916)); !truthy(t32387) ? t32387 : Value(less(get(L5_20016, NM(549), SITE(20917)), Value(0.0), 1)); })) ? (1.0 - ({ double t32386 = (0.45 * num(get(L5_20016, NM(549), SITE(20914)))); (t32386 * (1.0 - num(get(L5_20016, NM(548), SITE(20915))))); })) : 1.0))); });
Value q2_20169 = ({ const Value t32389 = H7_20029; ({ const Value t32390[] = {id_20139, kind3_20138, cw_20163, ch2_20164, Value(seed2_20140), p_20149, Value(((seen4_20165 > 0.0) ? seen4_20165 : 0.01)), made(SHAPE(390), {L5_20016, K2_20014, Value(al_20168), (truthy(g_20152) ? Value(({ Value t32391 = get(g_20152, NM(296), SITE(20918)); (num(t32391) * G.FORMS3_2355); })) : ({ 0.0; undefined; })), (truthy(g_20152) ? ({ const Value t32392[] = {Value(((0.9 - num(get(g_20152, NM(116), SITE(20919)))) * 2.0))}; call(G.clamp4_264, undefined, t32392, uint32_t(1)); }) : Value(0.0)), ({ const Value t32393[] = {Value(((num(X_20143) - num(cx_20031)) / num(f3_20021))), Value((-(truthy(stay_20035) ? 3.0 : 1.2))), Value((truthy(stay_20035) ? 3.0 : 1.2))}; call(G.clamp4_264, undefined, t32393, uint32_t(3)); }), tm_20166, get(r4_20137, NM(1309), SITE(20920)), (truthy(get(r4_20137, NM(1309), SITE(20921))) ? Value(0.0) : ({ const Value t32394[] = {Value(({ double t32396 = (0.9 * num(({ const Value t32395[] = {rain2_20034, Value(0.04), Value(0.4)}; call(G.ease_267, undefined, t32395, uint32_t(3)); }))); (t32396 + (equal(kind3_20138, TX(1800)) ? 0.1 : 0.0)); }))}; call(G.clamp4_264, undefined, t32394, uint32_t(1)); })), ({ const Value t32397[] = {Value(({ double t32398 = ((great3_20161 ? 0.42 : (equal(element(G.KIN3_2345, kind3_20138), TX(1812)) ? 0.34 : (equal(element(G.KIN3_2345, kind3_20138), TX(1810)) ? 0.46 : 0.62))) * far8_20167); (t32398 * (truthy(get(r4_20137, NM(1309), SITE(20922))) ? 0.7 : 1.0)); }))}; call(G.clamp4_264, undefined, t32397, uint32_t(1)); })}), Value(((great3_20161 && ({ Value t32399 = get(H7_20029, NM(126), SITE(20923)); less(t32399, get(H7_20029, NM(1322), SITE(20924)), 0); })) ? 40.0 : 1.0))}; invoke(t32389, NM(75), SITE(20925), t32390, uint32_t(9)); }); });
if (((!truthy(q2_20169) || less(x12_20160, get(box11_20017, NM(7), SITE(20926)), 0)) || less(Value(x02_20159), right3_20018, 1))) {
return undefined;
}
if ((al_20168 < 0.004)) {
return undefined;
}
if (truthy(({ const Value t32403 = ({ Value t32401; t32401 = ({ const Value t32402 = stay_20035; if (t32402.none()) goto L32400; get(t32402, NM(100), SITE(20927)); }); L32400: t32401; }); !truthy(t32403) ? t32403 : Value(!truthy(plane2_20150)); }))) {
{
(void)({ const Value t32404 = get(stay_20035, NM(100), SITE(20928)); ({ const Value t32405[] = {made(SHAPE(391), {id_20139, q2_20169, Value(((num(X_20143) - num(carX_20028)) / num(f3_20021))), add(z_20141, dz_20022), alt_20146, Value((num(ww_20144) * num(grow3_20156))), Value(({ double t32406 = (num(ww_20144) * num(hh_20145)); (t32406 * num(grow3_20156)); })), Value(al_20168), get(SPOT2_20057->v, NM(124), SITE(20929)), get(SPOT2_20057->v, NM(604), SITE(20930)), Value((equal(kind3_20138, TX(1800)) && less(get(g_20152, NM(296), SITE(20931)), Value(0.95), 1))), kind3_20138})}; invoke(t32404, NM(2), SITE(20932), t32405, uint32_t(1)); }); });
(void)({ const Value t32407 = get(H7_20029, NM(446), SITE(20933)); ({ const Value t32408[] = {listed({q2_20169, Value(x02_20159), Value((num(y02_20155) - T1_20158)), Value(W1_20157), Value(T1_20158), Value(al_20168)})}; invoke(t32407, NM(2), SITE(20934), t32408, uint32_t(1)); }); });
if (great3_20161) {
(void)({ const Value t32409 = get(H7_20029, NM(1295), SITE(20935)); ({ const Value t32410[] = {listed({kind3_20138, Value(x02_20159), Value(W1_20157), Value(al_20168), id_20139, Value((T1_20158 * num((truthy(g_20152) ? ({ const Value t32411[] = {Value(0.24), Value(1.0), get(g_20152, NM(296), SITE(20936))}; call(G.mix3_265, undefined, t32411, uint32_t(3)); }) : Value(1.0)))))})}; invoke(t32409, NM(2), SITE(20937), t32410, uint32_t(1)); }); });
}
(drawn2_20045->v = Value((num(drawn2_20045->v) + 1.0)));
return undefined;
}
}
Value on14_20170 = ({ const Value t32412[] = {Value(({ double t32413 = (num(time_20025) - num(get(q2_20169, NM(1324), SITE(20938)))); (t32413 / G.VEIL_2354); }))}; call(G.clamp4_264, undefined, t32412, uint32_t(1)); });
if (truthy(({ const Value t32414 = get(q2_20169, NM(1325), SITE(20939)); !truthy(t32414) ? t32414 : Value(less(on14_20170, Value(1.0), 3)); }))) {
{
(void)({ const Value t32415 = H7_20029; ({ const Value t32416[] = {get(q2_20169, NM(1325), SITE(20940))}; invoke(t32415, NM(710), SITE(20941), t32416, uint32_t(1)); }); });
(void)({ const Value t32417 = null; set(q2_20169, NM(1325), t32417, SITE(20942)); t32417; });
}
}
if (truthy(({ Value t32419; t32419 = ({ const Value t32420 = get(q2_20169, NM(1325), SITE(20943)); if (t32420.none()) goto L32418; get(t32420, NM(923), SITE(20944)); }); L32418: t32419; }))) {
{
(void)({ const double t32422 = (al_20168 * (1.0 - num(({ const Value t32421[] = {on14_20170, Value(0.45), Value(1.0)}; call(G.ease_267, undefined, t32421, uint32_t(3)); })))); set(c2_20015, NM(30), Value(t32422), SITE(20945)); t32422; });
double t_20173 = f2014(get(q2_20169, NM(1325), SITE(20946)), plane2_20150, r4_20137, f3_20021, T1_20158);
(void)({ const Value t32423 = c2_20015; ({ const Value t32424[] = {get(get(q2_20169, NM(1325), SITE(20947)), NM(923), SITE(20948)), Value(x02_20159), Value((num(y02_20155) - t_20173)), Value(W1_20157), Value(t_20173)}; invoke(t32423, NM(47), SITE(20949), t32424, uint32_t(5)); }); });
}
}
(void)({ const double t32426 = (al_20168 * num(({ const Value t32425[] = {on14_20170, Value(0.0), Value((truthy(get(q2_20169, NM(1325), SITE(20950))) ? 0.55 : 1.0))}; call(G.ease_267, undefined, t32425, uint32_t(3)); }))); set(c2_20015, NM(30), Value(t32426), SITE(20951)); t32426; });
{
double t_20174 = f2014(q2_20169, plane2_20150, r4_20137, f3_20021, T1_20158);
(void)({ const Value t32427 = c2_20015; ({ const Value t32428[] = {get(q2_20169, NM(923), SITE(20952)), Value(x02_20159), Value((num(y02_20155) - t_20174)), Value(W1_20157), Value(t_20174)}; invoke(t32427, NM(47), SITE(20953), t32428, uint32_t(5)); }); });
}
(drawn2_20045->v = Value((num(drawn2_20045->v) + 1.0)));
if (!equal(element(G.KIN3_2345, kind3_20138), TX(1813))) {
(void)({ const Value t32429 = get(H7_20029, NM(446), SITE(20954)); ({ const Value t32430[] = {listed({q2_20169, Value(x02_20159), Value(({ Value t32431 = y02_20155; (num(t32431) - f2014(q2_20169, plane2_20150, r4_20137, f3_20021, T1_20158)); })), Value(W1_20157), Value(f2014(q2_20169, plane2_20150, r4_20137, f3_20021, T1_20158)), Value(al_20168)})}; invoke(t32429, NM(2), SITE(20955), t32430, uint32_t(1)); }); });
}
if (great3_20161) {
(void)({ const Value t32432 = get(H7_20029, NM(1295), SITE(20956)); ({ const Value t32433[] = {listed({kind3_20138, Value(x02_20159), Value(W1_20157), Value((al_20168 * num(({ const Value t32434[] = {on14_20170, Value(0.0), Value((truthy(get(q2_20169, NM(1325), SITE(20957))) ? 0.55 : 1.0))}; call(G.ease_267, undefined, t32434, uint32_t(3)); })))), id_20139, Value((T1_20158 * num((truthy(g_20152) ? ({ const Value t32435[] = {Value(0.24), Value(1.0), get(g_20152, NM(296), SITE(20958))}; call(G.mix3_265, undefined, t32435, uint32_t(3)); }) : Value(1.0)))))})}; invoke(t32432, NM(2), SITE(20959), t32433, uint32_t(1)); }); });
}
if ((equal(kind3_20138, TX(1800)) && less(({ Value t32437; t32437 = ({ const Value t32438 = g_20152; if (t32438.none()) goto L32436; get(t32438, NM(296), SITE(20960)); }); L32436: t32437; }), Value(0.95), 1))) {
(void)({ double t32439 = Jmod(num(id_20139), 100000.0); f2020(K2_20014, H7_20029, q2_20169, t32439, x02_20159, (num(y02_20155) - T1_20158), W1_20157, T1_20158, al_20168); });
}
return undefined;
}
// function 80408
Value w2215(const Call& c) { (void)c;   const Value Q6_21326 = c.fn->held_()[0];  Value i_21484 = c[0]; 
return Value(f2212(element(Q6_21326, i_21484)));
}
// function 82640
Value w2291(const Call& c) { Globals& G = *now_; (void)c;     Value d_22570 = c[0]; 
return Value((num(d_22570) - ({ double t37601 = G.TAU35_2641; (t37601 * Jround((num(d_22570) / G.TAU35_2641))); })));
}
// function 84509
Value w2430(const Call& c) { (void)c;   const bool pole3_23622 = truthy(c.fn->held_()[0]);  Value q2_23634 = c[0]; 
return ({ const Value t39967 = q2_23634; !truthy(t39967) ? t39967 : Value(equal(get(q2_23634, NM(700), SITE(25398)), Value(pole3_23622))); });
}
// function 85809
Value w2507(const Call& c) { (void)c;   Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_22223 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PY_22224 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_22189 = c.fn->held_()[3]; Box* carX_22218 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* s2_22210 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* f3_22208 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* dz_22200 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* yh_22220 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* H0_22217 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value X_24195 = c[0]; Value i_24196 = c[1]; 
return ({ const Value t41679 = c2_22187->v; const Value t41680 = element(t41679, (truthy(i_24196) ? TX(257) : TX(258))); ({ const Value t41681[] = {f2592(X_24195, Value(f2505(X_24195, world_22189)), carX_22218, s2_22210, f3_22208, dz_22200), Value(({ Value t41684 = ({ const Value t41682 = world_22189; ({ const Value t41683[] = {X_24195}; invoke(t41682, NM(42), SITE(26398), t41683, uint32_t(1)); }); }); f2593(t41684, Value(f2505(X_24195, world_22189)), yh_22220, H0_22217, f3_22208, dz_22200); }))}; call(t41680, t41679, t41681, uint32_t(2)); }); });
}
// dim15 86380
Value f2552(Value q2_24533, double kin6_24517, Box* tone3_22288, Value z_24513, Box* L5_22245, Value o_24512, double lit__24518, Box* ground9_22281, Box* airy2_22286, Value st6_22190, Box* here3_22215) { Globals& G = *now_; 
Value p_24534 = f2640(({ const Value t42635[] = {({ const Value t42636[] = {Value(kin6_24517), ({ Value t42640 = (less(z_24513, Value(52.0), 1) ? z_24513 : Value(0.0)); f2613(t42640, ({ const Value t42637 = L5_22245->v; ({ const Value t42638[] = {({ const Value t42639[] = {q2_24533}; call(G.hex5_2577, undefined, t42639, uint32_t(1)); })}; invoke(t42637, NM(193), SITE(27016), t42638, uint32_t(1)); }); }), ground9_22281, L5_22245, airy2_22286, st6_22190, here3_22215); }), ({ const Value t42641[] = {q2_24533}; call(G.hex5_2577, undefined, t42641, uint32_t(1)); })}; call(G.den_351, undefined, t42636, uint32_t(3)); }), G.BLACK8_2658, Value((less(z_24513, Value(52.0), 1) ? 0.15 : (truthy(get(o_24512, NM(1590), SITE(27017))) ? 0.1 : 0.24)))}; call(G.mixc3_2579, undefined, t42635, uint32_t(3)); }), q2_24533, lit__24518);
return (truthy(({ const Value t42646 = get(o_24512, NM(470), SITE(27020)); !truthy(t42646) ? t42646 : Value(less(get(L5_22245->v, NM(65), SITE(27021)), Value(0.01), 1)); })) ? ({ const Value t42642[] = {p_24534, ({ const Value t42643[] = {({ const Value t42644[] = {q2_24533}; call(G.hex5_2577, undefined, t42644, uint32_t(1)); }), Value(0.5)}; call(G.lampOn_2105, undefined, t42643, uint32_t(2)); }), Value(({ double t42645 = (0.75 * num(get(o_24512, NM(470), SITE(27018)))); (t42645 * num(get(L5_22245->v, NM(65), SITE(27019)))); }))}; call(G.mixc3_2579, undefined, t42642, uint32_t(3)); }) : p_24534);
}
// function 86383
Value w2555(const Call& c) { Globals& G = *now_; (void)c;   const double kin6_24517 = num(c.fn->held_()[0]); Box* tone3_22288 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value z_24513 = c.fn->held_()[2]; Box* L5_22245 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value o_24512 = c.fn->held_()[4]; const double lit__24518 = num(c.fn->held_()[5]); Box* ground9_22281 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* airy2_22286 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value st6_22190 = c.fn->held_()[8]; Box* here3_22215 = reinterpret_cast<Box*>(c.fn->held_()[9].b);  Value h5_24537 = c[0]; 
return ({ const Value t42658[] = {f2552(h5_24537, kin6_24517, tone3_22288, z_24513, L5_22245, o_24512, lit__24518, ground9_22281, airy2_22286, st6_22190, here3_22215)}; call(G.css2_2578, undefined, t42658, uint32_t(1)); });
}
// fore2 83058
Value f2673(Value k2_25110, Value R22_25099, Box* land3_22205, Box* n3_25062, Box* f3_22208, double u2_25103, double q2_25104) { 
return ({ Value t43663 = get(R22_25099, NM(699), SITE(27594)); element(t43663, ({ const Value t43661 = land3_22205->v; ({ const Value t43662[] = {add(n3_25062->v, Value(1.0)), f3_22208->v, Value(Jround((u2_25103 + (num(k2_25110) * q2_25104))))}; invoke(t43661, NM(1502), SITE(27595), t43662, uint32_t(3)); }); })); });
}
// function 86437
Value w2702(const Call& c) { (void)c;   const Value laneZ2_22455 = c.fn->held_()[0]; Box* ride6_22458 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value world_22189 = c.fn->held_()[2]; Box* f3_22208 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* dz_22200 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_22223 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value box11_22188 = c.fn->held_()[6]; Box* right3_22222 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* PY_22224 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* vel_22196 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* headlamp_22462 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* glare2_22262 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* thick_22264 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* c2_22187 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* L5_22245 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* time_22202 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* own9_22195 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* mo_22194 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* veh_22460 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* carX_22218 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* s2_22210 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* yh_22220 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_22217 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* need3_22253 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bore2_22252 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* SOFT11_22248 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* onGround_22251 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value st6_22190 = c.fn->held_()[27]; Box* keep4_22299 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* big4_22292 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* turn8_22204 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* sunX_22229 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* view10_22225 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* along4_22419 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* inTunnel_22305 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* land3_22205 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* v_22197 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* k_22207 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* bot_22221 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* X0_22323 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* X1_22324 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* line10_22284 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* pale2_22283 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* white2_22239 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* here3_22215 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* here__22243 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* sky3_22226 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* lamps4_22258 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* lampK_22255 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* win3_22267 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* hour_22263 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* dew_22291 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* doy_22234 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* sunEl_22227 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* bare6_22236 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* autumn2_22235 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* snow2_22237 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* ra_22240 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* rb_22241 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* rt_22242 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* RG_22201 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* now5_22270 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* len3_22206 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* water5_22304 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* seaNow_22313 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* FARS2_22318 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* motor_22319 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* tone3_22288 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* across4_22371 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* airy2_22286 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* frost_22278 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* dry6_22279 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* ground9_22281 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* rock3_22282 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* smear_22289 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* folk4_22412 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* lives_22408 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* herd_22416 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* animal_22414 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* stroll2_22413 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* looks_22411 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* dust2_22417 = reinterpret_cast<Box*>(c.fn->held_()[81].b); Box* blinkOn_22418 = reinterpret_cast<Box*>(c.fn->held_()[82].b); Box* near14_22339 = reinterpret_cast<Box*>(c.fn->held_()[83].b); Box* clearOf_22346 = reinterpret_cast<Box*>(c.fn->held_()[84].b); Box* kit__22295 = reinterpret_cast<Box*>(c.fn->held_()[85].b); Box* eye5_22216 = reinterpret_cast<Box*>(c.fn->held_()[86].b); Box* note2_22293 = reinterpret_cast<Box*>(c.fn->held_()[87].b); Box* rests_22191 = reinterpret_cast<Box*>(c.fn->held_()[88].b); Box* LIT6_22330 = reinterpret_cast<Box*>(c.fn->held_()[89].b); Box* facing_22232 = reinterpret_cast<Box*>(c.fn->held_()[90].b); Box* w_22192 = reinterpret_cast<Box*>(c.fn->held_()[91].b);  Value o_25263 = c[0]; 
return listed({f2701(o_25263, world_22189), Value(function(w2703, "", 0, {Value(reinterpret_cast<uint64_t>(ride6_22458), 0), o_25263, laneZ2_22455, world_22189, Value(reinterpret_cast<uint64_t>(f3_22208), 0), Value(reinterpret_cast<uint64_t>(dz_22200), 0), Value(reinterpret_cast<uint64_t>(PX_22223), 0), box11_22188, Value(reinterpret_cast<uint64_t>(right3_22222), 0), Value(reinterpret_cast<uint64_t>(PY_22224), 0), Value(reinterpret_cast<uint64_t>(vel_22196), 0), Value(reinterpret_cast<uint64_t>(headlamp_22462), 0), Value(reinterpret_cast<uint64_t>(glare2_22262), 0), Value(reinterpret_cast<uint64_t>(thick_22264), 0), Value(reinterpret_cast<uint64_t>(c2_22187), 0), Value(reinterpret_cast<uint64_t>(L5_22245), 0), Value(reinterpret_cast<uint64_t>(time_22202), 0), Value(reinterpret_cast<uint64_t>(own9_22195), 0), Value(reinterpret_cast<uint64_t>(mo_22194), 0), Value(reinterpret_cast<uint64_t>(veh_22460), 0), Value(reinterpret_cast<uint64_t>(carX_22218), 0), Value(reinterpret_cast<uint64_t>(s2_22210), 0), Value(reinterpret_cast<uint64_t>(yh_22220), 0), Value(reinterpret_cast<uint64_t>(H0_22217), 0), Value(reinterpret_cast<uint64_t>(need3_22253), 0), Value(reinterpret_cast<uint64_t>(bore2_22252), 0), Value(reinterpret_cast<uint64_t>(SOFT11_22248), 0), Value(reinterpret_cast<uint64_t>(onGround_22251), 0), st6_22190, Value(reinterpret_cast<uint64_t>(keep4_22299), 0), Value(reinterpret_cast<uint64_t>(big4_22292), 0), Value(reinterpret_cast<uint64_t>(turn8_22204), 0), Value(reinterpret_cast<uint64_t>(sunX_22229), 0), Value(reinterpret_cast<uint64_t>(view10_22225), 0), Value(reinterpret_cast<uint64_t>(along4_22419), 0), Value(reinterpret_cast<uint64_t>(inTunnel_22305), 0), Value(reinterpret_cast<uint64_t>(land3_22205), 0), Value(reinterpret_cast<uint64_t>(v_22197), 0), Value(reinterpret_cast<uint64_t>(k_22207), 0), Value(reinterpret_cast<uint64_t>(bot_22221), 0), Value(reinterpret_cast<uint64_t>(X0_22323), 0), Value(reinterpret_cast<uint64_t>(X1_22324), 0), Value(reinterpret_cast<uint64_t>(line10_22284), 0), Value(reinterpret_cast<uint64_t>(pale2_22283), 0), Value(reinterpret_cast<uint64_t>(white2_22239), 0), Value(reinterpret_cast<uint64_t>(here3_22215), 0), Value(reinterpret_cast<uint64_t>(here__22243), 0), Value(reinterpret_cast<uint64_t>(sky3_22226), 0), Value(reinterpret_cast<uint64_t>(lamps4_22258), 0), Value(reinterpret_cast<uint64_t>(lampK_22255), 0), Value(reinterpret_cast<uint64_t>(win3_22267), 0), Value(reinterpret_cast<uint64_t>(hour_22263), 0), Value(reinterpret_cast<uint64_t>(dew_22291), 0), Value(reinterpret_cast<uint64_t>(doy_22234), 0), Value(reinterpret_cast<uint64_t>(sunEl_22227), 0), Value(reinterpret_cast<uint64_t>(bare6_22236), 0), Value(reinterpret_cast<uint64_t>(autumn2_22235), 0), Value(reinterpret_cast<uint64_t>(snow2_22237), 0), Value(reinterpret_cast<uint64_t>(ra_22240), 0), Value(reinterpret_cast<uint64_t>(rb_22241), 0), Value(reinterpret_cast<uint64_t>(rt_22242), 0), Value(reinterpret_cast<uint64_t>(RG_22201), 0), Value(reinterpret_cast<uint64_t>(now5_22270), 0), Value(reinterpret_cast<uint64_t>(len3_22206), 0), Value(reinterpret_cast<uint64_t>(water5_22304), 0), Value(reinterpret_cast<uint64_t>(seaNow_22313), 0), Value(reinterpret_cast<uint64_t>(FARS2_22318), 0), Value(reinterpret_cast<uint64_t>(motor_22319), 0), Value(reinterpret_cast<uint64_t>(tone3_22288), 0), Value(reinterpret_cast<uint64_t>(across4_22371), 0), Value(reinterpret_cast<uint64_t>(airy2_22286), 0), Value(reinterpret_cast<uint64_t>(frost_22278), 0), Value(reinterpret_cast<uint64_t>(dry6_22279), 0), Value(reinterpret_cast<uint64_t>(ground9_22281), 0), Value(reinterpret_cast<uint64_t>(rock3_22282), 0), Value(reinterpret_cast<uint64_t>(smear_22289), 0), Value(reinterpret_cast<uint64_t>(folk4_22412), 0), Value(reinterpret_cast<uint64_t>(lives_22408), 0), Value(reinterpret_cast<uint64_t>(herd_22416), 0), Value(reinterpret_cast<uint64_t>(animal_22414), 0), Value(reinterpret_cast<uint64_t>(stroll2_22413), 0), Value(reinterpret_cast<uint64_t>(looks_22411), 0), Value(reinterpret_cast<uint64_t>(dust2_22417), 0), Value(reinterpret_cast<uint64_t>(blinkOn_22418), 0), Value(reinterpret_cast<uint64_t>(near14_22339), 0), Value(reinterpret_cast<uint64_t>(clearOf_22346), 0), Value(reinterpret_cast<uint64_t>(kit__22295), 0), Value(reinterpret_cast<uint64_t>(eye5_22216), 0), Value(reinterpret_cast<uint64_t>(note2_22293), 0), Value(reinterpret_cast<uint64_t>(rests_22191), 0), Value(reinterpret_cast<uint64_t>(LIT6_22330), 0), Value(reinterpret_cast<uint64_t>(facing_22232), 0), Value(reinterpret_cast<uint64_t>(w_22192), 0)}, 2))});
}
// x 86523
Value f2711(Value X_25296, Value z_25297, Box* PX_22223, Value box11_22188, Box* right3_22222, Box* carX_22218, Box* s2_22210, Box* f3_22208, Box* dz_22200) { Globals& G = *now_; 
return ({ const Value t43776[] = {f2592(X_25296, z_25297, carX_22218, s2_22210, f3_22208, dz_22200), Value((num(get(box11_22188, NM(7), SITE(27641))) - 9.0)), add(right3_22222->v, Value(9.0))}; call(G.clamp4_264, undefined, t43776, uint32_t(3)); });
}
// relief 90370
Value f2797(Value K2_25789, Value n3_25790, Value z_25791, Value i0_25792, Value N8_25793, Value x02_25794, Value SP_25795, Value Y_25796) { Globals& G = *now_; 
const Value t44858 = K2_25789; needObject(t44858); Value c2_25797 = get(t44858, NM(186), SITE(28475)); Value css12_25798 = get(t44858, NM(479), SITE(28476)); Value mixc18_25799 = get(t44858, NM(480), SITE(28477)); Value L5_25800 = get(t44858, NM(207), SITE(28478)); Value sd_25801 = get(get(K2_25789, NM(515), SITE(28479)), NM(516), SITE(28480)); Value g_25802 = ({ const Value t44859[] = {K2_25789}; call(G.dusk2_2878, undefined, t44859, uint32_t(1)); }); Value air_25803 = ({ const Value t44860 = K2_25789; ({ const Value t44861[] = {z_25791}; invoke(t44860, NM(519), SITE(28481), t44861, uint32_t(1)); }); }); double hard_25804 = ({ double t44865 = ({ double t44863 = ({ double t44862 = (0.3 + (0.7 * num(get(L5_25800, NM(501), SITE(28482))))); (t44862 * (0.35 + (0.65 * num(get(L5_25800, NM(502), SITE(28483)))))); }); double t44864 = (0.75 * num(g_25802)); Jmax(Jmax(t44863, t44864), (0.5 * num(get(L5_25800, NM(502), SITE(28484))))); }); (t44865 * (1.0 - (0.55 * num(air_25803)))); }); Value Rw_25805 = element(get(get(K2_25789, NM(104), SITE(28485)), NM(871), SITE(28486)), n3_25790); Value feet4_25806 = construct(global(NM(653), SITE(28487)), nullptr, uint32_t(0)); Value dark5_25809 = ({ const Value t44866[] = {({ const Value t44867[] = {get(L5_25800, NM(104), SITE(28488)), get(L5_25800, NM(13), SITE(28489)), Value(0.4)}; call(mixc18_25799, undefined, t44867, uint32_t(3)); }), get(L5_25800, NM(506), SITE(28490)), Value((num(air_25803) * 0.6))}; call(mixc18_25799, undefined, t44866, uint32_t(3)); }); Value S44_25810 = Value(array()); Value G23_25811 = Value(array());
if ((hard_25804 < 0.05)) {
return undefined;
}
if (less(g_25802, Value(0.02), 1)) {
{
(void)({ const Value t44868 = c2_25797; invoke(t44868, NM(119), SITE(28491), nullptr, uint32_t(0)); });
{ double i_25818 = (num(N8_25793) - 1.0);
for (; (i_25818 >= 0.0); (i_25818 = (i_25818 - 1.0))) {
(void)({ const Value t44870 = c2_25797; ({ const Value t44871[] = {add(x02_25794, Value((i_25818 * num(SP_25795)))), Value(({ Value t44872 = element(Y_25796, i_25818); Jmax(num(t44872), num(f2799(Value(i_25818), i0_25792, feet4_25806, Rw_25805, K2_25789, n3_25790, z_25791))); }))}; invoke(t44870, NM(276), SITE(28492), t44871, uint32_t(2)); }); });
} }
{ double i_25819 = 0.0;
for (; less(Value(i_25819), N8_25793, 0); (i_25819 = (i_25819 + 1.0))) {
(void)({ const Value t44874 = c2_25797; ({ const Value t44875[] = {add(x02_25794, Value((i_25819 * num(SP_25795)))), element(Y_25796, i_25819)}; invoke(t44874, NM(276), SITE(28493), t44875, uint32_t(2)); }); });
} }
(void)({ const Value t44876 = c2_25797; invoke(t44876, NM(277), SITE(28494), nullptr, uint32_t(0)); });
(void)({ const Value t44879 = ({ const Value t44877[] = {listed({Value(246.0), Value(128.0), Value(86.0)}), Value(({ double t44878 = (0.42 * num(g_25802)); (t44878 * (1.0 - (0.4 * num(air_25803)))); }))}; call(css12_25798, undefined, t44877, uint32_t(2)); }); set(c2_25797, NM(27), t44879, SITE(28495)); t44879; });
(void)({ const Value t44880 = c2_25797; invoke(t44880, NM(204), SITE(28496), nullptr, uint32_t(0)); });
}
}
{ double i_25820 = 2.0;
for (; ({ double t44882 = i_25820; (t44882 < (num(N8_25793) - 2.0)); }); (i_25820 = (i_25820 + 1.0))) {
{
if ((({ Value t44883 = f2799(Value(i_25820), i0_25792, feet4_25806, Rw_25805, K2_25789, n3_25790, z_25791); (num(t44883) - num(element(Y_25796, i_25820))); }) < 7.0)) {
continue;
}
if ((((({ Value t44884 = element(Y_25796, i_25820); less(t44884, element(Y_25796, (i_25820 - 1.0)), 0); }) && ({ Value t44885 = element(Y_25796, i_25820); less(t44885, element(Y_25796, (i_25820 + 1.0)), 2); })) && ({ Value t44886 = element(Y_25796, i_25820); less(t44886, Value((num(element(Y_25796, (i_25820 - 2.0))) - 0.5)), 0); })) && ({ Value t44887 = element(Y_25796, i_25820); less(t44887, Value((num(element(Y_25796, (i_25820 + 2.0))) - 0.5)), 0); }))) {
(void)({ const Value t44888 = S44_25810; ({ const Value t44889[] = {Value(i_25820)}; invoke(t44888, NM(2), SITE(28497), t44889, uint32_t(1)); }); });
} else {
if (({ Value t44892 = ({ const Value t44890[] = {sd_25801, add(Value(1740.0), n3_25790), add(i0_25792, Value(i_25820))}; call(G.hash_268, undefined, t44890, uint32_t(3)); }); less(t44892, Value((0.25 + (0.5 * num(({ const Value t44891[] = {sd_25801, add(Value(1754.0), n3_25790), Value((num(add(i0_25792, Value(i_25820))) / 11.0))}; call(G.noise_269, undefined, t44891, uint32_t(3)); }))))), 0); })) {
(void)({ const Value t44893 = G23_25811; ({ const Value t44894[] = {Value(i_25820)}; invoke(t44893, NM(2), SITE(28498), t44894, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t44895[] = {Value((-num(({ const Value t44896[] = {K2_25789}; call(G.sunSide_1027, undefined, t44896, uint32_t(1)); })))), Value(function(w2800, "", 2, {c2_25797, S44_25810, x02_25794, SP_25795, Y_25796, i0_25792, sd_25801, n3_25790, N8_25793, css12_25798, dark5_25809, Value(hard_25804), G23_25811, feet4_25806, Rw_25805, K2_25789, z_25791}, 2))}; call(G.halves_1028, undefined, t44895, uint32_t(2)); });
(void)({ const Value t44897 = c2_25797; invoke(t44897, NM(119), SITE(28499), nullptr, uint32_t(0)); });
for (Walk t44898(G23_25811); t44898.next();) { Value i_25842 = t44898.now();
{
Value j_25843 = add(i0_25792, i_25842); Value h4_25844 = ({ const Value t44899[] = {sd_25801, add(Value(1753.0), n3_25790), j_25843}; call(G.hash_268, undefined, t44899, uint32_t(3)); }); Value foot8_25845 = f2799(i_25842, i0_25792, feet4_25806, Rw_25805, K2_25789, n3_25790, z_25791);
if (less(h4_25844, Value(0.5), 1)) {
continue;
}
double x_25846 = (num(add(x02_25794, Value((num(i_25842) * num(SP_25795))))) - 3.0); Value y_25847 = ({ Value t44901 = element(Y_25796, i_25842); add(t44901, Value(({ double t44900 = (num(foot8_25845) - num(element(Y_25796, i_25842))); (t44900 * (0.24 + (0.4 * num(h4_25844)))); }))); }); double l_25848 = (5.0 + (12.0 * num(h4_25844)));
(void)({ const Value t44902 = c2_25797; ({ const Value t44903[] = {Value(x_25846), y_25847}; invoke(t44902, NM(326), SITE(28500), t44903, uint32_t(2)); }); });
(void)({ const Value t44904 = c2_25797; ({ const Value t44905[] = {Value((x_25846 + l_25848)), add(y_25847, Value((l_25848 * 0.3)))}; invoke(t44904, NM(276), SITE(28501), t44905, uint32_t(2)); }); });
(void)({ const Value t44906 = c2_25797; ({ const Value t44907[] = {Value((x_25846 + (l_25848 * 0.7))), add(y_25847, Value((l_25848 * 0.5)))}; invoke(t44906, NM(276), SITE(28502), t44907, uint32_t(2)); }); });
(void)({ const Value t44908 = c2_25797; invoke(t44908, NM(277), SITE(28503), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t44913 = ({ const Value t44909[] = {({ const Value t44910[] = {get(L5_25800, NM(506), SITE(28504)), ({ const Value t44911 = L5_25800; ({ const Value t44912[] = {listed({Value(226.0), Value(186.0), Value(146.0)})}; invoke(t44911, NM(193), SITE(28505), t44912, uint32_t(1)); }); }), Value((0.6 * (1.0 - num(air_25803))))}; call(mixc18_25799, undefined, t44910, uint32_t(3)); }), Value((0.24 * hard_25804))}; call(css12_25798, undefined, t44909, uint32_t(2)); }); set(c2_25797, NM(27), t44913, SITE(28506)); t44913; });
(void)({ const Value t44914 = c2_25797; invoke(t44914, NM(204), SITE(28507), nullptr, uint32_t(0)); });
return undefined;
}
// function 90523
Value w2811(const Call& c) { (void)c;   const Value K2_25849 = c.fn->held_()[0]; const Value n3_25850 = c.fn->held_()[1]; const Value z_25851 = c.fn->held_()[2]; const Value i0_25852 = c.fn->held_()[3]; const Value N8_25853 = c.fn->held_()[4]; const Value x02_25854 = c.fn->held_()[5]; const Value dx_25855 = c.fn->held_()[6]; const Value SP_25856 = c.fn->held_()[7]; const Value Y_25857 = c.fn->held_()[8];   
return f2812(K2_25849, n3_25850, z_25851, i0_25852, N8_25853, x02_25854, dx_25855, SP_25856, Y_25857);
}
// h4 91572
Value f2828(double n3_26008, Value sd_26002, double b_26003) { Globals& G = *now_; 
return ({ const Value t45287[] = {sd_26002, Value(1902.0), Value(((b_26003 * 40.0) + n3_26008))}; call(G.hash_268, undefined, t45287, uint32_t(3)); });
}
// porch 91615
Value f2837(double h4_26070, Value col_26071, Value P15_26043, double W9_26049, Value trim2_26052, Value mat5_26045, Value L5_26047, Value K2_26042, Value c2_26048) { Globals& G = *now_; 
(void)({ const Value t45557 = P15_26043; ({ const Value t45558[] = {listed({listed({Value((-0.4)), Value(h4_26070)}), listed({Value((-0.1)), Value((h4_26070 + 0.75))}), listed({Value((W9_26049 + 0.1)), Value((h4_26070 + 0.75))}), listed({Value((W9_26049 + 0.4)), Value(h4_26070)})}), col_26071}; invoke(t45557, NM(487), SITE(28876), t45558, uint32_t(2)); }); });
Value l_26072 = Value(array());
{ double e_26073 = 0.0;
for (; (e_26073 <= 3.0); (e_26073 = (e_26073 + 1.0))) {
(void)({ const Value t45560 = l_26072; ({ const Value t45561[] = {listed({listed({Value((0.15 + ((e_26073 * (W9_26049 - 0.3)) / 3.0))), Value(0.25)}), listed({Value((0.15 + ((e_26073 * (W9_26049 - 0.3)) / 3.0))), Value(h4_26070)})})}; invoke(t45560, NM(2), SITE(28877), t45561, uint32_t(1)); }); });
} }
(void)({ const Value t45562 = P15_26043; ({ const Value t45563[] = {l_26072, trim2_26052, Value(Jmax(1.3, (0.16 * num(get(P15_26043, NM(302), SITE(28878))))))}; invoke(t45562, NM(210), SITE(28879), t45563, uint32_t(3)); }); });
(void)({ const Value t45564 = P15_26043; ({ const Value t45565[] = {Value((-0.3)), Value(0.0), Value((W9_26049 + 0.6)), Value(0.26), ({ const Value t45566[] = {listed({Value(138.0), Value(112.0), Value(84.0)})}; call(mat5_26045, undefined, t45566, uint32_t(1)); })}; invoke(t45564, NM(488), SITE(28880), t45565, uint32_t(5)); }); });
if (less(get(L5_26047, NM(65), SITE(28881)), Value(0.01), 1)) {
{
(void)({ const Value t45569 = ({ const Value t45567 = K2_26042; ({ const Value t45568[] = {G.WARM12_2843, Value((0.1 * num(get(L5_26047, NM(65), SITE(28882)))))}; invoke(t45567, NM(479), SITE(28883), t45568, uint32_t(2)); }); }); set(c2_26048, NM(27), t45569, SITE(28884)); t45569; });
(void)({ const Value t45570 = c2_26048; ({ const Value t45571[] = {({ const Value t45572 = P15_26043; ({ const Value t45573[] = {Value(0.0)}; invoke(t45572, NM(481), SITE(28885), t45573, uint32_t(1)); }); }), ({ const Value t45574 = P15_26043; ({ const Value t45575[] = {Value(h4_26070)}; invoke(t45574, NM(485), SITE(28886), t45575, uint32_t(1)); }); }), Value((W9_26049 * num(get(P15_26043, NM(302), SITE(28887))))), Value((h4_26070 * num(get(P15_26043, NM(302), SITE(28888)))))}; invoke(t45570, NM(46), SITE(28889), t45571, uint32_t(4)); }); });
}
}
return undefined;
}
// function 97204
Value w2962(const Call& c) { (void)c;     Value __26970 = c[0]; Value e_26971 = c[1]; 
return listed({listed({Value((num(e_26971) * 1.06)), Value(3.2)}), listed({Value((num(e_26971) * 1.06)), Value(4.1)})});
}
// r4 100258
Value f3060(Value n3_27674, double i_27661) { Globals& G = *now_; 
return ({ const Value t48900[] = {Value(i_27661), add(Value(8800.0), n3_27674)}; call(G.hash_268, undefined, t48900, uint32_t(2)); });
}
Value w3060(const Call& c) { (void)c; const double i_27661 = num(c.fn->held_()[0]); return Value(f3060(c[0], i_27661)); }
// function 100883
Value w3095(const Call& c) { (void)c;   const Value z_27873 = c.fn->held_()[0]; const double X_27886 = num(c.fn->held_()[1]);  Value q2_27891 = c[0]; 
return Value((((equal(get(q2_27891, NM(83), SITE(31146)), TX(587)) && less(get(q2_27891, NM(522), SITE(31147)), Value(55.0), 1)) && ({ Value t49315 = get(q2_27891, NM(522), SITE(31148)); less(t49315, add(z_27873, Value(30.0)), 0); })) && (std::fabs((num(get(q2_27891, NM(103), SITE(31149))) - X_27886)) < 34.0)));
}
// function 101472
Value w3116(const Call& c) { (void)c;   const Value stacks2_28023 = c.fn->held_()[0]; const bool isles2_28022 = truthy(c.fn->held_()[1]);  Value q2_28040 = c[0]; 
return ({ const Value t49602 = (truthy(stacks2_28023) ? get(q2_28040, NM(1677), SITE(31321)) : (isles2_28022 ? get(q2_28040, NM(1416), SITE(31322)) : get(q2_28040, NM(1678), SITE(31323)))); truthy(t49602) ? t49602 : Value(0.0); });
}
// function 104015
Value w3205(const Call& c) { Globals& G = *now_; (void)c;   const double a2_28879 = num(c.fn->held_()[0]); const double b_28880 = num(c.fn->held_()[1]); const double h4_28881 = num(c.fn->held_()[2]);  Value __28885 = c[0]; Value e_28886 = c[1]; 
return listed({listed({({ const Value t51527[] = {Value(a2_28879), Value(b_28880), Value((num(add(e_28886, Value(1.0))) / 9.0))}; call(G.mix3_265, undefined, t51527, uint32_t(3)); }), Value(0.1)}), listed({({ const Value t51528[] = {Value(a2_28879), Value(b_28880), Value((num(add(e_28886, Value(1.0))) / 9.0))}; call(G.mix3_265, undefined, t51528, uint32_t(3)); }), Value((h4_28881 + 0.1))})});
}
// function 109849
Value w3290(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_29638 = c.fn->held_()[0]; const Value css12_29639 = c.fn->held_()[1]; const Value mixc18_29640 = c.fn->held_()[2];  Value l_29684 = c[0]; Value k_29685 = c[1]; 
if (!truthy(lengthOf(l_29684, SITE(33255)))) {
return undefined;
}
(void)({ const Value t53162 = c2_29638; invoke(t53162, NM(119), SITE(33256), nullptr, uint32_t(0)); });
{ double e_29686 = 0.0;
for (; ({ double t53164 = e_29686; less(Value(t53164), lengthOf(l_29684, SITE(33257)), 0); }); (void)(e_29686 = (e_29686 + 2.0))) {
(void)({ const Value t53165 = c2_29638; ({ const Value t53166[] = {element(l_29684, e_29686), element(l_29684, (e_29686 + 1.0)), Value(1.1), Value(1.1)}; invoke(t53165, NM(120), SITE(33258), t53166, uint32_t(4)); }); });
} }
(void)({ const Value t53169 = ({ const Value t53167[] = {({ const Value t53168[] = {G.WARM18_3435, G.WHITE17_3434, Value(0.2)}; call(mixc18_29640, undefined, t53168, uint32_t(3)); }), Value(((0.85 * num(add(k_29685, Value(1.0)))) / 3.0))}; call(css12_29639, undefined, t53167, uint32_t(2)); }); set(c2_29638, NM(27), t53169, SITE(33259)); t53169; });
(void)({ const Value t53170 = c2_29638; invoke(t53170, NM(204), SITE(33260), nullptr, uint32_t(0)); });
return undefined;
}
// function 117710
Value w3496(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_31328 = c.fn->held_()[0]; const double X_31404 = num(c.fn->held_()[1]); const double z_31406 = num(c.fn->held_()[2]); const double sd_31407 = num(c.fn->held_()[3]); const Value seen4_31326 = c.fn->held_()[4]; const Value K2_31316 = c.fn->held_()[5]; const Value Q6_31317 = c.fn->held_()[6];   
return f3483(TX(2317), Value(X_31404), Value(z_31406), Value(4.0), Value(1.0), Value(double(i32(sd_31407) & i32(7.0))), G.PLANTER_3730, seen4_31326, K2_31316, Q6_31317);
}
// sparks 117884
Value f3536(Value K2_31521, Value P15_31522, double x_31523, double y_31524, Value m3_31525, Value k_31526, double n3_31527) { if (missing(n3_31527)) n3_31527 = 16.0; 
const Value t57351 = K2_31521; needObject(t57351); Value c2_31528 = get(t57351, NM(186), SITE(35790)); Value time_31529 = get(t57351, NM(507), SITE(35791));
(void)({ const double t57352 = Jmax(1.0, (0.05 * num(m3_31525))); set(c2_31528, NM(290), Value(t57352), SITE(35792)); t57352; });
{ double i_31530 = 0.0;
for (; (i_31530 < n3_31527); (i_31530 = (i_31530 + 1.0))) {
{
const Value t57354 = listOf(f380(time_31529, Value(0.55), Value(i_31530), k_31526)); Value u_31531 = element(t57354, 0.0); Value r4_31532 = element(t57354, 1.0); double T6_31533 = (num(u_31531) * 2.2); double v_31534 = (1.4 + (2.6 * num(({ const Value t57355[] = {Value(1.0)}; call(r4_31532, undefined, t57355, uint32_t(1)); })))); double a2_31535 = (0.3 + (1.5 * num(({ const Value t57356[] = {Value(2.0)}; call(r4_31532, undefined, t57356, uint32_t(1)); })))); double X_31536 = (x_31523 - ((std::cos(a2_31535) * v_31534) * T6_31533)); double Y_31537 = ((y_31524 + ((std::sin(a2_31535) * v_31534) * T6_31533)) - ((0.81 * T6_31533) * T6_31533));
if ((Y_31537 < 0.05)) {
continue;
}
(void)({ const Value t57361 = ({ const Value t57357 = K2_31521; ({ const Value t57358[] = {({ const Value t57359 = K2_31521; ({ const Value t57360[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), listed({Value(255.0), Value(130.0), Value(50.0)}), u_31531}; invoke(t57359, NM(480), SITE(35793), t57360, uint32_t(3)); }); }), Value((1.0 - (num(u_31531) * 0.8)))}; invoke(t57357, NM(479), SITE(35794), t57358, uint32_t(2)); }); }); set(c2_31528, NM(27), t57361, SITE(35795)); t57361; });
(void)({ const Value t57362 = c2_31528; ({ const Value t57363[] = {({ const Value t57364 = P15_31522; ({ const Value t57365[] = {Value(X_31536)}; invoke(t57364, NM(481), SITE(35796), t57365, uint32_t(1)); }); }), ({ const Value t57366 = P15_31522; ({ const Value t57367[] = {Value(Y_31537)}; invoke(t57366, NM(485), SITE(35797), t57367, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(m3_31525)))), Value(Jmax(1.3, (0.07 * num(m3_31525))))}; invoke(t57362, NM(46), SITE(35798), t57363, uint32_t(4)); }); });
}
} }
return undefined;
}
// garden 118168
Value f3555(Value K2_31687, Value Q6_31688, double z_31689, double share9_31690) { Globals& G = *now_; 
double G23_31691 = (9.0 + (z_31689 * 0.02)); const Value t57802 = listOf(({ const Value t57801[] = {K2_31687, Value(z_31689), Value(10.0)}; call(G.span3_3705, undefined, t57801, uint32_t(3)); })); Value x02_31692 = element(t57802, 0.0); Value x12_31693 = element(t57802, 1.0);
{ Box* i_31694 = box(Value(std::floor((num(x02_31692) / G23_31691))));
for (bool t57803 = false;; t57803 = true) { if (t57803) { i_31694 = box(i_31694->v); (i_31694->v = Value((num(i_31694->v) + 1.0)));
 } if (!({ Value t57804 = i_31694->v; less(t57804, Value(std::ceil((num(x12_31693) / G23_31691))), 2); })) break;
{

if (less(f3556(0.0, Q6_31688, z_31689, i_31694), Value(share9_31690), 1)) {
continue;
}
double X_31696 = (num(({ Value t57805 = i_31694->v; add(t57805, f3556(1.0, Q6_31688, z_31689, i_31694)); })) * G23_31691); double sd_31697 = double(i32((num(f3556(2.0, Q6_31688, z_31689, i_31694)) * 9.0)) | i32(0.0)); double w_31698 = (6.0 + Jmod(sd_31697, 4.0)); double h4_31699 = (8.0 + Jmod(sd_31697, 5.0));
if ((less(Value(X_31696), add(({ const Value t57806 = Q6_31688; ({ const Value t57807[] = {Value(z_31689)}; invoke(t57806, NM(60), SITE(36020), t57807, uint32_t(1)); }); }), Value(8.0)), 0) || (X_31696 > (num(({ const Value t57808 = Q6_31688; ({ const Value t57809[] = {Value(z_31689)}; invoke(t57808, NM(129), SITE(36021), t57809, uint32_t(1)); }); })) - 8.0)))) {
continue;
}
(void)({ const Value t57810[] = {K2_31687, glue({TX(2338), Value(w_31698), TX(254), Value(h4_31699), TX(254), Value(sd_31697)}), Value((w_31698 * 1.5)), Value((-0.3)), Value(((h4_31699 * 1.25) + 1.0)), ({ const Value t57811 = K2_31687; ({ const Value t57812[] = {Value(X_31696), Value(z_31689)}; invoke(t57811, NM(523), SITE(36022), t57812, uint32_t(2)); }); }), ({ const Value t57813 = K2_31687; ({ const Value t57814[] = {({ const Value t57815 = Q6_31688; ({ const Value t57816[] = {Value(X_31696)}; invoke(t57815, NM(611), SITE(36023), t57816, uint32_t(1)); }); }), Value(z_31689)}; invoke(t57813, NM(524), SITE(36024), t57814, uint32_t(2)); }); }), Value(({ Value t57817 = get(K2_31687, NM(116), SITE(36025)); (num(t57817) / num(add(Value(z_31689), get(K2_31687, NM(517), SITE(36026))))); })), Value(function(w3557, "", 1, {Value(w_31698), Value(h4_31699), Value(sd_31697)}, 2))}; call(G.lay2_7830, undefined, t57810, uint32_t(9)); });
}
} }
return undefined;
}
// r4 118422
Value f3578(double i_31890, Value sd_31886) { Globals& G = *now_; 
return ({ const Value t58378[] = {sd_31886, Value(90.0), Value(i_31890)}; call(G.hash_268, undefined, t58378, uint32_t(3)); });
}
// gateFace 119931
Value f3697(Value B14_32784, double w_32785, double h4_32786, Value inner_32787) { Globals& G = *now_; 
Value face7_32788 = ({ const Value t60223 = (truthy(inner_32787) ? listed({Value(214.0), Value(200.0), Value(172.0)}) : listed({Value(168.0), Value(176.0), Value(182.0)})); ({ const Value t60224[] = {Value(function(w3698, "", 1, {}, 2))}; invoke(t60223, NM(16), SITE(37523), t60224, uint32_t(1)); }); }); double x_32789 = ((-w_32785) / 2.0);
for (Walk t60225(listed({Value(0.0), Value(1.0)})); t60225.next();) { Value e_32791 = t60225.now();
{
double y_32792 = ((num(e_32791) * h4_32786) / 2.0);
(void)({ const Value t60226 = B14_32784; ({ const Value t60227[] = {Value(x_32789), Value(y_32792), Value(w_32785), Value((h4_32786 / 2.0)), face7_32788, Value(0.0)}; invoke(t60226, NM(488), SITE(37524), t60227, uint32_t(6)); }); });
for (Walk t60228(listed({Value(0.9), Value(1.5), Value(2.1)})); t60228.next();) { Value r4_32793 = t60228.now();
(void)({ const Value t60229 = B14_32784; ({ const Value t60230[] = {Value(x_32789), (truthy(e_32791) ? add(add(Value(y_32792), r4_32793), Value(0.2)) : Value((((y_32792 + (h4_32786 / 2.0)) - num(r4_32793)) - 0.4))), Value(w_32785), Value(0.14), ({ const Value t60231 = face7_32788; ({ const Value t60232[] = {Value(function(w3699, "", 1, {}, 2))}; invoke(t60231, NM(16), SITE(37525), t60232, uint32_t(1)); }); }), Value(0.0)}; invoke(t60229, NM(488), SITE(37526), t60230, uint32_t(6)); }); });
}
{ double u_32795 = 1.0;
for (; (u_32795 < 6.0); (u_32795 = (u_32795 + 1.0))) {
(void)({ const Value t60234 = B14_32784; ({ const Value t60235[] = {Value(((x_32789 + ((w_32785 * u_32795) / 6.0)) - 0.03)), Value(y_32792), Value(0.06), Value((h4_32786 / 2.0)), ({ const Value t60236 = face7_32788; ({ const Value t60237[] = {Value(function(w3700, "", 1, {}, 2))}; invoke(t60236, NM(16), SITE(37527), t60237, uint32_t(1)); }); }), Value(0.0)}; invoke(t60234, NM(488), SITE(37528), t60235, uint32_t(6)); }); });
} }
(void)({ const Value t60238[] = {B14_32784, Value(x_32789), Value((truthy(e_32791) ? (y_32792 + 0.3) : ((y_32792 + (h4_32786 / 2.0)) - 0.75))), Value(w_32785), Value(0.45)}; call(G.hazard_3791, undefined, t60238, uint32_t(5)); });
(void)({ const Value t60239 = B14_32784; ({ const Value t60240[] = {Value(x_32789), Value((truthy(e_32791) ? y_32792 : ((y_32792 + (h4_32786 / 2.0)) - 0.16))), Value(w_32785), Value(0.16), listed({Value(26.0), Value(28.0), Value(32.0)}), Value(0.0)}; invoke(t60239, NM(488), SITE(37529), t60240, uint32_t(6)); }); });
}
}
return undefined;
}
// rocket 121223
Value f3749(Value K2_33181, Value P15_33182, Value x_33183, Value h4_33184, Value mat5_33185, Value o_33186) { Globals& G = *now_; if (missing(o_33186)) o_33186 = Value(object()); 
double w_33187 = (num(h4_33184) * 0.085);
(void)({ const Value t61058 = P15_33182; ({ const Value t61059[] = {listed({listed({Value((num(x_33183) - w_33187)), Value((num(h4_33184) * 0.1))}), listed({Value((num(x_33183) - w_33187)), Value((num(h4_33184) * 0.72))}), listed({Value((num(x_33183) - w_33187)), Value((num(h4_33184) * 0.93)), x_33183, h4_33184}), listed({add(x_33183, Value(w_33187)), Value((num(h4_33184) * 0.93)), add(x_33183, Value(w_33187)), Value((num(h4_33184) * 0.72))}), listed({add(x_33183, Value(w_33187)), Value((num(h4_33184) * 0.1))})}), ({ const Value t61060[] = {({ const Value t61061 = get(o_33186, NM(6), SITE(38064)); truthy(t61061) ? t61061 : listed({Value(214.0), Value(214.0), Value(210.0)}); })}; call(mat5_33185, undefined, t61060, uint32_t(1)); })}; invoke(t61058, NM(722), SITE(38065), t61059, uint32_t(2)); }); });
for (Walk t61062(listed({Value((-1.0)), Value(1.0)})); t61062.next();) { Value s2_33188 = t61062.now();
{
(void)({ const Value t61063 = P15_33182; ({ const Value t61064[] = {listed({listed({add(x_33183, Value((num(s2_33188) * w_33187))), Value((num(h4_33184) * 0.3))}), listed({add(x_33183, Value(((num(s2_33188) * w_33187) * 2.5))), Value((num(h4_33184) * 0.04))}), listed({add(x_33183, Value(((num(s2_33188) * w_33187) * 2.5))), Value(0.0)}), listed({add(x_33183, Value(((num(s2_33188) * w_33187) * 1.9))), Value(0.0)}), listed({add(x_33183, Value((num(s2_33188) * w_33187))), Value((num(h4_33184) * 0.12))})}), ({ const Value t61065[] = {({ const Value t61066 = get(o_33186, NM(1758), SITE(38066)); truthy(t61066) ? t61066 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_33185, undefined, t61065, uint32_t(1)); })}; invoke(t61063, NM(487), SITE(38067), t61064, uint32_t(2)); }); });
(void)({ const Value t61067 = P15_33182; ({ const Value t61068[] = {listed({listed({add(x_33183, Value((num(s2_33188) * w_33187))), Value((num(h4_33184) * 0.8))}), listed({add(x_33183, Value(((num(s2_33188) * w_33187) * 1.7))), Value((num(h4_33184) * 0.72))}), listed({add(x_33183, Value((num(s2_33188) * w_33187))), Value((num(h4_33184) * 0.7))})}), ({ const Value t61069[] = {({ const Value t61070 = get(o_33186, NM(1758), SITE(38068)); truthy(t61070) ? t61070 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_33185, undefined, t61069, uint32_t(1)); })}; invoke(t61067, NM(487), SITE(38069), t61068, uint32_t(2)); }); });
}
}
(void)({ const Value t61071 = P15_33182; ({ const Value t61072[] = {Value((num(x_33183) - w_33187)), Value((num(h4_33184) * 0.46)), Value((2.0 * w_33187)), Value((num(h4_33184) * 0.04)), ({ const Value t61073[] = {({ const Value t61074 = get(o_33186, NM(1758), SITE(38070)); truthy(t61074) ? t61074 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_33185, undefined, t61073, uint32_t(1)); }), Value(false)}; invoke(t61071, NM(488), SITE(38071), t61072, uint32_t(6)); }); });
for (Walk t61075(listed({Value(0.56), Value(0.64)})); t61075.next();) { Value y_33189 = t61075.now();
(void)({ const Value t61076 = P15_33182; ({ const Value t61077[] = {x_33183, Value((num(h4_33184) * num(y_33189))), Value((w_33187 * 0.3)), ({ const Value t61078 = K2_33181; ({ const Value t61079[] = {({ const Value t61080 = K2_33181; ({ const Value t61081[] = {({ const Value t61082 = mat5_33185; ({ const Value t61083[] = {listed({Value(40.0), Value(50.0), Value(60.0)})}; invoke(t61082, NM(1757), SITE(38072), t61083, uint32_t(1)); }); }), G.WARM24_3851, Value((0.8 * num(get(get(K2_33181, NM(207), SITE(38073)), NM(65), SITE(38074)))))}; invoke(t61080, NM(480), SITE(38075), t61081, uint32_t(3)); }); })}; invoke(t61078, NM(479), SITE(38076), t61079, uint32_t(1)); }); }), Value(true)}; invoke(t61076, NM(349), SITE(38077), t61077, uint32_t(5)); }); });
}
(void)({ const Value t61084 = P15_33182; ({ const Value t61085[] = {listed({listed({Value((num(x_33183) - (w_33187 * 0.6))), Value((num(h4_33184) * 0.1))}), listed({add(x_33183, Value((w_33187 * 0.6))), Value((num(h4_33184) * 0.1))}), listed({add(x_33183, Value((w_33187 * 0.8))), Value((num(h4_33184) * 0.04))}), listed({Value((num(x_33183) - (w_33187 * 0.8))), Value((num(h4_33184) * 0.04))})}), ({ const Value t61086[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(mat5_33185, undefined, t61086, uint32_t(1)); })}; invoke(t61084, NM(487), SITE(38078), t61085, uint32_t(2)); }); });
return undefined;
}
// paint4 122605
Value f3773(Value c2_33294, double al_33312, Value x_33305, double u_33306, Value base11_33309, Value css12_33296, Value rock3_33314, Value mixc18_33297, Value L5_33295, Value d_33308, Value snow2_33315, Value far8_33301, Value K2_33293) { Globals& G = *now_; 
(void)({ const Value t61362 = c2_33294; invoke(t61362, NM(35), SITE(38268), nullptr, uint32_t(0)); });
(void)({ const Value t61363 = c2_33294; const Value t61365 = get(t61363, NM(30), SITE(38269)); const double t61366 = (num(t61365) * al_33312); set(t61363, NM(30), Value(t61366), SITE(38270)); t61366; });
double R6_33328 = 24.0; double n3_33329 = 90.0;
(void)({ const Value t61367 = c2_33294; invoke(t61367, NM(119), SITE(38271), nullptr, uint32_t(0)); });
{ double i_33335 = 0.0;
for (; (i_33335 <= n3_33329); (i_33335 = (i_33335 + 1.0))) {
(void)({ const Value t61369 = c2_33294; const Value t61370 = element(t61369, (truthy(i_33335) ? TX(257) : TX(258))); ({ const Value t61371[] = {add(x_33305, Value((f3774(i_33335, n3_33329, R6_33328) * u_33306))), Value(f3771((f3772(Value(f3774(i_33335, n3_33329, R6_33328)), far8_33301) - 380.0), base11_33309, u_33306))}; call(t61370, t61369, t61371, uint32_t(2)); }); });
} }
(void)({ const Value t61372 = c2_33294; ({ const Value t61373[] = {add(x_33305, Value((R6_33328 * u_33306))), add(base11_33309, Value(40.0))}; invoke(t61372, NM(276), SITE(38272), t61373, uint32_t(2)); }); });
(void)({ const Value t61374 = c2_33294; ({ const Value t61375[] = {Value((num(x_33305) - (R6_33328 * u_33306))), add(base11_33309, Value(40.0))}; invoke(t61374, NM(276), SITE(38273), t61375, uint32_t(2)); }); });
(void)({ const Value t61376 = c2_33294; invoke(t61376, NM(277), SITE(38274), nullptr, uint32_t(0)); });
Value g_33331 = ({ const Value t61377 = c2_33294; ({ const Value t61378[] = {Value(0.0), Value(f3771(3400.0, base11_33309, u_33306)), Value(0.0), add(base11_33309, Value(6.0))}; invoke(t61377, NM(301), SITE(38275), t61378, uint32_t(4)); }); });
(void)({ const Value t61379 = g_33331; ({ const Value t61380[] = {Value(0.0), ({ const Value t61381[] = {rock3_33314}; call(css12_33296, undefined, t61381, uint32_t(1)); })}; invoke(t61379, NM(45), SITE(38276), t61380, uint32_t(2)); }); });
(void)({ const Value t61382 = g_33331; ({ const Value t61383[] = {Value(0.6), ({ const Value t61384[] = {({ const Value t61385[] = {rock3_33314, get(L5_33295, NM(506), SITE(38277)), Value(0.12)}; call(mixc18_33297, undefined, t61385, uint32_t(3)); })}; call(css12_33296, undefined, t61384, uint32_t(1)); })}; invoke(t61382, NM(45), SITE(38278), t61383, uint32_t(2)); }); });
(void)({ const Value t61386 = g_33331; ({ const Value t61387[] = {Value(1.0), ({ const Value t61388[] = {({ const Value t61389[] = {rock3_33314, get(L5_33295, NM(506), SITE(38279)), Value(0.55)}; call(mixc18_33297, undefined, t61389, uint32_t(3)); })}; call(css12_33296, undefined, t61388, uint32_t(1)); })}; invoke(t61386, NM(45), SITE(38280), t61387, uint32_t(2)); }); });
(void)({ const Value t61390 = g_33331; set(c2_33294, NM(27), t61390, SITE(38281)); t61390; });
(void)({ const Value t61391 = c2_33294; invoke(t61391, NM(204), SITE(38282), nullptr, uint32_t(0)); });
Value line10_33332 = ({ const Value t61392[] = {d_33308}; call(G.snowOn2_3972, undefined, t61392, uint32_t(1)); });
if (less(line10_33332, Value(3780.0), 0)) {
{
(void)({ const Value t61393 = c2_33294; invoke(t61393, NM(119), SITE(38283), nullptr, uint32_t(0)); });
Value l_33336 = Value(array());
{ double i_33337 = 0.0;
for (; (i_33337 <= n3_33329); (i_33337 = (i_33337 + 1.0))) {
{
double r4_33338 = f3774(i_33337, n3_33329, R6_33328);
if (({ double t61395 = f3772(Value(r4_33338), far8_33301); (t61395 > (num(line10_33332) - 260.0)); })) {
(void)({ const Value t61396 = l_33336; ({ const Value t61397[] = {Value(r4_33338)}; invoke(t61396, NM(2), SITE(38284), t61397, uint32_t(1)); }); });
}
}
} }
if (less(lengthOf(l_33336, SITE(38285)), Value(2.0), 1)) {
{
(void)({ const Value t61398 = l_33336; ({ const Value t61399[] = {Value(function(w3775, "", 2, {c2_33294, x_33305, Value(u_33306), far8_33301, base11_33309}, 2))}; invoke(t61398, NM(21), SITE(38286), t61399, uint32_t(1)); }); });
Value a2_33339 = element(l_33336, 0.0); Value b_33340 = ({ const Value t61400 = l_33336; ({ const Value t61401[] = {Value((-1.0))}; invoke(t61400, NM(81), SITE(38287), t61401, uint32_t(1)); }); }); double k_33341 = 46.0;
{ double i_33344 = k_33341;
for (; (i_33344 >= 0.0); (i_33344 = (i_33344 - 1.0))) {
{
Value r4_33345 = ({ const Value t61403[] = {a2_33339, b_33340, Value((i_33344 / k_33341))}; call(G.mix3_265, undefined, t61403, uint32_t(3)); }); double t_33346 = (truthy(double(i32(i_33344) & i32(1.0))) ? 1.0 : 0.0); double h4_33347 = ({ double t61407 = f3772(r4_33345, far8_33301); Jmin(t61407, num(({ Value t61406 = add(line10_33332, Value(((truthy(t_33346) ? (-240.0) : 210.0) * (0.5 + (0.9 * num(({ const Value t61404[] = {Value(9.0), Value(i_33344)}; call(G.hash_268, undefined, t61404, uint32_t(2)); }))))))); add(t61406, Value((160.0 * num(({ const Value t61405[] = {Value(3.0), Value(8.0), Value((num(r4_33345) * 2.0))}; call(G.noise_269, undefined, t61405, uint32_t(3)); }))))); }))); });
(void)({ const Value t61408 = c2_33294; ({ const Value t61409[] = {add(x_33305, Value(({ double t61411 = (num(r4_33345) * u_33306); (t61411 * num(({ const Value t61410[] = {Value(0.9), Value(1.0), Value(t_33346)}; call(G.mix3_265, undefined, t61410, uint32_t(3)); }))); }))), Value(f3771((h4_33347 - 380.0), base11_33309, u_33306))}; invoke(t61408, NM(276), SITE(38288), t61409, uint32_t(2)); }); });
}
} }
(void)({ const Value t61412 = c2_33294; invoke(t61412, NM(277), SITE(38289), nullptr, uint32_t(0)); });
(void)({ const Value t61414 = ({ const Value t61413[] = {snow2_33315}; call(css12_33296, undefined, t61413, uint32_t(1)); }); set(c2_33294, NM(27), t61414, SITE(38290)); t61414; });
(void)({ const Value t61415 = c2_33294; invoke(t61415, NM(204), SITE(38291), nullptr, uint32_t(0)); });
}
}
}
}
if (!truthy(far8_33301)) {
{
(void)({ const Value t61416[] = {({ const Value t61417[] = {K2_33293}; call(G.sunSide_1027, undefined, t61417, uint32_t(1)); }), Value(function(w3776, "", 2, {c2_33294, x_33305, Value(u_33306), base11_33309, css12_33296, mixc18_33297, rock3_33314, L5_33295, far8_33301}, 2))}; call(G.halves_1028, undefined, t61416, uint32_t(2)); });
(void)({ const Value t61418 = c2_33294; invoke(t61418, NM(119), SITE(38292), nullptr, uint32_t(0)); });
{ double i_33352 = 0.0;
for (; (i_33352 < 13.0); (i_33352 = (i_33352 + 1.0))) {
{
double q2_33353 = (((i_33352 / 12.0) * 2.0) - 1.0); double r0_33354 = (q2_33353 * 0.9); double r12_33355 = (q2_33353 * (2.4 + (1.4 * num(({ const Value t61420[] = {Value(4.0), Value(i_33352)}; call(G.hash_268, undefined, t61420, uint32_t(2)); }))))); double h0_33356 = ({ double t61422 = ((f3772(Value(r0_33354), far8_33301) - 380.0) - 250.0); (t61422 - (300.0 * num(({ const Value t61421[] = {Value(5.0), Value(i_33352)}; call(G.hash_268, undefined, t61421, uint32_t(2)); })))); });
(void)({ const Value t61423 = c2_33294; ({ const Value t61424[] = {add(x_33305, Value((r0_33354 * u_33306))), Value(f3771(Jmin(h0_33356, (f3772(Value(r0_33354), far8_33301) - 420.0)), base11_33309, u_33306))}; invoke(t61423, NM(326), SITE(38293), t61424, uint32_t(2)); }); });
(void)({ const Value t61425 = c2_33294; ({ const Value t61426[] = {add(x_33305, Value((r12_33355 * u_33306))), Value(f3771(({ double t61428 = (f3772(Value(r12_33355), far8_33301) - 520.0); Jmin(t61428, ((h0_33356 - 700.0) - (500.0 * num(({ const Value t61427[] = {Value(6.0), Value(i_33352)}; call(G.hash_268, undefined, t61427, uint32_t(2)); }))))); }), base11_33309, u_33306))}; invoke(t61425, NM(276), SITE(38294), t61426, uint32_t(2)); }); });
}
} }
(void)({ const Value t61431 = ({ const Value t61429[] = {({ const Value t61430[] = {rock3_33314, get(L5_33295, NM(13), SITE(38295)), Value(0.5)}; call(mixc18_33297, undefined, t61430, uint32_t(3)); }), Value(0.22)}; call(css12_33296, undefined, t61429, uint32_t(2)); }); set(c2_33294, NM(289), t61431, SITE(38296)); t61431; });
(void)({ const double t61432 = 0.9; set(c2_33294, NM(290), Value(t61432), SITE(38297)); t61432; });
(void)({ const Value t61433 = c2_33294; invoke(t61433, NM(291), SITE(38298), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t61434 = c2_33294; invoke(t61434, NM(40), SITE(38299), nullptr, uint32_t(0)); });
return undefined;
}
// hh 123812
double f3889(Value X_34231, double H7_34196, Value a0_34219, Value b0_34220) { Globals& G = *now_; 
return (H7_34196 * num(({ const Value t63540[] = {Value(({ double t63541 = (num(X_34231) - num(a0_34219)); Jmin(t63541, (num(b0_34220) - num(X_34231))); })), Value(0.0), Value(190.0)}; call(G.ease_267, undefined, t63540, uint32_t(3)); })));
}
// A3 129797
Value f4108(Value f3_35989, Value o_35990, double y_35991, Value R6_35945, Value H7_35954, Value out10_35949) { 
Value z_35992 = ({ const Value t67512[] = {f3_35989, o_35990, Value(0.0)}; call(R6_35945, undefined, t67512, uint32_t(3)); });
return listed({element(z_35992, 0.0), Value(((num(H7_35954) - num(get(out10_35949, NM(8), SITE(41373)))) + y_35991)), element(z_35992, 2.0)});
}
// near14 130305
Value f4215(Value l_36512, double v_36513) { 
return get(element(l_36512, Jround((v_36513 * (num(lengthOf(l_36512, SITE(42288))) - 1.0)))), NM(124), SITE(42289));
}
// css12 132670
Value f4431(Value v_38398, Value tone3_38359) { 
const Value t71569 = listOf(({ const Value t71568[] = {v_38398}; call(tone3_38359, undefined, t71568, uint32_t(1)); })); Value r4_38399 = element(t71569, 0.0); Value g_38400 = element(t71569, 1.0); Value b_38401 = element(t71569, 2.0);
return glue({TX(470), Value(double(i32(num(r4_38399)) | i32(0.0))), TX(1), Value(double(i32(num(g_38400)) | i32(0.0))), TX(1), Value(double(i32(num(b_38401)) | i32(0.0))), TX(22)});
}
// h4 132673
Value f4434(double e_38405, double n3_38357) { Globals& G = *now_; 
return ({ const Value t71572[] = {Value(411.0), Value(n3_38357), Value(e_38405)}; call(G.hash_268, undefined, t71572, uint32_t(3)); });
}
// function 135008
Value w4487(const Call& c) { (void)c;     Value p_38756 = c[0]; Value q3_38757 = c[1]; 
return Value(({ Value t72059 = get(p_38756, NM(522), SITE(44261)); (num(t72059) - num(get(q3_38757, NM(522), SITE(44262)))); }));
}
// nose 135352
double f4526(Value sd_39006, Value X_39007) { Globals& G = *now_; 
double i_39008 = std::floor((num(X_39007) / G.WIDE10_4445));

if (less(Value(f4527(i_39008, sd_39006)), X_39007, 1)) {
(i_39008 = (i_39008 - 1.0));
}
double l_39010 = f4527(i_39008, sd_39006); double u_39011 = ({ double t72393 = (num(X_39007) - l_39010); (t72393 / (f4527((i_39008 + 1.0), sd_39006) - l_39010)); });
return ((0.45 + (0.55 * num(({ const Value t72394[] = {sd_39006, Value(2007.0), Value(i_39008)}; call(G.hash_268, undefined, t72394, uint32_t(3)); })))) * Jpow(std::sin((M_PI * u_39011)), 0.7));
}
// function 137567
Value w4587(const Call& c) { (void)c;   const Value base11_39604 = c.fn->held_()[0];  Value s2_39608 = c[0]; 
return Value(!truthy(({ const Value t73555 = base11_39604; ({ const Value t73556[] = {s2_39608}; invoke(t73555, NM(84), SITE(45263), t73556, uint32_t(1)); }); })));
}
// function 137696
Value w4593(const Call& c) { (void)c;     Value s2_39662 = c[0]; 
return listed({get(s2_39662, NM(368), SITE(45432)), (truthy(get(s2_39662, NM(491), SITE(45436))) ? get(get(s2_39662, NM(491), SITE(45433)), NM(369), SITE(45434)) : get(s2_39662, NM(369), SITE(45435)))});
}
// function 138024
Value w4649(const Call& c) { (void)c;   const Value q2_39892 = c.fn->held_()[0]; const double nl_39897 = num(c.fn->held_()[1]);  Value __39907 = c[0]; Value i_39908 = c[1]; 
return ({ Value t74256 = get(q2_39892, NM(368), SITE(45932)); add(t74256, Value(({ Value t74255 = get(q2_39892, NM(140), SITE(45933)); (num(t74255) * (truthy(({ const Value t74254 = get(q2_39892, NM(15), SITE(45934)); !truthy(t74254) ? t74254 : Value(less(get(q2_39892, NM(4), SITE(45935)), Value(5.0), 1)); })) ? (0.5 - (0.5 * std::cos(((M_PI * num(i_39908)) / nl_39897)))) : (num(i_39908) / nl_39897))); }))); });
}
// cuts2 138057
Value f4662(Value b_39957, Box* over25_39791, Value s2_39773, Value f3_39751) { Globals& G = *now_; 
if (truthy(({ const Value t74277 = ({ const Value t74276 = lengthOf(over25_39791->v, SITE(45944)); truthy(t74276) ? t74276 : get(over25_39791->v, NM(862), SITE(45945)); }); truthy(t74277) ? t74277 : Value(equal(get(s2_39773, NM(83), SITE(45946)), TX(1085))); }))) {
return over25_39791->v;
}
for (Walk t74278(get(f3_39751, NM(117), SITE(45947))); t74278.next();) { Value q2_39958 = t74278.now();
{
if (((equal(q2_39958, s2_39773) || ({ Value t74279 = get(q2_39958, NM(126), SITE(45948)); less(t74279, get(s2_39773, NM(126), SITE(45949)), 0); })) || equal(get(q2_39958, NM(1870), SITE(45950)), TX(2612)))) {
continue;
}
Value bs_39959 = ({ const Value t74280[] = {Value(({ Value t74281 = get(q2_39958, NM(368), SITE(45951)); Jmax(num(t74281), num(get(s2_39773, NM(368), SITE(45952)))); }))}; call(b_39957, undefined, t74280, uint32_t(1)); });
bool level2_39960 = (less(({ const Value t74282[] = {Value((num(get(q2_39958, NM(129), SITE(45953))) - num(bs_39959)))}; call(G.abs10_4509, undefined, t74282, uint32_t(1)); }), Value(0.25), 0) && equal(({ const Value t74283[] = {get(q2_39958, NM(369), SITE(45954))}; call(b_39957, undefined, t74283, uint32_t(1)); }), bs_39959));
for (Walk t74284(listed({(level2_39960 ? null : q2_39958), get(q2_39958, NM(491), SITE(45955))})); t74284.next();) { Value e_39961 = t74284.now();
if (truthy(({ const Value t74286 = e_39961; !truthy(t74286) ? t74286 : Value(less(({ const Value t74285[] = {get(e_39961, NM(321), SITE(45956)), get(e_39961, NM(322), SITE(45957)), Value((num(get(s2_39773, NM(321), SITE(45958))) - 2.0)), add(get(s2_39773, NM(322), SITE(45959)), Value(2.0))}; call(G.cross4_4518, undefined, t74285, uint32_t(4)); }), Value(0.1), 1)); }))) {
(void)({ const Value t74287 = over25_39791->v; ({ const Value t74288[] = {({ const Value t74289[] = {e_39961}; call(G.hull5_4530, undefined, t74289, uint32_t(1)); })}; invoke(t74287, NM(2), SITE(45960), t74288, uint32_t(1)); }); });
}
}
}
}
(void)({ const double t74290 = 1.0; set(over25_39791->v, NM(862), Value(t74290), SITE(45961)); t74290; });
return over25_39791->v;
}
// function 138181
Value w4686(const Call& c) { (void)c;   Box* B14_39785 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_40098 = c[0]; Value y_40099 = c[1]; Value b2_40100 = c[2]; 
return listed({Value((num(b2_40100) - num(B14_39785->v))), Value((num(y_40099) * 1.3))});
}
// gap2 138931
Value f4786(Value x_40706, Value X_40707, double Y_40708, Value W9_40709, Value pos_40710) { Globals& G = *now_; 
double a2_40712 = f4787(Value(0.0), X_40707, W9_40709); double b_40713 = f4787(Value(G.WIDE11_4558), X_40707, W9_40709); double p_40714 = f4787(pos_40710, X_40707, W9_40709); bool in__40715 = (less(pos_40710, Value((-G.EARLY_4559)), 3) && less(pos_40710, Value(G.WIDE11_4558), 0)); Value c2_40716 = (in__40715 ? TX(2623) : (less(pos_40710, Value(G.WIDE11_4558), 3) ? get(G.C_30, NM(24), SITE(46863)) : get(G.C_30, NM(39), SITE(46864))));
(void)({ const Value t75323 = TX(2635); set(x_40706, NM(27), t75323, SITE(46865)); t75323; });
(void)({ const Value t75324 = x_40706; invoke(t75324, NM(119), SITE(46866), nullptr, uint32_t(0)); });
(void)({ const Value t75325 = x_40706; ({ const Value t75326[] = {Value(((num(X_40707) - num(W9_40709)) - 8.0)), Value((Y_40708 - 25.0)), add(W9_40709, Value(16.0)), Value(41.0), Value(6.0)}; invoke(t75325, NM(1634), SITE(46867), t75326, uint32_t(5)); }); });
(void)({ const Value t75327 = x_40706; invoke(t75327, NM(204), SITE(46868), nullptr, uint32_t(0)); });
(void)({ const Value t75328 = TX(2621); set(x_40706, NM(27), t75328, SITE(46869)); t75328; });
(void)({ const Value t75329 = x_40706; ({ const Value t75330[] = {Value((num(X_40707) - num(W9_40709))), Value(Y_40708), W9_40709, Value(3.0)}; invoke(t75329, NM(46), SITE(46870), t75330, uint32_t(4)); }); });
(void)({ const Value t75331 = c2_40716; set(x_40706, NM(27), t75331, SITE(46871)); t75331; });
(void)({ const Value t75332 = x_40706; ({ const Value t75333[] = {Value((num(X_40707) - num(W9_40709))), Value(Y_40708), Value(Jmax(0.0, num(add(Value((p_40714 - num(X_40707))), W9_40709)))), Value(3.0)}; invoke(t75332, NM(46), SITE(46872), t75333, uint32_t(4)); }); });
(void)({ const Value t75334 = (in__40715 ? TX(2623) : TX(2636)); set(x_40706, NM(27), t75334, SITE(46873)); t75334; });
(void)({ const Value t75335 = x_40706; ({ const Value t75336[] = {Value(a2_40712), Value((Y_40708 - 4.0)), Value((b_40713 - a2_40712)), Value(11.0)}; invoke(t75335, NM(46), SITE(46874), t75336, uint32_t(4)); }); });
(void)({ const Value t75337 = x_40706; invoke(t75337, NM(119), SITE(46875), nullptr, uint32_t(0)); });
(void)({ const Value t75338 = x_40706; ({ const Value t75339[] = {Value((p_40714 + 5.0)), Value((Y_40708 + 1.5))}; invoke(t75338, NM(326), SITE(46876), t75339, uint32_t(2)); }); });
(void)({ const Value t75340 = x_40706; ({ const Value t75341[] = {Value((p_40714 - 6.0)), Value((Y_40708 - 5.0))}; invoke(t75340, NM(276), SITE(46877), t75341, uint32_t(2)); }); });
(void)({ const Value t75342 = x_40706; ({ const Value t75343[] = {Value((p_40714 - 6.0)), Value((Y_40708 + 8.0))}; invoke(t75342, NM(276), SITE(46878), t75343, uint32_t(2)); }); });
(void)({ const Value t75344 = x_40706; invoke(t75344, NM(277), SITE(46879), nullptr, uint32_t(0)); });
(void)({ const Value t75345 = TX(200); set(x_40706, NM(27), t75345, SITE(46880)); t75345; });
(void)({ const Value t75346 = x_40706; invoke(t75346, NM(204), SITE(46881), nullptr, uint32_t(0)); });
(void)({ const Value t75347 = TX(2637); set(x_40706, NM(289), t75347, SITE(46882)); t75347; });
(void)({ const double t75348 = 1.0; set(x_40706, NM(290), Value(t75348), SITE(46883)); t75348; });
(void)({ const Value t75349 = x_40706; invoke(t75349, NM(291), SITE(46884), nullptr, uint32_t(0)); });
(void)({ const Value t75351 = ({ const Value t75350[] = {Value(14.0), Value(600.0)}; call(G.F_31, undefined, t75350, uint32_t(2)); }); set(x_40706, NM(26), t75351, SITE(46885)); t75351; });
(void)({ const Value t75352 = c2_40716; set(x_40706, NM(27), t75352, SITE(46886)); t75352; });
(void)({ const Value t75353 = x_40706; ({ const Value t75354[] = {(in__40715 ? TX(2638) : (less(pos_40710, Value(0.0), 1) ? glue({({ const Value t75355 = G.U_21; ({ const Value t75356[] = {TX(2639), pos_40710, Value(1.0)}; invoke(t75355, NM(103), SITE(46887), t75356, uint32_t(3)); }); }), TX(2640)}) : glue({({ const Value t75357 = G.U_21; ({ const Value t75358[] = {TX(2639), Value((-num(pos_40710))), Value(1.0)}; invoke(t75357, NM(103), SITE(46888), t75358, uint32_t(3)); }); }), TX(2641)}))), Value((num(X_40707) - num(W9_40709))), Value((Y_40708 - 9.0))}; invoke(t75353, NM(33), SITE(46889), t75354, uint32_t(3)); }); });
return undefined;
}
// P15 140384
Value f4898(Value o_41432, Value g_41433, Value w_41430) { 
return listed({({ Value t76880 = element(o_41432, 0.0); add(t76880, Value((num(element(w_41430, 0.0)) * num(g_41433)))); }), element(o_41432, 1.0), ({ Value t76881 = element(o_41432, 2.0); add(t76881, Value((num(element(w_41430, 2.0)) * num(g_41433)))); })});
}
// function 144523
Value w5091(const Call& c) { (void)c;     Value v_42622 = c[0]; 
return Value((num(v_42622) * 0.3));
}
// function 145037
Value w5194(const Call& c) { (void)c;     Value a2_43123 = c[0]; 
return Value((({ Value t79738 = get(a2_43123, NM(7), SITE(49477)); (num(t79738) - num(get(a2_43123, NM(61), SITE(49478)))); }) - 1.0));
}
// function 145358
Value w5268(const Call& c) { (void)c;     Value a2_43613 = c[0]; Value b_43614 = c[1]; 
return (({ double t79979 = ({ double t79977 = std::fabs(num(get(b_43614, NM(7), SITE(49574)))); (t79977 * num(get(b_43614, NM(61), SITE(49575)))); }); (t79979 > ({ double t79978 = std::fabs(num(get(a2_43613, NM(7), SITE(49576)))); (t79978 * num(get(a2_43613, NM(61), SITE(49577)))); })); }) ? b_43614 : a2_43613);
}
// up6 156123
Value f5403(Value k_44659) { 
return Value(function(w5404, "", 2, {k_44659}, 2));
}
// touch2 156966
bool f5442(Value l_44852, double n3_44853, Value dt_44854, Value track3_44855, Value damage_44856, Value hit3_44857, double free4_44858) { Globals& G = *now_; if (missing(free4_44858)) free4_44858 = 2.0; 
(void)(G.FREE2_5227 = free4_44858);
(void)(G.T4_5224 = add(G.T4_5224, dt_44854));
{ double i_44860 = 1.0;
for (; (i_44860 < n3_44853); (i_44860 = (i_44860 + 1.0))) {
{
Value o_44861 = element(l_44852, i_44860);
double j_44862 = (i_44860 - 1.0);
while (((j_44862 >= 0.0) && ({ Value t82528 = get(element(l_44852, j_44862), NM(103), SITE(51306)); less(t82528, get(o_44861, NM(103), SITE(51307)), 1); }))) {
{
(void)({ double t82530 = (j_44862 + 1.0); ({ const Value t82529 = element(l_44852, j_44862); put(l_44852, Value(t82530), t82529); t82529; }); });
(j_44862 = (j_44862 - 1.0));
}
}
(void)({ const Value t82531 = o_44861; put(l_44852, Value((j_44862 + 1.0)), t82531); t82531; });
}
} }
bool any2_44859 = false;
{ double round14_44863 = 0.0;
for (; (round14_44863 < 4.0); (round14_44863 = (round14_44863 + 1.0))) {
{
bool more8_44864 = false;
{ double i_44865 = 0.0;
for (; (i_44865 < n3_44853); (i_44865 = (i_44865 + 1.0))) {
{
Value a2_44866 = element(l_44852, i_44865);
{ double j_44867 = (i_44865 + 1.0);
for (; (j_44867 < n3_44853); (j_44867 = (j_44867 + 1.0))) {
{
Value b_44868 = element(l_44852, j_44867); double ds_44869 = ({ Value t82535 = get(b_44868, NM(103), SITE(51308)); (num(t82535) - num(get(a2_44866, NM(103), SITE(51309)))); });
if ((ds_44869 > 26.0)) {
break;
}
double hs_44870 = (num(({ Value t82536 = get(a2_44866, NM(85), SITE(51310)); add(t82536, get(b_44868, NM(85), SITE(51311))); })) / 2.0); double ox_44871 = (hs_44870 - std::fabs(ds_44869));
if ((ox_44871 <= 0.0)) {
continue;
}
Value hw_44872 = ({ Value t82539 = ({ const Value t82537[] = {a2_44866}; call(G.halfWide_5220, undefined, t82537, uint32_t(1)); }); add(t82539, ({ const Value t82538[] = {b_44868}; call(G.halfWide_5220, undefined, t82538, uint32_t(1)); })); }); double dy_44873 = ({ Value t82540 = get(b_44868, NM(8), SITE(51312)); (num(t82540) - num(get(a2_44866, NM(8), SITE(51313)))); }); double oy_44874 = (num(hw_44872) - std::fabs(dy_44873));
if ((oy_44874 <= 0.0)) {
continue;
}
if (truthy(({ const Value t82541 = get(a2_44866, NM(2039), SITE(51314)); !truthy(t82541) ? t82541 : get(b_44868, NM(2039), SITE(51315)); }))) {
continue;
}
(void)(more8_44864 = (any2_44859 = true));
if (!truthy(round14_44863)) {
(void)f5444(a2_44866, b_44868, ds_44869, dy_44873, ox_44871, oy_44874, hs_44870, hw_44872, dt_44854, damage_44856, hit3_44857);
} else {
(void)f5447(a2_44866, b_44868, ds_44869, dy_44873, ox_44871, oy_44874, hs_44870, hw_44872, undefined);
}
}
} }
}
} }
{ double i_44875 = 0.0;
for (; (i_44875 < n3_44853); (i_44875 = (i_44875 + 1.0))) {
(void)({ Value t82543 = element(l_44852, i_44875); f5449(t82543, track3_44855, damage_44856, round14_44863); });
} }
if (!more8_44864) {
break;
}
}
} }
if (any2_44859) {
(void)f5450(l_44852, n3_44853);
}
return any2_44859;
}
// far8 171204
double f5545(Value q3_45641, Value has10_45633) { 
return num(({ const Value t84038 = global(NM(14), SITE(52557)); ({ Arr* t84039 = array(1); spread(t84039, ({ const Value t84040 = has10_45633; ({ const Value t84041[] = {Value(function(w5546, "", 1, {q3_45641}, 2))}; invoke(t84040, NM(16), SITE(52558), t84041, uint32_t(1)); }); })); const Value t84039r = invoke(t84038, NM(134), SITE(52559), t84039->a, uint32_t(t84039->n)); keep(t84039); t84039r; }); }));
}
// function 173853
Value w5774(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_46446 = c.fn->held_()[0]; Box* n3_46443 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value f3_46441 = c.fn->held_()[2]; const Value l_46442 = c.fn->held_()[3]; const Value s2_46440 = c.fn->held_()[4];  Value __46447 = c[0]; Value k_46448 = c[1]; 
Value w_46449 = get(element(G.CLASSES_5803, c2_46446), NM(425), SITE(54467)); double m3_46450 = ({ const double t85878 = num(n3_46443->v); n3_46443->v = Value((t85878 + 1.0)); t85878; });
return made(SHAPE(914), {glue({element(f3_46441, Jmod(m3_46450, 30.0)), TX(67), element(l_46442, Jmod((m3_46450 + (11.0 * std::floor((m3_46450 / 30.0)))), 30.0))}), ({ Value t85879 = element(G.LOCALCARS_5825, c2_46446); element(t85879, Jmod(num(k_46448), num(lengthOf(element(G.LOCALCARS_5825, c2_46446), SITE(54468))))); }), ({ const Value t85880[] = {Value(({ Value t85882 = get(w_46449, NM(1600), SITE(54469)); (num(t85882) * num(({ const Value t85881[] = {s2_46440, Value(0.6), Value(1.5)}; call(G.between5_5762, undefined, t85881, uint32_t(3)); }))); }))}; call(G.r3_5754, undefined, t85880, uint32_t(1)); }), ({ const Value t85883[] = {Value(({ Value t85885 = get(w_46449, NM(2301), SITE(54470)); (num(t85885) * num(({ const Value t85884[] = {s2_46440, Value(0.8), Value(1.3)}; call(G.between5_5762, undefined, t85884, uint32_t(3)); }))); }))}; call(G.r3_5754, undefined, t85883, uint32_t(1)); }), ({ const Value t85886[] = {Value(({ Value t85888 = get(w_46449, NM(801), SITE(54471)); (num(t85888) * num(({ const Value t85887[] = {s2_46440, Value(0.75), Value(1.4)}; call(G.between5_5762, undefined, t85887, uint32_t(3)); }))); }))}; call(G.r3_5754, undefined, t85886, uint32_t(1)); }), ({ const Value t85889[] = {({ const Value t85890[] = {s2_46440, Value(0.99), Value(1.04)}; call(G.between5_5762, undefined, t85890, uint32_t(3)); })}; call(G.r3_5754, undefined, t85889, uint32_t(1)); }), Value(0.01)});
}
// skyFor 175533
Value f5871(Value s2_46800, Value q2_46801) { Globals& G = *now_; 
Value a2_46803 = ({ const Value t87022 = ({ Value t87020 = G.AWAY2_5961; element(t87020, get(q2_46801, NM(1903), SITE(55425))); }); truthy(t87022) ? t87022 : ({ Value t87021 = G.AWAY2_5961; element(t87021, get(q2_46801, NM(1580), SITE(55426))); }); }); const Value t87026 = listOf(({ const Value t87025 = ({ const Value t87024 = a2_46803; truthy(t87024) ? t87024 : ({ Value t87023 = G.HOURS4_5960; element(t87023, get(q2_46801, NM(83), SITE(55427))); }); }); truthy(t87025) ? t87025 : listed({Value(13.0), Value(1.0)}); })); Value h4_46804 = element(t87026, 0.0); Value step5_46805 = element(t87026, 1.0); Value x_46806 = f5872(1.0, s2_46800, q2_46801); Value lots_46807 = listed({listed({TX(3547), Value(0.36)}), listed({TX(3548), Value(0.28)}), listed({TX(3549), Value(0.14)}), listed({TX(3550), Value(0.12)}), listed({TX(3551), Value(0.1)})});
double k_46808 = 0.0; Value y_46809 = f5872(2.0, s2_46800, q2_46801);
while (((k_46808 < 4.0) && less((y_46809 = Value(({ Value t87027 = y_46809; (num(t87027) - num(element(element(lots_46807, k_46808), 1.0))); }))), Value(0.0), 1))) {
(k_46808 = (k_46808 + 1.0));
}
Value sky3_46810 = made(SHAPE(943), {({ const Value t87031 = ({ Value t87029; t87029 = ({ const Value t87030 = a2_46803; if (t87030.none()) goto L87028; element(t87030, 2.0); }); L87028: t87029; }); truthy(t87031) ? t87031 : element(element(lots_46807, k_46808), 0.0); }), ({ const Value t87032[] = {add(h4_46804, Value((0.8 * num(f5872(3.0, s2_46800, q2_46801)))))}; call(G.r2_5753, undefined, t87032, uint32_t(1)); }), step5_46805, TX(2)});
if ((equal(get(q2_46801, NM(83), SITE(55428)), TX(3552)) && equal(get(sky3_46810, NM(4), SITE(55429)), TX(3550)))) {
(void)({ const Value t87033 = TX(3547); set(sky3_46810, NM(4), t87033, SITE(55430)); t87033; });
}
if (truthy(({ const Value t87040 = ({ const Value t87037 = ({ const bool t87034 = equal(get(q2_46801, NM(221), SITE(55431)), TX(3553)); t87034 ? Value(t87034) : get(q2_46801, NM(1903), SITE(55432)); }); truthy(t87037) ? t87037 : ({ const Value t87035 = listed({TX(3552), TX(3554)}); ({ const Value t87036[] = {get(q2_46801, NM(83), SITE(55433))}; invoke(t87035, NM(443), SITE(55434), t87036, uint32_t(1)); }); }); }); truthy(t87040) ? t87040 : ({ const Value t87038 = listed({TX(48), TX(487)}); ({ const Value t87039[] = {get(q2_46801, NM(1580), SITE(55435))}; invoke(t87038, NM(443), SITE(55436), t87039, uint32_t(1)); }); }); }))) {
return sky3_46810;
}
if (equal(get(q2_46801, NM(83), SITE(55437)), TX(3555))) {
{
if (less(x_46806, Value(0.2), 0)) {
(void)({ const Value t87041 = TX(3556); set(sky3_46810, NM(542), t87041, SITE(55438)); t87041; });
}
return sky3_46810;
}
}
if (less(x_46806, Value(0.12), 0)) {
return ({ Obj* t87042 = object(5); copyInto(t87042, sky3_46810); t87042->put(NM(4), TX(3548)); t87042->put(NM(140), ({ const Value t87043[] = {Value((Jmax(num(h4_46804), 17.6) + (0.4 * num(f5872(4.0, s2_46800, q2_46801)))))}; call(G.r2_5753, undefined, t87043, uint32_t(1)); })); t87042->put(NM(655), Value(Jmin(num(step5_46805), 0.8))); t87042->put(NM(542), TX(3557)); Value{t87042}; });
}
if ((less(x_46806, Value(0.16), 0) && equal(get(q2_46801, NM(502), SITE(55439)), TX(3236)))) {
return ({ Obj* t87044 = object(3); copyInto(t87044, sky3_46810); t87044->put(NM(4), TX(3549)); t87044->put(NM(542), TX(3558)); Value{t87044}; });
}
return sky3_46810;
}
// function 176485
Value w5962(const Call& c) { (void)c;   const Value s2_47135 = c.fn->held_()[0];  Value c2_47150 = c[0]; 
return ({ Value t88687 = get(s2_47135, NM(2289), SITE(57181)); ({ const Value t88686 = Value(object()); put(t88687, c2_47150, t88686); t88686; }); });
}
// function 179250
Value w6197(const Call& c) { (void)c;   const Value z_47937 = c.fn->held_()[0]; const Value t_47931 = c.fn->held_()[1]; const Value d_47932 = c.fn->held_()[2];  Value p3_47943 = c[0]; 
(void)({ const Value t90667 = p3_47943; ({ const Value t90668[] = {TX(4371), Value(0.0), f6192(listed({Value(84.0), Value(64.0), Value(48.0)}), d_47932), Value(0.03)}; invoke(t90667, NM(473), SITE(58476), t90668, uint32_t(4)); }); });
if (!equal(z_47937, TX(4372))) {
for (Walk t90669(listed({listed({Value((-0.12)), Value(0.5), Value(0.13)}), listed({Value(0.02), Value(0.58), Value(0.15)}), listed({Value(0.14), Value(0.46), Value(0.12)}), listed({Value(0.0), Value(0.44), Value(0.13)})})); t90669.next();) { const Value t90670 = listOf(t90669.now()); Value a2_47944 = element(t90670, 0.0); Value b_47945 = element(t90670, 1.0); Value r4_47946 = element(t90670, 2.0);
(void)({ const Value t90671 = p3_47943; ({ const Value t90672[] = {add(a2_47944, Value((0.005 * std::sin(num(add(t_47931, Value((num(b_47945) * 9.0)))))))), b_47945, r4_47946, f6192((equal(z_47937, TX(4373)) ? listed({Value(226.0), Value(196.0), Value(200.0)}) : (equal(z_47937, TX(4370)) ? listed({Value(180.0), Value(120.0), Value(58.0)}) : listed({Value(84.0), Value(124.0), Value(66.0)}))), d_47932), Value(0.0)}; invoke(t90671, NM(171), SITE(58477), t90672, uint32_t(5)); }); });
}
}
if ((equal(z_47937, TX(4370)) || equal(z_47937, TX(4374)))) {
{ double n3_47947 = 0.0;
for (; (n3_47947 < 6.0); (n3_47947 = (n3_47947 + 1.0))) {
(void)({ const Value t90674 = p3_47943; ({ const Value t90675[] = {Value(((-0.16) + (n3_47947 * 0.06))), Value((0.44 + (Jmod((n3_47947 * 5.0), 4.0) * 0.045))), Value(0.014), f6192(listed({Value(190.0), Value(52.0), Value(38.0)}), d_47932), Value(0.0)}; invoke(t90674, NM(171), SITE(58478), t90675, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 180111
Value w6272(const Call& c) { Globals& G = *now_; (void)c;   const Value dim15_48107 = c.fn->held_()[0];  Value p3_48218 = c[0]; 
return ({ const Value t91482[] = {p3_48218, Value(0.16), ({ const Value t91483[] = {TX(4354)}; call(dim15_48107, undefined, t91483, uint32_t(1)); })}; call(G.spanner_2463, undefined, t91482, uint32_t(3)); });
}
// function 180791
Value w6316(const Call& c) { (void)c;     Value p3_48346 = c[0]; 
(void)({ const Value t91938 = p3_48346; ({ const Value t91939[] = {Value((-0.012)), Value(0.0), Value(0.024), Value(0.3), TX(4355), Value(1.0), Value(0.008)}; invoke(t91938, NM(61), SITE(59150), t91939, uint32_t(7)); }); });
(void)({ const Value t91940 = p3_48346; ({ const Value t91941[] = {Value((-0.06)), Value(0.28), Value(0.12), Value(0.045), TX(1832), Value(1.0), Value(0.008)}; invoke(t91940, NM(61), SITE(59151), t91941, uint32_t(7)); }); });
return undefined;
}
// view 181849
Value w6363(const Call& c) { Globals& G = *now_; (void)c;   const Value X_48488 = c.fn->held_()[0];  Value t_48492 = c[0]; 
return (less(t_48492, Value(7.6), 0) ? listed({X_48488, Value(0.95), ({ const Value t92324[] = {Value(1.55), Value(1.85), ({ const Value t92325[] = {t_48492, Value(0.0), Value(6.0)}; call(G.S37_6242, undefined, t92325, uint32_t(3)); })}; call(G.mix24_6237, undefined, t92324, uint32_t(3)); })}) : (less(t_48492, Value(12.9), 0) ? listed({({ const Value t92326[] = {add(X_48488, Value(0.02)), Value((num(X_48488) - 0.28)), ({ const Value t92327[] = {t_48492, Value(10.0), Value(11.2)}; call(G.S37_6242, undefined, t92327, uint32_t(3)); })}; call(G.mix24_6237, undefined, t92326, uint32_t(3)); }), ({ const Value t92328[] = {Value(0.66), Value(0.36), ({ const Value t92329[] = {t_48492, Value(10.0), Value(11.2)}; call(G.S37_6242, undefined, t92329, uint32_t(3)); })}; call(G.mix24_6237, undefined, t92328, uint32_t(3)); }), ({ const Value t92330[] = {Value(6.0), Value(8.0), ({ const Value t92331[] = {t_48492, Value(10.0), Value(11.2)}; call(G.S37_6242, undefined, t92331, uint32_t(3)); })}; call(G.mix24_6237, undefined, t92330, uint32_t(3)); })}) : listed({Value((num(X_48488) - 0.1)), Value(0.95), Value(1.7)})));
}
// at 181957
Value w6398(const Call& c) { Globals& G = *now_; (void)c;   const double t1_48547 = num(c.fn->held_()[0]); const Value z_48552 = c.fn->held_()[1]; const Value r4_48551 = c.fn->held_()[2]; const Value G23_48546 = c.fn->held_()[3]; const Value t2_48553 = c.fn->held_()[4]; const Value w_48550 = c.fn->held_()[5]; const Value d_48544 = c.fn->held_()[6]; const Value P15_48545 = c.fn->held_()[7]; const double run9_48548 = num(c.fn->held_()[8]);  Value t_48560 = c[0]; 
double dx_48561 = f6396(Jmin(num(t_48560), t1_48547), run9_48548, t1_48547); bool going2_48562 = less(t_48560, Value(t1_48547), 0); Value M7_48563 = listed({({ const Value t92578 = z_48552; ({ const Value t92579[] = {t_48560}; invoke(t92578, NM(81), SITE(59474), t92579, uint32_t(1)); }); }), ({ const Value t92580 = r4_48551; ({ const Value t92581[] = {t_48560}; invoke(t92580, NM(81), SITE(59475), t92581, uint32_t(1)); }); })});
if (going2_48562) {
{
(void)({ const Value t92582 = M7_48563; ({ const Value t92583[] = {Value(function(w6399, "", 2, {G23_48546, Value(dx_48561)}, 2))}; invoke(t92582, NM(21), SITE(59476), t92583, uint32_t(1)); }); });
}
} else {
if (truthy(({ const Value t92584[] = {t_48560, t2_48553, add(t2_48553, Value(1.4))}; call(G.on7_6243, undefined, t92584, uint32_t(3)); }))) {
(void)({ Value t92585 = element(M7_48563, 1.0); Value t92586 = add(element(w_48550, 0.0), Value(0.1)); Value t92587 = add(element(w_48550, 1.0), Value(0.06)); f6118(t92585, t92586, t92587, made(SHAPE(1013), {Value(1.0)})); });
}
}
return made(SHAPE(1046), {({ Obj* t92588 = object(5); t92588->put(NM(482), Value(dx_48561)); t92588->put(NM(374), Value((dx_48561 / num(get(get(G23_48546, NM(149), SITE(59477)), NM(61), SITE(59478)))))); t92588->put(NM(710), Value((dx_48561 / num(get(get(G23_48546, NM(149), SITE(59479)), NM(61), SITE(59480)))))); t92588->put(NM(698), Value(0.0)); copyInto(t92588, ({ const Value t92589[] = {d_48544}; call(G.low7_6264, undefined, t92589, uint32_t(1)); })); Value{t92588}; }), ({ const Value t92590 = M7_48563; ({ const Value t92591[] = {global(NM(332), SITE(59481))}; invoke(t92590, NM(70), SITE(59482), t92591, uint32_t(1)); }); }), made(SHAPE(1047), {Value(1.0), Value((less(t_48560, Value((num(get(z_48552, NM(174), SITE(59483))) - 1.4)), 1) ? 1.0 : 0.0))}), listed({({ const Value t92592[] = {d_48544, G23_48546, get(({ const Value t92593[] = {d_48544}; call(G.low7_6264, undefined, t92593, uint32_t(1)); }), NM(380), SITE(59484)), Value(dx_48561)}; call(G.ghost_6267, undefined, t92592, uint32_t(4)); })}), listed({Value(function(w6400, "", 1, {t_48560, t2_48553, G23_48546, z_48552, P15_48545}, 2))})});
}
// at 182091
Value w6424(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_48645 = c.fn->held_()[0]; const bool v_48646 = truthy(c.fn->held_()[1]); const Value X_48649 = c.fn->held_()[2]; const Value P15_48644 = c.fn->held_()[3]; const double dead2_48648 = num(c.fn->held_()[4]); const Value d_48643 = c.fn->held_()[5];  Value t_48655 = c[0]; 
double dx_48656 = f6421(t_48655); Value m3_48657 = ({ Value t92717 = listed({listed({Value(0.0), get(G23_48645, NM(186), SITE(59580)), TX(509), made(SHAPE(1061), {Value(1.0)})}), listed({Value(4.6), Value((num(get(G23_48645, NM(186), SITE(59581))) - 0.1)), TX(509), made(SHAPE(561), {Value(1.0)})}), listed({Value((v_48646 ? 5.7 : 4.9)), add(X_48649, Value(0.2)), (v_48646 ? TX(1567) : TX(1446)), made(SHAPE(273), {Value((-1.0))})}), listed({Value(9.4), add(X_48649, Value(0.2)), TX(1213), made(SHAPE(273), {Value((-1.0))})})}); f6117(t_48655, TX(3155), t92717, Value(object())); }); Value helper2_48658 = (v_48646 ? null : ({ Value t92718 = listed({listed({Value(0.0), add(get(P15_48644, NM(526), SITE(59582)), Value(0.5)), TX(509)}), listed({Value(4.0), add(get(P15_48644, NM(526), SITE(59583)), Value(0.5)), TX(509)}), listed({Value(7.0), add(get(G23_48645, NM(166), SITE(59584)), Value(0.8)), TX(929)})}); f6117(t_48655, TX(4645), t92718, made(SHAPE(273), {Value((-1.0))})); }));
return made(SHAPE(1062), {made(SHAPE(1063), {Value(dx_48656), Value(less(t_48655, Value(4.5), 0)), Value((dx_48656 / num(get(get(G23_48645, NM(149), SITE(59585)), NM(61), SITE(59586))))), Value((dx_48656 / num(get(get(G23_48645, NM(149), SITE(59587)), NM(61), SITE(59588))))), Value(0.0), (v_48646 ? ({ const Value t92719[] = {t_48655, Value(5.9), Value(6.6)}; call(G.S37_6242, undefined, t92719, uint32_t(3)); }) : Value(0.0)), Value(!v_48646), Value(true), (v_48646 ? Value(0.0) : f6422(t_48655, dead2_48648)), Value(((!v_48646 || less(t_48655, Value(dead2_48648), 0)) ? (0.012 * std::sin((num(t_48655) * 40.0))) : 0.0))}), ({ const Value t92720 = listed({(truthy(get(m3_48657, NM(1144), SITE(59589))) ? null : m3_48657), helper2_48658}); ({ const Value t92721[] = {global(NM(332), SITE(59590))}; invoke(t92720, NM(70), SITE(59591), t92721, uint32_t(1)); }); }), listed({({ const Value t92722[] = {d_48643, G23_48645, (v_48646 ? Value(0.0) : f6422(t_48655, dead2_48648)), Value(dx_48656)}; call(G.ghost_6267, undefined, t92722, uint32_t(4)); }), Value(function(w6425, "", 1, {Value(v_48646), t_48655, Value(dead2_48648), G23_48645, Value(dx_48656)}, 2))}), Value(function(w6426, "fx", 2, {t_48655, Value(v_48646), G23_48645, d_48643, Value(dx_48656), Value(dead2_48648)}, 2)), listed({Value(function(w6427, "", 1, {Value(v_48646), t_48655, G23_48645}, 2))})});
}
// function 182252
Value w6482(const Call& c) { (void)c;   const bool second4_48826 = truthy(c.fn->held_()[0]); const Value lx2_48830 = c.fn->held_()[1]; const Value t_48824 = c.fn->held_()[2]; const Value up6_48828 = c.fn->held_()[3]; const bool off3_48829 = truthy(c.fn->held_()[4]); const Value P15_48815 = c.fn->held_()[5];  Value p_48835 = c[0]; 
if (second4_48826) {
{
(void)({ const Value t92992 = p_48835; ({ const Value t92993[] = {lx2_48830, Value(0.0), Value(function(w6483, "", 1, {t_48824, up6_48828, Value(off3_48829)}, 2))}; invoke(t92992, NM(638), SITE(59796), t92993, uint32_t(3)); }); });
(void)({ const Value t92994 = p_48835; ({ const Value t92995[] = {Value((num(get(P15_48815, NM(186), SITE(59797))) - 1.55)), Value(0.0), Value(function(w6486, "", 1, {}, 2))}; invoke(t92994, NM(638), SITE(59798), t92995, uint32_t(3)); }); });
(void)({ const Value t92996 = p_48835; ({ const Value t92997[] = {Value((num(get(P15_48815, NM(186), SITE(59799))) - 2.35)), Value(0.0), Value(function(w6487, "", 1, {}, 2))}; invoke(t92996, NM(638), SITE(59800), t92997, uint32_t(3)); }); });
}
}
return undefined;
}
// view 182278
Value w6492(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_48847 = c.fn->held_()[0]; const Value G23_48848 = c.fn->held_()[1];  Value t_48856 = c[0]; 
return (less(t_48856, Value(9.6), 0) ? listed({({ const Value t93035[] = {Value((num(get(P15_48847, NM(186), SITE(59823))) - 0.4)), Value((num(get(P15_48847, NM(186), SITE(59824))) - 0.1)), ({ const Value t93036[] = {t_48856, Value(1.0), Value(3.0)}; call(G.S37_6242, undefined, t93036, uint32_t(3)); })}; call(G.mix24_6237, undefined, t93035, uint32_t(3)); }), Value(1.15), Value(1.35)}) : listed({add(get(G23_48848, NM(394), SITE(59825)), Value(0.2)), Value(0.9), Value(3.4)}));
}
// function 182483
Value w6539(const Call& c) { (void)c;     Value p2_49025 = c[0]; 
return ({ const Value t93362 = p2_49025; ({ const Value t93363[] = {Value((-0.07)), Value((-0.03)), Value(0.14), Value(0.07), TX(795), Value(0.6)}; invoke(t93362, NM(61), SITE(60061), t93363, uint32_t(6)); }); });
}
// scene3 182510
Value f6544(Value x_49053, Value V5_49054, Value X_49055, Value w_49056, Value h4_49057, Value t_49058, Value look8_49059, Value G23_49041, double high4_49049, double wx_49048, Value host5_49051) { Globals& G = *now_; 
return ({ const Value t93382[] = {x_49053, V5_49054, X_49055, w_49056, h4_49057, made(SHAPE(1115), {G23_49041, Value(high4_49049), Value(wx_49048), host5_49051, t_49058, look8_49059})}; call(G.room6_8442, undefined, t93382, uint32_t(6)); });
}
Value w6544(const Call& c) { (void)c; const Value G23_49041 = c.fn->held_()[0]; const double high4_49049 = num(c.fn->held_()[1]); const double wx_49048 = num(c.fn->held_()[2]); const Value host5_49051 = c.fn->held_()[3]; return Value(f6544(c[0], c[1], c[2], c[3], c[4], c[5], c[6], G23_49041, high4_49049, wx_49048, host5_49051)); }
// function 182576
Value w6553(const Call& c) { (void)c;   const Value wx_49092 = c.fn->held_()[0];  Value p3_49110 = c[0]; 
(void)({ const Value t93527 = p3_49110; ({ const Value t93528[] = {wx_49092, Value(1.12), Value(0.8), Value(0.82), ({ const Value t93529 = p3_49110; ({ const Value t93530[] = {Value(0.0), Value(1.12), Value(0.0), Value(1.94), listed({Value(0.0), TX(4797)}), listed({Value(1.0), TX(4798)})}; invoke(t93529, NM(127), SITE(60163), t93530, uint32_t(6)); }); }), Value(0.0)}; invoke(t93527, NM(61), SITE(60164), t93528, uint32_t(6)); }); });
return undefined;
}
// function 182658
Value w6564(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_49121 = c.fn->held_()[0]; const Value n3_49122 = c.fn->held_()[1]; const Value nx_49147 = c.fn->held_()[2]; const double wait_49130 = num(c.fn->held_()[3]); const Value r4_49127 = c.fn->held_()[4]; const Value c2_49120 = c.fn->held_()[5];  Value p2_49160 = c[0]; 
return ({ const Value t93617[] = {p2_49160, get(G23_49121, NM(532), SITE(60201)), n3_49122, Value(((-(num(nx_49147) - wait_49130)) / num(r4_49127))), get(c2_49120, NM(1232), SITE(60202))}; call(G.wheel4_2437, undefined, t93617, uint32_t(5)); });
}
// function 182687
Value w6571(const Call& c) { (void)c;   const double R6_49181 = num(c.fn->held_()[0]);  Value p2_49193 = c[0]; 
return ({ const Value t93692 = p2_49193; ({ const Value t93693[] = {Value(0.0), Value(R6_49181), Value(0.4)}; invoke(t93692, NM(239), SITE(60240), t93693, uint32_t(3)); }); });
}
// near14 190053
Value f6783(Value q2_50087, double h4_50088, Value p2_50082, Value c2_50079, Value f3_50072, Value d_50075) { Globals& G = *now_; if (missing(h4_50088)) h4_50088 = 1.0; 
(void)({ const Value t95350[] = {p2_50082, q2_50087, c2_50079, Value(0.115)}; call(G.sleeve_6611, undefined, t95350, uint32_t(4)); });
const Value t95351 = listOf(listed({element(q2_50087, 1.0), element(q2_50087, 2.0)})); Value m3_50089 = element(t95351, 0.0); Value n3_50090 = element(t95351, 1.0);
(void)({ const Value t95352[] = {p2_50082, Value((num(element(m3_50089, 0.0)) - 0.02)), add(element(m3_50089, 1.0), Value(0.05)), add(element(m3_50089, 0.0), Value(0.02)), add(element(m3_50089, 1.0), Value(0.02)), add(element(m3_50089, 0.0), Value(0.05)), add(element(m3_50089, 1.0), Value(0.045)), TX(5001), Value(0.005)}; call(G.curve7_6612, undefined, t95352, uint32_t(9)); });
if (truthy(get(f3_50072, NM(911), SITE(61448)))) {
(void)({ const Value t95353 = p2_50082; ({ const Value t95354[] = {Value((num(element(element(q2_50087, 0.0), 0.0)) - 0.012)), Value((num(element(element(q2_50087, 0.0), 1.0)) - 0.105)), Value(function(w6784, "", 1, {f3_50072}, 2)), Value(0.0), d_50075, Value(1.0)}; invoke(t95353, NM(638), SITE(61449), t95354, uint32_t(6)); }); });
}
return (truthy(h4_50088) ? n3_50090 : Value(0.0));
}
// function 192724
Value w6806(const Call& c) { Globals& G = *now_; (void)c;   const Value prices_50163 = c.fn->held_()[0];  Value i_50175 = c[0]; 
return ({ const Value t95539 = ({ const Value t95538[] = {i_50175}; call(G.hasPace_5285, undefined, t95538, uint32_t(1)); }); !truthy(t95539) ? t95539 : Value(less(element(prices_50163, i_50175), Value(0.0), 1)); });
}
// howFar 194525
Value f6819() { Globals& G = *now_; 
if (!truthy(get(G.S43_6810, NM(654), SITE(61571)))) {
(void)({ Value t95566 = G.S43_6810; ({ const Value t95565 = ((equal(get(G.S43_6810, NM(1230), SITE(61574)), TX(52)) && !looseEqual(({ Value t95563; t95563 = ({ const Value t95564 = G.place8_6813; if (t95564.none()) goto L95562; get(t95564, NM(382), SITE(61575)); }); L95562: t95563; }), null)) ? get(G.place8_6813, NM(382), SITE(61572)) : get(G.S43_6810, NM(57), SITE(61573))); set(t95566, NM(1458), t95565, SITE(61576)); t95565; }); });
}
return undefined;
}
// tryOut 194777
Value f6838() { Globals& G = *now_; 
(void)f6837(undefined);
if (truthy(({ const bool t95793 = (!truthy(get(G.S43_6810, NM(2557), SITE(61880))) || !truthy(get(G.S43_6810, NM(2558), SITE(61881)))); t95793 ? Value(t95793) : get(G.S43_6810, NM(654), SITE(61882)); }))) {
return undefined;
}
Value t0_50238 = ({ const Value t95794 = global(NM(218), SITE(61883)); invoke(t95794, NM(219), SITE(61884), nullptr, uint32_t(0)); });
Box* ran3_50239 = box(Value(0.0)); Box* key7_50240 = box(Value(false));
(void)({ const Value t95795 = G.host4_6791; ({ const Value t95796[] = {TX(2824), made(SHAPE(107), {Value(true)})}; invoke(t95795, NM(2539), SITE(61885), t95796, uint32_t(2)); }); });
(void)({ const Value t95797 = G.host4_6791; ({ const Value t95798[] = {TX(3010), made(SHAPE(1211), {Value(72.0), Value(0.0)})}; invoke(t95797, NM(2539), SITE(61886), t95798, uint32_t(2)); }); });
(void)(G.trial_6840 = ({ const Value t95799[] = {Value(function(w6839, "", 0, {t0_50238, Value(reinterpret_cast<uint64_t>(ran3_50239), 0), Value(reinterpret_cast<uint64_t>(key7_50240), 0)}, 2)), Value(60.0)}; call(global(NM(2559), SITE(61887)), undefined, t95799, uint32_t(2)); }));
return undefined;
}
// function 194784
Value w6839(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_50238 = c.fn->held_()[0]; Box* ran3_50239 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* key7_50240 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
double at19_50241 = (num(({ const Value t95800 = global(NM(218), SITE(61888)); invoke(t95800, NM(219), SITE(61889), nullptr, uint32_t(0)); })) - num(t0_50238)); Value t_50242 = get(G.host4_6791, NM(219), SITE(61890));
if (!equal(get(G.S43_6810, NM(545), SITE(61891)), TX(609))) {
return f6837(undefined);
}
if (truthy(ran3_50239->v)) {
{
double q2_50243 = ({ Value t95802 = ({ const Value t95801 = global(NM(218), SITE(61892)); invoke(t95801, NM(219), SITE(61893), nullptr, uint32_t(0)); }); (num(t95802) - num(ran3_50239->v)); });
(void)({ const Value t95803 = G.host4_6791; ({ const Value t95804[] = {TX(5054), made(SHAPE(1217), {Value((((q2_50243 > 1100.0) && (q2_50243 < 1700.0)) ? 0.55 : 0.0)), Value(0.0), Value(0.0)})}; invoke(t95803, NM(2539), SITE(61894), t95804, uint32_t(2)); }); });
if ((q2_50243 > 4200.0)) {
(void)f6837(Value(true));
}
return undefined;
}
}
if (((at19_50241 > 400.0) && !truthy(key7_50240->v))) {
{
(void)(key7_50240->v = Value(true));
(void)({ const Value t95805 = G.host4_6791; ({ const Value t95806[] = {TX(1601), made(SHAPE(107), {Value(true)})}; invoke(t95805, NM(2539), SITE(61895), t95806, uint32_t(2)); }); });
}
}
if (((at19_50241 > 700.0) && less(get(t_50242, NM(2543), SITE(61896)), Value(0.0), 1))) {
{
(void)(ran3_50239->v = ({ const Value t95807 = global(NM(218), SITE(61897)); invoke(t95807, NM(219), SITE(61898), nullptr, uint32_t(0)); }));
(void)({ const Value t95808 = G.host4_6791; ({ const Value t95809[] = {TX(1601), made(SHAPE(107), {Value(false)})}; invoke(t95808, NM(2539), SITE(61899), t95809, uint32_t(2)); }); });
}
} else {
if (((at19_50241 > 9000.0) || ((at19_50241 > 700.0) && less(get(t_50242, NM(2001), SITE(61900)), Value(0.0), 2)))) {
(void)f6837(Value(true));
}
}
return undefined;
}
// endHeat 197462
Value f6893() { Globals& G = *now_; 
if (!truthy(get(G.tour_7129, NM(2540), SITE(62815)))) {
return undefined;
}
(void)(G.overAt_7154 = ({ const Value t96700 = global(NM(218), SITE(62816)); invoke(t96700, NM(219), SITE(62817), nullptr, uint32_t(0)); }));
if (truthy(get(get(G.evening2_7047, NM(670), SITE(62818)), NM(220), SITE(62819)))) {
(void)({ const Value t96701 = get(G.evening2_7047, NM(670), SITE(62820)); invoke(t96701, NM(1149), SITE(62821), nullptr, uint32_t(0)); });
}
(void)({ Value t96704 = G.tour_7129; ({ const Value t96703 = ({ const Value t96702 = null; set(G.HUD_71, NM(2540), t96702, SITE(62822)); t96702; }); set(t96704, NM(2540), t96703, SITE(62823)); t96703; }); });
(void)({ const bool t96705 = false; set(G.host4_6791, NM(2606), Value(t96705), SITE(62824)); t96705; });
if (!truthy(get(G.S43_6810, NM(654), SITE(62825)))) {
{
(void)({ Value t96708 = G.S43_6810; ({ const Value t96707 = ({ const Value t96706 = global(NM(218), SITE(62826)); invoke(t96706, NM(219), SITE(62827), nullptr, uint32_t(0)); }); set(t96708, NM(2546), t96707, SITE(62828)); t96707; }); });
(void)({ const Value t96709 = G.host4_6791; ({ const Value t96710[] = {TX(3519)}; invoke(t96709, NM(2539), SITE(62829), t96710, uint32_t(1)); }); });
if (truthy(({ const bool t96712 = equal(get(get(G.S43_6810, NM(2548), SITE(62830)), NM(2549), SITE(62831)), Value(2.0)); !t96712 ? Value(t96712) : ({ Value t96711 = get(G.S43_6810, NM(785), SITE(62832)); element(t96711, get(G.S43_6810, NM(532), SITE(62833))); }); }))) {
(void)({ const Value t96714 = ({ Value t96713 = get(G.S43_6810, NM(785), SITE(62834)); element(t96713, get(G.S43_6810, NM(532), SITE(62835))); }); ({ const Value t96715[] = {Value(function(w6894, "", 2, {}, 2))}; invoke(t96714, NM(21), SITE(62836), t96715, uint32_t(1)); }); });
}
}
}
if (truthy(get(G.onGrid2_6864, NM(1576), SITE(62837)))) {
{
(void)({ Value t96718 = G.onGrid2_6864; ({ const double t96717 = ({ const double t96716 = 0.0; set(G.onGrid2_6864, NM(710), Value(t96716), SITE(62838)); t96716; }); set(t96718, NM(1576), Value(t96717), SITE(62839)); t96717; }); });
(void)call(G.pedals_6865, undefined, nullptr, uint32_t(0));
}
}
if ((less(({ Value t96719 = G.tanks_6832; element(t96719, get(G.S43_6810, NM(532), SITE(62840))); }), Value(0.0), 1) && !truthy(get(G.S43_6810, NM(654), SITE(62841))))) {
(void)({ const Value t96720 = G.host4_6791; ({ const Value t96721[] = {TX(3010), made(SHAPE(1211), {Value(13.0), ({ Value t96722 = G.tanks_6832; element(t96722, get(G.S43_6810, NM(532), SITE(62842))); })})}; invoke(t96720, NM(2539), SITE(62843), t96721, uint32_t(2)); }); });
}
(void)({ const Value t96723 = get(G.body2_6784, NM(18), SITE(62844)); ({ const Value t96724[] = {TX(5201)}; invoke(t96723, NM(2593), SITE(62845), t96724, uint32_t(1)); }); });
for (Walk t96725(listed({TX(5066), TX(5067)})); t96725.next();) { Value q2_50419 = t96725.now();
(void)({ const bool t96727 = true; set(({ const Value t96726[] = {q2_50419}; call(G.__6783, undefined, t96726, uint32_t(1)); }), NM(1167), Value(t96727), SITE(62846)); t96727; });
}
(void)({ const Value t96728 = G.tour_7129; invoke(t96728, NM(2607), SITE(62847), nullptr, uint32_t(0)); });
(void)({ const double t96729 = 0.0; set(G.tour_7129, NM(1823), Value(t96729), SITE(62848)); t96729; });
(void)f6875();
return undefined;
}
Value w6893(const Call& c) { (void)c;  return Value(f6893()); }
// f3 197558
Value f6899(Value h4_50438) { Globals& G = *now_; 
(void)({ Value t96806 = ({ const Value t96804[] = {TX(5066)}; call(G.__6783, undefined, t96804, uint32_t(1)); }); ({ const Value t96805 = ({ const Value t96797[] = {h4_50438, made(SHAPE(1243), {f6897(h4_50438), ({ const Value t96798[] = {get(get(h4_50438, NM(1831), SITE(62960)), NM(80), SITE(62961))}; call(G.nextCourse_7160, undefined, t96798, uint32_t(1)); }), Value(!!truthy(get(h4_50438, NM(2085), SITE(62962)))), (truthy(get(h4_50438, NM(2609), SITE(62965))) ? ({ const Value t96799 = get(G.evening2_7047, NM(670), SITE(62963)); invoke(t96799, NM(219), SITE(62964), nullptr, uint32_t(0)); }) : null), ({ Value t96803 = (truthy(get(h4_50438, NM(2085), SITE(62969))) ? get(({ Value t96800 = G.LEVELS3_4808; element(t96800, get(G.S43_6810, NM(677), SITE(62966))); }), NM(91), SITE(62967)) : ({ const Value t96801[] = {get(G.S43_6810, NM(677), SITE(62968)), call(G.ruled2_6894, undefined, nullptr, uint32_t(0))}; call(G.levelName_4810, undefined, t96801, uint32_t(2)); })); add(t96803, (truthy(({ const Value t96802 = get(h4_50438, NM(1316), SITE(62970)); !truthy(t96802) ? t96802 : get(G.S43_6810, NM(677), SITE(62971)); })) ? TX(5202) : TX(2))); })})}; call(G.card2_8280, undefined, t96797, uint32_t(2)); }); set(t96806, NM(108), t96805, SITE(62972)); t96805; }); });
return undefined;
}
Value w6899(const Call& c) { (void)c; const Value h4_50438 = c.fn->held_()[0]; return Value(f6899(h4_50438)); }
// reach 27
Value w6950(const Call& c) { Globals& G = *now_; (void)c;      
return G.reach_228;
}
// function 1370
Value w7142(const Call& c) { (void)c;   const Value d_51329 = c.fn->held_()[0];  Value n3_51330 = c[0]; Value i_51331 = c[1]; 
return Value((((num(n3_51330) * num(element(get(d_51329, NM(0), SITE(65917)), i_51331))) * M_PI) / 30000.0));
}
// live 2639
Value w7257(const Call& c) { (void)c;   const Value SANS3_51424 = c.fn->held_()[0]; const Value clk2_51410 = c.fn->held_()[1]; const Value clamp67_51412 = c.fn->held_()[2];  Value p_52076 = c[0]; Value S44_52077 = c[1]; Value D11_52078 = c[2]; Value v_52079 = c[3]; 
Value t_52080 = get(v_52079, NM(174), SITE(67026)); Value I2_52081 = TX(5900);
(void)({ const Value t101559 = p_52076; ({ const Value t101560[] = {Value(toStr(get(v_52079, NM(1119), SITE(67027)))), Value((-45.5)), Value(60.0), Value(11.5), I2_52081, ({ Obj* t101561 = object(2); copyInto(t101561, SANS3_51424); t101561->put(NM(1961), Value(25.0)); Value{t101561}; })}; invoke(t101559, NM(2747), SITE(67028), t101560, uint32_t(6)); }); });
(void)({ const Value t101562 = p_52076; ({ const Value t101563[] = {get(v_52079, NM(38), SITE(67029)), Value((-70.4)), Value(60.0), Value(11.5), ({ const Value t101564 = v_52079; ({ const Value t101565[] = {I2_52081, TX(5901)}; invoke(t101564, NM(190), SITE(67030), t101565, uint32_t(2)); }); }), ({ Obj* t101566 = object(2); copyInto(t101566, SANS3_51424); t101566->put(NM(1961), Value(9.0)); Value{t101566}; })}; invoke(t101562, NM(2747), SITE(67031), t101563, uint32_t(6)); }); });
(void)({ const Value t101567 = p_52076; ({ const Value t101568[] = {Value(106.0), Value((-49.0)), ({ const Value t101569[] = {Value(((-120.0) + (240.0 * num(({ const Value t101570[] = {Value((num((truthy(get(v_52079, NM(220), SITE(67033))) ? ({ const Value t101571 = get(t_52080, NM(2711), SITE(67032)); truthy(t101571) ? t101571 : Value(0.0); }) : Value(0.0))) / 10.0)), Value((-0.02)), Value(1.02)}; call(clamp67_51412, undefined, t101570, uint32_t(3)); })))))}; call(clk2_51410, undefined, t101569, uint32_t(1)); }), TX(5537), Value(33.0), Value(2.6), TX(5885), Value(8.0)}; invoke(t101567, NM(1520), SITE(67034), t101568, uint32_t(8)); }); });
(void)({ const Value t101572 = p_52076; ({ const Value t101573[] = {Value(106.0), Value((-49.0)), Value(5.0), TX(5902)}; invoke(t101572, NM(349), SITE(67035), t101573, uint32_t(4)); }); });
(void)({ const Value t101574 = p_52076; ({ const Value t101575[] = {Value(106.0), Value(47.0), ({ const Value t101576[] = {Value(((-120.0) + (240.0 * num(({ const Value t101577[] = {Value(((num(({ const Value t101578 = get(t_52080, NM(2710), SITE(67036)); !t101578.none() ? t101578 : Value(20.0); })) - 30.0) / 90.0)), Value((-0.02)), Value(1.02)}; call(clamp67_51412, undefined, t101577, uint32_t(3)); })))))}; call(clk2_51410, undefined, t101576, uint32_t(1)); }), TX(5537), Value(33.0), Value(2.6), TX(5885), Value(8.0)}; invoke(t101574, NM(1520), SITE(67037), t101575, uint32_t(8)); }); });
(void)({ const Value t101579 = p_52076; ({ const Value t101580[] = {Value(106.0), Value(47.0), Value(5.0), TX(5902)}; invoke(t101579, NM(349), SITE(67038), t101580, uint32_t(4)); }); });
(void)({ const Value t101581 = p_52076; ({ const Value t101582[] = {Value((-48.0)), Value(0.0), ({ const Value t101583 = p_52076; ({ const Value t101584[] = {S44_52077, get(v_52079, NM(0), SITE(67039))}; invoke(t101583, NM(1510), SITE(67040), t101584, uint32_t(2)); }); }), TX(5537), Value(78.0), Value(4.0), TX(5885), Value(16.0)}; invoke(t101581, NM(1520), SITE(67041), t101582, uint32_t(8)); }); });
(void)({ const Value t101585 = p_52076; ({ const Value t101586[] = {Value((-48.0)), Value(0.0), Value(9.0), ({ const Value t101587 = p_52076; ({ const Value t101588[] = {Value(0.0), Value((-9.0)), Value(0.0), Value(9.0), TX(5903), TX(1916)}; invoke(t101587, NM(335), SITE(67042), t101588, uint32_t(6)); }); })}; invoke(t101585, NM(349), SITE(67043), t101586, uint32_t(4)); }); });
return undefined;
}
// function 3227
Value w7307(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_52454 = c.fn->held_()[0]; const Value clk2_51410 = c.fn->held_()[1]; const Value clamp67_51412 = c.fn->held_()[2]; const Value N8_52459 = c.fn->held_()[3]; const Value hub2_52460 = c.fn->held_()[4];  Value f3_52461 = c[0]; Value i_52462 = c[1]; 
const Value t102506 = listOf(element(get(self, NM(1262), SITE(67569)), i_52462)); Value X_52463 = element(t102506, 0.0); Value y_52464 = element(t102506, 1.0);
(void)({ const Value t102507 = p_52454; ({ const Value t102508[] = {X_52463, y_52464, ({ const Value t102509[] = {Value(((-120.0) + (240.0 * num(({ const Value t102510[] = {f3_52461, Value((-0.02)), Value(1.02)}; call(clamp67_51412, undefined, t102510, uint32_t(3)); })))))}; call(clk2_51410, undefined, t102509, uint32_t(1)); }), TX(5537), Value(22.0), Value(2.0), N8_52459, Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t102507, NM(1520), SITE(67570), t102508, uint32_t(9)); }); });
(void)({ const Value t102511 = p_52454; ({ const Value t102512[] = {X_52463, y_52464, Value(5.0), hub2_52460}; invoke(t102511, NM(349), SITE(67571), t102512, uint32_t(4)); }); });
(void)({ const Value t102513 = p_52454; ({ const Value t102514[] = {X_52463, y_52464, Value(5.0), Value(0.7), TX(5957)}; invoke(t102513, NM(48), SITE(67572), t102514, uint32_t(5)); }); });
return undefined;
}
// ring 4620
Value w7388(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_52995 = c[0]; Value py2_52996 = c[1]; Value r4_52997 = c[2]; Value w_52998 = c[3]; Value c2_52999 = c[4]; Value t103603 = c[5]; if (t103603.undef()) t103603 = Value(0.0); Value a2_53000 = t103603; Value t103604 = c[6]; if (t103604.undef()) t103604 = Value(G.TAU2_135); Value b_53001 = t103604; 
if (truthy(({ const Value t103605 = self; ({ const Value t103606[] = {px3_52995, py2_52996}; invoke(t103605, NM(1144), SITE(68239), t103606, uint32_t(2)); }); }))) {
return undefined;
}
Value x_53002 = get(self, NM(7), SITE(68240));
(void)({ const Value t103607 = c2_52999; set(x_53002, NM(289), t103607, SITE(68241)); t103607; });
(void)({ const Value t103608 = w_52998; set(x_53002, NM(290), t103608, SITE(68242)); t103608; });
(void)({ const Value t103609 = x_53002; invoke(t103609, NM(119), SITE(68243), nullptr, uint32_t(0)); });
(void)({ const Value t103610 = x_53002; ({ const Value t103611[] = {px3_52995, py2_52996, r4_52997, a2_53000, b_53001, Value(less(b_53001, a2_53000, 0))}; invoke(t103610, NM(275), SITE(68244), t103611, uint32_t(6)); }); });
(void)({ const Value t103612 = x_53002; invoke(t103612, NM(291), SITE(68245), nullptr, uint32_t(0)); });
return undefined;
}
// num2 5043
Value w7455(const Call& c) { (void)c;     Value p_53315 = c[0]; Value s2_53316 = c[1]; Value x_53317 = c[2]; Value y_53318 = c[3]; Value h4_53319 = c[4]; Value c2_53320 = c[5]; Value t104178 = c[6]; if (t104178.undef()) t104178 = Value(0.0); Value fit5_53321 = t104178; Value t104179 = c[7]; if (t104179.undef()) t104179 = Value(object()); Value o_53322 = t104179; 
return ({ const Value t104180 = p_53315; ({ const Value t104181[] = {Value(toStr(s2_53316)), x_53317, y_53318, h4_53319, c2_53320, ({ Obj* t104182 = object(3); t104182->put(NM(4), Value(600.0)); t104182->put(NM(1961), fit5_53321); copyInto(t104182, o_53322); Value{t104182}; })}; invoke(t104180, NM(39), SITE(68644), t104181, uint32_t(6)); }); });
}
// live 5409
Value w7483(const Call& c) { Globals& G = *now_; (void)c;     Value p_53468 = c[0]; Value S44_53469 = c[1]; Value D11_53470 = c[2]; Value v_53471 = c[3]; 
Value t_53472 = get(v_53471, NM(174), SITE(69001));
for (Walk t104751(listed({listed({Value((-101.0)), Value((-48.0)), ({ const Value t104753[] = {t_53472}; call(G.oilP_154, undefined, t104753, uint32_t(1)); })}), listed({Value((-101.0)), Value(24.0), ({ const Value t104754[] = {t_53472}; call(G.oilT_155, undefined, t104754, uint32_t(1)); })}), listed({Value(101.0), Value((-48.0)), ({ const Value t104755[] = {t_53472, D11_53470}; call(G.press_158, undefined, t104755, uint32_t(2)); })}), listed({Value(101.0), Value(24.0), ({ const Value t104756[] = {t_53472}; call(G.water_156, undefined, t104756, uint32_t(1)); })})})); t104751.next();) { const Value t104752 = listOf(t104751.now()); Value px3_53473 = element(t104752, 0.0); Value py2_53474 = element(t104752, 1.0); Value f3_53475 = element(t104752, 2.0);
{
(void)({ const Value t104757 = p_53468; ({ const Value t104758[] = {px3_53473, py2_53474, ({ const Value t104759[] = {Value(((-116.0) + (232.0 * num(({ const Value t104760[] = {f3_53475}; call(G.clamp2_136, undefined, t104760, uint32_t(1)); })))))}; call(G.clk_137, undefined, t104759, uint32_t(1)); }), TX(5566), Value(18.5), Value(3.2), TX(6269), Value(0.0), made(SHAPE(1312), {Value(1.0)})}; invoke(t104757, NM(1520), SITE(69002), t104758, uint32_t(9)); }); });
(void)({ const Value t104761 = p_53468; ({ const Value t104762[] = {px3_53473, py2_53474, Value(5.0), TX(5832)}; invoke(t104761, NM(349), SITE(69003), t104762, uint32_t(4)); }); });
}
}
(void)({ const Value t104763 = p_53468; ({ const Value t104764[] = {get(v_53471, NM(38), SITE(69004)), Value((-27.0)), Value(84.5), Value(15.0), ({ const Value t104765 = v_53471; ({ const Value t104766[] = {TX(6300), TX(6301)}; invoke(t104765, NM(190), SITE(69005), t104766, uint32_t(2)); }); }), ({ Obj* t104767 = object(2); copyInto(t104767, G.BOLD_170); t104767->put(NM(1961), Value(20.0)); Value{t104767}; })}; invoke(t104763, NM(2747), SITE(69006), t104764, uint32_t(6)); }); });
(void)({ const Value t104768 = p_53468; ({ const Value t104769[] = {get(v_53471, NM(1119), SITE(69007)), Value(3.0), Value(84.5), Value(13.0), TX(6300), ({ Obj* t104770 = object(2); copyInto(t104770, G.SANS_166); t104770->put(NM(1961), Value(26.0)); Value{t104770}; })}; invoke(t104768, NM(2747), SITE(69008), t104769, uint32_t(6)); }); });
(void)({ const Value t104771 = p_53468; ({ const Value t104772[] = {get(v_53471, NM(2755), SITE(69009)), Value(30.0), Value(85.0), Value(7.0), TX(6300), made(SHAPE(1353), {Value(22.0), Value(700.0)})}; invoke(t104771, NM(39), SITE(69010), t104772, uint32_t(6)); }); });
(void)({ const Value t104773 = p_53468; ({ const Value t104774[] = {Value(0.0), Value((-8.0)), ({ const Value t104775 = p_53468; ({ const Value t104776[] = {S44_53469, get(v_53471, NM(0), SITE(69011))}; invoke(t104775, NM(1510), SITE(69012), t104776, uint32_t(2)); }); }), TX(5537), Value(74.0), Value(5.6), TX(6302), Value(0.0)}; invoke(t104773, NM(1520), SITE(69013), t104774, uint32_t(8)); }); });
(void)({ const Value t104777 = p_53468; ({ const Value t104778[] = {Value(0.0), Value((-8.0)), Value(17.0), TX(1916)}; invoke(t104777, NM(349), SITE(69014), t104778, uint32_t(4)); }); });
(void)({ const Value t104779 = p_53468; ({ const Value t104780[] = {Value(0.0), Value((-8.0)), Value(17.0), Value(1.0), TX(6303)}; invoke(t104779, NM(48), SITE(69015), t104780, uint32_t(5)); }); });
return undefined;
}
// arc 6184
Value w7536(const Call& c) { (void)c;     Value p_53790 = c[0]; Value S44_53791 = c[1]; Value col_53792 = c[2]; 
{ double i_53793 = 0.0;
for (; (i_53793 < 50.0); (i_53793 = (i_53793 + 1.0))) {
{
Value c2_53794 = ({ const Value t105925[] = {Value(({ double t105926 = ((i_53793 + 0.5) / 50.0); (t105926 * num(get(S44_53791, NM(130), SITE(69728)))); }))}; call(col_53792, undefined, t105925, uint32_t(1)); });
if (truthy(c2_53794)) {
(void)({ const Value t105927 = p_53790; ({ const Value t105928[] = {Value(0.0), Value(21.0), Value(87.5), Value(17.0), c2_53794, add(({ const Value t105929 = p_53790; ({ const Value t105930[] = {S44_53791, Value(({ double t105931 = (i_53793 / 50.0); (t105931 * num(get(S44_53791, NM(130), SITE(69729)))); }))}; invoke(t105929, NM(1510), SITE(69730), t105930, uint32_t(2)); }); }), Value(0.008)), Value((num(({ const Value t105932 = p_53790; ({ const Value t105933[] = {S44_53791, Value(({ double t105934 = ((i_53793 + 1.0) / 50.0); (t105934 * num(get(S44_53791, NM(130), SITE(69731)))); }))}; invoke(t105932, NM(1510), SITE(69732), t105933, uint32_t(2)); }); })) - 0.012))}; invoke(t105927, NM(48), SITE(69733), t105928, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// function 8007
Value w7742(const Call& c) { (void)c;     Value c2_54703 = c[0]; 
return Value(equal(element(c2_54703, 0.0), TX(5464)));
}
// function 8043
Value w7752(const Call& c) { (void)c;     Value c3_54743 = c[0]; 
return Value((equal(get(c3_54743, NM(152), SITE(71732)), TX(5463)) && less(get(c3_54743, NM(61), SITE(71733)), Value(7.4), 3)));
}
// angle 8127
Value w7764(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_54784 = c[0]; Value v_54785 = c[1]; 
double e_54786 = (({ Value t108310 = get(c2_54784, NM(320), SITE(71829)); (num(t108310) - num(get(c2_54784, NM(319), SITE(71830)))); }) * 0.014);
(void)(v_54785 = ({ const Value t108311[] = {v_54785, Value((num(get(c2_54784, NM(319), SITE(71831))) - e_54786)), add(get(c2_54784, NM(320), SITE(71832)), Value(e_54786))}; call(G.clamp3_188, undefined, t108311, uint32_t(3)); }));
if (truthy(get(c2_54784, NM(562), SITE(71833)))) {
{
Value b_54787 = get(c2_54784, NM(562), SITE(71834));
{ double i_54788 = 1.0;
for (; ({ double t108313 = i_54788; less(Value(t108313), lengthOf(b_54787, SITE(71835)), 0); }); (i_54788 = (i_54788 + 1.0))) {
if ((({ Value t108314 = v_54785; less(t108314, element(element(b_54787, i_54788), 0.0), 2); }) || ({ double t108315 = i_54788; (t108315 == (num(lengthOf(b_54787, SITE(71836))) - 1.0)); }))) {
return ({ const Value t108316[] = {({ const Value t108317[] = {element(element(b_54787, (i_54788 - 1.0)), 1.0), element(element(b_54787, i_54788), 1.0), Value(({ double t108320 = ({ Value t108318 = v_54785; (num(t108318) - num(element(element(b_54787, (i_54788 - 1.0)), 0.0))); }); (t108320 / ({ Value t108319 = element(element(b_54787, i_54788), 0.0); (num(t108319) - num(element(element(b_54787, (i_54788 - 1.0)), 0.0))); })); }))}; call(G.mix2_189, undefined, t108317, uint32_t(3)); })}; call(G.rad_190, undefined, t108316, uint32_t(1)); });
}
} }
}
}
return ({ const Value t108321[] = {({ const Value t108322[] = {element(get(c2_54784, NM(60), SITE(71837)), 0.0), element(get(c2_54784, NM(60), SITE(71838)), 1.0), Value(({ double t108325 = ({ Value t108323 = v_54785; (num(t108323) - num(get(c2_54784, NM(319), SITE(71839)))); }); (t108325 / ({ Value t108324 = get(c2_54784, NM(320), SITE(71840)); (num(t108324) - num(get(c2_54784, NM(319), SITE(71841)))); })); }))}; call(G.mix2_189, undefined, t108322, uint32_t(3)); })}; call(G.rad_190, undefined, t108321, uint32_t(1)); });
}
// event 8681
Value w7830(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_55114 = c[0]; Value d_55115 = c[1]; 
if (!truthy(get(self, NM(220), SITE(72699)))) {
return undefined;
}
Value at19_55116 = undefined;
{ try {
(void)(at19_55116 = ({ Value t109225; t109225 = ({ const Value t109226 = self; const Value t109227 = get(t109226, NM(754), SITE(72700)); if (t109227.none()) goto L109224; call(t109227, t109226, nullptr, uint32_t(0)); }); L109224: t109225; }));
}
 catch (Thrown& t109223) { (void)t109223; 
} }
(void)({ const Value t109228 = self; ({ const Value t109229[] = {made(SHAPE(1399), {k_55114, at19_55116, d_55115})}; invoke(t109228, NM(2), SITE(72701), t109229, uint32_t(1)); }); });
if (((less(lengthOf(get(self, NM(871), SITE(72702)), SITE(72703)), Value(30.0), 1) || equal(k_55114, TX(6819))) || equal(k_55114, TX(3027)))) {
(void)({ const bool t109230 = true; set(self, NM(1322), Value(t109230), SITE(72704)); t109230; });
}
return undefined;
}
// calmer 9678
Value w7910(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(({ Value t109888; t109888 = ({ const Value t109889 = G.quiet_324; if (t109889.none()) goto L109887; get(t109889, NM(2579), SITE(73206)); }); L109887: t109888; })));
}
// lamp 9979
Value w7935(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_55581 = c[0]; Value x_55582 = c[1]; Value y_55583 = c[2]; Value m3_55584 = c[3]; Value col_55585 = c[4]; Value t110316 = c[5]; if (t110316.undef()) t110316 = Value(1.0); Value a2_55586 = t110316; 
if (!truthy(get(self, NM(1588), SITE(73564)))) {
return undefined;
}
double l_55587 = Jmin(60.0, ((({ double t110317 = std::fabs(num(get(K2_55581, NM(1527), SITE(73565)))); (t110317 * num(get(self, NM(1588), SITE(73566)))); }) * num(m3_55584)) * 0.45));
if ((l_55587 > 4.0)) {
for (Walk t110318(listed({Value((-1.0)), Value(1.0)})); t110318.next();) { Value d_55588 = t110318.now();
(void)({ const Value t110319 = self; ({ const Value t110320[] = {get(K2_55581, NM(186), SITE(73567)), get(K2_55581, NM(479), SITE(73568)), x_55582, y_55583, Value((num(d_55588) * l_55587)), col_55585, Value(({ double t110321 = (0.3 * num(a2_55586)); (t110321 * num(get(get(K2_55581, NM(207), SITE(73569)), NM(65), SITE(73570)))); })), Value(1.8)}; invoke(t110319, NM(49), SITE(73571), t110320, uint32_t(8)); }); });
}
}
return undefined;
}
// bush3 10067
Value f7942(double X_55680, double z_55681, double W9_55682, double H7_55683, Value col_55684, double k_55685, Value f3_55632, Value dz_55633, double sm_55648, Value PX_55634, Value PY_55635, Value world_55636, Value q2_55646, Value box11_55642, Value right3_55643, Value open11_55649, Value c2_55631, Value css12_55639) { Globals& G = *now_; 
double m3_55686 = (num(f3_55632) / num(add(Value(z_55681), dz_55633))); double sx_55687 = (sm_55648 * m3_55686); double w_55688 = (W9_55682 * m3_55686); Value x_55689 = ({ const Value t110512[] = {Value(X_55680), Value(z_55681)}; call(PX_55634, undefined, t110512, uint32_t(2)); }); Value y_55690 = ({ const Value t110513[] = {({ const Value t110514 = world_55636; ({ const Value t110515[] = {Value(X_55680)}; invoke(t110514, NM(42), SITE(73730), t110515, uint32_t(1)); }); }), Value(z_55681)}; call(PY_55635, undefined, t110513, uint32_t(2)); }); double a2_55691 = (((w_55688 / (w_55688 + sx_55687)) * num(q2_55646)) * k_55685);
if (((({ Value t110516 = add(add(x_55689, Value(w_55688)), Value(sx_55687)); less(t110516, get(box11_55642, NM(7), SITE(73731)), 0); }) || less(Value(((num(x_55689) - w_55688) - sx_55687)), right3_55643, 1)) || !truthy(({ const Value t110517[] = {Value(X_55680)}; call(open11_55649, undefined, t110517, uint32_t(1)); })))) {
return undefined;
}
double h4_55692 = (H7_55683 * m3_55686); double x02_55693 = (num(x_55689) - ((w_55688 + sx_55687) / 2.0)); Value x12_55694 = add(x_55689, Value(((w_55688 + sx_55687) / 2.0))); Value g_55695 = ({ const Value t110518 = c2_55631; ({ const Value t110519[] = {Value(x02_55693), Value(0.0), x12_55694, Value(0.0)}; invoke(t110518, NM(301), SITE(73732), t110519, uint32_t(4)); }); }); Value e_55696 = ({ const Value t110520[] = {Value((sx_55687 / (w_55688 + sx_55687))), Value(0.08), Value(0.5)}; call(G.clamp4_264, undefined, t110520, uint32_t(3)); });
(void)({ const Value t110521 = g_55695; ({ const Value t110522[] = {Value(0.0), ({ const Value t110523[] = {col_55684, Value(0.0)}; call(css12_55639, undefined, t110523, uint32_t(2)); })}; invoke(t110521, NM(45), SITE(73733), t110522, uint32_t(2)); }); });
(void)({ const Value t110524 = g_55695; ({ const Value t110525[] = {e_55696, ({ const Value t110526[] = {col_55684, Value(a2_55691)}; call(css12_55639, undefined, t110526, uint32_t(2)); })}; invoke(t110524, NM(45), SITE(73734), t110525, uint32_t(2)); }); });
(void)({ const Value t110527 = g_55695; ({ const Value t110528[] = {Value((1.0 - num(e_55696))), ({ const Value t110529[] = {col_55684, Value(a2_55691)}; call(css12_55639, undefined, t110529, uint32_t(2)); })}; invoke(t110527, NM(45), SITE(73735), t110528, uint32_t(2)); }); });
(void)({ const Value t110530 = g_55695; ({ const Value t110531[] = {Value(1.0), ({ const Value t110532[] = {col_55684, Value(0.0)}; call(css12_55639, undefined, t110532, uint32_t(2)); })}; invoke(t110530, NM(45), SITE(73736), t110531, uint32_t(2)); }); });
(void)({ const Value t110533 = g_55695; set(c2_55631, NM(27), t110533, SITE(73737)); t110533; });
(void)({ const Value t110534 = c2_55631; invoke(t110534, NM(119), SITE(73738), nullptr, uint32_t(0)); });
(void)({ const Value t110535 = c2_55631; ({ const Value t110536[] = {x_55689, y_55690, Value(((w_55688 + sx_55687) / 2.0)), Value(h4_55692), Value(0.0), Value(M_PI), Value(G.TAU5_316)}; invoke(t110535, NM(324), SITE(73739), t110536, uint32_t(7)); }); });
(void)({ const Value t110537 = c2_55631; invoke(t110537, NM(204), SITE(73740), nullptr, uint32_t(0)); });
return undefined;
}
// function 10192
Value w7951(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_55789 = c.fn->held_()[0]; const Value k_55787 = c.fn->held_()[1];  Value q2_55790 = c[0]; Value i_55791 = c[1]; 
return add(q2_55790, Value(((({ Value t110635 = element(c2_55789, i_55791); (num(t110635) * num(element(G.LAMPS_347, i_55791))); }) - num(q2_55790)) * num(k_55787))));
}
// letter 10196
Value w7953(const Call& c) { (void)c;     Value s2_55794 = c[0]; 
return glue({TX(6834), s2_55794, TX(6835)});
}
// function 10767
Value w8023(const Call& c) { (void)c;     Value v_56083 = c[0]; 
return Value((num(v_56083) * 0.7));
}
// function 10940
Value w8032(const Call& c) { (void)c;   const double n3_56132 = num(c.fn->held_()[0]); const Value ax2_56098 = c.fn->held_()[1]; const double dx2_56129 = num(c.fn->held_()[2]); const Value ay2_56099 = c.fn->held_()[3]; const Value am_56101 = c.fn->held_()[4]; const double dy2_56130 = num(c.fn->held_()[5]); const Value aw_56100 = c.fn->held_()[6]; const double r5_56131 = num(c.fn->held_()[7]);  Value __56133 = c[0]; Value i_56134 = c[1]; 
double t_56135 = (((num(i_56134) / n3_56132) * 2.0) - 1.0);
return listed({Value(((num(ax2_56098) - ((1.0 - (t_56135 * t_56135)) * 2.0)) + dx2_56129)), add(add(ay2_56099, Value(((num(am_56101) - num(ay2_56099)) * (1.0 - (t_56135 * t_56135))))), Value(dy2_56130)), Value((t_56135 * num(aw_56100))), Value(r5_56131), Value((r5_56131 * 1.3))});
}
// arch4 11186
Value f8062(double w_56261, double y02_56262, double y12_56263, double r4_56264) { 
Value l_56265 = listed({listed({Value(w_56261), Value(y02_56262)})});
{ double i_56266 = 0.0;
for (; (i_56266 <= 5.0); (i_56266 = (i_56266 + 1.0))) {
{
double a2_56267 = (((i_56266 / 5.0) * M_PI) / 2.0);
(void)({ const Value t111476 = l_56265; ({ const Value t111477[] = {listed({Value(((w_56261 - r4_56264) + (r4_56264 * std::cos(a2_56267)))), Value(((y12_56263 - r4_56264) + (r4_56264 * std::sin(a2_56267))))})}; invoke(t111476, NM(2), SITE(74187), t111477, uint32_t(1)); }); });
}
} }
return ({ const Value t111478 = l_56265; ({ const Value t111479[] = {({ const Value t111482 = ({ const Value t111481 = ({ const Value t111480 = l_56265; invoke(t111480, NM(74), SITE(74188), nullptr, uint32_t(0)); }); invoke(t111481, NM(59), SITE(74189), nullptr, uint32_t(0)); }); ({ const Value t111483[] = {Value(function(w8063, "", 1, {}, 2))}; invoke(t111482, NM(16), SITE(74190), t111483, uint32_t(1)); }); })}; invoke(t111478, NM(358), SITE(74191), t111479, uint32_t(1)); }); });
}
// N2 11311
Value w8079(const Call& c) { (void)c;     Value v_56298 = c[0]; 
return Value(num(({ const Value t111575 = v_56298; ({ const Value t111576[] = {Value(2.0)}; invoke(t111575, NM(437), SITE(74212), t111576, uint32_t(1)); }); })));
}
// function 11353
Value w8093(const Call& c) { (void)c;     Value q2_56361 = c[0]; 
return ({ const Value t111688 = q2_56361; ({ const Value t111689[] = {TX(1)}; invoke(t111688, NM(17), SITE(74231), t111689, uint32_t(1)); }); });
}
// over 12016
Value w8141(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56480 = c[0]; 
(void)({ Arr* t112187 = array(5); t112187->push(P15_56480); t112187->push(Value(56.0)); t112187->push(Value(151.0)); t112187->push(Value(160.0)); spread(t112187, get(G.LTS_482, NM(2888), SITE(74392))); const Value t112187r = call(G.beam_479, undefined, t112187->a, uint32_t(t112187->n)); keep(t112187); t112187r; });
return undefined;
}
// function 13227
Value w8233(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_56698 = c.fn->held_()[0];   
(void)({ const Value t113651 = P15_56698; ({ const Value t113652[] = {({ const Value t113653[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx3_445, undefined, t113653, uint32_t(4)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t113651, NM(116), SITE(74810), t113652, uint32_t(2)); }); });
(void)({ const Value t113654 = P15_56698; ({ const Value t113655[] = {({ const Value t113656[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx3_445, undefined, t113656, uint32_t(4)); }), Value(262.0), Value(316.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(0.3), TX(70), Value(0.1)}), listed({Value(1.0), TX(92), Value(0.2)})})}; invoke(t113654, NM(127), SITE(74811), t113655, uint32_t(4)); }); });
return undefined;
}
// nose 13284
Value w8236(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56705 = c[0]; 
(void)f97(P15_56705, TX(7064), Value(65.0), Value(87.0), Value(60.0), Value(76.0), 6.4, listed({Value(130.0), Value(142.0), Value(148.0)}));
(void)({ const Value t113674 = P15_56705; ({ const Value t113675[] = {TX(143), TX(7065)}; invoke(t113674, NM(133), SITE(74816), t113675, uint32_t(2)); }); });
(void)({ const Value t113676[] = {P15_56705, ({ const Value t113677[] = {Value(66.0), Value(32.0), Value(74.0), Value(35.0), Value(2.5)}; call(G.pan_447, undefined, t113677, uint32_t(5)); }), Value(66.0), Value(74.0)}; call(G.hole_470, undefined, t113676, uint32_t(4)); });
(void)({ const Value t113678[] = {P15_56705, ({ const Value t113679[] = {Value(29.0), Value(36.0), Value(37.0), Value(39.0), Value(3.0)}; call(G.pan_447, undefined, t113679, uint32_t(5)); }), Value(29.0), Value(37.0)}; call(G.hole_470, undefined, t113678, uint32_t(4)); });
(void)({ const Value t113680[] = {P15_56705, Value(51.0)}; call(G.keip_516, undefined, t113680, uint32_t(2)); });
(void)({ const Value t113681 = P15_56705; ({ const Value t113682[] = {({ const Value t113683[] = {Value(57.0), Value(37.0), Value(4.6), Value(3.8)}; call(G.ov3_446, undefined, t113683, uint32_t(4)); }), TX(70)}; invoke(t113681, NM(129), SITE(74817), t113682, uint32_t(2)); }); });
(void)f107(P15_56705, 57.0, 37.0, 2.8);
return undefined;
}
// tops 13508
Value w8248(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56731 = c[0]; Value x_56732 = c[1]; Value y_56733 = c[2]; Value t113840 = c[3]; if (t113840.undef()) t113840 = TX(59); Value col_56734 = t113840; 
return ({ const Value t113841 = P15_56731; ({ const Value t113842[] = {({ const Value t113843[] = {Value((num(x_56732) - 4.0)), y_56733, add(x_56732, Value(4.0)), add(y_56733, Value(3.4)), Value(1.0)}; call(G.bx3_445, undefined, t113843, uint32_t(5)); }), col_56734}; invoke(t113841, NM(129), SITE(74856), t113842, uint32_t(2)); }); });
}
// face 13867
Value w8274(const Call& c) { Globals& G = *now_; (void)c;     Value P15_56792 = c[0]; 
(void)({ const Value t114078 = P15_56792; ({ const Value t114079[] = {({ const Value t114080[] = {Value((-130.0)), Value(300.0), Value(130.0), Value(309.0)}; call(G.bx3_445, undefined, t114080, uint32_t(4)); }), TX(70), Value(0.12)}; invoke(t114078, NM(116), SITE(74925), t114079, uint32_t(3)); }); });
return undefined;
}
// nose 15348
Value w8381(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57105 = c[0]; 
Value c2_57106 = ({ const Value t115903[] = {listed({Value((-86.0)), Value(96.0), Value(3.0)}), listed({Value(86.0), Value(96.0), Value(3.0)}), listed({Value(72.0), Value(150.0), Value(10.0)}), listed({Value(60.0), Value(158.0), Value(8.0)}), listed({Value((-60.0)), Value(158.0), Value(8.0)}), listed({Value((-72.0)), Value(150.0), Value(10.0)})}; call(G.pp_444, undefined, t115903, uint32_t(6)); });
(void)({ const Value t115904 = P15_57105; ({ const Value t115905[] = {({ const Value t115906[] = {listed({Value((-80.0)), Value(100.0)}), listed({Value(80.0), Value(100.0)}), listed({Value(80.0), Value(202.0)}), listed({Value((-80.0)), Value(202.0)})}; call(G.pp_444, undefined, t115906, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t115904, NM(116), SITE(75579), t115905, uint32_t(2)); }); });
(void)({ const Value t115907 = P15_57105; ({ const Value t115908[] = {c2_57106, TX(120)}; invoke(t115907, NM(116), SITE(75580), t115908, uint32_t(2)); }); });
(void)({ const Value t115909 = P15_57105; ({ const Value t115910[] = {c2_57106, Value(96.0), Value(160.0), listed({listed({Value(0.0), G.SH_453, Value(0.0)}), listed({Value(0.8), TX(92), Value(0.0)}), listed({Value(1.0), TX(92), Value(0.24)})})}; invoke(t115909, NM(127), SITE(75581), t115910, uint32_t(4)); }); });
(void)({ const Value t115911 = P15_57105; ({ const Value t115912[] = {c2_57106, Value(0.6), TX(123), Value(0.7)}; invoke(t115911, NM(117), SITE(75582), t115912, uint32_t(4)); }); });
(void)f115(P15_57105, listed({Value(104.0), Value(74.0), Value(149.0), Value(60.0), Value(8.0), Value((-1.0)), Value(1.4)}), undefined);
Value h4_57107 = ({ const Value t115913[] = {Value(78.0), Value(66.0), Value(103.0), Value(76.0), Value(6.0), Value(1.0), Value(0.0)}; call(G.pan_447, undefined, t115913, uint32_t(7)); });
(void)({ const Value t115914 = P15_57105; ({ const Value t115915[] = {h4_57107, Value(78.0), Value(104.0), listed({listed({Value(0.0), TX(113), Value(0.05)}), listed({Value(0.3), TX(113), Value(0.5)}), listed({Value(1.0), TX(113), Value(0.2)})})}; invoke(t115914, NM(127), SITE(75583), t115915, uint32_t(4)); }); });
(void)({ const Value t115916 = P15_57105; ({ const Value t115917[] = {h4_57107, Value(0.5), TX(123), Value(0.6)}; invoke(t115916, NM(117), SITE(75584), t115917, uint32_t(4)); }); });
(void)({ Value t115919 = ({ const Value t115918[] = {listed({Value(52.0), Value(64.0), Value(2.0)}), listed({Value(82.0), Value(66.0), Value(3.0)}), listed({Value(83.0), Value(80.0), Value(4.0)}), listed({Value(54.0), Value(78.0), Value(2.0)})}; call(G.pp_444, undefined, t115918, uint32_t(4)); }); f97(P15_57105, t115919, Value(64.0), Value(80.0), Value(64.0), Value(71.6), 5.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t115920 = P15_57105; ({ const Value t115921[] = {TX(143), ({ const Value t115922[] = {listed({Value(76.0), Value(66.0), Value(2.0)}), listed({Value(86.0), Value(68.0), Value(2.0)}), listed({Value(85.6), Value(80.0), Value(3.0)}), listed({Value(77.0), Value(79.0), Value(2.0)})}; call(G.pp_444, undefined, t115922, uint32_t(4)); })}; invoke(t115920, NM(133), SITE(75585), t115921, uint32_t(2)); }); });
Value g_57108 = ({ const Value t115923[] = {Value(63.0), Value(47.0), Value(78.0), Value(49.0), Value(2.0)}; call(G.pan_447, undefined, t115923, uint32_t(5)); });
(void)({ const Value t115924[] = {P15_57105, g_57108, Value(63.0), Value(78.0)}; call(G.hole_470, undefined, t115924, uint32_t(4)); });
(void)({ const Value t115925[] = {P15_57105, Value(64.0), Value(77.0), Value(3.0), Value(46.0), Value(48.0), TX(116), Value(0.9), Value(1.8)}; call(G.slats_469, undefined, t115925, uint32_t(9)); });
(void)({ const Value t115926 = P15_57105; ({ const Value t115927[] = {g_57108, Value(1.0), TX(116), Value(0.9)}; invoke(t115926, NM(117), SITE(75586), t115927, uint32_t(4)); }); });
(void)({ const Value t115928[] = {P15_57105, Value(40.0), Value(56.0), TX(116), Value(87.0), Value(82.0)}; call(G.bump_7286, undefined, t115928, uint32_t(6)); });
(void)({ const Value t115929[] = {P15_57105, Value(48.0), TX(53)}; call(G.plate_7287, undefined, t115929, uint32_t(3)); });
(void)({ const Value t115930 = P15_57105; ({ const Value t115931[] = {({ const Value t115932[] = {Value((-52.0)), Value(182.0), Value(52.0), Value(197.0), Value(3.0)}; call(G.bx3_445, undefined, t115932, uint32_t(5)); }), TX(165)}; invoke(t115930, NM(116), SITE(75587), t115931, uint32_t(2)); }); });
(void)({ const Value t115933 = P15_57105; ({ const Value t115934[] = {({ const Value t115935[] = {Value((-46.0)), Value(185.4), Value(46.0), Value(193.6), Value(2.0)}; call(G.bx3_445, undefined, t115935, uint32_t(5)); }), TX(120)}; invoke(t115933, NM(116), SITE(75588), t115934, uint32_t(2)); }); });
return undefined;
}
// nose 15836
Value w8421(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57204 = c[0]; 
(void)({ const Value t116401 = P15_57204; ({ const Value t116402[] = {({ const Value t116403[] = {Value((-60.0)), Value(40.0), Value(60.0), Value(52.0), Value(2.0)}; call(G.bx3_445, undefined, t116403, uint32_t(5)); }), TX(152)}; invoke(t116401, NM(116), SITE(75734), t116402, uint32_t(2)); }); });
(void)({ const Value t116404 = P15_57204; ({ const Value t116405[] = {({ const Value t116406[] = {Value((-60.0)), Value(40.0), Value(60.0), Value(52.0), Value(2.0)}; call(G.bx3_445, undefined, t116406, uint32_t(5)); }), Value(40.0), Value(52.0), listed({listed({Value(0.0), TX(70), Value(0.5)}), listed({Value(1.0), TX(70), Value(0.0)})})}; invoke(t116404, NM(127), SITE(75735), t116405, uint32_t(4)); }); });
(void)({ Value t116408 = ({ const Value t116407[] = {Value(52.0), Value(56.0), Value(78.0), Value(67.0), Value(3.0)}; call(G.bx3_445, undefined, t116407, uint32_t(5)); }); f97(P15_57204, t116408, Value(56.0), Value(67.0), Value(60.0), Value(61.6), 4.4, listed({Value(160.0), Value(172.0), Value(178.0)})); });
(void)({ const Value t116409 = P15_57204; ({ const Value t116410[] = {TX(143), ({ const Value t116411[] = {Value(72.0), Value(57.0), Value(77.0), Value(66.0), Value(1.4)}; call(G.bx3_445, undefined, t116411, uint32_t(5)); })}; invoke(t116409, NM(133), SITE(75736), t116410, uint32_t(2)); }); });
(void)({ const Value t116412 = P15_57204; ({ const Value t116413[] = {({ const Value t116414[] = {Value((-22.0)), Value(57.0), Value(22.0), Value(67.0), Value(1.0)}; call(G.bx3_445, undefined, t116414, uint32_t(5)); }), TX(165), Value(0.9)}; invoke(t116412, NM(116), SITE(75737), t116413, uint32_t(3)); }); });
return undefined;
}
// front 17334
Value w8506(const Call& c) { Globals& G = *now_; (void)c;     Value P15_57551 = c[0]; 
(void)({ const Value t119085 = P15_57551; ({ const Value t119086[] = {({ const Value t119087[] = {TX(7771)}; call(G.s_576, undefined, t119087, uint32_t(1)); }), TX(281)}; invoke(t119085, NM(129), SITE(76631), t119086, uint32_t(2)); }); });
(void)({ const Value t119088 = P15_57551; ({ const Value t119089[] = {({ const Value t119090[] = {TX(7772)}; call(G.m_577, undefined, t119090, uint32_t(1)); }), TX(281)}; invoke(t119088, NM(116), SITE(76632), t119089, uint32_t(2)); }); });
Value B14_57552 = ({ const Value t119091[] = {G.S7_587, TX(7773)}; call(G.hull_578, undefined, t119091, uint32_t(2)); });
(void)({ const Value t119092 = P15_57551; ({ const Value t119093[] = {Value(75.6), Value(32.0), Value(23.5)}; invoke(t119092, NM(150), SITE(76633), t119093, uint32_t(3)); }); });
(void)({ const Value t119094 = P15_57551; ({ const Value t119095[] = {({ const Value t119096[] = {TX(7774)}; call(G.m_577, undefined, t119096, uint32_t(1)); }), TX(70)}; invoke(t119094, NM(116), SITE(76634), t119095, uint32_t(2)); }); });
(void)({ const Value t119097 = P15_57551; ({ const Value t119098[] = {B14_57552}; invoke(t119097, NM(116), SITE(76635), t119098, uint32_t(1)); }); });
(void)({ const Value t119099[] = {P15_57551, B14_57552, Value(181.0), Value(127.8), Value(22.0), Value(58.0)}; call(G.round3_581, undefined, t119099, uint32_t(6)); });
(void)({ const Value t119100 = P15_57551; ({ const Value t119101[] = {({ const Value t119102[] = {TX(7775)}; call(G.m_577, undefined, t119102, uint32_t(1)); }), TX(70)}; invoke(t119100, NM(116), SITE(76636), t119101, uint32_t(2)); }); });
(void)({ const Value t119103 = P15_57551; ({ const Value t119104[] = {({ const Value t119105[] = {TX(7776)}; call(G.m_577, undefined, t119105, uint32_t(1)); }), Value(89.0), Value(123.0), listed({listed({Value(0.0), TX(273)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t119103, NM(127), SITE(76637), t119104, uint32_t(4)); }); });
(void)({ const Value t119106 = P15_57551; ({ const Value t119107[] = {({ const Value t119108[] = {TX(7777)}; call(G.s_576, undefined, t119108, uint32_t(1)); }), Value(0.35), TX(123), Value(0.4)}; invoke(t119106, NM(128), SITE(76638), t119107, uint32_t(4)); }); });
(void)({ const Value t119109 = P15_57551; ({ const Value t119110[] = {({ const Value t119111[] = {TX(7778)}; call(G.s_576, undefined, t119111, uint32_t(1)); }), Value(0.6), TX(70), Value(0.85)}; invoke(t119109, NM(117), SITE(76639), t119110, uint32_t(4)); }); });
(void)({ const Value t119112 = P15_57551; ({ const Value t119113[] = {({ const Value t119114[] = {TX(7779)}; call(G.s_576, undefined, t119114, uint32_t(1)); }), Value(0.6), TX(70), Value(0.85)}; invoke(t119112, NM(117), SITE(76640), t119113, uint32_t(4)); }); });
Value K2_57553 = ({ const Value t119115[] = {TX(7780)}; call(G.m_577, undefined, t119115, uint32_t(1)); });
(void)({ const Value t119116 = P15_57551; ({ const Value t119117[] = {K2_57553, Value(62.0), Value(91.0), listed({listed({Value(0.0), TX(281), Value(0.14)}), listed({Value(0.35), TX(113), Value(0.04)}), listed({Value(1.0), TX(113), Value(0.46)})})}; invoke(t119116, NM(127), SITE(76641), t119117, uint32_t(4)); }); });
(void)({ const Value t119118 = P15_57551; ({ const Value t119119[] = {({ const Value t119120[] = {TX(7781)}; call(G.s_576, undefined, t119120, uint32_t(1)); }), Value(67.0), Value(90.0), listed({listed({Value(0.0), TX(281), Value(0.0)}), listed({Value(0.5), TX(281), Value(0.07)}), listed({Value(1.0), TX(281), Value(0.0)})})}; invoke(t119118, NM(135), SITE(76642), t119119, uint32_t(4)); }); });
(void)({ const Value t119121 = P15_57551; ({ const Value t119122[] = {({ const Value t119123[] = {TX(7782)}; call(G.s_576, undefined, t119123, uint32_t(1)); }), Value(0.45), TX(123), Value(0.8)}; invoke(t119121, NM(128), SITE(76643), t119122, uint32_t(4)); }); });
(void)({ const Value t119124 = P15_57551; ({ const Value t119125[] = {TX(7783), Value(0.5), TX(123), Value(0.85)}; invoke(t119124, NM(117), SITE(76644), t119125, uint32_t(4)); }); });
(void)({ const Value t119126 = P15_57551; ({ const Value t119127[] = {({ const Value t119128[] = {TX(7784)}; call(G.s_576, undefined, t119128, uint32_t(1)); }), Value(70.0), Value(92.0), listed({listed({Value(0.0), TX(113), Value(0.0)}), listed({Value(0.6), TX(113), Value(0.2)}), listed({Value(1.0), TX(113), Value(0.52)})})}; invoke(t119126, NM(135), SITE(76645), t119127, uint32_t(4)); }); });
Value L5_57554 = ({ const Value t119129[] = {TX(7785)}; call(G.s_576, undefined, t119129, uint32_t(1)); });
(void)({ const Value t119130 = P15_57551; ({ const Value t119131[] = {L5_57554, listed({Value(38.0), Value(43.0), Value(47.0)})}; invoke(t119130, NM(129), SITE(76646), t119131, uint32_t(2)); }); });
(void)({ const Value t119132 = P15_57551; ({ const Value t119133[] = {L5_57554, Value(52.0), Value(68.0), listed({listed({Value(0.0), listed({Value(116.0), Value(126.0), Value(133.0)}), Value(0.45)}), listed({Value(0.6), listed({Value(116.0), Value(126.0), Value(133.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(140.0), Value(150.0), Value(157.0)}), Value(0.5)})})}; invoke(t119132, NM(135), SITE(76647), t119133, uint32_t(4)); }); });
(void)({ const Value t119134 = P15_57551; ({ const Value t119135[] = {L5_57554, Value(0.8), TX(70), Value(0.95)}; invoke(t119134, NM(128), SITE(76648), t119135, uint32_t(4)); }); });
{ double x_57558 = 38.0;
for (; (x_57558 < 64.0); (void)(x_57558 = (x_57558 + 2.2))) {
(void)({ const Value t119137 = P15_57551; ({ const Value t119138[] = {glue({TX(89), Value(x_57558), TX(7786), Value((x_57558 + 0.3)), TX(7787)}), Value(0.3), listed({Value(160.0), Value(168.0), Value(173.0)}), Value(0.5)}; invoke(t119137, NM(128), SITE(76649), t119138, uint32_t(4)); }); });
} }
(void)({ const Value t119139 = P15_57551; ({ const Value t119140[] = {({ const Value t119141[] = {Value(43.0), Value(58.8), Value(7.0)}; call(G.ring_579, undefined, t119141, uint32_t(3)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t119139, NM(129), SITE(76650), t119140, uint32_t(2)); }); });
(void)({ const Value t119142 = P15_57551; ({ const Value t119143[] = {({ const Value t119144[] = {Value(43.0), Value(58.8), Value(6.9)}; call(G.ring_579, undefined, t119144, uint32_t(3)); }), Value(0.4), TX(116), Value(0.6)}; invoke(t119142, NM(128), SITE(76651), t119143, uint32_t(4)); }); });
(void)({ const Value t119145 = P15_57551; ({ const Value t119146[] = {TX(7020), ({ const Value t119147[] = {Value(43.0), Value(58.8), Value(3.0)}; call(G.ring_579, undefined, t119147, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(164.0)})}; invoke(t119145, NM(133), SITE(76652), t119146, uint32_t(3)); }); });
{ double x_57559 = 38.0;
for (; (x_57559 < 49.0); (void)(x_57559 = (x_57559 + 1.6))) {
{
double h4_57560 = std::sqrt((46.0 - Jpow((x_57559 - 43.0), 2.0)));
(void)({ const Value t119149 = P15_57551; ({ const Value t119150[] = {glue({TX(89), Value(x_57559), TX(1), Value((58.8 - h4_57560)), TX(7684), Value((58.8 + h4_57560))}), Value(0.2), listed({Value(40.0), Value(45.0), Value(49.0)}), Value(0.5)}; invoke(t119149, NM(128), SITE(76653), t119150, uint32_t(4)); }); });
}
} }
(void)({ const Value t119151 = P15_57551; ({ const Value t119152[] = {({ const Value t119153[] = {Value(56.6), Value(59.0), Value(5.0)}; call(G.ring_579, undefined, t119153, uint32_t(3)); }), TX(70)}; invoke(t119151, NM(129), SITE(76654), t119152, uint32_t(2)); }); });
(void)({ const Value t119154 = P15_57551; ({ const Value t119155[] = {TX(117), ({ const Value t119156[] = {Value(56.6), Value(59.0), Value(3.9)}; call(G.ring_579, undefined, t119156, uint32_t(3)); }), listed({Value(122.0), Value(132.0), Value(139.0)})}; invoke(t119154, NM(133), SITE(76655), t119155, uint32_t(3)); }); });
(void)({ const Value t119157 = P15_57551; ({ const Value t119158[] = {({ const Value t119159[] = {Value(56.6), Value(59.0), Value(4.7)}; call(G.ring_579, undefined, t119159, uint32_t(3)); }), Value(0.5), TX(116), Value(0.7)}; invoke(t119157, NM(128), SITE(76656), t119158, uint32_t(4)); }); });
(void)({ const Value t119160 = P15_57551; ({ const Value t119161[] = {({ const Value t119162[] = {Value(65.4), Value(58.6), Value(3.4)}; call(G.ring_579, undefined, t119162, uint32_t(3)); }), listed({Value(70.0), Value(77.0), Value(82.0)})}; invoke(t119160, NM(129), SITE(76657), t119161, uint32_t(2)); }); });
(void)({ const Value t119163 = P15_57551; ({ const Value t119164[] = {({ const Value t119165[] = {Value(65.4), Value(58.6), Value(3.3)}; call(G.ring_579, undefined, t119165, uint32_t(3)); }), Value(0.4), TX(116), Value(0.6)}; invoke(t119163, NM(128), SITE(76658), t119164, uint32_t(4)); }); });
(void)({ const Value t119166 = P15_57551; ({ const Value t119167[] = {TX(117), ({ const Value t119168[] = {Value(65.4), Value(58.6), Value(1.8)}; call(G.ring_579, undefined, t119168, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(164.0)})}; invoke(t119166, NM(133), SITE(76659), t119167, uint32_t(3)); }); });
(void)({ const Value t119169 = P15_57551; ({ const Value t119170[] = {({ const Value t119171[] = {TX(7788)}; call(G.s_576, undefined, t119171, uint32_t(1)); }), Value(0.4), TX(123), Value(0.65)}; invoke(t119169, NM(128), SITE(76660), t119170, uint32_t(4)); }); });
(void)({ const Value t119172[] = {P15_57551, B14_57552, Value(40.0), Value(51.0), TX(113), Value(0.42)}; call(G.band2_582, undefined, t119172, uint32_t(6)); });
Value U2_57555 = ({ const Value t119173[] = {TX(7789)}; call(G.s_576, undefined, t119173, uint32_t(1)); });
(void)({ const Value t119174 = P15_57551; ({ const Value t119175[] = {U2_57555, TX(70)}; invoke(t119174, NM(129), SITE(76661), t119175, uint32_t(2)); }); });
(void)({ const Value t119176 = P15_57551; ({ const Value t119177[] = {U2_57555, Value(25.0), Value(45.0), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.7)}), listed({Value(0.5), TX(70), Value(0.0)})})}; invoke(t119176, NM(135), SITE(76662), t119177, uint32_t(4)); }); });
(void)({ const Value t119178 = P15_57551; ({ const Value t119179[] = {U2_57555, Value(0.4), TX(123), Value(0.7)}; invoke(t119178, NM(128), SITE(76663), t119179, uint32_t(4)); }); });
(void)({ const Value t119180 = P15_57551; ({ const Value t119181[] = {({ const Value t119182[] = {TX(7790)}; call(G.s_576, undefined, t119182, uint32_t(1)); }), listed({Value(186.0), Value(192.0), Value(196.0)})}; invoke(t119180, NM(129), SITE(76664), t119181, uint32_t(2)); }); });
(void)({ const Value t119183 = P15_57551; ({ const Value t119184[] = {TX(143), ({ const Value t119185[] = {TX(7791)}; call(G.s_576, undefined, t119185, uint32_t(1)); })}; invoke(t119183, NM(133), SITE(76665), t119184, uint32_t(2)); }); });
{ double i_57561 = 0.0;
for (; (i_57561 < 5.0); (i_57561 = (i_57561 + 1.0))) {
(void)({ const Value t119187 = P15_57551; ({ const Value t119188[] = {glue({TX(89), Value((62.4 + (i_57561 * 1.5))), TX(7792)}), Value(0.2), TX(70), Value(0.3)}; invoke(t119187, NM(128), SITE(76666), t119188, uint32_t(4)); }); });
} }
(void)({ const Value t119189 = P15_57551; ({ const Value t119190[] = {({ const Value t119191[] = {TX(7790)}; call(G.s_576, undefined, t119191, uint32_t(1)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t119189, NM(128), SITE(76667), t119190, uint32_t(4)); }); });
Value M7_57556 = ({ const Value t119192[] = {TX(7793)}; call(G.m_577, undefined, t119192, uint32_t(1)); });
(void)({ const Value t119193 = P15_57551; ({ const Value t119194[] = {M7_57556, TX(70)}; invoke(t119193, NM(116), SITE(76668), t119194, uint32_t(2)); }); });
(void)({ const Value t119195 = P15_57551; ({ const Value t119196[] = {({ const Value t119197[] = {TX(7794)}; call(G.s_576, undefined, t119197, uint32_t(1)); })}; invoke(t119195, NM(129), SITE(76669), t119196, uint32_t(1)); }); });
(void)({ const Value t119198 = P15_57551; ({ const Value t119199[] = {({ const Value t119200[] = {TX(7794)}; call(G.s_576, undefined, t119200, uint32_t(1)); }), Value(26.0), Value(38.0), listed({listed({Value(0.0), TX(281), Value(0.45)}), listed({Value(1.0), TX(1974), Value(0.8)})})}; invoke(t119198, NM(135), SITE(76670), t119199, uint32_t(4)); }); });
(void)({ const Value t119201 = P15_57551; ({ const Value t119202[] = {({ const Value t119203[] = {TX(7795)}; call(G.m_577, undefined, t119203, uint32_t(1)); }), Value(27.0), Value(37.0), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)})}), listed({Value(1.0), listed({Value(24.0), Value(27.0), Value(30.0)})})})}; invoke(t119201, NM(127), SITE(76671), t119202, uint32_t(4)); }); });
{ double y_57562 = 28.2;
for (; (y_57562 < 36.4); (void)(y_57562 = (y_57562 + 1.3))) {
(void)({ const Value t119205 = P15_57551; ({ const Value t119206[] = {glue({TX(7796), Value(y_57562), TX(7797)}), Value(0.25), TX(70), Value(0.7)}; invoke(t119205, NM(117), SITE(76672), t119206, uint32_t(4)); }); });
} }
(void)({ const Value t119207 = P15_57551; ({ const Value t119208[] = {M7_57556, Value(0.4), TX(123), Value(0.8)}; invoke(t119207, NM(117), SITE(76673), t119208, uint32_t(4)); }); });
(void)({ const Value t119209[] = {P15_57551, B14_57552, Value(19.0), Value(25.0), TX(113), Value(0.34)}; call(G.band2_582, undefined, t119209, uint32_t(6)); });
(void)({ const Value t119210 = P15_57551; ({ const Value t119211[] = {Value(0.0), Value(40.4), Value(33.0), Value(16.5)}; invoke(t119210, NM(136), SITE(76674), t119211, uint32_t(4)); }); });
Value E2_57557 = ({ const Value t119212[] = {TX(7798)}; call(G.m_577, undefined, t119212, uint32_t(1)); });
(void)({ const Value t119213 = P15_57551; ({ const Value t119214[] = {E2_57557, listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t119213, NM(116), SITE(76675), t119214, uint32_t(2)); }); });
(void)({ const Value t119215 = P15_57551; ({ const Value t119216[] = {E2_57557, Value(14.0), Value(26.0), listed({listed({Value(0.0), TX(70), Value(0.6)}), listed({Value(0.6), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)})})}; invoke(t119215, NM(127), SITE(76676), t119216, uint32_t(4)); }); });
(void)({ const Value t119217 = P15_57551; ({ const Value t119218[] = {({ const Value t119219[] = {TX(7799)}; call(G.s_576, undefined, t119219, uint32_t(1)); }), Value(0.35), TX(123), Value(0.7)}; invoke(t119217, NM(117), SITE(76677), t119218, uint32_t(4)); }); });
return undefined;
}
// function 19772
Value w8585(const Call& c) { (void)c;     Value v_57993 = c[0]; Value i_57994 = c[1]; Value l_57995 = c[2]; 
return listed({element(v_57993, 0.0), element(v_57993, 1.0), element(v_57993, 2.0), Value(({ Value t121557 = element(v_57993, 3.0); (num(t121557) * (truthy(({ const Value t121556 = i_57994; !truthy(t121556) ? t121556 : Value(less(i_57994, Value((num(lengthOf(l_57995, SITE(77590))) - 1.0)), 0)); })) ? 1.0 : 0.3)); }))});
}
// function 20213
Value w8633(const Call& c) { (void)c;     Value q2_58116 = c[0]; 
return ({ const Value t121793 = q2_58116; invoke(t121793, NM(328), SITE(77711), nullptr, uint32_t(0)); });
}
// draw 26443
Value w8764(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58614 = c[0]; 
Value c2_58615 = listed({Value(70.0), Value(75.0), Value(80.0)}); Value e_58616 = listed({Value(52.0), Value(56.0), Value(60.0)});
(void)({ const Value t124436[] = {P15_58614, Value(4.0)}; call(G.stalks_751, undefined, t124436, uint32_t(2)); });
for (Walk t124437(listed({Value((-1.0)), Value(1.0)})); t124437.next();) { Value k_58619 = t124437.now();
{
(void)({ const Value t124438[] = {P15_58614, listed({listed({Value((num(k_58619) * 5.0)), Value((-1.2))}), listed({Value((num(k_58619) * 15.6)), Value((-7.4))})}), Value(9.6), Value(7.4), c2_58615}; call(G.spoke2_749, undefined, t124438, uint32_t(5)); });
(void)({ const Value t124439[] = {P15_58614, listed({listed({Value((num(k_58619) * 9.4)), Value((-3.6))}), listed({Value((num(k_58619) * 14.6)), Value((-6.8))})}), Value(7.0), Value(6.0), e_58616}; call(G.spoke2_749, undefined, t124439, uint32_t(5)); });
}
}
(void)({ const Value t124440[] = {P15_58614, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-17.0))})}), Value(9.6), Value(7.4), c2_58615}; call(G.spoke2_749, undefined, t124440, uint32_t(5)); });
(void)({ const Value t124441[] = {P15_58614, listed({listed({Value(0.0), Value((-9.8))}), listed({Value(0.0), Value((-15.6))})}), Value(7.4), Value(6.4), e_58616}; call(G.spoke2_749, undefined, t124441, uint32_t(5)); });
(void)({ const Value t124442[] = {P15_58614, Value(18.6), Value(3.2), c2_58615}; call(G.rim_748, undefined, t124442, uint32_t(4)); });
Value h4_58617 = ({ const Value t124443[] = {TX(8583)}; call(G.shut_739, undefined, t124443, uint32_t(1)); });
(void)({ const Value t124444 = P15_58614; ({ const Value t124445[] = {h4_58617, Value((-9.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(56.0), Value(60.0), Value(64.0)})}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(103.0)})})})}; invoke(t124444, NM(127), SITE(78679), t124445, uint32_t(4)); }); });
(void)({ const Value t124446 = P15_58614; ({ const Value t124447[] = {h4_58617, Value(0.4), TX(70), Value(0.7)}; invoke(t124446, NM(117), SITE(78680), t124447, uint32_t(4)); }); });
Value q2_58618 = ({ const Value t124448[] = {Value((-5.2)), Value((-3.4)), Value(10.4), Value(5.2), Value(1.2)}; call(G.box4_742, undefined, t124448, uint32_t(5)); });
(void)({ const Value t124449 = P15_58614; ({ const Value t124450[] = {q2_58618, listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t124449, NM(116), SITE(78681), t124450, uint32_t(2)); }); });
(void)({ const Value t124451 = P15_58614; ({ const Value t124452[] = {q2_58618, Value(0.4), listed({Value(168.0), Value(40.0), Value(34.0)}), Value(0.8)}; invoke(t124451, NM(117), SITE(78682), t124452, uint32_t(4)); }); });
return undefined;
}
// function 27377
Value w8811(const Call& c) { Globals& G = *now_; (void)c;     Value v_58802 = c[0]; 
return ({ const Value t126252[] = {({ const Value t126253 = v_58802; ({ const Value t126254[] = {TX(253), TX(2)}; invoke(t126253, NM(1662), SITE(79297), t126254, uint32_t(2)); }); })}; call(G.num4_779, undefined, t126252, uint32_t(1)); });
}
// rear 28067
Value w8845(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58938 = c[0]; 
(void)({ const Value t126741[] = {P15_58938, glue({TX(8960)})}; call(G.draw_786, undefined, t126741, uint32_t(2)); });
{ double y_58939 = 47.0;
for (; (y_58939 < 64.0); (void)(y_58939 = (y_58939 + 1.9))) {
(void)({ const Value t126743 = P15_58938; ({ const Value t126744[] = {glue({TX(8961), ({ const Value t126745[] = {Value(y_58939)}; call(G.R2_778, undefined, t126745, uint32_t(1)); }), TX(8962), ({ const Value t126746[] = {Value((y_58939 + 0.9))}; call(G.R2_778, undefined, t126746, uint32_t(1)); })}), Value(0.7), listed({Value(150.0), Value(158.0), Value(162.0)}), Value(0.9)}; invoke(t126743, NM(128), SITE(79491), t126744, uint32_t(4)); }); });
} }
for (Walk t126747(listed({listed({Value(16.4), Value(41.6)}), listed({Value(20.4), Value(34.0)}), listed({Value(15.4), Value(26.6)})})); t126747.next();) { const Value t126748 = listOf(t126747.now()); Value x_58940 = element(t126748, 0.0); Value y_58941 = element(t126748, 1.0);
{
(void)({ const Value t126749 = P15_58938; ({ const Value t126750[] = {({ const Value t126751[] = {x_58940, y_58941, Value(3.5)}; call(G.ov4_741, undefined, t126751, uint32_t(3)); }), listed({Value(28.0), Value(31.0), Value(33.0)})}; invoke(t126749, NM(129), SITE(79492), t126750, uint32_t(2)); }); });
(void)({ const Value t126752 = P15_58938; ({ const Value t126753[] = {({ const Value t126754[] = {x_58940, y_58941, Value(3.5)}; call(G.ov4_741, undefined, t126754, uint32_t(3)); }), Value(0.4), TX(70), Value(0.8)}; invoke(t126752, NM(128), SITE(79493), t126753, uint32_t(4)); }); });
(void)({ const Value t126755 = P15_58938; ({ const Value t126756[] = {({ const Value t126757[] = {x_58940, y_58941, Value(3.1)}; call(G.ov4_741, undefined, t126757, uint32_t(3)); }), Value(0.35), listed({Value(120.0), Value(128.0), Value(133.0)}), Value(0.7)}; invoke(t126755, NM(128), SITE(79494), t126756, uint32_t(4)); }); });
(void)({ const Value t126758 = P15_58938; ({ const Value t126759[] = {({ const Value t126760[] = {x_58940, y_58941, Value(2.7)}; call(G.ov4_741, undefined, t126760, uint32_t(3)); }), listed({Value(7.0), Value(8.0), Value(9.0)})}; invoke(t126758, NM(129), SITE(79495), t126759, uint32_t(2)); }); });
}
}
(void)({ const Value t126761[] = {P15_58938, Value(32.6), Value(9.0), Value(2.0)}; call(G.tyre2_788, undefined, t126761, uint32_t(4)); });
(void)({ const Value t126762[] = {P15_58938, glue({TX(8963)})}; call(G.draw_786, undefined, t126762, uint32_t(2)); });
(void)({ const Value t126763 = P15_58938; ({ const Value t126764[] = {TX(8964), Value(0.8), TX(92), Value(0.12)}; invoke(t126763, NM(128), SITE(79496), t126764, uint32_t(4)); }); });
(void)({ const Value t126765[] = {P15_58938, TX(60), Value(0.0), Value(71.8), Value(2.3)}; call(G.race_793, undefined, t126765, uint32_t(5)); });
return undefined;
}
// front 28521
Value w8874(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59091 = c[0]; 
Value D11_59092 = ({ const Value t127373[] = {G.F10_816}; call(G.sym_803, undefined, t127373, uint32_t(1)); });
(void)({ const Value t127374 = P15_59091; ({ const Value t127375[] = {Value(74.4), Value(31.7), Value(22.5)}; invoke(t127374, NM(150), SITE(79726), t127375, uint32_t(3)); }); });
(void)({ const Value t127376 = P15_59091; ({ const Value t127377[] = {TX(9064), TX(281)}; invoke(t127376, NM(129), SITE(79727), t127377, uint32_t(2)); }); });
(void)({ const Value t127378 = P15_59091; ({ const Value t127379[] = {TX(9065), TX(281)}; invoke(t127378, NM(116), SITE(79728), t127379, uint32_t(2)); }); });
(void)({ const Value t127380 = P15_59091; ({ const Value t127381[] = {D11_59092}; invoke(t127380, NM(116), SITE(79729), t127381, uint32_t(1)); }); });
(void)({ const Value t127382[] = {P15_59091, D11_59092, Value(87.0), Value(20.0), Value(144.0)}; call(G.round6_807, undefined, t127382, uint32_t(5)); });
(void)({ const Value t127383[] = {P15_59091, TX(9066), TX(9067), Value(94.0), Value(136.0)}; call(G.pane3_810, undefined, t127383, uint32_t(5)); });
(void)({ const Value t127384 = P15_59091; ({ const Value t127385[] = {TX(9068), Value(0.9), TX(70), Value(1.0)}; invoke(t127384, NM(117), SITE(79730), t127385, uint32_t(4)); }); });
(void)({ const Value t127386 = P15_59091; ({ const Value t127387[] = {TX(9069), Value(0.9), TX(70), Value(1.0)}; invoke(t127386, NM(117), SITE(79731), t127387, uint32_t(4)); }); });
Value N8_59093 = TX(9070);
(void)({ const Value t127388 = P15_59091; ({ const Value t127389[] = {N8_59093, Value(68.0), Value(96.0), listed({listed({Value(0.0), TX(113), Value(0.7)}), listed({Value(0.35), TX(113), Value(0.35)}), listed({Value(1.0), TX(281), Value(0.2)})})}; invoke(t127388, NM(127), SITE(79732), t127389, uint32_t(4)); }); });
(void)({ const Value t127390 = P15_59091; ({ const Value t127391[] = {TX(9071), Value(0.55), TX(123), Value(0.8)}; invoke(t127390, NM(128), SITE(79733), t127391, uint32_t(4)); }); });
(void)({ const Value t127392 = P15_59091; ({ const Value t127393[] = {TX(9072), Value(1.8), TX(281), Value(0.3)}; invoke(t127392, NM(128), SITE(79734), t127393, uint32_t(4)); }); });
Value S44_59094 = TX(9073);
(void)({ const Value t127394 = P15_59091; ({ const Value t127395[] = {S44_59094}; invoke(t127394, NM(116), SITE(79735), t127395, uint32_t(1)); }); });
(void)({ const Value t127396 = P15_59091; ({ const Value t127397[] = {S44_59094, Value(87.0), Value(98.0), listed({listed({Value(0.0), TX(281), Value(0.4)}), listed({Value(0.6), TX(113), Value(0.3)}), listed({Value(1.0), TX(113), Value(0.8)})})}; invoke(t127396, NM(127), SITE(79736), t127397, uint32_t(4)); }); });
(void)({ const Value t127398 = P15_59091; ({ const Value t127399[] = {TX(9074), TX(70)}; invoke(t127398, NM(116), SITE(79737), t127399, uint32_t(2)); }); });
(void)({ const Value t127400 = P15_59091; ({ const Value t127401[] = {S44_59094, Value(0.45), TX(123), Value(0.7)}; invoke(t127400, NM(117), SITE(79738), t127401, uint32_t(4)); }); });
Value G23_59095 = TX(9075);
(void)({ const Value t127402 = P15_59091; ({ const Value t127403[] = {TX(9076), TX(281), Value(0.7)}; invoke(t127402, NM(116), SITE(79739), t127403, uint32_t(3)); }); });
(void)({ const Value t127404 = P15_59091; ({ const Value t127405[] = {G23_59095, TX(70)}; invoke(t127404, NM(116), SITE(79740), t127405, uint32_t(2)); }); });
for (Walk t127406(listed({Value(59.0), Value(61.0), Value(63.0), Value(65.0)})); t127406.next();) { Value y_59099 = t127406.now();
(void)({ const Value t127407 = P15_59091; ({ const Value t127408[] = {glue({TX(9077), y_59099, TX(9078), add(y_59099, Value(0.6)), TX(9079), add(y_59099, Value(0.6)), TX(9080), y_59099}), Value(0.45), TX(119), Value(1.0)}; invoke(t127407, NM(117), SITE(79741), t127408, uint32_t(4)); }); });
}
(void)({ const Value t127409 = P15_59091; ({ const Value t127410[] = {G23_59095, Value(0.6), TX(123), Value(0.8)}; invoke(t127409, NM(117), SITE(79742), t127410, uint32_t(4)); }); });
Value L5_59096 = TX(9081);
(void)({ const Value t127411 = P15_59091; ({ const Value t127412[] = {L5_59096, TX(70)}; invoke(t127411, NM(129), SITE(79743), t127412, uint32_t(2)); }); });
(void)({ const Value t127413 = P15_59091; ({ const Value t127414[] = {TX(9082), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t127413, NM(129), SITE(79744), t127414, uint32_t(2)); }); });
(void)({ const Value t127415 = P15_59091; ({ const Value t127416[] = {TX(143), TX(9083), TX(149)}; invoke(t127415, NM(133), SITE(79745), t127416, uint32_t(3)); }); });
(void)({ const Value t127417 = P15_59091; ({ const Value t127418[] = {TX(9084), TX(149), Value(0.8)}; invoke(t127417, NM(129), SITE(79746), t127418, uint32_t(3)); }); });
(void)({ const Value t127419 = P15_59091; ({ const Value t127420[] = {({ const Value t127421[] = {Value(44.8), Value(63.8), Value(6.2)}; call(G.ell_805, undefined, t127421, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(98.0)})}; invoke(t127419, NM(129), SITE(79747), t127420, uint32_t(2)); }); });
(void)({ const Value t127422 = P15_59091; ({ const Value t127423[] = {TX(7020), ({ const Value t127424[] = {Value(44.8), Value(63.8), Value(5.3)}; call(G.ell_805, undefined, t127424, uint32_t(3)); })}; invoke(t127422, NM(133), SITE(79748), t127423, uint32_t(2)); }); });
(void)({ const Value t127425 = P15_59091; ({ const Value t127426[] = {({ const Value t127427[] = {Value(58.8), Value(64.6), Value(8.0)}; call(G.ell_805, undefined, t127427, uint32_t(3)); }), listed({Value(84.0), Value(92.0), Value(98.0)})}; invoke(t127425, NM(129), SITE(79749), t127426, uint32_t(2)); }); });
(void)({ const Value t127428 = P15_59091; ({ const Value t127429[] = {TX(117), ({ const Value t127430[] = {Value(58.8), Value(64.6), Value(7.0)}; call(G.ell_805, undefined, t127430, uint32_t(3)); }), listed({Value(188.0), Value(198.0), Value(203.0)})}; invoke(t127428, NM(133), SITE(79750), t127429, uint32_t(3)); }); });
(void)({ const Value t127431 = P15_59091; ({ const Value t127432[] = {({ const Value t127433[] = {Value(58.8), Value(64.6), Value(3.0)}; call(G.ell_805, undefined, t127433, uint32_t(3)); }), TX(92), Value(0.7)}; invoke(t127431, NM(129), SITE(79751), t127432, uint32_t(3)); }); });
(void)({ const Value t127434 = P15_59091; ({ const Value t127435[] = {({ const Value t127436[] = {Value(72.0), Value(71.4), Value(2.4)}; call(G.ell_805, undefined, t127436, uint32_t(3)); }), TX(118)}; invoke(t127434, NM(129), SITE(79752), t127435, uint32_t(2)); }); });
(void)({ const Value t127437 = P15_59091; ({ const Value t127438[] = {L5_59096, Value(0.5), TX(123), Value(0.8)}; invoke(t127437, NM(128), SITE(79753), t127438, uint32_t(4)); }); });
(void)({ const Value t127439 = P15_59091; ({ const Value t127440[] = {TX(9085), Value(0.9), TX(123), Value(0.8)}; invoke(t127439, NM(117), SITE(79754), t127440, uint32_t(4)); }); });
Value M7_59097 = TX(9086);
(void)({ const Value t127441 = P15_59091; ({ const Value t127442[] = {M7_59097, TX(70)}; invoke(t127441, NM(116), SITE(79755), t127442, uint32_t(2)); }); });
(void)({ const Value t127443[] = {P15_59091, Value(35.0), Value(43.0), Value(2.0), Value(29.4), TX(119), Value(1.2)}; call(G.bars3_812, undefined, t127443, uint32_t(7)); });
(void)({ const Value t127444 = P15_59091; ({ const Value t127445[] = {M7_59097, Value(0.5), TX(123), Value(0.7)}; invoke(t127444, NM(117), SITE(79756), t127445, uint32_t(4)); }); });
(void)({ const Value t127446 = P15_59091; ({ const Value t127447[] = {Value(0.0), Value(41.6), Value(31.0), Value(15.4)}; invoke(t127446, NM(136), SITE(79757), t127447, uint32_t(4)); }); });
Value C7_59098 = TX(9087);
(void)({ const Value t127448 = P15_59091; ({ const Value t127449[] = {C7_59098, Value(28.0), Value(46.0), listed({listed({Value(0.0), TX(281), Value(0.5)}), listed({Value(1.0), TX(281), Value(0.1)})})}; invoke(t127448, NM(135), SITE(79758), t127449, uint32_t(4)); }); });
(void)({ const Value t127450 = P15_59091; ({ const Value t127451[] = {C7_59098, Value(0.5), TX(123), Value(0.75)}; invoke(t127450, NM(128), SITE(79759), t127451, uint32_t(4)); }); });
(void)({ const Value t127452 = P15_59091; ({ const Value t127453[] = {TX(9088), Value(0.4), TX(123), Value(0.6)}; invoke(t127452, NM(128), SITE(79760), t127453, uint32_t(4)); }); });
(void)({ const Value t127454 = P15_59091; ({ const Value t127455[] = {TX(9089), Value(0.5), TX(123), Value(0.7)}; invoke(t127454, NM(128), SITE(79761), t127455, uint32_t(4)); }); });
(void)({ const Value t127456 = P15_59091; ({ const Value t127457[] = {TX(9090), Value(27.0), Value(34.0), listed({listed({Value(0.0), TX(113), Value(0.14)}), listed({Value(1.0), TX(1974), Value(0.5)})})}; invoke(t127456, NM(135), SITE(79762), t127457, uint32_t(4)); }); });
(void)({ const Value t127458 = P15_59091; ({ const Value t127459[] = {TX(9091), TX(70)}; invoke(t127458, NM(129), SITE(79763), t127459, uint32_t(2)); }); });
(void)({ const Value t127460 = P15_59091; ({ const Value t127461[] = {TX(9092), Value(0.45), TX(123), Value(0.55)}; invoke(t127460, NM(128), SITE(79764), t127461, uint32_t(4)); }); });
(void)({ const Value t127462 = P15_59091; ({ const Value t127463[] = {TX(9093), TX(70)}; invoke(t127462, NM(116), SITE(79765), t127463, uint32_t(2)); }); });
return undefined;
}
// dash 29360
Value w8904(const Call& c) { Globals& G = *now_; (void)c;     Value P15_59255 = c[0]; 
(void)({ const Value t128785 = P15_59255; ({ const Value t128786[] = {TX(9386), Value(1.6), TX(70), Value(1.0)}; invoke(t128785, NM(117), SITE(80291), t128786, uint32_t(4)); }); });
(void)({ const Value t128787 = P15_59255; ({ const Value t128788[] = {TX(9387), Value(0.7), TX(152), Value(0.95)}; invoke(t128787, NM(117), SITE(80292), t128788, uint32_t(4)); }); });
(void)({ const Value t128789 = P15_59255; ({ const Value t128790[] = {TX(9388), Value(0.7), TX(152), Value(0.95)}; invoke(t128789, NM(117), SITE(80293), t128790, uint32_t(4)); }); });
(void)({ const Value t128791 = P15_59255; ({ const Value t128792[] = {TX(9389), listed({Value(30.0), Value(31.0), Value(33.0)})}; invoke(t128791, NM(116), SITE(80294), t128792, uint32_t(2)); }); });
(void)({ const Value t128793 = P15_59255; ({ const Value t128794[] = {TX(9390), Value((-26.0)), Value((-16.6)), listed({listed({Value(0.0), TX(70), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(94.0), Value(97.0)}), Value(0.75)})})}; invoke(t128793, NM(127), SITE(80295), t128794, uint32_t(4)); }); });
(void)({ const Value t128795 = P15_59255; ({ const Value t128796[] = {({ const Value t128797[] = {Value(0.0), Value((-27.6)), Value(50.0), Value(15.4), Value(1.6)}; call(G.box5_806, undefined, t128797, uint32_t(5)); }), listed({Value(44.0), Value(46.0), Value(48.0)})}; invoke(t128795, NM(116), SITE(80296), t128796, uint32_t(2)); }); });
(void)({ const Value t128798 = P15_59255; ({ const Value t128799[] = {({ const Value t128800[] = {Value(0.0), Value((-27.6)), Value(50.0), Value(15.4), Value(1.6)}; call(G.box5_806, undefined, t128800, uint32_t(5)); }), Value(0.5), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.8)}; invoke(t128798, NM(117), SITE(80297), t128799, uint32_t(4)); }); });
(void)({ const Value t128801[] = {P15_59255, Value((-36.0)), Value((-31.0)), Value(5.4), TX(129)}; call(G.vent3_831, undefined, t128801, uint32_t(5)); });
(void)({ const Value t128802 = P15_59255; ({ const Value t128803[] = {({ const Value t128804[] = {Value(29.6), Value((-27.4)), Value(6.4), Value(14.0), Value(0.8)}; call(G.box5_806, undefined, t128804, uint32_t(5)); }), TX(70)}; invoke(t128802, NM(116), SITE(80298), t128803, uint32_t(2)); }); });
(void)({ const Value t128805 = listed({listed({TX(59), Value(27.6)}), listed({TX(59), Value(29.2)}), listed({TX(92), Value(30.8)}), listed({TX(92), Value(32.4)})}); ({ const Value t128806[] = {Value(function(w8905, "", 2, {P15_59255}, 2))}; invoke(t128805, NM(21), SITE(80299), t128806, uint32_t(1)); }); });
(void)({ const Value t128807 = P15_59255; ({ const Value t128808[] = {({ const Value t128809[] = {Value(47.0), Value((-26.0)), Value(24.0), Value(6.4), Value(0.6)}; call(G.box5_806, undefined, t128809, uint32_t(5)); }), TX(70)}; invoke(t128807, NM(116), SITE(80300), t128808, uint32_t(2)); }); });
(void)({ const Value t128810 = P15_59255; ({ const Value t128811[] = {({ const Value t128812[] = {Value(47.0), Value((-25.6)), Value(11.0), Value(2.6), Value(0.3)}; call(G.box5_806, undefined, t128812, uint32_t(5)); }), listed({Value(120.0), Value(126.0), Value(112.0)})}; invoke(t128810, NM(116), SITE(80301), t128811, uint32_t(2)); }); });
for (Walk t128813(listed({Value(37.8), Value(56.2)})); t128813.next();) { Value x_59260 = t128813.now();
(void)({ const Value t128814 = P15_59255; ({ const Value t128815[] = {({ const Value t128816[] = {x_59260, Value((-26.0)), Value(1.7)}; call(G.ell_805, undefined, t128816, uint32_t(3)); }), TX(152)}; invoke(t128814, NM(116), SITE(80302), t128815, uint32_t(2)); }); });
}
Value H7_59256 = TX(9391);
(void)({ const Value t128817 = P15_59255; ({ const Value t128818[] = {H7_59256, listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t128817, NM(116), SITE(80303), t128818, uint32_t(2)); }); });
(void)({ const Value t128819 = P15_59255; ({ const Value t128820[] = {H7_59256, Value(0.5), TX(70), Value(0.8)}; invoke(t128819, NM(117), SITE(80304), t128820, uint32_t(4)); }); });
(void)({ const Value t128821 = P15_59255; ({ const Value t128822[] = {TX(9392), listed({Value(17.0), Value(18.0), Value(19.0)})}; invoke(t128821, NM(116), SITE(80305), t128822, uint32_t(2)); }); });
(void)({ const Value t128823 = P15_59255; ({ const Value t128824[] = {TX(9393)}; invoke(t128823, NM(116), SITE(80306), t128824, uint32_t(1)); }); });
(void)({ const Value t128825 = P15_59255; ({ const Value t128826[] = {TX(9393), TX(281), Value(0.6)}; invoke(t128825, NM(116), SITE(80307), t128826, uint32_t(3)); }); });
(void)({ const Value t128827 = P15_59255; ({ const Value t128828[] = {TX(9394), Value(1.4), listed({Value(58.0), Value(60.0), Value(62.0)}), Value(0.9)}; invoke(t128827, NM(117), SITE(80308), t128828, uint32_t(4)); }); });
(void)({ const Value t128829[] = {P15_59255, Value(51.0), Value(23.0), Value(24.0), Value(7.0)}; call(G.mirror_811, undefined, t128829, uint32_t(5)); });
return undefined;
}
// function 29370
Value w8905(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_59255 = c.fn->held_()[0];  const Value t128830 = listOf(c[0]); Value c2_59257 = element(t128830, 0.0); Value x_59258 = element(t128830, 1.0); Value i_59259 = c[1]; 
(void)({ const Value t128831 = P15_59255; ({ const Value t128832[] = {glue({TX(89), x_59258, TX(9395)}), Value(0.5), TX(129), Value(0.7)}; invoke(t128831, NM(117), SITE(80309), t128832, uint32_t(4)); }); });
(void)({ const Value t128833 = P15_59255; ({ const Value t128834[] = {({ const Value t128835[] = {x_59258, Value(((-22.2) - (Jmod(num(i_59259), 2.0) * 0.6))), Value(1.2), Value(1.8), Value(0.3)}; call(G.box5_806, undefined, t128835, uint32_t(5)); }), c2_59257}; invoke(t128833, NM(116), SITE(80310), t128834, uint32_t(2)); }); });
return undefined;
}
// H7 31923
Value f9027(double k_59970) { 
return glue({TX(89), Value(((-9.6) * k_59970)), TX(1), Value((65.4 + ((k_59970 - 1.0) * 4.0))), TX(124), Value(((-3.0) * k_59970)), TX(1), Value((66.4 + ((k_59970 - 1.0) * 4.0))), TX(67), Value((3.0 * k_59970)), TX(1), Value((66.4 + ((k_59970 - 1.0) * 4.0))), TX(67), Value((9.6 * k_59970)), TX(1), Value((65.4 + ((k_59970 - 1.0) * 4.0))), TX(124), Value((10.6 * k_59970)), TX(1), Value(64.6), TX(67), Value((9.8 * k_59970)), TX(10273), Value((8.4 * k_59970)), TX(10274), Value((6.0 * k_59970)), TX(10275), Value((3.0 * k_59970)), TX(1), Value((52.6 - ((k_59970 - 1.0) * 6.0))), TX(160), Value((50.4 - ((k_59970 - 1.0) * 12.0))), TX(124), Value(((-3.0) * k_59970)), TX(1), Value((52.6 - ((k_59970 - 1.0) * 6.0))), TX(67), Value(((-6.0) * k_59970)), TX(10275), Value(((-8.4) * k_59970)), TX(10274), Value(((-9.8) * k_59970)), TX(10273), Value(((-10.6) * k_59970)), TX(1), Value(64.6), TX(67), Value(((-9.6) * k_59970)), TX(1), Value((65.4 + ((k_59970 - 1.0) * 4.0))), TX(91)});
}
// l 35674
Value w9237(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_61266 = c[0]; Value t140003 = c[1]; if (t140003.undef()) t140003 = Value(0.4); Value w_61267 = t140003; Value t140004 = c[2]; if (t140004.undef()) t140004 = TX(70); Value col_61268 = t140004; Value t140005 = c[3]; if (t140005.undef()) t140005 = Value(0.8); Value a2_61269 = t140005; Value t140006 = c[4]; if (t140006.undef()) t140006 = Value(0.0); Value o_61270 = t140006; 
(void)({ const Value t140007 = get(self, NM(892), SITE(84333)); ({ const Value t140008[] = {({ const Value t140009 = self; ({ const Value t140010[] = {t_61266, Value(false), o_61270}; invoke(t140009, NM(473), SITE(84334), t140010, uint32_t(3)); }); }), w_61267, col_61268, a2_61269}; invoke(t140007, NM(117), SITE(84335), t140008, uint32_t(4)); }); });
return undefined;
}
// door 36950
Value w9339(const Call& c) { (void)c;     Value D11_61669 = c[0]; 
(void)({ const Value t141721 = D11_61669; ({ const Value t141722[] = {TX(11535), Value(0.4), TX(70), Value(0.6)}; invoke(t141721, NM(117), SITE(85188), t141722, uint32_t(4)); }); });
Value I2_61670 = TX(11536);
(void)({ const Value t141723 = D11_61669; ({ const Value t141724[] = {I2_61670, listed({Value(30.0), Value(40.0), Value(42.0)})}; invoke(t141723, NM(116), SITE(85189), t141724, uint32_t(2)); }); });
(void)({ const Value t141725 = D11_61669; ({ const Value t141726[] = {I2_61670, listed({listed({Value(0.0), TX(70), Value(0.28)}), listed({Value(1.0), TX(92), Value(0.05)})})}; invoke(t141725, NM(127), SITE(85190), t141726, uint32_t(2)); }); });
(void)({ const Value t141727 = D11_61669; ({ const Value t141728[] = {I2_61670, Value(0.4), TX(70), Value(0.7)}; invoke(t141727, NM(48), SITE(85191), t141728, uint32_t(4)); }); });
(void)({ const Value t141729 = D11_61669; ({ const Value t141730[] = {({ const Value t141731 = D11_61669; ({ const Value t141732[] = {Value(16.0), Value(13.6), Value(25.0), Value(19.0), Value(2.0)}; invoke(t141731, NM(488), SITE(85192), t141732, uint32_t(5)); }); }), TX(70)}; invoke(t141729, NM(116), SITE(85193), t141730, uint32_t(2)); }); });
(void)({ const Value t141733 = D11_61669; ({ const Value t141734[] = {({ const Value t141735 = D11_61669; ({ const Value t141736[] = {Value(17.2), Value(15.0), Value(24.0), Value(17.4), Value(0.8)}; invoke(t141735, NM(488), SITE(85194), t141736, uint32_t(5)); }); }), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(1.0), Value(1.3)}; invoke(t141733, NM(116), SITE(85195), t141734, uint32_t(4)); }); });
(void)({ const Value t141737 = D11_61669; ({ const Value t141738[] = {TX(11537), listed({Value(26.0), Value(28.0), Value(29.0)}), Value(1.0), Value(5.0)}; invoke(t141737, NM(116), SITE(85196), t141738, uint32_t(4)); }); });
Value W9_61671 = TX(11538);
(void)({ const Value t141739 = D11_61669; ({ const Value t141740[] = {W9_61671, listed({Value(92.0), Value(97.0), Value(100.0)}), Value(1.0), Value(5.2)}; invoke(t141739, NM(116), SITE(85197), t141740, uint32_t(4)); }); });
for (Walk t141741(listed({Value(18.0), Value(24.0), Value(30.0)})); t141741.next();) { Value x_61672 = t141741.now();
(void)({ const Value t141742 = D11_61669; ({ const Value t141743[] = {({ const Value t141744 = D11_61669; ({ const Value t141745[] = {Value((num(x_61672) - 2.0)), Value(24.7), add(x_61672, Value(2.0)), Value(26.9), Value(0.5)}; invoke(t141744, NM(488), SITE(85198), t141745, uint32_t(5)); }); }), TX(70), Value(0.9), Value(5.4)}; invoke(t141742, NM(116), SITE(85199), t141743, uint32_t(4)); }); });
}
(void)({ const Value t141746 = D11_61669; ({ const Value t141747[] = {({ const Value t141748 = D11_61669; ({ const Value t141749[] = {Value(9.0), Value(39.0), Value(6.4)}; invoke(t141748, NM(15), SITE(85200), t141749, uint32_t(3)); }); }), listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t141746, NM(116), SITE(85201), t141747, uint32_t(2)); }); });
(void)({ const Value t141750 = D11_61669; ({ const Value t141751[] = {({ const Value t141752 = D11_61669; ({ const Value t141753[] = {Value(9.0), Value(39.0), Value(6.4)}; invoke(t141752, NM(15), SITE(85202), t141753, uint32_t(3)); }); }), Value(0.4), TX(129), Value(0.4)}; invoke(t141750, NM(48), SITE(85203), t141751, uint32_t(4)); }); });
{ double k_61673 = (-3.0);
for (; (k_61673 < 4.0); (k_61673 = (k_61673 + 1.0))) {
(void)({ const Value t141755 = D11_61669; ({ const Value t141756[] = {listed({listed({Value(4.0), Value((39.0 + (k_61673 * 1.5)))}), listed({Value(14.0), Value((39.0 + (k_61673 * 1.5)))})}), Value(0.3), TX(129), Value(0.3)}; invoke(t141755, NM(117), SITE(85204), t141756, uint32_t(4)); }); });
} }
return undefined;
}
// door 37142
Value w9348(const Call& c) { Globals& G = *now_; (void)c;     Value D11_61705 = c[0]; 
Value I2_61706 = TX(11569);
(void)({ const Value t141954 = D11_61705; ({ const Value t141955[] = {I2_61706, listed({Value(186.0), Value(158.0), Value(112.0)})}; invoke(t141954, NM(116), SITE(85297), t141955, uint32_t(2)); }); });
(void)({ const Value t141956 = D11_61705; ({ const Value t141957[] = {I2_61706, Value(0.4), listed({Value(80.0), Value(66.0), Value(44.0)}), Value(0.7)}; invoke(t141956, NM(48), SITE(85298), t141957, uint32_t(4)); }); });
for (Walk t141958(listed({Value(20.0), Value(36.0), Value(52.0)})); t141958.next();) { Value b_61707 = t141958.now();
(void)({ const Value t141959 = D11_61705; ({ const Value t141960[] = {listed({listed({b_61707, Value(8.6)}), listed({Value((num(b_61707) - 1.0)), Value(25.0)})}), Value(0.35), listed({Value(96.0), Value(78.0), Value(50.0)}), Value(0.6)}; invoke(t141959, NM(117), SITE(85299), t141960, uint32_t(4)); }); });
}
(void)({ const Value t141961 = D11_61705; ({ const Value t141962[] = {TX(11570), listed({Value(198.0), Value(170.0), Value(122.0)}), Value(1.0), Value(5.0)}; invoke(t141961, NM(116), SITE(85300), t141962, uint32_t(4)); }); });
(void)({ const Value t141963 = D11_61705; ({ const Value t141964[] = {TX(11571), Value(0.5), listed({Value(228.0), Value(204.0), Value(160.0)}), Value(0.7), Value(5.0)}; invoke(t141963, NM(117), SITE(85301), t141964, uint32_t(5)); }); });
(void)({ const Value t141965 = D11_61705; ({ const Value t141966[] = {({ const Value t141967 = D11_61705; ({ const Value t141968[] = {Value(13.0), Value(12.0), Value(24.0), Value(18.0), Value(1.2)}; invoke(t141967, NM(488), SITE(85302), t141968, uint32_t(5)); }); }), TX(70)}; invoke(t141965, NM(116), SITE(85303), t141966, uint32_t(2)); }); });
(void)({ const Value t141969 = D11_61705; ({ const Value t141970[] = {({ const Value t141971 = D11_61705; ({ const Value t141972[] = {Value(14.4), Value(13.2), Value(22.6), Value(16.6), Value(0.7)}; invoke(t141971, NM(488), SITE(85304), t141972, uint32_t(5)); }); }), TX(152), Value(0.85), Value(1.0)}; invoke(t141969, NM(116), SITE(85305), t141970, uint32_t(4)); }); });
(void)({ const Value t141973 = D11_61705; ({ const Value t141974[] = {TX(11572), Value(0.4), listed({Value(80.0), Value(66.0), Value(44.0)}), Value(0.8)}; invoke(t141973, NM(117), SITE(85306), t141974, uint32_t(4)); }); });
(void)({ const Value t141975 = D11_61705; ({ const Value t141976[] = {TX(11573), listed({Value(150.0), Value(126.0), Value(88.0)})}; invoke(t141975, NM(116), SITE(85307), t141976, uint32_t(2)); }); });
(void)({ const Value t141977[] = {D11_61705, Value(8.0), Value(47.0), Value(5.0)}; call(G.speaker4_968, undefined, t141977, uint32_t(4)); });
return undefined;
}
// stall 39526
Value w9491(const Call& c) { Globals& G = *now_; (void)c;     Value K2_62370 = c[0]; Value i_62371 = c[1]; Value T6_62372 = c[2]; 
const Value t143427 = T6_62372; needObject(t143427); Value r4_62373 = get(t143427, NM(61), SITE(86353)); Value m3_62374 = get(T6_62372, NM(302), SITE(86354)); Value P15_62375 = ({ const Value t143428[] = {K2_62370, get(T6_62372, NM(481), SITE(86355)), add(get(T6_62372, NM(8), SITE(86356)), Value(1.0)), m3_62374, get(T6_62372, NM(49), SITE(86357))}; call(G.pen_1102, undefined, t143428, uint32_t(5)); }); Value wood5_62376 = ({ const Value t143429 = T6_62372; ({ const Value t143430[] = {listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t143429, NM(484), SITE(86358), t143430, uint32_t(1)); }); }); double w_62377 = (17.0 + (5.0 * num(({ const Value t143431[] = {Value(1.0)}; call(r4_62373, undefined, t143431, uint32_t(1)); }))));
(void)({ Value t143433 = get(K2_62370, NM(186), SITE(86359)); ({ const double t143432 = (less(m3_62374, Value(2.5), 1) ? 1.0 : 0.8); set(t143433, NM(290), Value(t143432), SITE(86360)); t143432; }); });
(void)({ const Value t143434 = P15_62375; ({ const Value t143435[] = {Value(0.0), Value((-0.3)), Value(w_62377), Value(2.2), wood5_62376}; invoke(t143434, NM(488), SITE(86361), t143435, uint32_t(5)); }); });
if (less(m3_62374, Value(2.0), 1)) {
{
Value l_62378 = Value(array());
{ double a2_62379 = 0.8;
for (; (a2_62379 < w_62377); (void)(a2_62379 = (a2_62379 + 0.8))) {
(void)({ const Value t143437 = l_62378; ({ const Value t143438[] = {listed({listed({Value(a2_62379), Value(0.0)}), listed({Value(a2_62379), Value(1.7)})})}; invoke(t143437, NM(2), SITE(86362), t143438, uint32_t(1)); }); });
} }
(void)({ const Value t143439 = P15_62375; ({ const Value t143440[] = {l_62378, ({ const Value t143441 = K2_62370; ({ const Value t143442[] = {G.BLACK5_1100, Value(0.22)}; invoke(t143441, NM(479), SITE(86363), t143442, uint32_t(2)); }); }), Value(0.6)}; invoke(t143439, NM(210), SITE(86364), t143440, uint32_t(3)); }); });
}
}
(void)({ const Value t143443 = P15_62375; ({ const Value t143444[] = {Value((w_62377 * 0.42)), Value((-0.2)), Value(3.0), Value(2.1), ({ const Value t143445 = T6_62372; ({ const Value t143446[] = {listed({Value(44.0), Value(36.0), Value(32.0)})}; invoke(t143445, NM(484), SITE(86365), t143446, uint32_t(1)); }); })}; invoke(t143443, NM(488), SITE(86366), t143444, uint32_t(5)); }); });
(void)({ const Value t143447[] = {K2_62370, P15_62375, Value((-0.8)), Value((w_62377 + 1.6)), Value(1.3), Value(7.4), Value(3.6), (less(get(K2_62370, NM(559), SITE(86369)), Value(0.4), 1) ? ({ const Value t143448 = T6_62372; ({ const Value t143449[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; invoke(t143448, NM(484), SITE(86367), t143449, uint32_t(1)); }); }) : ({ const Value t143450 = T6_62372; ({ const Value t143451[] = {listed({Value(126.0), Value(110.0), Value(86.0)})}; invoke(t143450, NM(484), SITE(86368), t143451, uint32_t(1)); }); })), Value(0.0)}; call(G.longRoof_1104, undefined, t143447, uint32_t(9)); });
(void)({ const Value t143452 = P15_62375; ({ const Value t143453[] = {listed({listed({Value(2.6), Value(7.2)}), listed({Value(2.4), Value(7.9)}), listed({Value((w_62377 - 2.4)), Value(7.9)}), listed({Value((w_62377 - 2.6)), Value(7.2)})}), ({ const Value t143454 = T6_62372; ({ const Value t143455[] = {listed({Value(94.0), Value(74.0), Value(72.0)})}; invoke(t143454, NM(484), SITE(86370), t143455, uint32_t(1)); }); })}; invoke(t143452, NM(487), SITE(86371), t143453, uint32_t(2)); }); });
if (less(({ const Value t143456[] = {Value(2.0)}; call(r4_62373, undefined, t143456, uint32_t(1)); }), Value(0.7), 0)) {
{ double e_62380 = 0.0;
for (; (e_62380 < 9.0); (e_62380 = (e_62380 + 1.0))) {
(void)({ const Value t143458 = P15_62375; ({ const Value t143459[] = {listed({listed({listed({Value(((w_62377 + 2.0) + (e_62380 * 1.8))), Value(0.0)}), listed({Value(((w_62377 + 2.0) + (e_62380 * 1.8))), Value(1.1)})})}), get(T6_62372, NM(49), SITE(86372)), Value(0.9)}; invoke(t143458, NM(210), SITE(86373), t143459, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 40320
Value w9568(const Call& c) { (void)c;   const double k_62802 = num(c.fn->held_()[0]);  Value e_62808 = c[0]; 
return Value((num(e_62808) * Jmin(1.1, (0.3 + (0.72 * k_62802)))));
}
// q2 40478
Value f9580(Value R6_62860) { 
return get(R6_62860, NM(2919), SITE(87096));
}
Value w9580(const Call& c) { (void)c;  return Value(f9580(c[0])); }
// function 40527
Value w9593(const Call& c) { Globals& G = *now_; (void)c;   const Value i_62895 = c.fn->held_()[0]; const Value K2_62894 = c.fn->held_()[1];  Value z_62900 = c[0]; 
{ double e_62901 = 0.0;
for (; (e_62901 < 6.0); (e_62901 = (e_62901 + 1.0))) {
if (less(({ const Value t144722[] = {get(i_62895, NM(516), SITE(87169)), Value(e_62901), Value(3.0)}; call(G.hash_268, undefined, t144722, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t144723[] = {K2_62894, Value(({ double t144724 = (num(get(i_62895, NM(103), SITE(87170))) - 30.0); (t144724 + (e_62901 * 6.2)); })), z_62900, (truthy(double(i32(e_62901) & i32(1.0))) ? TX(139) : TX(187))}; call(G.cab_1166, undefined, t144723, uint32_t(4)); });
}
} }
return undefined;
}
// peopleAt 40946
Value w9621(const Call& c) { Globals& G = *now_; (void)c;     Value w_63117 = c[0]; Value X_63118 = c[1]; 
return ({ const Value t145293[] = {get(get(w_63117, NM(104), SITE(87543)), NM(80), SITE(87544)), ({ const Value t145294[] = {w_63117, X_63118}; call(G.typeAt_1188, undefined, t145294, uint32_t(2)); })}; call(G.peopleOf_1184, undefined, t145293, uint32_t(2)); });
}
// function 41171
Value w9673(const Call& c) { Globals& G = *now_; (void)c;     Value x_63214 = c[0]; 
return ({ Value t145465 = ({ const Value t145463 = G.SWEPT_1243; ({ const Value t145464[] = {Value(Jmax(num(x_63214), (-11.5))), Value(15.7)}; invoke(t145463, NM(140), SITE(87639), t145464, uint32_t(2)); }); }); add(t145465, get(G.SWEPT_1243, NM(68), SITE(87640))); });
}
// function 41174
Value w9678(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t145471 = ({ const Value t145469 = G.FLYING_1227; ({ const Value t145470[] = {Value(15.7)}; invoke(t145469, NM(140), SITE(87643), t145470, uint32_t(1)); }); }); add(t145471, get(G.FLYING_1227, NM(174), SITE(87644))); });
}
// plane 41268
Value w9701(const Call& c) { Globals& G = *now_; (void)c;     Value K2_63300 = c[0]; Value i_63301 = c[1]; Value B14_63302 = c[2]; Value T6_63303 = c[3]; Value box11_63304 = c[4]; 
const Value t145646 = K2_63300; needObject(t145646); Value L5_63305 = get(t145646, NM(207), SITE(87745)); Value c2_63306 = get(t145646, NM(186), SITE(87746)); Value W9_63307 = G.PLANE_1244; Value F6_63308 = ({ const Value t145647[] = {Value(22.0)}; call(box11_63304, undefined, t145647, uint32_t(1)); }); Value P15_63309 = get(T6_63303, NM(892), SITE(87747)); Value ochre_63310 = G.PLASTER_1262; Value white2_63311 = listed({Value(250.0), Value(246.0), Value(232.0)});
for (Walk t145648(listed({Value((-1.0)), Value(1.0)})); t145648.next();) { Value e_63312 = t145648.now();
{
(void)({ const Value t145649 = c2_63306; invoke(t145649, NM(119), SITE(87748), nullptr, uint32_t(0)); });
(void)({ const Value t145650 = c2_63306; ({ const Value t145651[] = {({ const Value t145652 = B14_63302; ({ const Value t145653[] = {Value(0.0)}; invoke(t145652, NM(481), SITE(87749), t145653, uint32_t(1)); }); }), ({ const Value t145654 = B14_63302; ({ const Value t145655[] = {get(W9_63307, NM(176), SITE(87750))}; invoke(t145654, NM(485), SITE(87751), t145655, uint32_t(1)); }); })}; invoke(t145650, NM(326), SITE(87752), t145651, uint32_t(2)); }); });
(void)({ const Value t145656 = c2_63306; ({ const Value t145657[] = {({ const Value t145658 = B14_63302; ({ const Value t145659[] = {Value((num(e_63312) * num(get(W9_63307, NM(390), SITE(87753)))))}; invoke(t145658, NM(481), SITE(87754), t145659, uint32_t(1)); }); }), ({ const Value t145660 = B14_63302; ({ const Value t145661[] = {get(W9_63307, NM(176), SITE(87755))}; invoke(t145660, NM(485), SITE(87756), t145661, uint32_t(1)); }); })}; invoke(t145656, NM(276), SITE(87757), t145657, uint32_t(2)); }); });
(void)({ const Value t145662 = c2_63306; ({ const Value t145663[] = {({ const Value t145664 = F6_63308; ({ const Value t145665[] = {Value((num(e_63312) * num(get(W9_63307, NM(390), SITE(87758)))))}; invoke(t145664, NM(481), SITE(87759), t145665, uint32_t(1)); }); }), ({ const Value t145666 = F6_63308; ({ const Value t145667[] = {get(W9_63307, NM(176), SITE(87760))}; invoke(t145666, NM(485), SITE(87761), t145667, uint32_t(1)); }); })}; invoke(t145662, NM(276), SITE(87762), t145663, uint32_t(2)); }); });
(void)({ const Value t145668 = c2_63306; ({ const Value t145669[] = {({ const Value t145670 = F6_63308; ({ const Value t145671[] = {Value(0.0)}; invoke(t145670, NM(481), SITE(87763), t145671, uint32_t(1)); }); }), ({ const Value t145672 = F6_63308; ({ const Value t145673[] = {get(W9_63307, NM(176), SITE(87764))}; invoke(t145672, NM(485), SITE(87765), t145673, uint32_t(1)); }); })}; invoke(t145668, NM(276), SITE(87766), t145669, uint32_t(2)); }); });
(void)({ const Value t145674 = c2_63306; invoke(t145674, NM(277), SITE(87767), nullptr, uint32_t(0)); });
(void)({ const Value t145680 = ({ const Value t145675 = K2_63300; ({ const Value t145676[] = {({ const Value t145677 = K2_63300; ({ const Value t145678[] = {({ const Value t145679[] = {listed({Value(208.0), Value(200.0), Value(178.0)})}; call(P15_63309, undefined, t145679, uint32_t(1)); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.55 * num(get(L5_63305, NM(65), SITE(87768)))))}; invoke(t145677, NM(480), SITE(87769), t145678, uint32_t(3)); }); })}; invoke(t145675, NM(479), SITE(87770), t145676, uint32_t(1)); }); }); set(c2_63306, NM(27), t145680, SITE(87771)); t145680; });
(void)({ const Value t145681 = c2_63306; invoke(t145681, NM(204), SITE(87772), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t145682 = B14_63302; ({ const Value t145683[] = {listed({listed({Value((-num(get(W9_63307, NM(390), SITE(87773))))), get(W9_63307, NM(176), SITE(87774))}), listed({Value((-num(get(W9_63307, NM(390), SITE(87775))))), ({ Value t145684 = get(W9_63307, NM(176), SITE(87776)); add(t145684, get(W9_63307, NM(278), SITE(87777))); })}), listed({Value((-num(get(W9_63307, NM(6), SITE(87778))))), ({ Value t145685 = get(W9_63307, NM(176), SITE(87779)); add(t145685, get(W9_63307, NM(1821), SITE(87780))); })}), listed({get(W9_63307, NM(6), SITE(87781)), ({ Value t145686 = get(W9_63307, NM(176), SITE(87782)); add(t145686, get(W9_63307, NM(1821), SITE(87783))); })}), listed({get(W9_63307, NM(390), SITE(87784)), ({ Value t145687 = get(W9_63307, NM(176), SITE(87785)); add(t145687, get(W9_63307, NM(278), SITE(87786))); })}), listed({get(W9_63307, NM(390), SITE(87787)), get(W9_63307, NM(176), SITE(87788))})}), ({ const Value t145688[] = {ochre_63310}; call(P15_63309, undefined, t145688, uint32_t(1)); })}; invoke(t145682, NM(509), SITE(87789), t145683, uint32_t(2)); }); });
(void)({ const Value t145689 = B14_63302; ({ const Value t145690[] = {listed({listed({listed({Value(((-num(get(W9_63307, NM(390), SITE(87790)))) + 0.3)), add(get(W9_63307, NM(176), SITE(87791)), Value(0.12))}), listed({Value((num(get(W9_63307, NM(390), SITE(87792))) - 0.3)), add(get(W9_63307, NM(176), SITE(87793)), Value(0.12))})}), listed({listed({Value((-9.0)), add(get(W9_63307, NM(176), SITE(87794)), Value(0.4))}), listed({Value(9.0), add(get(W9_63307, NM(176), SITE(87795)), Value(0.4))})})}), Value(1.6), Value(0.9), ({ const Value t145691[] = {white2_63311}; call(P15_63309, undefined, t145691, uint32_t(1)); })}; invoke(t145689, NM(210), SITE(87796), t145690, uint32_t(4)); }); });
if (less(get(L5_63305, NM(65), SITE(87797)), Value(0.01), 1)) {
{
(void)({ const Value t145694 = ({ const Value t145692 = K2_63300; ({ const Value t145693[] = {listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.3 + (0.6 * num(get(L5_63305, NM(65), SITE(87798))))))}; invoke(t145692, NM(479), SITE(87799), t145693, uint32_t(2)); }); }); set(c2_63306, NM(27), t145694, SITE(87800)); t145694; });
{ double e_63313 = (-12.0);
for (; (e_63313 <= 12.0); (void)(e_63313 = (e_63313 + 4.0))) {
(void)({ const Value t145696 = c2_63306; ({ const Value t145697[] = {({ const Value t145698 = B14_63302; ({ const Value t145699[] = {Value(e_63313)}; invoke(t145698, NM(481), SITE(87801), t145699, uint32_t(1)); }); }), ({ const Value t145700 = B14_63302; ({ const Value t145701[] = {Value((num(get(W9_63307, NM(176), SITE(87802))) - 0.06))}; invoke(t145700, NM(485), SITE(87803), t145701, uint32_t(1)); }); }), Value((1.2 * num(get(B14_63302, NM(302), SITE(87804))))), Value(1.6)}; invoke(t145696, NM(46), SITE(87805), t145697, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 41490
Value w9731(const Call& c) { (void)c;     Value __63474 = c[0]; Value e_63475 = c[1]; 
return listed({listed({Value(({ double t146210 = ((-8.6) + (num(e_63475) * 0.76)); (t146210 + (0.14 * Jmod(num(e_63475), 3.0))); })), Value((truthy(double(i32(num(e_63475)) & i32(1.0))) ? 0.0 : 0.38))}), listed({Value(({ double t146211 = ((-8.55) + (num(e_63475) * 0.76)); (t146211 + (0.1 * Jmod(num(e_63475), 4.0))); })), Value((truthy(double(i32(num(e_63475)) & i32(1.0))) ? 0.38 : 0.75))})});
}
// rim4 42276
Value f9818(Value q2_63892, double d_63893, double n3_63879, Value c2_63867, Value X_63871, double w_63875, Value m3_63870, Value y_63872) { 
{ double e_63894 = 0.0;
for (; (e_63894 <= n3_63879); (e_63894 = (e_63894 + 1.0))) {
{
double u_63895 = (((((d_63893 > 0.0) ? e_63894 : (n3_63879 - e_63894)) / n3_63879) * 2.0) - 1.0);
(void)({ const Value t147298 = c2_63867; ({ const Value t147299[] = {add(X_63871, Value(((u_63895 * w_63875) * num(m3_63870)))), Value((num(y_63872) - (num(({ const Value t147300[] = {Value(u_63895)}; call(q2_63892, undefined, t147300, uint32_t(1)); })) * num(m3_63870))))}; invoke(t147298, NM(276), SITE(88822), t147299, uint32_t(2)); }); });
}
} }
return undefined;
}
// fences 42441
Value w9826(const Call& c) { (void)c;     Value K2_63955 = c[0]; Value i_63956 = c[1]; Value T6_63957 = c[2]; 
const Value t147402 = K2_63955; needObject(t147402); Value c2_63958 = get(t147402, NM(186), SITE(88889)); const Value t147403 = T6_63957; needObject(t147403); Value m3_63959 = get(t147403, NM(302), SITE(88890)); Value X_63960 = get(t147403, NM(481), SITE(88891)); Value y_63961 = get(t147403, NM(8), SITE(88892)); double W9_63962 = 210.0;
(void)({ const Value t147404 = c2_63958; invoke(t147404, NM(119), SITE(88893), nullptr, uint32_t(0)); });
{ double e_63965 = 0.0;
for (; (e_63965 <= 30.0); (e_63965 = (e_63965 + 1.0))) {
{
double u_63966 = ((e_63965 / 15.0) - 1.0);
(void)({ const Value t147406 = c2_63958; ({ const Value t147407[] = {add(X_63960, Value(((u_63966 * W9_63962) * num(m3_63959)))), Value((num(y_63961) - ((f9827(u_63966, i_63956) - 2.0) * num(m3_63959))))}; invoke(t147406, NM(276), SITE(88894), t147407, uint32_t(2)); }); });
}
} }
(void)({ const Value t147408 = c2_63958; ({ const Value t147409[] = {add(X_63960, Value((W9_63962 * num(m3_63959)))), add(y_63961, Value((12.0 * num(m3_63959))))}; invoke(t147408, NM(276), SITE(88895), t147409, uint32_t(2)); }); });
(void)({ const Value t147410 = c2_63958; ({ const Value t147411[] = {Value((num(X_63960) - (W9_63962 * num(m3_63959)))), add(y_63961, Value((12.0 * num(m3_63959))))}; invoke(t147410, NM(276), SITE(88896), t147411, uint32_t(2)); }); });
(void)({ const Value t147412 = c2_63958; invoke(t147412, NM(277), SITE(88897), nullptr, uint32_t(0)); });
(void)({ const Value t147417 = ({ const Value t147413 = K2_63955; ({ const Value t147414[] = {({ const Value t147415 = K2_63955; ({ const Value t147416[] = {get(K2_63955, NM(611), SITE(88898)), get(get(K2_63955, NM(207), SITE(88899)), NM(506), SITE(88900)), get(T6_63957, NM(612), SITE(88901))}; invoke(t147415, NM(480), SITE(88902), t147416, uint32_t(3)); }); })}; invoke(t147413, NM(479), SITE(88903), t147414, uint32_t(1)); }); }); set(c2_63958, NM(27), t147417, SITE(88904)); t147417; });
(void)({ const Value t147418 = c2_63958; invoke(t147418, NM(204), SITE(88905), nullptr, uint32_t(0)); });
(void)({ const Value t147419 = get(T6_63957, NM(49), SITE(88906)); set(c2_63958, NM(289), t147419, SITE(88907)); t147419; });
(void)({ const double t147420 = 0.7; set(c2_63958, NM(290), Value(t147420), SITE(88908)); t147420; });
(void)({ const Value t147421 = c2_63958; invoke(t147421, NM(291), SITE(88909), nullptr, uint32_t(0)); });
(void)({ const Value t147422 = get(T6_63957, NM(49), SITE(88910)); set(c2_63958, NM(289), t147422, SITE(88911)); t147422; });
(void)({ const double t147423 = Jmax(0.7, (0.3 * num(m3_63959))); set(c2_63958, NM(290), Value(t147423), SITE(88912)); t147423; });
(void)({ const Value t147424 = c2_63958; invoke(t147424, NM(119), SITE(88913), nullptr, uint32_t(0)); });
{ double j_63967 = 0.0;
for (; (j_63967 < 7.0); (j_63967 = (j_63967 + 1.0))) {
{
double a2_63968 = ((num(({ const Value t147426 = T6_63957; ({ const Value t147427[] = {Value(1.0), Value(j_63967)}; invoke(t147426, NM(61), SITE(88914), t147427, uint32_t(2)); }); })) - 0.5) * 150.0); Value x_63969 = add(X_63960, Value((a2_63968 * num(m3_63959)))); double Y0_63970 = (num(y_63961) - (({ double t147428 = (f9827(((a2_63968 + 12.0) / W9_63962), i_63956) - 8.0); Jmin(t147428, (10.0 + (j_63967 * 5.0))); }) * num(m3_63959)));
{ double e_63971 = 0.0;
for (; (e_63971 < 7.0); (e_63971 = (e_63971 + 1.0))) {
{
(void)({ const Value t147430 = c2_63958; ({ const Value t147431[] = {add(x_63969, Value(((e_63971 * 4.0) * num(m3_63959)))), Value(Y0_63970)}; invoke(t147430, NM(326), SITE(88915), t147431, uint32_t(2)); }); });
(void)({ const Value t147432 = c2_63958; ({ const Value t147433[] = {add(x_63969, Value((((e_63971 * 4.0) - 0.8) * num(m3_63959)))), Value((Y0_63970 - (3.6 * num(m3_63959))))}; invoke(t147432, NM(276), SITE(88916), t147433, uint32_t(2)); }); });
}
} }
for (Walk t147434(listed({Value(1.2), Value(2.4), Value(3.4)})); t147434.next();) { Value b_63972 = t147434.now();
{
(void)({ const Value t147435 = c2_63958; ({ const Value t147436[] = {Value((num(x_63969) - (0.8 * num(m3_63959)))), Value((Y0_63970 - (num(b_63972) * num(m3_63959))))}; invoke(t147435, NM(326), SITE(88917), t147436, uint32_t(2)); }); });
(void)({ const Value t147437 = c2_63958; ({ const Value t147438[] = {add(x_63969, Value((24.0 * num(m3_63959)))), Value((Y0_63970 - (num(b_63972) * num(m3_63959))))}; invoke(t147437, NM(276), SITE(88918), t147438, uint32_t(2)); }); });
}
}
}
} }
(void)({ const Value t147445 = ({ const Value t147439 = K2_63955; ({ const Value t147440[] = {({ const Value t147441 = K2_63955; ({ const Value t147442[] = {({ const Value t147443 = get(K2_63955, NM(207), SITE(88919)); ({ const Value t147444[] = {listed({Value(74.0), Value(80.0), Value(84.0)})}; invoke(t147443, NM(193), SITE(88920), t147444, uint32_t(1)); }); }), get(get(K2_63955, NM(207), SITE(88921)), NM(506), SITE(88922)), get(T6_63957, NM(612), SITE(88923))}; invoke(t147441, NM(480), SITE(88924), t147442, uint32_t(3)); }); })}; invoke(t147439, NM(479), SITE(88925), t147440, uint32_t(1)); }); }); set(c2_63958, NM(289), t147445, SITE(88926)); t147445; });
(void)({ const Value t147446 = c2_63958; invoke(t147446, NM(291), SITE(88927), nullptr, uint32_t(0)); });
return undefined;
}
// skiers 43100
Value w9860(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64216 = c[0]; Value q2_64217 = c[1]; Value T6_64218 = c[2]; 
{ double j_64219 = 0.0;
for (; (j_64219 < 3.0); (j_64219 = (j_64219 + 1.0))) {
{
Value a2_64220 = ({ const Value t148338[] = {K2_64216, Value(0.0), Value(40.0), Value(1.15), Value((num(({ const Value t148339 = T6_64218; ({ const Value t148340[] = {Value(1.0)}; invoke(t148339, NM(61), SITE(89611), t148340, uint32_t(1)); }); })) * 2.0))}; call(G.loop_1291, undefined, t148338, uint32_t(5)); });
(void)({ const Value t148341 = K2_64216; ({ const Value t148342[] = {Value(({ Value t148345 = ({ Value t148343 = get(q2_64217, NM(103), SITE(89612)); add(t148343, get(a2_64220, NM(7), SITE(89613))); }); (num(t148345) - (({ Value t148344 = get(a2_64220, NM(370), SITE(89614)); (num(t148344) * j_64219); }) * 1.5)); })), get(q2_64217, NM(522), SITE(89615)), ({ Obj* t148346 = object(7); copyInto(t148346, ({ const Value t148347 = K2_64216; ({ const Value t148348[] = {({ Value t148349 = get(q2_64217, NM(532), SITE(89616)); add(t148349, Value(j_64219)); })}; invoke(t148347, NM(578), SITE(89617), t148348, uint32_t(1)); }); })); t148346->put(NM(784), Value(({ double t148350 = ((num(get(a2_64220, NM(762), SITE(89618))) / 0.72) * M_PI); (t148350 + j_64219); }))); t148346->put(NM(84), TX(1082)); t148346->put(NM(297), Value(3.0)); t148346->put(NM(597), ({ Value t148351 = G.HATS_1298; element(t148351, j_64219); })); t148346->put(NM(370), get(a2_64220, NM(370), SITE(89619))); t148346->put(NM(152), Value(((j_64219 == 2.0) ? 0.7 : 1.0))); Value{t148346}; })}; invoke(t148341, NM(579), SITE(89620), t148342, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 43989
Value w9903(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_64581 = c.fn->held_()[0];  const Value t149484 = listOf(c[0]); Value a2_64587 = element(t149484, 0.0); Value h4_64588 = element(t149484, 1.0); Value k_64589 = element(t149484, 2.0); 
double w_64590 = 13.0; double b_64591 = (num(h4_64588) * 0.5); Value wall6_64592 = (equal(k_64589, Value(0.0)) ? listed({Value(148.0), Value(82.0), Value(64.0)}) : listed({Value(142.0), Value(92.0), Value(76.0)}));
(void)({ const Value t149485 = P15_64581; ({ const Value t149486[] = {add(a2_64587, Value(10.0)), Value(0.0), Value(44.0), Value(25.0), wall6_64592}; invoke(t149485, NM(488), SITE(90408), t149486, uint32_t(5)); }); });
(void)({ const Value t149487 = P15_64581; ({ const Value t149488[] = {listed({listed({add(a2_64587, Value(9.0)), Value(24.0)}), listed({add(a2_64587, Value(14.0)), Value(38.0)}), listed({add(a2_64587, Value(50.0)), Value(38.0)}), listed({add(a2_64587, Value(55.0)), Value(24.0)})}), ({ const Value t149489 = P15_64581; ({ const Value t149490[] = {G.COPPER2_1319}; invoke(t149489, NM(491), SITE(90409), t149490, uint32_t(1)); }); })}; invoke(t149487, NM(487), SITE(90410), t149488, uint32_t(2)); }); });
(void)({ const Value t149491 = P15_64581; ({ const Value t149492[] = {a2_64587, Value(0.0), Value(w_64590), Value(b_64591), wall6_64592}; invoke(t149491, NM(488), SITE(90411), t149492, uint32_t(5)); }); });
(void)({ const Value t149493 = P15_64581; ({ const Value t149494[] = {listed({listed({a2_64587, Value(0.0)}), listed({a2_64587, Value(b_64591)}), listed({add(a2_64587, Value(w_64590)), Value(b_64591)}), listed({add(a2_64587, Value(w_64590)), Value(0.0)})}), Value(0.45), Value((0.1 + (num(k_64589) * 0.05)))}; invoke(t149493, NM(493), SITE(90412), t149494, uint32_t(3)); }); });
if (equal(k_64589, Value(2.0))) {
{
(void)({ const Value t149495 = P15_64581; ({ const Value t149496[] = {listed({listed({Value((num(a2_64587) - 1.0)), Value(b_64591)}), listed({add(a2_64587, Value(2.0)), Value((b_64591 + 8.0))}), listed({add(a2_64587, Value(2.0)), Value((b_64591 + 16.0))}), listed({a2_64587, Value((b_64591 + 18.0))}), listed({add(a2_64587, Value(3.0)), Value((b_64591 + 27.0))}), listed({add(a2_64587, Value(5.2)), Value((b_64591 + 30.0))}), listed({add(a2_64587, Value((w_64590 / 2.0))), h4_64588}), listed({add(a2_64587, Value(7.8)), Value((b_64591 + 30.0))}), listed({add(a2_64587, Value(10.0)), Value((b_64591 + 27.0))}), listed({add(a2_64587, Value(13.0)), Value((b_64591 + 18.0))}), listed({add(a2_64587, Value(11.0)), Value((b_64591 + 16.0))}), listed({add(a2_64587, Value(11.0)), Value((b_64591 + 8.0))}), listed({add(a2_64587, Value(14.0)), Value(b_64591)})}), G.COPPER2_1319}; invoke(t149495, NM(487), SITE(90413), t149496, uint32_t(2)); }); });
}
} else {
if (equal(k_64589, Value(3.0))) {
{
(void)({ const Value t149497 = P15_64581; ({ const Value t149498[] = {listed({listed({Value((num(a2_64587) - 1.0)), Value(b_64591)}), listed({Value((num(a2_64587) - 1.4)), Value((b_64591 + 5.0))}), listed({add(a2_64587, Value(2.0)), Value((b_64591 + 12.0))}), listed({add(a2_64587, Value(3.6)), Value((b_64591 + 13.0))}), listed({add(a2_64587, Value(3.6)), Value((b_64591 + 20.0))}), listed({add(a2_64587, Value(2.6)), Value((b_64591 + 24.0))}), listed({add(a2_64587, Value((w_64590 / 2.0))), h4_64588}), listed({add(a2_64587, Value(10.4)), Value((b_64591 + 24.0))}), listed({add(a2_64587, Value(9.4)), Value((b_64591 + 20.0))}), listed({add(a2_64587, Value(9.4)), Value((b_64591 + 13.0))}), listed({add(a2_64587, Value(11.0)), Value((b_64591 + 12.0))}), listed({add(a2_64587, Value(14.4)), Value((b_64591 + 5.0))}), listed({add(a2_64587, Value(14.0)), Value(b_64591)})}), G.COPPER2_1319}; invoke(t149497, NM(487), SITE(90414), t149498, uint32_t(2)); }); });
}
} else {
(void)({ const Value t149499 = P15_64581; ({ const Value t149500[] = {listed({listed({Value((num(a2_64587) - 0.8)), Value(b_64591)}), listed({add(a2_64587, Value((w_64590 / 2.0))), h4_64588}), listed({add(add(a2_64587, Value(w_64590)), Value(0.8)), Value(b_64591)})}), (truthy(k_64589) ? listed({Value(96.0), Value(104.0), Value(102.0)}) : G.COPPER2_1319)}; invoke(t149499, NM(487), SITE(90415), t149500, uint32_t(2)); }); });
}
}
(void)({ const Value t149501 = P15_64581; ({ const Value t149502[] = {add(a2_64587, Value((w_64590 / 2.0))), Value((b_64591 - 6.0)), Value(2.6), listed({Value(224.0), Value(216.0), Value(190.0)}), Value(false)}; invoke(t149501, NM(349), SITE(90416), t149502, uint32_t(5)); }); });
return undefined;
}
// has 45309
Value w10018(const Call& c) { (void)c;     Value R6_65447 = c[0]; 
return get(R6_65447, NM(2929), SITE(91868));
}
// blossom 45833
Value w10054(const Call& c) { (void)c;     Value e_65603 = c[0]; 
return Value(less(get(e_65603, NM(1483), SITE(92058)), Value(0.3), 1));
}
// disc 46483
Value w10100(const Call& c) { (void)c;   const Value P15_65759 = c.fn->held_()[0];  Value a2_65763 = c[0]; Value b_65764 = c[1]; Value r4_65765 = c[2]; Value k_65766 = c[3]; Value s2_65767 = c[4]; 
return ({ const Value t152548 = P15_65759; ({ const Value t152549[] = {a2_65763, Value(((num(b_65764) * 0.2) + 0.72)), r4_65765, k_65766, s2_65767}; invoke(t152548, NM(349), SITE(92282), t152549, uint32_t(5)); }); });
}
// signpost 46605
Value w10109(const Call& c) { Globals& G = *now_; (void)c;     Value K2_65827 = c[0]; Value q2_65828 = c[1]; Value T6_65829 = c[2]; 
Value P15_65830 = f419(K2_65827, T6_65829, undefined);
(void)({ const Value t152715 = P15_65830; ({ const Value t152716[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.9)})})}), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(2.2)}; invoke(t152715, NM(210), SITE(92386), t152716, uint32_t(3)); }); });
for (Walk t152717(listed({listed({Value(2.5), Value(1.0)}), listed({Value(2.1), Value((-1.0))}), listed({Value(1.7), Value(1.0)})})); t152717.next();) { const Value t152718 = listOf(t152717.now()); Value b_65831 = element(t152718, 0.0); Value d_65832 = element(t152718, 1.0);
(void)({ const Value t152719 = P15_65830; ({ const Value t152720[] = {(less(d_65832, Value(0.0), 1) ? listed({listed({Value(0.1), b_65831}), listed({Value(1.4), b_65831}), listed({Value(1.7), add(b_65831, Value(0.16))}), listed({Value(1.4), add(b_65831, Value(0.32))}), listed({Value(0.1), add(b_65831, Value(0.32))})}) : listed({listed({Value((-0.1)), b_65831}), listed({Value((-1.4)), b_65831}), listed({Value((-1.7)), add(b_65831, Value(0.16))}), listed({Value((-1.4)), add(b_65831, Value(0.32))}), listed({Value((-0.1)), add(b_65831, Value(0.32))})})), listed({Value(214.0), Value(178.0), Value(66.0)})}; invoke(t152719, NM(487), SITE(92387), t152720, uint32_t(2)); }); });
}
if (truthy(({ const Value t152721[] = {K2_65827}; call(G.out_1386, undefined, t152721, uint32_t(1)); }))) {
{
(void)({ const Value t152722[] = {K2_65827, q2_65828, Value(1.9), made(SHAPE(1583), {TX(510), Value((-1.0)), Value(2.0), TX(11760), TX(842)})}; call(G.one4_1388, undefined, t152722, uint32_t(4)); });
(void)({ const Value t152723[] = {K2_65827, q2_65828, Value(2.8), made(SHAPE(1584), {TX(1074), Value((-1.0)), TX(509), TX(11717)}), Value(1.0)}; call(G.one4_1388, undefined, t152723, uint32_t(5)); });
}
}
return undefined;
}
// roadworks 46994
Value w10141(const Call& c) { (void)c;     Value K2_66063 = c[0]; Value q2_66064 = c[1]; Value T6_66065 = c[2]; 
Value P15_66066 = f419(K2_66063, T6_66065, undefined);
{ double e_66067 = 0.0;
for (; (e_66067 < 7.0); (e_66067 = (e_66067 + 1.0))) {
{
double a2_66068 = ((-8.0) + (e_66067 * 2.6));
(void)({ const Value t153427 = P15_66066; ({ const Value t153428[] = {listed({listed({Value((a2_66068 - 0.24)), Value(0.0)}), listed({Value((a2_66068 - 0.06)), Value(0.7)}), listed({Value((a2_66068 + 0.06)), Value(0.7)}), listed({Value((a2_66068 + 0.24)), Value(0.0)})}), listed({Value(216.0), Value(92.0), Value(44.0)})}; invoke(t153427, NM(487), SITE(92838), t153428, uint32_t(2)); }); });
(void)({ const Value t153429 = P15_66066; ({ const Value t153430[] = {Value((a2_66068 - 0.14)), Value(0.3), Value(0.28), Value(0.14), listed({Value(236.0), Value(234.0), Value(226.0)}), Value(false)}; invoke(t153429, NM(488), SITE(92839), t153430, uint32_t(6)); }); });
}
} }
(void)({ const Value t153431 = P15_66066; ({ const Value t153432[] = {listed({listed({Value(3.3), Value(0.75)}), listed({Value(3.3), Value(1.75)}), listed({Value(4.3), Value(1.75)}), listed({Value(4.4), Value(1.25)}), listed({Value(5.2), Value(1.25)}), listed({Value(5.2), Value(1.85)}), listed({Value(7.1), Value(1.75)}), listed({Value(7.1), Value(0.75)})}), listed({Value(222.0), Value(180.0), Value(60.0)})}; invoke(t153431, NM(487), SITE(92840), t153432, uint32_t(2)); }); });
(void)({ const Value t153433 = P15_66066; ({ const Value t153434[] = {Value(4.4), Value(1.25), Value(0.5), Value(0.45), listed({Value(60.0), Value(60.0), Value(62.0)})}; invoke(t153433, NM(488), SITE(92841), t153434, uint32_t(5)); }); });
(void)({ const Value t153435 = P15_66066; ({ const Value t153436[] = {Value(3.4), Value(0.7), Value(0.7), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t153435, NM(349), SITE(92842), t153436, uint32_t(4)); }); });
(void)({ const Value t153437 = P15_66066; ({ const Value t153438[] = {Value(7.0), Value(0.7), Value(0.7), listed({Value(112.0), Value(116.0), Value(118.0)})}; invoke(t153437, NM(349), SITE(92843), t153438, uint32_t(4)); }); });
(void)({ const Value t153439 = P15_66066; ({ const Value t153440[] = {listed({listed({listed({Value(4.4), Value(1.7)}), listed({Value(4.4), Value(2.9)})}), listed({listed({Value(6.2), Value(1.7)}), listed({Value(6.2), Value(2.9)})}), listed({listed({Value(4.1), Value(2.9)}), listed({Value(6.5), Value(2.9)})})}), get(P15_66066, NM(190), SITE(92844)), Value(1.4)}; invoke(t153439, NM(210), SITE(92845), t153440, uint32_t(3)); }); });
if (less(get(get(K2_66063, NM(207), SITE(92846)), NM(577), SITE(92847)), Value((-3.0)), 1)) {
{ double e_66069 = 0.0;
for (; (e_66069 < 3.0); (e_66069 = (e_66069 + 1.0))) {
(void)({ const Value t153442 = K2_66063; ({ const Value t153443[] = {Value(({ double t153444 = (num(get(q2_66064, NM(103), SITE(92848))) - 6.0); (t153444 + (e_66069 * 3.1)); })), get(q2_66064, NM(522), SITE(92849)), ({ Obj* t153445 = object(8); copyInto(t153445, ({ const Value t153446 = K2_66063; ({ const Value t153447[] = {({ Value t153448 = get(q2_66064, NM(532), SITE(92850)); add(t153448, Value(e_66069)); })}; invoke(t153446, NM(578), SITE(92851), t153447, uint32_t(1)); }); })); t153445->put(NM(588), TX(11779)); t153445->put(NM(258), TX(11779)); t153445->put(NM(297), Value(4.0)); t153445->put(NM(597), TX(11780)); t153445->put(NM(361), ({ Value t153449 = listed({TX(1080), TX(509), TX(1080)}); element(t153449, e_66069); })); t153445->put(NM(84), ({ Value t153450 = listed({TX(1081), TX(1078), TX(1393)}); element(t153450, e_66069); })); t153445->put(NM(370), Value((truthy(double(i32(e_66069) & i32(1.0))) ? (-1.0) : 1.0))); Value{t153445}; })}; invoke(t153442, NM(579), SITE(92852), t153443, uint32_t(3)); }); });
} }
}
if ((std::sin((num(get(K2_66063, NM(507), SITE(92853))) * 6.0)) > 0.0)) {
(void)({ const Value t153451 = P15_66066; ({ const Value t153452[] = {Value((-8.0)), Value(0.9), Value(3.0), listed({Value(255.0), Value(180.0), Value(50.0)}), Value(1.0), Value(0.7)}; invoke(t153451, NM(133), SITE(92854), t153452, uint32_t(6)); }); });
}
return undefined;
}
// clearWall 48514
Value w10198(const Call& c) { Globals& G = *now_; (void)c;     Value w_66237 = c[0]; Value from4_66238 = c[1]; 
return Value(less(({ const Value t153740[] = {get(w_66237, NM(516), SITE(93017)), Value(4812.0), Value(std::floor((num(from4_66238) / 400.0)))}; call(G.hash_268, undefined, t153740, uint32_t(3)); }), Value(0.4), 0));
}
// function 48956
Value w10252(const Call& c) { Globals& G = *now_; (void)c;     Value a2_66462 = c[0]; Value q2_66463 = c[1]; 
return add(a2_66462, ({ const Value t154177[] = {q2_66463}; call(G.much_1521, undefined, t154177, uint32_t(1)); }));
}
// function 49632
Value w10312(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_66769 = c[0]; 
return Value((({ Value t154747 = get(p_66769, NM(129), SITE(93715)); less(t154747, get(self, NM(60), SITE(93716)), 1); }) && ({ Value t154748 = get(p_66769, NM(60), SITE(93717)); less(t154748, get(self, NM(129), SITE(93718)), 0); })));
}
// zn 49891
double f10351(Value X_67036, Value zb_66998, Value edge8_67014, Value o_66996) { 
return ({ double t155210 = (num(zb_66998) - 0.5); Jmax(t155210, ({ double t155209 = ({ Value t155208 = ({ const Value t155207[] = {X_67036}; call(edge8_67014, undefined, t155207, uint32_t(1)); }); (num(t155208) - num(get(o_66996, NM(473), SITE(94062)))); }); (t155209 - num(get(o_66996, NM(472), SITE(94063)))); })); });
}
// function 52180
Value w10517(const Call& c) { (void)c;   Box* x_67597 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value i_67603 = c[0]; 
return ({ const Value t156490 = ({ const Value t156487 = ({ const Value t156484 = listed({TX(54), TX(592), TX(61), TX(594), TX(369), TX(55), TX(595), TX(486)}); ({ const Value t156485[] = {get(i_67603, NM(83), SITE(95136))}; invoke(t156484, NM(443), SITE(95137), t156485, uint32_t(1)); }); }); !truthy(t156487) ? t156487 : Value(({ Value t156486 = get(i_67603, NM(103), SITE(95138)); less(t156486, add(x_67597->v, Value(330.0)), 0); })); }); !truthy(t156490) ? t156490 : Value(({ Value t156489 = ({ const Value t156488 = get(i_67603, NM(101), SITE(95139)); !t156488.none() ? t156488 : get(i_67603, NM(103), SITE(95140)); }); less(t156489, Value((num(x_67597->v) - 330.0)), 1); })); });
}
// choice 52280
Value w10535(const Call& c) { (void)c;     Value kind3_67668 = c[0]; 
return (equal(kind3_67668, TX(55)) ? listed({TX(17), TX(11838), TX(392)}) : listed({TX(1391), TX(1565), TX(11838), TX(392)}));
}
// width 52308
Value w10547(const Call& c) { Globals& G = *now_; (void)c;     Value o_67685 = c[0]; 
return ({ const Value t156702 = o_67685; Value t156701 = get(t156702, NM(3005), SITE(95318)); if (t156701.none()) { t156701 = ({ const Value t156704 = ({ Value t156703 = G.WIDTH_1757; element(t156703, get(o_67685, NM(152), SITE(95320))); }); truthy(t156704) ? t156704 : Value((less(get(o_67685, NM(85), SITE(95323)), Value(2.7), 0) ? 0.8 : (less(get(o_67685, NM(85), SITE(95322)), Value(5.4), 0) ? 1.8 : (less(get(o_67685, NM(85), SITE(95321)), Value(6.6), 0) ? 2.1 : 2.5)))); }); set(t156702, NM(3005), t156701, SITE(95319)); } t156701; });
}
// solidAt 52420
Value w10555(const Call& c) { (void)c;     Value kind3_67713 = c[0]; Value mid6_67714 = c[1]; Value land3_67715 = c[2]; 
return ({ const Value t156747 = f922(kind3_67713, mid6_67714, land3_67715); ({ const Value t156748[] = {Value(function(w10556, "", 2, {mid6_67714}, 2))}; invoke(t156747, NM(16), SITE(95350), t156748, uint32_t(1)); }); });
}
// feel 53297
Value w10633(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value here3_68122 = c[0]; Value white2_68123 = c[1]; Value made5_68124 = c[2]; 
(void)({ const double t157806 = Jmax(0.45, ({ double t157805 = ({ double t157804 = (1.0 - (0.32 * Jmin(1.0, ({ Value t157802 = ({ const Value t157800 = get(here3_68122, NM(542), SITE(96519)); truthy(t157800) ? t157800 : Value(0.0); }); Jmax(num(t157802), (num(({ const Value t157801 = get(here3_68122, NM(729), SITE(96520)); truthy(t157801) ? t157801 : Value(0.0); })) * 0.8)); })))); (t157804 - (0.5 * num(({ const Value t157803 = white2_68123; truthy(t157803) ? t157803 : Value(0.0); })))); }); (t157805 * (equal(made5_68124, TX(42)) ? 0.75 : 1.0)); })); set(self, NM(183), Value(t157806), SITE(96521)); t157806; });
return undefined;
}
// ok2 54053
bool f10704(Value c3_68566, Value top3_68556, Value no_68555, Value me_68530) { 
if ((less(c3_68566, Value((-0.1)), 0) || less(c3_68566, top3_68556, 1))) {
return false;
}
{ double i_68567 = 0.0;
for (; ({ double t158935 = i_68567; less(Value(t158935), lengthOf(no_68555, SITE(97566)), 0); }); (void)(i_68567 = (i_68567 + 3.0))) {
{
if ((less(c3_68566, add(element(no_68555, i_68567), Value(0.000001)), 1) && less(c3_68566, Value((num(element(no_68555, (i_68567 + 1.0))) - 0.000001)), 0))) {
return false;
}
if ((((less(me_68530, add(element(no_68555, i_68567), Value(0.05)), 2) && less(c3_68566, Value((num(element(no_68555, (i_68567 + 1.0))) - 0.000001)), 3)) && ({ Value t158936 = element(no_68555, (i_68567 + 2.0)); less(t158936, Value((((num(element(no_68555, (i_68567 + 1.0))) - num(me_68530)) / 1.6) + 0.15)), 0); })) || ((less(me_68530, Value((num(element(no_68555, (i_68567 + 1.0))) - 0.05)), 3) && less(c3_68566, add(element(no_68555, i_68567), Value(0.000001)), 2)) && ({ Value t158937 = element(no_68555, (i_68567 + 2.0)); less(t158937, Value((((num(me_68530) - num(element(no_68555, i_68567))) / 1.6) + 0.15)), 0); })))) {
return false;
}
}
} }
return true;
}
// constructor 55078
Value w10778(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_69014 = c[0]; 
(void)({ const Value t160278 = w_69014; set(self, NM(4), t160278, SITE(99012)); t160278; });
(void)({ const Value t160279 = f911(get(w_69014, NM(104), SITE(99013))); set(self, NM(807), t160279, SITE(99014)); t160279; });
(void)({ const Value t160281 = ({ const Value t160280[] = {w_69014}; construct(G.Way_1729, t160280, uint32_t(1)); }); set(self, NM(762), t160281, SITE(99015)); t160281; });
(void)({ const Value t160282 = Value(array()); set(self, NM(117), t160282, SITE(99016)); t160282; });
(void)({ const Value t160283 = Value(array()); set(self, NM(1144), t160283, SITE(99017)); t160283; });
(void)({ const Value t160284 = null; set(self, NM(507), t160284, SITE(99018)); t160284; });
(void)({ const double t160285 = 0.0; set(self, NM(103), Value(t160285), SITE(99019)); t160285; });
(void)({ const double t160286 = 0.0; set(self, NM(296), Value(t160286), SITE(99020)); t160286; });
(void)({ const double t160287 = 0.0; set(self, NM(143), Value(t160287), SITE(99021)); t160287; });
(void)({ const double t160288 = 0.0; set(self, NM(809), Value(t160288), SITE(99022)); t160288; });
(void)({ const bool t160289 = false; set(self, NM(3045), Value(t160289), SITE(99023)); t160289; });
(void)({ const double t160290 = 99.0; set(self, NM(1322), Value(t160290), SITE(99024)); t160290; });
(void)({ const double t160291 = 0.0; set(self, NM(126), Value(t160291), SITE(99025)); t160291; });
(void)({ const Value t160292 = Value(array()); set(self, NM(1457), t160292, SITE(99026)); t160292; });
(void)({ const Value t160293 = Value(array()); set(self, NM(450), t160293, SITE(99027)); t160293; });
(void)({ const double t160294 = 0.0; set(self, NM(429), Value(t160294), SITE(99028)); t160294; });
(void)({ const double t160295 = 4.6; set(self, NM(85), Value(t160295), SITE(99029)); t160295; });
(void)({ const bool t160297 = ({ const bool t160296 = false; set(self, NM(2373), Value(t160296), SITE(99030)); t160296; }); set(self, NM(393), Value(t160297), SITE(99031)); t160297; });
(void)({ const double t160298 = 0.0; set(self, NM(1931), Value(t160298), SITE(99032)); t160298; });
(void)({ const Value t160299 = null; set(self, NM(1642), t160299, SITE(99033)); t160299; });
(void)({ const double t160300 = 0.0; set(self, NM(227), Value(t160300), SITE(99034)); t160300; });
(void)({ const double t160301 = 0.0; set(self, NM(2025), Value(t160301), SITE(99035)); t160301; });
(void)({ const bool t160302 = false; set(self, NM(12), Value(t160302), SITE(99036)); t160302; });
(void)({ const double t160303 = 260.0; set(self, NM(57), Value(t160303), SITE(99037)); t160303; });
(void)({ const double t160304 = 0.0; set(self, NM(224), Value(t160304), SITE(99038)); t160304; });
(void)({ const Value t160305 = Value(array()); set(self, NM(3008), t160305, SITE(99039)); t160305; });
(void)({ const Value t160307 = ({ const Value t160306[] = {self}; construct(G.Honking_1715, t160306, uint32_t(1)); }); set(self, NM(1454), t160307, SITE(99040)); t160307; });
(void)({ const Value t160309 = ({ const Value t160308[] = {self}; construct(G.Fast_1734, t160308, uint32_t(1)); }); set(self, NM(765), t160309, SITE(99041)); t160309; });
(void)({ const Value t160311 = ({ const Value t160310[] = {self}; construct(G.Close_1783, t160310, uint32_t(1)); }); set(self, NM(1064), t160311, SITE(99042)); t160311; });
(void)({ const Value t160313 = ({ const Value t160312[] = {self}; construct(G.Known_1788, t160312, uint32_t(1)); }); set(self, NM(833), t160313, SITE(99043)); t160313; });
(void)({ const Value t160315 = ({ const Value t160314[] = {self}; construct(G.Lights_1784, t160314, uint32_t(1)); }); set(self, NM(98), t160315, SITE(99044)); t160315; });
(void)({ const Value t160316 = G.nearOf_298; set(self, NM(3014), t160316, SITE(99045)); t160316; });
(void)({ const Value t160317 = G.farOf_299; set(self, NM(3015), t160317, SITE(99046)); t160317; });
(void)({ const double t160318 = 0.0; set(self, NM(1592), Value(t160318), SITE(99047)); t160318; });
(void)({ const double t160319 = 0.0; set(self, NM(3033), Value(t160319), SITE(99048)); t160319; });
(void)({ const double t160320 = 0.0; set(self, NM(3091), Value(t160320), SITE(99049)); t160320; });
(void)({ const bool t160321 = false; set(self, NM(1892), Value(t160321), SITE(99050)); t160321; });
(void)({ const Value t160322 = Value(function(w10779, "", 0, {self}, 2)); set(self, NM(374), t160322, SITE(99051)); t160322; });
(void)({ const Value t160324 = ({ const Value t160323[] = {self}; construct(G.Hand_1816, t160323, uint32_t(1)); }); set(self, NM(1520), t160324, SITE(99052)); t160324; });
(void)({ const Value t160326 = ({ const Value t160325[] = {self}; construct(G.Solid_1801, t160325, uint32_t(1)); }); set(self, NM(1194), t160326, SITE(99053)); t160326; });
(void)({ const Value t160328 = ({ const Value t160327[] = {self}; construct(G.Round_1824, t160327, uint32_t(1)); }); set(self, NM(15), t160328, SITE(99054)); t160328; });
(void)({ const Value t160330 = ({ const Value t160329[] = {self}; construct(G.Past_1832, t160329, uint32_t(1)); }); set(self, NM(3036), t160330, SITE(99055)); t160330; });
(void)({ const double t160331 = 0.0; set(self, NM(3057), Value(t160331), SITE(99056)); t160331; });
(void)({ const Value t160332 = Value(array()); set(self, NM(642), t160332, SITE(99057)); t160332; });
(void)({ const Value t160333 = made(SHAPE(1674), {null, Value((-99.0)), Value(1.0)}); set(self, NM(280), t160333, SITE(99058)); t160333; });
(void)({ const Value t160334 = listed({Value((-G.FAR2_1860)), Value((-G.FAR2_1860))}); set(self, NM(1567), t160334, SITE(99059)); t160334; });
return self;
}
// lean 55321
Value w10803(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_69113 = c[0]; Value to2_69114 = c[1]; 
for (Walk t160691(get(self, NM(117), SITE(99433))); t160691.next();) { Value q2_69115 = t160691.now();
if ((({ Value t160692 = get(q2_69115, NM(370), SITE(99434)); !equal(t160692, get(o_69113, NM(370), SITE(99435))); }) && !truthy(get(q2_69115, NM(757), SITE(99436))))) {
{
double d_69116 = ({ double t160696 = ({ double t160694 = ({ Value t160693 = get(q2_69115, NM(103), SITE(99437)); (num(t160693) - num(get(o_69113, NM(103), SITE(99438)))); }); (t160694 * num(get(o_69113, NM(370), SITE(99439)))); }); (t160696 - (num(({ Value t160695 = get(q2_69115, NM(85), SITE(99440)); add(t160695, get(o_69113, NM(85), SITE(99441))); })) / 2.0)); });
if (((d_69116 < (({ double t160697 = (-num(get(q2_69115, NM(85), SITE(99442)))); (t160697 - num(get(o_69113, NM(85), SITE(99443)))); }) - 2.0)) || (d_69116 > (({ Value t160699 = ({ Value t160698 = get(q2_69115, NM(296), SITE(99444)); add(t160698, get(o_69113, NM(296), SITE(99445))); }); (num(t160699) * (truthy(get(o_69113, NM(850), SITE(99446))) ? 5.0 : 3.2)); }) + 6.0)))) {
continue;
}
double y_69117 = ({ double t160710 = ({ double t160709 = (({ double t160708 = ({ double t160706 = std::fabs(({ Value t160704 = ({ const Value t160700 = get(self, NM(4), SITE(99447)); ({ const Value t160701[] = {get(q2_69115, NM(103), SITE(99448)), get(q2_69115, NM(81), SITE(99449)), get(q2_69115, NM(370), SITE(99450))}; invoke(t160700, NM(522), SITE(99451), t160701, uint32_t(3)); }); }); (num(t160704) - num(({ const Value t160702 = get(self, NM(4), SITE(99452)); ({ const Value t160703[] = {get(o_69113, NM(103), SITE(99453)), Value(0.0), get(o_69113, NM(370), SITE(99454))}; invoke(t160702, NM(522), SITE(99455), t160703, uint32_t(3)); }); }))); })); (t160706 - num(({ const Value t160705[] = {q2_69115}; call(G.halfOf_1802, undefined, t160705, uint32_t(1)); }))); }); (t160708 - num(({ const Value t160707[] = {o_69113}; call(G.halfOf_1802, undefined, t160707, uint32_t(1)); }))); }) - 0.35); (t160709 - (less(get(o_69113, NM(85), SITE(99456)), Value(9.0), 1) ? 0.25 : 0.0)); }); (t160710 - (less(get(q2_69115, NM(85), SITE(99457)), Value(9.0), 1) ? 0.25 : 0.0)); });
(void)(to2_69114 = Value(({ Value t160713 = to2_69114; Jmin(num(t160713), ((y_69117 / 3.7) - num(({ const Value t160711 = self; ({ const Value t160712[] = {q2_69115}; invoke(t160711, NM(2449), SITE(99458), t160712, uint32_t(1)); }); })))); })));
}
}
}
return Value(Jmax(0.0, num(to2_69114)));
}
// lane 57008
Value w10897(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_69692 = c[0]; Value side8_69693 = c[1]; Value l_69694 = c[2]; 
Value q2_69695 = ({ const Value t162584 = get(self, NM(4), SITE(101765)); ({ const Value t162585[] = {s2_69692}; invoke(t162584, NM(661), SITE(101766), t162585, uint32_t(1)); }); });
return (less(l_69694, Value((num((less(side8_69693, Value(0.0), 1) ? get(q2_69695, NM(126), SITE(101767)) : get(q2_69695, NM(302), SITE(101768)))) - 0.98)), 1) ? null : Value((less(side8_69693, Value(0.0), 1) ? (G.LANE_288 * num(l_69694)) : ({ double t162588 = ({ Value t162587 = ({ const Value t162586[] = {q2_69695}; call(G.base_295, undefined, t162586, uint32_t(1)); }); (num(t162587) - G.OURS_289); }); (t162588 + (G.LANE_288 * num(l_69694))); }))));
}
// throwN 57078
Value w10922(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const double busy3_69755 = num(c.fn->held_()[0]); const Value j_69748 = c.fn->held_()[1];  Value rate2_69802 = c[0]; Value e_69803 = c[1]; Value f3_69804 = c[2]; 
double u_69805 = (((num(rate2_69802) * G.CELL8_1903) / 100.0) * busy3_69755); Value n3_69806 = ({ const Value t162843[] = {add(Value(u_69805), ({ const Value t162844 = self; ({ const Value t162845[] = {add(Value(60.0), e_69803), j_69748}; invoke(t162844, NM(140), SITE(101926), t162845, uint32_t(2)); }); }))}; call(G.floor_1910, undefined, t162843, uint32_t(1)); });
{ Box* i_69807 = box(Value(0.0));
for (bool t162846 = false;; t162846 = true) { if (t162846) { i_69807 = box(i_69807->v); (i_69807->v = Value((num(i_69807->v) + 1.0)));
 } if (!({ Value t162848 = i_69807->v; less(t162848, ({ const Value t162847[] = {n3_69806, Value(6.0)}; call(G.min3_1912, undefined, t162847, uint32_t(2)); }), 0); })) break;
(void)({ const Value t162849[] = {Value(function(w10923, "", 1, {e_69803, j_69748, Value(reinterpret_cast<uint64_t>(i_69807), 0), self}, 2)), i_69807->v}; call(f3_69804, undefined, t162849, uint32_t(2)); });
} }
return undefined;
}
// trundle 57648
Value w11111(const Call& c) { Globals& G = *now_; (void)c;     Value t_70336 = c[0]; 
return made(SHAPE(1714), {Value(0.42), Value(0.84), listed({Value(0.4), Value(((-0.4) + (0.03 * num(({ const Value t163723[] = {Value((num(t_70336) * 6.0))}; call(G.sin4_1932, undefined, t163723, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.42))}), Value((-0.1))});
}
// macaqueWalk 61249
Value w11160(const Call& c) { Globals& G = *now_; (void)c;     Value c2_70566 = c[0]; Value x_70567 = c[1]; Value y_70568 = c[2]; Value m3_70569 = c[3]; Value o_70570 = c[4]; 
return f1149(c2_70566, x_70567, y_70568, m3_70569, o_70570, get(G.KINDS4_2024, NM(3136), SITE(102267)), 1.0);
}
// function 61779
Value w11208(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_70683 = c.fn->held_()[0];  Value a2_70684 = c[0]; 
return ({ const Value t164338 = ({ const Value t164335 = ({ const Value t164332 = get(a2_70684, NM(638), SITE(102465)); !truthy(t164332) ? t164332 : Value(!truthy(get(a2_70684, NM(1144), SITE(102466)))); }); !truthy(t164335) ? t164335 : Value(less(({ const Value t164333[] = {Value(({ Value t164334 = get(a2_70684, NM(7), SITE(102467)); (num(t164334) - num(get(q2_70683, NM(7), SITE(102468)))); }))}; call(G.abs6_2073, undefined, t164333, uint32_t(1)); }), Value(0.6), 0)); }); !truthy(t164338) ? t164338 : Value(less(({ const Value t164336[] = {Value(({ Value t164337 = get(a2_70684, NM(522), SITE(102469)); (num(t164337) - num(get(q2_70683, NM(522), SITE(102470)))); }))}; call(G.abs6_2073, undefined, t164336, uint32_t(1)); }), Value(0.5), 0)); });
}
// function 62642
Value w11261(const Call& c) { (void)c;     Value __70995 = c[0]; Value e_70996 = c[1]; 
return listed({listed({Value((5.3 + (num(e_70996) * 0.72))), Value(0.0)}), listed({Value((4.6 + (num(e_70996) * 0.72))), Value(1.5)})});
}
// roofBird 63990
Value w11356(const Call& c) { (void)c;     Value kind3_71386 = c[0]; Value t166781 = c[1]; if (t166781.undef()) t166781 = Value(object()); Value o_71387 = t166781; 
return Value(function(w11357, "", 1, {kind3_71386, o_71387}, 0));
}
// function 64043
Value w11363(const Call& c) { (void)c;     Value q2_71414 = c[0]; 
return Value(!truthy(get(q2_71414, NM(862), SITE(104441))));
}
// until 70200
static Sleeper g11555(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value f3_72006 = c[0]; Value t170078 = c[1]; if (t170078.undef()) t170078 = Value(60.0); Value most2_72007 = t170078; 
Value t_72008 = Value(0.0);
while ((!truthy(call(f3_72006, undefined, nullptr, uint32_t(0))) && less(t_72008, most2_72007, 0))) {
(void)(t_72008 = ({ Value t170079 = t_72008; add(t170079, (co_await Rest{undefined})); }));
}
co_return undefined;
}
Value w11555(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g11555(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// end 70504
Value w11598(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S44_72126 = c[0]; 
if (equal(S44_72126, get(self, NM(1892), SITE(107198)))) {
(void)({ const Value t170555 = null; set(self, NM(1892), t170555, SITE(107199)); t170555; });
}
for (Walk t170556(({ const Value t170557 = get(self, NM(1671), SITE(107200)); truthy(t170557) ? t170557 : Value(array()); })); t170556.next();) { Value t_72128 = t170556.now();
if (equal(get(t_72128, NM(1633), SITE(107201)), S44_72126)) {
(void)({ const Value t170558 = null; set(t_72128, NM(1633), t170558, SITE(107202)); t170558; });
}
}
Value i_72127 = ({ const Value t170559 = get(self, NM(3166), SITE(107203)); ({ const Value t170560[] = {S44_72126}; invoke(t170559, NM(229), SITE(107204), t170560, uint32_t(1)); }); });
if (less(i_72127, Value(0.0), 3)) {
(void)({ const Value t170561 = get(self, NM(3166), SITE(107205)); ({ const Value t170562[] = {i_72127, Value(1.0)}; invoke(t170561, NM(540), SITE(107206), t170562, uint32_t(2)); }); });
}
for (Walk t170563(get(S44_72126, NM(1516), SITE(107207))); t170563.next();) { Value g_72129 = t170563.now();
if (truthy(get(g_72129, NM(737), SITE(107208)))) {
{
(void)({ const bool t170564 = false; set(g_72129, NM(737), Value(t170564), SITE(107209)); t170564; });
(void)({ const Value t170567 = ({ const Value t170565[] = {({ const Value t170566 = get(g_72129, NM(101), SITE(107210)); !t170566.none() ? t170566 : Value(0.0); }), get(g_72129, NM(174), SITE(107211))}; call(G.min9_2212, undefined, t170565, uint32_t(2)); }); set(g_72129, NM(101), t170567, SITE(107212)); t170567; });
}
}
}
for (Walk t170568(({ Arr* t170569 = array(1); spread(t170569, get(self, NM(3163), SITE(107213))); Value{t170569}; })); t170568.next();) { Value q2_72130 = t170568.now();
if (equal(get(q2_72130, NM(2217), SITE(107214)), S44_72126)) {
(void)({ const Value t170570 = get(self, NM(3163), SITE(107215)); ({ const Value t170571[] = {q2_72130}; invoke(t170570, NM(115), SITE(107216), t170571, uint32_t(1)); }); });
}
}
(void)({ Value t170573; t170573 = ({ const Value t170574 = self; const Value t170575 = get(t170574, NM(2104), SITE(107217)); if (t170575.none()) goto L170572; ({ const Value t170576[] = {made(SHAPE(1799), {get(self, NM(174), SITE(107218)), get(get(S44_72126, NM(1112), SITE(107219)), NM(80), SITE(107220)), get(S44_72126, NM(174), SITE(107221))})}; call(t170575, t170574, t170576, uint32_t(1)); }); }); L170572: t170573; });
return undefined;
}
// function 70624
Value w11624(const Call& c) { (void)c;   const Value H7_72181 = c.fn->held_()[0];  Value p_72194 = c[0]; 
return element(element(H7_72181, get(p_72194, NM(80), SITE(107430))), 0.0);
}
// engineSize 72945
Value w11848(const Call& c) { Globals& G = *now_; (void)c;      
return G.engineSize_2449;
}
// hoist 72950
Value w11853(const Call& c) { Globals& G = *now_; (void)c;      
return G.hoist_2455;
}
// pour 73392
Value w11909(const Call& c) { Globals& G = *now_; (void)c;     Value W9_73454 = c[0]; Value seed2_73455 = c[1]; Value ph_73456 = c[2]; 
Value r4_73457 = ({ const Value t173294[] = {seed2_73455, Value(18.0)}; call(G.dice3_2294, undefined, t173294, uint32_t(2)); }); Value s2_73458 = ({ const Value t173295[] = {seed2_73455, Value(5.0)}; call(G.hash_268, undefined, t173295, uint32_t(2)); }); Value lean6_73459 = ({ const Value t173296[] = {Value(0.1), Value(0.42)}; call(r4_73457, undefined, t173296, uint32_t(2)); }); double n3_73460 = (less(call(r4_73457, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : 2.0); Value C7_73461 = Value(array());
{ double i_73463 = 0.0;
for (; (i_73463 < n3_73460); (i_73463 = (i_73463 + 1.0))) {
(void)({ const Value t173298 = C7_73461; ({ const Value t173299[] = {listed({Value(({ double t173301 = (num(W9_73454) * ((n3_73460 > 1.0) ? (0.33 + (0.34 * i_73463)) : 0.48)); (t173301 + (num(({ const Value t173300[] = {Value((-0.05)), Value(0.05)}; call(r4_73457, undefined, t173300, uint32_t(2)); })) * num(W9_73454))); })), Value((num(W9_73454) * num(({ const Value t173302[] = {Value(0.09), Value(0.15)}; call(r4_73457, undefined, t173302, uint32_t(2)); })))), ({ const Value t173303[] = {Value(0.7), Value(1.0)}; call(r4_73457, undefined, t173303, uint32_t(2)); })})}; invoke(t173298, NM(2), SITE(109077), t173299, uint32_t(1)); }); });
} }
double reach9_73462 = ({ Value t173305 = ({ const Value t173304[] = {Value(0.0), Value(0.35)}; call(r4_73457, undefined, t173304, uint32_t(2)); }); (num(t173305) * (less(call(r4_73457, undefined, nullptr, uint32_t(0)), Value(0.4), 0) ? 1.0 : 0.0)); });
return Value(function(w11910, "", 2, {lean6_73459, s2_73458, ph_73456, C7_73461, Value(reach9_73462)}, 2));
}
// function 75304
Value w12011(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t174694 = listOf(c[0]); Value k_74166 = element(t174694, 0.0); Value w_74167 = element(t174694, 1.0); 
return listed({k_74166, Value((num(w_74167) * num(({ const Value t174695 = self; ({ const Value t174696[] = {k_74166}; invoke(t174695, NM(2941), SITE(110037), t174696, uint32_t(1)); }); }))))});
}
// when 75935
Value w12058(const Call& c) { Globals& G = *now_; (void)c;     Value q2_74407 = c[0]; 
return ({ const Value t175616[] = {get(q2_74407, NM(268), SITE(110844)), Value(0.7), Value(0.95)}; call(G.ease_267, undefined, t175616, uint32_t(3)); });
}
// hat 76074
Value w12072(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_74479 = c[0]; Value e_74480 = c[1]; Value c2_74481 = c[2]; Value P15_74482 = c[3]; Value t_74483 = c[4]; 
(void)({ const Value t175838 = c2_74481; ({ const Value t175839[] = {Value(0.0), Value(0.16)}; invoke(t175838, NM(187), SITE(111059), t175839, uint32_t(2)); }); });
(void)({ const Value t175840 = c2_74481; ({ const Value t175841[] = {Value(({ double t175842 = ((-num(t_74483)) * 7.0); (t175842 * Jsign(num(get(e_74480, NM(3227), SITE(111060))))); }))}; invoke(t175840, NM(279), SITE(111061), t175841, uint32_t(1)); }); });
(void)({ const Value t175844 = ({ const Value t175843[] = {listed({Value(92.0), Value(72.0), Value(52.0)})}; call(P15_74482, undefined, t175843, uint32_t(1)); }); set(c2_74481, NM(27), t175844, SITE(111062)); t175844; });
(void)({ const Value t175845 = c2_74481; invoke(t175845, NM(119), SITE(111063), nullptr, uint32_t(0)); });
(void)({ const Value t175846 = c2_74481; ({ const Value t175847[] = {Value((-0.25)), Value((-0.05))}; invoke(t175846, NM(326), SITE(111064), t175847, uint32_t(2)); }); });
(void)({ const Value t175848 = c2_74481; ({ const Value t175849[] = {Value(0.25), Value((-0.05))}; invoke(t175848, NM(276), SITE(111065), t175849, uint32_t(2)); }); });
(void)({ const Value t175850 = c2_74481; ({ const Value t175851[] = {Value(0.13), Value((-0.02))}; invoke(t175850, NM(276), SITE(111066), t175851, uint32_t(2)); }); });
(void)({ const Value t175852 = c2_74481; ({ const Value t175853[] = {Value(0.1), Value(0.15)}; invoke(t175852, NM(276), SITE(111067), t175853, uint32_t(2)); }); });
(void)({ const Value t175854 = c2_74481; ({ const Value t175855[] = {Value(0.0), Value(0.12), Value((-0.1)), Value(0.15)}; invoke(t175854, NM(327), SITE(111068), t175855, uint32_t(4)); }); });
(void)({ const Value t175856 = c2_74481; ({ const Value t175857[] = {Value((-0.13)), Value((-0.02))}; invoke(t175856, NM(276), SITE(111069), t175857, uint32_t(2)); }); });
(void)({ const Value t175858 = c2_74481; invoke(t175858, NM(277), SITE(111070), nullptr, uint32_t(0)); });
(void)({ const Value t175859 = c2_74481; invoke(t175859, NM(204), SITE(111071), nullptr, uint32_t(0)); });
(void)({ const Value t175860 = c2_74481; invoke(t175860, NM(291), SITE(111072), nullptr, uint32_t(0)); });
return undefined;
}
// o 77963
Value w12217(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_75786 = c[0]; Value b_75787 = c[1]; Value r4_75788 = c[2]; Value f3_75789 = c[3]; Value t178713 = c[4]; if (t178713.undef()) t178713 = Value(1.0); Value s2_75790 = t178713; Value lw_75791 = c[5]; 
Value x_75792 = get(self, NM(7), SITE(113389));
(void)({ const Value t178714 = x_75792; invoke(t178714, NM(119), SITE(113390), nullptr, uint32_t(0)); });
(void)({ const Value t178715 = x_75792; ({ const Value t178716[] = {a2_75786, b_75787, r4_75788, Value(0.0), Value(G.TAU29_2421)}; invoke(t178715, NM(275), SITE(113391), t178716, uint32_t(5)); }); });
if (truthy(f3_75789)) {
{
(void)({ const Value t178717 = f3_75789; set(x_75792, NM(27), t178717, SITE(113392)); t178717; });
(void)({ const Value t178718 = x_75792; invoke(t178718, NM(204), SITE(113393), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t178719 = self; ({ const Value t178720[] = {s2_75790, lw_75791}; invoke(t178719, NM(190), SITE(113394), t178720, uint32_t(2)); }); });
return undefined;
}
// bottles 78358
Value w12256(const Call& c) { Globals& G = *now_; (void)c;     Value p_75954 = c[0]; 
(void)({ const Value t179121 = p_75954; ({ const Value t179122[] = {Value(0.0), Value(0.32), Value(0.45)}; invoke(t179121, NM(239), SITE(113624), t179122, uint32_t(3)); }); });
for (Walk t179123(listed({listed({Value((-0.13)), Value(1.3), TX(1837)}), listed({Value(0.12), Value(1.12), TX(4133)})})); t179123.next();) { const Value t179124 = listOf(t179123.now()); Value a2_75955 = element(t179124, 0.0); Value h4_75956 = element(t179124, 1.0); Value c2_75957 = element(t179124, 2.0);
{
(void)({ const Value t179125 = p_75954; ({ const Value t179126[] = {Value((num(a2_75955) - 0.105)), Value(0.1), Value(0.21), Value((num(h4_75956) - 0.25)), ({ const Value t179127 = p_75954; ({ const Value t179128[] = {Value((num(a2_75955) - 0.1)), Value(0.0), add(a2_75955, Value(0.1)), Value(0.0), listed({Value(0.0), TX(12114)}), listed({Value(0.35), c2_75957}), listed({Value(1.0), TX(12115)})}; invoke(t179127, NM(127), SITE(113625), t179128, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t179125, NM(61), SITE(113626), t179126, uint32_t(7)); }); });
(void)({ const Value t179129 = p_75954; ({ const Value t179130[] = {Value((num(a2_75955) - 0.03)), Value((num(h4_75956) - 0.15)), Value(0.06), Value(0.1), TX(4148)}; invoke(t179129, NM(61), SITE(113627), t179130, uint32_t(5)); }); });
(void)({ const Value t179131 = p_75954; ({ const Value t179132[] = {add(a2_75955, Value(0.05)), Value((num(h4_75956) - 0.08)), Value(0.035), TX(798)}; invoke(t179131, NM(171), SITE(113628), t179132, uint32_t(4)); }); });
}
}
(void)({ const Value t179133 = p_75954; ({ const Value t179134[] = {listed({listed({Value((-0.27)), Value(0.08)}), listed({Value(0.27), Value(0.08)})}), TX(5932), Value(0.04)}; invoke(t179133, NM(496), SITE(113629), t179134, uint32_t(3)); }); });
(void)({ const Value t179135 = p_75954; ({ const Value t179136[] = {Value(0.24), Value(0.1), Value(0.1), TX(661)}; invoke(t179135, NM(171), SITE(113630), t179136, uint32_t(4)); }); });
(void)({ const Value t179137 = p_75954; ({ const Value t179138[] = {listed({listed({Value((-0.26)), Value(0.75)}), listed({Value(0.26), Value(0.75)})}), TX(1838), Value(0.02)}; invoke(t179137, NM(117), SITE(113631), t179138, uint32_t(3)); }); });
(void)({ const Value t179139 = p_75954; ({ const Value t179140[] = {TX(12116), Value(0.0), G.RED8_2436, Value(0.018)}; invoke(t179139, NM(473), SITE(113632), t179140, uint32_t(4)); }); });
(void)({ const Value t179141 = p_75954; ({ const Value t179142[] = {TX(12117), Value(0.0), TX(4285), Value(0.018)}; invoke(t179141, NM(473), SITE(113633), t179142, uint32_t(4)); }); });
return undefined;
}
// stone 79942
Value w12421(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K2_76604 = c[0]; 
const Value t180643 = K2_76604; needObject(t180643); Value L5_76605 = get(t180643, NM(207), SITE(114506)); Value mixc18_76606 = get(t180643, NM(480), SITE(114507));
return ({ const Value t180644[] = {({ const Value t180645[] = {({ const Value t180646 = L5_76605; ({ const Value t180647[] = {listed({Value(176.0), Value(172.0), Value(164.0)})}; invoke(t180646, NM(193), SITE(114508), t180647, uint32_t(1)); }); }), get(L5_76605, NM(104), SITE(114509)), Value((0.15 * num(get(L5_76605, NM(65), SITE(114510)))))}; call(mixc18_76606, undefined, t180645, uint32_t(3)); }), get(L5_76605, NM(506), SITE(114511)), Value(0.3)}; call(mixc18_76606, undefined, t180644, uint32_t(3)); });
}
// function 79963
Value w12426(const Call& c) { (void)c;   const Value f3_76631 = c.fn->held_()[0]; const Value dz_76632 = c.fn->held_()[1]; const Value PX_76628 = c.fn->held_()[2]; const Value PY_76629 = c.fn->held_()[3]; const Value H7_76639 = c.fn->held_()[4]; const Value box11_76626 = c.fn->held_()[5]; const Value right3_76627 = c.fn->held_()[6]; const Value c2_76636 = c.fn->held_()[7]; const Value css12_76633 = c.fn->held_()[8]; const Value mixc18_76634 = c.fn->held_()[9]; const Value K2_76625 = c.fn->held_()[10]; const Value L5_76635 = c.fn->held_()[11]; const Value WHITE36_76637 = c.fn->held_()[12]; const Value BLACK23_76638 = c.fn->held_()[13];  const Value t180695 = listOf(c[0]); Value k_76643 = element(t180695, 0.0); Value l_76644 = element(t180695, 1.0); 
return listed({Value(((num(k_76643) * 1.2) - 0.3)), Value(function(w12427, "", 0, {l_76644, f3_76631, dz_76632, PX_76628, PY_76629, H7_76639, box11_76626, right3_76627, c2_76636, css12_76633, mixc18_76634, K2_76625, L5_76635, WHITE36_76637, BLACK23_76638}, 2))});
}
// airOf 82278
Value w12566(const Call& c) { Globals& G = *now_; (void)c;     Value place9_77413 = c[0]; Value open11_77414 = c[1]; 
Value o_77415 = ({ Obj* t182228 = object(2); copyInto(t182228, place9_77413); t182228->put(NM(695), ({ 0.0; undefined; })); Value{t182228}; });
for (Walk t182229(G.AIRS_2712); t182229.next();) { Value k_77416 = t182229.now();
if (({ Value t182230 = element(open11_77414, k_77416); !equal(t182230, ({ 0.0; undefined; })); })) {
(void)({ const Value t182231 = element(open11_77414, k_77416); put(o_77415, k_77416, t182231); t182231; });
}
}
return o_77415;
}
// palm2 87203
Value w12574(const Call& c) { Globals& G = *now_; (void)c;     Value P15_77464 = c[0]; Value a2_77465 = c[1]; Value b_77466 = c[2]; Value h4_77467 = c[3]; Value t182314 = c[4]; if (t182314.undef()) t182314 = Value(0.0); Value n3_77468 = t182314; 
double lean6_77469 = ((num(({ const Value t182315[] = {n3_77468, Value(71.0)}; call(G.hash_268, undefined, t182315, uint32_t(2)); })) - 0.5) * 0.5); Value X_77470 = add(a2_77465, Value(lean6_77469)); Value Y_77471 = add(b_77466, h4_77467); bool near14_77472 = less(get(P15_77464, NM(302), SITE(115550)), Value(3.0), 1); Value bark2_77473 = listed({Value(124.0), Value(102.0), Value(78.0)});
(void)({ const Value t182316 = P15_77464; ({ const Value t182317[] = {listed({listed({Value((num(a2_77465) - 0.27)), b_77466}), listed({Value((num(add(a2_77465, Value((lean6_77469 * 0.5)))) - 0.19)), add(b_77466, Value((num(h4_77467) * 0.5)))}), listed({Value((num(X_77470) - 0.17)), Y_77471}), listed({add(X_77470, Value(0.17)), Y_77471}), listed({add(add(a2_77465, Value((lean6_77469 * 0.5))), Value(0.19)), add(b_77466, Value((num(h4_77467) * 0.5)))}), listed({add(a2_77465, Value(0.27)), b_77466})}), bark2_77473, Value(near14_77472)}; invoke(t182316, NM(487), SITE(115551), t182317, uint32_t(3)); }); });
if (less(get(P15_77464, NM(302), SITE(115552)), Value(9.0), 1)) {
(void)({ const Value t182318 = P15_77464; ({ const Value t182319[] = {({ const Value t182320 = global(NM(122), SITE(115553)); ({ const Value t182321[] = {made(SHAPE(6), {Value(double(i32((num(h4_77467) * 2.2)) | i32(0.0)))}), Value(function(w12575, "", 2, {h4_77467, a2_77465, Value(lean6_77469), b_77466}, 2))}; invoke(t182320, NM(123), SITE(115554), t182321, uint32_t(2)); }); }), ({ const Value t182322 = get(P15_77464, NM(1204), SITE(115555)); ({ const Value t182323[] = {G.BLACK3_1032, Value(0.28)}; invoke(t182322, NM(479), SITE(115556), t182323, uint32_t(2)); }); }), Value(0.8)}; invoke(t182318, NM(210), SITE(115557), t182319, uint32_t(3)); }); });
}

{ double e_77491 = 0.0;
for (; (e_77491 < 8.0); (e_77491 = (e_77491 + 1.0))) {
(void)({ double t182328 = ((-0.2) + ((1.4 * ({ double t182326 = e_77491; (t182326 + (0.5 * num(({ const Value t182325[] = {n3_77468, Value(e_77491), Value(3.0)}; call(G.hash_268, undefined, t182325, uint32_t(3)); })))); })) / 7.5)); double t182329 = (1.7 + (0.35 * num(({ const Value t182327[] = {n3_77468, Value(e_77491)}; call(G.hash_268, undefined, t182327, uint32_t(2)); })))); f12576(t182328, t182329, listed({Value(58.0), Value(84.0), Value(50.0)}), X_77470, Y_77471, P15_77464); });
} }
(void)({ const Value t182330 = P15_77464; ({ const Value t182331[] = {listed({listed({Value((num(X_77470) - 0.18)), Value((num(Y_77471) - 1.05))}), listed({Value((num(X_77470) - 0.42)), Value((num(Y_77471) - 0.3))}), listed({Value((num(X_77470) - 0.3)), add(Y_77471, Value(0.12))}), listed({add(X_77470, Value(0.3)), add(Y_77471, Value(0.12))}), listed({add(X_77470, Value(0.42)), Value((num(Y_77471) - 0.3))}), listed({add(X_77470, Value(0.18)), Value((num(Y_77471) - 1.05))})}), listed({Value(134.0), Value(108.0), Value(76.0)}), Value(near14_77472)}; invoke(t182330, NM(487), SITE(115558), t182331, uint32_t(3)); }); });
{ double e_77492 = 0.0;
for (; (e_77492 < 9.0); (e_77492 = (e_77492 + 1.0))) {
(void)({ double t182336 = ((-0.12) + ((1.24 * ({ double t182334 = e_77492; (t182334 + (0.5 * num(({ const Value t182333[] = {n3_77468, Value(e_77492), Value(4.0)}; call(G.hash_268, undefined, t182333, uint32_t(3)); })))); })) / 8.5)); double t182337 = (1.9 + (0.4 * num(({ const Value t182335[] = {n3_77468, Value(e_77492), Value(1.0)}; call(G.hash_268, undefined, t182335, uint32_t(3)); })))); f12576(t182336, t182337, listed({Value(78.0), Value(108.0), Value(62.0)}), X_77470, Y_77471, P15_77464); });
} }
return undefined;
}
// borgo 87317
Value w12584(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77567 = c[0]; Value i_77568 = c[1]; Value T6_77569 = c[2]; 
Value A3_77570 = (truthy(({ const Value t182517[] = {K2_77567}; call(G.river3_2717, undefined, t182517, uint32_t(1)); })) ? ({ const Value t182516[] = {K2_77567, i_77568, T6_77569, Value(12.0)}; call(G.across_2723, undefined, t182516, uint32_t(4)); }) : made(SHAPE(1889), {T6_77569}));
if (!truthy(A3_77570)) {
return undefined;
}
Value P15_77571 = ({ const Value t182518[] = {K2_77567, get(A3_77570, NM(807), SITE(115638)), made(SHAPE(273), {Value((less(({ const Value t182519 = T6_77569; ({ const Value t182520[] = {Value(1.0)}; invoke(t182519, NM(61), SITE(115639), t182520, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_2728, undefined, t182518, uint32_t(3)); }); double n3_77572 = (11.0 + double(i32((num(({ const Value t182521 = T6_77569; ({ const Value t182522[] = {Value(2.0)}; invoke(t182521, NM(61), SITE(115640), t182522, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double q2_77573 = 3.0;
for (; (q2_77573 >= 0.0); (q2_77573 = (q2_77573 - 1.0))) {
{
double k_77574 = (n3_77572 - (q2_77573 * 2.0));
{ double e_77575 = 0.0;
for (; (e_77575 < k_77574); (e_77575 = (e_77575 + 1.0))) {
{
double a2_77576 = ({ double t182528 = ((e_77575 - (k_77574 / 2.0)) * 11.4); (t182528 + (5.0 * num(({ const Value t182525 = T6_77569; ({ const Value t182526[] = {Value(({ double t182527 = (q2_77573 * 20.0); (t182527 + e_77575); }))}; invoke(t182525, NM(61), SITE(115641), t182526, uint32_t(1)); }); })))); }); double b_77577 = ({ double t182531 = (q2_77573 * 8.5); (t182531 + (2.5 * num(({ const Value t182529 = T6_77569; ({ const Value t182530[] = {Value((40.0 + e_77575)), Value(q2_77573)}; invoke(t182529, NM(61), SITE(115642), t182530, uint32_t(2)); }); })))); });
if (less(({ const Value t182532 = T6_77569; ({ const Value t182533[] = {Value((60.0 + e_77575)), Value(q2_77573)}; invoke(t182532, NM(61), SITE(115643), t182533, uint32_t(2)); }); }), Value(0.1), 0)) {
{
(void)({ const Value t182534[] = {P15_77571, Value((a2_77576 + 4.0)), Value(b_77577), Value(13.0), Value(double(i32(e_77575) & i32(3.0)))}; call(G.cypress_2726, undefined, t182534, uint32_t(5)); });
continue;
}
}
(void)({ const Value t182535[] = {P15_77571, Value(a2_77576), Value((b_77577 - (5.0 * double((q2_77573 > 0.0))))), Value((8.0 + (4.0 * num(({ const Value t182536 = T6_77569; ({ const Value t182537[] = {Value((80.0 + e_77575)), Value(q2_77573)}; invoke(t182536, NM(61), SITE(115644), t182537, uint32_t(2)); }); }))))), Value(({ double t182540 = (2.0 + double(i32((num(({ const Value t182538 = T6_77569; ({ const Value t182539[] = {Value((90.0 + e_77575)), Value(q2_77573)}; invoke(t182538, NM(61), SITE(115645), t182539, uint32_t(2)); }); })) * 2.6)) | i32(0.0))); (t182540 + ((q2_77573 > 0.0) ? 1.0 : 0.0)); })), ({ Value t182542 = ({ Value t182541 = get(i_77568, NM(516), SITE(115646)); add(t182541, Value((e_77575 * 7.0))); }); add(t182542, Value((q2_77573 * 41.0))); }), made(SHAPE(1890), {Value(((q2_77573 == 0.0) && less(get(T6_77569, NM(302), SITE(115647)), Value(0.8), 1)))})}; call(G.casa_2729, undefined, t182535, uint32_t(7)); });
}
} }
if ((q2_77573 == 2.0)) {
(void)({ const Value t182543[] = {P15_77571, Value((6.0 + (20.0 * (num(({ const Value t182544 = T6_77569; ({ const Value t182545[] = {Value(4.0)}; invoke(t182544, NM(61), SITE(115648), t182545, uint32_t(1)); }); })) - 0.5)))), Value(9.0), Value(36.0), Value(6.0), get(i_77568, NM(516), SITE(115649)), Value(double(i32((num(({ const Value t182546 = T6_77569; ({ const Value t182547[] = {Value(5.0)}; invoke(t182546, NM(61), SITE(115650), t182547, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))}; call(G.bell3_2730, undefined, t182543, uint32_t(7)); });
}
}
} }
(void)({ const Value t182548 = P15_77571; ({ const Value t182549[] = {Value(((-n3_77572) * 6.0)), Value((-1.6)), Value((n3_77572 * 12.4)), Value(2.0), G.STONE2_2720}; invoke(t182548, NM(488), SITE(115651), t182549, uint32_t(5)); }); });
{ double e_77578 = 0.0;
for (; truthy(({ const bool t182551 = (e_77578 < 7.0); !t182551 ? Value(t182551) : get(A3_77570, NM(329), SITE(115652)); })); (e_77578 = (e_77578 + 1.0))) {
{
double a2_77579 = (((-n3_77572) * 5.6) + ((e_77578 * n3_77572) * 1.8));
(void)({ const Value t182552 = P15_77571; ({ const Value t182553[] = {listed({listed({Value(a2_77579), Value((-1.5))}), listed({Value((a2_77579 + 0.6)), Value((-2.6))}), listed({Value((a2_77579 + 5.0)), Value((-2.6))}), listed({Value((a2_77579 + 6.0)), Value((-1.4))})}), ({ Value t182554 = listed({listed({Value(196.0), Value(190.0), Value(178.0)}), listed({Value(70.0), Value(110.0), Value(140.0)}), listed({Value(168.0), Value(66.0), Value(54.0)})}); element(t182554, Jmod(e_77578, 3.0)); }), Value(false)}; invoke(t182552, NM(487), SITE(115653), t182553, uint32_t(3)); }); });
}
} }
if (truthy(get(A3_77570, NM(329), SITE(115654)))) {
(void)({ const Value t182555[] = {K2_77567, P15_77571, Value(((-n3_77572) * 6.0)), Value((n3_77572 * 6.0)), Value(12.0), Value((-2.6))}; call(G.mirror3_1042, undefined, t182555, uint32_t(6)); });
}
return undefined;
}
// threepeaks 87543
Value w12599(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77689 = c[0]; Value i_77690 = c[1]; Value T6_77691 = c[2]; 
Value g_77692 = ({ const Value t182926 = K2_77689; ({ const Value t182927[] = {Value(0.3), get(T6_77691, NM(302), SITE(115890)), Value(2.6)}; invoke(t182926, NM(34), SITE(115891), t182927, uint32_t(3)); }); }); Value P15_77693 = f419(K2_77689, T6_77691, made(SHAPE(1560), {g_77692, Value((less(({ const Value t182928 = T6_77691; ({ const Value t182929[] = {Value(1.0)}; invoke(t182928, NM(61), SITE(115892), t182929, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t182930[] = {K2_77689, P15_77693, Value(330.0), Value(64.0), get(i_77690, NM(516), SITE(115893))}; call(G.scree_2732, undefined, t182930, uint32_t(5)); });
(void)({ const Value t182931[] = {K2_77689, P15_77693, Value((-150.0)), Value(130.0), Value(190.0), add(get(i_77690, NM(516), SITE(115894)), Value(1.0))}; call(G.tower2_2731, undefined, t182931, uint32_t(6)); });
(void)({ const Value t182932[] = {K2_77689, P15_77693, Value((-34.0)), Value(84.0), Value(150.0), add(get(i_77690, NM(516), SITE(115895)), Value(2.0))}; call(G.tower2_2731, undefined, t182932, uint32_t(6)); });
(void)({ const Value t182933[] = {K2_77689, P15_77693, Value(150.0), Value(150.0), Value(214.0), add(get(i_77690, NM(516), SITE(115896)), Value(3.0))}; call(G.tower2_2731, undefined, t182933, uint32_t(6)); });
(void)({ const Value t182934[] = {K2_77689, P15_77693, Value(40.0), Value(110.0), Value(252.0), add(get(i_77690, NM(516), SITE(115897)), Value(4.0))}; call(G.tower2_2731, undefined, t182934, uint32_t(6)); });
(void)({ const Value t182935[] = {K2_77689, P15_77693, Value(300.0), Value(34.0), add(get(i_77690, NM(516), SITE(115898)), Value(5.0)), listed({Value(160.0), Value(154.0), Value(138.0)})}; call(G.scree_2732, undefined, t182935, uint32_t(6)); });
return undefined;
}
// function 87629
Value w12609(const Call& c) { Globals& G = *now_; (void)c;   const Value d_77749 = c.fn->held_()[0]; const Value i_77734 = c.fn->held_()[1]; const double deep4_77754 = num(c.fn->held_()[2]); const double h4_77743 = num(c.fn->held_()[3]);  const Value t183184 = listOf(c[0]); Value x_77766 = element(t183184, 0.0); Value y_77767 = element(t183184, 1.0); Value e_77768 = c[1]; 
return listed({add(x_77766, Value(({ double t183186 = (num(d_77749) * 4.0); (t183186 * (num(({ const Value t183185[] = {get(i_77734, NM(516), SITE(116034)), e_77768, add(d_77749, Value(11.0))}; call(G.hash_268, undefined, t183185, uint32_t(3)); })) - 0.5)); }))), Value(Jmax((num(y_77767) - ((deep4_77754 * (0.25 + (0.9 * num(({ const Value t183187[] = {get(i_77734, NM(516), SITE(116035)), e_77768, add(d_77749, Value(12.0))}; call(G.hash_268, undefined, t183187, uint32_t(3)); }))))) * (0.3 + ((0.7 * Jmax(0.0, num(y_77767))) / h4_77743)))), Jmin(num(y_77767), (-20.0))))});
}
// vinehamlet 87798
Value w12619(const Call& c) { Globals& G = *now_; (void)c;     Value K2_77866 = c[0]; Value i_77867 = c[1]; Value T6_77868 = c[2]; 
Value P15_77869 = f419(K2_77866, T6_77868, made(SHAPE(965), {({ const Value t183426 = K2_77866; ({ const Value t183427[] = {Value(0.7), get(T6_77868, NM(302), SITE(116166))}; invoke(t183426, NM(34), SITE(116167), t183427, uint32_t(2)); }); })})); double n3_77870 = (6.0 + double(i32((num(({ const Value t183428 = T6_77868; ({ const Value t183429[] = {Value(1.0)}; invoke(t183428, NM(61), SITE(116168), t183429, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double q2_77871 = 1.0;
for (; (q2_77871 >= 0.0); (q2_77871 = (q2_77871 - 1.0))) {
{
if (!truthy(q2_77871)) {
{
(void)({ const Value t183431 = P15_77869; ({ const Value t183432[] = {Value(7.0), Value(2.0), Value(13.0), Value(6.4), Value(4.4), listed({Value(222.0), Value(214.0), Value(196.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.0)}; invoke(t183431, NM(282), SITE(116169), t183432, uint32_t(8)); }); });
(void)({ const Value t183433 = P15_77869; ({ const Value t183434[] = {Value(9.0), Value(4.0), Value(3.0), Value(1.0), Value(3.6), Value(0.0), Value(1.0), Value(2.6), add(get(i_77867, NM(516), SITE(116170)), Value(60.0)), made(SHAPE(511), {Value(1.0), Value(0.5)})}; invoke(t183433, NM(495), SITE(116171), t183434, uint32_t(10)); }); });
(void)({ const Value t183435[] = {P15_77869, Value(3.0), Value(2.0), Value(19.0), Value(4.0), get(i_77867, NM(516), SITE(116172)), Value(2.0), listed({Value(222.0), Value(214.0), Value(196.0)})}; call(G.bell3_2730, undefined, t183435, uint32_t(8)); });
}
}
{ double e_77872 = 0.0;
for (; ({ double t183437 = e_77872; (t183437 < (n3_77870 - (q2_77871 * 2.0))); }); (e_77872 = (e_77872 + 1.0))) {
{
double a2_77873 = ({ double t183442 = (({ double t183438 = (e_77872 - (n3_77870 / 2.0)); (t183438 + q2_77871); }) * 12.0); (t183442 + (5.0 * num(({ const Value t183439 = T6_77868; ({ const Value t183440[] = {Value(2.0), Value(({ double t183441 = e_77872; (t183441 + (q2_77871 * 9.0)); }))}; invoke(t183439, NM(61), SITE(116173), t183440, uint32_t(2)); }); })))); }); double b_77874 = ((q2_77871 * 6.0) - 1.0); double w_77875 = (8.0 + (3.0 * num(({ const Value t183443 = T6_77868; ({ const Value t183444[] = {Value(3.0), Value(({ double t183445 = e_77872; (t183445 + (q2_77871 * 9.0)); }))}; invoke(t183443, NM(61), SITE(116174), t183444, uint32_t(2)); }); })))); bool stone3_77876 = less(({ const Value t183446 = T6_77868; ({ const Value t183447[] = {Value(4.0), Value(({ double t183448 = e_77872; (t183448 + (q2_77871 * 9.0)); }))}; invoke(t183446, NM(61), SITE(116175), t183447, uint32_t(2)); }); }), Value(0.5), 0);
if (stone3_77876) {
(void)({ const Value t183449 = P15_77869; ({ const Value t183450[] = {Value(a2_77873), Value(b_77874), Value(w_77875), Value(7.6), Value(3.0), ({ Value t183453 = listed({listed({Value(196.0), Value(184.0), Value(162.0)}), listed({Value(178.0), Value(168.0), Value(150.0)}), listed({Value(214.0), Value(200.0), Value(176.0)})}); element(t183453, double(i32((num(({ const Value t183451 = T6_77868; ({ const Value t183452[] = {Value(5.0), Value(e_77872)}; invoke(t183451, NM(61), SITE(116176), t183452, uint32_t(2)); }); })) * 3.0)) | i32(0.0))); }), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.5)}; invoke(t183449, NM(494), SITE(116177), t183450, uint32_t(8)); }); });
} else {
{
(void)({ const Value t183454 = P15_77869; ({ const Value t183455[] = {Value(a2_77873), Value(b_77874), Value(w_77875), Value(7.0), Value(3.0), listed({Value(110.0), Value(80.0), Value(58.0)}), listed({Value(128.0), Value(118.0), Value(108.0)}), Value(0.6)}; invoke(t183454, NM(494), SITE(116178), t183455, uint32_t(8)); }); });
(void)({ const Value t183456 = P15_77869; ({ const Value t183457[] = {Value(a2_77873), Value(b_77874), Value(w_77875), Value(3.4), listed({Value(200.0), Value(192.0), Value(176.0)})}; invoke(t183456, NM(488), SITE(116179), t183457, uint32_t(5)); }); });
}
}
(void)({ const Value t183458 = P15_77869; ({ const Value t183459[] = {Value((a2_77873 + 1.4)), Value((b_77874 + 1.4)), Value(2.0), Value(2.0), Value((w_77875 - 4.0)), Value(3.0), Value(1.0), Value(1.3), ({ Value t183461 = ({ Value t183460 = get(i_77867, NM(516), SITE(116180)); add(t183460, Value(e_77872)); }); add(t183461, Value((q2_77871 * 20.0))); })}; invoke(t183458, NM(495), SITE(116181), t183459, uint32_t(9)); }); });
if (!truthy(q2_77871)) {
(void)({ const Value t183462 = P15_77869; ({ const Value t183463[] = {Value(((a2_77873 + (w_77875 / 2.0)) - 0.6)), Value(b_77874), Value(1.2), Value(2.2), listed({Value(96.0), Value(70.0), Value(52.0)})}; invoke(t183462, NM(488), SITE(116182), t183463, uint32_t(5)); }); });
}
}
} }
}
} }
return undefined;
}
// runOf 88116
Value w12660(const Call& c) { (void)c;     Value i_78101 = c[0]; 
double d_78102 = (truthy(double(i32(num(get(i_78101, NM(516), SITE(116591)))) & i32(1.0))) ? 1.0 : (-1.0)); Value sd_78103 = get(i_78101, NM(516), SITE(116592));
return made(SHAPE(1895), {Value(function(w12661, "X", 1, {i_78101, Value(d_78102), sd_78103}, 2)), Value(function(w12662, "w", 1, {sd_78103}, 2))});
}
// lago 88412
Value w12689(const Call& c) { Globals& G = *now_; (void)c;     Value sd_78221 = c[0]; Value X_78222 = c[1]; 
return Value((700.0 + (330.0 * num(({ const Value t184439[] = {sd_78221, Value(1421.0), Value((num(X_78222) / 3400.0))}; call(G.noise_269, undefined, t184439, uint32_t(3)); })))));
}
// one6 89066
Value w12772(const Call& c) { (void)c;     Value K2_78520 = c[0]; Value q2_78521 = c[1]; Value d_78522 = c[2]; Value o_78523 = c[3]; Value t184904 = c[4]; if (t184904.undef()) t184904 = Value(0.0); Value i_78524 = t184904; 
return ({ const Value t184905 = K2_78520; ({ const Value t184906[] = {add(get(q2_78521, NM(103), SITE(117162)), d_78522), get(q2_78521, NM(522), SITE(117163)), ({ Obj* t184907 = object(2); copyInto(t184907, ({ const Value t184908 = K2_78520; ({ const Value t184909[] = {add(Value((num(get(q2_78521, NM(532), SITE(117164))) * 3.0)), i_78524)}; invoke(t184908, NM(578), SITE(117165), t184909, uint32_t(1)); }); })); copyInto(t184907, o_78523); Value{t184907}; })}; invoke(t184905, NM(579), SITE(117166), t184906, uint32_t(3)); }); });
}
// chestnuts 89175
Value w12786(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78603 = c[0]; Value q2_78604 = c[1]; Value T6_78605 = c[2]; 
Value P15_78606 = f419(K2_78603, T6_78605, undefined); double glow4_78607 = (0.4 + (0.4 * num(get(get(K2_78603, NM(207), SITE(117237)), NM(65), SITE(117238)))));
(void)({ const Value t185048 = P15_78606; ({ const Value t185049[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(1.05), listed({Value(66.0), Value(62.0), Value(62.0)})}; invoke(t185048, NM(496), SITE(117239), t185049, uint32_t(5)); }); });
(void)({ const Value t185050 = P15_78606; ({ const Value t185051[] = {Value(0.0), Value(1.08), Value(0.78), Value(0.1), listed({Value(60.0), Value(44.0), Value(36.0)})}; invoke(t185050, NM(490), SITE(117240), t185051, uint32_t(5)); }); });
(void)({ const Value t185052 = P15_78606; ({ const Value t185053[] = {Value((-0.4)), Value(0.3), Value(0.8), Value(0.3), ({ const Value t185054 = K2_78603; ({ const Value t185055[] = {listed({Value(255.0), Value(150.0), Value(70.0)}), Value(glow4_78607)}; invoke(t185054, NM(479), SITE(117241), t185055, uint32_t(2)); }); })}; invoke(t185052, NM(488), SITE(117242), t185053, uint32_t(5)); }); });
(void)({ const Value t185056 = P15_78606; ({ const Value t185057[] = {Value(0.0), Value(1.2), Value(0.16), Value(0.8), Value(5.0), Value(0.4), Value(7.0)}; invoke(t185056, NM(499), SITE(117243), t185057, uint32_t(7)); }); });
(void)({ const Value t185058[] = {P15_78606, TX(12460), Value(1.5), Value(1.7), Value(0.5), listed({Value(120.0), Value(74.0), Value(48.0)}), Value(0.0)}; call(G.board3_2822, undefined, t185058, uint32_t(7)); });
if (less(get(get(K2_78603, NM(504), SITE(117244)), NM(542), SITE(117245)), Value(0.4), 1)) {
return undefined;
}
(void)({ const Value t185059[] = {K2_78603, q2_78604, Value((-1.6)), made(SHAPE(1907), {Value(1.0), Value(3.0), TX(12461), TX(1080)})}; call(G.one6_2816, undefined, t185059, uint32_t(4)); });
{ double e_78608 = 0.0;
for (; (e_78608 < 3.0); (e_78608 = (e_78608 + 1.0))) {
(void)({ const Value t185061[] = {K2_78603, q2_78604, Value((3.4 + e_78608)), made(SHAPE(1906), {Value((-1.0)), Value(3.0), TX(11747), ((e_78608 == 1.0) ? TX(1078) : ({ 0.0; undefined; }))}), Value((e_78608 + 1.0))}; call(G.one6_2816, undefined, t185061, uint32_t(5)); });
} }
return undefined;
}
// function 91590
Value w13012(const Call& c) { (void)c;   const Value k_79804 = c.fn->held_()[0];  Value q2_79810 = c[0]; 
return Value(equal(q2_79810, k_79804));
}
// group6 91889
Value w13050(const Call& c) { (void)c;     Value l_79978 = c[0]; 
return ({ const Value t188617 = global(NM(50), SITE(119406)); ({ const Value t188618[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(3), {l_79978})}; invoke(t188617, NM(55), SITE(119407), t188618, uint32_t(2)); }); });
}
// species 92848
Value w13114(const Call& c) { (void)c;     Value r4_80179 = c[0]; 
return (less(r4_80179, Value(0.8), 0) ? listed({TX(12811), Value(9.0), Value(16.0)}) : listed({TX(12812), Value(3.0), Value(6.0)}));
}
// function 93269
Value w13135(const Call& c) { (void)c;   const Value k_80236 = c.fn->held_()[0];  Value R6_80238 = c[0]; 
return Value((truthy(element(R6_80238, k_80236)) ? 1.0 : 0.0));
}
// fireview 94599
Value w13240(const Call& c) { Globals& G = *now_; (void)c;     Value K2_80850 = c[0]; Value i_80851 = c[1]; Value T6_80852 = c[2]; 
Value P15_80853 = ({ const Value t190596[] = {K2_80850, T6_80852, made(SHAPE(965), {({ const Value t190597 = K2_80850; ({ const Value t190598[] = {Value(0.75), get(T6_80852, NM(302), SITE(120585))}; invoke(t190597, NM(34), SITE(120586), t190598, uint32_t(2)); }); })})}; call(G.kit3_3002, undefined, t190596, uint32_t(3)); });
(void)({ const Value t190599 = P15_80853; ({ const Value t190600[] = {listed({listed({Value((-90.0)), Value((-70.0))}), listed({Value((-50.0)), Value((-8.0))}), listed({Value((-22.0)), Value(7.0)}), listed({Value((-6.0)), Value(12.0)}), listed({Value(10.0), Value(11.0)}), listed({Value(30.0), Value(4.0)}), listed({Value(60.0), Value((-14.0))}), listed({Value(96.0), Value((-70.0))})}), ({ const Value t190601 = K2_80850; ({ const Value t190602[] = {({ const Value t190603 = K2_80850; ({ const Value t190604[] = {listed({Value(88.0), Value(104.0), Value(70.0)}), listed({Value(146.0), Value(128.0), Value(78.0)}), Value((0.5 * num(get(K2_80850, NM(511), SITE(120587)))))}; invoke(t190603, NM(480), SITE(120588), t190604, uint32_t(3)); }); }), Value(0.8)}; invoke(t190601, NM(512), SITE(120589), t190602, uint32_t(2)); }); }), Value(false)}; invoke(t190599, NM(487), SITE(120590), t190600, uint32_t(3)); }); });
{ double e_80854 = 0.0;
for (; (e_80854 < 12.0); (e_80854 = (e_80854 + 1.0))) {
{
double a2_80855 = ((-52.0) + (e_80854 * 9.4)); double b_80856 = (6.0 - (std::fabs(a2_80855) * 0.26));
if ((std::fabs(a2_80855) > 11.0)) {
(void)({ const Value t190606 = P15_80853; ({ const Value t190607[] = {Value(a2_80855), Value((b_80856 - 4.0)), Value((13.0 + (5.0 * num(({ const Value t190608[] = {get(i_80851, NM(516), SITE(120591)), Value(e_80854)}; call(G.hash_268, undefined, t190608, uint32_t(2)); }))))), TX(499), Value(e_80854)}; invoke(t190606, NM(500), SITE(120592), t190607, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t190609 = P15_80853; ({ const Value t190610[] = {listed({listed({Value((-4.0)), Value(9.0)}), listed({Value((-2.6)), Value(24.0)})}), listed({listed({Value(4.0), Value(9.0)}), listed({Value(2.6), Value(24.0)})}), Value(4.0), listed({Value(140.0), Value(112.0), Value(86.0)}), Value(1.1)}; invoke(t190609, NM(497), SITE(120593), t190610, uint32_t(5)); }); });
(void)({ const Value t190611 = P15_80853; ({ const Value t190612[] = {Value((-4.4)), Value(24.0), Value(8.8), Value(0.8), listed({Value(150.0), Value(122.0), Value(94.0)})}; invoke(t190611, NM(488), SITE(120594), t190612, uint32_t(5)); }); });
(void)({ const Value t190613 = P15_80853; ({ const Value t190614[] = {Value((-3.4)), Value(24.8), Value(6.8), Value(3.2), listed({Value(206.0), Value(196.0), Value(172.0)})}; invoke(t190613, NM(488), SITE(120595), t190614, uint32_t(5)); }); });
(void)({ const Value t190615 = P15_80853; ({ const Value t190616[] = {Value((-3.0)), Value(26.0), Value(4.0), Value(1.0), Value(1.6), Value(0.0), Value(1.3), Value(1.5), get(i_80851, NM(516), SITE(120596)), made(SHAPE(514), {Value(1.0)})}; invoke(t190615, NM(495), SITE(120597), t190616, uint32_t(10)); }); });
(void)({ const Value t190617 = P15_80853; ({ const Value t190618[] = {listed({listed({Value((-4.6)), Value(28.0)}), listed({Value(0.0), Value(31.0)}), listed({Value(4.6), Value(28.0)})}), ({ const Value t190619 = P15_80853; ({ const Value t190620[] = {listed({Value(110.0), Value(92.0), Value(78.0)})}; invoke(t190619, NM(491), SITE(120598), t190620, uint32_t(1)); }); })}; invoke(t190617, NM(487), SITE(120599), t190618, uint32_t(2)); }); });
(void)({ const Value t190621 = P15_80853; ({ const Value t190622[] = {listed({listed({listed({Value(0.0), Value(31.0)}), listed({Value(0.0), Value(35.0)})})}), get(P15_80853, NM(190), SITE(120600)), Value(0.9)}; invoke(t190621, NM(210), SITE(120601), t190622, uint32_t(3)); }); });
return undefined;
}
// function 97810
Value w13539(const Call& c) { (void)c;   const Value f3_82550 = c.fn->held_()[0];  Value __82551 = c[0]; Value i_82552 = c[1]; 
return ({ const Value t194964[] = {add(i_82552, Value(1.0))}; call(f3_82550, undefined, t194964, uint32_t(1)); });
}
// lobe 97816
Value w13542(const Call& c) { Globals& G = *now_; (void)c;     Value s2_82564 = c[0]; Value x_82565 = c[1]; Value y_82566 = c[2]; Value rx_82567 = c[3]; Value ry_82568 = c[4]; Value t194970 = c[5]; if (t194970.undef()) t194970 = Value(14.0); Value n3_82569 = t194970; Value t194971 = c[6]; if (t194971.undef()) t194971 = Value(0.16); Value rough_82570 = t194971; 
Value l_82571 = Value(array());
{ double e_82572 = 0.0;
for (; less(Value(e_82572), n3_82569, 0); (e_82572 = (e_82572 + 1.0))) {
{
double a2_82573 = ({ double t194973 = (e_82572 / num(n3_82569)); (t194973 * G.TAU38_3076); }); double k_82574 = ({ double t194977 = (1.0 - num(rough_82570)); (t194977 + ({ double t194976 = ({ double t194975 = (2.0 * num(rough_82570)); (t194975 * num(({ const Value t194974[] = {s2_82564, Value(e_82572), n3_82569}; call(G.hash_268, undefined, t194974, uint32_t(3)); }))); }); (t194976 * (truthy(double(i32(e_82572) & i32(1.0))) ? 0.7 : 1.0)); })); });
(void)({ const Value t194978 = l_82571; ({ const Value t194979[] = {listed({add(x_82565, Value(((std::cos(a2_82573) * num(rx_82567)) * k_82574))), Value(Jmax(0.01, num(add(y_82566, Value(((std::sin(a2_82573) * num(ry_82568)) * k_82574))))))})}; invoke(t194978, NM(2), SITE(123289), t194979, uint32_t(1)); }); });
}
} }
return l_82571;
}
// function 97879
Value w13549(const Call& c) { (void)c;     const Value t195068 = listOf(c[0]); Value a2_82643 = element(t195068, 0.0); Value b_82644 = element(t195068, 1.0); 
return listed({a2_82643, Value((num(b_82644) - 0.008))});
}
// tuft 98037
Value w13595(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t195273[] = {({ const Value t195274[] = {Value(8.0), G.tuft2_3095}; call(G.set6_3077, undefined, t195274, uint32_t(2)); })}; call(G.bare3_3101, undefined, t195273, uint32_t(1)); });
}
// hipponight 98526
Value w13669(const Call& c) { Globals& G = *now_; (void)c;     Value K2_83118 = c[0]; Value q2_83119 = c[1]; Value T6_83120 = c[2]; 
(void)({ Value t195739 = ({ const Value t195738[] = {T6_83120, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_3122, undefined, t195738, uint32_t(4)); }); f3004(K2_83118, q2_83119, T6_83120, TX(13045), t195739, 14.0, made(SHAPE(2044), {Value(1.2)})); });
return undefined;
}
// lampOn2 98948
Value w13721(const Call& c) { (void)c;      
return Value(1.0);
}
// function 99132
Value w13749(const Call& c) { (void)c;   const Value K2_83538 = c.fn->held_()[0]; const Value i_83539 = c.fn->held_()[1];   
{ double j_83549 = 0.0;
for (; (j_83549 < 7.0); (j_83549 = (j_83549 + 1.0))) {
{
double u_83550 = ({ double t197037 = (num(get(K2_83538, NM(507), SITE(124446))) * 0.22); (t197037 + (j_83549 * 1.9)); });
(void)({ const Value t197038 = K2_83538; ({ const Value t197039[] = {add(add(get(i_83539, NM(103), SITE(124447)), Value(6.0)), Value((13.0 * std::sin(u_83550)))), Value(({ double t197040 = (num(get(i_83539, NM(522), SITE(124448))) - 6.0); (t197040 + (j_83549 * 0.4)); })), ({ Obj* t197041 = object(6); copyInto(t197041, ({ const Value t197042 = K2_83538; ({ const Value t197043[] = {Value(Jmod(num(({ Value t197044 = get(i_83539, NM(516), SITE(124449)); add(t197044, Value(j_83549)); })), 89.0))}; invoke(t197042, NM(578), SITE(124450), t197043, uint32_t(1)); }); })); t197041->put(NM(152), Value(0.7)); t197041->put(NM(588), TX(13046)); t197041->put(NM(258), TX(13047)); t197041->put(NM(370), Value(((std::cos(u_83550) > 0.0) ? 1.0 : (-1.0)))); t197041->put(NM(784), Value(({ double t197045 = (num(get(K2_83538, NM(507), SITE(124451))) * 7.0); (t197045 + j_83549); }))); Value{t197041}; })}; invoke(t197038, NM(579), SITE(124452), t197039, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 99348
Value w13774(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_83683 = c.fn->held_()[0]; const Value i_83684 = c.fn->held_()[1]; const Value T6_83685 = c.fn->held_()[2];   
return ({ const Value t197556 = G.things5_3149; ({ const Value t197557[] = {K2_83683, i_83684, T6_83685}; invoke(t197556, NM(3328), SITE(124824), t197557, uint32_t(3)); }); });
}
// green2 99708
Value w13805(const Call& c) { (void)c;     Value K2_83919 = c[0]; 
return ({ const Value t198308 = ({ Value t198302; t198302 = ({ const Value t198303 = get(get(K2_83919, NM(515), SITE(125322)), NM(104), SITE(125323)); const Value t198304 = get(t198303, NM(3330), SITE(125324)); if (t198304.none()) goto L198301; ({ const Value t198305[] = {Value(Jmod(num(({ Value t198307 = ({ const Value t198306 = get(get(K2_83919, NM(515), SITE(125325)), NM(576), SITE(125326)); !t198306.none() ? t198306 : Value(0.0); }); add(t198307, Value((num(get(get(K2_83919, NM(268), SITE(125327)), NM(174), SITE(125328))) / 24.0))); })), 365.0))}; call(t198304, t198303, t198305, uint32_t(1)); }); }); L198301: t198302; }); !t198308.none() ? t198308 : Value(0.5); });
}
// shoes 100552
Value w13881(const Call& c) { Globals& G = *now_; (void)c;     Value S44_84174 = c[0]; 
const Value t199062 = S44_84174; needObject(t199062); Value P15_84175 = get(t199062, NM(892), SITE(125802)); Value mat5_84176 = get(t199062, NM(484), SITE(125803)); Value r4_84177 = get(t199062, NM(61), SITE(125804));
(void)({ const Value t199063 = P15_84175; ({ const Value t199064[] = {listed({listed({Value((-2.1)), Value(0.0)}), listed({Value((-1.9)), Value(0.5)}), listed({Value(1.9), Value(0.5)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t199065[] = {listed({Value(64.0), Value(96.0), Value(140.0)})}; call(mat5_84176, undefined, t199065, uint32_t(1)); })}; invoke(t199063, NM(487), SITE(125805), t199064, uint32_t(2)); }); });
(void)({ const Value t199066 = S44_84174; ({ const Value t199067[] = {Value(function(w13882, "", 0, {P15_84175, mat5_84176, S44_84174}, 2))}; invoke(t199066, NM(233), SITE(125806), t199067, uint32_t(1)); }); });
(void)({ const Value t199068[] = {S44_84174, Value((-0.7))}; call(G.seller_3176, undefined, t199068, uint32_t(2)); });
(void)({ const Value t199069[] = {S44_84174, listed({Value(1.2)})}; call(G.buyers_3177, undefined, t199069, uint32_t(2)); });
if (less(({ const Value t199070[] = {Value(9.0)}; call(r4_84177, undefined, t199070, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t199071[] = {S44_84174, Value(1.6), ({ const Value t199072 = S44_84174; ({ const Value t199073[] = {G.CLOTHS_3162, Value(2.0)}; invoke(t199072, NM(1137), SITE(125807), t199073, uint32_t(2)); }); })}; call(G.sunshade_7733, undefined, t199071, uint32_t(3)); });
}
return undefined;
}
// function 100766
Value w13911(const Call& c) { Globals& G = *now_; (void)c;   const Value l_84265 = c.fn->held_()[0];  Value K2_84266 = c[0]; Value q2_84267 = c[1]; Value T6_84268 = c[2]; 
double n3_84269 = (1.0 + double(i32(({ Value t199377 = ({ const Value t199375 = T6_84268; ({ const Value t199376[] = {Value(1.0)}; invoke(t199375, NM(61), SITE(125969), t199376, uint32_t(1)); }); }); (num(t199377) * (less(lengthOf(l_84265, SITE(125970)), Value(1.0), 1) ? 2.99 : 1.99)); })) | i32(0.0))); double k_84270 = double(i32(({ Value t199380 = ({ const Value t199378 = T6_84268; ({ const Value t199379[] = {Value(2.0)}; invoke(t199378, NM(61), SITE(125971), t199379, uint32_t(1)); }); }); (num(t199380) * num(lengthOf(l_84265, SITE(125972)))); })) | i32(0.0));
{ double e_84271 = 0.0;
for (; (e_84271 < n3_84269); (e_84271 = (e_84271 + 1.0))) {
(void)({ const Value t199382 = G.draw3_3179; const Value t199383 = element(t199382, element(l_84265, ({ double t199384 = (k_84270 + e_84271); Jmod(t199384, num(lengthOf(l_84265, SITE(125973)))); }))); ({ const Value t199385[] = {({ Value t199388 = ({ Value t199386 = get(q2_84267, NM(103), SITE(125974)); add(t199386, Value(((e_84271 - ((n3_84269 - 1.0) / 2.0)) * 5.6))); }); Value t199389 = get(q2_84267, NM(522), SITE(125975)); double t199390 = double(i32(({ double t199387 = (num(get(q2_84267, NM(532), SITE(125976))) * 5.0); (t199387 + (e_84271 * 3.0)); })) & i32(65535.0)); f3058(K2_84266, t199388, t199389, t199390, made(SHAPE(2076), {Value((-1.0))})); })}; call(t199383, t199382, t199385, uint32_t(1)); }); });
} }
return undefined;
}
// areca 101077
Value w13951(const Call& c) { Globals& G = *now_; (void)c;     Value s2_84468 = c[0]; 
Value m3_84469 = listed({({ const Value t199755[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.78), Value(0.009), Value(0.008)}; call(G.stick3_3208, undefined, t199755, uint32_t(6)); })});
{ double i_84471 = 0.0;
for (; (i_84471 < 7.0); (i_84471 = (i_84471 + 1.0))) {
{
double u_84472 = (i_84471 / 6.0); Value a2_84473 = ({ const Value t199757[] = {Value(0.15), Value((M_PI - 0.15)), Value(u_84472)}; call(G.mix3_265, undefined, t199757, uint32_t(3)); });
(void)({ const Value t199758 = m3_84469; ({ const Value t199759[] = {({ const Value t199760[] = {Value(0.0), Value(0.8), a2_84473, Value((0.17 + (0.03 * num(({ const Value t199761[] = {s2_84468, Value(i_84471)}; call(G.hash_268, undefined, t199761, uint32_t(2)); }))))), Value(0.09), Value(0.04)}; call(G.frond_3212, undefined, t199760, uint32_t(6)); })}; invoke(t199758, NM(2), SITE(126188), t199759, uint32_t(1)); }); });
}
} }
(void)({ const Value t199762 = m3_84469; ({ const Value t199763[] = {({ const Value t199764[] = {Value(0.0), Value(0.74), Value(0.0), Value(0.82), Value(0.014)}; call(G.stick3_3208, undefined, t199764, uint32_t(5)); })}; invoke(t199762, NM(2), SITE(126189), t199763, uint32_t(1)); }); });
Value g_84470 = ({ const Value t199765[] = {m3_84469}; call(G.many3_3207, undefined, t199765, uint32_t(1)); });
(void)({ const Value t199766 = element(m3_84469, 0.0); set(g_84470, NM(52), t199766, SITE(126190)); t199766; });
return g_84470;
}
// bigmarket 102600
Value w14052(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85164 = c[0]; Value i_85165 = c[1]; Value T6_85166 = c[2]; 
const Value t201603 = T6_85166; needObject(t201603); Value r4_85167 = get(t201603, NM(61), SITE(127282)); Value P15_85168 = ({ const Value t201604[] = {K2_85164, i_85165, T6_85166, Value(22.0)}; call(G.street2_3256, undefined, t201604, uint32_t(4)); }); Value mat5_85169 = ({ const Value t201605[] = {K2_85164}; call(G.near6_3195, undefined, t201605, uint32_t(1)); }); const Value t201606 = K2_85164; needObject(t201606); Value c2_85170 = get(t201606, NM(186), SITE(127283)); Value L5_85171 = get(t201606, NM(207), SITE(127284));
(void)({ const double t201607 = 0.9; set(c2_85170, NM(290), Value(t201607), SITE(127285)); t201607; });
(void)({ const Value t201608 = P15_85168; ({ const Value t201609[] = {listed({listed({Value((-19.0)), Value(5.0)}), listed({Value((-14.0)), Value(9.0), Value(0.0), Value(9.6)}), listed({Value(14.0), Value(9.0), Value(19.0), Value(5.0)})}), ({ const Value t201610[] = {listed({Value(150.0), Value(90.0), Value(66.0)})}; call(mat5_85169, undefined, t201610, uint32_t(1)); })}; invoke(t201608, NM(722), SITE(127286), t201609, uint32_t(2)); }); });
(void)({ const Value t201611 = P15_85168; ({ const Value t201612[] = {Value((-18.0)), Value(0.0), Value(36.0), Value(5.0), ({ const Value t201613 = K2_85164; ({ const Value t201614[] = {({ const Value t201615 = K2_85164; ({ const Value t201616[] = {({ const Value t201617 = L5_85171; ({ const Value t201618[] = {listed({Value(74.0), Value(66.0), Value(60.0)})}; invoke(t201617, NM(193), SITE(127287), t201618, uint32_t(1)); }); }), G.WARM15_3189, Value((0.5 * num(get(L5_85171, NM(65), SITE(127288)))))}; invoke(t201615, NM(480), SITE(127289), t201616, uint32_t(3)); }); })}; invoke(t201613, NM(479), SITE(127290), t201614, uint32_t(1)); }); })}; invoke(t201611, NM(488), SITE(127291), t201612, uint32_t(5)); }); });
{ double e_85172 = 0.0;
for (; (e_85172 < 9.0); (e_85172 = (e_85172 + 1.0))) {
(void)({ const Value t201620 = P15_85168; ({ const Value t201621[] = {Value(((-18.0) + (e_85172 * 4.4))), Value(0.0), Value(0.5), Value(5.0), ({ const Value t201622[] = {listed({Value(212.0), Value(186.0), Value(120.0)})}; call(mat5_85169, undefined, t201622, uint32_t(1)); })}; invoke(t201620, NM(488), SITE(127292), t201621, uint32_t(5)); }); });
} }
(void)({ const Value t201623 = P15_85168; ({ const Value t201624[] = {Value((-6.0)), Value(8.4), Value(12.0), Value(2.2), ({ const Value t201625[] = {listed({Value(176.0), Value(58.0), Value(46.0)})}; call(mat5_85169, undefined, t201625, uint32_t(1)); })}; invoke(t201623, NM(488), SITE(127293), t201624, uint32_t(5)); }); });
(void)({ const Value t201626 = P15_85168; ({ const Value t201627[] = {({ const Value t201629 = ({ const Value t201628[] = {get(K2_85164, NM(515), SITE(127294)), get(i_85165, NM(103), SITE(127295)), TX(3946)}; call(G.wordAt_1196, undefined, t201628, uint32_t(3)); }); truthy(t201629) ? t201629 : TX(13125); }), Value(0.0), Value(8.85), Value(1.5), ({ const Value t201630 = K2_85164; ({ const Value t201631[] = {listed({Value(255.0), Value(224.0), Value(150.0)}), Value(0.95)}; invoke(t201630, NM(479), SITE(127296), t201631, uint32_t(2)); }); })}; invoke(t201626, NM(39), SITE(127297), t201627, uint32_t(5)); }); });
{ double e_85173 = 0.0;
for (; (e_85173 < 8.0); (e_85173 = (e_85173 + 1.0))) {
{
double a2_85174 = ((-17.0) + (e_85173 * 4.4)); Value q2_85175 = ({ const Value t201633[] = {({ Value t201634 = listed({listed({Value(196.0), Value(74.0), Value(60.0)}), listed({Value(76.0), Value(122.0), Value(150.0)}), listed({Value(212.0), Value(168.0), Value(74.0)}), listed({Value(111.0), Value(135.0), Value(91.0)})}); element(t201634, Jmod(e_85173, 4.0)); })}; call(mat5_85169, undefined, t201633, uint32_t(1)); });
(void)({ const Value t201635 = P15_85168; ({ const Value t201636[] = {listed({listed({Value(a2_85174), Value(2.6)}), listed({Value((a2_85174 + 0.5)), Value(3.3)}), listed({Value((a2_85174 + 3.3)), Value(3.3)}), listed({Value((a2_85174 + 3.8)), Value(2.6)})}), q2_85175}; invoke(t201635, NM(487), SITE(127298), t201636, uint32_t(2)); }); });
(void)({ const Value t201637 = P15_85168; ({ const Value t201638[] = {Value((a2_85174 + 0.3)), Value(0.0), Value(3.2), Value(0.8), ({ const Value t201639[] = {listed({Value(150.0), Value(120.0), Value(88.0)})}; call(mat5_85169, undefined, t201639, uint32_t(1)); })}; invoke(t201637, NM(488), SITE(127299), t201638, uint32_t(5)); }); });
{ double k_85176 = 0.0;
for (; (k_85176 < 5.0); (k_85176 = (k_85176 + 1.0))) {
(void)({ const Value t201641 = P15_85168; ({ const Value t201642[] = {Value(((a2_85174 + 0.7) + (k_85176 * 0.55))), Value(0.95), Value(0.26), ({ const Value t201643[] = {({ Value t201645 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(190.0), Value(78.0), Value(56.0)}), listed({Value(136.0), Value(157.0), Value(97.0)}), listed({Value(214.0), Value(188.0), Value(92.0)})}); element(t201645, Jmod(({ double t201644 = e_85173; (t201644 + k_85176); }), 4.0)); })}; call(mat5_85169, undefined, t201643, uint32_t(1)); }), Value(false)}; invoke(t201641, NM(349), SITE(127300), t201642, uint32_t(5)); }); });
} }
if (less(get(L5_85171, NM(65), SITE(127301)), Value(0.01), 1)) {
(void)({ const Value t201646[] = {K2_85164, P15_85168, listed({listed({Value((a2_85174 + 1.8)), Value(2.5)})}), G.WARM15_3189, Value(1.0), Value(1.6)}; call(G.lampRow_3258, undefined, t201646, uint32_t(6)); });
}
}
} }
{ double e_85177 = 0.0;
for (; (e_85177 < 5.0); (e_85177 = (e_85177 + 1.0))) {
(void)({ const Value t201648[] = {K2_85164, Value(({ double t201651 = ({ double t201649 = (num(get(i_85165, NM(103), SITE(127302))) - 15.0); (t201649 + (e_85177 * 7.0)); }); (t201651 + (2.0 * num(({ const Value t201650[] = {Value(e_85177)}; call(r4_85167, undefined, t201650, uint32_t(1)); })))); })), Value((num(get(i_85165, NM(522), SITE(127303))) - 1.6)), Value(({ double t201652 = Jmod(num(get(i_85165, NM(516), SITE(127304))), 50.0); (t201652 + e_85177); })), made(SHAPE(277), {Value((truthy(double(i32(e_85177) & i32(1.0))) ? 1.0 : (-1.0))), (truthy(Jmod(e_85177, 2.0)) ? ({ 0.0; undefined; }) : TX(1078))})}; call(G.farmer_3251, undefined, t201648, uint32_t(5)); });
} }
return undefined;
}
// PT 103664
Value w14124(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85754 = c[0]; Value i_85755 = c[1]; Value T6_85756 = c[2]; 
(void)({ const double t203284 = 0.9; set(get(K2_85754, NM(186), SITE(128463)), NM(290), Value(t203284), SITE(128464)); t203284; });
return ({ const Value t203285[] = {K2_85754, get(T6_85756, NM(481), SITE(128465)), add(({ const Value t203286 = K2_85754; ({ const Value t203287[] = {({ const Value t203288 = get(K2_85754, NM(515), SITE(128466)); ({ const Value t203289[] = {get(i_85755, NM(103), SITE(128467))}; invoke(t203288, NM(42), SITE(128468), t203289, uint32_t(1)); }); }), get(i_85755, NM(522), SITE(128469))}; invoke(t203286, NM(524), SITE(128470), t203287, uint32_t(2)); }); }), Value(2.0)), get(T6_85756, NM(302), SITE(128471)), get(T6_85756, NM(49), SITE(128472))}; call(G.pen5_3198, undefined, t203285, uint32_t(5)); });
}
// function 105011
Value w14207(const Call& c) { (void)c;   const Value q2_86375 = c.fn->held_()[0]; const Value K2_86374 = c.fn->held_()[1];  Value X_86376 = c[0]; 
return (less(get(q2_86375, NM(522), SITE(129509)), Value(52.0), 0) ? ({ const Value t205114 = get(K2_86374, NM(515), SITE(129504)); ({ const Value t205115[] = {X_86376}; invoke(t205114, NM(42), SITE(129505), t205115, uint32_t(1)); }); }) : ({ const Value t205116 = get(K2_86374, NM(104), SITE(129506)); ({ const Value t205117[] = {X_86376, get(q2_86375, NM(522), SITE(129507))}; invoke(t205116, NM(81), SITE(129508), t205117, uint32_t(2)); }); }));
}
// cabbages 105096
Value w14212(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86436 = c[0]; Value q2_86437 = c[1]; Value T6_86438 = c[2]; 
Value f3_86439 = get(T6_86438, NM(204), SITE(129619)); const Value t205288 = K2_86436; needObject(t205288); Value c2_86440 = get(t205288, NM(186), SITE(129620));
{ double j_86442 = 5.0;
for (; (j_86442 >= 0.0); (j_86442 = (j_86442 - 1.0))) {
{
Value z_86443 = ({ Value t205290 = get(q2_86437, NM(522), SITE(129621)); add(t205290, Value((j_86442 * 1.5))); }); const Value t205292 = listOf(({ const Value t205291[] = {K2_86436, get(q2_86437, NM(103), SITE(129622)), z_86443}; call(G.foot4_3249, undefined, t205291, uint32_t(3)); })); Value x_86444 = element(t205292, 0.0); Value y_86445 = element(t205292, 1.0); Value m3_86446 = element(t205292, 2.0); bool on14_86447 = (Jmod(j_86442, 3.0) == 2.0); double w_86448 = (9.0 - (0.3 * j_86442));
(void)({ const Value t205294 = ({ const Value t205293[] = {listed({Value(86.0), Value(72.0), Value(60.0)})}; call(f3_86439, undefined, t205293, uint32_t(1)); }); set(c2_86440, NM(27), t205294, SITE(129623)); t205294; });
(void)({ const Value t205295 = c2_86440; ({ const Value t205296[] = {Value((num(x_86444) - (w_86448 * num(m3_86446)))), Value((num(y_86445) - (0.16 * num(m3_86446)))), Value(((w_86448 * 2.0) * num(m3_86446))), Value(((0.3 * num(m3_86446)) + 1.0))}; invoke(t205295, NM(46), SITE(129624), t205296, uint32_t(4)); }); });
(void)({ const Value t205297 = c2_86440; invoke(t205297, NM(119), SITE(129625), nullptr, uint32_t(0)); });
{ double e_86449 = 0.0;
for (; (e_86449 < 26.0); (e_86449 = (e_86449 + 1.0))) {
{
Value px3_86450 = add(x_86444, Value(((((-w_86448) + 0.4) + ((e_86449 * ((2.0 * w_86448) - 0.8)) / 25.0)) * num(m3_86446))));
if (on14_86447) {
{
(void)({ const Value t205299 = c2_86440; ({ const Value t205300[] = {px3_86450, y_86445}; invoke(t205299, NM(326), SITE(129626), t205300, uint32_t(2)); }); });
(void)({ const Value t205301 = c2_86440; ({ const Value t205302[] = {Value((num(px3_86450) - (0.1 * num(m3_86446)))), Value((num(y_86445) - (0.5 * num(m3_86446))))}; invoke(t205301, NM(276), SITE(129627), t205302, uint32_t(2)); }); });
(void)({ const Value t205303 = c2_86440; ({ const Value t205304[] = {px3_86450, y_86445}; invoke(t205303, NM(326), SITE(129628), t205304, uint32_t(2)); }); });
(void)({ const Value t205305 = c2_86440; ({ const Value t205306[] = {add(px3_86450, Value((0.12 * num(m3_86446)))), Value((num(y_86445) - (0.46 * num(m3_86446))))}; invoke(t205305, NM(276), SITE(129629), t205306, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t205307 = c2_86440; ({ const Value t205308[] = {add(px3_86450, Value((0.26 * num(m3_86446)))), Value((num(y_86445) - (0.16 * num(m3_86446))))}; invoke(t205307, NM(326), SITE(129630), t205308, uint32_t(2)); }); });
(void)({ const Value t205309 = c2_86440; ({ const Value t205310[] = {px3_86450, Value((num(y_86445) - (0.16 * num(m3_86446)))), Value((0.26 * num(m3_86446))), Value((0.18 * num(m3_86446))), Value(0.0), Value(0.0), Value(G.TAU42_3273)}; invoke(t205309, NM(324), SITE(129631), t205310, uint32_t(7)); }); });
}
}
}
} }
if (on14_86447) {
{
(void)({ const Value t205312 = ({ const Value t205311[] = {listed({Value(136.0), Value(159.0), Value(100.0)})}; call(f3_86439, undefined, t205311, uint32_t(1)); }); set(c2_86440, NM(289), t205312, SITE(129632)); t205312; });
(void)({ const double t205313 = Jmax(1.0, (0.07 * num(m3_86446))); set(c2_86440, NM(290), Value(t205313), SITE(129633)); t205313; });
(void)({ const Value t205314 = c2_86440; invoke(t205314, NM(291), SITE(129634), nullptr, uint32_t(0)); });
(void)({ const double t205315 = 0.9; set(c2_86440, NM(290), Value(t205315), SITE(129635)); t205315; });
}
} else {
{
(void)({ const Value t205317 = ({ const Value t205316[] = {listed({Value(142.0), Value(164.0), Value(112.0)})}; call(f3_86439, undefined, t205316, uint32_t(1)); }); set(c2_86440, NM(27), t205317, SITE(129636)); t205317; });
(void)({ const Value t205318 = c2_86440; invoke(t205318, NM(204), SITE(129637), nullptr, uint32_t(0)); });
}
}
}
} }
{ double e_86451 = 0.0;
for (; (e_86451 < 2.0); (e_86451 = (e_86451 + 1.0))) {
(void)({ const Value t205320[] = {K2_86436, Value(({ double t205321 = (num(get(q2_86437, NM(103), SITE(129638))) - 4.0); (t205321 + (e_86451 * 7.0)); })), Value((num(get(q2_86437, NM(522), SITE(129639))) - 0.4)), ({ Value t205322 = get(q2_86437, NM(532), SITE(129640)); add(t205322, Value(e_86451)); }), made(SHAPE(124), {TX(1080), Value((truthy(e_86451) ? (-1.0) : 1.0))})}; call(G.farmer_3251, undefined, t205320, uint32_t(5)); });
} }
Value P15_86441 = ({ const Value t205323[] = {K2_86436, ({ Value t205324 = get(T6_86438, NM(7), SITE(129641)); add(t205324, Value((1.2 * num(get(T6_86438, NM(302), SITE(129642)))))); }), get(T6_86438, NM(8), SITE(129643)), get(T6_86438, NM(302), SITE(129644)), get(T6_86438, NM(190), SITE(129645))}; call(G.pen5_3198, undefined, t205323, uint32_t(5)); });
(void)({ const Value t205325 = P15_86441; ({ const Value t205326[] = {listed({listed({Value((-0.5)), Value(0.55)}), listed({Value((-0.4)), Value(0.0), Value(0.0), Value(0.0)}), listed({Value(0.4), Value(0.0), Value(0.5), Value(0.55)})}), ({ const Value t205327[] = {listed({Value(176.0), Value(142.0), Value(96.0)})}; call(f3_86439, undefined, t205327, uint32_t(1)); })}; invoke(t205325, NM(722), SITE(129646), t205326, uint32_t(2)); }); });
(void)({ const Value t205328 = P15_86441; ({ const Value t205329[] = {({ const Value t205330[] = {get(q2_86437, NM(532), SITE(129647)), Value(0.0), Value(0.62), Value(0.46), Value(0.2), Value(9.0), Value(0.4)}; call(G.blob2_3211, undefined, t205330, uint32_t(7)); }), ({ const Value t205331[] = {listed({Value(142.0), Value(164.0), Value(112.0)})}; call(f3_86439, undefined, t205331, uint32_t(1)); })}; invoke(t205328, NM(487), SITE(129648), t205329, uint32_t(2)); }); });
return undefined;
}
// function 106097
Value w14278(const Call& c) { (void)c;     Value __86890 = c[0]; Value e_86891 = c[1]; 
return listed({listed({Value(0.0), Value((44.0 - (num(e_86891) * 2.0)))}), listed({Value((134.0 - (num(e_86891) * 13.0))), Value(15.0)})});
}
// seafort 106468
Value w14314(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87170 = c[0]; Value i_87171 = c[1]; Value T6_87172 = c[2]; 
Value P15_87173 = ({ const Value t207365[] = {K2_87170, i_87171, T6_87172}; call(G.PT2_3315, undefined, t207365, uint32_t(3)); }); Value st6_87174 = ({ const Value t207366 = T6_87172; ({ const Value t207367[] = {listed({Value(188.0), Value(156.0), Value(118.0)})}; invoke(t207366, NM(484), SITE(130838), t207367, uint32_t(1)); }); }); Value dk_87175 = ({ const Value t207368 = T6_87172; ({ const Value t207369[] = {listed({Value(164.0), Value(132.0), Value(100.0)})}; invoke(t207368, NM(484), SITE(130839), t207369, uint32_t(1)); }); });
(void)({ const Value t207370 = P15_87173; ({ const Value t207371[] = {Value((-26.0)), Value((-1.4)), Value(52.0), Value(10.4), st6_87174}; invoke(t207370, NM(488), SITE(130840), t207371, uint32_t(5)); }); });

(void)f14315((-26.0), Value(26.0), Value(9.0), st6_87174, P15_87173);
for (Walk t207372(listed({listed({Value((-25.0)), Value(4.6), Value(12.0)}), listed({Value(25.0), Value(4.6), Value(12.0)}), listed({Value(2.0), Value(3.8), Value(11.0)})})); t207372.next();) { const Value t207373 = listOf(t207372.now()); Value a2_87182 = element(t207373, 0.0); Value w_87183 = element(t207373, 1.0); Value h4_87184 = element(t207373, 2.0);
{
(void)({ const Value t207374 = P15_87173; ({ const Value t207375[] = {listed({listed({Value(((num(a2_87182) - num(w_87183)) - 0.5)), Value((-1.4))}), listed({Value((num(a2_87182) - num(w_87183))), h4_87184}), listed({add(a2_87182, w_87183), h4_87184}), listed({add(add(a2_87182, w_87183), Value(0.5)), Value((-1.4))})}), dk_87175}; invoke(t207374, NM(487), SITE(130841), t207375, uint32_t(2)); }); });
(void)({ double t207376 = (num(a2_87182) - num(w_87183)); f14315(t207376, add(a2_87182, w_87183), h4_87184, dk_87175, P15_87173); });
(void)({ const Value t207377 = P15_87173; ({ const Value t207378[] = {Value((num(a2_87182) - 0.3)), Value((num(h4_87184) * 0.6)), Value(0.6), Value(1.4), ({ const Value t207379[] = {K2_87170, Value(0.5)}; call(G.shade8_3316, undefined, t207379, uint32_t(2)); })}; invoke(t207377, NM(488), SITE(130842), t207378, uint32_t(5)); }); });
}
}
(void)({ const Value t207380 = P15_87173; ({ const Value t207381[] = {listed({listed({Value((-11.6)), Value(0.0)}), listed({Value((-11.6)), Value(2.8)}), listed({Value((-11.6)), Value(4.4), Value((-10.0)), Value(4.6)}), listed({Value((-8.4)), Value(4.4), Value((-8.4)), Value(2.8)}), listed({Value((-8.4)), Value(0.0)})}), ({ const Value t207382 = T6_87172; ({ const Value t207383[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; invoke(t207382, NM(484), SITE(130843), t207383, uint32_t(1)); }); })}; invoke(t207380, NM(722), SITE(130844), t207381, uint32_t(2)); }); });
(void)({ const Value t207384 = P15_87173; ({ const Value t207385[] = {({ const Value t207386[] = {get(i_87171, NM(516), SITE(130845)), Value(14.0), Value(8.0), Value(2.4), Value(0.9), Value(11.0), Value(0.4)}; call(G.blob2_3211, undefined, t207386, uint32_t(7)); }), ({ const Value t207387 = T6_87172; ({ const Value t207388[] = {listed({Value(102.0), Value(119.0), Value(76.0)})}; invoke(t207387, NM(484), SITE(130846), t207388, uint32_t(1)); }); }), Value(false)}; invoke(t207384, NM(487), SITE(130847), t207385, uint32_t(3)); }); });
if (less(get(get(K2_87170, NM(207), SITE(130848)), NM(65), SITE(130849)), Value(0.01), 1)) {
(void)({ const Value t207389[] = {K2_87170, P15_87173, listed({listed({Value((-12.6)), Value(3.4)}), listed({Value((-7.4)), Value(3.4)})}), G.OIL_3313, Value(1.0), Value(3.4)}; call(G.lampRow_3258, undefined, t207389, uint32_t(6)); });
}
for (Walk t207390(listed({Value((-17.0)), Value(12.0)})); t207390.next();) { Value a2_87185 = t207390.now();
(void)({ Value t207393 = add(get(i_87171, NM(103), SITE(130850)), a2_87185); double t207394 = (num(get(i_87171, NM(522), SITE(130851))) - 0.3); double t207395 = double(i32(num(a2_87185)) & i32(7.0)); Value t207396 = get(T6_87172, NM(484), SITE(130852)); Value t207397 = ({ 0.0; undefined; }); f3003(K2_87170, TX(2241), t207393, Value(t207394), Value(9.0), Value(t207395), t207396, t207397, ({ const Value t207391 = P15_87173; ({ const Value t207392[] = {Value(0.0)}; invoke(t207391, NM(485), SITE(130853), t207392, uint32_t(1)); }); })); });
}
return undefined;
}
// function 106662
Value w14337(const Call& c) { (void)c;   const double n3_87310 = num(c.fn->held_()[0]); const Value K2_87304 = c.fn->held_()[1]; const Value q2_87305 = c.fn->held_()[2]; const double dir_87307 = num(c.fn->held_()[3]); const Value u_87308 = c.fn->held_()[4];   
{ double j_87311 = 0.0;
for (; (j_87311 < n3_87310); (j_87311 = (j_87311 + 1.0))) {
(void)({ const Value t207782 = K2_87304; ({ const Value t207783[] = {((j_87311 == (n3_87310 - 1.0)) ? TX(2033) : TX(1614)), ({ Value t207784 = get(q2_87305, NM(103), SITE(131094)); add(t207784, Value((dir_87307 * (num(u_87308) - (j_87311 * 2.7))))); }), ({ Value t207785 = get(q2_87305, NM(522), SITE(131095)); add(t207785, Value((Jmod(j_87311, 3.0) * 0.9))); }), made(SHAPE(2105), {Value(dir_87307), Value(({ double t207786 = (num(u_87308) * 1.6); (t207786 + j_87311); })), ({ Value t207787 = get(K2_87304, NM(507), SITE(131096)); add(t207787, Value(j_87311)); }), TX(12520), Value(double(i32(j_87311) & i32(3.0)))})}; invoke(t207782, NM(1161), SITE(131097), t207783, uint32_t(4)); }); });
} }
(void)({ Value t207789 = ({ Value t207788 = get(q2_87305, NM(103), SITE(131098)); add(t207788, Value((dir_87307 * num(add(u_87308, Value(3.0)))))); }); Value t207790 = get(q2_87305, NM(522), SITE(131099)); Value t207791 = get(q2_87305, NM(532), SITE(131100)); f3277(K2_87304, t207789, t207790, t207791, dir_87307, Value((num(u_87308) * 4.2))); });
(void)({ Value t207793 = ({ Value t207792 = get(q2_87305, NM(103), SITE(131101)); add(t207792, Value((dir_87307 * ((num(u_87308) - (n3_87310 * 2.7)) - 0.6)))); }); double t207794 = (num(get(q2_87305, NM(522), SITE(131102))) - 0.3); Value t207795 = add(get(q2_87305, NM(532), SITE(131103)), Value(1.0)); f3277(K2_87304, t207793, Value(t207794), t207795, dir_87307, Value(((num(u_87308) * 4.2) + 1.0))); });
return undefined;
}
// function 108709
Value w14514(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_87953 = c.fn->held_()[0]; const Value X_87949 = c.fn->held_()[1];  Value q2_87961 = c[0]; 
return ({ const Value t209224[] = {({ const Value t209225[] = {sd_87953, Value(610.0), Value((num(add(X_87949, q2_87961)) / 1700.0))}; call(G.noise_269, undefined, t209225, uint32_t(3)); }), Value((-0.34)), Value((-0.08))}; call(G.ease_267, undefined, t209224, uint32_t(3)); });
}
// species 109089
Value w14537(const Call& c) { (void)c;     Value r4_87996 = c[0]; 
return (less(r4_87996, Value(0.5), 0) ? listed({TX(12610), Value(7.0), Value(12.0)}) : (less(r4_87996, Value(0.7), 0) ? listed({TX(1494), Value(2.4), Value(4.0)}) : listed({TX(34), Value(7.0), Value(12.0)})));
}
// liveoak 109712
Value w14580(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t209508[] = {Value(5.0), ({ const Value t209509[] = {G.liveoak_3455}; call(G.mid3_3228, undefined, t209509, uint32_t(1)); })}; call(G.set7_3205, undefined, t209508, uint32_t(2)); });
}
// palmetto 109712
Value w14584(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t209516[] = {G.palmetto_3459}; call(G.soft4_3462, undefined, t209516, uint32_t(1)); });
}
// add5 109723
Value w14587(const Call& c) { Globals& G = *now_; (void)c;     Value name_88155 = c[0]; Value q2_88156 = c[1]; Value can5_88157 = c[2]; 
for (Walk t209519(listed({TX(74), TX(11818), TX(199), TX(2564), TX(2399), TX(11819), TX(11820)})); t209519.next();) { Value k_88158 = t209519.now();
if (equal(Value(kindOf(element(q2_88156, k_88158))), TX(495))) {
(void)({ const Value t209521 = ({ const Value t209520[] = {element(q2_88156, k_88158)}; call(G.P27_3437, undefined, t209520, uint32_t(1)); }); put(q2_88156, k_88158, t209521); t209521; });
}
}
(void)({ const Value t209523 = G.CARS_1682; const Value t209524 = name_88155; Value t209522 = element(t209523, t209524); if (!truthy(t209522)) { t209522 = q2_88156; put(t209523, t209524, t209522); } t209522; });
(void)({ const Value t209526 = G.CAN_1716; const Value t209527 = name_88155; Value t209525 = element(t209526, t209527); if (!truthy(t209525)) { t209525 = can5_88157; put(t209526, t209527, t209525); } t209525; });
return undefined;
}
// wave2 110289
double f14610(double q2_88340, Value time_88322) { 
return (0.35 * std::sin(((q2_88340 * 0.5) + (num(time_88322) * 5.0))));
}
// condos 110372
Value w14616(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88401 = c[0]; Value i_88402 = c[1]; Value T6_88403 = c[2]; 
const Value t210173 = T6_88403; needObject(t210173); Value r4_88404 = get(t210173, NM(61), SITE(132461)); const Value t210174 = K2_88401; needObject(t210174); Value c2_88405 = get(t210174, NM(186), SITE(132462)); Value css12_88406 = get(t210174, NM(479), SITE(132463)); Value L5_88407 = get(t210174, NM(207), SITE(132464)); Value m3_88408 = get(T6_88403, NM(302), SITE(132465)); Value P15_88409 = ({ const Value t210175[] = {K2_88401, i_88402, T6_88403}; call(G.begin_3445, undefined, t210175, uint32_t(3)); }); Value l_88410 = Value(array());
{ double e_88411 = 0.0;
for (; (e_88411 < 11.0); (e_88411 = (e_88411 + 1.0))) {
{
double h4_88412 = ({ double t210178 = (26.0 + (92.0 * Jpow(num(({ const Value t210177[] = {get(i_88402, NM(516), SITE(132466)), Value(e_88411), Value(1.0)}; call(G.hash_268, undefined, t210177, uint32_t(3)); })), 1.4))); (t210178 * (1.0 - (0.05 * std::fabs((e_88411 - 5.0))))); }); double w_88413 = (14.0 + (12.0 * num(({ const Value t210179[] = {get(i_88402, NM(516), SITE(132467)), Value(e_88411), Value(2.0)}; call(G.hash_268, undefined, t210179, uint32_t(3)); })))); double x_88414 = ({ double t210181 = ((e_88411 - 5.5) * 21.0); (t210181 + (9.0 * num(({ const Value t210180[] = {get(i_88402, NM(516), SITE(132468)), Value(e_88411), Value(3.0)}; call(G.hash_268, undefined, t210180, uint32_t(3)); })))); });
(void)({ const Value t210182 = l_88410; ({ const Value t210183[] = {listed({({ const Value t210184[] = {get(i_88402, NM(516), SITE(132469)), Value(e_88411), Value(4.0)}; call(G.hash_268, undefined, t210184, uint32_t(3)); }), Value(x_88414), Value(w_88413), Value(h4_88412), Value(e_88411)})}; invoke(t210182, NM(2), SITE(132470), t210183, uint32_t(1)); }); });
}
} }
(void)({ const Value t210185 = l_88410; ({ const Value t210186[] = {Value(function(w14617, "", 2, {}, 2))}; invoke(t210185, NM(78), SITE(132471), t210186, uint32_t(1)); }); });
for (Walk t210187(l_88410); t210187.next();) { const Value t210188 = listOf(t210187.now()); Value k_88417 = element(t210188, 0.0); Value x_88418 = element(t210188, 1.0); Value w_88419 = element(t210188, 2.0); Value h4_88420 = element(t210188, 3.0); Value e_88421 = element(t210188, 4.0);
{
bool glass3_88422 = less(k_88417, Value(0.4), 0); Value q2_88423 = ({ const Value t210189 = T6_88403; ({ const Value t210190[] = {(glass3_88422 ? listed({Value(132.0), Value(166.0), Value(178.0)}) : ({ Value t210191 = G.PASTEL_3438; element(t210191, Jmod(num(e_88421), 8.0)); }))}; invoke(t210189, NM(484), SITE(132472), t210190, uint32_t(1)); }); });
(void)({ const Value t210192 = P15_88409; ({ const Value t210193[] = {x_88418, Value((-2.0)), w_88419, add(h4_88420, Value(2.0)), q2_88423}; invoke(t210192, NM(488), SITE(132473), t210193, uint32_t(5)); }); });
if (less(k_88417, Value(0.7), 1)) {
(void)({ const Value t210194 = P15_88409; ({ const Value t210195[] = {add(x_88418, Value((num(w_88419) * 0.25))), h4_88420, Value((num(w_88419) * 0.5)), Value(5.0), q2_88423}; invoke(t210194, NM(488), SITE(132474), t210195, uint32_t(5)); }); });
} else {
if (less(k_88417, Value(0.5), 1)) {
(void)({ const Value t210196 = P15_88409; ({ const Value t210197[] = {listed({listed({x_88418, h4_88420}), listed({add(x_88418, Value((num(w_88419) * 0.5))), add(h4_88420, Value(9.0))}), listed({add(x_88418, w_88419), h4_88420})}), q2_88423}; invoke(t210196, NM(487), SITE(132475), t210197, uint32_t(2)); }); });
}
}
if (less(m3_88408, Value(0.5), 1)) {
(void)({ const Value t210198 = P15_88409; ({ const Value t210199[] = {({ const Value t210200 = global(NM(122), SITE(132476)); ({ const Value t210201[] = {made(SHAPE(6), {Value(Jmin(12.0, double(i32((num(h4_88420) / 6.0)) | i32(0.0))))}), Value(function(w14618, "", 2, {x_88418, w_88419}, 2))}; invoke(t210200, NM(123), SITE(132477), t210201, uint32_t(2)); }); }), ({ const Value t210202[] = {get(K2_88401, NM(49), SITE(132478)), Value(0.28)}; call(css12_88406, undefined, t210202, uint32_t(2)); }), Value(0.7)}; invoke(t210198, NM(210), SITE(132479), t210199, uint32_t(3)); }); });
}
if (less(get(L5_88407, NM(65), SITE(132480)), Value(0.01), 1)) {
{
double n3_88426 = Jmin(46.0, double(i32(((num(h4_88420) * num(w_88419)) / 26.0)) | i32(0.0)));
{ double v_88427 = 0.0;
for (; (v_88427 < n3_88426); (v_88427 = (v_88427 + 1.0))) {
{
Value on14_88428 = ({ const Value t210204 = L5_88407; ({ const Value t210205[] = {({ const Value t210206[] = {e_88421, Value(v_88427), Value(1.0)}; call(G.hash_268, undefined, t210206, uint32_t(3)); }), ({ const Value t210207[] = {e_88421, Value(v_88427), Value(2.0)}; call(G.hash_268, undefined, t210207, uint32_t(3)); })}; invoke(t210204, NM(154), SITE(132481), t210205, uint32_t(2)); }); });
if (less(on14_88428, Value(0.03), 0)) {
continue;
}
(void)({ const Value t210210 = ({ const Value t210208[] = {(less(({ const Value t210209[] = {e_88421, Value(v_88427), Value(5.0)}; call(G.hash_268, undefined, t210209, uint32_t(3)); }), Value(0.2), 0) ? listed({Value(170.0), Value(214.0), Value(255.0)}) : G.WARM18_3435), Value((0.85 * num(on14_88428)))}; call(css12_88406, undefined, t210208, uint32_t(2)); }); set(c2_88405, NM(27), t210210, SITE(132482)); t210210; });
(void)({ const Value t210211 = c2_88405; ({ const Value t210212[] = {({ const Value t210213 = P15_88409; ({ const Value t210214[] = {({ Value t210217 = add(x_88418, Value(1.5)); add(t210217, Value(({ double t210216 = (num(w_88419) - 3.0); (t210216 * num(({ const Value t210215[] = {e_88421, Value(v_88427), Value(3.0)}; call(G.hash_268, undefined, t210215, uint32_t(3)); }))); }))); })}; invoke(t210213, NM(481), SITE(132483), t210214, uint32_t(1)); }); }), ({ const Value t210218 = P15_88409; ({ const Value t210219[] = {Value((4.0 + ({ double t210221 = (num(h4_88420) - 6.0); (t210221 * num(({ const Value t210220[] = {e_88421, Value(v_88427), Value(4.0)}; call(G.hash_268, undefined, t210220, uint32_t(3)); }))); })))}; invoke(t210218, NM(485), SITE(132484), t210219, uint32_t(1)); }); }), Value(1.4), Value(1.4)}; invoke(t210211, NM(46), SITE(132485), t210212, uint32_t(4)); }); });
}
} }
if (less(k_88417, Value(0.5), 1)) {
(void)({ const Value t210222[] = {K2_88401, P15_88409, listed({listed({listed({x_88418, h4_88420}), listed({add(x_88418, w_88419), h4_88420})})}), ({ Value t210224 = G.NEON3_3193; element(t210224, ({ Value t210223 = G.TUBES_3440; element(t210223, Jmod(num(e_88421), 7.0)); })); }), Value(1.2)}; call(G.tube6_3200, undefined, t210222, uint32_t(5)); });
}
}
}
}
}
(void)({ r4_88404; undefined; });
return undefined;
}
// shrimpers 110512
Value w14631(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88508 = c[0]; Value i_88509 = c[1]; Value T6_88510 = c[2]; 
const Value t210557 = K2_88508; needObject(t210557); Value time_88511 = get(t210557, NM(507), SITE(132663));
{ double j_88512 = 0.0;
for (; (j_88512 < 3.0); (j_88512 = (j_88512 + 1.0))) {
{
double z_88513 = ({ Value t210559 = get(i_88509, NM(522), SITE(132664)); (num(t210559) * (1.0 + (0.14 * j_88512))); }); Value P15_88514 = ({ const Value t210560[] = {K2_88508, i_88509, T6_88510, Value(z_88513), ({ const Value t210561 = K2_88508; ({ const Value t210562[] = {Value(({ double t210565 = (num(({ Value t210563 = get(i_88509, NM(103), SITE(132665)); add(t210563, Value((j_88512 * 34.0))); })) - 30.0); (t210565 + (6.0 * std::sin(({ double t210564 = (num(time_88511) * 0.03); (t210564 + j_88512); })))); })), Value(z_88513)}; invoke(t210561, NM(523), SITE(132666), t210562, uint32_t(2)); }); })}; call(G.float_3447, undefined, t210560, uint32_t(5)); }); double b_88515 = (0.2 * std::sin(({ double t210566 = (num(time_88511) * 0.8); (t210566 + (j_88512 * 2.0)); })));
Value Q6_88516 = ({ const Value t210567[] = {K2_88508, ({ const Value t210568 = P15_88514; ({ const Value t210569[] = {Value(0.0)}; invoke(t210568, NM(481), SITE(132667), t210569, uint32_t(1)); }); }), ({ const Value t210570 = P15_88514; ({ const Value t210571[] = {Value(b_88515)}; invoke(t210570, NM(485), SITE(132668), t210571, uint32_t(1)); }); }), get(P15_88514, NM(302), SITE(132669)), get(P15_88514, NM(190), SITE(132670))}; call(G.pen5_3198, undefined, t210567, uint32_t(5)); });
(void)({ const Value t210572 = Q6_88516; ({ const Value t210573[] = {listed({listed({Value((-9.0)), Value(2.2)}), listed({Value((-8.0)), Value((-0.2))}), listed({Value(6.0), Value((-0.2))}), listed({Value(8.0), Value(1.4), Value(9.6), Value(3.8)}), listed({Value(3.0), Value(2.0), Value((-9.0)), Value(2.2)})}), ({ const Value t210574 = T6_88510; ({ const Value t210575[] = {({ Value t210576 = listed({listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(150.0), Value(186.0), Value(190.0)}), listed({Value(196.0), Value(96.0), Value(78.0)})}); element(t210576, j_88512); })}; invoke(t210574, NM(484), SITE(132671), t210575, uint32_t(1)); }); })}; invoke(t210572, NM(722), SITE(132672), t210573, uint32_t(2)); }); });
(void)({ const Value t210577 = Q6_88516; ({ const Value t210578[] = {Value(1.0), Value(2.0), Value(4.0), Value(3.2), ({ const Value t210579 = T6_88510; ({ const Value t210580[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t210579, NM(484), SITE(132673), t210580, uint32_t(1)); }); })}; invoke(t210577, NM(488), SITE(132674), t210578, uint32_t(5)); }); });
(void)({ const Value t210581 = Q6_88516; ({ const Value t210582[] = {Value(1.7), Value(3.6), Value(2.6), Value(0.9), ({ const Value t210583[] = {K2_88508, ({ const Value t210584 = T6_88510; ({ const Value t210585[] = {Value(j_88512)}; invoke(t210584, NM(61), SITE(132675), t210585, uint32_t(1)); }); })}; call(G.pane7_3197, undefined, t210583, uint32_t(2)); }), Value(false)}; invoke(t210581, NM(488), SITE(132676), t210582, uint32_t(6)); }); });
(void)({ const Value t210586 = Q6_88516; ({ const Value t210587[] = {listed({listed({listed({Value((-1.0)), Value(2.0)}), listed({Value((-1.0)), Value(12.0)})}), listed({listed({Value((-1.0)), Value(11.0)}), listed({Value((-13.0)), Value(13.0)})}), listed({listed({Value((-1.0)), Value(11.0)}), listed({Value(10.0), Value(14.0)})}), listed({listed({Value((-1.0)), Value(4.0)}), listed({Value((-13.0)), Value(13.0)})}), listed({listed({Value((-1.0)), Value(4.0)}), listed({Value(10.0), Value(14.0)})}), listed({listed({Value((-13.0)), Value(13.0)}), listed({Value((-12.0)), Value(5.0)})}), listed({listed({Value(10.0), Value(14.0)}), listed({Value(9.4), Value(6.0)})})}), ({ const Value t210588 = K2_88508; ({ const Value t210589[] = {get(K2_88508, NM(49), SITE(132677)), Value(0.75)}; invoke(t210588, NM(479), SITE(132678), t210589, uint32_t(2)); }); }), Value(0.9)}; invoke(t210586, NM(210), SITE(132679), t210587, uint32_t(3)); }); });
(void)({ const Value t210590 = Q6_88516; ({ const Value t210591[] = {listed({listed({Value((-12.6)), Value(9.0)}), listed({Value((-11.0)), Value(9.0)}), listed({Value((-11.6)), Value(3.0)}), listed({Value((-12.4)), Value(3.0)})}), ({ const Value t210592 = T6_88510; ({ const Value t210593[] = {listed({Value(110.0), Value(150.0), Value(120.0)})}; invoke(t210592, NM(484), SITE(132680), t210593, uint32_t(1)); }); }), Value(false)}; invoke(t210590, NM(487), SITE(132681), t210591, uint32_t(3)); }); });
(void)({ const Value t210594[] = {K2_88508, Q6_88516, listed({listed({Value((-1.0)), Value(12.2)}), listed({Value(3.0), Value(5.6)})}), G.WARM18_3435}; call(G.lampRow_3258, undefined, t210594, uint32_t(4)); });
}
} }
return undefined;
}
// tortoise 111441
Value w14720(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89181 = c[0]; Value q2_89182 = c[1]; Value T6_89183 = c[2]; 
const Value t212721 = listOf(({ const Value t212720[] = {get(K2_89181, NM(507), SITE(134040)), Value(0.06), Value(3.0)}; call(G.turn_3477, undefined, t212720, uint32_t(3)); })); Value at19_89184 = element(t212721, 0.0); Value dir_89185 = element(t212721, 1.0);
(void)({ const Value t212722 = K2_89181; ({ const Value t212723[] = {TX(1477), add(get(q2_89182, NM(103), SITE(134041)), at19_89184), get(q2_89182, NM(522), SITE(134042)), made(SHAPE(2126), {dir_89185, TX(758), Value(1.7)})}; invoke(t212722, NM(1161), SITE(134043), t212723, uint32_t(4)); }); });
return undefined;
}
// roof 111802
Value w14744(const Call& c) { Globals& G = *now_; (void)c;     Value K2_89305 = c[0]; Value i_89306 = c[1]; Value B14_89307 = c[2]; Value T6_89308 = c[3]; Value box11_89309 = c[4]; 
Value P15_89310 = ({ const Value t213121[] = {K2_89305, ({ const Value t213122 = B14_89307; ({ const Value t213123[] = {Value(0.0)}; invoke(t213122, NM(481), SITE(134325), t213123, uint32_t(1)); }); }), ({ const Value t213124 = B14_89307; ({ const Value t213125[] = {Value(0.0)}; invoke(t213124, NM(485), SITE(134326), t213125, uint32_t(1)); }); }), get(B14_89307, NM(302), SITE(134327)), get(T6_89308, NM(190), SITE(134328))}; call(G.pen5_3198, undefined, t213121, uint32_t(5)); }); Value F6_89311 = ({ const Value t213126[] = {Value(22.0)}; call(box11_89309, undefined, t213126, uint32_t(1)); }); double y_89312 = 4.9; const Value t213127 = K2_89305; needObject(t213127); Value c2_89314 = get(t213127, NM(186), SITE(134329)); Value L5_89315 = get(t213127, NM(207), SITE(134330));
for (Walk t213128(listed({Value((-11.5)), Value(11.5)})); t213128.next();) { Value a2_89317 = t213128.now();
(void)({ const Value t213129 = P15_89310; ({ const Value t213130[] = {Value((num(a2_89317) - 0.3)), Value(0.0), Value(0.6), Value(y_89312), f14745(listed({Value(238.0), Value(236.0), Value(228.0)}), K2_89305, T6_89308)}; invoke(t213129, NM(488), SITE(134331), t213130, uint32_t(5)); }); });
}
(void)({ const Value t213131 = c2_89314; invoke(t213131, NM(119), SITE(134332), nullptr, uint32_t(0)); });
(void)({ const Value t213132 = c2_89314; ({ const Value t213133[] = {({ const Value t213134 = B14_89307; ({ const Value t213135[] = {Value((-13.0))}; invoke(t213134, NM(481), SITE(134333), t213135, uint32_t(1)); }); }), ({ const Value t213136 = B14_89307; ({ const Value t213137[] = {Value(y_89312)}; invoke(t213136, NM(485), SITE(134334), t213137, uint32_t(1)); }); })}; invoke(t213132, NM(326), SITE(134335), t213133, uint32_t(2)); }); });
(void)({ const Value t213138 = c2_89314; ({ const Value t213139[] = {({ const Value t213140 = B14_89307; ({ const Value t213141[] = {Value(13.0)}; invoke(t213140, NM(481), SITE(134336), t213141, uint32_t(1)); }); }), ({ const Value t213142 = B14_89307; ({ const Value t213143[] = {Value(y_89312)}; invoke(t213142, NM(485), SITE(134337), t213143, uint32_t(1)); }); })}; invoke(t213138, NM(276), SITE(134338), t213139, uint32_t(2)); }); });
(void)({ const Value t213144 = c2_89314; ({ const Value t213145[] = {({ const Value t213146 = F6_89311; ({ const Value t213147[] = {Value(13.0)}; invoke(t213146, NM(481), SITE(134339), t213147, uint32_t(1)); }); }), ({ const Value t213148 = F6_89311; ({ const Value t213149[] = {Value(y_89312)}; invoke(t213148, NM(485), SITE(134340), t213149, uint32_t(1)); }); })}; invoke(t213144, NM(276), SITE(134341), t213145, uint32_t(2)); }); });
(void)({ const Value t213150 = c2_89314; ({ const Value t213151[] = {({ const Value t213152 = F6_89311; ({ const Value t213153[] = {Value((-13.0))}; invoke(t213152, NM(481), SITE(134342), t213153, uint32_t(1)); }); }), ({ const Value t213154 = F6_89311; ({ const Value t213155[] = {Value(y_89312)}; invoke(t213154, NM(485), SITE(134343), t213155, uint32_t(1)); }); })}; invoke(t213150, NM(276), SITE(134344), t213151, uint32_t(2)); }); });
(void)({ const Value t213156 = c2_89314; invoke(t213156, NM(277), SITE(134345), nullptr, uint32_t(0)); });
(void)({ const Value t213163 = ({ const Value t213157 = K2_89305; ({ const Value t213158[] = {({ const Value t213159 = K2_89305; ({ const Value t213160[] = {({ const Value t213161 = T6_89308; ({ const Value t213162[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; invoke(t213161, NM(892), SITE(134346), t213162, uint32_t(1)); }); }), listed({Value(244.0), Value(246.0), Value(250.0)}), Value((0.6 * num(get(L5_89315, NM(65), SITE(134347)))))}; invoke(t213159, NM(480), SITE(134348), t213160, uint32_t(3)); }); })}; invoke(t213157, NM(479), SITE(134349), t213158, uint32_t(1)); }); }); set(c2_89314, NM(27), t213163, SITE(134350)); t213163; });
(void)({ const Value t213164 = c2_89314; invoke(t213164, NM(204), SITE(134351), nullptr, uint32_t(0)); });
(void)({ const Value t213165 = P15_89310; ({ const Value t213166[] = {Value((-13.6)), Value((y_89312 - 0.1)), Value(27.2), Value(1.4), f14745(listed({Value(242.0), Value(240.0), Value(232.0)}), K2_89305, T6_89308)}; invoke(t213165, NM(488), SITE(134352), t213166, uint32_t(5)); }); });
(void)({ const Value t213167 = P15_89310; ({ const Value t213168[] = {Value((-13.6)), Value((y_89312 + 0.1)), Value(27.2), Value(0.28), ({ const Value t213169 = K2_89305; ({ const Value t213170[] = {({ const Value t213171 = T6_89308; ({ const Value t213172[] = {get(T6_89308, NM(1089), SITE(134353))}; invoke(t213171, NM(892), SITE(134354), t213172, uint32_t(1)); }); })}; invoke(t213169, NM(479), SITE(134355), t213170, uint32_t(1)); }); }), Value(false)}; invoke(t213167, NM(488), SITE(134356), t213168, uint32_t(6)); }); });
(void)({ const Value t213173 = P15_89310; ({ const Value t213174[] = {Value((-13.6)), Value((y_89312 + 0.5)), Value(27.2), Value(0.28), f14745(listed({Value(92.0), Value(160.0), Value(164.0)}), K2_89305, T6_89308), Value(false)}; invoke(t213173, NM(488), SITE(134357), t213174, uint32_t(6)); }); });
(void)({ const Value t213175 = P15_89310; ({ const Value t213176[] = {TX(518), Value(0.0), Value((y_89312 + 0.16)), Value(0.9), ({ const Value t213177 = K2_89305; ({ const Value t213178[] = {({ const Value t213179 = K2_89305; ({ const Value t213180[] = {({ const Value t213181 = T6_89308; ({ const Value t213182[] = {listed({Value(60.0), Value(72.0), Value(84.0)})}; invoke(t213181, NM(892), SITE(134358), t213182, uint32_t(1)); }); }), listed({Value(255.0), Value(232.0), Value(190.0)}), ({ const Value t213183[] = {get(L5_89315, NM(65), SITE(134359)), Value(0.02), Value(0.5)}; call(G.ease_267, undefined, t213183, uint32_t(3)); })}; invoke(t213179, NM(480), SITE(134360), t213180, uint32_t(3)); }); })}; invoke(t213177, NM(479), SITE(134361), t213178, uint32_t(1)); }); })}; invoke(t213175, NM(39), SITE(134362), t213176, uint32_t(5)); }); });
(void)({ const Value t213184[] = {K2_89305, P15_89310, listed({listed({listed({Value((-13.6)), Value((y_89312 + 1.32))}), listed({Value(13.6), Value((y_89312 + 1.32))})})}), ({ Value t213186 = G.NEON3_3193; element(t213186, ({ Value t213185 = G.TUBES_3440; element(t213185, Jmod(num(get(i_89306, NM(516), SITE(134363))), 3.0)); })); }), Value(1.3)}; call(G.tube6_3200, undefined, t213184, uint32_t(5)); });
if (less(get(L5_89315, NM(65), SITE(134364)), Value(0.01), 1)) {
{
(void)({ const Value t213190 = ({ const Value t213187 = K2_89305; ({ const Value t213188[] = {listed({Value(244.0), Value(246.0), Value(250.0)}), Value((0.9 * num(({ const Value t213189[] = {get(L5_89315, NM(65), SITE(134365)), Value(0.0), Value(0.5)}; call(G.ease_267, undefined, t213189, uint32_t(3)); }))))}; invoke(t213187, NM(479), SITE(134366), t213188, uint32_t(2)); }); }); set(c2_89314, NM(27), t213190, SITE(134367)); t213190; });
{ double e_89318 = (-10.0);
for (; (e_89318 <= 10.0); (void)(e_89318 = (e_89318 + 4.0))) {
(void)({ const Value t213192 = c2_89314; ({ const Value t213193[] = {({ const Value t213194 = B14_89307; ({ const Value t213195[] = {Value(e_89318)}; invoke(t213194, NM(481), SITE(134368), t213195, uint32_t(1)); }); }), ({ const Value t213196 = B14_89307; ({ const Value t213197[] = {Value((y_89312 - 0.16))}; invoke(t213196, NM(485), SITE(134369), t213197, uint32_t(1)); }); }), Value((1.8 * num(get(B14_89307, NM(302), SITE(134370))))), Value(1.7)}; invoke(t213192, NM(46), SITE(134371), t213193, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// beach3 114442
Value w14970(const Call& c) { Globals& G = *now_; (void)c;     Value X_90694 = c[0]; Value z_90695 = c[1]; Value base11_90696 = c[2]; Value k_90697 = c[3]; Value sd_90698 = c[4]; 
Value shore6_90699 = add(({ const Value t217219[] = {sd_90698, X_90694}; call(G.SHORE_3202, undefined, t217219, uint32_t(2)); }), Value(6.0)); Value n3_90700 = ({ const Value t217220[] = {sd_90698, k_90697, X_90694, Value(((num(z_90695) * 0.42) + 230.0)), Value(((num(z_90695) * 0.15) + 70.0)), Value(((num(z_90695) * 0.05) + 22.0))}; call(G.N33_3588, undefined, t217220, uint32_t(6)); });
if (less(z_90695, shore6_90699, 0)) {
return ({ Value t217225 = ({ const Value t217221[] = {Value((num(base11_90696) - 0.6)), ({ const Value t217222[] = {Value(Jmax(2.3, (num(base11_90696) - 3.2))), Value(0.9), ({ const Value t217223[] = {z_90695, Value(58.0), shore6_90699}; call(G.ease_267, undefined, t217223, uint32_t(3)); })}; call(G.mix3_265, undefined, t217222, uint32_t(3)); }), ({ const Value t217224[] = {z_90695, Value(40.0), Value(57.0)}; call(G.ease_267, undefined, t217224, uint32_t(3)); })}; call(G.mix3_265, undefined, t217221, uint32_t(3)); }); add(t217225, Value((0.25 * num(n3_90700)))); });
}
return Value(((less(z_90695, Value(1500.0), 1) && less(({ const Value t217226[] = {sd_90698, k_90697, X_90694, z_90695, Value(0.3)}; call(G.key_3589, undefined, t217226, uint32_t(5)); }), Value(0.0), 1)) ? (2.5 + (0.0004 * num(z_90695))) : (-8.0)));
}
// function 114810
Value w14995(const Call& c) { (void)c;     Value e_90745 = c[0]; 
return Value(less(get(get(e_90745, NM(504), SITE(136562)), NM(542), SITE(136563)), Value(0.3), 0));
}
// kept 115924
Value w15087(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.kept9_3659, NM(111), SITE(136928)), G.sum_3660});
}
// market 116416
Value w15142(const Call& c) { Globals& G = *now_; (void)c;     Value B14_91384 = c[0]; Value w_91385 = c[1]; Value h4_91386 = c[2]; Value sd_91387 = c[3]; Value n3_91388 = c[4]; 
Value S44_91389 = listed({listed({TX(13569), G.TEAL_3651}), listed({TX(13570), G.AMBER_3652}), listed({TX(13571), G.WARM21_3648}), listed({TX(13572), G.ROSE_3650}), listed({TX(13573), G.VIOLET_3653}), listed({TX(13574), G.AMBER_3652}), listed({TX(13575), G.WARM21_3648}), listed({TX(13576), G.ROSE_3650}), listed({TX(13577), G.AMBER_3652}), listed({TX(13578), G.TEAL_3651}), listed({TX(13579), G.COOL2_3649}), listed({TX(13580), G.TEAL_3651}), listed({TX(13581), G.ROSE_3650}), listed({TX(13582), G.VIOLET_3653}), listed({TX(13583), G.COOL2_3649}), listed({TX(13584), G.TEAL_3651}), listed({TX(13585), G.AMBER_3652}), listed({TX(13586), G.WARM21_3648}), listed({TX(13587), G.AMBER_3652}), listed({TX(13588), G.ROSE_3650}), listed({TX(13589), G.COOL2_3649}), listed({TX(13590), G.VIOLET_3653})});
{ Box* s2_91390 = box(Value(0.0));
for (bool t218369 = false;; t218369 = true) { if (t218369) { s2_91390 = box(s2_91390->v); (s2_91390->v = Value((num(s2_91390->v) + 1.0)));
 } if (!less(s2_91390->v, Value(3.0), 0)) break;
{
double W9_91392 = 4.76; double x_91393 = ((-7.2) + (num(s2_91390->v) * 4.82)); double H7_91394 = ({ double t218370 = (num(h4_91386) - 1.4); (t218370 - (2.6 * num(f15143(1.0, sd_91387, s2_91390)))); }); Value wall6_91395 = ({ Value t218371 = listed({listed({Value(206.0), Value(150.0), Value(104.0)}), listed({Value(118.0), Value(146.0), Value(142.0)}), listed({Value(220.0), Value(200.0), Value(160.0)}), listed({Value(172.0), Value(110.0), Value(92.0)}), listed({Value(142.0), Value(156.0), Value(120.0)})}); element(t218371, std::floor((5.0 * num(f15143(2.0, sd_91387, s2_91390))))); }); const Value t218374 = listOf(({ const Value t218372[] = {S44_91389, ({ double t218373 = (num(n3_91388) * 3.0); add(Value(t218373), s2_91390->v); })}; call(G.nameAt_3681, undefined, t218372, uint32_t(2)); })); Value name_91396 = element(t218374, 0.0); Value q2_91397 = element(t218374, 1.0);
(void)({ const Value t218375 = B14_91384; ({ const Value t218376[] = {Value(x_91393), Value(0.0), Value(W9_91392), Value(H7_91394), wall6_91395}; invoke(t218375, NM(488), SITE(137185), t218376, uint32_t(5)); }); });
(void)({ const Value t218377 = B14_91384; ({ const Value t218378[] = {Value((x_91393 + 0.2)), Value(0.3), Value((W9_91392 - 0.4)), Value(2.6), ({ const Value t218379 = B14_91384; ({ const Value t218380[] = {G.WARM21_3648, Value(1.0), Value(0.5)}; invoke(t218379, NM(220), SITE(137186), t218380, uint32_t(3)); }); }), Value(0.6)}; invoke(t218377, NM(488), SITE(137187), t218378, uint32_t(6)); }); });
{ double e_91401 = 0.0;
for (; (e_91401 < 3.0); (e_91401 = (e_91401 + 1.0))) {
{
(void)({ const Value t218382 = B14_91384; ({ const Value t218383[] = {listed({listed({Value(((x_91393 + 0.3) + (e_91401 * 1.45))), Value(0.0)}), listed({Value(((x_91393 + 0.25) + (e_91401 * 1.45))), Value(0.8)}), listed({Value(((x_91393 + 1.6) + (e_91401 * 1.45))), Value(0.8)}), listed({Value(((x_91393 + 1.55) + (e_91401 * 1.45))), Value(0.0)})}), listed({Value(160.0), Value(120.0), Value(80.0)}), Value(0.4)}; invoke(t218382, NM(487), SITE(137188), t218383, uint32_t(3)); }); });
{ double k_91402 = 0.0;
for (; (k_91402 < 7.0); (k_91402 = (k_91402 + 1.0))) {
(void)({ const Value t218385 = B14_91384; ({ const Value t218386[] = {Value(({ double t218387 = ((x_91393 + 0.4) + (e_91401 * 1.45)); (t218387 + (k_91402 * 0.18)); })), Value((0.85 + (0.1 * double(i32(k_91402) & i32(1.0))))), Value(0.13), ({ const Value t218388[] = {B14_91384, ({ Value t218390 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(160.0), Value(70.0)}), listed({Value(150.0), Value(90.0), Value(150.0)})}); element(t218390, Jmod(num(add(({ double t218389 = e_91401; add(Value(t218389), s2_91390->v); }), sd_91387)), 5.0)); }), Value(0.75)}; call(G.dim4_3674, undefined, t218388, uint32_t(3)); })}; invoke(t218385, NM(349), SITE(137189), t218386, uint32_t(4)); }); });
} }
}
} }
(void)({ const Value t218391 = B14_91384; ({ const Value t218392[] = {Value((x_91393 + 0.1)), Value(3.2), Value((W9_91392 - 0.2)), Value(0.8), (truthy(get(B14_91384, NM(126), SITE(137191))) ? ({ const Value t218393[] = {({ const Value t218394 = q2_91397; ({ const Value t218395[] = {Value(function(w15144, "", 1, {}, 2))}; invoke(t218394, NM(16), SITE(137190), t218395, uint32_t(1)); }); })}; call(G.css4_3673, undefined, t218393, uint32_t(1)); }) : listed({Value(52.0), Value(56.0), Value(62.0)})), Value(0.4)}; invoke(t218391, NM(488), SITE(137192), t218392, uint32_t(6)); }); });
(void)({ const Value t218396 = B14_91384; ({ const Value t218397[] = {name_91396, Value((x_91393 + (W9_91392 / 2.0))), Value(3.38), Value(0.52), q2_91397}; invoke(t218396, NM(39), SITE(137193), t218397, uint32_t(5)); }); });
Value A3_91398 = ({ Value t218398 = listed({listed({Value(196.0), Value(74.0), Value(58.0)}), listed({Value(66.0), Value(122.0), Value(110.0)}), listed({Value(214.0), Value(160.0), Value(66.0)}), listed({Value(92.0), Value(110.0), Value(158.0)})}); element(t218398, std::floor((4.0 * num(f15143(3.0, sd_91387, s2_91390))))); });
{ double e_91404 = 0.0;
for (; (e_91404 < 8.0); (e_91404 = (e_91404 + 1.0))) {
(void)({ const Value t218400 = B14_91384; ({ const Value t218401[] = {listed({listed({Value((x_91393 + ((e_91404 * W9_91392) / 8.0))), Value(3.15)}), listed({Value(((x_91393 - 0.15) + ((e_91404 * (W9_91392 + 0.3)) / 8.0))), Value(2.35)}), listed({Value(((x_91393 - 0.15) + (((e_91404 + 1.0) * (W9_91392 + 0.3)) / 8.0))), Value(2.35)}), listed({Value((x_91393 + (((e_91404 + 1.0) * W9_91392) / 8.0))), Value(3.15)})}), (truthy(double(i32(e_91404) & i32(1.0))) ? A3_91398 : listed({Value(238.0), Value(232.0), Value(218.0)})), Value(0.0)}; invoke(t218400, NM(487), SITE(137194), t218401, uint32_t(3)); }); });
} }
double f3_91399 = Jmax(1.0, std::floor(((H7_91394 - 4.4) / 2.8)));
{ double i_91405 = 0.0;
for (; (i_91405 < f3_91399); (i_91405 = (i_91405 + 1.0))) {
{
(void)({ const Value t218403[] = {B14_91384, Value((x_91393 + 0.5)), Value((4.6 + (i_91405 * 2.8))), Value(1.4), Value(1.5), G.WARM21_3648, Value(less(f15143((10.0 + i_91405), sd_91387, s2_91390), Value(0.7), 0))}; call(G.win2_3675, undefined, t218403, uint32_t(7)); });
(void)({ const Value t218404[] = {B14_91384, Value((x_91393 + 2.8)), Value((4.6 + (i_91405 * 2.8))), Value(1.4), Value(1.5), G.WARM21_3648, Value(less(f15143((14.0 + i_91405), sd_91387, s2_91390), Value(0.7), 0))}; call(G.win2_3675, undefined, t218404, uint32_t(7)); });
if (less(f15143((18.0 + i_91405), sd_91387, s2_91390), Value(0.6), 0)) {
{
double y_91406 = (6.5 + (i_91405 * 2.8));
(void)({ const Value t218405 = B14_91384; ({ const Value t218406[] = {listed({listed({Value((x_91393 + 0.2)), Value(y_91406)}), listed({Value(((x_91393 + W9_91392) - 0.2)), Value((y_91406 - 0.1))})}), listed({Value(210.0), Value(210.0), Value(204.0)}), Value(0.03)}; invoke(t218405, NM(49), SITE(137195), t218406, uint32_t(3)); }); });
{ double k_91407 = 0.0;
for (; (k_91407 < 6.0); (k_91407 = (k_91407 + 1.0))) {
(void)({ const Value t218408 = B14_91384; ({ const Value t218409[] = {Value(((x_91393 + 0.4) + (k_91407 * 0.7))), Value(((y_91406 - 0.62) - (0.1 * double(i32(k_91407) & i32(1.0))))), Value(0.46), Value(0.6), ({ const Value t218410[] = {B14_91384, ({ Value t218412 = listed({listed({Value(230.0), Value(226.0), Value(214.0)}), listed({Value(210.0), Value(100.0), Value(80.0)}), listed({Value(96.0), Value(130.0), Value(160.0)}), listed({Value(220.0), Value(180.0), Value(90.0)})}); element(t218412, double(i32(num(({ double t218411 = k_91407; add(Value(t218411), s2_91390->v); }))) & i32(3.0))); })}; call(G.dim4_3674, undefined, t218410, uint32_t(2)); }), Value(0.0)}; invoke(t218408, NM(488), SITE(137196), t218409, uint32_t(6)); }); });
} }
}
}
}
} }
if (less(f15143(4.0, sd_91387, s2_91390), Value(0.6), 0)) {
(void)({ const Value t218413 = B14_91384; ({ const Value t218414[] = {Value(x_91393), Value(H7_91394), Value(W9_91392), Value(0.9), add(sd_91387, s2_91390->v), Value(1.0)}; invoke(t218413, NM(97), SITE(137197), t218414, uint32_t(6)); }); });
} else {
{
(void)({ const Value t218415 = B14_91384; ({ const Value t218416[] = {Value((x_91393 + 1.0)), Value(H7_91394), Value(1.6), Value(1.3), listed({Value(186.0), Value(180.0), Value(168.0)})}; invoke(t218415, NM(488), SITE(137198), t218416, uint32_t(5)); }); });
(void)({ const Value t218417 = B14_91384; ({ const Value t218418[] = {Value((x_91393 + 1.2)), Value((H7_91394 + 0.3)), Value(1.2), Value(0.5), ({ const Value t218419 = B14_91384; ({ const Value t218420[] = {G.COOL2_3649, Value(0.7), Value(0.3)}; invoke(t218419, NM(220), SITE(137199), t218420, uint32_t(3)); }); })}; invoke(t218417, NM(488), SITE(137200), t218418, uint32_t(5)); }); });
}
}
}
} }
return undefined;
}
// function 117438
Value w15247(const Call& c) { Globals& G = *now_; (void)c;     Value k_91764 = c[0]; 
return element(G.BEASTS_2038, k_91764);
}
// hazard 119278
Value w15312(const Call& c) { (void)c;     Value B14_91934 = c[0]; Value x_91935 = c[1]; Value y_91936 = c[2]; Value w_91937 = c[3]; Value h4_91938 = c[4]; 
const Value t219565 = B14_91934; needObject(t219565); Value c2_91939 = get(t219565, NM(186), SITE(137949));
(void)({ const Value t219566 = c2_91939; invoke(t219566, NM(35), SITE(137950), nullptr, uint32_t(0)); });
(void)({ const Value t219567 = c2_91939; invoke(t219567, NM(119), SITE(137951), nullptr, uint32_t(0)); });
(void)({ const Value t219568 = c2_91939; ({ const Value t219569[] = {x_91935, y_91936, w_91937, h4_91938}; invoke(t219568, NM(120), SITE(137952), t219569, uint32_t(4)); }); });
(void)({ const Value t219570 = c2_91939; invoke(t219570, NM(121), SITE(137953), nullptr, uint32_t(0)); });
(void)({ const Value t219571 = B14_91934; ({ const Value t219572[] = {x_91935, y_91936, w_91937, h4_91938, listed({Value(222.0), Value(172.0), Value(56.0)}), Value(0.0)}; invoke(t219571, NM(488), SITE(137954), t219572, uint32_t(6)); }); });
{ double e_91940 = (num(x_91935) - num(h4_91938));
for (; ({ double t219575 = e_91940; less(Value(t219575), add(x_91935, w_91937), 0); }); (void)(e_91940 = ({ double t219573 = e_91940; (t219573 + (num(h4_91938) * 1.4)); }))) {
(void)({ const Value t219576 = B14_91934; ({ const Value t219577[] = {listed({listed({Value(e_91940), y_91936}), listed({Value(({ double t219578 = e_91940; (t219578 + (num(h4_91938) * 0.7)); })), y_91936}), listed({Value(({ double t219579 = e_91940; (t219579 + (num(h4_91938) * 1.7)); })), add(y_91936, h4_91938)}), listed({add(Value(e_91940), h4_91938), add(y_91936, h4_91938)})}), listed({Value(32.0), Value(34.0), Value(38.0)}), Value(0.0)}; invoke(t219576, NM(487), SITE(137955), t219577, uint32_t(3)); }); });
} }
(void)({ const Value t219580 = c2_91939; invoke(t219580, NM(40), SITE(137956), nullptr, uint32_t(0)); });
return undefined;
}
// surveyor 120266
Value w15373(const Call& c) { Globals& G = *now_; (void)c;     Value K2_92285 = c[0]; Value q2_92286 = c[1]; Value T6_92287 = c[2]; 
Value P15_92288 = ({ const Value t220541[] = {K2_92285, T6_92287}; call(G.small8_3863, undefined, t220541, uint32_t(2)); });
(void)({ const Value t220542 = P15_92288; ({ const Value t220543[] = {listed({listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.0), Value(1.4)})}), listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.4)})})}), null, Value(1.1)}; invoke(t220542, NM(210), SITE(138490), t220543, uint32_t(3)); }); });
(void)({ const Value t220544 = P15_92288; ({ const Value t220545[] = {Value((-0.2)), Value(1.4), Value(0.5), Value(0.3), ({ const Value t220546 = T6_92287; ({ const Value t220547[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t220546, NM(204), SITE(138491), t220547, uint32_t(1)); }); })}; invoke(t220544, NM(488), SITE(138492), t220545, uint32_t(5)); }); });
(void)({ const Value t220548[] = {K2_92285, Value((num(get(q2_92286, NM(103), SITE(138493))) - 0.9)), get(q2_92286, NM(522), SITE(138494)), made(SHAPE(2185), {Value(1.0), TX(1080), ({ Value t220549 = G.HUE2_3871; element(t220549, double(i32(num(get(q2_92286, NM(532), SITE(138495)))) & i32(3.0))); })})}; call(G.who_3872, undefined, t220548, uint32_t(4)); });
(void)({ const Value t220550[] = {K2_92285, add(get(q2_92286, NM(103), SITE(138496)), Value(13.0)), get(q2_92286, NM(522), SITE(138497)), made(SHAPE(2186), {Value((-1.0)), ({ Value t220551 = G.HUE2_3871; element(t220551, double(i32(num(add(get(q2_92286, NM(532), SITE(138498)), Value(1.0)))) & i32(3.0))); })})}; call(G.who_3872, undefined, t220550, uint32_t(4)); });
(void)({ const Value t220552 = P15_92288; ({ const Value t220553[] = {listed({listed({listed({Value(12.5), Value(0.0)}), listed({Value(12.5), Value(2.6)})})}), ({ const Value t220554 = T6_92287; ({ const Value t220555[] = {listed({Value(220.0), Value(90.0), Value(70.0)})}; invoke(t220554, NM(204), SITE(138499), t220555, uint32_t(1)); }); }), Value(1.6)}; invoke(t220552, NM(210), SITE(138500), t220553, uint32_t(3)); }); });
return undefined;
}
// mat5 120670
Value f15402(Value q2_92495, Value K2_92489, Value T6_92492) { 
return ({ const Value t221268 = K2_92489; ({ const Value t221269[] = {({ const Value t221270 = T6_92492; ({ const Value t221271[] = {q2_92495}; invoke(t221270, NM(892), SITE(138878), t221271, uint32_t(1)); }); })}; invoke(t221268, NM(479), SITE(138879), t221269, uint32_t(1)); }); });
}
Value w15402(const Call& c) { (void)c; const Value K2_92489 = c.fn->held_()[0]; const Value T6_92492 = c.fn->held_()[1]; return Value(f15402(c[0], K2_92489, T6_92492)); }
// pts2 121512
Value w15462(const Call& c) { (void)c;     Value sd_92817 = c[0]; Value n3_92818 = c[1]; Value k_92819 = c[2]; 
return ({ const Value t222039 = global(NM(122), SITE(139339)); ({ const Value t222040[] = {made(SHAPE(6), {n3_92818}), Value(function(w15463, "", 2, {n3_92818, sd_92817, k_92819}, 2))}; invoke(t222039, NM(123), SITE(139340), t222040, uint32_t(2)); }); });
}
// B7 121814
Value w15489(const Call& c) { (void)c;     Value w_92970 = c[0]; Value d_92971 = c[1]; Value h4_92972 = c[2]; Value m3_92973 = restArgs(c, 3); 
return made(SHAPE(2093), {listed({w_92970, d_92971, h4_92972}), m3_92973});
}
// nanohana 122138
Value w15514(const Call& c) { Globals& G = *now_; (void)c;     Value d_93064 = c[0]; 
return ({ const Value t222560[] = {d_93064, Value(62.0), Value(76.0), Value(98.0), Value(108.0)}; call(G.span4_3920, undefined, t222560, uint32_t(5)); });
}
// function 122306
Value w15549(const Call& c) { (void)c;   const Value x_93220 = c.fn->held_()[0]; const Value R6_93221 = c.fn->held_()[1]; const Value k_93224 = c.fn->held_()[2]; const Value y_93222 = c.fn->held_()[3];  Value d_93226 = c[0]; 
return listed({listed({listed({Value(({ Value t222856 = add(x_93220, Value((num(d_93226) * num(R6_93221)))); (num(t222856) - (0.5 * num(k_93224))); })), Value((num(y_93222) - 0.1))}), listed({({ Value t222857 = add(x_93220, Value((num(d_93226) * num(R6_93221)))); add(t222857, Value((0.5 * num(k_93224)))); }), add(y_93222, Value((1.3 * num(k_93224))))})}), listed({listed({({ Value t222858 = add(x_93220, Value((num(d_93226) * num(R6_93221)))); add(t222858, Value((0.5 * num(k_93224)))); }), Value((num(y_93222) - 0.1))}), listed({Value(({ Value t222859 = add(x_93220, Value((num(d_93226) * num(R6_93221)))); (num(t222859) - (0.5 * num(k_93224))); })), add(y_93222, Value((1.3 * num(k_93224))))})})});
}
// swanboats 125676
Value w15717(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94254 = c[0]; Value i_94255 = c[1]; Value T6_94256 = c[2]; 
{ double e_94257 = 0.0;
for (; (e_94257 < 5.0); (e_94257 = (e_94257 + 1.0))) {
{
const Value t224961 = listOf(({ const Value t224959[] = {({ Value t224960 = get(K2_94254, NM(507), SITE(140819)); add(t224960, Value((40.0 * e_94257))); }), Value((0.5 + (0.12 * e_94257))), Value(11.0), Value(2.0)}; call(G.lap_2996, undefined, t224959, uint32_t(4)); })); Value u_94258 = element(t224961, 0.0); Value off3_94259 = element(t224961, 1.0); Value h4_94260 = element(t224961, 2.0); Value z_94261 = add(({ Value t224962 = get(i_94255, NM(522), SITE(140820)); add(t224962, Value((3.0 * e_94257))); }), off3_94259); Value P15_94262 = ({ const Value t224963[] = {K2_94254, ({ const Value t224964 = K2_94254; ({ const Value t224965[] = {add(({ Value t224966 = get(i_94255, NM(103), SITE(140821)); add(t224966, Value(((e_94257 - 2.0) * 13.0))); }), u_94258), z_94261}; invoke(t224964, NM(523), SITE(140822), t224965, uint32_t(2)); }); }), ({ const Value t224967 = K2_94254; ({ const Value t224968[] = {Value(0.0), z_94261}; invoke(t224967, NM(524), SITE(140823), t224968, uint32_t(2)); }); }), Value(({ Value t224969 = get(K2_94254, NM(116), SITE(140824)); (num(t224969) / num(add(z_94261, get(K2_94254, NM(517), SITE(140825))))); })), get(T6_94256, NM(49), SITE(140826)), ({ const Value t224970[] = {h4_94260, Value(0.5)}; call(G.broad_2998, undefined, t224970, uint32_t(2)); })}; call(G.pen6_3919, undefined, t224963, uint32_t(6)); });
Value q2_94263 = ({ const Value t224971 = T6_94256; ({ const Value t224972[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; invoke(t224971, NM(484), SITE(140827), t224972, uint32_t(1)); }); });
(void)({ const Value t224973 = P15_94262; ({ const Value t224974[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-2.2)), Value(1.0), Value((-1.5)), Value(1.5)}), listed({Value((-0.6)), Value(1.1), Value(0.4), Value(1.0)}), listed({Value(0.9), Value(1.0), Value(1.0), Value(1.7)}), listed({Value(1.1), Value(2.7), Value(1.5), Value(2.8)}), listed({Value(1.9), Value(2.8), Value(2.1), Value(2.4)}), listed({Value(1.5), Value(2.4), Value(1.6), Value(1.8)}), listed({Value(2.0), Value(0.6), Value(1.5), Value(0.0)})}), q2_94263}; invoke(t224973, NM(722), SITE(140828), t224974, uint32_t(2)); }); });
(void)({ const Value t224975 = P15_94262; ({ const Value t224976[] = {listed({listed({Value(2.0), Value(2.6)}), listed({Value(2.4), Value(2.4)}), listed({Value(2.0), Value(2.36)})}), ({ const Value t224977 = T6_94256; ({ const Value t224978[] = {listed({Value(236.0), Value(150.0), Value(40.0)})}; invoke(t224977, NM(484), SITE(140829), t224978, uint32_t(1)); }); }), Value(false)}; invoke(t224975, NM(487), SITE(140830), t224976, uint32_t(3)); }); });
(void)({ const Value t224979 = P15_94262; ({ const Value t224980[] = {Value((-1.0)), Value(1.1), Value(1.4), Value(0.8), ({ const Value t224981 = T6_94256; ({ const Value t224982[] = {listed({Value(96.0), Value(130.0), Value(160.0)})}; invoke(t224981, NM(484), SITE(140831), t224982, uint32_t(1)); }); })}; invoke(t224979, NM(488), SITE(140832), t224980, uint32_t(5)); }); });
}
} }
return undefined;
}
// brewery 125832
Value w15731(const Call& c) { Globals& G = *now_; (void)c;     Value K2_94372 = c[0]; Value i_94373 = c[1]; Value T6_94374 = c[2]; 
Value P15_94375 = ({ const Value t225346[] = {K2_94372, T6_94374}; call(G.at10_4036, undefined, t225346, uint32_t(2)); }); Value f3_94376 = ({ const Value t225347[] = {K2_94372}; call(G.near6_3195, undefined, t225347, uint32_t(1)); }); Value s2_94377 = get(i_94373, NM(516), SITE(141046));
(void)({ const Value t225348[] = {K2_94372, P15_94375, Value((-14.0)), Value(9.0), s2_94377}; call(G.storehouse_4035, undefined, t225348, uint32_t(5)); });
(void)({ const Value t225349[] = {K2_94372, P15_94375, Value(6.0), Value(9.0), add(s2_94377, Value(1.0))}; call(G.storehouse_4035, undefined, t225349, uint32_t(5)); });
(void)({ const Value t225350 = P15_94375; ({ const Value t225351[] = {Value((-5.0)), Value(0.0), Value(11.0), Value(4.4), ({ const Value t225352[] = {G.PLASTER4_4026}; call(f3_94376, undefined, t225352, uint32_t(1)); })}; invoke(t225350, NM(488), SITE(141047), t225351, uint32_t(5)); }); });
(void)({ const Value t225353[] = {K2_94372, P15_94375, Value((-4.6)), Value(0.5), Value(4.0), Value(2.0), ({ const Value t225354[] = {element(G.WOOD5_4025, 1.0)}; call(f3_94376, undefined, t225354, uint32_t(1)); }), s2_94377}; call(G.lattice2_4029, undefined, t225353, uint32_t(8)); });
(void)({ const Value t225355 = P15_94375; ({ const Value t225356[] = {Value(0.6), Value(0.0), Value(2.6), Value(2.5), ({ const Value t225357 = K2_94372; ({ const Value t225358[] = {({ const Value t225359 = K2_94372; ({ const Value t225360[] = {({ const Value t225361 = get(K2_94372, NM(207), SITE(141048)); ({ const Value t225362[] = {listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t225361, NM(193), SITE(141049), t225362, uint32_t(1)); }); }), G.WARM25_3909, Value((0.8 * num(({ const Value t225363[] = {K2_94372}; call(G.eve3_3928, undefined, t225363, uint32_t(1)); }))))}; invoke(t225359, NM(480), SITE(141050), t225360, uint32_t(3)); }); })}; invoke(t225357, NM(479), SITE(141051), t225358, uint32_t(1)); }); })}; invoke(t225355, NM(488), SITE(141052), t225356, uint32_t(5)); }); });
(void)({ const Value t225364[] = {K2_94372, P15_94375, Value(0.4), Value(2.7), Value(3.0), Value(0.9), listed({Value(44.0), Value(62.0), Value(110.0)}), TX(2428)}; call(G.noren_3942, undefined, t225364, uint32_t(8)); });
(void)({ const Value t225365[] = {K2_94372, P15_94375, Value(0.5), Value(11.0), Value(4.3), Value(2.6), ({ const Value t225366[] = {element(G.TILE5_4024, 0.0)}; call(f3_94376, undefined, t225366, uint32_t(1)); }), made(SHAPE(622), {TX(574), Value(0.8), Value(0.6)})}; call(G.roof4_3937, undefined, t225365, uint32_t(8)); });
(void)({ const Value t225367 = P15_94375; ({ const Value t225368[] = {Value(4.4), Value(3.4), Value(0.55), ({ const Value t225369[] = {listed({Value(112.0), Value(96.0), Value(58.0)})}; call(f3_94376, undefined, t225369, uint32_t(1)); })}; invoke(t225367, NM(349), SITE(141053), t225368, uint32_t(4)); }); });
(void)({ const Value t225370 = P15_94375; ({ const Value t225371[] = {listed({listed({listed({Value(4.4), Value(3.9)}), listed({Value(4.4), Value(4.5)})})}), ({ const Value t225372[] = {listed({Value(90.0), Value(78.0), Value(60.0)})}; call(f3_94376, undefined, t225372, uint32_t(1)); }), Value(1.0)}; invoke(t225370, NM(210), SITE(141054), t225371, uint32_t(3)); }); });
(void)({ const Value t225373 = P15_94375; ({ const Value t225374[] = {Value(17.0), Value(0.0), Value(1.8), Value(17.0), ({ const Value t225375[] = {listed({Value(168.0), Value(94.0), Value(70.0)})}; call(f3_94376, undefined, t225375, uint32_t(1)); })}; invoke(t225373, NM(488), SITE(141055), t225374, uint32_t(5)); }); });
(void)({ const Value t225376[] = {K2_94372, P15_94375, ({ Value t225378 = listed({TX(13712), TX(13713), TX(13714)}); element(t225378, ({ const Value t225377[] = {s2_94377, Value(3.0)}; call(G.mod2_3982, undefined, t225377, uint32_t(2)); })); }), Value(17.9), Value(15.4), Value(1.5), ({ const Value t225379[] = {listed({Value(238.0), Value(234.0), Value(224.0)})}; call(f3_94376, undefined, t225379, uint32_t(1)); })}; call(G.down2_3927, undefined, t225376, uint32_t(7)); });
if (less(({ const Value t225380 = T6_94374; ({ const Value t225381[] = {Value(2.0)}; invoke(t225380, NM(61), SITE(141056), t225381, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t225382[] = {K2_94372, P15_94375, Value(17.9), Value(17.0), Value(1.0), Value(9.0), Value(0.5), s2_94377}; call(G.steam_3977, undefined, t225382, uint32_t(8)); });
}
{ double e_94378 = 0.0;
for (; (e_94378 < 4.0); (e_94378 = (e_94378 + 1.0))) {
{ double y_94379 = 0.0;
for (; ({ double t225385 = y_94379; (t225385 < (3.0 - ((e_94378 > 1.0) ? 1.0 : 0.0))); }); (y_94379 = (y_94379 + 1.0))) {
{
(void)({ const Value t225386 = P15_94375; ({ const Value t225387[] = {Value((((-4.4) + (e_94378 * 1.1)) + 7.4)), Value((y_94379 * 0.8)), Value(1.0), Value(0.78), ({ const Value t225388[] = {listed({Value(196.0), Value(164.0), Value(116.0)})}; call(f3_94376, undefined, t225388, uint32_t(1)); })}; invoke(t225386, NM(488), SITE(141057), t225387, uint32_t(5)); }); });
(void)({ const Value t225389 = P15_94375; ({ const Value t225390[] = {listed({listed({listed({Value((3.0 + (e_94378 * 1.1))), Value(((y_94379 * 0.8) + 0.4))}), listed({Value((4.0 + (e_94378 * 1.1))), Value(((y_94379 * 0.8) + 0.4))})})}), ({ const Value t225391[] = {listed({Value(120.0), Value(90.0), Value(60.0)})}; call(f3_94376, undefined, t225391, uint32_t(1)); }), Value(1.0)}; invoke(t225389, NM(210), SITE(141058), t225390, uint32_t(3)); }); });
}
} }
} }
return undefined;
}
// egrets 126718
Value w15814(const Call& c) { (void)c;     Value K2_94892 = c[0]; Value q2_94893 = c[1]; Value T6_94894 = c[2]; 
double n3_94895 = (2.0 + double(i32((num(({ const Value t226833 = T6_94894; ({ const Value t226834[] = {Value(1.0)}; invoke(t226833, NM(61), SITE(141831), t226834, uint32_t(1)); }); })) * 5.0)) | i32(0.0)));
{ double j_94896 = 0.0;
for (; (j_94896 < n3_94895); (j_94896 = (j_94896 + 1.0))) {
(void)({ const Value t226836 = K2_94892; ({ const Value t226837[] = {TX(13142), ({ Value t226840 = get(q2_94893, NM(103), SITE(141832)); add(t226840, Value(((num(({ const Value t226838 = T6_94894; ({ const Value t226839[] = {Value((3.0 + j_94896))}; invoke(t226838, NM(61), SITE(141833), t226839, uint32_t(1)); }); })) - 0.5) * 22.0))); }), Value(({ Value t226843 = get(q2_94893, NM(522), SITE(141834)); (num(t226843) - (2.0 * num(({ const Value t226841 = T6_94894; ({ const Value t226842[] = {Value((14.0 + j_94896))}; invoke(t226841, NM(61), SITE(141835), t226842, uint32_t(1)); }); })))); })), made(SHAPE(1540), {Value((less(({ const Value t226844 = T6_94894; ({ const Value t226845[] = {Value((20.0 + j_94896))}; invoke(t226844, NM(61), SITE(141836), t226845, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(13753), ((std::sin(({ double t226846 = (num(get(K2_94892, NM(507), SITE(141838))) * 0.23); (t226846 + (j_94896 * 2.1)); })) > 0.7) ? Value((num(get(K2_94892, NM(507), SITE(141837))) * 2.4)) : ({ 0.0; undefined; }))})}; invoke(t226836, NM(1161), SITE(141839), t226837, uint32_t(4)); }); });
} }
return undefined;
}
// kimonos 126914
Value w15835(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95055 = c[0]; Value q2_95056 = c[1]; Value T6_95057 = c[2]; 
double n3_95058 = (1.0 + double(i32((num(({ const Value t227259 = T6_95057; ({ const Value t227260[] = {Value(3.0)}; invoke(t227259, NM(61), SITE(142077), t227260, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value summer3_95059 = ({ const Value t227261 = G.WHEN_3921; ({ const Value t227262[] = {({ const Value t227263[] = {K2_95055}; call(G.dayOf2_3916, undefined, t227263, uint32_t(1)); })}; invoke(t227261, NM(1787), SITE(142078), t227262, uint32_t(1)); }); }); bool still13_95060 = less(({ const Value t227264 = T6_95057; ({ const Value t227265[] = {Value(4.0)}; invoke(t227264, NM(61), SITE(142079), t227265, uint32_t(1)); }); }), Value(0.3), 0); bool par_95061 = ((less(get(get(K2_95055, NM(207), SITE(142080)), NM(502), SITE(142081)), Value(0.7), 1) && less(get(get(K2_95055, NM(504), SITE(142082)), NM(551), SITE(142083)), Value(0.5), 0)) && less(({ const Value t227266 = T6_95057; ({ const Value t227267[] = {Value(5.0)}; invoke(t227266, NM(61), SITE(142084), t227267, uint32_t(1)); }); }), Value(0.45), 0));
Value one11_95062 = Value(function(w15836, "one11", 4, {K2_95055, q2_95056, summer3_95059, Value(par_95061), T6_95057}, 2));
if (still13_95060) {
{ double j_95070 = 0.0;
for (; (j_95070 < n3_95058); (j_95070 = (j_95070 + 1.0))) {
(void)({ Value t227270 = ({ Value t227269 = get(q2_95056, NM(103), SITE(142085)); add(t227269, Value((j_95070 * 0.9))); }); double t227271 = j_95070; f15836(t227270, Value(t227271), Value((truthy(double(i32(j_95070) & i32(1.0))) ? (-1.0) : 1.0)), undefined, K2_95055, q2_95056, summer3_95059, par_95061, T6_95057); });
} }
} else {
(void)({ const Value t227272[] = {K2_95055, q2_95056, T6_95057, Value(n3_95058), Value(44.0), Value(0.75), one11_95062}; call(G.walkers3_4079, undefined, t227272, uint32_t(7)); });
}
return undefined;
}
// deliveryman 126939
Value w15839(const Call& c) { Globals& G = *now_; (void)c;     Value K2_95080 = c[0]; Value q2_95081 = c[1]; Value T6_95082 = c[2]; 
(void)({ const Value t227319[] = {K2_95080, get(q2_95081, NM(103), SITE(142115)), get(q2_95081, NM(522), SITE(142116)), get(q2_95081, NM(532), SITE(142117)), Value(36.0), Value(1.3), Value(object()), Value(function(w15840, "", 3, {K2_95080, q2_95081, T6_95082}, 2))}; call(G.goes_4040, undefined, t227319, uint32_t(8)); });
return undefined;
}
// lamp8 131977
Value w16241(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value dim15_97076 = c.fn->held_()[0]; const Value m3_97070 = c.fn->held_()[1]; const Value U2_97068 = c.fn->held_()[2]; const Value V5_97069 = c.fn->held_()[3];  Value u_97123 = c[0]; Value y_97124 = c[1]; 
if (less(dim15_97076, Value(0.05), 1)) {
(void)({ const Value t231135 = get(self, NM(197), SITE(144440)); ({ const Value t231136[] = {listed({f16234(u_97123, y_97124, Value(0.0), m3_97070, U2_97068, V5_97069), (less(u_97123, Value(0.0), 1) ? listed({Value(1.0), Value(0.94), Value(0.8)}) : listed({Value(1.0), Value(0.16), Value(0.1)})), Value((less(u_97123, Value(0.0), 1) ? 0.9 : 0.5))})}; invoke(t231135, NM(2), SITE(144441), t231136, uint32_t(1)); }); });
}
return undefined;
}
// p 132051
Value f16243(double q2_97170) { 
return listed({Value((1.5 * std::cos((((q2_97170 * M_PI) / 5.0) - 0.5)))), Value((2.8 + (1.5 * std::sin((((q2_97170 * M_PI) / 5.0) - 0.5)))))});
}
// function 133244
Value w16301(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* i_97488 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_97489 = restArgs(c, 0); 
return ({ Arr* t231672 = array(3); t231672->push(i_97488->v); t231672->push(Value((670.0 + (less(get(self, NM(103), SITE(144742)), Value(0.0), 1) ? 1.0 : 0.0)))); spread(t231672, q2_97489); const Value t231672r = call(G.hash_268, undefined, t231672->a, uint32_t(t231672->n)); keep(t231672); t231672r; });
}
// hut 133330
Value w16313(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_97575 = c[0]; Value d_97576 = c[1]; Value w_97577 = c[2]; Value h4_97578 = c[3]; Value c2_97579 = c[4]; Value trim2_97580 = c[5]; Value t231800 = c[6]; if (t231800.undef()) t231800 = Value(object()); const Value t231801 = t231800; needObject(t231801); Value t231802 = get(t231801, NM(64), SITE(144797)); if (t231802.undef()) t231802 = Value(5.0); Value deep4_97581 = t231802; Value t231803 = get(t231801, NM(1083), SITE(144798)); if (t231803.undef()) t231803 = Value(0.24); Value door5_97582 = t231803; Value t231804 = get(t231801, NM(1692), SITE(144799)); if (t231804.undef()) t231804 = Value(0.0); Value porch_97583 = t231804; Value t231805 = get(t231801, NM(49), SITE(144800)); if (t231805.undef()) t231805 = Value(0.0); Value line10_97584 = t231805; Value t231806 = get(t231801, NM(752), SITE(144801)); if (t231806.undef()) t231806 = Value(0.0); Value tank4_97585 = t231806; 
(void)({ const Value t231807 = self; ({ const Value t231808[] = {add(X_97575, Value((num(w_97577) / 2.0))), d_97576}; invoke(t231807, NM(81), SITE(144802), t231808, uint32_t(2)); }); });
Value D11_97586 = add(d_97576, deep4_97581);
(void)({ const Value t231809 = self; ({ const Value t231810[] = {X_97575, add(X_97575, w_97577), d_97576, D11_97586, Value(0.0), h4_97578, c2_97579}; invoke(t231809, NM(488), SITE(144803), t231810, uint32_t(7)); }); });
(void)({ const Value t231811 = self; ({ const Value t231812[] = {X_97575, add(X_97575, w_97577), Value(0.0), Value(0.72), Value((num(d_97576) - 0.02)), ({ const Value t231813[] = {trim2_97580, Value(0.82)}; call(G.dim10_4391, undefined, t231813, uint32_t(2)); })}; invoke(t231811, NM(568), SITE(144804), t231812, uint32_t(6)); }); });
(void)({ const Value t231814 = self; ({ const Value t231815[] = {Value((num(X_97575) - 0.02)), d_97576, D11_97586, Value(0.0), Value(0.72), ({ const Value t231816[] = {trim2_97580, Value(0.68)}; call(G.dim10_4391, undefined, t231816, uint32_t(2)); })}; invoke(t231814, NM(271), SITE(144805), t231815, uint32_t(6)); }); });
Value q2_97587 = add(X_97575, Value((num(w_97577) * num(door5_97582))));
(void)({ const Value t231817 = self; ({ const Value t231818[] = {Value((num(q2_97587) - 0.5)), add(q2_97587, Value(0.5)), Value(0.08), Value(2.12), Value((num(d_97576) - 0.04)), ({ const Value t231819[] = {trim2_97580, Value(1.1)}; call(G.dim10_4391, undefined, t231819, uint32_t(2)); })}; invoke(t231817, NM(568), SITE(144806), t231818, uint32_t(6)); }); });
(void)({ const Value t231820 = self; ({ const Value t231821[] = {Value((num(q2_97587) - 0.42)), add(q2_97587, Value(0.42)), Value(0.08), Value(2.02), Value((num(d_97576) - 0.05)), ({ const Value t231822[] = {get(G.C2_4392, NM(53), SITE(144807)), Value(0.7)}; call(G.dim10_4391, undefined, t231822, uint32_t(2)); })}; invoke(t231820, NM(568), SITE(144808), t231821, uint32_t(6)); }); });
for (Walk t231823((less(w_97577, Value(5.0), 1) ? listed({Value(0.52), Value(0.8)}) : listed({Value(0.7)}))); t231823.next();) { Value u_97589 = t231823.now();
{
Value x_97590 = add(X_97575, Value((num(w_97577) * num(u_97589))));
(void)({ const Value t231824 = self; ({ const Value t231825[] = {Value((num(x_97590) - 0.52)), add(x_97590, Value(0.52)), Value(0.98), Value(2.02), Value((num(d_97576) - 0.04)), ({ const Value t231826[] = {trim2_97580, Value(1.1)}; call(G.dim10_4391, undefined, t231826, uint32_t(2)); })}; invoke(t231824, NM(568), SITE(144809), t231825, uint32_t(6)); }); });
(void)({ const Value t231827 = self; ({ const Value t231828[] = {Value((num(x_97590) - 0.42)), add(x_97590, Value(0.42)), Value(1.06), Value(1.94), Value((num(d_97576) - 0.05)), listed({Value(46.0), Value(50.0), Value(52.0)})}; invoke(t231827, NM(568), SITE(144810), t231828, uint32_t(6)); }); });
{ double i_97591 = 1.0;
for (; (i_97591 < 4.0); (i_97591 = (i_97591 + 1.0))) {
(void)({ const Value t231830 = self; ({ const Value t231831[] = {Value((({ double t231832 = (num(x_97590) - 0.42); (t231832 + (i_97591 * 0.21)); }) - 0.012)), Value((({ double t231833 = (num(x_97590) - 0.42); (t231833 + (i_97591 * 0.21)); }) + 0.012)), Value(1.06), Value(1.94), Value((num(d_97576) - 0.06)), get(G.C2_4392, NM(1848), SITE(144811))}; invoke(t231830, NM(568), SITE(144812), t231831, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t231834 = self; ({ const Value t231835[] = {Value((num(X_97575) - 0.03)), add(d_97576, Value((num(deep4_97581) * 0.4))), add(add(d_97576, Value((num(deep4_97581) * 0.4))), Value(0.9)), Value(1.05), Value(1.95), listed({Value(50.0), Value(54.0), Value(56.0)})}; invoke(t231834, NM(271), SITE(144813), t231835, uint32_t(6)); }); });
double R6_97588 = 0.46;
(void)({ const Value t231836 = self; ({ const Value t231837[] = {X_97575, add(X_97575, w_97577), h4_97578, add(h4_97578, Value(R6_97588)), d_97576, ({ const Value t231838[] = {c2_97579, Value(0.98)}; call(G.dim10_4391, undefined, t231838, uint32_t(2)); })}; invoke(t231836, NM(568), SITE(144814), t231837, uint32_t(6)); }); });
(void)({ const Value t231839 = self; ({ const Value t231840[] = {X_97575, add(X_97575, w_97577), h4_97578, add(h4_97578, Value(R6_97588)), D11_97586, ({ const Value t231841[] = {c2_97579, Value(0.7)}; call(G.dim10_4391, undefined, t231841, uint32_t(2)); })}; invoke(t231839, NM(568), SITE(144815), t231840, uint32_t(6)); }); });
(void)({ const Value t231842 = self; ({ const Value t231843[] = {X_97575, d_97576, D11_97586, h4_97578, add(h4_97578, Value(R6_97588)), ({ const Value t231844[] = {c2_97579, Value(0.76)}; call(G.dim10_4391, undefined, t231844, uint32_t(2)); })}; invoke(t231842, NM(271), SITE(144816), t231843, uint32_t(6)); }); });
(void)({ const Value t231845 = self; ({ const Value t231846[] = {add(X_97575, w_97577), d_97576, D11_97586, h4_97578, add(h4_97578, Value(R6_97588)), ({ const Value t231847[] = {c2_97579, Value(0.82)}; call(G.dim10_4391, undefined, t231847, uint32_t(2)); })}; invoke(t231845, NM(271), SITE(144817), t231846, uint32_t(6)); }); });
(void)({ const Value t231848 = self; ({ const Value t231849[] = {Value((num(X_97575) - 0.04)), add(add(X_97575, w_97577), Value(0.04)), Value((num(h4_97578) - 0.1)), add(h4_97578, Value(0.02)), Value((num(d_97576) - 0.05)), ({ const Value t231850[] = {trim2_97580, Value(0.95)}; call(G.dim10_4391, undefined, t231850, uint32_t(2)); })}; invoke(t231848, NM(568), SITE(144818), t231849, uint32_t(6)); }); });
{
Value x_97592 = add(X_97575, Value((num(w_97577) * 0.38))); double y_97593 = ((2.42 < (num(h4_97578) - 0.3)) ? 2.42 : 1.6);
{ double i_97594 = 0.0;
for (; (i_97594 < 5.0); (i_97594 = (i_97594 + 1.0))) {
{
double a2_97595 = (i_97594 * 1.2566);
(void)({ const Value t231852 = self; ({ const Value t231853[] = {add(x_97592, Value((std::cos(a2_97595) * 0.17))), Value((y_97593 + (std::sin(a2_97595) * 0.17))), Value(0.1), Value((num(d_97576) - 0.03)), ({ const Value t231854[] = {trim2_97580, Value(1.15)}; call(G.dim10_4391, undefined, t231854, uint32_t(2)); })}; invoke(t231852, NM(349), SITE(144819), t231853, uint32_t(5)); }); });
}
} }
(void)({ const Value t231855 = self; ({ const Value t231856[] = {x_97592, Value(y_97593), Value(0.09), Value((num(d_97576) - 0.035)), listed({Value(206.0), Value(176.0), Value(96.0)})}; invoke(t231855, NM(349), SITE(144820), t231856, uint32_t(5)); }); });
}
if (truthy(porch_97583)) {
{
for (Walk t231857(listed({Value(0.05), Value(0.5), Value(0.95)})); t231857.next();) { Value e_97596 = t231857.now();
(void)({ const Value t231858 = self; ({ const Value t231859[] = {add(X_97575, Value((num(w_97577) * num(e_97596)))), Value((num(d_97576) - 1.9)), Value(0.0), Value(2.2), Value(0.1), ({ const Value t231860[] = {get(G.C2_4392, NM(53), SITE(144821)), Value(0.9)}; call(G.dim10_4391, undefined, t231860, uint32_t(2)); })}; invoke(t231858, NM(700), SITE(144822), t231859, uint32_t(6)); }); });
}
(void)({ const Value t231861 = self; ({ const Value t231862[] = {Value((num(X_97575) - 0.2)), add(add(X_97575, w_97577), Value(0.2)), Value((num(d_97576) - 2.2)), d_97576, Value(2.1), Value(2.7), listed({Value(134.0), Value(92.0), Value(66.0)})}; invoke(t231861, NM(675), SITE(144823), t231862, uint32_t(7)); }); });
{ double i_97597 = 0.0;
for (; ({ double t231864 = i_97597; (t231864 < (num(w_97577) / 0.5)); }); (i_97597 = (i_97597 + 1.0))) {
(void)({ const Value t231865 = self; ({ const Value t231866[] = {Value(({ double t231867 = (num(X_97575) - 0.15); (t231867 + (i_97597 * 0.5)); })), ({ Value t231868 = add(X_97575, Value(0.1)); add(t231868, Value((i_97597 * 0.5))); }), Value(2.02), Value(2.12), Value((num(d_97576) - 2.21)), listed({Value(112.0), Value(74.0), Value(54.0)})}; invoke(t231865, NM(568), SITE(144824), t231866, uint32_t(6)); }); });
} }
(void)({ const Value t231869 = self; ({ const Value t231870[] = {add(X_97575, Value(0.2)), Value((num(add(X_97575, w_97577)) - 0.2)), Value((num(d_97576) - 1.6)), d_97576, Value(0.0), Value(0.3), ({ const Value t231871[] = {c2_97579, Value(0.8)}; call(G.dim10_4391, undefined, t231871, uint32_t(2)); })}; invoke(t231869, NM(488), SITE(144825), t231870, uint32_t(7)); }); });
}
}
if (truthy(tank4_97585)) {
{
(void)({ const Value t231872 = self; ({ const Value t231873[] = {Value((num(add(X_97575, w_97577)) - 1.5)), Value((num(add(X_97575, w_97577)) - 0.5)), add(d_97576, Value(2.0)), add(d_97576, Value(3.0)), h4_97578, add(h4_97578, Value(1.15)), listed({Value(48.0), Value(52.0), Value(54.0)})}; invoke(t231872, NM(488), SITE(144826), t231873, uint32_t(7)); }); });
}
}
if (truthy(line10_97584)) {
(void)({ const Value t231874 = self; ({ const Value t231875[] = {add(X_97575, Value(0.3)), Value((num(add(X_97575, w_97577)) - 1.9)), add(d_97576, Value(1.6)), add(h4_97578, Value(1.5)), h4_97578}; invoke(t231874, NM(3409), SITE(144827), t231875, uint32_t(5)); }); });
}
return undefined;
}
// tyres 133768
Value w16354(const Call& c) { (void)c;   const Value lime_97857 = c.fn->held_()[0]; const Value K2_97853 = c.fn->held_()[1]; const Value a2_97854 = c.fn->held_()[2]; const Value b_97855 = c.fn->held_()[3]; const Value g_97856 = c.fn->held_()[4]; const Value S44_97859 = c.fn->held_()[5];  Value A3_97905 = c[0]; Value B14_97906 = c[1]; 
return f16347(A3_97905, B14_97906, 0.74, Value(function(w16355, "", 3, {lime_97857, K2_97853}, 2)), a2_97854, b_97855, g_97856, S44_97859);
}
// up 134314
Value w16392(const Call& c) { (void)c;      
return TX(13863);
}
// closed 136214
Value w16510(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_98687 = c[0]; Value b_98688 = c[1]; 
return ({ const Value t234661 = ({ const Value t234660[] = {get(self, NM(4), SITE(146356)), a2_98687, b_98688}; call(G.locksNear_3614, undefined, t234660, uint32_t(3)); }); ({ const Value t234662[] = {Value(function(w16511, "", 1, {}, 2))}; invoke(t234661, NM(16), SITE(146357), t234662, uint32_t(1)); }); });
}
// line10 136315
Value f16533(Value a2_98803, Value b_98804, Value every2_98805, Value more8_98806) { if (missing(more8_98806)) more8_98806 = Value(array()); 
Value l_98807 = listed({a2_98803});
{ Value s2_98808 = Value((std::floor(((num(a2_98803) / num(every2_98805)) + 1.001)) * num(every2_98805)));
for (; ({ Value t234827 = s2_98808; less(t234827, Value((num(b_98804) - 0.01)), 0); }); (void)(s2_98808 = add(s2_98808, every2_98805))) {
(void)({ const Value t234828 = l_98807; ({ const Value t234829[] = {s2_98808}; invoke(t234828, NM(2), SITE(146523), t234829, uint32_t(1)); }); });
} }
(void)({ const Value t234830 = l_98807; ({ const Value t234831[] = {b_98804}; invoke(t234830, NM(2), SITE(146524), t234831, uint32_t(1)); }); });
for (Walk t234832(more8_98806); t234832.next();) { Value m3_98809 = t234832.now();
if ((less(m3_98809, add(a2_98803, Value(0.3)), 1) && less(m3_98809, Value((num(b_98804) - 0.3)), 0))) {
(void)({ const Value t234833 = l_98807; ({ const Value t234834[] = {m3_98809}; invoke(t234833, NM(2), SITE(146525), t234834, uint32_t(1)); }); });
}
}
return ({ const Value t234837 = ({ const Value t234835 = l_98807; ({ const Value t234836[] = {Value(function(w16534, "", 2, {}, 2))}; invoke(t234835, NM(78), SITE(146526), t234836, uint32_t(1)); }); }); ({ const Value t234838[] = {Value(function(w16535, "", 3, {}, 2))}; invoke(t234837, NM(70), SITE(146527), t234838, uint32_t(1)); }); });
}
Value w16533(const Call& c) { (void)c;  return Value(f16533(c[0], c[1], c[2], c[3])); }
// add11 136344
Value w16539(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value sheets2_98760 = c.fn->held_()[0]; const Value S03_98756 = c.fn->held_()[1]; const Value S110_98757 = c.fn->held_()[2]; const Value out10_98751 = c.fn->held_()[3];  Value q2_98830 = c[0]; Value a2_98831 = c[1]; Value b_98832 = c[2]; 
Value A3_98833 = ({ const Value t234851 = self; ({ const Value t234852[] = {q2_98830}; invoke(t234851, NM(775), SITE(146543), t234852, uint32_t(1)); }); });
if (!truthy(({ const Value t234853 = sheets2_98760; ({ const Value t234854[] = {A3_98833}; invoke(t234853, NM(84), SITE(146544), t234854, uint32_t(1)); }); }))) {
{
(void)({ const Value t234855 = sheets2_98760; ({ const Value t234856[] = {A3_98833}; invoke(t234855, NM(307), SITE(146545), t234856, uint32_t(1)); }); });
({ const Value t234857 = A3_98833; const Value t234859 = get(t234857, NM(3443), SITE(146546)); const double t234860 = (num(t234859) + 1.0); set(t234857, NM(3443), Value(t234860), SITE(146547)); t234860; });
}
}
{ double k_98834 = std::floor((Jmax(num(a2_98831), num(S03_98756)) / G.CHUNK_4486));
for (; (({ double t234862 = k_98834; (t234862 * G.CHUNK_4486); }) < Jmin(num(b_98832), num(S110_98757))); (k_98834 = (k_98834 + 1.0))) {
(void)({ const Value t234863 = get(out10_98751, NM(637), SITE(146548)); ({ const Value t234864[] = {made(SHAPE(2285), {TX(2836), Value(true), A3_98833, Value(k_98834), Value((({ double t234865 = k_98834; (t234865 * G.CHUNK_4486); }) + 50.0)), ({ const Value t234866 = get(out10_98751, NM(100), SITE(146549)); ({ const Value t234867[] = {Value(function(w16540, "", 1, {}, 2))}; invoke(t234866, NM(70), SITE(146550), t234867, uint32_t(1)); }); })})}; invoke(t234863, NM(2), SITE(146551), t234864, uint32_t(1)); }); });
} }
return undefined;
}
// o 136552
Value w16588(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side8_99086 = c.fn->held_()[0]; const Value z_99087 = c.fn->held_()[1];  Value q2_99107 = c[0]; 
return ({ const Value t235325 = self; ({ const Value t235326[] = {side8_99086, q2_99107, z_99087}; invoke(t235325, NM(651), SITE(146723), t235326, uint32_t(3)); }); });
}
// ground 136750
Value w16636(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_99376 = c[0]; Value l_99377 = c[1]; Value st6_99378 = c[2]; Value rows6_99379 = c[3]; Value deep4_99380 = c[4]; Value U2_99381 = c[5]; Value stopNear_99382 = c[6]; Value clip2_99383 = c[7]; 
const Value t235643 = k_99376; needObject(t235643); Value band7_99384 = get(t235643, NM(417), SITE(146878)); Value F6_99385 = get(t235643, NM(514), SITE(146879)); Value fine2_99386 = get(t235643, NM(285), SITE(146880));
for (Walk t235644(listed({Value((-1.0)), Value(1.0)})); t235644.next();) { Value side8_99387 = t235644.now();
{
Value o_99388 = Value(function(w16637, "o", 1, {clip2_99383, side8_99387, k_99376}, 2)); Value pave2_99389 = get(st6_99378, NM(1741), SITE(146881)); Value lawn_99390 = ({ const Value t235645 = get(st6_99378, NM(1109), SITE(146882)); truthy(t235645) ? t235645 : listed({Value(120.0), Value(120.0), Value(116.0)}); }); Value two11_99391 = ({ const Value t235646 = get(st6_99378, NM(1740), SITE(146883)); truthy(t235646) ? t235646 : lawn_99390; });
(void)({ const Value t235647[] = {l_99377, f16637(Value(35.6), clip2_99383, side8_99387, k_99376), Value(0.0), f16637(Value(36.0), clip2_99383, side8_99387, k_99376), Value(0.0), f16640(listed({Value(96.0), Value(96.0), Value(94.0)}), side8_99387, stopNear_99382), add(U2_99381, Value(3.0))}; call(band7_99384, undefined, t235647, uint32_t(7)); });
(void)({ const Value t235648[] = {l_99377, f16637(Value(36.0), clip2_99383, side8_99387, k_99376), Value(0.0), f16637(Value(36.0), clip2_99383, side8_99387, k_99376), Value(0.1), listed({Value(150.0), Value(148.0), Value(142.0)}), add(U2_99381, Value(3.0))}; call(band7_99384, undefined, t235648, uint32_t(7)); });
(void)({ const Value t235649[] = {l_99377, f16637(Value(36.0), clip2_99383, side8_99387, k_99376), Value(0.1), f16637(Value(43.0), clip2_99383, side8_99387, k_99376), Value(0.1), f16640(pave2_99389, side8_99387, stopNear_99382), add(U2_99381, Value(5.0))}; call(band7_99384, undefined, t235649, uint32_t(7)); });
(void)({ const Value t235650[] = {l_99377, f16637(Value(43.0), clip2_99383, side8_99387, k_99376), Value(0.1), f16637(Value(50.5), clip2_99383, side8_99387, k_99376), Value(0.1), f16640(pave2_99389, side8_99387, stopNear_99382), add(U2_99381, Value(5.0))}; call(band7_99384, undefined, t235650, uint32_t(7)); });
(void)({ const Value t235651[] = {l_99377, f16637(Value(50.5), clip2_99383, side8_99387, k_99376), Value(0.1), f16637(Value(53.0), clip2_99383, side8_99387, k_99376), Value(0.08), f16640(two11_99391, side8_99387, stopNear_99382), add(U2_99381, Value((truthy(get(st6_99378, NM(1740), SITE(146884))) ? 5.0 : 0.0)))}; call(band7_99384, undefined, t235651, uint32_t(7)); });
(void)({ const Value t235652[] = {l_99377, f16637(Value(53.0), clip2_99383, side8_99387, k_99376), Value(0.08), f16637(Value(61.5), clip2_99383, side8_99387, k_99376), Value(0.02), f16640(lawn_99390, side8_99387, stopNear_99382), add(U2_99381, Value(((({ Value t235657 = ({ const Value t235653 = global(NM(14), SITE(146885)); ({ Arr* t235654 = array(1); spread(t235654, lawn_99390); const Value t235654r = invoke(t235653, NM(130), SITE(146886), t235654->a, uint32_t(t235654->n)); keep(t235654); t235654r; }); }); (num(t235657) - num(({ const Value t235655 = global(NM(14), SITE(146887)); ({ Arr* t235656 = array(1); spread(t235656, lawn_99390); const Value t235656r = invoke(t235655, NM(134), SITE(146888), t235656->a, uint32_t(t235656->n)); keep(t235656); t235656r; }); }))); }) < 16.0) ? 5.0 : 0.0)))}; call(band7_99384, undefined, t235652, uint32_t(7)); });
(void)({ const Value t235658[] = {l_99377, f16637(Value(61.5), clip2_99383, side8_99387, k_99376), Value(0.02), f16637(Value(62.0), clip2_99383, side8_99387, k_99376), Value((-0.3)), lawn_99390, U2_99381}; call(band7_99384, undefined, t235658, uint32_t(7)); });
Value z_99393 = Value(62.0);
for (Walk t235659(rows6_99379); t235659.next();) { const Value t235660 = listOf(t235659.now()); Value z1_99402 = element(t235660, 0.0); Value q2_99403 = element(t235660, 1.0);
{
if (less(z1_99402, z_99393, 2)) {
continue;
}
double n3_99404 = (truthy(fine2_99386) ? Jmax(1.0, Jround(((num(z1_99402) - num(z_99393)) / 60.0))) : 1.0);
if (truthy(q2_99403)) {
{ double e_99405 = 0.0;
for (; (e_99405 < n3_99404); (e_99405 = (e_99405 + 1.0))) {
(void)({ const Value t235662[] = {l_99377, f16637(({ const Value t235663[] = {z_99393, z1_99402, Value((e_99405 / n3_99404))}; call(G.mix3_265, undefined, t235663, uint32_t(3)); }), clip2_99383, side8_99387, k_99376), Value((-0.3)), f16637(({ const Value t235664[] = {z_99393, z1_99402, Value(((e_99405 + 1.0) / n3_99404))}; call(G.mix3_265, undefined, t235664, uint32_t(3)); }), clip2_99383, side8_99387, k_99376), Value((-0.3)), q2_99403, U2_99381}; call(band7_99384, undefined, t235662, uint32_t(7)); });
} }
} else {
(void)({ const Value t235665 = self; ({ const Value t235666[] = {k_99376, l_99377, o_99388, z_99393, z1_99402, U2_99381}; invoke(t235665, NM(1751), SITE(146889), t235666, uint32_t(6)); }); });
}
(void)(z_99393 = z1_99402);
if (less(z1_99402, deep4_99380, 3)) {
break;
}
}
}
(void)({ F6_99385; undefined; });
}
}
return undefined;
}
// off3 136756
Value f16640(Value q2_99399, Value side8_99387, Value stopNear_99382) { 
return Value(function(w16641, "", 2, {side8_99387, stopNear_99382, q2_99399}, 2));
}
// paint 137141
Value w16739(const Call& c) { Globals& G = *now_; (void)c;   Box* i_99828 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B14_99829 = c[0]; 
return ({ const Value t236310[] = {i_99828->v, B14_99829}; call(G.bystander_3805, undefined, t236310, uint32_t(2)); });
}
// dim13 139414
Value w16881(const Call& c) { (void)c;     Value c2_100397 = c[0]; Value f3_100398 = c[1]; 
return listed({Value((num(element(c2_100397, 0.0)) * num(f3_100398))), Value((num(element(c2_100397, 1.0)) * num(f3_100398))), Value((num(element(c2_100397, 2.0)) * num(f3_100398)))});
}
// where 139674
Value w16888(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_100424 = c[0]; 
Value f3_100425 = get(get(self, NM(2205), SITE(148291)), NM(123), SITE(148292)); double a2_100426 = (less(f3_100425, Value(0.0), 1) ? ({ double t237431 = G.ER_4600; (t237431 + G.OUT4_4602); }) : ({ double t237432 = G.EL_4599; (t237432 - G.OUT4_4602); }));
return Value((a2_100426 - (num(f3_100425) * num(({ const Value t237433 = self; ({ const Value t237434[] = {q2_100424}; invoke(t237433, NM(159), SITE(148293), t237434, uint32_t(1)); }); })))));
}
// function 140120
Value w16897(const Call& c) { (void)c;   const Value m3_100449 = c.fn->held_()[0]; const Value a2_100450 = c.fn->held_()[1]; const Value b_100451 = c.fn->held_()[2];  Value q2_100455 = c[0]; 
return Value((less(({ Value t237511 = get(m3_100449, NM(103), SITE(148357)); add(t237511, element(q2_100455, 0.0)); }), a2_100450, 3) && less(({ Value t237512 = get(m3_100449, NM(103), SITE(148358)); add(t237512, element(q2_100455, 0.0)); }), b_100451, 0)));
}
// closing 141748
Value w17013(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_101031 = c[0]; Value z_101032 = c[1]; Value h4_101033 = c[2]; Value side8_101034 = c[3]; Value top3_101035 = c[4]; 
if (truthy(({ const Value t238709 = ({ const Value t238708 = ({ const Value t238707 = ({ const Value t238706 = ({ const bool t238705 = !truthy(get(get(get(self, NM(4), SITE(149310)), NM(104), SITE(149311)), NM(870), SITE(149312))); t238705 ? Value(t238705) : get(self, NM(548), SITE(149313)); }); truthy(t238706) ? t238706 : get(get(self, NM(4), SITE(149314)), NM(457), SITE(149315)); }); truthy(t238707) ? t238707 : Value(less(z_101032, Value(260.0), 0)); }); truthy(t238708) ? t238708 : Value(less(top3_101035, Value(1.0), 0)); }); truthy(t238709) ? t238709 : Value(less(h4_101033, add(top3_101035, Value(10.0)), 1)); }))) {
return Value(0.0);
}
Value p_101036 = ({ const Value t238710 = self; ({ const Value t238711[] = {X_101031, G.EMPTY_4701}; invoke(t238710, NM(178), SITE(149316), t238711, uint32_t(2)); }); }); double o_101037 = std::fabs(num(({ const Value t238712[] = {p_101036, Value((less(side8_101034, Value(0.0), 0) ? (30.0 - num(z_101032)) : (num(z_101032) - 35.6)))}; call(G.unbow_4177, undefined, t238712, uint32_t(2)); })));
if (((o_101037 < 215.0) || (o_101037 > 3000.0))) {
return Value(0.0);
}
Value e_101038 = (less(side8_101034, Value(0.0), 0) ? get(p_101036, NM(768), SITE(149317)) : get(p_101036, NM(774), SITE(149318))); Value d_101039 = ({ const Value t238713[] = {Value((o_101037 - num(e_101038))), Value(620.0), Value(2500.0)}; call(G.clamp4_264, undefined, t238713, uint32_t(3)); }); double n3_101040 = (less(d_101039, Value(860.0), 0) ? 0.0 : (less(d_101039, Value(1250.0), 0) ? 1.0 : (less(d_101039, Value(1770.0), 0) ? 2.0 : 3.0))); Value a2_101041 = element(G.FARD_4706, (4.0 + n3_101040)); Value b_101042 = element(G.FARD_4706, (5.0 + n3_101040)); double v_101043 = ({ double t238714 = (num(d_101039) - num(a2_101041)); (t238714 / (num(b_101042) - num(a2_101041))); }); double x_101044 = (num(X_101031) / 40.0); double i_101045 = std::floor(x_101044); Value f3_101046 = Value(function(w17014, "f3", 1, {Value(v_101043), side8_101034, e_101038, a2_101041, b_101042, self}, 2));
return Value(({ double t238725 = ({ double t238722 = ({ Value t238720 = ({ const Value t238715[] = {({ const Value t238716[] = {({ const Value t238717[] = {Value(i_101045)}; call(f3_101046, undefined, t238717, uint32_t(1)); }), ({ const Value t238718[] = {Value((i_101045 + 1.0))}; call(f3_101046, undefined, t238718, uint32_t(1)); }), Value((x_101044 - i_101045))}; call(G.mix3_265, undefined, t238716, uint32_t(3)); }), Value(0.26), Value(0.4)}; call(G.ease_267, undefined, t238715, uint32_t(3)); }); (num(t238720) * num(({ const Value t238719[] = {Value(o_101037), Value(215.0), Value(265.0)}; call(G.ease_267, undefined, t238719, uint32_t(3)); }))); }); (t238722 * (1.0 - num(({ const Value t238721[] = {h4_101033, Value((num(top3_101035) - 60.0)), add(top3_101035, Value(10.0))}; call(G.ease_267, undefined, t238721, uint32_t(3)); })))); }); (t238725 * num(({ const Value t238723 = self; ({ const Value t238724[] = {X_101031}; invoke(t238723, NM(3483), SITE(149319), t238724, uint32_t(1)); }); }))); }));
}
// function 141828
Value w17035(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_101162 = c.fn->held_()[0];  Value i_101163 = c[0]; 
return Value(({ double t239293 = std::fabs((num(s2_101162) - num(get(i_101163, NM(103), SITE(149824))))); less(Value(t239293), add(get(G.STOP_1423, NM(123), SITE(149825)), Value(40.0)), 0); }));
}
// function 141901
Value w17045(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value col_101185 = c.fn->held_()[0]; const Value side8_101183 = c.fn->held_()[1]; const Value at19_101144 = c.fn->held_()[2]; const Value oy_101122 = c.fn->held_()[3];  Value p_101218 = c[0]; Value i_101219 = c[1]; 
Value l_101220 = element(col_101185, i_101219); Value q2_101221 = element(l_101220, (num(lengthOf(l_101220, SITE(149933))) - 1.0)); Value e_101222 = (less(side8_101183, Value(0.0), 0) ? get(p_101218, NM(768), SITE(149934)) : get(p_101218, NM(774), SITE(149935))); double o02_101223 = std::fabs(num(({ const Value t239406[] = {p_101218, Value((num(side8_101183) * num(add(e_101222, get(q2_101221, NM(473), SITE(149936))))))}; call(G.bow2_4175, undefined, t239406, uint32_t(2)); }))); Value u0_101224 = ({ const Value t239407[] = {Value((num(add(e_101222, get(q2_101221, NM(473), SITE(149937)))) - o02_101223)), Value(60.0), Value(700.0)}; call(G.ease_267, undefined, t239407, uint32_t(3)); }); Value low9_101225 = ((less(u0_101224, Value(0.02), 1) && equal(get(q2_101221, NM(729), SITE(149944)), null)) ? ({ const Value t239408 = self; ({ const Value t239409[] = {p_101218, side8_101183, Value(o02_101223), (truthy(get(self, NM(548), SITE(149942))) ? Value((num(get(p_101218, NM(552), SITE(149938))) - 30.0)) : ({ const Value t239410 = self; ({ const Value t239411[] = {get(p_101218, NM(103), SITE(149939)), add(e_101222, get(q2_101221, NM(473), SITE(149940)))}; invoke(t239410, NM(3487), SITE(149941), t239411, uint32_t(2)); }); }))}; invoke(t239408, NM(3508), SITE(149943), t239409, uint32_t(4)); }); }) : Value(0.0)); Value deep4_101226 = ((!equal(get(q2_101221, NM(729), SITE(149948)), null) || !less(u0_101224, Value(0.02), 1)) ? get(q2_101221, NM(140), SITE(149945)) : ({ const Value t239412[] = {get(q2_101221, NM(140), SITE(149946)), Value(Jmin(num(get(q2_101221, NM(140), SITE(149947))), num(low9_101225))), u0_101224}; call(G.mix3_265, undefined, t239412, uint32_t(3)); }));
if (truthy(({ const Value t239415 = ({ const Value t239414 = ({ const Value t239413 = get(self, NM(548), SITE(149949)); !truthy(t239413) ? t239413 : Value(!truthy(get(p_101218, NM(1797), SITE(149950)))); }); !truthy(t239414) ? t239414 : Value(less(u0_101224, Value(0.02), 1)); }); !truthy(t239415) ? t239415 : Value(less(deep4_101226, Value((num(get(q2_101221, NM(140), SITE(149951))) - 4.0)), 0)); }))) {
{ double j_101227 = 1.0;
for (; ({ double t239417 = j_101227; less(Value(t239417), lengthOf(l_101220, SITE(149952)), 0); }); (j_101227 = (j_101227 + 1.0))) {
{
Value g_101228 = element(l_101220, j_101227); double r4_101229 = std::fabs(num(({ const Value t239418[] = {p_101218, Value((num(side8_101183) * num(add(e_101222, get(g_101228, NM(473), SITE(149953))))))}; call(G.bow2_4175, undefined, t239418, uint32_t(2)); }))); Value u_101230 = ({ const Value t239419[] = {Value(r4_101229), Value(Jmax((0.4 * o02_101223), Jmin(460.0, (0.85 * o02_101223)))), Value((0.98 * o02_101223))}; call(G.ease_267, undefined, t239419, uint32_t(3)); });
if (less(u_101230, Value(0.0), 1)) {
{
(void)({ const Value t239421 = ({ const Value t239420[] = {get(g_101228, NM(140), SITE(149954)), Value(Jmin(num(get(g_101228, NM(140), SITE(149955))), num(deep4_101226))), u_101230}; call(G.mix3_265, undefined, t239420, uint32_t(3)); }); set(g_101228, NM(140), t239421, SITE(149956)); t239421; });
(void)({ const Value t239423 = ({ double t239422 = (num(side8_101183) * num(add(e_101222, get(g_101228, NM(473), SITE(149957))))); f17038(p_101218, Value(t239422), get(g_101228, NM(140), SITE(149958)), oy_101122); }); set(g_101228, NM(124), t239423, SITE(149959)); t239423; });
}
}
}
} }
}
(void)({ const Value t239424 = l_101220; ({ const Value t239425[] = {({ Obj* t239426 = object(6); copyInto(t239426, q2_101221); t239426->put(NM(124), f17038(p_101218, Value((num(side8_101183) * num(add(e_101222, get(q2_101221, NM(473), SITE(149960)))))), deep4_101226, oy_101122)); t239426->put(NM(140), deep4_101226); t239426->put(NM(473), add(get(q2_101221, NM(473), SITE(149961)), Value(1.0))); t239426->put(NM(334), Value(0.0)); t239426->put(NM(775), Value((less(u0_101224, Value(0.02), 1) && equal(get(q2_101221, NM(729), SITE(149962)), null)))); Value{t239426}; })}; invoke(t239424, NM(2), SITE(149963), t239425, uint32_t(1)); }); });
for (Walk t239427(listed({Value(4900.0), Value(7200.0)})); t239427.next();) { Value d_101231 = t239427.now();
{
double u_101232 = (1.0 - num(({ const Value t239428[] = {Value(((std::fabs(num(({ const Value t239429[] = {p_101218, Value((num(side8_101183) * num(add(e_101222, d_101231))))}; call(G.bow2_4175, undefined, t239429, uint32_t(2)); }))) - o02_101223) / 900.0))}; call(G.clamp4_264, undefined, t239428, uint32_t(1)); }))); Value h4_101233 = (!equal(get(q2_101221, NM(729), SITE(149972)), null) ? get(q2_101221, NM(140), SITE(149964)) : (less(u0_101224, Value(0.02), 1) ? Value(Jmin(num(deep4_101226), num(({ const Value t239430[] = {Value(({ double t239431 = (num(get(p_101218, NM(552), SITE(149965))) - 30.0); Jmin(t239431, num(get(q2_101221, NM(140), SITE(149966)))); })), get(q2_101221, NM(140), SITE(149967)), Value(u_101232)}; call(G.mix3_265, undefined, t239430, uint32_t(3)); })))) : ({ const Value t239432 = self; ({ const Value t239433[] = {p_101218, side8_101183, add(e_101222, d_101231), Value(Jmin(num(deep4_101226), num(({ const Value t239434[] = {Value(({ double t239435 = (num(get(p_101218, NM(552), SITE(149968))) - 30.0); Jmin(t239435, num(get(q2_101221, NM(140), SITE(149969)))); })), get(q2_101221, NM(140), SITE(149970)), Value(u_101232)}; call(G.mix3_265, undefined, t239434, uint32_t(3)); }))))}; invoke(t239432, NM(3118), SITE(149971), t239433, uint32_t(4)); }); }))); double o_101234 = (num(side8_101183) * num(add(e_101222, d_101231)));
(void)({ const Value t239436 = l_101220; ({ const Value t239437[] = {({ Obj* t239438 = object(6); copyInto(t239438, q2_101221); t239438->put(NM(124), (less(u0_101224, Value(0.02), 1) ? listed({({ Value t239439 = get(p_101218, NM(7), SITE(149973)); add(t239439, Value((num(get(p_101218, NM(186), SITE(149974))) * o_101234))); }), Value((num(h4_101233) - num(oy_101122))), ({ Value t239440 = get(p_101218, NM(522), SITE(149975)); add(t239440, Value((num(get(p_101218, NM(126), SITE(149976))) * o_101234))); })}) : f17038(p_101218, Value(o_101234), h4_101233, oy_101122))); t239438->put(NM(140), h4_101233); t239438->put(NM(473), d_101231); t239438->put(NM(775), Value((less(u0_101224, Value(0.02), 1) && equal(get(q2_101221, NM(729), SITE(149977)), null)))); t239438->put(NM(334), Value(({ Value t239441 = get(q2_101221, NM(334), SITE(149978)); (num(t239441) * (((u_101232 > 0.0) && less(u0_101224, Value(0.1), 0)) ? 1.0 : 0.0)); }))); Value{t239438}; })}; invoke(t239436, NM(2), SITE(149979), t239437, uint32_t(1)); }); });
}
}
return undefined;
}
// function 142127
Value w17087(const Call& c) { (void)c;   const Value X2_101391 = c.fn->held_()[0]; const Value r4_101392 = c.fn->held_()[1];  Value q2_101395 = c[0]; 
return Value((less(X2_101391, Value((num(get(q2_101395, NM(103), SITE(150059))) - num(r4_101392))), 1) && less(X2_101391, add(get(q2_101395, NM(101), SITE(150060)), r4_101392), 0)));
}
// open11 142153
Value f17096(Value p_101414, Value off3_101148) { 
return ({ const Value t239528 = off3_101148; ({ const Value t239529[] = {Value(function(w17097, "", 1, {p_101414}, 2))}; invoke(t239528, NM(73), SITE(150078), t239529, uint32_t(1)); }); });
}
// function 142475
Value w17158(const Call& c) { (void)c;     Value i_101724 = c[0]; 
return Value(equal(get(i_101724, NM(83), SITE(150632)), TX(592)));
}
// clears 142808
Value w17207(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_102096 = c[0]; Value street9_102097 = c[1]; 
return Value((truthy(street9_102097) ? 2.6 : (truthy(({ const Value t240811 = get(self, NM(271), SITE(151170)); ({ const Value t240812[] = {get(i_102096, NM(481), SITE(151171)), get(i_102096, NM(271), SITE(151172))}; invoke(t240811, NM(740), SITE(151173), t240812, uint32_t(2)); }); })) ? 4.0 : (G.ROOM2_1509 + 0.6))));
}
// function 143411
Value w17284(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value k_102656 = c[0]; 
return (truthy(({ const Value t241960 = self; ({ const Value t241961[] = {k_102656}; invoke(t241960, NM(2113), SITE(152506), t241961, uint32_t(1)); }); })) ? ({ const Value t241956 = self; ({ const Value t241957[] = {k_102656, Value(G.PIECE_4692), Value(10.0), ({ const Value t241958 = self; ({ const Value t241959[] = {k_102656}; invoke(t241958, NM(3490), SITE(152504), t241959, uint32_t(1)); }); }), Value(true)}; invoke(t241956, NM(3530), SITE(152505), t241957, uint32_t(5)); }); }) : null);
}
// plate 144108
Value w17356(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_102989 = c[0]; Value y_102990 = c[1]; Value w_102991 = c[2]; Value h4_102992 = c[3]; 
Value d_102993 = glue({TX(89), Value((num(x_102989) - (num(w_102991) / 2.0))), TX(1), Value((num(y_102990) - (num(h4_102992) / 2.0))), TX(2726), w_102991, TX(2727), h4_102992, TX(2726), Value((-num(w_102991))), TX(91)});
(void)({ const Value t243018 = self; ({ const Value t243019[] = {d_102993, TX(2612)}; invoke(t243018, NM(116), SITE(153596), t243019, uint32_t(2)); }); });
(void)({ const Value t243020 = self; ({ const Value t243021[] = {d_102993, Value(0.5), TX(70), Value(0.7)}; invoke(t243020, NM(117), SITE(153597), t243021, uint32_t(4)); }); });
return undefined;
}
// soft8 144122
Value w17359(const Call& c) { Globals& G = *now_; (void)c;     Value t_103003 = c[0]; 
(void)(t_103003 = ({ const Value t243034[] = {t_103003}; call(G.clamp4_264, undefined, t243034, uint32_t(1)); }));
return Value((1.0 - ({ double t243036 = ({ Value t243035 = t_103003; (num(t243035) * num(t_103003)); }); (t243036 * (3.0 - (2.0 * num(t_103003)))); })));
}
// function 144375
Value w17365(const Call& c) { (void)c;     Value v_103020 = c[0]; 
return Value(Jround(num(v_103020)));
}
// line6 144377
Value w17368(const Call& c) { Globals& G = *now_; (void)c;     Value l_103023 = c[0]; Value x_103024 = c[1]; 
if (less(x_103024, element(element(l_103023, 0.0), 0.0), 2)) {
return element(element(l_103023, 0.0), 1.0);
}
{ double i_103025 = 1.0;
for (; ({ double t243066 = i_103025; less(Value(t243066), lengthOf(l_103023, SITE(153615)), 0); }); (i_103025 = (i_103025 + 1.0))) {
if (less(x_103024, element(element(l_103023, i_103025), 0.0), 2)) {
return ({ const Value t243067[] = {element(element(l_103023, (i_103025 - 1.0)), 1.0), element(element(l_103023, i_103025), 1.0), Value(({ double t243069 = (num(x_103024) - num(element(element(l_103023, (i_103025 - 1.0)), 0.0))); (t243069 / Jmax(0.000001, ({ Value t243068 = element(element(l_103023, i_103025), 0.0); (num(t243068) - num(element(element(l_103023, (i_103025 - 1.0)), 0.0))); }))); }))}; call(G.mix3_265, undefined, t243067, uint32_t(3)); });
}
} }
return element(({ const Value t243070 = l_103023; ({ const Value t243071[] = {Value((-1.0))}; invoke(t243070, NM(81), SITE(153616), t243071, uint32_t(1)); }); }), 1.0);
}
// function 145431
Value w17389(const Call& c) { (void)c;     Value v_103096 = c[0]; 
return Value(Jround((num(v_103096) * 20.0)));
}
// function 145499
Value w17416(const Call& c) { (void)c;   const Value z0_103197 = c.fn->held_()[0]; const Value z1_103198 = c.fn->held_()[1]; const double n3_103199 = num(c.fn->held_()[2]);  Value __103201 = c[0]; Value i_103202 = c[1]; 
return add(z0_103197, Value((((num(z1_103198) - num(z0_103197)) * num(i_103202)) / n3_103199)));
}
// lean3 145922
Value w17470(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t243766; t243766 = ({ const Value t243767 = G.spare2_4792; if (t243767.none()) goto L243765; invoke(t243767, NM(3578), SITE(154200), nullptr, uint32_t(0)); }); L243765: t243766; });
(void)({ Value t243769; t243769 = ({ const Value t243770 = G.spare22_4793; if (t243770.none()) goto L243768; invoke(t243770, NM(3578), SITE(154201), nullptr, uint32_t(0)); }); L243768: t243769; });
(void)(G.spare2_4792 = (G.spare22_4793 = null));
return undefined;
}
// list 147214
Value w17608(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_104154 = c[0]; Value K2_104155 = c[1]; Value st6_104156 = c[2]; Value s2_104157 = c[3]; 
Value at19_104158 = get(self, NM(81), SITE(155791)); Value out10_104159 = Value(array()); Value time_104160 = ({ const Value t245633 = get(st6_104156, NM(507), SITE(155792)); truthy(t245633) ? t245633 : Value(0.0); }); Value dt_104161 = ({ const Value t245634[] = {Value(0.1), ({ const Value t245635[] = {Value(0.0), Value((num(time_104160) - num(get(self, NM(507), SITE(155793)))))}; call(G.max11_4847, undefined, t245635, uint32_t(2)); })}; call(G.min11_4846, undefined, t245634, uint32_t(2)); });
(void)({ const Value t245636 = time_104160; set(self, NM(507), t245636, SITE(155794)); t245636; });
if (!truthy(at19_104158)) {
{
(void)({ const Value t245637 = get(self, NM(117), SITE(155795)); invoke(t245637, NM(478), SITE(155796), nullptr, uint32_t(0)); });
return out10_104159;
}
}
if (({ Value t245638 = get(self, NM(103), SITE(155797)); !equal(t245638, get(at19_104158, NM(103), SITE(155798))); })) {
{
(void)({ const Value t245639 = get(self, NM(117), SITE(155799)); invoke(t245639, NM(478), SITE(155800), nullptr, uint32_t(0)); });
(void)({ const Value t245640 = get(at19_104158, NM(103), SITE(155801)); set(self, NM(103), t245640, SITE(155802)); t245640; });
}
}
Value life_104162 = get(get(K2_104155, NM(104), SITE(155803)), NM(1093), SITE(155804)); const Value t245641 = A3_104154; needObject(t245641); Value T6_104163 = get(t245641, NM(1565), SITE(155805)); Value eye5_104164 = get(t245641, NM(287), SITE(155806)); Value w_104165 = get(t245641, NM(4), SITE(155807)); Value all6_104166 = ({ Arr* t245642 = array(2); spread(t245642, get(life_104162, NM(12), SITE(155808))); spread(t245642, ({ const Value t245643 = life_104162; invoke(t245643, NM(292), SITE(155809), nullptr, uint32_t(0)); })); Value{t245642}; }); Value seen4_104167 = construct(global(NM(306), SITE(155810)), nullptr, uint32_t(0));
for (Walk t245644(all6_104166); t245644.next();) { Value a2_104168 = t245644.now();
{
Value q2_104169 = ({ const Value t245645 = get(self, NM(117), SITE(155811)); ({ const Value t245646[] = {get(a2_104168, NM(80), SITE(155812))}; invoke(t245645, NM(75), SITE(155813), t245646, uint32_t(1)); }); }); Value inside13_104170 = ({ const Value t245649 = ({ const Value t245648 = ({ const Value t245647 = get(a2_104168, NM(638), SITE(155814)); truthy(t245647) ? t245647 : get(a2_104168, NM(1167), SITE(155815)); }); truthy(t245648) ? t245648 : get(a2_104168, NM(1144), SITE(155816)); }); truthy(t245649) ? t245649 : get(a2_104168, NM(1193), SITE(155817)); });
(void)({ const Value t245650 = seen4_104167; ({ const Value t245651[] = {get(a2_104168, NM(80), SITE(155818))}; invoke(t245650, NM(307), SITE(155819), t245651, uint32_t(1)); }); });
if (!truthy(q2_104169)) {
{
if (truthy(inside13_104170)) {
continue;
}
const Value t245654 = listOf(({ const Value t245652 = self; ({ const Value t245653[] = {a2_104168}; invoke(t245652, NM(3391), SITE(155820), t245653, uint32_t(1)); }); })); Value x_104171 = element(t245654, 0.0); Value o_104172 = element(t245654, 1.0);
(void)({ const Value t245655 = get(self, NM(117), SITE(155821)); ({ const Value t245656[] = {get(a2_104168, NM(80), SITE(155822)), (q2_104169 = made(SHAPE(2395), {a2_104168, x_104171, o_104172, x_104171, o_104172, Value(0.0), ({ const Value t245657 = get(a2_104168, NM(370), SITE(155823)); truthy(t245657) ? t245657 : Value(1.0); })}))}; invoke(t245655, NM(76), SITE(155824), t245656, uint32_t(2)); }); });
}
}
(void)({ const Value t245658 = a2_104168; set(q2_104169, NM(60), t245658, SITE(155825)); t245658; });
(void)({ const Value t245659 = inside13_104170; set(q2_104169, NM(1197), t245659, SITE(155826)); t245659; });
if (!truthy(inside13_104170)) {
(void)({ const Value t245660 = ({ const Value t245664 = self; ({ const Value t245665[] = {a2_104168}; invoke(t245664, NM(3391), SITE(155829), t245665, uint32_t(1)); }); }); const Value t245661 = listOf(t245660); ({ const Value t245662 = element(t245661, 0.0); set(q2_104169, NM(2791), t245662, SITE(155827)); t245662; }); ({ const Value t245663 = element(t245661, 1.0); set(q2_104169, NM(428), t245663, SITE(155828)); t245663; }); t245660; });
}
}
}
for (Walk t245666(get(self, NM(117), SITE(155830))); t245666.next();) { const Value t245667 = listOf(t245666.now()); Value id_104173 = element(t245667, 0.0); Value q2_104174 = element(t245667, 1.0);
{
Value a2_104175 = get(q2_104174, NM(60), SITE(155831));
if (!truthy(({ const Value t245668 = seen4_104167; ({ const Value t245669[] = {id_104173}; invoke(t245668, NM(84), SITE(155832), t245669, uint32_t(1)); }); }))) {
(void)({ const bool t245670 = true; set(q2_104174, NM(1197), Value(t245670), SITE(155833)); t245670; });
}
const Value t245679 = listOf((truthy(({ const Value t245678 = ({ const Value t245677 = get(a2_104175, NM(1152), SITE(155837)); truthy(t245677) ? t245677 : Value(equal(get(a2_104175, NM(83), SITE(155838)), TX(1087))); }); truthy(t245678) ? t245678 : Value(less(get(a2_104175, NM(145), SITE(155839)), Value(0.4), 1)); })) ? ({ const Value t245671 = self; ({ const Value t245672[] = {q2_104174}; invoke(t245671, NM(15), SITE(155834), t245672, uint32_t(1)); }); }) : ({ const Value t245673 = self; ({ const Value t245674[] = {q2_104174, ({ const Value t245675 = self; ({ const Value t245676[] = {q2_104174}; invoke(t245675, NM(15), SITE(155835), t245676, uint32_t(1)); }); }), st6_104156, s2_104157}; invoke(t245673, NM(3036), SITE(155836), t245674, uint32_t(4)); }); }))); Value gx_104176 = element(t245679, 0.0); Value go__104177 = element(t245679, 1.0); double dx_104178 = (num(gx_104176) - num(get(q2_104174, NM(7), SITE(155840)))); double dz_104179 = (num(go__104177) - num(get(q2_104174, NM(171), SITE(155841)))); Value d_104180 = ({ const Value t245680[] = {Value(dx_104178), Value(dz_104179)}; call(G.hypot6_4845, undefined, t245680, uint32_t(2)); }); double pace5_104181 = (truthy(({ const Value t245683 = get(a2_104175, NM(1152), SITE(155843)); truthy(t245683) ? t245683 : ({ const Value t245682 = get(a2_104175, NM(145), SITE(155844)); !truthy(t245682) ? t245682 : get(a2_104175, NM(1161), SITE(155845)); }); })) ? 1000.0 : ({ double t245681 = (truthy(get(a2_104175, NM(563), SITE(155842))) ? 3.8 : 1.5); (t245681 * (less(d_104180, Value(7.0), 1) ? 1.7 : (less(d_104180, Value(2.5), 1) ? 1.25 : 1.0))); })); Value ours3_104182 = (truthy(({ const Value t245687 = ({ const Value t245686 = get(a2_104175, NM(1152), SITE(155847)); truthy(t245686) ? t245686 : Value(equal(get(a2_104175, NM(83), SITE(155848)), TX(1087))); }); truthy(t245687) ? t245687 : Value(less(get(a2_104175, NM(145), SITE(155849)), Value(0.4), 1)); })) ? Value(0.0) : ({ const Value t245684 = self; ({ const Value t245685[] = {q2_104174, st6_104156, s2_104157, Value((less(d_104180, Value(0.0001), 1) ? (dx_104178 / num(d_104180)) : 0.0)), Value((less(d_104180, Value(0.0001), 1) ? (dz_104179 / num(d_104180)) : 0.0))}; invoke(t245684, NM(783), SITE(155846), t245685, uint32_t(5)); }); })); Value go4_104183 = (less(ours3_104182, Value(0.0), 0) ? Value(0.0) : ({ const Value t245688[] = {d_104180, Value((pace5_104181 * num(dt_104161)))}; call(G.min11_4846, undefined, t245688, uint32_t(2)); }));
if (less(ours3_104182, Value(0.0), 1)) {
(void)({ const Value t245689 = q2_104174; const Value t245691 = get(t245689, NM(171), SITE(155850)); const Value t245692 = add(t245691, Value((((({ Value t245693 = get(q2_104174, NM(171), SITE(155851)); less(t245693, get(self, NM(753), SITE(155852)), 0); }) ? (-1.0) : 1.0) * 2.2) * num(dt_104161)))); set(t245689, NM(171), t245692, SITE(155853)); t245692; });
} else {
if (less(d_104180, Value(0.0001), 1)) {
{
(void)({ const Value t245694 = q2_104174; const Value t245696 = get(t245694, NM(7), SITE(155854)); const Value t245697 = add(t245696, Value(((dx_104178 / num(d_104180)) * num(go4_104183)))); set(t245694, NM(7), t245697, SITE(155855)); t245697; });
(void)({ const Value t245698 = q2_104174; const Value t245700 = get(t245698, NM(171), SITE(155856)); const Value t245701 = add(t245700, Value(((dz_104179 / num(d_104180)) * num(go4_104183)))); set(t245698, NM(171), t245701, SITE(155857)); t245701; });
}
}
}
(void)({ const Value t245702 = q2_104174; const Value t245704 = get(t245702, NM(762), SITE(155858)); const Value t245705 = add(t245704, (truthy(get(a2_104175, NM(1152), SITE(155859))) ? Value(0.0) : go4_104183)); set(t245702, NM(762), t245705, SITE(155860)); t245705; });
Value moves_104184 = (less(dt_104161, Value(0.0), 1) ? Value(((num(go4_104183) / num(dt_104161)) > 0.25)) : get(q2_104174, NM(2254), SITE(155861)));
(void)({ const Value t245706 = moves_104184; set(q2_104174, NM(2254), t245706, SITE(155862)); t245706; });
if (truthy(({ const Value t245707 = get(q2_104174, NM(1197), SITE(155863)); !truthy(t245707) ? t245707 : Value(((num(d_104180) - num(go4_104183)) < 0.05)); }))) {
{
(void)({ const Value t245708 = get(self, NM(117), SITE(155864)); ({ const Value t245709[] = {id_104173}; invoke(t245708, NM(115), SITE(155865), t245709, uint32_t(1)); }); });
continue;
}
}
Value X_104185 = ({ Value t245710 = get(at19_104158, NM(103), SITE(155866)); add(t245710, get(q2_104174, NM(7), SITE(155867))); }); Value lay5_104186 = (truthy(({ const Value t245711[] = {get(q2_104174, NM(7), SITE(155870)), Value(1.0)}; call(G.lat_1751, undefined, t245711, uint32_t(2)); })) ? get(q2_104174, NM(171), SITE(155868)) : get(q2_104174, NM(171), SITE(155869))); Value p_104187 = ({ const Value t245712 = T6_104163; ({ const Value t245713[] = {X_104185, Value(object())}; invoke(t245712, NM(81), SITE(155871), t245713, uint32_t(2)); }); }); double c2_104188 = std::cos(num(get(p_104187, NM(60), SITE(155872)))); double n3_104189 = std::sin(num(get(p_104187, NM(60), SITE(155873)))); double ex_104190 = ({ Value t245715 = ({ Value t245714 = get(p_104187, NM(7), SITE(155874)); add(t245714, Value((c2_104188 * num(lay5_104186)))); }); (num(t245715) - num(element(eye5_104164, 0.0))); }); double ez_104191 = ({ Value t245717 = ({ Value t245716 = get(p_104187, NM(522), SITE(155875)); add(t245716, Value((n3_104189 * num(lay5_104186)))); }); (num(t245717) - num(element(eye5_104164, 2.0))); }); Value r4_104192 = ({ const Value t245719 = ({ const Value t245718[] = {Value(ex_104190), Value(ez_104191)}; call(G.hypot6_4845, undefined, t245718, uint32_t(2)); }); truthy(t245719) ? t245719 : Value(1.0); });
Value mx_104193 = (truthy(moves_104184) ? Value(dx_104178) : ({ const Value t245720 = get(a2_104175, NM(370), SITE(155876)); truthy(t245720) ? t245720 : Value(1.0); })); double mo_104194 = (truthy(moves_104184) ? dz_104179 : 0.0); double wx_104195 = ((n3_104189 * num(mx_104193)) + (c2_104188 * mo_104194)); double wz_104196 = (((-c2_104188) * num(mx_104193)) + (n3_104189 * mo_104194)); double see3_104197 = (((wx_104195 * (-ez_104191)) + (wz_104196 * ex_104190)) / num(r4_104192));
if (({ Value t245723 = ({ const Value t245721[] = {Value(see3_104197)}; call(G.abs11_4844, undefined, t245721, uint32_t(1)); }); less(t245723, Value((0.12 * num(({ const Value t245722[] = {mx_104193, Value(mo_104194)}; call(G.hypot6_4845, undefined, t245722, uint32_t(2)); })))), 1); })) {
(void)({ const Value t245725 = ({ const Value t245724[] = {Value(see3_104197)}; call(G.sign3_4848, undefined, t245724, uint32_t(1)); }); set(q2_104174, NM(370), t245725, SITE(155877)); t245725; });
}
Value walk6_104198 = (!truthy(moves_104184) ? ({ 0.0; undefined; }) : (truthy(get(a2_104175, NM(1161), SITE(155882))) ? get(q2_104174, NM(762), SITE(155878)) : Value(({ double t245729 = ({ double t245727 = ({ Value t245726 = get(q2_104174, NM(762), SITE(155879)); (num(t245726) / (truthy(get(a2_104175, NM(563), SITE(155880))) ? 1.05 : 0.72)); }); (t245727 * num(G.PI9_4849)); }); (t245729 / num(({ const Value t245728 = get(a2_104175, NM(152), SITE(155881)); truthy(t245728) ? t245728 : Value(1.0); }))); })))); Value pose4_104199 = ((less(d_104180, Value(0.6), 1) && !truthy(get(a2_104175, NM(1161), SITE(155884)))) ? TX(509) : get(a2_104175, NM(361), SITE(155883)));
Value B14_104200 = ({ const Value t245731 = get(a2_104175, NM(1161), SITE(155885)); !truthy(t245731) ? t245731 : ({ Value t245730 = G.BEASTS_2038; element(t245730, get(a2_104175, NM(1161), SITE(155886))); }); }); Value k_104201 = ({ const Value t245732 = get(a2_104175, NM(152), SITE(155887)); truthy(t245732) ? t245732 : Value(1.0); }); Value air_104202 = (truthy(({ const Value t245733 = B14_104200; !truthy(t245733) ? t245733 : get(a2_104175, NM(145), SITE(155889)); })) ? get(a2_104175, NM(145), SITE(155888)) : Value(0.0)); double span7_104203 = (less(get(a2_104175, NM(390), SITE(155892)), Value(0.02), 1) ? (num(({ const Value t245738 = ({ Value t245735; t245735 = ({ const Value t245737 = ({ Value t245736 = G.FOWL_2003; element(t245736, get(a2_104175, NM(1161), SITE(155890))); }); if (t245737.none()) goto L245734; get(t245737, NM(604), SITE(155891)); }); L245734: t245735; }); truthy(t245738) ? t245738 : Value(0.0); })) * num(k_104201)) : 0.0); Value up6_104204 = (truthy(span7_104203) ? Value((((num(get(B14_104200, NM(227), SITE(155893))) * num(k_104201)) + (span7_104203 * 0.55)) + 0.1)) : (truthy(get(a2_104175, NM(1152), SITE(155898))) ? ({ const Value t245739[] = {Value(2.4), Value((num(({ const Value t245740 = get(a2_104175, NM(62), SITE(155894)); truthy(t245740) ? t245740 : Value(0.0); })) * 0.8))}; call(G.max11_4847, undefined, t245739, uint32_t(2)); }) : (truthy(B14_104200) ? Value(((num(({ const Value t245741[] = {({ const Value t245742 = get(B14_104200, NM(226), SITE(155895)); truthy(t245742) ? t245742 : Value(0.0); }), Value((num(get(B14_104200, NM(227), SITE(155896))) * 1.35))}; call(G.max11_4847, undefined, t245741, uint32_t(2)); })) * num(k_104201)) + 0.3)) : ({ double t245744 = (2.55 * num(k_104201)); add(Value(t245744), ({ const Value t245743 = get(a2_104175, NM(145), SITE(155897)); truthy(t245743) ? t245743 : Value(0.0); })); })))); Value wide4_104205 = (truthy(span7_104203) ? ({ const Value t245745[] = {Value(((num(get(B14_104200, NM(227), SITE(155899))) * 2.4) * num(k_104201))), Value((span7_104203 * 1.2))}; call(G.max11_4847, undefined, t245745, uint32_t(2)); }) : (truthy(get(a2_104175, NM(1152), SITE(155905))) ? ({ const Value t245746[] = {Value(3.0), Value((num(({ const Value t245747 = get(a2_104175, NM(62), SITE(155900)); truthy(t245747) ? t245747 : Value(0.0); })) * 1.2))}; call(G.max11_4847, undefined, t245746, uint32_t(2)); }) : Value((truthy(B14_104200) ? ((num(({ const Value t245748[] = {({ const Value t245749 = get(B14_104200, NM(62), SITE(155901)); truthy(t245749) ? t245749 : Value(0.0); }), get(B14_104200, NM(227), SITE(155902)), Value(0.5)}; call(G.max11_4847, undefined, t245748, uint32_t(3)); })) * 2.4) * num(k_104201)) : (truthy(({ const bool t245750 = equal(get(a2_104175, NM(84), SITE(155903)), TX(647)); t245750 ? Value(t245750) : get(a2_104175, NM(220), SITE(155904)); })) ? 3.0 : 2.3)))));
Value dir_104206 = get(q2_104174, NM(370), SITE(155906));
(void)({ const Value t245751 = out10_104159; ({ const Value t245752[] = {made(SHAPE(2396), {add(TX(3123), id_104173), X_104185, lay5_104186, ({ Value t245753 = get(at19_104158, NM(103), SITE(155907)); add(t245753, get(a2_104175, NM(7), SITE(155908))); }), get(a2_104175, NM(522), SITE(155909)), wide4_104205, up6_104204, Value((truthy(span7_104203) ? (0.25 + (span7_104203 * 0.3)) : 0.25)), ({ Value t245759 = ({ const Value t245754 = w_104165; ({ const Value t245755[] = {X_104185}; invoke(t245754, NM(42), SITE(155910), t245755, uint32_t(1)); }); }); add(t245759, ({ const Value t245758 = air_104202; truthy(t245758) ? t245758 : ({ const Value t245756 = self; ({ const Value t245757[] = {get(q2_104174, NM(7), SITE(155911)), lay5_104186}; invoke(t245756, NM(898), SITE(155912), t245757, uint32_t(2)); }); }); })); }), (truthy(get(a2_104175, NM(1152), SITE(155914))) ? Value(0.0) : ({ const Value t245760[] = {get(a2_104175, NM(1161), SITE(155913)), k_104201}; call(G.fullAt_2049, undefined, t245760, uint32_t(2)); })), Value(function(w17609, "paint", 0, {life_104162, K2_104155, a2_104175, dir_104206, air_104202, walk6_104198, pose4_104199, q2_104174, lay5_104186, self}, 2))})}; invoke(t245751, NM(2), SITE(155915), t245752, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t245761 = get(st6_104156, NM(685), SITE(155916)); !truthy(t245761) ? t245761 : Value(!equal(get(at19_104158, NM(83), SITE(155917)), TX(55))); }))) {
{
Value len3_104207 = ({ const Value t245762 = get(st6_104156, NM(85), SITE(155918)); truthy(t245762) ? t245762 : Value(4.5); }); Value f3_104208 = f1280(K2_104155, at19_104158, get(st6_104156, NM(685), SITE(155919)), s2_104157, len3_104207, Value(true));
if (truthy(f3_104208)) {
{
Value off3_104209 = (truthy(({ const Value t245764[] = {Value((num(s2_104157) - num(get(at19_104158, NM(103), SITE(155922))))), get(self, NM(1892), SITE(155923))}; call(G.inYard_1747, undefined, t245764, uint32_t(2)); })) ? get(self, NM(1892), SITE(155920)) : ({ const Value t245763 = get(st6_104156, NM(442), SITE(155921)); truthy(t245763) ? t245763 : Value(9.0); })); const Value t245766 = listOf(({ const Value t245765[] = {len3_104207}; call(G.capOf_2127, undefined, t245765, uint32_t(1)); })); Value cap5_104210 = element(t245766, 0.0); Value near14_104211 = element(t245766, 1.0);
(void)({ const Value t245767 = out10_104159; ({ const Value t245768[] = {made(SHAPE(2397), {TX(13959), ({ Value t245769 = add(s2_104157, cap5_104210); add(t245769, Value((0.55 * (truthy(near14_104211) ? 0.0 : 1.0)))); }), add(off3_104209, Value(({ Value t245771 = ({ const Value t245770[] = {Value((11.8 - num(off3_104209)))}; call(G.sign3_4848, undefined, t245770, uint32_t(1)); }); (num(t245771) * (1.45 - num(near14_104211))); }))), add(add(s2_104157, cap5_104210), Value(0.55)), Value(17.35), Value(2.6), Value(2.3), Value(0.2), ({ const Value t245772[] = {TX(1123)}; call(G.fullAt_2049, undefined, t245772, uint32_t(1)); }), element(f3_104208, 1.0)})}; invoke(t245767, NM(2), SITE(155924), t245768, uint32_t(1)); }); });
}
}
}
}
return out10_104159;
}
// function 148288
Value w17660(const Call& c) { (void)c;   const Value was_104484 = c.fn->held_()[0]; const Value i_104482 = c.fn->held_()[1]; const Value v_104483 = c.fn->held_()[2];  Value q2_104487 = c[0]; Value n3_104488 = c[1]; 
return ({ const Value t246718 = global(NM(50), SITE(156774)); ({ const Value t246719[] = {({ const Value t246720 = element(was_104484, n3_104488); truthy(t246720) ? t246720 : Value(object()); }), element(q2_104487, 3.0), made(SHAPE(2411), {Value(({ Value t246722 = ({ Value t246721 = get(i_104482, NM(481), SITE(156775)); add(t246721, element(q2_104487, 1.0)); }); (num(t246722) - num(get(v_104483, NM(103), SITE(156776)))); })), get(v_104483, NM(271), SITE(156777)), add(Value((num(get(v_104483, NM(532), SITE(156778))) * 8.0)), n3_104488), Value(0.0), ({ const Value t246723 = get(element(q2_104487, 3.0), NM(442), SITE(156779)); truthy(t246723) ? t246723 : Value(1.0); })})}; invoke(t246718, NM(55), SITE(156780), t246719, uint32_t(3)); }); });
}
// canAhead 149050
Value w17714(const Call& c) { Globals& G = *now_; (void)c;      
if (equal(G.can4_4974, null)) {
{
(void)({ const Value t247359 = G.GL2_4867; invoke(t247359, NM(743), SITE(157318), nullptr, uint32_t(0)); });
(void)(G.can4_4974 = Value(!!truthy(get(G.GL2_4867, NM(830), SITE(157319)))));
}
}
return G.can4_4974;
}
// gleam 149877
Value w17803(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_105302 = c[0]; Value y_105303 = c[1]; Value c2_105304 = c[2]; Value a2_105305 = c[3]; 
Value e_105306 = get(self, NM(287), SITE(158912)); double E2_105307 = ({ Value t249070 = element(e_105306, 1.0); (num(t249070) - num(element(y_105303, 1.0))); }); double H7_105308 = ({ Value t249071 = element(p_105302, 1.0); (num(t249071) - num(element(y_105303, 1.0))); });
if (((E2_105307 < 0.2) || (H7_105308 < 0.2))) {
return undefined;
}
double u_105309 = (E2_105307 / (E2_105307 + H7_105308)); double x_105310 = (({ Value t249072 = element(p_105302, 0.0); (num(t249072) - num(element(e_105306, 0.0))); }) * u_105309); double z_105311 = (({ Value t249073 = element(p_105302, 2.0); (num(t249073) - num(element(e_105306, 2.0))); }) * u_105309); double d_105312 = Jhypot(x_105310, z_105311);
if (((d_105312 < 1.0) || (d_105312 > 60.0))) {
return undefined;
}
double r4_105313 = (0.55 + (d_105312 * 0.02)); double k_105314 = (1.0 / ({ const double t249074 = d_105312; truthy(t249074) ? t249074 : 1.0; })); double S44_105315 = (0.5 + (d_105312 * 0.075)); Value q2_105316 = listed({add(element(e_105306, 0.0), Value(x_105310)), add(element(y_105303, 1.0), Value(0.02)), add(element(e_105306, 2.0), Value(z_105311))});
for (Walk t249075(listed({listed({Value((-1.0)), Value(0.5)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.5)})})); t249075.next();) { const Value t249076 = listOf(t249075.now()); Value t_105317 = element(t249076, 0.0); Value g_105318 = element(t249076, 1.0);
(void)({ const Value t249077 = self; ({ const Value t249078[] = {listed({({ Value t249079 = element(q2_105316, 0.0); add(t249079, Value((((x_105310 * k_105314) * num(t_105317)) * S44_105315))); }), element(q2_105316, 1.0), ({ Value t249080 = element(q2_105316, 2.0); add(t249080, Value((((z_105311 * k_105314) * num(t_105317)) * S44_105315))); })}), Value((r4_105313 * 1.25)), c2_105304, Value(({ double t249082 = ((num(a2_105305) * 0.2) * num(g_105318)); (t249082 * (1.0 - num(({ const Value t249081[] = {Value(d_105312), Value(28.0), Value(60.0)}; call(G.ease_267, undefined, t249081, uint32_t(3)); })))); })), listed({Value(0.0), Value(0.0)})}; invoke(t249077, NM(1059), SITE(158913), t249078, uint32_t(5)); }); });
}
return undefined;
}
// upright3 150211
Value w17837(const Call& c) { (void)c;     Value box11_105594 = c[0]; 
return Value((equal(Value(kindOf(globalOr(NM(9)))), TX(0)) ? ({ Value t249650 = get(box11_105594, NM(140), SITE(159333)); less(t249650, get(box11_105594, NM(4), SITE(159334)), 1); }) : ({ Value t249651 = global(NM(10), SITE(159335)); less(t249651, global(NM(9), SITE(159336)), 1); })));
}
// constructor 150249
Value w17843(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)({ const Value t249692[] = {call(G.sheet6_4984, undefined, nullptr, uint32_t(0))}; superCall(self, c.fn, t249692, uint32_t(1), fresh); });
(void)({ Value t249694 = get(self, NM(103), SITE(159354)); ({ const Value t249693 = Value(function(w17844, "", 0, {}, 2)); set(t249694, NM(1961), t249693, SITE(159355)); t249693; }); });
return self;
}
// function 150480
Value w17874(const Call& c) { (void)c;   Box* q2_105745 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value box11_105744 = c.fn->held_()[1]; const Value C7_105747 = c.fn->held_()[2]; const double mid6_105749 = num(c.fn->held_()[3]);  Value c2_105789 = c[0]; 
return Value(((equal(get(c2_105789, NM(152), SITE(160000)), TX(5439)) && ({ Value t250272 = ({ Value t250271 = get(q2_105745->v, NM(868), SITE(160001)); add(t250271, Value(({ double t250270 = ({ Value t250269 = get(c2_105789, NM(61), SITE(160002)); (num(t250269) - num(get(c2_105789, NM(8), SITE(160003)))); }); (t250270 * num(get(q2_105745->v, NM(152), SITE(160004)))); }))); }); less(t250272, Value((num(get(box11_105744, NM(140), SITE(160005))) - 124.0)), 1); })) && (equal(get(C7_105747, NM(271), SITE(160014)), TX(9)) ? ({ double t250275 = (mid6_105749 + ({ double t250274 = ({ Value t250273 = get(c2_105789, NM(7), SITE(160006)); (num(t250273) - num(get(c2_105789, NM(61), SITE(160007)))); }); (t250274 * num(get(q2_105745->v, NM(152), SITE(160008)))); })); (t250275 < (num(get(box11_105744, NM(4), SITE(160009))) * 0.44)); }) : ({ double t250278 = (mid6_105749 + ({ Value t250277 = ({ Value t250276 = get(c2_105789, NM(7), SITE(160010)); add(t250276, get(c2_105789, NM(61), SITE(160011))); }); (num(t250277) * num(get(q2_105745->v, NM(152), SITE(160012)))); })); (t250278 > (num(get(box11_105744, NM(4), SITE(160013))) * 0.56)); }))));
}
// ease8 150636
Value w17885(const Call& c) { Globals& G = *now_; (void)c;     Value x_105829 = c[0]; Value a2_105830 = c[1]; Value b_105831 = c[2]; 
(void)(x_105829 = ({ const Value t250301[] = {Value(({ double t250302 = (num(x_105829) - num(a2_105830)); (t250302 / (num(b_105831) - num(a2_105830))); }))}; call(G.clamp18_5006, undefined, t250301, uint32_t(1)); }));
return Value(({ double t250304 = ({ Value t250303 = x_105829; (num(t250303) * num(x_105829)); }); (t250304 * (3.0 - (2.0 * num(x_105829)))); }));
}
// lit8 151155
Value f17917(double v_106183, Value L5_106155) { 
return ({ const Value t251081 = ({ const Value t251079 = L5_106155; ({ const Value t251080[] = {listed({Value(226.0), Value(234.0), Value(240.0)})}; invoke(t251079, NM(193), SITE(160644), t251080, uint32_t(1)); }); }); ({ const Value t251082[] = {Value(function(w17918, "", 1, {Value(v_106183), L5_106155}, 2))}; invoke(t251081, NM(16), SITE(160645), t251082, uint32_t(1)); }); });
}
// draw 151508
Value w17941(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_106247 = c[0]; Value px3_106248 = c[1]; Value py2_106249 = c[2]; Value k_106250 = c[3]; Value span7_106251 = c[4]; Value t251173 = c[5]; if (t251173.undef()) t251173 = null; Value from4_106252 = t251173; 
if ((((!G.DOM10_5022 || !truthy(lengthOf(get(self, NM(117), SITE(160712)), SITE(160713)))) || less(get(self, NM(585), SITE(160714)), Value(0.05), 0)) || less(k_106250, Value(9.0), 0))) {
return undefined;
}
double calm2_106253 = (1.0 - num(({ const Value t251174[] = {get(self, NM(505), SITE(160715)), Value(3.0), Value(9.0)}; call(G.ease9_5024, undefined, t251174, uint32_t(3)); })));
if ((calm2_106253 <= 0.02)) {
return undefined;
}
Value M7_106254 = ({ const Value t251175 = x_106247; invoke(t251175, NM(471), SITE(160716), nullptr, uint32_t(0)); }); Value D11_106255 = get(M7_106254, NM(60), SITE(160717)); Value cv_106256 = get(x_106247, NM(1626), SITE(160718));
if ((!less(D11_106255, Value(0.0), 1) || (std::fabs(num(get(M7_106254, NM(129), SITE(160719)))) > 0.01))) {
return undefined;
}
double L5_106257 = (num(add(span7_106251, Value(0.75))) * num(k_106250)); double T6_106258 = (1.5 * num(k_106250)); double X0_106259 = Jmax(0.0, std::floor(num(({ double t251176 = ((num(px3_106248) - L5_106257) * num(D11_106255)); add(Value(t251176), get(M7_106254, NM(472), SITE(160720))); })))); double Y0_106260 = Jmax(0.0, std::floor(num(({ double t251177 = ((num(py2_106249) - T6_106258) * num(D11_106255)); add(Value(t251177), get(M7_106254, NM(116), SITE(160721))); })))); double W9_106261 = (({ Value t251179 = get(cv_106256, NM(29), SITE(160722)); Jmin(num(t251179), std::ceil(num(({ double t251178 = (num(add(px3_106248, Value(L5_106257))) * num(D11_106255)); add(Value(t251178), get(M7_106254, NM(472), SITE(160723))); })))); }) - X0_106259); double H7_106262 = (({ Value t251181 = get(cv_106256, NM(42), SITE(160724)); Jmin(num(t251181), std::ceil(num(({ double t251180 = (num(py2_106249) * num(D11_106255)); add(Value(t251180), get(M7_106254, NM(116), SITE(160725))); })))); }) - Y0_106260);
if (((W9_106261 < 8.0) || (H7_106262 < 8.0))) {
return undefined;
}
if (equal(get(x_106247, NM(537), SITE(160726)), Value(true))) {
return ({ const Value t251182 = self; ({ const Value t251183[] = {x_106247, from4_106252, made(SHAPE(2450), {px3_106248, py2_106249, k_106250, span7_106251, D11_106255, Value(X0_106259), Value(Y0_106260), Value(W9_106261), Value(H7_106262), Value(calm2_106253), get(M7_106254, NM(472), SITE(160727)), get(M7_106254, NM(116), SITE(160728))})}; invoke(t251182, NM(2650), SITE(160729), t251183, uint32_t(3)); }); });
}
if (truthy(get(x_106247, NM(780), SITE(160730)))) {
return undefined;
}
double ox_106263 = X0_106259; double oy_106264 = Y0_106260; Value src_106265 = from4_106252;
if (!truthy(src_106265)) {
{
(void)(ox_106263 = (oy_106264 = 0.0));
(void)(src_106265 = (G.shot_5028 = ({ const Value t251184[] = {G.shot_5028, Value(W9_106261), Value(H7_106262)}; call(G.paper_5030, undefined, t251184, uint32_t(3)); })));
Value g_106266 = ({ const Value t251185 = G.shot_5028; ({ const Value t251186[] = {TX(20)}; invoke(t251185, NM(43), SITE(160731), t251186, uint32_t(1)); }); });
(void)({ const Value t251187 = TX(2616); set(g_106266, NM(468), t251187, SITE(160732)); t251187; });
(void)({ const Value t251188 = g_106266; ({ const Value t251189[] = {cv_106256, Value(X0_106259), Value(Y0_106260), Value(W9_106261), Value(H7_106262), Value(0.0), Value(0.0), Value(W9_106261), Value(H7_106262)}; invoke(t251188, NM(47), SITE(160733), t251189, uint32_t(9)); }); });
}
}
for (Walk t251190(get(self, NM(117), SITE(160734))); t251190.next();) { Value q2_106267 = t251190.now();
{
double u_106268 = ({ Value t251191 = get(q2_106267, NM(1245), SITE(160735)); (num(t251191) / num(get(q2_106267, NM(1093), SITE(160736)))); }); double a2_106269 = (({ double t251192 = (std::sin((M_PI * Jmin(1.0, (((u_106268 * 1.6) > 1.0) ? (0.5 + ((u_106268 - 0.625) / 0.75)) : (u_106268 * 0.8))))) * num(get(q2_106267, NM(449), SITE(160737)))); (t251192 * num(get(self, NM(585), SITE(160738)))); }) * calm2_106253); double up6_106270 = ({ Value t251193 = get(q2_106267, NM(1245), SITE(160739)); (num(t251193) * num(get(q2_106267, NM(627), SITE(160740)))); }); double tall2_106271 = (Jmin(num(get(q2_106267, NM(226), SITE(160741))), (0.12 + (up6_106270 * 1.25))) * num(k_106250));
if (((a2_106269 < 0.03) || (tall2_106271 < 5.0))) {
continue;
}
double lean6_106272 = ((-(0.05 + (0.09 * num(get(self, NM(505), SITE(160742)))))) * num(k_106250)); Value base11_106273 = add(px3_106248, Value(((num(get(q2_106267, NM(81), SITE(160743))) * num(span7_106251)) * num(k_106250))));
double w_106274 = std::ceil((((num(get(q2_106267, NM(62), SITE(160744))) * 3.4) * num(k_106250)) * num(D11_106255))); double h4_106275 = std::ceil((tall2_106271 * num(D11_106255))); double x02_106276 = Jround(((num(({ double t251194 = (num(base11_106273) * num(D11_106255)); add(Value(t251194), get(M7_106254, NM(472), SITE(160745))); })) - X0_106259) - (w_106274 / 2.0))); double y02_106277 = Jround(((num(({ double t251195 = (num(py2_106249) * num(D11_106255)); add(Value(t251195), get(M7_106254, NM(116), SITE(160746))); })) - Y0_106260) - h4_106275)); double sl_106278 = Jmax(1.0, Jround(num(D11_106255)));
(void)(G.cell_5029 = ({ const Value t251196[] = {G.cell_5029, Value(w_106274), Value(h4_106275)}; call(G.paper_5030, undefined, t251196, uint32_t(3)); }));
Value c2_106279 = ({ const Value t251197 = G.cell_5029; ({ const Value t251198[] = {TX(20)}; invoke(t251197, NM(43), SITE(160747), t251198, uint32_t(1)); }); });
(void)({ const Value t251199 = TX(493); set(c2_106279, NM(468), t251199, SITE(160748)); t251199; });
(void)({ const Value t251200 = c2_106279; ({ const Value t251201[] = {Value(0.0), Value(0.0), Value(w_106274), Value(h4_106275)}; invoke(t251200, NM(1928), SITE(160749), t251201, uint32_t(4)); }); });
{ double j_106281 = 0.0;
for (; (j_106281 < h4_106275); (void)(j_106281 = (j_106281 + sl_106278))) {
{
double m3_106282 = (((h4_106275 - j_106281) / num(D11_106255)) / num(k_106250)); double f3_106283 = (1.0 - (j_106281 / h4_106275)); double amp_106284 = ((((num(D11_106255) * num(k_106250)) * 0.034) * a2_106269) * (1.0 - (0.45 * f3_106283))); double dx_106285 = (amp_106284 * num(({ Value t251205 = ({ const Value t251203[] = {Value(((m3_106282 * 6.0) - (up6_106270 * 6.0))), get(q2_106267, NM(103), SITE(160750))}; call(G.noise3_5026, undefined, t251203, uint32_t(2)); }); add(t251205, Value((0.3 * num(({ const Value t251204[] = {Value(((m3_106282 * 13.0) - (up6_106270 * 12.0))), add(get(q2_106267, NM(103), SITE(160751)), Value(3.0))}; call(G.noise3_5026, undefined, t251204, uint32_t(2)); }))))); }))); double dy_106286 = ((amp_106284 * 0.4) * num(({ const Value t251206[] = {Value(((m3_106282 * 7.0) - (up6_106270 * 8.0))), add(get(q2_106267, NM(103), SITE(160752)), Value(5.0))}; call(G.noise3_5026, undefined, t251206, uint32_t(2)); }))); Value sx_106287 = ({ const Value t251207[] = {Value((x02_106276 + dx_106285)), Value(0.0), Value((W9_106261 - 1.0))}; call(G.clamp20_5023, undefined, t251207, uint32_t(3)); }); Value sy_106288 = ({ const Value t251208[] = {Value(((y02_106277 + j_106281) + dy_106286)), Value(0.0), Value((H7_106262 - sl_106278))}; call(G.clamp20_5023, undefined, t251208, uint32_t(3)); }); double sw_106289 = Jmin(w_106274, (W9_106261 - num(sx_106287)));
if ((sw_106289 > 1.0)) {
(void)({ const Value t251209 = c2_106279; ({ const Value t251210[] = {src_106265, add(Value(ox_106263), sx_106287), add(Value(oy_106264), sy_106288), Value(sw_106289), Value(sl_106278), Value(0.0), Value(j_106281), Value(sw_106289), Value(sl_106278)}; invoke(t251209, NM(47), SITE(160753), t251210, uint32_t(9)); }); });
}
}
} }
{
double b_106290 = (((0.02 * num(k_106250)) * num(D11_106255)) * a2_106269);
(void)({ const double t251211 = 0.5; set(c2_106279, NM(30), Value(t251211), SITE(160754)); t251211; });
(void)({ const Value t251212 = c2_106279; ({ const Value t251213[] = {G.cell_5029, Value(0.0), Value(0.0), Value(w_106274), Value(h4_106275), Value(b_106290), Value(((-b_106290) * 0.6)), Value(w_106274), Value(h4_106275)}; invoke(t251212, NM(47), SITE(160755), t251213, uint32_t(9)); }); });
(void)({ const double t251214 = 0.33; set(c2_106279, NM(30), Value(t251214), SITE(160756)); t251214; });
(void)({ const Value t251215 = c2_106279; ({ const Value t251216[] = {G.cell_5029, Value(0.0), Value(0.0), Value(w_106274), Value(h4_106275), Value((-b_106290)), Value((b_106290 * 0.6)), Value(w_106274), Value(h4_106275)}; invoke(t251215, NM(47), SITE(160757), t251216, uint32_t(9)); }); });
(void)({ const double t251217 = 1.0; set(c2_106279, NM(30), Value(t251217), SITE(160758)); t251217; });
}
(void)({ const Value t251218 = TX(2071); set(c2_106279, NM(468), t251218, SITE(160759)); t251218; });
Value G23_106280 = ({ const Value t251219 = c2_106279; ({ const Value t251220[] = {Value(0.0), Value(0.0), Value(w_106274), Value(0.0)}; invoke(t251219, NM(301), SITE(160760), t251220, uint32_t(4)); }); });
(void)({ const Value t251221 = G23_106280; ({ const Value t251222[] = {Value(0.0), TX(308)}; invoke(t251221, NM(45), SITE(160761), t251222, uint32_t(2)); }); });
(void)({ const Value t251223 = G23_106280; ({ const Value t251224[] = {Value(0.3), TX(14028)}; invoke(t251223, NM(45), SITE(160762), t251224, uint32_t(2)); }); });
(void)({ const Value t251225 = G23_106280; ({ const Value t251226[] = {Value(0.7), TX(14028)}; invoke(t251225, NM(45), SITE(160763), t251226, uint32_t(2)); }); });
(void)({ const Value t251227 = G23_106280; ({ const Value t251228[] = {Value(1.0), TX(308)}; invoke(t251227, NM(45), SITE(160764), t251228, uint32_t(2)); }); });
(void)({ const Value t251229 = G23_106280; set(c2_106279, NM(27), t251229, SITE(160765)); t251229; });
(void)({ const Value t251230 = c2_106279; ({ const Value t251231[] = {Value(0.0), Value(0.0), Value(w_106274), Value(h4_106275)}; invoke(t251230, NM(46), SITE(160766), t251231, uint32_t(4)); }); });
(void)(G23_106280 = ({ const Value t251232 = c2_106279; ({ const Value t251233[] = {Value(0.0), Value(0.0), Value(0.0), Value(h4_106275)}; invoke(t251232, NM(301), SITE(160767), t251233, uint32_t(4)); }); }));
(void)({ const Value t251234 = G23_106280; ({ const Value t251235[] = {Value(0.0), TX(308)}; invoke(t251234, NM(45), SITE(160768), t251235, uint32_t(2)); }); });
(void)({ const Value t251236 = G23_106280; ({ const Value t251237[] = {Value(0.35), TX(2875)}; invoke(t251236, NM(45), SITE(160769), t251237, uint32_t(2)); }); });
(void)({ const Value t251238 = G23_106280; ({ const Value t251239[] = {Value(0.9), TX(15)}; invoke(t251238, NM(45), SITE(160770), t251239, uint32_t(2)); }); });
(void)({ const Value t251240 = G23_106280; ({ const Value t251241[] = {Value(1.0), TX(308)}; invoke(t251240, NM(45), SITE(160771), t251241, uint32_t(2)); }); });
(void)({ const Value t251242 = G23_106280; set(c2_106279, NM(27), t251242, SITE(160772)); t251242; });
(void)({ const Value t251243 = c2_106279; ({ const Value t251244[] = {Value(0.0), Value(0.0), Value(w_106274), Value(h4_106275)}; invoke(t251243, NM(46), SITE(160773), t251244, uint32_t(4)); }); });
(void)({ const Value t251245 = x_106247; ({ const Value t251246[] = {G.cell_5029, Value(0.0), Value(0.0), Value(w_106274), Value(h4_106275), Value((((X0_106259 + x02_106276) - num(get(M7_106254, NM(472), SITE(160774)))) / num(D11_106255))), Value((((Y0_106260 + y02_106277) - num(get(M7_106254, NM(116), SITE(160775)))) / num(D11_106255))), Value((w_106274 / num(D11_106255))), Value((h4_106275 / num(D11_106255)))}; invoke(t251245, NM(47), SITE(160776), t251246, uint32_t(9)); }); });
}
}
return undefined;
}
// function 151669
Value w17951(const Call& c) { (void)c;   const double belt2_106348 = num(c.fn->held_()[0]);  Value p_106353 = c[0]; 
return Value(less(element(p_106353, 1.0), Value(belt2_106348), 0));
}
// suit 152749
Value w18033(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ Obj* t252264 = object(2); copyInto(t252264, get(G.LOOKS5_5076, NM(362), SITE(161537))); copyInto(t252264, ({ const Value t252265[] = {get(self, NM(532), SITE(161538)), ({ const Value t252270 = get(self, NM(1757), SITE(161539)); truthy(t252270) ? t252270 : ({ Value t252267; t252267 = ({ const Value t252269 = ({ const Value t252268[] = {get(self, NM(425), SITE(161540))}; call(G.worn_383, undefined, t252268, uint32_t(1)); }); if (t252269.none()) goto L252266; get(t252269, NM(186), SITE(161541)); }); L252266: t252267; }); })}; call(G.dress_726, undefined, t252265, uint32_t(2)); })); Value{t252264}; });
}
// function 155148
Value w18197(const Call& c) { (void)c;   const Value r4_107956 = c.fn->held_()[0]; const Value l_107955 = c.fn->held_()[1];  Value v_107957 = c[0]; const Value t255960 = listOf(c[1]); Value a2_107958 = element(t255960, 0.0); Value b_107959 = element(t255960, 1.0); Value top3_107960 = element(t255960, 2.0); 
return ((less(a2_107958, r4_107956, 0) && less(b_107959, l_107955, 1)) ? Value(Jmin(num(v_107957), num(top3_107960))) : v_107957);
}
// draw 155444
Value w18233(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_108122 = c[0]; Value rival_108123 = c[1]; Value dt_108124 = c[2]; 
(void)({ const Value t256520 = get(self, NM(103), SITE(165339)); ({ const Value t256521[] = {Value(!truthy(({ Value t256523; t256523 = ({ const Value t256524 = get(self, NM(1603), SITE(165340)); if (t256524.none()) goto L256522; get(t256524, NM(280), SITE(165341)); }); L256522: t256523; })))}; invoke(t256520, NM(2650), SITE(165342), t256521, uint32_t(1)); }); });
{ Finally fin_256525([&] {
(void)({ const Value t256526 = get(self, NM(103), SITE(165343)); invoke(t256526, NM(101), SITE(165344), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t256527 = self; ({ const Value t256528[] = {t_108122, rival_108123, dt_108124}; invoke(t256527, NM(193), SITE(165345), t256528, uint32_t(3)); }); });
}
}
return undefined;
}
// set8 156466
Value f18336(Value k_108534, Value name_108535, double lo_108536, Value hi_108537, double st6_108538, Value note2_108539, Value open11_108525) { 
return glue({TX(14232), name_108535, TX(14233), k_108534, TX(14234), k_108534, TX(14235), Value(lo_108536), TX(14236), hi_108537, TX(14237), Value(st6_108538), TX(14238), (equal(k_108534, TX(54)) ? TX(2) : (truthy(open11_108525) ? TX(2) : TX(2958))), TX(14239), note2_108539, TX(14240)});
}
// function 156484
Value w18343(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value t2_108551 = c.fn->held_()[0]; Box* was_108552 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
Value now5_108553 = ({ Value t258118 = add(get(t2_108551, NM(3865), SITE(166940)), TX(2687)); add(t258118, get(t2_108551, NM(3907), SITE(166941))); });
if (truthy(({ const bool t258119 = !equal(now5_108553, was_108552->v); !t258119 ? Value(t258119) : get(t2_108551, NM(3865), SITE(166942)); }))) {
{
(void)(was_108552->v = now5_108553);
(void)({ const Value t258120 = self; invoke(t258120, NM(271), SITE(166943), nullptr, uint32_t(0)); });
(void)({ Value t258122; t258122 = ({ const Value t258125 = ({ const Value t258123 = get(self, NM(100), SITE(166944)); ({ const Value t258124[] = {TX(14158)}; invoke(t258123, NM(2586), SITE(166945), t258124, uint32_t(1)); }); }); if (t258125.none()) goto L258121; ({ const Value t258126[] = {made(SHAPE(2529), {TX(14159), TX(11)})}; invoke(t258125, NM(3902), SITE(166946), t258126, uint32_t(1)); }); }); L258121: t258122; });
}
}
return undefined;
}
// before 157326
Value w18414(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value H7_108756 = c[0]; Value dt_108757 = c[1]; 
(void)({ const Value t258699 = H7_108756; set(self, NM(552), t258699, SITE(167484)); t258699; });
if (truthy(lengthOf(get(self, NM(2499), SITE(167485)), SITE(167486)))) {
for (Walk t258700(({ const Value t258701 = get(self, NM(2499), SITE(167487)); ({ const Value t258702[] = {Value(0.0)}; invoke(t258701, NM(540), SITE(167488), t258702, uint32_t(1)); }); })); t258700.next();) { Value a2_108764 = t258700.now();
(void)({ const Value t258703 = self; ({ const Value t258704[] = {Value((-1.0)), a2_108764}; invoke(t258703, NM(2198), SITE(167489), t258704, uint32_t(2)); }); });
}
}
Value c2_108758 = get(get(self, NM(153), SITE(167490)), NM(2227), SITE(167491)); Value F6_108759 = get(self, NM(1398), SITE(167492));
(void)({ const double t258705 = (num(c2_108758) - (num(dt_108757) * 1000.0)); set(self, NM(456), Value(t258705), SITE(167493)); t258705; });
{ double i_108765 = 0.0;
for (; (i_108765 < 3.0); (i_108765 = (i_108765 + 1.0))) {
if (truthy(element(F6_108759, i_108765))) {
{
if (truthy(i_108765)) {
(void)({ const Value t258707 = self; ({ const Value t258708[] = {H7_108756, element(F6_108759, i_108765)}; invoke(t258707, NM(2393), SITE(167494), t258708, uint32_t(2)); }); });
} else {
(void)({ const Value t258709 = self; ({ const Value t258710[] = {H7_108756, element(F6_108759, i_108765)}; invoke(t258709, NM(3937), SITE(167495), t258710, uint32_t(2)); }); });
}
(void)({ const Value t258711 = null; put(F6_108759, Value(i_108765), t258711); t258711; });
}
}
} }
Value W9_108760 = get(H7_108756, NM(219), SITE(167496)); bool still13_108761 = (std::fabs(num(get(get(H7_108756, NM(1077), SITE(167497)), NM(296), SITE(167498)))) < 0.3); bool early3_108762 = (equal(get(W9_108760, NM(1913), SITE(167499)), TX(2398)) || equal(get(W9_108760, NM(1913), SITE(167500)), TX(616)));
(void)({ const double t258713 = ({ const double t258712 = 0.0; set(self, NM(3926), Value(t258712), SITE(167501)); t258712; }); set(self, NM(2057), Value(t258713), SITE(167502)); t258713; });
if (early3_108762) {
(void)({ Value t258715 = get(self, NM(1851), SITE(167505)); Value t258716 = get(self, NM(1291), SITE(167506)); ({ const bool t258714 = ((!truthy(get(W9_108760, NM(1576), SITE(167503))) && !truthy(get(self, NM(3923), SITE(167504)))) && still13_108761); put(t258715, t258716, Value(t258714)); t258714; }); });
}
(void)({ const bool t258717 = false; set(self, NM(3923), Value(t258717), SITE(167507)); t258717; });
if (({ Value t258719 = get(self, NM(2251), SITE(167508)); !equal(t258719, ({ Value t258718 = get(self, NM(1851), SITE(167509)); element(t258718, get(self, NM(1291), SITE(167510))); })); })) {
{
(void)({ const Value t258721 = ({ Value t258720 = get(self, NM(1851), SITE(167511)); element(t258720, get(self, NM(1291), SITE(167512))); }); set(self, NM(2251), t258721, SITE(167513)); t258721; });
(void)({ const Value t258722 = self; ({ const Value t258723[] = {get(G.SAY4_5229, NM(3929), SITE(167514)), listed({Value((truthy(get(self, NM(2251), SITE(167515))) ? 1.0 : 0.0))})}; invoke(t258722, NM(1182), SITE(167516), t258723, uint32_t(2)); }); });
}
}
if (truthy(get(self, NM(450), SITE(167517)))) {
(void)({ const Value t258724 = self; ({ const Value t258725[] = {H7_108756, c2_108758}; invoke(t258724, NM(3802), SITE(167518), t258725, uint32_t(2)); }); });
}
Value all6_108763 = (truthy(get(self, NM(450), SITE(167526))) ? ({ const Value t258728 = ({ const Value t258726 = get(self, NM(2113), SITE(167519)); !truthy(t258726) ? t258726 : Value(!truthy(get(get(self, NM(153), SITE(167520)), NM(1580), SITE(167521)))); }); !truthy(t258728) ? t258728 : Value(({ Value t258727 = get(get(self, NM(153), SITE(167522)), NM(2349), SITE(167523)); less(t258727, Value(G.QUIET_5237), 0); })); }) : ({ Value t258729 = get(self, NM(1851), SITE(167524)); element(t258729, get(self, NM(1291), SITE(167525))); }));
if (truthy(({ const Value t258730 = get(self, NM(2428), SITE(167527)); !truthy(t258730) ? t258730 : Value(early3_108762); }))) {
{
if (truthy(({ const bool t258731 = equal(get(self, NM(3922), SITE(167528)), null); !t258731 ? Value(t258731) : all6_108763; }))) {
{
(void)({ const double t258732 = Jround(num(add(c2_108758, Value(G.SEEN8_5233)))); set(self, NM(123), Value(t258732), SITE(167529)); t258732; });
(void)({ const double t258736 = Jround(num(({ Value t258735 = ({ Value t258734 = get(self, NM(123), SITE(167530)); add(t258734, Value(({ double t258733 = G.LAMPS6_5235; (t258733 * G.LAMP8_5234); }))); }); add(t258735, Value((num(get(H7_108756, NM(737), SITE(167531))) * 1000.0))); }))); set(self, NM(3922), Value(t258736), SITE(167532)); t258736; });
(void)({ const Value t258737 = self; ({ const Value t258738[] = {get(G.SAY4_5229, NM(3931), SITE(167533)), listed({get(self, NM(3922), SITE(167534)), get(self, NM(123), SITE(167535))})}; invoke(t258737, NM(1182), SITE(167536), t258738, uint32_t(2)); }); });
}
} else {
if (!truthy(all6_108763)) {
(void)({ const Value t258739 = self; invoke(t258739, NM(1131), SITE(167537), nullptr, uint32_t(0)); });
}
}
}
}
{ double i_108766 = (num(lengthOf(get(self, NM(2), SITE(167538)), SITE(167539))) - 1.0);
for (; (i_108766 >= 0.0); (i_108766 = (i_108766 - 1.0))) {
{
Value p_108767 = ({ Value t258741 = get(self, NM(2), SITE(167540)); element(t258741, i_108766); }); double k_108768 = Jmin(1.0, (num(dt_108757) / num(get(p_108767, NM(12), SITE(167541)))));
(void)({ const Value t258742 = self; const Value t258744 = get(t258742, NM(2057), SITE(167542)); const Value t258745 = add(t258744, Value((num(get(p_108767, NM(2057), SITE(167543))) * k_108768))); set(t258742, NM(2057), t258745, SITE(167544)); t258745; });
(void)({ const Value t258746 = self; const Value t258748 = get(t258746, NM(3926), SITE(167545)); const Value t258749 = add(t258748, Value((num(get(p_108767, NM(3926), SITE(167546))) * k_108768))); set(t258746, NM(3926), t258749, SITE(167547)); t258749; });
(void)({ const Value t258750 = p_108767; const Value t258752 = get(t258750, NM(2057), SITE(167548)); const double t258753 = (num(t258752) - (num(get(p_108767, NM(2057), SITE(167549))) * k_108768)); set(t258750, NM(2057), Value(t258753), SITE(167550)); t258753; });
(void)({ const Value t258754 = p_108767; const Value t258756 = get(t258754, NM(3926), SITE(167551)); const double t258757 = (num(t258756) - (num(get(p_108767, NM(3926), SITE(167552))) * k_108768)); set(t258754, NM(3926), Value(t258757), SITE(167553)); t258757; });
(void)({ const Value t258758 = p_108767; const Value t258760 = get(t258758, NM(12), SITE(167554)); const double t258761 = (num(t258760) - num(dt_108757)); set(t258758, NM(12), Value(t258761), SITE(167555)); t258761; });
if (({ Value t258762 = get(p_108767, NM(125), SITE(167556)); less(t258762, get(get(H7_108756, NM(860), SITE(167557)), NM(3006), SITE(167558)), 3); })) {
{
(void)({ Value t258764 = get(H7_108756, NM(860), SITE(167560)); ({ const Value t258763 = get(p_108767, NM(125), SITE(167559)); set(t258764, NM(3006), t258763, SITE(167561)); t258763; }); });
(void)({ Value t258766 = get(H7_108756, NM(860), SITE(167563)); ({ const Value t258765 = get(p_108767, NM(271), SITE(167562)); set(t258766, NM(271), t258765, SITE(167564)); t258765; }); });
(void)({ Value t258768 = get(H7_108756, NM(860), SITE(167566)); ({ const Value t258767 = get(p_108767, NM(425), SITE(167565)); set(t258768, NM(425), t258767, SITE(167567)); t258767; }); });
}
}
(void)({ const double t258769 = 0.0; set(p_108767, NM(125), Value(t258769), SITE(167568)); t258769; });
if (less(get(p_108767, NM(12), SITE(167569)), Value(0.000001), 2)) {
(void)({ const Value t258770 = get(self, NM(2), SITE(167570)); ({ const Value t258771[] = {Value(i_108766), Value(1.0)}; invoke(t258770, NM(540), SITE(167571), t258771, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// give 157712
Value w18437(const Call& c) { Globals& G = *now_; (void)c;     Value x_108860 = c[0]; 
return (less(x_108860, Value(G.LINEAR_5275), 0) ? x_108860 : Value(({ double t259019 = G.LINEAR_5275; (t259019 + ({ double t259018 = (1.0 - G.LINEAR_5275); (t259018 * (1.0 - std::exp(({ double t259017 = (-(num(x_108860) - G.LINEAR_5275)); (t259017 / (1.0 - G.LINEAR_5275)); })))); })); })));
}
// on 158616
Value w18507(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(get(self, NM(2609), SITE(168795))) && ({ Value t260104 = ({ Value t260101; t260101 = ({ const Value t260103 = ({ const Value t260102 = get(self, NM(60), SITE(168796)); invoke(t260102, NM(2540), SITE(168797), nullptr, uint32_t(0)); }); if (t260103.none()) goto L260100; get(t260103, NM(2609), SITE(168798)); }); L260100: t260101; }); equal(t260104, get(self, NM(2609), SITE(168799))); })));
}
// function 160636
Value w19014(const Call& c) { (void)c;     Value e_110173 = c[0]; 
return Value(({ double t264568 = ({ Value t264565 = ({ const Value t264561 = e_110173; ({ const Value t264562[] = {TX(2240), TX(486), TX(14457)}; invoke(t264561, NM(81), SITE(172258), t264562, uint32_t(3)); }); }); (num(t264565) * num(({ const Value t264563 = e_110173; ({ const Value t264564[] = {Value((-3.0)), Value(2.0)}; invoke(t264563, NM(624), SITE(172259), t264564, uint32_t(2)); }); }))); }); (t264568 * num(add(Value(0.3), ({ const Value t264566 = e_110173; ({ const Value t264567[] = {Value(35.0), Value(230.0)}; invoke(t264566, NM(652), SITE(172260), t264567, uint32_t(2)); }); })))); }));
}
// function 160646
Value w19026(const Call& c) { (void)c;     Value e_110185 = c[0]; 
return Value(({ double t264665 = ({ double t264664 = ({ Value t264661 = ({ const Value t264657 = e_110185; ({ const Value t264658[] = {Value(90.0), Value(195.0)}; invoke(t264657, NM(652), SITE(172312), t264658, uint32_t(2)); }); }); (num(t264661) * num(({ const Value t264659 = e_110185; ({ const Value t264660[] = {Value((-3.0)), Value(3.0)}; invoke(t264659, NM(624), SITE(172313), t264660, uint32_t(2)); }); }))); }); (t264664 * num(({ const Value t264662 = e_110185; ({ const Value t264663[] = {TX(2057)}; invoke(t264662, NM(81), SITE(172314), t264663, uint32_t(1)); }); }))); }); (t264665 * double(less(get(e_110185, NM(140), SITE(172315)), Value(1700.0), 0))); }));
}
// life 161524
Value w19154(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_110615 = c[0]; Value t266379 = c[1]; if (t266379.undef()) t266379 = Value(0.0); Value look7_110616 = t266379; 
Value l_110617 = ({ const Value t266380 = get(L5_110615, NM(143), SITE(173862)); ({ const Value t266381[] = {Value(0.0)}; invoke(t266380, NM(540), SITE(173863), t266381, uint32_t(1)); }); });
if (!truthy(get(self, NM(2113), SITE(173864)))) {
return undefined;
}
for (Walk t266382(l_110617); t266382.next();) { Value q2_110619 = t266382.now();
{
Value all6_110620 = ({ const Value t266383 = self; ({ const Value t266384[] = {get(q2_110619, NM(152), SITE(173865))}; invoke(t266383, NM(1124), SITE(173866), t266384, uint32_t(1)); }); });
if (!truthy(lengthOf(all6_110620, SITE(173867)))) {
continue;
}
Value k_110621 = element(all6_110620, double(i32(({ Value t266386 = ({ const Value t266385 = self; invoke(t266385, NM(1391), SITE(173868), nullptr, uint32_t(0)); }); (num(t266386) * num(lengthOf(all6_110620, SITE(173869)))); })) | i32(0.0)));
if ((less(lengthOf(all6_110620, SITE(173870)), Value(1.0), 1) && ({ Value t266390 = k_110621; equal(t266390, ({ Value t266388; t266388 = ({ const Value t266389 = get(self, NM(4133), SITE(173871)); if (t266389.none()) goto L266387; element(t266389, get(q2_110619, NM(152), SITE(173872))); }); L266387: t266388; })); }))) {
(void)(k_110621 = element(all6_110620, ({ Value t266393 = add(({ const Value t266391 = all6_110620; ({ const Value t266392[] = {k_110621}; invoke(t266391, NM(229), SITE(173873), t266392, uint32_t(1)); }); }), Value(1.0)); Jmod(num(t266393), num(lengthOf(all6_110620, SITE(173874)))); })));
}
(void)({ Value t266397 = ({ const Value t266395 = self; Value t266394 = get(t266395, NM(4133), SITE(173875)); if (!truthy(t266394)) { t266394 = Value(object()); set(t266395, NM(4133), t266394, SITE(173876)); } t266394; }); Value t266398 = get(q2_110619, NM(152), SITE(173877)); ({ const Value t266396 = k_110621; put(t266397, t266398, t266396); t266396; }); });
const Value t266401 = listOf(({ const Value t266399 = self; ({ const Value t266400[] = {q2_110619, L5_110615, look7_110616}; invoke(t266399, NM(2237), SITE(173878), t266400, uint32_t(3)); }); })); Value v_110622 = element(t266401, 0.0); Value d_110623 = element(t266401, 1.0);
(void)({ const Value t266402 = self; ({ const Value t266403[] = {k_110621, ({ const Value t266404 = get(q2_110619, NM(859), SITE(173879)); truthy(t266404) ? t266404 : Value(0.0); }), add(get(q2_110619, NM(1123), SITE(173880)), d_110623), made(SHAPE(2628), {v_110622, Value((0.12 + (0.02 * Jmax(0.0, (num(get(q2_110619, NM(522), SITE(173881))) - 16.0))))), Value((less(get(q2_110619, NM(1123), SITE(173882)), Value((-11.0)), 1) ? 2.0 : 1.0)), TX(14541), ({ const Value t266405 = get(self, NM(1135), SITE(173883)); !truthy(t266405) ? t266405 : Value(!truthy(get(q2_110619, NM(1631), SITE(173884)))); })})}; invoke(t266402, NM(4045), SITE(173885), t266403, uint32_t(4)); }); });
}
}
double near14_110618 = 0.0;
for (Walk t266406(({ const Value t266409 = self; Value t266408 = get(t266409, NM(4134), SITE(173886)); if (!truthy(t266408)) { t266408 = construct(global(NM(653), SITE(173888)), nullptr, uint32_t(0)); set(t266409, NM(4134), t266408, SITE(173887)); } t266408; })); t266406.next();) { const Value t266407 = listOf(t266406.now()); Value q2_110624 = element(t266407, 0.0); Value b_110625 = element(t266407, 1.0);
if (!truthy(({ const Value t266410 = get(L5_110615, NM(3163), SITE(173889)); ({ const Value t266411[] = {q2_110624}; invoke(t266410, NM(84), SITE(173890), t266411, uint32_t(1)); }); }))) {
{
(void)({ const Value t266412 = get(self, NM(4134), SITE(173891)); ({ const Value t266413[] = {q2_110624}; invoke(t266412, NM(115), SITE(173892), t266413, uint32_t(1)); }); });
(void)({ const bool t266414 = true; set(b_110625, NM(2373), Value(t266414), SITE(173893)); t266414; });
(void)({ const Value t266415 = self; ({ const Value t266416[] = {b_110625, Value(0.8)}; invoke(t266415, NM(4135), SITE(173894), t266416, uint32_t(2)); }); });
}
}
}
for (Walk t266417(get(L5_110615, NM(3163), SITE(173895))); t266417.next();) { Value q2_110626 = t266417.now();
{
Value b_110627 = ({ const Value t266418 = get(self, NM(4134), SITE(173896)); ({ const Value t266419[] = {q2_110626}; invoke(t266418, NM(75), SITE(173897), t266419, uint32_t(1)); }); });
if (!truthy(b_110627)) {
{
(void)({ const Value t266420 = get(self, NM(4134), SITE(173898)); ({ const Value t266421[] = {q2_110626, (b_110627 = Value(object()))}; invoke(t266420, NM(76), SITE(173899), t266421, uint32_t(2)); }); });
(void)({ const Value t266422 = self; ({ const Value t266423[] = {q2_110626, b_110627}; invoke(t266422, NM(4136), SITE(173900), t266423, uint32_t(2)); }); });
}
}
const Value t266426 = listOf(({ const Value t266424 = self; ({ const Value t266425[] = {get(q2_110626, NM(60), SITE(173901)), L5_110615, look7_110616}; invoke(t266424, NM(2237), SITE(173902), t266425, uint32_t(3)); }); })); Value v_110628 = element(t266426, 0.0); Value d_110629 = element(t266426, 1.0);
if (truthy(get(b_110627, NM(886), SITE(173903)))) {
{
Value a2_110630 = get(get(self, NM(2220), SITE(173904)), NM(4048), SITE(173905));
(void)({ const Value t266427 = get(get(b_110627, NM(886), SITE(173906)), NM(886), SITE(173907)); ({ const Value t266428[] = {({ const Value t266429[] = {add(get(q2_110626, NM(1123), SITE(173908)), d_110629)}; call(G.db2_5400, undefined, t266429, uint32_t(1)); }), a2_110630, Value(0.25)}; invoke(t266427, NM(4050), SITE(173909), t266428, uint32_t(3)); }); });
(void)({ Value t266431; t266431 = ({ const Value t266433 = ({ const Value t266432 = get(b_110627, NM(987), SITE(173910)); if (t266432.none()) goto L266430; get(t266432, NM(987), SITE(173911)); }); ({ const Value t266434[] = {v_110628, a2_110630, Value(0.2)}; invoke(t266433, NM(4050), SITE(173912), t266434, uint32_t(3)); }); }); L266430: t266431; });
(void)(near14_110618 = 1.0);
}
}
}
}
(void)({ const double t266435 = near14_110618; set(self, NM(4137), Value(t266435), SITE(173913)); t266435; });
return undefined;
}
// sing 161770
static Sleeper g19180(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value m3_110714 = c[0]; 
if (!truthy(({ const Value t266742 = self; invoke(t266742, NM(780), SITE(174196), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t266743 = self; invoke(t266743, NM(3792), SITE(174197), nullptr, uint32_t(0)); });
Value c2_110715 = get(self, NM(2220), SITE(174198)); Value t0_110716 = get(self, NM(174), SITE(174199)); Value buf2_110717 = (co_await Wait{({ const Value t266744 = self; ({ const Value t266745[] = {add(TX(14547), get(m3_110714, NM(152), SITE(174200)))}; invoke(t266744, NM(4070), SITE(174201), t266745, uint32_t(1)); }); })});
if (truthy(({ const Value t266746 = get(m3_110714, NM(2373), SITE(174202)); truthy(t266746) ? t266746 : Value(!equal(get(self, NM(219), SITE(174203)), m3_110714)); }))) {
co_return undefined;
}
if ((!truthy(buf2_110717) || !equal(c2_110715, get(self, NM(2220), SITE(174204))))) {
{
(void)({ const Value t266747 = null; set(self, NM(219), t266747, SITE(174205)); t266747; });
(void)({ const Value t266748 = add(get(self, NM(174), SITE(174206)), Value(15.0)); set(self, NM(4139), t266748, SITE(174207)); t266748; });
co_return undefined;
}
}
Value s2_110718 = ({ const Value t266749 = c2_110715; invoke(t266749, NM(4071), SITE(174208), nullptr, uint32_t(0)); }); Value g_110719 = ({ const Value t266750 = c2_110715; invoke(t266750, NM(4066), SITE(174209), nullptr, uint32_t(0)); }); Value a2_110720 = add(get(c2_110715, NM(4048), SITE(174210)), Value(0.02));
(void)({ const double t266753 = ({ double t266752 = (num(({ Value t266751 = get(m3_110714, NM(81), SITE(174211)); add(t266751, get(self, NM(174), SITE(174212))); })) - num(t0_110716)); Jmin(t266752, (num(get(buf2_110717, NM(4075), SITE(174213))) - 5.0)); }); set(m3_110714, NM(81), Value(t266753), SITE(174214)); t266753; });
(void)({ const double t266756 = ({ Value t266755 = ({ Value t266754 = get(self, NM(174), SITE(174215)); add(t266754, get(buf2_110717, NM(4075), SITE(174216))); }); (num(t266755) - num(get(m3_110714, NM(81), SITE(174217)))); }); set(m3_110714, NM(428), Value(t266756), SITE(174218)); t266756; });
(void)({ const Value t266757 = buf2_110717; set(s2_110718, NM(1788), t266757, SITE(174219)); t266757; });
(void)({ const Value t266758 = get(g_110719, NM(886), SITE(174220)); ({ const Value t266759[] = {Value(0.0), a2_110720}; invoke(t266758, NM(4073), SITE(174221), t266759, uint32_t(2)); }); });
(void)({ const Value t266760 = get(g_110719, NM(886), SITE(174222)); ({ const Value t266761[] = {Value(1.0), add(a2_110720, Value(0.25))}; invoke(t266760, NM(4074), SITE(174223), t266761, uint32_t(2)); }); });
(void)({ const Value t266762 = get(get(self, NM(328), SITE(174224)), NM(886), SITE(174225)); ({ const Value t266763[] = {({ const Value t266764[] = {({ const Value t266766 = get(({ Value t266765 = get(self, NM(4125), SITE(174226)); element(t266765, get(m3_110714, NM(152), SITE(174227))); }), NM(1123), SITE(174228)); truthy(t266766) ? t266766 : Value(0.0); })}; call(G.db2_5400, undefined, t266764, uint32_t(1)); }), a2_110720}; invoke(t266762, NM(4073), SITE(174229), t266763, uint32_t(2)); }); });
(void)({ const Value t266767 = s2_110718; ({ const Value t266768[] = {g_110719}; invoke(t266767, NM(4058), SITE(174230), t266768, uint32_t(1)); }); });
(void)({ const Value t266769 = g_110719; ({ const Value t266770[] = {get(self, NM(1028), SITE(174231))}; invoke(t266769, NM(4058), SITE(174232), t266770, uint32_t(1)); }); });
(void)({ const Value t266771 = Value(function(w19181, "", 0, {g_110719, s2_110718}, 2)); set(s2_110718, NM(4078), t266771, SITE(174233)); t266771; });
(void)({ const Value t266772 = s2_110718; ({ const Value t266773[] = {a2_110720, get(m3_110714, NM(81), SITE(174234))}; invoke(t266772, NM(1148), SITE(174235), t266773, uint32_t(2)); }); });
(void)({ const Value t266774 = get(self, NM(174), SITE(174236)); set(m3_110714, NM(4141), t266774, SITE(174237)); t266774; });
(void)({ const Value t266775 = s2_110718; set(m3_110714, NM(1076), t266775, SITE(174238)); t266775; });
(void)({ const Value t266776 = g_110719; set(m3_110714, NM(886), t266776, SITE(174239)); t266776; });
co_return undefined;
}
Value w19180(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19180(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// endBed 162183
Value w19218(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_110879 = c[0]; Value s2_110880 = c[1]; 
Value b_110881 = element(get(self, NM(518), SITE(174841)), k_110879);
(void)eraseAt(get(self, NM(518), SITE(174842)), k_110879);
if (!truthy(b_110881)) {
return undefined;
}
(void)({ const bool t267354 = true; set(b_110881, NM(2373), Value(t267354), SITE(174843)); t267354; });
if (truthy(get(b_110881, NM(886), SITE(174844)))) {
{ try {
Value a2_110882 = get(get(self, NM(2220), SITE(174845)), NM(4048), SITE(174846));
(void)({ const Value t267356 = get(get(b_110881, NM(886), SITE(174847)), NM(886), SITE(174848)); ({ const Value t267357[] = {Value(0.0), a2_110882, Value((num(s2_110880) / 3.0))}; invoke(t267356, NM(4050), SITE(174849), t267357, uint32_t(3)); }); });
(void)({ const Value t267358 = get(b_110881, NM(1076), SITE(174850)); ({ const Value t267359[] = {add(a2_110882, Value((num(s2_110880) * 1.6)))}; invoke(t267358, NM(1159), SITE(174851), t267359, uint32_t(1)); }); });
}
 catch (Thrown& t267355) { (void)t267355; 
} }
}
return undefined;
}
// breeze 162292
Value w19227(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_110919 = c[0]; 
Value e_110920 = get(get(self, NM(4128), SITE(174980)), NM(472), SITE(174981)); Value c2_110921 = get(self, NM(2220), SITE(174982));
if (!truthy(e_110920)) {
return undefined;
}
Value q2_110922 = get(self, NM(4167), SITE(174983));
if ((!truthy(q2_110922) || !equal(get(q2_110922, NM(267), SITE(174984)), c2_110921))) {
(void)(q2_110922 = ({ const Value t267510 = ({ const Value t267508 = self; ({ const Value t267509[] = {c2_110921}; invoke(t267508, NM(4168), SITE(174985), t267509, uint32_t(1)); }); }); set(self, NM(4167), t267510, SITE(174986)); t267510; }));
}

double leaf4_110924 = ({ Value t267516 = ({ const Value t267511 = e_110920; ({ const Value t267512[] = {TX(2057), TX(34), TX(2240)}; invoke(t267511, NM(81), SITE(174987), t267512, uint32_t(3)); }); }); (num(t267516) * (truthy(({ const Value t267515 = ({ const Value t267513 = e_110920; ({ const Value t267514[] = {Value(118.0), Value(300.0)}; invoke(t267513, NM(652), SITE(174988), t267514, uint32_t(2)); }); }); truthy(t267515) ? t267515 : Value(!equal(get(e_110920, NM(104), SITE(174989)), TX(49))); })) ? 1.0 : 0.35)); }); Value w_110925 = get(e_110920, NM(505), SITE(174990)); Value t_110926 = ({ Value t267520 = get(self, NM(174), SITE(174991)); add(t267520, ({ const Value t267518 = self; Value t267517 = get(t267518, NM(1377), SITE(174992)); if (t267517.none()) { t267517 = Value((5000.0 * num(({ const Value t267519 = self; invoke(t267519, NM(1391), SITE(174994), nullptr, uint32_t(0)); })))); set(t267518, NM(1377), t267517, SITE(174993)); } t267517; })); }); double hand7_110929 = (truthy(get(self, NM(1893), SITE(174995))) ? (1.0 - num(({ const Value t267521[] = {Value(((num(w_110925) - 4.0) / 3.0))}; call(G.lim5_5399, undefined, t267521, uint32_t(1)); }))) : (1.0 - (0.5 * num(({ const Value t267522[] = {Value(((num(w_110925) - 8.0) / 6.0))}; call(G.lim5_5399, undefined, t267522, uint32_t(1)); }))))); bool moon3_110930 = equal(get(self, NM(104), SITE(174996)), TX(452)); double all6_110931 = (truthy(get(self, NM(1135), SITE(175004))) ? 0.0 : (moon3_110930 ? ({ Value t267524 = ({ const Value t267523[] = {Value(((-47.0) + (7.0 * num(get(get(self, NM(4128), SITE(174997)), NM(144), SITE(174998))))))}; call(G.db2_5400, undefined, t267523, uint32_t(1)); }); (num(t267524) * num(get(self, NM(1078), SITE(174999)))); }) : ({ double t267529 = (num(({ const Value t267525[] = {Value(({ double t267528 = ({ double t267527 = ((-41.0) + (9.0 * num(({ const Value t267526[] = {Value((num(w_110925) / 6.0))}; call(G.lim5_5399, undefined, t267526, uint32_t(1)); })))); (t267527 - (4.0 * num(get(e_110920, NM(549), SITE(175000))))); }); (t267528 + (8.0 * num(get(get(self, NM(4128), SITE(175001)), NM(144), SITE(175002))))); }))}; call(G.db2_5400, undefined, t267525, uint32_t(1)); })) * hand7_110929); (t267529 * num(get(self, NM(1078), SITE(175003)))); })));
(void)({ const Value t267530 = get(get(q2_110922, NM(320), SITE(175005)), NM(4068), SITE(175006)); ({ const Value t267531[] = {Value((moon3_110930 ? 90.0 : (truthy(leaf4_110924) ? 520.0 : 230.0))), a2_110919, Value(2.0)}; invoke(t267530, NM(4050), SITE(175007), t267531, uint32_t(3)); }); });
(void)({ const Value t267532 = get(get(q2_110922, NM(319), SITE(175008)), NM(4068), SITE(175009)); ({ const Value t267533[] = {Value(((moon3_110930 ? 420.0 : (truthy(leaf4_110924) ? 3200.0 : 1000.0)) * Jpow(2.0, (0.7 * num(f19229(1.0, 3.1, t_110926)))))), a2_110919, Value(0.6)}; invoke(t267532, NM(4050), SITE(175010), t267533, uint32_t(3)); }); });
(void)({ Value t267536 = get(q2_110922, NM(433), SITE(175011)); f19228(t267536, ((all6_110931 * 0.55) * num(({ const Value t267534[] = {Value(({ double t267535 = ((-4.0) + (12.0 * f19230(2.0, 6.1, t_110926))); (t267535 + (4.0 * num(f19229(3.0, 1.7, t_110926)))); }))}; call(G.db2_5400, undefined, t267534, uint32_t(1)); }))), 0.2, a2_110919); });
(void)({ Value t267539 = get(q2_110922, NM(117), SITE(175012)); f19228(t267539, ((all6_110931 * 0.75) * num(({ const Value t267537[] = {Value(({ double t267538 = ((-3.0) + (11.0 * f19230(4.0, 7.3, t_110926))); (t267538 + (3.0 * num(f19229(5.0, 0.9, t_110926)))); }))}; call(G.db2_5400, undefined, t267537, uint32_t(1)); }))), 0.18, a2_110919); });
(void)({ Value t267542 = get(q2_110922, NM(61), SITE(175013)); f19228(t267542, ((all6_110931 * 0.75) * num(({ const Value t267540[] = {Value(({ double t267541 = ((-3.0) + (11.0 * f19230(6.0, 8.7, t_110926))); (t267541 + (3.0 * num(f19229(7.0, 1.1, t_110926)))); }))}; call(G.db2_5400, undefined, t267540, uint32_t(1)); }))), 0.18, a2_110919); });
(void)({ Value t267549 = get(q2_110922, NM(575), SITE(175014)); f19228(t267549, ({ double t267548 = ({ double t267545 = (all6_110931 * (moon3_110930 ? 0.06 : (truthy(leaf4_110924) ? 1.5 : (truthy(({ const Value t267543 = e_110920; ({ const Value t267544[] = {TX(1955), TX(608), TX(1952), TX(618)}; invoke(t267543, NM(81), SITE(175015), t267544, uint32_t(4)); }); })) ? 0.25 : 0.8)))); (t267545 * (truthy(get(e_110920, NM(4097), SITE(175016))) ? 0.1 : 1.0)); }); (t267548 * num(({ const Value t267546[] = {Value(({ double t267547 = ((-8.0) + (15.0 * f19230(4.0, 7.3, t_110926))); (t267547 + (6.0 * num(f19229(9.0, 0.7, t_110926)))); }))}; call(G.db2_5400, undefined, t267546, uint32_t(1)); }))); }), 0.15, a2_110919); });
return undefined;
}
// mix 162372
Value w19239(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_110989 = c[0]; 
Value f3_110990 = get(self, NM(266), SITE(175059)); Value W9_110991 = Value(object()); bool cabin2_110992 = equal(get(self, NM(972), SITE(175060)), Value(2.0)); bool moon3_110993 = equal(get(self, NM(104), SITE(175061)), TX(452));
double ear_110994 = (8.0 * num(get(get(self, NM(4128), SITE(175062)), NM(144), SITE(175063)))); Value level2_110995 = Value(function(w19240, "level2", 1, {Value(ear_110994), self}, 2));
if ((less(get(self, NM(515), SITE(175064)), Value(0.004), 1) && less(get(self, NM(1078), SITE(175065)), Value(0.02), 1))) {
{
for (Walk t267626(get(get(self, NM(4128), SITE(175066)), NM(4090), SITE(175067))); t267626.next();) { const Value t267627 = listOf(t267626.now()); Value k_111003 = element(t267627, 0.0); Value spl_111004 = element(t267627, 1.0);
(void)({ const Value t267629 = ({ const Value t267628[] = {spl_111004}; call(level2_110995, undefined, t267628, uint32_t(1)); }); put(W9_110991, k_111003, t267629); t267629; });
}
for (Walk t267630(({ const Value t267631 = get(get(self, NM(4128), SITE(175068)), NM(4089), SITE(175069)); invoke(t267631, NM(1419), SITE(175070), nullptr, uint32_t(0)); })); t267630.next();) { Value d_111005 = t267630.now();
(void)({ Value t267637 = get(d_111005, NM(80), SITE(175075)); ({ const Value t267636 = ({ const Value t267632 = global(NM(50), SITE(175071)); ({ const Value t267633[] = {({ const Value t267634[] = {({ const Value t267635[] = {get(d_111005, NM(4110), SITE(175072))}; call(level2_110995, undefined, t267635, uint32_t(1)); })}; construct(global(NM(305), SITE(175073)), t267634, uint32_t(1)); }), made(SHAPE(1661), {d_111005})}; invoke(t267632, NM(55), SITE(175074), t267633, uint32_t(2)); }); }); put(W9_110991, t267637, t267636); t267636; }); });
}
}
}
if (((less(get(self, NM(542), SITE(175076)), Value(0.01), 1) && !moon3_110993) && !truthy(get(self, NM(1893), SITE(175077))))) {
{
double r4_111006 = Jpow(num(get(self, NM(542), SITE(175078))), 0.7);
if (cabin2_110992) {
{
(void)({ const double t267639 = (num(({ const Value t267638[] = {Value((-4.0))}; call(G.db2_5400, undefined, t267638, uint32_t(1)); })) * r4_111006); set(W9_110991, NM(491), Value(t267639), SITE(175079)); t267639; });
(void)({ const double t267641 = (num(({ const Value t267640[] = {Value((-14.0))}; call(G.db2_5400, undefined, t267640, uint32_t(1)); })) * r4_111006); set(W9_110991, NM(542), Value(t267641), SITE(175080)); t267641; });
}
} else {
(void)({ const double t267643 = (num(({ const Value t267642[] = {Value((-8.0))}; call(G.db2_5400, undefined, t267642, uint32_t(1)); })) * r4_111006); set(W9_110991, NM(542), Value(t267643), SITE(175081)); t267643; });
}
}
}
if (truthy(({ Value t267645; t267645 = ({ const Value t267646 = f3_110990; if (t267646.none()) goto L267644; get(t267646, NM(220), SITE(175082)); }); L267644: t267645; }))) {
(void)({ const double t267651 = ({ Value t267650 = ({ const Value t267647[] = {Value((truthy(get(f3_110990, NM(757), SITE(175083))) ? (-11.0) : (-17.0)))}; call(G.db2_5400, undefined, t267647, uint32_t(1)); }); (num(t267650) * num(({ const Value t267648[] = {Value(((({ Value t267649 = get(self, NM(174), SITE(175084)); (num(t267649) - num(get(f3_110990, NM(643), SITE(175085)))); }) - 0.4) / 1.2))}; call(G.lim5_5399, undefined, t267648, uint32_t(1)); }))); }); set(W9_110991, NM(821), Value(t267651), SITE(175086)); t267651; });
}
(void)({ const Value t267652 = W9_110991; set(self, NM(1530), t267652, SITE(175087)); t267652; });
if (!truthy(({ const Value t267653 = self; invoke(t267653, NM(780), SITE(175088), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t267654 = self; invoke(t267654, NM(3792), SITE(175089), nullptr, uint32_t(0)); });
if (less(({ const Value t267656 = add(({ const Value t267655 = get(self, NM(625), SITE(175090)); truthy(t267655) ? t267655 : Value(0.0); }), dt_110989); set(self, NM(625), t267656, SITE(175091)); t267656; }), Value(0.04), 0)) {
return undefined;
}
(void)({ const double t267657 = 0.0; set(self, NM(625), Value(t267657), SITE(175092)); t267657; });
Value a2_110996 = get(get(self, NM(2220), SITE(175093)), NM(4048), SITE(175094));
Value q2_110997 = ({ const Value t267658 = get(get(self, NM(140), SITE(175095)), NM(219), SITE(175096)); truthy(t267658) ? t267658 : Value(object()); }); bool run9_110998 = (less(get(q2_110997, NM(2543), SITE(175097)), Value(0.0), 1) || equal(get(q2_110997, NM(2543), SITE(175098)), Value(true))); double loud_110999 = (run9_110998 ? ({ Value t267665 = ({ const Value t267659[] = {Value(({ Value t267662 = ({ const Value t267660 = get(q2_110997, NM(0), SITE(175099)); truthy(t267660) ? t267660 : Value(0.0); }); (num(t267662) / num(({ const Value t267661 = get(q2_110997, NM(2006), SITE(175100)); truthy(t267661) ? t267661 : Value(7000.0); }))); }))}; call(G.lim5_5399, undefined, t267659, uint32_t(1)); }); (num(t267665) * (0.25 + (0.75 * num(({ const Value t267663[] = {({ const Value t267664 = get(q2_110997, NM(2876), SITE(175101)); truthy(t267664) ? t267664 : Value(0.0); })}; call(G.lim5_5399, undefined, t267663, uint32_t(1)); }))))); }) : 0.0); double in__111000 = (equal(get(self, NM(972), SITE(175102)), Value(2.0)) ? 0.42 : 1.0);
(void)({ const Value t267666 = get(get(self, NM(143), SITE(175103)), NM(886), SITE(175104)); ({ const Value t267667[] = {Value(({ double t267670 = ({ double t267669 = (num(get(self, NM(2550), SITE(175105))) * in__111000); (t267669 * num(({ const Value t267668[] = {Value((-5.0))}; call(G.db2_5400, undefined, t267668, uint32_t(1)); }))); }); (t267670 * ((less(get(self, NM(162), SITE(175107)), Value(0.0), 1) && less(get(self, NM(162), SITE(175108)), Value(1.0), 0)) ? (0.08 + (0.92 * Jpow(num(get(self, NM(162), SITE(175106))), 0.7))) : 1.0)); })), a2_110996, Value(0.1)}; invoke(t267666, NM(4050), SITE(175109), t267667, uint32_t(3)); }); });
(void)({ const Value t267671 = get(get(self, NM(372), SITE(175110)), NM(4068), SITE(175111)); ({ const Value t267672[] = {Value((equal(get(self, NM(972), SITE(175112)), Value(2.0)) ? 1150.0 : 15500.0)), a2_110996, Value(0.12)}; invoke(t267671, NM(4050), SITE(175113), t267672, uint32_t(3)); }); });
(void)({ const Value t267673 = get(get(self, NM(2393), SITE(175114)), NM(886), SITE(175115)); ({ const Value t267674[] = {Value((({ Value t267676 = get(self, NM(515), SITE(175116)); (num(t267676) * num(({ const Value t267675[] = {Value((-4.0))}; call(G.db2_5400, undefined, t267675, uint32_t(1)); }))); }) * (1.0 - (0.45 * loud_110999)))), a2_110996, Value(0.15)}; invoke(t267673, NM(4050), SITE(175117), t267674, uint32_t(3)); }); });
for (Walk t267677(get(self, NM(1482), SITE(175118))); t267677.next();) { Value v_111007 = t267677.now();
if (truthy(({ const Value t267681 = ({ const Value t267680 = ({ const Value t267678 = get(v_111007, NM(4161), SITE(175119)); !truthy(t267678) ? t267678 : get(v_111007, NM(886), SITE(175120)); }); !truthy(t267680) ? t267680 : Value(({ Value t267679 = get(self, NM(174), SITE(175121)); less(t267679, get(v_111007, NM(2113), SITE(175122)), 1); })); }); !truthy(t267681) ? t267681 : Value(!truthy(get(v_111007, NM(2373), SITE(175123)))); }))) {
{
Value q3_111008 = ({ const Value t267682 = self; ({ const Value t267683[] = {v_111007}; invoke(t267682, NM(4158), SITE(175124), t267683, uint32_t(1)); }); }); Value N8_111009 = get(v_111007, NM(4161), SITE(175125));
if (truthy(({ const Value t267684 = get(v_111007, NM(4159), SITE(175126)); !truthy(t267684) ? t267684 : Value(less(a2_110996, Value((num(get(v_111007, NM(4159), SITE(175127))) - 0.1)), 1)); }))) {
continue;
}
(void)({ const Value t267685 = get(get(v_111007, NM(886), SITE(175128)), NM(886), SITE(175129)); ({ const Value t267686[] = {Value(({ Value t267688 = ({ const Value t267687[] = {get(q3_111008, NM(1123), SITE(175130))}; call(G.db2_5400, undefined, t267687, uint32_t(1)); }); (num(t267688) * num(get(self, NM(1078), SITE(175131)))); })), a2_110996, Value(0.09)}; invoke(t267685, NM(4050), SITE(175132), t267686, uint32_t(3)); }); });
(void)({ const Value t267689 = get(get(N8_111009, NM(116), SITE(175133)), NM(4068), SITE(175134)); ({ const Value t267690[] = {get(q3_111008, NM(116), SITE(175135)), a2_110996, Value(0.2)}; invoke(t267689, NM(4050), SITE(175136), t267690, uint32_t(3)); }); });
(void)({ const Value t267691 = get(get(N8_111009, NM(4160), SITE(175137)), NM(4068), SITE(175138)); ({ const Value t267692[] = {get(q3_111008, NM(116), SITE(175139)), a2_110996, Value(0.2)}; invoke(t267691, NM(4050), SITE(175140), t267692, uint32_t(3)); }); });
(void)({ Value t267694; t267694 = ({ const Value t267696 = ({ const Value t267695 = get(N8_111009, NM(126), SITE(175141)); if (t267695.none()) goto L267693; get(t267695, NM(987), SITE(175142)); }); ({ const Value t267697[] = {get(q3_111008, NM(987), SITE(175143)), a2_110996, Value(0.12)}; invoke(t267696, NM(4050), SITE(175144), t267697, uint32_t(3)); }); }); L267693: t267694; });
if (truthy(get(get(v_111007, NM(124), SITE(175145)), NM(2877), SITE(175146)))) {
(void)({ const Value t267698 = get(get(v_111007, NM(1076), SITE(175147)), NM(4072), SITE(175148)); ({ const Value t267699[] = {get(q3_111008, NM(1723), SITE(175149)), a2_110996, Value(0.1)}; invoke(t267698, NM(4050), SITE(175150), t267699, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t267700 = self; ({ const Value t267701[] = {a2_110996}; invoke(t267700, NM(4170), SITE(175151), t267701, uint32_t(1)); }); });
Value n3_111001 = get(self, NM(450), SITE(175152));
(void)({ const Value t267702 = get(get(self, NM(137), SITE(175153)), NM(886), SITE(175154)); ({ const Value t267703[] = {Value((({ double t267708 = ({ Value t267707 = (truthy(get(self, NM(2552), SITE(175157))) ? ({ const Value t267704[] = {Value(({ double t267706 = ({ double t267705 = G.LOUD2_5403; (t267705 + (truthy(get(self, NM(2643), SITE(175155))) ? 6.0 : 0.0)); }); (t267706 + (33.2 * std::log10(num(get(self, NM(2552), SITE(175156)))))); }))}; call(G.db2_5400, undefined, t267704, uint32_t(1)); }) : Value(0.0)); (num(t267707) * Jpow(num(n3_111001), 1.2)); }); (t267708 * (truthy(get(self, NM(4137), SITE(175158))) ? 0.18 : 1.0)); }) / (1.0 + (run9_110998 ? (0.45 + (6.0 * loud_110999)) : 0.0)))), a2_110996, Value((run9_110998 ? 0.2 : 0.7))}; invoke(t267702, NM(4050), SITE(175159), t267703, uint32_t(3)); }); });
(void)({ const Value t267709 = get(get(self, NM(4154), SITE(175160)), NM(4068), SITE(175161)); ({ const Value t267710[] = {Value(({ Value t267712 = get(({ Value t267711 = G.HORN_5407; element(t267711, get(self, NM(104), SITE(175162))); }), NM(320), SITE(175163)); (num(t267712) * (0.3 + (0.85 * num(n3_111001)))); })), a2_110996, Value(0.3)}; invoke(t267709, NM(4050), SITE(175164), t267710, uint32_t(3)); }); });
for (Keys t267713(W9_110991); t267713.next();) { Value k_111010 = t267713.now();
if ((!truthy(element(get(self, NM(518), SITE(175165)), k_111010)) || ({ Value t267714 = get(element(get(self, NM(518), SITE(175166)), k_111010), NM(1691), SITE(175167)); less(t267714, get(self, NM(174), SITE(175168)), 0); }))) {
(void)({ const Value t267715 = self; ({ const Value t267716[] = {k_111010}; invoke(t267715, NM(4171), SITE(175169), t267716, uint32_t(1)); }); });
}
}
for (Keys t267717(get(self, NM(518), SITE(175170))); t267717.next();) { Value k_111011 = t267717.now();
{
Value b_111012 = element(get(self, NM(518), SITE(175171)), k_111011); double w_111013 = num(({ const Value t267718 = element(W9_110991, k_111011); truthy(t267718) ? t267718 : Value(0.0); })); Value dr_111014 = ({ Value t267720; t267720 = ({ const Value t267721 = element(W9_110991, k_111011); if (t267721.none()) goto L267719; get(t267721, NM(473), SITE(175172)); }); L267719: t267720; });
if (truthy(({ const Value t267722 = dr_111014; !truthy(t267722) ? t267722 : get(b_111012, NM(4161), SITE(175173)); }))) {
{
double dx_111015 = ({ Value t267723 = get(dr_111014, NM(7), SITE(175174)); (num(t267723) - num(get(get(self, NM(4128), SITE(175175)), NM(1912), SITE(175176)))); }); double d_111016 = Jmax(8.0, Jhypot(dx_111015, num(get(dr_111014, NM(522), SITE(175177))))); double q3_111017 = ({ double t267728 = ({ Value t267725 = get(get(get(self, NM(4128), SITE(175178)), NM(472), SITE(175179)), NM(608), SITE(175180)); f5462(Value(d_111016), t267725, ({ Value t267724 = G.HUMID_5410; element(t267724, get(self, NM(104), SITE(175181))); })); }); (t267728 * num(({ const Value t267726 = self; ({ const Value t267727[] = {Value(d_111016), Value(Jmod(num(get(dr_111014, NM(522), SITE(175182))), 7.0))}; invoke(t267726, NM(4157), SITE(175183), t267727, uint32_t(2)); }); }))); });
(void)({ const Value t267729 = get(get(get(b_111012, NM(4161), SITE(175184)), NM(116), SITE(175185)), NM(4068), SITE(175186)); ({ const Value t267730[] = {Value(q3_111017), a2_110996, Value(0.3)}; invoke(t267729, NM(4050), SITE(175187), t267730, uint32_t(3)); }); });
(void)({ const Value t267731 = get(get(get(b_111012, NM(4161), SITE(175188)), NM(4160), SITE(175189)), NM(4068), SITE(175190)); ({ const Value t267732[] = {Value(q3_111017), a2_110996, Value(0.3)}; invoke(t267731, NM(4050), SITE(175191), t267732, uint32_t(3)); }); });
(void)({ Value t267734; t267734 = ({ const Value t267736 = ({ const Value t267735 = get(get(b_111012, NM(4161), SITE(175192)), NM(126), SITE(175193)); if (t267735.none()) goto L267733; get(t267735, NM(987), SITE(175194)); }); ({ const Value t267737[] = {({ const Value t267738[] = {Value(({ double t267742 = (num(({ const Value t267739 = self; ({ const Value t267740[] = {Value(dx_111015), get(dr_111014, NM(522), SITE(175195))}; invoke(t267739, NM(4156), SITE(175196), t267740, uint32_t(2)); }); })) * 0.85); (t267742 * (1.0 - ({ Value t267741 = get(dr_111014, NM(62), SITE(175197)); (num(t267741) / num(add(add(Value(d_111016), get(dr_111014, NM(62), SITE(175198))), Value(1.0)))); }))); })), Value((-1.0)), Value(1.0)}; call(G.lim5_5399, undefined, t267738, uint32_t(3)); }), a2_110996, Value(0.2)}; invoke(t267736, NM(4050), SITE(175199), t267737, uint32_t(3)); }); }); L267733: t267734; });
if (truthy(get(dr_111014, NM(2877), SITE(175200)))) {
(void)({ const Value t267743 = get(get(get(b_111012, NM(4161), SITE(175201)), NM(103), SITE(175202)), NM(4072), SITE(175203)); ({ const Value t267744[] = {Value(({ double t267747 = ({ Value t267745 = get(dr_111014, NM(1723), SITE(175204)); (num(t267745) * G.SOUND_5402); }); (t267747 / ({ double t267746 = G.SOUND_5402; (t267746 + ((dx_111015 * num(get(dr_111014, NM(2877), SITE(175205)))) / d_111016)); })); })), a2_110996, Value(0.2)}; invoke(t267743, NM(4050), SITE(175206), t267744, uint32_t(3)); }); });
}
}
}
if ((w_111013 > 0.0)) {
(void)({ const double t267748 = 0.0; set(b_111012, NM(2025), Value(t267748), SITE(175207)); t267748; });
} else {
if (less(({ const Value t267750 = add(({ const Value t267749 = get(b_111012, NM(2025), SITE(175208)); truthy(t267749) ? t267749 : Value(0.0); }), Value(0.04)); set(b_111012, NM(2025), t267750, SITE(175209)); t267750; }), Value(2.0), 1)) {
{
(void)({ const Value t267751 = self; ({ const Value t267752[] = {k_111011, Value(0.4)}; invoke(t267751, NM(4142), SITE(175210), t267752, uint32_t(2)); }); });
continue;
}
}
}
(void)({ Value t267754; t267754 = ({ const Value t267756 = ({ const Value t267755 = get(b_111012, NM(886), SITE(175211)); if (t267755.none()) goto L267753; get(t267755, NM(886), SITE(175212)); }); ({ const Value t267757[] = {Value(w_111013), a2_110996, Value((equal(k_111011, TX(622)) ? 0.12 : 0.8))}; invoke(t267756, NM(4050), SITE(175213), t267757, uint32_t(3)); }); }); L267753: t267754; });
if (truthy(get(b_111012, NM(1543), SITE(175214)))) {
(void)({ const Value t267758 = get(b_111012, NM(1543), SITE(175215)); ({ const Value t267759[] = {Value(function(w19241, "", 2, {k_111011, b_111012, a2_110996, self}, 2))}; invoke(t267758, NM(21), SITE(175216), t267759, uint32_t(1)); }); });
}
}
}
return undefined;
}
// wipe 162998
Value w19358(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t268702(({ const Value t268703 = get(self, NM(2425), SITE(175967)); truthy(t268703) ? t268703 : Value(array()); })); t268702.next();) { Value t_111332 = t268702.now();
(void)({ const Value t268704[] = {t_111332}; call(global(NM(1335), SITE(175968)), undefined, t268704, uint32_t(1)); });
}
(void)({ const Value t268705 = Value(array()); set(self, NM(2425), t268705, SITE(175969)); t268705; });
(void)({ Value t268707; t268707 = ({ const Value t268708 = self; const Value t268709 = get(t268708, NM(4179), SITE(175970)); if (t268709.none()) goto L268706; ({ const Value t268710[] = {TX(2), Value(0.0), TX(2)}; call(t268709, t268708, t268710, uint32_t(3)); }); }); L268706: t268707; });
return undefined;
}
// duo 163010
Value w19360(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value moment2_111339 = c[0]; Value t268721 = c[1]; if (t268721.undef()) t268721 = Value(1.0); Value chance_111340 = t268721; 
if ((less(lengthOf(({ const Value t268722 = global(NM(50), SITE(175984)); ({ const Value t268723[] = {get(self, NM(219), SITE(175985))}; invoke(t268722, NM(112), SITE(175986), t268723, uint32_t(1)); }); }), SITE(175987)), Value(2.0), 0) || less(({ const Value t268724 = self; invoke(t268724, NM(1391), SITE(175988), nullptr, uint32_t(0)); }), chance_111340, 1))) {
return Value(false);
}
Value o_111341 = get(self, NM(2402), SITE(175989)); Value H7_111342 = get(self, NM(2131), SITE(175990)); Value day17_111343 = ({ const Value t268725 = global(NM(745), SITE(175991)); invoke(t268725, NM(219), SITE(175992), nullptr, uint32_t(0)); }); Value n3_111344 = ({ const Value t268727 = ({ const Value t268726 = element(G.DUO_5434, moment2_111339); truthy(t268726) ? t268726 : Value(array()); }); ({ const Value t268728[] = {Value(function(w19361, "", 1, {o_111341, day17_111343, H7_111342, self}, 2))}; invoke(t268727, NM(70), SITE(175993), t268728, uint32_t(1)); }); });
if (!truthy(lengthOf(n3_111344, SITE(175994)))) {
return Value(false);
}
Value k_111345 = element(n3_111344, std::floor(({ Value t268730 = ({ const Value t268729 = self; invoke(t268729, NM(1391), SITE(175995), nullptr, uint32_t(0)); }); (num(t268730) * num(lengthOf(n3_111344, SITE(175996)))); }))); Value seq_111346 = ({ const Value t268738 = ({ Arr* t268731 = array(2); spread(t268731, ({ const Value t268733 = ({ Value t268732 = get(get(self, NM(296), SITE(175997)), NM(64), SITE(175998)); element(t268732, add(TX(14567), k_111345)); }); ({ const Value t268734[] = {Value(function(w19362, "", 1, {}, 2))}; invoke(t268733, NM(16), SITE(175999), t268734, uint32_t(1)); }); })); spread(t268731, ({ const Value t268736 = ({ Value t268735 = element(get(self, NM(296), SITE(176000)), o_111341); element(t268735, add(TX(14567), k_111345)); }); ({ const Value t268737[] = {Value(function(w19363, "", 1, {o_111341}, 2))}; invoke(t268736, NM(16), SITE(176001), t268737, uint32_t(1)); }); })); Value{t268731}; }); ({ const Value t268739[] = {Value(function(w19364, "", 2, {}, 2))}; invoke(t268738, NM(78), SITE(176002), t268739, uint32_t(1)); }); });
if (truthy(({ const Value t268740 = seq_111346; ({ const Value t268741[] = {Value(function(w19365, "", 1, {self}, 2))}; invoke(t268740, NM(73), SITE(176003), t268741, uint32_t(1)); }); }))) {
return Value(false);
}
(void)({ const Value t268742 = day17_111343; put(H7_111342, add(TX(14567), k_111345), t268742); t268742; });
(void)({ const Value t268743 = self; invoke(t268743, NM(400), SITE(176004), nullptr, uint32_t(0)); });
for (Walk t268744(seq_111346); t268744.next();) { const Value t268745 = listOf(t268744.now()); Value w_111354 = element(t268745, 0.0); Value c2_111355 = element(t268745, 1.0);
(void)({ const Value t268746 = self; ({ const Value t268747[] = {listed({Value(0.22), c2_111355}), Value(false), w_111354}; invoke(t268746, NM(1112), SITE(176005), t268747, uint32_t(3)); }); });
}
return Value(true);
}
// function 163060
Value w19378(const Call& c) { (void)c;     Value x_111392 = c[0]; 
return Value(!equal(x_111392, ({ 0.0; undefined; })));
}
// function 163060
Value w19379(const Call& c) { (void)c;     Value x_111393 = c[0]; 
return (equal(Value(kindOf(x_111393)), TX(1963)) ? x_111393 : ({ Obj* t268844 = object(2); copyInto(t268844, x_111393); t268844->put(NM(2551), Value(0.63)); Value{t268844}; }));
}
// function 163386
Value w19404(const Call& c) { (void)c;     Value q2_111497 = c[0]; 
return Value(less(lengthOf(({ const Value t269187 = q2_111497; ({ const Value t269188[] = {Value(function(w19405, "", 1, {}, 2))}; invoke(t269187, NM(70), SITE(176506), t269188, uint32_t(1)); }); }), SITE(176507)), Value(9.0), 1));
}
// function 163388
Value w19407(const Call& c) { (void)c;   const Value n3_111499 = c.fn->held_()[0];  Value m3_111500 = c[0]; Value kw_111501 = c[1]; Value i_111502 = c[2]; 
Value v_111503 = (truthy(n3_111499) ? Value(({ double t269191 = ((num(kw_111501) * 30000.0) / M_PI); (t269191 / (num(i_111502) * 100.0)); })) : kw_111501);
return ((less(i_111502, Value(3.0), 1) && less(v_111503, element(m3_111500, 1.0), 1)) ? listed({Value((num(i_111502) * 100.0)), v_111503}) : m3_111500);
}
// lies 165000
Value w19554(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_112436 = c[0]; Value S44_112437 = c[1]; 
Value M7_112438 = get(self, NM(4198), SITE(178526));
if (((!truthy(M7_112438) || !equal(get(M7_112438, NM(1903), SITE(178527)), S44_112437)) || ({ Value t271706 = get(M7_112438, NM(1758), SITE(178528)); !equal(t271706, get(self, NM(1758), SITE(178529))); }))) {
{
(void)(M7_112438 = ({ const Value t271707 = construct(global(NM(653), SITE(178530)), nullptr, uint32_t(0)); set(self, NM(4198), t271707, SITE(178531)); t271707; }));
(void)({ const Value t271708 = S44_112437; set(M7_112438, NM(1903), t271708, SITE(178532)); t271708; });
(void)({ Value t271710 = M7_112438; ({ const Value t271709 = get(self, NM(1758), SITE(178533)); set(t271710, NM(1758), t271709, SITE(178534)); t271709; }); });
}
}
Value l_112439 = ({ const Value t271711 = M7_112438; ({ const Value t271712[] = {n3_112436}; invoke(t271711, NM(75), SITE(178535), t271712, uint32_t(1)); }); });
if (!truthy(l_112439)) {
{
if (less(get(M7_112438, NM(111), SITE(178536)), Value(40.0), 1)) {
(void)({ const Value t271713 = M7_112438; invoke(t271713, NM(478), SITE(178537), nullptr, uint32_t(0)); });
}
(void)({ const Value t271714 = M7_112438; ({ const Value t271715[] = {n3_112436, (l_112439 = ({ const Value t271718 = ({ double t271716 = (num(n3_112436) * 50.0); double t271717 = ((num(n3_112436) * 50.0) + 50.0); f4454(S44_112437, Value(t271716), Value(t271717), get(self, NM(1758), SITE(178538))); }); ({ const Value t271719[] = {Value(function(w19555, "", 1, {n3_112436}, 2))}; invoke(t271718, NM(70), SITE(178539), t271719, uint32_t(1)); }); }))}; invoke(t271714, NM(76), SITE(178540), t271715, uint32_t(2)); }); });
}
}
return l_112439;
}
// poly2 165061
Value f19565(Value l_112488, Value q2_112489, Value ink2_112459, Value c2_112446, Value L5_112450, Value K2_112445, Value finish2_112443, double m3_112463, double foot8_112462, Value box11_112447, Value s2_112449, Value k_112444) { 
(void)({ const Value t271815 = f19559(q2_112489, L5_112450, K2_112445); set(c2_112446, NM(27), t271815, SITE(178616)); t271815; });
(void)({ const Value t271816 = c2_112446; invoke(t271816, NM(119), SITE(178617), nullptr, uint32_t(0)); });
(void)({ const Value t271817 = l_112488; ({ const Value t271818[] = {Value(function(w19566, "", 2, {c2_112446, finish2_112443, Value(m3_112463), Value(foot8_112462), box11_112447, K2_112445, s2_112449, k_112444}, 2))}; invoke(t271817, NM(21), SITE(178618), t271818, uint32_t(1)); }); });
(void)({ const Value t271819 = c2_112446; invoke(t271819, NM(204), SITE(178619), nullptr, uint32_t(0)); });
return undefined;
}
// LEN 165180
Value w19581(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(call(G.mile_5475, undefined, nullptr, uint32_t(0))) ? TX(1255) : TX(627));
}
// esc2 165638
Value w19610(const Call& c) { (void)c;     Value s2_112684 = c[0]; 
return ({ const Value t272169 = Value(toStr(s2_112684)); ({ const Value t272170[] = {regex(TX(14139), "g"), Value(function(w19611, "", 1, {}, 2))}; invoke(t272169, NM(1662), SITE(178937), t272170, uint32_t(2)); }); });
}
// step 166336
Value w19665(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_112929 = c[0]; 
Value m3_112930 = ({ const Value t273004 = self; ({ const Value t273005[] = {o_112929}; invoke(t273004, NM(57), SITE(179808), t273005, uint32_t(1)); }); }); const Value t273006 = o_112929; needObject(t273006); Value s2_112931 = get(t273006, NM(103), SITE(179809)); Value at19_112932 = get(t273006, NM(81), SITE(179810)); Value after_112933 = get(t273006, NM(1449), SITE(179811)); Value asked6_112934 = get(t273006, NM(2193), SITE(179812)); Value inside13_112935 = get(t273006, NM(1197), SITE(179813));
if (truthy(({ const bool t273008 = !equal(get(self, NM(220), SITE(179814)), null); !t273008 ? Value(t273008) : ({ const Value t273007 = inside13_112935; truthy(t273007) ? t273007 : Value(less(s2_112931, get(self, NM(220), SITE(179815)), 1)); }); }))) {
(void)({ const Value t273009 = null; set(self, NM(220), t273009, SITE(179816)); t273009; });
} else {
if ((!equal(get(self, NM(220), SITE(179817)), null) && !truthy(asked6_112934))) {
{
(void)({ const Value t273010 = get(self, NM(220), SITE(179818)); set(self, NM(1291), t273010, SITE(179819)); t273010; });
(void)({ const Value t273011 = null; set(self, NM(220), t273011, SITE(179820)); t273011; });
}
}
}
if (truthy(({ const Value t273019 = ({ const Value t273016 = ({ const Value t273014 = ({ const Value t273013 = ({ const bool t273012 = !truthy(get(o_112929, NM(1314), SITE(179821))); t273012 ? Value(t273012) : asked6_112934; }); truthy(t273013) ? t273013 : inside13_112935; }); truthy(t273014) ? t273014 : Value(!truthy(at19_112932)); }); truthy(t273016) ? t273016 : Value(({ Value t273015 = get(at19_112932, NM(103), SITE(179822)); equal(t273015, get(self, NM(1291), SITE(179823))); })); }); truthy(t273019) ? t273019 : Value(({ Value t273018 = get(o_112929, NM(685), SITE(179824)); less(t273018, Value(({ double t273017 = G.FULL3_5530; (t273017 * num(get(o_112929, NM(752), SITE(179825)))); })), 1); })); }))) {
return Value(false);
}
double left_112936 = (({ Value t273020 = get(at19_112932, NM(103), SITE(179826)); (num(t273020) - num(get(G.STOP_1423, NM(123), SITE(179827)))); }) - num(s2_112931));
if (truthy(({ const bool t273023 = ((left_112936 > G.EARLY2_5531) || (left_112936 < Jmax(120.0, (num(({ const Value t273021 = get(o_112929, NM(296), SITE(179828)); truthy(t273021) ? t273021 : Value(0.0); })) * 5.0)))); t273023 ? Value(t273023) : ({ const Value t273022 = after_112933; !truthy(t273022) ? t273022 : Value(less(Value((num(get(after_112933, NM(103), SITE(179829))) - num(s2_112931))), m3_112930, 0)); }); }))) {
return Value(false);
}
(void)({ const Value t273024 = get(at19_112932, NM(103), SITE(179830)); set(self, NM(220), t273024, SITE(179831)); t273024; });
return Value(true);
}
// leave 166910
Value w19715(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T6_113170 = get(self, NM(807), SITE(180531));
if (!truthy(T6_113170)) {
return undefined;
}
(void)eraseName(T6_113170, NM(2537));
(void)eraseName(T6_113170, NM(655));
Value H7_113171 = get(T6_113170, NM(1520), SITE(180532)); Value far8_113172 = ({ const Value t273732 = ({ const Value t273730 = ({ const Value t273729 = get(get(self, NM(150), SITE(180533)), NM(710), SITE(180534)); !truthy(t273729) ? t273729 : Value(!truthy(get(get(self, NM(3870), SITE(180535)), NM(2540), SITE(180536)))); }); !truthy(t273730) ? t273730 : get(T6_113170, NM(707), SITE(180537)); }); !truthy(t273732) ? t273732 : Value(({ Value t273731 = get(T6_113170, NM(143), SITE(180538)); less(t273731, Value((num(get(get(T6_113170, NM(707), SITE(180539)), NM(126), SITE(180540))) - 0.45)), 1); })); });
(void)({ const Value t273733 = null; set(T6_113170, NM(732), t273733, SITE(180541)); t273733; });
if (truthy(get(get(self, NM(3870), SITE(180542)), NM(2217), SITE(180543)))) {
(void)({ const double t273734 = 0.0; set(get(get(self, NM(3870), SITE(180544)), NM(2217), SITE(180545)), NM(1184), Value(t273734), SITE(180546)); t273734; });
}
(void)({ Value t273736; t273736 = ({ const Value t273737 = get(self, NM(234), SITE(180547)); if (t273737.none()) goto L273735; invoke(t273737, NM(1149), SITE(180548), nullptr, uint32_t(0)); }); L273735: t273736; });
(void)({ const Value t273738 = null; set(self, NM(234), t273738, SITE(180549)); t273738; });
(void)({ const double t273740 = (truthy(get(get(self, NM(150), SITE(180552)), NM(710), SITE(180553))) ? ({ Value t273739 = get(get(self, NM(150), SITE(180550)), NM(866), SITE(180551)); (num(t273739) / G.LANE_288); }) : 0.0); set(T6_113170, NM(1592), Value(t273740), SITE(180554)); t273740; });
(void)({ const double t273741 = 0.0; set(T6_113170, NM(3033), Value(t273741), SITE(180555)); t273741; });
(void)({ const bool t273744 = ({ const bool t273743 = ({ const bool t273742 = false; set(H7_113171, NM(1892), Value(t273742), SITE(180556)); t273742; }); set(H7_113171, NM(3030), Value(t273743), SITE(180557)); t273743; }); set(H7_113171, NM(2077), Value(t273744), SITE(180558)); t273744; });
(void)({ const Value t273745 = null; set(self, NM(807), t273745, SITE(180559)); t273745; });
(void)({ const Value t273748 = (truthy(far8_113172) ? Value(Jround(Jmax(0.0, ({ double t273747 = (num(get(get(T6_113170, NM(707), SITE(180560)), NM(302), SITE(180561))) - 1.0); Jmin(t273747, ({ Value t273746 = get(T6_113170, NM(143), SITE(180562)); (num(t273746) - num(get(get(T6_113170, NM(707), SITE(180563)), NM(126), SITE(180564)))); })); })))) : null); set(H7_113171, NM(152), t273748, SITE(180565)); t273748; });
(void)({ Value t273752 = get(T6_113170, NM(1520), SITE(180568)); ({ const double t273751 = Jmax(0.0, ({ double t273750 = (num(({ const Value t273749 = get(T6_113170, NM(1517), SITE(180566)); truthy(t273749) ? t273749 : Value(1.0); })) - 1.0); Jmin(t273750, Jround(num(get(T6_113170, NM(143), SITE(180567))))); })); set(t273752, NM(117), Value(t273751), SITE(180569)); t273751; }); });
(void)({ const double t273753 = (less(get(T6_113170, NM(143), SITE(180570)), Value((-0.35)), 0) ? 1.0 : 0.0); set(T6_113170, NM(1931), Value(t273753), SITE(180571)); t273753; });
(void)({ const bool t273754 = less(get(T6_113170, NM(143), SITE(180572)), Value(0.5), 1); set(T6_113170, NM(12), Value(t273754), SITE(180573)); t273754; });
if (truthy(far8_113172)) {
(void)({ const bool t273755 = true; set(T6_113170, NM(1892), Value(t273755), SITE(180574)); t273755; });
}
return undefined;
}
// constructor 167408
Value w19739(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t274539 = self; invoke(t274539, NM(1398), SITE(181275), nullptr, uint32_t(0)); });
return self;
}
// open 167873
Value w19781(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double race2_113562 = (truthy(({ const Value t275170 = get(self, NM(2540), SITE(181917)); truthy(t275170) ? t275170 : ({ Value t275168; t275168 = ({ const Value t275169 = get(self, NM(1128), SITE(181918)); if (t275169.none()) goto L275167; get(t275169, NM(654), SITE(181919)); }); L275167: t275168; }); })) ? 1.0 : (truthy(get(self, NM(2600), SITE(181916))) ? 2.0 : 0.0));
Value yard3_113563 = null;
if (truthy(({ const Value t275175 = ({ const Value t275173 = ({ const Value t275172 = ({ const Value t275171 = get(self, NM(515), SITE(181920)); !truthy(t275171) ? t275171 : Value(!truthy(get(self, NM(2540), SITE(181921)))); }); !truthy(t275172) ? t275172 : Value(!truthy(get(self, NM(1128), SITE(181922)))); }); !truthy(t275173) ? t275173 : Value(!truthy(get(get(self, NM(515), SITE(181923)), NM(457), SITE(181924)))); }); !truthy(t275175) ? t275175 : Value(!equal(({ const Value t275174 = get(get(self, NM(515), SITE(181925)), NM(654), SITE(181926)); truthy(t275174) ? t275174 : Value(0.0); }), Value(race2_113562))); }))) {
{
(void)({ const Value t275176 = self; ({ const Value t275177[] = {Value(true)}; invoke(t275176, NM(35), SITE(181927), t275177, uint32_t(1)); }); });
(void)({ const Value t275178 = null; set(self, NM(515), t275178, SITE(181928)); t275178; });
if (truthy(({ Value t275180; t275180 = ({ const Value t275181 = get(self, NM(1107), SITE(181929)); if (t275181.none()) goto L275179; get(t275181, NM(638), SITE(181930)); }); L275179: t275180; }))) {
(void)(yard3_113563 = get(self, NM(1107), SITE(181931)));
}
}
}
if (!truthy(get(self, NM(515), SITE(181932)))) {
{
(void)({ const Value t275183 = ({ const Value t275182 = get(get(self, NM(400), SITE(181933)), NM(516), SITE(181934)); !t275182.none() ? t275182 : Value((1.0 + std::floor((chance() * 1000000.0)))); }); set(self, NM(516), t275183, SITE(181935)); t275183; });
(void)({ const Value t275196 = ({ const Value t275195 = ({ Value t275185; t275185 = ({ const Value t275186 = get(self, NM(1128), SITE(181936)); if (t275186.none()) goto L275184; get(t275186, NM(502), SITE(181937)); }); L275184: t275185; }); !t275195.none() ? t275195 : (equal(get(get(self, NM(76), SITE(181944)), NM(1468), SITE(181945)), Value(5.0)) ? ({ const Value t275188 = self; Value t275187 = get(t275188, NM(1124), SITE(181938)); if (t275187.none()) { t275187 = ({ const Value t275192 = ({ Value t275190; t275190 = ({ const Value t275191 = get(self, NM(158), SITE(181940)); if (t275191.none()) goto L275189; get(t275191, NM(502), SITE(181941)); }); L275189: t275190; }); truthy(t275192) ? t275192 : Value((1.0 + std::floor((chance() * 365.0)))); }); set(t275188, NM(1124), t275187, SITE(181939)); } t275187; }) : ({ const Value t275194 = ({ Value t275193 = G.DAY2_5599; element(t275193, get(get(self, NM(76), SITE(181942)), NM(1468), SITE(181943))); }); truthy(t275194) ? t275194 : call(G.today_5601, undefined, nullptr, uint32_t(0)); })); }); set(self, NM(502), t275196, SITE(181946)); t275196; });
(void)({ const Value t275200 = ({ Value t275199 = get(self, NM(516), SITE(181947)); f622(t275199, ({ Obj* t275197 = object(3); t275197->put(NM(502), get(self, NM(502), SITE(181948))); t275197->put(NM(104), ({ Value t275198 = G.LANDS2_4153; element(t275198, get(get(self, NM(76), SITE(181949)), NM(104), SITE(181950))); })); copyInto(t275197, (truthy(race2_113562) ? made(SHAPE(2746), {Value(race2_113562)}) : Value(object()))); Value{t275197}; })); }); set(self, NM(515), t275200, SITE(181951)); t275200; });
Value map_113564 = ({ const Value t275202 = get(({ Value t275201 = G.LANDS2_4153; element(t275201, get(get(self, NM(76), SITE(181952)), NM(104), SITE(181953))); }), NM(16), SITE(181954)); truthy(t275202) ? t275202 : Value(1.0); });
if ((!looseEqual(get(get(self, NM(400), SITE(181955)), NM(103), SITE(181956)), null) && !equal(({ const Value t275203 = get(get(self, NM(400), SITE(181957)), NM(16), SITE(181958)); truthy(t275203) ? t275203 : Value(1.0); }), map_113564))) {
(void)({ const double t275205 = ({ Value t275204 = get(self, NM(515), SITE(181959)); f618(t275204, get(self, NM(1912), SITE(181960))); }); set(self, NM(1912), Value(t275205), SITE(181961)); t275205; });
}
(void)({ const Value t275208 = ({ const Value t275207 = yard3_113563; truthy(t275207) ? t275207 : ({ const Value t275206[] = {get(self, NM(515), SITE(181962))}; construct(G.Dock_5507, t275206, uint32_t(1)); }); }); set(self, NM(1107), t275208, SITE(181963)); t275208; });
(void)({ Value t275210 = get(self, NM(1107), SITE(181965)); ({ const Value t275209 = get(self, NM(515), SITE(181964)); set(t275210, NM(4), t275209, SITE(181966)); t275209; }); });
(void)({ const Value t275211 = self; ({ const Value t275212[] = {Value(true)}; invoke(t275211, NM(35), SITE(181967), t275212, uint32_t(1)); }); });
}
}
if (({ Value t275216 = ({ Value t275214; t275214 = ({ const Value t275215 = get(self, NM(2475), SITE(181968)); if (t275215.none()) goto L275213; get(t275215, NM(515), SITE(181969)); }); L275213: t275214; }); !equal(t275216, get(self, NM(515), SITE(181970))); })) {
{
(void)({ const Value t275219 = ({ const Value t275217[] = {({ Obj* t275218 = object(4); t275218->put(NM(515), get(self, NM(515), SITE(181971))); t275218->put(NM(3192), get(get(self, NM(76), SITE(181972)), NM(668), SITE(181973))); t275218->put(NM(459), get(self, NM(76), SITE(181974))); copyInto(t275218, (truthy(get(self, NM(1128), SITE(181977))) ? made(SHAPE(2747), {get(get(self, NM(1128), SITE(181975)), NM(1391), SITE(181976))}) : Value(object()))); Value{t275218}; })}; construct(G.Weather_2387, t275217, uint32_t(1)); }); set(self, NM(2475), t275219, SITE(181978)); t275219; });
if (truthy(({ const Value t275224 = ({ Value t275221; t275221 = ({ const Value t275222 = get(self, NM(158), SITE(181979)); if (t275222.none()) goto L275220; get(t275222, NM(219), SITE(181980)); }); L275220: t275221; }); !truthy(t275224) ? t275224 : Value(({ Value t275223 = get(get(self, NM(158), SITE(181981)), NM(668), SITE(181982)); equal(t275223, get(get(self, NM(76), SITE(181983)), NM(668), SITE(181984))); })); }))) {
(void)({ const Value t275225 = get(self, NM(2475), SITE(181985)); ({ const Value t275226[] = {get(get(self, NM(158), SITE(181986)), NM(219), SITE(181987)), Value(0.0)}; invoke(t275225, NM(610), SITE(181988), t275226, uint32_t(2)); }); });
} else {
if (equal(get(get(self, NM(76), SITE(181989)), NM(668), SITE(181990)), Value(2.0))) {
{
(void)({ Value t275230 = get(self, NM(2475), SITE(181995)); ({ const Value t275229 = get(({ const Value t275227 = get(self, NM(515), SITE(181991)); ({ const Value t275228[] = {get(self, NM(1912), SITE(181992)), Value(12.0)}; invoke(t275227, NM(81), SITE(181993), t275228, uint32_t(2)); }); }), NM(608), SITE(181994)); set(t275230, NM(2684), t275229, SITE(181996)); t275229; }); });
(void)({ const Value t275231 = get(self, NM(2475), SITE(181997)); ({ const Value t275232[] = {Value(2.0), Value(true)}; invoke(t275231, NM(691), SITE(181998), t275232, uint32_t(2)); }); });
}
}
}
(void)({ const Value t275233 = self; invoke(t275233, NM(1339), SITE(181999), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t275234 = get(self, NM(2475), SITE(182000)); ({ const Value t275235[] = {get(self, NM(76), SITE(182001))}; invoke(t275234, NM(1892), SITE(182002), t275235, uint32_t(1)); }); });
if ((looseEqual(get(self, NM(633), SITE(182003)), null) && !looseEqual(({ Value t275237; t275237 = ({ const Value t275238 = get(self, NM(158), SITE(182004)); if (t275238.none()) goto L275236; get(t275238, NM(633), SITE(182005)); }); L275236: t275237; }), null))) {
(void)({ const Value t275239 = get(get(self, NM(158), SITE(182006)), NM(633), SITE(182007)); set(self, NM(633), t275239, SITE(182008)); t275239; });
}
(void)({ const Value t275240 = null; set(self, NM(158), t275240, SITE(182009)); t275240; });
if (looseEqual(get(self, NM(633), SITE(182010)), null)) {
{
(void)({ const Value t275242 = ({ const Value t275241 = self; invoke(t275241, NM(1148), SITE(182011), nullptr, uint32_t(0)); }); set(self, NM(633), t275242, SITE(182012)); t275242; });
(void)({ const Value t275243 = null; set(self, NM(1231), t275243, SITE(182013)); t275243; });
}
}
return undefined;
}
// none 173018
Value w20376(const Call& c) { (void)c;      
return TX(15870);
}
// tease 173024
Value w20377(const Call& c) { (void)c;      
return TX(15871);
}
// function 173988
Value w20522(const Call& c) { Globals& G = *now_; (void)c;   const Value dist_115574 = c.fn->held_()[0]; const Value ground9_115575 = c.fn->held_()[1]; const Value car3_115573 = c.fn->held_()[2];  Value l_115576 = c[0]; 
return Value((((equal(get(l_115576, NM(473), SITE(188181)), dist_115574) && !truthy(get(l_115576, NM(126), SITE(188182)))) && equal(({ const Value t280848 = get(l_115576, NM(127), SITE(188183)); truthy(t280848) ? t280848 : TX(2); }), ground9_115575)) && ({ Value t280850 = get(l_115576, NM(103), SITE(188184)); equal(t280850, ({ const Value t280849[] = {car3_115573}; call(G.setting_5853, undefined, t280849, uint32_t(1)); })); })));
}
// function 174078
Value w20548(const Call& c) { (void)c;     Value x_115633 = c[0]; 
return Value(!looseEqual(x_115633, null));
}
// function 174384
Value w20598(const Call& c) { Globals& G = *now_; (void)c;     Value q2_115705 = c[0]; 
return ({ const Value t281110 = ({ const Value t281109 = ({ const Value t281108[] = {q2_115705}; call(G.wet5_5922, undefined, t281108, uint32_t(1)); }); truthy(t281109) ? t281109 : Value(equal(get(q2_115705, NM(532), SITE(188360)), Value(30.0))); }); truthy(t281110) ? t281110 : Value(equal(get(q2_115705, NM(532), SITE(188361)), Value(22.0))); });
}
// function 174555
Value w20624(const Call& c) { Globals& G = *now_; (void)c;     Value c2_115751 = c[0]; 
return Value((less(get(get(c2_115751, NM(1845), SITE(188426)), NM(12), SITE(188427)), Value(40.0), 1) && equal(get(({ Value t281185 = G.CARS6_5767; element(t281185, get(c2_115751, NM(532), SITE(188428))); }), NM(83), SITE(188429)), TX(2744))));
}
// title 174559
Value w20637(const Call& c) { (void)c;     Value r4_115757 = c[0]; 
return glue({get(r4_115757, NM(126), SITE(188436)), TX(15989)});
}
// ok 174575
Value w20690(const Call& c) { (void)c;     Value s2_115790 = c[0]; 
return Value(less(get(s2_115790, NM(2121), SITE(188494)), Value(900.0), 1));
}
// bottle 175019
Value w20751(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115951 = c[0]; Value id_115952 = c[1]; 
(void)({ const Value t281830[] = {s2_115951}; call(G.free2_5944, undefined, t281830, uint32_t(1)); });
Value c2_115953 = ({ const Value t281831[] = {s2_115951, id_115952}; call(G.own8_5871, undefined, t281831, uint32_t(2)); });
(void)({ const Value t281832[] = {({ const Value t281836 = ({ Value t281834; t281834 = get(({ const Value t281835 = c2_115953; if (t281835.none()) goto L281833; get(t281835, NM(815), SITE(188911)); }), NM(2304), SITE(188912)); L281833: t281834; }); !truthy(t281836) ? t281836 : Value(less(get(c2_115953, NM(924), SITE(188913)), Value(5.0), 0)); }), TX(16109)}; call(G.need2_5943, undefined, t281832, uint32_t(2)); });
(void)({ const Value t281837[] = {s2_115951, Value(90.0)}; call(G.cash_5946, undefined, t281837, uint32_t(2)); });
(void)f5776(s2_115951, Value((-90.0)), TX(3194));
(void)({ const double t281838 = 5.0; set(c2_115953, NM(924), Value(t281838), SITE(188914)); t281838; });
return undefined;
}
// mixture 175036
Value w20753(const Call& c) { Globals& G = *now_; (void)c;     Value s2_115960 = c[0]; Value id_115961 = c[1]; Value k_115962 = c[2]; Value who3_115963 = c[3]; 
(void)({ const Value t281860[] = {s2_115960}; call(G.free2_5944, undefined, t281860, uint32_t(1)); });
Value c2_115964 = ({ const Value t281861[] = {s2_115960, id_115961}; call(G.own8_5871, undefined, t281861, uint32_t(2)); }); Value q2_115965 = ({ const Value t281862[] = {s2_115960, c2_115964, who3_115963}; call(G.mixJob_5951, undefined, t281862, uint32_t(3)); });
(void)({ const Value t281863[] = {Value(!truthy(({ Value t281865; t281865 = ({ const Value t281866 = c2_115964; if (t281866.none()) goto L281864; get(t281866, NM(2161), SITE(188921)); }); L281864: t281865; }))), TX(16111)}; call(G.need2_5943, undefined, t281863, uint32_t(2)); });
(void)({ const Value t281867[] = {({ const Value t281878 = ({ const Value t281872 = ({ const Value t281869 = c2_115964; !truthy(t281869) ? t281869 : ({ const Value t281868[] = {s2_115960, c2_115964}; call(G.ready6_5868, undefined, t281868, uint32_t(2)); }); }); !truthy(t281872) ? t281872 : ({ const Value t281870 = listed({TX(15164), TX(14433)}); ({ const Value t281871[] = {k_115962}; invoke(t281870, NM(443), SITE(188922), t281871, uint32_t(1)); }); }); }); !truthy(t281878) ? t281878 : Value(!truthy(({ const Value t281877 = ({ const bool t281876 = equal(({ Value t281874; t281874 = ({ const Value t281875 = get(c2_115964, NM(845), SITE(188923)); if (t281875.none()) goto L281873; get(t281875, NM(152), SITE(188924)); }); L281873: t281874; }), k_115962); !t281876 ? Value(t281876) : get(get(c2_115964, NM(845), SITE(188925)), NM(1336), SITE(188926)); }); !truthy(t281877) ? t281877 : get(get(c2_115964, NM(845), SITE(188927)), NM(2251), SITE(188928)); }))); }), TX(16112)}; call(G.need2_5943, undefined, t281867, uint32_t(2)); });
(void)({ const Value t281879[] = {s2_115960, get(q2_115965, NM(758), SITE(188929))}; call(G.cash_5946, undefined, t281879, uint32_t(2)); });
if (equal(who3_115963, TX(3155))) {
{
(void)({ const Value t281880[] = {s2_115960}; call(G.evening_5945, undefined, t281880, uint32_t(1)); });
(void)({ const Value t281883 = ({ const Value t281881[] = {({ Value t281882 = get(s2_115960, NM(260), SITE(188930)); add(t281882, Value(((100.0 - num(get(s2_115960, NM(260), SITE(188931)))) * 0.02))); }), Value(0.0), Value(95.0)}; call(G.clamp43_5752, undefined, t281881, uint32_t(3)); }); set(s2_115960, NM(260), t281883, SITE(188932)); t281883; });
}
}
if (truthy(get(q2_115965, NM(758), SITE(188933)))) {
(void)f5776(s2_115960, Value((-num(get(q2_115965, NM(758), SITE(188934))))), TX(3206));
}
(void)({ const Value t281885 = made(SHAPE(2839), {k_115962, Value(!truthy(({ const Value t281884[] = {s2_115960, get(q2_115965, NM(1134), SITE(188935))}; call(G.hit_5763, undefined, t281884, uint32_t(2)); }))), Value((equal(who3_115963, TX(3161)) || !!truthy(get(c2_115964, NM(2066), SITE(188936)))))}); set(c2_115964, NM(845), t281885, SITE(188937)); t281885; });
return undefined;
}
// function 175285
Value w20778(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116003 = c.fn->held_()[0];  Value c3_116028 = c[0]; 
return ({ const Value t282294 = ({ const Value t282293 = ({ const Value t282291[] = {s2_116003, c3_116028}; call(G.fit2_5935, undefined, t282291, uint32_t(2)); }); !truthy(t282293) ? t282293 : Value(equal(get(({ Value t282292 = G.CARS6_5767; element(t282292, get(c3_116028, NM(532), SITE(189239))); }), NM(83), SITE(189240)), TX(2744))); }); !truthy(t282294) ? t282294 : Value(less(get(get(c3_116028, NM(1845), SITE(189241)), NM(12), SITE(189242)), Value(20.0), 1)); });
}
// trial 175400
Value w20788(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116058 = c[0]; 
Value e_116059 = get(s2_116058, NM(2255), SITE(189315));
(void)({ const Value t282375[] = {({ const Value t282377 = ({ const Value t282376 = e_116059; !truthy(t282376) ? t282376 : Value(equal(get(e_116059, NM(1913), SITE(189316)), TX(3638))); }); !truthy(t282377) ? t282377 : Value(less(get(e_116059, NM(2340), SITE(189317)), Value(0.0), 1)); }), TX(16222)}; call(G.need2_5943, undefined, t282375, uint32_t(2)); });
(void)({ const Value t282378 = TX(3657); set(e_116059, NM(1230), t282378, SITE(189318)); t282378; });
(void)({ const Value t282379 = TX(969); set(e_116059, NM(1913), t282379, SITE(189319)); t282379; });
return undefined;
}
// next 175459
Value w20794(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116078 = c[0]; 
Value e_116079 = get(s2_116078, NM(2255), SITE(189389));
(void)({ const Value t282449[] = {Value(equal(({ Value t282451; t282451 = ({ const Value t282452 = e_116079; if (t282452.none()) goto L282450; get(t282452, NM(1913), SITE(189390)); }); L282450: t282451; }), TX(3307))), TX(16071)}; call(G.need2_5943, undefined, t282449, uint32_t(2)); });
(void)f5898(s2_116078);
return undefined;
}
// markOf 176573
Value w20869(const Call& c) { Globals& G = *now_; (void)c;     Value s2_116224 = c[0]; Value i_116225 = c[1]; Value dist_116226 = c[2]; 
return ({ const Value t282742 = ({ Value t282738; t282738 = ({ const Value t282740 = ({ Value t282739 = get(s2_116224, NM(1224), SITE(189657)); element(t282739, glue({i_116225, TX(2884), dist_116226})); }); if (t282740.none()) goto L282737; get(t282740, NM(2105), SITE(189658)); }); L282737: t282738; }); !t282742.none() ? t282742 : ({ const Value t282741[] = {Value((num(element(get(element(G.T5_5772, i_116225), NM(2022), SITE(189659)), dist_116226)) * 0.99))}; call(G.r3_5754, undefined, t282741, uint32_t(1)); }); });
}
// function 176675
Value w20901(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_116263 = c.fn->held_()[0];  Value c2_116287 = c[0]; 
return Value(((equal(({ Value t282953; t282953 = ({ const Value t282954 = get(c2_116287, NM(2148), SITE(189912)); if (t282954.none()) goto L282952; get(t282954, NM(603), SITE(189913)); }); L282952: t282953; }), TX(3020)) && !truthy(get(get(c2_116287, NM(2148), SITE(189914)), NM(12), SITE(189915)))) && ({ Value t282956 = get(c2_116287, NM(143), SITE(189916)); less(t282956, ({ const Value t282955[] = {s2_116263}; call(G.stamp2_5870, undefined, t282955, uint32_t(1)); }), 2); })));
}
// function 176748
Value w20926(const Call& c) { Globals& G = *now_; (void)c;     Value k_116360 = c[0]; 
return ({ const Value t283383[] = {element(({ const Value t283384 = G.ROADDO_5897; ({ const Value t283385[] = {Value(function(w20927, "", 1, {k_116360}, 2))}; invoke(t283384, NM(208), SITE(190343), t283385, uint32_t(1)); }); }), 1.0)}; call(G.low6_5831, undefined, t283383, uint32_t(1)); });
}
// lampOf2 177844
Value w21131(const Call& c) { Globals& G = *now_; (void)c;     Value t_116773 = c[0]; Value s2_116774 = c[1]; 
return listed({({ const Value t284854 = get(s2_116774, NM(4384), SITE(192037)); !t284854.none() ? t284854 : ({ const Value t284853[] = {t_116773}; call(G.dying_6052, undefined, t284853, uint32_t(1)); }); }), ({ const Value t284855 = get(s2_116774, NM(4385), SITE(192038)); !t284855.none() ? t284855 : Value(1.0); })});
}
// function 177916
Value w21160(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_116823 = c.fn->held_()[0];  Value p2_116825 = c[0]; 
return ({ const Value t284982[] = {p2_116825, made(SHAPE(2930), {get(c2_116823, NM(174), SITE(192171)), ({ const Value t284983 = get(get(c2_116823, NM(103), SITE(192172)), NM(4388), SITE(192173)); truthy(t284983) ? t284983 : Value((Jmod(num(get(c2_116823, NM(174), SITE(192174))), 14.0) > 12.6)); }), ({ const Value t284984 = get(get(c2_116823, NM(103), SITE(192175)), NM(4389), SITE(192176)); truthy(t284984) ? t284984 : Value(0.0); }), (truthy(get(get(c2_116823, NM(103), SITE(192177)), NM(4390), SITE(192178))) ? TX(286) : ({ 0.0; undefined; })), get(get(c2_116823, NM(103), SITE(192179)), NM(4388), SITE(192180)), Value(equal(get(get(c2_116823, NM(103), SITE(192181)), NM(2410), SITE(192182)), TX(970)))})}; call(G.dog_2479, undefined, t284982, uint32_t(2)); });
}
// on5 178709
Value w21294(const Call& c) { (void)c;     Value t_117122 = c[0]; Value a2_117123 = c[1]; Value b_117124 = c[2]; 
return Value((less(t_117122, a2_117123, 3) && less(t_117122, b_117124, 0)));
}
// function 179326
Value w21343(const Call& c) { (void)c;     Value c2_117282 = c[0]; 
return ({ const Value t286153 = get(get(c2_117282, NM(892), SITE(193111)), NM(197), SITE(193112)); ({ const Value t286154[] = {Value(function(w21344, "", 2, {c2_117282}, 2))}; invoke(t286153, NM(21), SITE(193113), t286154, uint32_t(1)); }); });
}
// rest 179780
Value w21467(const Call& c) { Globals& G = *now_; (void)c;      
return G.rest4_6230;
}
// still 179803
Value w21485(const Call& c) { Globals& G = *now_; (void)c;      
return G.still10_8404;
}
// rng5 180328
Value w21530(const Call& c) { (void)c;     Box* s2_117653 = box(c[0]); 
return Value(function(w21531, "", 0, {Value(reinterpret_cast<uint64_t>(s2_117653), 0)}, 2));
}
// function 180965
Value w21590(const Call& c) { (void)c;     Value c2_117802 = c[0]; 
double u_117803 = Jmod((num(get(c2_117802, NM(174), SITE(194167))) * 0.7), 1.0); Value q2_117804 = get(get(get(c2_117802, NM(892), SITE(194168)), NM(81), SITE(194169)), NM(4417), SITE(194170));
(void)({ const Value t287551 = get(c2_117802, NM(124), SITE(194171)); ({ const Value t287552[] = {({ const Value t287553 = c2_117802; ({ const Value t287554[] = {add(get(q2_117804, NM(7), SITE(194172)), Value(0.32))}; invoke(t287553, NM(481), SITE(194173), t287554, uint32_t(1)); }); }), Value(({ Value t287556 = get(get(c2_117802, NM(806), SITE(194174)), NM(456), SITE(194175)); (num(t287556) - ({ double t287555 = (num(get(q2_117804, NM(8), SITE(194176))) - 0.32); (t287555 * num(get(get(c2_117802, NM(806), SITE(194177)), NM(152), SITE(194178)))); })); })), Value(function(w21591, "", 1, {c2_117802, Value(u_117803)}, 2))}; invoke(t287551, NM(81), SITE(194179), t287552, uint32_t(3)); }); });
(void)({ const Value t287557 = get(c2_117802, NM(124), SITE(194180)); ({ const Value t287558[] = {({ const Value t287559 = c2_117802; ({ const Value t287560[] = {add(get(q2_117804, NM(7), SITE(194181)), Value(0.33))}; invoke(t287559, NM(481), SITE(194182), t287560, uint32_t(1)); }); }), Value(({ Value t287561 = get(get(c2_117802, NM(806), SITE(194183)), NM(456), SITE(194184)); (num(t287561) - (0.85 * num(get(get(c2_117802, NM(806), SITE(194185)), NM(152), SITE(194186))))); })), Value(function(w21592, "", 1, {Value(u_117803)}, 2))}; invoke(t287557, NM(81), SITE(194187), t287558, uint32_t(3)); }); });
return undefined;
}
// half4 182993
Value w21815(const Call& c) { Globals& G = *now_; (void)c;     Value a2_118416 = c[0]; 
return ((!equal(get(a2_118416, NM(80), SITE(195178)), TX(3020)) || less(get(a2_118416, NM(85), SITE(195179)), Value(12.0), 0)) ? a2_118416 : ({ Obj* t289085 = object(9); copyInto(t289085, a2_118416); t289085->put(NM(85), Value(({ Value t289086 = get(a2_118416, NM(85), SITE(195165)); (num(t289086) - G.HALF9_6315); }))); t289085->put(NM(460), ({ const Value t289087 = get(a2_118416, NM(460), SITE(195166)); ({ const Value t289088[] = {Value(function(w21816, "", 1, {}, 2))}; invoke(t289087, NM(16), SITE(195167), t289088, uint32_t(1)); }); })); t289085->put(NM(1148), ({ const Value t289089 = get(a2_118416, NM(1148), SITE(195168)); ({ const Value t289090[] = {Value(function(w21817, "", 1, {}, 2))}; invoke(t289089, NM(16), SITE(195169), t289090, uint32_t(1)); }); })); t289085->put(NM(2427), ({ const Value t289093 = ({ const Value t289091 = get(a2_118416, NM(2427), SITE(195170)); ({ const Value t289092[] = {Value(function(w21818, "", 1, {}, 2))}; invoke(t289091, NM(70), SITE(195171), t289092, uint32_t(1)); }); }); ({ const Value t289094[] = {Value(function(w21819, "", 1, {}, 2))}; invoke(t289093, NM(16), SITE(195172), t289094, uint32_t(1)); }); })); t289085->put(NM(545), Value(function(w21820, "view", 1, {a2_118416}, 2))); t289085->put(NM(210), ({ const Value t289095 = get(a2_118416, NM(210), SITE(195173)); ({ const Value t289096[] = {Value(function(w21821, "", 1, {}, 2))}; invoke(t289095, NM(16), SITE(195174), t289096, uint32_t(1)); }); })); t289085->put(NM(2425), ({ const Value t289099 = ({ const Value t289097 = get(a2_118416, NM(2425), SITE(195175)); ({ const Value t289098[] = {Value(function(w21822, "", 1, {}, 2))}; invoke(t289097, NM(70), SITE(195176), t289098, uint32_t(1)); }); }); ({ const Value t289100[] = {Value(function(w21823, "", 1, {}, 2))}; invoke(t289099, NM(16), SITE(195177), t289100, uint32_t(1)); }); })); t289085->put(NM(81), Value(function(w21824, "at", 1, {a2_118416}, 2))); Value{t289085}; }));
}
// at 183512
Value w21894(const Call& c) { (void)c;   const Value w_118598 = c.fn->held_()[0]; const Value k_118601 = c.fn->held_()[1]; const Value t0_118602 = c.fn->held_()[2]; const double a2_118599 = num(c.fn->held_()[3]); const Value P15_118597 = c.fn->held_()[4]; const Value h4_118600 = c.fn->held_()[5];  Value t_118604 = c[0]; 
Value m3_118605 = ({ const Value t289495 = w_118598; ({ const Value t289496[] = {t_118604}; invoke(t289495, NM(81), SITE(195498), t289496, uint32_t(1)); }); }); Value q2_118606 = ({ const Value t289497 = k_118601; ({ const Value t289498[] = {t_118604}; invoke(t289497, NM(81), SITE(195499), t289498, uint32_t(1)); }); }); Value front7_118607 = (truthy(m3_118605) ? (less(t_118604, t0_118602, 0) ? get(m3_118605, NM(7), SITE(195500)) : Value(a2_118599)) : Value(a2_118599)); Value gone2_118608 = (truthy(({ const Value t289500 = q2_118606; !truthy(t289500) ? t289500 : Value(less(t_118604, Value(({ Value t289499 = get(k_118601, NM(174), SITE(195503)); (num(t289499) - (((a2_118599 - num(get(P15_118597, NM(12), SITE(195504)))) + 0.5) / 1.3)); })), 0)); })) ? get(q2_118606, NM(7), SITE(195501)) : Value((less(t_118604, Value((num(get(k_118601, NM(174), SITE(195502))) - 3.0)), 1) ? 99.0 : (-99.0))));
return made(SHAPE(3000), {({ const Value t289501 = h4_118600; ({ const Value t289502[] = {t_118604}; invoke(t289501, NM(81), SITE(195505), t289502, uint32_t(1)); }); }), listed({({ const Value t289504 = m3_118605; !truthy(t289504) ? t289504 : ({ Obj* t289503 = object(4); copyInto(t289503, m3_118605); t289503->put(NM(84), TX(1078)); t289503->put(NM(792), TX(4166)); t289503->put(NM(400), Value(1.0)); Value{t289503}; }); }), q2_118606}), ({ const Value t289507 = ({ const Value t289505 = global(NM(122), SITE(195506)); ({ const Value t289506[] = {made(SHAPE(6), {Value(9.0)}), Value(function(w21895, "", 2, {P15_118597}, 2))}; invoke(t289505, NM(123), SITE(195507), t289506, uint32_t(2)); }); }); ({ const Value t289508[] = {Value(function(w21896, "", 1, {front7_118607, gone2_118608}, 2))}; invoke(t289507, NM(70), SITE(195508), t289508, uint32_t(1)); }); })});
}
// function 184260
Value w22028(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value n4_118957 = c[0]; 
return ({ const Value t290477 = get(self, NM(4435), SITE(196309)); ({ const Value t290478[] = {n4_118957}; invoke(t290477, NM(84), SITE(196310), t290478, uint32_t(1)); }); });
}
// function 184519
Value w22052(const Call& c) { (void)c;     Value l_119028 = c[0]; 
return element(l_119028, 2.0);
}
// function 184835
Value w22107(const Call& c) { (void)c;   const Value P15_119149 = c.fn->held_()[0];  Value p2_119190 = c[0]; 
return f6092(p2_119190, P15_119149, undefined);
}
// function 184930
Value w22123(const Call& c) { (void)c;   const Value run9_119151 = c.fn->held_()[0];  Value b_119238 = c[0]; 
return Value((std::fabs((num(get(run9_119151, NM(125), SITE(197555))) - num(b_119238))) * 1.6));
}
// function 185428
Value w22231(const Call& c) { (void)c;   const Value G23_119525 = c.fn->held_()[0]; const Value m3_119526 = c.fn->held_()[1]; const Value t_119527 = c.fn->held_()[2];  Value p_119530 = c[0]; 
return f6678(p_119530, G23_119525, m3_119526, t_119527);
}
// sky 186018
Value w22320(const Call& c) { Globals& G = *now_; (void)c;     Value p_119739 = c[0]; Value b_119740 = c[1]; 
return ({ const Value t292943 = p_119739; ({ const Value t292944[] = {element(b_119740, 0.0), Value(G.DEEP6_6446), Value(({ Value t292945 = element(b_119740, 1.0); (num(t292945) - num(element(b_119740, 0.0))); })), Value(({ double t292946 = G.HIGH11_6445; (t292946 - G.DEEP6_6446); })), ({ const Value t292947 = p_119739; ({ const Value t292948[] = {Value(0.0), Value(0.0), Value(0.0), Value(G.HIGH11_6445), listed({Value(0.0), TX(17432)}), listed({Value(0.5), TX(17433)}), listed({Value(1.0), TX(17434)})}; invoke(t292947, NM(127), SITE(198672), t292948, uint32_t(7)); }); }), Value(0.0)}; invoke(t292943, NM(61), SITE(198673), t292944, uint32_t(6)); }); });
}
// end 186393
Value w22364(const Call& c) { (void)c;     Value l_119987 = c[0]; 
return ({ Value t293459 = get(({ const Value t293455 = l_119987; ({ const Value t293456[] = {Value((-1.0))}; invoke(t293455, NM(81), SITE(198898), t293456, uint32_t(1)); }); }), NM(302), SITE(198899)); add(t293459, Value((num(lengthOf(get(({ const Value t293457 = l_119987; ({ const Value t293458[] = {Value((-1.0))}; invoke(t293457, NM(81), SITE(198900), t293458, uint32_t(1)); }); }), NM(1510), SITE(198901)), SITE(198902))) / 2.0))); });
}
// function 186477
Value w22383(const Call& c) { Globals& G = *now_; (void)c;   const Value G23_120042 = c.fn->held_()[0];  Value v_120057 = c[0]; Value i_120058 = c[1]; 
return Value(double(i32(num(({ const Value t293667[] = {Value((num(v_120057) * num(element(listed({Value(0.2), Value(0.22), Value(0.3)}), i_120058)))), v_120057, G23_120042}; call(G.mix31_6440, undefined, t293667, uint32_t(3)); }))) | i32(0.0)));
}
// function 186670
Value w22403(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_120145 = c.fn->held_()[0]; const Value p_120144 = c.fn->held_()[1];  Value s2_120148 = c[0]; Value n3_120149 = c[1]; 
Value o_120150 = ({ const Value t293969 = G.bank6_6488; ({ const Value t293970[] = {c2_120145, n3_120149}; invoke(t293969, NM(626), SITE(199224), t293970, uint32_t(2)); }); }); Value q2_120151 = ({ const Value t293971 = listed({Value(255.0), Value(236.0), Value(190.0)}); ({ const Value t293972[] = {Value(function(w22404, "", 2, {o_120150}, 2))}; invoke(t293971, NM(16), SITE(199225), t293972, uint32_t(1)); }); });
(void)({ const Value t293973 = p_120144; ({ const Value t293974[] = {s2_120148, Value(((-1.32) + (num(n3_120149) * 0.88))), Value(2.98), Value(0.72), glue({TX(470), q2_120151, TX(22)})}; invoke(t293973, NM(174), SITE(199226), t293974, uint32_t(5)); }); });
if (less(o_120150, Value(0.01), 1)) {
(void)({ const Value t293975 = p_120144; ({ const Value t293976[] = {Value(((-1.32) + (num(n3_120149) * 0.88))), Value(3.22), Value(0.8), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.34 * num(o_120150)))}; invoke(t293975, NM(470), SITE(199227), t293976, uint32_t(5)); }); });
}
return undefined;
}
// outside 187265
Value w22462(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_120378 = c[0]; Value V5_120379 = c[1]; Value t_120380 = c[2]; 
const Value t294759 = self; needObject(t294759); Value x_120381 = get(t294759, NM(7), SITE(200011)); Value L5_120382 = get(t294759, NM(207), SITE(200012)); Value d_120383 = get(t294759, NM(473), SITE(200013)); Value q2_120384 = element(G.PLACES8_6489, id_120378); Value b_120385 = ({ const Value t294760 = self; ({ const Value t294761[] = {id_120378}; invoke(t294760, NM(4472), SITE(200014), t294761, uint32_t(1)); }); }); Value ran3_120386 = (equal(id_120378, TX(3346)) ? get(self, NM(2377), SITE(200015)) : Value(0.0)); Value c2_120387 = made(SHAPE(3078), {t_120380, get(self, NM(807), SITE(200016)), get(L5_120382, NM(296), SITE(200017)), get(self, NM(433), SITE(200018)), d_120383, ({ const bool t294762 = equal(id_120378, get(self, NM(220), SITE(200019))); !t294762 ? Value(t294762) : get(self, NM(3867), SITE(200020)); }), ({ const bool t294763 = (equal(id_120378, TX(3346)) && less(t_120380, Value(G.START5_6466), 1)); !t294763 ? Value(t294763) : get(self, NM(563), SITE(200021)); }), ran3_120386, ((equal(id_120378, TX(3346)) && less(t_120380, Value(G.START5_6466), 1)) ? get(self, NM(4464), SITE(200022)) : null)});
(void)({ const Value t294765 = ({ const Value t294764 = get(c2_120387, NM(563), SITE(200023)); !truthy(t294764) ? t294764 : Value(less(ran3_120386, Value(0.8), 1)); }); set(c2_120387, NM(220), t294765, SITE(200024)); t294765; });
if (equal(id_120378, TX(3346))) {
{
(void)({ const Value t294766 = get(self, NM(1146), SITE(200025)); set(c2_120387, NM(1146), t294766, SITE(200026)); t294766; });
}
}
if (equal(id_120378, get(self, NM(220), SITE(200027)))) {
(void)({ const Value t294767 = t_120380; set(self, NM(4466), t294767, SITE(200028)); t294767; });
}
Value cam_120388 = ({ const Value t294768 = q2_120384; ({ const Value t294769[] = {c2_120387}; invoke(t294768, NM(1464), SITE(200029), t294769, uint32_t(1)); }); }); double k_120389 = ({ double t294772 = ({ Value t294770 = get(L5_120382, NM(4471), SITE(200030)); (num(t294770) * num(get(cam_120388, NM(522), SITE(200031)))); }); (t294772 * num(({ const Value t294771[] = {get(L5_120382, NM(57), SITE(200032)), Value(1.0), get(get(self, NM(1464), SITE(200033)), NM(125), SITE(200034))}; call(G.mix34_6496, undefined, t294771, uint32_t(3)); }))); }); double X0_120390 = ({ Value t294774 = ({ Value t294773 = get(V5_120379, NM(7), SITE(200035)); add(t294773, Value((num(get(V5_120379, NM(4), SITE(200036))) / 2.0))); }); (num(t294774) - (num(get(cam_120388, NM(7), SITE(200037))) * k_120389)); }); double Y0_120391 = ({ Value t294778 = ({ Value t294775 = get(V5_120379, NM(8), SITE(200038)); add(t294775, get(V5_120379, NM(140), SITE(200039))); }); (num(t294778) - ({ Value t294777 = (truthy(get(self, NM(433), SITE(200044))) ? get(L5_120382, NM(1795), SITE(200040)) : ({ const Value t294776[] = {Value(1.0), get(L5_120382, NM(1795), SITE(200041)), get(get(self, NM(1464), SITE(200042)), NM(125), SITE(200043))}; call(G.mix34_6496, undefined, t294776, uint32_t(3)); })); (num(t294777) * num(get(L5_120382, NM(4471), SITE(200045)))); })); }); double vis_120392 = (num(get(V5_120379, NM(4), SITE(200046))) / k_120389);
(void)({ const Value t294779 = add(get(cam_120388, NM(7), SITE(200047)), Value((vis_120392 / 2.0))); set(c2_120387, NM(452), t294779, SITE(200048)); t294779; });
Value p_120393 = ({ const Value t294780[] = {x_120381, Value(k_120389)}; construct(G.Pen5_6492, t294780, uint32_t(2)); });
(void)({ const Value t294781 = TX(17434); set(x_120381, NM(27), t294781, SITE(200049)); t294781; });
(void)({ const Value t294782 = x_120381; ({ const Value t294783[] = {get(V5_120379, NM(7), SITE(200050)), get(V5_120379, NM(8), SITE(200051)), get(V5_120379, NM(4), SITE(200052)), get(V5_120379, NM(140), SITE(200053))}; invoke(t294782, NM(46), SITE(200054), t294783, uint32_t(4)); }); });
(void)({ const Value t294784 = x_120381; ({ const Value t294785[] = {get(b_120385, NM(186), SITE(200055)), Value((X0_120390 + (num(element(get(b_120385, NM(129), SITE(200056)), 0.0)) * k_120389))), Value((Y0_120391 - (num(get(b_120385, NM(320), SITE(200057))) * k_120389))), Value((({ Value t294786 = element(get(b_120385, NM(129), SITE(200058)), 1.0); (num(t294786) - num(element(get(b_120385, NM(129), SITE(200059)), 0.0))); }) * k_120389)), Value((({ Value t294787 = get(b_120385, NM(320), SITE(200060)); (num(t294787) - num(get(b_120385, NM(319), SITE(200061)))); }) * k_120389))}; invoke(t294784, NM(47), SITE(200062), t294785, uint32_t(5)); }); });
(void)({ const Value t294788 = p_120393; ({ const Value t294789[] = {Value(X0_120390), Value(Y0_120391), Value(function(w22463, "", 1, {q2_120384, c2_120387}, 2))}; invoke(t294788, NM(81), SITE(200063), t294789, uint32_t(3)); }); });
if (truthy(get(c2_120387, NM(1146), SITE(200064)))) {
(void)({ const Value t294790 = get(c2_120387, NM(1146), SITE(200065)); set(self, NM(1146), t294790, SITE(200066)); t294790; });
}
double n3_120394 = 6.0; double W9_120395 = (std::ceil((num(get(V5_120379, NM(4), SITE(200067))) / n3_120394)) + 3.0); double H7_120396 = (std::ceil((num(get(V5_120379, NM(140), SITE(200068))) / n3_120394)) + 3.0); Value m3_120397 = ({ const Value t294792 = self; Value t294791 = get(t294792, NM(65), SITE(200069)); if (!truthy(t294791)) { t294791 = ({ const Value t294793 = self; ({ const Value t294794[] = {Value(8.0), Value(8.0)}; invoke(t294793, NM(1626), SITE(200071), t294794, uint32_t(2)); }); }); set(t294792, NM(65), t294791, SITE(200070)); } t294791; });
if ((less(get(m3_120397, NM(29), SITE(200072)), Value(W9_120395), 0) || less(get(m3_120397, NM(42), SITE(200073)), Value(H7_120396), 0))) {
{
(void)({ const double t294795 = (W9_120395 + 8.0); set(m3_120397, NM(29), Value(t294795), SITE(200074)); t294795; });
(void)({ const double t294796 = (H7_120396 + 8.0); set(m3_120397, NM(42), Value(t294796), SITE(200075)); t294796; });
}
}
Value y_120398 = ({ const Value t294797 = m3_120397; ({ const Value t294798[] = {TX(20)}; invoke(t294797, NM(43), SITE(200076), t294798, uint32_t(1)); }); });
(void)({ const Value t294799 = TX(493); set(y_120398, NM(468), t294799, SITE(200077)); t294799; });
(void)({ const double t294800 = 1.0; set(y_120398, NM(30), Value(t294800), SITE(200078)); t294800; });
(void)({ const Value t294801 = glue({TX(470), G.NIGHT4_6444, TX(22)}); set(y_120398, NM(27), t294801, SITE(200079)); t294801; });
(void)({ const Value t294802 = y_120398; ({ const Value t294803[] = {Value(0.0), Value(0.0), Value(W9_120395), Value(H7_120396)}; invoke(t294802, NM(46), SITE(200080), t294803, uint32_t(4)); }); });
(void)({ const Value t294804 = TX(751); set(y_120398, NM(468), t294804, SITE(200081)); t294804; });
for (Walk t294805(({ const Value t294807 = q2_120384; ({ const Value t294808[] = {c2_120387}; invoke(t294807, NM(197), SITE(200082), t294808, uint32_t(1)); }); })); t294805.next();) { const Value t294806 = listOf(t294805.now()); Value a2_120402 = element(t294806, 0.0); Value e_120403 = element(t294806, 1.0); Value rx_120404 = element(t294806, 2.0); Value ry_120405 = element(t294806, 3.0); Value col_120406 = element(t294806, 4.0); Value al_120407 = element(t294806, 5.0);
{ Value i_120408 = al_120407;
for (; less(i_120408, Value(0.005), 1); (void)(i_120408 = Value((num(i_120408) - 1.0)))) {
(void)({ double t294812 = ((({ double t294810 = (X0_120390 + (num(a2_120402) * k_120389)); (t294810 - num(get(V5_120379, NM(7), SITE(200083)))); }) / n3_120394) + 1.0); double t294813 = ((({ double t294811 = (Y0_120391 - (num(e_120403) * k_120389)); (t294811 - num(get(V5_120379, NM(8), SITE(200084)))); }) / n3_120394) + 1.0); double t294814 = ((num(rx_120404) * k_120389) / n3_120394); double t294815 = ((num(ry_120405) * k_120389) / n3_120394); f2046(y_120398, Value(t294812), Value(t294813), Value(t294814), Value(t294815), col_120406, Value(Jmin(1.0, num(i_120408)))); });
} }
}
(void)({ const Value t294816 = TX(2070); set(x_120381, NM(468), t294816, SITE(200085)); t294816; });
(void)({ const Value t294817 = x_120381; ({ const Value t294818[] = {m3_120397, Value(0.0), Value(0.0), Value(W9_120395), Value(H7_120396), Value((num(get(V5_120379, NM(7), SITE(200086))) - n3_120394)), Value((num(get(V5_120379, NM(8), SITE(200087))) - n3_120394)), Value((W9_120395 * n3_120394)), Value((H7_120396 * n3_120394))}; invoke(t294817, NM(47), SITE(200088), t294818, uint32_t(9)); }); });
(void)({ const Value t294819 = TX(493); set(x_120381, NM(468), t294819, SITE(200089)); t294819; });
(void)({ const Value t294820 = p_120393; ({ const Value t294821[] = {Value(X0_120390), Value(Y0_120391), Value(function(w22464, "", 1, {q2_120384, c2_120387}, 2))}; invoke(t294820, NM(81), SITE(200090), t294821, uint32_t(3)); }); });
Value T6_120399 = get(self, NM(807), SITE(200091)); double many4_120400 = Jmin(150.0, (({ Value t294822 = get(V5_120379, NM(4), SITE(200092)); (num(t294822) * num(get(V5_120379, NM(140), SITE(200093)))); }) / 1500.0));
(void)({ const Value t294823 = TX(241); set(x_120381, NM(325), t294823, SITE(200094)); t294823; });
for (Walk t294824(listed({listed({Value(0.0), Value(0.13)}), listed({Value(1.0), Value(0.2)})})); t294824.next();) { const Value t294825 = listOf(t294824.now()); Value near14_120410 = element(t294825, 0.0); Value a2_120411 = element(t294825, 1.0);
{
(void)({ const Value t294826 = glue({TX(17656), a2_120411, TX(22)}); set(x_120381, NM(289), t294826, SITE(200095)); t294826; });
(void)({ const double t294827 = (truthy(near14_120410) ? 1.1 : 0.8); set(x_120381, NM(290), Value(t294827), SITE(200096)); t294827; });
(void)({ const Value t294828 = x_120381; invoke(t294828, NM(119), SITE(200097), nullptr, uint32_t(0)); });
{ double j_120412 = 0.0;
for (; (j_120412 < (many4_120400 / 2.0)); (j_120412 = (j_120412 + 1.0))) {
{
const Value t294832 = listOf(({ double t294830 = (truthy(near14_120410) ? 1.15 : 0.8); double t294831 = j_120412; f380(T6_120399, Value(t294830), Value(t294831), add(Value(21.0), near14_120410)); })); Value u_120413 = element(t294832, 0.0); Value r4_120414 = element(t294832, 1.0); double g_120415 = ({ double t294834 = (truthy(near14_120410) ? 26.0 : 15.0); (t294834 * (0.7 + (0.6 * num(({ const Value t294833[] = {Value(2.0)}; call(r4_120414, undefined, t294833, uint32_t(1)); }))))); }); double X_120416 = ({ Value t294838 = ({ Value t294837 = get(V5_120379, NM(7), SITE(200098)); add(t294837, Value(({ double t294836 = ((num(({ const Value t294835[] = {Value(1.0)}; call(r4_120414, undefined, t294835, uint32_t(1)); })) * 1.1) - 0.02); (t294836 * num(get(V5_120379, NM(4), SITE(200099)))); }))); }); (num(t294838) - (num(u_120413) * 9.0)); }); double Y_120417 = (num(({ Value t294839 = get(V5_120379, NM(8), SITE(200100)); add(t294839, Value((num(u_120413) * num(add(get(V5_120379, NM(140), SITE(200101)), Value(40.0)))))); })) - 20.0);
(void)({ const Value t294840 = x_120381; ({ const Value t294841[] = {Value(X_120416), Value(Y_120417)}; invoke(t294840, NM(326), SITE(200102), t294841, uint32_t(2)); }); });
(void)({ const Value t294842 = x_120381; ({ const Value t294843[] = {Value((X_120416 + (g_120415 * 0.09))), Value((Y_120417 - g_120415))}; invoke(t294842, NM(276), SITE(200103), t294843, uint32_t(2)); }); });
}
} }
(void)({ const Value t294844 = x_120381; invoke(t294844, NM(291), SITE(200104), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t294845 = TX(17657); set(x_120381, NM(289), t294845, SITE(200105)); t294845; });
(void)({ const double t294846 = 0.8; set(x_120381, NM(290), Value(t294846), SITE(200106)); t294846; });
{ double j_120418 = 0.0;
for (; ({ double t294848 = j_120418; (t294848 < (truthy(get(self, NM(433), SITE(200107))) ? 26.0 : 16.0)); }); (j_120418 = (j_120418 + 1.0))) {
{
const Value t294849 = listOf(f380(T6_120399, Value(1.5), Value(j_120418), Value(60.0))); Value u_120419 = element(t294849, 0.0); Value r4_120420 = element(t294849, 1.0);
(void)({ const double t294850 = (0.8 * (1.0 - num(u_120419))); set(x_120381, NM(30), Value(t294850), SITE(200108)); t294850; });
(void)({ const Value t294851 = x_120381; invoke(t294851, NM(119), SITE(200109), nullptr, uint32_t(0)); });
double Y_120421 = (Y0_120391 + ({ double t294854 = (0.25 + ({ Value t294853 = ({ const Value t294852[] = {Value(2.0)}; call(r4_120420, undefined, t294852, uint32_t(1)); }); (num(t294853) * (num(get(L5_120382, NM(1795), SITE(200110))) - 0.3)); })); (t294854 * num(get(L5_120382, NM(4471), SITE(200111)))); })); double z_120422 = (0.5 + (((Y_120421 - Y0_120391) / num(get(L5_120382, NM(4471), SITE(200112)))) * 0.5));
(void)({ const Value t294855 = x_120381; ({ const Value t294856[] = {({ Value t294859 = get(V5_120379, NM(7), SITE(200113)); add(t294859, Value(({ Value t294858 = ({ const Value t294857[] = {Value(1.0)}; call(r4_120420, undefined, t294857, uint32_t(1)); }); (num(t294858) * num(get(V5_120379, NM(4), SITE(200114)))); }))); }), Value(Y_120421), Value(((1.0 + (7.0 * num(u_120419))) * z_120422)), Value(((0.4 + (2.0 * num(u_120419))) * z_120422)), Value(0.0), Value(0.0), G.TAU84_6493}; invoke(t294855, NM(324), SITE(200115), t294856, uint32_t(7)); }); });
(void)({ const Value t294860 = x_120381; invoke(t294860, NM(291), SITE(200116), nullptr, uint32_t(0)); });
}
} }
(void)({ const double t294861 = 1.0; set(x_120381, NM(30), Value(t294861), SITE(200117)); t294861; });
return undefined;
}
// function 187675
Value w22536(const Call& c) { (void)c;   const Value keep4_120717 = c.fn->held_()[0];  Value q2_120726 = c[0]; 
return ({ const Value t295447 = keep4_120717; ({ const Value t295448[] = {q2_120726}; invoke(t295447, NM(84), SITE(200488), t295448, uint32_t(1)); }); });
}
// stacks 188049
Value w22578(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_120865 = c[0]; Value q2_120866 = c[1]; 
double many4_120867 = Jmin(3.0, std::floor((num(get(q2_120866, NM(2512), SITE(200863))) / 10.0))); double few2_120868 = Jmod(num(get(q2_120866, NM(2512), SITE(200864))), 10.0);
{ double i_120869 = 0.0;
for (; (i_120869 < many4_120867); (i_120869 = (i_120869 + 1.0))) {
{
if (!truthy(i_120869)) {
(void)({ const Value t295904 = p_120865; ({ const Value t295905[] = {Value(0.295), Value(0.0), Value(function(w22579, "", 1, {}, 2))}; invoke(t295904, NM(638), SITE(200865), t295905, uint32_t(3)); }); });
}
(void)({ const Value t295906 = self; ({ const Value t295907[] = {p_120865, Value((0.295 + ((num(({ const Value t295908[] = {Value(4.0), Value(i_120869)}; call(G.hash_268, undefined, t295908, uint32_t(2)); })) - 0.5) * 0.012))), Value((i_120869 * 0.07))}; invoke(t295906, NM(1156), SITE(200866), t295907, uint32_t(3)); }); });
}
} }
for (Walk t295909(listed({listed({Value(0.6), Value(5.0), Value(Jmax(0.0, (few2_120868 - 5.0)))}), listed({Value((0.53 - ((few2_120868 > 5.0) ? 0.085 : 0.0))), Value(0.0), Value(Jmin(5.0, few2_120868))})})); t295909.next();) { const Value t295910 = listOf(t295909.now()); Value a2_120871 = element(t295910, 0.0); Value f3_120872 = element(t295910, 1.0); Value n3_120873 = element(t295910, 2.0);
{
if (truthy(n3_120873)) {
(void)({ const Value t295911 = p_120865; ({ const Value t295912[] = {a2_120871, Value(0.0), Value(function(w22580, "", 1, {}, 2))}; invoke(t295911, NM(638), SITE(200867), t295912, uint32_t(3)); }); });
}
{ double i_120875 = 0.0;
for (; less(Value(i_120875), n3_120873, 0); (i_120875 = (i_120875 + 1.0))) {
(void)({ const Value t295914 = self; ({ const Value t295915[] = {p_120865, add(a2_120871, Value(((num(({ const Value t295916[] = {Value(3.0), add(Value(i_120875), f3_120872)}; call(G.hash_268, undefined, t295916, uint32_t(2)); })) - 0.5) * 0.012))), Value((i_120875 * 0.021)), add(Value(i_120875), f3_120872)}; invoke(t295914, NM(790), SITE(200868), t295915, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// f3 188402
Value f22623(Value s2_121084, Value a2_121072, double e_121079, double v_121080, Value b_121073) { 
double z_121085 = (1.0 - std::exp(((-3.1) * num(s2_121084))));
return listed({add(a2_121072, Value(((std::cos(e_121079) * v_121080) * z_121085))), Value(({ Value t296423 = add(b_121073, Value(((std::sin(e_121079) * v_121080) * z_121085))); (num(t296423) - ((0.34 * num(s2_121084)) * num(s2_121084))); }))});
}
// function 188645
Value w22659(const Call& c) { Globals& G = *now_; (void)c;     Value p2_121256 = c[0]; 
(void)({ const Value t296768 = p2_121256; ({ const Value t296769[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.12), TX(16785), G.INK21_6567, Value(0.02)}; invoke(t296768, NM(61), SITE(201364), t296769, uint32_t(7)); }); });
(void)({ const Value t296770 = p2_121256; ({ const Value t296771[] = {listed({listed({Value((-0.22)), Value(0.12)}), listed({Value(0.22), Value(0.12)}), listed({Value(0.16), Value(0.3)}), listed({Value((-0.2)), Value(0.3)})}), TX(17880)}; invoke(t296770, NM(124), SITE(201365), t296771, uint32_t(2)); }); });
{ double i_121257 = 0.0;
for (; (i_121257 < 12.0); (i_121257 = (i_121257 + 1.0))) {
(void)({ const Value t296773 = p2_121256; ({ const Value t296774[] = {Value(((-0.15) + (Jmod(i_121257, 4.0) * 0.075))), Value((0.14 + (double(i32((i_121257 / 4.0)) | i32(0.0)) * 0.045))), Value(0.05), Value(0.03), ((i_121257 > 7.0) ? TX(17439) : TX(1843)), Value(0.0)}; invoke(t296773, NM(61), SITE(201366), t296774, uint32_t(6)); }); });
} }
(void)({ const Value t296775 = p2_121256; ({ const Value t296776[] = {Value((-0.1)), Value(0.3), Value(0.2), Value(0.12), TX(12176), G.INK21_6567, Value(0.01)}; invoke(t296775, NM(61), SITE(201367), t296776, uint32_t(7)); }); });
(void)({ const Value t296777 = p2_121256; ({ const Value t296778[] = {TX(17881), Value(0.07), Value(0.325), Value(0.07), TX(17882), TX(9), Value(600.0)}; invoke(t296777, NM(174), SITE(201368), t296778, uint32_t(7)); }); });
return undefined;
}
// starter 188797
Value w22674(const Call& c) { (void)c;     Value q2_121338 = c[0]; 
return made(SHAPE(3088), {Value(10.5), Value(8.4), listed({TX(3638), Value(5.2), Value(11.0)}), listed({Value(236.0), Value(232.0), Value(222.0)}), listed({listed({Value(0.3), TX(588), Value((-4.0)), Value(0.3)}), listed({Value(2.5), TX(588), Value((-5.0)), Value(0.35)}), listed({Value(4.6), TX(588), Value((-5.0)), Value(0.4)}), listed({Value(1.2), TX(4683), Value((-6.0)), Value(0.8)}), listed({Value(3.6), TX(1676), Value((-13.0)), Value(0.8), Value(0.4)}), listed({Value(5.6), TX(4898), Value((-14.0)), Value(0.5), Value(0.9)})}), Value(function(w22675, "back", 1, {}, 2)), Value(function(w22676, "live", 2, {}, 2))});
}
// function 188997
Value w22711(const Call& c) { Globals& G = *now_; (void)c;   const double a2_121415 = num(c.fn->held_()[0]); const Value how_121409 = c.fn->held_()[1]; const Value t_121408 = c.fn->held_()[2];  Value p2_121416 = c[0]; 
return ({ const Value t297225[] = {p2_121416, Value(a2_121415), element(how_121409, 2.0), made(SHAPE(3101), {t_121408, element(how_121409, 3.0), (less(t_121408, Value(3.0), 0) ? TX(509) : ({ const Value t297226 = element(how_121409, 4.0); truthy(t297226) ? t297226 : TX(635); }))})}; call(G.man2_6577, undefined, t297225, uint32_t(4)); });
}
// live 189183
Value w22739(const Call& c) { Globals& G = *now_; (void)c;     Value p_121496 = c[0]; Value t_121497 = c[1]; 
Value c2_121498 = made(SHAPE(1201), {Value(19.0), Value(1.0)}); double a2_121499 = 5.4; double n3_121500 = (a2_121499 + (num(({ const Value t297412[] = {c2_121498}; call(G.long3_6579, undefined, t297412, uint32_t(1)); })) / 2.0));
Value b_121501 = listed({Value((n3_121500 - 1.02)), Value(0.98)}); double u_121502 = 1.02;
(void)({ const Value t297413[] = {p_121496, c2_121498, Value(a2_121499)}; call(G.auto_6581, undefined, t297413, uint32_t(3)); });
(void)({ const Value t297414 = p_121496; ({ const Value t297415[] = {listed({listed({element(b_121501, 0.0), Value((num(element(b_121501, 1.0)) - 0.04))}), listed({Value((n3_121500 - 0.12)), Value(0.72)}), listed({Value((n3_121500 - 0.16)), Value(0.62)}), listed({add(element(b_121501, 0.0), Value(0.04)), Value(0.86)})}), TX(5799), Value(0.0)}; invoke(t297414, NM(124), SITE(201649), t297415, uint32_t(3)); }); });
(void)({ const Value t297416 = p_121496; ({ const Value t297417[] = {listed({listed({element(b_121501, 0.0), element(b_121501, 1.0)}), listed({add(element(b_121501, 0.0), Value((std::cos(u_121502) * 0.95))), add(element(b_121501, 1.0), Value((std::sin(u_121502) * 0.95)))}), listed({add(add(element(b_121501, 0.0), Value((std::cos(u_121502) * 0.95))), Value(0.05)), Value((num(add(element(b_121501, 1.0), Value((std::sin(u_121502) * 0.95)))) - 0.03))}), listed({add(element(b_121501, 0.0), Value(0.06)), Value((num(element(b_121501, 1.0)) - 0.02))})}), TX(1840)}; invoke(t297416, NM(124), SITE(201650), t297417, uint32_t(2)); }); });
(void)({ const Value t297418 = p_121496; ({ const Value t297419[] = {listed({listed({Value((n3_121500 - 0.3)), Value(0.74)}), listed({add(element(b_121501, 0.0), Value((std::cos(u_121502) * 0.8))), add(element(b_121501, 1.0), Value((std::sin(u_121502) * 0.8)))})}), TX(1843), Value(0.02)}; invoke(t297418, NM(117), SITE(201651), t297419, uint32_t(3)); }); });
(void)({ const Value t297420[] = {p_121496, t_121497, Value((n3_121500 - 0.5)), Value(0.95), Value(5.0), Value(0.4), Value(0.1), listed({Value(214.0), Value(218.0), Value(218.0)}), Value(0.4), Value(0.15), Value(0.75)}; call(G.smoke5_6584, undefined, t297420, uint32_t(11)); });
(void)({ const Value t297421[] = {p_121496, Value((n3_121500 + 0.52)), TX(4730), made(SHAPE(3101), {t_121497, Value((-1.0)), (less(t_121497, Value(2.4), 0) ? TX(1567) : (less(t_121497, Value(5.0), 0) ? TX(1446) : TX(1241)))})}; call(G.man2_6577, undefined, t297421, uint32_t(4)); });
(void)({ const Value t297422[] = {p_121496, Value(0.95), TX(3155), made(SHAPE(3106), {t_121497, (less(t_121497, Value(4.0), 0) ? TX(509) : TX(4670)), (less(t_121497, Value(4.0), 0) ? ({ 0.0; undefined; }) : made(SHAPE(1706), {Value(0.1), listed({Value(0.1), Value(0.16)}), listed({Value((-0.02)), Value((-0.42))}), Value(0.05)}))})}; call(G.man2_6577, undefined, t297422, uint32_t(4)); });
return undefined;
}
// function 189519
Value w22798(const Call& c) { (void)c;   Box* i_121636 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value a2_121634 = c.fn->held_()[1];  Value p2_121637 = c[0]; 
(void)({ const Value t297860 = p2_121637; ({ const Value t297861[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.2), Value(0.0)}), listed({Value(0.1), Value(0.22)})}), ({ Value t297863 = listed({TX(17127), TX(4383), TX(18027), TX(18028)}); element(t297863, Jmod(double(i32(num(({ Value t297862 = i_121636->v; add(t297862, Value((num(a2_121634) * 3.0))); }))) | i32(0.0)), 4.0)); }), Value(0.0)}; invoke(t297860, NM(124), SITE(201799), t297861, uint32_t(3)); }); });
return undefined;
}
// function 189610
Value w22814(const Call& c) { Globals& G = *now_; (void)c;   const Value t_121675 = c.fn->held_()[0];  Value p2_121684 = c[0]; 
(void)({ const Value t297998 = p2_121684; ({ const Value t297999[] = {Value((-0.09)), Value(0.018), Value(0.18), Value(0.075), TX(1944), G.INK21_6567, Value(0.012)}; invoke(t297998, NM(61), SITE(201839), t297999, uint32_t(7)); }); });
(void)({ const Value t298000 = p2_121684; ({ const Value t298001[] = {Value((less(t_121675, Value(4.7), 0) ? (-0.085) : 0.035)), Value(0.05), Value(0.05), Value(0.032), TX(16979), Value(0.0)}; invoke(t298000, NM(61), SITE(201840), t298001, uint32_t(6)); }); });
for (Walk t298002(listed({Value((-0.055)), Value(0.055)})); t298002.next();) { Value a2_121685 = t298002.now();
(void)({ const Value t298003 = p2_121684; ({ const Value t298004[] = {a2_121685, Value(0.018), Value(0.018), TX(1916)}; invoke(t298003, NM(171), SITE(201841), t298004, uint32_t(4)); }); });
}
return undefined;
}
// function 189876
Value w22860(const Call& c) { (void)c;   const Value E2_121783 = c.fn->held_()[0]; const Value W9_121784 = c.fn->held_()[1]; const double h4_121790 = num(c.fn->held_()[2]);  Value p2_121801 = c[0]; 
return ({ const Value t298334 = E2_121783; ({ const Value t298335[] = {p2_121801, W9_121784, Value(h4_121790)}; invoke(t298334, NM(158), SITE(202046), t298335, uint32_t(3)); }); });
}
// live 190866
Value w22998(const Call& c) { Globals& G = *now_; (void)c;     Value p_122247 = c[0]; Value t_122248 = c[1]; Value q2_122249 = c[2]; 
(void)({ const Value t299439 = q2_122249; ({ const Value t299440[] = {p_122247, t_122248, TX(3493), Value(3.35), made(SHAPE(3155), {Value((-1.0)), TX(1238), TX(635)})}; invoke(t299439, NM(2205), SITE(202578), t299440, uint32_t(5)); }); });
(void)({ const Value t299441 = q2_122249; ({ const Value t299442[] = {p_122247, t_122248, TX(2650), Value(1.35), made(SHAPE(636), {TX(1213)})}; invoke(t299441, NM(2205), SITE(202579), t299442, uint32_t(5)); }); });
{ double i_122250 = 0.0;
for (; (i_122250 < 6.0); (i_122250 = (i_122250 + 1.0))) {
{
double u_122251 = Jmod(num(({ double t299445 = (num(t_122248) * 0.7); add(Value(t299445), ({ const Value t299444[] = {Value(i_122250), Value(3.0)}; call(G.hash_268, undefined, t299444, uint32_t(2)); })); })), 1.0);
(void)({ const Value t299446 = p_122247; ({ const Value t299447[] = {Value((2.84 + (0.1 * (num(({ const Value t299448[] = {Value(i_122250), Value(1.0)}; call(G.hash_268, undefined, t299448, uint32_t(2)); })) - 0.5)))), Value((0.4 - (0.4 * u_122251))), Value(0.014), Value(0.014), glue({TX(18300), Value((0.8 * (1.0 - u_122251))), TX(22)}), Value(0.0)}; invoke(t299446, NM(61), SITE(202580), t299447, uint32_t(6)); }); });
}
} }
return undefined;
}
// live 191619
Value w23126(const Call& c) { Globals& G = *now_; (void)c;     Value p_122602 = c[0]; Value t_122603 = c[1]; Value q3_122604 = c[2]; 
(void)({ const Value t300427 = p_122602; ({ const Value t300428[] = {listed({listed({Value((-0.1)), Value((-0.28))}), listed({Value(3.0), Value((-0.28))})}), TX(18250), Value(0.022)}; invoke(t300427, NM(117), SITE(203012), t300428, uint32_t(3)); }); });
(void)({ const Value t300429 = p_122602; ({ const Value t300430[] = {listed({listed({Value((-0.1)), Value((-0.294))}), listed({Value(3.0), Value((-0.294))})}), TX(18257), Value(0.007)}; invoke(t300429, NM(117), SITE(203013), t300430, uint32_t(3)); }); });
(void)({ const Value t300431 = p_122602; ({ const Value t300432[] = {Value(0.72), Value((-0.05)), Value(function(w23127, "", 1, {}, 2))}; invoke(t300431, NM(638), SITE(203014), t300432, uint32_t(3)); }); });
(void)({ const Value t300433 = q3_122604; ({ const Value t300434[] = {p_122602, t_122603, TX(2652), Value(1.25), made(SHAPE(3196), {Value(1.0), TX(1324), TX(1324), Value(1.05), made(SHAPE(1716), {Value(0.1), Value((0.12 + (0.02 * num(({ const Value t300435[] = {Value((num(t_122603) * 0.8))}; call(G.sin12_6625, undefined, t300435, uint32_t(1)); }))))), listed({Value(0.3), Value((-0.28))}), listed({Value(0.27), Value((-0.3))}), listed({listed({Value(0.56), Value(0.0)}), listed({Value(0.44), Value(0.0)})}), Value(0.42)})})}; invoke(t300433, NM(2205), SITE(203015), t300434, uint32_t(5)); }); });
(void)({ const Value t300436[] = {p_122602, t_122603, Value(0.74), Value(0.34), Value(0.14), Value(1.3)}; call(G.moth_6619, undefined, t300436, uint32_t(6)); });
return undefined;
}
// over 192261
Value w23259(const Call& c) { (void)c;     Value p_123022 = c[0]; 
return ({ const Value t301462 = p_123022; ({ const Value t301463[] = {Value(0.8), Value(0.6), Value(1.0), listed({Value(255.0), Value(230.0), Value(170.0)}), Value(0.25)}; invoke(t301462, NM(470), SITE(203497), t301463, uint32_t(5)); }); });
}
// hang 192579
Value w23309(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_123176 = c[0]; 
Value d_123177 = ({ const Value t301921 = get(self, NM(547), SITE(203898)); ({ const Value t301922[] = {TX(18654)}; invoke(t301921, NM(2586), SITE(203899), t301922, uint32_t(1)); }); });
if (!truthy(d_123177)) {
return undefined;
}
(void)({ const Value t301923 = d_123177; ({ const Value t301924[] = {get(get(self, NM(4271), SITE(203900)), NM(488), SITE(203901))}; invoke(t301923, NM(2702), SITE(203902), t301924, uint32_t(1)); }); });
(void)({ Value t301926 = get(get(get(self, NM(4271), SITE(203904)), NM(488), SITE(203905)), NM(105), SITE(203906)); ({ const Value t301925 = get(t_123176, NM(80), SITE(203903)); set(t301926, NM(2356), t301925, SITE(203907)); t301925; }); });
(void)({ const double t301927 = (-1.0); set(get(get(self, NM(4271), SITE(203908)), NM(488), SITE(203909)), NM(4486), Value(t301927), SITE(203910)); t301927; });
(void)({ const Value t301928 = self; ({ const Value t301929[] = {get(self, NM(4271), SITE(203911)), ({ const Value t301930 = get(self, NM(3876), SITE(203912)); ({ const Value t301931[] = {get(t_123176, NM(80), SITE(203913))}; invoke(t301930, NM(2217), SITE(203914), t301931, uint32_t(1)); }); })}; invoke(t301928, NM(691), SITE(203915), t301929, uint32_t(2)); }); });
return undefined;
}
// function 194110
Value w23601(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_123957 = c[0]; 
return ({ const Value t304287 = self; ({ const Value t304288[] = {c2_123957}; invoke(t304287, NM(1502), SITE(205905), t304288, uint32_t(1)); }); });
}
// function 195170
Value w23800(const Call& c) { Globals& G = *now_; (void)c;     Value e_124341 = c[0]; 
if ((({ Value t305741 = ({ const Value t305740 = global(NM(218), SITE(207313)); invoke(t305740, NM(219), SITE(207314), nullptr, uint32_t(0)); }); (num(t305741) - num(G.swallow_6860)); }) < 900.0)) {
{
(void)(G.swallow_6860 = Value((-9000000000.0)));
(void)({ const Value t305742 = e_124341; invoke(t305742, NM(3917), SITE(207315), nullptr, uint32_t(0)); });
(void)({ const Value t305743 = e_124341; invoke(t305743, NM(2574), SITE(207316), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// aDown 195854
Value w23882(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.holdA_6964 = (truthy(call(G.off2_6962, undefined, nullptr, uint32_t(0))) ? 4.0 : ((equal(get(G.S43_6810, NM(1230), SITE(207841)), TX(52)) && equal(call(G.phase_6989, undefined, nullptr, uint32_t(0)), Value(0.0))) ? 1.0 : 3.0)));
if ((G.holdA_6964 == 4.0)) {
(void)({ const Value t306282[] = {Value(!less(get(get(G.host4_6791, NM(219), SITE(207842)), NM(449), SITE(207843)), Value(0.0), 1))}; call(G.power_6963, undefined, t306282, uint32_t(1)); });
}
if ((G.holdA_6964 == 1.0)) {
{
if ((equal(get(get(G.host4_6791, NM(219), SITE(207844)), NM(38), SITE(207845)), Value(0.0)) && less(call(G.boxNow_6893, undefined, nullptr, uint32_t(0)), Value(2.0), 0))) {
(void)({ const Value t306283 = G.host4_6791; ({ const Value t306284[] = {TX(5200), made(SHAPE(107), {Value(1.0)})}; invoke(t306283, NM(2539), SITE(207846), t306284, uint32_t(2)); }); });
}
(void)({ const Value t306285 = G.host4_6791; ({ const Value t306286[] = {TX(3010), made(SHAPE(1211), {Value(6.0), Value(1.0)})}; invoke(t306285, NM(2539), SITE(207847), t306286, uint32_t(2)); }); });
(void)({ const Value t306287 = G.pa_6792; ({ const Value t306288[] = {Value(0.0), Value(0.8), TX(14434)}; invoke(t306287, NM(1182), SITE(207848), t306288, uint32_t(3)); }); });
}
}
if (truthy(({ const bool t306290 = (G.holdA_6964 == 3.0); !t306290 ? Value(t306290) : ({ const Value t306289[] = {get(G.host4_6791, NM(219), SITE(207849))}; call(G.isHand_6965, undefined, t306289, uint32_t(1)); }); }))) {
{
(void)(G.holdA_6964 = 5.0);
(void)call(G.handDown_6924, undefined, nullptr, uint32_t(0));
}
} else {
if ((((G.holdA_6964 == 3.0) && !equal(get(G.S43_6810, NM(1230), SITE(207850)), TX(52))) && (({ Value t306292 = ({ const Value t306291 = global(NM(218), SITE(207851)); invoke(t306291, NM(219), SITE(207852), nullptr, uint32_t(0)); }); (num(t306292) - num(G.handAt_6910)); }) > 600.0))) {
(void)({ const Value t306293[] = {Value(false)}; call(G.power_6963, undefined, t306293, uint32_t(1)); });
}
}
return undefined;
}
// bDown 195941
Value w23902(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ (G.downFoot_6982 = Value(false)); (call(G.live2_6907, undefined, nullptr, uint32_t(0))); })) ? (truthy(call(G.auto2_6985, undefined, nullptr, uint32_t(0))) ? call(G.gearAuto_6986, undefined, nullptr, uint32_t(0)) : call(G.downDown_6983, undefined, nullptr, uint32_t(0))) : (truthy(call(G.off2_6962, undefined, nullptr, uint32_t(0))) ? ({ ({ const bool t306355 = less(get(get(G.host4_6791, NM(219), SITE(207916)), NM(449), SITE(207917)), Value(0.0), 1); t306355 ? Value(t306355) : ({ const Value t306354[] = {Value(true)}; call(G.power_6963, undefined, t306354, uint32_t(1)); }); }); (({ const Value t306356[] = {Value(true)}; call(G.crank7_6971, undefined, t306356, uint32_t(1)); })); }) : (truthy(({ const Value t306360 = ({ const bool t306359 = equal(get(G.S43_6810, NM(1230), SITE(207919)), TX(52)); !t306359 ? Value(t306359) : get(get(get(G.S43_6810, NM(1146), SITE(207920)), NM(1565), SITE(207921)), NM(2629), SITE(207922)); }); !truthy(t306360) ? t306360 : Value(less(call(G.phase_6989, undefined, nullptr, uint32_t(0)), Value(2.0), 3)); })) ? ({ const Value t306357 = G.host4_6791; ({ const Value t306358[] = {TX(3366)}; invoke(t306357, NM(2539), SITE(207918), t306358, uint32_t(1)); }); }) : (truthy(call(G.auto2_6985, undefined, nullptr, uint32_t(0))) ? call(G.gearAuto_6986, undefined, nullptr, uint32_t(0)) : call(G.downDown_6983, undefined, nullptr, uint32_t(0))))));
}
// togDemo 196229
Value w23945(const Call& c) { Globals& G = *now_; (void)c;      
if (equal(get(G.S43_6810, NM(1230), SITE(208152)), TX(3063))) {
{
Value t_124497 = get(G.host4_6791, NM(219), SITE(208153));
if (truthy(({ Value t306593; t306593 = ({ const Value t306594 = get(G.tour_7129, NM(2658), SITE(208154)); if (t306594.none()) goto L306592; get(t306594, NM(1316), SITE(208155)); }); L306592: t306593; }))) {
return ({ const Value t306595 = get(G.tour_7129, NM(2658), SITE(208156)); invoke(t306595, NM(478), SITE(208157), nullptr, uint32_t(0)); });
}
Value no_124498 = (less(get(t_124497, NM(2622), SITE(208158)), Value(0.0), 1) ? TX(2) : ({ const Value t306596[] = {t_124497}; call(G.noCruise_7012, undefined, t306596, uint32_t(1)); }));
if (truthy(no_124498)) {
return ({ const Value t306597[] = {no_124498, TX(2), Value(2400.0)}; call(G.say4_8515, undefined, t306597, uint32_t(3)); });
}
return ({ const Value t306598 = G.host4_6791; ({ const Value t306599[] = {TX(5220), made(SHAPE(107), {Value((less(get(t_124497, NM(2622), SITE(208162)), Value(0.0), 1) ? 0.0 : ({ Value t306602 = ({ const Value t306600 = G.U_21; ({ const Value t306601[] = {get(t_124497, NM(1992), SITE(208159))}; invoke(t306600, NM(296), SITE(208160), t306601, uint32_t(1)); }); }); (num(t306602) / num(get(G.U_21, NM(152), SITE(208161)))); })))})}; invoke(t306598, NM(2539), SITE(208163), t306599, uint32_t(2)); }); });
}
}
(void)({ Value t306604 = G.S43_6810; ({ const bool t306603 = !truthy(get(G.S43_6810, NM(2545), SITE(208164))); set(t306604, NM(2545), Value(t306603), SITE(208165)); t306603; }); });
if (truthy(({ const Value t306605 = get(G.S43_6810, NM(2545), SITE(208166)); !truthy(t306605) ? t306605 : Value(!less(get(get(G.host4_6791, NM(219), SITE(208167)), NM(2543), SITE(208168)), Value(0.0), 1)); }))) {
(void)({ const Value t306606 = G.host4_6791; ({ const Value t306607[] = {TX(3503), made(SHAPE(1212), {Value(false)})}; invoke(t306606, NM(2539), SITE(208169), t306607, uint32_t(2)); }); });
}
(void)({ const Value t306608 = G.host4_6791; ({ const Value t306609[] = {TX(3010), made(SHAPE(1211), {Value(2.0), Value(num(get(G.S43_6810, NM(2545), SITE(208170))))})}; invoke(t306608, NM(2539), SITE(208171), t306609, uint32_t(2)); }); });
(void)f6875();
return undefined;
}
// cols2 196434
Value w23981(const Call& c) { (void)c;     Value c2_124551 = restArgs(c, 0); 
return ({ const Value t306734 = ({ const Value t306732 = c2_124551; ({ const Value t306733[] = {Value(function(w23982, "", 1, {}, 2))}; invoke(t306732, NM(16), SITE(208248), t306733, uint32_t(1)); }); }); ({ const Value t306735[] = {TX(2)}; invoke(t306734, NM(17), SITE(208249), t306735, uint32_t(1)); }); });
}
// function 197981
Value w24316(const Call& c) { (void)c;     Value b_124935 = c[0]; 
return get(get(b_124935, NM(105), SITE(209778)), NM(1136), SITE(209779));
}
// function 198893
Value w24345(const Call& c) { (void)c;     Value b_125003 = c[0]; 
(void)({ const bool t308836 = false; set(b_125003, NM(2613), Value(t308836), SITE(210062)); t308836; });
return undefined;
}
void endOf13() {}
extern const Place PLACES13[] = {{(const void*)w89, "traffic.js:26 function"},
{(const void*)w94, "traffic.js:27 function"},
{(const void*)f139, "traffic.js:522 fend"},
{(const void*)f151, "eight.js:6 d"},
{(const void*)f221, "carvents.js:44 vent"},
{(const void*)w252, "carart.js:1378 function"},
{(const void*)w428, "germanykit.js:13 beam"},
{(const void*)f536, "alpsview.js:13 chalet"},
{(const void*)w670, "road.js:144 function"},
{(const void*)w774, "road.js:222 lanesEach"},
{(const void*)f873, "roadfine.js:13 houses"},
{(const void*)f923, "roadsolid.js:9 steer"},
{(const void*)f931, "roadlife.js:24 sketch"}, {(const void*)w931, "roadlife.js:24 sketch"},
{(const void*)w1063, "figure.js:213 flute"},
{(const void*)f1189, "stationroom.js:14 near14"},
{(const void*)w1194, "stationroom.js:70 drawRoom"},
{(const void*)w1303, "restplace.js:42 function"},
{(const void*)g1353, "stationlocal.js:57 function"}, {(const void*)w1353, "stationlocal.js:57 function"},
{(const void*)w1369, "stationlocal.js:64 when"},
{(const void*)w1371, "stationlocal.js:65 function"},
{(const void*)w1388, "stationlocal.js:72 function"},
{(const void*)w1420, "stationlocal.js:95 function"},
{(const void*)w1451, "stationlocal.js:123 function"},
{(const void*)g1555, "stationwild.js:18 function"}, {(const void*)w1555, "stationwild.js:18 function"},
{(const void*)w1585, "stationwild.js:30 function"},
{(const void*)g1591, "stationwild.js:33 function"}, {(const void*)w1591, "stationwild.js:33 function"},
{(const void*)w1637, "stationwild.js:55 function"},
{(const void*)g1817, "stationplays.js:21 bring"}, {(const void*)w1817, "stationplays.js:21 bring"},
{(const void*)f2013, "clouds.js:247 put7"},
{(const void*)w2215, "roadpaint.js:86 function"},
{(const void*)w2291, "roadview.js:267 function"},
{(const void*)w2430, "roadview.js:577 function"},
{(const void*)w2507, "roadview.js:745 function"},
{(const void*)f2552, "roadview.js:829 dim15"},
{(const void*)w2555, "roadview.js:829 function"},
{(const void*)f2673, "roadview.js:342 fore2"},
{(const void*)w2702, "roadview.js:838 function"},
{(const void*)f2711, "roadview.js:866 x"},
{(const void*)f2797, "nevadaview.js:106 relief"},
{(const void*)w2811, "nevadaview.js:125 function"},
{(const void*)f2828, "nevadaview.js:314 h4"},
{(const void*)f2837, "nevadaview.js:324 porch"},
{(const void*)w2962, "nevadacity.js:133 function"},
{(const void*)f3060, "stalls.js:27 r4"}, {(const void*)w3060, "stalls.js:27 r4"},
{(const void*)w3095, "africamarket.js:90 function"},
{(const void*)w3116, "asiaview.js:127 function"},
{(const void*)w3205, "asiaplaces.js:87 function"},
{(const void*)w3290, "floridaview.js:80 function"},
{(const void*)w3496, "mooncity.js:108 function"},
{(const void*)f3536, "mooncity.js:133 sparks"},
{(const void*)f3555, "mooncity.js:172 garden"},
{(const void*)f3578, "mooncity.js:188 r4"},
{(const void*)f3697, "moonlockview.js:127 gateFace"},
{(const void*)f3749, "dreamview.js:100 rocket"},
{(const void*)f3773, "japankit.js:128 paint4"},
{(const void*)f3889, "japantokyo.js:174 hh"},
{(const void*)f4108, "bridges.js:31 A3"},
{(const void*)f4215, "earth.js:126 near14"},
{(const void*)f4431, "fans.js:31 css12"},
{(const void*)f4434, "fans.js:31 h4"},
{(const void*)w4487, "sites.js:338 function"},
{(const void*)f4526, "canyon.js:12 nose"},
{(const void*)w4587, "form3.js:39 function"},
{(const void*)w4593, "form3.js:68 function"},
{(const void*)w4649, "form3.js:158 function"},
{(const void*)f4662, "form3.js:118 cuts2"},
{(const void*)w4686, "form3.js:137 function"},
{(const void*)f4786, "lineup.js:19 gap2"},
{(const void*)f4898, "meet.js:128 P15"},
{(const void*)w5091, "solid.js:37 function"},
{(const void*)w5194, "solid.js:95 function"},
{(const void*)w5268, "solid.js:162 function"},
{(const void*)f5403, "order.js:10 up6"},
{(const void*)f5442, "body.js:22 touch2"},
{(const void*)f5545, "heat.js:28 far8"},
{(const void*)w5774, "career.js:181 function"},
{(const void*)f5871, "career.js:662 skyFor"},
{(const void*)w5962, "career.js:893 function"},
{(const void*)w6197, "shopollie.js:91 function"},
{(const void*)w6272, "shopdrive.js:49 function"},
{(const void*)w6316, "shophome.js:64 function"},
{(const void*)w6363, "shopshed.js:121 view"},
{(const void*)w6398, "shopshed.js:164 at"},
{(const void*)w6424, "shopshed.js:199 at"},
{(const void*)w6482, "shopshed.js:263 function"},
{(const void*)w6492, "shopshed.js:269 view"},
{(const void*)w6539, "shoppaint.js:32 function"},
{(const void*)f6544, "shoppaint.js:43 scene3"}, {(const void*)w6544, "shoppaint.js:43 scene3"},
{(const void*)w6553, "shoppaint.js:65 function"},
{(const void*)w6564, "shopacts.js:23 function"},
{(const void*)w6571, "shopacts.js:39 function"},
{(const void*)f6783, "storynear.js:70 near14"},
{(const void*)w6806, "careerfield.js:12 function"},
{(const void*)f6819, "main.js:37 howFar"},
{(const void*)f6838, "main.js:102 tryOut"},
{(const void*)w6839, "main.js:104 function"},
{(const void*)f6893, "main.js:569 endHeat"}, {(const void*)w6893, "main.js:569 endHeat"},
{(const void*)f6899, "main.js:586 f3"}, {(const void*)w6899, "main.js:586 f3"},
{(const void*)w6950, "clocks.js:1 reach"},
{(const void*)w7142, "draw.js:354 function"},
{(const void*)w7257, "dials2.js:240 live"},
{(const void*)w7307, "dials2.js:364 function"},
{(const void*)w7388, "dials.js:78 ring"},
{(const void*)w7455, "dials.js:164 num2"},
{(const void*)w7483, "dials.js:237 live"},
{(const void*)w7536, "dials.js:369 arc"},
{(const void*)w7742, "clocks.js:215 function"},
{(const void*)w7752, "clocks.js:227 function"},
{(const void*)w7764, "clocks.js:243 angle"},
{(const void*)w7830, "report.js:24 event"},
{(const void*)w7910, "motion.js:18 calmer"},
{(const void*)w7935, "motion.js:104 lamp"},
{(const void*)f7942, "motion.js:126 bush3"},
{(const void*)w7951, "shelter.js:18 function"},
{(const void*)w7953, "keysigns.js:3 letter"},
{(const void*)w8023, "loads.js:34 function"},
{(const void*)w8032, "stands.js:18 function"},
{(const void*)f8062, "threewheel.js:48 arch4"},
{(const void*)w8079, "traffic.js:7 N2"},
{(const void*)w8093, "traffic.js:16 function"},
{(const void*)w8141, "traffic.js:138 over"},
{(const void*)w8233, "traffic.js:295 function"},
{(const void*)w8236, "traffic.js:309 nose"},
{(const void*)w8248, "traffic.js:343 tops"},
{(const void*)w8274, "traffic.js:400 face"},
{(const void*)w8381, "traffic.js:578 nose"},
{(const void*)w8421, "traffic.js:642 nose"},
{(const void*)w8506, "eight.js:407 front"},
{(const void*)w8585, "bones.js:40 function"},
{(const void*)w8633, "carpipes.js:18 function"},
{(const void*)w8764, "young.js:379 draw"},
{(const void*)w8811, "bikes.js:13 function"},
{(const void*)w8845, "bikes.js:496 rear"},
{(const void*)w8874, "street.js:128 front"},
{(const void*)w8904, "street.js:410 dash"},
{(const void*)w8905, "street.js:416 function"},
{(const void*)f9027, "cars3.js:135 H7"},
{(const void*)w9237, "room.js:28 l"},
{(const void*)w9339, "cars3.js:26 door"},
{(const void*)w9348, "cars2.js:27 door"},
{(const void*)w9491, "germanyview.js:69 stall"},
{(const void*)w9568, "germanydom.js:20 function"},
{(const void*)f9580, "germanydom.js:44 q2"}, {(const void*)w9580, "germanydom.js:44 q2"},
{(const void*)w9593, "germanydom.js:58 function"},
{(const void*)w9621, "peoples.js:15 peopleAt"},
{(const void*)w9673, "pumproofs.js:39 function"},
{(const void*)w9678, "pumproofs.js:39 function"},
{(const void*)w9701, "pumproofs.js:72 plane"},
{(const void*)w9731, "germanystation.js:71 function"},
{(const void*)f9818, "alpsview.js:85 rim4"},
{(const void*)w9826, "alpsview.js:102 fences"},
{(const void*)w9860, "alpsview.js:155 skiers"},
{(const void*)w9903, "germanysights.js:62 function"},
{(const void*)w10018, "germanyland.js:69 has"},
{(const void*)w10054, "germanyregions.js:7 blossom"},
{(const void*)w10100, "germanylittles.js:41 disc"},
{(const void*)w10109, "germanylittles.js:59 signpost"},
{(const void*)w10141, "germanylittles.js:109 roadworks"},
{(const void*)w10198, "roadlamps.js:17 clearWall"},
{(const void*)w10252, "roadside.js:94 function"},
{(const void*)w10312, "townside.js:32 function"},
{(const void*)f10351, "townside.js:85 zn"},
{(const void*)w10517, "roadfast.js:67 function"},
{(const void*)w10535, "roadyard.js:9 choice"},
{(const void*)w10547, "roadyard.js:31 width"},
{(const void*)w10555, "roadyard.js:67 solidAt"},
{(const void*)w10633, "roadroom.js:15 feel"},
{(const void*)f10704, "roadhand.js:98 ok2"},
{(const void*)w10778, "traffic.js:19 constructor"},
{(const void*)w10803, "traffic.js:64 lean"},
{(const void*)w10897, "roadage.js:69 lane"},
{(const void*)w10922, "roadage.js:91 throwN"},
{(const void*)w11111, "figure.js:133 trundle"},
{(const void*)w11160, "wildkin.js:137 macaqueWalk"},
{(const void*)w11208, "stationroom.js:26 function"},
{(const void*)w11261, "stationkinds.js:129 function"},
{(const void*)w11356, "stationlocal.js:16 roofBird"},
{(const void*)w11363, "stationlocal.js:26 function"},
{(const void*)g11555, "stationlife.js:100 until"}, {(const void*)w11555, "stationlife.js:100 until"},
{(const void*)w11598, "stationlife.js:146 end"},
{(const void*)w11624, "stationlife.js:177 function"},
{(const void*)w11848, "shopthings.js:1 engineSize"},
{(const void*)w11853, "shopthings.js:1 hoist"},
{(const void*)w11909, "cloudpaint.js:134 pour"},
{(const void*)w12011, "weather.js:88 function"},
{(const void*)w12058, "wild.js:19 when"},
{(const void*)w12072, "wild.js:55 hat"},
{(const void*)w12217, "shopthings.js:29 o"},
{(const void*)w12256, "shopthings.js:97 bottles"},
{(const void*)w12421, "roaddust.js:82 stone"},
{(const void*)w12426, "roaddust.js:88 function"},
{(const void*)w12566, "roadview.js:190 airOf"},
{(const void*)w12574, "alpssights.js:12 palm2"},
{(const void*)w12584, "alpssights.js:31 borgo"},
{(const void*)w12599, "alpssights.js:51 threepeaks"},
{(const void*)w12609, "alpssights.js:65 function"},
{(const void*)w12619, "alpssights.js:84 vinehamlet"},
{(const void*)w12660, "alpsvillage.js:30 runOf"},
{(const void*)w12689, "alpsland.js:5 lago"},
{(const void*)w12772, "alpslittles.js:4 one6"},
{(const void*)w12786, "alpslittles.js:27 chestnuts"},
{(const void*)w13012, "nevadaview.js:317 function"},
{(const void*)w13050, "nevadaland.js:26 group6"},
{(const void*)w13114, "nevadaregions.js:27 species"},
{(const void*)w13135, "nevadacanyon.js:29 function"},
{(const void*)w13240, "nevadasights.js:100 fireview"},
{(const void*)w13539, "africaplants.js:3 function"},
{(const void*)w13542, "africaplants.js:5 lobe"},
{(const void*)w13549, "africaplants.js:14 function"},
{(const void*)w13595, "africaplants.js:35 tuft"},
{(const void*)w13669, "africalittles.js:54 hipponight"},
{(const void*)w13721, "africaview.js:6 lampOn2"},
{(const void*)w13749, "africaview.js:31 function"},
{(const void*)w13774, "africaview.js:55 function"},
{(const void*)w13805, "africaview.js:83 green2"},
{(const void*)w13881, "africamarket.js:28 shoes"},
{(const void*)w13911, "africamarket.js:58 function"},
{(const void*)w13951, "asiaview.js:43 areca"},
{(const void*)w14052, "asiaview.js:330 bigmarket"},
{(const void*)w14124, "asiaplaces.js:8 PT"},
{(const void*)w14207, "asiaplaces.js:216 function"},
{(const void*)w14212, "asiaplaces.js:227 cabbages"},
{(const void*)w14278, "africaplaces.js:138 function"},
{(const void*)w14314, "africaplaces.js:180 seafort"},
{(const void*)w14337, "africaplaces.js:207 function"},
{(const void*)w14514, "asia.js:18 function"},
{(const void*)w14537, "asia.js:74 species"},
{(const void*)w14580, "floridaview.js:30 liveoak"},
{(const void*)w14584, "floridaview.js:30 palmetto"},
{(const void*)w14587, "floridaview.js:45 add5"},
{(const void*)f14610, "floridaview.js:153 wave2"},
{(const void*)w14616, "floridaview.js:165 condos"},
{(const void*)w14631, "floridaview.js:178 shrimpers"},
{(const void*)w14720, "floridaview.js:280 tortoise"},
{(const void*)w14744, "floridaview.js:353 roof"},
{(const void*)w14970, "florida.js:11 beach3"},
{(const void*)w14995, "florida.js:65 function"},
{(const void*)w15087, "moonstamp.js:33 kept"},
{(const void*)w15142, "moontown.js:40 market"},
{(const void*)w15247, "mooncity.js:65 function"},
{(const void*)w15312, "moonlockview.js:18 hazard"},
{(const void*)w15373, "moonsights.js:50 surveyor"},
{(const void*)f15402, "moonstation.js:71 mat5"}, {(const void*)w15402, "moonstation.js:71 mat5"},
{(const void*)w15462, "dreamview.js:130 pts2"},
{(const void*)w15489, "dreamview.js:196 B7"},
{(const void*)w15514, "japankit.js:15 nanohana"},
{(const void*)w15549, "japankit.js:71 function"},
{(const void*)w15717, "japanplaces.js:52 swanboats"},
{(const void*)w15731, "japanplaces.js:68 brewery"},
{(const void*)w15814, "japanlittles.js:68 egrets"},
{(const void*)w15835, "japanlittles.js:89 kimonos"},
{(const void*)w15839, "japanlittles.js:91 deliveryman"},
{(const void*)w16241, "rails.js:78 lamp8"},
{(const void*)f16243, "rails.js:90 p"},
{(const void*)w16301, "sites.js:69 function"},
{(const void*)w16313, "sites.js:83 hut"},
{(const void*)w16354, "sites.js:141 tyres"},
{(const void*)w16392, "sites.js:213 up"},
{(const void*)w16510, "moon.js:25 closed"},
{(const void*)f16533, "moon.js:51 line10"}, {(const void*)w16533, "moon.js:51 line10"},
{(const void*)w16539, "moon.js:56 add11"},
{(const void*)w16588, "moon.js:101 o"},
{(const void*)w16636, "moon.js:138 ground"},
{(const void*)f16640, "moon.js:139 off3"},
{(const void*)w16739, "moon.js:201 paint"},
{(const void*)w16881, "storypeople.js:5 dim13"},
{(const void*)w16888, "cast.js:31 where"},
{(const void*)w16897, "meet.js:76 function"},
{(const void*)w17013, "scene.js:167 closing"},
{(const void*)w17035, "scene.js:191 function"},
{(const void*)w17045, "scene.js:201 function"},
{(const void*)w17087, "scene.js:231 function"},
{(const void*)f17096, "scene.js:236 open11"},
{(const void*)w17158, "scene.js:296 function"},
{(const void*)w17207, "scene.js:364 clears"},
{(const void*)w17284, "scene.js:469 function"},
{(const void*)w17356, "pen.js:49 plate"},
{(const void*)w17359, "skin.js:6 soft8"},
{(const void*)w17365, "solid.js:4 function"},
{(const void*)w17368, "solid.js:5 line6"},
{(const void*)w17389, "out.js:17 function"},
{(const void*)w17416, "out.js:43 function"},
{(const void*)w17470, "mirror.js:8 lean3"},
{(const void*)w17608, "yard.js:33 list"},
{(const void*)w17660, "others.js:55 function"},
{(const void*)w17714, "view.js:6 canAhead"},
{(const void*)w17803, "view.js:141 gleam"},
{(const void*)w17837, "cab.js:9 upright3"},
{(const void*)w17843, "cab.js:23 constructor"},
{(const void*)w17874, "cab.js:66 function"},
{(const void*)w17885, "glass.js:7 ease8"},
{(const void*)f17917, "glass.js:94 lit8"},
{(const void*)w17941, "heat.js:17 draw"},
{(const void*)w17951, "scene.js:87 function"},
{(const void*)w18033, "scene.js:355 suit"},
{(const void*)w18197, "ride.js:57 function"},
{(const void*)w18233, "strip.js:39 draw"},
{(const void*)f18336, "garage.js:50 set8"},
{(const void*)w18343, "garage.js:63 function"},
{(const void*)w18414, "link.js:49 before"},
{(const void*)w18437, "wheel.js:24 give"},
{(const void*)w18507, "eveningroad.js:10 on"},
{(const void*)w19014, "surround.js:150 function"},
{(const void*)w19026, "surround.js:161 function"},
{(const void*)w19154, "station.js:81 life"},
{(const void*)g19180, "station.js:131 sing"}, {(const void*)w19180, "station.js:131 sing"},
{(const void*)w19218, "station.js:204 endBed"},
{(const void*)w19227, "station.js:216 breeze"},
{(const void*)w19239, "station.js:232 mix"},
{(const void*)w19358, "announcer.js:108 wipe"},
{(const void*)w19360, "announcer.js:111 duo"},
{(const void*)w19378, "announcer.js:128 function"},
{(const void*)w19379, "announcer.js:128 function"},
{(const void*)w19404, "stage.js:75 function"},
{(const void*)w19407, "stage.js:75 function"},
{(const void*)w19554, "venue.js:161 lies"},
{(const void*)f19565, "venue.js:168 poly2"},
{(const void*)w19581, "board.js:11 LEN"},
{(const void*)w19610, "board.js:119 esc2"},
{(const void*)w19665, "roadaid.js:103 step"},
{(const void*)w19715, "reins.js:47 leave"},
{(const void*)w19739, "offroad.js:10 constructor"},
{(const void*)w19781, "tour.js:46 open"},
{(const void*)w20376, "story.js:427 none"},
{(const void*)w20377, "story.js:430 tease"},
{(const void*)w20522, "career.js:240 function"},
{(const void*)w20548, "career.js:289 function"},
{(const void*)w20598, "career.js:409 function"},
{(const void*)w20624, "career.js:487 function"},
{(const void*)w20637, "career.js:491 title"},
{(const void*)w20690, "career.js:504 ok"},
{(const void*)w20751, "career.js:582 bottle"},
{(const void*)w20753, "career.js:584 mixture"},
{(const void*)w20778, "career.js:613 function"},
{(const void*)w20788, "career.js:627 trial"},
{(const void*)w20794, "career.js:634 next"},
{(const void*)w20869, "career.js:921 markOf"},
{(const void*)w20901, "career.js:974 function"},
{(const void*)w20926, "career.js:1009 function"},
{(const void*)w21131, "shoprudy.js:59 lampOf2"},
{(const void*)w21160, "shoprudy.js:71 function"},
{(const void*)w21294, "shopollie.js:5 on5"},
{(const void*)w21343, "shopollie.js:103 function"},
{(const void*)w21467, "shophome.js:1 rest"},
{(const void*)w21485, "shopdrive.js:1 still"},
{(const void*)w21530, "shophome.js:5 rng5"},
{(const void*)w21590, "shophome.js:94 function"},
{(const void*)w21815, "shopacts.js:169 half4"},
{(const void*)w21894, "shoplife.js:35 at"},
{(const void*)w22028, "shopsound.js:46 function"},
{(const void*)w22052, "shop.js:30 function"},
{(const void*)w22107, "shop.js:86 function"},
{(const void*)w22123, "shop.js:97 function"},
{(const void*)w22231, "shopdeal.js:60 function"},
{(const void*)w22320, "firstplaces.js:15 sky"},
{(const void*)w22364, "firstplaces.js:103 end"},
{(const void*)w22383, "firstplaces.js:122 function"},
{(const void*)w22403, "firstplaces.js:162 function"},
{(const void*)w22462, "firstevening.js:126 outside"},
{(const void*)w22536, "tin.js:16 function"},
{(const void*)w22578, "tin.js:104 stacks"},
{(const void*)f22623, "lastweek.js:77 f3"},
{(const void*)w22659, "weekcard.js:52 function"},
{(const void*)w22674, "weekcard.js:76 starter"},
{(const void*)w22711, "weekcard.js:107 function"},
{(const void*)w22739, "weekcard.js:125 live"},
{(const void*)w22798, "weekcard.js:164 function"},
{(const void*)w22814, "weekcard.js:175 function"},
{(const void*)w22860, "weekcard.js:210 function"},
{(const void*)w22998, "storyart.js:111 live"},
{(const void*)w23126, "storyart.js:181 live"},
{(const void*)w23259, "storyart.js:228 over"},
{(const void*)w23309, "storyview.js:39 hang"},
{(const void*)w23601, "careerview.js:168 function"},
{(const void*)w23800, "main.js:187 function"},
{(const void*)w23882, "main.js:301 aDown"},
{(const void*)w23902, "main.js:311 bDown"},
{(const void*)w23945, "main.js:348 togDemo"},
{(const void*)w23981, "main.js:395 cols2"},
{(const void*)w24316, "main.js:645 function"},
{(const void*)w24345, "main.js:821 function"},
{(const void*)endOf13, nullptr}};
extern const size_t PLACED13 = sizeof PLACES13 / sizeof(Place);
