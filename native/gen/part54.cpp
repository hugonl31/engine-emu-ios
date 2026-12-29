#include "game.hpp"
// Y 8313
double f94(Value b_7385, double y_7373, double m3_7370) { 
return (y_7373 - (num(b_7385) * m3_7370));
}
Value w94(const Call& c) { (void)c; const double y_7373 = num(c.fn->held_()[0]); const double m3_7370 = num(c.fn->held_()[1]); return Value(f94(c[0], y_7373, m3_7370)); }
// planted 8668
Value f126(Value K_7649, Value o_7650) { Globals& G = *now_; 
if (truthy(({ const Value t1426 = get(K_7649, NM(267), SITE(919)); !truthy(t1426) ? t1426 : Value(({ Value t1425 = get(K_7649, NM(267), SITE(920)); !equal(t1425, get(o_7650, NM(88), SITE(921))); })); }))) {
return undefined;
}
const Value t1427 = K_7649; needObject(t1427); Value world_7651 = get(t1427, NM(101), SITE(922)); Value land_7652 = get(t1427, NM(63), SITE(923)); Value PX_7653 = get(t1427, NM(268), SITE(924)); Value PY_7654 = get(t1427, NM(269), SITE(925)); Value f3_7655 = get(t1427, NM(166), SITE(926)); Value dz_7656 = get(t1427, NM(257), SITE(927)); double m3_7657 = (num(f3_7655) / num(add(get(o_7650, NM(88), SITE(928)), dz_7656))); Value G15_7658 = ({ const Value t1428 = get(o_7650, NM(270), SITE(929)); truthy(t1428) ? t1428 : Value(90.0); }); Value sd_7659 = ({ Value t1430 = get(world_7651, NM(86), SITE(930)); add(t1430, ({ const Value t1429 = get(o_7650, NM(179), SITE(931)); truthy(t1429) ? t1429 : Value(0.0); })); }); double x02_7660 = ({ Value t1435 = ({ Value t1433 = get(K_7649, NM(64), SITE(932)); add(t1433, Value((({ double t1432 = (num(get(get(K_7649, NM(212), SITE(933)), NM(0), SITE(934))) - 40.0); (t1432 - num(({ const Value t1431[] = {get(K_7649, NM(64), SITE(935)), get(o_7650, NM(88), SITE(936))}; call(PX_7653, undefined, t1431, uint32_t(2)); }))); }) / m3_7657))); }); (num(t1435) - num(({ const Value t1434 = get(o_7650, NM(271), SITE(937)); truthy(t1434) ? t1434 : Value(0.0); }))); }); Value x12_7661 = ({ Value t1440 = ({ Value t1438 = get(K_7649, NM(64), SITE(938)); add(t1438, Value((({ Value t1437 = add(get(K_7649, NM(272), SITE(939)), Value(40.0)); (num(t1437) - num(({ const Value t1436[] = {get(K_7649, NM(64), SITE(940)), get(o_7650, NM(88), SITE(941))}; call(PX_7653, undefined, t1436, uint32_t(2)); }))); }) / m3_7657))); }); add(t1440, ({ const Value t1439 = get(o_7650, NM(271), SITE(942)); truthy(t1439) ? t1439 : Value(0.0); })); });
{ Box* g_7662 = box(Value(std::floor((x02_7660 / num(G15_7658)))));
for (bool t1441 = false;; t1441 = true) { if (t1441) { g_7662 = box(g_7662->v); (g_7662->v = Value((num(g_7662->v) + 1.0)));
 } if (!less(Value((num(g_7662->v) * num(G15_7658))), x12_7661, 2)) break;
{
double A3_7663 = (num(g_7662->v) * num(G15_7658)); double mid6_7664 = (A3_7663 + (num(G15_7658) / 2.0));
if (truthy(({ const bool t1452 = ((({ Value t1444 = ({ const Value t1442[] = {sd_7659, Value(1650.0), g_7662->v}; call(G.hash_29, undefined, t1442, uint32_t(3)); }); less(t1444, ({ const Value t1443 = get(o_7650, NM(14), SITE(943)); !t1443.none() ? t1443 : Value(0.7); }), 1); }) && !truthy(({ Value t1446; t1446 = ({ const Value t1447 = o_7650; const Value t1448 = get(t1447, NM(273), SITE(944)); if (t1448.none()) goto L1445; ({ const Value t1449[] = {g_7662->v}; call(t1448, t1447, t1449, uint32_t(1)); }); }); L1445: t1446; }))) || less(({ const Value t1450 = world_7651; ({ const Value t1451[] = {Value(mid6_7664), Value(function(w127, "", 1, {o_7650}, 2))}; invoke(t1450, NM(274), SITE(945), t1451, uint32_t(2)); }); }), Value(0.8), 0)); t1452 ? Value(t1452) : get(K_7649, NM(106), SITE(946)); }))) {
continue;
}
if (truthy(({ const bool t1455 = !truthy(get(o_7650, NM(79), SITE(947))); !t1455 ? Value(t1455) : ({ const Value t1453 = get(K_7649, NM(183), SITE(948)); ({ const Value t1454[] = {Value(function(w128, "", 1, {Value(A3_7663), G15_7658}, 2))}; invoke(t1453, NM(8), SITE(949), t1454, uint32_t(1)); }); }); }))) {
continue;
}
double n3_7665 = std::floor(({ double t1457 = (num(G15_7658) - num(({ const Value t1456 = get(o_7650, NM(275), SITE(950)); !t1456.none() ? t1456 : Value(8.0); }))); (t1457 / num(get(o_7650, NM(276), SITE(951)))); })); Value l_7666 = Value(array()); Value y02_7667 = ({ const Value t1458 = land_7652; ({ const Value t1459[] = {Value(A3_7663), get(o_7650, NM(88), SITE(952))}; invoke(t1458, NM(6), SITE(953), t1459, uint32_t(2)); }); }); Value y12_7668 = ({ const Value t1460 = land_7652; ({ const Value t1461[] = {Value(mid6_7664), get(o_7650, NM(88), SITE(954))}; invoke(t1460, NM(6), SITE(955), t1461, uint32_t(2)); }); }); Value y2_7669 = ({ const Value t1462 = land_7652; ({ const Value t1463[] = {add(Value(A3_7663), G15_7658), get(o_7650, NM(88), SITE(956))}; invoke(t1462, NM(6), SITE(957), t1463, uint32_t(2)); }); });
{ double e_7672 = 0.0;
for (; (e_7672 < n3_7665); (e_7672 = (e_7672 + 1.0))) {
{
double X_7673 = ({ double t1467 = (A3_7663 + (num(({ const Value t1465 = get(o_7650, NM(275), SITE(958)); !t1465.none() ? t1465 : Value(8.0); })) / 2.0)); (t1467 + ({ double t1466 = (e_7672 + 0.5); (t1466 * num(get(o_7650, NM(276), SITE(959)))); })); }); Value x_7674 = ({ const Value t1468[] = {Value(X_7673), get(o_7650, NM(88), SITE(960))}; call(PX_7653, undefined, t1468, uint32_t(2)); });
if ((((less(x_7674, Value(({ double t1470 = (num(get(get(K_7649, NM(212), SITE(961)), NM(0), SITE(962))) - 30.0); (t1470 - (num(({ const Value t1469 = get(o_7650, NM(271), SITE(963)); truthy(t1469) ? t1469 : Value(12.0); })) * m3_7657)); })), 0) || less(x_7674, ({ Value t1472 = add(get(K_7649, NM(272), SITE(964)), Value(30.0)); add(t1472, Value((num(({ const Value t1471 = get(o_7650, NM(271), SITE(965)); truthy(t1471) ? t1471 : Value(12.0); })) * m3_7657))); }), 1)) || (less(get(o_7650, NM(88), SITE(966)), Value(100.0), 0) && !truthy(({ const Value t1473 = K_7649; ({ const Value t1474[] = {Value(X_7673), Value(26.0)}; invoke(t1473, NM(277), SITE(967), t1474, uint32_t(2)); }); })))) || less(({ const Value t1475 = land_7652; ({ const Value t1476[] = {Value(X_7673), get(o_7650, NM(88), SITE(968))}; invoke(t1475, NM(278), SITE(969), t1476, uint32_t(2)); }); }), Value(1.5), 1))) {
continue;
}
double u_7675 = ((X_7673 - A3_7663) / num(G15_7658)); Value H6_7676 = ((u_7675 < 0.5) ? ({ const Value t1477[] = {y02_7667, y12_7668, Value((u_7675 * 2.0))}; call(G.mix_26, undefined, t1477, uint32_t(3)); }) : ({ const Value t1478[] = {y12_7668, y2_7669, Value(((u_7675 * 2.0) - 1.0))}; call(G.mix_26, undefined, t1478, uint32_t(3)); }));
(void)({ const Value t1479 = l_7666; ({ const Value t1480[] = {made(SHAPE(19), {x_7674, add(({ const Value t1481[] = {H6_7676, get(o_7650, NM(88), SITE(970))}; call(PY_7654, undefined, t1481, uint32_t(2)); }), Value(1.5)), Value(X_7673), Value(e_7672), ({ const Value t1482[] = {sd_7659, g_7662->v, Value(e_7672)}; call(G.hash_29, undefined, t1482, uint32_t(3)); })})}; invoke(t1479, NM(5), SITE(971), t1480, uint32_t(1)); }); });
}
} }
if (truthy(lengthOf(l_7666, SITE(972)))) {
(void)({ const Value t1483 = o_7650; ({ const Value t1484[] = {K_7649, l_7666, made(SHAPE(20), {Value(m3_7657), get(o_7650, NM(88), SITE(973)), g_7662->v, Value(function(w129, "r", 1, {sd_7659, Value(reinterpret_cast<uint64_t>(g_7662), 0)}, 2)), ({ const Value t1485 = K_7649; ({ const Value t1486[] = {({ const Value t1487 = K_7649; ({ const Value t1488[] = {get(K_7649, NM(204), SITE(974)), get(get(K_7649, NM(154), SITE(975)), NM(246), SITE(976)), ({ const Value t1489 = K_7649; ({ const Value t1490[] = {get(o_7650, NM(88), SITE(977))}; invoke(t1489, NM(264), SITE(978), t1490, uint32_t(1)); }); })}; invoke(t1487, NM(199), SITE(979), t1488, uint32_t(3)); }); }), Value(0.5)}; invoke(t1485, NM(198), SITE(980), t1486, uint32_t(2)); }); }), Value(function(w130, "fill", 1, {K_7649, o_7650}, 2))})}; invoke(t1483, NM(279), SITE(981), t1484, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// ruffle 9344
Value f144(Value K_7815, double a2_7816) { Globals& G = *now_; if (missing(a2_7816)) a2_7816 = 1.0; 
const Value t1721 = K_7815; needObject(t1721); Value c2_7817 = get(t1721, NM(110), SITE(1158)); Value css11_7818 = get(t1721, NM(198), SITE(1159)); Value mixc14_7819 = get(t1721, NM(199), SITE(1160)); Value L3_7820 = get(t1721, NM(154), SITE(1161)); Value here3_7821 = get(t1721, NM(102), SITE(1162)); Value r_7822 = ({ const Value t1722[] = {K_7815}; call(G.roughOf_337, undefined, t1722, uint32_t(1)); });
if (less(r_7822, Value(0.03), 0)) {
return undefined;
}
(void)({ const Value t1726 = ({ const Value t1723[] = {({ const Value t1724[] = {({ const Value t1725[] = {get(L3_7820, NM(38), SITE(1163)), get(L3_7820, NM(246), SITE(1164)), Value((0.55 * num(get(here3_7821, NM(171), SITE(1165)))))}; call(mixc14_7819, undefined, t1725, uint32_t(3)); }), get(L3_7820, NM(63), SITE(1166)), Value(0.22)}; call(mixc14_7819, undefined, t1724, uint32_t(3)); }), Value(((0.42 * num(r_7822)) * a2_7816))}; call(css11_7818, undefined, t1723, uint32_t(2)); }); set(c2_7817, NM(49), t1726, SITE(1167)); t1726; });
(void)({ const Value t1727 = c2_7817; invoke(t1727, NM(143), SITE(1168), nullptr, uint32_t(0)); });
return undefined;
}
// hold 9350
Value f145(Value K_7823, Value H6_7824, Value far6_7825, Value y02_7826, double keep4_7827, Value own8_7828, Value id_7829) { Globals& G = *now_; 
if ((keep4_7827 <= 0.04)) {
return undefined;
}
const Value t1728 = K_7823; needObject(t1728); Value c2_7830 = get(t1728, NM(110), SITE(1169)); Value css11_7831 = get(t1728, NM(198), SITE(1170)); Value mixc14_7832 = get(t1728, NM(199), SITE(1171)); Value L3_7833 = get(t1728, NM(154), SITE(1172)); Value PY_7834 = get(t1728, NM(269), SITE(1173)); Value box10_7835 = get(t1728, NM(212), SITE(1174)); Value right_7836 = get(t1728, NM(272), SITE(1175)); Value f3_7837 = get(t1728, NM(166), SITE(1176)); Value dz_7838 = get(t1728, NM(257), SITE(1177)); Value time_7839 = get(t1728, NM(105), SITE(1178)); Value land_7840 = get(t1728, NM(63), SITE(1179)); Value rough_7841 = ({ const Value t1729[] = {K_7823}; call(G.roughOf_337, undefined, t1729, uint32_t(1)); });
for (Walk t1730(get(land_7840, NM(303), SITE(1180))); t1730.next();) { Value R3_7842 = t1730.now();
{
if (((!truthy(R3_7842) || ({ Value t1731 = get(R3_7842, NM(88), SITE(1181)); less(t1731, Value((num(far6_7825) * 1.02)), 2); })) || less(get(R3_7842, NM(88), SITE(1182)), Value(16000.0), 1))) {
continue;
}
double base9_7843 = (2.0 * num(({ const Value t1732[] = {H6_7824, get(R3_7842, NM(88), SITE(1183))}; call(PY_7834, undefined, t1732, uint32_t(2)); }))); double grow3_7844 = (1.0 + (0.5 * num(rough_7841))); double shake_7845 = (num(rough_7841) * 1.6);
(void)({ const Value t1733 = c2_7830; invoke(t1733, NM(141), SITE(1184), nullptr, uint32_t(0)); });
(void)({ const Value t1734 = c2_7830; ({ const Value t1735[] = {Value((num(get(box10_7835, NM(0), SITE(1185))) - 4.0)), Value((num(y02_7826) - 2.0))}; invoke(t1734, NM(148), SITE(1186), t1735, uint32_t(2)); }); });
{ double i_7846 = 0.0;
for (; ({ double t1737 = i_7846; less(Value(t1737), get(R3_7842, NM(155), SITE(1187)), 0); }); (i_7846 = (i_7846 + 1.0))) {
{
Value x_7847 = ({ Value t1739 = get(R3_7842, NM(304), SITE(1188)); add(t1739, Value(({ double t1738 = i_7846; (t1738 * num(get(R3_7842, NM(305), SITE(1189)))); }))); }); double y_7848 = ({ double t1742 = (base9_7843 - num(({ Value t1740 = get(R3_7842, NM(207), SITE(1190)); element(t1740, i_7846); }))); (t1742 + (truthy(get(R3_7842, NM(229), SITE(1193))) ? ({ double t1741 = (num(get(R3_7842, NM(229), SITE(1191))) * num(f3_7837)); (t1741 / num(add(get(R3_7842, NM(88), SITE(1192)), dz_7838))); }) : 0.0)); });
(void)({ const Value t1743 = c2_7830; ({ const Value t1744[] = {x_7847, Value(({ double t1749 = (num(y02_7826) - 2.0); Jmax(t1749, num(({ Value t1748 = add(y02_7826, Value(((y_7848 - num(y02_7826)) * grow3_7844))); add(t1748, Value((truthy(shake_7845) ? (shake_7845 * num(({ const Value t1745[] = {id_7829, Value(3111.0), Value(({ double t1747 = (num(({ Value t1746 = get(R3_7842, NM(306), SITE(1194)); add(t1746, Value(i_7846)); })) * 1.7); (t1747 + (num(time_7839) * 0.8)); }))}; call(G.noise_30, undefined, t1745, uint32_t(3)); }))) : 0.0))); }))); }))}; invoke(t1743, NM(147), SITE(1195), t1744, uint32_t(2)); }); });
}
} }
(void)({ const Value t1750 = c2_7830; ({ const Value t1751[] = {add(right_7836, Value(4.0)), Value((num(y02_7826) - 2.0))}; invoke(t1750, NM(147), SITE(1196), t1751, uint32_t(2)); }); });
(void)({ const Value t1752 = c2_7830; invoke(t1752, NM(146), SITE(1197), nullptr, uint32_t(0)); });
(void)({ const Value t1756 = ({ const Value t1753[] = {({ const Value t1754[] = {get(R3_7842, NM(156), SITE(1198)), ({ const Value t1755[] = {get(L3_7833, NM(63), SITE(1199)), own8_7828, get(L3_7833, NM(231), SITE(1200))}; call(mixc14_7832, undefined, t1755, uint32_t(3)); }), Value(0.3)}; call(mixc14_7832, undefined, t1754, uint32_t(3)); }), Value(keep4_7827)}; call(css11_7831, undefined, t1753, uint32_t(2)); }); set(c2_7830, NM(49), t1756, SITE(1201)); t1756; });
(void)({ const Value t1757 = c2_7830; invoke(t1757, NM(143), SITE(1202), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// narrow 10609
Value f190(Value P14_8226, double a2_8227, double w_8228, double h4_8229, Value q2_8230, double i_8231, Value m3_8232) { 
double R3_8233 = Jmin((w_8228 * 0.85), 8.0);
(void)({ const Value t2532 = P14_8226; ({ const Value t2533[] = {Value(a2_8227), Value((-2.0)), Value(w_8228), Value((h4_8229 + 2.0)), q2_8230}; invoke(t2532, NM(212), SITE(1666), t2533, uint32_t(5)); }); });
double k_8235 = double(i32((num(f191(1.0, i_8231)) * 3.0)) | i32(0.0));
if ((k_8235 == 0.0)) {
(void)({ const Value t2534 = P14_8226; ({ const Value t2535[] = {Value(a2_8227), Value((h4_8229 - 0.1)), Value(w_8228), Value(0.1), Value(R3_8233), q2_8230, listed({Value(106.0), Value(78.0), Value(70.0)}), Value(0.25)}; invoke(t2534, NM(221), SITE(1667), t2535, uint32_t(8)); }); });
} else {
if ((k_8235 == 1.0)) {
{
(void)({ const Value t2536 = P14_8226; ({ const Value t2537[] = {listed({listed({Value(a2_8227), Value(h4_8229)}), listed({Value(a2_8227), Value((h4_8229 + (R3_8233 * 0.3)))}), listed({Value((a2_8227 + (w_8228 * 0.16))), Value((h4_8229 + (R3_8233 * 0.3)))}), listed({Value((a2_8227 + (w_8228 * 0.16))), Value((h4_8229 + (R3_8233 * 0.66)))}), listed({Value((a2_8227 + (w_8228 * 0.34))), Value((h4_8229 + (R3_8233 * 0.66)))}), listed({Value((a2_8227 + (w_8228 * 0.34))), Value((h4_8229 + R3_8233))}), listed({Value((a2_8227 + (w_8228 * 0.66))), Value((h4_8229 + R3_8233))}), listed({Value((a2_8227 + (w_8228 * 0.66))), Value((h4_8229 + (R3_8233 * 0.66)))}), listed({Value((a2_8227 + (w_8228 * 0.84))), Value((h4_8229 + (R3_8233 * 0.66)))}), listed({Value((a2_8227 + (w_8228 * 0.84))), Value((h4_8229 + (R3_8233 * 0.3)))}), listed({Value((a2_8227 + w_8228)), Value((h4_8229 + (R3_8233 * 0.3)))}), listed({Value((a2_8227 + w_8228)), Value(h4_8229)})}), q2_8230}; invoke(t2536, NM(211), SITE(1668), t2537, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t2538 = P14_8226; ({ const Value t2539[] = {listed({listed({Value((a2_8227 - 0.2)), Value((h4_8229 - 0.1))}), listed({Value((a2_8227 + (w_8228 * 0.12))), Value((h4_8229 + (R3_8233 * 0.9)))}), listed({Value((a2_8227 + (w_8228 * 0.88))), Value((h4_8229 + (R3_8233 * 0.9)))}), listed({Value(((a2_8227 + w_8228) + 0.2)), Value((h4_8229 - 0.1))})}), ({ const Value t2540 = P14_8226; ({ const Value t2541[] = {listed({Value(98.0), Value(84.0), Value(82.0)})}; invoke(t2540, NM(217), SITE(1669), t2541, uint32_t(1)); }); })}; invoke(t2538, NM(211), SITE(1670), t2539, uint32_t(2)); }); });
if (less(m3_8232, Value(1.2), 1)) {
{ double e_8240 = 0.0; double l_8241 = ((w_8228 > 9.5) ? 3.0 : 2.0);
for (; (e_8240 < l_8241); (e_8240 = (e_8240 + 1.0))) {
{
double u_8242 = ((a2_8227 + ((w_8228 * (e_8240 + 1.0)) / (l_8241 + 1.0))) - 0.85);
(void)({ const Value t2543 = P14_8226; ({ const Value t2544[] = {Value(u_8242), Value((h4_8229 + 1.0)), Value(1.7), Value(2.1), q2_8230}; invoke(t2543, NM(212), SITE(1671), t2544, uint32_t(5)); }); });
(void)({ const Value t2545 = P14_8226; ({ const Value t2546[] = {listed({listed({Value((u_8242 - 0.2)), Value((h4_8229 + 3.1))}), listed({Value((u_8242 + 0.2)), Value((h4_8229 + 3.7))}), listed({Value((u_8242 + 1.5)), Value((h4_8229 + 3.7))}), listed({Value((u_8242 + 1.9)), Value((h4_8229 + 3.1))})}), ({ const Value t2547 = P14_8226; ({ const Value t2548[] = {listed({Value(98.0), Value(84.0), Value(82.0)})}; invoke(t2547, NM(217), SITE(1672), t2548, uint32_t(1)); }); })}; invoke(t2545, NM(211), SITE(1673), t2546, uint32_t(2)); }); });
(void)({ const Value t2549 = P14_8226; ({ const Value t2550[] = {Value((u_8242 + 0.4)), Value((h4_8229 + 1.35)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.9), Value(1.4), Value(((i_8231 * 5.0) + e_8240)), (less(m3_8232, Value(3.0), 1) ? made(SHAPE(27), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t2549, NM(222), SITE(1674), t2550, uint32_t(10)); }); });
}
} }
}
}
}
}
if (((k_8235 < 2.0) && less(m3_8232, Value(1.2), 1))) {
{
(void)({ const Value t2551 = P14_8226; ({ const Value t2552[] = {Value(((a2_8227 + (w_8228 / 2.0)) - 0.5)), Value((h4_8229 + (R3_8233 * 0.3))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.5), Value(((i_8231 * 5.0) + 9.0)), (less(m3_8232, Value(3.0), 1) ? made(SHAPE(27), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t2551, NM(222), SITE(1675), t2552, uint32_t(10)); }); });
if ((w_8228 > 7.5)) {
(void)({ const Value t2553 = P14_8226; ({ const Value t2554[] = {Value(((a2_8227 + (w_8228 * 0.27)) - 0.4)), Value((h4_8229 + 0.55)), Value(2.0), Value(1.0), Value((w_8228 * 0.46)), Value(0.0), Value(0.8), Value(1.2), Value(((i_8231 * 5.0) + 11.0)), (less(m3_8232, Value(3.0), 1) ? made(SHAPE(27), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t2553, NM(222), SITE(1676), t2554, uint32_t(10)); }); });
}
}
}
double fl_8236 = Jmax(3.0, Jround(((h4_8229 - 3.4) / 3.0))); double n3_8237 = Jmax(2.0, Jround((w_8228 / 2.6))); double up6_8238 = ((h4_8229 - 4.4) / (fl_8236 - 1.0));
(void)({ const Value t2555 = P14_8226; ({ const Value t2556[] = {Value((a2_8227 + (w_8228 * 0.14))), Value(4.5), Value(n3_8237), Value((fl_8236 - 1.0)), Value((((w_8228 * 0.74) / (n3_8237 - 0.28)) * 0.98)), Value(up6_8238), Value((((w_8228 * 0.74) / n3_8237) * 0.52)), Value(1.7), Value(((i_8231 * 7.0) + 3.0)), (less(m3_8232, Value(3.0), 1) ? made(SHAPE(27), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t2555, NM(222), SITE(1677), t2556, uint32_t(10)); }); });
return undefined;
}
// made4 17390
Value f380(Value s2_9388, Box* find2_8891, Box* here3_8890, Box* journeys9_8861, Box* JOURNEYS_8855, Box* seed2_8851, Box* N8_8869, Box* chapters_8863, Box* build8_8887) { 
Value c2_9389 = f368(s2_9388, here3_8890, journeys9_8861, JOURNEYS_8855, seed2_8851, N8_8869, chapters_8863, build8_8887); Value l_9390 = get(c2_9389, NM(443), SITE(3200)); double x_9391 = (num(s2_9388) - num(get(c2_9389, NM(78), SITE(3201))));
double i_9392 = (num(lengthOf(l_9390, SITE(3202))) - 1.0);
while (((i_9392 > 0.0) && less(get(element(l_9390, i_9392), NM(0), SITE(3203)), Value(x_9391), 1))) {
(i_9392 = (i_9392 - 1.0));
}
return ({ const Value t4955 = get(element(l_9390, i_9392), NM(20), SITE(3204)); truthy(t4955) ? t4955 : (equal(get(element(l_9390, i_9392), NM(18), SITE(3205)), TX(187)) ? TX(187) : TX(6)); });
}
Value w380(const Call& c) { (void)c; Box* find2_8891 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_8890 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_8861 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_8855 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_8851 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_8869 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_8863 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build8_8887 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f380(c[0], find2_8891, here3_8890, journeys9_8861, JOURNEYS_8855, seed2_8851, N8_8869, chapters_8863, build8_8887)); }
// orbit 17528
Value w413(const Call& c) { Globals& G = *now_; (void)c;   const double d_9494 = num(c.fn->held_()[0]);  const Value t5064 = listOf(c[0]); Value l0_9513 = element(t5064, 0.0); Value n3_9514 = element(t5064, 1.0); Value a2_9515 = element(t5064, 2.0); Value k_9516 = element(t5064, 3.0); Value w_9517 = element(t5064, 4.0); Value i_9518 = element(t5064, 5.0); Value N8_9519 = element(t5064, 6.0); 
double M_2_9520 = f412(Value((num(add(l0_9513, Value((num(n3_9514) * d_9494)))) - num(w_9517)))); double v_9521 = ({ double t5066 = ({ double t5065 = f412(add(l0_9513, Value((num(n3_9514) * d_9494)))); (t5065 + ((2.0 * num(k_9516)) * std::sin(M_2_9520))); }); (t5066 + (((1.25 * num(k_9516)) * num(k_9516)) * std::sin((2.0 * M_2_9520)))); }); double r_9522 = ({ double t5067 = (num(a2_9515) * (1.0 - (num(k_9516) * num(k_9516)))); (t5067 / (1.0 + (num(k_9516) * std::cos((v_9521 - (num(w_9517) * G.RAD2_540)))))); });
return listed({Value((r_9522 * std::cos(v_9521))), Value((r_9522 * std::sin(v_9521))), Value(({ double t5068 = (r_9522 * std::sin((num(i_9518) * G.RAD2_540))); (t5068 * std::sin((v_9521 - (num(N8_9519) * G.RAD2_540)))); })), Value(r_9522)});
}
// function 22516
Value w493(const Call& c) { (void)c;   const bool big3_10252 = truthy(c.fn->held_()[0]); const Value l_10300 = c.fn->held_()[1]; const double w_10246 = num(c.fn->held_()[2]); const Value line8_10249 = c.fn->held_()[3]; const Value c2_10239 = c.fn->held_()[4]; const Value cols_10301 = c.fn->held_()[5];   
if (big3_10252) {
{
(void)f491(({ const Value t7011 = l_10300; ({ const Value t7012[] = {Value(function(w494, "", 1, {}, 2))}; invoke(t7011, NM(4), SITE(4784), t7012, uint32_t(1)); }); }), (1.3 * w_10246), 0.0, c2_10239);
(void)({ const Value t7013 = line8_10249; set(c2_10239, NM(49), t7013, SITE(4785)); t7013; });
(void)({ const Value t7014 = c2_10239; invoke(t7014, NM(143), SITE(4786), nullptr, uint32_t(0)); });
}
}
for (Walk t7015(cols_10301); t7015.next();) { Value q2_10316 = t7015.now();
{
(void)f491(({ const Value t7016 = l_10300; ({ const Value t7017[] = {Value(function(w495, "", 1, {q2_10316}, 2))}; invoke(t7016, NM(4), SITE(4787), t7017, uint32_t(1)); }); }), 0.0, (1.1 * w_10246), c2_10239);
(void)({ const Value t7018 = q2_10316; set(c2_10239, NM(49), t7018, SITE(4788)); t7018; });
(void)({ const Value t7019 = c2_10239; invoke(t7019, NM(143), SITE(4789), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// banana 22929
Value w529(const Call& c) { (void)c;   const Value tint4_10392 = c.fn->held_()[0]; const Value c2_10389 = c.fn->held_()[1]; const Value x_10400 = c.fn->held_()[2]; const Value y_10401 = c.fn->held_()[3];   
(void)({ const Value t7409 = ({ const Value t7408[] = {TX(344)}; call(tint4_10392, undefined, t7408, uint32_t(1)); }); set(c2_10389, NM(140), t7409, SITE(5040)); t7409; });
(void)({ const double t7410 = 0.04; set(c2_10389, NM(144), Value(t7410), SITE(5041)); t7410; });
(void)({ const Value t7411 = c2_10389; invoke(t7411, NM(141), SITE(5042), nullptr, uint32_t(0)); });
(void)({ const Value t7412 = c2_10389; ({ const Value t7413[] = {add(x_10400, Value(0.02)), add(y_10401, Value(0.1)), Value(0.1), Value((-2.2)), Value((-0.6))}; invoke(t7412, NM(158), SITE(5043), t7413, uint32_t(5)); }); });
(void)({ const Value t7414 = c2_10389; invoke(t7414, NM(145), SITE(5044), nullptr, uint32_t(0)); });
return undefined;
}
// hat 23101
Value w577(const Call& c) { (void)c;   const Value area5_10395 = c.fn->held_()[0]; const Value x_10400 = c.fn->held_()[1]; const Value y_10401 = c.fn->held_()[2]; const Value tint4_10392 = c.fn->held_()[3]; const Value o_10398 = c.fn->held_()[4];   
return ({ const Value t7595[] = {listed({listed({Value((num(x_10400) - 0.1)), add(y_10401, Value(0.02))}), listed({add(x_10400, Value(0.16)), add(y_10401, Value(0.02))}), listed({add(x_10400, Value(0.1)), Value((num(y_10401) - 0.1))}), listed({Value((num(x_10400) - 0.04)), Value((num(y_10401) - 0.1))})}), ({ const Value t7596[] = {({ const Value t7597 = get(o_10398, NM(131), SITE(5072)); truthy(t7597) ? t7597 : TX(353); })}; call(tint4_10392, undefined, t7596, uint32_t(1)); })}; call(area5_10395, undefined, t7595, uint32_t(2)); });
}
// draw 25201
Value w667(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_11013 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_11018 = num(c.fn->held_()[1]);  Value col_11033 = c[0]; Value w_11034 = c[1]; 
(void)({ const Value t10123 = col_11033; set(c2_11013->v, NM(140), t10123, SITE(6523)); t10123; });
(void)({ Value t10126 = c2_11013->v; ({ const Value t10125 = ({ const Value t10124[] = {w_11034, Value((0.6 / m3_11018))}; call(G.max4_783, undefined, t10124, uint32_t(2)); }); set(t10126, NM(144), t10125, SITE(6524)); t10125; }); });
(void)({ const Value t10127 = c2_11013->v; invoke(t10127, NM(145), SITE(6525), nullptr, uint32_t(0)); });
return undefined;
}
// set7 26641
Value f715(Value q2_11491, Value me_11493, Value mid6_11484) { Globals& G = *now_; 
(void)({ const Value t11580 = get(q2_11491, NM(64), SITE(7431)); set(me_11493, NM(0), t11580, SITE(7432)); t11580; });
(void)({ const Value t11582 = ({ const Value t11581[] = {Value((num(get(q2_11491, NM(64), SITE(7433))) - num(mid6_11484))), get(q2_11491, NM(834), SITE(7434))}; call(G.lat_868, undefined, t11581, uint32_t(2)); }); set(me_11493, NM(33), t11582, SITE(7435)); t11582; });
Value a2_11500 = ({ Value t11586 = get(q2_11491, NM(576), SITE(7436)); add(t11586, (({ Value t11585 = ({ const Value t11584[] = {Value((num(get(q2_11491, NM(64), SITE(7439))) - num(mid6_11484)))}; call(G.abs4_855, undefined, t11584, uint32_t(1)); }); less(t11585, Value((num(get(G.STOP_554, NM(484), SITE(7440))) - 2.0)), 1); }) ? ({ const Value t11583[] = {Value((num(get(q2_11491, NM(64), SITE(7437))) - num(mid6_11484))), get(q2_11491, NM(834), SITE(7438))}; call(G.slope_872, undefined, t11583, uint32_t(2)); }) : Value(0.0))); });
(void)({ const Value t11588 = ({ const Value t11587[] = {a2_11500}; call(G.cos5_857, undefined, t11587, uint32_t(1)); }); set(me_11493, NM(110), t11588, SITE(7441)); t11588; });
(void)({ const Value t11590 = ({ const Value t11589[] = {a2_11500}; call(G.sin5_856, undefined, t11589, uint32_t(1)); }); set(me_11493, NM(64), t11590, SITE(7442)); t11590; });
return undefined;
}
// function 28148
Value w802(const Call& c) { (void)c;   const Value c2_11966 = c.fn->held_()[0];   
return ({ const Value t12795 = c2_11966; invoke(t12795, NM(143), SITE(8229), nullptr, uint32_t(0)); });
}
// function 29730
Value w1029(const Call& c) { (void)c;   const Value S37_12612 = c.fn->held_()[0];   
return ({ const Value t15800 = S37_12612; ({ const Value t15801[] = {({ const Value t15802 = S37_12612; ({ const Value t15803[] = {TX(680), TX(670), TX(16), TX(662)}; invoke(t15802, NM(901), SITE(10124), t15803, uint32_t(4)); }); }), TX(35)}; invoke(t15800, NM(902), SITE(10125), t15801, uint32_t(2)); }); });
}
// function 30271
static Sleeper g1100(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12778 = c[0]; 
Value b_12779 = ({ const Value t17010 = S37_12778; ({ const Value t17011[] = {TX(921), add(get(S37_12778, NM(0), SITE(10916)), Value(0.5)), get(S37_12778, NM(88), SITE(10917))}; invoke(t17010, NM(909), SITE(10918), t17011, uint32_t(3)); }); }); Value l_12780 = ({ const Value t17012 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t17013[] = {Value(function(w1101, "", 1, {S37_12778}, 2))}; invoke(t17012, NM(41), SITE(10919), t17013, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17014 = S37_12778; ({ Arr* t17015 = array(1); spread(t17015, ({ const Value t17016 = l_12780; ({ const Value t17017[] = {Value(function(w1102, "", 2, {S37_12778}, 2))}; invoke(t17016, NM(41), SITE(10920), t17017, uint32_t(1)); }); })); const Value t17015r = invoke(t17014, NM(240), SITE(10921), t17015->a, uint32_t(t17015->n)); keep(t17015); t17015r; }); })});
(void)({ const Value t17018 = S37_12778; ({ const Value t17019[] = {TX(958), Value((-14.0)), b_12779}; invoke(t17018, NM(884), SITE(10922), t17019, uint32_t(3)); }); });
(void)({ const double t17020 = 1.0; set(b_12779, NM(927), Value(t17020), SITE(10923)); t17020; });
{ double i_12785 = 0.0;
for (; (i_12785 < 4.0); (i_12785 = (i_12785 + 1.0))) {
{
(void)({ const Value t17022 = l_12780; ({ const Value t17023[] = {Value(function(w1103, "", 1, {S37_12778}, 2))}; invoke(t17022, NM(12), SITE(10924), t17023, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17024 = S37_12778; ({ const Value t17025[] = {Value(3.0)}; invoke(t17024, NM(837), SITE(10925), t17025, uint32_t(1)); }); })});
}
} }
Value a2_12781 = ({ const Value t17026 = S37_12778; ({ const Value t17027[] = {TX(898), (equal(get(get(S37_12778, NM(911), SITE(10926)), NM(9), SITE(10927)), TX(18)) ? TX(32) : TX(678))}; invoke(t17026, NM(902), SITE(10928), t17027, uint32_t(2)); }); });
(void)({ const Value t17028 = TX(617); set(a2_12781, NM(10), t17028, SITE(10929)); t17028; });
(void)({ const Value t17029 = S37_12778; ({ const Value t17030[] = {TX(1044), Value((-14.0)), a2_12781}; invoke(t17029, NM(884), SITE(10930), t17030, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17031 = S37_12778; ({ const Value t17032[] = {({ const Value t17033 = a2_12781; ({ const Value t17034[] = {add(get(S37_12778, NM(0), SITE(10931)), Value(1.4)), get(S37_12778, NM(88), SITE(10932)), made(SHAPE(185), {Value(true)})}; invoke(t17033, NM(900), SITE(10933), t17034, uint32_t(3)); }); }), ({ const Value t17035 = Value(function(w1104, "", 0, {S37_12778, l_12780}, 0)); call(t17035, undefined, nullptr, uint32_t(0)); })}; invoke(t17031, NM(240), SITE(10934), t17032, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17036 = a2_12781; ({ const Value t17037[] = {TX(753), Value(2.0)}; invoke(t17036, NM(904), SITE(10935), t17037, uint32_t(2)); }); })});
(void)({ const double t17038 = 0.0; set(b_12779, NM(927), Value(t17038), SITE(10936)); t17038; });
(void)(co_await Each{({ const Value t17039 = a2_12781; ({ const Value t17040[] = {TX(618), Value(4.0)}; invoke(t17039, NM(904), SITE(10937), t17040, uint32_t(2)); }); })});
(void)({ const bool t17041 = true; set(b_12779, NM(910), Value(t17041), SITE(10938)); t17041; });
(void)(co_await Each{({ const Value t17042 = a2_12781; invoke(t17042, NM(906), SITE(10939), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1100(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1100(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30379
Value w1124(const Call& c) { (void)c;   const Value outside5_12800 = c.fn->held_()[0];   
return get(outside5_12800, NM(840), SITE(11116));
}
// function 31463
static Sleeper g1240(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13106 = c[0]; 
Value o_13107 = ({ const Value t19424 = S37_13106; ({ const Value t19425[] = {TX(675), TX(35)}; invoke(t19424, NM(902), SITE(12535), t19425, uint32_t(2)); }); }); Value d_13108 = ({ const Value t19426 = S37_13106; ({ const Value t19427[] = {({ const Value t19428[] = {S37_13106}; call(G.breed_990, undefined, t19428, uint32_t(1)); }), o_13107, made(SHAPE(178), {Value(false)})}; invoke(t19426, NM(903), SITE(12536), t19427, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19429 = o_13107; ({ const Value t19430[] = {Value((num(get(S37_13106, NM(0), SITE(12537))) - 2.0)), get(S37_13106, NM(88), SITE(12538))}; invoke(t19429, NM(900), SITE(12539), t19430, uint32_t(2)); }); })});
(void)({ const bool t19431 = true; set(d_13108, NM(905), Value(t19431), SITE(12540)); t19431; });
(void)({ const Value t19432 = TX(753); set(o_13107, NM(95), t19432, SITE(12541)); t19432; });
{ double i_13109 = 0.0;
for (; (i_13109 < 4.0); (i_13109 = (i_13109 + 1.0))) {
{
(void)(co_await Each{({ const Value t19434 = d_13108; ({ const Value t19435[] = {({ Value t19438 = get(S37_13106, NM(0), SITE(12542)); add(t19438, ({ const Value t19436 = S37_13106; ({ const Value t19437[] = {Value((-3.0)), Value(4.0)}; invoke(t19436, NM(97), SITE(12543), t19437, uint32_t(2)); }); })); }), ({ Value t19441 = get(S37_13106, NM(88), SITE(12544)); add(t19441, ({ const Value t19439 = S37_13106; ({ const Value t19440[] = {Value((-0.3)), Value(0.3)}; invoke(t19439, NM(97), SITE(12545), t19440, uint32_t(2)); }); })); }), made(SHAPE(175), {({ const Value t19442 = S37_13106; ({ const Value t19443[] = {Value(2.5), Value(5.0)}; invoke(t19442, NM(97), SITE(12546), t19443, uint32_t(2)); }); })})}; invoke(t19434, NM(900), SITE(12547), t19435, uint32_t(3)); }); })});
if (truthy(({ const Value t19444 = S37_13106; ({ const Value t19445[] = {Value(0.5)}; invoke(t19444, NM(584), SITE(12548), t19445, uint32_t(1)); }); }))) {
(void)({ const Value t19446[] = {S37_13106, d_13108, Value((-17.0))}; call(G.bark_991, undefined, t19446, uint32_t(3)); });
}
(void)(co_await Each{({ const Value t19447[] = {S37_13106, d_13108, Value(1.0)}; call(G.sniff_5737, undefined, t19447, uint32_t(3)); })});
(void)({ const bool t19448 = true; set(d_13108, NM(905), Value(t19448), SITE(12549)); t19448; });
}
} }
(void)({ const Value t19449 = S37_13106; ({ const Value t19450[] = {TX(1211), Value((-20.0)), o_13107}; invoke(t19449, NM(884), SITE(12550), t19450, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19451 = o_13107; ({ const Value t19452[] = {TX(780), Value(1.4)}; invoke(t19451, NM(904), SITE(12551), t19452, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19453 = d_13108; ({ const Value t19454[] = {add(get(o_13107, NM(0), SITE(12552)), Value(0.7)), Value((num(get(S37_13106, NM(88), SITE(12553))) - 0.1)), made(SHAPE(175), {Value(5.0)})}; invoke(t19453, NM(900), SITE(12554), t19454, uint32_t(3)); }); })});
(void)({ const bool t19455 = false; set(d_13108, NM(905), Value(t19455), SITE(12555)); t19455; });
(void)(co_await Each{({ const Value t19456 = o_13107; ({ const Value t19457[] = {TX(1107), Value(1.4)}; invoke(t19456, NM(904), SITE(12556), t19457, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19458 = o_13107; ({ const Value t19459[] = {Value((-1.0))}; invoke(t19458, NM(906), SITE(12557), t19459, uint32_t(1)); }); })});
co_return undefined;
}
Value w1240(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1240(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31625
static Sleeper g1258(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13154 = c[0]; 
Value a2_13155 = ({ const Value t19767 = S37_13154; ({ const Value t19768[] = {({ const Value t19769 = S37_13154; ({ const Value t19770[] = {TX(663), TX(16)}; invoke(t19769, NM(901), SITE(12767), t19770, uint32_t(2)); }); }), TX(35)}; invoke(t19767, NM(902), SITE(12768), t19768, uint32_t(2)); }); }); Value b_13156 = ({ const Value t19771 = S37_13154; ({ const Value t19772[] = {TX(801), get(S37_13154, NM(0), SITE(12769)), get(S37_13154, NM(88), SITE(12770)), made(SHAPE(190), {Value(1.1)})}; invoke(t19771, NM(909), SITE(12771), t19772, uint32_t(4)); }); });
(void)({ const bool t19773 = true; set(b_13156, NM(933), Value(t19773), SITE(12772)); t19773; });
(void)({ const double t19774 = 0.8; set(a2_13155, NM(124), Value(t19774), SITE(12773)); t19774; });
(void)(co_await Each{({ const Value t19775 = a2_13155; ({ const Value t19776[] = {Value((num(get(S37_13154, NM(0), SITE(12774))) - 0.8)), get(S37_13154, NM(88), SITE(12775))}; invoke(t19775, NM(900), SITE(12776), t19776, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19777 = a2_13155; ({ const Value t19778[] = {TX(173), Value(2.0)}; invoke(t19777, NM(904), SITE(12777), t19778, uint32_t(2)); }); })});
(void)({ const bool t19779 = false; set(b_13156, NM(933), Value(t19779), SITE(12778)); t19779; });
(void)({ const Value t19780 = S37_13154; ({ const Value t19781[] = {TX(974), Value((-20.0)), b_13156}; invoke(t19780, NM(884), SITE(12779), t19781, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19782 = a2_13155; ({ const Value t19783[] = {TX(336), Value(3.0)}; invoke(t19782, NM(904), SITE(12780), t19783, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19784 = a2_13155; ({ const Value t19785[] = {get(S37_13154, NM(0), SITE(12781)), get(S37_13154, NM(88), SITE(12782))}; invoke(t19784, NM(900), SITE(12783), t19785, uint32_t(2)); }); })});
(void)({ const double t19787 = ({ const double t19786 = 1.0; set(a2_13155, NM(123), Value(t19786), SITE(12784)); t19786; }); set(a2_13155, NM(122), Value(t19787), SITE(12785)); t19787; });
(void)(co_await Each{({ const Value t19788 = a2_13155; ({ const Value t19789[] = {TX(620), ({ const Value t19790 = S37_13154; ({ const Value t19791[] = {Value(16.0), Value(28.0)}; invoke(t19790, NM(97), SITE(12786), t19791, uint32_t(2)); }); }), made(SHAPE(253), {Value(1.0)})}; invoke(t19788, NM(904), SITE(12787), t19789, uint32_t(3)); }); })});
(void)({ const Value t19792 = a2_13155; ({ const Value t19793[] = {TX(1198), Value((-20.0))}; invoke(t19792, NM(949), SITE(12788), t19793, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19794 = a2_13155; ({ const Value t19795[] = {TX(620), Value(8.0)}; invoke(t19794, NM(904), SITE(12789), t19795, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19796 = a2_13155; ({ const Value t19797[] = {TX(699), Value(1.4)}; invoke(t19796, NM(904), SITE(12790), t19797, uint32_t(2)); }); })});
(void)({ const bool t19798 = true; set(b_13156, NM(910), Value(t19798), SITE(12791)); t19798; });
(void)(co_await Each{({ const Value t19799 = a2_13155; ({ const Value t19800[] = {Value((-1.0))}; invoke(t19799, NM(906), SITE(12792), t19800, uint32_t(1)); }); })});
co_return undefined;
}
Value w1258(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1258(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33616
static Sleeper g1348(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13485 = c[0]; 
Value a2_13486 = ({ const Value t21795 = S37_13485; ({ const Value t21796[] = {TX(670), TX(35)}; invoke(t21795, NM(902), SITE(14058), t21796, uint32_t(2)); }); }); Value t_13487 = ({ const Value t21797 = S37_13485; ({ const Value t21798[] = {TX(1312), add(get(S37_13485, NM(0), SITE(14059)), Value(0.9)), get(S37_13485, NM(88), SITE(14060))}; invoke(t21797, NM(909), SITE(14061), t21798, uint32_t(3)); }); }); Value u_13488 = ({ const Value t21799 = S37_13485; ({ const Value t21800[] = {TX(1312), add(get(S37_13485, NM(0), SITE(14062)), Value(1.25)), add(get(S37_13485, NM(88), SITE(14063)), Value(0.02)), made(SHAPE(183), {TX(1313)})}; invoke(t21799, NM(909), SITE(14064), t21800, uint32_t(4)); }); });
(void)({ const bool t21802 = ({ const bool t21801 = true; set(u_13488, NM(933), Value(t21801), SITE(14065)); t21801; }); set(t_13487, NM(933), Value(t21802), SITE(14066)); t21802; });
(void)({ const Value t21803 = TX(242); set(a2_13486, NM(10), t21803, SITE(14067)); t21803; });
(void)({ const Value t21804 = TX(920); set(a2_13486, NM(438), t21804, SITE(14068)); t21804; });
(void)(co_await Each{({ const Value t21805 = a2_13486; ({ const Value t21806[] = {add(get(S37_13485, NM(0), SITE(14069)), Value(0.4)), get(S37_13485, NM(88), SITE(14070)), ({ Obj* t21807 = object(2); copyInto(t21807, G.slow2_997); t21807->put(NM(619), Value(true)); Value{t21807}; })}; invoke(t21805, NM(900), SITE(14071), t21806, uint32_t(3)); }); })});
(void)({ const double t21808 = 0.0; set(a2_13486, NM(438), Value(t21808), SITE(14072)); t21808; });
(void)({ const Value t21809 = ({ 0.0; undefined; }); set(a2_13486, NM(10), t21809, SITE(14073)); t21809; });
(void)(co_await Each{({ const Value t21810 = a2_13486; ({ const Value t21811[] = {TX(779), Value(1.6)}; invoke(t21810, NM(904), SITE(14074), t21811, uint32_t(2)); }); })});
(void)({ const bool t21813 = ({ const bool t21812 = false; set(u_13488, NM(933), Value(t21812), SITE(14075)); t21812; }); set(t_13487, NM(933), Value(t21813), SITE(14076)); t21813; });
Value b_13489 = ({ const Value t21814 = S37_13485; ({ const Value t21815[] = {TX(663), TX(32)}; invoke(t21814, NM(902), SITE(14077), t21815, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t21816 = b_13489; ({ const Value t21817[] = {add(get(S37_13485, NM(0), SITE(14078)), Value(1.9)), get(S37_13485, NM(88), SITE(14079)), G.slow2_997}; invoke(t21816, NM(900), SITE(14080), t21817, uint32_t(3)); }); })});
(void)({ const double t21818 = (-1.0); set(b_13489, NM(96), Value(t21818), SITE(14081)); t21818; });
(void)(co_await Each{({ const Value t21819 = S37_13485; ({ const Value t21820[] = {({ const Value t21821 = a2_13486; ({ const Value t21822[] = {TX(173), Value(4.0)}; invoke(t21821, NM(904), SITE(14082), t21822, uint32_t(2)); }); }), ({ const Value t21823 = b_13489; ({ const Value t21824[] = {TX(780), Value(5.0)}; invoke(t21823, NM(904), SITE(14083), t21824, uint32_t(2)); }); })}; invoke(t21819, NM(240), SITE(14084), t21820, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21825 = S37_13485; ({ const Value t21826[] = {({ const Value t21827 = a2_13486; ({ const Value t21828[] = {TX(911), Value(4.0), made(SHAPE(98), {TX(684)})}; invoke(t21827, NM(904), SITE(14085), t21828, uint32_t(3)); }); }), ({ const Value t21829 = b_13489; ({ const Value t21830[] = {TX(807), Value(2.0)}; invoke(t21829, NM(904), SITE(14086), t21830, uint32_t(2)); }); })}; invoke(t21825, NM(240), SITE(14087), t21826, uint32_t(2)); }); })});
(void)({ const bool t21832 = ({ const bool t21831 = true; set(u_13488, NM(910), Value(t21831), SITE(14088)); t21831; }); set(t_13487, NM(910), Value(t21832), SITE(14089)); t21832; });
(void)({ const Value t21833 = TX(242); set(b_13489, NM(10), t21833, SITE(14090)); t21833; });
(void)({ const Value t21834 = TX(920); set(b_13489, NM(438), t21834, SITE(14091)); t21834; });
(void)(co_await Each{({ const Value t21835 = S37_13485; ({ const Value t21836[] = {({ const Value t21837 = b_13489; ({ const Value t21838[] = {Value(1.0), ({ Obj* t21839 = object(2); copyInto(t21839, G.slow2_997); t21839->put(NM(619), Value(true)); Value{t21839}; })}; invoke(t21837, NM(906), SITE(14092), t21838, uint32_t(2)); }); }), ({ const Value t21840 = a2_13486; ({ const Value t21841[] = {Value((-1.0)), G.slow2_997}; invoke(t21840, NM(906), SITE(14093), t21841, uint32_t(2)); }); })}; invoke(t21835, NM(240), SITE(14094), t21836, uint32_t(2)); }); })});
co_return undefined;
}
Value w1348(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1348(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36758
Value w1467(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_13882 = c.fn->held_()[0]; const Value C5_13885 = c.fn->held_()[1]; const Value c2_13876 = c.fn->held_()[2]; const Value o_13881 = c.fn->held_()[3]; const bool big3_13887 = truthy(c.fn->held_()[4]); const Value name_13877 = c.fn->held_()[5];   
if (truthy(get(q2_13882, NM(980), SITE(15389)))) {
{
(void)({ const Value t23505 = get(C5_13885, NM(166), SITE(15390)); set(c2_13876, NM(49), t23505, SITE(15391)); t23505; });
(void)({ const Value t23506 = c2_13876; ({ const Value t23507[] = {get(q2_13882, NM(76), SITE(15392))}; invoke(t23506, NM(143), SITE(15393), t23507, uint32_t(1)); }); });
}
}
(void)f1464(TX(563), q2_13882, big3_13887, name_13877, c2_13876, C5_13885);
if (truthy(get(o_13881, NM(642), SITE(15394)))) {
{
(void)({ const Value t23508 = c2_13876; invoke(t23508, NM(54), SITE(15395), nullptr, uint32_t(0)); });
(void)({ const Value t23509 = c2_13876; ({ const Value t23510[] = {get(q2_13882, NM(76), SITE(15396))}; invoke(t23509, NM(262), SITE(15397), t23510, uint32_t(1)); }); });
(void)({ const Value t23511 = get(C5_13885, NM(168), SITE(15398)); set(c2_13876, NM(49), t23511, SITE(15399)); t23511; });
(void)({ const Value t23512 = c2_13876; ({ const Value t23513[] = {({ Value t23515 = G.PATCH_1067; element(t23515, ({ Value t23514 = get(o_13881, NM(642), SITE(15400)); Jmod(num(t23514), num(lengthOf(G.PATCH_1067, SITE(15401)))); })); })}; invoke(t23512, NM(143), SITE(15402), t23513, uint32_t(1)); }); });
(void)({ const Value t23516 = c2_13876; invoke(t23516, NM(61), SITE(15403), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t23517 = get(q2_13882, NM(995), SITE(15404)); !truthy(t23517) ? t23517 : Value(big3_13887); }))) {
{
(void)({ const Value t23518 = get(C5_13885, NM(768), SITE(15405)); set(c2_13876, NM(140), t23518, SITE(15406)); t23518; });
(void)({ const double t23519 = 0.06; set(c2_13876, NM(144), Value(t23519), SITE(15407)); t23519; });
(void)({ const Value t23520 = c2_13876; ({ const Value t23521[] = {get(q2_13882, NM(995), SITE(15408))}; invoke(t23520, NM(145), SITE(15409), t23521, uint32_t(1)); }); });
}
}
return undefined;
}
// tip 38942
Value f1517(Value c2_14485, Value q2_14486, Value A3_14487, Value tone3_14488, bool fine_14489) { Globals& G = *now_; 
Value g_14490 = ({ const Value t24567 = c2_14485; ({ const Value t24568[] = {({ Value t24570 = get(q2_14486, NM(1032), SITE(16080)); add(t24570, Value(({ Value t24569 = get(q2_14486, NM(1034), SITE(16081)); (num(t24569) * num(get(q2_14486, NM(600), SITE(16082)))); }))); }), ({ Value t24572 = get(q2_14486, NM(1033), SITE(16083)); add(t24572, Value(({ Value t24571 = get(q2_14486, NM(1035), SITE(16084)); (num(t24571) * num(get(q2_14486, NM(600), SITE(16085)))); }))); }), ({ Value t24574 = get(q2_14486, NM(1032), SITE(16086)); add(t24574, Value(({ Value t24573 = get(q2_14486, NM(1034), SITE(16087)); (num(t24573) * num(get(q2_14486, NM(1036), SITE(16088)))); }))); }), ({ Value t24576 = get(q2_14486, NM(1033), SITE(16089)); add(t24576, Value(({ Value t24575 = get(q2_14486, NM(1035), SITE(16090)); (num(t24575) * num(get(q2_14486, NM(1036), SITE(16091)))); }))); })}; invoke(t24567, NM(233), SITE(16092), t24568, uint32_t(4)); }); }); double w_14491 = ({ Value t24577 = get(q2_14486, NM(610), SITE(16093)); (num(t24577) - num(get(q2_14486, NM(304), SITE(16094)))); });
(void)({ const Value t24578 = c2_14485; invoke(t24578, NM(54), SITE(16095), nullptr, uint32_t(0)); });
(void)({ const Value t24579 = A3_14487; set(c2_14485, NM(163), t24579, SITE(16096)); t24579; });
(void)({ const Value t24581 = ({ const Value t24580[] = {g_14490, get(G.METAL_1138, NM(1037), SITE(16097)), tone3_14488}; call(G.round4_1139, undefined, t24580, uint32_t(3)); }); set(c2_14485, NM(49), t24581, SITE(16098)); t24581; });
(void)({ const Value t24582 = c2_14485; ({ const Value t24583[] = {get(q2_14486, NM(584), SITE(16099))}; invoke(t24582, NM(143), SITE(16100), t24583, uint32_t(1)); }); });
(void)({ const Value t24584 = c2_14485; ({ const Value t24585[] = {get(q2_14486, NM(584), SITE(16101))}; invoke(t24584, NM(262), SITE(16102), t24585, uint32_t(1)); }); });
Value s2_14492 = ({ const Value t24586 = c2_14485; ({ const Value t24587[] = {get(q2_14486, NM(304), SITE(16103)), Value(0.0), get(q2_14486, NM(610), SITE(16104)), Value(0.0)}; invoke(t24586, NM(233), SITE(16105), t24587, uint32_t(4)); }); });
(void)({ const Value t24588 = s2_14492; ({ const Value t24589[] = {Value(0.0), TX(1366)}; invoke(t24588, NM(234), SITE(16106), t24589, uint32_t(2)); }); });
(void)({ const Value t24590 = s2_14492; ({ const Value t24591[] = {Value(0.45), TX(1367)}; invoke(t24590, NM(234), SITE(16107), t24591, uint32_t(2)); }); });
(void)({ const Value t24592 = s2_14492; ({ const Value t24593[] = {Value(1.0), TX(1368)}; invoke(t24592, NM(234), SITE(16108), t24593, uint32_t(2)); }); });
(void)({ const Value t24594 = s2_14492; set(c2_14485, NM(49), t24594, SITE(16109)); t24594; });
(void)({ const Value t24595 = c2_14485; ({ const Value t24596[] = {Value((num(get(q2_14486, NM(304), SITE(16110))) - 1.0)), Value((num(get(q2_14486, NM(1033), SITE(16111))) - 20.0)), Value((w_14491 + 2.0)), Value(40.0)}; invoke(t24595, NM(243), SITE(16112), t24596, uint32_t(4)); }); });
if (fine_14489) {
{
double h4_14493 = ({ Value t24597 = get(q2_14486, NM(600), SITE(16113)); (num(t24597) - num(get(q2_14486, NM(1036), SITE(16114)))); }); double e_14494 = Jmin(1.5, (w_14491 * 0.16)); Value y_14495 = ({ Value t24601 = get(q2_14486, NM(1033), SITE(16115)); add(t24601, Value(({ double t24600 = ({ Value t24598 = get(q2_14486, NM(304), SITE(16116)); (num(t24598) - num(get(q2_14486, NM(1032), SITE(16117)))); }); (t24600 * ({ double t24599 = (-num(get(q2_14486, NM(1034), SITE(16118)))); (t24599 / num(get(q2_14486, NM(1035), SITE(16119)))); })); }))); });
(void)({ const Value t24603 = ({ const Value t24602[] = {TX(1369)}; call(tone3_14488, undefined, t24602, uint32_t(1)); }); set(c2_14485, NM(49), t24603, SITE(16120)); t24603; });
(void)({ const Value t24604 = c2_14485; invoke(t24604, NM(141), SITE(16121), nullptr, uint32_t(0)); });
(void)({ const Value t24605 = c2_14485; ({ const Value t24606[] = {add(get(q2_14486, NM(304), SITE(16122)), Value((e_14494 * 0.45))), y_14495, Value((e_14494 * 0.62)), Value((h4_14493 * 0.36)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t24605, NM(142), SITE(16123), t24606, uint32_t(7)); }); });
(void)({ const Value t24607 = c2_14485; invoke(t24607, NM(143), SITE(16124), nullptr, uint32_t(0)); });
(void)({ const Value t24608 = TX(1370); set(c2_14485, NM(49), t24608, SITE(16125)); t24608; });
(void)({ const Value t24609 = c2_14485; ({ const Value t24610[] = {add(get(q2_14486, NM(304), SITE(16126)), Value((e_14494 * 1.35))), Value((num(y_14495) - h4_14493)), Value(0.35), Value((2.0 * h4_14493))}; invoke(t24609, NM(243), SITE(16127), t24610, uint32_t(4)); }); });
}
}
(void)({ const Value t24611 = c2_14485; invoke(t24611, NM(61), SITE(16128), nullptr, uint32_t(0)); });
return undefined;
}
// lay2 42023
Value f1601(Value m3_15046, double f3_15047, Value ctx_14944, Value base9_14972, Value o_14949, Value P14_14961, Value sun_14966, Value lum2_14965) { Globals& G = *now_; 
(void)({ const Value t25755 = ctx_14944; invoke(t25755, NM(54), SITE(16957), nullptr, uint32_t(0)); });
(void)({ const Value t25756 = TX(1482); set(ctx_14944, NM(1090), t25756, SITE(16958)); t25756; });
(void)({ const Value t25757 = ctx_14944; ({ const Value t25758[] = {Value(1.0), Value((-1.0))}; invoke(t25757, NM(137), SITE(16959), t25758, uint32_t(2)); }); });
(void)({ const double t25759 = (num(base9_14972) * f3_15047); set(ctx_14944, NM(163), Value(t25759), SITE(16960)); t25759; });
(void)({ const Value t25760 = ctx_14944; ({ const Value t25761[] = {(truthy(({ const Value t25764 = get(o_14949, NM(1016), SITE(16964)); !truthy(t25764) ? t25764 : Value(!truthy(get(P14_14961, NM(1089), SITE(16965)))); })) ? ({ const Value t25762[] = {get(m3_15046, NM(289), SITE(16961)), ({ const Value t25763[] = {get(P14_14961, NM(110), SITE(16962)), TX(1483), Value(0.86)}; call(G.mix4_1171, undefined, t25763, uint32_t(3)); })}; call(G.tinted_1157, undefined, t25762, uint32_t(2)); }) : get(m3_15046, NM(289), SITE(16963))), get(m3_15046, NM(0), SITE(16966)), Value((-num(get(m3_15046, NM(33), SITE(16967))))), get(m3_15046, NM(30), SITE(16968)), get(m3_15046, NM(167), SITE(16969))}; invoke(t25760, NM(164), SITE(16970), t25761, uint32_t(5)); }); });
(void)({ const double t25768 = ({ double t25767 = ({ double t25766 = (num(base9_14972) * f3_15047); (t25766 * Jmin(1.0, (num(({ const Value t25765[] = {sun_14966}; call(G.lumOf_1179, undefined, t25765, uint32_t(1)); })) * 1.05))); }); (t25767 * (truthy(get(P14_14961, NM(1089), SITE(16971))) ? 0.45 : 1.0)); }); set(ctx_14944, NM(163), Value(t25768), SITE(16972)); t25768; });
(void)({ const Value t25769 = ctx_14944; ({ const Value t25770[] = {(truthy(({ const Value t25775 = ({ const Value t25774 = ({ const Value t25773 = get(o_14949, NM(1016), SITE(16976)); !truthy(t25773) ? t25773 : Value(less(lum2_14965, Value(0.06), 3)); }); !truthy(t25774) ? t25774 : Value(less(lum2_14965, Value(0.8), 0)); }); !truthy(t25775) ? t25775 : Value(!truthy(get(P14_14961, NM(1023), SITE(16977)))); })) ? ({ const Value t25771[] = {get(m3_15046, NM(241), SITE(16973)), ({ const Value t25772[] = {get(P14_14961, NM(110), SITE(16974))}; call(G.vivid_1177, undefined, t25772, uint32_t(1)); })}; call(G.tinted_1157, undefined, t25771, uint32_t(2)); }) : get(m3_15046, NM(241), SITE(16975))), get(m3_15046, NM(0), SITE(16978)), Value((-num(get(m3_15046, NM(33), SITE(16979))))), get(m3_15046, NM(30), SITE(16980)), get(m3_15046, NM(167), SITE(16981))}; invoke(t25769, NM(164), SITE(16982), t25770, uint32_t(5)); }); });
if (truthy(get(m3_15046, NM(1008), SITE(16983)))) {
(void)({ const Value t25776 = ctx_14944; ({ const Value t25777[] = {get(m3_15046, NM(1008), SITE(16984)), get(m3_15046, NM(0), SITE(16985)), Value((-num(get(m3_15046, NM(33), SITE(16986))))), get(m3_15046, NM(30), SITE(16987)), get(m3_15046, NM(167), SITE(16988))}; invoke(t25776, NM(164), SITE(16989), t25777, uint32_t(5)); }); });
}
(void)({ const Value t25778 = ctx_14944; invoke(t25778, NM(61), SITE(16990), nullptr, uint32_t(0)); });
return undefined;
}
// function 49957
Value w1793(const Call& c) { Globals& G = *now_; (void)c;   const Value near13_16893 = c.fn->held_()[0]; const Value world_16879 = c.fn->held_()[1];  Value X_16909 = c[0]; 
return Value(({ Value t29890 = f1788(X_16909, world_16879); (num(t29890) - G.OURS_33); }));
}
// function 50223
Value w1839(const Call& c) { (void)c;     Value q2_17184 = c[0]; 
return Value(less(get(q2_17184, NM(172), SITE(19668)), Value(0.5), 2));
}
// function 50258
Value w1862(const Call& c) { (void)c;   const Value z0_17227 = c.fn->held_()[0]; const Value Q_17087 = c.fn->held_()[1]; const Value c2_17075 = c.fn->held_()[2]; const Value PX_17076 = c.fn->held_()[3]; const Value X02_17089 = c.fn->held_()[4]; const Value dX_17091 = c.fn->held_()[5]; const Value PY_17077 = c.fn->held_()[6]; const Value P14_17092 = c.fn->held_()[7]; const double a2_17229 = num(c.fn->held_()[8]);  Value i_17233 = c[0]; Value n3_17234 = c[1]; 
Value z_17235 = ({ const Value t30303[] = {element(Q_17087, i_17233)}; call(z0_17227, undefined, t30303, uint32_t(1)); });
(void)({ const Value t30304 = c2_17075; const Value t30305 = element(t30304, (truthy(n3_17234) ? TX(89) : TX(90))); ({ const Value t30306[] = {({ const Value t30307[] = {add(X02_17089, Value((num(i_17233) * num(dX_17091)))), z_17235}; call(PX_17076, undefined, t30307, uint32_t(2)); }), ({ const Value t30308[] = {add(element(P14_17092, i_17233), Value(a2_17229)), z_17235}; call(PY_17077, undefined, t30308, uint32_t(2)); })}; call(t30305, t30304, t30306, uint32_t(2)); }); });
return undefined;
}
// dim11 53164
Value f1973(Value o_18589, Box* tone3_18008, Value z_18558, Box* L3_17968, Box* ground4_18001, Box* airy2_18006, Value st4_17914, Box* here3_17939) { Globals& G = *now_; 
return ({ const Value t33869[] = {({ const Value t33870[] = {f2174(z_18558, ({ const Value t33871 = L3_17968->v; ({ const Value t33872[] = {o_18589}; invoke(t33871, NM(237), SITE(21818), t33872, uint32_t(1)); }); }), ground4_18001, L3_17968, airy2_18006, st4_17914, here3_17939), get(L3_17968->v, NM(63), SITE(21819)), Value((0.2 + (0.5 * (1.0 - num(get(L3_17968->v, NM(231), SITE(21820)))))))}; call(G.mixc_1469, undefined, t33870, uint32_t(3)); })}; call(G.css_1468, undefined, t33869, uint32_t(1)); });
}
// function 53531
Value w1999(const Call& c) { (void)c;   Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t34457 = c2_17911->v; invoke(t34457, NM(143), SITE(22177), nullptr, uint32_t(0)); });
}
// face4 54432
Value f2056(Value q2_19260, Box* f3_17932, Box* dz_17924, Box* X02_18043, Box* X12_18044, Box* along3_18118, Box* smear_18009, Box* L3_17968, Value world_17913, Box* RG_17925, Box* frost_17998, Box* PX_17947, Box* PY_17948, Box* c2_17911, Box* LEAFS2_17993, Box* ground4_18001, Value box10_17912, Value h4_17917, Box* line8_18004, Box* white2_17962, Box* snowy7_17997, Box* carX_17942, Box* s2_17934, Box* yh_17944, Box* H0_17941, Box* keep4_18019, Box* big3_18012, Box* turn5_17928, Box* sunX_17953, Box* view10_17949, Box* inTunnel_18025, Box* right_17946, Box* land_17929, Value st4_17914, Box* v_17921, Box* vel_17920, Box* k_17931, Box* bot_17945, Box* pale2_18003, Box* here3_17939, Box* here__17966, Box* time_17926, Box* sky2_17950, Box* lamps3_17981, Box* lampK_17978, Box* glare_17983, Box* thick_17985, Box* win3_17988, Box* hour_17984, Box* dew_18011, Box* doy_17957, Box* sunEl_17951, Box* bare6_17959, Box* autumn2_17958, Box* snow2_17960, Box* ra_17963, Box* rb_17964, Box* rt_17965, Box* now4_17990, Box* own8_17919, Box* len_17930, Box* water5_18024, Box* seaNow_18033, Box* FARS2_18038, Box* motor_18039, Box* tone3_18008, Box* across2_18079, Box* airy2_18006, Box* dry6_17999, Box* rock3_18002, Box* ride4_18155, Box* veh_18157, Box* folk3_18111, Box* lives_18107, Box* herd_18115, Box* animal_18113, Box* stroll2_18112, Box* looks_18110, Box* dust2_18116, Box* blinkOn_18117, Box* headlamp_18159, Box* near13_18051, Box* clearOf_18058, Box* kit__18015) { Globals& G = *now_; 
Value z_19261 = add(f2197(Value((num(({ Value t35857 = get(q2_19260, NM(75), SITE(22979)); add(t35857, get(q2_19260, NM(76), SITE(22980))); })) / 2.0)), world_17913), Value(2.3)); double m3_19262 = (num(f3_17932->v) / num(add(z_19261, dz_17924->v))); double a2_19263 = ({ Value t35858 = get(q2_19260, NM(75), SITE(22981)); Jmax(num(t35858), (num(X02_18043->v) - 6.0)); }); double b_19264 = ({ Value t35859 = get(q2_19260, NM(76), SITE(22982)); Jmin(num(t35859), num(add(X12_18044->v, Value(6.0)))); }); Value XS_19265 = f2055(Value(a2_19263), Value(b_19264), Value(1.3)); double nn_19266 = (num(lengthOf(XS_19265, SITE(22983))) - 1.0); double blur3_19267 = (num(smear_18009->v) * m3_19262); double crisp_19268 = (1.0 - num(({ const Value t35860[] = {Value((blur3_19267 / 26.0))}; call(G.clamp_25, undefined, t35860, uint32_t(1)); }))); Value r_19269 = ({ const Value t35861 = L3_17968->v; ({ const Value t35862[] = {({ const Value t35864 = ({ const Value t35863[] = {get(get(world_17913, NM(63), SITE(22984)), NM(1), SITE(22985)), get(q2_19260, NM(9), SITE(22986))}; call(G.soilOf2_1436, undefined, t35863, uint32_t(2)); }); truthy(t35864) ? t35864 : get(element(RG_17925->v, get(q2_19260, NM(9), SITE(22987))), NM(315), SITE(22988)); })}; invoke(t35861, NM(237), SITE(22989), t35862, uint32_t(1)); }); }); Value col_19270 = f2170(r_19269, Value(0.3), snowy7_17997, white2_17962); Value top2_19272 = Value(function(w2058, "top2", 1, {q2_19260, world_17913}, 2)); Value pts3_19273 = Value(array());
for (Walk t35865(XS_19265); t35865.next();) { Value X_19278 = t35865.now();
{
(void)({ const Value t35866 = pts3_19273; ({ const Value t35867[] = {listed({f2154(X_19278, z_19261, carX_17942, s2_17934, f3_17932, dz_17924), Value(f2155(({ const Value t35868 = world_17913; ({ const Value t35869[] = {X_19278}; invoke(t35868, NM(344), SITE(22990), t35869, uint32_t(1)); }); }), z_19261, yh_17944, H0_17941, f3_17932, dz_17924)), Value((f2058(X_19278, q2_19260, world_17913) * m3_19262)), X_19278})}; invoke(t35866, NM(5), SITE(22991), t35867, uint32_t(1)); }); });
}
}
(void)({ const Value t35870 = c2_17911->v; invoke(t35870, NM(141), SITE(22992), nullptr, uint32_t(0)); });
if (!truthy(get(element(RG_17925->v, get(q2_19260, NM(9), SITE(22993))), NM(1392), SITE(22994)))) {
{ double i_19279 = std::floor((a2_19263 / 3.1));
for (; (i_19279 < (b_19264 / 3.1)); (i_19279 = (i_19279 + 1.0))) {
{
Value R3_19280 = ({ const Value t35872[] = {get(world_17913, NM(86), SITE(22995)), Value(999.0), Value(i_19279)}; call(G.hash_29, undefined, t35872, uint32_t(3)); });
if (less(R3_19280, Value(0.5), 1)) {
continue;
}
double X_19281 = (({ double t35873 = i_19279; (t35873 + (2.0 * num(R3_19280))); }) * 3.1); Value x_19282 = f2154(Value(X_19281), z_19261, carX_17942, s2_17934, f3_17932, dz_17924); double y_19283 = ({ double t35878 = ({ double t35876 = f2155(({ const Value t35874 = world_17913; ({ const Value t35875[] = {Value(X_19281)}; invoke(t35874, NM(344), SITE(22996), t35875, uint32_t(1)); }); }), z_19261, yh_17944, H0_17941, f3_17932, dz_17924); (t35876 - (f2058(Value(X_19281), q2_19260, world_17913) * m3_19262)); }); (t35878 + (({ double t35877 = (0.1 + (0.22 * num(R3_19280))); (t35877 * (0.7 + (2.0 * num(R3_19280)))); }) * m3_19262)); });
(void)({ const Value t35879[] = {c2_17911->v, ({ Value t35881 = ({ Value t35880 = G.SHAPES2_1574; element(t35880, (truthy(get(element(RG_17925->v, get(q2_19260, NM(9), SITE(22998))), NM(458), SITE(22999))) ? (truthy(get(G.SHAPES2_1574, NM(1432), SITE(22997))) ? TX(1812) : TX(1793)) : TX(79))); }); element(t35881, double(i32(i_19279) & i32(3.0))); }), x_19282, Value(y_19283), Value(((0.7 + (2.0 * num(R3_19280))) * m3_19262)), Value((1.0 + (blur3_19267 / 40.0)))}; call(G.poly_1583, undefined, t35879, uint32_t(6)); });
}
} }
}
(void)({ Value t35887 = c2_17911->v; ({ const Value t35886 = ({ const Value t35882[] = {f2170(({ const Value t35883 = L3_17968->v; ({ const Value t35884[] = {element(LEAFS2_17993->v, (truthy(({ const Value t35885 = get(element(RG_17925->v, get(q2_19260, NM(9), SITE(23000))), NM(458), SITE(23001)); !truthy(t35885) ? t35885 : get(LEAFS2_17993->v, NM(1432), SITE(23002)); })) ? TX(1812) : TX(79)))}; invoke(t35883, NM(237), SITE(23003), t35884, uint32_t(1)); }); }), Value(0.92), snowy7_17997, white2_17962)}; call(G.css_1468, undefined, t35882, uint32_t(1)); }); set(t35887, NM(49), t35886, SITE(23004)); t35886; }); });
(void)({ const Value t35888 = c2_17911->v; invoke(t35888, NM(143), SITE(23005), nullptr, uint32_t(0)); });
(void)({ const Value t35889 = c2_17911->v; invoke(t35889, NM(141), SITE(23006), nullptr, uint32_t(0)); });
(void)({ const Value t35890 = pts3_19273; ({ const Value t35891[] = {Value(function(w2059, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17911), 0)}, 2))}; invoke(t35890, NM(12), SITE(23007), t35891, uint32_t(1)); }); });
{ double i_19286 = nn_19266;
for (; (i_19286 >= 0.0); (i_19286 = (i_19286 - 1.0))) {
(void)({ const Value t35893 = c2_17911->v; ({ const Value t35894[] = {element(element(pts3_19273, i_19286), 0.0), add(element(element(pts3_19273, i_19286), 1.0), Value(2.0))}; invoke(t35893, NM(147), SITE(23008), t35894, uint32_t(2)); }); });
} }
(void)({ const Value t35895 = c2_17911->v; invoke(t35895, NM(146), SITE(23009), nullptr, uint32_t(0)); });
(void)({ Value t35898 = c2_17911->v; ({ const Value t35897 = ({ const Value t35896[] = {col_19270}; call(G.css_1468, undefined, t35896, uint32_t(1)); }); set(t35898, NM(49), t35897, SITE(23010)); t35897; }); });
(void)({ const Value t35899[] = {Value(function(w2060, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17911), 0)}, 2))}; call(G.row_319, undefined, t35899, uint32_t(1)); });
Value sno_19274 = ({ const Value t35900[] = {get(L3_17968->v, NM(63), SITE(23011)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t35901 = (0.2 + (0.16 * num(get(L3_17968->v, NM(299), SITE(23012))))); (t35901 + (0.64 * num(get(L3_17968->v, NM(231), SITE(23013))))); }))}; call(G.mixc_1469, undefined, t35900, uint32_t(3)); });
(void)({ const Value t35902 = c2_17911->v; invoke(t35902, NM(54), SITE(23014), nullptr, uint32_t(0)); });
(void)({ const Value t35903 = c2_17911->v; invoke(t35903, NM(262), SITE(23015), nullptr, uint32_t(0)); });
(void)({ Value t35904 = f2176(keep4_18019, big3_18012, turn5_17928, sunX_17953, view10_17949, along3_18118, inTunnel_18025, c2_17911, box10_17912, right_17946, world_17913, land_17929, st4_17914, s2_17934, v_17921, vel_17920, f3_17932, k_17931, dz_17924, PX_17947, PY_17948, H0_17941, yh_17944, bot_17945, X02_18043, X12_18044, L3_17968, line8_18004, pale2_18003, white2_17962, here3_17939, here__17966, time_17926, sky2_17950, lamps3_17981, lampK_17978, glare_17983, thick_17985, win3_17988, hour_17984, dew_18011, doy_17957, sunEl_17951, bare6_17959, autumn2_17958, snow2_17960, ra_17963, rb_17964, rt_17965, RG_17925, now4_17990, own8_17919, len_17930, water5_18024, seaNow_18033, FARS2_18038, motor_18039, tone3_18008, across2_18079, airy2_18006, frost_17998, dry6_17999, ground4_18001, rock3_18002, smear_18009, ride4_18155, veh_18157, folk3_18111, lives_18107, herd_18115, animal_18113, stroll2_18112, looks_18110, dust2_18116, blinkOn_18117, headlamp_18159, near13_18051, clearOf_18058, kit__18015); f1739(t35904, q2_19260, made(SHAPE(395), {pts3_19273, z_19261, Value(m3_19262), Value(a2_19263), Value(b_19264), top2_19272, col_19270, ground4_18001->v, sno_19274, Value(crisp_19268), Value(blur3_19267)})); });
if (truthy(({ const Value t35905 = get(q2_19260, NM(1258), SITE(23016)); !truthy(t35905) ? t35905 : Value((crisp_19268 > 0.15)); }))) {
{
Value na_19287 = ({ const Value t35906[] = {get(q2_19260, NM(75), SITE(23017)), get(q2_19260, NM(76), SITE(23018)), Value(0.28)}; call(G.mix_26, undefined, t35906, uint32_t(3)); }); Value nb_19288 = ({ const Value t35907[] = {get(q2_19260, NM(75), SITE(23019)), get(q2_19260, NM(76), SITE(23020)), Value((0.28 + (0.3 * num(({ const Value t35908[] = {get(q2_19260, NM(92), SITE(23021)), Value(5.0)}; call(G.hash_29, undefined, t35908, uint32_t(2)); })))))}; call(G.mix_26, undefined, t35907, uint32_t(3)); });
(void)({ const Value t35909 = c2_17911->v; invoke(t35909, NM(141), SITE(23022), nullptr, uint32_t(0)); });
(void)({ const Value t35910 = c2_17911->v; ({ const Value t35911[] = {f2154(na_19287, z_19261, carX_17942, s2_17934, f3_17932, dz_17924), Value(0.0)}; invoke(t35910, NM(148), SITE(23023), t35911, uint32_t(2)); }); });
{ double X_19291 = Jmax(num(na_19287), a2_19263);
for (; (X_19291 < Jmin(num(nb_19288), b_19264)); (void)(X_19291 = (X_19291 + 0.8))) {
for (Walk t35913(listed({Value((-1.0)), Value(1.0)})); t35913.next();) { Value d_19292 = t35913.now();
{
double y02_19293 = f2155(({ const Value t35914 = world_17913; ({ const Value t35915[] = {Value(X_19291)}; invoke(t35914, NM(344), SITE(23024), t35915, uint32_t(1)); }); }), z_19261, yh_17944, H0_17941, f3_17932, dz_17924);
(void)({ const Value t35916 = c2_17911->v; ({ const Value t35917[] = {f2154(Value(X_19291), z_19261, carX_17942, s2_17934, f3_17932, dz_17924), Value(y02_19293)}; invoke(t35916, NM(148), SITE(23025), t35917, uint32_t(2)); }); });
(void)({ const Value t35918 = c2_17911->v; ({ const Value t35919[] = {f2154(Value(({ double t35920 = X_19291; (t35920 + (num(d_19292) * 6.0)); })), z_19261, carX_17942, s2_17934, f3_17932, dz_17924), Value((y02_19293 - (9.0 * m3_19262)))}; invoke(t35918, NM(147), SITE(23026), t35919, uint32_t(2)); }); });
}
}
} }
(void)({ const Value t35921 = c2_17911->v; invoke(t35921, NM(54), SITE(23027), nullptr, uint32_t(0)); });
Value xa_19289 = f2154(na_19287, z_19261, carX_17942, s2_17934, f3_17932, dz_17924); Value xb_19290 = f2154(nb_19288, z_19261, carX_17942, s2_17934, f3_17932, dz_17924);
(void)({ const Value t35922 = c2_17911->v; invoke(t35922, NM(141), SITE(23028), nullptr, uint32_t(0)); });
(void)({ const Value t35923 = c2_17911->v; ({ const Value t35924[] = {xa_19289, get(box10_17912, NM(33), SITE(23029)), Value((num(xb_19290) - num(xa_19289))), h4_17917}; invoke(t35923, NM(235), SITE(23030), t35924, uint32_t(4)); }); });
(void)({ const Value t35925 = c2_17911->v; invoke(t35925, NM(262), SITE(23031), nullptr, uint32_t(0)); });
(void)({ const Value t35926 = c2_17911->v; invoke(t35926, NM(141), SITE(23032), nullptr, uint32_t(0)); });
{ double X_19294 = std::floor((Jmax(num(na_19287), a2_19263) - 7.0));
for (; (X_19294 < (Jmin(num(nb_19288), b_19264) + 7.0)); (void)(X_19294 = (X_19294 + 0.9))) {
for (Walk t35928(listed({Value((-1.0)), Value(1.0)})); t35928.next();) { Value d_19295 = t35928.now();
{
double y02_19296 = (f2155(({ const Value t35929 = world_17913; ({ const Value t35930[] = {Value(X_19294)}; invoke(t35929, NM(344), SITE(23033), t35930, uint32_t(1)); }); }), z_19261, yh_17944, H0_17941, f3_17932, dz_17924) - (0.3 * m3_19262));
(void)({ const Value t35931 = c2_17911->v; ({ const Value t35932[] = {f2154(Value(X_19294), z_19261, carX_17942, s2_17934, f3_17932, dz_17924), Value(y02_19296)}; invoke(t35931, NM(148), SITE(23034), t35932, uint32_t(2)); }); });
(void)({ const Value t35933 = c2_17911->v; ({ const Value t35934[] = {f2154(Value(({ double t35935 = X_19294; (t35935 + (num(d_19295) * 7.0)); })), z_19261, carX_17942, s2_17934, f3_17932, dz_17924), Value((y02_19296 - (11.0 * m3_19262)))}; invoke(t35933, NM(147), SITE(23035), t35934, uint32_t(2)); }); });
}
}
} }
(void)({ Value t35939 = c2_17911->v; ({ const Value t35938 = ({ const Value t35936[] = {({ const Value t35937[] = {line8_18004->v, G.WHITE8_1544, Value(0.3)}; call(G.mixc_1469, undefined, t35937, uint32_t(3)); }), Value((0.26 * crisp_19268))}; call(G.css_1468, undefined, t35936, uint32_t(2)); }); set(t35939, NM(140), t35938, SITE(23036)); t35938; }); });
(void)({ const double t35940 = 0.7; set(c2_17911->v, NM(144), Value(t35940), SITE(23037)); t35940; });
(void)({ const Value t35941 = c2_17911->v; invoke(t35941, NM(145), SITE(23038), nullptr, uint32_t(0)); });
(void)({ const Value t35942 = c2_17911->v; invoke(t35942, NM(61), SITE(23039), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t35943 = c2_17911->v; invoke(t35943, NM(61), SITE(23040), nullptr, uint32_t(0)); });
if (less(white2_17962->v, Value(0.4), 1)) {
{
(void)({ const Value t35944 = c2_17911->v; invoke(t35944, NM(141), SITE(23041), nullptr, uint32_t(0)); });
(void)({ const Value t35945 = pts3_19273; ({ const Value t35946[] = {Value(function(w2061, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17911), 0)}, 2))}; invoke(t35945, NM(12), SITE(23042), t35946, uint32_t(1)); }); });
(void)({ const Value t35947 = TX(72); set(c2_17911->v, NM(138), t35947, SITE(23043)); t35947; });
(void)({ Value t35952 = c2_17911->v; ({ const Value t35951 = ({ const Value t35948[] = {({ const Value t35949[] = {get(L3_17968->v, NM(63), SITE(23044)), listed({Value(216.0), Value(224.0), Value(232.0)}), Value(({ double t35950 = (0.2 + (0.16 * num(get(L3_17968->v, NM(299), SITE(23045))))); (t35950 + (0.64 * num(get(L3_17968->v, NM(231), SITE(23046))))); }))}; call(G.mixc_1469, undefined, t35949, uint32_t(3)); })}; call(G.css_1468, undefined, t35948, uint32_t(1)); }); set(t35952, NM(140), t35951, SITE(23047)); t35951; }); });
(void)({ Value t35954 = c2_17911->v; ({ const double t35953 = ((0.95 * m3_19262) * num(white2_17962->v)); set(t35954, NM(144), Value(t35953), SITE(23048)); t35953; }); });
(void)({ const Value t35955 = c2_17911->v; invoke(t35955, NM(145), SITE(23049), nullptr, uint32_t(0)); });
(void)({ const Value t35956 = TX(1333); set(c2_17911->v, NM(138), t35956, SITE(23050)); t35956; });
}
}
if ((crisp_19268 > 0.02)) {
{
Value dry7_19299 = ({ const Value t35957 = get(element(RG_17925->v, get(q2_19260, NM(9), SITE(23051))), NM(458), SITE(23052)); truthy(t35957) ? t35957 : get(element(RG_17925->v, get(q2_19260, NM(9), SITE(23053))), NM(1392), SITE(23054)); });
for (Walk t35958(listed({listed({Value(0.0), ({ const Value t35960[] = {ground4_18001->v, G.BLACK7_1547, Value(0.16)}; call(G.mixc_1469, undefined, t35960, uint32_t(3)); }), Value(1.0)}), listed({Value(1.0), ({ const Value t35961[] = {ground4_18001->v, listed({Value(226.0), Value(214.0), Value(176.0)}), Value((0.12 * num(get(L3_17968->v, NM(231), SITE(23055)))))}; call(G.mixc_1469, undefined, t35961, uint32_t(3)); }), Value(1.0)})})); t35958.next();) { const Value t35959 = listOf(t35958.now()); Value k2_19300 = element(t35959, 0.0); Value tint4_19301 = element(t35959, 1.0); Value al_19302 = element(t35959, 2.0);
{
(void)({ const Value t35962 = c2_17911->v; invoke(t35962, NM(141), SITE(23056), nullptr, uint32_t(0)); });
{ double i_19303 = std::floor((a2_19263 / 0.7));
for (; (i_19303 < (b_19264 / 0.7)); (i_19303 = (i_19303 + 1.0))) {
{
Value R3_19304 = ({ const Value t35964[] = {get(world_17913, NM(86), SITE(23057)), Value(1003.0), Value(i_19303)}; call(G.hash_29, undefined, t35964, uint32_t(3)); });
if ((less(R3_19304, Value((truthy(dry7_19299) ? 0.42 : 0.82)), 1) || !equal(Value(double(i32(i_19303) & i32(1.0))), k2_19300))) {
continue;
}
double X_19305 = (num(({ double t35966 = i_19303; add(Value(t35966), ({ const Value t35965[] = {get(world_17913, NM(86), SITE(23058)), Value(1004.0), Value(i_19303)}; call(G.hash_29, undefined, t35965, uint32_t(3)); })); })) * 0.7);
if ((less(Value(X_19305), add(get(q2_19260, NM(75), SITE(23059)), Value(1.0)), 0) || (X_19305 > (num(get(q2_19260, NM(76), SITE(23060))) - 1.0)))) {
continue;
}
Value x_19306 = f2154(Value(X_19305), z_19261, carX_17942, s2_17934, f3_17932, dz_17924); double y_19307 = (({ double t35969 = f2155(({ const Value t35967 = world_17913; ({ const Value t35968[] = {Value(X_19305)}; invoke(t35967, NM(344), SITE(23061), t35968, uint32_t(1)); }); }), z_19261, yh_17944, H0_17941, f3_17932, dz_17924); (t35969 - (f2058(Value(X_19305), q2_19260, world_17913) * m3_19262)); }) + 1.6); double H_2_19308 = ((0.16 + ({ double t35970 = (0.5 * num(R3_19304)); (t35970 * (truthy(dry7_19299) ? 0.8 : 1.0)); })) * m3_19262); double W8_19309 = (((0.16 + (0.3 * num(({ const Value t35971[] = {get(world_17913, NM(86), SITE(23062)), Value(1005.0), Value(i_19303)}; call(G.hash_29, undefined, t35971, uint32_t(3)); })))) * m3_19262) + (blur3_19267 * 0.3));
(void)({ const Value t35972 = c2_17911->v; ({ const Value t35973[] = {Value((num(x_19306) - W8_19309)), Value(y_19307)}; invoke(t35972, NM(148), SITE(23063), t35973, uint32_t(2)); }); });
(void)({ const Value t35974 = c2_17911->v; ({ const Value t35975[] = {Value((num(x_19306) - (W8_19309 * 0.55))), Value((y_19307 - (H_2_19308 * 0.55)))}; invoke(t35974, NM(147), SITE(23064), t35975, uint32_t(2)); }); });
(void)({ const Value t35976 = c2_17911->v; ({ const Value t35977[] = {Value((num(x_19306) - (W8_19309 * 0.3))), Value((y_19307 - (H_2_19308 * 0.3)))}; invoke(t35976, NM(147), SITE(23065), t35977, uint32_t(2)); }); });
(void)({ const Value t35978 = c2_17911->v; ({ const Value t35979[] = {add(x_19306, Value((W8_19309 * 0.08))), Value((y_19307 - H_2_19308))}; invoke(t35978, NM(147), SITE(23066), t35979, uint32_t(2)); }); });
(void)({ const Value t35980 = c2_17911->v; ({ const Value t35981[] = {add(x_19306, Value((W8_19309 * 0.3))), Value((y_19307 - (H_2_19308 * 0.42)))}; invoke(t35980, NM(147), SITE(23067), t35981, uint32_t(2)); }); });
(void)({ const Value t35982 = c2_17911->v; ({ const Value t35983[] = {add(x_19306, Value((W8_19309 * 0.7))), Value((y_19307 - (H_2_19308 * 0.62)))}; invoke(t35982, NM(147), SITE(23068), t35983, uint32_t(2)); }); });
(void)({ const Value t35984 = c2_17911->v; ({ const Value t35985[] = {add(x_19306, Value(W8_19309)), Value(y_19307)}; invoke(t35984, NM(147), SITE(23069), t35985, uint32_t(2)); }); });
}
} }
(void)({ Value t35988 = c2_17911->v; ({ const Value t35987 = ({ const Value t35986[] = {tint4_19301, al_19302}; call(G.css_1468, undefined, t35986, uint32_t(2)); }); set(t35988, NM(49), t35987, SITE(23070)); t35987; }); });
(void)({ const Value t35989 = c2_17911->v; invoke(t35989, NM(143), SITE(23071), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t35990 = c2_17911->v; invoke(t35990, NM(141), SITE(23072), nullptr, uint32_t(0)); });
{ double i_19310 = std::floor((a2_19263 / 1.7));
for (; (i_19310 < (b_19264 / 1.7)); (i_19310 = (i_19310 + 1.0))) {
{
Value R3_19311 = ({ const Value t35992[] = {get(world_17913, NM(86), SITE(23073)), Value(1001.0), Value(i_19310)}; call(G.hash_29, undefined, t35992, uint32_t(3)); });
if (less(R3_19311, Value(0.4), 1)) {
continue;
}
double X_19312 = (({ double t35993 = i_19310; (t35993 + (num(R3_19311) / 0.4)); }) * 1.7); Value x_19313 = f2154(Value(X_19312), Value((num(z_19261) - 0.8)), carX_17942, s2_17934, f3_17932, dz_17924); double y_19314 = ({ Value t35996 = ({ const Value t35994 = world_17913; ({ const Value t35995[] = {Value(X_19312)}; invoke(t35994, NM(344), SITE(23074), t35995, uint32_t(1)); }); }); f2155(t35996, Value((num(z_19261) - 0.8)), yh_17944, H0_17941, f3_17932, dz_17924); }); double u_19315 = ((0.2 + (0.9 * num(R3_19311))) * m3_19262);
(void)({ const Value t35997 = c2_17911->v; ({ const Value t35998[] = {Value((num(x_19313) - u_19315)), Value(y_19314)}; invoke(t35997, NM(148), SITE(23075), t35998, uint32_t(2)); }); });
(void)({ const Value t35999 = c2_17911->v; ({ const Value t36000[] = {Value((num(x_19313) - (u_19315 * 0.6))), Value((y_19314 - (u_19315 * 0.8)))}; invoke(t35999, NM(147), SITE(23076), t36000, uint32_t(2)); }); });
(void)({ const Value t36001 = c2_17911->v; ({ const Value t36002[] = {add(x_19313, Value((u_19315 * 0.4))), Value((y_19314 - (u_19315 * 0.9)))}; invoke(t36001, NM(147), SITE(23077), t36002, uint32_t(2)); }); });
(void)({ const Value t36003 = c2_17911->v; ({ const Value t36004[] = {add(add(x_19313, Value(u_19315)), Value((blur3_19267 * 0.2))), Value(y_19314)}; invoke(t36003, NM(147), SITE(23078), t36004, uint32_t(2)); }); });
}
} }
(void)({ Value t36008 = c2_17911->v; ({ const Value t36007 = ({ const Value t36005[] = {({ const Value t36006[] = {col_19270, G.BLACK7_1547, Value(0.24)}; call(G.mixc_1469, undefined, t36006, uint32_t(3)); })}; call(G.css_1468, undefined, t36005, uint32_t(1)); }); set(t36008, NM(49), t36007, SITE(23079)); t36007; }); });
(void)({ const Value t36009 = c2_17911->v; invoke(t36009, NM(143), SITE(23080), nullptr, uint32_t(0)); });
(void)({ const Value t36010 = c2_17911->v; invoke(t36010, NM(54), SITE(23081), nullptr, uint32_t(0)); });
(void)({ const Value t36011 = c2_17911->v; ({ const Value t36012[] = {Value(((-0.05) * m3_19262)), Value(((-0.07) * m3_19262))}; invoke(t36011, NM(165), SITE(23082), t36012, uint32_t(2)); }); });
(void)({ const Value t36013 = c2_17911->v; invoke(t36013, NM(262), SITE(23083), nullptr, uint32_t(0)); });
(void)({ Value t36017 = c2_17911->v; ({ const Value t36016 = ({ const Value t36014[] = {({ const Value t36015[] = {col_19270, listed({Value(222.0), Value(206.0), Value(178.0)}), Value((0.14 * num(get(L3_17968->v, NM(231), SITE(23084)))))}; call(G.mixc_1469, undefined, t36015, uint32_t(3)); })}; call(G.css_1468, undefined, t36014, uint32_t(1)); }); set(t36017, NM(49), t36016, SITE(23085)); t36016; }); });
(void)({ const Value t36018 = c2_17911->v; invoke(t36018, NM(143), SITE(23086), nullptr, uint32_t(0)); });
(void)({ const Value t36019 = c2_17911->v; invoke(t36019, NM(61), SITE(23087), nullptr, uint32_t(0)); });
return undefined;
}
// track3 54827
Value f2078(Value q2_19382, Value world_17913, Box* land_17929, Box* PX_17947, Box* PY_17948, Box* L3_17968, Box* ground4_18001, Box* c2_17911, Box* frost_17998, Box* carX_17942, Box* s2_17934, Box* f3_17932, Box* dz_17924, Box* yh_17944, Box* H0_17941, Box* snowy7_17997, Box* white2_17962) { Globals& G = *now_; 
double z0_19383 = (num(f2197(get(q2_19382, NM(64), SITE(23177)), world_17913)) - 0.02); Value z1_19384 = add(get(q2_19382, NM(88), SITE(23178)), Value(1.5));
Value col_19386 = ({ const Value t36193[] = {({ const Value t36194 = L3_17968->v; ({ const Value t36195[] = {listed({Value(158.0), Value(142.0), Value(116.0)})}; invoke(t36194, NM(237), SITE(23179), t36195, uint32_t(1)); }); }), ground4_18001->v, Value(0.45)}; call(G.mixc_1469, undefined, t36193, uint32_t(3)); });
(void)f2080((-1.0), (-0.32), 0.85, c2_17911, z0_19383, z1_19384, frost_17998, col_19386, q2_19382, world_17913, land_17929, PX_17947, PY_17948, carX_17942, s2_17934, f3_17932, dz_17924, yh_17944, H0_17941, snowy7_17997, white2_17962);
(void)f2080(0.32, 1.0, 0.85, c2_17911, z0_19383, z1_19384, frost_17998, col_19386, q2_19382, world_17913, land_17929, PX_17947, PY_17948, carX_17942, s2_17934, f3_17932, dz_17924, yh_17944, H0_17941, snowy7_17997, white2_17962);
(void)f2080((-0.32), 0.32, 0.4, c2_17911, z0_19383, z1_19384, frost_17998, col_19386, q2_19382, world_17913, land_17929, PX_17947, PY_17948, carX_17942, s2_17934, f3_17932, dz_17924, yh_17944, H0_17941, snowy7_17997, white2_17962);
return undefined;
}
// big3 52016
Value f2175(Value v2_19982, Value m3_19983, Value real3_19984, Value st4_17914, Box* f3_17932) { 
return ({ const Value t37776 = ({ const Value t37775 = get(st4_17914, NM(1326), SITE(24106)); !truthy(t37775) ? t37775 : real3_19984; }); truthy(t37776) ? t37776 : Value(Jmax(1.0, (num(v2_19982) / num((truthy(get(st4_17914, NM(1326), SITE(24107))) ? Value(((900.0 * num(m3_19983)) / num(f3_17932->v))) : m3_19983))))); });
}
Value w2175(const Call& c) { (void)c; const Value st4_17914 = c.fn->held_()[0]; Box* f3_17932 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2175(c[0], c[1], c[2], st4_17914, f3_17932)); }
// faint 59284
Value f2344(Value f3_20933, Value steep2_20930, Value c2_20926) { 
if (less(steep2_20930, Value(0.02), 0)) {
return undefined;
}
Value was_20934 = get(c2_20926, NM(163), SITE(25282));
(void)({ const double t39430 = (num(was_20934) * num(steep2_20930)); set(c2_20926, NM(163), Value(t39430), SITE(25283)); t39430; });
(void)call(f3_20933, undefined, nullptr, uint32_t(0));
(void)({ const Value t39431 = was_20934; set(c2_20926, NM(163), t39431, SITE(25284)); t39431; });
return undefined;
}
// r 61200
Value f2431(Value n3_21558, Value sd_21526, Value zr_21524, Box* g_21550) { Globals& G = *now_; 
return ({ const Value t40567[] = {sd_21526, add(add(Value(1840.0), n3_21558), zr_21524), g_21550->v}; call(G.hash_29, undefined, t40567, uint32_t(3)); });
}
Value w2431(const Call& c) { (void)c; const Value sd_21526 = c.fn->held_()[0]; const Value zr_21524 = c.fn->held_()[1]; Box* g_21550 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2431(c[0], sd_21526, zr_21524, g_21550)); }
// function 62093
Value w2468(const Call& c) { (void)c;   const Value c2_21717 = c.fn->held_()[0];   
return ({ const Value t41159 = c2_21717; invoke(t41159, NM(143), SITE(26267), nullptr, uint32_t(0)); });
}
// bank6 68443
Value f2565(Value X_22408, Value sd_22396, Value world_22394) { Globals& G = *now_; 
double bend3_22409 = (34.0 * num(({ const Value t42619[] = {sd_22396, Value(615.0), Value((num(X_22408) / 1500.0))}; call(G.noise_30, undefined, t42619, uint32_t(3)); }))); Value on13_22410 = ({ const Value t42620[] = {({ const Value t42621 = world_22394; ({ const Value t42622[] = {X_22408, Value(function(w2566, "", 1, {}, 2))}; invoke(t42621, NM(274), SITE(27184), t42622, uint32_t(2)); }); }), Value(0.86), Value(1.0)}; call(G.ease_28, undefined, t42620, uint32_t(3)); }); double a2_22411 = (84.0 + (bend3_22409 * 0.4));
return listed({Value(a2_22411), ({ const Value t42623[] = {Value(a2_22411), Value((330.0 + (bend3_22409 * 2.4))), on13_22410}; call(G.mix_26, undefined, t42623, uint32_t(3)); })});
}
// function 68903
Value w2588(const Call& c) { (void)c;   const Value K_22651 = c.fn->held_()[0]; const Value z_22653 = c.fn->held_()[1];  Value q2_22666 = c[0]; 
return ({ const Value t43085 = K_22651; ({ const Value t43086[] = {({ const Value t43087 = K_22651; ({ const Value t43088[] = {({ const Value t43089 = K_22651; ({ const Value t43090[] = {z_22653, ({ const Value t43091 = get(K_22651, NM(154), SITE(27504)); ({ const Value t43092[] = {q2_22666}; invoke(t43091, NM(237), SITE(27505), t43092, uint32_t(1)); }); })}; invoke(t43089, NM(256), SITE(27506), t43090, uint32_t(2)); }); }), get(get(K_22651, NM(154), SITE(27507)), NM(63), SITE(27508)), Value((0.15 + (0.4 * (1.0 - num(get(get(K_22651, NM(154), SITE(27509)), NM(231), SITE(27510)))))))}; invoke(t43087, NM(199), SITE(27511), t43088, uint32_t(3)); }); })}; invoke(t43085, NM(198), SITE(27512), t43086, uint32_t(1)); }); });
}
// under10 71796
Value f2694(double w_23461, Value col_23462, double a2_23463, Value c2_23446, Value K_23439, double m3_23444) { Globals& G = *now_; 
(void)({ const Value t44796 = c2_23446; invoke(t44796, NM(54), SITE(28520), nullptr, uint32_t(0)); });
(void)({ const Value t44797 = c2_23446; ({ const Value t44798[] = {Value(1.0), Value(0.22)}; invoke(t44797, NM(137), SITE(28521), t44798, uint32_t(2)); }); });
(void)({ const Value t44799[] = {K_23439, Value(0.0), Value(0.0), Value((w_23461 * m3_23444)), col_23462, Value(a2_23463)}; call(G.glow2_2080, undefined, t44799, uint32_t(6)); });
(void)({ const Value t44800 = c2_23446; invoke(t44800, NM(61), SITE(28522), nullptr, uint32_t(0)); });
return undefined;
}
// function 72809
Value w2757(const Call& c) { Globals& G = *now_; (void)c;   const Value r_24089 = c.fn->held_()[0]; Box* i_24087 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double G15_24080 = num(c.fn->held_()[2]); const double X_24088 = num(c.fn->held_()[3]);  Value K2_24095 = c[0]; Value P14_24096 = c[1]; 
(void)({ const double t46127 = 0.9; set(get(K2_24095, NM(110), SITE(29224)), NM(144), Value(t46127), SITE(29225)); t46127; });
(void)({ Value t46129 = ({ const Value t46128[] = {K2_24095}; call(G.near6_2076, undefined, t46128, uint32_t(1)); }); f2740(K2_24095, P14_24096, r_24089, t46129, num(i_24087->v), G15_24080, X_24088); });
return undefined;
}
// function 74048
Value w2766(const Call& c) { (void)c;   const Value world_24149 = c.fn->held_()[0]; const Value K_24136 = c.fn->held_()[1];  Value q2_24164 = c[0]; 
return Value((less(f2765(q2_24164, world_24149, K_24136), Value(6000.0), 0) ? 1.0 : 0.0));
}
// at14 80063
Value f2838(double n3_24900, Value f3_24901, Value K_24893, Value o_24894, Value z_24895, Value H6_24896) { 
return f2324(K_24893, o_24894, z_24895, H6_24896, n3_24900, Value(function(w2839, "", 4, {f3_24901}, 2)));
}
// band5 80994
Value f2902(double h0_25471, double h1_25472, Value q2_25473, Value st4_25474, Value c2_25465, Value go4_25464, Value PX_25447, double z_25455, double m3_25456, Value K_25445, Value PY_25448, Value world_25454) { 
(void)({ const Value t49053 = c2_25465; invoke(t49053, NM(141), SITE(30794), nullptr, uint32_t(0)); });
(void)({ const Value t49054 = go4_25464; ({ const Value t49055[] = {Value(function(w2903, "", 2, {c2_25465, PX_25447, Value(z_25455), Value(h1_25472), Value(m3_25456), PY_25448, world_25454}, 2))}; invoke(t49054, NM(12), SITE(30795), t49055, uint32_t(1)); }); });
for (Walk t49056(({ const Value t49058 = ({ const Value t49057 = go4_25464; invoke(t49057, NM(197), SITE(30796), nullptr, uint32_t(0)); }); invoke(t49058, NM(187), SITE(30797), nullptr, uint32_t(0)); })); t49056.next();) { Value X_25477 = t49056.now();
(void)({ const Value t49059 = c2_25465; ({ const Value t49060[] = {({ const Value t49061[] = {X_25477, Value(z_25455)}; call(PX_25447, undefined, t49061, uint32_t(2)); }), Value((num(f2901(X_25477, PY_25448, world_25454, z_25455)) - (h0_25471 * m3_25456)))}; invoke(t49059, NM(147), SITE(30798), t49060, uint32_t(2)); }); });
}
(void)({ const Value t49062 = c2_25465; invoke(t49062, NM(146), SITE(30799), nullptr, uint32_t(0)); });
(void)({ const Value t49063 = q2_25473; set(c2_25465, NM(49), t49063, SITE(30800)); t49063; });
(void)({ const Value t49064 = c2_25465; invoke(t49064, NM(143), SITE(30801), nullptr, uint32_t(0)); });
if (truthy(st4_25474)) {
{
(void)({ const Value t49067 = ({ const Value t49065 = K_25445; ({ const Value t49066[] = {get(K_25445, NM(204), SITE(30802)), Value(0.7)}; invoke(t49065, NM(198), SITE(30803), t49066, uint32_t(2)); }); }); set(c2_25465, NM(140), t49067, SITE(30804)); t49067; });
(void)({ const Value t49068 = c2_25465; invoke(t49068, NM(145), SITE(30805), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 85966
Value w2999(const Call& c) { (void)c;     Value v_26244 = c[0]; 
return Value(((num(v_26244) * 0.5) + 127.0));
}
// function 86326
Value w3051(const Call& c) { (void)c;   const Value K_26434 = c.fn->held_()[0]; const Value Q_26435 = c.fn->held_()[1]; const Value U2_26436 = c.fn->held_()[2]; const double X_26441 = num(c.fn->held_()[3]); const Value i_26439 = c.fn->held_()[4];   
return f3057(K_26434, Q_26435, U2_26436, Value(X_26441), i_26439);
}
// function 86483
Value w3067(const Call& c) { Globals& G = *now_; (void)c;   const double z_26556 = num(c.fn->held_()[0]); const double d_26557 = num(c.fn->held_()[1]);  Value k_26564 = c[0]; Value q2_26565 = c[1]; 
return f3066(k_26564, ({ Obj* t51766 = object(2); copyInto(t51766, q2_26565); t51766->put(NM(86), Value(G.LUCKY_2609)); Value{t51766}; }), z_26556, d_26557, 0.0, 1000000000.0);
}
// farWall 86889
Value f3100(Value B12_26821, double T4_26822, Value kind3_26823, Value sd_26824) { Globals& G = *now_; 
Value q2_26826 = element(made(SHAPE(475), {listed({Value(112.0), Value(106.0), Value(104.0)}), listed({Value(100.0), Value(106.0), Value(108.0)}), listed({Value(78.0), Value(76.0), Value(92.0)}), listed({Value(112.0), Value(98.0), Value(88.0)})}), kind3_26823);
double n3_26827 = (equal(kind3_26823, TX(2092)) ? 3.0 : 9.0);
{ double j_26829 = 0.0;
for (; (j_26829 < n3_26827); (j_26829 = (j_26829 + 1.0))) {
{
double y_26830 = ({ double t52414 = (6.0 + (j_26829 * 13.0)); (t52414 + (5.0 * num(f3101(j_26829, sd_26824)))); }); double x_26831 = (((-T4_26822) / 2.0) + ((T4_26822 * 0.04) * num(f3101((j_26829 + 9.0), sd_26824)))); double W8_26832 = (T4_26822 * (0.5 + (0.5 * num(f3101((j_26829 + 20.0), sd_26824)))));
(void)({ const Value t52415 = B12_26821; ({ const Value t52416[] = {Value((x_26831 + ((T4_26822 - W8_26832) * num(f3101((j_26829 + 30.0), sd_26824))))), Value(y_26830), Value(W8_26832), Value(7.4), ({ const Value t52417 = q2_26826; ({ const Value t52418[] = {Value(function(w3102, "", 1, {}, 2))}; invoke(t52417, NM(41), SITE(32898), t52418, uint32_t(1)); }); }), Value(0.0)}; invoke(t52415, NM(212), SITE(32899), t52416, uint32_t(6)); }); });
(void)({ const Value t52419 = B12_26821; ({ const Value t52420[] = {Value(((x_26831 + ((T4_26822 - W8_26832) * num(f3101((j_26829 + 30.0), sd_26824)))) + 1.0)), Value((((x_26831 + ((T4_26822 - W8_26832) * num(f3101((j_26829 + 30.0), sd_26824)))) + W8_26832) - 1.0)), Value((y_26830 + 1.0)), Value((y_26830 + 7.0)), Value(4.4), Value(3.0), Value(0.56), Value(0.56), add(sd_26824, Value(j_26829)), Value((equal(kind3_26823, TX(2092)) ? 0.3 : 0.6)), ((Jmod(j_26829, 3.0) == 1.0) ? G.COOL_2521 : G.WARM17_2520)}; invoke(t52419, NM(1586), SITE(32900), t52420, uint32_t(11)); }); });
if (!equal(kind3_26823, TX(1767))) {
(void)({ const Value t52421 = B12_26821; ({ const Value t52422[] = {Value((x_26831 + ((T4_26822 - W8_26832) * num(f3101((j_26829 + 30.0), sd_26824))))), Value((y_26830 - 0.6)), Value(W8_26832), Value(1.9), add(sd_26824, Value(j_26829)), Value(0.5)}; invoke(t52421, NM(25), SITE(32901), t52422, uint32_t(6)); }); });
}
}
} }
{ double i_26834 = 0.0;
for (; (i_26834 < 4.0); (i_26834 = (i_26834 + 1.0))) {
{
double x_26835 = (((-T4_26822) / 2.0) + (T4_26822 * num(f3101((50.0 + i_26834), sd_26824))));
(void)({ const Value t52424 = B12_26821; ({ const Value t52425[] = {listed({listed({Value(x_26835), Value(0.0)}), listed({Value(x_26835), Value(120.0)})}), ({ const Value t52426 = B12_26821; ({ const Value t52427[] = {(truthy(double(i32(i_26834) & i32(1.0))) ? G.COOL_2521 : G.WARM17_2520), Value(0.8), Value(0.3)}; invoke(t52426, NM(81), SITE(32902), t52427, uint32_t(3)); }); }), Value(0.7)}; invoke(t52424, NM(204), SITE(32903), t52425, uint32_t(3)); }); });
}
} }
if (equal(kind3_26823, TX(1767))) {
{ double i_26836 = 0.0;
for (; (i_26836 < 4.0); (i_26836 = (i_26836 + 1.0))) {
(void)({ const Value t52429 = B12_26821; ({ const Value t52430[] = {listed({listed({Value(((-T4_26822) / 2.0)), Value((20.0 + (i_26836 * 26.0)))}), listed({Value((T4_26822 / 2.0)), Value((20.0 + (i_26836 * 26.0)))})}), ({ Value t52431 = G.METAL2_2528; element(t52431, Jmod(i_26836, 3.0)); }), Value(3.0)}; invoke(t52429, NM(204), SITE(32904), t52430, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 87293
Value w3158(const Call& c) { (void)c;   const Value cl_27125 = c.fn->held_()[0];  Value x_27135 = c[0]; Value e_27136 = c[1]; Value y_27137 = c[2]; 
return ({ const Value t53055 = ({ const Value t53054[] = {x_27135, e_27136, y_27137}; call(cl_27125, undefined, t53054, uint32_t(3)); }); ({ const Value t53056[] = {Value(function(w3159, "", 0, {e_27136}, 2))}; invoke(t53055, NM(41), SITE(33362), t53056, uint32_t(1)); }); });
}
// function 88198
Value w3199(const Call& c) { (void)c;   const Value K_27569 = c.fn->held_()[0]; const Value q2_27573 = c.fn->held_()[1]; const Value S37_27574 = c.fn->held_()[2]; Box* k_27575 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return f3209(K_27569, q2_27573, S37_27574, num(k_27575->v));
}
// function 89327
Value w3240(const Call& c) { (void)c;   Box* q2_27846 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value __27847 = c[0]; Value e_27848 = c[1]; 
return listed({Value(((-24.6) + (num(e_27848) * 0.54))), Value(({ double t54646 = (0.02 + (num(q2_27846->v) * 0.035)); (t54646 + (0.012 * std::sin(num(({ double t54645 = (num(e_27848) * 0.9); add(Value(t54645), q2_27846->v); }))))); }))});
}
// at14 89423
Value f3246(double X_27910, Value dx_27883, Value i0_27880, Value N8_27881) { Globals& G = *now_; 
return ({ const Value t54859[] = {Value(((X_27910 / num(dx_27883)) - num(i0_27880))), Value(0.0), Value((num(N8_27881) - 1.0))}; call(G.clamp_25, undefined, t54859, uint32_t(3)); });
}
// el2 89539
Value f3258(double k_28005, double ox_28006, double oy_28007, Value c2_27979, Value l_27989) { Globals& G = *now_; 
(void)({ const Value t54933 = c2_27979; invoke(t54933, NM(141), SITE(34501), nullptr, uint32_t(0)); });
for (Walk t54934(l_27989); t54934.next();) { const Value t54935 = listOf(t54934.now()); Value x_28008 = element(t54935, 0.0); Value y_28009 = element(t54935, 1.0); Value rx_28010 = element(t54935, 2.0); Value ry_28011 = element(t54935, 3.0);
{
(void)({ const Value t54936 = c2_27979; ({ const Value t54937[] = {({ Value t54938 = add(x_28008, Value((ox_28006 * num(rx_28010)))); add(t54938, Value((num(rx_28010) * k_28005))); }), add(y_28009, Value((oy_28007 * num(ry_28011))))}; invoke(t54936, NM(148), SITE(34502), t54937, uint32_t(2)); }); });
(void)({ const Value t54939 = c2_27979; ({ const Value t54940[] = {add(x_28008, Value((ox_28006 * num(rx_28010)))), add(y_28009, Value((oy_28007 * num(ry_28011)))), Value((num(rx_28010) * k_28005)), Value((num(ry_28011) * k_28005)), Value(0.0), Value(0.0), Value(G.TAU51_2725)}; invoke(t54939, NM(142), SITE(34503), t54940, uint32_t(7)); }); });
}
}
return undefined;
}
// tea 91231
Value f3307(Value K_28355, Value n3_28356, Value z_28357, Value i0_28358, Value N8_28359, Value x02_28360, Value dx_28361, Value SP_28362, Value Y_28363) { Globals& G = *now_; 
const Value t55674 = K_28355; needObject(t55674); Value c2_28364 = get(t55674, NM(110), SITE(34972)); Value L3_28365 = get(t55674, NM(154), SITE(34973)); Value css11_28366 = get(t55674, NM(198), SITE(34974)); Value mixc14_28367 = get(t55674, NM(199), SITE(34975)); Value world_28368 = get(t55674, NM(101), SITE(34976)); Value land_28369 = get(t55674, NM(63), SITE(34977)); Value PY_28370 = get(t55674, NM(269), SITE(34978)); Value tone3_28371 = get(t55674, NM(256), SITE(34979)); Value z2_28372 = ({ Value t55675 = G.ROWS5_2788; element(t55675, add(n3_28356, Value(1.0))); }); Value sd_28373 = get(world_28368, NM(86), SITE(34980)); double dx2_28374 = ({ double t55676 = (num(get(K_28355, NM(1448), SITE(34981))) * num(z2_28372)); (t55676 / num(get(K_28355, NM(166), SITE(34982)))); }); Value flush2_28375 = ({ const Value t55677[] = {({ const Value t55678[] = {K_28355}; call(G.dayOf2_2790, undefined, t55678, uint32_t(1)); }), Value(104.0), Value(114.0), Value(124.0), Value(136.0)}; call(G.span4_2794, undefined, t55677, uint32_t(5)); }); Value H22_28376 = Value(array()); Value ok2_28377 = Value(array()); Value here3_28378 = Value(array());
bool any2_28379 = false;
{ double i_28387 = 0.0;
for (; less(Value(i_28387), N8_28359, 0); (i_28387 = (i_28387 + 1.0))) {
{
double X_28388 = (num(add(i0_28358, Value(i_28387))) * num(dx_28361)); Value x_28389 = add(x02_28360, Value((i_28387 * num(SP_28362)))); Value X2_28390 = ({ Value t55684 = get(K_28355, NM(64), SITE(34983)); add(t55684, Value(({ double t55683 = ({ double t55682 = (num(x_28389) - num(({ const Value t55680 = K_28355; ({ const Value t55681[] = {get(K_28355, NM(64), SITE(34984)), z2_28372}; invoke(t55680, NM(268), SITE(34985), t55681, uint32_t(2)); }); }))); (t55682 * num(add(z2_28372, get(K_28355, NM(257), SITE(34986))))); }); (t55683 / num(get(K_28355, NM(166), SITE(34987)))); }))); });
(void)({ double t55689 = i_28387; ({ const Value t55688 = ({ const Value t55685[] = {({ const Value t55686 = land_28369; ({ const Value t55687[] = {add(n3_28356, Value(1.0)), get(K_28355, NM(166), SITE(34988)), Value((num(X2_28390) / dx2_28374))}; invoke(t55686, NM(1361), SITE(34989), t55687, uint32_t(3)); }); }), z2_28372}; call(PY_28370, undefined, t55685, uint32_t(2)); }); put(H22_28376, Value(t55689), t55688); t55688; }); });
Value a2_28391 = ({ const Value t55690 = world_28368; ({ const Value t55691[] = {Value(X_28388), Value(function(w3308, "", 1, {}, 2))}; invoke(t55690, NM(274), SITE(34990), t55691, uint32_t(2)); }); });
(void)({ double t55696 = i_28387; ({ const Value t55695 = (less(a2_28391, Value(0.5), 1) ? ({ const Value t55692[] = {({ Value t55694 = ({ const Value t55693[] = {sd_28373, add(Value(3500.0), n3_28356), Value((X_28388 / (90.0 + (num(z_28357) * 0.5))))}; call(G.noise_30, undefined, t55693, uint32_t(3)); }); add(t55694, Value((num(a2_28391) * 0.55))); }), Value(0.1), Value(0.22)}; call(G.ease_28, undefined, t55692, uint32_t(3)); }) : Value(0.0)); put(here3_28378, Value(t55696), t55695); t55695; }); });
(void)({ double t55699 = i_28387; ({ const Value t55698 = (({ Value t55697 = element(H22_28376, i_28387); less(t55697, add(element(Y_28363, i_28387), Value(2.5)), 1); }) ? element(here3_28378, i_28387) : Value(0.0)); put(ok2_28377, Value(t55699), t55698); t55698; }); });
if (less(element(ok2_28377, i_28387), Value(0.0), 1)) {
(void)(any2_28379 = true);
}
}
} }
if (!any2_28379) {
return undefined;
}
Value col_28381 = ({ const Value t55700[] = {z_28357, ({ const Value t55701 = K_28355; ({ const Value t55702[] = {({ const Value t55703 = L3_28365; ({ const Value t55704[] = {({ const Value t55705[] = {listed({Value(74.0), Value(114.0), Value(48.0)}), listed({Value(140.0), Value(176.0), Value(74.0)}), Value((0.8 * num(flush2_28375)))}; call(G.rgb4_2797, undefined, t55705, uint32_t(3)); })}; invoke(t55703, NM(237), SITE(34991), t55704, uint32_t(1)); }); }), Value(1.0)}; invoke(t55701, NM(253), SITE(34992), t55702, uint32_t(2)); }); })}; call(tone3_28371, undefined, t55700, uint32_t(2)); }); Value dk_28382 = ({ const Value t55706[] = {({ const Value t55707[] = {({ const Value t55708[] = {z_28357, ({ const Value t55709 = L3_28365; ({ const Value t55710[] = {listed({Value(52.0), Value(64.0), Value(40.0)})}; invoke(t55709, NM(237), SITE(34993), t55710, uint32_t(1)); }); })}; call(tone3_28371, undefined, t55708, uint32_t(2)); }), get(L3_28365, NM(63), SITE(34994)), Value(0.2)}; call(mixc14_28367, undefined, t55707, uint32_t(3)); })}; call(css11_28366, undefined, t55706, uint32_t(1)); }); Value top2_28383 = ({ const Value t55711[] = {({ const Value t55712[] = {col_28381, ({ const Value t55713 = L3_28365; ({ const Value t55714[] = {listed({Value(176.0), Value(206.0), Value(104.0)})}; invoke(t55713, NM(190), SITE(34995), t55714, uint32_t(1)); }); }), Value((0.28 * num(get(L3_28365, NM(231), SITE(34996)))))}; call(mixc14_28367, undefined, t55712, uint32_t(3)); })}; call(css11_28366, undefined, t55711, uint32_t(1)); });

(void)f3309(Value(function(w3311, "", 1, {N8_28359, c2_28364, x02_28360, SP_28362, Y_28363, H22_28376, css11_28366, col_28381, here3_28378}, 2)), N8_28359, ok2_28377);
Value G15_28385 = ({ const Value t55715[] = {Value(Jround((({ double t55716 = (less(z2_28372, Value(60.0), 0) ? 9.0 : 7.0); (t55716 * ((num(z_28357) / num(z2_28372)) - 1.0)); }) * 2.0))), Value(3.0), Value(11.0)}; call(G.clamp_25, undefined, t55715, uint32_t(3)); });
for (Walk t55717(listed({listed({Value(0.0), dk_28382, Value(1.0)}), listed({Value((-0.32)), top2_28383, Value(0.55)})})); t55717.next();) { const Value t55718 = listOf(t55717.now()); Value o_28410 = element(t55718, 0.0); Value st4_28411 = element(t55718, 1.0); Value w_28412 = element(t55718, 2.0);
{
(void)({ const Value t55719 = c2_28364; invoke(t55719, NM(141), SITE(34997), nullptr, uint32_t(0)); });
(void)f3309(Value(function(w3313, "", 1, {G15_28385, o_28410, H22_28376, Y_28363, c2_28364, x02_28360, SP_28362, sd_28373, n3_28356, i0_28358, dx_28361, z_28357, here3_28378}, 2)), N8_28359, ok2_28377);
(void)({ const Value t55720 = st4_28411; set(c2_28364, NM(140), t55720, SITE(34998)); t55720; });
(void)({ const double t55721 = (truthy(o_28410) ? 0.5 : 0.75); set(c2_28364, NM(163), Value(t55721), SITE(34999)); t55721; });
(void)({ const double t55725 = (num(({ const Value t55722[] = {Value((({ double t55724 = ({ double t55723 = (truthy(o_28410) ? 0.34 : 0.5); (t55723 * num(get(K_28355, NM(166), SITE(35000)))); }); (t55724 / num(add(z2_28372, get(K_28355, NM(257), SITE(35001))))); }) * 0.9)), Value(0.7), Value(5.0)}; call(G.clamp_25, undefined, t55722, uint32_t(3)); })) * num(w_28412)); set(c2_28364, NM(144), Value(t55725), SITE(35002)); t55725; });
(void)({ const Value t55726 = c2_28364; invoke(t55726, NM(145), SITE(35003), nullptr, uint32_t(0)); });
(void)({ const double t55727 = 1.0; set(c2_28364, NM(163), Value(t55727), SITE(35004)); t55727; });
}
}
if (less(z_28357, Value(480.0), 2)) {
{
double m3_28423 = ({ Value t55728 = get(K_28355, NM(166), SITE(35005)); (num(t55728) / num(add(z_28357, get(K_28355, NM(257), SITE(35006))))); }); double Q_28424 = 46.0;
{ double j_28425 = std::floor(((num(i0_28358) * num(dx_28361)) / Q_28424));
for (; ({ double t55730 = j_28425; (t55730 <= (((num(add(i0_28358, N8_28359)) * num(dx_28361)) / Q_28424) + 1.0)); }); (j_28425 = (j_28425 + 1.0))) {
{
double X_28426 = (({ double t55732 = j_28425; (t55732 + (0.6 * num(({ const Value t55731[] = {sd_28373, add(Value(3520.0), n3_28356), Value(j_28425)}; call(G.hash_29, undefined, t55731, uint32_t(3)); })))); }) * Q_28424); double i_28427 = (Jround((X_28426 / num(dx_28361))) - num(i0_28358));
if ((((i_28427 < 1.0) || (i_28427 >= (num(N8_28359) - 1.0))) || less(element(ok2_28377, i_28427), Value(0.5), 0))) {
continue;
}
Value P14_28428 = ({ const Value t55733[] = {K_28355, add(x02_28360, Value((i_28427 * num(SP_28362)))), add(element(Y_28363, i_28427), Value(2.0)), Value((m3_28423 * num(({ const Value t55734[] = {Value(((({ Value t55735 = element(H22_28376, i_28427); (num(t55735) - num(element(Y_28363, i_28427))); }) - 2.5) / 3.0))}; call(G.clamp_25, undefined, t55734, uint32_t(1)); })))), ({ const Value t55736[] = {get(K_28355, NM(204), SITE(35007)), Value(0.5)}; call(css11_28366, undefined, t55736, uint32_t(2)); })}; call(G.pen6_2793, undefined, t55733, uint32_t(5)); }); Value q2_28429 = ({ const Value t55737[] = {({ const Value t55738[] = {z_28357, ({ const Value t55739 = L3_28365; ({ const Value t55740[] = {listed({Value(206.0), Value(210.0), Value(206.0)})}; invoke(t55739, NM(237), SITE(35008), t55740, uint32_t(1)); }); })}; call(tone3_28371, undefined, t55738, uint32_t(2)); })}; call(css11_28366, undefined, t55737, uint32_t(1)); }); Value a2_28430 = ({ const Value t55741 = K_28355; ({ const Value t55742[] = {add(add(add(TX(1970), Value(j_28425)), TX(103)), n3_28356), Value((1.4 * (less(get(get(K_28355, NM(102), SITE(35009)), NM(84), SITE(35010)), Value(4.0), 0) ? 6.0 : 0.5)))}; invoke(t55741, NM(341), SITE(35011), t55742, uint32_t(2)); }); });
(void)({ const Value t55743 = P14_28428; ({ const Value t55744[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.0)})})}), q2_28429, Value(Jmax(1.0, (0.16 * m3_28423)))}; invoke(t55743, NM(213), SITE(35012), t55744, uint32_t(3)); }); });
if ((m3_28423 > 1.2)) {
(void)({ const Value t55745 = P14_28428; ({ const Value t55746[] = {({ const Value t55747 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t55748[] = {Value(function(w3314, "", 1, {a2_28430}, 2))}; invoke(t55747, NM(41), SITE(35013), t55748, uint32_t(1)); }); }), q2_28429, Value(Jmax(0.8, (0.1 * m3_28423)))}; invoke(t55745, NM(213), SITE(35014), t55746, uint32_t(3)); }); });
}
}
} }
}
}
return undefined;
}
// function 91276
Value w3313(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_28385 = c.fn->held_()[0]; const Value o_28410 = c.fn->held_()[1]; const Value H22_28376 = c.fn->held_()[2]; const Value Y_28363 = c.fn->held_()[3]; const Value c2_28364 = c.fn->held_()[4]; const Value x02_28360 = c.fn->held_()[5]; const Value SP_28362 = c.fn->held_()[6]; const Value sd_28373 = c.fn->held_()[7]; const Value n3_28356 = c.fn->held_()[8]; const Value i0_28358 = c.fn->held_()[9]; const Value dx_28361 = c.fn->held_()[10]; const Value z_28357 = c.fn->held_()[11]; const Value here3_28378 = c.fn->held_()[12];  Value l_28413 = c[0]; 
{ double r_28414 = 1.0;
for (; less(Value(r_28414), G15_28385, 0); (r_28414 = (r_28414 + 1.0))) {
{
bool pen__28415 = false;
{ double e_28416 = 0.0;
for (; ({ double t55786 = e_28416; less(Value(t55786), lengthOf(l_28413, SITE(35030)), 0); }); (e_28416 = (e_28416 + 1.0))) {
{
Value i_28417 = element(l_28413, e_28416); double v_28418 = (num(({ Value t55787 = add(Value(r_28414), o_28410); add(t55787, Value(f3312(i_28417, sd_28373, n3_28356, i0_28358, dx_28361, z_28357))); })) / num(G15_28385)); double k_28419 = (((v_28418 * v_28418) * 0.45) + (v_28418 * 0.55)); double g_28420 = (({ Value t55788 = element(H22_28376, i_28417); (num(t55788) - num(element(Y_28363, i_28417))); }) / num(G15_28385));
if (((v_28418 < 0.0) || (v_28418 > 1.0))) {
{
(void)(pen__28415 = false);
continue;
}
}
if ((g_28420 < 1.3)) {
{
if (pen__28415) {
{
Value q2_28421 = ({ double t55789 = (num(i_28417) - 1.0); f3310(Value(t55789), i_28417, (1.3 * num(G15_28385)), here3_28378, H22_28376, Y_28363, x02_28360, SP_28362); });
if (truthy(q2_28421)) {
(void)({ const Value t55790 = c2_28364; ({ const Value t55791[] = {element(q2_28421, 0.0), ({ const Value t55792[] = {element(q2_28421, 1.0), element(q2_28421, 2.0), Value(k_28419)}; call(G.mix_26, undefined, t55792, uint32_t(3)); })}; invoke(t55790, NM(147), SITE(35031), t55791, uint32_t(2)); }); });
}
}
}
(void)(pen__28415 = false);
continue;
}
}
if (truthy(({ const bool t55793 = !pen__28415; !t55793 ? Value(t55793) : Value(e_28416); }))) {
{
Value q2_28422 = ({ double t55794 = (num(i_28417) - 1.0); f3310(i_28417, Value(t55794), (1.3 * num(G15_28385)), here3_28378, H22_28376, Y_28363, x02_28360, SP_28362); });
if (truthy(q2_28422)) {
{
(void)({ const Value t55795 = c2_28364; ({ const Value t55796[] = {element(q2_28422, 0.0), ({ const Value t55797[] = {element(q2_28422, 1.0), element(q2_28422, 2.0), Value(k_28419)}; call(G.mix_26, undefined, t55797, uint32_t(3)); })}; invoke(t55795, NM(148), SITE(35032), t55796, uint32_t(2)); }); });
(void)(pen__28415 = true);
}
}
}
}
(void)({ const Value t55798 = c2_28364; const Value t55799 = element(t55798, (pen__28415 ? TX(89) : TX(90))); ({ const Value t55800[] = {add(x02_28360, Value((num(i_28417) * num(SP_28362)))), ({ const Value t55801[] = {element(Y_28363, i_28417), element(H22_28376, i_28417), Value(k_28419)}; call(G.mix_26, undefined, t55801, uint32_t(3)); })}; call(t55799, t55798, t55800, uint32_t(2)); }); });
(void)(pen__28415 = true);
}
} }
}
} }
return undefined;
}
// dice5 91322
Value f3315(Value world_28432, Value n3_28433, double i_28434, double X_28435) { Globals& G = *now_; 
Value M7_28436 = ({ const Value t55803 = ({ const Value t55806 = world_28432; Value t55805 = get(t55806, NM(1616), SITE(35033)); if (!truthy(t55805)) { t55805 = Value(object()); set(t55806, NM(1616), t55805, SITE(35034)); } t55805; }); const Value t55804 = n3_28433; Value t55802 = element(t55803, t55804); if (!truthy(t55802)) { t55802 = made(SHAPE(328), {({ const Value t55808 = ({ const Value t55807[] = {Value(1024.0)}; construct(global(NM(1268), SITE(35035)), t55807, uint32_t(1)); }); ({ const Value t55809[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t55808, NM(143), SITE(35036), t55809, uint32_t(1)); }); }), Value(array())}); put(t55803, t55804, t55802); } t55802; }); double at14_28437 = double(i32(i_28434) & i32(1023.0));
if (equal(element(get(M7_28436, NM(92), SITE(35037)), at14_28437), Value(i_28434))) {
return element(get(M7_28436, NM(150), SITE(35038)), at14_28437);
}
Value sd_28438 = get(world_28432, NM(86), SITE(35039));
(void)({ const double t55810 = i_28434; put(get(M7_28436, NM(92), SITE(35040)), Value(at14_28437), Value(t55810)); t55810; });
return ({ Value t55818 = get(M7_28436, NM(150), SITE(35041)); ({ const Value t55817 = made(SHAPE(517), {Value(({ double t55813 = (num(({ const Value t55811[] = {sd_28438, add(Value(3580.0), n3_28433), Value((X_28435 / 90.0))}; call(G.noise_30, undefined, t55811, uint32_t(3)); })) * 0.7); (t55813 + (num(({ const Value t55812[] = {sd_28438, add(Value(3581.0), n3_28433), Value((X_28435 / 26.0))}; call(G.noise_30, undefined, t55812, uint32_t(3)); })) * 0.3)); })), ({ Value t55816 = ({ const Value t55814[] = {sd_28438, add(Value(3585.0), n3_28433), Value((X_28435 / 130.0))}; call(G.noise_30, undefined, t55814, uint32_t(3)); }); add(t55816, Value((0.3 * num(({ const Value t55815[] = {sd_28438, add(Value(3586.0), n3_28433), Value((X_28435 / 40.0))}; call(G.noise_30, undefined, t55815, uint32_t(3)); }))))); }), Value(array()), Value(array()), Value(array())}); put(t55818, Value(at14_28437), t55817); t55817; }); });
}
// function 92297
Value w3421(const Call& c) { (void)c;   const double H6_29118 = num(c.fn->held_()[0]); const Value a0_29141 = c.fn->held_()[1]; const Value b0_29142 = c.fn->held_()[2];  Value X_29176 = c[0]; 
return Value((f3411(X_29176, H6_29118, a0_29141, b0_29142) < 4.4));
}
// function 92398
Value w3428(const Call& c) { Globals& G = *now_; (void)c;   const Value K_29208 = c.fn->held_()[0];  Value X_29245 = c[0]; 
return ({ const Value t57825[] = {K_29208, X_29245}; call(G.lookAt2_2859, undefined, t57825, uint32_t(2)); });
}
// bed2 92545
Value f3437(Value K_29334, Value o_29335) { Globals& G = *now_; 
const Value t57998 = K_29334; needObject(t57998); Value c2_29336 = get(t57998, NM(110), SITE(36107)); Value L3_29337 = get(t57998, NM(154), SITE(36108)); Value css11_29338 = get(t57998, NM(198), SITE(36109)); Value PX_29339 = get(t57998, NM(268), SITE(36110)); Value PY_29340 = get(t57998, NM(269), SITE(36111)); Value world_29341 = get(t57998, NM(101), SITE(36112)); const Value t57999 = o_29335; needObject(t57999); Value X02_29342 = get(t57999, NM(99), SITE(36113)); Value M7_29343 = get(t57999, NM(1284), SITE(36114)); Value dX_29344 = get(t57999, NM(1281), SITE(36115)); Value a2_29345 = X02_29342; Value b_29346 = add(X02_29342, Value((num(M7_29343) * num(dX_29344)))); Value d_29347 = ({ const Value t58000[] = {K_29334}; call(G.dayOf2_2790, undefined, t58000, uint32_t(1)); }); double pink_29348 = ({ Value t58003 = ({ const Value t58001[] = {d_29347, Value(104.0), Value(114.0)}; call(G.ease_28, undefined, t58001, uint32_t(3)); }); (num(t58003) * (1.0 - num(({ const Value t58002[] = {d_29347, Value(134.0), Value(146.0)}; call(G.ease_28, undefined, t58002, uint32_t(3)); })))); }); Value leaf4_29349 = ({ const Value t58004 = K_29334; ({ const Value t58005[] = {({ const Value t58006 = K_29334; ({ const Value t58007[] = {({ const Value t58008 = L3_29337; ({ const Value t58009[] = {listed({Value(78.0), Value(94.0), Value(59.0)})}; invoke(t58008, NM(237), SITE(36116), t58009, uint32_t(1)); }); }), Value(0.9)}; invoke(t58006, NM(253), SITE(36117), t58007, uint32_t(2)); }); }), get(L3_29337, NM(63), SITE(36118)), Value(0.1)}; invoke(t58004, NM(199), SITE(36119), t58005, uint32_t(3)); }); }); Value stone2_29350 = ({ const Value t58010 = K_29334; ({ const Value t58011[] = {({ const Value t58012 = K_29334; ({ const Value t58013[] = {({ const Value t58014 = L3_29337; ({ const Value t58015[] = {listed({Value(176.0), Value(174.0), Value(166.0)})}; invoke(t58014, NM(237), SITE(36120), t58015, uint32_t(1)); }); }), Value(0.5)}; invoke(t58012, NM(253), SITE(36121), t58013, uint32_t(2)); }); }), get(L3_29337, NM(63), SITE(36122)), Value(0.14)}; invoke(t58010, NM(199), SITE(36123), t58011, uint32_t(3)); }); }); double al_29351 = (1.0 - num(({ const Value t58016[] = {get(K_29334, NM(349), SITE(36124)), Value(1.2), Value(2.6)}; call(G.ease_28, undefined, t58016, uint32_t(3)); })));

{ double i_29356 = (std::floor((num(a2_29345) / num(get(G.TUB2_2892, NM(275), SITE(36125))))) - 1.0);
for (; less(Value(({ double t58018 = i_29356; (t58018 * num(get(G.TUB2_2892, NM(275), SITE(36126)))); })), b_29346, 0); (i_29356 = (i_29356 + 1.0))) {
{
double p_29357 = ({ double t58021 = ({ double t58020 = i_29356; (t58020 + (0.5 * num(({ const Value t58019[] = {get(world_29341, NM(86), SITE(36127)), Value(4745.0), Value(i_29356)}; call(G.hash_29, undefined, t58019, uint32_t(3)); })))); }); (t58021 * num(get(G.TUB2_2892, NM(275), SITE(36128)))); }); Value q2_29358 = add(Value(p_29357), get(G.TUB2_2892, NM(133), SITE(36129)));
if (((less(q2_29358, Value((num(a2_29345) - 6.0)), 0) || (Jmod(p_29357, 70.0) > 52.0)) || !truthy(f3438(p_29357, q2_29358, K_29334)))) {
continue;
}
const Value t58022 = G.TUB2_2892; needObject(t58022); Value z0_29362 = get(t58022, NM(89), SITE(36130)); Value z1_29363 = get(t58022, NM(302), SITE(36131)); Value h4_29364 = get(t58022, NM(167), SITE(36132));
if (({ Value t58023 = element(f3441(Value(p_29357), z0_29362, h4_29364, PX_29339, PY_29340, world_29341), 1.0); less(t58023, get(K_29334, NM(266), SITE(36133)), 1); })) {
continue;
}
(void)({ Value t58025 = listed({f3441(Value(p_29357), z0_29362, h4_29364, PX_29339, PY_29340, world_29341), f3441(q2_29358, z0_29362, h4_29364, PX_29339, PY_29340, world_29341), f3441(q2_29358, z1_29363, h4_29364, PX_29339, PY_29340, world_29341), f3441(Value(p_29357), z1_29363, h4_29364, PX_29339, PY_29340, world_29341)}); f3442(t58025, ({ const Value t58024[] = {stone2_29350}; call(css11_29338, undefined, t58024, uint32_t(1)); }), c2_29336); });
(void)({ Value t58029 = listed({f3441(Value(p_29357), z1_29363, h4_29364, PX_29339, PY_29340, world_29341), f3441(q2_29358, z1_29363, h4_29364, PX_29339, PY_29340, world_29341), f3441(q2_29358, z1_29363, Value(0.0), PX_29339, PY_29340, world_29341), f3441(Value(p_29357), z1_29363, Value(0.0), PX_29339, PY_29340, world_29341)}); f3442(t58029, ({ const Value t58026[] = {({ const Value t58027 = K_29334; ({ const Value t58028[] = {stone2_29350, G.BLACK20_2785, Value(0.2)}; invoke(t58027, NM(199), SITE(36134), t58028, uint32_t(3)); }); })}; call(css11_29338, undefined, t58026, uint32_t(1)); }), c2_29336); });
(void)({ Value t58035 = listed({f3441(Value((p_29357 + 0.3)), Value((num(z0_29362) - 0.3)), h4_29364, PX_29339, PY_29340, world_29341), ({ double t58030 = (num(q2_29358) - 0.3); f3441(Value(t58030), Value((num(z0_29362) - 0.3)), h4_29364, PX_29339, PY_29340, world_29341); }), ({ double t58031 = (num(q2_29358) - 0.3); f3441(Value(t58031), add(z1_29363, Value(0.3)), h4_29364, PX_29339, PY_29340, world_29341); }), f3441(Value((p_29357 + 0.3)), add(z1_29363, Value(0.3)), h4_29364, PX_29339, PY_29340, world_29341)}); f3442(t58035, ({ const Value t58032[] = {({ const Value t58033 = K_29334; ({ const Value t58034[] = {leaf4_29349, G.BLACK20_2785, Value(0.22)}; invoke(t58033, NM(199), SITE(36135), t58034, uint32_t(3)); }); })}; call(css11_29338, undefined, t58032, uint32_t(1)); }), c2_29336); });
for (Walk t58036(listed({Value(22.0), Value(21.0), Value(20.2)})); t58036.next();) { Value zz_29373 = t58036.now();
{
double m3_29374 = ({ Value t58037 = get(K_29334, NM(166), SITE(36136)); (num(t58037) / num(add(zz_29373, get(K_29334, NM(257), SITE(36137))))); });
for (Walk t58038(listed({Value(0.0), Value(1.0)})); t58038.next();) { Value two6_29375 = t58038.now();
{
(void)({ const Value t58039 = c2_29336; invoke(t58039, NM(141), SITE(36138), nullptr, uint32_t(0)); });
{ double e_29376 = 0.0;
for (; (e_29376 < 9.0); (e_29376 = (e_29376 + 1.0))) {
{
Value r_29377 = ({ const Value t58041[] = {get(world_29341, NM(86), SITE(36139)), Value(double(i32((4780.0 + (num(zz_29373) * 5.0))) | i32(0.0))), Value(({ double t58042 = (i_29356 * 9.0); (t58042 + e_29376); }))}; call(G.hash_29, undefined, t58041, uint32_t(3)); });
if (!equal(Value(double(less(r_29377, Value(0.5), 0))), two6_29375)) {
continue;
}
double X_29378 = ((p_29357 + 0.8) + (({ double t58043 = e_29376; (t58043 * (num(get(G.TUB2_2892, NM(133), SITE(36140))) - 1.6)); }) / 8.0)); const Value t58044 = listOf(f3441(Value(X_29378), zz_29373, Value((num(h4_29364) - 0.05)), PX_29339, PY_29340, world_29341)); Value x_29379 = element(t58044, 0.0); Value y_29380 = element(t58044, 1.0); double w_29381 = ((0.62 + (0.1 * num(r_29377))) * m3_29374); double H6_29382 = ((0.5 + (0.14 * num(r_29377))) * m3_29374);
(void)({ const Value t58045 = c2_29336; ({ const Value t58046[] = {Value((num(x_29379) - w_29381)), y_29380}; invoke(t58045, NM(148), SITE(36141), t58046, uint32_t(2)); }); });
(void)({ const Value t58047 = c2_29336; ({ const Value t58048[] = {Value((num(x_29379) - (w_29381 * 1.02))), Value((num(y_29380) - (H6_29382 * 0.9))), Value((num(x_29379) - (w_29381 * 0.5))), Value((num(y_29380) - (H6_29382 * 1.05))), add(x_29379, Value((w_29381 * 0.1))), Value((num(y_29380) - H6_29382))}; invoke(t58047, NM(340), SITE(36142), t58048, uint32_t(6)); }); });
(void)({ const Value t58049 = c2_29336; ({ const Value t58050[] = {add(x_29379, Value((w_29381 * 0.7))), Value((num(y_29380) - (H6_29382 * 0.98))), add(x_29379, Value((w_29381 * 1.04))), Value((num(y_29380) - (H6_29382 * 0.6))), add(x_29379, Value(w_29381)), y_29380}; invoke(t58049, NM(340), SITE(36143), t58050, uint32_t(6)); }); });
(void)({ const Value t58051 = c2_29336; invoke(t58051, NM(146), SITE(36144), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t58055 = ({ const Value t58052[] = {(truthy(two6_29375) ? ({ const Value t58053 = K_29334; ({ const Value t58054[] = {leaf4_29349, listed({Value(152.0), Value(168.0), Value(108.0)}), Value((0.16 * num(get(L3_29337, NM(231), SITE(36145)))))}; invoke(t58053, NM(199), SITE(36146), t58054, uint32_t(3)); }); }) : leaf4_29349), Value(((al_29351 < 0.02) ? 0.8 : (0.8 + (0.2 * al_29351))))}; call(css11_29338, undefined, t58052, uint32_t(2)); }); set(c2_29336, NM(49), t58055, SITE(36147)); t58055; });
(void)({ const Value t58056 = c2_29336; invoke(t58056, NM(143), SITE(36148), nullptr, uint32_t(0)); });
}
}
if ((pink_29348 > 0.05)) {
{
(void)({ const Value t58057 = c2_29336; invoke(t58057, NM(141), SITE(36149), nullptr, uint32_t(0)); });
{ double e_29383 = 0.0;
for (; (e_29383 < 26.0); (e_29383 = (e_29383 + 1.0))) {
{
if (less(({ const Value t58059[] = {get(world_29341, NM(86), SITE(36150)), Value((4750.0 + e_29383)), Value(i_29356)}; call(G.hash_29, undefined, t58059, uint32_t(3)); }), Value((0.8 * pink_29348)), 1)) {
continue;
}
const Value t58065 = listOf(({ double t58064 = ((p_29357 + 0.5) + ({ double t58062 = (num(get(G.TUB2_2892, NM(133), SITE(36151))) - 1.0); (t58062 * num(({ const Value t58060[] = {get(world_29341, NM(86), SITE(36152)), Value((4760.0 + e_29383)), Value(double(i32(({ double t58061 = i_29356; (t58061 + (num(zz_29373) * 7.0)); })) | i32(0.0)))}; call(G.hash_29, undefined, t58060, uint32_t(3)); }))); })); f3441(Value(t58064), zz_29373, add(h4_29364, Value((0.4 * num(({ const Value t58063[] = {get(world_29341, NM(86), SITE(36153)), Value((4770.0 + e_29383)), Value(i_29356)}; call(G.hash_29, undefined, t58063, uint32_t(3)); }))))), PX_29339, PY_29340, world_29341); })); Value x_29384 = element(t58065, 0.0); Value y_29385 = element(t58065, 1.0); double R3_29386 = Jmax(1.1, (0.07 * m3_29374));
(void)({ const Value t58066 = c2_29336; ({ const Value t58067[] = {Value(({ double t58068 = (num(x_29384) - R3_29386); (t58068 - ((num(get(K_29334, NM(349), SITE(36154))) * m3_29374) * 0.3)); })), Value((num(y_29385) - R3_29386)), Value(((2.0 * R3_29386) + ((num(get(K_29334, NM(349), SITE(36155))) * m3_29374) * 0.6))), Value((2.0 * R3_29386))}; invoke(t58066, NM(235), SITE(36156), t58067, uint32_t(4)); }); });
}
} }
(void)({ const Value t58074 = ({ const Value t58069[] = {({ const Value t58070 = K_29334; ({ const Value t58071[] = {({ const Value t58072 = L3_29337; ({ const Value t58073[] = {listed({Value(222.0), Value(92.0), Value(146.0)})}; invoke(t58072, NM(237), SITE(36157), t58073, uint32_t(1)); }); }), get(L3_29337, NM(63), SITE(36158)), Value(0.1)}; invoke(t58070, NM(199), SITE(36159), t58071, uint32_t(3)); }); }), Value((0.9 / num(add(Value(1.0), get(K_29334, NM(349), SITE(36160))))))}; call(css11_29338, undefined, t58069, uint32_t(2)); }); set(c2_29336, NM(49), t58074, SITE(36161)); t58074; });
(void)({ const Value t58075 = c2_29336; invoke(t58075, NM(143), SITE(36162), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
return undefined;
}
// function 92805
Value w3467(const Call& c) { (void)c;   const double x_29504 = num(c.fn->held_()[0]); const Value d_29514 = c.fn->held_()[1]; const double w_29505 = num(c.fn->held_()[2]); const double h4_29509 = num(c.fn->held_()[3]);  Value __29515 = c[0]; Value e_29516 = c[1]; 
return listed({listed({Value(({ double t58421 = ((x_29504 + ((num(d_29514) * w_29505) * 0.34)) - (w_29505 * 0.13)); (t58421 + (((num(e_29516) * w_29505) * 0.26) / 6.0)); })), Value(0.4)}), listed({Value(({ double t58422 = ((x_29504 + ((num(d_29514) * w_29505) * 0.34)) - (w_29505 * 0.13)); (t58422 + (((num(e_29516) * w_29505) * 0.26) / 6.0)); })), Value(h4_29509)})});
}
// f3 93648
Value f3530(Value q2_30062, Value K_30048, Value o_30052) { 
return ({ const Value t60146 = K_30048; ({ const Value t60147[] = {({ const Value t60148 = K_30048; ({ const Value t60149[] = {({ const Value t60150 = K_30048; ({ const Value t60151[] = {get(o_30052, NM(88), SITE(37167)), ({ const Value t60152 = get(K_30048, NM(154), SITE(37168)); ({ const Value t60153[] = {q2_30062}; invoke(t60152, NM(237), SITE(37169), t60153, uint32_t(1)); }); })}; invoke(t60150, NM(256), SITE(37170), t60151, uint32_t(2)); }); }), get(get(K_30048, NM(154), SITE(37171)), NM(63), SITE(37172)), Value((0.16 + (0.3 * (1.0 - num(get(get(K_30048, NM(154), SITE(37173)), NM(231), SITE(37174)))))))}; invoke(t60148, NM(199), SITE(37175), t60149, uint32_t(3)); }); })}; invoke(t60146, NM(198), SITE(37176), t60147, uint32_t(1)); }); });
}
// function 93688
Value w3534(const Call& c) { Globals& G = *now_; (void)c;   const double a2_30076 = num(c.fn->held_()[0]); const Value wheel5_30081 = c.fn->held_()[1]; const double h4_30077 = num(c.fn->held_()[2]);  Value e_30082 = c[0]; 
return listed({listed({Value((a2_30076 - (0.5 * std::cos(num(add(wheel5_30081, Value(((num(e_30082) * G.TAU52_2781) / 6.0)))))))), Value(((h4_30077 + 0.3) - (0.5 * std::sin(num(add(wheel5_30081, Value(((num(e_30082) * G.TAU52_2781) / 6.0))))))))}), listed({Value((a2_30076 + (0.5 * std::cos(num(add(wheel5_30081, Value(((num(e_30082) * G.TAU52_2781) / 6.0)))))))), Value(((h4_30077 + 0.3) + (0.5 * std::sin(num(add(wheel5_30081, Value(((num(e_30082) * G.TAU52_2781) / 6.0))))))))})});
}
// f3 95920
Value f3558(Value q2_30279, double d_30280, Value K_30263) { Globals& G = *now_; if (missing(d_30280)) d_30280 = 0.3; 
return ({ const Value t60759 = K_30263; ({ const Value t60760[] = {({ const Value t60761 = K_30263; ({ const Value t60762[] = {({ const Value t60763 = get(K_30263, NM(154), SITE(37500)); ({ const Value t60764[] = {q2_30279}; invoke(t60763, NM(237), SITE(37501), t60764, uint32_t(1)); }); }), G.BLACK20_2785, Value(d_30280)}; invoke(t60761, NM(199), SITE(37502), t60762, uint32_t(3)); }); })}; invoke(t60759, NM(198), SITE(37503), t60760, uint32_t(1)); }); });
}
// function 97695
Value w3592(const Call& c) { (void)c;     Value q3_30525 = c[0]; 
return Value((truthy(get(q3_30525, NM(1531), SITE(37625))) ? 1.0 : 0.0));
}
// function 101474
Value w3787(const Call& c) { (void)c;   const Value w_31744 = c.fn->held_()[0];  Value q2_31893 = c[0]; 
return listed({({ Value t62974 = element(q2_31893, 0.0); add(t62974, get(get(w_31744, NM(71), SITE(38499)), NM(64), SITE(38500))); }), Value((-num(element(q2_31893, 1.0))))});
}
// bb 103707
double f3847(Value y_32329, Box* B12_32300, Box* D9_32301, Value o_32315, Value r4_32309, Value rise_32316, Value rear2_32318) { Globals& G = *now_; 
return ({ Value t64230 = add(add(B12_32300->v, D9_32301->v), o_32315); (num(t64230) - (num(({ const Value t64229[] = {Value(((num(y_32329) - num(get(r4_32309, NM(611), SITE(39621)))) / num(rise_32316)))}; call(G.clamp_25, undefined, t64229, uint32_t(1)); })) * num(rear2_32318))); });
}
Value w3847(const Call& c) { (void)c; Box* B12_32300 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* D9_32301 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value o_32315 = c.fn->held_()[2]; const Value r4_32309 = c.fn->held_()[3]; const Value rise_32316 = c.fn->held_()[4]; const Value rear2_32318 = c.fn->held_()[5]; return Value(f3847(c[0], B12_32300, D9_32301, o_32315, r4_32309, rise_32316, rear2_32318)); }
// turn3 104969
Value f3993(Value K_33150, Value i0_33151, Value X_33152, Value d_33153, double a2_33154) { 
double u_33155 = std::cos(a2_33154); double v_33156 = std::sin(a2_33154);
{ Value i_33157 = i0_33151;
for (; ({ Value t65357 = i_33157; less(t65357, lengthOf(get(K_33150, NM(166), SITE(40497)), SITE(40498)), 0); }); (i_33157 = Value((num(i_33157) + 1.0)))) {
{
Value f3_33158 = ({ Value t65358 = get(K_33150, NM(166), SITE(40499)); element(t65358, i_33157); });
(void)({ const Value t65361 = ({ const Value t65359 = get(f3_33158, NM(584), SITE(40500)); ({ const Value t65360[] = {Value(function(w3994, "", 1, {X_33152, Value(u_33155), d_33153, Value(v_33156)}, 2))}; invoke(t65359, NM(41), SITE(40501), t65360, uint32_t(1)); }); }); set(f3_33158, NM(584), t65361, SITE(40502)); t65361; });
(void)({ const double t65365 = ({ Value t65362 = element(element(get(f3_33158, NM(584), SITE(40503)), 0.0), 2.0); Value t65363 = element(element(get(f3_33158, NM(584), SITE(40504)), 1.0), 2.0); Value t65364 = element(element(get(f3_33158, NM(584), SITE(40505)), 2.0), 2.0); Jmin(Jmin(Jmin(num(t65362), num(t65363)), num(t65364)), num(element(element(get(f3_33158, NM(584), SITE(40506)), 3.0), 2.0))); }); set(f3_33158, NM(768), Value(t65365), SITE(40507)); t65365; });
}
} }
return undefined;
}
// function 104982
Value w3997(const Call& c) { (void)c;   const Value X_33163 = c.fn->held_()[0]; const Value d_33164 = c.fn->held_()[1]; const double e_33168 = num(c.fn->held_()[2]);  const Value t65403 = listOf(c[0]); Value a2_33171 = element(t65403, 0.0); Value y_33172 = element(t65403, 1.0); 
return listed({add(X_33163, a2_33171), y_33172, Value((num(d_33164) - e_33168))});
}
// handmade 105608
Value f4043(Value L3_33314, Value F6_33330, Value out9_33315, Value cache2_33320, Value sc_33313, Value S03_33317) { Globals& G = *now_; 
Value bam_33407 = listed({Value(176.0), Value(148.0), Value(92.0)}); Value gold_33408 = listed({listed({Value(214.0), Value(142.0), Value(40.0)}), listed({Value(206.0), Value(98.0), Value(36.0)})});
(void)f4044((G.EL2_3330 - 0.75), 5.3, 0.12, L3_33314, F6_33330, bam_33407, out9_33315, cache2_33320, sc_33313, S03_33317);
(void)f4044((G.ER2_3331 + 0.7), 5.5, (-0.08), L3_33314, F6_33330, bam_33407, out9_33315, cache2_33320, sc_33313, S03_33317);
double W8_33410 = (({ double t66118 = G.ER2_3331; (t66118 - G.EL2_3330); }) + 1.5); double n3_33411 = 20.0;
{ double i_33421 = 0.0;
for (; (i_33421 < n3_33411); (i_33421 = (i_33421 + 1.0))) {
{ double j_33422 = 0.0;
for (; (j_33422 < 2.0); (j_33422 = (j_33422 + 1.0))) {
(void)({ const Value t66121 = L3_33314; ({ const Value t66122[] = {({ double t66123 = (i_33421 / n3_33411); f4046(t66123, (j_33422 * 0.42), F6_33330, W8_33410, out9_33315, cache2_33320, sc_33313, S03_33317); }), ({ double t66124 = ((i_33421 + 1.0) / n3_33411); f4046(t66124, (j_33422 * 0.42), F6_33330, W8_33410, out9_33315, cache2_33320, sc_33313, S03_33317); }), ({ double t66125 = ((i_33421 + 1.0) / n3_33411); f4046(t66125, ((j_33422 * 0.42) + 0.42), F6_33330, W8_33410, out9_33315, cache2_33320, sc_33313, S03_33317); }), ({ double t66126 = (i_33421 / n3_33411); f4046(t66126, ((j_33422 * 0.42) + 0.42), F6_33330, W8_33410, out9_33315, cache2_33320, sc_33313, S03_33317); }), (truthy(double(i32(({ double t66127 = i_33421; (t66127 + j_33422); })) & i32(1.0))) ? listed({Value(218.0), Value(212.0), Value(196.0)}) : listed({Value(44.0), Value(46.0), Value(48.0)})), Value(3.0)}; invoke(t66121, NM(1606), SITE(40909), t66122, uint32_t(6)); }); });
} }
} }
{ double i_33423 = 0.0;
for (; (i_33423 < 46.0); (i_33423 = (i_33423 + 1.0))) {
{
double u_33424 = ((i_33423 + 0.5) / 46.0); Value p_33425 = ({ double t66129 = (num(F6_33330) - 0.07); double t66130 = ((G.EL2_3330 - 0.7) + (u_33424 * W8_33410)); f4048(Value(t66129), Value(t66130), Value(((f4045(u_33424) - 0.1) - (0.22 * std::fabs(std::sin(((u_33424 * M_PI) * 7.0)))))), out9_33315, cache2_33320, sc_33313, S03_33317); });
(void)({ const Value t66131 = L3_33314; ({ const Value t66132[] = {listed({Value((num(element(p_33425, 0.0)) - 0.1)), Value((num(element(p_33425, 1.0)) - 0.1)), element(p_33425, 2.0)}), listed({add(element(p_33425, 0.0), Value(0.1)), Value((num(element(p_33425, 1.0)) - 0.1)), element(p_33425, 2.0)}), listed({add(element(p_33425, 0.0), Value(0.1)), add(element(p_33425, 1.0), Value(0.1)), element(p_33425, 2.0)}), listed({Value((num(element(p_33425, 0.0)) - 0.1)), add(element(p_33425, 1.0), Value(0.1)), element(p_33425, 2.0)}), element(gold_33408, (truthy(Jmod(i_33423, 3.0)) ? 0.0 : 1.0)), Value(3.0)}; invoke(t66131, NM(1606), SITE(40910), t66132, uint32_t(6)); }); });
}
} }
for (Walk t66133(listed({listed({Value((G.EL2_3330 - 0.75)), Value(0.12)}), listed({Value((G.ER2_3331 + 0.7)), Value((-0.08))})})); t66133.next();) { const Value t66134 = listOf(t66133.now()); Value o_33426 = element(t66134, 0.0); Value l_33427 = element(t66134, 1.0);
{ double i_33428 = 0.0;
for (; (i_33428 < 26.0); (i_33428 = (i_33428 + 1.0))) {
{
double h4_33429 = (0.5 + (i_33428 * 0.16)); double t_33430 = (i_33428 * 1.1);
Value p_33431 = ({ double t66137 = ((num(F6_33330) - 0.1) - (0.03 * std::cos(t_33430))); f4048(Value(t66137), add(({ Value t66136 = add(o_33426, Value(0.06)); add(t66136, Value(((num(l_33427) * h4_33429) / 5.3))); }), Value((0.1 * std::sin(t_33430)))), Value(h4_33429), out9_33315, cache2_33320, sc_33313, S03_33317); });
(void)({ const Value t66138 = L3_33314; ({ const Value t66139[] = {listed({Value((num(element(p_33431, 0.0)) - 0.09)), Value((num(element(p_33431, 1.0)) - 0.09)), element(p_33431, 2.0)}), listed({add(element(p_33431, 0.0), Value(0.09)), Value((num(element(p_33431, 1.0)) - 0.09)), element(p_33431, 2.0)}), listed({add(element(p_33431, 0.0), Value(0.09)), add(element(p_33431, 1.0), Value(0.09)), element(p_33431, 2.0)}), listed({Value((num(element(p_33431, 0.0)) - 0.09)), add(element(p_33431, 1.0), Value(0.09)), element(p_33431, 2.0)}), element(gold_33408, (truthy(Jmod(i_33428, 4.0)) ? 0.0 : 1.0)), Value(3.0)}; invoke(t66138, NM(1606), SITE(40911), t66139, uint32_t(6)); }); });
}
} }
}
for (Walk t66140(listed({Value(0.22), Value(0.5), Value(0.78)})); t66140.next();) { Value u_33432 = t66140.now();
(void)({ const Value t66141 = get(out9_33315, NM(226), SITE(40912)); ({ const Value t66142[] = {made(SHAPE(587), {({ double t66145 = (num(F6_33330) - 0.4); f4048(Value(t66145), Value(({ double t66144 = G.EL2_3330; (t66144 + (num(u_33432) * ({ double t66143 = G.ER2_3331; (t66143 - G.EL2_3330); }))); })), Value(4.0), out9_33315, cache2_33320, sc_33313, S03_33317); }), Value(1.5), listed({Value(1.0), Value(0.86), Value(0.58)}), Value(0.5), Value(3.0), ({ double t66148 = (num(F6_33330) - 0.8); f4048(Value(t66148), Value(({ double t66147 = G.EL2_3330; (t66147 + (num(u_33432) * ({ double t66146 = G.ER2_3331; (t66146 - G.EL2_3330); }))); })), Value(0.05), out9_33315, cache2_33320, sc_33313, S03_33317); })})}; invoke(t66141, NM(5), SITE(40913), t66142, uint32_t(1)); }); });
}
return undefined;
}
// at14 105680
Value f4060(double X_33565, Value o_33566, double h4_33567, Value d_33568, Value mid6_33559, double ca_33557, double sa_33558) { 
double n3_33569 = std::exp((-Jpow(((num(o_33566) - num(mid6_33559)) / 1.7), 4.0))); double Q_33570 = (X_33565 + (num(d_33568) * n3_33569));
return listed({Value(((ca_33557 * num(o_33566)) + (sa_33558 * Q_33570))), Value(h4_33567), Value(((sa_33558 * num(o_33566)) - (ca_33557 * Q_33570)))});
}
// spot6 106268
Value f4154(double X_34140, Value z_34141, Value side7_34142, Value sc_34090, Value out9_34094) { 
Value p_34143 = ({ const Value t67186 = sc_34090; ({ const Value t67187[] = {Value(X_34140), out9_34094}; invoke(t67186, NM(156), SITE(41655), t67187, uint32_t(2)); }); }); double o_34144 = (less(side7_34142, Value(0.0), 0) ? (num(z_34141) - 30.0) : (num(add(get(p_34143, NM(1648), SITE(41656)), z_34141)) - 47.5));
return made(SHAPE(624), {p_34143, Value(o_34144), ({ const Value t67188 = sc_34090; ({ const Value t67189[] = {p_34143, side7_34142, Value(o_34144), Value(X_34140)}; invoke(t67188, NM(1148), SITE(41657), t67189, uint32_t(4)); }); }), Value(function(w4155, "e", 1, {p_34143, side7_34142, Value(o_34144), out9_34094}, 2))});
}
// seams 108366
Value w4168(const Call& c) { Globals& G = *now_; (void)c;     const Value t67224 = c[0]; needObject(t67224); Value W8_34237 = get(t67224, NM(749), SITE(41676)); Value X_34238 = get(t67224, NM(90), SITE(41677)); Value plan8_34239 = get(t67224, NM(424), SITE(41678)); Value len_34240 = get(t67224, NM(11), SITE(41679)); Value from3_34241 = get(t67224, NM(80), SITE(41680)); Value base9_34242 = get(t67224, NM(67), SITE(41681)); Value roof4_34243 = get(t67224, NM(217), SITE(41682)); Value belt2_34244 = get(t67224, NM(636), SITE(41683)); Value corner4_34245 = get(t67224, NM(1757), SITE(41684)); 
double N8_34246 = (std::ceil((num(roof4_34243) - num(base9_34242))) + 1.0); double reach6_34248 = (num(len_34240) * 0.22); Value turn5_34249 = ({ const Value t67225 = listed({Value(1.0), Value((-1.0))}); ({ const Value t67226[] = {Value(function(w4170, "", 1, {Value(reach6_34248), plan8_34239, from3_34241, len_34240}, 2))}; invoke(t67225, NM(41), SITE(41685), t67226, uint32_t(1)); }); });
Value ys_34251 = ({ const Value t67227 = global(NM(136), SITE(41686)); ({ const Value t67228[] = {made(SHAPE(10), {Value(N8_34246)}), Value(function(w4172, "", 2, {base9_34242}, 2))}; invoke(t67227, NM(80), SITE(41687), t67228, uint32_t(2)); }); }); Value rear2_34252 = ({ const Value t67229[] = {({ const Value t67230 = ys_34251; ({ const Value t67231[] = {Value(function(w4173, "", 1, {corner4_34245, from3_34241, len_34240, turn5_34249, W8_34237, Value(reach6_34248), X_34238}, 2))}; invoke(t67230, NM(41), SITE(41688), t67231, uint32_t(1)); }); }), Value(1.0)}; call(G.blur2_3439, undefined, t67229, uint32_t(2)); }); Value front6_34253 = ({ const Value t67232[] = {({ const Value t67233 = ys_34251; ({ const Value t67234[] = {Value(function(w4174, "", 1, {from3_34241, len_34240, corner4_34245, turn5_34249, W8_34237, Value(reach6_34248), X_34238}, 2))}; invoke(t67233, NM(41), SITE(41689), t67234, uint32_t(1)); }); }), Value(1.0)}; call(G.blur2_3439, undefined, t67232, uint32_t(2)); });
Value top2_34254 = roof4_34243;
while ((({ Value t67235 = top2_34254; less(t67235, add(belt2_34244, Value(4.0)), 1); }) && (std::fabs(({ Value t67238 = ({ const Value t67236[] = {Value((num(top2_34254) - 1.0))}; call(W8_34237, undefined, t67236, uint32_t(1)); }); (num(t67238) - num(({ const Value t67237[] = {top2_34254}; call(W8_34237, undefined, t67237, uint32_t(1)); }))); })) > 3.8))) {
(top2_34254 = Value((num(top2_34254) - 1.0)));
}
return made(SHAPE(625), {Value(function(w4175, "rear", 1, {rear2_34252, base9_34242, Value(N8_34246)}, 2)), Value(function(w4176, "front", 1, {front6_34253, base9_34242, Value(N8_34246)}, 2)), Value((num(top2_34254) - 0.5))});
}
// P14 108411
Value f4189(Value y_34334, Value trim__34320, Value two6_34306, Value body__34319) { 
return (truthy(({ const Value t67493 = trim__34320; !truthy(t67493) ? t67493 : Value(less(y_34334, two6_34306, 1)); })) ? trim__34320 : body__34319);
}
// smooth3 108440
Value f4193(Value l_34366, double r_34367) { 
Value have2_34368 = ({ const Value t67514 = ({ const Value t67512 = l_34366; ({ const Value t67513[] = {Value(function(w4194, "", 2, {}, 2))}; invoke(t67512, NM(41), SITE(41823), t67513, uint32_t(1)); }); }); ({ const Value t67515[] = {Value(function(w4195, "", 1, {}, 2))}; invoke(t67514, NM(4), SITE(41824), t67515, uint32_t(1)); }); });
if (!truthy(lengthOf(have2_34368, SITE(41825)))) {
return null;
}
return ({ const Value t67516 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t67517[] = {Value(function(w4196, "", 1, {l_34366, have2_34368, Value(r_34367)}, 2))}; invoke(t67516, NM(41), SITE(41826), t67517, uint32_t(1)); }); });
}
// function 108954
Value w4284(const Call& c) { (void)c;   const Value ring6_34846 = c.fn->held_()[0]; const Value n3_34847 = c.fn->held_()[1]; const Value m3_34848 = c.fn->held_()[2]; const double M7_34842 = num(c.fn->held_()[3]);  Value l_34899 = c[0]; Value i_34900 = c[1]; 
return ({ const Value t68515 = l_34899; ({ const Value t68516[] = {Value(function(w4285, "", 2, {ring6_34846, i_34900, n3_34847, l_34899, m3_34848, Value(M7_34842)}, 2))}; invoke(t68515, NM(41), SITE(42393), t68516, uint32_t(1)); }); });
}
// fore2 109014
bool f4304(double i2_34974, Value skin3_34858, Value kind3_34859, Value nor_34849, Value m3_34848, Value ring6_34846, Value E2_34614) { Globals& G = *now_; 
if (truthy(skin3_34858)) {
return equal(element(kind3_34859, i2_34974), Value(2.0));
}
Value a2_34975 = ({ Value t68627 = element(nor_34849, i2_34974); element(t68627, (num(m3_34848) - 1.0)); }); Value b_34976 = ({ Value t68628 = element(nor_34849, (i2_34974 + 1.0)); element(t68628, (num(m3_34848) - 1.0)); }); Value N8_34977 = ({ const Value t68629[] = {listed({Value(0.0), ({ Value t68630 = element(a2_34975, 1.0); add(t68630, element(b_34976, 1.0)); }), ({ Value t68631 = element(a2_34975, 2.0); add(t68631, element(b_34976, 2.0)); })})}; call(G.norm_3445, undefined, t68629, uint32_t(1)); }); bool over21_34978 = ({ double t68636 = (num(({ Value t68634 = element(({ Value t68632 = element(ring6_34846, i2_34974); element(t68632, (num(m3_34848) - 1.0)); }), 1.0); add(t68634, element(({ Value t68633 = element(ring6_34846, (i2_34974 + 1.0)); element(t68633, (num(m3_34848) - 1.0)); }), 1.0)); })) / 2.0); less(Value(t68636), add(({ const Value t68635 = get(E2_34614, NM(636), SITE(42429)); truthy(t68635) ? t68635 : Value(90.0); }), Value(3.0)), 1); });
return (less(element(N8_34977, 2.0), Value((over21_34978 ? 0.16 : 0.5)), 1) && (({ Value t68637 = element(N8_34977, 2.0); less(t68637, Value((num(element(N8_34977, 1.0)) * 0.9)), 1); }) || over21_34978));
}
// function 109129
Value w4335(const Call& c) { (void)c;   const Value a2_35082 = c.fn->held_()[0]; const double near13_35087 = num(c.fn->held_()[1]);  Value q2_35091 = c[0]; 
return Value((std::fabs(({ Value t68757 = element(q2_35091, 1.0); (num(t68757) - num(get(a2_35082, NM(108), SITE(42482)))); })) < (near13_35087 + 1.5)));
}
// rim4 109287
Value w4364(const Call& c) { (void)c;   const double N8_35317 = num(c.fn->held_()[0]); const Value M_2_35316 = c.fn->held_()[1];  Value f3_35324 = c[0]; Value dz_35325 = c[1]; Value t_35326 = c[2]; 
double a2_35327 = (((num(t_35326) / N8_35317) * 2.0) * M_PI); double c__35328 = std::cos(a2_35327); double i_35329 = std::sin(a2_35327);
return listed({({ Value t68837 = get(M_2_35316, NM(0), SITE(42508)); add(t68837, Value(((({ double t68836 = f4365(c__35328); (t68836 * num(get(M_2_35316, NM(30), SITE(42509)))); }) / 2.0) * num(f3_35324)))); }), ({ Value t68839 = get(M_2_35316, NM(33), SITE(42510)); add(t68839, Value(((({ double t68838 = f4365(i_35329); (t68838 * num(get(M_2_35316, NM(167), SITE(42511)))); }) / 2.0) * num(f3_35324)))); }), add(get(M_2_35316, NM(88), SITE(42512)), dz_35325)});
}
// d 114380
double f4456(Value a2_35741, Value b_35742) { 
return ({ const double t70047 = ({ double t70046 = ({ Value t70044 = get(b_35742, NM(0), SITE(43036)); (num(t70044) - num(get(a2_35741, NM(0), SITE(43037)))); }); Jhypot(t70046, ({ Value t70045 = get(b_35742, NM(33), SITE(43038)); (num(t70045) - num(get(a2_35741, NM(33), SITE(43039)))); })); }); truthy(t70047) ? t70047 : 0.000001; });
}
// function 127491
Value w4481(const Call& c) { (void)c;   const Value b_35862 = c.fn->held_()[0]; const Value a2_35861 = c.fn->held_()[1];  Value h4_35869 = c[0]; 
return Value(((!equal(get(h4_35869, NM(9), SITE(43161)), TX(1767)) && less(get(h4_35869, NM(75), SITE(43162)), b_35862, 0)) && less(get(h4_35869, NM(76), SITE(43163)), a2_35861, 1)));
}
// function 132427
Value w4505(const Call& c) { (void)c;     const Value t70365 = listOf(c[0]); Value x_36004 = element(t70365, 0.0); Value y_36005 = element(t70365, 1.0); Value n3_36006 = c[1]; 
return ({ Value t70371 = add(({ Value t70368 = (truthy(n3_36006) ? TX(1879) : TX(1626)); add(t70368, ({ const Value t70366 = x_36004; ({ const Value t70367[] = {Value(2.0)}; invoke(t70366, NM(157), SITE(43232), t70367, uint32_t(1)); }); })); }), TX(25)); add(t70371, ({ const Value t70369 = y_36005; ({ const Value t70370[] = {Value(2.0)}; invoke(t70369, NM(157), SITE(43233), t70370, uint32_t(1)); }); })); });
}
// function 137283
Value w4557(const Call& c) { (void)c;     Value a2_36440 = c[0]; Value b_36441 = c[1]; 
return Value(({ Value t71265 = get(b_36441, NM(1800), SITE(43732)); (num(t71265) - num(get(a2_36440, NM(1800), SITE(43733)))); }));
}
// function 146402
Value w4656(const Call& c) { (void)c;   Box* ch2_36753 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value q2_36937 = c.fn->held_()[1]; const Value c2_36934 = c.fn->held_()[2]; const Value k_36935 = c.fn->held_()[3]; const Value s2_36933 = c.fn->held_()[4]; const Value off3_36939 = c.fn->held_()[5];  Value f3_36945 = c[0]; 
return ({ const Value t72218[] = {get(element(get(q2_36937, NM(80), SITE(44563)), f3_36945), NM(18), SITE(44564)), listed({TX(1101), get(c2_36934, NM(1), SITE(44565)), k_36935, f3_36945}), made(SHAPE(697), {get(element(get(q2_36937, NM(80), SITE(44566)), f3_36945), NM(457), SITE(44567)), get(element(get(q2_36937, NM(80), SITE(44568)), f3_36945), NM(456), SITE(44569)), (less(lengthOf(f4664(s2_36933), SITE(44570)), Value(1.0), 1) ? TX(2759) : off3_36939)})}; call(ch2_36753->v, undefined, t72218, uint32_t(3)); });
}
// function 146407
Value w4659(const Call& c) { (void)c;   const Value b_36950 = c.fn->held_()[0];  Value x2_36957 = c[0]; 
return Value(!truthy(({ const Value t72265 = get(b_36950, NM(840), SITE(44642)); ({ const Value t72266[] = {get(x2_36957, NM(1), SITE(44643))}; invoke(t72265, NM(249), SITE(44644), t72266, uint32_t(1)); }); })));
}
// function 147374
Value w4762(const Call& c) { (void)c;     const Value t72972 = listOf(c[0]); Value i_37251 = element(t72972, 0.0); Value v_37252 = element(t72972, 1.0); 
return listed({i_37251, v_37252});
}
// listing 148280
Value f4841(Value s2_37526, Value i_37527, Value wear3_37528) { Globals& G = *now_; 
Value w_37529 = ({ const Value t73824 = wear3_37528; !t73824.none() ? t73824 : ({ const Value t73823[] = {Value((0.15 + (0.7 * f4779(s2_37526))))}; call(G.clamp29_4397, undefined, t73823, uint32_t(1)); }); }); Value car3_37530 = f4793(s2_37526, i_37527, w_37529); double v_37531 = f4795(car3_37530); Value blind_37532 = ({ const Value t73825 = get(car3_37530, NM(1861), SITE(46041)); ({ const Value t73826[] = {Value(function(w4842, "", 2, {s2_37526, i_37527}, 2)), Value(0.0)}; invoke(t73825, NM(478), SITE(46042), t73826, uint32_t(2)); }); });
Value mood_37533 = ({ const Value t73827[] = {s2_37526, listed({TX(3054), TX(198), TX(198), TX(2947)})}; call(G.pick4_4406, undefined, t73827, uint32_t(2)); }); Value ask2_37534 = ({ const Value t73828[] = {Value(({ Value t73830 = add(Value(v_37531), blind_37532); (num(t73830) * num((equal(mood_37533, TX(2947)) ? Value(1.02) : ({ const Value t73829[] = {s2_37526, Value(1.06), Value(1.24)}; call(G.between5_4407, undefined, t73829, uint32_t(3)); })))); }))}; call(G.round52_4402, undefined, t73828, uint32_t(1)); });
return made(SHAPE(760), {Value(({ const Value t73831 = s2_37526; const double t73833 = num(get(t73831, NM(1), SITE(46043))); const double t73834 = (t73833 + 1.0); set(t73831, NM(1), Value(t73834), SITE(46044)); t73833; })), car3_37530, ask2_37534, mood_37533, ({ Value t73836 = add(({ const Value t73835[] = {s2_37526}; call(G.stamp2_4502, undefined, t73835, uint32_t(1)); }), Value(1.0)); add(t73836, Value(std::floor((f4779(s2_37526) * 3.0)))); }), Value(array()), Value(false), null, Value(false), ({ const Value t73837[] = {s2_37526, element(G.SELLER_4549, mood_37533)}; call(G.pick4_4406, undefined, t73837, uint32_t(2)); })});
}
// function 150258
Value w4963(const Call& c) { (void)c;     Value x_37984 = c[0]; Value y_37985 = c[1]; 
return Value(({ double t75785 = f4795(y_37985); (t75785 - f4795(x_37984)); }));
}
// function 150388
Value w4990(const Call& c) { (void)c;     Value x_38047 = c[0]; Value y_38048 = c[1]; 
return Value(({ const double t76047 = ({ bool t76045 = !!truthy(get(x_38047, NM(835), SITE(48262))); (double(t76045) - double(!!truthy(get(y_38048, NM(835), SITE(48263))))); }); truthy(t76047) ? t76047 : ({ Value t76046 = get(y_38048, NM(2106), SITE(48264)); (num(t76046) - num(get(x_38047, NM(2106), SITE(48265)))); }); }));
}
// function 151208
Value w5030(const Call& c) { Globals& G = *now_; (void)c;   const Value w_38166 = c.fn->held_()[0]; const Value h4_38167 = c.fn->held_()[1]; const Value lo_38176 = c.fn->held_()[2]; const Value up6_38175 = c.fn->held_()[3]; const Value d_38171 = c.fn->held_()[4]; const Value wet6_38173 = c.fn->held_()[5]; const Value t_38169 = c.fn->held_()[6]; const Value where_38170 = c.fn->held_()[7]; const double g_38178 = num(c.fn->held_()[8]); const Value dim11_38177 = c.fn->held_()[9]; const Value s2_38168 = c.fn->held_()[10];  Value p2_38184 = c[0]; 
(void)({ const Value t76372 = p2_38184; ({ const Value t76373[] = {Value(0.0), Value(0.0), w_38166, h4_38167, ({ const Value t76374 = p2_38184; ({ const Value t76375[] = {Value(0.0), Value(0.0), Value(0.0), h4_38167, listed({Value(0.0), ({ const Value t76376[] = {lo_38176}; call(G.css8_4649, undefined, t76376, uint32_t(1)); })}), listed({Value(1.0), ({ const Value t76377[] = {up6_38175}; call(G.css8_4649, undefined, t76377, uint32_t(1)); })})}; invoke(t76374, NM(201), SITE(48515), t76375, uint32_t(6)); }); }), Value(0.0)}; invoke(t76372, NM(108), SITE(48516), t76373, uint32_t(6)); }); });
if ((less(d_38171, Value(0.35), 0) && !truthy(wet6_38173))) {
{ double n3_38185 = 0.0;
for (; (n3_38185 < 9.0); (n3_38185 = (n3_38185 + 1.0))) {
(void)({ const Value t76379 = p2_38184; ({ const Value t76380[] = {Value(((Jmod((n3_38185 * 37.0), 100.0) / 100.0) * num(w_38166))), Value((num(h4_38167) * (0.55 + (Jmod((n3_38185 * 23.0), 40.0) / 100.0)))), Value(0.008), Value(0.008), glue({TX(3629), Value(({ double t76382 = ((0.35 - num(d_38171)) * 2.0); (t76382 * (0.6 + (0.4 * std::sin(({ double t76381 = (num(t_38169) * 2.0); (t76381 + n3_38185); }))))); })), TX(76)}), Value(0.0)}; invoke(t76379, NM(108), SITE(48517), t76380, uint32_t(6)); }); });
} }
}
{ double n3_38186 = 0.0;
for (; (n3_38186 < 3.0); (n3_38186 = (n3_38186 + 1.0))) {
{
double a2_38187 = ((Jmod(({ double t76385 = (n3_38186 * 0.41); (t76385 + ({ double t76384 = (num(t_38169) * 0.006); (t76384 * (1.0 + (n3_38186 * 0.3))); })); }), 1.4) - 0.2) * num(w_38166));
for (Walk t76386(listed({listed({Value(0.0), Value(0.0), Value(0.1)}), listed({Value(0.09), Value(0.02), Value(0.08)}), listed({Value((-0.09)), Value(0.01), Value(0.07)})})); t76386.next();) { const Value t76387 = listOf(t76386.now()); Value x_38188 = element(t76387, 0.0); Value y_38189 = element(t76387, 1.0); Value r_38190 = element(t76387, 2.0);
(void)({ const Value t76388 = p2_38184; ({ const Value t76389[] = {add(Value(a2_38187), x_38188), add(Value((num(h4_38167) * (0.78 - (n3_38186 * 0.1)))), y_38189), r_38190, Value((num(r_38190) * 0.45)), ({ const Value t76390[] = {({ const Value t76391[] = {lo_38176, listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.35 * num(d_38171)))}; call(G.mixc11_4648, undefined, t76391, uint32_t(3)); }), Value(0.55)}; call(G.css8_4649, undefined, t76390, uint32_t(2)); }), Value(0.0)}; invoke(t76388, NM(599), SITE(48518), t76389, uint32_t(6)); }); });
}
}
} }
if (equal(where_38170, TX(2748))) {
{
(void)({ const Value t76392 = p2_38184; ({ const Value t76393[] = {glue({TX(1626), Value((num(w_38166) * 0.62)), TX(190), Value(g_38178), TX(1605), Value((num(h4_38167) * 0.55)), TX(1879), Value((num(w_38166) * 0.8)), TX(190), Value((num(h4_38167) * 0.7)), TX(1879), w_38166, TX(190), Value((num(h4_38167) * 0.56)), TX(1605), Value(g_38178), TX(3552)}), f5028(listed({Value(120.0), Value(84.0), Value(70.0)}), d_38171), Value(0.0)}; invoke(t76392, NM(768), SITE(48519), t76393, uint32_t(3)); }); });
(void)({ const Value t76394 = p2_38184; ({ const Value t76395[] = {Value((num(w_38166) * 0.74)), Value((num(h4_38167) * 0.36)), Value(0.1), Value(0.12), (less(d_38171, Value(0.4), 0) ? TX(3630) : f5028(listed({Value(70.0), Value(80.0), Value(88.0)}), d_38171)), Value(0.0)}; invoke(t76394, NM(108), SITE(48520), t76395, uint32_t(6)); }); });
(void)({ const Value t76396 = p2_38184; ({ const Value t76397[] = {glue({TX(1626), Value((num(w_38166) * 0.2)), TX(190), Value(g_38178), TX(1508), Value((num(w_38166) * 0.1)), TX(190), Value((num(h4_38167) * 0.5)), TX(190), Value(((num(w_38166) * 0.2) + (0.01 * std::sin(num(t_38169))))), TX(190), Value((num(h4_38167) * 0.82)), TX(1508), Value((num(w_38166) * 0.3)), TX(190), Value((num(h4_38167) * 0.5)), TX(190), Value((num(w_38166) * 0.24)), TX(190), Value(g_38178), TX(3552)}), f5028(listed({Value(74.0), Value(98.0), Value(62.0)}), d_38171), Value(0.0)}; invoke(t76396, NM(768), SITE(48521), t76397, uint32_t(3)); }); });
{ double a2_38191 = 0.0;
for (; less(Value(a2_38191), w_38166, 0); (void)(a2_38191 = (a2_38191 + 0.075))) {
(void)({ const Value t76399 = p2_38184; ({ const Value t76400[] = {Value(a2_38191), Value((g_38178 - 0.02)), Value(0.062), Value(({ double t76401 = (num(h4_38167) * 0.2); (t76401 + (Jmod((a2_38191 * 40.0), 3.0) * 0.004)); })), f5028(listed({Value(128.0), Value(112.0), Value(92.0)}), d_38171), Value(0.0)}; invoke(t76399, NM(108), SITE(48522), t76400, uint32_t(6)); }); });
} }
(void)({ const Value t76402 = p2_38184; ({ const Value t76403[] = {Value(0.0), Value(0.0), w_38166, Value(g_38178), f5028(listed({Value(126.0), Value(120.0), Value(108.0)}), d_38171), Value(0.0)}; invoke(t76402, NM(108), SITE(48523), t76403, uint32_t(6)); }); });
if (!equal(get(s2_38168, NM(1667), SITE(48524)), Value(false))) {
(void)f5032(p2_38184, g_38178, equal(get(s2_38168, NM(1667), SITE(48525)), TX(2642)), dim11_38177);
}
if (truthy(get(s2_38168, NM(1423), SITE(48526)))) {
(void)({ const Value t76404[] = {p2_38184, Value((num(w_38166) * 0.6)), Value((g_38178 * 0.38)), Value(0.135), get(s2_38168, NM(1423), SITE(48527)), get(s2_38168, NM(910), SITE(48528))}; call(G.wreck_6486, undefined, t76404, uint32_t(6)); });
}
if ((!equal(get(s2_38168, NM(1667), SITE(48529)), Value(false)) && less(d_38171, Value(0.35), 0))) {
(void)({ const Value t76405 = p2_38184; ({ const Value t76406[] = {Value(0.2), Value((g_38178 + 0.1)), Value(0.1), listed({Value(255.0), Value(214.0), Value(130.0)}), Value(0.3)}; invoke(t76405, NM(288), SITE(48530), t76406, uint32_t(5)); }); });
}
}
} else {
{
for (Walk t76407(listed({listed({Value(0.0), Value(0.22), Value(0.72)}), listed({Value(0.24), Value(0.2), Value(0.5)}), listed({Value(0.46), Value(0.26), Value(0.8)}), listed({Value(0.74), Value(0.3), Value(0.6)})})); t76407.next();) { const Value t76408 = listOf(t76407.now()); Value a2_38193 = element(t76408, 0.0); Value b_38194 = element(t76408, 1.0); Value z_38195 = element(t76408, 2.0);
{
(void)({ const Value t76409 = p2_38184; ({ const Value t76410[] = {Value((num(a2_38193) * num(w_38166))), Value(g_38178), Value((num(b_38194) * num(w_38166))), Value(((num(z_38195) * num(h4_38167)) - g_38178)), f5028(({ const Value t76412 = ({ Value t76411 = listed({listed({Value(124.0), Value(116.0), Value(108.0)}), listed({Value(150.0), Value(128.0), Value(112.0)}), listed({Value(112.0), Value(120.0), Value(128.0)}), listed({Value(138.0), Value(130.0), Value(116.0)})}); element(t76411, double(i32((num(a2_38193) * 4.0)) | i32(0.0))); }); truthy(t76412) ? t76412 : listed({Value(128.0), Value(120.0), Value(112.0)}); }), d_38171), Value(0.0)}; invoke(t76409, NM(108), SITE(48531), t76410, uint32_t(6)); }); });
{ double y_38196 = (g_38178 + 0.07);
for (; ({ double t76414 = y_38196; (t76414 < ((num(z_38195) * num(h4_38167)) - 0.06)); }); (void)(y_38196 = (y_38196 + 0.12))) {
{ double u2_38197 = ((num(a2_38193) * num(w_38166)) + 0.04);
for (; ({ double t76416 = u2_38197; (t76416 < ((num(add(a2_38193, b_38194)) * num(w_38166)) - 0.05)); }); (void)(u2_38197 = (u2_38197 + 0.09))) {
(void)({ const Value t76417 = p2_38184; ({ const Value t76418[] = {Value(u2_38197), Value(y_38196), Value(0.04), Value(0.06), (truthy(({ const bool t76420 = less(d_38171, Value(0.45), 0); !t76420 ? Value(t76420) : Value(Jmod(double(i32(({ double t76419 = (u2_38197 * 97.0); (t76419 + (y_38196 * 53.0)); })) | i32(0.0)), 3.0)); })) ? TX(3630) : f5028(listed({Value(64.0), Value(76.0), Value(86.0)}), d_38171)), Value(0.0)}; invoke(t76417, NM(108), SITE(48532), t76418, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t76421 = p2_38184; ({ const Value t76422[] = {Value(0.0), Value(0.0), w_38166, Value(g_38178), f5028(listed({Value(92.0), Value(96.0), Value(98.0)}), d_38171), Value(0.0)}; invoke(t76421, NM(108), SITE(48533), t76422, uint32_t(6)); }); });
(void)({ const Value t76423 = p2_38184; ({ const Value t76424[] = {Value(0.0), Value((g_38178 - 0.012)), w_38166, Value(0.024), f5028(listed({Value(150.0), Value(150.0), Value(146.0)}), d_38171), Value(0.0)}; invoke(t76423, NM(108), SITE(48534), t76424, uint32_t(6)); }); });
double u_38192 = (Jmod(num(t_38169), 23.0) / 6.0);
if ((u_38192 < 1.0)) {
(void)({ const Value t76425 = p2_38184; ({ const Value t76426[] = {({ Value t76427 = listed({Value(20.0), Value(9.0), Value(28.0), Value(45.0)}); element(t76427, Jmod(std::floor((num(t_38169) / 23.0)), 4.0)); }), ({ const Value t76428[] = {Value((-0.7)), add(w_38166, Value(0.2)), Value(u_38192)}; call(G.mix5_1330, undefined, t76428, uint32_t(3)); }), Value((g_38178 * 0.35)), Value(0.15), made(SHAPE(813), {Value(Jmod(std::floor((num(t_38169) / 23.0)), 2.0)), Value(1.0), Value(((-u_38192) * 50.0)), Value(less(d_38171, Value(0.4), 0))})}; invoke(t76425, NM(912), SITE(48535), t76426, uint32_t(5)); }); });
}
}
}
if (truthy(({ const Value t76430 = get(s2_38168, NM(74), SITE(48536)); !truthy(t76430) ? t76430 : Value(({ Value t76429 = get(get(s2_38168, NM(74), SITE(48537)), NM(104), SITE(48538)); !equal(t76429, ({ 0.0; undefined; })); })); }))) {
{
double u_38198 = ((num(t_38169) - num(get(get(s2_38168, NM(74), SITE(48539)), NM(104), SITE(48540)))) / 7.0);
if (((u_38198 > 0.0) && (u_38198 < 1.0))) {
(void)({ const Value t76431 = p2_38184; ({ const Value t76432[] = {get(get(s2_38168, NM(74), SITE(48541)), NM(92), SITE(48542)), ({ const Value t76433[] = {add(w_38166, Value(0.1)), Value((-0.8)), Value(u_38198)}; call(G.mix5_1330, undefined, t76433, uint32_t(3)); }), Value((g_38178 * 0.12)), Value(0.17), made(SHAPE(814), {({ const Value t76434 = get(get(s2_38168, NM(74), SITE(48543)), NM(1003), SITE(48544)); truthy(t76434) ? t76434 : Value(0.0); }), Value(1.0), Value((u_38198 * 40.0)), Value(1.0), Value(less(d_38171, Value(0.4), 0))})}; invoke(t76431, NM(912), SITE(48545), t76432, uint32_t(5)); }); });
}
}
}
if (equal(wet6_38173, Value(1.0))) {
{ double n3_38199 = 0.0;
for (; (n3_38199 < 34.0); (n3_38199 = (n3_38199 + 1.0))) {
{
double a2_38200 = ((Jmod((n3_38199 * 61.0), 100.0) / 100.0) * num(w_38166)); double b_38201 = (num(h4_38167) - Jmod(({ double t76436 = ((Jmod((n3_38199 * 37.0), 100.0) / 100.0) * num(h4_38167)); (t76436 + (num(t_38169) * 2.6)); }), num(h4_38167)));
(void)({ const Value t76437 = p2_38184; ({ const Value t76438[] = {listed({listed({Value(a2_38200), Value(b_38201)}), listed({Value((a2_38200 - 0.008)), Value((b_38201 - 0.05))})}), TX(3631), Value(0.004)}; invoke(t76437, NM(168), SITE(48546), t76438, uint32_t(3)); }); });
}
} }
}
if (equal(wet6_38173, Value(2.0))) {
{ double n3_38202 = 0.0;
for (; (n3_38202 < 34.0); (n3_38202 = (n3_38202 + 1.0))) {
{
double a2_38203 = Jmod(({ double t76441 = ((Jmod((n3_38202 * 61.0), 100.0) / 100.0) * num(w_38166)); (t76441 + (0.03 * std::sin(({ double t76440 = (num(t_38169) * 0.8); (t76440 + n3_38202); })))); }), num(w_38166)); double b_38204 = (num(h4_38167) - Jmod(({ double t76443 = ((Jmod((n3_38202 * 37.0), 100.0) / 100.0) * num(h4_38167)); (t76443 + ({ double t76442 = (num(t_38169) * 0.22); (t76442 * (1.0 + (Jmod(n3_38202, 3.0) * 0.2))); })); }), num(h4_38167)));
(void)({ const Value t76444 = p2_38184; ({ const Value t76445[] = {Value(a2_38203), Value(b_38204), Value(0.012), Value(0.012), TX(3632), Value(0.0)}; invoke(t76444, NM(108), SITE(48547), t76445, uint32_t(6)); }); });
}
} }
}
if (equal(wet6_38173, Value(3.0))) {
(void)({ const Value t76446 = p2_38184; ({ const Value t76447[] = {Value(0.0), Value(0.0), w_38166, h4_38167, ({ const Value t76448[] = {({ const Value t76449[] = {listed({Value(60.0), Value(66.0), Value(72.0)}), listed({Value(206.0), Value(210.0), Value(210.0)}), d_38171}; call(G.mixc11_4648, undefined, t76449, uint32_t(3)); }), Value(0.62)}; call(G.css8_4649, undefined, t76448, uint32_t(2)); }), Value(0.0)}; invoke(t76446, NM(108), SITE(48548), t76447, uint32_t(6)); }); });
}
if (equal(wet6_38173, Value(2.0))) {
(void)({ const Value t76450 = p2_38184; ({ const Value t76451[] = {Value(0.0), Value(0.0), w_38166, Value((g_38178 * 0.5)), f5028(listed({Value(232.0), Value(238.0), Value(242.0)}), d_38171), Value(0.0)}; invoke(t76450, NM(108), SITE(48549), t76451, uint32_t(6)); }); });
}
return undefined;
}
// function 151452
Value w5070(const Call& c) { (void)c;     Value p2_38323 = c[0]; 
(void)({ const Value t76686 = p2_38323; ({ const Value t76687[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t76686, NM(289), SITE(48696), t76687, uint32_t(3)); }); });
(void)({ const Value t76688 = p2_38323; ({ const Value t76689[] = {Value(0.32), Value(0.0), Value(function(w5071, "", 1, {}, 2))}; invoke(t76688, NM(410), SITE(48697), t76689, uint32_t(3)); }); });
return undefined;
}
// planks 151535
Value f5092(Value p_38376, Value P14_38377, Value open11_38378) { 
const Value t76815 = listOf(get(P14_38377, NM(353), SITE(48758))); Value a2_38379 = element(t76815, 0.0); Value b_38380 = element(t76815, 1.0); double L3_38381 = (num(b_38380) - num(a2_38379)); double n3_38382 = 11.0; double w_38383 = (L3_38381 / n3_38382);
{ double i_38384 = 0.0;
for (; (i_38384 < n3_38382); (i_38384 = (i_38384 + 1.0))) {
if (!truthy(open11_38378)) {
(void)({ const Value t76817 = p_38376; ({ const Value t76818[] = {Value(((i_38384 * w_38383) + 0.006)), Value((-0.055)), Value((w_38383 - 0.012)), Value(0.052), ({ Value t76819 = listed({TX(3742), TX(3691), TX(3743)}); element(t76819, Jmod(i_38384, 3.0)); })}; invoke(t76817, NM(108), SITE(48759), t76818, uint32_t(5)); }); });
}
} }
(void)({ const Value t76820 = p_38376; ({ const Value t76821[] = {Value((-0.05)), Value((-0.06)), Value(0.05), Value(0.06), TX(1619)}; invoke(t76820, NM(108), SITE(48760), t76821, uint32_t(5)); }); });
(void)({ const Value t76822 = p_38376; ({ const Value t76823[] = {Value(L3_38381), Value((-0.06)), Value(0.05), Value(0.06), TX(1619)}; invoke(t76822, NM(108), SITE(48761), t76823, uint32_t(5)); }); });
return undefined;
}
Value w5092(const Call& c) { (void)c;  return Value(f5092(c[0], c[1], c[2])); }
// function 152342
Value w5130(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_38544 = c.fn->held_()[0];  Value p2_38553 = c[0]; 
return ({ const Value t77158[] = {p2_38553, made(SHAPE(830), {get(G15_38544, NM(98), SITE(49023)), Value(1.0)})}; call(G.gearbox_1357, undefined, t77158, uint32_t(2)); });
}
// function 152372
Value w5140(const Call& c) { Globals& G = *now_; (void)c;   const double X_38578 = num(c.fn->held_()[0]); const double fl_38582 = num(c.fn->held_()[1]); const Value t_38584 = c.fn->held_()[2]; const Value y_38588 = c.fn->held_()[3]; const Value f3_38585 = c.fn->held_()[4]; const Value HITS_38583 = c.fn->held_()[5];  Value p_38589 = c[0]; 
Value old3_38590 = ({ const Value t77214[] = {Value((X_38578 + 0.1)), Value(fl_38582), ({ const Value t77215[] = {t_38584, Value(1.15), Value(1.75)}; call(G.S16_4697, undefined, t77215, uint32_t(3)); })}; call(G.mix21_4694, undefined, t77214, uint32_t(3)); });
if (less(t_38584, Value(1.15), 0)) {
(void)({ const Value t77216 = p_38589; ({ const Value t77217[] = {old3_38590, y_38588, Value(function(w5141, "", 1, {}, 2)), Value((less(t_38584, Value(0.75), 1) ? ((-0.08) * num(f3_38585)) : ({ double t77222 = (0.03 * std::sin(((num(t_38584) - 0.16) * 60.0))); (t77222 * num(({ const Value t77218 = global(NM(39), SITE(49054)); ({ Arr* t77219 = array(1); spread(t77219, ({ const Value t77220 = HITS_38583; ({ const Value t77221[] = {Value(function(w5142, "", 1, {t_38584}, 2))}; invoke(t77220, NM(41), SITE(49055), t77221, uint32_t(1)); }); })); const Value t77219r = invoke(t77218, NM(260), SITE(49056), t77219->a, uint32_t(t77219->n)); keep(t77219); t77219r; }); }))); })))}; invoke(t77216, NM(410), SITE(49057), t77217, uint32_t(4)); }); });
} else {
(void)({ const Value t77223 = p_38589; ({ const Value t77224[] = {old3_38590, Value(0.02), Value(function(w5143, "", 1, {}, 2)), Value((-0.08))}; invoke(t77223, NM(410), SITE(49058), t77224, uint32_t(4)); }); });
}
if (less(t_38584, Value(1.7), 1)) {
(void)({ const Value t77225 = p_38589; ({ const Value t77226[] = {Value((X_38578 + 0.1)), y_38588, Value(function(w5144, "", 1, {}, 2))}; invoke(t77225, NM(410), SITE(49059), t77226, uint32_t(3)); }); });
}
return undefined;
}
// bury 152712
Value f5163(Value m3_38693, double y_38694, Value f3_38695, double rot_38696, double sc_38697, Value p_38659, Value X_38654, Value g_38655, Value k_38653) { if (missing(rot_38696)) rot_38696 = 0.0; if (missing(sc_38697)) sc_38697 = 1.0; 
return ({ const Value t77450 = p_38659; ({ const Value t77451[] = {({ const Value t77452[] = {m3_38693}; call(X_38654, undefined, t77452, uint32_t(1)); }), add(g_38655, Value((y_38694 * num(k_38653)))), Value(function(w5164, "", 1, {f3_38695, Value(rot_38696), Value(sc_38697)}, 2))}; invoke(t77450, NM(6), SITE(49180), t77451, uint32_t(3)); }); });
}
// function 154414
Value w5296(const Call& c) { (void)c;   const Value H6_39098 = c.fn->held_()[0]; Box* n3_39148 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p2_39149 = c[0]; 
return ({ const Value t78867 = p2_39149; ({ const Value t78868[] = {Value(0.065), Value(0.0), Value(function(w5297, "", 1, {H6_39098, Value(reinterpret_cast<uint64_t>(n3_39148), 0)}, 2))}; invoke(t78867, NM(410), SITE(49912), t78868, uint32_t(3)); }); });
}
// function 154547
Value w5327(const Call& c) { (void)c;   const Value p2_39195 = c.fn->held_()[0];  const Value t79067 = listOf(c[0]); Value q2_39196 = element(t79067, 0.0); Value a2_39197 = element(t79067, 1.0); Value y_39198 = element(t79067, 2.0); 
return ({ const Value t79068 = p2_39195; ({ const Value t79069[] = {a2_39197, y_39198, Value(function(w5328, "", 1, {q2_39196}, 2))}; invoke(t79068, NM(410), SITE(50011), t79069, uint32_t(3)); }); });
}
// bottle 156540
Value f5617(Value c2_40170) { Globals& G = *now_; 
const Value t80981 = c2_40170; needObject(t80981); Value G15_40171 = get(t80981, NM(404), SITE(51182)); Value x02_40172 = add(element(get(G15_40171, NM(841), SITE(51183)), 0.0), Value(0.12)); double sx_40173 = ({ Value t80982 = add(element(get(G15_40171, NM(841), SITE(51184)), 0.0), Value(0.78)); Jmin(num(t80982), (num(element(get(G15_40171, NM(841), SITE(51185)), 1.0)) - 0.28)); }); Value y_40174 = add(get(G15_40171, NM(508), SITE(51186)), Value(0.1));
return made(SHAPE(828), {TX(4370), listed({Value(sx_40173), Value(1.0), Value(1.9)}), Value(4.0), listed({Value(0.5), Value(3.0)}), listed({listed({Value(1.2), get(c2_40170, NM(891), SITE(51187)), TX(4370)})}), ({ Arr* t80983 = array(4); t80983->push(listed({Value(0.06), TX(1118)})); t80983->push(listed({Value(1.36), TX(3793), Value((-7.0))})); spread(t80983, ({ const Value t80984[] = {({ const Value t80985[] = {Value(1.62), Value(3.2)}; call(G.backs2_4686, undefined, t80985, uint32_t(2)); }), TX(3788)}; call(G.cue_4690, undefined, t80984, uint32_t(2)); })); t80983->push(listed({Value(3.83), TX(1057)})); Value{t80983}; }), Value(function(w5618, "at", 1, {x02_40172, Value(sx_40173), y_40174, c2_40170}, 0))});
}
// planOf 161351
Value f5774(Value from3_40822, Value moves_40823) { Globals& G = *now_; 
Value P14_40824 = made(SHAPE(1011), {Value(array()), listed({listed({Value((-1.0)), from3_40822})}), Value(array()), Value(array()), Value(array()), listed({listed({Value((-1.0)), Value((less(from3_40822, Value(0.0), 2) ? 1.0 : 0.0))})}), Value(0.0)});
Value T4_40825 = Value(0.35); Value v_40826 = from3_40822;
for (Walk t82113(moves_40823); t82113.next();) { const Value t82114 = listOf(t82113.now()); Value what_40828 = element(t82114, 0.0); Value d_40829 = element(t82114, 1.0);
{
Value a2_40830 = ({ const Value t82115[] = {v_40826}; call(G.heapOf_5143, undefined, t82115, uint32_t(1)); }); Value b_40831 = ({ const Value t82116[] = {add(v_40826, d_40829)}; call(G.heapOf_5143, undefined, t82116, uint32_t(1)); }); Value H6_40832 = get(P14_40824, NM(527), SITE(52029)); bool big3_40833 = (std::fabs(num(d_40829)) >= G.PACK_5130); double cross5_40834 = ({ Value t82117 = get(b_40831, NM(2230), SITE(52030)); (num(t82117) - num(get(a2_40830, NM(2230), SITE(52031)))); }); double notes_40835 = Jmin(5.0, std::ceil((std::fabs(num(d_40829)) / 400.0))); Value some2_40836 = ((std::fabs(num(d_40829)) < 100.0) ? TX(4478) : Value(notes_40835)); Value half5_40837 = ((std::fabs(cross5_40834) > 4.0) ? TX(2005) : TX(62)); Value stack3_40838 = (equal(half5_40837, TX(2005)) ? listed({Value(0.33), Value(0.13)}) : listed({Value(0.55), Value((0.06 + (0.021 * Jmin(4.0, Jmod(num(get(((cross5_40834 > 0.0) ? b_40831 : a2_40830), NM(2230), SITE(52032))), 10.0)))))})); Value t0_40839 = T4_40825;
Box* t_40840 = box(T4_40825);
if ((less(v_40826, Value(0.0), 2) && less(add(v_40826, d_40829), Value(0.0), 1))) {
{
(void)({ const Value t82118 = get(P14_40824, NM(773), SITE(52033)); ({ const Value t82119[] = {listed({t_40840->v, Value(0.0)})}; invoke(t82118, NM(5), SITE(52034), t82119, uint32_t(1)); }); });
(void)({ const Value t82120 = get(P14_40824, NM(2065), SITE(52035)); ({ const Value t82121[] = {listed({add(t_40840->v, Value(0.3)), TX(4259), Value((-6.0)), Value(0.8)})}; invoke(t82120, NM(5), SITE(52036), t82121, uint32_t(1)); }); });
(void)(t_40840->v = add(t_40840->v, Value(0.25)));
}
}
Value go4_40841 = Value(function(w5775, "go4", 3, {Value(reinterpret_cast<uint64_t>(t_40840), 0), H6_40832}, 2));
(void)({ const Value t82122 = H6_40832; ({ const Value t82123[] = {({ Arr* t82124 = array(3); t82124->push(t_40840->v); spread(t82124, G.OFF3_5136); t82124->push((less(d_40829, Value(0.0), 1) ? (((cross5_40834 > 0.0) && big3_40833) ? half5_40837 : some2_40836) : Value(0.0))); Value{t82124}; })}; invoke(t82122, NM(5), SITE(52037), t82123, uint32_t(1)); }); });
if ((less(d_40829, Value(0.0), 1) && big3_40833)) {
{
if ((cross5_40834 > 0.0)) {
{
(void)({ Arr* t82125 = array(3); spread(t82125, stack3_40838); t82125->push(Value(0.0)); t82125->push(Value(0.5)); const Value t82125r = call(go4_40841, undefined, t82125->a, uint32_t(t82125->n)); keep(t82125); t82125r; });
(void)f5776(Value(({ Value t82126 = get(b_40831, NM(2230), SITE(52038)); (num(t82126) * G.PACK_5130); })), TX(664), P14_40824, t_40840);
}
}
(void)({ const Value t82127[] = {Value(G.TIN5_5134), Value(0.25), Value(0.0), Value(0.3)}; call(go4_40841, undefined, t82127, uint32_t(4)); });
(void)f5776(add(v_40826, d_40829), TX(684), P14_40824, t_40840);
}
} else {
if (less(d_40829, Value(0.0), 1)) {
{
(void)({ const Value t82128[] = {Value(G.TIN5_5134), Value(0.27), some2_40836}; call(go4_40841, undefined, t82128, uint32_t(3)); });
(void)({ const Value t82129[] = {Value(G.TIN5_5134), Value(0.215), Value(0.0), Value(0.14)}; call(go4_40841, undefined, t82129, uint32_t(4)); });
(void)({ Value t82131 = ((cross5_40834 > 0.0) ? Value((({ Value t82130 = get(b_40831, NM(2230), SITE(52039)); (num(t82130) * G.PACK_5130); }) - 1.0)) : add(v_40826, d_40829)); f5776(t82131, (equal(some2_40836, TX(4478)) ? TX(942) : TX(684)), P14_40824, t_40840); });
if ((cross5_40834 > 0.0)) {
{
(void)({ const Value t82132[] = {Value(G.TIN5_5134), Value(0.2), TX(62), Value(0.16)}; call(go4_40841, undefined, t82132, uint32_t(4)); });
(void)f5776(({ double t82134 = ({ Value t82133 = get(a2_40830, NM(2230), SITE(52040)); (num(t82133) * G.PACK_5130); }); add(Value(t82134), get(b_40831, NM(1391), SITE(52041))); }), TX(684), P14_40824, t_40840);
(void)({ Arr* t82135 = array(3); spread(t82135, stack3_40838); t82135->push(Value(0.0)); t82135->push(Value(0.34)); const Value t82135r = call(go4_40841, undefined, t82135->a, uint32_t(t82135->n)); keep(t82135); t82135r; });
(void)f5776(add(v_40826, d_40829), TX(664), P14_40824, t_40840);
}
}
}
} else {
if (truthy(({ const bool t82136 = (cross5_40834 < 0.0); !t82136 ? Value(t82136) : get(a2_40830, NM(2230), SITE(52042)); }))) {
{
(void)({ Arr* t82137 = array(3); spread(t82137, stack3_40838); t82137->push((big3_40833 ? half5_40837 : TX(62))); t82137->push(Value(0.5)); const Value t82137r = call(go4_40841, undefined, t82137->a, uint32_t(t82137->n)); keep(t82137); t82137r; });
(void)f5776(({ Value t82139 = get(a2_40830, NM(1391), SITE(52043)); add(t82139, Value(({ Value t82138 = get(b_40831, NM(2230), SITE(52044)); (num(t82138) * G.PACK_5130); }))); }), TX(664), P14_40824, t_40840);
(void)({ const Value t82140[] = {Value(G.TIN5_5134), Value(0.24), (big3_40833 ? half5_40837 : Value(notes_40835)), Value(0.34)}; call(go4_40841, undefined, t82140, uint32_t(4)); });
(void)f5776(add(v_40826, d_40829), TX(684), P14_40824, t_40840);
}
} else {
{
(void)({ const Value t82141[] = {Value(G.TIN5_5134), Value(0.27), Value(0.0)}; call(go4_40841, undefined, t82141, uint32_t(3)); });
(void)({ const Value t82142[] = {Value(G.TIN5_5134), Value(0.205), (less(get(a2_40830, NM(150), SITE(52045)), Value(0.0), 1) ? some2_40836 : Value(0.0)), Value(0.14)}; call(go4_40841, undefined, t82142, uint32_t(4)); });
(void)({ Value t82143 = add(v_40826, d_40829); f5776(t82143, (equal(some2_40836, TX(4478)) ? TX(942) : TX(684)), P14_40824, t_40840); });
(void)({ const Value t82144[] = {Value(G.TIN5_5134), Value(0.27), (less(get(a2_40830, NM(150), SITE(52046)), Value(0.0), 1) ? some2_40836 : Value(0.0)), Value(0.12)}; call(go4_40841, undefined, t82144, uint32_t(4)); });
}
}
}
}
(void)({ Arr* t82145 = array(3); spread(t82145, G.OFF3_5136); t82145->push(Value(0.0)); t82145->push(Value(0.4)); const Value t82145r = call(go4_40841, undefined, t82145->a, uint32_t(t82145->n)); keep(t82145); t82145r; });
(void)({ const Value t82146 = get(P14_40824, NM(891), SITE(52047)); ({ const Value t82147[] = {listed({t0_40839, what_40828})}; invoke(t82146, NM(5), SITE(52048), t82147, uint32_t(1)); }); });
(void)({ const Value t82148 = get(P14_40824, NM(1944), SITE(52049)); ({ const Value t82149[] = {listed({add(t0_40839, Value(0.1)), what_40828, d_40829})}; invoke(t82148, NM(5), SITE(52050), t82149, uint32_t(1)); }); });
(void)({ const Value t82150 = get(P14_40824, NM(2065), SITE(52051)); ({ const Value t82151[] = {listed({add(t0_40839, Value(0.2)), TX(4264), Value((-9.0)), Value(0.4)})}; invoke(t82150, NM(5), SITE(52052), t82151, uint32_t(1)); }); });
(void)(v_40826 = add(v_40826, d_40829));
if ((less(v_40826, Value(0.0), 2) && ((num(v_40826) - num(d_40829)) > 0.0))) {
{
(void)({ const Value t82152 = get(P14_40824, NM(773), SITE(52053)); ({ const Value t82153[] = {listed({t_40840->v, Value(1.0)})}; invoke(t82152, NM(5), SITE(52054), t82153, uint32_t(1)); }); });
(void)({ const Value t82154 = get(P14_40824, NM(2065), SITE(52055)); ({ const Value t82155[] = {listed({add(t_40840->v, Value(0.36)), TX(4259), Value((-2.0)), Value(0.85)})}; invoke(t82154, NM(5), SITE(52056), t82155, uint32_t(1)); }); });
(void)({ const Value t82156 = add(t_40840->v, Value(0.45)); set(P14_40824, NM(2231), t82156, SITE(52057)); t82156; });
}
}
(void)(T4_40825 = add(t_40840->v, Value(0.04)));
}
}
double f3_40827 = Jmin(1.0, (6.4 / num(T4_40825)));
for (Walk t82157(listed({TX(4479), TX(4480), TX(2647), TX(4481), TX(4482), TX(4483)})); t82157.next();) { Value k_40849 = t82157.now();
for (Walk t82158(element(P14_40824, k_40849)); t82158.next();) { Value q2_40850 = t82158.now();
if (less(element(q2_40850, 0.0), Value(0.0), 1)) {
(void)({ const Value t82159 = q2_40850; const Value t82160 = Value(0.0); const Value t82161 = element(t82159, t82160); const double t82162 = (num(t82161) * f3_40827); put(t82159, t82160, Value(t82162)); t82162; });
}
}
}
if (truthy(get(P14_40824, NM(2231), SITE(52058)))) {
(void)({ const Value t82163 = P14_40824; const Value t82165 = get(t82163, NM(2231), SITE(52059)); const double t82166 = (num(t82165) * f3_40827); set(t82163, NM(2231), Value(t82166), SITE(52060)); t82166; });
}
(void)({ const double t82168 = ({ double t82167 = (num(T4_40825) * f3_40827); (t82167 + (truthy(get(P14_40824, NM(2231), SITE(52061))) ? 3.0 : 0.9)); }); set(P14_40824, NM(65), Value(t82168), SITE(52062)); t82168; });
return P14_40824;
}
// DAWN 164937
Value f5800(double go4_40973) { 
return made(SHAPE(1020), {Value(7.4), Value(0.6), listed({Value(178.0), Value(160.0), Value(172.0)}), listed({listed({Value(6.4), Value(1.4), Value(4.0), Value(2.2), listed({Value(255.0), Value(196.0), Value(140.0)}), Value(0.45)})}), ((go4_40973 == 1.0) ? listed({listed({Value(0.3), TX(1121), Value((-4.0)), Value(0.4)}), listed({Value(1.2), TX(4575), Value((-2.0)), Value(0.6)}), listed({Value(2.6), TX(4575), Value((-8.0)), Value(0.9), Value(0.4)})}) : listed({listed({Value(0.5), TX(4576), Value((-14.0)), Value(0.3), Value(0.7)}), listed({Value(2.5), TX(4577), Value((-16.0)), Value(0.8), Value(0.7)})})), Value(function(w5801, "back", 3, {}, 2)), Value(function(w5802, "live", 3, {Value(go4_40973)}, 2))});
}
// event 128
Value w5925(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_41299 = c[0]; Value d_41300 = c[1]; 
if (!truthy(get(self, NM(81), SITE(54331)))) {
return undefined;
}
Value at14_41301 = undefined;
{ try {
(void)(at14_41301 = ({ Value t84315; t84315 = ({ const Value t84316 = self; const Value t84317 = get(t84316, NM(499), SITE(54332)); if (t84317.none()) goto L84314; call(t84317, t84316, nullptr, uint32_t(0)); }); L84314: t84315; }));
}
 catch (Thrown& t84313) { (void)t84313; 
} }
(void)({ const Value t84318 = self; ({ const Value t84319[] = {made(SHAPE(1057), {k_41299, at14_41301, d_41300})}; invoke(t84318, NM(5), SITE(54333), t84319, uint32_t(1)); }); });
if (((less(lengthOf(get(self, NM(586), SITE(54334)), SITE(54335)), Value(30.0), 1) || equal(k_41299, TX(4883))) || equal(k_41299, TX(2649)))) {
(void)({ const bool t84320 = true; set(self, NM(2413), Value(t84320), SITE(54336)); t84320; });
}
return undefined;
}
// function 1966
Value w6130(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const double H6_42274 = num(c.fn->held_()[0]); const Value b_42280 = c.fn->held_()[1]; const Value w_42271 = c.fn->held_()[2]; const Value X_42275 = c.fn->held_()[3]; const Value hi_42276 = c.fn->held_()[4];  Value n3_42284 = c[0]; Value k_42285 = c[1]; 
double y02_42286 = (H6_42274 * num(add(k_42285, Value(1.0)))); Value Y_42287 = Value(function(w6131, "Y", 1, {Value(y02_42286), k_42285, Value(H6_42274), self}, 2));
(void)({ const Value t86576 = get(G.C_114, NM(204), SITE(56343)); set(b_42280, NM(49), t86576, SITE(56344)); t86576; });
(void)({ const Value t86577 = b_42280; ({ const Value t86578[] = {Value(0.0), Value(y02_42286), w_42271, Value(1.0)}; invoke(t86577, NM(243), SITE(56345), t86578, uint32_t(4)); }); });


if (truthy(get(self, NM(2262), SITE(56346)))) {
(void)({ Value t86579 = get(self, NM(2508), SITE(56347)); Value t86580 = f6134(get(self, NM(2508), SITE(56348)), k_42285); f6132(t86579, t86580, TX(4989), 1.2, listed({Value(3.0), Value(3.0)}), b_42280, X_42275, Y_42287); });
}
Value ys_42290 = f6134(hi_42276, k_42285);
(void)({ Value t86581 = (truthy(k_42285) ? get(G.C_114, NM(881), SITE(56349)) : get(G.C_114, NM(1488), SITE(56350))); f6132(hi_42276, ys_42290, t86581, 2.0, Value(array()), b_42280, X_42275, Y_42287); });
Box* m3_42291 = box(Value(0.0));
(void)({ const Value t86582 = ys_42290; ({ const Value t86583[] = {Value(function(w6136, "", 2, {ys_42290, Value(reinterpret_cast<uint64_t>(m3_42291), 0)}, 2))}; invoke(t86582, NM(12), SITE(56351), t86583, uint32_t(1)); }); });
(void)({ const Value t86584[] = {b_42280, n3_42284, Value(0.0), Value(((H6_42274 * num(k_42285)) + 14.0)), Value(12.5)}; call(G.label_134, undefined, t86584, uint32_t(5)); });
(void)({ const Value t86585[] = {b_42280, glue({({ const Value t86586 = G.U_107; ({ const Value t86587[] = {(truthy(k_42285) ? TX(4355) : TX(4596)), element(ys_42290, m3_42291->v)}; invoke(t86586, NM(64), SITE(56352), t86587, uint32_t(2)); }); }), TX(3254), Value((Jround((num(({ Value t86588 = get(hi_42276, NM(28), SITE(56353)); element(t86588, m3_42291->v); })) / 10.0)) * 10.0))}), Value(44.0), Value(((H6_42274 * num(k_42285)) + 14.0)), Value(13.0), get(G.C_114, NM(60), SITE(56354)), TX(35), Value(600.0)}; call(G.label_134, undefined, t86585, uint32_t(8)); });
return undefined;
}
// back 2689
Value w6196(const Call& c) { (void)c; Value self = c.self;  const Value TALL9_42362 = c.fn->held_()[0]; const Value TAU87_42358 = c.fn->held_()[1]; const Value U2_42359 = c.fn->held_()[2]; const Value figured_42376 = c.fn->held_()[3]; const Value LEAN0_42367 = c.fn->held_()[4];  Value p_42689 = c[0]; Value S37_42690 = c[1]; Value D9_42691 = c[2]; 
Value x_42692 = get(p_42689, NM(0), SITE(56962)); Value W8_42693 = TX(5282);
(void)({ const Value t87606 = p_42689; ({ const Value t87607[] = {Value((-184.0)), Value((-92.0)), Value(368.0), Value(184.0), Value(9.0), TX(5283), TX(212), Value(1.4)}; invoke(t87606, NM(212), SITE(56963), t87607, uint32_t(8)); }); });
(void)({ const Value t87608 = p_42689; ({ const Value t87609[] = {Value((-179.0)), Value((-87.0)), Value(358.0), Value(174.0), Value(6.0), ({ const Value t87610 = p_42689; ({ const Value t87611[] = {Value(0.0), Value((-87.0)), Value(0.0), Value(87.0), TX(5284), TX(5285), TX(5286)}; invoke(t87610, NM(1044), SITE(56964), t87611, uint32_t(7)); }); }), TX(5287), Value(1.6)}; invoke(t87608, NM(212), SITE(56965), t87609, uint32_t(8)); }); });
(void)({ const Value t87612 = x_42692; invoke(t87612, NM(54), SITE(56966), nullptr, uint32_t(0)); });
(void)({ const Value t87613 = x_42692; invoke(t87613, NM(262), SITE(56967), nullptr, uint32_t(0)); });
{ double i_42694 = 0.0;
for (; (i_42694 < 88.0); (i_42694 = (i_42694 + 1.0))) {
{
double y_42695 = ((-86.0) + (i_42694 * 2.0));
(void)({ const Value t87615 = x_42692; invoke(t87615, NM(141), SITE(56968), nullptr, uint32_t(0)); });
(void)({ const Value t87616 = x_42692; ({ const Value t87617[] = {Value((-180.0)), Value(y_42695)}; invoke(t87616, NM(148), SITE(56969), t87617, uint32_t(2)); }); });
(void)({ const Value t87618 = x_42692; ({ const Value t87619[] = {Value((-70.0)), Value((y_42695 + (std::sin((i_42694 * 1.7)) * 3.0))), Value(50.0), Value((y_42695 - (std::cos((i_42694 * 2.3)) * 3.0))), Value(180.0), Value((y_42695 + (std::sin(i_42694) * 1.5)))}; invoke(t87618, NM(340), SITE(56970), t87619, uint32_t(6)); }); });
(void)({ const double t87620 = 0.8; set(x_42692, NM(144), Value(t87620), SITE(56971)); t87620; });
(void)({ const Value t87621 = (truthy(Jmod(i_42694, 3.0)) ? TX(5288) : TX(5289)); set(x_42692, NM(140), t87621, SITE(56972)); t87621; });
(void)({ const Value t87622 = x_42692; invoke(t87622, NM(145), SITE(56973), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t87623 = x_42692; invoke(t87623, NM(61), SITE(56974), nullptr, uint32_t(0)); });
for (Walk t87624(listed({listed({Value((-110.0)), Value(72.0)}), listed({Value(27.0), Value(62.0)})})); t87624.next();) { const Value t87625 = listOf(t87624.now()); Value m3_42696 = element(t87625, 0.0); Value r_42697 = element(t87625, 1.0);
{
double y_42698 = (less(m3_42696, Value(0.0), 0) ? 2.0 : 2.0);
(void)({ const Value t87626 = p_42689; ({ const Value t87627[] = {m3_42696, Value(y_42698), r_42697, TX(5037)}; invoke(t87626, NM(215), SITE(56975), t87627, uint32_t(4)); }); });
(void)({ const Value t87628 = p_42689; ({ const Value t87629[] = {m3_42696, Value(y_42698), Value((num(r_42697) - 1.4)), Value(2.6), ({ const Value t87630 = p_42689; ({ const Value t87631[] = {m3_42696, Value(y_42698), r_42697}; invoke(t87630, NM(1029), SITE(56976), t87631, uint32_t(3)); }); })}; invoke(t87628, NM(313), SITE(56977), t87629, uint32_t(5)); }); });
(void)({ const Value t87632 = p_42689; ({ const Value t87633[] = {m3_42696, Value(y_42698), Value((num(r_42697) - 4.0)), TX(5290), TX(5037)}; invoke(t87632, NM(663), SITE(56978), t87633, uint32_t(5)); }); });
}
}
(void)({ const Value t87634 = p_42689; ({ const Value t87635[] = {S37_42690, Value(64.0), made(SHAPE(1105), {listed({Value(10.0), Value(6.0), Value(4.0)}), listed({Value(2.6), Value(1.6), Value(1.0)}), listed({W8_42693, W8_42693, TX(5039)}), TX(5040)})}; invoke(t87634, NM(2522), SITE(56979), t87635, uint32_t(3)); }); });
(void)({ const Value t87636 = p_42689; ({ const Value t87637[] = {S37_42690, get(S37_42690, NM(1080), SITE(56980)), get(S37_42690, NM(260), SITE(56981)), Value(64.6), Value(2.4), TX(5040)}; invoke(t87636, NM(883), SITE(56982), t87637, uint32_t(6)); }); });
(void)({ const Value t87638 = p_42689; ({ const Value t87639[] = {S37_42690, Value(46.6), Value(10.6), W8_42693, made(SHAPE(1106), {TALL9_42362, TX(5041)})}; invoke(t87638, NM(2523), SITE(56983), t87639, uint32_t(5)); }); });
(void)({ const Value t87640 = p_42689; ({ const Value t87641[] = {add(TX(5291), get(S37_42690, NM(2524), SITE(56984))), Value((-110.0)), Value(57.0), Value(7.0), TX(5043), made(SHAPE(1109), {Value(52.0)})}; invoke(t87640, NM(570), SITE(56985), t87641, uint32_t(6)); }); });
(void)({ const Value t87642 = p_42689; ({ const Value t87643[] = {Value((-110.0)), Value(2.0), Value(34.0), TX(5283)}; invoke(t87642, NM(215), SITE(56986), t87643, uint32_t(4)); }); });
(void)({ const Value t87644 = p_42689; ({ const Value t87645[] = {Value((-110.0)), Value(2.0), Value(33.0), Value(1.2), W8_42693}; invoke(t87644, NM(313), SITE(56987), t87645, uint32_t(5)); }); });
{ double i_42699 = 0.0;
for (; (i_42699 < 60.0); (i_42699 = (i_42699 + 1.0))) {
{
double a2_42700 = ((i_42699 * num(TAU87_42358)) / 60.0); double c2_42701 = std::cos(a2_42700); double s2_42702 = std::sin(a2_42700); bool h4_42703 = (Jmod(i_42699, 5.0) == 0.0);
(void)({ const Value t87647 = p_42689; ({ const Value t87648[] = {W8_42693, Value((h4_42703 ? 1.6 : 0.8)), Value(((-110.0) + (c2_42701 * 32.0))), Value((2.0 + (s2_42702 * 32.0))), Value(((-110.0) + (c2_42701 * (h4_42703 ? 26.5 : 29.0)))), Value((2.0 + (s2_42702 * (h4_42703 ? 26.5 : 29.0))))}; invoke(t87647, NM(204), SITE(56988), t87648, uint32_t(6)); }); });
}
} }
(void)f6153(p_42689, 26.0, 2.0, 60.0, f6147(D9_42691), undefined, figured_42376, LEAN0_42367, U2_42359);
(void)({ const Value t87649 = p_42689; ({ const Value t87650[] = {get(U2_42359, NM(97), SITE(56989)), Value(26.0), Value((-16.0)), Value(7.4), TX(5043)}; invoke(t87649, NM(570), SITE(56990), t87650, uint32_t(5)); }); });
for (Walk t87651(get(self, NM(1136), SITE(56991))); t87651.next();) { const Value t87652 = listOf(t87651.now()); Value X_42704 = element(t87652, 0.0); Value y_42705 = element(t87652, 1.0); Value n3_42706 = element(t87652, 2.0);
{
(void)({ const Value t87653 = p_42689; ({ const Value t87654[] = {X_42704, y_42705, Value(21.5), TX(5037)}; invoke(t87653, NM(215), SITE(56992), t87654, uint32_t(4)); }); });
(void)({ const Value t87655 = p_42689; ({ const Value t87656[] = {X_42704, y_42705, Value(20.0), Value((-62.0)), Value(62.0), made(SHAPE(1107), {Value(4.0), n3_42706, TX(5292), Value(1.6), W8_42693, Value(7.2), Value(0.5), (equal(n3_42706, TX(5002)) ? TX(5040) : null)})}; invoke(t87655, NM(1115), SITE(56993), t87656, uint32_t(6)); }); });
}
}
return undefined;
}
// live 2728
Value w6197(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_42354 = c.fn->held_()[0]; const Value water5_42353 = c.fn->held_()[1]; const Value oilP2_42351 = c.fn->held_()[2]; const Value clamp52_42350 = c.fn->held_()[3]; const Value TAU87_42358 = c.fn->held_()[4]; const Value clk2_42348 = c.fn->held_()[5]; const Value SOFT7_42365 = c.fn->held_()[6]; const Value U2_42359 = c.fn->held_()[7];  Value p_42707 = c[0]; Value S37_42708 = c[1]; Value D9_42709 = c[2]; Value v_42710 = c[3]; 
Value t_42711 = get(v_42710, NM(104), SITE(56994)); Value N8_42712 = TX(5293); Value d_42713 = construct(global(NM(491), SITE(56995)), nullptr, uint32_t(0));
(void)({ const Value t87661 = listed({({ const Value t87657[] = {t_42711, D9_42709}; call(fuel2_42354, undefined, t87657, uint32_t(2)); }), ({ const Value t87658[] = {t_42711}; call(water5_42353, undefined, t87658, uint32_t(1)); }), ({ const Value t87659[] = {t_42711}; call(oilP2_42351, undefined, t87659, uint32_t(1)); }), ({ const Value t87660[] = {Value((truthy(get(t_42711, NM(2273), SITE(56997))) ? 0.56 : (truthy(get(v_42710, NM(81), SITE(56996))) ? 0.36 : 0.5)))}; call(clamp52_42350, undefined, t87660, uint32_t(1)); })}); ({ const Value t87662[] = {Value(function(w6198, "", 2, {p_42707, N8_42712, self}, 2))}; invoke(t87661, NM(12), SITE(56998), t87662, uint32_t(1)); }); });
double h4_42714 = ({ double t87665 = Jmod(num(({ const Value t87663 = d_42713; invoke(t87663, NM(1249), SITE(56999), nullptr, uint32_t(0)); })), 12.0); (t87665 + (num(({ const Value t87664 = d_42713; invoke(t87664, NM(1250), SITE(57000), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_42715 = ({ const Value t87666 = d_42713; invoke(t87666, NM(1250), SITE(57001), nullptr, uint32_t(0)); });
(void)({ const Value t87667 = p_42707; ({ const Value t87668[] = {Value((-110.0)), Value(2.0), Value((((h4_42714 / 12.0) * num(TAU87_42358)) - (M_PI / 2.0))), TX(5047), Value(17.0), Value(3.4), N8_42712, Value(0.0)}; invoke(t87667, NM(527), SITE(57002), t87668, uint32_t(8)); }); });
(void)({ const Value t87669 = p_42707; ({ const Value t87670[] = {Value((-110.0)), Value(2.0), Value((((num(m3_42715) / 60.0) * num(TAU87_42358)) - (M_PI / 2.0))), TX(5047), Value(25.0), Value(2.6), N8_42712, Value(0.0)}; invoke(t87669, NM(527), SITE(57003), t87670, uint32_t(8)); }); });
(void)({ const Value t87671 = p_42707; ({ const Value t87672[] = {Value((-110.0)), Value(2.0), Value(4.4), TX(5294)}; invoke(t87671, NM(215), SITE(57004), t87672, uint32_t(4)); }); });
{
Value a2_42718 = ({ const Value t87673 = p_42707; ({ const Value t87674[] = {S37_42708, get(v_42710, NM(28), SITE(57005))}; invoke(t87673, NM(1370), SITE(57006), t87674, uint32_t(2)); }); }); double c2_42719 = std::cos(num(a2_42718)); double s2_42720 = std::sin(num(a2_42718));
(void)({ const Value t87675 = p_42707; ({ const Value t87676[] = {N8_42712, Value(3.4), Value(((-110.0) + (c2_42719 * 35.0))), Value((2.0 + (s2_42720 * 35.0))), Value(((-110.0) + (c2_42719 * 61.0))), Value((2.0 + (s2_42720 * 61.0)))}; invoke(t87675, NM(204), SITE(57007), t87676, uint32_t(6)); }); });
}
(void)f6146(p_42707, get(v_42710, NM(881), SITE(57008)), Value(26.0), Value(33.0), 11.0, 3.0, undefined, undefined, SOFT7_42365);
(void)({ Value t87679 = get(v_42710, NM(57), SITE(57009)); f6146(p_42707, t87679, Value(132.0), Value(64.0), 13.0, 1.0, ({ const Value t87677 = v_42710; ({ const Value t87678[] = {TX(5026), TX(5046)}; invoke(t87677, NM(205), SITE(57010), t87678, uint32_t(2)); }); }), undefined, SOFT7_42365); });
(void)({ const Value t87680 = p_42707; ({ const Value t87681[] = {Value(26.0), Value(2.0), ({ const Value t87682[] = {Value(((-130.0) + (260.0 * num(f6151(v_42710, f6147(D9_42709), clamp52_42350, U2_42359)))))}; call(clk2_42348, undefined, t87682, uint32_t(1)); }), TX(5047), Value(52.0), Value(4.0), N8_42712, Value(9.0)}; invoke(t87680, NM(527), SITE(57011), t87681, uint32_t(8)); }); });
(void)({ const Value t87683 = p_42707; ({ const Value t87684[] = {Value(26.0), Value(2.0), Value(7.0), TX(5049)}; invoke(t87683, NM(215), SITE(57012), t87684, uint32_t(4)); }); });
(void)({ const Value t87685 = p_42707; ({ const Value t87686[] = {Value(26.0), Value(2.0), Value(7.0), Value(1.0), TX(5050)}; invoke(t87685, NM(313), SITE(57013), t87686, uint32_t(5)); }); });
return undefined;
}
// function 3049
Value w6225(const Call& c) { (void)c;   const Value clk2_42348 = c.fn->held_()[0]; const Value p_42885 = c.fn->held_()[1]; const Value W8_42888 = c.fn->held_()[2]; const Value l_42894 = c.fn->held_()[3]; const Value q2_42896 = c.fn->held_()[4]; const Value m3_42895 = c.fn->held_()[5]; const Value G15_42889 = c.fn->held_()[6];  const Value t88132 = listOf(c[0]); Value n3_42900 = element(t88132, 0.0); Value lo_42901 = element(t88132, 1.0); Value hi_42902 = element(t88132, 2.0); Value s2_42903 = element(t88132, 3.0); Value len_42904 = element(t88132, 4.0); Value i_42905 = c[1]; 
{ double k_42907 = 0.0;
for (; (k_42907 <= 4.0); (k_42907 = (k_42907 + 1.0))) {
{
Value w2_42908 = ({ const Value t88134[] = {add(s2_42903, Value(((num(len_42904) * k_42907) / 4.0)))}; call(clk2_42348, undefined, t88134, uint32_t(1)); }); double c2_42909 = std::cos(num(w2_42908)); double t_42910 = std::sin(num(w2_42908)); bool hot3_42911 = (equal(i_42905, Value(0.0)) ? (k_42907 == 4.0) : (k_42907 == 0.0));
(void)({ const Value t88135 = p_42885; ({ const Value t88136[] = {(hot3_42911 ? TX(5378) : W8_42888), Value((truthy(Jmod(k_42907, 2.0)) ? 1.1 : 2.2)), add(l_42894, Value((c2_42909 * (num(q2_42896) - 2.0)))), add(m3_42895, Value((t_42910 * (num(q2_42896) - 2.0)))), add(l_42894, Value((c2_42909 * (num(q2_42896) - (truthy(Jmod(k_42907, 2.0)) ? 7.0 : 10.0))))), add(m3_42895, Value((t_42910 * (num(q2_42896) - (truthy(Jmod(k_42907, 2.0)) ? 7.0 : 10.0)))))}; invoke(t88135, NM(204), SITE(57283), t88136, uint32_t(6)); }); });
}
} }
Value w_42906 = ({ const Value t88137[] = {add(s2_42903, Value((num(len_42904) / 2.0)))}; call(clk2_42348, undefined, t88137, uint32_t(1)); });
(void)({ const Value t88138 = p_42885; ({ const Value t88139[] = {n3_42900, add(l_42894, Value(((std::cos(num(w_42906)) * num(q2_42896)) * 0.56))), add(m3_42895, Value(((std::sin(num(w_42906)) * num(q2_42896)) * 0.56))), Value(5.8), G15_42889, made(SHAPE(1109), {Value(24.0)})}; invoke(t88138, NM(570), SITE(57284), t88139, uint32_t(6)); }); });
return undefined;
}
// live 3495
Value w6262(const Call& c) { (void)c;   const Value clk2_42348 = c.fn->held_()[0]; const Value clamp52_42350 = c.fn->held_()[1];  Value p_43186 = c[0]; Value S37_43187 = c[1]; Value D9_43188 = c[2]; Value v_43189 = c[3]; 
Value t_43190 = get(v_43189, NM(104), SITE(57672)); Value I2_43191 = TX(5509); Value off3_43192 = TX(5510); Value on13_43193 = listed({({ const Value t88827 = get(v_43189, NM(81), SITE(57673)); !truthy(t88827) ? t88827 : Value((less(({ const Value t88825 = get(t_43190, NM(2528), SITE(57674)); !t88825.none() ? t88825 : Value(20.0); }), Value(112.0), 1) || less(({ const Value t88826 = get(t_43190, NM(2511), SITE(57675)); truthy(t88826) ? t88826 : Value(0.0); }), Value(0.6), 0))); }), Value(!!truthy(get(t_43190, NM(2535), SITE(57676))))});
(void)({ const Value t88828 = listed({listed({Value(43.0), Value((-86.0)), TX(5511)}), listed({Value(149.0), Value((-86.0)), TX(5010)})}); ({ const Value t88829[] = {Value(function(w6263, "", 2, {p_43186, v_43189, on13_43193}, 2))}; invoke(t88828, NM(12), SITE(57677), t88829, uint32_t(1)); }); });
(void)({ const Value t88830 = p_43186; ({ const Value t88831[] = {get(v_43189, NM(881), SITE(57678)), Value(74.0), Value(56.0), Value(22.0), I2_43191, off3_43192, made(SHAPE(1138), {Value(3.0), Value(54.0), Value(0.08)})}; invoke(t88830, NM(2529), SITE(57679), t88831, uint32_t(7)); }); });
(void)({ const Value t88832 = p_43186; ({ const Value t88833[] = {get(v_43189, NM(57), SITE(57680)), Value(144.0), Value(56.0), Value(22.0), ({ const Value t88834 = v_43189; ({ const Value t88835[] = {I2_43191, TX(5512)}; invoke(t88834, NM(205), SITE(57681), t88835, uint32_t(2)); }); }), off3_43192, made(SHAPE(1139), {Value(20.0), Value(0.08)})}; invoke(t88832, NM(2529), SITE(57682), t88833, uint32_t(7)); }); });
(void)({ const Value t88836 = p_43186; ({ const Value t88837[] = {Value(98.0), Value((-22.0)), ({ const Value t88838[] = {Value(((-120.0) + (240.0 * num(({ const Value t88839[] = {Value((num((truthy(get(v_43189, NM(81), SITE(57684))) ? ({ const Value t88840 = get(t_43190, NM(1863), SITE(57683)); truthy(t88840) ? t88840 : Value(0.0); }) : Value(0.0))) / 2.0)), Value((-0.02)), Value(1.03)}; call(clamp52_42350, undefined, t88839, uint32_t(3)); })))))}; call(clk2_42348, undefined, t88838, uint32_t(1)); }), TX(5047), Value(43.0), Value(4.0), TX(5513), Value(10.0)}; invoke(t88836, NM(527), SITE(57685), t88837, uint32_t(8)); }); });
(void)({ const Value t88841 = p_43186; ({ const Value t88842[] = {Value(98.0), Value((-22.0)), Value(8.0), ({ const Value t88843 = p_43186; ({ const Value t88844[] = {Value(0.0), Value((-30.0)), Value(0.0), Value((-14.0)), TX(5514), TX(4384)}; invoke(t88843, NM(1044), SITE(57686), t88844, uint32_t(6)); }); })}; invoke(t88841, NM(215), SITE(57687), t88842, uint32_t(4)); }); });
(void)({ const Value t88845 = p_43186; ({ const Value t88846[] = {Value((-66.0)), Value((-2.0)), ({ const Value t88847 = p_43186; ({ const Value t88848[] = {S37_43187, get(v_43189, NM(28), SITE(57688))}; invoke(t88847, NM(1370), SITE(57689), t88848, uint32_t(2)); }); }), TX(5047), Value(76.0), Value(5.4), TX(5513), Value(17.0)}; invoke(t88845, NM(527), SITE(57690), t88846, uint32_t(8)); }); });
(void)({ const Value t88849 = p_43186; ({ const Value t88850[] = {Value((-66.0)), Value((-2.0)), Value(15.0), ({ const Value t88851 = p_43186; ({ const Value t88852[] = {Value(0.0), Value((-17.0)), Value(0.0), Value(13.0), TX(5515), TX(4384)}; invoke(t88851, NM(1044), SITE(57691), t88852, uint32_t(6)); }); })}; invoke(t88849, NM(215), SITE(57692), t88850, uint32_t(4)); }); });
(void)({ const Value t88853 = p_43186; ({ const Value t88854[] = {Value((-66.0)), Value((-2.0)), Value(15.0), Value(0.9), TX(5444)}; invoke(t88853, NM(313), SITE(57693), t88854, uint32_t(5)); }); });
return undefined;
}
// ring 4944
Value w6347(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_43791 = c[0]; Value py2_43792 = c[1]; Value r_43793 = c[2]; Value w_43794 = c[3]; Value c2_43795 = c[4]; Value t90071 = c[5]; if (t90071.undef()) t90071 = Value(0.0); Value a2_43796 = t90071; Value t90072 = c[6]; if (t90072.undef()) t90072 = Value(G.TAU3_169); Value b_43797 = t90072; 
Value x_43798 = get(self, NM(0), SITE(58407));
(void)({ const Value t90073 = c2_43795; set(x_43798, NM(140), t90073, SITE(58408)); t90073; });
(void)({ const Value t90074 = w_43794; set(x_43798, NM(144), t90074, SITE(58409)); t90074; });
(void)({ const Value t90075 = x_43798; invoke(t90075, NM(141), SITE(58410), nullptr, uint32_t(0)); });
(void)({ const Value t90076 = x_43798; ({ const Value t90077[] = {px3_43791, py2_43792, r_43793, a2_43796, b_43797, Value(less(b_43797, a2_43796, 0))}; invoke(t90076, NM(158), SITE(58411), t90077, uint32_t(6)); }); });
(void)({ const Value t90078 = x_43798; invoke(t90078, NM(145), SITE(58412), nullptr, uint32_t(0)); });
return undefined;
}
// function 7067
Value w6550(const Call& c) { (void)c;   const Value S37_44804 = c.fn->held_()[0];  Value f3_44805 = c[0]; 
return (less(f3_44805, get(S37_44804, NM(1080), SITE(60411)), 3) ? TX(6173) : TX(6174));
}
// bank 10437
Value w6769(const Call& c) { Globals& G = *now_; (void)c;     Value sd_45921 = c[0]; Value X_45922 = c[1]; 
return Value((206.0 + (12.0 * num(({ const Value t95614[] = {sd_45921, Value(1428.0), Value((num(X_45922) / 1900.0))}; call(G.noise_30, undefined, t95614, uint32_t(3)); })))));
}
// alphut 11423
Value w6839(const Call& c) { Globals& G = *now_; (void)c;     Value K_46343 = c[0]; Value i_46344 = c[1]; Value T4_46345 = c[2]; 
Value w_46346 = ({ const Value t96642[] = {K_46343, get(T4_46345, NM(90), SITE(62874)), add(get(T4_46345, NM(33), SITE(62875)), Value(1.0)), get(T4_46345, NM(200), SITE(62876)), get(i_46344, NM(86), SITE(62877)), get(T4_46345, NM(206), SITE(62878)), Value(less(({ const Value t96643 = T4_46345; ({ const Value t96644[] = {Value(1.0)}; invoke(t96643, NM(108), SITE(62879), t96644, uint32_t(1)); }); }), Value(0.4), 0))}; call(G.hut_433, undefined, t96642, uint32_t(7)); });
if (less(({ const Value t96645 = T4_46345; ({ const Value t96646[] = {Value(2.0)}; invoke(t96645, NM(108), SITE(62880), t96646, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t96647[] = {K_46343, ({ Value t96649 = get(T4_46345, NM(90), SITE(62881)); add(t96649, Value(({ Value t96648 = add(w_46346, Value(5.0)); (num(t96648) * num(get(T4_46345, NM(200), SITE(62882)))); }))); }), add(get(T4_46345, NM(33), SITE(62883)), Value(1.0)), Value((num(get(T4_46345, NM(200), SITE(62884))) * 0.8)), add(get(i_46344, NM(86), SITE(62885)), Value(3.0)), get(T4_46345, NM(206), SITE(62886)), Value(less(({ const Value t96650 = T4_46345; ({ const Value t96651[] = {Value(1.0)}; invoke(t96650, NM(108), SITE(62887), t96651, uint32_t(1)); }); }), Value(0.4), 0))}; call(G.hut_433, undefined, t96647, uint32_t(7)); });
}
if (less(({ const Value t96652 = T4_46345; ({ const Value t96653[] = {Value(3.0)}; invoke(t96652, NM(108), SITE(62888), t96653, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t96654[] = {K_46343, ({ Value t96656 = get(T4_46345, NM(90), SITE(62889)); add(t96656, Value(({ double t96655 = (num(w_46346) * 0.7); (t96655 * num(get(T4_46345, NM(200), SITE(62890)))); }))); }), Value(({ Value t96657 = get(T4_46345, NM(33), SITE(62891)); (num(t96657) - (4.6 * num(get(T4_46345, NM(200), SITE(62892))))); })), get(T4_46345, NM(200), SITE(62893)), ({ const Value t96658 = T4_46345; ({ const Value t96659[] = {Value(4.0)}; invoke(t96658, NM(108), SITE(62894), t96659, uint32_t(1)); }); })}; call(G.smoke_432, undefined, t96654, uint32_t(5)); });
}
if ((less(({ const Value t96660 = T4_46345; ({ const Value t96661[] = {Value(5.0)}; invoke(t96660, NM(108), SITE(62895), t96661, uint32_t(1)); }); }), Value(0.5), 0) && less(get(T4_46345, NM(200), SITE(62896)), Value(0.8), 1))) {
(void)({ double t96663 = ({ Value t96662 = get(T4_46345, NM(90), SITE(62897)); (num(t96662) - (2.5 * num(get(T4_46345, NM(200), SITE(62898))))); }); Value t96664 = get(T4_46345, NM(33), SITE(62899)); Value t96665 = get(T4_46345, NM(200), SITE(62900)); f196(K_46343, Value(t96663), t96664, t96665, 6.0, get(i_46344, NM(86), SITE(62901))); });
}
return undefined;
}
// oldtimers 12433
Value w6909(const Call& c) { (void)c;     Value K_46848 = c[0]; Value q2_46849 = c[1]; Value T4_46850 = c[2]; 
Value P14_46851 = listed({TX(6292), TX(6293), TX(6294), TX(6295), TX(6296)});
(void)({ const Value t98194 = listed({TX(72), TX(198), TX(6297), TX(6298), TX(198)}); ({ const Value t98195[] = {Value(function(w6910, "", 2, {K_46848, q2_46849, P14_46851, T4_46850}, 2))}; invoke(t98194, NM(12), SITE(64020), t98195, uint32_t(1)); }); });
{ double j_46854 = 0.0;
for (; (j_46854 < 6.0); (j_46854 = (j_46854 + 1.0))) {
(void)({ const Value t98197 = K_46848; ({ const Value t98198[] = {Value(({ double t98199 = (num(get(q2_46849, NM(64), SITE(64021))) - 13.0); (t98199 + (j_46854 * 4.7)); })), Value((num(get(q2_46849, NM(88), SITE(64022))) - 0.9)), ({ Obj* t98200 = object(6); copyInto(t98200, ({ const Value t98201 = K_46848; ({ const Value t98202[] = {({ Value t98203 = get(q2_46849, NM(92), SITE(64023)); add(t98203, Value(j_46854)); })}; invoke(t98201, NM(330), SITE(64024), t98202, uint32_t(1)); }); })); t98200->put(NM(125), Value(Jmod(j_46854, 3.0))); t98200->put(NM(126), TX(6299)); t98200->put(NM(95), (truthy(Jmod(j_46854, 2.0)) ? TX(51) : TX(616))); t98200->put(NM(10), ((Jmod(j_46854, 3.0) == 1.0) ? TX(615) : ({ 0.0; undefined; }))); t98200->put(NM(96), Value((truthy(double(i32(j_46854) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t98200}; })}; invoke(t98197, NM(107), SITE(64025), t98198, uint32_t(3)); }); });
} }
return undefined;
}
// chimney 13098
Value w6940(const Call& c) { (void)c;     Value P14_47068 = c[0]; Value a2_47069 = c[1]; Value h4_47070 = c[2]; Value w_47071 = c[3]; Value t98978 = c[4]; if (t98978.undef()) t98978 = listed({Value(184.0), Value(66.0), Value(56.0)}); Value bands_47072 = t98978; 
(void)({ const Value t98979 = P14_47068; ({ const Value t98980[] = {Value((num(a2_47069) - (num(w_47071) / 2.0))), Value(0.0), w_47071, h4_47070, listed({Value(190.0), Value(184.0), Value(174.0)}), Value((num(w_47071) * 0.62))}; invoke(t98979, NM(223), SITE(64629), t98980, uint32_t(6)); }); });
{ double e_47073 = 0.0;
for (; (e_47073 < 3.0); (e_47073 = (e_47073 + 1.0))) {
{
double u_47074 = (0.8 + (e_47073 * 0.072)); double q2_47075 = ((num(w_47071) * (1.0 - (0.38 * u_47074))) / 2.0);
(void)({ const Value t98982 = P14_47068; ({ const Value t98983[] = {Value((num(a2_47069) - q2_47075)), Value((num(h4_47070) * u_47074)), Value((q2_47075 * 2.0)), Value((num(h4_47070) * 0.036)), bands_47072, Value(false)}; invoke(t98982, NM(212), SITE(64630), t98983, uint32_t(6)); }); });
}
} }
(void)({ const Value t98984 = P14_47068; ({ const Value t98985[] = {a2_47069, add(h4_47070, Value(1.0)), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)}), Value(0.9), Value(0.2)}; invoke(t98984, NM(225), SITE(64631), t98985, uint32_t(6)); }); });
return undefined;
}
// settlement 13241
Value w6951(const Call& c) { Globals& G = *now_; (void)c;     Value K_47173 = c[0]; Value i_47174 = c[1]; Value T4_47175 = c[2]; 
double n3_47176 = (4.0 + double(i32((num(({ const Value t99229 = T4_47175; ({ const Value t99230[] = {Value(1.0)}; invoke(t99229, NM(108), SITE(64779), t99230, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_47177 = double(i32((num(({ const Value t99231 = T4_47175; ({ const Value t99232[] = {Value(2.0)}; invoke(t99231, NM(108), SITE(64780), t99232, uint32_t(1)); }); })) * 3.0)) | i32(0.0));
{ double e_47178 = 0.0;
for (; (e_47178 < n3_47176); (e_47178 = (e_47178 + 1.0))) {
{
Value P14_47179 = f92(K_47173, T4_47175, made(SHAPE(1227), {Value(((e_47178 - (n3_47176 / 2.0)) * 16.5)), Value(1.0)})); Value s2_47180 = ({ Value t99234 = get(i_47174, NM(86), SITE(64781)); add(t99234, Value((e_47178 * 7.0))); }); Value wall4_47181 = element(listed({listed({Value(150.0), Value(82.0), Value(62.0)}), listed({Value(142.0), Value(94.0), Value(76.0)}), listed({Value(206.0), Value(198.0), Value(180.0)})}), k_47177);
(void)({ const Value t99235 = P14_47179; ({ const Value t99236[] = {Value(0.0), Value((-0.3)), Value(13.4), Value(5.6), Value(4.2), wall4_47181, G.TILE_280, Value(1.6)}; invoke(t99235, NM(133), SITE(64782), t99236, uint32_t(8)); }); });
(void)({ const Value t99237 = P14_47179; ({ const Value t99238[] = {listed({listed({Value(4.0), Value(5.0)}), listed({Value(4.0), Value(7.6)}), listed({Value(6.7), Value(10.0)}), listed({Value(9.4), Value(7.6)}), listed({Value(9.4), Value(5.0)})}), (truthy(k_47177) ? listed({Value(208.0), Value(200.0), Value(184.0)}) : wall4_47181)}; invoke(t99237, NM(211), SITE(64783), t99238, uint32_t(2)); }); });
(void)({ const Value t99239 = P14_47179; ({ const Value t99240[] = {Value(1.3), Value(1.0), Value(5.0), Value(1.0), Value(2.4), Value(0.0), Value(1.1), Value(1.4), s2_47180, made(SHAPE(27), {listed({Value(222.0), Value(220.0), Value(210.0)})})}; invoke(t99239, NM(222), SITE(64784), t99240, uint32_t(10)); }); });
(void)({ const Value t99241 = P14_47179; ({ const Value t99242[] = {Value(5.2), Value(6.0), Value(2.0), Value(1.0), Value(1.9), Value(0.0), Value(1.0), Value(1.2), add(s2_47180, Value(1.0))}; invoke(t99241, NM(222), SITE(64785), t99242, uint32_t(9)); }); });
(void)({ const Value t99243 = P14_47179; ({ const Value t99244[] = {Value(5.9), Value(0.0), Value(1.5), Value(2.2), listed({Value(84.0), Value(100.0), Value(84.0)})}; invoke(t99243, NM(212), SITE(64786), t99244, uint32_t(5)); }); });
(void)({ const Value t99245 = P14_47179; ({ const Value t99246[] = {Value(3.0), Value(9.4), Value(0.9), Value(1.6), listed({Value(120.0), Value(74.0), Value(60.0)})}; invoke(t99245, NM(212), SITE(64787), t99246, uint32_t(5)); }); });
if ((less(({ const Value t99247[] = {s2_47180, Value(3.0)}; call(G.hash_29, undefined, t99247, uint32_t(2)); }), Value(0.6), 0) && !truthy(get(K_47173, NM(209), SITE(64788))))) {
(void)({ const Value t99248 = P14_47179; ({ const Value t99249[] = {Value(3.4), Value(11.4), Value(0.3), Value(1.3), Value(7.0), Value((0.2 * num(({ const Value t99250[] = {get(get(K_47173, NM(102), SITE(64789)), NM(84), SITE(64790)), Value(14.0), Value(6.0)}; call(G.ease_28, undefined, t99250, uint32_t(3)); })))), Value(5.0)}; invoke(t99248, NM(228), SITE(64791), t99249, uint32_t(7)); }); });
}
if (less(get(T4_47175, NM(200), SITE(64792)), Value(1.6), 1)) {
(void)({ const Value t99251 = P14_47179; ({ const Value t99252[] = {listed({listed({Value(13.6), Value(0.0)}), listed({Value(13.8), Value(1.5)}), listed({Value(15.8), Value(1.5)}), listed({Value(16.0), Value(0.0)})}), listed({Value(78.0), Value(104.0), Value(60.0)})}; invoke(t99251, NM(211), SITE(64793), t99252, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// merlons 14232
Value f7015(double a2_47751, double b_47752, double w_47753, Value q2_47754, Value P14_47743, Value T4_47737, double g_47738) { 
{ double e_47755 = 0.0;
for (; (e_47755 <= std::floor(((w_47753 / 2.4) - 0.5))); (e_47755 = (e_47755 + 1.0))) {
(void)({ const Value t101134 = P14_47743; ({ const Value t101135[] = {Value(((a2_47751 + (e_47755 * 2.4)) + 0.2)), Value((b_47752 - 0.1)), Value(1.3), Value(1.5), q2_47754, Value(((num(get(T4_47737, NM(200), SITE(65916))) * g_47738) > 1.2))}; invoke(t101134, NM(212), SITE(65917), t101135, uint32_t(6)); }); });
} }
return undefined;
}
// function 14302
Value w7017(const Call& c) { (void)c;     Value a2_47772 = c[0]; 
return listed({listed({a2_47772, Value(0.0)}), listed({a2_47772, Value(7.0)})});
}
// sandstone 14351
Value w7024(const Call& c) { Globals& G = *now_; (void)c;     Value sd_47807 = c[0]; Value X_47808 = c[1]; 
return Value((205.0 + (40.0 * num(({ const Value t101300[] = {sd_47807, Value(1424.0), Value((num(X_47808) / 1800.0))}; call(G.noise_30, undefined, t101300, uint32_t(3)); })))));
}
// farmshop 16032
Value w7164(const Call& c) { Globals& G = *now_; (void)c;     Value K_48523 = c[0]; Value q2_48524 = c[1]; Value T4_48525 = c[2]; 
Value P14_48526 = f92(K_48523, T4_48525, undefined);
(void)({ const Value t102787 = P14_48526; ({ const Value t102788[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(2.8), Value(1.8), listed({Value(146.0), Value(84.0), Value(64.0)}), G.TILE_280, Value(0.5)}; invoke(t102787, NM(221), SITE(66931), t102788, uint32_t(8)); }); });
(void)({ const Value t102789 = P14_48526; ({ const Value t102790[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(2.2), listed({Value(70.0), Value(96.0), Value(78.0)})}; invoke(t102789, NM(212), SITE(66932), t102790, uint32_t(5)); }); });
(void)({ const Value t102791 = P14_48526; ({ const Value t102792[] = {Value((-2.5)), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(1.1), get(q2_48524, NM(92), SITE(66933))}; invoke(t102791, NM(222), SITE(66934), t102792, uint32_t(9)); }); });
(void)({ const Value t102793 = P14_48526; ({ const Value t102794[] = {Value(1.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(1.1), add(get(q2_48524, NM(92), SITE(66935)), Value(1.0))}; invoke(t102793, NM(222), SITE(66936), t102794, uint32_t(9)); }); });
(void)({ const Value t102795 = P14_48526; ({ const Value t102796[] = {Value((-2.0)), Value(3.0), Value(4.0), Value(0.7), listed({Value(64.0), Value(92.0), Value(72.0)})}; invoke(t102795, NM(212), SITE(66937), t102796, uint32_t(5)); }); });
(void)({ const Value t102797 = P14_48526; ({ const Value t102798[] = {TX(6353), Value(0.0), Value(3.17), Value(0.56)}; invoke(t102797, NM(60), SITE(66938), t102798, uint32_t(4)); }); });
bool fall3_48527 = (less(({ const Value t102799[] = {K_48523}; call(G.doyOf_284, undefined, t102799, uint32_t(1)); }), Value(244.0), 1) && less(({ const Value t102800[] = {K_48523}; call(G.doyOf_284, undefined, t102800, uint32_t(1)); }), Value(325.0), 0));
{ double e_48528 = 0.0;
for (; (e_48528 < 5.0); (e_48528 = (e_48528 + 1.0))) {
if (fall3_48527) {
(void)({ const Value t102802 = P14_48526; ({ const Value t102803[] = {Value((3.7 + (e_48528 * 0.75))), Value(0.32), Value(0.4), Value(0.32), ({ Value t102804 = listed({listed({Value(220.0), Value(128.0), Value(40.0)}), listed({Value(226.0), Value(160.0), Value(60.0)})}); element(t102804, double(i32(e_48528) & i32(1.0))); })}; invoke(t102802, NM(216), SITE(66939), t102803, uint32_t(5)); }); });
} else {
if ((e_48528 < 3.0)) {
{
(void)({ const Value t102805 = P14_48526; ({ const Value t102806[] = {Value((3.4 + (e_48528 * 1.15))), Value(0.0), Value(1.0), Value(0.55), listed({Value(170.0), Value(138.0), Value(94.0)})}; invoke(t102805, NM(212), SITE(66940), t102806, uint32_t(5)); }); });
(void)({ const Value t102807[] = {({ Obj* t102808 = object(2); copyInto(t102808, P14_48526); t102808->put(NM(215), Value(function(w7165, "disc", 5, {P14_48526}, 2))); Value{t102808}; }), Value((3.52 + (e_48528 * 1.15))), Value(0.78), Value(6.0), ({ Value t102809 = listed({listed({listed({Value(196.0), Value(178.0), Value(130.0)}), listed({Value(168.0), Value(140.0), Value(96.0)})}), listed({listed({Value(96.0), Value(134.0), Value(70.0)}), listed({Value(126.0), Value(156.0), Value(84.0)})}), listed({listed({Value(196.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(120.0), Value(60.0)})})}); element(t102809, e_48528); }), Value(0.11)}; call(G.heap_531, undefined, t102807, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t102810 = P14_48526; ({ const Value t102811[] = {listed({listed({Value((-4.1)), Value(0.0)}), listed({Value((-4.1)), Value(0.75)}), listed({Value((-3.95)), Value(0.95)}), listed({Value((-3.95)), Value(1.12)}), listed({Value((-3.65)), Value(1.12)}), listed({Value((-3.65)), Value(0.95)}), listed({Value((-3.5)), Value(0.75)}), listed({Value((-3.5)), Value(0.0)})}), listed({Value(178.0), Value(182.0), Value(180.0)})}; invoke(t102810, NM(211), SITE(66941), t102811, uint32_t(2)); }); });
(void)({ const Value t102812 = P14_48526; ({ const Value t102813[] = {listed({listed({listed({Value((-4.0)), Value(1.12)}), listed({Value((-3.6)), Value(1.12)})}), listed({listed({Value((-4.1)), Value(0.72)}), listed({Value((-3.5)), Value(0.72)})})}), get(P14_48526, NM(205), SITE(66942)), Value(0.9)}; invoke(t102812, NM(213), SITE(66943), t102813, uint32_t(3)); }); });
if (truthy(({ const Value t102814[] = {K_48523}; call(G.out_522, undefined, t102814, uint32_t(1)); }))) {
{
(void)({ const Value t102815[] = {K_48523, q2_48524, Value(2.2), made(SHAPE(181), {Value((-1.0)), TX(614)})}; call(G.one2_524, undefined, t102815, uint32_t(4)); });
if (less(({ const Value t102816 = T4_48525; ({ const Value t102817[] = {Value(3.0)}; invoke(t102816, NM(108), SITE(66944), t102817, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t102818[] = {K_48523, q2_48524, Value((-4.8)), made(SHAPE(177), {Value(1.0)}), Value(2.0)}; call(G.one2_524, undefined, t102818, uint32_t(5)); });
}
}
}
return undefined;
}
// function 16219
Value w7180(const Call& c) { Globals& G = *now_; (void)c;   const double R3_48630 = num(c.fn->held_()[0]);  Value __48632 = c[0]; Value e_48633 = c[1]; 
double u_48634 = ((num(e_48633) * G.TAU6_274) / 10.0);
return listed({listed({Value(((-std::cos(u_48634)) * R3_48630)), Value(((R3_48630 + 0.7) - (std::sin(u_48634) * R3_48630)))}), listed({Value((std::cos(u_48634) * R3_48630)), Value(((R3_48630 + 0.7) + (std::sin(u_48634) * R3_48630)))})});
}
// function 16282
Value w7186(const Call& c) { (void)c;     Value __48676 = c[0]; Value e_48677 = c[1]; 
return listed({Value(((-7.0) + ((num(e_48677) * 14.0) / 24.0))), Value((3.0 - (0.3 * std::sin((num(e_48677) * 0.525)))))});
}
// function 16377
Value w7191(const Call& c) { (void)c;     Value h4_48726 = c[0]; 
return ({ const Value t103454[] = {h4_48726, Value(16.0)}; call(global(NM(1088), SITE(67373)), undefined, t103454, uint32_t(2)); });
}
// pick2 18628
Value w7266(const Call& c) { (void)c;     Value list4_48949 = c[0]; Value r_48950 = c[1]; 
double a2_48951 = (num(r_48950) * num(({ const Value t103838 = list4_48949; ({ const Value t103839[] = {Value(function(w7267, "", 2, {}, 2)), Value(0.0)}; invoke(t103838, NM(478), SITE(67549), t103839, uint32_t(2)); }); })));
for (Walk t103840(list4_48949); t103840.next();) { Value e_48954 = t103840.now();
if (((a2_48951 = ({ double t103841 = a2_48951; (t103841 - num(element(e_48954, 1.0))); })) <= 0.0)) {
return e_48954;
}
}
return element(list4_48949, 0.0);
}
// function 18637
Value w7268(const Call& c) { Globals& G = *now_; (void)c;     Value n3_48955 = c[0]; Value i_48956 = c[1]; 
(void)({ const Value t103842 = i_48956; put(G.number_617, n3_48955, t103842); t103842; });
return undefined;
}
// function 19412
Value w7340(const Call& c) { (void)c;   const Value S37_49245 = c.fn->held_()[0]; const Value T4_49242 = c.fn->held_()[1];  Value o_49253 = c[0]; 
return ({ const Value t104770 = ({ const Value t104767 = ({ const Value t104764 = get(o_49253, NM(884), SITE(68530)); !truthy(t104764) ? t104764 : Value(!truthy(get(o_49253, NM(502), SITE(68531)))); }); !truthy(t104767) ? t104767 : Value(!truthy(({ const Value t104765 = S37_49245; ({ const Value t104766[] = {o_49253}; invoke(t104765, NM(10), SITE(68532), t104766, uint32_t(1)); }); }))); }); !truthy(t104770) ? t104770 : Value(({ double t104769 = std::fabs(({ Value t104768 = get(o_49253, NM(64), SITE(68533)); (num(t104768) - num(get(T4_49242, NM(64), SITE(68534)))); })); (t104769 < f7339(o_49253)); })); });
}
// room 20046
Value w7401(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_49547 = c[0]; 
Value T4_49548 = get(self, NM(811), SITE(69338)); Value q2_49549 = get(T4_49548, NM(447), SITE(69339)); double w_49550 = (num(({ const Value t105479[] = {T4_49548}; call(G.halfOf_675, undefined, t105479, uint32_t(1)); })) - 0.02); double x_49551 = (-(({ double t105480 = G.LANE2_667; (t105480 * (num(get(q2_49549, NM(97), SITE(69340))) - 1.0)); }) + 1.9));
double l0_49552 = (((-(num(({ const Value t105481 = T4_49548; ({ const Value t105482[] = {q2_49549}; invoke(t105481, NM(2637), SITE(69341), t105482, uint32_t(1)); }); })) - 30.0)) + w_49550) + 0.12); double h0_49553 = Jmin(0.72, (((30.0 - num(({ const Value t105483 = T4_49548; ({ const Value t105484[] = {q2_49549}; invoke(t105483, NM(2636), SITE(69342), t105484, uint32_t(1)); }); }))) - w_49550) + 0.5));
if (less(get(q2_49549, NM(485), SITE(69343)), Value(0.02), 1)) {
{
if (({ Value t105485 = get(T4_49548, NM(906), SITE(69344)); less(t105485, Value((num(get(q2_49549, NM(97), SITE(69345))) - 0.5)), 0); })) {
(void)(l0_49552 = Jmax(l0_49552, ((x_49551 + w_49550) + 0.1)));
} else {
(void)(h0_49553 = Jmin(h0_49553, ((x_49551 - w_49550) - 0.1)));
}
}
}
Box* lo_49554 = box(Value(l0_49552)); Box* hi_49555 = box(Value(h0_49553));
Value me_49556 = ({ const Value t105486[] = {T4_49548}; call(G.mine_665, undefined, t105486, uint32_t(1)); });
for (Walk t105487(get(T4_49548, NM(168), SITE(69346))); t105487.next();) { Value o_49557 = t105487.now();
{
if (truthy(({ const Value t105493 = get(o_49557, NM(502), SITE(69347)); truthy(t105493) ? t105493 : Value(({ double t105492 = std::fabs(({ Value t105488 = get(o_49557, NM(64), SITE(69348)); (num(t105488) - num(get(T4_49548, NM(64), SITE(69349)))); })); (t105492 > ({ double t105491 = (12.0 + (num(get(o_49557, NM(11), SITE(69350))) / 2.0)); (t105491 + (std::fabs(({ Value t105490 = get(T4_49548, NM(150), SITE(69351)); (num(t105490) - ({ Value t105489 = get(o_49557, NM(150), SITE(69352)); (num(t105489) * num(get(o_49557, NM(96), SITE(69353)))); })); })) * num(t_49547))); })); })); }))) {
continue;
}
double u_49558 = ({ Value t105495 = get(T4_49548, NM(150), SITE(69354)); (num(t105495) - ({ Value t105494 = get(o_49557, NM(150), SITE(69355)); (num(t105494) * num(get(o_49557, NM(96), SITE(69356)))); })); });
(void)({ const Value t105496 = f466(T4_49548, o_49557, G.B2_671); ({ const Value t105497[] = {Value(function(w7402, "", 2, {me_49556, Value(u_49558), t_49547, o_49557, Value(reinterpret_cast<uint64_t>(lo_49554), 0), Value(w_49550), Value(reinterpret_cast<uint64_t>(hi_49555), 0), self}, 2))}; invoke(t105496, NM(12), SITE(69357), t105497, uint32_t(1)); }); });
}
}
if (({ Value t105498 = lo_49554->v; less(t105498, hi_49555->v, 1); })) {
(void)(lo_49554->v = (hi_49555->v = ({ const Value t105499[] = {Value((num(({ Value t105500 = lo_49554->v; add(t105500, hi_49555->v); })) / 2.0)), Value(l0_49552), Value(h0_49553)}; call(G.clamp_25, undefined, t105499, uint32_t(3)); })));
}
return listed({lo_49554->v, hi_49555->v});
}
// dirt 20286
Value w7423(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_49708 = c[0]; Value t_49709 = c[1]; Value me_49710 = c[2]; Value W8_49711 = c[3]; Value t105787 = c[4]; if (t105787.undef()) t105787 = ({ const Value t105788 = self; ({ const Value t105789[] = {o_49708, t_49709, me_49710, W8_49711}; invoke(t105788, NM(73), SITE(69630), t105789, uint32_t(4)); }); }); Value list4_49712 = t105787; 
Value E2_49713 = ({ const Value t105790 = self; ({ const Value t105791[] = {o_49708, W8_49711}; invoke(t105790, NM(1287), SITE(69631), t105791, uint32_t(2)); }); }); Value h4_49714 = ({ const Value t105792[] = {o_49708}; call(G.halfOf_675, undefined, t105792, uint32_t(1)); }); Value z0_49715 = ({ const Value t105793 = self; ({ const Value t105794[] = {o_49708}; invoke(t105793, NM(88), SITE(69632), t105794, uint32_t(1)); }); });
Value best2_49716 = null;
for (Walk t105795(listed({Value(1.0), Value((-1.0))})); t105795.next();) { Value side7_49717 = t105795.now();
{
if (truthy(({ const Value t105796 = get(E2_49713, NM(485), SITE(69633)); !truthy(t105796) ? t105796 : Value(!equal(side7_49717, get(o_49708, NM(96), SITE(69634)))); }))) {
continue;
}
Value end_49718 = ({ const Value t105797 = self; ({ const Value t105798[] = {o_49708, side7_49717}; invoke(t105797, NM(172), SITE(69635), t105798, uint32_t(2)); }); });
for (Walk t105799(listed({Value(0.5), Value(0.3), Value(G.TIGHT_677)})); t105799.next();) { Value air_49719 = t105799.now();
{
Value want_49720 = (less(side7_49717, Value(0.0), 1) ? Value(((num(get(me_49710, NM(75), SITE(69636))) - num(h4_49714)) - num(air_49719))) : add(add(get(me_49710, NM(76), SITE(69637)), h4_49714), air_49719)); double z_49721 = (less(side7_49717, Value(0.0), 1) ? Jmin(num(want_49720), num(add(get(E2_49713, NM(1036), SITE(69638)), h4_49714))) : Jmax(num(want_49720), (num(get(E2_49713, NM(600), SITE(69639))) - num(h4_49714))));
if ((less(side7_49717, Value(0.0), 1) ? less(Value(z_49721), end_49718, 0) : less(Value(z_49721), end_49718, 1))) {
continue;
}
Value slack_49722 = ({ const Value t105800 = self; ({ const Value t105801[] = {o_49708, z0_49715, Value(z_49721), h4_49714, list4_49712, Value(Jmin(num(air_49719), G.GAP_676))}; invoke(t105800, NM(196), SITE(69640), t105801, uint32_t(6)); }); });
if (equal(slack_49722, null)) {
continue;
}
Value u_49723 = ({ Value t105804 = ({ const Value t105802 = self; ({ const Value t105803[] = {o_49708, Value((z_49721 - num(z0_49715)))}; invoke(t105802, NM(2534), SITE(69641), t105803, uint32_t(2)); }); }); add(t105804, Value((!equal(side7_49717, get(o_49708, NM(96), SITE(69642))) ? 1.0 : 0.0))); });
if ((!truthy(best2_49716) || less(u_49723, get(best2_49716, NM(834), SITE(69643)), 0))) {
(void)(best2_49716 = made(SHAPE(1300), {Value(z_49721), slack_49722, u_49723, Value(true), Value(!equal(side7_49717, get(o_49708, NM(96), SITE(69644)))), get(self, NM(436), SITE(69645))}));
}
break;
}
}
}
}
return best2_49716;
}
// function 20334
Value w7430(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value o_49749 = c.fn->held_()[0]; const Value E2_49754 = c.fn->held_()[1];  Value e_49756 = c[0]; 
return Value((((({ Value t105900 = get(e_49756, NM(529), SITE(69709)); !equal(t105900, get(self, NM(811), SITE(69710))); }) && ({ Value t105901 = get(get(e_49756, NM(529), SITE(69711)), NM(96), SITE(69712)); !equal(t105901, get(o_49749, NM(96), SITE(69713))); })) && ({ Value t105902 = get(get(e_49756, NM(529), SITE(69714)), NM(2632), SITE(69715)); !equal(t105902, ({ 0.0; undefined; })); })) && (less(get(o_49749, NM(96), SITE(69722)), Value(0.0), 1) ? ({ double t105904 = (num(({ Value t105903 = get(e_49756, NM(75), SITE(69716)); add(t105903, get(e_49756, NM(76), SITE(69717))); })) / 2.0); less(Value(t105904), get(E2_49754, NM(528), SITE(69718)), 0); }) : ({ double t105906 = (num(({ Value t105905 = get(e_49756, NM(75), SITE(69719)); add(t105905, get(e_49756, NM(76), SITE(69720))); })) / 2.0); less(Value(t105906), get(E2_49754, NM(528), SITE(69721)), 1); }))));
}
// cross 22217
Value w7531(const Call& c) { Globals& G = *now_; (void)c;     Value t_50461 = c[0]; 
return made(SHAPE(1318), {Value((-0.03)), listed({Value(0.2), Value((-0.22))}), listed({Value(0.24), Value((-0.26))}), Value((0.06 * num(({ const Value t108198[] = {Value((num(t_50461) * 0.6))}; call(G.sin2_709, undefined, t108198, uint32_t(1)); }))))});
}
// call 22225
Value w7535(const Call& c) { Globals& G = *now_; (void)c;     Value t_50466 = c[0]; 
return made(SHAPE(1322), {listed({Value(0.1), Value(0.14)}), listed({Value((0.05 + (0.15 * num(({ const Value t108209[] = {Value(0.0), ({ const Value t108210[] = {Value((num(t_50466) * 1.3))}; call(G.sin2_709, undefined, t108210, uint32_t(1)); })}; call(G.max2_712, undefined, t108209, uint32_t(2)); }))))), Value((-0.42))}), Value((0.05 * num(({ const Value t108211[] = {Value((num(t_50466) * 0.6))}; call(G.sin2_709, undefined, t108211, uint32_t(1)); })))), Value(0.03)});
}
// kick 22265
Value w7551(const Call& c) { Globals& G = *now_; (void)c;     Value t_50491 = c[0]; 
Value u_50492 = ({ const Value t108259[] = {t_50491, Value(1.6), Value(0.06), Value(0.1)}; call(G.tog_720, undefined, t108259, uint32_t(4)); });
return made(SHAPE(1325), {listed({Value(0.1), Value((-0.4))}), listed({Value((-0.1)), Value((-0.35))}), listed({listed({Value((0.12 + (0.42 * num(u_50492)))), Value((0.04 + (0.14 * num(u_50492))))}), listed({Value((-0.06)), Value(0.0)})}), Value(((-0.12) * num(u_50492)))});
}
// warrior 22386
Value w7623(const Call& c) { Globals& G = *now_; (void)c;     Value t_50575 = c[0]; 
return made(SHAPE(1350), {Value(0.66), listed({Value(0.55), Value(0.02)}), listed({Value((-0.54)), Value(0.02)}), listed({listed({Value(0.5), Value(0.0)}), listed({Value((-0.52)), Value(0.0)})}), Value((0.02 * num(({ const Value t108395[] = {t_50575}; call(G.sin2_709, undefined, t108395, uint32_t(1)); }))))});
}
// at2 25557
Value w7690(const Call& c) { Globals& G = *now_; (void)c;     Value l_50797 = c[0]; Value x_50798 = c[1]; 
{ double i_50799 = 0.0;
for (; ({ double t108761 = (i_50799 + 1.0); less(Value(t108761), lengthOf(l_50797, SITE(72571)), 0); }); (i_50799 = (i_50799 + 1.0))) {
{
const Value t108762 = listOf(listed({element(l_50797, i_50799), element(l_50797, (i_50799 + 1.0))})); Value a2_50800 = element(t108762, 0.0); Value b_50801 = element(t108762, 1.0);
if (((({ double t108763 = (num(x_50798) - num(element(a2_50800, 0.0))); (t108763 * (num(x_50798) - num(element(b_50801, 0.0)))); }) <= 0.0) && ({ Value t108764 = element(a2_50800, 0.0); !equal(t108764, element(b_50801, 0.0)); }))) {
return ({ const Value t108765[] = {element(a2_50800, 1.0), element(b_50801, 1.0), Value(({ double t108767 = (num(x_50798) - num(element(a2_50800, 0.0))); (t108767 / ({ Value t108766 = element(b_50801, 0.0); (num(t108766) - num(element(a2_50800, 0.0))); })); }))}; call(G.mix_26, undefined, t108765, uint32_t(3)); });
}
}
} }
return Value(0.02);
}
// lin 26263
Value w7714(const Call& c) { (void)c;     Value v_50889 = c[0]; 
(void)(v_50889 = Value((num(v_50889) / 255.0)));
return Value((less(v_50889, Value(0.04045), 2) ? (num(v_50889) / 12.92) : Jpow((num(add(v_50889, Value(0.055))) / 1.055), 2.4)));
}
// tight 26617
Value w7773(const Call& c) { Globals& G = *now_; (void)c;     Value len_51120 = c[0]; 
return ({ const Value t109383[] = {Value(1.9), Value((0.92 * num(len_51120)))}; call(G.max5_859, undefined, t109383, uint32_t(2)); });
}
// function 26750
Value w7783(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q4_51170 = c[0]; 
return Value(!equal(q4_51170, get(self, NM(498), SITE(73082))));
}
// function 33247
static Sleeper g8023(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_51933 = c[0]; 
Value a2_51934 = ({ const Value t113138 = S37_51933; ({ const Value t113139[] = {({ const Value t113140 = S37_51933; ({ const Value t113141[] = {TX(709), TX(663), TX(877)}; invoke(t113140, NM(901), SITE(76004), t113141, uint32_t(3)); }); }), TX(35)}; invoke(t113138, NM(902), SITE(76005), t113139, uint32_t(2)); }); });
(void)({ const Value t113142 = TX(6478); set(a2_51934, NM(129), t113142, SITE(76006)); t113142; });
Value c2_51935 = ({ const Value t113143 = S37_51933; ({ const Value t113144[] = {TX(1220), add(get(S37_51933, NM(0), SITE(76007)), Value(0.9)), get(S37_51933, NM(88), SITE(76008))}; invoke(t113143, NM(909), SITE(76009), t113144, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t113145 = a2_51934; ({ const Value t113146[] = {get(S37_51933, NM(0), SITE(76010)), get(S37_51933, NM(88), SITE(76011))}; invoke(t113145, NM(900), SITE(76012), t113146, uint32_t(2)); }); })});
(void)({ const double t113147 = 1.0; set(a2_51934, NM(96), Value(t113147), SITE(76013)); t113147; });
{ double i_51936 = 0.0;
for (; (i_51936 < 6.0); (i_51936 = (i_51936 + 1.0))) {
{
(void)(co_await Each{({ const Value t113149 = a2_51934; ({ const Value t113150[] = {TX(807), ({ const Value t113151 = S37_51933; ({ const Value t113152[] = {Value(3.0), Value(7.0)}; invoke(t113151, NM(97), SITE(76014), t113152, uint32_t(2)); }); })}; invoke(t113149, NM(904), SITE(76015), t113150, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t113153 = a2_51934; ({ const Value t113154[] = {({ const Value t113155 = S37_51933; ({ const Value t113156[] = {TX(50), TX(49), TX(753), TX(665)}; invoke(t113155, NM(901), SITE(76016), t113156, uint32_t(4)); }); }), ({ const Value t113157 = S37_51933; ({ const Value t113158[] = {Value(2.0), Value(5.0)}; invoke(t113157, NM(97), SITE(76017), t113158, uint32_t(2)); }); }), made(SHAPE(98), {({ 0.0; undefined; })})}; invoke(t113153, NM(904), SITE(76018), t113154, uint32_t(3)); }); })});
}
} }
(void)({ const bool t113159 = true; set(c2_51935, NM(910), Value(t113159), SITE(76019)); t113159; });
(void)(co_await Each{({ const Value t113160 = a2_51934; ({ const Value t113161[] = {TX(783), Value(2.0)}; invoke(t113160, NM(904), SITE(76020), t113161, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t113162 = a2_51934; ({ const Value t113163[] = {Value(1.0)}; invoke(t113162, NM(906), SITE(76021), t113163, uint32_t(1)); }); })});
co_return undefined;
}
Value w8023(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8023(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// deepIn 34149
Value w8067(const Call& c) { Globals& G = *now_; (void)c;     Value L3_52062 = c[0]; Value x_52063 = c[1]; Value z_52064 = c[2]; Value w_52065 = c[3]; Value d_52066 = c[4]; 
return ({ const Value t113855 = ({ const Value t113852 = ({ const Value t113849 = get(L3_52062, NM(827), SITE(76503)); !truthy(t113849) ? t113849 : Value(!equal(get(get(L3_52062, NM(911), SITE(76504)), NM(9), SITE(76505)), TX(18))); }); !truthy(t113852) ? t113852 : Value(({ Value t113851 = ({ const Value t113850[] = {Value((num(x_52063) - num(get(get(L3_52062, NM(827), SITE(76506)), NM(0), SITE(76507)))))}; call(G.abs6_1004, undefined, t113850, uint32_t(1)); }); less(t113851, add(Value((num(get(get(L3_52062, NM(827), SITE(76508)), NM(11), SITE(76509))) / 2.0)), w_52065), 0); })); }); !truthy(t113855) ? t113855 : Value(({ Value t113854 = ({ const Value t113853[] = {Value((num(z_52064) - num(get(get(L3_52062, NM(827), SITE(76510)), NM(88), SITE(76511)))))}; call(G.abs6_1004, undefined, t113853, uint32_t(1)); }); less(t113854, add(Value(0.8), d_52066), 0); })); });
}
// function 34975
Value w8157(const Call& c) { (void)c;     Value a2_52358 = c[0]; 
return Value((((!truthy(get(a2_52358, NM(918), SITE(77452))) && !truthy(get(a2_52358, NM(933), SITE(77453)))) && !truthy(get(a2_52358, NM(410), SITE(77454)))) && !truthy(get(a2_52358, NM(910), SITE(77455)))));
}
// function 35077
Value w8185(const Call& c) { (void)c;     Value a2_52425 = c[0]; Value b_52426 = c[1]; 
return Value(({ Value t115100 = element(get(b_52426, NM(167), SITE(77653)), 1.0); (num(t115100) - num(element(get(a2_52425, NM(167), SITE(77654)), 1.0))); }));
}
// room_ 35124
Value w8193(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_52458 = c[0]; Value z_52459 = c[1]; Value w_52460 = c[2]; Value crowd4_52461 = c[3]; 
Value h4_52462 = ({ const Value t115166[] = {Value(0.4), Value(((num(w_52460) / 2.0) - 0.2))}; call(G.max8_1023, undefined, t115166, uint32_t(2)); });
return ({ const bool t115173 = !truthy(({ const Value t115168 = ({ const Value t115167 = self; invoke(t115167, NM(962), SITE(77728), nullptr, uint32_t(0)); }); ({ const Value t115169[] = {Value(function(w8194, "", 1, {x_52458, h4_52462, z_52459}, 2))}; invoke(t115168, NM(8), SITE(77729), t115169, uint32_t(1)); }); })); !t115173 ? Value(t115173) : ({ const Value t115172 = crowd4_52461; truthy(t115172) ? t115172 : Value(!truthy(({ const Value t115170 = f1428(self); ({ const Value t115171[] = {Value(function(w8195, "", 1, {x_52458, h4_52462, z_52459}, 2))}; invoke(t115170, NM(8), SITE(77730), t115171, uint32_t(1)); }); }))); }); });
}
// stone 35383
Value w8244(const Call& c) { Globals& G = *now_; (void)c;     Value K_52643 = c[0]; Value a2_52644 = c[1]; Value x_52645 = c[2]; Value y_52646 = c[3]; Value m3_52647 = c[4]; Value t_52648 = c[5]; Value line8_52649 = c[6]; 
Value P14_52650 = ({ const Value t115545[] = {K_52643, a2_52644, x_52645, y_52646, m3_52647, line8_52649}; call(G.pen2_1046, undefined, t115545, uint32_t(6)); }); Value k_52651 = ({ const Value t115546 = get(a2_52644, NM(160), SITE(78031)); truthy(t115546) ? t115546 : Value(1.0); });
if (truthy(get(a2_52644, NM(190), SITE(78032)))) {
{
Value g_52652 = ({ const Value t115547 = get(K_52643, NM(110), SITE(78033)); ({ const Value t115548[] = {x_52645, Value((num(y_52646) - (0.08 * num(m3_52647)))), Value(0.0), x_52645, Value((num(y_52646) - (0.08 * num(m3_52647)))), Value((0.9 * num(m3_52647)))}; invoke(t115547, NM(244), SITE(78034), t115548, uint32_t(6)); }); });
(void)({ const Value t115549 = g_52652; ({ const Value t115550[] = {Value(0.0), TX(6515)}; invoke(t115549, NM(234), SITE(78035), t115550, uint32_t(2)); }); });
(void)({ const Value t115551 = g_52652; ({ const Value t115552[] = {Value(1.0), TX(6516)}; invoke(t115551, NM(234), SITE(78036), t115552, uint32_t(2)); }); });
(void)({ const Value t115553 = g_52652; set(get(K_52643, NM(110), SITE(78037)), NM(49), t115553, SITE(78038)); t115553; });
(void)({ const Value t115554 = get(K_52643, NM(110), SITE(78039)); ({ const Value t115555[] = {Value((num(x_52645) - (0.9 * num(m3_52647)))), Value((num(y_52646) - num(m3_52647))), Value((1.8 * num(m3_52647))), Value((1.8 * num(m3_52647)))}; invoke(t115554, NM(243), SITE(78040), t115555, uint32_t(4)); }); });
}
}
(void)({ const Value t115556 = P14_52650; ({ const Value t115557[] = {listed({listed({Value(((-0.17) * num(k_52651))), Value(0.0)}), listed({Value(((-0.19) * num(k_52651))), Value(0.1)}), listed({Value(((-0.09) * num(k_52651))), Value(0.19)}), listed({Value((0.1 * num(k_52651))), Value(0.18)}), listed({Value((0.18 * num(k_52651))), Value(0.09)}), listed({Value((0.15 * num(k_52651))), Value(0.0)})}), (truthy(get(a2_52644, NM(190), SITE(78042))) ? TX(6517) : ({ const Value t115558[] = {({ const Value t115559 = get(a2_52644, NM(131), SITE(78041)); truthy(t115559) ? t115559 : TX(6518); })}; call(t_52648, undefined, t115558, uint32_t(1)); }))}; invoke(t115556, NM(250), SITE(78043), t115557, uint32_t(2)); }); });
return undefined;
}
// soft 37306
Value w8373(const Call& c) { (void)c;     Value v_53494 = c[0]; 
(void)(v_53494 = (less(v_53494, Value(0.0), 0) ? Value(0.0) : (less(v_53494, Value(1.0), 1) ? Value(1.0) : v_53494)));
return Value(({ double t117278 = ({ Value t117277 = v_53494; (num(t117277) * num(v_53494)); }); (t117278 * (3.0 - (2.0 * num(v_53494)))); }));
}
// function 41828
Value w8445(const Call& c) { (void)c;   const Value c2_53811 = c.fn->held_()[0];  const Value t117898 = listOf(c[0]); Value x_53821 = element(t117898, 0.0); Value y_53822 = element(t117898, 1.0); Value i_53823 = c[1]; 
return (truthy(i_53823) ? ({ const Value t117899 = c2_53811; ({ const Value t117900[] = {x_53821, y_53822}; invoke(t117899, NM(147), SITE(79546), t117900, uint32_t(2)); }); }) : ({ const Value t117901 = c2_53811; ({ const Value t117902[] = {x_53821, y_53822}; invoke(t117901, NM(148), SITE(79547), t117902, uint32_t(2)); }); }));
}
// fires 43272
Value w8513(const Call& c) { Globals& G = *now_; (void)c;      
return G.fires_1355;
}
// function 43408
Value w8568(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value n3_53929 = c.fn->held_()[0]; const Value side7_53928 = c.fn->held_()[1];   
double x_53931 = ({ double t118152 = (num(n3_53929) * G.STEP5_1183); (t118152 + (G.STEP5_1183 / 2.0)); }); Value w_53932 = get(self, NM(30), SITE(79730)); double q2_53933 = (less(side7_53928, Value(0.0), 0) ? 370.0 : 0.0); Value i_53934 = ({ const Value t118153 = self; ({ const Value t118154[] = {Value((x_53931 + q2_53933))}; invoke(t118153, NM(2450), SITE(79731), t118154, uint32_t(1)); }); }); Value h4_53935 = Value(function(w8569, "h4", 1, {side7_53928, i_53934, self}, 2)); Value N8_53936 = ({ const Value t118155 = self; ({ const Value t118156[] = {Value(x_53931)}; invoke(t118155, NM(1345), SITE(79732), t118156, uint32_t(1)); }); }); Value over21_53937 = ({ const Value t118157 = get(N8_53936, NM(1756), SITE(79733)); ({ const Value t118158[] = {Value(function(w8570, "", 1, {Value(x_53931)}, 2))}; invoke(t118157, NM(332), SITE(79734), t118158, uint32_t(1)); }); }); Value bri_53938 = ({ const bool t118161 = !truthy(over21_53937); !t118161 ? Value(t118161) : ({ const Value t118159 = get(N8_53936, NM(2739), SITE(79735)); ({ const Value t118160[] = {Value(function(w8571, "", 1, {Value(x_53931)}, 2))}; invoke(t118159, NM(332), SITE(79736), t118160, uint32_t(1)); }); }); }); Value t0_53939 = ({ const Value t118162 = w_53932; ({ const Value t118163[] = {Value(x_53931)}; invoke(t118162, NM(20), SITE(79737), t118163, uint32_t(1)); }); }); Value made4_53940 = (truthy(over21_53937) ? TX(6) : t0_53939);
Value kind3_53941 = undefined;
Value key7_53942 = ({ Value t118168 = add(add((truthy(over21_53937) ? add(TX(6662), ({ const Value t118164[] = {get(over21_53937, NM(64), SITE(79738))}; call(G.round5_1187, undefined, t118164, uint32_t(1)); })) : (truthy(bri_53938) ? add(TX(563), ({ const Value t118165[] = {get(bri_53938, NM(64), SITE(79739))}; call(G.round5_1187, undefined, t118165, uint32_t(1)); })) : i_53934)), made4_53940), side7_53928); add(t118168, ((equal(made4_53940, TX(5)) || equal(made4_53940, TX(187))) ? get(({ const Value t118166 = w_53932; ({ const Value t118167[] = {Value(x_53931)}; invoke(t118166, NM(385), SITE(79740), t118167, uint32_t(1)); }); }), NM(18), SITE(79741)) : TX(26))); }); Value was_53943 = get(self, NM(1253), SITE(79742));
if (equal(({ Value t118170; t118170 = ({ const Value t118171 = was_53943; if (t118171.none()) goto L118169; get(t118171, NM(179), SITE(79743)); }); L118169: t118170; }), key7_53942)) {
return was_53943;
}
if (truthy(over21_53937)) {
(void)(kind3_53941 = TX(2099));
} else {
if ((equal(made4_53940, TX(5)) || equal(made4_53940, TX(187)))) {
(void)(kind3_53941 = made4_53940);
} else {
if (truthy(bri_53938)) {
(void)(kind3_53941 = TX(1584));
} else {
if (equal(made4_53940, TX(9))) {
(void)(kind3_53941 = TX(9));
} else {
if (equal(made4_53940, TX(7))) {
(void)(kind3_53941 = TX(1734));
} else {
{
Value u_53951 = ({ const Value t118172[] = {Value(2.0)}; call(h4_53935, undefined, t118172, uint32_t(1)); });
(void)(kind3_53941 = TX(1412));
for (Walk t118173(({ const Value t118175 = global(NM(2), SITE(79744)); ({ const Value t118176[] = {({ const Value t118177 = element(G.LEAN_1196, made4_53940); truthy(t118177) ? t118177 : get(get(self, NM(970), SITE(79745)), NM(562), SITE(79746)); })}; invoke(t118175, NM(3), SITE(79747), t118176, uint32_t(1)); }); })); t118173.next();) { const Value t118174 = listOf(t118173.now()); Value a2_53952 = element(t118174, 0.0); Value p_53953 = element(t118174, 1.0);
if (less((u_53951 = Value((num(u_53951) - num(p_53953)))), Value(0.0), 0)) {
{
(void)(kind3_53941 = a2_53952);
break;
}
}
}
}
}
}
}
}
}
Value H6_53944 = ({ Value t118178 = G.HOW3_1195; element(t118178, kind3_53941); }); Value C5_53945 = ({ const Value t118180 = ({ Value t118179 = G.CONC_1193; element(t118179, get(self, NM(1), SITE(79748))); }); truthy(t118180) ? t118180 : get(G.CONC_1193, NM(516), SITE(79749)); }); Value tone3_53946 = ((equal(kind3_53941, TX(5)) || equal(kind3_53941, TX(187))) ? ({ const Value t118181[] = {({ const Value t118182[] = {get(w_53932, NM(63), SITE(79750)), ({ const Value t118183 = w_53932; ({ const Value t118184[] = {Value(x_53931)}; invoke(t118183, NM(385), SITE(79751), t118184, uint32_t(1)); }); })}; call(G.soilOf_59, undefined, t118182, uint32_t(2)); }), Value((0.93 + (0.12 * num(({ const Value t118185[] = {Value(3.0)}; call(h4_53935, undefined, t118185, uint32_t(1)); })))))}; call(G.times_1198, undefined, t118181, uint32_t(2)); }) : ((equal(kind3_53941, TX(9)) || equal(kind3_53941, TX(1734))) ? ({ const Value t118186[] = {C5_53945, ({ const Value t118187[] = {Value(3.0)}; call(h4_53935, undefined, t118187, uint32_t(1)); })}; call(G.pick3_1197, undefined, t118186, uint32_t(2)); }) : ({ const Value t118188[] = {({ const Value t118193 = ({ Value t118192 = get(self, NM(811), SITE(79752)); element(t118192, ({ const Value t118191 = ({ Value t118190 = made(SHAPE(1456), {TX(6663), TX(6663), TX(1412), (less(({ const Value t118189[] = {Value(9.0)}; call(h4_53935, undefined, t118189, uint32_t(1)); }), Value(0.4), 0) ? TX(4775) : TX(1412))}); element(t118190, kind3_53941); }); truthy(t118191) ? t118191 : kind3_53941; })); }); truthy(t118193) ? t118193 : get(get(self, NM(811), SITE(79753)), NM(444), SITE(79754)); }), ({ const Value t118194[] = {Value(3.0)}; call(h4_53935, undefined, t118194, uint32_t(1)); })}; call(G.pick3_1197, undefined, t118188, uint32_t(2)); }))); double k0_53947 = (equal(kind3_53941, TX(2099)) ? 0.9 : (0.97 + (0.06 * num(({ const Value t118195[] = {Value(4.0)}; call(h4_53935, undefined, t118195, uint32_t(1)); })))));
return ({ const Value t118203 = made(SHAPE(1457), {key7_53942, i_53934, made4_53940, kind3_53941, ({ const Value t118196[] = {tone3_53946, Value(k0_53947)}; call(G.times_1198, undefined, t118196, uint32_t(2)); }), ({ const Value t118197[] = {({ Value t118199 = get(H6_53944, NM(237), SITE(79755)); add(t118199, Value(((num(({ const Value t118198[] = {Value(5.0)}; call(h4_53935, undefined, t118198, uint32_t(1)); })) - 0.5) * 0.22))); }), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t118197, uint32_t(3)); }), Value(({ Value t118201 = get(H6_53944, NM(518), SITE(79756)); (num(t118201) * (0.8 + (0.4 * num(({ const Value t118200[] = {Value(6.0)}; call(h4_53935, undefined, t118200, uint32_t(1)); }))))); })), get(H6_53944, NM(1570), SITE(79757)), Value((truthy(get(get(self, NM(970), SITE(79758)), NM(175), SITE(79759))) ? (0.5 + (0.5 * num(({ const Value t118202[] = {Value(7.0)}; call(h4_53935, undefined, t118202, uint32_t(1)); })))) : 0.0))}); set(self, NM(1253), t118203, SITE(79760)); t118203; });
}
// line8 43496
Value f8592(Value p_54051, Value wide4_54052, Value f3_54053, Value o_54054, Value out9_54018) { Globals& G = *now_; if (missing(o_54054)) o_54054 = Value(object()); 
if (less(lengthOf(p_54051, SITE(79905)), Value(1.0), 1)) {
{
Value a2_54055 = Value(1000000000000.0); Value b_54056 = Value((-1000000000000.0));
for (Walk t118433(p_54051); t118433.next();) { Value q2_54057 = t118433.now();
{
(void)(a2_54055 = ({ const Value t118434[] = {a2_54055, element(q2_54057, 0.0)}; call(G.min9_1188, undefined, t118434, uint32_t(2)); }));
(void)(b_54056 = ({ const Value t118435[] = {b_54056, element(q2_54057, 0.0)}; call(G.max9_1189, undefined, t118435, uint32_t(2)); }));
}
}
(void)({ const Value t118436 = out9_54018; ({ const Value t118437[] = {({ Obj* t118438 = object(8); t118438->put(NM(104), TX(502)); t118438->put(NM(584), p_54051); t118438->put(NM(30), wide4_54052); t118438->put(NM(166), (equal(Value(kindOf(f3_54053)), TX(1737)) ? listed({f3_54053, f3_54053, f3_54053}) : f3_54053)); t118438->put(NM(75), a2_54055); t118438->put(NM(76), b_54056); t118438->put(NM(447), Value(0.0)); copyInto(t118438, o_54054); Value{t118438}; })}; invoke(t118436, NM(5), SITE(79906), t118437, uint32_t(1)); }); });
}
}
return undefined;
}
Value w8592(const Call& c) { (void)c; const Value out9_54018 = c.fn->held_()[0]; return Value(f8592(c[0], c[1], c[2], c[3], out9_54018)); }
// when 46165
Value w8784(const Call& c) { Globals& G = *now_; (void)c;     Value q2_55309 = c[0]; 
return Value(({ Value t121006 = ({ const Value t121004[] = {get(q2_55309, NM(103), SITE(81382)), Value(0.3), Value(0.6)}; call(G.ease_28, undefined, t121004, uint32_t(3)); }); (num(t121006) * (1.0 - num(({ const Value t121005[] = {get(q2_55309, NM(103), SITE(81383)), Value(0.85), Value(1.0)}; call(G.ease_28, undefined, t121005, uint32_t(3)); })))); }));
}
// chair 46317
Value w8798(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_55381 = c[0]; Value e_55382 = c[1]; Value c2_55383 = c[2]; Value P14_55384 = c[3]; Value t_55385 = c[4]; 
(void)({ const Value t121246 = c2_55383; ({ const Value t121247[] = {Value((num(t_55385) * num(get(e_55382, NM(510), SITE(81612)))))}; invoke(t121246, NM(531), SITE(81613), t121247, uint32_t(1)); }); });
(void)({ const Value t121248 = self; ({ const Value t121249[] = {c2_55383, ({ const Value t121250[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(P14_55384, undefined, t121250, uint32_t(1)); }), Value((-0.45))}; invoke(t121248, NM(517), SITE(81614), t121249, uint32_t(3)); }); });
return undefined;
}
// wake 47700
Value w8909(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_56199 = c[0]; Value X_56200 = c[1]; Value Y_56201 = c[2]; Value m3_56202 = c[3]; Value len_56203 = c[4]; 
const Value t123343 = K_56199; needObject(t123343); Value c2_56204 = get(t123343, NM(110), SITE(83308)); Value css11_56205 = get(t123343, NM(198), SITE(83309)); Value mixc14_56206 = get(t123343, NM(199), SITE(83310)); Value L3_56207 = get(t123343, NM(154), SITE(83311)); Value here3_56208 = get(t123343, NM(102), SITE(83312)); Value v_56209 = get(t123343, NM(150), SITE(83313)); Value WHITE30_56210 = get(t123343, NM(1005), SITE(83314)); Value time_56211 = get(t123343, NM(105), SITE(83315)); Value LAMP7_56212 = get(t123343, NM(1313), SITE(83316)); Value W8_56213 = get(self, NM(749), SITE(83317)); Value mm_56214 = ({ const Value t123344 = get(W8_56213, NM(2785), SITE(83318)); truthy(t123344) ? t123344 : Value(0.0); }); Value cloud2_56215 = ({ const Value t123345[] = {get(L3_56207, NM(246), SITE(83319)), WHITE30_56210, Value((0.3 + (0.2 * num(get(L3_56207, NM(231), SITE(83320))))))}; call(mixc14_56206, undefined, t123345, uint32_t(3)); }); Value fast_56216 = ({ const Value t123346[] = {Value((num(v_56209) / 32.0))}; call(G.clamp_25, undefined, t123346, uint32_t(1)); });
if (truthy(get(here3_56208, NM(432), SITE(83321)))) {
return undefined;
}
(void)({ LAMP7_56212; undefined; });
if (((less(get(here3_56208, NM(468), SITE(83322)), Value(0.25), 1) && less(get(L3_56207, NM(189), SITE(83323)), Value(0.02), 1)) && less(get(K_56199, NM(1296), SITE(83324)), Value(0.02), 1))) {
(void)({ const Value t123347 = self; ({ const Value t123348[] = {K_56199, add(X_56200, Value(((num(len_56203) * 0.46) * num(m3_56202)))), Value((num(X_56200) - ((num(len_56203) * 0.46) * num(m3_56202)))), Y_56201, m3_56202}; invoke(t123347, NM(1081), SITE(83325), t123348, uint32_t(5)); }); });
}
if (less(v_56209, Value(3.0), 0)) {
return undefined;
}
Value deep4_56217 = ({ const Value t123349[] = {Value(((num(mm_56214) - 1.2) / 5.0))}; call(G.clamp_25, undefined, t123349, uint32_t(1)); });
(void)({ const double t123352 = Jmax(({ Value t123351 = ({ const Value t123350 = get(self, NM(838), SITE(83326)); truthy(t123350) ? t123350 : Value(0.0); }); (num(t123351) * std::exp(((-num(get(self, NM(2367), SITE(83327)))) * 5.0))); }), num(deep4_56217)); set(self, NM(838), Value(t123352), SITE(83328)); t123352; });
if ((less(get(here3_56208, NM(468), SITE(83329)), Value(0.3), 1) && less(get(here3_56208, NM(2782), SITE(83330)), Value(0.5), 0))) {
{ double j_56218 = 0.0;
for (; (j_56218 < 5.0); (j_56218 = (j_56218 + 1.0))) {
{
Value go4_56219 = ({ double t123357 = ({ double t123355 = (num(time_56211) * 2.3); (t123355 * (0.8 + (0.4 * num(({ const Value t123354[] = {Value(j_56218), Value(94.0)}; call(G.hash_29, undefined, t123354, uint32_t(2)); }))))); }); add(Value(t123357), ({ const Value t123356[] = {Value(j_56218), Value(95.0)}; call(G.hash_29, undefined, t123356, uint32_t(2)); })); }); Value u_56220 = ({ const Value t123358[] = {go4_56219}; call(G.frac2_1318, undefined, t123358, uint32_t(1)); }); Value w_56221 = ({ const Value t123359[] = {Value(j_56218), Value(96.0), Value(std::floor(num(go4_56219)))}; call(G.hash_29, undefined, t123359, uint32_t(3)); });
(void)({ double t123367 = (num(X_56200) - (({ double t123360 = (num(len_56203) * 0.4); (t123360 + ((num(u_56220) * num(v_56209)) * 0.17)); }) * num(m3_56202))); double t123368 = (num(Y_56201) - (({ double t123361 = (0.12 + (0.16 * num(w_56221))); (t123361 + ((0.3 + (0.5 * num(w_56221))) * num(u_56220))); }) * num(m3_56202))); double t123369 = (num(({ double t123363 = ({ double t123362 = (0.5 + (0.4 * num(w_56221))); (t123362 + (num(add(Value(1.1), w_56221)) * num(u_56220))); }); add(Value(t123363), get(self, NM(838), SITE(83331))); })) * num(m3_56202)); double t123370 = (({ double t123364 = (0.35 + (0.75 * num(u_56220))); (t123364 + (0.5 * num(get(self, NM(838), SITE(83332))))); }) * num(m3_56202)); f1710(c2_56204, Value(t123367), Value(t123368), Value(t123369), Value(t123370), cloud2_56215, Value(({ double t123366 = (({ double t123365 = (0.3 + (0.3 * num(get(self, NM(838), SITE(83333))))); (t123365 * (1.0 - num(u_56220))); }) * num(fast_56216)); (t123366 * num(get(here3_56208, NM(468), SITE(83334)))); }))); });
}
} }
}
if ((less(get(here3_56208, NM(2782), SITE(83335)), Value(0.15), 1) || less(get(here3_56208, NM(647), SITE(83336)), Value(0.12), 1))) {
{
Value col_56222 = (less(get(here3_56208, NM(2782), SITE(83340)), Value(0.15), 1) ? ({ const Value t123371[] = {get(L3_56207, NM(63), SITE(83337)), listed({Value(222.0), Value(229.0), Value(236.0)}), Value((0.25 + (0.7 * num(get(L3_56207, NM(231), SITE(83338))))))}; call(mixc14_56206, undefined, t123371, uint32_t(3)); }) : ({ const Value t123372 = L3_56207; ({ const Value t123373[] = {listed({Value(204.0), Value(160.0), Value(108.0)})}; invoke(t123372, NM(237), SITE(83339), t123373, uint32_t(1)); }); })); Value a2_56223 = (less(get(here3_56208, NM(2782), SITE(83343)), Value(0.15), 1) ? get(here3_56208, NM(2782), SITE(83341)) : get(here3_56208, NM(647), SITE(83342)));
{ double j_56224 = 0.0;
for (; (j_56224 < 6.0); (j_56224 = (j_56224 + 1.0))) {
{
Value go4_56225 = ({ double t123378 = ({ double t123376 = (num(time_56211) * 1.6); (t123376 * (0.8 + (0.4 * num(({ const Value t123375[] = {Value(j_56224), Value(97.0)}; call(G.hash_29, undefined, t123375, uint32_t(2)); }))))); }); add(Value(t123378), ({ const Value t123377[] = {Value(j_56224), Value(98.0)}; call(G.hash_29, undefined, t123377, uint32_t(2)); })); }); Value u_56226 = ({ const Value t123379[] = {go4_56225}; call(G.frac2_1318, undefined, t123379, uint32_t(1)); }); Value w_56227 = ({ const Value t123380[] = {Value(j_56224), Value(99.0), Value(std::floor(num(go4_56225)))}; call(G.hash_29, undefined, t123380, uint32_t(3)); });
(void)({ double t123385 = (num(X_56200) - (({ double t123381 = (num(len_56203) * 0.42); (t123381 + ((num(u_56226) * num(v_56209)) * 0.24)); }) * num(m3_56202))); double t123386 = (num(Y_56201) - (({ double t123382 = (0.12 + (0.16 * num(w_56227))); (t123382 + ((0.4 + (0.8 * num(w_56227))) * num(u_56226))); }) * num(m3_56202))); double t123387 = (({ double t123383 = (0.4 + (0.4 * num(w_56227))); (t123383 + ((1.3 + (1.2 * num(w_56227))) * num(u_56226))); }) * num(m3_56202)); double t123388 = ((0.4 + (1.1 * num(u_56226))) * num(m3_56202)); f1710(c2_56204, Value(t123385), Value(t123386), Value(t123387), Value(t123388), col_56222, Value((({ double t123384 = (0.36 * num(a2_56223)); (t123384 * (1.0 - num(u_56226))); }) * num(fast_56216)))); });
}
} }
}
}
if (less(get(self, NM(838), SITE(83344)), Value(0.06), 1)) {
{
(void)({ const Value t123391 = ({ const Value t123389[] = {({ const Value t123390[] = {cloud2_56215, WHITE30_56210, Value(0.3)}; call(mixc14_56206, undefined, t123390, uint32_t(3)); }), Value((0.62 * Jmin(1.0, (num(get(self, NM(838), SITE(83345))) * 1.6))))}; call(css11_56205, undefined, t123389, uint32_t(2)); }); set(c2_56204, NM(140), t123391, SITE(83346)); t123391; });
(void)({ const double t123392 = 1.1; set(c2_56204, NM(144), Value(t123392), SITE(83347)); t123392; });
(void)({ const Value t123393 = c2_56204; invoke(t123393, NM(141), SITE(83348), nullptr, uint32_t(0)); });
for (Walk t123394(listed({listed({Value((num(len_56203) * 0.3)), Value(1.0)}), listed({Value(((-num(len_56203)) * 0.3)), Value(1.0)}), listed({Value(((-num(len_56203)) * 0.3)), Value((-1.0))})})); t123394.next();) { const Value t123395 = listOf(t123394.now()); Value x02_56228 = element(t123395, 0.0); Value dir_56229 = element(t123395, 1.0);
{ double i_56230 = 0.0;
for (; (i_56230 < 9.0); (i_56230 = (i_56230 + 1.0))) {
{
Value go4_56231 = ({ double t123399 = (num(time_56211) * (2.5 + (1.3 * num(({ const Value t123397[] = {Value(i_56230), Value(4.0)}; call(G.hash_29, undefined, t123397, uint32_t(2)); }))))); add(Value(t123399), ({ const Value t123398[] = {Value(i_56230), Value(5.0)}; call(G.hash_29, undefined, t123398, uint32_t(2)); })); }); Value u_56232 = ({ const Value t123400[] = {go4_56231}; call(G.frac2_1318, undefined, t123400, uint32_t(1)); }); double a2_56233 = (0.25 + (1.05 * num(({ const Value t123401[] = {Value(i_56230), Value(3.0), Value((less(x02_56228, Value(0.0), 1) ? 1.0 : 2.0)), Value(std::floor(num(go4_56231)))}; call(G.hash_29, undefined, t123401, uint32_t(4)); })))); double p_56234 = ({ double t123402 = ((0.5 + (1.5 * num(get(self, NM(838), SITE(83349))))) * num(fast_56216)); (t123402 * num(add(Value(0.4), u_56232))); }); Value x_56235 = add(X_56200, Value(((num(x02_56228) - (less(dir_56229, Value(0.0), 1) ? 0.0 : 0.1)) * num(m3_56202)))); double dx_56236 = ({ double t123404 = ({ double t123403 = ((std::cos(a2_56233) * p_56234) * num(m3_56202)); (t123403 * (less(dir_56229, Value(0.0), 1) ? 0.55 : (-1.2))); }); (t123404 - (((num(u_56232) * num(v_56209)) * 0.012) * num(m3_56202))); }); double dy_56237 = ({ double t123405 = ((std::sin(a2_56233) * p_56234) * num(m3_56202)); (t123405 * (1.1 - (0.8 * num(u_56232)))); });
(void)({ const Value t123406 = c2_56204; ({ const Value t123407[] = {add(x_56235, Value((dx_56236 * 0.5))), Value((num(Y_56201) - (dy_56237 * 0.55)))}; invoke(t123406, NM(148), SITE(83350), t123407, uint32_t(2)); }); });
(void)({ const Value t123408 = c2_56204; ({ const Value t123409[] = {add(x_56235, Value(dx_56236)), Value((num(Y_56201) - dy_56237))}; invoke(t123408, NM(147), SITE(83351), t123409, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t123410 = c2_56204; invoke(t123410, NM(145), SITE(83352), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// drops 47815
Value w8920(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_56331 = c[0]; Value A3_56332 = c[1]; 
const Value t123555 = K_56331; needObject(t123555); Value c2_56333 = get(t123555, NM(110), SITE(83524)); Value box10_56334 = get(t123555, NM(212), SITE(83525)); Value t123556 = get(t123555, NM(30), SITE(83526)); if (t123556.undef()) t123556 = get(box10_56334, NM(30), SITE(83527)); Value w_56335 = t123556; Value css11_56336 = get(t123555, NM(198), SITE(83528)); Value mixc14_56337 = get(t123555, NM(199), SITE(83529)); Value L3_56338 = get(t123555, NM(154), SITE(83530)); Value here3_56339 = get(t123555, NM(102), SITE(83531)); Value f3_56340 = get(t123555, NM(166), SITE(83532)); Value dz_56341 = get(t123555, NM(257), SITE(83533)); Value vel_56342 = get(t123555, NM(1386), SITE(83534)); Value WHITE30_56343 = get(t123555, NM(1005), SITE(83535)); Value LAMP7_56344 = get(t123555, NM(1313), SITE(83536)); Value PX_56345 = get(t123555, NM(268), SITE(83537)); Value PY_56346 = get(t123555, NM(269), SITE(83538)); Value world_56347 = get(t123555, NM(101), SITE(83539)); Value time_56348 = get(t123555, NM(105), SITE(83540)); Value v_56349 = get(t123555, NM(150), SITE(83541)); Value r_56350 = get(here3_56339, NM(83), SITE(83542)); Value q2_56351 = get(here3_56339, NM(870), SITE(83543)); Value W_2_56352 = get(box10_56334, NM(30), SITE(83544)); Value H6_56353 = get(box10_56334, NM(167), SITE(83545)); double big3_56354 = ({ double t123557 = std::sqrt(((num(W_2_56352) * num(H6_56353)) / 100000.0)); (t123557 * num(get(self, NM(877), SITE(83546)))); });
(void)({ w_56335; undefined; });
(void)({ v_56349; undefined; });
Value own8_56355 = ({ const Value t123558 = get(get(K_56331, NM(103), SITE(83547)), NM(150), SITE(83548)); truthy(t123558) ? t123558 : Value(0.0); }); Value speed_56356 = ({ Value t123561 = ({ const Value t123559 = self; ({ const Value t123560[] = {own8_56355}; invoke(t123559, NM(1107), SITE(83549), t123560, uint32_t(1)); }); }); add(t123561, get(here3_56339, NM(245), SITE(83550))); }); double climb_56357 = (num(own8_56355) * num(({ const Value t123562 = get(here3_56339, NM(370), SITE(83551)); truthy(t123562) ? t123562 : Value(0.0); }))); Value sky2_56358 = ({ const Value t123563 = self; ({ const Value t123564[] = {K_56331}; invoke(t123563, NM(2820), SITE(83552), t123564, uint32_t(1)); }); });
(void)({ vel_56342; undefined; });
(void)({ W_2_56352; undefined; });
if (less(q2_56351, Value(0.97), 0)) {
{
double a2_56362 = (num(r_56350) * (1.0 - num(q2_56351))); double fall3_56363 = 8.5; Value expo_56364 = ({ const Value t123567 = ({ const Value t123565[] = {Value((1.15 * num(({ const Value t123566 = get(self, NM(939), SITE(83553)); truthy(t123566) ? t123566 : Value(0.0); })))), Value(0.024), Value(0.045)}; call(G.clamp_25, undefined, t123565, uint32_t(3)); }); set(self, NM(2821), t123567, SITE(83554)); t123567; });
for (Walk t123568(listed({listed({Value(((40.0 + (200.0 * a2_56362)) * big3_56354)), Value(40.0), Value(95.0), Value(0.19), Value(0.55)}), listed({Value((((20.0 + (120.0 * a2_56362)) * big3_56354) * num(({ const Value t123570[] = {Value(a2_56362), Value(0.0), Value(0.5)}; call(G.ease_28, undefined, t123570, uint32_t(3)); })))), Value(20.0), Value(34.0), Value((0.27 + (0.1 * a2_56362))), Value(0.8)}), listed({Value((((4.0 + (26.0 * a2_56362)) * big3_56354) * num(({ const Value t123571[] = {Value(a2_56362), Value(0.1), Value(0.6)}; call(G.ease_28, undefined, t123571, uint32_t(3)); })))), Value(12.0), Value(19.0), Value((0.15 + (0.06 * a2_56362))), Value(1.3)})})); t123568.next();) { const Value t123569 = listOf(t123568.now()); Value n4_56367 = element(t123569, 0.0); Value z0_56368 = element(t123569, 1.0); Value z1_56369 = element(t123569, 2.0); Value al_56370 = element(t123569, 3.0); Value lw_56371 = element(t123569, 4.0);
{
(void)({ const Value t123572 = c2_56333; invoke(t123572, NM(141), SITE(83555), nullptr, uint32_t(0)); });
double N8_56372 = Jround((num(n4_56367) * num(({ const Value t123573 = sky2_56358; ({ const Value t123574[] = {Value((num(add(z0_56368, z1_56369)) / 2.0))}; invoke(t123573, NM(1595), SITE(83556), t123574, uint32_t(1)); }); }))));
{ double i_56373 = 0.0;
for (; (i_56373 < N8_56372); (i_56373 = (i_56373 + 1.0))) {
{
double k_56374 = (0.78 + (0.44 * num(({ const Value t123576[] = {Value(14.0), Value(i_56373), z0_56368}; call(G.hash_29, undefined, t123576, uint32_t(3)); })))); Value p_56375 = ({ const Value t123577 = sky2_56358; ({ const Value t123578[] = {add(z0_56368, Value(({ double t123580 = (num(z1_56369) - num(z0_56368)); (t123580 * num(({ const Value t123579[] = {Value(12.0), Value(i_56373), z0_56368}; call(G.hash_29, undefined, t123579, uint32_t(3)); }))); }))), ({ const Value t123581[] = {Value(13.0), Value(i_56373), z0_56368}; call(G.hash_29, undefined, t123581, uint32_t(3)); }), add(Value((i_56373 * 200.0)), z0_56368), Value(k_56374), Value(0.0), Value(0.0)}; invoke(t123577, NM(6), SITE(83557), t123578, uint32_t(6)); }); });
if (!truthy(p_56375)) {
continue;
}
double dx_56376 = ({ double t123582 = (num(speed_56356) * num(expo_56364)); (t123582 * num(get(p_56375, NM(200), SITE(83558)))); }); double dy_56377 = ({ double t123583 = (((fall3_56363 * k_56374) + climb_56357) * num(expo_56364)); (t123583 * num(get(p_56375, NM(200), SITE(83559)))); }); Value q3_56378 = ({ const Value t123584[] = {Value(dx_56376), Value(dy_56377), Value(84.0)}; call(G.cut_1319, undefined, t123584, uint32_t(3)); });
(void)({ const Value t123585 = c2_56333; ({ const Value t123586[] = {get(p_56375, NM(0), SITE(83560)), get(p_56375, NM(33), SITE(83561))}; invoke(t123585, NM(148), SITE(83562), t123586, uint32_t(2)); }); });
(void)({ const Value t123587 = c2_56333; ({ const Value t123588[] = {({ Value t123589 = get(p_56375, NM(0), SITE(83563)); add(t123589, Value((dx_56376 * num(q3_56378)))); }), Value(({ Value t123590 = get(p_56375, NM(33), SITE(83564)); (num(t123590) - (dy_56377 * num(q3_56378))); }))}; invoke(t123587, NM(147), SITE(83565), t123588, uint32_t(2)); }); });
}
} }
(void)({ const Value t123593 = ({ const Value t123591[] = {({ const Value t123592[] = {get(L3_56338, NM(204), SITE(83566)), WHITE30_56343, Value(0.4)}; call(mixc14_56337, undefined, t123592, uint32_t(3)); }), Value((num(al_56370) * (0.65 + (0.5 * a2_56362))))}; call(css11_56336, undefined, t123591, uint32_t(2)); }); set(c2_56333, NM(140), t123593, SITE(83567)); t123593; });
(void)({ const Value t123594 = lw_56371; set(c2_56333, NM(144), t123594, SITE(83568)); t123594; });
(void)({ const Value t123595 = c2_56333; invoke(t123595, NM(145), SITE(83569), nullptr, uint32_t(0)); });
}
}
if ((less(get(A3_56332, NM(226), SITE(83570)), Value(0.02), 1) && less(get(L3_56338, NM(189), SITE(83571)), Value(0.02), 1))) {
{
double n4_56379 = Jround((230.0 * a2_56362)); Value X_56380 = ({ Value t123596 = get(K_56331, NM(827), SITE(83572)); add(t123596, Value((num(get(A3_56332, NM(11), SITE(83573))) * 0.5))); }); double G15_56381 = 22.0; double U2_56382 = 3.2;
(void)({ const Value t123597 = c2_56333; invoke(t123597, NM(141), SITE(83574), nullptr, uint32_t(0)); });
{ double i_56383 = 0.0;
for (; (i_56383 < n4_56379); (i_56383 = (i_56383 + 1.0))) {
{
const Value t123601 = listOf(({ const Value t123599[] = {({ const Value t123600[] = {Value(15.0), Value(i_56383)}; call(G.hash_29, undefined, t123600, uint32_t(2)); }), Value(G15_56381), add(get(self, NM(1174), SITE(83575)), X_56380)}; call(G.pass_1317, undefined, t123599, uint32_t(3)); })); Value d_56384 = element(t123601, 0.0); Value j_56385 = element(t123601, 1.0); double k_56386 = (0.78 + (0.44 * num(({ const Value t123602[] = {Value(16.0), Value(i_56383)}; call(G.hash_29, undefined, t123602, uint32_t(2)); })))); const Value t123605 = listOf(({ const Value t123603[] = {({ const Value t123604[] = {Value(17.0), Value(i_56383), j_56385}; call(G.hash_29, undefined, t123604, uint32_t(3)); }), Value(U2_56382), Value((num(get(self, NM(1879), SITE(83576))) * k_56386))}; call(G.pass_1317, undefined, t123603, uint32_t(3)); })); Value u_56387 = element(t123605, 0.0);
if (((less(d_56384, Value(0.3), 0) || ({ Value t123608 = ({ const Value t123606[] = {Value(19.0), Value(i_56383)}; call(G.hash_29, undefined, t123606, uint32_t(2)); }); less(t123608, ({ const Value t123607[] = {d_56384, Value(5.0), Value(G15_56381)}; call(G.ease_28, undefined, t123607, uint32_t(3)); }), 0); })) || less(u_56387, Value((0.7 + (0.1 * num(d_56384)))), 1))) {
continue;
}
Value z_56388 = ({ Value t123610 = get(A3_56332, NM(1385), SITE(83577)); add(t123610, Value((3.0 * (num(({ const Value t123609[] = {Value(18.0), Value(i_56383)}; call(G.hash_29, undefined, t123609, uint32_t(2)); })) - 0.5)))); }); double m3_56389 = (num(f3_56340) / num(add(z_56388, dz_56341))); Value x_56390 = ({ const Value t123611[] = {add(X_56380, d_56384), z_56388}; call(PX_56345, undefined, t123611, uint32_t(2)); }); Value y_56391 = ({ const Value t123612[] = {add(({ const Value t123613 = world_56347; ({ const Value t123614[] = {add(X_56380, d_56384)}; invoke(t123613, NM(344), SITE(83578), t123614, uint32_t(1)); }); }), u_56387), z_56388}; call(PY_56346, undefined, t123612, uint32_t(2)); }); double dx_56392 = ((num(speed_56356) * 0.014) * m3_56389); double dy_56393 = (((fall3_56363 * k_56386) * 0.014) * m3_56389); Value q3_56394 = ({ const Value t123615[] = {Value(dx_56392), Value(dy_56393), Value(15.0)}; call(G.cut_1319, undefined, t123615, uint32_t(3)); });
(void)({ const Value t123616 = c2_56333; ({ const Value t123617[] = {x_56390, y_56391}; invoke(t123616, NM(148), SITE(83579), t123617, uint32_t(2)); }); });
(void)({ const Value t123618 = c2_56333; ({ const Value t123619[] = {add(x_56390, Value((dx_56392 * num(q3_56394)))), Value((num(y_56391) - (dy_56393 * num(q3_56394))))}; invoke(t123618, NM(147), SITE(83580), t123619, uint32_t(2)); }); });
}
} }
(void)({ const Value t123622 = ({ const Value t123620[] = {LAMP7_56344, Value(({ double t123621 = (0.5 * num(get(L3_56338, NM(189), SITE(83581)))); (t123621 * Jmin(1.0, num(get(A3_56332, NM(226), SITE(83582))))); }))}; call(css11_56336, undefined, t123620, uint32_t(2)); }); set(c2_56333, NM(140), t123622, SITE(83583)); t123622; });
(void)({ const double t123623 = 1.0; set(c2_56333, NM(144), Value(t123623), SITE(83584)); t123623; });
(void)({ const Value t123624 = c2_56333; invoke(t123624, NM(145), SITE(83585), nullptr, uint32_t(0)); });
}
}
double P14_56365 = (((num(w_56335) * 62.0) / num(f3_56340)) + 6.0); double n3_56366 = Jround((((74.0 * a2_56362) * big3_56354) * Jmax(1.0, (P14_56365 / ({ Value t123625 = get(K_56331, NM(100), SITE(83586)); (num(t123625) - num(get(K_56331, NM(99), SITE(83587)))); })))));
if ((n3_56366 > 2.0)) {
{
(void)({ const Value t123626 = c2_56333; invoke(t123626, NM(141), SITE(83588), nullptr, uint32_t(0)); });
{ double i_56395 = 0.0;
for (; (i_56395 < n3_56366); (i_56395 = (i_56395 + 1.0))) {
{
Value u_56396 = ({ double t123629 = (num(time_56348) * 7.0); add(Value(t123629), ({ const Value t123628[] = {Value(18.0), Value(i_56395)}; call(G.hash_29, undefined, t123628, uint32_t(2)); })); }); double j_56397 = std::floor(num(u_56396)); double e_56398 = (num(u_56396) - j_56397); double z_56399 = (27.0 + (8.4 * num(({ const Value t123630[] = {Value(19.0), Value(i_56395), Value(j_56397)}; call(G.hash_29, undefined, t123630, uint32_t(3)); })))); Value X_56400 = ({ Value t123633 = get(K_56331, NM(99), SITE(83589)); add(t123633, Value(Jmod((Jmod(({ double t123632 = (num(({ const Value t123631[] = {Value(20.0), Value(i_56395), Value(j_56397)}; call(G.hash_29, undefined, t123631, uint32_t(3)); })) * P14_56365); (t123632 - num(get(K_56331, NM(99), SITE(83590)))); }), P14_56365) + P14_56365), P14_56365))); }); Value x_56401 = ({ const Value t123634[] = {X_56400, Value(z_56399)}; call(PX_56345, undefined, t123634, uint32_t(2)); }); Value y_56402 = (truthy(get(K_56331, NM(402), SITE(83594))) ? ({ const Value t123635[] = {element(get(K_56331, NM(402), SITE(83591)), 1.0), element(get(K_56331, NM(402), SITE(83592)), 0.0), Value(((z_56399 - 27.0) / 8.4))}; call(G.mix_26, undefined, t123635, uint32_t(3)); }) : ({ const Value t123636[] = {({ const Value t123637 = world_56347; ({ const Value t123638[] = {X_56400}; invoke(t123637, NM(344), SITE(83593), t123638, uint32_t(1)); }); }), Value(z_56399)}; call(PY_56346, undefined, t123636, uint32_t(2)); }));
(void)({ const Value t123639 = c2_56333; ({ const Value t123640[] = {Value((num(x_56401) - (1.6 * e_56398))), Value((num(y_56402) - (1.8 * e_56398)))}; invoke(t123639, NM(148), SITE(83595), t123640, uint32_t(2)); }); });
(void)({ const Value t123641 = c2_56333; ({ const Value t123642[] = {Value((num(x_56401) - 0.4)), y_56402}; invoke(t123641, NM(147), SITE(83596), t123642, uint32_t(2)); }); });
(void)({ const Value t123643 = c2_56333; ({ const Value t123644[] = {add(x_56401, Value((1.6 * e_56398))), Value((num(y_56402) - (1.8 * e_56398)))}; invoke(t123643, NM(147), SITE(83597), t123644, uint32_t(2)); }); });
}
} }
(void)({ const Value t123647 = ({ const Value t123645[] = {({ const Value t123646[] = {get(L3_56338, NM(204), SITE(83598)), WHITE30_56343, Value(0.5)}; call(mixc14_56337, undefined, t123646, uint32_t(3)); }), Value((0.42 * (0.4 + (0.6 * a2_56362))))}; call(css11_56336, undefined, t123645, uint32_t(2)); }); set(c2_56333, NM(140), t123647, SITE(83599)); t123647; });
(void)({ const double t123648 = 0.7; set(c2_56333, NM(144), Value(t123648), SITE(83600)); t123648; });
(void)({ const Value t123649 = c2_56333; invoke(t123649, NM(145), SITE(83601), nullptr, uint32_t(0)); });
}
}
}
}
if (less(q2_56351, Value(0.03), 1)) {
{
double a2_56403 = (num(r_56350) * num(q2_56351)); Value st4_56404 = get(here3_56339, NM(1163), SITE(83602)); Value expo_56405 = ({ const Value t123652 = ({ const Value t123650[] = {Value((1.05 * num(({ const Value t123651 = get(self, NM(939), SITE(83603)); truthy(t123651) ? t123651 : Value(0.0); })))), Value((0.015 + (0.003 * num(st4_56404)))), Value(0.036)}; call(G.clamp_25, undefined, t123650, uint32_t(3)); }); set(self, NM(2821), t123652, SITE(83604)); t123652; }); double fall3_56406 = (less(q2_56351, Value(0.5), 1) ? (1.3 + ((1.1 * num(q2_56351)) * num(st4_56404))) : 8.5);
Value snow2_56407 = ({ const Value t123653[] = {({ const Value t123654[] = {get(L3_56338, NM(246), SITE(83605)), WHITE30_56343, Value(0.5)}; call(mixc14_56337, undefined, t123654, uint32_t(3)); }), WHITE30_56343, Value((0.3 + (0.5 * num(get(L3_56338, NM(231), SITE(83606))))))}; call(mixc14_56337, undefined, t123653, uint32_t(3)); }); double lit6_56408 = (0.55 + (0.45 * Jmax(num(get(L3_56338, NM(231), SITE(83607))), 0.4)));
(void)({ const Value t123655 = TX(72); set(c2_56333, NM(139), t123655, SITE(83608)); t123655; });
for (Walk t123656(listed({listed({Value(((60.0 + (270.0 * a2_56403)) * big3_56354)), Value(45.0), Value(110.0), Value(0.7), Value(0.62)}), listed({Value(((26.0 + (130.0 * a2_56403)) * big3_56354)), Value(22.0), Value(44.0), Value(1.15), Value(0.85)}), listed({Value(((8.0 + (36.0 * a2_56403)) * big3_56354)), Value(12.0), Value(21.0), Value(1.5), Value(0.5)})})); t123656.next();) { const Value t123657 = listOf(t123656.now()); Value n3_56409 = element(t123657, 0.0); Value z0_56410 = element(t123657, 1.0); Value z1_56411 = element(t123657, 2.0); Value size2_56412 = element(t123657, 3.0); Value al_56413 = element(t123657, 4.0);
{
double N8_56414 = Jround((num(n3_56409) * num(({ const Value t123658 = sky2_56358; ({ const Value t123659[] = {Value((num(add(z0_56410, z1_56411)) / 2.0))}; invoke(t123658, NM(1595), SITE(83609), t123659, uint32_t(1)); }); })))); double len_56415 = ({ double t123660 = ((Jhypot(num(speed_56356), (fall3_56406 + climb_56357)) * num(expo_56405)) * num(f3_56340)); (t123660 / num(add(Value((num(add(z0_56410, z1_56411)) / 2.0)), dz_56341))); });
{ double e_56416 = 0.0;
for (; (e_56416 < 3.0); (e_56416 = (e_56416 + 1.0))) {
{
double w2_56417 = (num(size2_56412) * num(({ Value t123662 = listed({Value(0.7), Value(1.0), Value(1.45)}); element(t123662, e_56416); })));
(void)({ const Value t123663 = c2_56333; invoke(t123663, NM(141), SITE(83610), nullptr, uint32_t(0)); });
{ double i_56418 = e_56416;
for (; (i_56418 < N8_56414); (void)(i_56418 = (i_56418 + 3.0))) {
{
Value k_56419 = ({ Value t123667 = ({ Value t123665 = listed({Value(0.85), Value(1.0), Value(1.15)}); element(t123665, e_56416); }); add(t123667, Value((0.2 * (num(({ const Value t123666[] = {Value(35.0), Value(i_56418)}; call(G.hash_29, undefined, t123666, uint32_t(2)); })) - 0.5)))); }); Value p_56420 = ({ const Value t123668 = sky2_56358; ({ const Value t123669[] = {add(z0_56410, Value(({ double t123671 = (num(z1_56411) - num(z0_56410)); (t123671 * num(({ const Value t123670[] = {Value(32.0), Value(i_56418), z0_56410}; call(G.hash_29, undefined, t123670, uint32_t(3)); }))); }))), ({ const Value t123672[] = {Value(33.0), Value(i_56418), z0_56410}; call(G.hash_29, undefined, t123672, uint32_t(3)); }), add(add(Value((i_56418 * 200.0)), z0_56410), Value(7.0)), k_56419, Value((std::sin(({ double t123674 = (num(time_56348) * (0.8 + (0.6 * num(({ const Value t123673[] = {Value(36.0), Value(i_56418)}; call(G.hash_29, undefined, t123673, uint32_t(2)); }))))); (t123674 + i_56418); })) * 0.5)), Value((std::sin(({ double t123676 = (num(time_56348) * (0.7 + (0.5 * num(({ const Value t123675[] = {Value(37.0), Value(i_56418)}; call(G.hash_29, undefined, t123675, uint32_t(2)); }))))); (t123676 + (i_56418 * 1.7)); })) * 0.3))}; invoke(t123668, NM(6), SITE(83611), t123669, uint32_t(6)); }); });
if (!truthy(p_56420)) {
continue;
}
double dx_56421 = ({ double t123677 = (num(speed_56356) * num(expo_56405)); (t123677 * num(get(p_56420, NM(200), SITE(83612)))); }); double dy_56422 = ({ double t123678 = (((fall3_56406 * num(k_56419)) + climb_56357) * num(expo_56405)); (t123678 * num(get(p_56420, NM(200), SITE(83613)))); }); Value l_56423 = ({ const Value t123679[] = {Value(dx_56421), Value(dy_56422), Value(42.0)}; call(G.cut_1319, undefined, t123679, uint32_t(3)); });
(void)({ const Value t123680 = c2_56333; ({ const Value t123681[] = {Value((num(get(p_56420, NM(0), SITE(83614))) - 0.01)), get(p_56420, NM(33), SITE(83615))}; invoke(t123680, NM(148), SITE(83616), t123681, uint32_t(2)); }); });
(void)({ const Value t123682 = c2_56333; ({ const Value t123683[] = {({ Value t123684 = get(p_56420, NM(0), SITE(83617)); add(t123684, Value((dx_56421 * num(l_56423)))); }), Value(({ Value t123685 = get(p_56420, NM(33), SITE(83618)); (num(t123685) - (dy_56422 * num(l_56423))); }))}; invoke(t123682, NM(147), SITE(83619), t123683, uint32_t(2)); }); });
}
} }
(void)({ const Value t123688 = ({ const Value t123686[] = {snow2_56407, Value(({ double t123687 = (num(al_56413) * lit6_56408); (t123687 * f8921(w2_56417, len_56415)); }))}; call(css11_56336, undefined, t123686, uint32_t(2)); }); set(c2_56333, NM(140), t123688, SITE(83620)); t123688; });
(void)({ const double t123689 = w2_56417; set(c2_56333, NM(144), Value(t123689), SITE(83621)); t123689; });
(void)({ const Value t123690 = c2_56333; invoke(t123690, NM(145), SITE(83622), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t123691 = TX(657); set(c2_56333, NM(139), t123691, SITE(83623)); t123691; });
if ((less(get(A3_56332, NM(226), SITE(83624)), Value(0.02), 1) && less(get(L3_56338, NM(189), SITE(83625)), Value(0.02), 1))) {
{
double n3_56424 = Jround((260.0 * a2_56403)); Value X02_56425 = ({ Value t123692 = get(K_56331, NM(827), SITE(83626)); add(t123692, Value((num(get(A3_56332, NM(11), SITE(83627))) * 0.5))); }); double G15_56426 = 26.0; double U2_56427 = 3.4; double trail3_56428 = ({ double t123693 = (num(speed_56356) * num(expo_56405)); (t123693 * num(get(A3_56332, NM(827), SITE(83628)))); });
(void)({ const Value t123694 = TX(72); set(c2_56333, NM(139), t123694, SITE(83629)); t123694; });
for (Walk t123695(listed({Value(0.0), Value(1.0)})); t123695.next();) { Value far6_56429 = t123695.now();
{
(void)({ const Value t123696 = c2_56333; invoke(t123696, NM(141), SITE(83630), nullptr, uint32_t(0)); });
{ double i_56431 = 0.0;
for (; (i_56431 < n3_56424); (i_56431 = (i_56431 + 1.0))) {
{
const Value t123702 = listOf(({ const Value t123698[] = {({ const Value t123699[] = {Value(15.0), Value(i_56431)}; call(G.hash_29, undefined, t123699, uint32_t(2)); }), Value(G15_56426), add(Value(({ Value t123701 = get(self, NM(1174), SITE(83631)); (num(t123701) - (std::sin(({ double t123700 = (num(time_56348) * 1.1); (t123700 + i_56431); })) * 0.3)); })), X02_56425)}; call(G.pass_1317, undefined, t123698, uint32_t(3)); })); Value d_56432 = element(t123702, 0.0); Value j_56433 = element(t123702, 1.0);
if ((({ bool t123703 = less(d_56432, Value(11.0), 1); !(t123703 == !!truthy(far6_56429)); }) || less(d_56432, Value(0.3), 0))) {
continue;
}
if (({ Value t123706 = ({ const Value t123704[] = {Value(19.0), Value(i_56431)}; call(G.hash_29, undefined, t123704, uint32_t(2)); }); less(t123706, Value((0.5 * num(({ const Value t123705[] = {d_56432, Value(3.0), Value(24.0)}; call(G.ease_28, undefined, t123705, uint32_t(3)); })))), 0); })) {
continue;
}
double k_56434 = (0.8 + (0.4 * num(({ const Value t123707[] = {Value(18.0), Value(i_56431)}; call(G.hash_29, undefined, t123707, uint32_t(2)); })))); const Value t123710 = listOf(({ const Value t123708[] = {({ const Value t123709[] = {Value(17.0), Value(i_56431), j_56433}; call(G.hash_29, undefined, t123709, uint32_t(3)); }), Value(U2_56427), Value((num(get(self, NM(1879), SITE(83632))) * k_56434))}; call(G.pass_1317, undefined, t123708, uint32_t(3)); })); Value u_56435 = element(t123710, 0.0);
if (less(u_56435, Value((0.75 + (0.1 * num(d_56432)))), 1)) {
continue;
}
Value z_56436 = ({ Value t123712 = get(A3_56332, NM(1385), SITE(83633)); add(t123712, Value((3.0 * (num(({ const Value t123711[] = {Value(16.0), Value(i_56431)}; call(G.hash_29, undefined, t123711, uint32_t(2)); })) - 0.5)))); }); double m3_56437 = (num(f3_56340) / num(add(z_56436, dz_56341))); Value x_56438 = ({ const Value t123713[] = {add(X02_56425, d_56432), z_56436}; call(PX_56345, undefined, t123713, uint32_t(2)); }); Value y_56439 = ({ const Value t123714[] = {add(({ const Value t123715 = world_56347; ({ const Value t123716[] = {add(X02_56425, d_56432)}; invoke(t123715, NM(344), SITE(83634), t123716, uint32_t(1)); }); }), u_56435), z_56436}; call(PY_56346, undefined, t123714, uint32_t(2)); });
double dx_56440 = ((num(speed_56356) * num(expo_56405)) * m3_56437); double dy_56441 = (((fall3_56406 * k_56434) * num(expo_56405)) * m3_56437); Value l_56442 = ({ const Value t123717[] = {Value(dx_56440), Value(dy_56441), Value(26.0)}; call(G.cut_1319, undefined, t123717, uint32_t(3)); });
(void)({ const Value t123718 = c2_56333; ({ const Value t123719[] = {Value((num(x_56438) - 0.01)), y_56439}; invoke(t123718, NM(148), SITE(83635), t123719, uint32_t(2)); }); });
(void)({ const Value t123720 = c2_56333; ({ const Value t123721[] = {add(x_56438, Value((dx_56440 * num(l_56442)))), Value((num(y_56439) - (dy_56441 * num(l_56442))))}; invoke(t123720, NM(147), SITE(83636), t123721, uint32_t(2)); }); });
}
} }
double w2_56430 = (truthy(far6_56429) ? 0.8 : 1.15);
(void)({ const Value t123727 = ({ const Value t123722[] = {({ const Value t123723[] = {LAMP7_56344, WHITE30_56343, Value(0.35)}; call(mixc14_56337, undefined, t123723, uint32_t(3)); }), Value(({ double t123726 = ({ double t123725 = ({ double t123724 = (truthy(far6_56429) ? 0.55 : 0.95); (t123724 * num(get(L3_56338, NM(189), SITE(83637)))); }); (t123725 * Jmin(1.0, num(get(A3_56332, NM(226), SITE(83638))))); }); (t123726 * f8921(w2_56430, trail3_56428)); }))}; call(css11_56336, undefined, t123722, uint32_t(2)); }); set(c2_56333, NM(140), t123727, SITE(83639)); t123727; });
(void)({ const double t123728 = w2_56430; set(c2_56333, NM(144), Value(t123728), SITE(83640)); t123728; });
(void)({ const Value t123729 = c2_56333; invoke(t123729, NM(145), SITE(83641), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t123730 = TX(657); set(c2_56333, NM(139), t123730, SITE(83642)); t123730; });
}
}
if (less(st4_56404, Value(0.25), 1)) {
{
Value col_56443 = ({ const Value t123731[] = {get(L3_56338, NM(246), SITE(83643)), WHITE30_56343, Value((0.35 * num(get(L3_56338, NM(231), SITE(83644)))))}; call(mixc14_56337, undefined, t123731, uint32_t(3)); }); double a22_56444 = (a2_56403 * num(({ const Value t123732[] = {st4_56404, Value(0.25), Value(0.8)}; call(G.ease_28, undefined, t123732, uint32_t(3)); })));
{ double i_56445 = 0.0;
for (; (i_56445 < 6.0); (i_56445 = (i_56445 + 1.0))) {
{
double G15_56446 = (70.0 + (40.0 * num(({ const Value t123734[] = {Value(43.0), Value(i_56445)}; call(G.hash_29, undefined, t123734, uint32_t(2)); })))); const Value t123738 = listOf(({ const Value t123735[] = {({ const Value t123736[] = {Value(42.0), Value(i_56445)}; call(G.hash_29, undefined, t123736, uint32_t(2)); }), Value(G15_56446), ({ Value t123737 = get(self, NM(64), SITE(83645)); add(t123737, get(self, NM(1174), SITE(83646))); })}; call(G.pass_1317, undefined, t123735, uint32_t(3)); })); Value d_56447 = element(t123738, 0.0); Value j_56448 = element(t123738, 1.0); double X_56449 = (num(d_56447) - (G15_56446 * 0.4)); double z_56450 = (24.0 + (18.0 * num(({ const Value t123739[] = {Value(41.0), Value(i_56445), j_56448}; call(G.hash_29, undefined, t123739, uint32_t(3)); })))); double m3_56451 = (num(f3_56340) / num(add(Value(z_56450), dz_56341))); Value q3_56452 = ({ const Value t123740[] = {Value(44.0), Value(i_56445), j_56448}; call(G.hash_29, undefined, t123740, uint32_t(3)); });
(void)({ Value t123744 = add(get(A3_56332, NM(1169), SITE(83647)), Value((X_56449 * m3_56451))); Value t123745 = ({ const Value t123741[] = {({ Value t123742 = add(get(here3_56339, NM(344), SITE(83648)), Value(0.3)); add(t123742, Value((0.5 * num(q3_56452)))); }), Value(z_56450)}; call(PY_56346, undefined, t123741, uint32_t(2)); }); double t123746 = ((7.0 + (11.0 * num(q3_56452))) * m3_56451); f1710(c2_56333, t123744, t123745, Value(t123746), Value(((0.6 + (0.8 * num(({ const Value t123743[] = {Value(45.0), Value(i_56445), j_56448}; call(G.hash_29, undefined, t123743, uint32_t(3)); })))) * m3_56451)), col_56443, Value((0.5 * a22_56444))); });
}
} }
}
}
}
}
return undefined;
}
// head2 48798
Value w9015(const Call& c) { Globals& G = *now_; (void)c;     Value p_56949 = c[0]; Value s2_56950 = c[1]; Value f3_56951 = c[2]; Value d_56952 = c[3]; Value w_56953 = c[4]; 
(void)({ const Value t124888 = p_56949; ({ const Value t124889[] = {TX(6832), f3_56951}; invoke(t124888, NM(768), SITE(84344), t124889, uint32_t(2)); }); });
(void)({ const Value t124890 = p_56949; ({ const Value t124891[] = {TX(6833), w_56953, Value(0.0)}; invoke(t124890, NM(768), SITE(84345), t124891, uint32_t(3)); }); });
(void)({ const Value t124892 = p_56949; ({ const Value t124893[] = {Value(0.205), Value(0.008), Value(0.018), Value(0.014), G.BLACK5_1342, Value(0.0)}; invoke(t124892, NM(599), SITE(84346), t124893, uint32_t(6)); }); });
(void)({ const Value t124894 = p_56949; ({ const Value t124895[] = {(truthy(({ const bool t124896 = equal(get(s2_56950, NM(1686), SITE(84347)), TX(52)); t124896 ? Value(t124896) : get(s2_56950, NM(777), SITE(84348)); })) ? TX(6834) : TX(6835)), d_56952}; invoke(t124894, NM(768), SITE(84349), t124895, uint32_t(2)); }); });
if (truthy(({ const Value t124897 = get(s2_56950, NM(785), SITE(84350)); truthy(t124897) ? t124897 : get(s2_56950, NM(1686), SITE(84351)); }))) {
(void)({ const Value t124898 = p_56949; ({ const Value t124899[] = {Value(0.075), Value(0.052), Value(0.013), G.BLACK5_1342, Value(0.0)}; invoke(t124898, NM(94), SITE(84352), t124899, uint32_t(5)); }); });
} else {
(void)({ const Value t124900 = p_56949; ({ const Value t124901[] = {listed({listed({Value(0.055), Value(0.05)}), listed({Value(0.095), Value(0.048)})}), G.BLACK5_1342, Value(0.009)}; invoke(t124900, NM(168), SITE(84353), t124901, uint32_t(3)); }); });
}
if (truthy(get(s2_56950, NM(2824), SITE(84354)))) {
(void)({ const Value t124902 = p_56949; ({ const Value t124903[] = {TX(6836), TX(6837), Value(0.0)}; invoke(t124902, NM(768), SITE(84355), t124903, uint32_t(3)); }); });
}
if (truthy(get(s2_56950, NM(1928), SITE(84356)))) {
(void)({ const Value t124904 = p_56949; ({ const Value t124905[] = {Value(0.17), Value((-0.045)), Value(function(w9016, "", 1, {}, 2)), Value(1.3)}; invoke(t124904, NM(410), SITE(84357), t124905, uint32_t(4)); }); });
}
if (truthy(get(s2_56950, NM(2234), SITE(84358)))) {
(void)({ const Value t124906 = p_56949; ({ const Value t124907[] = {listed({listed({Value(0.05), Value(0.085)}), listed({Value(0.1), Value(0.075)})}), d_56952, Value(0.012)}; invoke(t124906, NM(168), SITE(84359), t124907, uint32_t(3)); }); });
}
return undefined;
}
// C5 49111
Value f9067(Value a2_57081, Value b_57082, bool late_57078) { 
return (late_57078 ? b_57082 : a2_57081);
}
// path2 49906
Value w9118(const Call& c) { (void)c;     Value K_57321 = c[0]; Value R3_57322 = c[1]; Value z_57323 = c[2]; Value on13_57324 = c[3]; Value t125686 = c[4]; if (t125686.undef()) t125686 = Value(0.0); Value up6_57325 = t125686; 
const Value t125687 = K_57321; needObject(t125687); Value c2_57326 = get(t125687, NM(110), SITE(84888)); Value PX_57327 = get(t125687, NM(268), SITE(84889)); Value PY_57328 = get(t125687, NM(269), SITE(84890));
bool pen7_57329 = false;
{ double i_57330 = 0.0;
for (; ({ double t125689 = i_57330; less(Value(t125689), get(R3_57322, NM(1284), SITE(84891)), 2); }); (i_57330 = (i_57330 + 1.0))) {
{
if (truthy(({ const Value t125691 = on13_57324; !truthy(t125691) ? t125691 : Value(!truthy(({ const Value t125690[] = {Value(i_57330)}; call(on13_57324, undefined, t125690, uint32_t(1)); }))); }))) {
{
(void)(pen7_57329 = false);
continue;
}
}
Value X_57331 = ({ Value t125693 = get(R3_57322, NM(99), SITE(84892)); add(t125693, Value(({ double t125692 = i_57330; (t125692 * num(get(R3_57322, NM(1281), SITE(84893)))); }))); }); Value q2_57332 = (equal(Value(kindOf(z_57323)), TX(1737)) ? z_57323 : ({ const Value t125694[] = {Value(i_57330)}; call(z_57323, undefined, t125694, uint32_t(1)); })); Value x_57333 = ({ const Value t125695[] = {X_57331, q2_57332}; call(PX_57327, undefined, t125695, uint32_t(2)); }); Value y_57334 = ({ const Value t125696[] = {add(({ Value t125697 = get(R3_57322, NM(614), SITE(84894)); element(t125697, i_57330); }), up6_57325), q2_57332}; call(PY_57328, undefined, t125696, uint32_t(2)); });
if (pen7_57329) { (void)({ const Value t125698 = c2_57326; ({ const Value t125699[] = {x_57333, y_57334}; invoke(t125698, NM(147), SITE(84895), t125699, uint32_t(2)); }); });
 } else { (void)({ const Value t125700 = c2_57326; ({ const Value t125701[] = {x_57333, y_57334}; invoke(t125700, NM(148), SITE(84896), t125701, uint32_t(2)); }); });
 }
(void)(pen7_57329 = true);
}
} }
return undefined;
}
// limitMag 50925
Value w9157(const Call& c) { Globals& G = *now_; (void)c;     Value L3_57510 = c[0]; 
return Value(({ Value t125957 = ({ const Value t125955[] = {Value((-3.2)), Value(7.4), Value(Jpow(num(({ const Value t125956[] = {get(L3_57510, NM(328), SITE(84965)), Value((-3.5)), Value((-17.0))}; call(G.ease_28, undefined, t125956, uint32_t(3)); })), 0.72))}; call(G.mix_26, undefined, t125955, uint32_t(3)); }); (num(t125957) - (1.6 * num(get(L3_57510, NM(299), SITE(84966))))); }));
}
// matAt2 56937
Value w9314(const Call& c) { (void)c;     Value K_58543 = c[0]; Value z_58544 = c[1]; 
const Value t128525 = K_58543; needObject(t128525); Value css11_58545 = get(t128525, NM(198), SITE(86584)); Value mixc14_58546 = get(t128525, NM(199), SITE(86585)); Value L3_58547 = get(t128525, NM(154), SITE(86586)); double dark4_58548 = (0.5 * (1.0 - num(get(L3_58547, NM(231), SITE(86587))))); Value mat5_58549 = Value(function(w9315, "mat5", 1, {css11_58545, mixc14_58546, K_58543, z_58544, L3_58547, Value(dark4_58548)}, 2));
(void)({ const Value t128526 = Value(function(w9316, "", 1, {K_58543, mat5_58549, css11_58545, mixc14_58546, z_58544, L3_58547, Value(dark4_58548)}, 2)); set(mat5_58549, NM(230), t128526, SITE(86588)); t128526; });
return mat5_58549;
}
// function 56939
Value w9316(const Call& c) { (void)c;   const Value K_58543 = c.fn->held_()[0]; const Value mat5_58549 = c.fn->held_()[1]; const Value css11_58545 = c.fn->held_()[2]; const Value mixc14_58546 = c.fn->held_()[3]; const Value z_58544 = c.fn->held_()[4]; const Value L3_58547 = c.fn->held_()[5]; const double dark4_58548 = num(c.fn->held_()[6]);  Value q2_58552 = c[0]; 
return (less(get(K_58543, NM(307), SITE(86595)), Value(0.3), 1) ? f9315(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css11_58545, mixc14_58546, K_58543, z_58544, L3_58547, dark4_58548) : ({ const Value t128533[] = {({ const Value t128534[] = {({ const Value t128535 = K_58543; ({ const Value t128536[] = {z_58544, ({ const Value t128537 = L3_58547; ({ const Value t128538[] = {q2_58552}; invoke(t128537, NM(357), SITE(86592), t128538, uint32_t(1)); }); })}; invoke(t128535, NM(256), SITE(86593), t128536, uint32_t(2)); }); }), get(L3_58547, NM(63), SITE(86594)), Value(dark4_58548)}; call(mixc14_58546, undefined, t128534, uint32_t(3)); })}; call(css11_58545, undefined, t128533, uint32_t(1)); }));
}
// behind2 57274
Value w9361(const Call& c) { Globals& G = *now_; (void)c;     Value K_58751 = c[0]; 
for (Walk t129096(get(K_58751, NM(183), SITE(86949))); t129096.next();) { Value i_58752 = t129096.now();
if (equal(get(i_58752, NM(9), SITE(86950)), TX(165))) {
{
if (equal(get(i_58752, NM(149), SITE(86951)), TX(6963))) {
(void)({ const Value t129097[] = {K_58751, i_58752, Value(7.0), Value(100.0)}; call(G.lift_1640, undefined, t129097, uint32_t(4)); });
}
}
}
}
return undefined;
}
// r 57562
Value f9405(Value n3_58968, Value o_58957) { Globals& G = *now_; 
return ({ const Value t129501[] = {get(o_58957, NM(86), SITE(87194)), n3_58968}; call(G.hash_29, undefined, t129501, uint32_t(2)); });
}
Value w9405(const Call& c) { (void)c; const Value o_58957 = c.fn->held_()[0]; return Value(f9405(c[0], o_58957)); }
// larchwood 57676
Value w9423(const Call& c) { Globals& G = *now_; (void)c;     Value doy_59004 = c[0]; 
double y_59005 = Jmod((Jmod(num(doy_59004), 365.0) + 365.0), 365.0); Value k_59006 = listed({listed({Value(0.0), Value(3.0)}), listed({Value(84.0), Value(3.0)}), listed({Value(108.0), Value(1.0)}), listed({Value(160.0), Value(0.0)}), listed({Value(258.0), Value(0.0)}), listed({Value(285.0), Value(2.0)}), listed({Value(304.0), Value(2.0)}), listed({Value(326.0), Value(3.0)}), listed({Value(365.0), Value(3.0)})}); Value c2_59007 = listed({listed({Value(100.0), Value(116.0), Value(75.0)}), listed({Value(125.0), Value(142.0), Value(92.0)}), listed({Value(190.0), Value(146.0), Value(62.0)}), listed({Value(112.0), Value(98.0), Value(82.0)})}); Value i_59008 = ({ const Value t129545 = k_59006; ({ const Value t129546[] = {Value(function(w9424, "", 2, {Value(y_59005), k_59006}, 2))}; invoke(t129545, NM(480), SITE(87232), t129546, uint32_t(1)); }); });
return ({ const Value t129547[] = {element(c2_59007, element(element(k_59006, i_59008), 1.0)), element(c2_59007, element(element(k_59006, add(i_59008, Value(1.0))), 1.0)), Value(({ double t129549 = (y_59005 - num(element(element(k_59006, i_59008), 0.0))); (t129549 / ({ Value t129548 = element(element(k_59006, add(i_59008, Value(1.0))), 0.0); (num(t129548) - num(element(element(k_59006, i_59008), 0.0))); })); }))}; call(G.between2_1687, undefined, t129547, uint32_t(3)); });
}
// skirack 58407
Value w9493(const Call& c) { Globals& G = *now_; (void)c;     Value K_59325 = c[0]; Value q2_59326 = c[1]; Value T4_59327 = c[2]; 
if (!truthy(({ const Value t130219[] = {K_59325}; call(G.snowy3_1697, undefined, t130219, uint32_t(1)); }))) {
return undefined;
}
Value P14_59328 = f92(K_59325, T4_59327, undefined);
(void)({ const Value t130220 = P14_59328; ({ const Value t130221[] = {listed({listed({listed({Value((-3.0)), Value(1.0)}), listed({Value(3.0), Value(1.0)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(1.1)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(1.1)})})}), listed({Value(130.0), Value(98.0), Value(68.0)}), Value(1.4)}; invoke(t130220, NM(213), SITE(87667), t130221, uint32_t(3)); }); });
{ double e_59329 = 0.0;
for (; (e_59329 < 11.0); (e_59329 = (e_59329 + 1.0))) {
(void)({ const Value t130223 = P14_59328; ({ const Value t130224[] = {listed({listed({listed({Value(((-2.7) + (e_59329 * 0.5))), Value(0.05)}), listed({Value(((-2.5) + (e_59329 * 0.5))), Value(1.75)}), listed({Value(((-2.4) + (e_59329 * 0.5))), Value(1.85)})})}), ({ Value t130225 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(110.0), Value(170.0)}), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(90.0), Value(160.0), Value(120.0)})}); element(t130225, double(i32(e_59329) & i32(3.0))); }), Value(1.6)}; invoke(t130223, NM(213), SITE(87668), t130224, uint32_t(3)); }); });
} }
if (truthy(({ const Value t130226[] = {K_59325}; call(G.out4_1695, undefined, t130226, uint32_t(1)); }))) {
(void)({ const Value t130227[] = {K_59325, q2_59326, Value(4.0), made(SHAPE(1262), {Value((-1.0)), TX(619), Value(3.0), TX(6326)})}; call(G.one3_1698, undefined, t130227, uint32_t(4)); });
}
return undefined;
}
// rock 58454
Value w9503(const Call& c) { (void)c;     Value r_59355 = c[0]; 
return (less(r_59355, Value(0.28), 0) ? listed({Value(164.0), Value(146.0), Value(132.0)}) : (less(r_59355, Value(0.6), 0) ? listed({Value(132.0), Value(132.0), Value(134.0)}) : listed({Value(118.0), Value(116.0), Value(114.0)})));
}
// locals 60200
Value w9652(const Call& c) { Globals& G = *now_; (void)c;     Value K_60122 = c[0]; Value q2_60123 = c[1]; Value T4_60124 = c[2]; 
bool talk3_60125 = less(({ const Value t132460 = T4_60124; ({ const Value t132461[] = {Value(1.0)}; invoke(t132460, NM(108), SITE(89058), t132461, uint32_t(1)); }); }), Value(0.5), 0);
if (talk3_60125) {
{
{ double j_60126 = 0.0;
for (; ({ double t132465 = j_60126; (t132465 < (2.0 + double(i32((num(({ const Value t132463 = T4_60124; ({ const Value t132464[] = {Value(2.0)}; invoke(t132463, NM(108), SITE(89059), t132464, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_60126 = (j_60126 + 1.0))) {
(void)({ const Value t132466 = K_60122; ({ const Value t132467[] = {({ Value t132468 = get(q2_60123, NM(64), SITE(89060)); add(t132468, Value((j_60126 * 1.3))); }), get(q2_60123, NM(88), SITE(89061)), ({ Obj* t132469 = object(6); copyInto(t132469, ({ const Value t132470 = K_60122; ({ const Value t132471[] = {({ Value t132472 = get(q2_60123, NM(92), SITE(89062)); add(t132472, Value((j_60126 * 5.0))); })}; invoke(t132470, NM(330), SITE(89063), t132471, uint32_t(1)); }); })); t132469->put(NM(125), Value((less(({ const Value t132473 = T4_60124; ({ const Value t132474[] = {Value((10.0 + j_60126))}; invoke(t132473, NM(108), SITE(89064), t132474, uint32_t(1)); }); }), Value(0.75), 0) ? 2.0 : 0.0))); t132469->put(NM(126), ({ Value t132476 = G.HATS2_1769; element(t132476, Jmod(num(({ Value t132475 = get(q2_60123, NM(92), SITE(89065)); add(t132475, Value(j_60126)); })), 4.0)); })); t132469->put(NM(95), (((j_60126 == 1.0) && (std::sin((num(get(K_60122, NM(105), SITE(89066))) * 0.7)) > 0.7)) ? TX(950) : TX(51))); t132469->put(NM(10), ((j_60126 == 0.0) ? TX(614) : ({ 0.0; undefined; }))); t132469->put(NM(96), Value((truthy(j_60126) ? (-1.0) : 1.0))); Value{t132469}; })}; invoke(t132466, NM(107), SITE(89067), t132467, uint32_t(3)); }); });
} }
}
} else {
(void)({ const Value t132477 = K_60122; ({ const Value t132478[] = {q2_60123, Value(26.0), Value(1.1), ({ const Value t132479[] = {K_60122, Value(Jmod(num(get(q2_60123, NM(92), SITE(89068))), 73.0))}; call(G.cowboy_1770, undefined, t132479, uint32_t(2)); }), (less(({ const Value t132480 = T4_60124; ({ const Value t132481[] = {Value(3.0)}; invoke(t132480, NM(108), SITE(89069), t132481, uint32_t(1)); }); }), Value(0.5), 0) ? TX(503) : null), (less(({ const Value t132485 = T4_60124; ({ const Value t132486[] = {Value(4.0)}; invoke(t132485, NM(108), SITE(89072), t132486, uint32_t(1)); }); }), Value(0.5), 0) ? ({ Obj* t132482 = object(1); copyInto(t132482, ({ const Value t132483 = K_60122; ({ const Value t132484[] = {add(get(q2_60123, NM(92), SITE(89070)), Value(3.0))}; invoke(t132483, NM(330), SITE(89071), t132484, uint32_t(1)); }); })); Value{t132482}; }) : null)}; invoke(t132477, NM(1457), SITE(89073), t132478, uint32_t(6)); }); });
}
return undefined;
}
// function 61177
Value w9738(const Call& c) { Globals& G = *now_; (void)c;   const Value K_60550 = c.fn->held_()[0]; const Value t_60551 = c.fn->held_()[1];  Value q2_60555 = c[0]; Value i_60556 = c[1]; 
return listed({({ const Value t133362[] = {get(get(K_60550, NM(101), SITE(89559)), NM(86), SITE(89560)), add(Value(1935.0), i_60556), Value(double(i32(num(get(t_60551, NM(64), SITE(89561)))) | i32(0.0)))}; call(G.hash_29, undefined, t133362, uint32_t(3)); }), q2_60555});
}
// function 61282
Value w9754(const Call& c) { Globals& G = *now_; (void)c;   const Value x_60599 = c.fn->held_()[0]; const Value y_60600 = c.fn->held_()[1]; const double m3_60589 = num(c.fn->held_()[2]); const Value ink_60594 = c.fn->held_()[3]; const Value r_60598 = c.fn->held_()[4];  Value K2_60606 = c[0]; 
return ({ const Value t133430 = global(NM(2), SITE(89635)); ({ const Value t133431[] = {f92(K2_60606, made(SHAPE(31), {x_60599, y_60600, Value(m3_60589), ({ const Value t133432[] = {K2_60606}; call(G.near5_1729, undefined, t133432, uint32_t(1)); }), ink_60594, r_60598}), undefined), made(SHAPE(1579), {K2_60606, ({ const Value t133433[] = {K2_60606, x_60599, y_60600, Value(m3_60589), ink_60594}; call(G.pen4_1731, undefined, t133433, uint32_t(5)); })})}; invoke(t133430, NM(406), SITE(89636), t133431, uint32_t(2)); }); });
}
// night2 62235
Value w9799(const Call& c) { (void)c;     Value e_60706 = c[0]; 
return Value(less(get(e_60706, NM(189), SITE(89709)), Value(0.75), 1));
}
// volcano 62929
Value w9868(const Call& c) { Globals& G = *now_; (void)c;     Value K_61109 = c[0]; Value i_61110 = c[1]; Value T4_61111 = c[2]; 
Value P14_61112 = ({ const Value t134512[] = {K_61109, T4_61111}; call(G.kit3_1880, undefined, t134512, uint32_t(2)); }); Value d_61113 = get(get(K_61109, NM(154), SITE(90257)), NM(189), SITE(90258)); double u_61114 = Jmod((num(get(K_61109, NM(105), SITE(90259))) / 46.0), 1.0); double fire4_61115 = ({ double t134516 = ({ Value t134515 = ({ const Value t134513[] = {Value(u_61114), Value(0.04), Value(0.12)}; call(G.ease_28, undefined, t134513, uint32_t(3)); }); (num(t134515) * (1.0 - num(({ const Value t134514[] = {Value(u_61114), Value(0.42), Value(0.52)}; call(G.ease_28, undefined, t134514, uint32_t(3)); })))); }); (t134516 * (0.35 + (0.65 * num(d_61113)))); });
(void)({ const Value t134517 = P14_61112; ({ const Value t134518[] = {listed({listed({Value((-24.0)), Value((-1.0))}), listed({Value((-15.0)), Value(4.0)}), listed({Value((-8.0)), Value(10.4)}), listed({Value((-3.6)), Value(13.6)}), listed({Value(3.4), Value(13.8)}), listed({Value(8.0), Value(10.0)}), listed({Value(16.0), Value(3.6)}), listed({Value(25.0), Value((-1.0))})}), listed({Value(122.0), Value(92.0), Value(78.0)})}; invoke(t134517, NM(211), SITE(90260), t134518, uint32_t(2)); }); });
(void)({ const Value t134519 = P14_61112; ({ const Value t134520[] = {listed({listed({Value(1.0), Value(13.7)}), listed({Value(3.4), Value(13.8)}), listed({Value(8.0), Value(10.0)}), listed({Value(16.0), Value(3.6)}), listed({Value(25.0), Value((-1.0))}), listed({Value(8.0), Value((-1.0))})}), Value(0.2)}; invoke(t134519, NM(218), SITE(90261), t134520, uint32_t(2)); }); });
for (Walk t134521(listed({listed({Value((-8.0)), Value(8.0)}), listed({Value(4.0), Value(9.0)}), listed({Value((-1.0)), Value(11.0)})})); t134521.next();) { const Value t134522 = listOf(t134521.now()); Value a2_61116 = element(t134522, 0.0); Value b_61117 = element(t134522, 1.0);
(void)({ const Value t134523 = P14_61112; ({ const Value t134524[] = {listed({listed({listed({a2_61116, b_61117}), listed({Value((num(a2_61116) - 0.6)), Value((num(b_61117) * 0.5))}), listed({Value((num(a2_61116) - 1.6)), Value(0.6)})})}), ({ const Value t134525 = K_61109; ({ const Value t134526[] = {({ const Value t134527 = K_61109; ({ const Value t134528[] = {({ const Value t134529 = K_61109; ({ const Value t134530[] = {get(get(K_61109, NM(154), SITE(90262)), NM(63), SITE(90263)), listed({Value(230.0), Value(240.0), Value(246.0)}), Value((0.4 + (0.5 * num(get(get(K_61109, NM(154), SITE(90264)), NM(231), SITE(90265))))))}; invoke(t134529, NM(199), SITE(90266), t134530, uint32_t(3)); }); }), listed({Value(255.0), Value(120.0), Value(50.0)}), Value(fire4_61115)}; invoke(t134527, NM(199), SITE(90267), t134528, uint32_t(3)); }); }), Value(0.8)}; invoke(t134525, NM(198), SITE(90268), t134526, uint32_t(2)); }); }), Value(Jmax(1.4, (0.5 * num(get(P14_61112, NM(200), SITE(90269))))))}; invoke(t134523, NM(213), SITE(90270), t134524, uint32_t(3)); }); });
}
if ((fire4_61115 > 0.02)) {
{
{ double e_61118 = 0.0;
for (; (e_61118 < 9.0); (e_61118 = (e_61118 + 1.0))) {
{
Value v_61119 = ({ Value t134532 = get(K_61109, NM(105), SITE(90271)); f47(t134532, 0.7, e_61118, Value(9.0), undefined); });
(void)({ Value t134542 = get(K_61109, NM(110), SITE(90272)); Value t134543 = ({ const Value t134533 = P14_61112; ({ const Value t134534[] = {Value(({ double t134536 = ((num(({ const Value t134535[] = {Value(e_61118), Value(3.0)}; call(G.hash_29, undefined, t134535, uint32_t(2)); })) - 0.5) * 5.0); (t134536 * num(add(Value(1.0), v_61119))); }))}; invoke(t134533, NM(90), SITE(90273), t134534, uint32_t(1)); }); }); Value t134544 = ({ const Value t134537 = P14_61112; ({ const Value t134538[] = {Value((13.6 + (num(v_61119) * 11.0)))}; invoke(t134537, NM(207), SITE(90274), t134538, uint32_t(1)); }); }); double t134545 = ({ double t134539 = (1.5 + (2.0 * num(v_61119))); (t134539 * num(get(P14_61112, NM(200), SITE(90275)))); }); Value t134546 = ({ const Value t134540 = K_61109; ({ const Value t134541[] = {listed({Value(255.0), Value(196.0), Value(90.0)}), listed({Value(226.0), Value(80.0), Value(40.0)}), v_61119}; invoke(t134540, NM(199), SITE(90276), t134541, uint32_t(3)); }); }); double t134547 = ((0.5 * fire4_61115) * (1.0 - num(v_61119))); f55(t134542, t134543, t134544, t134545, t134546, Value(t134547), Value(e_61118)); });
}
} }
(void)({ const Value t134548 = P14_61112; ({ const Value t134549[] = {Value(0.0), Value(16.0), Value(26.0), listed({Value(255.0), Value(130.0), Value(60.0)}), Value((0.5 * fire4_61115))}; invoke(t134548, NM(227), SITE(90277), t134549, uint32_t(5)); }); });
}
}
for (Walk t134550(listed({Value((-28.0)), Value((-21.0)), Value(20.0), Value(28.0)})); t134550.next();) { Value a2_61120 = t134550.now();
(void)({ const Value t134551[] = {P14_61112, a2_61120, Value((-0.5)), Value((9.0 + double(i32(num(a2_61120)) & i32(3.0)))), Value(double(i32(num(a2_61120)) & i32(15.0)))}; call(G.palm_1614, undefined, t134551, uint32_t(5)); });
}
(void)({ const Value t134552 = P14_61112; ({ const Value t134553[] = {Value((-34.0)), Value((-1.4)), Value(68.0), Value(1.8), listed({Value(198.0), Value(184.0), Value(160.0)})}; invoke(t134552, NM(212), SITE(90278), t134553, uint32_t(5)); }); });
(void)({ const Value t134554[] = {K_61109, i_61110, Value((num(get(i_61110, NM(88), SITE(90279))) - 1.0)), listed({listed({Value((-14.0)), made(SHAPE(181), {Value(1.0), TX(615)})}), listed({Value((-10.0)), made(SHAPE(1246), {Value(1.0), TX(950)})}), listed({Value(9.0), made(SHAPE(177), {Value((-1.0))})}), listed({Value(10.2), made(SHAPE(1587), {Value((-1.0)), Value(0.7)})})})}; call(G.people3_1886, undefined, t134554, uint32_t(4)); });
return undefined;
}
// school 63008
Value w9873(const Call& c) { Globals& G = *now_; (void)c;     Value K_61157 = c[0]; Value i_61158 = c[1]; Value T4_61159 = c[2]; 
Value P14_61160 = ({ const Value t134651[] = {K_61157, T4_61159}; call(G.kit3_1880, undefined, t134651, uint32_t(2)); }); Value W8_61161 = listed({Value(206.0), Value(176.0), Value(142.0)});
(void)({ const Value t134652 = P14_61160; ({ const Value t134653[] = {Value((-42.0)), Value((-1.0)), Value(40.0), Value(5.4), W8_61161}; invoke(t134652, NM(212), SITE(90343), t134653, uint32_t(5)); }); });
(void)({ const Value t134654 = P14_61160; ({ const Value t134655[] = {Value((-40.0)), Value(1.0), Value(10.0), Value(1.0), Value(3.9), Value(0.0), Value(2.6), Value(2.0), get(i_61158, NM(86), SITE(90344))}; invoke(t134654, NM(222), SITE(90345), t134655, uint32_t(9)); }); });
(void)({ const Value t134656 = P14_61160; ({ const Value t134657[] = {Value((-14.0)), Value((-1.0)), Value(12.0), Value(8.6), listed({Value(168.0), Value(96.0), Value(74.0)})}; invoke(t134656, NM(212), SITE(90346), t134657, uint32_t(5)); }); });
(void)({ const Value t134658 = P14_61160; ({ const Value t134659[] = {TX(7489), Value((-8.0)), Value(5.8), Value(1.3), listed({Value(246.0), Value(238.0), Value(220.0)})}; invoke(t134658, NM(60), SITE(90347), t134659, uint32_t(5)); }); });
(void)({ const Value t134660 = P14_61160; ({ const Value t134661[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(10.0)})})}), listed({Value(206.0), Value(206.0), Value(206.0)}), Value(1.2)}; invoke(t134660, NM(213), SITE(90348), t134661, uint32_t(3)); }); });
(void)({ const Value t134662 = P14_61160; ({ const Value t134663[] = {listed({listed({Value(2.0), Value(10.0)}), listed({Value(5.4), Value((9.8 + (0.2 * std::sin((num(get(K_61157, NM(105), SITE(90349))) * 2.0)))))}), listed({Value(5.4), Value(8.0)}), listed({Value(2.0), Value(8.0)})}), listed({Value(196.0), Value(66.0), Value(58.0)})}; invoke(t134662, NM(211), SITE(90350), t134663, uint32_t(2)); }); });
(void)({ const Value t134664 = P14_61160; ({ const Value t134665[] = {listed({listed({Value(8.0), Value((-2.0))}), listed({Value(10.0), Value(0.5)}), listed({Value(54.0), Value(0.5)}), listed({Value(58.0), Value((-2.0))})}), ({ const Value t134666 = K_61157; ({ const Value t134667[] = {listed({Value(98.0), Value(144.0), Value(66.0)}), Value(0.8)}; invoke(t134666, NM(253), SITE(90351), t134667, uint32_t(2)); }); })}; invoke(t134664, NM(211), SITE(90352), t134665, uint32_t(2)); }); });
(void)({ const Value t134668 = P14_61160; ({ const Value t134669[] = {listed({listed({listed({Value(13.0), Value(0.5)}), listed({Value(13.0), Value(4.0)}), listed({Value(11.6), Value(4.0)}), listed({Value(11.6), Value(7.4)})}), listed({listed({Value(13.0), Value(4.0)}), listed({Value(14.4), Value(4.0)}), listed({Value(14.4), Value(7.4)})})}), listed({Value(232.0), Value(196.0), Value(70.0)}), Value(1.4)}; invoke(t134668, NM(213), SITE(90353), t134669, uint32_t(3)); }); });
for (Walk t134670(listed({Value(9.0), Value(53.0)})); t134670.next();) { Value a2_61162 = t134670.now();
{
(void)({ const Value t134671 = P14_61160; ({ const Value t134672[] = {listed({listed({listed({a2_61162, Value(0.0)}), listed({a2_61162, Value(21.0)})})}), get(P14_61160, NM(205), SITE(90354)), Value(1.3)}; invoke(t134671, NM(213), SITE(90355), t134672, uint32_t(3)); }); });
(void)({ const Value t134673 = P14_61160; ({ const Value t134674[] = {Value((num(a2_61162) - 2.2)), Value(20.0), Value(4.4), Value(2.6), listed({Value(186.0), Value(190.0), Value(192.0)})}; invoke(t134673, NM(212), SITE(90356), t134674, uint32_t(5)); }); });
{ double e_61163 = 0.0;
for (; (e_61163 < 4.0); (e_61163 = (e_61163 + 1.0))) {
(void)({ const Value t134676 = P14_61160; ({ const Value t134677[] = {Value(({ double t134678 = (num(a2_61162) - 1.5); (t134678 + e_61163); })), Value(21.3), Value(2.4), listed({Value(244.0), Value(246.0), Value(236.0)}), Value(0.95), Value(0.6)}; invoke(t134676, NM(225), SITE(90357), t134677, uint32_t(6)); }); });
} }
(void)({ const Value t134679 = P14_61160; ({ const Value t134680[] = {a2_61162, Value(20.0), Value(9.0), listed({Value(236.0), Value(242.0), Value(246.0)}), Value(0.4), Value(0.6)}; invoke(t134679, NM(227), SITE(90358), t134680, uint32_t(6)); }); });
}
}
(void)({ const Value t134681 = P14_61160; ({ const Value t134682[] = {Value(28.0), Value(0.0), Value(0.5), Value(3.0), listed({Value(120.0), Value(120.0), Value(124.0)})}; invoke(t134681, NM(212), SITE(90359), t134682, uint32_t(5)); }); });
(void)({ const Value t134683 = P14_61160; ({ const Value t134684[] = {Value(24.0), Value(3.0), Value(9.0), Value(4.0), listed({Value(44.0), Value(48.0), Value(60.0)})}; invoke(t134683, NM(212), SITE(90360), t134684, uint32_t(5)); }); });
(void)({ const Value t134685 = P14_61160; ({ const Value t134686[] = {TX(7490), Value(28.5), Value(4.6), Value(0.9), listed({Value(255.0), Value(206.0), Value(110.0)})}; invoke(t134685, NM(60), SITE(90361), t134686, uint32_t(5)); }); });
(void)({ const Value t134687 = K_61157; ({ const Value t134688[] = {made(SHAPE(430), {TX(7491), Value((num(get(i_61158, NM(64), SITE(90362))) - 32.0)), Value(1.0), Value(0.0), Value(10.6), TX(7492), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_61158, NM(88), SITE(90363))) - 1.0)), Value(function(w9874, "", 1, {K_61157, i_61158}, 2))}; invoke(t134687, NM(1455), SITE(90364), t134688, uint32_t(3)); }); });
(void)({ const Value t134689[] = {K_61157, i_61158, Value((num(get(i_61158, NM(88), SITE(90365))) - 1.0)), listed({listed({Value((num(get(P14_61160, NM(96), SITE(90366))) * 24.0)), made(SHAPE(1589), {Value(1.0), Value(1.0), Value((num(get(K_61157, NM(105), SITE(90367))) * 6.0)), Value(0.92)})}), listed({Value((num(get(P14_61160, NM(96), SITE(90368))) * 31.0)), made(SHAPE(1589), {Value(1.0), Value((-1.0)), Value(((num(get(K_61157, NM(105), SITE(90369))) * 6.0) + 2.0)), Value(0.92)})}), listed({Value((-20.0)), made(SHAPE(1590), {Value(1.0), TX(62), Value(0.84)})})})}; call(G.people3_1886, undefined, t134689, uint32_t(4)); });
return undefined;
}
// function 63180
Value w9888(const Call& c) { (void)c;     Value v_61241 = c[0]; 
return Value((num(v_61241) * 0.5));
}
// function 63244
Value w9894(const Call& c) { (void)c;     Value v_61279 = c[0]; 
return Value((num(v_61279) * 0.72));
}
// farmhouse 63835
Value w9951(const Call& c) { Globals& G = *now_; (void)c;     Value K_61642 = c[0]; Value i_61643 = c[1]; Value T4_61644 = c[2]; 
Value P14_61645 = ({ const Value t136109[] = {K_61642, T4_61644, made(SHAPE(177), {Value((less(({ const Value t136110 = T4_61644; ({ const Value t136111[] = {Value(1.0)}; invoke(t136110, NM(108), SITE(91214), t136111, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1880, undefined, t136109, uint32_t(3)); }); Value W8_61646 = listed({Value(230.0), Value(226.0), Value(214.0)});
(void)({ const Value t136112 = P14_61645; ({ const Value t136113[] = {Value((-9.0)), Value(0.0), Value(9.0), Value(5.6), Value(3.6), W8_61646, listed({Value(120.0), Value(96.0), Value(84.0)}), Value(0.5)}; invoke(t136112, NM(221), SITE(91215), t136113, uint32_t(8)); }); });
(void)({ const Value t136114 = P14_61645; ({ const Value t136115[] = {Value(0.0), Value(0.0), Value(9.0), Value(3.2), Value(1.8), W8_61646, listed({Value(120.0), Value(96.0), Value(84.0)}), Value(0.0)}; invoke(t136114, NM(133), SITE(91216), t136115, uint32_t(8)); }); });
(void)({ const Value t136116 = P14_61645; ({ const Value t136117[] = {Value((-7.6)), Value(3.4), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), get(i_61643, NM(86), SITE(91217))}; invoke(t136116, NM(222), SITE(91218), t136117, uint32_t(9)); }); });
(void)({ const Value t136118 = P14_61645; ({ const Value t136119[] = {Value((-7.6)), Value(0.8), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), add(get(i_61643, NM(86), SITE(91219)), Value(1.0))}; invoke(t136118, NM(222), SITE(91220), t136119, uint32_t(9)); }); });
(void)({ const Value t136120 = P14_61645; ({ const Value t136121[] = {Value(1.4), Value(0.8), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), add(get(i_61643, NM(86), SITE(91221)), Value(2.0))}; invoke(t136120, NM(222), SITE(91222), t136121, uint32_t(9)); }); });
(void)({ const Value t136122 = P14_61645; ({ const Value t136123[] = {listed({listed({Value((-9.6)), Value(2.7)}), listed({Value((-9.6)), Value(3.1)}), listed({Value(9.4), Value(3.1)}), listed({Value(10.0), Value(2.7)})}), listed({Value(120.0), Value(96.0), Value(84.0)})}; invoke(t136122, NM(211), SITE(91223), t136123, uint32_t(2)); }); });
(void)({ const Value t136124 = P14_61645; ({ const Value t136125[] = {({ const Value t136126 = listed({Value((-9.2)), Value((-4.6)), Value(0.0), Value(4.6), Value(9.4)}); ({ const Value t136127[] = {Value(function(w9952, "", 1, {}, 2))}; invoke(t136126, NM(41), SITE(91224), t136127, uint32_t(1)); }); }), W8_61646, Value(1.4)}; invoke(t136124, NM(213), SITE(91225), t136125, uint32_t(3)); }); });
(void)({ const Value t136128 = P14_61645; ({ const Value t136129[] = {Value(18.0), Value(0.0), Value(13.0), Value(6.0), Value(5.0), listed({Value(158.0), Value(66.0), Value(52.0)}), listed({Value(150.0), Value(146.0), Value(138.0)}), Value(0.7)}; invoke(t136128, NM(221), SITE(91226), t136129, uint32_t(8)); }); });
(void)({ const Value t136130 = P14_61645; ({ const Value t136131[] = {Value(22.0), Value(0.0), Value(5.0), Value(4.2), listed({Value(120.0), Value(48.0), Value(40.0)})}; invoke(t136130, NM(212), SITE(91227), t136131, uint32_t(5)); }); });
(void)({ const Value t136132 = P14_61645; ({ const Value t136133[] = {listed({listed({listed({Value(22.0), Value(0.0)}), listed({Value(27.0), Value(4.2)})}), listed({listed({Value(27.0), Value(0.0)}), listed({Value(22.0), Value(4.2)})})}), W8_61646, Value(1.2)}; invoke(t136132, NM(213), SITE(91228), t136133, uint32_t(3)); }); });
(void)({ const Value t136134 = P14_61645; ({ const Value t136135[] = {Value(23.4), Value(6.8), Value(2.2), Value(1.8), listed({Value(66.0), Value(44.0), Value(38.0)})}; invoke(t136134, NM(212), SITE(91229), t136135, uint32_t(5)); }); });
Value l_61647 = Value(array());
(void)({ const Value t136136 = P14_61645; ({ const Value t136137[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-20.8)), Value(10.0)})}), listed({listed({Value((-19.0)), Value(0.0)}), listed({Value((-20.2)), Value(10.0)})}), listed({listed({Value((-21.6)), Value(3.4)}), listed({Value((-19.4)), Value(3.4)})}), listed({listed({Value((-21.2)), Value(6.6)}), listed({Value((-19.8)), Value(6.6)})})}), listed({Value(150.0), Value(152.0), Value(150.0)}), Value(1.0)}; invoke(t136136, NM(213), SITE(91230), t136137, uint32_t(3)); }); });
Value w_61648 = ({ const Value t136138 = K_61642; ({ const Value t136139[] = {TX(7510), Value((0.6 + (num(({ const Value t136140 = get(get(K_61642, NM(102), SITE(91231)), NM(293), SITE(91232)); truthy(t136140) ? t136140 : Value(3.0); })) * 0.3)))}; invoke(t136138, NM(341), SITE(91233), t136139, uint32_t(2)); }); });
{ double e_61650 = 0.0;
for (; (e_61650 < 10.0); (e_61650 = (e_61650 + 1.0))) {
(void)({ const Value t136142 = l_61647; ({ const Value t136143[] = {listed({listed({Value((-20.5)), Value(10.6)}), listed({Value(((-20.5) + (1.8 * std::cos(num(add(w_61648, Value((({ double t136144 = e_61650; (t136144 * G.TAU6_274); }) / 10.0)))))))), Value((10.6 + (1.8 * std::sin(num(add(w_61648, Value((({ double t136145 = e_61650; (t136145 * G.TAU6_274); }) / 10.0))))))))})})}; invoke(t136142, NM(5), SITE(91234), t136143, uint32_t(1)); }); });
} }
(void)({ const Value t136146 = P14_61645; ({ const Value t136147[] = {l_61647, listed({Value(176.0), Value(178.0), Value(176.0)}), Value(1.2)}; invoke(t136146, NM(213), SITE(91235), t136147, uint32_t(3)); }); });
(void)({ const Value t136148 = P14_61645; ({ const Value t136149[] = {listed({listed({Value((-19.0)), Value(10.4)}), listed({Value((-16.6)), Value(11.2)}), listed({Value((-16.6)), Value(10.0)})}), listed({Value(170.0), Value(70.0), Value(56.0)})}; invoke(t136148, NM(211), SITE(91236), t136149, uint32_t(2)); }); });
for (Walk t136150(listed({listed({Value((-14.0)), Value(15.0)}), listed({Value(12.0), Value(17.0)}), listed({Value(36.0), Value(13.0)})})); t136150.next();) { const Value t136151 = listOf(t136150.now()); Value a2_61651 = element(t136151, 0.0); Value h4_61652 = element(t136151, 1.0);
(void)({ const Value t136152 = P14_61645; ({ const Value t136153[] = {a2_61651, Value((-0.4)), h4_61652, TX(72), Value(double(i32(num(a2_61651)) & i32(7.0)))}; invoke(t136152, NM(229), SITE(91237), t136153, uint32_t(5)); }); });
}
(void)({ const Value t136154[] = {K_61642, i_61643, Value((num(get(i_61643, NM(88), SITE(91238))) - 1.0)), listed({listed({Value(4.0), TX(1275), ({ Value t136155 = G.PAINT_1890; element(t136155, Jmod(num(get(i_61643, NM(86), SITE(91239))), 7.0)); })})})}; call(G.cars2_1887, undefined, t136154, uint32_t(4)); });
if (truthy(({ const Value t136156[] = {K_61642}; call(G.day6_1881, undefined, t136156, uint32_t(1)); }))) {
{
(void)({ const Value t136157 = K_61642; ({ const Value t136158[] = {TX(503), Value((num(get(i_61643, NM(64), SITE(91240))) - 3.0)), Value((num(get(i_61643, NM(88), SITE(91241))) - 1.0)), made(SHAPE(1593), {Value((-1.0)), TX(7511), Value((num(get(K_61642, NM(105), SITE(91242))) * 7.0))})}; invoke(t136157, NM(928), SITE(91243), t136158, uint32_t(4)); }); });
{ double e_61653 = 0.0;
for (; (e_61653 < 5.0); (e_61653 = (e_61653 + 1.0))) {
(void)({ const Value t136160 = P14_61645; ({ const Value t136161[] = {Value((12.6 + (e_61653 * 1.0))), Value((1.2 + (0.06 * std::sin(({ double t136162 = (num(get(K_61642, NM(105), SITE(91244))) * 2.0); (t136162 + e_61653); }))))), Value(0.8), Value(0.9), ({ Value t136163 = listed({listed({Value(226.0), Value(226.0), Value(220.0)}), listed({Value(120.0), Value(150.0), Value(180.0)}), listed({Value(200.0), Value(90.0), Value(80.0)})}); element(t136163, Jmod(e_61653, 3.0)); }), Value(false)}; invoke(t136160, NM(212), SITE(91245), t136161, uint32_t(6)); }); });
} }
(void)({ const Value t136164 = P14_61645; ({ const Value t136165[] = {listed({listed({listed({Value(12.0), Value(2.1)}), listed({Value(18.0), Value(2.1)})})}), get(P14_61645, NM(205), SITE(91246)), Value(0.8)}; invoke(t136164, NM(213), SITE(91247), t136165, uint32_t(3)); }); });
}
}
return undefined;
}
// dairy 63863
Value w9953(const Call& c) { Globals& G = *now_; (void)c;     Value K_61654 = c[0]; Value i_61655 = c[1]; Value T4_61656 = c[2]; 
Value P14_61657 = ({ const Value t136166[] = {K_61654, T4_61656, made(SHAPE(177), {Value((less(({ const Value t136167 = T4_61656; ({ const Value t136168[] = {Value(1.0)}; invoke(t136167, NM(108), SITE(91248), t136168, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1880, undefined, t136166, uint32_t(3)); });
{ double q2_61658 = 0.0;
for (; (q2_61658 < 2.0); (q2_61658 = (q2_61658 + 1.0))) {
{
double a2_61659 = ((-44.0) + (q2_61658 * 40.0));
(void)({ const Value t136170 = P14_61657; ({ const Value t136171[] = {Value(a2_61659), Value(0.0), Value(34.0), Value(1.2), listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t136170, NM(212), SITE(91249), t136171, uint32_t(5)); }); });
(void)({ const Value t136172 = P14_61657; ({ const Value t136173[] = {Value(a2_61659), Value(1.2), Value(34.0), Value(3.0), listed({Value(86.0), Value(80.0), Value(74.0)}), Value(false)}; invoke(t136172, NM(212), SITE(91250), t136173, uint32_t(6)); }); });
(void)({ const Value t136174 = P14_61657; ({ const Value t136175[] = {({ const Value t136176 = global(NM(136), SITE(91251)); ({ const Value t136177[] = {made(SHAPE(10), {Value(8.0)}), Value(function(w9954, "", 2, {Value(a2_61659)}, 2))}; invoke(t136176, NM(80), SITE(91252), t136177, uint32_t(2)); }); }), get(P14_61657, NM(205), SITE(91253)), Value(1.2)}; invoke(t136174, NM(213), SITE(91254), t136175, uint32_t(3)); }); });
(void)({ const Value t136178 = P14_61657; ({ const Value t136179[] = {listed({listed({Value((a2_61659 - 1.0)), Value(4.2)}), listed({Value((a2_61659 + 2.0)), Value(6.4)}), listed({Value((a2_61659 + 32.0)), Value(6.4)}), listed({Value((a2_61659 + 35.0)), Value(4.2)})}), ({ const Value t136180 = P14_61657; ({ const Value t136181[] = {listed({Value(188.0), Value(192.0), Value(190.0)})}; invoke(t136180, NM(217), SITE(91255), t136181, uint32_t(1)); }); })}; invoke(t136178, NM(211), SITE(91256), t136179, uint32_t(2)); }); });
if (less(get(get(K_61654, NM(154), SITE(91257)), NM(189), SITE(91258)), Value(0.02), 1)) {
{ double e_61662 = 0.0;
for (; (e_61662 < 6.0); (e_61662 = (e_61662 + 1.0))) {
(void)({ const Value t136183 = P14_61657; ({ const Value t136184[] = {Value(((a2_61659 + 3.0) + (e_61662 * 5.6))), Value(3.8), Value(2.0), listed({Value(240.0), Value(244.0), Value(232.0)}), Value(0.9), Value(0.7)}; invoke(t136183, NM(225), SITE(91259), t136184, uint32_t(6)); }); });
} }
}
}
} }
for (Walk t136185(listed({Value(34.0), Value(41.0)})); t136185.next();) { Value a2_61663 = t136185.now();
{
(void)({ const Value t136186 = P14_61657; ({ const Value t136187[] = {a2_61663, Value((-0.5)), Value(6.0), Value(17.0), listed({Value(58.0), Value(84.0), Value(122.0)})}; invoke(t136186, NM(223), SITE(91260), t136187, uint32_t(5)); }); });
(void)({ const Value t136188 = P14_61657; ({ const Value t136189[] = {({ const Value t136190 = global(NM(136), SITE(91261)); ({ const Value t136191[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w9955, "", 2, {a2_61663}, 2))}; invoke(t136190, NM(80), SITE(91262), t136191, uint32_t(2)); }); }), listed({Value(78.0), Value(106.0), Value(146.0)})}; invoke(t136188, NM(211), SITE(91263), t136189, uint32_t(2)); }); });
}
}
(void)({ const Value t136192 = K_61654; ({ const Value t136193[] = {({ Obj* t136194 = object(4); copyInto(t136194, i_61655); t136194->put(NM(64), Value((num(get(i_61655, NM(64), SITE(91264))) - 16.0))); t136194->put(NM(92), get(i_61655, NM(86), SITE(91265))); t136194->put(NM(108), get(T4_61656, NM(108), SITE(91266))); Value{t136194}; }), TX(6270), made(SHAPE(1192), {Value(10.0), Value(30.0), listed({listed({TX(7512), TX(7513)}), listed({TX(7513), TX(7512)})})})}; invoke(t136192, NM(1430), SITE(91267), t136193, uint32_t(3)); }); });
(void)({ const Value t136195 = P14_61657; ({ const Value t136196[] = {listed({listed({listed({Value((-46.0)), Value(1.3)}), listed({Value(30.0), Value(1.3)})}), listed({listed({Value((-46.0)), Value(0.7)}), listed({Value(30.0), Value(0.7)})})}), listed({Value(170.0), Value(172.0), Value(170.0)}), Value(0.9)}; invoke(t136195, NM(213), SITE(91268), t136196, uint32_t(3)); }); });
return undefined;
}
// walkers 64034
Value w9982(const Call& c) { Globals& G = *now_; (void)c;     Value K_61809 = c[0]; Value q2_61810 = c[1]; Value n3_61811 = c[2]; Value wide4_61812 = c[3]; Value t136462 = c[4]; if (t136462.undef()) t136462 = Value(object()); Value o_61813 = t136462; 
{ Box* e_61814 = box(Value(0.0));
for (bool t136463 = false;; t136463 = true) { if (t136463) { e_61814 = box(e_61814->v); (e_61814->v = Value((num(e_61814->v) + 1.0)));
 } if (!less(e_61814->v, n3_61811, 0)) break;
(void)({ const Value t136464 = K_61809; ({ const Value t136465[] = {({ Obj* t136466 = object(3); copyInto(t136466, q2_61810); t136466->put(NM(64), ({ Value t136468 = get(q2_61810, NM(64), SITE(91474)); add(t136468, Value((({ Value t136467 = e_61814->v; (num(t136467) - ((num(n3_61811) - 1.0) / 2.0)); }) * num(wide4_61812)))); })); t136466->put(NM(108), Value(function(w9983, "r", 1, {q2_61810, Value(reinterpret_cast<uint64_t>(e_61814), 0)}, 2))); Value{t136466}; }), Value((6.0 + (9.0 * num(({ const Value t136469[] = {get(q2_61810, NM(92), SITE(91475)), e_61814->v, Value(3.0)}; call(G.hash_29, undefined, t136469, uint32_t(3)); }))))), Value((0.8 + (0.5 * num(({ const Value t136470[] = {get(q2_61810, NM(92), SITE(91476)), e_61814->v, Value(4.0)}; call(G.hash_29, undefined, t136470, uint32_t(3)); }))))), ({ Obj* t136471 = object(2); copyInto(t136471, ({ const Value t136472 = K_61809; ({ const Value t136473[] = {({ double t136474 = (num(get(q2_61810, NM(92), SITE(91477))) * 5.0); add(Value(t136474), e_61814->v); })}; invoke(t136472, NM(330), SITE(91478), t136473, uint32_t(1)); }); })); copyInto(t136471, o_61813); Value{t136471}; }), (truthy(({ const bool t136475 = equal(e_61814->v, Value(0.0)); !t136475 ? Value(t136475) : get(o_61813, NM(2028), SITE(91479)); })) ? TX(503) : Value(0.0)), (less(({ const Value t136479[] = {get(q2_61810, NM(92), SITE(91482)), e_61814->v, Value(5.0)}; call(G.hash_29, undefined, t136479, uint32_t(3)); }), Value(0.5), 0) ? ({ const Value t136476 = K_61809; ({ const Value t136477[] = {add(({ double t136478 = (num(get(q2_61810, NM(92), SITE(91480))) * 5.0); add(Value(t136478), e_61814->v); }), Value(30.0))}; invoke(t136476, NM(330), SITE(91481), t136477, uint32_t(1)); }); }) : Value(0.0))}; invoke(t136464, NM(1457), SITE(91483), t136465, uint32_t(6)); }); });
} }
return undefined;
}
// bison 64952
Value w10084(const Call& c) { Globals& G = *now_; (void)c;     Value K_62360 = c[0]; Value q2_62361 = c[1]; Value T4_62362 = c[2]; 
(void)({ const Value t137830[] = {K_62360, q2_62361, TX(466), Value((5.0 + double(i32((num(({ const Value t137831 = T4_62362; ({ const Value t137832[] = {Value(1.0)}; invoke(t137831, NM(108), SITE(92324), t137832, uint32_t(1)); }); })) * 5.0)) | i32(0.0)))), Value(24.0), made(SHAPE(1645), {listed({TX(7597), TX(7598)}), TX(7599)})}; call(G.flock_1916, undefined, t137830, uint32_t(6)); });
return undefined;
}
// many2 66481
Value w10195(const Call& c) { (void)c;     Value l_62994 = c[0]; Value wood4_62995 = c[1]; 
return ({ const Value t139473 = global(NM(2), SITE(93344)); ({ const Value t139474[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(1652), {l_62994, wood4_62995})}; invoke(t139473, NM(406), SITE(93345), t139474, uint32_t(2)); }); });
}
// mango 66693
Value w10238(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t139757[] = {Value(5.0), Value(function(w10239, "", 1, {}, 2))}; call(G.set5_1955, undefined, t139757, uint32_t(2)); });
}
// handcart 67403
Value w10355(const Call& c) { Globals& G = *now_; (void)c;     Value K_63703 = c[0]; Value q2_63704 = c[1]; Value T4_63705 = c[2]; 
const Value t140808 = listOf(({ const Value t140807[] = {K_63703, q2_63704, T4_63705, Value(26.0), Value(1.0)}; call(G.walkOf_2007, undefined, t140807, uint32_t(5)); })); Value X_63706 = element(t140808, 0.0); Value dir_63707 = element(t140808, 1.0); Value walk4_63708 = element(t140808, 2.0); Value P14_63709 = ({ const Value t140809[] = {K_63703, add(X_63706, Value((num(dir_63707) * 1.3))), get(q2_63704, NM(88), SITE(94029)), get(T4_63705, NM(205), SITE(94030)), dir_63707}; call(G.spot_1993, undefined, t140809, uint32_t(5)); }); Value wood4_63710 = ({ const Value t140810 = T4_63705; ({ const Value t140811[] = {listed({Value(140.0), Value(106.0), Value(78.0)})}; invoke(t140810, NM(143), SITE(94031), t140811, uint32_t(1)); }); });
(void)({ const Value t140812 = K_63703; ({ const Value t140813[] = {X_63706, get(q2_63704, NM(88), SITE(94032)), ({ Obj* t140814 = object(4); copyInto(t140814, ({ const Value t140815 = K_63703; ({ const Value t140816[] = {get(q2_63704, NM(92), SITE(94033))}; invoke(t140815, NM(330), SITE(94034), t140816, uint32_t(1)); }); })); t140814->put(NM(95), TX(52)); t140814->put(NM(93), walk4_63708); t140814->put(NM(96), dir_63707); Value{t140814}; })}; invoke(t140812, NM(107), SITE(94035), t140813, uint32_t(3)); }); });
(void)({ const Value t140817 = P14_63709; ({ const Value t140818[] = {listed({listed({listed({Value((-1.1)), Value(1.0)}), listed({Value((-0.6)), Value(0.7)}), listed({Value(1.1), Value(0.7)})})}), wood4_63710, Value(Jmax(1.6, (0.08 * num(get(P14_63709, NM(200), SITE(94036))))))}; invoke(t140817, NM(213), SITE(94037), t140818, uint32_t(3)); }); });
(void)({ const Value t140819 = P14_63709; ({ const Value t140820[] = {listed({listed({Value((-0.7)), Value(0.7)}), listed({Value((-0.8)), Value(1.1)}), listed({Value(1.2), Value(1.1)}), listed({Value(1.1), Value(0.7)})}), wood4_63710}; invoke(t140819, NM(211), SITE(94038), t140820, uint32_t(2)); }); });
(void)({ const Value t140821[] = {T4_63705, P14_63709, Value((-0.7)), Value(1.1), Value(1.8), Value(5.0), Value(0.08)}; call(G.piles_2012, undefined, t140821, uint32_t(7)); });
(void)({ const Value t140822 = P14_63709; ({ const Value t140823[] = {Value(0.4), Value(0.38), Value(0.38), ({ const Value t140824 = T4_63705; ({ const Value t140825[] = {listed({Value(50.0), Value(48.0), Value(48.0)})}; invoke(t140824, NM(143), SITE(94039), t140825, uint32_t(1)); }); }), Value(true)}; invoke(t140822, NM(215), SITE(94040), t140823, uint32_t(5)); }); });
(void)({ const Value t140826 = P14_63709; ({ const Value t140827[] = {Value(0.4), Value(0.38), Value(0.16), ({ const Value t140828 = T4_63705; ({ const Value t140829[] = {listed({Value(170.0), Value(162.0), Value(150.0)})}; invoke(t140828, NM(143), SITE(94041), t140829, uint32_t(1)); }); })}; invoke(t140826, NM(215), SITE(94042), t140827, uint32_t(4)); }); });
return undefined;
}
// function 68872
Value w10483(const Call& c) { (void)c;   const Value K_64413 = c.fn->held_()[0]; const Value X_64432 = c.fn->held_()[1]; const Value z_64433 = c.fn->held_()[2]; const Value o_64434 = c.fn->held_()[3];   
return ({ const Value t143100 = K_64413; ({ const Value t143101[] = {X_64432, z_64433, o_64434}; invoke(t143100, NM(107), SITE(95588), t143101, uint32_t(3)); }); });
}
// function 69138
Value w10524(const Call& c) { (void)c;   const Value K_64541 = c.fn->held_()[0]; const Value S37_64537 = c.fn->held_()[1];   
return ({ const Value t143374 = K_64541; ({ const Value t143375[] = {add(get(S37_64537, NM(90), SITE(95731)), Value(0.7)), Value((num(get(S37_64537, NM(88), SITE(95732))) - 0.5)), ({ Obj* t143376 = object(6); copyInto(t143376, ({ const Value t143377 = K_64541; ({ const Value t143378[] = {Value(double(i32(num(get(S37_64537, NM(92), SITE(95733)))) & i32(1023.0)))}; invoke(t143377, NM(330), SITE(95734), t143378, uint32_t(1)); }); })); t143376->put(NM(95), TX(857)); t143376->put(NM(517), TX(919)); t143376->put(NM(96), Value((-1.0))); t143376->put(NM(125), Value(2.0)); t143376->put(NM(126), TX(1962)); Value{t143376}; })}; invoke(t143374, NM(107), SITE(95735), t143375, uint32_t(3)); }); });
}
// function 69165
Value w10529(const Call& c) { (void)c;   const Value K_64565 = c.fn->held_()[0]; const Value S37_64562 = c.fn->held_()[1]; const Value P14_64563 = c.fn->held_()[2]; const Value mat5_64564 = c.fn->held_()[3];   
(void)({ const Value t143425 = K_64565; ({ const Value t143426[] = {made(SHAPE(1708), {Value((num(get(S37_64562, NM(90), SITE(95768))) - 0.2)), get(S37_64562, NM(88), SITE(95769)), Value(double(i32(num(get(S37_64562, NM(92), SITE(95770)))) & i32(4095.0))), get(S37_64562, NM(108), SITE(95771))}), TX(687), made(SHAPE(1212), {Value(4.0), Value(4.4)})}; invoke(t143425, NM(1430), SITE(95772), t143426, uint32_t(3)); }); });
(void)f2597(S37_64562, (-1.5), 0.0, 1.1, 0.3, listed({Value(112.0), Value(148.0), Value(72.0)}), 5.0, MISSING);
(void)({ const Value t143427 = P14_64563; ({ const Value t143428[] = {listed({listed({Value(1.5), Value(0.0)}), listed({Value(1.4), Value(0.24)}), listed({Value(2.7), Value(0.24)}), listed({Value(2.6), Value(0.0)})}), ({ const Value t143429[] = {listed({Value(120.0), Value(132.0), Value(138.0)})}; call(mat5_64564, undefined, t143429, uint32_t(1)); })}; invoke(t143427, NM(211), SITE(95773), t143428, uint32_t(2)); }); });
(void)({ const Value t143430 = P14_64563; ({ const Value t143431[] = {Value(1.5), Value(0.2), Value(1.1), Value(0.04), ({ const Value t143432 = K_64565; ({ const Value t143433[] = {({ const Value t143434 = K_64565; ({ const Value t143435[] = {get(get(K_64565, NM(154), SITE(95774)), NM(246), SITE(95775)), get(get(K_64565, NM(154), SITE(95776)), NM(38), SITE(95777)), Value(0.4)}; invoke(t143434, NM(199), SITE(95778), t143435, uint32_t(3)); }); })}; invoke(t143432, NM(198), SITE(95779), t143433, uint32_t(1)); }); }), Value(false)}; invoke(t143430, NM(212), SITE(95780), t143431, uint32_t(6)); }); });
(void)({ const Value t143436 = K_64565; ({ const Value t143437[] = {add(get(S37_64562, NM(90), SITE(95781)), Value(3.0)), Value((num(get(S37_64562, NM(88), SITE(95782))) - 0.4)), ({ Obj* t143438 = object(5); copyInto(t143438, ({ const Value t143439 = K_64565; ({ const Value t143440[] = {Value(double(i32(num(get(S37_64562, NM(92), SITE(95783)))) & i32(1023.0)))}; invoke(t143439, NM(330), SITE(95784), t143440, uint32_t(1)); }); })); t143438->put(NM(10), TX(925)); t143438->put(NM(96), Value((-1.0))); t143438->put(NM(125), Value(2.0)); t143438->put(NM(126), TX(1962)); Value{t143438}; })}; invoke(t143436, NM(107), SITE(95785), t143437, uint32_t(3)); }); });
return undefined;
}
// function 70495
Value w10632(const Call& c) { (void)c;   const Value G15_64987 = c.fn->held_()[0];  Value g_64992 = c[0]; 
return Value(!equal(g_64992, get(G15_64987, NM(195), SITE(96341))));
}
// glasshouses 73193
Value w10799(const Call& c) { Globals& G = *now_; (void)c;     Value K_66387 = c[0]; Value i_66388 = c[1]; Value T4_66389 = c[2]; 
const Value t148625 = T4_66389; needObject(t148625); Value r_66390 = get(t148625, NM(108), SITE(99027)); const Value t148626 = K_66387; needObject(t148626); Value L3_66391 = get(t148626, NM(154), SITE(99028)); Value c2_66392 = get(t148626, NM(110), SITE(99029)); Value P14_66393 = ({ const Value t148627[] = {K_66387, T4_66389}; call(G.P0_2149, undefined, t148627, uint32_t(2)); }); double n3_66394 = 9.0;
{ double y_66395 = 2.0;
for (; (y_66395 >= 0.0); (y_66395 = (y_66395 - 1.0))) {
{
double b_66396 = (y_66395 * 3.4);
{ double e_66397 = 0.0;
for (; (e_66397 < n3_66394); (e_66397 = (e_66397 + 1.0))) {
{
double a2_66398 = ({ double t148630 = ((e_66397 - (n3_66394 / 2.0)) * 8.4); (t148630 + (y_66395 * 2.0)); }); Value k_66399 = ({ const Value t148631[] = {get(i_66388, NM(86), SITE(99030)), Value(y_66395), Value(e_66397)}; call(G.hash_29, undefined, t148631, uint32_t(3)); }); Value q2_66400 = (less(k_66399, Value(0.4), 0) ? listed({Value(255.0), Value(176.0), Value(206.0)}) : (less(k_66399, Value(0.7), 0) ? listed({Value(255.0), Value(226.0), Value(176.0)}) : listed({Value(236.0), Value(240.0), Value(255.0)})));
(void)({ const Value t148632 = P14_66393; ({ const Value t148633[] = {listed({listed({Value(a2_66398), Value(b_66396)}), listed({Value(a2_66398), Value((b_66396 + 2.4))}), listed({Value((a2_66398 + 0.4)), Value((b_66396 + 4.4)), Value((a2_66398 + 4.0)), Value((b_66396 + 4.5))}), listed({Value((a2_66398 + 7.6)), Value((b_66396 + 4.4)), Value((a2_66398 + 8.0)), Value((b_66396 + 2.4))}), listed({Value((a2_66398 + 8.0)), Value(b_66396)})}), ({ const Value t148634 = K_66387; ({ const Value t148635[] = {({ const Value t148636 = K_66387; ({ const Value t148637[] = {({ const Value t148638 = K_66387; ({ const Value t148639[] = {({ const Value t148640 = L3_66391; ({ const Value t148641[] = {listed({Value(196.0), Value(206.0), Value(200.0)})}; invoke(t148640, NM(237), SITE(99031), t148641, uint32_t(1)); }); }), get(L3_66391, NM(246), SITE(99032)), Value(0.25)}; invoke(t148638, NM(199), SITE(99033), t148639, uint32_t(3)); }); }), q2_66400, Value(({ double t148644 = (0.75 * num(get(L3_66391, NM(189), SITE(99034)))); (t148644 * num(({ const Value t148642 = L3_66391; ({ const Value t148643[] = {k_66399, Value(0.4)}; invoke(t148642, NM(239), SITE(99035), t148643, uint32_t(2)); }); }))); }))}; invoke(t148636, NM(199), SITE(99036), t148637, uint32_t(3)); }); })}; invoke(t148634, NM(198), SITE(99037), t148635, uint32_t(1)); }); })}; invoke(t148632, NM(461), SITE(99038), t148633, uint32_t(2)); }); });
if (less(get(T4_66389, NM(200), SITE(99039)), Value(1.8), 1)) {
(void)({ const Value t148645 = P14_66393; ({ const Value t148646[] = {listed({listed({listed({Value((a2_66398 + 2.6)), Value(b_66396)}), listed({Value((a2_66398 + 2.6)), Value((b_66396 + 4.3))})}), listed({listed({Value((a2_66398 + 5.4)), Value(b_66396)}), listed({Value((a2_66398 + 5.4)), Value((b_66396 + 4.3))})}), listed({listed({Value(a2_66398), Value((b_66396 + 2.4))}), listed({Value((a2_66398 + 8.0)), Value((b_66396 + 2.4))})})}), ({ const Value t148647 = K_66387; ({ const Value t148648[] = {get(K_66387, NM(204), SITE(99040)), Value(0.3)}; invoke(t148647, NM(198), SITE(99041), t148648, uint32_t(2)); }); }), Value(0.7)}; invoke(t148645, NM(213), SITE(99042), t148646, uint32_t(3)); }); });
}
(void)({ const Value t148649 = P14_66393; ({ const Value t148650[] = {Value((a2_66398 + 0.5)), Value((b_66396 + 0.1)), Value(7.0), Value(0.9), ({ const Value t148651 = T4_66389; ({ const Value t148652[] = {({ Value t148655 = listed({listed({Value(206.0), Value(92.0), Value(120.0)}), listed({Value(226.0), Value(188.0), Value(90.0)}), listed({Value(214.0), Value(214.0), Value(204.0)}), listed({Value(160.0), Value(96.0), Value(160.0)})}); element(t148655, Jmod(num(({ double t148654 = ({ double t148653 = e_66397; (t148653 + y_66395); }); add(Value(t148654), get(i_66388, NM(86), SITE(99043))); })), 4.0)); })}; invoke(t148651, NM(206), SITE(99044), t148652, uint32_t(1)); }); }), Value(false)}; invoke(t148649, NM(212), SITE(99045), t148650, uint32_t(6)); }); });
}
} }
}
} }
if (less(get(L3_66391, NM(189), SITE(99046)), Value(0.01), 1)) {
(void)({ const Value t148656[] = {K_66387, ({ const Value t148657 = P14_66393; ({ const Value t148658[] = {Value(0.0)}; invoke(t148657, NM(90), SITE(99047), t148658, uint32_t(1)); }); }), ({ const Value t148659 = P14_66393; ({ const Value t148660[] = {Value(6.0)}; invoke(t148659, NM(207), SITE(99048), t148660, uint32_t(1)); }); }), Value((40.0 * num(get(T4_66389, NM(200), SITE(99049))))), listed({Value(255.0), Value(196.0), Value(206.0)}), Value((0.34 * num(get(L3_66391, NM(189), SITE(99050)))))}; call(G.glow2_2080, undefined, t148656, uint32_t(6)); });
}
(void)({ r_66390; undefined; });
(void)({ c2_66392; undefined; });
return undefined;
}
// function 73940
Value w10860(const Call& c) { Globals& G = *now_; (void)c;   const Value K_66917 = c.fn->held_()[0]; const Value P14_66918 = c.fn->held_()[1];  const Value t150130 = listOf(c[0]); Value x_66921 = element(t150130, 0.0); Value y_66922 = element(t150130, 1.0); 
return listed({Value(({ double t150132 = (num(x_66921) * (-num(({ const Value t150131[] = {K_66917}; call(G.sunSide2_2083, undefined, t150131, uint32_t(1)); })))); (t150132 * num(get(P14_66918, NM(96), SITE(100001)))); })), y_66922});
}
// flats 73985
Value w10874(const Call& c) { Globals& G = *now_; (void)c;     Value X_66987 = c[0]; Value z_66988 = c[1]; Value base9_66989 = c[2]; Value k_66990 = c[3]; Value sd_66991 = c[4]; 
Value n3_66992 = ({ const Value t150217[] = {sd_66991, k_66990, X_66987, z_66988}; call(G.roll_2194, undefined, t150217, uint32_t(4)); }); double off3_66993 = Jmax(0.0, (num(z_66988) - 45.0));
return ({ Value t150222 = add(base9_66989, Value(((num(({ const Value t150218[] = {Value(off3_66993), Value(10.0), Value(200.0)}; call(G.ease_28, undefined, t150218, uint32_t(3)); })) * 1.1) * num(n3_66992)))); add(t150222, Value((less(z_66988, Value(5000.0), 1) ? ({ double t150221 = (less(z_66988, Value(20000.0), 1) ? 190.0 : 80.0); (t150221 * num(({ const Value t150219[] = {({ const Value t150220[] = {sd_66991, add(k_66990, Value(160.0)), Value((num(X_66987) / 16000.0))}; call(G.noise_30, undefined, t150220, uint32_t(3)); }), Value((-0.1)), Value(0.1)}; call(G.ease_28, undefined, t150219, uint32_t(3)); }))); }) : 0.0))); });
}
// berg 73989
Value w10875(const Call& c) { Globals& G = *now_; (void)c;     Value X_66994 = c[0]; Value z_66995 = c[1]; Value base9_66996 = c[2]; Value k_66997 = c[3]; Value sd_66998 = c[4]; 
Value n3_66999 = ({ const Value t150223[] = {sd_66998, k_66997, X_66994, z_66995}; call(G.roll_2194, undefined, t150223, uint32_t(4)); }); double off3_67000 = Jmax(0.0, (num(z_66995) - 45.0)); Value a2_67001 = ({ const Value t150224[] = {sd_66998, k_66997, Value((num(X_66994) / ((num(z_66995) * 0.3) + 420.0)))}; call(G.ridge4_2195, undefined, t150224, uint32_t(3)); }); Value low9_67002 = ({ Value t150226 = add(base9_66996, Value(((num(({ const Value t150225[] = {Value(off3_67000), Value(10.0), Value(260.0)}; call(G.ease_28, undefined, t150225, uint32_t(3)); })) * 9.0) * num(n3_66999)))); add(t150226, Value(((Jmin(off3_67000, 2600.0) * 0.06) * num(add(Value((0.4 + (1.3 * num(a2_67001)))), n3_66999))))); });
if (less(z_66995, Value(2600.0), 0)) {
return low9_67002;
}
Value cut3_67003 = ({ const Value t150227[] = {sd_66998, add(k_66997, Value(300.0)), Value((num(X_66994) / ((num(z_66995) * 0.07) + 260.0)))}; call(G.noise_30, undefined, t150227, uint32_t(3)); }); double top2_67004 = (less(z_66995, Value(20000.0), 1) ? 1500.0 : 1250.0);
return add(low9_67002, ({ const Value t150228[] = {Value((150.0 * num(a2_67001))), Value((top2_67004 * ({ double t150233 = ({ double t150231 = (0.8 + (0.16 * num(({ const Value t150229[] = {cut3_67003, Value((-0.2)), Value(0.1)}; call(G.ease_28, undefined, t150229, uint32_t(3)); })))); (t150231 + (0.12 * num(({ const Value t150230[] = {cut3_67003, Value(0.24), Value(0.38)}; call(G.ease_28, undefined, t150230, uint32_t(3)); })))); }); (t150233 - (0.3 * num(({ const Value t150232[] = {Value((-num(cut3_67003))), Value(0.28), Value(0.5)}; call(G.ease_28, undefined, t150232, uint32_t(3)); })))); }))), ({ const Value t150234[] = {Value(std::log(num(z_66995))), Value(std::log(2600.0)), Value(std::log(6200.0))}; call(G.ease_28, undefined, t150234, uint32_t(3)); })}; call(G.mix_26, undefined, t150228, uint32_t(3)); }));
}
// function 75400
Value w11002(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_67843 = c.fn->held_()[0]; const Value b_67844 = c.fn->held_()[1]; const Value most_67845 = c.fn->held_()[2];  Value d_67846 = c[0]; 
return ({ const Value t152568[] = {a2_67843, b_67844, Value((num(({ const Value t152569[] = {d_67846}; call(G.capeGreen_2241, undefined, t152569, uint32_t(1)); })) * num(most_67845)))}; call(G.rgb3_2222, undefined, t152568, uint32_t(3)); });
}
// species 75575
Value w11011(const Call& c) { (void)c;     Value r_67858 = c[0]; 
return (less(r_67858, Value(0.22), 0) ? listed({TX(1957), Value(5.0), Value(11.0)}) : (less(r_67858, Value(0.4), 0) ? listed({TX(2022), Value(2.0), Value(4.6)}) : (less(r_67858, Value(0.92), 0) ? listed({TX(1725), Value(0.5), Value(1.2)}) : listed({TX(1793), Value(0.7), Value(1.6)}))));
}
// species 75669
Value w11014(const Call& c) { (void)c;     Value r_67861 = c[0]; 
return (less(r_67861, Value(0.2), 0) ? listed({TX(7732), Value(7.0), Value(14.0)}) : (less(r_67861, Value(0.36), 0) ? listed({TX(7851), Value(7.0), Value(13.0)}) : (less(r_67861, Value(0.58), 0) ? listed({TX(7847), Value(7.0), Value(13.0)}) : (less(r_67861, Value(0.72), 0) ? listed({TX(7712), Value(8.0), Value(15.0)}) : (less(r_67861, Value(0.9), 0) ? listed({TX(7852), Value(1.8), Value(3.6)}) : listed({TX(7848), Value(2.0), Value(4.0)}))))));
}
// snowline 76525
Value w11041(const Call& c) { Globals& G = *now_; (void)c;     Value d_67890 = c[0]; 
return Value(((less(d_67890, Value(150.0), 1) && less(d_67890, Value(262.0), 0)) ? (3050.0 - (500.0 * num(({ const Value t152588[] = {Value(std::fabs((num(d_67890) - 206.0))), Value(56.0), Value(20.0)}; call(G.ease_28, undefined, t152588, uint32_t(3)); })))) : 9000.0));
}
// deep2 77163
Value w11129(const Call& c) { (void)c;     Value d_68203 = c[0]; Value z_68204 = c[1]; 
return Value(((-num(d_68203)) - (Jmin(num(z_68204), 6000.0) * 0.07)));
}
// function 78890
Value w11234(const Call& c) { (void)c;     Value __68715 = c[0]; Value e_68716 = c[1]; 
return listed({add(Value((-9.5)), e_68716), Value(3.35)});
}
// function 79082
Value w11251(const Call& c) { (void)c;     Value __68836 = c[0]; Value e_68837 = c[1]; 
return listed({Value(((-22.0) + (num(e_68837) * 1.32))), Value(6.1)});
}
// bigorange 79121
Value w11255(const Call& c) { Globals& G = *now_; (void)c;     Value K_68863 = c[0]; Value i_68864 = c[1]; Value T4_68865 = c[2]; 
Value P14_68866 = ({ const Value t155163[] = {K_68863, i_68864, T4_68865}; call(G.begin_2316, undefined, t155163, uint32_t(3)); }); Value mat5_68867 = ({ const Value t155164[] = {K_68863}; call(G.near6_2076, undefined, t155164, uint32_t(1)); }); const Value t155165 = K_68863; needObject(t155165); Value c2_68868 = get(t155165, NM(110), SITE(102861)); Value L3_68869 = get(t155165, NM(154), SITE(102862)); Value q2_68870 = ({ const Value t155166[] = {listed({Value(228.0), Value(138.0), Value(58.0)})}; call(mat5_68867, undefined, t155166, uint32_t(1)); });
(void)({ const Value t155167 = P14_68866; ({ const Value t155168[] = {Value((-17.0)), Value(0.0), Value(14.0), Value(3.4), ({ const Value t155169[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_68867, undefined, t155169, uint32_t(1)); })}; invoke(t155167, NM(212), SITE(102863), t155168, uint32_t(5)); }); });
(void)({ const Value t155170 = P14_68866; ({ const Value t155171[] = {listed({listed({Value((-18.0)), Value(3.3)}), listed({Value((-18.0)), Value(4.3)}), listed({Value((-2.0)), Value(4.3)}), listed({Value((-2.0)), Value(3.3)})}), ({ const Value t155172[] = {listed({Value(108.0), Value(129.0), Value(84.0)})}; call(mat5_68867, undefined, t155172, uint32_t(1)); })}; invoke(t155170, NM(211), SITE(102864), t155171, uint32_t(2)); }); });
(void)({ const Value t155173 = P14_68866; ({ const Value t155174[] = {Value((-16.0)), Value(0.9), Value(11.8), Value(1.8), ({ const Value t155175 = K_68863; ({ const Value t155176[] = {({ const Value t155177 = K_68863; ({ const Value t155178[] = {({ const Value t155179 = L3_68869; ({ const Value t155180[] = {listed({Value(86.0), Value(74.0), Value(62.0)})}; invoke(t155179, NM(237), SITE(102865), t155180, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.85 * num(get(L3_68869, NM(189), SITE(102866)))))}; invoke(t155177, NM(199), SITE(102867), t155178, uint32_t(3)); }); })}; invoke(t155175, NM(198), SITE(102868), t155176, uint32_t(1)); }); })}; invoke(t155173, NM(212), SITE(102869), t155174, uint32_t(5)); }); });
{ double e_68871 = 0.0;
for (; (e_68871 < 9.0); (e_68871 = (e_68871 + 1.0))) {
{ double v_68872 = 0.0;
for (; (v_68872 < 2.0); (v_68872 = (v_68872 + 1.0))) {
(void)({ const Value t155183 = P14_68866; ({ const Value t155184[] = {Value(((-15.4) + (e_68871 * 1.3))), Value((1.15 + (v_68872 * 0.5))), Value(0.24), ({ const Value t155185[] = {listed({Value(232.0), Value(146.0), Value(60.0)})}; call(mat5_68867, undefined, t155185, uint32_t(1)); }), Value(false)}; invoke(t155183, NM(215), SITE(102870), t155184, uint32_t(5)); }); });
} }
} }
(void)({ const Value t155186 = P14_68866; ({ const Value t155187[] = {TX(7975), Value((-10.0)), Value(3.5), Value(0.64), ({ const Value t155188 = K_68863; ({ const Value t155189[] = {G.WHITE15_2305, Value(0.96)}; invoke(t155188, NM(198), SITE(102871), t155189, uint32_t(2)); }); })}; invoke(t155186, NM(60), SITE(102872), t155187, uint32_t(5)); }); });
(void)({ const Value t155190 = c2_68868; invoke(t155190, NM(141), SITE(102873), nullptr, uint32_t(0)); });
(void)({ const Value t155191 = c2_68868; ({ const Value t155192[] = {({ const Value t155193 = P14_68866; ({ const Value t155194[] = {Value(5.0)}; invoke(t155193, NM(90), SITE(102874), t155194, uint32_t(1)); }); }), ({ const Value t155195 = P14_68866; ({ const Value t155196[] = {Value(5.6)}; invoke(t155195, NM(207), SITE(102875), t155196, uint32_t(1)); }); }), Value((6.2 * num(get(P14_68866, NM(200), SITE(102876))))), Value(0.0), Value(G.TAU41_2304)}; invoke(t155191, NM(158), SITE(102877), t155192, uint32_t(5)); }); });
(void)({ const Value t155197 = c2_68868; invoke(t155197, NM(54), SITE(102878), nullptr, uint32_t(0)); });
(void)({ const Value t155198 = c2_68868; invoke(t155198, NM(262), SITE(102879), nullptr, uint32_t(0)); });
(void)({ const Value t155199 = q2_68870; set(c2_68868, NM(49), t155199, SITE(102880)); t155199; });
(void)({ const Value t155200 = c2_68868; invoke(t155200, NM(143), SITE(102881), nullptr, uint32_t(0)); });
(void)({ const Value t155201 = P14_68866; ({ const Value t155202[] = {Value(3.2), Value(7.6), Value(4.0), ({ const Value t155203 = K_68863; ({ const Value t155204[] = {({ const Value t155205 = K_68863; ({ const Value t155206[] = {({ const Value t155207 = L3_68869; ({ const Value t155208[] = {listed({Value(242.0), Value(168.0), Value(84.0)})}; invoke(t155207, NM(237), SITE(102882), t155208, uint32_t(1)); }); }), get(L3_68869, NM(63), SITE(102883)), Value(0.05)}; invoke(t155205, NM(199), SITE(102884), t155206, uint32_t(3)); }); }), Value(0.55)}; invoke(t155203, NM(198), SITE(102885), t155204, uint32_t(2)); }); })}; invoke(t155201, NM(215), SITE(102886), t155202, uint32_t(4)); }); });
(void)({ const Value t155209 = P14_68866; ({ const Value t155210[] = {Value((-2.0)), Value((-1.0)), Value(14.0), Value(1.0), ({ const Value t155211[] = {listed({Value(120.0), Value(129.0), Value(86.0)})}; call(mat5_68867, undefined, t155211, uint32_t(1)); })}; invoke(t155209, NM(212), SITE(102887), t155210, uint32_t(5)); }); });
(void)({ const Value t155212 = c2_68868; invoke(t155212, NM(61), SITE(102888), nullptr, uint32_t(0)); });
(void)({ const Value t155213 = c2_68868; invoke(t155213, NM(141), SITE(102889), nullptr, uint32_t(0)); });
(void)({ const Value t155214 = c2_68868; ({ const Value t155215[] = {({ const Value t155216 = P14_68866; ({ const Value t155217[] = {Value(5.0)}; invoke(t155216, NM(90), SITE(102890), t155217, uint32_t(1)); }); }), ({ const Value t155218 = P14_68866; ({ const Value t155219[] = {Value(5.6)}; invoke(t155218, NM(207), SITE(102891), t155219, uint32_t(1)); }); }), Value((6.2 * num(get(P14_68866, NM(200), SITE(102892))))), Value(0.92), Value(((G.TAU41_2304 / 2.0) - 0.92)), Value(true)}; invoke(t155214, NM(158), SITE(102893), t155215, uint32_t(6)); }); });
(void)({ const Value t155220 = c2_68868; invoke(t155220, NM(145), SITE(102894), nullptr, uint32_t(0)); });
if (less(get(P14_68866, NM(200), SITE(102895)), Value(3.0), 1)) {
{ double e_68873 = 0.0;
for (; (e_68873 < 26.0); (e_68873 = (e_68873 + 1.0))) {
(void)({ const Value t155222 = P14_68866; ({ const Value t155223[] = {Value((5.0 + ({ double t155225 = (5.4 * std::sqrt(num(({ const Value t155224[] = {Value(e_68873), Value(1.0)}; call(G.hash_29, undefined, t155224, uint32_t(2)); })))); (t155225 * std::cos((e_68873 * 2.4))); }))), Value((6.0 + ({ double t155227 = (5.0 * std::sqrt(num(({ const Value t155226[] = {Value(e_68873), Value(1.0)}; call(G.hash_29, undefined, t155226, uint32_t(2)); })))); (t155227 * std::sin((e_68873 * 2.4))); }))), Value(0.09), ({ const Value t155228[] = {listed({Value(196.0), Value(108.0), Value(44.0)})}; call(mat5_68867, undefined, t155228, uint32_t(1)); }), Value(false)}; invoke(t155222, NM(215), SITE(102896), t155223, uint32_t(5)); }); });
} }
}
(void)({ const Value t155229 = P14_68866; ({ const Value t155230[] = {listed({listed({Value(5.0), Value(11.6)}), listed({Value(7.4), Value(13.8)}), listed({Value(10.4), Value(13.4)}), listed({Value(8.6), Value(11.8)})}), ({ const Value t155231[] = {listed({Value(107.0), Value(129.0), Value(80.0)})}; call(mat5_68867, undefined, t155231, uint32_t(1)); })}; invoke(t155229, NM(211), SITE(102897), t155230, uint32_t(2)); }); });
(void)({ const Value t155232 = P14_68866; ({ const Value t155233[] = {Value(2.6), Value(1.2), Value(4.8), Value(2.1), ({ const Value t155234 = K_68863; ({ const Value t155235[] = {({ const Value t155236 = K_68863; ({ const Value t155237[] = {({ const Value t155238 = L3_68869; ({ const Value t155239[] = {listed({Value(64.0), Value(56.0), Value(50.0)})}; invoke(t155238, NM(237), SITE(102898), t155239, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.9 * num(get(L3_68869, NM(189), SITE(102899)))))}; invoke(t155236, NM(199), SITE(102900), t155237, uint32_t(3)); }); })}; invoke(t155234, NM(198), SITE(102901), t155235, uint32_t(1)); }); })}; invoke(t155232, NM(212), SITE(102902), t155233, uint32_t(5)); }); });
(void)({ const Value t155240 = P14_68866; ({ const Value t155241[] = {Value(2.2), Value(1.0), Value(5.6), Value(0.3), ({ const Value t155242[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_68867, undefined, t155242, uint32_t(1)); })}; invoke(t155240, NM(212), SITE(102903), t155241, uint32_t(5)); }); });
(void)({ const Value t155243 = K_68863; ({ const Value t155244[] = {add(get(i_68864, NM(64), SITE(102904)), Value(4.4)), add(get(i_68864, NM(88), SITE(102905)), Value(0.4)), ({ Obj* t155245 = object(2); copyInto(t155245, ({ const Value t155246 = K_68863; ({ const Value t155247[] = {get(i_68864, NM(86), SITE(102906))}; invoke(t155246, NM(330), SITE(102907), t155247, uint32_t(1)); }); })); t155245->put(NM(96), Value((-1.0))); Value{t155245}; })}; invoke(t155243, NM(107), SITE(102908), t155244, uint32_t(3)); }); });
(void)({ const Value t155248 = K_68863; ({ const Value t155249[] = {add(get(i_68864, NM(64), SITE(102909)), Value(0.6)), Value((num(get(i_68864, NM(88), SITE(102910))) - 1.8)), ({ Obj* t155250 = object(3); copyInto(t155250, ({ const Value t155251 = K_68863; ({ const Value t155252[] = {add(get(i_68864, NM(86), SITE(102911)), Value(3.0))}; invoke(t155251, NM(330), SITE(102912), t155252, uint32_t(1)); }); })); t155250->put(NM(96), Value(1.0)); t155250->put(NM(10), TX(614)); Value{t155250}; })}; invoke(t155248, NM(107), SITE(102913), t155249, uint32_t(3)); }); });
(void)({ const Value t155253 = P14_68866; ({ const Value t155254[] = {Value((-1.6)), Value(4.9), Value(13.2), Value(1.5), ({ const Value t155255[] = {listed({Value(240.0), Value(232.0), Value(210.0)})}; call(mat5_68867, undefined, t155255, uint32_t(1)); })}; invoke(t155253, NM(212), SITE(102914), t155254, uint32_t(5)); }); });
(void)({ const Value t155256 = P14_68866; ({ const Value t155257[] = {TX(7976), Value(5.0), Value(5.25), Value(1.02), ({ const Value t155258 = K_68863; ({ const Value t155259[] = {listed({Value(188.0), Value(72.0), Value(40.0)})}; invoke(t155258, NM(198), SITE(102915), t155259, uint32_t(1)); }); })}; invoke(t155256, NM(60), SITE(102916), t155257, uint32_t(5)); }); });
(void)({ const Value t155260[] = {K_68863, P14_68866, listed({listed({listed({Value((-1.6)), Value(4.9)}), listed({Value(11.6), Value(4.9)}), listed({Value(11.6), Value(6.4)}), listed({Value((-1.6)), Value(6.4)}), listed({Value((-1.6)), Value(4.9)})})}), get(G.NEON3_2074, NM(25), SITE(102917)), Value(1.3)}; call(G.tube4_2081, undefined, t155260, uint32_t(5)); });
(void)({ const Value t155261[] = {K_68863, i_68864, Value((num(get(i_68864, NM(88), SITE(102918))) - 5.0)), listed({listed({Value((-13.0)), TX(2043), ({ Value t155262 = G.COATS4_2321; element(t155262, Jmod(num(get(i_68864, NM(86), SITE(102919))), 8.0)); }), Value(1.0)}), listed({Value(14.6), TX(2041), ({ Value t155263 = G.COATS4_2321; element(t155263, Jmod(double(i32(num(get(i_68864, NM(86), SITE(102920)))) >> (u32(2.0) & 31)), 8.0)); }), Value((-1.0))})})}; call(G.cars4_2319, undefined, t155261, uint32_t(4)); });
(void)({ const Value t155264[] = {K_68863, P14_68866, listed({listed({Value((-17.0)), Value(4.6)}), listed({Value((-10.0)), Value(4.6)}), listed({Value((-3.0)), Value(4.6)})}), G.WARM14_2306}; call(G.lampRow_2129, undefined, t155264, uint32_t(4)); });
return undefined;
}
// ranch 79210
Value w11262(const Call& c) { Globals& G = *now_; (void)c;     Value K_68911 = c[0]; Value i_68912 = c[1]; Value T4_68913 = c[2]; 
const Value t155397 = T4_68913; needObject(t155397); Value r_68914 = get(t155397, NM(108), SITE(103011)); Value P14_68915 = ({ const Value t155398[] = {K_68911, i_68912, T4_68913}; call(G.begin_2316, undefined, t155398, uint32_t(3)); }); Value q2_68916 = ({ const Value t155399 = T4_68913; ({ const Value t155400[] = {listed({Value(236.0), Value(234.0), Value(226.0)})}; invoke(t155399, NM(206), SITE(103012), t155400, uint32_t(1)); }); });
(void)({ const Value t155401 = P14_68915; ({ const Value t155402[] = {Value((-14.0)), Value(0.0), Value(12.0), Value(5.0), ({ const Value t155403 = T4_68913; ({ const Value t155404[] = {listed({Value(164.0), Value(76.0), Value(62.0)})}; invoke(t155403, NM(206), SITE(103013), t155404, uint32_t(1)); }); })}; invoke(t155401, NM(212), SITE(103014), t155402, uint32_t(5)); }); });
(void)({ const Value t155405 = P14_68915; ({ const Value t155406[] = {listed({listed({Value((-15.0)), Value(4.8)}), listed({Value((-12.0)), Value(8.2)}), listed({Value((-8.0)), Value(9.6)}), listed({Value((-4.0)), Value(8.2)}), listed({Value((-1.0)), Value(4.8)})}), ({ const Value t155407 = T4_68913; ({ const Value t155408[] = {element(G.TIN3_2314, 1.0)}; invoke(t155407, NM(206), SITE(103015), t155408, uint32_t(1)); }); })}; invoke(t155405, NM(211), SITE(103016), t155406, uint32_t(2)); }); });
(void)({ const Value t155409 = P14_68915; ({ const Value t155410[] = {Value((-10.0)), Value(0.0), Value(4.0), Value(3.8), ({ const Value t155411 = T4_68913; ({ const Value t155412[] = {listed({Value(120.0), Value(54.0), Value(46.0)})}; invoke(t155411, NM(206), SITE(103017), t155412, uint32_t(1)); }); })}; invoke(t155409, NM(212), SITE(103018), t155410, uint32_t(5)); }); });
(void)({ const Value t155413 = P14_68915; ({ const Value t155414[] = {listed({listed({listed({Value((-10.0)), Value(0.0)}), listed({Value((-6.0)), Value(3.8)})}), listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-10.0)), Value(3.8)})})}), q2_68916, Value(1.0)}; invoke(t155413, NM(213), SITE(103019), t155414, uint32_t(3)); }); });
(void)({ const Value t155415 = P14_68915; ({ const Value t155416[] = {Value(5.0), Value(0.0), Value(13.0), Value(3.4), q2_68916}; invoke(t155415, NM(212), SITE(103020), t155416, uint32_t(5)); }); });
(void)({ const Value t155417 = P14_68915; ({ const Value t155418[] = {listed({listed({Value(4.0), Value(3.3)}), listed({Value(7.0), Value(6.0)}), listed({Value(16.0), Value(6.0)}), listed({Value(19.0), Value(3.3)})}), ({ const Value t155419 = T4_68913; ({ const Value t155420[] = {listed({Value(116.0), Value(120.0), Value(124.0)})}; invoke(t155419, NM(206), SITE(103021), t155420, uint32_t(1)); }); })}; invoke(t155417, NM(211), SITE(103022), t155418, uint32_t(2)); }); });
(void)({ const Value t155421 = P14_68915; ({ const Value t155422[] = {Value(6.6), Value(1.0), Value(1.5), Value(1.5), ({ const Value t155423[] = {K_68911, ({ const Value t155424[] = {Value(1.0)}; call(r_68914, undefined, t155424, uint32_t(1)); })}; call(G.pane3_2078, undefined, t155423, uint32_t(2)); })}; invoke(t155421, NM(212), SITE(103023), t155422, uint32_t(5)); }); });
(void)({ const Value t155425 = P14_68915; ({ const Value t155426[] = {Value(14.6), Value(1.0), Value(1.5), Value(1.5), ({ const Value t155427[] = {K_68911, ({ const Value t155428[] = {Value(2.0)}; call(r_68914, undefined, t155428, uint32_t(1)); })}; call(G.pane3_2078, undefined, t155427, uint32_t(2)); })}; invoke(t155425, NM(212), SITE(103024), t155426, uint32_t(5)); }); });
(void)({ const Value t155429 = P14_68915; ({ const Value t155430[] = {Value(10.6), Value(0.0), Value(1.4), Value(2.4), ({ const Value t155431 = T4_68913; ({ const Value t155432[] = {listed({Value(84.0), Value(112.0), Value(122.0)})}; invoke(t155431, NM(206), SITE(103025), t155432, uint32_t(1)); }); })}; invoke(t155429, NM(212), SITE(103026), t155430, uint32_t(5)); }); });
Value l_68917 = Value(array());
{ double x_68918 = (-34.0);
for (; (x_68918 <= 34.0); (void)(x_68918 = (x_68918 + 3.4))) {
(void)({ const Value t155434 = l_68917; ({ const Value t155435[] = {listed({listed({Value(x_68918), Value((-1.4))}), listed({Value(x_68918), Value(0.1)})})}; invoke(t155434, NM(5), SITE(103027), t155435, uint32_t(1)); }); });
} }
for (Walk t155436(listed({Value((-0.9)), Value((-0.4)), Value(0.05)})); t155436.next();) { Value y_68919 = t155436.now();
(void)({ const Value t155437 = l_68917; ({ const Value t155438[] = {listed({listed({Value((-34.0)), y_68919}), listed({Value(34.0), y_68919})})}; invoke(t155437, NM(5), SITE(103028), t155438, uint32_t(1)); }); });
}
(void)({ const Value t155439 = P14_68915; ({ const Value t155440[] = {l_68917, q2_68916, Value(1.2)}; invoke(t155439, NM(213), SITE(103029), t155440, uint32_t(3)); }); });
if (less(get(get(K_68911, NM(154), SITE(103030)), NM(189), SITE(103031)), Value(0.7), 0)) {
{ double e_68920 = 0.0;
for (; (e_68920 < 4.0); (e_68920 = (e_68920 + 1.0))) {
(void)({ const Value t155442 = K_68911; ({ const Value t155443[] = {TX(968), Value(({ double t155446 = ({ double t155444 = (num(get(i_68912, NM(64), SITE(103032))) - 26.0); (t155444 + (e_68920 * 14.0)); }); (t155446 + (2.0 * std::sin(({ double t155445 = (num(get(K_68911, NM(105), SITE(103033))) * 0.05); (t155445 + e_68920); })))); })), Value((num(get(i_68912, NM(88), SITE(103034))) - 3.0)), made(SHAPE(1565), {Value((less(({ const Value t155447[] = {Value((10.0 + e_68920))}; call(r_68914, undefined, t155447, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t155448 = (num(get(K_68911, NM(105), SITE(103035))) * 0.2); (t155448 + (e_68920 * 2.0)); })) > 0.0) ? 1.0 : 0.0)), ({ Value t155449 = listed({TX(7142), TX(7143), TX(7144), TX(7980)}); element(t155449, e_68920); }), TX(561), Value(({ double t155450 = (num(get(K_68911, NM(105), SITE(103036))) * 1.3); (t155450 + e_68920); }))})}; invoke(t155442, NM(928), SITE(103037), t155443, uint32_t(4)); }); });
} }
}
(void)({ Value t155453 = get(i_68912, NM(86), SITE(103038)); f2832(K_68911, P14_68915, Value(25.0), Value(12.0), t155453, ({ const Value t155451 = T4_68913; ({ const Value t155452[] = {listed({Value(86.0), Value(99.0), Value(67.0)})}; invoke(t155451, NM(206), SITE(103039), t155452, uint32_t(1)); }); }), TX(2035)); });
return undefined;
}
// volley 79509
Value w11282(const Call& c) { Globals& G = *now_; (void)c;     Value K_69100 = c[0]; Value q2_69101 = c[1]; Value T4_69102 = c[2]; 
Value P14_69103 = ({ const Value t156016[] = {K_69100, T4_69102}; call(G.small5_2317, undefined, t156016, uint32_t(2)); }); Value t_69104 = get(K_69100, NM(105), SITE(103346)); double u_69105 = Jmod((num(t_69104) * 0.55), 1.0); double side7_69106 = double(i32(std::floor((num(t_69104) * 0.55))) & i32(1.0)); Value x_69107 = ({ const Value t156017[] = {Value((-3.4)), Value(3.4), Value((truthy(side7_69106) ? (1.0 - u_69105) : u_69105))}; call(G.mix_26, undefined, t156017, uint32_t(3)); }); double y_69108 = (2.0 + (((5.4 * u_69105) * (1.0 - u_69105)) * 1.6));
(void)({ const Value t156018 = P14_69103; ({ const Value t156019[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.5)})}), listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.7)), Value(2.6)})})}), ({ const Value t156020 = T4_69102; ({ const Value t156021[] = {listed({Value(212.0), Value(200.0), Value(176.0)})}; invoke(t156020, NM(143), SITE(103347), t156021, uint32_t(1)); }); }), Value(1.4)}; invoke(t156018, NM(213), SITE(103348), t156019, uint32_t(3)); }); });
(void)({ const Value t156022 = P14_69103; ({ const Value t156023[] = {({ Arr* t156024 = array(2); spread(t156024, ({ const Value t156025 = global(NM(136), SITE(103349)); ({ const Value t156026[] = {made(SHAPE(10), {Value(6.0)}), Value(function(w11283, "", 2, {}, 2))}; invoke(t156025, NM(80), SITE(103350), t156026, uint32_t(2)); }); })); spread(t156024, ({ const Value t156027 = global(NM(136), SITE(103351)); ({ const Value t156028[] = {made(SHAPE(10), {Value(5.0)}), Value(function(w11284, "", 2, {}, 2))}; invoke(t156027, NM(80), SITE(103352), t156028, uint32_t(2)); }); })); Value{t156024}; }), ({ const Value t156029 = T4_69102; ({ const Value t156030[] = {listed({Value(236.0), Value(236.0), Value(230.0)})}; invoke(t156029, NM(143), SITE(103353), t156030, uint32_t(1)); }); }), Value(0.7)}; invoke(t156022, NM(213), SITE(103354), t156023, uint32_t(3)); }); });
(void)({ const Value t156031 = P14_69103; ({ const Value t156032[] = {listed({listed({listed({Value((-0.7)), Value(2.5)}), listed({Value(0.0), Value(2.4)})})}), ({ const Value t156033 = T4_69102; ({ const Value t156034[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; invoke(t156033, NM(143), SITE(103355), t156034, uint32_t(1)); }); }), Value(1.6)}; invoke(t156031, NM(213), SITE(103356), t156032, uint32_t(3)); }); });
for (Walk t156035(listed({listed({Value((-4.6)), Value(1.0)}), listed({Value((-2.4)), Value(1.0)}), listed({Value(2.6), Value((-1.0))}), listed({Value(4.8), Value((-1.0))})})); t156035.next();) { const Value t156036 = listOf(t156035.now()); Value a2_69113 = element(t156036, 0.0); Value d_69114 = element(t156036, 1.0);
{
bool hot3_69115 = (std::fabs((num(a2_69113) - num(x_69107))) < 1.6);
(void)({ const Value t156037[] = {K_69100, ({ Value t156038 = add(get(q2_69101, NM(64), SITE(103357)), a2_69113); add(t156038, Value((0.3 * std::sin(num(add(Value((num(t_69104) * 1.3)), a2_69113)))))); }), get(q2_69101, NM(88), SITE(103358)), Value(({ double t156039 = (double(i32((num(a2_69113) * 10.0)) | i32(0.0)) + 80.0); (t156039 + double(i32(num(get(q2_69101, NM(92), SITE(103359)))) & i32(7.0))); })), made(SHAPE(1755), {d_69114, TX(51), (hot3_69115 ? listed({Value(0.16), Value((0.34 + (0.1 * std::sin((M_PI * u_69105)))))}) : listed({Value(0.2), Value((-0.16))}))})}; call(G.swim_2323, undefined, t156037, uint32_t(5)); });
}
}
(void)({ const Value t156040 = P14_69103; ({ const Value t156041[] = {x_69107, Value(y_69108), Value(0.15), ({ const Value t156042 = T4_69102; ({ const Value t156043[] = {listed({Value(240.0), Value(236.0), Value(214.0)})}; invoke(t156042, NM(143), SITE(103360), t156043, uint32_t(1)); }); })}; invoke(t156040, NM(215), SITE(103361), t156041, uint32_t(4)); }); });
return undefined;
}
// shower 79632
Value w11295(const Call& c) { Globals& G = *now_; (void)c;     Value K_69216 = c[0]; Value q2_69217 = c[1]; Value T4_69218 = c[2]; 
Value P14_69219 = ({ const Value t156275[] = {K_69216, T4_69218}; call(G.small5_2317, undefined, t156275, uint32_t(2)); });
(void)({ const Value t156276 = P14_69219; ({ const Value t156277[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.3)}), listed({Value(0.4), Value(2.3)})})}), ({ const Value t156278 = T4_69218; ({ const Value t156279[] = {listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t156278, NM(143), SITE(103527), t156279, uint32_t(1)); }); }), Value(1.6)}; invoke(t156276, NM(213), SITE(103528), t156277, uint32_t(3)); }); });
(void)({ const Value t156280 = P14_69219; ({ const Value t156281[] = {Value((-0.9)), Value(0.0), Value(1.8), Value(0.14), ({ const Value t156282 = T4_69218; ({ const Value t156283[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; invoke(t156282, NM(143), SITE(103529), t156283, uint32_t(1)); }); })}; invoke(t156280, NM(212), SITE(103530), t156281, uint32_t(5)); }); });
if ((less(get(get(K_69216, NM(154), SITE(103531)), NM(189), SITE(103532)), Value(0.5), 0) && less(get(get(K_69216, NM(102), SITE(103533)), NM(84), SITE(103534)), Value(20.0), 1))) {
{
(void)({ const Value t156284[] = {K_69216, add(get(q2_69217, NM(64), SITE(103535)), Value(0.3)), get(q2_69217, NM(88), SITE(103536)), get(q2_69217, NM(92), SITE(103537)), made(SHAPE(1759), {TX(51), listed({Value(0.04), Value((0.3 + (0.04 * std::sin((num(get(K_69216, NM(105), SITE(103538))) * 6.0)))))})})}; call(G.swim_2323, undefined, t156284, uint32_t(5)); });
(void)({ const Value t156285 = P14_69219; ({ const Value t156286[] = {({ const Value t156287 = global(NM(136), SITE(103539)); ({ const Value t156288[] = {made(SHAPE(10), {Value(7.0)}), Value(function(w11296, "", 2, {K_69216, q2_69217}, 2))}; invoke(t156287, NM(80), SITE(103540), t156288, uint32_t(2)); }); }), ({ const Value t156289 = K_69216; ({ const Value t156290[] = {G.WHITE15_2305, Value(0.5)}; invoke(t156289, NM(198), SITE(103541), t156290, uint32_t(2)); }); }), Value(0.8)}; invoke(t156285, NM(213), SITE(103542), t156286, uint32_t(3)); }); });
}
}
return undefined;
}
// kayaks 79741
Value w11309(const Call& c) { Globals& G = *now_; (void)c;     Value K_69305 = c[0]; Value q2_69306 = c[1]; Value T4_69307 = c[2]; 
{ double j_69308 = 0.0;
for (; (j_69308 < 2.0); (j_69308 = (j_69308 + 1.0))) {
{
Value z_69309 = ({ Value t156530 = get(q2_69306, NM(88), SITE(103716)); add(t156530, Value((j_69308 * 9.0))); }); double m3_69310 = ({ Value t156531 = get(K_69305, NM(166), SITE(103717)); (num(t156531) / num(add(z_69309, get(K_69305, NM(257), SITE(103718))))); }); Value X_69311 = ({ Value t156537 = get(q2_69306, NM(64), SITE(103719)); add(t156537, element(({ const Value t156532[] = {Value(({ Value t156536 = ({ Value t156535 = get(K_69305, NM(105), SITE(103720)); add(t156535, Value((num(({ const Value t156533 = T4_69307; ({ const Value t156534[] = {Value(1.0)}; invoke(t156533, NM(108), SITE(103721), t156534, uint32_t(1)); }); })) * 60.0))); }); (num(t156536) - (j_69308 * 9.0)); })), Value(0.9), Value(30.0)}; call(G.turn_2349, undefined, t156532, uint32_t(3)); }), 0.0)); });
if (less(({ const Value t156538 = get(K_69305, NM(63), SITE(103722)); ({ const Value t156539[] = {X_69311, z_69309}; invoke(t156538, NM(6), SITE(103723), t156539, uint32_t(2)); }); }), Value((-1.0)), 1)) {
continue;
}
Value P14_69312 = ({ const Value t156540[] = {K_69305, ({ const Value t156541 = K_69305; ({ const Value t156542[] = {X_69311, z_69309}; invoke(t156541, NM(268), SITE(103724), t156542, uint32_t(2)); }); }), ({ const Value t156543 = K_69305; ({ const Value t156544[] = {Value(0.0), z_69309}; invoke(t156543, NM(269), SITE(103725), t156544, uint32_t(2)); }); }), Value(m3_69310), get(T4_69307, NM(205), SITE(103726))}; call(G.pen5_2079, undefined, t156540, uint32_t(5)); }); double s2_69313 = std::sin(({ double t156545 = (num(get(K_69305, NM(105), SITE(103727))) * 2.2); (t156545 + j_69308); }));
(void)({ const Value t156546 = P14_69312; ({ const Value t156547[] = {listed({listed({Value((-2.2)), Value(0.36)}), listed({Value(0.0), Value((-0.24)), Value(2.2), Value(0.36)}), listed({Value(0.0), Value(0.3), Value((-2.2)), Value(0.36)})}), ({ const Value t156548 = T4_69307; ({ const Value t156549[] = {(truthy(j_69308) ? listed({Value(226.0), Value(170.0), Value(70.0)}) : listed({Value(206.0), Value(88.0), Value(72.0)}))}; invoke(t156548, NM(143), SITE(103728), t156549, uint32_t(1)); }); })}; invoke(t156546, NM(461), SITE(103729), t156547, uint32_t(2)); }); });
(void)({ const Value t156550 = P14_69312; ({ const Value t156551[] = {Value((-0.2)), Value(0.3), Value(0.4), Value(0.56), ({ const Value t156552 = T4_69307; ({ const Value t156553[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; invoke(t156552, NM(143), SITE(103730), t156553, uint32_t(1)); }); }), Value(false)}; invoke(t156550, NM(212), SITE(103731), t156551, uint32_t(6)); }); });
(void)({ const Value t156554 = P14_69312; ({ const Value t156555[] = {Value(0.0), Value(1.04), Value(0.15), ({ const Value t156556 = T4_69307; ({ const Value t156557[] = {listed({Value(186.0), Value(138.0), Value(106.0)})}; invoke(t156556, NM(143), SITE(103732), t156557, uint32_t(1)); }); }), Value(false)}; invoke(t156554, NM(215), SITE(103733), t156555, uint32_t(5)); }); });
(void)({ const Value t156558 = P14_69312; ({ const Value t156559[] = {listed({listed({listed({Value((-1.0)), Value((0.8 + (0.4 * s2_69313)))}), listed({Value(1.0), Value((0.8 - (0.4 * s2_69313)))})})}), get(T4_69307, NM(205), SITE(103734)), Value(1.2)}; invoke(t156558, NM(213), SITE(103735), t156559, uint32_t(3)); }); });
}
} }
return undefined;
}
// dark2 80420
Value w11363(const Call& c) { Globals& G = *now_; (void)c;     Value K_69607 = c[0]; Value a2_69608 = c[1]; 
return ({ const Value t157464 = K_69607; ({ const Value t157465[] = {G.BLACK15_2374, a2_69608}; invoke(t157464, NM(198), SITE(104367), t157465, uint32_t(2)); }); });
}
// oakcamp 81708
Value w11447(const Call& c) { Globals& G = *now_; (void)c;     Value K_70203 = c[0]; Value i_70204 = c[1]; Value T4_70205 = c[2]; 
Value P14_70206 = ({ const Value t159166[] = {K_70203, T4_70205}; call(G.P04_2380, undefined, t159166, uint32_t(2)); }); const Value t159167 = T4_70205; needObject(t159167); Value mat5_70207 = get(t159167, NM(206), SITE(105249)); Value r_70208 = get(t159167, NM(108), SITE(105250));
for (Walk t159168(listed({listed({Value((-26.0)), Value(14.0)}), listed({Value(2.0), Value(16.0)}), listed({Value(27.0), Value(13.0)})})); t159168.next();) { const Value t159169 = listOf(t159168.now()); Value x_70210 = element(t159169, 0.0); Value h4_70211 = element(t159169, 1.0);
(void)({ double t159171 = double(i32(num(add(get(i_70204, NM(86), SITE(105251)), x_70210))) & i32(1023.0)); f2832(K_70203, P14_70206, x_70210, h4_70211, Value(t159171), ({ const Value t159170[] = {G.OAK_2377}; call(mat5_70207, undefined, t159170, uint32_t(1)); }), TX(2035)); });
}
(void)({ const Value t159172 = P14_70206; ({ const Value t159173[] = {listed({listed({Value((-17.0)), Value(0.6)}), listed({Value((-17.6)), Value(2.8), Value((-14.6)), Value(3.2)}), listed({Value((-9.0)), Value(3.4)}), listed({Value((-6.0)), Value(3.2), Value((-6.6)), Value(0.6)})}), ({ const Value t159174[] = {listed({Value(206.0), Value(212.0), Value(212.0)})}; call(mat5_70207, undefined, t159174, uint32_t(1)); })}; invoke(t159172, NM(461), SITE(105252), t159173, uint32_t(2)); }); });
for (Walk t159175(listed({Value((-15.6)), Value((-11.0))})); t159175.next();) { Value x_70212 = t159175.now();
(void)({ const Value t159176 = P14_70206; ({ const Value t159177[] = {x_70212, Value(1.6), Value(2.0), Value(0.9), ({ const Value t159178[] = {K_70203, ({ const Value t159179[] = {add(x_70212, Value(20.0))}; call(r_70208, undefined, t159179, uint32_t(1)); })}; call(G.pane3_2078, undefined, t159178, uint32_t(2)); })}; invoke(t159176, NM(212), SITE(105253), t159177, uint32_t(5)); }); });
}
(void)({ const Value t159180 = P14_70206; ({ const Value t159181[] = {Value((-8.8)), Value(0.8), Value(1.0), Value(2.0), ({ const Value t159182[] = {listed({Value(176.0), Value(182.0), Value(182.0)})}; call(mat5_70207, undefined, t159182, uint32_t(1)); })}; invoke(t159180, NM(212), SITE(105254), t159181, uint32_t(5)); }); });
(void)({ const Value t159183 = P14_70206; ({ const Value t159184[] = {Value((-12.0)), Value(0.5), Value(0.45), ({ const Value t159185[] = {listed({Value(48.0), Value(50.0), Value(52.0)})}; call(mat5_70207, undefined, t159185, uint32_t(1)); })}; invoke(t159183, NM(215), SITE(105255), t159184, uint32_t(4)); }); });
(void)({ const Value t159186 = P14_70206; ({ const Value t159187[] = {listed({listed({Value((-16.0)), Value(3.0)}), listed({Value((-16.6)), Value(2.6)}), listed({Value((-9.4)), Value(2.6)}), listed({Value((-9.0)), Value(3.1)})}), ({ const Value t159188[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; call(mat5_70207, undefined, t159188, uint32_t(1)); })}; invoke(t159186, NM(211), SITE(105256), t159187, uint32_t(2)); }); });
for (Walk t159189(listed({listed({Value(7.0), listed({Value(226.0), Value(150.0), Value(74.0)})}), listed({Value(15.0), listed({Value(92.0), Value(140.0), Value(150.0)})})})); t159189.next();) { const Value t159190 = listOf(t159189.now()); Value x_70213 = element(t159190, 0.0); Value q2_70214 = element(t159190, 1.0);
{
(void)({ const Value t159191 = P14_70206; ({ const Value t159192[] = {listed({listed({Value((num(x_70213) - 2.2)), Value(0.0)}), listed({Value((num(x_70213) - 1.6)), Value(1.8), x_70213, Value(2.0)}), listed({add(x_70213, Value(1.6)), Value(1.8), add(x_70213, Value(2.2)), Value(0.0)})}), ({ const Value t159193[] = {q2_70214}; call(mat5_70207, undefined, t159193, uint32_t(1)); })}; invoke(t159191, NM(461), SITE(105257), t159192, uint32_t(2)); }); });
(void)({ const Value t159194 = P14_70206; ({ const Value t159195[] = {listed({listed({Value((num(x_70213) - 0.6)), Value(0.0)}), listed({x_70213, Value(1.5)}), listed({add(x_70213, Value(0.6)), Value(0.0)})}), ({ const Value t159196[] = {listed({Value(70.0), Value(72.0), Value(70.0)})}; call(mat5_70207, undefined, t159196, uint32_t(1)); })}; invoke(t159194, NM(211), SITE(105258), t159195, uint32_t(2)); }); });
if ((less(get(get(K_70203, NM(154), SITE(105259)), NM(189), SITE(105260)), Value(0.02), 1) && less(({ const Value t159197[] = {x_70213}; call(r_70208, undefined, t159197, uint32_t(1)); }), Value(0.7), 0))) {
(void)({ const Value t159198[] = {K_70203, ({ const Value t159199 = P14_70206; ({ const Value t159200[] = {x_70213}; invoke(t159199, NM(90), SITE(105261), t159200, uint32_t(1)); }); }), ({ const Value t159201 = P14_70206; ({ const Value t159202[] = {Value(0.9)}; invoke(t159201, NM(207), SITE(105262), t159202, uint32_t(1)); }); }), Value((2.6 * num(get(P14_70206, NM(200), SITE(105263))))), G.WARM15_2373, Value((0.4 * num(get(get(K_70203, NM(154), SITE(105264)), NM(189), SITE(105265)))))}; call(G.glow2_2080, undefined, t159198, uint32_t(6)); });
}
}
}
(void)({ const Value t159203 = P14_70206; ({ const Value t159204[] = {listed({listed({Value(25.0), Value(0.0)}), listed({Value(25.6), Value(4.6)}), listed({Value(26.3), Value(4.6)}), listed({Value(26.6), Value(0.1)})}), ({ const Value t159205[] = {listed({Value(196.0), Value(72.0), Value(56.0)})}; call(mat5_70207, undefined, t159205, uint32_t(1)); })}; invoke(t159203, NM(211), SITE(105266), t159204, uint32_t(2)); }); });
Value n3_70209 = get(get(K_70203, NM(154), SITE(105267)), NM(189), SITE(105268));
if (less(n3_70209, Value(0.1), 1)) {
{
{ double e_70215 = 0.0;
for (; (e_70215 < 5.0); (e_70215 = (e_70215 + 1.0))) {
{
double h4_70216 = (1.0 + (0.5 * std::sin(({ double t159207 = (num(get(K_70203, NM(105), SITE(105269))) * 9.0); (t159207 + (e_70215 * 2.0)); }))));
(void)({ const Value t159208 = P14_70206; ({ const Value t159209[] = {listed({listed({Value(((-1.4) + (e_70215 * 0.4))), Value(0.0)}), listed({Value(((-1.2) + (e_70215 * 0.4))), Value(h4_70216)}), listed({Value(((-0.9) + (e_70215 * 0.4))), Value(0.0)})}), ({ const Value t159210 = K_70203; ({ const Value t159211[] = {listed({Value(255.0), Value((170.0 + (14.0 * e_70215))), Value(80.0)}), Value(0.9)}; invoke(t159210, NM(198), SITE(105270), t159211, uint32_t(2)); }); }), Value(false)}; invoke(t159208, NM(211), SITE(105271), t159209, uint32_t(3)); }); });
}
} }
(void)({ const Value t159212[] = {K_70203, ({ const Value t159213 = P14_70206; ({ const Value t159214[] = {Value((-0.4))}; invoke(t159213, NM(90), SITE(105272), t159214, uint32_t(1)); }); }), ({ const Value t159215 = P14_70206; ({ const Value t159216[] = {Value(0.7)}; invoke(t159215, NM(207), SITE(105273), t159216, uint32_t(1)); }); }), Value((7.0 * num(get(P14_70206, NM(200), SITE(105274))))), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.55 * num(n3_70209)))}; call(G.glow2_2080, undefined, t159212, uint32_t(6)); });
}
}
{ double e_70217 = 0.0;
for (; (e_70217 < 4.0); (e_70217 = (e_70217 + 1.0))) {
(void)({ const Value t159218 = K_70203; ({ const Value t159219[] = {Value(({ double t159221 = ({ double t159220 = (num(get(i_70204, NM(64), SITE(105275))) - 4.0); (t159220 + (e_70217 * 2.4)); }); (t159221 + ((e_70217 > 1.0) ? 0.6 : 0.0)); })), Value((num(get(i_70204, NM(88), SITE(105276))) - 1.0)), ({ Obj* t159222 = object(5); copyInto(t159222, ({ const Value t159223 = K_70203; ({ const Value t159224[] = {({ Value t159225 = get(i_70204, NM(86), SITE(105277)); add(t159225, Value(e_70217)); })}; invoke(t159223, NM(330), SITE(105278), t159224, uint32_t(1)); }); })); t159222->put(NM(95), TX(857)); t159222->put(NM(517), TX(1961)); t159222->put(NM(96), Value(((e_70217 > 1.0) ? (-1.0) : 1.0))); t159222->put(NM(10), ((e_70217 == 1.0) ? TX(614) : ({ 0.0; undefined; }))); Value{t159222}; })}; invoke(t159218, NM(107), SITE(105279), t159219, uint32_t(3)); }); });
} }
return undefined;
}
// function 82082
Value w11486(const Call& c) { (void)c;     Value __70471 = c[0]; Value e_70472 = c[1]; 
return listed({listed({Value(((-9.0) + (num(e_70472) * 4.5))), Value((2.0 - ((1.0 - (std::fabs((num(e_70472) - 2.0)) / 2.0)) * 2.6)))}), listed({Value(((-1.0) + (num(e_70472) * 0.5))), Value((-3.0))})});
}
// back2 82702
Value w11552(const Call& c) { Globals& G = *now_; (void)c;     Value K_70863 = c[0]; Value z_70864 = c[1]; 
if (!equal(z_70864, Value(95.0))) {
return undefined;
}
(void)({ const Value t161199[] = {K_70863, Value(88.0), Value(36.0), Value(function(w11553, "", 3, {K_70863}, 2))}; call(G.each3_2442, undefined, t161199, uint32_t(4)); });
return undefined;
}
// clear2 83775
Value f11634(Value K_71045, Value q2_71046, Value memo2_71043) { 
Value key7_71047 = ({ double t161523 = (num(get(q2_71046, NM(64), SITE(106566))) * 1000.0); add(Value(t161523), get(q2_71046, NM(88), SITE(106567))); });
Value v_71048 = ({ const Value t161524 = memo2_71043; ({ const Value t161525[] = {key7_71047}; invoke(t161524, NM(159), SITE(106568), t161525, uint32_t(1)); }); });
if (({ Value t161526 = v_71048; equal(t161526, ({ 0.0; undefined; })); })) {
{
if (less(get(memo2_71043, NM(160), SITE(106569)), Value(400.0), 1)) {
(void)({ const Value t161527 = memo2_71043; invoke(t161527, NM(161), SITE(106570), nullptr, uint32_t(0)); });
}
Value eye4_71049 = add(({ const Value t161528 = get(K_71045, NM(101), SITE(106571)); ({ const Value t161529[] = {get(q2_71046, NM(64), SITE(106572))}; invoke(t161528, NM(344), SITE(106573), t161529, uint32_t(1)); }); }), Value(4.6)); double foot7_71051 = ({ double t161531 = f11635(get(q2_71046, NM(88), SITE(106574)), K_71045, q2_71046, eye4_71049); (t161531 + (0.35 / num(({ Value t161530 = get(q2_71046, NM(88), SITE(106575)); add(t161530, get(K_71045, NM(257), SITE(106576))); })))); });
(void)(v_71048 = Value(true));
{ double z_71053 = 54.0;
for (; truthy(({ const bool t161534 = ({ double t161533 = z_71053; (t161533 < (num(get(q2_71046, NM(88), SITE(106577))) - 1.0)); }); !t161534 ? Value(t161534) : v_71048; })); (void)(z_71053 = (z_71053 + 3.0))) {
if ((f11635(Value(z_71053), K_71045, q2_71046, eye4_71049) > foot7_71051)) {
(void)(v_71048 = Value(false));
}
} }
(void)({ const Value t161535 = memo2_71043; ({ const Value t161536[] = {key7_71047, v_71048}; invoke(t161535, NM(162), SITE(106578), t161536, uint32_t(2)); }); });
}
}
return v_71048;
}
// function 83787
Value w11636(const Call& c) { Globals& G = *now_; (void)c;   const Value k_71054 = c.fn->held_()[0]; const Value f3_71055 = c.fn->held_()[1]; const Value memo2_71043 = c.fn->held_()[2];  Value K_71056 = c[0]; Value q2_71057 = c[1]; Value T4_71058 = c[2]; 
if (truthy(({ const Value t161546 = ({ const bool t161545 = (less(get(q2_71057, NM(88), SITE(106583)), Value(58.0), 1) && !truthy(({ const Value t161540 = get(G.florida_2470, NM(1412), SITE(106584)); ({ const Value t161541[] = {k_71054}; invoke(t161540, NM(10), SITE(106585), t161541, uint32_t(1)); }); }))); !t161545 ? Value(t161545) : ({ const Value t161544 = get(({ Value t161542 = get(K_71056, NM(351), SITE(106586)); element(t161542, get(K_71056, NM(352), SITE(106587))); }), NM(2916), SITE(106588)); truthy(t161544) ? t161544 : get(({ Value t161543 = get(K_71056, NM(351), SITE(106589)); element(t161543, get(K_71056, NM(354), SITE(106590))); }), NM(2916), SITE(106591)); }); }); !truthy(t161546) ? t161546 : Value(!truthy(f11634(K_71056, q2_71057, memo2_71043))); }))) {
return undefined;
}
(void)({ const Value t161547[] = {K_71056, q2_71057, T4_71058}; call(f3_71055, undefined, t161547, uint32_t(3)); });
return undefined;
}
// round 84332
Value w11695(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_71267 = c[0]; Value y_71268 = c[1]; Value w_71269 = c[2]; Value h4_71270 = c[3]; Value t161893 = c[4]; if (t161893.undef()) t161893 = Value(0.3); Value a2_71271 = t161893; 
const Value t161894 = self; needObject(t161894); Value c2_71272 = get(t161894, NM(110), SITE(106862)); Value g_71273 = ({ const Value t161895 = c2_71272; ({ const Value t161896[] = {x_71267, Value(0.0), add(x_71267, w_71269), Value(0.0)}; invoke(t161895, NM(233), SITE(106863), t161896, uint32_t(4)); }); });
(void)({ const Value t161897 = g_71273; ({ const Value t161898[] = {Value(0.0), ({ const Value t161899[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), a2_71271}; call(G.css2_2518, undefined, t161899, uint32_t(2)); })}; invoke(t161897, NM(234), SITE(106864), t161898, uint32_t(2)); }); });
(void)({ const Value t161900 = g_71273; ({ const Value t161901[] = {Value(0.3), ({ const Value t161902[] = {listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.1 * (1.0 - (0.6 * num(get(self, NM(97), SITE(106865)))))))}; call(G.css2_2518, undefined, t161902, uint32_t(2)); })}; invoke(t161900, NM(234), SITE(106866), t161901, uint32_t(2)); }); });
(void)({ const Value t161903 = g_71273; ({ const Value t161904[] = {Value(0.62), ({ const Value t161905[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), Value((num(a2_71271) * 0.15))}; call(G.css2_2518, undefined, t161905, uint32_t(2)); })}; invoke(t161903, NM(234), SITE(106867), t161904, uint32_t(2)); }); });
(void)({ const Value t161906 = g_71273; ({ const Value t161907[] = {Value(1.0), ({ const Value t161908[] = {listed({Value(6.0), Value(10.0), Value(16.0)}), Value((num(a2_71271) * 1.25))}; call(G.css2_2518, undefined, t161908, uint32_t(2)); })}; invoke(t161906, NM(234), SITE(106868), t161907, uint32_t(2)); }); });
(void)({ const Value t161909 = g_71273; set(c2_71272, NM(49), t161909, SITE(106869)); t161909; });
(void)({ const Value t161910 = c2_71272; ({ const Value t161911[] = {x_71267, y_71268, w_71269, h4_71270}; invoke(t161910, NM(243), SITE(106870), t161911, uint32_t(4)); }); });
return undefined;
}
// function 84472
Value w11707(const Call& c) { (void)c;     Value v_71341 = c[0]; Value i_71342 = c[1]; 
return (truthy(double(i32(num(i_71342)) & i32(1.0))) ? v_71341 : Value((-num(v_71341))));
}
// function 87236
Value w11905(const Call& c) { (void)c;      
return Value(0.0);
}
// function 88662
Value w11979(const Call& c) { (void)c;   const Value K_72483 = c.fn->held_()[0]; const Value i_72484 = c.fn->held_()[1];  Value q2_72511 = c[0]; 
return ({ const Value t164708 = get(K_72483, NM(63), SITE(108407)); ({ const Value t164709[] = {q2_72511, Value((num(get(i_72484, NM(88), SITE(108408))) - 6.0))}; invoke(t164708, NM(6), SITE(108409), t164709, uint32_t(2)); }); });
}
// dam 93909
Value w12301(const Call& c) { Globals& G = *now_; (void)c;     Value K_74334 = c[0]; Value i_74335 = c[1]; Value T4_74336 = c[2]; 
(void)({ const double t168683 = 0.9; set(get(K_74334, NM(110), SITE(110539)), NM(144), Value(t168683), SITE(110540)); t168683; });
Value P14_74337 = ({ const Value t168684[] = {K_74334, get(T4_74336, NM(90), SITE(110541)), add(get(T4_74336, NM(33), SITE(110542)), Value(1.0)), Value((num(get(T4_74336, NM(200), SITE(110543))) * 0.42)), get(T4_74336, NM(204), SITE(110544))}; call(G.pen6_2793, undefined, t168684, uint32_t(5)); }); Value q2_74338 = get(T4_74336, NM(206), SITE(110545));
(void)({ const Value t168685 = P14_74337; ({ const Value t168686[] = {listed({listed({Value((-120.0)), Value(70.0)}), listed({Value((-96.0)), Value(0.0)}), listed({Value(96.0), Value(0.0)}), listed({Value(120.0), Value(70.0)})}), ({ const Value t168687[] = {listed({Value(188.0), Value(186.0), Value(178.0)})}; call(q2_74338, undefined, t168687, uint32_t(1)); })}; invoke(t168685, NM(211), SITE(110546), t168686, uint32_t(2)); }); });
(void)({ const Value t168688 = P14_74337; ({ const Value t168689[] = {({ const Value t168690 = global(NM(136), SITE(110547)); ({ const Value t168691[] = {made(SHAPE(10), {Value(13.0)}), Value(function(w12302, "", 2, {}, 2))}; invoke(t168690, NM(80), SITE(110548), t168691, uint32_t(2)); }); }), ({ const Value t168692[] = {listed({Value(164.0), Value(162.0), Value(154.0)})}; call(q2_74338, undefined, t168692, uint32_t(1)); }), Value(0.8)}; invoke(t168688, NM(213), SITE(110549), t168689, uint32_t(3)); }); });
(void)({ const Value t168693 = P14_74337; ({ const Value t168694[] = {Value((-122.0)), Value(69.0), Value(244.0), Value(4.0), ({ const Value t168695[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; call(q2_74338, undefined, t168695, uint32_t(1)); })}; invoke(t168693, NM(212), SITE(110550), t168694, uint32_t(5)); }); });
for (Walk t168696(listed({Value((-20.0)), Value(0.0), Value(20.0)})); t168696.next();) { Value a2_74341 = t168696.now();
{
(void)({ const Value t168697 = P14_74337; ({ const Value t168698[] = {Value((num(a2_74341) - 6.0)), Value(60.0), Value(12.0), Value(11.0), ({ const Value t168699[] = {listed({Value(110.0), Value(120.0), Value(126.0)})}; call(q2_74338, undefined, t168699, uint32_t(1)); })}; invoke(t168697, NM(212), SITE(110551), t168698, uint32_t(5)); }); });
(void)({ const Value t168700 = P14_74337; ({ const Value t168701[] = {listed({listed({Value((num(a2_74341) - 5.0)), Value(60.0)}), listed({add(a2_74341, Value(5.0)), Value(60.0)}), listed({add(a2_74341, Value(7.0)), Value(0.0)}), listed({Value((num(a2_74341) - 7.0)), Value(0.0)})}), ({ const Value t168702 = K_74334; ({ const Value t168703[] = {({ const Value t168704 = K_74334; ({ const Value t168705[] = {get(i_74335, NM(88), SITE(110552)), ({ const Value t168706 = get(K_74334, NM(154), SITE(110553)); ({ const Value t168707[] = {listed({Value(214.0), Value(224.0), Value(228.0)})}; invoke(t168706, NM(237), SITE(110554), t168707, uint32_t(1)); }); })}; invoke(t168704, NM(256), SITE(110555), t168705, uint32_t(2)); }); }), Value(0.8)}; invoke(t168702, NM(198), SITE(110556), t168703, uint32_t(2)); }); }), Value(false)}; invoke(t168700, NM(211), SITE(110557), t168701, uint32_t(3)); }); });
}
}
{ double e_74342 = 0.0;
for (; (e_74342 < 3.0); (e_74342 = (e_74342 + 1.0))) {
(void)({ const Value t168709 = P14_74337; ({ const Value t168710[] = {Value(((-23.0) + (e_74342 * 20.0))), Value(71.0), Value(6.0), Value(8.0), ({ const Value t168711[] = {listed({Value(206.0), Value(90.0), Value(66.0)})}; call(q2_74338, undefined, t168711, uint32_t(1)); })}; invoke(t168709, NM(212), SITE(110558), t168710, uint32_t(5)); }); });
} }
(void)({ const Value t168712[] = {K_74334, P14_74337, Value(0.0), Value(0.0), Value(14.0), Value(16.0), Value(0.8), get(i_74335, NM(86), SITE(110559))}; call(G.steam_2851, undefined, t168712, uint32_t(8)); });
if (less(({ const Value t168713[] = {K_74334}; call(G.eve3_2802, undefined, t168713, uint32_t(1)); }), Value(0.2), 1)) {
{ double e_74343 = 0.0;
for (; (e_74343 < 9.0); (e_74343 = (e_74343 + 1.0))) {
(void)({ const Value t168715 = T4_74336; ({ const Value t168716[] = {({ const Value t168717 = P14_74337; ({ const Value t168718[] = {Value(((-110.0) + (e_74343 * 27.0)))}; invoke(t168717, NM(90), SITE(110560), t168718, uint32_t(1)); }); }), ({ const Value t168719 = P14_74337; ({ const Value t168720[] = {Value(75.0)}; invoke(t168719, NM(207), SITE(110561), t168720, uint32_t(1)); }); }), Value(1.4)}; invoke(t168715, NM(190), SITE(110562), t168716, uint32_t(3)); }); });
} }
}
return undefined;
}
// garden 94339
Value w12338(const Call& c) { Globals& G = *now_; (void)c;     Value K_74646 = c[0]; Value i_74647 = c[1]; Value T4_74648 = c[2]; 
Value P14_74649 = ({ const Value t169664[] = {K_74646, T4_74648}; call(G.at6_2908, undefined, t169664, uint32_t(2)); }); Value f3_74650 = ({ const Value t169665[] = {K_74646}; call(G.near6_2076, undefined, t169665, uint32_t(1)); }); Value s2_74651 = get(i_74647, NM(86), SITE(111046));
(void)({ const Value t169666 = P14_74649; ({ const Value t169667[] = {listed({listed({Value((-19.0)), Value((-0.9))}), listed({Value((-16.0)), Value(0.5)}), listed({Value(14.0), Value(0.7)}), listed({Value(19.0), Value((-0.9))})}), ({ const Value t169668 = K_74646; ({ const Value t169669[] = {({ const Value t169670 = K_74646; ({ const Value t169671[] = {get(get(K_74646, NM(154), SITE(111047)), NM(246), SITE(111048)), ({ const Value t169672 = get(K_74646, NM(154), SITE(111049)); ({ const Value t169673[] = {listed({Value(70.0), Value(104.0), Value(96.0)})}; invoke(t169672, NM(237), SITE(111050), t169673, uint32_t(1)); }); }), Value(0.45)}; invoke(t169670, NM(199), SITE(111051), t169671, uint32_t(3)); }); })}; invoke(t169668, NM(198), SITE(111052), t169669, uint32_t(1)); }); }), Value(false)}; invoke(t169666, NM(211), SITE(111053), t169667, uint32_t(3)); }); });
(void)({ const Value t169674 = P14_74649; ({ const Value t169675[] = {listed({listed({listed({Value((-10.0)), Value(0.1)}), listed({Value((-4.0)), Value(0.15)})}), listed({listed({Value(3.0), Value((-0.3))}), listed({Value(9.0), Value((-0.25))})})}), ({ const Value t169676 = K_74646; ({ const Value t169677[] = {({ const Value t169678 = K_74646; ({ const Value t169679[] = {get(get(K_74646, NM(154), SITE(111054)), NM(246), SITE(111055)), G.WHITE23_2782, Value(0.4)}; invoke(t169678, NM(199), SITE(111056), t169679, uint32_t(3)); }); }), Value(0.6)}; invoke(t169676, NM(198), SITE(111057), t169677, uint32_t(2)); }); }), Value(1.0)}; invoke(t169674, NM(213), SITE(111058), t169675, uint32_t(3)); }); });
(void)({ const Value t169680[] = {K_74646, P14_74649, listed({listed({Value((-17.0)), Value(7.0), TX(2239)}), listed({Value(15.0), Value(8.0), TX(2278)}), listed({Value((-11.0)), Value(5.0), TX(2278)}), listed({Value(19.0), Value(6.0), TX(2239)})}), s2_74651}; call(G.trees_2913, undefined, t169680, uint32_t(4)); });
(void)({ const Value t169681 = P14_74649; ({ const Value t169682[] = {listed({listed({Value((-6.0)), Value(0.3)}), listed({Value((-3.0)), Value(2.8), Value(0.0), Value(2.8)}), listed({Value(3.0), Value(2.8), Value(6.0), Value(0.3)}), listed({Value(4.8), Value(0.3)}), listed({Value(2.6), Value(2.1), Value(0.0), Value(2.1)}), listed({Value((-2.6)), Value(2.1), Value((-4.8)), Value(0.3)})}), ({ const Value t169683[] = {G.VERM_2787}; call(f3_74650, undefined, t169683, uint32_t(1)); })}; invoke(t169681, NM(461), SITE(111059), t169682, uint32_t(2)); }); });
(void)({ const Value t169684 = P14_74649; ({ const Value t169685[] = {listed({listed({listed({Value((-5.6)), Value(1.1)}), listed({Value((-3.0)), Value(3.3)}), listed({Value(0.0), Value(3.6)}), listed({Value(3.0), Value(3.3)}), listed({Value(5.6), Value(1.1)})}), listed({listed({Value((-3.0)), Value(2.4)}), listed({Value((-3.0)), Value(3.3)})}), listed({listed({Value(0.0), Value(2.8)}), listed({Value(0.0), Value(3.6)})}), listed({listed({Value(3.0), Value(2.4)}), listed({Value(3.0), Value(3.3)})})}), ({ const Value t169686[] = {G.VERM_2787}; call(f3_74650, undefined, t169686, uint32_t(1)); }), Value(Jmax(1.3, (0.14 * num(get(P14_74649, NM(200), SITE(111060))))))}; invoke(t169684, NM(213), SITE(111061), t169685, uint32_t(3)); }); });
(void)({ const Value t169687[] = {K_74646, P14_74649, Value(9.6), Value(2.0)}; call(G.lantern_2902, undefined, t169687, uint32_t(4)); });
for (Walk t169688(listed({listed({Value((-9.0)), Value(1.0)}), listed({Value(11.6), Value(0.8)}), listed({Value((-14.0)), Value(0.7)}), listed({Value(7.6), Value(0.6)})})); t169688.next();) { const Value t169689 = listOf(t169688.now()); Value a2_74652 = element(t169689, 0.0); Value r_74653 = element(t169689, 1.0);
(void)({ const Value t169690 = P14_74649; ({ const Value t169691[] = {({ const Value t169692[] = {add(s2_74651, a2_74652), a2_74652, Value(0.2), Value((num(r_74653) * 1.3)), r_74653, Value(9.0), Value(0.3)}; call(G.blob2_2093, undefined, t169692, uint32_t(7)); }), ({ const Value t169693[] = {listed({Value(134.0), Value(132.0), Value(122.0)})}; call(f3_74650, undefined, t169693, uint32_t(1)); })}; invoke(t169690, NM(211), SITE(111062), t169691, uint32_t(2)); }); });
}
{ double e_74654 = 0.0;
for (; (e_74654 < 7.0); (e_74654 = (e_74654 + 1.0))) {
(void)({ const Value t169695 = P14_74649; ({ const Value t169696[] = {({ const Value t169697[] = {add(s2_74651, Value((e_74654 * 5.0))), Value(((-18.0) + (e_74654 * 6.0))), Value(0.5), Value(1.2), Value(0.8), Value(11.0), Value(0.2)}; call(G.blob2_2093, undefined, t169697, uint32_t(7)); }), ({ const Value t169698[] = {(less(({ const Value t169699 = G.WHEN_2795; ({ const Value t169700[] = {Value((num(({ const Value t169701[] = {K_74646}; call(G.dayOf2_2790, undefined, t169701, uint32_t(1)); })) - 30.0))}; invoke(t169699, NM(2935), SITE(111063), t169700, uint32_t(1)); }); }), Value(0.2), 1) ? listed({Value(214.0), Value(104.0), Value(150.0)}) : listed({Value(84.0), Value(120.0), Value(62.0)}))}; call(f3_74650, undefined, t169698, uint32_t(1)); }), Value(false)}; invoke(t169695, NM(211), SITE(111064), t169696, uint32_t(3)); }); });
} }
{ double e_74655 = 0.0;
for (; (e_74655 < 4.0); (e_74655 = (e_74655 + 1.0))) {
{
double u_74656 = ({ double t169703 = (num(get(K_74646, NM(105), SITE(111065))) * 0.18); (t169703 + (e_74655 * 1.7)); });
(void)({ const Value t169704 = P14_74649; ({ const Value t169705[] = {({ const Value t169706[] = {Value(e_74655), Value((((-7.0) + (14.0 * num(({ const Value t169707 = T4_74648; ({ const Value t169708[] = {Value(e_74655)}; invoke(t169707, NM(108), SITE(111066), t169708, uint32_t(1)); }); })))) + (2.4 * std::sin(u_74656)))), Value(((-0.5) + (0.2 * std::cos((u_74656 * 0.7))))), Value(0.5), Value(0.13), Value(7.0), Value(0.1)}; call(G.blob2_2093, undefined, t169706, uint32_t(7)); }), ({ const Value t169709[] = {({ Value t169710 = listed({listed({Value(236.0), Value(120.0), Value(60.0)}), listed({Value(240.0), Value(240.0), Value(234.0)}), listed({Value(220.0), Value(80.0), Value(50.0)})}); element(t169710, Jmod(e_74655, 3.0)); })}; call(f3_74650, undefined, t169709, uint32_t(1)); }), Value(false)}; invoke(t169704, NM(211), SITE(111067), t169705, uint32_t(3)); }); });
}
} }
(void)({ const Value t169711 = K_74646; ({ const Value t169712[] = {Value(({ double t169713 = (num(get(i_74647, NM(64), SITE(111068))) - 1.0); (t169713 + (2.0 * std::sin((num(get(K_74646, NM(105), SITE(111069))) * 0.1)))); })), Value((num(get(i_74647, NM(88), SITE(111070))) - 0.1)), ({ Obj* t169714 = object(3); copyInto(t169714, ({ const Value t169715 = K_74646; ({ const Value t169716[] = {s2_74651}; invoke(t169715, NM(330), SITE(111071), t169716, uint32_t(1)); }); })); t169714->put(NM(112), TX(8332)); t169714->put(NM(113), TX(8332)); Value{t169714}; })}; invoke(t169711, NM(107), SITE(111072), t169712, uint32_t(3)); }); });
return undefined;
}
// function 94377
Value w12344(const Call& c) { (void)c;   const Value T4_74674 = c.fn->held_()[0];  Value __74679 = c[0]; Value e_74680 = c[1]; 
return listed({Value(((-34.0) + (num(e_74680) * 8.6))), Value((12.0 + (5.0 * num(({ const Value t169811 = T4_74674; ({ const Value t169812[] = {e_74680}; invoke(t169811, NM(108), SITE(111126), t169812, uint32_t(1)); }); }))))), ({ Value t169813 = listed({TX(2278), TX(2315), TX(2298)}); element(t169813, Jmod(num(e_74680), 3.0)); })});
}
// mirror 94954
Value w12400(const Call& c) { Globals& G = *now_; (void)c;     Value K_75013 = c[0]; Value q2_75014 = c[1]; Value T4_75015 = c[2]; 
Value P14_75016 = ({ const Value t170608[] = {K_75013, T4_75015}; call(G.at7_2947, undefined, t170608, uint32_t(2)); }); Value f3_75017 = ({ const Value t170609[] = {K_75013}; call(G.near6_2076, undefined, t170609, uint32_t(1)); }); Value o_75018 = listed({Value(236.0), Value(128.0), Value(44.0)}); double two6_75019 = (less(({ const Value t170610 = T4_75015; ({ const Value t170611[] = {Value(1.0)}; invoke(t170610, NM(108), SITE(111524), t170611, uint32_t(1)); }); }), Value(0.4), 0) ? 2.0 : 1.0);
(void)({ const Value t170612 = P14_75016; ({ const Value t170613[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.9)})})}), ({ const Value t170614[] = {o_75018}; call(f3_75017, undefined, t170614, uint32_t(1)); }), Value(Jmax(1.6, (0.1 * num(get(P14_75016, NM(200), SITE(111525))))))}; invoke(t170612, NM(213), SITE(111526), t170613, uint32_t(3)); }); });
{ double e_75020 = 0.0;
for (; (e_75020 < two6_75019); (e_75020 = (e_75020 + 1.0))) {
{
double a2_75021 = ((two6_75019 == 1.0) ? 0.0 : (truthy(e_75020) ? 0.42 : (-0.42)));
(void)({ const Value t170616 = P14_75016; ({ const Value t170617[] = {Value(a2_75021), Value(2.9), Value(0.42), ({ const Value t170618[] = {o_75018}; call(f3_75017, undefined, t170618, uint32_t(1)); })}; invoke(t170616, NM(215), SITE(111527), t170617, uint32_t(4)); }); });
(void)({ const Value t170619 = P14_75016; ({ const Value t170620[] = {Value(a2_75021), Value(2.9), Value(0.35), ({ const Value t170621 = K_75013; ({ const Value t170622[] = {({ const Value t170623 = K_75013; ({ const Value t170624[] = {get(get(K_75013, NM(154), SITE(111528)), NM(246), SITE(111529)), ({ const Value t170625 = get(K_75013, NM(154), SITE(111530)); ({ const Value t170626[] = {listed({Value(150.0), Value(170.0), Value(180.0)})}; invoke(t170625, NM(237), SITE(111531), t170626, uint32_t(1)); }); }), Value(0.4)}; invoke(t170623, NM(199), SITE(111532), t170624, uint32_t(3)); }); })}; invoke(t170621, NM(198), SITE(111533), t170622, uint32_t(1)); }); }), Value(false)}; invoke(t170619, NM(215), SITE(111534), t170620, uint32_t(5)); }); });
(void)({ const Value t170627 = P14_75016; ({ const Value t170628[] = {listed({listed({Value((a2_75021 - 0.33)), Value(2.8)}), listed({Value((a2_75021 + 0.33)), Value(2.86)}), listed({Value((a2_75021 + 0.2)), Value(2.62)}), listed({Value((a2_75021 - 0.2)), Value(2.6)})}), ({ const Value t170629 = K_75013; ({ const Value t170630[] = {({ const Value t170631 = K_75013; ({ const Value t170632[] = {get(get(K_75013, NM(154), SITE(111535)), NM(63), SITE(111536)), listed({Value(70.0), Value(74.0), Value(76.0)}), Value(0.3)}; invoke(t170631, NM(199), SITE(111537), t170632, uint32_t(3)); }); })}; invoke(t170629, NM(198), SITE(111538), t170630, uint32_t(1)); }); }), Value(false)}; invoke(t170627, NM(211), SITE(111539), t170628, uint32_t(3)); }); });
}
} }
(void)({ const Value t170633 = P14_75016; ({ const Value t170634[] = {Value((-0.3)), Value(2.12), Value(0.6), Value(0.18), ({ const Value t170635[] = {listed({Value(240.0), Value(200.0), Value(60.0)})}; call(f3_75017, undefined, t170635, uint32_t(1)); })}; invoke(t170633, NM(212), SITE(111540), t170634, uint32_t(5)); }); });
return undefined;
}
// trafficlight 95856
Value w12501(const Call& c) { Globals& G = *now_; (void)c;     Value K_75697 = c[0]; Value q2_75698 = c[1]; Value T4_75699 = c[2]; 
(void)({ Value t172656 = ({ const Value t172655[] = {K_75697, T4_75699}; call(G.at7_2947, undefined, t172655, uint32_t(2)); }); f3489(K_75697, t172656, 0.0, 0.0, get(q2_75698, NM(92), SITE(112710))); });
return undefined;
}
// function 98151
Value w12651(const Call& c) { (void)c;   const Value g_76266 = c.fn->held_()[0];  Value i_76275 = c[0]; 
return Value(({ Value t173713 = get(i_76275, NM(64), SITE(113420)); !equal(t173713, get(g_76266, NM(64), SITE(113421))); }));
}
// sh3 98176
Value f12660(Value q2_76310, double k_76311) { 
return ({ const Value t173866 = q2_76310; ({ const Value t173867[] = {Value(function(w12661, "", 1, {Value(k_76311)}, 2))}; invoke(t173866, NM(41), SITE(113519), t173867, uint32_t(1)); }); });
}
// crowd 99221
Value w12725(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_76699 = c[0]; Value X12_76700 = c[1]; Value d_76701 = c[2]; Value t174215 = c[3]; if (t174215.undef()) t174215 = Value(0.8); Value each4_76702 = t174215; Value t174216 = c[4]; if (t174216.undef()) t174216 = Value(0.38); Value y_76703 = t174216; 
if (truthy(({ const Value t174217 = get(self, NM(350), SITE(113758)); !truthy(t174217) ? t174217 : Value(less(y_76703, Value(0.4), 0)); }))) {
{
if (less(({ const Value t174218 = get(self, NM(1661), SITE(113759)); !t174218.none() ? t174218 : Value(1.0); }), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t174219 = G.FENCE_3149; ({ const Value t174220[] = {self, X02_76699, X12_76700, Value((num(d_76701) - 0.18))}; invoke(t174219, NM(820), SITE(113760), t174220, uint32_t(4)); }); });
}
}
{ Value X_76704 = add(X02_76699, Value(0.3));
for (; less(X_76704, X12_76700, 0); (void)(X_76704 = ({ Value t174222 = X_76704; add(t174222, Value((num(each4_76702) * (0.7 + (0.6 * num(({ const Value t174221 = self; invoke(t174221, NM(108), SITE(113761), nullptr, uint32_t(0)); }))))))); }))) {
if (({ Value t174226 = ({ const Value t174224 = self; invoke(t174224, NM(108), SITE(113762), nullptr, uint32_t(0)); }); less(t174226, ({ const Value t174225 = get(self, NM(1661), SITE(113763)); !t174225.none() ? t174225 : Value(1.0); }), 0); })) {
(void)({ const Value t174227 = self; ({ const Value t174228[] = {X_76704, add(d_76701, Value((0.35 * num(({ const Value t174229 = self; invoke(t174229, NM(108), SITE(113764), nullptr, uint32_t(0)); }))))), y_76703}; invoke(t174227, NM(1639), SITE(113765), t174228, uint32_t(3)); }); });
}
} }
return undefined;
}
// bike 99462
Value w12754(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_76898 = c[0]; Value d_76899 = c[1]; Value c2_76900 = c[2]; Value t174616 = c[3]; if (t174616.undef()) t174616 = Value(0.0); Value turn5_76901 = t174616; 
Value i0_76902 = lengthOf(get(self, NM(166), SITE(113974)), SITE(113975));
(void)({ const Value t174617 = self; ({ const Value t174618[] = {X_76898, d_76899}; invoke(t174617, NM(6), SITE(113976), t174618, uint32_t(2)); }); });
for (Walk t174619(listed({Value(0.0), Value(1.05)})); t174619.next();) { Value q2_76903 = t174619.now();
{
{ double i_76904 = 0.0;
for (; (i_76904 < 6.0); (i_76904 = (i_76904 + 1.0))) {
{
double a2_76905 = (((i_76904 / 6.0) * M_PI) * 2.0); double b_76906 = (a2_76905 + (M_PI / 3.0)); double r_76907 = 0.33;
(void)({ const Value t174621 = self; ({ const Value t174622[] = {add(add(X_76898, q2_76903), Value((std::cos(a2_76905) * r_76907))), Value((0.33 + (std::sin(a2_76905) * r_76907))), d_76899, add(add(X_76898, q2_76903), Value((std::cos(b_76906) * r_76907))), Value((0.33 + (std::sin(b_76906) * r_76907))), d_76899, Value(0.035), get(G.C2_3138, NM(729), SITE(113977))}; invoke(t174621, NM(550), SITE(113978), t174622, uint32_t(8)); }); });
}
} }
(void)({ const Value t174623 = self; ({ const Value t174624[] = {Value((num(add(X_76898, q2_76903)) - 0.3)), Value(0.32), d_76899, add(add(X_76898, q2_76903), Value(0.3)), Value(0.32), d_76899, Value(0.015), get(G.C2_3138, NM(1672), SITE(113979))}; invoke(t174623, NM(550), SITE(113980), t174624, uint32_t(8)); }); });
}
}
for (Walk t174625(listed({listed({Value(0.0), Value(0.33), Value(0.38), Value(0.33)}), listed({Value(0.0), Value(0.33), Value(0.3), Value(0.78)}), listed({Value(0.38), Value(0.33), Value(0.3), Value(0.85)}), listed({Value(0.3), Value(0.78), Value(0.9), Value(0.82)}), listed({Value(0.38), Value(0.33), Value(0.92), Value(0.74)}), listed({Value(1.05), Value(0.33), Value(0.88), Value(0.95)})})); t174625.next();) { const Value t174626 = listOf(t174625.now()); Value a2_76908 = element(t174626, 0.0); Value b_76909 = element(t174626, 1.0); Value e_76910 = element(t174626, 2.0); Value f3_76911 = element(t174626, 3.0);
(void)({ const Value t174627 = self; ({ const Value t174628[] = {add(X_76898, a2_76908), b_76909, d_76899, add(X_76898, e_76910), f3_76911, d_76899, Value(0.035), c2_76900}; invoke(t174627, NM(550), SITE(113981), t174628, uint32_t(8)); }); });
}
(void)({ const Value t174629 = self; ({ const Value t174630[] = {add(X_76898, Value(0.18)), add(X_76898, Value(0.44)), Value(0.84), Value(0.9), d_76899, get(G.C2_3138, NM(189), SITE(113982))}; invoke(t174629, NM(317), SITE(113983), t174630, uint32_t(6)); }); });
(void)({ const Value t174631 = self; ({ const Value t174632[] = {add(X_76898, Value(0.8)), add(X_76898, Value(0.98)), Value(0.94), Value(0.98), d_76899, get(G.C2_3138, NM(1672), SITE(113984))}; invoke(t174631, NM(317), SITE(113985), t174632, uint32_t(6)); }); });
if (truthy(turn5_76901)) {
(void)({ const Value t174633 = self; ({ const Value t174634[] = {i0_76902, X_76898, d_76899, turn5_76901}; invoke(t174633, NM(341), SITE(113986), t174634, uint32_t(4)); }); });
}
return undefined;
}
// a2 100104
Value f12826(double i_77415) { 
return listed({Value(std::sin(((i_77415 * M_PI) / 8.0))), Value(std::cos(((i_77415 * M_PI) / 8.0)))});
}
// y 102320
Value f13018(Value r_78329, double u_78330) { Globals& G = *now_; 
return ({ const Value t178059[] = {Value((-4.0)), r_78329, Value(u_78330)}; call(G.mix_26, undefined, t178059, uint32_t(3)); });
}
// puff 104768
Value w13300(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_79568 = c[0]; Value x_79569 = c[1]; Value y_79570 = c[2]; Value vx_79571 = c[3]; Value vy_79572 = c[4]; Value life_79573 = c[5]; Value t179725 = c[6]; if (t179725.undef()) t179725 = Value(1.0); Value size2_79574 = t179725; 
Value s2_79575 = get(self, NM(575), SITE(117139)); double i_79576 = (num(get(self, NM(3034), SITE(117140))) * 9.0);
(void)({ const double t179727 = ({ Value t179726 = add(get(self, NM(3034), SITE(117141)), Value(1.0)); Jmod(num(t179726), G.NS2_3297); }); set(self, NM(3034), Value(t179727), SITE(117142)); t179727; });
(void)({ const Value t179728 = x_79569; put(s2_79575, Value(i_79576), t179728); t179728; });
(void)({ const Value t179729 = y_79570; put(s2_79575, Value((i_79576 + 1.0)), t179729); t179729; });
(void)({ const Value t179730 = vx_79571; put(s2_79575, Value((i_79576 + 2.0)), t179730); t179730; });
(void)({ const Value t179731 = vy_79572; put(s2_79575, Value((i_79576 + 3.0)), t179731); t179731; });
(void)({ const Value t179732 = life_79573; put(s2_79575, Value((i_79576 + 4.0)), t179732); t179732; });
(void)({ const double t179733 = 0.0; put(s2_79575, Value((i_79576 + 5.0)), Value(t179733)); t179733; });
(void)({ const Value t179734 = type_79568; put(s2_79575, Value((i_79576 + 6.0)), t179734); t179734; });
(void)({ const Value t179735 = size2_79574; put(s2_79575, Value((i_79576 + 7.0)), t179735); t179735; });
(void)({ const double t179737 = ({ Value t179736 = call(G.rnd2_3293, undefined, nullptr, uint32_t(0)); (num(t179736) * G.TAU55_3288); }); put(s2_79575, Value((i_79576 + 8.0)), Value(t179737)); t179737; });
return undefined;
}
// at14 107454
Value w13566(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_80774 = c.fn->held_()[0]; const Value z_80854 = c.fn->held_()[1];  Value X_80858 = c[0]; 
return (less(get(i_80774, NM(91), SITE(119764)), Value(0.0), 0) ? ({ const Value t182589 = self; ({ const Value t182590[] = {X_80858, z_80854}; invoke(t182589, NM(37), SITE(119762), t182590, uint32_t(2)); }); }) : ({ const Value t182591 = self; ({ const Value t182592[] = {X_80858, z_80854}; invoke(t182591, NM(272), SITE(119763), t182592, uint32_t(2)); }); }));
}
// greats 107761
Value w13611(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_81213 = c[0]; 
Value w2_81214 = get(get(self, NM(103), SITE(120238)), NM(30), SITE(120239)); Value out9_81215 = Value(array());
for (Walk t183072(({ const Value t183073 = w2_81214; ({ const Value t183074[] = {Value((num(s2_81213) - 2600.0)), add(s2_81213, Value(26000.0)), TX(165)}; invoke(t183073, NM(73), SITE(120240), t183074, uint32_t(3)); }); })); t183072.next();) { Value i_81216 = t183072.now();
{
if ((({ Value t183075 = get(i_81216, NM(64), SITE(120241)); less(t183075, Value((num(s2_81213) - 100.0)), 0); }) && !truthy(({ const Value t183076 = G.BROAD_3408; ({ const Value t183077[] = {get(i_81216, NM(149), SITE(120242))}; invoke(t183076, NM(10), SITE(120243), t183077, uint32_t(1)); }); })))) {
continue;
}
if ((equal(get(i_81216, NM(149), SITE(120244)), TX(174)) || equal(get(i_81216, NM(149), SITE(120245)), TX(1758)))) {
continue;
}
Value g_81217 = ({ const Value t183078 = get(self, NM(2970), SITE(120246)); ({ const Value t183079[] = {i_81216, Value(4.6)}; invoke(t183078, NM(1472), SITE(120247), t183079, uint32_t(2)); }); });
if (truthy(({ const Value t183087 = ({ const bool t183085 = ({ Value t183082 = get(g_81217, NM(88), SITE(120248)); less(t183082, Value((truthy(({ const Value t183080 = G.ALONG_3409; ({ const Value t183081[] = {get(g_81217, NM(149), SITE(120249))}; invoke(t183080, NM(10), SITE(120250), t183081, uint32_t(1)); }); })) ? 700.0 : 420.0)), 2); }); t183085 ? Value(t183085) : ({ const Value t183084 = get(self, NM(1050), SITE(120251)); !truthy(t183084) ? t183084 : ({ const Value t183083[] = {g_81217}; call(G.isTrain_237, undefined, t183083, uint32_t(1)); }); }); }); truthy(t183087) ? t183087 : Value(({ double t183086 = (num(get(g_81217, NM(64), SITE(120252))) - num(s2_81213)); (t183086 > ((num(get(g_81217, NM(88), SITE(120253))) * 3.0) + 1500.0)); })); }))) {
continue;
}
Value q2_81218 = ({ const Value t183088 = get(self, NM(434), SITE(120254)); ({ const Value t183089[] = {get(g_81217, NM(64), SITE(120255))}; invoke(t183088, NM(159), SITE(120256), t183089, uint32_t(1)); }); });
if ((less(get(g_81217, NM(64), SITE(120257)), s2_81213, 0) && !truthy((truthy(({ const Value t183103 = ({ Value t183101; t183101 = ({ const Value t183102 = q2_81218; if (t183102.none()) goto L183100; get(t183102, NM(618), SITE(120266)); }); L183100: t183101; }); !truthy(t183103) ? t183103 : get(q2_81218, NM(1698), SITE(120267)); })) ? Value(({ Value t183091 = ({ Value t183090 = get(g_81217, NM(64), SITE(120258)); add(t183090, get(get(q2_81218, NM(1698), SITE(120259)), NM(610), SITE(120260))); }); less(t183091, Value((num(s2_81213) - 50.0)), 1); })) : ({ const Value t183099 = ({ const bool t183094 = !truthy(q2_81218); !t183094 ? Value(t183094) : ({ const Value t183092 = G.BROAD_3408; ({ const Value t183093[] = {get(g_81217, NM(149), SITE(120261))}; invoke(t183092, NM(10), SITE(120262), t183093, uint32_t(1)); }); }); }); !truthy(t183099) ? t183099 : Value(!truthy(({ Value t183096; t183096 = ({ const Value t183097 = get(self, NM(3080), SITE(120263)); if (t183097.none()) goto L183095; ({ const Value t183098[] = {get(g_81217, NM(64), SITE(120264))}; invoke(t183097, NM(10), SITE(120265), t183098, uint32_t(1)); }); }); L183095: t183096; }))); }))))) {
continue;
}
if (!truthy(q2_81218)) {
(void)({ const Value t183104 = get(self, NM(434), SITE(120268)); ({ const Value t183105[] = {get(g_81217, NM(64), SITE(120269)), (q2_81218 = made(SHAPE(1976), {g_81217, get(g_81217, NM(64), SITE(120270)), get(g_81217, NM(88), SITE(120271))}))}; invoke(t183104, NM(162), SITE(120272), t183105, uint32_t(2)); }); });
}
(void)({ const Value t183106 = out9_81215; ({ const Value t183107[] = {q2_81218}; invoke(t183106, NM(5), SITE(120273), t183107, uint32_t(1)); }); });
}
}
for (Walk t183108(f4131(self, w2_81214, s2_81213)); t183108.next();) { Value g_81219 = t183108.now();
{
Value q2_81220 = ({ const Value t183109 = get(self, NM(434), SITE(120274)); ({ const Value t183110[] = {get(g_81219, NM(179), SITE(120275))}; invoke(t183109, NM(159), SITE(120276), t183110, uint32_t(1)); }); });
if (!truthy(q2_81220)) {
{
if (truthy(({ Value t183112; t183112 = ({ const Value t183113 = get(self, NM(3080), SITE(120277)); if (t183113.none()) goto L183111; ({ const Value t183114[] = {get(g_81219, NM(179), SITE(120278))}; invoke(t183113, NM(10), SITE(120279), t183114, uint32_t(1)); }); }); L183111: t183112; }))) {
continue;
}
(void)({ const Value t183115 = get(self, NM(434), SITE(120280)); ({ const Value t183116[] = {get(g_81219, NM(179), SITE(120281)), (q2_81220 = made(SHAPE(1977), {g_81219, get(g_81219, NM(64), SITE(120282)), get(g_81219, NM(88), SITE(120283)), Value((num(element(get(g_81219, NM(160), SITE(120284)), 0.0)) / 2.0))}))}; invoke(t183115, NM(162), SITE(120285), t183116, uint32_t(2)); }); });
}
}
(void)({ const Value t183117 = out9_81215; ({ const Value t183118[] = {q2_81220}; invoke(t183117, NM(5), SITE(120286), t183118, uint32_t(1)); }); });
}
}
for (Walk t183119(get(self, NM(434), SITE(120287))); t183119.next();) { const Value t183120 = listOf(t183119.now()); Value k_81221 = element(t183120, 0.0); Value q2_81222 = element(t183120, 1.0);
if (({ Value t183124 = ({ Value t183123 = get(q2_81222, NM(90), SITE(120288)); add(t183123, ({ const Value t183122 = get(q2_81222, NM(271), SITE(120289)); truthy(t183122) ? t183122 : (truthy(({ const Value t183121 = get(q2_81222, NM(618), SITE(120292)); !truthy(t183121) ? t183121 : get(q2_81222, NM(1698), SITE(120293)); })) ? get(get(q2_81222, NM(1698), SITE(120290)), NM(610), SITE(120291)) : Value(0.0)); })); }); less(t183124, Value((num(s2_81213) - 50.0)), 0); })) {
{
(void)({ Value t183126; t183126 = ({ const Value t183127 = get(q2_81222, NM(1698), SITE(120294)); if (t183127.none()) goto L183125; invoke(t183127, NM(450), SITE(120295), nullptr, uint32_t(0)); }); L183125: t183126; });
(void)({ const Value t183128 = get(self, NM(286), SITE(120296)); ({ const Value t183129[] = {get(q2_81222, NM(423), SITE(120297))}; invoke(t183128, NM(450), SITE(120298), t183129, uint32_t(1)); }); });
(void)({ const Value t183130 = get(self, NM(286), SITE(120299)); ({ const Value t183131[] = {get(q2_81222, NM(200), SITE(120300))}; invoke(t183130, NM(450), SITE(120301), t183131, uint32_t(1)); }); });
(void)({ const bool t183132 = true; set(q2_81222, NM(910), Value(t183132), SITE(120302)); t183132; });
(void)({ const Value t183133 = get(self, NM(434), SITE(120303)); ({ const Value t183134[] = {k_81221}; invoke(t183133, NM(476), SITE(120304), t183134, uint32_t(1)); }); });
(void)({ const Value t183137 = ({ const Value t183136 = self; Value t183135 = get(t183136, NM(3080), SITE(120305)); if (!truthy(t183135)) { t183135 = construct(global(NM(433), SITE(120307)), nullptr, uint32_t(0)); set(t183136, NM(3080), t183135, SITE(120306)); } t183135; }); ({ const Value t183138[] = {k_81221}; invoke(t183137, NM(437), SITE(120308), t183138, uint32_t(1)); }); });
}
}
}
for (Walk t183139(out9_81215); t183139.next();) { Value q2_81223 = t183139.now();
if (truthy(({ const bool t183140 = !truthy(get(q2_81223, NM(840), SITE(120309))); t183140 ? Value(t183140) : get(q2_81223, NM(365), SITE(120310)); }))) {
{
(void)({ const bool t183141 = true; set(q2_81223, NM(840), Value(t183141), SITE(120311)); t183141; });
(void)({ const bool t183142 = false; set(q2_81223, NM(365), Value(t183142), SITE(120312)); t183142; });
{ try {
Value g_81224 = get(q2_81223, NM(529), SITE(120313)); Value H6_81225 = ({ const Value t183146 = get(g_81224, NM(186), SITE(120314)); !t183146.none() ? t183146 : ({ const Value t183144 = get(self, NM(2970), SITE(120315)); ({ const Value t183145[] = {get(g_81224, NM(64), SITE(120316)), get(g_81224, NM(88), SITE(120317))}; invoke(t183144, NM(6), SITE(120318), t183145, uint32_t(2)); }); }); }); Value was_81226 = get(q2_81223, NM(1698), SITE(120319));
if (truthy(get(g_81224, NM(312), SITE(120320)))) {
{
(void)({ const Value t183147 = H6_81225; set(q2_81223, NM(186), t183147, SITE(120321)); t183147; });
(void)({ const Value t183150 = ({ const Value t183148 = get(self, NM(103), SITE(120322)); ({ const Value t183149[] = {made(SHAPE(1978), {get(g_81224, NM(64), SITE(120323)), get(g_81224, NM(88), SITE(120324)), H6_81225, Value(2.0), Value(1536.0), Value(1024.0), get(g_81224, NM(160), SITE(120325)), get(self, NM(307), SITE(120326))}), get(g_81224, NM(237), SITE(120327))}; invoke(t183148, NM(237), SITE(120328), t183149, uint32_t(2)); }); }); set(q2_81223, NM(1698), t183150, SITE(120329)); t183150; });
if (truthy(get(q2_81223, NM(1698), SITE(120330)))) {
{
(void)({ Value t183152 = get(q2_81223, NM(1698), SITE(120333)); ({ const Value t183151 = get(get(self, NM(103), SITE(120331)), NM(190), SITE(120332)); set(t183152, NM(190), t183151, SITE(120334)); t183151; }); });
(void)({ const bool t183154 = ({ double t183153 = (num(element(get(g_81224, NM(160), SITE(120335)), 0.0)) / 2.0); (t183153 > (num(get(g_81224, NM(88), SITE(120336))) * 0.15)); }); set(q2_81223, NM(618), Value(t183154), SITE(120337)); t183154; });
(void)({ const Value t183155 = get(self, NM(286), SITE(120338)); ({ const Value t183156[] = {get(q2_81223, NM(200), SITE(120339))}; invoke(t183155, NM(450), SITE(120340), t183156, uint32_t(1)); }); });
(void)({ const Value t183157 = null; set(q2_81223, NM(200), t183157, SITE(120341)); t183157; });
}
}
(void)({ Value t183159; t183159 = ({ const Value t183160 = was_81226; if (t183160.none()) goto L183158; invoke(t183160, NM(450), SITE(120342), nullptr, uint32_t(0)); }); L183158: t183159; });
return Value(1.0);
}
}
(void)({ const Value t183165 = (!equal(({ const Value t183163 = self; ({ const Value t183164[] = {get(g_81224, NM(64), SITE(120346)), get(g_81224, NM(88), SITE(120347)), H6_81225}; invoke(t183163, NM(1451), SITE(120348), t183164, uint32_t(3)); }); }), null) ? H6_81225 : ({ const Value t183161 = self; ({ const Value t183162[] = {get(g_81224, NM(64), SITE(120343)), Value((30.0 - num(get(g_81224, NM(88), SITE(120344)))))}; invoke(t183161, NM(3081), SITE(120345), t183162, uint32_t(2)); }); })); set(q2_81223, NM(186), t183165, SITE(120349)); t183165; });
(void)({ const Value t183177 = ({ const Value t183166 = get(self, NM(103), SITE(120350)); ({ const Value t183167[] = {made(SHAPE(1979), {get(g_81224, NM(64), SITE(120351)), get(g_81224, NM(88), SITE(120352)), H6_81225, Value(Jmax(0.35, (((17.0 * 30.0) / num(get(g_81224, NM(88), SITE(120353)))) * 1.5))), Value(3.0), Value((truthy(({ const Value t183168 = G.BROAD_3408; ({ const Value t183169[] = {get(g_81224, NM(149), SITE(120354))}; invoke(t183168, NM(10), SITE(120355), t183169, uint32_t(1)); }); })) ? 2048.0 : 1024.0)), Value(512.0), Value(130.0), get(self, NM(307), SITE(120356)), Value((((less(get(g_81224, NM(88), SITE(120357)), Value(1800.0), 0) && !truthy(({ const Value t183170 = G.BROAD_3408; ({ const Value t183171[] = {get(g_81224, NM(149), SITE(120358))}; invoke(t183170, NM(10), SITE(120359), t183171, uint32_t(1)); }); }))) && !truthy(({ const Value t183172 = G.ALONG_3409; ({ const Value t183173[] = {get(g_81224, NM(149), SITE(120360))}; invoke(t183172, NM(10), SITE(120361), t183173, uint32_t(1)); }); }))) && !truthy(get(({ const Value t183174[] = {get(g_81224, NM(149), SITE(120362))}; call(G.hintOf_3269, undefined, t183174, uint32_t(1)); }), NM(618), SITE(120363))))), ({ const bool t183176 = !truthy(get(q2_81223, NM(361), SITE(120364))); !t183176 ? Value(t183176) : ({ const Value t183175[] = {get(g_81224, NM(149), SITE(120365))}; call(G.read3_3268, undefined, t183175, uint32_t(1)); }); })}), Value(function(w13612, "", 1, {g_81224}, 2))}; invoke(t183166, NM(237), SITE(120366), t183167, uint32_t(2)); }); }); set(q2_81223, NM(1698), t183177, SITE(120367)); t183177; });
(void)({ const Value t183178 = get(self, NM(286), SITE(120368)); ({ const Value t183179[] = {get(q2_81223, NM(423), SITE(120369))}; invoke(t183178, NM(450), SITE(120370), t183179, uint32_t(1)); }); });
(void)({ const Value t183180 = get(self, NM(286), SITE(120371)); ({ const Value t183181[] = {get(q2_81223, NM(200), SITE(120372))}; invoke(t183180, NM(450), SITE(120373), t183181, uint32_t(1)); }); });
(void)({ const Value t183183 = ({ const Value t183182 = null; set(q2_81223, NM(200), t183182, SITE(120374)); t183182; }); set(q2_81223, NM(423), t183183, SITE(120375)); t183183; });
if (truthy(({ const Value t183187 = ({ Value t183185; t183185 = ({ const Value t183186 = get(q2_81223, NM(1698), SITE(120376)); if (t183186.none()) goto L183184; get(t183186, NM(2031), SITE(120377)); }); L183184: t183185; }); !truthy(t183187) ? t183187 : f3937(q2_81223, get(g_81224, NM(149), SITE(120378))); }))) {
{
(void)f3970(self, q2_81223, null, ({ Value t183190 = get(({ const Value t183188 = get(self, NM(104), SITE(120379)); ({ const Value t183189[] = {get(g_81224, NM(64), SITE(120380)), Value(object())}; invoke(t183188, NM(6), SITE(120381), t183189, uint32_t(2)); }); }), NM(75), SITE(120382)); f3953(q2_81223, t183190, get(g_81224, NM(149), SITE(120383))); }));
(void)({ const bool t183191 = true; set(q2_81223, NM(960), Value(t183191), SITE(120384)); t183191; });
}
}
if (truthy(get(q2_81223, NM(1698), SITE(120385)))) {
{
(void)({ Value t183193 = get(q2_81223, NM(1698), SITE(120388)); ({ const Value t183192 = get(get(self, NM(103), SITE(120386)), NM(190), SITE(120387)); set(t183193, NM(190), t183192, SITE(120389)); t183192; }); });
(void)({ const bool t183196 = ({ double t183195 = ({ double t183194 = (-num(get(get(q2_81223, NM(1698), SITE(120390)), NM(304), SITE(120391)))); Jmax(t183194, num(get(get(q2_81223, NM(1698), SITE(120392)), NM(610), SITE(120393)))); }); (t183195 > (num(get(g_81224, NM(88), SITE(120394))) * 0.45)); }); set(q2_81223, NM(618), Value(t183196), SITE(120395)); t183196; });
}
}
(void)({ Value t183198; t183198 = ({ const Value t183199 = was_81226; if (t183199.none()) goto L183197; invoke(t183199, NM(450), SITE(120396), nullptr, uint32_t(0)); }); L183197: t183198; });
}
 catch (Thrown& t183143) { (void)t183143; Value e_81228 = t183143.v;
(void)({ const Value t183200 = global(NM(2228), SITE(120397)); ({ const Value t183201[] = {TX(8537), get(get(q2_81223, NM(529), SITE(120398)), NM(149), SITE(120399)), get(e_81228, NM(2405), SITE(120400))}; invoke(t183200, NM(58), SITE(120401), t183201, uint32_t(3)); }); });
} }
return Value(1.0);
}
}
}
return Value(0.0);
}
// function 108167
Value w13637(const Call& c) { (void)c;   const Value gl_81339 = c.fn->held_()[0];   
Value l_81364 = Value(array()); double n3_81365 = 14.0;
{ double i_81366 = 0.0;
for (; (i_81366 < n3_81365); (i_81366 = (i_81366 + 1.0))) {
(void)({ const Value t183725 = l_81364; ({ const Value t183726[] = {Value((i_81366 / n3_81365)), Value(0.0), Value(((i_81366 + 1.0) / n3_81365)), Value(0.0), Value(((i_81366 + 1.0) / n3_81365)), Value(1.0), Value((i_81366 / n3_81365)), Value(0.0), Value(((i_81366 + 1.0) / n3_81365)), Value(1.0), Value((i_81366 / n3_81365)), Value(1.0)}; invoke(t183725, NM(5), SITE(120983), t183726, uint32_t(12)); }); });
} }
return ({ const Value t183727 = gl_81339; ({ const Value t183728[] = {TX(6680), ({ const Value t183729[] = {l_81364}; construct(global(NM(490), SITE(120984)), t183729, uint32_t(1)); })}; invoke(t183727, NM(1702), SITE(120985), t183728, uint32_t(2)); }); });
}
// nose 109809
Value w13728(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81691 = c[0]; 
(void)({ Value t184361 = ({ const Value t184360[] = {listed({Value(48.0), Value(57.0), Value(3.0)}), listed({Value(80.0), Value(60.0), Value(5.0)}), listed({Value(84.6), Value(71.0), Value(6.0)}), listed({Value(52.0), Value(69.0), Value(4.0)})}; call(G.pp_3450, undefined, t184360, uint32_t(4)); }); f4398(P14_81691, t184361, Value(57.0), Value(71.0), Value(60.0), Value(63.4), 5.2, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t184362 = P14_81691; ({ const Value t184363[] = {({ const Value t184364[] = {Value(71.0), Value(65.0), Value(4.0)}; call(G.ov_3452, undefined, t184364, uint32_t(3)); }), Value(0.5), TX(2503), Value(0.7)}; invoke(t184362, NM(1775), SITE(121246), t184363, uint32_t(4)); }); });
(void)({ const Value t184365 = P14_81691; ({ const Value t184366[] = {TX(1839), ({ const Value t184367[] = {listed({Value(79.0), Value(60.0), Value(2.0)}), listed({Value(86.6), Value(62.0), Value(3.0)}), listed({Value(85.0), Value(71.0), Value(3.0)}), listed({Value(80.4), Value(70.4), Value(2.0)})}; call(G.pp_3450, undefined, t184367, uint32_t(4)); })}; invoke(t184365, NM(225), SITE(121247), t184366, uint32_t(2)); }); });
Value d_81692 = ({ const Value t184368[] = {Value(56.0), Value(38.0), Value(69.0), Value(43.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3453, undefined, t184368, uint32_t(7)); });
(void)({ const Value t184369[] = {P14_81691, d_81692, Value(56.0), Value(69.0)}; call(G.hole2_3476, undefined, t184369, uint32_t(4)); });
(void)({ const Value t184370[] = {P14_81691, Value(57.0), Value(69.0), Value(4.0), Value(37.0), Value(42.0), TX(2503), Value(0.8)}; call(G.slats_3475, undefined, t184370, uint32_t(8)); });
(void)({ const Value t184371 = P14_81691; ({ const Value t184372[] = {d_81692, Value(1.1), TX(2521), Value(0.8)}; invoke(t184371, NM(168), SITE(121248), t184372, uint32_t(4)); }); });
(void)({ const Value t184373[] = {P14_81691, ({ const Value t184374[] = {Value(25.0), Value(44.0), Value(35.0), Value(48.0), Value(3.0)}; call(G.pan2_3453, undefined, t184374, uint32_t(5)); }), Value(25.0), Value(35.0)}; call(G.hole2_3476, undefined, t184373, uint32_t(4)); });
(void)({ const Value t184375 = P14_81691; ({ const Value t184376[] = {({ const Value t184377[] = {Value(70.0), Value(32.0), Value(6.6), Value(4.4)}; call(G.ov_3452, undefined, t184377, uint32_t(4)); }), TX(1415)}; invoke(t184375, NM(76), SITE(121249), t184376, uint32_t(2)); }); });
(void)f4410(P14_81691, 70.0, 32.0, 3.5);
return undefined;
}
// back 110448
Value w13776(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81813 = c[0]; 
for (Walk t184990(listed({listed({Value(70.0), Value(94.0)}), listed({Value(144.0), Value(93.0)}), listed({Value(200.0), Value(88.0)}), listed({Value(246.0), Value(82.0)})})); t184990.next();) { const Value t184991 = listOf(t184990.now()); Value y_81814 = element(t184991, 0.0); Value x_81815 = element(t184991, 1.0);
(void)({ const Value t184992 = P14_81813; ({ const Value t184993[] = {({ const Value t184994[] = {Value((num(x_81815) - 4.0)), y_81814, add(x_81815, Value(3.0)), add(y_81814, Value(6.0)), Value(1.4)}; call(G.bx_3451, undefined, t184994, uint32_t(5)); }), TX(2489), Value(0.8)}; invoke(t184992, NM(76), SITE(121426), t184993, uint32_t(3)); }); });
}
(void)({ const Value t184995 = P14_81813; ({ const Value t184996[] = {TX(8624), Value(0.9), TX(2484), Value(0.9)}; invoke(t184995, NM(168), SITE(121427), t184996, uint32_t(4)); }); });
(void)({ const Value t184997 = P14_81813; ({ const Value t184998[] = {TX(8625), Value(0.6), TX(2484), Value(0.7)}; invoke(t184997, NM(1775), SITE(121428), t184998, uint32_t(4)); }); });
(void)({ const Value t184999[] = {P14_81813, ({ const Value t185000[] = {listed({Value(10.0), Value(164.0), Value(6.0)}), listed({Value(76.0), Value(164.0), Value(6.0)}), listed({Value(71.0), Value(216.0), Value(8.0)}), listed({Value(10.0), Value(217.0), Value(6.0)})}; call(G.pp_3450, undefined, t185000, uint32_t(4)); }), Value(164.0), Value(217.0), Value(2.2)}; call(G.pane4_3493, undefined, t184999, uint32_t(5)); });
(void)({ const Value t185001 = P14_81813; ({ const Value t185002[] = {({ const Value t185003[] = {listed({Value(10.0), Value(200.0), Value(2.0)}), listed({Value(73.0), Value(200.0), Value(2.0)}), listed({Value(71.0), Value(216.0), Value(6.0)}), listed({Value(10.0), Value(217.0), Value(6.0)})}; call(G.pp_3450, undefined, t185003, uint32_t(4)); }), Value(200.0), Value(217.0), listed({listed({Value(0.0), listed({Value(176.0), Value(168.0), Value(150.0)}), Value(0.32)}), listed({Value(1.0), listed({Value(176.0), Value(168.0), Value(150.0)}), Value(0.32)})})}; invoke(t185001, NM(1776), SITE(121429), t185002, uint32_t(4)); }); });
(void)({ const Value t185004[] = {P14_81813, Value(36.0), Value(57.0), TX(2489), Value(100.0), Value(88.0), Value(0.0)}; call(G.bump2_6335, undefined, t185004, uint32_t(7)); });
(void)({ const Value t185005[] = {P14_81813, listed({listed({Value(91.0), Value(82.0)}), listed({Value(102.0), Value(82.0)}), listed({Value(101.0), Value(136.0)}), listed({Value(92.6), Value(136.0)})}), TX(8612), Value(true), Value(1.6)}; call(G.lam_6332, undefined, t185005, uint32_t(5)); });
(void)({ const Value t185006 = P14_81813; ({ const Value t185007[] = {({ const Value t185008[] = {Value((-6.0)), Value(108.0), Value(3.0), Value(120.0), Value(2.0)}; call(G.bx_3451, undefined, t185008, uint32_t(5)); }), TX(2489)}; invoke(t185006, NM(166), SITE(121430), t185007, uint32_t(2)); }); });
(void)({ const Value t185009 = P14_81813; ({ const Value t185010[] = {({ const Value t185011[] = {Value((-59.5)), Value(87.0), Value((-2.0)), Value(105.0), Value(2.0)}; call(G.bx_3451, undefined, t185011, uint32_t(5)); }), TX(1407), Value(0.6)}; invoke(t185009, NM(166), SITE(121431), t185010, uint32_t(3)); }); });
(void)({ const Value t185012[] = {P14_81813, Value(96.0), TX(1813), Value((-31.0))}; call(G.plate4_6336, undefined, t185012, uint32_t(4)); });
(void)({ const Value t185013[] = {P14_81813, Value(22.0), Value(42.0), Value(74.0), Value(156.0), Value(4.0)}; call(G.rungs_3495, undefined, t185013, uint32_t(6)); });
(void)({ const Value t185014 = P14_81813; ({ const Value t185015[] = {TX(1412), ({ const Value t185016[] = {Value((-12.0)), Value(269.0), Value(12.0), Value(272.0), Value(1.0)}; call(G.bx_3451, undefined, t185016, uint32_t(5)); })}; invoke(t185014, NM(225), SITE(121432), t185015, uint32_t(2)); }); });
(void)({ const Value t185017[] = {P14_81813, Value((-58.0)), Value(31.0), Value(3.0)}; call(G.pipe2_3466, undefined, t185017, uint32_t(4)); });
return undefined;
}
// nose 110824
Value w13802(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81875 = c[0]; 
(void)({ Value t185474 = ({ const Value t185473[] = {listed({Value(48.0), Value(70.0), Value(3.0)}), listed({Value(80.0), Value(72.0), Value(6.0)}), listed({Value(82.0), Value(92.0), Value(8.0)}), listed({Value(54.0), Value(88.0), Value(4.0)})}; call(G.pp_3450, undefined, t185473, uint32_t(4)); }); f4398(P14_81875, t185474, Value(70.0), Value(92.0), Value(63.0), Value(79.0), 6.0, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t185475 = P14_81875; ({ const Value t185476[] = {TX(1839), ({ const Value t185477[] = {listed({Value(79.0), Value(73.0), Value(2.0)}), listed({Value(84.4), Value(74.0), Value(3.0)}), listed({Value(83.6), Value(93.0), Value(4.0)}), listed({Value(80.0), Value(91.0), Value(2.0)})}; call(G.pp_3450, undefined, t185477, uint32_t(4)); })}; invoke(t185475, NM(225), SITE(121555), t185476, uint32_t(2)); }); });
Value d_81876 = ({ const Value t185478[] = {Value(72.0), Value(44.0), Value(86.0), Value(48.0), Value(3.0), Value(0.0), Value(0.8)}; call(G.pan2_3453, undefined, t185478, uint32_t(7)); });
(void)({ const Value t185479[] = {P14_81875, d_81876, Value(72.0), Value(86.0)}; call(G.hole2_3476, undefined, t185479, uint32_t(4)); });
(void)({ const Value t185480[] = {P14_81875, Value(73.0), Value(85.0), Value(2.0), Value(43.0), Value(46.0), TX(2521), Value(0.7), Value(1.6)}; call(G.slats_3475, undefined, t185480, uint32_t(9)); });
(void)({ const Value t185481 = P14_81875; ({ const Value t185482[] = {({ const Value t185483[] = {Value(66.0), Value(42.0), Value(6.0), Value(4.4)}; call(G.ov_3452, undefined, t185483, uint32_t(4)); }), TX(1415)}; invoke(t185481, NM(76), SITE(121556), t185482, uint32_t(2)); }); });
(void)f4410(P14_81875, 66.0, 42.0, 3.8);
return undefined;
}
// back 111653
Value w13871(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82018 = c[0]; 
(void)({ const Value t186365 = P14_82018; ({ const Value t186366[] = {({ const Value t186367[] = {Value((-122.0)), Value(120.0), Value(122.0), Value(392.0)}; call(G.bx_3451, undefined, t186367, uint32_t(4)); }), Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(1415), Value(0.22)}), listed({Value(0.12), TX(1558), Value(0.1)}), listed({Value(0.3), TX(1415), Value(0.04)}), listed({Value(0.5), TX(1415), Value(0.12)}), listed({Value(0.7), TX(1558), Value(0.08)}), listed({Value(0.9), TX(1415), Value(0.04)}), listed({Value(1.0), TX(1415), Value(0.24)})})}; invoke(t186365, NM(1774), SITE(121797), t186366, uint32_t(4)); }); });
(void)f4421(P14_82018, 121.0, 122.0, 390.0, made(SHAPE(1996), {listed({Value(30.0), Value(74.0)})}));
{ double y_82019 = 140.0;
for (; (y_82019 < 380.0); (void)(y_82019 = (y_82019 + 22.0))) {
(void)({ const Value t186369 = P14_82018; ({ const Value t186370[] = {glue({TX(8691), Value(y_82019), TX(8692), Value((y_82019 - 3.0))}), Value(1.6), TX(2489), Value(0.8)}; invoke(t186369, NM(1775), SITE(121798), t186370, uint32_t(4)); }); });
} }
(void)f4422(P14_82018, 118.0, undefined);
(void)({ const Value t186371[] = {P14_82018, Value(128.0)}; call(G.sheets_3528, undefined, t186371, uint32_t(2)); });
(void)({ const Value t186372[] = {P14_82018, Value(118.0), Value(393.4)}; call(G.tops_3530, undefined, t186372, uint32_t(3)); });
(void)({ const Value t186373[] = {P14_82018, Value(123.6), Value(130.0), Value(398.0)}; call(G.tape_3529, undefined, t186373, uint32_t(4)); });
return undefined;
}
// head4 113059
Value w13977(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82299 = c[0]; Value y_82300 = c[1]; Value front6_82301 = c[2]; Value skin3_82302 = c[3]; Value top2_82303 = c[4]; Value brim_82304 = c[5]; 
(void)({ const Value t187820 = P14_82299; ({ const Value t187821[] = {({ const Value t187822[] = {Value((-5.0)), Value((num(y_82300) - 17.0)), Value(5.0), Value((num(y_82300) - 7.0)), Value(2.0)}; call(G.bx_3451, undefined, t187822, uint32_t(5)); }), skin3_82302}; invoke(t187820, NM(166), SITE(122259), t187821, uint32_t(2)); }); });
(void)({ const Value t187823 = P14_82299; ({ const Value t187824[] = {({ const Value t187825[] = {Value(0.0), y_82300, Value(8.2), Value(10.6)}; call(G.ov_3452, undefined, t187825, uint32_t(4)); }), (truthy(front6_82301) ? skin3_82302 : listed({Value(36.0), Value(30.0), Value(28.0)}))}; invoke(t187823, NM(166), SITE(122260), t187824, uint32_t(2)); }); });
if (truthy(front6_82301)) {
(void)({ const Value t187826 = P14_82299; ({ const Value t187827[] = {({ const Value t187828[] = {Value(0.0), y_82300, Value(8.2), Value(10.6)}; call(G.ov_3452, undefined, t187828, uint32_t(4)); }), Value((num(y_82300) - 11.0)), add(y_82300, Value(11.0)), listed({listed({Value(0.0), TX(1415), Value(0.1)}), listed({Value(0.5), TX(1415), Value(0.3)}), listed({Value(1.0), TX(1415), Value(0.55)})})}; invoke(t187826, NM(201), SITE(122261), t187827, uint32_t(4)); }); });
}
Value d_82305 = glue({TX(8776), Value((num(y_82300) - (truthy(front6_82301) ? (-2.0) : 3.0))), TX(8777), add(y_82300, Value(15.0)), TX(8778), add(y_82300, Value(15.0)), TX(8779), Value((num(y_82300) - (truthy(front6_82301) ? (-2.0) : 3.0))), TX(2499), add(y_82300, Value((truthy(front6_82301) ? 4.0 : (-4.4)))), TX(8780), Value((num(y_82300) - (truthy(front6_82301) ? (-2.0) : 3.0))), TX(2482)});
(void)({ const Value t187829 = P14_82299; ({ const Value t187830[] = {d_82305, top2_82303}; invoke(t187829, NM(166), SITE(122262), t187830, uint32_t(2)); }); });
(void)({ const Value t187831 = P14_82299; ({ const Value t187832[] = {d_82305, Value((num(y_82300) - 4.0)), add(y_82300, Value(14.0)), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(0.6), TX(1415), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.36)})})}; invoke(t187831, NM(201), SITE(122263), t187832, uint32_t(4)); }); });
(void)({ const Value t187833 = P14_82299; ({ const Value t187834[] = {d_82305, Value(0.4), TX(1415), Value(0.6)}; invoke(t187833, NM(168), SITE(122264), t187834, uint32_t(4)); }); });
if (truthy(brim_82304)) {
(void)({ const Value t187835 = P14_82299; ({ const Value t187836[] = {({ const Value t187837[] = {Value(0.0), add(y_82300, Value(3.0)), Value(17.0), Value(3.0)}; call(G.ov_3452, undefined, t187837, uint32_t(4)); }), top2_82303}; invoke(t187835, NM(166), SITE(122265), t187836, uint32_t(2)); }); });
}
return undefined;
}
// rear 113217
Value w13985(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82327 = c[0]; 
(void)({ const Value t188073 = P14_82327; ({ const Value t188074[] = {TX(8797), Value(2.4), TX(2489), Value(1.0)}; invoke(t188073, NM(168), SITE(122351), t188074, uint32_t(4)); }); });
(void)({ const Value t188075[] = {P14_82327, Value(0.0), Value(0.0), Value(34.0)}; call(G.slim_3551, undefined, t188075, uint32_t(4)); });
(void)({ const Value t188076 = P14_82327; ({ const Value t188077[] = {TX(8798), Value(1.8), TX(2534), Value(1.0)}; invoke(t188076, NM(1775), SITE(122352), t188077, uint32_t(4)); }); });
(void)({ const Value t188078 = P14_82327; ({ const Value t188079[] = {({ const Value t188080[] = {Value(2.0), Value(32.0), Value(7.0), Value(36.0), Value(1.0)}; call(G.bx_3451, undefined, t188080, uint32_t(5)); }), TX(2502)}; invoke(t188078, NM(76), SITE(122353), t188079, uint32_t(2)); }); });
Value sk_82328 = listed({Value(168.0), Value(124.0), Value(96.0)});
(void)({ const Value t188081 = P14_82327; ({ const Value t188082[] = {({ const Value t188083[] = {Value(8.0), Value(26.0), Value(20.0), Value(29.4), Value(1.0)}; call(G.bx_3451, undefined, t188083, uint32_t(5)); }), TX(2489)}; invoke(t188081, NM(166), SITE(122354), t188082, uint32_t(2)); }); });
(void)({ const Value t188084 = P14_82327; ({ const Value t188085[] = {({ const Value t188086[] = {Value((-20.0)), Value(41.0), Value((-8.0)), Value(44.4), Value(1.0)}; call(G.bx_3451, undefined, t188086, uint32_t(5)); }), TX(2489)}; invoke(t188084, NM(166), SITE(122355), t188085, uint32_t(2)); }); });
(void)({ const Value t188087 = P14_82327; ({ const Value t188088[] = {TX(8799), Value(10.4), sk_82328, Value(1.0)}; invoke(t188087, NM(168), SITE(122356), t188088, uint32_t(4)); }); });
(void)({ const Value t188089 = P14_82327; ({ const Value t188090[] = {TX(8800), Value(10.4), sk_82328, Value(1.0)}; invoke(t188089, NM(168), SITE(122357), t188090, uint32_t(4)); }); });
(void)({ const Value t188091 = P14_82327; ({ const Value t188092[] = {TX(8801), Value(3.0), TX(1415), Value(0.16)}; invoke(t188091, NM(168), SITE(122358), t188092, uint32_t(4)); }); });
(void)({ const Value t188093 = P14_82327; ({ const Value t188094[] = {TX(8802), Value(3.0), TX(1415), Value(0.16)}; invoke(t188093, NM(168), SITE(122359), t188094, uint32_t(4)); }); });
(void)({ const Value t188095 = P14_82327; ({ const Value t188096[] = {({ const Value t188097[] = {Value(8.0), Value(27.0), Value(19.0), Value(38.0), Value(3.0)}; call(G.bx_3451, undefined, t188097, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t188095, NM(166), SITE(122360), t188096, uint32_t(2)); }); });
(void)({ const Value t188098 = P14_82327; ({ const Value t188099[] = {({ const Value t188100[] = {Value((-20.0)), Value(42.0), Value((-9.0)), Value(53.0), Value(3.0)}; call(G.bx_3451, undefined, t188100, uint32_t(5)); }), listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t188098, NM(166), SITE(122361), t188099, uint32_t(2)); }); });
Value h4_82329 = ({ const Value t188101[] = {listed({Value((-16.0)), Value(86.0), Value(6.0)}), listed({Value(16.0), Value(86.0), Value(6.0)}), listed({Value(18.0), Value(104.0), Value(7.0)}), listed({Value((-18.0)), Value(104.0), Value(7.0)})}; call(G.pp_3450, undefined, t188101, uint32_t(4)); });
(void)({ const Value t188102 = P14_82327; ({ const Value t188103[] = {h4_82329, listed({Value(30.0), Value(32.0), Value(35.0)})}; invoke(t188102, NM(166), SITE(122362), t188103, uint32_t(2)); }); });
(void)({ const Value t188104 = P14_82327; ({ const Value t188105[] = {TX(8803), Value(12.0), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t188104, NM(1775), SITE(122363), t188105, uint32_t(4)); }); });
(void)({ const Value t188106 = P14_82327; ({ const Value t188107[] = {({ const Value t188108[] = {Value((-7.0)), Value(86.0), Value(7.0), Value(91.0), Value(2.4)}; call(G.bx_3451, undefined, t188108, uint32_t(5)); }), TX(2489)}; invoke(t188106, NM(166), SITE(122364), t188107, uint32_t(2)); }); });
(void)({ const Value t188109[] = {P14_82327, listed({Value(18.0), Value(138.0)}), listed({Value(24.0), Value(120.0)}), listed({Value(21.0), Value(105.0)}), TX(1437), Value(7.6), sk_82328}; call(G.arm_3556, undefined, t188109, uint32_t(7)); });
(void)({ const Value t188110[] = {P14_82327, Value(98.0), Value(144.0), Value(15.0), Value(20.0), TX(1437)}; call(G.trunk2_3557, undefined, t188110, uint32_t(6)); });
(void)({ const Value t188111 = P14_82327; ({ const Value t188112[] = {({ const Value t188113[] = {Value((-12.0)), Value(104.0), Value(12.0), Value(116.0), Value(2.0)}; call(G.bx_3451, undefined, t188113, uint32_t(5)); }), TX(1415), Value(0.16)}; invoke(t188111, NM(166), SITE(122365), t188112, uint32_t(3)); }); });
(void)({ const Value t188114 = P14_82327; ({ const Value t188115[] = {TX(8804), Value(0.6), TX(1415), Value(0.4)}; invoke(t188114, NM(168), SITE(122366), t188115, uint32_t(4)); }); });
(void)({ const Value t188116 = P14_82327; ({ const Value t188117[] = {TX(1412), ({ const Value t188118[] = {Value((-2.4)), Value(78.0), Value(2.4), Value(84.0), Value(1.2)}; call(G.bx_3451, undefined, t188118, uint32_t(5)); })}; invoke(t188116, NM(225), SITE(122367), t188117, uint32_t(2)); }); });
(void)({ const Value t188119 = P14_82327; ({ const Value t188120[] = {({ const Value t188121[] = {Value((-5.0)), Value(144.0), Value(5.0), Value(152.0), Value(2.0)}; call(G.bx_3451, undefined, t188121, uint32_t(5)); }), sk_82328}; invoke(t188119, NM(166), SITE(122368), t188120, uint32_t(2)); }); });
(void)f4445(P14_82327, 157.0, 0.0);
return undefined;
}
// first 114045
Value w14044(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82474 = c[0]; 
(void)({ const Value t189049[] = {P14_82474, Value(0.0), Value(217.0)}; call(G.beacon2_3572, undefined, t189049, uint32_t(3)); });
return undefined;
}
// function 114402
Value w14087(const Call& c) { (void)c;     const Value t189407 = listOf(c[0]); Value x_82549 = element(t189407, 0.0); Value y_82550 = element(t189407, 1.0); 
return glue({x_82549, TX(25), y_82550});
}
// bonnet 118452
Value w14249(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83560 = c[0]; 
(void)({ const Value t197790 = P14_83560; ({ const Value t197791[] = {({ const Value t197792[] = {TX(10506)}; call(G.run4_3608, undefined, t197792, uint32_t(1)); }), Value(1.6), TX(1414), Value(1.0)}; invoke(t197790, NM(1775), SITE(125614), t197791, uint32_t(4)); }); });
(void)({ const Value t197793 = P14_83560; ({ const Value t197794[] = {({ const Value t197795[] = {Value(17.6), Value((-21.4)), Value(5.2)}; call(G.ov2_3609, undefined, t197795, uint32_t(3)); }), TX(2502)}; invoke(t197793, NM(76), SITE(125615), t197794, uint32_t(2)); }); });
(void)({ const Value t197796 = P14_83560; ({ const Value t197797[] = {({ const Value t197798[] = {Value(17.6), Value((-21.4)), Value(5.2)}; call(G.ov2_3609, undefined, t197798, uint32_t(3)); }), Value((-27.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(52.0), Value(56.0)})}), listed({Value(0.6), TX(2502)}), listed({Value(1.0), TX(1558), Value(0.7)})})}; invoke(t197796, NM(1776), SITE(125616), t197797, uint32_t(4)); }); });
(void)({ const Value t197799 = P14_83560; ({ const Value t197800[] = {({ const Value t197801[] = {Value(27.4), Value((-24.6)), Value(3.0)}; call(G.ov2_3609, undefined, t197801, uint32_t(3)); }), TX(2502)}; invoke(t197799, NM(76), SITE(125617), t197800, uint32_t(2)); }); });
(void)({ const Value t197802 = P14_83560; ({ const Value t197803[] = {({ const Value t197804[] = {Value(27.4), Value((-24.6)), Value(3.0)}; call(G.ov2_3609, undefined, t197804, uint32_t(3)); }), Value((-28.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(52.0), Value(56.0)})}), listed({Value(1.0), TX(1414)})})}; invoke(t197802, NM(1776), SITE(125618), t197803, uint32_t(4)); }); });
Value h4_83561 = ({ const Value t197805[] = {TX(10507)}; call(G.half2_3605, undefined, t197805, uint32_t(1)); });
(void)({ const Value t197806 = P14_83560; ({ const Value t197807[] = {h4_83561, TX(1414)}; invoke(t197806, NM(166), SITE(125619), t197807, uint32_t(2)); }); });
(void)({ const Value t197808 = P14_83560; ({ const Value t197809[] = {h4_83561, Value((-28.0)), Value((-10.6)), listed({listed({Value(0.0), listed({Value(38.0), Value(44.0), Value(48.0)})}), listed({Value(0.45), listed({Value(120.0), Value(128.0), Value(132.0)})}), listed({Value(0.6), listed({Value(70.0), Value(84.0), Value(92.0)})}), listed({Value(0.8), TX(1414)}), listed({Value(1.0), TX(1558)})})}; invoke(t197808, NM(201), SITE(125620), t197809, uint32_t(4)); }); });
(void)({ const Value t197810 = P14_83560; ({ const Value t197811[] = {h4_83561, Value(0.4), TX(1415), Value(0.5)}; invoke(t197810, NM(168), SITE(125621), t197811, uint32_t(4)); }); });
return undefined;
}
// dim11 120385
Value f14331(Value d_84007, double y02_84008, double y12_84009, Value s2_84010, Value b_84011, Value P14_83996) { 
return ({ const Value t201165 = P14_83996; const Value t201166 = element(t201165, (truthy(b_84011) ? TX(10505) : TX(1347))); ({ const Value t201167[] = {d_84007, Value(y02_84008), Value(y12_84009), ({ const Value t201168 = s2_84010; ({ const Value t201169[] = {Value(function(w14332, "", 1, {}, 2))}; invoke(t201168, NM(41), SITE(126920), t201169, uint32_t(1)); }); })}; call(t201166, t201165, t201167, uint32_t(4)); }); });
}
// function 120533
Value w14340(const Call& c) { (void)c;     const Value t201330 = listOf(c[0]); Value x_84071 = element(t201330, 0.0); Value y_84072 = element(t201330, 1.0); Value c2_84073 = element(t201330, 2.0); 
return listed({Value((-num(x_84071))), y_84072, c2_84073});
}
// function 120538
Value w14342(const Call& c) { (void)c;     const Value t201333 = listOf(c[0]); Value x_84075 = element(t201333, 0.0); Value y_84076 = element(t201333, 1.0); 
return listed({x_84075, y_84076});
}
// rear 123933
Value w14474(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84992 = c[0]; 
(void)({ const Value t207218 = P14_84992; ({ const Value t207219[] = {({ const Value t207220[] = {Value((-60.0)), Value(15.0), Value(120.0), Value(18.0)}; call(G.box6_3610, undefined, t207220, uint32_t(4)); }), TX(1415)}; invoke(t207218, NM(166), SITE(129272), t207219, uint32_t(2)); }); });
(void)({ const Value t207221 = P14_84992; ({ const Value t207222[] = {Value(73.4), Value(30.0), Value(22.5)}; invoke(t207221, NM(518), SITE(129273), t207222, uint32_t(3)); }); });
(void)({ const Value t207223[] = {P14_84992, ({ const Value t207224[] = {G.E45r_3741}; call(G.half2_3605, undefined, t207224, uint32_t(1)); }), Value(172.0), Value(15.0), Value(113.0), Value(79.0)}; call(G.paint2_3612, undefined, t207223, uint32_t(6)); });
Value T4_84993 = ({ const Value t207225[] = {TX(12395)}; call(G.half2_3605, undefined, t207225, uint32_t(1)); });
(void)({ const Value t207226 = P14_84992; ({ const Value t207227[] = {T4_84993, listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t207226, NM(166), SITE(129274), t207227, uint32_t(2)); }); });
(void)({ const Value t207228 = P14_84992; ({ const Value t207229[] = {T4_84993, Value(102.0), Value(113.0), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(0.5), listed({Value(56.0), Value(60.0), Value(63.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.9)})})}; invoke(t207228, NM(201), SITE(129275), t207229, uint32_t(4)); }); });
(void)({ const Value t207230 = P14_84992; ({ const Value t207231[] = {({ const Value t207232[] = {TX(12396)}; call(G.shut_3607, undefined, t207232, uint32_t(1)); }), Value(87.0), Value(105.0), listed({listed({Value(0.0), TX(1407), Value(0.2)}), listed({Value(0.6), TX(1346), Value(0.1)}), listed({Value(1.0), TX(1346), Value(0.5)})})}; invoke(t207230, NM(1776), SITE(129276), t207231, uint32_t(4)); }); });
(void)({ const Value t207233 = P14_84992; ({ const Value t207234[] = {({ const Value t207235[] = {TX(12397)}; call(G.shut_3607, undefined, t207235, uint32_t(1)); }), Value(87.0), Value(104.0), listed({listed({Value(0.0), TX(1346), Value(0.3)}), listed({Value(1.0), TX(1346), Value(0.1)})})}; invoke(t207233, NM(1776), SITE(129277), t207234, uint32_t(4)); }); });
(void)({ const Value t207236 = P14_84992; ({ const Value t207237[] = {({ const Value t207238[] = {TX(12398)}; call(G.run4_3608, undefined, t207238, uint32_t(1)); }), Value(0.45), TX(2484), Value(0.6)}; invoke(t207236, NM(1775), SITE(129278), t207237, uint32_t(4)); }); });
(void)({ const Value t207239 = P14_84992; ({ const Value t207240[] = {({ const Value t207241[] = {TX(12399)}; call(G.half2_3605, undefined, t207241, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t207239, NM(166), SITE(129279), t207240, uint32_t(2)); }); });
(void)({ const Value t207242 = P14_84992; ({ const Value t207243[] = {({ const Value t207244[] = {TX(12400)}; call(G.half2_3605, undefined, t207244, uint32_t(1)); }), Value(93.0), Value(104.0), listed({listed({Value(0.0), listed({Value(24.0), Value(30.0), Value(35.0)})}), listed({Value(0.5), TX(1401)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t207242, NM(201), SITE(129280), t207243, uint32_t(4)); }); });
(void)({ const Value t207245 = P14_84992; ({ const Value t207246[] = {({ const Value t207247[] = {TX(12401)}; call(G.shut_3607, undefined, t207247, uint32_t(1)); }), listed({Value(13.0), Value(15.0), Value(17.0)}), Value(0.75)}; invoke(t207245, NM(76), SITE(129281), t207246, uint32_t(3)); }); });
(void)({ const Value t207248 = P14_84992; ({ const Value t207249[] = {({ const Value t207250[] = {Value((-9.6)), Value(98.6), Value(19.2), Value(4.2), Value(1.8)}; call(G.box6_3610, undefined, t207250, uint32_t(5)); }), TX(1415), Value(0.8)}; invoke(t207248, NM(166), SITE(129282), t207249, uint32_t(3)); }); });
Value l_84994 = ({ const Value t207251[] = {TX(12402)}; call(G.half2_3605, undefined, t207251, uint32_t(1)); });
(void)({ const Value t207252 = P14_84992; ({ const Value t207253[] = {l_84994, Value(79.0), Value(92.4), listed({listed({Value(0.0), TX(1407), Value(0.1)}), listed({Value(1.0), TX(1346), Value(0.3)})})}; invoke(t207252, NM(201), SITE(129283), t207253, uint32_t(4)); }); });
(void)({ const Value t207254 = P14_84992; ({ const Value t207255[] = {({ const Value t207256[] = {TX(12403)}; call(G.run4_3608, undefined, t207256, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.55)}; invoke(t207254, NM(168), SITE(129284), t207255, uint32_t(4)); }); });
(void)({ const Value t207257 = P14_84992; ({ const Value t207258[] = {({ const Value t207259[] = {TX(12404)}; call(G.shut_3607, undefined, t207259, uint32_t(1)); }), listed({Value(14.0), Value(16.0), Value(17.0)})}; invoke(t207257, NM(76), SITE(129285), t207258, uint32_t(2)); }); });
for (Walk t207260(listed({Value(87.4), Value(88.3), Value(89.2), Value(90.1)})); t207260.next();) { Value y_84999 = t207260.now();
(void)({ const Value t207261 = P14_84992; ({ const Value t207262[] = {glue({TX(12405), y_84999, TX(12406)}), Value(0.35), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.75)}; invoke(t207261, NM(1775), SITE(129286), t207262, uint32_t(4)); }); });
}
Value lip_84995 = ({ const Value t207263[] = {TX(12407)}; call(G.half2_3605, undefined, t207263, uint32_t(1)); });
(void)({ const Value t207264 = P14_84992; ({ const Value t207265[] = {lip_84995}; invoke(t207264, NM(166), SITE(129287), t207265, uint32_t(1)); }); });
(void)({ const Value t207266 = P14_84992; ({ const Value t207267[] = {lip_84995, Value(67.0), Value(83.6), listed({listed({Value(0.0), TX(1407), Value(0.3)}), listed({Value(0.5), TX(1346), Value(0.06)}), listed({Value(1.0), TX(1346), Value(0.55)})})}; invoke(t207266, NM(201), SITE(129288), t207267, uint32_t(4)); }); });
(void)({ const Value t207268 = P14_84992; ({ const Value t207269[] = {({ const Value t207270[] = {TX(12408)}; call(G.arch2_3606, undefined, t207270, uint32_t(1)); }), Value(0.55), TX(2484), Value(0.8)}; invoke(t207268, NM(168), SITE(129289), t207269, uint32_t(4)); }); });
(void)({ const Value t207271 = P14_84992; ({ const Value t207272[] = {({ const Value t207273[] = {Value(0.0), Value(80.4), Value(9.0), Value(1.7), Value(0.8)}; call(G.box6_3610, undefined, t207273, uint32_t(5)); }), TX(1415), Value(0.7)}; invoke(t207271, NM(76), SITE(129290), t207272, uint32_t(3)); }); });
(void)({ const Value t207274 = P14_84992; ({ const Value t207275[] = {TX(1412), ({ const Value t207276[] = {Value((-8.4)), Value(80.6), Value(16.8), Value(1.3), Value(0.6)}; call(G.box6_3610, undefined, t207276, uint32_t(5)); }), TX(8564)}; invoke(t207274, NM(225), SITE(129291), t207275, uint32_t(3)); }); });
Value h4_84996 = ({ const Value t207277[] = {TX(12409)}; call(G.half2_3605, undefined, t207277, uint32_t(1)); });
(void)({ const Value t207278 = P14_84992; ({ const Value t207279[] = {h4_84996, Value(65.0), Value(79.5), listed({listed({Value(0.0), TX(1346), Value(0.14)}), listed({Value(0.5), TX(1407), Value(0.06)}), listed({Value(1.0), TX(1749), Value(0.6)})})}; invoke(t207278, NM(201), SITE(129292), t207279, uint32_t(4)); }); });
(void)({ const Value t207280 = P14_84992; ({ const Value t207281[] = {({ const Value t207282[] = {TX(12410)}; call(G.arch2_3606, undefined, t207282, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.5)}; invoke(t207280, NM(168), SITE(129293), t207281, uint32_t(4)); }); });
for (Walk t207283(listed({listed({Value(55.6), Value(71.6), TX(23)}), listed({Value(40.0), Value(72.6), TX(1839)})})); t207283.next();) { const Value t207284 = listOf(t207283.now()); Value x_85000 = element(t207284, 0.0); Value y_85001 = element(t207284, 1.0); Value k_85002 = element(t207284, 2.0);
{
(void)({ const Value t207285 = P14_84992; ({ const Value t207286[] = {({ const Value t207287[] = {x_85000, y_85001, Value(6.4)}; call(G.ov2_3609, undefined, t207287, uint32_t(3)); }), TX(1415), Value(0.9)}; invoke(t207285, NM(76), SITE(129294), t207286, uint32_t(3)); }); });
(void)({ const Value t207288 = P14_84992; ({ const Value t207289[] = {TX(148), ({ const Value t207290[] = {x_85000, y_85001, Value(5.9)}; call(G.ov2_3609, undefined, t207290, uint32_t(3)); }), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t207288, NM(225), SITE(129295), t207289, uint32_t(3)); }); });
if (equal(k_85002, TX(23))) {
(void)({ const Value t207291 = P14_84992; ({ const Value t207292[] = {TX(4738), ({ const Value t207293[] = {x_85000, y_85001, Value(4.4)}; call(G.ov2_3609, undefined, t207293, uint32_t(3)); }), listed({Value(138.0), Value(18.0), Value(20.0)})}; invoke(t207291, NM(225), SITE(129296), t207292, uint32_t(3)); }); });
} else {
(void)({ const Value t207294 = P14_84992; ({ const Value t207295[] = {TX(1839), ({ const Value t207296[] = {x_85000, y_85001, Value(3.4)}; call(G.ov2_3609, undefined, t207296, uint32_t(3)); }), listed({Value(176.0), Value(52.0), Value(44.0)})}; invoke(t207294, NM(225), SITE(129297), t207295, uint32_t(3)); }); });
}
(void)({ const Value t207297 = P14_84992; ({ const Value t207298[] = {({ const Value t207299[] = {x_85000, y_85001, Value(4.2)}; call(G.ov2_3609, undefined, t207299, uint32_t(3)); }), Value(0.45), listed({Value(70.0), Value(10.0), Value(12.0)}), Value(0.8)}; invoke(t207297, NM(1775), SITE(129298), t207298, uint32_t(4)); }); });
(void)({ const Value t207300 = P14_84992; ({ const Value t207301[] = {({ const Value t207302[] = {x_85000, y_85001, Value(5.9)}; call(G.ov2_3609, undefined, t207302, uint32_t(3)); }), Value((num(y_85001) - 6.0)), add(y_85001, Value(6.0)), listed({listed({Value(0.0), TX(1415), Value(0.25)}), listed({Value(0.55), TX(1558), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.24)})})}; invoke(t207300, NM(1776), SITE(129299), t207301, uint32_t(4)); }); });
(void)({ const Value t207303 = P14_84992; ({ const Value t207304[] = {({ const Value t207305[] = {x_85000, y_85001, Value(6.2)}; call(G.ov2_3609, undefined, t207305, uint32_t(3)); }), Value(0.4), TX(1414), Value(0.45)}; invoke(t207303, NM(1775), SITE(129300), t207304, uint32_t(4)); }); });
}
}
(void)({ const Value t207306 = P14_84992; ({ const Value t207307[] = {({ const Value t207308[] = {TX(12411)}; call(G.run4_3608, undefined, t207308, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.6)}; invoke(t207306, NM(168), SITE(129301), t207307, uint32_t(4)); }); });
(void)({ const Value t207309 = P14_84992; ({ const Value t207310[] = {({ const Value t207311[] = {TX(12412)}; call(G.run4_3608, undefined, t207311, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.6)}; invoke(t207309, NM(168), SITE(129302), t207310, uint32_t(4)); }); });
Value M7_84997 = ({ const Value t207312[] = {TX(12413)}; call(G.half2_3605, undefined, t207312, uint32_t(1)); });
(void)({ const Value t207313 = P14_84992; ({ const Value t207314[] = {M7_84997, TX(1415)}; invoke(t207313, NM(166), SITE(129303), t207314, uint32_t(2)); }); });
(void)({ const Value t207315 = P14_84992; ({ const Value t207316[] = {M7_84997, Value(15.0), Value(54.0), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(32.0), Value(35.0), Value(37.0)})})})}; invoke(t207315, NM(201), SITE(129304), t207316, uint32_t(4)); }); });
(void)({ const Value t207317 = P14_84992; ({ const Value t207318[] = {({ const Value t207319[] = {TX(12414)}; call(G.arch2_3606, undefined, t207319, uint32_t(1)); }), Value(0.8), TX(1346), Value(0.3)}; invoke(t207317, NM(168), SITE(129305), t207318, uint32_t(4)); }); });
(void)({ const Value t207320 = P14_84992; ({ const Value t207321[] = {({ const Value t207322[] = {TX(12415)}; call(G.arch2_3606, undefined, t207322, uint32_t(1)); }), Value(0.5), TX(2484), Value(0.9)}; invoke(t207320, NM(168), SITE(129306), t207321, uint32_t(4)); }); });
{ double y_85003 = 31.0;
for (; (y_85003 < 53.0); (void)(y_85003 = (y_85003 + 1.7))) {
{
double w_85004 = ((y_85003 < 42.0) ? (60.0 - ((y_85003 - 31.0) * 0.42)) : (55.0 - ((y_85003 - 42.0) * 2.1)));
if ((w_85004 > 27.0)) {
(void)({ const Value t207324 = P14_84992; ({ const Value t207325[] = {glue({TX(12416), Value(y_85003), TX(8967), Value(Jround(w_85004))}), Value(0.35), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.55)}; invoke(t207324, NM(1775), SITE(129307), t207325, uint32_t(4)); }); });
}
}
} }
{ double x_85005 = 29.0;
for (; (x_85005 < 58.0); (void)(x_85005 = (x_85005 + 2.2))) {
(void)({ const Value t207327 = P14_84992; ({ const Value t207328[] = {glue({TX(1626), Value(x_85005), TX(12417), Value(Jround(((x_85005 < 44.0) ? 51.0 : (50.0 - ((x_85005 - 44.0) * 1.1)))))}), Value(0.3), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.4)}; invoke(t207327, NM(1775), SITE(129308), t207328, uint32_t(4)); }); });
} }
(void)({ const Value t207329 = P14_84992; ({ const Value t207330[] = {TX(12418), ({ const Value t207331[] = {Value(51.0), Value(38.0), Value(4.0), Value(2.4), Value(0.6)}; call(G.box6_3610, undefined, t207331, uint32_t(5)); }), listed({Value(126.0), Value(18.0), Value(20.0)})}; invoke(t207329, NM(225), SITE(129309), t207330, uint32_t(3)); }); });
(void)({ const Value t207332 = P14_84992; ({ const Value t207333[] = {TX(12418), ({ const Value t207334[] = {Value((-55.0)), Value(38.0), Value(4.0), Value(2.4), Value(0.6)}; call(G.box6_3610, undefined, t207334, uint32_t(5)); }), listed({Value(126.0), Value(18.0), Value(20.0)})}; invoke(t207332, NM(225), SITE(129310), t207333, uint32_t(3)); }); });
(void)({ const Value t207335 = P14_84992; ({ const Value t207336[] = {Value(0.0), Value(41.0), Value(52.0), Value(11.4)}; invoke(t207335, NM(547), SITE(129311), t207336, uint32_t(4)); }); });
Value D9_84998 = ({ const Value t207337[] = {TX(12419)}; call(G.half2_3605, undefined, t207337, uint32_t(1)); });
(void)({ const Value t207338 = P14_84992; ({ const Value t207339[] = {D9_84998, Value(15.0), Value(31.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(0.5), listed({Value(142.0), Value(149.0), Value(153.0)})}), listed({Value(1.0), listed({Value(186.0), Value(192.0), Value(195.0)})})})}; invoke(t207338, NM(201), SITE(129312), t207339, uint32_t(4)); }); });
(void)({ const Value t207340 = P14_84992; ({ const Value t207341[] = {({ const Value t207342[] = {TX(12419)}; call(G.half2_3605, undefined, t207342, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.8)}; invoke(t207340, NM(168), SITE(129313), t207341, uint32_t(4)); }); });
for (Walk t207343(listed({Value(18.0), Value(32.0), Value(46.0)})); t207343.next();) { Value x_85006 = t207343.now();
(void)({ const Value t207344 = P14_84992; ({ const Value t207345[] = {glue({TX(1626), x_85006, TX(12420), Value((num(x_85006) - 0.6)), TX(25), Value((less(x_85006, Value(30.0), 1) ? 30.4 : 28.0))}), Value(0.7), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t207344, NM(1775), SITE(129314), t207345, uint32_t(4)); }); });
}
(void)({ const Value t207346 = P14_84992; ({ const Value t207347[] = {({ const Value t207348[] = {Value((-10.0)), Value(17.4), Value(20.0), Value(9.0), Value(3.4)}; call(G.box6_3610, undefined, t207348, uint32_t(5)); }), TX(1415)}; invoke(t207346, NM(166), SITE(129315), t207347, uint32_t(2)); }); });
(void)({ const Value t207349 = P14_84992; ({ const Value t207350[] = {Value((-4.1)), Value(22.0), Value(3.1), Value(3.1), Value(false)}; invoke(t207349, NM(722), SITE(129316), t207350, uint32_t(5)); }); });
(void)({ const Value t207351 = P14_84992; ({ const Value t207352[] = {Value(4.1), Value(22.0), Value(3.1), Value(3.1), Value(false)}; invoke(t207351, NM(722), SITE(129317), t207352, uint32_t(5)); }); });
(void)({ const Value t207353 = P14_84992; ({ const Value t207354[] = {({ const Value t207355[] = {TX(12421)}; call(G.half2_3605, undefined, t207355, uint32_t(1)); }), TX(1415), Value(0.85)}; invoke(t207353, NM(166), SITE(129318), t207354, uint32_t(3)); }); });
(void)({ const Value t207356 = P14_84992; ({ const Value t207357[] = {({ const Value t207358[] = {TX(12422)}; call(G.run4_3608, undefined, t207358, uint32_t(1)); }), Value(0.55), TX(2484), Value(0.7)}; invoke(t207356, NM(1775), SITE(129319), t207357, uint32_t(4)); }); });
return undefined;
}
// dash 125777
Value w14537(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85406 = c[0]; 
Value W8_85407 = ({ const Value t210826[] = {TX(13079)}; call(G.half2_3605, undefined, t210826, uint32_t(1)); });
(void)({ const Value t210827 = P14_85406; ({ const Value t210828[] = {W8_85407, listed({Value(196.0), Value(208.0), Value(206.0)}), Value(0.1)}; invoke(t210827, NM(166), SITE(130517), t210828, uint32_t(3)); }); });
(void)({ const Value t210829 = P14_85406; ({ const Value t210830[] = {W8_85407, Value((-24.0)), Value((-2.6)), listed({listed({Value(0.0), TX(1558), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.1)})})}; invoke(t210829, NM(201), SITE(130518), t210830, uint32_t(4)); }); });
(void)({ const Value t210831 = P14_85406; ({ const Value t210832[] = {({ const Value t210833[] = {TX(13080)}; call(G.run4_3608, undefined, t210833, uint32_t(1)); }), Value(0.55), listed({Value(222.0), Value(230.0), Value(230.0)}), Value(0.75)}; invoke(t210831, NM(168), SITE(130519), t210832, uint32_t(4)); }); });
(void)({ const Value t210834 = P14_85406; ({ const Value t210835[] = {({ const Value t210836[] = {TX(13081)}; call(G.run4_3608, undefined, t210836, uint32_t(1)); }), Value(1.6), TX(1558), Value(0.1)}; invoke(t210834, NM(168), SITE(130520), t210835, uint32_t(4)); }); });
Value R3_85408 = ({ const Value t210837[] = {TX(13082)}; call(G.half2_3605, undefined, t210837, uint32_t(1)); });
(void)({ const Value t210838 = P14_85406; ({ const Value t210839[] = {R3_85408, TX(1437)}; invoke(t210838, NM(166), SITE(130521), t210839, uint32_t(2)); }); });
(void)({ const Value t210840 = P14_85406; ({ const Value t210841[] = {R3_85408, Value((-44.0)), Value((-17.0)), listed({listed({Value(0.0), TX(1415), Value(0.5)}), listed({Value(0.6), TX(1415), Value(0.1)}), listed({Value(1.0), TX(1558), Value(0.3)})})}; invoke(t210840, NM(201), SITE(130522), t210841, uint32_t(4)); }); });
{ double x_85411 = 3.0;
for (; (x_85411 < 34.0); (void)(x_85411 = (x_85411 + 3.1))) {
for (Walk t210843(listed({Value(1.0), Value((-1.0))})); t210843.next();) { Value s2_85412 = t210843.now();
(void)({ const Value t210844 = P14_85406; ({ const Value t210845[] = {({ const Value t210846[] = {Value((num(s2_85412) * x_85411)), Value(((-18.5) - (Jpow((x_85411 / 34.0), 2.0) * 5.2))), Value(0.38)}; call(G.ov2_3609, undefined, t210846, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(160.0)}), Value(0.8)}; invoke(t210844, NM(166), SITE(130523), t210845, uint32_t(3)); }); });
}
} }
Value I2_85409 = ({ const Value t210847[] = {TX(13083)}; call(G.half2_3605, undefined, t210847, uint32_t(1)); });
(void)({ const Value t210848 = P14_85406; ({ const Value t210849[] = {I2_85409, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t210848, NM(166), SITE(130524), t210849, uint32_t(2)); }); });
(void)({ const Value t210850 = P14_85406; ({ const Value t210851[] = {I2_85409, Value(1.1), TX(1415), Value(0.85)}; invoke(t210850, NM(168), SITE(130525), t210851, uint32_t(4)); }); });
(void)({ const Value t210852 = P14_85406; ({ const Value t210853[] = {I2_85409, Value((-50.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(66.0)}), Value(0.35)})})}; invoke(t210852, NM(201), SITE(130526), t210853, uint32_t(4)); }); });
Value D9_85410 = ({ const Value t210854[] = {TX(13084)}; call(G.half2_3605, undefined, t210854, uint32_t(1)); });
(void)({ const Value t210855 = P14_85406; ({ const Value t210856[] = {D9_85410, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t210855, NM(166), SITE(130527), t210856, uint32_t(2)); }); });
(void)({ const Value t210857 = P14_85406; ({ const Value t210858[] = {D9_85410, Value((-37.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(1.0), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.35)})})}; invoke(t210857, NM(201), SITE(130528), t210858, uint32_t(4)); }); });
(void)({ const Value t210859 = P14_85406; ({ const Value t210860[] = {D9_85410, Value(0.4), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.6)}; invoke(t210859, NM(168), SITE(130529), t210860, uint32_t(4)); }); });
(void)({ const Value t210861[] = {P14_85406, Value(10.6), Value((-34.0))}; call(G.flick2_3759, undefined, t210861, uint32_t(3)); });
(void)({ const Value t210862[] = {P14_85406, Value((-10.6)), Value((-34.0))}; call(G.flick2_3759, undefined, t210862, uint32_t(3)); });
(void)({ const Value t210863 = P14_85406; ({ const Value t210864[] = {({ const Value t210865[] = {Value(10.6), Value((-34.0)), Value(0.6)}; call(G.ov2_3609, undefined, t210865, uint32_t(3)); }), listed({Value(190.0), Value(30.0), Value(28.0)})}; invoke(t210863, NM(166), SITE(130530), t210864, uint32_t(2)); }); });
(void)({ const Value t210866[] = {P14_85406, Value(0.0), Value((-35.4)), Value(1.0), listed({Value(196.0), Value(30.0), Value(28.0)})}; call(G.bulb_3758, undefined, t210866, uint32_t(5)); });
(void)({ const Value t210867 = P14_85406; ({ const Value t210868[] = {TX(13085), Value(1.8), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.9)}; invoke(t210867, NM(168), SITE(130531), t210868, uint32_t(4)); }); });
(void)({ const Value t210869 = P14_85406; ({ const Value t210870[] = {TX(13086), Value(1.8), listed({Value(120.0), Value(127.0), Value(131.0)}), Value(0.9)}; invoke(t210869, NM(168), SITE(130532), t210870, uint32_t(4)); }); });
(void)({ const Value t210871 = P14_85406; ({ const Value t210872[] = {TX(13087), Value(1.5), listed({Value(150.0), Value(157.0), Value(161.0)}), Value(1.0)}; invoke(t210871, NM(168), SITE(130533), t210872, uint32_t(4)); }); });
(void)({ const Value t210873 = P14_85406; ({ const Value t210874[] = {({ const Value t210875[] = {Value(36.4), Value((-44.6)), Value(2.5)}; call(G.ov2_3609, undefined, t210875, uint32_t(3)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t210873, NM(166), SITE(130534), t210874, uint32_t(2)); }); });
(void)({ const Value t210876 = P14_85406; ({ const Value t210877[] = {({ const Value t210878[] = {Value(35.8), Value((-43.8)), Value(0.7)}; call(G.ov2_3609, undefined, t210878, uint32_t(3)); }), TX(1558), Value(0.4)}; invoke(t210876, NM(166), SITE(130535), t210877, uint32_t(3)); }); });
return undefined;
}
// draw 126126
Value w14585(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85674 = c[0]; Value L3_85675 = c[1]; Value X_85676 = c[2]; 
const Value t211501 = listOf(({ const Value t211500[] = {P14_85674, L3_85675, X_85676, made(SHAPE(2025), {Value(0.88), Value(0.8), Value(7.0), Value(9.0), Value(5.0)})}; call(G.gap2_3770, undefined, t211500, uint32_t(4)); })); Value x_85677 = element(t211501, 0.0); Value y_85678 = element(t211501, 1.0);
(void)({ const Value t211502[] = {P14_85674, ({ const Value t211503[] = {Value((num(x_85677) * 0.84)), Value(0.0), Value((num(x_85677) * 0.36)), Value((num(y_85678) - 2.0))}; call(G.between4_3780, undefined, t211503, uint32_t(4)); }), Value(0.0), y_85678, Value(0.08)}; call(G.raise_3773, undefined, t211502, uint32_t(5)); });
(void)({ const Value t211504[] = {P14_85674, ({ const Value t211505[] = {Value((num(x_85677) * 0.84)), Value(0.0), Value((num(x_85677) * 0.36)), Value((num(y_85678) - 2.0))}; call(G.two5_3778, undefined, t211505, uint32_t(4)); }), Value(0.34)}; call(G.fold_3772, undefined, t211504, uint32_t(3)); });
for (Walk t211506(listed({Value((-1.0)), Value(1.0)})); t211506.next();) { Value s2_85679 = t211506.now();
{
Value V3_85680 = glue({TX(1626), ({ const Value t211507[] = {Value(((num(s2_85679) * num(x_85677)) * 0.05))}; call(G.N5_3766, undefined, t211507, uint32_t(1)); }), TX(25), ({ const Value t211508[] = {Value((num(L3_85675) * 0.42))}; call(G.N5_3766, undefined, t211508, uint32_t(1)); }), TX(2481), ({ const Value t211509[] = {Value(((num(s2_85679) * num(x_85677)) * 0.46))}; call(G.N5_3766, undefined, t211509, uint32_t(1)); }), TX(25), ({ const Value t211510[] = {Value((num(L3_85675) * 0.36))}; call(G.N5_3766, undefined, t211510, uint32_t(1)); }), TX(2481), ({ const Value t211511[] = {Value(((num(s2_85679) * num(x_85677)) * 0.4))}; call(G.N5_3766, undefined, t211511, uint32_t(1)); }), TX(25), ({ const Value t211512[] = {Value((num(L3_85675) * 0.56))}; call(G.N5_3766, undefined, t211512, uint32_t(1)); }), TX(2481), ({ const Value t211513[] = {Value(((num(s2_85679) * num(x_85677)) * 0.05))}; call(G.N5_3766, undefined, t211513, uint32_t(1)); }), TX(25), ({ const Value t211514[] = {Value((num(L3_85675) * 0.6))}; call(G.N5_3766, undefined, t211514, uint32_t(1)); }), TX(2482)});
(void)({ const Value t211515 = P14_85674; ({ const Value t211516[] = {V3_85680, TX(1415), Value(0.94)}; invoke(t211515, NM(166), SITE(130651), t211516, uint32_t(3)); }); });
{ double i_85681 = 1.0;
for (; (i_85681 < 8.0); (i_85681 = (i_85681 + 1.0))) {
{
double u_85682 = (num(x_85677) * (0.05 + ((0.39 * i_85681) / 8.0)));
(void)({ const Value t211518 = P14_85674; ({ const Value t211519[] = {glue({TX(1626), ({ const Value t211520[] = {Value((num(s2_85679) * u_85682))}; call(G.N5_3766, undefined, t211520, uint32_t(1)); }), TX(25), ({ const Value t211521[] = {Value((num(L3_85675) * 0.41))}; call(G.N5_3766, undefined, t211521, uint32_t(1)); }), TX(2481), ({ const Value t211522[] = {Value(((num(s2_85679) * u_85682) * 0.96))}; call(G.N5_3766, undefined, t211522, uint32_t(1)); }), TX(25), ({ const Value t211523[] = {Value((num(L3_85675) * 0.57))}; call(G.N5_3766, undefined, t211523, uint32_t(1)); })}), Value(0.4), TX(1558), Value(0.16)}; invoke(t211518, NM(168), SITE(130652), t211519, uint32_t(4)); }); });
}
} }
(void)({ const Value t211524 = P14_85674; ({ const Value t211525[] = {V3_85680, Value(0.7), TX(2484), Value(0.7)}; invoke(t211524, NM(168), SITE(130653), t211525, uint32_t(4)); }); });
}
}
(void)({ const Value t211526 = P14_85674; ({ const Value t211527[] = {glue({TX(1626), ({ const Value t211528[] = {Value((num(x_85677) * 0.6))}; call(G.N5_3766, undefined, t211528, uint32_t(1)); }), TX(25), ({ const Value t211529[] = {Value((num(L3_85675) * 0.5))}; call(G.N5_3766, undefined, t211529, uint32_t(1)); }), TX(2481), ({ const Value t211530[] = {Value((num(x_85677) * 0.8))}; call(G.N5_3766, undefined, t211530, uint32_t(1)); }), TX(25), ({ const Value t211531[] = {Value((num(L3_85675) * 0.42))}; call(G.N5_3766, undefined, t211531, uint32_t(1)); }), TX(2481), ({ const Value t211532[] = {Value((num(x_85677) * 0.76))}; call(G.N5_3766, undefined, t211532, uint32_t(1)); }), TX(25), ({ const Value t211533[] = {Value((num(L3_85675) * 0.56))}; call(G.N5_3766, undefined, t211533, uint32_t(1)); }), TX(2482)}), TX(1415), Value(0.9)}; invoke(t211526, NM(166), SITE(130654), t211527, uint32_t(3)); }); });
return undefined;
}
// air 126766
Value f14688(Value o_86115, Value F6_86113) { 
for (Keys t212342(F6_86113); t212342.next();) { Value k_86116 = t212342.now();
(void)({ const Value t212343 = element(F6_86113, k_86116); put(o_86115, k_86116, t212343); t212343; });
}
return o_86115;
}
Value w14688(const Call& c) { (void)c; const Value F6_86113 = c.fn->held_()[0]; return Value(f14688(c[0], F6_86113)); }
// id 126845
Value f14694(Value m3_86141) { 
return ({ const Value t212477 = ({ Value t212475; t212475 = ({ const Value t212476 = m3_86141; if (t212476.none()) goto L212474; get(t212476, NM(1), SITE(131162)); }); L212474: t212475; }); truthy(t212477) ? t212477 : Value(0.0); });
}
// function 127485
Value w14770(const Call& c) { (void)c;     Value c2_86460 = c[0]; 
return Value((num(c2_86460) / 255.0));
}
// gl2 128867
Value w14884(const Call& c) { (void)c;     Value A3_87235 = c[0]; 
return ((less(({ Value t215309; t215309 = ({ const Value t215310 = get(get(A3_87235, NM(286), SITE(133644)), NM(3146), SITE(133645)); if (t215310.none()) goto L215308; get(t215310, NM(3143), SITE(133646)); }); L215308: t215309; }), Value(0.02), 1) && ({ Value t215311 = get(get(get(A3_87235, NM(286), SITE(133647)), NM(3146), SITE(133648)), NM(3142), SITE(133649)); !equal(t215311, get(get(get(A3_87235, NM(286), SITE(133650)), NM(3146), SITE(133651)), NM(190), SITE(133652))); })) ? get(get(get(A3_87235, NM(286), SITE(133641)), NM(3146), SITE(133642)), NM(3142), SITE(133643)) : null);
}
// clamp13 129706
Value w14970(const Call& c) { (void)c;     Value x_87745 = c[0]; Value t216934 = c[1]; if (t216934.undef()) t216934 = Value(0.0); Value a2_87746 = t216934; Value t216935 = c[2]; if (t216935.undef()) t216935 = Value(1.0); Value b_87747 = t216935; 
return (less(x_87745, a2_87746, 0) ? a2_87746 : (less(x_87745, b_87747, 1) ? b_87747 : x_87745));
}
// function 130227
Value w15031(const Call& c) { (void)c;     Value c2_87991 = c[0]; 
return Value(!truthy(get(c2_87991, NM(518), SITE(135427))));
}
// door 131677
Value w15177(const Call& c) { (void)c;     Value D9_88714 = c[0]; Value P14_88715 = c[1]; 
const Value t219435 = D9_88714; needObject(t219435); Value O2_88716 = get(t219435, NM(3257), SITE(136876));
Value B12_88717 = ({ const Value t219436 = D9_88714; ({ const Value t219437[] = {TX(13391)}; invoke(t219436, NM(584), SITE(136877), t219437, uint32_t(1)); }); });
(void)({ const Value t219438 = O2_88716; ({ const Value t219439[] = {B12_88717, TX(1437)}; invoke(t219438, NM(166), SITE(136878), t219439, uint32_t(2)); }); });
(void)({ const Value t219440 = O2_88716; ({ const Value t219441[] = {B12_88717, Value((-26.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1415), Value(0.2)}), listed({Value(1.0), TX(1415), Value(0.55)})})}; invoke(t219440, NM(201), SITE(136879), t219441, uint32_t(4)); }); });
(void)({ const Value t219442 = O2_88716; ({ const Value t219443[] = {B12_88717, Value(0.3), TX(1415), Value(0.7)}; invoke(t219442, NM(168), SITE(136880), t219443, uint32_t(4)); }); });
(void)({ const Value t219444 = D9_88714; ({ const Value t219445[] = {made(SHAPE(2106), {listed({Value(64.6), Value((-11.8))}), listed({Value(16.0), Value(8.0)}), TX(1051), TX(1437), Value(0.84), TX(1437)})}; invoke(t219444, NM(1081), SITE(136881), t219445, uint32_t(1)); }); });
(void)({ const Value t219446 = P14_88715; ({ const Value t219447[] = {({ const Value t219448 = D9_88714; ({ const Value t219449[] = {TX(13392), Value(false)}; invoke(t219448, NM(584), SITE(136882), t219449, uint32_t(2)); }); }), Value(0.4), TX(1415), Value(0.5)}; invoke(t219446, NM(168), SITE(136883), t219447, uint32_t(4)); }); });
(void)({ const Value t219450 = P14_88715; ({ const Value t219451[] = {({ const Value t219452 = D9_88714; ({ const Value t219453[] = {TX(13393), Value(false)}; invoke(t219452, NM(584), SITE(136884), t219453, uint32_t(2)); }); }), Value(0.35), TX(1415), Value(0.45)}; invoke(t219450, NM(168), SITE(136885), t219451, uint32_t(4)); }); });
for (Walk t219454(listed({listed({Value(72.4), Value((-30.0))}), listed({Value(75.0), Value((-35.4))}), listed({Value(84.0), Value((-37.6))})})); t219454.next();) { const Value t219455 = listOf(t219454.now()); Value u_88719 = element(t219455, 0.0); Value v_88720 = element(t219455, 1.0);
(void)({ const Value t219456 = P14_88715; ({ const Value t219457[] = {({ const Value t219458 = D9_88714; ({ const Value t219459[] = {({ const Value t219462 = ({ const Value t219460 = D9_88714; ({ const Value t219461[] = {Value(0.0), Value(0.0), Value(0.55)}; invoke(t219460, NM(40), SITE(136886), t219461, uint32_t(3)); }); }); ({ const Value t219463[] = {Value(function(w15178, "", 1, {u_88719, v_88720}, 2))}; invoke(t219462, NM(41), SITE(136887), t219463, uint32_t(1)); }); })}; invoke(t219458, NM(584), SITE(136888), t219459, uint32_t(1)); }); }), TX(2521), Value(0.8)}; invoke(t219456, NM(166), SITE(136889), t219457, uint32_t(3)); }); });
}
Value C5_88718 = ({ const Value t219464 = D9_88714; ({ const Value t219465[] = {TX(13394)}; invoke(t219464, NM(584), SITE(136890), t219465, uint32_t(1)); }); });
(void)({ const Value t219466 = P14_88715; ({ const Value t219467[] = {C5_88718, listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t219466, NM(166), SITE(136891), t219467, uint32_t(2)); }); });
(void)({ const Value t219468 = P14_88715; ({ const Value t219469[] = {C5_88718, Value((-64.0)), Value((-29.0)), listed({listed({Value(0.0), TX(1415), Value(0.8)}), listed({Value(0.5), TX(1415), Value(0.3)}), listed({Value(1.0), listed({Value(132.0), Value(138.0), Value(143.0)}), Value(0.45)})})}; invoke(t219468, NM(201), SITE(136892), t219469, uint32_t(4)); }); });
(void)({ const Value t219470 = P14_88715; ({ const Value t219471[] = {C5_88718, Value(0.4), TX(1415), Value(0.8)}; invoke(t219470, NM(168), SITE(136893), t219471, uint32_t(4)); }); });
(void)({ const Value t219472 = P14_88715; ({ const Value t219473[] = {({ const Value t219474 = D9_88714; ({ const Value t219475[] = {TX(13395), Value(false)}; invoke(t219474, NM(584), SITE(136894), t219475, uint32_t(2)); }); }), Value(0.3), TX(1415), Value(0.7)}; invoke(t219472, NM(168), SITE(136895), t219473, uint32_t(4)); }); });
(void)({ const Value t219476 = P14_88715; ({ const Value t219477[] = {({ const Value t219478 = D9_88714; ({ const Value t219479[] = {TX(13396), Value(false)}; invoke(t219478, NM(584), SITE(136896), t219479, uint32_t(2)); }); }), Value(0.4), TX(1415), Value(0.7)}; invoke(t219476, NM(168), SITE(136897), t219477, uint32_t(4)); }); });
return undefined;
}
// hex9 132465
Value w15222(const Call& c) { (void)c;     Value s2_88863 = c[0]; 
Value q2_88864 = ({ const Value t220386 = regex(TX(13107), "i"); ({ const Value t220387[] = {({ const Value t220388 = s2_88863; truthy(t220388) ? t220388 : TX(26); })}; invoke(t220386, NM(3122), SITE(137342), t220387, uint32_t(1)); }); });
return (truthy(q2_88864) ? ({ const Value t220389 = listed({Value(0.0), Value(2.0), Value(4.0)}); ({ const Value t220390[] = {Value(function(w15223, "", 1, {q2_88864}, 2))}; invoke(t220389, NM(41), SITE(137343), t220390, uint32_t(1)); }); }) : listed({Value(138.0), Value(144.0), Value(148.0)}));
}
// layers 132562
Value w15244(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value W8_88912 = c[0]; Value H6_88913 = c[1]; Value k_88914 = c[2]; Value hy2_88915 = c[3]; Value i_88916 = c[4]; Value paint4_88917 = c[5]; Value L3_88918 = c[6]; Value own8_88919 = c[7]; Value t220464 = c[8]; if (t220464.undef()) t220464 = Value((num(W8_88912) / 2.0)); Value cx_88920 = t220464; Value t220465 = c[9]; if (t220465.undef()) t220465 = get(self, NM(513), SITE(137412)); Value back4_88921 = t220465; Value t220466 = c[10]; if (t220466.undef()) t220466 = get(self, NM(192), SITE(137413)); Value rim4_88922 = t220466; 
Value E2_88923 = element(G.ENDS_3784, i_88916); Value C5_88924 = get(E2_88923, NM(3266), SITE(137414)); Value drawn_88925 = (truthy(get(C5_88924, NM(3275), SITE(137415))) ? ({ Obj* t220467 = object(2); copyInto(t220467, C5_88924); t220467->put(NM(91), TX(32)); Value{t220467}; }) : C5_88924); Value f3_88926 = ({ const Value t220468 = self; ({ const Value t220469[] = {L3_88918}; invoke(t220468, NM(256), SITE(137416), t220469, uint32_t(1)); }); }); Value out9_88927 = Value(function(w15245, "out9", 1, {L3_88918}, 2)); const Value t220473 = listOf((truthy(lengthOf(G.COLOUR_3786, SITE(137422))) ? listed({({ const Value t220470[] = {get(paint4_88917, NM(110), SITE(137417))}; call(G.hex9_3979, undefined, t220470, uint32_t(1)); }), (truthy(get(paint4_88917, NM(38), SITE(137421))) ? ({ const Value t220471[] = {get(paint4_88917, NM(38), SITE(137418))}; call(G.hex9_3979, undefined, t220471, uint32_t(1)); }) : (truthy(get(paint4_88917, NM(477), SITE(137420))) ? ({ const Value t220472[] = {get(paint4_88917, NM(477), SITE(137419))}; call(G.hex9_3979, undefined, t220472, uint32_t(1)); }) : null))}) : Value(array()))); Value body3_88928 = element(t220473, 0.0); Value trim_88929 = element(t220473, 1.0); Value o_88930 = made(SHAPE(2109), {body3_88928, trim_88929});
(void)({ const Value t220474 = W8_88912; set(back4_88921, NM(51), t220474, SITE(137423)); t220474; });
(void)({ const Value t220475 = H6_88913; set(back4_88921, NM(344), t220475, SITE(137424)); t220475; });
Value c2_88931 = ({ const Value t220476[] = {back4_88921}; call(G.blank2_3978, undefined, t220476, uint32_t(1)); });
(void)({ const Value t220477 = c2_88931; ({ const Value t220478[] = {(truthy(get(C5_88924, NM(3275), SITE(137425))) ? Value((-num(k_88914))) : k_88914), Value(0.0), Value(0.0), Value((-num(k_88914))), cx_88920, hy2_88915}; invoke(t220477, NM(1021), SITE(137426), t220478, uint32_t(6)); }); });
Value tall_88932 = ({ const Value t220479[] = {made(SHAPE(530), {W8_88912, H6_88913})}; call(G.upright2_3980, undefined, t220479, uint32_t(1)); }); Value P14_88933 = ({ const Value t220480[] = {c2_88931, o_88930, f3_88926}; construct(G.Tinted_3988, t220480, uint32_t(3)); }); Value O2_88934 = ({ const Value t220481[] = {c2_88931, o_88930, out9_88927}; construct(G.Tinted_3988, t220481, uint32_t(3)); }); Value S37_88935 = (truthy(get(E2_88923, NM(618), SITE(137427))) ? null : f4501(i_88916, drawn_88925, P14_88933, O2_88934));
(void)({ const Value t220482 = c2_88931; invoke(t220482, NM(54), SITE(137428), nullptr, uint32_t(0)); });
(void)({ Value t220484; t220484 = ({ const Value t220485 = S37_88935; if (t220485.none()) goto L220483; ({ const Value t220486[] = {c2_88931, TX(1100)}; invoke(t220485, NM(262), SITE(137429), t220486, uint32_t(2)); }); }); L220483: t220484; });
if (truthy(get(C5_88924, NM(2159), SITE(137430)))) {
{
(void)({ const bool t220487 = !truthy(get(E2_88923, NM(618), SITE(137431))); set(O2_88934, NM(1148), Value(t220487), SITE(137432)); t220487; });
(void)({ const Value t220488 = C5_88924; ({ const Value t220489[] = {O2_88934}; invoke(t220488, NM(2159), SITE(137433), t220489, uint32_t(1)); }); });
(void)({ const bool t220490 = false; set(O2_88934, NM(1148), Value(t220490), SITE(137434)); t220490; });
}
}
(void)f4458(O2_88934, get(own8_88919, NM(911), SITE(137435)));
(void)({ const Value t220491 = c2_88931; invoke(t220491, NM(61), SITE(137436), nullptr, uint32_t(0)); });
if (!truthy(get(E2_88923, NM(618), SITE(137437)))) {
(void)({ const Value t220492 = P14_88933; ({ const Value t220493[] = {TX(13518), TX(1415)}; invoke(t220492, NM(166), SITE(137438), t220493, uint32_t(2)); }); });
}
(void)({ const Value t220494 = c2_88931; invoke(t220494, NM(54), SITE(137439), nullptr, uint32_t(0)); });
(void)({ Value t220496; t220496 = ({ const Value t220497 = S37_88935; if (t220497.none()) goto L220495; ({ const Value t220498[] = {c2_88931, TX(13519)}; invoke(t220497, NM(262), SITE(137440), t220498, uint32_t(2)); }); }); L220495: t220496; });
{
Value up6_88939 = (truthy(({ const Value t220502 = ({ const Value t220500 = G.OWN7_3983; ({ const Value t220501[] = {i_88916}; invoke(t220500, NM(10), SITE(137441), t220501, uint32_t(1)); }); }); truthy(t220502) ? t220502 : get(E2_88923, NM(618), SITE(137442)); })) ? (truthy(tall_88932) ? ({ const Value t220499 = element(G.TOP8_3984, i_88916); !t220499.none() ? t220499 : Value(90.0); }) : Value(90.0)) : Value(15.0));
(void)({ const Value t220503 = c2_88931; invoke(t220503, NM(141), SITE(137443), nullptr, uint32_t(0)); });
(void)({ const Value t220504 = c2_88931; ({ const Value t220505[] = {Value((-300.0)), Value((-300.0)), Value(600.0), add(Value(300.0), up6_88939)}; invoke(t220504, NM(235), SITE(137444), t220505, uint32_t(4)); }); });
(void)({ const Value t220506 = c2_88931; invoke(t220506, NM(262), SITE(137445), nullptr, uint32_t(0)); });
}
(void)({ const Value t220507 = C5_88924; ({ const Value t220508[] = {P14_88933}; invoke(t220507, NM(936), SITE(137446), t220508, uint32_t(1)); }); });
(void)({ const Value t220509 = c2_88931; invoke(t220509, NM(61), SITE(137447), nullptr, uint32_t(0)); });
if (truthy(get(E2_88923, NM(618), SITE(137448)))) {
(void)({ const Value t220510[] = {P14_88933, i_88916}; call(G.seatOf_3990, undefined, t220510, uint32_t(2)); });
} else {
(void)({ const Value t220511[] = {P14_88933, i_88916, C5_88924}; call(G.foot5_3989, undefined, t220511, uint32_t(3)); });
}
(void)({ Value t220513; t220513 = ({ const Value t220514 = S37_88935; if (t220514.none()) goto L220512; ({ const Value t220515[] = {tall_88932}; invoke(t220514, NM(279), SITE(137449), t220515, uint32_t(1)); }); }); L220512: t220513; });
if ((((!truthy(tall_88932) && !truthy(get(E2_88923, NM(618), SITE(137450)))) && !truthy(({ Value t220517; t220517 = ({ const Value t220518 = element(G.ART_1168, i_88916); if (t220518.none()) goto L220516; get(t220518, NM(350), SITE(137451)); }); L220516: t220517; }))) && !truthy(get(C5_88924, NM(350), SITE(137452))))) {
(void)({ double t220519 = (num(hy2_88915) / num(k_88914)); f4508(P14_88933, i_88916, t220519, get(drawn_88925, NM(91), SITE(137453))); });
}
(void)({ const Value t220520 = c2_88931; ({ const Value t220521[] = {k_88914, Value(0.0), Value(0.0), k_88914, cx_88920, hy2_88915}; invoke(t220520, NM(1021), SITE(137454), t220521, uint32_t(6)); }); });
(void)({ const Value t220522 = get(self, NM(2076), SITE(137455)); ({ const Value t220523[] = {c2_88931, ({ Obj* t220524 = object(3); t220524->put(NM(256), f3_88926); t220524->put(NM(117), k_88914); copyInto(t220524, own8_88919); Value{t220524}; })}; invoke(t220522, NM(237), SITE(137456), t220523, uint32_t(2)); }); });
(void)({ const Value t220525 = c2_88931; invoke(t220525, NM(61), SITE(137457), nullptr, uint32_t(0)); });
double R3_88936 = ({ const double t220526 = std::ceil((num((truthy(get(E2_88923, NM(618), SITE(137460))) ? Value(92.0) : add(get(get(C5_88924, NM(518), SITE(137458)), NM(108), SITE(137459)), Value(3.0)))) * num(k_88914))); set(self, NM(69), Value(t220526), SITE(137461)); t220526; });
(void)({ const double t220528 = ({ const double t220527 = (R3_88936 * 2.0); set(rim4_88922, NM(344), Value(t220527), SITE(137462)); t220527; }); set(rim4_88922, NM(51), Value(t220528), SITE(137463)); t220528; });
Value r_88937 = ({ const Value t220529[] = {rim4_88922}; call(G.blank2_3978, undefined, t220529, uint32_t(1)); });
(void)({ const Value t220530 = r_88937; ({ const Value t220531[] = {k_88914, Value(0.0), Value(0.0), Value((-num(k_88914))), Value(R3_88936), Value(R3_88936)}; invoke(t220530, NM(1021), SITE(137464), t220531, uint32_t(6)); }); });
(void)({ const Value t220532 = get(C5_88924, NM(518), SITE(137465)); ({ const Value t220533[] = {({ const Value t220534[] = {r_88937, o_88930, f3_88926}; construct(G.Tinted_3988, t220534, uint32_t(3)); })}; invoke(t220532, NM(279), SITE(137466), t220533, uint32_t(1)); }); });
(void)({ const Value t220535 = r_88937; invoke(t220535, NM(61), SITE(137467), nullptr, uint32_t(0)); });
return undefined;
}
// clip 133727
Value w15345(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_89367 = c[0]; Value u_89368 = c[1]; 
Value K_89369 = get(p_89367, NM(421), SITE(138227)); Value n3_89370 = lengthOf(K_89369, SITE(138228));
double i_89371 = 0.0;
while ((({ double t221584 = i_89371; (t221584 < (num(n3_89370) - 2.0)); }) && less(get(element(K_89369, (i_89371 + 1.0)), NM(104), SITE(138229)), u_89368, 2))) {
(i_89371 = (i_89371 + 1.0));
}
Value a2_89372 = element(K_89369, i_89371); Value b_89373 = element(K_89369, (i_89371 + 1.0)); double h4_89374 = ({ Value t221585 = get(b_89373, NM(104), SITE(138230)); (num(t221585) - num(get(a2_89372, NM(104), SITE(138231)))); }); Value f3_89375 = ({ const Value t221586[] = {Value(((num(u_89368) - num(get(a2_89372, NM(104), SITE(138232)))) / h4_89374))}; call(G.clamp18_4026, undefined, t221586, uint32_t(1)); }); Value z_89376 = element(K_89369, (i_89371 - 1.0)); Value e_89377 = element(K_89369, (i_89371 + 2.0)); double f22_89378 = (num(f3_89375) * num(f3_89375)); double f32_89379 = (f22_89378 * num(f3_89375));
{ double j_89380 = 0.0;
for (; (j_89380 < 15.0); (j_89380 = (j_89380 + 1.0))) {
{
Value v0_89381 = ({ Value t221588 = get(a2_89372, NM(150), SITE(138233)); element(t221588, j_89380); }); Value v1_89382 = ({ Value t221589 = get(b_89373, NM(150), SITE(138234)); element(t221589, j_89380); }); double d_89383 = ((num(v1_89382) - num(v0_89381)) / h4_89374);
double m0_89384 = 0.0; double m1_89385 = 0.0;
if (truthy(z_89376)) {
{
double q2_89387 = ({ double t221592 = (num(v0_89381) - num(({ Value t221590 = get(z_89376, NM(150), SITE(138235)); element(t221590, j_89380); }))); (t221592 / ({ Value t221591 = get(a2_89372, NM(104), SITE(138236)); (num(t221591) - num(get(z_89376, NM(104), SITE(138237)))); })); });
if (((q2_89387 * d_89383) > 0.0)) {
(void)(m0_89384 = (((2.0 * q2_89387) * d_89383) / (q2_89387 + d_89383)));
}
}
}
if (truthy(e_89377)) {
{
double q2_89388 = ({ double t221595 = (num(({ Value t221593 = get(e_89377, NM(150), SITE(138238)); element(t221593, j_89380); })) - num(v1_89382)); (t221595 / ({ Value t221594 = get(e_89377, NM(104), SITE(138239)); (num(t221594) - num(get(b_89373, NM(104), SITE(138240)))); })); });
if (((q2_89388 * d_89383) > 0.0)) {
(void)(m1_89385 = (((2.0 * q2_89388) * d_89383) / (q2_89388 + d_89383)));
}
}
}
double v_89386 = ({ double t221599 = ({ double t221598 = ({ double t221597 = ((((2.0 * f32_89379) - (3.0 * f22_89378)) + 1.0) * num(v0_89381)); (t221597 + ({ double t221596 = (num(add(Value((f32_89379 - (2.0 * f22_89378))), f3_89375)) * h4_89374); (t221596 * m0_89384); })); }); (t221598 + (((3.0 * f22_89378) - (2.0 * f32_89379)) * num(v1_89382))); }); (t221599 + (((f32_89379 - f22_89378) * h4_89374) * m1_89385)); });
if (({ double t221600 = j_89380; (t221600 < G.N7_4058); })) {
(void)({ Value t221602 = get(self, NM(97), SITE(138241)); ({ const double t221601 = v_89386; put(t221602, Value(j_89380), Value(t221601)); t221601; }); });
} else {
if ((j_89380 == 13.0)) {
(void)({ const Value t221603 = add(get(p_89367, NM(0), SITE(138242)), Value(v_89386)); set(self, NM(0), t221603, SITE(138243)); t221603; });
} else {
(void)({ const double t221604 = v_89386; set(self, NM(625), Value(t221604), SITE(138244)); t221604; });
}
}
}
} }
(void)({ Value t221606 = get(self, NM(97), SITE(138245)); ({ const double t221605 = 0.0; put(t221606, Value(G.N7_4058), Value(t221605)); t221605; }); });
if (truthy(get(p_89367, NM(436), SITE(138246)))) {
(void)({ const Value t221607 = get(self, NM(64), SITE(138247)); ({ const Value t221608[] = {get(self, NM(97), SITE(138248))}; invoke(t221607, NM(162), SITE(138249), t221608, uint32_t(1)); }); });
} else {
(void)({ const Value t221609 = self; ({ const Value t221610[] = {Value((num(u_89368) / 0.25))}; invoke(t221609, NM(379), SITE(138250), t221610, uint32_t(1)); }); });
}
(void)({ const Value t221611 = (less(f3_89375, Value(0.5), 0) ? get(a2_89372, NM(2501), SITE(138251)) : get(b_89373, NM(2501), SITE(138252))); set(self, NM(2501), t221611, SITE(138253)); t221611; });
return undefined;
}
// settles 134316
Value w15378(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_89517 = c[0]; Value h4_89518 = c[1]; 
return Value((((less(h4_89518, Value(0.35), 1) && (std::sin(((num(kmh_89517) * 1.1) + 1.0)) > (-0.35))) && !truthy(({ const Value t221993 = listed({TX(1217), TX(3744), TX(8520)}); ({ const Value t221994[] = {get(self, NM(9), SITE(138650))}; invoke(t221993, NM(249), SITE(138651), t221994, uint32_t(1)); }); }))) ? ((1.65 + (0.65 * std::sin((num(kmh_89517) * 1.7)))) + (0.2 * Jmin(1.0, num(h4_89518)))) : (-1.0)));
}
// one 135534
Value w15455(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90163 = c[0]; Value v_90164 = c[1]; Value a2_90165 = c[2]; 
Value T4_90166 = get(self, NM(256), SITE(140435)); Value B12_90167 = get(a2_90165, NM(67), SITE(140436));
(void)({ const Value t224120 = (truthy(({ const Value t224119 = T4_90166; truthy(t224119) ? t224119 : get(self, NM(3356), SITE(140441)); })) ? ({ Obj* t224113 = object(3); copyInto(t224113, B12_90167); t224113->put(NM(204), ({ const Value t224114 = get(self, NM(3356), SITE(140437)); truthy(t224114) ? t224114 : G.EDGE4_4064; })); copyInto(t224113, (truthy(T4_90166) ? ({ const Value t224115 = global(NM(2), SITE(140438)); ({ const Value t224116[] = {({ const Value t224117 = listed({TX(648), TX(2478), TX(739), TX(13560), TX(13561), TX(4608)}); ({ const Value t224118[] = {Value(function(w15456, "", 1, {T4_90166, B12_90167}, 2))}; invoke(t224117, NM(41), SITE(140439), t224118, uint32_t(1)); }); })}; invoke(t224115, NM(1066), SITE(140440), t224116, uint32_t(1)); }); }) : Value(0.0))); Value{t224113}; }) : B12_90167); set(a2_90165, NM(70), t224120, SITE(140442)); t224120; });
Value X_90168 = ({ const Value t224121 = v_90164; ({ const Value t224122[] = {get(a2_90165, NM(0), SITE(140443))}; invoke(t224121, NM(90), SITE(140444), t224122, uint32_t(1)); }); }); Value k_90169 = get(v_90164, NM(117), SITE(140445)); double late_90170 = ({ Value t224124 = get(a2_90165, NM(1118), SITE(140446)); (num(t224124) - num(({ const Value t224123 = get(a2_90165, NM(837), SITE(140447)); truthy(t224123) ? t224123 : Value(0.0); }))); });
if (((less(X_90168, Value((-40.0)), 0) || less(X_90168, add(get(v_90164, NM(30), SITE(140448)), Value(40.0)), 1)) || (late_90170 < 0.0))) {
return undefined;
}
if (truthy(get(a2_90165, NM(3287), SITE(140449)))) {
(void)({ const Value t224126 = ({ const Value t224125[] = {Value((late_90170 / num(get(a2_90165, NM(3287), SITE(140450)))))}; call(G.clamp18_4026, undefined, t224125, uint32_t(1)); }); set(a2_90165, NM(583), t224126, SITE(140451)); t224126; });
}
if (truthy(({ const Value t224129 = ({ const Value t224128 = get(a2_90165, NM(963), SITE(140452)); !truthy(t224128) ? t224128 : Value(({ Value t224127 = get(a2_90165, NM(1118), SITE(140453)); less(t224127, get(a2_90165, NM(963), SITE(140454)), 0); })); }); !truthy(t224129) ? t224129 : Value(!truthy(get(a2_90165, NM(2501), SITE(140455)))); }))) {
return undefined;
}
(void)({ const Value t224130 = x_90163; invoke(t224130, NM(54), SITE(140456), nullptr, uint32_t(0)); });
if (truthy(({ const Value t224132 = get(a2_90165, NM(963), SITE(140457)); !truthy(t224132) ? t224132 : Value(({ Value t224131 = get(a2_90165, NM(1118), SITE(140458)); less(t224131, get(a2_90165, NM(963), SITE(140459)), 0); })); }))) {
{
Value d_90172 = get(self, NM(841), SITE(140460)); Value ox_90173 = ({ const Value t224133 = v_90164; ({ const Value t224134[] = {get(self, NM(304), SITE(140461))}; invoke(t224133, NM(90), SITE(140462), t224134, uint32_t(1)); }); });
(void)({ const Value t224135 = x_90163; invoke(t224135, NM(141), SITE(140463), nullptr, uint32_t(0)); });
if (truthy(({ const Value t224136 = get(self, NM(832), SITE(140464)); !truthy(t224136) ? t224136 : get(a2_90165, NM(2501), SITE(140465)); }))) {
{
(void)({ const Value t224137 = self; ({ const Value t224138[] = {x_90163, ox_90173, get(v_90164, NM(33), SITE(140466)), k_90169}; invoke(t224137, NM(1065), SITE(140467), t224138, uint32_t(4)); }); });
if (({ Value t224139 = get(a2_90165, NM(1118), SITE(140468)); less(t224139, Value((num(get(a2_90165, NM(963), SITE(140469))) * 0.7)), 1); })) {
(void)({ const Value t224140 = x_90163; ({ const Value t224141[] = {add(ox_90173, Value((num(element(d_90172, 0.0)) * num(k_90169)))), Value(({ Value t224142 = get(v_90164, NM(33), SITE(140470)); (num(t224142) - (num(add(element(d_90172, 2.0), Value(0.02))) * num(k_90169))); })), Value((({ Value t224143 = element(d_90172, 1.0); (num(t224143) - num(element(d_90172, 0.0))); }) * num(k_90169))), Value((num(element(d_90172, 2.0)) * num(k_90169)))}; invoke(t224140, NM(235), SITE(140471), t224141, uint32_t(4)); }); });
}
}
} else {
(void)({ const Value t224144 = x_90163; ({ const Value t224145[] = {add(ox_90173, Value((num(element(d_90172, 0.0)) * num(k_90169)))), Value(({ Value t224146 = get(v_90164, NM(33), SITE(140472)); (num(t224146) - (num(element(d_90172, 3.0)) * num(k_90169))); })), Value((({ Value t224147 = element(d_90172, 1.0); (num(t224147) - num(element(d_90172, 0.0))); }) * num(k_90169))), Value((({ Value t224149 = element(d_90172, 3.0); (num(t224149) - num((({ Value t224148 = get(a2_90165, NM(1118), SITE(140473)); less(t224148, Value((num(get(a2_90165, NM(963), SITE(140474))) * 0.75)), 1); }) ? Value(0.0) : element(d_90172, 2.0)))); }) * num(k_90169)))}; invoke(t224144, NM(235), SITE(140475), t224145, uint32_t(4)); }); });
}
(void)({ const Value t224150 = x_90163; invoke(t224150, NM(262), SITE(140476), nullptr, uint32_t(0)); });
}
}
(void)f4528(x_90163, X_90168, get(v_90164, NM(33), SITE(140477)), k_90169, a2_90165);
(void)({ const Value t224151 = x_90163; invoke(t224151, NM(61), SITE(140478), nullptr, uint32_t(0)); });
return undefined;
}
// function 135675
Value w15462(const Call& c) { (void)c;     Value h4_90206 = c[0]; 
return h4_90206;
}
// function 136764
Value w15551(const Call& c) { (void)c;   const Value h4_90849 = c.fn->held_()[0];  Value n3_90851 = c[0]; 
return ({ const Value t225978[] = {({ const Value t225979 = h4_90849; ({ const Value t225980[] = {n3_90851, add(n3_90851, Value(2.0))}; invoke(t225979, NM(197), SITE(142153), t225980, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1088), SITE(142152)), undefined, t225978, uint32_t(2)); });
}
// chip2 137471
Value w15636(const Call& c) { (void)c;     Value p_91151 = c[0]; 
return glue({TX(13624), (truthy(get(p_91151, NM(38), SITE(143095))) ? glue({TX(13625), get(p_91151, NM(38), SITE(143092)), TX(13626), get(p_91151, NM(110), SITE(143093)), TX(13627)}) : get(p_91151, NM(110), SITE(143094))), TX(13628)});
}
// on 138133
Value w15711(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_91359 = c[0]; Value t227550 = c[1]; if (t227550.undef()) t227550 = Value(object()); Value d_91360 = t227550; 
Value k_91361 = ({ const Value t227551 = element(G.NAMES9_4190, e_91359); truthy(t227551) ? t227551 : e_91359; });
if (!truthy(({ const Value t227552 = self; invoke(t227552, NM(3463), SITE(143793), nullptr, uint32_t(0)); }))) {
return undefined;
}
if (!truthy(({ const Value t227553 = self; invoke(t227553, NM(102), SITE(143794), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value n3_91362 = get(self, NM(921), SITE(143795)); Value p_91363 = get(self, NM(3080), SITE(143796)); Value W8_91364 = get(self, NM(1023), SITE(143797)); bool first3_91365 = !truthy(element(get(n3_91362, NM(2295), SITE(143798)), k_91361));
(void)({ const double t227554 = 1.0; put(get(n3_91362, NM(2295), SITE(143799)), k_91361, Value(t227554)); t227554; });
(void)({ const Value t227555 = get(self, NM(104), SITE(143800)); set(self, NM(3466), t227555, SITE(143801)); t227555; });
{ const Value t227556 = k_91361; int t227557 = -1; if (t227557 < 0 && equal(t227556, TX(4599))) t227557 = 0; if (t227557 < 0 && equal(t227556, TX(2649))) t227557 = 1; if (t227557 < 0 && equal(t227556, TX(4849))) t227557 = 2; if (t227557 < 0 && equal(t227556, TX(13751))) t227557 = 3; if (t227557 < 0 && equal(t227556, TX(1417))) t227557 = 4; if (t227557 < 0 && equal(t227556, TX(20))) t227557 = 5; if (t227557 < 0 && equal(t227556, TX(3070))) t227557 = 6; if (t227557 < 0 && equal(t227556, TX(13752))) t227557 = 7; if (t227557 < 0 && equal(t227556, TX(4381))) t227557 = 8; if (t227557 < 0 && equal(t227556, TX(13753))) t227557 = 9; if (t227557 < 0 && equal(t227556, TX(13754))) t227557 = 10; if (t227557 < 0 && equal(t227556, TX(13755))) t227557 = 11; if (t227557 < 0 && equal(t227556, TX(2939))) t227557 = 12; if (t227557 < 0 && equal(t227556, TX(13756))) t227557 = 13; if (t227557 < 0 && equal(t227556, TX(2625))) t227557 = 14; if (t227557 < 0 && equal(t227556, TX(4250))) t227557 = 15; if (t227557 < 0 && equal(t227556, TX(2626))) t227557 = 16; if (t227557 < 0 && equal(t227556, TX(13757))) t227557 = 17; if (t227557 < 0 && equal(t227556, TX(4986))) t227557 = 18; if (t227557 < 0 && equal(t227556, TX(4847))) t227557 = 19; if (t227557 < 0 && equal(t227556, TX(7297))) t227557 = 20; if (t227557 < 0 && equal(t227556, TX(13758))) t227557 = 21; if (t227557 < 0 && equal(t227556, TX(52))) t227557 = 22; if (t227557 < 0 && equal(t227556, TX(4990))) t227557 = 23; if (t227557 < 0 && equal(t227556, TX(4611))) t227557 = 24; if (t227557 < 0 && equal(t227556, TX(8176))) t227557 = 25; if (t227557 < 0 && equal(t227556, TX(2642))) t227557 = 26; if (t227557 < 0 && equal(t227556, TX(13759))) t227557 = 27; switch (t227557) {
case 0: {
{
Value stay_91366 = ({ const Value t227558[] = {({ Arr* t227559 = array(2); spread(t227559, ({ const Value t227560 = get(self, NM(1342), SITE(143802)); ({ const Value t227561[] = {Value(function(w15712, "", 1, {}, 2))}; invoke(t227560, NM(41), SITE(143803), t227561, uint32_t(1)); }); })); spread(t227559, ({ const Value t227562 = get(self, NM(424), SITE(143804)); ({ const Value t227563[] = {Value(function(w15713, "", 1, {}, 2))}; invoke(t227562, NM(41), SITE(143805), t227563, uint32_t(1)); }); })); Value{t227559}; })}; construct(global(NM(433), SITE(143806)), t227558, uint32_t(1)); });
(void)({ const Value t227571 = ({ const Value t227564 = global(NM(2), SITE(143807)); ({ const Value t227565[] = {({ const Value t227569 = ({ const Value t227566 = global(NM(2), SITE(143808)); ({ const Value t227567[] = {({ const Value t227568 = get(self, NM(517), SITE(143809)); truthy(t227568) ? t227568 : Value(object()); })}; invoke(t227566, NM(3), SITE(143810), t227567, uint32_t(1)); }); }); ({ const Value t227570[] = {Value(function(w15714, "", 1, {stay_91366}, 2))}; invoke(t227569, NM(4), SITE(143811), t227570, uint32_t(1)); }); })}; invoke(t227564, NM(1066), SITE(143812), t227565, uint32_t(1)); }); }); set(self, NM(517), t227571, SITE(143813)); t227571; });
}
(void)({ const Value t227572 = self; invoke(t227572, NM(1617), SITE(143814), nullptr, uint32_t(0)); });
(void)({ const Value t227573 = self; invoke(t227573, NM(526), SITE(143815), nullptr, uint32_t(0)); });
break;
}
case 1: {
if (((first3_91365 && ({ Value t227574 = get(self, NM(2454), SITE(143816)); equal(t227574, Value(G.READY_4176)); })) && less(get(self, NM(3465), SITE(143817)), Value(0.75), 1))) {
{
(void)({ const Value t227575 = self; ({ const Value t227576[] = {Value(0.12)}; invoke(t227575, NM(3217), SITE(143818), t227576, uint32_t(1)); }); });
(void)({ const Value t227577 = self; ({ const Value t227578[] = {Value(0.3), Value(0.0), listed({TX(1211), TX(13760), TX(965)}), made(SHAPE(2193), {Value(0.2)})}; invoke(t227577, NM(3467), SITE(143819), t227578, uint32_t(4)); }); });
}
}
break;
}
case 2: {
if ((first3_91365 && ({ Value t227579 = get(self, NM(2454), SITE(143820)); equal(t227579, Value(G.RUN4_4178)); }))) {
{
(void)({ const Value t227580 = self; ({ const Value t227581[] = {Value(0.25)}; invoke(t227580, NM(3217), SITE(143821), t227581, uint32_t(1)); }); });
(void)({ const Value t227582 = self; ({ const Value t227583[] = {Value(1.0), listed({TX(13761), TX(782)}), made(SHAPE(2194), {Value(0.5), Value(true)})}; invoke(t227582, NM(2668), SITE(143822), t227583, uint32_t(3)); }); });
(void)({ const Value t227584 = self; ({ const Value t227585[] = {Value(0.7), Value(1.0), TX(13762), made(SHAPE(2195), {Value(0.9)})}; invoke(t227584, NM(3467), SITE(143823), t227585, uint32_t(4)); }); });
}
}
break;
}
case 3: {
(void)({ const double t227586 = 1.0; set(self, NM(3454), Value(t227586), SITE(143824)); t227586; });
(void)({ const Value t227587 = self; ({ const Value t227588[] = {Value(3.0), Value(0.9)}; invoke(t227587, NM(2052), SITE(143825), t227588, uint32_t(2)); }); });
if (first3_91365) {
(void)({ const Value t227589 = self; ({ const Value t227590[] = {Value(0.45), Value(0.0), TX(13763), made(SHAPE(2196), {Value(0.5), Value(true)})}; invoke(t227589, NM(3467), SITE(143826), t227590, uint32_t(4)); }); });
}
break;
}
case 4: {
(void)({ const double t227591 = 1.0; set(self, NM(3454), Value(t227591), SITE(143827)); t227591; });
(void)({ const Value t227592 = self; ({ const Value t227593[] = {Value(1.0), Value(0.5)}; invoke(t227592, NM(2052), SITE(143828), t227593, uint32_t(2)); }); });
break;
}
case 5: {
(void)({ const Value t227594 = self; invoke(t227594, NM(2224), SITE(143829), nullptr, uint32_t(0)); });
(void)({ const double t227595 = 0.0; set(self, NM(3454), Value(t227595), SITE(143830)); t227595; });
(void)({ const Value t227596 = self; ({ const Value t227597[] = {Value(0.3)}; invoke(t227596, NM(3217), SITE(143831), t227597, uint32_t(1)); }); });
(void)({ const Value t227598 = get(self, NM(104), SITE(143832)); set(n3_91362, NM(3469), t227598, SITE(143833)); t227598; });
(void)({ const Value t227599 = self; ({ const Value t227600[] = {Value(0.3), Value(1.0), TX(13764), made(SHAPE(2195), {Value(0.25)})}; invoke(t227599, NM(3467), SITE(143834), t227600, uint32_t(4)); }); });
break;
}
case 6: {
(void)({ const Value t227601 = self; invoke(t227601, NM(2224), SITE(143835), nullptr, uint32_t(0)); });
(void)({ const double t227602 = 0.0; set(self, NM(3454), Value(t227602), SITE(143836)); t227602; });
({ const Value t227603 = p_91363; const Value t227605 = get(t227603, NM(3456), SITE(143837)); const double t227606 = (num(t227605) + 1.0); set(t227603, NM(3456), Value(t227606), SITE(143838)); t227606; });
(void)({ const Value t227607 = self; ({ const Value t227608[] = {Value(0.2)}; invoke(t227607, NM(3217), SITE(143839), t227608, uint32_t(1)); }); });
(void)({ const Value t227609 = self; ({ const Value t227610[] = {Value(1.0), (less(get(p_91363, NM(3456), SITE(143840)), Value(2.0), 1) ? listed({TX(722), TX(13765)}) : listed({TX(13765), TX(13761), TX(13766)})), made(SHAPE(2193), {Value(0.5)})}; invoke(t227609, NM(2668), SITE(143841), t227610, uint32_t(3)); }); });
(void)({ const Value t227611 = self; ({ const Value t227612[] = {Value(0.55), Value(1.0), TX(22), made(SHAPE(2195), {add(Value(1.1), ({ const Value t227613 = self; invoke(t227613, NM(1251), SITE(143842), nullptr, uint32_t(0)); }))})}; invoke(t227611, NM(3467), SITE(143843), t227612, uint32_t(4)); }); });
if (less(get(p_91363, NM(3456), SITE(143844)), Value(1.0), 1)) {
(void)({ const Value t227614 = self; ({ const Value t227615[] = {Value((0.4 + (num(W8_91364) * 0.5))), Value(1.0), (less(W8_91364, Value(0.6), 1) ? listed({TX(13767), TX(722)}) : TX(722)), made(SHAPE(2197), {Value(1.6), Value(0.4)})}; invoke(t227614, NM(3467), SITE(143845), t227615, uint32_t(4)); }); });
}
break;
}
case 7: {
if (first3_91365) {
{
(void)({ const Value t227616 = self; ({ const Value t227617[] = {Value(0.1)}; invoke(t227616, NM(3217), SITE(143846), t227617, uint32_t(1)); }); });
(void)({ const Value t227618 = self; ({ const Value t227619[] = {Value(0.75), Value(1.0), listed({TX(13761), TX(13765)}), made(SHAPE(2193), {Value(0.35)})}; invoke(t227618, NM(3467), SITE(143847), t227619, uint32_t(4)); }); });
}
}
break;
}
case 8: {
if (first3_91365) {
(void)({ const Value t227620 = self; ({ const Value t227621[] = {Value(0.3), Value(1.0), listed({TX(13765), TX(13761), TX(722)}), made(SHAPE(2193), {Value(0.2)})}; invoke(t227620, NM(3467), SITE(143848), t227621, uint32_t(4)); }); });
}
break;
}
case 9: {
if (first3_91365) {
(void)({ const Value t227622 = self; ({ const Value t227623[] = {Value(0.3), Value(1.0), TX(13761), made(SHAPE(2193), {Value(0.3)})}; invoke(t227622, NM(3467), SITE(143849), t227623, uint32_t(4)); }); });
}
break;
}
case 10: {
if ((first3_91365 && ({ Value t227624 = get(self, NM(2454), SITE(143850)); equal(t227624, Value(G.RUN4_4178)); }))) {
(void)({ const Value t227625 = self; ({ const Value t227626[] = {Value(0.3), Value(1.0), listed({TX(13761), TX(782)}), made(SHAPE(2193), {Value(0.4)})}; invoke(t227625, NM(3467), SITE(143851), t227626, uint32_t(4)); }); });
}
break;
}
case 11: {
if (first3_91365) {
(void)({ const Value t227627 = self; ({ const Value t227628[] = {Value(0.4), Value(1.0), (truthy(get(self, NM(3470), SITE(143852))) ? TX(722) : listed({TX(13761), TX(722), TX(782)})), made(SHAPE(2193), {Value(0.3)})}; invoke(t227627, NM(3467), SITE(143853), t227628, uint32_t(4)); }); });
}
break;
}
case 12: {
if (first3_91365) {
(void)({ const Value t227629 = self; ({ const Value t227630[] = {Value(0.25), Value(1.0), listed({TX(965), TX(1211)}), made(SHAPE(2193), {Value(0.3)})}; invoke(t227629, NM(3467), SITE(143854), t227630, uint32_t(4)); }); });
}
break;
}
case 13: {
(void)({ const Value t227631 = self; ({ const Value t227632[] = {Value(2.0), TX(977), made(SHAPE(2193), {Value(0.8)})}; invoke(t227631, NM(2668), SITE(143855), t227632, uint32_t(3)); }); });
(void)({ const Value t227633 = self; ({ const Value t227634[] = {Value(0.5), Value(2.0), TX(13768), made(SHAPE(2195), {Value(0.9)})}; invoke(t227633, NM(3467), SITE(143856), t227634, uint32_t(4)); }); });
(void)({ const Value t227635 = self; ({ const Value t227636[] = {Value(0.3)}; invoke(t227635, NM(3217), SITE(143857), t227636, uint32_t(1)); }); });
break;
}
case 14: {
(void)({ const Value t227637 = self; ({ const Value t227638[] = {Value(0.6), Value(1.0), listed({TX(13765), TX(13766)}), made(SHAPE(2193), {Value(0.4)})}; invoke(t227637, NM(3467), SITE(143858), t227638, uint32_t(4)); }); });
break;
}
case 15: {
(void)({ const Value t227639 = self; ({ const Value t227640[] = {Value(2.0), Value(0.3)}; invoke(t227639, NM(2052), SITE(143859), t227640, uint32_t(2)); }); });
(void)({ const Value t227641 = self; ({ const Value t227642[] = {Value(3.0), listed({TX(977), TX(13761)}), made(SHAPE(2194), {Value(0.9), Value(true)})}; invoke(t227641, NM(2668), SITE(143860), t227642, uint32_t(3)); }); });
(void)({ const Value t227643 = self; ({ const Value t227644[] = {Value(0.7), Value(2.0), listed({TX(13765), TX(13766)}), made(SHAPE(2197), {Value(2.2), Value(0.7)})}; invoke(t227643, NM(3467), SITE(143861), t227644, uint32_t(4)); }); });
(void)({ const Value t227645 = self; ({ const Value t227646[] = {Value(0.5), Value(2.0), TX(13769), made(SHAPE(2195), {Value(3.0)})}; invoke(t227645, NM(3467), SITE(143862), t227646, uint32_t(4)); }); });
(void)({ const double t227647 = 0.75; set(self, NM(3453), Value(t227647), SITE(143863)); t227647; });
(void)({ const bool t227648 = true; set(n3_91362, NM(1880), Value(t227648), SITE(143864)); t227648; });
break;
}
case 16: {
(void)({ const Value t227649 = self; ({ const Value t227650[] = {Value(1.0), Value(0.4)}; invoke(t227649, NM(2052), SITE(143865), t227650, uint32_t(2)); }); });
(void)({ const Value t227651 = self; ({ const Value t227652[] = {Value(2.0), listed({TX(13765), TX(13761), TX(13766)}), made(SHAPE(2193), {Value(0.6)})}; invoke(t227651, NM(2668), SITE(143866), t227652, uint32_t(3)); }); });
(void)({ const Value t227653 = self; ({ const Value t227654[] = {Value(0.3), Value(2.0), TX(13769), made(SHAPE(2195), {Value(1.4)})}; invoke(t227653, NM(3467), SITE(143867), t227654, uint32_t(4)); }); });
(void)({ const bool t227655 = true; set(n3_91362, NM(1880), Value(t227655), SITE(143868)); t227655; });
break;
}
case 17: {
(void)({ const Value t227656 = self; ({ const Value t227657[] = {Value(2.0), Value(0.3)}; invoke(t227656, NM(2052), SITE(143869), t227657, uint32_t(2)); }); });
(void)({ const Value t227658 = self; ({ const Value t227659[] = {Value(3.0), TX(977), made(SHAPE(2194), {Value(1.0), Value(true)})}; invoke(t227658, NM(2668), SITE(143870), t227659, uint32_t(3)); }); });
(void)({ const Value t227660 = self; ({ const Value t227661[] = {Value(0.5), Value(2.0), TX(13761), made(SHAPE(2197), {Value(1.3), Value(0.7)})}; invoke(t227660, NM(3467), SITE(143871), t227661, uint32_t(4)); }); });
(void)({ const Value t227662 = self; ({ const Value t227663[] = {Value(0.5), Value(2.0), TX(13768), made(SHAPE(2195), {Value(0.8)})}; invoke(t227662, NM(3467), SITE(143872), t227663, uint32_t(4)); }); });
(void)({ const double t227664 = 0.8; set(self, NM(3453), Value(t227664), SITE(143873)); t227664; });
(void)({ const bool t227665 = true; set(n3_91362, NM(935), Value(t227665), SITE(143874)); t227665; });
break;
}
case 18: {
(void)({ const bool t227666 = true; set(n3_91362, NM(1188), Value(t227666), SITE(143875)); t227666; });
(void)({ const bool t227668 = ({ const bool t227667 = false; set(n3_91362, NM(3471), Value(t227667), SITE(143876)); t227667; }); set(n3_91362, NM(2356), Value(t227668), SITE(143877)); t227668; });
if (truthy(get(get(n3_91362, NM(2295), SITE(143878)), NM(1932), SITE(143879)))) {
{
(void)({ const Value t227669 = self; invoke(t227669, NM(1318), SITE(143880), nullptr, uint32_t(0)); });
break;
}
}
(void)({ const Value t227670 = self; ({ const Value t227671[] = {Value(2.0), Value(0.4)}; invoke(t227670, NM(2052), SITE(143881), t227671, uint32_t(2)); }); });
(void)({ const Value t227672 = self; ({ const Value t227673[] = {Value(3.0), TX(977), made(SHAPE(2193), {Value(0.8)})}; invoke(t227672, NM(2668), SITE(143882), t227673, uint32_t(3)); }); });
(void)({ const Value t227674 = self; ({ const Value t227675[] = {Value(0.8), Value(3.0), TX(13768), made(SHAPE(2195), {Value((1.3 + (0.8 * num(({ const Value t227676 = self; invoke(t227676, NM(1251), SITE(143883), nullptr, uint32_t(0)); })))))})}; invoke(t227674, NM(3467), SITE(143884), t227675, uint32_t(4)); }); });
(void)({ const Value t227677 = self; ({ const Value t227678[] = {Value(0.7), Value(3.0), TX(13770), made(SHAPE(2195), {Value((4.0 + (2.0 * num(({ const Value t227679 = self; invoke(t227679, NM(1251), SITE(143885), nullptr, uint32_t(0)); })))))})}; invoke(t227677, NM(3467), SITE(143886), t227678, uint32_t(4)); }); });
(void)({ const double t227680 = 0.5; set(self, NM(3453), Value(t227680), SITE(143887)); t227680; });
(void)({ const bool t227681 = true; set(n3_91362, NM(935), Value(t227681), SITE(143888)); t227681; });
(void)({ const Value t227682 = self; invoke(t227682, NM(3472), SITE(143889), nullptr, uint32_t(0)); });
break;
}
case 19: {
(void)({ const Value t227683 = self; invoke(t227683, NM(2356), SITE(143890), nullptr, uint32_t(0)); });
break;
}
case 20: {
(void)({ const Value t227684 = self; invoke(t227684, NM(3473), SITE(143891), nullptr, uint32_t(0)); });
break;
}
case 21: {
({ const Value t227685 = p_91363; const Value t227687 = get(t227685, NM(3458), SITE(143892)); const double t227688 = (num(t227687) + 1.0); set(t227685, NM(3458), Value(t227688), SITE(143893)); t227688; });
(void)({ const Value t227689 = self; ({ const Value t227690[] = {Value(1.0), (less(get(p_91363, NM(3458), SITE(143894)), Value(1.0), 1) ? TX(722) : listed({TX(13766), TX(13765), TX(722)})), made(SHAPE(2193), {Value(0.4)})}; invoke(t227689, NM(2668), SITE(143895), t227690, uint32_t(3)); }); });
break;
}
case 22: {
(void)({ const Value t227691 = self; invoke(t227691, NM(3474), SITE(143896), nullptr, uint32_t(0)); });
break;
}
case 23: {
(void)({ const Value t227692 = get(self, NM(104), SITE(143897)); set(n3_91362, NM(459), t227692, SITE(143898)); t227692; });
(void)({ const Value t227693 = get(d_91360, NM(75), SITE(143899)); set(n3_91362, NM(2002), t227693, SITE(143900)); t227693; });
(void)({ const Value t227694 = get(d_91360, NM(76), SITE(143901)); set(n3_91362, NM(1808), t227694, SITE(143902)); t227694; });
break;
}
case 24: {
(void)({ const Value t227695 = self; ({ const Value t227696[] = {d_91360}; invoke(t227695, NM(3475), SITE(143903), t227696, uint32_t(1)); }); });
break;
}
case 25: {
(void)({ const Value t227697 = self; ({ const Value t227698[] = {({ const Value t227700 = ({ const Value t227699 = get(d_91360, NM(75), SITE(143904)); !t227699.none() ? t227699 : get(d_91360, NM(1798), SITE(143905)); }); !t227700.none() ? t227700 : Value(100.0); })}; invoke(t227697, NM(3476), SITE(143906), t227698, uint32_t(1)); }); });
break;
}
case 26: {
(void)({ const Value t227701 = self; ({ const Value t227702[] = {d_91360}; invoke(t227701, NM(3477), SITE(143907), t227702, uint32_t(1)); }); });
break;
}
case 27: {
(void)({ const Value t227703 = self; ({ const Value t227704[] = {({ const Value t227705 = get(d_91360, NM(76), SITE(143908)); !t227705.none() ? t227705 : Value(99.0); })}; invoke(t227703, NM(3478), SITE(143909), t227704, uint32_t(1)); }); });
break;
}
} }
return undefined;
}
// function 139104
Value w15832(const Call& c) { (void)c;     Value e_91700 = c[0]; 
return Value((({ double t229184 = ({ double t229181 = ({ Value t229177 = ({ const Value t229173 = e_91700; ({ const Value t229174[] = {TX(198)}; invoke(t229173, NM(6), SITE(145255), t229174, uint32_t(1)); }); }); (num(t229177) * (truthy(({ const Value t229175 = e_91700; ({ const Value t229176[] = {TX(143)}; invoke(t229175, NM(6), SITE(145256), t229176, uint32_t(1)); }); })) ? 0.0 : 1.0)); }); (t229181 * num(({ Value t229180 = ({ Value t229179 = ({ Value t229178 = get(e_91700, NM(3535), SITE(145257)); add(t229178, get(e_91700, NM(3534), SITE(145258))); }); add(t229179, Value((0.3 * num(get(e_91700, NM(300), SITE(145259)))))); }); add(t229180, Value((0.12 * num(get(e_91700, NM(231), SITE(145260)))))); }))); }); (t229184 * num(({ const Value t229182 = e_91700; ({ const Value t229183[] = {Value(135.0), Value(205.0)}; invoke(t229182, NM(374), SITE(145261), t229183, uint32_t(2)); }); }))); }) * 0.7));
}
// function 139142
Value w15867(const Call& c) { Globals& G = *now_; (void)c;     Value e_91735 = c[0]; 
return Value((({ double t229462 = ({ double t229459 = ({ Value t229456 = ({ const Value t229453 = e_91735; ({ const Value t229454[] = {TX(2032), TX(40), TX(13804)}; invoke(t229453, NM(6), SITE(145394), t229454, uint32_t(3)); }); }); (num(t229456) * (truthy(({ const Value t229455[] = {e_91735, TX(2040), TX(13806), TX(42)}; call(G.at12_4200, undefined, t229455, uint32_t(4)); })) ? 0.3 : 1.0)); }); (t229459 * num(({ const Value t229457 = e_91735; ({ const Value t229458[] = {Value((-3.0)), Value(2.0)}; invoke(t229457, NM(357), SITE(145395), t229458, uint32_t(2)); }); }))); }); (t229462 * (0.5 + (0.5 * num(({ const Value t229460 = e_91735; ({ const Value t229461[] = {Value(40.0), Value(230.0)}; invoke(t229460, NM(374), SITE(145396), t229461, uint32_t(2)); }); }))))); }) * 1.1));
}
// function 139221
Value w15940(const Call& c) { Globals& G = *now_; (void)c;     Value e_91808 = c[0]; 
return Value((({ Value t229938 = ({ Value t229936 = ({ const Value t229932 = e_91808; ({ const Value t229933[] = {Value(700.0)}; invoke(t229932, NM(183), SITE(145616), t229933, uint32_t(1)); }); }); add(t229936, Value((0.4 * num(({ const Value t229934 = e_91808; ({ const Value t229935[] = {TX(40)}; invoke(t229934, NM(6), SITE(145617), t229935, uint32_t(1)); }); }))))); }); (num(t229938) * num(({ const Value t229937[] = {e_91808, Value(1.4), Value(3.0)}; call(G.airy_4205, undefined, t229937, uint32_t(3)); }))); }) * 0.5));
}
// function 139245
Value w15963(const Call& c) { Globals& G = *now_; (void)c;     Value e_91831 = c[0]; 
return Value((({ double t230163 = ({ Value t230161 = ({ const Value t230159[] = {e_91831, TX(40), TX(1891), TX(42), TX(2009), TX(13808)}; call(G.at12_4200, undefined, t230159, uint32_t(6)); }); (num(t230161) * num(({ const Value t230160[] = {e_91831, Value(13.5), Value(19.0)}; call(G.hours_4201, undefined, t230160, uint32_t(3)); }))); }); (t230163 * num(({ const Value t230162[] = {get(e_91831, NM(84), SITE(145708)), Value(20.0), Value(26.0)}; call(G.up3_4198, undefined, t230162, uint32_t(3)); }))); }) * 0.4));
}
// function 139282
Value w15998(const Call& c) { Globals& G = *now_; (void)c;     Value e_91866 = c[0]; 
return Value(({ double t230394 = ({ double t230391 = ({ double t230389 = ({ double t230388 = ({ Value t230385 = ({ const Value t230382 = e_91866; ({ const Value t230383[] = {Value(192.0), Value(232.0), Value(6.0)}; invoke(t230382, NM(374), SITE(145821), t230383, uint32_t(3)); }); }); (num(t230385) * num(({ const Value t230384[] = {get(e_91866, NM(84), SITE(145822)), Value(24.0), Value(28.0)}; call(G.up3_4198, undefined, t230384, uint32_t(3)); }))); }); (t230388 * num(({ const Value t230386 = e_91866; ({ const Value t230387[] = {Value(8.0), Value(20.0)}; invoke(t230386, NM(357), SITE(145823), t230387, uint32_t(2)); }); }))); }); (t230389 * double(less(get(e_91866, NM(82), SITE(145824)), Value(11.5), 0))); }); (t230391 * num(({ const Value t230390[] = {e_91866, TX(143), TX(1970), TX(13829), TX(13830), TX(1891)}; call(G.at12_4200, undefined, t230390, uint32_t(6)); }))); }); (t230394 * num(({ const Value t230392 = e_91866; ({ const Value t230393[] = {Value(45.0)}; invoke(t230392, NM(24), SITE(145825), t230393, uint32_t(1)); }); }))); }));
}
// function 139483
Value w16135(const Call& c) { (void)c;     Value e_92011 = c[0]; 
return Value((({ double t231172 = ({ Value t231170 = ({ const Value t231168 = e_92011; ({ const Value t231169[] = {TX(40)}; invoke(t231168, NM(6), SITE(146241), t231169, uint32_t(1)); }); }); (num(t231170) * double(!equal(get(e_92011, NM(355), SITE(146242)), TX(13827)))); }); (t231172 * num(({ Value t231171 = get(e_92011, NM(231), SITE(146243)); add(t231171, get(e_92011, NM(3535), SITE(146244))); }))); }) * 0.8));
}
// function 139738
Value w16204(const Call& c) { (void)c;   const Value v_92141 = c.fn->held_()[0];  Value r_92146 = c[0]; 
return Value(equal(get(r_92146, NM(150), SITE(146778)), v_92141));
}
// own8 139918
Value w16236(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value C5_92242 = c.fn->held_()[0];  Value k_92264 = c[0]; Value n4_92265 = c[1]; 
Value B12_92266 = ({ const Value t232289 = self; ({ const Value t232290[] = {k_92264}; invoke(t232289, NM(3564), SITE(147162), t232290, uint32_t(1)); }); });
return element(B12_92266, ({ double t232293 = double(i32(({ Value t232292 = ({ const Value t232291[] = {get(C5_92242, NM(86), SITE(147163)), n4_92265}; call(G.hash_29, undefined, t232291, uint32_t(2)); }); (num(t232292) * num(lengthOf(B12_92266, SITE(147164)))); })) | i32(0.0)); Jmod(t232293, num(lengthOf(B12_92266, SITE(147165)))); }));
}
// play 140241
Value w16265(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_92388 = c[0]; 
return ({ const Value t232737 = self; ({ const Value t232738[] = {q2_92388}; invoke(t232737, NM(280), SITE(147613), t232738, uint32_t(1)); }); });
}
// cue 140663
Value w16313(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_92569 = c[0]; Value wait_92570 = c[1]; Value dB_92571 = c[2]; Value t233447 = c[3]; if (t233447.undef()) t233447 = Value(object()); const Value t233448 = t233447; needObject(t233448); Value t233449 = get(t233448, NM(720), SITE(148260)); if (t233449.undef()) t233449 = Value(0.0); Value pan3_92572 = t233449; Value t233450 = get(t233448, NM(312), SITE(148261)); if (t233450.undef()) t233450 = Value(0.0); Value far6_92573 = t233450; Value t233451 = get(t233448, NM(1570), SITE(148262)); if (t233451.undef()) t233451 = null; Value rate_92574 = t233451; Value t233452 = get(t233448, NM(2042), SITE(148263)); if (t233452.undef()) t233452 = TX(26); Value group6_92575 = t233452; Value t233453 = get(t233448, NM(3480), SITE(148264)); if (t233453.undef()) t233453 = Value(1.0); Value pri_92576 = t233453; Value t233454 = get(t233448, NM(768), SITE(148265)); if (t233454.undef()) t233454 = Value(0.0); Value d_92577 = t233454; Value t233455 = get(t233448, NM(417), SITE(148266)); if (t233455.undef()) t233455 = Value(0.0); Value bend3_92578 = t233455; Value t233456 = get(t233448, NM(2286), SITE(148267)); if (t233456.undef()) t233456 = Value(false); Value radio3_92579 = t233456; 
if ((!truthy(element(get(self, NM(3448), SITE(148268)), k_92569)) || less(get(self, NM(101), SITE(148269)), Value(0.004), 0))) {
return undefined;
}
(void)({ const Value t233457 = get(self, NM(424), SITE(148270)); ({ const Value t233458[] = {made(SHAPE(2264), {k_92569, add(get(self, NM(104), SITE(148271)), wait_92570), dB_92571, ({ const Value t233459[] = {pan3_92572, Value((-1.0)), Value(1.0)}; call(G.lim5_4232, undefined, t233459, uint32_t(3)); }), far6_92573, ({ const Value t233461 = rate_92574; !t233461.none() ? t233461 : Value((0.985 + (0.03 * num(({ const Value t233460 = self; invoke(t233460, NM(1251), SITE(148272), nullptr, uint32_t(0)); }))))); }), group6_92575, pri_92576, d_92577, bend3_92578, radio3_92579})}; invoke(t233457, NM(5), SITE(148273), t233458, uint32_t(1)); }); });
if (truthy(({ const Value t233463 = ({ const Value t233462 = self; invoke(t233462, NM(3500), SITE(148274), nullptr, uint32_t(0)); }); !truthy(t233463) ? t233463 : Value(equal(get(get(get(self, NM(167), SITE(148275)), NM(1942), SITE(148276)), NM(499), SITE(148277)), TX(13785))); }))) {
(void)({ const Value t233464 = self; ({ const Value t233465[] = {k_92569}; invoke(t233464, NM(1190), SITE(148278), t233465, uint32_t(1)); }); });
}
return undefined;
}
// mix15 141304
Value w16374(const Call& c) { (void)c;     Value l_92871 = c[0]; Value rnd5_92872 = c[1]; 
(void)(l_92871 = ({ Arr* t234437 = array(1); spread(t234437, l_92871); Value{t234437}; }));
{ Value i_92873 = lengthOf(l_92871, SITE(149239));
for (; less(i_92873, Value(1.0), 1); ) {
{
double j_92874 = double(i32(({ Value t234440 = call(rnd5_92872, undefined, nullptr, uint32_t(0)); (num(t234440) * ({ const double t234439 = num(i_92873); i_92873 = Value((t234439 - 1.0)); t234439; })); })) | i32(0.0));
(void)({ const Value t234441 = listed({element(l_92871, j_92874), ({ Value t234446 = l_92871; element(t234446, i_92873); })}); const Value t234442 = listOf(t234441); ({ Value t234444 = l_92871; ({ const Value t234443 = element(t234442, 0.0); put(t234444, i_92873, t234443); t234443; }); }); ({ const Value t234445 = element(t234442, 1.0); put(l_92871, Value(j_92874), t234445); t234445; }); t234441; });
}
} }
return l_92871;
}
// function 141778
Value w16460(const Call& c) { (void)c;     Value c2_93118 = c[0]; 
return get(c2_93118, NM(1), SITE(149872));
}
// say5 142047
Value f16497(Value s3_93228) { 
return made(SHAPE(2301), {s3_93228});
}
// sweeps 142158
Value w16504(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_93261 = c[0]; 
Value B12_93262 = get(get(self, NM(1939), SITE(150361)), NM(779), SITE(150362));
{ double i_93263 = 0.0;
for (; ({ double t235657 = i_93263; less(Value(t235657), lengthOf(B12_93262, SITE(150363)), 0); }); (void)(i_93263 = (i_93263 + 11.0))) {
if (((less(element(B12_93262, (i_93263 + 9.0)), Value(0.0), 1) && less(element(B12_93262, (i_93263 + 1.0)), Value(0.2), 0)) && (std::fabs((({ Value t235658 = element(B12_93262, i_93263); (num(t235658) - num(get(m3_93261, NM(0), SITE(150364)))); }) + 0.35)) < 0.22))) {
{
(void)({ double t235661 = i_93263; ({ const double t235660 = ({ double t235659 = (num(get(m3_93261, NM(0), SITE(150365))) - 0.5); (t235659 - (chance() * 0.16)); }); put(B12_93262, Value(t235661), Value(t235660)); t235660; }); });
(void)({ double t235663 = (i_93263 + 1.0); ({ const double t235662 = (0.02 + (chance() * 0.1)); put(B12_93262, Value(t235663), Value(t235662)); t235662; }); });
(void)({ const double t235664 = 3.0; put(B12_93262, Value((i_93263 + 9.0)), Value(t235664)); t235664; });
}
}
} }
return undefined;
}
// box10 142208
Value f16515(Value a2_93322, Value b_93323, Value c2_93324, Value d_93325, Value f3_93326, Value s3_93327, Value lw_93328, Value r_93329, Value x_93300) { Globals& G = *now_; if (missing(s3_93327)) s3_93327 = G.INK8_4278; if (missing(lw_93328)) lw_93328 = Value(1.0); if (missing(r_93329)) r_93329 = Value(1.5); 
(void)({ const Value t236051 = x_93300; invoke(t236051, NM(141), SITE(150623), nullptr, uint32_t(0)); });
if (truthy(get(x_93300, NM(1487), SITE(150624)))) { (void)({ const Value t236052 = x_93300; ({ const Value t236053[] = {a2_93322, b_93323, c2_93324, d_93325, r_93329}; invoke(t236052, NM(1487), SITE(150625), t236053, uint32_t(5)); }); });
 } else { (void)({ const Value t236054 = x_93300; ({ const Value t236055[] = {a2_93322, b_93323, c2_93324, d_93325}; invoke(t236054, NM(235), SITE(150626), t236055, uint32_t(4)); }); });
 }
if (truthy(f3_93326)) {
{
(void)({ const Value t236056 = f3_93326; set(x_93300, NM(49), t236056, SITE(150627)); t236056; });
(void)({ const Value t236057 = x_93300; invoke(t236057, NM(143), SITE(150628), nullptr, uint32_t(0)); });
}
}
if (truthy(s3_93327)) {
{
(void)({ const Value t236058 = s3_93327; set(x_93300, NM(140), t236058, SITE(150629)); t236058; });
(void)({ const Value t236059 = lw_93328; set(x_93300, NM(144), t236059, SITE(150630)); t236059; });
(void)({ const Value t236060 = x_93300; invoke(t236060, NM(145), SITE(150631), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w16515(const Call& c) { (void)c; const Value x_93300 = c.fn->held_()[0]; return Value(f16515(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], x_93300)); }
// function 143467
Value w16613(const Call& c) { Globals& G = *now_; (void)c;   const Value X_93850 = c.fn->held_()[0]; const Value y_93838 = c.fn->held_()[1]; const double m3_93849 = num(c.fn->held_()[2]); const Value c2_93841 = c.fn->held_()[3]; const Value box10_93842 = c.fn->held_()[4]; const Value s2_93846 = c.fn->held_()[5];  const Value t237663 = listOf(c[0]); Value u_93931 = element(t237663, 0.0); Value v_93932 = element(t237663, 1.0); Value i_93933 = c[1]; 
Value a2_93934 = f16602(({ Value t237665 = ({ Value t237664 = get(G.TOWER3_3157, NM(90), SITE(151973)); add(t237664, get(G.TOWER3_3157, NM(81), SITE(151974))); }); add(t237665, Value((num(u_93931) * num(get(G.TOWER3_3157, NM(108), SITE(151975)))))); }), box10_93842, s2_93846, m3_93849); double b_93935 = (num(y_93838) - (num(({ Value t237666 = get(G.TOWER3_3157, NM(33), SITE(151976)); add(t237666, Value((num(v_93932) * num(get(G.TOWER3_3157, NM(108), SITE(151977)))))); })) * m3_93849));
if (truthy(i_93933)) { (void)({ const Value t237667 = c2_93841; ({ const Value t237668[] = {a2_93934, Value(b_93935)}; invoke(t237667, NM(147), SITE(151978), t237668, uint32_t(2)); }); });
 } else { (void)({ const Value t237669 = c2_93841; ({ const Value t237670[] = {a2_93934, Value(b_93935)}; invoke(t237669, NM(148), SITE(151979), t237670, uint32_t(2)); }); });
 }
return undefined;
}
// word_ 144949
Value w16763(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_94662 = c[0]; 
Value f3_94663 = get(self, NM(420), SITE(154058)); Value d_94664 = Value(function(w16764, "d", 1, {}, 2)); bool full_94665 = ({ Value t239685 = get(t_94662, NM(2333), SITE(154059)); less(t239685, Value((num(({ const Value t239684 = get(self, NM(3402), SITE(154060)); invoke(t239684, NM(2021), SITE(154061), nullptr, uint32_t(0)); })) - 0.3)), 1); });
Value n3_94666 = add(({ const Value t239686 = get(f3_94663, NM(864), SITE(154062)); !t239686.none() ? t239686 : Value(0.0); }), Value(1.0));
Value self2_94668 = ({ const bool t239690 = !!truthy(({ Value t239688; t239688 = ({ const Value t239689 = get(self, NM(3679), SITE(154063)); if (t239689.none()) goto L239687; get(t239689, NM(77), SITE(154064)); }); L239687: t239688; })); !t239690 ? Value(t239690) : get(get(self, NM(864), SITE(154065)), NM(410), SITE(154066)); }); bool quiet3_94669 = equal(({ Value t239692; t239692 = ({ const Value t239694 = get(({ const Value t239693 = get(self, NM(3402), SITE(154067)); invoke(t239693, NM(3673), SITE(154068), nullptr, uint32_t(0)); }), NM(2279), SITE(154069)); if (t239694.none()) goto L239691; get(t239694, NM(846), SITE(154070)); }); L239691: t239692; }), Value(2.0));
if (truthy(({ const Value t239698 = ({ const Value t239697 = ({ const Value t239696 = ({ const Value t239695 = self2_94668; !truthy(t239695) ? t239695 : Value(!equal(get(f3_94663, NM(499), SITE(154071)), TX(18))); }); !truthy(t239696) ? t239696 : Value(!equal(get(f3_94663, NM(499), SITE(154072)), TX(648))); }); !truthy(t239697) ? t239697 : Value(!equal(get(f3_94663, NM(499), SITE(154073)), TX(649))); }); !truthy(t239698) ? t239698 : Value((std::fabs(num(get(t_94662, NM(1798), SITE(154074)))) > 0.5)); }))) {
return (quiet3_94669 ? null : listed({(less(get(({ const Value t239699 = get(self, NM(3402), SITE(154075)); invoke(t239699, NM(3673), SITE(154076), nullptr, uint32_t(0)); }), NM(1813), SITE(154077)), Value(0.05), 1) ? TX(14033) : TX(14034)), TX(2685)}));
}
{
Value w_94676 = ({ const Value t239704 = ({ const bool t239700 = !truthy(get(self, NM(906), SITE(154078))); !t239700 ? Value(t239700) : get(self, NM(101), SITE(154079)); }); !truthy(t239704) ? t239704 : ({ const Value t239702 = get(get(({ const Value t239701[] = {get(self, NM(101), SITE(154080))}; call(G.liveOf_1581, undefined, t239701, uint32_t(1)); }), NM(560), SITE(154081)), NM(527), SITE(154082)); ({ const Value t239703[] = {d_94664, (truthy(get(self, NM(1674), SITE(154084))) ? (truthy(get(self, NM(2357), SITE(154083))) ? TX(35) : TX(32)) : TX(26))}; invoke(t239702, NM(1495), SITE(154085), t239703, uint32_t(2)); }); }); });
if (truthy(w_94676)) {
return w_94676;
}
}
bool rest5_94670 = equal(({ Value t239706; t239706 = ({ const Value t239707 = get(f3_94663, NM(501), SITE(154086)); if (t239707.none()) goto L239705; get(t239707, NM(9), SITE(154087)); }); L239705: t239706; }), TX(18)); Value key7_94671 = ({ const Value t239712 = ({ Value t239709; t239709 = ({ const Value t239710 = get(self, NM(3402), SITE(154088)); const Value t239711 = get(t239710, NM(179), SITE(154089)); if (t239711.none()) goto L239708; call(t239711, t239710, nullptr, uint32_t(0)); }); L239708: t239709; }); truthy(t239712) ? t239712 : TX(4838); }); bool low__94672 = less(get(t_94662, NM(2342), SITE(154090)), Value(30.0), 0);
if (truthy(get(self, NM(906), SITE(154091)))) {
return (equal(get(get(self, NM(906), SITE(154094)), NM(9), SITE(154095)), TX(1154)) ? listed({TX(14035), TX(26)}) : (truthy(get(get(self, NM(906), SITE(154092)), NM(942), SITE(154093))) ? listed({TX(14036), TX(26)}) : listed({glue({TX(14037), key7_94671, TX(14038)}), TX(2685)})));
}
if ((rest5_94670 && !equal(get(f3_94663, NM(499), SITE(154096)), TX(196)))) {
{
if (equal(get(f3_94663, NM(499), SITE(154097)), TX(18))) {
return listed({glue({({ const Value t239717 = ({ Value t239714; t239714 = ({ const Value t239715 = get(self, NM(3402), SITE(154098)); const Value t239716 = get(t239715, NM(179), SITE(154099)); if (t239716.none()) goto L239713; call(t239716, t239715, nullptr, uint32_t(0)); }); L239713: t239714; }); truthy(t239717) ? t239717 : TX(3506); }), TX(14039)}), TX(2685)});
}
if (equal(get(f3_94663, NM(499), SITE(154100)), TX(3))) {
return ((less(get(f3_94663, NM(3656), SITE(154105)), Value((-3.0)), 0) && less(get(t_94662, NM(1798), SITE(154106)), Value(12.0), 1)) ? null : (less(get(f3_94663, NM(3656), SITE(154104)), Value(0.0), 1) ? listed({glue({TX(14040), f16765(get(f3_94663, NM(3656), SITE(154101)))}), TX(2685)}) : (less(get(f3_94663, NM(3656), SITE(154103)), Value((-3.0)), 0) ? listed({glue({TX(14041), f16765(get(f3_94663, NM(3656), SITE(154102))), TX(14042)}), TX(4813)}) : listed({TX(14043), TX(2685)}))));
}
if (equal(get(f3_94663, NM(499), SITE(154107)), TX(2647))) {
return listed({TX(14021), TX(2685)});
}
if (equal(get(f3_94663, NM(499), SITE(154108)), TX(13752))) {
return listed({TX(14044), TX(4813)});
}
if (truthy(({ const Value t239718 = get(get(self, NM(864), SITE(154109)), NM(410), SITE(154110)); truthy(t239718) ? t239718 : Value(less(get(f3_94663, NM(3656), SITE(154111)), Value(0.0), 0)); }))) {
return null;
}
if (truthy(get(get(self, NM(864), SITE(154112)), NM(341), SITE(154113)))) {
return null;
}
if ((((less(get(t_94662, NM(2333), SITE(154114)), Value(0.0), 1) && !low__94672) && !truthy(({ Value t239720; t239720 = ({ const Value t239721 = get(get(self, NM(101), SITE(154115)), NM(1375), SITE(154116)); if (t239721.none()) goto L239719; ({ const Value t239722[] = {get(self, NM(1730), SITE(154117)), d_94664}; invoke(t239721, NM(1495), SITE(154118), t239722, uint32_t(2)); }); }); L239719: t239720; }))) && (equal(get(f3_94663, NM(499), SITE(154119)), TX(198)) || equal(get(f3_94663, NM(499), SITE(154120)), TX(199))))) {
return listed({glue({TX(14045), (less(get(f3_94663, NM(3656), SITE(154122)), Value(15.0), 0) ? TX(4396) : f16764(get(f3_94663, NM(3656), SITE(154121)))), TX(2661), (equal(key7_94671, TX(4838)) ? TX(14046) : key7_94671), TX(14047)}), TX(26)});
}
}
}
if ((rest5_94670 && !equal(get(f3_94663, NM(499), SITE(154123)), TX(196)))) {
{
if (less(get(t_94662, NM(2333), SITE(154124)), Value(0.0), 2)) {
return (less(get(t_94662, NM(1798), SITE(154125)), Value(2.0), 0) ? listed({TX(14048), TX(2653)}) : listed({TX(14049), TX(2653)}));
}
Value h4_94677 = ({ Value t239724; t239724 = ({ const Value t239725 = get(get(self, NM(101), SITE(154126)), NM(1375), SITE(154127)); if (t239725.none()) goto L239723; ({ const Value t239726[] = {get(self, NM(1730), SITE(154128)), d_94664}; invoke(t239725, NM(1495), SITE(154129), t239726, uint32_t(2)); }); }); L239723: t239724; });
if (truthy(h4_94677)) {
return h4_94677;
}
if (low__94672) {
{
Value n4_94678 = ({ const Value t239727 = get(self, NM(101), SITE(154130)); ({ const Value t239728[] = {get(self, NM(1730), SITE(154131)), TX(17)}; invoke(t239727, NM(377), SITE(154132), t239728, uint32_t(2)); }); });
return (truthy(n4_94678) ? listed({glue({TX(14050), f16764(Value(({ Value t239729 = get(n4_94678, NM(64), SITE(154133)); (num(t239729) - num(get(self, NM(1730), SITE(154134)))); })))}), TX(4813)}) : null);
}
}
return null;
}
}
if (truthy(({ const Value t239731 = ({ const Value t239730 = get(get(self, NM(864), SITE(154135)), NM(341), SITE(154136)); !truthy(t239730) ? t239730 : Value(!truthy(get(get(self, NM(864), SITE(154137)), NM(410), SITE(154138)))); }); !truthy(t239731) ? t239731 : Value((equal(get(f3_94663, NM(499), SITE(154139)), TX(198)) || equal(get(f3_94663, NM(499), SITE(154140)), TX(199)))); }))) {
return null;
}
if (equal(get(f3_94663, NM(499), SITE(154141)), TX(647))) {
return listed({TX(14051), TX(2685)});
}
if (truthy(({ const Value t239737 = ({ const bool t239732 = equal(get(f3_94663, NM(499), SITE(154142)), TX(3)); !t239732 ? Value(t239732) : get(get(self, NM(864), SITE(154143)), NM(410), SITE(154144)); }); !truthy(t239737) ? t239737 : ({ Value t239734; t239734 = ({ const Value t239736 = get(({ const Value t239735 = get(self, NM(3402), SITE(154145)); invoke(t239735, NM(3673), SITE(154146), nullptr, uint32_t(0)); }), NM(2279), SITE(154147)); if (t239736.none()) goto L239733; get(t239736, NM(864), SITE(154148)); }); L239733: t239734; }); }))) {
return (less(get(f3_94663, NM(3656), SITE(154152)), Value(1.5), 1) ? listed({glue({TX(14052), n3_94666, TX(3349), f16765(get(f3_94663, NM(3656), SITE(154149)))}), TX(2685)}) : (less(get(f3_94663, NM(3656), SITE(154151)), Value((-1.5)), 0) ? listed({glue({TX(14041), f16765(get(f3_94663, NM(3656), SITE(154150))), TX(14053), n3_94666}), TX(4813)}) : listed({glue({TX(14054), n3_94666}), TX(2685)})));
}
if (equal(get(f3_94663, NM(499), SITE(154153)), TX(2647))) {
return listed({(truthy(({ Value t239739; t239739 = ({ const Value t239741 = get(({ const Value t239740 = get(self, NM(3402), SITE(154154)); invoke(t239740, NM(3673), SITE(154155), nullptr, uint32_t(0)); }), NM(2279), SITE(154156)); if (t239741.none()) goto L239738; get(t239741, NM(864), SITE(154157)); }); L239738: t239739; })) ? TX(14022) : TX(14055)), TX(2685)});
}
if (equal(get(f3_94663, NM(499), SITE(154158)), TX(649))) {
return listed({TX(14056), TX(2685)});
}
if ((equal(get(f3_94663, NM(499), SITE(154159)), TX(648)) && !less(get(self, NM(2051), SITE(154160)), Value(1.0), 3))) {
return listed({TX(4917), TX(2685)});
}
if (equal(get(f3_94663, NM(499), SITE(154161)), TX(13752))) {
return listed({TX(14044), TX(4813)});
}
if (less(get(t_94662, NM(2333), SITE(154162)), Value(0.0), 2)) {
return (less(get(t_94662, NM(1798), SITE(154163)), Value(2.0), 0) ? listed({TX(14048), TX(2653)}) : listed({TX(14049), TX(2653)}));
}
{
Value h4_94679 = ({ Value t239743; t239743 = ({ const Value t239744 = get(get(self, NM(101), SITE(154164)), NM(1375), SITE(154165)); if (t239744.none()) goto L239742; ({ const Value t239745[] = {get(self, NM(1730), SITE(154166)), d_94664}; invoke(t239744, NM(1495), SITE(154167), t239745, uint32_t(2)); }); }); L239742: t239743; });
if (truthy(h4_94679)) {
return h4_94679;
}
Value l_94680 = ({ Value t239747; t239747 = ({ const Value t239748 = get(get(self, NM(101), SITE(154168)), NM(63), SITE(154169)); const Value t239749 = get(t239748, NM(3690), SITE(154170)); if (t239749.none()) goto L239746; ({ const Value t239750[] = {get(self, NM(101), SITE(154171)), get(self, NM(1730), SITE(154172))}; call(t239749, t239748, t239750, uint32_t(2)); }); }); L239746: t239747; });
if (truthy(l_94680)) {
return listed({l_94680, TX(26)});
}
}
if (less(get(self, NM(2051), SITE(154173)), Value(0.0), 1)) {
return (full_94665 ? listed({TX(14056), TX(2685)}) : listed({glue({({ const Value t239751 = G.U_107; ({ const Value t239752[] = {TX(4935), get(self, NM(2051), SITE(154174))}; invoke(t239751, NM(64), SITE(154175), t239752, uint32_t(2)); }); }), TX(14057)}), TX(2685)}));
}
if (full_94665) {
return null;
}
bool low9_94673 = less(get(t_94662, NM(2342), SITE(154176)), Value(30.0), 0);
if (truthy(({ const Value t239757 = ({ Value t239754; t239754 = ({ const Value t239756 = get(({ const Value t239755 = get(self, NM(3402), SITE(154177)); invoke(t239755, NM(3673), SITE(154178), nullptr, uint32_t(0)); }), NM(2279), SITE(154179)); if (t239756.none()) goto L239753; get(t239756, NM(864), SITE(154180)); }); L239753: t239754; }); !truthy(t239757) ? t239757 : Value((equal(get(f3_94663, NM(499), SITE(154181)), TX(198)) || equal(get(f3_94663, NM(499), SITE(154182)), TX(199)))); }))) {
return listed({glue({TX(14058), (less(get(f3_94663, NM(3656), SITE(154184)), Value(15.0), 0) ? TX(4396) : f16764(get(f3_94663, NM(3656), SITE(154183)))), TX(14059), (truthy(get(self, NM(1674), SITE(154186))) ? glue({TX(14060), (truthy(get(self, NM(2357), SITE(154185))) ? TX(35) : TX(32))}) : TX(26))}), (low9_94673 ? TX(4813) : TX(26))});
}
if (((equal(get(f3_94663, NM(499), SITE(154187)), TX(198)) || equal(get(f3_94663, NM(499), SITE(154188)), TX(3))) || equal(get(f3_94663, NM(499), SITE(154189)), TX(197)))) {
return (truthy(get(get(self, NM(864), SITE(154196)), NM(410), SITE(154197))) ? (truthy(get(self, NM(3670), SITE(154190))) ? listed({TX(14056), TX(2685)}) : listed({TX(14061), TX(2685)})) : (equal(get(f3_94663, NM(499), SITE(154195)), TX(198)) ? listed({glue({TX(14058), (less(get(f3_94663, NM(3656), SITE(154192)), Value(15.0), 0) ? TX(4396) : f16764(get(f3_94663, NM(3656), SITE(154191)))), TX(14059), (truthy(get(self, NM(1674), SITE(154194))) ? glue({TX(14060), (truthy(get(self, NM(2357), SITE(154193))) ? TX(35) : TX(32))}) : TX(26))}), (low9_94673 ? TX(4813) : TX(26))}) : null));
}
if (equal(get(f3_94663, NM(499), SITE(154198)), TX(199))) {
return listed({glue({TX(14058), (less(get(f3_94663, NM(3656), SITE(154200)), Value(15.0), 0) ? TX(4396) : f16764(get(f3_94663, NM(3656), SITE(154199)))), TX(14059), (truthy(get(self, NM(1674), SITE(154202))) ? glue({TX(14060), (truthy(get(self, NM(2357), SITE(154201))) ? TX(35) : TX(32))}) : TX(26))}), (low9_94673 ? TX(4813) : TX(26))});
}
if (low9_94673) {
{
Value n4_94681 = ({ const Value t239758 = get(self, NM(101), SITE(154203)); ({ const Value t239759[] = {get(self, NM(1730), SITE(154204)), TX(17)}; invoke(t239758, NM(377), SITE(154205), t239759, uint32_t(2)); }); });
return (truthy(n4_94681) ? listed({glue({TX(14050), f16764(Value(({ Value t239760 = get(n4_94681, NM(64), SITE(154206)); (num(t239760) - num(get(self, NM(1730), SITE(154207)))); })))}), TX(4813)}) : null);
}
}
return null;
}
// constructor 145257
Value w16799(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value steer2_94847 = c[0]; Value may_94848 = c[1]; 
(void)({ const Value t240164 = steer2_94847; set(self, NM(2339), t240164, SITE(154703)); t240164; });
(void)({ const Value t240165 = may_94848; set(self, NM(1578), t240165, SITE(154704)); t240165; });
(void)({ const Value t240166 = TX(26); set(self, NM(499), t240166, SITE(154705)); t240166; });
(void)({ const bool t240167 = false; set(self, NM(81), Value(t240167), SITE(154706)); t240167; });
(void)({ const Value t240168 = self; invoke(t240168, NM(2958), SITE(154707), nullptr, uint32_t(0)); });
(void)({ const Value t240169 = Value(function(w16800, "", 0, {self}, 2)); set(self, NM(3696), t240169, SITE(154708)); t240169; });
(void)({ const Value t240170 = Value(function(w16801, "", 1, {self}, 2)); set(self, NM(1919), t240170, SITE(154709)); t240170; });
return self;
}
// ask 146658
Value w16931(const Call& c) { (void)c;      
return listed({TX(26), listed({listed({TX(13174), TX(14340), TX(14341)}), listed({TX(7711), TX(14342), TX(14343)})})});
}
// tease 146798
Value w16971(const Call& c) { (void)c;      
return TX(14544);
}
// log 147113
Value w17060(const Call& c) { (void)c;      
return TX(14874);
}
// lines 147255
Value w17102(const Call& c) { (void)c;      
return listed({listed({TX(2787), TX(15049), TX(14168)}), listed({TX(26), TX(15050)}), listed({TX(2787), TX(15051), TX(14168)}), listed({TX(1383), TX(15052)}), listed({TX(2675), TX(15053), TX(14369)}), listed({TX(2787), TX(15054), TX(14168)}), listed({TX(26), TX(15055)}), listed({TX(2675), TX(15056), TX(15057)}), listed({TX(2787), TX(15058), TX(14168)})});
}
// final 148907
Value w17416(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95795 = c[0]; Value id_95796 = c[1]; Value fd_95797 = c[2]; Value t242207 = c[3]; if (t242207.undef()) t242207 = TX(2781); Value who4_95798 = t242207; 
(void)({ const Value t242208[] = {s2_95795}; call(G.free2_4568, undefined, t242208, uint32_t(1)); });
Value c2_95799 = ({ const Value t242209[] = {s2_95795, id_95796}; call(G.own7_4503, undefined, t242209, uint32_t(2)); }); Value p_95800 = ({ const Value t242210[] = {({ Value t242212; t242212 = ({ const Value t242213 = c2_95799; if (t242213.none()) goto L242211; get(t242213, NM(92), SITE(156488)); }); L242211: t242212; }), who4_95798}; call(G.finalPrice_4574, undefined, t242210, uint32_t(2)); });
(void)({ const Value t242214[] = {({ const Value t242223 = ({ const Value t242221 = ({ const Value t242218 = ({ const Value t242215 = c2_95799; !truthy(t242215) ? t242215 : Value(!truthy(get(c2_95799, NM(1864), SITE(156489)))); }); !truthy(t242218) ? t242218 : Value(({ Value t242217 = get(c2_95799, NM(906), SITE(156490)); less(t242217, ({ const Value t242216[] = {s2_95795}; call(G.stamp2_4502, undefined, t242216, uint32_t(1)); }), 2); })); }); !truthy(t242221) ? t242221 : ({ const Value t242219 = listed({Value(0.92), Value(1.0), Value(1.1)}); ({ const Value t242220[] = {Value(num(fd_95797))}; invoke(t242219, NM(249), SITE(156491), t242220, uint32_t(1)); }); }); }); !truthy(t242223) ? t242223 : Value(({ Value t242222 = get(c2_95799, NM(1871), SITE(156492)); !equal(t242222, Value(num(fd_95797))); })); }), TX(15249)}; call(G.need2_4567, undefined, t242214, uint32_t(2)); });
(void)({ const Value t242224[] = {s2_95795, p_95800}; call(G.cash_4570, undefined, t242224, uint32_t(2)); });
if (equal(who4_95798, TX(2781))) {
(void)({ const Value t242225[] = {s2_95795}; call(G.evening_4569, undefined, t242225, uint32_t(1)); });
}
(void)({ double t242226 = (-num(p_95800)); f4791(s2_95795, Value(t242226), (equal(who4_95798, TX(2781)) ? TX(2822) : TX(2834))); });
(void)({ const double t242227 = num(fd_95797); set(c2_95799, NM(1871), Value(t242227), SITE(156493)); t242227; });
return undefined;
}
// function 150547
Value w17590(const Call& c) { (void)c;     Value x_96185 = c[0]; Value y_96186 = c[1]; 
return Value(({ double t243700 = f4795(y_96186); (t243700 - f4795(x_96185)); }));
}
// function 150625
Value w17653(const Call& c) { Globals& G = *now_; (void)c;     const Value t244269 = listOf(c[0]); Value k_96295 = element(t244269, 0.0); Value v_96296 = element(t244269, 1.0); 
return listed({({ const Value t244270[] = {k_96295}; call(G.cap3_4465, undefined, t244270, uint32_t(1)); }), ({ const Value t244271[] = {v_96296}; call(G.money_4401, undefined, t244271, uint32_t(1)); })});
}
// function 150625
Value w17656(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_96292 = c.fn->held_()[0];  Value v_96299 = c[0]; 
return ({ const Value t244274[] = {glue({TX(15802), ({ const Value t244275[] = {v_96299}; call(G.money_4401, undefined, t244275, uint32_t(1)); })}), listed({TX(2918), v_96299}), made(SHAPE(2401), {v_96299, glue({TX(15803), ({ const Value t244276[] = {Value((num(v_96299) * 1.12))}; call(G.money_4401, undefined, t244276, uint32_t(1)); }), TX(2700)}), (({ Value t244278 = get(get(s2_96292, NM(1875), SITE(158496)), NM(3764), SITE(158497)); less(t244278, ({ const Value t244277[] = {s2_96292}; call(G.stamp2_4502, undefined, t244277, uint32_t(1)); }), 1); }) ? TX(15260) : TX(26))})}; call(G.ch_4625, undefined, t244274, uint32_t(3)); });
}
// far 150830
Value w17701(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_96399 = c[0]; 
return Value((Jmax(0.0, ({ Value t244555 = get(({ const Value t244554 = get(self, NM(3402), SITE(158851)); invoke(t244554, NM(3394), SITE(158852), nullptr, uint32_t(0)); }), NM(3256), SITE(158853)); (num(t244555) - num(get(r_96399, NM(80), SITE(158854)))); })) / 1000.0));
}
// function 151553
Value w17757(const Call& c) { Globals& G = *now_; (void)c;     Value c2_96521 = c[0]; 
Value on13_96522 = ({ const Value t244874[] = {get(c2_96521, NM(104), SITE(159290)), get(c2_96521, NM(64), SITE(159291))}; call(G.lampOf2_4661, undefined, t244874, uint32_t(2)); }); Value B12_96523 = get(get(c2_96521, NM(2150), SITE(159292)), NM(67), SITE(159293));
(void)({ const Value t244875 = get(get(c2_96521, NM(614), SITE(159294)), NM(226), SITE(159295)); ({ const Value t244876[] = {Value(function(w17758, "", 2, {c2_96521, B12_96523, on13_96522}, 2))}; invoke(t244875, NM(12), SITE(159296), t244876, uint32_t(1)); }); });
return undefined;
}
// function 151863
Value w17814(const Call& c) { (void)c;     Value p_96697 = c[0]; 
return element(p_96697, 0.0);
}
// STORIES 152249
Value w17876(const Call& c) { Globals& G = *now_; (void)c;      
return G.STORIES_4771;
}
// key 152259
Value w17886(const Call& c) { Globals& G = *now_; (void)c;      
return G.key4_4758;
}
// function 153333
Value w18021(const Call& c) { (void)c;   const double x_97183 = num(c.fn->held_()[0]);  Value p_97187 = c[0]; 
return ({ const Value t246484 = p_97187; ({ const Value t246485[] = {Value((x_97183 + 0.22)), Value(1.24), Value(function(w18022, "", 1, {}, 2))}; invoke(t246484, NM(410), SITE(160636), t246485, uint32_t(3)); }); });
}
// function 153958
Value w18134(const Call& c) { (void)c;     Value c2_97347 = c[0]; 
if (!equal(get(get(c2_97347, NM(614), SITE(161023)), NM(911), SITE(161024)), TX(1782))) {
return undefined;
}
for (Walk t246956(listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(0.9)})})); t246956.next();) { const Value t246957 = listOf(t246956.now()); Value n3_97348 = element(t246957, 0.0); Value z_97349 = element(t246957, 1.0);
{
double u_97350 = ({ double t246958 = (num(get(c2_97347, NM(104), SITE(161025))) * 0.11); (t246958 + (num(n3_97348) * 2.1)); }); Value a2_97351 = add(get(get(c2_97347, NM(614), SITE(161026)), NM(110), SITE(161027)), Value((std::sin(u_97350) * 2.4))); double pk_97352 = ((Jmod(num(({ Value t246959 = get(c2_97347, NM(104), SITE(161029)); add(t246959, Value((num(n3_97348) * 2.0))); })), 4.0) < 1.4) ? (std::fabs(std::sin((num(get(c2_97347, NM(104), SITE(161028))) * 5.0))) * 0.12) : 0.0);
(void)({ const Value t246960 = get(c2_97347, NM(584), SITE(161030)); ({ const Value t246961[] = {({ const Value t246962 = c2_97347; ({ const Value t246963[] = {a2_97351}; invoke(t246962, NM(90), SITE(161031), t246963, uint32_t(1)); }); }), Value(({ Value t246964 = get(get(c2_97347, NM(2150), SITE(161032)), NM(33), SITE(161033)); (num(t246964) - (0.3 * num(get(get(c2_97347, NM(2150), SITE(161034)), NM(117), SITE(161035))))); })), Value(function(w18135, "", 1, {n3_97348, Value(pk_97352), Value(u_97350), z_97349}, 2))}; invoke(t246960, NM(6), SITE(161036), t246961, uint32_t(3)); }); });
}
}
return undefined;
}
// function 153983
Value w18141(const Call& c) { (void)c;   const Value r_97365 = c.fn->held_()[0];  Value p2_97369 = c[0]; 
return ({ const Value t247013 = p2_97369; ({ const Value t247014[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.018), ({ Value t247016 = listed({TX(16074), TX(16075), TX(16071)}); element(t247016, double(i32((num(({ const Value t247015[] = {Value(2.0)}; call(r_97365, undefined, t247015, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(0.0)}; invoke(t247013, NM(599), SITE(161076), t247014, uint32_t(6)); }); });
}
// machine 154079
Value w18158(const Call& c) { (void)c;     Value p_97401 = c[0]; Value t_97402 = c[1]; Value t247082 = c[2]; if (t247082.undef()) t247082 = Value(object()); Value s2_97403 = t247082; 
double j_97404 = (truthy(get(s2_97403, NM(1572), SITE(161130))) ? (std::sin((num(t_97402) * 71.0)) * 0.006) : 0.0);
(void)({ const Value t247083 = p_97401; ({ const Value t247084[] = {Value(0.3), Value(0.36), Value(0.5)}; invoke(t247083, NM(289), SITE(161131), t247084, uint32_t(3)); }); });
(void)({ const Value t247085 = p_97401; ({ const Value t247086[] = {add(({ const Value t247087 = get(s2_97403, NM(3813), SITE(161132)); truthy(t247087) ? t247087 : Value(0.0); }), Value(j_97404)), Value(0.0), Value(function(w18159, "", 1, {t_97402, s2_97403}, 2))}; invoke(t247085, NM(410), SITE(161133), t247086, uint32_t(3)); }); });
return undefined;
}
// function 154663
Value w18206(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_97537 = c.fn->held_()[0];  Value p_97538 = c[0]; 
return ({ const Value t247548[] = {p_97538, get(c2_97537, NM(104), SITE(161398)), get(c2_97537, NM(64), SITE(161399))}; call(G.boiler_4816, undefined, t247548, uint32_t(3)); });
}
// function 154665
Value w18209(const Call& c) { (void)c;     Value c2_97541 = c[0]; 
double u_97542 = Jmod((num(get(c2_97541, NM(104), SITE(161404))) * 0.7), 1.0); Value q2_97543 = get(get(get(c2_97541, NM(614), SITE(161405)), NM(6), SITE(161406)), NM(3819), SITE(161407));
(void)({ const Value t247552 = get(c2_97541, NM(584), SITE(161408)); ({ const Value t247553[] = {({ const Value t247554 = c2_97541; ({ const Value t247555[] = {add(get(q2_97543, NM(0), SITE(161409)), Value(0.32))}; invoke(t247554, NM(90), SITE(161410), t247555, uint32_t(1)); }); }), Value(({ Value t247557 = get(get(c2_97541, NM(2150), SITE(161411)), NM(67), SITE(161412)); (num(t247557) - ({ double t247556 = (num(get(q2_97543, NM(33), SITE(161413))) - 0.32); (t247556 * num(get(get(c2_97541, NM(2150), SITE(161414)), NM(117), SITE(161415)))); })); })), Value(function(w18210, "", 1, {c2_97541, Value(u_97542)}, 2))}; invoke(t247552, NM(6), SITE(161416), t247553, uint32_t(3)); }); });
(void)({ const Value t247558 = get(c2_97541, NM(584), SITE(161417)); ({ const Value t247559[] = {({ const Value t247560 = c2_97541; ({ const Value t247561[] = {add(get(q2_97543, NM(0), SITE(161418)), Value(0.33))}; invoke(t247560, NM(90), SITE(161419), t247561, uint32_t(1)); }); }), Value(({ Value t247562 = get(get(c2_97541, NM(2150), SITE(161420)), NM(67), SITE(161421)); (num(t247562) - (0.85 * num(get(get(c2_97541, NM(2150), SITE(161422)), NM(117), SITE(161423))))); })), Value(function(w18211, "", 1, {Value(u_97542)}, 2))}; invoke(t247558, NM(6), SITE(161424), t247559, uint32_t(3)); }); });
return undefined;
}
// hired 154836
Value w18234(const Call& c) { Globals& G = *now_; (void)c;     Value a2_97598 = c[0]; Value H6_97599 = c[1]; 
return (truthy(({ const Value t247711[] = {H6_97599, TX(2140)}; call(G.has7_4814, undefined, t247711, uint32_t(2)); })) ? a2_97598 : ({ Obj* t247710 = object(2); copyInto(t247710, a2_97598); t247710->put(NM(6), Value(function(w18235, "at", 1, {a2_97598}, 2))); Value{t247710}; }));
}
// function 154983
Value w18281(const Call& c) { (void)c;      
return Value(1.0);
}
// on6 154998
Value w18288(const Call& c) { (void)c;     Value t_97718 = c[0]; Value a2_97719 = c[1]; Value b_97720 = c[2]; 
return Value((less(t_97718, a2_97719, 3) && less(t_97718, b_97720, 0)));
}
// plan 155319
Value w18327(const Call& c) { (void)c;     Value i_97818 = c[0]; Value wide4_97819 = c[1]; Value G15_97820 = c[2]; 
return made(SHAPE(1519), {Value(array()), Value(object()), get(G15_97820, NM(110), SITE(162009)), Value((num(get(G15_97820, NM(514), SITE(162010))) - 0.3)), add(get(G15_97820, NM(512), SITE(162011)), Value(0.3)), add(get(G15_97820, NM(512), SITE(162012)), Value(1.2)), Value((num(get(G15_97820, NM(514), SITE(162013))) - 0.02))});
}
// function 155631
Value w18392(const Call& c) { (void)c;     Value p3_98004 = c[0]; 
return f5355(p3_98004, made(SHAPE(2522), {Value(0.0)}));
}
// function 157238
Value w18520(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_98353 = c.fn->held_()[0]; const Value x_98367 = c.fn->held_()[1]; const Value r_98354 = c.fn->held_()[2]; const Value c2_98351 = c.fn->held_()[3];  Value p2_98369 = c[0]; 
return ({ const Value t249571[] = {p2_98369, get(G15_98353, NM(92), SITE(162787)), get(G15_98353, NM(518), SITE(162788)), Value(((-num(x_98367)) / num(r_98354))), get(c2_98351, NM(1003), SITE(162789))}; call(G.wheel3_1344, undefined, t249571, uint32_t(5)); });
}
// constructor 157498
Value w18592(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t249908 = c[0]; if (t249908.undef()) t249908 = ({ const Value t249909[] = {TX(13912), TX(13119)}; construct(global(NM(3130), SITE(163055)), t249909, uint32_t(2)); }); Value base9_98522 = t249908; Value t249910 = c[1]; if (t249910.undef()) t249910 = get(global(NM(39), SITE(163056)), NM(1252), SITE(163057)); Value rnd5_98523 = t249910; 
(void)({ const Value t249911 = base9_98522; set(self, NM(67), t249911, SITE(163058)); t249911; });
(void)({ const Value t249912 = rnd5_98523; set(self, NM(1251), t249912, SITE(163059)); t249912; });
(void)({ const double t249913 = 1.0; set(self, NM(401), Value(t249913), SITE(163060)); t249913; });
(void)({ const double t249914 = 1.0; set(self, NM(2283), Value(t249914), SITE(163061)); t249914; });
(void)({ const Value t249915 = Value(array()); set(self, NM(3834), t249915, SITE(163062)); t249915; });
(void)({ const Value t249916 = Value(object()); set(self, NM(905), t249916, SITE(163063)); t249916; });
(void)({ const Value t249917 = construct(global(NM(375), SITE(163064)), nullptr, uint32_t(0)); set(self, NM(81), t249917, SITE(163065)); t249917; });
(void)({ const Value t249918 = Value(object()); set(self, NM(1253), t249918, SITE(163066)); t249918; });
(void)({ const Value t249919 = Value(object()); set(self, NM(1566), t249919, SITE(163067)); t249919; });
(void)({ const double t249920 = 0.0; set(self, NM(1538), Value(t249920), SITE(163068)); t249920; });
return self;
}
// wideOf 158120
Value w18660(const Call& c) { Globals& G = *now_; (void)c;     Value x_98730 = c[0]; Value text2_98731 = c[1]; 
(void)({ const Value t250645 = ({ const Value t250644[] = {Value(12.0), Value(500.0)}; call(G.F_115, undefined, t250644, uint32_t(2)); }); set(x_98730, NM(48), t250645, SITE(163742)); t250645; });
Value all6_98732 = get(({ const Value t250646 = x_98730; ({ const Value t250647[] = {text2_98731}; invoke(t250646, NM(50), SITE(163743), t250647, uint32_t(1)); }); }), NM(51), SITE(163744));
if (less(all6_98732, Value(118.0), 0)) {
return Value(128.0);
}
Value w_98733 = ({ const Value t250648 = text2_98731; ({ const Value t250649[] = {TX(190)}; invoke(t250648, NM(45), SITE(163745), t250649, uint32_t(1)); }); });
double best2_98734 = 1000000000.0;
{ double i_98735 = 1.0;
for (; ({ double t250651 = i_98735; less(Value(t250651), lengthOf(w_98733, SITE(163746)), 0); }); (i_98735 = (i_98735 + 1.0))) {
(void)(best2_98734 = ({ double t250665 = best2_98734; Jmin(t250665, ({ Value t250664 = get(({ const Value t250652 = x_98730; ({ const Value t250653[] = {({ const Value t250656 = ({ const Value t250654 = w_98733; ({ const Value t250655[] = {Value(0.0), Value(i_98735)}; invoke(t250654, NM(197), SITE(163747), t250655, uint32_t(2)); }); }); ({ const Value t250657[] = {TX(190)}; invoke(t250656, NM(42), SITE(163748), t250657, uint32_t(1)); }); })}; invoke(t250652, NM(50), SITE(163749), t250653, uint32_t(1)); }); }), NM(51), SITE(163750)); Jmax(num(t250664), num(get(({ const Value t250658 = x_98730; ({ const Value t250659[] = {({ const Value t250662 = ({ const Value t250660 = w_98733; ({ const Value t250661[] = {Value(i_98735)}; invoke(t250660, NM(197), SITE(163751), t250661, uint32_t(1)); }); }); ({ const Value t250663[] = {TX(190)}; invoke(t250662, NM(42), SITE(163752), t250663, uint32_t(1)); }); })}; invoke(t250658, NM(50), SITE(163753), t250659, uint32_t(1)); }); }), NM(51), SITE(163754)))); })); }));
} }
return Value((best2_98734 + 1.0));
}
// engineOf 158787
Value w18773(const Call& c) { Globals& G = *now_; (void)c;     Value k_99077 = c[0]; 
return ({ Value t251949; t251949 = ({ const Value t251950 = element(G.KITS_164, k_99077); if (t251950.none()) goto L251948; get(t251950, NM(1840), SITE(165050)); }); L251948: t251949; });
}
// ring4 159427
Value w18879(const Call& c) { (void)c;     Value p_99333 = c[0]; Value x_99334 = c[1]; Value y_99335 = c[2]; Value d_99336 = c[3]; Value u_99337 = c[4]; 
(void)({ const Value t252541 = p_99333; ({ const Value t252542[] = {Value((num(x_99334) - 3.0)), Value((num(y_99335) - 1.3)), Value(6.0), Value(4.0), TX(1612), Value(0.0)}; invoke(t252541, NM(108), SITE(165574), t252542, uint32_t(6)); }); });
(void)({ const Value t252543 = p_99333; ({ const Value t252544[] = {x_99334, y_99335, Value(function(w18880, "", 1, {u_99337, d_99336}, 2))}; invoke(t252543, NM(410), SITE(165575), t252544, uint32_t(3)); }); });
return undefined;
}
// function 160051
Value w18974(const Call& c) { (void)c;   const double g_99690 = num(c.fn->held_()[0]);  Value v_99691 = c[0]; 
return Value((num(v_99691) * g_99690));
}
// steam3 162227
Value w19260(const Call& c) { Globals& G = *now_; (void)c;     Value p_100906 = c[0]; Value t_100907 = c[1]; Value a2_100908 = c[2]; Value y_100909 = c[3]; Value t256549 = c[4]; if (t256549.undef()) t256549 = Value(3.0); Value n3_100910 = t256549; 
return ({ const Value t256550[] = {p_100906, t_100907, a2_100908, y_100909, n3_100910, Value(0.4), Value(0.05), listed({Value(226.0), Value(230.0), Value(230.0)}), Value(0.32), Value(0.03), Value(0.22), Value(9.0)}; call(G.smoke5_5189, undefined, t256550, uint32_t(12)); });
}
// trailer 162376
Value w19282(const Call& c) { Globals& G = *now_; (void)c;     Value q2_101021 = c[0]; 
bool big3_101022 = less(({ const Value t256816[] = {get(q2_101021, NM(3125), SITE(168581))}; call(G.long2_5184, undefined, t256816, uint32_t(1)); }), Value(7.0), 1); double T4_101023 = (big3_101022 ? 1.1 : 3.3); double V3_101024 = (big3_101022 ? 3.5 : 6.95); double C5_101025 = (big3_101022 ? 0.0 : 1.0);
return made(SHAPE(2629), {Value(11.0), Value(8.6), listed({Value(112.0), Value(118.0), Value(142.0)}), listed({listed({Value((big3_101022 ? 9.0 : 9.6)), Value(0.8), Value(3.0), Value(1.6), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.3)}), listed({Value(6.4), Value(0.8), Value(2.2), Value(1.7), listed({Value(255.0), Value(226.0), Value(190.0)}), Value(0.55)})}), listed({listed({Value(0.0), TX(6681), Value((-7.0)), Value(0.5), Value(0.3)}), listed({Value(1.5), TX(4575), Value((-11.0)), Value(0.2), Value(0.5)}), listed({Value(3.4), TX(1743), Value((-11.0)), Value(0.8), Value(0.9)}), listed({Value(5.6), TX(4575), Value((-13.0)), Value(0.8), Value(0.5)})}), Value(function(w19283, "back", 3, {}, 2)), Value(function(w19284, "live", 2, {Value(T4_101023), Value(C5_101025), q2_101021, Value(big3_101022), Value(V3_101024)}, 2)), Value(function(w19287, "over", 2, {Value(V3_101024)}, 2))});
}
// function 163060
Value w19393(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101306 = c[0]; 
(void)({ const Value t257621[] = {p2_101306, Value(0.3)}; call(G.boxstand_1347, undefined, t257621, uint32_t(2)); });
return undefined;
}
// function 163340
Value w19439(const Call& c) { (void)c;   const Value bw_101410 = c.fn->held_()[0]; const Value bh_101411 = c.fn->held_()[1]; const Value u_101427 = c.fn->held_()[2]; const Value big3_101409 = c.fn->held_()[3]; const Value t_101423 = c.fn->held_()[4];  Value p3_101429 = c[0]; 
return ({ double t258026 = (1.05 / num(big3_101409)); f5359(p3_101429, bw_101410, bh_101411, u_101427, t258026, (0.97 / num(big3_101409)), t_101423); });
}
// X 163506
Value w19470(const Call& c) { (void)c;   const Value P14_101503 = c.fn->held_()[0]; const double M7_101492 = num(c.fn->held_()[1]);  Value a2_101504 = c[0]; 
return Value(((num(a2_101504) - num(get(P14_101503, NM(37), SITE(169190)))) * M7_101492));
}
// FENCE2 164127
Value w19542(const Call& c) { (void)c;     Value o_101802 = c[0]; 
return made(SHAPE(2681), {listed({Value(0.8), Value(0.55), Value(0.2)}), Value(5.6), Value(0.55), ({ const Value t258831 = get(o_101802, NM(1126), SITE(169508)); truthy(t258831) ? t258831 : listed({Value(228.0), Value(220.0), Value(208.0)}); }), get(o_101802, NM(226), SITE(169509)), ({ const Value t258832 = get(o_101802, NM(2065), SITE(169510)); truthy(t258832) ? t258832 : listed({listed({Value(0.8), TX(4576), Value((-16.0)), Value(0.2), Value(0.7)}), listed({Value(3.4), TX(4575), Value((-15.0)), Value(0.1), Value(0.8)})}); }), Value(function(w19543, "back", 3, {o_101802}, 2)), Value(function(w19544, "live", 3, {o_101802}, 2))});
}
// live 164429
Value w19595(const Call& c) { (void)c;     Value p_101926 = c[0]; Value t_101927 = c[1]; Value q2_101928 = c[2]; 
(void)({ const Value t259252 = q2_101928; ({ const Value t259253[] = {p_101926, t_101927, TX(2436), Value(2.35), made(SHAPE(547), {TX(50)})}; invoke(t259252, NM(1927), SITE(169690), t259253, uint32_t(5)); }); });
(void)({ const Value t259254 = q2_101928; ({ const Value t259255[] = {p_101926, t_101927, TX(2863), Value(3.05), (equal(get(q2_101928, NM(901), SITE(169691)), TX(2682)) ? made(SHAPE(2696), {Value((-1.0)), TX(50), Value(1.0), TX(684)}) : made(SHAPE(2697), {Value((-1.0)), TX(782), TX(684), TX(782), Value(1.0)}))}; invoke(t259254, NM(1927), SITE(169692), t259255, uint32_t(5)); }); });
(void)({ const Value t259256 = q2_101928; ({ const Value t259257[] = {p_101926, t_101927, TX(14162), Value(4.9), made(SHAPE(1246), {Value((-1.0)), TX(932)})}; invoke(t259256, NM(1927), SITE(169693), t259257, uint32_t(5)); }); });
return undefined;
}
// garage 164508
Value w19612(const Call& c) { (void)c;     Value q2_101954 = c[0]; 
return made(SHAPE(1015), {Value(8.0), Value(0.6), listed({Value(96.0), Value(100.0), Value(104.0)}), listed({listed({Value(1.4), Value(2.4), Value(2.1), Value(2.6), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.5)}), listed({Value(4.2), Value(2.4), Value(2.1), Value(2.6), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.5)}), listed({Value(7.0), Value(2.4), Value(2.1), Value(2.6), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.5)}), listed({Value(3.0), Value((-0.3)), Value(3.6), Value(0.3), listed({Value(214.0), Value(230.0), Value(196.0)}), Value(0.2)})}), listed({listed({Value(0.6), TX(1896), Value((-18.0)), Value(0.5)}), listed({Value(2.6), TX(4047), Value((-20.0)), Value(0.9), Value(0.9)})}), Value(function(w19613, "back", 3, {}, 2)), Value(function(w19614, "live", 3, {}, 2)), Value(function(w19618, "over", 3, {}, 2))});
}
// function 164653
Value w19637(const Call& c) { (void)c;     Value p2_102017 = c[0]; 
(void)({ const Value t259561 = p2_102017; ({ const Value t259562[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value(0.24), Value(0.0)}), listed({Value(0.19), Value(0.17)}), listed({Value((-0.19)), Value(0.17)})}), TX(16931)}; invoke(t259561, NM(584), SITE(169806), t259562, uint32_t(2)); }); });
(void)({ const Value t259563 = p2_102017; ({ const Value t259564[] = {listed({listed({Value((-0.06)), Value(0.085)}), listed({Value(0.06), Value(0.085)})}), TX(5210), Value(0.008)}; invoke(t259563, NM(168), SITE(169807), t259564, uint32_t(3)); }); });
(void)({ const Value t259565 = p2_102017; ({ const Value t259566[] = {listed({listed({Value(0.0), Value(0.03)}), listed({Value(0.0), Value(0.14)})}), TX(5210), Value(0.008)}; invoke(t259565, NM(168), SITE(169808), t259566, uint32_t(3)); }); });
return undefined;
}
// live 165337
Value w19763(const Call& c) { Globals& G = *now_; (void)c;     Value p_102394 = c[0]; Value t_102395 = c[1]; Value q3_102396 = c[2]; 
double y_102397 = 0.16; double v_102398 = (truthy(get(q3_102396, NM(502), SITE(170259))) ? 0.0 : (9.0 * Jmax(0.0, (1.0 - (num(t_102395) / 7.0))))); double spin_102399 = (less(t_102395, Value(7.0), 0) ? ({ double t260551 = (9.0 * num(t_102395)); (t260551 - (((9.0 * num(t_102395)) * num(t_102395)) / 14.0)); }) : 31.5);
(void)({ const Value t260552 = p_102394; ({ const Value t260553[] = {Value(1.0), Value(1.1), Value(0.6), Value(0.07)}; invoke(t260552, NM(289), SITE(170260), t260553, uint32_t(4)); }); });
(void)({ const Value t260554 = p_102394; ({ const Value t260555[] = {Value(0.98), Value((y_102397 - 0.04)), Value(function(w19764, "", 1, {Value(spin_102399)}, 2)), Value(0.1), Value(1.0), Value(0.46)}; invoke(t260554, NM(410), SITE(170261), t260555, uint32_t(6)); }); });
{ double i_102401 = 0.0;
for (; (i_102401 < 9.0); (i_102401 = (i_102401 + 1.0))) {
{
double a2_102402 = (0.2 + (i_102401 * 0.2));
(void)({ const Value t260557 = p_102394; ({ const Value t260558[] = {listed({listed({Value(a2_102402), Value((-0.05))}), listed({Value(((a2_102402 + 0.03) + (0.01 * num(({ const Value t260559[] = {add(t_102395, Value(i_102401))}; call(G.sin11_5227, undefined, t260559, uint32_t(1)); }))))), Value((0.13 + (0.06 * num(({ const Value t260560[] = {Value(i_102401), Value(2.0)}; call(G.hash_29, undefined, t260560, uint32_t(2)); })))))})}), (truthy(Jmod(i_102401, 2.0)) ? TX(17582) : TX(17577)), Value(0.012)}; invoke(t260557, NM(168), SITE(170262), t260558, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 165396
Value w19778(const Call& c) { Globals& G = *now_; (void)c;     Value p2_102444 = c[0]; 
(void)({ const Value t260642 = p2_102444; ({ const Value t260643[] = {Value(0.0), Value(0.0), Value(1.1), Value(0.06), ({ const Value t260644 = p2_102444; ({ const Value t260645[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.06), listed({Value(0.0), TX(17322)}), listed({Value(0.5), TX(17323)}), listed({Value(1.0), TX(17324)})}; invoke(t260644, NM(201), SITE(170308), t260645, uint32_t(7)); }); }), G.INK22_5224, Value(0.002), Value(0.003)}; invoke(t260642, NM(108), SITE(170309), t260643, uint32_t(8)); }); });
{ double i_102445 = 0.0;
for (; (i_102445 < 110.0); (i_102445 = (i_102445 + 1.0))) {
(void)({ const Value t260647 = p2_102444; ({ const Value t260648[] = {listed({listed({Value((i_102445 * 0.01)), Value(0.06)}), listed({Value((i_102445 * 0.01)), Value((truthy(Jmod(i_102445, 10.0)) ? 0.052 : 0.04))})}), TX(5210), Value(0.0012)}; invoke(t260647, NM(168), SITE(170310), t260648, uint32_t(3)); }); });
} }
{ double i_102446 = 0.0;
for (; (i_102446 < 44.0); (i_102446 = (i_102446 + 1.0))) {
(void)({ const Value t260650 = p2_102444; ({ const Value t260651[] = {listed({listed({Value((i_102446 * 0.0254)), Value(0.0)}), listed({Value((i_102446 * 0.0254)), Value((truthy(Jmod(i_102446, 12.0)) ? 0.009 : 0.02))})}), TX(3679), Value(0.0014)}; invoke(t260650, NM(168), SITE(170311), t260651, uint32_t(3)); }); });
} }
(void)({ const Value t260652 = p2_102444; ({ const Value t260653[] = {TX(17321), Value(0.5), Value(0.026), Value(0.028), TX(5210)}; invoke(t260652, NM(104), SITE(170312), t260653, uint32_t(5)); }); });
(void)({ const Value t260654 = p2_102444; ({ const Value t260655[] = {TX(1384), Value(0.57), Value(0.028), Value(0.02), TX(5210), TX(34), Value(500.0)}; invoke(t260654, NM(104), SITE(170313), t260655, uint32_t(7)); }); });
(void)({ const Value t260656 = p2_102444; ({ const Value t260657[] = {TX(17593), Value(0.47), Value(0.006), Value(0.015), TX(3679)}; invoke(t260656, NM(104), SITE(170314), t260657, uint32_t(5)); }); });
(void)({ const Value t260658 = p2_102444; ({ const Value t260659[] = {TX(14064), Value(0.53), Value(0.006), Value(0.013), TX(3679), TX(34), Value(500.0)}; invoke(t260658, NM(104), SITE(170315), t260659, uint32_t(7)); }); });
return undefined;
}
// over 165518
Value w19806(const Call& c) { (void)c;     Value p_102525 = c[0]; Value t_102526 = c[1]; Value q3_102527 = c[2]; 
(void)({ const Value t260834 = p_102525; ({ const Value t260835[] = {Value(0.96), Value((num(get(q3_102527, NM(186), SITE(170400))) - 0.02)), Value(0.5), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.7)}; invoke(t260834, NM(288), SITE(170401), t260835, uint32_t(5)); }); });
return undefined;
}
// may 165881
Value w19880(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_102734 = c[0]; 
return ({ const Value t261354 = ({ const Value t261347 = self; ({ const Value t261348[] = {who4_102734}; invoke(t261347, NM(10), SITE(170680), t261348, uint32_t(1)); }); }); truthy(t261354) ? t261354 : Value(!!truthy(({ Value t261350; t261350 = ({ const Value t261352 = ({ const Value t261351 = get(self, NM(768), SITE(170681)); if (t261351.none()) goto L261349; get(t261351, NM(1383), SITE(170682)); }); if (t261352.none()) goto L261349; ({ const Value t261353[] = {who4_102734}; invoke(t261352, NM(249), SITE(170683), t261353, uint32_t(1)); }); }); L261349: t261350; }))); });
}
// function 166068
Value w19901(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_102808 = c.fn->held_()[0];  const Value t261588 = listOf(c[0]); Value w_102809 = element(t261588, 0.0); Value t_102810 = element(t261588, 1.0); 
return glue({TX(15840), (truthy(w_102809) ? glue({TX(13648), ({ const Value t261589[] = {({ const Value t261590[] = {w_102809}; call(G.NAME2_5288, undefined, t261590, uint32_t(1)); })}; call(h4_102808, undefined, t261589, uint32_t(1)); }), TX(17703)}) : TX(26)), ({ const Value t261591[] = {t_102810}; call(h4_102808, undefined, t261591, uint32_t(1)); }), TX(4684)});
}
// answer 166149
Value w19911(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_102827 = c[0]; 
Value c2_102828 = ({ Value t261696; t261696 = ({ const Value t261698 = ({ const Value t261697 = get(self, NM(497), SITE(171074)); if (t261697.none()) goto L261695; get(t261697, NM(1902), SITE(171075)); }); ({ const Value t261699[] = {Value(function(w19912, "", 1, {k_102827}, 2))}; invoke(t261698, NM(332), SITE(171076), t261699, uint32_t(1)); }); }); L261695: t261696; });
if (truthy(({ const Value t261701 = ({ const bool t261700 = !truthy(c2_102828); t261700 ? Value(t261700) : get(c2_102828, NM(835), SITE(171077)); }); truthy(t261701) ? t261701 : get(self, NM(2295), SITE(171078)); }))) {
return undefined;
}
(void)({ const Value t261702 = self; ({ const Value t261703[] = {k_102827, c2_102828}; invoke(t261702, NM(2224), SITE(171079), t261703, uint32_t(2)); }); });
(void)({ const Value t261704 = get(self, NM(1378), SITE(171080)); ({ const Value t261705[] = {k_102827}; invoke(t261704, NM(3835), SITE(171081), t261705, uint32_t(1)); }); });
(void)({ const Value t261706 = self; ({ const Value t261707[] = {listed({TX(26), (truthy(({ const Value t261708 = regex(TX(17717), ""); ({ const Value t261709[] = {get(c2_102828, NM(1903), SITE(171084))}; invoke(t261708, NM(196), SITE(171085), t261709, uint32_t(1)); }); })) ? get(c2_102828, NM(1903), SITE(171082)) : add(get(c2_102828, NM(1903), SITE(171083)), TX(2700))), TX(26), TX(15215)})}; invoke(t261706, NM(204), SITE(171086), t261707, uint32_t(1)); }); });
(void)({ const Value t261710 = self; invoke(t261710, NM(421), SITE(171087), nullptr, uint32_t(0)); });
return undefined;
}
// low8 166253
Value w19931(const Call& c) { (void)c;     Value v_102852 = c[0]; 
return (less(v_102852, Value(0.0), 2) ? TX(2642) : (less(v_102852, Value(20.0), 0) ? TX(2642) : (less(v_102852, Value(40.0), 0) ? TX(173) : TX(26))));
}
// function 166712
Value w20022(const Call& c) { (void)c;     Value g_103024 = c[0]; 
return Value(equal(get(g_103024, NM(9), SITE(172132)), TX(857)));
}
// function 166723
Value w20030(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_103035 = c[0]; 
return ({ const Value t262670 = self; ({ const Value t262671[] = {c2_103035}; invoke(t262670, NM(1364), SITE(172144), t262671, uint32_t(1)); }); });
}
// thumbs 166802
Value w20066(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_103115 = c[0]; Value c2_103116 = c[1]; Value shift_103117 = c[2]; 
double L3_103118 = (truthy(get(c2_103116, NM(37), SITE(172347))) ? 47.0 : 3.0); double R3_103119 = (truthy(get(c2_103116, NM(37), SITE(172348))) ? 3.0 : 47.0); Value on13_103120 = element(made(SHAPE(2788), {listed({TX(1424)}), listed({TX(563), TX(1347)}), listed({TX(1347), TX(2474)}), (truthy(shift_103117) ? listed({TX(563), TX(2371)}) : listed({TX(563)}))}), n3_103115); Value up6_103121 = (truthy(({ const Value t262898 = shift_103117; !truthy(t262898) ? t262898 : Value(!truthy(get(c2_103116, NM(183), SITE(172349)))); })) ? listed({Value(16.0), Value(13.0)}) : listed({Value(37.0), Value(13.0)})); Value br_103122 = (truthy(shift_103117) ? (truthy(get(c2_103116, NM(183), SITE(172350))) ? listed({Value(16.0), Value(19.0)}) : listed({Value(31.0), Value(19.0)})) : listed({Value(16.0), Value(34.0)})); Value box10_103123 = Value(function(w20067, "box10", 4, {on13_103120}, 2));
return glue({TX(17897), ({ const Value t262899[] = {Value(L3_103118), listed({Value(3.0), Value(10.0)}), TX(1424), (equal(n3_103115, TX(13776)) ? TX(4783) : TX(26))}; call(box10_103123, undefined, t262899, uint32_t(4)); }), (truthy(shift_103117) ? ({ const Value t262900[] = {Value(L3_103118), up6_103121, TX(2371), TX(4648)}; call(box10_103123, undefined, t262900, uint32_t(4)); }) : TX(26)), ({ const Value t262901[] = {Value(L3_103118), br_103122, TX(563), TX(4977)}; call(box10_103123, undefined, t262901, uint32_t(4)); }), ({ const Value t262902[] = {Value(R3_103119), listed({Value(3.0), Value(10.0)}), TX(1735), TX(26)}; call(box10_103123, undefined, t262902, uint32_t(4)); }), ({ const Value t262903[] = {Value(R3_103119), listed({Value(16.0), Value(34.0)}), TX(1347), TX(4800)}; call(box10_103123, undefined, t262903, uint32_t(4)); }), TX(4712)});
}
// function 166820
Value w20074(const Call& c) { Globals& G = *now_; (void)c;     Value x_103146 = c[0]; 
return glue({TX(17920), (truthy(get(x_103146, NM(2023), SITE(172426))) ? TX(17921) : TX(26)), TX(4652), ({ const Value t262964[] = {get(x_103146, NM(104), SITE(172427))}; call(G.h3_5297, undefined, t262964, uint32_t(1)); }), TX(4684)});
}
// function 166837
Value w20086(const Call& c) { (void)c;     Value c2_103171 = c[0]; 
return get(c2_103171, NM(1912), SITE(172504));
}
// racing 167139
Value w20137(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S36_5332, NM(1001), SITE(172827)), TX(15)) && !truthy(({ Value t263340; t263340 = ({ const Value t263341 = get(G.S36_5332, NM(2253), SITE(172828)); if (t263341.none()) goto L263339; get(t263341, NM(1915), SITE(172829)); }); L263339: t263340; }))));
}
// oldBest 167238
Value w20146(const Call& c) { Globals& G = *now_; (void)c;     Value i_103248 = c[0]; 
return ({ const Value t263365 = G.store4_4149; ({ const Value t263366[] = {({ const Value t263367[] = {i_103248, TX(17989)}; call(G.bestKey_5338, undefined, t263367, uint32_t(2)); }), null}; invoke(t263365, NM(159), SITE(172852), t263366, uint32_t(2)); }); });
}
// f2 167308
Value w20153(const Call& c) { (void)c;     Value v_103260 = c[0]; Value t263397 = c[1]; if (t263397.undef()) t263397 = Value(3.0); Value d_103261 = t263397; 
return (looseEqual(v_103260, null) ? TX(26) : ({ const Value t263398 = v_103260; ({ const Value t263399[] = {d_103261}; invoke(t263398, NM(157), SITE(172883), t263399, uint32_t(1)); }); }));
}
// race 168240
Value w20290(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(get(G.S36_5332, NM(2253), SITE(173572)))) {
return glue({TX(18165), ({ const Value t264158 = G.U_107; ({ const Value t264159[] = {TX(2425), get(({ const Value t264160[] = {get(G.S36_5332, NM(92), SITE(173573))}; call(G.track2_5337, undefined, t264160, uint32_t(1)); }), NM(1809), SITE(173574))}; invoke(t264158, NM(64), SITE(173575), t264159, uint32_t(2)); }); }), TX(13655)});
}
Value tr_103401 = ({ const Value t264161[] = {get(G.S36_5332, NM(92), SITE(173576))}; call(G.track2_5337, undefined, t264161, uint32_t(1)); }); Value b_103402 = ({ const Value t264162[] = {get(G.S36_5332, NM(92), SITE(173577))}; call(G.best_5359, undefined, t264162, uint32_t(1)); }); Value bk_103403 = ({ Value t264163 = G.SKILL_5362; element(t264163, get(G.S36_5332, NM(2298), SITE(173578))); });
return glue({({ const Value t264164[] = {TX(4588), TX(18166), ({ Arr* t264165 = array(2); t264165->push(listed({TX(26), TX(18167)})); spread(t264165, ({ const Value t264166 = G.WHERES_5333; ({ const Value t264167[] = {Value(function(w20291, "", 1, {}, 2))}; invoke(t264166, NM(41), SITE(173579), t264167, uint32_t(1)); }); })); Value{t264165}; }), get(G.S36_5332, NM(1716), SITE(173580)), add(({ const Value t264170 = ({ const Value t264168 = G.WHERES_5333; ({ const Value t264169[] = {Value(function(w20292, "", 1, {}, 2))}; invoke(t264168, NM(41), SITE(173581), t264169, uint32_t(1)); }); }); ({ const Value t264171[] = {TX(2661)}; invoke(t264170, NM(42), SITE(173582), t264171, uint32_t(1)); }); }), TX(18168))}; call(G.ask_5475, undefined, t264164, uint32_t(5)); }), ({ const Value t264172[] = {TX(18169)}; call(G.distance_5476, undefined, t264172, uint32_t(1)); }), ({ const Value t264173[] = {TX(2701), TX(18170), ({ Arr* t264174 = array(3); spread(t264174, (truthy(b_103402) ? listed({listed({TX(4600), TX(4601)})}) : Value(array()))); t264174->push(listed({TX(18171), TX(4602)})); t264174->push(listed({TX(3125), TX(18172)})); Value{t264174}; }), ((equal(get(G.S36_5332, NM(1732), SITE(173584)), TX(4600)) && !truthy(b_103402)) ? TX(18171) : get(G.S36_5332, NM(1732), SITE(173583)))}; call(G.ask_5475, undefined, t264173, uint32_t(4)); }), ({ const Value t264175[] = {TX(18083), TX(18173), listed({TX(18174), TX(18126), TX(18175)}), get(G.S36_5332, NM(2298), SITE(173585))}; call(G.ask_5475, undefined, t264175, uint32_t(4)); }), ({ const Value t264176[] = {TX(3222), TX(18176), listed({TX(18177), TX(18178)}), get(G.S36_5332, NM(1707), SITE(173586)), (truthy(get(G.S36_5332, NM(1707), SITE(173587))) ? TX(18179) : TX(18180))}; call(G.ask_5475, undefined, t264176, uint32_t(5)); }), ({ const Value t264177[] = {TX(18181), TX(18182), element(({ const Value t264178 = G.RULES_3819; ({ const Value t264179[] = {Value(function(w20293, "", 1, {}, 2))}; invoke(t264178, NM(332), SITE(173588), t264179, uint32_t(1)); }); }), 2.0), get(get(G.S36_5332, NM(2279), SITE(173589)), NM(2281), SITE(173590)), TX(18183)}; call(G.ask_5475, undefined, t264177, uint32_t(5)); }), ({ const Value t264180[] = {TX(18119), TX(18120), G.HOURS2_4332, get(get(G.tour_5510, NM(162), SITE(173591)), NM(82), SITE(173592))}; call(G.ask_5475, undefined, t264180, uint32_t(4)); }), ({ const Value t264181[] = {TX(18116), TX(18117), G.SKIES2_4334, get(get(G.tour_5510, NM(162), SITE(173593)), NM(389), SITE(173594)), TX(18184)}; call(G.ask_5475, undefined, t264181, uint32_t(5)); }), TX(18185), (truthy(get(get(G.S36_5332, NM(2279), SITE(173604)), NM(420), SITE(173605))) ? ({ const Value t264182[] = {TX(17), TX(13667), get(get(get(G.S36_5332, NM(912), SITE(173595)), NM(2066), SITE(173596)), NM(420), SITE(173597)), get(get(get(G.S36_5332, NM(912), SITE(173598)), NM(2021), SITE(173599)), NM(260), SITE(173600)), glue({TX(18186), ({ const Value t264183 = G.U_107; ({ const Value t264184[] = {TX(4935), get(tr_103401, NM(1300), SITE(173601)), Value((less(get(tr_103401, NM(1300), SITE(173602)), Value(1.0), 0) ? 2.0 : 1.0))}; invoke(t264183, NM(64), SITE(173603), t264184, uint32_t(3)); }); }), TX(18187)})}; call(G.slide2_5479, undefined, t264182, uint32_t(5)); }) : TX(26)), TX(18188), ({ const Value t264185 = Value((num(get(tr_103401, NM(1807), SITE(173606))) / num(bk_103403))); ({ const Value t264186[] = {Value(2.0)}; invoke(t264185, NM(157), SITE(173607), t264186, uint32_t(1)); }); }), TX(13686), ({ const Value t264187 = G.U_107; ({ const Value t264188[] = {Value((num(get(tr_103401, NM(1808), SITE(173608))) * num(bk_103403)))}; invoke(t264187, NM(150), SITE(173609), t264188, uint32_t(1)); }); }), TX(190), get(G.U_107, NM(97), SITE(173610)), TX(4650), (truthy(({ const Value t264192[] = {get(G.S36_5332, NM(92), SITE(173614))}; call(G.oldBest_5360, undefined, t264192, uint32_t(1)); })) ? glue({TX(18189), ({ const Value t264190 = get(({ const Value t264189[] = {get(G.S36_5332, NM(92), SITE(173611))}; call(G.oldBest_5360, undefined, t264189, uint32_t(1)); }), NM(2002), SITE(173612)); ({ const Value t264191[] = {Value(2.0)}; invoke(t264190, NM(157), SITE(173613), t264191, uint32_t(1)); }); }), TX(18190)}) : TX(26)), TX(18191), ({ const Value t264193[] = {get(G.S36_5332, NM(401), SITE(173615)), call(G.ruled2_5386, undefined, nullptr, uint32_t(0))}; call(G.levelName_3824, undefined, t264193, uint32_t(2)); }), TX(4647), (truthy(b_103402) ? glue({({ const Value t264194 = get(b_103402, NM(2002), SITE(173616)); ({ const Value t264195[] = {Value(2.0)}; invoke(t264194, NM(157), SITE(173617), t264195, uint32_t(1)); }); }), TX(13686), ({ const Value t264196 = G.U_107; ({ const Value t264197[] = {get(b_103402, NM(1808), SITE(173618))}; invoke(t264196, NM(150), SITE(173619), t264197, uint32_t(1)); }); }), TX(190), get(G.U_107, NM(97), SITE(173620))}) : TX(13654)), TX(13688), ({ const Value t264198 = G.U_107; ({ const Value t264199[] = {TX(2425), get(tr_103401, NM(1809), SITE(173621))}; invoke(t264198, NM(64), SITE(173622), t264199, uint32_t(2)); }); }), TX(13655)});
}
// on 168926
Value w20447(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.pad_5533, NM(81), SITE(174338));
}
// function 168957
Value w20467(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togLights_5409, undefined, nullptr, uint32_t(0));
}
// wake5 169753
Value w20522(const Call& c) { Globals& G = *now_; (void)c;      
if (!G.on12_5562) {
{
(void)(G.on12_5562 = true);
(void)({ const Value t265283[] = {G.go3_5568, Value(0.0)}; call(global(NM(1012), SITE(174588)), undefined, t265283, uint32_t(2)); });
}
}
return undefined;
}
void endOf54() {}
extern const Place PLACES54[] = {{(const void*)f94, "germanykit.js:7 Y"}, {(const void*)w94, "germanykit.js:7 Y"},
{(const void*)f126, "germanykit.js:63 planted"},
{(const void*)f144, "waterface.js:25 ruffle"},
{(const void*)f145, "waterface.js:27 hold"},
{(const void*)f190, "germanydom.js:35 narrow"},
{(const void*)f380, "road.js:183 made4"}, {(const void*)w380, "road.js:183 made4"},
{(const void*)w413, "road.js:229 orbit"},
{(const void*)w493, "figure.js:154 function"},
{(const void*)w529, "figure.js:195 banana"},
{(const void*)w577, "figure.js:200 hat"},
{(const void*)w667, "wildkin.js:18 draw"},
{(const void*)f715, "roadyard.js:43 set7"},
{(const void*)w802, "restplace.js:22 function"},
{(const void*)w1029, "stationlocal.js:159 function"},
{(const void*)g1100, "stationwild.js:33 function"}, {(const void*)w1100, "stationwild.js:33 function"},
{(const void*)w1124, "stationwild.js:42 function"},
{(const void*)g1240, "stationrest.js:61 function"}, {(const void*)w1240, "stationrest.js:61 function"},
{(const void*)g1258, "stationrest.js:68 function"}, {(const void*)w1258, "stationrest.js:68 function"},
{(const void*)g1348, "stationmoon.js:14 function"}, {(const void*)w1348, "stationmoon.js:14 function"},
{(const void*)w1467, "africabeasts.js:107 function"},
{(const void*)f1517, "carpipes.js:34 tip"},
{(const void*)f1601, "carart.js:1349 lay2"},
{(const void*)w1793, "roadpaint.js:18 function"},
{(const void*)w1839, "roadpaint.js:67 function"},
{(const void*)w1862, "roadpaint.js:82 function"},
{(const void*)f1973, "roadview.js:367 dim11"},
{(const void*)w1999, "roadview.js:422 function"},
{(const void*)f2056, "roadview.js:520 face4"},
{(const void*)f2078, "roadview.js:588 track3"},
{(const void*)f2175, "roadview.js:176 big3"}, {(const void*)w2175, "roadview.js:176 big3"},
{(const void*)f2344, "nevadaview.js:110 faint"},
{(const void*)f2431, "nevadaland.js:127 r"}, {(const void*)w2431, "nevadaland.js:127 r"},
{(const void*)w2468, "nevadacanyon.js:39 function"},
{(const void*)f2565, "africaview.js:107 bank6"},
{(const void*)w2588, "stalls.js:27 function"},
{(const void*)f2694, "asiaview.js:376 under10"},
{(const void*)w2757, "asiaplaces.js:139 function"},
{(const void*)w2766, "africaplaces.js:42 function"},
{(const void*)f2838, "floridaview.js:302 at14"},
{(const void*)f2902, "floridaplaces.js:128 band5"},
{(const void*)w2999, "mooncity.js:82 function"},
{(const void*)w3051, "mooncity.js:128 function"},
{(const void*)w3067, "mooncity.js:143 function"},
{(const void*)f3100, "mooncity.js:188 farWall"},
{(const void*)w3158, "moonsky.js:16 function"},
{(const void*)w3199, "moonlockview.js:89 function"},
{(const void*)w3240, "moonrest.js:40 function"},
{(const void*)f3246, "dreamview.js:30 at14"},
{(const void*)f3258, "dreamview.js:50 el2"},
{(const void*)f3307, "japankit.js:152 tea"},
{(const void*)w3313, "japankit.js:158 function"},
{(const void*)f3315, "japankit.js:164 dice5"},
{(const void*)w3421, "japantokyo.js:177 function"},
{(const void*)w3428, "japantokyo.js:195 function"},
{(const void*)f3437, "japantokyo.js:212 bed2"},
{(const void*)w3467, "japantowns.js:23 function"},
{(const void*)f3530, "japanplaces.js:6 f3"},
{(const void*)w3534, "japanplaces.js:11 function"},
{(const void*)f3558, "japancars.js:22 f3"},
{(const void*)w3592, "coarse.js:13 function"},
{(const void*)w3787, "mend.js:25 function"},
{(const void*)f3847, "form3.js:123 bb"}, {(const void*)w3847, "form3.js:123 bb"},
{(const void*)f3993, "storypeople.js:13 turn3"},
{(const void*)w3997, "storypeople.js:16 function"},
{(const void*)f4043, "meet.js:67 handmade"},
{(const void*)f4060, "meet.js:82 at14"},
{(const void*)f4154, "wetland.js:12 spot6"},
{(const void*)w4168, "skin.js:9 seams"},
{(const void*)f4189, "skin.js:18 P14"},
{(const void*)f4193, "skin.js:22 smooth3"},
{(const void*)w4284, "solid.js:60 function"},
{(const void*)f4304, "solid.js:69 fore2"},
{(const void*)w4335, "solid.js:84 function"},
{(const void*)w4364, "solid.js:120 rim4"},
{(const void*)f4456, "eight.js:6 d"},
{(const void*)w4481, "moonview.js:28 function"},
{(const void*)w4505, "sides.js:10 function"},
{(const void*)w4557, "order.js:10 function"},
{(const void*)w4656, "builder.js:119 function"},
{(const void*)w4659, "builder.js:123 function"},
{(const void*)w4762, "story.js:531 function"},
{(const void*)f4841, "career.js:381 listing"},
{(const void*)w4963, "career.js:845 function"},
{(const void*)w4990, "career.js:871 function"},
{(const void*)w5030, "shopyard.js:8 function"},
{(const void*)w5070, "shoprudy.js:39 function"},
{(const void*)f5092, "shoprudy.js:56 planks"}, {(const void*)w5092, "shoprudy.js:56 planks"},
{(const void*)w5130, "shopunder.js:28 function"},
{(const void*)w5140, "shopunder.js:39 function"},
{(const void*)f5163, "shopollie.js:62 bury"},
{(const void*)w5296, "shophome.js:56 function"},
{(const void*)w5327, "shophome.js:68 function"},
{(const void*)f5617, "shopacts.js:94 bottle"},
{(const void*)f5774, "tin.js:18 planOf"},
{(const void*)f5800, "storyart.js:137 DAWN"},
{(const void*)w5925, "report.js:24 event"},
{(const void*)w6130, "draw.js:232 function"},
{(const void*)w6196, "dials2.js:131 back"},
{(const void*)w6197, "dials2.js:138 live"},
{(const void*)w6225, "dials2.js:211 function"},
{(const void*)w6262, "dials2.js:309 live"},
{(const void*)w6347, "dials.js:62 ring"},
{(const void*)w6550, "dials.js:415 function"},
{(const void*)w6769, "germanydom.js:7 bank"},
{(const void*)w6839, "alpsview.js:40 alphut"},
{(const void*)w6909, "alpsview.js:143 oldtimers"},
{(const void*)w6940, "germanysights.js:7 chimney"},
{(const void*)w6951, "germanysights.js:39 settlement"},
{(const void*)f7015, "germanysights.js:161 merlons"},
{(const void*)w7017, "germanysights.js:172 function"},
{(const void*)w7024, "germanyland.js:6 sandstone"},
{(const void*)w7164, "germanylittles.js:71 farmshop"},
{(const void*)w7180, "germanylittles.js:96 function"},
{(const void*)w7186, "germanylittles.js:103 function"},
{(const void*)w7191, "germanylittles.js:111 function"},
{(const void*)w7266, "roadcars.js:171 pick2"},
{(const void*)w7268, "roadhorn.js:7 function"},
{(const void*)w7340, "roadfast.js:77 function"},
{(const void*)w7401, "roadsolid.js:45 room"},
{(const void*)w7423, "roadroom.js:45 dirt"},
{(const void*)w7430, "roadroom.js:57 function"},
{(const void*)w7531, "figure.js:12 cross"},
{(const void*)w7535, "figure.js:17 call"},
{(const void*)w7551, "figure.js:33 kick"},
{(const void*)w7623, "figure.js:106 warrior"},
{(const void*)w7690, "wildkin.js:89 at2"},
{(const void*)w7714, "nature.js:6 lin"},
{(const void*)w7773, "roadyard.js:31 tight"},
{(const void*)w7783, "roadyard.js:66 function"},
{(const void*)g8023, "stationplays.js:104 function"}, {(const void*)w8023, "stationplays.js:104 function"},
{(const void*)w8067, "stationway.js:47 deepIn"},
{(const void*)w8157, "stationlife.js:146 function"},
{(const void*)w8185, "stationlife.js:175 function"},
{(const void*)w8193, "stationlife.js:187 room_"},
{(const void*)w8244, "stationlife.js:245 stone"},
{(const void*)w8373, "carlines.js:74 soft"},
{(const void*)w8445, "carart.js:1293 function"},
{(const void*)w8513, "shopthings.js:1 fires"},
{(const void*)w8568, "roadage.js:58 function"},
{(const void*)f8592, "roadage.js:88 line8"}, {(const void*)w8592, "roadage.js:88 line8"},
{(const void*)w8784, "wild.js:20 when"},
{(const void*)w8798, "wild.js:56 chair"},
{(const void*)w8909, "weatherview.js:118 wake"},
{(const void*)w8920, "weatherview.js:151 drops"},
{(const void*)w9015, "shopthings.js:130 head2"},
{(const void*)f9067, "shopwrecks.js:85 C5"},
{(const void*)w9118, "roadpaint.js:8 path2"},
{(const void*)w9157, "light.js:151 limitMag"},
{(const void*)w9314, "alpsvillage.js:5 matAt2"},
{(const void*)w9316, "alpsvillage.js:5 function"},
{(const void*)w9361, "alpsvillage.js:79 behind2"},
{(const void*)f9405, "alpsland.js:61 r"}, {(const void*)w9405, "alpsland.js:61 r"},
{(const void*)w9423, "alpsregions.js:7 larchwood"},
{(const void*)w9493, "alpslittles.js:85 skirack"},
{(const void*)w9503, "alps.js:23 rock"},
{(const void*)w9652, "nevadaview.js:277 locals"},
{(const void*)w9738, "nevadaland.js:121 function"},
{(const void*)w9754, "nevadaland.js:144 function"},
{(const void*)w9799, "nevadathird.js:4 night2"},
{(const void*)w9868, "nevadasights.js:66 volcano"},
{(const void*)w9873, "nevadasights.js:75 school"},
{(const void*)w9888, "nevadasights.js:90 function"},
{(const void*)w9894, "nevadasights.js:96 function"},
{(const void*)w9951, "nevadasights.js:161 farmhouse"},
{(const void*)w9953, "nevadasights.js:163 dairy"},
{(const void*)w9982, "nevadalittles.js:27 walkers"},
{(const void*)w10084, "nevadalittles.js:159 bison"},
{(const void*)w10195, "africaplants.js:3 many2"},
{(const void*)w10238, "africaplants.js:32 mango"},
{(const void*)w10355, "africalittles.js:81 handcart"},
{(const void*)w10483, "stalls.js:18 function"},
{(const void*)w10524, "africamarket.js:21 function"},
{(const void*)w10529, "africamarket.js:25 function"},
{(const void*)w10632, "asiaview.js:186 function"},
{(const void*)w10799, "asiaplaces.js:189 glasshouses"},
{(const void*)w10860, "africaplaces.js:8 function"},
{(const void*)w10874, "africaplaces.js:28 flats"},
{(const void*)w10875, "africaplaces.js:30 berg"},
{(const void*)w11002, "africa.js:32 function"},
{(const void*)w11011, "africa.js:60 species"},
{(const void*)w11014, "africa.js:70 species"},
{(const void*)w11041, "africa.js:169 snowline"},
{(const void*)w11129, "asia.js:15 deep2"},
{(const void*)w11234, "floridaview.js:164 function"},
{(const void*)w11251, "floridaview.js:184 function"},
{(const void*)w11255, "floridaview.js:190 bigorange"},
{(const void*)w11262, "floridaview.js:197 ranch"},
{(const void*)w11282, "floridaview.js:226 volley"},
{(const void*)w11295, "floridaview.js:239 shower"},
{(const void*)w11309, "floridaview.js:252 kayaks"},
{(const void*)w11363, "floridaplaces.js:7 dark2"},
{(const void*)w11447, "floridaplaces.js:204 oakcamp"},
{(const void*)w11486, "floridaplaces.js:235 function"},
{(const void*)w11552, "floridacity.js:23 back2"},
{(const void*)f11634, "florida.js:152 clear2"},
{(const void*)w11636, "florida.js:153 function"},
{(const void*)w11695, "moonstamp.js:21 round"},
{(const void*)w11707, "moonstamp.js:54 function"},
{(const void*)w11905, "mooncity.js:244 function"},
{(const void*)w11979, "moonsights.js:34 function"},
{(const void*)w12301, "japanplaces.js:36 dam"},
{(const void*)w12338, "japanplaces.js:73 garden"},
{(const void*)w12344, "japanplaces.js:76 function"},
{(const void*)w12400, "japanlittles.js:53 mirror"},
{(const void*)w12501, "japanlittles.js:152 trafficlight"},
{(const void*)w12651, "rails.js:19 function"},
{(const void*)f12660, "rails.js:28 sh3"},
{(const void*)w12725, "sites.js:36 crowd"},
{(const void*)w12754, "sites.js:72 bike"},
{(const void*)f12826, "sites.js:165 a2"},
{(const void*)f13018, "moon.js:82 y"},
{(const void*)w13300, "loose.js:42 puff"},
{(const void*)w13566, "scene.js:220 at14"},
{(const void*)w13611, "scene.js:286 greats"},
{(const void*)w13637, "sky.js:69 function"},
{(const void*)w13728, "traffic.js:97 nose"},
{(const void*)w13776, "traffic.js:196 back"},
{(const void*)w13802, "traffic.js:250 nose"},
{(const void*)w13871, "traffic.js:355 back"},
{(const void*)w13977, "traffic.js:541 head4"},
{(const void*)w13985, "traffic.js:556 rear"},
{(const void*)w14044, "traffic.js:653 first"},
{(const void*)w14087, "eight.js:15 function"},
{(const void*)w14249, "young.js:638 bonnet"},
{(const void*)f14331, "street.js:505 dim11"},
{(const void*)w14340, "icons.js:4 function"},
{(const void*)w14342, "icons.js:5 function"},
{(const void*)w14474, "cars2.js:16 rear"},
{(const void*)w14537, "groupc.js:190 dash"},
{(const void*)w14585, "hoods.js:74 draw"},
{(const void*)f14688, "maker.js:18 air"}, {(const void*)w14688, "maker.js:18 air"},
{(const void*)f14694, "maker.js:31 id"},
{(const void*)w14770, "moonview.js:23 function"},
{(const void*)w14884, "view.js:4 gl2"},
{(const void*)w14970, "clocks.js:6 clamp13"},
{(const void*)w15031, "clocks.js:211 function"},
{(const void*)w15177, "eight.js:83 door"},
{(const void*)w15222, "cab.js:6 hex9"},
{(const void*)w15244, "cab.js:33 layers"},
{(const void*)w15345, "scene.js:182 clip"},
{(const void*)w15378, "scene.js:331 settles"},
{(const void*)w15455, "scene.js:609 one"},
{(const void*)w15462, "scene.js:633 function"},
{(const void*)w15551, "ride.js:63 function"},
{(const void*)w15636, "garage.js:16 chip2"},
{(const void*)w15711, "crowd.js:63 on"},
{(const void*)w15832, "surroundlife.js:32 function"},
{(const void*)w15867, "surroundlife.js:69 function"},
{(const void*)w15940, "surroundlife.js:146 function"},
{(const void*)w15963, "surroundlife.js:170 function"},
{(const void*)w15998, "surroundlife.js:202 function"},
{(const void*)w16135, "surround.js:140 function"},
{(const void*)w16204, "surround.js:218 function"},
{(const void*)w16236, "surround.js:253 own8"},
{(const void*)w16265, "station.js:37 play"},
{(const void*)w16313, "station.js:138 cue"},
{(const void*)w16374, "radio.js:19 mix15"},
{(const void*)w16460, "announcer.js:90 function"},
{(const void*)f16497, "stage.js:45 say5"},
{(const void*)w16504, "stage.js:67 sweeps"},
{(const void*)f16515, "stage.js:82 box10"}, {(const void*)w16515, "stage.js:82 box10"},
{(const void*)w16613, "venue.js:102 function"},
{(const void*)w16763, "tour.js:118 word_"},
{(const void*)w16799, "tilt.js:10 constructor"},
{(const void*)w16931, "story.js:131 ask"},
{(const void*)w16971, "story.js:215 tease"},
{(const void*)w17060, "story.js:361 log"},
{(const void*)w17102, "story.js:435 lines"},
{(const void*)w17416, "career.js:552 final"},
{(const void*)w17590, "career.js:946 function"},
{(const void*)w17653, "career.js:981 function"},
{(const void*)w17656, "career.js:981 function"},
{(const void*)w17701, "careerrun.js:55 far"},
{(const void*)w17757, "shoprudy.js:63 function"},
{(const void*)w17814, "shopcar.js:40 function"},
{(const void*)w17876, "shopollie.js:1 STORIES"},
{(const void*)w17886, "shopollie.js:1 key"},
{(const void*)w18021, "shopollie.js:178 function"},
{(const void*)w18134, "shopdrive.js:64 function"},
{(const void*)w18141, "shopdrive.js:66 function"},
{(const void*)w18158, "shophome.js:25 machine"},
{(const void*)w18206, "shophome.js:92 function"},
{(const void*)w18209, "shophome.js:94 function"},
{(const void*)w18234, "shophome.js:123 hired"},
{(const void*)w18281, "shophome.js:146 function"},
{(const void*)w18288, "shopshed.js:5 on6"},
{(const void*)w18327, "shopshed.js:66 plan"},
{(const void*)w18392, "shopshed.js:156 function"},
{(const void*)w18520, "shoplife.js:36 function"},
{(const void*)w18592, "shopvoice.js:32 constructor"},
{(const void*)w18660, "shop.js:12 wideOf"},
{(const void*)w18773, "shopview.js:18 engineOf"},
{(const void*)w18879, "shopbig.js:57 ring4"},
{(const void*)w18974, "firstplaces.js:92 function"},
{(const void*)w19260, "weekcard.js:31 steam3"},
{(const void*)w19282, "weekcard.js:60 trailer"},
{(const void*)w19393, "weekcard.js:143 function"},
{(const void*)w19439, "weekcard.js:175 function"},
{(const void*)w19470, "weekcard.js:202 X"},
{(const void*)w19542, "storyart.js:69 FENCE2"},
{(const void*)w19595, "storyart.js:100 live"},
{(const void*)w19612, "storyart.js:109 garage"},
{(const void*)w19637, "storyart.js:120 function"},
{(const void*)w19763, "storyart.js:179 live"},
{(const void*)w19778, "storyart.js:184 function"},
{(const void*)w19806, "storyart.js:193 over"},
{(const void*)w19880, "storyart.js:232 may"},
{(const void*)w19901, "storyview.js:39 function"},
{(const void*)w19911, "storyview.js:62 answer"},
{(const void*)w19931, "careerview.js:64 low8"},
{(const void*)w20022, "careerview.js:175 function"},
{(const void*)w20030, "careerview.js:180 function"},
{(const void*)w20066, "careerview.js:221 thumbs"},
{(const void*)w20074, "careerview.js:233 function"},
{(const void*)w20086, "careerview.js:244 function"},
{(const void*)w20137, "main.js:87 racing"},
{(const void*)w20146, "main.js:108 oldBest"},
{(const void*)w20153, "main.js:122 f2"},
{(const void*)w20290, "main.js:315 race"},
{(const void*)w20447, "main.js:446 on"},
{(const void*)w20467, "main.js:448 function"},
{(const void*)w20522, "makerwork.js:4 wake5"},
{(const void*)endOf54, nullptr}};
extern const size_t PLACED54 = sizeof PLACES54 / sizeof(Place);
