#include "game.hpp"
// function 8980
Value w10(const Call& c) { Globals& G = *now_; (void)c;     const Value t155 = listOf(c[0]); Value k_7696 = element(t155, 0.0); Value p_7697 = element(t155, 1.0); 
return ({ const bool t156 = (less(p_7697, Value(0.0), 1) && less(p_7697, Value(1.0), 0)); !t156 ? Value(t156) : element(G.SHAPES_268, k_7696); });
}
// function 9046
Value w21(const Call& c) { (void)c;   const double a2_7747 = num(c.fn->held_()[0]); const double b_7748 = num(c.fn->held_()[1]);  Value o_7757 = c[0]; 
return Value((less(get(o_7757, NM(7), SITE(147)), Value(a2_7747), 2) || less(get(o_7757, NM(7), SITE(148)), Value(b_7748), 1)));
}
// function 11085
Value w137(const Call& c) { (void)c; Value self = c.self;  const Value only2_8430 = c.fn->held_()[0]; const Value was_8562 = c.fn->held_()[1]; const Value own__8563 = c.fn->held_()[2];   
return ({ const Value t1314 = (truthy(({ const Value t1313 = only2_8430; !truthy(t1313) ? t1313 : Value(!equal(self, only2_8430)); })) ? was_8562 : own__8563); ({ const Value t1315[] = {self, argumentsOf(c)}; invoke(t1314, NM(239), SITE(894), t1315, uint32_t(2)); }); });
}
// lamps 11278
Value w163(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_8573 = c.fn->held_()[0]; const Value X_8581 = c.fn->held_()[1]; const Value Y_8582 = c.fn->held_()[2]; const Value c2_8570 = c.fn->held_()[3]; const Value css12_8571 = c.fn->held_()[4]; const Value x_8577 = c.fn->held_()[5]; Box* ox_8587 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double m3_8575 = num(c.fn->held_()[7]); const Value dir_8576 = c.fn->held_()[8]; const double y_8578 = num(c.fn->held_()[9]);  Value n3_8717 = c[0]; Value at15_8718 = c[1]; Value t1523 = c[2]; if (t1523.undef()) t1523 = Value(1.5); Value r_8719 = t1523; Value t1524 = c[3]; if (t1524.undef()) t1524 = G.WARM4_460; Value q2_8720 = t1524; Value t1525 = c[4]; if (t1525.undef()) t1525 = Value(0.4); Value p_8721 = t1525; 
Value v_8722 = ({ const Value t1526 = L3_8573; ({ const Value t1527[] = {p_8721, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t1526, NM(132), SITE(1007), t1527, uint32_t(4)); }); }); Value l_8723 = Value(array());
{ double k_8724 = 0.0;
for (; less(Value(k_8724), n3_8717, 0); (k_8724 = (k_8724 + 1.0))) {
{
const Value t1530 = listOf(({ const Value t1529[] = {Value(k_8724)}; call(at15_8718, undefined, t1529, uint32_t(1)); })); Value a2_8725 = element(t1530, 0.0); Value b_8726 = element(t1530, 1.0); Value al_8727 = element(t1530, 2.0); double e_8728 = Jround((num(({ const Value t1531[] = {Value((num(v_8722) * num(al_8727)))}; call(G.clamp4_256, undefined, t1531, uint32_t(1)); })) * 20.0));
if (truthy(e_8728)) {
(void)({ const Value t1535 = ({ const Value t1533 = l_8723; const Value t1534 = Value(e_8728); Value t1532 = element(t1533, t1534); if (!truthy(t1532)) { t1532 = Value(array()); put(t1533, t1534, t1532); } t1532; }); ({ const Value t1536[] = {Value(({ Value t1537 = f140(a2_8725, x_8577, ox_8587, m3_8575, dir_8576); (num(t1537) - (num(r_8719) / 2.0)); })), Value(({ double t1538 = f141(b_8726, y_8578, m3_8575); (t1538 - (num(r_8719) / 2.0)); }))}; invoke(t1535, NM(2), SITE(1008), t1536, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t1539 = l_8723; ({ const Value t1540[] = {Value(function(w164, "", 2, {c2_8570, r_8719, css12_8571, q2_8720}, 2))}; invoke(t1539, NM(21), SITE(1009), t1540, uint32_t(1)); }); });
return undefined;
}
// waves 12117
Value w188(const Call& c) { Globals& G = *now_; (void)c;     Value K_8949 = c[0]; const Value t2056 = c[1]; needObject(t2056); Value H6_8950 = get(t2056, NM(221), SITE(1374)); Value z0_8951 = get(t2056, NM(140), SITE(1375)); Value z1_8952 = get(t2056, NM(354), SITE(1376)); Value t2057 = get(t2056, NM(50), SITE(1377)); if (t2057.undef()) t2057 = Value(0.0); Value id_8953 = t2057; Value t2058 = get(t2056, NM(66), SITE(1378)); if (t2058.undef()) t2058 = ({ const Value t2059[] = {K_8949}; call(G.roughOf_521, undefined, t2059, uint32_t(1)); }); Value rough_8954 = t2058; Value t2060 = get(t2056, NM(318), SITE(1379)); if (t2060.undef()) t2060 = listed({Value(150.0), Value(176.0), Value(186.0)}); Value tint4_8955 = t2060; Value t2061 = get(t2056, NM(126), SITE(1380)); if (t2061.undef()) t2061 = Value(1.0); Value a2_8956 = t2061; 
const Value t2062 = K_8949; needObject(t2062); Value c2_8957 = get(t2062, NM(160), SITE(1381)); Value css12_8958 = get(t2062, NM(263), SITE(1382)); Value mixc17_8959 = get(t2062, NM(264), SITE(1383)); Value L3_8960 = get(t2062, NM(192), SITE(1384)); Value PX_8961 = get(t2062, NM(323), SITE(1385)); Value PY_8962 = get(t2062, NM(324), SITE(1386)); Value box10_8963 = get(t2062, NM(113), SITE(1387)); Value right_8964 = get(t2062, NM(327), SITE(1388)); Value s2_8965 = get(t2062, NM(78), SITE(1389)); Value f3_8966 = get(t2062, NM(202), SITE(1390)); Value dz_8967 = get(t2062, NM(314), SITE(1391)); Value time_8968 = get(t2062, NM(154), SITE(1392)); Value here3_8969 = get(t2062, NM(151), SITE(1393)); Value y02_8970 = ({ const Value t2063[] = {H6_8950, z1_8952}; call(PY_8962, undefined, t2063, uint32_t(2)); }); Value y12_8971 = ({ const Value t2064[] = {H6_8950, z0_8951}; call(PY_8962, undefined, t2064, uint32_t(2)); }); double tall2_8972 = (num(y12_8971) - num(y02_8970));
if ((tall2_8972 < 1.5)) {
return undefined;
}
const Value t2065 = f185(K_8949); needObject(t2065); Value S37_8973 = get(t2065, NM(78), SITE(1394)); Value M7_8974 = get(t2065, NM(265), SITE(1395)); double wind_8975 = ((-num(({ const Value t2066 = get(here3_8969, NM(302), SITE(1396)); truthy(t2066) ? t2066 : Value(0.0); }))) * 0.22); Value gone2_8976 = f187(K_8949); Value light5_8977 = ({ const Value t2067[] = {({ const Value t2068[] = {get(L3_8960, NM(303), SITE(1397)), get(L3_8960, NM(49), SITE(1398)), Value(0.3)}; call(mixc17_8959, undefined, t2068, uint32_t(3)); }), G.WHITE3_517, Value((0.22 + (0.22 * num(get(L3_8960, NM(293), SITE(1399))))))}; call(mixc17_8959, undefined, t2067, uint32_t(3)); }); Value dark5_8978 = ({ const Value t2069[] = {({ const Value t2070[] = {get(L3_8960, NM(13), SITE(1400)), ({ const Value t2071 = L3_8960; ({ const Value t2072[] = {tint4_8955}; invoke(t2071, NM(297), SITE(1401), t2072, uint32_t(1)); }); }), Value(0.3)}; call(mixc17_8959, undefined, t2070, uint32_t(3)); }), G.BLACK3_518, Value(0.34)}; call(mixc17_8959, undefined, t2069, uint32_t(3)); }); double calm2_8979 = (1.0 - num(rough_8954)); Value D10_8980 = Value(array()); Value W9_8981 = Value(array()); Value G17_8982 = Value(array()); Value C6_8983 = Value(array()); double many4_8984 = (0.42 + (0.5 * num(rough_8954)));
{ double i_8986 = std::ceil(({ double t2074 = std::log((num(z0_8951) / G.AT0_524)); (t2074 / std::log(G.ROW_523)); })); double i1_8987 = std::floor(({ double t2075 = std::log((num(z1_8952) / G.AT0_524)); (t2075 / std::log(G.ROW_523)); }));
for (; (i_8986 <= i1_8987); (i_8986 = (i_8986 + 1.0))) {
{
double lev_8988 = 0.0;
while (((lev_8988 < 7.0) && !truthy(double(i32(({ double t2076 = i_8986; double(i32(t2076) >> (u32(lev_8988) & 31)); })) & i32(1.0))))) {
(lev_8988 = (lev_8988 + 1.0));
}
double z_8989 = ({ double t2078 = G.AT0_524; (t2078 * ({ double t2077 = G.ROW_523; Jpow(t2077, i_8986); })); }); Value y_8990 = ({ const Value t2079[] = {H6_8950, Value(z_8989)}; call(PY_8962, undefined, t2079, uint32_t(2)); }); double room8_8991 = ({ double t2081 = (num(({ const Value t2080[] = {H6_8950, Value((z_8989 / G.ROW_523))}; call(PY_8962, undefined, t2080, uint32_t(2)); })) - num(y_8990)); (t2081 * Jpow(2.0, lev_8988)); }); Value show4_8992 = ({ const Value t2082[] = {Value(((room8_8991 - 1.3) / 1.3))}; call(G.clamp4_256, undefined, t2082, uint32_t(1)); });
if (less(show4_8992, Value(0.05), 0)) {
continue;
}
double m3_8993 = (num(f3_8966) / num(add(Value(z_8989), dz_8967))); double gap3_8994 = Jmax(9.0, (z_8989 * (0.1 + (0.16 * num(({ const Value t2083[] = {id_8953, Value(3102.0), Value(i_8986)}; call(G.hash_260, undefined, t2083, uint32_t(3)); })))))); double sh3_8995 = (num(gone2_8976) * (0.7 + (0.6 * num(({ const Value t2084[] = {id_8953, Value(3103.0), Value(i_8986)}; call(G.hash_260, undefined, t2084, uint32_t(3)); }))))); double a0_8996 = (std::floor((((num(s2_8965) - (({ Value t2086 = ({ const Value t2085[] = {s2_8965, Value(z_8989)}; call(PX_8961, undefined, t2085, uint32_t(2)); }); (num(t2086) - num(get(box10_8963, NM(7), SITE(1402)))); }) / m3_8993)) - sh3_8995) / gap3_8994)) - 1.0); double b0_8997 = (std::ceil(((num(add(s2_8965, Value(((num(right_8964) - num(({ const Value t2087[] = {s2_8965, Value(z_8989)}; call(PX_8961, undefined, t2087, uint32_t(2)); }))) / m3_8993)))) - sh3_8995) / gap3_8994)) + 1.0);
if (((b0_8997 - a0_8996) > 90.0)) {
continue;
}
{ double j_8998 = a0_8996;
for (; (j_8998 <= b0_8997); (j_8998 = (j_8998 + 1.0))) {
{
Value r_8999 = ({ const Value t2089[] = {add(id_8953, Value(i_8986)), Value(3104.0), Value(j_8998)}; call(G.hash_260, undefined, t2089, uint32_t(3)); });
if (less(r_8999, Value(many4_8984), 1)) {
continue;
}
double big3_9000 = (num(show4_8992) * num(({ const Value t2090[] = {Value((((many4_8984 - num(r_8999)) / 0.05) + 0.2))}; call(G.clamp4_256, undefined, t2090, uint32_t(1)); }))); double X_9001 = ((({ double t2092 = j_8998; (t2092 + (0.8 * num(({ const Value t2091[] = {add(id_8953, Value(i_8986)), Value(3105.0), Value(j_8998)}; call(G.hash_260, undefined, t2091, uint32_t(3)); })))); }) * gap3_8994) + sh3_8995); Value x_9002 = ({ const Value t2093[] = {Value(X_9001), Value(z_8989)}; call(PX_8961, undefined, t2093, uint32_t(2)); }); double wl_9003 = (Jmax(2.5, (((1.2 + (3.4 * num(({ const Value t2094[] = {add(id_8953, Value(i_8986)), Value(3106.0), Value(j_8998)}; call(G.hash_260, undefined, t2094, uint32_t(3)); })))) + (5.0 * calm2_8979)) * Jmin((m3_8993 * 1.4), 6.0))) * (0.3 + (0.7 * big3_9000))); double bob_9004 = ({ double t2097 = (num(rough_8954) * 0.5); (t2097 * std::sin(({ double t2096 = ({ double t2095 = (num(time_8968) * num(add(Value(1.1), r_8999))); (t2095 + (j_8998 * 2.1)); }); (t2096 + i_8986); }))); }); double th2_9005 = (Jmax(0.7, Jmin(2.4, (m3_8993 * (0.1 + (0.22 * num(rough_8954)))))) * big3_9000); double px3_9006 = ({ Value t2100 = element(S37_8973, 1.0); (num(t2100) * std::exp((-Jpow(({ double t2099 = (num(x_9002) - num(element(S37_8973, 0.0))); (t2099 / ({ double t2098 = (10.0 + ((num(y_8990) - num(y02_8970)) * 0.7)); (t2098 + (26.0 * num(rough_8954))); })); }), 2.0)))); }); double pm_9007 = ({ Value t2103 = element(M7_8974, 1.0); (num(t2103) * std::exp((-Jpow(({ double t2102 = (num(x_9002) - num(element(M7_8974, 0.0))); (t2102 / ({ double t2101 = (9.0 + ((num(y_8990) - num(y02_8970)) * 0.6)); (t2101 + (18.0 * num(rough_8954))); })); }), 2.0)))); }); double g_9008 = Jmax(px3_9006, pm_9007);
if ((g_9008 > 0.06)) {
(void)({ const Value t2104 = G17_8982; ({ const Value t2105[] = {listed({Value((num(x_9002) - (wl_9003 / 2.0))), add(y_8990, Value(bob_9004)), Value(wl_9003), Value(th2_9005), Value(g_9008), Value((px3_9006 > pm_9007))})}; invoke(t2104, NM(2), SITE(1403), t2105, uint32_t(1)); }); });
} else {
(void)({ const Value t2106 = ((Jmod((num(r_8999) * 97.0), 1.0) < 0.5) ? D10_8980 : W9_8981); ({ const Value t2107[] = {listed({Value((num(x_9002) - (wl_9003 / 2.0))), add(y_8990, Value(bob_9004)), Value(wl_9003), Value(th2_9005)})}; invoke(t2106, NM(2), SITE(1404), t2107, uint32_t(1)); }); });
}
if ((less(rough_8954, Value(0.62), 1) && (z_8989 < 2600.0))) {
{
double k_9009 = Jmod(({ double t2109 = (num(time_8968) * 0.35); (t2109 + (num(({ const Value t2108[] = {add(id_8953, Value(i_8986)), Value(3107.0), Value(j_8998)}; call(G.hash_260, undefined, t2108, uint32_t(3)); })) * 7.0)); }), 1.0);
if (({ Value t2113 = ({ const Value t2110[] = {add(id_8953, Value(i_8986)), Value(3108.0), Value(j_8998), Value(std::floor(({ double t2112 = (num(time_8968) * 0.35); (t2112 + (num(({ const Value t2111[] = {add(id_8953, Value(i_8986)), Value(3107.0), Value(j_8998)}; call(G.hash_260, undefined, t2111, uint32_t(3)); })) * 7.0)); })))}; call(G.hash_260, undefined, t2110, uint32_t(4)); }); less(t2113, Value(((num(rough_8954) - 0.6) * 1.1)), 0); })) {
(void)({ const Value t2114 = C6_8983; ({ const Value t2115[] = {listed({add(x_9002, Value(((wind_8975 * k_9009) * m3_8993))), Value((num(y_8990) - 0.5)), Value(Jmax(2.0, ((wl_9003 * 0.5) * std::sin((k_9009 * M_PI))))), Value(Jmax(1.0, (th2_9005 * 1.1)))})}; invoke(t2114, NM(2), SITE(1405), t2115, uint32_t(1)); }); });
}
}
}
}
} }
}
} }

(void)f189(D10_8980, dark5_8978, (num(a2_8956) * (0.1 + (0.28 * num(rough_8954)))), c2_8957, css12_8958);
(void)f189(W9_8981, light5_8977, ({ double t2116 = (num(a2_8956) * (0.14 + (0.2 * num(rough_8954)))); (t2116 * (0.35 + (0.65 * num(get(L3_8960, NM(293), SITE(1406)))))); }), c2_8957, css12_8958);
for (Walk t2117(listed({Value(true), Value(false)})); t2117.next();) { Value sun_9017 = t2117.now();
for (Walk t2118(listed({listed({Value(0.06), Value(0.3)}), listed({Value(0.3), Value(1.0)})})); t2118.next();) { const Value t2119 = listOf(t2118.now()); Value lo_9018 = element(t2119, 0.0); Value hi_9019 = element(t2119, 1.0);
(void)({ Value t2124 = ({ const Value t2120 = G17_8982; ({ const Value t2121[] = {Value(function(w190, "", 1, {sun_9017, lo_9018, hi_9019}, 2))}; invoke(t2120, NM(53), SITE(1407), t2121, uint32_t(1)); }); }); Value t2125 = (truthy(sun_9017) ? ({ const Value t2122[] = {get(L3_8960, NM(262), SITE(1408)), G.WHITE3_517, Value(0.25)}; call(mixc17_8959, undefined, t2122, uint32_t(3)); }) : ({ const Value t2123[] = {get(L3_8960, NM(49), SITE(1409)), listed({Value(226.0), Value(234.0), Value(240.0)}), Value(0.6)}; call(mixc17_8959, undefined, t2123, uint32_t(3)); })); f189(t2124, t2125, (num(a2_8956) * (less(lo_9018, Value(0.1), 0) ? 0.35 : 0.8)), c2_8957, css12_8958); });
}
}
(void)({ Value t2127 = ({ const Value t2126[] = {get(L3_8960, NM(79), SITE(1410)), G.WHITE3_517, Value((0.25 + (0.7 * num(get(L3_8960, NM(293), SITE(1411))))))}; call(mixc17_8959, undefined, t2126, uint32_t(3)); }); f189(C6_8983, t2127, (num(a2_8956) * 0.85), c2_8957, css12_8958); });
return undefined;
}
// body3 12241
Value f200(double u_9131, Value mixc17_9059, Value L3_9060, Value own9_9090, Value see3_9093, Value far7_9085, double w_9087, Value f3_9065, double el2_9091, Value here3_9069) { 
return ({ const Value t2408[] = {({ const Value t2409[] = {f199(u_9131, w_9087, f3_9065, L3_9060, el2_9091, mixc17_9059, here3_9069), ({ const Value t2410[] = {get(L3_9060, NM(79), SITE(1627)), own9_9090, get(L3_9060, NM(293), SITE(1628))}; call(mixc17_9059, undefined, t2410, uint32_t(3)); }), see3_9093}; call(mixc17_9059, undefined, t2409, uint32_t(3)); }), ({ const Value t2411 = L3_9060; ({ const Value t2412[] = {Value(u_9131)}; invoke(t2411, NM(374), SITE(1629), t2412, uint32_t(1)); }); }), Value((num(far7_9085) * 0.75))}; call(mixc17_9059, undefined, t2408, uint32_t(3)); });
}
// hall 16466
Value f282(Value K_9843, Value P15_9844, Value a2_9845, double b_9846, double w_9847, double h4_9848, Value s2_9849, Value on13_9850) { Globals& G = *now_; 
if (less(get(P15_9844, NM(265), SITE(2530)), Value(2.0), 0)) {
return undefined;
}
const Value t3950 = K_9843; needObject(t3950); Value L3_9851 = get(t3950, NM(192), SITE(2531)); Value c2_9852 = get(t3950, NM(160), SITE(2532)); Value G17_9854 = ({ const Value t3951 = c2_9852; ({ const Value t3952[] = {Value(0.0), ({ const Value t3953 = P15_9844; ({ const Value t3954[] = {Value((b_9846 + h4_9848))}; invoke(t3953, NM(271), SITE(2533), t3954, uint32_t(1)); }); }), Value(0.0), ({ const Value t3955 = P15_9844; ({ const Value t3956[] = {Value(b_9846)}; invoke(t3955, NM(271), SITE(2534), t3956, uint32_t(1)); }); })}; invoke(t3951, NM(295), SITE(2535), t3952, uint32_t(4)); }); });
(void)({ const Value t3957 = G17_9854; ({ const Value t3958[] = {Value(0.0), ({ const Value t3959 = K_9843; ({ const Value t3960[] = {listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.3 * num(on13_9850)))}; invoke(t3959, NM(263), SITE(2536), t3960, uint32_t(2)); }); })}; invoke(t3957, NM(45), SITE(2537), t3958, uint32_t(2)); }); });
(void)({ const Value t3961 = G17_9854; ({ const Value t3962[] = {Value(0.35), ({ const Value t3963 = K_9843; ({ const Value t3964[] = {listed({Value(130.0), Value(104.0), Value(78.0)}), Value((0.16 * num(on13_9850)))}; invoke(t3963, NM(263), SITE(2538), t3964, uint32_t(2)); }); })}; invoke(t3961, NM(45), SITE(2539), t3962, uint32_t(2)); }); });
(void)({ const Value t3965 = G17_9854; ({ const Value t3966[] = {Value(1.0), ({ const Value t3967 = K_9843; ({ const Value t3968[] = {listed({Value(70.0), Value(56.0), Value(48.0)}), Value(((0.5 * num(on13_9850)) + 0.06))}; invoke(t3967, NM(263), SITE(2540), t3968, uint32_t(2)); }); })}; invoke(t3965, NM(45), SITE(2541), t3966, uint32_t(2)); }); });
(void)({ const Value t3969 = G17_9854; set(c2_9852, NM(27), t3969, SITE(2542)); t3969; });
(void)({ const Value t3970 = c2_9852; invoke(t3970, NM(180), SITE(2543), nullptr, uint32_t(0)); });
(void)({ const Value t3971 = c2_9852; ({ const Value t3972[] = {({ const Value t3973 = P15_9844; ({ const Value t3974[] = {a2_9845}; invoke(t3973, NM(114), SITE(2544), t3974, uint32_t(1)); }); }), ({ const Value t3975 = P15_9844; ({ const Value t3976[] = {Value((b_9846 + h4_9848))}; invoke(t3975, NM(271), SITE(2545), t3976, uint32_t(1)); }); })}; invoke(t3971, NM(187), SITE(2546), t3972, uint32_t(2)); }); });
(void)({ const Value t3977 = c2_9852; ({ const Value t3978[] = {({ const Value t3979 = P15_9844; ({ const Value t3980[] = {add(a2_9845, Value(w_9847))}; invoke(t3979, NM(114), SITE(2547), t3980, uint32_t(1)); }); }), ({ const Value t3981 = P15_9844; ({ const Value t3982[] = {Value((b_9846 + h4_9848))}; invoke(t3981, NM(271), SITE(2548), t3982, uint32_t(1)); }); })}; invoke(t3977, NM(186), SITE(2549), t3978, uint32_t(2)); }); });
(void)({ const Value t3983 = c2_9852; ({ const Value t3984[] = {({ const Value t3985 = P15_9844; ({ const Value t3986[] = {add(a2_9845, Value(w_9847))}; invoke(t3985, NM(114), SITE(2550), t3986, uint32_t(1)); }); }), ({ const Value t3987 = P15_9844; ({ const Value t3988[] = {Value(b_9846)}; invoke(t3987, NM(271), SITE(2551), t3988, uint32_t(1)); }); })}; invoke(t3983, NM(186), SITE(2552), t3984, uint32_t(2)); }); });
(void)({ const Value t3989 = c2_9852; ({ const Value t3990[] = {({ const Value t3991 = P15_9844; ({ const Value t3992[] = {a2_9845}; invoke(t3991, NM(114), SITE(2553), t3992, uint32_t(1)); }); }), ({ const Value t3993 = P15_9844; ({ const Value t3994[] = {Value(b_9846)}; invoke(t3993, NM(271), SITE(2554), t3994, uint32_t(1)); }); })}; invoke(t3989, NM(186), SITE(2555), t3990, uint32_t(2)); }); });
(void)({ const Value t3995 = c2_9852; invoke(t3995, NM(185), SITE(2556), nullptr, uint32_t(0)); });
(void)({ const Value t3996 = c2_9852; invoke(t3996, NM(182), SITE(2557), nullptr, uint32_t(0)); });

{ Box* x_9871 = box(Value(1.4)); double e_9872 = 0.0;
for (bool t3997 = false;; t3997 = true) { if (t3997) { x_9871 = box(x_9871->v); (e_9872 = (e_9872 + 1.0));
(void)(x_9871->v = add(x_9871->v, Value(3.1)));
 } if (!less(x_9871->v, Value((w_9847 - 1.0)), 0)) break;
{
(void)({ double t3998 = (num(x_9871->v) - 0.5); f286(t3998, (h4_9848 - 0.12), 1.0, 0.1, listed({Value(255.0), Value(250.0), Value(236.0)}), 1.0, P15_9844, a2_9845, b_9846, K_9843, L3_9851, on13_9850); });
Value k_9873 = ({ const Value t3999[] = {s2_9849, Value(e_9872), Value(81.0)}; call(G.hash_260, undefined, t3999, uint32_t(3)); });
if (less(k_9873, Value(0.3), 0)) {
{
(void)({ double t4000 = (num(x_9871->v) - 0.55); f286(t4000, 0.0, 1.1, 2.3, listed({Value(150.0), Value(148.0), Value(142.0)}), 0.62, P15_9844, a2_9845, b_9846, K_9843, L3_9851, on13_9850); });
(void)({ const Value t4001 = P15_9844; ({ const Value t4002[] = {listed({listed({listed({add(a2_9845, x_9871->v), Value(b_9846)}), listed({add(a2_9845, x_9871->v), Value((b_9846 + 2.3))})})}), f283(listed({Value(70.0), Value(70.0), Value(70.0)}), 0.6, K_9843, L3_9851, on13_9850), Value(0.8)}; invoke(t4001, NM(276), SITE(2558), t4002, uint32_t(3)); }); });
}
} else {
if (less(k_9873, Value(0.52), 0)) {
{
(void)({ double t4003 = (num(x_9871->v) - 0.3); f286(t4003, 0.0, 0.6, 0.5, listed({Value(110.0), Value(104.0), Value(98.0)}), 0.6, P15_9844, a2_9845, b_9846, K_9843, L3_9851, on13_9850); });
(void)({ const Value t4004 = P15_9844; ({ const Value t4005[] = {({ const Value t4006 = listed({listed({Value((-0.1)), Value(0.5)}), listed({Value((-0.5)), Value(1.5)}), listed({Value((-0.15)), Value(1.3)}), listed({Value(0.0), Value(1.9)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.5), Value(1.55)}), listed({Value(0.1), Value(0.5)})}); ({ const Value t4007[] = {Value(function(w288, "", 1, {a2_9845, Value(reinterpret_cast<uint64_t>(x_9871), 0), Value(b_9846)}, 2))}; invoke(t4006, NM(16), SITE(2559), t4007, uint32_t(1)); }); }), f283(listed({Value(84.0), Value(116.0), Value(74.0)}), 0.7, K_9843, L3_9851, on13_9850), Value(false)}; invoke(t4004, NM(275), SITE(2560), t4005, uint32_t(3)); }); });
}
} else {
if (less(k_9873, Value(0.74), 0)) {
{
(void)({ const Value t4008 = P15_9844; ({ const Value t4009[] = {add(add(a2_9845, x_9871->v), Value(0.1)), Value((b_9846 + 1.36)), Value(0.13), f283(G.SKIN2_704, MISSING, K_9843, L3_9851, on13_9850), Value(false)}; invoke(t4008, NM(262), SITE(2561), t4009, uint32_t(5)); }); });
(void)({ double t4010 = (num(x_9871->v) - 0.12); f286(t4010, 0.75, 0.44, 0.5, listed({Value(62.0), Value(70.0), Value(86.0)}), 0.6, P15_9844, a2_9845, b_9846, K_9843, L3_9851, on13_9850); });
(void)({ double t4011 = (num(x_9871->v) - 1.0); f286(t4011, 0.0, 2.0, 0.85, listed({Value(128.0), Value(96.0), Value(70.0)}), 0.75, P15_9844, a2_9845, b_9846, K_9843, L3_9851, on13_9850); });
}
} else {
if (less(k_9873, Value(0.88), 0)) {
(void)({ Value t4012 = x_9871->v; f287(num(t4012), 0.0, listed({Value(54.0), Value(60.0), Value(74.0)}), P15_9844, a2_9845, b_9846, K_9843, L3_9851, on13_9850); });
}
}
}
}
}
} }
return undefined;
}
// function 20676
Value w367(const Call& c) { (void)c;   const Value high4_10205 = c.fn->held_()[0]; const Value e_10425 = c.fn->held_()[1]; const Value humps_10203 = c.fn->held_()[2]; const double m3_10194 = num(c.fn->held_()[3]); const Value X_10192 = c.fn->held_()[4]; const Value E2_10200 = c.fn->held_()[5]; const Value H6_10198 = c.fn->held_()[6]; const Value G17_10199 = c.fn->held_()[7];  Value u_10427 = c[0]; 
return Value(std::fabs(num(element(f337(add(e_10425, u_10427), humps_10203, m3_10194, X_10192, E2_10200, H6_10198, G17_10199), 1.0))));
}
// idOf3 20371
double f404(double j_10557, double i_10558, Box* N8_10123) { 
return ((j_10557 * num(N8_10123->v)) + i_10558);
}
// t 21416
Value f497(double x_10978, double y_10979, double z_10980, double X_10972, double c2_10975, double Z6_10973, double s2_10974) { 
return listed({Value(((X_10972 + ((x_10978 - X_10972) * c2_10975)) + ((z_10980 - Z6_10973) * s2_10974))), Value(y_10979), Value(((Z6_10973 - ((x_10978 - X_10972) * s2_10974)) + ((z_10980 - Z6_10973) * c2_10975)))});
}
// at15 21453
Value f501(double i_11015, double j_11016, double N8_11011, double M7_11012, Value m3_11013) { Globals& G = *now_; 
double a2_11017 = (((i_11015 / N8_11011) * 2.0) * M_PI); double b_11018 = (((j_11016 / M7_11012) - 0.5) * M_PI); double r_11019 = (truthy(Jmod(j_11016, M7_11012)) ? (0.9 + (0.16 * num(({ const Value t5932[] = {add(m3_11013, Value(3.0)), Value(Jmod(i_11015, N8_11011)), Value(j_11016)}; call(G.hash_260, undefined, t5932, uint32_t(3)); })))) : 1.0); double x_11020 = (std::cos(b_11018) * std::cos(a2_11017)); double z_11021 = (std::cos(b_11018) * std::sin(a2_11017)); double y_11022 = std::sin(b_11018);
return made(SHAPE(80), {listed({Value((num(m3_11013) * (27.0 + ((17.0 * r_11019) * x_11020)))), Value((107.0 + ((33.0 * y_11022) * (truthy(Jmod(j_11016, M7_11012)) ? 1.0 : 0.94)))), Value((16.0 + ((41.0 * r_11019) * z_11021)))}), ({ const Value t5933[] = {listed({Value(((num(m3_11013) * x_11020) / 15.0)), Value((y_11022 / 35.0)), Value((z_11021 / 41.0))})}; call(G.n1_873, undefined, t5933, uint32_t(1)); }), listed({Value(((0.5 + (((0.46 * z_11021) * (std::fabs(x_11020) + 0.5)) / 1.5)) + ((x_11020 > 0.0) ? 0.0 : 0.04))), Value((0.5 + (0.46 * y_11022)))})});
}
// put7 23374
Value f560(double dy_11583, double w_11584, Value col_11585, double a2_11586, Value A3_11572, Value c2_11570, Value tone3_11573, Value l_11576, Value n3_11578) { if (missing(a2_11586)) a2_11586 = 1.0; 
(void)({ const double t6969 = (num(A3_11572) * a2_11586); set(c2_11570, NM(30), Value(t6969), SITE(4385)); t6969; });
(void)({ const Value t6971 = ({ const Value t6970[] = {col_11585}; call(tone3_11573, undefined, t6970, uint32_t(1)); }); set(c2_11570, NM(179), t6971, SITE(4386)); t6971; });
(void)({ const double t6972 = w_11584; set(c2_11570, NM(183), Value(t6972), SITE(4387)); t6972; });
(void)f559(dy_11583, c2_11570, l_11576, n3_11578);
(void)({ const Value t6973 = c2_11570; invoke(t6973, NM(184), SITE(4388), nullptr, uint32_t(0)); });
return undefined;
}
// turned3 26988
Value f662(double x2_12258, double y2_12259, double r_12260, Value L3_12261, Value ctx_12009, Value tone3_12027) { 
Value z_12262 = ({ const Value t8851 = ctx_12009; ({ const Value t8852[] = {Value(x2_12258), Value(y2_12259), Value(0.0), Value(x2_12258), Value(y2_12259), Value(r_12260)}; invoke(t8851, NM(44), SITE(5806), t8852, uint32_t(6)); }); });
(void)({ const Value t8853 = L3_12261; ({ const Value t8854[] = {Value(function(w663, "", 1, {z_12262, tone3_12027}, 2))}; invoke(t8853, NM(21), SITE(5807), t8854, uint32_t(1)); }); });
return z_12262;
}
// ext 33927
Value w823(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value area5_13330 = c.fn->held_()[2]; const Value line9_13328 = c.fn->held_()[3]; const Value c2_13324 = c.fn->held_()[4]; const Value w_13325 = c.fn->held_()[5];   
(void)({ double t11865 = (num(x_13335) - 0.07); f795(Value(t11865), Value((num(y_13336) - 0.4)), 0.14, 0.36, TX(698), undefined, area5_13330); });
(void)({ double t11866 = (num(x_13335) - 0.03); f795(Value(t11866), Value((num(y_13336) - 0.04)), 0.06, 0.06, TX(699), Value(false), area5_13330); });
(void)f796(listed({listed({x_13335, y_13336}), listed({add(x_13335, Value(0.1)), add(y_13336, Value(0.08))}), listed({add(x_13335, Value(0.22)), add(y_13336, Value(0.04))})}), 0.03, TX(699), line9_13328, c2_13324, w_13325);
return undefined;
}
// flowers 34008
Value w846(const Call& c) { (void)c;   const Value x_13335 = c.fn->held_()[0]; const Value y_13336 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value disc_13331 = c.fn->held_()[3]; const Value line9_13328 = c.fn->held_()[4]; const Value c2_13324 = c.fn->held_()[5]; const Value w_13325 = c.fn->held_()[6];   
(void)({ Value t11949 = listed({listed({x_13335, Value((num(y_13336) - 0.12))}), listed({add(x_13335, Value(0.04)), add(y_13336, Value(0.12))})}); f796(t11949, 0.03, ({ const Value t11948[] = {TX(718)}; call(tint4_13327, undefined, t11948, uint32_t(1)); }), line9_13328, c2_13324, w_13325); });
for (Walk t11950(listed({listed({Value(0.0), Value(0.16), TX(719)}), listed({Value(0.07), Value(0.2), TX(720)}), listed({Value(0.12), Value(0.13), TX(719)}), listed({Value(0.05), Value(0.12), TX(721)})})); t11950.next();) { const Value t11951 = listOf(t11950.now()); Value a2_13381 = element(t11951, 0.0); Value b_13382 = element(t11951, 1.0); Value q2_13383 = element(t11951, 2.0);
(void)({ const Value t11952[] = {add(x_13335, a2_13381), add(y_13336, b_13382), Value(0.05), ({ const Value t11953[] = {q2_13383}; call(tint4_13327, undefined, t11953, uint32_t(1)); }), Value(false)}; call(disc_13331, undefined, t11952, uint32_t(5)); });
}
return undefined;
}
// sack 34150
Value w885(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_13324 = c.fn->held_()[0]; const Value S37_13332 = c.fn->held_()[1]; const Value tint4_13327 = c.fn->held_()[2]; const Value w_13325 = c.fn->held_()[3]; const Value line9_13328 = c.fn->held_()[4];   
(void)({ const Value t12142 = c2_13324; invoke(t12142, NM(180), SITE(8094), nullptr, uint32_t(0)); });
(void)({ const Value t12143 = c2_13324; ({ const Value t12144[] = {Value((num(element(S37_13332, 0.0)) - 0.2)), add(element(S37_13332, 1.0), Value(0.16)), Value(0.19), Value(0.3), Value(0.5), Value(0.0), Value(G.TAU16_1191)}; invoke(t12143, NM(181), SITE(8095), t12144, uint32_t(7)); }); });
(void)({ const Value t12146 = ({ const Value t12145[] = {TX(763)}; call(tint4_13327, undefined, t12145, uint32_t(1)); }); set(c2_13324, NM(27), t12146, SITE(8096)); t12146; });
(void)({ const Value t12147 = c2_13324; invoke(t12147, NM(182), SITE(8097), nullptr, uint32_t(0)); });
if (less(w_13325, Value(0.11), 0)) {
{
(void)({ const Value t12148 = line9_13328; set(c2_13324, NM(179), t12148, SITE(8098)); t12148; });
(void)({ const double t12149 = (0.8 * num(w_13325)); set(c2_13324, NM(183), Value(t12149), SITE(8099)); t12149; });
(void)({ const Value t12150 = c2_13324; invoke(t12150, NM(184), SITE(8100), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// on 36127
Value w947(const Call& c) { (void)c;   Box* c2_13955 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x2_13973 = c[0]; 
(void)(c2_13955->v = x2_13973);
return undefined;
}
// function 38100
Value w1014(const Call& c) { (void)c;   const Value c2_14507 = c.fn->held_()[0];  const Value t16540 = listOf(c[0]); Value V5_14565 = element(t16540, 0.0); Value x_14566 = element(t16540, 1.0); Value y_14567 = element(t16540, 2.0); Value e_14568 = c[1]; 
return ({ const Value t16541 = c2_14507; const Value t16542 = element(t16541, (truthy(e_14568) ? TX(116) : TX(117))); ({ const Value t16543[] = {({ const Value t16544 = V5_14565; ({ const Value t16545[] = {x_14566}; invoke(t16544, NM(114), SITE(10762), t16545, uint32_t(1)); }); }), ({ const Value t16546 = V5_14565; ({ const Value t16547[] = {y_14567, x_14566}; invoke(t16546, NM(271), SITE(10763), t16547, uint32_t(2)); }); })}; call(t16542, t16541, t16543, uint32_t(2)); }); });
}
// far7 38874
Value f1056(Value X_14815, Value i_14791) { Globals& G = *now_; 
double d_14816 = std::fabs((num(X_14815) - num(get(i_14791, NM(78), SITE(11044)))));
return ({ const Value t16920[] = {Value(25.3), Value(Jmin(28.1, num(({ Value t16923 = ({ const Value t16921[] = {Value(d_14816), get(G.STOP_813, NM(706), SITE(11045))}; call(G.laneZ_1420, undefined, t16921, uint32_t(2)); }); add(t16923, ({ const Value t16922[] = {Value(d_14816)}; call(G.inner_1352, undefined, t16922, uint32_t(1)); })); })))), ({ const Value t16924[] = {Value(d_14816), Value(54.0), Value(74.0)}; call(G.ease_259, undefined, t16924, uint32_t(3)); })}; call(G.mix3_257, undefined, t16920, uint32_t(3)); });
}
Value w1056(const Call& c) { (void)c; const Value i_14791 = c.fn->held_()[0]; return Value(f1056(c[0], i_14791)); }
// function 40730
Value w1242(const Call& c) { (void)c;     Value S37_15504 = c[0]; 
return ({ Obj* t19278 = object(5); copyInto(t19278, ({ const Value t19279 = S37_15504; ({ const Value t19280[] = {TX(1042)}; invoke(t19279, NM(696), SITE(12489), t19280, uint32_t(1)); }); })); t19278->put(NM(94), Value(1.0)); t19278->put(NM(101), Value(1.0)); t19278->put(NM(96), Value((truthy(({ const Value t19281 = S37_15504; ({ const Value t19282[] = {Value(0.5)}; invoke(t19281, NM(254), SITE(12490), t19282, uint32_t(1)); }); })) ? 1.0 : 0.0))); t19278->put(NM(162), TX(1334)); Value{t19278}; });
}
// function 40974
static Sleeper g1285(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value m3_15593 = c.fn->held_()[0]; const Value S37_15591 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t19791 = m3_15593; ({ const Value t19792[] = {add(element(get(S37_15591, NM(348), SITE(12861)), 1.0), Value(1.0)), get(m3_15593, NM(139), SITE(12862)), made(SHAPE(229), {Value(3.0)})}; invoke(t19791, NM(1062), SITE(12863), t19792, uint32_t(3)); }); })});
(void)({ const bool t19793 = true; set(m3_15593, NM(1070), Value(t19793), SITE(12864)); t19793; });
co_return undefined;
}
Value w1285(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1285(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41130
Value w1310(const Call& c) { (void)c;     Value q2_15651 = c[0]; 
return Value(({ const bool t20140 = true; set(q2_15651, NM(1070), Value(t20140), SITE(13115)); t20140; }));
}
// function 41514
static Sleeper g1379(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15786 = c[0]; 
Value a2_15787 = ({ const Value t21045 = S37_15786; ({ const Value t21046[] = {TX(1045), TX(13)}; invoke(t21045, NM(1064), SITE(13665), t21046, uint32_t(2)); }); }); Value k_15788 = ({ const Value t21047 = S37_15786; ({ const Value t21048[] = {TX(1452), TX(13)}; invoke(t21047, NM(1064), SITE(13666), t21048, uint32_t(2)); }); }); Value m3_15789 = ({ const Value t21049 = S37_15786; ({ const Value t21050[] = {({ const Value t21051 = S37_15786; ({ const Value t21052[] = {TX(996), TX(1219)}; invoke(t21051, NM(1063), SITE(13667), t21052, uint32_t(2)); }); }), TX(13)}; invoke(t21049, NM(1064), SITE(13668), t21050, uint32_t(2)); }); });
(void)({ const Value t21053 = m3_15789; const Value t21055 = get(t21053, NM(7), SITE(13669)); const double t21056 = (num(t21055) - 1.4); set(t21053, NM(7), Value(t21056), SITE(13670)); t21056; });
(void)(co_await Each{({ const Value t21057 = S37_15786; ({ const Value t21058[] = {({ const Value t21059 = a2_15787; ({ const Value t21060[] = {Value((num(get(S37_15786, NM(7), SITE(13671))) - 0.8)), get(S37_15786, NM(139), SITE(13672))}; invoke(t21059, NM(1062), SITE(13673), t21060, uint32_t(2)); }); }), ({ const Value t21061 = k_15788; ({ const Value t21062[] = {add(get(S37_15786, NM(7), SITE(13674)), Value(0.7)), get(S37_15786, NM(139), SITE(13675))}; invoke(t21061, NM(1062), SITE(13676), t21062, uint32_t(2)); }); }), ({ const Value t21063 = m3_15789; ({ const Value t21064[] = {Value((num(get(S37_15786, NM(7), SITE(13677))) - 2.0)), get(S37_15786, NM(139), SITE(13678))}; invoke(t21063, NM(1062), SITE(13679), t21064, uint32_t(2)); }); })}; invoke(t21057, NM(300), SITE(13680), t21058, uint32_t(3)); }); })});
(void)({ const double t21065 = 1.0; set(a2_15787, NM(145), Value(t21065), SITE(13681)); t21065; });
Value b_15790 = ({ const Value t21066 = S37_15786; ({ const Value t21067[] = {TX(1453), get(a2_15787, NM(7), SITE(13682)), Value((num(get(S37_15786, NM(139), SITE(13683))) - 0.1)), made(SHAPE(279), {Value(3.0), Value(1.0)})}; invoke(t21066, NM(684), SITE(13684), t21067, uint32_t(4)); }); });
(void)({ const Value t21068 = S37_15786; ({ const Value t21069[] = {({ const Value t21070 = m3_15789; ({ const Value t21071[] = {TX(68), Value(14.0), made(SHAPE(140), {TX(68)})}; invoke(t21070, NM(1066), SITE(13685), t21071, uint32_t(3)); }); })}; invoke(t21068, NM(343), SITE(13686), t21069, uint32_t(1)); }); });
(void)({ const Value t21072 = S37_15786; ({ const Value t21073[] = {({ const Value t21074 = a2_15787; ({ const Value t21075[] = {TX(1252), Value(14.0)}; invoke(t21074, NM(1066), SITE(13687), t21075, uint32_t(2)); }); })}; invoke(t21072, NM(343), SITE(13688), t21073, uint32_t(1)); }); });
{ double i_15791 = 0.0;
for (; (i_15791 < 5.0); (i_15791 = (i_15791 + 1.0))) {
{
(void)(co_await Each{({ const Value t21077 = k_15788; ({ const Value t21078[] = {({ Value t21081 = get(S37_15786, NM(7), SITE(13689)); add(t21081, ({ const Value t21079 = S37_15786; ({ const Value t21080[] = {Value(0.2), Value(2.2)}; invoke(t21079, NM(146), SITE(13690), t21080, uint32_t(2)); }); })); }), get(S37_15786, NM(139), SITE(13691)), made(SHAPE(240), {Value(true)})}; invoke(t21077, NM(1062), SITE(13692), t21078, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21082 = k_15788; ({ const Value t21083[] = {TX(1282), ({ const Value t21084 = S37_15786; ({ const Value t21085[] = {Value(1.2), Value(2.2)}; invoke(t21084, NM(146), SITE(13693), t21085, uint32_t(2)); }); })}; invoke(t21082, NM(1066), SITE(13694), t21083, uint32_t(2)); }); })});
if (truthy(({ const Value t21086 = S37_15786; ({ const Value t21087[] = {Value(0.5)}; invoke(t21086, NM(254), SITE(13695), t21087, uint32_t(1)); }); }))) {
(void)({ const Value t21088 = S37_15786; ({ const Value t21089[] = {TX(1290), Value((-18.0)), k_15788}; invoke(t21088, NM(1048), SITE(13696), t21089, uint32_t(3)); }); });
}
}
} }
(void)({ const bool t21090 = true; set(b_15790, NM(1070), Value(t21090), SITE(13697)); t21090; });
(void)(co_await Each{({ const Value t21091 = S37_15786; ({ const Value t21092[] = {({ const Value t21093 = a2_15787; ({ const Value t21094[] = {Value(1.0)}; invoke(t21093, NM(581), SITE(13698), t21094, uint32_t(1)); }); }), ({ const Value t21095 = k_15788; ({ const Value t21096[] = {Value(1.0)}; invoke(t21095, NM(581), SITE(13699), t21096, uint32_t(1)); }); }), ({ const Value t21097 = m3_15789; ({ const Value t21098[] = {Value(1.0)}; invoke(t21097, NM(581), SITE(13700), t21098, uint32_t(1)); }); })}; invoke(t21091, NM(300), SITE(13701), t21092, uint32_t(3)); }); })});
co_return undefined;
}
Value w1379(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1379(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42901
Value w1526(const Call& c) { Globals& G = *now_; (void)c;     Value a2_16147 = c[0]; Value i_16148 = c[1]; 
return ({ const Value t23836 = a2_16147; ({ const Value t23837[] = {Value(({ double t23838 = G.BOARD2_1451; (t23838 + (truthy(i_16148) ? 1.1 : (-0.9))); })), Value(24.7)}; invoke(t23836, NM(1062), SITE(15573), t23837, uint32_t(2)); }); });
}
// function 42961
Value w1539(const Call& c) { (void)c;     Value a2_16176 = c[0]; 
return ({ const Value t23999 = a2_16176; ({ const Value t24000[] = {Value((-1.0))}; invoke(t23999, NM(581), SITE(15671), t24000, uint32_t(1)); }); });
}
// function 43627
static Sleeper g1610(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_16402 = c[0]; 
Value a2_16403 = ({ const Value t25469 = S37_16402; ({ const Value t25470[] = {({ const Value t25471 = S37_16402; ({ const Value t25472[] = {TX(1012), TX(996), TX(1219), TX(1003)}; invoke(t25471, NM(1063), SITE(16618), t25472, uint32_t(4)); }); }), ({ const Value t25473 = S37_16402; ({ const Value t25474[] = {TX(13), TX(9)}; invoke(t25473, NM(1063), SITE(16619), t25474, uint32_t(2)); }); })}; invoke(t25469, NM(1064), SITE(16620), t25470, uint32_t(2)); }); });
(void)({ const Value t25475 = ({ 0.0; undefined; }); set(a2_16403, NM(58), t25475, SITE(16621)); t25475; });
(void)(co_await Each{({ const Value t25476 = a2_16403; ({ const Value t25477[] = {get(S37_16402, NM(7), SITE(16622)), get(S37_16402, NM(139), SITE(16623)), G.slow2_1487}; invoke(t25476, NM(1062), SITE(16624), t25477, uint32_t(3)); }); })});
for (Walk t25478(listed({TX(1055), TX(1372), ({ const Value t25479 = S37_16402; ({ const Value t25480[] = {TX(1307), TX(1385)}; invoke(t25479, NM(1063), SITE(16625), t25480, uint32_t(2)); }); }), TX(1055)})); t25478.next();) { Value p_16404 = t25478.now();
(void)(co_await Each{({ const Value t25481 = a2_16403; ({ const Value t25482[] = {p_16404, ({ const Value t25483 = S37_16402; ({ const Value t25484[] = {Value(3.0), Value(4.5)}; invoke(t25483, NM(146), SITE(16626), t25484, uint32_t(2)); }); })}; invoke(t25481, NM(1066), SITE(16627), t25482, uint32_t(2)); }); })});
}
if (truthy(({ const Value t25485 = S37_16402; ({ const Value t25486[] = {Value(0.5)}; invoke(t25485, NM(254), SITE(16628), t25486, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t25487[] = {S37_16402, a2_16403, add(get(S37_16402, NM(7), SITE(16629)), Value(1.5)), Value(0.4)}; call(G.leap_6623, undefined, t25487, uint32_t(4)); })});
}
(void)(co_await Each{({ const Value t25488[] = {S37_16402, a2_16403, ({ const Value t25489 = S37_16402; ({ const Value t25490[] = {Value(6.0), Value(14.0)}; invoke(t25489, NM(146), SITE(16630), t25490, uint32_t(2)); }); })}; call(G.idle_6632, undefined, t25488, uint32_t(3)); })});
(void)(co_await Each{({ const Value t25491 = a2_16403; ({ const Value t25492[] = {Value(0.0), G.slow2_1487}; invoke(t25491, NM(581), SITE(16631), t25492, uint32_t(2)); }); })});
co_return undefined;
}
Value w1610(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1610(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 45244
Value w1661(const Call& c) { Globals& G = *now_; (void)c;     Value a2_16602 = c[0]; 
return ({ const Value t26639 = a2_16602; ({ const Value t26640[] = {Value(1.0), G.slow3_1505}; invoke(t26639, NM(581), SITE(17388), t26640, uint32_t(2)); }); });
}
// function 45558
Value w1720(const Call& c) { (void)c;   const Value S37_16725 = c.fn->held_()[0];  Value a2_16733 = c[0]; 
return ({ const Value t27410 = a2_16733; ({ const Value t27411[] = {({ const Value t27412 = S37_16725; ({ const Value t27413[] = {TX(1114), TX(68), TX(67)}; invoke(t27412, NM(1063), SITE(17902), t27413, uint32_t(3)); }); }), Value(5.0), made(SHAPE(140), {({ 0.0; undefined; })})}; invoke(t27410, NM(1066), SITE(17903), t27411, uint32_t(3)); }); });
}
// pool 50582
Value f1810(Value K_17768, Value H6_17769, Value bot_17770) { Globals& G = *now_; 
Value p_17771 = ({ Value t29506; t29506 = ({ const Value t29507 = H6_17769; if (t29507.none()) goto L29505; get(t29507, NM(817), SITE(19314)); }); L29505: t29506; });
if (!truthy(p_17771)) {
return undefined;
}
const Value t29508 = K_17768; needObject(t29508); Value c2_17772 = get(t29508, NM(160), SITE(19315)); Value box10_17773 = get(t29508, NM(113), SITE(19316)); Value right_17774 = get(t29508, NM(327), SITE(19317)); Value yh_17775 = get(t29508, NM(776), SITE(19318));
(void)({ const Value t29509 = c2_17772; invoke(t29509, NM(35), SITE(19319), nullptr, uint32_t(0)); });
(void)({ const Value t29510 = TX(465); set(c2_17772, NM(238), t29510, SITE(19320)); t29510; });
(void)({ const Value t29512 = ({ const Value t29511[] = {Value((0.8 * num(get(p_17771, NM(126), SITE(19321)))))}; call(G.clamp4_256, undefined, t29511, uint32_t(1)); }); set(c2_17772, NM(30), t29512, SITE(19322)); t29512; });
(void)({ const Value t29513 = c2_17772; ({ const Value t29514[] = {get(p_17771, NM(831), SITE(19323)), get(box10_17773, NM(7), SITE(19324)), add(yh_17775, Value(0.5)), Value((num(right_17774) - num(get(box10_17773, NM(7), SITE(19325))))), Value(((num(bot_17770) - num(yh_17775)) * 0.62))}; invoke(t29513, NM(47), SITE(19326), t29514, uint32_t(5)); }); });
(void)({ const Value t29515 = c2_17772; invoke(t29515, NM(40), SITE(19327), nullptr, uint32_t(0)); });
return undefined;
}
// function 52091
Value w1840(const Call& c) { (void)c;   const Value stop2_18167 = c.fn->held_()[0];   
return ({ const Value t30181 = stop2_18167; invoke(t30181, NM(1253), SITE(19796), nullptr, uint32_t(0)); });
}
// fromReport 52106
Value f1842(Value d_18176) { Globals& G = *now_; 
Value c2_18177 = ({ Value t30192; t30192 = ({ const Value t30193 = d_18176; if (t30193.none()) goto L30191; get(t30193, NM(1256), SITE(19806)); }); L30191: t30192; });
if (((!truthy(c2_18177) || !truthy(({ const Value t30194 = global(NM(597), SITE(19807)); ({ const Value t30195[] = {get(c2_18177, NM(1257), SITE(19808))}; invoke(t30194, NM(1258), SITE(19809), t30195, uint32_t(1)); }); }))) || !truthy(({ const Value t30196 = global(NM(597), SITE(19810)); ({ const Value t30197[] = {get(c2_18177, NM(1259), SITE(19811))}; invoke(t30196, NM(1258), SITE(19812), t30197, uint32_t(1)); }); })))) {
return null;
}
Value k_18178 = get(c2_18177, NM(1259), SITE(19813)); double i_18180 = (num(f1843(get(c2_18177, NM(1260), SITE(19814)))) * 4.0);
Value least_18181 = ({ const Value t30198 = element(made(SHAPE(351), {Value(0.12), Value(0.18), Value(0.25), Value(0.15), Value(0.22), Value(0.3), Value(0.5), Value(0.72), Value(0.3), Value(0.6), Value(0.3), Value(0.5), Value(0.75), Value(0.2), Value(0.35), Value(0.55), Value(0.85), Value(0.4), Value(0.7), Value(0.7), Value(0.7), Value(0.8)}), k_18178); truthy(t30198) ? t30198 : Value(0.0); }); Value rain2_18182 = ({ const Value t30199[] = {Value(Jmax(num(least_18181), ((i_18180 > 0.1) ? Jpow((i_18180 / 60.0), (1.0 / 2.6)) : 0.0)))}; call(G.clamp4_256, undefined, t30199, uint32_t(1)); }); Value w_18183 = f1843(get(c2_18177, NM(1283), SITE(19815))); Value see3_18184 = (truthy(({ const Value t30200 = global(NM(597), SITE(19817)); ({ const Value t30201[] = {get(c2_18177, NM(1284), SITE(19818))}; invoke(t30200, NM(1258), SITE(19819), t30201, uint32_t(1)); }); })) ? get(c2_18177, NM(1284), SITE(19816)) : Value(20000.0));
Value fog_18185 = (((equal(k_18178, Value(45.0)) || equal(k_18178, Value(48.0))) || less(see3_18184, Value(1000.0), 0)) ? ({ const Value t30202[] = {Value(Jpow((std::log((30000.0 / Jmax(62.0, num(see3_18184)))) / std::log((30000.0 / 62.0))), (1.0 / 0.55)))}; call(G.clamp4_256, undefined, t30202, uint32_t(1)); }) : Value(((less(see3_18184, Value(5000.0), 0) && less(rain2_18182, Value(0.1), 0)) ? 0.06 : 0.0)));
double cc_18186 = (num(f1843(get(c2_18177, NM(1285), SITE(19820)))) / 100.0); double lo_18187 = (truthy(({ const Value t30203 = global(NM(597), SITE(19822)); ({ const Value t30204[] = {get(c2_18177, NM(1286), SITE(19823))}; invoke(t30203, NM(1258), SITE(19824), t30204, uint32_t(1)); }); })) ? (num(get(c2_18177, NM(1286), SITE(19821))) / 100.0) : cc_18186); double mi_18188 = (num(f1843(get(c2_18177, NM(1287), SITE(19825)))) / 100.0); double hi_18189 = (num(f1843(get(c2_18177, NM(1288), SITE(19826)))) / 100.0); double open11_18190 = (1.0 - Jmax(lo_18187, (0.8 * mi_18188)));
return made(SHAPE(352), {Value(lo_18187), Value(mi_18188), Value(hi_18189), ({ const Value t30205[] = {Value(((1.1 * open11_18190) + 0.1))}; call(G.clamp4_256, undefined, t30205, uint32_t(1)); }), ({ const Value t30206[] = {Value(((1.15 * open11_18190) + 0.08))}; call(G.clamp4_256, undefined, t30206, uint32_t(1)); }), Value(cc_18186), rain2_18182, Value(((equal(k_18178, Value(96.0)) || equal(k_18178, Value(99.0))) ? 0.6 : 0.0)), fog_18185, w_18183, ({ const Value t30207[] = {Value(((num(f1843(get(c2_18177, NM(1295), SITE(19827)))) - num(w_18183)) / 10.0))}; call(G.clamp4_256, undefined, t30207, uint32_t(1)); }), Value(({ Value t30208 = f1843(get(c2_18177, NM(1296), SITE(19828))); (num(t30208) * G.RAD5_1695); })), Value((less(k_18178, Value(95.0), 3) ? 0.7 : 0.0)), Value(0.0), get(c2_18177, NM(1257), SITE(19829)), f1843(get(d_18176, NM(1293), SITE(19830))), (less(see3_18184, Value(1000.0), 0) ? Value(0.1) : ({ const Value t30209[] = {Value((std::log((42000.0 / Jmin(42000.0, num(see3_18184)))) / 2.6))}; call(G.clamp4_256, undefined, t30209, uint32_t(1)); })), k_18178});
}
// function 55787
Value w1927(const Call& c) { (void)c;   const Value c2_18651 = c.fn->held_()[0];  Value p_18768 = c[0]; Value x_18769 = c[1]; Value y_18770 = c[2]; Value k_18771 = c[3]; 
if (equal(get(p_18768, NM(164), SITE(20415)), TX(98))) {
(void)f1925(p_18768, x_18769, y_18770, k_18771, 1.0, c2_18651);
}
return undefined;
}
// function 56388
Value w1979(const Call& c) { (void)c;   const Value M7_19040 = c.fn->held_()[0]; const Value f3_19128 = c.fn->held_()[1];  Value q2_19129 = c[0]; Value i_19130 = c[1]; 
return ({ const bool t32052 = less(i_19130, M7_19040, 2); !t32052 ? Value(t32052) : ({ const Value t32051[] = {q2_19129}; call(f3_19128, undefined, t32051, uint32_t(1)); }); });
}
// function 56582
Value w2038(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_19292 = c.fn->held_()[0]; const Value z_19307 = c.fn->held_()[1]; const Value dz_19293 = c.fn->held_()[2]; const Value PX_19285 = c.fn->held_()[3]; const Value X_19308 = c.fn->held_()[4]; const Value PY_19286 = c.fn->held_()[5]; const Value world_19287 = c.fn->held_()[6]; const Value mixc17_19289 = c.fn->held_()[7]; const Value L3_19290 = c.fn->held_()[8]; const Value kind3_19298 = c.fn->held_()[9]; const Value smear_19297 = c.fn->held_()[10]; const Value css12_19288 = c.fn->held_()[11]; const Value c2_19284 = c.fn->held_()[12]; const double high4_19309 = num(c.fn->held_()[13]); const double arm3_19310 = num(c.fn->held_()[14]); const Value BLACK22_19294 = c.fn->held_()[15]; const Value now4_19303 = c.fn->held_()[16];   
double m3_19311 = (num(f3_19292) / num(add(z_19307, dz_19293))); Value x_19312 = ({ const Value t32253[] = {X_19308, z_19307}; call(PX_19285, undefined, t32253, uint32_t(2)); }); Value y_19313 = ({ const Value t32254[] = {({ const Value t32255 = world_19287; ({ const Value t32256[] = {X_19308}; invoke(t32255, NM(42), SITE(21052), t32256, uint32_t(1)); }); }), z_19307}; call(PY_19286, undefined, t32254, uint32_t(2)); }); Value steel_19314 = ({ const Value t32257[] = {({ const Value t32258 = L3_19290; ({ const Value t32259[] = {(equal(kind3_19298, TX(1661)) ? listed({Value(92.0), Value(98.0), Value(100.0)}) : listed({Value(120.0), Value(124.0), Value(124.0)}))}; invoke(t32258, NM(297), SITE(21053), t32259, uint32_t(1)); }); }), get(L3_19290, NM(79), SITE(21054)), Value(0.25)}; call(mixc17_19289, undefined, t32257, uint32_t(3)); }); double soft9_19315 = ((num(smear_19297) * m3_19311) * 0.25); double S37_19316 = 1.35; double w_19317 = ((0.3 * m3_19311) * S37_19316); double h4_19318 = ((0.86 * m3_19311) * S37_19316);
(void)({ const Value t32261 = ({ const Value t32260[] = {steel_19314, Value(0.95)}; call(css12_19288, undefined, t32260, uint32_t(2)); }); set(c2_19284, NM(179), t32261, SITE(21055)); t32261; });
(void)({ const double t32262 = Jmax(1.4, (0.13 * m3_19311)); set(c2_19284, NM(183), Value(t32262), SITE(21056)); t32262; });
(void)({ const Value t32263 = c2_19284; invoke(t32263, NM(180), SITE(21057), nullptr, uint32_t(0)); });
(void)({ const Value t32264 = c2_19284; ({ const Value t32265[] = {x_19312, y_19313}; invoke(t32264, NM(187), SITE(21058), t32265, uint32_t(2)); }); });
(void)({ const Value t32266 = c2_19284; ({ const Value t32267[] = {x_19312, Value((num(y_19313) - (high4_19309 * m3_19311)))}; invoke(t32266, NM(186), SITE(21059), t32267, uint32_t(2)); }); });
if (truthy(arm3_19310)) {
{
(void)({ const Value t32268 = c2_19284; ({ const Value t32269[] = {add(x_19312, Value((arm3_19310 * m3_19311))), Value((num(y_19313) - ((high4_19309 + 0.15) * m3_19311)))}; invoke(t32268, NM(186), SITE(21060), t32269, uint32_t(2)); }); });
}
}
(void)({ const Value t32270 = c2_19284; invoke(t32270, NM(184), SITE(21061), nullptr, uint32_t(0)); });
bool flat11_19319 = equal(kind3_19298, TX(194)); Value hx7_19320 = add(x_19312, Value((({ const double t32271 = arm3_19310; truthy(t32271) ? t32271 : 0.0; }) * m3_19311))); double hy2_19321 = (num(y_19313) - (high4_19309 * m3_19311)); double W9_19322 = (flat11_19319 ? h4_19318 : w_19317); double Hh_19323 = (flat11_19319 ? w_19317 : h4_19318);
(void)({ const double t32273 = (1.0 - (0.5 * num(({ const Value t32272[] = {Value((soft9_19315 / 20.0))}; call(G.clamp11_1877, undefined, t32272, uint32_t(1)); })))); set(c2_19284, NM(30), Value(t32273), SITE(21062)); t32273; });
(void)({ const Value t32278 = ({ const Value t32274[] = {({ const Value t32275[] = {({ const Value t32276 = L3_19290; ({ const Value t32277[] = {((equal(get(get(world_19287, NM(79), SITE(21063)), NM(50), SITE(21064)), TX(35)) || equal(get(get(world_19287, NM(79), SITE(21065)), NM(50), SITE(21066)), TX(34))) ? listed({Value(206.0), Value(160.0), Value(52.0)}) : listed({Value(38.0), Value(42.0), Value(42.0)}))}; invoke(t32276, NM(297), SITE(21067), t32277, uint32_t(1)); }); }), BLACK22_19294, Value((0.1 + (0.3 * num(get(L3_19290, NM(224), SITE(21068))))))}; call(mixc17_19289, undefined, t32275, uint32_t(3)); })}; call(css12_19288, undefined, t32274, uint32_t(1)); }); set(c2_19284, NM(27), t32278, SITE(21069)); t32278; });
double X02_19324 = ((num(hx7_19320) - (W9_19322 / 2.0)) - (soft9_19315 / 2.0)); double Y02_19325 = (hy2_19321 - ((truthy(arm3_19310) ? 0.1 : 1.0) * Hh_19323));
(void)({ const Value t32279 = c2_19284; ({ const Value t32280[] = {Value(X02_19324), Value(Y02_19325), Value((W9_19322 + soft9_19315)), Value(Hh_19323)}; invoke(t32279, NM(46), SITE(21070), t32280, uint32_t(4)); }); });
double r_19326 = Jmax(1.3, (w_19317 * 0.34));
(void)({ const Value t32281 = (flat11_19319 ? listed({TX(44), TX(45), TX(46)}) : listed({TX(46), TX(45), TX(44)})); ({ const Value t32282[] = {Value(function(w2039, "", 2, {Value(flat11_19319), Value(X02_19324), Value(soft9_19315), Value(W9_19322), hx7_19320, Value(Y02_19325), Value(Hh_19323), css12_19288, mixc17_19289, BLACK22_19294, c2_19284, Value(r_19326), L3_19290, now4_19303}, 2))}; invoke(t32281, NM(21), SITE(21071), t32282, uint32_t(1)); }); });
(void)({ const double t32283 = 1.0; set(c2_19284, NM(30), Value(t32283), SITE(21072)); t32283; });
return undefined;
}
// grey_ 57066
Value f2054(Value v_19604) { Globals& G = *now_; 
(void)(v_19604 = ({ const Value t32952[] = {v_19604, Value(0.0), Value(255.0)}; call(G.clamp4_256, undefined, t32952, uint32_t(3)); }));
return element(({ const Value t32953[] = {listed({v_19604, v_19604, v_19604})}; call(G.lab_1907, undefined, t32953, uint32_t(1)); }), 0.0);
}
// function 59961
Value w2180(const Call& c) { (void)c;     Value a2_20942 = c[0]; Value q2_20943 = c[1]; 
return Value(Jmax(num(a2_20942), num(lengthOf(get(q2_20943, NM(220), SITE(23419)), SITE(23420)))));
}
// function 60190
Value w2199(const Call& c) { (void)c;     Value w2_21092 = c[0]; 
return get(w2_21092, NM(227), SITE(23654));
}
// function 60217
Value w2203(const Call& c) { (void)c;   const double k2_21061 = num(c.fn->held_()[0]);  Value w2_21114 = c[0]; 
return element(get(w2_21114, NM(225), SITE(23658)), k2_21061);
}
// done2 60314
Value f2219(Box* c2_19900) { 
(void)({ const Value t37623 = c2_19900->v; invoke(t37623, NM(182), SITE(24101), nullptr, uint32_t(0)); });
(void)({ const Value t37624 = c2_19900->v; invoke(t37624, NM(184), SITE(24102), nullptr, uint32_t(0)); });
return undefined;
}
Value w2219(const Call& c) { (void)c; Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2219(c2_19900)); }
// function 61630
Value w2299(const Call& c) { (void)c;   Box* c2_19900 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_21784 = c[0]; Value i_21785 = c[1]; 
return ({ const Value t38971 = c2_19900->v; const Value t38972 = element(t38971, (truthy(i_21785) ? TX(116) : TX(117))); ({ Arr* t38973 = array(1); spread(t38973, p_21784); const Value t38973r = call(t38972, t38971, t38973->a, uint32_t(t38973->n)); keep(t38973); t38973r; }); });
}
// frost 58322
Value f2381(Value q2_22355, Value a2_22356, Box* snowy7_19989, Box* white2_19951) { Globals& G = *now_; if (missing(a2_22356)) a2_22356 = Value(1.0); 
return (truthy(snowy7_19989->v) ? ({ const Value t40317[] = {q2_22355, snowy7_19989->v, Value(((num(white2_19951->v) * 0.86) * num(a2_22356)))}; call(G.mixc2_1897, undefined, t40317, uint32_t(3)); }) : q2_22355);
}
Value w2381(const Call& c) { (void)c; Box* snowy7_19989 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* white2_19951 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2381(c[0], c[1], snowy7_19989, white2_19951)); }
// lay4 62609
Value f2478(Value q2_22820, Value dir_22784, double up6_22802, double lean5_22803, Value x_22791, double y_22792) { 
(void)({ const Value t40850 = q2_22820; ({ const Value t40851[] = {dir_22784, Value(up6_22802), Value(lean5_22803), Value(1.0), x_22791, Value(y_22792)}; invoke(t40850, NM(1536), SITE(26047), t40851, uint32_t(6)); }); });
(void)({ const bool t40852 = true; set(q2_22820, NM(1192), Value(t40852), SITE(26048)); t40852; });
return undefined;
}
// function 62748
Value w2493(const Call& c) { (void)c;     Value p_22922 = c[0]; Value q2_22923 = c[1]; 
return Value(({ Value t41126 = get(p_22922, NM(78), SITE(26291)); (num(t41126) - num(get(q2_22923, NM(78), SITE(26292)))); }));
}
// porch 67326
Value f2597(double h4_23546, Value col_23547, Value P15_23519, double W9_23525, Value trim_23528, Value mat5_23521, Value L3_23523, Value K_23518, Value c2_23524) { Globals& G = *now_; 
(void)({ const Value t42518 = P15_23519; ({ const Value t42519[] = {listed({listed({Value((-0.4)), Value(h4_23546)}), listed({Value((-0.1)), Value((h4_23546 + 0.75))}), listed({Value((W9_23525 + 0.1)), Value((h4_23546 + 0.75))}), listed({Value((W9_23525 + 0.4)), Value(h4_23546)})}), col_23547}; invoke(t42518, NM(275), SITE(27162), t42519, uint32_t(2)); }); });
Value l_23548 = Value(array());
{ double e_23549 = 0.0;
for (; (e_23549 <= 3.0); (e_23549 = (e_23549 + 1.0))) {
(void)({ const Value t42521 = l_23548; ({ const Value t42522[] = {listed({listed({Value((0.15 + ((e_23549 * (W9_23525 - 0.3)) / 3.0))), Value(0.25)}), listed({Value((0.15 + ((e_23549 * (W9_23525 - 0.3)) / 3.0))), Value(h4_23546)})})}; invoke(t42521, NM(2), SITE(27163), t42522, uint32_t(1)); }); });
} }
(void)({ const Value t42523 = P15_23519; ({ const Value t42524[] = {l_23548, trim_23528, Value(Jmax(1.3, (0.16 * num(get(P15_23519, NM(265), SITE(27164))))))}; invoke(t42523, NM(276), SITE(27165), t42524, uint32_t(3)); }); });
(void)({ const Value t42525 = P15_23519; ({ const Value t42526[] = {Value((-0.3)), Value(0.0), Value((W9_23525 + 0.6)), Value(0.26), ({ const Value t42527[] = {listed({Value(138.0), Value(112.0), Value(84.0)})}; call(mat5_23521, undefined, t42527, uint32_t(1)); })}; invoke(t42525, NM(113), SITE(27166), t42526, uint32_t(5)); }); });
if (less(get(L3_23523, NM(224), SITE(27167)), Value(0.01), 1)) {
{
(void)({ const Value t42530 = ({ const Value t42528 = K_23518; ({ const Value t42529[] = {G.WARM11_2159, Value((0.1 * num(get(L3_23523, NM(224), SITE(27168)))))}; invoke(t42528, NM(263), SITE(27169), t42529, uint32_t(2)); }); }); set(c2_23524, NM(27), t42530, SITE(27170)); t42530; });
(void)({ const Value t42531 = c2_23524; ({ const Value t42532[] = {({ const Value t42533 = P15_23519; ({ const Value t42534[] = {Value(0.0)}; invoke(t42533, NM(114), SITE(27171), t42534, uint32_t(1)); }); }), ({ const Value t42535 = P15_23519; ({ const Value t42536[] = {Value(h4_23546)}; invoke(t42535, NM(271), SITE(27172), t42536, uint32_t(1)); }); }), Value((W9_23525 * num(get(P15_23519, NM(265), SITE(27173))))), Value((h4_23546 * num(get(P15_23519, NM(265), SITE(27174)))))}; invoke(t42531, NM(46), SITE(27175), t42532, uint32_t(4)); }); });
}
}
return undefined;
}
// function 68145
Value w2658(const Call& c) { (void)c;   const double X_23996 = num(c.fn->held_()[0]); const Value W9_23997 = c.fn->held_()[1];  Value t_24003 = c[0]; 
return Value(((X_23996 > (num(get(t_24003, NM(78), SITE(27624))) - 160.0)) && ({ Value t43246 = add(Value(X_23996), W9_23997); less(t43246, add(get(t_24003, NM(76), SITE(27625)), Value(200.0)), 0); })));
}
// l 73751
Value f2753(double y_24590, double k_24591, double x_24585, double r_24586, Value s2_24587, Value P15_24583, Value wood4_24588) { Globals& G = *now_; 
Value t_24592 = Value(array());
{ double i_24593 = 0.0;
for (; (i_24593 <= 18.0); (i_24593 = (i_24593 + 1.0))) {
{
double u_24594 = (((i_24593 / 18.0) * 2.0) - 1.0); double a2_24595 = (x_24585 + (u_24594 * r_24586));
(void)({ const Value t44675 = t_24592; ({ const Value t44676[] = {listed({listed({Value((a2_24595 + (0.2 * (num(({ const Value t44677[] = {s2_24587, Value(i_24593), Value(k_24591)}; call(G.hash_260, undefined, t44677, uint32_t(3)); })) - 0.5)))), Value((y_24590 * (1.0 - (u_24594 * u_24594))))}), listed({Value((a2_24595 + (0.35 * (num(({ const Value t44678[] = {s2_24587, Value(i_24593), Value((k_24591 + 1.0))}; call(G.hash_260, undefined, t44678, uint32_t(3)); })) - 0.5)))), Value((((y_24590 * (1.0 - (u_24594 * u_24594))) + 1.0) + (0.4 * num(({ const Value t44679[] = {s2_24587, Value(i_24593), Value((k_24591 + 2.0))}; call(G.hash_260, undefined, t44679, uint32_t(3)); })))))})})}; invoke(t44675, NM(2), SITE(28468), t44676, uint32_t(1)); }); });
}
} }
(void)({ const Value t44680 = P15_24583; ({ const Value t44681[] = {t_24592, wood4_24588, Value(Jmax(1.0, (0.1 * num(get(P15_24583, NM(265), SITE(28469))))))}; invoke(t44680, NM(276), SITE(28470), t44681, uint32_t(3)); }); });
(void)({ const Value t44682 = P15_24583; ({ const Value t44683[] = {listed({listed({listed({Value((x_24585 - r_24586)), Value(0.7)}), listed({Value((x_24585 - (r_24586 * 0.5))), Value((0.7 + (y_24590 * 0.75)))}), listed({Value(x_24585), Value((0.7 + y_24590))}), listed({Value((x_24585 + (r_24586 * 0.5))), Value((0.7 + (y_24590 * 0.75)))}), listed({Value((x_24585 + r_24586)), Value(0.7)})})}), wood4_24588, Value(Jmax(1.0, (0.09 * num(get(P15_24583, NM(265), SITE(28471))))))}; invoke(t44682, NM(276), SITE(28472), t44683, uint32_t(3)); }); });
return undefined;
}
// pick 75887
Value w2816(const Call& c) { (void)c;   const Value r_25076 = c.fn->held_()[0]; const double i_25069 = num(c.fn->held_()[1]);  Value l_25091 = c[0]; Value n3_25092 = c[1]; 
return element(l_25091, double(i32(({ Value t45753 = f2814(n3_25092, i_25069); (num(t45753) * num(lengthOf(l_25091, SITE(29143)))); })) | i32(0.0)));
}
// plume 79240
Value f2931(Value K_25982) { Globals& G = *now_; 
const Value t47651 = K_25982; needObject(t47651); Value c2_25983 = get(t47651, NM(160), SITE(30255)); Value L3_25984 = get(t47651, NM(192), SITE(30256)); Value css12_25985 = get(t47651, NM(263), SITE(30257)); Value mixc17_25986 = get(t47651, NM(264), SITE(30258));
for (Walk t47652(({ const Value t47654[] = {get(get(K_25982, NM(150), SITE(30259)), NM(137), SITE(30260)), get(K_25982, NM(78), SITE(30261))}; call(G.cones_2599, undefined, t47654, uint32_t(2)); })); t47652.next();) { const Value t47653 = listOf(t47652.now()); Value cx_25987 = element(t47653, 0.0); Value H6_25988 = element(t47653, 1.0);
{
double on13_25989 = ({ Value t47659 = ({ const Value t47655 = get(K_25982, NM(150), SITE(30262)); ({ const Value t47656[] = {({ const Value t47657[] = {cx_25987, Value((num(get(K_25982, NM(78), SITE(30263))) - 9000.0)), add(get(K_25982, NM(78), SITE(30264)), Value(9000.0))}; call(G.clamp4_256, undefined, t47657, uint32_t(3)); }), Value(function(w2932, "", 1, {}, 2))}; invoke(t47655, NM(329), SITE(30265), t47656, uint32_t(2)); }); }); (num(t47659) * num(({ const Value t47658[] = {Value(std::fabs((num(cx_25987) - num(get(K_25982, NM(78), SITE(30266)))))), Value(13000.0), Value(9000.0)}; call(G.ease_259, undefined, t47658, uint32_t(3)); }))); }); Value x_25990 = ({ const Value t47660 = K_25982; ({ const Value t47661[] = {cx_25987, Value(G.PEAK2_2598)}; invoke(t47660, NM(323), SITE(30267), t47661, uint32_t(2)); }); }); double m3_25991 = ({ Value t47663 = get(K_25982, NM(202), SITE(30268)); (num(t47663) / num(({ double t47662 = G.PEAK2_2598; add(Value(t47662), get(K_25982, NM(314), SITE(30269))); }))); });
if ((((on13_25989 < 0.02) || less(x_25990, Value((num(get(get(K_25982, NM(113), SITE(30270)), NM(7), SITE(30271))) - 90.0)), 0)) || less(x_25990, add(get(K_25982, NM(327), SITE(30272)), Value(90.0)), 1))) {
continue;
}
Value y_25992 = ({ const Value t47664 = K_25982; ({ const Value t47665[] = {({ Value t47668 = ({ const Value t47666 = get(K_25982, NM(79), SITE(30273)); ({ const Value t47667[] = {cx_25987, Value(G.PEAK2_2598)}; invoke(t47666, NM(54), SITE(30274), t47667, uint32_t(2)); }); }); add(t47668, Value((num(H6_25988) * 0.03))); }), Value(G.PEAK2_2598)}; invoke(t47664, NM(324), SITE(30275), t47665, uint32_t(2)); }); }); double T5_25993 = (num(get(K_25982, NM(154), SITE(30276))) * 0.011); double burst_25994 = Jmod(num(({ Value t47670 = get(K_25982, NM(154), SITE(30277)); add(t47670, Value((977.0 * num(({ const Value t47669[] = {get(get(K_25982, NM(150), SITE(30278)), NM(137), SITE(30279)), Value(2305.0)}; call(G.hash_260, undefined, t47669, uint32_t(2)); }))))); })), 260.0); double k_25995 = ((burst_25994 < 26.0) ? std::sin(((burst_25994 / 26.0) * M_PI)) : 0.0);
{ double i_25997 = 0.0;
for (; (i_25997 < 17.0); (i_25997 = (i_25997 + 1.0))) {
{
double u_25998 = Jmod(((i_25997 / 17.0) + T5_25993), 1.0); double w_25999 = (2.0 * num(({ const Value t47672[] = {get(get(K_25982, NM(150), SITE(30280)), NM(137), SITE(30281)), Value(2302.0), Value(((u_25998 * 3.0) + (i_25997 * 0.7)))}; call(G.noise_261, undefined, t47672, uint32_t(3)); }))); double X_26000 = (((90.0 * w_25999) + ((1500.0 * u_25998) * u_25998)) * m3_25991); double Y_26001 = ((90.0 + ((1150.0 * Jpow(u_25998, 0.8)) * (1.0 + (0.3 * k_25995)))) * m3_25991); double R5_26002 = (((120.0 + (430.0 * u_25998)) * m3_25991) * (1.0 + (0.25 * k_25995)));
(void)({ Value t47677 = add(x_25990, Value(X_26000)); double t47678 = (num(y_25992) - Y_26001); Value t47679 = ({ const Value t47673[] = {({ const Value t47674[] = {get(L3_25984, NM(303), SITE(30282)), G.WHITE14_2585, Value((0.5 * num(get(L3_25984, NM(293), SITE(30283)))))}; call(mixc17_25986, undefined, t47674, uint32_t(3)); }), listed({Value(92.0), Value(86.0), Value(84.0)}), Value((0.22 + ((0.3 * k_25995) * (1.0 - u_25998))))}; call(mixc17_25986, undefined, t47673, uint32_t(3)); }); double t47680 = ({ double t47676 = (((on13_25989 * 0.8) * (1.0 - u_25998)) * num(({ const Value t47675[] = {Value(u_25998), Value(0.0), Value(0.06)}; call(G.ease_259, undefined, t47675, uint32_t(3)); }))); (t47676 * ((0.5 + (0.5 * num(get(L3_25984, NM(293), SITE(30284))))) + (0.4 * k_25995))); }); f69(c2_25983, t47677, Value(t47678), R5_26002, t47679, Value(t47680), Value(i_25997)); });
}
} }
if (less(get(L3_25984, NM(224), SITE(30285)), Value(0.01), 1)) {
{
(void)({ const Value t47681[] = {K_25982, x_25990, Value((num(y_25992) - (90.0 * m3_25991))), Value(((520.0 + (500.0 * k_25995)) * m3_25991)), listed({Value(255.0), Value(96.0), Value(44.0)}), Value(({ double t47682 = (on13_25989 * num(get(L3_25984, NM(224), SITE(30286)))); (t47682 * ((0.55 + (0.12 * std::sin((num(get(K_25982, NM(154), SITE(30287))) * 0.9)))) + (0.3 * k_25995))); }))}; call(G.glow3_2514, undefined, t47681, uint32_t(6)); });
if ((k_25995 > 0.02)) {
{
(void)({ const Value t47683 = c2_25983; invoke(t47683, NM(180), SITE(30288), nullptr, uint32_t(0)); });
{ double i_26003 = 0.0;
for (; (i_26003 < 18.0); (i_26003 = (i_26003 + 1.0))) {
{
const Value t47686 = listOf(({ Value t47685 = get(K_25982, NM(154), SITE(30289)); f62(t47685, Value(0.16), Value(i_26003), Value(23.0)); })); Value u_26004 = element(t47686, 0.0); Value r_26005 = element(t47686, 1.0); double a2_26006 = ((num(({ const Value t47687[] = {Value(1.0)}; call(r_26005, undefined, t47687, uint32_t(1)); })) - 0.5) * 2.0);
Value px3_26007 = add(x_25990, Value((((a2_26006 * 520.0) * num(u_26004)) * m3_25991))); double py2_26008 = (num(y_25992) - ({ double t47690 = (({ double t47688 = (900.0 * num(u_26004)); (t47688 - ((1050.0 * num(u_26004)) * num(u_26004))); }) * m3_25991); (t47690 * (0.6 + (0.6 * num(({ const Value t47689[] = {Value(2.0)}; call(r_26005, undefined, t47689, uint32_t(1)); }))))); }));
(void)({ const Value t47691 = c2_25983; ({ const Value t47692[] = {px3_26007, Value(py2_26008), Value(1.3), Value(1.3)}; invoke(t47691, NM(245), SITE(30290), t47692, uint32_t(4)); }); });
}
} }
(void)({ const Value t47694 = ({ const Value t47693[] = {listed({Value(255.0), Value(160.0), Value(90.0)}), Value(((on13_25989 * k_25995) * num(get(L3_25984, NM(224), SITE(30291)))))}; call(css12_25985, undefined, t47693, uint32_t(2)); }); set(c2_25983, NM(27), t47694, SITE(30292)); t47694; });
(void)({ const Value t47695 = c2_25983; invoke(t47695, NM(182), SITE(30293), nullptr, uint32_t(0)); });
}
}
}
}
}
}
return undefined;
}
// function 81395
Value w3022(const Call& c) { (void)c;   const double X_26846 = num(c.fn->held_()[0]); const double G17_26824 = num(c.fn->held_()[1]); const Value rooms2_26827 = c.fn->held_()[2];  Value q2_26852 = c[0]; 
return Value(((equal(get(q2_26852, NM(57), SITE(31213)), TX(204)) && less(get(q2_26852, NM(139), SITE(31214)), Value(90.0), 0)) && ({ double t49468 = std::fabs(((X_26846 + (G17_26824 / 2.0)) - num(get(q2_26852, NM(78), SITE(31215))))); less(Value(t49468), add(({ const Value t49467 = element(rooms2_26827, get(q2_26852, NM(116), SITE(31216))); truthy(t49467) ? t49467 : Value(11.0); }), Value((G17_26824 / 2.0))), 0); })));
}
// function 87194
Value w3083(const Call& c) { (void)c;     Value v_27425 = c[0]; 
return Value((num(v_27425) * 0.5));
}
// lift2 92721
Value f3198(Value K_28390, double X_28391, Value z_28392, Value g_28393, double h4_28394, Value r_28395) { Globals& G = *now_; 
if (truthy(get(K_28390, NM(1632), SITE(33253)))) {
return undefined;
}
double u_28396 = ({ double t52902 = ({ Value t52901 = get(K_28390, NM(154), SITE(33254)); (num(t52901) * (0.05 + (0.04 * num(r_28395)))); }); (t52902 + (num(r_28395) * 9.0)); }); double q2_28397 = Jmod((Jmod(u_28396, 2.0) + 2.0), 2.0); double y_28398 = (h4_28394 * num(({ const Value t52903[] = {Value(((q2_28397 < 1.0) ? q2_28397 : (2.0 - q2_28397))), Value(0.12), Value(0.88)}; call(G.ease_259, undefined, t52903, uint32_t(3)); }))); double m3_28399 = ({ Value t52904 = get(K_28390, NM(202), SITE(33255)); (num(t52904) / num(add(z_28392, get(K_28390, NM(314), SITE(33256))))); }); Value x_28400 = ({ const Value t52905 = K_28390; ({ const Value t52906[] = {Value(X_28391), z_28392}; invoke(t52905, NM(323), SITE(33257), t52906, uint32_t(2)); }); }); Value Y_28401 = ({ const Value t52907 = K_28390; ({ const Value t52908[] = {add(g_28393, Value(y_28398)), z_28392}; invoke(t52907, NM(324), SITE(33258), t52908, uint32_t(2)); }); }); double e_28402 = Jmax(1.6, (2.4 * m3_28399));
(void)({ Value t52912 = get(K_28390, NM(160), SITE(33260)); ({ const Value t52911 = ({ const Value t52909 = K_28390; ({ const Value t52910[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.95)}; invoke(t52909, NM(263), SITE(33259), t52910, uint32_t(2)); }); }); set(t52912, NM(27), t52911, SITE(33261)); t52911; }); });
(void)({ const Value t52913 = get(K_28390, NM(160), SITE(33262)); ({ const Value t52914[] = {Value((num(x_28400) - (e_28402 / 2.0))), Value((num(Y_28401) - e_28402)), Value(e_28402), Value(e_28402)}; invoke(t52913, NM(46), SITE(33263), t52914, uint32_t(4)); }); });
(void)({ const Value t52915[] = {K_28390, x_28400, Value((num(Y_28401) - (e_28402 / 2.0))), Value((3.2 * e_28402)), G.WARM20_2962, Value(0.45)}; call(G.glow3_2514, undefined, t52915, uint32_t(6)); });
return undefined;
}
// function 97056
Value w3505(const Call& c) { (void)c;   const Value x_30554 = c.fn->held_()[0]; const double C6_30566 = num(c.fn->held_()[1]); const double S37_30567 = num(c.fn->held_()[2]); const double R5_30556 = num(c.fn->held_()[3]); const double y_30555 = num(c.fn->held_()[4]);  const Value t57861 = listOf(c[0]); Value u_30569 = element(t57861, 0.0); Value v_30570 = element(t57861, 1.0); 
return listed({add(x_30554, Value((({ double t57862 = (num(u_30569) * C6_30566); (t57862 - (num(v_30570) * S37_30567)); }) * R5_30556))), Value((y_30555 + (({ double t57863 = (num(u_30569) * S37_30567); (t57863 + (num(v_30570) * C6_30566)); }) * R5_30556)))});
}
// function 97283
Value w3515(const Call& c) { (void)c;   const double i_30611 = num(c.fn->held_()[0]); const Value K_30607 = c.fn->held_()[1];  Value e_30625 = c[0]; 
return Value(Jmod(num(add(Value(f3514(i_30611, K_30607)), e_30625)), 5.0));
}
// function 98320
Value w3541(const Call& c) { (void)c;   const Value N8_30789 = c.fn->held_()[0]; const Value c2_30794 = c.fn->held_()[1]; const Value x02_30790 = c.fn->held_()[2]; const Value SP_30792 = c.fn->held_()[3]; const Value Y_30793 = c.fn->held_()[4]; const Value H22_30806 = c.fn->held_()[5]; const Value css12_30796 = c.fn->held_()[6]; const Value col_30811 = c.fn->held_()[7]; const Value here3_30808 = c.fn->held_()[8];  Value l_30832 = c[0]; 
Value a2_30833 = element(l_30832, 0.0); Value b_30834 = element(l_30832, (num(lengthOf(l_30832, SITE(36631))) - 1.0)); Value A3_30835 = ({ const Value t58402 = a2_30833; !truthy(t58402) ? t58402 : f3540(a2_30833, Value((num(a2_30833) - 1.0)), 2.5, here3_30808, H22_30806, Y_30793, x02_30790, SP_30792); }); Value B13_30836 = ({ const bool t58403 = less(b_30834, Value((num(N8_30789) - 1.0)), 0); !t58403 ? Value(t58403) : f3540(b_30834, add(b_30834, Value(1.0)), 2.5, here3_30808, H22_30806, Y_30793, x02_30790, SP_30792); });
(void)({ const Value t58404 = c2_30794; invoke(t58404, NM(180), SITE(36632), nullptr, uint32_t(0)); });
if (truthy(A3_30835)) {
(void)({ const Value t58405 = c2_30794; ({ const Value t58406[] = {element(A3_30835, 0.0), element(A3_30835, 1.0)}; invoke(t58405, NM(186), SITE(36633), t58406, uint32_t(2)); }); });
}
for (Walk t58407(l_30832); t58407.next();) { Value i_30837 = t58407.now();
(void)({ const Value t58408 = c2_30794; ({ const Value t58409[] = {add(x02_30790, Value((num(i_30837) * num(SP_30792)))), element(Y_30793, i_30837)}; invoke(t58408, NM(186), SITE(36634), t58409, uint32_t(2)); }); });
}
if (truthy(B13_30836)) {
{
(void)({ const Value t58410 = c2_30794; ({ const Value t58411[] = {element(B13_30836, 0.0), element(B13_30836, 1.0)}; invoke(t58410, NM(186), SITE(36635), t58411, uint32_t(2)); }); });
(void)({ const Value t58412 = c2_30794; ({ const Value t58413[] = {element(B13_30836, 0.0), add(element(B13_30836, 2.0), Value(1.0))}; invoke(t58412, NM(186), SITE(36636), t58413, uint32_t(2)); }); });
}
}
{ double e_30838 = (num(lengthOf(l_30832, SITE(36637))) - 1.0);
for (; (e_30838 >= 0.0); (e_30838 = (e_30838 - 1.0))) {
(void)({ const Value t58415 = c2_30794; ({ const Value t58416[] = {add(x02_30790, Value((num(element(l_30832, e_30838)) * num(SP_30792)))), add(element(H22_30806, element(l_30832, e_30838)), Value(1.0))}; invoke(t58415, NM(186), SITE(36638), t58416, uint32_t(2)); }); });
} }
if (truthy(A3_30835)) {
(void)({ const Value t58417 = c2_30794; ({ const Value t58418[] = {element(A3_30835, 0.0), add(element(A3_30835, 2.0), Value(1.0))}; invoke(t58417, NM(186), SITE(36639), t58418, uint32_t(2)); }); });
}
(void)({ const Value t58419 = c2_30794; invoke(t58419, NM(185), SITE(36640), nullptr, uint32_t(0)); });
(void)({ const Value t58421 = ({ const Value t58420[] = {col_30811}; call(css12_30796, undefined, t58420, uint32_t(1)); }); set(c2_30794, NM(27), t58421, SITE(36641)); t58421; });
(void)({ const Value t58422 = c2_30794; invoke(t58422, NM(182), SITE(36642), nullptr, uint32_t(0)); });
return undefined;
}
// function 98748
Value w3581(const Call& c) { (void)c;   const Value c2_31117 = c.fn->held_()[0];   
return ({ const Value t59050 = c2_31117; invoke(t59050, NM(182), SITE(37052), nullptr, uint32_t(0)); });
}
// function 100650
Value w3751(const Call& c) { (void)c;   const double a2_32438 = num(c.fn->held_()[0]); const double h4_32439 = num(c.fn->held_()[1]);  Value __32440 = c[0]; Value k_32441 = c[1]; 
return listed({listed({Value((a2_32438 - 1.0)), Value(((h4_32439 * num(add(k_32441, Value(1.0)))) / 7.0))}), listed({Value((a2_32438 + 6.0)), Value(((h4_32439 * num(add(k_32441, Value(1.0)))) / 7.0))})});
}
// function 104755
Value w3800(const Call& c) { (void)c;     Value q3_32836 = c[0]; 
return Value((truthy(get(q3_32836, NM(1588), SITE(39167))) ? 1.0 : 0.0));
}
// lump 105038
Value f3840(Value sc_33154, Value out10_33155, Value p_33156, Value side7_33157, Value o_33158, double X_33159, double z_33160, Value h4_33161, Value hx7_33162, Value hd_33163, double high4_33164, Value leaf4_33165, Value r_33166, double m3_33167) { Globals& G = *now_; 
double flat11_33168 = (1.0 / Jmax(1.0, (Jhypot(num(hx7_33162), num(hd_33163)) / 0.7))); Value L3_33169 = get(out10_33155, NM(1702), SITE(39383)); Value C6_33170 = ({ const Value t63963 = sc_33154; ({ const Value t63964[] = {Value(X_33159), Value(z_33160), h4_33161, side7_33157}; invoke(t63963, NM(1703), SITE(39384), t63964, uint32_t(4)); }); }); bool sage2_33171 = (equal(leaf4_33165, TX(1912)) || equal(leaf4_33165, TX(1893))); double R5_33172 = (high4_33164 * (sage2_33171 ? (0.62 + (0.3 * num(({ const Value t63965[] = {Value(10.0)}; call(r_33166, undefined, t63965, uint32_t(1)); })))) : (truthy(leaf4_33165) ? (0.74 + (0.34 * num(({ const Value t63966[] = {Value(10.0)}; call(r_33166, undefined, t63966, uint32_t(1)); })))) : (0.75 + (0.5 * num(({ const Value t63967[] = {Value(10.0)}; call(r_33166, undefined, t63967, uint32_t(1)); }))))))); Value lit7_33173 = ({ const Value t63968[] = {side7_33157, hd_33163, hx7_33162, get(C6_33170, NM(511), SITE(39385))}; call(G.light3_3538, undefined, t63968, uint32_t(4)); }); double a0_33174 = (6.28 * num(({ const Value t63969[] = {Value(11.0)}; call(r_33166, undefined, t63969, uint32_t(1)); }))); double top3_33175 = (less(get(sc_33154, NM(358), SITE(39386)), Value(0.01), 1) ? 1.0 : 0.3); Value wet7_33176 = ({ const Value t63971 = leaf4_33165; !truthy(t63971) ? t63971 : ({ Value t63970 = G.WET2_3503; element(t63970, get(get(get(sc_33154, NM(4), SITE(39387)), NM(79), SITE(39388)), NM(50), SITE(39389))); }); }); Value base10_33177 = (truthy(wet7_33176) ? ({ const Value t63974 = ({ const Value t63972 = sc_33154; ({ const Value t63973[] = {wet7_33176}; invoke(t63972, NM(577), SITE(39390), t63973, uint32_t(1)); }); }); ({ const Value t63975[] = {Value(function(w3841, "", 2, {sc_33154, Value(X_33159), Value(z_33160), side7_33157}, 2))}; invoke(t63974, NM(16), SITE(39391), t63975, uint32_t(1)); }); }) : (truthy(leaf4_33165) ? ({ const Value t63976 = Value(function(w3842, "", 1, {C6_33170}, 2)); ({ const Value t63977[] = {({ const Value t63985 = ({ const Value t63978 = sc_33154; ({ const Value t63979[] = {({ Value t63981; t63981 = ({ const Value t63982 = get(get(get(sc_33154, NM(4), SITE(39392)), NM(79), SITE(39393)), NM(999), SITE(39394)); if (t63982.none()) goto L63980; element(t63982, leaf4_33165); }); L63980: t63981; })}; invoke(t63978, NM(577), SITE(39395), t63979, uint32_t(1)); }); }); truthy(t63985) ? t63985 : ({ const Value t63983 = sc_33154; ({ const Value t63984[] = {Value(X_33159), Value(z_33160), side7_33157}; invoke(t63983, NM(1450), SITE(39396), t63984, uint32_t(3)); }); }); })}; call(t63976, undefined, t63977, uint32_t(1)); }); }) : (truthy(get(sc_33154, NM(351), SITE(39398))) ? ({ const Value t63986 = get(C6_33170, NM(365), SITE(39397)); truthy(t63986) ? t63986 : G.STONE4_3505; }) : ({ const Value t63987[] = {({ const Value t63988[] = {sc_33154, C6_33170}; call(G.bedOf_3540, undefined, t63988, uint32_t(2)); })}; call(G.warm12_3539, undefined, t63987, uint32_t(1)); })))); double sunk_33178 = (((!truthy(leaf4_33165) && equal(get(get(get(sc_33154, NM(4), SITE(39399)), NM(79), SITE(39400)), NM(50), SITE(39401)), TX(35))) && !truthy(get(sc_33154, NM(351), SITE(39402)))) ? (0.34 * high4_33164) : 0.0); double k_33179 = (0.86 + (0.24 * num(({ const Value t63989[] = {Value(12.0)}; call(r_33166, undefined, t63989, uint32_t(1)); })))); Value V5_33180 = Value(array());
double mx_33181 = (truthy(m3_33167) ? ({ double t63993 = ({ Value t63992 = add(Value(1.1), ({ const Value t63990[] = {Value(33.0)}; call(r_33166, undefined, t63990, uint32_t(1)); })); (num(t63992) * std::cos((6.28 * num(({ const Value t63991[] = {Value(34.0)}; call(r_33166, undefined, t63991, uint32_t(1)); }))))); }); (t63993 * (truthy(leaf4_33165) ? 1.3 : 1.6)); }) : 0.0); double mn_33182 = (truthy(m3_33167) ? ({ double t63997 = ({ Value t63996 = add(Value(1.1), ({ const Value t63994[] = {Value(33.0)}; call(r_33166, undefined, t63994, uint32_t(1)); })); (num(t63996) * std::sin((6.28 * num(({ const Value t63995[] = {Value(34.0)}; call(r_33166, undefined, t63995, uint32_t(1)); }))))); }); (t63997 * (truthy(leaf4_33165) ? 1.3 : 1.6)); }) : 0.0);
for (Walk t63998(listed({Value(0.0), Value(1.0)})); t63998.next();) { Value ring7_33203 = t63998.now();
{ double i_33204 = 0.0;
for (; (i_33204 < 5.0); (i_33204 = (i_33204 + 1.0))) {
{
double a2_33205 = (a0_33174 + ({ double t64001 = ({ double t64000 = i_33204; (t64000 + (num(ring7_33203) * 0.5)); }); (t64001 * G.TURN_3504); })); double q2_33206 = ({ double t64005 = (R5_33172 * (0.78 + (0.44 * num(({ const Value t64002[] = {Value(({ double t64003 = (13.0 + (num(ring7_33203) * 5.0)); (t64003 + i_33204); }))}; call(r_33166, undefined, t64002, uint32_t(1)); }))))); (t64005 * (truthy(ring7_33203) ? (truthy(leaf4_33165) ? (0.8 + (0.34 * num(({ const Value t64004[] = {Value((60.0 + i_33204))}; call(r_33166, undefined, t64004, uint32_t(1)); })))) : 0.74) : 1.0)); }); double dx_33207 = (std::cos(a2_33205) * q2_33206); double dn_33208 = (std::sin(a2_33205) * q2_33206);
(void)({ const Value t64006 = V5_33180; ({ const Value t64007[] = {listed({f3844(dx_33207, dn_33208, (truthy(ring7_33203) ? ({ double t64010 = (high4_33164 * (sage2_33171 ? 0.62 : (truthy(leaf4_33165) ? 0.54 : 0.48))); (t64010 * (truthy(leaf4_33165) ? (0.66 + (0.6 * num(({ const Value t64008[] = {Value((23.0 + i_33204))}; call(r_33166, undefined, t64008, uint32_t(1)); })))) : (0.8 + (0.4 * num(({ const Value t64009[] = {Value((23.0 + i_33204))}; call(r_33166, undefined, t64009, uint32_t(1)); })))))); }) : ((-0.18) * high4_33164)), mx_33181, mn_33182, p_33156, side7_33157, o_33158, h4_33161, out10_33155, hx7_33162, hd_33163, flat11_33168, sunk_33178), ({ double t64012 = (truthy(ring7_33203) ? 0.62 : 0.05); f3845(t64012, std::sin(a2_33205), ({ double t64011 = (num(ring7_33203) * 5.0); (t64011 + i_33204); }), k_33179, lit7_33173, leaf4_33165, r_33166, sc_33154, base10_33177, top3_33175); })})}; invoke(t64006, NM(2), SITE(39403), t64007, uint32_t(1)); }); });
}
} }
}
Value T5_33185 = listed({({ double t64015 = ((R5_33172 * 0.25) * (num(({ const Value t64013[] = {Value(28.0)}; call(r_33166, undefined, t64013, uint32_t(1)); })) - 0.5)); double t64016 = ((R5_33172 * 0.25) * (num(({ const Value t64014[] = {Value(29.0)}; call(r_33166, undefined, t64014, uint32_t(1)); })) - 0.5)); f3844(t64015, t64016, (high4_33164 * (sage2_33171 ? 1.02 : (truthy(leaf4_33165) ? 0.92 : 0.72))), mx_33181, mn_33182, p_33156, side7_33157, o_33158, h4_33161, out10_33155, hx7_33162, hd_33163, flat11_33168, sunk_33178); }), f3845(1.0, 0.0, 10.0, k_33179, lit7_33173, leaf4_33165, r_33166, sc_33154, base10_33177, top3_33175)}); Value w_33186 = listed({listed({Value(Jmod(X_33159, 4000.0)), Value(z_33160)}), listed({Value((Jmod(X_33159, 4000.0) + high4_33164)), Value(z_33160)}), listed({Value(Jmod(X_33159, 4000.0)), Value((z_33160 + high4_33164))})}); Value tri2_33187 = Value(function(w3846, "tri2", 0, {L3_33169, w_33186}, 2));
{ double i_33212 = 0.0;
for (; (i_33212 < 5.0); (i_33212 = (i_33212 + 1.0))) {
{
double n3_33213 = Jmod((i_33212 + 1.0), 5.0);
(void)({ const Value t64018[] = {element(V5_33180, i_33212), element(V5_33180, n3_33213), element(V5_33180, (5.0 + i_33212))}; call(tri2_33187, undefined, t64018, uint32_t(3)); });
(void)({ const Value t64019[] = {element(V5_33180, n3_33213), element(V5_33180, (5.0 + n3_33213)), element(V5_33180, (5.0 + i_33212))}; call(tri2_33187, undefined, t64019, uint32_t(3)); });
(void)({ const Value t64020[] = {element(V5_33180, (5.0 + i_33212)), element(V5_33180, (5.0 + n3_33213)), T5_33185}; call(tri2_33187, undefined, t64020, uint32_t(3)); });
}
} }
return undefined;
}
// dress6 105119
Value f3851(Value sc_33255, Value out10_33256, Value S03_33257, Value S110_33258, Value all6_33259, Value bri_33260) { Globals& G = *now_; 
Value w_33261 = get(sc_33255, NM(4), SITE(39448)); Value st4_33262 = get(sc_33255, NM(152), SITE(39449)); Value sd_33263 = get(w_33261, NM(137), SITE(39450)); const Value t64112 = listOf(({ const Value t64111 = ({ Value t64110 = G.ON_3506; element(t64110, get(get(w_33261, NM(79), SITE(39451)), NM(50), SITE(39452))); }); truthy(t64111) ? t64111 : get(G.ON_3506, NM(717), SITE(39453)); })); Value green4_33264 = element(t64112, 0.0); Value land2_33265 = get(sc_33255, NM(79), SITE(39454)); Value g_33266 = ({ const Value t64113 = st4_33262; ({ const Value t64114[] = {Value(9.0), add(S03_33257, Value(50.0))}; invoke(t64113, NM(1705), SITE(39455), t64114, uint32_t(2)); }); }); Value look7_33267 = ({ Value t64116 = (less(get(sc_33255, NM(358), SITE(39456)), Value(0.25), 1) ? TX(2175) : TX(2)); add(t64116, ({ const Value t64115 = get(st4_33262, NM(1384), SITE(39457)); truthy(t64115) ? t64115 : TX(2); })); }); double thin2_33268 = (equal(get(get(w_33261, NM(79), SITE(39460)), NM(50), SITE(39461)), TX(35)) ? 0.8 : (equal(get(get(w_33261, NM(79), SITE(39458)), NM(50), SITE(39459)), TX(62)) ? 0.5 : 1.0)); bool sand__33269 = (equal(get(get(w_33261, NM(79), SITE(39462)), NM(50), SITE(39463)), TX(35)) && !truthy(get(sc_33255, NM(351), SITE(39464)))); double near13_33270 = (((equal(get(get(w_33261, NM(79), SITE(39465)), NM(50), SITE(39466)), TX(79)) || equal(get(get(w_33261, NM(79), SITE(39467)), NM(50), SITE(39468)), TX(146))) || sand__33269) ? 0.72 : 1.0);
for (Walk t64117(bri_33260); t64117.next();) { Value b_33271 = t64117.now();
{
const Value t64121 = listOf(({ const Value t64118 = w_33261; ({ const Value t64119[] = {Value((num(({ Value t64120 = get(b_33271, NM(78), SITE(39469)); add(t64120, get(b_33271, NM(76), SITE(39470))); })) / 2.0))}; invoke(t64118, NM(427), SITE(39471), t64119, uint32_t(1)); }); })); Value wa_33272 = element(t64121, 0.0); Value wb_33273 = element(t64121, 1.0); Value wt_33274 = element(t64121, 2.0); Value wash__33275 = (less(wt_33274, Value(0.5), 0) ? wa_33272 : wb_33273); bool hill__33276 = (equal(get(get(w_33261, NM(79), SITE(39472)), NM(50), SITE(39473)), TX(79)) && !!truthy(get(element(get(land2_33265, NM(400), SITE(39474)), wash__33275), NM(1591), SITE(39475))));
if (truthy(({ const Value t64124 = ({ const Value t64123 = ({ const Value t64122 = get(b_33271, NM(399), SITE(39476)); truthy(t64122) ? t64122 : Value(less(get(b_33271, NM(480), SITE(39477)), Value(7.0), 0)); }); truthy(t64123) ? t64123 : Value(less(S110_33258, Value((num(get(b_33271, NM(78), SITE(39478))) - 150.0)), 0)); }); truthy(t64124) ? t64124 : Value(less(S03_33257, add(get(b_33271, NM(76), SITE(39479)), Value(150.0)), 1)); }))) {
continue;
}
{ Box* j_33277 = box(Value(0.0)); double d_33278 = 5.0;
for (bool t64126 = false;; t64126 = true) { if (t64126) { j_33277 = box(j_33277->v); (j_33277->v = Value((num(j_33277->v) + 1.0)));
(void)(d_33278 = ({ double t64125 = d_33278; (t64125 + ((5.0 + (d_33278 * 0.05)) * near13_33270)); }));
 } if (!(d_33278 < 330.0)) break;
for (Walk t64127(listed({Value((-1.0)), Value(1.0)})); t64127.next();) { Value side7_33279 = t64127.now();
{
double G17_33280 = ((5.0 + (d_33278 * 0.045)) * near13_33270);
{ Box* i_33281 = box(Value(std::ceil((num(S03_33257) / G17_33280))));
for (bool t64128 = false;; t64128 = true) { if (t64128) { i_33281 = box(i_33281->v); (i_33281->v = Value((num(i_33281->v) + 1.0)));
 } if (!less(Value((num(i_33281->v) * G17_33280)), S110_33258, 0)) break;
{
if (less(({ const Value t64129 = get(out10_33256, NM(1706), SITE(39480)); truthy(t64129) ? t64129 : Value(0.0); }), Value(2300.0), 1)) {
return undefined;
}
Value r_33282 = Value(function(w3852, "r", 1, {sd_33263, Value(reinterpret_cast<uint64_t>(i_33281), 0), Value(reinterpret_cast<uint64_t>(j_33277), 0), side7_33279}, 2)); double X_33283 = ({ double t64131 = (num(S110_33258) - 0.01); Jmin(t64131, (num(({ Value t64130 = i_33281->v; add(t64130, Value((0.9 * num(f3852(Value(0.0), sd_33263, i_33281, j_33277, side7_33279))))); })) * G17_33280)); }); double D10_33284 = ({ double t64132 = d_33278; (t64132 * (1.0 + (0.1 * (num(f3852(Value(1.0), sd_33263, i_33281, j_33277, side7_33279)) - 0.5)))); }); double z_33285 = ((less(side7_33279, Value(0.0), 0) ? 36.0 : 49.0) + D10_33284); Value own__33286 = ({ const Value t64133 = land2_33265; ({ const Value t64134[] = {Value(X_33283), Value(z_33285), side7_33279}; invoke(t64133, NM(333), SITE(39481), t64134, uint32_t(3)); }); });
if ((less(own__33286, Value(1.5), 0) && (((near13_33270 == 1.0) || (D10_33284 > 45.0)) || ({ double t64136 = std::fabs((X_33283 - (num(({ Value t64135 = get(b_33271, NM(78), SITE(39482)); add(t64135, get(b_33271, NM(76), SITE(39483))); })) / 2.0))); (t64136 > ((num(get(b_33271, NM(59), SITE(39484))) / 2.0) + 40.0)); })))) {
continue;
}
Value p_33287 = ({ const Value t64137 = sc_33255; ({ const Value t64138[] = {Value(X_33283), out10_33256}; invoke(t64137, NM(194), SITE(39485), t64138, uint32_t(2)); }); }); Value edge5_33288 = (less(side7_33279, Value(0.0), 0) ? get(p_33287, NM(1698), SITE(39486)) : get(p_33287, NM(1699), SITE(39487))); Value o_33289 = add(edge5_33288, Value(D10_33284));
if (((((X_33283 > (num(get(b_33271, NM(78), SITE(39488))) - 2.0)) && less(Value(X_33283), add(get(b_33271, NM(76), SITE(39489)), Value(2.0)), 0)) && (D10_33284 < 4.0)) || ((D10_33284 < 13.0) && ({ Value t64139 = f3852(Value(8.0), sd_33263, i_33281, j_33277, side7_33279); less(t64139, Value(((equal(get(get(w_33261, NM(79), SITE(39490)), NM(50), SITE(39491)), TX(79)) || equal(get(get(w_33261, NM(79), SITE(39492)), NM(50), SITE(39493)), TX(146))) ? 0.4 : 0.75)), 0); })))) {
continue;
}
Value h4_33290 = ({ const Value t64140 = sc_33255; ({ const Value t64141[] = {p_33287, side7_33279, o_33289, Value(X_33283)}; invoke(t64140, NM(1203), SITE(39494), t64141, uint32_t(4)); }); }); Value v_33291 = ((near13_33270 == 1.0) ? own__33286 : Value(Jmax(num(own__33286), ((D10_33284 < 45.0) ? ((num(get(p_33287, NM(221), SITE(39495))) - num(h4_33290)) - 1.0) : 0.0))));
if ((less(v_33291, Value(1.5), 0) || !equal(({ const Value t64142 = sc_33255; ({ const Value t64143[] = {Value(X_33283), ({ const Value t64144 = sc_33255; ({ const Value t64145[] = {p_33287, Value((num(side7_33279) * num(o_33289)))}; invoke(t64144, NM(1707), SITE(39496), t64145, uint32_t(2)); }); }), h4_33290}; invoke(t64142, NM(1509), SITE(39497), t64143, uint32_t(3)); }); }), null))) {
continue;
}
double hx7_33292 = (num(({ const Value t64146 = sc_33255; ({ const Value t64147[] = {({ const Value t64148 = sc_33255; ({ const Value t64149[] = {Value((X_33283 + 3.0)), out10_33256}; invoke(t64148, NM(194), SITE(39498), t64149, uint32_t(2)); }); }), side7_33279, o_33289, Value((X_33283 + 3.0))}; invoke(t64146, NM(1203), SITE(39499), t64147, uint32_t(4)); }); })) - num(h4_33290)); double hd_33293 = (num(({ const Value t64150 = sc_33255; ({ const Value t64151[] = {p_33287, side7_33279, add(o_33289, Value(3.0)), Value(X_33283)}; invoke(t64150, NM(1203), SITE(39500), t64151, uint32_t(4)); }); })) - num(h4_33290)); double steep3_33294 = (Jhypot(hx7_33292, hd_33293) / 3.0); double deep__33295 = ({ double t64153 = (num(get(b_33271, NM(480), SITE(39501))) - num(v_33291)); Jmax(t64153, (num(h4_33290) - ({ Value t64152 = get(p_33287, NM(221), SITE(39502)); (num(t64152) - num(get(b_33271, NM(480), SITE(39503)))); }))); }); Value foot8_33296 = ({ const Value t64154[] = {v_33291, Value((num(get(b_33271, NM(480), SITE(39504))) * 0.5)), Value((num(get(b_33271, NM(480), SITE(39505))) * 0.9))}; call(G.ease_259, undefined, t64154, uint32_t(3)); }); Value fan3_33297 = (((steep3_33294 > 0.45) && (steep3_33294 < 0.95)) ? ({ const Value t64155 = sc_33255; ({ const Value t64156[] = {Value(X_33283), Value(z_33285), side7_33279, v_33291}; invoke(t64155, NM(209), SITE(39506), t64156, uint32_t(4)); }); }) : Value(0.0)); bool wall5_33298 = (steep3_33294 > 0.75); bool hollow_33299 = ((wall5_33298 && (steep3_33294 < 1.7)) && ({ Value t64166 = add(h4_33290, Value(1.2)); less(t64166, Value((0.5 * num(({ Value t64165 = ({ const Value t64157 = sc_33255; ({ const Value t64158[] = {({ const Value t64159 = sc_33255; ({ const Value t64160[] = {Value((X_33283 + 7.0)), out10_33256}; invoke(t64159, NM(194), SITE(39507), t64160, uint32_t(2)); }); }), side7_33279, o_33289, Value((X_33283 + 7.0))}; invoke(t64157, NM(1203), SITE(39508), t64158, uint32_t(4)); }); }); add(t64165, ({ const Value t64161 = sc_33255; ({ const Value t64162[] = {({ const Value t64163 = sc_33255; ({ const Value t64164[] = {Value((X_33283 - 7.0)), out10_33256}; invoke(t64163, NM(194), SITE(39509), t64164, uint32_t(2)); }); }), side7_33279, o_33289, Value((X_33283 - 7.0))}; invoke(t64161, NM(1203), SITE(39510), t64162, uint32_t(4)); }); })); })))), 0); })); bool humid_33300 = (equal(get(get(w_33261, NM(79), SITE(39511)), NM(50), SITE(39512)), TX(79)) || equal(get(get(w_33261, NM(79), SITE(39513)), NM(50), SITE(39514)), TX(146))); Value at__33301 = (humid_33300 ? f3898(land2_33265, b_33271, z_33285, side7_33279) : ({ double t64170 = (num(({ Value t64167 = get(b_33271, NM(78), SITE(39515)); add(t64167, get(b_33271, NM(76), SITE(39516))); })) / 2.0); add(Value(t64170), ({ const Value t64168 = land2_33265; ({ const Value t64169[] = {b_33271, Value(z_33285), side7_33279}; invoke(t64168, NM(617), SITE(39517), t64169, uint32_t(3)); }); })); })); double brook_33302 = (equal(at__33301, null) ? 99.0 : std::fabs((X_33283 - num(at__33301))));
if ((brook_33302 < 9.0)) {
continue;
}
double patch6_33303 = (0.55 + (0.75 * num(({ const Value t64171[] = {sd_33263, Value(1660.0), Value((X_33283 / 21.0)), Value((z_33285 / 17.0))}; call(G.noise2_262, undefined, t64171, uint32_t(4)); })))); double wood4_33304 = ((equal(get(get(w_33261, NM(79), SITE(39518)), NM(50), SITE(39519)), TX(43)) || equal(get(get(w_33261, NM(79), SITE(39520)), NM(50), SITE(39521)), TX(36))) ? ({ double t64174 = (1.0 - num(({ const Value t64172[] = {Value(steep3_33294), Value(0.85), Value(1.1)}; call(G.ease_259, undefined, t64172, uint32_t(3)); }))); (t64174 * num(({ const Value t64173[] = {v_33291, Value(5.0), Value(16.0)}; call(G.ease_259, undefined, t64173, uint32_t(3)); }))); }) : 0.0); double roof5_33305 = ((humid_33300 && (d_33278 < 300.0)) ? ({ double t64182 = ({ double t64180 = ({ double t64178 = ({ Value t64177 = ({ const Value t64175[] = {v_33291, Value(2.0), Value(7.0)}; call(G.ease_259, undefined, t64175, uint32_t(3)); }); (num(t64177) * num(({ const Value t64176[] = {Value(steep3_33294), Value(0.16), Value(0.36)}; call(G.ease_259, undefined, t64176, uint32_t(3)); }))); }); Jmax(t64178, ((D10_33284 < 185.0) ? f3808(sc_33255, Value(X_33283), Value(z_33285), Value(D10_33284), Value(steep3_33294)) : 0.0)); }); (t64180 * (1.0 - num(({ const Value t64179[] = {Value(steep3_33294), Value(2.5), Value(3.2)}; call(G.ease_259, undefined, t64179, uint32_t(3)); })))); }); (t64182 * num(({ const Value t64181[] = {Value(deep__33295), Value(2.5), Value(5.5)}; call(G.ease_259, undefined, t64181, uint32_t(3)); }))); }) : 0.0); double pStone_33306 = ({ double t64192 = (({ double t64188 = ((roof5_33305 > 0.3) ? (0.12 * (1.0 - num(({ const Value t64183[] = {Value(deep__33295), Value(5.0), Value(9.0)}; call(G.ease_259, undefined, t64183, uint32_t(3)); })))) : 1.0); (t64188 * ({ double t64187 = (0.05 + ({ double t64185 = (0.4 * num(foot8_33296)); (t64185 * num(({ const Value t64184[] = {Value(steep3_33294), Value(0.12), Value(0.5)}; call(G.ease_259, undefined, t64184, uint32_t(3)); }))); })); (t64187 + ({ double t64186 = (1.1 * num(fan3_33297)); (t64186 * (0.4 + (0.6 * num(foot8_33296)))); })); })); }) * patch6_33303); (t64192 + ((equal(get(get(w_33261, NM(79), SITE(39524)), NM(50), SITE(39525)), TX(43)) && (steep3_33294 < 0.4)) ? ({ double t64191 = (0.55 * num(({ const Value t64189[] = {v_33291, Value((num(get(b_33271, NM(480), SITE(39522))) * 0.7)), Value((num(get(b_33271, NM(480), SITE(39523))) * 0.92))}; call(G.ease_259, undefined, t64189, uint32_t(3)); }))); (t64191 * (1.0 - num(({ const Value t64190[] = {Value(brook_33302), Value(14.0), Value(34.0)}; call(G.ease_259, undefined, t64190, uint32_t(3)); })))); }) : 0.0)); }); double pGreen_33307 = (!truthy(green4_33264) ? 0.0 : ((roof5_33305 > 0.3) ? (((0.94 * roof5_33305) * num((hill__33276 ? ({ const Value t64193[] = {Value(0.66), Value(0.2), ({ const Value t64194[] = {Value(steep3_33294), Value(0.65), Value(1.25)}; call(G.ease_259, undefined, t64194, uint32_t(3)); })}; call(G.mix3_257, undefined, t64193, uint32_t(3)); }) : Value(1.0)))) - pStone_33306) : (wall5_33298 ? ((hollow_33299 || (humid_33300 && (steep3_33294 < 1.25))) ? ((humid_33300 ? 0.7 : 0.4) * thin2_33268) : 0.0) : ({ double t64200 = ((thin2_33268 * (0.85 + (0.5 * wood4_33304))) * (1.25 - num(({ const Value t64195[] = {Value((steep3_33294 * 0.42))}; call(G.clamp4_256, undefined, t64195, uint32_t(1)); })))); (t64200 * num(({ const Value t64196[] = {({ Value t64199 = ({ const Value t64197[] = {sd_33263, Value(1661.0), Value((X_33283 / 26.0)), Value((z_33285 / 22.0))}; call(G.noise2_262, undefined, t64197, uint32_t(4)); }); add(t64199, Value((0.5 * num(({ const Value t64198[] = {sd_33263, Value(1662.0), Value((X_33283 / 9.0)), Value((z_33285 / 8.0))}; call(G.noise2_262, undefined, t64198, uint32_t(4)); }))))); }), Value((-0.15)), Value(0.75)}; call(G.ease_259, undefined, t64196, uint32_t(3)); }))); })))); Value q2_33308 = f3852(Value(2.0), sd_33263, i_33281, j_33277, side7_33279);
Value name_33309 = undefined; Value high4_33310 = undefined;
if (sand__33269) {
{
bool edge__33338 = ((less(v_33291, Value((num(get(b_33271, NM(480), SITE(39526))) * 0.72)), 1) && (steep3_33294 < 0.45)) && ({ double t64206 = ({ Value t64205 = ({ const Value t64201 = land2_33265; ({ const Value t64202[] = {Value((X_33283 - 8.0)), Value(z_33285), side7_33279}; invoke(t64201, NM(333), SITE(39527), t64202, uint32_t(3)); }); }); Jmin(num(t64205), num(({ const Value t64203 = land2_33265; ({ const Value t64204[] = {Value((X_33283 + 8.0)), Value(z_33285), side7_33279}; invoke(t64203, NM(333), SITE(39528), t64204, uint32_t(3)); }); }))); }); (t64206 < (num(own__33286) - 1.6)); })); bool slope__33339 = (((steep3_33294 >= 0.3) && (steep3_33294 < 1.0)) && less(v_33291, Value(1.5), 1));
if (((D10_33284 > 6.0) && (edge__33338 ? less(q2_33308, Value((0.92 * num(({ const Value t64207[] = {Value(patch6_33303), Value(0.05), Value(0.6)}; call(G.ease_259, undefined, t64207, uint32_t(3)); })))), 0) : (slope__33339 && less(q2_33308, Value(0.72), 0))))) {
{
Value m__33340 = ({ const Value t64208 = element(G.WASH2_3507, wash__33275); truthy(t64208) ? t64208 : get(G.WASH2_3507, NM(1708), SITE(39529)); });
(void)(name_33309 = ({ const Value t64209[] = {(edge__33338 ? element(m__33340, 0.0) : element(m__33340, 1.0)), f3852(Value(4.0), sd_33263, i_33281, j_33277, side7_33279)}; call(G.pickOf4_3508, undefined, t64209, uint32_t(2)); }));
(void)(high4_33310 = (edge__33338 ? Value((2.1 + (2.0 * num(f3852(Value(5.0), sd_33263, i_33281, j_33277, side7_33279))))) : add(Value(1.1), f3852(Value(5.0), sd_33263, i_33281, j_33277, side7_33279))));
}
} else {
if (!less(q2_33308, Value((1.0 - (pStone_33306 * ((steep3_33294 < 0.15) ? 0.15 : 0.55)))), 1)) {
continue;
}
}
}
}
if (((sand__33269 && !truthy(name_33309)) || (!sand__33269 && less(q2_33308, Value(pStone_33306), 0)))) {
{
if (((D10_33284 < 170.0) && (steep3_33294 < 0.95))) {
{ Box* m3_33341 = box(Value(0.0)); double M7_33342 = (less(f3852(Value(9.0), sd_33263, i_33281, j_33277, side7_33279), Value(0.4), 0) ? (2.0 + double(i32((num(f3852(Value(31.0), sd_33263, i_33281, j_33277, side7_33279)) * 2.0)) | i32(0.0))) : 1.0);
for (bool t64210 = false;; t64210 = true) { if (t64210) { m3_33341 = box(m3_33341->v); (m3_33341->v = Value((num(m3_33341->v) + 1.0)));
 } if (!less(m3_33341->v, Value(M7_33342), 0)) break;
(void)({ double t64213 = ({ double t64212 = ({ double t64211 = (sand__33269 ? (0.5 + (1.3 * Jpow(num(f3852(Value(3.0), sd_33263, i_33281, j_33277, side7_33279)), 3.0))) : (0.6 + (2.6 * Jpow(num(f3852(Value(3.0), sd_33263, i_33281, j_33277, side7_33279)), 4.0)))); (t64211 * (1.0 + ((0.5 * num(fan3_33297)) * num(foot8_33296)))); }); (t64212 * (truthy(m3_33341->v) ? 0.55 : 1.0)); }); Value t64214 = (truthy(m3_33341->v) ? Value(function(w3853, "", 1, {r_33282, Value(reinterpret_cast<uint64_t>(m3_33341), 0), sd_33263, Value(reinterpret_cast<uint64_t>(i_33281), 0), Value(reinterpret_cast<uint64_t>(j_33277), 0), side7_33279}, 2)) : r_33282); f3840(sc_33255, out10_33256, p_33287, side7_33279, o_33289, X_33283, z_33285, h4_33290, Value((hx7_33292 / 3.0)), Value((hd_33293 / 3.0)), t64213, null, t64214, num(m3_33341->v)); });
} }
}
continue;
}
}
if ((!sand__33269 && less(q2_33308, Value((pStone_33306 + pGreen_33307)), 3))) {
continue;
}
Value o__33311 = (sand__33269 ? made(SHAPE(601), {name_33309, high4_33310}) : ((roof5_33305 > 0.3) ? (less(f3852(Value(4.0), sd_33263, i_33281, j_33277, side7_33279), Value(0.93), 0) ? made(SHAPE(601), {({ const Value t64215[] = {({ const Value t64216[] = {sc_33255, Value(X_33283), Value(z_33285), f3852(Value(12.0), sd_33263, i_33281, j_33277, side7_33279), ({ Value t64217 = G.CROWNS_3509; element(t64217, (hill__33276 ? TX(1166) : get(get(w_33261, NM(79), SITE(39530)), NM(50), SITE(39531)))); })}; call(G.kindAt2_3518, undefined, t64216, uint32_t(5)); }), ({ const Value t64218[] = {Value(D10_33284), Value((num(get(p_33287, NM(221), SITE(39532))) - num(h4_33290)))}; call(G.stood_3516, undefined, t64218, uint32_t(2)); }), ({ Value t64219 = G.LOW8_3512; element(t64219, (hill__33276 ? TX(1166) : get(get(w_33261, NM(79), SITE(39533)), NM(50), SITE(39534)))); }), Value(D10_33284), Value((num(get(p_33287, NM(221), SITE(39535))) - num(h4_33290)))}; call(G.young_3517, undefined, t64215, uint32_t(5)); }), Value(0.0)}) : null) : (truthy(({ const bool t64222 = ((steep3_33294 < 1.7) && less(f3852(Value(4.0), sd_33263, i_33281, j_33277, side7_33279), Value(((0.34 + (0.3 * wood4_33304)) * thin2_33268)), 0)); !t64222 ? Value(t64222) : g_33266; })) ? ({ const Value t64220[] = {({ double t64221 = (num(i_33281->v) * 17.0); add(Value(t64221), j_33277->v); })}; call(g_33266, undefined, t64220, uint32_t(1)); }) : null)));
double sunk_33312 = 0.0;
if ((humid_33300 && !truthy(({ const Value t64224 = ({ const Value t64223 = o__33311; !truthy(t64223) ? t64223 : get(o__33311, NM(65), SITE(39536)); }); !truthy(t64224) ? t64224 : Value((D10_33284 > ((roof5_33305 > 0.3) ? 9.0 : 13.0))); })))) {
{
if ((((steep3_33294 > 1.6) || (deep__33295 < 3.0)) || ((D10_33284 < 9.0) && less(h4_33290, Value((num(get(p_33287, NM(221), SITE(39537))) - 1.5)), 1)))) {
continue;
}
(void)(name_33309 = ({ Value t64225 = G.LOW8_3512; element(t64225, (hill__33276 ? TX(1166) : get(get(w_33261, NM(79), SITE(39538)), NM(50), SITE(39539)))); }));
(void)(sunk_33312 = 0.16);
(void)(high4_33310 = Value(((2.0 + (1.7 * num(f3852(Value(5.0), sd_33263, i_33281, j_33277, side7_33279)))) * ((D10_33284 < 9.0) ? 0.7 : 1.0))));
}
} else {
if (truthy(({ const Value t64227 = ({ const Value t64226 = o__33311; !truthy(t64226) ? t64226 : get(o__33311, NM(65), SITE(39540)); }); !truthy(t64227) ? t64227 : Value((D10_33284 > (sand__33269 ? 6.0 : ((roof5_33305 > 0.3) ? 9.0 : 13.0)))); }))) {
{
(void)(name_33309 = get(o__33311, NM(65), SITE(39541)));
(void)(high4_33310 = (sand__33269 ? high4_33310 : ((roof5_33305 > 0.3) ? ({ const Value t64228[] = {name_33309, f3852(Value(5.0), sd_33263, i_33281, j_33277, side7_33279), Value(steep3_33294), ({ const Value t64229[] = {Value(D10_33284), Value((num(get(p_33287, NM(221), SITE(39542))) - num(h4_33290)))}; call(G.stood_3516, undefined, t64229, uint32_t(2)); })}; call(G.grown2_3514, undefined, t64228, uint32_t(4)); }) : Value(({ Value t64230 = get(o__33311, NM(455), SITE(39543)); (num(t64230) * ((0.45 + (0.1 * wood4_33304)) + (0.35 * num(f3852(Value(5.0), sd_33263, i_33281, j_33277, side7_33279))))); })))));
}
} else {
{
if ((D10_33284 < 190.0)) {
{ Box* m3_33344 = box(Value(0.0)); double M7_33345 = (1.0 + double(i32((num(f3852(Value(9.0), sd_33263, i_33281, j_33277, side7_33279)) * 3.4)) | i32(0.0)));
for (bool t64231 = false;; t64231 = true) { if (t64231) { m3_33344 = box(m3_33344->v); (m3_33344->v = Value((num(m3_33344->v) + 1.0)));
 } if (!less(m3_33344->v, Value(M7_33345), 0)) break;
(void)({ double t64234 = ({ double t64233 = (num(((D10_33284 < 25.0) ? add(Value(0.7), f3852(Value(3.0), sd_33263, i_33281, j_33277, side7_33279)) : Value((1.0 + ({ double t64232 = (2.0 * num(f3852(Value(3.0), sd_33263, i_33281, j_33277, side7_33279))); (t64232 * num(f3852(Value(3.0), sd_33263, i_33281, j_33277, side7_33279))); }))))) * ((thin2_33268 < 1.0) ? 0.5 : 1.0)); (t64233 * (truthy(m3_33344->v) ? (0.5 + (0.4 * num(f3852(add(Value(32.0), m3_33344->v), sd_33263, i_33281, j_33277, side7_33279)))) : 1.0)); }); Value t64235 = (truthy(m3_33344->v) ? Value(function(w3854, "", 1, {r_33282, Value(reinterpret_cast<uint64_t>(m3_33344), 0), sd_33263, Value(reinterpret_cast<uint64_t>(i_33281), 0), Value(reinterpret_cast<uint64_t>(j_33277), 0), side7_33279}, 2)) : r_33282); f3840(sc_33255, out10_33256, p_33287, side7_33279, o_33289, X_33283, z_33285, h4_33290, Value((hx7_33292 / 3.0)), Value((hd_33293 / 3.0)), t64234, green4_33264, t64235, num(m3_33344->v)); });
} }
}
continue;
}
}
}
if (((roof5_33305 > 0.3) && less(({ const Value t64236[] = {Value(D10_33284), Value((num(get(p_33287, NM(221), SITE(39544))) - num(h4_33290)))}; call(G.stood_3516, undefined, t64236, uint32_t(2)); }), Value(30.0), 0))) {
{ Box* m3_33347 = box(Value(1.0));
for (bool t64237 = false;; t64237 = true) { if (t64237) { m3_33347 = box(m3_33347->v); (m3_33347->v = Value((num(m3_33347->v) + 1.0)));
 } if (!less(m3_33347->v, Value(3.0), 0)) break;
{
Value X2_33348 = ({ const Value t64238[] = {Value((X_33283 + (((num(f3852(add(Value(20.0), m3_33347->v), sd_33263, i_33281, j_33277, side7_33279)) - 0.5) * 1.7) * G17_33280))), S03_33257, Value((num(S110_33258) - 0.01))}; call(G.clamp4_256, undefined, t64238, uint32_t(3)); }); Value o2_33349 = add(o_33289, Value((((num(f3852(add(Value(24.0), m3_33347->v), sd_33263, i_33281, j_33277, side7_33279)) - 0.5) * 1.5) * G17_33280)));
if ((less(o2_33349, add(edge5_33288, Value(3.5)), 0) || ((less(X2_33348, Value((num(get(b_33271, NM(78), SITE(39545))) - 1.5)), 1) && less(X2_33348, add(get(b_33271, NM(76), SITE(39546)), Value(1.5)), 0)) && less(o2_33349, add(edge5_33288, Value(6.0)), 0)))) {
continue;
}
Value p2_33350 = ({ const Value t64239 = sc_33255; ({ const Value t64240[] = {X2_33348, out10_33256}; invoke(t64239, NM(194), SITE(39547), t64240, uint32_t(2)); }); }); Value h22_33351 = ({ const Value t64241 = sc_33255; ({ const Value t64242[] = {p2_33350, side7_33279, o2_33349, X2_33348}; invoke(t64241, NM(1709), SITE(39548), t64242, uint32_t(4)); }); });
if (((!equal(h22_33351, null) && equal(({ const Value t64243 = sc_33255; ({ const Value t64244[] = {X2_33348, ({ const Value t64245 = sc_33255; ({ const Value t64246[] = {p2_33350, Value((num(side7_33279) * num(o2_33349)))}; invoke(t64245, NM(1707), SITE(39549), t64246, uint32_t(2)); }); }), h22_33351}; invoke(t64243, NM(1509), SITE(39550), t64244, uint32_t(3)); }); }), null)) && (std::fabs((num(h22_33351) - num(h4_33290))) < 9.0))) {
(void)({ Value t64250 = name_33309; double t64251 = ({ Value t64247 = high4_33310; (num(t64247) * (0.75 + (0.5 * num(f3852(add(Value(28.0), m3_33347->v), sd_33263, i_33281, j_33277, side7_33279))))); }); Value t64252 = ({ const Value t64248[] = {name_33309, Value(D10_33284)}; call(G.below2_3515, undefined, t64248, uint32_t(2)); }); Value t64253 = Value(function(w3855, "", 1, {r_33282, Value(reinterpret_cast<uint64_t>(m3_33347), 0), sd_33263, Value(reinterpret_cast<uint64_t>(i_33281), 0), Value(reinterpret_cast<uint64_t>(j_33277), 0), side7_33279}, 2)); f3867(out10_33256, all6_33259, st4_33262, p2_33350, side7_33279, o2_33349, X2_33348, h22_33351, hx7_33292, hd_33293, t64250, t64251, t64252, t64253, num(({ Value t64249 = i_33281->v; add(t64249, m3_33347->v); })), look7_33267, undefined, undefined); });
}
}
} }
}
Value c2_33313 = ({ const Value t64254 = st4_33262; ({ const Value t64255[] = {name_33309, Value(std::floor((num(f3852(Value(6.0), sd_33263, i_33281, j_33277, side7_33279)) * 4.0))), Value(double(i32(num(i_33281->v)) & i32(1.0))), look7_33267}; invoke(t64254, NM(291), SITE(39551), t64255, uint32_t(4)); }); });
Value hb_33314 = ({ const Value t64256 = sc_33255; ({ const Value t64257[] = {p_33287, side7_33279, o_33289, Value(X_33283)}; invoke(t64256, NM(1709), SITE(39552), t64257, uint32_t(4)); }); });
if ((!truthy(c2_33313) || equal(hb_33314, null))) {
continue;
}
double half6_33315 = ({ double t64258 = (num(high4_33310) * 0.5); (t64258 / num(get(c2_33313, NM(198), SITE(39553)))); }); Value lb_33316 = ({ const Value t64259[] = {p_33287, Value((num(side7_33279) * num(o_33289)))}; call(G.bow2_3475, undefined, t64259, uint32_t(2)); }); Value x_33317 = ({ Value t64260 = get(p_33287, NM(7), SITE(39554)); add(t64260, Value((num(get(p_33287, NM(160), SITE(39555))) * num(lb_33316)))); }); double y02_33318 = ({ double t64268 = (({ double t64262 = (num(hb_33314) - num(get(out10_33256, NM(8), SITE(39556)))); (t64262 - ({ double t64261 = (num(high4_33310) * 0.06); (t64261 / num(get(c2_33313, NM(198), SITE(39557)))); })); }) - 0.15); (t64268 - (truthy(({ const double t64267 = sunk_33312; truthy(t64267) ? Value(t64267) : Value((roof5_33305 > 0.3)); })) ? ({ Value t64266 = ({ const double t64265 = sunk_33312; truthy(t64265) ? Value(t64265) : ({ const Value t64263[] = {name_33309, ({ const Value t64264[] = {Value(D10_33284), Value((num(get(p_33287, NM(221), SITE(39558))) - num(h4_33290)))}; call(G.stood_3516, undefined, t64264, uint32_t(2)); })}; call(G.below2_3515, undefined, t64263, uint32_t(2)); }); }); (num(t64266) * num(high4_33310)); }) : ((Jmin(0.45, (steep3_33294 * 0.3)) * half6_33315) + (sand__33269 ? 0.2 : 0.0)))); }); double y12_33319 = (y02_33318 + ({ Value t64269 = high4_33310; (num(t64269) / num(get(c2_33313, NM(198), SITE(39559)))); })); Value zq_33320 = ({ Value t64270 = get(p_33287, NM(139), SITE(39560)); add(t64270, Value((num(get(p_33287, NM(146), SITE(39561))) * num(lb_33316)))); }); bool f3_33321 = less(f3852(Value(7.0), sd_33263, i_33281, j_33277, side7_33279), Value(0.5), 0); Value u0_33322 = add(get(c2_33313, NM(569), SITE(39562)), Value((f3_33321 ? 0.001 : 0.124))); Value u1_33323 = add(get(c2_33313, NM(569), SITE(39563)), Value((f3_33321 ? 0.124 : 0.001))); Value v0_33324 = add(get(c2_33313, NM(188), SITE(39564)), Value(0.124)); Value v1_33325 = add(get(c2_33313, NM(188), SITE(39565)), Value(0.001)); double ec_33326 = ({ double t64273 = ({ Value t64271 = get(p_33287, NM(160), SITE(39566)); (num(t64271) * G.COS_3501); }); (t64273 - ({ double t64272 = (num(side7_33279) * num(get(p_33287, NM(146), SITE(39567)))); (t64272 * G.SIN_3502); })); }); double en_33327 = ({ double t64276 = ({ Value t64274 = get(p_33287, NM(146), SITE(39568)); (num(t64274) * G.COS_3501); }); (t64276 + ({ double t64275 = (num(side7_33279) * num(get(p_33287, NM(160), SITE(39569)))); (t64275 * G.SIN_3502); })); }); double tl_33328 = (truthy(({ const double t64278 = sunk_33312; truthy(t64278) ? Value(t64278) : Value((roof5_33305 > 0.3)); })) ? ({ const double t64277 = Jhypot(hx7_33292, hd_33293); truthy(t64277) ? t64277 : 1.0; }) : 1.0); double kc_33329 = (({ double t64279 = ((num(side7_33279) * num(get(p_33287, NM(160), SITE(39570)))) * hx7_33292); (t64279 - (num(get(p_33287, NM(146), SITE(39571))) * hd_33293)); }) / tl_33328); double kn_33330 = (({ double t64280 = ((num(side7_33279) * num(get(p_33287, NM(146), SITE(39572)))) * hx7_33292); (t64280 + (num(get(p_33287, NM(160), SITE(39573))) * hd_33293)); }) / tl_33328); double ks_33331 = (truthy(({ const double t64281 = sunk_33312; truthy(t64281) ? Value(t64281) : Value((roof5_33305 > 0.3)); })) ? ((((kc_33329 * ec_33326) + (kn_33330 * en_33327)) < 0.0) ? (-0.8) : 0.8) : 0.0); double kl_33332 = Jhypot((ec_33326 + (ks_33331 * kc_33329)), (en_33327 + (ks_33331 * kn_33330))); double tc_33333 = ((ec_33326 + (ks_33331 * kc_33329)) / kl_33332); double tn_33334 = ((en_33327 + (ks_33331 * kn_33330)) / kl_33332); Value A3_33335 = listed({Value((num(x_33317) - (tc_33333 * half6_33315))), Value(y02_33318), Value((num(zq_33320) - (tn_33334 * half6_33315)))}); Value B13_33336 = listed({add(x_33317, Value((tc_33333 * half6_33315))), Value(y02_33318), add(zq_33320, Value((tn_33334 * half6_33315)))});
(void)({ const Value t64283 = add(({ const Value t64282 = get(out10_33256, NM(1706), SITE(39574)); truthy(t64282) ? t64282 : Value(0.0); }), Value(1.0)); set(out10_33256, NM(1706), t64283, SITE(39575)); t64283; });
(void)({ const Value t64284 = all6_33259; ({ const Value t64285[] = {listed({Value(X_33283), ({ Arr* t64286 = array(24); spread(t64286, A3_33335); t64286->push(u0_33322); t64286->push(v0_33324); spread(t64286, B13_33336); t64286->push(u1_33323); t64286->push(v0_33324); t64286->push(element(B13_33336, 0.0)); t64286->push(Value(y12_33319)); t64286->push(element(B13_33336, 2.0)); t64286->push(u1_33323); t64286->push(v1_33325); spread(t64286, A3_33335); t64286->push(u0_33322); t64286->push(v0_33324); t64286->push(element(B13_33336, 0.0)); t64286->push(Value(y12_33319)); t64286->push(element(B13_33336, 2.0)); t64286->push(u1_33323); t64286->push(v1_33325); t64286->push(element(A3_33335, 0.0)); t64286->push(Value(y12_33319)); t64286->push(element(A3_33335, 2.0)); t64286->push(u0_33322); t64286->push(v1_33325); Value{t64286}; })})}; invoke(t64284, NM(2), SITE(39576), t64285, uint32_t(1)); }); });
}
} }
}
}
} }
}
}
return undefined;
}
// function 105240
Value w3878(const Call& c) { (void)c;   const double X_33524 = num(c.fn->held_()[0]);  Value q2_33539 = c[0]; 
return Value(((X_33524 > (num(get(q2_33539, NM(78), SITE(39777))) - 14.0)) && less(Value(X_33524), add(get(q2_33539, NM(76), SITE(39778)), Value(14.0)), 0)));
}
// P15 105413
Value f3909(Value t_33742, double h4_33743, Value out10_33691) { 
return listed({get(t_33742, NM(7), SITE(39934)), Value((h4_33743 - num(get(out10_33691, NM(8), SITE(39935))))), get(t_33742, NM(139), SITE(39936))});
}
// step4 105538
double f3921(double q2_33878, Value N8_33824, Value LG_33816, Value X_33832, Value col_33817, Box* j_33839, Value h4_33843) { 
return ((((q2_33878 >= 0.0) && less(Value(q2_33878), N8_33824, 0)) && (std::fabs((num(get(element(LG_33816, q2_33878), NM(78), SITE(40241))) - num(X_33832))) < 1.0)) ? f3920(get(({ Value t65270 = element(col_33817, q2_33878); element(t65270, j_33839->v); }), NM(203), SITE(40240)), h4_33843, Value(0.0)) : 0.0);
}
// function 106573
Value w4047(const Call& c) { (void)c;   const Value ro_34530 = c.fn->held_()[0];  Value p2_34555 = c[0]; 
return add(f4042(p2_34555), Value(0.4));
}
// function 109792
Value w4155(const Call& c) { (void)c;   const Value h4_35427 = c.fn->held_()[0]; const Value j_35430 = c.fn->held_()[1];  Value e_35433 = restArgs(c, 0); 
return ({ Arr* t67697 = array(3); t67697->push(j_35430); t67697->push(Value(7.0)); spread(t67697, e_35433); const Value t67697r = call(h4_35427, undefined, t67697->a, uint32_t(t67697->n)); keep(t67697); t67697r; });
}
// pt 110528
Value f4242(double x_36147, double z_36148, double y_36149, Value a2_36076, Value s2_36143, double o_36144, Value g_36145) { 
return ({ const Value t68654[] = {add(s2_36143, Value(x_36147)), Value((o_36144 + z_36148)), add(g_36145, Value(y_36149))}; call(a2_36076, undefined, t68654, uint32_t(3)); });
}
// function 112809
Value w4315(const Call& c) { (void)c;     Value q2_36570 = c[0]; 
return Value((Jround((num(element(q2_36570, 1.0)) * 20.0)) / 20.0));
}
// function 112887
Value w4340(const Call& c) { (void)c;   const double g_36697 = num(c.fn->held_()[0]);  Value q2_36698 = c[0]; 
return Value((num(q2_36698) / g_36697));
}
// e 113188
double f4398(Value z_37011, Value card4_36974, double k_36980, double q2_36986) { 
return Jround((((num(z_37011) - num(get(card4_36974, NM(255), SITE(43764)))) * k_36980) / q2_36986));
}
// function 113553
Value w4448(const Call& c) { (void)c;   const Value t_37325 = c.fn->held_()[0];  Value v_37337 = c[0]; Value k_37338 = c[1]; 
return Value(({ double t70771 = (num(v_37337) * 0.55); (t70771 + (num(element(get(t_37325, NM(1038), SITE(44062)), k_37338)) * 0.25)); }));
}
// y 114894
double f4532(double u_37825) { 
return ((4.35 - (0.32 * std::sin((u_37825 * M_PI)))) + (0.1 * u_37825));
}
// function 118832
Value w4717(const Call& c) { (void)c;   const double k_38997 = num(c.fn->held_()[0]);  Value v_38998 = c[0]; 
return Value((num(v_38998) * k_38997));
}
// topH 119124
Value w4763(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_39219 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double n3_39220 = num(c.fn->held_()[1]); const double zH_39102 = num(c.fn->held_()[2]); const Value Ol_39089 = c.fn->held_()[3]; Box* a2_39221 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value z_39247 = c[0]; 
double v_39248 = (num(z_39247) - num(z0_39219->v));
if (((v_39248 >= n3_39220) || less(z_39247, Value((zH_39102 - 6.0)), 0))) {
return null;
}
if ((v_39248 <= 0.0)) {
return ({ const Value t74630 = Ol_39089; ({ const Value t74631[] = {z_39247}; invoke(t74630, NM(980), SITE(46445), t74631, uint32_t(1)); }); });
}
double i_39249 = std::floor(v_39248);
return ({ const Value t74632[] = {element(a2_39221->v, i_39249), element(a2_39221->v, (i_39249 + 1.0)), Value((v_39248 - i_39249))}; call(G.mix3_257, undefined, t74632, uint32_t(3)); });
}
// function 119232
Value w4785(const Call& c) { (void)c;     Value t_39400 = c[0]; 
return Value((-num(t_39400)));
}
// show2 139989
Value f5031(Value x_40881, Value glasses2_40882, Value R5_40883, Value B13_40884, double turn6_40885) { Globals& G = *now_; if (missing(turn6_40885)) turn6_40885 = 1.0; 
if ((!truthy(R5_40883) || !truthy(B13_40884))) {
return undefined;
}
double hand7_40886 = (num(get(R5_40883, NM(681), SITE(47815))) * turn6_40885); Value road6_40887 = (truthy(get(B13_40884, NM(458), SITE(47819))) ? ({ const Value t77186 = ({ Value t77184; t77184 = ({ const Value t77185 = get(R5_40883, NM(1903), SITE(47816)); if (t77185.none()) goto L77183; get(t77185, NM(439), SITE(47817)); }); L77183: t77184; }); truthy(t77186) ? t77186 : listed({Value(74.0), Value(68.0), Value(58.0)}); }) : get(B13_40884, NM(439), SITE(47818))); Value white2_40888 = ({ const Value t77187 = get(R5_40883, NM(297), SITE(47820)); !truthy(t77187) ? t77187 : (truthy(get(B13_40884, NM(458), SITE(47822))) ? listed({Value(176.0), Value(168.0), Value(148.0)}) : get(R5_40883, NM(297), SITE(47821))); }); Value run9_40889 = ({ const Value t77188[] = {get(R5_40883, NM(188), SITE(47823)), Value(22.0), Value(60.0)}; call(G.ease_259, undefined, t77188, uint32_t(3)); });
for (Walk t77189(glasses2_40882); t77189.next();) { Value G17_40890 = t77189.now();
{
double F7_40891 = ({ Value t77190 = get(G17_40890, NM(4), SITE(47824)); (num(t77190) * (truthy(get(G17_40890, NM(1812), SITE(47825))) ? 1.05 : 1.25)); }); double h4_40892 = (truthy(get(G17_40890, NM(1812), SITE(47826))) ? 1.2 : 1.05); double off3_40893 = ({ double t77191 = (num(get(G17_40890, NM(115), SITE(47827))) * turn6_40885); (t77191 * (truthy(get(G17_40890, NM(1812), SITE(47828))) ? 0.42 : 0.98)); }); Value X_40894 = Value(function(w5032, "X", 2, {G17_40890, Value(F7_40891), Value(hand7_40886), R5_40883, Value(off3_40893)}, 2)); Value Y_40895 = Value(function(w5033, "Y", 1, {G17_40890, Value(F7_40891), R5_40883, Value(h4_40892)}, 2));
(void)({ const Value t77192 = x_40881; invoke(t77192, NM(35), SITE(47829), nullptr, uint32_t(0)); });
(void)({ const Value t77193 = x_40881; ({ const Value t77194[] = {({ const Value t77196 = G17_40890; Value t77195 = get(t77196, NM(274), SITE(47830)); if (!truthy(t77195)) { t77195 = ({ const Value t77197[] = {G17_40890}; call(G.glassOf_4541, undefined, t77197, uint32_t(1)); }); set(t77196, NM(274), t77195, SITE(47831)); } t77195; })}; invoke(t77193, NM(317), SITE(47832), t77194, uint32_t(1)); }); });
if (truthy(get(G17_40890, NM(641), SITE(47833)))) {
(void)({ const Value t77198 = x_40881; ({ const Value t77199[] = {({ const Value t77201 = G17_40890; Value t77200 = get(t77201, NM(1091), SITE(47834)); if (!truthy(t77200)) { t77200 = ({ const Value t77202[] = {add(TX(2674), get(G17_40890, NM(641), SITE(47836)))}; construct(global(NM(397), SITE(47837)), t77202, uint32_t(1)); }); set(t77201, NM(1091), t77200, SITE(47835)); } t77200; }), TX(284)}; invoke(t77198, NM(317), SITE(47838), t77199, uint32_t(2)); }); });
}
if (!truthy(get(B13_40884, NM(458), SITE(47839)))) {
{
(void)({ const Value t77204 = ({ const Value t77203[] = {get(B13_40884, NM(79), SITE(47840))}; call(G.css6_4542, undefined, t77203, uint32_t(1)); }); set(x_40881, NM(27), t77204, SITE(47841)); t77204; });
(void)({ const Value t77205 = x_40881; invoke(t77205, NM(180), SITE(47842), nullptr, uint32_t(0)); });
{ double i_40899 = 0.0;
for (; ({ double t77207 = i_40899; less(Value(t77207), lengthOf(G.AT3_4522, SITE(47843)), 0); }); (i_40899 = (i_40899 + 1.0))) {
(void)({ const Value t77208 = x_40881; const Value t77209 = element(t77208, (truthy(i_40899) ? TX(116) : TX(117))); ({ const Value t77210[] = {({ Value t77212 = add(element(get(R5_40883, NM(111), SITE(47844)), 0.0), Value(40.0)); f5032(t77212, ({ Value t77211 = G.AT3_4522; element(t77211, i_40899); }), G17_40890, F7_40891, hand7_40886, R5_40883, off3_40893); }), f5033(({ Value t77213 = G.AT3_4522; element(t77213, i_40899); }), G17_40890, F7_40891, R5_40883, h4_40892)}; call(t77209, t77208, t77210, uint32_t(2)); }); });
} }
{ Value i_40900 = lengthOf(G.AT3_4522, SITE(47845));
for (; truthy(({ const double t77215 = num(i_40900); i_40900 = Value((t77215 - 1.0)); t77215; })); ) {
(void)({ const Value t77216 = x_40881; ({ const Value t77217[] = {({ double t77219 = (num(element(get(R5_40883, NM(111), SITE(47846)), 1.0)) - 40.0); f5032(Value(t77219), ({ Value t77218 = G.AT3_4522; element(t77218, i_40900); }), G17_40890, F7_40891, hand7_40886, R5_40883, off3_40893); }), f5033(({ Value t77220 = G.AT3_4522; element(t77220, i_40900); }), G17_40890, F7_40891, R5_40883, h4_40892)}; invoke(t77216, NM(186), SITE(47847), t77217, uint32_t(2)); }); });
} }
(void)({ const Value t77221 = x_40881; invoke(t77221, NM(185), SITE(47848), nullptr, uint32_t(0)); });
(void)({ const Value t77222 = x_40881; invoke(t77222, NM(182), SITE(47849), nullptr, uint32_t(0)); });
(void)({ const Value t77223[] = {x_40881, R5_40883, X_40894, Y_40895, Value(F7_40891)}; call(G.sides_4544, undefined, t77223, uint32_t(5)); });
}
}
if (truthy(({ const Value t77224 = get(B13_40884, NM(458), SITE(47850)); !truthy(t77224) ? t77224 : get(R5_40883, NM(1903), SITE(47851)); }))) {
(void)f5026(x_40881, R5_40883, X_40894, Y_40895, F7_40891, G17_40890);
}
(void)({ const Value t77228 = ({ const Value t77225[] = {({ const Value t77226 = road6_40887; ({ const Value t77227[] = {Value(function(w5034, "", 1, {}, 2))}; invoke(t77226, NM(16), SITE(47852), t77227, uint32_t(1)); }); })}; call(G.css6_4542, undefined, t77225, uint32_t(1)); }); set(x_40881, NM(27), t77228, SITE(47853)); t77228; });
(void)({ const Value t77229 = x_40881; invoke(t77229, NM(180), SITE(47854), nullptr, uint32_t(0)); });
{ double i_40902 = 0.0;
for (; ({ double t77231 = i_40902; less(Value(t77231), lengthOf(G.AT3_4522, SITE(47855)), 0); }); (i_40902 = (i_40902 + 1.0))) {
(void)({ const Value t77232 = x_40881; const Value t77233 = element(t77232, (truthy(i_40902) ? TX(116) : TX(117))); ({ const Value t77234[] = {({ Value t77236 = element(get(R5_40883, NM(111), SITE(47856)), 0.0); f5032(t77236, ({ Value t77235 = G.AT3_4522; element(t77235, i_40902); }), G17_40890, F7_40891, hand7_40886, R5_40883, off3_40893); }), f5033(({ Value t77237 = G.AT3_4522; element(t77237, i_40902); }), G17_40890, F7_40891, R5_40883, h4_40892)}; call(t77233, t77232, t77234, uint32_t(2)); }); });
} }
{ Value i_40903 = lengthOf(G.AT3_4522, SITE(47857));
for (; truthy(({ const double t77239 = num(i_40903); i_40903 = Value((t77239 - 1.0)); t77239; })); ) {
(void)({ const Value t77240 = x_40881; ({ const Value t77241[] = {({ Value t77243 = element(get(R5_40883, NM(111), SITE(47858)), 1.0); f5032(t77243, ({ Value t77242 = G.AT3_4522; element(t77242, i_40903); }), G17_40890, F7_40891, hand7_40886, R5_40883, off3_40893); }), f5033(({ Value t77244 = G.AT3_4522; element(t77244, i_40903); }), G17_40890, F7_40891, R5_40883, h4_40892)}; invoke(t77240, NM(186), SITE(47859), t77241, uint32_t(2)); }); });
} }
(void)({ const Value t77245 = x_40881; invoke(t77245, NM(185), SITE(47860), nullptr, uint32_t(0)); });
(void)({ const Value t77246 = x_40881; invoke(t77246, NM(182), SITE(47861), nullptr, uint32_t(0)); });
{ double k_40904 = 0.0;
for (; truthy(({ const bool t77248 = (k_40904 < 3.0); !t77248 ? Value(t77248) : lengthOf(get(R5_40883, NM(1151), SITE(47862)), SITE(47863)); })); (k_40904 = (k_40904 + 1.0))) {
{
bool any2_40905 = false;
(void)({ const Value t77249 = x_40881; invoke(t77249, NM(180), SITE(47864), nullptr, uint32_t(0)); });
for (Walk t77250(get(R5_40883, NM(1151), SITE(47865))); t77250.next();) { const Value t77251 = listOf(t77250.now()); Value a2_40906 = element(t77251, 0.0); Value l_40907 = element(t77251, 1.0); Value b_40908 = element(t77251, 2.0); Value r_40909 = element(t77251, 3.0); Value h5_40910 = element(t77251, 4.0); Value d_40911 = element(t77251, 5.0);
{
if (({ double t77252 = (less(d_40911, Value(0.62), 1) ? 2.0 : (less(d_40911, Value(0.3), 1) ? 1.0 : 0.0)); !(t77252 == k_40904); })) {
continue;
}
double p_40912 = Jmax(2.2, num(a2_40906)); double q2_40913 = Jmax(2.2, num(b_40908));
if ((std::fabs((p_40912 - q2_40913)) < 0.05)) {
continue;
}
Value lp_40915 = f5035(p_40912, l_40907, r_40909, a2_40906, b_40908); Value lq_40916 = f5035(q2_40913, l_40907, r_40909, a2_40906, b_40908); double hp_40917 = Jmax(num(h5_40910), (p_40912 * 0.012)); double hq_40918 = Jmax(num(h5_40910), (q2_40913 * 0.012));
(void)({ const Value t77253 = x_40881; ({ const Value t77254[] = {f5032(Value((num(lp_40915) - hp_40917)), Value(p_40912), G17_40890, F7_40891, hand7_40886, R5_40883, off3_40893), f5033(Value(p_40912), G17_40890, F7_40891, R5_40883, h4_40892)}; invoke(t77253, NM(187), SITE(47866), t77254, uint32_t(2)); }); });
(void)({ const Value t77255 = x_40881; ({ const Value t77256[] = {f5032(add(lp_40915, Value(hp_40917)), Value(p_40912), G17_40890, F7_40891, hand7_40886, R5_40883, off3_40893), f5033(Value(p_40912), G17_40890, F7_40891, R5_40883, h4_40892)}; invoke(t77255, NM(186), SITE(47867), t77256, uint32_t(2)); }); });
(void)({ const Value t77257 = x_40881; ({ const Value t77258[] = {f5032(add(lq_40916, Value(hq_40918)), Value(q2_40913), G17_40890, F7_40891, hand7_40886, R5_40883, off3_40893), f5033(Value(q2_40913), G17_40890, F7_40891, R5_40883, h4_40892)}; invoke(t77257, NM(186), SITE(47868), t77258, uint32_t(2)); }); });
(void)({ const Value t77259 = x_40881; ({ const Value t77260[] = {f5032(Value((num(lq_40916) - hq_40918)), Value(q2_40913), G17_40890, F7_40891, hand7_40886, R5_40883, off3_40893), f5033(Value(q2_40913), G17_40890, F7_40891, R5_40883, h4_40892)}; invoke(t77259, NM(186), SITE(47869), t77260, uint32_t(2)); }); });
(void)({ const Value t77261 = x_40881; invoke(t77261, NM(185), SITE(47870), nullptr, uint32_t(0)); });
(void)(any2_40905 = true);
}
}
if (any2_40905) {
{
(void)({ const Value t77264 = ({ const Value t77262[] = {listed({Value(18.0), Value(18.0), Value(20.0)}), ({ Value t77263 = listed({Value(0.18), Value(0.36), Value(0.58)}); element(t77263, k_40904); })}; call(G.css6_4542, undefined, t77262, uint32_t(2)); }); set(x_40881, NM(27), t77264, SITE(47871)); t77264; });
(void)({ const Value t77265 = x_40881; invoke(t77265, NM(182), SITE(47872), nullptr, uint32_t(0)); });
}
}
}
} }
if (truthy(white2_40888)) {
{

const Value t77266 = listOf(get(R5_40883, NM(1096), SITE(47873))); Value on13_40921 = element(t77266, 0.0); Value gap3_40922 = element(t77266, 1.0); Value all6_40923 = add(on13_40921, gap3_40922); double ph_40924 = Jmod(num(add(Value(Jmod(num(get(R5_40883, NM(78), SITE(47874))), num(all6_40923))), all6_40923)), num(all6_40923));
(void)({ const Value t77268 = ({ const Value t77267[] = {white2_40888, Value(0.82)}; call(G.css6_4542, undefined, t77267, uint32_t(2)); }); set(x_40881, NM(27), t77268, SITE(47875)); t77268; });
(void)({ const Value t77269 = x_40881; invoke(t77269, NM(180), SITE(47876), nullptr, uint32_t(0)); });
{ double i_40935 = 0.0;
for (; ({ double t77271 = i_40935; less(Value(t77271), lengthOf(get(R5_40883, NM(987), SITE(47877)), SITE(47878)), 0); }); (void)(i_40935 = (i_40935 + 3.0))) {
if (!truthy(({ Value t77272 = get(R5_40883, NM(987), SITE(47879)); element(t77272, (i_40935 + 2.0)); }))) {
(void)({ Value t77275 = ({ Value t77273 = get(R5_40883, NM(987), SITE(47880)); element(t77273, i_40935); }); f5036(t77275, ({ Value t77274 = get(R5_40883, NM(987), SITE(47881)); element(t77274, (i_40935 + 1.0)); }), 2.2, Value(60.0), Y_40895, x_40881, X_40894, G17_40890, F7_40891, R5_40883, h4_40892, hand7_40886, off3_40893); });
}
} }
if (less(run9_40889, Value(0.98), 0)) {
{
{ double i_40936 = 0.0;
for (; ({ double t77277 = i_40936; less(Value(t77277), lengthOf(get(R5_40883, NM(987), SITE(47882)), SITE(47883)), 0); }); (void)(i_40936 = (i_40936 + 3.0))) {
if (truthy(({ Value t77278 = get(R5_40883, NM(987), SITE(47884)); element(t77278, (i_40936 + 2.0)); }))) {
{
{ Value d_40937 = Value((ph_40924 - num(on13_40921)));
for (; less(d_40937, Value(48.0), 0); (void)(d_40937 = add(d_40937, all6_40923))) {
if (less(add(d_40937, on13_40921), Value(2.3), 1)) {
(void)({ Value t77282 = ({ Value t77280 = get(R5_40883, NM(987), SITE(47885)); element(t77280, i_40936); }); double t77283 = (num(({ Value t77281 = get(R5_40883, NM(987), SITE(47886)); element(t77281, (i_40936 + 1.0)); })) * 1.1); double t77284 = Jmax(2.2, num(d_40937)); f5036(t77282, Value(t77283), t77284, add(d_40937, on13_40921), Y_40895, x_40881, X_40894, G17_40890, F7_40891, R5_40883, h4_40892, hand7_40886, off3_40893); });
}
} }
}
}
} }
}
}
(void)({ const Value t77285 = x_40881; invoke(t77285, NM(182), SITE(47887), nullptr, uint32_t(0)); });
if (less(run9_40889, Value(0.02), 1)) {
{
(void)({ const Value t77287 = ({ const Value t77286[] = {white2_40888, Value((0.4 * num(run9_40889)))}; call(G.css6_4542, undefined, t77286, uint32_t(2)); }); set(x_40881, NM(27), t77287, SITE(47888)); t77287; });
(void)({ const Value t77288 = x_40881; invoke(t77288, NM(180), SITE(47889), nullptr, uint32_t(0)); });
{ double i_40938 = 0.0;
for (; ({ double t77290 = i_40938; less(Value(t77290), lengthOf(get(R5_40883, NM(987), SITE(47890)), SITE(47891)), 0); }); (void)(i_40938 = (i_40938 + 3.0))) {
if (truthy(({ Value t77291 = get(R5_40883, NM(987), SITE(47892)); element(t77291, (i_40938 + 2.0)); }))) {
(void)({ Value t77294 = ({ Value t77292 = get(R5_40883, NM(987), SITE(47893)); element(t77292, i_40938); }); f5036(t77294, ({ Value t77293 = get(R5_40883, NM(987), SITE(47894)); element(t77293, (i_40938 + 1.0)); }), 2.2, Value(60.0), Y_40895, x_40881, X_40894, G17_40890, F7_40891, R5_40883, h4_40892, hand7_40886, off3_40893); });
}
} }
(void)({ const Value t77295 = x_40881; invoke(t77295, NM(182), SITE(47895), nullptr, uint32_t(0)); });
}
}
}
}
for (Walk t77296(get(R5_40883, NM(1431), SITE(47896))); t77296.next();) { Value o_40939 = t77296.now();
{
Value cx_40940 = ({ Value t77297 = get(o_40939, NM(7), SITE(47897)); f5032(t77297, get(o_40939, NM(248), SITE(47898)), G17_40890, F7_40891, hand7_40886, R5_40883, off3_40893); }); Value y_40941 = f5033(get(o_40939, NM(248), SITE(47899)), G17_40890, F7_40891, R5_40883, h4_40892); double k_40942 = (F7_40891 / num(get(o_40939, NM(248), SITE(47900)))); double W9_40943 = (num(get(o_40939, NM(4), SITE(47901))) * k_40942); double H6_40944 = (num(get(o_40939, NM(203), SITE(47902))) * k_40942);
if ((({ Value t77299 = add(cx_40940, Value(W9_40943)); less(t77299, Value(({ Value t77298 = get(G17_40890, NM(7), SITE(47903)); (num(t77298) - (num(get(G17_40890, NM(4), SITE(47904))) * 1.4)); })), 0); }) || ({ double t77301 = (num(cx_40940) - W9_40943); less(Value(t77301), ({ Value t77300 = get(G17_40890, NM(7), SITE(47905)); add(t77300, Value((num(get(G17_40890, NM(4), SITE(47906))) * 1.4))); }), 1); }))) {
continue;
}
if (truthy(get(o_40939, NM(926), SITE(47907)))) {
{
(void)({ const Value t77303 = ({ const Value t77302[] = {get(R5_40883, NM(1019), SITE(47908))}; call(G.css6_4542, undefined, t77302, uint32_t(1)); }); set(x_40881, NM(27), t77303, SITE(47909)); t77303; });
(void)({ const Value t77304 = x_40881; ({ const Value t77305[] = {Value((num(cx_40940) - (W9_40943 * 0.3))), y_40941, Value((W9_40943 * 0.6)), Value((H6_40944 * 0.45))}; invoke(t77304, NM(46), SITE(47910), t77305, uint32_t(4)); }); });
(void)({ const Value t77307 = ({ const Value t77306[] = {get(o_40939, NM(160), SITE(47911))}; call(G.css6_4542, undefined, t77306, uint32_t(1)); }); set(x_40881, NM(27), t77307, SITE(47912)); t77307; });
(void)({ const Value t77308 = x_40881; ({ const Value t77309[] = {Value((num(cx_40940) - W9_40943)), add(y_40941, Value((H6_40944 * 0.32))), Value((2.0 * W9_40943)), Value((H6_40944 * 0.5))}; invoke(t77308, NM(46), SITE(47913), t77309, uint32_t(4)); }); });
(void)({ const Value t77311 = ({ const Value t77310[] = {get(R5_40883, NM(1019), SITE(47914))}; call(G.css6_4542, undefined, t77310, uint32_t(1)); }); set(x_40881, NM(27), t77311, SITE(47915)); t77311; });
(void)({ const Value t77312 = x_40881; invoke(t77312, NM(180), SITE(47916), nullptr, uint32_t(0)); });
(void)({ const Value t77313 = x_40881; ({ const Value t77314[] = {cx_40940, add(y_40941, Value((H6_40944 * 0.9))), Value((H6_40944 * 0.1)), Value(0.0), Value(7.0)}; invoke(t77313, NM(196), SITE(47917), t77314, uint32_t(5)); }); });
(void)({ const Value t77315 = x_40881; invoke(t77315, NM(182), SITE(47918), nullptr, uint32_t(0)); });
}
} else {
{
bool big3_40949 = less(get(o_40939, NM(203), SITE(47919)), Value(2.0), 1);
(void)({ const Value t77317 = ({ const Value t77316[] = {get(R5_40883, NM(1019), SITE(47920))}; call(G.css6_4542, undefined, t77316, uint32_t(1)); }); set(x_40881, NM(27), t77317, SITE(47921)); t77317; });
(void)({ const Value t77318 = x_40881; ({ const Value t77319[] = {Value((num(cx_40940) - (W9_40943 * 0.92))), y_40941, Value((W9_40943 * 1.84)), Value((H6_40944 * 0.2))}; invoke(t77318, NM(46), SITE(47922), t77319, uint32_t(4)); }); });
(void)({ const Value t77321 = ({ const Value t77320[] = {get(o_40939, NM(160), SITE(47923))}; call(G.css6_4542, undefined, t77320, uint32_t(1)); }); set(x_40881, NM(27), t77321, SITE(47924)); t77321; });
double s2_40950 = (big3_40949 ? 0.98 : 0.76); double r4_40951 = (big3_40949 ? 0.5 : 0.56);
(void)({ const Value t77322 = x_40881; invoke(t77322, NM(180), SITE(47925), nullptr, uint32_t(0)); });
(void)({ const Value t77323 = x_40881; ({ const Value t77324[] = {Value((num(cx_40940) - W9_40943)), add(y_40941, Value((H6_40944 * 0.13)))}; invoke(t77323, NM(187), SITE(47926), t77324, uint32_t(2)); }); });
(void)({ const Value t77325 = x_40881; ({ const Value t77326[] = {Value((num(cx_40940) - W9_40943)), add(y_40941, Value((H6_40944 * r4_40951)))}; invoke(t77325, NM(186), SITE(47927), t77326, uint32_t(2)); }); });
(void)({ const Value t77327 = x_40881; ({ const Value t77328[] = {Value((num(cx_40940) - (W9_40943 * s2_40950))), add(y_40941, Value((H6_40944 * 0.96)))}; invoke(t77327, NM(186), SITE(47928), t77328, uint32_t(2)); }); });
(void)({ const Value t77329 = x_40881; ({ const Value t77330[] = {Value((num(cx_40940) - ((W9_40943 * s2_40950) * 0.9))), add(y_40941, Value(H6_40944))}; invoke(t77329, NM(186), SITE(47929), t77330, uint32_t(2)); }); });
(void)({ const Value t77331 = x_40881; ({ const Value t77332[] = {add(cx_40940, Value(((W9_40943 * s2_40950) * 0.9))), add(y_40941, Value(H6_40944))}; invoke(t77331, NM(186), SITE(47930), t77332, uint32_t(2)); }); });
(void)({ const Value t77333 = x_40881; ({ const Value t77334[] = {add(cx_40940, Value((W9_40943 * s2_40950))), add(y_40941, Value((H6_40944 * 0.96)))}; invoke(t77333, NM(186), SITE(47931), t77334, uint32_t(2)); }); });
(void)({ const Value t77335 = x_40881; ({ const Value t77336[] = {add(cx_40940, Value(W9_40943)), add(y_40941, Value((H6_40944 * r4_40951)))}; invoke(t77335, NM(186), SITE(47932), t77336, uint32_t(2)); }); });
(void)({ const Value t77337 = x_40881; ({ const Value t77338[] = {add(cx_40940, Value(W9_40943)), add(y_40941, Value((H6_40944 * 0.13)))}; invoke(t77337, NM(186), SITE(47933), t77338, uint32_t(2)); }); });
(void)({ const Value t77339 = x_40881; invoke(t77339, NM(185), SITE(47934), nullptr, uint32_t(0)); });
(void)({ const Value t77340 = x_40881; invoke(t77340, NM(182), SITE(47935), nullptr, uint32_t(0)); });
(void)({ const Value t77342 = ({ const Value t77341[] = {get(R5_40883, NM(296), SITE(47936))}; call(G.css6_4542, undefined, t77341, uint32_t(1)); }); set(x_40881, NM(27), t77342, SITE(47937)); t77342; });
double t_40952 = (big3_40949 ? 0.86 : 0.93); double e_40953 = (truthy(({ const bool t77343 = big3_40949; !t77343 ? Value(t77343) : get(o_40939, NM(534), SITE(47938)); })) ? 0.5 : r4_40951);
(void)({ const Value t77344 = x_40881; invoke(t77344, NM(180), SITE(47939), nullptr, uint32_t(0)); });
(void)({ const Value t77345 = x_40881; ({ const Value t77346[] = {Value((num(cx_40940) - (W9_40943 * 0.9))), add(y_40941, Value((H6_40944 * e_40953)))}; invoke(t77345, NM(187), SITE(47940), t77346, uint32_t(2)); }); });
(void)({ const Value t77347 = x_40881; ({ const Value t77348[] = {Value((num(cx_40940) - ((W9_40943 * s2_40950) * 0.88))), add(y_40941, Value((H6_40944 * t_40952)))}; invoke(t77347, NM(186), SITE(47941), t77348, uint32_t(2)); }); });
(void)({ const Value t77349 = x_40881; ({ const Value t77350[] = {add(cx_40940, Value(((W9_40943 * s2_40950) * 0.88))), add(y_40941, Value((H6_40944 * t_40952)))}; invoke(t77349, NM(186), SITE(47942), t77350, uint32_t(2)); }); });
(void)({ const Value t77351 = x_40881; ({ const Value t77352[] = {add(cx_40940, Value((W9_40943 * 0.9))), add(y_40941, Value((H6_40944 * e_40953)))}; invoke(t77351, NM(186), SITE(47943), t77352, uint32_t(2)); }); });
(void)({ const Value t77353 = x_40881; invoke(t77353, NM(185), SITE(47944), nullptr, uint32_t(0)); });
(void)({ const Value t77354 = x_40881; invoke(t77354, NM(182), SITE(47945), nullptr, uint32_t(0)); });
}
}
bool lit7_40945 = less(get(R5_40883, NM(224), SITE(47946)), Value(0.12), 1); double r_40946 = Jmax(0.1, ((truthy(get(o_40939, NM(534), SITE(47947))) ? 0.12 : 0.1) * k_40942)); Value yl_40947 = add(y_40941, Value(((truthy(get(o_40939, NM(926), SITE(47949))) ? 0.62 : (less(get(o_40939, NM(203), SITE(47948)), Value(2.8), 1) ? 0.28 : 0.42)) * H6_40944))); Value spots_40948 = (truthy(get(o_40939, NM(926), SITE(47950))) ? listed({Value(0.0)}) : listed({Value((-0.74)), Value(0.74)}));
for (Walk t77355(spots_40948); t77355.next();) { Value u_40954 = t77355.now();
{
if ((truthy(get(o_40939, NM(534), SITE(47952))) ? lit7_40945 : (lit7_40945 || less(get(o_40939, NM(666), SITE(47951)), Value(0.1), 1)))) {
{
Value c2_40955 = (truthy(get(o_40939, NM(534), SITE(47953))) ? listed({Value(255.0), Value(244.0), Value(220.0)}) : listed({Value(255.0), Value(46.0), Value(30.0)}));
(void)({ const Value t77357 = ({ const Value t77356[] = {c2_40955, Value(0.22)}; call(G.css6_4542, undefined, t77356, uint32_t(2)); }); set(x_40881, NM(27), t77357, SITE(47954)); t77357; });
(void)({ const Value t77358 = x_40881; invoke(t77358, NM(180), SITE(47955), nullptr, uint32_t(0)); });
(void)({ const Value t77359 = x_40881; ({ const Value t77360[] = {add(cx_40940, Value((num(u_40954) * W9_40943))), yl_40947, Value((r_40946 * (truthy(get(o_40939, NM(534), SITE(47956))) ? 3.2 : 2.2))), Value(0.0), Value(7.0)}; invoke(t77359, NM(196), SITE(47957), t77360, uint32_t(5)); }); });
(void)({ const Value t77361 = x_40881; invoke(t77361, NM(182), SITE(47958), nullptr, uint32_t(0)); });
(void)({ const Value t77363 = ({ const Value t77362[] = {c2_40955, Value(0.95)}; call(G.css6_4542, undefined, t77362, uint32_t(2)); }); set(x_40881, NM(27), t77363, SITE(47959)); t77363; });
}
} else {
(void)({ const Value t77366 = ({ const Value t77364[] = {(truthy(get(o_40939, NM(534), SITE(47961))) ? ({ const Value t77365 = get(R5_40883, NM(297), SITE(47960)); truthy(t77365) ? t77365 : listed({Value(200.0), Value(204.0), Value(206.0)}); }) : listed({Value(120.0), Value(30.0), Value(26.0)}))}; call(G.css6_4542, undefined, t77364, uint32_t(1)); }); set(x_40881, NM(27), t77366, SITE(47962)); t77366; });
}
(void)({ const Value t77367 = x_40881; invoke(t77367, NM(180), SITE(47963), nullptr, uint32_t(0)); });
(void)({ const Value t77368 = x_40881; ({ const Value t77369[] = {add(cx_40940, Value((num(u_40954) * W9_40943))), yl_40947, Value(r_40946), Value(0.0), Value(7.0)}; invoke(t77368, NM(196), SITE(47964), t77369, uint32_t(5)); }); });
(void)({ const Value t77370 = x_40881; invoke(t77370, NM(182), SITE(47965), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_40939, NM(1902), SITE(47966)))) {
{
(void)({ const Value t77371 = TX(2675); set(x_40881, NM(27), t77371, SITE(47967)); t77371; });
(void)({ const Value t77372 = x_40881; invoke(t77372, NM(180), SITE(47968), nullptr, uint32_t(0)); });
(void)({ const Value t77373 = x_40881; ({ const Value t77374[] = {add(cx_40940, Value(({ double t77375 = ((((less(get(o_40939, NM(1902), SITE(47969)), Value(0.0), 1) ? 1.0 : (-1.0)) * hand7_40886) * W9_40943) * 0.92); (t77375 * (truthy(get(o_40939, NM(534), SITE(47970))) ? 1.0 : (-1.0))); }))), yl_40947, Value((r_40946 * 1.1)), Value(0.0), Value(7.0)}; invoke(t77373, NM(196), SITE(47971), t77374, uint32_t(5)); }); });
(void)({ const Value t77376 = x_40881; invoke(t77376, NM(182), SITE(47972), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t77377 = x_40881; invoke(t77377, NM(40), SITE(47973), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// h4 144562
double f5069(double n3_41265, double seed2_41253) { 
double q2_41266 = (std::sin(((seed2_41253 * 12.9) + (n3_41265 * 78.2))) * 43758.5);
return (q2_41266 - std::floor(q2_41266));
}
// luck 158701
Value f5184(Value n3_41928, Box* die2_41796, Value s2_41922, Value now4_41923) { 
return ({ const Value t79271[] = {({ const Value t79272 = get(s2_41922, NM(137), SITE(49316)); truthy(t79272) ? t79272 : Value(1.0); }), now4_41923, n3_41928}; call(die2_41796->v, undefined, t79271, uint32_t(3)); });
}
// put8 158725
Value f5188(Value t2_41945, Value R5_41939, Box* he2_41806, Box* his2_41807) { 
return (truthy(R5_41939) ? ({ const Value t79281 = ({ const Value t79278 = ({ const Value t79276 = t2_41945; ({ const Value t79277[] = {TX(2880), get(R5_41939, NM(146), SITE(49327))}; invoke(t79276, NM(1573), SITE(49328), t79277, uint32_t(2)); }); }); ({ const Value t79279[] = {TX(2881), ({ const Value t79280[] = {R5_41939}; call(he2_41806->v, undefined, t79280, uint32_t(1)); })}; invoke(t79278, NM(1573), SITE(49329), t79279, uint32_t(2)); }); }); ({ const Value t79282[] = {TX(2882), ({ const Value t79283[] = {R5_41939}; call(his2_41807->v, undefined, t79283, uint32_t(1)); })}; invoke(t79281, NM(1573), SITE(49330), t79282, uint32_t(2)); }); }) : t2_41945);
}
// cost 158377
Value f5229(Value x_42056, Value who3_42057, Box* round53_41811, Box* HANDS2_41779) { Globals& G = *now_; 
return ({ const Value t79571 = ({ const Value t79567[] = {({ Value t79570 = get(x_42056, NM(508), SITE(49643)); add(t79570, Value((equal(who3_42057, TX(2952)) ? 0.0 : ({ double t79569 = ({ Value t79568 = get(x_42056, NM(2036), SITE(49644)); (num(t79568) * G.HOURS3_5027); }); (t79569 * num(get(element(HANDS2_41779->v, who3_42057), NM(1627), SITE(49645)))); })))); })}; call(round53_41811->v, undefined, t79567, uint32_t(1)); }); truthy(t79571) ? t79571 : Value(0.0); });
}
// prize 160237
Value f5339(Value s2_42382, Value v_42383, Value what_42384, Value bonus_42385) { Globals& G = *now_; if (missing(what_42384)) what_42384 = TX(3093); if (missing(bonus_42385)) bonus_42385 = Value(true); 
(void)(v_42383 = Value(Jround(({ double t80397 = ({ Value t80392 = v_42383; (num(t80392) * num((truthy(bonus_42385) ? ({ Value t80391 = G.LEVELPAY_5109; element(t80391, get(s2_42382, NM(449), SITE(50402))); }) : Value(1.0)))); }); (t80397 * (truthy(({ const bool t80396 = equal(what_42384, TX(3093)); !t80396 ? Value(t80396) : ({ Value t80394; t80394 = ({ const Value t80395 = get(s2_42382, NM(2113), SITE(50403)); if (t80395.none()) goto L80393; get(t80395, NM(1999), SITE(50404)); }); L80393: t80394; }); })) ? G.CLUTCHPAY_5112 : 1.0)); }))));
if (truthy(({ const Value t80401 = ({ Value t80399; t80399 = ({ const Value t80400 = get(s2_42382, NM(2113), SITE(50405)); if (t80400.none()) goto L80398; get(t80400, NM(61), SITE(50406)); }); L80398: t80399; }); !truthy(t80401) ? t80401 : Value(equal(what_42384, TX(3093))); }))) {
(void)(v_42383 = Value(Jround(({ Value t80402 = v_42383; (num(t80402) * num(get(get(s2_42382, NM(2113), SITE(50407)), NM(61), SITE(50408)))); }))));
}
(void)f5338(s2_42382, v_42383, what_42384);
if (truthy(({ const Value t80406 = ({ const Value t80403 = get(s2_42382, NM(2038), SITE(50409)); !truthy(t80403) ? t80403 : Value(less(v_42383, Value(0.0), 1)); }); !truthy(t80406) ? t80406 : ({ const Value t80404 = listed({TX(3093), TX(3094)}); ({ const Value t80405[] = {what_42384}; invoke(t80404, NM(306), SITE(50410), t80405, uint32_t(1)); }); }); }))) {
{
double q2_42386 = ({ Value t80407 = get(get(s2_42382, NM(2038), SITE(50411)), NM(12), SITE(50412)); Jmin(num(t80407), Jround((num(v_42383) * 0.3))); });
(void)({ const Value t80408 = get(s2_42382, NM(2038), SITE(50413)); const Value t80410 = get(t80408, NM(12), SITE(50414)); const double t80411 = (num(t80410) - q2_42386); set(t80408, NM(12), Value(t80411), SITE(50415)); t80411; });
(void)f5338(s2_42382, Value((-q2_42386)), TX(3095));
if (less(get(get(s2_42382, NM(2038), SITE(50416)), NM(12), SITE(50417)), Value(0.0), 2)) {
{
(void)({ const Value t80412 = null; set(s2_42382, NM(2038), t80412, SITE(50418)); t80412; });
(void)({ const Value t80413[] = {s2_42382, TX(3096)}; call(G.note_5136, undefined, t80413, uint32_t(2)); });
}
}
}
}
return v_42383;
}
// weekStart 160757
Value f5397(Value s2_42598) { Globals& G = *now_; 
(void)({ const Value t81120 = G.TALE_5326; ({ const Value t81121[] = {s2_42598}; invoke(t81120, NM(1981), SITE(50995), t81121, uint32_t(1)); }); });
(void)({ const double t81122 = G.EVENINGS_5054; set(s2_42598, NM(2036), Value(t81122), SITE(50996)); t81122; });
(void)({ const double t81123 = 0.0; set(s2_42598, NM(2102), Value(t81123), SITE(50997)); t81123; });
(void)({ const bool t81125 = ({ const bool t81124 = false; set(s2_42598, NM(2104), Value(t81124), SITE(50998)); t81124; }); set(s2_42598, NM(2103), Value(t81125), SITE(50999)); t81125; });
Value now4_42599 = ({ const Value t81126[] = {s2_42598}; call(G.stamp2_5173, undefined, t81126, uint32_t(1)); }); Value t_42600 = ({ const Value t81127[] = {s2_42598}; call(G.tier_5229, undefined, t81127, uint32_t(1)); });
for (Walk t81128(get(s2_42598, NM(1431), SITE(51000))); t81128.next();) { Value c2_42604 = t81128.now();
if (truthy(({ const Value t81129 = get(c2_42604, NM(581), SITE(51001)); !truthy(t81129) ? t81129 : Value(less(get(c2_42604, NM(581), SITE(51002)), now4_42599, 2)); }))) {
{
(void)({ const double t81130 = 0.0; set(c2_42604, NM(581), Value(t81130), SITE(51003)); t81130; });
(void)eraseName(c2_42604, NM(2162));
if (truthy(get(c2_42604, NM(1958), SITE(51004)))) {
{
(void)({ const Value t81131[] = {s2_42598, get(c2_42604, NM(1958), SITE(51005))}; call(G.note_5136, undefined, t81131, uint32_t(2)); });
(void)({ const Value t81132 = null; set(c2_42604, NM(1958), t81132, SITE(51006)); t81132; });
}
}
}
}
}
(void)({ const Value t81135 = ({ const Value t81133 = get(s2_42598, NM(1793), SITE(51007)); ({ const Value t81134[] = {Value(function(w5398, "", 1, {now4_42599}, 2))}; invoke(t81133, NM(53), SITE(51008), t81134, uint32_t(1)); }); }); set(s2_42598, NM(1793), t81135, SITE(51009)); t81135; });
Value can5_42601 = ({ const Value t81140 = ({ const Value t81138 = ({ const Value t81136 = global(NM(51), SITE(51010)); ({ const Value t81137[] = {G.CARS4_5070}; invoke(t81136, NM(469), SITE(51011), t81137, uint32_t(1)); }); }); ({ const Value t81139[] = {Value(function(w5399, "", 1, {t_42600}, 2))}; invoke(t81138, NM(53), SITE(51012), t81139, uint32_t(1)); }); }); ({ const Value t81141[] = {global(NM(597), SITE(51013))}; invoke(t81140, NM(16), SITE(51014), t81141, uint32_t(1)); }); });
double guard2_42602 = 0.0;
while ((less(lengthOf(get(s2_42598, NM(1793), SITE(51015)), SITE(51016)), Value(5.0), 0) && (({ const double t81142 = guard2_42602; guard2_42602 = (t81142 + 1.0); t81142; }) < 20.0))) {
{
Box* i_42607 = box(({ const Value t81143[] = {s2_42598, can5_42601}; call(G.pick4_5064, undefined, t81143, uint32_t(2)); }));
if (truthy(({ const Value t81144[] = {s2_42598, Value(0.45)}; call(G.hit_5066, undefined, t81144, uint32_t(2)); }))) {
(void)(i_42607->v = ({ const Value t81145[] = {s2_42598, ({ const Value t81146 = can5_42601; ({ const Value t81147[] = {Value(function(w5400, "", 1, {t_42600}, 2))}; invoke(t81146, NM(53), SITE(51017), t81147, uint32_t(1)); }); })}; call(G.pick4_5064, undefined, t81145, uint32_t(2)); }));
}
if (({ Value t81150 = lengthOf(({ const Value t81148 = get(s2_42598, NM(1793), SITE(51018)); ({ const Value t81149[] = {Value(function(w5401, "", 1, {Value(reinterpret_cast<uint64_t>(i_42607), 0)}, 2))}; invoke(t81148, NM(53), SITE(51019), t81149, uint32_t(1)); }); }), SITE(51020)); less(t81150, Value((1.0 + double((guard2_42602 > 12.0)))), 0); })) {
(void)({ const Value t81151 = get(s2_42598, NM(1793), SITE(51021)); ({ const Value t81152[] = {f5388(s2_42598, i_42607->v, undefined)}; invoke(t81151, NM(2), SITE(51022), t81152, uint32_t(1)); }); });
}
}
}
if ((!truthy(({ const Value t81153 = get(s2_42598, NM(1793), SITE(51023)); ({ const Value t81154[] = {Value(function(w5402, "", 1, {s2_42598}, 2))}; invoke(t81153, NM(56), SITE(51024), t81154, uint32_t(1)); }); })) && !truthy(lengthOf(get(s2_42598, NM(1431), SITE(51025)), SITE(51026))))) {
(void)({ Value t81157 = get(s2_42598, NM(1793), SITE(51027)); ({ const Value t81156 = f5388(s2_42598, ({ const Value t81155[] = {s2_42598, listed({Value(61.0), Value(19.0), Value(14.0)})}; call(G.pick4_5064, undefined, t81155, uint32_t(2)); }), Value(0.7)); put(t81157, Value(0.0), t81156); t81156; }); });
}
(void)({ const Value t81171 = ({ const Value t81169 = ({ const Value t81167 = ({ const Value t81165 = ({ const Value t81158[] = {s2_42598, ({ const Value t81163 = ({ const Value t81161 = ({ const Value t81159 = global(NM(51), SITE(51028)); ({ const Value t81160[] = {G.CARS4_5070}; invoke(t81159, NM(469), SITE(51029), t81160, uint32_t(1)); }); }); ({ const Value t81162[] = {global(NM(597), SITE(51030))}; invoke(t81161, NM(16), SITE(51031), t81162, uint32_t(1)); }); }); ({ const Value t81164[] = {Value(function(w5403, "", 1, {t_42600, s2_42598}, 2))}; invoke(t81163, NM(53), SITE(51032), t81164, uint32_t(1)); }); })}; call(G.shuffle_5067, undefined, t81158, uint32_t(2)); }); ({ const Value t81166[] = {Value(0.0), Value(3.0)}; invoke(t81165, NM(232), SITE(51033), t81166, uint32_t(2)); }); }); ({ const Value t81168[] = {Value(function(w5404, "", 2, {}, 2))}; invoke(t81167, NM(68), SITE(51034), t81168, uint32_t(1)); }); }); ({ const Value t81170[] = {Value(function(w5405, "", 1, {}, 2))}; invoke(t81169, NM(16), SITE(51035), t81170, uint32_t(1)); }); }); set(s2_42598, NM(2110), t81171, SITE(51036)); t81171; });
if ((!truthy(lengthOf(get(s2_42598, NM(1431), SITE(51037)), SITE(51038))) && !truthy(({ const Value t81172 = get(s2_42598, NM(2110), SITE(51039)); ({ const Value t81173[] = {Value(function(w5406, "", 1, {}, 2))}; invoke(t81172, NM(56), SITE(51040), t81173, uint32_t(1)); }); })))) {
(void)({ const Value t81174 = get(s2_42598, NM(2110), SITE(51041)); ({ const Value t81175[] = {made(SHAPE(821), {Value(19.0), Value(60.0), Value(250.0)})}; invoke(t81174, NM(1116), SITE(51042), t81175, uint32_t(1)); }); });
}
{
Value l_42616 = ({ const Value t81176 = G.lands2_5230; ({ const Value t81177[] = {Value(function(w5407, "", 1, {}, 2))}; invoke(t81176, NM(53), SITE(51043), t81177, uint32_t(1)); }); });
Value to2_42617 = ({ const Value t81178 = G.TALE_5326; ({ const Value t81179[] = {s2_42598, Value((less(get(s2_42598, NM(1981), SITE(51044)), Value(10.0), 1) ? 1.0 : 0.0))}; invoke(t81178, NM(1486), SITE(51045), t81179, uint32_t(2)); }); });
(void)({ const Value t81186 = (truthy(({ const Value t81185 = to2_42617; !truthy(t81185) ? t81185 : ({ const Value t81183 = G.lands2_5230; ({ const Value t81184[] = {(equal(to2_42617, TX(214)) ? TX(79) : to2_42617)}; invoke(t81183, NM(306), SITE(51049), t81184, uint32_t(1)); }); }); })) ? to2_42617 : ({ const Value t81182 = element(l_42616, ({ double t81181 = ({ double t81180 = (num(get(s2_42598, NM(422), SITE(51046))) * 2.0); (t81180 + (less(get(s2_42598, NM(1981), SITE(51047)), Value(10.0), 1) ? 1.0 : 0.0)); }); Jmod(t81181, num(lengthOf(l_42616, SITE(51048)))); })); truthy(t81182) ? t81182 : TX(36); })); set(s2_42598, NM(1486), t81186, SITE(51050)); t81186; });
}
if (!(equal(get(s2_42598, NM(422), SITE(51051)), Value(1.0)) && equal(get(s2_42598, NM(1981), SITE(51052)), Value(1.0)))) {
(void)({ const Value t81188 = ({ const Value t81187[] = {s2_42598}; call(G.jobsNow_5218, undefined, t81187, uint32_t(1)); }); set(s2_42598, NM(439), t81188, SITE(51053)); t81188; });
}
(void)({ const Value t81189 = f5409(s2_42598); set(s2_42598, NM(2014), t81189, SITE(51054)); t81189; });
(void)({ const Value t81190 = f5412(s2_42598); set(s2_42598, NM(2111), t81190, SITE(51055)); t81190; });
if (truthy(({ const bool t81193 = (((!truthy(lengthOf(get(s2_42598, NM(2007), SITE(51056)), SITE(51057))) && less(lengthOf(get(s2_42598, NM(2008), SITE(51058)), SITE(51059)), Value(2.0), 0)) && less(get(s2_42598, NM(2112), SITE(51060)), now4_42599, 2)) && ({ Value t81191 = get(s2_42598, NM(1981), SITE(51061)); less(t81191, Value((G.LAST_RACE_5116 - 3.0)), 0); })); !t81193 ? Value(t81193) : ({ const Value t81192[] = {s2_42598, Value((0.1 + (num(get(s2_42598, NM(65), SITE(51062))) / 250.0)))}; call(G.hit_5066, undefined, t81192, uint32_t(2)); }); }))) {
(void)({ const Value t81194 = f5413(s2_42598); set(s2_42598, NM(2007), t81194, SITE(51063)); t81194; });
} else {
if (truthy(({ const Value t81196 = lengthOf(get(s2_42598, NM(2007), SITE(51064)), SITE(51065)); !truthy(t81196) ? t81196 : ({ const Value t81195[] = {s2_42598, Value(0.4)}; call(G.hit_5066, undefined, t81195, uint32_t(2)); }); }))) {
(void)({ const Value t81197 = Value(array()); set(s2_42598, NM(2007), t81197, SITE(51066)); t81197; });
}
}
if (truthy(({ const bool t81199 = (!truthy(get(s2_42598, NM(594), SITE(51067))) && less(get(s2_42598, NM(1981), SITE(51068)), Value(1.0), 1)); !t81199 ? Value(t81199) : ({ const Value t81198[] = {s2_42598, Value(0.33)}; call(G.hit_5066, undefined, t81198, uint32_t(2)); }); }))) {
(void)({ const Value t81200 = f5420(s2_42598); set(s2_42598, NM(594), t81200, SITE(51069)); t81200; });
}
Value cz_42603 = get(get(s2_42598, NM(2006), SITE(51070)), NM(2163), SITE(51071));
if (truthy(({ const Value t81201 = cz_42603; !truthy(t81201) ? t81201 : Value(less(cz_42603, now4_42599, 2)); }))) {
{
(void)eraseName(get(s2_42598, NM(2006), SITE(51072)), NM(2163));
if (truthy(({ const Value t81202[] = {s2_42598, Value(0.67)}; call(G.hit_5066, undefined, t81202, uint32_t(2)); }))) {
{
(void)f5338(s2_42598, Value(550.0), TX(2847));
(void)({ const Value t81203[] = {s2_42598, TX(3234)}; call(G.note_5136, undefined, t81203, uint32_t(2)); });
}
} else {
(void)({ const Value t81204[] = {s2_42598, TX(3235), TX(2826)}; call(G.note_5136, undefined, t81204, uint32_t(3)); });
}
}
}
if (truthy(element(G.T4_5075, (-11.0)))) {
(void)({ const Value t81205 = G.W8_5325; ({ const Value t81206[] = {s2_42598}; invoke(t81205, NM(1981), SITE(51073), t81206, uint32_t(1)); }); });
}
return undefined;
}
// pairOff 162161
Value f5469(Value s2_42843, Value e_42844, Value x_42845, Value y_42846) { Globals& G = *now_; 

return (truthy(get(({ const Value t82003[] = {f5470(x_42845, e_42844, s2_42843), f5470(y_42846, e_42844, s2_42843), made(SHAPE(838), {get(e_42844, NM(2131), SITE(51837)), get(e_42844, NM(572), SITE(51838))})}; call(G.decide_7359, undefined, t82003, uint32_t(3)); }), NM(299), SITE(51839))) ? x_42845 : y_42846);
}
// row7 162920
Value f5549(Value r_43137, Value s2_43095) { Globals& G = *now_; 
return ({ const Value t83433[] = {get(get(r_43137, NM(726), SITE(53322)), NM(65), SITE(53323)), listed({TX(3691), get(get(r_43137, NM(726), SITE(53324)), NM(214), SITE(53325))}), made(SHAPE(870), {({ const Value t83434[] = {get(r_43137, NM(726), SITE(53326)), s2_43095}; call(G.shortly_5307, undefined, t83434, uint32_t(2)); }), get(r_43137, NM(2174), SITE(53327)), get(r_43137, NM(706), SITE(53328))})}; call(G.go_5317, undefined, t83433, uint32_t(3)); });
}
Value w5549(const Call& c) { (void)c; const Value s2_43095 = c.fn->held_()[0]; return Value(f5549(c[0], s2_43095)); }
// function 164549
Value w5667(const Call& c) { (void)c;   const Value V5_43546 = c.fn->held_()[0]; const Value k_43550 = c.fn->held_()[1];  Value p2_43558 = c[0]; 
double D10_43559 = (({ Value t84386 = get(V5_43546, NM(203), SITE(53984)); (num(t84386) - num(get(V5_43546, NM(8), SITE(53985)))); }) / num(k_43550));
(void)({ const Value t84387 = p2_43558; ({ const Value t84388[] = {Value((-0.11)), Value((-D10_43559)), Value(0.22), Value(D10_43559), ({ const Value t84389 = p2_43558; ({ const Value t84390[] = {Value((-0.11)), Value(0.0), Value(0.11), Value(0.0), listed({Value(0.0), TX(1716)}), listed({Value(0.4), TX(3963)}), listed({Value(1.0), TX(1716)})}; invoke(t84389, NM(266), SITE(53986), t84390, uint32_t(7)); }); })}; invoke(t84387, NM(158), SITE(53987), t84388, uint32_t(5)); }); });
(void)({ const Value t84391 = p2_43558; ({ const Value t84392[] = {Value((-0.34)), Value((-0.05)), Value(0.68), Value(0.05), TX(1723)}; invoke(t84391, NM(158), SITE(53988), t84392, uint32_t(5)); }); });
return undefined;
}
// function 165023
Value w5718(const Call& c) { (void)c;     Value q2_43741 = c[0]; 
return listed({get(q2_43741, NM(50), SITE(54175)), q2_43741});
}
// hang2 166152
Value f5803(Value id_44063, Value f3_44064, Value p_44028, Value X_44023, Value B13_44027, Value k_44022, Value P15_44020) { 
Value q2_44065 = f5802(id_44063, P15_44020);
if (truthy(q2_44065)) {
(void)({ const Value t85529 = p_44028; ({ const Value t85530[] = {({ const Value t85531[] = {get(q2_44065, NM(7), SITE(54618))}; call(X_44023, undefined, t85531, uint32_t(1)); }), Value((num(B13_44027) - (num(get(q2_44065, NM(8), SITE(54619))) * num(k_44022)))), f3_44064}; invoke(t85529, NM(54), SITE(54620), t85530, uint32_t(3)); }); });
}
return undefined;
}
// function 167050
Value w5875(const Call& c) { Globals& G = *now_; (void)c;   const double L3_44267 = num(c.fn->held_()[0]);  Value p3_44269 = c[0]; 
return ({ const Value t86400[] = {p3_44269, Value(L3_44267)}; call(G.spanner_1798, undefined, t86400, uint32_t(2)); });
}
// view 168478
Value w6029(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_44710 = c.fn->held_()[0];  Value t_44719 = c[0]; 
return listed({({ const Value t87384[] = {add(get(P15_44710, NM(160), SITE(55633)), Value(0.6)), Value((num(get(P15_44710, NM(160), SITE(55634))) - 0.1)), ({ const Value t87385[] = {t_44719, Value(1.0), Value(3.0)}; call(G.S19_5543, undefined, t87385, uint32_t(3)); })}; call(G.mix25_5538, undefined, t87384, uint32_t(3)); }), Value(1.05), Value(1.5)});
}
// function 168517
Value w6048(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44764 = c[0]; 
return ({ const Value t87467[] = {p2_44764, Value(0.5)}; call(G.sack_1847, undefined, t87467, uint32_t(2)); });
}
// wheels 168891
Value f6117(Value c2_45045) { 
const Value t88021 = c2_45045; needObject(t88021); Value G17_45046 = get(t88021, NM(452), SITE(56076)); Value n3_45047 = get(G17_45046, NM(719), SITE(56077)); Value w_45048 = get(G17_45046, NM(387), SITE(56078)); Value up6_45049 = ({ const Value t88022 = get(c2_45045, NM(664), SITE(56079)); !t88022.none() ? t88022 : Value((equal(get(c2_45045, NM(696), SITE(56080)), TX(2958)) ? 0.5 : 0.2)); }); Value hx7_45050 = get(w_45048, NM(7), SITE(56081)); Value hy2_45051 = add(up6_45049, get(w_45048, NM(158), SITE(56082))); Value r_45052 = get(w_45048, NM(158), SITE(56083)); Value mx_45053 = ({ Value t88023 = add(hx7_45050, r_45052); add(t88023, Value((equal(get(c2_45045, NM(696), SITE(56084)), TX(2958)) ? 0.3 : 0.22))); }); Value pose3_45054 = (equal(get(c2_45045, NM(696), SITE(56085)), TX(2958)) ? TX(212) : TX(4564)); double wait_45055 = ((num(hx7_45050) - (num(r_45052) * 2.0)) - 0.32);
bool one9_45056 = equal(get(G17_45046, NM(57), SITE(56086)), TX(1555)); bool marta_45057 = equal(get(c2_45045, NM(696), SITE(56087)), TX(2958)); double from3_45058 = 3.02; Value light5_45059 = (truthy(get(G17_45046, NM(93), SITE(56088))) ? TX(4484) : TX(4472)); Value gun_45060 = made(SHAPE(143), {TX(4564), TX(4142)}); double CLICK_45061 = 4.62;
return made(SHAPE(891), {TX(3165), listed({add(hx7_45050, Value(0.1)), Value((0.95 + (num(up6_45049) * 0.3))), Value(1.75)}), Value(5.0), listed({Value(2.12), Value(5.0)}), listed({listed({Value(2.6), get(c2_45045, NM(696), SITE(56089)), TX(3165)})}), ({ Arr* t88024 = array(5); spread(t88024, (one9_45056 ? listed({listed({Value(0.03), TX(4565)})}) : ({ const Value t88025 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t88026[] = {Value(function(w6118, "", 1, {}, 2))}; invoke(t88025, NM(16), SITE(56090), t88026, uint32_t(1)); }); }))); t88024->push(listed({Value(1.3), light5_45059, Value((-2.0))})); t88024->push(listed({Value(1.4), TX(4444), Value((-2.0)), Value(0.4), Value((marta_45057 ? 2.18 : 2.97))})); t88024->push(listed({Value(2.95), TX(4484), Value((-7.0))})); spread(t88024, (marta_45057 ? listed({listed({Value(4.05), TX(2745)}), listed({Value(CLICK_45061), TX(4475)})}) : (one9_45056 ? listed({listed({Value((from3_45058 + 0.02)), TX(4565)})}) : ({ const Value t88027 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t88028[] = {Value(function(w6119, "", 1, {Value(from3_45058)}, 2))}; invoke(t88027, NM(16), SITE(56091), t88028, uint32_t(1)); }); })))); Value{t88024}; }), Value(function(w6120, "at", 1, {hx7_45050, Value(marta_45057), mx_45053, hy2_45051, r_45052, Value(wait_45055), Value(from3_45058), Value(one9_45056), c2_45045, pose3_45054, gun_45060, Value(CLICK_45061), up6_45049, n3_45047, G17_45046}, 0))});
}
Value w6117(const Call& c) { (void)c;  return Value(f6117(c[0])); }
// function 168894
Value w6118(const Call& c) { Globals& G = *now_; (void)c;     Value n4_45062 = c[0]; 
return listed({Value((0.02 + (num(n4_45062) * G.NUT_5603))), TX(4564)});
}
// visit2 169980
Value f6223(Value mem_45431, Value room8_45432, Value q2_45433) { Globals& G = *now_; 
Value n3_45434 = ({ Value t88685 = ({ const Value t88683 = mem_45431; Value t88682 = get(t88683, NM(2334), SITE(56432)); if (!truthy(t88682)) { t88682 = Value(object()); set(t88683, NM(2334), t88682, SITE(56433)); } t88682; }); ({ const Value t88684 = add(({ const Value t88681 = element(get(mem_45431, NM(2334), SITE(56431)), room8_45432); truthy(t88681) ? t88681 : Value(0.0); }), Value(1.0)); put(t88685, room8_45432, t88684); t88684; }); }); Value R5_45435 = ({ const Value t88686[] = {({ Value t88691 = ({ double t88688 = (num(n3_45434) * 7.0); add(Value(t88688), ({ const Value t88687 = element(made(SHAPE(1042), {Value(3.0), Value(5.0), Value(11.0)}), room8_45432); truthy(t88687) ? t88687 : Value(0.0); })); }); add(t88691, Value((num(({ const Value t88690 = mem_45431; Value t88689 = get(t88690, NM(137), SITE(56434)); if (!truthy(t88689)) { t88689 = Value(1.0); set(t88690, NM(137), t88689, SITE(56435)); } t88689; })) * 101.0))); })}; call(G.seeded_5638, undefined, t88686, uint32_t(1)); }); Value told5_45436 = ({ const Value t88693 = mem_45431; Value t88692 = get(t88693, NM(2062), SITE(56436)); if (!truthy(t88692)) { t88692 = Value(object()); set(t88693, NM(2062), t88692, SITE(56437)); } t88692; }); Value rare4_45437 = ({ const Value t88695 = mem_45431; Value t88694 = get(t88695, NM(1469), SITE(56438)); if (!truthy(t88694)) { t88694 = Value(object()); set(t88695, NM(1469), t88694, SITE(56439)); } t88694; }); Value said_45438 = ({ const Value t88697 = mem_45431; Value t88696 = get(t88697, NM(2117), SITE(56440)); if (!truthy(t88696)) { t88696 = Value(object()); set(t88697, NM(2117), t88696, SITE(56441)); } t88696; }); Value may_45439 = ({ const Value t88698 = element(G.ROOMS3_5633, room8_45432); ({ const Value t88699[] = {Value(function(w6224, "", 1, {n3_45434, told5_45436, q2_45433}, 2))}; invoke(t88698, NM(53), SITE(56442), t88699, uint32_t(1)); }); }); Value stories_45440 = Value(array());
while (truthy(({ const bool t88700 = less(lengthOf(stories_45440, SITE(56443)), Value(2.0), 0); !t88700 ? Value(t88700) : lengthOf(may_45439, SITE(56444)); }))) {
(void)({ const Value t88701 = stories_45440; ({ Arr* t88702 = array(1); spread(t88702, ({ const Value t88703 = may_45439; ({ const Value t88704[] = {Value(double(i32(({ Value t88705 = call(R5_45435, undefined, nullptr, uint32_t(0)); (num(t88705) * num(lengthOf(may_45439, SITE(56445)))); })) | i32(0.0))), Value(1.0)}; invoke(t88703, NM(344), SITE(56446), t88704, uint32_t(2)); }); })); const Value t88702r = invoke(t88701, NM(2), SITE(56447), t88702->a, uint32_t(t88702->n)); keep(t88702); t88702r; }); });
}
for (Walk t88706(stories_45440); t88706.next();) { Value k_45444 = t88706.now();
(void)({ const Value t88707 = n3_45434; put(told5_45436, k_45444, t88707); t88707; });
}
Value found2_45441 = null;
Value at15_45442 = ({ const Value t88710 = ({ const Value t88708 = global(NM(51), SITE(56448)); ({ const Value t88709[] = {G.RARE5_5634}; invoke(t88708, NM(469), SITE(56449), t88709, uint32_t(1)); }); }); ({ const Value t88711[] = {Value(function(w6225, "", 1, {room8_45432}, 2))}; invoke(t88710, NM(53), SITE(56450), t88711, uint32_t(1)); }); });
for (Walk t88712(at15_45442); t88712.next();) { Value k_45446 = t88712.now();
{
Value p_45447 = call(R5_45435, undefined, nullptr, uint32_t(0));
double long4_45448 = (num(n3_45434) - num(({ const Value t88713 = element(rare4_45437, k_45446); !t88713.none() ? t88713 : Value(0.0); })));
if (truthy(({ const bool t88718 = ((!truthy(found2_45441) && less(p_45447, Value((num(element(element(G.RARE5_5634, k_45446), 1.0)) * (1.0 + (Jmax(0.0, (long4_45448 - 90.0)) / 45.0)))), 0)) && ((num(n3_45434) - num(({ const Value t88714 = element(rare4_45437, k_45446); !t88714.none() ? t88714 : Value((-99.0)); }))) >= 40.0)); !t88718 ? Value(t88718) : ({ const Value t88715 = element(G.RARE5_5634, k_45446); const Value t88716 = element(t88715, Value(2.0)); ({ const Value t88717[] = {q2_45433}; call(t88716, t88715, t88717, uint32_t(1)); }); }); }))) {
{
(void)(found2_45441 = k_45446);
(void)({ const Value t88719 = n3_45434; put(rare4_45437, k_45446, t88719); t88719; });
}
}
}
}
return made(SHAPE(1043), {n3_45434, room8_45432, stories_45440, found2_45441, f6219(said_45438, ({ const Value t88723 = ({ Value t88721; t88721 = ({ const Value t88722 = element(G.OWN9_5582, room8_45432); if (t88722.none()) goto L88720; get(t88722, NM(1395), SITE(56451)); }); L88720: t88721; }); truthy(t88723) ? t88723 : room8_45432; }), TX(4607), n3_45434, R5_45435), R5_45435, Value((truthy(get(q2_45433, NM(2299), SITE(56456))) ? (equal(({ const Value t88724 = get(q2_45433, NM(2299), SITE(56452)); invoke(t88724, NM(2337), SITE(56453), nullptr, uint32_t(0)); }), Value(3.0)) && equal(({ const Value t88725 = get(q2_45433, NM(2299), SITE(56454)); invoke(t88725, NM(2338), SITE(56455), nullptr, uint32_t(0)); }), Value(1.0))) : false)), ({ Value t88726 = listed({TX(3386), TX(4496), TX(4491)}); element(t88726, Jmod(num(n3_45434), 3.0)); })});
}
// sold 171771
Value f6265(Value c2_45670, Value d_45671) { Globals& G = *now_; 
const Value t89111 = c2_45670; needObject(t89111); Value P15_45672 = get(t89111, NM(794), SITE(56775)); Value G17_45673 = get(t89111, NM(452), SITE(56776)); Value a2_45674 = ({ const Value t89112[] = {P15_45672}; call(G.spot4_5697, undefined, t89112, uint32_t(1)); }); bool dealer2_45675 = equal(get(d_45671, NM(696), SITE(56777)), TX(4642)); Value b_45676 = (dealer2_45675 ? TX(4642) : (equal(get(d_45671, NM(696), SITE(56778)), TX(1045)) ? TX(4491) : TX(3386))); Value f3_45677 = get(G17_45673, NM(387), SITE(56779)); Value z_45678 = ({ const Value t89113[] = {b_45676, add(a2_45674, Value(0.2))}; construct(G.Way2_5384, t89113, uint32_t(2)); }); Value X_45679 = add(({ Value t89114 = get(f3_45677, NM(7), SITE(56780)); add(t89114, get(f3_45677, NM(158), SITE(56781))); }), Value(0.2));
(void)({ const Value t89121 = ({ const Value t89119 = ({ const Value t89117 = ({ const Value t89115 = z_45678; ({ const Value t89116[] = {Value((-1.0))}; invoke(t89115, NM(801), SITE(56782), t89116, uint32_t(1)); }); }); ({ const Value t89118[] = {TX(1086), Value(0.8)}; invoke(t89117, NM(1066), SITE(56783), t89118, uint32_t(2)); }); }); ({ const Value t89120[] = {X_45679, Value(1.1)}; invoke(t89119, NM(1062), SITE(56784), t89120, uint32_t(2)); }); }); ({ const Value t89122[] = {Value((-1.0))}; invoke(t89121, NM(801), SITE(56785), t89122, uint32_t(1)); }); });
Value kick_45680 = add(get(z_45678, NM(153), SITE(56786)), Value(0.45));
(void)({ const Value t89129 = ({ const Value t89127 = ({ const Value t89125 = ({ const Value t89123 = z_45678; ({ const Value t89124[] = {TX(1089), Value(1.1)}; invoke(t89123, NM(1066), SITE(56787), t89124, uint32_t(2)); }); }); ({ const Value t89126[] = {(dealer2_45675 ? TX(1253) : TX(1112)), Value(2.0), (dealer2_45675 ? made(SHAPE(140), {TX(102)}) : Value(object()))}; invoke(t89125, NM(1066), SITE(56788), t89126, uint32_t(3)); }); }); ({ const Value t89128[] = {a2_45674, Value(1.2)}; invoke(t89127, NM(1062), SITE(56789), t89128, uint32_t(2)); }); }); ({ const Value t89130[] = {Value(1.0)}; invoke(t89129, NM(801), SITE(56790), t89130, uint32_t(1)); }); });
Value t1_45681 = add(get(z_45678, NM(153), SITE(56791)), Value(1.6));
(void)({ const Value t89133 = ({ const Value t89131 = z_45678; ({ const Value t89132[] = {TX(67), Value(1.2)}; invoke(t89131, NM(1066), SITE(56792), t89132, uint32_t(2)); }); }); ({ const Value t89134[] = {TX(70), Value(5.4)}; invoke(t89133, NM(1066), SITE(56793), t89134, uint32_t(2)); }); });
Value t2_45682 = add(t1_45681, Value(3.4)); bool back5_45683 = equal(get(d_45671, NM(696), SITE(56794)), TX(3973)); Value len0_45684 = get(z_45678, NM(153), SITE(56795));
(void)({ const Value t89140 = ({ const Value t89137 = ({ const Value t89135 = z_45678; ({ const Value t89136[] = {Value((-1.0))}; invoke(t89135, NM(801), SITE(56796), t89136, uint32_t(1)); }); }); ({ const Value t89138[] = {(truthy(({ const Value t89139[] = {G17_45673}; call(G.pushed2_5702, undefined, t89139, uint32_t(1)); })) ? Value((num(get(get(G17_45673, NM(387), SITE(56797)), NM(7), SITE(56798))) - 0.25)) : get(G17_45673, NM(160), SITE(56799))), Value(1.6)}; invoke(t89137, NM(1062), SITE(56800), t89138, uint32_t(2)); }); }); ({ const Value t89141[] = {Value(1.0)}; invoke(t89140, NM(76), SITE(56801), t89141, uint32_t(1)); }); });
Value go4_45685 = add(get(z_45678, NM(153), SITE(56802)), Value(0.4)); Value len2_45686 = add(go4_45685, Value(3.4)); Value foot8_45687 = ({ const Value t89142[] = {G17_45673}; call(G.pushed2_5702, undefined, t89142, uint32_t(1)); }); bool girls_45688 = (equal(get(d_45671, NM(696), SITE(56803)), TX(1045)) && !truthy(foot8_45687)); Value line9_45689 = ({ Value t89143 = made(SHAPE(1054), {TX(4643), TX(4644), TX(4645), TX(4646)}); element(t89143, get(d_45671, NM(696), SITE(56804))); });
return made(SHAPE(1052), {len2_45686, ({ const Value t89144[] = {P15_45672, G17_45673}; call(G.look5_5698, undefined, t89144, uint32_t(2)); }), (girls_45688 ? listed({add(kick_45680, Value(2.2))}) : (truthy(foot8_45687) ? null : listed({add(go4_45685, Value(0.1))}))), Value((truthy(foot8_45687) ? 0.0 : (num(len2_45686) - 0.1))), ({ Arr* t89145 = array(2); t89145->push(listed({(back5_45683 ? add(t1_45681, Value(0.9)) : add(kick_45680, Value(0.5))), b_45676, line9_45689})); spread(t89145, (equal(get(d_45671, NM(696), SITE(56805)), TX(1045)) ? listed({listed({add(kick_45680, Value(3.6)), TX(1045), TX(4647)})}) : (dealer2_45675 ? listed({listed({add(t1_45681, Value(1.2)), b_45676, TX(4648)})}) : Value(array())))); Value{t89145}; }), ({ Arr* t89146 = array(4); t89146->push(listed({kick_45680, TX(4484), Value(0.0), Value(0.6)})); t89146->push(listed({t1_45681, TX(1016), Value(2.0), Value(0.7)})); t89146->push(listed({t2_45682, TX(1283), Value(0.0), Value(0.7)})); spread(t89146, (truthy(foot8_45687) ? Value(array()) : listed({listed({get(z_45678, NM(153), SITE(56806)), TX(1397), Value(0.0), Value(0.4)})}))); Value{t89146}; }), Value(function(w6266, "at", 1, {G17_45673, go4_45685, z_45678, a2_45674, t1_45681, kick_45680, t2_45682, Value(back5_45683), Value(dealer2_45675), len0_45684, d_45671, f3_45677, Value(girls_45688), foot8_45687, b_45676, P15_45672}, 0))});
}
// add10 173953
Value f6338(Value m3_45939, Value k_45940, Value P15_45916, Box* t_45932) { 
(void)({ const Value t89591 = get(P15_45916, NM(550), SITE(57154)); ({ const Value t89592[] = {listed({t_45932->v, m3_45939})}; invoke(t89591, NM(2), SITE(57155), t89592, uint32_t(1)); }); });
(void)({ const Value t89593 = get(P15_45916, NM(2194), SITE(57156)); ({ const Value t89594[] = {listed({t_45932->v, k_45940, Value((equal(k_45940, TX(1283)) ? 0.0 : (equal(k_45940, TX(997)) ? (-5.0) : 4.0))), Value((equal(k_45940, TX(997)) ? 0.5 : 0.75))})}; invoke(t89593, NM(2), SITE(57157), t89594, uint32_t(1)); }); });
return undefined;
}
// head5 176210
Value f6341(Value p_45958, Value f3_45959, Value o_45960) { Globals& G = *now_; 
Value t_45961 = ({ const Value t89638 = get(o_45960, NM(153), SITE(57186)); truthy(t89638) ? t89638 : Value(0.0); }); Value L3_45962 = ({ const Value t89639 = get(f3_45959, NM(49), SITE(57187)); truthy(t89639) ? t89639 : TX(4699); }); Value q2_45963 = get(f3_45959, NM(1173), SITE(57188)); bool shut3_45964 = (equal(get(o_45960, NM(954), SITE(57189)), TX(4700)) || (!equal(get(o_45960, NM(954), SITE(57190)), TX(4598)) && (Jmod(num(add(t_45961, Value((num(get(f3_45959, NM(716), SITE(57191))) * 9.0)))), 4.7) < 0.13))); double talk3_45965 = (truthy(get(o_45960, NM(2357), SITE(57192))) ? (0.5 + ({ double t89642 = (0.5 * num(({ const Value t89640[] = {Value((num(t_45961) * 11.0))}; call(G.sin10_5908, undefined, t89640, uint32_t(1)); }))); (t89642 * num(({ const Value t89641[] = {Value(((num(t_45961) * 3.7) + 1.0))}; call(G.sin10_5908, undefined, t89641, uint32_t(1)); }))); })) : 0.0); double w_45966 = 0.013;
if (equal(get(f3_45959, NM(162), SITE(57193)), TX(4701))) {
{
double v_45973 = ({ double t89647 = (0.03 * num(({ const Value t89643[] = {Value((num(t_45961) * 1.3))}; call(G.sin10_5908, undefined, t89643, uint32_t(1)); }))); (t89647 + ({ double t89646 = (num(({ const Value t89644 = get(o_45960, NM(302), SITE(57194)); truthy(t89644) ? t89644 : Value(0.0); })) * 0.1); (t89646 * (1.0 + (0.4 * num(({ const Value t89645[] = {Value((num(t_45961) * 2.1))}; call(G.sin10_5908, undefined, t89645, uint32_t(1)); }))))); })); });
(void)({ const Value t89648 = p_45958; ({ const Value t89649[] = {listed({listed({Value((-0.36)), Value((-0.02))}), listed({Value(((-0.5) - v_45973)), Value((-0.12))}), listed({Value(((-0.6) - (v_45973 * 2.0))), Value((-0.4))}), listed({Value(((-0.54) - (v_45973 * 2.4))), Value((-0.72))}), listed({Value(((-0.46) - (v_45973 * 2.0))), Value((-0.78))}), listed({Value(((-0.42) - v_45973)), Value((-0.5))}), listed({Value((-0.33)), Value((-0.2))})}), get(f3_45959, NM(194), SITE(57195)), Value(1.0), Value(w_45966)}; invoke(t89648, NM(254), SITE(57196), t89649, uint32_t(4)); }); });
(void)({ const Value t89650 = p_45958; ({ const Value t89651[] = {listed({listed({Value(((-0.45) - (v_45973 * 0.6))), Value((-0.14))}), listed({Value(((-0.52) - (v_45973 * 1.8))), Value((-0.42))}), listed({Value(((-0.5) - (v_45973 * 2.2))), Value((-0.7))})}), get(f3_45959, NM(1207), SITE(57197)), Value(0.022)}; invoke(t89650, NM(204), SITE(57198), t89651, uint32_t(3)); }); });
}
}
if (equal(get(f3_45959, NM(162), SITE(57199)), TX(78))) {
{
(void)({ const Value t89652 = p_45958; ({ const Value t89653[] = {Value((-0.5)), Value(0.12), Value(0.16), get(f3_45959, NM(194), SITE(57200)), Value(1.0), Value(w_45966)}; invoke(t89652, NM(143), SITE(57201), t89653, uint32_t(6)); }); });
(void)({ const Value t89654 = p_45958; ({ const Value t89655[] = {Value((-0.5)), Value(0.12), Value(0.09), Value(0.5), Value(4.0), get(f3_45959, NM(1207), SITE(57202)), Value(0.02)}; invoke(t89654, NM(196), SITE(57203), t89655, uint32_t(7)); }); });
}
}
(void)({ const Value t89656 = p_45958; ({ const Value t89657[] = {(truthy(get(f3_45959, NM(572), SITE(57204))) ? G.SOFT8_5916 : ({ const Value t89658[] = {f3_45959}; call(G.FACE3_5915, undefined, t89658, uint32_t(1)); })), get(f3_45959, NM(90), SITE(57205)), Value(1.0), Value(w_45966)}; invoke(t89656, NM(248), SITE(57206), t89657, uint32_t(4)); }); });
(void)({ const Value t89659 = p_45958; ({ const Value t89660[] = {(truthy(get(f3_45959, NM(572), SITE(57207))) ? TX(4702) : TX(4703)), TX(4704), Value(0.0)}; invoke(t89659, NM(248), SITE(57208), t89660, uint32_t(3)); }); });
(void)({ const Value t89661 = p_45958; ({ const Value t89662[] = {Value(0.2), Value((-0.13)), Value(0.1), Value(0.075), TX(4705), Value(0.0)}; invoke(t89661, NM(247), SITE(57209), t89662, uint32_t(6)); }); });
double wide4_45967 = (equal(get(o_45960, NM(954), SITE(57210)), TX(4598)) ? 0.012 : 0.0); bool down5_45968 = equal(get(o_45960, NM(954), SITE(57211)), TX(2797));
if (shut3_45964) {
(void)({ const Value t89663[] = {p_45958, Value(0.215), Value(0.05), Value(0.265), Value(0.024), Value(0.33), Value(0.045), glue({L3_45962, TX(4706)}), Value(0.016)}; call(G.curve6_5913, undefined, t89663, uint32_t(9)); });
} else {
{
(void)({ const Value t89664 = p_45958; ({ const Value t89665[] = {TX(4707), TX(4708), Value(0.0)}; invoke(t89664, NM(248), SITE(57212), t89665, uint32_t(3)); }); });
(void)({ const Value t89666 = p_45958; ({ const Value t89667[] = {Value((down5_45968 ? 0.292 : 0.3)), Value((down5_45968 ? 0.038 : 0.053)), Value(0.023), TX(4709), Value(0.0)}; invoke(t89666, NM(143), SITE(57213), t89667, uint32_t(5)); }); });
(void)({ const Value t89668[] = {p_45958, Value(0.205), Value(0.048), Value(0.262), Value((((0.1 + wide4_45967) - (0.02 * num(q2_45963))) - (down5_45968 ? 0.03 : 0.0))), Value(0.338), Value(0.058), glue({L3_45962, TX(4706)}), Value(0.017)}; call(G.curve6_5913, undefined, t89668, uint32_t(9)); });
(void)({ const Value t89669[] = {p_45958, Value(0.225), Value(0.034), Value(0.275), Value(0.014), Value(0.325), Value(0.04), glue({L3_45962, TX(4710)}), Value(0.008)}; call(G.curve6_5913, undefined, t89669, uint32_t(9)); });
}
}
if (truthy(get(f3_45959, NM(572), SITE(57214)))) {
{
(void)({ const Value t89670 = p_45958; ({ const Value t89671[] = {listed({listed({Value(0.325), Value(0.06)}), listed({Value(0.362), Value(0.078)})}), glue({L3_45962, TX(4706)}), Value(0.012)}; invoke(t89670, NM(204), SITE(57215), t89671, uint32_t(3)); }); });
(void)({ const Value t89672 = p_45958; ({ const Value t89673[] = {listed({listed({Value(0.3), Value(0.078)}), listed({Value(0.328), Value(0.102)})}), glue({L3_45962, TX(4706)}), Value(0.01)}; invoke(t89672, NM(204), SITE(57216), t89673, uint32_t(3)); }); });
(void)({ const Value t89674[] = {p_45958, Value(0.215), Value(0.085), Value(0.27), Value(0.122), Value(0.33), Value(0.092), glue({L3_45962, TX(4710)}), Value(0.007)}; call(G.curve6_5913, undefined, t89674, uint32_t(9)); });
}
}
double br_45969 = (num(({ const Value t89675 = get(o_45960, NM(2358), SITE(57217)); truthy(t89675) ? t89675 : Value(0.0); })) * 0.03);
(void)({ const Value t89676 = p_45958; ({ const Value t89677[] = {listed({listed({Value(0.185), Value((0.128 - (br_45969 * 0.3)))}), listed({Value(0.26), Value(((truthy(get(f3_45959, NM(572), SITE(57218))) ? 0.172 : 0.162) + br_45969))}), listed({Value(0.35), Value((0.135 + (br_45969 * 1.4)))})}), (truthy(({ const Value t89678 = get(f3_45959, NM(109), SITE(57222)); truthy(t89678) ? t89678 : Value(equal(get(f3_45959, NM(162), SITE(57223)), TX(4714))); })) ? get(f3_45959, NM(194), SITE(57219)) : (less(get(f3_45959, NM(1173), SITE(57221)), Value(0.6), 1) ? TX(4711) : (less(get(f3_45959, NM(1173), SITE(57220)), Value(0.4), 1) ? TX(4712) : TX(4713)))), Value((truthy(get(f3_45959, NM(202), SITE(57224))) ? 0.02 : 0.034))}; invoke(t89676, NM(204), SITE(57225), t89677, uint32_t(3)); }); });
if (truthy(get(f3_45959, NM(572), SITE(57226)))) {
{
(void)({ const Value t89679 = p_45958; ({ const Value t89680[] = {TX(4715), TX(4716), Value(0.0)}; invoke(t89679, NM(248), SITE(57227), t89680, uint32_t(3)); }); });
(void)({ const Value t89681 = p_45958; ({ const Value t89682[] = {TX(4717), TX(4718), Value(0.0)}; invoke(t89681, NM(248), SITE(57228), t89682, uint32_t(3)); }); });
}
}
double m3_45970 = (0.02 * talk3_45965); double sm_45971 = (equal(get(o_45960, NM(958), SITE(57230)), TX(4720)) ? 0.03 : (equal(get(o_45960, NM(958), SITE(57229)), TX(4719)) ? (-0.02) : 0.0)); double X_45972 = (truthy(get(f3_45959, NM(202), SITE(57231))) ? 0.37 : 0.39);
if ((talk3_45965 > 0.15)) {
(void)({ const Value t89683 = p_45958; ({ const Value t89684[] = {listed({listed({Value((X_45972 + 0.02)), Value((-0.25))}), listed({Value((X_45972 - 0.07)), Value(((-0.262) + sm_45971))}), listed({Value((X_45972 + 0.01)), Value(((-0.275) - (m3_45970 * 1.6)))})}), TX(4721), Value(0.0)}; invoke(t89683, NM(254), SITE(57232), t89684, uint32_t(3)); }); });
}
(void)({ const Value t89685[] = {p_45958, Value((X_45972 + 0.012)), Value((-0.262)), Value((X_45972 - 0.05)), Value(((-0.268) - (sm_45971 * 0.4))), Value((X_45972 - 0.1)), Value(((-0.262) + sm_45971)), glue({L3_45962, TX(4722)}), Value(0.013)}; call(G.curve6_5913, undefined, t89685, uint32_t(9)); });
(void)({ const Value t89686[] = {p_45958, Value((X_45972 + 0.035)), Value((-0.166)), Value((X_45972 + 0.0)), Value((-0.15)), Value((X_45972 + 0.012)), Value((-0.12)), glue({L3_45962, TX(4723)}), Value(0.01)}; call(G.curve6_5913, undefined, t89686, uint32_t(9)); });
if (less(q2_45963, Value(0.3), 1)) {
{
double a2_45974 = (Jmin(1.0, num(q2_45963)) * 0.62);
for (Walk t89687(listed({listed({Value(0.075), Value(0.1)}), listed({Value(0.04), Value(0.03)}), listed({Value(0.01), Value((-0.03))})})); t89687.next();) { const Value t89688 = listOf(t89687.now()); Value u_45975 = element(t89688, 0.0); Value v_45976 = element(t89688, 1.0);
(void)({ const Value t89689[] = {p_45958, Value(0.19), Value((0.05 + (num(v_45976) * 0.2))), Value(0.15), add(u_45975, Value(0.01)), Value((0.11 + (0.02 * (1.0 - num(q2_45963))))), add(u_45975, Value((num(v_45976) * 0.4))), glue({L3_45962, Value((a2_45974 * 0.8)), TX(22)}), Value(0.009)}; call(G.curve6_5913, undefined, t89689, uint32_t(9)); });
}
(void)({ const Value t89690[] = {p_45958, Value(0.225), Value(0.01), Value(0.27), Value((-0.03)), Value(0.325), Value((-0.005)), glue({L3_45962, Value((a2_45974 * 0.8)), TX(22)}), Value(0.01)}; call(G.curve6_5913, undefined, t89690, uint32_t(9)); });
(void)({ const Value t89691[] = {p_45958, Value(0.36), Value((-0.12)), Value(0.28), Value((-0.17)), Value(0.285), Value((-0.3)), glue({L3_45962, Value(a2_45974), TX(22)}), Value(0.012)}; call(G.curve6_5913, undefined, t89691, uint32_t(9)); });
if (!truthy(get(f3_45959, NM(109), SITE(57233)))) {
for (Walk t89692(listed({Value(0.24), Value(0.3)})); t89692.next();) { Value v_45977 = t89692.now();
(void)({ const Value t89693[] = {p_45958, Value(0.2), v_45977, Value(0.29), add(v_45977, Value(0.02)), Value(0.36), Value((num(v_45977) - 0.015)), glue({L3_45962, Value((a2_45974 * 0.6)), TX(22)}), Value(0.009)}; call(G.curve6_5913, undefined, t89693, uint32_t(9)); });
}
}
(void)({ const Value t89694[] = {p_45958, Value(0.04), Value((-0.62)), Value(0.1), Value((-0.66)), Value(0.13), Value((-0.74)), glue({L3_45962, Value((a2_45974 * 0.7)), TX(22)}), Value(0.01)}; call(G.curve6_5913, undefined, t89694, uint32_t(9)); });
}
}
if (less(q2_45963, Value(0.65), 1)) {
{
(void)({ const Value t89695[] = {p_45958, Value(0.1), Value((-0.2)), Value(0.14), Value((-0.34)), Value(0.2), Value((-0.4)), glue({L3_45962, TX(4710)}), Value(0.011)}; call(G.curve6_5913, undefined, t89695, uint32_t(9)); });
(void)({ const Value t89696[] = {p_45958, Value(0.28), Value((-0.3)), Value(0.25), Value((-0.38)), Value(0.28), Value((-0.44)), glue({L3_45962, TX(4710)}), Value(0.01)}; call(G.curve6_5913, undefined, t89696, uint32_t(9)); });
for (Walk t89697(listed({listed({Value(0.16), Value((-0.06))}), listed({Value(0.12), Value(0.22)}), listed({Value((-0.02)), Value(0.3)})})); t89697.next();) { const Value t89698 = listOf(t89697.now()); Value u_45978 = element(t89698, 0.0); Value v_45979 = element(t89698, 1.0);
(void)({ const Value t89699 = p_45958; ({ const Value t89700[] = {u_45978, v_45979, Value(0.014), Value(0.01), TX(4724), Value(0.0)}; invoke(t89699, NM(247), SITE(57234), t89700, uint32_t(6)); }); });
}
}
}
if (truthy(get(f3_45959, NM(2359), SITE(57235)))) {
{ double i_45980 = 0.0;
for (; (i_45980 < 26.0); (i_45980 = (i_45980 + 1.0))) {
(void)({ const Value t89702 = p_45958; ({ const Value t89703[] = {Value((0.06 + ((Jmod((i_45980 * 37.0), 29.0) / 29.0) * 0.3))), Value(((-0.46) + ((Jmod((i_45980 * 17.0), 23.0) / 23.0) * 0.17))), Value(0.008), Value(0.008), TX(4725), Value(0.0)}; invoke(t89702, NM(158), SITE(57236), t89703, uint32_t(6)); }); });
} }
}
if (truthy(get(f3_45959, NM(165), SITE(57237)))) {
{
(void)({ const Value t89704 = p_45958; ({ const Value t89705[] = {TX(4726), get(f3_45959, NM(194), SITE(57238)), Value(0.0)}; invoke(t89704, NM(248), SITE(57239), t89705, uint32_t(3)); }); });
(void)({ const Value t89706 = p_45958; ({ const Value t89707[] = {listed({listed({Value(0.39), Value((-0.262))}), listed({Value(0.3), Value((-0.265))})}), TX(4727), Value(0.012)}; invoke(t89706, NM(204), SITE(57240), t89707, uint32_t(3)); }); });
}
}
if (truthy(get(f3_45959, NM(824), SITE(57241)))) {
(void)({ const Value t89708 = p_45958; ({ const Value t89709[] = {TX(4728), get(f3_45959, NM(824), SITE(57242)), TX(4729), Value(0.008)}; invoke(t89708, NM(248), SITE(57243), t89709, uint32_t(4)); }); });
}
if (((!equal(get(f3_45959, NM(162), SITE(57244)), TX(77)) && !equal(get(f3_45959, NM(162), SITE(57245)), TX(4730))) && !equal(get(f3_45959, NM(162), SITE(57246)), TX(2471)))) {
{
(void)({ const Value t89710 = p_45958; ({ const Value t89711[] = {TX(4731), get(f3_45959, NM(90), SITE(57247)), glue({L3_45962, TX(4732)}), Value(0.011)}; invoke(t89710, NM(248), SITE(57248), t89711, uint32_t(4)); }); });
(void)({ const Value t89712[] = {p_45958, Value((-0.03)), Value(0.03), Value((-0.1)), Value(0.02), Value((-0.06)), Value((-0.08)), glue({L3_45962, TX(4733)}), Value(0.01)}; call(G.curve6_5913, undefined, t89712, uint32_t(9)); });
}
}
if (truthy(({ Value t89713 = G.HAIR5_5917; element(t89713, get(f3_45959, NM(162), SITE(57249))); }))) {
{
(void)({ const Value t89714 = p_45958; ({ const Value t89715[] = {({ Value t89716 = G.HAIR5_5917; element(t89716, get(f3_45959, NM(162), SITE(57250))); }), get(f3_45959, NM(194), SITE(57251)), Value(1.0), Value(w_45966)}; invoke(t89714, NM(248), SITE(57252), t89715, uint32_t(4)); }); });
Value g_45981 = get(f3_45959, NM(1207), SITE(57253));
if (truthy(g_45981)) {
for (Walk t89717(listed({listed({Value(0.2), Value(0.39), Value((-0.1)), Value(0.46), Value((-0.38)), Value(0.18)}), listed({Value(0.1), Value(0.3), Value((-0.12)), Value(0.36), Value((-0.34)), Value(0.06)}), listed({Value((-0.1)), Value(0.47), Value((-0.36)), Value(0.38), Value((-0.44)), Value(0.06)})})); t89717.next();) { const Value t89718 = listOf(t89717.now()); Value a2_45982 = element(t89718, 0.0); Value b_45983 = element(t89718, 1.0); Value c2_45984 = element(t89718, 2.0); Value d_45985 = element(t89718, 3.0); Value u_45986 = element(t89718, 4.0); Value v_45987 = element(t89718, 5.0);
(void)({ const Value t89719[] = {p_45958, a2_45982, b_45983, c2_45984, d_45985, u_45986, v_45987, g_45981, Value(0.02)}; call(G.curve6_5913, undefined, t89719, uint32_t(9)); });
}
}
}
}
if (equal(get(f3_45959, NM(162), SITE(57254)), TX(4714))) {
(void)({ const Value t89720 = p_45958; ({ const Value t89721[] = {listed({listed({Value(0.14), Value(0.5)}), listed({Value(0.3), Value(0.36)}), listed({Value(0.37), Value(0.24)})}), TX(4734), Value(0.012)}; invoke(t89720, NM(204), SITE(57255), t89721, uint32_t(3)); }); });
}
if (truthy(get(f3_45959, NM(109), SITE(57256)))) {
{
(void)({ const Value t89722 = p_45958; ({ const Value t89723[] = {TX(4735), get(f3_45959, NM(109), SITE(57257)), Value(1.0), Value(w_45966)}; invoke(t89722, NM(248), SITE(57258), t89723, uint32_t(4)); }); });
(void)({ const Value t89724 = p_45958; ({ const Value t89725[] = {TX(4736), get(f3_45959, NM(109), SITE(57259)), Value(1.0), Value(w_45966)}; invoke(t89724, NM(248), SITE(57260), t89725, uint32_t(4)); }); });
(void)({ const Value t89726[] = {p_45958, Value((-0.44)), Value(0.22), Value(0.0), Value(0.34), Value(0.36), Value(0.3), TX(4737), Value(0.014)}; call(G.curve6_5913, undefined, t89726, uint32_t(9)); });
}
}
if (equal(get(f3_45959, NM(162), SITE(57261)), TX(4730))) {
{
(void)({ const Value t89727 = p_45958; ({ const Value t89728[] = {TX(4738), get(f3_45959, NM(1160), SITE(57262)), Value(1.0), Value(w_45966)}; invoke(t89727, NM(248), SITE(57263), t89728, uint32_t(4)); }); });
(void)({ const Value t89729 = p_45958; ({ const Value t89730[] = {TX(4739), get(f3_45959, NM(224), SITE(57264)), Value(0.0)}; invoke(t89729, NM(248), SITE(57265), t89730, uint32_t(3)); }); });
}
}
if (equal(get(f3_45959, NM(162), SITE(57266)), TX(2471))) {
{
(void)({ const Value t89731 = p_45958; ({ const Value t89732[] = {TX(4740), get(f3_45959, NM(1160), SITE(57267)), Value(1.0), Value(w_45966)}; invoke(t89731, NM(248), SITE(57268), t89732, uint32_t(4)); }); });
(void)({ const Value t89733[] = {p_45958, Value(0.34), Value(0.3), Value(0.14), Value(0.22), Value(0.06), Value((-0.2)), TX(4741), Value(0.024)}; call(G.curve6_5913, undefined, t89733, uint32_t(9)); });
(void)({ const Value t89734 = p_45958; ({ const Value t89735[] = {TX(4742), get(f3_45959, NM(194), SITE(57269)), Value(0.0)}; invoke(t89734, NM(248), SITE(57270), t89735, uint32_t(3)); }); });
}
}
if (truthy(get(f3_45959, NM(572), SITE(57271)))) {
{
(void)({ const Value t89736 = p_45958; ({ const Value t89737[] = {listed({listed({Value((-0.045)), Value((-0.145))}), listed({Value((-0.045)), Value((-0.18))})}), TX(4743), Value(0.008)}; invoke(t89736, NM(204), SITE(57272), t89737, uint32_t(3)); }); });
(void)({ const Value t89738 = p_45958; ({ const Value t89739[] = {Value((-0.045)), Value((-0.195)), Value(0.02), TX(4303), Value(1.0), Value(0.006)}; invoke(t89738, NM(143), SITE(57273), t89739, uint32_t(6)); }); });
}
}
if (truthy(get(f3_45959, NM(1042), SITE(57274)))) {
(void)({ const Value t89740 = p_45958; ({ const Value t89741[] = {Value(0.01), Value((-0.16)), Value(0.028), TX(4741), Value(1.0), Value(0.008)}; invoke(t89740, NM(143), SITE(57275), t89741, uint32_t(6)); }); });
}
if (truthy(get(f3_45959, NM(2360), SITE(57276)))) {
{
(void)({ const Value t89742 = p_45958; ({ const Value t89743[] = {Value(0.275), Value(0.035), Value(0.095), G.lens4_5914, TX(4744), Value(0.016)}; invoke(t89742, NM(143), SITE(57277), t89743, uint32_t(6)); }); });
(void)({ const Value t89744 = p_45958; ({ const Value t89745[] = {listed({listed({Value(0.18), Value(0.045)}), listed({Value((-0.05)), Value(0.06)})}), TX(4744), Value(0.014)}; invoke(t89744, NM(204), SITE(57278), t89745, uint32_t(3)); }); });
(void)({ const Value t89746 = p_45958; ({ const Value t89747[] = {listed({listed({Value(0.365), Value(0.055)}), listed({Value(0.41), Value(0.05)})}), TX(4744), Value(0.014)}; invoke(t89746, NM(204), SITE(57279), t89747, uint32_t(3)); }); });
(void)({ const Value t89748 = p_45958; ({ const Value t89749[] = {listed({listed({Value(0.235), Value(0.01)}), listed({Value(0.27), Value(0.085)})}), TX(4570), Value(0.014)}; invoke(t89748, NM(204), SITE(57280), t89749, uint32_t(3)); }); });
}
}
if (truthy(get(o_45960, NM(520), SITE(57281)))) {
{ double i_45988 = 0.0;
for (; (i_45988 < 4.0); (i_45988 = (i_45988 + 1.0))) {
{
double u_45989 = Jmod(({ double t89751 = (num(t_45961) * 0.5); (t89751 + (i_45988 * 0.27)); }), 1.0);
(void)({ const Value t89752 = p_45958; ({ const Value t89753[] = {Value((0.24 + (0.05 * i_45988))), Value((0.3 - (0.8 * u_45989))), Value(0.008), Value(0.018), TX(4745), Value(0.0)}; invoke(t89752, NM(247), SITE(57282), t89753, uint32_t(6)); }); });
}
} }
}
if (truthy(get(o_45960, NM(2361), SITE(57283)))) {
{
Value u_45990 = ({ const Value t89754[] = {Value(((num(t_45961) - 0.6) / 5.0))}; call(G.clamp8_1757, undefined, t89754, uint32_t(1)); });
(void)({ const Value t89755 = p_45958; ({ const Value t89756[] = {Value((0.27 - (0.01 * num(u_45990)))), Value((0.0 - (0.3 * num(u_45990)))), Value(0.011), Value(0.018), TX(4746), Value(0.0)}; invoke(t89755, NM(247), SITE(57284), t89756, uint32_t(6)); }); });
}
}
return undefined;
}
// ring6 183192
Value f6446() { Globals& G = *now_; 
Value e_46378 = (truthy(({ const bool t91627 = (equal(get(G.S36_6039, NM(348), SITE(59320)), TX(39)) && equal(get(G.S36_6039, NM(1158), SITE(59321)), TX(39))); !t91627 ? Value(t91627) : get(G.venue_6331, NM(151), SITE(59322)); })) ? get(G.venue_6331, NM(220), SITE(59319)) : listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)})); Value k_46379 = ({ const Value t91628 = e_46378; invoke(t91628, NM(17), SITE(59323), nullptr, uint32_t(0)); });
if (truthy(({ const bool t91630 = equal(k_46379, G.rung_6383); !t91630 ? Value(t91630) : ({ const bool t91629 = !truthy(element(e_46378, 0.0)); t91629 ? Value(t91629) : Value(Jmod((G.rings3_6384 = (G.rings3_6384 + 1.0)), 60.0)); }); }))) {
return undefined;
}
if (truthy(({ const bool t91631 = !equal(k_46379, G.rung_6383); t91631 ? Value(t91631) : element(e_46378, 0.0); }))) {
{
if ((equal(get(G.S36_6039, NM(1158), SITE(59324)), TX(2859)) && !truthy(element(e_46378, 0.0)))) {
(void)({ const Value t91632 = null; set(G.tour_6330, NM(220), t91632, SITE(59325)); t91632; });
}
(void)({ const Value t91633 = G.host3_6020; ({ const Value t91634[] = {TX(5088), made(SHAPE(1114), {element(e_46378, 0.0), element(e_46378, 1.0), element(e_46378, 2.0), element(e_46378, 3.0)})}; invoke(t91633, NM(2387), SITE(59326), t91634, uint32_t(2)); }); });
}
}
(void)(G.rung_6383 = k_46379);
return undefined;
}
// angle 183418
Value w6458(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.tilt_6241, NM(2491), SITE(59616));
}
// pad 183424
Value w6460(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(get(G.pad2_6356, NM(132), SITE(59632))) ? made(SHAPE(1119), {({ const Value t91907 = G.pad2_6356; ({ const Value t91908[] = {add(TX(246), ({ const Value t91909 = G.pad2_6356; invoke(t91909, NM(2024), SITE(59619), nullptr, uint32_t(0)); }))}; invoke(t91907, NM(65), SITE(59620), t91908, uint32_t(1)); }); }), ({ const Value t91910 = G.pad2_6356; ({ const Value t91911[] = {add(TX(246), ({ const Value t91912 = G.pad2_6356; invoke(t91912, NM(1222), SITE(59621), nullptr, uint32_t(0)); }))}; invoke(t91910, NM(65), SITE(59622), t91911, uint32_t(1)); }); }), ({ const Value t91913 = G.pad2_6356; ({ const Value t91914[] = {TX(4984)}; invoke(t91913, NM(65), SITE(59623), t91914, uint32_t(1)); }); }), f6456(get(get(G.pad2_6356, NM(16), SITE(59624)), NM(1943), SITE(59625))), f6456(get(get(G.pad2_6356, NM(16), SITE(59626)), NM(666), SITE(59627))), f6456(get(get(G.pad2_6356, NM(16), SITE(59628)), NM(664), SITE(59629))), f6456(get(get(G.pad2_6356, NM(16), SITE(59630)), NM(919), SITE(59631)))}) : null);
}
// begin 369
Value w6517(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(4), SITE(60004)))) {
return null;
}
if (truthy(({ const Value t92276 = get(G.CHIP_43, NM(312), SITE(60005)); !truthy(t92276) ? t92276 : Value(equal(get(get(G.CHIP_43, NM(312), SITE(60006)), NM(2267), SITE(60007)), self)); }))) {
{
Value x2_46503 = ({ const Value t92277 = get(G.CHIP_43, NM(312), SITE(60008)); ({ const Value t92278[] = {Value(Jround(({ Value t92279 = get(self, NM(4), SITE(60009)); (num(t92279) * num(get(self, NM(248), SITE(60010)))); }))), Value(Jround(({ Value t92281 = ({ Value t92280 = get(self, NM(203), SITE(60011)); add(t92280, get(self, NM(665), SITE(60012))); }); (num(t92281) * num(get(self, NM(248), SITE(60013)))); })))}; invoke(t92277, NM(1224), SITE(60014), t92278, uint32_t(2)); }); });
(void)({ const Value t92282 = x2_46503; ({ const Value t92283[] = {get(self, NM(248), SITE(60015)), Value(0.0), Value(0.0), get(self, NM(248), SITE(60016)), Value(0.0), Value(0.0)}; invoke(t92282, NM(568), SITE(60017), t92283, uint32_t(6)); }); });
return x2_46503;
}
}
Value x_46500 = get(self, NM(7), SITE(60018)); double W9_46501 = Jround(({ Value t92284 = get(self, NM(4), SITE(60019)); (num(t92284) * num(get(self, NM(248), SITE(60020)))); })); double H6_46502 = Jround(({ Value t92286 = ({ Value t92285 = get(self, NM(203), SITE(60021)); add(t92285, get(self, NM(665), SITE(60022))); }); (num(t92286) * num(get(self, NM(248), SITE(60023)))); }));
if ((!equal(get(get(self, NM(350), SITE(60024)), NM(29), SITE(60025)), Value(W9_46501)) || !equal(get(get(self, NM(350), SITE(60026)), NM(42), SITE(60027)), Value(H6_46502)))) {
{
(void)({ const double t92287 = W9_46501; set(get(self, NM(350), SITE(60028)), NM(29), Value(t92287), SITE(60029)); t92287; });
(void)({ const double t92288 = H6_46502; set(get(self, NM(350), SITE(60030)), NM(42), Value(t92288), SITE(60031)); t92288; });
}
}
(void)({ const Value t92289 = x_46500; ({ const Value t92290[] = {get(self, NM(248), SITE(60032)), Value(0.0), Value(0.0), get(self, NM(248), SITE(60033)), Value(0.0), Value(0.0)}; invoke(t92289, NM(568), SITE(60034), t92290, uint32_t(6)); }); });
(void)({ const Value t92291 = x_46500; ({ const Value t92292[] = {Value(0.0), Value(0.0), get(self, NM(4), SITE(60035)), ({ Value t92293 = get(self, NM(203), SITE(60036)); add(t92293, get(self, NM(665), SITE(60037))); })}; invoke(t92291, NM(1835), SITE(60038), t92292, uint32_t(4)); }); });
return x_46500;
}
// c2 522
Value f6534(Value v_46566, Value unit3_46558) { Globals& G = *now_; 
return ({ const Value t92427 = G.U_21; ({ const Value t92428[] = {unit3_46558, v_46566}; invoke(t92427, NM(329), SITE(60165), t92428, uint32_t(2)); }); });
}
// function 1068
Value w6630(const Call& c) { (void)c;   const Value all6_46911 = c.fn->held_()[0]; const double ch2_46917 = num(c.fn->held_()[1]); const double foot8_46921 = num(c.fn->held_()[2]); const double fs_46920 = num(c.fn->held_()[3]); const double over23_46922 = num(c.fn->held_()[4]); const Value cw_46916 = c.fn->held_()[5]; const Value row7_46915 = c.fn->held_()[6]; const Value h4_46913 = c.fn->held_()[7]; const double L3_46914 = num(c.fn->held_()[8]); const Value w_46912 = c.fn->held_()[9]; const double y02_46918 = num(c.fn->held_()[10]);  Value b_46937 = c[0]; 
return ({ const Value t93193 = all6_46911; ({ const Value t93194[] = {Value(function(w6631, "", 2, {Value(ch2_46917), Value(foot8_46921), b_46937, Value(fs_46920), Value(over23_46922), cw_46916, row7_46915, h4_46913, Value(L3_46914), w_46912, Value(y02_46918)}, 2))}; invoke(t93193, NM(21), SITE(60875), t93194, uint32_t(1)); }); });
}
// constructor 1194
Value w6642(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_47037 = c[0]; 
(void)({ const Value t93402 = ({ const Value t93401[] = {el2_47037}; construct(G.Surface_48, t93401, uint32_t(1)); }); set(self, NM(78), t93402, SITE(61045)); t93402; });
(void)({ const Value t93403 = construct(G.Calm_54, nullptr, uint32_t(0)); set(self, NM(915), t93403, SITE(61046)); t93403; });
(void)({ const double t93404 = 1100.0; set(self, NM(146), Value(t93404), SITE(61047)); t93404; });
(void)({ const Value t93405 = listed({TX(5199), TX(5200), TX(5201), TX(4964), TX(4974)}); set(self, NM(469), t93405, SITE(61048)); t93405; });
(void)({ const Value t93406 = Value(object()); set(self, NM(2552), t93406, SITE(61049)); t93406; });
(void)({ const Value t93407 = self; invoke(t93407, NM(199), SITE(61050), nullptr, uint32_t(0)); });
return self;
}
// function 1382
Value w6672(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double H6_47120 = num(c.fn->held_()[0]); const Value w_47117 = c.fn->held_()[1]; const Value X_47121 = c.fn->held_()[2]; const Value t_47115 = c.fn->held_()[3]; const Value x_47116 = c.fn->held_()[4];  Value v_47159 = c[0]; Value k_47160 = c[1]; 
double y02_47161 = (H6_47120 * num(add(k_47160, Value(1.0)))); double py2_47162 = (y02_47161 - (num(({ const Value t93688[] = {Value((num(v_47159) / num(element(get(self, NM(13), SITE(61298)), k_47160))))}; call(G.clamp_34, undefined, t93688, uint32_t(1)); })) * (H6_47120 - 20.0))); double px3_47163 = Jmin(num(w_47117), num(({ const Value t93689[] = {get(t_47115, NM(0), SITE(61299))}; call(X_47121, undefined, t93689, uint32_t(1)); })));
(void)({ const Value t93690 = TX(2498); set(x_47116, NM(179), t93690, SITE(61300)); t93690; });
(void)({ const double t93691 = 1.0; set(x_47116, NM(183), Value(t93691), SITE(61301)); t93691; });
(void)({ const Value t93692 = x_47116; invoke(t93692, NM(180), SITE(61302), nullptr, uint32_t(0)); });
(void)({ const Value t93693 = x_47116; ({ const Value t93694[] = {Value(px3_47163), Value(y02_47161)}; invoke(t93693, NM(187), SITE(61303), t93694, uint32_t(2)); }); });
(void)({ const Value t93695 = x_47116; ({ const Value t93696[] = {Value(px3_47163), Value(py2_47162)}; invoke(t93695, NM(186), SITE(61304), t93696, uint32_t(2)); }); });
(void)({ const Value t93697 = x_47116; invoke(t93697, NM(184), SITE(61305), nullptr, uint32_t(0)); });
(void)({ const Value t93698 = get(G.C_30, NM(39), SITE(61306)); set(x_47116, NM(27), t93698, SITE(61307)); t93698; });
(void)({ const Value t93699 = x_47116; invoke(t93699, NM(180), SITE(61308), nullptr, uint32_t(0)); });
(void)({ const Value t93700 = x_47116; ({ const Value t93701[] = {Value(px3_47163), Value(py2_47162), Value(3.5), Value(0.0), Value(G.TAU_33)}; invoke(t93700, NM(196), SITE(61309), t93701, uint32_t(5)); }); });
(void)({ const Value t93702 = x_47116; invoke(t93702, NM(182), SITE(61310), nullptr, uint32_t(0)); });
return undefined;
}
// doomOf 4169
Value w6869(const Call& c) { Globals& G = *now_; (void)c;     Value place9_48510 = c[0]; 
return ({ const Value t96970 = ({ const Value t96968 = ({ const Value t96966 = global(NM(51), SITE(63223)); ({ const Value t96967[] = {G.DOOMED_123}; invoke(t96966, NM(469), SITE(63224), t96967, uint32_t(1)); }); }); ({ const Value t96969[] = {Value(function(w6870, "", 1, {place9_48510}, 2))}; invoke(t96968, NM(381), SITE(63225), t96969, uint32_t(1)); }); }); truthy(t96970) ? t96970 : TX(2); });
}
// box 4499
Value w6903(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_48758 = c[0]; Value t_48759 = c[1]; Value w_48760 = c[2]; Value h4_48761 = c[3]; Value r_48762 = c[4]; Value c2_48763 = c[5]; Value e_48764 = c[6]; Value t97342 = c[7]; if (t97342.undef()) t97342 = Value(1.0); Value ew_48765 = t97342; 
Value x_48766 = get(self, NM(7), SITE(63474));
(void)({ const Value t97343 = x_48766; invoke(t97343, NM(180), SITE(63475), nullptr, uint32_t(0)); });
if (truthy(({ const Value t97347 = ({ const Value t97344 = get(self, NM(322), SITE(63476)); !truthy(t97344) ? t97344 : Value(less(w_48760, element(get(self, NM(322), SITE(63477)), 2.0), 0)); }); !truthy(t97347) ? t97347 : ({ const Value t97345 = self; ({ const Value t97346[] = {add(l_48758, Value((num(w_48760) / 2.0))), add(t_48759, Value((num(h4_48761) / 2.0))), Value(0.9)}; invoke(t97345, NM(1070), SITE(63478), t97346, uint32_t(3)); }); }); }))) {
return undefined;
}
if (truthy(get(x_48766, NM(1544), SITE(63479)))) { (void)({ const Value t97348 = x_48766; ({ const Value t97349[] = {l_48758, t_48759, w_48760, h4_48761, r_48762}; invoke(t97348, NM(1544), SITE(63480), t97349, uint32_t(5)); }); });
 } else { (void)({ const Value t97350 = x_48766; ({ const Value t97351[] = {l_48758, t_48759, w_48760, h4_48761}; invoke(t97350, NM(245), SITE(63481), t97351, uint32_t(4)); }); });
 }
if (truthy(c2_48763)) {
{
(void)({ const Value t97352 = c2_48763; set(x_48766, NM(27), t97352, SITE(63482)); t97352; });
(void)({ const Value t97353 = x_48766; invoke(t97353, NM(182), SITE(63483), nullptr, uint32_t(0)); });
}
}
if (truthy(e_48764)) {
{
(void)({ const Value t97354 = e_48764; set(x_48766, NM(179), t97354, SITE(63484)); t97354; });
(void)({ const Value t97355 = ew_48765; set(x_48766, NM(183), t97355, SITE(63485)); t97355; });
(void)({ const Value t97356 = x_48766; invoke(t97356, NM(184), SITE(63486), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// poly 4817
Value w6948(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value q2_49013 = c[0]; Value r_49014 = c[1]; Value c2_49015 = c[2]; Value e_49016 = c[3]; Value ew_49017 = c[4]; 
if (truthy(({ const Value t97803 = get(self, NM(36), SITE(63784)); !truthy(t97803) ? t97803 : ({ const Value t97801 = self; ({ const Value t97802[] = {element(q2_49013, 0.0), element(q2_49013, 1.0)}; invoke(t97801, NM(511), SITE(63785), t97802, uint32_t(2)); }); }); }))) {
(void)({ const Value t97804[] = {q2_49013, r_49014, c2_49015, e_49016, ew_49017}; call(superGet(HOMECLASS, NM(307), false, self), self, t97804, uint32_t(5)); });
} else {
(void)({ const Value t97805 = self; ({ const Value t97806[] = {q2_49013, r_49014}; invoke(t97805, NM(274), SITE(63786), t97806, uint32_t(2)); }); });
}
return undefined;
}
// back 5662
Value w7023(const Call& c) { Globals& G = *now_; (void)c;     Value p_49363 = c[0]; Value S37_49364 = c[1]; 
Value x_49365 = get(p_49363, NM(7), SITE(64604));
(void)({ const Value t99093 = TX(5350); set(x_49365, NM(27), t99093, SITE(64605)); t99093; });
(void)({ const Value t99094 = TX(6137); set(x_49365, NM(179), t99094, SITE(64606)); t99094; });
(void)({ const double t99095 = 1.6; set(x_49365, NM(183), Value(t99095), SITE(64607)); t99095; });
for (Walk t99096(listed({Value(1.0), Value(0.0)})); t99096.next();) { Value w_49366 = t99096.now();
{
(void)({ const Value t99097 = x_49365; invoke(t99097, NM(180), SITE(64608), nullptr, uint32_t(0)); });
for (Walk t99098(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t99098.next();) { const Value t99099 = listOf(t99098.now()); Value a2_49367 = element(t99099, 0.0); Value b_49368 = element(t99099, 1.0);
{
(void)({ const Value t99100 = x_49365; ({ const Value t99101[] = {Value(((num(a2_49367) * 78.0) + 20.0)), Value((num(b_49368) * 78.0))}; invoke(t99100, NM(187), SITE(64609), t99101, uint32_t(2)); }); });
(void)({ const Value t99102 = x_49365; ({ const Value t99103[] = {Value((num(a2_49367) * 78.0)), Value((num(b_49368) * 78.0)), Value(20.0), Value(0.0), Value(G.TAU2_127)}; invoke(t99102, NM(196), SITE(64610), t99103, uint32_t(5)); }); });
}
}
if (truthy(w_49366)) { (void)({ const Value t99104 = x_49365; invoke(t99104, NM(184), SITE(64611), nullptr, uint32_t(0)); });
 } else { (void)({ const Value t99105 = x_49365; invoke(t99105, NM(182), SITE(64612), nullptr, uint32_t(0)); });
 }
}
}
(void)({ const Value t99106 = p_49363; ({ const Value t99107[] = {Value(0.0), Value((-11.0)), Value(88.0), TX(5350)}; invoke(t99106, NM(262), SITE(64613), t99107, uint32_t(4)); }); });
(void)({ const Value t99108 = p_49363; ({ const Value t99109[] = {Value(0.0), Value((-11.0)), Value(87.0), Value(1.6), TX(6137)}; invoke(t99108, NM(48), SITE(64614), t99109, uint32_t(5)); }); });
(void)({ const Value t99110 = p_49363; ({ const Value t99111[] = {Value((-78.0)), Value((-20.0)), Value(156.0), Value(98.0), TX(5350)}; invoke(t99110, NM(245), SITE(64615), t99111, uint32_t(5)); }); });
for (Walk t99112(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t99112.next();) { const Value t99113 = listOf(t99112.now()); Value a2_49369 = element(t99113, 0.0); Value b_49370 = element(t99113, 1.0);
(void)({ const Value t99114 = p_49363; ({ const Value t99115[] = {Value((num(a2_49369) * 80.0)), Value((num(b_49370) * 80.0)), Value(7.5), Value((((num(a2_49369) * num(b_49370)) * 0.9) + 0.2))}; invoke(t99114, NM(2594), SITE(64616), t99115, uint32_t(4)); }); });
}
(void)({ const Value t99116 = p_49363; ({ const Value t99117[] = {Value(0.0), Value((-11.0)), Value(82.0), TX(5340)}; invoke(t99116, NM(262), SITE(64617), t99117, uint32_t(4)); }); });
(void)({ const Value t99118 = p_49363; ({ const Value t99119[] = {Value(0.0), Value((-11.0)), Value(81.0), Value(1.4), TX(5254)}; invoke(t99118, NM(48), SITE(64618), t99119, uint32_t(5)); }); });
(void)({ const Value t99120 = p_49363; ({ const Value t99121[] = {Value(0.0), Value((-11.0)), Value(78.5), TX(6138), TX(6055)}; invoke(t99120, NM(838), SITE(64619), t99121, uint32_t(5)); }); });
(void)({ const Value t99122 = p_49363; ({ const Value t99123[] = {S37_49364, Value(75.0), made(SHAPE(1228), {Value(10.0), Value(5.0), listed({Value(17.0), Value(11.0), Value(7.0)}), listed({Value(4.6), Value(2.6), Value(1.5)}), listed({TX(6139), TX(6139), TX(6140)}), Value((truthy(get(S37_49364, NM(465), SITE(64620))) ? 800.0 : 0.0))})}; invoke(t99122, NM(2583), SITE(64621), t99123, uint32_t(3)); }); });
(void)({ const Value t99124 = p_49363; ({ const Value t99125[] = {S37_49364, Value(43.0), Value(18.5), TX(6139), made(SHAPE(1229), {G.RAF_153, Value((truthy(get(S37_49364, NM(465), SITE(64622))) ? 500.0 : 0.0))})}; invoke(t99124, NM(2584), SITE(64623), t99125, uint32_t(5)); }); });
(void)({ const Value t99126 = p_49363; ({ const Value t99127[] = {TX(6125), Value(0.0), Value((-28.0)), Value(9.6), TX(6139), made(SHAPE(1207), {TX(5716), Value(700.0)})}; invoke(t99126, NM(39), SITE(64624), t99127, uint32_t(6)); }); });
(void)({ const Value t99128 = p_49363; ({ const Value t99129[] = {Value((-52.0)), Value(75.0), Value(104.0), Value(23.0), Value(2.0), TX(4619), TX(515)}; invoke(t99128, NM(113), SITE(64625), t99129, uint32_t(7)); }); });
return undefined;
}
// worn 7161
Value w7167(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_50098 = c[0]; Value t_50099 = c[1]; 
if (truthy(call(G.eights_100, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
double w_50100 = ((num(call(G.slim_72, undefined, nullptr, uint32_t(0))) - 8.0) / 2.0); double hi_50101 = (truthy(({ const Value t101226 = call(G.roomy_70, undefined, nullptr, uint32_t(0)); !truthy(t101226) ? t101226 : Value(!truthy(get(G.EYE_105, NM(1847), SITE(66276)))); })) ? 40.0 : 0.0); double y_50102 = (((truthy(({ const double t101227 = hi_50101; !truthy(t101227) ? Value(t101227) : Value(less(get(G.HUD_66, NM(2546), SITE(66279)), Value(6.0), 1)); })) ? 0.0 : ((num(get(get(self, NM(78), SITE(66277)), NM(203), SITE(66278))) - hi_50101) / 4.0)) - 6.0) + hi_50101); double l0_50103 = (truthy(call(G.roomy_70, undefined, nullptr, uint32_t(0))) ? ({ Value t101228 = get(get(self, NM(78), SITE(66280)), NM(4), SITE(66281)); (num(t101228) - num(call(G.slim_72, undefined, nullptr, uint32_t(0)))); }) : 0.0); Value at15_50104 = listed({Value(l0_50103), Value(((l0_50103 + w_50100) + 8.0))});
(void)({ const Value t101229 = listed({listed({TX(5189), get(t_50099, NM(1917), SITE(66282))}), listed({TX(5190), get(t_50099, NM(1924), SITE(66283))})}); ({ const Value t101230[] = {Value(function(w7168, "", 2, {x_50098, at15_50104, Value(y_50102), Value(w_50100), self}, 2))}; invoke(t101229, NM(21), SITE(66284), t101230, uint32_t(1)); }); });
return undefined;
}
// mix2 7320
Value w7182(const Call& c) { (void)c;     Value a2_50201 = c[0]; Value b_50202 = c[1]; Value f3_50203 = c[2]; 
return add(a2_50201, Value(((num(b_50202) - num(a2_50201)) * num(f3_50203))));
}
// side7 7707
Value f7233(Value v_50384, Value p_50383) { 
(void)({ const Value t101731 = listed({listed({TX(5713), Value(((num(get(v_50384, NM(1509), SITE(66742))) - 40.0) / 90.0)), Value(less(get(v_50384, NM(1509), SITE(66743)), Value(116.0), 1)), Value((-1.0))}), listed({TX(238), get(v_50384, NM(468), SITE(66744)), Value(less(get(v_50384, NM(468), SITE(66745)), Value(0.12), 0)), Value(1.0)})}); ({ const Value t101732[] = {Value(function(w7234, "", 1, {p_50383}, 2))}; invoke(t101731, NM(21), SITE(66746), t101732, uint32_t(1)); }); });
return undefined;
}
// townOf 9966
Value w7498(const Call& c) { Globals& G = *now_; (void)c;     Value c2_51603 = c[0]; 
Value t_51604 = ({ const Value t104405 = G.towns_389; ({ const Value t104406[] = {c2_51603}; invoke(t104405, NM(197), SITE(69111), t104406, uint32_t(1)); }); });
if (({ Value t104407 = t_51604; equal(t104407, ({ 0.0; undefined; })); })) {
(void)({ const Value t104408 = G.towns_389; ({ const Value t104409[] = {c2_51603, (t_51604 = ({ const Value t104414 = ({ Value t104411; t104411 = ({ const Value t104412 = get(c2_51603, NM(467), SITE(69112)); if (t104412.none()) goto L104410; ({ const Value t104413[] = {Value(function(w7499, "", 1, {}, 2))}; invoke(t104412, NM(381), SITE(69113), t104413, uint32_t(1)); }); }); L104410: t104411; }); truthy(t104414) ? t104414 : null; }))}; invoke(t104408, NM(200), SITE(69114), t104409, uint32_t(2)); }); });
}
return t_51604;
}
// turn 10197
Value w7503(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_51609 = c[0]; Value rate_51610 = c[1]; 
Value q2_51611 = ({ const Value t104426 = get(self, NM(265), SITE(69129)); ({ const Value t104427[] = {key7_51609}; invoke(t104426, NM(197), SITE(69130), t104427, uint32_t(1)); }); });
if (!truthy(q2_51611)) {
{
double h4_51612 = 0.0;
for (Walk t104428(Value(toStr(key7_51609))); t104428.next();) { Value c2_51613 = t104428.now();
(void)(h4_51612 = double(i32(num(({ double t104431 = (h4_51612 * 31.0); add(Value(t104431), ({ const Value t104429 = c2_51613; ({ const Value t104430[] = {Value(0.0)}; invoke(t104429, NM(172), SITE(69131), t104430, uint32_t(1)); }); })); }))) | i32(0.0)));
}
(void)({ const Value t104432 = get(self, NM(265), SITE(69132)); ({ const Value t104433[] = {key7_51609, (q2_51611 = made(SHAPE(1281), {Value((num(({ const Value t104434[] = {Value(h4_51612), Value(7.0)}; call(G.hash_260, undefined, t104434, uint32_t(2)); })) * 500.0)), get(self, NM(146), SITE(69133))}))}; invoke(t104432, NM(200), SITE(69134), t104433, uint32_t(2)); }); });
}
}
if (({ Value t104435 = get(q2_51611, NM(146), SITE(69135)); !equal(t104435, get(self, NM(146), SITE(69136))); })) {
{
(void)({ const Value t104436 = q2_51611; const Value t104438 = get(t104436, NM(78), SITE(69137)); const Value t104439 = add(t104438, Value((num(rate_51610) * num(get(self, NM(2481), SITE(69138)))))); set(t104436, NM(78), t104439, SITE(69139)); t104439; });
(void)({ Value t104441 = q2_51611; ({ const Value t104440 = get(self, NM(146), SITE(69140)); set(t104441, NM(146), t104440, SITE(69141)); t104440; }); });
}
}
return get(q2_51611, NM(78), SITE(69142));
}
// function 10459
Value w7521(const Call& c) { (void)c;     Value __51690 = c[0]; Value n3_51691 = c[1]; 
return ({ const Value t104538 = global(NM(175), SITE(69195)); ({ const Value t104539[] = {made(SHAPE(12), {n3_51691}), Value(function(w7522, "", 2, {n3_51691}, 2))}; invoke(t104538, NM(131), SITE(69196), t104539, uint32_t(2)); }); });
}
// function 10459
Value w7522(const Call& c) { (void)c;   const Value n3_51691 = c.fn->held_()[0];  Value _2_51692 = c[0]; Value j_51693 = c[1]; 
return Value((less(n3_51691, Value(2.0), 0) ? 0.0 : ((1.05 * std::asin((((2.0 * num(add(j_51693, Value(0.5)))) / num(n3_51691)) - 1.0))) / (M_PI / 2.0))));
}
// near 12079
Value w7602(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_52012 = c[0]; Value b_52013 = c[1]; 
return ({ const Value t105043 = ({ const Value t105041 = self; ({ const Value t105042[] = {a2_52012, b_52013}; invoke(t105041, NM(75), SITE(69602), t105042, uint32_t(2)); }); }); ({ const Value t105044[] = {Value(function(w7603, "", 1, {}, 2))}; invoke(t105043, NM(56), SITE(69603), t105044, uint32_t(1)); }); });
}
// brickOf 13975
Value w7755(const Call& c) { Globals& G = *now_; (void)c;     Value i_52927 = c[0]; 
return (truthy(({ const Value t107390 = G.LOWLAND_616; ({ const Value t107391[] = {get(i_52927, NM(404), SITE(71107))}; invoke(t107390, NM(58), SITE(71108), t107391, uint32_t(1)); }); })) ? listed({Value(143.0), Value(74.0), Value(56.0)}) : listed({Value(221.0), Value(211.0), Value(186.0)}));
}
// busstop 15936
Value w7960(const Call& c) { Globals& G = *now_; (void)c;     Value K_53964 = c[0]; Value q2_53965 = c[1]; Value T5_53966 = c[2]; 
const Value t110361 = K_53964; needObject(t110361); Value c2_53967 = get(t110361, NM(160), SITE(73144)); Value css12_53968 = get(t110361, NM(263), SITE(73145)); Value L3_53969 = get(t110361, NM(192), SITE(73146)); const Value t110362 = T5_53966; needObject(t110362); Value x_53970 = get(t110362, NM(7), SITE(73147)); Value y_53971 = get(t110362, NM(8), SITE(73148)); Value m3_53972 = get(t110362, NM(265), SITE(73149)); Value ink2_53973 = get(t110362, NM(269), SITE(73150));
(void)({ const Value t110363 = ink2_53973; set(c2_53967, NM(179), t110363, SITE(73151)); t110363; });
(void)({ const double t110364 = 1.0; set(c2_53967, NM(183), Value(t110364), SITE(73152)); t110364; });
(void)({ const Value t110367 = ({ const Value t110365 = T5_53966; ({ const Value t110366[] = {listed({Value(112.0), Value(82.0), Value(58.0)})}; invoke(t110365, NM(182), SITE(73153), t110366, uint32_t(1)); }); }); set(c2_53967, NM(27), t110367, SITE(73154)); t110367; });
(void)({ const Value t110368 = c2_53967; invoke(t110368, NM(180), SITE(73155), nullptr, uint32_t(0)); });
(void)({ const Value t110369 = c2_53967; ({ const Value t110370[] = {Value((num(x_53970) - (1.8 * num(m3_53972)))), Value((num(y_53971) - (2.3 * num(m3_53972)))), Value((3.4 * num(m3_53972))), Value((2.3 * num(m3_53972)))}; invoke(t110369, NM(245), SITE(73156), t110370, uint32_t(4)); }); });
(void)({ const Value t110371 = c2_53967; invoke(t110371, NM(182), SITE(73157), nullptr, uint32_t(0)); });
(void)({ const Value t110372 = c2_53967; invoke(t110372, NM(184), SITE(73158), nullptr, uint32_t(0)); });
(void)({ const Value t110378 = ({ const Value t110373[] = {({ const Value t110374 = K_53964; ({ const Value t110375[] = {({ const Value t110376 = L3_53969; ({ const Value t110377[] = {listed({Value(60.0), Value(52.0), Value(46.0)})}; invoke(t110376, NM(297), SITE(73159), t110377, uint32_t(1)); }); }), G.WARM7_678, Value((0.3 * num(get(L3_53969, NM(224), SITE(73160)))))}; invoke(t110374, NM(264), SITE(73161), t110375, uint32_t(3)); }); })}; call(css12_53968, undefined, t110373, uint32_t(1)); }); set(c2_53967, NM(27), t110378, SITE(73162)); t110378; });
(void)({ const Value t110379 = c2_53967; ({ const Value t110380[] = {Value((num(x_53970) - (1.6 * num(m3_53972)))), Value((num(y_53971) - (2.0 * num(m3_53972)))), Value((3.0 * num(m3_53972))), Value((1.9 * num(m3_53972)))}; invoke(t110379, NM(46), SITE(73163), t110380, uint32_t(4)); }); });
(void)({ const Value t110381 = c2_53967; invoke(t110381, NM(180), SITE(73164), nullptr, uint32_t(0)); });
(void)({ const Value t110382 = c2_53967; ({ const Value t110383[] = {Value((num(x_53970) - (2.2 * num(m3_53972)))), Value((num(y_53971) - (2.25 * num(m3_53972))))}; invoke(t110382, NM(187), SITE(73165), t110383, uint32_t(2)); }); });
(void)({ const Value t110384 = c2_53967; ({ const Value t110385[] = {add(x_53970, Value((2.0 * num(m3_53972)))), Value((num(y_53971) - (2.25 * num(m3_53972))))}; invoke(t110384, NM(186), SITE(73166), t110385, uint32_t(2)); }); });
(void)({ const Value t110386 = c2_53967; ({ const Value t110387[] = {add(x_53970, Value((1.6 * num(m3_53972)))), Value((num(y_53971) - (3.0 * num(m3_53972))))}; invoke(t110386, NM(186), SITE(73167), t110387, uint32_t(2)); }); });
(void)({ const Value t110388 = c2_53967; ({ const Value t110389[] = {Value((num(x_53970) - (1.8 * num(m3_53972)))), Value((num(y_53971) - (3.0 * num(m3_53972))))}; invoke(t110388, NM(186), SITE(73168), t110389, uint32_t(2)); }); });
(void)({ const Value t110390 = c2_53967; invoke(t110390, NM(185), SITE(73169), nullptr, uint32_t(0)); });
(void)({ const Value t110393 = ({ const Value t110391 = T5_53966; ({ const Value t110392[] = {(less(get(K_53964, NM(358), SITE(73170)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(96.0), Value(80.0), Value(68.0)}))}; invoke(t110391, NM(182), SITE(73171), t110392, uint32_t(1)); }); }); set(c2_53967, NM(27), t110393, SITE(73172)); t110393; });
(void)({ const Value t110394 = c2_53967; invoke(t110394, NM(182), SITE(73173), nullptr, uint32_t(0)); });
(void)({ const Value t110395 = c2_53967; invoke(t110395, NM(184), SITE(73174), nullptr, uint32_t(0)); });
(void)({ const Value t110396 = c2_53967; invoke(t110396, NM(180), SITE(73175), nullptr, uint32_t(0)); });
(void)({ const Value t110397 = c2_53967; ({ const Value t110398[] = {add(x_53970, Value((2.8 * num(m3_53972)))), y_53971}; invoke(t110397, NM(187), SITE(73176), t110398, uint32_t(2)); }); });
(void)({ const Value t110399 = c2_53967; ({ const Value t110400[] = {add(x_53970, Value((2.8 * num(m3_53972)))), Value((num(y_53971) - (2.4 * num(m3_53972))))}; invoke(t110399, NM(186), SITE(73177), t110400, uint32_t(2)); }); });
(void)({ const Value t110401 = c2_53967; invoke(t110401, NM(184), SITE(73178), nullptr, uint32_t(0)); });
(void)({ const Value t110402 = c2_53967; invoke(t110402, NM(180), SITE(73179), nullptr, uint32_t(0)); });
(void)({ const Value t110403 = c2_53967; ({ const Value t110404[] = {add(x_53970, Value((2.8 * num(m3_53972)))), Value((num(y_53971) - (2.7 * num(m3_53972)))), Value((0.34 * num(m3_53972))), Value(0.0), Value(G.TAU11_676)}; invoke(t110403, NM(196), SITE(73180), t110404, uint32_t(5)); }); });
(void)({ const Value t110407 = ({ const Value t110405 = T5_53966; ({ const Value t110406[] = {listed({Value(222.0), Value(186.0), Value(60.0)})}; invoke(t110405, NM(182), SITE(73181), t110406, uint32_t(1)); }); }); set(c2_53967, NM(27), t110407, SITE(73182)); t110407; });
(void)({ const Value t110408 = c2_53967; invoke(t110408, NM(182), SITE(73183), nullptr, uint32_t(0)); });
(void)({ const Value t110409 = c2_53967; invoke(t110409, NM(184), SITE(73184), nullptr, uint32_t(0)); });
(void)({ const Value t110412 = ({ const Value t110410 = T5_53966; ({ const Value t110411[] = {listed({Value(146.0), Value(112.0), Value(78.0)})}; invoke(t110410, NM(182), SITE(73185), t110411, uint32_t(1)); }); }); set(c2_53967, NM(27), t110412, SITE(73186)); t110412; });
(void)({ const Value t110413 = c2_53967; ({ const Value t110414[] = {Value((num(x_53970) - (1.5 * num(m3_53972)))), Value((num(y_53971) - (0.46 * num(m3_53972)))), Value((2.8 * num(m3_53972))), Value((0.09 * num(m3_53972)))}; invoke(t110413, NM(46), SITE(73187), t110414, uint32_t(4)); }); });
for (Walk t110415(listed({Value((-1.35)), Value(1.05)})); t110415.next();) { Value a2_53974 = t110415.now();
(void)({ const Value t110416 = c2_53967; ({ const Value t110417[] = {add(x_53970, Value((num(a2_53974) * num(m3_53972)))), Value((num(y_53971) - (0.4 * num(m3_53972)))), Value((0.1 * num(m3_53972))), Value((0.4 * num(m3_53972)))}; invoke(t110416, NM(46), SITE(73188), t110417, uint32_t(4)); }); });
}
if (less(get(L3_53969, NM(378), SITE(73189)), Value((-4.0)), 1)) {
{
(void)({ const Value t110418 = K_53964; ({ const Value t110419[] = {Value((num(get(q2_53965, NM(78), SITE(73190))) - 0.8)), get(q2_53965, NM(139), SITE(73191)), ({ Obj* t110420 = object(2); copyInto(t110420, ({ const Value t110421 = K_53964; ({ const Value t110422[] = {get(q2_53965, NM(141), SITE(73192))}; invoke(t110421, NM(379), SITE(73193), t110422, uint32_t(1)); }); })); t110420->put(NM(144), TX(1197)); Value{t110420}; })}; invoke(t110418, NM(157), SITE(73194), t110419, uint32_t(3)); }); });
if (less(({ const Value t110423 = T5_53966; ({ const Value t110424[] = {Value(1.0)}; invoke(t110423, NM(158), SITE(73195), t110424, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t110425 = K_53964; ({ const Value t110426[] = {add(get(q2_53965, NM(78), SITE(73196)), Value(0.9)), get(q2_53965, NM(139), SITE(73197)), ({ Obj* t110427 = object(3); copyInto(t110427, ({ const Value t110428 = K_53964; ({ const Value t110429[] = {add(get(q2_53965, NM(141), SITE(73198)), Value(2.0))}; invoke(t110428, NM(379), SITE(73199), t110429, uint32_t(1)); }); })); t110427->put(NM(144), TX(68)); t110427->put(NM(58), ({ 0.0; undefined; })); Value{t110427}; })}; invoke(t110425, NM(157), SITE(73200), t110426, uint32_t(3)); }); });
}
}
}
return undefined;
}
// winding 16555
Value w7989(const Call& c) { Globals& G = *now_; (void)c;     Value K_54181 = c[0]; Value i_54182 = c[1]; Value T5_54183 = c[2]; 
Value P15_54184 = f139(K_54181, T5_54183, made(SHAPE(1324), {Value((less(({ const Value t111032 = T5_54183; ({ const Value t111033[] = {Value(1.0)}; invoke(t111032, NM(158), SITE(73652), t111033, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)})); double h4_54185 = (48.0 + (12.0 * num(({ const Value t111034 = T5_54183; ({ const Value t111035[] = {Value(2.0)}; invoke(t111034, NM(158), SITE(73653), t111035, uint32_t(1)); }); })))); Value red_54186 = (less(({ const Value t111036 = T5_54183; ({ const Value t111037[] = {Value(3.0)}; invoke(t111036, NM(158), SITE(73654), t111037, uint32_t(1)); }); }), Value(0.6), 0) ? listed({Value(142.0), Value(62.0), Value(50.0)}) : listed({Value(104.0), Value(116.0), Value(112.0)})); double w_54187 = Jmax(1.1, (1.3 * num(get(T5_54183, NM(265), SITE(73655))))); double t_54188 = (num(get(K_54181, NM(154), SITE(73656))) * 0.5); bool turn6_54189 = less(get(get(K_54181, NM(192), SITE(73657)), NM(378), SITE(73658)), Value((-3.0)), 1);
(void)({ const Value t111038 = P15_54184; ({ const Value t111039[] = {Value((-34.0)), Value(0.0), Value(30.0), Value(17.0), G.BRICK_462}; invoke(t111038, NM(113), SITE(73659), t111039, uint32_t(5)); }); });
(void)({ const Value t111040 = P15_54184; ({ const Value t111041[] = {Value((-62.0)), Value(0.0), Value(27.0), Value(11.0), listed({Value(154.0), Value(92.0), Value(72.0)})}; invoke(t111040, NM(113), SITE(73660), t111041, uint32_t(5)); }); });
(void)({ const Value t111042 = P15_54184; ({ const Value t111043[] = {Value((-32.0)), Value(4.0), Value(7.0), Value(2.0), Value(4.1), Value(5.4), Value(2.1), Value(3.9), get(i_54182, NM(137), SITE(73661))}; invoke(t111042, NM(284), SITE(73662), t111043, uint32_t(9)); }); });
(void)({ const Value t111044 = P15_54184; ({ const Value t111045[] = {Value((-60.0)), Value(3.0), Value(6.0), Value(1.0), Value(4.3), Value(0.0), Value(2.2), Value(4.6), add(get(i_54182, NM(137), SITE(73663)), Value(3.0))}; invoke(t111044, NM(284), SITE(73664), t111045, uint32_t(9)); }); });
(void)({ const Value t111046 = P15_54184; ({ const Value t111047[] = {Value(18.0), Value(0.0), Value(26.0), Value(13.0), G.BRICK_462}; invoke(t111046, NM(113), SITE(73665), t111047, uint32_t(5)); }); });
(void)({ const Value t111048 = P15_54184; ({ const Value t111049[] = {Value(20.0), Value(3.0), Value(6.0), Value(1.0), Value(4.0), Value(0.0), Value(2.0), Value(6.0), add(get(i_54182, NM(137), SITE(73666)), Value(5.0))}; invoke(t111048, NM(284), SITE(73667), t111049, uint32_t(9)); }); });
for (Walk t111050(listed({Value((-1.0)), Value(1.0)})); t111050.next();) { Value d_54190 = t111050.now();
{
(void)({ const Value t111051 = P15_54184; ({ const Value t111052[] = {listed({listed({listed({Value((num(d_54190) * 23.0)), Value(0.0)}), listed({Value((num(d_54190) * 3.4)), Value(h4_54185)})}), listed({listed({Value((num(d_54190) * 15.0)), Value(0.0)}), listed({Value((num(d_54190) * 3.0)), Value((h4_54185 - 5.0))})})}), red_54186, Value((w_54187 * 1.25))}; invoke(t111051, NM(276), SITE(73668), t111052, uint32_t(3)); }); });
(void)({ const Value t111053 = P15_54184; ({ const Value t111054[] = {listed({listed({Value((num(d_54190) * 23.0)), Value(0.0)}), listed({Value((num(d_54190) * 3.4)), Value(h4_54185)})}), listed({listed({Value((num(d_54190) * 15.0)), Value(0.0)}), listed({Value((num(d_54190) * 3.0)), Value((h4_54185 - 5.0))})}), Value(7.0), red_54186, Value((w_54187 * 0.5))}; invoke(t111053, NM(286), SITE(73669), t111054, uint32_t(5)); }); });
}
}
(void)({ const Value t111055 = P15_54184; ({ const Value t111056[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(h4_54185)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(h4_54185)})}), Value(9.0), red_54186, Value((w_54187 * 0.6))}; invoke(t111055, NM(286), SITE(73670), t111056, uint32_t(5)); }); });
(void)({ const Value t111057 = P15_54184; ({ const Value t111058[] = {listed({listed({listed({Value((-8.0)), Value((h4_54185 - 6.0))}), listed({Value(8.0), Value((h4_54185 - 6.0))})}), listed({listed({Value((-7.0)), Value((h4_54185 - 13.0))}), listed({Value(7.0), Value((h4_54185 - 13.0))})}), listed({listed({Value((-7.0)), Value(h4_54185)}), listed({Value(7.0), Value(h4_54185)})})}), red_54186, Value(w_54187)}; invoke(t111057, NM(276), SITE(73671), t111058, uint32_t(3)); }); });
for (Walk t111059(listed({listed({Value((-3.7)), Value((h4_54185 - 2.0))}), listed({Value(3.7), Value((h4_54185 - 2.0))}), listed({Value((-3.7)), Value((h4_54185 - 9.4))}), listed({Value(3.7), Value((h4_54185 - 9.4))})})); t111059.next();) { const Value t111060 = listOf(t111059.now()); Value a2_54191 = element(t111060, 0.0); Value b_54192 = element(t111060, 1.0);
{
(void)({ const Value t111061 = P15_54184; ({ const Value t111062[] = {a2_54191, b_54192, Value(3.4), null}; invoke(t111061, NM(262), SITE(73672), t111062, uint32_t(4)); }); });
Value l_54193 = Value(array());
{ double e_54194 = 0.0;
for (; (e_54194 < 4.0); (e_54194 = (e_54194 + 1.0))) {
{
double q2_54195 = ((({ double t111064 = e_54194; (t111064 * G.TAU7_458); }) / 8.0) + (turn6_54189 ? (t_54188 * Jsign(num(a2_54191))) : 0.0));
(void)({ const Value t111065 = l_54193; ({ const Value t111066[] = {listed({listed({Value((num(a2_54191) - (std::cos(q2_54195) * 3.4))), Value((num(b_54192) - (std::sin(q2_54195) * 3.4)))}), listed({add(a2_54191, Value((std::cos(q2_54195) * 3.4))), add(b_54192, Value((std::sin(q2_54195) * 3.4)))})})}; invoke(t111065, NM(2), SITE(73673), t111066, uint32_t(1)); }); });
}
} }
(void)({ const Value t111067 = P15_54184; ({ const Value t111068[] = {l_54193, get(P15_54184, NM(269), SITE(73674)), Value(0.6)}; invoke(t111067, NM(276), SITE(73675), t111068, uint32_t(3)); }); });
}
}
(void)({ const Value t111069 = P15_54184; ({ const Value t111070[] = {listed({listed({listed({Value((-7.0)), Value((h4_54185 - 1.0))}), listed({Value((-26.0)), Value(17.0)})}), listed({listed({Value((-7.0)), Value((h4_54185 - 8.0))}), listed({Value((-22.0)), Value(17.0)})})}), get(P15_54184, NM(269), SITE(73676)), Value(0.7)}; invoke(t111069, NM(276), SITE(73677), t111070, uint32_t(3)); }); });
(void)({ const Value t111071 = P15_54184; ({ const Value t111072[] = {Value(0.0), Value((h4_54185 + 2.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.3)}; invoke(t111071, NM(287), SITE(73678), t111072, uint32_t(6)); }); });
(void)({ const Value t111073 = P15_54184; ({ const Value t111074[] = {Value(0.0), Value((h4_54185 - 10.0)), Value(26.0), listed({Value(255.0), Value(190.0), Value(130.0)}), Value(0.25)}; invoke(t111073, NM(289), SITE(73679), t111074, uint32_t(5)); }); });
return undefined;
}
// manor 17339
Value w8036(const Call& c) { (void)c;     Value K_54639 = c[0]; Value i_54640 = c[1]; Value T5_54641 = c[2]; 
Value P15_54642 = f139(K_54639, T5_54641, made(SHAPE(1296), {Value(1.0)})); Value wall5_54643 = ({ Value t112444 = listed({listed({Value(226.0), Value(218.0), Value(196.0)}), listed({Value(228.0), Value(204.0), Value(150.0)}), listed({Value(216.0), Value(206.0), Value(200.0)})}); element(t112444, double(i32((num(({ const Value t112442 = T5_54641; ({ const Value t112443[] = {Value(1.0)}; invoke(t112442, NM(158), SITE(74492), t112443, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); });
(void)({ const Value t112445 = P15_54642; ({ const Value t112446[] = {Value((-27.0)), Value((-0.3)), Value(54.0), Value(9.4), Value(5.4), wall5_54643, listed({Value(132.0), Value(76.0), Value(60.0)}), Value(4.0)}; invoke(t112445, NM(96), SITE(74493), t112446, uint32_t(8)); }); });
(void)({ const Value t112447 = P15_54642; ({ const Value t112448[] = {Value((-25.4)), Value(1.1), Value(17.0), Value(2.0), Value(3.1), Value(4.0), Value(1.3), Value(2.3), get(i_54640, NM(137), SITE(74494)), made(SHAPE(1333), {listed({Value(234.0), Value(232.0), Value(222.0)}), Value(0.97)})}; invoke(t112447, NM(284), SITE(74495), t112448, uint32_t(10)); }); });
(void)({ const Value t112449 = P15_54642; ({ const Value t112450[] = {Value((-7.4)), Value((-0.3)), Value(14.8), Value(10.4), wall5_54643}; invoke(t112449, NM(113), SITE(74496), t112450, uint32_t(5)); }); });
(void)({ const Value t112451 = P15_54642; ({ const Value t112452[] = {listed({listed({Value((-8.4)), Value(10.0)}), listed({Value(0.0), Value(14.6)}), listed({Value(8.4), Value(10.0)})}), listed({Value(234.0), Value(230.0), Value(218.0)})}; invoke(t112451, NM(275), SITE(74497), t112452, uint32_t(2)); }); });
{ double e_54644 = 0.0;
for (; (e_54644 < 5.0); (e_54644 = (e_54644 + 1.0))) {
(void)({ const Value t112454 = P15_54642; ({ const Value t112455[] = {Value(((-6.9) + (e_54644 * 3.2))), Value(0.0), Value(1.0), Value(10.0), listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t112454, NM(113), SITE(74498), t112455, uint32_t(5)); }); });
} }
(void)({ const Value t112456 = P15_54642; ({ const Value t112457[] = {Value((-5.4)), Value(1.1), Value(4.0), Value(2.0), Value(3.2), Value(4.2), Value(1.5), Value(2.6), add(get(i_54640, NM(137), SITE(74499)), Value(1.0))}; invoke(t112456, NM(284), SITE(74500), t112457, uint32_t(9)); }); });
(void)({ const Value t112458 = P15_54642; ({ const Value t112459[] = {Value((-9.0)), Value((-0.3)), Value(18.0), Value(0.7), listed({Value(190.0), Value(184.0), Value(172.0)})}; invoke(t112458, NM(113), SITE(74501), t112459, uint32_t(5)); }); });
(void)({ const Value t112460 = P15_54642; ({ const Value t112461[] = {Value(0.0), Value(11.8), Value(0.9), listed({Value(120.0), Value(128.0), Value(128.0)})}; invoke(t112460, NM(262), SITE(74502), t112461, uint32_t(4)); }); });
for (Walk t112462(listed({Value((-16.0)), Value(14.0)})); t112462.next();) { Value a2_54645 = t112462.now();
(void)({ const Value t112463 = P15_54642; ({ const Value t112464[] = {a2_54645, Value(13.0), Value(1.5), Value(2.6), listed({Value(160.0), Value(110.0), Value(92.0)})}; invoke(t112463, NM(113), SITE(74503), t112464, uint32_t(5)); }); });
}
(void)({ const Value t112465 = P15_54642; ({ const Value t112466[] = {Value((-38.0)), Value(0.0), Value(19.0), TX(91), Value(2.0)}; invoke(t112465, NM(291), SITE(74504), t112466, uint32_t(5)); }); });
(void)({ const Value t112467 = P15_54642; ({ const Value t112468[] = {Value(38.0), Value(0.0), Value(21.0), TX(91), Value(4.0)}; invoke(t112467, NM(291), SITE(74505), t112468, uint32_t(5)); }); });
(void)({ const Value t112469 = P15_54642; ({ const Value t112470[] = {Value((-49.0)), Value(0.0), Value(15.0), TX(91), Value(5.0)}; invoke(t112469, NM(291), SITE(74506), t112470, uint32_t(5)); }); });
(void)({ const Value t112471 = P15_54642; ({ const Value t112472[] = {listed({listed({Value((-27.0)), Value(0.0)}), listed({Value((-27.0)), Value(9.0)}), listed({Value(27.0), Value(9.0)}), listed({Value(27.0), Value(0.0)})}), Value(0.25), Value(0.4)}; invoke(t112471, NM(282), SITE(74507), t112472, uint32_t(3)); }); });
if (less(get(T5_54641, NM(265), SITE(74508)), Value(1.2), 1)) {
(void)({ const Value t112473 = P15_54642; ({ const Value t112474[] = {Value(0.0), Value((-0.9)), Value(8.0), Value(0.5), (less(get(K_54639, NM(358), SITE(74509)), Value(0.4), 1) ? listed({Value(214.0), Value(221.0), Value(228.0)}) : listed({Value(96.0), Value(124.0), Value(66.0)}))}; invoke(t112473, NM(278), SITE(74510), t112474, uint32_t(5)); }); });
}
return undefined;
}
// function 17650
Value w8057(const Call& c) { Globals& G = *now_; (void)c;     Value K_54805 = c[0]; Value i_54806 = c[1]; Value T5_54807 = c[2]; 
double g_54808 = (num(({ const Value t113036 = K_54805; ({ const Value t113037[] = {Value(0.55), get(T5_54807, NM(265), SITE(74858))}; invoke(t113036, NM(34), SITE(74859), t113037, uint32_t(2)); }); })) * 1.15); Value B13_54809 = f139(K_54805, T5_54807, made(SHAPE(850), {Value(g_54808)})); double up6_54810 = 30.0; double k_54811 = double(i32((num(({ const Value t113038 = T5_54807; ({ const Value t113039[] = {Value(1.0)}; invoke(t113038, NM(158), SITE(74860), t113039, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double dir_54812 = (less(({ const Value t113040 = T5_54807; ({ const Value t113041[] = {Value(2.0)}; invoke(t113040, NM(158), SITE(74861), t113041, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_54813 = f139(K_54805, T5_54807, made(SHAPE(1331), {Value(g_54808), Value(up6_54810), Value(dir_54812)})); Value wall5_54814 = ({ Value t113044 = listed({listed({Value(186.0), Value(170.0), Value(142.0)}), listed({Value(176.0), Value(160.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(146.0)})}); element(t113044, double(i32((num(({ const Value t113042 = T5_54807; ({ const Value t113043[] = {Value(3.0)}; invoke(t113042, NM(158), SITE(74862), t113043, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value shade8_54815 = ({ const Value t113045 = wall5_54814; ({ const Value t113046[] = {Value(function(w8058, "", 1, {}, 2))}; invoke(t113045, NM(16), SITE(74863), t113046, uint32_t(1)); }); }); Value roof5_54816 = (less(({ const Value t113047 = T5_54807; ({ const Value t113048[] = {Value(4.0)}; invoke(t113047, NM(158), SITE(74864), t113048, uint32_t(1)); }); }), Value(0.7), 0) ? G.TILE_464 : G.SLATE_463);
(void)({ const Value t113049 = B13_54809; ({ const Value t113050[] = {listed({listed({Value((-112.0)), Value((-8.0))}), listed({Value((-70.0)), Value(9.0)}), listed({Value((-48.0)), Value(24.0)}), listed({Value((-38.0)), Value((up6_54810 + 1.0))}), listed({Value(44.0), Value((up6_54810 + 1.0))}), listed({Value(58.0), Value(20.0)}), listed({Value(82.0), Value(6.0)}), listed({Value(118.0), Value((-8.0))})}), get(T5_54807, NM(1327), SITE(74865))}; invoke(t113049, NM(275), SITE(74866), t113050, uint32_t(2)); }); });
(void)({ const Value t113051 = B13_54809; ({ const Value t113052[] = {listed({listed({Value(30.0), Value(up6_54810)}), listed({Value(44.0), Value((up6_54810 + 1.0))}), listed({Value(58.0), Value(20.0)}), listed({Value(82.0), Value(6.0)}), listed({Value(118.0), Value((-8.0))}), listed({Value(46.0), Value((-8.0))})}), Value(0.1)}; invoke(t113051, NM(280), SITE(74867), t113052, uint32_t(2)); }); });
{ double e_54826 = 0.0;
for (; (e_54826 < 9.0); (e_54826 = (e_54826 + 1.0))) {
{
double a2_54827 = ({ double t113056 = ((-92.0) + (e_54826 * 23.0)); (t113056 + (9.0 * num(({ const Value t113054 = T5_54807; ({ const Value t113055[] = {Value(5.0), Value(e_54826)}; invoke(t113054, NM(158), SITE(74868), t113055, uint32_t(2)); }); })))); }); double b_54828 = ((std::fabs(a2_54827) < 44.0) ? (10.0 + (8.0 * num(({ const Value t113057 = T5_54807; ({ const Value t113058[] = {Value(6.0), Value(e_54826)}; invoke(t113057, NM(158), SITE(74869), t113058, uint32_t(2)); }); })))) : (Jmax(0.0, (24.0 - ((std::fabs(a2_54827) - 46.0) * 0.5))) * 0.7));
(void)({ const Value t113059 = B13_54809; ({ const Value t113060[] = {Value(a2_54827), Value(b_54828), Value((9.0 + (6.0 * num(({ const Value t113061 = T5_54807; ({ const Value t113062[] = {Value(7.0), Value(e_54826)}; invoke(t113061, NM(158), SITE(74870), t113062, uint32_t(2)); }); }))))), (less(({ const Value t113063 = T5_54807; ({ const Value t113064[] = {Value(8.0), Value(e_54826)}; invoke(t113063, NM(158), SITE(74871), t113064, uint32_t(2)); }); }), Value(0.4), 0) ? TX(119) : TX(91)), Value(e_54826)}; invoke(t113059, NM(291), SITE(74872), t113060, uint32_t(5)); }); });
}
} }
(void)({ const Value t113065 = P15_54813; ({ const Value t113066[] = {listed({listed({Value((-41.0)), Value((-6.0))}), listed({Value((-37.0)), Value(3.0)}), listed({Value(42.0), Value(3.0)}), listed({Value(47.0), Value((-6.0))})}), listed({Value(138.0), Value(130.0), Value(116.0)})}; invoke(t113065, NM(275), SITE(74873), t113066, uint32_t(2)); }); });
if ((k_54811 == 0.0)) {
{
(void)({ const Value t113067 = P15_54813; ({ const Value t113068[] = {Value((-6.0)), Value(0.0), Value(9.0), Value(31.0), shade8_54815}; invoke(t113067, NM(285), SITE(74874), t113068, uint32_t(5)); }); });
(void)({ const Value t113069 = P15_54813; ({ const Value t113070[] = {listed({listed({Value((-7.0)), Value(30.8)}), listed({Value((-1.5)), Value(41.0)}), listed({Value(4.0), Value(30.8)})}), ({ const Value t113071 = P15_54813; ({ const Value t113072[] = {roof5_54816}; invoke(t113071, NM(279), SITE(74875), t113072, uint32_t(1)); }); })}; invoke(t113069, NM(275), SITE(74876), t113070, uint32_t(2)); }); });
(void)({ const Value t113073 = P15_54813; ({ const Value t113074[] = {Value((-2.2)), Value(24.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.4), Value(2.2), get(i_54806, NM(137), SITE(74877))}; invoke(t113073, NM(284), SITE(74878), t113074, uint32_t(9)); }); });
}
} else {
{
(void)({ const Value t113075 = P15_54813; ({ const Value t113076[] = {Value((-7.0)), Value(0.0), Value(11.0), Value(((k_54811 == 1.0) ? 29.0 : 32.0)), shade8_54815}; invoke(t113075, NM(113), SITE(74879), t113076, uint32_t(5)); }); });
(void)({ const Value t113077 = P15_54813; ({ const Value t113078[] = {Value((-3.0)), Value(13.0), Value(1.0), Value(2.0), Value(0.0), Value(9.0), Value(1.5), Value(2.6), get(i_54806, NM(137), SITE(74880))}; invoke(t113077, NM(284), SITE(74881), t113078, uint32_t(9)); }); });
if ((k_54811 == 1.0)) {
(void)({ const Value t113079 = P15_54813; ({ const Value t113080[] = {listed({listed({Value((-8.0)), Value(28.8)}), listed({Value((-4.0)), Value(38.0)}), listed({Value(1.0), Value(38.0)}), listed({Value(5.0), Value(28.8)})}), ({ const Value t113081 = P15_54813; ({ const Value t113082[] = {roof5_54816}; invoke(t113081, NM(279), SITE(74882), t113082, uint32_t(1)); }); })}; invoke(t113079, NM(275), SITE(74883), t113080, uint32_t(2)); }); });
} else {
{
(void)({ const Value t113083 = P15_54813; ({ const Value t113084[] = {Value((-7.8)), Value(30.4), Value(12.6), Value(2.0), shade8_54815}; invoke(t113083, NM(113), SITE(74884), t113084, uint32_t(5)); }); });
(void)f8059((-7.8), 32.4, 12.6, shade8_54815, P15_54813, T5_54807, g_54808);
}
}
}
}
(void)({ const Value t113085 = P15_54813; ({ const Value t113086[] = {Value(8.0), Value(0.0), Value(25.0), Value(16.0), Value(8.0), wall5_54814, roof5_54816, Value(1.5)}; invoke(t113085, NM(96), SITE(74885), t113086, uint32_t(8)); }); });
(void)({ const Value t113087 = P15_54813; ({ const Value t113088[] = {Value(10.4), Value(9.4), Value(6.0), Value(1.0), Value(3.8), Value(0.0), Value(1.6), Value(2.6), add(get(i_54806, NM(137), SITE(74886)), Value(1.0))}; invoke(t113087, NM(284), SITE(74887), t113088, uint32_t(9)); }); });
(void)({ const Value t113089 = P15_54813; ({ const Value t113090[] = {Value(10.4), Value(4.6), Value(6.0), Value(1.0), Value(3.8), Value(0.0), Value(1.3), Value(1.8), add(get(i_54806, NM(137), SITE(74888)), Value(2.0))}; invoke(t113089, NM(284), SITE(74889), t113090, uint32_t(9)); }); });
(void)({ const Value t113091 = P15_54813; ({ const Value t113092[] = {Value((-30.0)), Value(0.0), Value(17.0), Value(11.0), Value(6.0), wall5_54814, roof5_54816, Value(1.0)}; invoke(t113091, NM(96), SITE(74890), t113092, uint32_t(8)); }); });
(void)({ const Value t113093 = P15_54813; ({ const Value t113094[] = {Value((-28.0)), Value(6.0), Value(4.0), Value(1.0), Value(3.9), Value(0.0), Value(1.4), Value(2.0), add(get(i_54806, NM(137), SITE(74891)), Value(3.0))}; invoke(t113093, NM(284), SITE(74892), t113094, uint32_t(9)); }); });
(void)({ const Value t113095 = P15_54813; ({ const Value t113096[] = {Value((-38.0)), Value((-4.0)), Value(80.0), Value(9.6), wall5_54814}; invoke(t113095, NM(113), SITE(74893), t113096, uint32_t(5)); }); });
(void)f8059((-38.0), 5.6, 80.0, wall5_54814, P15_54813, T5_54807, g_54808);
(void)({ const Value t113097 = P15_54813; ({ const Value t113098[] = {Value((-33.0)), Value(1.4), Value(9.0), Value(1.0), Value(8.0), Value(0.0), Value(0.7), Value(1.8), add(get(i_54806, NM(137), SITE(74894)), Value(5.0)), made(SHAPE(1337), {Value(1.0), Value(0.0), listed({Value(70.0), Value(66.0), Value(62.0)})})}; invoke(t113097, NM(284), SITE(74895), t113098, uint32_t(10)); }); });
for (Walk t113099(listed({listed({Value((-41.0)), Value(15.0)}), listed({Value(35.0), Value(13.0)})})); t113099.next();) { const Value t113100 = listOf(t113099.now()); Value a2_54829 = element(t113100, 0.0); Value h4_54830 = element(t113100, 1.0);
{
(void)({ const Value t113101 = P15_54813; ({ const Value t113102[] = {a2_54829, Value((-5.0)), Value(8.0), add(h4_54830, Value(5.0)), wall5_54814}; invoke(t113101, NM(285), SITE(74896), t113102, uint32_t(5)); }); });
(void)({ const Value t113103 = P15_54813; ({ const Value t113104[] = {listed({listed({Value((num(a2_54829) - 0.7)), Value((num(h4_54830) - 0.2))}), listed({add(a2_54829, Value(4.0)), add(h4_54830, Value(8.0))}), listed({add(a2_54829, Value(8.7)), Value((num(h4_54830) - 0.2))})}), ({ const Value t113105 = P15_54813; ({ const Value t113106[] = {roof5_54816}; invoke(t113105, NM(279), SITE(74897), t113106, uint32_t(1)); }); })}; invoke(t113103, NM(275), SITE(74898), t113104, uint32_t(2)); }); });
(void)({ const Value t113107 = P15_54813; ({ const Value t113108[] = {add(a2_54829, Value(3.3)), Value((num(h4_54830) - 5.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(2.0), add(get(i_54806, NM(137), SITE(74899)), a2_54829)}; invoke(t113107, NM(284), SITE(74900), t113108, uint32_t(9)); }); });
}
}
(void)({ const Value t113109 = P15_54813; ({ const Value t113110[] = {Value((-17.0)), Value((-4.0)), Value(9.0), Value(14.0), wall5_54814}; invoke(t113109, NM(113), SITE(74901), t113110, uint32_t(5)); }); });
(void)({ const Value t113111 = P15_54813; ({ const Value t113112[] = {listed({listed({Value((-17.7)), Value(9.8)}), listed({Value((-15.0)), Value(14.4)}), listed({Value((-10.0)), Value(14.4)}), listed({Value((-7.3)), Value(9.8)})}), ({ const Value t113113 = P15_54813; ({ const Value t113114[] = {roof5_54816}; invoke(t113113, NM(279), SITE(74902), t113114, uint32_t(1)); }); })}; invoke(t113111, NM(275), SITE(74903), t113112, uint32_t(2)); }); });
(void)({ const Value t113115 = P15_54813; ({ const Value t113116[] = {listed({listed({Value((-14.8)), Value((-3.0))}), listed({Value((-14.8)), Value(1.6)}), listed({Value((-12.5)), Value(3.6)}), listed({Value((-10.2)), Value(1.6)}), listed({Value((-10.2)), Value((-3.0))})}), listed({Value(70.0), Value(58.0), Value(50.0)})}; invoke(t113115, NM(275), SITE(74904), t113116, uint32_t(2)); }); });
(void)({ const Value t113117 = P15_54813; ({ const Value t113118[] = {listed({listed({listed({Value((-1.5)), element(listed({Value(41.0), Value(38.0), Value(32.0)}), k_54811)}), listed({Value((-1.5)), element(listed({Value(48.0), Value(45.0), Value(41.0)}), k_54811)})})}), get(P15_54813, NM(269), SITE(74905)), Value(0.9)}; invoke(t113117, NM(276), SITE(74906), t113118, uint32_t(3)); }); });
Value f3_54818 = element(listed({Value(47.6), Value(44.6), Value(40.6)}), k_54811); double t_54819 = (num(get(K_54805, NM(154), SITE(74907))) * 2.6);
(void)({ const Value t113119 = P15_54813; ({ const Value t113120[] = {listed({listed({Value((-1.5)), f3_54818}), listed({Value(2.6), Value(((num(f3_54818) - 0.4) + (0.3 * std::sin(t_54819))))}), listed({Value(2.6), Value(((num(f3_54818) - 2.2) + (0.3 * std::sin(t_54819))))}), listed({Value((-1.5)), Value((num(f3_54818) - 2.0))})}), listed({Value(178.0), Value(62.0), Value(52.0)})}; invoke(t113119, NM(275), SITE(74908), t113120, uint32_t(2)); }); });
(void)({ const Value t113121 = P15_54813; ({ const Value t113122[] = {listed({listed({Value((-38.0)), Value((-4.0))}), listed({Value((-38.0)), Value(6.0)}), listed({Value(42.0), Value(6.0)}), listed({Value(42.0), Value((-4.0))})}), Value(0.42), Value(0.15)}; invoke(t113121, NM(282), SITE(74909), t113122, uint32_t(3)); }); });
(void)({ const Value t113123 = P15_54813; ({ const Value t113124[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(30.0)}), listed({Value(4.0), Value(30.0)}), listed({Value(4.0), Value(0.0)})}), Value(0.4), Value(0.15)}; invoke(t113123, NM(282), SITE(74910), t113124, uint32_t(3)); }); });
(void)({ const Value t113125 = P15_54813; ({ const Value t113126[] = {listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(16.0)}), listed({Value(33.0), Value(16.0)}), listed({Value(33.0), Value(0.0)})}), Value(0.3), Value(0.15)}; invoke(t113125, NM(282), SITE(74911), t113126, uint32_t(3)); }); });
return undefined;
}
// rhine 17770
Value w8069(const Call& c) { Globals& G = *now_; (void)c;     Value sd_54879 = c[0]; Value X_54880 = c[1]; 
return Value((330.0 + (90.0 * num(({ const Value t113295[] = {sd_54879, Value(1425.0), Value((num(X_54880) / 2400.0))}; call(G.noise_261, undefined, t113295, uint32_t(3)); })))));
}
// lignite 17818
Value w8078(const Call& c) { Globals& G = *now_; (void)c;     Value X_54934 = c[0]; Value z_54935 = c[1]; Value base10_54936 = c[2]; Value k_54937 = c[3]; Value sd_54938 = c[4]; 
Value P15_54939 = ({ const Value t113365[] = {sd_54938, X_54934}; call(G.pit_725, undefined, t113365, uint32_t(2)); }); Value R5_54940 = ({ const Value t113366[] = {sd_54938, add(Value(1430.0), k_54937), Value((num(X_54934) / ((num(z_54935) * 0.9) + 300.0)))}; call(G.noise_261, undefined, t113366, uint32_t(3)); }); Value q2_54941 = ({ const Value t113367[] = {sd_54938, add(Value(1440.0), k_54937), Value((num(X_54934) / ((num(z_54935) * 0.2) + 60.0)))}; call(G.noise_261, undefined, t113367, uint32_t(3)); }); Value flat11_54942 = ({ Value t113369 = ({ Value t113368 = add(base10_54936, Value((5.0 * num(R5_54940)))); add(t113368, Value((1.6 * num(q2_54941)))); }); add(t113369, Value((less(z_54935, Value(3000.0), 1) ? 16.0 : 0.0))); });
if (less(z_54935, Value(62.0), 0)) {
return Value(({ double t113370 = (num(base10_54936) - (2.0 * num(P15_54939))); (t113370 + (0.5 * num(q2_54941))); }));
}
if (less(z_54935, Value(80.0), 0)) {
return Value(({ double t113371 = (num(base10_54936) - (6.0 * num(P15_54939))); (t113371 + (0.5 * num(q2_54941))); }));
}
double d_54943 = (less(z_54935, Value(100.0), 0) ? (-9.0) : (less(z_54935, Value(160.0), 0) ? (-14.0) : (less(z_54935, Value(300.0), 0) ? (-26.0) : (less(z_54935, Value(500.0), 0) ? (-50.0) : (less(z_54935, Value(1000.0), 0) ? (-98.0) : (less(z_54935, Value(2000.0), 0) ? ((-30.0) + (9.0 * num(R5_54940))) : (14.0 + (20.0 * num(R5_54940)))))))));
return ({ const Value t113372[] = {flat11_54942, ({ Value t113373 = add(base10_54936, Value(d_54943)); add(t113373, Value((1.4 * num(q2_54941)))); }), P15_54939}; call(G.mix3_257, undefined, t113372, uint32_t(3)); });
}
// tourgroup 19632
Value w8224(const Call& c) { Globals& G = *now_; (void)c;     Value K_55686 = c[0]; Value q2_55687 = c[1]; Value T5_55688 = c[2]; 
if (!truthy(({ const Value t115024[] = {K_55686}; call(G.out_781, undefined, t115024, uint32_t(1)); }))) {
return undefined;
}
Value g_55689 = ({ const Value t115025[] = {K_55686, Value(36.0), Value(0.7), Value((num(({ const Value t115026 = T5_55688; ({ const Value t115027[] = {Value(1.0)}; invoke(t115026, NM(158), SITE(76083), t115027, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_467, undefined, t115025, uint32_t(4)); }); Value P15_55690 = f139(K_55686, ({ Obj* t115028 = object(3); copyInto(t115028, T5_55688); t115028->put(NM(7), element(({ const Value t115029 = T5_55688; ({ const Value t115030[] = {({ Value t115031 = get(q2_55687, NM(78), SITE(76084)); add(t115031, get(g_55689, NM(7), SITE(76085))); })}; invoke(t115029, NM(54), SITE(76086), t115030, uint32_t(1)); }); }), 0.0)); t115028->put(NM(8), element(({ const Value t115032 = T5_55688; ({ const Value t115033[] = {({ Value t115034 = get(q2_55687, NM(78), SITE(76087)); add(t115034, get(g_55689, NM(7), SITE(76088))); })}; invoke(t115032, NM(54), SITE(76089), t115033, uint32_t(1)); }); }), 1.0)); Value{t115028}; }), undefined);
(void)({ const Value t115035 = K_55686; ({ const Value t115036[] = {({ Value t115037 = get(q2_55687, NM(78), SITE(76090)); add(t115037, get(g_55689, NM(7), SITE(76091))); }), get(q2_55687, NM(139), SITE(76092)), ({ Obj* t115038 = object(4); copyInto(t115038, ({ const Value t115039 = K_55686; ({ const Value t115040[] = {get(q2_55687, NM(141), SITE(76093))}; invoke(t115039, NM(379), SITE(76094), t115040, uint32_t(1)); }); })); t115038->put(NM(144), TX(1291)); t115038->put(NM(145), get(g_55689, NM(145), SITE(76095))); t115038->put(NM(92), TX(6739)); Value{t115038}; })}; invoke(t115035, NM(157), SITE(76096), t115036, uint32_t(3)); }); });
(void)({ const Value t115041 = P15_55690; ({ const Value t115042[] = {listed({listed({listed({Value((0.3 * num(get(g_55689, NM(145), SITE(76097))))), Value(1.9)}), listed({Value((0.3 * num(get(g_55689, NM(145), SITE(76098))))), Value(3.0)})})}), get(P15_55690, NM(269), SITE(76099)), Value(1.0)}; invoke(t115041, NM(276), SITE(76100), t115042, uint32_t(3)); }); });
(void)({ const Value t115043 = P15_55690; ({ const Value t115044[] = {listed({listed({Value(((0.3 * num(get(g_55689, NM(145), SITE(76101)))) - 0.1)), Value(3.0)}), listed({Value((0.3 * num(get(g_55689, NM(145), SITE(76102))))), Value(3.5)}), listed({Value(((0.3 * num(get(g_55689, NM(145), SITE(76103)))) + 0.1)), Value(3.0)})}), listed({Value(210.0), Value(60.0), Value(70.0)})}; invoke(t115043, NM(275), SITE(76104), t115044, uint32_t(2)); }); });
{ double e_55691 = 0.0;
for (; (e_55691 < 9.0); (e_55691 = (e_55691 + 1.0))) {
(void)({ const Value t115046 = K_55686; ({ const Value t115047[] = {Value(({ Value t115050 = ({ Value t115048 = get(q2_55687, NM(78), SITE(76105)); add(t115048, get(g_55689, NM(7), SITE(76106))); }); (num(t115050) - ({ Value t115049 = get(g_55689, NM(145), SITE(76107)); (num(t115049) * (1.6 + (e_55691 * 0.8))); })); })), get(q2_55687, NM(139), SITE(76108)), ({ Obj* t115051 = object(6); copyInto(t115051, ({ const Value t115052 = K_55686; ({ const Value t115053[] = {add(({ Value t115054 = get(q2_55687, NM(141), SITE(76109)); add(t115054, Value(e_55691)); }), Value(1.0))}; invoke(t115052, NM(379), SITE(76110), t115053, uint32_t(1)); }); })); t115051->put(NM(142), Value(({ double t115055 = (num(get(g_55689, NM(111), SITE(76111))) * 4.4); (t115055 + (e_55691 * 1.3)); }))); t115051->put(NM(145), get(g_55689, NM(145), SITE(76112))); t115051->put(NM(58), ((Jmod(e_55691, 4.0) == 1.0) ? TX(81) : ((Jmod(e_55691, 4.0) == 3.0) ? TX(950) : ({ 0.0; undefined; })))); t115051->put(NM(104), Value((truthy(Jmod(e_55691, 3.0)) ? 0.0 : 2.0))); t115051->put(NM(105), TX(6712)); Value{t115051}; })}; invoke(t115046, NM(157), SITE(76113), t115047, uint32_t(3)); }); });
} }
return undefined;
}
// juniper 19947
Value w8253(const Call& c) { (void)c;     Value set8_55868 = c[0]; Value h4_55869 = c[1]; 
return ({ const Value t115602[] = {Value(5.0), Value(function(w8254, "", 1, {h4_55869}, 2))}; call(set8_55868, undefined, t115602, uint32_t(2)); });
}
// kindsOf 21628
Value w8333(const Call& c) { Globals& G = *now_; (void)c;     Value i_56128 = c[0]; 
return ({ const Value t115964 = G.kinds_878; const Value t115965 = i_56128; Value t115963 = element(t115964, t115965); if (t115963.none()) { t115963 = ({ const Value t115966 = global(NM(51), SITE(76568)); ({ const Value t115967[] = {({ const Value t115973 = ({ const Value t115971 = ({ const Value t115969 = ({ const Value t115968 = element(G.KIND6_877, i_56128); truthy(t115968) ? t115968 : TX(2); }); ({ const Value t115970[] = {regex(TX(323), "")}; invoke(t115969, NM(20), SITE(76569), t115970, uint32_t(1)); }); }); ({ const Value t115972[] = {global(NM(531), SITE(76570))}; invoke(t115971, NM(53), SITE(76571), t115972, uint32_t(1)); }); }); ({ const Value t115974[] = {Value(function(w8334, "", 1, {i_56128}, 2))}; invoke(t115973, NM(16), SITE(76572), t115974, uint32_t(1)); }); })}; invoke(t115966, NM(642), SITE(76573), t115967, uint32_t(1)); }); }); put(t115964, t115965, t115963); } t115963; });
}
// closePath 21672
Value w8342(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ Value t116014; t116014 = ({ const Value t116015 = get(self, NM(726), SITE(76598)); if (t116015.none()) goto L116013; lengthOf(t116015, SITE(76599)); }); L116013: t116014; }))) {
(void)({ const Value t116016 = get(self, NM(726), SITE(76600)); ({ const Value t116017[] = {({ Arr* t116018 = array(1); spread(t116018, element(get(self, NM(726), SITE(76601)), 0.0)); Value{t116018}; })}; invoke(t116016, NM(2), SITE(76602), t116017, uint32_t(1)); }); });
}
return undefined;
}
// function 26358
Value w8452(const Call& c) { (void)c;   const Value h4_56570 = c.fn->held_()[0];  Value n3_56571 = c[0]; 
return ({ const Value t116849[] = {({ const Value t116850 = h4_56570; ({ const Value t116851[] = {n3_56571, add(n3_56571, Value(2.0))}; invoke(t116850, NM(232), SITE(77029), t116851, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(77028)), undefined, t116849, uint32_t(2)); });
}
// box2 28044
Value w8477(const Call& c) { Globals& G = *now_; (void)c;     Value more8_56652 = c[0]; 
return ({ Obj* t116966 = object(9); t116966->put(NM(716), Value(1.5)); t116966->put(NM(653), Value((-12.1))); t116966->put(NM(455), Value(4.0)); t116966->put(NM(127), TX(6866)); t116966->put(NM(728), G.UNDER_1028); t116966->put(NM(204), TX(6867)); t116966->put(NM(4), G.BOG_1027); t116966->put(NM(665), listed({Value((-12.1)), Value(1.0)})); copyInto(t116966, more8_56652); Value{t116966}; });
}
// mind 28874
Value w8519(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_56778 = c[0]; Value odd3_56779 = c[1]; Value back5_56780 = c[2]; Value town2_56781 = c[3]; 
if (truthy(({ const Value t117324 = ({ const Value t117321 = get(get(self, NM(562), SITE(77346)), NM(2763), SITE(77347)); truthy(t117321) ? t117321 : ({ const Value t117320 = odd3_56779; !truthy(t117320) ? t117320 : get(get(self, NM(562), SITE(77348)), NM(2210), SITE(77349)); }); }); !truthy(t117324) ? t117324 : Value(!truthy(({ const Value t117322 = G.SILENT_1055; ({ const Value t117323[] = {get(o_56778, NM(164), SITE(77350))}; invoke(t117322, NM(58), SITE(77351), t117323, uint32_t(1)); }); }))); }))) {
return ({ const Value t117325 = self; ({ const Value t117326[] = {o_56778, odd3_56779}; invoke(t117325, NM(1023), SITE(77352), t117326, uint32_t(2)); }); });
}
Value q2_56782 = get(self, NM(1191), SITE(77353)); double p_56783 = ({ double t117328 = ({ Value t117327 = (truthy(odd3_56779) ? get(q2_56782, NM(2764), SITE(77354)) : get(q2_56782, NM(793), SITE(77355))); (num(t117327) * (less(get(o_56778, NM(145), SITE(77356)), Value(0.0), 1) ? 1.0 : 0.25)); }); (t117328 * (truthy(town2_56781) ? 0.5 : 1.0)); });
(void)({ const double t117329 = 0.0; set(o_56778, NM(2765), Value(t117329), SITE(77357)); t117329; });
Value r_56784 = ({ const Value t117330 = self; invoke(t117330, NM(1305), SITE(77358), nullptr, uint32_t(0)); });
if (({ Value t117332 = ({ const Value t117331 = self; invoke(t117331, NM(1305), SITE(77359), nullptr, uint32_t(0)); }); less(t117332, Value((truthy(odd3_56779) ? 0.4 : 0.12)), 0); })) {
(void)({ const double t117334 = (0.7 + (0.5 * num(({ const Value t117333 = self; invoke(t117333, NM(1305), SITE(77360), nullptr, uint32_t(0)); })))); set(o_56778, NM(225), Value(t117334), SITE(77361)); t117334; });
}
if ((less(r_56784, Value(p_56783), 1) || ({ Value t117335 = get(get(self, NM(562), SITE(77362)), NM(154), SITE(77363)); less(t117335, get(self, NM(2181), SITE(77364)), 0); }))) {
return undefined;
}
Value how_56785 = ({ const Value t117336[] = {get(q2_56782, NM(2757), SITE(77365)), ({ const Value t117337 = self; invoke(t117337, NM(1305), SITE(77366), nullptr, uint32_t(0)); })}; call(G.pickWay_1064, undefined, t117336, uint32_t(2)); });
if (truthy(({ const Value t117341 = ({ const Value t117339 = back5_56780; !truthy(t117339) ? t117339 : Value(({ Value t117338 = how_56785; equal(t117338, Value(G.TAP_1059)); })); }); !truthy(t117341) ? t117341 : Value(less(({ const Value t117340 = self; invoke(t117340, NM(1305), SITE(77367), nullptr, uint32_t(0)); }), Value(0.4), 0)); }))) {
(void)(how_56785 = Value(G.SHORT4_1060));
}
if (truthy(({ const Value t117342 = self; ({ const Value t117343[] = {o_56778, how_56785, (truthy(odd3_56779) ? (truthy(back5_56780) ? TX(6878) : TX(6879)) : TX(70))}; invoke(t117342, NM(2753), SITE(77368), t117343, uint32_t(3)); }); }))) {
{
(void)({ const double t117344 = 1.0; set(o_56778, NM(2765), Value(t117344), SITE(77369)); t117344; });
(void)({ const Value t117349 = ({ Value t117348 = get(get(self, NM(562), SITE(77370)), NM(154), SITE(77371)); add(t117348, ({ Arr* t117345 = array(2); spread(t117345, ({ const Value t117346 = get(q2_56782, NM(487), SITE(77372)); truthy(t117346) ? t117346 : listed({Value(15.0), Value(90.0)}); })); t117345->push(Value(Jpow(num(({ const Value t117347 = self; invoke(t117347, NM(1305), SITE(77373), nullptr, uint32_t(0)); })), 2.2))); const Value t117345r = call(G.mix3_257, undefined, t117345->a, uint32_t(t117345->n)); keep(t117345); t117345r; })); }); set(self, NM(2181), t117349, SITE(77374)); t117349; });
}
}
return undefined;
}
// meets 31281
Value w8734(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57896 = c[0]; Value dt_57897 = c[1]; Value s2_57898 = c[2]; Value v_57899 = c[3]; Value d_57900 = c[4]; Value half6_57901 = c[5]; 
Value T5_57902 = get(self, NM(562), SITE(80408));
if (less(d_57900, Value((-num(half6_57901))), 0)) {
{
if (({ Value t120236 = get(o_57896, NM(2804), SITE(80409)); !equal(t120236, ({ 0.0; undefined; })); })) {
(void)({ const Value t120237 = self; ({ const Value t120238[] = {o_57896}; invoke(t120237, NM(476), SITE(80410), t120238, uint32_t(1)); }); });
}
return undefined;
}
}
double t_57903 = ({ double t120239 = Jmax(0.0, (num(d_57900) - num(half6_57901))); (t120239 / Jmax(2.0, num(add(v_57899, get(o_57896, NM(188), SITE(80411)))))); });
if ((t_57903 > 4.6)) {
{
if ((({ Value t120240 = get(o_57896, NM(2804), SITE(80412)); !equal(t120240, ({ 0.0; undefined; })); }) && !less(get(o_57896, NM(2802), SITE(80413)), Value(0.0), 1))) {
(void)({ const Value t120241 = ({ 0.0; undefined; }); set(o_57896, NM(2804), t120241, SITE(80414)); t120241; });
}
return undefined;
}
}
double far7_57904 = ({ double t120242 = (2.0 * num(half6_57901)); (t120242 / Jmax(2.0, num(add(v_57899, get(o_57896, NM(188), SITE(80415)))))); }); Value B13_57905 = ({ const Value t120243 = self; ({ const Value t120244[] = {Value(t_57903), Value((t_57903 + far7_57904)), o_57896}; invoke(t120243, NM(1205), SITE(80416), t120244, uint32_t(3)); }); }); Value z_57906 = ({ const Value t120245 = get(T5_57902, NM(4), SITE(80417)); ({ const Value t120246[] = {get(o_57896, NM(78), SITE(80418)), get(o_57896, NM(54), SITE(80419)), Value((-1.0))}; invoke(t120245, NM(139), SITE(80420), t120246, uint32_t(3)); }); }); double y_57907 = ({ double t120247 = (num(z_57906) - G.OURS_265); (t120247 / G.LANE_264); }); bool mine5_57908 = ({ double t120252 = std::fabs((y_57907 - num(({ const Value t120248 = self; ({ const Value t120249[] = {get(T5_57902, NM(581), SITE(80421))}; invoke(t120248, NM(8), SITE(80422), t120249, uint32_t(1)); }); })))); less(Value(t120252), ({ const Value t120250 = self; ({ const Value t120251[] = {o_57896}; invoke(t120250, NM(218), SITE(80423), t120251, uint32_t(1)); }); }), 0); }); Value hit3_57909 = ({ const Value t120253 = self; ({ const Value t120254[] = {o_57896, B13_57905, z_57906}; invoke(t120253, NM(1900), SITE(80424), t120254, uint32_t(3)); }); });
if (truthy(({ const Value t120258 = ({ const bool t120255 = mine5_57908; t120255 ? Value(t120255) : hit3_57909; }); !truthy(t120258) ? t120258 : ({ const Value t120256 = T5_57902; ({ const Value t120257[] = {o_57896, Value(t_57903)}; invoke(t120256, NM(2815), SITE(80425), t120257, uint32_t(2)); }); }); }))) {
{
(void)({ const double t120260 = Jmax(num(({ const Value t120259 = get(o_57896, NM(225), SITE(80426)); truthy(t120259) ? t120259 : Value(0.0); })), 0.3); set(o_57896, NM(225), Value(t120260), SITE(80427)); t120260; });
if (!truthy(get(o_57896, NM(2860), SITE(80428)))) {
{
(void)({ const double t120261 = 1.0; set(o_57896, NM(2860), Value(t120261), SITE(80429)); t120261; });
(void)({ const Value t120262 = self; ({ const Value t120263[] = {o_57896, Value(G.LONG2_1061), TX(6900), Value(0.2)}; invoke(t120262, NM(2190), SITE(80430), t120263, uint32_t(4)); }); });
}
}
}
}
if (({ Value t120264 = get(o_57896, NM(2804), SITE(80431)); !equal(t120264, ({ 0.0; undefined; })); })) {
{
Value to2_57915 = ({ const Value t120265 = get(T5_57902, NM(4), SITE(80432)); ({ const Value t120266[] = {get(o_57896, NM(78), SITE(80433)), Value(({ Value t120267 = get(o_57896, NM(2804), SITE(80434)); (num(t120267) - num(get(get(o_57896, NM(726), SITE(80435)), NM(265), SITE(80436)))); })), Value((-1.0))}; invoke(t120265, NM(139), SITE(80437), t120266, uint32_t(3)); }); });
if (truthy(({ const Value t120271 = ({ const Value t120268 = self; ({ const Value t120269[] = {o_57896, B13_57905, to2_57915, Value(0.05)}; invoke(t120268, NM(1900), SITE(80438), t120269, uint32_t(4)); }); }); !truthy(t120271) ? t120271 : Value(!({ Value t120270 = get(o_57896, NM(1670), SITE(80439)); less(t120270, get(T5_57902, NM(154), SITE(80440)), 1); })); }))) {
{
Value r4_57916 = ({ const Value t120272 = self; ({ const Value t120273[] = {o_57896, Value(t_57903), B13_57905, Value(((t_57903 + far7_57904) + 1.6))}; invoke(t120272, NM(111), SITE(80441), t120273, uint32_t(4)); }); });
if (truthy(r4_57916)) {
{
(void)({ const Value t120274 = add(get(T5_57902, NM(154), SITE(80442)), Value(0.2)); set(o_57896, NM(1670), t120274, SITE(80443)); t120274; });
(void)({ const Value t120275 = self; ({ const Value t120276[] = {o_57896, r4_57916, Value(t_57903), (truthy(get(r4_57916, NM(706), SITE(80444))) ? TX(6903) : TX(6904))}; invoke(t120275, NM(2848), SITE(80445), t120276, uint32_t(4)); }); });
}
}
}
}
if ((t_57903 < 1.9)) {
{
double step4_57917 = (({ Value t120279 = ({ const Value t120277 = get(self, NM(766), SITE(80446)); ({ const Value t120278[] = {o_57896}; invoke(t120277, NM(1627), SITE(80447), t120278, uint32_t(1)); }); }); (num(t120279) * G.LANE_264); }) * t_57903); Value z1_57918 = add(z_57906, ({ const Value t120280[] = {Value((num(to2_57915) - num(z_57906))), Value((-step4_57917)), Value(step4_57917)}; call(G.clamp4_256, undefined, t120280, uint32_t(3)); }));
(void)({ const Value t120284 = (truthy(({ const Value t120282 = self; ({ const Value t120283[] = {o_57896, B13_57905, z1_57918, Value(0.0)}; invoke(t120282, NM(1900), SITE(80449), t120283, uint32_t(4)); }); })) ? z1_57918 : ({ const Value t120281 = get(o_57896, NM(2842), SITE(80448)); !truthy(t120281) ? t120281 : Value(Jmax(num(z1_57918), num(z_57906))); })); set(o_57896, NM(2842), t120284, SITE(80450)); t120284; });
}
}
(void)({ const Value t120285 = get(T5_57902, NM(981), SITE(80451)); ({ const Value t120286[] = {o_57896, get(o_57896, NM(2804), SITE(80452)), Value(0.5), Value(true)}; invoke(t120285, NM(2072), SITE(80453), t120286, uint32_t(4)); }); });
if (truthy(get(o_57896, NM(2846), SITE(80454)))) {
(void)({ const double t120288 = Jmax(num(({ const Value t120287 = get(o_57896, NM(2000), SITE(80455)); truthy(t120287) ? t120287 : Value(0.0); })), 0.2); set(o_57896, NM(2000), Value(t120288), SITE(80456)); t120288; });
}
if (((({ double t120293 = std::fabs((y_57907 - num(({ const Value t120289 = self; ({ const Value t120290[] = {get(T5_57902, NM(581), SITE(80457))}; invoke(t120289, NM(8), SITE(80458), t120290, uint32_t(1)); }); })))); (t120293 < (num(({ const Value t120291 = self; ({ const Value t120292[] = {o_57896}; invoke(t120291, NM(218), SITE(80459), t120292, uint32_t(1)); }); })) - 0.1)); }) && (t_57903 < 0.3)) && less(get(o_57896, NM(188), SITE(80460)), Value(3.0), 1))) {
(void)({ const Value t120294 = o_57896; const Value t120296 = get(t120294, NM(54), SITE(80461)); const Value t120297 = add(t120296, Value((((less(Value(y_57907), ({ const Value t120298 = self; ({ const Value t120299[] = {get(T5_57902, NM(581), SITE(80462))}; invoke(t120298, NM(8), SITE(80463), t120299, uint32_t(1)); }); }), 0) ? 1.0 : (-1.0)) * 0.7) * num(dt_57897)))); set(t120294, NM(54), t120297, SITE(80464)); t120297; });
}
return undefined;
}
}
if (!truthy(hit3_57909)) {
return undefined;
}
double nerve_57910 = (0.2 + (1.5 * num(({ const Value t120300 = self; ({ const Value t120301[] = {o_57896}; invoke(t120300, NM(2845), SITE(80465), t120301, uint32_t(1)); }); })))); Value r_57911 = ({ const Value t120302 = self; ({ const Value t120303[] = {o_57896, Value(t_57903), B13_57905, Value(((t_57903 + far7_57904) + 1.6))}; invoke(t120302, NM(111), SITE(80466), t120303, uint32_t(4)); }); });
if (truthy(r_57911)) {
{
if ((less(get(r_57911, NM(2833), SITE(80467)), Value(nerve_57910), 1) || less(get(r_57911, NM(1001), SITE(80468)), Value(0.0), 1))) {
return undefined;
}
if (truthy(({ const Value t120308 = ({ const bool t120304 = ((std::fabs(num(v_57899)) < 4.0) && less(get(o_57896, NM(188), SITE(80469)), Value(7.0), 0)); !t120304 ? Value(t120304) : get(r_57911, NM(2834), SITE(80470)); }); !truthy(t120308) ? t120308 : Value((({ double t120307 = ({ Value t120306 = ({ const Value t120305 = get(o_57896, NM(557), SITE(80471)); truthy(t120305) ? t120305 : Value(0.0); }); (num(t120306) * num(get(o_57896, NM(145), SITE(80472)))); }); (t120307 * (num(get(r_57911, NM(139), SITE(80473))) - num(z_57906))); }) < (-0.05))); }))) {
{
(void)({ const Value t120309 = add(get(T5_57902, NM(154), SITE(80474)), Value(0.2)); set(o_57896, NM(367), t120309, SITE(80475)); t120309; });
return undefined;
}
}
(void)({ const Value t120310 = self; ({ const Value t120311[] = {o_57896, r_57911, Value(t_57903), (truthy(get(r_57911, NM(706), SITE(80476))) ? TX(6903) : TX(6904))}; invoke(t120310, NM(2848), SITE(80477), t120311, uint32_t(4)); }); });
if (truthy(get(r_57911, NM(706), SITE(80478)))) {
({ const Value t120312 = get(self, NM(1888), SITE(80479)); const Value t120314 = get(t120312, NM(123), SITE(80480)); const double t120315 = (num(t120314) + 1.0); set(t120312, NM(123), Value(t120315), SITE(80481)); t120315; });
}
return undefined;
}
}
if ((std::fabs(num(v_57899)) < 4.0)) {
{
(void)({ const Value t120316 = add(get(T5_57902, NM(154), SITE(80482)), Value(0.2)); set(o_57896, NM(367), t120316, SITE(80483)); t120316; });
return undefined;
}
}
if ((t_57903 > 1.9)) {
return undefined;
}
Value E2_57912 = ({ const Value t120317 = get(self, NM(766), SITE(80484)); ({ const Value t120318[] = {o_57896, Value(1.0)}; invoke(t120317, NM(1342), SITE(80485), t120318, uint32_t(2)); }); }); Value h4_57913 = ({ const Value t120319[] = {o_57896}; call(G.halfOf_1136, undefined, t120319, uint32_t(1)); }); Value up6_57914 = ({ const Value t120320 = get(self, NM(766), SITE(80486)); ({ const Value t120321[] = {o_57896, ((less(z_57906, Value((num(({ Value t120322 = get(B13_57905, NM(126), SITE(80489)); add(t120322, get(B13_57905, NM(127), SITE(80490))); })) / 2.0)), 1) || less(get(get(T5_57902, NM(496), SITE(80491)), NM(146), SITE(80492)), Value(1.5), 0)) ? Value(((num(get(E2_57912, NM(609), SITE(80487))) - num(h4_57913)) - 0.05)) : add(add(get(E2_57912, NM(608), SITE(80488)), h4_57913), Value(0.05)))}; invoke(t120320, NM(3), SITE(80493), t120321, uint32_t(2)); }); });
({ const Value t120323 = get(self, NM(1888), SITE(80494)); const Value t120325 = get(t120323, NM(123), SITE(80495)); const double t120326 = (num(t120325) + 1.0); set(t120323, NM(123), Value(t120326), SITE(80496)); t120326; });
(void)({ const double t120327 = 1.0; set(self, NM(2291), Value(t120327), SITE(80497)); t120327; });
(void)({ const Value t120328 = TX(6904); set(self, NM(1311), t120328, SITE(80498)); t120328; });
(void)({ const double t120330 = Jmax(num(({ const Value t120329 = get(o_57896, NM(2000), SITE(80499)); truthy(t120329) ? t120329 : Value(0.0); })), 0.5); set(o_57896, NM(2000), Value(t120330), SITE(80500)); t120330; });
(void)({ const Value t120331 = self; ({ const Value t120332[] = {o_57896, made(SHAPE(1427), {up6_57914, Value(false), Value(true)}), Value(t_57903), TX(6904)}; invoke(t120331, NM(2848), SITE(80501), t120332, uint32_t(4)); }); });
if ((!truthy(get(self, NM(330), SITE(80502))) && less(get(get(T5_57902, NM(496), SITE(80503)), NM(146), SITE(80504)), Value(1.5), 0))) {
{
(void)({ const double t120333 = 0.5; set(self, NM(2840), Value(t120333), SITE(80505)); t120333; });
for (Walk t120334(get(T5_57902, NM(204), SITE(80506))); t120334.next();) { Value q2_57919 = t120334.now();
if ((((less(get(q2_57919, NM(145), SITE(80507)), Value(0.0), 1) && !truthy(get(q2_57919, NM(553), SITE(80508)))) && ({ double t120336 = std::fabs((num(get(q2_57919, NM(78), SITE(80509))) - num(s2_57898))); (t120336 < ((num(({ Value t120335 = get(q2_57919, NM(59), SITE(80510)); add(t120335, get(T5_57902, NM(59), SITE(80511))); })) / 2.0) + 12.0)); })) && less(get(q2_57919, NM(54), SITE(80512)), Value(0.5), 0))) {
(void)({ const Value t120337 = get(T5_57902, NM(981), SITE(80513)); ({ const Value t120338[] = {q2_57919, Value((-0.22)), Value(0.5), Value(true)}; invoke(t120337, NM(2072), SITE(80514), t120338, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// stretch 33099
Value w8854(const Call& c) { Globals& G = *now_; (void)c;     Value t_58594 = c[0]; 
double a2_58595 = ({ Value t122613 = ({ const Value t122611[] = {t_58594, Value(0.1), Value(0.9)}; call(G.ease3_1202, undefined, t122611, uint32_t(3)); }); (num(t122613) * (1.0 - num(({ const Value t122612[] = {t_58594, Value(2.6), Value(3.4)}; call(G.ease3_1202, undefined, t122612, uint32_t(3)); })))); });
return made(SHAPE(1446), {Value(((-0.12) * a2_58595)), ({ const Value t122614[] = {G.D4_1205, listed({Value(0.1), Value(0.54)}), Value(a2_58595)}; call(G.mid2_1204, undefined, t122614, uint32_t(3)); }), ({ const Value t122615[] = {G.E_1206, listed({Value((-0.08)), Value(0.54)}), Value(a2_58595)}; call(G.mid2_1204, undefined, t122615, uint32_t(3)); }), Value(((-0.25) * a2_58595)), Value((0.03 * a2_58595))});
}
// jack 33234
Value w8931(const Call& c) { Globals& G = *now_; (void)c;     Value t_58685 = c[0]; 
Value u_58686 = ({ const Value t122761[] = {({ const Value t122762[] = {Value((num(t_58685) * 4.0))}; call(G.sin2_1192, undefined, t122762, uint32_t(1)); })}; call(G.abs_1194, undefined, t122761, uint32_t(1)); });
return made(SHAPE(1474), {({ const Value t122763[] = {listed({Value(0.2), Value((-0.46))}), listed({Value(0.16), Value(0.52)}), u_58686}; call(G.mid2_1204, undefined, t122763, uint32_t(3)); }), ({ const Value t122764[] = {listed({Value((-0.16)), Value((-0.46))}), listed({Value((-0.14)), Value(0.52)}), u_58686}; call(G.mid2_1204, undefined, t122764, uint32_t(3)); }), listed({listed({Value((0.06 + (0.24 * num(u_58686)))), Value(0.0)}), listed({Value(((-0.04) - (0.24 * num(u_58686)))), Value(0.0)})}), Value((0.1 * num(({ const Value t122765[] = {({ const Value t122766[] = {Value((num(t_58685) * 8.0))}; call(G.sin2_1192, undefined, t122766, uint32_t(1)); })}; call(G.abs_1194, undefined, t122765, uint32_t(1)); }))))});
}
// function 37489
Value w9058(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value town2_59168 = c.fn->held_()[0]; const Value side7_59167 = c.fn->held_()[1]; const Value n3_59166 = c.fn->held_()[2];   
Value w_59169 = get(self, NM(4), SITE(83581)); double G17_59170 = (truthy(town2_59168) ? G.TOWN2_1319 : G.SPOT_1325);
{ double i_59174 = 0.0;
for (; ({ double t123620 = i_59174; (t123620 < (truthy(town2_59168) ? 2.0 : 4.0)); }); (i_59174 = (i_59174 + 1.0))) {
{
double X_59175 = Jround((num(({ Value t123621 = add(n3_59166, Value(0.1)); add(t123621, Value((0.8 * num(f9059(1.0, i_59174, w_59169, side7_59167, town2_59168, n3_59166))))); })) * G17_59170));
if (truthy(town2_59168)) {
(void)(X_59175 = ((std::floor((X_59175 / 35.0)) * 35.0) + 17.0));
}
if (!truthy((truthy(town2_59168) ? ({ const Value t123622 = self; ({ const Value t123623[] = {Value(X_59175), side7_59167}; invoke(t123622, NM(1501), SITE(83582), t123623, uint32_t(2)); }); }) : ({ const Value t123624 = self; ({ const Value t123625[] = {Value(X_59175), side7_59167}; invoke(t123624, NM(2823), SITE(83583), t123625, uint32_t(2)); }); })))) {
continue;
}
Value R5_59176 = get(({ const Value t123626 = w_59169; ({ const Value t123627[] = {Value(X_59175)}; invoke(t123626, NM(118), SITE(83584), t123627, uint32_t(1)); }); }), NM(121), SITE(83585)); Value r_59177 = (truthy(town2_59168) ? Value(8.0) : ({ Value t123628 = get(G.BAY_1318, NM(371), SITE(83586)); add(t123628, get(G.BAY_1318, NM(362), SITE(83587))); })); Value o_59178 = made(SHAPE(1488), {Value(X_59175), Value((X_59175 - num(r_59177))), add(Value(X_59175), r_59177), side7_59167, Value(!!truthy(town2_59168)), Value((equal(({ const Value t123629 = w_59169; ({ const Value t123630[] = {Value(X_59175)}; invoke(t123629, NM(67), SITE(83588), t123630, uint32_t(1)); }); }), TX(30)) && ({ Value t123631 = f9059(2.0, MISSING, w_59169, side7_59167, town2_59168, n3_59166); less(t123631, Value((truthy(get(R5_59176, NM(509), SITE(83589))) ? 0.15 : 0.5)), 0); }))), null}); Value l_59179 = ({ const Value t123637 = ({ Arr* t123632 = array(2); spread(t123632, ({ const Value t123633 = get(R5_59176, NM(93), SITE(83590)); truthy(t123633) ? t123633 : Value(array()); })); spread(t123632, ({ const Value t123635 = ({ const Value t123634 = get(R5_59176, NM(1469), SITE(83591)); truthy(t123634) ? t123634 : Value(array()); }); ({ const Value t123636[] = {Value(function(w9060, "", 1, {}, 2))}; invoke(t123635, NM(16), SITE(83592), t123636, uint32_t(1)); }); })); Value{t123632}; }); ({ const Value t123638[] = {Value(function(w9061, "", 1, {self}, 2))}; invoke(t123637, NM(53), SITE(83593), t123638, uint32_t(1)); }); }); Value sum5_59180 = ({ const Value t123639 = l_59179; ({ const Value t123640[] = {Value(function(w9062, "", 2, {}, 2)), Value(0.0)}; invoke(t123639, NM(470), SITE(83594), t123640, uint32_t(2)); }); });
if ((less(sum5_59180, Value(0.0), 1) && ({ Value t123641 = f9059(3.0, MISSING, w_59169, side7_59167, town2_59168, n3_59166); less(t123641, Value((truthy(town2_59168) ? 0.5 : 0.3)), 0); }))) {
{
double u_59185 = (num(f9059(4.0, MISSING, w_59169, side7_59167, town2_59168, n3_59166)) * num(sum5_59180)); Value p_59186 = element(l_59179, 0.0);
for (Walk t123642(l_59179); t123642.next();) { Value q3_59189 = t123642.now();
if (((u_59185 = ({ double t123644 = u_59185; (t123644 - num(({ const Value t123643[] = {q3_59189}; call(G.much_1337, undefined, t123643, uint32_t(1)); }))); })) <= 0.0)) {
{
(void)(p_59186 = q3_59189);
break;
}
}
}
double id_59187 = ({ double t123646 = ({ double t123645 = (700000.0 + (double(i32(num(n3_59166)) & i32(262143.0)) * 4.0)); (t123645 + (less(side7_59167, Value(0.0), 1) ? 1.0 : 0.0)); }); (t123646 + (truthy(town2_59168) ? 2.0 : 0.0)); }); Value q2_59188 = ({ const Value t123647 = w_59169; ({ const Value t123648[] = {Value(X_59175)}; invoke(t123647, NM(147), SITE(83595), t123648, uint32_t(1)); }); });
(void)({ const Value t123653 = made(SHAPE(1489), {Value(X_59175), (less(side7_59167, Value(0.0), 0) ? ({ Value t123652 = ({ Value t123651 = add(({ const Value t123649 = w_59169; ({ const Value t123650[] = {Value(X_59175), Value((-num(get(q2_59188, NM(265), SITE(83596))))), Value((-1.0))}; invoke(t123649, NM(139), SITE(83597), t123650, uint32_t(3)); }); }), Value(1.9)); add(t123651, get(q2_59188, NM(363), SITE(83598))); }); add(t123652, (truthy(town2_59168) ? get(G.BAY_1318, NM(1501), SITE(83599)) : get(G.BAY_1318, NM(706), SITE(83600)))); }) : Value(37.4)), element(p_59186, 0.0), Value(id_59187), Value(function(w9063, "r", 1, {w_59169, Value(id_59187)}, 2)), element(p_59186, 5.0), side7_59167, (truthy(town2_59168) ? get(G.BAY_1318, NM(1501), SITE(83601)) : get(G.BAY_1318, NM(706), SITE(83602)))}); set(o_59178, NM(726), t123653, SITE(83603)); t123653; });
}
}
if (truthy(({ const bool t123654 = !truthy(town2_59168); t123654 ? Value(t123654) : get(o_59178, NM(726), SITE(83604)); }))) {
return o_59178;
}
}
} }
return null;
}
// r 37503
Value w9063(const Call& c) { Globals& G = *now_; (void)c;   const Value w_59169 = c.fn->held_()[0]; const double id_59187 = num(c.fn->held_()[1]);  Value n4_59190 = c[0]; 
return ({ const Value t123664[] = {get(w_59169, NM(137), SITE(83609)), add(Value(964.0), n4_59190), Value(id_59187)}; call(G.hash_260, undefined, t123664, uint32_t(3)); });
}
// busy3 37987
Value w9132(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return Value((less(lengthOf(get(self, NM(726), SITE(84083)), SITE(84084)), Value(0.0), 1) || less(get(self, NM(2900), SITE(84085)), Value(0.0), 1)));
}
// old 38677
Value w9170(const Call& c) { Globals& G = *now_; (void)c;     Value K_59627 = c[0]; Value i_59628 = c[1]; Value B13_59629 = c[2]; Value T5_59630 = c[3]; 
Value P15_59631 = get(T5_59630, NM(794), SITE(84478)); Value plaster_59632 = listed({Value(216.0), Value(203.0), Value(176.0)}); Value dark5_59633 = listed({Value(96.0), Value(76.0), Value(62.0)}); Value tile_59634 = ({ const Value t125015[] = {K_59627, T5_59630, listed({Value(88.0), Value(98.0), Value(108.0)})}; call(G.top_1410, undefined, t125015, uint32_t(3)); });
(void)({ const Value t125016 = B13_59629; ({ const Value t125017[] = {Value(5.2), Value(0.0), Value(5.8), Value(3.3), ({ const Value t125018[] = {listed({Value(176.0), Value(168.0), Value(152.0)})}; call(P15_59631, undefined, t125018, uint32_t(1)); })}; invoke(t125016, NM(245), SITE(84479), t125017, uint32_t(5)); }); });
(void)({ const Value t125019 = B13_59629; ({ const Value t125020[] = {listed({listed({Value(4.9), Value(3.2)}), listed({Value(5.4), Value(4.2)}), listed({Value(10.8), Value(4.2)}), listed({Value(11.5), Value(3.2)})}), tile_59634}; invoke(t125019, NM(307), SITE(84480), t125020, uint32_t(2)); }); });
(void)({ const Value t125021 = B13_59629; ({ const Value t125022[] = {Value(5.8), Value(0.0), Value(4.6), Value(2.7), ({ const Value t125023[] = {listed({Value(84.0), Value(88.0), Value(90.0)})}; call(P15_59631, undefined, t125023, uint32_t(1)); })}; invoke(t125021, NM(245), SITE(84481), t125022, uint32_t(5)); }); });
(void)({ const Value t125024 = B13_59629; ({ const Value t125025[] = {Value(6.1), Value(1.2), Value(0.5), Value(1.3), ({ const Value t125026[] = {listed({Value(172.0), Value(60.0), Value(50.0)})}; call(P15_59631, undefined, t125026, uint32_t(1)); }), Value(false)}; invoke(t125024, NM(245), SITE(84482), t125025, uint32_t(6)); }); });
{ double e_59635 = 0.0;
for (; (e_59635 < 3.0); (e_59635 = (e_59635 + 1.0))) {
(void)({ const Value t125028 = B13_59629; ({ const Value t125029[] = {Value(9.2), Value((0.1 + (e_59635 * 0.3))), Value(0.9), Value(0.28), ({ const Value t125030[] = {listed({Value(42.0), Value(44.0), Value(46.0)})}; call(P15_59631, undefined, t125030, uint32_t(1)); })}; invoke(t125028, NM(245), SITE(84483), t125029, uint32_t(5)); }); });
} }
(void)({ const Value t125031 = B13_59629; ({ const Value t125032[] = {Value((-5.2)), Value(0.0), Value(10.4), Value(6.1), ({ const Value t125033[] = {plaster_59632}; call(P15_59631, undefined, t125033, uint32_t(1)); })}; invoke(t125031, NM(245), SITE(84484), t125032, uint32_t(5)); }); });
(void)({ const Value t125034 = B13_59629; ({ const Value t125035[] = {listed({listed({Value((-6.2)), Value(5.9)}), listed({Value((-4.4)), Value(8.3)}), listed({Value(4.4), Value(8.3)}), listed({Value(6.2), Value(5.9)})}), tile_59634}; invoke(t125034, NM(307), SITE(84485), t125035, uint32_t(2)); }); });
if (less(get(B13_59629, NM(265), SITE(84486)), Value(5.0), 1)) {
(void)({ const Value t125036 = B13_59629; ({ const Value t125037[] = {({ Arr* t125038 = array(4); t125038->push(listed({listed({Value((-5.8)), Value(6.5)}), listed({Value(5.8), Value(6.5)})})); t125038->push(listed({listed({Value((-5.3)), Value(7.1)}), listed({Value(5.3), Value(7.1)})})); t125038->push(listed({listed({Value((-4.8)), Value(7.7)}), listed({Value(4.8), Value(7.7)})})); spread(t125038, ({ const Value t125039[] = {Value(6.0), Value(8.2), Value((-4.2)), Value(4.2), Value(0.6)}; call(G.cols_1409, undefined, t125039, uint32_t(5)); })); Value{t125038}; }), Value(0.6), Value(0.35)}; invoke(t125036, NM(276), SITE(84487), t125037, uint32_t(3)); }); });
}
if (!truthy(get(T5_59630, NM(425), SITE(84488)))) {
(void)({ const Value t125040 = B13_59629; ({ const Value t125041[] = {Value((-4.7)), Value(8.2), Value(9.4), Value(0.3), tile_59634}; invoke(t125040, NM(245), SITE(84489), t125041, uint32_t(5)); }); });
}
(void)({ const Value t125042 = T5_59630; ({ const Value t125043[] = {B13_59629}; invoke(t125042, NM(446), SITE(84490), t125043, uint32_t(1)); }); });
(void)({ const Value t125044 = B13_59629; ({ const Value t125045[] = {Value((-5.2)), Value(2.7), Value(10.4), Value(0.72), ({ const Value t125046[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(P15_59631, undefined, t125046, uint32_t(1)); })}; invoke(t125044, NM(245), SITE(84491), t125045, uint32_t(5)); }); });
(void)({ const Value t125047[] = {K_59627, B13_59629, T5_59630, ({ const Value t125048[] = {i_59628}; call(G.larkOf_653, undefined, t125048, uint32_t(1)); }), Value(0.0), Value(2.84), Value(0.5), listed({Value(58.0), Value(84.0), Value(110.0)})}; call(G.say2_1407, undefined, t125047, uint32_t(8)); });
{ double e_59636 = 0.0;
for (; (e_59636 < 3.0); (e_59636 = (e_59636 + 1.0))) {
{
double x_59637 = ((-4.6) + (e_59636 * 3.2));
(void)({ const Value t125050 = B13_59629; ({ const Value t125051[] = {Value(x_59637), Value(4.05), Value(2.7), Value(1.6), ({ const Value t125052[] = {K_59627, T5_59630, ({ const Value t125053[] = {get(i_59628, NM(137), SITE(84492)), Value(e_59636)}; call(G.hash_260, undefined, t125053, uint32_t(2)); }), listed({Value(214.0), Value(204.0), Value(178.0)})}; call(G.lit4_1406, undefined, t125052, uint32_t(4)); })}; invoke(t125050, NM(245), SITE(84493), t125051, uint32_t(5)); }); });
(void)({ const Value t125054 = B13_59629; ({ const Value t125055[] = {({ Arr* t125056 = array(2); t125056->push(listed({listed({Value((x_59637 + 1.35)), Value(4.05)}), listed({Value((x_59637 + 1.35)), Value(5.65)})})); spread(t125056, (less(get(B13_59629, NM(265), SITE(84494)), Value(6.0), 1) ? listed({listed({listed({Value(x_59637), Value(4.6)}), listed({Value((x_59637 + 2.7)), Value(4.6)})}), listed({listed({Value(x_59637), Value(5.1)}), listed({Value((x_59637 + 2.7)), Value(5.1)})})}) : Value(array()))); Value{t125056}; }), Value(0.9), Value(0.8), dark5_59633}; invoke(t125054, NM(276), SITE(84495), t125055, uint32_t(4)); }); });
}
} }
(void)({ const Value t125057 = B13_59629; ({ const Value t125058[] = {Value((-5.4)), Value(3.45), Value(10.8), Value(0.16), ({ const Value t125059[] = {dark5_59633}; call(P15_59631, undefined, t125059, uint32_t(1)); })}; invoke(t125057, NM(245), SITE(84496), t125058, uint32_t(5)); }); });
(void)({ const Value t125060 = B13_59629; ({ const Value t125061[] = {({ Arr* t125062 = array(2); spread(t125062, ({ const Value t125063[] = {Value(3.6), Value(4.4), Value((-5.2)), Value(5.2), Value(0.32)}; call(G.cols_1409, undefined, t125063, uint32_t(5)); })); t125062->push(listed({listed({Value((-5.4)), Value(4.4)}), listed({Value(5.4), Value(4.4)})})); Value{t125062}; }), Value(Jmax(0.8, (0.05 * num(get(B13_59629, NM(265), SITE(84497)))))), Value(1.0), dark5_59633}; invoke(t125060, NM(276), SITE(84498), t125061, uint32_t(4)); }); });
if ((less(get(get(K_59627, NM(192), SITE(84499)), NM(293), SITE(84500)), Value(0.3), 1) && !truthy(get(K_59627, NM(520), SITE(84501))))) {
for (Walk t125064(listed({listed({Value((-4.2)), listed({Value(236.0), Value(236.0), Value(230.0)})}), listed({Value((-2.5)), listed({Value(196.0), Value(116.0), Value(118.0)})}), listed({Value(1.4), listed({Value(140.0), Value(168.0), Value(190.0)})})})); t125064.next();) { const Value t125065 = listOf(t125064.now()); Value x_59638 = element(t125065, 0.0); Value q2_59639 = element(t125065, 1.0);
{
(void)({ const Value t125066 = B13_59629; ({ const Value t125067[] = {x_59638, Value(3.72), Value(1.35), Value(0.82), ({ const Value t125068[] = {q2_59639}; call(P15_59631, undefined, t125068, uint32_t(1)); })}; invoke(t125066, NM(245), SITE(84502), t125067, uint32_t(5)); }); });
(void)({ const Value t125069 = B13_59629; ({ const Value t125070[] = {listed({listed({listed({add(x_59638, Value(0.45)), Value(3.72)}), listed({add(x_59638, Value(0.45)), Value(4.54)})}), listed({listed({add(x_59638, Value(0.9)), Value(3.72)}), listed({add(x_59638, Value(0.9)), Value(4.54)})})}), Value(0.5), Value(0.3)}; invoke(t125069, NM(276), SITE(84503), t125070, uint32_t(3)); }); });
}
}
}
{ double e_59640 = 0.0;
for (; (e_59640 < 4.0); (e_59640 = (e_59640 + 1.0))) {
{
double x_59641 = ((-7.6) + (e_59640 * 0.58));
(void)({ const Value t125072 = B13_59629; ({ const Value t125073[] = {Value(x_59641), Value(0.0), Value(0.42), Value(0.34), ({ const Value t125074[] = {listed({Value(150.0), Value(92.0), Value(66.0)})}; call(P15_59631, undefined, t125074, uint32_t(1)); })}; invoke(t125072, NM(245), SITE(84504), t125073, uint32_t(5)); }); });
{ double g_59642 = 0.0;
for (; (g_59642 < 3.0); (g_59642 = (g_59642 + 1.0))) {
(void)({ const Value t125076 = B13_59629; ({ const Value t125077[] = {Value(((x_59641 + 0.08) + (g_59642 * 0.13))), Value((0.5 + (0.1 * double(i32(g_59642) & i32(1.0))))), Value(0.13), ({ const Value t125078[] = {(truthy(double(i32(e_59640) & i32(1.0))) ? listed({Value(226.0), Value(188.0), Value(72.0)}) : (truthy(double(i32(g_59642) & i32(1.0))) ? listed({Value(104.0), Value(132.0), Value(78.0)}) : listed({Value(214.0), Value(140.0), Value(160.0)})))}; call(P15_59631, undefined, t125078, uint32_t(1)); })}; invoke(t125076, NM(262), SITE(84505), t125077, uint32_t(4)); }); });
} }
}
} }
if (!truthy(get(T5_59630, NM(425), SITE(84506)))) {
{
(void)({ const Value t125079 = B13_59629; ({ const Value t125080[] = {Value((-10.4)), Value(0.0), Value(1.5), Value(0.1), ({ const Value t125081[] = {dark5_59633}; call(P15_59631, undefined, t125081, uint32_t(1)); }), Value(false)}; invoke(t125079, NM(245), SITE(84507), t125080, uint32_t(6)); }); });
(void)({ const Value t125082 = B13_59629; ({ const Value t125083[] = {Value((-10.6)), Value(0.4), Value(1.9), Value(0.1), ({ const Value t125084[] = {listed({Value(140.0), Value(104.0), Value(74.0)})}; call(P15_59631, undefined, t125084, uint32_t(1)); })}; invoke(t125082, NM(245), SITE(84508), t125083, uint32_t(5)); }); });
(void)({ const Value t125085 = B13_59629; ({ const Value t125086[] = {listed({listed({listed({Value((-10.4)), Value(0.0)}), listed({Value((-10.4)), Value(0.4)})}), listed({listed({Value((-8.9)), Value(0.0)}), listed({Value((-8.9)), Value(0.4)})})}), Value(1.4), Value(1.0), dark5_59633}; invoke(t125085, NM(276), SITE(84509), t125086, uint32_t(4)); }); });
(void)({ const Value t125087 = B13_59629; ({ const Value t125088[] = {Value(12.3), Value(0.24), Value(0.24), ({ const Value t125089[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P15_59631, undefined, t125089, uint32_t(1)); })}; invoke(t125087, NM(262), SITE(84510), t125088, uint32_t(4)); }); });
(void)({ const Value t125090 = B13_59629; ({ const Value t125091[] = {Value(13.1), Value(0.15), Value(0.15), ({ const Value t125092[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P15_59631, undefined, t125092, uint32_t(1)); })}; invoke(t125090, NM(262), SITE(84511), t125091, uint32_t(4)); }); });
(void)({ const Value t125093 = B13_59629; ({ const Value t125094[] = {listed({listed({listed({Value(12.3), Value(0.24)}), listed({Value(12.3), Value(0.72)}), listed({Value(12.1), Value(0.78)})}), listed({listed({Value(12.3), Value(0.5)}), listed({Value(13.0), Value(0.34)}), listed({Value(13.1), Value(0.15)})})}), Value(1.8), Value(1.0), listed({Value(196.0), Value(60.0), Value(52.0)})}; invoke(t125093, NM(276), SITE(84512), t125094, uint32_t(4)); }); });
}
}
return undefined;
}
// function 39490
Value w9234(const Call& c) { (void)c;   const Value t_59920 = c.fn->held_()[0];  Value e_59921 = c[0]; 
return Value(({ Value t126112 = get(e_59921, NM(113), SITE(85411)); f995(t126112, get(t_59920, NM(113), SITE(85412)), Value(0.05), Value(0.05)); }));
}
// function 40000
static Sleeper g9260(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value o_60018 = c.fn->held_()[0]; const Value kind3_60017 = c.fn->held_()[1]; Value S37_60019 = c[0]; 
Value n3_60020 = (equal(Value(kindOf(get(o_60018, NM(146), SITE(85593)))), TX(125)) ? ({ const Value t126305 = o_60018; ({ const Value t126306[] = {S37_60019}; invoke(t126305, NM(146), SITE(85591), t126306, uint32_t(1)); }); }) : ({ const Value t126307 = get(o_60018, NM(146), SITE(85592)); truthy(t126307) ? t126307 : Value(1.0); })); Value s2_60021 = ({ const Value t126308 = S37_60019; ({ const Value t126309[] = {Value((-1.0)), Value(1.0)}; invoke(t126308, NM(1063), SITE(85594), t126309, uint32_t(2)); }); }); const Value t126310 = listOf(get(S37_60019, NM(348), SITE(85595))); Value a2_60022 = element(t126310, 0.0); Value b_60023 = element(t126310, 1.0); Value l_60024 = Value(array());
{ double i_60028 = 0.0;
for (; less(Value(i_60028), n3_60020, 0); (i_60028 = (i_60028 + 1.0))) {
{
Value c2_60029 = ({ const Value t126312 = S37_60019; ({ const Value t126313[] = {(truthy(({ const Value t126316 = global(NM(175), SITE(85597)); ({ const Value t126317[] = {kind3_60017}; invoke(t126316, NM(1504), SITE(85598), t126317, uint32_t(1)); }); })) ? ({ const Value t126314 = S37_60019; ({ const Value t126315[] = {kind3_60017}; invoke(t126314, NM(1063), SITE(85596), t126315, uint32_t(1)); }); }) : kind3_60017), null, ({ Obj* t126318 = object(5); t126318->put(NM(7), (less(s2_60021, Value(0.0), 1) ? Value(({ double t126321 = (num(a2_60022) - 1.0); (t126321 - ({ double t126320 = i_60028; (t126320 * num(({ const Value t126319 = get(o_60018, NM(330), SITE(85599)); truthy(t126319) ? t126319 : Value(1.2); }))); })); })) : ({ Value t126324 = add(b_60023, Value(1.0)); add(t126324, Value(({ double t126323 = i_60028; (t126323 * num(({ const Value t126322 = get(o_60018, NM(330), SITE(85600)); truthy(t126322) ? t126322 : Value(1.2); }))); }))); }))); t126318->put(NM(139), ({ Value t126327 = get(S37_60019, NM(139), SITE(85601)); add(t126327, ({ const Value t126325 = S37_60019; ({ const Value t126326[] = {Value((-0.25)), Value(0.25)}; invoke(t126325, NM(146), SITE(85602), t126326, uint32_t(2)); }); })); })); t126318->put(NM(164), Value(({ Value t126331 = ({ const Value t126328 = S37_60019; ({ const Value t126329[] = {Value(0.9), Value(1.1)}; invoke(t126328, NM(146), SITE(85603), t126329, uint32_t(2)); }); }); (num(t126331) * (truthy(({ const double t126330 = i_60028; !truthy(t126330) ? Value(t126330) : get(o_60018, NM(982), SITE(85604)); })) ? 0.6 : 1.0)); }))); copyInto(t126318, ({ const Value t126334 = get(o_60018, NM(194), SITE(85605)); !truthy(t126334) ? t126334 : made(SHAPE(521), {({ const Value t126332 = S37_60019; ({ const Value t126333[] = {get(o_60018, NM(194), SITE(85606))}; invoke(t126332, NM(1063), SITE(85607), t126333, uint32_t(1)); }); })}); })); copyInto(t126318, ({ const Value t126335 = get(o_60018, NM(912), SITE(85608)); !truthy(t126335) ? t126335 : made(SHAPE(1508), {get(o_60018, NM(912), SITE(85609))}); })); Value{t126318}; })}; invoke(t126312, NM(1065), SITE(85610), t126313, uint32_t(3)); }); });
(void)({ const Value t126336 = s2_60021; set(c2_60029, NM(145), t126336, SITE(85611)); t126336; });
(void)({ const Value t126337 = l_60024; ({ const Value t126338[] = {c2_60029}; invoke(t126337, NM(2), SITE(85612), t126338, uint32_t(1)); }); });
}
} }
Value v_60025 = ({ const Value t126339 = get(o_60018, NM(188), SITE(85613)); truthy(t126339) ? t126339 : Value(0.8); }); double gap3_60026 = ({ Value t126343 = ({ const Value t126340 = get(o_60018, NM(330), SITE(85614)); truthy(t126340) ? t126340 : Value(1.1); }); Jmax(num(t126343), ((2.0 * num(({ const Value t126341 = S37_60019; ({ const Value t126342[] = {element(l_60024, 0.0)}; invoke(t126341, NM(371), SITE(85615), t126342, uint32_t(1)); }); }))) + 0.35)); });
(void)({ const Value t126344 = l_60024; ({ const Value t126345[] = {Value(function(w9261, "", 2, {s2_60021, a2_60022, Value(gap3_60026), b_60023}, 2))}; invoke(t126344, NM(21), SITE(85616), t126345, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t126346 = S37_60019; ({ Arr* t126347 = array(1); spread(t126347, ({ const Value t126348 = l_60024; ({ const Value t126349[] = {Value(function(w9262, "", 2, {S37_60019, s2_60021, Value(gap3_60026), v_60025}, 2))}; invoke(t126348, NM(16), SITE(85617), t126349, uint32_t(1)); }); })); const Value t126347r = invoke(t126346, NM(300), SITE(85618), t126347->a, uint32_t(t126347->n)); keep(t126347); t126347r; }); })});
if (truthy(get(o_60018, NM(1048), SITE(85619)))) {
(void)({ const Value t126350 = S37_60019; ({ const Value t126351[] = {({ const Value t126352 = S37_60019; ({ const Value t126353[] = {get(o_60018, NM(1048), SITE(85620))}; invoke(t126352, NM(1063), SITE(85621), t126353, uint32_t(1)); }); }), ({ const Value t126354 = get(o_60018, NM(1049), SITE(85622)); truthy(t126354) ? t126354 : Value((-20.0)); }), element(l_60024, 0.0)}; invoke(t126350, NM(1048), SITE(85623), t126351, uint32_t(3)); }); });
}
{ double r_60034 = 0.0;
for (; ({ double t126357 = r_60034; less(Value(t126357), ({ const Value t126356 = get(o_60018, NM(1058), SITE(85624)); truthy(t126356) ? t126356 : Value(3.0); }), 0); }); (r_60034 = (r_60034 + 1.0))) {
{
(void)(co_await Each{({ const Value t126358 = S37_60019; ({ Arr* t126359 = array(1); spread(t126359, ({ const Value t126360 = l_60024; ({ const Value t126361[] = {Value(function(w9263, "", 1, {S37_60019, v_60025}, 2))}; invoke(t126360, NM(16), SITE(85625), t126361, uint32_t(1)); }); })); const Value t126359r = invoke(t126358, NM(300), SITE(85626), t126359->a, uint32_t(t126359->n)); keep(t126359); t126359r; }); })});
if (truthy(({ const bool t126362 = less(get(get(S37_60019, NM(577), SITE(85627)), NM(1088), SITE(85628)), Value(0.5), 1); t126362 ? Value(t126362) : get(get(S37_60019, NM(577), SITE(85629)), NM(939), SITE(85630)); }))) {
{
if (truthy(get(o_60018, NM(1048), SITE(85631)))) {
(void)({ const Value t126363 = S37_60019; ({ const Value t126364[] = {({ const Value t126365 = S37_60019; ({ const Value t126366[] = {get(o_60018, NM(1048), SITE(85632))}; invoke(t126365, NM(1063), SITE(85633), t126366, uint32_t(1)); }); }), ({ const Value t126367 = get(o_60018, NM(1049), SITE(85634)); truthy(t126367) ? t126367 : Value((-18.0)); }), element(l_60024, 0.0)}; invoke(t126363, NM(1048), SITE(85635), t126364, uint32_t(3)); }); });
}
break;
}
}
}
} }
Value scared_60027 = ({ const bool t126368 = less(get(get(S37_60019, NM(577), SITE(85636)), NM(1088), SITE(85637)), Value(0.5), 1); t126368 ? Value(t126368) : get(get(S37_60019, NM(577), SITE(85638)), NM(939), SITE(85639)); });
(void)(co_await Each{({ const Value t126369 = S37_60019; ({ Arr* t126370 = array(1); spread(t126370, ({ const Value t126371 = l_60024; ({ const Value t126372[] = {Value(function(w9265, "", 2, {S37_60019, s2_60021, scared_60027, v_60025}, 2))}; invoke(t126371, NM(16), SITE(85640), t126372, uint32_t(1)); }); })); const Value t126370r = invoke(t126369, NM(300), SITE(85641), t126370->a, uint32_t(t126370->n)); keep(t126370); t126370r; }); })});
co_return undefined;
}
Value w9260(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9260(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// deep 45700
Value w9420(const Call& c) { (void)c;     Value x_60468 = c[0]; Value z_60469 = c[1]; Value b_60470 = c[2]; Value X_60471 = c[3]; Value Z6_60472 = c[4]; Value w_60473 = c[5]; Value d_60474 = c[6]; 
double u_60475 = ((num(x_60468) - num(X_60471)) / num(w_60473)); double v_60476 = ((num(z_60469) - num(Z6_60472)) / num(d_60474));
return Value(((u_60475 * u_60475) + (v_60476 * v_60476)));
}
// function 45853
Value w9429(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value b_60503 = c[0]; 
return Value((((((!equal(b_60503, self) && !truthy(get(b_60503, NM(1078), SITE(87706)))) && !truthy(get(b_60503, NM(1070), SITE(87707)))) && !equal(get(b_60503, NM(1098), SITE(87708)), self)) && less(({ const Value t129241[] = {Value(({ Value t129242 = get(b_60503, NM(7), SITE(87709)); (num(t129242) - num(get(self, NM(7), SITE(87710)))); }))}; call(G.abs7_1532, undefined, t129241, uint32_t(1)); }), Value(0.55), 0)) && less(({ const Value t129243[] = {Value(({ Value t129244 = get(b_60503, NM(139), SITE(87711)); (num(t129244) - num(get(self, NM(139), SITE(87712)))); }))}; call(G.abs7_1532, undefined, t129243, uint32_t(1)); }), Value(0.3), 0)));
}
// through 45926
static Sleeper g9430(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value into2_60524 = c[0]; 
const Value t129245 = self; needObject(t129245); Value S37_60525 = get(t129245, NM(766), SITE(87713)); Value D10_60526 = get(get(get(self, NM(1015), SITE(87714)), NM(1071), SITE(87715)), NM(1005), SITE(87716)); Value X_60527 = add(D10_60526, Value(((Jmod(num(get(self, NM(50), SITE(87717))), 3.0) - 1.0) * 0.22))); Value step4_60528 = Value(function(w9431, "step4", 2, {}, 0)); Value R5_60529 = get(get(self, NM(1015), SITE(87718)), NM(446), SITE(87719));
if (!truthy(into2_60524)) {
{
(void)({ const bool t129246 = false; set(self, NM(458), Value(t129246), SITE(87720)); t129246; });
(void)({ const double t129247 = 1.0; set(self, NM(1119), Value(t129247), SITE(87721)); t129247; });
(void)({ const Value t129248 = X_60527; set(self, NM(7), t129248, SITE(87722)); t129248; });
(void)({ const double t129249 = 25.5; set(self, NM(139), Value(t129249), SITE(87723)); t129249; });
(void)({ const Value t129250 = self; invoke(t129250, NM(553), SITE(87724), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t129251 = S37_60525; ({ const Value t129252[] = {Value(2.6)}; invoke(t129251, NM(1001), SITE(87725), t129252, uint32_t(1)); }); })});
}
}
(void)({ const double t129253 = 2.0; set(self, NM(1119), Value(t129253), SITE(87726)); t129253; });
(void)(co_await Each{({ const Value t129254 = S37_60525; ({ const Value t129255[] = {Value(function(w9432, "", 0, {R5_60529}, 2)), Value(4.0)}; invoke(t129254, NM(1077), SITE(87727), t129255, uint32_t(2)); }); })});
if (truthy(into2_60524)) {
{
(void)(co_await Each{({ const Value t129256[] = {self, Value(25.5)}; call(step4_60528, undefined, t129256, uint32_t(2)); })});
(void)({ const double t129257 = 1.0; set(self, NM(1119), Value(t129257), SITE(87728)); t129257; });
(void)({ const Value t129258 = X_60527; set(self, NM(7), t129258, SITE(87729)); t129258; });
(void)({ const double t129259 = 1.0; set(self, NM(145), Value(t129259), SITE(87730)); t129259; });
(void)(co_await Each{({ const Value t129260 = S37_60525; ({ const Value t129261[] = {Value(function(w9433, "", 0, {R5_60529}, 2)), Value(6.0)}; invoke(t129260, NM(1077), SITE(87731), t129261, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t129262 = S37_60525; ({ const Value t129263[] = {Value(2.6)}; invoke(t129262, NM(1001), SITE(87732), t129263, uint32_t(1)); }); })});
(void)({ const bool t129264 = true; set(self, NM(458), Value(t129264), SITE(87733)); t129264; });
(void)({ const Value t129265 = D10_60526; set(self, NM(7), t129265, SITE(87734)); t129265; });
(void)({ const Value t129266 = get(G.IN_1397, NM(387), SITE(87735)); set(self, NM(139), t129266, SITE(87736)); t129266; });
}
} else {
(void)(co_await Each{({ const Value t129267[] = {self, Value(24.35)}; call(step4_60528, undefined, t129267, uint32_t(2)); })});
}
(void)({ const double t129268 = 0.0; set(self, NM(1119), Value(t129268), SITE(87737)); t129268; });
co_return undefined;
}
Value w9430(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9430(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// step 46343
Value w9488(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_60688 = c[0]; 
(void)({ const Value t129800 = self; const Value t129802 = get(t129800, NM(153), SITE(88176)); const Value t129803 = add(t129802, dt_60688); set(t129800, NM(153), t129803, SITE(88177)); t129803; });
for (Walk t129804(({ Arr* t129805 = array(1); spread(t129805, get(self, NM(1532), SITE(88178))); Value{t129805}; })); t129804.next();) { Value q2_60689 = t129804.now();
if (truthy(({ const bool t129808 = !truthy(get(q2_60689, NM(1004), SITE(88179))); !t129808 ? Value(t129808) : get(({ const Value t129806 = get(q2_60689, NM(1083), SITE(88180)); ({ const Value t129807[] = {dt_60688}; invoke(t129806, NM(526), SITE(88181), t129807, uint32_t(1)); }); }), NM(1004), SITE(88182)); }))) {
(void)({ const bool t129809 = true; set(q2_60689, NM(1004), Value(t129809), SITE(88183)); t129809; });
}
}
(void)({ const Value t129812 = ({ const Value t129810 = get(self, NM(1532), SITE(88184)); ({ const Value t129811[] = {Value(function(w9489, "", 1, {}, 2))}; invoke(t129810, NM(53), SITE(88185), t129811, uint32_t(1)); }); }); set(self, NM(1532), t129812, SITE(88186)); t129812; });
for (Walk t129813(get(self, NM(204), SITE(88187))); t129813.next();) { Value a2_60691 = t129813.now();
{
if (less(get(a2_60691, NM(664), SITE(88188)), Value(0.0), 0)) {
(void)({ const double t129814 = 0.0; set(a2_60691, NM(664), Value(t129814), SITE(88189)); t129814; });
}
(void)({ const Value t129815 = a2_60691; const Value t129817 = get(t129815, NM(153), SITE(88190)); const Value t129818 = add(t129817, dt_60688); set(t129815, NM(153), t129818, SITE(88191)); t129818; });
if (truthy(({ const Value t129821 = ({ const Value t129819 = get(a2_60691, NM(1087), SITE(88192)); !truthy(t129819) ? t129819 : Value(!truthy(get(a2_60691, NM(2917), SITE(88193)))); }); !truthy(t129821) ? t129821 : ({ Value t129820 = G.FOWL_1263; element(t129820, get(a2_60691, NM(1087), SITE(88194))); }); }))) {
{
double v_60692 = (less(dt_60688, Value(0.0), 1) ? (num(({ const Value t129822[] = {Value(({ Value t129826 = ({ const Value t129823 = get(a2_60691, NM(664), SITE(88195)); truthy(t129823) ? t129823 : Value(0.0); }); (num(t129826) - num(({ const Value t129825 = ({ const Value t129824 = get(a2_60691, NM(2928), SITE(88196)); !t129824.none() ? t129824 : get(a2_60691, NM(664), SITE(88197)); }); !t129825.none() ? t129825 : Value(0.0); }))); }))}; call(G.abs7_1532, undefined, t129822, uint32_t(1)); })) / num(dt_60688)) : 0.0);
(void)({ const Value t129830 = ({ const Value t129827[] = {({ Value t129829 = ({ const Value t129828 = get(a2_60691, NM(662), SITE(88198)); truthy(t129828) ? t129828 : Value(0.0); }); add(t129829, Value(((v_60692 > 0.4) ? (num(dt_60688) / 0.15) : ((-num(dt_60688)) / 0.4)))); })}; call(G.clamp7_1536, undefined, t129827, uint32_t(1)); }); set(a2_60691, NM(662), t129830, SITE(88199)); t129830; });
if (truthy(get(a2_60691, NM(662), SITE(88200)))) {
{
(void)({ const Value t129835 = ({ Value t129834 = ({ const Value t129831 = get(a2_60691, NM(969), SITE(88201)); truthy(t129831) ? t129831 : Value(0.0); }); add(t129834, Value(({ double t129833 = (num(dt_60688) * G.TAU20_1535); (t129833 * num(get(({ Value t129832 = G.FOWL_1263; element(t129832, get(a2_60691, NM(1087), SITE(88202))); }), NM(2535), SITE(88203)))); }))); }); set(a2_60691, NM(969), t129835, SITE(88204)); t129835; });
(void)({ const double t129836 = ((v_60692 > 0.4) ? 1.0 : 0.0); set(a2_60691, NM(98), Value(t129836), SITE(88205)); t129836; });
}
}
}
}
(void)({ const Value t129838 = ({ const Value t129837 = get(a2_60691, NM(664), SITE(88206)); truthy(t129837) ? t129837 : Value(0.0); }); set(a2_60691, NM(2928), t129838, SITE(88207)); t129838; });
if (truthy(({ const Value t129839 = get(a2_60691, NM(1098), SITE(88208)); !truthy(t129839) ? t129839 : Value(!truthy(get(a2_60691, NM(499), SITE(88209)))); }))) {
(void)({ const Value t129840 = self; ({ const Value t129841[] = {a2_60691, dt_60688}; invoke(t129840, NM(2536), SITE(88210), t129841, uint32_t(2)); }); });
}
}
}
(void)({ const Value t129844 = ({ const Value t129842 = get(self, NM(204), SITE(88211)); ({ const Value t129843[] = {Value(function(w9490, "", 1, {}, 2))}; invoke(t129842, NM(53), SITE(88212), t129843, uint32_t(1)); }); }); set(self, NM(204), t129844, SITE(88213)); t129844; });
if (((less(get(self, NM(153), SITE(88214)), Value(420.0), 1) && !truthy(get(get(self, NM(1037), SITE(88215)), NM(446), SITE(88216)))) && !truthy(get(get(self, NM(1037), SITE(88217)), NM(125), SITE(88218))))) {
(void)({ const Value t129845 = Value(array()); set(self, NM(1532), t129845, SITE(88219)); t129845; });
}
return Value(less(lengthOf(get(self, NM(1532), SITE(88220)), SITE(88221)), Value(0.0), 1));
}
// shut3 46386
Value f9492(Value x_60708, Value z_60709, Value L3_60697, Value a2_60694, Value w_60698, Value h4_60699) { Globals& G = *now_; 
return ({ const Value t129945 = ({ const Value t129943[] = {L3_60697, a2_60694, x_60708, z_60709, made(SHAPE(1515), {Value(false)})}; call(G.touch_6646, undefined, t129943, uint32_t(5)); }); truthy(t129945) ? t129945 : ({ const Value t129944[] = {L3_60697, x_60708, z_60709, Value((num(w_60698) * 0.8)), h4_60699}; call(G.deepIn_1526, undefined, t129944, uint32_t(5)); }); });
}
// function 46441
Value w9498(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value guests2_60730 = c.fn->held_()[0];  Value a2_60734 = c[0]; Value z_60735 = c[1]; Value dt_60736 = c[2]; Value now4_60737 = c[3]; Value t129976 = c[4]; if (t129976.undef()) t129976 = z_60735; Value car3_60738 = t129976; 
if (truthy(({ const Value t129977 = get(a2_60734, NM(1098), SITE(88339)); !truthy(t129977) ? t129977 : Value(!truthy(get(a2_60734, NM(499), SITE(88340)))); }))) {
(void)({ const Value t129978 = guests2_60730; ({ const Value t129979[] = {get(a2_60734, NM(1098), SITE(88341)), z_60735, dt_60736, now4_60737, car3_60738}; invoke(t129978, NM(2307), SITE(88342), t129979, uint32_t(5)); }); });
}
double sg_60739 = ({ const double t129981 = Jsign((less(({ const Value t129980[] = {Value((num(car3_60738) - num(z_60735)))}; call(G.abs7_1532, undefined, t129980, uint32_t(1)); }), Value(0.4), 1) ? (num(get(a2_60734, NM(139), SITE(88343))) - num(car3_60738)) : (num(get(a2_60734, NM(139), SITE(88344))) - num(z_60735)))); truthy(t129981) ? t129981 : 1.0; }); Value to2_60740 = ({ Value t129982 = get(a2_60734, NM(139), SITE(88345)); add(t129982, Value(((sg_60739 * 0.8) * num(dt_60736)))); });
if (truthy(({ const bool t129986 = (less(to2_60740, Value(24.6), 1) || less(to2_60740, Value(7.6), 0)); t129986 ? Value(t129986) : ({ const bool t129985 = !truthy(now4_60737); !t129985 ? Value(t129985) : ({ const Value t129983 = self; ({ const Value t129984[] = {get(a2_60734, NM(7), SITE(88346)), to2_60740}; invoke(t129983, NM(1123), SITE(88347), t129984, uint32_t(2)); }); }); }); }))) {
return undefined;
}
(void)({ const Value t129987 = to2_60740; set(a2_60734, NM(139), t129987, SITE(88348)); t129987; });
(void)({ const double t129988 = 0.7; set(a2_60734, NM(2770), Value(t129988), SITE(88349)); t129988; });
(void)({ Value t129990; t129990 = ({ const Value t129991 = a2_60734; const Value t129992 = get(t129991, NM(1785), SITE(88350)); if (t129992.none()) goto L129989; ({ const Value t129993[] = {Value((0.8 * num(dt_60736))), Value(0.8)}; call(t129992, t129991, t129993, uint32_t(2)); }); }); L129989: t129990; });
return undefined;
}
// function 46686
Value w9538(const Call& c) { (void)c;   const Value L3_60837 = c.fn->held_()[0];  Value q2_60850 = c[0]; 
return Value(({ Value t130419 = element(get(q2_60850, NM(203), SITE(88806)), 0.0); equal(t130419, element(get(element(L3_60837, 0.0), NM(203), SITE(88807)), 0.0)); }));
}
// function 46851
Value w9571(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_60996 = c[0]; 
return ({ const Value t130713 = self; ({ const Value t130714[] = {a2_60996}; invoke(t130713, NM(764), SITE(89066), t130714, uint32_t(1)); }); });
}
// at15 46873
Value w9580(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value P15_61009 = c.fn->held_()[0]; const Value K_61007 = c.fn->held_()[1]; const Value out10_61008 = c.fn->held_()[2];  Value a2_61011 = c[0]; 
if (truthy(({ const Value t130769 = ({ const Value t130767 = ({ const Value t130766 = get(a2_61011, NM(1093), SITE(89115)); truthy(t130766) ? t130766 : get(a2_61011, NM(1070), SITE(89116)); }); truthy(t130767) ? t130767 : get(a2_61011, NM(458), SITE(89117)); }); truthy(t130769) ? t130769 : ({ const Value t130768 = get(a2_61011, NM(1119), SITE(89118)); !truthy(t130768) ? t130768 : Value(less(get(a2_61011, NM(139), SITE(89119)), Value(24.95), 1)); }); }))) {
return undefined;
}
Value X_61012 = ({ Value t130770 = get(P15_61009, NM(78), SITE(89120)); add(t130770, get(a2_61011, NM(7), SITE(89121))); }); double m3_61013 = ({ Value t130772 = get(K_61007, NM(202), SITE(89122)); (num(t130772) / num(({ Value t130771 = get(a2_61011, NM(139), SITE(89123)); add(t130771, get(K_61007, NM(314), SITE(89124))); }))); }); Value x_61014 = ({ const Value t130773 = K_61007; ({ const Value t130774[] = {X_61012, get(a2_61011, NM(139), SITE(89125))}; invoke(t130773, NM(323), SITE(89126), t130774, uint32_t(2)); }); }); Value y_61015 = ({ const Value t130775 = K_61007; ({ const Value t130776[] = {({ Value t130780 = ({ const Value t130777 = get(K_61007, NM(150), SITE(89127)); ({ const Value t130778[] = {X_61012}; invoke(t130777, NM(42), SITE(89128), t130778, uint32_t(1)); }); }); add(t130780, ({ const Value t130779 = get(a2_61011, NM(664), SITE(89129)); truthy(t130779) ? t130779 : Value(0.0); })); }), get(a2_61011, NM(139), SITE(89130))}; invoke(t130775, NM(324), SITE(89131), t130776, uint32_t(2)); }); });
if ((less(x_61014, Value(({ double t130782 = (num(get(get(K_61007, NM(113), SITE(89132)), NM(7), SITE(89133))) - 60.0); (t130782 - (num(({ const Value t130781 = get(a2_61011, NM(326), SITE(89134)); truthy(t130781) ? t130781 : Value(0.0); })) * m3_61013)); })), 0) || less(x_61014, ({ Value t130784 = add(get(K_61007, NM(327), SITE(89135)), Value(60.0)); add(t130784, Value((num(({ const Value t130783 = get(a2_61011, NM(326), SITE(89136)); truthy(t130783) ? t130783 : Value(0.0); })) * m3_61013))); }), 1))) {
return undefined;
}
(void)({ const Value t130785 = out10_61008; ({ const Value t130786[] = {listed({Value(({ Value t130788 = get(a2_61011, NM(139), SITE(89137)); (num(t130788) - num(({ const Value t130787 = get(a2_61011, NM(2538), SITE(89138)); truthy(t130787) ? t130787 : Value(0.0); }))); })), Value(function(w9581, "", 0, {K_61007, a2_61011, x_61014, y_61015, Value(m3_61013), self}, 2))})}; invoke(t130785, NM(2), SITE(89139), t130786, uint32_t(1)); }); });
return undefined;
}
// packets 47021
Value w9603(const Call& c) { Globals& G = *now_; (void)c;     Value K_61094 = c[0]; Value a2_61095 = c[1]; Value x_61096 = c[2]; Value y_61097 = c[3]; Value m3_61098 = c[4]; Value t_61099 = c[5]; Value line9_61100 = c[6]; 
Value P15_61101 = ({ const Value t130911[] = {K_61094, a2_61095, x_61096, y_61097, m3_61098, line9_61100}; call(G.pen2_1554, undefined, t130911, uint32_t(6)); });
(void)({ const Value t130912 = P15_61101; ({ const Value t130913[] = {Value((-0.2)), Value(0.0), Value(0.4), Value(0.025), ({ const Value t130914[] = {TX(90)}; call(t_61099, undefined, t130914, uint32_t(1)); })}; invoke(t130912, NM(113), SITE(89221), t130913, uint32_t(5)); }); });
for (Walk t130915(listed({listed({Value((-0.16)), TX(1576), Value(0.12)}), listed({Value((-0.03)), TX(1602), Value(0.16)}), listed({Value(0.09), TX(7020), Value(0.1)})})); t130915.next();) { const Value t130916 = listOf(t130915.now()); Value u_61102 = element(t130916, 0.0); Value q2_61103 = element(t130916, 1.0); Value h4_61104 = element(t130916, 2.0);
{
(void)({ const Value t130917 = P15_61101; ({ const Value t130918[] = {listed({listed({u_61102, Value(0.025)}), listed({add(u_61102, Value(0.1)), Value(0.025)}), listed({add(u_61102, Value(0.09)), h4_61104}), listed({add(u_61102, Value(0.01)), h4_61104})}), ({ const Value t130919[] = {q2_61103}; call(t_61099, undefined, t130919, uint32_t(1)); })}; invoke(t130917, NM(307), SITE(89222), t130918, uint32_t(2)); }); });
(void)({ const Value t130920 = P15_61101; ({ const Value t130921[] = {listed({listed({add(u_61102, Value(0.05)), h4_61104}), listed({add(u_61102, Value(0.06)), add(h4_61104, Value(0.07))})}), ({ const Value t130922[] = {TX(672)}; call(t_61099, undefined, t130922, uint32_t(1)); }), Value(0.012)}; invoke(t130920, NM(49), SITE(89223), t130921, uint32_t(3)); }); });
}
}
return undefined;
}
// flash 47312
Value w9650(const Call& c) { Globals& G = *now_; (void)c;     Value K_61488 = c[0]; Value a2_61489 = c[1]; Value x_61490 = c[2]; Value y_61491 = c[3]; Value m3_61492 = c[4]; 
double u_61493 = ({ Value t131449 = get(a2_61489, NM(153), SITE(89474)); Jmod(num(t131449), num(({ const Value t131448 = get(a2_61489, NM(331), SITE(89475)); truthy(t131448) ? t131448 : Value(1.1); }))); });
if ((u_61493 < 0.09)) {
{
Value P15_61494 = ({ const Value t131450[] = {K_61488, a2_61489, x_61490, y_61491, m3_61492}; call(G.pen2_1554, undefined, t131450, uint32_t(5)); });
(void)({ const Value t131451 = P15_61494; ({ const Value t131452[] = {Value(0.0), Value(1.5), Value(0.4), ({ const Value t131453 = K_61488; ({ const Value t131454[] = {listed({Value(255.0), Value(255.0), Value(240.0)}), Value(0.7)}; invoke(t131453, NM(263), SITE(89476), t131454, uint32_t(2)); }); }), Value(false)}; invoke(t131451, NM(262), SITE(89477), t131452, uint32_t(5)); }); });
}
}
return undefined;
}
// g 49352
Value w9864(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value j_62015 = c.fn->held_()[0]; Box* e_62183 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value h4_62177 = c.fn->held_()[2];  Value q2_62187 = c[0]; 
return ({ const Value t133127 = self; ({ const Value t133128[] = {add(Value(213.0), q2_62187), ({ double t133129 = (num(j_62015) * 8.0); add(Value(t133129), e_62183->v); }), ({ const Value t133130[] = {Value((num(({ const Value t133131[] = {Value(6.0)}; call(h4_62177, undefined, t133131, uint32_t(1)); })) * 999.0))}; call(G.floor4_1599, undefined, t133130, uint32_t(1)); })}; invoke(t133127, NM(203), SITE(90690), t133128, uint32_t(3)); }); });
}
// function 50029
Value w9939(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_62706 = c.fn->held_()[0]; const Value ph_62703 = c.fn->held_()[1]; const Value C6_62707 = c.fn->held_()[2]; const Value P15_62705 = c.fn->held_()[3]; const double turn6_62708 = num(c.fn->held_()[4]); const Value W9_62701 = c.fn->held_()[5];  Value x_62710 = c[0]; Value y_62711 = c[1]; 
Value m3_62712 = ({ const Value t133950[] = {add(Value((num(x_62710) * 0.4)), s2_62706), Value(({ double t133951 = (num(y_62711) * 0.4); (t133951 + (num(ph_62703) * 0.01)); }))}; call(G.fb_1632, undefined, t133950, uint32_t(2)); }); Value f3_62713 = ({ const Value t133952[] = {Value((num(x_62710) * 1.3)), add(Value((num(y_62711) * 1.3)), s2_62706)}; call(G.fb_1632, undefined, t133952, uint32_t(2)); }); Value f22_62714 = ({ const Value t133953[] = {Value((num(x_62710) * 3.2)), add(Value((num(y_62711) * 3.2)), s2_62706)}; call(G.fb_1632, undefined, t133953, uint32_t(2)); });
Value X_62715 = add(x_62710, Value((0.03 * num(m3_62712)))); Value Y_62716 = add(y_62711, Value((0.015 * num(f3_62713))));
for (Walk t133954(C6_62707); t133954.next();) { const Value t133955 = listOf(t133954.now()); Value cx_62720 = element(t133955, 0.0); Value cy_62721 = element(t133955, 1.0); Value k_62722 = element(t133955, 2.0);
{
double dx_62723 = (num(X_62715) - num(cx_62720)); double dy_62724 = ((num(Y_62716) - num(cy_62721)) * 1.1); double d2_62725 = (((dx_62723 * dx_62723) + (dy_62724 * dy_62724)) / (((num(P15_62705) * num(P15_62705)) * 0.1) * num(k_62722)));
if ((d2_62725 < 6.0)) {
{
double a2_62726 = (((-turn6_62708) * num(k_62722)) * std::exp((-d2_62725))); double ca_62727 = std::cos(a2_62726); double sa_62728 = std::sin(a2_62726);
(void)(X_62715 = Value((num(add(cx_62720, Value((dx_62723 * ca_62727)))) - (dy_62724 * sa_62728))));
(void)(Y_62716 = add(cy_62721, Value((((dx_62723 * sa_62728) + (dy_62724 * ca_62727)) / 1.1))));
}
}
}
}
Value e_62717 = ({ const Value t133956[] = {Value(({ double t133957 = Jmin(num(x_62710), (num(W9_62701) - num(x_62710))); (t133957 / (num(W9_62701) * 0.2)); }))}; call(G.clamp4_256, undefined, t133956, uint32_t(1)); }); double d_62718 = ({ double t133960 = ({ double t133959 = (({ double t133958 = (0.54 + (0.05 * num(m3_62712))); (t133958 - num(Y_62716)); }) * 5.0); (t133959 + (0.35 * num(f3_62713))); }); (t133960 + (0.2 * num(f22_62714))); }); double b_62719 = ({ double t133961 = (0.2 + (0.08 * num(m3_62712))); (t133961 + (0.03 * num(f3_62713))); });
(void)(G.A_1634 = Value(({ double t133968 = ({ double t133966 = ({ Value t133964 = ({ const Value t133962[] = {Value(d_62718), Value((-0.1)), Value(0.6)}; call(G.ease_259, undefined, t133962, uint32_t(3)); }); (num(t133964) * num(({ const Value t133963[] = {y_62711, Value((b_62719 - 0.07)), Value((b_62719 + 0.09))}; call(G.ease_259, undefined, t133963, uint32_t(3)); }))); }); (t133966 * num(({ const Value t133965[] = {e_62717}; call(G.S5_1623, undefined, t133965, uint32_t(1)); }))); }); (t133968 * num(({ const Value t133967[] = {Value((0.95 + (0.5 * num(m3_62712))))}; call(G.clamp4_256, undefined, t133967, uint32_t(1)); }))); })));
(void)(G.H2_1635 = Value(({ double t133972 = ({ double t133970 = (0.1 * num(({ const Value t133969[] = {Value(d_62718), Value(0.0), Value(1.6)}; call(G.ease_259, undefined, t133969, uint32_t(3)); }))); (t133970 + (0.02 * num(f3_62713))); }); (t133972 + (0.012 * num(({ const Value t133971[] = {Value((num(x_62710) * 0.8)), Value((num(y_62711) * 0.8))}; call(G.wo_1633, undefined, t133971, uint32_t(2)); })))); })));
(void)(G.O_1636 = ({ const Value t133973[] = {Value(({ double t133975 = (0.62 - (1.0 * (num(y_62711) - 0.2))); (t133975 + (0.22 * num(({ const Value t133974[] = {Value(d_62718), Value(0.5), Value(2.4)}; call(G.ease_259, undefined, t133974, uint32_t(3)); })))); }))}; call(G.clamp4_256, undefined, t133973, uint32_t(1)); }));
return undefined;
}
// function 50940
Value w9998(const Call& c) { (void)c;   const Value q2_63137 = c.fn->held_()[0];  Value e_63143 = c[0]; Value i_63144 = c[1]; 
return Value((std::fabs((num(e_63143) - num(element(get(q2_63137, NM(2958), SITE(91185)), i_63144)))) < 5.0));
}
// function 51617
Value w10023(const Call& c) { (void)c;     Value e_63263 = c[0]; 
return Value(less(element(e_63263, 1.0), Value(0.0), 1));
}
// cone 52546
Value w10093(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63635 = c[0]; Value e_63636 = c[1]; Value c2_63637 = c[2]; Value P15_63638 = c[3]; Value t_63639 = c[4]; 
(void)({ const Value t136354 = c2_63637; ({ const Value t136355[] = {Value(0.0), Value(0.28)}; invoke(t136354, NM(201), SITE(92744), t136355, uint32_t(2)); }); });
(void)({ const Value t136356 = c2_63637; ({ const Value t136357[] = {Value(({ double t136358 = ((-num(t_63639)) * 5.0); (t136358 * Jsign(num(get(e_63636, NM(2998), SITE(92745))))); }))}; invoke(t136356, NM(650), SITE(92746), t136357, uint32_t(1)); }); });
(void)({ const Value t136360 = ({ const Value t136359[] = {listed({Value(222.0), Value(104.0), Value(44.0)})}; call(P15_63638, undefined, t136359, uint32_t(1)); }); set(c2_63637, NM(27), t136360, SITE(92747)); t136360; });
(void)({ const Value t136361 = c2_63637; invoke(t136361, NM(180), SITE(92748), nullptr, uint32_t(0)); });
(void)({ const Value t136362 = c2_63637; ({ const Value t136363[] = {Value((-0.3)), Value((-0.35))}; invoke(t136362, NM(187), SITE(92749), t136363, uint32_t(2)); }); });
(void)({ const Value t136364 = c2_63637; ({ const Value t136365[] = {Value(0.3), Value((-0.35))}; invoke(t136364, NM(186), SITE(92750), t136365, uint32_t(2)); }); });
(void)({ const Value t136366 = c2_63637; ({ const Value t136367[] = {Value(0.3), Value((-0.28))}; invoke(t136366, NM(186), SITE(92751), t136367, uint32_t(2)); }); });
(void)({ const Value t136368 = c2_63637; ({ const Value t136369[] = {Value(0.2), Value((-0.28))}; invoke(t136368, NM(186), SITE(92752), t136369, uint32_t(2)); }); });
(void)({ const Value t136370 = c2_63637; ({ const Value t136371[] = {Value(0.05), Value(0.4)}; invoke(t136370, NM(186), SITE(92753), t136371, uint32_t(2)); }); });
(void)({ const Value t136372 = c2_63637; ({ const Value t136373[] = {Value((-0.05)), Value(0.4)}; invoke(t136372, NM(186), SITE(92754), t136373, uint32_t(2)); }); });
(void)({ const Value t136374 = c2_63637; ({ const Value t136375[] = {Value((-0.2)), Value((-0.28))}; invoke(t136374, NM(186), SITE(92755), t136375, uint32_t(2)); }); });
(void)({ const Value t136376 = c2_63637; ({ const Value t136377[] = {Value((-0.3)), Value((-0.28))}; invoke(t136376, NM(186), SITE(92756), t136377, uint32_t(2)); }); });
(void)({ const Value t136378 = c2_63637; invoke(t136378, NM(185), SITE(92757), nullptr, uint32_t(0)); });
(void)({ const Value t136379 = c2_63637; invoke(t136379, NM(182), SITE(92758), nullptr, uint32_t(0)); });
(void)({ const Value t136381 = ({ const Value t136380[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(P15_63638, undefined, t136380, uint32_t(1)); }); set(c2_63637, NM(27), t136381, SITE(92759)); t136381; });
(void)({ const Value t136382 = c2_63637; ({ const Value t136383[] = {Value((-0.13)), Value((-0.02)), Value(0.26), Value(0.16)}; invoke(t136382, NM(46), SITE(92760), t136383, uint32_t(4)); }); });
return undefined;
}
// some2 53546
double f10178(Value X_64172, Value world_64128) { Globals& G = *now_; 
return (0.25 + (0.6 * num(({ const Value t137890[] = {get(world_64128, NM(137), SITE(94007)), Value(2116.0), Value(Jround(num(X_64172)))}; call(G.hash_260, undefined, t137890, uint32_t(3)); }))));
}
Value w10178(const Call& c) { (void)c; const Value world_64128 = c.fn->held_()[0]; return Value(f10178(c[0], world_64128)); }
// clamp8 54133
Value w10211(const Call& c) { (void)c;     Value x_64818 = c[0]; Value t138885 = c[1]; if (t138885.undef()) t138885 = Value(0.0); Value a2_64819 = t138885; Value t138886 = c[2]; if (t138886.undef()) t138886 = Value(1.0); Value b_64820 = t138886; 
return (less(x_64818, a2_64819, 0) ? a2_64819 : (less(x_64818, b_64820, 1) ? b_64820 : x_64818));
}
// rng 54995
Value w10316(const Call& c) { (void)c;     Box* s2_65202 = box(c[0]); 
return Value(function(w10317, "", 0, {Value(reinterpret_cast<uint64_t>(s2_65202), 0)}, 2));
}
// step 57150
Value w10449(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value bore2_65746 = c[0]; Value s2_65747 = c[1]; Value time_65748 = c[2]; 
double dt_65749 = (num(time_65748) - num(get(self, NM(153), SITE(96039))));
if ((((dt_65749 < 0.0) || (dt_65749 > 2.0)) || (std::fabs((num(s2_65747) - num(get(self, NM(78), SITE(96040))))) > 200.0))) {
(void)({ const Value t140918 = bore2_65746; set(self, NM(126), t140918, SITE(96041)); t140918; });
}
(void)({ const Value t140919 = time_65748; set(self, NM(153), t140919, SITE(96042)); t140919; });
(void)({ const Value t140920 = s2_65747; set(self, NM(78), t140920, SITE(96043)); t140920; });
(void)({ const Value t140921 = self; const Value t140923 = get(t140921, NM(126), SITE(96044)); const Value t140924 = add(t140923, Value(({ double t140925 = (num(bore2_65746) - num(get(self, NM(126), SITE(96045)))); (t140925 * (1.0 - std::exp(((-dt_65749) / (less(bore2_65746, get(self, NM(126), SITE(96046)), 0) ? 0.26 : 0.3))))); }))); set(t140921, NM(126), t140924, SITE(96047)); t140924; });
return Value((num(get(self, NM(126), SITE(96048))) - num(bore2_65746)));
}
// real 57290
Value w10456(const Call& c) { (void)c;     Value sky2_65770 = c[0]; 
return ({ Obj* t141009 = object(2); copyInto(t141009, sky2_65770); t141009->put(NM(292), ({ Obj* t141010 = object(2); copyInto(t141010, get(sky2_65770, NM(292), SITE(96098))); t141010->put(NM(1660), ({ const Value t141011 = get(get(sky2_65770, NM(292), SITE(96099)), NM(1660), SITE(96100)); !t141011.none() ? t141011 : get(get(sky2_65770, NM(292), SITE(96101)), NM(353), SITE(96102)); })); Value{t141010}; })); Value{t141009}; });
}
// at15 64310
Value f10697(double X_67275, Value K_67212) { 
return ({ const Value t144621 = get(K_67212, NM(150), SITE(98318)); ({ const Value t144622[] = {Value(X_67275), Value(function(w10698, "", 1, {}, 2))}; invoke(t144621, NM(329), SITE(98319), t144622, uint32_t(2)); }); });
}
// ashore 64530
Value w10714(const Call& c) { (void)c;     Value f3_67350 = c[0]; 
return ({ const Value t144746 = global(NM(51), SITE(98413)); ({ const Value t144747[] = {Value(function(w10715, "", 3, {f3_67350}, 2)), made(SHAPE(888), {f3_67350})}; invoke(t144746, NM(454), SITE(98414), t144747, uint32_t(2)); }); });
}
// postbus 65189
Value w10787(const Call& c) { Globals& G = *now_; (void)c;     Value K_67637 = c[0]; Value q2_67638 = c[1]; Value T5_67639 = c[2]; 
(void)({ const Value t145288 = K_67637; ({ const Value t145289[] = {made(SHAPE(1320), {TX(2075), get(q2_67638, NM(78), SITE(98758)), Value(1.0), Value(0.0), Value(11.0), TX(7540), Value(0.0), Value(less(get(get(K_67637, NM(192), SITE(98759)), NM(378), SITE(98760)), Value(1.0), 1))}), get(q2_67638, NM(139), SITE(98761)), Value(function(w10788, "", 1, {K_67637, q2_67638}, 2))}; invoke(t145288, NM(1513), SITE(98762), t145289, uint32_t(3)); }); });
if (truthy(({ const Value t145290[] = {K_67637}; call(G.out4_2129, undefined, t145290, uint32_t(1)); }))) {
{ double e_67641 = 0.0;
for (; (e_67641 < 4.0); (e_67641 = (e_67641 + 1.0))) {
(void)({ const Value t145292[] = {K_67637, q2_67638, Value((7.2 + (e_67641 * 1.2))), made(SHAPE(235), {Value((truthy(double(i32(e_67641) & i32(1.0))) ? 1.0 : (-1.0))), (truthy(double(i32(e_67641) & i32(1.0))) ? TX(81) : TX(1266))}), Value(e_67641)}; call(G.one3_2132, undefined, t145292, uint32_t(5)); });
} }
}
return undefined;
}
// eisstock 65228
Value w10792(const Call& c) { Globals& G = *now_; (void)c;     Value K_67663 = c[0]; Value q2_67664 = c[1]; Value T5_67665 = c[2]; 
if ((!truthy(({ const Value t145354[] = {K_67663}; call(G.snowy3_2131, undefined, t145354, uint32_t(1)); })) || !truthy(({ const Value t145355[] = {K_67663}; call(G.out4_2129, undefined, t145355, uint32_t(1)); })))) {
return undefined;
}
Value P15_67666 = f139(K_67663, T5_67665, undefined); double u_67667 = Jmod(num(get(K_67663, NM(154), SITE(98809))), 8.0);
(void)({ const Value t145356 = P15_67666; ({ const Value t145357[] = {Value((-10.0)), Value((-0.05)), Value(20.0), Value(0.16), ({ const Value t145358 = K_67663; ({ const Value t145359[] = {({ const Value t145360 = K_67663; ({ const Value t145361[] = {get(get(K_67663, NM(192), SITE(98810)), NM(303), SITE(98811)), listed({Value(206.0), Value(224.0), Value(236.0)}), Value((0.3 + (0.5 * num(get(get(K_67663, NM(192), SITE(98812)), NM(293), SITE(98813))))))}; invoke(t145360, NM(264), SITE(98814), t145361, uint32_t(3)); }); })}; invoke(t145358, NM(263), SITE(98815), t145359, uint32_t(1)); }); })}; invoke(t145356, NM(113), SITE(98816), t145357, uint32_t(5)); }); });

(void)f10793(6.0, P15_67666);
(void)f10793(7.1, P15_67666);
(void)f10793(((-7.0) + (11.6 * num(({ const Value t145362[] = {Value(u_67667), Value(0.8), Value(4.0)}; call(G.ease_259, undefined, t145362, uint32_t(3)); })))), P15_67666);
{ double e_67670 = 0.0;
for (; (e_67670 < 2.0); (e_67670 = (e_67670 + 1.0))) {
(void)({ const Value t145364[] = {K_67663, q2_67664, Value(((-8.0) + (e_67670 * (-1.2)))), made(SHAPE(1666), {Value(1.0), (truthy(({ const double t145365 = e_67670; truthy(t145365) ? Value(t145365) : Value((u_67667 > 1.4)); })) ? TX(70) : TX(951)), Value(3.0), TX(7542)}), Value(e_67670)}; call(G.one3_2132, undefined, t145364, uint32_t(5)); });
} }
{ double e_67671 = 0.0;
for (; (e_67671 < 3.0); (e_67671 = (e_67671 + 1.0))) {
(void)({ const Value t145367[] = {K_67663, q2_67664, Value((8.4 + e_67671)), made(SHAPE(1661), {Value((-1.0)), Value(3.0), TX(7543), ((e_67671 == 1.0) ? TX(949) : ({ 0.0; undefined; }))}), Value((e_67671 + 3.0))}; call(G.one3_2132, undefined, t145367, uint32_t(5)); });
} }
return undefined;
}
// loads 65590
Value w10821(const Call& c) { (void)c;     Value k_67755 = c[0]; Value e_67756 = c[1]; 
return element((less(get(e_67756, NM(358), SITE(98899)), Value(0.3), 1) ? made(SHAPE(1675), {listed({listed({listed({TX(954), Value(5.0)}), listed({TX(60), Value(4.0)}), listed({TX(7547), Value(1.0)}), listed({TX(572), Value((truthy(get(e_67756, NM(1438), SITE(98897))) ? 3.0 : 0.0))})}), Value(0.62)}), listed({listed({listed({TX(954), Value(4.0)}), listed({TX(60), Value(4.0)}), listed({TX(7547), Value(0.6)})}), Value(0.55)}), listed({listed({listed({TX(954), Value(5.0)}), listed({TX(60), Value(1.0)}), listed({TX(7547), Value(0.6)}), listed({TX(572), Value((truthy(get(e_67756, NM(1438), SITE(98898))) ? 2.0 : 0.0))})}), Value(0.42)}), listed({listed({listed({TX(954), Value(4.0)}), listed({TX(7547), Value(1.0)})}), Value(0.3)}), listed({listed({listed({TX(954), Value(4.0)}), listed({TX(7547), Value(1.0)})}), Value(0.5)}), listed({listed({listed({TX(954), Value(3.0)}), listed({TX(60), Value(2.0)})}), Value(0.35)}), listed({listed({listed({TX(954), Value(1.0)})}), Value(0.5)}), listed({listed({listed({TX(954), Value(1.0)}), listed({TX(60), Value(1.0)})}), Value(0.3)}), listed({listed({listed({TX(954), Value(1.0)})}), Value(0.5)})}) : made(SHAPE(1676), {listed({listed({listed({TX(2647), Value(4.0)}), listed({TX(60), Value(3.0)}), listed({TX(7548), Value(0.6)}), listed({TX(7549), Value(0.5)})}), Value(0.4)}), listed({listed({listed({TX(2647), Value(3.0)}), listed({TX(60), Value(3.0)}), listed({TX(7548), Value(0.5)})}), Value(0.35)}), listed({listed({listed({TX(2647), Value(3.0)}), listed({TX(60), Value(1.0)})}), Value(0.2)}), listed({listed({listed({TX(2647), Value(1.0)}), listed({TX(7549), Value(1.0)})}), Value(0.16)}), listed({listed({listed({TX(7549), Value(1.0)}), listed({TX(2647), Value(1.0)}), listed({TX(7548), Value(0.4)})}), Value(0.3)}), listed({listed({listed({TX(2647), Value(1.0)}), listed({TX(7549), Value(1.0)}), listed({TX(7548), Value(0.5)})}), Value(0.4)}), listed({listed({listed({TX(2647), Value(1.0)})}), Value(0.12)})})), k_67755);
}
// sunSide 66070
Value w10879(const Call& c) { (void)c;     Value K_67999 = c[0]; 
double d_68000 = ({ Value t146003 = get(get(get(K_67999, NM(347), SITE(99141)), NM(292), SITE(99142)), NM(353), SITE(99143)); (num(t146003) - (num(({ const Value t146001 = get(K_67999, NM(150), SITE(99144)); ({ const Value t146002[] = {get(K_67999, NM(78), SITE(99145))}; invoke(t146001, NM(438), SITE(99146), t146002, uint32_t(1)); }); })) - (M_PI / 2.0))); });
return Value(((std::sin(d_68000) >= 0.0) ? 1.0 : (-1.0)));
}
// cone3 67535
Value w11002(const Call& c) { Globals& G = *now_; (void)c;     Value sd_68729 = c[0]; Value k_68730 = c[1]; Value X_68731 = c[2]; Value w_68732 = c[3]; 
double u_68733 = (num(X_68731) / num(w_68732)); double i_68734 = std::floor(u_68733);
double h4_68735 = 0.0;
{ double e_68736 = (i_68734 - 1.0);
for (; (e_68736 <= (i_68734 + 1.0)); (e_68736 = (e_68736 + 1.0))) {
{
double c2_68737 = ({ double t148411 = (e_68736 + 0.5); (t148411 + (0.5 * (num(({ const Value t148410[] = {sd_68729, k_68730, Value(e_68736)}; call(G.hash_260, undefined, t148410, uint32_t(3)); })) - 0.5))); }); double r_68738 = (0.55 + (0.4 * num(({ const Value t148412[] = {sd_68729, add(k_68730, Value(1.0)), Value(e_68736)}; call(G.hash_260, undefined, t148412, uint32_t(3)); })))); double d_68739 = (std::fabs((u_68733 - c2_68737)) / r_68738);
if ((d_68739 < 1.0)) {
(void)(h4_68735 = ({ double t148414 = h4_68735; Jmax(t148414, ((0.35 + (0.65 * num(({ const Value t148413[] = {sd_68729, add(k_68730, Value(2.0)), Value(e_68736)}; call(G.hash_260, undefined, t148413, uint32_t(3)); })))) * Jpow((1.0 - d_68739), 0.82))); }));
}
}
} }
return Value(h4_68735);
}
// range2 67544
Value w11003(const Call& c) { (void)c;     Value near__68740 = c[0]; Value far_2_68741 = c[1]; Value w_68742 = c[2]; 
return Value(function(w11004, "", 5, {near__68740, far_2_68741, w_68742}, 2));
}
// stem 67599
Value w11019(const Call& c) { (void)c;     Value x02_68827 = c[0]; Value y02_68828 = c[1]; Value x12_68829 = c[2]; Value y12_68830 = c[3]; Value w0_68831 = c[4]; Value w1_68832 = c[5]; 
return listed({listed({Value((num(x02_68827) - num(w0_68831))), y02_68828}), listed({Value((num(x12_68829) - num(w1_68832))), y12_68830}), listed({add(x12_68829, w1_68832), y12_68830}), listed({add(x02_68827, w0_68831), y02_68828})});
}
// adobe 69630
Value w11154(const Call& c) { Globals& G = *now_; (void)c;     Value K_69358 = c[0]; Value i_69359 = c[1]; Value T5_69360 = c[2]; 
Value P15_69361 = ({ const Value t149397[] = {K_69358, T5_69360, made(SHAPE(231), {Value((less(({ const Value t149398 = T5_69360; ({ const Value t149399[] = {Value(1.0)}; invoke(t149398, NM(158), SITE(101227), t149399, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2317, undefined, t149397, uint32_t(3)); }); Value q2_69362 = ({ Value t149400 = listed({listed({Value(206.0), Value(160.0), Value(120.0)}), listed({Value(190.0), Value(142.0), Value(104.0)}), listed({Value(216.0), Value(180.0), Value(142.0)})}); element(t149400, Jmod(num(get(i_69359, NM(137), SITE(101228))), 3.0)); });
for (Walk t149401(listed({listed({Value((-3.0)), Value(0.0), Value(13.0), Value(6.2)}), listed({Value((-13.0)), Value(0.0), Value(11.0), Value(3.6)}), listed({Value(9.0), Value(0.0), Value(12.0), Value(3.8)})})); t149401.next();) { const Value t149402 = listOf(t149401.now()); Value a2_69363 = element(t149402, 0.0); Value b_69364 = element(t149402, 1.0); Value w_69365 = element(t149402, 2.0); Value h4_69366 = element(t149402, 3.0);
{
(void)({ const Value t149403 = P15_69361; ({ const Value t149404[] = {listed({listed({Value((num(a2_69363) - 0.25)), Value((num(b_69364) - 0.3))}), listed({a2_69363, Value((num(add(b_69364, h4_69366)) - 0.3))}), listed({add(a2_69363, Value(0.5)), add(b_69364, h4_69366)}), listed({Value((num(add(a2_69363, w_69365)) - 0.5)), add(b_69364, h4_69366)}), listed({add(a2_69363, w_69365), Value((num(add(b_69364, h4_69366)) - 0.3))}), listed({add(add(a2_69363, w_69365), Value(0.25)), Value((num(b_69364) - 0.3))})}), q2_69362}; invoke(t149403, NM(275), SITE(101229), t149404, uint32_t(2)); }); });
(void)({ const Value t149405 = P15_69361; ({ const Value t149406[] = {({ const Value t149407 = global(NM(175), SITE(101230)); ({ const Value t149408[] = {made(SHAPE(12), {Value(Jround((num(w_69365) / 1.6)))}), Value(function(w11155, "", 2, {a2_69363, b_69364, h4_69366}, 2))}; invoke(t149407, NM(131), SITE(101231), t149408, uint32_t(2)); }); }), listed({Value(104.0), Value(74.0), Value(54.0)}), Value(Jmax(1.4, (0.24 * num(get(P15_69361, NM(265), SITE(101232))))))}; invoke(t149405, NM(276), SITE(101233), t149406, uint32_t(3)); }); });
}
}
(void)({ const Value t149409 = P15_69361; ({ const Value t149410[] = {Value((-1.6)), Value(0.0), Value(1.3), Value(2.3), listed({Value(58.0), Value(120.0), Value(140.0)})}; invoke(t149409, NM(113), SITE(101234), t149410, uint32_t(5)); }); });
(void)({ const Value t149411 = P15_69361; ({ const Value t149412[] = {Value(1.4), Value(1.0), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.4), Value(1.5), get(i_69359, NM(137), SITE(101235)), made(SHAPE(31), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t149411, NM(284), SITE(101236), t149412, uint32_t(10)); }); });
(void)({ const Value t149413 = P15_69361; ({ const Value t149414[] = {Value((-1.0)), Value(4.0), Value(3.0), Value(1.0), Value(4.0), Value(0.0), Value(1.1), Value(1.1), add(get(i_69359, NM(137), SITE(101237)), Value(1.0)), made(SHAPE(31), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t149413, NM(284), SITE(101238), t149414, uint32_t(10)); }); });
(void)({ const Value t149415 = P15_69361; ({ const Value t149416[] = {Value((-10.6)), Value(1.1), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.3), Value(1.3), add(get(i_69359, NM(137), SITE(101239)), Value(2.0)), made(SHAPE(31), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t149415, NM(284), SITE(101240), t149416, uint32_t(10)); }); });
(void)({ const Value t149417 = P15_69361; ({ const Value t149418[] = {Value(12.0), Value(1.1), Value(2.0), Value(1.0), Value(4.4), Value(0.0), Value(1.3), Value(1.3), add(get(i_69359, NM(137), SITE(101241)), Value(3.0)), made(SHAPE(31), {listed({Value(58.0), Value(120.0), Value(140.0)})})}; invoke(t149417, NM(284), SITE(101242), t149418, uint32_t(10)); }); });
(void)({ const Value t149419 = P15_69361; ({ const Value t149420[] = {listed({listed({listed({Value((-7.0)), Value(3.2)}), listed({Value((-7.0)), Value(7.0)})})}), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.6)}; invoke(t149419, NM(276), SITE(101243), t149420, uint32_t(3)); }); });
(void)({ const Value t149421 = P15_69361; ({ const Value t149422[] = {({ Arr* t149423 = array(3); t149423->push(listed({listed({Value((-6.2)), Value(3.6)}), listed({Value((-6.2)), Value(6.8)})})); t149423->push(listed({listed({Value((-5.4)), Value(3.6)}), listed({Value((-5.4)), Value(6.8)})})); spread(t149423, ({ const Value t149424 = listed({Value(4.3), Value(5.0), Value(5.7), Value(6.4)}); ({ const Value t149425[] = {Value(function(w11156, "", 1, {}, 2))}; invoke(t149424, NM(16), SITE(101244), t149425, uint32_t(1)); }); })); Value{t149423}; }), listed({Value(128.0), Value(98.0), Value(74.0)}), Value(1.0)}; invoke(t149421, NM(276), SITE(101245), t149422, uint32_t(3)); }); });
(void)({ const Value t149426 = P15_69361; ({ const Value t149427[] = {listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.2), Value(1.2)}), listed({Value(25.4), Value(2.0)}), listed({Value(26.6), Value(1.2)}), listed({Value(26.8), Value(0.0)})}), q2_69362}; invoke(t149426, NM(275), SITE(101246), t149427, uint32_t(2)); }); });
(void)({ const Value t149428 = P15_69361; ({ const Value t149429[] = {Value(25.4), Value(0.6), Value(0.45), listed({Value(48.0), Value(38.0), Value(34.0)}), Value(false)}; invoke(t149428, NM(262), SITE(101247), t149429, uint32_t(5)); }); });
{ double e_69370 = 0.0;
for (; (e_69370 < 6.0); (e_69370 = (e_69370 + 1.0))) {
(void)({ const Value t149431 = P15_69361; ({ const Value t149432[] = {Value(0.7), Value((2.2 - (e_69370 * 0.2))), Value(0.13), listed({Value(176.0), Value(48.0), Value(40.0)}), Value(false)}; invoke(t149431, NM(262), SITE(101248), t149432, uint32_t(5)); }); });
} }
(void)({ const Value t149433[] = {K_69358, i_69359, Value((num(get(i_69359, NM(139), SITE(101249))) - 1.0)), listed({listed({Value((-20.0)), TX(1614), ({ Value t149434 = G.PAINT_2327; element(t149434, Jmod(num(get(i_69359, NM(137), SITE(101250))), 7.0)); })})})}; call(G.cars2_2324, undefined, t149433, uint32_t(4)); });
(void)({ const Value t149435[] = {K_69358, i_69359, Value((num(get(i_69359, NM(139), SITE(101251))) - 1.0)), listed({listed({Value((num(get(P15_69361, NM(145), SITE(101252))) * 21.0)), made(SHAPE(4), {TX(951), Value(1.0)})})})}; call(G.people3_2323, undefined, t149435, uint32_t(4)); });
return undefined;
}
// gardeners 71412
Value w11340(const Call& c) { Globals& G = *now_; (void)c;     Value K_70472 = c[0]; Value q2_70473 = c[1]; Value T5_70474 = c[2]; 
Value P15_70475 = f139(K_70472, T5_70474, undefined);
(void)({ const Value t152424[] = {K_70472, q2_70473, Value((-5.0)), TX(1614), Value(5.4), TX(6661)}; call(G.lying2_2348, undefined, t152424, uint32_t(6)); });
for (Walk t152425(listed({listed({Value(2.6), Value(1.3)}), listed({Value(5.2), Value(1.1)})})); t152425.next();) { const Value t152426 = listOf(t152425.now()); Value a2_70476 = element(t152426, 0.0); Value h4_70477 = element(t152426, 1.0);
{ double e_70478 = 0.0;
for (; (e_70478 < 5.0); (e_70478 = (e_70478 + 1.0))) {
(void)({ const Value t152428 = P15_70475; ({ const Value t152429[] = {listed({listed({listed({a2_70476, Value(0.0)}), listed({add(a2_70476, Value(((e_70478 - 2.0) * 0.34))), Value((num(h4_70477) * (1.0 - (std::fabs((e_70478 - 2.0)) * 0.14))))})})}), listed({Value(116.0), Value(140.0), Value(96.0)}), Value(2.2)}; invoke(t152428, NM(276), SITE(103139), t152429, uint32_t(3)); }); });
} }
}
(void)({ const Value t152430[] = {K_70472, q2_70473, Value(1.2), made(SHAPE(1742), {TX(951), TX(952), Value(1.0), Value(2.0), TX(6744)})}; call(G.one4_2343, undefined, t152430, uint32_t(4)); });
(void)({ const Value t152431[] = {K_70472, q2_70473, Value(6.6), made(SHAPE(1349), {TX(951), Value((-1.0)), Value(2.0), TX(6744)}), Value(1.0)}; call(G.one4_2343, undefined, t152431, uint32_t(5)); });
return undefined;
}
// set6 73446
Value w11506(const Call& c) { (void)c;     Value n3_71408 = c[0]; Value f3_71409 = c[1]; 
return ({ const Value t154836 = global(NM(175), SITE(104610)); ({ const Value t154837[] = {made(SHAPE(12), {n3_71408}), Value(function(w11507, "", 2, {f3_71409}, 2))}; invoke(t154836, NM(131), SITE(104611), t154837, uint32_t(2)); }); });
}
// function 74012
Value w11598(const Call& c) { (void)c;     Value __71811 = c[0]; Value j_71812 = c[1]; 
return ((equal(j_71812, Value(1.0)) || equal(j_71812, Value(4.0))) ? TX(1483) : TX(1482));
}
// walkers 74172
Value w11640(const Call& c) { Globals& G = *now_; (void)c;     Value K_71970 = c[0]; Value q2_71971 = c[1]; Value T5_71972 = c[2]; 
Value n3_71973 = ({ const Value t155635[] = {T5_71972, Value(2.0), Value(1.0), Value(3.0)}; call(G.some_2437, undefined, t155635, uint32_t(4)); }); const Value t155637 = listOf(({ const Value t155636[] = {K_71970, q2_71971, T5_71972, Value(34.0), Value(1.2)}; call(G.walkOf_2444, undefined, t155636, uint32_t(5)); })); Value X_71974 = element(t155637, 0.0); Value dir_71975 = element(t155637, 1.0); Value walk6_71976 = element(t155637, 2.0);
{ double j_71977 = 0.0;
for (; less(Value(j_71977), n3_71973, 0); (j_71977 = (j_71977 + 1.0))) {
{
double x_71978 = (num(X_71974) - ((num(dir_71975) * j_71977) * 1.15)); Value i_71979 = ({ Value t155639 = get(q2_71971, NM(141), SITE(104964)); add(t155639, Value((j_71977 * 7.0))); }); Value z_71980 = ({ Value t155640 = get(q2_71971, NM(139), SITE(104965)); add(t155640, Value((0.3 * double(i32(j_71977) & i32(1.0))))); }); Value w_71981 = ({ const Value t155641 = T5_71972; ({ const Value t155642[] = {Value((10.0 + j_71977))}; invoke(t155641, NM(158), SITE(104966), t155642, uint32_t(1)); }); });
if (less(w_71981, Value(0.6), 0)) {
{
(void)f2761(K_71970, Value(x_71978), z_71980, i_71979, made(SHAPE(1297), {dir_71975, add(walk6_71976, Value(j_71977))}));
Value P15_71982 = ({ const Value t155643[] = {K_71970, Value(x_71978), z_71980, get(T5_71972, NM(269), SITE(104967)), dir_71975}; call(G.spot_2430, undefined, t155643, uint32_t(5)); }); Value k_71983 = ({ const Value t155644 = T5_71972; ({ const Value t155645[] = {Value((20.0 + j_71977))}; invoke(t155644, NM(158), SITE(104968), t155645, uint32_t(1)); }); });
if (less(k_71983, Value(0.3), 0)) {
(void)({ const Value t155646[] = {P15_71982, ({ const Value t155647 = T5_71972; ({ const Value t155648[] = {listed({Value(64.0), Value(124.0), Value(150.0)})}; invoke(t155647, NM(182), SITE(104969), t155648, uint32_t(1)); }); }), Value(1.78), ({ const Value t155649 = T5_71972; ({ const Value t155650[] = {({ Value t155651 = G.FRUIT2_2448; element(t155651, Jmod(j_71977, 5.0)); })}; invoke(t155649, NM(182), SITE(104970), t155650, uint32_t(1)); }); })}; call(G.basin_2441, undefined, t155646, uint32_t(4)); });
} else {
if (less(k_71983, Value(0.55), 0)) {
(void)({ const Value t155652[] = {P15_71982, ({ const Value t155653 = T5_71972; ({ const Value t155654[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t155653, NM(182), SITE(104971), t155654, uint32_t(1)); }); }), Value(1.76)}; call(G.can2_2442, undefined, t155652, uint32_t(3)); });
} else {
if (less(k_71983, Value(0.75), 0)) {
(void)({ const Value t155655[] = {P15_71982, ({ const Value t155656 = T5_71972; ({ const Value t155657[] = {listed({Value(228.0), Value(220.0), Value(200.0)})}; invoke(t155656, NM(182), SITE(104972), t155657, uint32_t(1)); }); }), Value(1.78)}; call(G.sackOf_2443, undefined, t155655, uint32_t(3)); });
} else {
(void)({ const Value t155658 = P15_71982; ({ const Value t155659[] = {listed({listed({listed({Value((-0.7)), Value(1.84)}), listed({Value(0.8), Value(1.88)})}), listed({listed({Value((-0.62)), Value(1.92)}), listed({Value(0.74), Value(1.95)})}), listed({listed({Value((-0.66)), Value(1.99)}), listed({Value(0.7), Value(2.02)})})}), ({ const Value t155660 = T5_71972; ({ const Value t155661[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t155660, NM(182), SITE(104973), t155661, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P15_71982, NM(265), SITE(104974))))))}; invoke(t155658, NM(276), SITE(104975), t155659, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t155662 = T5_71972; ({ const Value t155663[] = {Value((30.0 + j_71977))}; invoke(t155662, NM(158), SITE(104976), t155663, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)({ const Value t155664 = K_71970; ({ const Value t155665[] = {Value((x_71978 - (num(dir_71975) * 0.8))), z_71980, ({ Obj* t155666 = object(4); copyInto(t155666, ({ const Value t155667 = K_71970; ({ const Value t155668[] = {add(i_71979, Value(3.0))}; invoke(t155667, NM(379), SITE(104977), t155668, uint32_t(1)); }); })); t155666->put(NM(164), Value(0.6)); t155666->put(NM(145), dir_71975); t155666->put(NM(142), Value((num(walk6_71976) * 1.5))); Value{t155666}; })}; invoke(t155664, NM(157), SITE(104978), t155665, uint32_t(3)); }); });
}
}
} else {
(void)({ const Value t155669 = K_71970; ({ const Value t155670[] = {Value(x_71978), z_71980, ({ Obj* t155671 = object(6); copyInto(t155671, ({ const Value t155672 = K_71970; ({ const Value t155673[] = {i_71979}; invoke(t155672, NM(379), SITE(104979), t155673, uint32_t(1)); }); })); t155671->put(NM(145), dir_71975); t155671->put(NM(142), add(walk6_71976, Value(j_71977))); t155671->put(NM(104), Value((less(({ const Value t155674 = T5_71972; ({ const Value t155675[] = {Value((40.0 + j_71977))}; invoke(t155674, NM(158), SITE(104980), t155675, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0))); t155671->put(NM(105), ({ const Value t155676[] = {K_71970, i_71979}; call(G.shirtOf_2440, undefined, t155676, uint32_t(2)); })); t155671->put(NM(58), (less(({ const Value t155677 = T5_71972; ({ const Value t155678[] = {Value((41.0 + j_71977))}; invoke(t155677, NM(158), SITE(104981), t155678, uint32_t(1)); }); }), Value(0.3), 0) ? TX(81) : ({ 0.0; undefined; }))); Value{t155671}; })}; invoke(t155669, NM(157), SITE(104982), t155670, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// busstop 74203
Value w11645(const Call& c) { Globals& G = *now_; (void)c;     Value K_72005 = c[0]; Value q2_72006 = c[1]; Value T5_72007 = c[2]; 
Value P15_72008 = ({ const Value t155724[] = {K_72005, q2_72006, T5_72007}; call(G.straight2_2436, undefined, t155724, uint32_t(3)); });
(void)({ const Value t155725[] = {K_72005, P15_72008, Value(0.0), Value(3.4), Value(2.3), ({ const Value t155726 = T5_72007; ({ const Value t155727[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; invoke(t155726, NM(182), SITE(105005), t155727, uint32_t(1)); }); })}; call(G.shade4_2446, undefined, t155725, uint32_t(6)); });
(void)({ const Value t155728 = P15_72008; ({ const Value t155729[] = {Value((-1.3)), Value(0.42), Value(2.6), Value(0.08), ({ const Value t155730 = T5_72007; ({ const Value t155731[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t155730, NM(182), SITE(105006), t155731, uint32_t(1)); }); })}; invoke(t155728, NM(113), SITE(105007), t155729, uint32_t(5)); }); });
{ double j_72009 = 0.0;
for (; ({ double t155734 = j_72009; less(Value(t155734), ({ const Value t155733[] = {T5_72007, Value(1.0), Value(2.0), Value(4.0)}; call(G.some_2437, undefined, t155733, uint32_t(4)); }), 0); }); (j_72009 = (j_72009 + 1.0))) {
if ((j_72009 < 2.0)) { (void)({ const Value t155735 = K_72005; ({ const Value t155736[] = {Value(({ double t155737 = (num(get(q2_72006, NM(78), SITE(105008))) - 0.9); (t155737 + (j_72009 * 1.1)); })), get(q2_72006, NM(139), SITE(105009)), ({ Obj* t155738 = object(2); copyInto(t155738, ({ const Value t155739 = K_72005; ({ const Value t155740[] = {({ Value t155741 = get(q2_72006, NM(141), SITE(105010)); add(t155741, Value(j_72009)); })}; invoke(t155739, NM(379), SITE(105011), t155740, uint32_t(1)); }); })); t155738->put(NM(144), TX(1197)); Value{t155738}; })}; invoke(t155735, NM(157), SITE(105012), t155736, uint32_t(3)); }); });
 } else { if ((j_72009 == 2.0)) { (void)({ Value t155743 = add(get(q2_72006, NM(78), SITE(105013)), Value(2.3)); Value t155744 = get(q2_72006, NM(139), SITE(105014)); Value t155745 = ({ Value t155742 = get(q2_72006, NM(141), SITE(105015)); add(t155742, Value(j_72009)); }); f2761(K_72005, t155743, t155744, t155745, made(SHAPE(231), {Value(1.0)})); });
 } else { (void)({ const Value t155746 = K_72005; ({ const Value t155747[] = {Value((num(get(q2_72006, NM(78), SITE(105016))) - 2.4)), get(q2_72006, NM(139), SITE(105017)), ({ Obj* t155748 = object(2); copyInto(t155748, ({ const Value t155749 = K_72005; ({ const Value t155750[] = {({ Value t155751 = get(q2_72006, NM(141), SITE(105018)); add(t155751, Value(j_72009)); })}; invoke(t155749, NM(379), SITE(105019), t155750, uint32_t(1)); }); })); t155748->put(NM(144), ((std::sin((num(get(K_72005, NM(154), SITE(105020))) * 0.4)) > 0.4) ? TX(68) : TX(70))); Value{t155748}; })}; invoke(t155746, NM(157), SITE(105021), t155747, uint32_t(3)); }); });
 }
 }
} }
if (((std::fabs(({ Value t155752 = get(q2_72006, NM(78), SITE(105022)); (num(t155752) - num(get(K_72005, NM(78), SITE(105023)))); })) < 60.0) && less(({ const Value t155753 = T5_72007; ({ const Value t155754[] = {Value(5.0)}; invoke(t155753, NM(158), SITE(105024), t155754, uint32_t(1)); }); }), Value(0.5), 0))) {
(void)({ const Value t155755 = K_72005; ({ const Value t155756[] = {add(get(q2_72006, NM(78), SITE(105025)), Value(3.2)), Value((num(get(q2_72006, NM(139), SITE(105026))) - 0.4)), ({ Obj* t155757 = object(2); copyInto(t155757, ({ const Value t155758 = K_72005; ({ const Value t155759[] = {add(get(q2_72006, NM(141), SITE(105027)), Value(8.0))}; invoke(t155758, NM(379), SITE(105028), t155759, uint32_t(1)); }); })); t155757->put(NM(144), TX(1291)); Value{t155757}; })}; invoke(t155755, NM(157), SITE(105029), t155756, uint32_t(3)); }); });
}
(void)({ const Value t155760 = P15_72008; ({ const Value t155761[] = {Value(2.7), Value(0.0), Value(0.7), Value(0.45), ({ const Value t155762 = T5_72007; ({ const Value t155763[] = {listed({Value(70.0), Value(92.0), Value(130.0)})}; invoke(t155762, NM(182), SITE(105030), t155763, uint32_t(1)); }); })}; invoke(t155760, NM(113), SITE(105031), t155761, uint32_t(5)); }); });
return undefined;
}
// fish 76248
Value w11858(const Call& c) { Globals& G = *now_; (void)c;     Value S37_73043 = c[0]; 
const Value t159046 = S37_73043; needObject(t159046); Value P15_73044 = get(t159046, NM(794), SITE(107189)); Value mat5_73045 = get(t159046, NM(270), SITE(107190)); Value K_73046 = get(t159046, NM(1130), SITE(107191));
(void)({ const Value t159047[] = {S37_73043, Value(0.0), Value(3.8), Value(2.1), listed({Value(70.0), Value(122.0), Value(150.0)})}; call(G.tarp_6802, undefined, t159047, uint32_t(5)); });
(void)({ const Value t159048[] = {S37_73043, Value(0.0), Value(3.4), Value(0.7)}; call(G.board5_2482, undefined, t159048, uint32_t(4)); });
(void)({ const Value t159049 = S37_73043; ({ const Value t159050[] = {Value(function(w11859, "", 0, {P15_73044, mat5_73045, S37_73043}, 2))}; invoke(t159049, NM(585), SITE(107192), t159050, uint32_t(1)); }); });
(void)({ const Value t159051[] = {S37_73043, Value(0.3)}; call(G.seller_2491, undefined, t159051, uint32_t(2)); });
(void)({ const Value t159052[] = {S37_73043, listed({Value((-2.3)), Value(2.1)})}; call(G.buyers_2492, undefined, t159052, uint32_t(2)); });
(void)({ const Value t159053 = S37_73043; ({ const Value t159054[] = {Value(0.0), Value(1.95)}; invoke(t159053, NM(1584), SITE(107193), t159054, uint32_t(2)); }); });
(void)get(K_73046, NM(151), SITE(107194));
return undefined;
}
// function 76335
Value w11869(const Call& c) { (void)c;   const Value P15_73076 = c.fn->held_()[0]; const Value mat5_73077 = c.fn->held_()[1]; const Value S37_73075 = c.fn->held_()[2];   
(void)({ const Value t159177 = P15_73076; ({ const Value t159178[] = {listed({listed({Value(0.9), Value(0.0)}), listed({Value(1.0), Value(0.7)}), listed({Value(2.6), Value(0.74)}), listed({Value(2.7), Value(0.0)})}), ({ const Value t159179[] = {listed({Value(206.0), Value(172.0), Value(110.0)})}; call(mat5_73077, undefined, t159179, uint32_t(1)); })}; invoke(t159177, NM(275), SITE(107260), t159178, uint32_t(2)); }); });
if (truthy(get(S37_73075, NM(34), SITE(107261)))) {
(void)({ const Value t159180 = P15_73076; ({ const Value t159181[] = {listed({listed({listed({Value(0.95), Value(0.35)}), listed({Value(2.65), Value(0.37)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.45), Value(0.72)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.15), Value(0.73)})})}), ({ const Value t159182[] = {listed({Value(170.0), Value(82.0), Value(58.0)})}; call(mat5_73077, undefined, t159182, uint32_t(1)); }), Value(1.1)}; invoke(t159180, NM(276), SITE(107262), t159181, uint32_t(3)); }); });
}
return undefined;
}
// frond 76670
Value w11915(const Call& c) { Globals& G = *now_; (void)c;     Value x_73268 = c[0]; Value y_73269 = c[1]; Value a2_73270 = c[2]; Value len2_73271 = c[3]; Value drop4_73272 = c[4]; Value w_73273 = c[5]; Value t159576 = c[6]; if (t159576.undef()) t159576 = Value(4.0); Value cut3_73274 = t159576; 
Value up6_73275 = Value(array()); Value lo_73276 = Value(array()); double n3_73277 = (truthy(G.FINE2_2525) ? 7.0 : 3.0);
{ double i_73278 = 0.0;
for (; (i_73278 <= n3_73277); (i_73278 = (i_73278 + 1.0))) {
{
double u_73279 = (i_73278 / n3_73277); Value px3_73280 = add(x_73268, Value(((std::cos(num(a2_73270)) * num(len2_73271)) * u_73279))); double py2_73281 = ({ Value t159578 = add(y_73269, Value(((std::sin(num(a2_73270)) * num(len2_73271)) * u_73279))); (num(t159578) - ((num(drop4_73272) * u_73279) * u_73279)); }); double k_73282 = (num(w_73273) * std::sin((M_PI * Jmin(1.0, (0.12 + (u_73279 * 0.95))))));
(void)({ const Value t159579 = up6_73275; ({ const Value t159580[] = {listed({px3_73280, Value((py2_73281 + (k_73282 * 0.35)))})}; invoke(t159579, NM(2), SITE(107504), t159580, uint32_t(1)); }); });
(void)({ const Value t159581 = lo_73276; ({ const Value t159582[] = {listed({px3_73280, Value((py2_73281 - (k_73282 * (truthy(({ const Value t159583 = cut3_73274; !truthy(t159583) ? t159583 : Value(Jmod(i_73278, 2.0)); })) ? 0.35 : 1.0))))})}; invoke(t159581, NM(2), SITE(107505), t159582, uint32_t(1)); }); });
}
} }
return ({ Arr* t159584 = array(2); spread(t159584, up6_73275); spread(t159584, ({ const Value t159585 = lo_73276; invoke(t159585, NM(222), SITE(107506), nullptr, uint32_t(0)); })); Value{t159584}; });
}
// areca 76696
Value w11918(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73298 = c[0]; 
Value m3_73299 = listed({({ const Value t159615[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.78), Value(0.009), Value(0.008)}; call(G.stick3_2524, undefined, t159615, uint32_t(6)); })});
{ double i_73301 = 0.0;
for (; (i_73301 < 7.0); (i_73301 = (i_73301 + 1.0))) {
{
double u_73302 = (i_73301 / 6.0); Value a2_73303 = ({ const Value t159617[] = {Value(0.15), Value((M_PI - 0.15)), Value(u_73302)}; call(G.mix3_257, undefined, t159617, uint32_t(3)); });
(void)({ const Value t159618 = m3_73299; ({ const Value t159619[] = {({ const Value t159620[] = {Value(0.0), Value(0.8), a2_73303, Value((0.17 + (0.03 * num(({ const Value t159621[] = {s2_73298, Value(i_73301)}; call(G.hash_260, undefined, t159621, uint32_t(2)); }))))), Value(0.09), Value(0.04)}; call(G.frond_2528, undefined, t159620, uint32_t(6)); })}; invoke(t159618, NM(2), SITE(107515), t159619, uint32_t(1)); }); });
}
} }
(void)({ const Value t159622 = m3_73299; ({ const Value t159623[] = {({ const Value t159624[] = {Value(0.0), Value(0.74), Value(0.0), Value(0.82), Value(0.014)}; call(G.stick3_2524, undefined, t159624, uint32_t(5)); })}; invoke(t159622, NM(2), SITE(107516), t159623, uint32_t(1)); }); });
Value g_73300 = ({ const Value t159625[] = {m3_73299}; call(G.many3_2523, undefined, t159625, uint32_t(1)); });
(void)({ const Value t159626 = element(m3_73299, 0.0); set(g_73300, NM(230), t159626, SITE(107517)); t159626; });
return g_73300;
}
// buffalojam 78566
Value w12043(const Call& c) { Globals& G = *now_; (void)c;     Value K_74283 = c[0]; Value q2_74284 = c[1]; Value T5_74285 = c[2]; 
double dir_74286 = (less(({ const Value t162409 = T5_74285; ({ const Value t162410[] = {Value(1.0)}; invoke(t162409, NM(158), SITE(109281), t162410, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_74287 = (Jmod(({ double t162413 = (num(get(K_74283, NM(154), SITE(109282))) * 0.7); (t162413 + (num(({ const Value t162411 = T5_74285; ({ const Value t162412[] = {Value(2.0)}; invoke(t162411, NM(158), SITE(109283), t162412, uint32_t(1)); }); })) * 50.0)); }), 60.0) - 22.0);
{ double j_74288 = 6.0;
for (; (j_74288 >= 0.0); (j_74288 = (j_74288 - 1.0))) {
(void)({ const Value t162415 = K_74283; ({ const Value t162416[] = {TX(1437), ({ Value t162420 = get(q2_74284, NM(78), SITE(109284)); add(t162420, Value((dir_74286 * ({ double t162419 = (u_74287 - (j_74288 * 2.7)); (t162419 + (0.5 * num(({ const Value t162417 = T5_74285; ({ const Value t162418[] = {Value((5.0 + j_74288))}; invoke(t162417, NM(158), SITE(109285), t162418, uint32_t(1)); }); })))); })))); }), Value(({ Value t162421 = get(q2_74284, NM(139), SITE(109286)); (num(t162421) - (0.5 * Jmod(j_74288, 2.0))); })), made(SHAPE(1843), {Value(dir_74286), Value(((u_74287 * 1.7) + (j_74288 * 1.3))), ((Jmod(j_74288, 4.0) == 3.0) ? TX(8213) : TX(8214)), Value(({ double t162422 = (num(get(K_74283, NM(154), SITE(109287))) * 1.5); (t162422 + j_74288); })), TX(8204)})}; invoke(t162415, NM(1087), SITE(109288), t162416, uint32_t(4)); }); });
} }
(void)({ const Value t162423[] = {K_74283, add(get(q2_74284, NM(78), SITE(109289)), Value((dir_74286 * (u_74287 - 21.0)))), get(q2_74284, NM(139), SITE(109290)), get(q2_74284, NM(141), SITE(109291)), made(SHAPE(1844), {Value((num(get(K_74283, NM(154), SITE(109292))) * 3.0)), Value(dir_74286), Value(0.7), TX(1266)})}; call(G.farmer_2562, undefined, t162423, uint32_t(5)); });
return undefined;
}
// lantern 78752
Value w12058(const Call& c) { Globals& G = *now_; (void)c;     Value K_74424 = c[0]; Value q2_74425 = c[1]; Value T5_74426 = c[2]; 
Value P15_74427 = ({ const Value t162760[] = {K_74424, get(T5_74426, NM(7), SITE(109570)), get(T5_74426, NM(8), SITE(109571)), get(T5_74426, NM(265), SITE(109572)), get(T5_74426, NM(269), SITE(109573))}; call(G.pen5_2513, undefined, t162760, uint32_t(5)); }); Value l_74428 = Value(array()); double k_74429 = double(i32((num(({ const Value t162761 = T5_74426; ({ const Value t162762[] = {Value(1.0)}; invoke(t162761, NM(158), SITE(109574), t162762, uint32_t(1)); }); })) * 7.0)) | i32(0.0));
{ double e_74430 = 0.0;
for (; (e_74430 <= 12.0); (e_74430 = (e_74430 + 1.0))) {
(void)({ const Value t162764 = l_74428; ({ const Value t162765[] = {listed({Value(((-5.0) + ((e_74430 * 10.0) / 12.0))), Value((4.0 - (0.7 * std::sin(((e_74430 / 12.0) * M_PI)))))})}; invoke(t162764, NM(2), SITE(109575), t162765, uint32_t(1)); }); });
} }
(void)({ const Value t162766 = P15_74427; ({ const Value t162767[] = {listed({listed({listed({Value((-5.0)), Value(0.0)}), listed({Value((-5.0)), Value(4.1)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.0), Value(4.1)})}), l_74428}), get(T5_74426, NM(269), SITE(109576)), Value(0.9)}; invoke(t162766, NM(276), SITE(109577), t162767, uint32_t(3)); }); });
{ double e_74431 = 1.0;
for (; (e_74431 < 12.0); (e_74431 = (e_74431 + 1.0))) {
{
const Value t162769 = listOf(element(l_74428, e_74431)); Value a2_74432 = element(t162769, 0.0); Value b_74433 = element(t162769, 1.0); Value q22_74434 = ({ Value t162771 = G.NEON3_2508; element(t162771, ({ Value t162770 = G.COLS3_2509; element(t162770, Jmod((e_74431 + k_74429), 7.0)); })); }); double y_74435 = ({ double t162773 = (num(b_74433) - 0.38); (t162773 + (0.02 * std::sin(({ double t162772 = (num(get(K_74424, NM(154), SITE(109578))) * 2.0); (t162772 + e_74431); })))); });
(void)({ const Value t162774[] = {K_74424, ({ const Value t162775 = P15_74427; ({ const Value t162776[] = {a2_74432}; invoke(t162775, NM(114), SITE(109579), t162776, uint32_t(1)); }); }), ({ const Value t162777 = P15_74427; ({ const Value t162778[] = {Value(y_74435)}; invoke(t162777, NM(271), SITE(109580), t162778, uint32_t(1)); }); }), Value((1.1 * num(get(T5_74426, NM(265), SITE(109581))))), q22_74434, Value((0.4 * num(get(get(K_74424, NM(192), SITE(109582)), NM(224), SITE(109583)))))}; call(G.glow3_2514, undefined, t162774, uint32_t(6)); });
(void)({ const Value t162779 = get(K_74424, NM(160), SITE(109584)); invoke(t162779, NM(180), SITE(109585), nullptr, uint32_t(0)); });
(void)({ const Value t162780 = get(K_74424, NM(160), SITE(109586)); ({ const Value t162781[] = {({ const Value t162782 = P15_74427; ({ const Value t162783[] = {a2_74432}; invoke(t162782, NM(114), SITE(109587), t162783, uint32_t(1)); }); }), ({ const Value t162784 = P15_74427; ({ const Value t162785[] = {Value(y_74435)}; invoke(t162784, NM(271), SITE(109588), t162785, uint32_t(1)); }); }), Value((0.24 * num(get(T5_74426, NM(265), SITE(109589))))), Value((0.3 * num(get(T5_74426, NM(265), SITE(109590))))), Value(0.0), Value(0.0), Value(G.TAU40_2502)}; invoke(t162780, NM(181), SITE(109591), t162781, uint32_t(7)); }); });
(void)({ Value t162795 = get(K_74424, NM(160), SITE(109599)); ({ const Value t162794 = ({ const Value t162786 = K_74424; ({ const Value t162787[] = {({ const Value t162788 = K_74424; ({ const Value t162789[] = {({ const Value t162790 = get(K_74424, NM(192), SITE(109592)); ({ const Value t162791[] = {q22_74434}; invoke(t162790, NM(297), SITE(109593), t162791, uint32_t(1)); }); }), ({ const Value t162792 = K_74424; ({ const Value t162793[] = {q22_74434, G.WHITE13_2503, Value(0.2)}; invoke(t162792, NM(264), SITE(109594), t162793, uint32_t(3)); }); }), get(get(K_74424, NM(192), SITE(109595)), NM(224), SITE(109596))}; invoke(t162788, NM(264), SITE(109597), t162789, uint32_t(3)); }); }), Value(0.95)}; invoke(t162786, NM(263), SITE(109598), t162787, uint32_t(2)); }); }); set(t162795, NM(27), t162794, SITE(109600)); t162794; }); });
(void)({ const Value t162796 = get(K_74424, NM(160), SITE(109601)); invoke(t162796, NM(182), SITE(109602), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// islandferry 79963
Value w12108(const Call& c) { Globals& G = *now_; (void)c;     Value K_74717 = c[0]; Value i_74718 = c[1]; Value T5_74719 = c[2]; 
const Value t163563 = T5_74719; needObject(t163563); Value r_74720 = get(t163563, NM(158), SITE(110045)); const Value t163567 = listOf(({ const Value t163564[] = {({ Value t163566 = get(K_74717, NM(154), SITE(110046)); add(t163566, Value((400.0 * num(({ const Value t163565[] = {Value(2.0)}; call(r_74720, undefined, t163565, uint32_t(1)); }))))); }), Value(4.4), Value(430.0), Value(40.0)}; call(G.lap_2311, undefined, t163564, uint32_t(4)); })); Value u_74721 = element(t163567, 0.0); Value off3_74722 = element(t163567, 1.0); Value h4_74723 = element(t163567, 2.0); Value z_74724 = add(get(i_74718, NM(139), SITE(110047)), off3_74722); double m3_74725 = ({ Value t163568 = get(K_74717, NM(202), SITE(110048)); (num(t163568) / num(add(z_74724, get(K_74717, NM(314), SITE(110049))))); }); Value x_74726 = ({ const Value t163569 = K_74717; ({ const Value t163570[] = {add(get(i_74718, NM(78), SITE(110050)), u_74721), z_74724}; invoke(t163569, NM(323), SITE(110051), t163570, uint32_t(2)); }); }); Value y_74727 = ({ const Value t163571 = K_74717; ({ const Value t163572[] = {Value(0.0), z_74724}; invoke(t163571, NM(324), SITE(110052), t163572, uint32_t(2)); }); }); Value P15_74728 = ({ const Value t163573[] = {K_74717, x_74726, y_74727, Value(m3_74725), get(T5_74719, NM(49), SITE(110053)), ({ const Value t163574[] = {h4_74723, Value(0.28)}; call(G.broad_2313, undefined, t163574, uint32_t(2)); })}; call(G.pen5_2513, undefined, t163573, uint32_t(6)); }); const Value t163575 = K_74717; needObject(t163575); Value c2_74729 = get(t163575, NM(160), SITE(110054)); Value L3_74730 = get(t163575, NM(192), SITE(110055));
if ((less(x_74726, Value((num(get(get(K_74717, NM(113), SITE(110056)), NM(7), SITE(110057))) - (30.0 * m3_74725))), 0) || less(x_74726, add(get(K_74717, NM(327), SITE(110058)), Value((30.0 * m3_74725))), 1))) {
return undefined;
}
(void)({ const Value t163576 = c2_74729; invoke(t163576, NM(35), SITE(110059), nullptr, uint32_t(0)); });
(void)({ const double t163577 = 0.9; set(c2_74729, NM(183), Value(t163577), SITE(110060)); t163577; });
(void)({ const Value t163578[] = {K_74717, x_74726, y_74727, Value((34.0 * m3_74725)), Value((2.6 * m3_74725)), Value(0.24)}; call(G.mirrorOf_2566, undefined, t163578, uint32_t(6)); });
(void)({ const Value t163579 = P15_74728; ({ const Value t163580[] = {listed({listed({Value((-16.0)), Value(2.8)}), listed({Value((-15.4)), Value(0.2), Value((-14.0)), Value((-0.1))}), listed({Value(12.0), Value((-0.1))}), listed({Value(16.0), Value(0.8), Value(18.6), Value(3.6)}), listed({Value(14.0), Value(2.9)}), listed({Value((-16.0)), Value(2.8)})}), ({ const Value t163581 = T5_74719; ({ const Value t163582[] = {listed({Value(64.0), Value(106.0), Value(146.0)})}; invoke(t163581, NM(270), SITE(110061), t163582, uint32_t(1)); }); })}; invoke(t163579, NM(513), SITE(110062), t163580, uint32_t(2)); }); });
(void)({ const Value t163583 = P15_74728; ({ const Value t163584[] = {Value((-15.0)), Value(2.8), Value(26.0), Value(2.4), ({ const Value t163585 = T5_74719; ({ const Value t163586[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t163585, NM(270), SITE(110063), t163586, uint32_t(1)); }); })}; invoke(t163583, NM(113), SITE(110064), t163584, uint32_t(5)); }); });
(void)({ const Value t163587 = P15_74728; ({ const Value t163588[] = {Value((-13.0)), Value(5.2), Value(20.0), Value(2.2), ({ const Value t163589 = T5_74719; ({ const Value t163590[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t163589, NM(270), SITE(110065), t163590, uint32_t(1)); }); })}; invoke(t163587, NM(113), SITE(110066), t163588, uint32_t(5)); }); });
(void)({ const Value t163591 = P15_74728; ({ const Value t163592[] = {listed({listed({Value((-14.0)), Value(7.4)}), listed({Value((-13.4)), Value(7.8)}), listed({Value(8.0), Value(7.8)}), listed({Value(8.6), Value(7.4)})}), ({ const Value t163593 = T5_74719; ({ const Value t163594[] = {listed({Value(190.0), Value(92.0), Value(70.0)})}; invoke(t163593, NM(270), SITE(110067), t163594, uint32_t(1)); }); })}; invoke(t163591, NM(275), SITE(110068), t163592, uint32_t(2)); }); });
(void)({ const Value t163595 = P15_74728; ({ const Value t163596[] = {Value(3.4), Value(7.8), Value(3.8), Value(1.9), ({ const Value t163597 = T5_74719; ({ const Value t163598[] = {listed({Value(214.0), Value(214.0), Value(206.0)})}; invoke(t163597, NM(270), SITE(110069), t163598, uint32_t(1)); }); })}; invoke(t163595, NM(113), SITE(110070), t163596, uint32_t(5)); }); });
{ double e_74731 = 0.0;
for (; (e_74731 < 10.0); (e_74731 = (e_74731 + 1.0))) {
{
(void)({ const Value t163600 = P15_74728; ({ const Value t163601[] = {Value(((-14.0) + (e_74731 * 2.4))), Value(3.6), Value(1.5), Value(0.9), ({ const Value t163602[] = {K_74717, ({ const Value t163603[] = {Value((20.0 + e_74731))}; call(r_74720, undefined, t163603, uint32_t(1)); })}; call(G.pane3_2512, undefined, t163602, uint32_t(2)); }), Value(false)}; invoke(t163600, NM(113), SITE(110071), t163601, uint32_t(6)); }); });
if ((e_74731 < 8.0)) {
(void)({ const Value t163604 = P15_74728; ({ const Value t163605[] = {Value(((-12.4) + (e_74731 * 2.4))), Value(6.0), Value(1.5), Value(0.8), ({ const Value t163606[] = {K_74717, ({ const Value t163607[] = {Value((30.0 + e_74731))}; call(r_74720, undefined, t163607, uint32_t(1)); })}; call(G.pane3_2512, undefined, t163606, uint32_t(2)); }), Value(false)}; invoke(t163604, NM(113), SITE(110072), t163605, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t163608 = P15_74728; ({ const Value t163609[] = {Value((-8.0)), Value(7.8), Value(2.0), Value(2.4), ({ const Value t163610 = T5_74719; ({ const Value t163611[] = {listed({Value(208.0), Value(164.0), Value(70.0)})}; invoke(t163610, NM(270), SITE(110073), t163611, uint32_t(1)); }); })}; invoke(t163608, NM(113), SITE(110074), t163609, uint32_t(5)); }); });
(void)({ const Value t163612 = P15_74728; ({ const Value t163613[] = {listed({listed({listed({Value(8.4), Value(5.9)}), listed({Value(15.0), Value(4.4)})}), listed({listed({Value(8.4), Value(5.2)}), listed({Value(8.4), Value(5.9)})}), listed({listed({Value(12.0), Value(3.0)}), listed({Value(12.0), Value(5.0)})})}), get(T5_74719, NM(49), SITE(110075)), Value(0.9)}; invoke(t163612, NM(276), SITE(110076), t163613, uint32_t(3)); }); });
{ double e_74732 = 0.0;
for (; (e_74732 < 4.0); (e_74732 = (e_74732 + 1.0))) {
{
Value v_74733 = ({ Value t163615 = get(K_74717, NM(154), SITE(110077)); f61(t163615, 0.16, e_74732, Value(4.0), undefined); });
(void)({ Value t163622 = ({ const Value t163616 = P15_74728; ({ const Value t163617[] = {Value(((-7.0) - (num(v_74733) * 9.0)))}; invoke(t163616, NM(114), SITE(110078), t163617, uint32_t(1)); }); }); Value t163623 = ({ const Value t163618 = P15_74728; ({ const Value t163619[] = {Value((10.6 + (num(v_74733) * 3.0)))}; invoke(t163618, NM(271), SITE(110079), t163619, uint32_t(1)); }); }); double t163624 = ((0.5 + (1.8 * num(v_74733))) * m3_74725); Value t163625 = ({ const Value t163620 = K_74717; ({ const Value t163621[] = {get(L3_74730, NM(303), SITE(110080)), listed({Value(90.0), Value(92.0), Value(94.0)}), Value(0.4)}; invoke(t163620, NM(264), SITE(110081), t163621, uint32_t(3)); }); }); double t163626 = (0.4 * (1.0 - num(v_74733))); f69(c2_74729, t163622, t163623, t163624, t163625, Value(t163626), Value(e_74732)); });
}
} }
(void)({ const Value t163627 = P15_74728; ({ const Value t163628[] = {listed({listed({listed({Value((-16.0)), Value(0.0)}), listed({Value((-30.0)), Value((-0.3))})}), listed({listed({Value((-16.0)), Value((-0.3))}), listed({Value((-24.0)), Value((-0.7))})})}), ({ const Value t163629 = K_74717; ({ const Value t163630[] = {({ const Value t163631 = K_74717; ({ const Value t163632[] = {get(L3_74730, NM(49), SITE(110082)), G.WHITE14_2585, Value((0.4 * num(get(L3_74730, NM(293), SITE(110083)))))}; invoke(t163631, NM(264), SITE(110084), t163632, uint32_t(3)); }); }), Value(0.5)}; invoke(t163629, NM(263), SITE(110085), t163630, uint32_t(2)); }); }), Value(1.0)}; invoke(t163627, NM(276), SITE(110086), t163628, uint32_t(3)); }); });
if (less(get(L3_74730, NM(224), SITE(110087)), Value(0.01), 1)) {
{
(void)({ const Value t163633[] = {K_74717, P15_74728, listed({listed({Value((-10.0)), Value(5.0)}), listed({Value((-2.0)), Value(5.0)}), listed({Value(6.0), Value(5.0)}), listed({Value(16.0), Value(4.6)})}), G.WARM15_2586, Value(1.0), Value(2.4)}; call(G.lampRow_2569, undefined, t163633, uint32_t(6)); });
}
}
(void)({ const Value t163634 = c2_74729; invoke(t163634, NM(40), SITE(110088), nullptr, uint32_t(0)); });
return undefined;
}
// function 80071
Value w12117(const Call& c) { (void)c;     Value a2_74793 = c[0]; 
return listed({a2_74793, Value(4.4)});
}
// function 80312
Value w12140(const Call& c) { (void)c;     Value __74989 = c[0]; Value e_74990 = c[1]; 
return listed({listed({Value(((-19.0) + (num(e_74990) * 2.92))), Value(0.0)}), listed({Value(((-19.0) + (num(e_74990) * 2.92))), Value(2.6)})});
}
// function 80530
Value w12162(const Call& c) { (void)c;   const Value q2_75151 = c.fn->held_()[0]; const Value K_75150 = c.fn->held_()[1];  Value X_75152 = c[0]; 
return (less(get(q2_75151, NM(139), SITE(110820)), Value(52.0), 0) ? ({ const Value t164906 = get(K_75150, NM(150), SITE(110815)); ({ const Value t164907[] = {X_75152}; invoke(t164906, NM(42), SITE(110816), t164907, uint32_t(1)); }); }) : ({ const Value t164908 = get(K_75150, NM(79), SITE(110817)); ({ const Value t164909[] = {X_75152, get(q2_75151, NM(139), SITE(110818))}; invoke(t164908, NM(54), SITE(110819), t164909, uint32_t(2)); }); }));
}
// tasting 81451
Value w12218(const Call& c) { Globals& G = *now_; (void)c;     Value K_75551 = c[0]; Value i_75552 = c[1]; Value T5_75553 = c[2]; 
const Value t165843 = T5_75553; needObject(t165843); Value r_75554 = get(t165843, NM(158), SITE(111389)); Value P15_75555 = ({ const Value t165844[] = {K_75551, T5_75553, ({ const Value t165845[] = {T5_75553}; call(G.flip_2630, undefined, t165845, uint32_t(1)); })}; call(G.P02_2627, undefined, t165844, uint32_t(3)); }); Value st4_75556 = ({ const Value t165846 = T5_75553; ({ const Value t165847[] = {listed({Value(164.0), Value(146.0), Value(122.0)})}; invoke(t165846, NM(270), SITE(111390), t165847, uint32_t(1)); }); });
(void)({ const Value t165848 = P15_75555; ({ const Value t165849[] = {Value((-17.0)), Value(0.0), Value(14.0), Value(5.0), st4_75556}; invoke(t165848, NM(113), SITE(111391), t165849, uint32_t(5)); }); });
(void)({ const Value t165850 = P15_75555; ({ const Value t165851[] = {Value((-3.0)), Value(0.0), Value(20.0), Value(4.2), ({ const Value t165852 = T5_75553; ({ const Value t165853[] = {listed({Value(96.0), Value(104.0), Value(106.0)})}; invoke(t165852, NM(270), SITE(111392), t165853, uint32_t(1)); }); })}; invoke(t165850, NM(113), SITE(111393), t165851, uint32_t(5)); }); });
{ double e_75557 = 0.0;
for (; (e_75557 < 7.0); (e_75557 = (e_75557 + 1.0))) {
(void)({ const Value t165855 = P15_75555; ({ const Value t165856[] = {Value(((-2.4) + (e_75557 * 2.7))), Value(0.3), Value(2.4), Value(3.3), ({ const Value t165857[] = {K_75551, Value((0.2 + (0.1 * e_75557)))}; call(G.pane3_2512, undefined, t165857, uint32_t(2)); })}; invoke(t165855, NM(113), SITE(111394), t165856, uint32_t(5)); }); });
} }
(void)({ const Value t165858 = P15_75555; ({ const Value t165859[] = {Value((-19.0)), Value(4.9), Value(38.0), Value(0.5), ({ const Value t165860 = T5_75553; ({ const Value t165861[] = {listed({Value(112.0), Value(88.0), Value(70.0)})}; invoke(t165860, NM(270), SITE(111395), t165861, uint32_t(1)); }); })}; invoke(t165858, NM(113), SITE(111396), t165859, uint32_t(5)); }); });
{ double e_75558 = 0.0;
for (; (e_75558 < 6.0); (e_75558 = (e_75558 + 1.0))) {
{
(void)({ const Value t165863 = P15_75555; ({ const Value t165864[] = {Value(((-15.6) + (e_75558 * 1.3))), Value(0.6), Value(0.6), ({ const Value t165865 = T5_75553; ({ const Value t165866[] = {listed({Value(146.0), Value(104.0), Value(70.0)})}; invoke(t165865, NM(270), SITE(111397), t165866, uint32_t(1)); }); })}; invoke(t165863, NM(262), SITE(111398), t165864, uint32_t(4)); }); });
if ((e_75558 < 5.0)) {
(void)({ const Value t165867 = P15_75555; ({ const Value t165868[] = {Value(((-14.95) + (e_75558 * 1.3))), Value(1.66), Value(0.6), ({ const Value t165869 = T5_75553; ({ const Value t165870[] = {listed({Value(134.0), Value(94.0), Value(64.0)})}; invoke(t165869, NM(270), SITE(111399), t165870, uint32_t(1)); }); })}; invoke(t165867, NM(262), SITE(111400), t165868, uint32_t(4)); }); });
}
}
} }
{ double e_75559 = 0.0;
for (; (e_75559 < 3.0); (e_75559 = (e_75559 + 1.0))) {
{
double a2_75560 = (20.0 + (e_75559 * 4.0));
(void)({ const Value t165872 = P15_75555; ({ const Value t165873[] = {listed({listed({listed({Value(a2_75560), Value(0.0)}), listed({Value(a2_75560), Value(2.4)})})}), ({ const Value t165874 = T5_75553; ({ const Value t165875[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; invoke(t165874, NM(270), SITE(111401), t165875, uint32_t(1)); }); }), Value(1.1)}; invoke(t165872, NM(276), SITE(111402), t165873, uint32_t(3)); }); });
(void)({ const Value t165876 = P15_75555; ({ const Value t165877[] = {listed({listed({Value((a2_75560 - 1.5)), Value(2.1)}), listed({Value(a2_75560), Value(2.8)}), listed({Value((a2_75560 + 1.5)), Value(2.1)})}), ({ const Value t165878 = T5_75553; ({ const Value t165879[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t165878, NM(270), SITE(111403), t165879, uint32_t(1)); }); })}; invoke(t165876, NM(275), SITE(111404), t165877, uint32_t(2)); }); });
if (less(({ const Value t165880[] = {K_75551, ({ Value t165881 = get(i_75552, NM(137), SITE(111405)); add(t165881, Value(e_75559)); })}; call(G.day10_2419, undefined, t165880, uint32_t(2)); }), Value(0.4), 1)) {
{
(void)({ const Value t165882 = K_75551; ({ const Value t165883[] = {({ Value t165884 = get(i_75552, NM(78), SITE(111406)); add(t165884, Value((num(get(P15_75555, NM(145), SITE(111407))) * (a2_75560 - 0.8)))); }), Value((num(get(i_75552, NM(139), SITE(111408))) - 0.5)), ({ Obj* t165885 = object(5); copyInto(t165885, ({ const Value t165886 = K_75551; ({ const Value t165887[] = {({ Value t165888 = get(i_75552, NM(137), SITE(111409)); add(t165888, Value(e_75559)); })}; invoke(t165886, NM(379), SITE(111410), t165887, uint32_t(1)); }); })); t165885->put(NM(144), TX(1197)); t165885->put(NM(718), TX(1375)); t165885->put(NM(145), get(P15_75555, NM(145), SITE(111411))); t165885->put(NM(58), TX(949)); Value{t165885}; })}; invoke(t165882, NM(157), SITE(111412), t165883, uint32_t(3)); }); });
if (less(({ const Value t165889[] = {Value((e_75559 + 5.0))}; call(r_75554, undefined, t165889, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t165890 = K_75551; ({ const Value t165891[] = {({ Value t165892 = get(i_75552, NM(78), SITE(111413)); add(t165892, Value((num(get(P15_75555, NM(145), SITE(111414))) * (a2_75560 + 0.9)))); }), Value((num(get(i_75552, NM(139), SITE(111415))) - 0.5)), ({ Obj* t165893 = object(4); copyInto(t165893, ({ const Value t165894 = K_75551; ({ const Value t165895[] = {add(({ Value t165896 = get(i_75552, NM(137), SITE(111416)); add(t165896, Value(e_75559)); }), Value(4.0))}; invoke(t165894, NM(379), SITE(111417), t165895, uint32_t(1)); }); })); t165893->put(NM(144), TX(1197)); t165893->put(NM(718), TX(1375)); t165893->put(NM(145), Value((-num(get(P15_75555, NM(145), SITE(111418)))))); Value{t165893}; })}; invoke(t165890, NM(157), SITE(111419), t165891, uint32_t(3)); }); });
}
}
}
}
} }
return undefined;
}
// function 82105
Value w12281(const Call& c) { (void)c;   const Value K_76019 = c.fn->held_()[0]; const Value i_76020 = c.fn->held_()[1]; const Value P15_76022 = c.fn->held_()[2];   
(void)({ const Value t167463 = K_76019; ({ const Value t167464[] = {TX(1309), ({ Value t167465 = get(i_76020, NM(78), SITE(112314)); add(t167465, Value((num(get(P15_76022, NM(145), SITE(112315))) * 13.0))); }), Value((num(get(i_76020, NM(139), SITE(112316))) - 0.5)), made(SHAPE(1858), {Value(1.0), get(K_76019, NM(154), SITE(112317)), TX(8239), Value(0.86)})}; invoke(t167463, NM(1087), SITE(112318), t167464, uint32_t(4)); }); });
(void)({ const Value t167466 = K_76019; ({ const Value t167467[] = {TX(1309), ({ Value t167468 = get(i_76020, NM(78), SITE(112319)); add(t167468, Value((num(get(P15_76022, NM(145), SITE(112320))) * 16.6))); }), Value((num(get(i_76020, NM(139), SITE(112321))) - 0.5)), made(SHAPE(1859), {Value((-1.0)), add(get(K_76019, NM(154), SITE(112322)), Value(2.0)), TX(6740), Value(0.86), Value(0.7)})}; invoke(t167466, NM(1087), SITE(112323), t167467, uint32_t(4)); }); });
(void)({ double t167470 = ({ Value t167469 = get(i_76020, NM(78), SITE(112324)); (num(t167469) - (num(get(P15_76022, NM(145), SITE(112325))) * 4.0)); }); double t167471 = (num(get(i_76020, NM(139), SITE(112326))) - 1.0); Value t167472 = get(i_76020, NM(137), SITE(112327)); f3033(K_76019, Value(t167470), Value(t167471), t167472, get(P15_76022, NM(145), SITE(112328)), undefined); });
(void)({ double t167474 = ({ Value t167473 = get(i_76020, NM(78), SITE(112329)); (num(t167473) - (num(get(P15_76022, NM(145), SITE(112330))) * 5.4)); }); double t167475 = (num(get(i_76020, NM(139), SITE(112331))) - 1.0); Value t167476 = add(get(i_76020, NM(137), SITE(112332)), Value(1.0)); f3033(K_76019, Value(t167474), Value(t167475), t167476, Value((-num(get(P15_76022, NM(145), SITE(112333))))), undefined); });
return undefined;
}
// function 82345
Value w12309(const Call& c) { Globals& G = *now_; (void)c;   const double n3_76201 = num(c.fn->held_()[0]); const Value q2_76199 = c.fn->held_()[1]; const double dir_76202 = num(c.fn->held_()[2]); const Value u_76204 = c.fn->held_()[3]; const Value K_76198 = c.fn->held_()[4]; const Value T5_76200 = c.fn->held_()[5]; const bool run9_76203 = truthy(c.fn->held_()[6]); const Value f3_76206 = c.fn->held_()[7];   
{ double j_76207 = 0.0;
for (; (j_76207 < n3_76201); (j_76207 = (j_76207 + 1.0))) {
{
Value X_76208 = ({ Value t167917 = get(q2_76199, NM(78), SITE(112664)); add(t167917, Value((dir_76202 * (num(u_76204) - (j_76207 * 3.3))))); }); const Value t167919 = listOf(({ const Value t167918[] = {K_76198, X_76208, get(q2_76199, NM(139), SITE(112665))}; call(G.foot4_2560, undefined, t167918, uint32_t(3)); })); Value x_76209 = element(t167919, 0.0); Value y_76210 = element(t167919, 1.0); Value m3_76211 = element(t167919, 2.0); Value P15_76212 = ({ const Value t167920[] = {K_76198, x_76209, y_76210, m3_76211, get(T5_76200, NM(269), SITE(112666)), Value(dir_76202)}; call(G.pen5_2513, undefined, t167920, uint32_t(6)); }); double b_76213 = (run9_76203 ? (0.03 * std::sin(({ double t167921 = (num(u_76204) * 3.0); (t167921 + j_76207); }))) : 0.0); Value w_76214 = ({ Value t167923 = G.WOOL_2654; element(t167923, Jmod(double(i32(num(({ Value t167922 = get(q2_76199, NM(141), SITE(112667)); add(t167922, Value(j_76207)); }))) & i32(255.0)), 5.0)); });
(void)({ const Value t167924 = K_76198; ({ const Value t167925[] = {TX(1309), X_76208, get(q2_76199, NM(139), SITE(112668)), made(SHAPE(1865), {Value(dir_76202), (run9_76203 ? Value(({ double t167926 = (num(u_76204) * 1.5); (t167926 + j_76207); })) : ({ 0.0; undefined; })), Value((run9_76203 ? 0.0 : (0.7 * double(i32(j_76207) & i32(1.0))))), ({ Value t167927 = get(K_76198, NM(154), SITE(112669)); add(t167927, Value(j_76207)); }), ({ Value t167929 = listed({TX(8239), TX(6740), TX(8240), TX(7590)}); element(t167929, Jmod(double(i32(num(({ Value t167928 = get(q2_76199, NM(141), SITE(112670)); add(t167928, Value(j_76207)); }))) & i32(255.0)), 4.0)); }), Value(0.88)})}; invoke(t167924, NM(1087), SITE(112671), t167925, uint32_t(4)); }); });
(void)({ const Value t167930 = P15_76212; ({ const Value t167931[] = {listed({listed({listed({Value(0.0), Value((1.46 + b_76213))}), listed({Value(0.26), Value((1.12 + b_76213))}), listed({Value(0.18), Value((0.74 + b_76213))})})}), ({ const Value t167932[] = {listed({Value(54.0), Value(50.0), Value(52.0)})}; call(f3_76206, undefined, t167932, uint32_t(1)); }), Value(Jmax(1.5, (0.15 * num(m3_76211))))}; invoke(t167930, NM(276), SITE(112672), t167931, uint32_t(3)); }); });
(void)({ const Value t167933 = P15_76212; ({ const Value t167934[] = {Value(0.02), Value((2.12 + b_76213)), Value(0.13), ({ const Value t167935[] = {listed({Value(106.0), Value(74.0), Value(56.0)})}; call(f3_76206, undefined, t167935, uint32_t(1)); })}; invoke(t167933, NM(262), SITE(112673), t167934, uint32_t(4)); }); });
(void)({ const Value t167936 = P15_76212; ({ const Value t167937[] = {listed({listed({Value((-0.4)), Value((1.04 + b_76213))}), listed({Value((-0.26)), Value((1.92 + b_76213))}), listed({Value(0.02), Value((2.02 + b_76213))}), listed({Value(0.24), Value((1.88 + b_76213))}), listed({Value(0.36), Value((1.1 + b_76213))})}), ({ const Value t167938[] = {w_76214}; call(f3_76206, undefined, t167938, uint32_t(1)); })}; invoke(t167936, NM(275), SITE(112674), t167937, uint32_t(2)); }); });
if (less(m3_76211, Value(4.0), 1)) {
(void)({ const Value t167939 = P15_76212; ({ const Value t167940[] = {listed({listed({listed({Value((-0.38)), Value((1.2 + b_76213))}), listed({Value(0.34), Value((1.24 + b_76213))})}), listed({listed({Value((-0.36)), Value((1.36 + b_76213))}), listed({Value(0.32), Value((1.4 + b_76213))})})}), ({ const Value t167941[] = {listed({Value(232.0), Value(222.0), Value(196.0)})}; call(f3_76206, undefined, t167941, uint32_t(1)); }), Value(1.0)}; invoke(t167939, NM(276), SITE(112675), t167940, uint32_t(3)); }); });
}
(void)({ const Value t167942[] = {K_76198, P15_76212, Value(0.03), Value((2.18 + b_76213))}; call(G.strawhat_2653, undefined, t167942, uint32_t(4)); });
}
} }
return undefined;
}
// rgb6 82398
Value w12315(const Call& c) { (void)c;     Value a2_76248 = c[0]; Value b_76249 = c[1]; Value t_76250 = c[2]; 
return ({ const Value t168018 = a2_76248; ({ const Value t168019[] = {Value(function(w12316, "", 2, {b_76249, t_76250}, 2))}; invoke(t168018, NM(16), SITE(112719), t168019, uint32_t(1)); }); });
}
// species 83452
Value w12374(const Call& c) { (void)c;     Value r_76402 = c[0]; 
return (less(r_76402, Value(0.34), 0) ? listed({TX(2112), Value(3.0), Value(6.0)}) : (less(r_76402, Value(0.48), 0) ? listed({TX(82), Value(5.0), Value(9.0)}) : (less(r_76402, Value(0.62), 0) ? listed({TX(8135), Value(5.0), Value(9.0)}) : (less(r_76402, Value(0.7), 0) ? listed({TX(8249), Value(7.0), Value(12.0)}) : (less(r_76402, Value(0.92), 0) ? listed({TX(257), Value(0.5), Value(1.2)}) : listed({TX(1893), Value(0.8), Value(1.8)}))))));
}
// flowers 83889
Value w12410(const Call& c) { Globals& G = *now_; (void)c;     Value S37_76496 = c[0]; 
const Value t168473 = S37_76496; needObject(t168473); Value P15_76497 = get(t168473, NM(794), SITE(112926)); Value mat5_76498 = get(t168473, NM(270), SITE(112927)); Value r_76499 = get(t168473, NM(158), SITE(112928));
(void)({ const Value t168474 = S37_76496; ({ const Value t168475[] = {Value(function(w12411, "", 0, {S37_76496, P15_76497, mat5_76498, r_76499}, 2))}; invoke(t168474, NM(585), SITE(112929), t168475, uint32_t(1)); }); });
(void)({ const Value t168476[] = {S37_76496, Value(0.4)}; call(G.seller2_2695, undefined, t168476, uint32_t(2)); });
(void)({ const Value t168477[] = {S37_76496, listed({Value((-2.4)), Value(2.2)})}; call(G.buyers2_2696, undefined, t168477, uint32_t(2)); });
if (less(({ const Value t168478[] = {Value(2.0)}; call(r_76499, undefined, t168478, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t168479[] = {S37_76496, Value((-0.6)), ({ const Value t168480 = S37_76496; ({ const Value t168481[] = {G.CLOTHS_2477, Value(3.0)}; invoke(t168480, NM(1063), SITE(112930), t168481, uint32_t(2)); }); }), made(SHAPE(262), {Value(2.5)})}; call(G.sunshade_6803, undefined, t168479, uint32_t(4)); });
}
return undefined;
}
// function 83911
Value w12414(const Call& c) { (void)c;   const double x_76511 = num(c.fn->held_()[0]);  Value __76512 = c[0]; Value k_76513 = c[1]; 
return listed({listed({Value(((x_76511 - 0.5) + (num(k_76513) * 0.2))), Value(0.0)}), listed({Value(((x_76511 - 0.28) + (num(k_76513) * 0.11))), Value(0.7)})});
}
// function 84190
Value w12454(const Call& c) { (void)c;     Value e_76675 = c[0]; 
return Value(less(get(e_76675, NM(224), SITE(113197)), Value(0.5), 0));
}
// day12 84198
Value w12455(const Call& c) { (void)c;     Value e_76676 = c[0]; 
return Value(less(get(e_76676, NM(224), SITE(113198)), Value(0.6), 0));
}
// evac 86866
Value w12657(const Call& c) { Globals& G = *now_; (void)c;     Value K_77863 = c[0]; Value q2_77864 = c[1]; Value T5_77865 = c[2]; 
Value P15_77866 = ({ const Value t172232[] = {K_77863, T5_77865}; call(G.small6_2759, undefined, t172232, uint32_t(2)); }); const Value t172233 = K_77863; needObject(t172233); Value c2_77867 = get(t172233, NM(160), SITE(115145));
(void)({ const Value t172234 = P15_77866; ({ const Value t172235[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(3.0)})})}), ({ const Value t172236 = T5_77865; ({ const Value t172237[] = {listed({Value(160.0), Value(162.0), Value(160.0)})}; invoke(t172236, NM(182), SITE(115146), t172237, uint32_t(1)); }); }), Value(1.7)}; invoke(t172234, NM(276), SITE(115147), t172235, uint32_t(3)); }); });
(void)({ const Value t172238 = P15_77866; ({ const Value t172239[] = {Value((-0.75)), Value(1.7), Value(1.5), Value(1.6), ({ const Value t172240 = T5_77865; ({ const Value t172241[] = {listed({Value(52.0), Value(92.0), Value(150.0)})}; invoke(t172240, NM(182), SITE(115148), t172241, uint32_t(1)); }); })}; invoke(t172238, NM(113), SITE(115149), t172239, uint32_t(5)); }); });
(void)({ const Value t172242 = c2_77867; invoke(t172242, NM(180), SITE(115150), nullptr, uint32_t(0)); });
(void)({ const Value t172243 = c2_77867; ({ const Value t172244[] = {({ const Value t172245 = P15_77866; ({ const Value t172246[] = {Value(0.0)}; invoke(t172245, NM(114), SITE(115151), t172246, uint32_t(1)); }); }), ({ const Value t172247 = P15_77866; ({ const Value t172248[] = {Value(2.75)}; invoke(t172247, NM(271), SITE(115152), t172248, uint32_t(1)); }); }), Value((0.34 * num(get(P15_77866, NM(265), SITE(115153))))), Value(0.0), Value(G.TAU43_2746)}; invoke(t172243, NM(196), SITE(115154), t172244, uint32_t(5)); }); });
(void)({ const Value t172251 = ({ const Value t172249 = K_77863; ({ const Value t172250[] = {G.WHITE16_2747, Value(0.95)}; invoke(t172249, NM(263), SITE(115155), t172250, uint32_t(2)); }); }); set(c2_77867, NM(179), t172251, SITE(115156)); t172251; });
(void)({ const double t172252 = Jmax(1.0, (0.09 * num(get(P15_77866, NM(265), SITE(115157))))); set(c2_77867, NM(183), Value(t172252), SITE(115158)); t172252; });
(void)({ const Value t172253 = c2_77867; invoke(t172253, NM(184), SITE(115159), nullptr, uint32_t(0)); });
(void)({ const double t172254 = 0.9; set(c2_77867, NM(183), Value(t172254), SITE(115160)); t172254; });
(void)({ const Value t172255 = P15_77866; ({ const Value t172256[] = {TX(8487), Value(0.0), Value(2.1), Value(0.2), ({ const Value t172257 = K_77863; ({ const Value t172258[] = {G.WHITE16_2747, Value(0.95)}; invoke(t172257, NM(263), SITE(115161), t172258, uint32_t(2)); }); })}; invoke(t172255, NM(39), SITE(115162), t172256, uint32_t(5)); }); });
(void)({ const Value t172259 = P15_77866; ({ const Value t172260[] = {TX(8488), Value(0.0), Value(1.84), Value(0.22), ({ const Value t172261 = K_77863; ({ const Value t172262[] = {G.WHITE16_2747, Value(0.95)}; invoke(t172261, NM(263), SITE(115163), t172262, uint32_t(2)); }); })}; invoke(t172259, NM(39), SITE(115164), t172260, uint32_t(5)); }); });
return undefined;
}
// swamp 87571
Value w12723(const Call& c) { Globals& G = *now_; (void)c;     Value X_78228 = c[0]; Value z_78229 = c[1]; Value base10_78230 = c[2]; Value k_78231 = c[3]; Value sd_78232 = c[4]; 
double up6_78233 = Jmax(0.0, (num(base10_78230) - 5.5)); Value q2_78234 = ({ const Value t173190[] = {sd_78232, add(Value(1440.0), k_78231), Value((num(X_78228) / ((num(z_78229) * 0.3) + 60.0)))}; call(G.noise_261, undefined, t173190, uint32_t(3)); });
return Value((less(z_78229, Value(57.0), 0) ? ((G.SWAMP_2843 + up6_78233) + 0.65) : ((less(z_78229, Value(70.0), 0) && less(({ const Value t173194[] = {sd_78232, X_78228}; call(G.slough_2847, undefined, t173194, uint32_t(2)); }), Value(0.0), 1)) ? ((G.SWAMP_2843 + up6_78233) - 0.5) : ({ double t173193 = (({ double t173192 = G.SWAMP_2843; (t173192 + (up6_78233 * num(({ const Value t173191[] = {z_78229, Value(700.0), Value(90.0)}; call(G.ease_259, undefined, t173191, uint32_t(3)); })))); }) + 0.74); (t173193 + (0.4 * num(q2_78234))); }))));
}
// brickfort 88555
Value w12772(const Call& c) { Globals& G = *now_; (void)c;     Value K_78560 = c[0]; Value i_78561 = c[1]; Value T5_78562 = c[2]; 
Value P15_78563 = ({ const Value t174222[] = {K_78560, T5_78562}; call(G.P04_2822, undefined, t174222, uint32_t(2)); }); const Value t174223 = T5_78562; needObject(t174223); Value mat5_78564 = get(t174223, NM(270), SITE(116318)); Value br_78565 = ({ const Value t174224[] = {listed({Value(168.0), Value(96.0), Value(76.0)})}; call(mat5_78564, undefined, t174224, uint32_t(1)); }); Value dk_78566 = ({ const Value t174225[] = {listed({Value(92.0), Value(62.0), Value(54.0)})}; call(mat5_78564, undefined, t174225, uint32_t(1)); }); Value g_78567 = ({ const Value t174226[] = {listed({Value(135.0), Value(145.0), Value(98.0)})}; call(mat5_78564, undefined, t174226, uint32_t(1)); });
(void)({ const Value t174227 = P15_78563; ({ const Value t174228[] = {listed({listed({Value((-52.0)), Value(0.0)}), listed({Value((-46.0)), Value(7.0)}), listed({Value(46.0), Value(7.0)}), listed({Value(52.0), Value(0.0)})}), br_78565}; invoke(t174227, NM(275), SITE(116319), t174228, uint32_t(2)); }); });
(void)({ const Value t174229 = P15_78563; ({ const Value t174230[] = {listed({listed({Value((-46.0)), Value(7.0)}), listed({Value((-40.0)), Value(9.6)}), listed({Value(40.0), Value(9.6)}), listed({Value(46.0), Value(7.0)})}), g_78567}; invoke(t174229, NM(275), SITE(116320), t174230, uint32_t(2)); }); });
{ double e_78569 = 0.0;
for (; (e_78569 < 13.0); (e_78569 = (e_78569 + 1.0))) {
{
double x_78570 = ((-39.0) + (e_78569 * 6.5));
if ((e_78569 == 6.0)) {
continue;
}
(void)({ const Value t174232 = P15_78563; ({ const Value t174233[] = {listed({listed({Value((x_78570 - 1.9)), Value(0.4)}), listed({Value((x_78570 - 1.9)), Value(3.0)}), listed({Value(x_78570), Value(5.4), Value((x_78570 + 1.9)), Value(3.0)}), listed({Value((x_78570 + 1.9)), Value(0.4)})}), dk_78566}; invoke(t174232, NM(513), SITE(116321), t174233, uint32_t(2)); }); });
}
} }
(void)({ const Value t174234 = P15_78563; ({ const Value t174235[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(8.6), ({ const Value t174236[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_78564, undefined, t174236, uint32_t(1)); })}; invoke(t174234, NM(113), SITE(116322), t174235, uint32_t(5)); }); });
(void)({ const Value t174237 = P15_78563; ({ const Value t174238[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(3.6)}), listed({Value(0.0), Value(5.8), Value(2.0), Value(3.6)}), listed({Value(2.0), Value(0.0)})}), dk_78566}; invoke(t174237, NM(513), SITE(116323), t174238, uint32_t(2)); }); });
(void)({ const Value t174239 = P15_78563; ({ const Value t174240[] = {Value((-46.0)), Value(6.7), Value(92.0), Value(0.5), ({ const Value t174241[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_78564, undefined, t174241, uint32_t(1)); }), Value(false)}; invoke(t174239, NM(113), SITE(116324), t174240, uint32_t(6)); }); });
(void)({ const Value t174242 = P15_78563; ({ const Value t174243[] = {listed({listed({listed({Value(22.0), Value(10.2)}), listed({Value(25.4), Value(10.7)})})}), ({ const Value t174244[] = {listed({Value(62.0), Value(66.0), Value(66.0)})}; call(mat5_78564, undefined, t174244, uint32_t(1)); }), Value(Jmax(1.6, (0.7 * num(get(P15_78563, NM(265), SITE(116325))))))}; invoke(t174242, NM(276), SITE(116326), t174243, uint32_t(3)); }); });
(void)({ const Value t174245 = P15_78563; ({ const Value t174246[] = {Value(21.0), Value(9.4), Value(2.6), Value(0.7), ({ const Value t174247[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_78564, undefined, t174247, uint32_t(1)); })}; invoke(t174245, NM(113), SITE(116327), t174246, uint32_t(5)); }); });
(void)({ const Value t174248 = P15_78563; ({ const Value t174249[] = {listed({listed({listed({Value((-26.0)), Value(10.2)}), listed({Value((-22.6)), Value(10.7)})})}), ({ const Value t174250[] = {listed({Value(62.0), Value(66.0), Value(66.0)})}; call(mat5_78564, undefined, t174250, uint32_t(1)); }), Value(Jmax(1.6, (0.7 * num(get(P15_78563, NM(265), SITE(116328))))))}; invoke(t174248, NM(276), SITE(116329), t174249, uint32_t(3)); }); });
(void)({ const Value t174251 = P15_78563; ({ const Value t174252[] = {Value((-27.0)), Value(9.4), Value(2.6), Value(0.7), ({ const Value t174253[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_78564, undefined, t174253, uint32_t(1)); })}; invoke(t174251, NM(113), SITE(116330), t174252, uint32_t(5)); }); });
(void)({ const Value t174254 = P15_78563; ({ const Value t174255[] = {listed({listed({listed({Value(0.0), Value(8.6)}), listed({Value(0.0), Value(19.0)})})}), ({ const Value t174256[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_78564, undefined, t174256, uint32_t(1)); }), Value(1.4)}; invoke(t174254, NM(276), SITE(116331), t174255, uint32_t(3)); }); });
double s2_78568 = (0.3 * std::sin((num(get(K_78560, NM(154), SITE(116332))) * 2.0)));
{ double e_78571 = 0.0;
for (; (e_78571 < 5.0); (e_78571 = (e_78571 + 1.0))) {
(void)({ const Value t174258 = P15_78563; ({ const Value t174259[] = {listed({listed({Value(0.0), Value((18.8 - (e_78571 * 0.7)))}), listed({Value(3.0), Value(((18.8 - (e_78571 * 0.7)) + s2_78568))}), listed({Value(5.6), Value(((18.8 - (e_78571 * 0.7)) - (s2_78568 * 0.4)))}), listed({Value(5.6), Value(((18.1 - (e_78571 * 0.7)) - (s2_78568 * 0.4)))}), listed({Value(3.0), Value(((18.1 - (e_78571 * 0.7)) + s2_78568))}), listed({Value(0.0), Value((18.1 - (e_78571 * 0.7)))})}), ({ const Value t174260[] = {(truthy(double(i32(e_78571) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(226.0)}) : listed({Value(190.0), Value(62.0), Value(56.0)}))}; call(mat5_78564, undefined, t174260, uint32_t(1)); }), Value(false)}; invoke(t174258, NM(275), SITE(116333), t174259, uint32_t(3)); }); });
} }
(void)({ const Value t174261 = P15_78563; ({ const Value t174262[] = {Value(0.0), Value(17.0), Value(2.4), Value(1.8), ({ const Value t174263[] = {listed({Value(54.0), Value(76.0), Value(116.0)})}; call(mat5_78564, undefined, t174263, uint32_t(1)); }), Value(false)}; invoke(t174261, NM(113), SITE(116334), t174262, uint32_t(6)); }); });
return undefined;
}
// function 89508
Value w12871(const Call& c) { Globals& G = *now_; (void)c;   const Value K_79262 = c.fn->held_()[0]; const Value q2_79263 = c.fn->held_()[1]; const double dir_79265 = num(c.fn->held_()[2]); const Value u_79266 = c.fn->held_()[3]; const Value T5_79264 = c.fn->held_()[4];   
{ double e_79272 = 0.0;
for (; (e_79272 < 6.0); (e_79272 = (e_79272 + 1.0))) {
(void)({ const Value t176490 = K_79262; ({ const Value t176491[] = {({ Value t176493 = get(q2_79263, NM(78), SITE(117539)); add(t176493, Value((dir_79265 * ({ double t176492 = (num(u_79266) - (truthy(e_79272) ? 1.6 : 0.0)); (t176492 - (e_79272 * 0.8)); })))); }), ({ Value t176494 = get(q2_79263, NM(139), SITE(117540)); add(t176494, Value((Jmod(e_79272, 3.0) * 0.4))); }), ({ Obj* t176495 = object(4); copyInto(t176495, ({ const Value t176496 = K_79262; ({ const Value t176497[] = {({ Value t176498 = get(q2_79263, NM(141), SITE(117541)); add(t176498, Value(e_79272)); })}; invoke(t176496, NM(379), SITE(117542), t176497, uint32_t(1)); }); })); t176495->put(NM(145), Value(dir_79265)); t176495->put(NM(142), Value(({ double t176499 = (num(u_79266) * 4.0); (t176499 + e_79272); }))); copyInto(t176495, (truthy(e_79272) ? Value(object()) : made(SHAPE(207), {TX(8552), TX(8552)}))); Value{t176495}; })}; invoke(t176490, NM(157), SITE(117543), t176491, uint32_t(3)); }); });
} }
const Value t176502 = listOf(({ const Value t176500[] = {K_79262, ({ Value t176501 = get(q2_79263, NM(78), SITE(117544)); add(t176501, Value((dir_79265 * num(add(u_79266, Value(0.5)))))); }), get(q2_79263, NM(139), SITE(117545))}; call(G.foot4_2560, undefined, t176500, uint32_t(3)); })); Value x_79268 = element(t176502, 0.0); Value y_79269 = element(t176502, 1.0); Value m3_79270 = element(t176502, 2.0); Value P15_79271 = ({ const Value t176503[] = {K_79262, x_79268, y_79269, m3_79270, get(T5_79264, NM(269), SITE(117546)), Value(dir_79265)}; call(G.pen5_2513, undefined, t176503, uint32_t(6)); });
(void)({ const Value t176504 = P15_79271; ({ const Value t176505[] = {Value((-0.12)), Value(0.66), Value(0.24), Value(0.34), ({ const Value t176506 = K_79262; ({ const Value t176507[] = {listed({Value(255.0), Value(214.0), Value(140.0)})}; invoke(t176506, NM(263), SITE(117547), t176507, uint32_t(1)); }); })}; invoke(t176504, NM(113), SITE(117548), t176505, uint32_t(5)); }); });
(void)({ const Value t176508 = P15_79271; ({ const Value t176509[] = {listed({listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.0), Value(1.16)}), listed({Value((-0.3)), Value(1.2)})})}), ({ const Value t176510 = T5_79264; ({ const Value t176511[] = {listed({Value(60.0), Value(56.0), Value(52.0)})}; invoke(t176510, NM(182), SITE(117549), t176511, uint32_t(1)); }); }), Value(1.0)}; invoke(t176508, NM(276), SITE(117550), t176509, uint32_t(3)); }); });
(void)({ const Value t176512[] = {K_79262, ({ const Value t176513 = P15_79271; ({ const Value t176514[] = {Value(0.0)}; invoke(t176513, NM(114), SITE(117551), t176514, uint32_t(1)); }); }), ({ const Value t176515 = P15_79271; ({ const Value t176516[] = {Value(0.83)}; invoke(t176515, NM(271), SITE(117552), t176516, uint32_t(1)); }); }), Value((6.0 * num(m3_79270))), G.WARM18_2815, Value(0.6)}; call(G.glow3_2514, undefined, t176512, uint32_t(6)); });
return undefined;
}
// function 90004
Value w12929(const Call& c) { Globals& G = *now_; (void)c;     Value e_79513 = c[0]; 
return ({ const Value t177055 = ({ const Value t177054[] = {e_79513}; call(G.night6_2898, undefined, t177054, uint32_t(1)); }); !truthy(t177055) ? t177055 : Value(less(get(get(e_79513, NM(151), SITE(117857)), NM(134), SITE(117858)), Value(0.05), 0)); });
}
// snow 90022
Value w12931(const Call& c) { (void)c;      
return Value(9000.0);
}
// campus 91918
Value w13094(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80150 = c[0]; Value w_80151 = c[1]; Value h4_80152 = c[2]; Value sd_80153 = c[3]; Value n3_80154 = c[4]; 
double H6_80156 = Jmin(num(h4_80152), 12.5); Value brick2_80157 = ({ Value t178114 = (truthy(double(i32(num(n3_80154)) & i32(1.0))) ? listed({listed({Value(158.0), Value(92.0), Value(72.0)}), listed({Value(196.0), Value(186.0), Value(166.0)})}) : listed({listed({Value(176.0), Value(124.0), Value(92.0)}), listed({Value(170.0), Value(166.0), Value(160.0)})})); element(t178114, (less(f13095(1.0, sd_80153), Value(0.6), 0) ? 0.0 : 1.0)); }); Value stone3_80158 = listed({Value(222.0), Value(214.0), Value(196.0)}); double t_80159 = Jmod((Jmod(num(n3_80154), 7.0) + 7.0), 7.0); Value what_80160 = element(({ Value t178115 = G.FACULTY_2997; element(t178115, Jmod((Jmod(std::floor((num(n3_80154) / 7.0)), 3.0) + 3.0), 3.0)); }), t_80159);
(void)({ const Value t178116 = B13_80150; ({ const Value t178117[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(H6_80156), brick2_80157}; invoke(t178116, NM(113), SITE(118474), t178117, uint32_t(5)); }); });
(void)({ const Value t178118 = B13_80150; ({ const Value t178119[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(0.9), stone3_80158}; invoke(t178118, NM(113), SITE(118475), t178119, uint32_t(5)); }); });
(void)({ const Value t178120 = B13_80150; ({ const Value t178121[] = {Value((-7.2)), Value((H6_80156 - 0.5)), Value(14.4), Value(0.5), stone3_80158}; invoke(t178120, NM(113), SITE(118476), t178121, uint32_t(5)); }); });
double f3_80161 = Jmax(1.0, Jround(((H6_80156 - 1.4) / 4.4))); double hh_80162 = ((H6_80156 - 1.6) / f3_80161);
{ double i_80164 = 0.0;
for (; (i_80164 < f3_80161); (i_80164 = (i_80164 + 1.0))) {
{ double e_80165 = 0.0;
for (; (e_80165 < 5.0); (e_80165 = (e_80165 + 1.0))) {
{
if (((e_80165 == 2.0) && !truthy(i_80164))) {
continue;
}
double X_80166 = ((-6.4) + (e_80165 * 2.85)); double Y_80167 = (1.3 + (i_80164 * hh_80162));
(void)({ const Value t178124 = B13_80150; ({ const Value t178125[] = {Value((X_80166 - 0.12)), Value((Y_80167 - 0.12)), Value(1.64), Value(((hh_80162 * 0.74) + 0.24)), stone3_80158, Value(0.2)}; invoke(t178124, NM(113), SITE(118477), t178125, uint32_t(6)); }); });
(void)({ const Value t178126 = B13_80150; ({ const Value t178127[] = {Value(X_80166), Value(Y_80167), Value(1.4), Value((hh_80162 * 0.74)), ({ const Value t178128 = B13_80150; ({ const Value t178129[] = {(truthy(Jmod(e_80165, 3.0)) ? G.WARM20_2962 : G.COOL2_2963), Value(0.95), Value(0.34)}; invoke(t178128, NM(132), SITE(118478), t178129, uint32_t(3)); }); }), Value(0.5)}; invoke(t178126, NM(113), SITE(118479), t178127, uint32_t(6)); }); });
(void)({ const Value t178130 = B13_80150; ({ const Value t178131[] = {listed({listed({Value((X_80166 + 0.7)), Value(Y_80167)}), listed({Value((X_80166 + 0.7)), Value((Y_80167 + (hh_80162 * 0.74)))})}), stone3_80158, Value(0.07)}; invoke(t178130, NM(49), SITE(118480), t178131, uint32_t(3)); }); });
(void)({ const Value t178132 = B13_80150; ({ const Value t178133[] = {listed({listed({Value(X_80166), Value((Y_80167 + (hh_80162 * 0.4)))}), listed({Value((X_80166 + 1.4)), Value((Y_80167 + (hh_80162 * 0.4)))})}), stone3_80158, Value(0.06)}; invoke(t178132, NM(49), SITE(118481), t178133, uint32_t(3)); }); });
if ((!truthy(t_80159) && !truthy(i_80164))) {
{ double k_80168 = 0.0;
for (; (k_80168 < 4.0); (k_80168 = (k_80168 + 1.0))) {
(void)({ const Value t178135 = B13_80150; ({ const Value t178136[] = {Value(((X_80166 + 0.08) + (k_80168 * 0.32))), Value((Y_80167 + 0.1)), Value(0.26), Value((hh_80162 * 0.28)), ({ const Value t178137[] = {B13_80150, ({ Value t178139 = listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(84.0), Value(104.0), Value(86.0)}), listed({Value(176.0), Value(140.0), Value(74.0)}), listed({Value(80.0), Value(92.0), Value(126.0)})}); element(t178139, double(i32(({ double t178138 = k_80168; (t178138 + e_80165); })) & i32(3.0))); })}; call(G.dim_2988, undefined, t178137, uint32_t(2)); }), Value(0.0)}; invoke(t178135, NM(113), SITE(118482), t178136, uint32_t(6)); }); });
} }
}
}
} }
} }
(void)({ const Value t178140 = B13_80150; ({ const Value t178141[] = {listed({listed({Value((-2.0)), Value(3.7)}), listed({Value(0.0), Value(4.9)}), listed({Value(2.0), Value(3.7)})}), stone3_80158, Value(0.5)}; invoke(t178140, NM(275), SITE(118483), t178141, uint32_t(3)); }); });
(void)({ const Value t178142 = B13_80150; ({ const Value t178143[] = {Value((-2.0)), Value(3.3), Value(4.0), Value(0.45), stone3_80158}; invoke(t178142, NM(113), SITE(118484), t178143, uint32_t(5)); }); });
for (Walk t178144(listed({Value((-1.8)), Value((-0.8)), Value(0.6), Value(1.6)})); t178144.next();) { Value x_80169 = t178144.now();
(void)({ const Value t178145 = B13_80150; ({ const Value t178146[] = {x_80169, Value(0.3), Value(0.24), Value(3.0), stone3_80158, Value(0.3)}; invoke(t178145, NM(113), SITE(118485), t178146, uint32_t(6)); }); });
}
(void)({ const Value t178147 = B13_80150; ({ const Value t178148[] = {Value((-0.55)), Value(0.0), Value(1.1), Value(2.5), listed({Value(92.0), Value(70.0), Value(54.0)}), Value(0.5)}; invoke(t178147, NM(113), SITE(118486), t178148, uint32_t(6)); }); });
(void)({ const Value t178149 = B13_80150; ({ const Value t178150[] = {Value((-2.4)), Value(0.0), Value(4.8), Value(0.3), stone3_80158}; invoke(t178149, NM(113), SITE(118487), t178150, uint32_t(5)); }); });
(void)({ const Value t178151 = B13_80150; ({ const Value t178152[] = {what_80160, Value(0.0), Value(3.38), Value(0.36), (truthy(get(B13_80150, NM(146), SITE(118488))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(84.0), Value(70.0), Value(58.0)}))}; invoke(t178151, NM(39), SITE(118489), t178152, uint32_t(5)); }); });
if (less(f13095(3.0, sd_80153), Value(0.5), 0)) {
{ double y_80170 = 0.0;
for (; (y_80170 < (H6_80156 * 0.8)); (void)(y_80170 = (y_80170 + 0.62))) {
(void)({ const Value t178154 = B13_80150; ({ const Value t178155[] = {Value((-7.1)), Value(y_80170), Value((1.1 + ({ double t178157 = (1.5 * num(({ const Value t178156[] = {sd_80153, Value(77.0), Value(double(i32((y_80170 * 10.0)) | i32(0.0)))}; call(G.hash_260, undefined, t178156, uint32_t(3)); }))); (t178157 * (1.0 - (y_80170 / H6_80156))); }))), Value(0.8), add(sd_80153, Value((y_80170 > 3.0))), Value(1.6)}; invoke(t178154, NM(72), SITE(118490), t178155, uint32_t(6)); }); });
} }
}
if ((t_80159 == 4.0)) {
{
(void)({ const Value t178158 = B13_80150; ({ const Value t178159[] = {Value((-2.6)), Value(H6_80156), Value(5.2), Value(0.8), stone3_80158}; invoke(t178158, NM(113), SITE(118491), t178159, uint32_t(5)); }); });
(void)({ const Value t178160 = B13_80150; ({ const Value t178161[] = {listed({listed({Value((-2.6)), Value((H6_80156 + 0.8))}), listed({Value((-2.6)), Value((H6_80156 + 3.6)), Value(0.0), Value((H6_80156 + 3.6))}), listed({Value(2.6), Value((H6_80156 + 3.6)), Value(2.6), Value((H6_80156 + 0.8))})}), listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t178160, NM(275), SITE(118492), t178161, uint32_t(2)); }); });
(void)({ const Value t178162 = B13_80150; ({ const Value t178163[] = {listed({listed({Value(0.3), Value((H6_80156 + 0.8))}), listed({Value(0.4), Value((H6_80156 + 3.1))}), listed({Value(1.1), Value((H6_80156 + 2.8))}), listed({Value(1.1), Value((H6_80156 + 0.8))})}), listed({Value(40.0), Value(46.0), Value(56.0)}), Value(0.5)}; invoke(t178162, NM(275), SITE(118493), t178163, uint32_t(3)); }); });
(void)({ const Value t178164 = B13_80150; ({ const Value t178165[] = {listed({listed({Value(0.7), Value((H6_80156 + 1.4))}), listed({Value(1.9), Value((H6_80156 + 3.4))})}), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.34)}; invoke(t178164, NM(49), SITE(118494), t178165, uint32_t(3)); }); });
}
} else {
if ((t_80159 == 6.0)) {
{
(void)({ const Value t178166 = B13_80150; ({ const Value t178167[] = {listed({listed({Value((-4.0)), Value(H6_80156)}), listed({Value((-4.0)), Value((H6_80156 + 1.6))}), listed({Value(0.0), Value((H6_80156 + 2.8))}), listed({Value(4.0), Value((H6_80156 + 1.6))}), listed({Value(4.0), Value(H6_80156)})}), ({ const Value t178168 = B13_80150; ({ const Value t178169[] = {listed({Value(190.0), Value(226.0), Value(206.0)}), Value(0.6), Value(0.7)}; invoke(t178168, NM(132), SITE(118495), t178169, uint32_t(3)); }); }), Value(0.6)}; invoke(t178166, NM(275), SITE(118496), t178167, uint32_t(3)); }); });
(void)({ const Value t178170 = B13_80150; ({ const Value t178171[] = {Value((-3.6)), Value(H6_80156), Value(7.2), Value(1.4), sd_80153, Value(1.2)}; invoke(t178170, NM(72), SITE(118497), t178171, uint32_t(6)); }); });
}
} else {
(void)({ const Value t178172 = B13_80150; ({ const Value t178173[] = {Value((-7.0)), Value(H6_80156), Value(14.0), Value(0.9), sd_80153, Value(0.7)}; invoke(t178172, NM(72), SITE(118498), t178173, uint32_t(6)); }); });
}
}
return undefined;
}
// lawn 92325
Value w13147(const Call& c) { (void)c;     Value E2_80377 = c[0]; 
if (less(get(E2_80377, NM(1067), SITE(118783)), Value(0.25), 0)) {
return undefined;
}
Value p_80378 = listed({TX(955), TX(1258), TX(1546), TX(955), TX(8672)});
{ double k_80379 = 0.0;
for (; (k_80379 < 4.0); (k_80379 = (k_80379 + 1.0))) {
if (less(({ const Value t178730 = E2_80377; ({ const Value t178731[] = {Value((5.0 + k_80379))}; invoke(t178730, NM(158), SITE(118784), t178731, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t178732 = E2_80377; ({ const Value t178733[] = {Value((1.0 + k_80379)), Value(((-2.4) + (k_80379 * 1.5))), made(SHAPE(1912), {element(p_80378, Jmod((({ double t178734 = k_80379; (t178734 + Jmod(num(get(E2_80377, NM(141), SITE(118785))), 5.0)); }) + 5.0), 5.0)), Value((truthy(double(i32(k_80379) & i32(1.0))) ? (-1.0) : 1.0)), Value(0.0), Value(1.0)})}; invoke(t178732, NM(696), SITE(118786), t178733, uint32_t(3)); }); });
}
} }
return undefined;
}
// apply 94304
Value w13249(const Call& c) { Globals& G = *now_; (void)c;      
return G.NOTHING_3062;
}
// brushes 94996
Value w13278(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80801 = c[0]; Value w_80802 = c[1]; Value h4_80803 = c[2]; Value sd_80804 = c[3]; 
(void)({ const Value t179634[] = {B13_80801, listed({Value(150.0), Value(142.0), Value(132.0)}), listed({Value(96.0), Value(88.0), Value(80.0)})}; call(G.base5_3101, undefined, t179634, uint32_t(3)); });
for (Walk t179635(listed({Value((-3.6)), Value(3.6)})); t179635.next();) { Value x_80805 = t179635.now();
{
(void)({ const Value t179636 = B13_80801; ({ const Value t179637[] = {Value((num(x_80805) - 0.9)), Value(0.1), Value(1.8), Value(5.4), listed({Value(60.0), Value(66.0), Value(72.0)}), Value(0.5)}; invoke(t179636, NM(113), SITE(119367), t179637, uint32_t(6)); }); });
{ double y_80806 = 0.3;
for (; (y_80806 < 5.4); (void)(y_80806 = (y_80806 + 0.3))) {
(void)({ const Value t179639 = B13_80801; ({ const Value t179640[] = {Value((num(x_80805) - 0.8)), Value(y_80806), Value(1.6), Value(0.16), ({ Value t179641 = listed({listed({Value(72.0), Value(128.0), Value(160.0)}), listed({Value(92.0), Value(150.0), Value(176.0)})}); element(t179641, double(i32(std::floor((y_80806 / 0.3))) & i32(1.0))); }), Value(0.0)}; invoke(t179639, NM(113), SITE(119368), t179640, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t179642 = B13_80801; ({ const Value t179643[] = {TX(8704), Value(0.0), Value(4.4), Value(0.5), listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t179642, NM(39), SITE(119369), t179643, uint32_t(5)); }); });
(void)({ const Value t179644 = B13_80801; ({ const Value t179645[] = {(truthy(Jmod(num(sd_80804), 2.0)) ? TX(8705) : TX(8706)), Value(0.0), Value(3.6), Value(0.5), listed({Value(232.0), Value(206.0), Value(150.0)})}; invoke(t179644, NM(39), SITE(119370), t179645, uint32_t(5)); }); });
{ double e_80807 = 0.0;
for (; (e_80807 < 6.0); (e_80807 = (e_80807 + 1.0))) {
(void)({ const Value t179647 = B13_80801; ({ const Value t179648[] = {Value(((-1.7) + (e_80807 * 0.68))), Value(2.6), Value(0.2), listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.6)}; invoke(t179647, NM(262), SITE(119371), t179648, uint32_t(5)); }); });
} }
(void)({ const Value t179649[] = {B13_80801, listed({Value(126.0), Value(118.0), Value(108.0)})}; call(G.ribs_3100, undefined, t179649, uint32_t(2)); });
return undefined;
}
// hexa 95118
Value w13281(const Call& c) { (void)c;     Value v_80817 = c[0]; 
return (equal(Value(kindOf(v_80817)), TX(112)) ? ({ const Value t179655 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t179656[] = {Value(function(w13282, "", 1, {v_80817}, 2))}; invoke(t179655, NM(16), SITE(119378), t179656, uint32_t(1)); }); }) : v_80817);
}
// lockFolk 95457
Value w13299(const Call& c) { (void)c;     Value q2_80872 = c[0]; 
Value l_80873 = Value(array());
{ Box* i_80874 = box(Value(0.0));
for (bool t179742 = false;; t179742 = true) { if (t179742) { i_80874 = box(i_80874->v); (i_80874->v = Value((num(i_80874->v) + 1.0)));
 } if (!({ Value t179743 = i_80874->v; less(t179743, get(q2_80872, NM(1623), SITE(119419)), 0); })) break;
(void)({ const Value t179744 = f3441(q2_80872, num(i_80874->v)); ({ const Value t179745[] = {Value(function(w13300, "", 2, {l_80873, Value(reinterpret_cast<uint64_t>(i_80874), 0)}, 2))}; invoke(t179744, NM(21), SITE(119420), t179745, uint32_t(1)); }); });
} }
return l_80873;
}
// beaconmast 95820
Value w13328(const Call& c) { Globals& G = *now_; (void)c;     Value K_81079 = c[0]; Value q2_81080 = c[1]; Value T5_81081 = c[2]; 
Value P15_81082 = ({ const Value t180378[] = {K_81079, T5_81081}; call(G.small8_3177, undefined, t180378, uint32_t(2)); }); Value f3_81083 = get(T5_81081, NM(182), SITE(119830)); double on13_81084 = ((Jmod(num(({ double t180381 = (num(get(K_81079, NM(154), SITE(119831))) * 0.6); add(Value(t180381), ({ const Value t180379 = q2_81080; ({ const Value t180380[] = {Value(1.0)}; invoke(t180379, NM(158), SITE(119832), t180380, uint32_t(1)); }); })); })), 1.0) < 0.2) ? 1.0 : 0.12);
(void)({ const Value t180382 = P15_81082; ({ const Value t180383[] = {f3501(P15_81082, Value(0.0), 0.7, 0.3, Value(6.4), 5.0), null, Value(0.9)}; invoke(t180382, NM(276), SITE(119833), t180383, uint32_t(3)); }); });
(void)({ const Value t180384 = P15_81082; ({ const Value t180385[] = {Value((-0.4)), Value(6.4), Value(0.8), Value(0.7), ({ const Value t180386[] = {listed({Value(224.0), Value(224.0), Value(216.0)})}; call(f3_81083, undefined, t180386, uint32_t(1)); })}; invoke(t180384, NM(113), SITE(119834), t180385, uint32_t(5)); }); });
(void)({ Value t180390 = get(K_81079, NM(160), SITE(119836)); ({ const Value t180389 = ({ const Value t180387 = K_81079; ({ const Value t180388[] = {listed({Value(255.0), Value(206.0), Value(120.0)}), Value((0.3 + (0.7 * on13_81084)))}; invoke(t180387, NM(263), SITE(119835), t180388, uint32_t(2)); }); }); set(t180390, NM(27), t180389, SITE(119837)); t180389; }); });
(void)({ const Value t180391 = get(K_81079, NM(160), SITE(119838)); ({ const Value t180392[] = {({ const Value t180393 = P15_81082; ({ const Value t180394[] = {Value((-0.26))}; invoke(t180393, NM(114), SITE(119839), t180394, uint32_t(1)); }); }), ({ const Value t180395 = P15_81082; ({ const Value t180396[] = {Value(6.96)}; invoke(t180395, NM(271), SITE(119840), t180396, uint32_t(1)); }); }), Value((0.52 * num(get(T5_81081, NM(265), SITE(119841))))), Value((0.5 * num(get(T5_81081, NM(265), SITE(119842)))))}; invoke(t180391, NM(46), SITE(119843), t180392, uint32_t(4)); }); });
if ((on13_81084 > 0.5)) {
(void)({ const Value t180397[] = {K_81079, ({ const Value t180398 = P15_81082; ({ const Value t180399[] = {Value(0.0)}; invoke(t180398, NM(114), SITE(119844), t180399, uint32_t(1)); }); }), ({ const Value t180400 = P15_81082; ({ const Value t180401[] = {Value(6.8)}; invoke(t180400, NM(271), SITE(119845), t180401, uint32_t(1)); }); }), Value((5.0 * num(get(T5_81081, NM(265), SITE(119846))))), listed({Value(255.0), Value(200.0), Value(110.0)}), Value((0.35 + (0.5 * num(get(get(K_81079, NM(192), SITE(119847)), NM(224), SITE(119848))))))}; call(G.glow3_2514, undefined, t180397, uint32_t(6)); });
}
(void)({ const Value t180402 = P15_81082; ({ const Value t180403[] = {Value(0.5), Value(0.2), Value(1.3), Value(1.0), ({ const Value t180404[] = {listed({Value(44.0), Value(58.0), Value(92.0)})}; call(f3_81083, undefined, t180404, uint32_t(1)); })}; invoke(t180402, NM(113), SITE(119849), t180403, uint32_t(5)); }); });
return undefined;
}
// function 96141
Value w13349(const Call& c) { (void)c;   const double y_81235 = num(c.fn->held_()[0]);  Value __81238 = c[0]; Value e_81239 = c[1]; 
return listed({listed({Value(((-14.0) + (num(e_81239) * 2.0))), Value((y_81235 + (truthy(double(i32(num(e_81239)) & i32(1.0))) ? 0.5 : 0.0)))}), listed({Value(((-12.0) + (num(e_81239) * 2.0))), Value((y_81235 + (truthy(double(i32(num(e_81239)) & i32(1.0))) ? 0.0 : 0.5)))})});
}
// oldrover 97136
Value w13423(const Call& c) { Globals& G = *now_; (void)c;     Value K_81658 = c[0]; Value q2_81659 = c[1]; 
(void)({ const Value t181971 = K_81658; ({ const Value t181972[] = {made(SHAPE(504), {TX(2274), get(q2_81659, NM(141), SITE(120744)), get(q2_81659, NM(78), SITE(120745)), Value((less(({ const Value t181973 = q2_81659; ({ const Value t181974[] = {Value(1.0)}; invoke(t181973, NM(158), SITE(120746), t181974, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(3.1), TX(8713), Value(0.0), Value(1.0), Value(true)}), get(q2_81659, NM(139), SITE(120747)), Value(function(w13424, "", 1, {q2_81659, K_81658}, 2))}; invoke(t181971, NM(1513), SITE(120748), t181972, uint32_t(3)); }); });
if (less(({ const Value t181975 = q2_81659; ({ const Value t181976[] = {Value(2.0)}; invoke(t181975, NM(158), SITE(120749), t181976, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t181977[] = {K_81658, add(get(q2_81659, NM(78), SITE(120750)), Value(3.4)), get(q2_81659, NM(139), SITE(120751)), made(SHAPE(1346), {Value((-1.0)), TX(951)})}; call(G.who_3186, undefined, t181977, uint32_t(4)); });
}
return undefined;
}
// soft6 97739
Value w13490(const Call& c) { Globals& G = *now_; (void)c;     Value K_81897 = c[0]; Value r_81898 = c[1]; Value q2_81899 = c[2]; Value a2_81900 = c[3]; 
Value key7_81901 = ({ const Value t182444 = ({ const Value t182442 = q2_81899; ({ const Value t182443[] = {Value(function(w13491, "", 1, {}, 2))}; invoke(t182442, NM(16), SITE(121023), t182443, uint32_t(1)); }); }); invoke(t182444, NM(17), SITE(121024), nullptr, uint32_t(0)); });
Value t_81902 = ({ const Value t182445 = G.SOFT4_3245; ({ const Value t182446[] = {key7_81901}; invoke(t182445, NM(197), SITE(121025), t182446, uint32_t(1)); }); });
if (({ Value t182447 = t_81902; equal(t182447, ({ 0.0; undefined; })); })) {
{
(void)(t_81902 = null);
Value o_81906 = (equal(Value(kindOf(globalOr(NM(5)))), TX(0)) ? null : ({ const Value t182448 = global(NM(5), SITE(121026)); ({ const Value t182449[] = {TX(19)}; invoke(t182448, NM(41), SITE(121027), t182449, uint32_t(1)); }); }));
if (truthy(o_81906)) {
{
(void)({ const double t182451 = ({ const double t182450 = 48.0; set(o_81906, NM(42), Value(t182450), SITE(121028)); t182450; }); set(o_81906, NM(29), Value(t182451), SITE(121029)); t182451; });
Value g2_81907 = ({ Value t182453; t182453 = ({ const Value t182454 = o_81906; const Value t182455 = get(t182454, NM(43), SITE(121030)); if (t182455.none()) goto L182452; ({ const Value t182456[] = {TX(20)}; call(t182455, t182454, t182456, uint32_t(1)); }); }); L182452: t182453; }); Value l_81908 = ({ Value t182458; t182458 = ({ const Value t182459 = g2_81907; if (t182459.none()) goto L182457; const Value t182460 = get(t182459, NM(44), SITE(121031)); if (t182460.none()) goto L182457; ({ const Value t182461[] = {Value(24.0), Value(24.0), Value(0.0), Value(24.0), Value(24.0), Value(24.0)}; call(t182460, t182459, t182461, uint32_t(6)); }); }); L182457: t182458; });
if (truthy(({ const Value t182465 = ({ Value t182463; t182463 = ({ const Value t182464 = l_81908; if (t182464.none()) goto L182462; get(t182464, NM(45), SITE(121032)); }); L182462: t182463; }); !truthy(t182465) ? t182465 : get(get(K_81897, NM(160), SITE(121033)), NM(3034), SITE(121034)); }))) {
{
for (Walk t182466(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.25), Value(0.62)}), listed({Value(0.5), Value(0.3)}), listed({Value(0.75), Value(0.09)}), listed({Value(1.0), Value(0.0)})})); t182466.next();) { const Value t182467 = listOf(t182466.now()); Value u_81909 = element(t182467, 0.0); Value v_81910 = element(t182467, 1.0);
(void)({ const Value t182468 = l_81908; ({ const Value t182469[] = {u_81909, ({ const Value t182470 = K_81897; ({ const Value t182471[] = {q2_81899, v_81910}; invoke(t182470, NM(263), SITE(121035), t182471, uint32_t(2)); }); })}; invoke(t182468, NM(45), SITE(121036), t182469, uint32_t(2)); }); });
}
(void)({ const Value t182472 = l_81908; set(g2_81907, NM(27), t182472, SITE(121037)); t182472; });
(void)({ const Value t182473 = g2_81907; ({ const Value t182474[] = {Value(0.0), Value(0.0), Value(48.0), Value(48.0)}; invoke(t182473, NM(46), SITE(121038), t182474, uint32_t(4)); }); });
(void)(t_81902 = o_81906);
(void)({ const double t182475 = 1.0; set(t_81902, NM(242), Value(t182475), SITE(121039)); t182475; });
}
}
}
}
if (less(get(G.SOFT4_3245, NM(198), SITE(121040)), Value(60.0), 1)) {
(void)({ const Value t182476 = G.SOFT4_3245; invoke(t182476, NM(199), SITE(121041), nullptr, uint32_t(0)); });
}
(void)({ const Value t182477 = G.SOFT4_3245; ({ const Value t182478[] = {key7_81901, t_81902}; invoke(t182477, NM(200), SITE(121042), t182478, uint32_t(2)); }); });
}
}
if (!truthy(t_81902)) {
return ({ const Value t182479[] = {K_81897, Value(0.0), Value(0.0), r_81898, q2_81899, a2_81900}; call(G.glow3_2514, undefined, t182479, uint32_t(6)); });
}
const Value t182480 = K_81897; needObject(t182480); Value c2_81903 = get(t182480, NM(160), SITE(121043)); Value g_81904 = get(c2_81903, NM(30), SITE(121044));
(void)({ const double t182481 = (num(g_81904) * Jmin(1.0, num(a2_81900))); set(c2_81903, NM(30), Value(t182481), SITE(121045)); t182481; });
(void)({ const Value t182482 = c2_81903; ({ const Value t182483[] = {t_81902, Value((-num(r_81898))), Value((-num(r_81898))), Value((2.0 * num(r_81898))), Value((2.0 * num(r_81898)))}; invoke(t182482, NM(47), SITE(121046), t182483, uint32_t(5)); }); });
(void)({ const Value t182484 = g_81904; set(c2_81903, NM(30), t182484, SITE(121047)); t182484; });
return undefined;
}
// brewery 101343
Value w13681(const Call& c) { Globals& G = *now_; (void)c;     Value K_83149 = c[0]; Value i_83150 = c[1]; Value T5_83151 = c[2]; 
Value P15_83152 = ({ const Value t185121[] = {K_83149, T5_83151}; call(G.at7_3349, undefined, t185121, uint32_t(2)); }); Value f3_83153 = ({ const Value t185122[] = {K_83149}; call(G.near6_2510, undefined, t185122, uint32_t(1)); }); Value s2_83154 = get(i_83150, NM(137), SITE(122348));
(void)({ const Value t185123[] = {K_83149, P15_83152, Value((-14.0)), Value(9.0), s2_83154}; call(G.storehouse_3348, undefined, t185123, uint32_t(5)); });
(void)({ const Value t185124[] = {K_83149, P15_83152, Value(6.0), Value(9.0), add(s2_83154, Value(1.0))}; call(G.storehouse_3348, undefined, t185124, uint32_t(5)); });
(void)({ const Value t185125 = P15_83152; ({ const Value t185126[] = {Value((-5.0)), Value(0.0), Value(11.0), Value(4.4), ({ const Value t185127[] = {G.PLASTER4_3339}; call(f3_83153, undefined, t185127, uint32_t(1)); })}; invoke(t185125, NM(113), SITE(122349), t185126, uint32_t(5)); }); });
(void)({ const Value t185128[] = {K_83149, P15_83152, Value((-4.6)), Value(0.5), Value(4.0), Value(2.0), ({ const Value t185129[] = {element(G.WOOD4_3338, 1.0)}; call(f3_83153, undefined, t185129, uint32_t(1)); }), s2_83154}; call(G.lattice2_3342, undefined, t185128, uint32_t(8)); });
(void)({ const Value t185130 = P15_83152; ({ const Value t185131[] = {Value(0.6), Value(0.0), Value(2.6), Value(2.5), ({ const Value t185132 = K_83149; ({ const Value t185133[] = {({ const Value t185134 = K_83149; ({ const Value t185135[] = {({ const Value t185136 = get(K_83149, NM(192), SITE(122350)); ({ const Value t185137[] = {listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t185136, NM(297), SITE(122351), t185137, uint32_t(1)); }); }), G.WARM24_3223, Value((0.8 * num(({ const Value t185138[] = {K_83149}; call(G.eve3_3242, undefined, t185138, uint32_t(1)); }))))}; invoke(t185134, NM(264), SITE(122352), t185135, uint32_t(3)); }); })}; invoke(t185132, NM(263), SITE(122353), t185133, uint32_t(1)); }); })}; invoke(t185130, NM(113), SITE(122354), t185131, uint32_t(5)); }); });
(void)({ const Value t185139[] = {K_83149, P15_83152, Value(0.4), Value(2.7), Value(3.0), Value(0.9), listed({Value(44.0), Value(62.0), Value(110.0)}), TX(2313)}; call(G.noren_3256, undefined, t185139, uint32_t(8)); });
(void)({ const Value t185140[] = {K_83149, P15_83152, Value(0.5), Value(11.0), Value(4.3), Value(2.6), ({ const Value t185141[] = {element(G.TILE5_3337, 0.0)}; call(f3_83153, undefined, t185141, uint32_t(1)); }), made(SHAPE(564), {TX(190), Value(0.8), Value(0.6)})}; call(G.roof2_3251, undefined, t185140, uint32_t(8)); });
(void)({ const Value t185142 = P15_83152; ({ const Value t185143[] = {Value(4.4), Value(3.4), Value(0.55), ({ const Value t185144[] = {listed({Value(112.0), Value(96.0), Value(58.0)})}; call(f3_83153, undefined, t185144, uint32_t(1)); })}; invoke(t185142, NM(262), SITE(122355), t185143, uint32_t(4)); }); });
(void)({ const Value t185145 = P15_83152; ({ const Value t185146[] = {listed({listed({listed({Value(4.4), Value(3.9)}), listed({Value(4.4), Value(4.5)})})}), ({ const Value t185147[] = {listed({Value(90.0), Value(78.0), Value(60.0)})}; call(f3_83153, undefined, t185147, uint32_t(1)); }), Value(1.0)}; invoke(t185145, NM(276), SITE(122356), t185146, uint32_t(3)); }); });
(void)({ const Value t185148 = P15_83152; ({ const Value t185149[] = {Value(17.0), Value(0.0), Value(1.8), Value(17.0), ({ const Value t185150[] = {listed({Value(168.0), Value(94.0), Value(70.0)})}; call(f3_83153, undefined, t185150, uint32_t(1)); })}; invoke(t185148, NM(113), SITE(122357), t185149, uint32_t(5)); }); });
(void)({ const Value t185151[] = {K_83149, P15_83152, ({ Value t185153 = listed({TX(8782), TX(8783), TX(8784)}); element(t185153, ({ const Value t185152[] = {s2_83154, Value(3.0)}; call(G.mod2_3296, undefined, t185152, uint32_t(2)); })); }), Value(17.9), Value(15.4), Value(1.5), ({ const Value t185154[] = {listed({Value(238.0), Value(234.0), Value(224.0)})}; call(f3_83153, undefined, t185154, uint32_t(1)); })}; call(G.down2_3241, undefined, t185151, uint32_t(7)); });
if (less(({ const Value t185155 = T5_83151; ({ const Value t185156[] = {Value(2.0)}; invoke(t185155, NM(158), SITE(122358), t185156, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t185157[] = {K_83149, P15_83152, Value(17.9), Value(17.0), Value(1.0), Value(9.0), Value(0.5), s2_83154}; call(G.steam_3291, undefined, t185157, uint32_t(8)); });
}
{ double e_83155 = 0.0;
for (; (e_83155 < 4.0); (e_83155 = (e_83155 + 1.0))) {
{ double y_83156 = 0.0;
for (; ({ double t185160 = y_83156; (t185160 < (3.0 - ((e_83155 > 1.0) ? 1.0 : 0.0))); }); (y_83156 = (y_83156 + 1.0))) {
{
(void)({ const Value t185161 = P15_83152; ({ const Value t185162[] = {Value((((-4.4) + (e_83155 * 1.1)) + 7.4)), Value((y_83156 * 0.8)), Value(1.0), Value(0.78), ({ const Value t185163[] = {listed({Value(196.0), Value(164.0), Value(116.0)})}; call(f3_83153, undefined, t185163, uint32_t(1)); })}; invoke(t185161, NM(113), SITE(122359), t185162, uint32_t(5)); }); });
(void)({ const Value t185164 = P15_83152; ({ const Value t185165[] = {listed({listed({listed({Value((3.0 + (e_83155 * 1.1))), Value(((y_83156 * 0.8) + 0.4))}), listed({Value((4.0 + (e_83155 * 1.1))), Value(((y_83156 * 0.8) + 0.4))})})}), ({ const Value t185166[] = {listed({Value(120.0), Value(90.0), Value(60.0)})}; call(f3_83153, undefined, t185166, uint32_t(1)); }), Value(1.0)}; invoke(t185164, NM(276), SITE(122360), t185165, uint32_t(3)); }); });
}
} }
} }
return undefined;
}
// dim3 105466
Value w14023(const Call& c) { (void)c;     Value c2_84906 = c[0]; Value k_84907 = c[1]; 
return listed({Value((num(element(c2_84906, 0.0)) * num(k_84907))), Value((num(element(c2_84906, 1.0)) * num(k_84907))), Value((num(element(c2_84906, 2.0)) * num(k_84907)))});
}
// e 105990
Value f14060(Value v_85138, double r4_85139) { 
return listed({Value((num(element(v_85138, 0.0)) * (1.0 + (0.003 * r4_85139)))), element(v_85138, 1.0)});
}
// b 106001
Value f14061(Value v_85146, Value d_85147, Value a2_85113, Value m3_85115, double y2_85143) { 
return ({ const Value t189738[] = {add(m3_85115, element(v_85146, 0.0)), element(v_85146, 1.0), add(Value(y2_85143), d_85147)}; call(a2_85113, undefined, t189738, uint32_t(3)); });
}
// family 106035
Value w14068(const Call& c) { Globals& G = *now_; (void)c;     Value T5_85180 = c[0]; Value sc_85181 = c[1]; Value L3_85182 = c[2]; Value i_85183 = c[3]; 
const Value t189796 = T5_85180; needObject(t189796); Value a2_85184 = get(t189796, NM(126), SITE(125041)); Value box10_85185 = get(t189796, NM(113), SITE(125042)); Value m3_85186 = get(i_85183, NM(78), SITE(125043)); Value W9_85187 = G.FAMILY_628; Value c2_85188 = listed({Value(214.0), Value(208.0), Value(190.0)}); Value p_85189 = add(m3_85186, get(W9_85187, NM(126), SITE(125044))); Value q2_85190 = add(m3_85186, get(W9_85187, NM(127), SITE(125045))); Value acc_85191 = ({ const Value t189797[] = {get(sc_85181, NM(4), SITE(125046)), i_85183}; call(G.capColour_652, undefined, t189797, uint32_t(2)); }); Value y02_85192 = ({ const Value t189798 = W9_85187; ({ const Value t189799[] = {get(W9_85187, NM(1017), SITE(125047))}; invoke(t189798, NM(203), SITE(125048), t189799, uint32_t(1)); }); }); Value y12_85193 = ({ const Value t189800 = W9_85187; ({ const Value t189801[] = {get(W9_85187, NM(1018), SITE(125049))}; invoke(t189800, NM(203), SITE(125050), t189801, uint32_t(1)); }); }); Value t_85194 = get(W9_85187, NM(153), SITE(125051));
(void)({ const Value t189802 = L3_85182; ({ const Value t189803[] = {({ const Value t189804[] = {p_85189, get(W9_85187, NM(1017), SITE(125052)), add(y02_85192, t_85194)}; call(a2_85184, undefined, t189804, uint32_t(3)); }), ({ const Value t189805[] = {p_85189, get(W9_85187, NM(1018), SITE(125053)), add(y12_85193, t_85194)}; call(a2_85184, undefined, t189805, uint32_t(3)); }), ({ const Value t189806[] = {q2_85190, get(W9_85187, NM(1018), SITE(125054)), add(y12_85193, t_85194)}; call(a2_85184, undefined, t189806, uint32_t(3)); }), ({ const Value t189807[] = {q2_85190, get(W9_85187, NM(1017), SITE(125055)), add(y02_85192, t_85194)}; call(a2_85184, undefined, t189807, uint32_t(3)); }), ({ const Value t189808 = sc_85181; ({ const Value t189809[] = {c2_85188}; invoke(t189808, NM(310), SITE(125056), t189809, uint32_t(1)); }); }), Value(3.0)}; invoke(t189802, NM(1663), SITE(125057), t189803, uint32_t(6)); }); });
(void)({ const Value t189810[] = {T5_85180, L3_85182, m3_85186, listed({listed({get(W9_85187, NM(127), SITE(125058)), get(W9_85187, NM(1017), SITE(125059))}), listed({get(W9_85187, NM(127), SITE(125060)), get(W9_85187, NM(1018), SITE(125061))}), listed({get(W9_85187, NM(126), SITE(125062)), get(W9_85187, NM(1018), SITE(125063))}), listed({get(W9_85187, NM(126), SITE(125064)), get(W9_85187, NM(1017), SITE(125065))})}), Value(function(w14069, "", 2, {W9_85187}, 2)), listed({Value(186.0), Value(182.0), Value(170.0)}), listed({get(W9_85187, NM(126), SITE(125066)), get(W9_85187, NM(127), SITE(125067)), get(W9_85187, NM(1017), SITE(125068)), get(W9_85187, NM(1018), SITE(125069))}), Value(2.0)}; call(G.soffit_3573, undefined, t189810, uint32_t(8)); });
(void)({ const Value t189811 = L3_85182; ({ const Value t189812[] = {({ const Value t189813[] = {p_85189, get(W9_85187, NM(1017), SITE(125070)), y02_85192}; call(a2_85184, undefined, t189813, uint32_t(3)); }), ({ const Value t189814[] = {p_85189, get(W9_85187, NM(1018), SITE(125071)), y12_85193}; call(a2_85184, undefined, t189814, uint32_t(3)); }), ({ const Value t189815[] = {p_85189, get(W9_85187, NM(1018), SITE(125072)), add(y12_85193, t_85194)}; call(a2_85184, undefined, t189815, uint32_t(3)); }), ({ const Value t189816[] = {p_85189, get(W9_85187, NM(1017), SITE(125073)), add(y02_85192, t_85194)}; call(a2_85184, undefined, t189816, uint32_t(3)); }), acc_85191, Value(3.0)}; invoke(t189811, NM(1663), SITE(125074), t189812, uint32_t(6)); }); });
(void)({ const Value t189817 = L3_85182; ({ const Value t189818[] = {({ const Value t189819[] = {q2_85190, get(W9_85187, NM(1018), SITE(125075)), y12_85193}; call(a2_85184, undefined, t189819, uint32_t(3)); }), ({ const Value t189820[] = {q2_85190, get(W9_85187, NM(1017), SITE(125076)), y02_85192}; call(a2_85184, undefined, t189820, uint32_t(3)); }), ({ const Value t189821[] = {q2_85190, get(W9_85187, NM(1017), SITE(125077)), add(y02_85192, t_85194)}; call(a2_85184, undefined, t189821, uint32_t(3)); }), ({ const Value t189822[] = {q2_85190, get(W9_85187, NM(1018), SITE(125078)), add(y12_85193, t_85194)}; call(a2_85184, undefined, t189822, uint32_t(3)); }), acc_85191, Value(3.0)}; invoke(t189817, NM(1663), SITE(125079), t189818, uint32_t(6)); }); });
(void)({ const Value t189823 = L3_85182; ({ const Value t189824[] = {({ const Value t189825[] = {q2_85190, get(W9_85187, NM(1017), SITE(125080)), y02_85192}; call(a2_85184, undefined, t189825, uint32_t(3)); }), ({ const Value t189826[] = {p_85189, get(W9_85187, NM(1017), SITE(125081)), y02_85192}; call(a2_85184, undefined, t189826, uint32_t(3)); }), ({ const Value t189827[] = {p_85189, get(W9_85187, NM(1017), SITE(125082)), add(y02_85192, t_85194)}; call(a2_85184, undefined, t189827, uint32_t(3)); }), ({ const Value t189828[] = {q2_85190, get(W9_85187, NM(1017), SITE(125083)), add(y02_85192, t_85194)}; call(a2_85184, undefined, t189828, uint32_t(3)); }), acc_85191, Value(3.0)}; invoke(t189823, NM(1663), SITE(125084), t189824, uint32_t(6)); }); });
for (Walk t189829(listed({Value((-5.6)), Value((-0.8))})); t189829.next();) { Value s2_85197 = t189829.now();
(void)({ const Value t189830[] = {Value((num(add(m3_85186, s2_85197)) - 0.08)), add(add(m3_85186, s2_85197), Value(0.08)), Value((G.P13_3567 - 0.08)), Value((G.P13_3567 + 0.08)), Value(0.15), ({ const Value t189831 = W9_85187; ({ const Value t189832[] = {Value(G.P13_3567)}; invoke(t189831, NM(203), SITE(125085), t189832, uint32_t(1)); }); }), listed({Value(226.0), Value(222.0), Value(206.0)})}; call(box10_85185, undefined, t189830, uint32_t(7)); });
}
return null;
}
// drum 108152
Value w14226(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86121 = c[0]; Value d_86122 = c[1]; Value y02_86123 = c[2]; Value y12_86124 = c[3]; Value r_86125 = c[4]; Value c2_86126 = c[5]; Value top3_86127 = c[6]; 
if (!truthy(get(self, NM(1760), SITE(125896)))) {
{
(void)({ const Value t191206 = self; ({ const Value t191207[] = {Value((num(X_86121) - num(r_86125))), add(X_86121, r_86125), y02_86123, y12_86124, Value((num(d_86122) - num(r_86125))), ({ const Value t191208[] = {c2_86126, Value(0.92)}; call(G.dim8_3669, undefined, t191208, uint32_t(2)); })}; invoke(t191206, NM(367), SITE(125897), t191207, uint32_t(6)); }); });
(void)({ const Value t191209 = self; ({ const Value t191210[] = {add(X_86121, Value((num(r_86125) * 0.5))), add(X_86121, r_86125), y02_86123, y12_86124, Value(((num(d_86122) - num(r_86125)) - 0.005)), ({ const Value t191211[] = {c2_86126, Value(0.76)}; call(G.dim8_3669, undefined, t191211, uint32_t(2)); })}; invoke(t191209, NM(367), SITE(125898), t191210, uint32_t(6)); }); });
return undefined;
}
}
double n3_86128 = 8.0;
{ double i_86132 = 0.0;
for (; (i_86132 < n3_86128); (i_86132 = (i_86132 + 1.0))) {
(void)({ const Value t191213 = self; ({ const Value t191214[] = {listed({f14227(Value(i_86132), y02_86123, X_86121, r_86125, d_86122), f14227(Value((i_86132 + 1.0)), y02_86123, X_86121, r_86125, d_86122), f14227(Value((i_86132 + 1.0)), y12_86124, X_86121, r_86125, d_86122), f14227(Value(i_86132), y12_86124, X_86121, r_86125, d_86122)}), ({ const Value t191215[] = {c2_86126, Value((0.84 + (0.14 * std::cos((((i_86132 * M_PI) / 4.0) + 3.9)))))}; call(G.dim8_3669, undefined, t191215, uint32_t(2)); })}; invoke(t191213, NM(801), SITE(125899), t191214, uint32_t(2)); }); });
} }
if (truthy(top3_86127)) {
for (Walk t191216(listed({Value(0.0), Value(2.0), Value(4.0)})); t191216.next();) { Value i_86133 = t191216.now();
(void)({ const Value t191217 = self; ({ const Value t191218[] = {listed({f14227(i_86133, y12_86124, X_86121, r_86125, d_86122), f14227(add(i_86133, Value(1.0)), y12_86124, X_86121, r_86125, d_86122), f14227(add(i_86133, Value(2.0)), y12_86124, X_86121, r_86125, d_86122), (equal(i_86133, Value(4.0)) ? f14227(Value(7.0), y12_86124, X_86121, r_86125, d_86122) : f14227(add(i_86133, Value(3.0)), y12_86124, X_86121, r_86125, d_86122))}), ({ const Value t191219[] = {c2_86126, Value(1.06)}; call(G.dim8_3669, undefined, t191219, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t191217, NM(801), SITE(125900), t191218, uint32_t(4)); }); });
}
}
return undefined;
}
// horns 108399
Value w14244(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86303 = c[0]; Value d_86304 = c[1]; Value t191609 = c[2]; if (t191609.undef()) t191609 = Value(4.6); Value h4_86305 = t191609; Value t191610 = c[3]; if (t191610.undef()) t191610 = Value(2.0); Value n3_86306 = t191610; 
(void)({ const Value t191611 = self; ({ const Value t191612[] = {X_86303, d_86304}; invoke(t191611, NM(54), SITE(126057), t191612, uint32_t(2)); }); });
(void)({ const Value t191613 = self; ({ const Value t191614[] = {X_86303, d_86304, Value(0.0), h4_86305, Value(0.09), listed({Value(176.0), Value(148.0), Value(92.0)})}; invoke(t191613, NM(489), SITE(126058), t191614, uint32_t(6)); }); });
{ double i_86307 = 0.0;
for (; less(Value(i_86307), n3_86306, 0); (i_86307 = (i_86307 + 1.0))) {
{
double e_86308 = (truthy(double(i32(i_86307) & i32(1.0))) ? 1.0 : (-1.0)); double y_86309 = ({ double t191616 = (num(h4_86305) - 0.35); (t191616 - (i_86307 * 0.42)); });
(void)({ const Value t191617 = self; ({ const Value t191618[] = {listed({listed({X_86303, Value((y_86309 - 0.09)), d_86304}), listed({add(X_86303, Value((e_86308 * 0.75))), Value((y_86309 - 0.34)), Value((num(d_86304) - 0.35))}), listed({add(X_86303, Value((e_86308 * 0.75))), Value((y_86309 + 0.34)), Value((num(d_86304) - 0.35))}), listed({X_86303, Value((y_86309 + 0.09)), d_86304})}), listed({Value(128.0), Value(132.0), Value(130.0)})}; invoke(t191617, NM(801), SITE(126059), t191618, uint32_t(2)); }); });
(void)({ const Value t191619 = self; ({ const Value t191620[] = {add(X_86303, Value((e_86308 * 0.76))), Value(y_86309), Value(0.35), Value((num(d_86304) - 0.37)), listed({Value(104.0), Value(108.0), Value(106.0)})}; invoke(t191619, NM(262), SITE(126060), t191620, uint32_t(5)); }); });
if (truthy(get(self, NM(1760), SITE(126061)))) {
(void)({ const Value t191621 = self; ({ const Value t191622[] = {add(X_86303, Value((e_86308 * 0.77))), Value((num(d_86304) - 0.7)), Value((num(d_86304) - 0.02)), Value((y_86309 - 0.33)), Value((y_86309 + 0.33)), listed({Value(104.0), Value(108.0), Value(106.0)})}; invoke(t191621, NM(115), SITE(126062), t191622, uint32_t(6)); }); });
}
(void)({ const Value t191623 = self; ({ const Value t191624[] = {Value((num(add(X_86303, Value((e_86308 * 0.02)))) - 0.1)), add(add(X_86303, Value((e_86308 * 0.02))), Value(0.1)), Value((num(d_86304) - 0.1)), add(d_86304, Value(0.1)), Value((y_86309 - 0.14)), Value((y_86309 + 0.14)), listed({Value(84.0), Value(88.0), Value(88.0)})}; invoke(t191623, NM(113), SITE(126063), t191624, uint32_t(7)); }); });
}
} }
return undefined;
}
// build 109128
Value w14310(const Call& c) { Globals& G = *now_; (void)c;     Value K_86728 = c[0]; Value X_86729 = c[1]; Value near13_86730 = c[2]; Value s2_86731 = c[3]; 
Value n3_86732 = get(K_86728, NM(146), SITE(126594));
(void)({ const Value t192707 = K_86728; ({ const Value t192708[] = {add(X_86729, Value(12.0)), Value(1.0)}; invoke(t192707, NM(54), SITE(126595), t192708, uint32_t(2)); }); });
(void)({ const double t192709 = (0.15 + (0.85 * num(near13_86730))); set(K_86728, NM(554), Value(t192709), SITE(126596)); t192709; });
(void)({ const Value t192710 = K_86728; ({ const Value t192711[] = {X_86729, add(X_86729, Value(25.0)), Value(0.95), Value(0.8)}; invoke(t192710, NM(1748), SITE(126597), t192711, uint32_t(4)); }); });
if (less(near13_86730, Value(0.5), 1)) {
(void)({ const Value t192712 = K_86728; ({ const Value t192713[] = {X_86729, add(X_86729, Value(25.0)), Value(1.7), Value(1.1), Value(0.5)}; invoke(t192712, NM(1748), SITE(126598), t192713, uint32_t(5)); }); });
}
(void)({ const double t192714 = 1.0; set(K_86728, NM(554), Value(t192714), SITE(126599)); t192714; });
Value x_86733 = add(X_86729, Value(1.0));
double m3_86734 = Jmod((Jmod(num(n3_86732), 5.0) + 5.0), 5.0);
if (less(near13_86730, Value(0.25), 1)) {
while (({ Value t192715 = x_86733; less(t192715, add(X_86729, Value(23.0)), 0); })) {
{
Value q2_86735 = ({ const Value t192716 = K_86728; invoke(t192716, NM(158), SITE(126600), nullptr, uint32_t(0)); });
if (less(q2_86735, Value(0.22), 0)) {
{
(void)({ const Value t192717 = K_86728; ({ const Value t192718[] = {x_86733, Value(4.4), ({ const Value t192719 = K_86728; ({ const Value t192720[] = {listed({listed({Value(168.0), Value(166.0), Value(154.0)}), listed({Value(92.0), Value(108.0), Value(120.0)})})}; invoke(t192719, NM(1063), SITE(126601), t192720, uint32_t(1)); }); })}; invoke(t192717, NM(1749), SITE(126602), t192718, uint32_t(3)); }); });
(void)(x_86733 = add(x_86733, Value(7.0)));
}
} else {
if (less(q2_86735, Value(0.5), 0)) {
{
(void)({ const Value t192721 = K_86728; ({ const Value t192722[] = {x_86733, add(Value(4.0), ({ const Value t192723 = K_86728; invoke(t192723, NM(158), SITE(126603), nullptr, uint32_t(0)); })), ({ const Value t192724 = K_86728; ({ const Value t192725[] = {G.CARS2_3673}; invoke(t192724, NM(1063), SITE(126604), t192725, uint32_t(1)); }); }), Value(less(({ const Value t192726 = K_86728; invoke(t192726, NM(158), SITE(126605), nullptr, uint32_t(0)); }), Value(0.4), 0))}; invoke(t192721, NM(1072), SITE(126606), t192722, uint32_t(4)); }); });
(void)(x_86733 = add(x_86733, Value(5.2)));
}
} else {
if (less(q2_86735, Value(0.66), 0)) {
{
(void)({ const Value t192727 = K_86728; ({ const Value t192728[] = {x_86733, Value(4.0)}; invoke(t192727, NM(54), SITE(126607), t192728, uint32_t(2)); }); });
{ double i_86736 = 0.0;
for (; (i_86736 < 3.0); (i_86736 = (i_86736 + 1.0))) {
{
(void)({ const Value t192730 = K_86728; ({ const Value t192731[] = {({ Value t192732 = x_86733; add(t192732, Value((i_86736 * 1.05))); }), ({ Value t192733 = add(x_86733, Value(1.0)); add(t192733, Value((i_86736 * 1.05))); }), Value(4.2), Value(5.0), Value(0.0), Value(1.85), ({ const Value t192734 = K_86728; ({ const Value t192735[] = {listed({listed({Value(170.0), Value(172.0), Value(168.0)}), listed({Value(70.0), Value(92.0), Value(118.0)}), listed({Value(148.0), Value(60.0), Value(54.0)})})}; invoke(t192734, NM(1063), SITE(126608), t192735, uint32_t(1)); }); })}; invoke(t192730, NM(113), SITE(126609), t192731, uint32_t(7)); }); });
(void)({ const Value t192736 = K_86728; ({ const Value t192737[] = {({ Value t192738 = add(x_86733, Value(0.1)); add(t192738, Value((i_86736 * 1.05))); }), ({ Value t192739 = add(x_86733, Value(0.9)); add(t192739, Value((i_86736 * 1.05))); }), Value(0.8), Value(1.65), Value(4.17), listed({Value(206.0), Value(222.0), Value(226.0)}), Value(2.0)}; invoke(t192736, NM(367), SITE(126610), t192737, uint32_t(7)); }); });
}
} }
(void)({ const Value t192740 = get(K_86728, NM(288), SITE(126611)); ({ const Value t192741[] = {made(SHAPE(2008), {add(x_86733, Value(1.6)), Value(4.0), Value(1.3), Value(2.0), listed({Value(0.86), Value(0.95), Value(1.0)}), Value(0.3), Value(0.8), Value(1.0)})}; invoke(t192740, NM(2), SITE(126612), t192741, uint32_t(1)); }); });
(void)(x_86733 = add(x_86733, Value(4.0)));
}
} else {
{
(void)(x_86733 = add(x_86733, Value(4.0)));
}
}
}
}
}
}
}
if ((less(s2_86731, Value(0.0), 1) && ((m3_86734 == 1.0) || (m3_86734 == 2.0)))) {
{
(void)({ const Value t192742 = K_86728; ({ const Value t192743[] = {add(X_86729, Value(12.0)), Value(9.0)}; invoke(t192742, NM(54), SITE(126613), t192743, uint32_t(2)); }); });
Value c2_86737 = listed({Value(150.0), Value(148.0), Value(138.0)});
(void)({ const Value t192744 = K_86728; ({ const Value t192745[] = {Value((num(X_86729) - 4.0)), add(X_86729, Value(30.0)), Value(9.0), Value(24.0), Value(0.0), Value(7.0), c2_86737}; invoke(t192744, NM(113), SITE(126614), t192745, uint32_t(7)); }); });
(void)({ const Value t192746 = K_86728; ({ const Value t192747[] = {Value((num(X_86729) - 4.2)), add(X_86729, Value(30.2)), Value(8.6), Value(16.5), Value(7.0), Value(9.0), ({ const Value t192748[] = {get(G.C2_3670, NM(1758), SITE(126615)), Value(0.8)}; call(G.dim8_3669, undefined, t192748, uint32_t(2)); })}; invoke(t192746, NM(445), SITE(126616), t192747, uint32_t(7)); }); });
{ double i_86738 = 0.0;
for (; (i_86738 < 3.0); (i_86738 = (i_86738 + 1.0))) {
{
(void)({ const Value t192750 = K_86728; ({ const Value t192751[] = {({ Value t192752 = add(X_86729, Value(1.0)); add(t192752, Value((i_86738 * 9.5))); }), ({ Value t192753 = add(X_86729, Value(6.0)); add(t192753, Value((i_86738 * 9.5))); }), Value(0.0), Value(4.6), Value(8.96), ((i_86738 == 1.0) ? listed({Value(70.0), Value(74.0), Value(76.0)}) : listed({Value(112.0), Value(128.0), Value(128.0)}))}; invoke(t192750, NM(367), SITE(126617), t192751, uint32_t(6)); }); });
(void)({ const Value t192754 = K_86728; ({ const Value t192755[] = {({ Value t192756 = add(X_86729, Value(7.3)); add(t192756, Value((i_86738 * 9.5))); }), ({ Value t192757 = add(X_86729, Value(9.0)); add(t192757, Value((i_86738 * 9.5))); }), Value(4.9), Value(6.0), Value(8.96), get(G.C2_3670, NM(296), SITE(126618))}; invoke(t192754, NM(367), SITE(126619), t192755, uint32_t(6)); }); });
}
} }
(void)({ Value t192758 = add(X_86729, Value(11.6)); f4134(K_86728, t192758, 5.0, 8.94, (m3_86734 + 2.0), listed({Value(66.0), Value(72.0), Value(78.0)})); });
}
} else {
if ((less(s2_86731, Value(0.0), 0) && (m3_86734 == 3.0))) {
{
(void)({ const Value t192759 = K_86728; ({ const Value t192760[] = {add(X_86729, Value(12.0)), Value(10.0)}; invoke(t192759, NM(54), SITE(126620), t192760, uint32_t(2)); }); });
(void)f4133(K_86728, add(X_86729, Value(1.0)), 12.0);
}
} else {
{ double i_86739 = 0.0;
for (; (i_86739 < 2.0); (i_86739 = (i_86739 + 1.0))) {
{
double a2_86740 = ({ double t192762 = (num(X_86729) - 3.0); (t192762 + (i_86739 * 16.5)); }); double h4_86741 = (2.0 + double(i32((num(({ const Value t192763 = K_86728; invoke(t192763, NM(158), SITE(126621), nullptr, uint32_t(0)); })) * 4.0)) | i32(0.0)));
(void)({ const Value t192764 = K_86728; ({ const Value t192765[] = {Value((a2_86740 + 6.0)), Value(9.0)}; invoke(t192764, NM(54), SITE(126622), t192765, uint32_t(2)); }); });
{ double j_86742 = 0.0;
for (; (j_86742 < h4_86741); (j_86742 = (j_86742 + 1.0))) {
if (less(({ const Value t192767 = K_86728; invoke(t192767, NM(158), SITE(126623), nullptr, uint32_t(0)); }), Value(0.3), 0)) {
{
(void)({ const Value t192768 = K_86728; ({ const Value t192769[] = {Value(a2_86740), Value(9.5), Value((j_86742 * 2.6)), ({ const Value t192770 = K_86728; ({ const Value t192771[] = {G.BOXES2_3672}; invoke(t192770, NM(1063), SITE(126624), t192771, uint32_t(1)); }); }), Value(6.0)}; invoke(t192768, NM(1759), SITE(126625), t192769, uint32_t(5)); }); });
(void)({ const Value t192772 = K_86728; ({ const Value t192773[] = {Value((a2_86740 + 6.15)), Value(9.5), Value((j_86742 * 2.6)), ({ const Value t192774 = K_86728; ({ const Value t192775[] = {G.BOXES2_3672}; invoke(t192774, NM(1063), SITE(126626), t192775, uint32_t(1)); }); }), Value(6.0)}; invoke(t192772, NM(1759), SITE(126627), t192773, uint32_t(5)); }); });
}
} else {
(void)({ const Value t192776 = K_86728; ({ const Value t192777[] = {Value(a2_86740), Value(9.5), Value((j_86742 * 2.6)), ({ const Value t192778 = K_86728; ({ const Value t192779[] = {G.BOXES2_3672}; invoke(t192778, NM(1063), SITE(126628), t192779, uint32_t(1)); }); })}; invoke(t192776, NM(1759), SITE(126629), t192777, uint32_t(4)); }); });
}
} }
if ((h4_86741 < 5.0)) {
{ double j_86743 = 0.0;
for (; (j_86743 < (h4_86741 + 1.0)); (j_86743 = (j_86743 + 1.0))) {
(void)({ const Value t192781 = K_86728; ({ const Value t192782[] = {Value((a2_86740 + 1.0)), Value((a2_86740 + 13.2)), Value((j_86743 * 2.6)), Value(((j_86743 * 2.6) + 2.59)), Value(12.4), ({ const Value t192783[] = {({ const Value t192784 = K_86728; ({ const Value t192785[] = {G.BOXES2_3672}; invoke(t192784, NM(1063), SITE(126630), t192785, uint32_t(1)); }); }), Value(0.8)}; call(G.dim8_3669, undefined, t192783, uint32_t(2)); })}; invoke(t192781, NM(367), SITE(126631), t192782, uint32_t(6)); }); });
} }
}
}
} }
}
}
if ((Jmod(num(n3_86732), 2.0) == 0.0)) {
{
(void)({ const Value t192786 = K_86728; ({ const Value t192787[] = {Value((num(X_86729) - 2.5)), Value(3.0), Value(15.0), made(SHAPE(2015), {Value(5.4), Value(0.9), listed({Value(1.0), Value(0.88), Value(0.66)}), Value(5.0)})}; invoke(t192786, NM(510), SITE(126632), t192787, uint32_t(4)); }); });
}
}
return undefined;
}
// up 109184
Value w14311(const Call& c) { (void)c;      
return TX(8932);
}
// function 109187
Value w14315(const Call& c) { (void)c;   Box* X02_86766 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_86772 = c[0]; 
return Value(({ Value t193056 = element(q2_86772, 1.0); less(t193056, X02_86766->v, 1); }));
}
// hands 109711
Value w14341(const Call& c) { Globals& G = *now_; (void)c;     Value hour_86891 = c[0]; 
double min12_86892 = std::floor(((num(add(hour_86891, Value(G.FAST2_3688))) * 60.0) + 0.000001)); double h4_86893 = ((Jmod((Jmod((min12_86892 / 720.0), 1.0) + 1.0), 1.0) * 2.0) * M_PI); double m3_86894 = ((Jmod((Jmod((min12_86892 / 60.0), 1.0) + 1.0), 1.0) * 2.0) * M_PI);
return listed({f14342(h4_86893, 0.52, 0.085), f14342(m3_86894, 0.84, 0.055)});
}
// function 109714
Value w14343(const Call& c) { (void)c;   const double s2_86899 = num(c.fn->held_()[0]); const double c2_86900 = num(c.fn->held_()[1]);  const Value t193406 = listOf(c[0]); Value t_86901 = element(t193406, 0.0); Value e_86902 = element(t193406, 1.0); 
return listed({Value(({ double t193407 = (s2_86899 * num(t_86901)); (t193407 + (c2_86900 * num(e_86902))); })), Value(({ double t193408 = (c2_86900 * num(t_86901)); (t193408 - (s2_86899 * num(e_86902))); }))});
}
// stone 110797
Value w14394(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pick6_87072 = c[0]; 
return ({ const Value t193696 = self; ({ const Value t193697[] = {TX(98), pick6_87072, Value(function(w14395, "", 2, {}, 2)), Value(2.7)}; invoke(t193696, NM(1639), SITE(127153), t193697, uint32_t(4)); }); });
}
// MOUTH 111210
Value w14464(const Call& c) { (void)c;   Box* _Moon_87250 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value f3_87437 = c[0]; Value t194304 = c[1]; if (t194304.undef()) t194304 = Value(24.0); Value n3_87438 = t194304; 
Value l_87439 = listed({listed({Value((-8.3)), Value((-0.02))})});
{ double j_87440 = 0.0;
for (; less(Value(j_87440), n3_87438, 2); (j_87440 = (j_87440 + 1.0))) {
(void)({ const Value t194306 = l_87439; ({ const Value t194307[] = {({ const Value t194308 = _Moon_87250->v; ({ const Value t194309[] = {f3_87437, Value((j_87440 / num(n3_87438)))}; invoke(t194308, NM(3218), SITE(127653), t194309, uint32_t(2)); }); })}; invoke(t194306, NM(2), SITE(127654), t194307, uint32_t(1)); }); });
} }
(void)({ const Value t194310 = l_87439; ({ const Value t194311[] = {listed({add(get(f3_87437, NM(1714), SITE(127655)), Value(1.4)), Value((-0.02))})}; invoke(t194310, NM(2), SITE(127656), t194311, uint32_t(1)); }); });
return l_87439;
}
// e 111544
Value f14547(Value v_87905, Value c2_87906, Value L3_87826, Value p_87896, double h4_87903, Value q2_87897) { 
Value f3_87907 = f14541(v_87905);
(void)({ const Value t195054 = L3_87826; ({ const Value t195055[] = {f14543(p_87896, f3_87907, h4_87903), f14543(p_87896, f3_87907, (-h4_87903)), f14543(q2_87897, f3_87907, (-h4_87903)), f14543(q2_87897, f3_87907, h4_87903), c2_87906, Value(3.0)}; invoke(t195054, NM(1663), SITE(127972), t195055, uint32_t(6)); }); });
return undefined;
}
// function 111708
Value w14605(const Call& c) { (void)c;   const Value o_88144 = c.fn->held_()[0]; const Value e_88152 = c.fn->held_()[1];  Value f3_88155 = c[0]; 
return add(({ const Value t195353[] = {f3_88155}; call(o_88144, undefined, t195353, uint32_t(1)); }), e_88152);
}
// function 111749
Value w14623(const Call& c) { (void)c;   const Value k_88204 = c.fn->held_()[0];  Value p_88218 = c[0]; Value o2_88219 = c[1]; Value y_88220 = c[2]; 
return ({ const Value t195409 = k_88204; ({ const Value t195410[] = {p_88218, o2_88219, Value((num(y_88220) - num(get(p_88218, NM(221), SITE(128229)))))}; invoke(t195409, NM(3215), SITE(128230), t195410, uint32_t(3)); }); });
}
// function 111794
Value w14636(const Call& c) { (void)c;   const Value o_88300 = c.fn->held_()[0];  Value f3_88313 = c[0]; 
return add(({ const Value t195519[] = {f3_88313}; call(o_88300, undefined, t195519, uint32_t(1)); }), Value(3.4));
}
// isle 111811
Value w14637(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_88325 = c[0]; Value h4_88326 = c[1]; Value Q6_88327 = c[2]; Value l_88328 = c[3]; const Value t195520 = c[4]; needObject(t195520); Value X_88329 = get(t195520, NM(114), SITE(128300)); Value z_88330 = get(t195520, NM(139), SITE(128301)); Value wd_88331 = get(t195520, NM(4), SITE(128302)); Value a2_88332 = c[5]; Value b_88333 = c[6]; 
Value s2_88334 = ({ const Value t195521 = Q6_88327; ({ const Value t195522[] = {X_88329}; invoke(t195521, NM(78), SITE(128303), t195522, uint32_t(1)); }); }); const Value t195523 = k_88325; needObject(t195523); Value L3_88335 = get(t195523, NM(192), SITE(128304)); Value F7_88336 = get(t195523, NM(312), SITE(128305)); Value pt_88337 = get(t195523, NM(3215), SITE(128306));
if ((less(s2_88334, a2_88332, 0) || less(s2_88334, b_88333, 3))) {
return undefined;
}
Value f3_88338 = ({ const Value t195524[] = {s2_88334}; call(F7_88336, undefined, t195524, uint32_t(1)); }); Value o_88339 = ({ const Value t195525 = self; ({ const Value t195526[] = {get(Q6_88327, NM(115), SITE(128307)), f3_88338, z_88330}; invoke(t195525, NM(421), SITE(128308), t195526, uint32_t(3)); }); }); double g_88341 = ({ Value t195529 = ({ const Value t195527 = Q6_88327; ({ const Value t195528[] = {X_88329}; invoke(t195527, NM(392), SITE(128309), t195528, uint32_t(1)); }); }); (num(t195529) - num(get(f3_88338, NM(221), SITE(128310)))); });
{ double e_88347 = 0.0;
for (; (e_88347 < 20.0); (e_88347 = (e_88347 + 1.0))) {
{
double p_88348 = ((e_88347 / 20.0) * 6.2832); double q2_88349 = (((e_88347 + 1.0) / 20.0) * 6.2832);
(void)({ const Value t195531 = L3_88335; ({ const Value t195532[] = {f14638(p_88348, 1.0, (g_88341 - 2.8), pt_88337, f3_88338, o_88339, Q6_88327, wd_88331), f14638(q2_88349, 1.0, (g_88341 - 2.8), pt_88337, f3_88338, o_88339, Q6_88327, wd_88331), f14638(q2_88349, 0.93, (g_88341 + 0.2), pt_88337, f3_88338, o_88339, Q6_88327, wd_88331), f14638(p_88348, 0.93, (g_88341 + 0.2), pt_88337, f3_88338, o_88339, Q6_88327, wd_88331), listed({Value(104.0), Value(100.0), Value(96.0)}), get(self, NM(3221), SITE(128311))}; invoke(t195531, NM(1663), SITE(128312), t195532, uint32_t(6)); }); });
(void)({ const Value t195533 = L3_88335; ({ const Value t195534[] = {f14638(p_88348, 0.93, (g_88341 + 0.2), pt_88337, f3_88338, o_88339, Q6_88327, wd_88331), f14638(q2_88349, 0.93, (g_88341 + 0.2), pt_88337, f3_88338, o_88339, Q6_88327, wd_88331), f14638(q2_88349, 0.86, (g_88341 + 0.4), pt_88337, f3_88338, o_88339, Q6_88327, wd_88331), f14638(p_88348, 0.86, (g_88341 + 0.4), pt_88337, f3_88338, o_88339, Q6_88327, wd_88331), listed({Value(150.0), Value(146.0), Value(136.0)}), get(self, NM(3221), SITE(128313))}; invoke(t195533, NM(1663), SITE(128314), t195534, uint32_t(6)); }); });
(void)({ const Value t195535 = L3_88335; ({ const Value t195536[] = {f14638(p_88348, 0.86, (g_88341 + 0.4), pt_88337, f3_88338, o_88339, Q6_88327, wd_88331), f14638(q2_88349, 0.86, (g_88341 + 0.4), pt_88337, f3_88338, o_88339, Q6_88327, wd_88331), f14638(0.0, 0.0, (g_88341 + 0.4), pt_88337, f3_88338, o_88339, Q6_88327, wd_88331), f14638(0.0, 0.0, (g_88341 + 0.4), pt_88337, f3_88338, o_88339, Q6_88327, wd_88331), listed({Value(104.0), Value(122.0), Value(88.0)}), Value(8.0)}; invoke(t195535, NM(1663), SITE(128315), t195536, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 112182
Value w14690(const Call& c) { (void)c;      
return Value((-8.2));
}
// function 113794
Value w14777(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_88844 = c.fn->held_()[0]; const Value Q6_88843 = c.fn->held_()[1]; const Value dt_88838 = c.fn->held_()[2];  Value i_88851 = c[0]; 
return ({ const Value t196394[] = {element(get(P15_88844, NM(247), SITE(129121)), i_88851), element(get(Q6_88843, NM(247), SITE(129122)), i_88851), Value(f14776(11.0, dt_88838))}; call(G.mix8_3832, undefined, t196394, uint32_t(3)); });
}
// under 115849
Value w14866(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_89175 = c[0]; Value z_89176 = c[1]; Value side7_89177 = c[2]; Value h4_89178 = c[3]; 
Value b_89179 = ({ const bool t197299 = less(z_89176, Value(60.0), 0); !t197299 ? Value(t197299) : ({ const Value t197298[] = {get(self, NM(4), SITE(129773)), X_89175}; call(G.at9_3533, undefined, t197298, uint32_t(2)); }); }); Value v_89180 = (((less(z_89176, Value(53.0), 0) && !truthy(get(self, NM(351), SITE(129776)))) && !truthy(get(get(get(self, NM(4), SITE(129777)), NM(79), SITE(129778)), NM(159), SITE(129779)))) ? ({ const Value t197300 = get(self, NM(79), SITE(129774)); ({ const Value t197301[] = {X_89175, z_89176, side7_89177}; invoke(t197300, NM(333), SITE(129775), t197301, uint32_t(3)); }); }) : Value(0.0));
if ((!truthy(b_89179) && !less(v_89180, Value(0.02), 1))) {
return h4_89178;
}
Value H6_89181 = ({ const Value t197302 = get(self, NM(4), SITE(129780)); ({ const Value t197303[] = {X_89175}; invoke(t197302, NM(42), SITE(129781), t197303, uint32_t(1)); }); });
if (less(z_89176, Value(53.0), 0)) {
(void)(h4_89178 = Value(({ Value t197315 = ({ const Value t197304[] = {Value((num(H6_89181) - 0.06)), ({ Value t197311 = (less(side7_89177, Value(0.0), 0) ? ({ const Value t197305 = self; ({ const Value t197306[] = {X_89175, Value(53.0)}; invoke(t197305, NM(3252), SITE(129782), t197306, uint32_t(2)); }); }) : ({ const Value t197307 = self; ({ const Value t197308[] = {X_89175, Value(53.0)}; invoke(t197307, NM(3253), SITE(129783), t197308, uint32_t(2)); }); })); add(t197311, ({ const Value t197309 = get(self, NM(79), SITE(129784)); ({ const Value t197310[] = {X_89175, Value(53.0), side7_89177}; invoke(t197309, NM(333), SITE(129785), t197310, uint32_t(3)); }); })); }), ({ const Value t197312[] = {Value(((num(z_89176) - 45.0) / 8.0))}; call(G.clamp4_256, undefined, t197312, uint32_t(1)); })}; call(G.mix3_257, undefined, t197304, uint32_t(3)); }); (num(t197315) - num((truthy(b_89179) ? ({ const Value t197313 = get(self, NM(79), SITE(129786)); ({ const Value t197314[] = {X_89175, z_89176, side7_89177}; invoke(t197313, NM(333), SITE(129787), t197314, uint32_t(3)); }); }) : v_89180))); })));
}
if (!truthy(b_89179)) {
return h4_89178;
}
return Value(({ Value t197321 = h4_89178; Jmin(num(t197321), ({ double t197320 = (num(H6_89181) - ({ Value t197316 = get(self, NM(4), SITE(129788)); f3882(t197316, get(self, NM(79), SITE(129789)), X_89175, z_89176, side7_89177); })); (t197320 + (1.25 * Jmax(0.0, ((num(z_89176) - num((less(side7_89177, Value(0.0), 0) ? ({ const Value t197317[] = {({ const Value t197318 = get(self, NM(4), SITE(129790)); ({ const Value t197319[] = {X_89175}; invoke(t197318, NM(147), SITE(129791), t197319, uint32_t(1)); }); })}; call(G.farOf_275, undefined, t197317, uint32_t(1)); }) : Value(35.6)))) - 3.5)))); })); }));
}
// function 116375
Value w14944(const Call& c) { (void)c;   const Value s2_89705 = c.fn->held_()[0];  Value i_89706 = c[0]; 
return Value((less(s2_89705, get(i_89706, NM(78), SITE(130848)), 1) && less(s2_89705, get(i_89706, NM(76), SITE(130849)), 0)));
}
// free4 116672
bool f14995(Value X2_89936, Value r_89937, Value tun_89678, Value bri_89679, Value town2_89680, Value stops2_89681) { 
return (((!truthy(({ const Value t198838 = tun_89678; ({ const Value t198839[] = {Value(function(w14996, "", 1, {X2_89936, r_89937}, 2))}; invoke(t198838, NM(56), SITE(131080), t198839, uint32_t(1)); }); })) && !truthy(({ const Value t198840 = bri_89679; ({ const Value t198841[] = {Value(function(w14997, "", 1, {X2_89936, r_89937}, 2))}; invoke(t198840, NM(56), SITE(131081), t198841, uint32_t(1)); }); }))) && !truthy(({ const Value t198842 = town2_89680; ({ const Value t198843[] = {Value(function(w14998, "", 1, {X2_89936, r_89937}, 2))}; invoke(t198842, NM(56), SITE(131082), t198843, uint32_t(1)); }); }))) && !truthy(({ const Value t198844 = stops2_89681; ({ const Value t198845[] = {Value(function(w14999, "", 1, {X2_89936, r_89937}, 2))}; invoke(t198844, NM(56), SITE(131083), t198845, uint32_t(1)); }); })));
}
Value w14995(const Call& c) { (void)c; const Value tun_89678 = c.fn->held_()[0]; const Value bri_89679 = c.fn->held_()[1]; const Value town2_89680 = c.fn->held_()[2]; const Value stops2_89681 = c.fn->held_()[3]; return Value(f14995(c[0], c[1], tun_89678, bri_89679, town2_89680, stops2_89681)); }
// f3 117027
Value w15072(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value C6_90212 = c.fn->held_()[0]; const Value o_90245 = c.fn->held_()[1];  Value X_90279 = c[0]; 
Value p_90280 = ({ const Value t199525[] = {X_90279}; call(C6_90212, undefined, t199525, uint32_t(1)); });
return Value(Jmin((-0.1), (num(({ const Value t199526 = self; ({ const Value t199527[] = {p_90280, ({ const Value t199528[] = {p_90280}; call(o_90245, undefined, t199528, uint32_t(1)); })}; invoke(t199526, NM(2245), SITE(131643), t199527, uint32_t(2)); }); })) - 0.15)));
}
// function 117382
Value w15125(const Call& c) { (void)c;   const Value i_90627 = c.fn->held_()[0];  Value K_90670 = c[0]; 
(void)f1078(K_90670, get(i_90627, NM(141), SITE(132764)), 0.0, undefined, undefined);
return undefined;
}
// function 117584
Value w15141(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value i_90627 = c.fn->held_()[0]; const Value out10_90628 = c.fn->held_()[1]; const bool flip4_90747 = truthy(c.fn->held_()[2]); const Value c3_90746 = c.fn->held_()[3]; const Value p_90658 = c.fn->held_()[4]; const Value l0_90748 = c.fn->held_()[5];  Value x_90749 = c[0]; Value y_90750 = c[1]; 
if (truthy(get(i_90627, NM(96), SITE(132817)))) {
{
Value r_90751 = ({ const Value t200570 = self; ({ const Value t200571[] = {Value(({ Value t200573 = get(i_90627, NM(114), SITE(132818)); (num(t200573) - ({ Value t200572 = get(i_90627, NM(115), SITE(132819)); (num(t200572) * num(x_90749)); })); })), out10_90628}; invoke(t200570, NM(194), SITE(132820), t200571, uint32_t(2)); }); }); Value l_90752 = ({ const Value t200574[] = {r_90751, Value(({ Value t200576 = get(i_90627, NM(115), SITE(132821)); (num(t200576) * ({ double t200575 = std::fabs(num(get(i_90627, NM(421), SITE(132822)))); Jmax(t200575, num(add((less(get(i_90627, NM(115), SITE(132825)), Value(0.0), 0) ? get(r_90751, NM(1698), SITE(132823)) : get(r_90751, NM(1699), SITE(132824))), Value(12.0)))); })); }))}; call(G.bow2_3475, undefined, t200574, uint32_t(2)); });
return listed({({ Value t200577 = get(r_90751, NM(7), SITE(132826)); add(t200577, Value((num(get(r_90751, NM(160), SITE(132827))) * num(l_90752)))); }), add(Value(({ Value t200578 = get(i_90627, NM(209), SITE(132828)); (num(t200578) - num(get(out10_90628, NM(8), SITE(132829)))); })), y_90750), ({ Value t200579 = get(r_90751, NM(139), SITE(132830)); add(t200579, Value((num(get(r_90751, NM(146), SITE(132831))) * num(l_90752)))); })});
}
}
if (flip4_90747) {
(void)(x_90749 = Value(({ Value t200581 = ({ Value t200580 = get(c3_90746, NM(255), SITE(132832)); add(t200580, get(c3_90746, NM(256), SITE(132833))); }); (num(t200581) - num(x_90749)); })));
}
return listed({({ Value t200583 = get(p_90658, NM(7), SITE(132834)); add(t200583, Value(({ Value t200582 = get(p_90658, NM(160), SITE(132835)); (num(t200582) * num(add(l0_90748, x_90749))); }))); }), add(Value(({ Value t200584 = get(i_90627, NM(209), SITE(132836)); (num(t200584) - num(get(out10_90628, NM(8), SITE(132837)))); })), y_90750), ({ Value t200586 = get(p_90658, NM(139), SITE(132838)); add(t200586, Value(({ Value t200585 = get(p_90658, NM(146), SITE(132839)); (num(t200585) * num(add(l0_90748, x_90749))); }))); })});
}
// foot8 117696
Value f15159(Value X_90916, Value o_90917, double dx_90918, Value dy_90919, Value F7_90885, Value land2_90891) { 
double r_90920 = 0.0; Value h4_90921 = F7_90885;
{ double e_90922 = 0.0;
for (; (e_90922 < 3.0); (e_90922 = (e_90922 + 1.0))) {
{
(void)(h4_90921 = Value(({ double t200826 = (num(F7_90885) - 0.05); Jmin(t200826, num(({ const Value t200825[] = {add(X_90916, Value((dx_90918 * r_90920))), add(o_90917, Value((num(dy_90919) * r_90920)))}; call(land2_90891, undefined, t200825, uint32_t(2)); }))); })));
(void)(r_90920 = f15153(Jmax(0.0, (num(F7_90885) - num(h4_90921)))));
}
} }
return listed({add(X_90916, Value((dx_90918 * r_90920))), add(o_90917, Value((num(dy_90919) * r_90920))), Value((num(h4_90921) - 0.15))});
}
// up6 118356
double f15221(Value e_91342) { 
return ({ double t201917 = ({ Value t201916 = get(e_91342, NM(776), SITE(134272)); (num(t201916) - num(get(e_91342, NM(13), SITE(134273)))); }); (t201917 / num(get(e_91342, NM(3308), SITE(134274)))); });
}
// plate 118539
Value w15256(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_91475 = c[0]; Value y_91476 = c[1]; Value w_91477 = c[2]; Value h4_91478 = c[3]; 
Value d_91479 = glue({TX(260), Value((num(x_91475) - (num(w_91477) / 2.0))), TX(1), Value((num(y_91476) - (num(h4_91478) / 2.0))), TX(2577), w_91477, TX(2578), h4_91478, TX(2577), Value((-num(w_91477))), TX(262)});
(void)({ const Value t202169 = self; ({ const Value t202170[] = {d_91479, TX(2489)}; invoke(t202169, NM(202), SITE(134446), t202170, uint32_t(2)); }); });
(void)({ const Value t202171 = self; ({ const Value t202172[] = {d_91479, Value(0.5), TX(242), Value(0.7)}; invoke(t202171, NM(204), SITE(134447), t202172, uint32_t(4)); }); });
return undefined;
}
// lid 120217
Value w15317(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91683 = c[0]; 
(void)({ const Value t202616 = P15_91683; ({ const Value t202617[] = {({ const Value t202618[] = {Value(88.0), Value(82.0), Value(98.0), Value(72.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan2_4027, undefined, t202618, uint32_t(7)); }), Value(86.0), Value(98.0), listed({listed({Value(0.0), TX(289), Value(0.1)}), listed({Value(0.4), TX(289), Value(0.6)}), listed({Value(1.0), TX(289), Value(0.15)})})}; invoke(t202616, NM(266), SITE(134588), t202617, uint32_t(4)); }); });
return undefined;
}
// lid 120902
Value w15370(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91827 = c[0]; 
(void)({ const Value t203305 = P15_91827; ({ const Value t203306[] = {({ const Value t203307[] = {listed({Value((-128.0)), Value(105.0)}), listed({Value(128.0), Value(75.0)}), listed({Value(128.0), Value(95.0)}), listed({Value((-128.0)), Value(150.0)})}; call(G.pp_4024, undefined, t203307, uint32_t(4)); }), TX(2632), Value(0.9)}; invoke(t203305, NM(202), SITE(134791), t203306, uint32_t(3)); }); });
(void)({ const Value t203308 = P15_91827; ({ const Value t203309[] = {({ const Value t203310[] = {listed({Value((-128.0)), Value(158.0)}), listed({Value(128.0), Value(102.0)}), listed({Value(128.0), Value(108.0)}), listed({Value((-128.0)), Value(168.0)})}; call(G.pp_4024, undefined, t203310, uint32_t(4)); }), TX(2632), Value(0.5)}; invoke(t203308, NM(202), SITE(134792), t203309, uint32_t(3)); }); });
(void)({ const Value t203311 = P15_91827; ({ const Value t203312[] = {({ const Value t203313[] = {Value((-128.0)), Value(50.0), Value(128.0), Value(66.0)}; call(G.bx2_4025, undefined, t203313, uint32_t(4)); }), TX(2581), Value(0.75)}; invoke(t203311, NM(202), SITE(134793), t203312, uint32_t(3)); }); });
return undefined;
}
// lid 121184
Value w15386(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91859 = c[0]; 
(void)({ const Value t203677 = P15_91859; ({ const Value t203678[] = {({ const Value t203679[] = {Value((-86.0)), Value(84.0), Value(86.0), Value(91.0)}; call(G.bx2_4025, undefined, t203679, uint32_t(4)); }), listed({Value(206.0), Value(164.0), Value(44.0)}), Value(0.9)}; invoke(t203677, NM(202), SITE(134895), t203678, uint32_t(3)); }); });
(void)({ const Value t203680 = P15_91859; ({ const Value t203681[] = {({ const Value t203682[] = {Value((-86.0)), Value(92.5), Value(86.0), Value(95.0)}; call(G.bx2_4025, undefined, t203682, uint32_t(4)); }), listed({Value(52.0), Value(60.0), Value(66.0)}), Value(0.8)}; invoke(t203680, NM(202), SITE(134896), t203681, uint32_t(3)); }); });
return undefined;
}
// face 124258
Value w15614(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92445 = c[0]; 
(void)({ const Value t207074 = P15_92445; ({ const Value t207075[] = {({ const Value t207076[] = {Value((-108.0)), Value(120.0), Value(108.0), Value(136.0)}; call(G.bx2_4025, undefined, t207076, uint32_t(4)); }), TX(2632), Value(0.9)}; invoke(t207074, NM(202), SITE(136012), t207075, uint32_t(3)); }); });
return undefined;
}
// draw 124939
Value w15677(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92595 = c[0]; 
(void)({ const Value t207963 = P15_92595; ({ const Value t207964[] = {({ const Value t207965[] = {Value(0.0), Value(0.0), Value(21.0)}; call(G.ring4_4159, undefined, t207965, uint32_t(3)); }), Value(3.3), listed({Value(36.0), Value(37.0), Value(39.0)}), Value(1.0)}; invoke(t207963, NM(204), SITE(136292), t207964, uint32_t(4)); }); });
(void)({ const Value t207966 = P15_92595; ({ const Value t207967[] = {({ const Value t207968[] = {Value(0.0), Value(0.0), Value(21.7)}; call(G.ring4_4159, undefined, t207968, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.55)}; invoke(t207966, NM(204), SITE(136293), t207967, uint32_t(4)); }); });
(void)({ const Value t207969 = P15_92595; ({ const Value t207970[] = {({ const Value t207971[] = {Value(0.0), Value(0.0), Value(19.7)}; call(G.ring4_4159, undefined, t207971, uint32_t(3)); }), Value(0.28), listed({Value(150.0), Value(146.0), Value(140.0)}), Value(0.55)}; invoke(t207969, NM(204), SITE(136294), t207970, uint32_t(4)); }); });
(void)({ const Value t207972 = P15_92595; ({ const Value t207973[] = {({ const Value t207974[] = {TX(9429)}; call(G.s_4156, undefined, t207974, uint32_t(1)); }), TX(2581)}; invoke(t207972, NM(127), SITE(136295), t207973, uint32_t(2)); }); });
(void)({ const Value t207975 = P15_92595; ({ const Value t207976[] = {({ const Value t207977[] = {TX(9430)}; call(G.s_4156, undefined, t207977, uint32_t(1)); }), TX(2619)}; invoke(t207975, NM(127), SITE(136296), t207976, uint32_t(2)); }); });
(void)({ const Value t207978 = P15_92595; ({ const Value t207979[] = {({ const Value t207980[] = {TX(9431)}; call(G.s_4156, undefined, t207980, uint32_t(1)); }), TX(242)}; invoke(t207978, NM(127), SITE(136297), t207979, uint32_t(2)); }); });
(void)({ const Value t207981 = P15_92595; ({ const Value t207982[] = {({ const Value t207983[] = {TX(9432)}; call(G.s_4156, undefined, t207983, uint32_t(1)); }), TX(2619)}; invoke(t207981, NM(202), SITE(136298), t207982, uint32_t(2)); }); });
(void)({ const Value t207984 = P15_92595; ({ const Value t207985[] = {({ const Value t207986[] = {Value(0.0), Value(0.0), Value(9.6)}; call(G.ring4_4159, undefined, t207986, uint32_t(3)); }), listed({Value(40.0), Value(38.0), Value(38.0)})}; invoke(t207984, NM(202), SITE(136299), t207985, uint32_t(2)); }); });
(void)({ const Value t207987 = P15_92595; ({ const Value t207988[] = {({ const Value t207989[] = {Value(0.0), Value(0.0), Value(9.6)}; call(G.ring4_4159, undefined, t207989, uint32_t(3)); }), Value(0.4), TX(242), Value(0.8)}; invoke(t207987, NM(204), SITE(136300), t207988, uint32_t(4)); }); });
(void)({ const Value t207990 = P15_92595; ({ const Value t207991[] = {({ const Value t207992[] = {Value(0.0), Value(0.0), Value(7.1)}; call(G.ring4_4159, undefined, t207992, uint32_t(3)); }), Value(0.8), TX(363), Value(0.95)}; invoke(t207990, NM(204), SITE(136301), t207991, uint32_t(4)); }); });
(void)({ const Value t207993 = P15_92595; ({ const Value t207994[] = {({ const Value t207995[] = {Value(0.0), Value(0.0), Value(6.7)}; call(G.ring4_4159, undefined, t207995, uint32_t(3)); }), Value((-7.0)), Value(7.0), listed({listed({Value(0.0), TX(242), Value(0.35)}), listed({Value(1.0), listed({Value(92.0), Value(92.0), Value(94.0)}), Value(0.35)})})}; invoke(t207993, NM(266), SITE(136302), t207994, uint32_t(4)); }); });
return undefined;
}
// function 130648
Value w15910(const Call& c) { (void)c;     const Value t219132 = listOf(c[0]); Value q2_93977 = element(t219132, 0.0); Value a2_93978 = element(t219132, 1.0); 
return listed({q2_93977, (less(a2_93978, Value(0.0), 0) ? TX(263) : TX(242)), Value(std::fabs(num(a2_93978)))});
}
// r 136836
Value f16240(Value z_95945, Value x02_95937, Value y02_95939, Value x12_95938, Value y12_95940) { 
return listed({listed({x02_95937, y02_95939, z_95945}), listed({x12_95938, y02_95939, z_95945}), listed({x12_95938, y12_95940, z_95945}), listed({x02_95937, y12_95940, z_95945})});
}
// function 137701
Value w16354(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value K_96304 = c.fn->held_()[0]; const Value m3_96340 = c.fn->held_()[1]; const Value id_96341 = c.fn->held_()[2];   
return ({ const Value t231030 = K_96304; ({ const Value t231031[] = {get(m3_96340, NM(114), SITE(145109)), get(m3_96340, NM(139), SITE(145110)), ({ Obj* t231032 = object(2); copyInto(t231032, ({ const Value t231033[] = {m3_96340, K_96304}; call(G.herdsman_1589, undefined, t231033, uint32_t(2)); })); t231032->put(NM(145), ({ const Value t231039 = ({ Value t231035; t231035 = ({ const Value t231038 = ({ const Value t231036 = get(self, NM(726), SITE(145111)); ({ const Value t231037[] = {id_96341}; invoke(t231036, NM(197), SITE(145112), t231037, uint32_t(1)); }); }); if (t231038.none()) goto L231034; get(t231038, NM(534), SITE(145113)); }); L231034: t231035; }); truthy(t231039) ? t231039 : Value(1.0); })); Value{t231032}; })}; invoke(t231030, NM(157), SITE(145114), t231031, uint32_t(3)); }); });
}
// light 137959
Value w16389(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh3_96542 = c[0]; Value K_96543 = c[1]; Value st4_96544 = c[2]; Value s2_96545 = c[3]; 
Value t_96546 = ({ const Value t231350 = ({ const Value t231348 = self; ({ const Value t231349[] = {s2_96545}; invoke(t231348, NM(482), SITE(145372), t231349, uint32_t(1)); }); }); set(self, NM(153), t231350, SITE(145373)); t231350; }); Value day17_96547 = ({ const Value t231351[] = {Value(Jmod((Jmod(num(get(st4_96544, NM(153), SITE(145374))), 24.0) + 24.0), 24.0))}; call(G.lampDay_3020, undefined, t231351, uint32_t(1)); });
if (!truthy(t_96546)) {
return undefined;
}
(void)({ const Value t231354 = ({ const Value t231352 = self; ({ const Value t231353[] = {t_96546, st4_96544}; invoke(t231352, NM(1019), SITE(145375), t231353, uint32_t(2)); }); }); set(sh3_96542, NM(3366), t231354, SITE(145376)); t231354; });
(void)({ const Value t231355 = day17_96547; set(sh3_96542, NM(3367), t231355, SITE(145377)); t231355; });
Value inn_96548 = ({ const Value t231356[] = {get(self, NM(4), SITE(145378)), s2_96545}; call(G.underAt_2944, undefined, t231356, uint32_t(2)); });
if (!truthy(inn_96548)) {
return undefined;
}
Value H6_96549 = get(t_96546, NM(77), SITE(145379));
Value a2_96550 = element(H6_96549, 0.0); Value b_96551 = element(H6_96549, 0.0); Value k_96552 = Value(0.0);
{ double i_96555 = 0.0;
for (; ({ double t231358 = i_96555; less(Value(t231358), lengthOf(H6_96549, SITE(145380)), 0); }); (i_96555 = (i_96555 + 1.0))) {
{
if (less(s2_96545, get(element(H6_96549, i_96555), NM(126), SITE(145381)), 3)) {
{
(void)(a2_96550 = (b_96551 = element(H6_96549, i_96555)));
(void)(k_96552 = Value(0.0));
if (truthy(({ const bool t231359 = less(s2_96545, get(element(H6_96549, i_96555), NM(127), SITE(145382)), 1); !t231359 ? Value(t231359) : element(H6_96549, (i_96555 + 1.0)); }))) {
{
(void)(b_96551 = element(H6_96549, (i_96555 + 1.0)));
(void)(k_96552 = ({ const Value t231360[] = {s2_96545, get(element(H6_96549, i_96555), NM(127), SITE(145383)), Value((num(get(element(H6_96549, (i_96555 + 1.0)), NM(126), SITE(145384))) - 60.0))}; call(G.ease_259, undefined, t231360, uint32_t(3)); }));
}
}
}
}
}
} }
Value f3_96553 = ({ const Value t231364 = ({ const Value t231361[] = {({ const Value t231362[] = {get(a2_96550, NM(57), SITE(145385)), day17_96547}; call(G.fogAt_3774, undefined, t231362, uint32_t(2)); }), ({ const Value t231363[] = {get(b_96551, NM(57), SITE(145386)), day17_96547}; call(G.fogAt_3774, undefined, t231363, uint32_t(2)); }), k_96552}; call(G.mixc13_4425, undefined, t231361, uint32_t(3)); }); ({ const Value t231365[] = {Value(function(w16390, "", 1, {}, 2))}; invoke(t231364, NM(16), SITE(145387), t231365, uint32_t(1)); }); }); double thick_96554 = ({ Value t231368 = ({ const Value t231366[] = {s2_96545, get(t_96546, NM(78), SITE(145388)), add(get(t_96546, NM(78), SITE(145389)), Value(30.0))}; call(G.ease_259, undefined, t231366, uint32_t(3)); }); (num(t231368) * num(({ const Value t231367[] = {Value((num(get(t_96546, NM(76), SITE(145390))) - num(s2_96545))), Value(0.0), Value(120.0)}; call(G.ease_259, undefined, t231367, uint32_t(3)); }))); });
(void)({ const Value t231370 = ({ Arr* t231369 = array(2); spread(t231369, f3_96553); t231369->push(Value((5600.0 / Jmax(0.02, thick_96554)))); Value{t231369}; }); set(sh3_96542, NM(393), t231370, SITE(145391)); t231370; });
(void)({ const Value t231372 = ({ Arr* t231371 = array(2); spread(t231371, f3_96553); t231371->push(Value(0.0)); Value{t231371}; }); set(sh3_96542, NM(3368), t231372, SITE(145392)); t231372; });
(void)({ const Value t231373 = f3_96553; set(sh3_96542, NM(347), t231373, SITE(145393)); t231373; });
(void)({ const Value t231374 = listed({element(get(sh3_96542, NM(240), SITE(145394)), 0.0), element(get(sh3_96542, NM(240), SITE(145395)), 1.0), Value(0.0), Value(0.0)}); set(sh3_96542, NM(240), t231374, SITE(145396)); t231374; });
return undefined;
}
// function 138890
Value w16445(const Call& c) { (void)c;     Value i_97018 = c[0]; 
return Value(equal(get(i_97018, NM(57), SITE(146407)), TX(65)));
}
// put 138982
Value w16451(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_97034 = c[0]; Value s2_97035 = c[1]; Value o_97036 = c[2]; Value d_97037 = c[3]; 
Value i_97038 = get(self, NM(146), SITE(146432)); double j_97039 = (num(i_97038) * G.RP_4466); Value P15_97040 = get(self, NM(794), SITE(146433));
(void)({ const double t232626 = ({ Value t232625 = add(i_97038, Value(1.0)); Jmod(num(t232625), G.NR_4465); }); set(self, NM(146), Value(t232626), SITE(146434)); t232626; });
{ double e_97041 = 0.0;
for (; (e_97041 < 2.0); (e_97041 = (e_97041 + 1.0))) {
if (equal(({ Value t232628 = get(self, NM(132), SITE(146435)); element(t232628, e_97041); }), i_97038)) {
(void)({ Value t232630 = get(self, NM(132), SITE(146436)); ({ const double t232629 = (-1.0); put(t232630, Value(e_97041), Value(t232629)); t232629; }); });
}
} }
(void)({ const Value t232632 = ({ const Value t232631 = s2_97035; put(P15_97040, Value((j_97039 + 3.0)), t232631); t232631; }); put(P15_97040, Value(j_97039), t232632); t232632; });
(void)({ const Value t232634 = ({ const Value t232633 = o_97036; put(P15_97040, Value((j_97039 + 4.0)), t232633); t232633; }); put(P15_97040, Value((j_97039 + 1.0)), t232634); t232634; });
(void)({ const Value t232636 = ({ const Value t232635 = d_97037; put(P15_97040, Value((j_97039 + 5.0)), t232635); t232635; }); put(P15_97040, Value((j_97039 + 2.0)), t232636); t232636; });
(void)({ const Value t232637 = a2_97034; put(P15_97040, Value((j_97039 + 6.0)), t232637); t232637; });
(void)({ const Value t232638 = get(self, NM(154), SITE(146437)); put(P15_97040, Value((j_97039 + 7.0)), t232638); t232638; });
(void)({ Value t232644 = get(self, NM(561), SITE(146440)); ({ const double t232643 = ({ const Value t232639 = self; const Value t232641 = get(t232639, NM(1379), SITE(146438)); const double t232642 = (num(t232641) + 1.0); set(t232639, NM(1379), Value(t232642), SITE(146439)); t232642; }); put(t232644, i_97038, Value(t232643)); t232643; }); });
({ const Value t232645 = self; const Value t232647 = get(t232645, NM(1888), SITE(146441)); const double t232648 = (num(t232647) + 1.0); set(t232645, NM(1888), Value(t232648), SITE(146442)); t232648; });
return i_97038;
}
// draw 139610
Value w16496(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_97300 = c[0]; Value K_97301 = c[1]; Value L3_97302 = c[2]; const Value t233393 = c[3]; needObject(t233393); Value E2_97303 = get(t233393, NM(453), SITE(147159)); Value V5_97304 = get(t233393, NM(561), SITE(147160)); Value wind_97305 = get(t233393, NM(302), SITE(147161)); Value dt_97306 = get(t233393, NM(2481), SITE(147162)); Value px3_97307 = get(t233393, NM(1881), SITE(147163)); Value fw_97308 = get(t233393, NM(1733), SITE(147164)); Value y02_97309 = get(t233393, NM(257), SITE(147165)); Value grade_97310 = get(t233393, NM(418), SITE(147166)); Value eaves_97311 = get(t233393, NM(3413), SITE(147167)); 
Value h4_97312 = get(K_97301, NM(151), SITE(147168)); Value gl_97313 = get(self, NM(339), SITE(147169)); Value l_97314 = Value(array()); double r_97315 = ({ Value t233394 = get(h4_97312, NM(134), SITE(147170)); (num(t233394) * (1.0 - num(get(h4_97312, NM(1036), SITE(147171))))); }); double q2_97316 = ({ Value t233395 = get(h4_97312, NM(134), SITE(147172)); (num(t233395) * num(get(h4_97312, NM(1036), SITE(147173)))); }); Value WHITE34_97317 = listed({Value(255.0), Value(255.0), Value(255.0)}); Value sky2_97318 = ({ const Value t233396 = K_97301; ({ const Value t233397[] = {get(L3_97302, NM(303), SITE(147174)), WHITE34_97317, Value((0.08 + (0.27 * num(get(L3_97302, NM(293), SITE(147175))))))}; invoke(t233396, NM(264), SITE(147176), t233397, uint32_t(3)); }); }); double day17_97319 = (0.35 + (0.65 * num(get(L3_97302, NM(293), SITE(147177)))));
if (truthy(({ const Value t233398 = get(K_97301, NM(155), SITE(147178)); truthy(t233398) ? t233398 : get(h4_97312, NM(279), SITE(147179)); }))) {
return Value(0.0);
}
(void)({ const Value t233401 = ({ const Value t233399[] = {({ Value t233400 = get(self, NM(1041), SITE(147180)); add(t233400, Value(((less(dt_97306, Value(0.0215), 1) ? (-0.3) : 0.1) * num(dt_97306)))); }), Value(0.4), Value(1.0)}; call(G.clamp4_256, undefined, t233399, uint32_t(3)); }); set(self, NM(1041), t233401, SITE(147181)); t233401; });
if ((r_97315 > 0.015)) {
{
Value c2_97323 = ({ const Value t233402 = K_97301; ({ const Value t233403[] = {sky2_97318, WHITE34_97317, Value((0.05 + (0.25 * num(get(L3_97302, NM(293), SITE(147182))))))}; invoke(t233402, NM(264), SITE(147183), t233403, uint32_t(3)); }); });
(void)({ const Value t233404 = l_97314; ({ const Value t233405[] = {listed({TX(13549), Value((0.12 + (0.7 * r_97315))), listed({Value(18.0), Value(11.0), Value(18.0)}), Value(8.6), Value(1.0), Value(0.0045), Value((1.0 / 38.0)), c2_97323, Value(0.62)}), listed({TX(2451), Value((0.15 + (0.85 * r_97315))), listed({Value(64.0), Value(26.0), Value(64.0)}), Value(8.0), Value(1.0), Value(0.012), Value((1.0 / 30.0)), c2_97323, Value(0.5)}), listed({TX(13550), Value((0.1 + (0.7 * r_97315))), listed({Value(190.0), Value(60.0), Value(190.0)}), Value(7.5), Value(1.0), Value(0.034), Value((1.0 / 24.0)), c2_97323, Value(0.34)})}; invoke(t233404, NM(2), SITE(147184), t233405, uint32_t(3)); }); });
}
}
if ((q2_97316 > 0.02)) {
{
Value c2_97324 = ({ const Value t233410 = ({ const Value t233406 = K_97301; ({ const Value t233407[] = {({ const Value t233408 = K_97301; ({ const Value t233409[] = {get(L3_97302, NM(303), SITE(147185)), WHITE34_97317, Value((0.12 + (0.43 * num(get(L3_97302, NM(293), SITE(147186))))))}; invoke(t233408, NM(264), SITE(147187), t233409, uint32_t(3)); }); }), WHITE34_97317, Value((0.08 + (0.67 * num(get(L3_97302, NM(293), SITE(147188))))))}; invoke(t233406, NM(264), SITE(147189), t233407, uint32_t(3)); }); }); ({ const Value t233411[] = {Value(function(w16497, "", 1, {Value(day17_97319)}, 2))}; invoke(t233410, NM(16), SITE(147190), t233411, uint32_t(1)); }); }); Value st4_97325 = ({ const Value t233412 = get(h4_97312, NM(1217), SITE(147191)); truthy(t233412) ? t233412 : Value(0.0); }); double f3_97326 = (1.15 + (1.1 * num(st4_97325)));
(void)({ const Value t233413 = l_97314; ({ const Value t233414[] = {listed({TX(13551), Value((0.08 + (0.5 * q2_97316))), listed({Value(14.0), Value(8.0), Value(14.0)}), Value(f3_97326), Value(1.0), Value(0.0075), Value((1.0 / 60.0)), c2_97324, Value(0.92), Value(0.5)}), listed({TX(13552), Value((0.2 + (0.8 * q2_97316))), listed({Value(46.0), Value(22.0), Value(46.0)}), Value((f3_97326 * 0.95)), Value(1.0), Value(0.014), Value((1.0 / 60.0)), c2_97324, Value(0.9), Value(0.4)}), listed({TX(13553), Value((0.2 + (0.8 * q2_97316))), listed({Value(150.0), Value(50.0), Value(150.0)}), Value((f3_97326 * 0.9)), Value(1.0), Value(0.034), Value((1.0 / 60.0)), c2_97324, Value(0.75), Value(0.3)})}; invoke(t233413, NM(2), SITE(147192), t233414, uint32_t(3)); }); });
}
}
if (less(get(h4_97312, NM(1291), SITE(147193)), Value(0.03), 1)) {
{
Value c2_97328 = ({ const Value t233417 = ({ const Value t233415 = K_97301; ({ const Value t233416[] = {get(L3_97302, NM(49), SITE(147194)), WHITE34_97317, Value(0.75)}; invoke(t233415, NM(264), SITE(147195), t233416, uint32_t(3)); }); }); ({ const Value t233418[] = {Value(function(w16498, "", 1, {Value(day17_97319)}, 2))}; invoke(t233417, NM(16), SITE(147196), t233418, uint32_t(1)); }); });
(void)({ const Value t233419 = l_97314; ({ const Value t233420[] = {listed({TX(13554), Value((0.05 + (0.16 * num(get(h4_97312, NM(1291), SITE(147197)))))), listed({Value(16.0), Value(10.0), Value(16.0)}), Value(14.0), Value(0.5), Value(0.008), Value((1.0 / 70.0)), c2_97328, Value(0.95)}), listed({TX(13555), Value((0.1 + (0.4 * num(get(h4_97312, NM(1291), SITE(147198)))))), listed({Value(50.0), Value(24.0), Value(50.0)}), Value(14.0), Value(0.5), Value(0.014), Value((1.0 / 60.0)), c2_97328, Value(0.85)})}; invoke(t233419, NM(2), SITE(147199), t233420, uint32_t(2)); }); });
}
}
if (less(get(h4_97312, NM(210), SITE(147200)), Value(0.06), 1)) {
{
Value c2_97330 = ({ const Value t233421 = L3_97302; ({ const Value t233422[] = {listed({Value(206.0), Value(164.0), Value(112.0)})}; invoke(t233421, NM(297), SITE(147201), t233422, uint32_t(1)); }); });
(void)({ const Value t233423 = l_97314; ({ const Value t233424[] = {listed({TX(13556), Value((0.1 + (0.5 * num(get(h4_97312, NM(210), SITE(147202)))))), listed({Value(26.0), Value(9.0), Value(26.0)}), Value(0.25), Value(1.05), Value(0.004), Value((1.0 / 45.0)), c2_97330, Value(0.55), Value(0.5)}), listed({TX(13557), Value((0.2 + (0.7 * num(get(h4_97312, NM(210), SITE(147203)))))), listed({Value(90.0), Value(22.0), Value(90.0)}), Value(0.2), Value(1.0), Value(0.016), Value((1.0 / 40.0)), c2_97330, Value(0.4), Value(0.6)})}; invoke(t233423, NM(2), SITE(147204), t233424, uint32_t(2)); }); });
}
}
for (Walk t233425(({ Value t233426 = get(get(K_97301, NM(150), SITE(147205)), NM(437), SITE(147206)); f1853(K_97301, t233426, get(K_97301, NM(78), SITE(147207))); })); t233425.next();) { Value q3_97331 = t233425.now();
(void)({ const Value t233427 = get(q3_97331, NM(1310), SITE(147208)); ({ const Value t233428[] = {Value(function(w16499, "", 2, {l_97314, q3_97331, L3_97302}, 2))}; invoke(t233427, NM(21), SITE(147209), t233428, uint32_t(1)); }); });
}
if (!truthy(lengthOf(l_97314, SITE(147210)))) {
return Value(0.0);
}
Value g_97320 = get(gl_97313, NM(266), SITE(147211));
double n3_97321 = 0.0;
(void)({ const Value t233429 = gl_97313; ({ const Value t233430[] = {TX(13513), made(SHAPE(2221), {px3_97307, element(eaves_97311, 0.0), element(eaves_97311, 1.0)})}; invoke(t233429, NM(760), SITE(147212), t233430, uint32_t(2)); }); });
(void)({ const Value t233431 = g_97320; ({ const Value t233432[] = {Value(false)}; invoke(t233431, NM(1738), SITE(147213), t233432, uint32_t(1)); }); });
for (Walk t233433(l_97314); t233433.next();) { const Value t233434 = listOf(t233433.now()); Value id_97334 = element(t233434, 0.0); Value share9_97335 = element(t233434, 1.0); Value box10_97336 = element(t233434, 2.0); Value fall3_97337 = element(t233434, 3.0); Value take3_97338 = element(t233434, 4.0); Value size2_97339 = element(t233434, 5.0); Value expo_97340 = element(t233434, 6.0); Value col_97341 = element(t233434, 7.0); Value a2_97342 = element(t233434, 8.0); Value t233435 = element(t233434, 9.0); if (t233435.undef()) t233435 = Value(0.0); Value wander2_97343 = t233435; Value t233436 = element(t233434, 10.0); if (t233436.undef()) t233436 = Value(0.0); Value leaf4_97344 = t233436; Value t233437 = element(t233434, 11.0); if (t233437.undef()) t233437 = null; Value puff3_97345 = t233437;
{
Value w_97346 = ({ const Value t233439 = get(self, NM(111), SITE(147214)); const Value t233440 = id_97334; Value t233438 = element(t233439, t233440); if (!truthy(t233438)) { t233438 = made(SHAPE(2222), {Value(0.0), Value(0.0), Value(0.0)}); put(t233439, t233440, t233438); } t233438; }); Value v_97347 = listed({Value((num(element(wind_97305, 0.0)) * num(take3_97338))), Value((-num(fall3_97337))), Value((num(element(wind_97305, 2.0)) * num(take3_97338)))});
(void)({ const Value t233443 = ({ const Value t233441[] = {({ Value t233442 = get(w_97346, NM(7), SITE(147215)); add(t233442, Value((num(element(v_97347, 0.0)) * num(dt_97306)))); }), element(box10_97336, 0.0)}; call(G.mod3_4517, undefined, t233441, uint32_t(2)); }); set(w_97346, NM(7), t233443, SITE(147216)); t233443; });
(void)({ const Value t233446 = ({ const Value t233444[] = {({ Value t233445 = get(w_97346, NM(8), SITE(147217)); add(t233445, Value((num(element(v_97347, 1.0)) * num(dt_97306)))); }), element(box10_97336, 1.0)}; call(G.mod3_4517, undefined, t233444, uint32_t(2)); }); set(w_97346, NM(8), t233446, SITE(147218)); t233446; });
(void)({ const Value t233449 = ({ const Value t233447[] = {({ Value t233448 = get(w_97346, NM(139), SITE(147219)); add(t233448, Value((num(element(v_97347, 2.0)) * num(dt_97306)))); }), element(box10_97336, 2.0)}; call(G.mod3_4517, undefined, t233447, uint32_t(2)); }); set(w_97346, NM(139), t233449, SITE(147220)); t233449; });
double m3_97348 = (truthy(puff3_97345) ? Jmax(1.0, Jround(({ double t233450 = (num(share9_97335) * G.MOST17_4518); (t233450 * num(get(self, NM(1041), SITE(147221)))); }))) : Jround(({ double t233453 = ({ Value t233452 = ({ const Value t233451[] = {share9_97335}; call(G.clamp4_256, undefined, t233451, uint32_t(1)); }); (num(t233452) * G.MOST17_4518); }); (t233453 * num(get(self, NM(1041), SITE(147222)))); })));
if (((m3_97348 < 4.0) && !truthy(puff3_97345))) {
continue;
}
(void)(n3_97321 = (n3_97321 + m3_97348));
double ahead3_97349 = 0.36; Value C6_97350 = listed({Value((({ Value t233454 = element(fw_97308, 0.0); (num(t233454) * num(element(box10_97336, 0.0))); }) * ahead3_97349)), Value((num(element(box10_97336, 1.0)) * 0.22)), Value((({ Value t233455 = element(fw_97308, 2.0); (num(t233455) * num(element(box10_97336, 2.0))); }) * ahead3_97349))});
(void)({ const Value t233456 = gl_97313; ({ const Value t233457[] = {TX(60), box10_97336}; invoke(t233456, NM(200), SITE(147223), t233457, uint32_t(2)); }); });
(void)({ const Value t233458 = gl_97313; ({ const Value t233459[] = {TX(4961), listed({({ const Value t233460[] = {Value(({ Value t233461 = get(w_97346, NM(7), SITE(147224)); (num(t233461) - num(element(E2_97303, 0.0))); })), element(box10_97336, 0.0)}; call(G.mod3_4517, undefined, t233460, uint32_t(2)); }), ({ const Value t233462[] = {Value(({ Value t233463 = get(w_97346, NM(8), SITE(147225)); (num(t233463) - num(element(E2_97303, 1.0))); })), element(box10_97336, 1.0)}; call(G.mod3_4517, undefined, t233462, uint32_t(2)); }), ({ const Value t233464[] = {Value(({ Value t233465 = get(w_97346, NM(139), SITE(147226)); (num(t233465) - num(element(E2_97303, 2.0))); })), element(box10_97336, 2.0)}; call(G.mod3_4517, undefined, t233464, uint32_t(2)); })})}; invoke(t233458, NM(200), SITE(147227), t233459, uint32_t(2)); }); });
(void)({ const Value t233466 = gl_97313; ({ const Value t233467[] = {TX(362), C6_97350}; invoke(t233466, NM(200), SITE(147228), t233467, uint32_t(2)); }); });
(void)({ const Value t233468 = gl_97313; ({ const Value t233469[] = {TX(13558), listed({Value((({ Value t233470 = element(v_97347, 0.0); (num(t233470) - num(element(V5_97304, 0.0))); }) * num(expo_97340))), Value((({ Value t233471 = element(v_97347, 1.0); (num(t233471) - num(element(V5_97304, 1.0))); }) * num(expo_97340))), Value((({ Value t233472 = element(v_97347, 2.0); (num(t233472) - num(element(V5_97304, 2.0))); }) * num(expo_97340)))})}; invoke(t233468, NM(200), SITE(147229), t233469, uint32_t(2)); }); });
(void)({ const Value t233473 = gl_97313; ({ const Value t233474[] = {TX(13559), listed({Value((num(element(col_97341, 0.0)) / 255.0)), Value((num(element(col_97341, 1.0)) / 255.0)), Value((num(element(col_97341, 2.0)) / 255.0)), a2_97342})}; invoke(t233473, NM(200), SITE(147230), t233474, uint32_t(2)); }); });
(void)({ const Value t233475 = gl_97313; ({ const Value t233476[] = {TX(13525), listed({size2_97339, wander2_97343, (truthy(puff3_97345) ? add(leaf4_97344, Value(4.0)) : leaf4_97344), Value((truthy(({ const bool t233477 = equal(element(id_97334, 0.0), TX(247)); t233477 ? Value(t233477) : leaf4_97344; })) ? 0.0 : 1.0))})}; invoke(t233475, NM(200), SITE(147231), t233476, uint32_t(2)); }); });
if (truthy(puff3_97345)) {
{
(void)({ const Value t233478 = gl_97313; ({ const Value t233479[] = {TX(1847), listed({Value((num(element(fw_97308, 0.0)) * num(grade_97310))), y02_97309, Value((num(element(fw_97308, 2.0)) * num(grade_97310)))})}; invoke(t233478, NM(200), SITE(147232), t233479, uint32_t(2)); }); });
(void)({ const Value t233480 = gl_97313; ({ const Value t233481[] = {TX(799), (truthy(get(puff3_97345, NM(553), SITE(147236))) ? listed({Value((-9.0)), Value((-8.0)), Value(0.045), get(puff3_97345, NM(61), SITE(147233))}) : listed({get(puff3_97345, NM(608), SITE(147234)), get(puff3_97345, NM(609), SITE(147235)), Value(0.0), Value(1.0)}))}; invoke(t233480, NM(200), SITE(147237), t233481, uint32_t(2)); }); });
}
}
(void)({ const Value t233482 = gl_97313; ({ const Value t233483[] = {get(self, NM(1797), SITE(147238)), Value(0.0), Value((m3_97348 * 6.0))}; invoke(t233482, NM(334), SITE(147239), t233483, uint32_t(3)); }); });
}
}
Value hit3_97322 = ((r_97315 > 0.05) ? ({ const Value t233484[] = {Value((r_97315 * 1.1))}; call(G.clamp4_256, undefined, t233484, uint32_t(1)); }) : (less(get(h4_97312, NM(1291), SITE(147241)), Value(0.05), 1) ? get(h4_97312, NM(1291), SITE(147240)) : Value(0.0)));
if (truthy(hit3_97322)) {
{
bool hail_97351 = (r_97315 <= 0.05); Value box10_97352 = listed({Value(26.0), Value(1.0), Value(26.0)}); double m3_97353 = Jround(({ double t233485 = (num(hit3_97322) * 1500.0); (t233485 * num(get(self, NM(1041), SITE(147242)))); })); Value c2_97354 = ({ const Value t233486 = K_97301; ({ const Value t233487[] = {sky2_97318, WHITE34_97317, Value((0.03 + (0.45 * num(get(L3_97302, NM(293), SITE(147243))))))}; invoke(t233486, NM(264), SITE(147244), t233487, uint32_t(3)); }); });
(void)({ const Value t233488 = gl_97313; ({ const Value t233489[] = {TX(60), box10_97352}; invoke(t233488, NM(200), SITE(147245), t233489, uint32_t(2)); }); });
(void)({ const Value t233490 = gl_97313; ({ const Value t233491[] = {TX(4961), listed({({ const Value t233492[] = {Value((-num(element(E2_97303, 0.0)))), Value(26.0)}; call(G.mod3_4517, undefined, t233492, uint32_t(2)); }), Value(0.0), ({ const Value t233493[] = {Value((-num(element(E2_97303, 2.0)))), Value(26.0)}; call(G.mod3_4517, undefined, t233493, uint32_t(2)); })})}; invoke(t233490, NM(200), SITE(147246), t233491, uint32_t(2)); }); });
(void)({ const Value t233494 = gl_97313; ({ const Value t233495[] = {TX(362), listed({Value((num(element(fw_97308, 0.0)) * 11.0)), Value(0.0), Value((num(element(fw_97308, 2.0)) * 11.0))})}; invoke(t233494, NM(200), SITE(147247), t233495, uint32_t(2)); }); });
(void)({ const Value t233496 = gl_97313; ({ const Value t233497[] = {TX(13558), listed({Value((num(element(fw_97308, 0.0)) * num(grade_97310))), y02_97309, Value((num(element(fw_97308, 2.0)) * num(grade_97310)))})}; invoke(t233496, NM(200), SITE(147248), t233497, uint32_t(2)); }); });
(void)({ const Value t233498 = gl_97313; ({ const Value t233499[] = {TX(13559), listed({Value((num(element(c2_97354, 0.0)) / 255.0)), Value((num(element(c2_97354, 1.0)) / 255.0)), Value((num(element(c2_97354, 2.0)) / 255.0)), Value((hail_97351 ? 0.9 : 0.5))})}; invoke(t233498, NM(200), SITE(147249), t233499, uint32_t(2)); }); });
(void)({ const Value t233500 = gl_97313; ({ const Value t233501[] = {TX(13525), listed({Value((hail_97351 ? 0.012 : 0.03)), Value(0.0), Value((hail_97351 ? 3.0 : 2.0)), Value(1.0)})}; invoke(t233500, NM(200), SITE(147250), t233501, uint32_t(2)); }); });
(void)({ const Value t233502 = gl_97313; ({ const Value t233503[] = {get(self, NM(1797), SITE(147251)), Value(0.0), Value((m3_97353 * 6.0))}; invoke(t233502, NM(334), SITE(147252), t233503, uint32_t(3)); }); });
}
}
(void)({ const Value t233504 = g_97320; ({ const Value t233505[] = {Value(true)}; invoke(t233504, NM(1738), SITE(147253), t233505, uint32_t(1)); }); });
(void)({ G.mix3_257; undefined; });
return Value(n3_97321);
}
// function 139782
Value w16513(const Call& c) { (void)c;   const double X_97438 = num(c.fn->held_()[0]);  Value t_97439 = c[0]; 
return Value(((X_97438 > (num(get(t_97439, NM(126), SITE(147369))) - 8.0)) && less(Value(X_97438), add(get(t_97439, NM(127), SITE(147370)), Value(8.0)), 0)));
}
// function 140154
Value w16528(const Call& c) { Globals& G = *now_; (void)c;     Value o_97509 = c[0]; 
return ({ const Value t233842[] = {o_97509, Value(0.7)}; call(G.put5_4547, undefined, t233842, uint32_t(2)); });
}
// function 141280
Value w16655(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_98256 = c.fn->held_()[0];  const Value t235974 = listOf(c[0]); Value b_98257 = element(t235974, 0.0); Value h4_98258 = element(t235974, 1.0); Value c2_98259 = element(t235974, 2.0); 
return ({ Arr* t235975 = array(2); spread(t235975, ({ const Value t235976 = self; ({ const Value t235977[] = {b_98257, h4_98258, o_98256}; invoke(t235976, NM(54), SITE(149312), t235977, uint32_t(3)); }); })); t235975->push(c2_98259); Value{t235975}; });
}
// function 141332
Value w16669(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t236084 = listOf(c[0]); Value u_98330 = element(t236084, 0.0); Value v_98331 = element(t236084, 1.0); Value c2_98332 = element(t236084, 2.0); 
return listed({Value((num(u_98330) * num(get(self, NM(78), SITE(149363))))), v_98331, c2_98332});
}
// post 141397
Value w16686(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u0_98404 = c[0]; Value u1_98405 = c[1]; Value v_98406 = c[2]; Value t236238 = c[3]; if (t236238.undef()) t236238 = Value(1.6); Value w_98407 = t236238; Value t236239 = c[4]; if (t236239.undef()) t236239 = TX(242); Value col_98408 = t236239; 
Value a2_98409 = ({ const Value t236240 = self; ({ const Value t236241[] = {u0_98404}; invoke(t236240, NM(13), SITE(149459), t236241, uint32_t(1)); }); }); const Value t236242 = listOf(get(get(self, NM(726), SITE(149460)), NM(209), SITE(149461))); Value vf_98410 = element(t236242, 1.0); Value vt_98411 = element(get(get(self, NM(726), SITE(149462)), NM(13), SITE(149463)), 1.0); Value fr_98412 = (truthy(get(get(self, NM(726), SITE(149466)), NM(298), SITE(149467))) ? element(get(get(self, NM(726), SITE(149464)), NM(298), SITE(149465)), 0.0) : Value(0.0));
double o_98413 = ({ double t236243 = (num(w_98407) * 0.5); (t236243 / num(get(self, NM(78), SITE(149468)))); }); double W9_98414 = (std::fabs(o_98413) + 0.3);
Value u_98415 = u1_98405; Value y_98416 = v_98406;
{ double i_98419 = 1.0;
for (; (i_98419 <= 240.0); (i_98419 = (i_98419 + 1.0))) {
{
Value n3_98420 = ({ const Value t236245[] = {a2_98409, v_98406, Value((i_98419 / 40.0))}; call(G.mix11_4566, undefined, t236245, uint32_t(3)); }); Value x_98421 = ({ const Value t236246[] = {u0_98404, u1_98405, Value((i_98419 / 40.0))}; call(G.mix11_4566, undefined, t236246, uint32_t(3)); });
(void)(u_98415 = x_98421);
(void)(y_98416 = n3_98420);
if ((({ Value t236250 = add(element(({ const Value t236247 = self; ({ const Value t236248[] = {Value(({ double t236249 = (num(n3_98420) - num(vf_98410)); (t236249 / (num(vt_98411) - num(vf_98410))); })), Value(1.0)}; invoke(t236247, NM(1003), SITE(149469), t236248, uint32_t(2)); }); }), 0.0), fr_98412); less(t236250, add(x_98421, Value(W9_98414)), 3); }) || less(n3_98420, Value(60.0), 1))) {
break;
}
}
} }
if (((num(y_98416) - num(a2_98409)) < 6.0)) {
return undefined;
}
Value b_98417 = add(({ const Value t236251 = self; ({ const Value t236252[] = {Value((num(u0_98404) - o_98413))}; invoke(t236251, NM(13), SITE(149470), t236252, uint32_t(1)); }); }), Value(0.1)); Value d_98418 = add(({ const Value t236253 = self; ({ const Value t236254[] = {add(u0_98404, Value(o_98413))}; invoke(t236253, NM(13), SITE(149471), t236254, uint32_t(1)); }); }), Value(0.1));
(void)({ const Value t236255 = get(self, NM(794), SITE(149472)); ({ const Value t236256[] = {({ const Value t236257 = self; ({ const Value t236258[] = {listed({listed({Value((num(u0_98404) - o_98413)), b_98417, Value(true)}), listed({Value((num(u_98415) - o_98413)), y_98416, Value(true)}), listed({add(u_98415, Value(o_98413)), y_98416, Value(true)}), listed({add(u0_98404, Value(o_98413)), d_98418, Value(true)})})}; invoke(t236257, NM(254), SITE(149473), t236258, uint32_t(1)); }); }), col_98408}; invoke(t236255, NM(202), SITE(149474), t236256, uint32_t(2)); }); });
(void)({ const Value t236259 = get(self, NM(794), SITE(149475)); ({ const Value t236260[] = {({ const Value t236261 = self; ({ const Value t236262[] = {listed({listed({Value((num(u0_98404) - (o_98413 * 0.5))), add(b_98417, Value(0.2))}), listed({Value((num(u_98415) - (o_98413 * 0.5))), y_98416})}), Value(false)}; invoke(t236261, NM(254), SITE(149476), t236262, uint32_t(2)); }); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.35)}; invoke(t236259, NM(204), SITE(149477), t236260, uint32_t(4)); }); });
return undefined;
}
// door 142054
Value w16727(const Call& c) { (void)c;     Value D10_98568 = c[0]; 
(void)({ const Value t237065 = D10_98568; ({ const Value t237066[] = {TX(13692), listed({Value(50.0), Value(53.0), Value(57.0)})}; invoke(t237065, NM(202), SITE(149868), t237066, uint32_t(2)); }); });
(void)({ const Value t237067 = D10_98568; ({ const Value t237068[] = {TX(13692), Value(0.4), TX(242), Value(0.7)}; invoke(t237067, NM(48), SITE(149869), t237068, uint32_t(4)); }); });
(void)({ const Value t237069 = D10_98568; ({ const Value t237070[] = {TX(13693), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.5)}; invoke(t237069, NM(204), SITE(149870), t237070, uint32_t(4)); }); });
(void)({ const Value t237071 = D10_98568; ({ const Value t237072[] = {TX(13694), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(1.0), Value(1.5)}; invoke(t237071, NM(202), SITE(149871), t237072, uint32_t(4)); }); });
(void)({ const Value t237073 = D10_98568; ({ const Value t237074[] = {TX(13695), TX(242), Value(0.85), Value(1.5)}; invoke(t237073, NM(202), SITE(149872), t237074, uint32_t(4)); }); });
(void)({ const Value t237075 = D10_98568; ({ const Value t237076[] = {TX(13696), listed({Value(128.0), Value(134.0), Value(139.0)}), Value(1.0), Value(3.0)}; invoke(t237075, NM(202), SITE(149873), t237076, uint32_t(4)); }); });
(void)({ const Value t237077 = D10_98568; ({ const Value t237078[] = {TX(13696), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(1.0), TX(263), Value(0.1)})}), Value(3.0)}; invoke(t237077, NM(266), SITE(149874), t237078, uint32_t(3)); }); });
(void)({ const Value t237079 = D10_98568; ({ const Value t237080[] = {TX(13697), listed({Value(19.0), Value(21.0), Value(23.0)})}; invoke(t237079, NM(202), SITE(149875), t237080, uint32_t(2)); }); });
(void)({ const Value t237081 = D10_98568; ({ const Value t237082[] = {TX(13697), Value(0.35), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.6)}; invoke(t237081, NM(48), SITE(149876), t237082, uint32_t(4)); }); });
return undefined;
}
// function 142983
Value w16787(const Call& c) { (void)c;     Value q2_98773 = c[0]; 
return Value((({ Value t238224 = element(q2_98773, 1.0); (num(t238224) - num(element(q2_98773, 0.0))); }) < 16.0));
}
// leafOf 143947
Value w16870(const Call& c) { Globals& G = *now_; (void)c;     Value i_99183 = c[0]; 
if (({ Value t239172 = element(G.LEAF5_4652, i_99183); !equal(t239172, ({ 0.0; undefined; })); })) {
return element(G.LEAF5_4652, i_99183);
}
Value d_99184 = element(G.DOORS_4631, i_99183);
if (!truthy(d_99184)) {
return ({ const Value t239173 = null; put(G.LEAF5_4652, i_99183, t239173); t239173; });
}
Value l_99186 = f16871(get(d_99184, NM(204), SITE(151341))); Value r_99187 = f16871(get(d_99184, NM(158), SITE(151342))); double belt2_99188 = (num(get(d_99184, NM(812), SITE(151343))) / 100.0); Value low9_99189 = ({ const Value t239174 = r_99187; ({ const Value t239175[] = {Value(function(w16874, "", 1, {Value(belt2_99188)}, 2))}; invoke(t239174, NM(53), SITE(151344), t239175, uint32_t(1)); }); });
return ({ Value t239194 = G.LEAF5_4652; ({ const Value t239193 = made(SHAPE(2255), {l_99186, r_99187, Value(belt2_99188), get(d_99184, NM(664), SITE(151345)), get(d_99184, NM(716), SITE(151346)), get(d_99184, NM(665), SITE(151347)), f16871(get(d_99184, NM(1318), SITE(151348))), f16871(get(d_99184, NM(677), SITE(151349))), Value(({ Value t239176 = element(element(l_99186, 0.0), 1.0); Jmin(num(t239176), num(element(element(r_99187, 0.0), 1.0))); })), Value(({ Value t239181 = element(({ const Value t239177 = l_99186; ({ const Value t239178[] = {Value((-1.0))}; invoke(t239177, NM(54), SITE(151350), t239178, uint32_t(1)); }); }), 1.0); Jmax(num(t239181), num(element(({ const Value t239179 = r_99187; ({ const Value t239180[] = {Value((-1.0))}; invoke(t239179, NM(54), SITE(151351), t239180, uint32_t(1)); }); }), 1.0))); })), ({ const Value t239182 = global(NM(14), SITE(151352)); ({ Arr* t239183 = array(1); spread(t239183, ({ const Value t239184 = l_99186; ({ const Value t239185[] = {Value(function(w16875, "", 1, {}, 2))}; invoke(t239184, NM(16), SITE(151353), t239185, uint32_t(1)); }); })); const Value t239183r = invoke(t239182, NM(252), SITE(151354), t239183->a, uint32_t(t239183->n)); keep(t239183); t239183r; }); }), ({ const Value t239186 = global(NM(14), SITE(151355)); ({ Arr* t239187 = array(1); spread(t239187, ({ const Value t239188 = r_99187; ({ const Value t239189[] = {Value(function(w16876, "", 1, {}, 2))}; invoke(t239188, NM(16), SITE(151356), t239189, uint32_t(1)); }); })); const Value t239187r = invoke(t239186, NM(251), SITE(151357), t239187->a, uint32_t(t239187->n)); keep(t239187); t239187r; }); }), Value(({ Value t239192 = ({ const Value t239190 = low9_99189; ({ const Value t239191[] = {Value(function(w16877, "", 2, {}, 2)), Value(0.0)}; invoke(t239190, NM(470), SITE(151358), t239191, uint32_t(2)); }); }); (num(t239192) / num(lengthOf(low9_99189, SITE(151359)))); }))}); put(t239194, i_99183, t239193); t239193; }); });
}
// cheer 146212
Value w17026(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_100136 = get(self, NM(2748), SITE(153780));
return (truthy(f3_100136) ? made(SHAPE(2284), {Value(({ Value t242188 = ({ const Value t242186[] = {Value((num(get(f3_100136, NM(153), SITE(153781))) * 3.0))}; call(G.ease9_4649, undefined, t242186, uint32_t(1)); }); (num(t242188) * (1.0 - num(({ const Value t242187[] = {Value(((num(get(f3_100136, NM(153), SITE(153782))) * 3.0) - 11.0))}; call(G.ease9_4649, undefined, t242187, uint32_t(1)); })))); })), Value((equal(get(f3_100136, NM(57), SITE(153784)), TX(1291)) ? std::sin((({ Value t242189 = get(f3_100136, NM(153), SITE(153783)); (num(t242189) * G.TAU62_4642); }) * 1.6)) : 0.0)), Value((equal(get(f3_100136, NM(57), SITE(153786)), TX(13853)) ? (std::sin((({ Value t242190 = get(f3_100136, NM(153), SITE(153785)); (num(t242190) * G.TAU62_4642); }) * 2.0)) * 0.05) : 0.0)), Value(equal(get(f3_100136, NM(57), SITE(153787)), TX(13853)))}) : null);
}
// stand 146662
Value w17062(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100326 = c[0]; Value u_100327 = c[1]; Value h4_100328 = c[2]; Value pitch_100329 = c[3]; Value heave_100330 = c[4]; Value lie2_100331 = c[5]; 
Value C6_100332 = get(self, NM(160), SITE(154301)); Value s2_100333 = get(self, NM(137), SITE(154302)); double big3_100334 = Jmin(1.0, num(h4_100328)); Value k_100335 = get(C6_100332, NM(57), SITE(154303)); double heavy_100336 = ((equal(k_100335, TX(1615)) || equal(k_100335, TX(3049))) ? 0.35 : 1.0); double sw_100337 = (1.0 - std::exp(((-Jmax(0.0, (num(u_100327) - 0.03))) * 5.5))); double way3_100338 = ({ const double t242793 = (less(element(s2_100333, 0.0), Value(0.0), 1) ? 1.0 : (-1.0)); set(self, NM(111), Value(t242793), SITE(154304)); t242793; });
(void)({ const double t242794 = ((((way3_100338 * (0.06 + (0.17 * std::fabs(num(element(s2_100333, 0.0)))))) * big3_100334) * sw_100337) * heavy_100336); set(p_100326, NM(767), Value(t242794), SITE(154305)); t242794; });
(void)({ const double t242797 = ({ double t242796 = (-std::sin(num(get(p_100326, NM(767), SITE(154306))))); (t242796 * ({ double t242795 = (num(get(C6_100332, NM(59), SITE(154307))) / 2.0); (t242795 - num(get(p_100326, NM(1906), SITE(154308)))); })); }); set(p_100326, NM(115), Value(t242797), SITE(154309)); t242797; });
(void)({ const double t242800 = ({ double t242799 = ({ double t242798 = ((((way3_100338 * 0.1) * big3_100334) * heavy_100336) * std::exp(((-num(u_100327)) * 2.6))); (t242798 * std::sin(((num(u_100327) * G.TAU63_4723) * 1.35))); }); (t242799 + ((num(element(s2_100333, 1.0)) * 0.012) * big3_100334)); }); set(p_100326, NM(565), Value(t242800), SITE(154310)); t242800; });
(void)({ const Value t242801 = heave_100330; set(p_100326, NM(664), t242801, SITE(154311)); t242801; });
if (truthy(pitch_100329)) {
(void)({ const Value t242802 = self; ({ const Value t242803[] = {p_100326, pitch_100329, get(C6_100332, NM(387), SITE(154312))}; invoke(t242802, NM(617), SITE(154313), t242803, uint32_t(3)); }); });
}
if (less(lie2_100331, Value(0.0), 1)) {
{
(void)({ const double t242805 = ({ double t242804 = ((way3_100338 * num(lie2_100331)) * 82.0); (t242804 * G.D7_4724); }); set(p_100326, NM(565), Value(t242805), SITE(154314)); t242805; });
(void)({ const Value t242806 = p_100326; const Value t242808 = get(t242806, NM(664), SITE(154315)); const Value t242809 = add(t242808, Value((0.16 * num(lie2_100331)))); set(t242806, NM(664), t242809, SITE(154316)); t242809; });
(void)({ const Value t242810 = p_100326; const Value t242812 = get(t242810, NM(190), SITE(154317)); const double t242813 = (num(t242812) * (1.0 - num(lie2_100331))); set(t242810, NM(190), Value(t242813), SITE(154318)); t242813; });
}
}
return undefined;
}
// floor 147413
Value w17117(const Call& c) { (void)c;   const Value foot8_100786 = c.fn->held_()[0]; const Value box10_100784 = c.fn->held_()[1];  Value a2_100793 = c[0]; Value b_100794 = c[1]; 
return Value(((less(b_100794, Value(0.06), 0) || less(a2_100793, Value(0.94), 1)) ? 9.0 : (1.0 - ({ Value t243826 = add(foot8_100786, Value(2.0)); (num(t243826) / num(get(box10_100784, NM(203), SITE(155231)))); }))));
}
// ahead 147628
Value w17150(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ve_100911 = c[0]; Value FIN_100912 = c[1]; Value end_100913 = c[2]; 
(void)({ const bool t244190 = !!truthy(ve_100911); set(self, NM(2236), Value(t244190), SITE(155636)); t244190; });
if ((!truthy(get(self, NM(1760), SITE(155637))) || !truthy(ve_100911))) {
{
if (truthy(({ const Value t244194 = get(self, NM(1512), SITE(155638)); !truthy(t244194) ? t244194 : Value(!truthy(({ const Value t244193 = ve_100911; !truthy(t244193) ? t244193 : ({ const Value t244191 = get(self, NM(1512), SITE(155639)); ({ const Value t244192[] = {Value((1.0 / 60.0))}; invoke(t244191, NM(487), SITE(155640), t244192, uint32_t(1)); }); }); }))); }))) {
(void)({ const Value t244195 = self; invoke(t244195, NM(2442), SITE(155641), nullptr, uint32_t(0)); });
}
return null;
}
}
if (!truthy(get(self, NM(1512), SITE(155642)))) {
{
if (!truthy(get(self, NM(2766), SITE(155643)))) {
(void)({ const Value t244206 = ({ const Value t244204 = ({ const Value t244196 = global(NM(3029), SITE(155644)); ({ const Value t244197[] = {listed({({ const Value t244198 = global(NM(3029), SITE(155645)); ({ const Value t244199[] = {G.ride_exports_4419}; invoke(t244198, NM(3030), SITE(155646), t244199, uint32_t(1)); }); }), ({ const Value t244200 = global(NM(3029), SITE(155647)); ({ const Value t244201[] = {G.meet_exports_3830}; invoke(t244200, NM(3030), SITE(155648), t244201, uint32_t(1)); }); }), ({ const Value t244202 = global(NM(3029), SITE(155649)); ({ const Value t244203[] = {G.crash_exports_4630}; invoke(t244202, NM(3030), SITE(155650), t244203, uint32_t(1)); }); })})}; invoke(t244196, NM(300), SITE(155651), t244197, uint32_t(1)); }); }); ({ const Value t244205[] = {Value(function(w17151, "", 1, {self}, 2)), Value(function(w17152, "", 1, {self}, 2))}; invoke(t244204, NM(1255), SITE(155652), t244205, uint32_t(2)); }); }); set(self, NM(2766), t244206, SITE(155653)); t244206; });
}
return null;
}
}
Value R5_100914 = get(self, NM(121), SITE(155654)); double s2_100915 = (Jround((num(get(ve_100911, NM(78), SITE(155655))) / 100.0)) * 100.0);
if (((((({ Value t244207 = get(R5_100914, NM(119), SITE(155656)); !equal(t244207, get(ve_100911, NM(709), SITE(155657))); }) || !equal(get(R5_100914, NM(78), SITE(155658)), Value(s2_100915))) || !equal(get(R5_100914, NM(1665), SITE(155659)), FIN_100912)) || !equal(get(R5_100914, NM(76), SITE(155660)), end_100913)) || ({ Value t244208 = get(R5_100914, NM(696), SITE(155661)); !equal(t244208, get(ve_100911, NM(696), SITE(155662))); }))) {
{
(void)({ const Value t244209 = global(NM(51), SITE(155663)); ({ const Value t244210[] = {R5_100914, made(SHAPE(2305), {get(ve_100911, NM(709), SITE(155664)), Value(s2_100915), FIN_100912, end_100913, get(ve_100911, NM(696), SITE(155665))})}; invoke(t244209, NM(454), SITE(155666), t244210, uint32_t(2)); }); });
Value w_100920 = ({ const Value t244214 = ({ const Value t244211 = self; ({ const Value t244212[] = {get(ve_100911, NM(709), SITE(155667)), made(SHAPE(2306), {Value(s2_100915), FIN_100912, end_100913, ({ const Value t244213 = get(ve_100911, NM(696), SITE(155668)); truthy(t244213) ? t244213 : TX(2); })})}; invoke(t244211, NM(123), SITE(155669), t244212, uint32_t(2)); }); }); set(R5_100914, NM(150), t244214, SITE(155670)); t244214; });
(void)({ const Value t244215 = Value(function(w17153, "", 1, {ve_100911}, 2)); set(w_100920, NM(522), t244215, SITE(155671)); t244215; });
}
}
return get(self, NM(1512), SITE(155672));
}
// function 147645
Value w17152(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_100919 = c[0]; 
(void)({ const Value t244226 = global(NM(2352), SITE(155685)); ({ const Value t244227[] = {TX(13909), get(e_100919, NM(2667), SITE(155686))}; invoke(t244226, NM(32), SITE(155687), t244227, uint32_t(2)); }); });
(void)({ const Value t244228 = null; set(self, NM(2766), t244228, SITE(155688)); t244228; });
(void)({ const Value t244229 = TX(13912); set(get(self, NM(3629), SITE(155689)), NM(3630), t244229, SITE(155690)); t244229; });
return undefined;
}
// open 148683
Value w17255(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_101334 = c[0]; 
(void)({ const Value t245633 = i_101334; set(self, NM(141), t245633, SITE(157072)); t245633; });
const Value t245634 = get(self, NM(3636), SITE(157073)); needObject(t245634); Value cars6_101335 = get(t245634, NM(1431), SITE(157074)); Value best2_101336 = get(t245634, NM(2085), SITE(157075));
Value by3_101337 = ({ const Value t245635 = get(get(self, NM(3636), SITE(157076)), NM(1555), SITE(157077)); ({ const Value t245636[] = {TX(13971), TX(2781)}; invoke(t245635, NM(197), SITE(157078), t245636, uint32_t(2)); }); });
(void)({ Value t245652 = get(self, NM(75), SITE(157085)); ({ const Value t245651 = ({ Value t245650 = glue({TX(13979), ({ const Value t245639 = ({ const Value t245637 = G.SORTS_4765; ({ const Value t245638[] = {Value(function(w17256, "", 1, {by3_101337}, 2))}; invoke(t245637, NM(16), SITE(157079), t245638, uint32_t(1)); }); }); ({ const Value t245640[] = {TX(2)}; invoke(t245639, NM(17), SITE(157080), t245640, uint32_t(1)); }); }), TX(2767)}); add(t245650, ({ const Value t245648 = ({ const Value t245646 = f5099(({ const Value t245645 = ({ Value t245642; t245642 = ({ const Value t245643 = get(self, NM(3636), SITE(157081)); const Value t245644 = get(t245643, NM(75), SITE(157082)); if (t245644.none()) goto L245641; call(t245644, t245643, nullptr, uint32_t(0)); }); L245641: t245642; }); truthy(t245645) ? t245645 : cars6_101335; }), by3_101337); ({ const Value t245647[] = {Value(function(w17257, "", 1, {best2_101336, i_101334, self}, 2))}; invoke(t245646, NM(16), SITE(157083), t245647, uint32_t(1)); }); }); ({ const Value t245649[] = {TX(2)}; invoke(t245648, NM(17), SITE(157084), t245649, uint32_t(1)); }); })); }); set(t245652, NM(83), t245651, SITE(157086)); t245651; }); });
(void)({ const Value t245655 = ({ const Value t245653 = get(self, NM(75), SITE(157087)); ({ const Value t245654[] = {TX(13980)}; invoke(t245653, NM(2441), SITE(157088), t245654, uint32_t(1)); }); }); ({ const Value t245656[] = {Value(function(w17259, "", 1, {i_101334}, 2))}; invoke(t245655, NM(21), SITE(157089), t245656, uint32_t(1)); }); });
(void)({ const Value t245657 = G.U_21; ({ const Value t245658[] = {null, element(cars6_101335, i_101334)}; invoke(t245657, NM(200), SITE(157090), t245658, uint32_t(2)); }); });
(void)({ Value t245660; t245660 = ({ const Value t245663 = ({ const Value t245661 = get(self, NM(75), SITE(157091)); ({ const Value t245662[] = {TX(13981)}; invoke(t245661, NM(2437), SITE(157092), t245662, uint32_t(1)); }); }); if (t245663.none()) goto L245659; ({ const Value t245664[] = {made(SHAPE(2333), {TX(13982), TX(11)})}; invoke(t245663, NM(3667), SITE(157093), t245664, uint32_t(1)); }); }); L245659: t245660; });
Value c2_101338 = element(cars6_101335, i_101334); Value s2_101339 = get(c2_101338, NM(1205), SITE(157094)); Value t_101340 = ({ const Value t245667 = ({ const Value t245665 = get(self, NM(3636), SITE(157095)); ({ const Value t245666[] = {i_101334}; invoke(t245665, NM(3668), SITE(157096), t245666, uint32_t(1)); }); }); set(self, NM(153), t245667, SITE(157097)); t245667; }); Value b_101341 = ({ const Value t245668[] = {i_101334}; call(best2_101336, undefined, t245668, uint32_t(1)); }); bool na_101342 = equal(get(s2_101339, NM(2099), SITE(157098)), TX(1203));
Value open11_101343 = get(get(get(get(self, NM(3636), SITE(157099)), NM(3660), SITE(157100)), NM(2396), SITE(157101)), NM(2195), SITE(157102)); Value fuel2_101344 = get(get(get(get(self, NM(3636), SITE(157103)), NM(3660), SITE(157104)), NM(2396), SITE(157105)), NM(468), SITE(157106));
(void)({ Value t245735 = get(self, NM(113), SITE(157179)); ({ const Value t245734 = glue({TX(13983), ({ const Value t245671 = ({ const Value t245669 = element(G.PAINTS_912, i_101334); ({ const Value t245670[] = {Value(function(w17261, "", 2, {i_101334}, 2))}; invoke(t245669, NM(16), SITE(157107), t245670, uint32_t(1)); }); }); ({ const Value t245672[] = {TX(2)}; invoke(t245671, NM(17), SITE(157108), t245672, uint32_t(1)); }); }), TX(13984), ({ const Value t245673[] = {get(({ const Value t245674[] = {i_101334}; call(G.worn_924, undefined, t245674, uint32_t(1)); }), NM(146), SITE(157109))}; call(G.h_4786, undefined, t245673, uint32_t(1)); }), TX(13985), ({ const Value t245675[] = {({ const Value t245676[] = {c2_101338}; call(G.called_4785, undefined, t245676, uint32_t(1)); })}; call(G.h_4786, undefined, t245675, uint32_t(1)); }), TX(13986), ({ const Value t245677[] = {({ const Value t245678[] = {c2_101338}; call(G.called_4785, undefined, t245678, uint32_t(1)); })}; call(G.h_4786, undefined, t245677, uint32_t(1)); }), TX(13987), (truthy(({ const Value t245680[] = {i_101334}; call(G.own7_4784, undefined, t245680, uint32_t(1)); })) ? glue({TX(13988), ({ const Value t245679[] = {get(s2_101339, NM(65), SITE(157110))}; call(G.h_4786, undefined, t245679, uint32_t(1)); }), TX(13989)}) : TX(2)), ({ const Value t245681[] = {get(s2_101339, NM(1909), SITE(157111))}; call(G.h_4786, undefined, t245681, uint32_t(1)); }), TX(2722), (truthy(({ const Value t245682[] = {i_101334}; call(G.has7_4756, undefined, t245682, uint32_t(1)); })) ? TX(13990) : TX(2)), TX(13991), ({ const Value t245683 = G.U_21; ({ const Value t245684[] = {TX(2742), get(c2_101338, NM(1919), SITE(157112))}; invoke(t245683, NM(78), SITE(157113), t245684, uint32_t(2)); }); }), TX(13992), ({ const Value t245685 = G.U_21; ({ const Value t245686[] = {TX(2754), get(s2_101339, NM(2510), SITE(157114))}; invoke(t245685, NM(78), SITE(157115), t245686, uint32_t(2)); }); }), TX(13993), get(({ Value t245687 = G.DIST2_24; element(t245687, get(get(get(self, NM(3636), SITE(157116)), NM(3660), SITE(157117)), NM(1374), SITE(157118))); }), NM(65), SITE(157119)), TX(2774), ({ const Value t245689 = get(({ Value t245688 = get(c2_101338, NM(1374), SITE(157120)); element(t245688, get(get(get(self, NM(3636), SITE(157121)), NM(3660), SITE(157122)), NM(1374), SITE(157123))); }), NM(1938), SITE(157124)); ({ const Value t245690[] = {Value(2.0)}; invoke(t245689, NM(195), SITE(157125), t245690, uint32_t(1)); }); }), TX(13994), (truthy(b_101341) ? add(({ const Value t245691 = get(b_101341, NM(2130), SITE(157126)); ({ const Value t245692[] = {Value(2.0)}; invoke(t245691, NM(195), SITE(157127), t245692, uint32_t(1)); }); }), TX(2756)) : TX(13995)), TX(13996), (truthy(open11_101343) ? TX(2) : glue({TX(13997)})), TX(13998), (na_101342 ? TX(2) : f17260(TX(4974), (equal(get(s2_101339, NM(2099), SITE(157128)), TX(2799)) ? TX(13999) : TX(14000)), 0.6, Value(1.8), 0.01, TX(14001), open11_101343)), TX(14002), f17260(TX(4583), TX(14003), 0.0, Value(0.8), 0.05, TX(14004), open11_101343), TX(14002), f17260(TX(14005), TX(14006), 0.9, Value(1.2), 0.01, TX(14007), open11_101343), TX(14002), (!truthy(fuel2_101344) ? TX(2) : ({ Value t245698 = get(({ const Value t245693[] = {s2_101339}; call(G.tankOf_27, undefined, t245693, uint32_t(1)); }), NM(251), SITE(157129)); f17260(TX(41), TX(14008), 0.1, t245698, 0.1, glue({(!equal(({ const Value t245696 = G.U_21; ({ const Value t245697[] = {TX(5062)}; invoke(t245696, NM(65), SITE(157131), t245697, uint32_t(1)); }); }), TX(1973)) ? glue({TX(14009), (equal(({ const Value t245694 = G.U_21; ({ const Value t245695[] = {TX(2754)}; invoke(t245694, NM(65), SITE(157130), t245695, uint32_t(1)); }); }), TX(9002)) ? TX(14010) : TX(14011))}) : TX(14012)), TX(14013)}), open11_101343); })), TX(14002), f17260(TX(2237), TX(14014), 0.1, Value(0.8), 0.01, TX(14015), open11_101343), TX(14002), (truthy(get(s2_101339, NM(684), SITE(157137))) ? TX(2) : glue({TX(14016), get(f4980(({ const Value t245699 = G.TYRES_4787; ({ const Value t245700[] = {Value(function(w17262, "", 2, {}, 2))}; invoke(t245699, NM(16), SITE(157132), t245700, uint32_t(1)); }); }), MISSING), NM(22), SITE(157133)), TX(4865), ({ const Value t245703 = ({ const Value t245701 = G.TYRES_4787; ({ const Value t245702[] = {Value(function(w17263, "", 2, {t_101340, open11_101343}, 2))}; invoke(t245701, NM(16), SITE(157134), t245702, uint32_t(1)); }); }); ({ const Value t245704[] = {TX(2)}; invoke(t245703, NM(17), SITE(157135), t245704, uint32_t(1)); }); }), TX(14017), element(({ Value t245706 = G.TYRES_4787; element(t245706, ({ const Value t245705 = get(t_101340, NM(905), SITE(157136)); truthy(t245705) ? t245705 : Value(0.0); })); }), 1.0), TX(14018), f17260(TX(4598), TX(14019), 0.7, Value(1.5), 0.05, TX(14020), open11_101343)})), TX(14021), (truthy(open11_101343) ? TX(14022) : TX(2)), (truthy(({ const Value t245707 = get(self, NM(3636), SITE(157138)); invoke(t245707, NM(3669), SITE(157139), nullptr, uint32_t(0)); })) ? TX(14023) : TX(2)), TX(14024), f17260(TX(4599), TX(14025), 0.6, Value(1.8), 0.01, TX(14026), open11_101343), ({ const Value t245710 = ({ const Value t245708 = get(s2_101339, NM(1942), SITE(157140)); ({ const Value t245709[] = {Value(function(w17264, "", 2, {open11_101343}, 2))}; invoke(t245708, NM(16), SITE(157141), t245709, uint32_t(1)); }); }); ({ const Value t245711[] = {TX(2)}; invoke(t245710, NM(17), SITE(157142), t245711, uint32_t(1)); }); }), TX(14027), ({ const Value t245712 = G.U_21; ({ const Value t245713[] = {TX(2754), get(s2_101339, NM(2510), SITE(157143))}; invoke(t245712, NM(78), SITE(157144), t245713, uint32_t(2)); }); }), TX(13993), get(({ Value t245714 = G.DIST2_24; element(t245714, get(get(get(self, NM(3636), SITE(157145)), NM(3660), SITE(157146)), NM(1374), SITE(157147))); }), NM(65), SITE(157148)), TX(2774), ({ const Value t245716 = get(({ Value t245715 = get(c2_101338, NM(1374), SITE(157149)); element(t245715, get(get(get(self, NM(3636), SITE(157150)), NM(3660), SITE(157151)), NM(1374), SITE(157152))); }), NM(1938), SITE(157153)); ({ const Value t245717[] = {Value(3.0)}; invoke(t245716, NM(195), SITE(157154), t245717, uint32_t(1)); }); }), TX(14028), ({ const Value t245718 = G.U_21; ({ const Value t245719[] = {get(({ Value t245720 = get(c2_101338, NM(1374), SITE(157155)); element(t245720, get(get(get(self, NM(3636), SITE(157156)), NM(3660), SITE(157157)), NM(1374), SITE(157158))); }), NM(1939), SITE(157159))}; invoke(t245718, NM(188), SITE(157160), t245719, uint32_t(1)); }); }), TX(231), get(G.U_21, NM(146), SITE(157161)), TX(14029), ({ const Value t245721 = get(self, NM(3636), SITE(157162)); invoke(t245721, NM(3670), SITE(157163), nullptr, uint32_t(0)); }), TX(2774), (truthy(b_101341) ? ({ Value t245727 = add(({ Value t245726 = add(({ const Value t245722 = get(b_101341, NM(2130), SITE(157164)); ({ const Value t245723[] = {Value(3.0)}; invoke(t245722, NM(195), SITE(157165), t245723, uint32_t(1)); }); }), TX(14028)); add(t245726, ({ const Value t245724 = G.U_21; ({ const Value t245725[] = {get(b_101341, NM(1939), SITE(157166))}; invoke(t245724, NM(188), SITE(157167), t245725, uint32_t(1)); }); })); }), TX(231)); add(t245727, get(G.U_21, NM(146), SITE(157168))); }) : TX(13995)), TX(14030), ({ const Value t245728 = G.U_21; ({ const Value t245729[] = {TX(2515), get(({ Value t245730 = get(c2_101338, NM(1374), SITE(157169)); element(t245730, get(get(get(self, NM(3636), SITE(157170)), NM(3660), SITE(157171)), NM(1374), SITE(157172))); }), NM(1940), SITE(157173))}; invoke(t245728, NM(78), SITE(157174), t245729, uint32_t(2)); }); }), TX(14031), (truthy(get(c2_101338, NM(2459), SITE(157178))) ? ({ Value t245733 = add(add(TX(14032), ({ const Value t245731 = G.U_21; ({ const Value t245732[] = {get(c2_101338, NM(2459), SITE(157175))}; invoke(t245731, NM(188), SITE(157176), t245732, uint32_t(1)); }); })), TX(231)); add(t245733, get(G.U_21, NM(146), SITE(157177))); }) : TX(237)), TX(14033), f5094(i_101334)}); set(t245735, NM(83), t245734, SITE(157180)); t245734; }); });
(void)({ const Value t245736 = self; invoke(t245736, NM(115), SITE(157181), nullptr, uint32_t(0)); });
{
Value t2_101366 = ({ const Value t245737 = get(self, NM(113), SITE(157182)); ({ const Value t245738[] = {TX(13974)}; invoke(t245737, NM(2437), SITE(157183), t245738, uint32_t(1)); }); });
Box* was_101367 = box(({ Value t245739 = add(get(t2_101366, NM(3625), SITE(157184)), TX(2564)); add(t245739, get(t2_101366, NM(3671), SITE(157185))); }));
(void)({ Value t245741; t245741 = ({ const Value t245742 = get(self, NM(954), SITE(157186)); if (t245742.none()) goto L245740; invoke(t245742, NM(3672), SITE(157187), nullptr, uint32_t(0)); }); L245740: t245741; });
(void)({ const Value t245744 = ({ const Value t245743[] = {Value(function(w17265, "", 0, {t2_101366, Value(reinterpret_cast<uint64_t>(was_101367), 0), self}, 2))}; construct(global(NM(2529), SITE(157188)), t245743, uint32_t(1)); }); set(self, NM(954), t245744, SITE(157189)); t245744; });
(void)({ const Value t245745 = get(self, NM(954), SITE(157190)); ({ const Value t245746[] = {t2_101366}; invoke(t245745, NM(2530), SITE(157191), t245746, uint32_t(1)); }); });
}
(void)({ const Value t245750 = ({ const Value t245747[] = {({ const Value t245748 = get(self, NM(113), SITE(157192)); ({ const Value t245749[] = {TX(14034)}; invoke(t245748, NM(2437), SITE(157193), t245749, uint32_t(1)); }); })}; construct(G.Curve_115, t245747, uint32_t(1)); }); set(self, NM(513), t245750, SITE(157194)); t245750; });
(void)({ const Value t245754 = ({ const Value t245751[] = {({ const Value t245752 = get(self, NM(113), SITE(157195)); ({ const Value t245753[] = {TX(14035)}; invoke(t245752, NM(2437), SITE(157196), t245753, uint32_t(1)); }); })}; construct(G.Gears_116, t245751, uint32_t(1)); }); set(self, NM(2383), t245754, SITE(157197)); t245754; });
(void)({ Value t245756 = get(get(self, NM(2383), SITE(157198)), NM(78), SITE(157199)); ({ const Value t245755 = Value(function(w17266, "", 0, {self}, 2)); set(t245756, NM(2528), t245755, SITE(157200)); t245755; }); });
(void)({ const Value t245759 = ({ const Value t245757 = get(self, NM(113), SITE(157201)); ({ const Value t245758[] = {TX(14036)}; invoke(t245757, NM(2441), SITE(157202), t245758, uint32_t(1)); }); }); ({ const Value t245760[] = {Value(function(w17267, "", 1, {t_101340, self}, 2))}; invoke(t245759, NM(21), SITE(157203), t245760, uint32_t(1)); }); });
(void)({ Value t245762 = get(self, NM(113), SITE(157204)); ({ const Value t245761 = Value(function(w17269, "", 1, {i_101334, t_101340, self}, 2)); set(t245762, NM(3656), t245761, SITE(157205)); t245761; }); });
(void)({ const Value t245763 = self; invoke(t245763, NM(3661), SITE(157206), nullptr, uint32_t(0)); });
(void)({ const Value t245764 = self; ({ const Value t245765[] = {i_101334, t_101340}; invoke(t245764, NM(2003), SITE(157207), t245765, uint32_t(2)); }); });
return undefined;
}
// function 150230
Value w17477(const Call& c) { (void)c;     Value e_101875 = c[0]; 
return Value((({ Value t248130 = ({ const Value t248126 = e_101875; ({ const Value t248127[] = {TX(233)}; invoke(t248126, NM(54), SITE(159270), t248127, uint32_t(1)); }); }); (num(t248130) * num(({ const Value t248128 = e_101875; ({ const Value t248129[] = {Value((-1.0)), Value(4.0)}; invoke(t248128, NM(405), SITE(159271), t248129, uint32_t(2)); }); }))); }) * 0.9));
}
// function 150389
Value w17618(const Call& c) { Globals& G = *now_; (void)c;     Value e_102019 = c[0]; 
return Value(({ Value t249055 = get(e_102019, NM(995), SITE(159704)); (num(t249055) * num(({ const Value t249053 = ({ const Value t249052[] = {Value(14.5), Value(21.5)}; call(G.run6_4847, undefined, t249052, uint32_t(2)); }); ({ const Value t249054[] = {e_102019}; call(t249053, undefined, t249054, uint32_t(1)); }); }))); }));
}
// function 150457
Value w17637(const Call& c) { (void)c;     Value e_102043 = c[0]; 
return Value((({ double t249089 = ({ Value t249086 = ({ const Value t249082 = e_102043; ({ const Value t249083[] = {TX(1934), TX(1882), TX(61), TX(14139)}; invoke(t249082, NM(54), SITE(159710), t249083, uint32_t(4)); }); }); (num(t249086) * num(({ const Value t249084 = e_102043; ({ const Value t249085[] = {Value((-3.0)), Value(3.0)}; invoke(t249084, NM(405), SITE(159711), t249085, uint32_t(2)); }); }))); }); (t249089 * num(({ const Value t249087 = e_102043; ({ const Value t249088[] = {Value(60.0), Value(190.0)}; invoke(t249087, NM(422), SITE(159712), t249088, uint32_t(2)); }); }))); }) * 1.3));
}
// home 150699
Value w17794(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_102227 = c[0]; 
return ({ const Value t250280 = get(self, NM(117), SITE(160408)); ({ const Value t250281[] = {Value(function(w17795, "", 1, {r_102227, self}, 2))}; invoke(t250280, NM(381), SITE(160409), t250281, uint32_t(1)); }); });
}
// function 152456
Value w17987(const Call& c) { Globals& G = *now_; (void)c;   Box* at15_103016 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value r_103014 = c.fn->held_()[1]; const Value m3_103013 = c.fn->held_()[2];  const Value t253133 = c[0]; needObject(t253133); Value k_103022 = get(t253133, NM(164), SITE(163157)); Value style_103023 = get(t253133, NM(22), SITE(163158)); Value line9_103024 = get(t253133, NM(49), SITE(163159)); 
Value q2_103025 = made(SHAPE(2423), {at15_103016->v, k_103022, (truthy(line9_103024) ? get(element(r_103014, k_103022), NM(78), SITE(163160)) : get(element(m3_103013, k_103022), NM(78), SITE(163161))), (truthy(line9_103024) ? element(G.LINES5_4878, k_103022) : element(element(G.SONGS_4877, style_103023), k_103022)), add(add((truthy(line9_103024) ? TX(14247) : TX(14242)), k_103022), TX(14134)), ({ const Value t253134 = style_103023; !t253134.none() ? t253134 : TX(840); })});
(void)(at15_103016->v = ({ Value t253137 = at15_103016->v; add(t253137, ({ Value t253136 = ({ double t253135 = G.GAP3_4879; add(Value(t253135), get(q2_103025, NM(78), SITE(163162))); }); add(t253136, Value((truthy(line9_103024) ? G.LATE4_4882 : 0.0))); })); }));
return q2_103025;
}
// function 152887
Value w18071(const Call& c) { (void)c;     Value w_103277 = c[0]; 
return ({ const Value t253908 = regex(TX(14259), ""); ({ const Value t253909[] = {w_103277}; invoke(t253908, NM(231), SITE(163773), t253909, uint32_t(1)); }); });
}
// helps 153171
Value w18123(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103406 = c[0]; Value dt_103407 = c[1]; 
Value m3_103408 = get(self, NM(1692), SITE(164120)); Value sc_103409 = get(self, NM(2067), SITE(164121)); Value A3_103410 = ({ Value t254292 = G.ART_971; element(t254292, get(self, NM(141), SITE(164122))); }); Value home2_103411 = add(({ Value t254293 = get(A3_103410, NM(716), SITE(164123)); add(t254293, Value((equal(get(sc_103409, NM(57), SITE(164124)), TX(144)) ? 0.7 : 1.62))); }), Value(1.02)); Value near13_103412 = add(get(A3_103410, NM(716), SITE(164125)), Value(0.47)); Value bad_103413 = (less(get(t_103406, NM(1241), SITE(164130)), Value(0.02), 1) ? TX(13899) : (less(get(t_103406, NM(1917), SITE(164129)), Value(0.0), 2) ? TX(1441) : (less(get(t_103406, NM(1924), SITE(164128)), Value(0.0), 2) ? TX(60) : (less(get(t_103406, NM(2149), SITE(164127)), Value(0.0), 1) ? TX(6987) : (less(get(t_103406, NM(2447), SITE(164126)), Value(0.0), 2) ? TX(13865) : TX(2))))));
if ((equal(get(m3_103408, NM(7), SITE(164131)), null) || ({ Value t254294 = get(m3_103408, NM(141), SITE(164132)); !equal(t254294, get(self, NM(141), SITE(164133))); }))) {
{
(void)({ const Value t254295 = home2_103411; set(m3_103408, NM(7), t254295, SITE(164134)); t254295; });
(void)({ const Value t254296 = get(self, NM(141), SITE(164135)); set(m3_103408, NM(141), t254296, SITE(164136)); t254296; });
(void)({ const Value t254297 = Value(array()); set(m3_103408, NM(726), t254297, SITE(164137)); t254297; });
(void)({ const Value t254298 = TX(2); set(m3_103408, NM(58), t254298, SITE(164138)); t254298; });
(void)({ const double t254299 = 0.0; set(m3_103408, NM(2538), Value(t254299), SITE(164139)); t254299; });
}
}
if (truthy(({ const Value t254304 = get(self, NM(2357), SITE(164140)); !truthy(t254304) ? t254304 : Value((({ const Value t254300 = get(self, NM(2357), SITE(164141)); const Value t254302 = get(t254300, NM(153), SITE(164142)); const double t254303 = (num(t254302) - num(dt_103407)); set(t254300, NM(153), Value(t254303), SITE(164143)); t254303; }) <= 0.0)); }))) {
(void)({ const Value t254305 = null; set(self, NM(2357), t254305, SITE(164144)); t254305; });
}
if ((!equal(bad_103413, get(m3_103408, NM(1595), SITE(164145))) && !truthy(({ const Value t254307 = ({ const bool t254306 = equal(get(m3_103408, NM(1595), SITE(164146)), TX(13899)); !t254306 ? Value(t254306) : bad_103413; }); !truthy(t254307) ? t254307 : Value(less(get(sc_103409, NM(2470), SITE(164147)), Value(0.95), 0)); })))) {
{
Value was_103416 = get(m3_103408, NM(1595), SITE(164148));
(void)({ const Value t254308 = bad_103413; set(m3_103408, NM(1595), t254308, SITE(164149)); t254308; });
(void)({ const Value t254309 = Value(array()); set(m3_103408, NM(726), t254309, SITE(164150)); t254309; });
(void)({ const Value t254310 = TX(2); set(m3_103408, NM(58), t254310, SITE(164151)); t254310; });
if (!truthy(bad_103413)) {
{
if ((std::fabs((num(get(m3_103408, NM(7), SITE(164152))) - num(home2_103411))) > 0.05)) {
(void)({ const Value t254311 = listed({made(SHAPE(2436), {home2_103411, Value(2.2)})}); set(m3_103408, NM(726), t254311, SITE(164153)); t254311; });
}
(void)({ const double t254312 = 0.0; set(m3_103408, NM(153), Value(t254312), SITE(164154)); t254312; });
}
} else {
if (!equal(was_103416, TX(13899))) {
{
Value back5_103420 = listed({made(SHAPE(2437), {Value(0.0)}), f18125(home2_103411, MISSING), made(SHAPE(2438), {Value(0.0)})}); Value still12_103421 = made(SHAPE(2439), {Value(1.0), TX(1259)}); Value w_103422 = (equal(get(sc_103409, NM(1925), SITE(164158)), Value(1.0)) ? get(({ const Value t254313 = get(A3_103410, NM(588), SITE(164155)); ({ const Value t254314[] = {Value((-1.0))}; invoke(t254313, NM(54), SITE(164156), t254314, uint32_t(1)); }); }), NM(7), SITE(164157)) : Value(0.0));
(void)({ const Value t254327 = element(made(SHAPE(2440), {({ Arr* t254315 = array(9); t254315->push(f18124(({ const Value t254316[] = {get(G.SAY4_4915, NM(1241), SITE(164159))}; call(G.any_4914, undefined, t254316, uint32_t(1)); }))); t254315->push(f18126(TX(1259), 0.5, undefined)); t254315->push(made(SHAPE(2438), {Value(1.0)})); t254315->push(f18125(near13_103412, 3.0)); t254315->push(made(SHAPE(2441), {Value(6.6), TX(1090), TX(2704)})); t254315->push(f18126(TX(70), 1.2, TX(2704))); t254315->push(f18124(({ const Value t254317[] = {get(G.SAY4_4915, NM(581), SITE(164160))}; call(G.any_4914, undefined, t254317, uint32_t(1)); }))); t254315->push(f18126(TX(70), 2.4, TX(2704))); spread(t254315, back5_103420); Value{t254315}; }), ({ Arr* t254318 = array(8); t254318->push(still12_103421); t254318->push(f18126(TX(1259), 1.0, undefined)); t254318->push(f18125(near13_103412, MISSING)); t254318->push(f18126(TX(1086), 1.6, undefined)); t254318->push(f18124(({ const Value t254319[] = {get(G.SAY4_4915, NM(1917), SITE(164161))}; call(G.any_4914, undefined, t254319, uint32_t(1)); }))); t254318->push(f18126(TX(1320), 2.6, undefined)); t254318->push(f18126(TX(1253), 3.4, TX(4382))); spread(t254318, back5_103420); Value{t254318}; }), ({ Arr* t254320 = array(8); t254320->push(still12_103421); t254320->push(f18126(TX(1259), 0.8, undefined)); t254320->push(f18125(near13_103412, MISSING)); t254320->push(f18126(TX(1446), 2.6, undefined)); t254320->push(f18124(({ const Value t254321[] = {get(G.SAY4_4915, NM(113), SITE(164162))}; call(G.any_4914, undefined, t254321, uint32_t(1)); }))); t254320->push(f18126(TX(1086), 2.6, undefined)); t254320->push(f18126(TX(1253), 3.2, TX(4382))); spread(t254320, back5_103420); Value{t254320}; }), ({ Arr* t254322 = array(12); t254322->push(still12_103421); t254322->push(f18126(TX(1086), 1.4, undefined)); t254322->push(f18124(({ const Value t254323[] = {get(G.SAY4_4915, NM(905), SITE(164163))}; call(G.any_4914, undefined, t254323, uint32_t(1)); }))); t254322->push(f18126(TX(1114), 2.6, undefined)); t254322->push(f18125(near13_103412, MISSING)); t254322->push(made(SHAPE(2437), {Value(1.0)})); t254322->push(made(SHAPE(2442), {add(w_103422, Value(0.5)), Value(1.1), Value(1.0)})); t254322->push(made(SHAPE(2443), {TX(953), Value(5.0), TX(952), Value(1.0)})); t254322->push(made(SHAPE(2444), {Value(({ double t254325 = (num(get(A3_103410, NM(665), SITE(164164))) - 0.1); Jmin(t254325, num(add(({ const Value t254324 = get(sc_103409, NM(3235), SITE(164165)); !t254324.none() ? t254324 : Value((num(get(A3_103410, NM(665), SITE(164166))) - 1.2)); }), Value(0.95)))); })), Value(0.55), Value(1.0), TX(953)})); t254322->push(f18126(TX(1086), 1.4, undefined)); t254322->push(f18125(near13_103412, 1.5)); spread(t254322, back5_103420); Value{t254322}; }), listed({f18126(TX(1086), 1.5, undefined), f18124(({ const Value t254326[] = {get(G.SAY4_4915, NM(376), SITE(164167))}; call(G.any_4914, undefined, t254326, uint32_t(1)); })), f18126(TX(1056), 2.6, undefined)})}), bad_103413); set(m3_103408, NM(726), t254327, SITE(164168)); t254327; });
}
}
}
}
}
Value s2_103414 = element(get(m3_103408, NM(726), SITE(164169)), 0.0);
(void)({ const double t254328 = 0.0; set(m3_103408, NM(111), Value(t254328), SITE(164170)); t254328; });
if (!truthy(s2_103414)) {
{
if (truthy(({ const Value t254329 = get(m3_103408, NM(1595), SITE(164171)); !truthy(t254329) ? t254329 : Value(less(get(m3_103408, NM(153), SITE(164172)), Value(0.0), 2)); }))) {
{
(void)({ const Value t254331 = ({ const Value t254330[] = {listed({TX(1273), TX(102), TX(1086), TX(947), TX(102)})}; call(G.any_4914, undefined, t254330, uint32_t(1)); }); set(m3_103408, NM(144), t254331, SITE(164173)); t254331; });
(void)({ const double t254332 = (5.0 + (chance() * 6.0)); set(m3_103408, NM(153), Value(t254332), SITE(164174)); t254332; });
}
}
return undefined;
}
}
if (({ Value t254333 = get(s2_103414, NM(153), SITE(164175)); equal(t254333, ({ 0.0; undefined; })); })) {
(void)({ const double t254334 = 0.0; set(s2_103414, NM(153), Value(t254334), SITE(164176)); t254334; });
}
(void)({ const Value t254335 = s2_103414; const Value t254337 = get(t254335, NM(153), SITE(164177)); const Value t254338 = add(t254337, dt_103407); set(t254335, NM(153), t254338, SITE(164178)); t254338; });
bool done2_103415 = true;
if (({ Value t254339 = get(s2_103414, NM(58), SITE(164179)); !equal(t254339, ({ 0.0; undefined; })); })) {
(void)({ const Value t254340 = get(s2_103414, NM(58), SITE(164180)); set(m3_103408, NM(58), t254340, SITE(164181)); t254340; });
}
if (truthy(get(s2_103414, NM(553), SITE(164182)))) {
{
(void)({ const Value t254341 = get(s2_103414, NM(144), SITE(164183)); set(m3_103408, NM(144), t254341, SITE(164184)); t254341; });
(void)(done2_103415 = less(get(self, NM(1045), SITE(164185)), Value(0.4), 0));
}
} else {
if (({ Value t254342 = get(s2_103414, NM(2538), SITE(164186)); !equal(t254342, ({ 0.0; undefined; })); })) {
(void)({ const Value t254343 = get(s2_103414, NM(2538), SITE(164187)); set(m3_103408, NM(2538), t254343, SITE(164188)); t254343; });
} else {
if (truthy(get(s2_103414, NM(1108), SITE(164189)))) {
(void)({ const Value t254344 = made(SHAPE(2445), {get(s2_103414, NM(1108), SITE(164190)), Value(3.4)}); set(self, NM(2357), t254344, SITE(164191)); t254344; });
} else {
if (({ Value t254345 = get(s2_103414, NM(2286), SITE(164192)); !equal(t254345, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t254346 = (truthy(get(s2_103414, NM(2286), SITE(164193))) ? TX(2704) : TX(2)); set(m3_103408, NM(58), t254346, SITE(164194)); t254346; });
if (({ Value t254347 = get(self, NM(2879), SITE(164195)); !equal(t254347, Value(!!truthy(get(s2_103414, NM(2286), SITE(164196))))); })) {
{
(void)({ const bool t254348 = !!truthy(get(s2_103414, NM(2286), SITE(164197))); set(self, NM(2879), Value(t254348), SITE(164198)); t254348; });
(void)({ const bool t254349 = true; set(get(self, NM(78), SITE(164199)), NM(2430), Value(t254349), SITE(164200)); t254349; });
}
}
}
} else {
if (({ Value t254350 = get(s2_103414, NM(534), SITE(164201)); !equal(t254350, ({ 0.0; undefined; })); })) {
{
double d_103429 = ({ Value t254351 = get(s2_103414, NM(534), SITE(164202)); (num(t254351) - num(get(m3_103408, NM(7), SITE(164203)))); }); double e_103430 = (num(get(s2_103414, NM(188), SITE(164204))) * num(dt_103407));
(void)(done2_103415 = (std::fabs(d_103429) <= e_103430));
(void)({ const Value t254352 = (done2_103415 ? get(s2_103414, NM(534), SITE(164205)) : add(get(m3_103408, NM(7), SITE(164206)), Value((Jsign(d_103429) * e_103430)))); set(m3_103408, NM(7), t254352, SITE(164207)); t254352; });
(void)({ const Value t254354 = ({ const double t254353 = Jsign(d_103429); truthy(t254353) ? Value(t254353) : get(m3_103408, NM(145), SITE(164208)); }); set(m3_103408, NM(145), t254354, SITE(164209)); t254354; });
(void)({ const double t254355 = (truthy(get(s2_103414, NM(144), SITE(164210))) ? 0.0 : 1.0); set(m3_103408, NM(111), Value(t254355), SITE(164211)); t254355; });
(void)({ const Value t254357 = add(({ const Value t254356 = get(m3_103408, NM(424), SITE(164212)); truthy(t254356) ? t254356 : Value(0.0); }), Value((e_103430 / 0.42))); set(m3_103408, NM(424), t254357, SITE(164213)); t254357; });
if (truthy(get(s2_103414, NM(144), SITE(164214)))) {
(void)({ const Value t254358 = get(s2_103414, NM(144), SITE(164215)); set(m3_103408, NM(144), t254358, SITE(164216)); t254358; });
}
if (truthy(get(s2_103414, NM(848), SITE(164217)))) {
{
(void)({ const Value t254359 = TX(952); set(m3_103408, NM(58), t254359, SITE(164218)); t254359; });
(void)({ const Value t254360 = self; ({ const Value t254361[] = {m3_103408}; invoke(t254360, NM(3875), SITE(164219), t254361, uint32_t(1)); }); });
}
}
}
} else {
{
(void)({ const Value t254362 = get(s2_103414, NM(144), SITE(164220)); set(m3_103408, NM(144), t254362, SITE(164221)); t254362; });
(void)(done2_103415 = ({ Value t254364 = get(s2_103414, NM(153), SITE(164222)); less(t254364, ({ const Value t254363 = get(s2_103414, NM(78), SITE(164223)); !t254363.none() ? t254363 : get(s2_103414, NM(1725), SITE(164224)); }), 3); }));
if (truthy(get(s2_103414, NM(848), SITE(164225)))) {
(void)({ const Value t254365 = self; ({ const Value t254366[] = {m3_103408}; invoke(t254365, NM(3875), SITE(164226), t254366, uint32_t(1)); }); });
}
if (truthy(get(s2_103414, NM(1725), SITE(164227)))) {
{
(void)({ const Value t254368 = ({ const Value t254367 = get(sc_103409, NM(853), SITE(164228)); truthy(t254367) ? t254367 : Value(object()); }); set(sc_103409, NM(853), t254368, SITE(164229)); t254368; });
(void)({ const Value t254369 = sc_103409; ({ const Value t254370[] = {made(SHAPE(2446), {add(get(m3_103408, NM(7), SITE(164230)), Value(0.1)), Value(M_PI), get(s2_103414, NM(153), SITE(164231))}), dt_103407}; invoke(t254369, NM(3578), SITE(164232), t254370, uint32_t(2)); }); });
}
}
}
}
}
}
}
}
if ((!truthy(get(s2_103414, NM(534), SITE(164233))) && !equal(get(s2_103414, NM(534), SITE(164234)), Value(0.0)))) {
(void)({ const double t254374 = (truthy(({ const Value t254373 = get(m3_103408, NM(2538), SITE(164238)); !truthy(t254373) ? t254373 : get(s2_103414, NM(848), SITE(164239)); })) ? (-1.0) : (truthy(({ const bool t254372 = ({ Value t254371 = get(m3_103408, NM(7), SITE(164235)); less(t254371, get(A3_103410, NM(716), SITE(164236)), 1); }); t254372 ? Value(t254372) : get(m3_103408, NM(2538), SITE(164237)); })) ? (-1.0) : 1.0)); set(m3_103408, NM(145), Value(t254374), SITE(164240)); t254374; });
}
if (done2_103415) {
{
(void)({ const Value t254375 = get(m3_103408, NM(726), SITE(164241)); invoke(t254375, NM(272), SITE(164242), nullptr, uint32_t(0)); });
if (!truthy(lengthOf(get(m3_103408, NM(726), SITE(164243)), SITE(164244)))) {
{
(void)({ const double t254376 = 0.0; set(m3_103408, NM(153), Value(t254376), SITE(164245)); t254376; });
(void)({ const Value t254377 = TX(2); set(m3_103408, NM(58), t254377, SITE(164246)); t254377; });
}
}
}
}
return undefined;
}
// function 153323
Value w18135(const Call& c) { Globals& G = *now_; (void)c;     Value q2_103475 = c[0]; 
return ({ const Value t254472[] = {q2_103475}; call(G.evened_53, undefined, t254472, uint32_t(1)); });
}
// say6 153683
Value w18161(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value live3_103622 = c.fn->held_()[0]; const Value t_103601 = c.fn->held_()[1]; const Value tops2_103609 = c.fn->held_()[2]; const Value best2_103623 = c.fn->held_()[3]; const Value x_103600 = c.fn->held_()[4]; const Value Y02_103603 = c.fn->held_()[5];  Value n3_103652 = c[0]; Value at15_103653 = c[1]; 
Value kind3_103654 = (truthy(n3_103652) ? TX(2745) : TX(2742)); Value v_103655 = (truthy(live3_103622) ? ({ const Value t254995 = get(self, NM(915), SITE(164701)); ({ const Value t254996[] = {kind3_103654, Value(Jmax(0.0, num(({ const Value t254997 = G.U_21; ({ const Value t254998[] = {kind3_103654, ({ const Value t254999 = (less(get(t_103601, NM(2391), SITE(164704)), Value(0.0), 1) ? (truthy(n3_103652) ? get(t_103601, NM(1), SITE(164702)) : get(t_103601, NM(1919), SITE(164703))) : Value(0.0)); truthy(t254999) ? t254999 : Value(0.0); })}; invoke(t254997, NM(329), SITE(164705), t254998, uint32_t(2)); }); })))), element(tops2_103609, n3_103652), Value(0.0)}; invoke(t254995, NM(54), SITE(164706), t254996, uint32_t(4)); }); }) : ({ const Value t255000 = G.U_21; ({ const Value t255001[] = {kind3_103654, element(element(best2_103623, n3_103652), 1.0)}; invoke(t255000, NM(329), SITE(164707), t255001, uint32_t(2)); }); }));
(void)({ const Value t255002 = TX(13); set(x_103600, NM(31), t255002, SITE(164708)); t255002; });
(void)({ const Value t255003 = (truthy(n3_103652) ? TX(752) : TX(14297)); set(x_103600, NM(27), t255003, SITE(164709)); t255003; });
(void)({ const Value t255005 = ({ const Value t255004[] = {Value(14.0), Value(600.0)}; call(G.F_31, undefined, t255004, uint32_t(2)); }); set(x_103600, NM(26), t255005, SITE(164710)); t255005; });
Value s2_103656 = ({ const Value t255006 = v_103655; ({ const Value t255007[] = {Value(0.0)}; invoke(t255006, NM(195), SITE(164711), t255007, uint32_t(1)); }); }); double room8_103657 = ({ Value t255010 = get(({ const Value t255008 = x_103600; ({ const Value t255009[] = {TX(10)}; invoke(t255008, NM(28), SITE(164712), t255009, uint32_t(1)); }); }), NM(29), SITE(164713)); (num(t255010) * Jmax(3.0, num(lengthOf(s2_103656, SITE(164714))))); });
(void)({ const Value t255011 = TX(9); set(x_103600, NM(31), t255011, SITE(164715)); t255011; });
(void)({ const Value t255012 = x_103600; ({ const Value t255013[] = {s2_103656, add(at15_103653, Value(room8_103657)), add(Y02_103603, Value(15.0))}; invoke(t255012, NM(33), SITE(164716), t255013, uint32_t(3)); }); });
(void)({ const Value t255014 = TX(13); set(x_103600, NM(31), t255014, SITE(164717)); t255014; });
(void)({ const Value t255015 = get(G.C_30, NM(280), SITE(164718)); set(x_103600, NM(27), t255015, SITE(164719)); t255015; });
(void)({ const Value t255017 = ({ const Value t255016[] = {Value(11.0), Value(500.0)}; call(G.F_31, undefined, t255016, uint32_t(2)); }); set(x_103600, NM(26), t255017, SITE(164720)); t255017; });
(void)({ const Value t255018 = x_103600; ({ const Value t255019[] = {({ const Value t255020 = G.U_21; ({ const Value t255021[] = {kind3_103654}; invoke(t255020, NM(65), SITE(164721), t255021, uint32_t(1)); }); }), add(add(at15_103653, Value(room8_103657)), Value(3.0)), add(Y02_103603, Value(15.0))}; invoke(t255018, NM(33), SITE(164722), t255019, uint32_t(3)); }); });
return ({ Value t255026 = add(add(at15_103653, Value(room8_103657)), Value(6.0)); add(t255026, get(({ const Value t255022 = x_103600; ({ const Value t255023[] = {({ const Value t255024 = G.U_21; ({ const Value t255025[] = {kind3_103654}; invoke(t255024, NM(65), SITE(164723), t255025, uint32_t(1)); }); })}; invoke(t255022, NM(28), SITE(164724), t255023, uint32_t(1)); }); }), NM(29), SITE(164725))); });
}
// clock 154091
Value w18177(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103803 = c[0]; 
const Value t255482 = listOf(get(self, NM(2132), SITE(165073))); Value a2_103804 = element(t255482, 0.0); Value b_103805 = element(t255482, 1.0); Value r_103806 = element(t255482, 2.0);
if (less(r_103806, Value(5.0), 0)) {
return undefined;
}
Value d_103807 = construct(global(NM(541), SITE(165074)), nullptr, uint32_t(0)); Value m3_103808 = ({ Value t255485 = ({ const Value t255483 = d_103807; invoke(t255483, NM(1304), SITE(165075), nullptr, uint32_t(0)); }); add(t255485, Value((num(({ const Value t255484 = d_103807; invoke(t255484, NM(3878), SITE(165076), nullptr, uint32_t(0)); })) / 60.0))); }); double h4_103809 = ({ double t255487 = Jmod(num(({ const Value t255486 = d_103807; invoke(t255486, NM(1303), SITE(165077), nullptr, uint32_t(0)); })), 12.0); (t255487 + (num(m3_103808) / 60.0)); });
(void)({ const Value t255488 = x_103803; invoke(t255488, NM(180), SITE(165078), nullptr, uint32_t(0)); });
(void)({ const Value t255489 = x_103803; ({ const Value t255490[] = {a2_103804, b_103805, r_103806, Value(0.0), Value(G.TAU65_4906)}; invoke(t255489, NM(196), SITE(165079), t255490, uint32_t(5)); }); });
(void)({ const Value t255491 = TX(5946); set(x_103803, NM(27), t255491, SITE(165080)); t255491; });
(void)({ const Value t255492 = x_103803; invoke(t255492, NM(182), SITE(165081), nullptr, uint32_t(0)); });
(void)({ const Value t255493 = G.INK8_4908; set(x_103803, NM(179), t255493, SITE(165082)); t255493; });
(void)({ const double t255494 = 1.5; set(x_103803, NM(183), Value(t255494), SITE(165083)); t255494; });
(void)({ const Value t255495 = x_103803; invoke(t255495, NM(184), SITE(165084), nullptr, uint32_t(0)); });
(void)({ const double t255496 = 0.8; set(x_103803, NM(183), Value(t255496), SITE(165085)); t255496; });
(void)({ const Value t255497 = x_103803; invoke(t255497, NM(180), SITE(165086), nullptr, uint32_t(0)); });
{ double n3_103815 = 0.0;
for (; (n3_103815 < 12.0); (n3_103815 = (n3_103815 + 1.0))) {
{
double u_103816 = (({ double t255499 = n3_103815; (t255499 * G.TAU65_4906); }) / 12.0);
(void)({ const Value t255500 = x_103803; ({ const Value t255501[] = {add(a2_103804, Value(((std::cos(u_103816) * num(r_103806)) * 0.78))), add(b_103805, Value(((std::sin(u_103816) * num(r_103806)) * 0.78)))}; invoke(t255500, NM(187), SITE(165087), t255501, uint32_t(2)); }); });
(void)({ const Value t255502 = x_103803; ({ const Value t255503[] = {add(a2_103804, Value(((std::cos(u_103816) * num(r_103806)) * 0.9))), add(b_103805, Value(((std::sin(u_103816) * num(r_103806)) * 0.9)))}; invoke(t255502, NM(186), SITE(165088), t255503, uint32_t(2)); }); });
}
} }
(void)({ const Value t255504 = x_103803; invoke(t255504, NM(184), SITE(165089), nullptr, uint32_t(0)); });
(void)f18178((h4_103809 / 12.0), 0.48, 1.5, undefined, x_103803, a2_103804, b_103805, r_103806);
(void)f18178((num(m3_103808) / 60.0), 0.72, 1.1, undefined, x_103803, a2_103804, b_103805, r_103806);
(void)({ double t255506 = (num(({ const Value t255505 = d_103807; invoke(t255505, NM(3878), SITE(165090), nullptr, uint32_t(0)); })) / 60.0); f18178(t255506, 0.76, 0.6, G.RED19_4913, x_103803, a2_103804, b_103805, r_103806); });
return undefined;
}
// function 154215
Value w18185(const Call& c) { (void)c;   const Value h4_103855 = c.fn->held_()[0];  Value i_103856 = c[0]; 
return ({ const Value t255670[] = {({ const Value t255671 = h4_103855; ({ const Value t255672[] = {i_103856, add(i_103856, Value(2.0))}; invoke(t255671, NM(232), SITE(165255), t255672, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(687), SITE(165254)), undefined, t255670, uint32_t(2)); });
}
// function 154695
Value w18250(const Call& c) { (void)c;     Value f3_104169 = c[0]; 
return Value(less(get(f3_104169, NM(248), SITE(166000)), Value((-0.2)), 2));
}
// laneZ 155087
Value w18306(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.D9_4923);
}
// pass 155172
Value w18315(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t257266 = false; set(self, NM(391), Value(t257266), SITE(166639)); t257266; });
(void)({ const bool t257267 = true; set(self, NM(2950), Value(t257267), SITE(166640)); t257267; });
(void)({ const Value t257272 = ({ const Value t257271 = ({ Value t257269; t257269 = ({ const Value t257270 = get(self, NM(1311), SITE(166641)); if (t257270.none()) goto L257268; get(t257270, NM(57), SITE(166642)); }); L257268: t257269; }); truthy(t257271) ? t257271 : null; }); set(self, NM(526), t257272, SITE(166643)); t257272; });
return undefined;
}
// watch 155973
Value w18375(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_104828 = c[0]; 
(void)({ const double t258294 = ({ const double t258293 = ({ const double t258292 = ({ const double t258291 = 0.0; set(self, NM(668), Value(t258291), SITE(167752)); t258291; }); set(self, NM(3908), Value(t258292), SITE(167753)); t258292; }); set(self, NM(122), Value(t258293), SITE(167754)); t258293; }); set(self, NM(981), Value(t258294), SITE(167755)); t258294; });
Box* at15_104829 = box(null); Box* tap_104830 = box(Value(0.0));
(void)({ const Value t258295 = TX(237); set(get(el2_104828, NM(22), SITE(167756)), NM(3909), t258295, SITE(167757)); t258295; });
Value end_104831 = Value(function(w18376, "end", 1, {Value(reinterpret_cast<uint64_t>(at15_104829), 0), Value(reinterpret_cast<uint64_t>(tap_104830), 0), self}, 2));
Box* go4_104832 = box(null);
(void)({ const Value t258296 = el2_104828; ({ const Value t258297[] = {TX(4876), Value(function(w18377, "", 1, {Value(reinterpret_cast<uint64_t>(go4_104832), 0), Value(reinterpret_cast<uint64_t>(at15_104829), 0), el2_104828, self}, 2))}; invoke(t258296, NM(2422), SITE(167758), t258297, uint32_t(2)); }); });
(void)({ const Value t258298 = el2_104828; ({ const Value t258299[] = {TX(4877), Value(function(w18378, "", 1, {Value(reinterpret_cast<uint64_t>(go4_104832), 0), Value(reinterpret_cast<uint64_t>(at15_104829), 0), self}, 2))}; invoke(t258298, NM(2422), SITE(167759), t258299, uint32_t(2)); }); });
(void)({ const Value t258300 = el2_104828; ({ const Value t258301[] = {TX(4878), end_104831}; invoke(t258300, NM(2422), SITE(167760), t258301, uint32_t(2)); }); });
(void)({ const Value t258302 = el2_104828; ({ const Value t258303[] = {TX(4879), end_104831}; invoke(t258302, NM(2422), SITE(167761), t258303, uint32_t(2)); }); });
return undefined;
}
// frame 156502
Value w18427(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_105026 = get(self, NM(78), SITE(168760));
if ((({ Value t259084 = get(self, NM(1733), SITE(168761)); equal(t259084, get(q2_105026, NM(4), SITE(168762))); }) && ({ Value t259085 = get(self, NM(2635), SITE(168763)); equal(t259085, get(q2_105026, NM(203), SITE(168764))); }))) {
return get(self, NM(3642), SITE(168765));
}
(void)({ const Value t259086 = get(q2_105026, NM(4), SITE(168766)); set(self, NM(1733), t259086, SITE(168767)); t259086; });
(void)({ const Value t259087 = get(q2_105026, NM(203), SITE(168768)); set(self, NM(2635), t259087, SITE(168769)); t259087; });
Value r0_105027 = ({ const Value t259088 = get(q2_105026, NM(350), SITE(168770)); invoke(t259088, NM(11), SITE(168771), nullptr, uint32_t(0)); }); Value r_105028 = (truthy(get(q2_105026, NM(665), SITE(168778))) ? made(SHAPE(2324), {get(r0_105027, NM(12), SITE(168772)), get(r0_105027, NM(327), SITE(168773)), get(r0_105027, NM(13), SITE(168774)), get(r0_105027, NM(29), SITE(168775)), Value(({ Value t259089 = get(r0_105027, NM(1949), SITE(168776)); (num(t259089) - num(get(q2_105026, NM(665), SITE(168777)))); }))}) : r0_105027); bool full_105029 = ({ Value t259090 = get(r_105028, NM(29), SITE(168779)); less(t259090, Value((num(global(NM(9), SITE(168780))) - 2.0)), 3); }); bool wide4_105030 = (full_105029 && less(global(NM(10), SITE(168781)), Value(520.0), 2)); Value car3_105032 = f18428(TX(13930));
Value hands2_105033 = ({ const Value t259096 = ({ const Value t259091 = get(get(global(NM(5), SITE(168782)), NM(6), SITE(168783)), NM(18), SITE(168784)); ({ const Value t259092[] = {TX(4821)}; invoke(t259091, NM(2414), SITE(168785), t259092, uint32_t(1)); }); }); truthy(t259096) ? t259096 : ({ const bool t259095 = !wide4_105030; !t259095 ? Value(t259095) : ({ const Value t259093 = get(get(global(NM(5), SITE(168786)), NM(6), SITE(168787)), NM(18), SITE(168788)); ({ const Value t259094[] = {TX(1828)}; invoke(t259093, NM(2414), SITE(168789), t259094, uint32_t(1)); }); }); }); }); Value open11_105034 = ({ const bool t259097 = wide4_105030; !t259097 ? Value(t259097) : call(G.roomy_70, undefined, nullptr, uint32_t(0)); });
return ({ const Value t259125 = made(SHAPE(2507), {Value(wide4_105030), hands2_105033, open11_105034, Value((truthy(({ const bool t259101 = !wide4_105030; !t259101 ? Value(t259101) : ({ const Value t259099 = get(get(global(NM(5), SITE(168792)), NM(6), SITE(168793)), NM(18), SITE(168794)); ({ const Value t259100[] = {TX(1828)}; invoke(t259099, NM(2414), SITE(168795), t259100, uint32_t(1)); }); }); })) ? ({ Value t259098 = get(f18428(TX(4872)), NM(13), SITE(168790)); (num(t259098) - num(get(r_105028, NM(13), SITE(168791)))); }) : 0.0)), (truthy(open11_105034) ? add(({ Value t259102 = get(f18428(TX(13933)), NM(12), SITE(168796)); add(t259102, call(G.block_73, undefined, nullptr, uint32_t(0))); }), Value(12.0)) : Value(0.0)), Value((wide4_105030 ? ({ double t259105 = ({ Value t259103 = global(NM(10), SITE(168797)); (num(t259103) - num(get(f18428(TX(13931)), NM(1949), SITE(168798)))); }); (t259105 + (truthy(({ const Value t259104 = open11_105034; !truthy(t259104) ? t259104 : hands2_105033; })) ? 58.0 : 96.0)); }) : 0.0)), Value((wide4_105030 ? ({ Value t259108 = global(NM(10), SITE(168799)); (num(t259108) - num((truthy(({ const Value t259107 = open11_105034; !truthy(t259107) ? t259107 : hands2_105033; })) ? add(get(f18428(TX(13931)), NM(1949), SITE(168800)), Value(5.0)) : Value(({ Value t259106 = get(f18428(TX(13934)), NM(13), SITE(168801)); (num(t259106) - (less(get(G.HUD_66, NM(249), SITE(168802)), Value(2.0), 1) ? 10.0 : 5.0)); }))))); }) : 0.0)), Value((wide4_105030 ? (less(get(G.HUD_66, NM(249), SITE(168806)), Value(2.0), 1) ? 0.62 : ({ double t259112 = ({ Value t259111 = ({ const Value t259109 = get(f18428(TX(13935)), NM(13), SITE(168803)); truthy(t259109) ? t259109 : get(f18428(TX(13933)), NM(13), SITE(168804)); }); (num(t259111) - (truthy(({ const Value t259110 = hands2_105033; truthy(t259110) ? t259110 : open11_105034; })) ? 14.0 : 24.0)); }); (t259112 / num(global(NM(10), SITE(168805)))); })) : 0.0)), (wide4_105030 ? add(get(f18428(TX(13931)), NM(12), SITE(168807)), Value(2.0)) : Value((full_105029 ? 14.0 : 8.0))), Value((wide4_105030 ? (({ Value t259113 = global(NM(9), SITE(168808)); (num(t259113) - num(get(f18428(TX(13931)), NM(327), SITE(168809)))); }) + 2.0) : (full_105029 ? 14.0 : 8.0))), (wide4_105030 ? f18428(TX(13933)) : null), Value((truthy(({ const bool t259115 = full_105029; !t259115 ? Value(t259115) : car3_105032; })) ? ({ Value t259114 = get(car3_105032, NM(1949), SITE(168810)); (num(t259114) - num(get(r_105028, NM(13), SITE(168811)))); }) : 0.0)), (((wide4_105030 || !truthy(get(G.HUD_66, NM(216), SITE(168823)))) || !truthy(call(G.band_76, undefined, nullptr, uint32_t(0)))) ? Value(0.0) : (truthy(call(G.few_77, undefined, nullptr, uint32_t(0))) ? Value(Jmax(0.0, (({ Value t259116 = get(r_105028, NM(1949), SITE(168812)); (num(t259116) - num(get(f18428(TX(13935)), NM(13), SITE(168813)))); }) - 8.0))) : (truthy(hands2_105033) ? ({ Value t259122 = ({ const Value t259117[] = {({ const Value t259121 = get(({ const Value t259118[] = {({ const Value t259119 = global(NM(5), SITE(168816)); ({ const Value t259120[] = {TX(4954)}; invoke(t259119, NM(2437), SITE(168817), t259120, uint32_t(1)); }); })}; call(global(NM(2485), SITE(168815)), undefined, t259118, uint32_t(1)); }), NM(2539), SITE(168818)); truthy(t259121) ? t259121 : Value(0.0); })}; call(global(NM(259), SITE(168814)), undefined, t259117, uint32_t(1)); }); add(t259122, Value((less(global(NM(10), SITE(168819)), Value(680.0), 1) ? 34.0 : 28.0))); }) : Value(Jmax(0.0, ({ double t259124 = ({ Value t259123 = get(r_105028, NM(1949), SITE(168820)); (num(t259123) - num(get(f18428(TX(4820)), NM(13), SITE(168821)))); }); (t259124 + (less(global(NM(10), SITE(168822)), Value(680.0), 1) ? 12.0 : 8.0)); }))))))}); set(self, NM(3642), t259125, SITE(168824)); t259125; });
}
// level2 156699
Value w18456(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value x_105038 = c.fn->held_()[0]; const Value FUEL0_105082 = c.fn->held_()[1]; const Value t_105037 = c.fn->held_()[2];  Value X_105201 = c[0]; Value Y_105202 = c[1]; 
Value W9_105203 = get(({ const Value t259836 = x_105038; ({ const Value t259837[] = {FUEL0_105082}; invoke(t259836, NM(28), SITE(169695), t259837, uint32_t(1)); }); }), NM(29), SITE(169696));
(void)({ const Value t259838 = TX(14433); set(x_105038, NM(27), t259838, SITE(169697)); t259838; });
(void)({ const Value t259839 = x_105038; ({ const Value t259840[] = {X_105201, add(Y_105202, Value(4.0)), W9_105203, Value(2.5)}; invoke(t259839, NM(46), SITE(169698), t259840, uint32_t(4)); }); });
(void)({ const Value t259841 = TX(12); set(x_105038, NM(27), t259841, SITE(169699)); t259841; });
(void)({ const Value t259842 = x_105038; ({ const Value t259843[] = {X_105201, add(Y_105202, Value(4.0)), Value((num(W9_105203) * num(({ const Value t259844[] = {Value(({ Value t259846 = get(t_105037, NM(2447), SITE(169700)); (num(t259846) / num(({ const Value t259845 = get(self, NM(548), SITE(169701)); truthy(t259845) ? t259845 : get(t_105037, NM(2447), SITE(169702)); }))); }))}; call(G.clamp27_4975, undefined, t259844, uint32_t(1)); })))), Value(2.5)}; invoke(t259842, NM(46), SITE(169703), t259843, uint32_t(4)); }); });
return undefined;
}
// partsOf2 158358
Value w18621(const Call& c) { Globals& G = *now_; (void)c;     Value k_105846 = c[0]; 
return ({ const Value t261405 = get(element(G.KITS_122, k_105846), NM(789), SITE(171037)); ({ const Value t261406[] = {Value(function(w18622, "", 2, {}, 2)), Value(0.0)}; invoke(t261405, NM(470), SITE(171038), t261406, uint32_t(2)); }); });
}
// ask 158942
Value w18654(const Call& c) { (void)c;      
return listed({TX(14673), listed({listed({TX(1558), TX(14674), TX(14675)}), listed({TX(2855), TX(14676), TX(14677)})})});
}
// act 159231
Value w18745(const Call& c) { (void)c;     Value x_105961 = c[0]; 
(void)({ const double t261468 = 1.0; set(get(x_105961, NM(202), SITE(171153)), NM(2081), Value(t261468), SITE(171154)); t261468; });
return undefined;
}
// act 159622
Value w18854(const Call& c) { (void)c;     Value x_106077 = c[0]; Value k_106078 = c[1]; Value D10_106079 = c[2]; 
(void)({ Value t261568 = get(x_106077, NM(202), SITE(171350)); ({ const double t261567 = (truthy(({ const Value t261566 = get(get(x_106077, NM(202), SITE(171348)), NM(2080), SITE(171349)); truthy(t261566) ? t261566 : Value(!equal(k_106078, TX(2557))); })) ? 1.0 : 0.0); set(t261568, NM(2080), Value(t261567), SITE(171351)); t261567; }); });
if (!equal(k_106078, TX(2557))) {
(void)({ const Value t261569 = D10_106079; ({ const Value t261570[] = {get(x_106077, NM(78), SITE(171352))}; invoke(t261569, NM(2165), SITE(171353), t261570, uint32_t(1)); }); });
}
return undefined;
}
// none 159647
Value w18866(const Call& c) { (void)c;      
return TX(15523);
}
// tease 159663
Value w18872(const Call& c) { (void)c;      
return TX(15536);
}
// lines 159664
Value w18873(const Call& c) { Globals& G = *now_; (void)c;     Value x_106085 = c[0]; 
return listed({listed({TX(2), TX(15537)}), listed({TX(2527), TX(15538), TX(14612)}), listed({TX(14581), TX(15539), TX(14702)}), listed({TX(3045), TX(15540), TX(14606)}), listed({TX(2), (truthy(({ const Value t261572[] = {x_106085}; call(G.comes_5038, undefined, t261572, uint32_t(1)); })) ? TX(15541) : TX(15542))}), listed({TX(2957), TX(15543), TX(2455)}), listed({TX(2), (truthy(get(get(x_106085, NM(202), SITE(171356)), NM(765), SITE(171357))) ? TX(15544) : TX(15545))})});
}
// function 159741
Value w18903(const Call& c) { (void)c;     Value x_106115 = c[0]; 
return Value((less(get(x_106115, NM(146), SITE(171416)), Value(2.0), 1) && less(get(x_106115, NM(146), SITE(171417)), Value(19.0), 0)));
}
// function 159745
Value w18906(const Call& c) { (void)c;     Value x_106118 = c[0]; 
return Value(!truthy(({ Value t261600; t261600 = ({ const Value t261601 = get(x_106118, NM(202), SITE(171421)); if (t261601.none()) goto L261599; get(t261601, NM(2080), SITE(171422)); }); L261599: t261600; })));
}
// SATURDAY 160165
Value w18951(const Call& c) { (void)c;     Value w_106207 = c[0]; 
return ((Jmod(num(w_106207), 2.0) == 0.0) ? ((equal(w_106207, Value(8.0)) || equal(w_106207, Value(16.0))) ? listed({TX(856), TX(3327)}) : listed({TX(856)})) : ({ const Value t261725 = element(made(SHAPE(2539), {listed({TX(3236)}), listed({TX(3098)}), listed({TX(3236), TX(2523)}), listed({TX(3236), TX(3098)}), listed({TX(3236)}), listed({TX(3243), TX(3098)}), listed({TX(3236)}), listed({TX(3236), TX(3098), TX(2523)}), listed({TX(3236), TX(3351)}), listed({TX(3297), TX(3243)})}), w_106207); truthy(t261725) ? t261725 : listed({TX(3236)}); }));
}
// baseOf2 160273
Value w18970(const Call& c) { Globals& G = *now_; (void)c;     Value i_106237 = c[0]; 
Value c2_106238 = element(G.CARS4_5070, i_106237);
return made(SHAPE(2541), {get(c2_106238, NM(1996), SITE(171510)), get(c2_106238, NM(113), SITE(171511)), get(c2_106238, NM(2095), SITE(171512)), get(c2_106238, NM(1998), SITE(171513)), get(c2_106238, NM(2094), SITE(171514))});
}
// newPrice 160298
Value w18977(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106259 = c[0]; Value i_106260 = c[1]; 
return ({ const Value t261801[] = {Value((num(({ Value t261804 = ({ Value t261803 = get(element(G.CARS4_5070, i_106260), NM(2094), SITE(171530)); add(t261803, Value((0.14 * num(({ Value t261802 = get(element(G.CARS4_5070, i_106260), NM(1996), SITE(171531)); add(t261802, get(element(G.CARS4_5070, i_106260), NM(113), SITE(171532))); }))))); }); add(t261804, Value((0.2 * num(get(element(G.CARS4_5070, i_106260), NM(2095), SITE(171533)))))); })) * 1.28))}; call(G.round52_5060, undefined, t261801, uint32_t(1)); });
}
// week 161056
Value w19177(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106521 = c[0]; 
(void)({ const Value t262303[] = {s2_106521}; call(G.free2_5247, undefined, t262303, uint32_t(1)); });
Value l_106522 = f5419(s2_106521);
for (Walk t262304(get(l_106522, NM(2168), SITE(171912))); t262304.next();) { Value id_106523 = t262304.now();
(void)({ const Value t262305 = G.A2_5250; ({ const Value t262306[] = {s2_106521, id_106523}; invoke(t262305, NM(2056), SITE(171913), t262306, uint32_t(2)); }); });
}
{ double k_106524 = 0.0;
for (; ({ double t262308 = k_106524; less(Value(t262308), get(l_106522, NM(2102), SITE(171914)), 0); }); (k_106524 = (k_106524 + 1.0))) {
(void)({ const Value t262309 = G.A2_5250; ({ const Value t262310[] = {s2_106521}; invoke(t262309, NM(272), SITE(171915), t262310, uint32_t(1)); }); });
} }
(void)f5509(s2_106521);
return undefined;
}
// horn 161313
Value w19215(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106637 = c[0]; Value id_106638 = c[1]; Value n3_106639 = c[2]; 
(void)({ const Value t262749[] = {s2_106637}; call(G.free2_5247, undefined, t262749, uint32_t(1)); });
Value c2_106640 = ({ const Value t262750[] = {s2_106637, id_106638}; call(G.own8_5174, undefined, t262750, uint32_t(2)); }); Value h4_106641 = ({ const Value t262751[] = {Value(num(n3_106639))}; call(G.hornAt_5186, undefined, t262751, uint32_t(1)); });
(void)({ const Value t262752[] = {({ const Value t262756 = ({ const Value t262753 = c2_106640; !truthy(t262753) ? t262753 : Value(!truthy(get(c2_106640, NM(1995), SITE(172247)))); }); !truthy(t262756) ? t262756 : Value(({ Value t262755 = get(c2_106640, NM(581), SITE(172248)); less(t262755, ({ const Value t262754[] = {s2_106637}; call(G.stamp2_5173, undefined, t262754, uint32_t(1)); }), 2); })); }), TX(2883)}; call(G.need2_5246, undefined, t262752, uint32_t(2)); });
(void)({ const Value t262757[] = {({ const Value t262761 = h4_106641; !truthy(t262761) ? t262761 : ({ const Value t262759 = ({ const Value t262758[] = {get(c2_106640, NM(141), SITE(172249))}; call(G.hornsFor_5188, undefined, t262758, uint32_t(1)); }); ({ const Value t262760[] = {h4_106641}; invoke(t262759, NM(306), SITE(172250), t262760, uint32_t(1)); }); }); }), TX(15713)}; call(G.need2_5246, undefined, t262757, uint32_t(2)); });
(void)({ const Value t262762[] = {Value(({ Value t262763 = get(c2_106640, NM(939), SITE(172251)); !equal(t262763, get(h4_106641, NM(146), SITE(172252))); })), TX(15714)}; call(G.need2_5246, undefined, t262762, uint32_t(2)); });
(void)({ const Value t262765 = s2_106637; Value t262764 = get(t262765, NM(3193), SITE(172253)); if (!truthy(t262764)) { t262764 = Value(array()); set(t262765, NM(3193), t262764, SITE(172254)); } t262764; });
Value k_106642 = ({ const Value t262766 = get(s2_106637, NM(3193), SITE(172255)); ({ const Value t262767[] = {get(h4_106641, NM(146), SITE(172256))}; invoke(t262766, NM(383), SITE(172257), t262767, uint32_t(1)); }); });
if (less(k_106642, Value(0.0), 0)) {
{
(void)({ const Value t262768[] = {s2_106637, get(h4_106641, NM(508), SITE(172258))}; call(G.cash_5249, undefined, t262768, uint32_t(2)); });
(void)f5338(s2_106637, Value((-num(get(h4_106641, NM(508), SITE(172259))))), TX(2991));
}
} else {
(void)({ const Value t262769 = get(s2_106637, NM(3193), SITE(172260)); ({ const Value t262770[] = {k_106642, Value(1.0)}; invoke(t262769, NM(344), SITE(172261), t262770, uint32_t(2)); }); });
}
if (truthy(({ const Value t262771[] = {c2_106640}; call(G.hornOf_5187, undefined, t262771, uint32_t(1)); }))) {
(void)({ const Value t262772 = get(s2_106637, NM(3193), SITE(172262)); ({ const Value t262773[] = {get(c2_106640, NM(939), SITE(172263))}; invoke(t262772, NM(2), SITE(172264), t262773, uint32_t(1)); }); });
}
(void)({ const Value t262774 = get(h4_106641, NM(146), SITE(172265)); set(c2_106640, NM(939), t262774, SITE(172266)); t262774; });
if (less(k_106642, Value(0.0), 0)) {
(void)({ const Value t262775[] = {s2_106637, (truthy(get(h4_106641, NM(2146), SITE(172275))) ? ({ const Value t262776[] = {s2_106637, TX(15715), listed({glue({get(h4_106641, NM(65), SITE(172267)), TX(15716), ({ const Value t262777[] = {get(c2_106640, NM(141), SITE(172268))}; call(G.the_5080, undefined, t262777, uint32_t(1)); }), TX(2834), ({ const Value t262778[] = {get(h4_106641, NM(508), SITE(172269))}; call(G.money_5059, undefined, t262778, uint32_t(1)); }), TX(15717)}), glue({TX(15718), ({ const Value t262779[] = {get(h4_106641, NM(65), SITE(172270))}; call(G.low6_5134, undefined, t262779, uint32_t(1)); }), TX(15719)})})}; call(G.say3_5068, undefined, t262776, uint32_t(3)); }) : ({ const Value t262780[] = {s2_106637, TX(648), listed({glue({TX(15720), ({ const Value t262781[] = {get(c2_106640, NM(141), SITE(172271))}; call(G.the_5080, undefined, t262781, uint32_t(1)); }), TX(2837), ({ const Value t262782[] = {get(h4_106641, NM(65), SITE(172272))}; call(G.low6_5134, undefined, t262782, uint32_t(1)); }), TX(15721)}), glue({get(h4_106641, NM(65), SITE(172273)), TX(2753), ({ const Value t262783[] = {get(h4_106641, NM(508), SITE(172274))}; call(G.money_5059, undefined, t262783, uint32_t(1)); }), TX(15722)})})}; call(G.say3_5068, undefined, t262780, uint32_t(3)); }))}; call(G.note_5136, undefined, t262775, uint32_t(2)); });
}
return undefined;
}
// function 161654
Value w19248(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106713 = c.fn->held_()[0];  Value c3_106741 = c[0]; 
return ({ const Value t263307 = ({ const Value t263304[] = {s2_106713, c3_106741}; call(G.fit2_5238, undefined, t263304, uint32_t(2)); }); !truthy(t263307) ? t263307 : ({ const Value t263305 = get(c3_106741, NM(1992), SITE(172636)); ({ const Value t263306[] = {Value(function(w19249, "", 1, {}, 2))}; invoke(t263305, NM(56), SITE(172637), t263306, uint32_t(1)); }); }); });
}
// function 162099
Value w19309(const Call& c) { Globals& G = *now_; (void)c;   const double mine5_106869 = num(c.fn->held_()[0]);  Value i2_106872 = c[0]; 
return ({ const Value t263622 = ({ const Value t263621 = element(G.T4_5075, i2_106872); !truthy(t263621) ? t263621 : Value(((num(element(get(element(G.T4_5075, i2_106872), NM(1938), SITE(172922)), 2.0)) / mine5_106869) > 0.9)); }); !truthy(t263622) ? t263622 : Value(((num(element(get(element(G.T4_5075, i2_106872), NM(1938), SITE(172923)), 2.0)) / mine5_106869) < 1.3)); });
}
// renamed 162850
Value w19325(const Call& c) { Globals& G = *now_; (void)c;     Value v_106912 = c[0]; 
return (equal(Value(kindOf(v_106912)), TX(112)) ? ({ const Value t263691 = G.WAS_5300; ({ const Value t263692[] = {Value(function(w19326, "", 2, {}, 2)), v_106912}; invoke(t263691, NM(470), SITE(172982), t263692, uint32_t(2)); }); }) : (truthy(({ const Value t263702 = global(NM(175), SITE(172989)); ({ const Value t263703[] = {v_106912}; invoke(t263702, NM(1504), SITE(172990), t263703, uint32_t(1)); }); })) ? ({ const Value t263693 = v_106912; ({ const Value t263694[] = {G.renamed_5301}; invoke(t263693, NM(16), SITE(172983), t263694, uint32_t(1)); }); }) : (truthy(({ const Value t263701 = v_106912; !truthy(t263701) ? t263701 : Value(equal(Value(kindOf(v_106912)), TX(114))); })) ? ({ const Value t263695 = global(NM(51), SITE(172984)); ({ const Value t263696[] = {({ const Value t263699 = ({ const Value t263697 = global(NM(51), SITE(172985)); ({ const Value t263698[] = {v_106912}; invoke(t263697, NM(52), SITE(172986), t263698, uint32_t(1)); }); }); ({ const Value t263700[] = {Value(function(w19327, "", 1, {}, 2))}; invoke(t263699, NM(16), SITE(172987), t263700, uint32_t(1)); }); })}; invoke(t263695, NM(642), SITE(172988), t263696, uint32_t(1)); }); }) : v_106912)));
}
// function 162901
Value w19331(const Call& c) { (void)c;     Value c2_106924 = c[0]; 
return get(c2_106924, NM(141), SITE(173008));
}
// function 162998
Value w19359(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106968 = c.fn->held_()[0];  Value o_106979 = c[0]; Value k_106980 = c[1]; 
return ({ const Value t263922[] = {({ const Value t263923[] = {get(o_106979, NM(1543), SITE(173251))}; call(G.cap3_5133, undefined, t263923, uint32_t(1)); }), listed({TX(15953), k_106980}), made(SHAPE(2573), {get(o_106979, NM(664), SITE(173252)), glue({get(o_106979, NM(39), SITE(173253)), TX(15755), get(o_106979, NM(1013), SITE(173254)), TX(15954), ({ const Value t263924[] = {Value(({ Value t263925 = get(o_106979, NM(1007), SITE(173255)); (num(t263925) - num(get(o_106979, NM(664), SITE(173256)))); }))}; call(G.money_5059, undefined, t263924, uint32_t(1)); }), TX(15955)}), (less(lengthOf(get(s2_106968, NM(2008), SITE(173257)), SITE(173258)), Value(2.0), 3) ? TX(15750) : TX(2))})}; call(G.ch_5316, undefined, t263922, uint32_t(3)); });
}
// rented 163131
Value w19448(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107153 = c[0]; 
Value c2_107154 = get(s2_107153, NM(2105), SITE(174168));
if (!truthy(c2_107154)) {
return ({ const Value t264841 = G.V4_5324; ({ const Value t264842[] = {s2_107153}; invoke(t264841, NM(1981), SITE(174169), t264842, uint32_t(1)); }); });
}
Value k_107155 = ({ Value t264843 = G.CARS4_5070; element(t264843, get(c2_107154, NM(141), SITE(174170))); }); Value l_107156 = ({ const Value t264848 = ({ const Value t264846 = ({ const Value t264844 = f5437(s2_107153); ({ const Value t264845[] = {Value(function(w19449, "", 1, {s2_107153}, 2))}; invoke(t264844, NM(16), SITE(174171), t264845, uint32_t(1)); }); }); ({ const Value t264847[] = {Value(function(w19450, "", 1, {}, 2))}; invoke(t264846, NM(53), SITE(174172), t264847, uint32_t(1)); }); }); ({ const Value t264849[] = {Value(function(w19451, "", 2, {}, 2))}; invoke(t264848, NM(68), SITE(174173), t264849, uint32_t(1)); }); });
return made(SHAPE(2617), {TX(16249), glue({({ const Value t264850[] = {get(c2_107154, NM(141), SITE(174174))}; call(G.carName_5076, undefined, t264850, uint32_t(1)); }), TX(16002)}), glue({TX(16250), ({ const Value t264851[] = {get(c2_107154, NM(2106), SITE(174175))}; call(G.money_5059, undefined, t264851, uint32_t(1)); }), TX(3564), (truthy(get(c2_107154, NM(2220), SITE(174177))) ? glue({TX(231), ({ const Value t264852[] = {get(c2_107154, NM(2220), SITE(174176))}; call(G.money_5059, undefined, t264852, uint32_t(1)); }), TX(16251)}) : TX(2))}), get(c2_107154, NM(141), SITE(174178)), ({ const Value t264853[] = {c2_107154}; call(G.coatOf_5149, undefined, t264853, uint32_t(1)); }), listed({listed({TX(16252), Value(toStr(get(k_107155, NM(422), SITE(174179))))}), listed({TX(16253), glue({({ const Value t264854[] = {({ const Value t264855[] = {c2_107154}; call(G.expected_5167, undefined, t264855, uint32_t(1)); })}; call(G.sec5_5061, undefined, t264854, uint32_t(1)); }), TX(2756)})}), listed({TX(2732), ({ const Value t264856[] = {get(c2_107154, NM(1917), SITE(174180))}; call(G.cond_5315, undefined, t264856, uint32_t(1)); })}), listed({TX(2750), ({ const Value t264857[] = {get(c2_107154, NM(1924), SITE(174181))}; call(G.cond_5315, undefined, t264857, uint32_t(1)); })}), listed({TX(2765), glue({Value(Jround(num(get(get(c2_107154, NM(1755), SITE(174182)), NM(12), SITE(174183))))), TX(4881)})})}), listed({TX(2964)}), listed({made(SHAPE(751), {TX(16254), (truthy(lengthOf(l_107156, SITE(174184))) ? TX(2) : TX(16255)), ({ const Value t264858 = l_107156; ({ const Value t264859[] = {Value(function(w19452, "", 2, {s2_107153}, 2))}; invoke(t264858, NM(16), SITE(174185), t264859, uint32_t(1)); }); })})})});
}
// function 163163
Value w19467(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_107187 = c.fn->held_()[0];  Value x_107196 = c[0]; 
return made(SHAPE(2624), {TX(2596), get(get(x_107196, NM(1072), SITE(174347)), NM(141), SITE(174348)), ({ const Value t265004[] = {get(x_107196, NM(1072), SITE(174349))}; call(G.coatOf_5149, undefined, t265004, uint32_t(1)); }), ({ const Value t265005[] = {get(get(x_107196, NM(1072), SITE(174350)), NM(141), SITE(174351))}; call(G.carName_5076, undefined, t265005, uint32_t(1)); }), glue({({ const Value t265006[] = {get(x_107196, NM(547), SITE(174352))}; call(G.money_5059, undefined, t265006, uint32_t(1)); }), TX(2753), get(({ Value t265007 = G.CARS4_5070; element(t265007, get(get(x_107196, NM(1072), SITE(174353)), NM(141), SITE(174354))); }), NM(422), SITE(174355)), TX(2834), (({ Value t265008 = get(x_107196, NM(547), SITE(174357)); less(t265008, get(s2_107187, NM(1966), SITE(174358)), 1); }) ? TX(16266) : get(x_107196, NM(131), SITE(174356)))}), listed({({ const Value t265009[] = {({ const Value t265010[] = {get(get(x_107196, NM(1072), SITE(174359)), NM(141), SITE(174360))}; call(G.carName_5076, undefined, t265010, uint32_t(1)); }), listed({TX(3704), get(x_107196, NM(50), SITE(174361))})}; call(G.go_5317, undefined, t265009, uint32_t(2)); })})});
}
// waiting 163221
Value w19496(const Call& c) { Globals& G = *now_; (void)c;     Value s2_107243 = c[0]; 
return ({ const Value t265153 = G.TALE_5326; ({ const Value t265154[] = {s2_107243}; invoke(t265153, NM(2066), SITE(174508), t265154, uint32_t(1)); }); });
}
// slip 163527
Value w19554(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_107403 = c[0]; Value t_107404 = c[1]; 
const Value t265615 = get(self, NM(3636), SITE(175128)); needObject(t265615); Value S37_107405 = get(t265615, NM(766), SITE(175129)); Value r_107406 = get(S37_107405, NM(1847), SITE(175130)); Value run9_107407 = get(r_107406, NM(362), SITE(175131)); Value res_107408 = ({ const Value t265616 = self; ({ const Value t265617[] = {t_107404}; invoke(t265616, NM(2417), SITE(175132), t265617, uint32_t(1)); }); }); Value o_107409 = ({ const Value t265618 = self; ({ const Value t265619[] = {res_107408}; invoke(t265618, NM(2086), SITE(175133), t265619, uint32_t(1)); }); }); Value th2_107410 = get(run9_107407, NM(2061), SITE(175134)); Value y_107411 = ({ const Value t265621 = ({ const Value t265620 = get(run9_107407, NM(2131), SITE(175135)); !truthy(t265620) ? t265620 : Value(!truthy(get(run9_107407, NM(572), SITE(175136)))); }); !truthy(t265621) ? t265621 : get(run9_107407, NM(2132), SITE(175137)); }); Value w_107412 = ({ const Value t265624 = o_107409; !truthy(t265624) ? t265624 : ({ Value t265623 = ({ Value t265622 = G.WHY_5333; element(t265622, get(o_107409, NM(2133), SITE(175138))); }); element(t265623, (truthy(get(o_107409, NM(299), SITE(175139))) ? 0.0 : 1.0)); }); });
if (!truthy(get(r_107406, NM(2409), SITE(175140)))) {
(void)({ const Value t265625 = self; ({ const Value t265626[] = {r_107406, res_107408}; invoke(t265625, NM(444), SITE(175141), t265626, uint32_t(2)); }); });
}
(void)({ const Value t265676 = glue({TX(4844), (truthy(o_107409) ? (truthy(get(o_107409, NM(299), SITE(175143))) ? TX(3569) : glue({({ const Value t265627[] = {get(th2_107410, NM(65), SITE(175142))}; call(G.h2_5331, undefined, t265627, uint32_t(1)); }), TX(16396)})) : (looseEqual(get(res_107408, NM(2130), SITE(175147)), null) ? TX(4831) : (less(get(res_107408, NM(1508), SITE(175146)), Value(0.0), 0) ? glue({({ const Value t265628[] = {get(res_107408, NM(2130), SITE(175144))}; call(G.f_5330, undefined, t265628, uint32_t(1)); }), TX(16397)}) : ({ const Value t265629[] = {get(res_107408, NM(2130), SITE(175145))}; call(G.f_5330, undefined, t265629, uint32_t(1)); })))), TX(2720), (truthy(o_107409) ? glue({TX(2780), w_107412, (truthy(({ const Value t265631 = regex(TX(16398), ""); ({ const Value t265632[] = {w_107412}; invoke(t265631, NM(231), SITE(175149), t265632, uint32_t(1)); }); })) ? glue({TX(231), ({ const Value t265630[] = {get(o_107409, NM(2134), SITE(175148))}; call(G.f_5330, undefined, t265630, uint32_t(1)); }), TX(2756)}) : TX(2)), TX(16399)}) : TX(2)), (less(get(res_107408, NM(2060), SITE(175152)), Value(0.0), 1) ? glue({TX(16400), ({ const Value t265633[] = {({ const Value t265634 = get(r_107406, NM(1254), SITE(175150)); truthy(t265634) ? t265634 : glue({TX(3429), Value(Jround(num(get(res_107408, NM(2060), SITE(175151))))), TX(3430)}); })}; call(G.h2_5331, undefined, t265633, uint32_t(1)); }), TX(2722)}) : TX(2)), (truthy(({ const Value t265638 = get(get(S37_107405, NM(2396), SITE(175156)), NM(602), SITE(175157)); !truthy(t265638) ? t265638 : Value((!looseEqual(get(res_107408, NM(2130), SITE(175158)), null) || less(get(res_107408, NM(1508), SITE(175159)), Value(0.0), 0))); })) ? ({ const Value t265636 = glue({TX(16401), ({ const Value t265635[] = {get(res_107408, NM(1508), SITE(175153)), Value(equal(get(run9_107407, NM(291), SITE(175154)), TX(3407)))}; call(G.startWord_5334, undefined, t265635, uint32_t(2)); }), TX(2722)}); ({ const Value t265637[] = {regex(TX(16402), ""), TX(2)}; invoke(t265636, NM(1573), SITE(175155), t265637, uint32_t(2)); }); }) : TX(2)), TX(16403), (truthy(th2_107410) ? glue({TX(16404), ({ const Value t265639[] = {get(th2_107410, NM(65), SITE(175160))}; call(G.h2_5331, undefined, t265639, uint32_t(1)); }), TX(16405)}) : TX(2)), TX(16406), (truthy(y_107411) ? ({ Value t265644 = ({ const Value t265640 = get(run9_107407, NM(2132), SITE(175161)); ({ const Value t265641[] = {Value(2.0)}; invoke(t265640, NM(195), SITE(175162), t265641, uint32_t(1)); }); }); f19556(TX(15926), t265644, ({ const Value t265642 = get(th2_107410, NM(2132), SITE(175163)); ({ const Value t265643[] = {Value(2.0)}; invoke(t265642, NM(195), SITE(175164), t265643, uint32_t(1)); }); }), th2_107410); }) : TX(2)), (truthy(({ const Value t265661 = ({ const Value t265658 = th2_107410; !truthy(t265658) ? t265658 : Value(!truthy(y_107411)); }); !truthy(t265661) ? t265661 : Value((std::fabs(num(({ const Value t265659 = self; ({ const Value t265660[] = {run9_107407}; invoke(t265659, NM(1001), SITE(175171), t265660, uint32_t(1)); }); }))) >= 0.05)); })) ? ({ Value t265657 = (less(({ const Value t265649 = self; ({ const Value t265650[] = {run9_107407}; invoke(t265649, NM(1001), SITE(175167), t265650, uint32_t(1)); }); }), Value(0.0), 1) ? ({ const Value t265647 = ({ const Value t265645 = self; ({ const Value t265646[] = {run9_107407}; invoke(t265645, NM(1001), SITE(175165), t265646, uint32_t(1)); }); }); ({ const Value t265648[] = {Value(2.0)}; invoke(t265647, NM(195), SITE(175166), t265648, uint32_t(1)); }); }) : TX(3491)); f19556(TX(16062), t265657, (less(({ const Value t265655 = self; ({ const Value t265656[] = {run9_107407}; invoke(t265655, NM(1001), SITE(175170), t265656, uint32_t(1)); }); }), Value(0.0), 0) ? ({ const Value t265653 = Value((-num(({ const Value t265651 = self; ({ const Value t265652[] = {run9_107407}; invoke(t265651, NM(1001), SITE(175168), t265652, uint32_t(1)); }); })))); ({ const Value t265654[] = {Value(2.0)}; invoke(t265653, NM(195), SITE(175169), t265654, uint32_t(1)); }); }) : TX(3491)), th2_107410); }) : TX(2)), ({ Value t265666 = (truthy(({ const Value t265663 = get(res_107408, NM(1508), SITE(175173)); truthy(t265663) ? t265663 : Value(!looseEqual(get(res_107408, NM(2130), SITE(175174)), null)); })) ? ({ const Value t265662[] = {get(res_107408, NM(1508), SITE(175172))}; call(G.f_5330, undefined, t265662, uint32_t(1)); }) : TX(3491)); f19556(TX(15925), t265666, ({ const Value t265665 = th2_107410; !truthy(t265665) ? t265665 : ({ const Value t265664[] = {get(th2_107410, NM(1508), SITE(175175))}; call(G.f_5330, undefined, t265664, uint32_t(1)); }); }), th2_107410); }), ({ Value t265670 = glue({TX(13988), ({ const Value t265667[] = {get(res_107408, NM(2130), SITE(175176))}; call(G.f_5330, undefined, t265667, uint32_t(1)); }), TX(6555)}); f19556(TX(5187), t265670, ({ const Value t265669 = th2_107410; !truthy(t265669) ? t265669 : glue({TX(13988), ({ const Value t265668[] = {get(th2_107410, NM(2130), SITE(175177))}; call(G.f_5330, undefined, t265668, uint32_t(1)); }), TX(6555)}); }), th2_107410); }), (truthy(y_107411) ? ({ Value t265673 = ({ Value t265671 = get(res_107408, NM(2130), SITE(175178)); f19555(t265671, get(run9_107407, NM(2132), SITE(175179))); }); f19556(TX(16407), t265673, ({ Value t265672 = get(th2_107410, NM(2130), SITE(175180)); f19555(t265672, get(th2_107410, NM(2132), SITE(175181))); }), th2_107410); }) : TX(2)), (truthy(({ const bool t265675 = !truthy(th2_107410); !t265675 ? Value(t265675) : element(get(get(S37_107405, NM(362), SITE(175184)), NM(2408), SITE(175185)), 0.0); })) ? f19556(TX(16408), ({ const Value t265674[] = {element(element(get(get(S37_107405, NM(362), SITE(175182)), NM(2408), SITE(175183)), 0.0), 0.0)}; call(G.f_5330, undefined, t265674, uint32_t(1)); }), undefined, th2_107410) : TX(2)), TX(16409)}); set(el2_107403, NM(83), t265676, SITE(175186)); t265676; });
(void)({ const bool t265677 = true; set(get(S37_107405, NM(362), SITE(175187)), NM(355), Value(t265677), SITE(175188)); t265677; });
return undefined;
}
// LIVE 164225
Value w19620(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE6_5370;
}
// function 164636
Value w19659(const Call& c) { (void)c;   const Value c2_107670 = c.fn->held_()[0];  Value p_107671 = c[0]; 
(void)({ const Value t266341 = p_107671; ({ const Value t266342[] = {Value(0.0), Value(0.0), Value(0.1), Value(0.15), TX(2702), Value(1.0), Value(0.01)}; invoke(t266341, NM(158), SITE(175859), t266342, uint32_t(7)); }); });
(void)({ const Value t266343 = p_107671; ({ const Value t266344[] = {Value(0.05), Value(0.1), Value(0.014), ((Jmod(num(get(c2_107670, NM(153), SITE(175860))), 1.6) < 0.8) ? TX(3981) : TX(16457)), Value(0.0)}; invoke(t266343, NM(143), SITE(175861), t266344, uint32_t(5)); }); });
(void)({ const Value t266345 = p_107671; ({ const Value t266346[] = {listed({listed({Value(0.05), Value(0.0)}), listed({Value(0.05), Value((-0.12))})}), TX(3849), Value(0.012)}; invoke(t266345, NM(204), SITE(175862), t266346, uint32_t(3)); }); });
(void)({ const Value t266347 = p_107671; ({ const Value t266348[] = {Value(0.025), Value((-0.24)), Value(0.05), Value(0.13), TX(14288), Value(1.0), Value(0.01)}; invoke(t266347, NM(158), SITE(175863), t266348, uint32_t(7)); }); });
return undefined;
}
// function 164752
Value w19684(const Call& c) { (void)c;   const Value t_107725 = c.fn->held_()[0];  Value q2_107728 = c[0]; 
return Value((less(t_107725, q2_107728, 0) ? ((num(q2_107728) - num(t_107725)) / 0.09) : ((num(t_107725) - num(q2_107728)) / 0.2)));
}
// lidAt 165688
Value w19822(const Call& c) { (void)c;     Value shop2_108024 = c[0]; Value x_108025 = c[1]; 
Value L3_108026 = get(get(get(shop2_108024, NM(1072), SITE(176487)), NM(1183), SITE(176488)), NM(999), SITE(176489)); Value q2_108027 = ({ const Value t267204 = L3_108026; !truthy(t267204) ? t267204 : (truthy(get(get(shop2_108024, NM(452), SITE(176492)), NM(727), SITE(176493))) ? get(L3_108026, NM(677), SITE(176490)) : get(L3_108026, NM(1318), SITE(176491))); });
Value y_108028 = Value(0.0); double r_108029 = 0.0;
if (truthy(q2_108027)) {
{ double n3_108030 = 1.0;
for (; ({ double t267206 = n3_108030; less(Value(t267206), lengthOf(q2_108027, SITE(176494)), 0); }); (n3_108030 = (n3_108030 + 1.0))) {
{
const Value t267207 = listOf(element(q2_108027, (n3_108030 - 1.0))); Value a2_108031 = element(t267207, 0.0); Value b_108032 = element(t267207, 1.0); const Value t267208 = listOf(element(q2_108027, n3_108030)); Value c2_108033 = element(t267208, 0.0); Value d_108034 = element(t267208, 1.0);
if ((((std::fabs((num(c2_108033) - num(a2_108031))) > 0.01) && less(x_108025, Value(Jmin(num(a2_108031), num(c2_108033))), 3)) && less(x_108025, Value(Jmax(num(a2_108031), num(c2_108033))), 2))) {
{
Value v_108035 = add(b_108032, Value(({ double t267210 = ({ double t267209 = (num(d_108034) - num(b_108032)); (t267209 * (num(x_108025) - num(a2_108031))); }); (t267210 / (num(c2_108033) - num(a2_108031))); })));
if (less(v_108035, y_108028, 1)) {
{
(void)(y_108028 = v_108035);
(void)(r_108029 = std::atan(({ double t267211 = (num(d_108034) - num(b_108032)); (t267211 / (num(c2_108033) - num(a2_108031))); })));
}
}
}
}
}
} }
}
return (less(y_108028, Value(0.3), 1) ? listed({y_108028, Value(r_108029)}) : null);
}
// function 165962
Value w19873(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108160 = c[0]; 
const Value t267522 = c2_108160; needObject(t267522); Value P15_108161 = get(t267522, NM(794), SITE(176733)); Value w_108162 = ({ const Value t267523[] = {TX(2957), get(P15_108161, NM(476), SITE(176734))}; construct(G.Way2_5384, t267523, uint32_t(2)); });
(void)({ const Value t267532 = ({ const Value t267530 = ({ const Value t267528 = ({ const Value t267526 = ({ const Value t267524 = w_108162; ({ const Value t267525[] = {Value(1.0)}; invoke(t267524, NM(801), SITE(176735), t267525, uint32_t(1)); }); }); ({ const Value t267527[] = {TX(70), Value(3.4), made(SHAPE(2668), {made(SHAPE(1444), {listed({Value(0.24), Value(0.08)}), listed({Value(0.2), Value((-0.1))}), Value(0.1)}), TX(4008)})}; invoke(t267526, NM(1066), SITE(176736), t267527, uint32_t(3)); }); }); ({ const Value t267529[] = {TX(4431), Value(2.4), made(SHAPE(927), {made(SHAPE(2669), {Value(0.14), listed({Value(0.2), Value(0.1)}), Value(0.2)})})}; invoke(t267528, NM(1066), SITE(176737), t267529, uint32_t(3)); }); }); ({ const Value t267531[] = {TX(1138), Value(1.6)}; invoke(t267530, NM(1066), SITE(176738), t267531, uint32_t(2)); }); }); invoke(t267532, NM(76), SITE(176739), nullptr, uint32_t(0)); });
return made(SHAPE(2660), {get(w_108162, NM(153), SITE(176740)), listed({listed({Value(4.0), TX(2957), TX(16595)})}), ({ const Value t267533 = G.RING_5462; ({ const Value t267534[] = {Value(function(w19874, "", 1, {}, 2))}; invoke(t267533, NM(16), SITE(176741), t267534, uint32_t(1)); }); }), Value(function(w19875, "at", 1, {w_108162, P15_108161}, 2))});
}
// function 166012
Value w19892(const Call& c) { (void)c;      
return Value(1.0);
}
// css11 166075
Value w19940(const Call& c) { (void)c;     Value c2_108204 = c[0]; Value t267664 = c[1]; if (t267664.undef()) t267664 = Value(1.0); Value a2_108205 = t267664; 
return glue({TX(94), element(c2_108204, 0.0), TX(1), element(c2_108204, 1.0), TX(1), element(c2_108204, 2.0), TX(1), a2_108205, TX(22)});
}
// machine 166641
Value w19988(const Call& c) { (void)c;     Value p_108329 = c[0]; Value t_108330 = c[1]; Value t267967 = c[2]; if (t267967.undef()) t267967 = Value(object()); Value s2_108331 = t267967; 
double j_108332 = (truthy(get(s2_108331, NM(1629), SITE(177119))) ? (std::sin((num(t_108330) * 71.0)) * 0.006) : 0.0);
(void)({ const Value t267968 = p_108329; ({ const Value t267969[] = {Value(0.3), Value(0.36), Value(0.5)}; invoke(t267968, NM(341), SITE(177120), t267969, uint32_t(3)); }); });
(void)({ const Value t267970 = p_108329; ({ const Value t267971[] = {add(({ const Value t267972 = get(s2_108331, NM(4066), SITE(177121)); truthy(t267972) ? t267972 : Value(0.0); }), Value(j_108332)), Value(0.0), Value(function(w19989, "", 1, {t_108330, s2_108331}, 2))}; invoke(t267970, NM(458), SITE(177122), t267971, uint32_t(3)); }); });
return undefined;
}
// function 167976
Value w20172(const Call& c) { (void)c;     Value p3_108811 = c[0]; 
(void)({ const Value t269471 = p3_108811; ({ const Value t269472[] = {TX(16843), TX(4306)}; invoke(t269471, NM(248), SITE(178099), t269472, uint32_t(2)); }); });
(void)({ const Value t269473 = p3_108811; ({ const Value t269474[] = {Value((-0.16)), Value(0.4), Value(0.13), Value(0.07), TX(16844), Value(0.0)}; invoke(t269473, NM(247), SITE(178100), t269474, uint32_t(6)); }); });
(void)({ const Value t269475 = p3_108811; ({ const Value t269476[] = {TX(16845), TX(4306)}; invoke(t269475, NM(248), SITE(178101), t269476, uint32_t(2)); }); });
(void)({ const Value t269477 = p3_108811; ({ const Value t269478[] = {Value(0.5), Value(0.53), Value(0.012), TX(1796), Value(0.0)}; invoke(t269477, NM(143), SITE(178102), t269478, uint32_t(5)); }); });
return undefined;
}
// function 171307
Value w20594(const Call& c) { (void)c;     Value p2_109992 = c[0]; 
for (Walk t272784(listed({Value(0.03), Value(0.022), Value(0.014)})); t272784.next();) { Value r_109993 = t272784.now();
(void)({ const Value t272785 = p2_109992; ({ const Value t272786[] = {Value(0.0), Value(0.0), Value((num(r_109993) * 0.72)), r_109993, Value(0.0), TX(16973), Value(0.006)}; invoke(t272785, NM(247), SITE(181005), t272786, uint32_t(7)); }); });
}
return undefined;
}
// lid5 171836
Value w20700(const Call& c) { Globals& G = *now_; (void)c;     Value p_110237 = c[0]; Value h4_110238 = c[1]; 
(void)({ const Value t273357 = p_110237; ({ const Value t273358[] = {glue({TX(260), Value(((-0.17) * num(h4_110238))), TX(17029), Value((0.2 * num(h4_110238))), TX(231), Value((0.17 * num(h4_110238))), TX(6916)}), TX(17030), G.INK16_5712, Value(0.006)}; invoke(t273357, NM(248), SITE(181531), t273358, uint32_t(4)); }); });
(void)({ const Value t273359 = p_110237; ({ const Value t273360[] = {Value(0.0), Value((0.14 * num(h4_110238))), Value((0.03 * num(h4_110238))), TX(16682), G.INK16_5712, Value(0.005)}; invoke(t273359, NM(143), SITE(181532), t273360, uint32_t(6)); }); });
return undefined;
}
// page2 171920
Value w20706(const Call& c) { (void)c;     Value p_110252 = c[0]; Value x_110253 = c[1]; Value y_110254 = c[2]; Value d_110255 = c[3]; Value u_110256 = c[4]; 
(void)({ const Value t273389 = p_110252; ({ const Value t273390[] = {Value((num(x_110253) - 3.0)), Value((num(y_110254) - 1.3)), Value(6.0), Value(4.0), TX(17032), Value(0.0)}; invoke(t273389, NM(158), SITE(181550), t273390, uint32_t(6)); }); });
(void)({ const Value t273391 = p_110252; ({ const Value t273392[] = {x_110253, y_110254, Value(function(w20707, "", 1, {d_110255, u_110256}, 2)), Value((-0.03))}; invoke(t273391, NM(458), SITE(181551), t273392, uint32_t(4)); }); });
return undefined;
}
// function 172521
Value w20793(const Call& c) { Globals& G = *now_; (void)c;     Value p2_110553 = c[0]; 
(void)({ const Value t274193 = p2_110553; ({ const Value t274194[] = {Value(0.0), Value(0.0), Value(0.13), Value((M_PI * 1.12)), add(Value((M_PI * 1.88)), G.TAU81_5738), TX(1783), Value(0.035)}; invoke(t274193, NM(196), SITE(182044), t274194, uint32_t(7)); }); });
return undefined;
}
// bale 172524
Value f20794(double a2_110554, double y_110555, Value p_110532, Value R5_110534) { 
(void)({ const Value t274195 = p_110532; ({ const Value t274196[] = {Value(a2_110554), Value(y_110555), Value(0.92), Value(0.46), ({ const Value t274197 = p_110532; ({ const Value t274198[] = {Value(0.0), Value((y_110555 + 0.46)), Value(0.0), Value(y_110555), listed({Value(0.0), TX(17144)}), listed({Value(1.0), TX(17145)})}; invoke(t274197, NM(266), SITE(182045), t274198, uint32_t(6)); }); }), Value(1.0), Value(0.04)}; invoke(t274195, NM(158), SITE(182046), t274196, uint32_t(7)); }); });
{ double i_110556 = 0.0;
for (; (i_110556 < 26.0); (i_110556 = (i_110556 + 1.0))) {
{
double u_110557 = ((a2_110554 + 0.05) + (num(call(R5_110534, undefined, nullptr, uint32_t(0))) * 0.74)); double v_110558 = ((y_110555 + 0.05) + (num(call(R5_110534, undefined, nullptr, uint32_t(0))) * 0.36));
(void)({ const Value t274200 = p_110532; ({ const Value t274201[] = {listed({listed({Value(u_110557), Value(v_110558)}), listed({Value((u_110557 + 0.1)), Value((v_110558 + (0.03 * (num(call(R5_110534, undefined, nullptr, uint32_t(0))) - 0.5))))})}), TX(17146), Value(0.008)}; invoke(t274200, NM(204), SITE(182047), t274201, uint32_t(3)); }); });
}
} }
for (Walk t274202(listed({Value(0.26), Value(0.66)})); t274202.next();) { Value q2_110559 = t274202.now();
(void)({ const Value t274203 = p_110532; ({ const Value t274204[] = {listed({listed({add(Value(a2_110554), q2_110559), Value(y_110555)}), listed({add(Value(a2_110554), q2_110559), Value((y_110555 + 0.46))})}), TX(4138), Value(0.012)}; invoke(t274203, NM(204), SITE(182048), t274204, uint32_t(3)); }); });
}
return undefined;
}
// light 172561
Value w20797(const Call& c) { Globals& G = *now_; (void)c;     Value c2_110575 = c[0]; 
return Value(({ Value t274210 = ({ const Value t274209[] = {get(c2_110575, NM(153), SITE(182050)), Value(0.12), Value(0.3)}; call(G.st_5743, undefined, t274209, uint32_t(3)); }); (num(t274210) * (1.0 - (0.05 * (truthy(get(c2_110575, NM(4122), SITE(182051))) ? 1.0 : 0.0)))); }));
}
// put 173065
Value w20874(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_110869 = c[0]; 
(void)({ const Value t274985 = made(SHAPE(2789), {get(d_110869, NM(2101), SITE(182534)), get(d_110869, NM(1793), SITE(182535)), get(d_110869, NM(2038), SITE(182536)), get(d_110869, NM(3526), SITE(182537))}); set(self, NM(248), t274985, SITE(182538)); t274985; });
(void)({ const Value t274986 = get(d_110869, NM(2231), SITE(182539)); set(self, NM(2231), t274986, SITE(182540)); t274986; });
for (Walk t274987(get(d_110869, NM(2231), SITE(182541))); t274987.next();) { Value s2_110870 = t274987.now();
(void)({ Value t274990 = ({ Value t274988 = get(self, NM(4115), SITE(182544)); element(t274988, get(s2_110870, NM(50), SITE(182545))); }); ({ const Value t274989 = glue({TX(13988), get(s2_110870, NM(65), SITE(182542)), TX(17252), get(s2_110870, NM(1875), SITE(182543)), TX(17253)}); set(t274990, NM(83), t274989, SITE(182546)); t274989; }); });
}
(void)({ const Value t274992 = ({ const Value t274991 = null; set(self, NM(1311), t274991, SITE(182547)); t274991; }); set(self, NM(132), t274992, SITE(182548)); t274992; });
(void)({ const Value t274993 = null; set(self, NM(1350), t274993, SITE(182549)); t274993; });
(void)({ const double t274994 = 0.0; set(self, NM(153), Value(t274994), SITE(182550)); t274994; });
(void)({ const Value t274995 = Value(object()); set(self, NM(3702), t274995, SITE(182551)); t274995; });
(void)({ const bool t274996 = false; set(self, NM(362), Value(t274996), SITE(182552)); t274996; });
(void)({ const Value t274997 = null; set(self, NM(4123), t274997, SITE(182553)); t274997; });
(void)({ const Value t274998 = made(SHAPE(2788), {TX(17245), null, Value(1.0)}); set(self, NM(709), t274998, SITE(182554)); t274998; });
(void)({ const Value t274999 = made(SHAPE(2787), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1380), t274999, SITE(182555)); t274999; });
(void)({ const Value t275000 = Value(object()); set(self, NM(4124), t275000, SITE(182556)); t275000; });
(void)({ const Value t275001 = null; set(self, NM(1072), t275001, SITE(182557)); t275001; });
(void)({ const bool t275002 = true; set(self, NM(1313), Value(t275002), SITE(182558)); t275002; });
(void)({ const Value t275003 = self; invoke(t275003, NM(2032), SITE(182559), nullptr, uint32_t(0)); });
return undefined;
}
// settle 173250
Value w20890(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t275236 = ({ const Value t275235 = self; invoke(t275235, NM(564), SITE(182787), nullptr, uint32_t(0)); }); set(self, NM(1380), t275236, SITE(182788)); t275236; });
(void)({ const double t275237 = 1.0; set(get(self, NM(709), SITE(182789)), NM(750), Value(t275237), SITE(182790)); t275237; });
for (Walk t275238(listed({TX(3086), TX(3084), TX(3085)})); t275238.next();) { Value k_110903 = t275238.now();
(void)({ Value t275240 = get(self, NM(3702), SITE(182792)); ({ const double t275239 = (equal(k_110903, get(self, NM(132), SITE(182791))) ? 1.0 : 0.0); put(t275240, k_110903, Value(t275239)); t275239; }); });
}
(void)({ const Value t275241 = self; ({ const Value t275242[] = {Value(true)}; invoke(t275241, NM(4129), SITE(182793), t275242, uint32_t(1)); }); });
return undefined;
}
// box10 173382
Value f20906(Value a2_110997, Value b_110998, Value c3_110999, Value d_111000, Value col_111001, Value x_110979) { Globals& G = *now_; 
(void)({ const Value t275483 = col_111001; set(x_110979, NM(27), t275483, SITE(183080)); t275483; });
(void)({ const Value t275484 = x_110979; ({ const Value t275485[] = {a2_110997, b_110998, c3_110999, d_111000}; invoke(t275484, NM(46), SITE(183081), t275485, uint32_t(4)); }); });
(void)({ const Value t275486 = G.INK18_5795; set(x_110979, NM(179), t275486, SITE(183082)); t275486; });
(void)({ const double t275487 = 1.0; set(x_110979, NM(183), Value(t275487), SITE(183083)); t275487; });
(void)({ const Value t275488 = x_110979; ({ const Value t275489[] = {a2_110997, b_110998, c3_110999, d_111000}; invoke(t275488, NM(389), SITE(183084), t275489, uint32_t(4)); }); });
return undefined;
}
// function 173833
Value w20954(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double h4_111269 = num(c.fn->held_()[0]); const double mouth2_111272 = num(c.fn->held_()[1]); const double rot_111270 = num(c.fn->held_()[2]);  Value p_111298 = c[0]; 
return ({ const Value t276201 = p_111298; ({ const Value t276202[] = {Value(0.0), Value(0.0), Value(function(w20955, "", 1, {Value(h4_111269), Value(mouth2_111272), self}, 2)), Value(rot_111270)}; invoke(t276201, NM(458), SITE(183649), t276202, uint32_t(4)); }); });
}
// board 174123
Value w21001(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_111430 = c[0]; 
(void)({ const Value t276466 = p_111430; ({ const Value t276467[] = {Value((-0.01)), Value((-0.024)), Value(1.02), Value(0.024), ({ const Value t276468 = p_111430; ({ const Value t276469[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.024)), listed({Value(0.0), TX(17377)}), listed({Value(0.3), TX(17378)}), listed({Value(1.0), TX(17379)})}; invoke(t276468, NM(266), SITE(183852), t276469, uint32_t(7)); }); })}; invoke(t276466, NM(158), SITE(183853), t276467, uint32_t(5)); }); });
{ double i_111431 = 0.0;
for (; (i_111431 < 9.0); (i_111431 = (i_111431 + 1.0))) {
{
Value a2_111432 = ({ const Value t276471[] = {Value(5.0), Value(i_111431)}; call(G.hash_260, undefined, t276471, uint32_t(2)); }); double l_111433 = (0.05 + (0.12 * num(({ const Value t276472[] = {Value(6.0), Value(i_111431)}; call(G.hash_260, undefined, t276472, uint32_t(2)); }))));
(void)({ const Value t276473 = p_111430; ({ const Value t276474[] = {listed({listed({a2_111432, Value(((-0.006) - (0.013 * num(({ const Value t276475[] = {Value(7.0), Value(i_111431)}; call(G.hash_260, undefined, t276475, uint32_t(2)); })))))}), listed({add(a2_111432, Value(l_111433)), Value(((-0.006) - (0.013 * num(({ const Value t276476[] = {Value(7.0), Value(i_111431)}; call(G.hash_260, undefined, t276476, uint32_t(2)); })))))})}), TX(17380), Value(0.0016)}; invoke(t276473, NM(204), SITE(183854), t276474, uint32_t(3)); }); });
}
} }
return undefined;
}
// rain 174792
Value w21090(const Call& c) { Globals& G = *now_; (void)c;     Value p_111816 = c[0]; Value t_111817 = c[1]; Value w_111818 = c[2]; Value h4_111819 = c[3]; Value n3_111820 = c[4]; Value t277446 = c[5]; if (t277446.undef()) t277446 = Value(0.0); Value seed2_111821 = t277446; 
Value x_111822 = get(p_111816, NM(7), SITE(184520));
(void)({ const Value t277447 = TX(17469); set(x_111822, NM(179), t277447, SITE(184521)); t277447; });
(void)({ const Value t277450 = ({ const Value t277448 = p_111816; ({ const Value t277449[] = {Value(0.011)}; invoke(t277448, NM(4), SITE(184522), t277449, uint32_t(1)); }); }); set(x_111822, NM(183), t277450, SITE(184523)); t277450; });
(void)({ const Value t277451 = x_111822; invoke(t277451, NM(180), SITE(184524), nullptr, uint32_t(0)); });
{ double i_111823 = 0.0;
for (; less(Value(i_111823), n3_111820, 0); (i_111823 = (i_111823 + 1.0))) {
{
const Value t277453 = listOf(f62(t_111817, Value(1.5), Value(i_111823), seed2_111821)); Value u_111824 = element(t277453, 0.0); Value r_111825 = element(t277453, 1.0); double a2_111826 = ({ Value t277455 = ({ const Value t277454[] = {Value(1.0)}; call(r_111825, undefined, t277454, uint32_t(1)); }); (num(t277455) * num(add(w_111818, Value(0.5)))); }); Value y_111827 = ({ const Value t277456[] = {add(h4_111819, Value(0.2)), Value(((-0.3) * num(({ const Value t277457[] = {Value(2.0)}; call(r_111825, undefined, t277457, uint32_t(1)); })))), u_111824}; call(G.mix38_5870, undefined, t277456, uint32_t(3)); });
(void)({ const Value t277458 = x_111822; ({ const Value t277459[] = {Value(a2_111826), y_111827}; invoke(t277458, NM(187), SITE(184525), t277459, uint32_t(2)); }); });
(void)({ const Value t277460 = x_111822; ({ const Value t277461[] = {Value((a2_111826 - 0.035)), ({ Value t277463 = add(y_111827, Value(0.17)); add(t277463, Value((0.08 * num(({ const Value t277462[] = {Value(3.0)}; call(r_111825, undefined, t277462, uint32_t(1)); }))))); })}; invoke(t277460, NM(186), SITE(184526), t277461, uint32_t(2)); }); });
}
} }
(void)({ const Value t277464 = x_111822; invoke(t277464, NM(184), SITE(184527), nullptr, uint32_t(0)); });
return undefined;
}
// tarmac2 174821
Value w21098(const Call& c) { Globals& G = *now_; (void)c;     Value p_111868 = c[0]; Value w_111869 = c[1]; Value t277494 = c[2]; if (t277494.undef()) t277494 = TX(17471); Value c2_111870 = t277494; Value t277495 = c[3]; if (t277495.undef()) t277495 = Value(G.BACK6_5872); Value y_111871 = t277495; 
(void)({ const Value t277496 = p_111868; ({ const Value t277497[] = {Value((-0.1)), Value((-2.0)), add(w_111869, Value(0.2)), add(Value(2.0), y_111871), ({ const Value t277498 = p_111868; ({ const Value t277499[] = {Value(0.0), y_111871, Value(0.0), Value((-0.4)), listed({Value(0.0), TX(17472)}), listed({Value(1.0), c2_111870})}; invoke(t277498, NM(266), SITE(184532), t277499, uint32_t(6)); }); }), Value(0.0)}; invoke(t277496, NM(158), SITE(184533), t277497, uint32_t(6)); }); });
{ double i_111872 = 0.0;
for (; ({ double t277501 = i_111872; (t277501 < (num(w_111869) * 26.0)); }); (i_111872 = (i_111872 + 1.0))) {
(void)({ const Value t277502 = p_111868; ({ const Value t277503[] = {Value((num(({ const Value t277504[] = {Value(3.0), Value(i_111872)}; call(G.hash_260, undefined, t277504, uint32_t(2)); })) * num(w_111869))), Value((num(y_111871) - ({ Value t277506 = ({ const Value t277505[] = {Value(4.0), Value(i_111872)}; call(G.hash_260, undefined, t277505, uint32_t(2)); }); (num(t277506) * num(add(y_111871, Value(0.4)))); }))), Value(0.03), Value(0.012), (truthy(Jmod(i_111872, 2.0)) ? TX(17473) : TX(17474)), Value(0.0)}; invoke(t277502, NM(158), SITE(184534), t277503, uint32_t(6)); }); });
} }
return undefined;
}
// heardrival 175197
Value w21147(const Call& c) { (void)c;     Value q2_112054 = c[0]; 
return made(SHAPE(2814), {TX(984), Value(9.4), Value(8.0), listed({TX(3387), Value(8.4), Value(18.4)}), listed({Value(208.0), Value(200.0), Value(204.0)}), listed({listed({Value(3.0), Value(1.5), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.35)})}), listed({listed({Value(1.2), TX(4470), Value((-8.0)), Value(0.3)}), listed({Value(3.0), TX(4660), Value((-15.0)), Value(0.7), Value(0.9)}), listed({Value(5.4), TX(1057), Value((-15.0)), Value(0.3)})}), Value(function(w21148, "live", 2, {q2_112054}, 2))});
}
// function 175607
Value w21215(const Call& c) { Globals& G = *now_; (void)c;     Value p2_112234 = c[0]; 
(void)({ const Value t278480 = p2_112234; ({ const Value t278481[] = {Value(0.03), Value(0.07), Value(0.4), Value(0.012)}; invoke(t278480, NM(341), SITE(184933), t278481, uint32_t(4)); }); });
(void)({ const Value t278482 = p2_112234; ({ const Value t278483[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.016), TX(16758), G.INK21_5868, Value(0.003), Value(0.003)}; invoke(t278482, NM(158), SITE(184934), t278483, uint32_t(8)); }); });
(void)({ const Value t278484 = p2_112234; ({ const Value t278485[] = {Value(0.05), Value(0.0), Value(0.055), Value(0.016), TX(4186), G.INK21_5868, Value(0.003), Value(0.003)}; invoke(t278484, NM(158), SITE(184935), t278485, uint32_t(8)); }); });
(void)({ const Value t278486 = p2_112234; ({ const Value t278487[] = {Value(0.104), Value(0.001), Value(0.012), Value(0.014), TX(17617), Value(0.0)}; invoke(t278486, NM(158), SITE(184936), t278487, uint32_t(6)); }); });
{ double i_112235 = 0.0;
for (; (i_112235 < 5.0); (i_112235 = (i_112235 + 1.0))) {
(void)({ const Value t278489 = p2_112234; ({ const Value t278490[] = {Value((0.12 + (0.05 * num(({ const Value t278491[] = {Value(1.0), Value(i_112235)}; call(G.hash_260, undefined, t278491, uint32_t(2)); }))))), Value(((-0.01) + (0.02 * num(({ const Value t278492[] = {Value(2.0), Value(i_112235)}; call(G.hash_260, undefined, t278492, uint32_t(2)); }))))), Value(0.012), Value(0.005), TX(4182), Value(0.0)}; invoke(t278489, NM(158), SITE(184937), t278490, uint32_t(6)); }); });
} }
return undefined;
}
// function 175726
Value w21240(const Call& c) { (void)c;     Value p2_112283 = c[0]; 
(void)({ const Value t278670 = p2_112283; ({ const Value t278671[] = {Value(0.0), Value(0.2), Value(0.4)}; invoke(t278670, NM(341), SITE(184994), t278671, uint32_t(3)); }); });
(void)({ const Value t278672 = p2_112283; ({ const Value t278673[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.0)})}), TX(5669), Value(0.035)}; invoke(t278672, NM(204), SITE(184995), t278673, uint32_t(3)); }); });
for (Walk t278674(listed({Value((-0.3)), Value(0.3)})); t278674.next();) { Value d_112284 = t278674.now();
(void)({ const Value t278675 = p2_112283; ({ const Value t278676[] = {listed({listed({Value(0.0), Value(0.35)}), listed({d_112284, Value(0.0)})}), TX(5669), Value(0.03)}; invoke(t278675, NM(204), SITE(184996), t278676, uint32_t(3)); }); });
}
(void)({ const Value t278677 = p2_112283; ({ const Value t278678[] = {Value(0.02), Value(2.02), Value(function(w21241, "", 1, {}, 2)), Value((-0.3))}; invoke(t278677, NM(458), SITE(184997), t278678, uint32_t(4)); }); });
return undefined;
}
// function 175963
Value w21276(const Call& c) { (void)c;   const Value bw_112370 = c.fn->held_()[0]; const Value bh_112371 = c.fn->held_()[1]; const Value u_112389 = c.fn->held_()[2]; const Value big3_112369 = c.fn->held_()[3]; const Value t_112383 = c.fn->held_()[4];  Value p3_112391 = c[0]; 
return ({ double t279009 = (1.05 / num(big3_112369)); f5921(p3_112391, bw_112370, bh_112371, u_112389, t279009, (0.97 / num(big3_112369)), t_112383); });
}
// garage 177192
Value w21457(const Call& c) { (void)c;     Value q2_112935 = c[0]; 
return made(SHAPE(1080), {Value(8.0), Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), listed({listed({Value(1.4), Value(2.4), Value(2.1), Value(2.6), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.5)}), listed({Value(4.2), Value(2.4), Value(2.1), Value(2.6), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.5)}), listed({Value(7.0), Value(2.4), Value(2.1), Value(2.6), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.5)}), listed({Value(3.0), Value((-0.3)), Value(3.6), Value(0.3), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.2)})}), listed({listed({Value(0.6), TX(1990), Value((-18.0)), Value(0.5)}), listed({Value(2.6), TX(4258), Value((-20.0)), Value(0.9), Value(0.9)})}), Value(function(w21458, "back", 3, {}, 2)), Value(function(w21459, "live", 3, {}, 2)), Value(function(w21463, "over", 3, {}, 2))});
}
// over 177662
Value w21535(const Call& c) { (void)c;     Value p_113135 = c[0]; 
for (Walk t281056(listed({Value(2.6), Value(5.0)})); t281056.next();) { Value a2_113136 = t281056.now();
{
(void)({ const Value t281057 = p_113135; ({ const Value t281058[] = {listed({listed({a2_113136, Value(5.0)}), listed({a2_113136, Value(2.62)})}), TX(5669), Value(0.015)}; invoke(t281057, NM(204), SITE(186109), t281058, uint32_t(3)); }); });
(void)({ const Value t281059 = p_113135; ({ const Value t281060[] = {listed({listed({Value((num(a2_113136) - 0.25)), Value(2.48)}), listed({add(a2_113136, Value(0.25)), Value(2.48)}), listed({add(a2_113136, Value(0.11)), Value(2.66)}), listed({Value((num(a2_113136) - 0.11)), Value(2.66)})}), TX(17070)}; invoke(t281059, NM(254), SITE(186110), t281060, uint32_t(2)); }); });
(void)({ const Value t281061 = p_113135; ({ const Value t281062[] = {a2_113136, Value(2.46), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.8)}; invoke(t281061, NM(240), SITE(186111), t281062, uint32_t(5)); }); });
}
}
return undefined;
}
// function 177883
Value w21576(const Call& c) { Globals& G = *now_; (void)c;     Value p2_113272 = c[0]; 
(void)({ const Value t281323 = p2_113272; ({ const Value t281324[] = {Value((-0.07)), Value(0.0), Value(0.14), Value(0.2), TX(4142), G.INK22_5923, Value(0.02)}; invoke(t281323, NM(158), SITE(186242), t281324, uint32_t(7)); }); });
(void)({ const Value t281325 = p2_113272; ({ const Value t281326[] = {Value((-0.05)), Value(0.04), Value(0.1), Value(0.12), TX(18103), G.INK22_5923, Value(0.01)}; invoke(t281325, NM(158), SITE(186243), t281326, uint32_t(7)); }); });
(void)({ const Value t281327 = p2_113272; ({ const Value t281328[] = {Value(0.0), Value(0.2), Value(0.05), Value(0.0), Value(M_PI), G.INK22_5923, Value(0.012)}; invoke(t281327, NM(196), SITE(186244), t281328, uint32_t(7)); }); });
return undefined;
}
// over 178006
Value w21599(const Call& c) { (void)c;     Value p_113347 = c[0]; 
return ({ const Value t281546 = p_113347; ({ const Value t281547[] = {Value(0.05), Value(0.05), Value(0.6), listed({Value(255.0), Value(150.0), Value(80.0)}), Value(0.35)}; invoke(t281546, NM(240), SITE(186343), t281547, uint32_t(5)); }); });
}
// what 178046
Value w21607(const Call& c) { (void)c;     Value p2_113374 = c[0]; Value h4_113375 = c[1]; 
return ({ const Value t281625 = p2_113374; ({ const Value t281626[] = {add(element(h4_113375, 0.0), Value(0.1)), Value((num(element(h4_113375, 1.0)) - 0.09)), Value(function(w21608, "", 1, {}, 2))}; invoke(t281625, NM(458), SITE(186381), t281626, uint32_t(3)); }); });
}
// function 178046
Value w21608(const Call& c) { Globals& G = *now_; (void)c;     Value p3_113376 = c[0]; 
(void)({ const Value t281627 = p3_113376; ({ const Value t281628[] = {Value((-0.05)), Value(0.07), Value(0.06), Value(1.2), Value(5.0), G.INK22_5923, Value(0.026)}; invoke(t281627, NM(196), SITE(186382), t281628, uint32_t(7)); }); });
(void)({ const Value t281629 = p3_113376; ({ const Value t281630[] = {Value((-0.05)), Value(0.07), Value(0.06), Value(1.2), Value(5.0), TX(17811), Value(0.018)}; invoke(t281629, NM(196), SITE(186383), t281630, uint32_t(7)); }); });
(void)({ const Value t281631 = p3_113376; ({ const Value t281632[] = {TX(18158), TX(17811), G.INK22_5923, Value(0.003)}; invoke(t281631, NM(248), SITE(186384), t281632, uint32_t(4)); }); });
(void)({ const Value t281633 = p3_113376; ({ const Value t281634[] = {listed({listed({Value(0.08), Value(0.05)}), listed({Value(0.15), Value(0.12)})}), TX(17811), Value(0.026)}; invoke(t281633, NM(285), SITE(186385), t281634, uint32_t(3)); }); });
(void)({ const Value t281635 = p3_113376; ({ const Value t281636[] = {Value(0.0), Value(0.15), Value(0.05), Value(0.012), TX(18159), G.INK22_5923, Value(0.002)}; invoke(t281635, NM(247), SITE(186386), t281636, uint32_t(7)); }); });
(void)({ const Value t281637 = p3_113376; ({ const Value t281638[] = {Value(0.0), Value(0.17), Value(0.013), TX(18159)}; invoke(t281637, NM(143), SITE(186387), t281638, uint32_t(4)); }); });
return undefined;
}
// function 178133
Value w21628(const Call& c) { Globals& G = *now_; (void)c;     Value p_113440 = c[0]; Value w_113441 = c[1]; Value h4_113442 = c[2]; 
(void)({ const Value t281756[] = {p_113440, w_113441, h4_113442, made(SHAPE(2921), {Value(0.5), Value(0.0)})}; call(G.FAR13_5974, undefined, t281756, uint32_t(4)); });
(void)({ const Value t281757 = p_113440; ({ const Value t281758[] = {Value((-0.1)), Value((num(h4_113442) * 0.06)), add(w_113441, Value(0.2)), Value((num(h4_113442) * 0.9)), TX(4216), Value(0.0)}; invoke(t281757, NM(158), SITE(186436), t281758, uint32_t(6)); }); });
(void)({ const Value t281759 = p_113440; ({ const Value t281760[] = {Value(0.1), Value((num(h4_113442) * 0.3)), Value(1.85), Value((num(h4_113442) * 0.6)), ({ const Value t281761 = p_113440; ({ const Value t281762[] = {Value(0.0), Value((num(h4_113442) * 0.3)), Value(0.0), Value((num(h4_113442) * 0.9)), listed({Value(0.0), TX(17942)}), listed({Value(0.4), TX(18174)}), listed({Value(1.0), TX(17944)})}; invoke(t281761, NM(266), SITE(186437), t281762, uint32_t(7)); }); }), Value(0.0)}; invoke(t281759, NM(158), SITE(186438), t281760, uint32_t(6)); }); });
(void)({ const Value t281763 = p_113440; ({ const Value t281764[] = {Value(0.92), Value((num(h4_113442) * 0.2)), Value(0.06), Value((num(h4_113442) * 0.74)), TX(432), Value(0.0)}; invoke(t281763, NM(158), SITE(186439), t281764, uint32_t(6)); }); });
return undefined;
}
// function 178203
Value w21645(const Call& c) { Globals& G = *now_; (void)c;     Value p3_113491 = c[0]; 
(void)({ const Value t281882 = p3_113491; ({ const Value t281883[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.035), Value(0.11)}), listed({Value((-0.035)), Value(0.11)})}), TX(17070), G.INK22_5923, Value(0.003)}; invoke(t281882, NM(254), SITE(186505), t281883, uint32_t(4)); }); });
(void)({ const Value t281884 = p3_113491; ({ const Value t281885[] = {listed({listed({Value(0.0), Value(0.11)}), listed({Value(0.12), Value(0.2)})}), TX(1747), Value(0.012)}; invoke(t281884, NM(285), SITE(186506), t281885, uint32_t(3)); }); });
return undefined;
}
// function 178336
Value w21670(const Call& c) { Globals& G = *now_; (void)c;     Value p_113568 = c[0]; Value w_113569 = c[1]; Value h4_113570 = c[2]; 
(void)({ const Value t282079[] = {p_113568, w_113569, h4_113570, TX(18217)}; call(G.speck2_5977, undefined, t282079, uint32_t(4)); });
(void)({ const Value t282080 = p_113568; ({ const Value t282081[] = {Value((-0.1)), Value((num(h4_113570) * 0.74)), add(w_113569, Value(0.2)), Value((num(h4_113570) * 0.13)), TX(18178), Value(0.0)}; invoke(t282080, NM(158), SITE(186600), t282081, uint32_t(6)); }); });
for (Walk t282082(listed({listed({Value(0.1), Value(0.2)}), listed({Value(0.23), Value(0.2)}), listed({Value(0.1), Value(0.46)}), listed({Value(0.23), Value(0.46)})})); t282082.next();) { const Value t282083 = listOf(t282082.now()); Value a2_113571 = element(t282083, 0.0); Value b_113572 = element(t282083, 1.0);
{
(void)({ const Value t282084 = p_113568; ({ const Value t282085[] = {a2_113571, Value((num(h4_113570) * num(b_113572))), Value(0.022), TX(18218), G.INK22_5923, Value(0.002)}; invoke(t282084, NM(143), SITE(186601), t282085, uint32_t(6)); }); });
(void)({ const Value t282086 = p_113568; ({ const Value t282087[] = {a2_113571, Value((num(h4_113570) * num(b_113572))), Value(0.015), TX(18219), Value(0.0)}; invoke(t282086, NM(143), SITE(186602), t282087, uint32_t(5)); }); });
}
}
return undefined;
}
// function 178934
Value w21772(const Call& c) { (void)c;   const Value k_113865 = c.fn->held_()[0];  Value c3_113867 = c[0]; 
return Value(equal(get(c3_113867, NM(164), SITE(187319)), k_113865));
}
// function 179447
Value w21849(const Call& c) { Globals& G = *now_; (void)c;   const Value e_113984 = c.fn->held_()[0];  Value c2_113995 = c[0]; 
return ({ const Value t283686 = get(e_113984, NM(39), SITE(188128)); ({ const Value t283687[] = {({ const Value t283688[] = {get(c2_113995, NM(141), SITE(188129))}; call(G.ours2_5079, undefined, t283688, uint32_t(1)); })}; invoke(t283686, NM(306), SITE(188130), t283687, uint32_t(1)); }); });
}
// function 179536
Value w21896(const Call& c) { (void)c;     Value g_114098 = c[0]; 
return get(g_114098, NM(2031), SITE(188477));
}
// gained 179623
Value w21933(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_114190 = c[0]; 
Value p_114191 = get(get(self, NM(78), SITE(188698)), NM(2072), SITE(188699)); Value m3_114192 = ({ const Value t284279 = get(p_114191, NM(2125), SITE(188700)); truthy(t284279) ? t284279 : Value(array()); });
if (!truthy(lengthOf(m3_114192, SITE(188701)))) {
return listed({TX(2), get(v_114190, NM(1913), SITE(188702))});
}
bool all6_114193 = ({ Value t284281 = lengthOf(({ const Value t284280[] = {m3_114192}; call(G.slipsOf_5840, undefined, t284280, uint32_t(1)); }), SITE(188703)); equal(t284281, lengthOf(m3_114192, SITE(188704))); }); Value own9_114194 = ({ const Value t284282[] = {({ const Value t284283 = m3_114192; ({ const Value t284284[] = {Value(function(w21934, "", 1, {}, 2))}; invoke(t284283, NM(16), SITE(188705), t284284, uint32_t(1)); }); })}; construct(global(NM(483), SITE(188706)), t284282, uint32_t(1)); });
return listed({({ const Value t284285 = self; ({ const Value t284286[] = {glue({TX(18529), get(get(self, NM(78), SITE(188707)), NM(422), SITE(188708)), TX(231), get(get(self, NM(78), SITE(188709)), NM(1981), SITE(188710)), TX(231), get(get(self, NM(78), SITE(188711)), NM(137), SITE(188712)), TX(231), get(p_114191, NM(65), SITE(188713)), TX(231), lengthOf(get(get(self, NM(78), SITE(188714)), NM(2114), SITE(188715)), SITE(188716))}), m3_114192}; invoke(t284285, NM(1012), SITE(188717), t284286, uint32_t(2)); }); }), (all6_114193 ? ({ const Value t284287 = get(v_114190, NM(1913), SITE(188718)); ({ const Value t284288[] = {Value(function(w21935, "", 1, {own9_114194}, 2))}; invoke(t284287, NM(53), SITE(188719), t284288, uint32_t(1)); }); }) : get(v_114190, NM(1913), SITE(188720)))});
}
// function 179657
Value w21961(const Call& c) { Globals& G = *now_; (void)c;     Value r_114239 = c[0]; 
return glue({TX(18554), (truthy(element(r_114239, 3.0)) ? TX(959) : TX(2)), TX(18568), element(r_114239, 0.0), TX(2774), ({ const Value t284423[] = {element(r_114239, 1.0)}; call(G.h3_5999, undefined, t284423, uint32_t(1)); }), TX(2774), element(r_114239, 2.0), TX(2775)});
}
// buzz 180231
Value w22045(const Call& c) { Globals& G = *now_; (void)c;     Value ms_114374 = c[0]; 
if (truthy(get(get(G.S36_6039, NM(2427), SITE(189362)), NM(3403), SITE(189363)))) {
{
Box* at15_114375 = box(Value(0.0));
if (truthy(({ const Value t284916 = global(NM(175), SITE(189364)); ({ const Value t284917[] = {ms_114374}; invoke(t284916, NM(1504), SITE(189365), t284917, uint32_t(1)); }); }))) {
(void)({ const Value t284918 = ms_114374; ({ const Value t284919[] = {Value(function(w22046, "", 2, {Value(reinterpret_cast<uint64_t>(at15_114375), 0)}, 2))}; invoke(t284918, NM(21), SITE(189366), t284919, uint32_t(1)); }); });
} else {
if (less(ms_114374, Value(30.0), 3)) {
(void)({ const Value t284920 = G.rum_6355; ({ const Value t284921[] = {Value(Jmax(60.0, num(ms_114374))), Value((less(ms_114374, Value(100.0), 1) ? 0.9 : 0.3)), Value((less(ms_114374, Value(100.0), 1) ? 0.6 : 0.4))}; invoke(t284920, NM(1002), SITE(189367), t284921, uint32_t(3)); }); });
}
}
}
}
if (truthy(({ const Value t284925 = get(get(G.S36_6039, NM(2427), SITE(189368)), NM(3403), SITE(189369)); !truthy(t284925) ? t284925 : ({ Value t284923; t284923 = ({ const Value t284924 = get(global(NM(2494), SITE(189370)), NM(4172), SITE(189371)); if (t284924.none()) goto L284922; get(t284924, NM(4173), SITE(189372)); }); L284922: t284923; }); }))) {
{ try {
(void)({ Value t284928; t284928 = ({ const Value t284929 = global(NM(2494), SITE(189373)); const Value t284930 = get(t284929, NM(4174), SITE(189374)); if (t284930.none()) goto L284927; ({ const Value t284931[] = {ms_114374}; call(t284930, t284929, t284931, uint32_t(1)); }); }); L284927: t284928; });
}
 catch (Thrown& t284926) { (void)t284926; 
} }
}
return undefined;
}
// function 180470
Value w22056(const Call& c) { Globals& G = *now_; (void)c;     Value e_114399 = c[0]; 
if (!truthy(call(G.ended_6081, undefined, nullptr, uint32_t(0)))) {
return undefined;
}
bool up6_114400 = !truthy(get(({ const Value t285160[] = {TX(4829)}; call(G.__6012, undefined, t285160, uint32_t(1)); }), NM(1093), SITE(189542)));
if (truthy(({ const bool t285163 = up6_114400; !t285163 ? Value(t285163) : ({ const Value t285161 = get(e_114399, NM(3658), SITE(189543)); ({ const Value t285162[] = {TX(18677)}; invoke(t285161, NM(3659), SITE(189544), t285162, uint32_t(1)); }); }); }))) {
{
(void)f6395(false);
(void)(G.swallow_6083 = ({ const Value t285164 = global(NM(576), SITE(189545)); invoke(t285164, NM(577), SITE(189546), nullptr, uint32_t(0)); }));
return undefined;
}
}
if (truthy(({ const Value t285165 = get(e_114399, NM(3658), SITE(189547)); ({ const Value t285166[] = {TX(18678)}; invoke(t285165, NM(3659), SITE(189548), t285166, uint32_t(1)); }); }))) {
return undefined;
}
Value pedal2_114401 = ({ const Value t285167 = get(e_114399, NM(3658), SITE(189549)); ({ const Value t285168[] = {TX(18679)}; invoke(t285167, NM(3659), SITE(189550), t285168, uint32_t(1)); }); });
if (truthy(({ const Value t285169 = pedal2_114401; !truthy(t285169) ? t285169 : Value(!up6_114400); }))) {
return undefined;
}
(void)f6395(!up6_114400);
(void)({ const Value t285170 = e_114399; invoke(t285170, NM(2424), SITE(189551), nullptr, uint32_t(0)); });
if (truthy(pedal2_114401)) {
(void)({ const Value t285171 = e_114399; invoke(t285171, NM(3682), SITE(189552), nullptr, uint32_t(0)); });
} else {
(void)(G.tapped_6082 = ({ const Value t285172 = global(NM(576), SITE(189553)); invoke(t285172, NM(577), SITE(189554), nullptr, uint32_t(0)); }));
}
return undefined;
}
// can5 180662
Value w22070(const Call& c) { (void)c;   const Value out10_114422 = c.fn->held_()[0];   
return Value(!!truthy(out10_114422));
}
// crank6 181139
Value w22140(const Call& c) { Globals& G = *now_; (void)c;     Value v_114492 = c[0]; 
(void)(G.cranking_6184 = v_114492);
if (truthy(v_114492)) {
(void)({ const Value t285656 = G.host3_6020; ({ const Value t285657[] = {TX(2804), made(SHAPE(1096), {Value(72.0), Value((truthy(get(G.S36_6039, NM(1785), SITE(190041))) ? num(get(get(G.S36_6039, NM(2396), SITE(190039)), NM(4178), SITE(190040))) : 0.0))})}; invoke(t285656, NM(2387), SITE(190042), t285657, uint32_t(2)); }); });
}
(void)({ const Value t285658 = G.host3_6020; ({ const Value t285659[] = {TX(1475), made(SHAPE(67), {v_114492})}; invoke(t285658, NM(2387), SITE(190043), t285659, uint32_t(2)); }); });
return undefined;
}
// function 181236
Value w22165(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.menuNow_6321, undefined, nullptr, uint32_t(0));
}
// race 181821
Value w22329(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t286616 = 2.0; set(G.S36_6039, NM(363), Value(t286616), SITE(190886)); t286616; });
(void)f6369(TX(2), Value(true));
(void)({ const Value t286617[] = {made(SHAPE(2983), {Value(2.0), TX(4817), Value(1.0), Value(0.0)})}; call(G.put6_6308, undefined, t286617, uint32_t(1)); });
(void)({ const double t286618 = 0.0; set(G.strip4_6031, NM(1802), Value(t286618), SITE(190887)); t286618; });
(void)f6382();
(void)f6374(undefined);
return undefined;
}
// sound 181829
Value w22330(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t286619[] = {made(SHAPE(2984), {({ Obj* t286620 = object(1); copyInto(t286620, G.MIX3_6035); Value{t286620}; }), Value(0.9), ({ Obj* t286621 = object(1); copyInto(t286621, G.TALKS_6038); Value{t286621}; }), Value(0.0)})}; call(G.put6_6308, undefined, t286619, uint32_t(1)); });
(void)({ const Value t286622 = G.pa_6021; ({ const Value t286623[] = {get(G.S36_6039, NM(2357), SITE(190888))}; invoke(t286622, NM(2436), SITE(190889), t286623, uint32_t(1)); }); });
(void)f6382();
return undefined;
}
// function 182200
Value w22383(const Call& c) { (void)c;      
return f6419(TX(3046), undefined);
}
// covered 182417
Value w22423(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(G.sheet9_6243));
}
// beside5 182779
Value w22508(const Call& c) { Globals& G = *now_; (void)c;     Value r_114891 = c[0]; 
(void)({ Value t287434 = get(G.HUD_66, NM(362), SITE(191533)); ({ const Value t287433 = (!truthy(r_114891) ? TX(2) : (equal(get(r_114891, NM(65), SITE(191532)), TX(4818)) ? get(r_114891, NM(65), SITE(191528)) : ({ const Value t287432 = ({ Value t287429; t287429 = ({ const Value t287431 = ({ Value t287430 = G.cars5_6017; element(t287430, get(r_114891, NM(57), SITE(191529))); }); if (t287431.none()) goto L287428; get(t287431, NM(65), SITE(191530)); }); L287428: t287429; }); truthy(t287432) ? t287432 : get(r_114891, NM(65), SITE(191531)); }))); set(t287434, NM(2386), t287433, SITE(191534)); t287433; }); });
return undefined;
}
void endOf50() {}
extern const Place PLACES50[] = {{(const void*)w10, "roadshape.js:45 function"},
{(const void*)w21, "roadshape.js:68 function"},
{(const void*)w137, "mould.js:44 function"},
{(const void*)w163, "germanykit.js:31 lamps"},
{(const void*)w188, "waterface.js:14 waves"},
{(const void*)f200, "waterface.js:40 body3"},
{(const void*)f282, "window.js:20 hall"},
{(const void*)w367, "road.js:142 function"},
{(const void*)f404, "road.js:31 idOf3"},
{(const void*)f497, "loads.js:42 t"},
{(const void*)f501, "loads.js:48 at15"},
{(const void*)f560, "carpipes.js:44 put7"},
{(const void*)f662, "carart.js:1424 turned3"},
{(const void*)w823, "figure.js:209 ext"},
{(const void*)w846, "figure.js:212 flowers"},
{(const void*)w885, "figure.js:215 sack"},
{(const void*)w947, "wildkin.js:16 on"},
{(const void*)w1014, "stationroom.js:78 function"},
{(const void*)f1056, "roadstop.js:16 far7"}, {(const void*)w1056, "roadstop.js:16 far7"},
{(const void*)w1242, "stationlocal.js:108 function"},
{(const void*)g1285, "stationlocal.js:127 function"}, {(const void*)w1285, "stationlocal.js:127 function"},
{(const void*)w1310, "stationlocal.js:141 function"},
{(const void*)g1379, "stationwild.js:20 function"}, {(const void*)w1379, "stationwild.js:20 function"},
{(const void*)w1526, "stationrest.js:54 function"},
{(const void*)w1539, "stationrest.js:58 function"},
{(const void*)g1610, "stationmoonrest.js:36 function"}, {(const void*)w1610, "stationmoonrest.js:36 function"},
{(const void*)w1661, "stationmoon.js:16 function"},
{(const void*)w1720, "stationmoon.js:35 function"},
{(const void*)f1810, "skylight.js:46 pool"},
{(const void*)w1840, "weather.js:233 function"},
{(const void*)f1842, "weather.js:239 fromReport"},
{(const void*)w1927, "groundwork.js:22 function"},
{(const void*)w1979, "roadpaint.js:66 function"},
{(const void*)w2038, "roadpaint.js:111 function"},
{(const void*)f2054, "light.js:122 grey_"},
{(const void*)w2180, "roadview.js:469 function"},
{(const void*)w2199, "roadview.js:508 function"},
{(const void*)w2203, "roadview.js:508 function"},
{(const void*)f2219, "roadview.js:527 done2"}, {(const void*)w2219, "roadview.js:527 done2"},
{(const void*)w2299, "roadview.js:696 function"},
{(const void*)f2381, "roadview.js:203 frost"}, {(const void*)w2381, "roadview.js:203 frost"},
{(const void*)f2478, "roadview.js:840 lay4"},
{(const void*)w2493, "roadview.js:876 function"},
{(const void*)f2597, "nevadaview.js:319 porch"},
{(const void*)w2658, "nevadaland.js:131 function"},
{(const void*)f2753, "africahouses.js:31 l"},
{(const void*)w2816, "stalls.js:28 pick"},
{(const void*)f2931, "asiaplaces.js:32 plume"},
{(const void*)w3022, "africaplaces.js:108 function"},
{(const void*)w3083, "floridaview.js:326 function"},
{(const void*)f3198, "mooncity.js:36 lift2"},
{(const void*)w3505, "dreamview.js:131 function"},
{(const void*)w3515, "dreamview.js:174 function"},
{(const void*)w3541, "japankit.js:157 function"},
{(const void*)w3581, "japantokyo.js:61 function"},
{(const void*)w3751, "japansights.js:86 function"},
{(const void*)w3800, "coarse.js:13 function"},
{(const void*)f3840, "gorge.js:12 lump"},
{(const void*)f3851, "gorge.js:37 dress6"},
{(const void*)w3878, "gorge.js:81 function"},
{(const void*)f3909, "bridges.js:48 P15"},
{(const void*)f3921, "earth.js:41 step4"},
{(const void*)w4047, "gallery.js:17 function"},
{(const void*)w4155, "sites.js:320 function"},
{(const void*)f4242, "stop.js:49 pt"},
{(const void*)w4315, "form3.js:146 function"},
{(const void*)w4340, "form3.js:116 function"},
{(const void*)f4398, "form3.js:199 e"},
{(const void*)w4448, "houses.js:47 function"},
{(const void*)f4532, "meet.js:68 y"},
{(const void*)w4717, "solid.js:10 function"},
{(const void*)w4763, "solid.js:50 topH"},
{(const void*)w4785, "solid.js:66 function"},
{(const void*)f5031, "rear.js:55 show2"},
{(const void*)f5069, "scene.js:229 h4"},
{(const void*)f5184, "builder.js:82 luck"},
{(const void*)f5188, "builder.js:90 put8"},
{(const void*)f5229, "builder.js:18 cost"},
{(const void*)f5339, "career.js:191 prize"},
{(const void*)f5397, "career.js:417 weekStart"},
{(const void*)f5469, "career.js:741 pairOff"},
{(const void*)f5549, "career.js:924 row7"}, {(const void*)w5549, "career.js:924 row7"},
{(const void*)w5667, "shopmarta.js:18 function"},
{(const void*)w5718, "shopollie.js:20 function"},
{(const void*)f5803, "shopdrive.js:34 hang2"},
{(const void*)w5875, "shophome.js:64 function"},
{(const void*)w6029, "shopshed.js:251 view"},
{(const void*)w6048, "shopshed.js:263 function"},
{(const void*)f6117, "shopacts.js:14 wheels"}, {(const void*)w6117, "shopacts.js:14 wheels"},
{(const void*)w6118, "shopacts.js:18 function"},
{(const void*)f6223, "shoplife.js:71 visit2"},
{(const void*)f6265, "shopdeal.js:95 sold"},
{(const void*)f6338, "tin.js:23 add10"},
{(const void*)f6341, "storynear.js:37 head5"},
{(const void*)f6446, "main.js:674 ring6"},
{(const void*)w6458, "main.js:716 angle"},
{(const void*)w6460, "main.js:716 pad"},
{(const void*)w6517, "draw.js:60 begin"},
{(const void*)f6534, "draw.js:114 c2"},
{(const void*)w6630, "draw.js:284 function"},
{(const void*)w6642, "draw.js:307 constructor"},
{(const void*)w6672, "draw.js:362 function"},
{(const void*)w6869, "swaps.js:420 doomOf"},
{(const void*)w6903, "dials.js:81 box"},
{(const void*)w6948, "dials.js:143 poly"},
{(const void*)w7023, "dials.js:308 back"},
{(const void*)w7167, "dials.js:578 worn"},
{(const void*)w7182, "clocks.js:6 mix2"},
{(const void*)f7233, "clocks.js:154 side7"},
{(const void*)w7498, "townfolk.js:30 townOf"},
{(const void*)w7503, "flow.js:22 turn"},
{(const void*)w7521, "shadows.js:10 function"},
{(const void*)w7522, "shadows.js:10 function"},
{(const void*)w7602, "water.js:86 near"},
{(const void*)w7755, "pumproofs.js:13 brickOf"},
{(const void*)w7960, "alpsview.js:156 busstop"},
{(const void*)w7989, "germanysights.js:18 winding"},
{(const void*)w8036, "germanysights.js:114 manor"},
{(const void*)w8057, "germanysights.js:160 function"},
{(const void*)w8069, "germanyland.js:6 rhine"},
{(const void*)w8078, "germanyland.js:20 lignite"},
{(const void*)w8224, "germanylittles.js:89 tourgroup"},
{(const void*)w8253, "europe.js:23 juniper"},
{(const void*)w8333, "carlines.js:66 kindsOf"},
{(const void*)w8342, "carlines.js:71 closePath"},
{(const void*)w8452, "carart.js:1339 function"},
{(const void*)w8477, "roadcars.js:8 box2"},
{(const void*)w8519, "roadhorn.js:43 mind"},
{(const void*)w8734, "roadhand.js:139 meets"},
{(const void*)w8854, "figure.js:31 stretch"},
{(const void*)w8931, "figure.js:109 jack"},
{(const void*)w9058, "roadside.js:84 function"},
{(const void*)w9063, "roadside.js:88 r"},
{(const void*)w9132, "stationroom.js:54 busy3"},
{(const void*)w9170, "stationkinds.js:116 old"},
{(const void*)w9234, "roadstop.js:164 function"},
{(const void*)g9260, "stationlocal.js:8 function"}, {(const void*)w9260, "stationlocal.js:8 function"},
{(const void*)w9420, "stationway.js:36 deep"},
{(const void*)w9429, "stationlife.js:31 function"},
{(const void*)g9430, "stationlife.js:45 through"}, {(const void*)w9430, "stationlife.js:45 through"},
{(const void*)w9488, "stationlife.js:112 step"},
{(const void*)f9492, "stationlife.js:115 shut3"},
{(const void*)w9498, "stationlife.js:126 function"},
{(const void*)w9538, "stationlife.js:178 function"},
{(const void*)w9571, "stationlife.js:217 function"},
{(const void*)w9580, "stationlife.js:224 at15"},
{(const void*)w9603, "stationlife.js:253 packets"},
{(const void*)w9650, "stationlife.js:267 flash"},
{(const void*)w9864, "roadage.js:119 g"},
{(const void*)w9939, "cloudpaint.js:133 function"},
{(const void*)w9998, "clouds.js:143 function"},
{(const void*)w10023, "weather.js:88 function"},
{(const void*)w10093, "wild.js:71 cone"},
{(const void*)f10178, "weatherview.js:89 some2"}, {(const void*)w10178, "weatherview.js:89 some2"},
{(const void*)w10211, "shopthings.js:5 clamp8"},
{(const void*)w10316, "shopwrecks.js:4 rng"},
{(const void*)w10449, "light.js:160 step"},
{(const void*)w10456, "light.js:195 real"},
{(const void*)f10697, "alpsland.js:40 at15"},
{(const void*)w10714, "alpsland.js:94 ashore"},
{(const void*)w10787, "alpslittles.js:68 postbus"},
{(const void*)w10792, "alpslittles.js:77 eisstock"},
{(const void*)w10821, "alps.js:69 loads"},
{(const void*)w10879, "nevadaview.js:91 sunSide"},
{(const void*)w11002, "nevadaland.js:7 cone3"},
{(const void*)w11003, "nevadaland.js:8 range2"},
{(const void*)w11019, "nevadaland.js:26 stem"},
{(const void*)w11154, "nevadasights.js:40 adobe"},
{(const void*)w11340, "nevadalittles.js:94 gardeners"},
{(const void*)w11506, "africaplants.js:3 set6"},
{(const void*)w11598, "africalittles.js:33 function"},
{(const void*)w11640, "africalittles.js:59 walkers"},
{(const void*)w11645, "africalittles.js:63 busstop"},
{(const void*)w11858, "africamarket.js:37 fish"},
{(const void*)w11869, "africamarket.js:44 function"},
{(const void*)w11915, "asiaview.js:40 frond"},
{(const void*)w11918, "asiaview.js:43 areca"},
{(const void*)w12043, "asiaview.js:349 buffalojam"},
{(const void*)w12058, "asiaview.js:374 lantern"},
{(const void*)w12108, "asiaplaces.js:166 islandferry"},
{(const void*)w12117, "asiaplaces.js:172 function"},
{(const void*)w12140, "asiaplaces.js:199 function"},
{(const void*)w12162, "asiaplaces.js:218 function"},
{(const void*)w12218, "africaplaces.js:122 tasting"},
{(const void*)w12281, "africaplaces.js:190 function"},
{(const void*)w12309, "africaplaces.js:231 function"},
{(const void*)w12315, "africa.js:8 rgb6"},
{(const void*)w12374, "africa.js:155 species"},
{(const void*)w12410, "asiabazaar.js:30 flowers"},
{(const void*)w12414, "asiabazaar.js:32 function"},
{(const void*)w12454, "asiabazaar.js:82 function"},
{(const void*)w12455, "asia.js:5 day12"},
{(const void*)w12657, "floridaview.js:262 evac"},
{(const void*)w12723, "floridaplaces.js:36 swamp"},
{(const void*)w12772, "floridaplaces.js:183 brickfort"},
{(const void*)w12871, "floridaplaces.js:282 function"},
{(const void*)w12929, "florida.js:21 function"},
{(const void*)w12931, "florida.js:26 snow"},
{(const void*)w13094, "moontown.js:36 campus"},
{(const void*)w13147, "moontown.js:95 lawn"},
{(const void*)w13249, "mooncity.js:244 apply"},
{(const void*)w13278, "moonlockview.js:31 brushes"},
{(const void*)w13281, "moonlockview.js:60 hexa"},
{(const void*)w13299, "moonlockview.js:123 lockFolk"},
{(const void*)w13328, "moonsights.js:54 beaconmast"},
{(const void*)w13349, "moonstation.js:64 function"},
{(const void*)w13423, "dreamview.js:146 oldrover"},
{(const void*)w13490, "japankit.js:47 soft6"},
{(const void*)w13681, "japanplaces.js:68 brewery"},
{(const void*)w14023, "earth.js:8 dim3"},
{(const void*)f14060, "roofs.js:39 e"},
{(const void*)f14061, "roofs.js:41 b"},
{(const void*)w14068, "roofs.js:52 family"},
{(const void*)w14226, "sites.js:76 drum"},
{(const void*)w14244, "sites.js:106 horns"},
{(const void*)w14310, "sites.js:206 build"},
{(const void*)w14311, "sites.js:213 up"},
{(const void*)w14315, "sites.js:216 function"},
{(const void*)w14341, "sites.js:306 hands"},
{(const void*)w14343, "sites.js:306 function"},
{(const void*)w14394, "close.js:17 stone"},
{(const void*)w14464, "moon.js:66 MOUTH"},
{(const void*)f14547, "moon.js:131 e"},
{(const void*)w14605, "moon.js:158 function"},
{(const void*)w14623, "moon.js:162 function"},
{(const void*)w14636, "moon.js:167 function"},
{(const void*)w14637, "moon.js:170 isle"},
{(const void*)w14690, "moon.js:240 function"},
{(const void*)w14777, "lineup.js:35 function"},
{(const void*)w14866, "scene.js:50 under"},
{(const void*)w14944, "scene.js:180 function"},
{(const void*)f14995, "scene.js:220 free4"}, {(const void*)w14995, "scene.js:220 free4"},
{(const void*)w15072, "scene.js:287 f3"},
{(const void*)w15125, "scene.js:357 function"},
{(const void*)w15141, "scene.js:374 function"},
{(const void*)f15159, "scene.js:408 foot8"},
{(const void*)f15221, "sky.js:72 up6"},
{(const void*)w15256, "pen.js:47 plate"},
{(const void*)w15317, "traffic.js:99 lid"},
{(const void*)w15370, "traffic.js:215 lid"},
{(const void*)w15386, "traffic.js:247 lid"},
{(const void*)w15614, "traffic.js:638 face"},
{(const void*)w15677, "eight.js:95 draw"},
{(const void*)w15910, "street.js:485 function"},
{(const void*)f16240, "out.js:26 r"},
{(const void*)w16354, "herd.js:17 function"},
{(const void*)w16389, "moonview.js:53 light"},
{(const void*)w16445, "sunmap.js:25 function"},
{(const void*)w16451, "rubber.js:11 put"},
{(const void*)w16496, "fall.js:10 draw"},
{(const void*)w16513, "rear.js:15 function"},
{(const void*)w16528, "hall.js:10 function"},
{(const void*)w16655, "room.js:26 function"},
{(const void*)w16669, "room.js:39 function"},
{(const void*)w16686, "room.js:62 post"},
{(const void*)w16727, "eight.js:39 door"},
{(const void*)w16787, "cab.js:14 function"},
{(const void*)w16870, "scene.js:87 leafOf"},
{(const void*)w17026, "scene.js:617 cheer"},
{(const void*)w17062, "crash.js:25 stand"},
{(const void*)w17117, "ride.js:36 floor"},
{(const void*)w17150, "strip.js:22 ahead"},
{(const void*)w17152, "strip.js:23 function"},
{(const void*)w17255, "garage.js:44 open"},
{(const void*)w17477, "surroundlife.js:77 function"},
{(const void*)w17618, "surroundlife.js:210 function"},
{(const void*)w17637, "surround.js:36 function"},
{(const void*)w17794, "surround.js:190 home"},
{(const void*)w17987, "radio.js:35 function"},
{(const void*)w18071, "announcer.js:95 function"},
{(const void*)w18123, "stage.js:41 helps"},
{(const void*)w18135, "stage.js:75 function"},
{(const void*)w18161, "stage.js:122 say6"},
{(const void*)w18177, "stage.js:164 clock"},
{(const void*)w18185, "venue.js:7 function"},
{(const void*)w18250, "venue.js:119 function"},
{(const void*)w18306, "venue.js:180 laneZ"},
{(const void*)w18315, "roaddock.js:23 pass"},
{(const void*)w18375, "tour.js:54 watch"},
{(const void*)w18427, "tour.js:179 frame"},
{(const void*)w18456, "tour.js:214 level2"},
{(const void*)w18621, "builder.js:10 partsOf2"},
{(const void*)w18654, "story.js:79 ask"},
{(const void*)w18745, "story.js:247 act"},
{(const void*)w18854, "story.js:425 act"},
{(const void*)w18866, "story.js:437 none"},
{(const void*)w18872, "story.js:445 tease"},
{(const void*)w18873, "story.js:446 lines"},
{(const void*)w18903, "story.js:512 function"},
{(const void*)w18906, "story.js:516 function"},
{(const void*)w18951, "career.js:146 SATURDAY"},
{(const void*)w18970, "career.js:203 baseOf2"},
{(const void*)w18977, "career.js:213 newPrice"},
{(const void*)w19177, "career.js:550 week"},
{(const void*)w19215, "career.js:574 horn"},
{(const void*)w19248, "career.js:613 function"},
{(const void*)w19309, "career.js:724 function"},
{(const void*)w19325, "career.js:895 renamed"},
{(const void*)w19331, "career.js:908 function"},
{(const void*)w19359, "career.js:965 function"},
{(const void*)w19448, "career.js:1028 rented"},
{(const void*)w19467, "career.js:1043 function"},
{(const void*)w19496, "career.js:1065 waiting"},
{(const void*)w19554, "careerrun.js:104 slip"},
{(const void*)w19620, "shopmarta.js:1 LIVE"},
{(const void*)w19659, "shopmarta.js:37 function"},
{(const void*)w19684, "shopway.js:17 function"},
{(const void*)w19822, "shopollie.js:118 lidAt"},
{(const void*)w19873, "shopollie.js:184 function"},
{(const void*)w19892, "shopollie.js:191 function"},
{(const void*)w19940, "shopdrive.js:6 css11"},
{(const void*)w19988, "shophome.js:25 machine"},
{(const void*)w20172, "shopshed.js:83 function"},
{(const void*)w20594, "shop.js:116 function"},
{(const void*)w20700, "shopbig.js:7 lid5"},
{(const void*)w20706, "shopbig.js:47 page2"},
{(const void*)w20793, "firstplaces.js:68 function"},
{(const void*)f20794, "firstplaces.js:69 bale"},
{(const void*)w20797, "firstplaces.js:76 light"},
{(const void*)w20874, "firstevening.js:43 put"},
{(const void*)w20890, "firstevening.js:74 settle"},
{(const void*)f20906, "firstevening.js:105 box10"},
{(const void*)w20954, "firstevening.js:179 function"},
{(const void*)w21001, "tin.js:56 board"},
{(const void*)w21090, "weekcard.js:28 rain"},
{(const void*)w21098, "weekcard.js:34 tarmac2"},
{(const void*)w21147, "weekcard.js:97 heardrival"},
{(const void*)w21215, "weekcard.js:143 function"},
{(const void*)w21240, "weekcard.js:157 function"},
{(const void*)w21276, "weekcard.js:182 function"},
{(const void*)w21457, "storyart.js:117 garage"},
{(const void*)w21535, "storyart.js:150 over"},
{(const void*)w21576, "storyart.js:180 function"},
{(const void*)w21599, "storyart.js:188 over"},
{(const void*)w21607, "storyart.js:190 what"},
{(const void*)w21608, "storyart.js:190 function"},
{(const void*)w21628, "storyart.js:198 function"},
{(const void*)w21645, "storyart.js:204 function"},
{(const void*)w21670, "storyart.js:213 function"},
{(const void*)w21772, "storyview.js:62 function"},
{(const void*)w21849, "careerview.js:140 function"},
{(const void*)w21896, "careerview.js:192 function"},
{(const void*)w21933, "careerview.js:237 gained"},
{(const void*)w21961, "careerview.js:252 function"},
{(const void*)w22045, "main.js:123 buzz"},
{(const void*)w22056, "main.js:173 function"},
{(const void*)w22070, "main.js:223 can5"},
{(const void*)w22140, "main.js:288 crank6"},
{(const void*)w22165, "main.js:301 function"},
{(const void*)w22329, "main.js:447 race"},
{(const void*)w22330, "main.js:448 sound"},
{(const void*)w22383, "main.js:496 function"},
{(const void*)w22423, "main.js:529 covered"},
{(const void*)w22508, "main.js:578 beside5"},
{(const void*)endOf50, nullptr}};
extern const size_t PLACED50 = sizeof PLACES50 / sizeof(Place);
