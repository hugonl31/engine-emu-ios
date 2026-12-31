#include "game.hpp"
// quick 616
Value f6(Value x_7638, Value t_7639, double v_7640, Value unit3_7641, Value l_7642, double y_7643, Value hot3_7644) { Globals& G = *now_; 
(void)({ const double t65 = 8.0; set(G.EYE_105, NM(34), Value(t65), SITE(55)); t65; });
Value soft9_7645 = call(G.pastel_106, undefined, nullptr, uint32_t(0));
(void)({ const Value t66 = x_7638; invoke(t66, NM(35), SITE(56), nullptr, uint32_t(0)); });
(void)({ const Value t67 = (less(get(G.EYE_105, NM(36), SITE(57)), Value(0.5), 1) ? TX(15) : TX(16)); set(x_7638, NM(37), t67, SITE(58)); t67; });
(void)({ const double t68 = 6.0; set(x_7638, NM(25), Value(t68), SITE(59)); t68; });
(void)({ Value t70 = (equal(get(t_7639, NM(38), SITE(62)), Value((-1.0))) ? TX(17) : (!truthy(get(t_7639, NM(38), SITE(61))) ? TX(18) : get(t_7639, NM(38), SITE(60)))); Value t71 = add(l_7642, Value(9.0)); Value t72 = ({ const Value t69[] = {Value(25.0), Value(600.0)}; call(G.F_31, undefined, t69, uint32_t(2)); }); f4(x_7638, t70, t71, Value(y_7643), t72, (truthy(hot3_7644) ? get(G.C_30, NM(32), SITE(63)) : soft9_7645), TX(11)); });
(void)({ Value t74 = add(l_7642, Value(86.0)); Value t75 = ({ const Value t73[] = {Value(37.0), Value(600.0)}; call(G.F_31, undefined, t73, uint32_t(2)); }); f4(x_7638, Value(v_7640), t74, Value(y_7643), t75, get(G.C_30, NM(39), SITE(64)), undefined); });
(void)({ const Value t77 = ({ const Value t76[] = {Value(12.5), Value(500.0)}; call(G.F_31, undefined, t76, uint32_t(2)); }); set(x_7638, NM(26), t77, SITE(65)); t77; });
(void)({ const Value t78 = soft9_7645; set(x_7638, NM(27), t78, SITE(66)); t78; });
(void)({ const Value t79 = TX(13); set(x_7638, NM(31), t79, SITE(67)); t79; });
(void)({ const Value t80[] = {x_7638, unit3_7641, add(l_7642, Value(90.0)), Value(y_7643)}; call(G.ink_50, undefined, t80, uint32_t(4)); });
(void)({ const Value t81 = x_7638; invoke(t81, NM(40), SITE(68), nullptr, uint32_t(0)); });
return undefined;
}
// ground 631
Value f7(Value x_7646, double l_7647, double t_7648, Value r_7649, Value b_7650, double a2_7651) { Globals& G = *now_; if (missing(a2_7651)) a2_7651 = 0.6; 
double R5_7652 = 14.0; double q2_7653 = 2.0; double s2_7654 = (((R5_7652 * 2.0) * q2_7653) + 2.0);
if ((((num(r_7649) - l_7647) < (2.0 * R5_7652)) || ((num(b_7650) - t_7648) < (2.0 * R5_7652)))) {
return undefined;
}
if (!truthy(G.pad_61)) {
{
(void)(G.pad_61 = ({ const Value t82 = global(NM(5), SITE(69)); ({ const Value t83[] = {TX(19)}; invoke(t82, NM(41), SITE(70), t83, uint32_t(1)); }); }));
(void)({ Value t86 = G.pad_61; ({ const double t85 = ({ const double t84 = s2_7654; set(G.pad_61, NM(42), Value(t84), SITE(71)); t84; }); set(t86, NM(29), Value(t85), SITE(72)); t85; }); });
Value c2_7657 = ({ const Value t87 = G.pad_61; ({ const Value t88[] = {TX(20)}; invoke(t87, NM(43), SITE(73), t88, uint32_t(1)); }); }); double m3_7658 = (R5_7652 * q2_7653);
for (Walk t89(listed({listed({Value(0.0), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)})})); t89.next();) { const Value t90 = listOf(t89.now()); Value X2_7659 = element(t90, 0.0); Value Y2_7660 = element(t90, 1.0);
{
Value g_7661 = ({ const Value t91 = c2_7657; ({ const Value t92[] = {Value((m3_7658 + (num(X2_7659) * 2.0))), Value((m3_7658 + (num(Y2_7660) * 2.0))), Value(0.0), Value((m3_7658 + (num(X2_7659) * 2.0))), Value((m3_7658 + (num(Y2_7660) * 2.0))), Value(m3_7658)}; invoke(t91, NM(44), SITE(74), t92, uint32_t(6)); }); });
for (Walk t93(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.25), Value(0.93)}), listed({Value(0.5), Value(0.62)}), listed({Value(0.75), Value(0.2)}), listed({Value(1.0), Value(0.0)})})); t93.next();) { const Value t94 = listOf(t93.now()); Value f3_7662 = element(t94, 0.0); Value v_7663 = element(t94, 1.0);
(void)({ const Value t95 = g_7661; ({ const Value t96[] = {f3_7662, glue({TX(21), v_7663, TX(22)})}; invoke(t95, NM(45), SITE(75), t96, uint32_t(2)); }); });
}
(void)({ const Value t97 = g_7661; set(c2_7657, NM(27), t97, SITE(76)); t97; });
(void)({ const Value t98 = c2_7657; ({ const Value t99[] = {Value((num(X2_7659) * (m3_7658 + 1.0))), Value((num(Y2_7660) * (m3_7658 + 1.0))), Value((m3_7658 + 1.0)), Value((m3_7658 + 1.0))}; invoke(t98, NM(46), SITE(77), t99, uint32_t(4)); }); });
}
}
}
}
Value X_7655 = listed({listed({Value(0.0), Value((R5_7652 * q2_7653)), Value(l_7647), Value(R5_7652)}), listed({Value((R5_7652 * q2_7653)), Value(2.0), Value((l_7647 + R5_7652)), Value(((num(r_7649) - l_7647) - (2.0 * R5_7652)))}), listed({Value(((R5_7652 * q2_7653) + 2.0)), Value((R5_7652 * q2_7653)), Value((num(r_7649) - R5_7652)), Value(R5_7652)})}); Value Y_7656 = listed({listed({Value(0.0), Value((R5_7652 * q2_7653)), Value(t_7648), Value(R5_7652)}), listed({Value((R5_7652 * q2_7653)), Value(2.0), Value((t_7648 + R5_7652)), Value(((num(b_7650) - t_7648) - (2.0 * R5_7652)))}), listed({Value(((R5_7652 * q2_7653) + 2.0)), Value((R5_7652 * q2_7653)), Value((num(b_7650) - R5_7652)), Value(R5_7652)})});
(void)({ const Value t100 = x_7646; invoke(t100, NM(35), SITE(78), nullptr, uint32_t(0)); });
(void)({ const Value t101 = x_7646; const Value t103 = get(t101, NM(30), SITE(79)); const double t104 = (num(t103) * a2_7651); set(t101, NM(30), Value(t104), SITE(80)); t104; });
for (Walk t105(Y_7656); t105.next();) { const Value t106 = listOf(t105.now()); Value sy_7664 = element(t106, 0.0); Value sh3_7665 = element(t106, 1.0); Value dy_7666 = element(t106, 2.0); Value dh_7667 = element(t106, 3.0);
for (Walk t107(X_7655); t107.next();) { const Value t108 = listOf(t107.now()); Value sx_7668 = element(t108, 0.0); Value sw_7669 = element(t108, 1.0); Value dx_7670 = element(t108, 2.0); Value dw_7671 = element(t108, 3.0);
(void)({ const Value t109 = x_7646; ({ const Value t110[] = {G.pad_61, sx_7668, sy_7664, sw_7669, sh3_7665, dx_7670, dy_7666, dw_7671, dh_7667}; invoke(t109, NM(47), SITE(81), t110, uint32_t(9)); }); });
}
}
(void)({ const Value t111 = x_7646; invoke(t111, NM(40), SITE(82), nullptr, uint32_t(0)); });
return undefined;
}
// function 11027
Value w128(const Call& c) { (void)c;   const Value t_8510 = c.fn->held_()[0]; const Value o_8506 = c.fn->held_()[1]; const Value m3_8507 = c.fn->held_()[2]; const Value q2_8508 = c.fn->held_()[3]; const Value z_8509 = c.fn->held_()[4];  Value i_8511 = c[0]; 
return Value(({ double t1268 = ({ double t1266 = ({ double t1263 = ({ double t1260 = Jpow((1.0 - num(t_8510)), 3.0); (t1260 * num(element(o_8506, i_8511))); }); (t1263 + ({ double t1262 = ({ double t1261 = (3.0 * num(t_8510)); (t1261 * Jpow((1.0 - num(t_8510)), 2.0)); }); (t1262 * num(element(m3_8507, i_8511))); })); }); (t1266 + ({ double t1265 = ({ double t1264 = ((3.0 * num(t_8510)) * num(t_8510)); (t1264 * (1.0 - num(t_8510))); }); (t1265 * num(element(q2_8508, i_8511))); })); }); (t1268 + ({ double t1267 = Jpow(num(t_8510), 3.0); (t1267 * num(element(z_8509, i_8511))); })); }));
}
// lamp 11271
Value w162(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_8573 = c.fn->held_()[0]; const Value css12_8571 = c.fn->held_()[1]; const Value c2_8570 = c.fn->held_()[2]; const Value X_8581 = c.fn->held_()[3]; const Value Y_8582 = c.fn->held_()[4]; const Value x_8577 = c.fn->held_()[5]; Box* ox_8587 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double m3_8575 = num(c.fn->held_()[7]); const Value dir_8576 = c.fn->held_()[8]; const double y_8578 = num(c.fn->held_()[9]);  Value a2_8710 = c[0]; Value b_8711 = c[1]; Value t1511 = c[2]; if (t1511.undef()) t1511 = Value(1.5); Value r_8712 = t1511; Value t1512 = c[3]; if (t1512.undef()) t1512 = G.WARM4_460; Value q2_8713 = t1512; Value t1513 = c[4]; if (t1513.undef()) t1513 = Value(0.9); Value al_8714 = t1513; Value t1514 = c[5]; if (t1514.undef()) t1514 = Value(0.4); Value p_8715 = t1514; 
double v_8716 = (num(({ const Value t1515 = L3_8573; ({ const Value t1516[] = {p_8715, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t1515, NM(132), SITE(1004), t1516, uint32_t(4)); }); })) * num(al_8714));
if ((v_8716 < 0.02)) {
return undefined;
}
(void)({ const Value t1518 = ({ const Value t1517[] = {q2_8713, Value(v_8716)}; call(css12_8571, undefined, t1517, uint32_t(2)); }); set(c2_8570, NM(27), t1518, SITE(1005)); t1518; });
(void)({ const Value t1519 = c2_8570; ({ const Value t1520[] = {Value(({ Value t1521 = f140(a2_8710, x_8577, ox_8587, m3_8575, dir_8576); (num(t1521) - (num(r_8712) / 2.0)); })), Value(({ double t1522 = f141(b_8711, y_8578, m3_8575); (t1522 - (num(r_8712) / 2.0)); })), r_8712, r_8712}; invoke(t1519, NM(46), SITE(1006), t1520, uint32_t(4)); }); });
return undefined;
}
// onto 11854
Value f183(Value x_8917, Value f3_8918) { Globals& G = *now_; 
if (!truthy(G.c_474)) {
return call(f3_8918, undefined, nullptr, uint32_t(0));
}
if (truthy(({ const bool t1998 = equal(get(G.c_474, NM(339), SITE(1320)), Value(true)); !t1998 ? Value(t1998) : get(x_8917, NM(339), SITE(1321)); }))) {
{
Value was2_8922 = G.c_474;
(void)(G.c_474 = x_8917);
(void)({ const Value t1999 = global(NM(342), SITE(1322)); ({ const Value t2000[] = {x_8917}; invoke(t1999, NM(343), SITE(1323), t2000, uint32_t(1)); }); });
{ Finally fin_2001([&] {
(void)({ const Value t2002 = global(NM(342), SITE(1324)); ({ const Value t2003[] = {x_8917}; invoke(t2002, NM(76), SITE(1325), t2003, uint32_t(1)); }); });
(void)(G.c_474 = was2_8922);
});
{
return call(f3_8918, undefined, nullptr, uint32_t(0));
}
}
}
}
(void)call(G.flush_499, undefined, nullptr, uint32_t(0));
(void)(G.has_487 = false);
Value was_8919 = G.c_474; Value q2_8920 = listed({G.x0_475, G.y0_476, G.x1_477, G.y1_478, G.kx_482, G.ky_483}); Value l_8921 = ({ const Value t2004 = G.stack_484; ({ const Value t2005[] = {Value(0.0)}; invoke(t2004, NM(344), SITE(1326), t2005, uint32_t(1)); }); });
for (Walk t2006(G.NAMES2_473); t2006.next();) { Value k_8923 = t2006.now();
(void)({ const Value t2007 = element(G.OWN2_504, k_8923); put(x_8917, k_8923, t2007); t2007; });
}
(void)(G.c_474 = x_8917);
(void)(G.x0_475 = (G.y0_476 = Value(1000000000.0)));
(void)(G.x1_477 = (G.y1_478 = Value((-1000000000.0))));
(void)(G.kx_482 = (G.ky_483 = Value(1.0)));
{ Finally fin_2008([&] {
(void)call(G.flush_499, undefined, nullptr, uint32_t(0));
(void)(G.has_487 = false);
for (Walk t2009(G.NAMES2_473); t2009.next();) { Value k_8924 = t2009.now();
(void)eraseAt(x_8917, k_8924);
}
(void)(G.c_474 = was_8919);
(void)({ const Value t2010 = q2_8920; const Value t2011 = listOf(t2010); G.x0_475 = element(t2011, 0.0); G.y0_476 = element(t2011, 1.0); G.x1_477 = element(t2011, 2.0); G.y1_478 = element(t2011, 3.0); G.kx_482 = element(t2011, 4.0); G.ky_483 = element(t2011, 5.0); t2010; });
(void)({ const double t2012 = 0.0; set(G.stack_484, NM(55), Value(t2012), SITE(1327)); t2012; });
(void)({ const Value t2013 = G.stack_484; ({ Arr* t2014 = array(1); spread(t2014, l_8921); const Value t2014r = invoke(t2013, NM(2), SITE(1328), t2014->a, uint32_t(t2014->n)); keep(t2014); t2014r; }); });
});
{
return call(f3_8918, undefined, nullptr, uint32_t(0));
}
}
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
// function 20590
Value w344(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_10174 = c.fn->held_()[0]; Box* REG_10108 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_10359 = c[0]; Value q2_10360 = c[1]; 
return add(a2_10359, Value((({ Value t5134 = get(q2_10360, NM(141), SITE(3241)); less(t5134, get(c2_10174, NM(141), SITE(3242)), 0); }) ? (truthy(f393(q2_10360, TX(207), REG_10108)) ? 2.0 : (truthy(f393(q2_10360, TX(41), REG_10108)) ? Jmax(1.0, Jround((({ double t5133 = ({ Value t5132 = get(q2_10360, NM(192), SITE(3240)); (num(t5132) / G.KM_800); }); (t5133 / num(f393(q2_10360, TX(41), REG_10108))); }) + 0.15))) : 0.0)) : 0.0)));
}
// function 21525
Value w509(const Call& c) { (void)c;     Value v_11087 = c[0]; 
return Value((num(v_11087) * 0.84));
}
// function 25782
Value w565(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_11610 = c.fn->held_()[0];  Value t_11646 = c[0]; 
if (equal(element(t_11646, 0.0), TX(327))) {
{
const Value t7076 = listOf(({ const Value t7074 = ({ const Value t7072 = t_11646; ({ const Value t7073[] = {Value(1.0)}; invoke(t7072, NM(232), SITE(4476), t7073, uint32_t(1)); }); }); ({ const Value t7075[] = {TX(1)}; invoke(t7074, NM(20), SITE(4477), t7075, uint32_t(1)); }); })); Value n3_11653 = element(t7076, 0.0); Value R5_11654 = element(t7076, 1.0); Value a2_11655 = element(t7076, 2.0); Value b_11656 = element(t7076, 3.0); Value t7077 = element(t7076, 4.0); if (t7077.undef()) t7077 = Value(0.0); Value dx_11657 = t7077; Value t7078 = element(t7076, 5.0); if (t7078.undef()) t7078 = Value(0.0); Value dy_11658 = t7078; Value c3_11659 = element(ax2_11610, (equal(n3_11653, TX(329)) ? (num(lengthOf(ax2_11610, SITE(4478))) - 1.0) : (equal(n3_11653, TX(328)) ? 1.0 : 0.0)));
return made(SHAPE(91), {Value(1.0), Value(({ double t7079 = (num(get(c3_11659, NM(7), SITE(4479))) * 100.0); (t7079 + num(dx_11657)); })), Value(({ double t7080 = (num(get(c3_11659, NM(158), SITE(4480))) * 100.0); (t7080 + num(dy_11658)); })), Value(num(R5_11654)), Value(num(a2_11655)), Value(num(b_11656))});
}
}
Value e_11647 = ({ const Value t7081 = t_11646; ({ const Value t7082[] = {TX(330)}; invoke(t7081, NM(383), SITE(4481), t7082, uint32_t(1)); }); }); Value on13_11648 = ({ const Value t7083 = t_11646; ({ const Value t7084[] = {TX(331)}; invoke(t7083, NM(614), SITE(4482), t7084, uint32_t(1)); }); }); Value c2_11649 = ({ const Value t7088 = ({ const Value t7087 = ({ const Value t7085 = t_11646; ({ const Value t7086[] = {TX(332)}; invoke(t7085, NM(614), SITE(4483), t7086, uint32_t(1)); }); }); truthy(t7087) ? t7087 : Value(less(e_11647, Value(0.0), 1)); }); truthy(t7088) ? t7088 : on13_11648; }); const Value t7094 = listOf(({ const Value t7089[] = {(less(e_11647, Value(0.0), 1) ? ({ const Value t7090 = t_11646; ({ const Value t7091[] = {Value(0.0), e_11647}; invoke(t7090, NM(232), SITE(4484), t7091, uint32_t(2)); }); }) : (truthy(c2_11649) ? ({ const Value t7092 = t_11646; ({ const Value t7093[] = {Value(0.0), Value((-1.0))}; invoke(t7092, NM(232), SITE(4485), t7093, uint32_t(2)); }); }) : t_11646))}; call(G.num3_951, undefined, t7089, uint32_t(1)); })); Value x_11650 = element(t7094, 0.0); Value y_11651 = element(t7094, 1.0); Value r_11652 = element(t7094, 2.0);
return made(SHAPE(92), {x_11650, y_11651, r_11652, on13_11648, Value((less(e_11647, Value(0.0), 1) ? num(({ const Value t7095 = t_11646; ({ const Value t7096[] = {add(e_11647, Value(1.0)), Value((-1.0))}; invoke(t7095, NM(232), SITE(4486), t7096, uint32_t(2)); }); })) : 0.0)), ({ const Value t7097 = c2_11649; truthy(t7097) ? t7097 : Value(less(r_11652, Value(0.0), 1)); })});
}
// by3 25865
Value f573(Value q2_11708, Value x_11709) { 
return ({ const Value t7175 = ({ const Value t7174 = q2_11708; !truthy(t7174) ? t7174 : Value(!truthy(get(q2_11708, NM(571), SITE(4568)))); }); !truthy(t7175) ? t7175 : Value((std::fabs((num(get(q2_11708, NM(7), SITE(4569))) - num(x_11709))) < 5.0)); });
}
// function 25886
Value w575(const Call& c) { (void)c;     Value t_11729 = c[0]; 
return ({ const Value t7225 = t_11729; invoke(t7225, NM(611), SITE(4591), nullptr, uint32_t(0)); });
}
// function 26421
Value w633(const Call& c) { (void)c;     Value h4_12098 = c[0]; 
return ({ const Value t8033[] = {h4_12098, Value(16.0)}; call(global(NM(687), SITE(5177)), undefined, t8033, uint32_t(2)); });
}
// polish 26787
Value f656(double turn6_12207, double bright3_12208, Value ctx_12009) { Globals& G = *now_; 
Value g_12209 = ({ const Value t8485 = ctx_12009; ({ const Value t8486[] = {Value(turn6_12207), Value(0.0), Value(0.0)}; invoke(t8485, NM(702), SITE(5573), t8486, uint32_t(3)); }); }); double a3_12210 = (0.18 + (0.42 * bright3_12208));
{ double n3_12211 = 0.0;
for (; (n3_12211 <= 12.0); (n3_12211 = (n3_12211 + 1.0))) {
{
double v_12212 = ({ double t8490 = (std::cos(((({ double t8488 = (n3_12211 / 12.0); (t8488 * G.TAU12_942); }) * 2.0) - 2.2)) * 0.75); (t8490 + (0.25 * std::cos((({ double t8489 = (n3_12211 / 12.0); (t8489 * G.TAU12_942); }) - 1.6)))); });
(void)({ const Value t8491 = g_12209; ({ const Value t8492[] = {Value((n3_12211 / 12.0)), ((v_12212 > 0.0) ? glue({TX(468), ({ const Value t8493 = Value((v_12212 * a3_12210)); ({ const Value t8494[] = {Value(3.0)}; invoke(t8493, NM(195), SITE(5574), t8494, uint32_t(1)); }); }), TX(22)}) : glue({TX(469), ({ const Value t8495 = Value(((-v_12212) * 0.55)); ({ const Value t8496[] = {Value(3.0)}; invoke(t8495, NM(195), SITE(5575), t8496, uint32_t(1)); }); }), TX(22)}))}; invoke(t8491, NM(45), SITE(5576), t8492, uint32_t(2)); }); });
}
} }
return g_12209;
}
// ring7 27086
Value f666(Value a3_12296, Value b_12297, Value ctx_12009) { Globals& G = *now_; 
(void)({ const Value t8908 = ctx_12009; invoke(t8908, NM(180), SITE(5849), nullptr, uint32_t(0)); });
(void)({ const Value t8909 = ctx_12009; ({ const Value t8910[] = {Value(0.0), Value(0.0), a3_12296, Value(0.0), Value(G.TAU12_942)}; invoke(t8909, NM(196), SITE(5850), t8910, uint32_t(5)); }); });
(void)({ const Value t8911 = ctx_12009; ({ const Value t8912[] = {b_12297, Value(0.0)}; invoke(t8911, NM(187), SITE(5851), t8912, uint32_t(2)); }); });
(void)({ const Value t8913 = ctx_12009; ({ const Value t8914[] = {Value(0.0), Value(0.0), b_12297, Value(0.0), Value(G.TAU12_942)}; invoke(t8913, NM(196), SITE(5852), t8914, uint32_t(5)); }); });
return undefined;
}
// function 27093
Value w668(const Call& c) { (void)c;   const Value g_12300 = c.fn->held_()[0]; const Value S37_12298 = c.fn->held_()[1]; const Value tone3_12027 = c.fn->held_()[2];  Value h4_12301 = c[0]; Value n3_12302 = c[1]; 
return ({ const Value t8919 = g_12300; ({ const Value t8920[] = {Value((num(n3_12302) / (num(lengthOf(S37_12298, SITE(5855))) - 1.0))), ({ const Value t8921[] = {h4_12301}; call(tone3_12027, undefined, t8921, uint32_t(1)); })}; invoke(t8919, NM(45), SITE(5856), t8920, uint32_t(2)); }); });
}
// function 27165
Value w671(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_12288 = c.fn->held_()[0]; const double r_12285 = num(c.fn->held_()[1]); const Value base10_12037 = c.fn->held_()[2]; const Value ctx_12009 = c.fn->held_()[3]; const Value lv_12022 = c.fn->held_()[4]; const Value tone3_12027 = c.fn->held_()[5]; const Value line9_12292 = c.fn->held_()[6]; const bool fine_12293 = truthy(c.fn->held_()[7]); const Value P15_12026 = c.fn->held_()[8]; const double u_12035 = num(c.fn->held_()[9]);   
Value col_12313 = (truthy(get(m3_12288, NM(630), SITE(5879))) ? TX(495) : f676(P15_12026));
(void)f666(Value(r_12285), Value((r_12285 - num(get(m3_12288, NM(227), SITE(5880))))), ctx_12009);
(void)({ const Value t8957 = base10_12037; set(ctx_12009, NM(30), t8957, SITE(5881)); t8957; });
(void)({ const Value t8961 = f667(listed({({ const Value t8958[] = {col_12313, TX(383), Value(0.55)}; call(G.mix4_975, undefined, t8958, uint32_t(3)); }), col_12313, ({ const Value t8959[] = {col_12313, TX(436), Value(0.45)}; call(G.mix4_975, undefined, t8959, uint32_t(3)); }), ({ const Value t8960[] = {col_12313, TX(383), Value(0.1)}; call(G.mix4_975, undefined, t8960, uint32_t(3)); })}), Value(r_12285), ctx_12009, tone3_12027); set(ctx_12009, NM(27), t8961, SITE(5882)); t8961; });
(void)({ const Value t8962 = ctx_12009; ({ const Value t8963[] = {TX(284)}; invoke(t8962, NM(182), SITE(5883), t8963, uint32_t(1)); }); });
if (truthy(({ const Value t8964 = get(m3_12288, NM(632), SITE(5884)); !truthy(t8964) ? t8964 : lv_12022; }))) {
{
(void)({ const Value t8965 = ctx_12009; invoke(t8965, NM(180), SITE(5885), nullptr, uint32_t(0)); });
(void)({ const Value t8966 = ctx_12009; ({ const Value t8967[] = {Value(0.0), Value(0.0), Value((r_12285 - 0.55)), Value(0.0), Value(G.TAU12_942)}; invoke(t8966, NM(196), SITE(5886), t8967, uint32_t(5)); }); });
(void)({ const double t8968 = 0.7; set(ctx_12009, NM(183), Value(t8968), SITE(5887)); t8968; });
(void)({ const Value t8970 = ({ const Value t8969[] = {get(m3_12288, NM(632), SITE(5888))}; call(tone3_12027, undefined, t8969, uint32_t(1)); }); set(ctx_12009, NM(179), t8970, SITE(5889)); t8970; });
(void)({ const Value t8971 = ctx_12009; invoke(t8971, NM(184), SITE(5890), nullptr, uint32_t(0)); });
(void)f666(Value(r_12285), Value((r_12285 - num(get(m3_12288, NM(227), SITE(5891))))), ctx_12009);
}
}
(void)f628(Value(0.7), Value(0.8), u_12035, ctx_12009, base10_12037);
(void)({ const Value t8974 = (less(({ const Value t8973[] = {col_12313}; call(G.lumOf_985, undefined, t8973, uint32_t(1)); }), Value(0.2), 0) ? ({ const Value t8972[] = {TX(489)}; call(tone3_12027, undefined, t8972, uint32_t(1)); }) : line9_12292); set(ctx_12009, NM(179), t8974, SITE(5892)); t8974; });
(void)({ const Value t8975 = ctx_12009; invoke(t8975, NM(184), SITE(5893), nullptr, uint32_t(0)); });
(void)({ const Value t8976 = base10_12037; set(ctx_12009, NM(30), t8976, SITE(5894)); t8976; });
(void)({ const Value t8977 = ctx_12009; invoke(t8977, NM(180), SITE(5895), nullptr, uint32_t(0)); });
(void)({ const Value t8978 = ctx_12009; ({ const Value t8979[] = {Value(0.0), Value(0.0), get(m3_12288, NM(633), SITE(5896)), Value(0.0), Value(G.TAU12_942)}; invoke(t8978, NM(196), SITE(5897), t8979, uint32_t(5)); }); });
(void)({ const Value t8982 = ({ Value t8981 = element(({ Value t8980 = G.STUFF_955; element(t8980, get(m3_12288, NM(634), SITE(5898))); }), 0.0); f667(t8981, get(m3_12288, NM(633), SITE(5899)), ctx_12009, tone3_12027); }); set(ctx_12009, NM(27), t8982, SITE(5900)); t8982; });
(void)({ const Value t8983 = ctx_12009; invoke(t8983, NM(182), SITE(5901), nullptr, uint32_t(0)); });
(void)f628(Value(0.6), Value(0.8), u_12035, ctx_12009, base10_12037);
(void)({ const Value t8984 = line9_12292; set(ctx_12009, NM(179), t8984, SITE(5902)); t8984; });
(void)({ const Value t8985 = ctx_12009; invoke(t8985, NM(184), SITE(5903), nullptr, uint32_t(0)); });
if (fine_12293) {
{
(void)({ const Value t8986 = ctx_12009; invoke(t8986, NM(180), SITE(5904), nullptr, uint32_t(0)); });
(void)({ const Value t8987 = ctx_12009; ({ const Value t8988[] = {Value(0.0), Value(0.0), Value(Jmin(1.5, (num(get(m3_12288, NM(633), SITE(5905))) * 0.4))), Value(0.0), Value(G.TAU12_942)}; invoke(t8987, NM(196), SITE(5906), t8988, uint32_t(5)); }); });
(void)({ const Value t8989 = base10_12037; set(ctx_12009, NM(30), t8989, SITE(5907)); t8989; });
(void)({ const Value t8991 = ({ const Value t8990[] = {TX(464)}; call(tone3_12027, undefined, t8990, uint32_t(1)); }); set(ctx_12009, NM(27), t8991, SITE(5908)); t8991; });
(void)({ const Value t8992 = ctx_12009; invoke(t8992, NM(182), SITE(5909), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// at15 32869
double f758(double k_13048, Value K_12959, Value row7_12962, double i0_12963, double j_13039, double side7_12995, double g_12976) { 
return ({ Value t10965 = get(K_12959, NM(776), SITE(7477)); (num(t10965) - (({ Value t10964 = ({ const Value t10962 = row7_12962; ({ const Value t10963[] = {Value(((i0_12963 + j_13039) + (side7_12995 * k_13048)))}; invoke(t10962, NM(54), SITE(7478), t10963, uint32_t(1)); }); }); (num(t10964) - num(get(K_12959, NM(777), SITE(7479)))); }) * g_12976)); });
}
// bowl 33893
Value w813(const Call& c) { (void)c;   const Value area5_13330 = c.fn->held_()[0]; const Value x_13335 = c.fn->held_()[1]; const Value y_13336 = c.fn->held_()[2]; const Value tint4_13327 = c.fn->held_()[3];   
return ({ const Value t11824[] = {listed({listed({Value((num(x_13335) - 0.08)), add(y_13336, Value(0.03))}), listed({add(x_13335, Value(0.1)), add(y_13336, Value(0.03))}), listed({add(x_13335, Value(0.06)), Value((num(y_13336) - 0.05))}), listed({Value((num(x_13335) - 0.04)), Value((num(y_13336) - 0.05))})}), ({ const Value t11825[] = {TX(688)}; call(tint4_13327, undefined, t11825, uint32_t(1)); })}; call(area5_13330, undefined, t11824, uint32_t(2)); });
}
// slab3 38907
Value f1061(Value xa_14830, Value xb_14831, Value za_14832, Value zb_14833, Value q2_14834, Value al_14835, Value X02_14799, Value X12_14800, Value c2_14792, Value PX_14797, Value PY_14798, Value world_14793, Value css12_14794) { if (missing(al_14835)) al_14835 = Value(1.0); 
if ((less(xb_14831, X02_14799, 0) || less(xa_14830, X12_14800, 1))) {
return undefined;
}
(void)({ const Value t16947 = c2_14792; invoke(t16947, NM(180), SITE(11053), nullptr, uint32_t(0)); });
(void)({ const Value t16948 = c2_14792; ({ const Value t16949[] = {({ const Value t16950[] = {xa_14830, za_14832}; call(PX_14797, undefined, t16950, uint32_t(2)); }), ({ const Value t16951[] = {({ const Value t16952 = world_14793; ({ const Value t16953[] = {xa_14830}; invoke(t16952, NM(42), SITE(11054), t16953, uint32_t(1)); }); }), za_14832}; call(PY_14798, undefined, t16951, uint32_t(2)); })}; invoke(t16948, NM(187), SITE(11055), t16949, uint32_t(2)); }); });
(void)({ const Value t16954 = c2_14792; ({ const Value t16955[] = {({ const Value t16956[] = {xb_14831, za_14832}; call(PX_14797, undefined, t16956, uint32_t(2)); }), ({ const Value t16957[] = {({ const Value t16958 = world_14793; ({ const Value t16959[] = {xb_14831}; invoke(t16958, NM(42), SITE(11056), t16959, uint32_t(1)); }); }), za_14832}; call(PY_14798, undefined, t16957, uint32_t(2)); })}; invoke(t16954, NM(186), SITE(11057), t16955, uint32_t(2)); }); });
(void)({ const Value t16960 = c2_14792; ({ const Value t16961[] = {({ const Value t16962[] = {xb_14831, zb_14833}; call(PX_14797, undefined, t16962, uint32_t(2)); }), ({ const Value t16963[] = {({ const Value t16964 = world_14793; ({ const Value t16965[] = {xb_14831}; invoke(t16964, NM(42), SITE(11058), t16965, uint32_t(1)); }); }), zb_14833}; call(PY_14798, undefined, t16963, uint32_t(2)); })}; invoke(t16960, NM(186), SITE(11059), t16961, uint32_t(2)); }); });
(void)({ const Value t16966 = c2_14792; ({ const Value t16967[] = {({ const Value t16968[] = {xa_14830, zb_14833}; call(PX_14797, undefined, t16968, uint32_t(2)); }), ({ const Value t16969[] = {({ const Value t16970 = world_14793; ({ const Value t16971[] = {xa_14830}; invoke(t16970, NM(42), SITE(11060), t16971, uint32_t(1)); }); }), zb_14833}; call(PY_14798, undefined, t16969, uint32_t(2)); })}; invoke(t16966, NM(186), SITE(11061), t16967, uint32_t(2)); }); });
(void)({ const Value t16972 = c2_14792; invoke(t16972, NM(185), SITE(11062), nullptr, uint32_t(0)); });
(void)({ const Value t16974 = ({ const Value t16973[] = {q2_14834, al_14835}; call(css12_14794, undefined, t16973, uint32_t(2)); }); set(c2_14792, NM(27), t16974, SITE(11063)); t16974; });
(void)({ const Value t16975 = c2_14792; invoke(t16975, NM(182), SITE(11064), nullptr, uint32_t(0)); });
return undefined;
}
Value w1061(const Call& c) { (void)c; const Value X02_14799 = c.fn->held_()[0]; const Value X12_14800 = c.fn->held_()[1]; const Value c2_14792 = c.fn->held_()[2]; const Value PX_14797 = c.fn->held_()[3]; const Value PY_14798 = c.fn->held_()[4]; const Value world_14793 = c.fn->held_()[5]; const Value css12_14794 = c.fn->held_()[6]; return Value(f1061(c[0], c[1], c[2], c[3], c[4], c[5], X02_14799, X12_14800, c2_14792, PX_14797, PY_14798, world_14793, css12_14794)); }
// see 38952
Value w1070(const Call& c) { (void)c;   const Value PX_14874 = c.fn->held_()[0]; const Value i_14867 = c.fn->held_()[1]; const Value z_14881 = c.fn->held_()[2]; const Value K_14866 = c.fn->held_()[3];  Value a2_14886 = c[0]; Value b_14887 = c[1]; 
return Value((({ Value t17008 = ({ const Value t17007[] = {add(get(i_14867, NM(78), SITE(11093)), b_14887), z_14881}; call(PX_14874, undefined, t17007, uint32_t(2)); }); less(t17008, Value((num(get(get(K_14866, NM(113), SITE(11094)), NM(7), SITE(11095))) - 5.0)), 1); }) && ({ Value t17010 = ({ const Value t17009[] = {add(get(i_14867, NM(78), SITE(11096)), a2_14886), z_14881}; call(PX_14874, undefined, t17009, uint32_t(2)); }); less(t17010, add(get(K_14866, NM(327), SITE(11097)), Value(5.0)), 0); })));
}
// function 40269
static Sleeper g1161(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_15334 = c.fn->held_()[0]; const Value a2_15342 = c.fn->held_()[1]; const Value home2_15343 = c.fn->held_()[2];  
{ double i_15344 = 0.0;
for (; ({ double t18291 = i_15344; less(Value(t18291), ({ const Value t18289 = S37_15334; ({ const Value t18290[] = {Value(4.0), Value(6.0)}; invoke(t18289, NM(1063), SITE(11831), t18290, uint32_t(2)); }); }), 0); }); (i_15344 = (i_15344 + 1.0))) {
{
(void)(co_await Each{({ const Value t18292 = S37_15334; ({ const Value t18293[] = {({ const Value t18294 = S37_15334; ({ const Value t18295[] = {Value(0.4), Value(2.6)}; invoke(t18294, NM(146), SITE(11832), t18295, uint32_t(2)); }); })}; invoke(t18292, NM(1001), SITE(11833), t18293, uint32_t(1)); }); })});
Value n3_15345 = ({ const Value t18296 = S37_15334; ({ const Value t18297[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t18296, NM(1063), SITE(11834), t18297, uint32_t(3)); }); });
{ double e_15346 = 0.0;
for (; less(Value(e_15346), n3_15345, 0); (e_15346 = (e_15346 + 1.0))) {
(void)(co_await Each{({ const Value t18299[] = {S37_15334, a2_15342, Value(({ double t18304 = (num(home2_15343) - 0.3); Jmax(t18304, ({ Value t18303 = add(home2_15343, Value(0.45)); Jmin(num(t18303), num(({ Value t18302 = get(a2_15342, NM(7), SITE(11835)); add(t18302, ({ const Value t18300 = S37_15334; ({ const Value t18301[] = {Value((-0.5)), Value(0.5)}; invoke(t18300, NM(146), SITE(11836), t18301, uint32_t(2)); }); })); }))); })); })), Value(0.0), ({ const Value t18305 = S37_15334; ({ const Value t18306[] = {Value(0.16), Value(0.42)}; invoke(t18305, NM(146), SITE(11837), t18306, uint32_t(2)); }); })}; call(G.hop_6612, undefined, t18299, uint32_t(5)); })});
} }
if (truthy(({ const Value t18307 = S37_15334; ({ const Value t18308[] = {Value(0.4)}; invoke(t18307, NM(254), SITE(11838), t18308, uint32_t(1)); }); }))) {
{
(void)({ const double t18309 = 1.0; set(a2_15342, NM(916), Value(t18309), SITE(11839)); t18309; });
(void)(co_await Each{({ const Value t18310 = S37_15334; ({ const Value t18311[] = {({ const Value t18312 = S37_15334; ({ const Value t18313[] = {Value(1.0), Value(2.0)}; invoke(t18312, NM(146), SITE(11840), t18313, uint32_t(2)); }); })}; invoke(t18310, NM(1001), SITE(11841), t18311, uint32_t(1)); }); })});
(void)({ const double t18314 = 0.0; set(a2_15342, NM(916), Value(t18314), SITE(11842)); t18314; });
}
}
if (truthy(({ const Value t18315 = S37_15334; ({ const Value t18316[] = {Value(0.35)}; invoke(t18315, NM(254), SITE(11843), t18316, uint32_t(1)); }); }))) {
(void)({ const Value t18317 = S37_15334; ({ const Value t18318[] = {TX(1019), Value((-24.0)), a2_15342, Value(0.0)}; invoke(t18317, NM(1048), SITE(11844), t18318, uint32_t(4)); }); });
}
}
} }
co_return undefined;
}
Value w1161(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1161(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41169
static Sleeper g1322(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15667 = c[0]; 
Value v_15668 = (co_await Each{({ const Value t20224 = S37_15667; ({ const Value t20225[] = {made(SHAPE(237), {TX(1264), TX(1382), Value((num(({ const Value t20226 = get(get(S37_15667, NM(1071), SITE(13172)), NM(1005), SITE(13173)); !t20226.none() ? t20226 : Value(0.0); })) - 5.0))})}; invoke(t20224, NM(1072), SITE(13174), t20225, uint32_t(1)); }); })});
if (!truthy(v_15668)) {
co_return undefined;
}
(void)({ const Value t20227 = S37_15667; ({ const Value t20228[] = {TX(1383), Value((-14.0)), v_15668}; invoke(t20227, NM(1048), SITE(13175), t20228, uint32_t(3)); }); });
Value l_15669 = Value(array());
{ Box* i_15670 = box(Value(0.0));
for (bool t20229 = false;; t20229 = true) { if (t20229) { i_15670 = box(i_15670->v); (i_15670->v = Value((num(i_15670->v) + 1.0)));
 } if (!less(i_15670->v, Value(6.0), 0)) break;
{
(void)({ const Value t20230 = l_15669; ({ const Value t20231[] = {({ const Value t20232 = v_15668; ({ const Value t20233[] = {({ const Value t20234 = S37_15667; ({ const Value t20235[] = {TX(996), TX(1219), TX(1219), TX(1042), TX(40)}; invoke(t20234, NM(1063), SITE(13176), t20235, uint32_t(5)); }); }), Value((0.4 + (num(i_15670->v) * 0.15)))}; invoke(t20232, NM(581), SITE(13177), t20233, uint32_t(2)); }); })}; invoke(t20230, NM(2), SITE(13178), t20231, uint32_t(1)); }); });
Value a2_15671 = element(l_15669, i_15670->v);
(void)({ const Value t20236 = S37_15667; ({ const Value t20237[] = {({ const Value t20238 = Value(function(w1323, "", 0, {a2_15671, v_15668, Value(reinterpret_cast<uint64_t>(i_15670), 0), S37_15667}, 0)); call(t20238, undefined, nullptr, uint32_t(0)); })}; invoke(t20236, NM(343), SITE(13179), t20237, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20239 = S37_15667; ({ const Value t20240[] = {Value(0.9)}; invoke(t20239, NM(1001), SITE(13180), t20240, uint32_t(1)); }); })});
}
} }
(void)(co_await Each{({ const Value t20241 = S37_15667; ({ const Value t20242[] = {Value(24.0)}; invoke(t20241, NM(1001), SITE(13181), t20242, uint32_t(1)); }); })});
(void)({ const Value t20243 = S37_15667; ({ const Value t20244[] = {TX(1384), Value((-14.0)), v_15668}; invoke(t20243, NM(1048), SITE(13182), t20244, uint32_t(3)); }); });
for (Walk t20245(l_15669); t20245.next();) { Value a2_15672 = t20245.now();
(void)({ const Value t20246 = S37_15667; ({ const Value t20247[] = {({ const Value t20248 = v_15668; ({ const Value t20249[] = {a2_15672, Value(0.6)}; invoke(t20248, NM(1073), SITE(13183), t20249, uint32_t(2)); }); })}; invoke(t20246, NM(343), SITE(13184), t20247, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t20250 = S37_15667; ({ const Value t20251[] = {Value(function(w1324, "", 0, {l_15669}, 2)), Value(60.0)}; invoke(t20250, NM(1077), SITE(13185), t20251, uint32_t(2)); }); })});
(void)({ const Value t20252 = v_15668; invoke(t20252, NM(1074), SITE(13186), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t20253 = S37_15667; ({ const Value t20254[] = {Value(1.4)}; invoke(t20253, NM(1001), SITE(13187), t20254, uint32_t(1)); }); })});
(void)({ const Value t20255 = v_15668; invoke(t20255, NM(1075), SITE(13188), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1322(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1322(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41298
static Sleeper g1345(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15718 = c[0]; 
Value a2_15719 = ({ const Value t20566 = S37_15718; ({ const Value t20567[] = {({ const Value t20568 = S37_15718; ({ const Value t20569[] = {TX(996), made(SHAPE(260), {TX(1388), TX(1388), Value(1.0), Value(1.0), Value(6.0), TX(1389), Value(0.0), Value(0.0), Value(0.0), Value(0.8)})}; invoke(t20568, NM(696), SITE(13379), t20569, uint32_t(2)); }); }), TX(13)}; invoke(t20566, NM(1064), SITE(13380), t20567, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20570 = a2_15719; ({ const Value t20571[] = {get(S37_15718, NM(7), SITE(13381)), get(S37_15718, NM(139), SITE(13382))}; invoke(t20570, NM(1062), SITE(13383), t20571, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20572 = a2_15719; ({ const Value t20573[] = {TX(1390), Value(6.0)}; invoke(t20572, NM(1066), SITE(13384), t20573, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20574 = a2_15719; ({ const Value t20575[] = {TX(1241), Value(3.4)}; invoke(t20574, NM(1066), SITE(13385), t20575, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20576 = a2_15719; ({ const Value t20577[] = {Value(1.0)}; invoke(t20576, NM(581), SITE(13386), t20577, uint32_t(1)); }); })});
co_return undefined;
}
Value w1345(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1345(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41859
Value w1417(const Call& c) { (void)c;   const Value S37_15877 = c.fn->held_()[0]; const Value D10_15879 = c.fn->held_()[1];  Value a2_15895 = c[0]; Value i_15896 = c[1]; 
return ({ const Value t21935 = Value(function(w1418, "", 0, {S37_15877, i_15896, a2_15895, D10_15879}, 0)); call(t21935, undefined, nullptr, uint32_t(0)); });
}
// function 42127
static Sleeper g1439(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_15942 = c[0]; 
Value a2_15943 = ({ const Value t22269 = S37_15942; ({ const Value t22270[] = {TX(1012), TX(13)}; invoke(t22269, NM(1064), SITE(14527), t22270, uint32_t(2)); }); }); Value b_15944 = ({ const Value t22271 = S37_15942; ({ const Value t22272[] = {({ const Value t22273 = S37_15942; ({ const Value t22274[] = {TX(996), TX(1275)}; invoke(t22273, NM(1063), SITE(14528), t22274, uint32_t(2)); }); }), TX(9)}; invoke(t22271, NM(1064), SITE(14529), t22272, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t22275 = S37_15942; ({ const Value t22276[] = {({ const Value t22277 = a2_15943; ({ const Value t22278[] = {Value((num(get(S37_15942, NM(7), SITE(14530))) - 0.6)), get(S37_15942, NM(139), SITE(14531))}; invoke(t22277, NM(1062), SITE(14532), t22278, uint32_t(2)); }); }), ({ const Value t22279 = b_15944; ({ const Value t22280[] = {add(get(S37_15942, NM(7), SITE(14533)), Value(0.6)), get(S37_15942, NM(139), SITE(14534))}; invoke(t22279, NM(1062), SITE(14535), t22280, uint32_t(2)); }); })}; invoke(t22275, NM(300), SITE(14536), t22276, uint32_t(2)); }); })});
(void)({ const Value t22281 = S37_15942; ({ const Value t22282[] = {TX(1256), Value((-12.0)), a2_15943}; invoke(t22281, NM(1048), SITE(14537), t22282, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22283 = S37_15942; ({ const Value t22284[] = {({ const Value t22285 = a2_15943; ({ const Value t22286[] = {TX(1256), Value(4.0)}; invoke(t22285, NM(1066), SITE(14538), t22286, uint32_t(2)); }); }), ({ const Value t22287 = b_15944; ({ const Value t22288[] = {TX(1256), Value(4.0)}; invoke(t22287, NM(1066), SITE(14539), t22288, uint32_t(2)); }); })}; invoke(t22283, NM(300), SITE(14540), t22284, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22289 = S37_15942; ({ const Value t22290[] = {({ const Value t22291 = a2_15943; ({ const Value t22292[] = {TX(1478), Value(1.0)}; invoke(t22291, NM(1066), SITE(14541), t22292, uint32_t(2)); }); }), ({ const Value t22293 = b_15944; ({ const Value t22294[] = {TX(1259), Value(1.0)}; invoke(t22293, NM(1066), SITE(14542), t22294, uint32_t(2)); }); })}; invoke(t22289, NM(300), SITE(14543), t22290, uint32_t(2)); }); })});
{ double i_15946 = 0.0;
for (; (i_15946 < 3.0); (i_15946 = (i_15946 + 1.0))) {
{
(void)(co_await Each{({ const Value t22296 = S37_15942; ({ const Value t22297[] = {({ const Value t22298 = a2_15943; ({ const Value t22299[] = {(truthy(double(i32(i_15946) & i32(1.0))) ? TX(212) : TX(1479)), Value(1.1)}; invoke(t22298, NM(1066), SITE(14544), t22299, uint32_t(2)); }); }), ({ const Value t22300 = b_15944; ({ const Value t22301[] = {(truthy(double(i32(i_15946) & i32(1.0))) ? TX(1479) : TX(212)), Value(1.1)}; invoke(t22300, NM(1066), SITE(14545), t22301, uint32_t(2)); }); })}; invoke(t22296, NM(300), SITE(14546), t22297, uint32_t(2)); }); })});
(void)({ const Value t22302 = S37_15942; ({ const Value t22303[] = {TX(1316), Value((-12.0)), a2_15943}; invoke(t22302, NM(1048), SITE(14547), t22303, uint32_t(3)); }); });
}
} }
(void)(co_await Each{({ const Value t22304 = S37_15942; ({ const Value t22305[] = {({ const Value t22306 = a2_15943; ({ const Value t22307[] = {TX(1337), Value(2.0)}; invoke(t22306, NM(1066), SITE(14548), t22307, uint32_t(2)); }); }), ({ const Value t22308 = b_15944; ({ const Value t22309[] = {TX(1337), Value(2.0)}; invoke(t22308, NM(1066), SITE(14549), t22309, uint32_t(2)); }); })}; invoke(t22304, NM(300), SITE(14550), t22305, uint32_t(2)); }); })});
Value w_15945 = ({ const Value t22310 = S37_15942; ({ const Value t22311[] = {TX(995), TX(9)}; invoke(t22310, NM(1064), SITE(14551), t22311, uint32_t(2)); }); });
(void)({ const Value t22312 = TX(1314); set(w_15945, NM(58), t22312, SITE(14552)); t22312; });
(void)(co_await Each{({ const Value t22313 = w_15945; ({ const Value t22314[] = {add(get(S37_15942, NM(7), SITE(14553)), Value(1.8)), get(S37_15942, NM(139), SITE(14554)), made(SHAPE(229), {Value(1.8)})}; invoke(t22313, NM(1062), SITE(14555), t22314, uint32_t(3)); }); })});
(void)({ const double t22315 = (-1.0); set(w_15945, NM(145), Value(t22315), SITE(14556)); t22315; });
(void)({ const Value t22316 = S37_15942; ({ const Value t22317[] = {TX(66), add(get(S37_15942, NM(7), SITE(14557)), Value(1.3)), Value((num(get(S37_15942, NM(139), SITE(14558))) - 0.1)), made(SHAPE(231), {Value((-1.0))})}; invoke(t22316, NM(684), SITE(14559), t22317, uint32_t(4)); }); });
(void)({ const Value t22318 = S37_15942; ({ const Value t22319[] = {TX(1315), Value((-8.0)), w_15945}; invoke(t22318, NM(1048), SITE(14560), t22319, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22320 = w_15945; ({ const Value t22321[] = {TX(1267), Value(1.0)}; invoke(t22320, NM(1066), SITE(14561), t22321, uint32_t(2)); }); })});
(void)({ const Value t22322 = S37_15942; ({ const Value t22323[] = {TX(1327), get(S37_15942, NM(7), SITE(14562)), get(S37_15942, NM(139), SITE(14563)), Value(120.0), made(SHAPE(245), {Value(0.9)})}; invoke(t22322, NM(1075), SITE(14564), t22323, uint32_t(5)); }); });
(void)({ const Value t22325 = ({ const Value t22324 = TX(955); set(b_15944, NM(144), t22324, SITE(14565)); t22324; }); set(a2_15943, NM(144), t22325, SITE(14566)); t22325; });
(void)(co_await Each{({ const Value t22326 = w_15945; ({ const Value t22327[] = {TX(1256), Value(4.0), made(SHAPE(140), {({ 0.0; undefined; })})}; invoke(t22326, NM(1066), SITE(14567), t22327, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t22328 = S37_15942; ({ const Value t22329[] = {({ const Value t22330 = a2_15943; ({ const Value t22331[] = {TX(1031), Value(2.0)}; invoke(t22330, NM(1066), SITE(14568), t22331, uint32_t(2)); }); }), ({ const Value t22332 = b_15944; ({ const Value t22333[] = {TX(1031), Value(2.0)}; invoke(t22332, NM(1066), SITE(14569), t22333, uint32_t(2)); }); })}; invoke(t22328, NM(300), SITE(14570), t22329, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t22334 = S37_15942; ({ const Value t22335[] = {({ const Value t22336 = a2_15943; ({ const Value t22337[] = {TX(1442), Value(2.0)}; invoke(t22336, NM(1066), SITE(14571), t22337, uint32_t(2)); }); }), ({ const Value t22338 = b_15944; ({ const Value t22339[] = {TX(1442), Value(2.0)}; invoke(t22338, NM(1066), SITE(14572), t22339, uint32_t(2)); }); })}; invoke(t22334, NM(300), SITE(14573), t22335, uint32_t(2)); }); })});
(void)({ const Value t22340 = S37_15942; ({ const Value t22341[] = {TX(1057), Value((-16.0)), b_15944}; invoke(t22340, NM(1048), SITE(14574), t22341, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22342 = S37_15942; ({ const Value t22343[] = {({ const Value t22344 = a2_15943; ({ const Value t22345[] = {Value((-1.0))}; invoke(t22344, NM(581), SITE(14575), t22345, uint32_t(1)); }); }), ({ const Value t22346 = b_15944; ({ const Value t22347[] = {Value(1.0)}; invoke(t22346, NM(581), SITE(14576), t22347, uint32_t(1)); }); }), ({ const Value t22348 = w_15945; ({ const Value t22349[] = {Value(1.0)}; invoke(t22348, NM(581), SITE(14577), t22349, uint32_t(1)); }); })}; invoke(t22342, NM(300), SITE(14578), t22343, uint32_t(3)); }); })});
co_return undefined;
}
Value w1439(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1439(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42537
Value w1485(const Call& c) { (void)c;     Value a2_16035 = c[0]; 
return get(a2_16035, NM(1070), SITE(15177));
}
// function 43071
static Sleeper g1553(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; Box* on13_16207 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_16205 = c.fn->held_()[1]; const Value b_16206 = c.fn->held_()[2];  
while (truthy(on13_16207->v)) {
{
(void)({ const Value t24245 = l_16205; ({ const Value t24246[] = {Value(function(w1554, "", 2, {b_16206}, 2))}; invoke(t24245, NM(21), SITE(15831), t24246, uint32_t(1)); }); });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w1553(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1553(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// O2 45184
Value f1650(Value id_16568, double r_16569, Value o_16570, Value f3_16571, Value P15_16563, Value MO_16564) { 
return ({ const Value t26457[] = {id_16568, Value(r_16569), ({ Obj* t26458 = object(5); t26458->put(NM(1046), MO_16564); t26458->put(NM(351), Value(1.0)); t26458->put(NM(1061), Value(1.0)); t26458->put(NM(520), Value(true)); copyInto(t26458, o_16570); Value{t26458}; }), f3_16571}; call(P15_16563, undefined, t26457, uint32_t(4)); });
}
// function 45557
Value w1719(const Call& c) { (void)c;     Value a2_16731 = c[0]; Value i_16732 = c[1]; 
return ({ const Value t27408 = a2_16731; ({ const Value t27409[] = {(truthy(i_16732) ? TX(69) : TX(800)), Value(3.0)}; invoke(t27408, NM(1066), SITE(17901), t27409, uint32_t(2)); }); });
}
// outline 49048
Value f1788(Value p_17227, double n3_17228) { if (missing(n3_17228)) n3_17228 = 22.0; 
Value out10_17229 = Value(array());
{ double i_17230 = 0.0;
for (; (i_17230 < n3_17228); (i_17230 = (i_17230 + 1.0))) {
{
double a2_17231 = ((i_17230 / n3_17228) * 6.283185); double c2_17232 = (std::cos(a2_17231) * num(get(p_17227, NM(4), SITE(19037)))); double s2_17233 = (std::sin(a2_17231) * num(get(p_17227, NM(59), SITE(19038))));
double lo_17234 = 0.0; double hi_17235 = 0.125;
{ double u_17236 = 1.0;
for (; (u_17236 > 0.0); (void)(u_17236 = (u_17236 - 0.125))) {
if (({ double t28631 = (c2_17232 * u_17236); double t28632 = (s2_17233 * u_17236); f1786(p_17227, t28631, t28632, get(p_17227, NM(644), SITE(19039))); })) {
{
(void)(lo_17234 = u_17236);
(void)(hi_17235 = Jmin(1.0, (u_17236 + 0.125)));
break;
}
}
} }
{ double k_17237 = 0.0;
for (; (k_17237 < 3.0); (k_17237 = (k_17237 + 1.0))) {
{
double u_17238 = (({ double t28634 = lo_17234; (t28634 + hi_17235); }) / 2.0);
if (f1786(p_17227, (c2_17232 * u_17238), (s2_17233 * u_17238), get(p_17227, NM(644), SITE(19040)))) {
(void)(lo_17234 = u_17238);
} else {
(void)(hi_17235 = u_17238);
}
}
} }
(void)({ const Value t28635 = out10_17229; ({ const Value t28636[] = {listed({Value((c2_17232 * lo_17234)), Value((s2_17233 * lo_17234))})}; invoke(t28635, NM(2), SITE(19041), t28636, uint32_t(1)); }); });
}
} }
return out10_17229;
}
// is 50650
Value f1812(Value k_17821, Value R5_17787) { 
return (truthy(get(R5_17787, NM(1221), SITE(19397))) ? ({ const Value t29738 = R5_17787; ({ const Value t29739[] = {k_17821}; invoke(t29738, NM(1221), SITE(19396), t29739, uint32_t(1)); }); }) : Value((truthy(element(R5_17787, k_17821)) ? 1.0 : 0.0)));
}
// put7 52192
Value f1854(Value kind3_18254, double n3_18255, Value hues_18256, Value o_18257, Value l_18230) { 
if ((n3_18255 >= 0.6)) {
(void)({ const Value t30322 = l_18230; ({ const Value t30323[] = {({ Obj* t30324 = object(10); t30324->put(NM(57), kind3_18254); t30324->put(NM(146), Value(n3_18255)); t30324->put(NM(1310), hues_18256); t30324->put(NM(198), Value(0.035)); t30324->put(NM(455), Value(2.4)); t30324->put(NM(608), Value(0.28)); t30324->put(NM(609), Value(0.62)); t30324->put(NM(61), Value(0.0)); t30324->put(NM(553), Value(false)); copyInto(t30324, o_18257); Value{t30324}; })}; invoke(t30322, NM(2), SITE(19887), t30323, uint32_t(1)); }); });
}
return undefined;
}
// function 56094
Value w1944(const Call& c) { (void)c;   const Value q2_18858 = c.fn->held_()[0];  Value v_18861 = c[0]; Value i_18862 = c[1]; 
return Value((num(v_18861) * num(element(get(q2_18858, NM(202), SITE(20682)), i_18862))));
}
// function 56473
Value w2024(const Call& c) { (void)c;     Value q2_19215 = c[0]; 
return Value((f2013(q2_19215) - 0.5));
}
// lumps 59295
Value f2115(Value l_20471, Value col_20472, double up6_20473, Box* c2_19900, Box* tone3_20000, Value z_20425, Box* frost_19990, Box* L3_19957, Box* snowy7_19989, Box* white2_19951, Box* ground5_19993, Box* airy2_19998, Value st4_19903, Box* here3_19928) { Globals& G = *now_; 
(void)({ const Value t35437 = c2_19900->v; invoke(t35437, NM(180), SITE(22886), nullptr, uint32_t(0)); });
for (Walk t35438(l_20471); t35438.next();) { const Value t35439 = listOf(t35438.now()); Value x_20474 = element(t35439, 0.0); Value y_20475 = element(t35439, 1.0); Value w2_20476 = element(t35439, 2.0); Value h5_20477 = element(t35439, 3.0);
{
(void)({ const Value t35440 = c2_19900->v; ({ const Value t35441[] = {Value((num(x_20474) - num(w2_20476))), add(y_20475, Value((num(w2_20476) * 0.1)))}; invoke(t35440, NM(187), SITE(22887), t35441, uint32_t(2)); }); });
(void)({ const Value t35442 = c2_19900->v; ({ const Value t35443[] = {Value((num(x_20474) - (num(w2_20476) * (0.8 + (0.2 * num(({ const Value t35444[] = {Value(4.0)}; call(h5_20477, undefined, t35444, uint32_t(1)); }))))))), Value((num(y_20475) - ({ double t35446 = (num(w2_20476) * up6_20473); (t35446 * (0.5 + (0.3 * num(({ const Value t35445[] = {Value(5.0)}; call(h5_20477, undefined, t35445, uint32_t(1)); }))))); })))}; invoke(t35442, NM(186), SITE(22888), t35443, uint32_t(2)); }); });
(void)({ const Value t35447 = c2_19900->v; ({ const Value t35448[] = {Value((num(x_20474) - (num(w2_20476) * 0.2))), Value((num(y_20475) - ({ double t35450 = (num(w2_20476) * up6_20473); (t35450 * (0.9 + (0.3 * num(({ const Value t35449[] = {Value(6.0)}; call(h5_20477, undefined, t35449, uint32_t(1)); }))))); })))}; invoke(t35447, NM(186), SITE(22889), t35448, uint32_t(2)); }); });
(void)({ const Value t35451 = c2_19900->v; ({ const Value t35452[] = {add(x_20474, Value((num(w2_20476) * 0.5))), Value((num(y_20475) - ({ double t35454 = (num(w2_20476) * up6_20473); (t35454 * (0.8 + (0.2 * num(({ const Value t35453[] = {Value(7.0)}; call(h5_20477, undefined, t35453, uint32_t(1)); }))))); })))}; invoke(t35451, NM(186), SITE(22890), t35452, uint32_t(2)); }); });
(void)({ const Value t35455 = c2_19900->v; ({ const Value t35456[] = {add(x_20474, w2_20476), add(y_20475, Value((num(w2_20476) * 0.1)))}; invoke(t35455, NM(186), SITE(22891), t35456, uint32_t(2)); }); });
(void)({ const Value t35457 = c2_19900->v; invoke(t35457, NM(185), SITE(22892), nullptr, uint32_t(0)); });
}
}
(void)({ Value t35462 = c2_19900->v; ({ const Value t35461 = ({ const Value t35458[] = {f2385(z_20425, f2381(({ const Value t35459 = L3_19957->v; ({ const Value t35460[] = {col_20472}; invoke(t35459, NM(297), SITE(22893), t35460, uint32_t(1)); }); }), Value(0.6), snowy7_19989, white2_19951), ground5_19993, L3_19957, airy2_19998, st4_19903, here3_19928)}; call(G.css2_1896, undefined, t35458, uint32_t(1)); }); set(t35462, NM(27), t35461, SITE(22894)); t35461; }); });
(void)({ const Value t35463 = c2_19900->v; invoke(t35463, NM(182), SITE(22895), nullptr, uint32_t(0)); });
return undefined;
}
// mat5 60310
Value f2215(Value q2_21203, Value a2_21204, Box* tone3_20000, Value i_21184, Box* L3_19957, Box* ground5_19993, Box* airy2_19998, Value st4_19903, Box* here3_19928) { Globals& G = *now_; if (missing(a2_21204)) a2_21204 = Value(1.0); 
return ({ const Value t37606[] = {({ const Value t37607[] = {({ Value t37610 = get(i_21184, NM(139), SITE(24091)); f2385(t37610, ({ const Value t37608 = L3_19957->v; ({ const Value t37609[] = {q2_21203}; invoke(t37608, NM(297), SITE(24092), t37609, uint32_t(1)); }); }), ground5_19993, L3_19957, airy2_19998, st4_19903, here3_19928); }), get(L3_19957->v, NM(79), SITE(24093)), Value((0.5 * (1.0 - num(get(L3_19957->v, NM(293), SITE(24094))))))}; call(G.mixc2_1897, undefined, t37607, uint32_t(3)); }), a2_21204}; call(G.css2_1896, undefined, t37606, uint32_t(2)); });
}
Value w2215(const Call& c) { (void)c; Box* tone3_20000 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value i_21184 = c.fn->held_()[1]; Box* L3_19957 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground5_19993 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_19998 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_19903 = c.fn->held_()[5]; Box* here3_19928 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2215(c[0], c[1], tone3_20000, i_21184, L3_19957, ground5_19993, airy2_19998, st4_19903, here3_19928)); }
// function 58857
Value w2424(const Call& c) { (void)c;     Value i_22519 = c[0]; 
return Value(less(get(i_22519, NM(139), SITE(25866)), Value(45.0), 1));
}
// standing4 58907
Value f2435(double n3_22549, Value z_22550, Value x02_22551, double N8_22552, Value deep5_22553, Box* c2_19900, Box* Y_20060, Box* SP_20002, Box* bot_19934, Box* ROW6_19962, Value st4_19903, Value trees3_20096, Box* RG_19914, Box* ra_19952, Box* rb_19953, Value world_19902, Value fronts14_20094, Box* f3_19921, Box* dz_19913, Box* s2_19923, Box* carX_19931, Value box10_19901, Box* right_19935, Box* smear_20001, Box* WX_19958, Box* land2_19918, Box* blocked_20050, Box* PX_19936, Box* PY_19937, Box* bare6_19948, Box* GOLDS_19986, Box* L3_19957, Box* SUN2_19959, Box* SOFT9_19960, Box* onGround_19963, Box* seaNow_20025, Box* CASTS_19961, Box* LEAFS2_19985, Box* autumn2_19947, Box* tone3_20000, Box* frost_19990, Box* ground5_19993, Box* mo_19907, Box* airy2_19998, Box* sunD_19941, Box* white2_19951, Box* line9_19996, Box* yh_19933, Box* H0_19930, Box* snowy7_19989, Box* here3_19928, Box* tunnels_20046, Box* stations_20047, Box* sunX_19942, Box* w_19905, Box* keep4_20011, Box* big3_20004, Box* turn6_19917, Box* view10_19938, Box* along3_20118, Box* inTunnel_20017, Box* v_19910, Box* vel_19909, Box* k_19920, Box* X02_20035, Box* X12_20036, Box* pale2_19995, Box* here__19955, Box* time_19915, Box* sky2_19939, Box* lamps3_19970, Box* lampK_19967, Box* glare2_19974, Box* thick_19976, Box* win3_19979, Box* hour_19975, Box* dew_20003, Box* doy_19946, Box* sunEl_19940, Box* snow2_19949, Box* rt_19954, Box* now4_19982, Box* own9_19908, Box* len2_19919, Box* water5_20016, Box* FARS2_20030, Box* motor_20031, Box* across3_20076, Box* dry6_19991, Box* rock3_19994, Box* ride6_20155, Box* veh_20157, Box* folk3_20111, Box* lives_20107, Box* herd_20115, Box* animal_20113, Box* stroll2_20112, Box* looks_20110, Box* dust2_20116, Box* blinkOn_20117, Box* headlamp_20159, Box* near13_20044, Box* clearOf_20051, Box* kit__20007) { Globals& G = *now_; 
(void)({ const Value t40626 = Value(function(w2436, "", 0, {Value(reinterpret_cast<uint64_t>(c2_19900), 0), x02_22551, Value(reinterpret_cast<uint64_t>(Y_20060), 0), Value(N8_22552), Value(reinterpret_cast<uint64_t>(SP_20002), 0), Value(reinterpret_cast<uint64_t>(bot_19934), 0)}, 2)); set(ROW6_19962->v, NM(13), t40626, SITE(25878)); t40626; });
if (truthy(deep5_22553)) {
} else {
if (truthy(element(G.SLOT_2005, n3_22549))) {
{
if (!less(z_22550, get(st4_19903, NM(125), SITE(25879)), 0)) {
(void)f2181(Value(n3_22549), z_22550, f3_19921, dz_19913, s2_19923, carX_19931, box10_19901, right_19935, smear_20001, WX_19958, land2_19918, world_19902, RG_19914, blocked_20050, st4_19903, PX_19936, PY_19937, bot_19934, bare6_19948, GOLDS_19986, L3_19957, SUN2_19959, SOFT9_19960, onGround_19963, seaNow_20025, CASTS_19961, LEAFS2_19985, autumn2_19947, c2_19900, tone3_20000, frost_19990, ground5_19993, mo_19907, airy2_19998, sunD_19941, white2_19951, line9_19996, yh_19933, H0_19930, ROW6_19962, snowy7_19989, here3_19928, tunnels_20046, stations_20047, sunX_19942, w_19905);
}
}
} else {
(void)f2178(Value(n3_22549), z_22550, CASTS_19961, c2_19900, ROW6_19962, L3_19957, SUN2_19959, SOFT9_19960, PX_19936, PY_19937, carX_19931, s2_19923, f3_19921, dz_19913, yh_19933, H0_19930);
}
}
if (equal(z_22550, Value(150.0))) {
(void)f2207(150.0, false, world_19902, s2_19923, right_19935, carX_19931, dz_19913, f3_19921, box10_19901, tone3_20000, L3_19957, airy2_19998, smear_20001, st4_19903, PX_19936, RG_19914, land2_19918, PY_19937, c2_19900, ground5_19993, here3_19928, yh_19933, H0_19930);
}
if (equal(z_22550, Value(68.0))) {
{
(void)f2207(59.0, true, world_19902, s2_19923, right_19935, carX_19931, dz_19913, f3_19921, box10_19901, tone3_20000, L3_19957, airy2_19998, smear_20001, st4_19903, PX_19936, RG_19914, land2_19918, PY_19937, c2_19900, ground5_19993, here3_19928, yh_19933, H0_19930);
if (truthy(({ const Value t40627 = get(element(RG_19914->v, ra_19952->v), NM(130), SITE(25880)); truthy(t40627) ? t40627 : get(element(RG_19914->v, rb_19953->v), NM(130), SITE(25881)); }))) {
{
if (truthy(get(get(world_19902, NM(79), SITE(25882)), NM(1405), SITE(25883)))) { (void)({ const Value t40628 = get(world_19902, NM(79), SITE(25884)); ({ const Value t40629[] = {f2387(st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, c2_19900, box10_19901, right_19935, world_19902, land2_19918, s2_19923, v_19910, vel_19909, f3_19921, k_19920, dz_19913, PX_19936, PY_19937, H0_19930, yh_19933, bot_19934, X02_20035, X12_20036, L3_19957, line9_19996, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, win3_19979, hour_19975, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, smear_20001, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, near13_20044, clearOf_20051, kit__20007)}; invoke(t40628, NM(1405), SITE(25885), t40629, uint32_t(1)); }); });
 } else { (void)f2176(f3_19921, dz_19913, s2_19923, carX_19931, box10_19901, right_19935, smear_20001, world_19902, near13_20044, clearOf_20051, PX_19936, PY_19937, line9_19996, c2_19900, L3_19957, hour_19975, win3_19979, yh_19933, H0_19930, st4_19903, keep4_20011, big3_20004, turn6_19917, sunX_19942, view10_19938, along3_20118, inTunnel_20017, land2_19918, v_19910, vel_19909, k_19920, bot_19934, X02_20035, X12_20036, pale2_19995, white2_19951, here3_19928, here__19955, time_19915, sky2_19939, lamps3_19970, lampK_19967, glare2_19974, thick_19976, dew_20003, doy_19946, sunEl_19940, bare6_19948, autumn2_19947, snow2_19949, ra_19952, rb_19953, rt_19954, RG_19914, now4_19982, own9_19908, len2_19919, water5_20016, seaNow_20025, FARS2_20030, motor_20031, tone3_20000, across3_20076, airy2_19998, frost_19990, dry6_19991, ground5_19993, rock3_19994, ride6_20155, veh_20157, folk3_20111, lives_20107, herd_20115, animal_20113, stroll2_20112, looks_20110, dust2_20116, blinkOn_20117, headlamp_20159, kit__20007);
 }
}
}
}
}
return undefined;
}
// function 59014
Value w2444(const Call& c) { (void)c;   const Value R5_22561 = c.fn->held_()[0]; Box* land2_19918 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_22555 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* f3_19921 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double i0_22558 = num(c.fn->held_()[4]); const double u2_22595 = num(c.fn->held_()[5]); const double q2_22596 = num(c.fn->held_()[6]);  Value k2_22610 = c[0]; Value way3_22611 = c[1]; 
return (truthy(f2439(k2_22610, R5_22561, land2_19918, n3_22555, f3_19921, i0_22558)) ? Value(1.0) : f2442(k2_22610, way3_22611, u2_22595, q2_22596));
}
// function 62640
Value w2481(const Call& c) { (void)c;   const Value T6_22800 = c.fn->held_()[0]; const double y_22792 = num(c.fn->held_()[1]); const double up6_22802 = num(c.fn->held_()[2]);  Value a2_22824 = c[0]; 
return ({ const Value t40856 = listed({get(T6_22800, NM(257), SITE(26052)), get(T6_22800, NM(258), SITE(26053))}); ({ const Value t40857[] = {Value(function(w2482, "", 1, {Value(y_22792), Value(up6_22802), a2_22824}, 2))}; invoke(t40856, NM(16), SITE(26054), t40857, uint32_t(1)); }); });
}
// line9 62716
Value f2490(Value l_22866, Value c2_22847, Value x_22851, double a2_22856, Value b_22857, Value w_22853, double base10_22872, Box* lo_22867, double span7_22871, Value h4_22854, Value air_22869) { 
return ({ const Value t41121 = l_22866; ({ const Value t41122[] = {Value(function(w2491, "", 2, {c2_22847, x_22851, Value(a2_22856), b_22857, w_22853, Value(base10_22872), Value(reinterpret_cast<uint64_t>(lo_22867), 0), Value(span7_22871), h4_22854, air_22869}, 2))}; invoke(t41121, NM(21), SITE(26289), t41122, uint32_t(1)); }); });
}
// function 62784
Value w2504(const Call& c) { (void)c;   const Value marks5_22882 = c.fn->held_()[0]; const double per_22877 = num(c.fn->held_()[1]);  Value q2_22953 = c[0]; 
return ({ const Value t41156 = get(q2_22953, NM(1540), SITE(26325)); !truthy(t41156) ? t41156 : Value(f2494(q2_22953, marks5_22882, per_22877)); });
}
// e 63901
Value f2511(double d_22999, Value zs_22990, Value K_22982, Value R5_22988) { 
return ({ const Value t41343 = zs_22990; ({ const Value t41344[] = {Value(function(w2512, "", 1, {K_22982, R5_22988, Value(d_22999)}, 2))}; invoke(t41343, NM(16), SITE(26438), t41344, uint32_t(1)); }); });
}
// function 64480
Value w2536(const Call& c) { Globals& G = *now_; (void)c;   const double X_23127 = num(c.fn->held_()[0]);  Value q2_23128 = c[0]; 
return ({ const Value t41573 = ({ const bool t41570 = equal(get(q2_23128, NM(57), SITE(26595)), TX(204)); !t41570 ? Value(t41570) : ({ Value t41569 = G.ROOM3_2065; element(t41569, get(q2_23128, NM(116), SITE(26596))); }); }); !truthy(t41573) ? t41573 : Value(({ double t41572 = std::fabs((X_23127 - num(get(q2_23128, NM(78), SITE(26597))))); less(Value(t41572), add(({ Value t41571 = G.ROOM3_2065; element(t41571, get(q2_23128, NM(116), SITE(26598))); }), Value(8.0)), 0); })); });
}
// function 66170
Value w2565(const Call& c) { (void)c;   const Value K_23328 = c.fn->held_()[0]; const Value n3_23329 = c.fn->held_()[1]; const Value z_23330 = c.fn->held_()[2]; const Value i0_23331 = c.fn->held_()[3]; const Value N8_23332 = c.fn->held_()[4]; const Value x02_23333 = c.fn->held_()[5]; const Value SP_23335 = c.fn->held_()[6]; const Value Y_23336 = c.fn->held_()[7];   
return f2559(K_23328, n3_23329, z_23330, i0_23331, N8_23332, x02_23333, SP_23335, Y_23336);
}
// all6 66266
Value f2582(double d_23438, Value c2_23420, Value top3_23430, Value low9_23431) { if (missing(d_23438)) d_23438 = 0.0; 
(void)({ const Value t42154 = c2_23420; invoke(t42154, NM(180), SITE(26984), nullptr, uint32_t(0)); });
(void)({ const Value t42155 = top3_23430; ({ const Value t42156[] = {Value(function(w2583, "", 2, {c2_23420, Value(d_23438)}, 2))}; invoke(t42155, NM(21), SITE(26985), t42156, uint32_t(1)); }); });
{ double i_23441 = (num(lengthOf(low9_23431, SITE(26986))) - 1.0);
for (; (i_23441 >= 0.0); (i_23441 = (i_23441 - 1.0))) {
(void)({ const Value t42158 = c2_23420; ({ const Value t42159[] = {element(element(low9_23431, i_23441), 0.0), element(element(low9_23431, i_23441), 1.0)}; invoke(t42158, NM(186), SITE(26987), t42159, uint32_t(2)); }); });
} }
(void)({ const Value t42160 = c2_23420; invoke(t42160, NM(185), SITE(26988), nullptr, uint32_t(0)); });
return undefined;
}
// free4 68139
bool f2654(double X_23978, Value w_23979, Value z_23980, Value great__23973, Value K_23967) { 
return (!truthy(({ const Value t43227 = great__23973; ({ const Value t43228[] = {Value(function(w2655, "", 1, {z_23980, Value(X_23978), w_23979}, 2))}; invoke(t43227, NM(56), SITE(27610), t43228, uint32_t(1)); }); })) && !truthy(({ const Value t43229 = get(K_23967, NM(218), SITE(27611)); ({ const Value t43230[] = {Value(function(w2656, "", 1, {z_23980, Value(X_23978), w_23979}, 2))}; invoke(t43229, NM(56), SITE(27612), t43230, uint32_t(1)); }); })));
}
// q2 73703
Value f2745(double n3_24552, Value s2_24538) { Globals& G = *now_; 
return ({ const Value t44603[] = {s2_24538, Value(n3_24552)}; call(G.hash_260, undefined, t44603, uint32_t(2)); });
}
// fronts6 75378
Value f2784(Value K_24791) { Globals& G = *now_; 
const Value t45150 = K_24791; needObject(t45150); Value world_24792 = get(t45150, NM(150), SITE(28743)); Value right_24793 = get(t45150, NM(327), SITE(28744)); Value box10_24794 = get(t45150, NM(113), SITE(28745)); Value PX_24795 = get(t45150, NM(323), SITE(28746)); Value PY_24796 = get(t45150, NM(324), SITE(28747)); Value f3_24797 = get(t45150, NM(202), SITE(28748)); Value dz_24798 = get(t45150, NM(314), SITE(28749)); Value s2_24799 = get(t45150, NM(78), SITE(28750)); Value around2_24800 = get(t45150, NM(218), SITE(28751)); Value clearOf_24801 = get(t45150, NM(332), SITE(28752)); double z_24802 = 60.0; double m3_24803 = (num(f3_24797) / num(add(Value(z_24802), dz_24798))); double G17_24804 = 13.0; double a2_24805 = std::floor(((num(s2_24799) - ((({ Value t45152 = ({ const Value t45151[] = {s2_24799, Value(z_24802)}; call(PX_24795, undefined, t45151, uint32_t(2)); }); (num(t45152) - num(get(box10_24794, NM(7), SITE(28753)))); }) + 70.0) / m3_24803)) / G17_24804)); double b_24806 = std::ceil((num(add(s2_24799, Value((((num(right_24793) - num(({ const Value t45153[] = {s2_24799, Value(z_24802)}; call(PX_24795, undefined, t45153, uint32_t(2)); }))) + 20.0) / m3_24803)))) / G17_24804)); Value mat5_24807 = ({ const Value t45154[] = {K_24791}; call(G.near5_2163, undefined, t45154, uint32_t(1)); }); Value ink2_24808 = ({ const Value t45155 = K_24791; ({ const Value t45156[] = {get(K_24791, NM(49), SITE(28754)), Value(0.75)}; invoke(t45155, NM(263), SITE(28755), t45156, uint32_t(2)); }); });
(void)({ const double t45157 = 1.0; set(get(K_24791, NM(160), SITE(28756)), NM(183), Value(t45157), SITE(28757)); t45157; });
(void)({ const Value t45158 = ink2_24808; set(get(K_24791, NM(160), SITE(28758)), NM(179), t45158, SITE(28759)); t45158; });
{ Box* i_24809 = box(Value(a2_24805));
for (bool t45159 = false;; t45159 = true) { if (t45159) { i_24809 = box(i_24809->v); (i_24809->v = Value((num(i_24809->v) + 1.0)));
 } if (!less(i_24809->v, Value(b_24806), 2)) break;
{
double X_24810 = (num(i_24809->v) * G17_24804); Value r_24811 = Value(function(w2785, "r", 1, {world_24792, Value(reinterpret_cast<uint64_t>(i_24809), 0)}, 2)); Value t_24812 = ({ const Value t45160[] = {K_24791, Value(X_24810)}; call(G.homeAt_374, undefined, t45160, uint32_t(2)); });
if (truthy(({ const bool t45164 = (!truthy(t_24812) || !truthy(({ const Value t45161[] = {Value((X_24810 + 6.0)), Value(22.0)}; call(clearOf_24801, undefined, t45161, uint32_t(2)); }))); t45164 ? Value(t45164) : ({ const Value t45162 = around2_24800; ({ const Value t45163[] = {Value(function(w2786, "", 1, {Value(X_24810)}, 2))}; invoke(t45162, NM(56), SITE(28760), t45163, uint32_t(1)); }); }); }))) {
continue;
}
Value P15_24813 = ({ const Value t45165[] = {K_24791, ({ const Value t45166[] = {Value(X_24810), Value(z_24802)}; call(PX_24795, undefined, t45166, uint32_t(2)); }), add(({ const Value t45167[] = {({ const Value t45168 = world_24792; ({ const Value t45169[] = {Value((X_24810 + 5.0))}; invoke(t45168, NM(42), SITE(28761), t45169, uint32_t(1)); }); }), Value(z_24802)}; call(PY_24796, undefined, t45167, uint32_t(2)); }), Value(2.0)), Value(m3_24803), ink2_24808}; call(G.pen4_2165, undefined, t45165, uint32_t(5)); });
if (truthy(({ const double t45170 = double(i32(num(i_24809->v)) & i32(1.0)); !truthy(t45170) ? Value(t45170) : Value(less(f2785(Value(0.0), world_24792, i_24809), Value(0.68), 1)); }))) {
{
(void)({ Value t45173 = (less(f2785(Value(20.0), world_24792, i_24809), Value(0.5), 0) ? TX(2059) : TX(2060)); double t45174 = (7.0 + (2.0 * num(f2785(Value(21.0), world_24792, i_24809)))); Value t45175 = i_24809->v; Value t45176 = ({ 0.0; undefined; }); f2757(K_24791, t45173, Value((X_24810 + 6.0)), Value(z_24802), Value(t45174), t45175, mat5_24807, t45176, ({ const Value t45171 = P15_24813; ({ const Value t45172[] = {Value(0.0)}; invoke(t45171, NM(271), SITE(28762), t45172, uint32_t(1)); }); })); });
(void)({ const Value t45177[] = {K_24791, ({ const Value t45178[] = {K_24791, i_24809->v, Value((-2.0))}; call(G.day10_2419, undefined, t45178, uint32_t(3)); }), Value(function(w2787, "", 0, {K_24791, P15_24813, Value(X_24810), Value(z_24802), Value(reinterpret_cast<uint64_t>(i_24809), 0)}, 2))}; call(G.show_2421, undefined, t45177, uint32_t(3)); });
continue;
}
}
(void)f2775(K_24791, P15_24813, r_24811, mat5_24807, i_24809->v, Value(X_24810));
}
} }
return undefined;
}
Value w2784(const Call& c) { (void)c;  return Value(f2784(c[0])); }
// f3 78791
Value f2917(Value q2_25840, double d_25841, Value K_25820) { Globals& G = *now_; if (missing(d_25841)) d_25841 = 0.3; 
return ({ const Value t47380 = K_25820; ({ const Value t47381[] = {({ const Value t47382 = K_25820; ({ const Value t47383[] = {({ const Value t47384 = get(K_25820, NM(192), SITE(30122)); ({ const Value t47385[] = {q2_25840}; invoke(t47384, NM(297), SITE(30123), t47385, uint32_t(1)); }); }), G.BLACK11_2505, Value(d_25841)}; invoke(t47382, NM(264), SITE(30124), t47383, uint32_t(3)); }); })}; invoke(t47380, NM(263), SITE(30125), t47381, uint32_t(1)); }); });
}
// function 79243
Value w2932(const Call& c) { (void)c;     Value q2_25996 = c[0]; 
return ({ const Value t47696 = get(q2_25996, NM(1602), SITE(30294)); truthy(t47696) ? t47696 : Value(0.0); });
}
// P15 93131
Value f3233(Value q2_28695, Value K_28678, Value L3_28682) { 
return ({ const Value t53635 = K_28678; ({ const Value t53636[] = {({ const Value t53637 = get(K_28678, NM(192), SITE(33750)); ({ const Value t53638[] = {q2_28695}; invoke(t53637, NM(297), SITE(33751), t53638, uint32_t(1)); }); }), get(L3_28682, NM(79), SITE(33752)), Value(0.12)}; invoke(t53635, NM(264), SITE(33753), t53636, uint32_t(3)); }); });
}
Value w3233(const Call& c) { (void)c; const Value K_28678 = c.fn->held_()[0]; const Value L3_28682 = c.fn->held_()[1]; return Value(f3233(c[0], K_28678, L3_28682)); }
// drill 93441
Value f3291(Value K_28900, Value Q6_28901, Value U2_28902, Value X_28903, Value i_28904) { Globals& G = *now_; 
if (truthy(get(K_28900, NM(1632), SITE(33993)))) {
return ({ const Value t54095[] = {K_28900, Q6_28901, TX(2215), G.drill_6933, X_28903, Value(55.0), i_28904, Value(24.0), Value(9.0)}; call(G.still5_3052, undefined, t54095, uint32_t(9)); });
}
double z_28905 = 55.0; const Value t54097 = listOf(({ const Value t54096[] = {K_28900, Q6_28901, U2_28902, X_28903, Value(z_28905)}; call(G.spot3_3053, undefined, t54096, uint32_t(5)); })); Value P15_28906 = element(t54097, 0.0); Value m3_28907 = element(t54097, 1.0); Value t_28908 = element(t54097, 2.0); const Value t54098 = K_28900; needObject(t54098); Value c2_28909 = get(t54098, NM(160), SITE(33994)); Value time_28910 = get(t54098, NM(154), SITE(33995));
(void)({ const Value t54099 = P15_28906; ({ const Value t54100[] = {listed({listed({Value(1.6), Value(0.0)}), listed({Value(2.2), Value(2.4), Value(2.0), Value(4.2)}), listed({Value(3.2), Value(6.4), Value(6.0), Value(6.8)}), listed({Value(9.6), Value(5.6), Value(9.8), Value(3.0)}), listed({Value(10.4), Value(1.4), Value(10.2), Value(0.0)})}), ({ const Value t54101[] = {listed({Value(96.0), Value(90.0), Value(86.0)})}; call(t_28908, undefined, t54101, uint32_t(1)); })}; invoke(t54099, NM(513), SITE(33996), t54100, uint32_t(2)); }); });
(void)({ const Value t54102 = P15_28906; ({ const Value t54103[] = {listed({listed({listed({Value(2.4), Value(1.4)}), listed({Value(4.6), Value(3.4)}), listed({Value(7.4), Value(3.0)}), listed({Value(9.4), Value(4.2)})}), listed({listed({Value(3.6), Value(5.2)}), listed({Value(5.4), Value(4.2)})})})}; invoke(t54102, NM(276), SITE(33997), t54103, uint32_t(1)); }); });
(void)({ const Value t54104 = P15_28906; ({ const Value t54105[] = {Value((-4.6)), Value(0.25), Value(4.4), Value(0.5), ({ const Value t54106[] = {listed({Value(44.0), Value(46.0), Value(50.0)})}; call(t_28908, undefined, t54106, uint32_t(1)); }), Value(true)}; invoke(t54104, NM(113), SITE(33998), t54105, uint32_t(6)); }); });
for (Walk t54107(listed({Value((-4.1)), Value((-2.4)), Value((-0.7))})); t54107.next();) { Value x_28914 = t54107.now();
(void)({ const Value t54108 = P15_28906; ({ const Value t54109[] = {x_28914, Value(0.42), Value(0.4), ({ const Value t54110[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(t_28908, undefined, t54110, uint32_t(1)); }), Value(true)}; invoke(t54108, NM(262), SITE(33999), t54109, uint32_t(5)); }); });
}
(void)({ const Value t54111 = P15_28906; ({ const Value t54112[] = {Value((-4.4)), Value(0.9), Value(2.2), Value(1.9), ({ const Value t54113[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_28908, undefined, t54113, uint32_t(1)); }), Value(true)}; invoke(t54111, NM(113), SITE(34000), t54112, uint32_t(6)); }); });
(void)({ const Value t54114 = P15_28906; ({ const Value t54115[] = {Value((-4.1)), Value(1.7), Value(1.1), Value(0.8), ({ const Value t54116 = K_28900; ({ const Value t54117[] = {listed({Value(190.0), Value(220.0), Value(230.0)}), Value(0.8)}; invoke(t54116, NM(263), SITE(34001), t54117, uint32_t(2)); }); }), Value(true)}; invoke(t54114, NM(113), SITE(34002), t54115, uint32_t(6)); }); });
(void)({ const Value t54118 = P15_28906; ({ const Value t54119[] = {Value((-2.2)), Value(0.9), Value(2.0), Value(0.7), ({ const Value t54120[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_28908, undefined, t54120, uint32_t(1)); }), Value(true)}; invoke(t54118, NM(113), SITE(34003), t54119, uint32_t(6)); }); });
double u_28911 = (0.5 + (0.5 * std::sin(num(add(Value((num(time_28910) * 0.5)), i_28904))))); double tip2_28912 = (1.7 + (0.5 * u_28911)); double y_28913 = 2.3;
(void)({ const Value t54121 = P15_28906; ({ const Value t54122[] = {listed({listed({listed({Value((-1.3)), Value(1.6)}), listed({Value((-0.9)), Value(3.2)}), listed({Value(0.1), Value(y_28913)})})}), ({ const Value t54123[] = {listed({Value(226.0), Value(160.0), Value(50.0)})}; call(t_28908, undefined, t54123, uint32_t(1)); }), Value(Jmax(2.0, (0.3 * num(m3_28907))))}; invoke(t54121, NM(276), SITE(34004), t54122, uint32_t(3)); }); });
(void)({ const Value t54124 = P15_28906; ({ const Value t54125[] = {Value((-1.6)), Value((y_28913 - 0.16)), Value(1.9), Value(0.34), ({ const Value t54126[] = {listed({Value(92.0), Value(98.0), Value(104.0)})}; call(t_28908, undefined, t54126, uint32_t(1)); }), Value(true)}; invoke(t54124, NM(113), SITE(34005), t54125, uint32_t(6)); }); });
(void)({ const Value t54127 = P15_28906; ({ const Value t54128[] = {listed({listed({listed({Value(0.2), Value(y_28913)}), listed({Value(tip2_28912), Value(y_28913)})})}), ({ const Value t54129[] = {listed({Value(200.0), Value(204.0), Value(206.0)})}; call(t_28908, undefined, t54129, uint32_t(1)); }), Value(Jmax(1.6, (0.16 * num(m3_28907))))}; invoke(t54127, NM(276), SITE(34006), t54128, uint32_t(3)); }); });
(void)({ const double t54130 = 1.0; set(c2_28909, NM(183), Value(t54130), SITE(34007)); t54130; });
{ double e_28915 = 0.0;
for (; (e_28915 < 5.0); (e_28915 = (e_28915 + 1.0))) {
{
double a2_28916 = Jmod(({ double t54132 = (e_28915 / 5.0); (t54132 + (num(time_28910) * 2.0)); }), 1.0);
(void)({ const Value t54133 = P15_28906; ({ const Value t54134[] = {listed({listed({listed({Value((0.3 + (a2_28916 * (tip2_28912 - 0.3)))), Value((y_28913 - 0.1))}), listed({Value((0.4 + (a2_28916 * (tip2_28912 - 0.3)))), Value((y_28913 + 0.1))})})}), ({ const Value t54135[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; call(t_28908, undefined, t54135, uint32_t(1)); }), Value(1.0)}; invoke(t54133, NM(276), SITE(34008), t54134, uint32_t(3)); }); });
}
} }
(void)({ const Value t54136[] = {K_28900, P15_28906, Value((tip2_28912 + 0.3)), Value((y_28913 - 0.6)), Value(1.5), m3_28907, i_28904, Value(6.0)}; call(G.dusty_3054, undefined, t54136, uint32_t(8)); });
(void)f3290(K_28900, P15_28906, tip2_28912, y_28913, m3_28907, i_28904, 9.0);
(void)({ double t54140 = (num(X_28903) - 5.4); f3219(K_28900, Value(t54140), Value((z_28905 - 0.1)), ({ Obj* t54137 = object(4); copyInto(t54137, ({ const Value t54138 = get(G.LOOKS2_3050, NM(1656), SITE(34009)); ({ const Value t54139[] = {Value(((num(i_28904) * 13.0) + 5.0))}; invoke(t54138, NM(122), SITE(34010), t54139, uint32_t(1)); }); })); t54137->put(NM(144), TX(1262)); t54137->put(NM(145), Value(1.0)); t54137->put(NM(50), Value(double(i32(num(i_28904)) & i32(31.0)))); Value{t54137}; }), MISSING); });
return undefined;
}
Value w3291(const Call& c) { (void)c;  return Value(f3291(c[0], c[1], c[2], c[3], c[4])); }
// nebula 94531
Value f3402(Value sd_29659) { Globals& G = *now_; 
if (!equal(({ Value t55907; t55907 = ({ const Value t55908 = G.cloudy2_3077; if (t55908.none()) goto L55906; get(t55908, NM(1636), SITE(35120)); }); L55906: t55907; }), sd_29659)) {
{
(void)(G.cloudy2_3077 = null);
if (equal(Value(kindOf(globalOr(NM(5)))), TX(0))) {
return null;
}
Value el2_29663 = ({ const Value t55909 = global(NM(5), SITE(35121)); ({ const Value t55910[] = {TX(19)}; invoke(t55909, NM(41), SITE(35122), t55910, uint32_t(1)); }); });
(void)({ const double t55911 = G.NW_3078; set(el2_29663, NM(29), Value(t55911), SITE(35123)); t55911; });
(void)({ const double t55912 = G.NT_3080; set(el2_29663, NM(42), Value(t55912), SITE(35124)); t55912; });
Value g_29664 = ({ const Value t55913 = el2_29663; ({ const Value t55914[] = {TX(20)}; invoke(t55913, NM(43), SITE(35125), t55914, uint32_t(1)); }); }); Value im2_29665 = ({ Value t55916; t55916 = ({ const Value t55917 = g_29664; if (t55917.none()) goto L55915; const Value t55918 = get(t55917, NM(791), SITE(35126)); if (t55918.none()) goto L55915; ({ const Value t55919[] = {Value(G.NW_3078), Value(G.NT_3080)}; call(t55918, t55917, t55919, uint32_t(2)); }); }); L55915: t55916; });
if (!truthy(({ Value t55921; t55921 = ({ const Value t55922 = im2_29665; if (t55922.none()) goto L55920; get(t55922, NM(587), SITE(35127)); }); L55920: t55921; }))) {
return null;
}
(void)(G.cloudy2_3077 = made(SHAPE(527), {sd_29659, el2_29663, g_29664, im2_29665, Value(0.0)}));
}
}
Value q2_29660 = G.cloudy2_3077;
if (({ Value t55923 = get(q2_29660, NM(382), SITE(35128)); less(t55923, Value(G.NT_3080), 3); })) {
return get(q2_29660, NM(350), SITE(35129));
}
Value im_29662 = get(q2_29660, NM(1662), SITE(35130));
{ double n3_29675 = 0.0;
for (; ((n3_29675 < 6.0) && ({ Value t55929 = get(q2_29660, NM(382), SITE(35133)); less(t55929, Value(G.NT_3080), 0); })); (n3_29675 = (n3_29675 + 1.0)), ({ const Value t55924 = q2_29660; const Value t55926 = get(t55924, NM(382), SITE(35131)); const double t55927 = (num(t55926) + 1.0); set(t55924, NM(382), Value(t55927), SITE(35132)); t55927; })) {
{ double i_29676 = 0.0;
for (; ({ double t55931 = i_29676; (t55931 < G.NW_3078); }); (i_29676 = (i_29676 + 1.0))) {
{
Value j_29677 = get(q2_29660, NM(382), SITE(35134)); double x_29678 = ({ double t55933 = ({ double t55932 = i_29676; (t55932 / G.NW_3078); }); (t55933 * G.TAU49_3064); }); double y_29679 = (((num(j_29677) / G.NH_3079) - 0.5) * 2.0); double line9_29680 = ((y_29679 + 0.42) - (0.52 * std::sin((x_29678 + 1.0)))); double o_29681 = (({ double t55934 = (num(j_29677) * G.NW_3078); (t55934 + i_29676); }) * 4.0);
if ((std::fabs(line9_29680) > 0.75)) {
{
(void)({ const double t55935 = 0.0; put(get(im_29662, NM(587), SITE(35135)), Value((o_29681 + 3.0)), Value(t55935)); t55935; });
continue;
}
}
double f1_29682 = f3403(3300.0, (x_29678 * 1.4), (y_29679 * 2.4), sd_29659); double f22_29683 = f3403(3330.0, ((x_29678 * 2.0) + 2.0), (y_29679 * 3.0), sd_29659); double w_29684 = (line9_29680 + (0.07 * f1_29682)); double band7_29685 = ((0.62 * std::exp((-Jpow((w_29684 / 0.1), 2.0)))) + (0.16 * std::exp((-Jpow((line9_29680 / 0.3), 2.0))))); double core2_29686 = (std::exp((-Jpow((w_29684 / 0.075), 2.0))) * std::exp((-Jpow((std::sin(((x_29678 - 1.2) / 2.0)) / 0.3), 2.0)))); double dust2_29687 = (num(({ const Value t55936[] = {Value((f22_29683 + (0.3 * f1_29682))), Value((-0.2)), Value(0.35)}; call(G.ease_259, undefined, t55936, uint32_t(3)); })) * std::exp((-Jpow(((line9_29680 - (0.06 * f22_29683)) / 0.07), 2.0)))); double k_29688 = (((band7_29685 + (0.45 * core2_29686)) * ({ double t55939 = (0.22 + (0.55 * num(({ const Value t55937[] = {Value(f1_29682), Value((-0.5)), Value(0.6)}; call(G.ease_259, undefined, t55937, uint32_t(3)); })))); (t55939 + (0.5 * num(({ const Value t55938[] = {Value(f22_29683), Value((-0.1)), Value(0.6)}; call(G.ease_259, undefined, t55938, uint32_t(3)); })))); })) * (1.0 - (0.8 * dust2_29687)));
(void)({ const double t55940 = 150.0; put(get(im_29662, NM(587), SITE(35136)), Value(o_29681), Value(t55940)); t55940; });
(void)({ const double t55941 = (152.0 - (6.0 * core2_29686)); put(get(im_29662, NM(587), SITE(35137)), Value((o_29681 + 1.0)), Value(t55941)); t55941; });
(void)({ const double t55942 = (170.0 - (40.0 * core2_29686)); put(get(im_29662, NM(587), SITE(35138)), Value((o_29681 + 2.0)), Value(t55942)); t55942; });
(void)({ const double t55943 = (215.0 * (1.0 - std::exp(((-1.3) * k_29688)))); put(get(im_29662, NM(587), SITE(35139)), Value((o_29681 + 3.0)), Value(t55943)); t55943; });
}
} }
} }
if (({ Value t55944 = get(q2_29660, NM(382), SITE(35140)); less(t55944, Value(G.NT_3080), 3); })) {
(void)({ const Value t55945 = get(q2_29660, NM(266), SITE(35141)); ({ const Value t55946[] = {im_29662, Value(0.0), Value(0.0)}; invoke(t55945, NM(593), SITE(35142), t55946, uint32_t(3)); }); });
}
return null;
}
// section 95251
Value f3426(Value K_29990, Value P15_29991, double a2_29992, double b_29993, double seal_29994) { Globals& G = *now_; if (missing(seal_29994)) seal_29994 = 0.0; 
if (((b_29993 - a2_29992) < 0.02)) {
return undefined;
}
(void)({ const Value t56587 = P15_29991; ({ const Value t56588[] = {Value((-G.T2_3114)), Value(a2_29992), Value((2.0 * G.T2_3114)), Value((b_29993 - a2_29992)), ({ const Value t56589[] = {K_29990, listed({Value(190.0), Value(196.0), Value(198.0)}), Value(0.92)}; call(G.lit5_3095, undefined, t56589, uint32_t(3)); }), Value(true)}; invoke(t56587, NM(113), SITE(35519), t56588, uint32_t(6)); }); });
if (less(get(P15_29991, NM(265), SITE(35520)), Value(9.0), 1)) {
{
Value l_29995 = Value(array());
{ double y_29996 = (std::ceil((a2_29992 / 0.3)) * 0.3);
for (; (y_29996 < (b_29993 - 0.05)); (void)(y_29996 = (y_29996 + 0.3))) {
(void)({ const Value t56591 = l_29995; ({ const Value t56592[] = {listed({listed({Value(((-G.T2_3114) + 0.05)), Value(y_29996)}), listed({Value(0.0), Value(Jmin(b_29993, (y_29996 + 0.14)))}), listed({Value((G.T2_3114 - 0.05)), Value(y_29996)})})}; invoke(t56591, NM(2), SITE(35521), t56592, uint32_t(1)); }); });
} }
(void)({ const Value t56593 = P15_29991; ({ const Value t56594[] = {l_29995, ({ const Value t56595[] = {K_29990, listed({Value(96.0), Value(102.0), Value(108.0)}), Value(0.9)}; call(G.lit5_3095, undefined, t56595, uint32_t(3)); }), Value(0.8)}; invoke(t56593, NM(276), SITE(35522), t56594, uint32_t(3)); }); });
}
}
if (truthy(seal_29994)) {
(void)({ const Value t56596 = P15_29991; ({ const Value t56597[] = {Value((-G.T2_3114)), Value(((seal_29994 > 0.0) ? (b_29993 - 0.12) : a2_29992)), Value((2.0 * G.T2_3114)), Value(0.12), ({ const Value t56598[] = {K_29990, listed({Value(26.0), Value(28.0), Value(32.0)}), Value(1.0)}; call(G.lit5_3095, undefined, t56598, uint32_t(3)); }), Value(false)}; invoke(t56596, NM(113), SITE(35523), t56597, uint32_t(6)); }); });
}
return undefined;
}
// sign4 97283
Value f3517(double x_30627, double y_30628, double h4_30629, double post2_30630, Value P15_30608, Value name_30613, Value mat5_30610, Value K_30607, Value col_30620, Value L3_30614, Value r_30609) { Globals& G = *now_; if (missing(h4_30629)) h4_30629 = 1.25; if (missing(post2_30630)) post2_30630 = 1.3; 
if (truthy(post2_30630)) {
(void)({ const Value t57996 = P15_30608; ({ const Value t57997[] = {({ const Value t57998 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t57999[] = {Value(function(w3518, "", 1, {Value(x_30627), name_30613, Value(h4_30629), Value(y_30628), Value(post2_30630)}, 2))}; invoke(t57998, NM(16), SITE(36370), t57999, uint32_t(1)); }); }), null, Value(1.4)}; invoke(t57996, NM(276), SITE(36371), t57997, uint32_t(3)); }); });
}
(void)({ const Value t58000 = P15_30608; ({ const Value t58001[] = {Value(((x_30627 - ((num(lengthOf(name_30613, SITE(36372))) * h4_30629) * 0.34)) - 0.4)), Value((y_30628 - 0.35)), Value((((num(lengthOf(name_30613, SITE(36373))) * h4_30629) * 0.68) + 0.8)), Value((h4_30629 + 0.5)), ({ const Value t58002[] = {listed({Value(44.0), Value(50.0), Value(60.0)})}; call(mat5_30610, undefined, t58002, uint32_t(1)); })}; invoke(t58000, NM(113), SITE(36374), t58001, uint32_t(5)); }); });
(void)({ const Value t58003[] = {K_30607, P15_30608, name_30613, Value(x_30627), Value(y_30628), Value(h4_30629), col_30620, ({ const Value t58004 = L3_30614; ({ const Value t58005[] = {({ const Value t58006[] = {Value(5.0)}; call(r_30609, undefined, t58006, uint32_t(1)); }), Value(1.0), Value((-2.0)), Value(0.4)}; invoke(t58004, NM(132), SITE(36375), t58005, uint32_t(4)); }); })}; call(G.neonText2_2516, undefined, t58003, uint32_t(8)); });
return undefined;
}
// pagoda 99839
Value f3694(Value K_31909, Value P15_31910, double x_31911, double H6_31912, double n3_31913, Value o_31914) { Globals& G = *now_; if (missing(H6_31912)) H6_31912 = 32.0; if (missing(n3_31913)) n3_31913 = 5.0; if (missing(o_31914)) o_31914 = Value(object()); 
Value f3_31915 = ({ const Value t60968[] = {K_31909}; call(G.near6_2510, undefined, t60968, uint32_t(1)); }); Value red_31916 = get(o_31914, NM(24), SITE(37965)); Value s2_31917 = ({ const Value t60969 = get(o_31914, NM(78), SITE(37966)); truthy(t60969) ? t60969 : Value(1.0); }); Value tile_31918 = ({ const Value t60970[] = {({ const Value t60973 = get(o_31914, NM(1685), SITE(37967)); truthy(t60973) ? t60973 : ({ Value t60972 = G.TILE5_3337; element(t60972, ({ const Value t60971[] = {s2_31917, Value(3.0)}; call(G.mod2_3296, undefined, t60971, uint32_t(2)); })); }); })}; call(f3_31915, undefined, t60970, uint32_t(1)); }); double body3_31919 = (H6_31912 * 0.7); double sh3_31920 = (body3_31919 / (n3_31913 + 0.2));
Box* y_31921 = box(Value(1.0));
(void)({ const Value t60974 = P15_31910; ({ const Value t60975[] = {Value((x_31911 - (H6_31912 * 0.15))), Value(0.0), Value((H6_31912 * 0.3)), Value(1.0), ({ const Value t60976[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_31915, undefined, t60976, uint32_t(1)); })}; invoke(t60974, NM(113), SITE(37968), t60975, uint32_t(5)); }); });
{ double e_31925 = 0.0;
for (; (e_31925 < n3_31913); (e_31925 = (e_31925 + 1.0))) {
{
double k_31926 = (1.0 - (e_31925 * 0.085)); double w_31927 = ((H6_31912 * 0.19) * k_31926); double h4_31928 = (sh3_31920 * (truthy(e_31925) ? 0.5 : 0.62));
(void)({ const Value t60978 = P15_31910; ({ const Value t60979[] = {Value((x_31911 - (w_31927 / 2.0))), y_31921->v, Value(w_31927), Value(h4_31928), ({ const Value t60980[] = {G.PLASTER4_3339}; call(f3_31915, undefined, t60980, uint32_t(1)); })}; invoke(t60978, NM(113), SITE(37969), t60979, uint32_t(5)); }); });
Value wood4_31929 = ({ const Value t60981[] = {(truthy(red_31916) ? G.VERM_3227 : element(G.WOOD4_3338, 1.0))}; call(f3_31915, undefined, t60981, uint32_t(1)); });
(void)({ const Value t60982 = P15_31910; ({ const Value t60983[] = {({ const Value t60984 = listed({Value((-0.5)), Value((-0.17)), Value(0.17), Value(0.5)}); ({ const Value t60985[] = {Value(function(w3695, "", 1, {Value(x_31911), Value(w_31927), Value(reinterpret_cast<uint64_t>(y_31921), 0), Value(h4_31928)}, 2))}; invoke(t60984, NM(16), SITE(37970), t60985, uint32_t(1)); }); }), wood4_31929, Value(Jmax(1.0, (0.3 * num(get(P15_31910, NM(265), SITE(37971))))))}; invoke(t60982, NM(276), SITE(37972), t60983, uint32_t(3)); }); });
(void)({ const Value t60986 = P15_31910; ({ const Value t60987[] = {Value((x_31911 - (w_31927 * 0.16))), y_31921->v, Value((w_31927 * 0.32)), Value((h4_31928 * 0.74)), ({ const Value t60988 = K_31909; ({ const Value t60989[] = {({ const Value t60990 = K_31909; ({ const Value t60991[] = {({ const Value t60992 = get(K_31909, NM(192), SITE(37973)); ({ const Value t60993[] = {listed({Value(92.0), Value(60.0), Value(46.0)})}; invoke(t60992, NM(297), SITE(37974), t60993, uint32_t(1)); }); }), G.WARM24_3223, Value(({ double t60995 = (0.6 * num(({ const Value t60994[] = {K_31909}; call(G.eve3_3242, undefined, t60994, uint32_t(1)); }))); (t60995 * (truthy(e_31925) ? 0.3 : 1.0)); }))}; invoke(t60990, NM(264), SITE(37975), t60991, uint32_t(3)); }); })}; invoke(t60988, NM(263), SITE(37976), t60989, uint32_t(1)); }); }), Value(false)}; invoke(t60986, NM(113), SITE(37977), t60987, uint32_t(6)); }); });
if (truthy(e_31925)) {
{
(void)({ const Value t60996 = P15_31910; ({ const Value t60997[] = {Value((x_31911 - (w_31927 * 0.66))), Value((num(y_31921->v) - 0.1)), Value((w_31927 * 1.32)), Value(0.24), wood4_31929, Value(false)}; invoke(t60996, NM(113), SITE(37978), t60997, uint32_t(6)); }); });
(void)({ const Value t60998 = P15_31910; ({ const Value t60999[] = {listed({listed({listed({Value((x_31911 - (w_31927 * 0.66))), add(y_31921->v, Value(0.8))}), listed({Value((x_31911 + (w_31927 * 0.66))), add(y_31921->v, Value(0.8))})})}), wood4_31929, Value(1.0)}; invoke(t60998, NM(276), SITE(37979), t60999, uint32_t(3)); }); });
}
}
(void)({ const Value t61000[] = {K_31909, P15_31910, Value(x_31911), Value((w_31927 * 1.06)), Value((num(add(y_31921->v, Value(h4_31928))) - 0.1)), Value((sh3_31920 * 0.16)), red_31916}; call(G.brackets_3346, undefined, t61000, uint32_t(7)); });
(void)(y_31921->v = add(y_31921->v, Value((h4_31928 + (sh3_31920 * 0.08)))));
(void)({ const Value t61001[] = {K_31909, P15_31910, Value(x_31911), Value(w_31927), y_31921->v, Value((sh3_31920 * ((e_31925 == (n3_31913 - 1.0)) ? 0.5 : 0.34))), tile_31918, made(SHAPE(571), {TX(195), Value(((H6_31912 * 0.1) * k_31926)), Value((H6_31912 * 0.013)), Value(0.7), (truthy(red_31916) ? listed({Value(150.0), Value(64.0), Value(46.0)}) : null)})}; call(G.roof2_3251, undefined, t61001, uint32_t(8)); });
(void)(y_31921->v = ({ Value t61002 = y_31921->v; add(t61002, Value((sh3_31920 * ((e_31925 == (n3_31913 - 1.0)) ? 0.5 : 0.3)))); }));
}
} }
Value q2_31922 = ({ const Value t61003[] = {listed({Value(138.0), Value(132.0), Value(104.0)})}; call(f3_31915, undefined, t61003, uint32_t(1)); }); double top3_31923 = H6_31912; Value l_31924 = Value(array());
(void)({ const Value t61004 = P15_31910; ({ const Value t61005[] = {listed({listed({listed({Value(x_31911), y_31921->v}), listed({Value(x_31911), Value(top3_31923)})})}), q2_31922, Value(Jmax(1.2, (0.22 * num(get(P15_31910, NM(265), SITE(37980))))))}; invoke(t61004, NM(276), SITE(37981), t61005, uint32_t(3)); }); });
{ double e_31931 = 0.0;
for (; (e_31931 < 9.0); (e_31931 = (e_31931 + 1.0))) {
(void)({ const Value t61007 = l_31924; ({ const Value t61008[] = {listed({listed({Value((x_31911 - ((H6_31912 * 0.017) * (1.0 - (e_31931 * 0.05))))), ({ Value t61010 = add(y_31921->v, Value(1.0)); add(t61010, Value((({ double t61009 = ((top3_31923 - num(y_31921->v)) - 3.0); (t61009 * e_31931); }) / 9.0))); })}), listed({Value((x_31911 + ((H6_31912 * 0.017) * (1.0 - (e_31931 * 0.05))))), ({ Value t61012 = add(y_31921->v, Value(1.0)); add(t61012, Value((({ double t61011 = ((top3_31923 - num(y_31921->v)) - 3.0); (t61011 * e_31931); }) / 9.0))); })})})}; invoke(t61007, NM(2), SITE(37982), t61008, uint32_t(1)); }); });
} }
(void)({ const Value t61013 = P15_31910; ({ const Value t61014[] = {l_31924, q2_31922, Value(Jmax(1.0, (0.24 * num(get(P15_31910, NM(265), SITE(37983))))))}; invoke(t61013, NM(276), SITE(37984), t61014, uint32_t(3)); }); });
(void)({ const Value t61015 = P15_31910; ({ const Value t61016[] = {Value(x_31911), Value(top3_31923), Value((H6_31912 * 0.008)), q2_31922, Value(false)}; invoke(t61015, NM(262), SITE(37985), t61016, uint32_t(5)); }); });
return undefined;
}
// warehouses 100671
Value f3752(Value K_32449, Value i_32450, Value T5_32451) { Globals& G = *now_; 
Value P15_32452 = ({ const Value t62654[] = {K_32449, T5_32451}; call(G.at7_3349, undefined, t62654, uint32_t(2)); }); Value f3_32453 = ({ const Value t62655[] = {K_32449}; call(G.near6_2510, undefined, t62655, uint32_t(1)); }); Value s2_32454 = get(i_32450, NM(137), SITE(38710));
{ double e_32455 = 0.0;
for (; (e_32455 < 3.0); (e_32455 = (e_32455 + 1.0))) {
{
double a2_32456 = ((-25.0) + (e_32455 * 17.0));
(void)({ const Value t62657 = P15_32452; ({ const Value t62658[] = {Value(a2_32456), Value(0.0), Value(16.0), Value(7.0), ({ const Value t62659[] = {listed({Value(160.0), Value(84.0), Value(64.0)})}; call(f3_32453, undefined, t62659, uint32_t(1)); })}; invoke(t62657, NM(113), SITE(38711), t62658, uint32_t(5)); }); });
(void)({ const Value t62660 = P15_32452; ({ const Value t62661[] = {listed({listed({Value((a2_32456 - 0.4)), Value(7.0)}), listed({Value((a2_32456 + 8.0)), Value(10.4)}), listed({Value((a2_32456 + 16.4)), Value(7.0)})}), ({ const Value t62662[] = {listed({Value(88.0), Value(92.0), Value(98.0)})}; call(f3_32453, undefined, t62662, uint32_t(1)); })}; invoke(t62660, NM(275), SITE(38712), t62661, uint32_t(2)); }); });
(void)({ const Value t62663 = P15_32452; ({ const Value t62664[] = {Value((a2_32456 + 5.0)), Value(0.0), Value(6.0), Value(4.6), ({ const Value t62665[] = {listed({Value(58.0), Value(74.0), Value(66.0)})}; call(f3_32453, undefined, t62665, uint32_t(1)); })}; invoke(t62663, NM(113), SITE(38713), t62664, uint32_t(5)); }); });
for (Walk t62666(listed({Value(1.6), Value(12.4)})); t62666.next();) { Value x_32457 = t62666.now();
(void)({ const Value t62667 = P15_32452; ({ const Value t62668[] = {add(Value(a2_32456), x_32457), Value(3.4), Value(2.0), Value(1.8), ({ const Value t62669 = K_32449; ({ const Value t62670[] = {({ const Value t62671 = K_32449; ({ const Value t62672[] = {({ const Value t62673 = get(K_32449, NM(192), SITE(38714)); ({ const Value t62674[] = {listed({Value(74.0), Value(82.0), Value(90.0)})}; invoke(t62673, NM(297), SITE(38715), t62674, uint32_t(1)); }); }), G.WARM24_3223, Value((0.8 * num(({ const Value t62675[] = {K_32449, ({ const Value t62676[] = {s2_32454, Value(e_32455), x_32457}; call(G.hash_260, undefined, t62676, uint32_t(3)); }), Value(0.6)}; call(G.windows2_3243, undefined, t62675, uint32_t(3)); }))))}; invoke(t62671, NM(264), SITE(38716), t62672, uint32_t(3)); }); })}; invoke(t62669, NM(263), SITE(38717), t62670, uint32_t(1)); }); })}; invoke(t62667, NM(113), SITE(38718), t62668, uint32_t(5)); }); });
}
(void)({ const Value t62677 = P15_32452; ({ const Value t62678[] = {Value(a2_32456), Value(5.6), Value(16.0), Value(0.3), ({ const Value t62679[] = {listed({Value(216.0), Value(206.0), Value(190.0)})}; call(f3_32453, undefined, t62679, uint32_t(1)); }), Value(false)}; invoke(t62677, NM(113), SITE(38719), t62678, uint32_t(6)); }); });
(void)({ const Value t62680 = P15_32452; ({ const Value t62681[] = {add(({ Value t62682 = listed({TX(2422), TX(2423), TX(2424)}); element(t62682, e_32455); }), TX(2425)), Value((a2_32456 + 8.0)), Value(7.4), Value(1.0), ({ const Value t62683[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(f3_32453, undefined, t62683, uint32_t(1)); })}; invoke(t62680, NM(39), SITE(38720), t62681, uint32_t(5)); }); });
}
} }
{ double e_32458 = 0.0;
for (; (e_32458 < 4.0); (e_32458 = (e_32458 + 1.0))) {
(void)({ const Value t62685 = P15_32452; ({ const Value t62686[] = {Value(((-26.0) + (e_32458 * 6.6))), Value(0.0), Value(6.1), Value(2.5), ({ const Value t62687[] = {({ Value t62689 = G.BAND_3229; element(t62689, ({ const Value t62688[] = {add(s2_32454, Value((e_32458 * 3.0))), Value(8.0)}; call(G.mod2_3296, undefined, t62688, uint32_t(2)); })); })}; call(f3_32453, undefined, t62687, uint32_t(1)); })}; invoke(t62685, NM(113), SITE(38721), t62686, uint32_t(5)); }); });
} }
(void)({ const Value t62690[] = {K_32449, add(get(i_32450, NM(78), SITE(38722)), Value(17.0)), Value((num(get(i_32450, NM(139), SITE(38723))) - 2.4)), TX(2078), Value(1.0), s2_32454}; call(G.park3_3352, undefined, t62690, uint32_t(6)); });
return undefined;
}
Value w3752(const Call& c) { (void)c;  return Value(f3752(c[0], c[1], c[2])); }
// robed2 101883
Value f3782(Value K_32641, Value X_32642, Value z_32643, Value seed2_32644, Value o_32645) { Globals& G = *now_; if (missing(o_32645)) o_32645 = Value(object()); 
Value l_32646 = (truthy(get(o_32645, NM(988), SITE(38974))) ? G.COTTON2_3391 : G.SILK2_3390); Value q2_32647 = ({ const Value t63156 = get(o_32645, NM(194), SITE(38975)); truthy(t63156) ? t63156 : element(l_32646, ({ const Value t63154[] = {Value(({ double t63155 = (num(seed2_32644) * 5.0); (t63155 + double(i32(num(seed2_32644)) >> (u32(2.0) & 31))); })), lengthOf(l_32646, SITE(38976))}; call(G.mod2_3296, undefined, t63154, uint32_t(2)); })); }); Value b_32648 = ({ const Value t63161 = get(o_32645, NM(812), SITE(38977)); truthy(t63161) ? t63161 : (truthy(get(o_32645, NM(988), SITE(38978))) ? ({ Value t63158 = listed({listed({Value(190.0), Value(60.0), Value(66.0)}), listed({Value(54.0), Value(60.0), Value(90.0)}), listed({Value(226.0), Value(180.0), Value(70.0)})}); element(t63158, ({ const Value t63157[] = {seed2_32644, Value(3.0)}; call(G.mod2_3296, undefined, t63157, uint32_t(2)); })); }) : ({ Value t63160 = listed({listed({Value(226.0), Value(200.0), Value(130.0)}), listed({Value(200.0), Value(80.0), Value(70.0)}), listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(90.0), Value(120.0), Value(90.0)})}); element(t63160, ({ const Value t63159[] = {seed2_32644, Value(4.0)}; call(G.mod2_3296, undefined, t63159, uint32_t(2)); })); })); }); const Value t63162 = o_32645; needObject(t63162); Value t63163 = get(t63162, NM(145), SITE(38979)); if (t63163.undef()) t63163 = Value(1.0); Value dir_32649 = t63163; Value walk6_32650 = get(t63162, NM(142), SITE(38980)); Value pose3_32651 = get(t63162, NM(144), SITE(38981)); Value t63164 = get(t63162, NM(164), SITE(38982)); if (t63164.undef()) t63164 = Value(1.0); Value k_32652 = t63164; Value has10_32653 = get(t63162, NM(58), SITE(38983)); Value x_32654 = ({ const Value t63165 = K_32641; ({ const Value t63166[] = {X_32642, z_32643}; invoke(t63165, NM(323), SITE(38984), t63166, uint32_t(2)); }); });
if ((less(x_32654, Value((num(get(get(K_32641, NM(113), SITE(38985)), NM(7), SITE(38986))) - 30.0)), 0) || less(x_32654, add(get(K_32641, NM(327), SITE(38987)), Value(30.0)), 1))) {
return undefined;
}
(void)({ const Value t63167 = K_32641; ({ const Value t63168[] = {X_32642, z_32643, ({ Obj* t63169 = object(9); copyInto(t63169, ({ const Value t63170 = K_32641; ({ const Value t63171[] = {seed2_32644}; invoke(t63170, NM(379), SITE(38988), t63171, uint32_t(1)); }); })); t63169->put(NM(92), ({ const Value t63172[] = {q2_32647}; call(G.hex5_3389, undefined, t63172, uint32_t(1)); })); t63169->put(NM(98), ({ const Value t63173[] = {({ const Value t63174 = q2_32647; ({ const Value t63175[] = {Value(function(w3783, "", 1, {}, 2))}; invoke(t63174, NM(16), SITE(38989), t63175, uint32_t(1)); }); })}; call(G.hex5_3389, undefined, t63173, uint32_t(1)); })); t63169->put(NM(145), dir_32649); t63169->put(NM(142), walk6_32650); t63169->put(NM(144), pose3_32651); t63169->put(NM(164), k_32652); t63169->put(NM(58), has10_32653); copyInto(t63169, ({ const Value t63176 = get(o_32645, NM(1652), SITE(38990)); truthy(t63176) ? t63176 : Value(object()); })); Value{t63169}; })}; invoke(t63167, NM(157), SITE(38991), t63168, uint32_t(3)); }); });
double m3_32655 = (({ Value t63177 = get(K_32641, NM(202), SITE(38992)); (num(t63177) / num(add(z_32643, get(K_32641, NM(314), SITE(38993))))); }) * num(k_32652)); double y_32656 = ({ Value t63186 = ({ Value t63184 = ({ const Value t63178 = K_32641; ({ const Value t63179[] = {(less(z_32643, Value(52.0), 0) ? ({ const Value t63180 = get(K_32641, NM(150), SITE(38994)); ({ const Value t63181[] = {X_32642}; invoke(t63180, NM(42), SITE(38995), t63181, uint32_t(1)); }); }) : ({ const Value t63182 = get(K_32641, NM(79), SITE(38996)); ({ const Value t63183[] = {X_32642, z_32643}; invoke(t63182, NM(54), SITE(38997), t63183, uint32_t(2)); }); })), z_32643}; invoke(t63178, NM(324), SITE(38998), t63179, uint32_t(2)); }); }); add(t63184, Value((less(z_32643, Value(52.0), 0) ? 0.0 : 1.0))); }); (num(t63186) - (num(({ const Value t63185 = get(o_32645, NM(664), SITE(38999)); truthy(t63185) ? t63185 : Value(0.0); })) * m3_32655)); });
if (((m3_32655 < 6.0) || equal(pose3_32651, TX(1197)))) {
return undefined;
}
Value P15_32657 = ({ const Value t63187[] = {K_32641, x_32654, Value(y_32656), Value(m3_32655), ({ const Value t63188 = K_32641; ({ const Value t63189[] = {get(K_32641, NM(49), SITE(39000)), Value(0.5)}; invoke(t63188, NM(263), SITE(39001), t63189, uint32_t(2)); }); }), dir_32649}; call(G.pen6_3233, undefined, t63187, uint32_t(6)); }); Value f3_32658 = ({ const Value t63190[] = {K_32641}; call(G.near6_2510, undefined, t63190, uint32_t(1)); }); double st4_32659 = (equal(walk6_32650, ({ 0.0; undefined; })) ? 0.02 : (0.05 * std::fabs(std::sin(num(walk6_32650)))));
(void)({ const Value t63191 = P15_32657; ({ const Value t63192[] = {listed({listed({Value((-0.13)), Value(0.96)}), listed({Value(((-0.17) - st4_32659)), Value(0.1)}), listed({Value((0.2 + st4_32659)), Value(0.1)}), listed({Value(0.15), Value(0.96)})}), ({ const Value t63193[] = {q2_32647}; call(f3_32658, undefined, t63193, uint32_t(1)); }), Value((m3_32655 > 14.0))}; invoke(t63191, NM(275), SITE(39002), t63192, uint32_t(3)); }); });
(void)({ const Value t63194 = P15_32657; ({ const Value t63195[] = {listed({listed({listed({Value(0.07), Value(0.92)}), listed({Value((0.12 + st4_32659)), Value(0.12)})})}), ({ const Value t63196[] = {({ const Value t63197[] = {q2_32647, G.BLACK20_3225, Value(0.3)}; call(G.rgb7_3237, undefined, t63197, uint32_t(3)); })}; call(f3_32658, undefined, t63196, uint32_t(1)); }), Value(0.7)}; invoke(t63194, NM(276), SITE(39003), t63195, uint32_t(3)); }); });
(void)({ const Value t63198 = P15_32657; ({ const Value t63199[] = {Value((-0.14)), Value(0.98), Value(0.3), Value(0.24), ({ const Value t63200[] = {b_32648}; call(f3_32658, undefined, t63200, uint32_t(1)); }), Value(false)}; invoke(t63198, NM(113), SITE(39004), t63199, uint32_t(6)); }); });
if ((!equal(get(o_32645, NM(1692), SITE(39005)), Value(1.0)) && (m3_32655 > 7.0))) {
(void)({ const Value t63201 = P15_32657; ({ const Value t63202[] = {Value((-0.24)), Value(1.0), Value(0.12), Value(0.24), ({ const Value t63203[] = {b_32648}; call(f3_32658, undefined, t63203, uint32_t(1)); }), Value(false)}; invoke(t63201, NM(113), SITE(39006), t63202, uint32_t(6)); }); });
}
if (!equal(get(o_32645, NM(1693), SITE(39007)), Value(0.0))) {
(void)({ const Value t63204 = P15_32657; ({ const Value t63205[] = {listed({listed({Value((-0.02)), Value(1.36)}), listed({Value((-0.12)), Value(0.96)}), listed({Value(0.04), Value(0.92)}), listed({Value(0.1), Value(1.3)})}), ({ const Value t63206[] = {({ const Value t63207[] = {q2_32647, G.BLACK20_3225, Value(0.1)}; call(G.rgb7_3237, undefined, t63207, uint32_t(3)); })}; call(f3_32658, undefined, t63206, uint32_t(1)); }), Value(false)}; invoke(t63204, NM(275), SITE(39008), t63205, uint32_t(3)); }); });
}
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
// R5 105296
Value f3887(Value p_33578, Value o_33579, Value y_33580, Value at__33566) { 
return ({ const Value t64687[] = {p_33578, o_33579, add(get(p_33578, NM(221), SITE(39825)), y_33580)}; call(at__33566, undefined, t64687, uint32_t(3)); });
}
Value w3887(const Call& c) { (void)c; const Value at__33566 = c.fn->held_()[0]; return Value(f3887(c[0], c[1], c[2], at__33566)); }
// function 105697
Value w3954(const Call& c) { Globals& G = *now_; (void)c;     Value e_34004 = c[0]; 
return ({ const Value t65464[] = {get(get(e_34004, NM(1130), SITE(40455)), NM(616), SITE(40456)), Value(0.12), Value(0.78)}; call(G.ease_259, undefined, t65464, uint32_t(3)); });
}
// F7 107185
Value f4075(Value s2_34810, Value C6_34776, Value sc_34768, Value out10_34770) { 
Value p_34811 = ({ const Value t67106 = C6_34776; ({ const Value t67107[] = {s2_34810}; invoke(t67106, NM(197), SITE(41439), t67107, uint32_t(1)); }); });
if (!truthy(p_34811)) {
(void)({ const Value t67108 = C6_34776; ({ const Value t67109[] = {s2_34810, (p_34811 = ({ const Value t67110 = sc_34768; ({ const Value t67111[] = {s2_34810, out10_34770}; invoke(t67110, NM(194), SITE(41440), t67111, uint32_t(2)); }); }))}; invoke(t67108, NM(200), SITE(41441), t67109, uint32_t(2)); }); });
}
return p_34811;
}
// flag3 107431
Value f4107(Value q2_35054, double h4_35055, double high4_35056, Value word4_35057, Value col_35058, Value ink2_35059, Value L3_34769, Value C6_34776, Value sc_34768, Value out10_34770) { Globals& G = *now_; 
Value G17_35060 = ({ const Value t67167[] = {word4_35057}; call(G.strokes_367, undefined, t67167, uint32_t(1)); }); double k_35061 = (high4_35056 * 0.6); double wide4_35062 = ((num(get(G17_35060, NM(4), SITE(41486))) * k_35061) + (high4_35056 * 0.34)); Value e_35063 = get(q2_35054, NM(115), SITE(41487));
for (Walk t67168(listed({Value((-1.0)), Value(1.0)})); t67168.next();) { Value dir_35064 = t67168.now();
{
Value p_35065 = f4075(({ Value t67169 = get(q2_35054, NM(114), SITE(41488)); add(t67169, Value((num(dir_35064) * 0.07))); }), C6_34776, sc_34768, out10_34770); double o0_35066 = ({ Value t67170 = f4077(p_35065, e_35063); (num(t67170) - (num(e_35063) * (0.06 + wide4_35062))); }); Value lo_35067 = (less(e_35063, Value(0.0), 1) ? Value(o0_35066) : add(f4077(p_35065, e_35063), Value(0.06)));
(void)({ const Value t67171 = L3_34769; ({ const Value t67172[] = {f4076(p_35065, lo_35067, Value(h4_35055), out10_34770), f4076(p_35065, add(lo_35067, Value(wide4_35062)), Value(h4_35055), out10_34770), f4076(p_35065, add(lo_35067, Value(wide4_35062)), Value((h4_35055 + high4_35056)), out10_34770), f4076(p_35065, lo_35067, Value((h4_35055 + high4_35056)), out10_34770), col_35058, Value(2.0)}; invoke(t67171, NM(1663), SITE(41489), t67172, uint32_t(6)); }); });
Value f3_35068 = f4075(({ Value t67173 = get(q2_35054, NM(114), SITE(41490)); add(t67173, Value((num(dir_35064) * 0.1))); }), C6_34776, sc_34768, out10_34770); bool flip4_35069 = less(dir_35064, Value(0.0), 1);
for (Walk t67174(get(G17_35060, NM(204), SITE(41491))); t67174.next();) { const Value t67175 = listOf(t67174.now()); Value x02_35070 = element(t67175, 0.0); Value y02_35071 = element(t67175, 1.0); Value x12_35072 = element(t67175, 2.0); Value y12_35073 = element(t67175, 3.0); Value th2_35074 = element(t67175, 4.0);
{
double dx_35077 = (num(x12_35072) - num(x02_35070)); double dy_35078 = (num(y12_35073) - num(y02_35071)); double z_35079 = ({ const double t67176 = Jhypot(dx_35077, dy_35078); truthy(t67176) ? t67176 : 1.0; }); double nx_35080 = ((((-dy_35078) / z_35079) * num(th2_35074)) / 2.0); double ny_35081 = (((dx_35077 / z_35079) * num(th2_35074)) / 2.0); double ex_35082 = (((dx_35077 / z_35079) * num(th2_35074)) * 0.5); double ey_35083 = (((dy_35078 / z_35079) * num(th2_35074)) * 0.5);
(void)({ const Value t67177 = L3_34769; ({ const Value t67178[] = {({ Value t67179 = f4108(Value(((num(x02_35070) - ex_35082) + nx_35080)), lo_35067, flip4_35069, wide4_35062, high4_35056, k_35061); f4076(f3_35068, t67179, Value(f4109(Value(((num(y02_35071) - ey_35083) + ny_35081)), h4_35055, high4_35056, k_35061)), out10_34770); }), ({ Value t67180 = f4108(add(add(x12_35072, Value(ex_35082)), Value(nx_35080)), lo_35067, flip4_35069, wide4_35062, high4_35056, k_35061); f4076(f3_35068, t67180, Value(f4109(add(add(y12_35073, Value(ey_35083)), Value(ny_35081)), h4_35055, high4_35056, k_35061)), out10_34770); }), ({ Value t67181 = f4108(Value((num(add(x12_35072, Value(ex_35082))) - nx_35080)), lo_35067, flip4_35069, wide4_35062, high4_35056, k_35061); f4076(f3_35068, t67181, Value(f4109(Value((num(add(y12_35073, Value(ey_35083))) - ny_35081)), h4_35055, high4_35056, k_35061)), out10_34770); }), ({ Value t67182 = f4108(Value(((num(x02_35070) - ex_35082) - nx_35080)), lo_35067, flip4_35069, wide4_35062, high4_35056, k_35061); f4076(f3_35068, t67182, Value(f4109(Value(((num(y02_35071) - ey_35083) - ny_35081)), h4_35055, high4_35056, k_35061)), out10_34770); }), ink2_35059, Value(2.0)}; invoke(t67177, NM(1663), SITE(41492), t67178, uint32_t(6)); }); });
}
}
}
}
return made(SHAPE(283), {Value(wide4_35062)});
}
// function 109838
Value w4159(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_35326 = c.fn->held_()[0]; const Value R5_35327 = c.fn->held_()[1]; const Value EARTH2_35376 = c.fn->held_()[2]; const Value out10_35325 = c.fn->held_()[3];  Value i_35469 = c[0]; Value X_35470 = c[1]; Value h4_35471 = c[2]; 
for (Walk t67739(listed({listed({L3_35326, Value(1.0), Value(0.0)}), listed({R5_35327, Value((-1.0)), Value(1.0)})})); t67739.next();) { const Value t67740 = listOf(t67739.now()); Value e_35472 = element(t67740, 0.0); Value g_35473 = element(t67740, 1.0); Value j_35474 = element(t67740, 2.0);
{
double d0_35476 = (f4160(i_35469, j_35474) * num(g_35473)); double d1_35477 = (f4160(add(i_35469, Value(1.0)), j_35474) * num(g_35473));
(void)({ Value t67745 = listed({listed({X_35470, Value(({ Value t67741 = add(e_35472, Value(d0_35476)); (num(t67741) - (0.01 * num(g_35473))); }))}), listed({add(X_35470, Value(1.6)), Value(({ Value t67742 = add(e_35472, Value(d1_35477)); (num(t67742) - (0.01 * num(g_35473))); }))}), listed({add(X_35470, Value(1.6)), ({ Value t67743 = add(e_35472, Value(d1_35477)); add(t67743, Value((0.09 * num(g_35473)))); })}), listed({X_35470, ({ Value t67744 = add(e_35472, Value(d0_35476)); add(t67744, Value((0.07 * num(g_35473)))); })})}); f4147(t67745, listed({Value(64.0), Value(60.0), Value(55.0)}), 3.0, undefined, out10_35325); });
(void)({ Value t67748 = listed({listed({X_35470, Value((num(e_35472) - (0.1 * num(g_35473))))}), listed({add(X_35470, Value(1.6)), Value((num(e_35472) - (0.1 * num(g_35473))))}), listed({add(X_35470, Value(1.6)), add(e_35472, Value(d1_35477))}), listed({X_35470, add(e_35472, Value(d0_35476))})}); f4147(t67748, ({ const Value t67746[] = {EARTH2_35376, Value((less(({ const Value t67747[] = {j_35474}; call(h4_35471, undefined, t67747, uint32_t(1)); }), Value(0.5), 0) ? 0.95 : 1.03))}; call(G.dim8_3669, undefined, t67746, uint32_t(2)); }), 4.0, undefined, out10_35325); });
}
}
return undefined;
}
// look 110017
Value w4182(const Call& c) { Globals& G = *now_; (void)c;   const Value w_35600 = c.fn->held_()[0];   
return made(SHAPE(622), {({ const Value t67957 = get(({ const Value t67956[] = {w_35600}; call(G.siteOf_3693, undefined, t67956, uint32_t(1)); }), NM(318), SITE(41796)); truthy(t67957) ? t67957 : listed({Value(102.0), Value(103.0), Value(105.0)}); })});
}
// function 112977
Value w4354(const Call& c) { (void)c;     Value v_36789 = c[0]; 
return element(v_36789, 2.0);
}
// hall5 114718
double f4542(double n3_37882, Value s2_37883) { Globals& G = *now_; 
return ((less(s2_37883, Value(0.0), 0) && (n3_37882 == 1.0)) ? 0.0 : ((less(s2_37883, Value(0.0), 0) && (n3_37882 == 0.0)) ? 1.0 : ((less(({ const Value t72050[] = {Value(5.0), Value(n3_37882), add(s2_37883, Value(2.0))}; call(G.hash_260, undefined, t72050, uint32_t(3)); }), Value(0.3), 0) && ((n3_37882 * G.G13_3899) < 330.0)) ? 2.0 : 1.0)));
}
// V5 115192
Value f4575(Value p_38171, double u_38172, double v_38173, Value b_38165, Value e_38163) { 
return ({ const Value t72523 = b_38165; ({ const Value t72524[] = {Value(({ Value t72525 = element(p_38171, 0.0); (num(t72525) - num(element(e_38163, 0.0))); })), Value(({ Value t72526 = element(p_38171, 1.0); (num(t72526) - num(element(e_38163, 1.0))); })), Value(({ Value t72527 = element(p_38171, 2.0); (num(t72527) - num(element(e_38163, 2.0))); })), Value(u_38172), Value(v_38173)}; invoke(t72523, NM(2), SITE(45220), t72524, uint32_t(5)); }); });
}
// sideOf 118813
Value f4707(Value o_38971) { Globals& G = *now_; 
if (({ Value t73484 = get(o_38971, NM(1433), SITE(45759)); !equal(t73484, ({ 0.0; undefined; })); })) {
{
Value A3_38979 = ({ Value t73485 = G.ART_971; element(t73485, get(o_38971, NM(1433), SITE(45760))); });
return made(SHAPE(672), {Value(true), Value((({ Value t73486 = get(A3_38979, NM(716), SITE(45761)); (num(t73486) - num(get(A3_38979, NM(665), SITE(45762)))); }) * 100.0)), ({ const Value t73487 = get(A3_38979, NM(588), SITE(45763)); ({ const Value t73488[] = {Value(function(w4708, "", 1, {A3_38979}, 2))}; invoke(t73487, NM(16), SITE(45764), t73488, uint32_t(1)); }); }), get(A3_38979, NM(399), SITE(45765)), (truthy(({ const Value t73494 = ({ const Value t73493 = get(A3_38979, NM(724), SITE(45782)); !truthy(t73493) ? t73493 : Value(!truthy(get(A3_38979, NM(1848), SITE(45783)))); }); !truthy(t73494) ? t73494 : Value(!truthy(get(o_38971, NM(720), SITE(45784)))); })) ? made(SHAPE(673), {Value((({ Value t73489 = element(get(A3_38979, NM(724), SITE(45766)), 0.0); (num(t73489) - num(get(A3_38979, NM(665), SITE(45767)))); }) * 100.0)), Value((num(element(get(A3_38979, NM(724), SITE(45768)), 1.0)) * 100.0)), get(A3_38979, NM(447), SITE(45769))}) : (truthy(({ const Value t73492 = get(A3_38979, NM(657), SITE(45780)); !truthy(t73492) ? t73492 : Value(!truthy(get(o_38971, NM(720), SITE(45781)))); })) ? made(SHAPE(674), {Value(({ double t73490 = (num(element(get(A3_38979, NM(1692), SITE(45770)), 0.0)) * 100.0); (t73490 - (num(get(A3_38979, NM(665), SITE(45771))) * 100.0)); })), (truthy(get(o_38971, NM(1847), SITE(45777))) ? get(({ const Value t73491[] = {get(o_38971, NM(1433), SITE(45772)), get(get(o_38971, NM(297), SITE(45773)), NM(160), SITE(45774))}; call(G.racer_991, undefined, t73491, uint32_t(2)); }), NM(182), SITE(45775)) : get(G.DRIVES_992, NM(182), SITE(45776))), Value((num(element(get(A3_38979, NM(1692), SITE(45778)), 1.0)) * 100.0)), Value(!truthy(get(o_38971, NM(1847), SITE(45779)))), Value(true)}) : null)), Value(function(w4709, "wing", 1, {A3_38979}, 2)), Value(function(w4710, "draw", 3, {o_38971, A3_38979}, 2))});
}
}
if (({ Value t73495 = get(o_38971, NM(1849), SITE(45785)); !equal(t73495, ({ 0.0; undefined; })); })) {
{
Value K2_38986 = ({ Value t73496 = get(o_38971, NM(57), SITE(45786)); f704(t73496, get(o_38971, NM(727), SITE(45787))); }); Value p2_38987 = ({ Value t73497 = get(K2_38986, NM(715), SITE(45788)); element(t73497, get(o_38971, NM(1849), SITE(45789))); }); double tail3_38988 = (truthy(get(o_38971, NM(1849), SITE(45793))) ? 0.0 : ({ Value t73499 = get(p2_38987, NM(653), SITE(45790)); (num(t73499) - ({ Value t73498 = get(K2_38986, NM(620), SITE(45791)); (num(t73498) - (num(get(K2_38986, NM(59), SITE(45792))) / 2.0)); })); })); Value all6_38989 = f4707(({ Obj* t73500 = object(3); copyInto(t73500, o_38971); t73500->put(NM(1849), ({ 0.0; undefined; })); t73500->put(NM(143), ({ Obj* t73501 = object(2); copyInto(t73501, get(o_38971, NM(143), SITE(45794))); t73501->put(NM(322), get(o_38971, NM(1849), SITE(45795))); Value{t73501}; })); Value{t73500}; }));
return made(SHAPE(675), {Value((({ Value t73502 = get(p2_38987, NM(716), SITE(45796)); (num(t73502) - num(get(p2_38987, NM(653), SITE(45797)))); }) * 100.0)), Value((num(get(p2_38987, NM(455), SITE(45798))) * 100.0)), Value(true), ({ const Value t73503 = get(p2_38987, NM(4), SITE(45799)); ({ const Value t73504[] = {Value(function(w4712, "", 1, {p2_38987}, 2))}; invoke(t73503, NM(16), SITE(45800), t73504, uint32_t(1)); }); }), Value(function(w4713, "draw", 2, {Value(tail3_38988), all6_38989}, 2))});
}
}
Value K_38972 = ({ Value t73505 = get(o_38971, NM(57), SITE(45801)); f704(t73505, get(o_38971, NM(727), SITE(45802))); }); double len2_38973 = (num(get(K_38972, NM(59), SITE(45803))) * 100.0); double back5_38974 = ((num(get(K_38972, NM(620), SITE(45804))) * 100.0) - (len2_38973 / 2.0)); Value axles_38975 = ({ const Value t73506 = get(K_38972, NM(715), SITE(45805)); ({ const Value t73507[] = {Value(function(w4714, "", 2, {K_38972, Value(back5_38974)}, 2))}; invoke(t73506, NM(501), SITE(45806), t73507, uint32_t(1)); }); });
Value p_38977 = ({ const Value t73508 = get(o_38971, NM(647), SITE(45807)); truthy(t73508) ? t73508 : TX(1929); });
Value wear5_38978 = ({ const Value t73514 = ({ Value t73510; t73510 = ({ const Value t73511 = get(o_38971, NM(143), SITE(45808)); if (t73511.none()) goto L73509; get(t73511, NM(156), SITE(45809)); }); L73509: t73510; }); truthy(t73514) ? t73514 : ({ Value t73513 = made(SHAPE(676), {made(SHAPE(677), {p_38977, TX(2567), TX(2568)}), made(SHAPE(678), {TX(2569), TX(2569), p_38977}), made(SHAPE(678), {TX(2569), TX(2569), TX(2570)}), made(SHAPE(679), {({ const Value t73512 = get(o_38971, NM(1853), SITE(45810)); truthy(t73512) ? t73512 : p_38977; }), TX(2571), TX(2572), TX(2573)})}); element(t73513, get(o_38971, NM(57), SITE(45811))); }); });
return made(SHAPE(680), {Value(len2_38973), axles_38975, Value((num(get(K_38972, NM(455), SITE(45812))) * 100.0)), get(element(get(K_38972, NM(715), SITE(45813)), 0.0), NM(370), SITE(45814)), Value(function(w4718, "draw", 2, {o_38971, wear5_38978, p_38977, K_38972}, 2))});
}
// function 118847
Value w4724(const Call& c) { Globals& G = *now_; (void)c;   const double k_39011 = num(c.fn->held_()[0]); const double kS_39008 = num(c.fn->held_()[1]); const double S37_39007 = num(c.fn->held_()[2]);  Value __39021 = c[0]; Value x_39022 = c[1]; 
return ({ const Value t73600[] = {Value(std::floor(((3.0 + ((num(x_39022) - 3.5) / k_39011)) * kS_39008))), Value(0.0), Value((S37_39007 - 1.0))}; call(G.clamp4_256, undefined, t73600, uint32_t(3)); });
}
// function 119074
Value w4758(const Call& c) { (void)c;   const Value wide0_39112 = c.fn->held_()[0];  Value __39191 = c[0]; Value i_39192 = c[1]; 
double r_39193 = Jmin(Jmin(9.0, num(i_39192)), ((num(lengthOf(wide0_39112, SITE(46425))) - 1.0) - num(i_39192)));
Value s2_39194 = Value(0.0);
{ double e_39195 = (-r_39193);
for (; (e_39195 <= r_39193); (e_39195 = (e_39195 + 1.0))) {
(void)(s2_39194 = ({ Value t74594 = s2_39194; add(t74594, element(wide0_39112, add(i_39192, Value(e_39195)))); }));
} }
return Value((num(s2_39194) / ((2.0 * r_39193) + 1.0)));
}
// rim4 119637
Value w4875(const Call& c) { (void)c;   const double N8_39923 = num(c.fn->held_()[0]); const Value M_2_39922 = c.fn->held_()[1];  Value f3_39930 = c[0]; Value dz_39931 = c[1]; Value t_39932 = c[2]; 
double a2_39933 = (((num(t_39932) / N8_39923) * 2.0) * M_PI); double c__39934 = std::cos(a2_39933); double i_39935 = std::sin(a2_39933);
return listed({({ Value t75095 = get(M_2_39922, NM(7), SITE(46643)); add(t75095, Value(((({ double t75094 = f4876(c__39934); (t75094 * num(get(M_2_39922, NM(4), SITE(46644)))); }) / 2.0) * num(f3_39930)))); }), ({ Value t75097 = get(M_2_39922, NM(8), SITE(46645)); add(t75097, Value(((({ double t75096 = f4876(i_39935); (t75096 * num(get(M_2_39922, NM(203), SITE(46646)))); }) / 2.0) * num(f3_39930)))); }), add(get(M_2_39922, NM(139), SITE(46647)), dz_39931)});
}
// show2 139988
Value f5031(Value x_40881, Value glasses2_40882, Value R5_40883, Value B13_40884, double turn6_40885) { Globals& G = *now_; if (missing(turn6_40885)) turn6_40885 = 1.0; 
if ((!truthy(R5_40883) || !truthy(B13_40884))) {
return undefined;
}
double hand7_40886 = (num(get(R5_40883, NM(681), SITE(47814))) * turn6_40885); Value road6_40887 = (truthy(get(B13_40884, NM(458), SITE(47818))) ? ({ const Value t77184 = ({ Value t77182; t77182 = ({ const Value t77183 = get(R5_40883, NM(1903), SITE(47815)); if (t77183.none()) goto L77181; get(t77183, NM(439), SITE(47816)); }); L77181: t77182; }); truthy(t77184) ? t77184 : listed({Value(74.0), Value(68.0), Value(58.0)}); }) : get(B13_40884, NM(439), SITE(47817))); Value white2_40888 = ({ const Value t77185 = get(R5_40883, NM(297), SITE(47819)); !truthy(t77185) ? t77185 : (truthy(get(B13_40884, NM(458), SITE(47821))) ? listed({Value(176.0), Value(168.0), Value(148.0)}) : get(R5_40883, NM(297), SITE(47820))); }); Value run9_40889 = ({ const Value t77186[] = {get(R5_40883, NM(188), SITE(47822)), Value(22.0), Value(60.0)}; call(G.ease_259, undefined, t77186, uint32_t(3)); });
for (Walk t77187(glasses2_40882); t77187.next();) { Value G17_40890 = t77187.now();
{
double F7_40891 = ({ Value t77188 = get(G17_40890, NM(4), SITE(47823)); (num(t77188) * (truthy(get(G17_40890, NM(1812), SITE(47824))) ? 1.05 : 1.25)); }); double h4_40892 = (truthy(get(G17_40890, NM(1812), SITE(47825))) ? 1.2 : 1.05); double off3_40893 = ({ double t77189 = (num(get(G17_40890, NM(115), SITE(47826))) * turn6_40885); (t77189 * (truthy(get(G17_40890, NM(1812), SITE(47827))) ? 0.42 : 0.98)); }); Value X_40894 = Value(function(w5032, "X", 2, {G17_40890, Value(F7_40891), Value(hand7_40886), R5_40883, Value(off3_40893)}, 2)); Value Y_40895 = Value(function(w5033, "Y", 1, {G17_40890, Value(F7_40891), R5_40883, Value(h4_40892)}, 2));
(void)({ const Value t77190 = x_40881; invoke(t77190, NM(35), SITE(47828), nullptr, uint32_t(0)); });
(void)({ const Value t77191 = x_40881; ({ const Value t77192[] = {({ const Value t77194 = G17_40890; Value t77193 = get(t77194, NM(274), SITE(47829)); if (!truthy(t77193)) { t77193 = ({ const Value t77195[] = {G17_40890}; call(G.glassOf_4541, undefined, t77195, uint32_t(1)); }); set(t77194, NM(274), t77193, SITE(47830)); } t77193; })}; invoke(t77191, NM(317), SITE(47831), t77192, uint32_t(1)); }); });
if (truthy(get(G17_40890, NM(641), SITE(47832)))) {
(void)({ const Value t77196 = x_40881; ({ const Value t77197[] = {({ const Value t77199 = G17_40890; Value t77198 = get(t77199, NM(1091), SITE(47833)); if (!truthy(t77198)) { t77198 = ({ const Value t77200[] = {add(TX(2674), get(G17_40890, NM(641), SITE(47835)))}; construct(global(NM(397), SITE(47836)), t77200, uint32_t(1)); }); set(t77199, NM(1091), t77198, SITE(47834)); } t77198; }), TX(284)}; invoke(t77196, NM(317), SITE(47837), t77197, uint32_t(2)); }); });
}
if (!truthy(get(B13_40884, NM(458), SITE(47838)))) {
{
(void)({ const Value t77202 = ({ const Value t77201[] = {get(B13_40884, NM(79), SITE(47839))}; call(G.css6_4542, undefined, t77201, uint32_t(1)); }); set(x_40881, NM(27), t77202, SITE(47840)); t77202; });
(void)({ const Value t77203 = x_40881; invoke(t77203, NM(180), SITE(47841), nullptr, uint32_t(0)); });
{ double i_40899 = 0.0;
for (; ({ double t77205 = i_40899; less(Value(t77205), lengthOf(G.AT3_4522, SITE(47842)), 0); }); (i_40899 = (i_40899 + 1.0))) {
(void)({ const Value t77206 = x_40881; const Value t77207 = element(t77206, (truthy(i_40899) ? TX(116) : TX(117))); ({ const Value t77208[] = {({ Value t77210 = add(element(get(R5_40883, NM(111), SITE(47843)), 0.0), Value(40.0)); f5032(t77210, ({ Value t77209 = G.AT3_4522; element(t77209, i_40899); }), G17_40890, F7_40891, hand7_40886, R5_40883, off3_40893); }), f5033(({ Value t77211 = G.AT3_4522; element(t77211, i_40899); }), G17_40890, F7_40891, R5_40883, h4_40892)}; call(t77207, t77206, t77208, uint32_t(2)); }); });
} }
{ Value i_40900 = lengthOf(G.AT3_4522, SITE(47844));
for (; truthy(({ const double t77213 = num(i_40900); i_40900 = Value((t77213 - 1.0)); t77213; })); ) {
(void)({ const Value t77214 = x_40881; ({ const Value t77215[] = {({ double t77217 = (num(element(get(R5_40883, NM(111), SITE(47845)), 1.0)) - 40.0); f5032(Value(t77217), ({ Value t77216 = G.AT3_4522; element(t77216, i_40900); }), G17_40890, F7_40891, hand7_40886, R5_40883, off3_40893); }), f5033(({ Value t77218 = G.AT3_4522; element(t77218, i_40900); }), G17_40890, F7_40891, R5_40883, h4_40892)}; invoke(t77214, NM(186), SITE(47846), t77215, uint32_t(2)); }); });
} }
(void)({ const Value t77219 = x_40881; invoke(t77219, NM(185), SITE(47847), nullptr, uint32_t(0)); });
(void)({ const Value t77220 = x_40881; invoke(t77220, NM(182), SITE(47848), nullptr, uint32_t(0)); });
(void)({ const Value t77221[] = {x_40881, R5_40883, X_40894, Y_40895, Value(F7_40891)}; call(G.sides_4544, undefined, t77221, uint32_t(5)); });
}
}
if (truthy(({ const Value t77222 = get(B13_40884, NM(458), SITE(47849)); !truthy(t77222) ? t77222 : get(R5_40883, NM(1903), SITE(47850)); }))) {
(void)f5026(x_40881, R5_40883, X_40894, Y_40895, F7_40891, G17_40890);
}
(void)({ const Value t77226 = ({ const Value t77223[] = {({ const Value t77224 = road6_40887; ({ const Value t77225[] = {Value(function(w5034, "", 1, {}, 2))}; invoke(t77224, NM(16), SITE(47851), t77225, uint32_t(1)); }); })}; call(G.css6_4542, undefined, t77223, uint32_t(1)); }); set(x_40881, NM(27), t77226, SITE(47852)); t77226; });
(void)({ const Value t77227 = x_40881; invoke(t77227, NM(180), SITE(47853), nullptr, uint32_t(0)); });
{ double i_40902 = 0.0;
for (; ({ double t77229 = i_40902; less(Value(t77229), lengthOf(G.AT3_4522, SITE(47854)), 0); }); (i_40902 = (i_40902 + 1.0))) {
(void)({ const Value t77230 = x_40881; const Value t77231 = element(t77230, (truthy(i_40902) ? TX(116) : TX(117))); ({ const Value t77232[] = {({ Value t77234 = element(get(R5_40883, NM(111), SITE(47855)), 0.0); f5032(t77234, ({ Value t77233 = G.AT3_4522; element(t77233, i_40902); }), G17_40890, F7_40891, hand7_40886, R5_40883, off3_40893); }), f5033(({ Value t77235 = G.AT3_4522; element(t77235, i_40902); }), G17_40890, F7_40891, R5_40883, h4_40892)}; call(t77231, t77230, t77232, uint32_t(2)); }); });
} }
{ Value i_40903 = lengthOf(G.AT3_4522, SITE(47856));
for (; truthy(({ const double t77237 = num(i_40903); i_40903 = Value((t77237 - 1.0)); t77237; })); ) {
(void)({ const Value t77238 = x_40881; ({ const Value t77239[] = {({ Value t77241 = element(get(R5_40883, NM(111), SITE(47857)), 1.0); f5032(t77241, ({ Value t77240 = G.AT3_4522; element(t77240, i_40903); }), G17_40890, F7_40891, hand7_40886, R5_40883, off3_40893); }), f5033(({ Value t77242 = G.AT3_4522; element(t77242, i_40903); }), G17_40890, F7_40891, R5_40883, h4_40892)}; invoke(t77238, NM(186), SITE(47858), t77239, uint32_t(2)); }); });
} }
(void)({ const Value t77243 = x_40881; invoke(t77243, NM(185), SITE(47859), nullptr, uint32_t(0)); });
(void)({ const Value t77244 = x_40881; invoke(t77244, NM(182), SITE(47860), nullptr, uint32_t(0)); });
{ double k_40904 = 0.0;
for (; truthy(({ const bool t77246 = (k_40904 < 3.0); !t77246 ? Value(t77246) : lengthOf(get(R5_40883, NM(1151), SITE(47861)), SITE(47862)); })); (k_40904 = (k_40904 + 1.0))) {
{
bool any2_40905 = false;
(void)({ const Value t77247 = x_40881; invoke(t77247, NM(180), SITE(47863), nullptr, uint32_t(0)); });
for (Walk t77248(get(R5_40883, NM(1151), SITE(47864))); t77248.next();) { const Value t77249 = listOf(t77248.now()); Value a2_40906 = element(t77249, 0.0); Value l_40907 = element(t77249, 1.0); Value b_40908 = element(t77249, 2.0); Value r_40909 = element(t77249, 3.0); Value h5_40910 = element(t77249, 4.0); Value d_40911 = element(t77249, 5.0);
{
if (({ double t77250 = (less(d_40911, Value(0.62), 1) ? 2.0 : (less(d_40911, Value(0.3), 1) ? 1.0 : 0.0)); !(t77250 == k_40904); })) {
continue;
}
double p_40912 = Jmax(2.2, num(a2_40906)); double q2_40913 = Jmax(2.2, num(b_40908));
if ((std::fabs((p_40912 - q2_40913)) < 0.05)) {
continue;
}
Value lp_40915 = f5035(p_40912, l_40907, r_40909, a2_40906, b_40908); Value lq_40916 = f5035(q2_40913, l_40907, r_40909, a2_40906, b_40908); double hp_40917 = Jmax(num(h5_40910), (p_40912 * 0.012)); double hq_40918 = Jmax(num(h5_40910), (q2_40913 * 0.012));
(void)({ const Value t77251 = x_40881; ({ const Value t77252[] = {f5032(Value((num(lp_40915) - hp_40917)), Value(p_40912), G17_40890, F7_40891, hand7_40886, R5_40883, off3_40893), f5033(Value(p_40912), G17_40890, F7_40891, R5_40883, h4_40892)}; invoke(t77251, NM(187), SITE(47865), t77252, uint32_t(2)); }); });
(void)({ const Value t77253 = x_40881; ({ const Value t77254[] = {f5032(add(lp_40915, Value(hp_40917)), Value(p_40912), G17_40890, F7_40891, hand7_40886, R5_40883, off3_40893), f5033(Value(p_40912), G17_40890, F7_40891, R5_40883, h4_40892)}; invoke(t77253, NM(186), SITE(47866), t77254, uint32_t(2)); }); });
(void)({ const Value t77255 = x_40881; ({ const Value t77256[] = {f5032(add(lq_40916, Value(hq_40918)), Value(q2_40913), G17_40890, F7_40891, hand7_40886, R5_40883, off3_40893), f5033(Value(q2_40913), G17_40890, F7_40891, R5_40883, h4_40892)}; invoke(t77255, NM(186), SITE(47867), t77256, uint32_t(2)); }); });
(void)({ const Value t77257 = x_40881; ({ const Value t77258[] = {f5032(Value((num(lq_40916) - hq_40918)), Value(q2_40913), G17_40890, F7_40891, hand7_40886, R5_40883, off3_40893), f5033(Value(q2_40913), G17_40890, F7_40891, R5_40883, h4_40892)}; invoke(t77257, NM(186), SITE(47868), t77258, uint32_t(2)); }); });
(void)({ const Value t77259 = x_40881; invoke(t77259, NM(185), SITE(47869), nullptr, uint32_t(0)); });
(void)(any2_40905 = true);
}
}
if (any2_40905) {
{
(void)({ const Value t77262 = ({ const Value t77260[] = {listed({Value(18.0), Value(18.0), Value(20.0)}), ({ Value t77261 = listed({Value(0.18), Value(0.36), Value(0.58)}); element(t77261, k_40904); })}; call(G.css6_4542, undefined, t77260, uint32_t(2)); }); set(x_40881, NM(27), t77262, SITE(47870)); t77262; });
(void)({ const Value t77263 = x_40881; invoke(t77263, NM(182), SITE(47871), nullptr, uint32_t(0)); });
}
}
}
} }
if (truthy(white2_40888)) {
{

const Value t77264 = listOf(get(R5_40883, NM(1096), SITE(47872))); Value on13_40921 = element(t77264, 0.0); Value gap3_40922 = element(t77264, 1.0); Value all6_40923 = add(on13_40921, gap3_40922); double ph_40924 = Jmod(num(add(Value(Jmod(num(get(R5_40883, NM(78), SITE(47873))), num(all6_40923))), all6_40923)), num(all6_40923));
(void)({ const Value t77266 = ({ const Value t77265[] = {white2_40888, Value(0.82)}; call(G.css6_4542, undefined, t77265, uint32_t(2)); }); set(x_40881, NM(27), t77266, SITE(47874)); t77266; });
(void)({ const Value t77267 = x_40881; invoke(t77267, NM(180), SITE(47875), nullptr, uint32_t(0)); });
{ double i_40935 = 0.0;
for (; ({ double t77269 = i_40935; less(Value(t77269), lengthOf(get(R5_40883, NM(987), SITE(47876)), SITE(47877)), 0); }); (void)(i_40935 = (i_40935 + 3.0))) {
if (!truthy(({ Value t77270 = get(R5_40883, NM(987), SITE(47878)); element(t77270, (i_40935 + 2.0)); }))) {
(void)({ Value t77273 = ({ Value t77271 = get(R5_40883, NM(987), SITE(47879)); element(t77271, i_40935); }); f5036(t77273, ({ Value t77272 = get(R5_40883, NM(987), SITE(47880)); element(t77272, (i_40935 + 1.0)); }), 2.2, Value(60.0), Y_40895, x_40881, X_40894, G17_40890, F7_40891, R5_40883, h4_40892, hand7_40886, off3_40893); });
}
} }
if (less(run9_40889, Value(0.98), 0)) {
{
{ double i_40936 = 0.0;
for (; ({ double t77275 = i_40936; less(Value(t77275), lengthOf(get(R5_40883, NM(987), SITE(47881)), SITE(47882)), 0); }); (void)(i_40936 = (i_40936 + 3.0))) {
if (truthy(({ Value t77276 = get(R5_40883, NM(987), SITE(47883)); element(t77276, (i_40936 + 2.0)); }))) {
{
{ Value d_40937 = Value((ph_40924 - num(on13_40921)));
for (; less(d_40937, Value(48.0), 0); (void)(d_40937 = add(d_40937, all6_40923))) {
if (less(add(d_40937, on13_40921), Value(2.3), 1)) {
(void)({ Value t77280 = ({ Value t77278 = get(R5_40883, NM(987), SITE(47884)); element(t77278, i_40936); }); double t77281 = (num(({ Value t77279 = get(R5_40883, NM(987), SITE(47885)); element(t77279, (i_40936 + 1.0)); })) * 1.1); double t77282 = Jmax(2.2, num(d_40937)); f5036(t77280, Value(t77281), t77282, add(d_40937, on13_40921), Y_40895, x_40881, X_40894, G17_40890, F7_40891, R5_40883, h4_40892, hand7_40886, off3_40893); });
}
} }
}
}
} }
}
}
(void)({ const Value t77283 = x_40881; invoke(t77283, NM(182), SITE(47886), nullptr, uint32_t(0)); });
if (less(run9_40889, Value(0.02), 1)) {
{
(void)({ const Value t77285 = ({ const Value t77284[] = {white2_40888, Value((0.4 * num(run9_40889)))}; call(G.css6_4542, undefined, t77284, uint32_t(2)); }); set(x_40881, NM(27), t77285, SITE(47887)); t77285; });
(void)({ const Value t77286 = x_40881; invoke(t77286, NM(180), SITE(47888), nullptr, uint32_t(0)); });
{ double i_40938 = 0.0;
for (; ({ double t77288 = i_40938; less(Value(t77288), lengthOf(get(R5_40883, NM(987), SITE(47889)), SITE(47890)), 0); }); (void)(i_40938 = (i_40938 + 3.0))) {
if (truthy(({ Value t77289 = get(R5_40883, NM(987), SITE(47891)); element(t77289, (i_40938 + 2.0)); }))) {
(void)({ Value t77292 = ({ Value t77290 = get(R5_40883, NM(987), SITE(47892)); element(t77290, i_40938); }); f5036(t77292, ({ Value t77291 = get(R5_40883, NM(987), SITE(47893)); element(t77291, (i_40938 + 1.0)); }), 2.2, Value(60.0), Y_40895, x_40881, X_40894, G17_40890, F7_40891, R5_40883, h4_40892, hand7_40886, off3_40893); });
}
} }
(void)({ const Value t77293 = x_40881; invoke(t77293, NM(182), SITE(47894), nullptr, uint32_t(0)); });
}
}
}
}
for (Walk t77294(get(R5_40883, NM(1431), SITE(47895))); t77294.next();) { Value o_40939 = t77294.now();
{
Value cx_40940 = ({ Value t77295 = get(o_40939, NM(7), SITE(47896)); f5032(t77295, get(o_40939, NM(248), SITE(47897)), G17_40890, F7_40891, hand7_40886, R5_40883, off3_40893); }); Value y_40941 = f5033(get(o_40939, NM(248), SITE(47898)), G17_40890, F7_40891, R5_40883, h4_40892); double k_40942 = (F7_40891 / num(get(o_40939, NM(248), SITE(47899)))); double W9_40943 = (num(get(o_40939, NM(4), SITE(47900))) * k_40942); double H6_40944 = (num(get(o_40939, NM(203), SITE(47901))) * k_40942);
if ((({ Value t77297 = add(cx_40940, Value(W9_40943)); less(t77297, Value(({ Value t77296 = get(G17_40890, NM(7), SITE(47902)); (num(t77296) - (num(get(G17_40890, NM(4), SITE(47903))) * 1.4)); })), 0); }) || ({ double t77299 = (num(cx_40940) - W9_40943); less(Value(t77299), ({ Value t77298 = get(G17_40890, NM(7), SITE(47904)); add(t77298, Value((num(get(G17_40890, NM(4), SITE(47905))) * 1.4))); }), 1); }))) {
continue;
}
if (truthy(get(o_40939, NM(926), SITE(47906)))) {
{
(void)({ const Value t77301 = ({ const Value t77300[] = {get(R5_40883, NM(1019), SITE(47907))}; call(G.css6_4542, undefined, t77300, uint32_t(1)); }); set(x_40881, NM(27), t77301, SITE(47908)); t77301; });
(void)({ const Value t77302 = x_40881; ({ const Value t77303[] = {Value((num(cx_40940) - (W9_40943 * 0.3))), y_40941, Value((W9_40943 * 0.6)), Value((H6_40944 * 0.45))}; invoke(t77302, NM(46), SITE(47909), t77303, uint32_t(4)); }); });
(void)({ const Value t77305 = ({ const Value t77304[] = {get(o_40939, NM(160), SITE(47910))}; call(G.css6_4542, undefined, t77304, uint32_t(1)); }); set(x_40881, NM(27), t77305, SITE(47911)); t77305; });
(void)({ const Value t77306 = x_40881; ({ const Value t77307[] = {Value((num(cx_40940) - W9_40943)), add(y_40941, Value((H6_40944 * 0.32))), Value((2.0 * W9_40943)), Value((H6_40944 * 0.5))}; invoke(t77306, NM(46), SITE(47912), t77307, uint32_t(4)); }); });
(void)({ const Value t77309 = ({ const Value t77308[] = {get(R5_40883, NM(1019), SITE(47913))}; call(G.css6_4542, undefined, t77308, uint32_t(1)); }); set(x_40881, NM(27), t77309, SITE(47914)); t77309; });
(void)({ const Value t77310 = x_40881; invoke(t77310, NM(180), SITE(47915), nullptr, uint32_t(0)); });
(void)({ const Value t77311 = x_40881; ({ const Value t77312[] = {cx_40940, add(y_40941, Value((H6_40944 * 0.9))), Value((H6_40944 * 0.1)), Value(0.0), Value(7.0)}; invoke(t77311, NM(196), SITE(47916), t77312, uint32_t(5)); }); });
(void)({ const Value t77313 = x_40881; invoke(t77313, NM(182), SITE(47917), nullptr, uint32_t(0)); });
}
} else {
{
bool big3_40949 = less(get(o_40939, NM(203), SITE(47918)), Value(2.0), 1);
(void)({ const Value t77315 = ({ const Value t77314[] = {get(R5_40883, NM(1019), SITE(47919))}; call(G.css6_4542, undefined, t77314, uint32_t(1)); }); set(x_40881, NM(27), t77315, SITE(47920)); t77315; });
(void)({ const Value t77316 = x_40881; ({ const Value t77317[] = {Value((num(cx_40940) - (W9_40943 * 0.92))), y_40941, Value((W9_40943 * 1.84)), Value((H6_40944 * 0.2))}; invoke(t77316, NM(46), SITE(47921), t77317, uint32_t(4)); }); });
(void)({ const Value t77319 = ({ const Value t77318[] = {get(o_40939, NM(160), SITE(47922))}; call(G.css6_4542, undefined, t77318, uint32_t(1)); }); set(x_40881, NM(27), t77319, SITE(47923)); t77319; });
double s2_40950 = (big3_40949 ? 0.98 : 0.76); double r4_40951 = (big3_40949 ? 0.5 : 0.56);
(void)({ const Value t77320 = x_40881; invoke(t77320, NM(180), SITE(47924), nullptr, uint32_t(0)); });
(void)({ const Value t77321 = x_40881; ({ const Value t77322[] = {Value((num(cx_40940) - W9_40943)), add(y_40941, Value((H6_40944 * 0.13)))}; invoke(t77321, NM(187), SITE(47925), t77322, uint32_t(2)); }); });
(void)({ const Value t77323 = x_40881; ({ const Value t77324[] = {Value((num(cx_40940) - W9_40943)), add(y_40941, Value((H6_40944 * r4_40951)))}; invoke(t77323, NM(186), SITE(47926), t77324, uint32_t(2)); }); });
(void)({ const Value t77325 = x_40881; ({ const Value t77326[] = {Value((num(cx_40940) - (W9_40943 * s2_40950))), add(y_40941, Value((H6_40944 * 0.96)))}; invoke(t77325, NM(186), SITE(47927), t77326, uint32_t(2)); }); });
(void)({ const Value t77327 = x_40881; ({ const Value t77328[] = {Value((num(cx_40940) - ((W9_40943 * s2_40950) * 0.9))), add(y_40941, Value(H6_40944))}; invoke(t77327, NM(186), SITE(47928), t77328, uint32_t(2)); }); });
(void)({ const Value t77329 = x_40881; ({ const Value t77330[] = {add(cx_40940, Value(((W9_40943 * s2_40950) * 0.9))), add(y_40941, Value(H6_40944))}; invoke(t77329, NM(186), SITE(47929), t77330, uint32_t(2)); }); });
(void)({ const Value t77331 = x_40881; ({ const Value t77332[] = {add(cx_40940, Value((W9_40943 * s2_40950))), add(y_40941, Value((H6_40944 * 0.96)))}; invoke(t77331, NM(186), SITE(47930), t77332, uint32_t(2)); }); });
(void)({ const Value t77333 = x_40881; ({ const Value t77334[] = {add(cx_40940, Value(W9_40943)), add(y_40941, Value((H6_40944 * r4_40951)))}; invoke(t77333, NM(186), SITE(47931), t77334, uint32_t(2)); }); });
(void)({ const Value t77335 = x_40881; ({ const Value t77336[] = {add(cx_40940, Value(W9_40943)), add(y_40941, Value((H6_40944 * 0.13)))}; invoke(t77335, NM(186), SITE(47932), t77336, uint32_t(2)); }); });
(void)({ const Value t77337 = x_40881; invoke(t77337, NM(185), SITE(47933), nullptr, uint32_t(0)); });
(void)({ const Value t77338 = x_40881; invoke(t77338, NM(182), SITE(47934), nullptr, uint32_t(0)); });
(void)({ const Value t77340 = ({ const Value t77339[] = {get(R5_40883, NM(296), SITE(47935))}; call(G.css6_4542, undefined, t77339, uint32_t(1)); }); set(x_40881, NM(27), t77340, SITE(47936)); t77340; });
double t_40952 = (big3_40949 ? 0.86 : 0.93); double e_40953 = (truthy(({ const bool t77341 = big3_40949; !t77341 ? Value(t77341) : get(o_40939, NM(534), SITE(47937)); })) ? 0.5 : r4_40951);
(void)({ const Value t77342 = x_40881; invoke(t77342, NM(180), SITE(47938), nullptr, uint32_t(0)); });
(void)({ const Value t77343 = x_40881; ({ const Value t77344[] = {Value((num(cx_40940) - (W9_40943 * 0.9))), add(y_40941, Value((H6_40944 * e_40953)))}; invoke(t77343, NM(187), SITE(47939), t77344, uint32_t(2)); }); });
(void)({ const Value t77345 = x_40881; ({ const Value t77346[] = {Value((num(cx_40940) - ((W9_40943 * s2_40950) * 0.88))), add(y_40941, Value((H6_40944 * t_40952)))}; invoke(t77345, NM(186), SITE(47940), t77346, uint32_t(2)); }); });
(void)({ const Value t77347 = x_40881; ({ const Value t77348[] = {add(cx_40940, Value(((W9_40943 * s2_40950) * 0.88))), add(y_40941, Value((H6_40944 * t_40952)))}; invoke(t77347, NM(186), SITE(47941), t77348, uint32_t(2)); }); });
(void)({ const Value t77349 = x_40881; ({ const Value t77350[] = {add(cx_40940, Value((W9_40943 * 0.9))), add(y_40941, Value((H6_40944 * e_40953)))}; invoke(t77349, NM(186), SITE(47942), t77350, uint32_t(2)); }); });
(void)({ const Value t77351 = x_40881; invoke(t77351, NM(185), SITE(47943), nullptr, uint32_t(0)); });
(void)({ const Value t77352 = x_40881; invoke(t77352, NM(182), SITE(47944), nullptr, uint32_t(0)); });
}
}
bool lit7_40945 = less(get(R5_40883, NM(224), SITE(47945)), Value(0.12), 1); double r_40946 = Jmax(0.1, ((truthy(get(o_40939, NM(534), SITE(47946))) ? 0.12 : 0.1) * k_40942)); Value yl_40947 = add(y_40941, Value(((truthy(get(o_40939, NM(926), SITE(47948))) ? 0.62 : (less(get(o_40939, NM(203), SITE(47947)), Value(2.8), 1) ? 0.28 : 0.42)) * H6_40944))); Value spots_40948 = (truthy(get(o_40939, NM(926), SITE(47949))) ? listed({Value(0.0)}) : listed({Value((-0.74)), Value(0.74)}));
for (Walk t77353(spots_40948); t77353.next();) { Value u_40954 = t77353.now();
{
if ((truthy(get(o_40939, NM(534), SITE(47951))) ? lit7_40945 : (lit7_40945 || less(get(o_40939, NM(666), SITE(47950)), Value(0.1), 1)))) {
{
Value c2_40955 = (truthy(get(o_40939, NM(534), SITE(47952))) ? listed({Value(255.0), Value(244.0), Value(220.0)}) : listed({Value(255.0), Value(46.0), Value(30.0)}));
(void)({ const Value t77355 = ({ const Value t77354[] = {c2_40955, Value(0.22)}; call(G.css6_4542, undefined, t77354, uint32_t(2)); }); set(x_40881, NM(27), t77355, SITE(47953)); t77355; });
(void)({ const Value t77356 = x_40881; invoke(t77356, NM(180), SITE(47954), nullptr, uint32_t(0)); });
(void)({ const Value t77357 = x_40881; ({ const Value t77358[] = {add(cx_40940, Value((num(u_40954) * W9_40943))), yl_40947, Value((r_40946 * (truthy(get(o_40939, NM(534), SITE(47955))) ? 3.2 : 2.2))), Value(0.0), Value(7.0)}; invoke(t77357, NM(196), SITE(47956), t77358, uint32_t(5)); }); });
(void)({ const Value t77359 = x_40881; invoke(t77359, NM(182), SITE(47957), nullptr, uint32_t(0)); });
(void)({ const Value t77361 = ({ const Value t77360[] = {c2_40955, Value(0.95)}; call(G.css6_4542, undefined, t77360, uint32_t(2)); }); set(x_40881, NM(27), t77361, SITE(47958)); t77361; });
}
} else {
(void)({ const Value t77364 = ({ const Value t77362[] = {(truthy(get(o_40939, NM(534), SITE(47960))) ? ({ const Value t77363 = get(R5_40883, NM(297), SITE(47959)); truthy(t77363) ? t77363 : listed({Value(200.0), Value(204.0), Value(206.0)}); }) : listed({Value(120.0), Value(30.0), Value(26.0)}))}; call(G.css6_4542, undefined, t77362, uint32_t(1)); }); set(x_40881, NM(27), t77364, SITE(47961)); t77364; });
}
(void)({ const Value t77365 = x_40881; invoke(t77365, NM(180), SITE(47962), nullptr, uint32_t(0)); });
(void)({ const Value t77366 = x_40881; ({ const Value t77367[] = {add(cx_40940, Value((num(u_40954) * W9_40943))), yl_40947, Value(r_40946), Value(0.0), Value(7.0)}; invoke(t77366, NM(196), SITE(47963), t77367, uint32_t(5)); }); });
(void)({ const Value t77368 = x_40881; invoke(t77368, NM(182), SITE(47964), nullptr, uint32_t(0)); });
}
}
if (truthy(get(o_40939, NM(1902), SITE(47965)))) {
{
(void)({ const Value t77369 = TX(2675); set(x_40881, NM(27), t77369, SITE(47966)); t77369; });
(void)({ const Value t77370 = x_40881; invoke(t77370, NM(180), SITE(47967), nullptr, uint32_t(0)); });
(void)({ const Value t77371 = x_40881; ({ const Value t77372[] = {add(cx_40940, Value(({ double t77373 = ((((less(get(o_40939, NM(1902), SITE(47968)), Value(0.0), 1) ? 1.0 : (-1.0)) * hand7_40886) * W9_40943) * 0.92); (t77373 * (truthy(get(o_40939, NM(534), SITE(47969))) ? 1.0 : (-1.0))); }))), yl_40947, Value((r_40946 * 1.1)), Value(0.0), Value(7.0)}; invoke(t77371, NM(196), SITE(47970), t77372, uint32_t(5)); }); });
(void)({ const Value t77374 = x_40881; invoke(t77374, NM(182), SITE(47971), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t77375 = x_40881; invoke(t77375, NM(40), SITE(47972), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// real2 158337
Value w5161(const Call& c) { Globals& G = *now_; (void)c;     Value lists_41774 = restArgs(c, 0); 
if (G.REAL2_5020) {
{
for (Walk t79017(({ const Value t79018 = lists_41774; invoke(t79018, NM(573), SITE(48965), nullptr, uint32_t(0)); })); t79017.next();) { Value c2_41775 = t79017.now();
if (truthy(({ Value t79019 = G.NAMES12_5021; element(t79019, get(c2_41775, NM(141), SITE(48966))); }))) {
{
for (Walk t79020(listed({get(c2_41775, NM(499), SITE(48967)), get(c2_41775, NM(1205), SITE(48968))})); t79020.next();) { Value v_41776 = t79020.now();
if (truthy(v_41776)) {
(void)({ const Value t79022 = ({ Value t79021 = G.NAMES12_5021; element(t79021, get(c2_41775, NM(141), SITE(48969))); }); set(v_41776, NM(65), t79022, SITE(48970)); t79022; });
}
}
}
}
}
}
}
return undefined;
}
// weekStart 160756
Value f5397(Value s2_42598) { Globals& G = *now_; 
(void)({ const Value t81118 = G.TALE_5326; ({ const Value t81119[] = {s2_42598}; invoke(t81118, NM(1981), SITE(50994), t81119, uint32_t(1)); }); });
(void)({ const double t81120 = G.EVENINGS_5054; set(s2_42598, NM(2036), Value(t81120), SITE(50995)); t81120; });
(void)({ const double t81121 = 0.0; set(s2_42598, NM(2102), Value(t81121), SITE(50996)); t81121; });
(void)({ const bool t81123 = ({ const bool t81122 = false; set(s2_42598, NM(2104), Value(t81122), SITE(50997)); t81122; }); set(s2_42598, NM(2103), Value(t81123), SITE(50998)); t81123; });
Value now4_42599 = ({ const Value t81124[] = {s2_42598}; call(G.stamp2_5173, undefined, t81124, uint32_t(1)); }); Value t_42600 = ({ const Value t81125[] = {s2_42598}; call(G.tier_5229, undefined, t81125, uint32_t(1)); });
for (Walk t81126(get(s2_42598, NM(1431), SITE(50999))); t81126.next();) { Value c2_42604 = t81126.now();
if (truthy(({ const Value t81127 = get(c2_42604, NM(581), SITE(51000)); !truthy(t81127) ? t81127 : Value(less(get(c2_42604, NM(581), SITE(51001)), now4_42599, 2)); }))) {
{
(void)({ const double t81128 = 0.0; set(c2_42604, NM(581), Value(t81128), SITE(51002)); t81128; });
(void)eraseName(c2_42604, NM(2162));
if (truthy(get(c2_42604, NM(1958), SITE(51003)))) {
{
(void)({ const Value t81129[] = {s2_42598, get(c2_42604, NM(1958), SITE(51004))}; call(G.note_5136, undefined, t81129, uint32_t(2)); });
(void)({ const Value t81130 = null; set(c2_42604, NM(1958), t81130, SITE(51005)); t81130; });
}
}
}
}
}
(void)({ const Value t81133 = ({ const Value t81131 = get(s2_42598, NM(1793), SITE(51006)); ({ const Value t81132[] = {Value(function(w5398, "", 1, {now4_42599}, 2))}; invoke(t81131, NM(53), SITE(51007), t81132, uint32_t(1)); }); }); set(s2_42598, NM(1793), t81133, SITE(51008)); t81133; });
Value can5_42601 = ({ const Value t81138 = ({ const Value t81136 = ({ const Value t81134 = global(NM(51), SITE(51009)); ({ const Value t81135[] = {G.CARS4_5070}; invoke(t81134, NM(469), SITE(51010), t81135, uint32_t(1)); }); }); ({ const Value t81137[] = {Value(function(w5399, "", 1, {t_42600}, 2))}; invoke(t81136, NM(53), SITE(51011), t81137, uint32_t(1)); }); }); ({ const Value t81139[] = {global(NM(597), SITE(51012))}; invoke(t81138, NM(16), SITE(51013), t81139, uint32_t(1)); }); });
double guard2_42602 = 0.0;
while ((less(lengthOf(get(s2_42598, NM(1793), SITE(51014)), SITE(51015)), Value(5.0), 0) && (({ const double t81140 = guard2_42602; guard2_42602 = (t81140 + 1.0); t81140; }) < 20.0))) {
{
Box* i_42607 = box(({ const Value t81141[] = {s2_42598, can5_42601}; call(G.pick4_5064, undefined, t81141, uint32_t(2)); }));
if (truthy(({ const Value t81142[] = {s2_42598, Value(0.45)}; call(G.hit_5066, undefined, t81142, uint32_t(2)); }))) {
(void)(i_42607->v = ({ const Value t81143[] = {s2_42598, ({ const Value t81144 = can5_42601; ({ const Value t81145[] = {Value(function(w5400, "", 1, {t_42600}, 2))}; invoke(t81144, NM(53), SITE(51016), t81145, uint32_t(1)); }); })}; call(G.pick4_5064, undefined, t81143, uint32_t(2)); }));
}
if (({ Value t81148 = lengthOf(({ const Value t81146 = get(s2_42598, NM(1793), SITE(51017)); ({ const Value t81147[] = {Value(function(w5401, "", 1, {Value(reinterpret_cast<uint64_t>(i_42607), 0)}, 2))}; invoke(t81146, NM(53), SITE(51018), t81147, uint32_t(1)); }); }), SITE(51019)); less(t81148, Value((1.0 + double((guard2_42602 > 12.0)))), 0); })) {
(void)({ const Value t81149 = get(s2_42598, NM(1793), SITE(51020)); ({ const Value t81150[] = {f5388(s2_42598, i_42607->v, undefined)}; invoke(t81149, NM(2), SITE(51021), t81150, uint32_t(1)); }); });
}
}
}
if ((!truthy(({ const Value t81151 = get(s2_42598, NM(1793), SITE(51022)); ({ const Value t81152[] = {Value(function(w5402, "", 1, {s2_42598}, 2))}; invoke(t81151, NM(56), SITE(51023), t81152, uint32_t(1)); }); })) && !truthy(lengthOf(get(s2_42598, NM(1431), SITE(51024)), SITE(51025))))) {
(void)({ Value t81155 = get(s2_42598, NM(1793), SITE(51026)); ({ const Value t81154 = f5388(s2_42598, ({ const Value t81153[] = {s2_42598, listed({Value(61.0), Value(19.0), Value(14.0)})}; call(G.pick4_5064, undefined, t81153, uint32_t(2)); }), Value(0.7)); put(t81155, Value(0.0), t81154); t81154; }); });
}
(void)({ const Value t81169 = ({ const Value t81167 = ({ const Value t81165 = ({ const Value t81163 = ({ const Value t81156[] = {s2_42598, ({ const Value t81161 = ({ const Value t81159 = ({ const Value t81157 = global(NM(51), SITE(51027)); ({ const Value t81158[] = {G.CARS4_5070}; invoke(t81157, NM(469), SITE(51028), t81158, uint32_t(1)); }); }); ({ const Value t81160[] = {global(NM(597), SITE(51029))}; invoke(t81159, NM(16), SITE(51030), t81160, uint32_t(1)); }); }); ({ const Value t81162[] = {Value(function(w5403, "", 1, {t_42600, s2_42598}, 2))}; invoke(t81161, NM(53), SITE(51031), t81162, uint32_t(1)); }); })}; call(G.shuffle_5067, undefined, t81156, uint32_t(2)); }); ({ const Value t81164[] = {Value(0.0), Value(3.0)}; invoke(t81163, NM(232), SITE(51032), t81164, uint32_t(2)); }); }); ({ const Value t81166[] = {Value(function(w5404, "", 2, {}, 2))}; invoke(t81165, NM(68), SITE(51033), t81166, uint32_t(1)); }); }); ({ const Value t81168[] = {Value(function(w5405, "", 1, {}, 2))}; invoke(t81167, NM(16), SITE(51034), t81168, uint32_t(1)); }); }); set(s2_42598, NM(2110), t81169, SITE(51035)); t81169; });
if ((!truthy(lengthOf(get(s2_42598, NM(1431), SITE(51036)), SITE(51037))) && !truthy(({ const Value t81170 = get(s2_42598, NM(2110), SITE(51038)); ({ const Value t81171[] = {Value(function(w5406, "", 1, {}, 2))}; invoke(t81170, NM(56), SITE(51039), t81171, uint32_t(1)); }); })))) {
(void)({ const Value t81172 = get(s2_42598, NM(2110), SITE(51040)); ({ const Value t81173[] = {made(SHAPE(821), {Value(19.0), Value(60.0), Value(250.0)})}; invoke(t81172, NM(1116), SITE(51041), t81173, uint32_t(1)); }); });
}
{
Value l_42616 = ({ const Value t81174 = G.lands2_5230; ({ const Value t81175[] = {Value(function(w5407, "", 1, {}, 2))}; invoke(t81174, NM(53), SITE(51042), t81175, uint32_t(1)); }); });
Value to2_42617 = ({ const Value t81176 = G.TALE_5326; ({ const Value t81177[] = {s2_42598, Value((less(get(s2_42598, NM(1981), SITE(51043)), Value(10.0), 1) ? 1.0 : 0.0))}; invoke(t81176, NM(1486), SITE(51044), t81177, uint32_t(2)); }); });
(void)({ const Value t81184 = (truthy(({ const Value t81183 = to2_42617; !truthy(t81183) ? t81183 : ({ const Value t81181 = G.lands2_5230; ({ const Value t81182[] = {(equal(to2_42617, TX(214)) ? TX(79) : to2_42617)}; invoke(t81181, NM(306), SITE(51048), t81182, uint32_t(1)); }); }); })) ? to2_42617 : ({ const Value t81180 = element(l_42616, ({ double t81179 = ({ double t81178 = (num(get(s2_42598, NM(422), SITE(51045))) * 2.0); (t81178 + (less(get(s2_42598, NM(1981), SITE(51046)), Value(10.0), 1) ? 1.0 : 0.0)); }); Jmod(t81179, num(lengthOf(l_42616, SITE(51047)))); })); truthy(t81180) ? t81180 : TX(36); })); set(s2_42598, NM(1486), t81184, SITE(51049)); t81184; });
}
if (!(equal(get(s2_42598, NM(422), SITE(51050)), Value(1.0)) && equal(get(s2_42598, NM(1981), SITE(51051)), Value(1.0)))) {
(void)({ const Value t81186 = ({ const Value t81185[] = {s2_42598}; call(G.jobsNow_5218, undefined, t81185, uint32_t(1)); }); set(s2_42598, NM(439), t81186, SITE(51052)); t81186; });
}
(void)({ const Value t81187 = f5409(s2_42598); set(s2_42598, NM(2014), t81187, SITE(51053)); t81187; });
(void)({ const Value t81188 = f5412(s2_42598); set(s2_42598, NM(2111), t81188, SITE(51054)); t81188; });
if (truthy(({ const bool t81191 = (((!truthy(lengthOf(get(s2_42598, NM(2007), SITE(51055)), SITE(51056))) && less(lengthOf(get(s2_42598, NM(2008), SITE(51057)), SITE(51058)), Value(2.0), 0)) && less(get(s2_42598, NM(2112), SITE(51059)), now4_42599, 2)) && ({ Value t81189 = get(s2_42598, NM(1981), SITE(51060)); less(t81189, Value((G.LAST_RACE_5116 - 3.0)), 0); })); !t81191 ? Value(t81191) : ({ const Value t81190[] = {s2_42598, Value((0.1 + (num(get(s2_42598, NM(65), SITE(51061))) / 250.0)))}; call(G.hit_5066, undefined, t81190, uint32_t(2)); }); }))) {
(void)({ const Value t81192 = f5413(s2_42598); set(s2_42598, NM(2007), t81192, SITE(51062)); t81192; });
} else {
if (truthy(({ const Value t81194 = lengthOf(get(s2_42598, NM(2007), SITE(51063)), SITE(51064)); !truthy(t81194) ? t81194 : ({ const Value t81193[] = {s2_42598, Value(0.4)}; call(G.hit_5066, undefined, t81193, uint32_t(2)); }); }))) {
(void)({ const Value t81195 = Value(array()); set(s2_42598, NM(2007), t81195, SITE(51065)); t81195; });
}
}
if (truthy(({ const bool t81197 = (!truthy(get(s2_42598, NM(594), SITE(51066))) && less(get(s2_42598, NM(1981), SITE(51067)), Value(1.0), 1)); !t81197 ? Value(t81197) : ({ const Value t81196[] = {s2_42598, Value(0.33)}; call(G.hit_5066, undefined, t81196, uint32_t(2)); }); }))) {
(void)({ const Value t81198 = f5420(s2_42598); set(s2_42598, NM(594), t81198, SITE(51068)); t81198; });
}
Value cz_42603 = get(get(s2_42598, NM(2006), SITE(51069)), NM(2163), SITE(51070));
if (truthy(({ const Value t81199 = cz_42603; !truthy(t81199) ? t81199 : Value(less(cz_42603, now4_42599, 2)); }))) {
{
(void)eraseName(get(s2_42598, NM(2006), SITE(51071)), NM(2163));
if (truthy(({ const Value t81200[] = {s2_42598, Value(0.67)}; call(G.hit_5066, undefined, t81200, uint32_t(2)); }))) {
{
(void)f5338(s2_42598, Value(550.0), TX(2847));
(void)({ const Value t81201[] = {s2_42598, TX(3234)}; call(G.note_5136, undefined, t81201, uint32_t(2)); });
}
} else {
(void)({ const Value t81202[] = {s2_42598, TX(3235), TX(2826)}; call(G.note_5136, undefined, t81202, uint32_t(3)); });
}
}
}
if (truthy(element(G.T4_5075, (-11.0)))) {
(void)({ const Value t81203 = G.W8_5325; ({ const Value t81204[] = {s2_42598}; invoke(t81203, NM(1981), SITE(51072), t81204, uint32_t(1)); }); });
}
return undefined;
}
// function 162923
Value w5552(const Call& c) { (void)c;     Value g_43140 = c[0]; 
return ({ const Value t83433 = get(g_43140, NM(82), SITE(53329)); ({ const Value t83434[] = {TX(3730)}; invoke(t83433, NM(380), SITE(53330), t83434, uint32_t(1)); }); });
}
// function 163767
Value w5591(const Call& c) { (void)c;   const Value d_43264 = c.fn->held_()[0];  Value q2_43276 = c[0]; 
return Value(double(i32((num(q2_43276) * (0.22 + (0.78 * num(d_43264))))) | i32(0.0)));
}
// put7 164517
Value f5662(Value id_43536, Value x_43537, double y_43538, Value on13_43539, Value more8_43540, Value W9_43527) { Globals& G = *now_; 
const Value t84370 = listOf(({ const Value t84369 = ({ const Value t84368 = ({ Value t84361; t84361 = ({ const Value t84362 = more8_43540; if (t84362.none()) goto L84360; get(t84362, NM(198), SITE(53964)); }); L84360: t84361; }); truthy(t84368) ? t84368 : ({ Value t84367 = G.SIZE4_5368; element(t84367, ({ const Value t84366 = ({ Value t84364; t84364 = ({ const Value t84365 = more8_43540; if (t84365.none()) goto L84363; get(t84365, NM(2244), SITE(53965)); }); L84363: t84364; }); truthy(t84366) ? t84366 : id_43536; })); }); }); truthy(t84369) ? t84369 : listed({Value(0.3), Value(0.3)}); })); Value w_43541 = element(t84370, 0.0); Value h4_43542 = element(t84370, 1.0);
(void)({ const Value t84371 = W9_43527; ({ const Value t84372[] = {({ Obj* t84373 = object(7); t84373->put(NM(50), id_43536); t84373->put(NM(7), x_43537); t84373->put(NM(8), Value(y_43538)); t84373->put(NM(4), w_43541); t84373->put(NM(203), h4_43542); t84373->put(NM(132), on13_43539); copyInto(t84373, more8_43540); Value{t84373}; })}; invoke(t84371, NM(2), SITE(53966), t84372, uint32_t(1)); }); });
return undefined;
}
// function 164937
Value w5706(const Call& c) { Globals& G = *now_; (void)c;     Value p2_43687 = c[0]; 
return ({ const Value t84634[] = {p2_43687, made(SHAPE(894), {Value(1.0)})}; call(G.silencer_1788, undefined, t84634, uint32_t(2)); });
}
// plan7 166084
Value f5793(Value i_44000, Value wide4_44001, Value G17_44002, Value q2_44003) { Globals& G = *now_; if (missing(wide4_44001)) wide4_44001 = Value(0.0); if (missing(q2_44003)) q2_44003 = Value(object()); 
Value A3_44004 = element(G.ART_971, i_44000); double c2_44005 = (num(({ Value t85367 = get(A3_44004, NM(665), SITE(54508)); add(t85367, get(A3_44004, NM(716), SITE(54509))); })) / 2.0); double h4_44006 = ({ double t85368 = G.HALF6_5477; Jmax(t85368, (num(lengthOf(A3_44004, SITE(54510))) / 2.0)); }); double l_44007 = ((c2_44005 - h4_44006) - 0.22); double r_44008 = ((c2_44005 + h4_44006) + 0.2); Value W9_44009 = Value(array()); Value D10_44011 = ({ Value t85370 = G.PLACES6_5481; element(t85370, ({ const Value t85369 = get(q2_44003, NM(1071), SITE(54511)); truthy(t85369) ? t85369 : TX(3406); })); });
if (equal(get(D10_44011, NM(57), SITE(54512)), TX(983))) {
{
(void)f5794(TX(4156), (c2_44005 - 1.05), 1.42, TX(1409), made(SHAPE(245), {listed({Value(1.25), Value(1.0)})}), W9_44009);
(void)f5794(TX(4157), (c2_44005 + 0.62), 0.02, TX(1409), made(SHAPE(245), {listed({Value(0.86), Value(2.02)})}), W9_44009);
(void)f5794(TX(4158), (c2_44005 + 1.62), 1.1, TX(1409), made(SHAPE(245), {listed({Value(0.36), Value(0.46)})}), W9_44009);
(void)f5794(TX(1839), (c2_44005 + 0.34), 1.75, TX(1409), made(SHAPE(245), {listed({Value(0.2), Value(0.16)})}), W9_44009);
(void)f5794(TX(4159), (c2_44005 + 0.97), 2.2, TX(1409), made(SHAPE(245), {listed({Value(0.18), Value(0.28)})}), W9_44009);
(void)f5794(TX(1613), (l_44007 - 0.5), 0.0, TX(2482), made(SHAPE(245), {listed({Value(0.56), Value(1.07)})}), W9_44009);
(void)f5794(TX(4160), (r_44008 + 0.02), 0.0, TX(2482), made(SHAPE(245), {listed({Value(0.24), Value(0.5)})}), W9_44009);
}
}
if (equal(get(D10_44011, NM(57), SITE(54513)), TX(4161))) {
{
(void)f5794(TX(4162), (c2_44005 - 1.5), 0.02, TX(1409), made(SHAPE(245), {listed({Value(2.7), Value(2.7)})}), W9_44009);
(void)f5794(TX(4163), (c2_44005 + 1.45), 1.9, TX(1409), made(SHAPE(245), {listed({Value(0.16), Value(0.16)})}), W9_44009);
(void)f5794(TX(1896), (r_44008 - 0.05), 0.0, TX(2482), made(SHAPE(245), {listed({Value(1.15), Value(1.35)})}), W9_44009);
(void)f5794(TX(4164), (l_44007 - 0.5), 0.0, TX(2482), made(SHAPE(245), {listed({Value(0.36), Value(0.72)})}), W9_44009);
}
}
if (equal(get(D10_44011, NM(57), SITE(54514)), TX(2045))) {
{
(void)f5794(TX(1839), (c2_44005 - 0.1), 2.12, TX(1409), made(SHAPE(245), {listed({Value(0.34), Value(0.22)})}), W9_44009);
(void)f5794(TX(2234), (l_44007 - 0.34), 0.0, TX(2482), made(SHAPE(245), {listed({Value(0.16), Value(0.95)})}), W9_44009);
(void)f5794(TX(4165), (r_44008 + 0.15), 0.0, TX(2482), made(SHAPE(245), {listed({Value(0.78), Value(1.0)})}), W9_44009);
}
}
if (equal(get(D10_44011, NM(57), SITE(54515)), TX(3387))) {
{
(void)f5794(TX(4166), (r_44008 - 0.35), 0.02, TX(2482), made(SHAPE(245), {listed({Value(2.2), Value(2.5)})}), W9_44009);
(void)f5794(TX(4167), (r_44008 + 0.1), 0.0, TX(2482), made(SHAPE(245), {listed({Value(0.52), Value(0.4)})}), W9_44009);
(void)f5794(TX(984), (l_44007 - 1.0), 0.02, TX(1409), made(SHAPE(245), {listed({Value(0.8), Value(1.3)})}), W9_44009);
}
}
return made(SHAPE(920), {W9_44009, ({ const Value t85371 = global(NM(51), SITE(54516)); ({ const Value t85372[] = {({ const Value t85373 = W9_44009; ({ const Value t85374[] = {Value(function(w5795, "", 1, {}, 2))}; invoke(t85373, NM(16), SITE(54517), t85374, uint32_t(1)); }); })}; invoke(t85371, NM(642), SITE(54518), t85372, uint32_t(1)); }); }), Value(l_44007), Value(r_44008), Value(c2_44005), Value(1.0), ({ const Value t85375 = get(q2_44003, NM(1071), SITE(54519)); truthy(t85375) ? t85375 : TX(3406); }), Value((l_44007 - 0.72)), Value((l_44007 - 0.06)), (equal(get(D10_44011, NM(57), SITE(54520)), TX(983)) ? listed({Value((c2_44005 - 2.35)), Value((c2_44005 + 2.45))}) : listed({Value((c2_44005 - 1.9)), Value((c2_44005 + 2.25))})), Value(Jmax((r_44008 + 0.5), (c2_44005 + 2.95)))});
}
Value w5793(const Call& c) { (void)c;  return Value(f5793(c[0], c[1], c[2], c[3])); }
// function 166156
Value w5805(const Call& c) { Globals& G = *now_; (void)c;   const double W9_44044 = num(c.fn->held_()[0]); const Value dim15_44032 = c.fn->held_()[1]; const Value D10_44030 = c.fn->held_()[2]; const Value R5_44029 = c.fn->held_()[3]; const bool sn_44036 = truthy(c.fn->held_()[4]); const Value d_44031 = c.fn->held_()[5];  Value p2_44067 = c[0]; 
double E2_44068 = 2.62; double top3_44069 = (E2_44068 + (W9_44044 * 0.36));
(void)({ const Value t85533 = p2_44067; ({ const Value t85534[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(W9_44044), Value(0.0)}), listed({Value(W9_44044), Value(E2_44068)}), listed({Value((W9_44044 / 2.0)), Value(top3_44069)}), listed({Value(0.0), Value(E2_44068)})}), ({ const Value t85535[] = {get(D10_44030, NM(367), SITE(54621))}; call(dim15_44032, undefined, t85535, uint32_t(1)); })}; invoke(t85533, NM(254), SITE(54622), t85534, uint32_t(2)); }); });
(void)({ const Value t85536 = get(p2_44067, NM(7), SITE(54623)); invoke(t85536, NM(35), SITE(54624), nullptr, uint32_t(0)); });
(void)({ const Value t85537 = get(p2_44067, NM(7), SITE(54625)); invoke(t85537, NM(180), SITE(54626), nullptr, uint32_t(0)); });
(void)({ const Value t85538 = get(p2_44067, NM(7), SITE(54627)); ({ const Value t85539[] = {Value(0.0), Value(0.0)}; invoke(t85538, NM(187), SITE(54628), t85539, uint32_t(2)); }); });
(void)({ const Value t85540 = get(p2_44067, NM(7), SITE(54629)); ({ const Value t85541[] = {Value(W9_44044), Value(0.0)}; invoke(t85540, NM(186), SITE(54630), t85541, uint32_t(2)); }); });
(void)({ const Value t85542 = get(p2_44067, NM(7), SITE(54631)); ({ const Value t85543[] = {Value(W9_44044), Value(E2_44068)}; invoke(t85542, NM(186), SITE(54632), t85543, uint32_t(2)); }); });
(void)({ const Value t85544 = get(p2_44067, NM(7), SITE(54633)); ({ const Value t85545[] = {Value((W9_44044 / 2.0)), Value(top3_44069)}; invoke(t85544, NM(186), SITE(54634), t85545, uint32_t(2)); }); });
(void)({ const Value t85546 = get(p2_44067, NM(7), SITE(54635)); ({ const Value t85547[] = {Value(0.0), Value(E2_44068)}; invoke(t85546, NM(186), SITE(54636), t85547, uint32_t(2)); }); });
(void)({ const Value t85548 = get(p2_44067, NM(7), SITE(54637)); invoke(t85548, NM(185), SITE(54638), nullptr, uint32_t(0)); });
(void)({ const Value t85549 = get(p2_44067, NM(7), SITE(54639)); invoke(t85549, NM(317), SITE(54640), nullptr, uint32_t(0)); });
if (truthy(get(D10_44030, NM(2292), SITE(54641)))) {
{
{ double r_44073 = 0.0;
for (; (r_44073 < 58.0); (r_44073 = (r_44073 + 1.0))) {
{ double c2_44074 = (-1.0);
for (; (c2_44074 < (W9_44044 / 0.22)); (c2_44074 = (c2_44074 + 1.0))) {
if (less(call(R5_44029, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
{
double q2_44075 = ({ double t85552 = (c2_44074 * 0.22); (t85552 + (truthy(double(i32(r_44073) & i32(1.0))) ? 0.11 : 0.0)); });
Value l_44076 = ({ const Value t85553[] = {Value(q2_44075), Value(0.0), Value(W9_44044)}; call(G.clamp38_5470, undefined, t85553, uint32_t(3)); }); Value e_44077 = ({ const Value t85554[] = {Value((q2_44075 + 0.21)), Value(0.0), Value(W9_44044)}; call(G.clamp38_5470, undefined, t85554, uint32_t(3)); });
if (less(e_44077, l_44076, 1)) {
(void)({ const Value t85555 = p2_44067; ({ const Value t85556[] = {l_44076, Value((r_44073 * 0.075)), Value((num(e_44077) - num(l_44076))), Value(0.068), ({ const Value t85557[] = {({ const Value t85558[] = {({ const Value t85559[] = {get(D10_44030, NM(367), SITE(54642))}; call(G.hex12_5480, undefined, t85559, uint32_t(1)); }), listed({Value(70.0), Value(40.0), Value(34.0)}), Value((num(call(R5_44029, undefined, nullptr, uint32_t(0))) * 0.4))}; call(G.mixc16_5478, undefined, t85558, uint32_t(3)); })}; call(dim15_44032, undefined, t85557, uint32_t(1)); }), Value(0.0)}; invoke(t85555, NM(158), SITE(54643), t85556, uint32_t(6)); }); });
}
}
}
} }
} }
}
} else {
{ double n3_44078 = 0.0;
for (; (n3_44078 < (W9_44044 * 300.0)); (n3_44078 = (n3_44078 + 1.0))) {
(void)({ const Value t85561 = p2_44067; ({ const Value t85562[] = {Value((num(call(R5_44029, undefined, nullptr, uint32_t(0))) * W9_44044)), Value((num(call(R5_44029, undefined, nullptr, uint32_t(0))) * 4.4)), Value(0.02), Value(0.014), ({ const Value t85563[] = {({ const Value t85564[] = {({ const Value t85565[] = {get(D10_44030, NM(367), SITE(54644))}; call(G.hex12_5480, undefined, t85565, uint32_t(1)); }), (less(call(R5_44029, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? listed({Value(90.0), Value(84.0), Value(70.0)}) : listed({Value(255.0), Value(252.0), Value(240.0)})), Value(0.35)}; call(G.mixc16_5478, undefined, t85564, uint32_t(3)); }), Value(0.6)}; call(dim15_44032, undefined, t85563, uint32_t(2)); }), Value(0.0)}; invoke(t85561, NM(158), SITE(54645), t85562, uint32_t(6)); }); });
} }
}
(void)({ const Value t85566 = p2_44067; ({ const Value t85567[] = {Value(0.0), Value(0.0), Value(W9_44044), Value(0.26), ({ const Value t85568[] = {listed({Value(92.0), Value(88.0), Value(82.0)})}; call(dim15_44032, undefined, t85568, uint32_t(1)); })}; invoke(t85566, NM(158), SITE(54646), t85567, uint32_t(5)); }); });
(void)({ const Value t85569 = get(p2_44067, NM(7), SITE(54647)); invoke(t85569, NM(40), SITE(54648), nullptr, uint32_t(0)); });
(void)({ const Value t85570 = p2_44067; ({ const Value t85571[] = {Value((-0.03)), Value(0.0), Value(0.08), Value(E2_44068), ({ const Value t85572[] = {get(D10_44030, NM(611), SITE(54649))}; call(dim15_44032, undefined, t85572, uint32_t(1)); }), Value(0.0)}; invoke(t85570, NM(158), SITE(54650), t85571, uint32_t(6)); }); });
(void)({ const Value t85573 = p2_44067; ({ const Value t85574[] = {Value((W9_44044 - 0.05)), Value(0.0), Value(0.08), Value(E2_44068), ({ const Value t85575[] = {get(D10_44030, NM(611), SITE(54651))}; call(dim15_44032, undefined, t85575, uint32_t(1)); }), Value(0.0)}; invoke(t85573, NM(158), SITE(54652), t85574, uint32_t(6)); }); });
for (Walk t85576(listed({Value(0.0), Value(1.0)})); t85576.next();) { Value u_44079 = t85576.now();
{

(void)({ const Value t85577 = p2_44067; ({ const Value t85578[] = {listed({listed({Value(f5807((-0.32), u_44079, W9_44044)), Value((E2_44068 - 0.26))}), listed({Value(f5807((W9_44044 / 2.0), u_44079, W9_44044)), Value((top3_44069 + 0.06))}), listed({Value(f5807((W9_44044 / 2.0), u_44079, W9_44044)), Value((top3_44069 + 0.3))}), listed({Value(f5807((-0.32), u_44079, W9_44044)), Value((E2_44068 - 0.02))})}), ({ const Value t85579[] = {get(D10_44030, NM(611), SITE(54653))}; call(dim15_44032, undefined, t85579, uint32_t(1)); })}; invoke(t85577, NM(254), SITE(54654), t85578, uint32_t(2)); }); });
(void)({ const Value t85580 = p2_44067; ({ const Value t85581[] = {listed({listed({Value(f5807((-0.36), u_44079, W9_44044)), Value((E2_44068 - 0.03))}), listed({Value(f5807((W9_44044 / 2.0), u_44079, W9_44044)), Value((top3_44069 + 0.29))}), listed({Value(f5807((W9_44044 / 2.0), u_44079, W9_44044)), Value((top3_44069 + 0.4))}), listed({Value(f5807((-0.4), u_44079, W9_44044)), Value((E2_44068 + 0.05))})}), ({ const Value t85582[] = {(sn_44036 ? TX(4141) : ({ const Value t85583 = get(D10_44030, NM(279), SITE(54655)); truthy(t85583) ? t85583 : TX(4176); }))}; call(dim15_44032, undefined, t85582, uint32_t(1)); })}; invoke(t85580, NM(254), SITE(54656), t85581, uint32_t(2)); }); });
}
}
(void)({ const Value t85584 = p2_44067; ({ const Value t85585[] = {listed({listed({Value((W9_44044 - 0.26)), Value(0.1)}), listed({Value((W9_44044 - 0.26)), Value((E2_44068 - 0.1))}), listed({Value((W9_44044 + 0.16)), Value((E2_44068 - 0.02))})}), ({ const Value t85586[] = {TX(4177)}; call(dim15_44032, undefined, t85586, uint32_t(1)); }), Value(0.07)}; invoke(t85584, NM(285), SITE(54657), t85585, uint32_t(3)); }); });
(void)({ const Value t85587 = p2_44067; ({ const Value t85588[] = {listed({listed({Value((W9_44044 - 0.26)), Value(0.12)}), listed({Value((W9_44044 - 0.1)), Value(0.04)})}), ({ const Value t85589[] = {TX(4177)}; call(dim15_44032, undefined, t85589, uint32_t(1)); }), Value(0.07)}; invoke(t85587, NM(285), SITE(54658), t85588, uint32_t(3)); }); });
for (Walk t85590(listed({Value(0.8), Value(2.0)})); t85590.next();) { Value y_44082 = t85590.now();
(void)({ const Value t85591 = p2_44067; ({ const Value t85592[] = {Value((W9_44044 - 0.31)), y_44082, Value(0.1), Value(0.04), ({ const Value t85593[] = {TX(4178)}; call(dim15_44032, undefined, t85593, uint32_t(1)); }), Value(0.0)}; invoke(t85591, NM(158), SITE(54659), t85592, uint32_t(6)); }); });
}
(void)({ const Value t85594 = p2_44067; ({ const Value t85595[] = {Value((W9_44044 / 2.0)), Value(3.05), Value(function(w5808, "", 1, {dim15_44032, D10_44030, d_44031}, 2))}; invoke(t85594, NM(458), SITE(54660), t85595, uint32_t(3)); }); });
return undefined;
}
// function 166366
Value w5833(const Call& c) { (void)c;   const Value dim15_44032 = c.fn->held_()[0];  Value p2_44142 = c[0]; 
(void)({ const Value t85930 = p2_44142; ({ const Value t85931[] = {Value(0.12), Value(0.16), Value(0.5)}; invoke(t85930, NM(341), SITE(54788), t85931, uint32_t(3)); }); });
(void)({ const Value t85932 = p2_44142; ({ const Value t85933[] = {TX(4241), ({ const Value t85934[] = {TX(4242)}; call(dim15_44032, undefined, t85934, uint32_t(1)); })}; invoke(t85932, NM(248), SITE(54789), t85933, uint32_t(2)); }); });
(void)({ const Value t85935 = p2_44142; ({ const Value t85936[] = {Value(0.12), Value(0.28), Value(0.06), ({ const Value t85937[] = {TX(4243)}; call(dim15_44032, undefined, t85937, uint32_t(1)); })}; invoke(t85935, NM(143), SITE(54790), t85936, uint32_t(4)); }); });
(void)({ const Value t85938 = p2_44142; ({ const Value t85939[] = {TX(4244), ({ const Value t85940[] = {TX(3756)}; call(dim15_44032, undefined, t85940, uint32_t(1)); })}; invoke(t85938, NM(248), SITE(54791), t85939, uint32_t(2)); }); });
(void)({ const Value t85941 = p2_44142; ({ const Value t85942[] = {TX(4245), ({ const Value t85943[] = {TX(4246)}; call(dim15_44032, undefined, t85943, uint32_t(1)); })}; invoke(t85941, NM(248), SITE(54792), t85942, uint32_t(2)); }); });
(void)({ const Value t85944 = p2_44142; ({ const Value t85945[] = {Value(0.22), Value(0.08), Value(function(w5834, "", 1, {dim15_44032}, 2)), Value(0.3)}; invoke(t85944, NM(458), SITE(54793), t85945, uint32_t(4)); }); });
return undefined;
}
// function 166617
Value w5839(const Call& c) { (void)c;   const double c2_44159 = num(c.fn->held_()[0]); const Value W9_44163 = c.fn->held_()[1];  Value n3_44174 = c[0]; Value k_44175 = c[1]; 
return ({ Value t86011 = add(TX(4259), k_44175); double t86012 = ((c2_44159 - 0.3) + (num(k_44175) * 0.38)); f5838(t86011, t86012, 1.93, TX(182), made(SHAPE(245), {listed({Value(0.34), Value(0.2)})}), W9_44163); });
}
// function 166887
Value w5846(const Call& c) { (void)c;     Value p3_44218 = c[0]; 
(void)({ const Value t86222 = p3_44218; ({ const Value t86223[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.42), TX(4297), Value(1.0), Value(0.02)}; invoke(t86222, NM(158), SITE(54961), t86223, uint32_t(7)); }); });
(void)({ const Value t86224 = p3_44218; ({ const Value t86225[] = {Value(0.03), Value(0.12), Value(0.24), Value(0.22), TX(535), Value(1.0), Value(0.02)}; invoke(t86224, NM(158), SITE(54962), t86225, uint32_t(7)); }); });
{ double n3_44219 = 0.0;
for (; (n3_44219 < 4.0); (n3_44219 = (n3_44219 + 1.0))) {
(void)({ const Value t86227 = p3_44218; ({ const Value t86228[] = {Value((0.06 + (n3_44219 * 0.06))), Value(0.06), Value(0.014), TX(1747), Value(0.0)}; invoke(t86227, NM(143), SITE(54963), t86228, uint32_t(5)); }); });
} }
return undefined;
}
// function 166898
Value w5847(const Call& c) { (void)c;   const Value w_44186 = c.fn->held_()[0]; const Value k_44183 = c.fn->held_()[1]; const Value X_44184 = c.fn->held_()[2]; const Value P15_44180 = c.fn->held_()[3];  Value p2_44221 = c[0]; 
double L3_44222 = (num(w_44186) / num(k_44183));
(void)({ const Value t86229 = p2_44221; ({ const Value t86230[] = {Value(0.0), Value(0.0), Value(L3_44222), Value(0.13), TX(3890)}; invoke(t86229, NM(158), SITE(54964), t86230, uint32_t(5)); }); });
(void)({ const Value t86231 = p2_44221; ({ const Value t86232[] = {listed({listed({Value(0.0), Value(0.015)}), listed({Value(L3_44222), Value(0.015)})}), TX(4298), Value(0.01)}; invoke(t86231, NM(204), SITE(54965), t86232, uint32_t(3)); }); });
{ double a2_44223 = (Jmod((num(({ const Value t86234[] = {get(P15_44180, NM(160), SITE(54966))}; call(X_44184, undefined, t86234, uint32_t(1)); })) / num(k_44183)), 1.2) - 1.2);
for (; (a2_44223 < L3_44222); (void)(a2_44223 = (a2_44223 + 1.2))) {
(void)({ const Value t86235 = p2_44221; ({ const Value t86236[] = {Value(a2_44223), Value((-0.02)), Value(0.07), Value(0.15), TX(4299)}; invoke(t86235, NM(158), SITE(54967), t86236, uint32_t(5)); }); });
} }
return undefined;
}
// function 167076
Value w5883(const Call& c) { (void)c;     Value p3_44278 = c[0]; 
(void)({ const Value t86421 = p3_44278; ({ const Value t86422[] = {Value(0.0), Value(0.0), Value(0.19), Value(0.24), TX(4330), Value(0.0)}; invoke(t86421, NM(158), SITE(55059), t86422, uint32_t(6)); }); });
(void)({ const Value t86423 = p3_44278; ({ const Value t86424[] = {TX(4350), Value(0.095), Value(0.19), Value(0.03), TX(4312)}; invoke(t86423, NM(153), SITE(55060), t86424, uint32_t(5)); }); });
(void)({ const Value t86425 = p3_44278; ({ const Value t86426[] = {TX(4351), Value(0.095), Value(0.13), Value(0.03), TX(4312)}; invoke(t86425, NM(153), SITE(55061), t86426, uint32_t(5)); }); });
(void)({ const Value t86427 = p3_44278; ({ const Value t86428[] = {TX(4352), Value(0.095), Value(0.09), Value(0.03), TX(4312)}; invoke(t86427, NM(153), SITE(55062), t86428, uint32_t(5)); }); });
(void)({ const Value t86429 = p3_44278; ({ const Value t86430[] = {TX(4353), Value(0.095), Value(0.05), Value(0.03), TX(4312)}; invoke(t86429, NM(153), SITE(55063), t86430, uint32_t(5)); }); });
return undefined;
}
// function 167126
Value w5896(const Call& c) { (void)c;     Value p2_44300 = c[0]; 
(void)({ const Value t86503 = p2_44300; ({ const Value t86504[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4355), Value(1.0), Value(0.004)}; invoke(t86503, NM(158), SITE(55100), t86504, uint32_t(7)); }); });
(void)({ const Value t86505 = p2_44300; ({ const Value t86506[] = {TX(4379), Value(0.15), Value(0.125), Value(0.05), TX(3895)}; invoke(t86505, NM(153), SITE(55101), t86506, uint32_t(5)); }); });
(void)({ const Value t86507 = p2_44300; ({ const Value t86508[] = {TX(4380), Value(0.15), Value(0.07), Value(0.04), TX(3895)}; invoke(t86507, NM(153), SITE(55102), t86508, uint32_t(5)); }); });
(void)({ const Value t86509 = p2_44300; ({ const Value t86510[] = {TX(4381), Value(0.15), Value(0.02), Value(0.046), TX(3979)}; invoke(t86509, NM(153), SITE(55103), t86510, uint32_t(5)); }); });
return undefined;
}
// function 168144
Value w5939(const Call& c) { (void)c;   const Value u_44432 = c.fn->held_()[0]; const Value t_44431 = c.fn->held_()[1];  Value p2_44438 = c[0]; 
return f5921(p2_44438, Value(0.74), Value(1.06), u_44432, 1.02, 0.95, t_44431);
}
// function 168159
Value w5946(const Call& c) { (void)c;     Value p2_44452 = c[0]; 
(void)({ const Value t86944 = p2_44452; ({ const Value t86945[] = {TX(4436), TX(4427)}; invoke(t86944, NM(248), SITE(55318), t86945, uint32_t(2)); }); });
return undefined;
}
// fx 168422
Value w6008(const Call& c) { Globals& G = *now_; (void)c;   const Value G17_44635 = c.fn->held_()[0]; const Value t_44643 = c.fn->held_()[1]; const double len2_44638 = num(c.fn->held_()[2]); const double dx_44644 = num(c.fn->held_()[3]);  Value x__44647 = c[0]; Value V5_44648 = c[1]; 
return ({ const Value t87271[] = {x__44647, V5_44648, G17_44635, t_44643, Value((0.6 * (1.0 - (0.5 * num(({ const Value t87272[] = {t_44643, Value(6.0), Value(len2_44638)}; call(G.S19_5543, undefined, t87272, uint32_t(3)); })))))), Value(dx_44644)}; call(G.fumes2_5576, undefined, t87271, uint32_t(6)); });
}
// at 168505
Value w6040(const Call& c) { Globals& G = *now_; (void)c;   const double half__44744 = num(c.fn->held_()[0]); const Value P15_44740 = c.fn->held_()[1]; const Value X_44742 = c.fn->held_()[2]; const double hit3_44743 = num(c.fn->held_()[3]);  Value t_44749 = c[0]; 
double dx_44750 = f6038(t_44749, hit3_44743); bool second4_44751 = less(t_44749, Value(half__44744), 1); double s2_44752 = (num(t_44749) - half__44744); Value up6_44753 = (second4_44751 ? ({ const Value t87439[] = {Value(s2_44752), Value(2.2), Value(4.2)}; call(G.S19_5543, undefined, t87439, uint32_t(3)); }) : Value(0.0)); bool off3_44754 = (s2_44752 > 3.8); Value lx2_44755 = (second4_44751 ? ({ Value t87443 = ({ const Value t87440[] = {add(get(P15_44740, NM(327), SITE(55686)), Value(2.4)), add(X_44742, Value(1.72)), ({ const Value t87441[] = {Value(s2_44752), Value(0.0), Value(2.0)}; call(G.S19_5543, undefined, t87441, uint32_t(3)); })}; call(G.mix25_5538, undefined, t87440, uint32_t(3)); }); add(t87443, Value((num(({ const Value t87442[] = {Value(s2_44752), Value(4.8), Value(7.0)}; call(G.S19_5543, undefined, t87442, uint32_t(3)); })) * 2.6))); }) : Value(99.0)); Value M7_44756 = Value(array());
if (!second4_44751) {
{
if (less(t_44749, Value(3.8), 1)) {
(void)({ const Value t87444 = M7_44756; ({ const Value t87445[] = {({ Obj* t87446 = object(3); copyInto(t87446, ({ Value t87447 = listed({listed({Value(0.0), Value((num(X_44742) - 3.0)), TX(70)}), listed({Value(5.6), Value((num(X_44742) - 3.0)), TX(1291)}), listed({Value(6.6), Value((num(X_44742) - 3.0)), TX(4004)})}); f5679(t_44749, TX(4490), t87447, Value(object())); })); t87446->put(NM(8), Value(0.0)); t87446->put(NM(145), Value((less(t_44749, Value(5.6), 0) ? 1.0 : 1.0))); Value{t87446}; })}; invoke(t87444, NM(2), SITE(55687), t87445, uint32_t(1)); }); });
}
(void)({ const Value t87448 = M7_44756; ({ const Value t87449[] = {({ Value t87450 = listed({listed({Value(0.0), add(X_44742, Value(1.5)), TX(70)}), listed({Value(2.2), add(X_44742, Value(1.5)), TX(1259)}), listed({Value(4.2), add(X_44742, Value(1.5)), TX(70)}), listed({Value(5.4), add(X_44742, Value(1.3)), TX(1086)})}); f5679(t_44749, TX(4491), t87450, made(SHAPE(231), {Value((-1.0))})); })}; invoke(t87448, NM(2), SITE(55688), t87449, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t87451 = M7_44756; ({ const Value t87452[] = {made(SHAPE(965), {TX(4491), Value((num(get(P15_44740, NM(160), SITE(55689))) - 1.9)), Value(1.0), TX(1111), t_44749}), made(SHAPE(965), {TX(4490), Value((num(get(P15_44740, NM(160), SITE(55690))) - 1.2)), Value((-1.0)), TX(1112), t_44749}), made(SHAPE(965), {TX(3386), Value((num(get(P15_44740, NM(160), SITE(55691))) - 2.8)), Value(1.0), TX(1112), add(t_44749, Value(1.0))}), made(SHAPE(969), {TX(2848), add(lx2_44755, Value(1.25)), Value((-1.0)), TX(2273), t_44749, Value(0.72), Value(1.0), TX(4492)})}; invoke(t87451, NM(2), SITE(55692), t87452, uint32_t(4)); }); });
}
}
return made(SHAPE(970), {Value(1.0), made(SHAPE(971), {Value(dx_44750)}), M7_44756, listed({Value(function(w6041, "", 1, {X_44742, Value(dx_44750), t_44749, Value(off3_44754)}, 2))}), made(SHAPE(294), {up6_44753}), listed({Value(function(w6043, "", 1, {P15_44740, t_44749}, 2))}), listed({Value(function(w6044, "", 1, {Value(second4_44751), lx2_44755, t_44749, up6_44753, Value(off3_44754), P15_44740}, 2))}), Value(function(w6050, "fx", 2, {t_44749, Value(hit3_44743), X_44742}, 2))});
}
// function 168586
Value w6072(const Call& c) { Globals& G = *now_; (void)c;     Value p2_44832 = c[0]; 
return ({ const Value t87582[] = {p2_44832, Value(0.28)}; call(G.cheese_5548, undefined, t87582, uint32_t(2)); });
}
// function 168893
Value w6119(const Call& c) { Globals& G = *now_; (void)c;   const double from3_45058 = num(c.fn->held_()[0]);  Value n4_45063 = c[0]; 
return listed({Value(((from3_45058 + 0.02) + (num(n4_45063) * G.NUT2_5604))), (less(n4_45063, Value(4.0), 0) ? TX(4566) : TX(4565))});
}
// function 169009
Value w6151(const Call& c) { (void)c;   const Value G17_45155 = c.fn->held_()[0];  Value p3_45169 = c[0]; 
return ({ Value t88242 = get(G17_45155, NM(141), SITE(56180)); f1863(p3_45169, t88242, made(SHAPE(878), {Value(0.0)})); });
}
// head5 176209
Value f6341(Value p_45958, Value f3_45959, Value o_45960) { Globals& G = *now_; 
Value t_45961 = ({ const Value t89636 = get(o_45960, NM(153), SITE(57185)); truthy(t89636) ? t89636 : Value(0.0); }); Value L3_45962 = ({ const Value t89637 = get(f3_45959, NM(49), SITE(57186)); truthy(t89637) ? t89637 : TX(4699); }); Value q2_45963 = get(f3_45959, NM(1173), SITE(57187)); bool shut3_45964 = (equal(get(o_45960, NM(954), SITE(57188)), TX(4700)) || (!equal(get(o_45960, NM(954), SITE(57189)), TX(4598)) && (Jmod(num(add(t_45961, Value((num(get(f3_45959, NM(716), SITE(57190))) * 9.0)))), 4.7) < 0.13))); double talk3_45965 = (truthy(get(o_45960, NM(2357), SITE(57191))) ? (0.5 + ({ double t89640 = (0.5 * num(({ const Value t89638[] = {Value((num(t_45961) * 11.0))}; call(G.sin10_5908, undefined, t89638, uint32_t(1)); }))); (t89640 * num(({ const Value t89639[] = {Value(((num(t_45961) * 3.7) + 1.0))}; call(G.sin10_5908, undefined, t89639, uint32_t(1)); }))); })) : 0.0); double w_45966 = 0.013;
if (equal(get(f3_45959, NM(162), SITE(57192)), TX(4701))) {
{
double v_45973 = ({ double t89645 = (0.03 * num(({ const Value t89641[] = {Value((num(t_45961) * 1.3))}; call(G.sin10_5908, undefined, t89641, uint32_t(1)); }))); (t89645 + ({ double t89644 = (num(({ const Value t89642 = get(o_45960, NM(302), SITE(57193)); truthy(t89642) ? t89642 : Value(0.0); })) * 0.1); (t89644 * (1.0 + (0.4 * num(({ const Value t89643[] = {Value((num(t_45961) * 2.1))}; call(G.sin10_5908, undefined, t89643, uint32_t(1)); }))))); })); });
(void)({ const Value t89646 = p_45958; ({ const Value t89647[] = {listed({listed({Value((-0.36)), Value((-0.02))}), listed({Value(((-0.5) - v_45973)), Value((-0.12))}), listed({Value(((-0.6) - (v_45973 * 2.0))), Value((-0.4))}), listed({Value(((-0.54) - (v_45973 * 2.4))), Value((-0.72))}), listed({Value(((-0.46) - (v_45973 * 2.0))), Value((-0.78))}), listed({Value(((-0.42) - v_45973)), Value((-0.5))}), listed({Value((-0.33)), Value((-0.2))})}), get(f3_45959, NM(194), SITE(57194)), Value(1.0), Value(w_45966)}; invoke(t89646, NM(254), SITE(57195), t89647, uint32_t(4)); }); });
(void)({ const Value t89648 = p_45958; ({ const Value t89649[] = {listed({listed({Value(((-0.45) - (v_45973 * 0.6))), Value((-0.14))}), listed({Value(((-0.52) - (v_45973 * 1.8))), Value((-0.42))}), listed({Value(((-0.5) - (v_45973 * 2.2))), Value((-0.7))})}), get(f3_45959, NM(1207), SITE(57196)), Value(0.022)}; invoke(t89648, NM(204), SITE(57197), t89649, uint32_t(3)); }); });
}
}
if (equal(get(f3_45959, NM(162), SITE(57198)), TX(78))) {
{
(void)({ const Value t89650 = p_45958; ({ const Value t89651[] = {Value((-0.5)), Value(0.12), Value(0.16), get(f3_45959, NM(194), SITE(57199)), Value(1.0), Value(w_45966)}; invoke(t89650, NM(143), SITE(57200), t89651, uint32_t(6)); }); });
(void)({ const Value t89652 = p_45958; ({ const Value t89653[] = {Value((-0.5)), Value(0.12), Value(0.09), Value(0.5), Value(4.0), get(f3_45959, NM(1207), SITE(57201)), Value(0.02)}; invoke(t89652, NM(196), SITE(57202), t89653, uint32_t(7)); }); });
}
}
(void)({ const Value t89654 = p_45958; ({ const Value t89655[] = {(truthy(get(f3_45959, NM(572), SITE(57203))) ? G.SOFT8_5916 : ({ const Value t89656[] = {f3_45959}; call(G.FACE3_5915, undefined, t89656, uint32_t(1)); })), get(f3_45959, NM(90), SITE(57204)), Value(1.0), Value(w_45966)}; invoke(t89654, NM(248), SITE(57205), t89655, uint32_t(4)); }); });
(void)({ const Value t89657 = p_45958; ({ const Value t89658[] = {(truthy(get(f3_45959, NM(572), SITE(57206))) ? TX(4702) : TX(4703)), TX(4704), Value(0.0)}; invoke(t89657, NM(248), SITE(57207), t89658, uint32_t(3)); }); });
(void)({ const Value t89659 = p_45958; ({ const Value t89660[] = {Value(0.2), Value((-0.13)), Value(0.1), Value(0.075), TX(4705), Value(0.0)}; invoke(t89659, NM(247), SITE(57208), t89660, uint32_t(6)); }); });
double wide4_45967 = (equal(get(o_45960, NM(954), SITE(57209)), TX(4598)) ? 0.012 : 0.0); bool down5_45968 = equal(get(o_45960, NM(954), SITE(57210)), TX(2797));
if (shut3_45964) {
(void)({ const Value t89661[] = {p_45958, Value(0.215), Value(0.05), Value(0.265), Value(0.024), Value(0.33), Value(0.045), glue({L3_45962, TX(4706)}), Value(0.016)}; call(G.curve6_5913, undefined, t89661, uint32_t(9)); });
} else {
{
(void)({ const Value t89662 = p_45958; ({ const Value t89663[] = {TX(4707), TX(4708), Value(0.0)}; invoke(t89662, NM(248), SITE(57211), t89663, uint32_t(3)); }); });
(void)({ const Value t89664 = p_45958; ({ const Value t89665[] = {Value((down5_45968 ? 0.292 : 0.3)), Value((down5_45968 ? 0.038 : 0.053)), Value(0.023), TX(4709), Value(0.0)}; invoke(t89664, NM(143), SITE(57212), t89665, uint32_t(5)); }); });
(void)({ const Value t89666[] = {p_45958, Value(0.205), Value(0.048), Value(0.262), Value((((0.1 + wide4_45967) - (0.02 * num(q2_45963))) - (down5_45968 ? 0.03 : 0.0))), Value(0.338), Value(0.058), glue({L3_45962, TX(4706)}), Value(0.017)}; call(G.curve6_5913, undefined, t89666, uint32_t(9)); });
(void)({ const Value t89667[] = {p_45958, Value(0.225), Value(0.034), Value(0.275), Value(0.014), Value(0.325), Value(0.04), glue({L3_45962, TX(4710)}), Value(0.008)}; call(G.curve6_5913, undefined, t89667, uint32_t(9)); });
}
}
if (truthy(get(f3_45959, NM(572), SITE(57213)))) {
{
(void)({ const Value t89668 = p_45958; ({ const Value t89669[] = {listed({listed({Value(0.325), Value(0.06)}), listed({Value(0.362), Value(0.078)})}), glue({L3_45962, TX(4706)}), Value(0.012)}; invoke(t89668, NM(204), SITE(57214), t89669, uint32_t(3)); }); });
(void)({ const Value t89670 = p_45958; ({ const Value t89671[] = {listed({listed({Value(0.3), Value(0.078)}), listed({Value(0.328), Value(0.102)})}), glue({L3_45962, TX(4706)}), Value(0.01)}; invoke(t89670, NM(204), SITE(57215), t89671, uint32_t(3)); }); });
(void)({ const Value t89672[] = {p_45958, Value(0.215), Value(0.085), Value(0.27), Value(0.122), Value(0.33), Value(0.092), glue({L3_45962, TX(4710)}), Value(0.007)}; call(G.curve6_5913, undefined, t89672, uint32_t(9)); });
}
}
double br_45969 = (num(({ const Value t89673 = get(o_45960, NM(2358), SITE(57216)); truthy(t89673) ? t89673 : Value(0.0); })) * 0.03);
(void)({ const Value t89674 = p_45958; ({ const Value t89675[] = {listed({listed({Value(0.185), Value((0.128 - (br_45969 * 0.3)))}), listed({Value(0.26), Value(((truthy(get(f3_45959, NM(572), SITE(57217))) ? 0.172 : 0.162) + br_45969))}), listed({Value(0.35), Value((0.135 + (br_45969 * 1.4)))})}), (truthy(({ const Value t89676 = get(f3_45959, NM(109), SITE(57221)); truthy(t89676) ? t89676 : Value(equal(get(f3_45959, NM(162), SITE(57222)), TX(4714))); })) ? get(f3_45959, NM(194), SITE(57218)) : (less(get(f3_45959, NM(1173), SITE(57220)), Value(0.6), 1) ? TX(4711) : (less(get(f3_45959, NM(1173), SITE(57219)), Value(0.4), 1) ? TX(4712) : TX(4713)))), Value((truthy(get(f3_45959, NM(202), SITE(57223))) ? 0.02 : 0.034))}; invoke(t89674, NM(204), SITE(57224), t89675, uint32_t(3)); }); });
if (truthy(get(f3_45959, NM(572), SITE(57225)))) {
{
(void)({ const Value t89677 = p_45958; ({ const Value t89678[] = {TX(4715), TX(4716), Value(0.0)}; invoke(t89677, NM(248), SITE(57226), t89678, uint32_t(3)); }); });
(void)({ const Value t89679 = p_45958; ({ const Value t89680[] = {TX(4717), TX(4718), Value(0.0)}; invoke(t89679, NM(248), SITE(57227), t89680, uint32_t(3)); }); });
}
}
double m3_45970 = (0.02 * talk3_45965); double sm_45971 = (equal(get(o_45960, NM(958), SITE(57229)), TX(4720)) ? 0.03 : (equal(get(o_45960, NM(958), SITE(57228)), TX(4719)) ? (-0.02) : 0.0)); double X_45972 = (truthy(get(f3_45959, NM(202), SITE(57230))) ? 0.37 : 0.39);
if ((talk3_45965 > 0.15)) {
(void)({ const Value t89681 = p_45958; ({ const Value t89682[] = {listed({listed({Value((X_45972 + 0.02)), Value((-0.25))}), listed({Value((X_45972 - 0.07)), Value(((-0.262) + sm_45971))}), listed({Value((X_45972 + 0.01)), Value(((-0.275) - (m3_45970 * 1.6)))})}), TX(4721), Value(0.0)}; invoke(t89681, NM(254), SITE(57231), t89682, uint32_t(3)); }); });
}
(void)({ const Value t89683[] = {p_45958, Value((X_45972 + 0.012)), Value((-0.262)), Value((X_45972 - 0.05)), Value(((-0.268) - (sm_45971 * 0.4))), Value((X_45972 - 0.1)), Value(((-0.262) + sm_45971)), glue({L3_45962, TX(4722)}), Value(0.013)}; call(G.curve6_5913, undefined, t89683, uint32_t(9)); });
(void)({ const Value t89684[] = {p_45958, Value((X_45972 + 0.035)), Value((-0.166)), Value((X_45972 + 0.0)), Value((-0.15)), Value((X_45972 + 0.012)), Value((-0.12)), glue({L3_45962, TX(4723)}), Value(0.01)}; call(G.curve6_5913, undefined, t89684, uint32_t(9)); });
if (less(q2_45963, Value(0.3), 1)) {
{
double a2_45974 = (Jmin(1.0, num(q2_45963)) * 0.62);
for (Walk t89685(listed({listed({Value(0.075), Value(0.1)}), listed({Value(0.04), Value(0.03)}), listed({Value(0.01), Value((-0.03))})})); t89685.next();) { const Value t89686 = listOf(t89685.now()); Value u_45975 = element(t89686, 0.0); Value v_45976 = element(t89686, 1.0);
(void)({ const Value t89687[] = {p_45958, Value(0.19), Value((0.05 + (num(v_45976) * 0.2))), Value(0.15), add(u_45975, Value(0.01)), Value((0.11 + (0.02 * (1.0 - num(q2_45963))))), add(u_45975, Value((num(v_45976) * 0.4))), glue({L3_45962, Value((a2_45974 * 0.8)), TX(22)}), Value(0.009)}; call(G.curve6_5913, undefined, t89687, uint32_t(9)); });
}
(void)({ const Value t89688[] = {p_45958, Value(0.225), Value(0.01), Value(0.27), Value((-0.03)), Value(0.325), Value((-0.005)), glue({L3_45962, Value((a2_45974 * 0.8)), TX(22)}), Value(0.01)}; call(G.curve6_5913, undefined, t89688, uint32_t(9)); });
(void)({ const Value t89689[] = {p_45958, Value(0.36), Value((-0.12)), Value(0.28), Value((-0.17)), Value(0.285), Value((-0.3)), glue({L3_45962, Value(a2_45974), TX(22)}), Value(0.012)}; call(G.curve6_5913, undefined, t89689, uint32_t(9)); });
if (!truthy(get(f3_45959, NM(109), SITE(57232)))) {
for (Walk t89690(listed({Value(0.24), Value(0.3)})); t89690.next();) { Value v_45977 = t89690.now();
(void)({ const Value t89691[] = {p_45958, Value(0.2), v_45977, Value(0.29), add(v_45977, Value(0.02)), Value(0.36), Value((num(v_45977) - 0.015)), glue({L3_45962, Value((a2_45974 * 0.6)), TX(22)}), Value(0.009)}; call(G.curve6_5913, undefined, t89691, uint32_t(9)); });
}
}
(void)({ const Value t89692[] = {p_45958, Value(0.04), Value((-0.62)), Value(0.1), Value((-0.66)), Value(0.13), Value((-0.74)), glue({L3_45962, Value((a2_45974 * 0.7)), TX(22)}), Value(0.01)}; call(G.curve6_5913, undefined, t89692, uint32_t(9)); });
}
}
if (less(q2_45963, Value(0.65), 1)) {
{
(void)({ const Value t89693[] = {p_45958, Value(0.1), Value((-0.2)), Value(0.14), Value((-0.34)), Value(0.2), Value((-0.4)), glue({L3_45962, TX(4710)}), Value(0.011)}; call(G.curve6_5913, undefined, t89693, uint32_t(9)); });
(void)({ const Value t89694[] = {p_45958, Value(0.28), Value((-0.3)), Value(0.25), Value((-0.38)), Value(0.28), Value((-0.44)), glue({L3_45962, TX(4710)}), Value(0.01)}; call(G.curve6_5913, undefined, t89694, uint32_t(9)); });
for (Walk t89695(listed({listed({Value(0.16), Value((-0.06))}), listed({Value(0.12), Value(0.22)}), listed({Value((-0.02)), Value(0.3)})})); t89695.next();) { const Value t89696 = listOf(t89695.now()); Value u_45978 = element(t89696, 0.0); Value v_45979 = element(t89696, 1.0);
(void)({ const Value t89697 = p_45958; ({ const Value t89698[] = {u_45978, v_45979, Value(0.014), Value(0.01), TX(4724), Value(0.0)}; invoke(t89697, NM(247), SITE(57233), t89698, uint32_t(6)); }); });
}
}
}
if (truthy(get(f3_45959, NM(2359), SITE(57234)))) {
{ double i_45980 = 0.0;
for (; (i_45980 < 26.0); (i_45980 = (i_45980 + 1.0))) {
(void)({ const Value t89700 = p_45958; ({ const Value t89701[] = {Value((0.06 + ((Jmod((i_45980 * 37.0), 29.0) / 29.0) * 0.3))), Value(((-0.46) + ((Jmod((i_45980 * 17.0), 23.0) / 23.0) * 0.17))), Value(0.008), Value(0.008), TX(4725), Value(0.0)}; invoke(t89700, NM(158), SITE(57235), t89701, uint32_t(6)); }); });
} }
}
if (truthy(get(f3_45959, NM(165), SITE(57236)))) {
{
(void)({ const Value t89702 = p_45958; ({ const Value t89703[] = {TX(4726), get(f3_45959, NM(194), SITE(57237)), Value(0.0)}; invoke(t89702, NM(248), SITE(57238), t89703, uint32_t(3)); }); });
(void)({ const Value t89704 = p_45958; ({ const Value t89705[] = {listed({listed({Value(0.39), Value((-0.262))}), listed({Value(0.3), Value((-0.265))})}), TX(4727), Value(0.012)}; invoke(t89704, NM(204), SITE(57239), t89705, uint32_t(3)); }); });
}
}
if (truthy(get(f3_45959, NM(824), SITE(57240)))) {
(void)({ const Value t89706 = p_45958; ({ const Value t89707[] = {TX(4728), get(f3_45959, NM(824), SITE(57241)), TX(4729), Value(0.008)}; invoke(t89706, NM(248), SITE(57242), t89707, uint32_t(4)); }); });
}
if (((!equal(get(f3_45959, NM(162), SITE(57243)), TX(77)) && !equal(get(f3_45959, NM(162), SITE(57244)), TX(4730))) && !equal(get(f3_45959, NM(162), SITE(57245)), TX(2471)))) {
{
(void)({ const Value t89708 = p_45958; ({ const Value t89709[] = {TX(4731), get(f3_45959, NM(90), SITE(57246)), glue({L3_45962, TX(4732)}), Value(0.011)}; invoke(t89708, NM(248), SITE(57247), t89709, uint32_t(4)); }); });
(void)({ const Value t89710[] = {p_45958, Value((-0.03)), Value(0.03), Value((-0.1)), Value(0.02), Value((-0.06)), Value((-0.08)), glue({L3_45962, TX(4733)}), Value(0.01)}; call(G.curve6_5913, undefined, t89710, uint32_t(9)); });
}
}
if (truthy(({ Value t89711 = G.HAIR5_5917; element(t89711, get(f3_45959, NM(162), SITE(57248))); }))) {
{
(void)({ const Value t89712 = p_45958; ({ const Value t89713[] = {({ Value t89714 = G.HAIR5_5917; element(t89714, get(f3_45959, NM(162), SITE(57249))); }), get(f3_45959, NM(194), SITE(57250)), Value(1.0), Value(w_45966)}; invoke(t89712, NM(248), SITE(57251), t89713, uint32_t(4)); }); });
Value g_45981 = get(f3_45959, NM(1207), SITE(57252));
if (truthy(g_45981)) {
for (Walk t89715(listed({listed({Value(0.2), Value(0.39), Value((-0.1)), Value(0.46), Value((-0.38)), Value(0.18)}), listed({Value(0.1), Value(0.3), Value((-0.12)), Value(0.36), Value((-0.34)), Value(0.06)}), listed({Value((-0.1)), Value(0.47), Value((-0.36)), Value(0.38), Value((-0.44)), Value(0.06)})})); t89715.next();) { const Value t89716 = listOf(t89715.now()); Value a2_45982 = element(t89716, 0.0); Value b_45983 = element(t89716, 1.0); Value c2_45984 = element(t89716, 2.0); Value d_45985 = element(t89716, 3.0); Value u_45986 = element(t89716, 4.0); Value v_45987 = element(t89716, 5.0);
(void)({ const Value t89717[] = {p_45958, a2_45982, b_45983, c2_45984, d_45985, u_45986, v_45987, g_45981, Value(0.02)}; call(G.curve6_5913, undefined, t89717, uint32_t(9)); });
}
}
}
}
if (equal(get(f3_45959, NM(162), SITE(57253)), TX(4714))) {
(void)({ const Value t89718 = p_45958; ({ const Value t89719[] = {listed({listed({Value(0.14), Value(0.5)}), listed({Value(0.3), Value(0.36)}), listed({Value(0.37), Value(0.24)})}), TX(4734), Value(0.012)}; invoke(t89718, NM(204), SITE(57254), t89719, uint32_t(3)); }); });
}
if (truthy(get(f3_45959, NM(109), SITE(57255)))) {
{
(void)({ const Value t89720 = p_45958; ({ const Value t89721[] = {TX(4735), get(f3_45959, NM(109), SITE(57256)), Value(1.0), Value(w_45966)}; invoke(t89720, NM(248), SITE(57257), t89721, uint32_t(4)); }); });
(void)({ const Value t89722 = p_45958; ({ const Value t89723[] = {TX(4736), get(f3_45959, NM(109), SITE(57258)), Value(1.0), Value(w_45966)}; invoke(t89722, NM(248), SITE(57259), t89723, uint32_t(4)); }); });
(void)({ const Value t89724[] = {p_45958, Value((-0.44)), Value(0.22), Value(0.0), Value(0.34), Value(0.36), Value(0.3), TX(4737), Value(0.014)}; call(G.curve6_5913, undefined, t89724, uint32_t(9)); });
}
}
if (equal(get(f3_45959, NM(162), SITE(57260)), TX(4730))) {
{
(void)({ const Value t89725 = p_45958; ({ const Value t89726[] = {TX(4738), get(f3_45959, NM(1160), SITE(57261)), Value(1.0), Value(w_45966)}; invoke(t89725, NM(248), SITE(57262), t89726, uint32_t(4)); }); });
(void)({ const Value t89727 = p_45958; ({ const Value t89728[] = {TX(4739), get(f3_45959, NM(224), SITE(57263)), Value(0.0)}; invoke(t89727, NM(248), SITE(57264), t89728, uint32_t(3)); }); });
}
}
if (equal(get(f3_45959, NM(162), SITE(57265)), TX(2471))) {
{
(void)({ const Value t89729 = p_45958; ({ const Value t89730[] = {TX(4740), get(f3_45959, NM(1160), SITE(57266)), Value(1.0), Value(w_45966)}; invoke(t89729, NM(248), SITE(57267), t89730, uint32_t(4)); }); });
(void)({ const Value t89731[] = {p_45958, Value(0.34), Value(0.3), Value(0.14), Value(0.22), Value(0.06), Value((-0.2)), TX(4741), Value(0.024)}; call(G.curve6_5913, undefined, t89731, uint32_t(9)); });
(void)({ const Value t89732 = p_45958; ({ const Value t89733[] = {TX(4742), get(f3_45959, NM(194), SITE(57268)), Value(0.0)}; invoke(t89732, NM(248), SITE(57269), t89733, uint32_t(3)); }); });
}
}
if (truthy(get(f3_45959, NM(572), SITE(57270)))) {
{
(void)({ const Value t89734 = p_45958; ({ const Value t89735[] = {listed({listed({Value((-0.045)), Value((-0.145))}), listed({Value((-0.045)), Value((-0.18))})}), TX(4743), Value(0.008)}; invoke(t89734, NM(204), SITE(57271), t89735, uint32_t(3)); }); });
(void)({ const Value t89736 = p_45958; ({ const Value t89737[] = {Value((-0.045)), Value((-0.195)), Value(0.02), TX(4303), Value(1.0), Value(0.006)}; invoke(t89736, NM(143), SITE(57272), t89737, uint32_t(6)); }); });
}
}
if (truthy(get(f3_45959, NM(1042), SITE(57273)))) {
(void)({ const Value t89738 = p_45958; ({ const Value t89739[] = {Value(0.01), Value((-0.16)), Value(0.028), TX(4741), Value(1.0), Value(0.008)}; invoke(t89738, NM(143), SITE(57274), t89739, uint32_t(6)); }); });
}
if (truthy(get(f3_45959, NM(2360), SITE(57275)))) {
{
(void)({ const Value t89740 = p_45958; ({ const Value t89741[] = {Value(0.275), Value(0.035), Value(0.095), G.lens4_5914, TX(4744), Value(0.016)}; invoke(t89740, NM(143), SITE(57276), t89741, uint32_t(6)); }); });
(void)({ const Value t89742 = p_45958; ({ const Value t89743[] = {listed({listed({Value(0.18), Value(0.045)}), listed({Value((-0.05)), Value(0.06)})}), TX(4744), Value(0.014)}; invoke(t89742, NM(204), SITE(57277), t89743, uint32_t(3)); }); });
(void)({ const Value t89744 = p_45958; ({ const Value t89745[] = {listed({listed({Value(0.365), Value(0.055)}), listed({Value(0.41), Value(0.05)})}), TX(4744), Value(0.014)}; invoke(t89744, NM(204), SITE(57278), t89745, uint32_t(3)); }); });
(void)({ const Value t89746 = p_45958; ({ const Value t89747[] = {listed({listed({Value(0.235), Value(0.01)}), listed({Value(0.27), Value(0.085)})}), TX(4570), Value(0.014)}; invoke(t89746, NM(204), SITE(57279), t89747, uint32_t(3)); }); });
}
}
if (truthy(get(o_45960, NM(520), SITE(57280)))) {
{ double i_45988 = 0.0;
for (; (i_45988 < 4.0); (i_45988 = (i_45988 + 1.0))) {
{
double u_45989 = Jmod(({ double t89749 = (num(t_45961) * 0.5); (t89749 + (i_45988 * 0.27)); }), 1.0);
(void)({ const Value t89750 = p_45958; ({ const Value t89751[] = {Value((0.24 + (0.05 * i_45988))), Value((0.3 - (0.8 * u_45989))), Value(0.008), Value(0.018), TX(4745), Value(0.0)}; invoke(t89750, NM(247), SITE(57281), t89751, uint32_t(6)); }); });
}
} }
}
if (truthy(get(o_45960, NM(2361), SITE(57282)))) {
{
Value u_45990 = ({ const Value t89752[] = {Value(((num(t_45961) - 0.6) / 5.0))}; call(G.clamp8_1757, undefined, t89752, uint32_t(1)); });
(void)({ const Value t89753 = p_45958; ({ const Value t89754[] = {Value((0.27 - (0.01 * num(u_45990)))), Value((0.0 - (0.3 * num(u_45990)))), Value(0.011), Value(0.018), TX(4746), Value(0.0)}; invoke(t89753, NM(247), SITE(57283), t89754, uint32_t(6)); }); });
}
}
return undefined;
}
// createElement 11
Value w6469(const Call& c) { (void)c;   const Value el2_46415 = c.fn->held_()[0]; const Value no_46414 = c.fn->held_()[1];  Value k_46416 = c[0]; 
return (equal(k_46416, TX(19)) ? ({ const Value t91947[] = {Value(1.0), Value(1.0)}; construct(global(NM(1948), SITE(59657)), t91947, uint32_t(2)); }) : f6466(no_46414));
}
// at 96
Value w6496(const Call& c) { (void)c;     Value xs_46443 = c[0]; Value ys_46444 = c[1]; Value x_46445 = c[2]; 
if (less(x_46445, element(xs_46443, 0.0), 2)) {
return element(ys_46444, 0.0);
}
{ double i_46447 = 1.0;
for (; ({ double t91991 = i_46447; less(Value(t91991), lengthOf(xs_46443, SITE(59711)), 0); }); (i_46447 = (i_46447 + 1.0))) {
if (less(x_46445, element(xs_46443, i_46447), 2)) {
return ({ Value t91996 = element(ys_46444, (i_46447 - 1.0)); add(t91996, Value(({ double t91995 = ({ double t91993 = ({ Value t91992 = element(ys_46444, i_46447); (num(t91992) - num(element(ys_46444, (i_46447 - 1.0)))); }); (t91993 * (num(x_46445) - num(element(xs_46443, (i_46447 - 1.0))))); }); (t91995 / ({ Value t91994 = element(xs_46443, i_46447); (num(t91994) - num(element(xs_46443, (i_46447 - 1.0)))); })); }))); });
}
} }
double n3_46446 = (num(lengthOf(xs_46443, SITE(59712))) - 1.0);
return Value(Jmax(0.0, num(({ Value t92001 = element(ys_46444, n3_46446); add(t92001, Value(({ double t92000 = ({ double t91998 = ({ Value t91997 = element(ys_46444, n3_46446); (num(t91997) - num(element(ys_46444, (n3_46446 - 1.0)))); }); (t91998 * (num(x_46445) - num(element(xs_46443, n3_46446)))); }); (t92000 / ({ Value t91999 = element(xs_46443, n3_46446); (num(t91999) - num(element(xs_46443, (n3_46446 - 1.0)))); })); }))); }))));
}
// function 705
Value w6562(const Call& c) { (void)c;   const Value all6_46652 = c.fn->held_()[0];  Value k_46656 = c[0]; 
return element(all6_46652, k_46656);
}
// setCar 1265
Value w6651(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_47078 = c[0]; 
(void)({ const Value t93488 = car3_47078; set(self, NM(1072), t93488, SITE(61132)); t93488; });
(void)({ const double t93489 = 40.0; set(self, NM(13), Value(t93489), SITE(61133)); t93489; });
(void)({ const bool t93490 = true; set(get(self, NM(78), SITE(61134)), NM(2430), Value(t93490), SITE(61135)); t93490; });
return undefined;
}
// live 3128
Value w6820(const Call& c) { (void)c; Value self = c.self;  const Value clamp54_47194 = c.fn->held_()[0]; const Value volt2_47200 = c.fn->held_()[1]; const Value fuel2_47198 = c.fn->held_()[2]; const Value water5_47197 = c.fn->held_()[3]; const Value clk2_47192 = c.fn->held_()[4]; const Value SANS3_47206 = c.fn->held_()[5]; const Value U2_47203 = c.fn->held_()[6];  Value p_48204 = c[0]; Value S37_48205 = c[1]; Value D10_48206 = c[2]; Value v_48207 = c[3]; 
Value t_48208 = get(v_48207, NM(153), SITE(62807)); Value N8_48209 = TX(5775); Value H6_48210 = TX(708);
(void)({ const Value t96258 = listed({({ const Value t96249[] = {Value((num(({ const Value t96250 = get(t_48208, NM(1994), SITE(62808)); truthy(t96250) ? t96250 : Value(0.0); })) / 1.2)), Value(0.0), Value(1.05)}; call(clamp54_47194, undefined, t96249, uint32_t(3)); }), ({ const Value t96251[] = {t_48208}; call(volt2_47200, undefined, t96251, uint32_t(1)); }), ({ const Value t96252[] = {t_48208, D10_48206}; call(fuel2_47198, undefined, t96252, uint32_t(2)); }), ({ const Value t96253[] = {t_48208}; call(water5_47197, undefined, t96253, uint32_t(1)); }), ({ const Value t96254[] = {Value((num(({ const Value t96255 = get(t_48208, NM(2541), SITE(62809)); truthy(t96255) ? t96255 : Value(0.0); })) / 8.0))}; call(clamp54_47194, undefined, t96254, uint32_t(1)); }), ({ const Value t96256[] = {Value(((num(({ const Value t96257 = get(t_48208, NM(2392), SITE(62810)); !t96257.none() ? t96257 : Value(20.0); })) - 40.0) / 120.0))}; call(clamp54_47194, undefined, t96256, uint32_t(1)); })}); ({ const Value t96259[] = {Value(function(w6821, "", 2, {p_48204, clk2_47192, clamp54_47194, N8_48209, H6_48210, self}, 2))}; invoke(t96258, NM(21), SITE(62811), t96259, uint32_t(1)); }); });
(void)({ const Value t96260 = p_48204; ({ const Value t96261[] = {Value(((-74.0) - 14.0)), Value(20.4), Value(28.0), Value(11.0), Value(1.0), TX(5356), TX(5776), Value(0.6)}; invoke(t96260, NM(299), SITE(62812), t96261, uint32_t(8)); }); });
(void)({ const Value t96262 = p_48204; ({ const Value t96263[] = {get(v_48207, NM(1045), SITE(62813)), Value((-74.0)), Value(26.0), Value(7.4), ({ const Value t96264 = v_48207; ({ const Value t96265[] = {TX(5777), TX(5778)}; invoke(t96264, NM(269), SITE(62814), t96265, uint32_t(2)); }); }), ({ Obj* t96266 = object(2); copyInto(t96266, SANS3_47206); t96266->put(NM(2433), Value(24.0)); Value{t96266}; })}; invoke(t96262, NM(2582), SITE(62815), t96263, uint32_t(6)); }); });
(void)({ const Value t96267 = p_48204; ({ const Value t96268[] = {Value((74.0 - 8.0)), Value(20.4), Value(16.0), Value(11.0), Value(1.0), TX(5356), TX(5776), Value(0.6)}; invoke(t96267, NM(299), SITE(62816), t96268, uint32_t(8)); }); });
(void)({ const Value t96269 = p_48204; ({ const Value t96270[] = {get(v_48207, NM(38), SITE(62817)), Value(74.0), Value(26.0), Value(7.4), ({ const Value t96271 = v_48207; ({ const Value t96272[] = {TX(5777), TX(5778)}; invoke(t96271, NM(269), SITE(62818), t96272, uint32_t(2)); }); }), ({ Obj* t96273 = object(2); copyInto(t96273, SANS3_47206); t96273->put(NM(2433), Value(12.0)); Value{t96273}; })}; invoke(t96269, NM(2582), SITE(62819), t96270, uint32_t(6)); }); });
for (Walk t96274(listed({listed({Value((-74.0)), ({ const Value t96276[] = {Value(((-90.0) + (270.0 * num(f6685(v_48207, Value(240.0), clamp54_47194, U2_47203)))))}; call(clk2_47192, undefined, t96276, uint32_t(1)); })}), listed({Value(74.0), ({ const Value t96277 = p_48204; ({ const Value t96278[] = {S37_48205, get(v_48207, NM(0), SITE(62820))}; invoke(t96277, NM(1425), SITE(62821), t96278, uint32_t(2)); }); })})})); t96274.next();) { const Value t96275 = listOf(t96274.now()); Value X_48216 = element(t96275, 0.0); Value w_48217 = element(t96275, 1.0);
{
(void)({ const Value t96279 = p_48204; ({ const Value t96280[] = {X_48216, Value(8.0), w_48217, TX(5302), Value(44.0), Value(3.0), N8_48209, Value(9.0)}; invoke(t96279, NM(681), SITE(62822), t96280, uint32_t(8)); }); });
(void)({ const Value t96281 = p_48204; ({ const Value t96282[] = {X_48216, Value(8.0), Value(6.4), H6_48210}; invoke(t96281, NM(262), SITE(62823), t96282, uint32_t(4)); }); });
(void)({ const Value t96283 = p_48204; ({ const Value t96284[] = {X_48216, Value(8.0), Value(6.4), Value(0.7), TX(5779)}; invoke(t96283, NM(48), SITE(62824), t96284, uint32_t(5)); }); });
}
}
return undefined;
}
// back 3155
Value w6823(const Call& c) { (void)c; Value self = c.self;  const Value figured_47222 = c.fn->held_()[0]; const Value U2_47203 = c.fn->held_()[1]; const Value clk2_47192 = c.fn->held_()[2]; const Value TOP13_47214 = c.fn->held_()[3]; const Value bodyOf3_47204 = c.fn->held_()[4];  Value p_48219 = c[0]; Value S37_48220 = c[1]; Value D10_48221 = c[2]; 
Value W9_48222 = TX(5780); Value st4_48223 = made(SHAPE(1136), {Value(0.58), Value(0.12), Value(1.0)});
(void)({ const Value t96292 = p_48219; ({ const Value t96293[] = {row({-186.0, 88.0, -184.0, -20.0, -164.0, -60.0, -110.0, -84.0, -40.0, -94.0, 40.0, -94.0, 110.0, -84.0, 164.0, -60.0, 184.0, -20.0, 186.0, 88.0}), row({10.0, 40.0, 44.0, 50.0, 60.0, 60.0, 50.0, 44.0, 40.0, 10.0}), ({ const Value t96294 = p_48219; ({ const Value t96295[] = {Value(0.0), Value((-94.0)), Value(0.0), Value(88.0), TX(5781), TX(5782), TX(5542)}; invoke(t96294, NM(618), SITE(62828), t96295, uint32_t(7)); }); }), TX(5627), Value(1.4)}; invoke(t96292, NM(307), SITE(62829), t96293, uint32_t(5)); }); });
(void)({ const Value t96296 = p_48219; ({ const Value t96297[] = {row({-177.0, 82.0, -175.0, -16.0, -157.0, -52.0, -106.0, -74.0, -40.0, -84.0, 40.0, -84.0, 106.0, -74.0, 157.0, -52.0, 175.0, -16.0, 177.0, 82.0}), row({8.0, 36.0, 40.0, 46.0, 56.0, 56.0, 46.0, 40.0, 36.0, 8.0}), TX(4615), TX(5279), Value(1.0)}; invoke(t96296, NM(307), SITE(62830), t96297, uint32_t(5)); }); });
(void)({ const Value t96298 = p_48219; ({ const Value t96299[] = {S37_48220, get(S37_48220, NM(24), SITE(62831)), get(S37_48220, NM(251), SITE(62832)), Value(53.6), Value(3.8), TX(5688)}; invoke(t96298, NM(1047), SITE(62833), t96299, uint32_t(6)); }); });
(void)({ const Value t96300 = p_48219; ({ const Value t96301[] = {S37_48220, Value(56.0), made(SHAPE(1191), {listed({Value(8.4), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W9_48222, W9_48222, TX(5689)}), Value(5.0), TX(5531)})}; invoke(t96300, NM(2583), SITE(62834), t96301, uint32_t(3)); }); });
(void)({ const Value t96302 = p_48219; ({ const Value t96303[] = {S37_48220, Value(40.6), Value(11.2), W9_48222, made(SHAPE(1163), {st4_48223, TX(5531)})}; invoke(t96302, NM(2584), SITE(62835), t96303, uint32_t(5)); }); });
(void)({ const Value t96304 = p_48219; ({ const Value t96305[] = {add(add(TX(5270), get(S37_48220, NM(2585), SITE(62836))), TX(2747)), Value((-58.0)), Value((-16.0)), Value(6.0), TX(5687), made(SHAPE(1166), {Value(44.0)})}; invoke(t96304, NM(109), SITE(62837), t96305, uint32_t(6)); }); });
(void)({ const Value t96306[] = {p_48219, Value(58.0), Value(6.0), Value(56.0), f6681(D10_48221, TOP13_47214, bodyOf3_47204), made(SHAPE(1190), {Value((-140.0)), Value(128.0), Value(40.0), Value(8.8), st4_48223, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.73), Value(0.3)})}; call(figured_47222, undefined, t96306, uint32_t(6)); });
(void)({ const Value t96307 = p_48219; ({ const Value t96308[] = {get(U2_47203, NM(146), SITE(62838)), Value(58.0), Value((-16.0)), Value(6.4), TX(5687)}; invoke(t96307, NM(109), SITE(62839), t96308, uint32_t(5)); }); });
for (Walk t96309(get(self, NM(1191), SITE(62840))); t96309.next();) { const Value t96310 = listOf(t96309.now()); Value X_48224 = element(t96310, 0.0); Value y_48225 = element(t96310, 1.0); Value n3_48226 = element(t96310, 2.0); Value a2_48227 = element(t96310, 3.0); Value b_48228 = element(t96310, 4.0);
{
{ double k_48229 = 0.0;
for (; (k_48229 <= 8.0); (k_48229 = (k_48229 + 1.0))) {
{
Value w_48230 = ({ const Value t96312[] = {Value(((-120.0) + (30.0 * k_48229)))}; call(clk2_47192, undefined, t96312, uint32_t(1)); }); double c2_48231 = std::cos(num(w_48230)); double s2_48232 = std::sin(num(w_48230)); bool q2_48233 = (Jmod(k_48229, 4.0) == 0.0);
(void)({ const Value t96313 = p_48219; ({ const Value t96314[] = {((equal(n3_48226, TX(5227)) ? (k_48229 == 8.0) : (k_48229 == 0.0)) ? TX(5691) : W9_48222), Value((q2_48233 ? 1.9 : 1.0)), add(X_48224, Value((c2_48231 * 26.0))), add(y_48225, Value((s2_48232 * 26.0))), add(X_48224, Value((c2_48231 * (q2_48233 ? 20.0 : 22.6)))), add(y_48225, Value((s2_48232 * (q2_48233 ? 20.0 : 22.6))))}; invoke(t96313, NM(49), SITE(62841), t96314, uint32_t(6)); }); });
}
} }
for (Walk t96315(listed({listed({a2_48227, Value((-14.0))}), listed({b_48228, Value(14.0)})})); t96315.next();) { const Value t96316 = listOf(t96315.now()); Value q2_48234 = element(t96316, 0.0); Value u_48235 = element(t96316, 1.0);
if (truthy(({ const Value t96317[] = {q2_48234}; call(global(NM(627), SITE(62842)), undefined, t96317, uint32_t(1)); }))) {
(void)({ const Value t96318 = p_48219; ({ const Value t96319[] = {q2_48234, add(X_48224, u_48235), add(y_48225, Value(17.0)), Value(7.0), W9_48222, made(SHAPE(144), {Value(5.0)})}; invoke(t96318, NM(109), SITE(62843), t96319, uint32_t(6)); }); });
} else {
(void)({ const Value t96320 = p_48219; ({ const Value t96321[] = {q2_48234, add(X_48224, u_48235), add(y_48225, Value(17.0)), Value(6.4), W9_48222, st4_48223}; invoke(t96320, NM(2582), SITE(62844), t96321, uint32_t(6)); }); });
}
}
(void)({ const Value t96322 = p_48219; ({ const Value t96323[] = {n3_48226, X_48224, add(y_48225, Value(25.0)), Value(5.4), TX(5687), made(SHAPE(1181), {Value(26.0), Value(5.0)})}; invoke(t96322, NM(109), SITE(62845), t96323, uint32_t(6)); }); });
}
}
return undefined;
}
// function 4763
Value w6933(const Call& c) { (void)c;   const Value m3_48952 = c.fn->held_()[0];  Value i_48957 = c[0]; 
return ({ const Value t97715[] = {element(m3_48952, i_48957), Value(16.0)}; call(global(NM(687), SITE(63733)), undefined, t97715, uint32_t(2)); });
}
// ring 4801
Value w6945(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value px3_48993 = c[0]; Value py2_48994 = c[1]; Value r_48995 = c[2]; Value w_48996 = c[3]; Value c2_48997 = c[4]; Value t97761 = c[5]; if (t97761.undef()) t97761 = Value(0.0); Value a2_48998 = t97761; Value t97762 = c[6]; if (t97762.undef()) t97762 = Value(G.TAU2_127); Value b_48999 = t97762; 
if ((equal(Value(kindOf(c2_48997)), TX(112)) && (less(get(({ const Value t97763[] = {c2_48997}; call(G.hue_141, undefined, t97763, uint32_t(1)); }), NM(78), SITE(63763)), Value(0.4), 1) || (((num(b_48999) - num(a2_48998)) < 6.2) && less(get(({ const Value t97764[] = {c2_48997}; call(G.hue_141, undefined, t97764, uint32_t(1)); }), NM(204), SITE(63764)), Value(0.4), 1))))) {
(void)({ const Value t97765[] = {px3_48993, py2_48994, r_48995, w_48996, c2_48997, a2_48998, b_48999}; call(superGet(HOMECLASS, NM(48), false, self), self, t97765, uint32_t(7)); });
}
return undefined;
}
// box 4808
Value w6947(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value l_49005 = c[0]; Value t_49006 = c[1]; Value w_49007 = c[2]; Value h4_49008 = c[3]; Value r_49009 = c[4]; Value c2_49010 = c[5]; Value e_49011 = c[6]; Value ew_49012 = c[7]; 
if (truthy(({ const Value t97779 = get(self, NM(36), SITE(63770)); !truthy(t97779) ? t97779 : ({ const Value t97777 = self; ({ const Value t97778[] = {add(l_49005, Value((num(w_49007) / 2.0))), add(t_49006, Value((num(h4_49008) / 2.0)))}; invoke(t97777, NM(511), SITE(63771), t97778, uint32_t(2)); }); }); }))) {
(void)({ const Value t97780[] = {l_49005, t_49006, w_49007, h4_49008, r_49009, c2_49010, e_49011, ew_49012}; call(superGet(HOMECLASS, NM(113), false, self), self, t97780, uint32_t(8)); });
} else {
if (truthy(({ const Value t97781 = c2_49010; !truthy(t97781) ? t97781 : Value(equal(get(self, NM(855), SITE(63772)), c2_49010)); }))) {
(void)({ const Value t97782[] = {l_49005, t_49006, w_49007, h4_49008, r_49009, ({ const Value t97786 = get(self, NM(202), SITE(63773)); truthy(t97786) ? t97786 : ({ const Value t97783[] = {({ const Value t97784[] = {TX(5493), ({ const Value t97785 = get(self, NM(146), SITE(63774)); truthy(t97785) ? t97785 : TX(5879); }), Value(0.5)}; call(G.toward_144, undefined, t97784, uint32_t(3)); }), TX(436), Value(0.25)}; call(G.toward_144, undefined, t97783, uint32_t(3)); }); })}; call(superGet(HOMECLASS, NM(113), false, self), self, t97782, uint32_t(6)); });
} else {
if (truthy(({ const Value t97794 = ({ const Value t97787 = c2_49010; !truthy(t97787) ? t97787 : Value(equal(get(self, NM(2607), SITE(63775)), c2_49010)); }); truthy(t97794) ? t97794 : ({ const bool t97793 = equal(Value(kindOf(c2_49010)), TX(112)); !t97793 ? Value(t97793) : ({ const Value t97792 = ({ const Value t97788 = self; ({ const Value t97789[] = {c2_49010}; invoke(t97788, NM(1658), SITE(63776), t97789, uint32_t(1)); }); }); truthy(t97792) ? t97792 : Value((less(get(({ const Value t97790[] = {c2_49010}; call(G.hue_141, undefined, t97790, uint32_t(1)); }), NM(78), SITE(63777)), Value(0.6), 1) && less(get(({ const Value t97791[] = {c2_49010}; call(G.hue_141, undefined, t97791, uint32_t(1)); }), NM(204), SITE(63778)), Value(0.5), 1))); }); }); }))) {
(void)({ const Value t97795[] = {l_49005, t_49006, w_49007, h4_49008, r_49009, c2_49010}; call(superGet(HOMECLASS, NM(113), false, self), self, t97795, uint32_t(6)); });
} else {
{
(void)({ const Value t97796 = get(self, NM(7), SITE(63779)); invoke(t97796, NM(180), SITE(63780), nullptr, uint32_t(0)); });
(void)({ const Value t97797 = get(self, NM(7), SITE(63781)); ({ const Value t97798[] = {l_49005, t_49006, w_49007, h4_49008}; invoke(t97797, NM(245), SITE(63782), t97798, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// function 6314
Value w7083(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_49660 = c.fn->held_()[0]; const Value S37_49661 = c.fn->held_()[1];  Value i_49666 = c[0]; Value f3_49667 = c[1]; 
(void)({ const Value t100039 = self; ({ const Value t100040[] = {p_49660, Value((-1.0)), f3_49667, (({ double t100041 = (num(f3_49667) * num(get(S37_49661, NM(251), SITE(65210)))); less(Value(t100041), get(S37_49661, NM(24), SITE(65211)), 3); }) ? TX(6304) : TX(6305))}; invoke(t100039, NM(1639), SITE(65212), t100040, uint32_t(4)); }); });
return undefined;
}
// cell 6442
Value w7103(const Call& c) { (void)c; Value self = c.self;    Value p_49738 = c[0]; Value f3_49739 = c[1]; Value c2_49740 = c[2]; 
(void)({ const Value t100206 = p_49738; ({ const Value t100207[] = {Value((num(({ const Value t100208 = self; ({ const Value t100209[] = {f3_49739}; invoke(t100208, NM(114), SITE(65327), t100209, uint32_t(1)); }); })) - 1.8)), ({ const Value t100210 = self; ({ const Value t100211[] = {f3_49739}; invoke(t100210, NM(562), SITE(65328), t100211, uint32_t(1)); }); }), Value(3.6), Value((34.0 - num(({ const Value t100212 = self; ({ const Value t100213[] = {f3_49739}; invoke(t100212, NM(562), SITE(65329), t100213, uint32_t(1)); }); })))), c2_49740}; invoke(t100206, NM(245), SITE(65330), t100207, uint32_t(5)); }); });
return undefined;
}
// back 6656
Value w7128(const Call& c) { Globals& G = *now_; (void)c;     Value p_49841 = c[0]; Value S37_49842 = c[1]; 
Value x_49843 = get(p_49841, NM(7), SITE(65553));
(void)({ const Value t100530 = x_49843; invoke(t100530, NM(180), SITE(65554), nullptr, uint32_t(0)); });
(void)({ const Value t100531 = x_49843; ({ const Value t100532[] = {Value(0.0), Value(4.0), Value(161.0), Value(84.0), Value(0.0), Value(0.0), Value(G.TAU2_127)}; invoke(t100531, NM(181), SITE(65555), t100532, uint32_t(7)); }); });
(void)({ const Value t100535 = ({ const Value t100533 = p_49841; ({ const Value t100534[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(88.0), TX(5694), TX(5255)}; invoke(t100533, NM(618), SITE(65556), t100534, uint32_t(6)); }); }); set(x_49843, NM(27), t100535, SITE(65557)); t100535; });
(void)({ const Value t100536 = x_49843; invoke(t100536, NM(182), SITE(65558), nullptr, uint32_t(0)); });
(void)({ const Value t100537 = TX(5932); set(x_49843, NM(179), t100537, SITE(65559)); t100537; });
(void)({ const double t100538 = 1.4; set(x_49843, NM(183), Value(t100538), SITE(65560)); t100538; });
(void)({ const Value t100539 = x_49843; invoke(t100539, NM(184), SITE(65561), nullptr, uint32_t(0)); });
(void)({ const Value t100540 = x_49843; invoke(t100540, NM(180), SITE(65562), nullptr, uint32_t(0)); });
(void)({ const Value t100541 = x_49843; ({ const Value t100542[] = {Value(0.0), Value(4.0), Value(150.0), Value(74.0), Value(0.0), Value(0.0), Value(G.TAU2_127)}; invoke(t100541, NM(181), SITE(65563), t100542, uint32_t(7)); }); });
(void)({ const Value t100543 = TX(5535); set(x_49843, NM(27), t100543, SITE(65564)); t100543; });
(void)({ const Value t100544 = x_49843; invoke(t100544, NM(182), SITE(65565), nullptr, uint32_t(0)); });
for (Walk t100545(listed({Value((-1.0)), Value(1.0)})); t100545.next();) { Value m3_49844 = t100545.now();
{
(void)({ const Value t100546 = p_49841; ({ const Value t100547[] = {Value(((num(m3_49844) * 146.0) - 15.0)), Value((-46.0)), Value(30.0), Value(92.0), Value(13.0), TX(6390), TX(5620), Value(1.2)}; invoke(t100546, NM(113), SITE(65566), t100547, uint32_t(8)); }); });
{ double i_49845 = 0.0;
for (; (i_49845 < 3.0); (i_49845 = (i_49845 + 1.0))) {
(void)({ const Value t100549 = p_49841; ({ const Value t100550[] = {Value(((num(m3_49844) * 146.0) - 8.0)), Value(((-34.0) + (i_49845 * 25.0))), Value(16.0), Value(18.0), Value(3.0), ((i_49845 == 1.0) ? TX(6391) : TX(3778))}; invoke(t100549, NM(113), SITE(65567), t100550, uint32_t(6)); }); });
} }
}
}
(void)({ const Value t100551 = p_49841; ({ const Value t100552[] = {Value((-50.0)), Value(2.0), Value(60.0), TX(5253)}; invoke(t100551, NM(262), SITE(65568), t100552, uint32_t(4)); }); });
(void)({ const Value t100553 = p_49841; ({ const Value t100554[] = {Value((-50.0)), Value(2.0), Value(60.0), Value(3.0), ({ const Value t100555 = p_49841; ({ const Value t100556[] = {Value((-50.0)), Value(2.0), Value(60.0)}; invoke(t100555, NM(601), SITE(65569), t100556, uint32_t(3)); }); })}; invoke(t100553, NM(48), SITE(65570), t100554, uint32_t(5)); }); });
(void)({ const Value t100557 = p_49841; ({ const Value t100558[] = {Value(66.0), Value((-2.0)), Value(44.0), TX(5253)}; invoke(t100557, NM(262), SITE(65571), t100558, uint32_t(4)); }); });
(void)({ const Value t100559 = p_49841; ({ const Value t100560[] = {Value(66.0), Value((-2.0)), Value(44.0), Value(2.4), ({ const Value t100561 = p_49841; ({ const Value t100562[] = {Value(66.0), Value((-2.0)), Value(44.0)}; invoke(t100561, NM(601), SITE(65572), t100562, uint32_t(3)); }); })}; invoke(t100559, NM(48), SITE(65573), t100560, uint32_t(5)); }); });
(void)({ const Value t100563 = p_49841; ({ const Value t100564[] = {add(TX(5364), get(S37_49842, NM(2585), SITE(65574))), Value((-50.0)), Value(45.0), Value(7.4), TX(6392)}; invoke(t100563, NM(109), SITE(65575), t100564, uint32_t(5)); }); });
return undefined;
}
// function 7888
Value w7263(const Call& c) { (void)c;     Value c3_50484 = c[0]; 
return ({ const bool t101900 = equal(get(c3_50484, NM(164), SITE(66921)), TX(6481)); !t101900 ? Value(t101900) : get(c3_50484, NM(2040), SITE(66922)); });
}
// reel 8415
Value w7315(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_50818 = c[0]; Value c2_50819 = c[1]; 
Value q2_50820 = get(c2_50819, NM(2634), SITE(67731)); Value s2_50821 = ({ const Value t102746 = Value(toStr(Value(Jmod(std::floor((({ Value t102745 = get(self, NM(111), SITE(67732)); (num(t102745) * num(get(G.U_21, NM(164), SITE(67733)))); }) * 10.0)), 10000.0)))); ({ const Value t102747[] = {Value(4.0), TX(10)}; invoke(t102746, NM(1129), SITE(67734), t102747, uint32_t(2)); }); }); double w_50822 = (num(get(q2_50820, NM(203), SITE(67735))) * 0.92); double X_50823 = (num(get(c2_50819, NM(7), SITE(67736))) - (w_50822 * 2.0));
(void)({ const Value t102748 = p_50818; ({ const Value t102749[] = {Value((X_50823 - (w_50822 * 0.12))), Value(({ Value t102750 = get(q2_50820, NM(8), SITE(67737)); (num(t102750) - (num(get(q2_50820, NM(203), SITE(67738))) * 0.72)); })), Value((w_50822 * 4.24)), Value((num(get(q2_50820, NM(203), SITE(67739))) * 1.44)), element(get(q2_50820, NM(194), SITE(67740)), 0.0)}; invoke(t102748, NM(245), SITE(67741), t102749, uint32_t(5)); }); });
(void)({ const Value t102751 = p_50818; ({ const Value t102752[] = {Value((X_50823 + (w_50822 * 3.0))), Value(({ Value t102753 = get(q2_50820, NM(8), SITE(67742)); (num(t102753) - (num(get(q2_50820, NM(203), SITE(67743))) * 0.72)); })), Value((w_50822 * 1.1)), Value((num(get(q2_50820, NM(203), SITE(67744))) * 1.44)), element(get(q2_50820, NM(194), SITE(67745)), 2.0)}; invoke(t102751, NM(245), SITE(67746), t102752, uint32_t(5)); }); });
{ double i_50824 = 0.0;
for (; (i_50824 < 4.0); (i_50824 = (i_50824 + 1.0))) {
(void)({ const Value t102755 = p_50818; ({ const Value t102756[] = {element(s2_50821, i_50824), Value((X_50823 + (w_50822 * (i_50824 + 0.5)))), get(q2_50820, NM(8), SITE(67747)), get(q2_50820, NM(203), SITE(67748)), element(get(q2_50820, NM(194), SITE(67749)), 1.0), G.DIN2_191}; invoke(t102755, NM(2508), SITE(67750), t102756, uint32_t(6)); }); });
} }
return undefined;
}
// mid 8431
Value w7320(const Call& c) { Globals& G = *now_; (void)c;     Value l_50829 = c[0]; Value f3_50830 = c[1]; 
if (!truthy(lengthOf(l_50829, SITE(67759)))) {
return Value(0.0);
}
Value a2_50831 = ({ const Value t102762 = ({ const Value t102761 = l_50829; invoke(t102761, NM(232), SITE(67760), nullptr, uint32_t(0)); }); ({ const Value t102763[] = {Value(function(w7321, "", 2, {}, 2))}; invoke(t102762, NM(68), SITE(67761), t102763, uint32_t(1)); }); });
return ({ const Value t102764[] = {element(a2_50831, ({ double t102765 = (num(lengthOf(a2_50831, SITE(67762))) - 1.0); Jmin(t102765, double(i32((num(lengthOf(a2_50831, SITE(67763))) * num(f3_50830))) | i32(0.0))); }))}; call(G.r1_236, undefined, t102764, uint32_t(1)); });
}
// function 8433
Value w7321(const Call& c) { (void)c;     Value p_50832 = c[0]; Value q2_50833 = c[1]; 
return Value((num(p_50832) - num(q2_50833)));
}
// line 9359
Value w7434(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_51262 = c[0]; Value css12_51263 = c[1]; Value x_51264 = c[2]; Value y_51265 = c[3]; Value l_51266 = c[4]; Value col_51267 = c[5]; Value a2_51268 = c[6]; Value w_51269 = c[7]; 
Value g_51270 = ({ const Value t103901 = c2_51262; ({ const Value t103902[] = {x_51264, Value(0.0), add(x_51264, l_51266), Value(0.0)}; invoke(t103901, NM(295), SITE(68716), t103902, uint32_t(4)); }); });
(void)({ const Value t103903 = g_51270; ({ const Value t103904[] = {Value(0.0), ({ const Value t103905[] = {col_51267, a2_51268}; call(css12_51263, undefined, t103905, uint32_t(2)); })}; invoke(t103903, NM(45), SITE(68717), t103904, uint32_t(2)); }); });
(void)({ const Value t103906 = g_51270; ({ const Value t103907[] = {Value(0.35), ({ const Value t103908[] = {col_51267, Value((num(a2_51268) * 0.42))}; call(css12_51263, undefined, t103908, uint32_t(2)); })}; invoke(t103906, NM(45), SITE(68718), t103907, uint32_t(2)); }); });
(void)({ const Value t103909 = g_51270; ({ const Value t103910[] = {Value(1.0), ({ const Value t103911[] = {col_51267, Value(0.0)}; call(css12_51263, undefined, t103911, uint32_t(2)); })}; invoke(t103909, NM(45), SITE(68719), t103910, uint32_t(2)); }); });
(void)({ const Value t103912 = g_51270; set(c2_51262, NM(27), t103912, SITE(68720)); t103912; });
(void)({ const Value t103913 = c2_51262; invoke(t103913, NM(180), SITE(68721), nullptr, uint32_t(0)); });
(void)({ const Value t103914 = c2_51262; ({ const Value t103915[] = {x_51264, Value((num(y_51265) - (num(w_51269) / 2.0)))}; invoke(t103914, NM(187), SITE(68722), t103915, uint32_t(2)); }); });
(void)({ const Value t103916 = c2_51262; ({ const Value t103917[] = {add(x_51264, l_51266), Value((num(y_51265) - (num(w_51269) * 0.2)))}; invoke(t103916, NM(186), SITE(68723), t103917, uint32_t(2)); }); });
(void)({ const Value t103918 = c2_51262; ({ const Value t103919[] = {add(x_51264, l_51266), add(y_51265, Value((num(w_51269) * 0.2)))}; invoke(t103918, NM(186), SITE(68724), t103919, uint32_t(2)); }); });
(void)({ const Value t103920 = c2_51262; ({ const Value t103921[] = {x_51264, add(y_51265, Value((num(w_51269) / 2.0)))}; invoke(t103920, NM(186), SITE(68725), t103921, uint32_t(2)); }); });
(void)({ const Value t103922 = c2_51262; invoke(t103922, NM(182), SITE(68726), nullptr, uint32_t(0)); });
return undefined;
}
// ec 9665
Value w7467(const Call& c) { Globals& G = *now_; (void)c;     Value p_51515 = c[0]; 
return ({ const Value t104291[] = {Value((Jround((num(p_51515) * 168.6)) * 10.0)), TX(1)}; call(G.dots_339, undefined, t104291, uint32_t(2)); });
}
// see 11531
Value w7550(const Call& c) { Globals& G = *now_; (void)c;     Value x_51814 = c[0]; Value y_51815 = c[1]; 
if (less(x_51814, G.x0_475, 0)) {
(void)(G.x0_475 = x_51814);
}
if (less(x_51814, G.x1_477, 1)) {
(void)(G.x1_477 = x_51814);
}
if (less(y_51815, G.y0_476, 0)) {
(void)(G.y0_476 = y_51815);
}
if (less(y_51815, G.y1_478, 1)) {
(void)(G.y1_478 = y_51815);
}
return undefined;
}
// view 12074
Value w7601(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_52009 = c[0]; Value z_52010 = c[1]; 
if (((({ Value t105033 = get(self, NM(126), SITE(69592)); equal(t105033, ({ 0.0; undefined; })); }) || less(X_52009, get(self, NM(126), SITE(69593)), 0)) || less(X_52009, get(self, NM(127), SITE(69594)), 1))) {
(void)({ const Value t105034 = self; ({ const Value t105035[] = {X_52009, X_52009}; invoke(t105034, NM(75), SITE(69595), t105035, uint32_t(2)); }); });
}
for (Walk t105036(get(self, NM(204), SITE(69596))); t105036.next();) { Value b_52011 = t105036.now();
if ((less(z_52010, get(b_52011, NM(218), SITE(69597)), 0) && ({ double t105038 = std::fabs((num(X_52009) - num(get(b_52011, NM(78), SITE(69598))))); (t105038 < ({ double t105037 = (num(get(b_52011, NM(371), SITE(69599))) * 0.92); (t105037 + (num(z_52010) * 0.42)); })); }))) {
return Value((less(get(b_52011, NM(218), SITE(69600)), Value(2000.0), 1) ? 0.5 : 0.14));
}
}
return Value(1.0);
}
// function 14993
Value w7891(const Call& c) { (void)c;   const Value K_53484 = c.fn->held_()[0]; const Value i_53485 = c.fn->held_()[1]; const Value P15_53487 = c.fn->held_()[2];  Value q2_53517 = c[0]; 
return Value(({ Value t108984 = element(q2_53517, 1.0); less(t108984, Value((f7888(element(q2_53517, 0.0), K_53484, i_53485, P15_53487) + 24.0)), 1); }));
}
// function 15126
Value w7920(const Call& c) { (void)c;   const Value foot8_53621 = c.fn->held_()[0]; const double h4_53617 = num(c.fn->held_()[1]); const Value i_53608 = c.fn->held_()[2]; const Value K_53607 = c.fn->held_()[3]; const double w_53618 = num(c.fn->held_()[4]);  Value a2_53641 = c[0]; 
return Value(({ double t109312 = f7914(a2_53641, h4_53617, i_53608); Jmax(t109312, f7916(a2_53641, i_53608, K_53607, w_53618)); }));
}
// snowman 15732
Value w7948(const Call& c) { Globals& G = *now_; (void)c;     Value K_53865 = c[0]; Value q2_53866 = c[1]; Value T5_53867 = c[2]; 
const Value t109968 = K_53865; needObject(t109968); Value c2_53868 = get(t109968, NM(160), SITE(72845)); Value css12_53869 = get(t109968, NM(263), SITE(72846)); Value L3_53870 = get(t109968, NM(192), SITE(72847)); const Value t109969 = T5_53867; needObject(t109969); Value x_53871 = get(t109969, NM(7), SITE(72848)); Value y_53872 = get(t109969, NM(8), SITE(72849)); Value m3_53873 = get(t109969, NM(265), SITE(72850));
(void)({ const Value t109970 = T5_53867; ({ const Value t109971[] = {x_53871, y_53872, Value(0.7)}; invoke(t109970, NM(341), SITE(72851), t109971, uint32_t(3)); }); });
(void)({ const Value t109975 = ({ const Value t109972[] = {({ const Value t109973 = K_53865; ({ const Value t109974[] = {get(L3_53870, NM(79), SITE(72852)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.22 + (0.7 * num(get(L3_53870, NM(293), SITE(72853))))))}; invoke(t109973, NM(264), SITE(72854), t109974, uint32_t(3)); }); })}; call(css12_53869, undefined, t109972, uint32_t(1)); }); set(c2_53868, NM(27), t109975, SITE(72855)); t109975; });
(void)({ const Value t109976 = get(T5_53867, NM(269), SITE(72856)); set(c2_53868, NM(179), t109976, SITE(72857)); t109976; });
(void)({ const double t109977 = 0.9; set(c2_53868, NM(183), Value(t109977), SITE(72858)); t109977; });
for (Walk t109978(listed({listed({Value(0.5), Value(0.55)}), listed({Value(1.25), Value(0.4)}), listed({Value(1.82), Value(0.27)})})); t109978.next();) { const Value t109979 = listOf(t109978.now()); Value b_53874 = element(t109979, 0.0); Value r_53875 = element(t109979, 1.0);
{
(void)({ const Value t109980 = c2_53868; invoke(t109980, NM(180), SITE(72859), nullptr, uint32_t(0)); });
(void)({ const Value t109981 = c2_53868; ({ const Value t109982[] = {x_53871, Value((num(y_53872) - (num(b_53874) * num(m3_53873)))), Value((num(r_53875) * num(m3_53873))), Value(0.0), Value(G.TAU11_676)}; invoke(t109981, NM(196), SITE(72860), t109982, uint32_t(5)); }); });
(void)({ const Value t109983 = c2_53868; invoke(t109983, NM(182), SITE(72861), nullptr, uint32_t(0)); });
(void)({ const Value t109984 = c2_53868; invoke(t109984, NM(184), SITE(72862), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t109987 = ({ const Value t109985 = T5_53867; ({ const Value t109986[] = {listed({Value(220.0), Value(116.0), Value(40.0)})}; invoke(t109985, NM(182), SITE(72863), t109986, uint32_t(1)); }); }); set(c2_53868, NM(27), t109987, SITE(72864)); t109987; });
(void)({ const Value t109988 = c2_53868; invoke(t109988, NM(180), SITE(72865), nullptr, uint32_t(0)); });
(void)({ const Value t109989 = c2_53868; ({ const Value t109990[] = {x_53871, Value((num(y_53872) - (1.86 * num(m3_53873))))}; invoke(t109989, NM(187), SITE(72866), t109990, uint32_t(2)); }); });
(void)({ const Value t109991 = c2_53868; ({ const Value t109992[] = {add(x_53871, Value((0.38 * num(m3_53873)))), Value((num(y_53872) - (1.8 * num(m3_53873))))}; invoke(t109991, NM(186), SITE(72867), t109992, uint32_t(2)); }); });
(void)({ const Value t109993 = c2_53868; ({ const Value t109994[] = {x_53871, Value((num(y_53872) - (1.77 * num(m3_53873))))}; invoke(t109993, NM(186), SITE(72868), t109994, uint32_t(2)); }); });
(void)({ const Value t109995 = c2_53868; invoke(t109995, NM(182), SITE(72869), nullptr, uint32_t(0)); });
(void)({ const Value t109996 = TX(600); set(c2_53868, NM(27), t109996, SITE(72870)); t109996; });
(void)({ const Value t109997 = c2_53868; ({ const Value t109998[] = {Value((num(x_53871) - (0.28 * num(m3_53873)))), Value((num(y_53872) - (2.14 * num(m3_53873)))), Value((0.56 * num(m3_53873))), Value((0.08 * num(m3_53873)))}; invoke(t109997, NM(46), SITE(72871), t109998, uint32_t(4)); }); });
(void)({ const Value t109999 = c2_53868; ({ const Value t110000[] = {Value((num(x_53871) - (0.2 * num(m3_53873)))), Value((num(y_53872) - (2.5 * num(m3_53873)))), Value((0.4 * num(m3_53873))), Value((0.38 * num(m3_53873)))}; invoke(t109999, NM(46), SITE(72872), t110000, uint32_t(4)); }); });
for (Walk t110001(listed({Value(1.15), Value(1.38)})); t110001.next();) { Value b_53876 = t110001.now();
(void)({ const Value t110002 = c2_53868; ({ const Value t110003[] = {add(x_53871, Value((0.02 * num(m3_53873)))), Value((num(y_53872) - (num(b_53876) * num(m3_53873)))), Value(1.5), Value(1.5)}; invoke(t110002, NM(46), SITE(72873), t110003, uint32_t(4)); }); });
}
if (less(get(get(K_53865, NM(192), SITE(72874)), NM(378), SITE(72875)), Value((-2.0)), 1)) {
{
(void)({ const Value t110004 = K_53865; ({ const Value t110005[] = {add(get(q2_53866, NM(78), SITE(72876)), Value(1.6)), get(q2_53866, NM(139), SITE(72877)), ({ const Value t110006[] = {K_53865, get(q2_53866, NM(141), SITE(72878)), made(SHAPE(4), {TX(951), Value((-1.0))})}; call(G.kid_694, undefined, t110006, uint32_t(3)); })}; invoke(t110004, NM(157), SITE(72879), t110005, uint32_t(3)); }); });
(void)({ const Value t110007 = K_53865; ({ const Value t110008[] = {Value((num(get(q2_53866, NM(78), SITE(72880))) - 1.5)), get(q2_53866, NM(139), SITE(72881)), ({ const Value t110009[] = {K_53865, add(get(q2_53866, NM(141), SITE(72882)), Value(1.0)), made(SHAPE(4), {TX(1291), Value(1.0)})}; call(G.kid_694, undefined, t110009, uint32_t(3)); })}; invoke(t110007, NM(157), SITE(72883), t110008, uint32_t(3)); }); });
}
}
return undefined;
}
// busstop 15936
Value w7960(const Call& c) { Globals& G = *now_; (void)c;     Value K_53964 = c[0]; Value q2_53965 = c[1]; Value T5_53966 = c[2]; 
const Value t110359 = K_53964; needObject(t110359); Value c2_53967 = get(t110359, NM(160), SITE(73143)); Value css12_53968 = get(t110359, NM(263), SITE(73144)); Value L3_53969 = get(t110359, NM(192), SITE(73145)); const Value t110360 = T5_53966; needObject(t110360); Value x_53970 = get(t110360, NM(7), SITE(73146)); Value y_53971 = get(t110360, NM(8), SITE(73147)); Value m3_53972 = get(t110360, NM(265), SITE(73148)); Value ink2_53973 = get(t110360, NM(269), SITE(73149));
(void)({ const Value t110361 = ink2_53973; set(c2_53967, NM(179), t110361, SITE(73150)); t110361; });
(void)({ const double t110362 = 1.0; set(c2_53967, NM(183), Value(t110362), SITE(73151)); t110362; });
(void)({ const Value t110365 = ({ const Value t110363 = T5_53966; ({ const Value t110364[] = {listed({Value(112.0), Value(82.0), Value(58.0)})}; invoke(t110363, NM(182), SITE(73152), t110364, uint32_t(1)); }); }); set(c2_53967, NM(27), t110365, SITE(73153)); t110365; });
(void)({ const Value t110366 = c2_53967; invoke(t110366, NM(180), SITE(73154), nullptr, uint32_t(0)); });
(void)({ const Value t110367 = c2_53967; ({ const Value t110368[] = {Value((num(x_53970) - (1.8 * num(m3_53972)))), Value((num(y_53971) - (2.3 * num(m3_53972)))), Value((3.4 * num(m3_53972))), Value((2.3 * num(m3_53972)))}; invoke(t110367, NM(245), SITE(73155), t110368, uint32_t(4)); }); });
(void)({ const Value t110369 = c2_53967; invoke(t110369, NM(182), SITE(73156), nullptr, uint32_t(0)); });
(void)({ const Value t110370 = c2_53967; invoke(t110370, NM(184), SITE(73157), nullptr, uint32_t(0)); });
(void)({ const Value t110376 = ({ const Value t110371[] = {({ const Value t110372 = K_53964; ({ const Value t110373[] = {({ const Value t110374 = L3_53969; ({ const Value t110375[] = {listed({Value(60.0), Value(52.0), Value(46.0)})}; invoke(t110374, NM(297), SITE(73158), t110375, uint32_t(1)); }); }), G.WARM7_678, Value((0.3 * num(get(L3_53969, NM(224), SITE(73159)))))}; invoke(t110372, NM(264), SITE(73160), t110373, uint32_t(3)); }); })}; call(css12_53968, undefined, t110371, uint32_t(1)); }); set(c2_53967, NM(27), t110376, SITE(73161)); t110376; });
(void)({ const Value t110377 = c2_53967; ({ const Value t110378[] = {Value((num(x_53970) - (1.6 * num(m3_53972)))), Value((num(y_53971) - (2.0 * num(m3_53972)))), Value((3.0 * num(m3_53972))), Value((1.9 * num(m3_53972)))}; invoke(t110377, NM(46), SITE(73162), t110378, uint32_t(4)); }); });
(void)({ const Value t110379 = c2_53967; invoke(t110379, NM(180), SITE(73163), nullptr, uint32_t(0)); });
(void)({ const Value t110380 = c2_53967; ({ const Value t110381[] = {Value((num(x_53970) - (2.2 * num(m3_53972)))), Value((num(y_53971) - (2.25 * num(m3_53972))))}; invoke(t110380, NM(187), SITE(73164), t110381, uint32_t(2)); }); });
(void)({ const Value t110382 = c2_53967; ({ const Value t110383[] = {add(x_53970, Value((2.0 * num(m3_53972)))), Value((num(y_53971) - (2.25 * num(m3_53972))))}; invoke(t110382, NM(186), SITE(73165), t110383, uint32_t(2)); }); });
(void)({ const Value t110384 = c2_53967; ({ const Value t110385[] = {add(x_53970, Value((1.6 * num(m3_53972)))), Value((num(y_53971) - (3.0 * num(m3_53972))))}; invoke(t110384, NM(186), SITE(73166), t110385, uint32_t(2)); }); });
(void)({ const Value t110386 = c2_53967; ({ const Value t110387[] = {Value((num(x_53970) - (1.8 * num(m3_53972)))), Value((num(y_53971) - (3.0 * num(m3_53972))))}; invoke(t110386, NM(186), SITE(73167), t110387, uint32_t(2)); }); });
(void)({ const Value t110388 = c2_53967; invoke(t110388, NM(185), SITE(73168), nullptr, uint32_t(0)); });
(void)({ const Value t110391 = ({ const Value t110389 = T5_53966; ({ const Value t110390[] = {(less(get(K_53964, NM(358), SITE(73169)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(96.0), Value(80.0), Value(68.0)}))}; invoke(t110389, NM(182), SITE(73170), t110390, uint32_t(1)); }); }); set(c2_53967, NM(27), t110391, SITE(73171)); t110391; });
(void)({ const Value t110392 = c2_53967; invoke(t110392, NM(182), SITE(73172), nullptr, uint32_t(0)); });
(void)({ const Value t110393 = c2_53967; invoke(t110393, NM(184), SITE(73173), nullptr, uint32_t(0)); });
(void)({ const Value t110394 = c2_53967; invoke(t110394, NM(180), SITE(73174), nullptr, uint32_t(0)); });
(void)({ const Value t110395 = c2_53967; ({ const Value t110396[] = {add(x_53970, Value((2.8 * num(m3_53972)))), y_53971}; invoke(t110395, NM(187), SITE(73175), t110396, uint32_t(2)); }); });
(void)({ const Value t110397 = c2_53967; ({ const Value t110398[] = {add(x_53970, Value((2.8 * num(m3_53972)))), Value((num(y_53971) - (2.4 * num(m3_53972))))}; invoke(t110397, NM(186), SITE(73176), t110398, uint32_t(2)); }); });
(void)({ const Value t110399 = c2_53967; invoke(t110399, NM(184), SITE(73177), nullptr, uint32_t(0)); });
(void)({ const Value t110400 = c2_53967; invoke(t110400, NM(180), SITE(73178), nullptr, uint32_t(0)); });
(void)({ const Value t110401 = c2_53967; ({ const Value t110402[] = {add(x_53970, Value((2.8 * num(m3_53972)))), Value((num(y_53971) - (2.7 * num(m3_53972)))), Value((0.34 * num(m3_53972))), Value(0.0), Value(G.TAU11_676)}; invoke(t110401, NM(196), SITE(73179), t110402, uint32_t(5)); }); });
(void)({ const Value t110405 = ({ const Value t110403 = T5_53966; ({ const Value t110404[] = {listed({Value(222.0), Value(186.0), Value(60.0)})}; invoke(t110403, NM(182), SITE(73180), t110404, uint32_t(1)); }); }); set(c2_53967, NM(27), t110405, SITE(73181)); t110405; });
(void)({ const Value t110406 = c2_53967; invoke(t110406, NM(182), SITE(73182), nullptr, uint32_t(0)); });
(void)({ const Value t110407 = c2_53967; invoke(t110407, NM(184), SITE(73183), nullptr, uint32_t(0)); });
(void)({ const Value t110410 = ({ const Value t110408 = T5_53966; ({ const Value t110409[] = {listed({Value(146.0), Value(112.0), Value(78.0)})}; invoke(t110408, NM(182), SITE(73184), t110409, uint32_t(1)); }); }); set(c2_53967, NM(27), t110410, SITE(73185)); t110410; });
(void)({ const Value t110411 = c2_53967; ({ const Value t110412[] = {Value((num(x_53970) - (1.5 * num(m3_53972)))), Value((num(y_53971) - (0.46 * num(m3_53972)))), Value((2.8 * num(m3_53972))), Value((0.09 * num(m3_53972)))}; invoke(t110411, NM(46), SITE(73186), t110412, uint32_t(4)); }); });
for (Walk t110413(listed({Value((-1.35)), Value(1.05)})); t110413.next();) { Value a2_53974 = t110413.now();
(void)({ const Value t110414 = c2_53967; ({ const Value t110415[] = {add(x_53970, Value((num(a2_53974) * num(m3_53972)))), Value((num(y_53971) - (0.4 * num(m3_53972)))), Value((0.1 * num(m3_53972))), Value((0.4 * num(m3_53972)))}; invoke(t110414, NM(46), SITE(73187), t110415, uint32_t(4)); }); });
}
if (less(get(L3_53969, NM(378), SITE(73188)), Value((-4.0)), 1)) {
{
(void)({ const Value t110416 = K_53964; ({ const Value t110417[] = {Value((num(get(q2_53965, NM(78), SITE(73189))) - 0.8)), get(q2_53965, NM(139), SITE(73190)), ({ Obj* t110418 = object(2); copyInto(t110418, ({ const Value t110419 = K_53964; ({ const Value t110420[] = {get(q2_53965, NM(141), SITE(73191))}; invoke(t110419, NM(379), SITE(73192), t110420, uint32_t(1)); }); })); t110418->put(NM(144), TX(1197)); Value{t110418}; })}; invoke(t110416, NM(157), SITE(73193), t110417, uint32_t(3)); }); });
if (less(({ const Value t110421 = T5_53966; ({ const Value t110422[] = {Value(1.0)}; invoke(t110421, NM(158), SITE(73194), t110422, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t110423 = K_53964; ({ const Value t110424[] = {add(get(q2_53965, NM(78), SITE(73195)), Value(0.9)), get(q2_53965, NM(139), SITE(73196)), ({ Obj* t110425 = object(3); copyInto(t110425, ({ const Value t110426 = K_53964; ({ const Value t110427[] = {add(get(q2_53965, NM(141), SITE(73197)), Value(2.0))}; invoke(t110426, NM(379), SITE(73198), t110427, uint32_t(1)); }); })); t110425->put(NM(144), TX(68)); t110425->put(NM(58), ({ 0.0; undefined; })); Value{t110425}; })}; invoke(t110423, NM(157), SITE(73199), t110424, uint32_t(3)); }); });
}
}
}
return undefined;
}
// maypole 15973
Value w7961(const Call& c) { Globals& G = *now_; (void)c;     Value K_53975 = c[0]; Value q2_53976 = c[1]; Value T5_53977 = c[2]; 
const Value t110428 = K_53975; needObject(t110428); Value c2_53978 = get(t110428, NM(160), SITE(73200)); const Value t110429 = T5_53977; needObject(t110429); Value x_53979 = get(t110429, NM(7), SITE(73201)); Value y_53980 = get(t110429, NM(8), SITE(73202)); Value m3_53981 = get(t110429, NM(265), SITE(73203));
(void)({ const double t110430 = Jmax(1.4, (0.2 * num(m3_53981))); set(c2_53978, NM(183), Value(t110430), SITE(73204)); t110430; });
{ double e_53982 = 0.0;
for (; (e_53982 < 12.0); (e_53982 = (e_53982 + 1.0))) {
{
(void)({ const Value t110434 = ({ const Value t110432 = T5_53977; ({ const Value t110433[] = {(truthy(double(i32(e_53982) & i32(1.0))) ? listed({Value(80.0), Value(124.0), Value(176.0)}) : listed({Value(228.0), Value(228.0), Value(224.0)}))}; invoke(t110432, NM(182), SITE(73205), t110433, uint32_t(1)); }); }); set(c2_53978, NM(179), t110434, SITE(73206)); t110434; });
(void)({ const Value t110435 = c2_53978; invoke(t110435, NM(180), SITE(73207), nullptr, uint32_t(0)); });
(void)({ const Value t110436 = c2_53978; ({ const Value t110437[] = {x_53979, Value((num(y_53980) - (e_53982 * num(m3_53981))))}; invoke(t110436, NM(187), SITE(73208), t110437, uint32_t(2)); }); });
(void)({ const Value t110438 = c2_53978; ({ const Value t110439[] = {x_53979, Value((num(y_53980) - ((e_53982 + 1.0) * num(m3_53981))))}; invoke(t110438, NM(186), SITE(73209), t110439, uint32_t(2)); }); });
(void)({ const Value t110440 = c2_53978; invoke(t110440, NM(184), SITE(73210), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t110443 = ({ const Value t110441 = T5_53977; ({ const Value t110442[] = {listed({Value(81.0), Value(100.0), Value(62.0)})}; invoke(t110441, NM(182), SITE(73211), t110442, uint32_t(1)); }); }); set(c2_53978, NM(179), t110443, SITE(73212)); t110443; });
(void)({ const double t110444 = Jmax(1.4, (0.24 * num(m3_53981))); set(c2_53978, NM(183), Value(t110444), SITE(73213)); t110444; });
for (Walk t110445(listed({listed({Value(8.6), Value(1.1)}), listed({Value(10.6), Value(0.75)})})); t110445.next();) { const Value t110446 = listOf(t110445.now()); Value b_53983 = element(t110446, 0.0); Value r_53984 = element(t110446, 1.0);
{
(void)({ const Value t110447 = c2_53978; invoke(t110447, NM(180), SITE(73214), nullptr, uint32_t(0)); });
(void)({ const Value t110448 = c2_53978; ({ const Value t110449[] = {x_53979, Value((num(y_53980) - (num(b_53983) * num(m3_53981)))), Value((num(r_53984) * num(m3_53981))), Value((0.26 * num(m3_53981))), Value(0.0), Value(0.0), Value(G.TAU11_676)}; invoke(t110448, NM(181), SITE(73215), t110449, uint32_t(7)); }); });
(void)({ const Value t110450 = c2_53978; invoke(t110450, NM(184), SITE(73216), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t110453 = ({ const Value t110451 = T5_53977; ({ const Value t110452[] = {listed({Value(206.0), Value(60.0), Value(52.0)})}; invoke(t110451, NM(182), SITE(73217), t110452, uint32_t(1)); }); }); set(c2_53978, NM(27), t110453, SITE(73218)); t110453; });
{ double e_53985 = 0.0;
for (; (e_53985 < 3.0); (e_53985 = (e_53985 + 1.0))) {
for (Walk t110455(listed({Value((-1.0)), Value(1.0)})); t110455.next();) { Value d_53986 = t110455.now();
(void)({ const Value t110456 = c2_53978; ({ const Value t110457[] = {add(x_53979, Value(((num(d_53986) * (0.5 + (e_53985 * 0.1))) * num(m3_53981)))), Value((num(y_53980) - ((4.0 + (e_53985 * 1.2)) * num(m3_53981)))), Value((0.5 * num(m3_53981))), Value((0.4 * num(m3_53981)))}; invoke(t110456, NM(46), SITE(73219), t110457, uint32_t(4)); }); });
}
} }
return undefined;
}
// skirt 16542
Value w7988(const Call& c) { Globals& G = *now_; (void)c;     Value K_54169 = c[0]; Value P15_54170 = c[1]; Value w_54171 = c[2]; Value h4_54172 = c[3]; Value seed2_54173 = c[4]; 
Value wood4_54174 = listed({Value(54.0), Value(76.0), Value(52.0)}); Value l_54175 = listed({listed({Value((-num(w_54171))), Value((-8.0))})});
{ double e_54176 = 0.0;
for (; (e_54176 <= 22.0); (e_54176 = (e_54176 + 1.0))) {
{
double u_54177 = (e_54176 / 22.0); double a2_54178 = ({ double t111012 = (-num(w_54171)); (t111012 + ((2.0 * num(w_54171)) * u_54177)); }); double b_54179 = ({ double t111014 = (num(h4_54172) * Jpow(std::sin((M_PI * u_54177)), 0.6)); (t111014 * (0.8 + (0.4 * num(({ const Value t111013[] = {seed2_54173, Value(e_54176)}; call(G.hash_260, undefined, t111013, uint32_t(2)); }))))); });
(void)({ const Value t111015 = l_54175; ({ const Value t111016[] = {listed({Value(a2_54178), Value((b_54179 + (5.0 * double(i32(e_54176) & i32(1.0)))))}), listed({Value((a2_54178 + (num(w_54171) / 22.0))), Value(b_54179)})}; invoke(t111015, NM(2), SITE(73647), t111016, uint32_t(2)); }); });
}
} }
(void)({ const Value t111017 = l_54175; ({ const Value t111018[] = {listed({w_54171, Value((-8.0))})}; invoke(t111017, NM(2), SITE(73648), t111018, uint32_t(1)); }); });
(void)({ const Value t111019 = P15_54170; ({ const Value t111020[] = {l_54175, wood4_54174}; invoke(t111019, NM(275), SITE(73649), t111020, uint32_t(2)); }); });
{ double e_54180 = 0.0;
for (; (e_54180 < 9.0); (e_54180 = (e_54180 + 1.0))) {
(void)({ const Value t111022 = P15_54170; ({ const Value t111023[] = {Value(({ double t111027 = ({ double t111025 = ((-num(w_54171)) * 0.86); (t111025 + (({ double t111024 = (num(w_54171) * 1.72); (t111024 * e_54180); }) / 8.0)); }); (t111027 + (6.0 * num(({ const Value t111026[] = {seed2_54173, Value(e_54180), Value(3.0)}; call(G.hash_260, undefined, t111026, uint32_t(3)); })))); })), Value(({ double t111028 = (num(h4_54172) * 0.28); (t111028 * std::sin(((M_PI * (e_54180 + 0.5)) / 9.0))); })), Value((13.0 + (7.0 * num(({ const Value t111029[] = {seed2_54173, Value(e_54180), Value(4.0)}; call(G.hash_260, undefined, t111029, uint32_t(3)); }))))), TX(119), Value(e_54180)}; invoke(t111022, NM(291), SITE(73650), t111023, uint32_t(5)); }); });
} }
return undefined;
}
// function 17650
Value w8057(const Call& c) { Globals& G = *now_; (void)c;     Value K_54805 = c[0]; Value i_54806 = c[1]; Value T5_54807 = c[2]; 
double g_54808 = (num(({ const Value t113034 = K_54805; ({ const Value t113035[] = {Value(0.55), get(T5_54807, NM(265), SITE(74857))}; invoke(t113034, NM(34), SITE(74858), t113035, uint32_t(2)); }); })) * 1.15); Value B13_54809 = f139(K_54805, T5_54807, made(SHAPE(850), {Value(g_54808)})); double up6_54810 = 30.0; double k_54811 = double(i32((num(({ const Value t113036 = T5_54807; ({ const Value t113037[] = {Value(1.0)}; invoke(t113036, NM(158), SITE(74859), t113037, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); double dir_54812 = (less(({ const Value t113038 = T5_54807; ({ const Value t113039[] = {Value(2.0)}; invoke(t113038, NM(158), SITE(74860), t113039, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P15_54813 = f139(K_54805, T5_54807, made(SHAPE(1331), {Value(g_54808), Value(up6_54810), Value(dir_54812)})); Value wall5_54814 = ({ Value t113042 = listed({listed({Value(186.0), Value(170.0), Value(142.0)}), listed({Value(176.0), Value(160.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(146.0)})}); element(t113042, double(i32((num(({ const Value t113040 = T5_54807; ({ const Value t113041[] = {Value(3.0)}; invoke(t113040, NM(158), SITE(74861), t113041, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value shade8_54815 = ({ const Value t113043 = wall5_54814; ({ const Value t113044[] = {Value(function(w8058, "", 1, {}, 2))}; invoke(t113043, NM(16), SITE(74862), t113044, uint32_t(1)); }); }); Value roof5_54816 = (less(({ const Value t113045 = T5_54807; ({ const Value t113046[] = {Value(4.0)}; invoke(t113045, NM(158), SITE(74863), t113046, uint32_t(1)); }); }), Value(0.7), 0) ? G.TILE_464 : G.SLATE_463);
(void)({ const Value t113047 = B13_54809; ({ const Value t113048[] = {listed({listed({Value((-112.0)), Value((-8.0))}), listed({Value((-70.0)), Value(9.0)}), listed({Value((-48.0)), Value(24.0)}), listed({Value((-38.0)), Value((up6_54810 + 1.0))}), listed({Value(44.0), Value((up6_54810 + 1.0))}), listed({Value(58.0), Value(20.0)}), listed({Value(82.0), Value(6.0)}), listed({Value(118.0), Value((-8.0))})}), get(T5_54807, NM(1327), SITE(74864))}; invoke(t113047, NM(275), SITE(74865), t113048, uint32_t(2)); }); });
(void)({ const Value t113049 = B13_54809; ({ const Value t113050[] = {listed({listed({Value(30.0), Value(up6_54810)}), listed({Value(44.0), Value((up6_54810 + 1.0))}), listed({Value(58.0), Value(20.0)}), listed({Value(82.0), Value(6.0)}), listed({Value(118.0), Value((-8.0))}), listed({Value(46.0), Value((-8.0))})}), Value(0.1)}; invoke(t113049, NM(280), SITE(74866), t113050, uint32_t(2)); }); });
{ double e_54826 = 0.0;
for (; (e_54826 < 9.0); (e_54826 = (e_54826 + 1.0))) {
{
double a2_54827 = ({ double t113054 = ((-92.0) + (e_54826 * 23.0)); (t113054 + (9.0 * num(({ const Value t113052 = T5_54807; ({ const Value t113053[] = {Value(5.0), Value(e_54826)}; invoke(t113052, NM(158), SITE(74867), t113053, uint32_t(2)); }); })))); }); double b_54828 = ((std::fabs(a2_54827) < 44.0) ? (10.0 + (8.0 * num(({ const Value t113055 = T5_54807; ({ const Value t113056[] = {Value(6.0), Value(e_54826)}; invoke(t113055, NM(158), SITE(74868), t113056, uint32_t(2)); }); })))) : (Jmax(0.0, (24.0 - ((std::fabs(a2_54827) - 46.0) * 0.5))) * 0.7));
(void)({ const Value t113057 = B13_54809; ({ const Value t113058[] = {Value(a2_54827), Value(b_54828), Value((9.0 + (6.0 * num(({ const Value t113059 = T5_54807; ({ const Value t113060[] = {Value(7.0), Value(e_54826)}; invoke(t113059, NM(158), SITE(74869), t113060, uint32_t(2)); }); }))))), (less(({ const Value t113061 = T5_54807; ({ const Value t113062[] = {Value(8.0), Value(e_54826)}; invoke(t113061, NM(158), SITE(74870), t113062, uint32_t(2)); }); }), Value(0.4), 0) ? TX(119) : TX(91)), Value(e_54826)}; invoke(t113057, NM(291), SITE(74871), t113058, uint32_t(5)); }); });
}
} }
(void)({ const Value t113063 = P15_54813; ({ const Value t113064[] = {listed({listed({Value((-41.0)), Value((-6.0))}), listed({Value((-37.0)), Value(3.0)}), listed({Value(42.0), Value(3.0)}), listed({Value(47.0), Value((-6.0))})}), listed({Value(138.0), Value(130.0), Value(116.0)})}; invoke(t113063, NM(275), SITE(74872), t113064, uint32_t(2)); }); });
if ((k_54811 == 0.0)) {
{
(void)({ const Value t113065 = P15_54813; ({ const Value t113066[] = {Value((-6.0)), Value(0.0), Value(9.0), Value(31.0), shade8_54815}; invoke(t113065, NM(285), SITE(74873), t113066, uint32_t(5)); }); });
(void)({ const Value t113067 = P15_54813; ({ const Value t113068[] = {listed({listed({Value((-7.0)), Value(30.8)}), listed({Value((-1.5)), Value(41.0)}), listed({Value(4.0), Value(30.8)})}), ({ const Value t113069 = P15_54813; ({ const Value t113070[] = {roof5_54816}; invoke(t113069, NM(279), SITE(74874), t113070, uint32_t(1)); }); })}; invoke(t113067, NM(275), SITE(74875), t113068, uint32_t(2)); }); });
(void)({ const Value t113071 = P15_54813; ({ const Value t113072[] = {Value((-2.2)), Value(24.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.4), Value(2.2), get(i_54806, NM(137), SITE(74876))}; invoke(t113071, NM(284), SITE(74877), t113072, uint32_t(9)); }); });
}
} else {
{
(void)({ const Value t113073 = P15_54813; ({ const Value t113074[] = {Value((-7.0)), Value(0.0), Value(11.0), Value(((k_54811 == 1.0) ? 29.0 : 32.0)), shade8_54815}; invoke(t113073, NM(113), SITE(74878), t113074, uint32_t(5)); }); });
(void)({ const Value t113075 = P15_54813; ({ const Value t113076[] = {Value((-3.0)), Value(13.0), Value(1.0), Value(2.0), Value(0.0), Value(9.0), Value(1.5), Value(2.6), get(i_54806, NM(137), SITE(74879))}; invoke(t113075, NM(284), SITE(74880), t113076, uint32_t(9)); }); });
if ((k_54811 == 1.0)) {
(void)({ const Value t113077 = P15_54813; ({ const Value t113078[] = {listed({listed({Value((-8.0)), Value(28.8)}), listed({Value((-4.0)), Value(38.0)}), listed({Value(1.0), Value(38.0)}), listed({Value(5.0), Value(28.8)})}), ({ const Value t113079 = P15_54813; ({ const Value t113080[] = {roof5_54816}; invoke(t113079, NM(279), SITE(74881), t113080, uint32_t(1)); }); })}; invoke(t113077, NM(275), SITE(74882), t113078, uint32_t(2)); }); });
} else {
{
(void)({ const Value t113081 = P15_54813; ({ const Value t113082[] = {Value((-7.8)), Value(30.4), Value(12.6), Value(2.0), shade8_54815}; invoke(t113081, NM(113), SITE(74883), t113082, uint32_t(5)); }); });
(void)f8059((-7.8), 32.4, 12.6, shade8_54815, P15_54813, T5_54807, g_54808);
}
}
}
}
(void)({ const Value t113083 = P15_54813; ({ const Value t113084[] = {Value(8.0), Value(0.0), Value(25.0), Value(16.0), Value(8.0), wall5_54814, roof5_54816, Value(1.5)}; invoke(t113083, NM(96), SITE(74884), t113084, uint32_t(8)); }); });
(void)({ const Value t113085 = P15_54813; ({ const Value t113086[] = {Value(10.4), Value(9.4), Value(6.0), Value(1.0), Value(3.8), Value(0.0), Value(1.6), Value(2.6), add(get(i_54806, NM(137), SITE(74885)), Value(1.0))}; invoke(t113085, NM(284), SITE(74886), t113086, uint32_t(9)); }); });
(void)({ const Value t113087 = P15_54813; ({ const Value t113088[] = {Value(10.4), Value(4.6), Value(6.0), Value(1.0), Value(3.8), Value(0.0), Value(1.3), Value(1.8), add(get(i_54806, NM(137), SITE(74887)), Value(2.0))}; invoke(t113087, NM(284), SITE(74888), t113088, uint32_t(9)); }); });
(void)({ const Value t113089 = P15_54813; ({ const Value t113090[] = {Value((-30.0)), Value(0.0), Value(17.0), Value(11.0), Value(6.0), wall5_54814, roof5_54816, Value(1.0)}; invoke(t113089, NM(96), SITE(74889), t113090, uint32_t(8)); }); });
(void)({ const Value t113091 = P15_54813; ({ const Value t113092[] = {Value((-28.0)), Value(6.0), Value(4.0), Value(1.0), Value(3.9), Value(0.0), Value(1.4), Value(2.0), add(get(i_54806, NM(137), SITE(74890)), Value(3.0))}; invoke(t113091, NM(284), SITE(74891), t113092, uint32_t(9)); }); });
(void)({ const Value t113093 = P15_54813; ({ const Value t113094[] = {Value((-38.0)), Value((-4.0)), Value(80.0), Value(9.6), wall5_54814}; invoke(t113093, NM(113), SITE(74892), t113094, uint32_t(5)); }); });
(void)f8059((-38.0), 5.6, 80.0, wall5_54814, P15_54813, T5_54807, g_54808);
(void)({ const Value t113095 = P15_54813; ({ const Value t113096[] = {Value((-33.0)), Value(1.4), Value(9.0), Value(1.0), Value(8.0), Value(0.0), Value(0.7), Value(1.8), add(get(i_54806, NM(137), SITE(74893)), Value(5.0)), made(SHAPE(1337), {Value(1.0), Value(0.0), listed({Value(70.0), Value(66.0), Value(62.0)})})}; invoke(t113095, NM(284), SITE(74894), t113096, uint32_t(10)); }); });
for (Walk t113097(listed({listed({Value((-41.0)), Value(15.0)}), listed({Value(35.0), Value(13.0)})})); t113097.next();) { const Value t113098 = listOf(t113097.now()); Value a2_54829 = element(t113098, 0.0); Value h4_54830 = element(t113098, 1.0);
{
(void)({ const Value t113099 = P15_54813; ({ const Value t113100[] = {a2_54829, Value((-5.0)), Value(8.0), add(h4_54830, Value(5.0)), wall5_54814}; invoke(t113099, NM(285), SITE(74895), t113100, uint32_t(5)); }); });
(void)({ const Value t113101 = P15_54813; ({ const Value t113102[] = {listed({listed({Value((num(a2_54829) - 0.7)), Value((num(h4_54830) - 0.2))}), listed({add(a2_54829, Value(4.0)), add(h4_54830, Value(8.0))}), listed({add(a2_54829, Value(8.7)), Value((num(h4_54830) - 0.2))})}), ({ const Value t113103 = P15_54813; ({ const Value t113104[] = {roof5_54816}; invoke(t113103, NM(279), SITE(74896), t113104, uint32_t(1)); }); })}; invoke(t113101, NM(275), SITE(74897), t113102, uint32_t(2)); }); });
(void)({ const Value t113105 = P15_54813; ({ const Value t113106[] = {add(a2_54829, Value(3.3)), Value((num(h4_54830) - 5.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(2.0), add(get(i_54806, NM(137), SITE(74898)), a2_54829)}; invoke(t113105, NM(284), SITE(74899), t113106, uint32_t(9)); }); });
}
}
(void)({ const Value t113107 = P15_54813; ({ const Value t113108[] = {Value((-17.0)), Value((-4.0)), Value(9.0), Value(14.0), wall5_54814}; invoke(t113107, NM(113), SITE(74900), t113108, uint32_t(5)); }); });
(void)({ const Value t113109 = P15_54813; ({ const Value t113110[] = {listed({listed({Value((-17.7)), Value(9.8)}), listed({Value((-15.0)), Value(14.4)}), listed({Value((-10.0)), Value(14.4)}), listed({Value((-7.3)), Value(9.8)})}), ({ const Value t113111 = P15_54813; ({ const Value t113112[] = {roof5_54816}; invoke(t113111, NM(279), SITE(74901), t113112, uint32_t(1)); }); })}; invoke(t113109, NM(275), SITE(74902), t113110, uint32_t(2)); }); });
(void)({ const Value t113113 = P15_54813; ({ const Value t113114[] = {listed({listed({Value((-14.8)), Value((-3.0))}), listed({Value((-14.8)), Value(1.6)}), listed({Value((-12.5)), Value(3.6)}), listed({Value((-10.2)), Value(1.6)}), listed({Value((-10.2)), Value((-3.0))})}), listed({Value(70.0), Value(58.0), Value(50.0)})}; invoke(t113113, NM(275), SITE(74903), t113114, uint32_t(2)); }); });
(void)({ const Value t113115 = P15_54813; ({ const Value t113116[] = {listed({listed({listed({Value((-1.5)), element(listed({Value(41.0), Value(38.0), Value(32.0)}), k_54811)}), listed({Value((-1.5)), element(listed({Value(48.0), Value(45.0), Value(41.0)}), k_54811)})})}), get(P15_54813, NM(269), SITE(74904)), Value(0.9)}; invoke(t113115, NM(276), SITE(74905), t113116, uint32_t(3)); }); });
Value f3_54818 = element(listed({Value(47.6), Value(44.6), Value(40.6)}), k_54811); double t_54819 = (num(get(K_54805, NM(154), SITE(74906))) * 2.6);
(void)({ const Value t113117 = P15_54813; ({ const Value t113118[] = {listed({listed({Value((-1.5)), f3_54818}), listed({Value(2.6), Value(((num(f3_54818) - 0.4) + (0.3 * std::sin(t_54819))))}), listed({Value(2.6), Value(((num(f3_54818) - 2.2) + (0.3 * std::sin(t_54819))))}), listed({Value((-1.5)), Value((num(f3_54818) - 2.0))})}), listed({Value(178.0), Value(62.0), Value(52.0)})}; invoke(t113117, NM(275), SITE(74907), t113118, uint32_t(2)); }); });
(void)({ const Value t113119 = P15_54813; ({ const Value t113120[] = {listed({listed({Value((-38.0)), Value((-4.0))}), listed({Value((-38.0)), Value(6.0)}), listed({Value(42.0), Value(6.0)}), listed({Value(42.0), Value((-4.0))})}), Value(0.42), Value(0.15)}; invoke(t113119, NM(282), SITE(74908), t113120, uint32_t(3)); }); });
(void)({ const Value t113121 = P15_54813; ({ const Value t113122[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(30.0)}), listed({Value(4.0), Value(30.0)}), listed({Value(4.0), Value(0.0)})}), Value(0.4), Value(0.15)}; invoke(t113121, NM(282), SITE(74909), t113122, uint32_t(3)); }); });
(void)({ const Value t113123 = P15_54813; ({ const Value t113124[] = {listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(16.0)}), listed({Value(33.0), Value(16.0)}), listed({Value(33.0), Value(0.0)})}), Value(0.3), Value(0.15)}; invoke(t113123, NM(282), SITE(74910), t113124, uint32_t(3)); }); });
return undefined;
}
// winter 18663
Value w8155(const Call& c) { (void)c;     Value e_55348 = c[0]; 
return Value(less(get(e_55348, NM(358), SITE(75582)), Value(0.4), 1));
}
// mown 21094
Value w8289(const Call& c) { Globals& G = *now_; (void)c;     Value id_55975 = c[0]; Value c2_55976 = c[1]; Value doy_55977 = c[2]; Value die2_55978 = c[3]; Value die22_55979 = c[4]; 
Value l_55980 = element(G.CUTS_835, id_55975);
if ((!truthy(l_55980) || less(die22_55979, Value(0.75), 1))) {
return c2_55976;
}
Value grass3_55981 = ({ const Value t115735[] = {Value(({ Value t115737 = element(c2_55976, 1.0); (num(t115737) - ({ Value t115736 = element(c2_55976, 0.0); Jmax(num(t115736), num(element(c2_55976, 2.0))); })); })), Value(1.0), Value(9.0)}; call(G.ease_259, undefined, t115735, uint32_t(3)); });
if (!truthy(grass3_55981)) {
return c2_55976;
}
double age2_55982 = 99.0;
for (Walk t115738(l_55980); t115738.next();) { Value d_55984 = t115738.now();
{
double a2_55985 = ({ double t115739 = (num(doy_55977) - num(d_55984)); (t115739 - (28.0 * (num(die2_55978) - 0.5))); });
if ((a2_55985 >= 0.0)) {
(void)(age2_55982 = Jmin(age2_55982, a2_55985));
}
}
}
double k_55983 = ({ double t115741 = (0.82 * num(grass3_55981)); (t115741 * (1.0 - num(({ const Value t115740[] = {Value(age2_55982), Value(5.0), Value(24.0)}; call(G.ease_259, undefined, t115740, uint32_t(3)); })))); });
return ((k_55983 > 0.01) ? listed({Value((num(element(c2_55976, 0.0)) * (1.0 + (0.52 * k_55983)))), Value((num(element(c2_55976, 1.0)) * (1.0 + (0.27 * k_55983)))), Value(({ double t115743 = (num(element(c2_55976, 2.0)) * (1.0 + (0.72 * k_55983))); Jmin(t115743, ({ Value t115742 = element(c2_55976, 2.0); Jmax(num(t115742), ((0.6 * num(element(c2_55976, 1.0))) * (1.0 + (0.27 * k_55983)))); })); }))}) : c2_55976);
}
// mix4 26324
Value w8431(const Call& c) { (void)c;     Value a2_56532 = c[0]; Value b_56533 = c[1]; Value t_56534 = c[2]; 
Value x_56536 = f8432(a2_56532); Value y_56537 = f8432(b_56533);
return add(TX(533), ({ const Value t116722 = ({ const Value t116720 = x_56536; ({ const Value t116721[] = {Value(function(w8434, "", 2, {y_56537, t_56534}, 2))}; invoke(t116720, NM(16), SITE(76963), t116721, uint32_t(1)); }); }); ({ const Value t116723[] = {TX(2)}; invoke(t116722, NM(17), SITE(76964), t116723, uint32_t(1)); }); }));
}
// fresh 30271
Value w8642(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t118782 = null; set(self, NM(1762), t118782, SITE(78930)); t118782; });
(void)({ const double t118783 = 0.0; set(self, NM(2770), Value(t118783), SITE(78931)); t118783; });
(void)({ const double t118784 = 0.0; set(self, NM(1013), Value(t118784), SITE(78932)); t118784; });
return undefined;
}
// nose 30441
Value w8659(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57417 = c[0]; Value dz_57418 = c[1]; 
double d_57419 = (std::fabs(num(dz_57418)) / G.LANE_264); double a2_57420 = ({ double t118998 = ({ Value t118996 = ({ const Value t118995[] = {o_57417, Value(2.0)}; call(G.sway_1141, undefined, t118995, uint32_t(2)); }); (num(t118996) * num(get(self, NM(799), SITE(79159)))); }); (t118998 * num(({ const Value t118997 = self; invoke(t118997, NM(2829), SITE(79160), nullptr, uint32_t(0)); }))); }); Value r_57421 = ({ const Value t118999 = self; ({ const Value t119000[] = {o_57417}; invoke(t118999, NM(1627), SITE(79161), t119000, uint32_t(1)); }); }); double k_57422 = 0.98;
if (truthy(({ const Value t119004 = ({ const Value t119001[] = {o_57417}; call(G.two2_845, undefined, t119001, uint32_t(1)); }); !truthy(t119004) ? t119004 : Value(({ Value t119003 = get(o_57417, NM(188), SITE(79162)); less(t119003, ({ const Value t119002[] = {o_57417}; call(G.walk_851, undefined, t119002, uint32_t(1)); }), 3); })); }))) {
return ({ const Value t119005 = self; ({ const Value t119006[] = {o_57417, Value((std::fabs(num(dz_57418)) * 0.97)), dz_57418, Value(a2_57420)}; invoke(t119005, NM(2830), SITE(79163), t119006, uint32_t(4)); }); });
}
return add(({ Value t119010 = ({ const Value t119007 = self; ({ const Value t119008[] = {o_57417, dz_57418, Value(a2_57420)}; invoke(t119007, NM(1099), SITE(79164), t119008, uint32_t(3)); }); }); add(t119010, Value(((d_57419 < (((k_57422 * num(r_57421)) * num(r_57421)) / a2_57420)) ? (2.0 * std::sqrt(((d_57419 * k_57422) / a2_57420))) : ({ double t119009 = (d_57419 / num(r_57421)); (t119009 + ((k_57422 * num(r_57421)) / a2_57420)); })))); }), Value(0.04));
}
// function 30612
Value w8680(const Call& c) { (void)c;   const Value o_57556 = c.fn->held_()[0];  Value a2_57564 = c[0]; Value b_57565 = c[1]; 
return Value(({ double t119271 = std::fabs(({ Value t119269 = get(a2_57564, NM(78), SITE(79376)); (num(t119269) - num(get(o_57556, NM(78), SITE(79377)))); })); (t119271 - std::fabs(({ Value t119270 = get(b_57565, NM(78), SITE(79378)); (num(t119270) - num(get(o_57556, NM(78), SITE(79379)))); }))); }));
}
// meets 31281
Value w8734(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57896 = c[0]; Value dt_57897 = c[1]; Value s2_57898 = c[2]; Value v_57899 = c[3]; Value d_57900 = c[4]; Value half6_57901 = c[5]; 
Value T5_57902 = get(self, NM(562), SITE(80407));
if (less(d_57900, Value((-num(half6_57901))), 0)) {
{
if (({ Value t120234 = get(o_57896, NM(2804), SITE(80408)); !equal(t120234, ({ 0.0; undefined; })); })) {
(void)({ const Value t120235 = self; ({ const Value t120236[] = {o_57896}; invoke(t120235, NM(476), SITE(80409), t120236, uint32_t(1)); }); });
}
return undefined;
}
}
double t_57903 = ({ double t120237 = Jmax(0.0, (num(d_57900) - num(half6_57901))); (t120237 / Jmax(2.0, num(add(v_57899, get(o_57896, NM(188), SITE(80410)))))); });
if ((t_57903 > 4.6)) {
{
if ((({ Value t120238 = get(o_57896, NM(2804), SITE(80411)); !equal(t120238, ({ 0.0; undefined; })); }) && !less(get(o_57896, NM(2802), SITE(80412)), Value(0.0), 1))) {
(void)({ const Value t120239 = ({ 0.0; undefined; }); set(o_57896, NM(2804), t120239, SITE(80413)); t120239; });
}
return undefined;
}
}
double far7_57904 = ({ double t120240 = (2.0 * num(half6_57901)); (t120240 / Jmax(2.0, num(add(v_57899, get(o_57896, NM(188), SITE(80414)))))); }); Value B13_57905 = ({ const Value t120241 = self; ({ const Value t120242[] = {Value(t_57903), Value((t_57903 + far7_57904)), o_57896}; invoke(t120241, NM(1205), SITE(80415), t120242, uint32_t(3)); }); }); Value z_57906 = ({ const Value t120243 = get(T5_57902, NM(4), SITE(80416)); ({ const Value t120244[] = {get(o_57896, NM(78), SITE(80417)), get(o_57896, NM(54), SITE(80418)), Value((-1.0))}; invoke(t120243, NM(139), SITE(80419), t120244, uint32_t(3)); }); }); double y_57907 = ({ double t120245 = (num(z_57906) - G.OURS_265); (t120245 / G.LANE_264); }); bool mine5_57908 = ({ double t120250 = std::fabs((y_57907 - num(({ const Value t120246 = self; ({ const Value t120247[] = {get(T5_57902, NM(581), SITE(80420))}; invoke(t120246, NM(8), SITE(80421), t120247, uint32_t(1)); }); })))); less(Value(t120250), ({ const Value t120248 = self; ({ const Value t120249[] = {o_57896}; invoke(t120248, NM(218), SITE(80422), t120249, uint32_t(1)); }); }), 0); }); Value hit3_57909 = ({ const Value t120251 = self; ({ const Value t120252[] = {o_57896, B13_57905, z_57906}; invoke(t120251, NM(1900), SITE(80423), t120252, uint32_t(3)); }); });
if (truthy(({ const Value t120256 = ({ const bool t120253 = mine5_57908; t120253 ? Value(t120253) : hit3_57909; }); !truthy(t120256) ? t120256 : ({ const Value t120254 = T5_57902; ({ const Value t120255[] = {o_57896, Value(t_57903)}; invoke(t120254, NM(2815), SITE(80424), t120255, uint32_t(2)); }); }); }))) {
{
(void)({ const double t120258 = Jmax(num(({ const Value t120257 = get(o_57896, NM(225), SITE(80425)); truthy(t120257) ? t120257 : Value(0.0); })), 0.3); set(o_57896, NM(225), Value(t120258), SITE(80426)); t120258; });
if (!truthy(get(o_57896, NM(2860), SITE(80427)))) {
{
(void)({ const double t120259 = 1.0; set(o_57896, NM(2860), Value(t120259), SITE(80428)); t120259; });
(void)({ const Value t120260 = self; ({ const Value t120261[] = {o_57896, Value(G.LONG2_1061), TX(6900), Value(0.2)}; invoke(t120260, NM(2190), SITE(80429), t120261, uint32_t(4)); }); });
}
}
}
}
if (({ Value t120262 = get(o_57896, NM(2804), SITE(80430)); !equal(t120262, ({ 0.0; undefined; })); })) {
{
Value to2_57915 = ({ const Value t120263 = get(T5_57902, NM(4), SITE(80431)); ({ const Value t120264[] = {get(o_57896, NM(78), SITE(80432)), Value(({ Value t120265 = get(o_57896, NM(2804), SITE(80433)); (num(t120265) - num(get(get(o_57896, NM(726), SITE(80434)), NM(265), SITE(80435)))); })), Value((-1.0))}; invoke(t120263, NM(139), SITE(80436), t120264, uint32_t(3)); }); });
if (truthy(({ const Value t120269 = ({ const Value t120266 = self; ({ const Value t120267[] = {o_57896, B13_57905, to2_57915, Value(0.05)}; invoke(t120266, NM(1900), SITE(80437), t120267, uint32_t(4)); }); }); !truthy(t120269) ? t120269 : Value(!({ Value t120268 = get(o_57896, NM(1670), SITE(80438)); less(t120268, get(T5_57902, NM(154), SITE(80439)), 1); })); }))) {
{
Value r4_57916 = ({ const Value t120270 = self; ({ const Value t120271[] = {o_57896, Value(t_57903), B13_57905, Value(((t_57903 + far7_57904) + 1.6))}; invoke(t120270, NM(111), SITE(80440), t120271, uint32_t(4)); }); });
if (truthy(r4_57916)) {
{
(void)({ const Value t120272 = add(get(T5_57902, NM(154), SITE(80441)), Value(0.2)); set(o_57896, NM(1670), t120272, SITE(80442)); t120272; });
(void)({ const Value t120273 = self; ({ const Value t120274[] = {o_57896, r4_57916, Value(t_57903), (truthy(get(r4_57916, NM(706), SITE(80443))) ? TX(6903) : TX(6904))}; invoke(t120273, NM(2848), SITE(80444), t120274, uint32_t(4)); }); });
}
}
}
}
if ((t_57903 < 1.9)) {
{
double step4_57917 = (({ Value t120277 = ({ const Value t120275 = get(self, NM(766), SITE(80445)); ({ const Value t120276[] = {o_57896}; invoke(t120275, NM(1627), SITE(80446), t120276, uint32_t(1)); }); }); (num(t120277) * G.LANE_264); }) * t_57903); Value z1_57918 = add(z_57906, ({ const Value t120278[] = {Value((num(to2_57915) - num(z_57906))), Value((-step4_57917)), Value(step4_57917)}; call(G.clamp4_256, undefined, t120278, uint32_t(3)); }));
(void)({ const Value t120282 = (truthy(({ const Value t120280 = self; ({ const Value t120281[] = {o_57896, B13_57905, z1_57918, Value(0.0)}; invoke(t120280, NM(1900), SITE(80448), t120281, uint32_t(4)); }); })) ? z1_57918 : ({ const Value t120279 = get(o_57896, NM(2842), SITE(80447)); !truthy(t120279) ? t120279 : Value(Jmax(num(z1_57918), num(z_57906))); })); set(o_57896, NM(2842), t120282, SITE(80449)); t120282; });
}
}
(void)({ const Value t120283 = get(T5_57902, NM(981), SITE(80450)); ({ const Value t120284[] = {o_57896, get(o_57896, NM(2804), SITE(80451)), Value(0.5), Value(true)}; invoke(t120283, NM(2072), SITE(80452), t120284, uint32_t(4)); }); });
if (truthy(get(o_57896, NM(2846), SITE(80453)))) {
(void)({ const double t120286 = Jmax(num(({ const Value t120285 = get(o_57896, NM(2000), SITE(80454)); truthy(t120285) ? t120285 : Value(0.0); })), 0.2); set(o_57896, NM(2000), Value(t120286), SITE(80455)); t120286; });
}
if (((({ double t120291 = std::fabs((y_57907 - num(({ const Value t120287 = self; ({ const Value t120288[] = {get(T5_57902, NM(581), SITE(80456))}; invoke(t120287, NM(8), SITE(80457), t120288, uint32_t(1)); }); })))); (t120291 < (num(({ const Value t120289 = self; ({ const Value t120290[] = {o_57896}; invoke(t120289, NM(218), SITE(80458), t120290, uint32_t(1)); }); })) - 0.1)); }) && (t_57903 < 0.3)) && less(get(o_57896, NM(188), SITE(80459)), Value(3.0), 1))) {
(void)({ const Value t120292 = o_57896; const Value t120294 = get(t120292, NM(54), SITE(80460)); const Value t120295 = add(t120294, Value((((less(Value(y_57907), ({ const Value t120296 = self; ({ const Value t120297[] = {get(T5_57902, NM(581), SITE(80461))}; invoke(t120296, NM(8), SITE(80462), t120297, uint32_t(1)); }); }), 0) ? 1.0 : (-1.0)) * 0.7) * num(dt_57897)))); set(t120292, NM(54), t120295, SITE(80463)); t120295; });
}
return undefined;
}
}
if (!truthy(hit3_57909)) {
return undefined;
}
double nerve_57910 = (0.2 + (1.5 * num(({ const Value t120298 = self; ({ const Value t120299[] = {o_57896}; invoke(t120298, NM(2845), SITE(80464), t120299, uint32_t(1)); }); })))); Value r_57911 = ({ const Value t120300 = self; ({ const Value t120301[] = {o_57896, Value(t_57903), B13_57905, Value(((t_57903 + far7_57904) + 1.6))}; invoke(t120300, NM(111), SITE(80465), t120301, uint32_t(4)); }); });
if (truthy(r_57911)) {
{
if ((less(get(r_57911, NM(2833), SITE(80466)), Value(nerve_57910), 1) || less(get(r_57911, NM(1001), SITE(80467)), Value(0.0), 1))) {
return undefined;
}
if (truthy(({ const Value t120306 = ({ const bool t120302 = ((std::fabs(num(v_57899)) < 4.0) && less(get(o_57896, NM(188), SITE(80468)), Value(7.0), 0)); !t120302 ? Value(t120302) : get(r_57911, NM(2834), SITE(80469)); }); !truthy(t120306) ? t120306 : Value((({ double t120305 = ({ Value t120304 = ({ const Value t120303 = get(o_57896, NM(557), SITE(80470)); truthy(t120303) ? t120303 : Value(0.0); }); (num(t120304) * num(get(o_57896, NM(145), SITE(80471)))); }); (t120305 * (num(get(r_57911, NM(139), SITE(80472))) - num(z_57906))); }) < (-0.05))); }))) {
{
(void)({ const Value t120307 = add(get(T5_57902, NM(154), SITE(80473)), Value(0.2)); set(o_57896, NM(367), t120307, SITE(80474)); t120307; });
return undefined;
}
}
(void)({ const Value t120308 = self; ({ const Value t120309[] = {o_57896, r_57911, Value(t_57903), (truthy(get(r_57911, NM(706), SITE(80475))) ? TX(6903) : TX(6904))}; invoke(t120308, NM(2848), SITE(80476), t120309, uint32_t(4)); }); });
if (truthy(get(r_57911, NM(706), SITE(80477)))) {
({ const Value t120310 = get(self, NM(1888), SITE(80478)); const Value t120312 = get(t120310, NM(123), SITE(80479)); const double t120313 = (num(t120312) + 1.0); set(t120310, NM(123), Value(t120313), SITE(80480)); t120313; });
}
return undefined;
}
}
if ((std::fabs(num(v_57899)) < 4.0)) {
{
(void)({ const Value t120314 = add(get(T5_57902, NM(154), SITE(80481)), Value(0.2)); set(o_57896, NM(367), t120314, SITE(80482)); t120314; });
return undefined;
}
}
if ((t_57903 > 1.9)) {
return undefined;
}
Value E2_57912 = ({ const Value t120315 = get(self, NM(766), SITE(80483)); ({ const Value t120316[] = {o_57896, Value(1.0)}; invoke(t120315, NM(1342), SITE(80484), t120316, uint32_t(2)); }); }); Value h4_57913 = ({ const Value t120317[] = {o_57896}; call(G.halfOf_1136, undefined, t120317, uint32_t(1)); }); Value up6_57914 = ({ const Value t120318 = get(self, NM(766), SITE(80485)); ({ const Value t120319[] = {o_57896, ((less(z_57906, Value((num(({ Value t120320 = get(B13_57905, NM(126), SITE(80488)); add(t120320, get(B13_57905, NM(127), SITE(80489))); })) / 2.0)), 1) || less(get(get(T5_57902, NM(496), SITE(80490)), NM(146), SITE(80491)), Value(1.5), 0)) ? Value(((num(get(E2_57912, NM(609), SITE(80486))) - num(h4_57913)) - 0.05)) : add(add(get(E2_57912, NM(608), SITE(80487)), h4_57913), Value(0.05)))}; invoke(t120318, NM(3), SITE(80492), t120319, uint32_t(2)); }); });
({ const Value t120321 = get(self, NM(1888), SITE(80493)); const Value t120323 = get(t120321, NM(123), SITE(80494)); const double t120324 = (num(t120323) + 1.0); set(t120321, NM(123), Value(t120324), SITE(80495)); t120324; });
(void)({ const double t120325 = 1.0; set(self, NM(2291), Value(t120325), SITE(80496)); t120325; });
(void)({ const Value t120326 = TX(6904); set(self, NM(1311), t120326, SITE(80497)); t120326; });
(void)({ const double t120328 = Jmax(num(({ const Value t120327 = get(o_57896, NM(2000), SITE(80498)); truthy(t120327) ? t120327 : Value(0.0); })), 0.5); set(o_57896, NM(2000), Value(t120328), SITE(80499)); t120328; });
(void)({ const Value t120329 = self; ({ const Value t120330[] = {o_57896, made(SHAPE(1427), {up6_57914, Value(false), Value(true)}), Value(t_57903), TX(6904)}; invoke(t120329, NM(2848), SITE(80500), t120330, uint32_t(4)); }); });
if ((!truthy(get(self, NM(330), SITE(80501))) && less(get(get(T5_57902, NM(496), SITE(80502)), NM(146), SITE(80503)), Value(1.5), 0))) {
{
(void)({ const double t120331 = 0.5; set(self, NM(2840), Value(t120331), SITE(80504)); t120331; });
for (Walk t120332(get(T5_57902, NM(204), SITE(80505))); t120332.next();) { Value q2_57919 = t120332.now();
if ((((less(get(q2_57919, NM(145), SITE(80506)), Value(0.0), 1) && !truthy(get(q2_57919, NM(553), SITE(80507)))) && ({ double t120334 = std::fabs((num(get(q2_57919, NM(78), SITE(80508))) - num(s2_57898))); (t120334 < ((num(({ Value t120333 = get(q2_57919, NM(59), SITE(80509)); add(t120333, get(T5_57902, NM(59), SITE(80510))); })) / 2.0) + 12.0)); })) && less(get(q2_57919, NM(54), SITE(80511)), Value(0.5), 0))) {
(void)({ const Value t120335 = get(T5_57902, NM(981), SITE(80512)); ({ const Value t120336[] = {q2_57919, Value((-0.22)), Value(0.5), Value(true)}; invoke(t120335, NM(2072), SITE(80513), t120336, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// side 31372
Value w8741(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_57933 = c[0]; Value c2_57934 = c[1]; 
return ({ const Value t120348[] = {({ Value t120355 = ({ const Value t120349 = self; ({ const Value t120350[] = {c2_57934}; invoke(t120349, NM(54), SITE(80526), t120350, uint32_t(1)); }); }); add(t120355, Value((num(({ Value t120354 = ({ Value t120353 = ({ const Value t120351[] = {c2_57934}; call(G.halfOf_1136, undefined, t120351, uint32_t(1)); }); add(t120353, ({ const Value t120352[] = {o_57933}; call(G.halfOf_1136, undefined, t120352, uint32_t(1)); })); }); add(t120354, Value((truthy(get(o_57933, NM(755), SITE(80527))) ? G.NEARER_1153 : G.BESIDE_1152))); })) / 3.7))); }), Value(0.1), Value(0.6)}; call(G.clamp4_256, undefined, t120348, uint32_t(3)); });
}
// function 37395
Value w9042(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value side7_59066 = c.fn->held_()[0]; const Value n3_59065 = c.fn->held_()[1]; const double m3_59067 = num(c.fn->held_()[2]);  Value q2_59082 = c[0]; Value i_59083 = c[1]; 
return ({ const Value t123420 = q2_59082; !truthy(t123420) ? t123420 : Value(!truthy(({ const Value t123418 = self; ({ const Value t123419[] = {Value(f9038(i_59083, n3_59065, m3_59067)), side7_59066}; invoke(t123418, NM(410), SITE(83446), t123419, uint32_t(2)); }); }))); });
}
// function 38482
Value w9150(const Call& c) { (void)c;   const Value B13_59481 = c.fn->held_()[0]; const double t_59498 = num(c.fn->held_()[1]); const double w_59497 = num(c.fn->held_()[2]); const Value P15_59483 = c.fn->held_()[3]; const bool swiss_59501 = truthy(c.fn->held_()[4]); const Value red_59499 = c.fn->held_()[5]; const Value WH_59500 = c.fn->held_()[6];  const Value t124633 = listOf(c[0]); Value x_59503 = element(t124633, 0.0); Value q2_59504 = element(t124633, 1.0); Value n3_59505 = c[1]; 
(void)({ const Value t124634 = B13_59481; ({ const Value t124635[] = {listed({listed({listed({x_59503, Value(0.0)}), listed({x_59503, Value(7.4)})})}), Value(Jmax(1.2, (0.09 * num(get(B13_59481, NM(265), SITE(84314)))))), Value(1.0), listed({Value(206.0), Value(206.0), Value(202.0)})}; invoke(t124634, NM(276), SITE(84315), t124635, uint32_t(4)); }); });

if (swiss_59501) {
{
(void)f9152(0.0, 1.35, 5.9, 7.25, red_59499, B13_59481, x_59503, w_59497, P15_59483, t_59498, n3_59505);
(void)f9152(0.27, 1.08, 6.44, 6.71, WH_59500, B13_59481, x_59503, w_59497, P15_59483, t_59498, n3_59505);
(void)f9152(0.54, 0.81, 6.17, 6.98, WH_59500, B13_59481, x_59503, w_59497, P15_59483, t_59498, n3_59505);
return undefined;
}
}
if (!truthy(q2_59504)) {
{
(void)({ const Value t124636 = listed({listed({Value(92.0), Value(140.0), Value(90.0)}), WH_59500, red_59499}); ({ const Value t124637[] = {Value(function(w9153, "", 2, {B13_59481, x_59503, Value(w_59497), P15_59483, Value(t_59498), n3_59505}, 2))}; invoke(t124636, NM(21), SITE(84316), t124637, uint32_t(1)); }); });
return undefined;
}
}
(void)({ const Value t124638 = q2_59504; ({ const Value t124639[] = {Value(function(w9154, "", 2, {q2_59504, B13_59481, x_59503, Value(w_59497), P15_59483, Value(t_59498), n3_59505}, 2))}; invoke(t124638, NM(21), SITE(84317), t124639, uint32_t(1)); }); });
return undefined;
}
// function 38592
Value w9160(const Call& c) { (void)c;     Value v_59575 = c[0]; 
return Value((num(v_59575) * 0.8));
}
// old 38677
Value w9170(const Call& c) { Globals& G = *now_; (void)c;     Value K_59627 = c[0]; Value i_59628 = c[1]; Value B13_59629 = c[2]; Value T5_59630 = c[3]; 
Value P15_59631 = get(T5_59630, NM(794), SITE(84477)); Value plaster_59632 = listed({Value(216.0), Value(203.0), Value(176.0)}); Value dark5_59633 = listed({Value(96.0), Value(76.0), Value(62.0)}); Value tile_59634 = ({ const Value t125013[] = {K_59627, T5_59630, listed({Value(88.0), Value(98.0), Value(108.0)})}; call(G.top_1410, undefined, t125013, uint32_t(3)); });
(void)({ const Value t125014 = B13_59629; ({ const Value t125015[] = {Value(5.2), Value(0.0), Value(5.8), Value(3.3), ({ const Value t125016[] = {listed({Value(176.0), Value(168.0), Value(152.0)})}; call(P15_59631, undefined, t125016, uint32_t(1)); })}; invoke(t125014, NM(245), SITE(84478), t125015, uint32_t(5)); }); });
(void)({ const Value t125017 = B13_59629; ({ const Value t125018[] = {listed({listed({Value(4.9), Value(3.2)}), listed({Value(5.4), Value(4.2)}), listed({Value(10.8), Value(4.2)}), listed({Value(11.5), Value(3.2)})}), tile_59634}; invoke(t125017, NM(307), SITE(84479), t125018, uint32_t(2)); }); });
(void)({ const Value t125019 = B13_59629; ({ const Value t125020[] = {Value(5.8), Value(0.0), Value(4.6), Value(2.7), ({ const Value t125021[] = {listed({Value(84.0), Value(88.0), Value(90.0)})}; call(P15_59631, undefined, t125021, uint32_t(1)); })}; invoke(t125019, NM(245), SITE(84480), t125020, uint32_t(5)); }); });
(void)({ const Value t125022 = B13_59629; ({ const Value t125023[] = {Value(6.1), Value(1.2), Value(0.5), Value(1.3), ({ const Value t125024[] = {listed({Value(172.0), Value(60.0), Value(50.0)})}; call(P15_59631, undefined, t125024, uint32_t(1)); }), Value(false)}; invoke(t125022, NM(245), SITE(84481), t125023, uint32_t(6)); }); });
{ double e_59635 = 0.0;
for (; (e_59635 < 3.0); (e_59635 = (e_59635 + 1.0))) {
(void)({ const Value t125026 = B13_59629; ({ const Value t125027[] = {Value(9.2), Value((0.1 + (e_59635 * 0.3))), Value(0.9), Value(0.28), ({ const Value t125028[] = {listed({Value(42.0), Value(44.0), Value(46.0)})}; call(P15_59631, undefined, t125028, uint32_t(1)); })}; invoke(t125026, NM(245), SITE(84482), t125027, uint32_t(5)); }); });
} }
(void)({ const Value t125029 = B13_59629; ({ const Value t125030[] = {Value((-5.2)), Value(0.0), Value(10.4), Value(6.1), ({ const Value t125031[] = {plaster_59632}; call(P15_59631, undefined, t125031, uint32_t(1)); })}; invoke(t125029, NM(245), SITE(84483), t125030, uint32_t(5)); }); });
(void)({ const Value t125032 = B13_59629; ({ const Value t125033[] = {listed({listed({Value((-6.2)), Value(5.9)}), listed({Value((-4.4)), Value(8.3)}), listed({Value(4.4), Value(8.3)}), listed({Value(6.2), Value(5.9)})}), tile_59634}; invoke(t125032, NM(307), SITE(84484), t125033, uint32_t(2)); }); });
if (less(get(B13_59629, NM(265), SITE(84485)), Value(5.0), 1)) {
(void)({ const Value t125034 = B13_59629; ({ const Value t125035[] = {({ Arr* t125036 = array(4); t125036->push(listed({listed({Value((-5.8)), Value(6.5)}), listed({Value(5.8), Value(6.5)})})); t125036->push(listed({listed({Value((-5.3)), Value(7.1)}), listed({Value(5.3), Value(7.1)})})); t125036->push(listed({listed({Value((-4.8)), Value(7.7)}), listed({Value(4.8), Value(7.7)})})); spread(t125036, ({ const Value t125037[] = {Value(6.0), Value(8.2), Value((-4.2)), Value(4.2), Value(0.6)}; call(G.cols_1409, undefined, t125037, uint32_t(5)); })); Value{t125036}; }), Value(0.6), Value(0.35)}; invoke(t125034, NM(276), SITE(84486), t125035, uint32_t(3)); }); });
}
if (!truthy(get(T5_59630, NM(425), SITE(84487)))) {
(void)({ const Value t125038 = B13_59629; ({ const Value t125039[] = {Value((-4.7)), Value(8.2), Value(9.4), Value(0.3), tile_59634}; invoke(t125038, NM(245), SITE(84488), t125039, uint32_t(5)); }); });
}
(void)({ const Value t125040 = T5_59630; ({ const Value t125041[] = {B13_59629}; invoke(t125040, NM(446), SITE(84489), t125041, uint32_t(1)); }); });
(void)({ const Value t125042 = B13_59629; ({ const Value t125043[] = {Value((-5.2)), Value(2.7), Value(10.4), Value(0.72), ({ const Value t125044[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(P15_59631, undefined, t125044, uint32_t(1)); })}; invoke(t125042, NM(245), SITE(84490), t125043, uint32_t(5)); }); });
(void)({ const Value t125045[] = {K_59627, B13_59629, T5_59630, ({ const Value t125046[] = {i_59628}; call(G.larkOf_653, undefined, t125046, uint32_t(1)); }), Value(0.0), Value(2.84), Value(0.5), listed({Value(58.0), Value(84.0), Value(110.0)})}; call(G.say2_1407, undefined, t125045, uint32_t(8)); });
{ double e_59636 = 0.0;
for (; (e_59636 < 3.0); (e_59636 = (e_59636 + 1.0))) {
{
double x_59637 = ((-4.6) + (e_59636 * 3.2));
(void)({ const Value t125048 = B13_59629; ({ const Value t125049[] = {Value(x_59637), Value(4.05), Value(2.7), Value(1.6), ({ const Value t125050[] = {K_59627, T5_59630, ({ const Value t125051[] = {get(i_59628, NM(137), SITE(84491)), Value(e_59636)}; call(G.hash_260, undefined, t125051, uint32_t(2)); }), listed({Value(214.0), Value(204.0), Value(178.0)})}; call(G.lit4_1406, undefined, t125050, uint32_t(4)); })}; invoke(t125048, NM(245), SITE(84492), t125049, uint32_t(5)); }); });
(void)({ const Value t125052 = B13_59629; ({ const Value t125053[] = {({ Arr* t125054 = array(2); t125054->push(listed({listed({Value((x_59637 + 1.35)), Value(4.05)}), listed({Value((x_59637 + 1.35)), Value(5.65)})})); spread(t125054, (less(get(B13_59629, NM(265), SITE(84493)), Value(6.0), 1) ? listed({listed({listed({Value(x_59637), Value(4.6)}), listed({Value((x_59637 + 2.7)), Value(4.6)})}), listed({listed({Value(x_59637), Value(5.1)}), listed({Value((x_59637 + 2.7)), Value(5.1)})})}) : Value(array()))); Value{t125054}; }), Value(0.9), Value(0.8), dark5_59633}; invoke(t125052, NM(276), SITE(84494), t125053, uint32_t(4)); }); });
}
} }
(void)({ const Value t125055 = B13_59629; ({ const Value t125056[] = {Value((-5.4)), Value(3.45), Value(10.8), Value(0.16), ({ const Value t125057[] = {dark5_59633}; call(P15_59631, undefined, t125057, uint32_t(1)); })}; invoke(t125055, NM(245), SITE(84495), t125056, uint32_t(5)); }); });
(void)({ const Value t125058 = B13_59629; ({ const Value t125059[] = {({ Arr* t125060 = array(2); spread(t125060, ({ const Value t125061[] = {Value(3.6), Value(4.4), Value((-5.2)), Value(5.2), Value(0.32)}; call(G.cols_1409, undefined, t125061, uint32_t(5)); })); t125060->push(listed({listed({Value((-5.4)), Value(4.4)}), listed({Value(5.4), Value(4.4)})})); Value{t125060}; }), Value(Jmax(0.8, (0.05 * num(get(B13_59629, NM(265), SITE(84496)))))), Value(1.0), dark5_59633}; invoke(t125058, NM(276), SITE(84497), t125059, uint32_t(4)); }); });
if ((less(get(get(K_59627, NM(192), SITE(84498)), NM(293), SITE(84499)), Value(0.3), 1) && !truthy(get(K_59627, NM(520), SITE(84500))))) {
for (Walk t125062(listed({listed({Value((-4.2)), listed({Value(236.0), Value(236.0), Value(230.0)})}), listed({Value((-2.5)), listed({Value(196.0), Value(116.0), Value(118.0)})}), listed({Value(1.4), listed({Value(140.0), Value(168.0), Value(190.0)})})})); t125062.next();) { const Value t125063 = listOf(t125062.now()); Value x_59638 = element(t125063, 0.0); Value q2_59639 = element(t125063, 1.0);
{
(void)({ const Value t125064 = B13_59629; ({ const Value t125065[] = {x_59638, Value(3.72), Value(1.35), Value(0.82), ({ const Value t125066[] = {q2_59639}; call(P15_59631, undefined, t125066, uint32_t(1)); })}; invoke(t125064, NM(245), SITE(84501), t125065, uint32_t(5)); }); });
(void)({ const Value t125067 = B13_59629; ({ const Value t125068[] = {listed({listed({listed({add(x_59638, Value(0.45)), Value(3.72)}), listed({add(x_59638, Value(0.45)), Value(4.54)})}), listed({listed({add(x_59638, Value(0.9)), Value(3.72)}), listed({add(x_59638, Value(0.9)), Value(4.54)})})}), Value(0.5), Value(0.3)}; invoke(t125067, NM(276), SITE(84502), t125068, uint32_t(3)); }); });
}
}
}
{ double e_59640 = 0.0;
for (; (e_59640 < 4.0); (e_59640 = (e_59640 + 1.0))) {
{
double x_59641 = ((-7.6) + (e_59640 * 0.58));
(void)({ const Value t125070 = B13_59629; ({ const Value t125071[] = {Value(x_59641), Value(0.0), Value(0.42), Value(0.34), ({ const Value t125072[] = {listed({Value(150.0), Value(92.0), Value(66.0)})}; call(P15_59631, undefined, t125072, uint32_t(1)); })}; invoke(t125070, NM(245), SITE(84503), t125071, uint32_t(5)); }); });
{ double g_59642 = 0.0;
for (; (g_59642 < 3.0); (g_59642 = (g_59642 + 1.0))) {
(void)({ const Value t125074 = B13_59629; ({ const Value t125075[] = {Value(((x_59641 + 0.08) + (g_59642 * 0.13))), Value((0.5 + (0.1 * double(i32(g_59642) & i32(1.0))))), Value(0.13), ({ const Value t125076[] = {(truthy(double(i32(e_59640) & i32(1.0))) ? listed({Value(226.0), Value(188.0), Value(72.0)}) : (truthy(double(i32(g_59642) & i32(1.0))) ? listed({Value(104.0), Value(132.0), Value(78.0)}) : listed({Value(214.0), Value(140.0), Value(160.0)})))}; call(P15_59631, undefined, t125076, uint32_t(1)); })}; invoke(t125074, NM(262), SITE(84504), t125075, uint32_t(4)); }); });
} }
}
} }
if (!truthy(get(T5_59630, NM(425), SITE(84505)))) {
{
(void)({ const Value t125077 = B13_59629; ({ const Value t125078[] = {Value((-10.4)), Value(0.0), Value(1.5), Value(0.1), ({ const Value t125079[] = {dark5_59633}; call(P15_59631, undefined, t125079, uint32_t(1)); }), Value(false)}; invoke(t125077, NM(245), SITE(84506), t125078, uint32_t(6)); }); });
(void)({ const Value t125080 = B13_59629; ({ const Value t125081[] = {Value((-10.6)), Value(0.4), Value(1.9), Value(0.1), ({ const Value t125082[] = {listed({Value(140.0), Value(104.0), Value(74.0)})}; call(P15_59631, undefined, t125082, uint32_t(1)); })}; invoke(t125080, NM(245), SITE(84507), t125081, uint32_t(5)); }); });
(void)({ const Value t125083 = B13_59629; ({ const Value t125084[] = {listed({listed({listed({Value((-10.4)), Value(0.0)}), listed({Value((-10.4)), Value(0.4)})}), listed({listed({Value((-8.9)), Value(0.0)}), listed({Value((-8.9)), Value(0.4)})})}), Value(1.4), Value(1.0), dark5_59633}; invoke(t125083, NM(276), SITE(84508), t125084, uint32_t(4)); }); });
(void)({ const Value t125085 = B13_59629; ({ const Value t125086[] = {Value(12.3), Value(0.24), Value(0.24), ({ const Value t125087[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P15_59631, undefined, t125087, uint32_t(1)); })}; invoke(t125085, NM(262), SITE(84509), t125086, uint32_t(4)); }); });
(void)({ const Value t125088 = B13_59629; ({ const Value t125089[] = {Value(13.1), Value(0.15), Value(0.15), ({ const Value t125090[] = {listed({Value(40.0), Value(42.0), Value(44.0)})}; call(P15_59631, undefined, t125090, uint32_t(1)); })}; invoke(t125088, NM(262), SITE(84510), t125089, uint32_t(4)); }); });
(void)({ const Value t125091 = B13_59629; ({ const Value t125092[] = {listed({listed({listed({Value(12.3), Value(0.24)}), listed({Value(12.3), Value(0.72)}), listed({Value(12.1), Value(0.78)})}), listed({listed({Value(12.3), Value(0.5)}), listed({Value(13.0), Value(0.34)}), listed({Value(13.1), Value(0.15)})})}), Value(1.8), Value(1.0), listed({Value(196.0), Value(60.0), Value(52.0)})}; invoke(t125091, NM(276), SITE(84511), t125092, uint32_t(4)); }); });
}
}
return undefined;
}
// function 44346
static Sleeper g9338(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_60235 = c[0]; 
Value o_60236 = ({ const Value t127441 = S37_60235; ({ const Value t127442[] = {TX(1008)}; invoke(t127441, NM(1064), SITE(86423), t127442, uint32_t(1)); }); }); Value k_60237 = ({ const Value t127443[] = {S37_60235}; call(G.breed_1496, undefined, t127443, uint32_t(1)); }); Value d_60238 = ({ const Value t127444 = S37_60235; ({ const Value t127445[] = {k_60237, o_60236}; invoke(t127444, NM(1065), SITE(86424), t127445, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t127446 = o_60236; ({ const Value t127447[] = {get(S37_60235, NM(7), SITE(86425)), get(S37_60235, NM(139), SITE(86426))}; invoke(t127446, NM(1062), SITE(86427), t127447, uint32_t(2)); }); })});
(void)({ const bool t127448 = true; set(d_60238, NM(1067), Value(t127448), SITE(86428)); t127448; });
(void)(co_await Each{({ const Value t127449 = o_60236; ({ const Value t127450[] = {TX(1112), Value(2.2)}; invoke(t127449, NM(1066), SITE(86429), t127450, uint32_t(2)); }); })});
(void)({ const bool t127451 = true; set(d_60238, NM(499), Value(t127451), SITE(86430)); t127451; });
(void)({ const bool t127452 = false; set(d_60238, NM(1069), Value(t127452), SITE(86431)); t127452; });
double t_60239 = 90.0;
Value buy2_60240 = ({ const Value t127453 = S37_60235; ({ const Value t127454[] = {({ const Value t127455 = o_60236; ({ const Value t127456[] = {({ const Value t127457 = S37_60235; ({ const Value t127458[] = {Value(16.0), Value(40.0)}; invoke(t127457, NM(146), SITE(86432), t127458, uint32_t(2)); }); })}; invoke(t127455, NM(388), SITE(86433), t127456, uint32_t(1)); }); })}; invoke(t127453, NM(343), SITE(86434), t127454, uint32_t(1)); }); });
while (((t_60239 > 0.0) && !truthy(get(buy2_60240, NM(1004), SITE(86435))))) {
{
Value s2_60241 = ({ const Value t127459 = S37_60235; ({ const Value t127460[] = {Value(2.0), Value(6.0)}; invoke(t127459, NM(146), SITE(86436), t127460, uint32_t(2)); }); });
(void)(t_60239 = (t_60239 - num(s2_60241)));
Value m3_60242 = ({ const Value t127461 = S37_60235; ({ const Value t127462[] = {TX(210), TX(6973), TX(2797), TX(4476), TX(2827), (truthy(({ const Value t127463 = S37_60235; ({ const Value t127464[] = {Value(0.3)}; invoke(t127463, NM(254), SITE(86437), t127464, uint32_t(1)); }); })) ? TX(6974) : TX(210))}; invoke(t127461, NM(1063), SITE(86438), t127462, uint32_t(6)); }); });
(void)({ const bool t127465 = equal(m3_60242, TX(2797)); set(d_60238, NM(919), Value(t127465), SITE(86439)); t127465; });
(void)({ const double t127466 = (equal(m3_60242, TX(4476)) ? 1.0 : 0.0); set(d_60238, NM(916), Value(t127466), SITE(86440)); t127466; });
if (equal(m3_60242, TX(6973))) {
(void)({ const Value t127467[] = {S37_60235, d_60238}; call(G.bark_1497, undefined, t127467, uint32_t(2)); });
}
if (equal(m3_60242, TX(2827))) {
(void)({ const Value t127468 = S37_60235; ({ const Value t127469[] = {TX(1477), Value((-24.0)), d_60238}; invoke(t127468, NM(1048), SITE(86441), t127469, uint32_t(3)); }); });
}
if (equal(m3_60242, TX(6974))) {
(void)({ const Value t127470 = S37_60235; ({ const Value t127471[] = {TX(6974), Value((-18.0)), d_60238}; invoke(t127470, NM(1048), SITE(86442), t127471, uint32_t(3)); }); });
}
if (truthy(({ const Value t127472 = S37_60235; ({ const Value t127473[] = {Value(0.4)}; invoke(t127472, NM(254), SITE(86443), t127473, uint32_t(1)); }); }))) {
(void)({ const double t127474 = (-num(get(d_60238, NM(145), SITE(86444)))); set(d_60238, NM(145), Value(t127474), SITE(86445)); t127474; });
}
(void)(co_await Each{({ const Value t127475 = S37_60235; ({ const Value t127476[] = {s2_60241}; invoke(t127475, NM(1001), SITE(86446), t127476, uint32_t(1)); }); })});
}
}
(void)(co_await Each{({ const Value t127477 = S37_60235; ({ const Value t127478[] = {Value(function(w9339, "", 0, {buy2_60240}, 2)), Value(60.0)}; invoke(t127477, NM(1077), SITE(86447), t127478, uint32_t(2)); }); })});
(void)({ const bool t127479 = false; set(d_60238, NM(919), Value(t127479), SITE(86448)); t127479; });
(void)({ const double t127480 = 0.0; set(d_60238, NM(916), Value(t127480), SITE(86449)); t127480; });
(void)({ const double t127481 = 14.0; set(d_60238, NM(909), Value(t127481), SITE(86450)); t127481; });
(void)({ const Value t127482[] = {S37_60235, d_60238, Value((-20.0))}; call(G.bark_1497, undefined, t127482, uint32_t(3)); });
(void)({ const Value t127483 = S37_60235; ({ const Value t127484[] = {TX(6975), Value((-28.0)), d_60238, Value(1.2)}; invoke(t127483, NM(1048), SITE(86451), t127484, uint32_t(4)); }); });
(void)({ const double t127485 = 1.0; set(o_60236, NM(167), Value(t127485), SITE(86452)); t127485; });
(void)(co_await Each{({ const Value t127486 = o_60236; ({ const Value t127487[] = {get(S37_60235, NM(7), SITE(86453)), get(S37_60235, NM(139), SITE(86454))}; invoke(t127486, NM(1062), SITE(86455), t127487, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t127488 = o_60236; ({ const Value t127489[] = {TX(1112), Value(2.0)}; invoke(t127488, NM(1066), SITE(86456), t127489, uint32_t(2)); }); })});
(void)({ const bool t127491 = ({ const bool t127490 = false; set(d_60238, NM(1067), Value(t127490), SITE(86457)); t127490; }); set(d_60238, NM(499), Value(t127491), SITE(86458)); t127491; });
(void)({ const bool t127492 = true; set(d_60238, NM(1069), Value(t127492), SITE(86459)); t127492; });
(void)(co_await Each{({ const Value t127493 = o_60236; invoke(t127493, NM(581), SITE(86460), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9338(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9338(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44497
static Sleeper g9348(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_60270 = c[0]; 
Value a2_60271 = ({ const Value t127696 = S37_60270; ({ const Value t127697[] = {({ const Value t127698 = S37_60270; ({ const Value t127699[] = {TX(1042), TX(996), TX(1219)}; invoke(t127698, NM(1063), SITE(86615), t127699, uint32_t(3)); }); }), ({ const Value t127700 = S37_60270; ({ const Value t127701[] = {TX(13), TX(9)}; invoke(t127700, NM(1063), SITE(86616), t127701, uint32_t(2)); }); })}; invoke(t127696, NM(1064), SITE(86617), t127697, uint32_t(2)); }); }); Value b_60272 = ({ const Value t127702 = S37_60270; ({ const Value t127703[] = {TX(1555), add(get(S37_60270, NM(7), SITE(86618)), Value(0.6)), add(get(S37_60270, NM(139), SITE(86619)), Value(0.05))}; invoke(t127702, NM(684), SITE(86620), t127703, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t127704 = a2_60271; ({ const Value t127705[] = {get(S37_60270, NM(7), SITE(86621)), get(S37_60270, NM(139), SITE(86622))}; invoke(t127704, NM(1062), SITE(86623), t127705, uint32_t(2)); }); })});
(void)({ const Value t127706 = S37_60270; ({ const Value t127707[] = {TX(2176), Value((-20.0)), a2_60271}; invoke(t127706, NM(1048), SITE(86624), t127707, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t127708 = a2_60271; ({ const Value t127709[] = {TX(1446), Value(6.0), made(SHAPE(231), {Value(1.0)})}; invoke(t127708, NM(1066), SITE(86625), t127709, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t127710 = a2_60271; ({ const Value t127711[] = {TX(1086), Value(2.0)}; invoke(t127710, NM(1066), SITE(86626), t127711, uint32_t(2)); }); })});
(void)({ const Value t127712 = S37_60270; ({ const Value t127713[] = {TX(2176), Value((-20.0)), a2_60271}; invoke(t127712, NM(1048), SITE(86627), t127713, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t127714 = a2_60271; ({ const Value t127715[] = {TX(1446), Value(5.0), made(SHAPE(231), {Value(1.0)})}; invoke(t127714, NM(1066), SITE(86628), t127715, uint32_t(3)); }); })});
if (truthy(({ const Value t127716 = S37_60270; ({ const Value t127717[] = {Value(0.12)}; invoke(t127716, NM(254), SITE(86629), t127717, uint32_t(1)); }); }))) {
{
(void)({ const Value t127718 = S37_60270; ({ const Value t127719[] = {TX(6979), Value((-8.0)), a2_60271}; invoke(t127718, NM(1048), SITE(86630), t127719, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t127720 = a2_60271; ({ const Value t127721[] = {TX(1259), Value(3.0)}; invoke(t127720, NM(1066), SITE(86631), t127721, uint32_t(2)); }); })});
}
}
(void)({ const Value t127722 = S37_60270; ({ const Value t127723[] = {({ const Value t127724 = Value(function(w9349, "", 0, {a2_60271, b_60272}, 0)); call(t127724, undefined, nullptr, uint32_t(0)); })}; invoke(t127722, NM(343), SITE(86632), t127723, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t127725 = a2_60271; invoke(t127725, NM(581), SITE(86633), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9348(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9348(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44852
Value w9381(const Call& c) { (void)c;   const Value S37_60352 = c.fn->held_()[0];  Value b_60367 = c[0]; 
return ({ const Value t128469 = Value(function(w9382, "", 0, {b_60367, S37_60352}, 0)); call(t128469, undefined, nullptr, uint32_t(0)); });
}
// function 45076
Value w9406(const Call& c) { (void)c;   const Value S37_60425 = c.fn->held_()[0];  Value a2_60430 = c[0]; Value i_60431 = c[1]; 
return ({ const Value t128939 = a2_60430; ({ const Value t128940[] = {Value(({ double t128941 = (num(get(S37_60425, NM(7), SITE(87467))) - 1.6); (t128941 + (num(i_60431) * 0.75)); })), ({ Value t128942 = get(S37_60425, NM(139), SITE(87468)); add(t128942, Value((0.05 * double(i32(num(i_60431)) & i32(1.0))))); })}; invoke(t128939, NM(1062), SITE(87469), t128940, uint32_t(2)); }); });
}
// constructor 45835
Value w9426(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_60490 = c[0]; Value o_60491 = c[1]; Value x_60492 = c[2]; Value z_60493 = c[3]; 
(void)({ const Value t129121 = global(NM(51), SITE(87605)); ({ const Value t129122[] = {self, made(SHAPE(1514), {S37_60490, x_60492, z_60493, Value(1.0), TX(70), Value(0.0), Value(({ const Value t129123 = get(S37_60490, NM(1015), SITE(87606)); const Value t129125 = get(t129123, NM(2915), SITE(87607)); const double t129126 = (num(t129125) + 1.0); set(t129123, NM(2915), Value(t129126), SITE(87608)); t129126; }))}), o_60491}; invoke(t129121, NM(454), SITE(87609), t129122, uint32_t(3)); }); });
return self;
}
// start 46314
Value w9482(const Call& c) { (void)c; Value self = c.self;  const Value L3_60670 = c.fn->held_()[0];   
(void)({ const Value t129760 = L3_60670; ({ const Value t129761[] = {TX(1475), Value((-16.0)), self}; invoke(t129760, NM(1048), SITE(88146), t129761, uint32_t(3)); }); });
return undefined;
}
// function 46558
Value w9507(const Call& c) { (void)c;     Value t2_60775 = c[0]; 
return Value(!truthy(get(t2_60775, NM(1543), SITE(88564))));
}
// function 46721
Value w9547(const Call& c) { Globals& G = *now_; (void)c;   Box* zn_60864 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value x_60882 = c.fn->held_()[1]; const Value w_60865 = c.fn->held_()[2];  Value S37_60884 = c[0]; 
return ({ const Value t130483 = ({ const Value t130480 = ({ const Value t130478 = get(S37_60884, NM(975), SITE(88874)); !truthy(t130478) ? t130478 : get(get(S37_60884, NM(975), SITE(88875)), NM(4), SITE(88876)); }); !truthy(t130480) ? t130480 : Value(({ Value t130479 = get(get(S37_60884, NM(975), SITE(88877)), NM(1047), SITE(88878)); equal(t130479, zn_60864->v); })); }); !truthy(t130483) ? t130483 : Value(({ Value t130482 = ({ const Value t130481[] = {Value((num(get(get(S37_60884, NM(975), SITE(88879)), NM(7), SITE(88880))) - num(x_60882)))}; call(G.abs7_1532, undefined, t130481, uint32_t(1)); }); less(t130482, Value((num(add(get(get(S37_60884, NM(975), SITE(88881)), NM(4), SITE(88882)), w_60865)) / 2.0)), 0); })); });
}
// function 46885
Value w9584(const Call& c) { Globals& G = *now_; (void)c;   const Value K_61019 = c.fn->held_()[0];  Value q2_61021 = c[0]; 
return ({ const Value t130789 = K_61019; ({ const Value t130790[] = {({ const Value t130791 = K_61019; ({ const Value t130792[] = {({ const Value t130793[] = {q2_61021}; call(G.hx4_1537, undefined, t130793, uint32_t(1)); })}; invoke(t130791, NM(1014), SITE(89140), t130792, uint32_t(1)); }); })}; invoke(t130789, NM(263), SITE(89141), t130790, uint32_t(1)); }); });
}
// puddle 47065
Value w9609(const Call& c) { Globals& G = *now_; (void)c;     Value K_61148 = c[0]; Value a2_61149 = c[1]; Value x_61150 = c[2]; Value y_61151 = c[3]; Value m3_61152 = c[4]; Value t_61153 = c[5]; 
double u_61154 = ({ Value t130994 = ({ const Value t130990[] = {Value((num(get(a2_61149, NM(153), SITE(89248))) / 4.0))}; call(G.clamp7_1536, undefined, t130990, uint32_t(1)); }); (num(t130994) * num(({ const Value t130991[] = {Value(((({ Value t130993 = ({ const Value t130992 = get(a2_61149, NM(1077), SITE(89249)); !t130992.none() ? t130992 : Value(1000000000.0); }); (num(t130993) - num(get(K_61148, NM(154), SITE(89250)))); }) > (-100000000.0)) ? 1.0 : 0.0))}; call(G.clamp7_1536, undefined, t130991, uint32_t(1)); }))); }); Value P15_61155 = ({ const Value t130995[] = {K_61148, a2_61149, x_61150, y_61151, m3_61152}; call(G.pen2_1554, undefined, t130995, uint32_t(5)); });
(void)({ const Value t130996 = P15_61155; ({ const Value t130997[] = {Value(0.0), Value(0.0), Value((num(({ const Value t130998 = get(a2_61149, NM(198), SITE(89251)); truthy(t130998) ? t130998 : Value(0.35); })) * u_61154)), Value(0.035), ({ const Value t130999 = K_61148; ({ const Value t131000[] = {listed({Value(20.0), Value(26.0), Value(30.0)}), Value(0.4)}; invoke(t130999, NM(263), SITE(89252), t131000, uint32_t(2)); }); })}; invoke(t130996, NM(278), SITE(89253), t130997, uint32_t(5)); }); });
return undefined;
}
// soon2 48655
Value w9706(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value s2_61818 = c.fn->held_()[0]; const Value v_61819 = c.fn->held_()[1]; const Value len2_61820 = c.fn->held_()[2]; const Value cars6_61821 = c.fn->held_()[3];  Value X_61830 = c[0]; Value own9_61831 = c[1]; 
Box* t_61832 = box(Value(99.0));

if (!equal(own9_61831, get(self, NM(511), SITE(90314)))) {
(void)f9707((({ double t132494 = ({ double t132493 = (num(X_61830) - num(s2_61818)); (t132493 * Jsign(num(({ const Value t132492 = v_61819; truthy(t132492) ? t132492 : Value(1.0); })))); }); (t132494 - (num(len2_61820) / 2.0)); }) - 1.2), Value(std::fabs(num(v_61819))), len2_61820, t_61832);
}
for (Walk t132495(cars6_61821); t132495.next();) { Value o_61838 = t132495.now();
if (((!truthy(get(o_61838, NM(553), SITE(90315))) && equal(Value((less(get(o_61838, NM(145), SITE(90316)), Value(0.0), 1) && less(({ const Value t132496 = get(o_61838, NM(54), SITE(90317)); truthy(t132496) ? t132496 : Value(0.0); }), Value((-0.5)), 1))), own9_61831)) && (std::fabs((num(get(o_61838, NM(78), SITE(90318))) - num(X_61830))) < 420.0))) {
(void)({ double t132499 = (({ double t132498 = ({ double t132497 = (num(X_61830) - num(get(o_61838, NM(78), SITE(90319)))); (t132497 * num(get(o_61838, NM(145), SITE(90320)))); }); (t132498 - (num(get(o_61838, NM(59), SITE(90321))) / 2.0)); }) - 1.2); Value t132500 = get(o_61838, NM(188), SITE(90322)); f9707(t132499, t132500, get(o_61838, NM(59), SITE(90323)), t_61832); });
}
}
return t_61832->v;
}
// function 48717
Value w9712(const Call& c) { (void)c;     Value q2_61867 = c[0]; 
return get(q2_61867, NM(139), SITE(90335));
}
// herds 48730
Value w9713(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_61868 = c[0]; Value b_61869 = c[1]; 
Value l_61870 = Value(array());
for (Walk t132515(({ const Value t132516 = get(self, NM(942), SITE(90336)); invoke(t132516, NM(1333), SITE(90337), nullptr, uint32_t(0)); })); t132515.next();) { Value g_61871 = t132515.now();
if (truthy(({ const Value t132521 = ({ const Value t132519 = ({ const Value t132517 = get(g_61871, NM(136), SITE(90338)); truthy(t132517) ? t132517 : get(g_61871, NM(1631), SITE(90339)); }); !truthy(t132519) ? t132519 : Value(less(({ Value t132518 = get(g_61871, NM(78), SITE(90340)); add(t132518, get(g_61871, NM(371), SITE(90341))); }), a2_61868, 1)); }); !truthy(t132521) ? t132521 : Value(less(Value(({ Value t132520 = get(g_61871, NM(78), SITE(90342)); (num(t132520) - num(get(g_61871, NM(371), SITE(90343)))); })), b_61869, 0)); }))) {
(void)({ const Value t132522 = l_61870; ({ const Value t132523[] = {made(SHAPE(1564), {get(g_61871, NM(78), SITE(90344)), get(g_61871, NM(371), SITE(90345)), get(g_61871, NM(136), SITE(90346)), get(g_61871, NM(1631), SITE(90347)), Value(true)})}; invoke(t132522, NM(2), SITE(90348), t132523, uint32_t(1)); }); });
}
}
return l_61870;
}
// bottles 48976
Value w9742(const Call& c) { Globals& G = *now_; (void)c;      
return G.bottles_1795;
}
// dog 48988
Value w9754(const Call& c) { Globals& G = *now_; (void)c;      
return G.dog_1814;
}
// tins 49021
Value w9787(const Call& c) { Globals& G = *now_; (void)c;      
return G.tins_1811;
}
// function 49216
Value w9830(const Call& c) { (void)c;   const Value o_62002 = c.fn->held_()[0]; const Value u_62009 = c.fn->held_()[1];   
return Value((num(add(o_62002, u_62009)) - 0.2));
}
// soft42 49287
Value f9851(Value h4_62106, double r_62107, double long4_62108) { 
double a2_62109 = (less(({ const Value t132988[] = {Value(20.0)}; call(h4_62106, undefined, t132988, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); double b_62110 = (less(({ const Value t132989[] = {Value(21.0)}; call(h4_62106, undefined, t132989, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0);
return listed({Value(0.0), Value(0.0), Value((r_62107 * 0.74)), Value(((r_62107 * 0.74) * long4_62108)), Value(((a2_62109 * r_62107) * (0.3 + (0.3 * num(({ const Value t132990[] = {Value(22.0)}; call(h4_62106, undefined, t132990, uint32_t(1)); })))))), Value((((b_62110 * r_62107) * long4_62108) * (0.42 + (0.2 * num(({ const Value t132991[] = {Value(23.0)}; call(h4_62106, undefined, t132991, uint32_t(1)); })))))), Value((r_62107 * (0.42 + (0.2 * num(({ const Value t132992[] = {Value(24.0)}; call(h4_62106, undefined, t132992, uint32_t(1)); })))))), Value(((r_62107 * long4_62108) * (0.36 + (0.2 * num(({ const Value t132993[] = {Value(25.0)}; call(h4_62106, undefined, t132993, uint32_t(1)); })))))), Value((((-a2_62109) * r_62107) * (0.35 + (0.3 * num(({ const Value t132994[] = {Value(26.0)}; call(h4_62106, undefined, t132994, uint32_t(1)); })))))), Value(((((-b_62110) * r_62107) * long4_62108) * (0.4 + (0.25 * num(({ const Value t132995[] = {Value(27.0)}; call(h4_62106, undefined, t132995, uint32_t(1)); })))))), Value((r_62107 * (0.36 + (0.22 * num(({ const Value t132996[] = {Value(28.0)}; call(h4_62106, undefined, t132996, uint32_t(1)); })))))), Value(((r_62107 * long4_62108) * (0.34 + (0.2 * num(({ const Value t132997[] = {Value(29.0)}; call(h4_62106, undefined, t132997, uint32_t(1)); })))))), Value((((a2_62109 * r_62107) * 0.2) * num(({ const Value t132998[] = {Value(30.0)}; call(h4_62106, undefined, t132998, uint32_t(1)); })))), Value(((((-b_62110) * r_62107) * long4_62108) * (0.75 + (0.15 * num(({ const Value t132999[] = {Value(31.0)}; call(h4_62106, undefined, t132999, uint32_t(1)); })))))), Value((r_62107 * 0.3)), Value(((r_62107 * long4_62108) * 0.26))});
}
// function 51984
Value w10043(const Call& c) { (void)c;     Value q2_63399 = c[0]; 
return Value((equal(get(q2_63399, NM(164), SITE(92229)), Value(0.0)) && !truthy(get(q2_63399, NM(208), SITE(92230)))));
}
// P15 52316
Value w10079(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_63544 = c.fn->held_()[0]; const Value e_63545 = c.fn->held_()[1];  Value col_63555 = c[0]; 
return ({ const Value t136066 = self; ({ const Value t136067[] = {K_63544, get(e_63545, NM(139), SITE(92570)), col_63555}; invoke(t136066, NM(297), SITE(92571), t136067, uint32_t(3)); }); });
}
// parasol 52518
Value w10091(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_63624 = c[0]; Value e_63625 = c[1]; Value c2_63626 = c[2]; Value P15_63627 = c[3]; Value t_63628 = c[4]; 
(void)({ const Value t136311 = c2_63626; ({ const Value t136312[] = {Value(((num(t_63628) * num(get(e_63625, NM(685), SITE(92719)))) * 0.6))}; invoke(t136311, NM(650), SITE(92720), t136312, uint32_t(1)); }); });
(void)({ const Value t136313 = c2_63626; const Value t136315 = get(t136313, NM(183), SITE(92721)); const double t136316 = (num(t136315) * 1.5); set(t136313, NM(183), Value(t136316), SITE(92722)); t136316; });
(void)({ const Value t136317 = c2_63626; invoke(t136317, NM(180), SITE(92723), nullptr, uint32_t(0)); });
(void)({ const Value t136318 = c2_63626; ({ const Value t136319[] = {Value(0.0), Value(0.4)}; invoke(t136318, NM(187), SITE(92724), t136319, uint32_t(2)); }); });
(void)({ const Value t136320 = c2_63626; ({ const Value t136321[] = {Value(0.0), Value((-1.7))}; invoke(t136320, NM(186), SITE(92725), t136321, uint32_t(2)); }); });
(void)({ const Value t136322 = c2_63626; invoke(t136322, NM(184), SITE(92726), nullptr, uint32_t(0)); });
(void)({ const Value t136323[] = {c2_63626, Value(1.25), Value(0.55)}; call(G.awning_1743, undefined, t136323, uint32_t(3)); });
(void)({ const Value t136325 = ({ const Value t136324[] = {(less(get(e_63625, NM(1132), SITE(92727)), Value(0.5), 0) ? listed({Value(196.0), Value(74.0), Value(58.0)}) : listed({Value(206.0), Value(184.0), Value(120.0)}))}; call(P15_63627, undefined, t136324, uint32_t(1)); }); set(c2_63626, NM(27), t136325, SITE(92728)); t136325; });
(void)({ const Value t136326 = c2_63626; invoke(t136326, NM(182), SITE(92729), nullptr, uint32_t(0)); });
(void)({ const Value t136327 = c2_63626; invoke(t136327, NM(184), SITE(92730), nullptr, uint32_t(0)); });
return undefined;
}
// cut 53208
Value w10149(const Call& c) { (void)c;     Value dx_63950 = c[0]; Value dy_63951 = c[1]; Value max12_63952 = c[2]; 
return Value(Jmin(1.0, (num(max12_63952) / ({ const double t137385 = Jhypot(num(dx_63950), num(dy_63951)); truthy(t137385) ? t137385 : 1.0; }))));
}
// function 54402
Value w10245(const Call& c) { (void)c;   const Value s2_64968 = c.fn->held_()[0]; const Value R5_64969 = c.fn->held_()[1];  Value p2_64971 = c[0]; 
return ({ const Value t139139 = p2_64971; ({ const Value t139140[] = {({ const Value t139141 = get(s2_64968, NM(262), SITE(95033)); !t139141.none() ? t139141 : Value(1.0); }), Value(function(w10246, "", 0, {p2_64971, R5_64969, s2_64968}, 2))}; invoke(t139139, NM(1126), SITE(95034), t139140, uint32_t(2)); }); });
}
// function 55167
Value w10334(const Call& c) { (void)c;   const Value hx7_65233 = c.fn->held_()[0]; const Value G17_65229 = c.fn->held_()[1]; const Value hy2_65234 = c.fn->held_()[2]; const Value f3_65237 = c.fn->held_()[3];  Value p2_65238 = c[0]; 
return ({ const Value t139999 = p2_65238; ({ const Value t140000[] = {Value((-num(hx7_65233))), Value((num(get(G17_65229, NM(158), SITE(95487))) - num(hy2_65234))), f3_65237}; invoke(t139999, NM(458), SITE(95488), t140000, uint32_t(3)); }); });
}
// frac_ 58275
Value w10540(const Call& c) { (void)c;     Value x_66294 = c[0]; 
return Value((num(x_66294) - std::floor(num(x_66294))));
}
// cograil 63244
Value w10572(const Call& c) { Globals& G = *now_; (void)c;     Value K_66541 = c[0]; Value i_66542 = c[1]; Value T5_66543 = c[2]; 
Value R5_66544 = ({ const Value t142750[] = {K_66541}; call(G.river3_2033, undefined, t142750, uint32_t(1)); }); Value z0_66545 = (truthy(R5_66544) ? Value(Jmax(300.0, num(add(({ const Value t142751[] = {get(K_66541, NM(150), SITE(97168)), get(i_66542, NM(78), SITE(97169))}; call(G.far2_543, undefined, t142751, uint32_t(2)); }), Value(26.0))))) : get(i_66542, NM(139), SITE(97170))); double d_66546 = (less(({ const Value t142752 = T5_66543; ({ const Value t142753[] = {Value(1.0)}; invoke(t142752, NM(158), SITE(97171), t142753, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_66547 = 26.0; Value l_66549 = Value(array());
Value head6_66550 = null;
{ double e_66559 = 0.0;
for (; (e_66559 <= n3_66547); (e_66559 = (e_66559 + 1.0))) {
(void)({ const Value t142755 = l_66549; ({ const Value t142756[] = {f10573(Value((e_66559 / n3_66547)), z0_66545, i_66542, d_66546, K_66541)}; invoke(t142755, NM(2), SITE(97172), t142756, uint32_t(1)); }); });
} }
const Value t142757 = K_66541; needObject(t142757); Value c2_66551 = get(t142757, NM(160), SITE(97173));
double top3_66552 = 1000000000.0; bool on13_66553 = false;
(void)({ const Value t142758 = c2_66551; invoke(t142758, NM(180), SITE(97174), nullptr, uint32_t(0)); });
for (Walk t142759(l_66549); t142759.next();) { const Value t142760 = listOf(t142759.now()); Value x_66560 = element(t142760, 0.0); Value y_66561 = element(t142760, 1.0);
{
if (less(y_66561, Value((top3_66552 + 0.5)), 0)) {
{
(void)({ const Value t142761 = c2_66551; const Value t142762 = element(t142761, (on13_66553 ? TX(116) : TX(117))); ({ const Value t142763[] = {x_66560, y_66561}; call(t142762, t142761, t142763, uint32_t(2)); }); });
(void)(on13_66553 = true);
(void)(head6_66550 = ({ const Value t142764 = l_66549; ({ const Value t142765[] = {Value(function(w10574, "", 1, {x_66560}, 2))}; invoke(t142764, NM(381), SITE(97175), t142765, uint32_t(1)); }); }));
(void)(top3_66552 = Jmin(top3_66552, num(y_66561)));
}
} else {
(void)(on13_66553 = false);
}
}
}
if ((({ Value t142766 = element(element(l_66549, 0.0), 1.0); (num(t142766) - top3_66552); }) < 14.0)) {
return undefined;
}
(void)({ const Value t142769 = ({ const Value t142767 = T5_66543; ({ const Value t142768[] = {listed({Value(170.0), Value(158.0), Value(140.0)})}; invoke(t142767, NM(270), SITE(97176), t142768, uint32_t(1)); }); }); set(c2_66551, NM(179), t142769, SITE(97177)); t142769; });
(void)({ const double t142770 = 1.6; set(c2_66551, NM(183), Value(t142770), SITE(97178)); t142770; });
(void)({ const Value t142771 = c2_66551; invoke(t142771, NM(184), SITE(97179), nullptr, uint32_t(0)); });
if (truthy(head6_66550)) {
{
Value P15_66563 = ({ Value t142773 = ({ Obj* t142772 = object(4); copyInto(t142772, T5_66543); t142772->put(NM(114), element(head6_66550, 0.0)); t142772->put(NM(8), element(head6_66550, 1.0)); t142772->put(NM(265), Value(Jmax(num(element(head6_66550, 2.0)), 0.5))); Value{t142772}; }); f139(K_66541, t142773, made(SHAPE(231), {Value(d_66546)})); });
(void)({ const Value t142774 = P15_66563; ({ const Value t142775[] = {Value((-4.0)), Value((-0.6)), Value(20.0), Value(5.0), Value(4.4), listed({Value(206.0), Value(196.0), Value(176.0)}), listed({Value(122.0), Value(84.0), Value(68.0)}), Value(0.0), Value(1.0)}; invoke(t142774, NM(96), SITE(97180), t142775, uint32_t(9)); }); });
(void)({ const Value t142776 = P15_66563; ({ const Value t142777[] = {Value((-1.0)), Value(1.2), Value(4.0), Value(1.0), Value(4.6), Value(0.0), Value(2.4), Value(2.0), get(i_66542, NM(137), SITE(97181))}; invoke(t142776, NM(284), SITE(97182), t142777, uint32_t(9)); }); });
}
}
double u_66554 = ((std::sin(num(({ double t142778 = (num(get(K_66541, NM(154), SITE(97183))) * 0.035); add(Value(t142778), get(i_66542, NM(137), SITE(97184))); }))) + 1.0) / 2.0);
if ((less(get(K_66541, NM(133), SITE(97185)), Value(7.0), 1) && less(get(K_66541, NM(133), SITE(97186)), Value(21.0), 0))) {
for (Walk t142779(listed({Value((0.04 + (0.92 * u_66554))), Value((0.96 - (0.92 * u_66554)))})); t142779.next();) { Value v_66564 = t142779.now();
{
const Value t142780 = listOf(f10573(v_66564, z0_66545, i_66542, d_66546, K_66541)); Value x_66565 = element(t142780, 0.0); Value y_66566 = element(t142780, 1.0); Value m3_66567 = element(t142780, 2.0); const Value t142781 = listOf(f10573(Value(Jmin(1.0, num(add(v_66564, Value(0.03))))), z0_66545, i_66542, d_66546, K_66541)); Value x2_66568 = element(t142781, 0.0); Value y2_66569 = element(t142781, 1.0);
bool hid_66570 = false;
{ double q2_66574 = 0.0;
for (; ({ double t142783 = q2_66574; (t142783 < (num(v_66564) * n3_66547)); }); (q2_66574 = (q2_66574 + 1.0))) {
if (({ Value t142784 = element(element(l_66549, q2_66574), 1.0); less(t142784, Value((num(y_66566) - 1.0)), 0); })) {
(void)(hid_66570 = true);
}
} }
if (hid_66570) {
continue;
}
double a2_66571 = ({ double t142785 = (num(y2_66569) - num(y_66566)); std::atan2(t142785, (num(x2_66568) - num(x_66565))); }); double W9_66572 = Jmax(6.0, (17.0 * num(m3_66567))); double H6_66573 = Jmax(2.4, (4.0 * num(m3_66567)));
(void)({ const Value t142786 = c2_66551; invoke(t142786, NM(35), SITE(97187), nullptr, uint32_t(0)); });
(void)({ const Value t142787 = c2_66551; ({ const Value t142788[] = {x_66565, Value((num(y_66566) - 0.5))}; invoke(t142787, NM(201), SITE(97188), t142788, uint32_t(2)); }); });
(void)({ const Value t142789 = c2_66551; ({ const Value t142790[] = {Value(((std::fabs(a2_66571) > (M_PI / 2.0)) ? (a2_66571 + M_PI) : a2_66571))}; invoke(t142789, NM(650), SITE(97189), t142790, uint32_t(1)); }); });
(void)({ const Value t142793 = ({ const Value t142791 = T5_66543; ({ const Value t142792[] = {listed({Value(186.0), Value(54.0), Value(46.0)})}; invoke(t142791, NM(270), SITE(97190), t142792, uint32_t(1)); }); }); set(c2_66551, NM(27), t142793, SITE(97191)); t142793; });
(void)({ const Value t142794 = c2_66551; ({ const Value t142795[] = {Value(((-W9_66572) / 2.0)), Value((-H6_66573)), Value(W9_66572), Value(H6_66573)}; invoke(t142794, NM(46), SITE(97192), t142795, uint32_t(4)); }); });
(void)({ const Value t142804 = ({ const Value t142796 = K_66541; ({ const Value t142797[] = {({ const Value t142798 = K_66541; ({ const Value t142799[] = {({ const Value t142800 = get(K_66541, NM(192), SITE(97193)); ({ const Value t142801[] = {listed({Value(84.0), Value(98.0), Value(108.0)})}; invoke(t142800, NM(297), SITE(97194), t142801, uint32_t(1)); }); }), G.WARM4_460, Value((0.8 * num(({ const Value t142802 = get(K_66541, NM(192), SITE(97195)); ({ const Value t142803[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t142802, NM(132), SITE(97196), t142803, uint32_t(4)); }); }))))}; invoke(t142798, NM(264), SITE(97197), t142799, uint32_t(3)); }); })}; invoke(t142796, NM(263), SITE(97198), t142797, uint32_t(1)); }); }); set(c2_66551, NM(27), t142804, SITE(97199)); t142804; });
{ double e_66575 = 0.0;
for (; (e_66575 < 7.0); (e_66575 = (e_66575 + 1.0))) {
(void)({ const Value t142806 = c2_66551; ({ const Value t142807[] = {Value((((-0.45) + (e_66575 * 0.13)) * W9_66572)), Value(((-H6_66573) * 0.8)), Value((W9_66572 * 0.1)), Value((H6_66573 * 0.38))}; invoke(t142806, NM(46), SITE(97200), t142807, uint32_t(4)); }); });
} }
(void)({ const Value t142808 = get(T5_66543, NM(49), SITE(97201)); set(c2_66551, NM(179), t142808, SITE(97202)); t142808; });
(void)({ const double t142809 = 0.7; set(c2_66551, NM(183), Value(t142809), SITE(97203)); t142809; });
(void)({ const Value t142810 = c2_66551; ({ const Value t142811[] = {Value(((-W9_66572) / 2.0)), Value((-H6_66573)), Value(W9_66572), Value(H6_66573)}; invoke(t142810, NM(389), SITE(97204), t142811, uint32_t(4)); }); });
(void)({ const Value t142812 = c2_66551; invoke(t142812, NM(40), SITE(97205), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// function 63316
Value w10578(const Call& c) { (void)c;     Value v2_66600 = c[0]; 
return Value((num(v2_66600) * 0.93));
}
// lift6 63506
double f10592(Value x_66738, Value a2_66730, double flat11_66733, Value w_66731, Value h4_66732, Value i_66723) { Globals& G = *now_; 
double d_66739 = ({ double t143318 = Jmax(0.0, (std::fabs((num(x_66738) - num(a2_66730))) - flat11_66733)); (t143318 / (num(w_66731) - flat11_66733)); }); double n3_66740 = Jmin(1.0, (d_66739 * 6.0));
return ({ double t143320 = ((num(h4_66732) * (0.98 - (0.98 * Jpow(d_66739, 1.15)))) - 8.0); (t143320 + ((n3_66740 * (1.0 - d_66739)) * ((9.0 * num(({ const Value t143319[] = {get(i_66723, NM(137), SITE(97488)), add(a2_66730, Value(200.0)), Value((num(x_66738) / 13.0))}; call(G.noise_261, undefined, t143319, uint32_t(3)); }))) - 4.0))); });
}
// way3 63604
Value f10601(double e_66797, double v_66798, Value o_66799, Value M7_66785) { Globals& G = *now_; 
Value a2_66800 = element(M7_66785, e_66797); Value b_66801 = element(M7_66785, (e_66797 + 1.0)); double k_66802 = (1.0 - v_66798);
return listed({Value(({ double t143526 = ({ double t143522 = (num(get(a2_66800, NM(7), SITE(97651))) * k_66802); (t143522 + (num(get(b_66801, NM(7), SITE(97652))) * v_66798)); }); (t143526 + (num(o_66799) * num(({ const Value t143523[] = {Value(({ Value t143524 = get(a2_66800, NM(4), SITE(97653)); (num(t143524) * num(get(a2_66800, NM(265), SITE(97654)))); })), Value(({ Value t143525 = get(b_66801, NM(4), SITE(97655)); (num(t143525) * num(get(b_66801, NM(265), SITE(97656)))); })), Value(v_66798)}; call(G.mix3_257, undefined, t143523, uint32_t(3)); })))); })), ({ Value t143533 = ({ const Value t143527[] = {Value(({ Value t143529 = get(a2_66800, NM(8), SITE(97657)); (num(t143529) - ({ Value t143528 = get(a2_66800, NM(203), SITE(97658)); (num(t143528) * num(get(a2_66800, NM(265), SITE(97659)))); })); })), Value(({ Value t143531 = get(b_66801, NM(8), SITE(97660)); (num(t143531) - ({ Value t143530 = get(b_66801, NM(203), SITE(97661)); (num(t143530) * num(get(b_66801, NM(265), SITE(97662)))); })); })), Value(v_66798)}; call(G.mix3_257, undefined, t143527, uint32_t(3)); }); add(t143533, Value(((((4.0 * v_66798) * k_66802) * 2.2) * num(({ const Value t143532[] = {get(a2_66800, NM(265), SITE(97663)), get(b_66801, NM(265), SITE(97664)), Value(v_66798)}; call(G.mix3_257, undefined, t143532, uint32_t(3)); }))))); })});
}
// function 63800
Value w10627(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_66930 = c.fn->held_()[0];  Value p_66934 = c[0]; 
return Value(!truthy(({ const Value t143772[] = {K2_66930, get(p_66934, NM(114), SITE(97829)), Value(9.0)}; call(G.room2_2063, undefined, t143772, uint32_t(3)); })));
}
// function 64310
Value w10698(const Call& c) { (void)c;     Value R6_67276 = c[0]; 
return ({ const Value t144621 = get(R6_67276, NM(1044), SITE(98319)); truthy(t144621) ? t144621 : Value(0.0); });
}
// function 64786
Value w10742(const Call& c) { (void)c;     Value e_67401 = c[0]; 
return Value(less(get(e_67401, NM(358), SITE(98475)), Value(0.5), 1));
}
// pen4 65730
Value w10837(const Call& c) { (void)c;     Value K_67804 = c[0]; Value x_67805 = c[1]; Value y_67806 = c[2]; Value m3_67807 = c[3]; Value ink2_67808 = c[4]; Value t145711 = c[5]; if (t145711.undef()) t145711 = Value(1.0); Value dir_67809 = t145711; 
const Value t145712 = K_67804; needObject(t145712); Value c2_67810 = get(t145712, NM(160), SITE(99024)); Value X_67811 = Value(function(w10838, "X", 1, {x_67805, m3_67807, dir_67809}, 2)); Value Y_67812 = Value(function(w10839, "Y", 1, {y_67806, m3_67807}, 2));
return made(SHAPE(1679), {X_67811, Y_67812, m3_67807, ink2_67808, dir_67809, Value(function(w10840, "area", 2, {c2_67810, X_67811, Y_67812, ink2_67808, x_67805, m3_67807, dir_67809, y_67806}, 0)), Value(function(w10841, "lines", 3, {c2_67810, X_67811, Y_67812, ink2_67808, x_67805, m3_67807, dir_67809, y_67806}, 0)), Value(function(w10842, "box", 6, {}, 0)), Value(function(w10843, "disc", 5, {c2_67810, X_67811, Y_67812, m3_67807, ink2_67808, x_67805, dir_67809, y_67806}, 0)), Value(function(w10844, "text", 5, {m3_67807, K_67804, c2_67810, X_67811, Y_67812, x_67805, dir_67809, y_67806}, 0))});
}
// set4 65819
Value w10850(const Call& c) { (void)c;     Value n3_67878 = c[0]; Value f3_67879 = c[1]; 
return ({ const Value t145846 = global(NM(175), SITE(99109)); ({ const Value t145847[] = {made(SHAPE(12), {n3_67878}), Value(function(w10851, "", 2, {f3_67879}, 2))}; invoke(t145846, NM(131), SITE(99110), t145847, uint32_t(2)); }); });
}
// pinyon 65930
Value w10874(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t145975[] = {Value(6.0), G.pinyon_2183}; call(G.set4_2170, undefined, t145975, uint32_t(2)); });
}
// function 65944
Value w10876(const Call& c) { (void)c;   const Value a2_67985 = c.fn->held_()[0]; const Value b_67986 = c.fn->held_()[1]; const Value n3_67987 = c.fn->held_()[2]; const Value y02_67988 = c.fn->held_()[3]; const Value y12_67989 = c.fn->held_()[4];  Value __67990 = c[0]; Value i_67991 = c[1]; 
return glue({TX(260), ({ const Value t145982 = add(a2_67985, Value(({ double t145981 = ({ double t145980 = (num(b_67986) - num(a2_67985)); (t145980 * num(add(i_67991, Value(1.0)))); }); (t145981 / num(add(n3_67987, Value(1.0)))); }))); ({ const Value t145983[] = {Value(2.0)}; invoke(t145982, NM(195), SITE(99139), t145983, uint32_t(1)); }); }), TX(231), y02_67988, TX(1709), y12_67989});
}
// d 66930
Value f10931(Value q2_68379, Value K_68363, Value z_68365) { Globals& G = *now_; 
return ({ const Value t147419 = K_68363; ({ const Value t147420[] = {({ const Value t147421 = K_68363; ({ const Value t147422[] = {({ const Value t147423 = K_68363; ({ const Value t147424[] = {({ const Value t147425 = K_68363; ({ const Value t147426[] = {z_68365, ({ const Value t147427 = get(K_68363, NM(192), SITE(100046)); ({ const Value t147428[] = {({ const Value t147429 = K_68363; ({ const Value t147430[] = {q2_68379}; invoke(t147429, NM(1511), SITE(100047), t147430, uint32_t(1)); }); })}; invoke(t147427, NM(297), SITE(100048), t147428, uint32_t(1)); }); })}; invoke(t147425, NM(313), SITE(100049), t147426, uint32_t(2)); }); }), get(get(K_68363, NM(192), SITE(100050)), NM(79), SITE(100051)), Value((0.3 * num(get(get(K_68363, NM(192), SITE(100052)), NM(224), SITE(100053)))))}; invoke(t147423, NM(264), SITE(100054), t147424, uint32_t(3)); }); }), G.BLACK8_2160, Value(0.02)}; invoke(t147421, NM(264), SITE(100055), t147422, uint32_t(3)); }); })}; invoke(t147419, NM(263), SITE(100056), t147420, uint32_t(1)); }); });
}
// mat5 67506
Value f10995(Value q2_68712, Value K_68700, Value T5_68703) { 
return ({ const Value t148385 = K_68700; ({ const Value t148386[] = {({ const Value t148387 = T5_68703; ({ const Value t148388[] = {q2_68712}; invoke(t148387, NM(794), SITE(100714), t148388, uint32_t(1)); }); })}; invoke(t148385, NM(263), SITE(100715), t148386, uint32_t(1)); }); });
}
// function 67589
Value w11015(const Call& c) { (void)c;   const Value k_68809 = c.fn->held_()[0];  Value R5_68811 = c[0]; 
return Value((truthy(element(R5_68811, k_68809)) ? 1.0 : 0.0));
}
// floors 68000
Value w11042(const Call& c) { (void)c;     Value K_68912 = c[0]; Value P15_68913 = c[1]; Value a2_68914 = c[2]; Value b_68915 = c[3]; Value w_68916 = c[4]; Value h4_68917 = c[5]; Value t148617 = c[6]; if (t148617.undef()) t148617 = Value(3.5); Value fl_68918 = t148617; 
if ((({ Value t148618 = get(P15_68913, NM(265), SITE(100762)); (num(t148618) * num(fl_68918)); }) < 1.6)) {
(void)(fl_68918 = Value((num(fl_68918) * 2.0)));
}
const Value t148619 = K_68912; needObject(t148619); Value c2_68919 = get(t148619, NM(160), SITE(100763)); double q2_68920 = (1.15 * num(fl_68918)); double n3_68921 = Jmax(1.0, Jround(((num(w_68916) - 1.2) / q2_68920))); double d_68922 = ((num(w_68916) - 1.2) / n3_68921); bool far7_68923 = ((d_68922 * num(get(P15_68913, NM(265), SITE(100764)))) < 3.0);
(void)({ const Value t148622 = ({ const Value t148620 = K_68912; ({ const Value t148621[] = {listed({Value(22.0), Value(30.0), Value(40.0)}), Value(((far7_68923 ? 0.3 : 0.42) * (0.4 + (0.6 * num(get(get(K_68912, NM(192), SITE(100765)), NM(293), SITE(100766)))))))}; invoke(t148620, NM(263), SITE(100767), t148621, uint32_t(2)); }); }); set(c2_68919, NM(27), t148622, SITE(100768)); t148622; });
{ Value y_68924 = add(b_68915, fl_68918);
for (; ({ Value t148625 = y_68924; less(t148625, Value((num(add(b_68915, h4_68917)) - 1.0)), 0); }); (void)(y_68924 = ({ Value t148623 = y_68924; add(t148623, fl_68918); }))) {
{
Value v_68925 = ({ const Value t148626 = P15_68913; ({ const Value t148627[] = {Value(({ Value t148628 = y_68924; (num(t148628) - (num(fl_68918) * 0.16)); }))}; invoke(t148626, NM(271), SITE(100769), t148627, uint32_t(1)); }); }); double H6_68926 = ({ double t148629 = (num(fl_68918) * 0.52); (t148629 * num(get(P15_68913, NM(265), SITE(100770)))); });
(void)({ const Value t148630 = c2_68919; invoke(t148630, NM(180), SITE(100771), nullptr, uint32_t(0)); });
if (far7_68923) {
(void)({ const Value t148631 = c2_68919; ({ const Value t148632[] = {Value(({ Value t148637 = ({ const Value t148633 = P15_68913; ({ const Value t148634[] = {add(a2_68914, Value(0.6))}; invoke(t148633, NM(114), SITE(100772), t148634, uint32_t(1)); }); }); Jmin(num(t148637), num(({ const Value t148635 = P15_68913; ({ const Value t148636[] = {Value((num(add(a2_68914, w_68916)) - 0.6))}; invoke(t148635, NM(114), SITE(100773), t148636, uint32_t(1)); }); }))); })), v_68925, Value(({ double t148638 = (num(w_68916) - 1.2); (t148638 * num(get(P15_68913, NM(265), SITE(100774)))); })), Value(H6_68926)}; invoke(t148631, NM(245), SITE(100775), t148632, uint32_t(4)); }); });
} else {
{ double e_68927 = 0.0;
for (; (e_68927 < n3_68921); (e_68927 = (e_68927 + 1.0))) {
(void)({ const Value t148640 = c2_68919; ({ const Value t148641[] = {Value(({ Value t148648 = ({ const Value t148642 = P15_68913; ({ const Value t148643[] = {add(({ Value t148644 = add(a2_68914, Value(0.6)); add(t148644, Value((e_68927 * d_68922))); }), Value((d_68922 * 0.14)))}; invoke(t148642, NM(114), SITE(100776), t148643, uint32_t(1)); }); }); Jmin(num(t148648), num(({ const Value t148645 = P15_68913; ({ const Value t148646[] = {add(({ Value t148647 = add(a2_68914, Value(0.6)); add(t148647, Value((e_68927 * d_68922))); }), Value((d_68922 * 0.86)))}; invoke(t148645, NM(114), SITE(100777), t148646, uint32_t(1)); }); }))); })), v_68925, Value(((d_68922 * 0.72) * num(get(P15_68913, NM(265), SITE(100778))))), Value(H6_68926)}; invoke(t148640, NM(245), SITE(100779), t148641, uint32_t(4)); }); });
} }
}
(void)({ const Value t148649 = c2_68919; invoke(t148649, NM(182), SITE(100780), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 68201
Value w11053(const Call& c) { Globals& G = *now_; (void)c;   const Value p_68970 = c.fn->held_()[0]; const Value T5_68969 = c.fn->held_()[1]; const Value town2_68966 = c.fn->held_()[2];  Value K2_68971 = c[0]; Value P15_68972 = c[1]; 
if (truthy(({ const bool t148715 = (Jmod(num(({ Value t148712 = get(p_68970, NM(141), SITE(100837)); add(t148712, get(T5_68969, NM(266), SITE(100838))); })), 3.0) == 2.0); t148715 ? Value(t148715) : ({ const Value t148714 = town2_68966; !truthy(t148714) ? t148714 : ({ const Value t148713[] = {K2_68971, get(p_68970, NM(114), SITE(100839))}; call(G.atSign_2270, undefined, t148713, uint32_t(2)); }); }); }))) {
{
(void)({ const Value t148716 = P15_68972; ({ const Value t148717[] = {Value(0.0), Value(0.0), Value(1.6), TX(97), get(p_68970, NM(141), SITE(100840))}; invoke(t148716, NM(291), SITE(100841), t148717, uint32_t(5)); }); });
return undefined;
}
}
(void)({ const Value t148718[] = {P15_68972, Value(0.0), Value((-0.1)), Value(({ double t148719 = (truthy(town2_68966) ? 10.0 : 8.0); (t148719 + (3.0 * num(get(p_68970, NM(203), SITE(100842))))); })), Value(double(i32(num(({ Value t148720 = get(p_68970, NM(141), SITE(100843)); add(t148720, get(T5_68969, NM(266), SITE(100844))); }))) & i32(15.0)))}; call(G.palm2_2043, undefined, t148718, uint32_t(5)); });
if (truthy(({ const Value t148722 = ({ const Value t148721 = town2_68966; !truthy(t148721) ? t148721 : Value(less(get(get(K2_68971, NM(192), SITE(100845)), NM(224), SITE(100846)), Value(0.02), 1)); }); !truthy(t148722) ? t148722 : Value(!truthy(get(get(K2_68971, NM(152), SITE(100847)), NM(1379), SITE(100848)))); }))) {
(void)({ const Value t148723[] = {K2_68971, P15_68972, Value(function(w11054, "", 2, {p_68970, T5_68969}, 2))}; call(G.alive_1950, undefined, t148723, uint32_t(3)); });
}
return undefined;
}
// people3 69398
Value w11125(const Call& c) { Globals& G = *now_; (void)c;     Value K_69160 = c[0]; Value i_69161 = c[1]; Value z_69162 = c[2]; Value l_69163 = c[3]; 
if (!truthy(({ const Value t148952[] = {K_69160}; call(G.day6_2318, undefined, t148952, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t148953 = l_69163; ({ const Value t148954[] = {Value(function(w11126, "", 2, {K_69160, i_69161, z_69162}, 2))}; invoke(t148953, NM(21), SITE(100996), t148954, uint32_t(1)); }); });
return undefined;
}
// haybarn 70740
Value w11255(const Call& c) { Globals& G = *now_; (void)c;     Value K_70022 = c[0]; Value i_70023 = c[1]; Value T5_70024 = c[2]; 
Value P15_70025 = ({ const Value t151360[] = {K_70022, T5_70024, made(SHAPE(231), {Value((less(({ const Value t151361 = T5_70024; ({ const Value t151362[] = {Value(1.0)}; invoke(t151361, NM(158), SITE(102413), t151362, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2317, undefined, t151360, uint32_t(3)); }); double h4_70026 = (truthy(Jmod(num(get(i_70023, NM(137), SITE(102414))), 3.0)) ? 7.0 : 5.0);

(void)f11256((-15.0), 0.0, 24.0, h4_70026, P15_70025);
(void)({ const Value t151363 = P15_70025; ({ const Value t151364[] = {({ const Value t151367 = ({ const Value t151365 = listed({Value((-17.0)), Value((-8.4)), Value(0.4), Value(9.0), Value(12.0)}); ({ const Value t151366[] = {Value(0.0), Value(4.0)}; invoke(t151365, NM(232), SITE(102415), t151366, uint32_t(2)); }); }); ({ const Value t151368[] = {Value(function(w11257, "", 1, {}, 2))}; invoke(t151367, NM(16), SITE(102416), t151368, uint32_t(1)); }); }), get(P15_70025, NM(269), SITE(102417)), Value(1.6)}; invoke(t151363, NM(276), SITE(102418), t151364, uint32_t(3)); }); });
(void)({ const Value t151369 = P15_70025; ({ const Value t151370[] = {listed({listed({Value((-18.4)), Value(8.2)}), listed({Value((-4.0)), Value(11.4)}), listed({Value(10.4), Value(8.2)}), listed({Value(10.4), Value(7.8)}), listed({Value((-18.4)), Value(7.8)})}), ({ const Value t151371 = P15_70025; ({ const Value t151372[] = {listed({Value(176.0), Value(178.0), Value(172.0)})}; invoke(t151371, NM(279), SITE(102419), t151372, uint32_t(1)); }); })}; invoke(t151369, NM(275), SITE(102420), t151370, uint32_t(2)); }); });
(void)f11256(16.0, 0.0, 14.4, 4.8, P15_70025);
(void)({ const Value t151373 = P15_70025; ({ const Value t151374[] = {listed({listed({Value(15.6), Value(4.6)}), listed({Value(16.4), Value(6.0)}), listed({Value(30.0), Value(6.0)}), listed({Value(30.8), Value(4.6)})}), listed({Value(92.0), Value(122.0), Value(140.0)})}; invoke(t151373, NM(275), SITE(102421), t151374, uint32_t(2)); }); });
{ double e_70036 = 0.0;
for (; (e_70036 < 5.0); (e_70036 = (e_70036 + 1.0))) {
(void)({ const Value t151376 = P15_70025; ({ const Value t151377[] = {Value(((-26.0) + (e_70036 * 1.7))), Value(0.8), Value(0.8), listed({Value(178.0), Value(160.0), Value(92.0)})}; invoke(t151376, NM(262), SITE(102422), t151377, uint32_t(4)); }); });
} }
(void)({ const Value t151378 = K_70022; ({ const Value t151379[] = {made(SHAPE(462), {TX(1614), add(get(i_70023, NM(78), SITE(102423)), Value(12.0)), Value(1.0), Value(0.0), Value(5.4), ({ Value t151380 = G.PAINT_2327; element(t151380, Jmod(num(get(i_70023, NM(137), SITE(102424))), 7.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_70023, NM(139), SITE(102425))) - 1.0)), Value(function(w11258, "", 1, {K_70022, i_70023}, 2))}; invoke(t151378, NM(1513), SITE(102426), t151379, uint32_t(3)); }); });
(void)({ const Value t151381[] = {K_70022, i_70023, Value((num(get(i_70023, NM(139), SITE(102427))) - 1.0)), listed({listed({Value(8.0), made(SHAPE(1715), {TX(951), Value(2.0), Value(1.0)})})})}; call(G.people3_2323, undefined, t151381, uint32_t(4)); });
return undefined;
}
// jetwatchers 71702
Value w11373(const Call& c) { Globals& G = *now_; (void)c;     Value K_70646 = c[0]; Value q2_70647 = c[1]; Value T5_70648 = c[2]; 
Value P15_70649 = f139(K_70646, T5_70648, undefined);
(void)({ const Value t152871[] = {K_70646, q2_70647, Value((-5.0)), TX(639), Value(7.0), TX(7924)}; call(G.lying2_2348, undefined, t152871, uint32_t(6)); });
(void)({ const Value t152872 = P15_70649; ({ const Value t152873[] = {listed({listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.9), Value(1.4)}), listed({Value(2.4), Value(0.0)})})}), get(P15_70649, NM(269), SITE(103391)), Value(1.0)}; invoke(t152872, NM(276), SITE(103392), t152873, uint32_t(3)); }); });
(void)({ const Value t152874 = P15_70649; ({ const Value t152875[] = {Value(1.5), Value(1.4), Value(2.7), Value(1.75), Value(0.2), listed({Value(50.0), Value(50.0), Value(54.0)})}; invoke(t152874, NM(277), SITE(103393), t152875, uint32_t(6)); }); });
(void)({ const Value t152876[] = {K_70646, q2_70647, Value(0.8), made(SHAPE(1719), {Value(1.0), TX(951), Value(1.0)})}; call(G.one4_2343, undefined, t152876, uint32_t(4)); });
(void)({ const Value t152877[] = {K_70646, q2_70647, Value(3.6), made(SHAPE(235), {Value(1.0), TX(950)}), Value(1.0)}; call(G.one4_2343, undefined, t152877, uint32_t(5)); });
(void)({ const Value t152878[] = {K_70646, q2_70647, Value(5.0), made(SHAPE(1346), {Value(1.0), TX(1197)}), Value(2.0)}; call(G.one4_2343, undefined, t152878, uint32_t(5)); });
return undefined;
}
// people4 72138
Value w11425(const Call& c) { (void)c;     Value K_70925 = c[0]; Value i_70926 = c[1]; Value z_70927 = c[2]; Value l_70928 = c[3]; 
if (((less(get(get(K_70925, NM(151), SITE(103848)), NM(134), SITE(103849)), Value(0.3), 1) && !truthy(get(({ Value t153588 = get(K_70925, NM(400), SITE(103850)); element(t153588, get(K_70925, NM(401), SITE(103851))); }), NM(130), SITE(103852)))) || (less(get(get(K_70925, NM(192), SITE(103853)), NM(378), SITE(103854)), Value((-6.0)), 0) && !truthy(get(({ Value t153589 = get(K_70925, NM(400), SITE(103855)); element(t153589, get(K_70925, NM(401), SITE(103856))); }), NM(130), SITE(103857)))))) {
return undefined;
}
(void)({ const Value t153590 = l_70928; ({ const Value t153591[] = {Value(function(w11426, "", 2, {K_70925, i_70926, z_70927}, 2))}; invoke(t153590, NM(21), SITE(103858), t153591, uint32_t(1)); }); });
return undefined;
}
// aloe 73620
Value w11535(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71607 = c[0]; 
double T5_71609 = (0.24 + (0.3 * num(f11536(1.0, s2_71607)))); Value L3_71610 = Value(array()); Value W9_71611 = Value(array()); double n3_71612 = 11.0;
{ double i_71614 = 0.0;
for (; (i_71614 < n3_71612); (i_71614 = (i_71614 + 1.0))) {
{
double a2_71615 = ((-1.7) + ((3.4 * i_71614) / (n3_71612 - 1.0))); double r_71616 = (0.36 + (0.06 * num(f11536((3.0 + i_71614), s2_71607)))); double x_71617 = (std::sin(a2_71615) * r_71616); double y_71618 = (T5_71609 + ((std::cos(a2_71615) * r_71616) * 0.8));
(void)({ const Value t155081 = L3_71610; ({ const Value t155082[] = {listed({listed({Value((-0.03)), Value((T5_71609 - 0.02))}), listed({Value((x_71617 * 0.55)), Value(((T5_71609 + ((y_71618 - T5_71609) * 0.55)) + 0.05))}), listed({Value(x_71617), Value((y_71618 + 0.03))}), listed({Value((x_71617 * 0.6)), Value(((T5_71609 + ((y_71618 - T5_71609) * 0.5)) - 0.03))}), listed({Value(0.03), Value((T5_71609 - 0.02))})})}; invoke(t155081, NM(2), SITE(104659), t155082, uint32_t(1)); }); });
}
} }
(void)({ const Value t155083 = L3_71610; ({ const Value t155084[] = {listed({listed({Value((-0.07)), Value(0.0)}), listed({Value((-0.09)), Value((T5_71609 * 0.8))}), listed({Value((-0.05)), Value(T5_71609)}), listed({Value(0.05), Value(T5_71609)}), listed({Value(0.09), Value((T5_71609 * 0.8))}), listed({Value(0.07), Value(0.0)})})}; invoke(t155083, NM(2), SITE(104660), t155084, uint32_t(1)); }); });
{ double i_71619 = 0.0;
for (; (i_71619 < 3.0); (i_71619 = (i_71619 + 1.0))) {
{
double x_71620 = ((i_71619 - 1.0) * 0.13);
(void)({ const Value t155086 = W9_71611; ({ const Value t155087[] = {({ const Value t155088[] = {Value((x_71620 * 0.3)), Value((T5_71609 + 0.1)), Value(x_71620), Value((0.74 + (0.06 * num(f11536((30.0 + i_71619), s2_71607))))), Value(0.008)}; call(G.stick2_2394, undefined, t155088, uint32_t(5)); }), listed({listed({Value((x_71620 - 0.035)), Value((0.72 + (0.06 * num(f11536((30.0 + i_71619), s2_71607)))))}), listed({Value((x_71620 - 0.02)), Value((0.96 + (0.04 * num(f11536((40.0 + i_71619), s2_71607)))))}), listed({Value((x_71620 + 0.02)), Value((0.96 + (0.04 * num(f11536((40.0 + i_71619), s2_71607)))))}), listed({Value((x_71620 + 0.035)), Value((0.72 + (0.06 * num(f11536((30.0 + i_71619), s2_71607)))))})})}; invoke(t155086, NM(2), SITE(104661), t155087, uint32_t(2)); }); });
}
} }
return ({ const Value t155089[] = {L3_71610, W9_71611}; call(G.many2_2393, undefined, t155089, uint32_t(2)); });
}
// sackOf 73967
Value w11588(const Call& c) { (void)c;     Value P15_71757 = c[0]; Value col_71758 = c[1]; Value up6_71759 = c[2]; 
return ({ const Value t155296 = P15_71757; ({ const Value t155297[] = {listed({listed({Value((-0.3)), up6_71759}), listed({Value((-0.34)), add(up6_71759, Value(0.16))}), listed({Value((-0.24)), add(up6_71759, Value(0.3))}), listed({Value(0.24), add(up6_71759, Value(0.3))}), listed({Value(0.34), add(up6_71759, Value(0.16))}), listed({Value(0.3), up6_71759})}), col_71758}; invoke(t155296, NM(275), SITE(104745), t155297, uint32_t(2)); }); });
}
// X 74687
double f11705(double e_72346, double n3_72338, Value T5_72337) { 
return (((e_72346 - ((n3_72338 - 1.0) / 2.0)) * 7.4) + (2.0 * num(({ const Value t156789 = T5_72337; ({ const Value t156790[] = {Value((20.0 + e_72346))}; invoke(t156789, NM(158), SITE(105689), t156790, uint32_t(1)); }); }))));
}
// function 74912
Value w11734(const Call& c) { (void)c;   const Value K_72468 = c.fn->held_()[0]; const Value i_72469 = c.fn->held_()[1];   
{ double j_72476 = 0.0;
for (; (j_72476 < 5.0); (j_72476 = (j_72476 + 1.0))) {
(void)({ const Value t157279 = K_72468; ({ const Value t157280[] = {({ Value t157281 = add(get(i_72469, NM(78), SITE(106032)), Value(10.0)); add(t157281, Value((j_72476 * 1.3))); }), Value((num(get(i_72469, NM(139), SITE(106033))) - 1.0)), ({ Obj* t157282 = object(4); copyInto(t157282, ({ const Value t157283 = K_72468; ({ const Value t157284[] = {Value(Jmod(num(({ Value t157285 = get(i_72469, NM(137), SITE(106034)); add(t157285, Value(j_72476)); })), 67.0))}; invoke(t157283, NM(379), SITE(106035), t157284, uint32_t(1)); }); })); t157282->put(NM(92), ({ Value t157286 = listed({TX(7987), TX(8144), TX(7987), TX(8145), TX(1037)}); element(t157286, j_72476); })); t157282->put(NM(164), Value(((j_72476 == 2.0) ? 0.7 : 1.0))); t157282->put(NM(145), Value((truthy(double(i32(j_72476) & i32(1.0))) ? (-1.0) : 1.0))); Value{t157282}; })}; invoke(t157279, NM(157), SITE(106036), t157280, uint32_t(3)); }); });
} }
return undefined;
}
// streetAll 75868
Value w11812(const Call& c) { Globals& G = *now_; (void)c;     Value land2_72899 = c[0]; Value t158567 = c[1]; if (t158567.undef()) t158567 = TX(2); Value own9_72900 = t158567; 
(void)(own9_72900 = ({ const Value t158568 = own9_72900; ({ const Value t158569[] = {TX(231)}; invoke(t158568, NM(20), SITE(106917), t158569, uint32_t(1)); }); }));
for (Walk t158570(({ const Value t158572 = global(NM(51), SITE(106918)); ({ const Value t158573[] = {get(land2_72899, NM(1399), SITE(106919))}; invoke(t158572, NM(52), SITE(106920), t158573, uint32_t(1)); }); })); t158570.next();) { const Value t158571 = listOf(t158570.now()); Value k_72901 = element(t158571, 0.0); Value f3_72902 = element(t158571, 1.0);
{
Value b_72903 = ({ Value t158575; t158575 = ({ const Value t158576 = get(land2_72899, NM(1118), SITE(106921)); if (t158576.none()) goto L158574; element(t158576, k_72901); }); L158574: t158575; }); Value w_72904 = ({ const Value t158581 = ({ Value t158578; t158578 = ({ const Value t158580 = ({ const Value t158579 = b_72903; if (t158579.none()) goto L158577; get(t158579, NM(198), SITE(106922)); }); if (t158580.none()) goto L158577; element(t158580, 0.0); }); L158577: t158578; }); truthy(t158581) ? t158581 : Value(0.0); }); Value heap5_72905 = ({ const Value t158587 = ({ const Value t158584 = ({ const Value t158583 = ({ const Value t158582 = b_72903; !truthy(t158582) ? t158582 : Value(less(w_72904, Value(7.0), 1)); }); !truthy(t158583) ? t158583 : Value(less(w_72904, Value(130.0), 0)); }); !truthy(t158584) ? t158584 : Value(!equal(get(b_72903, NM(54), SITE(106923)), Value((-1.0)))); }); !truthy(t158587) ? t158587 : Value(!truthy(({ const Value t158585 = own9_72900; ({ const Value t158586[] = {k_72901}; invoke(t158585, NM(306), SITE(106924), t158586, uint32_t(1)); }); }))); });
(void)({ Value t158598 = get(land2_72899, NM(1399), SITE(106927)); ({ const Value t158597 = ({ const Value t158588[] = {f3_72902, ({ const Value t158593 = ({ Value t158590; t158590 = ({ const Value t158591 = b_72903; if (t158591.none()) goto L158589; get(t158591, NM(209), SITE(106925)); }); L158589: t158590; }); truthy(t158593) ? t158593 : Value(((num(({ const Value t158592 = w_72904; truthy(t158592) ? t158592 : Value(20.0); })) / 2.0) + 2.5)); }), Value(!!truthy(({ Value t158595; t158595 = ({ const Value t158596 = b_72903; if (t158596.none()) goto L158594; get(t158596, NM(449), SITE(106926)); }); L158594: t158595; }))), Value(function(w11813, "", 0, {heap5_72905, land2_72899, k_72901}, 2))}; call(G.onStreet_2479, undefined, t158588, uint32_t(4)); }); put(t158598, k_72901, t158597); t158597; }); });
}
}
return undefined;
}
// thicket 76821
Value w11928(const Call& c) { Globals& G = *now_; (void)c;     Value s2_73387 = c[0]; 
Value m3_73388 = Value(array());
(void)f11929(6.0, 0.46, 0.13, 0.15, 0.15, 0.0, m3_73388, s2_73387);
(void)f11929(5.0, 0.34, 0.32, 0.15, 0.14, 10.0, m3_73388, s2_73387);
(void)f11929(3.0, 0.2, (0.45 + (0.06 * num(({ const Value t159769[] = {s2_73387, Value(5.0)}; call(G.hash_260, undefined, t159769, uint32_t(2)); })))), 0.14, 0.14, 20.0, m3_73388, s2_73387);
return ({ const Value t159770[] = {m3_73388}; call(G.many3_2523, undefined, t159770, uint32_t(1)); });
}
// farmer 77475
Value w11962(const Call& c) { Globals& G = *now_; (void)c;     Value K_73468 = c[0]; Value X_73469 = c[1]; Value z_73470 = c[2]; Value seed2_73471 = c[3]; Value t159946 = c[4]; if (t159946.undef()) t159946 = Value(object()); Value o_73472 = t159946; 
Value f3_73473 = ({ Value t159948 = G.FIELD_356; element(t159948, ({ const Value t159947[] = {get(K_73468, NM(150), SITE(107654)), get(K_73468, NM(78), SITE(107655))}; call(G.peopleAt_338, undefined, t159947, uint32_t(2)); })); });
(void)({ const Value t159949 = K_73468; ({ const Value t159950[] = {X_73469, z_73470, ({ Obj* t159951 = object(3); copyInto(t159951, ({ const Value t159952 = K_73468; ({ const Value t159953[] = {seed2_73471}; invoke(t159952, NM(379), SITE(107656), t159953, uint32_t(1)); }); })); copyInto(t159951, ({ const Value t159955 = f3_73473; !truthy(t159955) ? t159955 : made(SHAPE(1834), {f3_73473, (equal(f3_73473, Value(2.0)) ? TX(1074) : ({ Value t159954 = listed({TX(8176), TX(7046), TX(1037), TX(8177)}); element(t159954, double(i32(num(seed2_73471)) & i32(3.0))); }))}); })); copyInto(t159951, o_73472); Value{t159951}; })}; invoke(t159949, NM(157), SITE(107657), t159950, uint32_t(3)); }); });
const Value t159957 = listOf(({ const Value t159956[] = {K_73468, X_73469, z_73470}; call(G.foot4_2560, undefined, t159956, uint32_t(3)); })); Value x_73474 = element(t159957, 0.0); Value y_73475 = element(t159957, 1.0); Value m3_73476 = element(t159957, 2.0); Value k_73477 = ({ const Value t159958 = get(o_73472, NM(164), SITE(107658)); truthy(t159958) ? t159958 : Value(1.0); }); bool w_73478 = equal(get(o_73472, NM(144), SITE(107659)), TX(951)); bool s2_73479 = equal(get(o_73472, NM(144), SITE(107660)), TX(1197));
(void)({ const Value t159959[] = {K_73468, add(x_73474, Value((((num(({ const Value t159960 = get(o_73472, NM(145), SITE(107661)); truthy(t159960) ? t159960 : Value(1.0); })) * (w_73478 ? 0.17 : 0.02)) * num(m3_73476)) * num(k_73477)))), y_73475, Value((num(m3_73476) * num(k_73477))), Value((s2_73479 ? 1.32 : 1.74)), Value(0.27), z_73470}; call(G.cone4_2558, undefined, t159959, uint32_t(7)); });
return undefined;
}
// function 77914
Value w11993(const Call& c) { (void)c;     Value q2_73805 = c[0]; 
return Value((truthy(({ const Value t160977 = get(q2_73805, NM(625), SITE(108329)); truthy(t160977) ? t160977 : get(q2_73805, NM(444), SITE(108330)); })) ? 1.0 : 0.0));
}
// function 81668
Value w12238(const Call& c) { (void)c;     Value a2_75711 = c[0]; 
return listed({listed({a2_75711, Value(0.0)}), listed({a2_75711, Value(1.1)})});
}
// function 81870
Value w12258(const Call& c) { (void)c;   const Value r_75864 = c.fn->held_()[0]; Box* e_75867 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value a2_75869 = c[0]; 
return ({ const Value t166885[] = {add(a2_75869, Value((num(e_75867->v) * 7.0)))}; call(r_75864, undefined, t166885, uint32_t(1)); });
}
// dry 82759
Value w12351(const Call& c) { Globals& G = *now_; (void)c;     Value d_76377 = c[0]; 
return Value(((0.3 * num(({ const Value t168145[] = {d_76377}; call(G.green2_2661, undefined, t168145, uint32_t(1)); }))) - 0.12));
}
// shower 86690
Value w12636(const Call& c) { Globals& G = *now_; (void)c;     Value K_77731 = c[0]; Value q2_77732 = c[1]; Value T5_77733 = c[2]; 
Value P15_77734 = ({ const Value t171827[] = {K_77731, T5_77733}; call(G.small6_2759, undefined, t171827, uint32_t(2)); });
(void)({ const Value t171828 = P15_77734; ({ const Value t171829[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.3)}), listed({Value(0.4), Value(2.3)})})}), ({ const Value t171830 = T5_77733; ({ const Value t171831[] = {listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t171830, NM(182), SITE(114863), t171831, uint32_t(1)); }); }), Value(1.6)}; invoke(t171828, NM(276), SITE(114864), t171829, uint32_t(3)); }); });
(void)({ const Value t171832 = P15_77734; ({ const Value t171833[] = {Value((-0.9)), Value(0.0), Value(1.8), Value(0.14), ({ const Value t171834 = T5_77733; ({ const Value t171835[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; invoke(t171834, NM(182), SITE(114865), t171835, uint32_t(1)); }); })}; invoke(t171832, NM(113), SITE(114866), t171833, uint32_t(5)); }); });
if ((less(get(get(K_77731, NM(192), SITE(114867)), NM(224), SITE(114868)), Value(0.5), 0) && less(get(get(K_77731, NM(151), SITE(114869)), NM(135), SITE(114870)), Value(20.0), 1))) {
{
(void)({ const Value t171836[] = {K_77731, add(get(q2_77732, NM(78), SITE(114871)), Value(0.3)), get(q2_77732, NM(139), SITE(114872)), get(q2_77732, NM(141), SITE(114873)), made(SHAPE(1877), {TX(70), listed({Value(0.04), Value((0.3 + (0.04 * std::sin((num(get(K_77731, NM(154), SITE(114874))) * 6.0)))))})})}; call(G.swim_2765, undefined, t171836, uint32_t(5)); });
(void)({ const Value t171837 = P15_77734; ({ const Value t171838[] = {({ const Value t171839 = global(NM(175), SITE(114875)); ({ const Value t171840[] = {made(SHAPE(12), {Value(7.0)}), Value(function(w12637, "", 2, {K_77731, q2_77732}, 2))}; invoke(t171839, NM(131), SITE(114876), t171840, uint32_t(2)); }); }), ({ const Value t171841 = K_77731; ({ const Value t171842[] = {G.WHITE16_2747, Value(0.5)}; invoke(t171841, NM(263), SITE(114877), t171842, uint32_t(2)); }); }), Value(0.8)}; invoke(t171837, NM(276), SITE(114878), t171838, uint32_t(3)); }); });
}
}
return undefined;
}
// function 87059
Value w12684(const Call& c) { (void)c;   const double k_78042 = num(c.fn->held_()[0]);  Value p_78046 = c[0]; 
return ({ const Value t172755 = p_78046; ({ const Value t172756[] = {Value(function(w12685, "", 1, {Value(k_78042)}, 2))}; invoke(t172755, NM(16), SITE(115511), t172756, uint32_t(1)); }); });
}
// canetrain 88962
Value w12812(const Call& c) { Globals& G = *now_; (void)c;     Value K_78879 = c[0]; Value i_78880 = c[1]; Value T5_78881 = c[2]; 
Value P15_78882 = ({ const Value t175233[] = {K_78879, T5_78881}; call(G.P04_2822, undefined, t175233, uint32_t(2)); }); const Value t175234 = T5_78881; needObject(t175234); Value mat5_78883 = get(t175234, NM(270), SITE(116856)); Value r_78884 = get(t175234, NM(158), SITE(116857)); double E2_78885 = 260.0; double y_78886 = 1.5;
(void)({ const Value t175235 = P15_78882; ({ const Value t175236[] = {listed({listed({Value((-E2_78885)), Value(0.0)}), listed({Value(((-E2_78885) + 3.0)), Value((y_78886 - 0.3))}), listed({Value((E2_78885 - 3.0)), Value((y_78886 - 0.3))}), listed({Value(E2_78885), Value(0.0)})}), ({ const Value t175237[] = {listed({Value(126.0), Value(118.0), Value(100.0)})}; call(mat5_78883, undefined, t175237, uint32_t(1)); }), Value(false)}; invoke(t175235, NM(275), SITE(116858), t175236, uint32_t(3)); }); });
(void)({ const Value t175238 = P15_78882; ({ const Value t175239[] = {listed({listed({listed({Value(((-E2_78885) + 3.0)), Value((y_78886 - 0.1))}), listed({Value((E2_78885 - 3.0)), Value((y_78886 - 0.1))})})}), ({ const Value t175240[] = {listed({Value(120.0), Value(96.0), Value(80.0)})}; call(mat5_78883, undefined, t175240, uint32_t(1)); }), Value(Jmax(1.4, (0.26 * num(get(P15_78882, NM(265), SITE(116859))))))}; invoke(t175238, NM(276), SITE(116860), t175239, uint32_t(3)); }); });
double u_78887 = (58.0 + (88.0 * std::sin((num(({ Value t175242 = get(K_78879, NM(154), SITE(116861)); add(t175242, Value((num(({ const Value t175241[] = {Value(1.0)}; call(r_78884, undefined, t175241, uint32_t(1)); })) * 80.0))); })) * 0.05))));

{ double e_78892 = 0.0;
for (; (e_78892 < 8.0); (e_78892 = (e_78892 + 1.0))) {
{
double a2_78893 = ((u_78887 - 15.0) - (e_78892 * 11.4));
(void)({ const Value t175244 = P15_78882; ({ const Value t175245[] = {Value((a2_78893 - 5.2)), Value((y_78886 + 0.8)), Value(10.4), Value(0.3), ({ const Value t175246[] = {listed({Value(92.0), Value(88.0), Value(84.0)})}; call(mat5_78883, undefined, t175246, uint32_t(1)); })}; invoke(t175244, NM(113), SITE(116862), t175245, uint32_t(5)); }); });
(void)({ const Value t175247 = P15_78882; ({ const Value t175248[] = {listed({listed({Value((a2_78893 - 5.1)), Value((y_78886 + 1.1))}), listed({Value((a2_78893 - 5.0)), Value((y_78886 + 3.6))}), listed({Value((a2_78893 - 2.0)), Value((y_78886 + 4.2))}), listed({Value((a2_78893 + 2.0)), Value((y_78886 + 4.0))}), listed({Value((a2_78893 + 5.0)), Value((y_78886 + 3.6))}), listed({Value((a2_78893 + 5.1)), Value((y_78886 + 1.1))})}), ({ const Value t175249[] = {(less(({ const Value t175250[] = {K_78879}; call(G.season2_2826, undefined, t175250, uint32_t(1)); }), Value(0.3), 1) ? listed({Value(141.0), Value(138.0), Value(94.0)}) : listed({Value(112.0), Value(104.0), Value(94.0)}))}; call(mat5_78883, undefined, t175249, uint32_t(1)); })}; invoke(t175247, NM(275), SITE(116863), t175248, uint32_t(2)); }); });
(void)({ const Value t175251 = P15_78882; ({ const Value t175252[] = {({ Arr* t175253 = array(3); spread(t175253, ({ const Value t175254[] = {P15_78882, Value((a2_78893 - 5.1)), Value((a2_78893 + 5.1)), Value(7.0), Value((y_78886 + 1.1)), Value((y_78886 + 3.7))}; call(G.rows__2862, undefined, t175254, uint32_t(6)); })); t175253->push(listed({listed({Value((a2_78893 - 5.1)), Value((y_78886 + 3.7))}), listed({Value((a2_78893 + 5.1)), Value((y_78886 + 3.7))})})); t175253->push(listed({listed({Value((a2_78893 - 5.1)), Value((y_78886 + 2.4))}), listed({Value((a2_78893 + 5.1)), Value((y_78886 + 2.4))})})); Value{t175253}; }), ({ const Value t175255[] = {listed({Value(122.0), Value(74.0), Value(58.0)})}; call(mat5_78883, undefined, t175255, uint32_t(1)); }), Value(1.1)}; invoke(t175251, NM(276), SITE(116864), t175252, uint32_t(3)); }); });
for (Walk t175256(listed({Value((-4.0)), Value((-2.8)), Value(2.8), Value(4.0)})); t175256.next();) { Value x_78894 = t175256.now();
(void)f12813(add(Value(a2_78893), x_78894), MISSING, P15_78882, y_78886, mat5_78883);
}
}
} }
Value q2_78889 = ({ const Value t175257[] = {({ Value t175258 = listed({listed({Value(206.0), Value(168.0), Value(72.0)}), listed({Value(88.0), Value(130.0), Value(104.0)}), listed({Value(186.0), Value(84.0), Value(66.0)})}); element(t175258, Jmod(num(get(i_78880, NM(137), SITE(116865))), 3.0)); })}; call(mat5_78883, undefined, t175257, uint32_t(1)); });
(void)({ const Value t175259 = P15_78882; ({ const Value t175260[] = {Value((u_78887 - 8.4)), Value((y_78886 + 0.8)), Value(17.0), Value(0.5), ({ const Value t175261[] = {listed({Value(60.0), Value(60.0), Value(60.0)})}; call(mat5_78883, undefined, t175261, uint32_t(1)); })}; invoke(t175259, NM(113), SITE(116866), t175260, uint32_t(5)); }); });
(void)({ const Value t175262 = P15_78882; ({ const Value t175263[] = {Value((u_78887 - 8.0)), Value((y_78886 + 1.3)), Value(10.6), Value(2.4), q2_78889}; invoke(t175262, NM(113), SITE(116867), t175263, uint32_t(5)); }); });
(void)({ const Value t175264 = P15_78882; ({ const Value t175265[] = {Value((u_78887 + 2.6)), Value((y_78886 + 1.3)), Value(3.0), Value(3.4), q2_78889}; invoke(t175264, NM(113), SITE(116868), t175265, uint32_t(5)); }); });
(void)({ const Value t175266 = P15_78882; ({ const Value t175267[] = {Value((u_78887 + 5.6)), Value((y_78886 + 1.3)), Value(2.8), Value(1.9), q2_78889}; invoke(t175266, NM(113), SITE(116869), t175267, uint32_t(5)); }); });
(void)({ const Value t175268 = P15_78882; ({ const Value t175269[] = {Value((u_78887 + 3.0)), Value((y_78886 + 3.0)), Value(2.2), Value(1.2), ({ const Value t175270[] = {K_78879, Value(0.4)}; call(G.pane3_2512, undefined, t175270, uint32_t(2)); })}; invoke(t175268, NM(113), SITE(116870), t175269, uint32_t(5)); }); });
(void)({ const Value t175271 = P15_78882; ({ const Value t175272[] = {Value((u_78887 - 8.0)), Value((y_78886 + 2.2)), Value(10.6), Value(0.5), ({ const Value t175273[] = {G.CREAM5_2821}; call(mat5_78883, undefined, t175273, uint32_t(1)); }), Value(false)}; invoke(t175271, NM(113), SITE(116871), t175272, uint32_t(6)); }); });
for (Walk t175274(listed({Value((-6.4)), Value((-4.8)), Value((-3.2)), Value(3.6), Value(5.2), Value(6.8)})); t175274.next();) { Value x_78895 = t175274.now();
(void)f12813(add(Value(u_78887), x_78895), 0.5, P15_78882, y_78886, mat5_78883);
}
(void)({ const Value t175275[] = {K_78879, P15_78882, listed({listed({Value((u_78887 + 8.6)), Value((y_78886 + 2.4))})}), listed({Value(255.0), Value(240.0), Value(210.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2569, undefined, t175275, uint32_t(6)); });
{ double e_78896 = 0.0;
for (; (e_78896 < 3.0); (e_78896 = (e_78896 + 1.0))) {
{
Value v_78897 = ({ Value t175277 = get(K_78879, NM(154), SITE(116872)); f61(t175277, 0.6, e_78896, Value(3.0), undefined); });
(void)({ Value t175283 = get(K_78879, NM(160), SITE(116873)); Value t175284 = ({ const Value t175278 = P15_78882; ({ const Value t175279[] = {Value(((u_78887 - 2.0) - (num(v_78897) * 5.0)))}; invoke(t175278, NM(114), SITE(116874), t175279, uint32_t(1)); }); }); Value t175285 = ({ const Value t175280 = P15_78882; ({ const Value t175281[] = {Value(((y_78886 + 4.2) + (num(v_78897) * 2.0)))}; invoke(t175280, NM(271), SITE(116875), t175281, uint32_t(1)); }); }); double t175286 = ({ Value t175282 = add(Value(0.4), v_78897); (num(t175282) * num(get(P15_78882, NM(265), SITE(116876)))); }); Value t175287 = listed({Value(92.0), Value(90.0), Value(88.0)}); double t175288 = (0.2 * (1.0 - num(v_78897))); f69(t175283, t175284, t175285, t175286, t175287, Value(t175288), Value(e_78896)); });
}
} }
return undefined;
}
// son 89439
Value w12864(const Call& c) { Globals& G = *now_; (void)c;     Value K_79220 = c[0]; Value q2_79221 = c[1]; Value T5_79222 = c[2]; 
Value P15_79223 = ({ const Value t176336[] = {K_79220, T5_79222}; call(G.S0_2864, undefined, t176336, uint32_t(2)); }); Value f3_79224 = get(T5_79222, NM(182), SITE(117457)); double w_79225 = (num(get(K_79220, NM(154), SITE(117458))) * 3.4);
{ double e_79226 = 0.0;
for (; (e_79226 < 2.0); (e_79226 = (e_79226 + 1.0))) {
{
(void)({ const Value t176338 = P15_79223; ({ const Value t176339[] = {listed({listed({Value((0.5 + (e_79226 * 0.5))), Value(0.0)}), listed({Value((0.36 + (e_79226 * 0.5))), Value(0.5)}), listed({Value((0.44 + (e_79226 * 0.5))), Value(0.9)}), listed({Value((0.82 + (e_79226 * 0.5))), Value(0.9)}), listed({Value((0.9 + (e_79226 * 0.5))), Value(0.5)}), listed({Value((0.76 + (e_79226 * 0.5))), Value(0.0)})}), ({ const Value t176340[] = {(truthy(e_79226) ? listed({Value(186.0), Value(92.0), Value(58.0)}) : listed({Value(212.0), Value(146.0), Value(72.0)}))}; call(f3_79224, undefined, t176340, uint32_t(1)); })}; invoke(t176338, NM(513), SITE(117459), t176339, uint32_t(2)); }); });
(void)({ const Value t176341 = P15_79223; ({ const Value t176342[] = {Value((0.42 + (e_79226 * 0.5))), Value(0.86), Value(0.42), Value(0.08), ({ const Value t176343[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(f3_79224, undefined, t176343, uint32_t(1)); }), Value(false)}; invoke(t176341, NM(113), SITE(117460), t176342, uint32_t(6)); }); });
}
} }
(void)({ const Value t176344 = K_79220; ({ const Value t176345[] = {get(q2_79221, NM(78), SITE(117461)), get(q2_79221, NM(139), SITE(117462)), ({ Obj* t176346 = object(5); copyInto(t176346, ({ const Value t176347 = K_79220; ({ const Value t176348[] = {get(q2_79221, NM(141), SITE(117463))}; invoke(t176347, NM(379), SITE(117464), t176348, uint32_t(1)); }); })); t176346->put(NM(144), TX(951)); t176346->put(NM(145), Value(1.0)); t176346->put(NM(104), Value(1.0)); t176346->put(NM(105), TX(8550)); Value{t176346}; })}; invoke(t176344, NM(157), SITE(117465), t176345, uint32_t(3)); }); });
(void)({ const Value t176349 = K_79220; ({ const Value t176350[] = {add(get(q2_79221, NM(78), SITE(117466)), Value(2.4)), get(q2_79221, NM(139), SITE(117467)), ({ Obj* t176351 = object(5); copyInto(t176351, ({ const Value t176352 = K_79220; ({ const Value t176353[] = {add(get(q2_79221, NM(141), SITE(117468)), Value(1.0))}; invoke(t176352, NM(379), SITE(117469), t176353, uint32_t(1)); }); })); t176351->put(NM(145), Value(1.0)); t176351->put(NM(144), TX(70)); t176351->put(NM(104), Value(1.0)); t176351->put(NM(105), TX(7561)); Value{t176351}; })}; invoke(t176349, NM(157), SITE(117470), t176350, uint32_t(3)); }); });
(void)({ const Value t176354 = P15_79223; ({ const Value t176355[] = {listed({listed({listed({Value(2.5), Value(1.44)}), listed({Value(3.3), Value((1.5 + (0.06 * std::sin(w_79225))))})})}), ({ const Value t176356[] = {listed({Value(226.0), Value(184.0), Value(84.0)})}; call(f3_79224, undefined, t176356, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(T5_79222, NM(265), SITE(117471))))))}; invoke(t176354, NM(276), SITE(117472), t176355, uint32_t(3)); }); });
(void)({ const Value t176357 = P15_79223; ({ const Value t176358[] = {listed({listed({Value(3.2), Value(1.6)}), listed({Value(3.5), Value(1.7)}), listed({Value(3.5), Value(1.3)}), listed({Value(3.2), Value(1.42)})}), ({ const Value t176359[] = {listed({Value(226.0), Value(184.0), Value(84.0)})}; call(f3_79224, undefined, t176359, uint32_t(1)); })}; invoke(t176357, NM(275), SITE(117473), t176358, uint32_t(2)); }); });
(void)({ const Value t176360 = K_79220; ({ const Value t176361[] = {add(get(q2_79221, NM(78), SITE(117474)), Value(4.4)), get(q2_79221, NM(139), SITE(117475)), ({ Obj* t176362 = object(2); copyInto(t176362, ({ const Value t176363 = K_79220; ({ const Value t176364[] = {add(get(q2_79221, NM(141), SITE(117476)), Value(2.0))}; invoke(t176363, NM(379), SITE(117477), t176364, uint32_t(1)); }); })); t176362->put(NM(145), Value((-1.0))); Value{t176362}; })}; invoke(t176360, NM(157), SITE(117478), t176361, uint32_t(3)); }); });
(void)({ const Value t176365 = P15_79223; ({ const Value t176366[] = {listed({listed({Value(3.7), Value(0.1)}), listed({Value(3.4), Value(0.6), Value(3.8), Value(0.84)}), listed({Value(3.7), Value(1.1), Value(4.0), Value(1.2)}), listed({Value(4.3), Value(1.1), Value(4.2), Value(0.84)}), listed({Value(4.6), Value(0.6), Value(4.3), Value(0.1)})}), ({ const Value t176367[] = {listed({Value(132.0), Value(74.0), Value(48.0)})}; call(f3_79224, undefined, t176367, uint32_t(1)); })}; invoke(t176365, NM(513), SITE(117479), t176366, uint32_t(2)); }); });
(void)({ const Value t176368 = P15_79223; ({ const Value t176369[] = {listed({listed({listed({Value(4.0), Value(1.2)}), listed({Value(4.04), Value(2.0)})})}), ({ const Value t176370[] = {listed({Value(72.0), Value(50.0), Value(40.0)})}; call(f3_79224, undefined, t176370, uint32_t(1)); }), Value(Jmax(1.4, (0.09 * num(get(T5_79222, NM(265), SITE(117480))))))}; invoke(t176368, NM(276), SITE(117481), t176369, uint32_t(3)); }); });
for (Walk t176371(listed({Value((-1.0)), Value(1.0)})); t176371.next();) { Value d_79227 = t176371.now();
(void)({ const Value t176372 = K_79220; ({ const Value t176373[] = {Value((({ double t176374 = (num(get(q2_79221, NM(78), SITE(117482))) - 3.0); (t176374 + (num(d_79227) * 0.42)); }) + (0.16 * std::sin((w_79225 * 0.5))))), get(q2_79221, NM(139), SITE(117483)), ({ Obj* t176375 = object(3); copyInto(t176375, ({ const Value t176376 = K_79220; ({ const Value t176377[] = {add(add(get(q2_79221, NM(141), SITE(117484)), Value(5.0)), d_79227)}; invoke(t176376, NM(379), SITE(117485), t176377, uint32_t(1)); }); })); t176375->put(NM(145), ((std::sin((w_79225 * 0.25)) > 0.0) ? Value((-num(d_79227))) : d_79227)); t176375->put(NM(144), ((std::sin(num(add(Value((w_79225 * 0.5)), d_79227))) > 0.0) ? TX(1291) : TX(70))); Value{t176375}; })}; invoke(t176372, NM(157), SITE(117486), t176373, uint32_t(3)); }); });
}
return undefined;
}
// at 89774
Value w12900(const Call& c) { (void)c;   const Value K_79388 = c.fn->held_()[0]; const Value z_79391 = c.fn->held_()[1];  Value Q6_79399 = c[0]; 
return listed({({ const Value t176793 = K_79388; ({ const Value t176794[] = {Q6_79399, z_79391}; invoke(t176793, NM(323), SITE(117718), t176794, uint32_t(2)); }); }), ({ const Value t176795 = K_79388; ({ const Value t176796[] = {({ const Value t176797 = get(K_79388, NM(79), SITE(117719)); ({ const Value t176798[] = {Q6_79399, z_79391}; invoke(t176797, NM(54), SITE(117720), t176798, uint32_t(2)); }); }), z_79391}; invoke(t176795, NM(324), SITE(117721), t176796, uint32_t(2)); }); })});
}
// species 90258
Value w12944(const Call& c) { (void)c;     Value r_79527 = c[0]; 
return (less(r_79527, Value(0.4), 0) ? listed({TX(2123), Value(7.0), Value(12.0)}) : (less(r_79527, Value(0.6), 0) ? listed({TX(2125), Value(8.0), Value(12.0)}) : (less(r_79527, Value(0.8), 0) ? listed({TX(2170), Value(2.0), Value(4.0)}) : listed({TX(2134), Value(5.0), Value(9.0)}))));
}
// campus 91918
Value w13094(const Call& c) { Globals& G = *now_; (void)c;     Value B13_80150 = c[0]; Value w_80151 = c[1]; Value h4_80152 = c[2]; Value sd_80153 = c[3]; Value n3_80154 = c[4]; 
double H6_80156 = Jmin(num(h4_80152), 12.5); Value brick2_80157 = ({ Value t178112 = (truthy(double(i32(num(n3_80154)) & i32(1.0))) ? listed({listed({Value(158.0), Value(92.0), Value(72.0)}), listed({Value(196.0), Value(186.0), Value(166.0)})}) : listed({listed({Value(176.0), Value(124.0), Value(92.0)}), listed({Value(170.0), Value(166.0), Value(160.0)})})); element(t178112, (less(f13095(1.0, sd_80153), Value(0.6), 0) ? 0.0 : 1.0)); }); Value stone3_80158 = listed({Value(222.0), Value(214.0), Value(196.0)}); double t_80159 = Jmod((Jmod(num(n3_80154), 7.0) + 7.0), 7.0); Value what_80160 = element(({ Value t178113 = G.FACULTY_2997; element(t178113, Jmod((Jmod(std::floor((num(n3_80154) / 7.0)), 3.0) + 3.0), 3.0)); }), t_80159);
(void)({ const Value t178114 = B13_80150; ({ const Value t178115[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(H6_80156), brick2_80157}; invoke(t178114, NM(113), SITE(118473), t178115, uint32_t(5)); }); });
(void)({ const Value t178116 = B13_80150; ({ const Value t178117[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(0.9), stone3_80158}; invoke(t178116, NM(113), SITE(118474), t178117, uint32_t(5)); }); });
(void)({ const Value t178118 = B13_80150; ({ const Value t178119[] = {Value((-7.2)), Value((H6_80156 - 0.5)), Value(14.4), Value(0.5), stone3_80158}; invoke(t178118, NM(113), SITE(118475), t178119, uint32_t(5)); }); });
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
(void)({ const Value t178122 = B13_80150; ({ const Value t178123[] = {Value((X_80166 - 0.12)), Value((Y_80167 - 0.12)), Value(1.64), Value(((hh_80162 * 0.74) + 0.24)), stone3_80158, Value(0.2)}; invoke(t178122, NM(113), SITE(118476), t178123, uint32_t(6)); }); });
(void)({ const Value t178124 = B13_80150; ({ const Value t178125[] = {Value(X_80166), Value(Y_80167), Value(1.4), Value((hh_80162 * 0.74)), ({ const Value t178126 = B13_80150; ({ const Value t178127[] = {(truthy(Jmod(e_80165, 3.0)) ? G.WARM20_2962 : G.COOL2_2963), Value(0.95), Value(0.34)}; invoke(t178126, NM(132), SITE(118477), t178127, uint32_t(3)); }); }), Value(0.5)}; invoke(t178124, NM(113), SITE(118478), t178125, uint32_t(6)); }); });
(void)({ const Value t178128 = B13_80150; ({ const Value t178129[] = {listed({listed({Value((X_80166 + 0.7)), Value(Y_80167)}), listed({Value((X_80166 + 0.7)), Value((Y_80167 + (hh_80162 * 0.74)))})}), stone3_80158, Value(0.07)}; invoke(t178128, NM(49), SITE(118479), t178129, uint32_t(3)); }); });
(void)({ const Value t178130 = B13_80150; ({ const Value t178131[] = {listed({listed({Value(X_80166), Value((Y_80167 + (hh_80162 * 0.4)))}), listed({Value((X_80166 + 1.4)), Value((Y_80167 + (hh_80162 * 0.4)))})}), stone3_80158, Value(0.06)}; invoke(t178130, NM(49), SITE(118480), t178131, uint32_t(3)); }); });
if ((!truthy(t_80159) && !truthy(i_80164))) {
{ double k_80168 = 0.0;
for (; (k_80168 < 4.0); (k_80168 = (k_80168 + 1.0))) {
(void)({ const Value t178133 = B13_80150; ({ const Value t178134[] = {Value(((X_80166 + 0.08) + (k_80168 * 0.32))), Value((Y_80167 + 0.1)), Value(0.26), Value((hh_80162 * 0.28)), ({ const Value t178135[] = {B13_80150, ({ Value t178137 = listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(84.0), Value(104.0), Value(86.0)}), listed({Value(176.0), Value(140.0), Value(74.0)}), listed({Value(80.0), Value(92.0), Value(126.0)})}); element(t178137, double(i32(({ double t178136 = k_80168; (t178136 + e_80165); })) & i32(3.0))); })}; call(G.dim_2988, undefined, t178135, uint32_t(2)); }), Value(0.0)}; invoke(t178133, NM(113), SITE(118481), t178134, uint32_t(6)); }); });
} }
}
}
} }
} }
(void)({ const Value t178138 = B13_80150; ({ const Value t178139[] = {listed({listed({Value((-2.0)), Value(3.7)}), listed({Value(0.0), Value(4.9)}), listed({Value(2.0), Value(3.7)})}), stone3_80158, Value(0.5)}; invoke(t178138, NM(275), SITE(118482), t178139, uint32_t(3)); }); });
(void)({ const Value t178140 = B13_80150; ({ const Value t178141[] = {Value((-2.0)), Value(3.3), Value(4.0), Value(0.45), stone3_80158}; invoke(t178140, NM(113), SITE(118483), t178141, uint32_t(5)); }); });
for (Walk t178142(listed({Value((-1.8)), Value((-0.8)), Value(0.6), Value(1.6)})); t178142.next();) { Value x_80169 = t178142.now();
(void)({ const Value t178143 = B13_80150; ({ const Value t178144[] = {x_80169, Value(0.3), Value(0.24), Value(3.0), stone3_80158, Value(0.3)}; invoke(t178143, NM(113), SITE(118484), t178144, uint32_t(6)); }); });
}
(void)({ const Value t178145 = B13_80150; ({ const Value t178146[] = {Value((-0.55)), Value(0.0), Value(1.1), Value(2.5), listed({Value(92.0), Value(70.0), Value(54.0)}), Value(0.5)}; invoke(t178145, NM(113), SITE(118485), t178146, uint32_t(6)); }); });
(void)({ const Value t178147 = B13_80150; ({ const Value t178148[] = {Value((-2.4)), Value(0.0), Value(4.8), Value(0.3), stone3_80158}; invoke(t178147, NM(113), SITE(118486), t178148, uint32_t(5)); }); });
(void)({ const Value t178149 = B13_80150; ({ const Value t178150[] = {what_80160, Value(0.0), Value(3.38), Value(0.36), (truthy(get(B13_80150, NM(146), SITE(118487))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(84.0), Value(70.0), Value(58.0)}))}; invoke(t178149, NM(39), SITE(118488), t178150, uint32_t(5)); }); });
if (less(f13095(3.0, sd_80153), Value(0.5), 0)) {
{ double y_80170 = 0.0;
for (; (y_80170 < (H6_80156 * 0.8)); (void)(y_80170 = (y_80170 + 0.62))) {
(void)({ const Value t178152 = B13_80150; ({ const Value t178153[] = {Value((-7.1)), Value(y_80170), Value((1.1 + ({ double t178155 = (1.5 * num(({ const Value t178154[] = {sd_80153, Value(77.0), Value(double(i32((y_80170 * 10.0)) | i32(0.0)))}; call(G.hash_260, undefined, t178154, uint32_t(3)); }))); (t178155 * (1.0 - (y_80170 / H6_80156))); }))), Value(0.8), add(sd_80153, Value((y_80170 > 3.0))), Value(1.6)}; invoke(t178152, NM(72), SITE(118489), t178153, uint32_t(6)); }); });
} }
}
if ((t_80159 == 4.0)) {
{
(void)({ const Value t178156 = B13_80150; ({ const Value t178157[] = {Value((-2.6)), Value(H6_80156), Value(5.2), Value(0.8), stone3_80158}; invoke(t178156, NM(113), SITE(118490), t178157, uint32_t(5)); }); });
(void)({ const Value t178158 = B13_80150; ({ const Value t178159[] = {listed({listed({Value((-2.6)), Value((H6_80156 + 0.8))}), listed({Value((-2.6)), Value((H6_80156 + 3.6)), Value(0.0), Value((H6_80156 + 3.6))}), listed({Value(2.6), Value((H6_80156 + 3.6)), Value(2.6), Value((H6_80156 + 0.8))})}), listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t178158, NM(275), SITE(118491), t178159, uint32_t(2)); }); });
(void)({ const Value t178160 = B13_80150; ({ const Value t178161[] = {listed({listed({Value(0.3), Value((H6_80156 + 0.8))}), listed({Value(0.4), Value((H6_80156 + 3.1))}), listed({Value(1.1), Value((H6_80156 + 2.8))}), listed({Value(1.1), Value((H6_80156 + 0.8))})}), listed({Value(40.0), Value(46.0), Value(56.0)}), Value(0.5)}; invoke(t178160, NM(275), SITE(118492), t178161, uint32_t(3)); }); });
(void)({ const Value t178162 = B13_80150; ({ const Value t178163[] = {listed({listed({Value(0.7), Value((H6_80156 + 1.4))}), listed({Value(1.9), Value((H6_80156 + 3.4))})}), listed({Value(170.0), Value(176.0), Value(180.0)}), Value(0.34)}; invoke(t178162, NM(49), SITE(118493), t178163, uint32_t(3)); }); });
}
} else {
if ((t_80159 == 6.0)) {
{
(void)({ const Value t178164 = B13_80150; ({ const Value t178165[] = {listed({listed({Value((-4.0)), Value(H6_80156)}), listed({Value((-4.0)), Value((H6_80156 + 1.6))}), listed({Value(0.0), Value((H6_80156 + 2.8))}), listed({Value(4.0), Value((H6_80156 + 1.6))}), listed({Value(4.0), Value(H6_80156)})}), ({ const Value t178166 = B13_80150; ({ const Value t178167[] = {listed({Value(190.0), Value(226.0), Value(206.0)}), Value(0.6), Value(0.7)}; invoke(t178166, NM(132), SITE(118494), t178167, uint32_t(3)); }); }), Value(0.6)}; invoke(t178164, NM(275), SITE(118495), t178165, uint32_t(3)); }); });
(void)({ const Value t178168 = B13_80150; ({ const Value t178169[] = {Value((-3.6)), Value(H6_80156), Value(7.2), Value(1.4), sd_80153, Value(1.2)}; invoke(t178168, NM(72), SITE(118496), t178169, uint32_t(6)); }); });
}
} else {
(void)({ const Value t178170 = B13_80150; ({ const Value t178171[] = {Value((-7.0)), Value(H6_80156), Value(14.0), Value(0.9), sd_80153, Value(0.7)}; invoke(t178170, NM(72), SITE(118497), t178171, uint32_t(6)); }); });
}
}
return undefined;
}
// swing 92256
Value w13139(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80347 = c[0]; 
(void)({ const Value t178627 = E2_80347; ({ const Value t178628[] = {TX(1665), Value(0.0), Value(0.0), Value(7.0), Value(4.6)}; invoke(t178627, NM(477), SITE(118706), t178628, uint32_t(5)); }); });
double L3_80348 = 3.5;
for (Walk t178629(listed({listed({Value(1.0), Value((-1.1)), Value(0.0)}), listed({Value(2.0), Value(1.1), Value(2.3)})})); t178629.next();) { const Value t178630 = listOf(t178629.now()); Value k_80349 = element(t178630, 0.0); Value x_80350 = element(t178630, 1.0); Value T5_80351 = element(t178630, 2.0);
{
double a2_80352 = (truthy(({ const bool t178634 = less(get(E2_80347, NM(1067), SITE(118708)), Value(0.3), 1); !t178634 ? Value(t178634) : get(E2_80347, NM(293), SITE(118709)); })) ? (0.55 * std::sin(({ double t178633 = ({ Value t178631 = add(get(E2_80347, NM(153), SITE(118707)), T5_80351); (num(t178631) * G.TAU47_2980); }); (t178633 / ({ double t178632 = G.TAU47_2980; (t178632 * std::sqrt((L3_80348 / G.G9_2981))); })); }))) : 0.0); Value sx_80353 = add(x_80350, Value((((equal(k_80349, Value(1.0)) ? 1.0 : 1.0) * std::sin(a2_80352)) * L3_80348))); double sy_80354 = (4.2 - (std::cos(a2_80352) * L3_80348));
(void)({ const Value t178635 = get(E2_80347, NM(794), SITE(118710)); ({ const Value t178636[] = {listed({listed({listed({x_80350, Value(4.2)}), listed({sx_80353, Value(sy_80354)})})}), ({ const Value t178637 = E2_80347; ({ const Value t178638[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; invoke(t178637, NM(194), SITE(118711), t178638, uint32_t(1)); }); }), Value(1.0)}; invoke(t178635, NM(276), SITE(118712), t178636, uint32_t(3)); }); });
(void)({ const Value t178639 = get(E2_80347, NM(794), SITE(118713)); ({ const Value t178640[] = {Value((num(sx_80353) - 0.25)), Value((sy_80354 - 0.05)), Value(0.5), Value(0.06), ({ const Value t178641 = E2_80347; ({ const Value t178642[] = {listed({Value(92.0), Value(128.0), Value(148.0)})}; invoke(t178641, NM(194), SITE(118714), t178642, uint32_t(1)); }); }), Value(false)}; invoke(t178639, NM(113), SITE(118715), t178640, uint32_t(6)); }); });
if (truthy(({ const bool t178643 = less(get(E2_80347, NM(1067), SITE(118716)), Value(0.3), 1); !t178643 ? Value(t178643) : get(E2_80347, NM(293), SITE(118717)); }))) {
(void)({ const Value t178644[] = {E2_80347, k_80349, Value((num(sx_80353) - 0.1)), made(SHAPE(1907), {TX(1197), Value(1.0), Value((sy_80354 - 0.3))})}; call(G.kid2_3008, undefined, t178644, uint32_t(4)); });
}
}
}
return undefined;
}
// ramp 92408
Value w13157(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80425 = c[0]; 
(void)({ const Value t178841 = E2_80425; ({ const Value t178842[] = {TX(292), Value(0.0), Value(0.0), Value(9.4), Value(4.2)}; invoke(t178841, NM(477), SITE(118867), t178842, uint32_t(5)); }); });
if ((less(get(E2_80425, NM(1067), SITE(118868)), Value(0.3), 0) || !truthy(get(E2_80425, NM(293), SITE(118869))))) {
return undefined;
}
double T5_80426 = 9.0; double u_80427 = Jmod(num(({ double t178845 = (num(get(E2_80425, NM(153), SITE(118870))) / T5_80426); add(Value(t178845), ({ const Value t178843 = E2_80425; ({ const Value t178844[] = {Value(5.0)}; invoke(t178843, NM(158), SITE(118871), t178844, uint32_t(1)); }); })); })), 1.0); double s2_80428 = ((u_80427 < 0.5) ? 1.0 : (-1.0)); double q2_80429 = Jmod((u_80427 * 2.0), 1.0);
Value x_80430 = undefined; Value y_80431 = undefined; double up6_80432 = 0.0; double rot_80433 = 0.0;
if ((q2_80429 < 0.45)) {
{
Value a2_80437 = ({ const Value t178846[] = {Value((-1.0)), Value(1.0), Value((q2_80429 / 0.45))}; call(G.mix3_257, undefined, t178846, uint32_t(3)); });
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
const Value t178847 = get(E2_80425, NM(1130), SITE(118872)); needObject(t178847); Value c2_80434 = get(t178847, NM(160), SITE(118873)); Value X_80435 = ({ const Value t178848 = get(E2_80425, NM(794), SITE(118874)); ({ const Value t178849[] = {Value((s2_80428 * num(x_80430)))}; invoke(t178848, NM(114), SITE(118875), t178849, uint32_t(1)); }); }); Value Y_80436 = ({ const Value t178850 = get(E2_80425, NM(794), SITE(118876)); ({ const Value t178851[] = {({ Value t178852 = y_80431; add(t178852, Value(up6_80432)); })}; invoke(t178850, NM(271), SITE(118877), t178851, uint32_t(1)); }); });
(void)({ const Value t178853 = c2_80434; invoke(t178853, NM(35), SITE(118878), nullptr, uint32_t(0)); });
(void)({ const Value t178854 = c2_80434; ({ const Value t178855[] = {X_80435, Y_80436}; invoke(t178854, NM(201), SITE(118879), t178855, uint32_t(2)); }); });
(void)({ const Value t178856 = c2_80434; ({ const Value t178857[] = {Value((((-rot_80433) * s2_80428) * 0.8))}; invoke(t178856, NM(650), SITE(118880), t178857, uint32_t(1)); }); });
(void)({ const Value t178860 = ({ const Value t178858 = E2_80425; ({ const Value t178859[] = {listed({Value(60.0), Value(50.0), Value(44.0)})}; invoke(t178858, NM(194), SITE(118881), t178859, uint32_t(1)); }); }); set(c2_80434, NM(27), t178860, SITE(118882)); t178860; });
(void)({ const Value t178861 = c2_80434; ({ const Value t178862[] = {Value(((-0.4) * num(get(E2_80425, NM(265), SITE(118883))))), Value(((-0.12) * num(get(E2_80425, NM(265), SITE(118884))))), Value((0.8 * num(get(E2_80425, NM(265), SITE(118885))))), Value(Jmax(1.4, (0.05 * num(get(E2_80425, NM(265), SITE(118886))))))}; invoke(t178861, NM(46), SITE(118887), t178862, uint32_t(4)); }); });
(void)({ const Value t178863 = E2_80425; ({ const Value t178864[] = {Value(1.0), Value(0.0), Value(((-0.12) * num(get(E2_80425, NM(265), SITE(118888))))), made(SHAPE(1921), {TX(1336), Value(s2_80428), Value(4.0), TX(2265), Value(0.0), Value(0.0), Value(0.86)})}; invoke(t178863, NM(1633), SITE(118889), t178864, uint32_t(4)); }); });
(void)({ const Value t178865 = c2_80434; invoke(t178865, NM(40), SITE(118890), nullptr, uint32_t(0)); });
(void)({ const Value t178866 = E2_80425; ({ const Value t178867[] = {Value(2.0), Value((-4.05)), made(SHAPE(1922), {TX(69), Value(1.0), Value(3.0), Value(0.0)})}; invoke(t178866, NM(696), SITE(118891), t178867, uint32_t(3)); }); });
return undefined;
}
// shed 92448
Value w13160(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80443 = c[0]; 
(void)({ const Value t178882 = E2_80443; ({ const Value t178883[] = {TX(4523), Value(0.0), Value(0.6), Value(8.0), Value(5.2), Value(Jmod(std::fabs(num(get(E2_80443, NM(141), SITE(118903)))), 3.0))}; invoke(t178882, NM(477), SITE(118904), t178883, uint32_t(6)); }); });
if (less(get(E2_80443, NM(1067), SITE(118905)), Value(0.3), 1)) {
{
(void)({ const Value t178884 = get(E2_80443, NM(794), SITE(118906)); ({ const Value t178885[] = {Value(2.6), Value(0.0), Value(0.5), Value(0.45), ({ const Value t178886 = E2_80443; ({ const Value t178887[] = {G.POST2_3002}; invoke(t178886, NM(194), SITE(118907), t178887, uint32_t(1)); }); }), Value(true)}; invoke(t178884, NM(113), SITE(118908), t178885, uint32_t(6)); }); });
(void)({ const Value t178888 = E2_80443; ({ const Value t178889[] = {Value(1.0), Value(2.7), made(SHAPE(1924), {TX(1197), Value(1.0), Value(1.0), Value(0.0)})}; invoke(t178888, NM(696), SITE(118909), t178889, uint32_t(3)); }); });
}
}
return undefined;
}
// icecream 92489
Value w13164(const Call& c) { Globals& G = *now_; (void)c;     Value E2_80458 = c[0]; 
(void)({ const Value t178944 = E2_80458; ({ const Value t178945[] = {Value(2.0)}; invoke(t178944, NM(1634), SITE(118950), t178945, uint32_t(1)); }); });
if (less(get(E2_80458, NM(1067), SITE(118951)), Value(0.25), 1)) {
{
(void)({ const Value t178946 = E2_80458; ({ const Value t178947[] = {Value(1.0), Value((-2.1)), made(SHAPE(4), {TX(69), Value(1.0)})}; invoke(t178946, NM(696), SITE(118952), t178947, uint32_t(3)); }); });
(void)({ const Value t178948[] = {E2_80458, Value(2.0), Value((-2.9)), made(SHAPE(4), {TX(1113), Value(1.0)})}; call(G.kid2_3008, undefined, t178948, uint32_t(4)); });
(void)({ const Value t178949 = E2_80458; ({ const Value t178950[] = {Value(3.0), Value(2.4), made(SHAPE(1905), {TX(1287), TX(873), Value(1.0), Value(0.0)})}; invoke(t178949, NM(696), SITE(118953), t178950, uint32_t(3)); }); });
}
}
return undefined;
}
// a 94301
Value w13241(const Call& c) { (void)c;   const Value q2_80646 = c.fn->held_()[0];  Value z_80663 = c[0]; 
return Value((({ Value t179274 = get(q2_80646, NM(613), SITE(119202)); (num(t179274) - f13240(z_80663, q2_80646)); }) + 14.0));
}
// css 95431
Value w13293(const Call& c) { (void)c;     Value q2_80861 = c[0]; Value t179728 = c[1]; if (t179728.undef()) t179728 = Value(1.0); Value a2_80862 = t179728; 
return glue({TX(94), Value(double(i32(num(element(q2_80861, 0.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_80861, 1.0))) | i32(0.0))), TX(1), Value(double(i32(num(element(q2_80861, 2.0))) | i32(0.0))), TX(1), a2_80862, TX(22)});
}
// function 97340
Value w13437(const Call& c) { (void)c;     Value s2_81749 = c[0]; 
return f3522(s2_81749, 0.8);
}
// newyear 97688
Value w13478(const Call& c) { (void)c;     Value d_81860 = c[0]; 
return Value((less(d_81860, Value(361.0), 1) || less(d_81860, Value(8.0), 0)));
}
// quarter 99225
Value w13585(const Call& c) { Globals& G = *now_; (void)c;     Value K_82474 = c[0]; Value P15_82475 = c[1]; Value r_82476 = c[2]; Value i_82477 = c[3]; Value G17_82478 = c[4]; Value X_82479 = c[5]; 
Value u_82480 = ({ const Value t183402[] = {Value(1.0)}; call(r_82476, undefined, t183402, uint32_t(1)); }); double n3_82481 = ((std::fabs(num(i_82477)) * 4.0) + 3.0);
if (less(u_82480, Value(0.07), 0)) {
{
(void)({ const Value t183403[] = {K_82474, P15_82475, r_82476, i_82477, G17_82478, X_82479}; call(G.cornershrineOr_3326, undefined, t183403, uint32_t(6)); });
return undefined;
}
}
if (less(u_82480, Value(0.62), 0)) {
{
(void)({ const Value t183404[] = {K_82474, P15_82475, Value(0.0), Value((num(G17_82478) * 0.5)), Value(n3_82481), X_82479}; call(G.oldshop_3323, undefined, t183404, uint32_t(6)); });
(void)({ const Value t183405[] = {K_82474, P15_82475, Value((num(G17_82478) * 0.5)), Value((num(G17_82478) * 0.5)), Value((n3_82481 + 1.0)), X_82479}; call(G.oldshop_3323, undefined, t183405, uint32_t(6)); });
}
} else {
if (less(u_82480, Value(0.82), 0)) {
{
(void)({ const Value t183406[] = {K_82474, P15_82475, Value(0.0), Value((num(G17_82478) * 0.46)), Value(n3_82481), X_82479, made(SHAPE(1965), {Value((2.0 + double(i32((num(({ const Value t183407[] = {Value(2.0)}; call(r_82476, undefined, t183407, uint32_t(1)); })) * 3.0)) | i32(0.0)))), Value((less(({ const Value t183408[] = {Value(3.0)}; call(r_82476, undefined, t183408, uint32_t(1)); }), Value(0.4), 0) ? 1.0 : 0.0))})}; call(G.pencil_3320, undefined, t183406, uint32_t(7)); });
(void)({ const Value t183409[] = {K_82474, P15_82475, Value((num(G17_82478) * 0.46)), Value((num(G17_82478) * 0.54)), Value((n3_82481 + 1.0)), X_82479}; call(G.oldshop_3323, undefined, t183409, uint32_t(6)); });
}
} else {
(void)({ const Value t183410[] = {K_82474, P15_82475, Value(0.0), G17_82478, Value(n3_82481), X_82479, Value((4.0 + double(i32((num(({ const Value t183411[] = {Value(4.0)}; call(r_82476, undefined, t183411, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.flats2_3321, undefined, t183410, uint32_t(7)); });
}
}
return undefined;
}
// function 101423
Value w13687(const Call& c) { Globals& G = *now_; (void)c;     Value __83204 = c[0]; Value e_83205 = c[1]; 
return listed({Value((27.0 * std::cos(((num(e_83205) * G.TAU53_3221) / 28.0)))), Value(((-1.0) + (1.15 * std::sin(((num(e_83205) * G.TAU53_3221) / 28.0)))))});
}
// fieldshrine 102224
Value w13768(const Call& c) { Globals& G = *now_; (void)c;     Value K_83703 = c[0]; Value q2_83704 = c[1]; Value T5_83705 = c[2]; 
Value P15_83706 = ({ const Value t186703[] = {K_83703, T5_83705}; call(G.at8_3388, undefined, t186703, uint32_t(2)); }); Value f3_83707 = ({ const Value t186704[] = {K_83703}; call(G.near6_2510, undefined, t186704, uint32_t(1)); });
(void)({ const Value t186705[] = {K_83703, P15_83706, Value((-1.6)), Value(8.0), TX(2333), ({ const Value t186706[] = {get(q2_83704, NM(141), SITE(123180)), Value(6.0)}; call(G.mod2_3296, undefined, t186706, uint32_t(2)); })}; call(G.grow2_3283, undefined, t186705, uint32_t(6)); });
(void)({ const Value t186707[] = {K_83703, P15_83706, Value(2.4), Value(6.0), TX(8728), ({ const Value t186708[] = {add(get(q2_83704, NM(141), SITE(123181)), Value(1.0)), Value(6.0)}; call(G.mod2_3296, undefined, t186708, uint32_t(2)); })}; call(G.grow2_3283, undefined, t186707, uint32_t(6)); });
(void)({ const Value t186709[] = {K_83703, P15_83706, Value((-0.6)), Value(2.4), G.VERM_3227, Value(object())}; call(G.torii_3253, undefined, t186709, uint32_t(6)); });
(void)({ const Value t186710 = P15_83706; ({ const Value t186711[] = {Value(0.8), Value(0.0), Value(1.3), Value(0.5), ({ const Value t186712[] = {listed({Value(156.0), Value(152.0), Value(142.0)})}; call(f3_83707, undefined, t186712, uint32_t(1)); })}; invoke(t186710, NM(113), SITE(123182), t186711, uint32_t(5)); }); });
(void)({ const Value t186713 = P15_83706; ({ const Value t186714[] = {Value(0.95), Value(0.5), Value(1.0), Value(0.8), ({ const Value t186715[] = {listed({Value(170.0), Value(136.0), Value(100.0)})}; call(f3_83707, undefined, t186715, uint32_t(1)); })}; invoke(t186713, NM(113), SITE(123183), t186714, uint32_t(5)); }); });
(void)({ const Value t186716 = P15_83706; ({ const Value t186717[] = {listed({listed({Value(0.6), Value(1.25)}), listed({Value(1.45), Value(1.9)}), listed({Value(2.3), Value(1.25)})}), ({ const Value t186718[] = {listed({Value(110.0), Value(90.0), Value(74.0)})}; call(f3_83707, undefined, t186718, uint32_t(1)); })}; invoke(t186716, NM(275), SITE(123184), t186717, uint32_t(2)); }); });
return undefined;
}
// koi 102465
Value w13795(const Call& c) { Globals& G = *now_; (void)c;     Value K_83890 = c[0]; Value q2_83891 = c[1]; Value T5_83892 = c[2]; 
(void)({ Value t187266 = ({ const Value t187264[] = {K_83890, T5_83892}; call(G.at8_3388, undefined, t187264, uint32_t(2)); }); f3763(K_83890, t187266, 0.0, 8.0, ({ const Value t187265[] = {get(q2_83891, NM(141), SITE(123506)), Value(90.0)}; call(G.mod2_3296, undefined, t187265, uint32_t(2)); })); });
return undefined;
}
// ama 102664
Value w13816(const Call& c) { Globals& G = *now_; (void)c;     Value K_84032 = c[0]; Value q2_84033 = c[1]; Value T5_84034 = c[2]; 
Value P15_84035 = ({ const Value t187704[] = {K_84032, T5_84034}; call(G.at8_3388, undefined, t187704, uint32_t(2)); }); Value f3_84036 = ({ const Value t187705[] = {K_84032}; call(G.near6_2510, undefined, t187705, uint32_t(1)); });
(void)({ const Value t187706 = T5_84034; ({ const Value t187707[] = {get(T5_84034, NM(7), SITE(123805)), get(T5_84034, NM(8), SITE(123806)), Value(2.0)}; invoke(t187706, NM(341), SITE(123807), t187707, uint32_t(3)); }); });
(void)({ const Value t187708[] = {K_84032, P15_84035, Value(0.0), get(q2_84033, NM(141), SITE(123808))}; call(G.fire3_3374, undefined, t187708, uint32_t(4)); });
for (Walk t187709(listed({listed({Value((-1.3)), Value(1.0)}), listed({Value(1.2), Value((-1.0))}), listed({Value(2.1), Value((-1.0))})})); t187709.next();) { const Value t187710 = listOf(t187709.now()); Value a2_84037 = element(t187710, 0.0); Value d_84038 = element(t187710, 1.0);
(void)({ const Value t187711 = K_84032; ({ const Value t187712[] = {add(get(q2_84033, NM(78), SITE(123809)), a2_84037), get(q2_84033, NM(139), SITE(123810)), ({ Obj* t187713 = object(7); copyInto(t187713, ({ const Value t187714 = K_84032; ({ const Value t187715[] = {Value(double(i32(num(({ Value t187716 = get(q2_84033, NM(141), SITE(123811)); add(t187716, Value((num(a2_84037) * 10.0))); }))) | i32(0.0)))}; invoke(t187714, NM(379), SITE(123812), t187715, uint32_t(1)); }); })); t187713->put(NM(92), TX(8024)); t187713->put(NM(98), TX(8024)); t187713->put(NM(162), TX(8024)); t187713->put(NM(144), TX(1197)); t187713->put(NM(718), TX(1261)); t187713->put(NM(145), d_84038); Value{t187713}; })}; invoke(t187711, NM(157), SITE(123813), t187712, uint32_t(3)); }); });
}
(void)({ const Value t187717 = P15_84035; ({ const Value t187718[] = {Value((-2.6)), Value(0.0), Value(0.7), Value(0.4), ({ const Value t187719[] = {listed({Value(190.0), Value(156.0), Value(110.0)})}; call(f3_84036, undefined, t187719, uint32_t(1)); })}; invoke(t187717, NM(113), SITE(123814), t187718, uint32_t(5)); }); });
(void)({ const Value t187720 = P15_84035; ({ const Value t187721[] = {Value((-3.4)), Value(0.22), Value(0.22), ({ const Value t187722[] = {listed({Value(230.0), Value(120.0), Value(50.0)})}; call(f3_84036, undefined, t187722, uint32_t(1)); })}; invoke(t187720, NM(262), SITE(123815), t187721, uint32_t(4)); }); });
(void)({ const Value t187723[] = {K_84032, P15_84035, Value(0.0), Value(0.8), Value(0.5), Value(2.4), Value(0.6), get(q2_84033, NM(141), SITE(123816)), listed({Value(150.0), Value(146.0), Value(142.0)})}; call(G.steam_3291, undefined, t187723, uint32_t(9)); });
return undefined;
}
// netpile 102682
Value w13818(const Call& c) { Globals& G = *now_; (void)c;     Value K_84049 = c[0]; Value q2_84050 = c[1]; Value T5_84051 = c[2]; 
Value P15_84052 = ({ const Value t187737[] = {K_84049, T5_84051}; call(G.at8_3388, undefined, t187737, uint32_t(2)); }); Value f3_84053 = ({ const Value t187738[] = {K_84049}; call(G.near6_2510, undefined, t187738, uint32_t(1)); });
(void)({ const Value t187739 = T5_84051; ({ const Value t187740[] = {get(T5_84051, NM(7), SITE(123822)), get(T5_84051, NM(8), SITE(123823)), Value(1.6)}; invoke(t187739, NM(341), SITE(123824), t187740, uint32_t(3)); }); });
(void)({ const Value t187741 = P15_84052; ({ const Value t187742[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.3)), Value(0.8), Value((-0.2)), Value(0.9)}), listed({Value(0.8), Value(0.95), Value(1.5), Value(0.0)})}), ({ const Value t187743[] = {listed({Value(70.0), Value(130.0), Value(150.0)})}; call(f3_84053, undefined, t187743, uint32_t(1)); })}; invoke(t187741, NM(513), SITE(123825), t187742, uint32_t(2)); }); });
(void)({ const Value t187744 = P15_84052; ({ const Value t187745[] = {listed({listed({listed({Value((-1.2)), Value(0.3)}), listed({Value(0.9), Value(0.4)})}), listed({listed({Value((-0.8)), Value(0.6)}), listed({Value(0.6), Value(0.7)})})}), ({ const Value t187746[] = {listed({Value(50.0), Value(100.0), Value(120.0)})}; call(f3_84053, undefined, t187746, uint32_t(1)); }), Value(0.8)}; invoke(t187744, NM(276), SITE(123826), t187745, uint32_t(3)); }); });
{ double e_84054 = 0.0;
for (; (e_84054 < 5.0); (e_84054 = (e_84054 + 1.0))) {
(void)({ const Value t187748 = P15_84052; ({ const Value t187749[] = {Value(((-1.0) + (e_84054 * 0.5))), Value((0.5 + (0.2 * double(i32(e_84054) & i32(1.0))))), Value(0.13), ({ const Value t187750[] = {listed({Value(236.0), Value(120.0), Value(50.0)})}; call(f3_84053, undefined, t187750, uint32_t(1)); }), Value(false)}; invoke(t187748, NM(262), SITE(123827), t187749, uint32_t(5)); }); });
} }
{ double e_84055 = 0.0;
for (; (e_84055 < 3.0); (e_84055 = (e_84055 + 1.0))) {
(void)({ const Value t187752 = P15_84052; ({ const Value t187753[] = {Value((1.8 + (e_84055 * 0.1))), Value((e_84055 * 0.3)), Value(0.8), Value(0.28), ({ const Value t187754[] = {({ Value t187755 = listed({listed({Value(70.0), Value(120.0), Value(180.0)}), listed({Value(240.0), Value(240.0), Value(236.0)}), listed({Value(230.0), Value(190.0), Value(60.0)})}); element(t187755, e_84055); })}; call(f3_84053, undefined, t187754, uint32_t(1)); })}; invoke(t187752, NM(113), SITE(123828), t187753, uint32_t(5)); }); });
} }
(void)({ const Value t187756 = P15_84052; ({ const Value t187757[] = {Value((-2.2)), Value(0.26), Value(0.26), ({ const Value t187758[] = {listed({Value(120.0), Value(180.0), Value(170.0)})}; call(f3_84053, undefined, t187758, uint32_t(1)); })}; invoke(t187756, NM(262), SITE(123829), t187757, uint32_t(4)); }); });
return undefined;
}
// tunercars 102908
Value w13847(const Call& c) { Globals& G = *now_; (void)c;     Value K_84229 = c[0]; Value q2_84230 = c[1]; Value T5_84231 = c[2]; 
Value l_84232 = listed({TX(2327), TX(2038), TX(2325)});
{ double e_84233 = 0.0;
for (; (e_84233 < 2.0); (e_84233 = (e_84233 + 1.0))) {
(void)({ const Value t188232[] = {K_84229, Value(({ double t188233 = (num(get(q2_84230, NM(78), SITE(124059))) - 2.6); (t188233 + (e_84233 * 5.4)); })), get(q2_84230, NM(139), SITE(124060)), element(l_84232, ({ const Value t188234[] = {({ Value t188235 = get(q2_84230, NM(141), SITE(124061)); add(t188235, Value(e_84233)); }), Value(2.0)}; call(G.mod2_3296, undefined, t188234, uint32_t(2)); })), Value((truthy(e_84233) ? (-1.0) : 1.0)), ({ Value t188236 = get(q2_84230, NM(141), SITE(124062)); add(t188236, Value((e_84233 * 3.0))); })}; call(G.park3_3352, undefined, t188232, uint32_t(6)); });
} }
(void)({ const Value t188237[] = {K_84229, get(q2_84230, NM(78), SITE(124063)), Value((num(get(q2_84230, NM(139), SITE(124064))) - 0.5)), Value(3.0), get(q2_84230, NM(141), SITE(124065)), Value(5.0), Value(object())}; call(G.crowd_3351, undefined, t188237, uint32_t(7)); });
if (less(({ const Value t188238[] = {K_84229}; call(G.eve3_3242, undefined, t188238, uint32_t(1)); }), Value(0.1), 1)) {
{
Value P15_84234 = ({ const Value t188239[] = {K_84229, T5_84231}; call(G.at8_3388, undefined, t188239, uint32_t(2)); });
(void)({ const Value t188240 = get(K_84229, NM(160), SITE(124066)); invoke(t188240, NM(35), SITE(124067), nullptr, uint32_t(0)); });
(void)({ const Value t188241 = get(K_84229, NM(160), SITE(124068)); ({ const Value t188242[] = {({ const Value t188243 = P15_84234; ({ const Value t188244[] = {Value(0.0)}; invoke(t188243, NM(114), SITE(124069), t188244, uint32_t(1)); }); }), ({ const Value t188245 = P15_84234; ({ const Value t188246[] = {Value(0.0)}; invoke(t188245, NM(271), SITE(124070), t188246, uint32_t(1)); }); })}; invoke(t188241, NM(201), SITE(124071), t188242, uint32_t(2)); }); });
(void)({ const Value t188247 = get(K_84229, NM(160), SITE(124072)); ({ const Value t188248[] = {Value(1.0), Value(0.18)}; invoke(t188247, NM(176), SITE(124073), t188248, uint32_t(2)); }); });
(void)({ const Value t188249[] = {K_84229, Value(0.0), Value(0.0), Value((5.0 * num(get(P15_84234, NM(265), SITE(124074))))), listed({Value(150.0), Value(170.0), Value(255.0)}), Value((0.5 * num(({ const Value t188250[] = {K_84229}; call(G.eve3_3242, undefined, t188250, uint32_t(1)); }))))}; call(G.glow3_2514, undefined, t188249, uint32_t(6)); });
(void)({ const Value t188251 = get(K_84229, NM(160), SITE(124075)); invoke(t188251, NM(40), SITE(124076), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// species 103548
Value w13909(const Call& c) { (void)c;     Value r_84488 = c[0]; 
return (less(r_84488, Value(0.55), 0) ? listed({TX(2326), Value(5.0), Value(9.0)}) : (less(r_84488, Value(0.8), 0) ? listed({TX(2333), Value(6.0), Value(10.0)}) : listed({TX(1701), Value(5.0), Value(7.0)})));
}
// knot 104239
Value w13937(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_84580 = c[0]; 
Value q2_84581 = ({ const Value t188905 = get(self, NM(3162), SITE(124407)); ({ const Value t188906[] = {i_84580}; invoke(t188905, NM(197), SITE(124408), t188906, uint32_t(1)); }); });
if (!truthy(q2_84581)) {
{
Value p_84582 = ({ const Value t188907 = self; ({ const Value t188908[] = {Value((num(i_84580) * G.KNOT_3470)), G.P11_3474}; invoke(t188907, NM(54), SITE(124409), t188908, uint32_t(2)); }); });
if (less(get(get(self, NM(3162), SITE(124410)), NM(198), SITE(124411)), Value(2000.0), 1)) {
(void)({ const Value t188909 = get(self, NM(3162), SITE(124412)); invoke(t188909, NM(199), SITE(124413), nullptr, uint32_t(0)); });
}
(void)({ const Value t188910 = get(self, NM(3162), SITE(124414)); ({ const Value t188911[] = {i_84580, (q2_84581 = listed({get(p_84582, NM(7), SITE(124415)), get(p_84582, NM(139), SITE(124416))}))}; invoke(t188910, NM(200), SITE(124417), t188911, uint32_t(2)); }); });
}
}
return q2_84581;
}
// breathe 104323
Value w13949(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_84625 = c[0]; 
(void)({ const Value t188971 = self; ({ const Value t188972[] = {s2_84625, Value(function(w13950, "", 1, {self}, 2))}; invoke(t188971, NM(1840), SITE(124478), t188972, uint32_t(2)); }); });
return undefined;
}
// function 104603
Value w13992(const Call& c) { (void)c;   const Value faces3_84811 = c.fn->held_()[0];  Value g_84820 = c[0]; Value i_84821 = c[1]; 
if (truthy(get(g_84820, NM(1867), SITE(124792)))) {
(void)({ const Value t189315 = get(g_84820, NM(1867), SITE(124793)); put(faces3_84811, i_84821, t189315); t189315; });
}
return undefined;
}
// function 104723
Value w13996(const Call& c) { (void)c; Value self = c.self;    Value a2_84835 = c[0]; Value b_84836 = c[1]; 
Value out10_84837 = Value(array());
(void)({ const Value t189330 = self; ({ const Value t189331[] = {Value((num(add(a2_84835, b_84836)) / 2.0)), Value(function(w13997, "", 1, {a2_84835, b_84836, out10_84837}, 2)), Value(1100.0), Value(4.0)}; invoke(t189330, NM(1840), SITE(124804), t189331, uint32_t(4)); }); });
return out10_84837;
}
// A_ 105623
Value w14034(const Call& c) { Globals& G = *now_; (void)c;     Value sc_84952 = c[0]; Value K_84953 = c[1]; 
return ({ const Value t189461 = K_84953; Value t189460 = get(t189461, NM(1425), SITE(124906)); if (t189460.none()) { t189460 = ({ const Value t189462 = sc_84952; ({ const Value t189463[] = {({ const Value t189464[] = {(less(get(K_84953, NM(1327), SITE(124911)), Value(0.01), 1) ? ({ const Value t189465[] = {get(K_84953, NM(160), SITE(124908)), listed({Value(96.0), Value(84.0), Value(58.0)}), get(K_84953, NM(1327), SITE(124909))}; call(G.mixc6_3535, undefined, t189465, uint32_t(3)); }) : get(K_84953, NM(160), SITE(124910))), get(K_84953, NM(659), SITE(124912))}; call(G.dim3_3536, undefined, t189464, uint32_t(2)); })}; invoke(t189462, NM(310), SITE(124913), t189463, uint32_t(1)); }); }); set(t189461, NM(1425), t189460, SITE(124907)); } t189460; });
}
// function 106522
Value w14111(const Call& c) { (void)c;   const Value k_85423 = c.fn->held_()[0];  Value v_85424 = c[0]; 
return Value((num(v_85424) * num(k_85423)));
}
// p 106924
Value f14162(double q2_85770) { 
return listed({Value((1.5 * std::cos((((q2_85770 * M_PI) / 5.0) - 0.5)))), Value((2.8 + (1.5 * std::sin((((q2_85770 * M_PI) / 5.0) - 0.5)))))});
}
// lorry 107947
Value w14202(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_85955 = c[0]; Value d_85956 = c[1]; Value c2_85957 = c[2]; Value t190852 = c[3]; if (t190852.undef()) t190852 = Value(6.0); Value people9_85958 = t190852; 
(void)({ const Value t190853 = self; ({ const Value t190854[] = {add(X_85955, Value(3.0)), d_85956}; invoke(t190853, NM(54), SITE(125712), t190854, uint32_t(2)); }); });
Value D10_85959 = add(d_85956, Value(2.2)); Value hue3_85960 = listed({listed({Value(196.0), Value(156.0), Value(70.0)}), listed({Value(212.0), Value(206.0), Value(190.0)}), listed({Value(70.0), Value(108.0), Value(128.0)})});
(void)({ const Value t190855 = self; ({ const Value t190856[] = {X_85955, add(X_85955, Value(5.0)), d_85956, D10_85959, Value(0.95), Value(1.15), get(G.C2_3670, NM(785), SITE(125713))}; invoke(t190855, NM(113), SITE(125714), t190856, uint32_t(7)); }); });
(void)({ const Value t190857 = self; ({ const Value t190858[] = {X_85955, add(X_85955, Value(5.0)), Value(1.15), Value(1.95), d_85956, c2_85957}; invoke(t190857, NM(367), SITE(125715), t190858, uint32_t(6)); }); });
(void)({ const Value t190859 = self; ({ const Value t190860[] = {X_85955, add(X_85955, Value(5.0)), Value(1.15), Value(1.95), D10_85959, ({ const Value t190861[] = {c2_85957, Value(0.7)}; call(G.dim8_3669, undefined, t190861, uint32_t(2)); })}; invoke(t190859, NM(367), SITE(125716), t190860, uint32_t(6)); }); });
(void)({ const Value t190862 = self; ({ const Value t190863[] = {X_85955, d_85956, D10_85959, Value(1.15), Value(1.95), ({ const Value t190864[] = {c2_85957, Value(0.8)}; call(G.dim8_3669, undefined, t190864, uint32_t(2)); })}; invoke(t190862, NM(115), SITE(125717), t190863, uint32_t(6)); }); });
{ double i_85961 = 0.0;
for (; (i_85961 < 5.0); (i_85961 = (i_85961 + 1.0))) {
{
(void)({ const Value t190866 = self; ({ const Value t190867[] = {({ Value t190868 = add(X_85955, Value(0.12)); add(t190868, Value(i_85961)); }), ({ Value t190869 = add(X_85955, Value(0.88)); add(t190869, Value(i_85961)); }), Value(1.28), Value(1.8), Value((num(d_85956) - 0.012)), element(hue3_85960, Jmod(i_85961, 3.0))}; invoke(t190866, NM(367), SITE(125718), t190867, uint32_t(6)); }); });
(void)({ const Value t190870 = self; ({ const Value t190871[] = {({ Value t190872 = add(X_85955, Value(0.5)); add(t190872, Value(i_85961)); }), Value(1.54), Value(0.18), Value((num(d_85956) - 0.02)), (truthy(double(i32(i_85961) & i32(1.0))) ? c2_85957 : ({ const Value t190873[] = {c2_85957, Value(1.25)}; call(G.dim8_3669, undefined, t190873, uint32_t(2)); }))}; invoke(t190870, NM(262), SITE(125719), t190871, uint32_t(5)); }); });
}
} }
(void)({ const Value t190874 = self; ({ const Value t190875[] = {add(X_85955, Value(5.15)), add(X_85955, Value(6.9)), d_85956, D10_85959, Value(0.6), Value(2.5), ({ const Value t190876[] = {c2_85957, Value(1.04)}; call(G.dim8_3669, undefined, t190876, uint32_t(2)); })}; invoke(t190874, NM(113), SITE(125720), t190875, uint32_t(7)); }); });
(void)({ const Value t190877 = self; ({ const Value t190878[] = {add(X_85955, Value(5.5)), add(X_85955, Value(6.5)), Value(1.55), Value(2.2), Value((num(d_85956) - 0.015)), get(G.C2_3670, NM(296), SITE(125721))}; invoke(t190877, NM(367), SITE(125722), t190878, uint32_t(6)); }); });
(void)({ const Value t190879 = self; ({ const Value t190880[] = {add(X_85955, Value(5.15)), add(X_85955, Value(6.9)), Value(2.5), Value(2.85), Value((num(d_85956) - 0.1)), element(hue3_85960, 0.0)}; invoke(t190879, NM(367), SITE(125723), t190880, uint32_t(6)); }); });
{ double i_85962 = 0.0;
for (; (i_85962 < 6.0); (i_85962 = (i_85962 + 1.0))) {
(void)({ const Value t190882 = self; ({ const Value t190883[] = {({ Value t190884 = add(X_85955, Value(5.3)); add(t190884, Value((i_85962 * 0.29))); }), Value(2.67), Value(0.09), Value((num(d_85956) - 0.12)), (truthy(double(i32(i_85962) & i32(1.0))) ? listed({Value(166.0), Value(60.0), Value(48.0)}) : get(G.C2_3670, NM(358), SITE(125724)))}; invoke(t190882, NM(262), SITE(125725), t190883, uint32_t(5)); }); });
} }
(void)({ const Value t190885 = self; ({ const Value t190886[] = {add(X_85955, Value(6.9)), add(d_85956, Value(0.1)), Value((num(D10_85959) - 0.1)), Value(1.5), Value(2.3), get(G.C2_3670, NM(296), SITE(125726))}; invoke(t190885, NM(115), SITE(125727), t190886, uint32_t(6)); }); });
(void)({ const Value t190887 = self; ({ const Value t190888[] = {listed({add(X_85955, Value(1.1)), add(X_85955, Value(5.9))}), Value((num(d_85956) - 0.03)), Value(0.5)}; invoke(t190887, NM(1470), SITE(125728), t190888, uint32_t(3)); }); });
{ double i_85963 = 0.0;
for (; less(Value(i_85963), people9_85958, 0); (i_85963 = (i_85963 + 1.0))) {
(void)({ const Value t190890 = self; ({ const Value t190891[] = {({ Value t190892 = add(X_85955, Value(0.35)); add(t190892, Value((Jmod(i_85963, 6.0) * 0.82))); }), ({ Value t190893 = add(d_85956, Value(0.45)); add(t190893, Value(((i_85963 > 5.0) ? 0.7 : 0.0))); }), Value(1.3)}; invoke(t190890, NM(1692), SITE(125729), t190891, uint32_t(3)); }); });
} }
return undefined;
}
// parasol 108045
Value w14209(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_86015 = c[0]; Value d_86016 = c[1]; Value c2_86017 = c[2]; Value t191046 = c[3]; if (t191046.undef()) t191046 = Value(2.3); Value y_86018 = t191046; Value t191047 = c[4]; if (t191047.undef()) t191047 = Value(1.35); Value r_86019 = t191047; 
(void)({ const Value t191048 = self; ({ const Value t191049[] = {X_86015, d_86016}; invoke(t191048, NM(54), SITE(125813), t191049, uint32_t(2)); }); });
(void)({ const Value t191050 = self; ({ const Value t191051[] = {X_86015, d_86016, Value(0.0), add(y_86018, Value(0.35)), Value(0.05), get(G.C2_3670, NM(358), SITE(125814))}; invoke(t191050, NM(489), SITE(125815), t191051, uint32_t(6)); }); });
for (Walk t191052(listed({listed({Value((-1.0)), Value((-0.4)), Value(0.8)}), listed({Value((-0.4)), Value(0.4), Value(1.0)}), listed({Value(0.4), Value(1.0), Value(0.86)})})); t191052.next();) { const Value t191053 = listOf(t191052.now()); Value a2_86020 = element(t191053, 0.0); Value b_86021 = element(t191053, 1.0); Value q2_86022 = element(t191053, 2.0);
(void)({ const Value t191054 = self; ({ const Value t191055[] = {listed({listed({add(X_86015, Value((num(a2_86020) * num(r_86019)))), y_86018, Value((num(d_86016) - 0.5))}), listed({add(X_86015, Value((num(b_86021) * num(r_86019)))), y_86018, Value((num(d_86016) - 0.5))}), listed({add(X_86015, Value((num(b_86021) * 0.06))), add(y_86018, Value(0.5)), d_86016}), listed({add(X_86015, Value((num(a2_86020) * 0.06))), add(y_86018, Value(0.5)), d_86016})}), ({ const Value t191056[] = {c2_86017, q2_86022}; call(G.dim8_3669, undefined, t191056, uint32_t(2)); }), Value(3.0), Value(1.0)}; invoke(t191054, NM(801), SITE(125816), t191055, uint32_t(4)); }); });
}
return undefined;
}
// hall 108720
Value w14289(const Call& c) { Globals& G = *now_; (void)c;     Value K_86582 = c[0]; Value a2_86583 = c[1]; Value b_86584 = c[2]; 
Value g_86585 = get(get(K_86582, NM(1810), SITE(126253)), NM(330), SITE(126254));
if (truthy(({ const Value t192098 = ({ const Value t192097 = g_86585; !truthy(t192097) ? t192097 : Value(less(a2_86583, element(g_86585, 1.0), 0)); }); !truthy(t192098) ? t192098 : Value(less(b_86584, element(g_86585, 0.0), 1)); }))) {
{
if (less(a2_86583, element(g_86585, 0.0), 0)) {
(void)({ const Value t192099 = G.FENCE_3681; ({ const Value t192100[] = {K_86582, a2_86583, element(g_86585, 0.0)}; invoke(t192099, NM(1621), SITE(126255), t192100, uint32_t(3)); }); });
}
if (less(b_86584, element(g_86585, 1.0), 1)) {
(void)({ const Value t192101 = G.FENCE_3681; ({ const Value t192102[] = {K_86582, element(g_86585, 1.0), b_86584}; invoke(t192101, NM(1621), SITE(126256), t192102, uint32_t(3)); }); });
}
return undefined;
}
}
(void)({ const Value t192103 = K_86582; ({ const Value t192104[] = {a2_86583, b_86584, Value(0.0), Value(0.16), Value(0.12), listed({Value(186.0), Value(158.0), Value(60.0)})}; invoke(t192103, NM(367), SITE(126257), t192104, uint32_t(6)); }); });
(void)({ const Value t192105 = K_86582; ({ const Value t192106[] = {a2_86583, b_86584, Value(0.12), Value(0.34), Value(0.16), Value(0.16), ({ const Value t192107[] = {get(G.C2_3670, NM(3181), SITE(126258)), Value(0.9)}; call(G.dim8_3669, undefined, t192107, uint32_t(2)); })}; invoke(t192105, NM(445), SITE(126259), t192106, uint32_t(7)); }); });
return undefined;
}
// build 109128
Value w14310(const Call& c) { Globals& G = *now_; (void)c;     Value K_86728 = c[0]; Value X_86729 = c[1]; Value near13_86730 = c[2]; Value s2_86731 = c[3]; 
Value n3_86732 = get(K_86728, NM(146), SITE(126593));
(void)({ const Value t192705 = K_86728; ({ const Value t192706[] = {add(X_86729, Value(12.0)), Value(1.0)}; invoke(t192705, NM(54), SITE(126594), t192706, uint32_t(2)); }); });
(void)({ const double t192707 = (0.15 + (0.85 * num(near13_86730))); set(K_86728, NM(554), Value(t192707), SITE(126595)); t192707; });
(void)({ const Value t192708 = K_86728; ({ const Value t192709[] = {X_86729, add(X_86729, Value(25.0)), Value(0.95), Value(0.8)}; invoke(t192708, NM(1748), SITE(126596), t192709, uint32_t(4)); }); });
if (less(near13_86730, Value(0.5), 1)) {
(void)({ const Value t192710 = K_86728; ({ const Value t192711[] = {X_86729, add(X_86729, Value(25.0)), Value(1.7), Value(1.1), Value(0.5)}; invoke(t192710, NM(1748), SITE(126597), t192711, uint32_t(5)); }); });
}
(void)({ const double t192712 = 1.0; set(K_86728, NM(554), Value(t192712), SITE(126598)); t192712; });
Value x_86733 = add(X_86729, Value(1.0));
double m3_86734 = Jmod((Jmod(num(n3_86732), 5.0) + 5.0), 5.0);
if (less(near13_86730, Value(0.25), 1)) {
while (({ Value t192713 = x_86733; less(t192713, add(X_86729, Value(23.0)), 0); })) {
{
Value q2_86735 = ({ const Value t192714 = K_86728; invoke(t192714, NM(158), SITE(126599), nullptr, uint32_t(0)); });
if (less(q2_86735, Value(0.22), 0)) {
{
(void)({ const Value t192715 = K_86728; ({ const Value t192716[] = {x_86733, Value(4.4), ({ const Value t192717 = K_86728; ({ const Value t192718[] = {listed({listed({Value(168.0), Value(166.0), Value(154.0)}), listed({Value(92.0), Value(108.0), Value(120.0)})})}; invoke(t192717, NM(1063), SITE(126600), t192718, uint32_t(1)); }); })}; invoke(t192715, NM(1749), SITE(126601), t192716, uint32_t(3)); }); });
(void)(x_86733 = add(x_86733, Value(7.0)));
}
} else {
if (less(q2_86735, Value(0.5), 0)) {
{
(void)({ const Value t192719 = K_86728; ({ const Value t192720[] = {x_86733, add(Value(4.0), ({ const Value t192721 = K_86728; invoke(t192721, NM(158), SITE(126602), nullptr, uint32_t(0)); })), ({ const Value t192722 = K_86728; ({ const Value t192723[] = {G.CARS2_3673}; invoke(t192722, NM(1063), SITE(126603), t192723, uint32_t(1)); }); }), Value(less(({ const Value t192724 = K_86728; invoke(t192724, NM(158), SITE(126604), nullptr, uint32_t(0)); }), Value(0.4), 0))}; invoke(t192719, NM(1072), SITE(126605), t192720, uint32_t(4)); }); });
(void)(x_86733 = add(x_86733, Value(5.2)));
}
} else {
if (less(q2_86735, Value(0.66), 0)) {
{
(void)({ const Value t192725 = K_86728; ({ const Value t192726[] = {x_86733, Value(4.0)}; invoke(t192725, NM(54), SITE(126606), t192726, uint32_t(2)); }); });
{ double i_86736 = 0.0;
for (; (i_86736 < 3.0); (i_86736 = (i_86736 + 1.0))) {
{
(void)({ const Value t192728 = K_86728; ({ const Value t192729[] = {({ Value t192730 = x_86733; add(t192730, Value((i_86736 * 1.05))); }), ({ Value t192731 = add(x_86733, Value(1.0)); add(t192731, Value((i_86736 * 1.05))); }), Value(4.2), Value(5.0), Value(0.0), Value(1.85), ({ const Value t192732 = K_86728; ({ const Value t192733[] = {listed({listed({Value(170.0), Value(172.0), Value(168.0)}), listed({Value(70.0), Value(92.0), Value(118.0)}), listed({Value(148.0), Value(60.0), Value(54.0)})})}; invoke(t192732, NM(1063), SITE(126607), t192733, uint32_t(1)); }); })}; invoke(t192728, NM(113), SITE(126608), t192729, uint32_t(7)); }); });
(void)({ const Value t192734 = K_86728; ({ const Value t192735[] = {({ Value t192736 = add(x_86733, Value(0.1)); add(t192736, Value((i_86736 * 1.05))); }), ({ Value t192737 = add(x_86733, Value(0.9)); add(t192737, Value((i_86736 * 1.05))); }), Value(0.8), Value(1.65), Value(4.17), listed({Value(206.0), Value(222.0), Value(226.0)}), Value(2.0)}; invoke(t192734, NM(367), SITE(126609), t192735, uint32_t(7)); }); });
}
} }
(void)({ const Value t192738 = get(K_86728, NM(288), SITE(126610)); ({ const Value t192739[] = {made(SHAPE(2008), {add(x_86733, Value(1.6)), Value(4.0), Value(1.3), Value(2.0), listed({Value(0.86), Value(0.95), Value(1.0)}), Value(0.3), Value(0.8), Value(1.0)})}; invoke(t192738, NM(2), SITE(126611), t192739, uint32_t(1)); }); });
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
(void)({ const Value t192740 = K_86728; ({ const Value t192741[] = {add(X_86729, Value(12.0)), Value(9.0)}; invoke(t192740, NM(54), SITE(126612), t192741, uint32_t(2)); }); });
Value c2_86737 = listed({Value(150.0), Value(148.0), Value(138.0)});
(void)({ const Value t192742 = K_86728; ({ const Value t192743[] = {Value((num(X_86729) - 4.0)), add(X_86729, Value(30.0)), Value(9.0), Value(24.0), Value(0.0), Value(7.0), c2_86737}; invoke(t192742, NM(113), SITE(126613), t192743, uint32_t(7)); }); });
(void)({ const Value t192744 = K_86728; ({ const Value t192745[] = {Value((num(X_86729) - 4.2)), add(X_86729, Value(30.2)), Value(8.6), Value(16.5), Value(7.0), Value(9.0), ({ const Value t192746[] = {get(G.C2_3670, NM(1758), SITE(126614)), Value(0.8)}; call(G.dim8_3669, undefined, t192746, uint32_t(2)); })}; invoke(t192744, NM(445), SITE(126615), t192745, uint32_t(7)); }); });
{ double i_86738 = 0.0;
for (; (i_86738 < 3.0); (i_86738 = (i_86738 + 1.0))) {
{
(void)({ const Value t192748 = K_86728; ({ const Value t192749[] = {({ Value t192750 = add(X_86729, Value(1.0)); add(t192750, Value((i_86738 * 9.5))); }), ({ Value t192751 = add(X_86729, Value(6.0)); add(t192751, Value((i_86738 * 9.5))); }), Value(0.0), Value(4.6), Value(8.96), ((i_86738 == 1.0) ? listed({Value(70.0), Value(74.0), Value(76.0)}) : listed({Value(112.0), Value(128.0), Value(128.0)}))}; invoke(t192748, NM(367), SITE(126616), t192749, uint32_t(6)); }); });
(void)({ const Value t192752 = K_86728; ({ const Value t192753[] = {({ Value t192754 = add(X_86729, Value(7.3)); add(t192754, Value((i_86738 * 9.5))); }), ({ Value t192755 = add(X_86729, Value(9.0)); add(t192755, Value((i_86738 * 9.5))); }), Value(4.9), Value(6.0), Value(8.96), get(G.C2_3670, NM(296), SITE(126617))}; invoke(t192752, NM(367), SITE(126618), t192753, uint32_t(6)); }); });
}
} }
(void)({ Value t192756 = add(X_86729, Value(11.6)); f4134(K_86728, t192756, 5.0, 8.94, (m3_86734 + 2.0), listed({Value(66.0), Value(72.0), Value(78.0)})); });
}
} else {
if ((less(s2_86731, Value(0.0), 0) && (m3_86734 == 3.0))) {
{
(void)({ const Value t192757 = K_86728; ({ const Value t192758[] = {add(X_86729, Value(12.0)), Value(10.0)}; invoke(t192757, NM(54), SITE(126619), t192758, uint32_t(2)); }); });
(void)f4133(K_86728, add(X_86729, Value(1.0)), 12.0);
}
} else {
{ double i_86739 = 0.0;
for (; (i_86739 < 2.0); (i_86739 = (i_86739 + 1.0))) {
{
double a2_86740 = ({ double t192760 = (num(X_86729) - 3.0); (t192760 + (i_86739 * 16.5)); }); double h4_86741 = (2.0 + double(i32((num(({ const Value t192761 = K_86728; invoke(t192761, NM(158), SITE(126620), nullptr, uint32_t(0)); })) * 4.0)) | i32(0.0)));
(void)({ const Value t192762 = K_86728; ({ const Value t192763[] = {Value((a2_86740 + 6.0)), Value(9.0)}; invoke(t192762, NM(54), SITE(126621), t192763, uint32_t(2)); }); });
{ double j_86742 = 0.0;
for (; (j_86742 < h4_86741); (j_86742 = (j_86742 + 1.0))) {
if (less(({ const Value t192765 = K_86728; invoke(t192765, NM(158), SITE(126622), nullptr, uint32_t(0)); }), Value(0.3), 0)) {
{
(void)({ const Value t192766 = K_86728; ({ const Value t192767[] = {Value(a2_86740), Value(9.5), Value((j_86742 * 2.6)), ({ const Value t192768 = K_86728; ({ const Value t192769[] = {G.BOXES2_3672}; invoke(t192768, NM(1063), SITE(126623), t192769, uint32_t(1)); }); }), Value(6.0)}; invoke(t192766, NM(1759), SITE(126624), t192767, uint32_t(5)); }); });
(void)({ const Value t192770 = K_86728; ({ const Value t192771[] = {Value((a2_86740 + 6.15)), Value(9.5), Value((j_86742 * 2.6)), ({ const Value t192772 = K_86728; ({ const Value t192773[] = {G.BOXES2_3672}; invoke(t192772, NM(1063), SITE(126625), t192773, uint32_t(1)); }); }), Value(6.0)}; invoke(t192770, NM(1759), SITE(126626), t192771, uint32_t(5)); }); });
}
} else {
(void)({ const Value t192774 = K_86728; ({ const Value t192775[] = {Value(a2_86740), Value(9.5), Value((j_86742 * 2.6)), ({ const Value t192776 = K_86728; ({ const Value t192777[] = {G.BOXES2_3672}; invoke(t192776, NM(1063), SITE(126627), t192777, uint32_t(1)); }); })}; invoke(t192774, NM(1759), SITE(126628), t192775, uint32_t(4)); }); });
}
} }
if ((h4_86741 < 5.0)) {
{ double j_86743 = 0.0;
for (; (j_86743 < (h4_86741 + 1.0)); (j_86743 = (j_86743 + 1.0))) {
(void)({ const Value t192779 = K_86728; ({ const Value t192780[] = {Value((a2_86740 + 1.0)), Value((a2_86740 + 13.2)), Value((j_86743 * 2.6)), Value(((j_86743 * 2.6) + 2.59)), Value(12.4), ({ const Value t192781[] = {({ const Value t192782 = K_86728; ({ const Value t192783[] = {G.BOXES2_3672}; invoke(t192782, NM(1063), SITE(126629), t192783, uint32_t(1)); }); }), Value(0.8)}; call(G.dim8_3669, undefined, t192781, uint32_t(2)); })}; invoke(t192779, NM(367), SITE(126630), t192780, uint32_t(6)); }); });
} }
}
}
} }
}
}
if ((Jmod(num(n3_86732), 2.0) == 0.0)) {
{
(void)({ const Value t192784 = K_86728; ({ const Value t192785[] = {Value((num(X_86729) - 2.5)), Value(3.0), Value(15.0), made(SHAPE(2015), {Value(5.4), Value(0.9), listed({Value(1.0), Value(0.88), Value(0.66)}), Value(5.0)})}; invoke(t192784, NM(510), SITE(126631), t192785, uint32_t(4)); }); });
}
}
return undefined;
}
// grow3 111370
Value f14505(Value p_87661, double i_87662, Value P15_87625) { Globals& G = *now_; 
double e_87663 = (M_PI * num(({ const Value t194742[] = {Value(((i_87662 - 1.0) / (num(lengthOf(P15_87625, SITE(127816))) - 3.0)))}; call(G.clamp4_256, undefined, t194742, uint32_t(1)); })));
return listed({Value((num(element(p_87661, 0.0)) - (0.7 * std::cos(e_87663)))), add(element(p_87661, 1.0), Value((0.7 * std::sin(e_87663))))});
}
// function 111791
Value w14632(const Call& c) { (void)c;   const Value h4_88286 = c.fn->held_()[0];  Value s2_88308 = c[0]; 
return Value((less(s2_88308, add(get(h4_88286, NM(126), SITE(128297)), Value(18.0)), 1) && less(s2_88308, Value((num(get(h4_88286, NM(127), SITE(128298))) - 18.0)), 0)));
}
// repaint 111990
Value w14659(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t195730 = self; ({ const Value t195731[] = {({ const Value t195732 = get(self, NM(1670), SITE(128561)); invoke(t195732, NM(223), SITE(128562), nullptr, uint32_t(0)); })}; invoke(t195730, NM(477), SITE(128563), t195731, uint32_t(1)); }); });
if (!truthy(lengthOf(get(self, NM(1670), SITE(128564)), SITE(128565)))) {
(void)({ const Value t195733 = get(get(self, NM(1338), SITE(128566)), NM(339), SITE(128567)); ({ const Value t195734[] = {get(self, NM(153), SITE(128568))}; invoke(t195733, NM(3172), SITE(128569), t195734, uint32_t(1)); }); });
}
return undefined;
}
// function 112060
Value w14665(const Call& c) { (void)c;     Value a2_88467 = c[0]; Value b_88468 = c[1]; 
return Value(({ const double t195819 = ({ Value t195817 = get(b_88468, NM(221), SITE(128631)); (num(t195817) - num(get(a2_88467, NM(221), SITE(128632)))); }); truthy(t195819) ? t195819 : ({ Value t195818 = get(b_88468, NM(924), SITE(128633)); (num(t195818) - num(get(a2_88467, NM(924), SITE(128634)))); }); }));
}
// function 113315
Value w14738(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_88803 = c.fn->held_()[0];  Value c2_88804 = c[0]; 
Value f3_88805 = f4255(get(c2_88804, NM(1791), SITE(129046)), H6_88803);
if ((!truthy(lengthOf(get(f3_88805, NM(204), SITE(129047)), SITE(129048))) || !truthy(({ const Value t196311 = get(f3_88805, NM(204), SITE(129049)); ({ const Value t196312[] = {Value(function(w14739, "", 1, {}, 2))}; invoke(t196311, NM(56), SITE(129050), t196312, uint32_t(1)); }); })))) {
return null;
}
(void)({ const Value t196313 = get(get(c2_88804, NM(1791), SITE(129051)), NM(261), SITE(129052)); set(f3_88805, NM(261), t196313, SITE(129053)); t196313; });
(void)({ const Value t196314 = get(get(c2_88804, NM(1791), SITE(129054)), NM(253), SITE(129055)); set(f3_88805, NM(253), t196314, SITE(129056)); t196314; });
(void)({ const Value t196316 = ({ Value t196315 = get(c2_88804, NM(1203), SITE(129057)); f4395(t196315, c2_88804, f3_88805, G.sheet4_3825, H6_88803); }); set(f3_88805, NM(1448), t196316, SITE(129058)); t196316; });
if (truthy(({ const Value t196317 = get(f3_88805, NM(204), SITE(129059)); ({ const Value t196318[] = {Value(function(w14740, "", 1, {}, 2))}; invoke(t196317, NM(56), SITE(129060), t196318, uint32_t(1)); }); }))) {
{

(void)({ const Value t196321 = ({ const Value t196319 = get(f3_88805, NM(204), SITE(129061)); ({ const Value t196320[] = {Value(function(w14742, "", 1, {}, 2))}; invoke(t196319, NM(53), SITE(129062), t196320, uint32_t(1)); }); }); set(f3_88805, NM(204), t196321, SITE(129063)); t196321; });
if (!truthy(({ const Value t196322 = get(f3_88805, NM(204), SITE(129064)); ({ const Value t196323[] = {Value(function(w14743, "", 1, {}, 2))}; invoke(t196322, NM(56), SITE(129065), t196323, uint32_t(1)); }); }))) {
return null;
}
(void)({ const Value t196325 = ({ Value t196324 = get(c2_88804, NM(1203), SITE(129066)); f4395(t196324, c2_88804, f3_88805, G.sheet4_3825, H6_88803); }); set(f3_88805, NM(1448), t196325, SITE(129067)); t196325; });
}
}
for (Walk t196326(get(f3_88805, NM(204), SITE(129068))); t196326.next();) { Value s2_88812 = t196326.now();
for (Walk t196327(listed({s2_88812, get(s2_88812, NM(279), SITE(129069)), get(s2_88812, NM(1205), SITE(129070))})); t196327.next();) { Value q2_88813 = t196327.now();
if (truthy(q2_88813)) {
(void)({ const Value t196328 = get(q2_88813, NM(160), SITE(129071)); set(q2_88813, NM(1794), t196328, SITE(129072)); t196328; });
}
}
}
return f3_88805;
}
// function 113317
Value w14739(const Call& c) { (void)c;     Value s2_88806 = c[0]; 
return Value((less(get(s2_88806, NM(4), SITE(129073)), Value(1.6), 1) && less(get(s2_88806, NM(203), SITE(129074)), Value(1.4), 1)));
}
// chute 113645
Value w14755(const Call& c) { Globals& G = *now_; (void)c;      
return G.chute_7231;
}
// function 114491
Value w14809(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value A3_89008 = c.fn->held_()[0]; const Value l_89006 = c.fn->held_()[1];  Value q2_89013 = c[0]; Value i_89014 = c[1]; 
Value m3_89015 = ({ const Value t196881 = self; ({ const Value t196882[] = {q2_89013}; invoke(t196881, NM(511), SITE(129411), t196882, uint32_t(1)); }); }); bool moves_89016 = (less(m3_89015, Value(0.0), 1) && less(m3_89015, Value(G.WAY3_3886), 0));
double u_89017 = (1.0 - ({ Value t196886 = ({ const Value t196883[] = {m3_89015, Value(0.2), Value((G.OUT4_3880 - 0.5))}; call(G.ease_259, undefined, t196883, uint32_t(3)); }); (num(t196886) * (1.0 - num(({ const Value t196884[] = {m3_89015, Value((({ double t196885 = G.WAY3_3886; (t196885 - G.OUT4_3880); }) + 0.5)), Value((G.WAY3_3886 - 0.2))}; call(G.ease_259, undefined, t196884, uint32_t(3)); })))); })); Value sd_89018 = (less(m3_89015, Value((G.WAY3_3886 / 2.0)), 0) ? get(A3_89008, NM(131), SITE(129412)) : Value((-num(get(A3_89008, NM(131), SITE(129413)))))); Value so_89019 = (less(sd_89018, Value(0.0), 1) ? ({ double t196887 = G.ER_3878; add(Value(t196887), element(get(q2_89013, NM(78), SITE(129414)), 1.0)); }) : Value(({ double t196888 = G.EL_3877; (t196888 - num(element(get(q2_89013, NM(78), SITE(129415)), 1.0))); })));
(void)({ const Value t196889 = l_89006; ({ const Value t196890[] = {({ Obj* t196891 = object(8); copyInto(t196891, q2_89013); t196891->put(NM(50), ({ const Value t196892 = get(q2_89013, NM(50), SITE(129416)); !t196892.none() ? t196892 : i_89014; })); t196891->put(NM(114), ({ const Value t196893[] = {Value(({ double t196897 = ({ Value t196896 = ({ Value t196895 = get(self, NM(54), SITE(129417)); add(t196895, ({ const Value t196894 = get(q2_89013, NM(267), SITE(129418)); truthy(t196894) ? t196894 : Value(0.0); })); }); (num(t196896) - (num(i_89014) * 0.5)); }); (t196897 + (num(m3_89015) * 0.06)); })), ({ Value t196898 = get(self, NM(54), SITE(129419)); add(t196898, element(get(q2_89013, NM(78), SITE(129420)), 0.0)); }), Value(u_89017)}; call(G.mix3_257, undefined, t196893, uint32_t(3)); })); t196891->put(NM(143), ({ const Value t196899[] = {({ const Value t196900 = self; ({ const Value t196901[] = {q2_89013}; invoke(t196900, NM(2089), SITE(129421), t196901, uint32_t(1)); }); }), so_89019, Value(u_89017)}; call(G.mix3_257, undefined, t196899, uint32_t(3)); })); t196891->put(NM(1062), Value((-num(get(A3_89008, NM(131), SITE(129422)))))); t196891->put(NM(142), (moves_89016 ? Value((({ double t196903 = (num(m3_89015) * 2.0); (t196903 / num(({ const Value t196902[] = {get(q2_89013, NM(164), SITE(129423))}; call(G.stride_3887, undefined, t196902, uint32_t(1)); }))); }) * M_PI)) : ({ 0.0; undefined; }))); t196891->put(NM(362), Value((({ Value t196904 = get(q2_89013, NM(188), SITE(129424)); (num(t196904) * (1.0 + (0.35 * num(get(A3_89008, NM(1161), SITE(129425)))))); }) > 2.4))); t196891->put(NM(71), get(q2_89013, NM(3242), SITE(129426))); Value{t196891}; })}; invoke(t196889, NM(2), SITE(129427), t196890, uint32_t(1)); }); });
return undefined;
}
// function 115471
Value w14834(const Call& c) { (void)c;   const double mid5_89086 = num(c.fn->held_()[0]);  Value K_89089 = c[0]; 
return f3587(K_89089, mid5_89086, 1700.0);
}
// f3 116033
Value f14893(Value X_89349, Value f0_89335, double out10_89339, Value H8_89340) { Globals& G = *now_; 
Value h4_89350 = ({ const Value t197624[] = {X_89349}; call(f0_89335, undefined, t197624, uint32_t(1)); });
return (((out10_89339 > 0.0) && less(h4_89350, H8_89340, 1)) ? ({ const Value t197625[] = {h4_89350, H8_89340, Value(out10_89339)}; call(G.mix3_257, undefined, t197625, uint32_t(3)); }) : h4_89350);
}
// function 116653
Value w14993(const Call& c) { (void)c;   const Value X2_89924 = c.fn->held_()[0]; const Value r_89925 = c.fn->held_()[1];  Value q2_89929 = c[0]; 
return Value(({ double t198833 = std::fabs((num(X2_89924) - num(get(q2_89929, NM(78), SITE(131076))))); less(Value(t198833), add(Value(60.0), r_89925), 0); }));
}
// C6 116980
Value w15056(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value cols3_90211 = c.fn->held_()[0]; const Value out10_90205 = c.fn->held_()[1];  Value X_90217 = c[0]; 
Value p_90218 = ({ const Value t199475 = cols3_90211; ({ const Value t199476[] = {X_90217}; invoke(t199475, NM(197), SITE(131593), t199476, uint32_t(1)); }); });
if (!truthy(p_90218)) {
(void)({ const Value t199477 = cols3_90211; ({ const Value t199478[] = {X_90217, (p_90218 = ({ const Value t199479 = self; ({ const Value t199480[] = {X_90217, out10_90205}; invoke(t199479, NM(194), SITE(131594), t199480, uint32_t(2)); }); }))}; invoke(t199477, NM(200), SITE(131595), t199478, uint32_t(2)); }); });
}
return p_90218;
}
// function 117283
Value w15109(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_90587 = c.fn->held_()[0]; const Value W9_90582 = c.fn->held_()[1];  Value e_90588 = c[0]; 
return Value(({ double t200041 = std::fabs((num(get(e_90588, NM(78), SITE(132110))) - num(m3_90587))); less(Value(t200041), ({ Value t200040 = get(G.STOP_813, NM(131), SITE(132111)); add(t200040, Value((num(W9_90582) / 2.0))); }), 0); }));
}
// function 118318
Value w15214(const Call& c) { (void)c;     Value e_91302 = c[0]; 
return listed({get(e_91302, NM(141), SITE(134173)), get(e_91302, NM(2273), SITE(134174))});
}
// bolt 118366
Value w15222(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_91343 = c[0]; Value time_91344 = c[1]; Value dark5_91345 = c[2]; 
double on13_91346 = Jmax(0.0, Jmin(1.0, ((num(dark5_91345) - 0.25) / 0.55)));
if ((on13_91346 < 0.05)) {
return Value(0.0);
}
double P15_91347 = 5.5; double n3_91349 = std::floor(({ double t201916 = (num(time_91344) / P15_91347); (t201916 + f15223(1.0, e_91343)); })); double u_91350 = ({ double t201918 = ((({ double t201917 = (num(time_91344) / P15_91347); (t201917 + f15223(1.0, e_91343)); }) - n3_91349) * P15_91347); (t201918 - (4.0 * f15223((n3_91349 + 2.0), e_91343))); });
if ((((f15223((n3_91349 + 9.0), e_91343) > 0.62) || (u_91350 < 0.0)) || (u_91350 > 0.7))) {
return Value(0.0);
}
return Value((on13_91346 * ((Jmin(1.0, (u_91350 / 0.05)) * std::exp(((-u_91350) * 6.0))) + ((u_91350 > 0.32) ? (0.5 * std::exp(((-(u_91350 - 0.32)) * 9.0))) : 0.0))));
}
// lid 120071
Value w15307(const Call& c) { (void)c;     Value P15_91667 = c[0]; 
(void)({ const Value t202475 = P15_91667; ({ const Value t202476[] = {TX(9013), Value(36.0), Value(88.0), listed({listed({Value(0.0), TX(356), Value(0.5)}), listed({Value(0.6), TX(289), Value(0.1)}), listed({Value(1.0), TX(289), Value(0.6)})})}; invoke(t202475, NM(1869), SITE(134547), t202476, uint32_t(4)); }); });
(void)({ const Value t202477 = P15_91667; ({ const Value t202478[] = {TX(9014), Value(0.7), TX(2576), Value(0.8)}; invoke(t202477, NM(570), SITE(134548), t202478, uint32_t(4)); }); });
return undefined;
}
// over 120457
Value w15338(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91727 = c[0]; 
(void)({ Arr* t202861 = array(5); t202861->push(P15_91727); t202861->push(Value(56.0)); t202861->push(Value(151.0)); t202861->push(Value(160.0)); spread(t202861, get(G.LTS_4062, NM(3072), SITE(134664))); const Value t202861r = call(G.beam_4059, undefined, t202861->a, uint32_t(t202861->n)); keep(t202861); t202861r; });
return undefined;
}
// function 121653
Value w15428(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_91941 = c.fn->held_()[0];   
(void)({ const Value t204279 = P15_91941; ({ const Value t204280[] = {({ const Value t204281[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx2_4025, undefined, t204281, uint32_t(4)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t204279, NM(202), SITE(135068), t204280, uint32_t(2)); }); });
(void)({ const Value t204282 = P15_91941; ({ const Value t204283[] = {({ const Value t204284[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx2_4025, undefined, t204284, uint32_t(4)); }), Value(262.0), Value(316.0), listed({listed({Value(0.0), TX(242), Value(0.5)}), listed({Value(0.3), TX(242), Value(0.1)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t204282, NM(266), SITE(135069), t204283, uint32_t(4)); }); });
return undefined;
}
// function 123354
Value w15552(const Call& c) { (void)c;   const Value draw4_92244 = c.fn->held_()[0];  Value P15_92245 = c[0]; 
Value o_92246 = get(P15_92245, NM(143), SITE(135573));
(void)({ const Value t205928 = ({ Obj* t205927 = object(2); copyInto(t205927, o_92246); t205927->put(NM(720), Value(true)); Value{t205927}; }); set(P15_92245, NM(143), t205928, SITE(135574)); t205928; });
(void)({ const Value t205929[] = {P15_92245}; call(draw4_92244, undefined, t205929, uint32_t(1)); });
(void)({ const Value t205930 = o_92246; set(P15_92245, NM(143), t205930, SITE(135575)); t205930; });
return undefined;
}
// lid2 123390
Value w15557(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92274 = c[0]; Value y_92275 = c[1]; Value col_92276 = c[2]; Value front6_92277 = c[3]; Value t205981 = c[4]; if (t205981.undef()) t205981 = TX(2581); Value stripe_92278 = t205981; Value t205982 = c[5]; if (t205982.undef()) t205982 = Value(12.6); Value r_92279 = t205982; 
if (truthy(({ const Value t205983 = P15_92274; invoke(t205983, NM(161), SITE(135592), nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ const Value t205984 = P15_92274; ({ const Value t205985[] = {({ const Value t205986[] = {Value((-7.0)), Value((num(y_92275) - 18.0)), Value(7.0), Value((num(y_92275) - 6.0)), Value(3.0)}; call(G.bx2_4025, undefined, t205986, uint32_t(5)); }), listed({Value(24.0), Value(24.0), Value(26.0)})}; invoke(t205984, NM(202), SITE(135593), t205985, uint32_t(2)); }); });
Value d_92280 = ({ const Value t205987[] = {listed({Value(((-num(r_92279)) * 0.78)), Value((num(y_92275) - (num(r_92279) * 1.12))), Value(5.0)}), listed({Value((num(r_92279) * 0.78)), Value((num(y_92275) - (num(r_92279) * 1.12))), Value(5.0)}), listed({r_92279, Value((num(y_92275) - 1.0)), Value(9.0)}), listed({Value((num(r_92279) * 0.86)), add(y_92275, Value((num(r_92279) * 0.9))), Value(10.0)}), listed({Value(0.0), add(y_92275, Value((num(r_92279) * 1.36))), Value(14.0)}), listed({Value(((-num(r_92279)) * 0.86)), add(y_92275, Value((num(r_92279) * 0.9))), Value(10.0)}), listed({Value((-num(r_92279))), Value((num(y_92275) - 1.0)), Value(9.0)})}; call(G.pp_4024, undefined, t205987, uint32_t(7)); });
(void)({ const Value t205988 = P15_92274; ({ const Value t205989[] = {d_92280, col_92276}; invoke(t205988, NM(202), SITE(135594), t205989, uint32_t(2)); }); });
if (!truthy(front6_92277)) {
{
(void)({ const Value t205990 = P15_92274; ({ const Value t205991[] = {({ const Value t205992[] = {Value((-1.8)), Value((num(y_92275) - num(r_92279))), Value(1.8), add(y_92275, Value((num(r_92279) * 1.1))), Value(1.0)}; call(G.bx2_4025, undefined, t205992, uint32_t(5)); }), stripe_92278, Value(0.8)}; invoke(t205990, NM(202), SITE(135595), t205991, uint32_t(3)); }); });
(void)({ const Value t205993 = P15_92274; ({ const Value t205994[] = {({ const Value t205995[] = {Value(((-num(r_92279)) * 0.7)), Value((num(y_92275) - (num(r_92279) * 1.05))), Value((num(r_92279) * 0.7)), Value((num(y_92275) - (num(r_92279) * 0.72))), Value(2.0)}; call(G.bx2_4025, undefined, t205995, uint32_t(5)); }), TX(242), Value(0.6)}; invoke(t205993, NM(202), SITE(135596), t205994, uint32_t(3)); }); });
}
}
(void)({ const Value t205996 = P15_92274; ({ const Value t205997[] = {d_92280, Value((num(y_92275) - (num(r_92279) * 1.2))), add(y_92275, Value((num(r_92279) * 1.2))), listed({listed({Value(0.0), TX(242), Value(0.45)}), listed({Value(0.55), TX(242), Value(0.0)}), listed({Value(0.8), TX(263), Value(0.05)}), listed({Value(1.0), TX(263), Value(0.4)})})}; invoke(t205996, NM(266), SITE(135597), t205997, uint32_t(4)); }); });
if (truthy(front6_92277)) {
{
Value v_92281 = ({ const Value t205998[] = {Value((num(y_92275) - 4.6)), Value((num(r_92279) * 0.82)), add(y_92275, Value(5.0)), Value((num(r_92279) * 0.84)), Value(4.0), Value((-0.6)), Value(0.8)}; call(G.pan2_4027, undefined, t205998, uint32_t(7)); });
(void)({ const Value t205999 = P15_92274; ({ const Value t206000[] = {v_92281, listed({Value(18.0), Value(23.0), Value(27.0)})}; invoke(t205999, NM(202), SITE(135598), t206000, uint32_t(2)); }); });
(void)({ const Value t206001 = P15_92274; ({ const Value t206002[] = {v_92281, Value((num(y_92275) - 5.0)), add(y_92275, Value(6.0)), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(0.6), G.SKY3_4035, Value(0.3)}), listed({Value(1.0), listed({Value(140.0), Value(156.0), Value(166.0)}), Value(0.55)})})}; invoke(t206001, NM(266), SITE(135599), t206002, uint32_t(4)); }); });
(void)({ const Value t206003 = P15_92274; ({ const Value t206004[] = {v_92281, Value(0.6), TX(242), Value(0.8)}; invoke(t206003, NM(204), SITE(135600), t206004, uint32_t(4)); }); });
for (Walk t206005(listed({Value(0.0)})); t206005.next();) { Value x_92282 = t206005.now();
(void)({ const Value t206006 = P15_92274; ({ const Value t206007[] = {({ const Value t206008[] = {Value((-4.0)), Value((num(y_92275) - (num(r_92279) * 0.92))), Value(4.0), Value((num(y_92275) - (num(r_92279) * 0.78))), Value(0.6)}; call(G.bx2_4025, undefined, t206008, uint32_t(5)); }), TX(242), Value(0.8)}; invoke(t206006, NM(202), SITE(135601), t206007, uint32_t(3)); }); });
}
}
}
(void)({ const Value t206009 = P15_92274; ({ const Value t206010[] = {d_92280, Value(0.5), TX(242), Value(0.6)}; invoke(t206009, NM(204), SITE(135602), t206010, uint32_t(4)); }); });
return undefined;
}
// first 123942
Value w15585(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92383 = c[0]; Value back5_92384 = c[1]; 
(void)({ const Value t206764 = P15_92383; ({ const Value t206765[] = {({ const Value t206766[] = {Value(38.0), Value(82.0), Value(41.0), Value(184.0), Value(1.4)}; call(G.bx2_4025, undefined, t206766, uint32_t(5)); }), TX(2619)}; invoke(t206764, NM(127), SITE(135921), t206765, uint32_t(2)); }); });
(void)({ const Value t206767 = P15_92383; ({ const Value t206768[] = {TX(9297), Value(0.7), TX(242), Value(0.4)}; invoke(t206767, NM(570), SITE(135922), t206768, uint32_t(4)); }); });
if (!truthy(back5_92384)) {
{
(void)({ const Value t206769 = P15_92383; ({ const Value t206770[] = {({ const Value t206771[] = {Value((-30.0)), Value(84.0), Value(30.0), Value(128.0), Value(7.0)}; call(G.bx2_4025, undefined, t206771, uint32_t(5)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t206769, NM(202), SITE(135923), t206770, uint32_t(2)); }); });
(void)({ Value t206772 = listed({Value(92.0), Value(124.0), Value(122.0)}); Value t206773 = listed({Value(150.0), Value(108.0), Value(84.0)}); f4923(P15_92383, Value(0.0), Value(160.0), 1.0, t206772, t206773, listed({Value(46.0), Value(34.0), Value(28.0)}), Value(true)); });
(void)({ const Value t206774 = P15_92383; ({ const Value t206775[] = {({ const Value t206776[] = {Value(8.0), Value(78.0), Value(26.0), Value(96.0), Value(7.0)}; call(G.bx2_4025, undefined, t206776, uint32_t(5)); }), listed({Value(58.0), Value(66.0), Value(78.0)})}; invoke(t206774, NM(127), SITE(135924), t206775, uint32_t(2)); }); });
}
} else {
{
(void)({ Value t206777 = listed({Value(92.0), Value(124.0), Value(122.0)}); Value t206778 = listed({Value(150.0), Value(108.0), Value(84.0)}); f4923(P15_92383, Value(0.0), Value(160.0), 1.0, t206777, t206778, listed({Value(46.0), Value(34.0), Value(28.0)}), undefined); });
Value d_92386 = ({ const Value t206779[] = {Value((-32.0)), Value(78.0), Value(32.0), Value(132.0), Value(8.0)}; call(G.bx2_4025, undefined, t206779, uint32_t(5)); });
(void)({ const Value t206780 = P15_92383; ({ const Value t206781[] = {d_92386, listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t206780, NM(202), SITE(135925), t206781, uint32_t(2)); }); });
(void)({ const Value t206782 = P15_92383; ({ const Value t206783[] = {d_92386, Value(78.0), Value(132.0), listed({listed({Value(0.0), TX(242), Value(0.45)}), listed({Value(1.0), TX(263), Value(0.1)})})}; invoke(t206782, NM(266), SITE(135926), t206783, uint32_t(4)); }); });
(void)({ const Value t206784 = P15_92383; ({ const Value t206785[] = {d_92386, Value(0.6), TX(242), Value(0.7)}; invoke(t206784, NM(204), SITE(135927), t206785, uint32_t(4)); }); });
}
}
Value r_92385 = ({ const Value t206786[] = {Value(183.0), Value(54.0), Value(190.0), Value(50.0), Value(4.0), Value(0.0), Value(1.4)}; call(G.pan2_4027, undefined, t206786, uint32_t(7)); });
(void)({ const Value t206787 = P15_92383; ({ const Value t206788[] = {r_92385, TX(2632)}; invoke(t206787, NM(202), SITE(135928), t206788, uint32_t(2)); }); });
(void)({ const Value t206789 = P15_92383; ({ const Value t206790[] = {r_92385, Value(183.0), Value(193.0), listed({listed({Value(0.0), TX(242), Value(0.3)}), listed({Value(1.0), TX(263), Value(0.2)})})}; invoke(t206789, NM(266), SITE(135929), t206790, uint32_t(4)); }); });
(void)({ const Value t206791 = P15_92383; ({ const Value t206792[] = {r_92385, Value(0.5), TX(242), Value(0.5)}; invoke(t206791, NM(204), SITE(135930), t206792, uint32_t(4)); }); });
return undefined;
}
// back 124331
Value w15619(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92457 = c[0]; 
for (Walk t207169(listed({Value((-34.0)), Value(34.0)})); t207169.next();) { Value x_92459 = t207169.now();
{
(void)f4957(P15_92457, x_92459, 168.0, 0.0, 1.0, undefined);
(void)({ const Value t207170 = P15_92457; ({ const Value t207171[] = {({ const Value t207172[] = {Value((num(x_92459) - 25.0)), Value(72.0), add(x_92459, Value(25.0)), Value(120.0), Value(4.0)}; call(G.bx2_4025, undefined, t207172, uint32_t(5)); }), listed({Value(70.0), Value(74.0), Value(76.0)})}; invoke(t207170, NM(202), SITE(136041), t207171, uint32_t(2)); }); });
{ double i_92460 = 0.0;
for (; (i_92460 < 5.0); (i_92460 = (i_92460 + 1.0))) {
(void)({ const Value t207174 = P15_92457; ({ const Value t207175[] = {glue({TX(260), Value((num(x_92459) - 23.0)), TX(1), Value((80.0 + (i_92460 * 9.0))), TX(241), add(x_92459, Value(23.0)), TX(1), Value((80.0 + (i_92460 * 9.0)))}), Value(1.4), listed({Value(120.0), Value(126.0), Value(128.0)}), Value(0.8)}; invoke(t207174, NM(204), SITE(136042), t207175, uint32_t(4)); }); });
} }
(void)({ const Value t207176 = P15_92457; ({ const Value t207177[] = {({ const Value t207178[] = {Value((num(x_92459) - 25.0)), Value(72.0), add(x_92459, Value(25.0)), Value(120.0), Value(4.0)}; call(G.bx2_4025, undefined, t207178, uint32_t(5)); }), Value(2.2), TX(2619), Value(1.0)}; invoke(t207176, NM(204), SITE(136043), t207177, uint32_t(4)); }); });
}
}
Value t_92458 = ({ const Value t207179[] = {Value((-56.0)), Value(72.0), Value(56.0), Value(104.0), Value(2.0)}; call(G.bx2_4025, undefined, t207179, uint32_t(5)); });
(void)({ const Value t207180 = P15_92457; ({ const Value t207181[] = {t_92458, listed({Value(198.0), Value(148.0), Value(66.0)})}; invoke(t207180, NM(202), SITE(136044), t207181, uint32_t(2)); }); });
(void)({ const Value t207182 = P15_92457; ({ const Value t207183[] = {t_92458, Value(72.0), Value(104.0), listed({listed({Value(0.0), TX(242), Value(0.45)}), listed({Value(0.6), TX(242), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.3)})})}; invoke(t207182, NM(266), SITE(136045), t207183, uint32_t(4)); }); });
for (Walk t207184(listed({Value((-20.0)), Value(18.0)})); t207184.next();) { Value x_92461 = t207184.now();
(void)({ const Value t207185 = P15_92457; ({ const Value t207186[] = {glue({TX(260), x_92461, TX(9315), add(x_92461, Value(3.0)), TX(9316)}), Value(0.6), TX(242), Value(0.4)}; invoke(t207185, NM(204), SITE(136046), t207186, uint32_t(4)); }); });
}
(void)({ const Value t207187 = P15_92457; ({ const Value t207188[] = {t_92458, Value(0.6), TX(242), Value(0.7)}; invoke(t207187, NM(204), SITE(136047), t207188, uint32_t(4)); }); });
(void)({ const Value t207189[] = {P15_92457, listed({listed({Value(60.0), Value(57.0)}), listed({Value(80.0), Value(57.0)}), listed({Value(80.0), Value(66.0)}), listed({Value(60.0), Value(66.0)})}), TX(9208), Value(false), Value(2.0)}; call(G.lam_7252, undefined, t207189, uint32_t(5)); });
(void)({ const Value t207190 = P15_92457; ({ const Value t207191[] = {({ const Value t207192[] = {Value((-16.0)), Value(58.0), Value(16.0), Value(65.0), Value(1.0)}; call(G.bx2_4025, undefined, t207192, uint32_t(5)); }), TX(2632), Value(0.9)}; invoke(t207190, NM(202), SITE(136048), t207191, uint32_t(3)); }); });
return undefined;
}
// first 124644
Value w15649(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92511 = c[0]; 
for (Walk t207499(listed({Value((-60.0)), Value(60.0)})); t207499.next();) { Value x_92512 = t207499.now();
(void)({ const Value t207500[] = {P15_92511, x_92512, Value(327.0)}; call(G.beacon2_4148, undefined, t207500, uint32_t(3)); });
}
return undefined;
}
// m 124761
Value w15663(const Call& c) { Globals& G = *now_; (void)c;     Value t_92536 = c[0]; 
return ({ const Value t207595[] = {add(TX(328), t_92536), Value(function(w15664, "", 0, {t_92536}, 2))}; call(G.memo_4153, undefined, t207595, uint32_t(2)); });
}
// c2 128756
Value f15829(double x_93543, double y_93544, double r_93545, Value k_93546, Value l_93547, Value P15_93536) { Globals& G = *now_; 
Value m3_93548 = (truthy(x_93543) ? TX(246) : TX(329));
(void)({ const Value t215860 = P15_93536; const Value t215861 = element(t215860, m3_93548); ({ const Value t215862[] = {({ const Value t215863[] = {Value(x_93543), Value(y_93544), Value(r_93545)}; call(G.ov3_4185, undefined, t215863, uint32_t(3)); }), TX(363)}; call(t215861, t215860, t215862, uint32_t(2)); }); });
(void)({ const Value t215864 = P15_93536; const Value t215865 = element(t215864, (truthy(x_93543) ? TX(10932) : TX(290))); ({ const Value t215866[] = {({ const Value t215867[] = {Value(x_93543), Value(y_93544), Value(r_93545)}; call(G.ov3_4185, undefined, t215867, uint32_t(3)); }), Value((y_93544 - r_93545)), Value((y_93544 + r_93545)), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.9)}), listed({Value(0.5), TX(363), Value(0.0)}), listed({Value(1.0), TX(263), Value(0.5)})})}; call(t215865, t215864, t215866, uint32_t(4)); }); });
(void)({ const Value t215868 = P15_93536; const Value t215869 = element(t215868, (truthy(x_93543) ? TX(9002) : TX(2450))); ({ const Value t215870[] = {({ const Value t215871[] = {Value(x_93543), Value(y_93544), Value(r_93545)}; call(G.ov3_4185, undefined, t215871, uint32_t(3)); }), Value(0.35), TX(242), Value(0.6)}; call(t215869, t215868, t215870, uint32_t(4)); }); });
(void)({ const Value t215872 = P15_93536; ({ const Value t215873[] = {k_93546, ({ const Value t215874[] = {Value(x_93543), Value(y_93544), Value((r_93545 * 0.82))}; call(G.ov3_4185, undefined, t215874, uint32_t(3)); }), l_93547}; invoke(t215872, NM(287), SITE(138972), t215873, uint32_t(3)); }); });
return undefined;
}
// bonnet 130284
Value w15895(const Call& c) { (void)c;     Value P15_93896 = c[0]; 
(void)({ const Value t218410 = P15_93896; ({ const Value t218411[] = {TX(11464), Value((-20.0)), Value((-15.0)), listed({listed({Value(0.0), TX(356)}), listed({Value(0.6), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t218410, NM(266), SITE(139934), t218411, uint32_t(4)); }); });
(void)({ const Value t218412 = P15_93896; ({ const Value t218413[] = {TX(11465), Value(0.4), TX(2576), Value(0.6)}; invoke(t218412, NM(204), SITE(139935), t218413, uint32_t(4)); }); });
(void)({ const Value t218414 = P15_93896; ({ const Value t218415[] = {TX(11466), Value(0.9), TX(242), Value(1.0)}; invoke(t218414, NM(204), SITE(139936), t218415, uint32_t(4)); }); });
(void)({ const Value t218416 = P15_93896; ({ const Value t218417[] = {TX(11467), Value(0.9), TX(242), Value(1.0)}; invoke(t218416, NM(204), SITE(139937), t218417, uint32_t(4)); }); });
return undefined;
}
// s2 131842
Value f15973(Value d_94314, Value P15_94311, Value c2_94312) { 
(void)({ const Value t221174 = P15_94311; ({ const Value t221175[] = {d_94314, c2_94312}; invoke(t221174, NM(127), SITE(141010), t221175, uint32_t(2)); }); });
(void)({ const Value t221176 = P15_94311; ({ const Value t221177[] = {d_94314, Value(0.35), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.5)}; invoke(t221176, NM(570), SITE(141011), t221177, uint32_t(4)); }); });
return undefined;
}
// bonnet 132368
Value w15989(const Call& c) { (void)c;     Value P15_94439 = c[0]; 
(void)({ const Value t222037 = P15_94439; ({ const Value t222038[] = {TX(12179), TX(242)}; invoke(t222037, NM(202), SITE(141351), t222038, uint32_t(2)); }); });
Value d_94440 = TX(12180);
(void)({ const Value t222039 = P15_94439; ({ const Value t222040[] = {d_94440, Value((-26.0)), Value((-10.0)), listed({listed({Value(0.0), TX(356)}), listed({Value(0.5), TX(387)}), listed({Value(1.0), TX(289)})})}; invoke(t222039, NM(266), SITE(141352), t222040, uint32_t(4)); }); });
(void)({ const Value t222041 = P15_94439; ({ const Value t222042[] = {d_94440, Value(0.35), TX(2576), Value(0.5)}; invoke(t222041, NM(204), SITE(141353), t222042, uint32_t(4)); }); });
(void)({ const Value t222043 = P15_94439; ({ const Value t222044[] = {TX(12181), TX(242)}; invoke(t222043, NM(202), SITE(141354), t222044, uint32_t(2)); }); });
(void)({ const Value t222045 = P15_94439; ({ const Value t222046[] = {TX(12182), Value(1.2), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(1.0)}; invoke(t222045, NM(204), SITE(141355), t222046, uint32_t(4)); }); });
return undefined;
}
// draw 136672
Value w16208(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95837 = c[0]; Value L3_95838 = c[1]; Value X_95839 = c[2]; 
const Value t229811 = listOf(({ const Value t229810[] = {P15_95837, L3_95838, X_95839, made(SHAPE(2154), {Value(0.88), Value(0.88), Value(6.0), Value(5.0), Value(3.0)})}; call(G.gap2_4355, undefined, t229810, uint32_t(4)); })); Value x_95840 = element(t229811, 0.0); Value y_95841 = element(t229811, 1.0);
(void)({ const Value t229812[] = {P15_95837, ({ const Value t229813[] = {Value((num(x_95840) * 0.56)), Value(0.0), Value((num(x_95840) * 0.5)), Value((num(y_95841) - 3.0))}; call(G.between4_4366, undefined, t229813, uint32_t(4)); }), Value(0.0), y_95841, Value(0.08)}; call(G.raise_4358, undefined, t229812, uint32_t(5)); });
(void)({ const Value t229814[] = {P15_95837, ({ const Value t229815[] = {Value((num(x_95840) * 0.56)), Value(0.0), Value((num(x_95840) * 0.5)), Value((num(y_95841) - 3.0))}; call(G.two7_4364, undefined, t229815, uint32_t(4)); }), Value(0.34)}; call(G.fold_4357, undefined, t229814, uint32_t(3)); });
(void)({ const Value t229816[] = {P15_95837, Value((num(x_95840) * 0.34)), Value(14.0)}; call(G.jets_4363, undefined, t229816, uint32_t(3)); });
return undefined;
}
// function 136764
Value w16215(const Call& c) { (void)c;   const Value b_95860 = c.fn->held_()[0]; const Value k_95861 = c.fn->held_()[1];  Value v_95862 = c[0]; Value i_95863 = c[1]; 
return add(v_95862, Value((num(element(b_95860, i_95863)) * num(k_95861))));
}
// rod 136840
Value w16241(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_95946 = c[0]; Value r_95947 = c[1]; Value col_95948 = c[2]; Value t229983 = c[3]; if (t229983.undef()) t229983 = Value(object()); const Value t229984 = t229983; needObject(t229984); Value t229985 = get(t229984, NM(146), SITE(144127)); if (t229985.undef()) t229985 = Value(8.0); Value n3_95949 = t229985; Value t229986 = get(t229984, NM(533), SITE(144128)); if (t229986.undef()) t229986 = Value(true); Value ends4_95950 = t229986; Value t229987 = get(t229984, NM(3347), SITE(144129)); if (t229987.undef()) t229987 = Value(false); Value fins_95951 = t229987; Value cap4_95952 = get(t229984, NM(109), SITE(144130)); 
Box* u_95953 = box(null);
Value R5_95954 = ({ const Value t229988 = l_95946; ({ const Value t229989[] = {Value(function(w16242, "", 2, {l_95946, Value(reinterpret_cast<uint64_t>(u_95953), 0), r_95947, n3_95949}, 2))}; invoke(t229988, NM(16), SITE(144131), t229989, uint32_t(1)); }); });
{ double i_95965 = 0.0;
for (; ({ double t229991 = i_95965; (t229991 < (num(lengthOf(R5_95954, SITE(144132))) - 1.0)); }); (i_95965 = (i_95965 + 1.0))) {
{ double j_95966 = 0.0;
for (; less(Value(j_95966), n3_95949, 0); (j_95966 = (j_95966 + 1.0))) {
{
double k_95967 = Jmod((j_95966 + 1.0), num(n3_95949)); Value a2_95968 = element(R5_95954, i_95965); Value b_95969 = element(R5_95954, (i_95965 + 1.0)); Value uv_95970 = ({ const Value t229993 = fins_95951; !truthy(t229993) ? t229993 : listed({listed({element(get(self, NM(1665), SITE(144133)), 0.0), element(get(self, NM(1665), SITE(144134)), 2.0)}), listed({element(get(self, NM(1665), SITE(144135)), 0.0), element(get(self, NM(1665), SITE(144136)), 2.0)}), listed({element(get(self, NM(1665), SITE(144137)), 1.0), element(get(self, NM(1665), SITE(144138)), 2.0)}), listed({element(get(self, NM(1665), SITE(144139)), 1.0), element(get(self, NM(1665), SITE(144140)), 2.0)})}); });
(void)({ const Value t229994 = self; ({ const Value t229995[] = {listed({({ const Value t229996[] = {get(a2_95968, NM(254), SITE(144141)), ({ Value t229997 = get(a2_95968, NM(204), SITE(144142)); element(t229997, j_95966); }), get(a2_95968, NM(726), SITE(144143))}; call(G.add9_4374, undefined, t229996, uint32_t(3)); }), ({ const Value t229998[] = {get(a2_95968, NM(254), SITE(144144)), element(get(a2_95968, NM(204), SITE(144145)), k_95967), get(a2_95968, NM(726), SITE(144146))}; call(G.add9_4374, undefined, t229998, uint32_t(3)); }), ({ const Value t229999[] = {get(b_95969, NM(254), SITE(144147)), element(get(b_95969, NM(204), SITE(144148)), k_95967), get(b_95969, NM(726), SITE(144149))}; call(G.add9_4374, undefined, t229999, uint32_t(3)); }), ({ const Value t230000[] = {get(b_95969, NM(254), SITE(144150)), ({ Value t230001 = get(b_95969, NM(204), SITE(144151)); element(t230001, j_95966); }), get(b_95969, NM(726), SITE(144152))}; call(G.add9_4374, undefined, t230000, uint32_t(3)); })}), listed({({ Value t230002 = get(a2_95968, NM(204), SITE(144153)); element(t230002, j_95966); }), element(get(a2_95968, NM(204), SITE(144154)), k_95967), element(get(b_95969, NM(204), SITE(144155)), k_95967), ({ Value t230003 = get(b_95969, NM(204), SITE(144156)); element(t230003, j_95966); })}), col_95948, ({ const Value t230004 = uv_95970; truthy(t230004) ? t230004 : ({ 0.0; undefined; }); })}; invoke(t229994, NM(1663), SITE(144157), t229995, uint32_t(4)); }); });
}
} }
} }
if (truthy(ends4_95950)) {
for (Walk t230005(listed({listed({element(R5_95954, 0.0), Value((-1.0))}), listed({({ const Value t230007 = R5_95954; ({ const Value t230008[] = {Value((-1.0))}; invoke(t230007, NM(54), SITE(144158), t230008, uint32_t(1)); }); }), Value(1.0)})})); t230005.next();) { const Value t230006 = listOf(t230005.now()); Value e_95971 = element(t230006, 0.0); Value s2_95972 = element(t230006, 1.0);
{
Value f3_95973 = ({ const Value t230009 = get(e_95971, NM(248), SITE(144159)); ({ const Value t230010[] = {Value(function(w16246, "", 1, {s2_95972}, 2))}; invoke(t230009, NM(16), SITE(144160), t230010, uint32_t(1)); }); });
{ double j_95975 = 1.0;
for (; ({ double t230012 = j_95975; (t230012 < (num(n3_95949) - 1.0)); }); (j_95975 = (j_95975 + 1.0))) {
(void)({ const Value t230013 = self; ({ const Value t230014[] = {({ const Value t230015 = listed({Value(0.0), Value(j_95975), Value((j_95975 + 1.0))}); ({ const Value t230016[] = {Value(function(w16247, "", 1, {e_95971}, 2))}; invoke(t230015, NM(16), SITE(144161), t230016, uint32_t(1)); }); }), listed({f3_95973, f3_95973, f3_95973}), (truthy(({ const Value t230017 = cap4_95952; !truthy(t230017) ? t230017 : Value(less(s2_95972, Value(0.0), 1)); })) ? cap4_95952 : col_95948)}; invoke(t230013, NM(3345), SITE(144162), t230014, uint32_t(3)); }); });
} }
}
}
}
(void)({ const Value t230018 = self; invoke(t230018, NM(819), SITE(144163), nullptr, uint32_t(0)); });
return undefined;
}
// function 136857
Value w16247(const Call& c) { Globals& G = *now_; (void)c;   const Value e_95971 = c.fn->held_()[0];  Value i_95976 = c[0]; 
return ({ const Value t230038[] = {get(e_95971, NM(254), SITE(144171)), element(get(e_95971, NM(204), SITE(144172)), i_95976), get(e_95971, NM(726), SITE(144173))}; call(G.add9_4374, undefined, t230038, uint32_t(3)); });
}
// air 137129
Value f16290(Value o_96144, Value F7_96142) { 
for (Keys t230302(F7_96142); t230302.next();) { Value k_96145 = t230302.now();
(void)({ const Value t230303 = element(F7_96142, k_96145); put(o_96144, k_96145, t230303); t230303; });
}
return o_96144;
}
Value w16290(const Call& c) { (void)c; const Value F7_96142 = c.fn->held_()[0]; return Value(f16290(c[0], F7_96142)); }
// car3 137159
Value w16294(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_96149 = c.fn->held_()[0];  Value i_96162 = c[0]; 
Value c2_96163 = element(({ const Value t230379 = l_96149; ({ const Value t230380[] = {i_96162, Value(1.0)}; invoke(t230379, NM(344), SITE(144453), t230380, uint32_t(2)); }); }), 0.0);
Value q3_96164 = null;
{ try {
(void)(q3_96164 = f4977(get(self, NM(339), SITE(144454)), c2_96163));
}
 catch (Thrown& t230381) { (void)t230381; Value e_96165 = t230381.v;
(void)({ const Value t230382 = self; ({ const Value t230383[] = {TX(13509), ({ Value t230384 = add(add(TX(13510), get(c2_96163, NM(214), SITE(144455))), TX(2837)); add(t230384, get(e_96165, NM(2667), SITE(144456))); })}; invoke(t230382, NM(1108), SITE(144457), t230383, uint32_t(2)); }); });
} }
(void)({ const Value t230385 = self; ({ const Value t230386[] = {TX(2596), get(c2_96163, NM(214), SITE(144458)), q3_96164}; invoke(t230385, NM(1108), SITE(144459), t230386, uint32_t(3)); }); });
return Value(true);
}
// one9 137989
Value f16392(Value q2_96564, Value i_96565, Box* was_96562, Value gl_96560, Value O2_96559) { 
if (({ Value t231401 = was_96562->v; !equal(t231401, get(i_96565, NM(153), SITE(145418))); })) {
(void)({ const Value t231402 = gl_96560; ({ const Value t231403[] = {(was_96562->v = get(i_96565, NM(153), SITE(145419)))}; invoke(t231402, NM(1063), SITE(145420), t231403, uint32_t(1)); }); });
}
(void)({ const Value t231404 = gl_96560; ({ const Value t231405[] = {TX(642), ({ const Value t231406[] = {q2_96564}; call(O2_96559, undefined, t231406, uint32_t(1)); })}; invoke(t231404, NM(200), SITE(145421), t231405, uint32_t(2)); }); });
(void)({ const Value t231407 = gl_96560; ({ const Value t231408[] = {get(i_96565, NM(265), SITE(145422))}; invoke(t231407, NM(334), SITE(145423), t231408, uint32_t(1)); }); });
return undefined;
}
// draw 139609
Value w16496(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_97300 = c[0]; Value K_97301 = c[1]; Value L3_97302 = c[2]; const Value t233391 = c[3]; needObject(t233391); Value E2_97303 = get(t233391, NM(453), SITE(147158)); Value V5_97304 = get(t233391, NM(561), SITE(147159)); Value wind_97305 = get(t233391, NM(302), SITE(147160)); Value dt_97306 = get(t233391, NM(2481), SITE(147161)); Value px3_97307 = get(t233391, NM(1881), SITE(147162)); Value fw_97308 = get(t233391, NM(1733), SITE(147163)); Value y02_97309 = get(t233391, NM(257), SITE(147164)); Value grade_97310 = get(t233391, NM(418), SITE(147165)); Value eaves_97311 = get(t233391, NM(3413), SITE(147166)); 
Value h4_97312 = get(K_97301, NM(151), SITE(147167)); Value gl_97313 = get(self, NM(339), SITE(147168)); Value l_97314 = Value(array()); double r_97315 = ({ Value t233392 = get(h4_97312, NM(134), SITE(147169)); (num(t233392) * (1.0 - num(get(h4_97312, NM(1036), SITE(147170))))); }); double q2_97316 = ({ Value t233393 = get(h4_97312, NM(134), SITE(147171)); (num(t233393) * num(get(h4_97312, NM(1036), SITE(147172)))); }); Value WHITE34_97317 = listed({Value(255.0), Value(255.0), Value(255.0)}); Value sky2_97318 = ({ const Value t233394 = K_97301; ({ const Value t233395[] = {get(L3_97302, NM(303), SITE(147173)), WHITE34_97317, Value((0.08 + (0.27 * num(get(L3_97302, NM(293), SITE(147174))))))}; invoke(t233394, NM(264), SITE(147175), t233395, uint32_t(3)); }); }); double day17_97319 = (0.35 + (0.65 * num(get(L3_97302, NM(293), SITE(147176)))));
if (truthy(({ const Value t233396 = get(K_97301, NM(155), SITE(147177)); truthy(t233396) ? t233396 : get(h4_97312, NM(279), SITE(147178)); }))) {
return Value(0.0);
}
(void)({ const Value t233399 = ({ const Value t233397[] = {({ Value t233398 = get(self, NM(1041), SITE(147179)); add(t233398, Value(((less(dt_97306, Value(0.0215), 1) ? (-0.3) : 0.1) * num(dt_97306)))); }), Value(0.4), Value(1.0)}; call(G.clamp4_256, undefined, t233397, uint32_t(3)); }); set(self, NM(1041), t233399, SITE(147180)); t233399; });
if ((r_97315 > 0.015)) {
{
Value c2_97323 = ({ const Value t233400 = K_97301; ({ const Value t233401[] = {sky2_97318, WHITE34_97317, Value((0.05 + (0.25 * num(get(L3_97302, NM(293), SITE(147181))))))}; invoke(t233400, NM(264), SITE(147182), t233401, uint32_t(3)); }); });
(void)({ const Value t233402 = l_97314; ({ const Value t233403[] = {listed({TX(13549), Value((0.12 + (0.7 * r_97315))), listed({Value(18.0), Value(11.0), Value(18.0)}), Value(8.6), Value(1.0), Value(0.0045), Value((1.0 / 38.0)), c2_97323, Value(0.62)}), listed({TX(2451), Value((0.15 + (0.85 * r_97315))), listed({Value(64.0), Value(26.0), Value(64.0)}), Value(8.0), Value(1.0), Value(0.012), Value((1.0 / 30.0)), c2_97323, Value(0.5)}), listed({TX(13550), Value((0.1 + (0.7 * r_97315))), listed({Value(190.0), Value(60.0), Value(190.0)}), Value(7.5), Value(1.0), Value(0.034), Value((1.0 / 24.0)), c2_97323, Value(0.34)})}; invoke(t233402, NM(2), SITE(147183), t233403, uint32_t(3)); }); });
}
}
if ((q2_97316 > 0.02)) {
{
Value c2_97324 = ({ const Value t233408 = ({ const Value t233404 = K_97301; ({ const Value t233405[] = {({ const Value t233406 = K_97301; ({ const Value t233407[] = {get(L3_97302, NM(303), SITE(147184)), WHITE34_97317, Value((0.12 + (0.43 * num(get(L3_97302, NM(293), SITE(147185))))))}; invoke(t233406, NM(264), SITE(147186), t233407, uint32_t(3)); }); }), WHITE34_97317, Value((0.08 + (0.67 * num(get(L3_97302, NM(293), SITE(147187))))))}; invoke(t233404, NM(264), SITE(147188), t233405, uint32_t(3)); }); }); ({ const Value t233409[] = {Value(function(w16497, "", 1, {Value(day17_97319)}, 2))}; invoke(t233408, NM(16), SITE(147189), t233409, uint32_t(1)); }); }); Value st4_97325 = ({ const Value t233410 = get(h4_97312, NM(1217), SITE(147190)); truthy(t233410) ? t233410 : Value(0.0); }); double f3_97326 = (1.15 + (1.1 * num(st4_97325)));
(void)({ const Value t233411 = l_97314; ({ const Value t233412[] = {listed({TX(13551), Value((0.08 + (0.5 * q2_97316))), listed({Value(14.0), Value(8.0), Value(14.0)}), Value(f3_97326), Value(1.0), Value(0.0075), Value((1.0 / 60.0)), c2_97324, Value(0.92), Value(0.5)}), listed({TX(13552), Value((0.2 + (0.8 * q2_97316))), listed({Value(46.0), Value(22.0), Value(46.0)}), Value((f3_97326 * 0.95)), Value(1.0), Value(0.014), Value((1.0 / 60.0)), c2_97324, Value(0.9), Value(0.4)}), listed({TX(13553), Value((0.2 + (0.8 * q2_97316))), listed({Value(150.0), Value(50.0), Value(150.0)}), Value((f3_97326 * 0.9)), Value(1.0), Value(0.034), Value((1.0 / 60.0)), c2_97324, Value(0.75), Value(0.3)})}; invoke(t233411, NM(2), SITE(147191), t233412, uint32_t(3)); }); });
}
}
if (less(get(h4_97312, NM(1291), SITE(147192)), Value(0.03), 1)) {
{
Value c2_97328 = ({ const Value t233415 = ({ const Value t233413 = K_97301; ({ const Value t233414[] = {get(L3_97302, NM(49), SITE(147193)), WHITE34_97317, Value(0.75)}; invoke(t233413, NM(264), SITE(147194), t233414, uint32_t(3)); }); }); ({ const Value t233416[] = {Value(function(w16498, "", 1, {Value(day17_97319)}, 2))}; invoke(t233415, NM(16), SITE(147195), t233416, uint32_t(1)); }); });
(void)({ const Value t233417 = l_97314; ({ const Value t233418[] = {listed({TX(13554), Value((0.05 + (0.16 * num(get(h4_97312, NM(1291), SITE(147196)))))), listed({Value(16.0), Value(10.0), Value(16.0)}), Value(14.0), Value(0.5), Value(0.008), Value((1.0 / 70.0)), c2_97328, Value(0.95)}), listed({TX(13555), Value((0.1 + (0.4 * num(get(h4_97312, NM(1291), SITE(147197)))))), listed({Value(50.0), Value(24.0), Value(50.0)}), Value(14.0), Value(0.5), Value(0.014), Value((1.0 / 60.0)), c2_97328, Value(0.85)})}; invoke(t233417, NM(2), SITE(147198), t233418, uint32_t(2)); }); });
}
}
if (less(get(h4_97312, NM(210), SITE(147199)), Value(0.06), 1)) {
{
Value c2_97330 = ({ const Value t233419 = L3_97302; ({ const Value t233420[] = {listed({Value(206.0), Value(164.0), Value(112.0)})}; invoke(t233419, NM(297), SITE(147200), t233420, uint32_t(1)); }); });
(void)({ const Value t233421 = l_97314; ({ const Value t233422[] = {listed({TX(13556), Value((0.1 + (0.5 * num(get(h4_97312, NM(210), SITE(147201)))))), listed({Value(26.0), Value(9.0), Value(26.0)}), Value(0.25), Value(1.05), Value(0.004), Value((1.0 / 45.0)), c2_97330, Value(0.55), Value(0.5)}), listed({TX(13557), Value((0.2 + (0.7 * num(get(h4_97312, NM(210), SITE(147202)))))), listed({Value(90.0), Value(22.0), Value(90.0)}), Value(0.2), Value(1.0), Value(0.016), Value((1.0 / 40.0)), c2_97330, Value(0.4), Value(0.6)})}; invoke(t233421, NM(2), SITE(147203), t233422, uint32_t(2)); }); });
}
}
for (Walk t233423(({ Value t233424 = get(get(K_97301, NM(150), SITE(147204)), NM(437), SITE(147205)); f1853(K_97301, t233424, get(K_97301, NM(78), SITE(147206))); })); t233423.next();) { Value q3_97331 = t233423.now();
(void)({ const Value t233425 = get(q3_97331, NM(1310), SITE(147207)); ({ const Value t233426[] = {Value(function(w16499, "", 2, {l_97314, q3_97331, L3_97302}, 2))}; invoke(t233425, NM(21), SITE(147208), t233426, uint32_t(1)); }); });
}
if (!truthy(lengthOf(l_97314, SITE(147209)))) {
return Value(0.0);
}
Value g_97320 = get(gl_97313, NM(266), SITE(147210));
double n3_97321 = 0.0;
(void)({ const Value t233427 = gl_97313; ({ const Value t233428[] = {TX(13513), made(SHAPE(2221), {px3_97307, element(eaves_97311, 0.0), element(eaves_97311, 1.0)})}; invoke(t233427, NM(760), SITE(147211), t233428, uint32_t(2)); }); });
(void)({ const Value t233429 = g_97320; ({ const Value t233430[] = {Value(false)}; invoke(t233429, NM(1738), SITE(147212), t233430, uint32_t(1)); }); });
for (Walk t233431(l_97314); t233431.next();) { const Value t233432 = listOf(t233431.now()); Value id_97334 = element(t233432, 0.0); Value share9_97335 = element(t233432, 1.0); Value box10_97336 = element(t233432, 2.0); Value fall3_97337 = element(t233432, 3.0); Value take3_97338 = element(t233432, 4.0); Value size2_97339 = element(t233432, 5.0); Value expo_97340 = element(t233432, 6.0); Value col_97341 = element(t233432, 7.0); Value a2_97342 = element(t233432, 8.0); Value t233433 = element(t233432, 9.0); if (t233433.undef()) t233433 = Value(0.0); Value wander2_97343 = t233433; Value t233434 = element(t233432, 10.0); if (t233434.undef()) t233434 = Value(0.0); Value leaf4_97344 = t233434; Value t233435 = element(t233432, 11.0); if (t233435.undef()) t233435 = null; Value puff3_97345 = t233435;
{
Value w_97346 = ({ const Value t233437 = get(self, NM(111), SITE(147213)); const Value t233438 = id_97334; Value t233436 = element(t233437, t233438); if (!truthy(t233436)) { t233436 = made(SHAPE(2222), {Value(0.0), Value(0.0), Value(0.0)}); put(t233437, t233438, t233436); } t233436; }); Value v_97347 = listed({Value((num(element(wind_97305, 0.0)) * num(take3_97338))), Value((-num(fall3_97337))), Value((num(element(wind_97305, 2.0)) * num(take3_97338)))});
(void)({ const Value t233441 = ({ const Value t233439[] = {({ Value t233440 = get(w_97346, NM(7), SITE(147214)); add(t233440, Value((num(element(v_97347, 0.0)) * num(dt_97306)))); }), element(box10_97336, 0.0)}; call(G.mod3_4517, undefined, t233439, uint32_t(2)); }); set(w_97346, NM(7), t233441, SITE(147215)); t233441; });
(void)({ const Value t233444 = ({ const Value t233442[] = {({ Value t233443 = get(w_97346, NM(8), SITE(147216)); add(t233443, Value((num(element(v_97347, 1.0)) * num(dt_97306)))); }), element(box10_97336, 1.0)}; call(G.mod3_4517, undefined, t233442, uint32_t(2)); }); set(w_97346, NM(8), t233444, SITE(147217)); t233444; });
(void)({ const Value t233447 = ({ const Value t233445[] = {({ Value t233446 = get(w_97346, NM(139), SITE(147218)); add(t233446, Value((num(element(v_97347, 2.0)) * num(dt_97306)))); }), element(box10_97336, 2.0)}; call(G.mod3_4517, undefined, t233445, uint32_t(2)); }); set(w_97346, NM(139), t233447, SITE(147219)); t233447; });
double m3_97348 = (truthy(puff3_97345) ? Jmax(1.0, Jround(({ double t233448 = (num(share9_97335) * G.MOST17_4518); (t233448 * num(get(self, NM(1041), SITE(147220)))); }))) : Jround(({ double t233451 = ({ Value t233450 = ({ const Value t233449[] = {share9_97335}; call(G.clamp4_256, undefined, t233449, uint32_t(1)); }); (num(t233450) * G.MOST17_4518); }); (t233451 * num(get(self, NM(1041), SITE(147221)))); })));
if (((m3_97348 < 4.0) && !truthy(puff3_97345))) {
continue;
}
(void)(n3_97321 = (n3_97321 + m3_97348));
double ahead3_97349 = 0.36; Value C6_97350 = listed({Value((({ Value t233452 = element(fw_97308, 0.0); (num(t233452) * num(element(box10_97336, 0.0))); }) * ahead3_97349)), Value((num(element(box10_97336, 1.0)) * 0.22)), Value((({ Value t233453 = element(fw_97308, 2.0); (num(t233453) * num(element(box10_97336, 2.0))); }) * ahead3_97349))});
(void)({ const Value t233454 = gl_97313; ({ const Value t233455[] = {TX(60), box10_97336}; invoke(t233454, NM(200), SITE(147222), t233455, uint32_t(2)); }); });
(void)({ const Value t233456 = gl_97313; ({ const Value t233457[] = {TX(4961), listed({({ const Value t233458[] = {Value(({ Value t233459 = get(w_97346, NM(7), SITE(147223)); (num(t233459) - num(element(E2_97303, 0.0))); })), element(box10_97336, 0.0)}; call(G.mod3_4517, undefined, t233458, uint32_t(2)); }), ({ const Value t233460[] = {Value(({ Value t233461 = get(w_97346, NM(8), SITE(147224)); (num(t233461) - num(element(E2_97303, 1.0))); })), element(box10_97336, 1.0)}; call(G.mod3_4517, undefined, t233460, uint32_t(2)); }), ({ const Value t233462[] = {Value(({ Value t233463 = get(w_97346, NM(139), SITE(147225)); (num(t233463) - num(element(E2_97303, 2.0))); })), element(box10_97336, 2.0)}; call(G.mod3_4517, undefined, t233462, uint32_t(2)); })})}; invoke(t233456, NM(200), SITE(147226), t233457, uint32_t(2)); }); });
(void)({ const Value t233464 = gl_97313; ({ const Value t233465[] = {TX(362), C6_97350}; invoke(t233464, NM(200), SITE(147227), t233465, uint32_t(2)); }); });
(void)({ const Value t233466 = gl_97313; ({ const Value t233467[] = {TX(13558), listed({Value((({ Value t233468 = element(v_97347, 0.0); (num(t233468) - num(element(V5_97304, 0.0))); }) * num(expo_97340))), Value((({ Value t233469 = element(v_97347, 1.0); (num(t233469) - num(element(V5_97304, 1.0))); }) * num(expo_97340))), Value((({ Value t233470 = element(v_97347, 2.0); (num(t233470) - num(element(V5_97304, 2.0))); }) * num(expo_97340)))})}; invoke(t233466, NM(200), SITE(147228), t233467, uint32_t(2)); }); });
(void)({ const Value t233471 = gl_97313; ({ const Value t233472[] = {TX(13559), listed({Value((num(element(col_97341, 0.0)) / 255.0)), Value((num(element(col_97341, 1.0)) / 255.0)), Value((num(element(col_97341, 2.0)) / 255.0)), a2_97342})}; invoke(t233471, NM(200), SITE(147229), t233472, uint32_t(2)); }); });
(void)({ const Value t233473 = gl_97313; ({ const Value t233474[] = {TX(13525), listed({size2_97339, wander2_97343, (truthy(puff3_97345) ? add(leaf4_97344, Value(4.0)) : leaf4_97344), Value((truthy(({ const bool t233475 = equal(element(id_97334, 0.0), TX(247)); t233475 ? Value(t233475) : leaf4_97344; })) ? 0.0 : 1.0))})}; invoke(t233473, NM(200), SITE(147230), t233474, uint32_t(2)); }); });
if (truthy(puff3_97345)) {
{
(void)({ const Value t233476 = gl_97313; ({ const Value t233477[] = {TX(1847), listed({Value((num(element(fw_97308, 0.0)) * num(grade_97310))), y02_97309, Value((num(element(fw_97308, 2.0)) * num(grade_97310)))})}; invoke(t233476, NM(200), SITE(147231), t233477, uint32_t(2)); }); });
(void)({ const Value t233478 = gl_97313; ({ const Value t233479[] = {TX(799), (truthy(get(puff3_97345, NM(553), SITE(147235))) ? listed({Value((-9.0)), Value((-8.0)), Value(0.045), get(puff3_97345, NM(61), SITE(147232))}) : listed({get(puff3_97345, NM(608), SITE(147233)), get(puff3_97345, NM(609), SITE(147234)), Value(0.0), Value(1.0)}))}; invoke(t233478, NM(200), SITE(147236), t233479, uint32_t(2)); }); });
}
}
(void)({ const Value t233480 = gl_97313; ({ const Value t233481[] = {get(self, NM(1797), SITE(147237)), Value(0.0), Value((m3_97348 * 6.0))}; invoke(t233480, NM(334), SITE(147238), t233481, uint32_t(3)); }); });
}
}
Value hit3_97322 = ((r_97315 > 0.05) ? ({ const Value t233482[] = {Value((r_97315 * 1.1))}; call(G.clamp4_256, undefined, t233482, uint32_t(1)); }) : (less(get(h4_97312, NM(1291), SITE(147240)), Value(0.05), 1) ? get(h4_97312, NM(1291), SITE(147239)) : Value(0.0)));
if (truthy(hit3_97322)) {
{
bool hail_97351 = (r_97315 <= 0.05); Value box10_97352 = listed({Value(26.0), Value(1.0), Value(26.0)}); double m3_97353 = Jround(({ double t233483 = (num(hit3_97322) * 1500.0); (t233483 * num(get(self, NM(1041), SITE(147241)))); })); Value c2_97354 = ({ const Value t233484 = K_97301; ({ const Value t233485[] = {sky2_97318, WHITE34_97317, Value((0.03 + (0.45 * num(get(L3_97302, NM(293), SITE(147242))))))}; invoke(t233484, NM(264), SITE(147243), t233485, uint32_t(3)); }); });
(void)({ const Value t233486 = gl_97313; ({ const Value t233487[] = {TX(60), box10_97352}; invoke(t233486, NM(200), SITE(147244), t233487, uint32_t(2)); }); });
(void)({ const Value t233488 = gl_97313; ({ const Value t233489[] = {TX(4961), listed({({ const Value t233490[] = {Value((-num(element(E2_97303, 0.0)))), Value(26.0)}; call(G.mod3_4517, undefined, t233490, uint32_t(2)); }), Value(0.0), ({ const Value t233491[] = {Value((-num(element(E2_97303, 2.0)))), Value(26.0)}; call(G.mod3_4517, undefined, t233491, uint32_t(2)); })})}; invoke(t233488, NM(200), SITE(147245), t233489, uint32_t(2)); }); });
(void)({ const Value t233492 = gl_97313; ({ const Value t233493[] = {TX(362), listed({Value((num(element(fw_97308, 0.0)) * 11.0)), Value(0.0), Value((num(element(fw_97308, 2.0)) * 11.0))})}; invoke(t233492, NM(200), SITE(147246), t233493, uint32_t(2)); }); });
(void)({ const Value t233494 = gl_97313; ({ const Value t233495[] = {TX(13558), listed({Value((num(element(fw_97308, 0.0)) * num(grade_97310))), y02_97309, Value((num(element(fw_97308, 2.0)) * num(grade_97310)))})}; invoke(t233494, NM(200), SITE(147247), t233495, uint32_t(2)); }); });
(void)({ const Value t233496 = gl_97313; ({ const Value t233497[] = {TX(13559), listed({Value((num(element(c2_97354, 0.0)) / 255.0)), Value((num(element(c2_97354, 1.0)) / 255.0)), Value((num(element(c2_97354, 2.0)) / 255.0)), Value((hail_97351 ? 0.9 : 0.5))})}; invoke(t233496, NM(200), SITE(147248), t233497, uint32_t(2)); }); });
(void)({ const Value t233498 = gl_97313; ({ const Value t233499[] = {TX(13525), listed({Value((hail_97351 ? 0.012 : 0.03)), Value(0.0), Value((hail_97351 ? 3.0 : 2.0)), Value(1.0)})}; invoke(t233498, NM(200), SITE(147249), t233499, uint32_t(2)); }); });
(void)({ const Value t233500 = gl_97313; ({ const Value t233501[] = {get(self, NM(1797), SITE(147250)), Value(0.0), Value((m3_97353 * 6.0))}; invoke(t233500, NM(334), SITE(147251), t233501, uint32_t(3)); }); });
}
}
(void)({ const Value t233502 = g_97320; ({ const Value t233503[] = {Value(true)}; invoke(t233502, NM(1738), SITE(147252), t233503, uint32_t(1)); }); });
(void)({ G.mix3_257; undefined; });
return Value(n3_97321);
}
// function 140608
Value w16582(const Call& c) { (void)c;   const Value s2_97652 = c.fn->held_()[0];  Value q3_97774 = c[0]; 
return ({ const Value t234949 = ({ const bool t234948 = less((truthy(get(q3_97774, NM(573), SITE(148488))) ? ({ Value t234947 = get(q3_97774, NM(114), SITE(148485)); add(t234947, get(q3_97774, NM(256), SITE(148486))); }) : get(q3_97774, NM(114), SITE(148487))), s2_97652, 1); !t234948 ? Value(t234948) : get(q3_97774, NM(153), SITE(148489)); }); !truthy(t234949) ? t234949 : get(q3_97774, NM(265), SITE(148490)); });
}
// under_ 141000
Value w16620(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_98012 = c[0]; Value K_98013 = c[1]; Value x_98014 = c[2]; Value z_98015 = c[3]; 
Value d_98016 = ({ const Value t235465 = self; Value t235464 = get(t235465, NM(2276), SITE(148961)); if (!truthy(t235464)) { t235464 = ({ Arr* t235466 = array(2); spread(t235466, G.LAMPS_322); t235466->push(Value(0.0)); Value{t235466}; }); set(t235465, NM(2276), t235464, SITE(148962)); } t235464; }); Value t_98017 = ({ const Value t235469 = get(self, NM(351), SITE(148963)); !truthy(t235469) ? t235469 : get(({ const Value t235467 = get(self, NM(4), SITE(148964)); ({ const Value t235468[] = {s2_98012}; invoke(t235467, NM(118), SITE(148965), t235468, uint32_t(1)); }); }), NM(1019), SITE(148966)); }); Value m3_98018 = ({ const Value t235471 = t_98017; !truthy(t235471) ? t235471 : ({ const Value t235470[] = {self}; call(G.gl2_4550, undefined, t235470, uint32_t(1)); }); });
if (truthy(m3_98018)) {
{
{ double i_98022 = 0.0;
for (; (i_98022 < 3.0); (i_98022 = (i_98022 + 1.0))) {
(void)({ double t235478 = i_98022; ({ const Value t235477 = ({ const Value t235473[] = {({ Value t235476 = ({ Value t235475 = ({ Value t235474 = element(m3_98018, i_98022); add(t235474, element(m3_98018, (4.0 + i_98022))); }); add(t235475, element(m3_98018, (8.0 + i_98022))); }); add(t235476, element(m3_98018, (12.0 + i_98022))); })}; call(G.clamp4_256, undefined, t235473, uint32_t(1)); }); put(d_98016, Value(t235478), t235477); t235477; }); });
} }
(void)({ const double t235482 = ({ Value t235481 = ({ const Value t235479[] = {Value((num(s2_98012) - num(get(t_98017, NM(78), SITE(148967))))), Value((-1.0)), Value(15.0)}; call(G.ease_259, undefined, t235479, uint32_t(3)); }); (num(t235481) * (1.0 - num(({ const Value t235480[] = {Value((num(s2_98012) - num(get(t_98017, NM(76), SITE(148968))))), Value((-15.0)), Value(1.0)}; call(G.ease_259, undefined, t235480, uint32_t(3)); })))); }); put(d_98016, Value(3.0), Value(t235482)); t235482; });
}
} else {
{
{ double i_98023 = 0.0;
for (; (i_98023 < 3.0); (i_98023 = (i_98023 + 1.0))) {
(void)({ double t235486 = i_98023; ({ const Value t235485 = ({ Value t235484 = G.LAMPS_322; element(t235484, i_98023); }); put(d_98016, Value(t235486), t235485); t235485; }); });
} }
(void)({ const double t235487 = f25(get(self, NM(4), SITE(148969)), s2_98012); put(d_98016, Value(3.0), Value(t235487)); t235487; });
}
}
if (truthy(({ Value t235489; t235489 = ({ const Value t235490 = get(get(self, NM(4), SITE(148970)), NM(1810), SITE(148971)); if (t235490.none()) goto L235488; get(t235490, NM(279), SITE(148972)); }); L235488: t235489; }))) {
{
{ double i_98024 = 0.0;
for (; (i_98024 < 3.0); (i_98024 = (i_98024 + 1.0))) {
(void)({ double t235494 = i_98024; ({ const Value t235493 = ({ Value t235492 = G.LEVEL7_4548; element(t235492, i_98024); }); put(d_98016, Value(t235494), t235493); t235493; }); });
} }
(void)({ const double t235495 = 1.0; put(d_98016, Value(3.0), Value(t235495)); t235495; });
}
}
Value u_98019 = ({ const Value t235497 = self; Value t235496 = get(t235497, NM(802), SITE(148973)); if (!truthy(t235496)) { t235496 = listed({Value(0.0), Value(0.0), Value(0.0)}); set(t235497, NM(802), t235496, SITE(148974)); } t235496; }); double k_98020 = ((equal(x_98014, ({ 0.0; undefined; })) || less(element(d_98016, 3.0), Value(1.0), 3)) ? 0.0 : ({ Value t235501 = ({ const Value t235498[] = {({ const Value t235499 = self; ({ const Value t235500[] = {x_98014, z_98015}; invoke(t235499, NM(3463), SITE(148975), t235500, uint32_t(2)); }); }), Value((-5.0)), Value(0.5)}; call(G.ease_259, undefined, t235498, uint32_t(3)); }); (num(t235501) * (1.0 - num(element(d_98016, 3.0)))); })); Value q2_98021 = ((k_98020 > 0.01) ? ({ const Value t235502 = get(K_98013, NM(192), SITE(148976)); ({ const Value t235503[] = {listed({Value(255.0), Value(255.0), Value(255.0)})}; invoke(t235502, NM(297), SITE(148977), t235503, uint32_t(1)); }); }) : null);
{ double i_98025 = 0.0;
for (; (i_98025 < 3.0); (i_98025 = (i_98025 + 1.0))) {
(void)({ double t235508 = i_98025; ({ const double t235507 = (truthy(q2_98021) ? (k_98020 * ({ double t235506 = ((num(element(q2_98021, i_98025)) / 255.0) * 0.78); Jmax(t235506, num(({ Value t235505 = G.CEILING_4560; element(t235505, i_98025); }))); })) : 0.0); put(u_98019, Value(t235508), Value(t235507)); t235507; }); });
} }
return element(d_98016, 3.0);
}
// speaker2 141720
Value w16708(const Call& c) { (void)c;     Value D10_98508 = c[0]; Value b_98509 = c[1]; Value h4_98510 = c[2]; Value r_98511 = c[3]; Value t236675 = c[4]; if (t236675.undef()) t236675 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_98512 = t236675; 
(void)({ const Value t236676 = D10_98508; ({ const Value t236677[] = {({ const Value t236678 = D10_98508; ({ const Value t236679[] = {b_98509, h4_98510, r_98511}; invoke(t236678, NM(15), SITE(149689), t236679, uint32_t(3)); }); }), col_98512}; invoke(t236676, NM(202), SITE(149690), t236677, uint32_t(2)); }); });
(void)({ const Value t236680 = D10_98508; ({ const Value t236681[] = {({ const Value t236682 = D10_98508; ({ const Value t236683[] = {b_98509, h4_98510, r_98511}; invoke(t236682, NM(15), SITE(149691), t236683, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.55)}; invoke(t236680, NM(48), SITE(149692), t236681, uint32_t(4)); }); });
(void)({ const Value t236684 = D10_98508; ({ const Value t236685[] = {({ const Value t236686 = D10_98508; ({ const Value t236687[] = {b_98509, h4_98510, Value((num(r_98511) * 0.72))}; invoke(t236686, NM(15), SITE(149693), t236687, uint32_t(3)); }); }), Value(0.3), TX(242), Value(0.8)}; invoke(t236684, NM(48), SITE(149694), t236685, uint32_t(4)); }); });
return undefined;
}
// helmOff 144204
Value w16908(const Call& c) { Globals& G = *now_; (void)c;     Value o_99289 = c[0]; Value u_99290 = c[1]; Value d_99291 = c[2]; 
Value s2_99292 = ({ const Value t239424[] = {Value(((num(u_99290) / num(d_99291)) * 2.0))}; call(G.ease9_4649, undefined, t239424, uint32_t(1)); }); Value e_99293 = ({ const Value t239425[] = {Value((((num(u_99290) / num(d_99291)) * 2.0) - 1.0))}; call(G.ease9_4649, undefined, t239425, uint32_t(1)); });
(void)({ const Value t239426[] = {o_99289, Value(G.STAND2_4666), Value((4.0 * (1.0 - num(e_99293)))), Value(({ double t239427 = (12.0 * num(s2_99292)); (t239427 * (1.0 - num(e_99293))); })), TX(47), TX(47)}; call(G.pose2_4682, undefined, t239426, uint32_t(6)); });
{ double h4_99294 = 9.0;
for (; (h4_99294 < 13.0); (void)(h4_99294 = (h4_99294 + 2.0))) {
{
(void)({ double t239431 = h4_99294; ({ const Value t239430 = ({ const Value t239429[] = {element(o_99289, h4_99294), Value(0.24), e_99293}; call(G.mix13_4648, undefined, t239429, uint32_t(3)); }); put(o_99289, Value(t239431), t239430); t239430; }); });
(void)({ double t239435 = (h4_99294 + 1.0); ({ const Value t239434 = ({ const Value t239432[] = {({ Value t239433 = element(o_99289, (h4_99294 + 1.0)); add(t239433, Value((0.08 * num(s2_99292)))); }), Value((-0.3)), e_99293}; call(G.mix13_4648, undefined, t239432, uint32_t(3)); }); put(o_99289, Value(t239435), t239434); t239434; }); });
}
} }
return undefined;
}
// call_ 145115
Value f16966(double n3_99583) { Globals& G = *now_; 
return listed({({ const Value t240508[] = {TX(68)}; call(G.has6_4704, undefined, t240508, uint32_t(1)); }), ({ const Value t240509[] = {TX(68), Value(n3_99583)}; call(G.act_4701, undefined, t240509, uint32_t(2)); }), ({ const Value t240510[] = {TX(2)}; call(G.has6_4704, undefined, t240510, uint32_t(1)); })});
}
// piece 145916
Value w17005(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_99944 = c[0]; Value ox_99945 = c[1]; Value y_99946 = c[2]; Value k_99947 = c[3]; Value o_99948 = c[4]; Value a2_99949 = c[5]; Value b_99950 = c[6]; Value a22_99951 = c[7]; Value b2_99952 = c[8]; Value y02_99953 = c[9]; Value y12_99954 = c[10]; Value h0_99955 = c[11]; Value h1_99956 = c[12]; 
if (((num(b_99950) - num(a2_99949)) < 0.01)) {
return undefined;
}
double sx_99957 = ({ double t241770 = (num(b2_99952) - num(a22_99951)); (t241770 / (num(b_99950) - num(a2_99949))); }); double sh3_99958 = ({ double t241771 = (-(num(h1_99956) - num(h0_99955))); (t241771 / (num(b_99950) - num(a2_99949))); }); Value A3_99959 = add(ox_99945, Value((num(a2_99949) * num(k_99947))));
(void)({ const Value t241772 = x_99944; invoke(t241772, NM(35), SITE(153403), nullptr, uint32_t(0)); });
(void)({ const Value t241773 = x_99944; ({ const Value t241774[] = {Value(sx_99957), Value(sh3_99958), Value(0.0), Value(1.0), Value(({ Value t241775 = add(ox_99945, Value((num(a22_99951) * num(k_99947)))); (num(t241775) - (num(A3_99959) * sx_99957)); })), Value(({ double t241776 = ((-num(h0_99955)) * num(k_99947)); (t241776 - (num(A3_99959) * sh3_99958)); }))}; invoke(t241773, NM(1536), SITE(153404), t241774, uint32_t(6)); }); });
(void)({ const Value t241777 = x_99944; invoke(t241777, NM(180), SITE(153405), nullptr, uint32_t(0)); });
(void)({ const Value t241778 = x_99944; ({ const Value t241779[] = {Value((num(A3_99959) - 0.6)), Value((num(y_99946) - (num(y12_99954) * num(k_99947)))), Value((((num(b_99950) - num(a2_99949)) * num(k_99947)) + 1.2)), Value(({ double t241780 = ((num(y12_99954) - num(y02_99953)) * num(k_99947)); (t241780 + (truthy(y02_99953) ? 0.6 : 6.0)); }))}; invoke(t241778, NM(245), SITE(153406), t241779, uint32_t(4)); }); });
(void)({ const Value t241781 = x_99944; invoke(t241781, NM(317), SITE(153407), nullptr, uint32_t(0)); });
(void)f626(x_99944, get(self, NM(141), SITE(153408)), ox_99945, y_99946, k_99947, o_99948);
(void)({ const Value t241782 = x_99944; invoke(t241782, NM(40), SITE(153409), nullptr, uint32_t(0)); });
return undefined;
}
// function 147512
Value w17133(const Call& c) { Globals& G = *now_; (void)c;     Value n3_100867 = c[0]; Value k_100868 = c[1]; 
return Value(((num(n3_100867) * num(element(G.LAMPS_322, k_100868))) * 1.18));
}
// function 148433
Value w17228(const Call& c) { Globals& G = *now_; (void)c;     Value k_101268 = c[0]; 
return listed({({ const Value t245452 = k_101268; ({ const Value t245453[] = {lengthOf(({ const Value t245454[] = {get(G.D8_4777, NM(577), SITE(156887))}; call(G.pre_4773, undefined, t245454, uint32_t(1)); }), SITE(156888))}; invoke(t245452, NM(232), SITE(156889), t245453, uint32_t(1)); }); }), ({ const Value t245455 = global(NM(3648), SITE(156890)); ({ const Value t245456[] = {k_101268}; invoke(t245455, NM(3649), SITE(156891), t245456, uint32_t(1)); }); })});
}
// open 148682
Value w17255(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_101334 = c[0]; 
(void)({ const Value t245631 = i_101334; set(self, NM(141), t245631, SITE(157071)); t245631; });
const Value t245632 = get(self, NM(3636), SITE(157072)); needObject(t245632); Value cars6_101335 = get(t245632, NM(1431), SITE(157073)); Value best2_101336 = get(t245632, NM(2085), SITE(157074));
Value by3_101337 = ({ const Value t245633 = get(get(self, NM(3636), SITE(157075)), NM(1555), SITE(157076)); ({ const Value t245634[] = {TX(13971), TX(2781)}; invoke(t245633, NM(197), SITE(157077), t245634, uint32_t(2)); }); });
(void)({ Value t245650 = get(self, NM(75), SITE(157084)); ({ const Value t245649 = ({ Value t245648 = glue({TX(13979), ({ const Value t245637 = ({ const Value t245635 = G.SORTS_4765; ({ const Value t245636[] = {Value(function(w17256, "", 1, {by3_101337}, 2))}; invoke(t245635, NM(16), SITE(157078), t245636, uint32_t(1)); }); }); ({ const Value t245638[] = {TX(2)}; invoke(t245637, NM(17), SITE(157079), t245638, uint32_t(1)); }); }), TX(2767)}); add(t245648, ({ const Value t245646 = ({ const Value t245644 = f5099(({ const Value t245643 = ({ Value t245640; t245640 = ({ const Value t245641 = get(self, NM(3636), SITE(157080)); const Value t245642 = get(t245641, NM(75), SITE(157081)); if (t245642.none()) goto L245639; call(t245642, t245641, nullptr, uint32_t(0)); }); L245639: t245640; }); truthy(t245643) ? t245643 : cars6_101335; }), by3_101337); ({ const Value t245645[] = {Value(function(w17257, "", 1, {best2_101336, i_101334, self}, 2))}; invoke(t245644, NM(16), SITE(157082), t245645, uint32_t(1)); }); }); ({ const Value t245647[] = {TX(2)}; invoke(t245646, NM(17), SITE(157083), t245647, uint32_t(1)); }); })); }); set(t245650, NM(83), t245649, SITE(157085)); t245649; }); });
(void)({ const Value t245653 = ({ const Value t245651 = get(self, NM(75), SITE(157086)); ({ const Value t245652[] = {TX(13980)}; invoke(t245651, NM(2441), SITE(157087), t245652, uint32_t(1)); }); }); ({ const Value t245654[] = {Value(function(w17259, "", 1, {i_101334}, 2))}; invoke(t245653, NM(21), SITE(157088), t245654, uint32_t(1)); }); });
(void)({ const Value t245655 = G.U_21; ({ const Value t245656[] = {null, element(cars6_101335, i_101334)}; invoke(t245655, NM(200), SITE(157089), t245656, uint32_t(2)); }); });
(void)({ Value t245658; t245658 = ({ const Value t245661 = ({ const Value t245659 = get(self, NM(75), SITE(157090)); ({ const Value t245660[] = {TX(13981)}; invoke(t245659, NM(2437), SITE(157091), t245660, uint32_t(1)); }); }); if (t245661.none()) goto L245657; ({ const Value t245662[] = {made(SHAPE(2333), {TX(13982), TX(11)})}; invoke(t245661, NM(3667), SITE(157092), t245662, uint32_t(1)); }); }); L245657: t245658; });
Value c2_101338 = element(cars6_101335, i_101334); Value s2_101339 = get(c2_101338, NM(1205), SITE(157093)); Value t_101340 = ({ const Value t245665 = ({ const Value t245663 = get(self, NM(3636), SITE(157094)); ({ const Value t245664[] = {i_101334}; invoke(t245663, NM(3668), SITE(157095), t245664, uint32_t(1)); }); }); set(self, NM(153), t245665, SITE(157096)); t245665; }); Value b_101341 = ({ const Value t245666[] = {i_101334}; call(best2_101336, undefined, t245666, uint32_t(1)); }); bool na_101342 = equal(get(s2_101339, NM(2099), SITE(157097)), TX(1203));
Value open11_101343 = get(get(get(get(self, NM(3636), SITE(157098)), NM(3660), SITE(157099)), NM(2396), SITE(157100)), NM(2195), SITE(157101)); Value fuel2_101344 = get(get(get(get(self, NM(3636), SITE(157102)), NM(3660), SITE(157103)), NM(2396), SITE(157104)), NM(468), SITE(157105));
(void)({ Value t245733 = get(self, NM(113), SITE(157178)); ({ const Value t245732 = glue({TX(13983), ({ const Value t245669 = ({ const Value t245667 = element(G.PAINTS_912, i_101334); ({ const Value t245668[] = {Value(function(w17261, "", 2, {i_101334}, 2))}; invoke(t245667, NM(16), SITE(157106), t245668, uint32_t(1)); }); }); ({ const Value t245670[] = {TX(2)}; invoke(t245669, NM(17), SITE(157107), t245670, uint32_t(1)); }); }), TX(13984), ({ const Value t245671[] = {get(({ const Value t245672[] = {i_101334}; call(G.worn_924, undefined, t245672, uint32_t(1)); }), NM(146), SITE(157108))}; call(G.h_4786, undefined, t245671, uint32_t(1)); }), TX(13985), ({ const Value t245673[] = {({ const Value t245674[] = {c2_101338}; call(G.called_4785, undefined, t245674, uint32_t(1)); })}; call(G.h_4786, undefined, t245673, uint32_t(1)); }), TX(13986), ({ const Value t245675[] = {({ const Value t245676[] = {c2_101338}; call(G.called_4785, undefined, t245676, uint32_t(1)); })}; call(G.h_4786, undefined, t245675, uint32_t(1)); }), TX(13987), (truthy(({ const Value t245678[] = {i_101334}; call(G.own7_4784, undefined, t245678, uint32_t(1)); })) ? glue({TX(13988), ({ const Value t245677[] = {get(s2_101339, NM(65), SITE(157109))}; call(G.h_4786, undefined, t245677, uint32_t(1)); }), TX(13989)}) : TX(2)), ({ const Value t245679[] = {get(s2_101339, NM(1909), SITE(157110))}; call(G.h_4786, undefined, t245679, uint32_t(1)); }), TX(2722), (truthy(({ const Value t245680[] = {i_101334}; call(G.has7_4756, undefined, t245680, uint32_t(1)); })) ? TX(13990) : TX(2)), TX(13991), ({ const Value t245681 = G.U_21; ({ const Value t245682[] = {TX(2742), get(c2_101338, NM(1919), SITE(157111))}; invoke(t245681, NM(78), SITE(157112), t245682, uint32_t(2)); }); }), TX(13992), ({ const Value t245683 = G.U_21; ({ const Value t245684[] = {TX(2754), get(s2_101339, NM(2510), SITE(157113))}; invoke(t245683, NM(78), SITE(157114), t245684, uint32_t(2)); }); }), TX(13993), get(({ Value t245685 = G.DIST2_24; element(t245685, get(get(get(self, NM(3636), SITE(157115)), NM(3660), SITE(157116)), NM(1374), SITE(157117))); }), NM(65), SITE(157118)), TX(2774), ({ const Value t245687 = get(({ Value t245686 = get(c2_101338, NM(1374), SITE(157119)); element(t245686, get(get(get(self, NM(3636), SITE(157120)), NM(3660), SITE(157121)), NM(1374), SITE(157122))); }), NM(1938), SITE(157123)); ({ const Value t245688[] = {Value(2.0)}; invoke(t245687, NM(195), SITE(157124), t245688, uint32_t(1)); }); }), TX(13994), (truthy(b_101341) ? add(({ const Value t245689 = get(b_101341, NM(2130), SITE(157125)); ({ const Value t245690[] = {Value(2.0)}; invoke(t245689, NM(195), SITE(157126), t245690, uint32_t(1)); }); }), TX(2756)) : TX(13995)), TX(13996), (truthy(open11_101343) ? TX(2) : glue({TX(13997)})), TX(13998), (na_101342 ? TX(2) : f17260(TX(4974), (equal(get(s2_101339, NM(2099), SITE(157127)), TX(2799)) ? TX(13999) : TX(14000)), 0.6, Value(1.8), 0.01, TX(14001), open11_101343)), TX(14002), f17260(TX(4583), TX(14003), 0.0, Value(0.8), 0.05, TX(14004), open11_101343), TX(14002), f17260(TX(14005), TX(14006), 0.9, Value(1.2), 0.01, TX(14007), open11_101343), TX(14002), (!truthy(fuel2_101344) ? TX(2) : ({ Value t245696 = get(({ const Value t245691[] = {s2_101339}; call(G.tankOf_27, undefined, t245691, uint32_t(1)); }), NM(251), SITE(157128)); f17260(TX(41), TX(14008), 0.1, t245696, 0.1, glue({(!equal(({ const Value t245694 = G.U_21; ({ const Value t245695[] = {TX(5062)}; invoke(t245694, NM(65), SITE(157130), t245695, uint32_t(1)); }); }), TX(1973)) ? glue({TX(14009), (equal(({ const Value t245692 = G.U_21; ({ const Value t245693[] = {TX(2754)}; invoke(t245692, NM(65), SITE(157129), t245693, uint32_t(1)); }); }), TX(9002)) ? TX(14010) : TX(14011))}) : TX(14012)), TX(14013)}), open11_101343); })), TX(14002), f17260(TX(2237), TX(14014), 0.1, Value(0.8), 0.01, TX(14015), open11_101343), TX(14002), (truthy(get(s2_101339, NM(684), SITE(157136))) ? TX(2) : glue({TX(14016), get(f4980(({ const Value t245697 = G.TYRES_4787; ({ const Value t245698[] = {Value(function(w17262, "", 2, {}, 2))}; invoke(t245697, NM(16), SITE(157131), t245698, uint32_t(1)); }); }), MISSING), NM(22), SITE(157132)), TX(4865), ({ const Value t245701 = ({ const Value t245699 = G.TYRES_4787; ({ const Value t245700[] = {Value(function(w17263, "", 2, {t_101340, open11_101343}, 2))}; invoke(t245699, NM(16), SITE(157133), t245700, uint32_t(1)); }); }); ({ const Value t245702[] = {TX(2)}; invoke(t245701, NM(17), SITE(157134), t245702, uint32_t(1)); }); }), TX(14017), element(({ Value t245704 = G.TYRES_4787; element(t245704, ({ const Value t245703 = get(t_101340, NM(905), SITE(157135)); truthy(t245703) ? t245703 : Value(0.0); })); }), 1.0), TX(14018), f17260(TX(4598), TX(14019), 0.7, Value(1.5), 0.05, TX(14020), open11_101343)})), TX(14021), (truthy(open11_101343) ? TX(14022) : TX(2)), (truthy(({ const Value t245705 = get(self, NM(3636), SITE(157137)); invoke(t245705, NM(3669), SITE(157138), nullptr, uint32_t(0)); })) ? TX(14023) : TX(2)), TX(14024), f17260(TX(4599), TX(14025), 0.6, Value(1.8), 0.01, TX(14026), open11_101343), ({ const Value t245708 = ({ const Value t245706 = get(s2_101339, NM(1942), SITE(157139)); ({ const Value t245707[] = {Value(function(w17264, "", 2, {open11_101343}, 2))}; invoke(t245706, NM(16), SITE(157140), t245707, uint32_t(1)); }); }); ({ const Value t245709[] = {TX(2)}; invoke(t245708, NM(17), SITE(157141), t245709, uint32_t(1)); }); }), TX(14027), ({ const Value t245710 = G.U_21; ({ const Value t245711[] = {TX(2754), get(s2_101339, NM(2510), SITE(157142))}; invoke(t245710, NM(78), SITE(157143), t245711, uint32_t(2)); }); }), TX(13993), get(({ Value t245712 = G.DIST2_24; element(t245712, get(get(get(self, NM(3636), SITE(157144)), NM(3660), SITE(157145)), NM(1374), SITE(157146))); }), NM(65), SITE(157147)), TX(2774), ({ const Value t245714 = get(({ Value t245713 = get(c2_101338, NM(1374), SITE(157148)); element(t245713, get(get(get(self, NM(3636), SITE(157149)), NM(3660), SITE(157150)), NM(1374), SITE(157151))); }), NM(1938), SITE(157152)); ({ const Value t245715[] = {Value(3.0)}; invoke(t245714, NM(195), SITE(157153), t245715, uint32_t(1)); }); }), TX(14028), ({ const Value t245716 = G.U_21; ({ const Value t245717[] = {get(({ Value t245718 = get(c2_101338, NM(1374), SITE(157154)); element(t245718, get(get(get(self, NM(3636), SITE(157155)), NM(3660), SITE(157156)), NM(1374), SITE(157157))); }), NM(1939), SITE(157158))}; invoke(t245716, NM(188), SITE(157159), t245717, uint32_t(1)); }); }), TX(231), get(G.U_21, NM(146), SITE(157160)), TX(14029), ({ const Value t245719 = get(self, NM(3636), SITE(157161)); invoke(t245719, NM(3670), SITE(157162), nullptr, uint32_t(0)); }), TX(2774), (truthy(b_101341) ? ({ Value t245725 = add(({ Value t245724 = add(({ const Value t245720 = get(b_101341, NM(2130), SITE(157163)); ({ const Value t245721[] = {Value(3.0)}; invoke(t245720, NM(195), SITE(157164), t245721, uint32_t(1)); }); }), TX(14028)); add(t245724, ({ const Value t245722 = G.U_21; ({ const Value t245723[] = {get(b_101341, NM(1939), SITE(157165))}; invoke(t245722, NM(188), SITE(157166), t245723, uint32_t(1)); }); })); }), TX(231)); add(t245725, get(G.U_21, NM(146), SITE(157167))); }) : TX(13995)), TX(14030), ({ const Value t245726 = G.U_21; ({ const Value t245727[] = {TX(2515), get(({ Value t245728 = get(c2_101338, NM(1374), SITE(157168)); element(t245728, get(get(get(self, NM(3636), SITE(157169)), NM(3660), SITE(157170)), NM(1374), SITE(157171))); }), NM(1940), SITE(157172))}; invoke(t245726, NM(78), SITE(157173), t245727, uint32_t(2)); }); }), TX(14031), (truthy(get(c2_101338, NM(2459), SITE(157177))) ? ({ Value t245731 = add(add(TX(14032), ({ const Value t245729 = G.U_21; ({ const Value t245730[] = {get(c2_101338, NM(2459), SITE(157174))}; invoke(t245729, NM(188), SITE(157175), t245730, uint32_t(1)); }); })), TX(231)); add(t245731, get(G.U_21, NM(146), SITE(157176))); }) : TX(237)), TX(14033), f5094(i_101334)}); set(t245733, NM(83), t245732, SITE(157179)); t245732; }); });
(void)({ const Value t245734 = self; invoke(t245734, NM(115), SITE(157180), nullptr, uint32_t(0)); });
{
Value t2_101366 = ({ const Value t245735 = get(self, NM(113), SITE(157181)); ({ const Value t245736[] = {TX(13974)}; invoke(t245735, NM(2437), SITE(157182), t245736, uint32_t(1)); }); });
Box* was_101367 = box(({ Value t245737 = add(get(t2_101366, NM(3625), SITE(157183)), TX(2564)); add(t245737, get(t2_101366, NM(3671), SITE(157184))); }));
(void)({ Value t245739; t245739 = ({ const Value t245740 = get(self, NM(954), SITE(157185)); if (t245740.none()) goto L245738; invoke(t245740, NM(3672), SITE(157186), nullptr, uint32_t(0)); }); L245738: t245739; });
(void)({ const Value t245742 = ({ const Value t245741[] = {Value(function(w17265, "", 0, {t2_101366, Value(reinterpret_cast<uint64_t>(was_101367), 0), self}, 2))}; construct(global(NM(2529), SITE(157187)), t245741, uint32_t(1)); }); set(self, NM(954), t245742, SITE(157188)); t245742; });
(void)({ const Value t245743 = get(self, NM(954), SITE(157189)); ({ const Value t245744[] = {t2_101366}; invoke(t245743, NM(2530), SITE(157190), t245744, uint32_t(1)); }); });
}
(void)({ const Value t245748 = ({ const Value t245745[] = {({ const Value t245746 = get(self, NM(113), SITE(157191)); ({ const Value t245747[] = {TX(14034)}; invoke(t245746, NM(2437), SITE(157192), t245747, uint32_t(1)); }); })}; construct(G.Curve_115, t245745, uint32_t(1)); }); set(self, NM(513), t245748, SITE(157193)); t245748; });
(void)({ const Value t245752 = ({ const Value t245749[] = {({ const Value t245750 = get(self, NM(113), SITE(157194)); ({ const Value t245751[] = {TX(14035)}; invoke(t245750, NM(2437), SITE(157195), t245751, uint32_t(1)); }); })}; construct(G.Gears_116, t245749, uint32_t(1)); }); set(self, NM(2383), t245752, SITE(157196)); t245752; });
(void)({ Value t245754 = get(get(self, NM(2383), SITE(157197)), NM(78), SITE(157198)); ({ const Value t245753 = Value(function(w17266, "", 0, {self}, 2)); set(t245754, NM(2528), t245753, SITE(157199)); t245753; }); });
(void)({ const Value t245757 = ({ const Value t245755 = get(self, NM(113), SITE(157200)); ({ const Value t245756[] = {TX(14036)}; invoke(t245755, NM(2441), SITE(157201), t245756, uint32_t(1)); }); }); ({ const Value t245758[] = {Value(function(w17267, "", 1, {t_101340, self}, 2))}; invoke(t245757, NM(21), SITE(157202), t245758, uint32_t(1)); }); });
(void)({ Value t245760 = get(self, NM(113), SITE(157203)); ({ const Value t245759 = Value(function(w17269, "", 1, {i_101334, t_101340, self}, 2)); set(t245760, NM(3656), t245759, SITE(157204)); t245759; }); });
(void)({ const Value t245761 = self; invoke(t245761, NM(3661), SITE(157205), nullptr, uint32_t(0)); });
(void)({ const Value t245762 = self; ({ const Value t245763[] = {i_101334, t_101340}; invoke(t245762, NM(2003), SITE(157206), t245763, uint32_t(2)); }); });
return undefined;
}
// function 148800
Value w17275(const Call& c) { (void)c;   const Value done2_101385 = c.fn->held_()[0];   
return ({ const Value t245896[] = {Value(true)}; call(done2_101385, undefined, t245896, uint32_t(1)); });
}
// alarm 149470
Value w17323(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_101525 = get(self, NM(577), SITE(157879));
if (truthy(({ const Value t246463 = get(n3_101525, NM(2126), SITE(157880)); !truthy(t246463) ? t246463 : Value(({ double t246462 = ({ Value t246461 = get(self, NM(153), SITE(157881)); (num(t246461) - num(get(n3_101525, NM(1002), SITE(157882)))); }); (t246462 < (G.CALM4_4818 + 1.0)); })); }))) {
{
(void)({ const bool t246464 = false; set(n3_101525, NM(2126), Value(t246464), SITE(157883)); t246464; });
(void)({ const Value t246465 = get(self, NM(153), SITE(157884)); set(n3_101525, NM(3721), t246465, SITE(157885)); t246465; });
(void)({ const Value t246466 = Value(array()); set(self, NM(474), t246466, SITE(157886)); t246466; });
}
}
if (truthy(get(n3_101525, NM(2126), SITE(157887)))) {
{
(void)({ const Value t246467 = self; ({ const Value t246468[] = {Value(3.0), listed({TX(1318), TX(14113)}), made(SHAPE(2340), {Value(0.5), Value(true)})}; invoke(t246467, NM(2841), SITE(157888), t246468, uint32_t(3)); }); });
return undefined;
}
}
if (truthy(get(n3_101525, NM(3721), SITE(157889)))) {
(void)({ const double t246470 = ({ Value t246469 = get(n3_101525, NM(3721), SITE(157890)); Jmax(num(t246469), num(add(get(self, NM(153), SITE(157891)), Value(2.4)))); }); set(n3_101525, NM(3721), Value(t246470), SITE(157892)); t246470; });
}
(void)({ const Value t246471 = self; ({ const Value t246472[] = {Value(3.0), Value(0.4)}; invoke(t246471, NM(2181), SITE(157893), t246472, uint32_t(2)); }); });
(void)({ const double t246473 = Jmax(num(get(self, NM(2216), SITE(157894))), 0.9); set(self, NM(2216), Value(t246473), SITE(157895)); t246473; });
(void)({ const double t246475 = Jmax(num(({ const Value t246474 = get(self, NM(1482), SITE(157896)); truthy(t246474) ? t246474 : Value(0.0); })), 9.0); set(self, NM(1482), Value(t246475), SITE(157897)); t246475; });
(void)({ const Value t246476 = self; ({ const Value t246477[] = {Value(3.0), listed({TX(1318), TX(14113), TX(1318)}), made(SHAPE(2340), {Value(0.8), Value(true)})}; invoke(t246476, NM(2841), SITE(157898), t246477, uint32_t(3)); }); });
(void)({ const Value t246478 = self; invoke(t246478, NM(3711), SITE(157899), nullptr, uint32_t(0)); });
return undefined;
}
// G17 149936
Value f17388(double v_101731, Value c2_101716) { 
Value g_101732 = ({ const Value t247341 = c2_101716; invoke(t247341, NM(3753), SITE(158746), nullptr, uint32_t(0)); });
(void)({ const double t247342 = v_101731; set(get(g_101732, NM(790), SITE(158747)), NM(527), Value(t247342), SITE(158748)); t247342; });
return g_101732;
}
// function 150183
Value w17434(const Call& c) { (void)c;     Value e_101832 = c[0]; 
return Value((({ double t247804 = ({ double t247801 = ({ Value t247797 = ({ const Value t247793 = e_101832; ({ const Value t247794[] = {TX(239)}; invoke(t247793, NM(54), SITE(159109), t247794, uint32_t(1)); }); }); (num(t247797) * (truthy(({ const Value t247795 = e_101832; ({ const Value t247796[] = {TX(187)}; invoke(t247795, NM(54), SITE(159110), t247796, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t247801 * num(({ Value t247800 = ({ Value t247799 = ({ Value t247798 = get(e_101832, NM(3774), SITE(159111)); add(t247798, get(e_101832, NM(3773), SITE(159112))); }); add(t247799, Value((0.3 * num(get(e_101832, NM(352), SITE(159113)))))); }); add(t247800, Value((0.12 * num(get(e_101832, NM(293), SITE(159114)))))); }))); }); (t247804 * num(({ const Value t247802 = e_101832; ({ const Value t247803[] = {Value(135.0), Value(205.0)}; invoke(t247802, NM(422), SITE(159115), t247803, uint32_t(2)); }); }))); }) * 0.7));
}
// function 150255
Value w17501(const Call& c) { Globals& G = *now_; (void)c;     Value e_101899 = c[0]; 
return Value((({ double t248275 = ({ Value t248272 = ({ const Value t248269[] = {e_101899, TX(14160), TX(14158), TX(207), TX(14161)}; call(G.at13_4830, undefined, t248269, uint32_t(5)); }); (num(t248272) * num(({ Value t248271 = ({ Value t248270 = get(e_101899, NM(352), SITE(159339)); add(t248270, Value((0.7 * num(get(e_101899, NM(3774), SITE(159340)))))); }); add(t248271, Value((truthy(get(e_101899, NM(1365), SITE(159342))) ? (0.4 * num(get(e_101899, NM(293), SITE(159341)))) : 0.0))); }))); }); (t248275 * num(({ const Value t248273 = e_101899; ({ const Value t248274[] = {Value(95.0), Value(300.0)}; invoke(t248273, NM(422), SITE(159343), t248274, uint32_t(2)); }); }))); }) * 0.9));
}
// function 150266
Value w17511(const Call& c) { (void)c;     Value e_101909 = c[0]; 
return Value((({ Value t248333 = ({ const Value t248330 = e_101909; ({ const Value t248331[] = {TX(8377), TX(214), TX(3405), TX(1934)}; invoke(t248330, NM(54), SITE(159369), t248331, uint32_t(4)); }); }); (num(t248333) * num(({ Value t248332 = get(e_101909, NM(352), SITE(159370)); add(t248332, Value((0.3 * num(get(e_101909, NM(3774), SITE(159371)))))); }))); }) * 0.8));
}
// function 150355
Value w17593(const Call& c) { Globals& G = *now_; (void)c;     Value e_101991 = c[0]; 
return Value(({ double t248946 = ({ double t248944 = ({ Value t248942 = ({ const Value t248939 = e_101991; ({ const Value t248940[] = {Value(202.0), Value(268.0), Value(8.0)}; invoke(t248939, NM(422), SITE(159648), t248940, uint32_t(3)); }); }); (num(t248942) * num(({ Value t248941 = get(e_101991, NM(352), SITE(159649)); add(t248941, Value((0.5 * num(get(e_101991, NM(3774), SITE(159650)))))); }))); }); (t248944 * num(({ const Value t248943[] = {get(e_101991, NM(135), SITE(159651)), Value(14.0), Value(18.0)}; call(G.up3_4828, undefined, t248943, uint32_t(3)); }))); }); (t248946 * num(({ const Value t248945[] = {e_101991, TX(6626), TX(6693), TX(6696)}; call(G.at13_4830, undefined, t248945, uint32_t(4)); }))); }));
}
// function 150457
Value w17638(const Call& c) { (void)c;     Value e_102044 = c[0]; 
return Value(({ double t249096 = ({ double t249095 = ({ Value t249092 = ({ const Value t249088 = e_102044; ({ const Value t249089[] = {TX(1934), TX(1882), TX(14143)}; invoke(t249088, NM(54), SITE(159712), t249089, uint32_t(3)); }); }); (num(t249092) * num(({ const Value t249090 = e_102044; ({ const Value t249091[] = {Value((-6.0)), Value(0.0)}; invoke(t249090, NM(405), SITE(159713), t249091, uint32_t(2)); }); }))); }); (t249095 * num(({ const Value t249093 = e_102044; ({ const Value t249094[] = {Value(112.0), Value(176.0), Value(8.0)}; invoke(t249093, NM(422), SITE(159714), t249094, uint32_t(3)); }); }))); }); (t249096 * (truthy(get(e_102044, NM(1794), SITE(159715))) ? 0.5 : 1.2)); }));
}
// function 150880
Value w17816(const Call& c) { (void)c;   const Value r_102304 = c.fn->held_()[0]; const Value m3_102307 = c.fn->held_()[1];  Value q2_102320 = c[0]; 
return Value((({ Value t250721 = get(q2_102320, NM(188), SITE(160849)); equal(t250721, get(r_102304, NM(188), SITE(160850))); }) && !truthy(get(m3_102307, NM(3797), SITE(160851)))));
}
// function 152045
Value w17945(const Call& c) { (void)c;   const Value s2_102798 = c.fn->held_()[0]; const Value f3_102799 = c.fn->held_()[1]; const Value g_102800 = c.fn->held_()[2]; Box* extra2_102803 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
for (Walk t252548(({ Arr* t252549 = array(4); t252549->push(s2_102798); t252549->push(f3_102799); t252549->push(g_102800); spread(t252549, extra2_102803->v); Value{t252549}; })); t252548.next();) { Value q2_102814 = t252548.now();
{ try {
(void)({ Value t252552; t252552 = ({ const Value t252553 = q2_102814; if (t252553.none()) goto L252551; invoke(t252553, NM(3672), SITE(162647), nullptr, uint32_t(0)); }); L252551: t252552; });
}
 catch (Thrown& t252550) { (void)t252550; 
} }
}
return undefined;
}
// function 152362
Value w17973(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value k_102990 = c.fn->held_()[0]; const Value b_102991 = c.fn->held_()[1]; const Value a2_102975 = c.fn->held_()[2];  Value q3_102997 = c[0]; Value i_102998 = c[1]; 
return ({ const Value t253046 = get(q3_102997, NM(790), SITE(163084)); ({ const Value t253047[] = {Value((equal(k_102990, TX(1139)) ? (0.8 + (0.3 * num(({ const Value t253048[] = {Value(31.0), i_102998, Value((num(get(self, NM(153), SITE(163085))) / 19.0))}; call(G.noise_261, undefined, t253048, uint32_t(3)); })))) : Jpow(10.0, Jmin(0.2, ({ double t253056 = ((-0.12) + (0.5 * num(({ const Value t253049[] = {add(Value(31.0), lengthOf(k_102990, SITE(163086))), i_102998, Value(({ double t253051 = (700.0 * num(get(b_102991, NM(2195), SITE(163087)))); (t253051 + ({ Value t253050 = get(self, NM(153), SITE(163088)); (num(t253050) / (6.5 + (2.0 * num(i_102998)))); })); }))}; call(G.noise_261, undefined, t253049, uint32_t(3)); })))); (t253056 - (1.6 * num(({ const Value t253052[] = {Value(((num(({ const Value t253053[] = {add(Value(57.0), lengthOf(k_102990, SITE(163089))), i_102998, Value(({ double t253055 = (900.0 * num(get(b_102991, NM(2195), SITE(163090)))); (t253055 + ({ Value t253054 = get(self, NM(153), SITE(163091)); (num(t253054) / (23.0 + (6.0 * num(i_102998)))); })); }))}; call(G.noise_261, undefined, t253053, uint32_t(3)); })) - 0.12) / 0.3))}; call(G.lim5_4862, undefined, t253052, uint32_t(1)); })))); }))))), a2_102975, Value(0.7)}; invoke(t253046, NM(3737), SITE(163092), t253047, uint32_t(3)); }); });
}
// function 152902
Value w18077(const Call& c) { Globals& G = *now_; (void)c;     Value w_103287 = c[0]; 
return element(G.DUO_4897, w_103287);
}
// helps 153170
Value w18123(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103406 = c[0]; Value dt_103407 = c[1]; 
Value m3_103408 = get(self, NM(1692), SITE(164119)); Value sc_103409 = get(self, NM(2067), SITE(164120)); Value A3_103410 = ({ Value t254290 = G.ART_971; element(t254290, get(self, NM(141), SITE(164121))); }); Value home2_103411 = add(({ Value t254291 = get(A3_103410, NM(716), SITE(164122)); add(t254291, Value((equal(get(sc_103409, NM(57), SITE(164123)), TX(144)) ? 0.7 : 1.62))); }), Value(1.02)); Value near13_103412 = add(get(A3_103410, NM(716), SITE(164124)), Value(0.47)); Value bad_103413 = (less(get(t_103406, NM(1241), SITE(164129)), Value(0.02), 1) ? TX(13899) : (less(get(t_103406, NM(1917), SITE(164128)), Value(0.0), 2) ? TX(1441) : (less(get(t_103406, NM(1924), SITE(164127)), Value(0.0), 2) ? TX(60) : (less(get(t_103406, NM(2149), SITE(164126)), Value(0.0), 1) ? TX(6987) : (less(get(t_103406, NM(2447), SITE(164125)), Value(0.0), 2) ? TX(13865) : TX(2))))));
if ((equal(get(m3_103408, NM(7), SITE(164130)), null) || ({ Value t254292 = get(m3_103408, NM(141), SITE(164131)); !equal(t254292, get(self, NM(141), SITE(164132))); }))) {
{
(void)({ const Value t254293 = home2_103411; set(m3_103408, NM(7), t254293, SITE(164133)); t254293; });
(void)({ const Value t254294 = get(self, NM(141), SITE(164134)); set(m3_103408, NM(141), t254294, SITE(164135)); t254294; });
(void)({ const Value t254295 = Value(array()); set(m3_103408, NM(726), t254295, SITE(164136)); t254295; });
(void)({ const Value t254296 = TX(2); set(m3_103408, NM(58), t254296, SITE(164137)); t254296; });
(void)({ const double t254297 = 0.0; set(m3_103408, NM(2538), Value(t254297), SITE(164138)); t254297; });
}
}
if (truthy(({ const Value t254302 = get(self, NM(2357), SITE(164139)); !truthy(t254302) ? t254302 : Value((({ const Value t254298 = get(self, NM(2357), SITE(164140)); const Value t254300 = get(t254298, NM(153), SITE(164141)); const double t254301 = (num(t254300) - num(dt_103407)); set(t254298, NM(153), Value(t254301), SITE(164142)); t254301; }) <= 0.0)); }))) {
(void)({ const Value t254303 = null; set(self, NM(2357), t254303, SITE(164143)); t254303; });
}
if ((!equal(bad_103413, get(m3_103408, NM(1595), SITE(164144))) && !truthy(({ const Value t254305 = ({ const bool t254304 = equal(get(m3_103408, NM(1595), SITE(164145)), TX(13899)); !t254304 ? Value(t254304) : bad_103413; }); !truthy(t254305) ? t254305 : Value(less(get(sc_103409, NM(2470), SITE(164146)), Value(0.95), 0)); })))) {
{
Value was_103416 = get(m3_103408, NM(1595), SITE(164147));
(void)({ const Value t254306 = bad_103413; set(m3_103408, NM(1595), t254306, SITE(164148)); t254306; });
(void)({ const Value t254307 = Value(array()); set(m3_103408, NM(726), t254307, SITE(164149)); t254307; });
(void)({ const Value t254308 = TX(2); set(m3_103408, NM(58), t254308, SITE(164150)); t254308; });
if (!truthy(bad_103413)) {
{
if ((std::fabs((num(get(m3_103408, NM(7), SITE(164151))) - num(home2_103411))) > 0.05)) {
(void)({ const Value t254309 = listed({made(SHAPE(2436), {home2_103411, Value(2.2)})}); set(m3_103408, NM(726), t254309, SITE(164152)); t254309; });
}
(void)({ const double t254310 = 0.0; set(m3_103408, NM(153), Value(t254310), SITE(164153)); t254310; });
}
} else {
if (!equal(was_103416, TX(13899))) {
{
Value back5_103420 = listed({made(SHAPE(2437), {Value(0.0)}), f18125(home2_103411, MISSING), made(SHAPE(2438), {Value(0.0)})}); Value still12_103421 = made(SHAPE(2439), {Value(1.0), TX(1259)}); Value w_103422 = (equal(get(sc_103409, NM(1925), SITE(164157)), Value(1.0)) ? get(({ const Value t254311 = get(A3_103410, NM(588), SITE(164154)); ({ const Value t254312[] = {Value((-1.0))}; invoke(t254311, NM(54), SITE(164155), t254312, uint32_t(1)); }); }), NM(7), SITE(164156)) : Value(0.0));
(void)({ const Value t254325 = element(made(SHAPE(2440), {({ Arr* t254313 = array(9); t254313->push(f18124(({ const Value t254314[] = {get(G.SAY4_4915, NM(1241), SITE(164158))}; call(G.any_4914, undefined, t254314, uint32_t(1)); }))); t254313->push(f18126(TX(1259), 0.5, undefined)); t254313->push(made(SHAPE(2438), {Value(1.0)})); t254313->push(f18125(near13_103412, 3.0)); t254313->push(made(SHAPE(2441), {Value(6.6), TX(1090), TX(2704)})); t254313->push(f18126(TX(70), 1.2, TX(2704))); t254313->push(f18124(({ const Value t254315[] = {get(G.SAY4_4915, NM(581), SITE(164159))}; call(G.any_4914, undefined, t254315, uint32_t(1)); }))); t254313->push(f18126(TX(70), 2.4, TX(2704))); spread(t254313, back5_103420); Value{t254313}; }), ({ Arr* t254316 = array(8); t254316->push(still12_103421); t254316->push(f18126(TX(1259), 1.0, undefined)); t254316->push(f18125(near13_103412, MISSING)); t254316->push(f18126(TX(1086), 1.6, undefined)); t254316->push(f18124(({ const Value t254317[] = {get(G.SAY4_4915, NM(1917), SITE(164160))}; call(G.any_4914, undefined, t254317, uint32_t(1)); }))); t254316->push(f18126(TX(1320), 2.6, undefined)); t254316->push(f18126(TX(1253), 3.4, TX(4382))); spread(t254316, back5_103420); Value{t254316}; }), ({ Arr* t254318 = array(8); t254318->push(still12_103421); t254318->push(f18126(TX(1259), 0.8, undefined)); t254318->push(f18125(near13_103412, MISSING)); t254318->push(f18126(TX(1446), 2.6, undefined)); t254318->push(f18124(({ const Value t254319[] = {get(G.SAY4_4915, NM(113), SITE(164161))}; call(G.any_4914, undefined, t254319, uint32_t(1)); }))); t254318->push(f18126(TX(1086), 2.6, undefined)); t254318->push(f18126(TX(1253), 3.2, TX(4382))); spread(t254318, back5_103420); Value{t254318}; }), ({ Arr* t254320 = array(12); t254320->push(still12_103421); t254320->push(f18126(TX(1086), 1.4, undefined)); t254320->push(f18124(({ const Value t254321[] = {get(G.SAY4_4915, NM(905), SITE(164162))}; call(G.any_4914, undefined, t254321, uint32_t(1)); }))); t254320->push(f18126(TX(1114), 2.6, undefined)); t254320->push(f18125(near13_103412, MISSING)); t254320->push(made(SHAPE(2437), {Value(1.0)})); t254320->push(made(SHAPE(2442), {add(w_103422, Value(0.5)), Value(1.1), Value(1.0)})); t254320->push(made(SHAPE(2443), {TX(953), Value(5.0), TX(952), Value(1.0)})); t254320->push(made(SHAPE(2444), {Value(({ double t254323 = (num(get(A3_103410, NM(665), SITE(164163))) - 0.1); Jmin(t254323, num(add(({ const Value t254322 = get(sc_103409, NM(3235), SITE(164164)); !t254322.none() ? t254322 : Value((num(get(A3_103410, NM(665), SITE(164165))) - 1.2)); }), Value(0.95)))); })), Value(0.55), Value(1.0), TX(953)})); t254320->push(f18126(TX(1086), 1.4, undefined)); t254320->push(f18125(near13_103412, 1.5)); spread(t254320, back5_103420); Value{t254320}; }), listed({f18126(TX(1086), 1.5, undefined), f18124(({ const Value t254324[] = {get(G.SAY4_4915, NM(376), SITE(164166))}; call(G.any_4914, undefined, t254324, uint32_t(1)); })), f18126(TX(1056), 2.6, undefined)})}), bad_103413); set(m3_103408, NM(726), t254325, SITE(164167)); t254325; });
}
}
}
}
}
Value s2_103414 = element(get(m3_103408, NM(726), SITE(164168)), 0.0);
(void)({ const double t254326 = 0.0; set(m3_103408, NM(111), Value(t254326), SITE(164169)); t254326; });
if (!truthy(s2_103414)) {
{
if (truthy(({ const Value t254327 = get(m3_103408, NM(1595), SITE(164170)); !truthy(t254327) ? t254327 : Value(less(get(m3_103408, NM(153), SITE(164171)), Value(0.0), 2)); }))) {
{
(void)({ const Value t254329 = ({ const Value t254328[] = {listed({TX(1273), TX(102), TX(1086), TX(947), TX(102)})}; call(G.any_4914, undefined, t254328, uint32_t(1)); }); set(m3_103408, NM(144), t254329, SITE(164172)); t254329; });
(void)({ const double t254330 = (5.0 + (chance() * 6.0)); set(m3_103408, NM(153), Value(t254330), SITE(164173)); t254330; });
}
}
return undefined;
}
}
if (({ Value t254331 = get(s2_103414, NM(153), SITE(164174)); equal(t254331, ({ 0.0; undefined; })); })) {
(void)({ const double t254332 = 0.0; set(s2_103414, NM(153), Value(t254332), SITE(164175)); t254332; });
}
(void)({ const Value t254333 = s2_103414; const Value t254335 = get(t254333, NM(153), SITE(164176)); const Value t254336 = add(t254335, dt_103407); set(t254333, NM(153), t254336, SITE(164177)); t254336; });
bool done2_103415 = true;
if (({ Value t254337 = get(s2_103414, NM(58), SITE(164178)); !equal(t254337, ({ 0.0; undefined; })); })) {
(void)({ const Value t254338 = get(s2_103414, NM(58), SITE(164179)); set(m3_103408, NM(58), t254338, SITE(164180)); t254338; });
}
if (truthy(get(s2_103414, NM(553), SITE(164181)))) {
{
(void)({ const Value t254339 = get(s2_103414, NM(144), SITE(164182)); set(m3_103408, NM(144), t254339, SITE(164183)); t254339; });
(void)(done2_103415 = less(get(self, NM(1045), SITE(164184)), Value(0.4), 0));
}
} else {
if (({ Value t254340 = get(s2_103414, NM(2538), SITE(164185)); !equal(t254340, ({ 0.0; undefined; })); })) {
(void)({ const Value t254341 = get(s2_103414, NM(2538), SITE(164186)); set(m3_103408, NM(2538), t254341, SITE(164187)); t254341; });
} else {
if (truthy(get(s2_103414, NM(1108), SITE(164188)))) {
(void)({ const Value t254342 = made(SHAPE(2445), {get(s2_103414, NM(1108), SITE(164189)), Value(3.4)}); set(self, NM(2357), t254342, SITE(164190)); t254342; });
} else {
if (({ Value t254343 = get(s2_103414, NM(2286), SITE(164191)); !equal(t254343, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t254344 = (truthy(get(s2_103414, NM(2286), SITE(164192))) ? TX(2704) : TX(2)); set(m3_103408, NM(58), t254344, SITE(164193)); t254344; });
if (({ Value t254345 = get(self, NM(2879), SITE(164194)); !equal(t254345, Value(!!truthy(get(s2_103414, NM(2286), SITE(164195))))); })) {
{
(void)({ const bool t254346 = !!truthy(get(s2_103414, NM(2286), SITE(164196))); set(self, NM(2879), Value(t254346), SITE(164197)); t254346; });
(void)({ const bool t254347 = true; set(get(self, NM(78), SITE(164198)), NM(2430), Value(t254347), SITE(164199)); t254347; });
}
}
}
} else {
if (({ Value t254348 = get(s2_103414, NM(534), SITE(164200)); !equal(t254348, ({ 0.0; undefined; })); })) {
{
double d_103429 = ({ Value t254349 = get(s2_103414, NM(534), SITE(164201)); (num(t254349) - num(get(m3_103408, NM(7), SITE(164202)))); }); double e_103430 = (num(get(s2_103414, NM(188), SITE(164203))) * num(dt_103407));
(void)(done2_103415 = (std::fabs(d_103429) <= e_103430));
(void)({ const Value t254350 = (done2_103415 ? get(s2_103414, NM(534), SITE(164204)) : add(get(m3_103408, NM(7), SITE(164205)), Value((Jsign(d_103429) * e_103430)))); set(m3_103408, NM(7), t254350, SITE(164206)); t254350; });
(void)({ const Value t254352 = ({ const double t254351 = Jsign(d_103429); truthy(t254351) ? Value(t254351) : get(m3_103408, NM(145), SITE(164207)); }); set(m3_103408, NM(145), t254352, SITE(164208)); t254352; });
(void)({ const double t254353 = (truthy(get(s2_103414, NM(144), SITE(164209))) ? 0.0 : 1.0); set(m3_103408, NM(111), Value(t254353), SITE(164210)); t254353; });
(void)({ const Value t254355 = add(({ const Value t254354 = get(m3_103408, NM(424), SITE(164211)); truthy(t254354) ? t254354 : Value(0.0); }), Value((e_103430 / 0.42))); set(m3_103408, NM(424), t254355, SITE(164212)); t254355; });
if (truthy(get(s2_103414, NM(144), SITE(164213)))) {
(void)({ const Value t254356 = get(s2_103414, NM(144), SITE(164214)); set(m3_103408, NM(144), t254356, SITE(164215)); t254356; });
}
if (truthy(get(s2_103414, NM(848), SITE(164216)))) {
{
(void)({ const Value t254357 = TX(952); set(m3_103408, NM(58), t254357, SITE(164217)); t254357; });
(void)({ const Value t254358 = self; ({ const Value t254359[] = {m3_103408}; invoke(t254358, NM(3875), SITE(164218), t254359, uint32_t(1)); }); });
}
}
}
} else {
{
(void)({ const Value t254360 = get(s2_103414, NM(144), SITE(164219)); set(m3_103408, NM(144), t254360, SITE(164220)); t254360; });
(void)(done2_103415 = ({ Value t254362 = get(s2_103414, NM(153), SITE(164221)); less(t254362, ({ const Value t254361 = get(s2_103414, NM(78), SITE(164222)); !t254361.none() ? t254361 : get(s2_103414, NM(1725), SITE(164223)); }), 3); }));
if (truthy(get(s2_103414, NM(848), SITE(164224)))) {
(void)({ const Value t254363 = self; ({ const Value t254364[] = {m3_103408}; invoke(t254363, NM(3875), SITE(164225), t254364, uint32_t(1)); }); });
}
if (truthy(get(s2_103414, NM(1725), SITE(164226)))) {
{
(void)({ const Value t254366 = ({ const Value t254365 = get(sc_103409, NM(853), SITE(164227)); truthy(t254365) ? t254365 : Value(object()); }); set(sc_103409, NM(853), t254366, SITE(164228)); t254366; });
(void)({ const Value t254367 = sc_103409; ({ const Value t254368[] = {made(SHAPE(2446), {add(get(m3_103408, NM(7), SITE(164229)), Value(0.1)), Value(M_PI), get(s2_103414, NM(153), SITE(164230))}), dt_103407}; invoke(t254367, NM(3578), SITE(164231), t254368, uint32_t(2)); }); });
}
}
}
}
}
}
}
}
if ((!truthy(get(s2_103414, NM(534), SITE(164232))) && !equal(get(s2_103414, NM(534), SITE(164233)), Value(0.0)))) {
(void)({ const double t254372 = (truthy(({ const Value t254371 = get(m3_103408, NM(2538), SITE(164237)); !truthy(t254371) ? t254371 : get(s2_103414, NM(848), SITE(164238)); })) ? (-1.0) : (truthy(({ const bool t254370 = ({ Value t254369 = get(m3_103408, NM(7), SITE(164234)); less(t254369, get(A3_103410, NM(716), SITE(164235)), 1); }); t254370 ? Value(t254370) : get(m3_103408, NM(2538), SITE(164236)); })) ? (-1.0) : 1.0)); set(m3_103408, NM(145), Value(t254372), SITE(164239)); t254372; });
}
if (done2_103415) {
{
(void)({ const Value t254373 = get(m3_103408, NM(726), SITE(164240)); invoke(t254373, NM(272), SITE(164241), nullptr, uint32_t(0)); });
if (!truthy(lengthOf(get(m3_103408, NM(726), SITE(164242)), SITE(164243)))) {
{
(void)({ const double t254374 = 0.0; set(m3_103408, NM(153), Value(t254374), SITE(164244)); t254374; });
(void)({ const Value t254375 = TX(2); set(m3_103408, NM(58), t254375, SITE(164245)); t254375; });
}
}
}
}
return undefined;
}
// function 154434
Value w18221(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_103939 = c[0]; 
return ({ const Value t256007 = self; ({ const Value t256008[] = {v_103939}; invoke(t256007, NM(61), SITE(165553), t256008, uint32_t(1)); }); });
}
// function 154596
Value w18240(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value c2_104054 = c.fn->held_()[0]; const Value I2_104106 = c.fn->held_()[1]; const double w_104105 = num(c.fn->held_()[2]); const Value now4_104071 = c.fn->held_()[3]; const double W1_104107 = num(c.fn->held_()[4]); const double H1_104108 = num(c.fn->held_()[5]);  Value px3_104112 = c[0]; Value py2_104113 = c[1]; Value k__104114 = c[2]; Value die2_104115 = c[3]; 
return ({ const Value t256467 = c2_104054; ({ const Value t256468[] = {I2_104106, Value((num(k__104114) * w_104105)), Value(((f4128(now4_104071, die2_104115, ({ const Value t256469 = get(self, NM(680), SITE(165954)); truthy(t256469) ? t256469 : Value(0.0); })) * 2.0) * w_104105)), Value(w_104105), Value((2.0 * w_104105)), Value((num(px3_104112) - (W1_104107 / 2.0))), Value((num(py2_104113) - H1_104108)), Value(W1_104107), Value(H1_104108)}; invoke(t256467, NM(47), SITE(165955), t256468, uint32_t(9)); }); });
}
// function 156651
Value w18447(const Call& c) { (void)c;     Value q2_105180 = c[0]; Value i2_105181 = c[1]; 
return Value((less(i2_105181, Value(0.0), 1) && !truthy(element(q2_105180, 0.0))));
}
// lay 157419
Value w18538(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value a2_105511 = get(self, NM(54), SITE(170182)); Value on13_105512 = Value(function(w18539, "on13", 1, {a2_105511, self}, 2));
(void)({ const Value t260441 = get(self, NM(3961), SITE(170183)); ({ const Value t260442[] = {Value(function(w18540, "", 2, {on13_105512, a2_105511}, 2))}; invoke(t260441, NM(21), SITE(170184), t260442, uint32_t(1)); }); });
return undefined;
}
// only 158948
Value w18658(const Call& c) { (void)c;     Value x_105884 = c[0]; 
return Value(!truthy(get(get(x_105884, NM(78), SITE(171074)), NM(2104), SITE(171075))));
}
// none 159019
Value w18681(const Call& c) { (void)c;      
return TX(14766);
}
// act 159169
Value w18723(const Call& c) { (void)c;     Value x_105945 = c[0]; 
(void)({ Value t261458 = get(x_105945, NM(202), SITE(171140)); ({ const double t261457 = ({ const double t261456 = 1.0; set(get(x_105945, NM(202), SITE(171138)), NM(2064), Value(t261456), SITE(171139)); t261456; }); set(t261458, NM(2079), Value(t261457), SITE(171141)); t261457; }); });
return undefined;
}
// tease 159266
Value w18757(const Call& c) { (void)c;      
return TX(15072);
}
// log 159654
Value w18869(const Call& c) { (void)c;      
return TX(15532);
}
// function 159691
Value w18876(const Call& c) { Globals& G = *now_; (void)c;     Value x_106087 = c[0]; 
return Value(!truthy(({ const Value t261572[] = {x_106087, TX(3032)}; call(G.out7_5047, undefined, t261572, uint32_t(2)); })));
}
// function 160130
Value w18946(const Call& c) { Globals& G = *now_; (void)c;   const Value i_106197 = c.fn->held_()[0];  Value f3_106198 = c[0]; 
return Value((((!equal(f3_106198, TX(3289)) && !truthy(({ const Value t261704 = ({ const Value t261703 = get(element(G.FAULTS_5092, f3_106198), NM(1091), SITE(171462)); truthy(t261703) ? t261703 : Value(array()); }); ({ const Value t261705[] = {({ const Value t261706[] = {i_106197, f3_106198}; call(G.whose_5093, undefined, t261706, uint32_t(2)); })}; invoke(t261704, NM(306), SITE(171463), t261705, uint32_t(1)); }); }))) && !truthy(({ const Value t261710 = get(element(G.FAULTS_5092, f3_106198), NM(322), SITE(171464)); !truthy(t261710) ? t261710 : Value(!truthy(({ const Value t261707 = get(element(G.FAULTS_5092, f3_106198), NM(322), SITE(171465)); ({ const Value t261708[] = {({ const Value t261709[] = {i_106197, f3_106198}; call(G.whose_5093, undefined, t261709, uint32_t(2)); })}; invoke(t261707, NM(306), SITE(171466), t261708, uint32_t(1)); }); }))); }))) && !(equal(get(element(G.FAULTS_5092, f3_106198), NM(1849), SITE(171467)), TX(2824)) && !truthy(get(element(G.CARS4_5070, i_106197), NM(1998), SITE(171468))))));
}
// feelAt 160472
Value w19028(const Call& c) { Globals& G = *now_; (void)c;     Value car3_106361 = c[0]; 
return ({ const Value t261996 = G.FEEL_5190; ({ const Value t261997[] = {Value(function(w19029, "", 1, {car3_106361}, 2))}; invoke(t261996, NM(4005), SITE(171665), t261997, uint32_t(1)); }); });
}
// function 160910
Value w19113(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106472 = c.fn->held_()[0];  Value c3_106474 = c[0]; 
return ({ const Value t262211 = ({ const Value t262210[] = {s2_106472, c3_106474}; call(G.fit2_5238, undefined, t262210, uint32_t(2)); }); !truthy(t262211) ? t262211 : Value((f5342(c3_106474) > 1200.0)); });
}
// function 160921
Value w19143(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_106488 = c.fn->held_()[0];  Value c2_106489 = c[0]; 
return ({ const Value t262241 = ({ const Value t262240 = ({ const Value t262238[] = {s2_106488, c2_106489}; call(G.fit2_5238, undefined, t262238, uint32_t(2)); }); !truthy(t262240) ? t262240 : Value(equal(get(({ Value t262239 = G.CARS4_5070; element(t262239, get(c2_106489, NM(141), SITE(171859))); }), NM(57), SITE(171860)), TX(2596))); }); !truthy(t262241) ? t262241 : Value(less(get(get(c2_106489, NM(1755), SITE(171861)), NM(12), SITE(171862)), Value(20.0), 1)); });
}
// finalPrice 161840
Value w19275(const Call& c) { Globals& G = *now_; (void)c;     Value i_106804 = c[0]; Value t263482 = c[1]; if (t263482.undef()) t263482 = TX(2952); Value who3_106805 = t263482; 
return ({ const Value t263483[] = {({ Value t263490 = ({ const Value t263484[] = {Value((num(({ Value t263486; t263486 = ({ const Value t263487 = element(G.CARS4_5070, i_106804); if (t263487.none()) goto L263485; get(t263487, NM(113), SITE(172806)); }); L263485: t263486; })) * 0.16)), Value(40.0), Value(1800.0)}; call(G.clamp31_5055, undefined, t263484, uint32_t(3)); }); add(t263490, Value((equal(who3_106805, TX(2952)) ? 0.0 : ({ double t263489 = (truthy(({ const Value t263488[] = {i_106804}; call(G.bikey_5084, undefined, t263488, uint32_t(1)); })) ? 1.0 : 3.0); (t263489 * num(get(element(G.HANDS_5104, who3_106805), NM(1627), SITE(172807)))); })))); })}; call(G.round52_5060, undefined, t263483, uint32_t(1)); });
}
// function 161859
Value w19287(const Call& c) { (void)c;   const Value s2_106826 = c.fn->held_()[0];  Value v_106827 = c[0]; 
return Value(less(v_106827, Value((1500.0 + (num(get(s2_106826, NM(65), SITE(172839))) * 90.0))), 2));
}
// lent 162004
Value w19307(const Call& c) { Globals& G = *now_; (void)c;     Value s2_106865 = c[0]; Value d_106866 = c[1]; 
return ({ Obj* t263607 = object(21); t263607->put(NM(50), TX(15565)); copyInto(t263607, (truthy(({ Value t263609; t263609 = ({ const Value t263610 = get(s2_106865, NM(2062), SITE(172909)); if (t263610.none()) goto L263608; get(t263610, NM(49), SITE(172910)); }); L263608: t263609; })) ? made(SHAPE(799), {Value(1.0)}) : Value(object()))); t263607->put(NM(141), get(d_106866, NM(141), SITE(172911))); t263607->put(NM(1917), Value(92.0)); t263607->put(NM(1924), Value(92.0)); t263607->put(NM(1999), Value(92.0)); t263607->put(NM(2001), Value(95.0)); t263607->put(NM(6), Value(95.0)); t263607->put(NM(1755), made(SHAPE(796), {get(({ Value t263611 = G.CARS4_5070; element(t263611, get(d_106866, NM(141), SITE(172912))); }), NM(125), SITE(172913)), Value(90.0)})); t263607->put(NM(1012), Value(array())); t263607->put(NM(1992), Value(array())); t263607->put(NM(1538), Value(9999.0)); t263607->put(NM(715), Value(object())); t263607->put(NM(2002), Value(1.0)); t263607->put(NM(2126), made(SHAPE(800), {Value(1.0), Value(1.0), Value(1.0), Value(1.0), Value(1.0)})); t263607->put(NM(581), Value(0.0)); t263607->put(NM(1995), null); t263607->put(NM(1993), Value(array())); t263607->put(NM(1488), Value(0.0)); t263607->put(NM(2030), Value(true)); t263607->put(NM(2106), get(d_106866, NM(2106), SITE(172914))); Value{t263607}; });
}
// f3 162525
Value f19319(Value v_106899, Value s2_106895, Value e_106896) { Globals& G = *now_; 
return ({ const Value t263658[] = {Value(Jround(({ double t263663 = ({ Value t263662 = ({ const Value t263659[] = {s2_106895, ({ const Value t263660 = v_106899; truthy(t263660) ? t263660 : Value(0.0); })}; call(G.pays_5306, undefined, t263659, uint32_t(2)); }); (num(t263662) * num(({ const Value t263661 = get(e_106896, NM(61), SITE(172957)); truthy(t263661) ? t263661 : Value(1.0); }))); }); (t263663 * (truthy(get(e_106896, NM(1999), SITE(172958))) ? G.CLUTCHPAY_5112 : 1.0)); })))}; call(G.money_5059, undefined, t263658, uint32_t(1)); });
}
// function 162992
Value w19356(const Call& c) { (void)c;     Value x_106975 = c[0]; 
return get(x_106975, NM(726), SITE(173242));
}
// function 163105
Value w19428(const Call& c) { (void)c;     Value x_107125 = c[0]; 
return get(get(x_107125, NM(726), SITE(174089)), NM(555), SITE(174090));
}
// function 163478
Value w19544(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t265551 = self; ({ const Value t265552[] = {Value(0.0)}; invoke(t265551, NM(2753), SITE(175002), t265552, uint32_t(1)); }); });
}
// result 163518
Value w19552(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_107397 = c[0]; 
const Value t265604 = get(self, NM(3636), SITE(175094)); needObject(t265604); Value S37_107398 = get(t265604, NM(766), SITE(175095)); Value r_107399 = get(S37_107398, NM(362), SITE(175096)); bool left_107400 = ((!looseEqual(get(r_107399, NM(2130), SITE(175097)), null) || less(lengthOf(get(r_107399, NM(2408), SITE(175098)), SITE(175099)), Value(0.0), 1)) || less(get(t_107397, NM(1819), SITE(175100)), Value(0.4), 1));
return made(SHAPE(2643), {({ const Value t265605 = get(r_107399, NM(2130), SITE(175101)); !t265605.none() ? t265605 : null; }), ({ const Value t265606 = get(r_107399, NM(1939), SITE(175102)); !t265606.none() ? t265606 : null; }), ((left_107400 || less(get(t_107397, NM(1818), SITE(175104)), Value(0.0), 1)) ? get(t_107397, NM(1508), SITE(175103)) : Value(0.0)), get(t_107397, NM(1917), SITE(175105)), get(t_107397, NM(1924), SITE(175106)), get(t_107397, NM(1755), SITE(175107)), Value((less(get(t_107397, NM(2001), SITE(175108)), Value(0.0), 1) ? 1.0 : 0.0)), Value(less(get(t_107397, NM(2149), SITE(175109)), Value(0.0), 1)), ({ const Value t265607 = get(r_107399, NM(2060), SITE(175110)); truthy(t265607) ? t265607 : Value(0.0); }), Value(Jmax(0.0, (1.0 - (num(get(t_107397, NM(832), SITE(175111))) / 100.0)))), get(get(S37_107398, NM(1847), SITE(175112)), NM(2148), SITE(175113)), get(get(S37_107398, NM(1847), SITE(175114)), NM(4029), SITE(175115)), ({ const Value t265608 = get(self, NM(3636), SITE(175116)); invoke(t265608, NM(4038), SITE(175117), nullptr, uint32_t(0)); })});
}
// function 164126
Value w19590(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107456 = c[0]; 
Value d_107457 = ({ const Value t265773[] = {({ const Value t265774 = get(get(c2_107456, NM(78), SITE(175291)), NM(133), SITE(175292)); !t265774.none() ? t265774 : Value(14.0); })}; call(G.dayOf4_5343, undefined, t265773, uint32_t(1)); });
if (truthy(({ const bool t265775 = less(d_107457, Value(0.5), 0); t265775 ? Value(t265775) : get(get(c2_107456, NM(78), SITE(175293)), NM(520), SITE(175294)); }))) {
return undefined;
}
Value x_107458 = get(c2_107456, NM(7), SITE(175295)); Value w_107459 = get(get(get(c2_107456, NM(794), SITE(175296)), NM(54), SITE(175297)), NM(2259), SITE(175298)); Value X02_107460 = ({ const Value t265776 = c2_107456; ({ const Value t265777[] = {add(get(w_107459, NM(7), SITE(175299)), Value(0.1))}; invoke(t265776, NM(114), SITE(175300), t265777, uint32_t(1)); }); }); Value X12_107461 = ({ const Value t265778 = c2_107456; ({ const Value t265779[] = {({ Value t265780 = get(w_107459, NM(7), SITE(175301)); add(t265780, get(w_107459, NM(4), SITE(175302))); })}; invoke(t265778, NM(114), SITE(175303), t265779, uint32_t(1)); }); }); double Y_107462 = ({ Value t265783 = get(get(c2_107456, NM(561), SITE(175304)), NM(119), SITE(175305)); (num(t265783) - ({ Value t265782 = ({ Value t265781 = get(w_107459, NM(8), SITE(175306)); add(t265781, get(w_107459, NM(203), SITE(175307))); }); (num(t265782) * num(get(get(c2_107456, NM(561), SITE(175308)), NM(164), SITE(175309)))); })); }); Value k_107463 = get(get(c2_107456, NM(561), SITE(175310)), NM(164), SITE(175311));
(void)({ const Value t265784 = glue({TX(16417), Value((0.1 * num(d_107457))), TX(22)}); set(x_107458, NM(27), t265784, SITE(175312)); t265784; });
(void)({ const Value t265785 = x_107458; invoke(t265785, NM(180), SITE(175313), nullptr, uint32_t(0)); });
(void)({ const Value t265786 = x_107458; ({ const Value t265787[] = {X02_107460, Value(Y_107462)}; invoke(t265786, NM(187), SITE(175314), t265787, uint32_t(2)); }); });
(void)({ const Value t265788 = x_107458; ({ const Value t265789[] = {X12_107461, Value(Y_107462)}; invoke(t265788, NM(186), SITE(175315), t265789, uint32_t(2)); }); });
(void)({ const Value t265790 = x_107458; ({ const Value t265791[] = {add(X12_107461, Value((1.5 * num(k_107463)))), get(get(c2_107456, NM(561), SITE(175316)), NM(8), SITE(175317))}; invoke(t265790, NM(186), SITE(175318), t265791, uint32_t(2)); }); });
(void)({ const Value t265792 = x_107458; ({ const Value t265793[] = {add(X02_107460, Value((1.1 * num(k_107463)))), get(get(c2_107456, NM(561), SITE(175319)), NM(8), SITE(175320))}; invoke(t265792, NM(186), SITE(175321), t265793, uint32_t(2)); }); });
(void)({ const Value t265794 = x_107458; invoke(t265794, NM(185), SITE(175322), nullptr, uint32_t(0)); });
(void)({ const Value t265795 = x_107458; invoke(t265795, NM(182), SITE(175323), nullptr, uint32_t(0)); });
{ double n3_107464 = 0.0;
for (; (n3_107464 < 16.0); (n3_107464 = (n3_107464 + 1.0))) {
{
const Value t265798 = listOf(({ Value t265797 = get(c2_107456, NM(153), SITE(175324)); f62(t265797, Value(0.024), Value(n3_107464), Value(13.0)); })); Value u_107465 = element(t265798, 0.0); Value r_107466 = element(t265798, 1.0); Value a2_107467 = ({ Value t265802 = ({ const Value t265799[] = {X02_107460, add(X12_107461, Value((1.2 * num(k_107463)))), ({ const Value t265800[] = {Value(1.0)}; call(r_107466, undefined, t265800, uint32_t(1)); })}; call(G.mix17_5346, undefined, t265799, uint32_t(3)); }); add(t265802, Value(((std::sin(({ double t265801 = (num(get(c2_107456, NM(153), SITE(175325))) * 0.3); (t265801 + n3_107464); })) * 0.06) * num(k_107463)))); });
(void)({ const Value t265803 = glue({TX(16418), Value((0.5 * std::sin((num(u_107465) * M_PI)))), TX(22)}); set(x_107458, NM(27), t265803, SITE(175326)); t265803; });
(void)({ const Value t265804 = x_107458; ({ const Value t265805[] = {a2_107467, ({ const Value t265806[] = {Value(Y_107462), get(get(c2_107456, NM(561), SITE(175327)), NM(8), SITE(175328)), u_107465}; call(G.mix17_5346, undefined, t265806, uint32_t(3)); }), Value(1.1), Value(1.1)}; invoke(t265804, NM(46), SITE(175329), t265805, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 164148
Value w19595(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107473 = c.fn->held_()[0];  Value p_107474 = c[0]; 
(void)({ const Value t265816[] = {p_107474, ({ Obj* t265817 = object(4); t265817->put(NM(153), get(c2_107473, NM(153), SITE(175338))); t265817->put(NM(2490), ({ const Value t265818 = get(get(c2_107473, NM(78), SITE(175339)), NM(2490), SITE(175340)); !t265818.none() ? t265818 : Value(0.75); })); t265817->put(NM(706), get(get(c2_107473, NM(78), SITE(175341)), NM(4041), SITE(175342))); copyInto(t265817, ({ const Value t265819 = get(get(c2_107473, NM(78), SITE(175343)), NM(1847), SITE(175344)); truthy(t265819) ? t265819 : Value(object()); })); Value{t265817}; })}; call(G.television_1804, undefined, t265816, uint32_t(2)); });
if (!truthy(get(get(c2_107473, NM(78), SITE(175345)), NM(4041), SITE(175346)))) {
(void)({ const Value t265820 = p_107474; ({ const Value t265821[] = {Value(0.25), Value(0.25), Value(0.8), listed({Value(150.0), Value(190.0), Value(220.0)}), Value((0.1 + ({ double t265822 = (0.05 * std::sin((num(get(c2_107473, NM(153), SITE(175347))) * 9.0))); (t265822 * std::sin((num(get(c2_107473, NM(153), SITE(175348))) * 5.3))); })))}; invoke(t265820, NM(240), SITE(175349), t265821, uint32_t(5)); }); });
}
return undefined;
}
// function 165472
Value w19777(const Call& c) { Globals& G = *now_; (void)c;   const Value R5_107901 = c.fn->held_()[0]; const double deck4_107899 = num(c.fn->held_()[1]);  Value p3_107904 = c[0]; 
return ({ const Value t266934[] = {p3_107904, R5_107901, Value(deck4_107899), Value(0.0)}; call(G.posts2_5441, undefined, t266934, uint32_t(4)); });
}
// things17 165710
Value w19826(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_108050 = c[0]; 
Value V5_108051 = get(shop2_108050, NM(561), SITE(176529)); Value P15_108052 = get(shop2_108050, NM(474), SITE(176530)); Value s2_108053 = ({ const Value t267240 = get(shop2_108050, NM(200), SITE(176531)); truthy(t267240) ? t267240 : Value(object()); }); Value l_108054 = listed({made(SHAPE(2659), {TX(16578), ({ const Value t267241 = V5_108051; ({ const Value t267242[] = {Value((num(get(P15_108052, NM(2276), SITE(176532))) - 0.36))}; invoke(t267241, NM(114), SITE(176533), t267242, uint32_t(1)); }); }), ({ Value t267243 = get(V5_108051, NM(8), SITE(176534)); add(t267243, Value((0.14 * num(get(V5_108051, NM(164), SITE(176535)))))); }), Value((0.74 * num(get(V5_108051, NM(164), SITE(176536))))), Value((0.4 * num(get(V5_108051, NM(164), SITE(176537)))))}), made(SHAPE(2659), {TX(1119), ({ const Value t267244 = V5_108051; ({ const Value t267245[] = {Value((num(get(P15_108052, NM(1720), SITE(176538))) - 0.8))}; invoke(t267244, NM(114), SITE(176539), t267245, uint32_t(1)); }); }), Value(({ Value t267247 = get(V5_108051, NM(119), SITE(176540)); (num(t267247) - ({ double t267246 = (G.HIGH6_5409 - 0.3); (t267246 * num(get(V5_108051, NM(164), SITE(176541)))); })); })), Value((1.6 * num(get(V5_108051, NM(164), SITE(176542))))), Value((0.4 * num(get(V5_108051, NM(164), SITE(176543)))))})});
(void)({ const Value t267248 = get(P15_108052, NM(288), SITE(176544)); ({ const Value t267249[] = {Value(function(w19827, "", 2, {l_108054, V5_108051}, 2))}; invoke(t267248, NM(21), SITE(176545), t267249, uint32_t(1)); }); });
if (truthy(({ const bool t267250 = equal(get(s2_108053, NM(2284), SITE(176546)), TX(1440)); !t267250 ? Value(t267250) : get(s2_108053, NM(826), SITE(176547)); }))) {
(void)({ const Value t267251 = l_108054; ({ const Value t267252[] = {made(SHAPE(2659), {TX(1243), ({ const Value t267253 = V5_108051; ({ const Value t267254[] = {Value((num(element(get(s2_108053, NM(826), SITE(176548)), 0.0)) - 0.28))}; invoke(t267253, NM(114), SITE(176549), t267254, uint32_t(1)); }); }), Value(({ Value t267257 = get(V5_108051, NM(8), SITE(176550)); (num(t267257) - ({ Value t267256 = add(({ Value t267255 = element(get(s2_108053, NM(826), SITE(176551)), 1.0); add(t267255, Value(G.DECK3_5413)); }), Value(0.3)); (num(t267256) * num(get(V5_108051, NM(164), SITE(176552)))); })); })), Value((0.56 * num(get(V5_108051, NM(164), SITE(176553))))), Value((0.34 * num(get(V5_108051, NM(164), SITE(176554)))))})}; invoke(t267251, NM(2), SITE(176555), t267252, uint32_t(1)); }); });
}
return l_108054;
}
// function 167467
Value w20081(const Call& c) { (void)c;   const Value P15_108572 = c.fn->held_()[0];  Value p_108575 = c[0]; 
return ({ const Value t268748 = p_108575; ({ const Value t268749[] = {add(get(P15_108572, NM(476), SITE(177655)), Value(0.52)), Value(1.5), Value(function(w20082, "", 1, {}, 2))}; invoke(t268748, NM(458), SITE(177656), t268749, uint32_t(3)); }); });
}
// half3 167669
Value w20127(const Call& c) { Globals& G = *now_; (void)c;     Value p_108654 = c[0]; Value t268978 = c[1]; if (t268978.undef()) t268978 = Value(0.5); Value w_108655 = t268978; 
(void)({ const Value t268979 = p_108654; ({ const Value t268980[] = {glue({TX(260), Value(((-num(w_108655)) / 2.0)), TX(7359), Value(((-num(w_108655)) / 2.0)), TX(231), Value((num(w_108655) * 0.5)), TX(16762), Value((num(w_108655) * 0.52)), TX(462), Value((num(w_108655) / 2.0)), TX(231), Value((num(w_108655) * 0.5)), TX(231), Value((num(w_108655) / 2.0)), TX(6916)}), TX(4522), G.INK14_5542, Value(0.01)}; invoke(t268979, NM(248), SITE(177806), t268980, uint32_t(4)); }); });
(void)({ const Value t268981 = p_108654; ({ const Value t268982[] = {glue({TX(260), Value(((-num(w_108655)) / 2.0)), TX(7359), Value(((-num(w_108655)) / 2.0)), TX(231), Value((num(w_108655) * 0.5)), TX(16762), Value((num(w_108655) * 0.52))}), Value(0.0), TX(4142), Value(0.02)}; invoke(t268981, NM(248), SITE(177807), t268982, uint32_t(4)); }); });
for (Walk t268983(listed({listed({Value((-0.12)), Value(0.06), Value(0.02)}), listed({Value(0.04), Value(0.13), Value(0.026)}), listed({Value(0.13), Value(0.05), Value(0.016)}), listed({Value((-0.03)), Value(0.05), Value(0.014)})})); t268983.next();) { const Value t268984 = listOf(t268983.now()); Value a2_108656 = element(t268984, 0.0); Value b_108657 = element(t268984, 1.0); Value r_108658 = element(t268984, 2.0);
(void)({ const Value t268985 = p_108654; ({ const Value t268986[] = {Value(((num(a2_108656) * num(w_108655)) * 2.0)), Value(((num(b_108657) * num(w_108655)) * 2.0)), r_108658, Value((num(r_108658) * 0.8)), TX(16763), Value(0.0)}; invoke(t268985, NM(247), SITE(177808), t268986, uint32_t(6)); }); });
}
return undefined;
}
// function 167845
Value w20149(const Call& c) { (void)c;     Value c2_108730 = c[0]; 
double a2_108731 = (std::sin((num(get(c2_108730, NM(153), SITE(177951))) * 0.9)) * 0.05);
(void)({ const Value t269263 = get(c2_108730, NM(254), SITE(177952)); ({ const Value t269264[] = {({ const Value t269265 = c2_108730; ({ const Value t269266[] = {Value((num(get(get(c2_108730, NM(794), SITE(177953)), NM(160), SITE(177954))) - 0.1))}; invoke(t269265, NM(114), SITE(177955), t269266, uint32_t(1)); }); }), Value(({ Value t269267 = get(get(c2_108730, NM(561), SITE(177956)), NM(119), SITE(177957)); (num(t269267) - (2.6 * num(get(get(c2_108730, NM(561), SITE(177958)), NM(164), SITE(177959))))); })), Value(function(w20150, "", 1, {c2_108730, Value(a2_108731)}, 2))}; invoke(t269263, NM(54), SITE(177960), t269264, uint32_t(3)); }); });
return undefined;
}
// on7 168679
Value w20245(const Call& c) { (void)c;     Value t_109003 = c[0]; Value a2_109004 = c[1]; Value b_109005 = c[2]; 
return Value((less(t_109003, a2_109004, 3) && less(t_109003, b_109005, 0)));
}
// put7 170431
Value w20463(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value c2_109542 = c.fn->held_()[0]; Box* miss_109553 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value k_109568 = c[0]; Value b_109569 = c[1]; 
if (truthy(({ const Value t271217 = b_109569; !truthy(t271217) ? t271217 : Value(equal(get(self, NM(2042), SITE(179431)), c2_109542)); }))) {
{
(void)({ const Value t271218 = get(self, NM(4090), SITE(179432)); ({ const Value t271219[] = {k_109568, b_109569}; invoke(t271218, NM(200), SITE(179433), t271219, uint32_t(2)); }); });
(void)({ const Value t271220 = self; ({ const Value t271221[] = {k_109568, b_109569}; invoke(t271220, NM(2195), SITE(179434), t271221, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t271222 = get(self, NM(2180), SITE(179435)); ({ const Value t271223[] = {k_109568}; invoke(t271222, NM(528), SITE(179436), t271223, uint32_t(1)); }); });
(miss_109553->v = Value((num(miss_109553->v) + 1.0)));
}
}
return undefined;
}
// function 171281
Value w20587(const Call& c) { Globals& G = *now_; (void)c;     Value p2_109980 = c[0]; 
(void)({ const Value t272760[] = {p2_109980}; call(G.brick_1825, undefined, t272760, uint32_t(1)); });
(void)({ const Value t272761 = p2_109980; ({ const Value t272762[] = {Value(0.04), Value(0.065), Value(function(w20588, "", 1, {}, 2))}; invoke(t272761, NM(458), SITE(180995), t272762, uint32_t(3)); }); });
return undefined;
}
// now 172139
Value w20737(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return get(self, NM(577), SITE(181730));
}
// function 172433
Value w20787(const Call& c) { Globals& G = *now_; (void)c;   const Value T5_110505 = c.fn->held_()[0]; const Value t_110504 = c.fn->held_()[1]; const Value front6_110503 = c.fn->held_()[2]; const Value p_110501 = c.fn->held_()[3]; const Value c2_110502 = c.fn->held_()[4];  const Value t274032 = listOf(c[0]); Value x_110506 = element(t274032, 0.0); Value y_110507 = element(t274032, 1.0); Value when2_110508 = element(t274032, 2.0); Value d_110509 = element(t274032, 3.0); Value hop2_110510 = element(t274032, 4.0); Value col_110511 = element(t274032, 5.0); Value n3_110512 = c[1]; 
Value o_110513 = made(SHAPE(2779), {Value(((num(n3_110512) * 7.0) + 3.0)), T5_110505, null});
(void)({ const Value t274033 = element(element(G.COLS5_5774, col_110511), 0.0); set(o_110513, NM(182), t274033, SITE(181979)); t274033; });
(void)({ const Value t274034 = element(element(G.COLS5_5774, col_110511), 3.0); set(o_110513, NM(667), t274034, SITE(181980)); t274034; });
(void)({ const double t274035 = ((equal(n3_110512, Value(1.0)) || equal(n3_110512, Value(3.0))) ? (-1.0) : 1.0); set(o_110513, NM(145), Value(t274035), SITE(181981)); t274035; });
double u_110514 = (num(t_110504) - num(when2_110508));
if (((u_110514 < 0.0) || less(t_110504, Value(0.0), 2))) {
{
if (!equal(front6_110503, Value(less(y_110507, Value(0.0), 0)))) {
return undefined;
}
(void)({ const Value t274036[] = {p_110501, x_110506, y_110507, ({ Obj* t274037 = object(3); copyInto(t274037, o_110513); t274037->put(NM(795), Value((less(y_110507, Value(0.0), 1) ? 1.0 : 0.0))); copyInto(t274037, (less(y_110507, Value(0.0), 0) ? made(SHAPE(1790), {Value((((0.5 + (0.5 * std::sin((num(T5_110505) * 0.7)))) > 0.6) ? 1.0 : 0.0))}) : Value(0.0))); Value{t274037}; })}; call(G.hen_5751, undefined, t274036, uint32_t(4)); });
return undefined;
}
}
(void)({ const Value t274038 = d_110509; set(o_110513, NM(145), t274038, SITE(181982)); t274038; });
double air_110515 = (less(y_110507, Value(0.0), 1) ? (0.55 + (num(hop2_110510) * 0.5)) : 0.0); double land2_110516 = ((-0.55) - (0.24 * Jmod(num(n3_110512), 3.0))); double v_110517 = (2.3 + (0.35 * num(n3_110512)));
if ((u_110514 < air_110515)) {
{
double q2_110521 = (u_110514 / air_110515); Value Y_110522 = ({ Value t274040 = ({ const Value t274039[] = {y_110507, Value(land2_110516), Value((q2_110521 * q2_110521))}; call(G.mix34_5741, undefined, t274039, uint32_t(3)); }); add(t274040, Value(((((4.0 * num(hop2_110510)) * q2_110521) * (1.0 - q2_110521)) * 0.55))); });
if (!equal(front6_110503, Value((q2_110521 > 0.3)))) {
return undefined;
}
(void)({ const Value t274041[] = {p_110501, add(x_110506, Value(((num(d_110509) * u_110514) * 1.9))), Y_110522, ({ Obj* t274042 = object(4); copyInto(t274042, o_110513); t274042->put(NM(662), Value(0.95)); t274042->put(NM(969), Value(((u_110514 * num(G.TAU81_5738)) * 6.5))); t274042->put(NM(98), Value((-0.6))); Value{t274042}; })}; call(G.hen_5751, undefined, t274041, uint32_t(4)); });
if (less(n3_110512, Value(3.0), 0)) {
{ double i_110523 = 0.0;
for (; (i_110523 < 3.0); (i_110523 = (i_110523 + 1.0))) {
{
double a2_110524 = (u_110514 - (0.05 * i_110523));
if ((a2_110524 > 0.0)) {
(void)({ const Value t274044 = p_110501; ({ const Value t274045[] = {({ Value t274046 = add(x_110506, Value(((num(d_110509) * a2_110524) * 1.2))); add(t274046, Value((0.1 * i_110523))); }), Value(({ Value t274047 = add(y_110507, Value(0.2)); (num(t274047) - ((a2_110524 * 0.25) * (1.0 + (i_110523 * 0.3)))); })), Value(function(w20788, "", 1, {col_110511}, 2)), Value((std::sin(((a2_110524 * 5.0) + i_110523)) * 0.9))}; invoke(t274044, NM(458), SITE(181983), t274045, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
}
double run9_110518 = (u_110514 - air_110515); Value X_110519 = add(x_110506, Value((num(d_110509) * ((air_110515 * 1.9) + (run9_110518 * v_110517))))); double back5_110520 = (5.2 + (num(n3_110512) * 1.7));
if (!truthy(front6_110503)) {
return undefined;
}
if (((less(t_110504, Value(((G.START4_5767 + back5_110520) - 3.0)), 1) && less(d_110509, Value(0.0), 1)) && !equal(n3_110512, Value(1.0)))) {
{
double w_110526 = (((num(t_110504) - G.START4_5767) - back5_110520) + 3.0); double to2_110527 = ({ double t274048 = (num(get(c2_110502, NM(208), SITE(181984))) - 0.75); (t274048 - (num(n3_110512) * 0.34)); }); Value from3_110528 = ({ Value t274049 = add(get(c2_110502, NM(208), SITE(181985)), Value(0.8)); add(t274049, Value((num(n3_110512) * 0.3))); }); double s2_110529 = Jmin((num(from3_110528) - to2_110527), (w_110526 * 0.55));
(void)({ const Value t274050[] = {p_110501, Value((num(from3_110528) - s2_110529)), Value(land2_110516), ({ Obj* t274051 = object(3); copyInto(t274051, o_110513); t274051->put(NM(145), Value((-1.0))); copyInto(t274051, ((s2_110529 < (num(from3_110528) - to2_110527)) ? made(SHAPE(2450), {Value((s2_110529 / 0.1))}) : made(SHAPE(1790), {Value(((std::sin(({ double t274052 = (num(T5_110505) * 0.8); (t274052 + (num(n3_110512) * 2.0)); })) > 0.1) ? 1.0 : 0.0))}))); Value{t274051}; })}; call(G.hen_5751, undefined, t274050, uint32_t(4)); });
return undefined;
}
}
if (({ double t274053 = std::fabs((num(X_110519) - 0.7)); (t274053 < ((num(get(c2_110502, NM(188), SITE(181986))) / 2.0) + 1.0)); })) {
(void)({ const Value t274054[] = {p_110501, X_110519, Value(land2_110516), ({ Obj* t274055 = object(4); copyInto(t274055, o_110513); t274055->put(NM(142), Value((num(X_110519) / 0.055))); t274055->put(NM(662), Value(Jmax(0.0, (0.5 - (run9_110518 * 0.6))))); t274055->put(NM(969), Value(((run9_110518 * num(G.TAU81_5738)) * 6.0))); Value{t274055}; })}; call(G.hen_5751, undefined, t274054, uint32_t(4)); });
}
return undefined;
}
// turning 173265
Value w20893(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value t_110910 = get(self, NM(153), SITE(182812));
return ({ const bool t275258 = (equal(get(self, NM(132), SITE(182813)), TX(3086)) && !truthy(get(self, NM(362), SITE(182814)))); !t275258 ? Value(t275258) : ({ const Value t275257 = ({ const Value t275255 = G.TRY2_5766; ({ const Value t275256[] = {Value(function(w20894, "", 1, {t_110910}, 2))}; invoke(t275255, NM(56), SITE(182815), t275256, uint32_t(1)); }); }); truthy(t275257) ? t275257 : Value(less(t_110910, Value(G.START4_5767), 3)); }); });
}
// function 173286
Value w20896(const Call& c) { (void)c;   const double l_110920 = num(c.fn->held_()[0]); const double col_110923 = num(c.fn->held_()[1]); const bool low9_110916 = truthy(c.fn->held_()[2]);  Value i_110928 = c[0]; 
return Value(({ double t275323 = (l_110920 + (num(add(i_110928, Value(0.5))) * col_110923)); (t275323 + (low9_110916 ? 0.0 : (num(element(listed({Value(0.032), Value(0.0), Value((-0.03))}), i_110928)) * col_110923))); }));
}
// function 173539
Value w20912(const Call& c) { (void)c;   const Value q2_111051 = c.fn->held_()[0]; const Value c2_111054 = c.fn->held_()[1];  Value p2_111068 = c[0]; 
return ({ const Value t275746 = q2_111051; ({ const Value t275747[] = {p2_111068, c2_111054}; invoke(t275746, NM(942), SITE(183343), t275747, uint32_t(2)); }); });
}
// function 173774
Value w20941(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111246 = c[0]; 
(void)({ const Value t276084 = p2_111246; ({ const Value t276085[] = {listed({listed({Value(0.026), Value((-0.0045))}), listed({Value(0.074), Value((-0.0045))}), listed({Value(0.079), Value(0.0)}), listed({Value(0.074), Value(0.0045)}), listed({Value(0.026), Value(0.0045)})}), ({ const Value t276086 = p2_111246; ({ const Value t276087[] = {Value(0.0), Value((-0.005)), Value(0.0), Value(0.005), listed({Value(0.0), TX(5772)}), listed({Value(0.5), TX(17333)}), listed({Value(1.0), TX(1720)})}; invoke(t276086, NM(266), SITE(183602), t276087, uint32_t(7)); }); }), Value(1.0), Value(0.001)}; invoke(t276084, NM(254), SITE(183603), t276085, uint32_t(4)); }); });
{ double i_111247 = 0.0;
for (; (i_111247 < 5.0); (i_111247 = (i_111247 + 1.0))) {
(void)({ const Value t276089 = p2_111246; ({ const Value t276090[] = {listed({listed({Value((0.036 + (i_111247 * 0.0075))), Value((-0.0048))}), listed({Value((0.0385 + (i_111247 * 0.0075))), Value(((-0.0018) - (0.0012 * Jmod(i_111247, 2.0))))}), listed({Value((0.041 + (i_111247 * 0.0075))), Value((-0.0048))})}), TX(7172), Value(0.0)}; invoke(t276089, NM(254), SITE(183604), t276090, uint32_t(3)); }); });
} }
(void)({ const Value t276091 = p2_111246; ({ const Value t276092[] = {listed({listed({Value(0.03), Value(0.001)}), listed({Value(0.072), Value(0.001)})}), TX(1784), Value(0.0014)}; invoke(t276091, NM(204), SITE(183605), t276092, uint32_t(3)); }); });
(void)({ const Value t276093 = p2_111246; ({ const Value t276094[] = {TX(17334), TX(535)}; invoke(t276093, NM(248), SITE(183606), t276094, uint32_t(2)); }); });
(void)({ const Value t276095 = p2_111246; ({ const Value t276096[] = {Value(0.002), Value(0.0), Value(0.0042), TX(7172), G.INK18_5795, Value(0.001)}; invoke(t276095, NM(143), SITE(183607), t276096, uint32_t(6)); }); });
(void)({ const Value t276097 = p2_111246; ({ const Value t276098[] = {TX(17335), TX(5962), Value(0.0)}; invoke(t276097, NM(248), SITE(183608), t276098, uint32_t(3)); }); });
(void)({ const Value t276099 = p2_111246; ({ const Value t276100[] = {listed({listed({Value(0.004), Value(0.0125)}), listed({Value(0.02), Value(0.0135)})}), TX(17336), Value(0.0014)}; invoke(t276099, NM(204), SITE(183609), t276100, uint32_t(3)); }); });
return undefined;
}
// at15 173889
Value f20973(double v_111369, Value x02_111345, Value x12_111347, Value y02_111346, Value y12_111348) { Globals& G = *now_; 
return listed({({ const Value t276298[] = {x02_111345, x12_111347, Value(v_111369)}; call(G.mix35_5797, undefined, t276298, uint32_t(3)); }), ({ const Value t276299[] = {y02_111346, y12_111348, Value(v_111369)}; call(G.mix35_5797, undefined, t276299, uint32_t(3)); })});
}
// function 174086
Value w20996(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value at15_111411 = c.fn->held_()[0];   
return Value((num(at15_111411) - num(get(self, NM(153), SITE(183818)))));
}
// function 174317
Value w21029(const Call& c) { (void)c;     Value p2_111541 = c[0]; 
return ({ const Value t276803 = p2_111541; ({ const Value t276804[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t276803, NM(341), SITE(184095), t276804, uint32_t(4)); }); });
}
// live 175251
Value w21159(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_112070 = c.fn->held_()[0];  Value p_112074 = c[0]; Value t_112075 = c[1]; 
Value how_112076 = ({ const Value t278077 = ({ Value t278076 = G.PUMP2_5892; element(t278076, get(q2_112070, NM(663), SITE(184763))); }); truthy(t278077) ? t278077 : Value(array()); }); Value like_112077 = made(SHAPE(1087), {({ const Value t278078 = get(q2_112070, NM(1638), SITE(184764)); !t278078.none() ? t278078 : Value(11.0); }), Value(1.0)}); Value L3_112078 = ({ const Value t278079[] = {like_112077}; call(G.long3_5880, undefined, t278079, uint32_t(1)); });
if (equal(element(how_112076, 0.0), TX(17582))) {
{
double X_112081 = (4.75 + (num(L3_112078) / 2.0)); double a2_112082 = (less(element(how_112076, 1.0), Value(0.0), 0) ? 4.35 : (X_112081 + ({ double t278080 = (num(L3_112078) * 0.5); (t278080 * num(element(how_112076, 1.0))); })));
(void)({ const Value t278081[] = {p_112074, get(q2_112070, NM(994), SITE(184765)), Value((2.0 - (num(({ const Value t278082[] = {get(q2_112070, NM(994), SITE(184766))}; call(G.long3_5880, undefined, t278082, uint32_t(1)); })) / 2.0))), Value((-1.0))}; call(G.auto_5882, undefined, t278081, uint32_t(4)); });
(void)({ const Value t278083 = p_112074; ({ const Value t278084[] = {listed({listed({Value(2.7), Value(0.9)}), listed({Value(2.5), Value(0.5)}), listed({Value(2.2), Value(0.52)}), listed({Value(2.0), Value(0.86)})}), TX(5275), Value(0.03)}; invoke(t278083, NM(285), SITE(184767), t278084, uint32_t(3)); }); });
(void)({ const Value t278085[] = {p_112074, Value(2.42), TX(2952), made(SHAPE(2822), {t_112075, Value((-1.0)), TX(107), made(SHAPE(2823), {Value((0.1 * num(({ const Value t278086[] = {Value((num(t_112075) * 0.8))}; call(G.sin9_5873, undefined, t278086, uint32_t(1)); })))), listed({Value(0.4), Value((-0.52))})})})}; call(G.man2_5878, undefined, t278085, uint32_t(4)); });
if (less(element(how_112076, 1.0), Value(0.0), 3)) {
(void)({ const Value t278087 = p_112074; ({ const Value t278088[] = {Value(0.0), Value(0.16), Value(function(w21160, "", 1, {Value(a2_112082), how_112076, t_112075}, 2))}; invoke(t278087, NM(458), SITE(184768), t278088, uint32_t(3)); }); });
}
(void)({ const Value t278089[] = {p_112074, like_112077, Value(X_112081), Value(1.0)}; call(G.auto_5882, undefined, t278089, uint32_t(4)); });
if (less(element(how_112076, 1.0), Value(0.0), 0)) {
(void)({ const Value t278090[] = {p_112074, Value(a2_112082), element(how_112076, 2.0), made(SHAPE(2819), {t_112075, element(how_112076, 3.0), (less(t_112075, Value(3.0), 0) ? TX(70) : ({ const Value t278091 = element(how_112076, 4.0); truthy(t278091) ? t278091 : TX(67); }))})}; call(G.man2_5878, undefined, t278090, uint32_t(4)); });
}
return undefined;
}
}
bool slow5_112079 = equal(get(q2_112070, NM(663), SITE(184769)), TX(1491)); double u_112080 = (slow5_112079 ? (num(t_112075) / 7.4) : ((num(t_112075) - 1.4) / 4.0));
if (((!truthy(element(how_112076, 0.0)) && (u_112080 > 0.0)) && (u_112080 < 1.0))) {
{
Value x_112084 = (slow5_112079 ? ({ const Value t278092[] = {Value(3.0), Value(9.0), Value(u_112080)}; call(G.mix38_5870, undefined, t278092, uint32_t(3)); }) : ({ const Value t278093[] = {Value(5.0), Value(14.0), Value((u_112080 * u_112080))}; call(G.mix38_5870, undefined, t278093, uint32_t(3)); }));
(void)({ const Value t278094 = p_112074; ({ const Value t278095[] = {get(like_112077, NM(141), SITE(184770)), x_112084, Value(0.22), Value(0.94), made(SHAPE(1630), {Value(1.0), Value(1.0), Value((num(x_112084) * 3.0))})}; invoke(t278094, NM(1072), SITE(184771), t278095, uint32_t(5)); }); });
if ((equal(get(q2_112070, NM(663), SITE(184772)), TX(17583)) && (u_112080 > 0.4))) {
(void)({ const Value t278096[] = {p_112074, t_112075, Value((num(x_112084) - 2.0)), Value(0.3), Value(9.0), Value(1.0), Value(0.4), listed({Value(214.0), Value(214.0), Value(212.0)}), Value(0.4), Value((-0.8)), Value(0.5)}; call(G.smoke5_5885, undefined, t278096, uint32_t(11)); });
}
}
}
if (truthy(get(q2_112070, NM(3244), SITE(184773)))) {
(void)({ const Value t278097[] = {p_112074, Value(9.3), t_112075, Value((u_112080 > 1.0))}; call(G.boy_5893, undefined, t278097, uint32_t(4)); });
}
if (equal(element(how_112076, 0.0), TX(964))) {
(void)({ const Value t278098 = p_112074; ({ const Value t278099[] = {Value(0.0), Value(0.1), Value(function(w21161, "", 1, {t_112075}, 2))}; invoke(t278098, NM(458), SITE(184774), t278099, uint32_t(3)); }); });
}
if (equal(element(how_112076, 0.0), TX(17584))) {
(void)({ const Value t278100[] = {p_112074, t_112075, element(how_112076, 1.0), (less(element(how_112076, 2.0), Value(0.0), 0) ? listed({listed({Value(0.0), Value(1.2)}), listed({Value(2.0), Value(2.75)}), listed({Value(9.0), Value(2.75)})}) : listed({listed({Value(0.0), Value(10.4)}), listed({Value(2.4), Value(Jmin(9.9, num(add(Value(4.2), ({ const Value t278101[] = {get(q2_112070, NM(994), SITE(184775))}; call(G.long3_5880, undefined, t278101, uint32_t(1)); })))))}), listed({Value(9.0), Value(Jmin(9.9, num(add(Value(4.2), ({ const Value t278102[] = {get(q2_112070, NM(994), SITE(184776))}; call(G.long3_5880, undefined, t278102, uint32_t(1)); })))))})})), made(SHAPE(4), {(less(t_112075, Value(3.6), 0) ? TX(4431) : TX(67)), Value((less(element(how_112076, 2.0), Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.walk4_5879, undefined, t278100, uint32_t(5)); });
}
(void)({ const Value t278103[] = {p_112074, get(q2_112070, NM(994), SITE(184777)), Value(((3.9 + (num(({ const Value t278104[] = {get(q2_112070, NM(994), SITE(184778))}; call(G.long3_5880, undefined, t278104, uint32_t(1)); })) / 2.0)) - 0.2)), Value(1.0)}; call(G.auto_5882, undefined, t278103, uint32_t(4)); });
(void)({ const Value t278105 = p_112074; ({ const Value t278106[] = {listed({listed({Value(3.1), Value(0.9)}), listed({Value(3.3), Value(0.5)}), listed({Value(3.6), Value(0.52)}), listed({Value(3.86), Value(0.86)})}), TX(5275), Value(0.03)}; invoke(t278105, NM(285), SITE(184779), t278106, uint32_t(3)); }); });
(void)({ const Value t278107[] = {p_112074, Value(3.45), TX(2952), made(SHAPE(2824), {t_112075, TX(107), made(SHAPE(2823), {Value((0.14 * num(({ const Value t278108[] = {Value((num(t_112075) * 0.8))}; call(G.sin9_5873, undefined, t278108, uint32_t(1)); })))), listed({Value(0.4), Value((-0.52))})})})}; call(G.man2_5878, undefined, t278107, uint32_t(4)); });
return undefined;
}
// dog 175547
Value w21206(const Call& c) { (void)c;     Value q2_112204 = c[0]; 
return made(SHAPE(2831), {Value(7.6), Value(0.3), Value(9.4), Value(3.9), listed({Value(206.0), Value(196.0), Value(186.0)}), listed({listed({Value(3.8), Value(1.2), Value(4.4), Value(2.0), listed({Value(255.0), Value(230.0), Value(190.0)}), Value(0.5)})}), listed({listed({Value(0.6), TX(1339), Value((-16.0)), Value(0.5)}), listed({Value(3.6), TX(798), Value((-3.0)), Value(0.95), Value(0.4)}), listed({Value(3.9), TX(1476), Value((-10.0)), Value(0.5)}), listed({Value(6.6), TX(4483), Value((-14.0)), Value(0.95), Value(0.6)})}), Value(function(w21207, "live", 2, {q2_112204}, 2))});
}
// function 175639
Value w21220(const Call& c) { Globals& G = *now_; (void)c;   Box* i_112248 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_112249 = c[0]; 
return ({ const Value t278528[] = {p3_112249, Value((0.2 + (0.035 * num(i_112248->v))))}; call(G.spanner_1798, undefined, t278528, uint32_t(2)); });
}
// tint 175817
Value w21254(const Call& c) { (void)c;     Value c2_112328 = c[0]; 
return c2_112328;
}
// eye3 176501
Value w21331(const Call& c) { Globals& G = *now_; (void)c;     Value p_112583 = c[0]; Value a2_112584 = c[1]; Value y_112585 = c[2]; Value t279393 = c[3]; if (t279393.undef()) t279393 = Value(object()); Value o_112586 = t279393; 
(void)({ const Value t279394 = p_112583; ({ const Value t279395[] = {Value((num(a2_112584) - 0.035)), y_112585, Value(0.07), Value(0.5), TX(1723)}; invoke(t279394, NM(158), SITE(185364), t279395, uint32_t(5)); }); });
(void)({ const Value t279396 = p_112583; ({ const Value t279397[] = {Value((num(a2_112584) - 0.13)), add(y_112585, Value(0.5)), Value(0.26), Value(0.17), TX(4547), G.INK22_5923, Value(0.02)}; invoke(t279396, NM(158), SITE(185365), t279397, uint32_t(7)); }); });
(void)({ const Value t279398 = p_112583; ({ const Value t279399[] = {add(a2_112584, Value(0.06)), add(y_112585, Value(0.585)), Value(0.045), TX(17771)}; invoke(t279398, NM(143), SITE(185366), t279399, uint32_t(4)); }); });
(void)({ const Value t279400 = p_112583; ({ const Value t279401[] = {add(a2_112584, Value(0.06)), add(y_112585, Value(0.585)), Value(0.022), (equal(get(o_112586, NM(132), SITE(185367)), Value(0.0)) ? TX(17772) : TX(5842)), Value(0.0)}; invoke(t279400, NM(143), SITE(185368), t279401, uint32_t(5)); }); });
return undefined;
}
// back 177327
Value w21482(const Call& c) { Globals& G = *now_; (void)c;     Value p_112991 = c[0]; Value w_112992 = c[1]; Value h4_112993 = c[2]; 
(void)({ const Value t280582[] = {p_112991, w_112992, h4_112993, TX(17983), TX(17984)}; call(G.night10_5887, undefined, t280582, uint32_t(5)); });
(void)({ const Value t280583[] = {p_112991, w_112992, Value(0.8), TX(17985), TX(17986)}; call(G.hills4_5932, undefined, t280583, uint32_t(5)); });
for (Walk t280584(listed({listed({Value(0.6), TX(17987)}), listed({Value(1.9), TX(17988)}), listed({Value(6.7), TX(17989)})})); t280584.next();) { const Value t280585 = listOf(t280584.now()); Value a2_112994 = element(t280585, 0.0); Value c2_112995 = element(t280585, 1.0);
{
(void)({ const Value t280586 = p_112991; ({ const Value t280587[] = {Value((num(a2_112994) - 0.55)), Value(0.4), Value(1.1), Value(1.0), c2_112995}; invoke(t280586, NM(158), SITE(185907), t280587, uint32_t(5)); }); });
(void)({ const Value t280588 = p_112991; ({ const Value t280589[] = {listed({listed({Value((num(a2_112994) - 0.7)), Value(1.4)}), listed({add(a2_112994, Value(0.7)), Value(1.4)}), listed({add(a2_112994, Value(0.5)), Value(1.72)}), listed({Value((num(a2_112994) - 0.5)), Value(1.72)})}), TX(17990)}; invoke(t280588, NM(254), SITE(185908), t280589, uint32_t(2)); }); });
(void)({ const Value t280590 = p_112991; ({ const Value t280591[] = {Value((num(a2_112994) - 0.15)), Value(0.4), Value(0.3), Value(0.62), TX(17953)}; invoke(t280590, NM(158), SITE(185909), t280591, uint32_t(5)); }); });
}
}
for (Walk t280592(listed({Value(2.9), Value(5.7)})); t280592.next();) { Value a2_112996 = t280592.now();
{
(void)({ const Value t280593 = p_112991; ({ const Value t280594[] = {listed({listed({a2_112996, Value(0.4)}), listed({add(a2_112996, Value(0.1)), Value(2.6)})}), TX(3802), Value(0.09)}; invoke(t280593, NM(285), SITE(185910), t280594, uint32_t(3)); }); });
{ double i_112997 = 0.0;
for (; (i_112997 < 7.0); (i_112997 = (i_112997 + 1.0))) {
{
double q2_112998 = ((i_112997 * 0.9) - 0.2);
(void)({ const Value t280596 = p_112991; ({ const Value t280597[] = {glue({TX(260), add(a2_112996, Value(0.1)), TX(17991), ({ Value t280599 = add(a2_112996, Value(0.1)); add(t280599, Value((num(({ const Value t280598[] = {Value(q2_112998)}; call(G.cos10_5927, undefined, t280598, uint32_t(1)); })) * 0.5))); }), TX(231), Value((2.8 + (num(({ const Value t280600[] = {Value(q2_112998)}; call(G.sin11_5926, undefined, t280600, uint32_t(1)); })) * 0.4))), TX(231), ({ Value t280602 = add(a2_112996, Value(0.1)); add(t280602, Value((num(({ const Value t280601[] = {Value(q2_112998)}; call(G.cos10_5927, undefined, t280601, uint32_t(1)); })) * 0.85))); }), TX(231), Value((2.45 + (num(({ const Value t280603[] = {Value(q2_112998)}; call(G.sin11_5926, undefined, t280603, uint32_t(1)); })) * 0.5)))}), Value(0.0), TX(17992), Value(0.07)}; invoke(t280596, NM(248), SITE(185911), t280597, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t280604 = p_112991; ({ const Value t280605[] = {Value((-0.1)), Value(0.2), add(w_112992, Value(0.2)), Value(0.3), TX(17993), Value(0.0)}; invoke(t280604, NM(158), SITE(185912), t280605, uint32_t(6)); }); });
(void)({ const Value t280606 = p_112991; ({ const Value t280607[] = {Value((-0.1)), Value((-2.0)), add(w_112992, Value(0.2)), Value(2.3), ({ const Value t280608 = p_112991; ({ const Value t280609[] = {Value(0.0), Value(0.3), Value(0.0), Value((-0.7)), listed({Value(0.0), TX(17899)}), listed({Value(1.0), TX(17994)})}; invoke(t280608, NM(266), SITE(185913), t280609, uint32_t(6)); }); }), Value(0.0)}; invoke(t280606, NM(158), SITE(185914), t280607, uint32_t(6)); }); });
(void)({ const Value t280610 = p_112991; ({ const Value t280611[] = {Value((-0.1)), Value(0.02), add(w_112992, Value(0.2)), Value(0.18), TX(17995), Value(0.0)}; invoke(t280610, NM(158), SITE(185915), t280611, uint32_t(6)); }); });
{ double i_112999 = 0.0;
for (; (i_112999 < 60.0); (i_112999 = (i_112999 + 1.0))) {
(void)({ const Value t280613 = p_112991; ({ const Value t280614[] = {Value((num(({ const Value t280615[] = {Value(i_112999), Value(1.0)}; call(G.hash_260, undefined, t280615, uint32_t(2)); })) * num(w_112992))), Value(((-0.02) - (0.45 * num(({ const Value t280616[] = {Value(i_112999), Value(2.0)}; call(G.hash_260, undefined, t280616, uint32_t(2)); }))))), Value(0.05), Value(0.012), (truthy(Jmod(i_112999, 2.0)) ? TX(17996) : TX(17997)), Value(0.0)}; invoke(t280613, NM(247), SITE(185916), t280614, uint32_t(6)); }); });
} }
(void)({ const Value t280617 = p_112991; ({ const Value t280618[] = {listed({listed({Value(4.05), Value(0.2)}), listed({Value(4.05), Value(1.7)})}), TX(3802), Value(0.05)}; invoke(t280617, NM(285), SITE(185917), t280618, uint32_t(3)); }); });
(void)({ const Value t280619 = p_112991; ({ const Value t280620[] = {listed({listed({Value(5.15), Value(0.2)}), listed({Value(5.15), Value(1.7)})}), TX(3802), Value(0.05)}; invoke(t280619, NM(285), SITE(185918), t280620, uint32_t(3)); }); });
for (Walk t280621(listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.85), Value(0.12)})})); t280621.next();) { const Value t280622 = listOf(t280621.now()); Value y_113000 = element(t280622, 0.0); Value x_113001 = element(t280622, 1.0);
(void)({ const Value t280623 = p_112991; ({ const Value t280624[] = {add(Value(4.0), x_113001), y_113000, Value(1.2), Value(0.06), TX(7239)}; invoke(t280623, NM(158), SITE(185919), t280624, uint32_t(5)); }); });
}
(void)({ const Value t280625 = p_112991; ({ const Value t280626[] = {Value(4.02), Value(1.66), Value(1.16), Value(0.05), TX(7239)}; invoke(t280625, NM(158), SITE(185920), t280626, uint32_t(5)); }); });
(void)({ const Value t280627 = p_112991; ({ const Value t280628[] = {listed({listed({Value(3.9), Value(1.72)}), listed({Value(5.3), Value(1.72)}), listed({Value(5.2), Value(1.82)}), listed({Value(4.0), Value(1.82)})}), TX(4668)}; invoke(t280627, NM(254), SITE(185921), t280628, uint32_t(2)); }); });
return undefined;
}
// back 177559
Value w21518(const Call& c) { Globals& G = *now_; (void)c;     Value p_113082 = c[0]; Value w_113083 = c[1]; Value h4_113084 = c[2]; 
(void)({ const Value t280898[] = {p_113082, w_113083, h4_113084, TX(18029), TX(18030)}; call(G.night10_5887, undefined, t280898, uint32_t(5)); });
Value l_113085 = listed({listed({Value((-0.2)), Value(0.3)})});
{ double i_113086 = 0.0;
for (; (i_113086 <= 14.0); (i_113086 = (i_113086 + 1.0))) {
(void)({ const Value t280900 = l_113085; ({ const Value t280901[] = {listed({Value((({ double t280902 = (i_113086 / 14.0); (t280902 * num(add(w_113083, Value(0.4)))); }) - 0.2)), Value((0.45 + (0.5 * num(({ const Value t280903[] = {Value(i_113086), Value(11.0)}; call(G.hash_260, undefined, t280903, uint32_t(2)); })))))})}; invoke(t280900, NM(2), SITE(186042), t280901, uint32_t(1)); }); });
} }
(void)({ const Value t280904 = l_113085; ({ const Value t280905[] = {listed({add(w_113083, Value(0.2)), Value(0.3)})}; invoke(t280904, NM(2), SITE(186043), t280905, uint32_t(1)); }); });
(void)({ const Value t280906 = p_113082; ({ const Value t280907[] = {l_113085, TX(18031), Value(0.0)}; invoke(t280906, NM(254), SITE(186044), t280907, uint32_t(3)); }); });
(void)({ const Value t280908 = p_113082; ({ const Value t280909[] = {Value((-0.1)), Value((-2.0)), add(w_113083, Value(0.2)), Value(2.42), ({ const Value t280910 = p_113082; ({ const Value t280911[] = {Value(0.0), Value(0.42), Value(0.0), Value((-0.7)), listed({Value(0.0), TX(18032)}), listed({Value(1.0), TX(18033)})}; invoke(t280910, NM(266), SITE(186045), t280911, uint32_t(6)); }); }), Value(0.0)}; invoke(t280908, NM(158), SITE(186046), t280909, uint32_t(6)); }); });
{ double i_113087 = 0.0;
for (; (i_113087 < 34.0); (i_113087 = (i_113087 + 1.0))) {
{
double a2_113088 = (num(({ const Value t280913[] = {Value(i_113087), Value(1.0)}; call(G.hash_260, undefined, t280913, uint32_t(2)); })) * num(w_113083)); double b_113089 = (0.34 - (0.95 * Jpow(num(({ const Value t280914[] = {Value(i_113087), Value(2.0)}; call(G.hash_260, undefined, t280914, uint32_t(2)); })), 1.4))); double s2_113090 = (0.12 + (0.3 * (0.4 - b_113089)));
(void)({ const Value t280915 = p_113082; ({ const Value t280916[] = {listed({listed({Value(a2_113088), Value(b_113089)}), listed({Value((a2_113088 + s2_113090)), Value((b_113089 + 0.03))}), listed({Value((a2_113088 + (s2_113090 * 1.8))), Value((b_113089 - 0.01))})}), TX(18034), Value(0.008)}; invoke(t280915, NM(204), SITE(186047), t280916, uint32_t(3)); }); });
}
} }
(void)({ const Value t280917 = p_113082; ({ const Value t280918[] = {Value((-0.1)), Value(0.3), add(w_113083, Value(0.2)), Value(0.02), TX(4547), Value(0.0)}; invoke(t280917, NM(158), SITE(186048), t280918, uint32_t(6)); }); });
return undefined;
}
// function 177995
Value w21596(const Call& c) { (void)c;     Value p2_113343 = c[0]; Value h4_113344 = c[1]; 
return ({ const Value t281530 = p2_113343; ({ const Value t281531[] = {add(element(h4_113344, 0.0), Value(0.11)), Value((num(element(h4_113344, 1.0)) - 0.02)), Value(function(w21597, "", 1, {}, 2)), Value((-0.25))}; invoke(t281530, NM(458), SITE(186335), t281531, uint32_t(4)); }); });
}
// bracket 178055
Value w21609(const Call& c) { Globals& G = *now_; (void)c;     Value q2_113377 = c[0]; 
return ({ const Value t281637[] = {Value(0.74), Value(0.0), Value(function(w21610, "", 3, {}, 2)), made(SHAPE(2904), {listed({Value(118.0), Value(120.0), Value(116.0)}), listed({listed({Value(0.44), Value(0.3), Value(0.44), Value(0.36), listed({Value(226.0), Value(240.0), Value(206.0)}), Value(0.7)})}), listed({listed({Value(0.6), TX(1990), Value((-20.0)), Value(0.5)}), listed({Value(1.4), TX(4007), Value((-16.0)), Value(0.5)})}), Value(function(w21611, "live", 3, {}, 2))})}; call(G.FLAT3_5966, undefined, t281637, uint32_t(4)); });
}
// live 178157
Value w21634(const Call& c) { Globals& G = *now_; (void)c;     Value p_113459 = c[0]; Value t_113460 = c[1]; Value q3_113461 = c[2]; 
double y_113462 = (num(get(q3_113461, NM(221), SITE(186458))) * 0.44);
(void)({ const Value t281795 = p_113459; ({ const Value t281796[] = {Value((-0.1)), Value(y_113462), Value(function(w21635, "", 1, {}, 2)), Value(0.02)}; invoke(t281795, NM(458), SITE(186459), t281796, uint32_t(4)); }); });
(void)({ const Value t281797 = p_113459; ({ const Value t281798[] = {listed({listed({Value(0.4), Value((y_113462 + 0.07))}), listed({Value(0.405), Value((num(get(q3_113461, NM(221), SITE(186460))) * 0.7))})}), TX(4093), Value(0.012)}; invoke(t281797, NM(204), SITE(186461), t281798, uint32_t(3)); }); });
(void)f6350(p_113459, TX(4779), Value(0.14), Value((y_113462 - 0.12)), Value(0.55), 1.1, get(G.CUFF_5975, NM(2064), SITE(186462)));
(void)({ const Value t281799 = p_113459; ({ const Value t281800[] = {listed({listed({Value((-0.1)), Value((y_113462 - 0.32))}), listed({Value(0.12), Value((y_113462 - 0.19))}), listed({Value(0.1), Value((y_113462 - 0.1))}), listed({Value((-0.1)), Value((y_113462 - 0.16))})}), TX(4758), G.INK22_5923, Value(0.003)}; invoke(t281799, NM(254), SITE(186463), t281800, uint32_t(4)); }); });
(void)f6350(p_113459, TX(4779), Value(0.62), Value((y_113462 + 0.24)), Value(0.64), 1.0, ({ Obj* t281801 = object(2); copyInto(t281801, get(G.CUFF_5975, NM(2064), SITE(186464))); t281801->put(NM(145), Value((-1.0))); Value{t281801}; }));
(void)({ const Value t281802 = p_113459; ({ const Value t281803[] = {Value(0.415), Value(((num(get(q3_113461, NM(221), SITE(186465))) * 0.7) - 0.02)), Value(0.012), Value(0.03), TX(4093), G.INK22_5923, Value(0.002), Value(0.001)}; invoke(t281802, NM(158), SITE(186466), t281803, uint32_t(8)); }); });
(void)({ const Value t281804[] = {p_113459, t_113460, Value(0.9), get(q3_113461, NM(221), SITE(186467)), Value(26.0)}; call(G.drops_5945, undefined, t281804, uint32_t(5)); });
return undefined;
}
// live 178446
Value w21695(const Call& c) { Globals& G = *now_; (void)c;     Value p_113647 = c[0]; Value t_113648 = c[1]; Value q3_113649 = c[2]; 
double y_113650 = ((num(get(q3_113649, NM(221), SITE(186664))) / 2.0) - 0.03); Value u_113651 = ({ const Value t282245[] = {q3_113649, t_113648, Value(0.5), Value(1.1)}; call(G.since_5971, undefined, t282245, uint32_t(4)); });
(void)f6350(p_113647, TX(239), Value(0.1), Value((y_113650 - 0.04)), Value(0.1), 1.0, get(G.CUFF_5975, NM(2083), SITE(186665)));
(void)({ const Value t282246 = p_113647; ({ const Value t282247[] = {Value(0.26), Value(y_113650), Value(function(w21696, "", 1, {u_113651}, 2)), Value(0.1), Value(1.35)}; invoke(t282246, NM(458), SITE(186666), t282247, uint32_t(5)); }); });
return undefined;
}
// pic 178614
Value w21730(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_113748 = c[0]; Value t282477 = c[1]; if (t282477.undef()) t282477 = TX(2); Value here3_113749 = t282477; 
(void)({ const Value t282478 = name_113748; set(self, NM(65), t282478, SITE(186798)); t282478; });
(void)({ const Value t282479 = Value(object()); set(self, NM(486), t282479, SITE(186799)); t282479; });
(void)({ const Value t282483 = ({ const Value t282480[] = {({ const Value t282481 = here3_113749; ({ const Value t282482[] = {TX(231)}; invoke(t282481, NM(20), SITE(186800), t282482, uint32_t(1)); }); })}; construct(global(NM(483), SITE(186801)), t282480, uint32_t(1)); }); set(self, NM(151), t282483, SITE(186802)); t282483; });
(void)({ const Value t282484 = Value(object()); set(self, NM(4142), t282484, SITE(186803)); t282484; });
for (Walk t282485(get(self, NM(151), SITE(186804))); t282485.next();) { Value q2_113750 = t282485.now();
if (({ Value t282487 = ({ const Value t282486[] = {q2_113750}; call(G.LOOK7_5930, undefined, t282486, uint32_t(1)); }); !equal(t282487, get(G.LOOKS5_5630, NM(1054), SITE(186805))); })) {
(void)({ Value t282489; t282489 = ({ const Value t282490 = get(self, NM(586), SITE(186806)); if (t282490.none()) goto L282488; ({ const Value t282491[] = {q2_113750}; invoke(t282490, NM(241), SITE(186807), t282491, uint32_t(1)); }); }); L282488: t282489; });
}
}
(void)({ const Value t282492 = null; set(self, NM(696), t282492, SITE(186808)); t282492; });
(void)({ const Value t282493 = ({ 0.0; undefined; }); set(self, NM(2181), t282493, SITE(186809)); t282493; });
(void)({ const Value t282497 = ({ const Value t282495 = ({ const Value t282494 = element(G.PLACES8_5969, name_113748); truthy(t282494) ? t282494 : get(G.PLACES8_5969, NM(4146), SITE(186810)); }); ({ const Value t282496[] = {made(SHAPE(2941), {get(self, NM(329), SITE(186811)), get(self, NM(1063), SITE(186812))})}; call(t282495, undefined, t282496, uint32_t(1)); }); }); set(self, NM(453), t282497, SITE(186813)); t282497; });
(void)({ const double t282499 = (truthy(({ const Value t282498 = get(self, NM(1730), SITE(186814)); truthy(t282498) ? t282498 : get(self, NM(553), SITE(186815)); })) ? 30.0 : 0.0); set(self, NM(153), Value(t282499), SITE(186816)); t282499; });
(void)({ const double t282500 = 0.0; set(self, NM(1941), Value(t282500), SITE(186817)); t282500; });
(void)({ const double t282501 = 0.0; set(self, NM(3732), Value(t282501), SITE(186818)); t282501; });
(void)({ const Value t282506 = made(SHAPE(2940), {Value(0.0), ({ const Value t282504 = ({ const Value t282503 = ({ const Value t282502 = get(get(self, NM(453), SITE(186819)), NM(2194), SITE(186820)); truthy(t282502) ? t282502 : Value(array()); }); invoke(t282503, NM(232), SITE(186821), nullptr, uint32_t(0)); }); ({ const Value t282505[] = {Value(function(w21731, "", 2, {}, 2))}; invoke(t282504, NM(68), SITE(186822), t282505, uint32_t(1)); }); })}); set(self, NM(794), t282506, SITE(186823)); t282506; });
(void)({ const Value t282511 = ({ Arr* t282507 = array(1); spread(t282507, ({ const Value t282508[] = {({ const Value t282509 = get(get(self, NM(794), SITE(186824)), NM(2194), SITE(186825)); ({ const Value t282510[] = {Value(function(w21732, "", 1, {}, 2))}; invoke(t282509, NM(16), SITE(186826), t282510, uint32_t(1)); }); })}; construct(global(NM(483), SITE(186827)), t282508, uint32_t(1)); })); Value{t282507}; }); set(self, NM(1976), t282511, SITE(186828)); t282511; });
(void)({ const Value t282512 = null; set(self, NM(119), t282512, SITE(186829)); t282512; });
(void)({ const bool t282513 = true; set(self, NM(1313), Value(t282513), SITE(186830)); t282513; });
return undefined;
}
// answer 178932
Value w21771(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_113865 = c[0]; 
Value c2_113866 = ({ Value t282955; t282955 = ({ const Value t282957 = ({ const Value t282956 = get(self, NM(547), SITE(187304)); if (t282956.none()) goto L282954; get(t282956, NM(2031), SITE(187305)); }); ({ const Value t282958[] = {Value(function(w21772, "", 1, {k_113865}, 2))}; invoke(t282957, NM(381), SITE(187306), t282958, uint32_t(1)); }); }); L282954: t282955; });
if (truthy(({ const Value t282960 = ({ const bool t282959 = !truthy(c2_113866); t282959 ? Value(t282959) : get(c2_113866, NM(706), SITE(187307)); }); truthy(t282960) ? t282960 : get(self, NM(2409), SITE(187308)); }))) {
return undefined;
}
(void)({ const Value t282961 = self; ({ const Value t282962[] = {k_113865, c2_113866}; invoke(t282961, NM(1888), SITE(187309), t282962, uint32_t(2)); }); });
(void)({ const Value t282963 = get(self, NM(1433), SITE(187310)); ({ const Value t282964[] = {k_113865}; invoke(t282963, NM(4087), SITE(187311), t282964, uint32_t(1)); }); });
(void)({ const Value t282965 = self; ({ const Value t282966[] = {listed({TX(2), (truthy(({ const Value t282967 = regex(TX(18305), ""); ({ const Value t282968[] = {get(c2_113866, NM(2032), SITE(187314))}; invoke(t282967, NM(231), SITE(187315), t282968, uint32_t(1)); }); })) ? get(c2_113866, NM(2032), SITE(187312)) : add(get(c2_113866, NM(2032), SITE(187313)), TX(2873))), TX(2), TX(15697)})}; invoke(t282965, NM(49), SITE(187316), t282966, uint32_t(1)); }); });
(void)({ const Value t282969 = self; invoke(t282969, NM(469), SITE(187317), nullptr, uint32_t(0)); });
return undefined;
}
// function 179238
Value w21827(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ Value t283453; t283453 = ({ const Value t283454 = get(self, NM(3636), SITE(187822)); const Value t283455 = get(t283454, NM(4153), SITE(187823)); if (t283455.none()) goto L283452; ({ const Value t283456[] = {Value(false)}; call(t283455, t283454, t283456, uint32_t(1)); }); }); L283452: t283453; });
}
// function 179484
Value w21870(const Call& c) { (void)c;   const Value id_114029 = c.fn->held_()[0];  Value x_114036 = c[0]; 
return Value(equal(get(get(x_114036, NM(80), SITE(188240)), NM(1906), SITE(188241)), id_114029));
}
// function 180084
Value w22033(const Call& c) { (void)c;   const Value e_114362 = c.fn->held_()[0];   
(void)({ const bool t284887 = true; set(e_114362, NM(1093), Value(t284887), SITE(189330)); t284887; });
return undefined;
}
// function 180993
Value w22110(const Call& c) { (void)c;      
return Value(0.0);
}
// function 181130
Value w22136(const Call& c) { Globals& G = *now_; (void)c;      
return (truthy(({ const Value t285648 = call(G.live2_6129, undefined, nullptr, uint32_t(0)); !truthy(t285648) ? t285648 : Value(!truthy(call(G.burnable_6183, undefined, nullptr, uint32_t(0)))); })) ? ({ const Value t285646 = G.host3_6020; ({ const Value t285647[] = {TX(3107)}; invoke(t285646, NM(2387), SITE(190035), t285647, uint32_t(1)); }); }) : call(G.aDown_6180, undefined, nullptr, uint32_t(0)));
}
// function 181286
Value w22181(const Call& c) { (void)c;   const Value e_114517 = c.fn->held_()[0];   
return ({ const Value t285800 = get(e_114517, NM(18), SITE(190171)); ({ const Value t285801[] = {TX(3243)}; invoke(t285800, NM(2444), SITE(190172), t285801, uint32_t(1)); }); });
}
// groupOf 181615
Value w22230(const Call& c) { Globals& G = *now_; (void)c;     Value k_114589 = c[0]; Value on13_114590 = c[1]; 
return ({ const Value t286008 = ({ Value t286002; t286002 = ({ const Value t286007 = ({ const Value t286005 = ({ const Value t286004 = ({ const Value t286003 = element(G.BAND4_6269, k_114589); truthy(t286003) ? t286003 : Value(array()); }); invoke(t286004, NM(573), SITE(190360), nullptr, uint32_t(0)); }); ({ const Value t286006[] = {Value(function(w22231, "", 1, {on13_114590}, 2))}; invoke(t286005, NM(381), SITE(190361), t286006, uint32_t(1)); }); }); if (t286007.none()) goto L286001; element(t286007, 0.0); }); L286001: t286002; }); truthy(t286008) ? t286008 : TX(2); });
}
// function 181620
Value w22239(const Call& c) { Globals& G = *now_; (void)c;   const Value v_114605 = c.fn->held_()[0];  Value e_114606 = c[0]; 
return ({ const Value t286034[] = {element(e_114606, 0.0), v_114605}; call(G.isOn_6258, undefined, t286034, uint32_t(2)); });
}
// function 181673
Value w22264(const Call& c) { Globals& G = *now_; (void)c;     Value d_114651 = c[0]; 
return glue({TX(18838), get(d_114651, NM(50), SITE(190537)), TX(14039), (truthy(get(d_114651, NM(577), SITE(190538))) ? TX(2490) : TX(2)), TX(18284), ({ const Value t286194[] = {get(d_114651, NM(65), SITE(190539))}; call(G.esc2_6277, undefined, t286194, uint32_t(1)); }), TX(14484), (truthy(get(d_114651, NM(3653), SITE(190547))) ? ({ const Value t286195[] = {({ const Value t286200 = ({ Value t286197; t286197 = ({ const Value t286199 = ({ const Value t286198[] = {get(d_114651, NM(3653), SITE(190540))}; call(G.summary2_5994, undefined, t286198, uint32_t(1)); }); if (t286199.none()) goto L286196; get(t286199, NM(49), SITE(190541)); }); L286196: t286197; }); truthy(t286200) ? t286200 : TX(2); })}; call(G.esc2_6277, undefined, t286195, uint32_t(1)); }) : (truthy(get(d_114651, NM(577), SITE(190546))) ? TX(18839) : add(TX(18840), (truthy(get(d_114651, NM(54), SITE(190545))) ? ({ const Value t286202 = ({ const Value t286201[] = {get(d_114651, NM(54), SITE(190542))}; construct(global(NM(541), SITE(190543)), t286201, uint32_t(1)); }); ({ const Value t286203[] = {TX(1698), made(SHAPE(2982), {TX(18841), TX(18842)})}; invoke(t286202, NM(4184), SITE(190544), t286203, uint32_t(2)); }); }) : TX(15803))))), TX(18417)});
}
// function 181685
Value w22271(const Call& c) { Globals& G = *now_; (void)c;   const Value fr_114655 = c.fn->held_()[0]; const Value m3_114654 = c.fn->held_()[1];  Value k_114661 = c[0]; 
const Value t286240 = listOf(({ const Value t286238 = G.RULES_4408; ({ const Value t286239[] = {Value(function(w22272, "", 1, {k_114661}, 2))}; invoke(t286238, NM(381), SITE(190575), t286239, uint32_t(1)); }); })); Value name_114662 = element(t286240, 1.0); Value o_114663 = element(t286240, 2.0); Value note2_114664 = element(t286240, 4.0);
return ({ const Value t286241[] = {add(TX(18729), k_114661), (equal(k_114661, TX(289)) ? TX(18853) : (equal(k_114661, TX(13522)) ? TX(18854) : name_114662)), o_114663, element(get(G.S36_6039, NM(2396), SITE(190576)), k_114661), add(note2_114664, (truthy(({ const Value t286242 = fr_114655; ({ const Value t286243[] = {k_114661}; invoke(t286242, NM(306), SITE(190577), t286243, uint32_t(1)); }); })) ? TX(18855) : TX(2))), (truthy(({ const Value t286244 = m3_114654; ({ const Value t286245[] = {k_114661}; invoke(t286244, NM(306), SITE(190578), t286245, uint32_t(1)); }); })) ? TX(4941) : TX(2))}; call(G.ask_6264, undefined, t286241, uint32_t(6)); });
}
// levelName 182399
Value w22409(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t287097[] = {get(G.S36_6039, NM(449), SITE(191293)), call(G.ruled2_6116, undefined, nullptr, uint32_t(0))}; call(G.levelName_4413, undefined, t287097, uint32_t(2)); });
}
// runs 182422
Value w22427(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!!truthy(({ Value t287134; t287134 = ({ const Value t287135 = get(G.S36_6039, NM(1847), SITE(191340)); if (t287135.none()) goto L287133; get(t287135, NM(2043), SITE(191341)); }); L287133: t287134; })) && less(get(get(G.host3_6020, NM(577), SITE(191342)), NM(2391), SITE(191343)), Value(0.0), 1)));
}
// close 182422
Value w22429(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t287139 = G.host3_6020; ({ const Value t287140[] = {null}; invoke(t287139, NM(1422), SITE(191346), t287140, uint32_t(1)); }); });
(void)({ const Value t287141 = G.runs4_6338; ({ const Value t287142[] = {null}; invoke(t287141, NM(2047), SITE(191347), t287142, uint32_t(1)); }); });
return undefined;
}
// first2 182518
Value w22445(const Call& c) { Globals& G = *now_; (void)c;      
Value l_114846 = call(G.things20_6344, undefined, nullptr, uint32_t(0));
return ({ const Value t287243 = ({ const Value t287242 = ({ const Value t287239 = ({ const Value t287233 = G.sheet9_6243; !truthy(t287233) ? t287233 : Value(!equal(G.sheet9_6243, TX(3046))); }); !truthy(t287239) ? t287239 : ({ const Value t287238 = ({ const Value t287234 = l_114846; ({ const Value t287235[] = {Value(function(w22446, "", 1, {}, 2))}; invoke(t287234, NM(381), SITE(191406), t287235, uint32_t(1)); }); }); truthy(t287238) ? t287238 : ({ const Value t287236 = l_114846; ({ const Value t287237[] = {Value(function(w22447, "", 1, {}, 2))}; invoke(t287236, NM(381), SITE(191407), t287237, uint32_t(1)); }); }); }); }); truthy(t287242) ? t287242 : ({ const Value t287240 = l_114846; ({ const Value t287241[] = {Value(function(w22448, "", 1, {}, 2))}; invoke(t287240, NM(381), SITE(191408), t287241, uint32_t(1)); }); }); }); truthy(t287243) ? t287243 : element(l_114846, 0.0); });
}
// function 182570
Value w22477(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togLights_6166, undefined, nullptr, uint32_t(0));
}
// pressed 182843
Value w22512(const Call& c) { Globals& G = *now_; (void)c;     Value t_114903 = c[0]; 
Value now4_114904 = ({ const Value t287455 = global(NM(576), SITE(191566)); invoke(t287455, NM(577), SITE(191567), nullptr, uint32_t(0)); });
if (!(((((((!equal(get(G.S36_6039, NM(1158), SITE(191568)), TX(39)) && !G.shut2_6054) && less(get(t_114903, NM(2391), SITE(191569)), Value(0.0), 1)) && !equal(get(t_114903, NM(38), SITE(191570)), Value(0.0))) && !truthy(get(t_114903, NM(2456), SITE(191571)))) && less(get(G.S36_6039, NM(1943), SITE(191572)), Value(0.3), 1)) && less(get(G.S36_6039, NM(1999), SITE(191573)), Value(0.8), 1)) && (std::fabs(num(get(t_114903, NM(1907), SITE(191574)))) < 1.0))) {
(void)(G.footAt_6373 = now4_114904);
}
return Value(((num(now4_114904) - num(G.footAt_6373)) > 1800.0));
}
void endOf50() {}
extern const Place PLACES50[] = {{(const void*)f6, "draw.js:152 quick"},
{(const void*)f7, "draw.js:158 ground"},
{(const void*)w128, "mould.js:36 function"},
{(const void*)w162, "germanykit.js:29 lamp"},
{(const void*)f183, "form.js:58 onto"},
{(const void*)w188, "waterface.js:14 waves"},
{(const void*)w344, "road.js:126 function"},
{(const void*)w509, "loads.js:62 function"},
{(const void*)w565, "carart.js:1184 function"},
{(const void*)f573, "carart.js:1208 by3"},
{(const void*)w575, "carart.js:1218 function"},
{(const void*)w633, "carart.js:1359 function"},
{(const void*)f656, "carart.js:1410 polish"},
{(const void*)f666, "carart.js:1432 ring7"},
{(const void*)w668, "carart.js:1432 function"},
{(const void*)w671, "carart.js:1437 function"},
{(const void*)f758, "massif.js:33 at15"},
{(const void*)w813, "figure.js:207 bowl"},
{(const void*)f1061, "roadstop.js:22 slab3"}, {(const void*)w1061, "roadstop.js:22 slab3"},
{(const void*)w1070, "roadstop.js:34 see"},
{(const void*)g1161, "stationlocal.js:54 function"}, {(const void*)w1161, "stationlocal.js:54 function"},
{(const void*)g1322, "stationlocal.js:151 function"}, {(const void*)w1322, "stationlocal.js:151 function"},
{(const void*)g1345, "stationlocal.js:164 function"}, {(const void*)w1345, "stationlocal.js:164 function"},
{(const void*)w1417, "stationwild.js:39 function"},
{(const void*)g1439, "stationwild.js:51 function"}, {(const void*)w1439, "stationwild.js:51 function"},
{(const void*)w1485, "stationwild.js:62 function"},
{(const void*)g1553, "stationrest.js:63 function"}, {(const void*)w1553, "stationrest.js:63 function"},
{(const void*)f1650, "stationmoon.js:11 O2"},
{(const void*)w1719, "stationmoon.js:35 function"},
{(const void*)f1788, "blobs.js:10 outline"},
{(const void*)f1812, "clouds.js:54 is"},
{(const void*)f1854, "drift.js:11 put7"},
{(const void*)w1944, "roadpaint.js:22 function"},
{(const void*)w2024, "roadpaint.js:88 function"},
{(const void*)f2115, "roadview.js:376 lumps"},
{(const void*)f2215, "roadview.js:526 mat5"}, {(const void*)w2215, "roadview.js:526 mat5"},
{(const void*)w2424, "roadview.js:304 function"},
{(const void*)f2435, "roadview.js:314 standing4"},
{(const void*)w2444, "roadview.js:328 function"},
{(const void*)w2481, "roadview.js:845 function"},
{(const void*)f2490, "roadview.js:869 line9"},
{(const void*)w2504, "roadview.js:886 function"},
{(const void*)f2511, "alpsvillage.js:34 e"},
{(const void*)w2536, "alpsland.js:81 function"},
{(const void*)w2565, "nevadaview.js:111 function"},
{(const void*)f2582, "nevadaview.js:131 all6"},
{(const void*)f2654, "nevadaland.js:129 free4"},
{(const void*)f2745, "africahouses.js:16 q2"},
{(const void*)f2784, "africaview.js:95 fronts6"}, {(const void*)w2784, "africaview.js:95 fronts6"},
{(const void*)f2917, "asiaview.js:382 f3"},
{(const void*)w2932, "asiaplaces.js:33 function"},
{(const void*)f3233, "mooncity.js:95 P15"}, {(const void*)w3233, "mooncity.js:95 P15"},
{(const void*)f3291, "mooncity.js:136 drill"}, {(const void*)w3291, "mooncity.js:136 drill"},
{(const void*)f3402, "moonsky.js:54 nebula"},
{(const void*)f3426, "moonlockview.js:86 section"},
{(const void*)f3517, "dreamview.js:174 sign4"},
{(const void*)f3694, "japantowns.js:19 pagoda"},
{(const void*)f3752, "japansights.js:87 warehouses"}, {(const void*)w3752, "japansights.js:87 warehouses"},
{(const void*)f3782, "japanlittles.js:22 robed2"},
{(const void*)f3851, "gorge.js:37 dress6"},
{(const void*)f3887, "bridges.js:12 R5"}, {(const void*)w3887, "bridges.js:12 R5"},
{(const void*)w3954, "earth.js:75 function"},
{(const void*)f4075, "borewall.js:6 F7"},
{(const void*)f4107, "borewall.js:57 flag3"},
{(const void*)w4159, "sites.js:329 function"},
{(const void*)w4182, "mend.js:12 look"},
{(const void*)w4354, "form3.js:133 function"},
{(const void*)f4542, "meet.js:27 hall5"},
{(const void*)f4575, "meet.js:127 V5"},
{(const void*)f4707, "solid.js:7 sideOf"},
{(const void*)w4724, "solid.js:18 function"},
{(const void*)w4758, "solid.js:47 function"},
{(const void*)w4875, "solid.js:137 rim4"},
{(const void*)f5031, "rear.js:55 show2"},
{(const void*)w5161, "realnames.js:20 real2"},
{(const void*)f5397, "career.js:417 weekStart"},
{(const void*)w5552, "career.js:925 function"},
{(const void*)w5591, "shopyard.js:7 function"},
{(const void*)f5662, "shopmarta.js:10 put7"},
{(const void*)w5706, "shopunder.js:39 function"},
{(const void*)f5793, "shopdrive.js:17 plan7"}, {(const void*)w5793, "shopdrive.js:17 plan7"},
{(const void*)w5805, "shopdrive.js:36 function"},
{(const void*)w5833, "shopdrive.js:49 function"},
{(const void*)w5839, "shophome.js:17 function"},
{(const void*)w5846, "shophome.js:48 function"},
{(const void*)w5847, "shophome.js:49 function"},
{(const void*)w5883, "shophome.js:64 function"},
{(const void*)w5896, "shophome.js:72 function"},
{(const void*)w5939, "shopshed.js:130 function"},
{(const void*)w5946, "shopshed.js:138 function"},
{(const void*)w6008, "shopshed.js:226 fx"},
{(const void*)w6040, "shopshed.js:259 at"},
{(const void*)w6072, "shopshed.js:280 function"},
{(const void*)w6119, "shopacts.js:18 function"},
{(const void*)w6151, "shopacts.js:56 function"},
{(const void*)f6341, "storynear.js:37 head5"},
{(const void*)w6469, "shim.js:2 createElement"},
{(const void*)w6496, "tune.js:2 at"},
{(const void*)w6562, "draw.js:187 function"},
{(const void*)w6651, "draw.js:328 setCar"},
{(const void*)w6820, "dials2.js:353 live"},
{(const void*)w6823, "dials2.js:358 back"},
{(const void*)w6933, "dials.js:128 function"},
{(const void*)w6945, "dials.js:140 ring"},
{(const void*)w6947, "dials.js:142 box"},
{(const void*)w7083, "dials.js:411 function"},
{(const void*)w7103, "dials.js:427 cell"},
{(const void*)w7128, "dials.js:455 back"},
{(const void*)w7263, "clocks.js:223 function"},
{(const void*)w7315, "clocks.js:341 reel"},
{(const void*)w7320, "report.js:7 mid"},
{(const void*)w7321, "report.js:7 function"},
{(const void*)w7434, "motion.js:101 line"},
{(const void*)w7467, "peoples.js:19 ec"},
{(const void*)w7550, "form.js:6 see"},
{(const void*)w7601, "water.js:85 view"},
{(const void*)w7891, "alpsview.js:61 function"},
{(const void*)w7920, "alpsview.js:86 function"},
{(const void*)w7948, "alpsview.js:145 snowman"},
{(const void*)w7960, "alpsview.js:156 busstop"},
{(const void*)w7961, "alpsview.js:157 maypole"},
{(const void*)w7988, "germanysights.js:14 skirt"},
{(const void*)w8057, "germanysights.js:160 function"},
{(const void*)w8155, "germanyregions.js:7 winter"},
{(const void*)w8289, "meadow.js:29 mown"},
{(const void*)w8431, "carart.js:1324 mix4"},
{(const void*)w8642, "roadsolid.js:35 fresh"},
{(const void*)w8659, "roadroom.js:18 nose"},
{(const void*)w8680, "roadroom.js:61 function"},
{(const void*)w8734, "roadhand.js:139 meets"},
{(const void*)w8741, "roadround.js:10 side"},
{(const void*)w9042, "roadside.js:49 function"},
{(const void*)w9150, "stationkinds.js:57 function"},
{(const void*)w9160, "stationkinds.js:90 function"},
{(const void*)w9170, "stationkinds.js:116 old"},
{(const void*)g9338, "stationplays.js:87 function"}, {(const void*)w9338, "stationplays.js:87 function"},
{(const void*)g9348, "stationplays.js:93 function"}, {(const void*)w9348, "stationplays.js:93 function"},
{(const void*)w9381, "stationplays.js:112 function"},
{(const void*)w9406, "stationplays.js:127 function"},
{(const void*)w9426, "stationlife.js:25 constructor"},
{(const void*)w9482, "stationlife.js:106 start"},
{(const void*)w9507, "stationlife.js:145 function"},
{(const void*)w9547, "stationlife.js:187 function"},
{(const void*)w9584, "stationlife.js:229 function"},
{(const void*)w9609, "stationlife.js:259 puddle"},
{(const void*)w9706, "roadherd.js:40 soon2"},
{(const void*)w9712, "roadherd.js:52 function"},
{(const void*)w9713, "roadherd.js:56 herds"},
{(const void*)w9742, "shopthings.js:1 bottles"},
{(const void*)w9754, "shopthings.js:1 dog"},
{(const void*)w9787, "shopthings.js:1 tins"},
{(const void*)w9830, "roadage.js:81 function"},
{(const void*)f9851, "roadage.js:97 soft42"},
{(const void*)w10043, "weather.js:194 function"},
{(const void*)w10079, "wild.js:47 P15"},
{(const void*)w10091, "wild.js:69 parasol"},
{(const void*)w10149, "weatherview.js:7 cut"},
{(const void*)w10245, "shopthings.js:54 function"},
{(const void*)w10334, "shopwrecks.js:67 function"},
{(const void*)w10540, "roadview.js:182 frac_"},
{(const void*)w10572, "alpssights.js:46 cograil"},
{(const void*)w10578, "alpssights.js:55 function"},
{(const void*)f10592, "alpssights.js:80 lift6"},
{(const void*)f10601, "alpssights.js:92 way3"},
{(const void*)w10627, "alpsvillage.js:16 function"},
{(const void*)w10698, "alpsland.js:40 function"},
{(const void*)w10742, "alpsregions.js:44 function"},
{(const void*)w10837, "nevadaview.js:12 pen4"},
{(const void*)w10850, "nevadaview.js:25 set4"},
{(const void*)w10874, "nevadaview.js:42 pinyon"},
{(const void*)w10876, "nevadaview.js:60 function"},
{(const void*)f10931, "nevadaview.js:252 d"},
{(const void*)f10995, "nevadaview.js:347 mat5"},
{(const void*)w11015, "nevadaland.js:23 function"},
{(const void*)w11042, "nevadaland.js:103 floors"},
{(const void*)w11053, "nevadaland.js:143 function"},
{(const void*)w11125, "nevadasights.js:7 people3"},
{(const void*)w11255, "nevadasights.js:155 haybarn"},
{(const void*)w11373, "nevadalittles.js:131 jetwatchers"},
{(const void*)w11425, "nevadacity.js:7 people4"},
{(const void*)w11535, "africaplants.js:28 aloe"},
{(const void*)w11588, "africalittles.js:18 sackOf"},
{(const void*)f11705, "africaview.js:25 X"},
{(const void*)w11734, "africaview.js:48 function"},
{(const void*)w11812, "stalls.js:24 streetAll"},
{(const void*)w11928, "asiaview.js:55 thicket"},
{(const void*)w11962, "asiaview.js:192 farmer"},
{(const void*)w11993, "asiaview.js:268 function"},
{(const void*)w12238, "africaplaces.js:144 function"},
{(const void*)w12258, "africaplaces.js:166 function"},
{(const void*)w12351, "africa.js:72 dry"},
{(const void*)w12636, "floridaview.js:242 shower"},
{(const void*)w12684, "floridaview.js:293 function"},
{(const void*)w12812, "floridaplaces.js:222 canetrain"},
{(const void*)w12864, "floridaplaces.js:276 son"},
{(const void*)w12900, "floridacity.js:25 at"},
{(const void*)w12944, "florida.js:53 species"},
{(const void*)w13094, "moontown.js:36 campus"},
{(const void*)w13139, "moontown.js:85 swing"},
{(const void*)w13157, "moontown.js:107 ramp"},
{(const void*)w13160, "moontown.js:111 shed"},
{(const void*)w13164, "moontown.js:115 icecream"},
{(const void*)w13241, "mooncity.js:242 a"},
{(const void*)w13293, "moonlockview.js:118 css"},
{(const void*)w13437, "dreamview.js:188 function"},
{(const void*)w13478, "japankit.js:16 newyear"},
{(const void*)w13585, "japantokyo.js:155 quarter"},
{(const void*)w13687, "japanplaces.js:74 function"},
{(const void*)w13768, "japanlittles.js:72 fieldshrine"},
{(const void*)w13795, "japanlittles.js:97 koi"},
{(const void*)w13816, "japanlittles.js:119 ama"},
{(const void*)w13818, "japanlittles.js:121 netpile"},
{(const void*)w13847, "japanlittles.js:150 tunercars"},
{(const void*)w13909, "japan.js:55 species"},
{(const void*)w13937, "track.js:35 knot"},
{(const void*)w13949, "stamps.js:15 breathe"},
{(const void*)w13992, "stamps.js:57 function"},
{(const void*)w13996, "stamps.js:76 function"},
{(const void*)w14034, "earth.js:50 A_"},
{(const void*)w14111, "gallery.js:4 function"},
{(const void*)f14162, "rails.js:90 p"},
{(const void*)w14202, "sites.js:45 lorry"},
{(const void*)w14209, "sites.js:57 parasol"},
{(const void*)w14289, "sites.js:152 hall"},
{(const void*)w14310, "sites.js:206 build"},
{(const void*)f14505, "moon.js:98 grow3"},
{(const void*)w14632, "moon.js:167 function"},
{(const void*)w14659, "moon.js:204 repaint"},
{(const void*)w14665, "moon.js:214 function"},
{(const void*)w14738, "houses.js:8 function"},
{(const void*)w14739, "houses.js:8 function"},
{(const void*)w14755, "meet.js:1 chute"},
{(const void*)w14809, "cast.js:34 function"},
{(const void*)w14834, "skyline.js:10 function"},
{(const void*)f14893, "scene.js:98 f3"},
{(const void*)w14993, "scene.js:213 function"},
{(const void*)w15056, "scene.js:280 C6"},
{(const void*)w15109, "scene.js:341 function"},
{(const void*)w15214, "sky.js:63 function"},
{(const void*)w15222, "sky.js:75 bolt"},
{(const void*)w15307, "traffic.js:81 lid"},
{(const void*)w15338, "traffic.js:137 over"},
{(const void*)w15428, "traffic.js:293 function"},
{(const void*)w15552, "traffic.js:527 function"},
{(const void*)w15557, "traffic.js:538 lid2"},
{(const void*)w15585, "traffic.js:596 first"},
{(const void*)w15619, "traffic.js:645 back"},
{(const void*)w15649, "traffic.js:674 first"},
{(const void*)w15663, "eight.js:13 m"},
{(const void*)f15829, "young.js:632 c2"},
{(const void*)w15895, "street.js:356 bonnet"},
{(const void*)f15973, "icons.js:443 s2"},
{(const void*)w15989, "icons.js:638 bonnet"},
{(const void*)w16208, "hoods.js:108 draw"},
{(const void*)w16215, "out.js:6 function"},
{(const void*)w16241, "out.js:28 rod"},
{(const void*)w16247, "out.js:31 function"},
{(const void*)f16290, "maker.js:18 air"}, {(const void*)w16290, "maker.js:18 air"},
{(const void*)w16294, "maker.js:25 car3"},
{(const void*)f16392, "moonview.js:60 one9"},
{(const void*)w16496, "fall.js:10 draw"},
{(const void*)w16582, "view.js:75 function"},
{(const void*)w16620, "view.js:142 under_"},
{(const void*)w16708, "street.js:4 speaker2"},
{(const void*)w16908, "scene.js:152 helmOff"},
{(const void*)f16966, "scene.js:385 call_"},
{(const void*)w17005, "scene.js:572 piece"},
{(const void*)w17133, "ride.js:67 function"},
{(const void*)w17228, "profile.js:18 function"},
{(const void*)w17255, "garage.js:44 open"},
{(const void*)w17275, "garage.js:72 function"},
{(const void*)w17323, "crowd.js:130 alarm"},
{(const void*)f17388, "crowd.js:271 G17"},
{(const void*)w17434, "surroundlife.js:32 function"},
{(const void*)w17501, "surroundlife.js:102 function"},
{(const void*)w17511, "surroundlife.js:113 function"},
{(const void*)w17593, "surroundlife.js:199 function"},
{(const void*)w17638, "surround.js:37 function"},
{(const void*)w17816, "surround.js:229 function"},
{(const void*)w17945, "station.js:188 function"},
{(const void*)w17973, "station.js:240 function"},
{(const void*)w18077, "announcer.js:99 function"},
{(const void*)w18123, "stage.js:41 helps"},
{(const void*)w18221, "venue.js:71 function"},
{(const void*)w18240, "venue.js:107 function"},
{(const void*)w18447, "tour.js:207 function"},
{(const void*)w18538, "hello.js:43 lay"},
{(const void*)w18658, "story.js:86 only"},
{(const void*)w18681, "story.js:124 none"},
{(const void*)w18723, "story.js:210 act"},
{(const void*)w18757, "story.js:264 tease"},
{(const void*)w18869, "story.js:442 log"},
{(const void*)w18876, "story.js:462 function"},
{(const void*)w18946, "career.js:113 function"},
{(const void*)w19028, "career.js:312 feelAt"},
{(const void*)w19113, "career.js:490 function"},
{(const void*)w19143, "career.js:499 function"},
{(const void*)w19275, "career.js:639 finalPrice"},
{(const void*)w19287, "career.js:649 function"},
{(const void*)w19307, "career.js:706 lent"},
{(const void*)f19319, "career.js:824 f3"},
{(const void*)w19356, "career.js:963 function"},
{(const void*)w19428, "career.js:1016 function"},
{(const void*)w19544, "careerrun.js:85 function"},
{(const void*)w19552, "careerrun.js:102 result"},
{(const void*)w19590, "shoprudy.js:64 function"},
{(const void*)w19595, "shoprudy.js:66 function"},
{(const void*)w19777, "shopollie.js:84 function"},
{(const void*)w19826, "shopollie.js:125 things17"},
{(const void*)w20081, "shophome.js:134 function"},
{(const void*)w20127, "shopshed.js:35 half3"},
{(const void*)w20149, "shopshed.js:57 function"},
{(const void*)w20245, "shoppaint.js:5 on7"},
{(const void*)w20463, "shopsound.js:31 put7"},
{(const void*)w20587, "shop.js:112 function"},
{(const void*)w20737, "shopfilm.js:37 now"},
{(const void*)w20787, "firstplaces.js:55 function"},
{(const void*)w20893, "firstevening.js:77 turning"},
{(const void*)w20896, "firstevening.js:81 function"},
{(const void*)w20912, "firstevening.js:128 function"},
{(const void*)w20941, "firstevening.js:169 function"},
{(const void*)f20973, "firstevening.js:190 at15"},
{(const void*)w20996, "tin.js:51 function"},
{(const void*)w21029, "tin.js:104 function"},
{(const void*)w21159, "weekcard.js:105 live"},
{(const void*)w21206, "weekcard.js:137 dog"},
{(const void*)w21220, "weekcard.js:146 function"},
{(const void*)w21254, "weekcard.js:170 tint"},
{(const void*)w21331, "storyart.js:28 eye3"},
{(const void*)w21482, "storyart.js:128 back"},
{(const void*)w21518, "storyart.js:142 back"},
{(const void*)w21596, "storyart.js:188 function"},
{(const void*)w21609, "storyart.js:192 bracket"},
{(const void*)w21634, "storyart.js:200 live"},
{(const void*)w21695, "storyart.js:221 live"},
{(const void*)w21730, "storyart.js:246 pic"},
{(const void*)w21771, "storyview.js:62 answer"},
{(const void*)w21827, "careerview.js:105 function"},
{(const void*)w21870, "careerview.js:162 function"},
{(const void*)w22033, "main.js:90 function"},
{(const void*)w22110, "main.js:270 function"},
{(const void*)w22136, "main.js:288 function"},
{(const void*)w22181, "main.js:306 function"},
{(const void*)w22230, "main.js:374 groupOf"},
{(const void*)w22239, "main.js:375 function"},
{(const void*)w22264, "main.js:396 function"},
{(const void*)w22271, "main.js:402 function"},
{(const void*)w22409, "main.js:524 levelName"},
{(const void*)w22427, "main.js:529 runs"},
{(const void*)w22429, "main.js:529 close"},
{(const void*)w22445, "main.js:544 first2"},
{(const void*)w22477, "main.js:552 function"},
{(const void*)w22512, "main.js:596 pressed"},
{(const void*)endOf50, nullptr}};
extern const size_t PLACED50 = sizeof PLACES50 / sizeof(Place);
