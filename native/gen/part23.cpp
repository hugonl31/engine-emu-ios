#include "game.hpp"
// function 8618
Value w21(const Call& c) { (void)c;   const double a2_7155 = num(c.fn->held_()[0]); const double b_7156 = num(c.fn->held_()[1]);  Value o_7165 = c[0]; 
return Value((less(get(o_7165, NM(7), SITE(142)), Value(a2_7155), 2) || less(get(o_7165, NM(7), SITE(143)), Value(b_7156), 1)));
}
// lampsFor 9150
double f24(Value w_7175, Value s2_7176) { Globals& G = *now_; 
Value n3_7177 = null;
for (Walk t233(({ const Value t234 = w_7175; ({ const Value t235[] = {Value((num(s2_7176) - 40.0)), add(s2_7176, Value(420.0)), TX(47)}; invoke(t234, NM(74), SITE(153), t235, uint32_t(3)); }); })); t233.next();) { Value t_7179 = t233.now();
if ((!truthy(n3_7177) || ({ Value t236 = get(n3_7177, NM(75), SITE(154)); less(t236, Value((num(s2_7176) - 15.0)), 0); }))) {
(void)(n3_7177 = t_7179);
}
}
Value c2_7178 = (truthy(({ const Value t239 = ({ const Value t237 = n3_7177; !truthy(t237) ? t237 : Value(!truthy(get(n3_7177, NM(76), SITE(155)))); }); !truthy(t239) ? t239 : Value(!truthy(({ const Value t238[] = {n3_7177}; call(G.warm_291, undefined, t238, uint32_t(1)); }))); })) ? G.COOL_289 : G.WARM2_288);
{ double i_7180 = 0.0;
for (; (i_7180 < 3.0); (i_7180 = (i_7180 + 1.0))) {
(void)({ Value t242 = G.LAMPS_290; double t243 = i_7180; ({ const Value t241 = element(c2_7178, i_7180); put(t242, Value(t243), t241); t241; }); });
} }
return (equal(c2_7178, G.COOL_289) ? 1.0 : 0.0);
}
// cover 10757
bool f159(Value K_8187, Value z_8188, Value i0_8189, Value N8_8190, Value x02_8191, Value dx_8192, Value SP_8193, Value Y_8194, Value col_8195, Value share6_8196, double al_8197) { Globals& G = *now_; if (missing(al_8197)) al_8197 = 1.0; 
const Value t1675 = K_8187; needObject(t1675); Value c2_8198 = get(t1675, NM(128), SITE(1047)); Value css12_8199 = get(t1675, NM(233), SITE(1048)); Value q2_8200 = ({ const Value t1676 = K_8187; ({ const Value t1677[] = {z_8188, ({ const Value t1678 = K_8187; ({ const Value t1679[] = {({ const Value t1680 = get(K_8187, NM(171), SITE(1049)); ({ const Value t1681[] = {col_8195}; invoke(t1680, NM(267), SITE(1050), t1681, uint32_t(1)); }); }), Value(0.8)}; invoke(t1678, NM(281), SITE(1051), t1679, uint32_t(2)); }); })}; invoke(t1676, NM(284), SITE(1052), t1677, uint32_t(2)); }); }); Value g_8201 = ({ const Value t1682 = c2_8198; ({ const Value t1683[] = {x02_8191, Value(0.0), add(x02_8191, Value(((num(N8_8190) - 1.0) * num(SP_8193)))), Value(0.0)}; invoke(t1682, NM(265), SITE(1053), t1683, uint32_t(4)); }); });
double any2_8202 = 0.0;
{ double e_8203 = 0.0;
for (; (e_8203 <= 12.0); (e_8203 = (e_8203 + 1.0))) {
{
Value v_8204 = ({ const Value t1685[] = {({ const Value t1686[] = {Value((num(add(i0_8189, Value(({ double t1687 = (e_8203 / 12.0); (t1687 * (num(N8_8190) - 1.0)); })))) * num(dx_8192)))}; call(share6_8196, undefined, t1686, uint32_t(1)); })}; call(G.clamp4_222, undefined, t1685, uint32_t(1)); });
(void)(any2_8202 = Jmax(any2_8202, num(v_8204)));
(void)({ const Value t1688 = g_8201; ({ const Value t1689[] = {Value((e_8203 / 12.0)), ({ const Value t1690[] = {q2_8200, Value((num(v_8204) * al_8197))}; call(css12_8199, undefined, t1690, uint32_t(2)); })}; invoke(t1688, NM(43), SITE(1054), t1689, uint32_t(2)); }); });
}
} }
if ((any2_8202 < 0.01)) {
return false;
}
(void)({ const Value t1691 = c2_8198; invoke(t1691, NM(159), SITE(1055), nullptr, uint32_t(0)); });
{ double i_8205 = 0.0;
for (; less(Value(i_8205), N8_8190, 0); (i_8205 = (i_8205 + 1.0))) {
(void)({ const Value t1693 = c2_8198; ({ const Value t1694[] = {add(x02_8191, Value((i_8205 * num(SP_8193)))), element(Y_8194, i_8205)}; invoke(t1693, NM(165), SITE(1056), t1694, uint32_t(2)); }); });
} }
(void)({ const Value t1695 = c2_8198; ({ const Value t1696[] = {add(x02_8191, Value(((num(N8_8190) - 1.0) * num(SP_8193)))), add(get(K_8187, NM(294), SITE(1057)), Value(2.0))}; invoke(t1695, NM(165), SITE(1058), t1696, uint32_t(2)); }); });
(void)({ const Value t1697 = c2_8198; ({ const Value t1698[] = {x02_8191, add(get(K_8187, NM(294), SITE(1059)), Value(2.0))}; invoke(t1697, NM(165), SITE(1060), t1698, uint32_t(2)); }); });
(void)({ const Value t1699 = c2_8198; invoke(t1699, NM(164), SITE(1061), nullptr, uint32_t(0)); });
(void)({ const Value t1700 = g_8201; set(c2_8198, NM(25), t1700, SITE(1062)); t1700; });
(void)({ const Value t1701 = c2_8198; invoke(t1701, NM(161), SITE(1063), nullptr, uint32_t(0)); });
return true;
}
// planted 10775
Value f160(Value K_8206, Value o_8207) { Globals& G = *now_; 
if (truthy(({ const Value t1703 = get(K_8206, NM(295), SITE(1064)); !truthy(t1703) ? t1703 : Value(({ Value t1702 = get(K_8206, NM(295), SITE(1065)); !equal(t1702, get(o_8207, NM(108), SITE(1066))); })); }))) {
return undefined;
}
const Value t1704 = K_8206; needObject(t1704); Value world_8208 = get(t1704, NM(119), SITE(1067)); Value land_8209 = get(t1704, NM(78), SITE(1068)); Value PX_8210 = get(t1704, NM(296), SITE(1069)); Value PY_8211 = get(t1704, NM(297), SITE(1070)); Value f3_8212 = get(t1704, NM(181), SITE(1071)); Value dz_8213 = get(t1704, NM(285), SITE(1072)); double m3_8214 = (num(f3_8212) / num(add(get(o_8207, NM(108), SITE(1073)), dz_8213))); Value G16_8215 = ({ const Value t1705 = get(o_8207, NM(298), SITE(1074)); truthy(t1705) ? t1705 : Value(90.0); }); Value sd_8216 = ({ Value t1707 = get(world_8208, NM(106), SITE(1075)); add(t1707, ({ const Value t1706 = get(o_8207, NM(193), SITE(1076)); truthy(t1706) ? t1706 : Value(0.0); })); }); double x02_8217 = ({ Value t1712 = ({ Value t1710 = get(K_8206, NM(77), SITE(1077)); add(t1710, Value((({ double t1709 = (num(get(get(K_8206, NM(82), SITE(1078)), NM(7), SITE(1079))) - 40.0); (t1709 - num(({ const Value t1708[] = {get(K_8206, NM(77), SITE(1080)), get(o_8207, NM(108), SITE(1081))}; call(PX_8210, undefined, t1708, uint32_t(2)); }))); }) / m3_8214))); }); (num(t1712) - num(({ const Value t1711 = get(o_8207, NM(299), SITE(1082)); truthy(t1711) ? t1711 : Value(0.0); }))); }); Value x12_8218 = ({ Value t1717 = ({ Value t1715 = get(K_8206, NM(77), SITE(1083)); add(t1715, Value((({ Value t1714 = add(get(K_8206, NM(300), SITE(1084)), Value(40.0)); (num(t1714) - num(({ const Value t1713[] = {get(K_8206, NM(77), SITE(1085)), get(o_8207, NM(108), SITE(1086))}; call(PX_8210, undefined, t1713, uint32_t(2)); }))); }) / m3_8214))); }); add(t1717, ({ const Value t1716 = get(o_8207, NM(299), SITE(1087)); truthy(t1716) ? t1716 : Value(0.0); })); });
{ Box* g_8219 = box(Value(std::floor((x02_8217 / num(G16_8215)))));
for (bool t1718 = false;; t1718 = true) { if (t1718) { g_8219 = box(g_8219->v); (g_8219->v = Value((num(g_8219->v) + 1.0)));
 } if (!less(Value((num(g_8219->v) * num(G16_8215))), x12_8218, 2)) break;
{
double A3_8220 = (num(g_8219->v) * num(G16_8215)); double mid5_8221 = (A3_8220 + (num(G16_8215) / 2.0));
if (truthy(({ const bool t1729 = ((({ Value t1721 = ({ const Value t1719[] = {sd_8216, Value(1650.0), g_8219->v}; call(G.hash_226, undefined, t1719, uint32_t(3)); }); less(t1721, ({ const Value t1720 = get(o_8207, NM(60), SITE(1088)); !t1720.none() ? t1720 : Value(0.7); }), 1); }) && !truthy(({ Value t1723; t1723 = ({ const Value t1724 = o_8207; const Value t1725 = get(t1724, NM(301), SITE(1089)); if (t1725.none()) goto L1722; ({ const Value t1726[] = {g_8219->v}; call(t1725, t1724, t1726, uint32_t(1)); }); }); L1722: t1723; }))) || less(({ const Value t1727 = world_8208; ({ const Value t1728[] = {Value(mid5_8221), Value(function(w161, "", 1, {o_8207}, 2))}; invoke(t1727, NM(302), SITE(1090), t1728, uint32_t(2)); }); }), Value(0.8), 0)); t1729 ? Value(t1729) : get(K_8206, NM(124), SITE(1091)); }))) {
continue;
}
if (truthy(({ const bool t1732 = !truthy(get(o_8207, NM(99), SITE(1092))); !t1732 ? Value(t1732) : ({ const Value t1730 = get(K_8206, NM(197), SITE(1093)); ({ const Value t1731[] = {Value(function(w162, "", 1, {Value(A3_8220), G16_8215}, 2))}; invoke(t1730, NM(55), SITE(1094), t1731, uint32_t(1)); }); }); }))) {
continue;
}
double n3_8222 = std::floor(({ double t1734 = (num(G16_8215) - num(({ const Value t1733 = get(o_8207, NM(303), SITE(1095)); !t1733.none() ? t1733 : Value(8.0); }))); (t1734 / num(get(o_8207, NM(304), SITE(1096)))); })); Value l_8223 = Value(array()); Value y02_8224 = ({ const Value t1735 = land_8209; ({ const Value t1736[] = {Value(A3_8220), get(o_8207, NM(108), SITE(1097))}; invoke(t1735, NM(53), SITE(1098), t1736, uint32_t(2)); }); }); Value y12_8225 = ({ const Value t1737 = land_8209; ({ const Value t1738[] = {Value(mid5_8221), get(o_8207, NM(108), SITE(1099))}; invoke(t1737, NM(53), SITE(1100), t1738, uint32_t(2)); }); }); Value y2_8226 = ({ const Value t1739 = land_8209; ({ const Value t1740[] = {add(Value(A3_8220), G16_8215), get(o_8207, NM(108), SITE(1101))}; invoke(t1739, NM(53), SITE(1102), t1740, uint32_t(2)); }); });
{ double e_8229 = 0.0;
for (; (e_8229 < n3_8222); (e_8229 = (e_8229 + 1.0))) {
{
double X_8230 = ({ double t1744 = (A3_8220 + (num(({ const Value t1742 = get(o_8207, NM(303), SITE(1103)); !t1742.none() ? t1742 : Value(8.0); })) / 2.0)); (t1744 + ({ double t1743 = (e_8229 + 0.5); (t1743 * num(get(o_8207, NM(304), SITE(1104)))); })); }); Value x_8231 = ({ const Value t1745[] = {Value(X_8230), get(o_8207, NM(108), SITE(1105))}; call(PX_8210, undefined, t1745, uint32_t(2)); });
if ((((less(x_8231, Value(({ double t1747 = (num(get(get(K_8206, NM(82), SITE(1106)), NM(7), SITE(1107))) - 30.0); (t1747 - (num(({ const Value t1746 = get(o_8207, NM(299), SITE(1108)); truthy(t1746) ? t1746 : Value(12.0); })) * m3_8214)); })), 0) || less(x_8231, ({ Value t1749 = add(get(K_8206, NM(300), SITE(1109)), Value(30.0)); add(t1749, Value((num(({ const Value t1748 = get(o_8207, NM(299), SITE(1110)); truthy(t1748) ? t1748 : Value(12.0); })) * m3_8214))); }), 1)) || (less(get(o_8207, NM(108), SITE(1111)), Value(100.0), 0) && !truthy(({ const Value t1750 = K_8206; ({ const Value t1751[] = {Value(X_8230), Value(26.0)}; invoke(t1750, NM(305), SITE(1112), t1751, uint32_t(2)); }); })))) || less(({ const Value t1752 = land_8209; ({ const Value t1753[] = {Value(X_8230), get(o_8207, NM(108), SITE(1113))}; invoke(t1752, NM(306), SITE(1114), t1753, uint32_t(2)); }); }), Value(1.5), 1))) {
continue;
}
double u_8232 = ((X_8230 - A3_8220) / num(G16_8215)); Value H6_8233 = ((u_8232 < 0.5) ? ({ const Value t1754[] = {y02_8224, y12_8225, Value((u_8232 * 2.0))}; call(G.mix3_223, undefined, t1754, uint32_t(3)); }) : ({ const Value t1755[] = {y12_8225, y2_8226, Value(((u_8232 * 2.0) - 1.0))}; call(G.mix3_223, undefined, t1755, uint32_t(3)); }));
(void)({ const Value t1756 = l_8223; ({ const Value t1757[] = {made(SHAPE(22), {x_8231, add(({ const Value t1758[] = {H6_8233, get(o_8207, NM(108), SITE(1115))}; call(PY_8211, undefined, t1758, uint32_t(2)); }), Value(1.5)), Value(X_8230), Value(e_8229), ({ const Value t1759[] = {sd_8216, g_8219->v, Value(e_8229)}; call(G.hash_226, undefined, t1759, uint32_t(3)); })})}; invoke(t1756, NM(2), SITE(1116), t1757, uint32_t(1)); }); });
}
} }
if (truthy(lengthOf(l_8223, SITE(1117)))) {
(void)({ const Value t1760 = o_8207; ({ const Value t1761[] = {K_8206, l_8223, made(SHAPE(23), {Value(m3_8214), get(o_8207, NM(108), SITE(1118)), g_8219->v, Value(function(w163, "r", 1, {sd_8216, Value(reinterpret_cast<uint64_t>(g_8219), 0)}, 2)), ({ const Value t1762 = K_8206; ({ const Value t1763[] = {({ const Value t1764 = K_8206; ({ const Value t1765[] = {get(K_8206, NM(48), SITE(1119)), get(get(K_8206, NM(171), SITE(1120)), NM(274), SITE(1121)), ({ const Value t1766 = K_8206; ({ const Value t1767[] = {get(o_8207, NM(108), SITE(1122))}; invoke(t1766, NM(292), SITE(1123), t1767, uint32_t(1)); }); })}; invoke(t1764, NM(234), SITE(1124), t1765, uint32_t(3)); }); }), Value(0.5)}; invoke(t1762, NM(233), SITE(1125), t1763, uint32_t(2)); }); }), Value(function(w164, "fill", 1, {K_8206, o_8207}, 2))})}; invoke(t1760, NM(307), SITE(1126), t1761, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// y 12165
double f208(double a2_8673, Value T4_8652, Value X_8658, Value d_8668, Value m3_8657) { 
return ({ Value t2632 = element(({ const Value t2630 = T4_8652; ({ const Value t2631[] = {add(X_8658, Value(a2_8673))}; invoke(t2630, NM(53), SITE(1708), t2631, uint32_t(1)); }); }), 1.0); (num(t2632) - ((num(d_8668) * 0.3) * num(m3_8657))); });
}
// r 12773
Value f227(double n4_8813, double i_8804) { Globals& G = *now_; 
return ({ const Value t2852[] = {Value(i_8804), Value(n4_8813), Value(71.0)}; call(G.hash_226, undefined, t2852, uint32_t(3)); });
}
// safe 19000
double f299(Value w_9417, Value s2_9418) { Globals& G = *now_; 
Value f3_9419 = ({ const Value t4270 = ({ const Value t4268 = ({ const Value t4266 = w_9417; ({ const Value t4267[] = {Value((num(s2_9418) - (60.0 * G.KM_661))), add(s2_9418, Value((60.0 * G.KM_661))), TX(40)}; invoke(t4266, NM(74), SITE(2685), t4267, uint32_t(3)); }); }); ({ const Value t4269[] = {Value(function(w300, "", 1, {}, 2))}; invoke(t4268, NM(52), SITE(2686), t4269, uint32_t(1)); }); }); ({ const Value t4271[] = {Value(function(w301, "", 2, {s2_9418}, 2))}; invoke(t4270, NM(67), SITE(2687), t4271, uint32_t(1)); }); });
for (Walk t4272(f3_9419); t4272.next();) { Value i_9423 = t4272.now();
{ double p_9424 = (num(get(i_9423, NM(77), SITE(2688))) - 1500.0);
for (; ({ double t4274 = p_9424; (t4274 > (num(get(i_9423, NM(77), SITE(2689))) - 3500.0)); }); (void)(p_9424 = (p_9424 - 100.0))) {
if (((std::fabs(num(get(({ const Value t4275 = w_9417; ({ const Value t4276[] = {Value(p_9424), Value(12.0)}; invoke(t4275, NM(53), SITE(2690), t4276, uint32_t(2)); }); }), NM(391), SITE(2691)))) < 0.035) && !truthy(({ const Value t4279 = ({ const Value t4277 = w_9417; ({ const Value t4278[] = {Value((p_9424 - 200.0)), Value((p_9424 + 300.0))}; invoke(t4277, NM(74), SITE(2692), t4278, uint32_t(2)); }); }); ({ const Value t4280[] = {Value(function(w302, "", 1, {}, 2))}; invoke(t4279, NM(55), SITE(2693), t4280, uint32_t(1)); }); })))) {
return p_9424;
}
} }
}
return 1200.0;
}
// laneEnds 19510
Value f413(Value a2_9946, Value b_9947, Box* find2_9466, Box* here3_9465, Box* journeys9_9436, Box* JOURNEYS_9430, Box* seed2_9426, Box* N8_9444, Box* chapters_9438, Box* build9_9462, Box* land_9428, Box* REG_9429) { 
Value out10_9948 = Value(array());
Box* c2_9949 = box(f405(a2_9946, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462));
{ double n3_9950 = 0.0;
for (; truthy(({ const bool t5206 = (n3_9950 < 9.0); !t5206 ? Value(t5206) : c2_9949->v; })); (n3_9950 = (n3_9950 + 1.0))) {
{
Value l_9951 = ({ const Value t5208 = c2_9949->v; Value t5207 = get(t5208, NM(503), SITE(3325)); if (!truthy(t5207)) { t5207 = ({ const Value t5209 = Value(function(w414, "", 0, {Value(reinterpret_cast<uint64_t>(c2_9949), 0), Value(reinterpret_cast<uint64_t>(journeys9_9436), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_9430), 0), Value(reinterpret_cast<uint64_t>(seed2_9426), 0), Value(reinterpret_cast<uint64_t>(land_9428), 0), Value(reinterpret_cast<uint64_t>(REG_9429), 0)}, 2)); call(t5209, undefined, nullptr, uint32_t(0)); }); set(t5208, NM(503), t5207, SITE(3326)); } t5207; });
for (Walk t5210(l_9951); t5210.next();) { Value q2_9961 = t5210.now();
if ((less(get(q2_9961, NM(77), SITE(3327)), a2_9946, 3) && less(get(q2_9961, NM(77), SITE(3328)), b_9947, 2))) {
(void)({ const Value t5211 = out10_9948; ({ const Value t5212[] = {q2_9961}; invoke(t5211, NM(2), SITE(3329), t5212, uint32_t(1)); }); });
}
}
if (less(get(c2_9949->v, NM(75), SITE(3330)), b_9947, 3)) {
break;
}
(void)(c2_9949->v = f405(add(get(c2_9949->v, NM(75), SITE(3331)), Value(1.0)), here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462));
}
} }
return out10_9948;
}
Value w413(const Call& c) { (void)c; Box* find2_9466 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_9465 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_9436 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_9430 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_9426 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_9444 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_9438 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_9462 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land_9428 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* REG_9429 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f413(c[0], c[1], find2_9466, here3_9465, journeys9_9436, JOURNEYS_9430, seed2_9426, N8_9444, chapters_9438, build9_9462, land_9428, REG_9429)); }
// function 19564
Value w431(const Call& c) { (void)c;     Value R3_10008 = c[0]; 
return get(R3_10008, NM(273), SITE(3387));
}
// function 19626
Value w436(const Call& c) { (void)c;   const Value b_10021 = c.fn->held_()[0]; const Value a2_10020 = c.fn->held_()[1]; const Value kind4_10022 = c.fn->held_()[2]; const Value out10_10023 = c.fn->held_()[3];  Value c2_10024 = c[0]; 
for (Walk t5302(get(c2_10024, NM(440), SITE(3402))); t5302.next();) { Value i_10025 = t5302.now();
if (((less(get(i_10025, NM(77), SITE(3403)), b_10021, 0) && less(({ const Value t5303 = get(i_10025, NM(75), SITE(3404)); !t5303.none() ? t5303 : get(i_10025, NM(77), SITE(3405)); }), a2_10020, 3)) && (!truthy(kind4_10022) || equal(get(i_10025, NM(56), SITE(3406)), kind4_10022)))) {
(void)({ const Value t5304 = out10_10023; ({ const Value t5305[] = {i_10025}; invoke(t5304, NM(2), SITE(3407), t5305, uint32_t(1)); }); });
}
}
return undefined;
}
// beacon 20582
Value f488(Value kind3_10426, Value time_10427, Value id_10428) { if (missing(id_10428)) id_10428 = Value(0.0); 
double t_10429 = ({ double t6166 = (num(time_10427) * (equal(kind3_10426, TX(295)) ? 2.3 : 2.0)); (t6166 + (num(id_10428) * 0.37)); });
return listed({Value(f489(0.0, t_10429)), Value(f489((equal(kind3_10426, TX(45)) ? 0.4 : 0.5), t_10429))});
}
// function 25192
Value w539(const Call& c) { (void)c;   const Value c2_10815 = c.fn->held_()[0];  Value q2_10909 = c[0]; Value i_10910 = c[1]; 
return ({ const Value t7372 = c2_10815; const Value t7373 = element(t7372, (truthy(i_10910) ? TX(102) : TX(103))); ({ const Value t7374[] = {element(q2_10909, 0.0), element(q2_10909, 1.0)}; call(t7373, t7372, t7374, uint32_t(2)); }); });
}
// banana 25675
Value w571(const Call& c) { (void)c;   const Value tint4_10983 = c.fn->held_()[0]; const Value c2_10980 = c.fn->held_()[1]; const Value x_10991 = c.fn->held_()[2]; const Value y_10992 = c.fn->held_()[3];   
(void)({ const Value t7835 = ({ const Value t7834[] = {TX(354)}; call(tint4_10983, undefined, t7834, uint32_t(1)); }); set(c2_10980, NM(158), t7835, SITE(5326)); t7835; });
(void)({ const double t7836 = 0.04; set(c2_10980, NM(162), Value(t7836), SITE(5327)); t7836; });
(void)({ const Value t7837 = c2_10980; invoke(t7837, NM(159), SITE(5328), nullptr, uint32_t(0)); });
(void)({ const Value t7838 = c2_10980; ({ const Value t7839[] = {add(x_10991, Value(0.02)), add(y_10992, Value(0.1)), Value(0.1), Value((-2.2)), Value((-0.6))}; invoke(t7838, NM(175), SITE(5329), t7839, uint32_t(5)); }); });
(void)({ const Value t7840 = c2_10980; invoke(t7840, NM(163), SITE(5330), nullptr, uint32_t(0)); });
return undefined;
}
// melon 25682
Value w572(const Call& c) { (void)c;   const Value area5_10986 = c.fn->held_()[0]; const Value x_10991 = c.fn->held_()[1]; const Value y_10992 = c.fn->held_()[2]; const Value tint4_10983 = c.fn->held_()[3];   
return ({ const Value t7841[] = {listed({listed({Value((num(x_10991) - 0.1)), add(y_10992, Value(0.06))}), listed({add(x_10991, Value(0.14)), add(y_10992, Value(0.06))}), listed({add(x_10991, Value(0.02)), Value((num(y_10992) - 0.06))})}), ({ const Value t7842[] = {TX(355)}; call(tint4_10983, undefined, t7842, uint32_t(1)); })}; call(area5_10986, undefined, t7841, uint32_t(2)); });
}
// function 29359
Value w753(const Call& c) { Globals& G = *now_; (void)c;   const Value i_12036 = c.fn->held_()[0]; const Value side7_12047 = c.fn->held_()[1];  Value X_12049 = c[0]; 
return Value((({ double t11892 = ((num(X_12049) - num(get(i_12036, NM(77), SITE(7626)))) * num(side7_12047)); less(Value(t11892), add(get(G.STOP_674, NM(504), SITE(7627)), Value(2.0)), 1); }) && ({ Value t11894 = ({ const Value t11893[] = {Value((num(X_12049) - num(get(i_12036, NM(77), SITE(7628)))))}; call(G.abs4_994, undefined, t11893, uint32_t(1)); }); less(t11894, add(get(G.STOP_674, NM(100), SITE(7629)), Value(30.0)), 0); })));
}
// function 29890
Value w774(const Call& c) { (void)c;   const Value c2_12163 = c.fn->held_()[0];  const Value t12567 = listOf(c[0]); Value V3_12221 = element(t12567, 0.0); Value x_12222 = element(t12567, 1.0); Value y_12223 = element(t12567, 2.0); Value e_12224 = c[1]; 
return ({ const Value t12568 = c2_12163; const Value t12569 = element(t12568, (truthy(e_12224) ? TX(102) : TX(103))); ({ const Value t12570[] = {({ const Value t12571 = V3_12221; ({ const Value t12572[] = {x_12222}; invoke(t12571, NM(83), SITE(8045), t12572, uint32_t(1)); }); }), ({ const Value t12573 = V3_12221; ({ const Value t12574[] = {y_12223, x_12222}; invoke(t12573, NM(241), SITE(8046), t12574, uint32_t(2)); }); })}; call(t12569, t12568, t12570, uint32_t(2)); }); });
}
// function 30840
Value w836(const Call& c) { Globals& G = *now_; (void)c;   const Value K_12545 = c.fn->held_()[0]; const double z_12552 = num(c.fn->held_()[1]); const Value i_12546 = c.fn->held_()[2]; const Value s2_12548 = c.fn->held_()[3]; const Value x_12553 = c.fn->held_()[4]; const double px3_12555 = num(c.fn->held_()[5]); const Value ahead3_12550 = c.fn->held_()[6]; const Value near13_12554 = c.fn->held_()[7]; const Value c2_12551 = c.fn->held_()[8]; const Value me_12547 = c.fn->held_()[9];   
double m3_12556 = ({ Value t13083 = get(K_12545, NM(181), SITE(8394)); (num(t13083) / num(add(Value(z_12552), get(K_12545, NM(285), SITE(8395))))); }); Value sx_12558 = add(Value((num(s2_12548) - num(get(i_12546, NM(77), SITE(8396))))), x_12553); Value a2_12559 = f837(Value((px3_12555 + 0.4)), 1.4, get(G.AT_1055, NM(878), SITE(8397)), K_12545, i_12546); Value b_12560 = (truthy(ahead3_12550) ? f837(add(sx_12558, Value(0.98)), 0.9, Value(z_12552), K_12545, i_12546) : f837(add(sx_12558, Value(0.1)), 0.86, Value(16.8), K_12545, i_12546)); Value mid5_12561 = (truthy(ahead3_12550) ? f837(add(sx_12558, Value(0.1)), (-0.35), Value(z_12552), K_12545, i_12546) : f837(Value((num(add(Value(px3_12555), sx_12558)) / 2.0)), 0.15, Value(17.4), K_12545, i_12546));
if (truthy(ahead3_12550)) {
{
Value q2_12568 = f837(Value(((num(sx_12558) - 0.55) - num(near13_12554))), 1.3, Value(z_12552), K_12545, i_12546);
(void)({ const Value t13084 = element(q2_12568, 0.0); put(a2_12559, Value(0.0), t13084); t13084; });
(void)({ const Value t13085 = element(q2_12568, 1.0); put(a2_12559, Value(1.0), t13085); t13085; });
}
}
(void)({ const Value t13088 = ({ const Value t13086 = K_12545; ({ const Value t13087[] = {listed({Value(24.0), Value(28.0), Value(30.0)})}; invoke(t13086, NM(233), SITE(8398), t13087, uint32_t(1)); }); }); set(c2_12551, NM(158), t13088, SITE(8399)); t13088; });
(void)({ const double t13089 = Jmax(1.2, (0.07 * m3_12556)); set(c2_12551, NM(162), Value(t13089), SITE(8400)); t13089; });
if (equal(get(me_12547, NM(520), SITE(8401)), TX(657))) {
{
(void)({ const Value t13090 = c2_12551; invoke(t13090, NM(159), SITE(8402), nullptr, uint32_t(0)); });
(void)({ const Value t13091 = c2_12551; ({ Arr* t13092 = array(1); spread(t13092, a2_12559); const Value t13092r = invoke(t13091, NM(166), SITE(8403), t13092->a, uint32_t(t13092->n)); keep(t13092); t13092r; }); });
(void)({ const Value t13093 = c2_12551; ({ Arr* t13094 = array(2); spread(t13094, mid5_12561); spread(t13094, b_12560); const Value t13094r = invoke(t13093, NM(212), SITE(8404), t13094->a, uint32_t(t13094->n)); keep(t13094); t13094r; }); });
(void)({ const Value t13095 = c2_12551; invoke(t13095, NM(163), SITE(8405), nullptr, uint32_t(0)); });
}
}
const Value t13096 = listOf(f837(add(sx_12558, Value(0.55)), 0.0, Value(z_12552), K_12545, i_12546)); Value X_12562 = element(t13096, 0.0); Value Y_12563 = element(t13096, 1.0); Value tint4_12564 = Value(function(w838, "tint4", 1, {K_12545}, 2));
(void)f523(c2_12551, X_12562, Y_12563, Value(m3_12556), ({ Obj* t13097 = object(7); t13097->put(NM(113), (equal(get(me_12547, NM(520), SITE(8406)), TX(657)) ? TX(657) : TX(60))); t13097->put(NM(114), Value((truthy(ahead3_12550) ? 1.0 : (-1.0)))); t13097->put(NM(123), get(K_12545, NM(123), SITE(8407))); copyInto(t13097, G.DRIVER_1080); copyInto(t13097, ((equal(get(get(get(K_12545, NM(119), SITE(8408)), NM(78), SITE(8409)), NM(49), SITE(8410)), TX(55)) && !truthy(({ const Value t13100 = get(get(K_12545, NM(119), SITE(8411)), NM(78), SITE(8412)); ({ const Value t13101[] = {get(K_12545, NM(119), SITE(8413)), get(i_12546, NM(77), SITE(8414))}; invoke(t13100, NM(886), SITE(8415), t13101, uint32_t(2)); }); }))) ? ({ const Value t13098[] = {K_12545, ({ Obj* t13099 = object(2); copyInto(t13099, G.DRIVER_1080); t13099->put(NM(56), TX(633)); Value{t13099}; })}; call(G.outfit_1040, undefined, t13098, uint32_t(2)); }) : Value(0.0))); t13097->put(NM(291), tint4_12564); t13097->put(NM(48), ({ const Value t13102 = K_12545; ({ const Value t13103[] = {({ const Value t13104 = K_12545; ({ const Value t13105[] = {get(K_12545, NM(48), SITE(8416)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; invoke(t13104, NM(234), SITE(8417), t13105, uint32_t(3)); }); }), Value(0.85)}; invoke(t13102, NM(233), SITE(8418), t13103, uint32_t(2)); }); })); Value{t13097}; }));
return undefined;
}
// function 31502
static Sleeper g903(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12866 = c.fn->held_()[0]; const Value g_12868 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t14059 = S37_12866; ({ const Value t14060[] = {({ const Value t14061 = S37_12866; ({ const Value t14062[] = {Value(4.0), Value(8.0)}; invoke(t14061, NM(115), SITE(8923), t14062, uint32_t(2)); }); })}; invoke(t14059, NM(856), SITE(8924), t14060, uint32_t(1)); }); })});
(void)({ const double t14063 = 0.0; set(g_12868, NM(761), Value(t14063), SITE(8925)); t14063; });
(void)({ const double t14064 = 1.0; set(g_12868, NM(91), Value(t14064), SITE(8926)); t14064; });
(void)(co_await Each{({ const Value t14065 = S37_12866; ({ const Value t14066[] = {Value(3.0)}; invoke(t14065, NM(856), SITE(8927), t14066, uint32_t(1)); }); })});
(void)({ const Value t14067 = ({ 0.0; undefined; }); set(g_12868, NM(91), t14067, SITE(8928)); t14067; });
(void)({ const double t14068 = 1.0; set(g_12868, NM(761), Value(t14068), SITE(8929)); t14068; });
co_return undefined;
}
Value w903(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g903(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// n 32368
Value w1053(const Call& c) { (void)c;     Value S37_13185 = c[0]; 
return ({ const Value t15922 = S37_13185; ({ const Value t15923[] = {Value(3.0), Value(4.0), Value(6.0)}; invoke(t15922, NM(919), SITE(10214), t15923, uint32_t(3)); }); });
}
// function 32506
Value w1075(const Call& c) { (void)c;   const Value S37_13231 = c.fn->held_()[0];   
return ({ const Value t16258 = S37_13231; ({ const Value t16259[] = {({ const Value t16260 = S37_13231; ({ const Value t16261[] = {TX(689), TX(679), TX(39), TX(671)}; invoke(t16260, NM(919), SITE(10428), t16261, uint32_t(4)); }); }), TX(12)}; invoke(t16258, NM(920), SITE(10429), t16259, uint32_t(2)); }); });
}
// function 32953
static Sleeper g1135(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13371 = c[0]; 
Value v_13372 = (co_await Each{({ const Value t17282 = S37_13371; ({ const Value t17283[] = {made(SHAPE(230), {TX(1108)})}; invoke(t17282, NM(930), SITE(11072), t17283, uint32_t(1)); }); })});
if (!truthy(v_13372)) {
co_return undefined;
}
Value a2_13373 = ({ const Value t17284 = v_13372; ({ const Value t17285[] = {TX(684)}; invoke(t17284, NM(924), SITE(11073), t17285, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17286 = a2_13373; ({ const Value t17287[] = {add(get(v_13372, NM(533), SITE(11074)), Value(0.5)), get(v_13372, NM(84), SITE(11075))}; invoke(t17286, NM(918), SITE(11076), t17287, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17288 = a2_13373; ({ const Value t17289[] = {TX(657), Value(14.0), made(SHAPE(210), {TX(1082), Value((-1.0))})}; invoke(t17288, NM(922), SITE(11077), t17289, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17290 = a2_13373; ({ const Value t17291[] = {Value(8.0)}; invoke(t17290, NM(360), SITE(11078), t17291, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t17292 = v_13372; ({ const Value t17293[] = {a2_13373}; invoke(t17292, NM(931), SITE(11079), t17293, uint32_t(1)); }); })});
(void)({ const Value t17294 = v_13372; invoke(t17294, NM(932), SITE(11080), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17295 = S37_13371; ({ const Value t17296[] = {Value(1.0)}; invoke(t17295, NM(856), SITE(11081), t17296, uint32_t(1)); }); })});
Value b_13374 = ({ const Value t17297 = S37_13371; ({ const Value t17298[] = {TX(907), TX(687)}; invoke(t17297, NM(920), SITE(11082), t17298, uint32_t(2)); }); });
(void)({ const Value t17299 = S37_13371; ({ const Value t17300[] = {TX(1053), Value((-10.0)), b_13374}; invoke(t17299, NM(902), SITE(11083), t17300, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17301 = b_13374; ({ const Value t17302[] = {add(get(v_13372, NM(359), SITE(11084)), Value(1.4)), get(v_13372, NM(84), SITE(11085)), made(SHAPE(191), {Value(true)})}; invoke(t17301, NM(918), SITE(11086), t17302, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17303 = b_13374; ({ const Value t17304[] = {TX(790), Value(3.0), made(SHAPE(183), {Value((-1.0))})}; invoke(t17303, NM(922), SITE(11087), t17304, uint32_t(3)); }); })});
Value c2_13375 = ({ const Value t17305 = v_13372; ({ const Value t17306[] = {get(a2_13373, NM(56), SITE(11088))}; invoke(t17305, NM(924), SITE(11089), t17306, uint32_t(1)); }); });
(void)({ const Value t17307 = global(NM(50), SITE(11090)); ({ const Value t17308[] = {c2_13375, made(SHAPE(237), {get(a2_13373, NM(130), SITE(11091)), get(a2_13373, NM(131), SITE(11092)), get(a2_13373, NM(132), SITE(11093)), get(a2_13373, NM(133), SITE(11094)), get(a2_13373, NM(135), SITE(11095)), get(a2_13373, NM(143), SITE(11096)), get(a2_13373, NM(144), SITE(11097)), get(a2_13373, NM(151), SITE(11098)), get(a2_13373, NM(138), SITE(11099))})}; invoke(t17307, NM(427), SITE(11100), t17308, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17309 = c2_13375; ({ const Value t17310[] = {add(get(v_13372, NM(533), SITE(11101)), Value(0.5)), get(v_13372, NM(84), SITE(11102))}; invoke(t17309, NM(918), SITE(11103), t17310, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17311 = c2_13375; ({ const Value t17312[] = {TX(926), Value(2.0)}; invoke(t17311, NM(922), SITE(11104), t17312, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17313 = c2_13375; ({ const Value t17314[] = {TX(657), Value(2.0), made(SHAPE(210), {TX(1082), Value((-1.0))})}; invoke(t17313, NM(922), SITE(11105), t17314, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17315 = S37_13371; ({ const Value t17316[] = {({ const Value t17317 = c2_13375; ({ const Value t17318[] = {TX(731), Value(2.0)}; invoke(t17317, NM(922), SITE(11106), t17318, uint32_t(2)); }); }), ({ const Value t17319 = b_13374; ({ const Value t17320[] = {TX(682), Value(3.0)}; invoke(t17319, NM(922), SITE(11107), t17320, uint32_t(2)); }); })}; invoke(t17315, NM(270), SITE(11108), t17316, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17321 = S37_13371; ({ const Value t17322[] = {({ const Value t17323 = v_13372; ({ const Value t17324[] = {c2_13375}; invoke(t17323, NM(931), SITE(11109), t17324, uint32_t(1)); }); }), ({ const Value t17325 = b_13374; invoke(t17325, NM(447), SITE(11110), nullptr, uint32_t(0)); })}; invoke(t17321, NM(270), SITE(11111), t17322, uint32_t(2)); }); })});
(void)({ const Value t17326 = v_13372; invoke(t17326, NM(932), SITE(11112), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17327 = S37_13371; ({ const Value t17328[] = {Value(1.2)}; invoke(t17327, NM(856), SITE(11113), t17328, uint32_t(1)); }); })});
(void)({ const Value t17329 = v_13372; invoke(t17329, NM(933), SITE(11114), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1135(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1135(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33099
Value w1161(const Call& c) { (void)c;   const Value R3_13417 = c.fn->held_()[0];  Value a2_13429 = c[0]; Value i_13430 = c[1]; 
(void)({ const Value t17721 = (truthy(i_13430) ? Value((-num(get(get(R3_13417, NM(221), SITE(11389)), NM(77), SITE(11390))))) : get(get(R3_13417, NM(221), SITE(11391)), NM(77), SITE(11392))); set(a2_13429, NM(114), t17721, SITE(11393)); t17721; });
(void)({ const Value t17723 = ({ const Value t17722 = (truthy(i_13430) ? TX(470) : TX(1140)); set(a2_13429, NM(458), t17722, SITE(11394)); t17722; }); set(a2_13429, NM(113), t17723, SITE(11395)); t17723; });
return undefined;
}
// function 33243
static Sleeper g1176(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_13448 = c.fn->held_()[0]; const Value c2_13452 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t17855 = a2_13448; ({ const Value t17856[] = {Value((num(get(c2_13452, NM(7), SITE(11491))) - 0.6)), get(c2_13452, NM(84), SITE(11492))}; invoke(t17855, NM(918), SITE(11493), t17856, uint32_t(2)); }); })});
(void)({ const bool t17857 = true; set(a2_13448, NM(928), Value(t17857), SITE(11494)); t17857; });
co_return undefined;
}
Value w1176(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1176(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33569
Value w1203(const Call& c) { (void)c;   const Value S37_13514 = c.fn->held_()[0];  Value a2_13520 = c[0]; 
return ({ const Value t18558 = Value(function(w1204, "", 0, {S37_13514, a2_13520}, 0)); call(t18558, undefined, nullptr, uint32_t(0)); });
}
// function 33814
Value w1235(const Call& c) { (void)c;   const Value b_13578 = c.fn->held_()[0]; const Value S37_13572 = c.fn->held_()[1];  Value q2_13582 = c[0]; Value i_13583 = c[1]; 
return ({ const Value t19087 = q2_13582; ({ const Value t19088[] = {({ Value t19089 = add(get(b_13578, NM(7), SITE(12368)), Value(0.7)); add(t19089, Value((num(i_13583) * 0.8))); }), get(S37_13572, NM(108), SITE(12369))}; invoke(t19087, NM(918), SITE(12370), t19088, uint32_t(2)); }); });
}
// function 36982
Value w1481(const Call& c) { (void)c;   const Value last4_14375 = c.fn->held_()[0];  Value q2_14402 = c[0]; 
return Value(((num(q2_14402) * num(last4_14375)) < 0.0));
}
// fly 38676
Value f1493(Value K_14455, Value g_14456) { Globals& G = *now_; 
const Value t23610 = K_14455; needObject(t23610); Value c2_14457 = get(t23610, NM(128), SITE(15351)); Value PX_14458 = get(t23610, NM(296), SITE(15352)); Value PY_14459 = get(t23610, NM(297), SITE(15353)); Value css12_14460 = get(t23610, NM(233), SITE(15354)); Value mixc16_14461 = get(t23610, NM(234), SITE(15355)); Value L3_14462 = get(t23610, NM(171), SITE(15356)); Value f3_14463 = get(t23610, NM(181), SITE(15357)); Value dz_14464 = get(t23610, NM(285), SITE(15358)); Value time_14465 = get(t23610, NM(123), SITE(15359)); Value q2_14466 = get(g_14456, NM(988), SITE(15360)); double m3_14467 = (num(f3_14463) / num(add(get(g_14456, NM(108), SITE(15361)), dz_14464))); double air_14468 = (1.0 - std::exp(({ double t23611 = ((-3.912) * num(get(g_14456, NM(108), SITE(15362)))); (t23611 / num(get(get(K_14455, NM(120), SITE(15363)), NM(184), SITE(15364)))); }))); Value col_14469 = Value(function(w1494, "col", 1, {css12_14460, mixc16_14461, L3_14462, Value(air_14468)}, 2));
if (truthy(get(q2_14466, NM(989), SITE(15365)))) {
{
{ double i_14474 = 0.0;
for (; ({ double t23613 = i_14474; less(Value(t23613), get(g_14456, NM(115), SITE(15366)), 0); }); (i_14474 = (i_14474 + 1.0))) {
{
Value a2_14475 = ({ Value t23614 = get(g_14456, NM(95), SITE(15367)); add(t23614, Value((i_14474 * 2.1))); }); Value x_14476 = ({ const Value t23615[] = {({ Value t23617 = f1495(i_14474, g_14456, q2_14466); add(t23617, Value(({ double t23616 = (std::cos(num(a2_14475)) * num(get(g_14456, NM(90), SITE(15368)))); (t23616 * num(get(g_14456, NM(128), SITE(15369)))); }))); }), get(g_14456, NM(108), SITE(15370))}; call(PX_14458, undefined, t23615, uint32_t(2)); }); Value y_14477 = ({ const Value t23618[] = {({ Value t23622 = get(g_14456, NM(200), SITE(15371)); add(t23622, Value((({ double t23621 = (num(({ const Value t23619[] = {get(g_14456, NM(49), SITE(15372)), Value(i_14474), Value(2.0)}; call(G.hash_226, undefined, t23619, uint32_t(3)); })) - 0.5); (t23621 * num(({ const Value t23620 = get(q2_14466, NM(456), SITE(15373)); truthy(t23620) ? t23620 : Value(0.0); }))); }) * 0.3))); }), get(g_14456, NM(108), SITE(15374))}; call(PY_14459, undefined, t23618, uint32_t(2)); }); Value dir_14478 = (less(get(g_14456, NM(128), SITE(15378)), Value(0.5), 1) ? Value(({ double t23623 = ((((-std::sin(num(a2_14475))) * num(get(g_14456, NM(530), SITE(15375)))) >= 0.0) ? 1.0 : (-1.0)); (t23623 * (less(get(g_14456, NM(114), SITE(15376)), Value(0.0), 1) ? 1.0 : 1.0)); })) : get(g_14456, NM(114), SITE(15377)));
(void)({ const Value t23624 = G.CRAFT_1194; const Value t23625 = element(t23624, get(q2_14466, NM(989), SITE(15379))); ({ const Value t23626[] = {c2_14457, x_14476, y_14477, Value(m3_14467), dir_14478, made(SHAPE(283), {add(time_14465, Value(i_14474)), col_14469, ({ const Value t23627[] = {({ const Value t23628[] = {({ const Value t23629[] = {get(K_14455, NM(48), SITE(15380)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc16_14461, undefined, t23629, uint32_t(3)); }), get(L3_14462, NM(274), SITE(15381)), Value((air_14468 * 0.8))}; call(mixc16_14461, undefined, t23628, uint32_t(3)); }), Value(0.9)}; call(css12_14460, undefined, t23627, uint32_t(2)); }), get(L3_14462, NM(203), SITE(15382)), Value((num(get(g_14456, NM(128), SITE(15383))) * std::fabs(std::cos(num(a2_14475))))), ({ const Value t23630[] = {get(g_14456, NM(49), SITE(15384)), Value(i_14474), Value(3.0)}; call(G.hash_226, undefined, t23630, uint32_t(3)); }), css12_14460})}; call(t23625, t23624, t23626, uint32_t(6)); }); });
}
} }
return undefined;
}
}
(void)({ const Value t23631 = c2_14457; invoke(t23631, NM(159), SITE(15385), nullptr, uint32_t(0)); });
double R3_14471 = ({ double t23632 = (num(get(q2_14466, NM(126), SITE(15386))) * m3_14467); (t23632 * (less(get(g_14456, NM(108), SITE(15387)), Value(250.0), 1) ? 1.25 : 1.1)); });
{ double i_14479 = 0.0;
for (; ({ double t23634 = i_14479; less(Value(t23634), get(g_14456, NM(115), SITE(15388)), 0); }); (i_14479 = (i_14479 + 1.0))) {
{
Value x_14480 = undefined; Value y_14481 = undefined; double bank7_14482 = 0.0; Value way3_14483 = get(g_14456, NM(114), SITE(15389));
Value h1_14484 = ({ const Value t23635[] = {get(g_14456, NM(49), SITE(15390)), Value(i_14479)}; call(G.hash_226, undefined, t23635, uint32_t(2)); }); Value h22_14485 = ({ const Value t23636[] = {get(g_14456, NM(49), SITE(15391)), Value(i_14479), Value(2.0)}; call(G.hash_226, undefined, t23636, uint32_t(3)); }); Value t_14486 = ({ Value t23637 = get(g_14456, NM(122), SITE(15392)); add(t23637, Value((num(h22_14485) * 9.0))); });
if (truthy(({ const Value t23638 = get(q2_14466, NM(821), SITE(15393)); truthy(t23638) ? t23638 : get(q2_14466, NM(48), SITE(15394)); }))) {
{
double e_14489 = double(i32((i_14479 + 1.0)) >> (u32(1.0) & 31)); double s2_14490 = (truthy(double(i32(i_14479) & i32(1.0))) ? 1.0 : (-1.0)); double far7_14491 = (truthy(get(q2_14466, NM(48), SITE(15395))) ? i_14479 : e_14489);
(void)(x_14480 = ({ const Value t23639[] = {Value(({ Value t23642 = get(g_14456, NM(83), SITE(15396)); (num(t23642) - ({ double t23641 = ({ double t23640 = ((num(get(g_14456, NM(114), SITE(15397))) * far7_14491) * 2.1); (t23640 * num(get(q2_14466, NM(126), SITE(15398)))); }); (t23641 * (truthy(get(q2_14466, NM(48), SITE(15399))) ? 1.3 : 1.25)); })); })), get(g_14456, NM(108), SITE(15400))}; call(PX_14458, undefined, t23639, uint32_t(2)); }));
(void)(y_14481 = ({ const Value t23643[] = {({ Value t23647 = get(g_14456, NM(200), SITE(15401)); add(t23647, Value((truthy(get(q2_14466, NM(48), SITE(15403))) ? (0.5 * std::sin(({ double t23644 = (num(time_14465) * 0.9); (t23644 - (i_14479 * 0.5)); }))) : ({ double t23646 = ((((s2_14490 * e_14489) * 0.42) * num(get(q2_14466, NM(126), SITE(15402)))) * 1.6); (t23646 + (0.25 * std::sin(({ double t23645 = (num(time_14465) * 0.8); (t23645 + i_14479); })))); })))); }), get(g_14456, NM(108), SITE(15404))}; call(PY_14459, undefined, t23643, uint32_t(2)); }));
}
} else {
if (truthy(get(q2_14466, NM(991), SITE(15405)))) {
{
Value a2_14492 = ({ Value t23648 = get(g_14456, NM(95), SITE(15406)); add(t23648, Value((num(h1_14484) * 6.0))); });
(void)(x_14480 = ({ const Value t23649[] = {({ Value t23653 = ({ double t23651 = ({ Value t23650 = f1495(i_14479, g_14456, q2_14466); (num(t23650) * (less(get(g_14456, NM(115), SITE(15407)), Value(1.0), 1) ? 1.0 : 0.0)); }); add(Value(t23651), (less(get(g_14456, NM(115), SITE(15409)), Value(1.0), 1) ? Value(0.0) : get(g_14456, NM(83), SITE(15408)))); }); add(t23653, Value(({ double t23652 = (std::cos(num(a2_14492)) * num(get(g_14456, NM(90), SITE(15410)))); (t23652 * num(get(g_14456, NM(128), SITE(15411)))); }))); }), get(g_14456, NM(108), SITE(15412))}; call(PX_14458, undefined, t23649, uint32_t(2)); }));
(void)(y_14481 = ({ const Value t23654[] = {({ Value t23657 = ({ Value t23655 = get(g_14456, NM(200), SITE(15413)); add(t23655, Value((i_14479 * 5.0))); }); add(t23657, Value(({ double t23656 = ((std::sin(num(a2_14492)) * num(get(g_14456, NM(90), SITE(15414)))) * 0.16); (t23656 * num(get(g_14456, NM(128), SITE(15415)))); }))); }), get(g_14456, NM(108), SITE(15416))}; call(PY_14459, undefined, t23654, uint32_t(2)); }));
(void)(bank7_14482 = (((-std::sin(num(a2_14492))) * num(get(g_14456, NM(128), SITE(15417)))) * 0.9));
(void)(way3_14483 = ({ const Value t23658[] = {get(g_14456, NM(114), SITE(15418)), Value(({ const double t23659 = ((-std::sin(num(a2_14492))) * num(get(g_14456, NM(530), SITE(15419)))); truthy(t23659) ? t23659 : 0.01; })), get(g_14456, NM(128), SITE(15420))}; call(G.mix3_223, undefined, t23658, uint32_t(3)); }));
}
} else {
if (truthy(get(q2_14466, NM(186), SITE(15421)))) {
{
double a2_14493 = (num(h1_14484) * 6.28); double r_14494 = ({ double t23660 = (std::sqrt(num(h22_14485)) * num(get(q2_14466, NM(456), SITE(15422)))); (t23660 * (1.0 + (0.3 * std::sin((num(get(g_14456, NM(122), SITE(15423))) * 0.5))))); });
(void)(x_14480 = ({ const Value t23661[] = {({ Value t23662 = get(g_14456, NM(83), SITE(15424)); add(t23662, Value(((std::cos((a2_14493 + (num(get(g_14456, NM(122), SITE(15425))) * 0.15))) * r_14494) * 1.5))); }), get(g_14456, NM(108), SITE(15426))}; call(PX_14458, undefined, t23661, uint32_t(2)); }));
(void)(y_14481 = ({ const Value t23663[] = {({ Value t23667 = ({ Value t23664 = get(g_14456, NM(200), SITE(15427)); add(t23664, Value(((std::sin((a2_14493 + (num(get(g_14456, NM(122), SITE(15428))) * 0.15))) * r_14494) * 0.35))); }); add(t23667, Value(({ Value t23666 = get(q2_14466, NM(152), SITE(15429)); (num(t23666) * std::sin(({ double t23665 = (num(get(g_14456, NM(122), SITE(15430))) * 0.6); (t23665 + ((std::cos((a2_14493 + (num(get(g_14456, NM(122), SITE(15431))) * 0.15))) * r_14494) * 0.05)); }))); }))); }), get(g_14456, NM(108), SITE(15432))}; call(PY_14459, undefined, t23663, uint32_t(2)); }));
}
} else {
{
(void)(x_14480 = ({ const Value t23668[] = {({ Value t23669 = f1495(i_14479, g_14456, q2_14466); add(t23669, Value((3.0 * std::sin((num(t_14486) * 0.7))))); }), get(g_14456, NM(108), SITE(15433))}; call(PX_14458, undefined, t23668, uint32_t(2)); }));
(void)(y_14481 = ({ const Value t23670[] = {({ Value t23676 = ({ Value t23673 = get(g_14456, NM(200), SITE(15434)); add(t23673, Value((({ double t23672 = (num(({ const Value t23671[] = {get(g_14456, NM(49), SITE(15435)), Value(i_14479), Value(3.0)}; call(G.hash_226, undefined, t23671, uint32_t(3)); })) - 0.5); (t23672 * num(get(q2_14466, NM(456), SITE(15436)))); }) * 0.35))); }); add(t23676, Value(({ Value t23675 = get(q2_14466, NM(152), SITE(15437)); (num(t23675) * std::sin(((num(t_14486) * num(({ const Value t23674 = get(q2_14466, NM(363), SITE(15438)); truthy(t23674) ? t23674 : Value(0.5); }))) * 1.7))); }))); }), get(g_14456, NM(108), SITE(15439))}; call(PY_14459, undefined, t23670, uint32_t(2)); }));
(void)(bank7_14482 = (truthy(get(q2_14466, NM(363), SITE(15441))) ? (0.5 * std::cos(((num(t_14486) * num(get(q2_14466, NM(363), SITE(15440)))) * 1.7))) : 0.0));
}
}
}
}
Value beats2_14487 = (less(get(q2_14466, NM(992), SITE(15445)), Value(1.0), 3) ? Value(0.0) : (less(get(q2_14466, NM(992), SITE(15444)), Value(0.0), 2) ? Value(1.0) : ({ const Value t23677[] = {Value(std::sin(({ double t23678 = (num(t_14486) * 0.8); (t23678 + (num(h1_14484) * 6.0)); }))), Value(((num(get(q2_14466, NM(992), SITE(15442))) * 2.0) - 1.18)), Value(((num(get(q2_14466, NM(992), SITE(15443))) * 2.0) - 0.82))}; call(G.ease_225, undefined, t23677, uint32_t(3)); }))); bool glide_14488 = less(beats2_14487, Value(0.5), 0);
if ((R3_14471 < 1.6)) {
{
(void)({ const Value t23679 = c2_14457; ({ const Value t23680[] = {Value((num(x_14480) - R3_14471)), Value(({ Value t23681 = y_14481; (num(t23681) - (glide_14488 ? 0.0 : ((std::sin((num(t_14486) * num(get(q2_14466, NM(820), SITE(15446))))) * R3_14471) * 0.5))); }))}; invoke(t23679, NM(166), SITE(15447), t23680, uint32_t(2)); }); });
(void)({ const Value t23682 = c2_14457; ({ const Value t23683[] = {x_14480, y_14481}; invoke(t23682, NM(165), SITE(15448), t23683, uint32_t(2)); }); });
(void)({ const Value t23684 = c2_14457; ({ const Value t23685[] = {add(x_14480, Value(R3_14471)), Value(({ Value t23686 = y_14481; (num(t23686) - (glide_14488 ? 0.0 : ((std::sin((num(t_14486) * num(get(q2_14466, NM(820), SITE(15449))))) * R3_14471) * 0.5))); }))}; invoke(t23684, NM(165), SITE(15450), t23685, uint32_t(2)); }); });
}
} else {
(void)({ Value t23688 = x_14480; Value t23689 = y_14481; double t23690 = (num(t_14486) * num(({ const Value t23687 = get(q2_14466, NM(820), SITE(15451)); truthy(t23687) ? t23687 : Value(16.0); }))); double t23691 = bank7_14482; Value t23692 = get(q2_14466, NM(581), SITE(15452)); Value t23693 = way3_14483; f741(c2_14457, t23688, t23689, Value(R3_14471), Value(t23690), beats2_14487, Value(t23691), t23692, t23693, get(q2_14466, NM(993), SITE(15453))); });
}
}
} }
(void)({ const Value t23695 = ({ const Value t23694 = f1494(get(q2_14466, NM(173), SITE(15454)), css12_14460, mixc16_14461, L3_14462, air_14468); set(c2_14457, NM(25), t23694, SITE(15455)); t23694; }); set(c2_14457, NM(158), t23695, SITE(15456)); t23695; });
if ((R3_14471 > 3.0)) {
(void)({ const Value t23696 = c2_14457; invoke(t23696, NM(161), SITE(15457), nullptr, uint32_t(0)); });
}
(void)({ const Value t23699 = ((R3_14471 > 3.0) ? ({ const Value t23697[] = {Value((R3_14471 * 0.09)), Value(0.7), Value(1.2)}; call(G.clamp4_222, undefined, t23697, uint32_t(3)); }) : ({ const Value t23698[] = {Value((R3_14471 * 0.2)), Value(0.8), Value(1.7)}; call(G.clamp4_222, undefined, t23698, uint32_t(3)); })); set(c2_14457, NM(162), t23699, SITE(15458)); t23699; });
(void)({ const Value t23701 = ({ const Value t23700 = TX(82); set(c2_14457, NM(156), t23700, SITE(15459)); t23700; }); set(c2_14457, NM(157), t23701, SITE(15460)); t23701; });
(void)({ const Value t23702 = c2_14457; invoke(t23702, NM(163), SITE(15461), nullptr, uint32_t(0)); });
(void)({ const Value t23703 = TX(666); set(c2_14457, NM(157), t23703, SITE(15462)); t23703; });
(void)({ const Value t23704 = TX(1342); set(c2_14457, NM(156), t23704, SITE(15463)); t23704; });
return undefined;
}
// function 40116
Value w1522(const Call& c) { (void)c;     Value a2_14663 = c[0]; Value b_14664 = c[1]; 
return Value(({ Value t24273 = element(element(get(a2_14663, NM(171), SITE(16021)), 0.0), 0.0); (num(t24273) - num(element(element(get(b_14664, NM(171), SITE(16022)), 0.0), 0.0))); }));
}
// pic2 41150
Value f1547(Value q2_14958, double W8_14837, double H6_14838) { 
Value c2_14959 = ({ const Value t24701 = global(NM(5), SITE(16202)); ({ const Value t24702[] = {TX(18)}; invoke(t24701, NM(39), SITE(16203), t24702, uint32_t(1)); }); });
(void)({ const double t24703 = W8_14837; set(c2_14959, NM(27), Value(t24703), SITE(16204)); t24703; });
(void)({ const double t24704 = H6_14838; set(c2_14959, NM(40), Value(t24704), SITE(16205)); t24704; });
(void)({ const Value t24707 = ({ const Value t24705 = c2_14959; ({ const Value t24706[] = {TX(19)}; invoke(t24705, NM(41), SITE(16206), t24706, uint32_t(1)); }); }); ({ const Value t24708[] = {q2_14958, Value(0.0), Value(0.0)}; invoke(t24707, NM(630), SITE(16207), t24708, uint32_t(3)); }); });
return c2_14959;
}
// put6 44830
Value f1636(Value q2_15635, Value f3_15636, Value w_15637, Value al_15638, Value base10_15591, Value ctx_15563, Value P14_15580, Value grey_15602, Value edge5_15596, Value ink_15582, double u_15589) { Globals& G = *now_; 
if (!truthy(q2_15635)) {
return undefined;
}
if (truthy(f3_15636)) {
{
(void)({ const Value t26164 = base10_15591; set(ctx_15563, NM(45), t26164, SITE(17253)); t26164; });
(void)({ const Value t26165 = f3_15636; set(ctx_15563, NM(25), t26165, SITE(17254)); t26165; });
(void)({ const Value t26166 = ctx_15563; ({ const Value t26167[] = {q2_15635}; invoke(t26166, NM(161), SITE(17255), t26167, uint32_t(1)); }); });
}
}
if (truthy(w_15637)) {
{
(void)f1635(w_15637, al_15638, u_15589, ctx_15563, base10_15591);
(void)({ const Value t26168 = (truthy(P14_15580) ? (((equal(q2_15635, G.hat_1304) || equal(q2_15635, G.visor_1305)) || equal(q2_15635, G.peak2_1306)) ? grey_15602 : edge5_15596) : ink_15582); set(ctx_15563, NM(158), t26168, SITE(17256)); t26168; });
(void)({ const Value t26169 = ctx_15563; ({ const Value t26170[] = {q2_15635}; invoke(t26169, NM(163), SITE(17257), t26170, uint32_t(1)); }); });
}
}
return undefined;
}
// billow 46801
static Sleeper g1703(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value w_16051 = c[0]; Value h4_16052 = c[1]; Value seed2_16053 = c[2]; Value ph_16054 = c[3]; Value roots_16055 = c[4]; Value t27606 = c[5]; if (t27606.undef()) t27606 = Value(object()); const Value t27607 = t27606; needObject(t27607); Value t27608 = get(t27607, NM(942), SITE(18273)); if (t27608.undef()) t27608 = Value(3.0); Value gen_16056 = t27608; Value t27609 = get(t27607, NM(1132), SITE(18274)); if (t27609.undef()) t27609 = Value(7.0); Value kids2_16057 = t27609; Value t27610 = get(t27607, NM(1133), SITE(18275)); if (t27610.undef()) t27610 = Value(0.01); Value small11_16058 = t27610; Value t27611 = get(t27607, NM(1134), SITE(18276)); if (t27611.undef()) t27611 = Value(1.0); Value warp_16059 = t27611; Value t27612 = get(t27607, NM(188), SITE(18277)); if (t27612.undef()) t27612 = Value(0.06); Value foot8_16060 = t27612; Value t27613 = get(t27607, NM(760), SITE(18278)); if (t27613.undef()) t27613 = null; Value calm2_16061 = t27613; Value t27614 = get(t27607, NM(857), SITE(18279)); if (t27614.undef()) t27614 = Value(1.0); Value soft9_16062 = t27614; 
double n3_16063 = (num(w_16051) * num(h4_16052)); double W8_16064 = (num(w_16051) / num(h4_16052)); Value S37_16065 = ({ const Value t27616 = ({ const Value t27615[] = {Value(n3_16063)}; construct(global(NM(510), SITE(18280)), t27615, uint32_t(1)); }); ({ const Value t27617[] = {Value((-1.0))}; invoke(t27616, NM(161), SITE(18281), t27617, uint32_t(1)); }); }); Value Z6_16066 = ({ const Value t27618[] = {Value(n3_16063)}; construct(global(NM(510), SITE(18282)), t27618, uint32_t(1)); }); Value wx_16067 = ({ const Value t27619[] = {Value(n3_16063)}; construct(global(NM(510), SITE(18283)), t27619, uint32_t(1)); }); Value wy_16068 = ({ const Value t27620[] = {Value(n3_16063)}; construct(global(NM(510), SITE(18284)), t27620, uint32_t(1)); }); Value ox_16069 = ({ const Value t27621[] = {seed2_16053, Value(1.0)}; call(G.hash_226, undefined, t27621, uint32_t(2)); }); Value oy_16070 = ({ Value t27623 = ({ const Value t27622[] = {seed2_16053, Value(2.0)}; call(G.hash_226, undefined, t27622, uint32_t(2)); }); add(t27623, Value((num(ph_16054) * 0.01))); }); Value r_16071 = ({ const Value t27624[] = {seed2_16053, Value(31.0)}; call(G.dice3_1384, undefined, t27624, uint32_t(2)); });
{ double j_16080 = 0.0;
for (; less(Value(j_16080), h4_16052, 0); (j_16080 = (j_16080 + 1.0))) {
{
double y_16081 = (1.0 - ((j_16080 + 0.5) / num(h4_16052)));
{ double i_16082 = 0.0;
for (; less(Value(i_16082), w_16051, 0); (i_16082 = (i_16082 + 1.0))) {
{
double x_16083 = ((i_16082 + 0.5) / num(h4_16052)); Value a2_16084 = ({ const Value t27627[] = {add(Value((x_16083 * 0.8)), ox_16069), add(Value((y_16081 * 0.8)), oy_16070)}; call(G.fb_1378, undefined, t27627, uint32_t(2)); }); Value b_16085 = ({ const Value t27628[] = {add(add(Value((x_16083 * 0.8)), oy_16070), Value(0.37)), add(Value((y_16081 * 0.8)), ox_16069)}; call(G.fb_1378, undefined, t27628, uint32_t(2)); }); Value c2_16086 = ({ const Value t27629[] = {add(Value((x_16083 * 2.6)), oy_16070), add(Value((y_16081 * 2.6)), ox_16069)}; call(G.fb_1378, undefined, t27629, uint32_t(2)); });
(void)({ double t27633 = ({ double t27631 = (j_16080 * num(w_16051)); (t27631 + i_16082); }); ({ const double t27632 = (x_16083 + (num(warp_16059) * ({ double t27630 = (0.05 * num(a2_16084)); (t27630 + (0.012 * num(c2_16086))); }))); put(wx_16067, Value(t27633), Value(t27632)); t27632; }); });
(void)({ double t27637 = ({ double t27635 = (j_16080 * num(w_16051)); (t27635 + i_16082); }); ({ const double t27636 = (y_16081 + (num(warp_16059) * ({ double t27634 = (0.04 * num(b_16085)); (t27634 - (0.01 * num(c2_16086))); }))); put(wy_16068, Value(t27637), Value(t27636)); t27636; }); });
}
} }
(void)(co_await Rest{Value((num(w_16051) * 0.3))});
}
} }
Value level2_16072 = roots_16055; Value all6_16073 = ({ const Value t27638 = roots_16055; invoke(t27638, NM(211), SITE(18285), nullptr, uint32_t(0)); });
{ double g_16087 = 1.0;
for (; less(Value(g_16087), gen_16056, 0); (g_16087 = (g_16087 + 1.0))) {
{
Value next3_16088 = Value(array());
for (Walk t27640(level2_16072); t27640.next();) { const Value t27641 = listOf(t27640.now()); Value x_16089 = element(t27641, 0.0); Value y_16090 = element(t27641, 1.0); Value z_16091 = element(t27641, 2.0); Value R3_16092 = element(t27641, 3.0);
{
Value c2_16093 = (truthy(calm2_16061) ? ({ const Value t27642[] = {x_16089, y_16090}; call(calm2_16061, undefined, t27642, uint32_t(2)); }) : Value(0.0)); double m3_16094 = Jround((num(kids2_16057) * ((g_16087 == 1.0) ? 1.0 : 0.8)));
{ double k_16095 = 0.0;
for (; (k_16095 < m3_16094); (k_16095 = (k_16095 + 1.0))) {
{
Value a2_16096 = ({ Value t27647 = ({ const Value t27644[] = {Value(0.0), Value(G.TAU23_1368)}; call(r_16071, undefined, t27644, uint32_t(2)); }); add(t27647, Value(({ double t27646 = (num(ph_16054) * 0.03); (t27646 * num(({ const Value t27645[] = {Value((-1.0)), Value(1.0)}; call(r_16071, undefined, t27645, uint32_t(2)); }))); }))); }); double q2_16097 = std::sqrt(num(({ const Value t27648[] = {Value(0.05), Value(1.0)}; call(r_16071, undefined, t27648, uint32_t(2)); }))); double up6_16098 = std::sin(num(a2_16096)); double size2_16099 = (num(R3_16092) * num(({ const Value t27649[] = {Value(0.3), Value(0.6)}; call(r_16071, undefined, t27649, uint32_t(2)); }))); double far7_16100 = (0.8 + (0.1 * num(({ const Value t27650[] = {Value((-1.0)), Value(1.0)}; call(r_16071, undefined, t27650, uint32_t(2)); })))); Value keep4_16101 = call(r_16071, undefined, nullptr, uint32_t(0));
if (((((up6_16098 < (-0.2)) && less(keep4_16101, Value(0.6), 0)) || less(keep4_16101, Value((num(c2_16093) * 0.8)), 0)) || less(Value(size2_16099), small11_16058, 0))) {
continue;
}
Value Y_16102 = add(y_16090, Value((((num(R3_16092) * far7_16100) * q2_16097) * up6_16098)));
if (less(Y_16102, Value((num(foot8_16060) - (size2_16099 * 0.4))), 0)) {
continue;
}
(void)({ const Value t27651 = next3_16088; ({ const Value t27652[] = {listed({add(x_16089, Value((((num(R3_16092) * far7_16100) * q2_16097) * std::cos(num(a2_16096))))), Y_16102, add(z_16091, Value(((num(R3_16092) * far7_16100) * std::sqrt((1.0 - ((q2_16097 * q2_16097) * 0.96)))))), Value(size2_16099)})}; invoke(t27651, NM(2), SITE(18286), t27652, uint32_t(1)); }); });
}
} }
}
}
for (Walk t27653(next3_16088); t27653.next();) { Value q2_16103 = t27653.now();
(void)({ const Value t27654 = all6_16073; ({ const Value t27655[] = {q2_16103}; invoke(t27654, NM(2), SITE(18287), t27655, uint32_t(1)); }); });
}
(void)(level2_16072 = next3_16088);
}
} }
double done2_16074 = 0.0;
for (Walk t27656(all6_16073); t27656.next();) { const Value t27657 = listOf(t27656.now()); Value cx_16104 = element(t27657, 0.0); Value cy_16105 = element(t27657, 1.0); Value cz_16106 = element(t27657, 2.0); Value R3_16107 = element(t27657, 3.0);
{
Value m3_16108 = add(add(R3_16107, Value((0.05 * num(warp_16059)))), Value(0.02)); double i0_16109 = Jmax(0.0, std::floor(((num(cx_16104) - num(m3_16108)) * num(h4_16052)))); double i1_16110 = ({ double t27658 = (num(w_16051) - 1.0); Jmin(t27658, std::ceil((num(add(cx_16104, m3_16108)) * num(h4_16052)))); }); double j0_16111 = Jmax(0.0, std::floor((((1.0 - num(cy_16105)) - num(m3_16108)) * num(h4_16052)))); double j1_16112 = ({ double t27659 = (num(h4_16052) - 1.0); Jmin(t27659, std::ceil((num(add(Value((1.0 - num(cy_16105))), m3_16108)) * num(h4_16052)))); }); double R22_16113 = (num(R3_16107) * num(R3_16107)); double lim9_16114 = Jpow(num(add(R3_16107, Value(0.03))), 2.0); double kz_16115 = (num(R3_16107) * 0.24); double ks_16116 = (0.006 + (num(R3_16107) * 0.05));
{ double j_16117 = j0_16111;
for (; (j_16117 <= j1_16112); (j_16117 = (j_16117 + 1.0))) {
{
{ double o_16118 = ((j_16117 * num(w_16051)) + i0_16109); double e_16119 = ((j_16117 * num(w_16051)) + i1_16110);
for (; (o_16118 <= e_16119); (o_16118 = (o_16118 + 1.0))) {
{
double dx_16120 = (num(element(wx_16067, o_16118)) - num(cx_16104)); double dy_16121 = (num(element(wy_16068, o_16118)) - num(cy_16105)); double d2_16122 = ((dx_16120 * dx_16120) + (dy_16121 * dy_16121));
if ((d2_16122 > lim9_16114)) {
continue;
}
double s2_16123 = (num(R3_16107) - std::sqrt(d2_16122));
(void)({ double t27664 = o_16118; ({ const Value t27663 = (less(element(S37_16065, o_16118), Value((s2_16123 - ks_16116)), 0) ? Value(s2_16123) : (less(element(S37_16065, o_16118), Value((s2_16123 + ks_16116)), 1) ? element(S37_16065, o_16118) : ({ const Value t27662[] = {Value(s2_16123), element(S37_16065, o_16118), Value(ks_16116)}; call(G.join_1385, undefined, t27662, uint32_t(3)); }))); put(S37_16065, Value(t27664), t27663); t27663; }); });
if ((d2_16122 < R22_16113)) {
{
Value z_16124 = add(cz_16106, Value(std::sqrt((R22_16113 - d2_16122))));
(void)({ double t27669 = o_16118; ({ const Value t27668 = (({ Value t27667 = element(Z6_16066, o_16118); less(t27667, Value((num(z_16124) - kz_16115)), 0); }) ? z_16124 : (({ Value t27666 = element(Z6_16066, o_16118); less(t27666, add(z_16124, Value(kz_16115)), 1); }) ? element(Z6_16066, o_16118) : ({ const Value t27665[] = {z_16124, element(Z6_16066, o_16118), Value(kz_16115)}; call(G.join_1385, undefined, t27665, uint32_t(3)); }))); put(Z6_16066, Value(t27669), t27668); t27668; }); });
}
}
}
} }
if (((done2_16074 = (done2_16074 + ((i1_16110 - i0_16109) * 0.04))) > 160.0)) {
{
(void)(co_await Rest{Value(done2_16074)});
(void)(done2_16074 = 0.0);
}
}
}
} }
}
}
Value C5_16075 = ({ const Value t27670[] = {Value(n3_16063)}; construct(global(NM(510), SITE(18288)), t27670, uint32_t(1)); }); Value box10_16076 = Value(function(w1704, "box10", 1, {Value(n3_16063), h4_16052, w_16051, S37_16065, Z6_16066}, 0));
Value B0_16077 = (co_await Each{({ const Value t27671[] = {Value(Jmax(3.0, Jround((num(h4_16052) * 0.075))))}; call(box10_16076, undefined, t27671, uint32_t(1)); })}); Value B1_16078 = (co_await Each{({ const Value t27672[] = {Value(Jmax(2.0, Jround((num(h4_16052) * 0.026))))}; call(box10_16076, undefined, t27672, uint32_t(1)); })}); Value B25_16079 = (co_await Each{({ const Value t27673[] = {Value(Jmax(1.0, Jround((num(h4_16052) * 0.009))))}; call(box10_16076, undefined, t27673, uint32_t(1)); })});
{ double o_16143 = 0.0;
for (; (o_16143 < n3_16063); (o_16143 = (o_16143 + 1.0))) {
{
if (!truthy(element(B1_16078, o_16143))) {
(void)({ double t27676 = o_16143; ({ const Value t27675 = element(B0_16077, o_16143); put(B1_16078, Value(t27676), t27675); t27675; }); });
}
if (!truthy(element(B25_16079, o_16143))) {
(void)({ double t27678 = o_16143; ({ const Value t27677 = element(B1_16078, o_16143); put(B25_16079, Value(t27678), t27677); t27677; }); });
}
Value z_16144 = (less(element(S37_16065, o_16143), Value(0.0), 1) ? element(Z6_16066, o_16143) : element(B25_16079, o_16143));
(void)({ double t27684 = o_16143; ({ const Value t27683 = ({ const Value t27679[] = {Value(({ double t27682 = (1.25 * ({ Value t27680 = element(B0_16077, o_16143); (num(t27680) - num(element(B1_16078, o_16143))); })); (t27682 + (1.5 * ({ Value t27681 = element(B1_16078, o_16143); (num(t27681) - num(element(B25_16079, o_16143))); }))); })), Value((-0.1)), Value(0.2)}; call(G.clamp4_222, undefined, t27679, uint32_t(3)); }); put(C5_16075, Value(t27684), t27683); t27683; }); });
(void)({ double t27693 = o_16143; ({ const Value t27692 = ({ Value t27691 = ({ Value t27689 = ({ Value t27686 = element(B0_16077, o_16143); add(t27686, Value((0.8 * ({ Value t27685 = element(B1_16078, o_16143); (num(t27685) - num(element(B0_16077, o_16143))); })))); }); add(t27689, Value(({ double t27688 = (num(soft9_16062) * 0.42); (t27688 * ({ Value t27687 = element(B25_16079, o_16143); (num(t27687) - num(element(B1_16078, o_16143))); })); }))); }); add(t27691, Value(({ double t27690 = (num(soft9_16062) * 0.05); (t27690 * (num(z_16144) - num(element(B25_16079, o_16143)))); }))); }); put(Z6_16066, Value(t27693), t27692); t27692; }); });
}
} }
(void)(co_await Rest{Value((num(w_16051) * 4.0))});
co_return made(SHAPE(311), {S37_16065, Z6_16066, C5_16075});
}
Value w1703(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1703(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 48276
Value w1729(const Call& c) { (void)c;   const Value a2_16630 = c.fn->held_()[0];  Value q2_16669 = c[0]; 
return Value((equal(get(q2_16669, NM(56), SITE(18763)), TX(1592)) && less(get(a2_16630, NM(1175), SITE(18764)), Value(0.015), 1)));
}
// lay3 52542
Value f1817(Value run10_17344, Value c2_17132) { 
if (less(lengthOf(run10_17344, SITE(19465)), Value(2.0), 0)) {
return undefined;
}
(void)({ const Value t30036 = run10_17344; ({ const Value t30037[] = {Value(function(w1818, "", 2, {c2_17132}, 2))}; invoke(t30036, NM(21), SITE(19466), t30037, uint32_t(1)); }); });
{ Value i_17349 = lengthOf(run10_17344, SITE(19467));
for (; truthy(({ const double t30039 = num(i_17349); i_17349 = Value((t30039 - 1.0)); t30039; })); ) {
(void)({ const Value t30040 = c2_17132; ({ const Value t30041[] = {element(element(run10_17344, i_17349), 0.0), ({ Value t30042 = element(element(run10_17344, i_17349), 1.0); add(t30042, Value((0.25 * num(element(element(run10_17344, i_17349), 2.0))))); })}; invoke(t30040, NM(165), SITE(19468), t30041, uint32_t(2)); }); });
} }
(void)({ const Value t30043 = c2_17132; invoke(t30043, NM(164), SITE(19469), nullptr, uint32_t(0)); });
return undefined;
}
// function 52957
Value w1841(const Call& c) { (void)c;     Value q2_17549 = c[0]; 
return Value(!equal(get(get(q2_17549, NM(135), SITE(19790)), NM(56), SITE(19791)), TX(28)));
}
// function 52960
Value w1843(const Call& c) { Globals& G = *now_; (void)c;   const Value near13_17539 = c.fn->held_()[0]; const Value world_17525 = c.fn->held_()[1];  Value X_17555 = c[0]; 
return Value(({ Value t30419 = f1838(X_17555, world_17525); (num(t30419) - G.OURS_230); }));
}
// e0 53090
double f1861(Value X_17685, Value world_17661, Value noise3_17670, Value sd_17674, Value calm2_17680) { Globals& G = *now_; 
return ({ double t30602 = ({ double t30600 = (num(({ const Value t30596[] = {({ const Value t30597 = world_17661; ({ const Value t30598[] = {X_17685}; invoke(t30597, NM(116), SITE(19906), t30598, uint32_t(1)); }); })}; call(G.nearOf_239, undefined, t30596, uint32_t(1)); })) - 0.25); (t30600 - (0.55 * num(({ const Value t30599[] = {sd_17674, Value(1741.0), Value((num(X_17685) / 7.0))}; call(noise3_17670, undefined, t30599, uint32_t(3)); })))); }); (t30602 - ((0.3 * num(({ const Value t30601[] = {sd_17674, Value(1742.0), Value((num(X_17685) / 1.9))}; call(noise3_17670, undefined, t30601, uint32_t(3)); }))) * num(calm2_17680))); });
}
Value w1861(const Call& c) { (void)c; const Value world_17661 = c.fn->held_()[0]; const Value noise3_17670 = c.fn->held_()[1]; const Value sd_17674 = c.fn->held_()[2]; const Value calm2_17680 = c.fn->held_()[3]; return Value(f1861(c[0], world_17661, noise3_17670, sd_17674, calm2_17680)); }
// function 53224
Value w1884(const Call& c) { Globals& G = *now_; (void)c;   const Value Q2_17733 = c.fn->held_()[0];  Value i_17825 = c[0]; 
return Value((({ Value t30799 = ({ const Value t30798[] = {element(Q2_17733, i_17825)}; call(G.farOf_240, undefined, t30798, uint32_t(1)); }); (num(t30799) - num(get(element(Q2_17733, i_17825), NM(337), SITE(20027)))); }) - 0.35));
}
// function 53925
Value w1956(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_18079 = c.fn->held_()[0];  Value r_18325 = c[0]; 
return Value(({ Value t31733 = ({ const Value t31728 = L3_18079; ({ const Value t31729[] = {r_18325, Value((-1.2)), Value((-4.0)), Value(0.8)}; invoke(t31728, NM(101), SITE(20374), t31729, uint32_t(4)); }); }); (num(t31733) * (1.0 - ({ double t31732 = (0.75 * num(({ const Value t31730[] = {get(L3_18079, NM(102), SITE(20375)), Value((0.5 + (num(r_18325) * 0.3))), Value((0.6 + (num(r_18325) * 0.3)))}; call(G.ease_225, undefined, t31730, uint32_t(3)); }))); (t31732 * (1.0 - num(({ const Value t31731[] = {get(L3_18079, NM(102), SITE(20376)), Value(4.9), Value(5.0)}; call(G.ease_225, undefined, t31731, uint32_t(3)); })))); }))); }));
}
// w 53966
Value f1958(double x_18336, double n3_18337) { 
double i_18338 = Jmin((n3_18337 - 2.0), std::floor(x_18336)); double t_18339 = (x_18336 - i_18338); double u_18340 = (1.0 - t_18339);
return listed({Value(i_18338), Value(((((-0.5) * t_18339) * u_18340) * u_18340)), Value((1.0 + ((t_18339 * t_18339) * ((1.5 * t_18339) - 2.5)))), Value((1.0 + ((u_18340 * u_18340) * ((1.5 * u_18340) - 2.5)))), Value(((((-0.5) * u_18340) * t_18339) * t_18339))});
}
// tailGlow 54316
Value f1967(Value K_18525, double x_18526, double y_18527, double m3_18528, Value a2_18529, Value wet7_18530) { if (missing(wet7_18530)) wet7_18530 = Value(0.0); 
const Value t32013 = K_18525; needObject(t32013); Value c2_18531 = get(t32013, NM(128), SITE(20573)); Value css12_18532 = get(t32013, NM(233), SITE(20574)); Value RED19_18533 = get(t32013, NM(1332), SITE(20575)); Value glare_18534 = get(t32013, NM(1331), SITE(20576)); double A3_18535 = (num(a2_18529) * (0.1 + (0.34 * num(glare_18534)))); double R3_18536 = ((2.6 + (2.2 * num(wet7_18530))) * m3_18528);
(void)({ const Value t32014 = c2_18531; invoke(t32014, NM(31), SITE(20577), nullptr, uint32_t(0)); });
(void)({ const Value t32015 = c2_18531; ({ const Value t32016[] = {Value((x_18526 - (0.35 * R3_18536))), Value((y_18527 + (0.05 * m3_18528)))}; invoke(t32015, NM(180), SITE(20578), t32016, uint32_t(2)); }); });
(void)({ const Value t32017 = c2_18531; ({ const Value t32018[] = {Value(1.0), Value(0.2)}; invoke(t32017, NM(155), SITE(20579), t32018, uint32_t(2)); }); });
Value g_18537 = ({ const Value t32019 = c2_18531; ({ const Value t32020[] = {Value((0.3 * R3_18536)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(R3_18536)}; invoke(t32019, NM(42), SITE(20580), t32020, uint32_t(6)); }); });
(void)({ const Value t32021 = g_18537; ({ const Value t32022[] = {Value(0.0), ({ const Value t32023[] = {RED19_18533, Value(A3_18535)}; call(css12_18532, undefined, t32023, uint32_t(2)); })}; invoke(t32021, NM(43), SITE(20581), t32022, uint32_t(2)); }); });
(void)({ const Value t32024 = g_18537; ({ const Value t32025[] = {Value(0.4), ({ const Value t32026[] = {RED19_18533, Value((A3_18535 * 0.38))}; call(css12_18532, undefined, t32026, uint32_t(2)); })}; invoke(t32024, NM(43), SITE(20582), t32025, uint32_t(2)); }); });
(void)({ const Value t32027 = g_18537; ({ const Value t32028[] = {Value(1.0), ({ const Value t32029[] = {RED19_18533, Value(0.0)}; call(css12_18532, undefined, t32029, uint32_t(2)); })}; invoke(t32027, NM(43), SITE(20583), t32028, uint32_t(2)); }); });
(void)({ const Value t32030 = g_18537; set(c2_18531, NM(25), t32030, SITE(20584)); t32030; });
(void)({ const Value t32031 = c2_18531; invoke(t32031, NM(159), SITE(20585), nullptr, uint32_t(0)); });
(void)({ const Value t32032 = c2_18531; ({ const Value t32033[] = {Value(0.0), Value(0.0), Value(R3_18536), Value(0.0), Value(7.0)}; invoke(t32032, NM(175), SITE(20586), t32033, uint32_t(5)); }); });
(void)({ const Value t32034 = c2_18531; invoke(t32034, NM(161), SITE(20587), nullptr, uint32_t(0)); });
(void)({ const Value t32035 = c2_18531; invoke(t32035, NM(38), SITE(20588), nullptr, uint32_t(0)); });
(void)({ Value t32036 = made(SHAPE(345), {c2_18531, css12_18532, Value((0.16 + (0.84 * num(get(K_18525, NM(1000), SITE(20589))))))}); double t32037 = ((1.2 + (1.6 * num(get(K_18525, NM(1000), SITE(20590))))) * m3_18528); f1964(t32036, Value(x_18526), (y_18527 - (0.7 * m3_18528)), t32037, RED19_18533, (num(a2_18529) * (0.35 + (0.6 * num(glare_18534))))); });
return undefined;
}
// function 57801
Value w2123(const Call& c) { (void)c;     Value q2_20028 = c[0]; 
return Value(less(element(q2_20028, 1.0), Value(1.0), 1));
}
// far_ 58483
Value f2182(Value q2_20434, Box* L3_18630, Value z_20413, Box* airy2_18670, Value st4_18576, Box* here3_18601) { Globals& G = *now_; 
return ({ const Value t37871[] = {({ const Value t37872[] = {q2_20434, get(L3_18630->v, NM(231), SITE(24242)), Value((0.3 * num(get(L3_18630->v, NM(206), SITE(24243)))))}; call(G.mixc2_1629, undefined, t37872, uint32_t(3)); }), get(L3_18630->v, NM(274), SITE(24244)), Value((less(z_20413, Value(52.0), 1) ? f2234(z_20413, st4_18576, here3_18601) : 0.0))}; call(G.mixc2_1629, undefined, t37871, uint32_t(3)); });
}
// seaRaw 55080
bool f2253(Value X_20791, Value world_18575, Box* RG_18587) { 
const Value t38611 = listOf(({ const Value t38609 = world_18575; ({ const Value t38610[] = {X_20791}; invoke(t38609, NM(400), SITE(24617), t38610, uint32_t(1)); }); })); Value a2_20792 = element(t38611, 0.0); Value b_20793 = element(t38611, 1.0); Value t_20794 = element(t38611, 2.0);
return !!truthy(({ const Value t38614 = ({ const Value t38612 = get(element(RG_18587->v, a2_20792), NM(459), SITE(24618)); !truthy(t38612) ? t38612 : Value(less(t_20794, Value(0.985), 0)); }); truthy(t38614) ? t38614 : ({ const Value t38613 = get(element(RG_18587->v, b_20793), NM(459), SITE(24619)); !truthy(t38613) ? t38613 : Value(less(t_20794, Value(0.015), 1)); }); }));
}
// lay4 58985
Value f2329(Value q2_21202, Value dir_21166, double up6_21184, double lean5_21185, Value x_21173, double y_21174) { 
(void)({ const Value t39073 = q2_21202; ({ const Value t39074[] = {dir_21166, Value(up6_21184), Value(lean5_21185), Value(1.0), x_21173, Value(y_21174)}; invoke(t39073, NM(1499), SITE(24946), t39074, uint32_t(6)); }); });
(void)({ const bool t39075 = true; set(q2_21202, NM(1155), Value(t39075), SITE(24947)); t39075; });
return undefined;
}
// function 59125
Value w2346(const Call& c) { (void)c;   const Value q2_21306 = c.fn->held_()[0]; const double per_21259 = num(c.fn->held_()[1]);  Value o_21307 = c[0]; 
return ({ const Value t39339 = ({ const Value t39337 = ({ const bool t39335 = !equal(o_21307, q2_21306); !t39335 ? Value(t39335) : get(o_21307, NM(1503), SITE(25181)); }); !truthy(t39337) ? t39337 : Value((std::fabs(({ Value t39336 = get(o_21307, NM(77), SITE(25182)); (num(t39336) - num(get(q2_21306, NM(77), SITE(25183)))); })) < (13.5 * per_21259))); }); !truthy(t39339) ? t39339 : Value(({ Value t39338 = get(o_21307, NM(126), SITE(25184)); less(t39338, get(q2_21306, NM(126), SITE(25185)), 1); })); });
}
// on 62039
Value f2395(Value K_21538, Value o_21539, Value z_21540, Value H6_21541, double n3_21542, Value draw4_21543) { 
const Value t39799 = K_21538; needObject(t39799); Value c2_21544 = get(t39799, NM(128), SITE(25493)); Value L3_21545 = get(t39799, NM(171), SITE(25494)); Value l_21546 = ({ Value t39801 = get(o_21539, NM(135), SITE(25495)); Value t39802 = ({ const Value t39800 = get(o_21539, NM(555), SITE(25496)); truthy(t39800) ? t39800 : TX(2); }); Value t39803 = get(o_21539, NM(77), SITE(25497)); f472(t39801, t39802, t39803, get(o_21539, NM(114), SITE(25498)), H6_21541); }); Value p_21547 = element(l_21546, n3_21542);
if (!truthy(p_21547)) {
return undefined;
}
double m3_21548 = ({ Value t39804 = get(K_21538, NM(181), SITE(25499)); (num(t39804) / num(add(z_21540, get(K_21538, NM(285), SITE(25500))))); }); Value dim12_21549 = Value(function(w2396, "dim12", 1, {K_21538, L3_21545}, 2));
(void)({ const Value t39805 = c2_21544; invoke(t39805, NM(31), SITE(25501), nullptr, uint32_t(0)); });
(void)({ const Value t39806 = c2_21544; ({ const Value t39807[] = {({ const Value t39808 = K_21538; ({ const Value t39809[] = {get(p_21547, NM(83), SITE(25502)), z_21540}; invoke(t39808, NM(296), SITE(25503), t39809, uint32_t(2)); }); }), ({ const Value t39810 = K_21538; ({ const Value t39811[] = {get(p_21547, NM(182), SITE(25504)), z_21540}; invoke(t39810, NM(297), SITE(25505), t39811, uint32_t(2)); }); })}; invoke(t39806, NM(180), SITE(25506), t39807, uint32_t(2)); }); });
(void)({ const Value t39812 = c2_21544; ({ const Value t39813[] = {Value((-num(get(p_21547, NM(95), SITE(25507)))))}; invoke(t39812, NM(556), SITE(25508), t39813, uint32_t(1)); }); });
(void)({ const Value t39814 = c2_21544; ({ const Value t39815[] = {Value((num(get(o_21539, NM(114), SITE(25509))) * m3_21548)), Value((-m3_21548))}; invoke(t39814, NM(155), SITE(25510), t39815, uint32_t(2)); }); });
(void)({ const Value t39816 = TX(82); set(c2_21544, NM(156), t39816, SITE(25511)); t39816; });
(void)({ const Value t39819 = ({ const Value t39817 = K_21538; ({ const Value t39818[] = {get(K_21538, NM(48), SITE(25512)), Value(0.8)}; invoke(t39817, NM(233), SITE(25513), t39818, uint32_t(2)); }); }); set(c2_21544, NM(158), t39819, SITE(25514)); t39819; });
(void)({ const double t39820 = (0.9 / m3_21548); set(c2_21544, NM(162), Value(t39820), SITE(25515)); t39820; });
(void)({ const Value t39821[] = {c2_21544, dim12_21549, (truthy(n3_21542) ? element(get(get(element(l_21546, 0.0), NM(554), SITE(25516)), NM(436), SITE(25517)), 0.0) : Value(0.0)), get(p_21547, NM(554), SITE(25518))}; call(draw4_21543, undefined, t39821, uint32_t(4)); });
(void)({ const Value t39822 = c2_21544; invoke(t39822, NM(38), SITE(25519), nullptr, uint32_t(0)); });
return undefined;
}
// h4 63614
Value f2439(double n3_21865, Value sd_21859, double b_21860) { Globals& G = *now_; 
return ({ const Value t40453[] = {sd_21859, Value(1902.0), Value(((b_21860 * 40.0) + n3_21865))}; call(G.hash_226, undefined, t40453, uint32_t(3)); });
}
// function 64366
Value w2496(const Call& c) { (void)c;   const Value W8_22288 = c.fn->held_()[0]; const Value H6_22289 = c.fn->held_()[1];  Value u_22310 = c[0]; 
return listed({listed({Value((num(W8_22288) * num(u_22310))), Value(0.0)}), listed({Value((num(W8_22288) * num(u_22310))), Value((num(H6_22289) * (0.9 + (0.1 * std::sin((M_PI * num(u_22310)))))))})});
}
// r 72781
Value f2699(Value e_23709, Value world_23696, Value n3_23695, Box* i_23704) { Globals& G = *now_; 
return ({ const Value t44388[] = {get(world_23696, NM(106), SITE(28317)), add(Value((2780.0 + (num(n3_23695) * 31.0))), e_23709), i_23704->v}; call(G.hash_226, undefined, t44388, uint32_t(3)); });
}
Value w2699(const Call& c) { (void)c; const Value world_23696 = c.fn->held_()[0]; const Value n3_23695 = c.fn->held_()[1]; Box* i_23704 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2699(c[0], world_23696, n3_23695, i_23704)); }
// function 75565
Value w2789(const Call& c) { (void)c;   const Value z_24477 = c.fn->held_()[0];  Value q2_24500 = c[0]; 
return Value(((((equal(get(q2_24500, NM(56), SITE(29316)), TX(172)) && ({ Value t46091 = get(q2_24500, NM(108), SITE(29317)); less(t46091, add(z_24477, Value(60.0)), 0); })) && ({ Value t46092 = get(q2_24500, NM(108), SITE(29318)); less(t46092, Value((num(z_24477) - 60.0)), 1); })) || equal(get(q2_24500, NM(56), SITE(29319)), TX(40))) || equal(get(q2_24500, NM(56), SITE(29320)), TX(41))));
}
// function 75582
Value w2798(const Call& c) { (void)c;   const double X_24538 = num(c.fn->held_()[0]);  Value q2_24540 = c[0]; 
return Value((equal(get(q2_24540, NM(85), SITE(29425)), TX(1998)) && (std::fabs((num(get(q2_24540, NM(77), SITE(29426))) - X_24538)) < 78.0)));
}
// function 77551
Value w2863(const Call& c) { (void)c;   const Value w_25181 = c.fn->held_()[0];  Value __25198 = c[0]; Value e_25199 = c[1]; 
return listed({listed({Value((0.3 + ((num(e_25199) * (num(w_25181) - 0.6)) / 11.0))), Value(3.6)}), listed({Value((0.3 + ((num(e_25199) * (num(w_25181) - 0.6)) / 11.0))), Value(4.6)})});
}
// over13 81851
Value f2911(Value K_25705, Value n3_25706, Value z_25707, Value i0_25708, Value N8_25709, Value x02_25710, Value dx_25711, Value SP_25712, Value Y_25713) { Globals& G = *now_; 
if (truthy(({ const Value t48555[] = {K_25705, TX(199)}; call(G.either_2503, undefined, t48555, uint32_t(2)); }))) {
{
if (equal(z_25707, Value(3600.0))) {
(void)f2889(K_25705);
}
if (truthy(({ const Value t48559 = ({ const Value t48558 = ({ const Value t48556[] = {K_25705, TX(2043)}; call(G.either_2503, undefined, t48556, uint32_t(2)); }); truthy(t48558) ? t48558 : ({ const Value t48557[] = {K_25705, TX(2044)}; call(G.either_2503, undefined, t48557, uint32_t(2)); }); }); !truthy(t48559) ? t48559 : element(G.WALL2_2505, z_25707); }))) {
(void)f2891(K_25705, n3_25706, z_25707, i0_25708, N8_25709, x02_25710, dx_25711, SP_25712, Y_25713);
}
if (truthy(({ const bool t48563 = (equal(z_25707, Value(95.0)) || equal(z_25707, Value(68.0))); !t48563 ? Value(t48563) : ({ const Value t48562 = get(({ Value t48560 = get(K_25705, NM(372), SITE(30689)); element(t48560, get(K_25705, NM(373), SITE(30690))); }), NM(1292), SITE(30691)); truthy(t48562) ? t48562 : get(({ Value t48561 = get(K_25705, NM(372), SITE(30692)); element(t48561, get(K_25705, NM(375), SITE(30693))); }), NM(1292), SITE(30694)); }); }))) {
(void)f2750(K_25705, z_25707, i0_25708, N8_25709, x02_25710, dx_25711, SP_25712, Y_25713, G.SAND2_2476);
}
if (truthy(({ const bool t48565 = equal(z_25707, Value(95.0)); !t48565 ? Value(t48565) : ({ const Value t48564[] = {K_25705, TX(2043)}; call(G.either_2503, undefined, t48564, uint32_t(2)); }); }))) {
(void)f2896(K_25705);
}
}
}
if (truthy(({ const bool t48569 = (equal(z_25707, Value(3600.0)) || equal(z_25707, Value(7500.0))); !t48569 ? Value(t48569) : ({ const Value t48568 = ({ const Value t48566[] = {K_25705, TX(1989)}; call(G.either_2503, undefined, t48566, uint32_t(2)); }); truthy(t48568) ? t48568 : ({ const Value t48567[] = {K_25705, TX(52)}; call(G.either_2503, undefined, t48567, uint32_t(2)); }); }); }))) {
(void)f2893(K_25705, n3_25706, z_25707, i0_25708, N8_25709, x02_25710, dx_25711, SP_25712, Y_25713);
}
if (truthy(({ const Value t48570[] = {K_25705, TX(2046)}; call(G.either_2503, undefined, t48570, uint32_t(2)); }))) {
{
if (truthy(element(G.DOME_2506, z_25707))) {
(void)f2904(K_25705, n3_25706, z_25707, i0_25708, N8_25709, x02_25710, dx_25711, SP_25712, Y_25713);
}
if (truthy(element(G.POOLS_2508, z_25707))) {
(void)f2906(K_25705, n3_25706, z_25707, i0_25708, N8_25709, dx_25711);
}
if (truthy(element(G.BLADES_2507, z_25707))) {
(void)f2908(K_25705, n3_25706, z_25707, i0_25708, N8_25709, x02_25710, dx_25711, SP_25712, Y_25713);
}
if (equal(z_25707, Value(68.0))) {
(void)f2899(K_25705);
}
}
}
if (truthy(({ const Value t48572 = ({ const Value t48571[] = {K_25705, TX(2047)}; call(G.either_2503, undefined, t48571, uint32_t(2)); }); !truthy(t48572) ? t48572 : element(G.ROWS_2_2509, z_25707); }))) {
(void)f2909(K_25705, n3_25706, z_25707, i0_25708, N8_25709, x02_25710, dx_25711, SP_25712, Y_25713);
}
return undefined;
}
Value w2911(const Call& c) { (void)c;  return Value(f2911(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 87232
Value w3002(const Call& c) { (void)c;   const Value id_26502 = c.fn->held_()[0];  Value q2_26503 = c[0]; 
return Value(equal(get(q2_26503, NM(49), SITE(31908)), id_26502));
}
// P14 87386
Value f3019(Value i_26619, Value lo_26533, Value q2_26504, Value hi_26534, Box* S37_26505) { 
return (less(i_26619, Value(0.0), 0) ? lo_26533 : (less(i_26619, get(q2_26504, NM(1586), SITE(31961)), 3) ? hi_26534 : element(get(S37_26505->v, NM(221), SITE(31960)), i_26619)));
}
// hanging 88970
Value f3050(Value K_26838, Value Q2_26839, double z_26840, Value o_26841) { Globals& G = *now_; 
const Value t51208 = listOf(({ const Value t51207[] = {K_26838, Value(z_26840), Value(40.0)}; call(G.span3_2740, undefined, t51207, uint32_t(3)); })); Value x02_26842 = element(t51208, 0.0); Value x12_26843 = element(t51208, 1.0); double m3_26844 = ({ Value t51209 = get(K_26838, NM(181), SITE(32225)); (num(t51209) / num(add(Value(z_26840), get(K_26838, NM(285), SITE(32226))))); }); Value see3_26845 = add(({ const Value t51210[] = {K_26838, Value(z_26840)}; call(G.up2_2753, undefined, t51210, uint32_t(2)); }), Value(5.0));
{ Box* i_26846 = box(Value(std::floor((num(x02_26842) / num(get(o_26841, NM(1602), SITE(32227)))))));
for (bool t51211 = false;; t51211 = true) { if (t51211) { i_26846 = box(i_26846->v); (i_26846->v = Value((num(i_26846->v) + 1.0)));
 } if (!({ Value t51212 = i_26846->v; less(t51212, Value(std::ceil((num(x12_26843) / num(get(o_26841, NM(1602), SITE(32228)))))), 2); })) break;
{

if (({ Value t51214 = f3051(0.0, Q2_26839, z_26840, i_26846); less(t51214, ({ const Value t51213 = get(o_26841, NM(60), SITE(32229)); !t51213.none() ? t51213 : Value(0.4); }), 1); })) {
continue;
}
double X_26848 = ({ Value t51216 = ({ Value t51215 = add(i_26846->v, Value(0.5)); add(t51215, Value((0.3 * (num(f3051(1.0, Q2_26839, z_26840, i_26846)) - 0.5)))); }); (num(t51216) * num(get(o_26841, NM(1602), SITE(32230)))); }); Value R3_26849 = ({ const Value t51217 = Q2_26839; ({ const Value t51218[] = {Value(X_26848), Value(z_26840)}; invoke(t51217, NM(249), SITE(32231), t51218, uint32_t(2)); }); }); Value D9_26850 = ({ double t51221 = double(i32((num(f3051(2.0, Q2_26839, z_26840, i_26846)) * 5.0)) | i32(0.0)); f3041(Q2_26839, Value((z_26840 + 1.0)), t51221, ({ Obj* t51219 = object(2); copyInto(t51219, o_26841); t51219->put(NM(56), ({ const Value t51220 = get(o_26841, NM(56), SITE(32232)); truthy(t51220) ? t51220 : TX(2111); })); Value{t51219}; })); });
if ((((less(R3_26849, ({ Value t51223 = get(D9_26850, NM(182), SITE(32233)); add(t51223, ({ const Value t51222 = get(o_26841, NM(470), SITE(32234)); !t51222.none() ? t51222 : Value(34.0); })); }), 0) || less(Value(((num(R3_26849) - num(get(D9_26850, NM(182), SITE(32235)))) - 8.0)), see3_26845, 1)) || less(Value(X_26848), add(({ const Value t51224 = Q2_26839; ({ const Value t51225[] = {Value(z_26840)}; invoke(t51224, NM(95), SITE(32236), t51225, uint32_t(1)); }); }), Value(20.0)), 0)) || (X_26848 > (num(({ const Value t51226 = Q2_26839; ({ const Value t51227[] = {Value(z_26840)}; invoke(t51226, NM(96), SITE(32237), t51227, uint32_t(1)); }); })) - 20.0)))) {
continue;
}
(void)({ const Value t51228[] = {K_26838, glue({get(D9_26850, NM(56), SITE(32238)), TX(488), get(D9_26850, NM(4), SITE(32239)), TX(488), get(D9_26850, NM(182), SITE(32240)), TX(488), get(D9_26850, NM(1599), SITE(32241))}), Value((num(get(D9_26850, NM(4), SITE(32242))) * 1.5)), Value(((-num(get(D9_26850, NM(182), SITE(32243)))) - 24.0)), Value(9.0), ({ const Value t51229 = K_26838; ({ const Value t51230[] = {Value(X_26848), Value(z_26840)}; invoke(t51229, NM(296), SITE(32244), t51230, uint32_t(2)); }); }), ({ const Value t51231 = K_26838; ({ const Value t51232[] = {add(add(add(({ const Value t51233 = Q2_26839; ({ const Value t51234[] = {Value(X_26848)}; invoke(t51233, NM(364), SITE(32245), t51234, uint32_t(1)); }); }), R3_26849), Value(5.0)), Value((z_26840 * 0.015))), Value(z_26840)}; invoke(t51231, NM(297), SITE(32246), t51232, uint32_t(2)); }); }), Value(m3_26844), Value(function(w3052, "", 1, {D9_26850}, 2))}; call(G.lay_6361, undefined, t51228, uint32_t(9)); });
}
} }
return undefined;
}
// tube5 89098
Value f3062(Value K_26945, Value Q2_26946, double z_26947, double H6_26948, Value o_26949) { Globals& G = *now_; if (missing(o_26949)) o_26949 = Value(object()); 
if (truthy(get(K_26945, NM(1595), SITE(32382)))) {
{
(void)({ const Value t51451 = K_26945; ({ const Value t51452[] = {TX(2114), made(SHAPE(468), {Value(z_26947), Value(H6_26948), ({ const Value t51453 = get(o_26949, NM(208), SITE(32383)); truthy(t51453) ? t51453 : Value(2.0); })})}; invoke(t51451, NM(1595), SITE(32384), t51452, uint32_t(2)); }); });
return undefined;
}
}
const Value t51454 = K_26945; needObject(t51454); Value c2_26950 = get(t51454, NM(128), SITE(32385)); Value f3_26951 = get(t51454, NM(181), SITE(32386)); Value dz_26952 = get(t51454, NM(285), SITE(32387)); Value time_26953 = get(t51454, NM(123), SITE(32388)); const Value t51456 = listOf(({ const Value t51455[] = {K_26945, Value(z_26947), Value(30.0)}; call(G.span3_2740, undefined, t51455, uint32_t(3)); })); Value x02_26954 = element(t51456, 0.0); Value x12_26955 = element(t51456, 1.0); double a2_26956 = Jmax(num(x02_26954), num(({ const Value t51457 = Q2_26946; ({ const Value t51458[] = {Value(z_26947)}; invoke(t51457, NM(95), SITE(32389), t51458, uint32_t(1)); }); }))); double b_26957 = Jmin(num(x12_26955), num(({ const Value t51459 = Q2_26946; ({ const Value t51460[] = {Value(z_26947)}; invoke(t51459, NM(96), SITE(32390), t51460, uint32_t(1)); }); })));
if ((b_26957 <= a2_26956)) {
return undefined;
}
double m3_26958 = (num(f3_26951) / num(add(Value(z_26947), dz_26952))); double G16_26959 = 46.0; Value st4_26962 = ({ const Value t51461 = K_26945; ({ const Value t51462[] = {({ const Value t51463 = get(K_26945, NM(171), SITE(32391)); ({ const Value t51464[] = {listed({Value(176.0), Value(180.0), Value(182.0)})}; invoke(t51463, NM(267), SITE(32392), t51464, uint32_t(1)); }); }), get(get(K_26945, NM(171), SITE(32393)), NM(78), SITE(32394)), Value(0.15)}; invoke(t51461, NM(234), SITE(32395), t51462, uint32_t(3)); }); });
(void)({ const Value t51465 = c2_26950; invoke(t51465, NM(159), SITE(32396), nullptr, uint32_t(0)); });
{ double X_26969 = (std::ceil((a2_26956 / G16_26959)) * G16_26959);
for (; (X_26969 < b_26957); (void)(X_26969 = (X_26969 + G16_26959))) {
{
Value x_26970 = ({ const Value t51467 = K_26945; ({ const Value t51468[] = {Value(X_26969), Value(z_26947)}; invoke(t51467, NM(296), SITE(32397), t51468, uint32_t(2)); }); }); Value Y_26971 = ({ const Value t51469 = K_26945; ({ const Value t51470[] = {({ const Value t51471 = Q2_26946; ({ const Value t51472[] = {Value(X_26969)}; invoke(t51471, NM(364), SITE(32398), t51472, uint32_t(1)); }); }), Value(z_26947)}; invoke(t51469, NM(297), SITE(32399), t51470, uint32_t(2)); }); });
(void)({ const Value t51473 = c2_26950; ({ const Value t51474[] = {x_26970, f3063(X_26969, (-0.4), K_26945, Q2_26946, H6_26948, z_26947)}; invoke(t51473, NM(166), SITE(32400), t51474, uint32_t(2)); }); });
(void)({ const Value t51475 = c2_26950; ({ const Value t51476[] = {x_26970, Y_26971}; invoke(t51475, NM(165), SITE(32401), t51476, uint32_t(2)); }); });
(void)({ const Value t51477 = c2_26950; ({ const Value t51478[] = {Value((num(x_26970) - (4.0 * m3_26958))), f3063(X_26969, (-0.4), K_26945, Q2_26946, H6_26948, z_26947)}; invoke(t51477, NM(166), SITE(32402), t51478, uint32_t(2)); }); });
(void)({ const Value t51479 = c2_26950; ({ const Value t51480[] = {x_26970, f3063(X_26969, (-4.0), K_26945, Q2_26946, H6_26948, z_26947)}; invoke(t51479, NM(165), SITE(32403), t51480, uint32_t(2)); }); });
(void)({ const Value t51481 = c2_26950; ({ const Value t51482[] = {add(x_26970, Value((4.0 * m3_26958))), f3063(X_26969, (-0.4), K_26945, Q2_26946, H6_26948, z_26947)}; invoke(t51481, NM(165), SITE(32404), t51482, uint32_t(2)); }); });
}
} }
(void)({ const Value t51485 = ({ const Value t51483 = K_26945; ({ const Value t51484[] = {st4_26962}; invoke(t51483, NM(233), SITE(32405), t51484, uint32_t(1)); }); }); set(c2_26950, NM(158), t51485, SITE(32406)); t51485; });
(void)({ const double t51486 = Jmax(1.0, (0.9 * m3_26958)); set(c2_26950, NM(162), Value(t51486), SITE(32407)); t51486; });
(void)({ const Value t51487 = c2_26950; invoke(t51487, NM(163), SITE(32408), nullptr, uint32_t(0)); });
(void)f3064(1.7, (4.4 * m3_26958), ({ const Value t51488 = K_26945; ({ const Value t51489[] = {listed({Value(150.0), Value(200.0), Value(220.0)}), Value((0.16 + (0.1 * num(get(get(K_26945, NM(171), SITE(32409)), NM(203), SITE(32410))))))}; invoke(t51488, NM(233), SITE(32411), t51489, uint32_t(2)); }); }), c2_26950, K_26945, a2_26956, z_26947, G16_26959, b_26957, Q2_26946, H6_26948);
for (Walk t51490(({ const Value t51492[] = {Q2_26946, Value(z_26947), time_26953, ({ const Value t51493 = get(o_26949, NM(208), SITE(32414)); truthy(t51493) ? t51493 : Value(2.0); })}; call(G.tubesAt_2744, undefined, t51492, uint32_t(4)); })); t51490.next();) { const Value t51491 = t51490.now(); needObject(t51491); Value X_26972 = get(t51491, NM(83), SITE(32412)); Value d_26973 = get(t51491, NM(217), SITE(32413));
{
{ double e_26974 = 0.0;
for (; (e_26974 < 5.0); (e_26974 = (e_26974 + 1.0))) {
{
double xa_26975 = ((num(X_26972) - ((num(d_26973) * e_26974) * 13.4)) - 6.4); double xb_26976 = (xa_26975 + 12.8);
if (((xb_26976 < a2_26956) || (xa_26975 > b_26957))) {
continue;
}
Value p_26977 = ({ const Value t51495 = K_26945; ({ const Value t51496[] = {Value(Jmax(a2_26956, xa_26975)), Value(z_26947)}; invoke(t51495, NM(296), SITE(32415), t51496, uint32_t(2)); }); }); Value q2_26978 = ({ const Value t51497 = K_26945; ({ const Value t51498[] = {Value(Jmin(b_26957, xb_26976)), Value(z_26947)}; invoke(t51497, NM(296), SITE(32416), t51498, uint32_t(2)); }); }); Value Y_26979 = f3063(xa_26975, 0.2, K_26945, Q2_26946, H6_26948, z_26947);
(void)({ const Value t51505 = ({ const Value t51499 = K_26945; ({ const Value t51500[] = {({ const Value t51501 = K_26945; ({ const Value t51502[] = {({ const Value t51503 = get(K_26945, NM(171), SITE(32417)); ({ const Value t51504[] = {listed({Value(214.0), Value(218.0), Value(218.0)})}; invoke(t51503, NM(267), SITE(32418), t51504, uint32_t(1)); }); }), G.WHITE18_2737, Value(0.2)}; invoke(t51501, NM(234), SITE(32419), t51502, uint32_t(3)); }); })}; invoke(t51499, NM(233), SITE(32420), t51500, uint32_t(1)); }); }); set(c2_26950, NM(25), t51505, SITE(32421)); t51505; });
(void)({ const Value t51506 = c2_26950; ({ const Value t51507[] = {p_26977, Value((num(Y_26979) - (3.0 * m3_26958))), Value((num(q2_26978) - num(p_26977))), Value((3.0 * m3_26958))}; invoke(t51506, NM(44), SITE(32422), t51507, uint32_t(4)); }); });
(void)({ const Value t51510 = ({ const Value t51508 = K_26945; ({ const Value t51509[] = {G.WARM18_2683, Value(0.95)}; invoke(t51508, NM(233), SITE(32423), t51509, uint32_t(2)); }); }); set(c2_26950, NM(25), t51510, SITE(32424)); t51510; });
(void)({ const Value t51511 = c2_26950; ({ const Value t51512[] = {add(p_26977, Value(1.0)), Value((num(Y_26979) - (2.3 * m3_26958))), Value(((num(q2_26978) - num(p_26977)) - 2.0)), Value((1.1 * m3_26958))}; invoke(t51511, NM(44), SITE(32425), t51512, uint32_t(4)); }); });
}
} }
}
}
(void)f3064(3.9, 0.9, ({ const Value t51513 = K_26945; ({ const Value t51514[] = {({ const Value t51515 = K_26945; ({ const Value t51516[] = {st4_26962, G.WHITE18_2737, Value(0.3)}; invoke(t51515, NM(234), SITE(32426), t51516, uint32_t(3)); }); }), Value(0.8)}; invoke(t51513, NM(233), SITE(32427), t51514, uint32_t(2)); }); }), c2_26950, K_26945, a2_26956, z_26947, G16_26959, b_26957, Q2_26946, H6_26948);
(void)f3064((-0.3), Jmax(1.0, (0.8 * m3_26958)), ({ const Value t51517 = K_26945; ({ const Value t51518[] = {st4_26962}; invoke(t51517, NM(233), SITE(32428), t51518, uint32_t(1)); }); }), c2_26950, K_26945, a2_26956, z_26947, G16_26959, b_26957, Q2_26946, H6_26948);
return undefined;
}
// function 89275
Value w3080(const Call& c) { (void)c;     Value v_27101 = c[0]; 
return Value((num(v_27101) * 0.55));
}
// function 89528
Value w3111(const Call& c) { (void)c;   const Value K_27113 = c.fn->held_()[0]; const Value Q2_27114 = c.fn->held_()[1]; const Value st4_27115 = c.fn->held_()[2];   
return f3125(K_27113, Q2_27114, 40.4, get(st4_27115, NM(1614), SITE(32813)));
}
// at14 90502
double f3216(double n3_27921, Box* i_27912, Value Q2_27907) { 
return Jmod(({ double t53899 = f3215(num(i_27912->v), n3_27921, Q2_27907); (t53899 + (({ double t53898 = f3215(num(i_27912->v), n3_27921, Q2_27907); (t53898 == f3215((num(i_27912->v) - 1.0), n3_27921, Q2_27907)); }) ? 1.0 : 0.0)); }), n3_27921);
}
// after 90579
Value w3237(const Call& c) { Globals& G = *now_; (void)c;   const double v_27976 = num(c.fn->held_()[0]); const double d_27977 = num(c.fn->held_()[1]);  Value L3_27981 = c[0]; Value q2_27982 = c[1]; 
(void)({ const double t53966 = 1.0; set(L3_27981, NM(1349), Value(t53966), SITE(33931)); t53966; });
{
double up6_27985 = (num(({ const Value t53967[] = {get(q2_27982, NM(1623), SITE(33932)), Value((-0.9)), Value(1.0)}; call(G.ease_225, undefined, t53967, uint32_t(3)); })) * (1.0 - v_27976)); double e_27986 = ({ double t53968 = Jmax(num(get(q2_27982, NM(1623), SITE(33933))), 2.6); (t53968 * G.RAD8_2786); }); double len2_27987 = Jmin(16.0, (1.0 / std::tan(e_27986)));
(void)({ const Value t53971 = made(SHAPE(341), {Value(((-std::sin(num(({ const Value t53969 = get(q2_27982, NM(327), SITE(33934)); !t53969.none() ? t53969 : Value(1.4); })))) * len2_27987)), Value(((-std::cos(num(({ const Value t53970 = get(q2_27982, NM(327), SITE(33935)); !t53970.none() ? t53970 : Value(1.4); })))) * len2_27987)), Value(len2_27987), Value(0.95)}); set(L3_27981, NM(1035), t53971, SITE(33936)); t53971; });
(void)({ const double t53972 = up6_27985; set(L3_27981, NM(282), Value(t53972), SITE(33937)); t53972; });
(void)({ const double t53974 = (up6_27985 * (1.0 - num(({ const Value t53973[] = {get(q2_27982, NM(1623), SITE(33938)), Value(6.0), Value(46.0)}; call(G.ease_225, undefined, t53973, uint32_t(3)); })))); set(L3_27981, NM(450), Value(t53974), SITE(33939)); t53974; });
}
Value T4_27983 = get(L3_27981, NM(1321), SITE(33940));
{ double r_27988 = 0.0;
for (; ({ double t53976 = r_27988; less(Value(t53976), get(L3_27981, NM(1323), SITE(33941)), 0); }); (r_27988 = (r_27988 + 1.0))) {
{
Value c2_27989 = ({ const Value t53977[] = {Value(((1.0 - ({ double t53978 = r_27988; (t53978 / (num(get(L3_27981, NM(1323), SITE(33942))) - 1.0)); })) * 0.48))}; call(G.space_2790, undefined, t53977, uint32_t(1)); });
{ double k_27990 = 0.0;
for (; ({ double t53980 = k_27990; less(Value(t53980), get(L3_27981, NM(1322), SITE(33943)), 0); }); (k_27990 = (k_27990 + 1.0))) {
{
double o_27991 = (({ double t53982 = ({ double t53981 = r_27988; (t53981 * num(get(L3_27981, NM(1322), SITE(33944)))); }); (t53982 + k_27990); }) * 4.0);
(void)({ const Value t53983 = element(c2_27989, 0.0); put(T4_27983, Value(o_27991), t53983); t53983; });
(void)({ const Value t53984 = element(c2_27989, 1.0); put(T4_27983, Value((o_27991 + 1.0)), t53984); t53984; });
(void)({ const Value t53985 = element(c2_27989, 2.0); put(T4_27983, Value((o_27991 + 2.0)), t53985); t53985; });
}
} }
}
} }
(void)({ const Value t53987 = ({ const Value t53986[] = {Value(0.005)}; call(G.space_2790, undefined, t53986, uint32_t(1)); }); set(L3_27981, NM(274), t53987, SITE(33945)); t53987; });
(void)({ const Value t53989 = ({ const Value t53988[] = {Value(0.37)}; call(G.space_2790, undefined, t53988, uint32_t(1)); }); set(L3_27981, NM(13), t53989, SITE(33946)); t53989; });
(void)({ const Value t53991 = ({ const Value t53990[] = {Value(1.0)}; call(G.space_2790, undefined, t53990, uint32_t(1)); }); set(L3_27981, NM(479), t53991, SITE(33947)); t53991; });
(void)({ const Value t53992 = Value(function(w3238, "", 0, {}, 2)); set(L3_27981, NM(348), t53992, SITE(33948)); t53992; });
(void)({ const Value t53993 = Value(function(w3239, "", 2, {}, 2)); set(L3_27981, NM(321), t53993, SITE(33949)); t53993; });
Value cl_27984 = get(L3_27981, NM(186), SITE(33950));
(void)({ const Value t53994 = Value(function(w3240, "", 3, {cl_27984}, 2)); set(L3_27981, NM(186), t53994, SITE(33951)); t53994; });
(void)({ const double t53995 = 0.0; set(L3_27981, NM(619), Value(t53995), SITE(33952)); t53995; });
(void)({ const double t53996 = 0.0; set(L3_27981, NM(1326), Value(t53996), SITE(33953)); t53996; });
(void)({ const Value t53998 = ({ const Value t53997[] = {Value(0.01)}; call(G.space_2790, undefined, t53997, uint32_t(1)); }); set(L3_27981, NM(337), t53998, SITE(33954)); t53998; });
if (truthy(get(L3_27981, NM(1325), SITE(33955)))) {
(void)({ const Value t53999 = Value(function(w3242, "", 0, {}, 2)); set(L3_27981, NM(1325), t53999, SITE(33956)); t53999; });
}
(void)({ const Value t54000 = listed({Value(255.0), Value(252.0), Value(244.0)}); set(L3_27981, NM(231), t54000, SITE(33957)); t54000; });
(void)({ const Value t54002 = ({ const Value t54001[] = {get(L3_27981, NM(78), SITE(33958)), listed({Value(15.0), Value(16.0), Value(20.0)}), Value(((0.55 * (1.0 - num(get(L3_27981, NM(263), SITE(33959))))) * (1.0 - v_27976)))}; call(G.mixc2_1629, undefined, t54001, uint32_t(3)); }); set(L3_27981, NM(78), t54002, SITE(33960)); t54002; });
if ((v_27976 > 0.0)) {
(void)({ const Value t54004 = ({ const Value t54003[] = {get(L3_27981, NM(78), SITE(33961)), listed({Value(34.0), Value(34.0), Value(42.0)}), Value(((0.5 * v_27976) * (1.0 - d_27977)))}; call(G.mixc2_1629, undefined, t54003, uint32_t(3)); }); set(L3_27981, NM(78), t54004, SITE(33962)); t54004; });
}
(void)({ const Value t54005 = L3_27981; const Value t54007 = get(t54005, NM(206), SITE(33963)); const double t54008 = (num(t54007) * 0.4); set(t54005, NM(206), Value(t54008), SITE(33964)); t54008; });
(void)({ const Value t54009 = L3_27981; const Value t54011 = get(t54009, NM(262), SITE(33965)); const double t54012 = (num(t54011) * (1.0 - v_27976)); set(t54009, NM(262), Value(t54012), SITE(33966)); t54012; });
(void)({ const Value t54013 = listed({Value(0.0), Value(0.0)}); set(L3_27981, NM(1206), t54013, SITE(33967)); t54013; });
return undefined;
}
// function 90603
Value w3241(const Call& c) { Globals& G = *now_; (void)c;   const Value e_27995 = c.fn->held_()[0];   
return ({ const Value t54021[] = {Value(std::tan(({ Value t54023 = ({ const Value t54022[] = {e_27995, Value(0.0), Value(60.0)}; call(G.clamp4_222, undefined, t54022, uint32_t(3)); }); (num(t54023) * G.RAD8_2786); })))}; call(G.space_2790, undefined, t54021, uint32_t(1)); });
}
// sign4 93569
Value f3371(double x_29076, double y_29077, double h4_29078, double post2_29079, Value P14_29057, Value name_29062, Value mat5_29059, Value K_29056, Value col_29069, Value L3_29063, Value r_29058) { Globals& G = *now_; if (missing(h4_29078)) h4_29078 = 1.25; if (missing(post2_29079)) post2_29079 = 1.3; 
if (truthy(post2_29079)) {
(void)({ const Value t56344 = P14_29057; ({ const Value t56345[] = {({ const Value t56346 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t56347[] = {Value(function(w3372, "", 1, {Value(x_29076), name_29062, Value(h4_29078), Value(y_29077), Value(post2_29079)}, 2))}; invoke(t56346, NM(16), SITE(35377), t56347, uint32_t(1)); }); }), null, Value(1.4)}; invoke(t56344, NM(246), SITE(35378), t56345, uint32_t(3)); }); });
}
(void)({ const Value t56348 = P14_29057; ({ const Value t56349[] = {Value(((x_29076 - ((num(lengthOf(name_29062, SITE(35379))) * h4_29078) * 0.34)) - 0.4)), Value((y_29077 - 0.35)), Value((((num(lengthOf(name_29062, SITE(35380))) * h4_29078) * 0.68) + 0.8)), Value((h4_29078 + 0.5)), ({ const Value t56350[] = {listed({Value(44.0), Value(50.0), Value(60.0)})}; call(mat5_29059, undefined, t56350, uint32_t(1)); })}; invoke(t56348, NM(82), SITE(35381), t56349, uint32_t(5)); }); });
(void)({ const Value t56351[] = {K_29056, P14_29057, name_29062, Value(x_29076), Value(y_29077), Value(h4_29078), col_29069, ({ const Value t56352 = L3_29063; ({ const Value t56353[] = {({ const Value t56354[] = {Value(5.0)}; call(r_29058, undefined, t56354, uint32_t(1)); }), Value(1.0), Value((-2.0)), Value(0.4)}; invoke(t56352, NM(101), SITE(35382), t56353, uint32_t(4)); }); })}; call(G.neonText2_2244, undefined, t56351, uint32_t(8)); });
return undefined;
}
// r 94777
Value f3414(double e_29453, Value sd_29440, Value n3_29425, Box* i_29443) { Globals& G = *now_; 
return ({ const Value t57074[] = {sd_29440, Value(((3560.0 + (num(n3_29425) * 10.0)) + e_29453)), i_29443->v}; call(G.hash_226, undefined, t57074, uint32_t(3)); });
}
// ferriswheel 96816
Value f3599(Value K_30810, Value i_30811, Value T4_30812) { Globals& G = *now_; 
Value P14_30813 = ({ const Value t60667[] = {K_30810, T4_30812}; call(G.at6_3072, undefined, t60667, uint32_t(2)); }); const Value t60668 = K_30810; needObject(t60668); Value c2_30814 = get(t60668, NM(128), SITE(37528)); Value L3_30815 = get(t60668, NM(171), SITE(37529)); double R3_30816 = 50.0; double cy_30817 = 62.0; Value q2_30818 = ({ const Value t60669 = T4_30812; ({ const Value t60670[] = {listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t60669, NM(240), SITE(37530), t60670, uint32_t(1)); }); }); double a0_30819 = (({ double t60671 = (num(get(K_30810, NM(123), SITE(37531))) * 0.0065); (t60671 * G.TAU53_2944); }) / 6.0); Value n3_30820 = ({ const Value t60672[] = {K_30810}; call(G.eve3_2965, undefined, t60672, uint32_t(1)); }); double W8_30821 = Jmax(1.0, (0.5 * num(get(P14_30813, NM(235), SITE(37532)))));
(void)({ const Value t60673[] = {K_30810, P14_30813, Value(78.0), T4_30812, get(i_30811, NM(106), SITE(37533))}; call(G.quay3_3085, undefined, t60673, uint32_t(5)); });
(void)({ const Value t60674 = P14_30813; ({ const Value t60675[] = {listed({listed({listed({Value(0.0), Value(cy_30817)}), listed({Value((-26.0)), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_30817)}), listed({Value(26.0), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_30817)}), listed({Value((-15.0)), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_30817)}), listed({Value(15.0), Value(0.0)})})}), q2_30818, Value(Jmax(1.4, (1.6 * num(get(P14_30813, NM(235), SITE(37534))))))}; invoke(t60674, NM(246), SITE(37535), t60675, uint32_t(3)); }); });
(void)({ const Value t60676 = c2_30814; invoke(t60676, NM(159), SITE(37536), nullptr, uint32_t(0)); });
(void)({ const Value t60677 = c2_30814; ({ const Value t60678[] = {({ const Value t60679 = P14_30813; ({ const Value t60680[] = {Value(0.0)}; invoke(t60679, NM(83), SITE(37537), t60680, uint32_t(1)); }); }), ({ const Value t60681 = P14_30813; ({ const Value t60682[] = {Value(cy_30817)}; invoke(t60681, NM(241), SITE(37538), t60682, uint32_t(1)); }); }), Value((R3_30816 * num(get(P14_30813, NM(235), SITE(37539))))), Value(0.0), Value(G.TAU53_2944)}; invoke(t60677, NM(175), SITE(37540), t60678, uint32_t(5)); }); });
(void)({ const Value t60683 = c2_30814; ({ const Value t60684[] = {({ const Value t60685 = P14_30813; ({ const Value t60686[] = {Value((R3_30816 * 0.93))}; invoke(t60685, NM(83), SITE(37541), t60686, uint32_t(1)); }); }), ({ const Value t60687 = P14_30813; ({ const Value t60688[] = {Value(cy_30817)}; invoke(t60687, NM(241), SITE(37542), t60688, uint32_t(1)); }); })}; invoke(t60683, NM(166), SITE(37543), t60684, uint32_t(2)); }); });
(void)({ const Value t60689 = c2_30814; ({ const Value t60690[] = {({ const Value t60691 = P14_30813; ({ const Value t60692[] = {Value(0.0)}; invoke(t60691, NM(83), SITE(37544), t60692, uint32_t(1)); }); }), ({ const Value t60693 = P14_30813; ({ const Value t60694[] = {Value(cy_30817)}; invoke(t60693, NM(241), SITE(37545), t60694, uint32_t(1)); }); }), Value(((R3_30816 * 0.93) * num(get(P14_30813, NM(235), SITE(37546))))), Value(0.0), Value(G.TAU53_2944)}; invoke(t60689, NM(175), SITE(37547), t60690, uint32_t(5)); }); });
{ double e_30822 = 0.0;
for (; (e_30822 < 24.0); (e_30822 = (e_30822 + 1.0))) {
{
double a2_30823 = (a0_30819 + (({ double t60696 = e_30822; (t60696 * G.TAU53_2944); }) / 24.0));
(void)({ const Value t60697 = c2_30814; ({ const Value t60698[] = {({ const Value t60699 = P14_30813; ({ const Value t60700[] = {Value(0.0)}; invoke(t60699, NM(83), SITE(37548), t60700, uint32_t(1)); }); }), ({ const Value t60701 = P14_30813; ({ const Value t60702[] = {Value(cy_30817)}; invoke(t60701, NM(241), SITE(37549), t60702, uint32_t(1)); }); })}; invoke(t60697, NM(166), SITE(37550), t60698, uint32_t(2)); }); });
(void)({ const Value t60703 = c2_30814; ({ const Value t60704[] = {({ const Value t60705 = P14_30813; ({ const Value t60706[] = {Value((std::cos(a2_30823) * R3_30816))}; invoke(t60705, NM(83), SITE(37551), t60706, uint32_t(1)); }); }), ({ const Value t60707 = P14_30813; ({ const Value t60708[] = {Value((cy_30817 + (std::sin(a2_30823) * R3_30816)))}; invoke(t60707, NM(241), SITE(37552), t60708, uint32_t(1)); }); })}; invoke(t60703, NM(165), SITE(37553), t60704, uint32_t(2)); }); });
}
} }
(void)({ const Value t60709 = q2_30818; set(c2_30814, NM(158), t60709, SITE(37554)); t60709; });
(void)({ const double t60710 = (W8_30821 * 0.9); set(c2_30814, NM(162), Value(t60710), SITE(37555)); t60710; });
(void)({ const Value t60711 = c2_30814; invoke(t60711, NM(163), SITE(37556), nullptr, uint32_t(0)); });
{ double e_30824 = 0.0;
for (; (e_30824 < 72.0); (e_30824 = (e_30824 + 1.0))) {
{
double a2_30825 = (a0_30819 + (({ double t60713 = e_30824; (t60713 * G.TAU53_2944); }) / 72.0));
(void)({ const Value t60714 = P14_30813; ({ const Value t60715[] = {Value((std::cos(a2_30825) * (R3_30816 + 2.0))), Value(((cy_30817 + (std::sin(a2_30825) * (R3_30816 + 2.0))) - 0.6)), Value(1.4), ({ const Value t60716 = T4_30812; ({ const Value t60717[] = {({ Value t60718 = G.BAND_2952; element(t60718, Jmod(e_30824, 6.0)); })}; invoke(t60716, NM(240), SITE(37557), t60717, uint32_t(1)); }); }), Value(false)}; invoke(t60714, NM(231), SITE(37558), t60715, uint32_t(5)); }); });
}
} }
if (less(n3_30820, Value(0.05), 1)) {
{
double k_30826 = std::floor((num(get(K_30810, NM(123), SITE(37559))) / 5.0)); Value cols_30827 = listed({listed({Value(255.0), Value(90.0), Value(130.0)}), listed({Value(90.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(210.0), Value(110.0)}), listed({Value(130.0), Value(255.0), Value(170.0)}), listed({Value(190.0), Value(130.0), Value(255.0)})});
(void)({ const Value t60719 = c2_30814; invoke(t60719, NM(31), SITE(37560), nullptr, uint32_t(0)); });
(void)({ const Value t60720 = TX(296); set(c2_30814, NM(220), t60720, SITE(37561)); t60720; });
{ double ring6_30828 = 1.0;
for (; (ring6_30828 <= 6.0); (ring6_30828 = (ring6_30828 + 1.0))) {
{
(void)({ const Value t60722 = c2_30814; invoke(t60722, NM(159), SITE(37562), nullptr, uint32_t(0)); });
{ double e_30829 = 0.0;
for (; (e_30829 < 48.0); (e_30829 = (e_30829 + 1.0))) {
{
double a2_30830 = (a0_30819 + (({ double t60724 = e_30829; (t60724 * G.TAU53_2944); }) / 48.0)); double rr2_30831 = ((R3_30816 * ring6_30828) / 6.0);
(void)({ const Value t60725 = c2_30814; ({ const Value t60726[] = {Value((num(({ const Value t60727 = P14_30813; ({ const Value t60728[] = {Value((std::cos(a2_30830) * rr2_30831))}; invoke(t60727, NM(83), SITE(37563), t60728, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t60729 = P14_30813; ({ const Value t60730[] = {Value((cy_30817 + (std::sin(a2_30830) * rr2_30831)))}; invoke(t60729, NM(241), SITE(37564), t60730, uint32_t(1)); }); })) - 0.8)), Value(1.6), Value(1.6)}; invoke(t60725, NM(214), SITE(37565), t60726, uint32_t(4)); }); });
}
} }
(void)({ const Value t60737 = ({ const Value t60731 = K_30810; ({ const Value t60732[] = {({ const Value t60733 = K_30810; ({ const Value t60734[] = {element(cols_30827, Jmod((k_30826 + ring6_30828), 5.0)), element(cols_30827, Jmod(((k_30826 + ring6_30828) + 1.0), 5.0)), ({ const Value t60735[] = {Value(Jmod((num(get(K_30810, NM(123), SITE(37566))) / 5.0), 1.0)), Value(0.8), Value(1.0)}; call(G.ease_225, undefined, t60735, uint32_t(3)); })}; invoke(t60733, NM(234), SITE(37567), t60734, uint32_t(3)); }); }), Value((num(n3_30820) * (0.55 + (0.4 * std::sin(({ double t60736 = (num(get(K_30810, NM(123), SITE(37568))) * 1.4); (t60736 - (ring6_30828 * 0.9)); }))))))}; invoke(t60731, NM(233), SITE(37569), t60732, uint32_t(2)); }); }); set(c2_30814, NM(25), t60737, SITE(37570)); t60737; });
(void)({ const Value t60738 = c2_30814; invoke(t60738, NM(161), SITE(37571), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t60739 = c2_30814; invoke(t60739, NM(38), SITE(37572), nullptr, uint32_t(0)); });
(void)({ const Value t60740[] = {K_30810, ({ const Value t60741 = P14_30813; ({ const Value t60742[] = {Value(0.0)}; invoke(t60741, NM(83), SITE(37573), t60742, uint32_t(1)); }); }), ({ const Value t60743 = P14_30813; ({ const Value t60744[] = {Value(cy_30817)}; invoke(t60743, NM(241), SITE(37574), t60744, uint32_t(1)); }); }), Value(((R3_30816 * 1.2) * num(get(P14_30813, NM(235), SITE(37575))))), element(cols_30827, Jmod(k_30826, 5.0)), Value((0.3 * num(n3_30820)))}; call(G.glow2_2242, undefined, t60740, uint32_t(6)); });
}
}
(void)({ const Value t60745 = P14_30813; ({ const Value t60746[] = {Value((-34.0)), Value(0.0), Value(68.0), Value(6.0), ({ const Value t60747 = T4_30812; ({ const Value t60748[] = {listed({Value(196.0), Value(192.0), Value(184.0)})}; invoke(t60747, NM(240), SITE(37576), t60748, uint32_t(1)); }); })}; invoke(t60745, NM(82), SITE(37577), t60746, uint32_t(5)); }); });
return undefined;
}
Value w3599(const Call& c) { (void)c;  return Value(f3599(c[0], c[1], c[2])); }
// towers2 100967
Value f3663(Value sc_31331, Value L3_31332, Value out10_31333, double S03_31334, Value len2_31335, Value put6_31336) { Globals& G = *now_; 
Value w_31337 = get(sc_31331, NM(4), SITE(38202)); Value sd_31338 = get(w_31337, NM(106), SITE(38203));
if (truthy(({ const bool t61963 = !equal(get(get(w_31337, NM(78), SITE(38204)), NM(49), SITE(38205)), TX(70)); t61963 ? Value(t61963) : get(w_31337, NM(92), SITE(38206)); }))) {
return undefined;
}
Value any2_31339 = ({ const Value t61964 = listed({Value(0.0), Value(0.5), Value(1.0)}); ({ const Value t61965[] = {Value(function(w3664, "", 1, {w_31337, Value(S03_31334), len2_31335}, 2))}; invoke(t61964, NM(55), SITE(38207), t61965, uint32_t(1)); }); });
if (!truthy(any2_31339)) {
return undefined;
}
for (Walk t61966(listed({Value((-1.0)), Value(1.0)})); t61966.next();) { Value side7_31342 = t61966.now();
for (Walk t61967(listed({listed({G.KARST2_3210, TX(1988)}), listed({G.KARST2_3210, TX(1989)}), listed({G.STACKS2_3211, TX(1990)})})); t61967.next();) { const Value t61968 = listOf(t61967.now()); Value T4_31343 = element(t61968, 0.0); Value kind3_31344 = element(t61968, 1.0);
for (Keys t61969(T4_31343); t61969.next();) { Value key7_31345 = t61969.now();
{
double z_31346 = num(key7_31345); const Value t61970 = listOf(element(T4_31343, key7_31345)); Value G16_31347 = element(t61970, 0.0); Value p_31348 = element(t61970, 1.0); Value lo_31349 = element(t61970, 2.0); Value hi_31350 = element(t61970, 3.0); Value n3_31351 = ({ const Value t61971[] = {Value(z_31346)}; call(G.rowOf2_3206, undefined, t61971, uint32_t(1)); });
if (((equal(kind3_31344, TX(1989)) && (z_31346 < 1000.0)) || (less(side7_31342, Value(0.0), 1) && !equal(kind3_31344, TX(1988))))) {
continue;
}
{ double i_31352 = (std::floor((S03_31334 / num(G16_31347))) - 1.0);
for (; ({ double t61973 = ((i_31352 + 0.1) * num(G16_31347)); less(Value(t61973), add(Value(S03_31334), len2_31335), 0); }); (i_31352 = (i_31352 + 1.0))) {
{
double j_31353 = ({ double t61974 = i_31352; (t61974 + (less(side7_31342, Value(0.0), 1) ? G.OTHER_3203 : 0.0)); }); double X_31355 = (({ double t61975 = (i_31352 + 0.1); (t61975 + (0.8 * num(f3666(1.0, sd_31338, n3_31351, j_31353)))); }) * num(G16_31347));
if ((((X_31355 < S03_31334) || less(Value(X_31355), add(Value(S03_31334), len2_31335), 3)) || less(f3666(0.0, sd_31338, n3_31351, j_31353), p_31348, 1))) {
continue;
}
Value a2_31356 = ({ const Value t61976 = w_31337; ({ const Value t61977[] = {Value(X_31355), Value(function(w3667, "", 1, {kind3_31344}, 2))}; invoke(t61976, NM(302), SITE(38208), t61977, uint32_t(2)); }); });
if ((less(a2_31356, Value((equal(kind3_31344, TX(1990)) ? 0.5 : 0.2)), 0) || (equal(kind3_31344, TX(1990)) ? less(({ const Value t61978[] = {sd_31338, Value(1911.0), Value(((X_31355 / 2100.0) + z_31346))}; call(G.noise_227, undefined, t61978, uint32_t(3)); }), Value((-0.34)), 0) : !({ Value t61980 = ({ const Value t61979[] = {sd_31338, Value(1910.0), Value(((X_31355 + (less(side7_31342, Value(0.0), 1) ? 700000.0 : 0.0)) / 5200.0))}; call(G.noise_227, undefined, t61979, uint32_t(3)); }); less(t61980, Value(((1.0 - (2.0 * num((equal(kind3_31344, TX(1989)) ? Value(0.62) : a2_31356)))) * 0.42)), 1); })))) {
continue;
}
bool sea_31357 = !equal(kind3_31344, TX(1988)); double h4_31358 = ({ Value t61982 = ({ const Value t61981[] = {lo_31349, hi_31350, Value(Jpow(num(f3666(3.0, sd_31338, n3_31351, j_31353)), 1.5))}; call(G.mix3_223, undefined, t61981, uint32_t(3)); }); (num(t61982) * (equal(kind3_31344, TX(1989)) ? 0.8 : 1.0)); });
if ((sea_31357 && equal(({ const Value t61983 = sc_31331; ({ const Value t61984[] = {Value(X_31355), Value(z_31346), Value((-1.0))}; invoke(t61983, NM(1472), SITE(38209), t61984, uint32_t(3)); }); }), null))) {
continue;
}
(void)({ double t61987 = (h4_31358 * num(({ const Value t61985[] = {Value(0.55), Value(1.25), ({ const Value t61986[] = {Value(j_31353), Value(4.0)}; call(G.hash_226, undefined, t61986, uint32_t(2)); })}; call(G.mix3_223, undefined, t61985, uint32_t(3)); }))); f3668(sc_31331, L3_31332, out10_31333, X_31355, z_31346, side7_31342, h4_31358, t61987, add(Value((j_31353 * 31.0)), n3_31351), sea_31357, put6_31336); });
if (less(f3666(6.0, sd_31338, n3_31351, j_31353), Value(0.5), 0)) {
{
double q2_31361 = (h4_31358 * (0.42 + (0.3 * num(f3666(9.0, sd_31338, n3_31351, j_31353)))));
(void)({ double t61991 = (X_31355 + ({ double t61988 = (h4_31358 * (less(f3666(7.0, sd_31338, n3_31351, j_31353), Value(0.5), 0) ? (-1.0) : 1.0)); (t61988 * (0.5 + (0.3 * num(f3666(8.0, sd_31338, n3_31351, j_31353))))); })); double t61992 = (q2_31361 * num(({ const Value t61989[] = {Value(0.55), Value(1.25), ({ const Value t61990[] = {Value((j_31353 + 5000.0)), Value(4.0)}; call(G.hash_226, undefined, t61990, uint32_t(2)); })}; call(G.mix3_223, undefined, t61989, uint32_t(3)); }))); f3668(sc_31331, L3_31332, out10_31333, t61991, z_31346, side7_31342, q2_31361, t61992, add(Value(((j_31353 + 5000.0) * 31.0)), n3_31351), sea_31357, put6_31336); });
}
}
}
} }
}
}
}
}
return undefined;
}
// function 101934
Value w3730(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_31876 = c.fn->held_()[0]; const double t2_31877 = num(c.fn->held_()[1]);  Value z2_31878 = c[0]; Value j2_31879 = c[1]; 
return ({ const Value t62786[] = {z2_31878, element(r4_31876, j2_31879), Value(t2_31877)}; call(G.mix3_223, undefined, t62786, uint32_t(3)); });
}
// Q2 102325
Value f3774(Value a2_32278, Value b_32279, Value c2_32280, Value d_32281, Value col_32282, Value L3_32261) { Globals& G = *now_; 
return ({ const Value t63424 = L3_32261; ({ const Value t63425[] = {a2_32278, b_32279, c2_32280, d_32281, col_32282, Value(3.0), G.DECK2_3280, G.DECK2_3280, G.DECK2_3280, G.DECK2_3280}; invoke(t63424, NM(1626), SITE(38925), t63425, uint32_t(10)); }); });
}
// fan2 102498
Value f3800(Value c2_32460, double n3_32461, double frame5_32462_p, Value tone3_32463, Value set7_32464) { Globals& G = *now_; Box* frame5_32462 = box(Value(frame5_32462_p)); if (missing(tone3_32463)) tone3_32463 = Value(function(w3801, "tone3", 1, {}, 2)); if (missing(set7_32464)) set7_32464 = null; 
Value q2_32466 = (truthy(({ const Value t63610 = set7_32464; !truthy(t63610) ? t63610 : element(G.MIX2_3299, set7_32464); })) ? ({ const Value t63609[] = {set7_32464, Value(n3_32461)}; call(G.of2_3301, undefined, t63609, uint32_t(2)); }) : null); Value HAS__32467 = (truthy(q2_32466) ? get(q2_32466, NM(57), SITE(39052)) : element(G.HAS2_3295, n3_32461));
if ((equal(frame5_32462->v, Value(3.0)) && (equal(HAS__32467, TX(1346)) || equal(HAS__32467, TX(1597))))) {
(void)(frame5_32462->v = Value(1.0));
}
Value worn0_32468 = (truthy(q2_32466) ? get(q2_32466, NM(464), SITE(39053)) : TX(2380)); Value does_32469 = (truthy(q2_32466) ? get(q2_32466, NM(1684), SITE(39054)) : ({ const Value t63611 = element(G.HOME3_3304, n3_32461); truthy(t63611) ? t63611 : TX(959); }));
Value skins_32473 = (truthy(q2_32466) ? get(q2_32466, NM(100), SITE(39055)) : G.SKIN6_3291); Value skin3_32474 = (truthy(q2_32466) ? element(skins_32473, ({ double t63612 = double(i32((num(f3805(1.0, n3_32461)) * 97.0)) | i32(0.0)); Jmod(t63612, num(lengthOf(skins_32473, SITE(39056)))); })) : ({ Value t63613 = G.SKIN6_3291; element(t63613, double(i32((num(f3805(1.0, n3_32461)) * 5.0)) | i32(0.0))); })); bool dark5_32475 = less(element(skin3_32474, 0.0), Value(190.0), 0); Value hair_32476 = (truthy(({ Value t63619; t63619 = ({ const Value t63620 = q2_32466; if (t63620.none()) goto L63618; get(t63620, NM(385), SITE(39059)); }); L63618: t63619; })) ? listed({Value(176.0), Value(174.0), Value(168.0)}) : ({ Value t63617 = G.HAIR4_3292; element(t63617, (truthy(q2_32466) ? ((dark5_32475 || ({ Value t63615 = get(q2_32466, NM(100), SITE(39057)); equal(t63615, get(G.FROM_3298, NM(1292), SITE(39058))); })) ? Value((less(f3805(2.0, n3_32461), Value(0.7), 0) ? 3.0 : 0.0)) : ({ Value t63614 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(5.0)}); element(t63614, double(i32((num(f3805(2.0, n3_32461)) * 5.0)) | i32(0.0))); })) : (less(element(skin3_32474, 0.0), Value(160.0), 0) ? ({ Value t63616 = listed({Value(0.0), Value(3.0), Value(4.0)}); element(t63616, double(i32((num(f3805(2.0, n3_32461)) * 3.0)) | i32(0.0))); }) : Value(double(i32((num(f3805(2.0, n3_32461)) * 6.0)) | i32(0.0)))))); })); Value top2_32477 = (truthy(q2_32466) ? get(q2_32466, NM(95), SITE(39060)) : element(G.TOP6_3294, n3_32461)); Value legs_32478 = (equal(worn0_32468, TX(2381)) ? skin3_32474 : (truthy(q2_32466) ? get(q2_32466, NM(96), SITE(39061)) : ({ Value t63621 = G.LEGS6_3293; element(t63621, double(i32((num(f3805(3.0, n3_32461)) * 4.0)) | i32(0.0))); }))); bool up6_32479 = (less(frame5_32462->v, Value(0.0), 1) && !equal(does_32469, TX(2382))); Value has9_32480 = HAS__32467; double big3_32481 = (truthy(({ Value t63624; t63624 = ({ const Value t63625 = q2_32466; if (t63625.none()) goto L63623; get(t63625, NM(1627), SITE(39062)); }); L63623: t63624; })) ? 0.74 : ({ double t63622 = (0.94 + (0.1 * num(f3805(4.0, n3_32461)))); (t63622 * (equal(has9_32480, TX(2383)) ? 0.9 : 1.0)); })); Value L3_32482 = Value(array()); bool fem_32483 = (truthy(q2_32466) ? (!!truthy(({ Value t63626 = G.FEM_3303; element(t63626, get(q2_32466, NM(464), SITE(39063))); })) || ((!truthy(get(q2_32466, NM(385), SITE(39064))) && !truthy(get(q2_32466, NM(541), SITE(39065)))) && less(f3805(5.0, n3_32461), Value(0.3), 0))) : less(f3805(5.0, n3_32461), Value(0.42), 0)); double d_32484 = (equal(frame5_32462->v, Value(1.0)) ? (-1.0) : 1.0); Value worn4_32485 = (truthy(q2_32466) ? get(q2_32466, NM(464), SITE(39066)) : TX(2380));
double hip_32489 = (up6_32479 ? 0.86 : 0.46); double sh3_32490 = (hip_32489 + 0.54); double head6_32491 = (sh3_32490 + 0.23); double lean5_32492 = (up6_32479 ? ((0.05 * d_32484) * (less(frame5_32462->v, Value(3.0), 0) ? 1.0 : 0.0)) : 0.0); Value sleeve2_32494 = (equal(worn4_32485, TX(2384)) ? skin3_32474 : top2_32477);
Value hand7_32495 = Value(array());
if ((equal(has9_32480, TX(1346)) && up6_32479)) {
{
double x02_32526 = ((0.27 * d_32484) + lean5_32492); double y02_32527 = (head6_32491 + 0.1); double y12_32528 = (head6_32491 + 0.5); Value q0_32529 = (truthy(q2_32466) ? get(q2_32466, NM(101), SITE(39067)) : element(G.CLOTH5_3296, n3_32461));
(void)({ Value t63627 = listed({listed({Value((x02_32526 * 0.8)), Value((y02_32527 - 0.1))}), listed({Value(x02_32526), Value(y12_32528)})}); f3806(t63627, 0.022, listed({Value(150.0), Value(140.0), Value(120.0)}), L3_32482); });

if (equal(q0_32529, TX(2385))) {
{ double i_32533 = 0.0;
for (; (i_32533 < 4.0); (i_32533 = (i_32533 + 1.0))) {
{ double j_32534 = 0.0;
for (; (j_32534 < 3.0); (j_32534 = (j_32534 + 1.0))) {
(void)({ Value t63635 = listed({({ double t63630 = (i_32533 / 4.0); f3811(t63630, (j_32534 / 3.0), x02_32526, d_32484, y12_32528, frame5_32462); }), ({ double t63631 = ((i_32533 + 1.0) / 4.0); f3811(t63631, (j_32534 / 3.0), x02_32526, d_32484, y12_32528, frame5_32462); }), ({ double t63632 = ((i_32533 + 1.0) / 4.0); f3811(t63632, ((j_32534 + 1.0) / 3.0), x02_32526, d_32484, y12_32528, frame5_32462); }), ({ double t63633 = (i_32533 / 4.0); f3811(t63633, ((j_32534 + 1.0) / 3.0), x02_32526, d_32484, y12_32528, frame5_32462); })}); f3808(t63635, (truthy(Jmod(({ double t63634 = i_32533; (t63634 + j_32534); }), 2.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : listed({Value(26.0), Value(28.0), Value(30.0)})), L3_32482); });
} }
} }
} else {
(void)f3808(listed({f3811(0.0, 0.0, x02_32526, d_32484, y12_32528, frame5_32462), f3811(0.33, 0.0, x02_32526, d_32484, y12_32528, frame5_32462), f3811(0.66, 0.0, x02_32526, d_32484, y12_32528, frame5_32462), f3811(1.0, 0.0, x02_32526, d_32484, y12_32528, frame5_32462), f3811(1.0, 1.0, x02_32526, d_32484, y12_32528, frame5_32462), f3811(0.66, 1.0, x02_32526, d_32484, y12_32528, frame5_32462), f3811(0.33, 1.0, x02_32526, d_32484, y12_32528, frame5_32462), f3811(0.0, 1.0, x02_32526, d_32484, y12_32528, frame5_32462)}), q0_32529, L3_32482);
}
}
}
if (equal(has9_32480, TX(2386))) {
{
double x02_32535 = 0.12; double y02_32536 = (head6_32491 + 0.2); double r_32537 = 0.42; Value col_32538 = get(q2_32466, NM(96), SITE(39068));
(void)({ Value t63636 = listed({listed({Value(0.24), Value((hip_32489 + 0.32))}), listed({Value((x02_32535 + 0.03)), Value((y02_32536 + 0.24))})}); f3806(t63636, 0.026, listed({Value(92.0), Value(78.0), Value(62.0)}), L3_32482); });
{ double i_32539 = 0.0;
for (; (i_32539 < 6.0); (i_32539 = (i_32539 + 1.0))) {
{
double a2_32540 = (i_32539 / 6.0); double b_32541 = ((i_32539 + 1.0) / 6.0);
(void)({ Value t63638 = listed({f3812(a2_32540, (0.12 - (0.1 * double(i32(i_32539) & i32(1.0)))), x02_32535, r_32537, y02_32536), f3812(b_32541, (0.12 - (0.1 * double(i32(i_32539) & i32(1.0)))), x02_32535, r_32537, y02_32536), f3812(b_32541, 1.0, x02_32535, r_32537, y02_32536), f3812(a2_32540, 1.0, x02_32535, r_32537, y02_32536)}); f3808(t63638, (truthy(double(i32(i_32539) & i32(1.0))) ? col_32538 : f3803(col_32538, 0.84)), L3_32482); });
}
} }
}
}
if (up6_32479) {
{
for (Walk t63639(listed({Value((-1.0)), Value(1.0)})); t63639.next();) { Value s2_32545 = t63639.now();
{
(void)f3806(listed({listed({Value((num(s2_32545) * 0.09)), Value(hip_32489)}), listed({Value((num(s2_32545) * 0.1)), Value(((equal(worn4_32485, TX(2387)) || equal(worn4_32485, TX(2388))) ? 0.42 : 0.04))})}), 0.15, legs_32478, L3_32482);
if ((equal(worn4_32485, TX(2387)) || equal(worn4_32485, TX(2388)))) {
(void)f3806(listed({listed({Value((num(s2_32545) * 0.1)), Value(0.4)}), listed({Value((num(s2_32545) * 0.1)), Value(0.06)})}), 0.09, skin3_32474, L3_32482);
}
(void)({ Value t63641 = listed({listed({Value((num(s2_32545) * 0.11)), Value(0.03)}), listed({Value((num(s2_32545) * 0.14)), Value(0.03)})}); f3806(t63641, 0.09, (truthy(({ const Value t63640 = q2_32466; !truthy(t63640) ? t63640 : Value(dark5_32475); })) ? listed({Value(92.0), Value(66.0), Value(48.0)}) : listed({Value(40.0), Value(40.0), Value(42.0)})), L3_32482); });
}
}
}
} else {
for (Walk t63642(listed({Value((-1.0)), Value(1.0)})); t63642.next();) { Value s2_32546 = t63642.now();
(void)f3806(listed({listed({Value((num(s2_32546) * 0.1)), Value((hip_32489 - 0.02))}), listed({Value((num(s2_32546) * 0.12)), Value(0.04)})}), 0.16, legs_32478, L3_32482);
}
}
if (equal(worn4_32485, TX(2387))) {
(void)f3808(listed({listed({Value((-0.2)), Value((hip_32489 + 0.02))}), listed({Value(0.2), Value((hip_32489 + 0.02))}), listed({Value(0.22), Value((up6_32479 ? 0.42 : 0.12))}), listed({Value(0.04), Value((up6_32479 ? 0.34 : 0.08))}), listed({Value((-0.21)), Value((up6_32479 ? 0.46 : 0.14))})}), legs_32478, L3_32482);
}
if (truthy(element(G.LONG4_3302, worn4_32485))) {
{
Value k_32547 = (equal(worn4_32485, TX(2389)) ? top2_32477 : (equal(worn4_32485, TX(2381)) ? top2_32477 : legs_32478)); double w0_32548 = (equal(worn4_32485, TX(2381)) ? 0.3 : 0.24); double y02_32549 = ((equal(worn4_32485, TX(2381)) && up6_32479) ? 0.4 : 0.05);
(void)f3808(listed({listed({Value((-0.18)), Value((hip_32489 + 0.06))}), listed({Value(0.18), Value((hip_32489 + 0.06))}), listed({Value(w0_32548), Value(y02_32549)}), listed({Value((-w0_32548)), Value(y02_32549)})}), k_32547, L3_32482);
if (!equal(worn4_32485, TX(2381))) {
{
(void)({ Value t63643 = listed({listed({Value(((-w0_32548) + 0.005)), Value((y02_32549 + 0.09))}), listed({Value((w0_32548 - 0.005)), Value((y02_32549 + 0.09))}), listed({Value(w0_32548), Value(y02_32549)}), listed({Value((-w0_32548)), Value(y02_32549)})}); f3808(t63643, f3803((equal(worn4_32485, TX(2390)) ? get(q2_32466, NM(95), SITE(39069)) : get(q2_32466, NM(96), SITE(39070))), 0.95), L3_32482); });
if ((equal(worn4_32485, TX(2390)) || equal(worn4_32485, TX(2391)))) {
{
for (Walk t63644(listed({Value(0.36), Value(0.62)})); t63644.next();) { Value y_32550 = t63644.now();
if (less(y_32550, Value(hip_32489), 0)) {
(void)({ Value t63645 = listed({listed({Value(((-0.19) - (0.04 * (hip_32489 - num(y_32550))))), Value(((num(y_32550) * hip_32489) / 0.86))}), listed({Value((0.19 + (0.04 * (hip_32489 - num(y_32550))))), Value(((num(y_32550) * hip_32489) / 0.86))})}); f3806(t63645, 0.025, (equal(worn4_32485, TX(2390)) ? get(G.HUE3_3297, NM(1685), SITE(39071)) : get(q2_32466, NM(95), SITE(39072))), L3_32482); });
}
}
}
}
}
} else {
(void)({ Value t63646 = listed({listed({Value((-0.17)), Value((hip_32489 + 0.1))}), listed({Value(0.17), Value((hip_32489 + 0.1))})}); f3806(t63646, 0.05, get(q2_32466, NM(96), SITE(39073)), L3_32482); });
}
if ((y02_32549 > 0.2)) {
for (Walk t63647(listed({Value((-1.0)), Value(1.0)})); t63647.next();) { Value s2_32551 = t63647.now();
(void)f3806(listed({listed({Value((num(s2_32551) * 0.1)), Value(y02_32549)}), listed({Value((num(s2_32551) * 0.11)), Value(0.06)})}), 0.08, skin3_32474, L3_32482);
}
}
}
}
Value blouse_32497 = (equal(worn4_32485, TX(2389)) ? get(q2_32466, NM(96), SITE(39074)) : (equal(worn4_32485, TX(2390)) ? get(q2_32466, NM(95), SITE(39075)) : top2_32477));
(void)f3808(listed({listed({Value((-0.17)), Value((hip_32489 - 0.05))}), listed({Value(0.17), Value((hip_32489 - 0.05))}), listed({Value((0.22 + f3809(sh3_32490, lean5_32492, hip_32489))), Value(sh3_32490)}), listed({Value((0.1 + f3809(sh3_32490, lean5_32492, hip_32489))), Value((sh3_32490 + 0.06))}), listed({Value(((-0.1) + f3809(sh3_32490, lean5_32492, hip_32489))), Value((sh3_32490 + 0.06))}), listed({Value(((-0.22) + f3809(sh3_32490, lean5_32492, hip_32489))), Value(sh3_32490)})}), blouse_32497, L3_32482);
if ((equal(worn4_32485, TX(2392)) || equal(worn4_32485, TX(2393)))) {
{
double y_32552 = (up6_32479 ? (hip_32489 - 0.36) : 0.16);
(void)f3808(listed({listed({Value((-0.17)), Value((hip_32489 + 0.04))}), listed({Value(0.17), Value((hip_32489 + 0.04))}), listed({Value(0.22), Value(y_32552)}), listed({Value((-0.22)), Value(y_32552)})}), top2_32477, L3_32482);
(void)({ Value t63648 = listed({listed({Value(0.0), Value((sh3_32490 + 0.02))}), listed({Value(0.0), Value((sh3_32490 - 0.2))})}); f3806(t63648, 0.022, f3803(top2_32477, 0.7), L3_32482); });
}
}
if (equal(worn4_32485, TX(2394))) {
{
(void)({ Value t63649 = listed({listed({Value(0.0), Value((sh3_32490 + 0.02))}), listed({Value(0.0), Value((hip_32489 - 0.02))})}); f3806(t63649, 0.024, f3803(top2_32477, 0.55), L3_32482); });
(void)({ Value t63650 = listed({listed({Value((-0.17)), Value((hip_32489 + 0.02))}), listed({Value(0.17), Value((hip_32489 + 0.02))})}); f3806(t63650, 0.05, f3803(top2_32477, 0.8), L3_32482); });
}
}
if (equal(worn4_32485, TX(2395))) {
{
(void)({ Value t63651 = listed({listed({Value((-0.15)), Value((sh3_32490 - 0.02))}), listed({Value(0.15), Value((sh3_32490 - 0.02))}), listed({Value(0.17), Value((sh3_32490 + 0.1))}), listed({Value((-0.17)), Value((sh3_32490 + 0.1))})}); f3808(t63651, f3803(top2_32477, 0.8), L3_32482); });
(void)({ Value t63652 = listed({listed({Value((-0.1)), Value((hip_32489 + 0.14))}), listed({Value(0.1), Value((hip_32489 + 0.14))})}); f3806(t63652, 0.1, f3803(top2_32477, 0.86), L3_32482); });
}
}
if (equal(worn4_32485, TX(2388))) {
{
(void)({ Value t63653 = listed({listed({Value(0.0), Value(sh3_32490)}), listed({Value(0.0), Value((hip_32489 + 0.22))})}); f3806(t63653, 0.05, get(q2_32466, NM(96), SITE(39076)), L3_32482); });
}
}
if (truthy(({ const Value t63655 = ({ const bool t63654 = equal(worn4_32485, TX(2380)); !t63654 ? Value(t63654) : q2_32466; }); !truthy(t63655) ? t63655 : Value(less(f3805(8.0, n3_32461), Value(0.5), 0)); }))) {
(void)({ Value t63656 = listed({listed({Value(0.0), Value((sh3_32490 + 0.02))}), listed({Value(0.0), Value(hip_32489)})}); f3806(t63656, 0.018, f3803(top2_32477, 0.72), L3_32482); });
}
if (equal(worn4_32485, TX(2389))) {
{
(void)f3808(listed({listed({Value(0.18), Value(hip_32489)}), listed({Value(0.05), Value((hip_32489 - 0.02))}), listed({Value(((-0.21) + f3809(sh3_32490, lean5_32492, hip_32489))), Value((sh3_32490 - 0.04))}), listed({Value(((-0.17) + f3809(sh3_32490, lean5_32492, hip_32489))), Value((sh3_32490 + 0.05))}), listed({Value(((-0.05) + f3809(sh3_32490, lean5_32492, hip_32489))), Value((sh3_32490 + 0.05))})}), top2_32477, L3_32482);
(void)({ Value t63657 = listed({listed({Value(0.12), Value(hip_32489)}), listed({Value(((-0.12) + f3809(sh3_32490, lean5_32492, hip_32489))), Value((sh3_32490 + 0.02))})}); f3806(t63657, 0.025, get(q2_32466, NM(96), SITE(39077)), L3_32482); });
}
}
if (equal(worn4_32485, TX(2393))) {
{
(void)({ Value t63658 = listed({listed({Value((-0.13)), Value((sh3_32490 - 0.3))}), listed({Value((-0.12)), Value(sh3_32490)}), listed({Value(0.0), Value((sh3_32490 - 0.08))}), listed({Value(0.12), Value(sh3_32490)}), listed({Value(0.13), Value((sh3_32490 - 0.3))})}); f3806(t63658, 0.055, get(q2_32466, NM(96), SITE(39078)), L3_32482); });
}
}
if (equal(has9_32480, TX(2386))) {
{
(void)f3810(1.0, 0.29, (sh3_32490 - 0.22), 0.22, (hip_32489 + 0.36), sh3_32490, sleeve2_32494, worn4_32485, top2_32477, skin3_32474, hand7_32495, lean5_32492, hip_32489, L3_32482, n3_32461);
(void)f3810((-1.0), (-0.27), (sh3_32490 - 0.3), (-0.1), (hip_32489 + 0.04), sh3_32490, sleeve2_32494, worn4_32485, top2_32477, skin3_32474, hand7_32495, lean5_32492, hip_32489, L3_32482, n3_32461);
}
} else {
if (equal(has9_32480, TX(2383))) {
{
(void)f3810((-1.0), (-0.27), (sh3_32490 - 0.1), (-0.12), (sh3_32490 + 0.02), sh3_32490, sleeve2_32494, worn4_32485, top2_32477, skin3_32474, hand7_32495, lean5_32492, hip_32489, L3_32482, n3_32461);
(void)f3810(1.0, 0.27, (sh3_32490 - 0.1), 0.12, (sh3_32490 + 0.02), sh3_32490, sleeve2_32494, worn4_32485, top2_32477, skin3_32474, hand7_32495, lean5_32492, hip_32489, L3_32482, n3_32461);
}
} else {
if (!up6_32479) {
{
if (equal(has9_32480, TX(2396))) {
{
(void)f3810((-1.0), (-0.24), (sh3_32490 - 0.28), (-0.06), (sh3_32490 - 0.02), sh3_32490, sleeve2_32494, worn4_32485, top2_32477, skin3_32474, hand7_32495, lean5_32492, hip_32489, L3_32482, n3_32461);
(void)f3810(1.0, 0.24, (sh3_32490 - 0.28), 0.06, (sh3_32490 - 0.02), sh3_32490, sleeve2_32494, worn4_32485, top2_32477, skin3_32474, hand7_32495, lean5_32492, hip_32489, L3_32482, n3_32461);
}
} else {
if ((equal(has9_32480, TX(1356)) || equal(has9_32480, TX(1752)))) {
{
(void)f3810((-1.0), (-0.27), (sh3_32490 - 0.3), (-0.1), (hip_32489 + 0.04), sh3_32490, sleeve2_32494, worn4_32485, top2_32477, skin3_32474, hand7_32495, lean5_32492, hip_32489, L3_32482, n3_32461);
(void)f3810(1.0, 0.27, (sh3_32490 - 0.26), 0.11, (sh3_32490 - 0.1), sh3_32490, sleeve2_32494, worn4_32485, top2_32477, skin3_32474, hand7_32495, lean5_32492, hip_32489, L3_32482, n3_32461);
const Value t63659 = listOf(element(hand7_32495, 1.0)); Value x_32553 = element(t63659, 0.0); Value y_32554 = element(t63659, 1.0);
if (equal(has9_32480, TX(1356))) {
(void)({ Value t63660 = listed({listed({Value((num(x_32553) - 0.045)), add(y_32554, Value(0.03))}), listed({add(x_32553, Value(0.045)), add(y_32554, Value(0.03))}), listed({add(x_32553, Value(0.05)), add(y_32554, Value(0.13))}), listed({Value((num(x_32553) - 0.05)), add(y_32554, Value(0.13))})}); f3808(t63660, listed({Value(176.0), Value(112.0), Value(62.0)}), L3_32482); });
} else {
(void)({ Value t63661 = listed({listed({Value((num(x_32553) - 0.02)), y_32554}), listed({add(x_32553, Value(0.02)), y_32554}), listed({add(x_32553, Value(0.16)), add(y_32554, Value(0.16))}), listed({x_32553, add(y_32554, Value(0.22))}), listed({Value((num(x_32553) - 0.16)), add(y_32554, Value(0.16))})}); f3808(t63661, get(q2_32466, NM(96), SITE(39079)), L3_32482); });
}
}
} else {
if (truthy(({ const bool t63662 = less(f3805(9.0, n3_32461), Value(0.3), 0); !t63662 ? Value(t63662) : q2_32466; }))) {
{
(void)f3806(listed({listed({Value((-0.19)), Value((sh3_32490 - 0.06))}), listed({Value((-0.25)), Value((sh3_32490 - 0.28))}), listed({Value(0.1), Value((sh3_32490 - 0.24))})}), 0.1, sleeve2_32494, L3_32482);
(void)({ Value t63663 = listed({listed({Value(0.19), Value((sh3_32490 - 0.06))}), listed({Value(0.25), Value((sh3_32490 - 0.3))}), listed({Value((-0.08)), Value((sh3_32490 - 0.2))})}); f3806(t63663, 0.1, f3803(sleeve2_32494, 0.92), L3_32482); });
}
} else {
{
(void)f3810((-1.0), (-0.27), (sh3_32490 - 0.3), (-0.1), (hip_32489 + 0.04), sh3_32490, sleeve2_32494, worn4_32485, top2_32477, skin3_32474, hand7_32495, lean5_32492, hip_32489, L3_32482, n3_32461);
(void)f3810(1.0, 0.27, (sh3_32490 - 0.3), 0.1, (hip_32489 + 0.04), sh3_32490, sleeve2_32494, worn4_32485, top2_32477, skin3_32474, hand7_32495, lean5_32492, hip_32489, L3_32482, n3_32461);
}
}
}
}
}
} else {
if ((equal(does_32469, TX(2397)) && !((equal(has9_32480, TX(1346)) || equal(has9_32480, TX(494))) || equal(has9_32480, TX(1597))))) {
{
double o_32555 = (less(f3805(10.0, n3_32461), Value(0.5), 0) ? (-1.0) : 1.0);
(void)f3810(o_32555, ((o_32555 * 0.3) + (0.04 * d_32484)), (sh3_32490 + 0.13), ((o_32555 * 0.25) + (0.1 * d_32484)), (head6_32491 + 0.24), sh3_32490, sleeve2_32494, worn4_32485, top2_32477, skin3_32474, hand7_32495, lean5_32492, hip_32489, L3_32482, n3_32461);
(void)f3810((-o_32555), ((-o_32555) * 0.28), (sh3_32490 - 0.26), ((-o_32555) * 0.13), (equal(frame5_32462->v, Value(3.0)) ? (sh3_32490 - 0.06) : (hip_32489 + 0.08)), sh3_32490, sleeve2_32494, worn4_32485, top2_32477, skin3_32474, hand7_32495, lean5_32492, hip_32489, L3_32482, n3_32461);
}
} else {
if ((equal(does_32469, TX(470)) && less(frame5_32462->v, Value(3.0), 0))) {
{
(void)f3810(1.0, 0.3, (sh3_32490 + 0.0), 0.47, ((sh3_32490 + 0.06) + (0.03 * d_32484)), sh3_32490, sleeve2_32494, worn4_32485, top2_32477, skin3_32474, hand7_32495, lean5_32492, hip_32489, L3_32482, n3_32461);
(void)f3810((-1.0), (-0.28), (sh3_32490 - 0.26), (-0.14), (hip_32489 + 0.06), sh3_32490, sleeve2_32494, worn4_32485, top2_32477, skin3_32474, hand7_32495, lean5_32492, hip_32489, L3_32482, n3_32461);
}
} else {
if ((equal(frame5_32462->v, Value(3.0)) || equal(does_32469, TX(974)))) {
{
if (equal(has9_32480, TX(494))) {
{
(void)f3810((-1.0), (-0.32), (sh3_32490 + 0.12), (-0.3), (head6_32491 + 0.24), sh3_32490, sleeve2_32494, worn4_32485, top2_32477, skin3_32474, hand7_32495, lean5_32492, hip_32489, L3_32482, n3_32461);
(void)f3810(1.0, 0.32, (sh3_32490 + 0.12), 0.3, (head6_32491 + 0.24), sh3_32490, sleeve2_32494, worn4_32485, top2_32477, skin3_32474, hand7_32495, lean5_32492, hip_32489, L3_32482, n3_32461);
}
} else {
{
double w_32556 = (equal(frame5_32462->v, Value(1.0)) ? 0.13 : 0.05); double y_32557 = ((equal(does_32469, TX(974)) && less(frame5_32462->v, Value(3.0), 0)) ? 0.02 : 0.06);
(void)f3810((-1.0), (-0.3), (sh3_32490 - 0.14), (-w_32556), (sh3_32490 + y_32557), sh3_32490, sleeve2_32494, worn4_32485, top2_32477, skin3_32474, hand7_32495, lean5_32492, hip_32489, L3_32482, n3_32461);
(void)f3810(1.0, 0.3, (sh3_32490 - 0.14), w_32556, (sh3_32490 + y_32557), sh3_32490, sleeve2_32494, worn4_32485, top2_32477, skin3_32474, hand7_32495, lean5_32492, hip_32489, L3_32482, n3_32461);
}
}
}
} else {
if (equal(has9_32480, TX(494))) {
{
(void)f3810((-1.0), ((-0.3) + (0.05 * d_32484)), (sh3_32490 + 0.14), ((-0.3) + (0.09 * d_32484)), (head6_32491 + 0.2), sh3_32490, sleeve2_32494, worn4_32485, top2_32477, skin3_32474, hand7_32495, lean5_32492, hip_32489, L3_32482, n3_32461);
(void)f3810(1.0, (0.3 + (0.05 * d_32484)), (sh3_32490 + 0.14), (0.3 + (0.09 * d_32484)), (head6_32491 + 0.2), sh3_32490, sleeve2_32494, worn4_32485, top2_32477, skin3_32474, hand7_32495, lean5_32492, hip_32489, L3_32482, n3_32461);
}
} else {
if ((equal(has9_32480, TX(1346)) || equal(has9_32480, TX(1597)))) {
{
(void)f3810(d_32484, (0.3 * d_32484), (sh3_32490 + 0.12), ((0.23 * d_32484) + lean5_32492), (head6_32491 + 0.14), sh3_32490, sleeve2_32494, worn4_32485, top2_32477, skin3_32474, hand7_32495, lean5_32492, hip_32489, L3_32482, n3_32461);
(void)f3810((-d_32484), ((-0.29) * d_32484), (sh3_32490 - 0.24), ((-0.22) * d_32484), (hip_32489 + 0.1), sh3_32490, sleeve2_32494, worn4_32485, top2_32477, skin3_32474, hand7_32495, lean5_32492, hip_32489, L3_32482, n3_32461);
}
} else {
{
double k_32558 = (truthy(({ Value t63665; t63665 = ({ const Value t63666 = q2_32466; if (t63666.none()) goto L63664; get(t63666, NM(1627), SITE(39080)); }); L63664: t63665; })) ? 0.8 : 1.0);
(void)f3810((-1.0), ((-0.31) + (0.05 * d_32484)), (sh3_32490 + (0.16 * k_32558)), ((-0.27) + (0.12 * d_32484)), (head6_32491 + (0.26 * k_32558)), sh3_32490, sleeve2_32494, worn4_32485, top2_32477, skin3_32474, hand7_32495, lean5_32492, hip_32489, L3_32482, n3_32461);
(void)f3810(1.0, (0.31 + (0.05 * d_32484)), (sh3_32490 + (0.16 * k_32558)), (0.27 + (0.12 * d_32484)), (head6_32491 + (0.26 * k_32558)), sh3_32490, sleeve2_32494, worn4_32485, top2_32477, skin3_32474, hand7_32495, lean5_32492, hip_32489, L3_32482, n3_32461);
}
}
}
}
}
}
}
}
}
if ((equal(has9_32480, TX(494)) && up6_32479)) {
{
const Value t63667 = listOf(hand7_32495); Value a2_32559 = element(t63667, 0.0); Value b_32560 = element(t63667, 1.0); Value q1_32561 = element(G.CLOTH5_3296, n3_32461);
{ double i_32562 = 0.0;
for (; (i_32562 < 6.0); (i_32562 = (i_32562 + 1.0))) {
{
double u_32563 = (i_32562 / 6.0); double v_32564 = ((i_32562 + 1.0) / 6.0);
(void)({ Value t63669 = listed({listed({f3814(u_32563, a2_32559, b_32560), Value((f3813(u_32563, a2_32559, b_32560) + 0.06))}), listed({f3814(v_32564, a2_32559, b_32560), Value((f3813(v_32564, a2_32559, b_32560) + 0.06))}), listed({f3814(v_32564, a2_32559, b_32560), Value((f3813(v_32564, a2_32559, b_32560) - 0.06))}), listed({f3814(u_32563, a2_32559, b_32560), Value((f3813(u_32563, a2_32559, b_32560) - 0.06))})}); f3808(t63669, (truthy(Jmod(i_32562, 2.0)) ? listed({Value(232.0), Value(230.0), Value(222.0)}) : q1_32561), L3_32482); });
}
} }
}
} else {
if (equal(has9_32480, TX(494))) {
(void)({ Value t63670 = listed({listed({Value((-0.09)), Value((sh3_32490 + 0.05))}), listed({Value(0.0), Value((sh3_32490 - 0.02))}), listed({Value(0.09), Value((sh3_32490 + 0.05))})}); f3806(t63670, 0.08, element(G.CLOTH5_3296, n3_32461), L3_32482); });
}
}
if (equal(has9_32480, TX(2383))) {
{
double y_32569 = (sh3_32490 + 0.1); Value t_32570 = element(listed({get(q2_32466, NM(96), SITE(39081)), get(G.HUE3_3297, NM(1686), SITE(39082)), get(G.HUE3_3297, NM(808), SITE(39083))}), Jmod(n3_32461, 3.0)); double w_32571 = (less(frame5_32462->v, Value(0.0), 1) ? 1.0 : 0.0); double H6_32572 = (head6_32491 + 0.29);
(void)f3808(listed({listed({Value((-0.12)), Value(y_32569)}), listed({Value(0.12), Value(y_32569)}), listed({Value(0.13), Value((H6_32572 - 0.1))}), listed({Value((-0.13)), Value((H6_32572 - 0.1))})}), t_32570, L3_32482);
for (Walk t63671(listed({Value((-1.0)), Value(1.0)})); t63671.next();) { Value e_32573 = t63671.now();
{
double hy2_32574 = (truthy(w_32571) ? ((H6_32572 + 0.15) + ((0.05 * num(e_32573)) * d_32484)) : (less(e_32573, Value(0.0), 1) ? (head6_32491 + 0.08) : (H6_32572 - 0.02)));
(void)f3806(listed({listed({Value((num(e_32573) * 0.11)), Value((H6_32572 - 0.13))}), listed({Value((num(e_32573) * 0.22)), Value((H6_32572 - (truthy(w_32571) ? 0.04 : 0.16)))}), listed({Value((num(e_32573) * (truthy(w_32571) ? 0.21 : (less(e_32573, Value(0.0), 1) ? 0.12 : 0.3)))), Value(hy2_32574)})}), 0.06, skin3_32474, L3_32482);
}
}
(void)f3807(0.0, H6_32572, 0.09, 0.105, skin3_32474, L3_32482);
(void)({ Value t63672 = listed({listed({Value((-0.1)), Value(H6_32572)}), listed({Value((-0.085)), Value((H6_32572 + 0.09))}), listed({Value(0.0), Value((H6_32572 + 0.13))}), listed({Value(0.085), Value((H6_32572 + 0.09))}), listed({Value(0.1), Value(H6_32572)}), listed({Value(0.06), Value((H6_32572 + 0.05))}), listed({Value((-0.06)), Value((H6_32572 + 0.05))})}); f3808(t63672, element(G.HAIR4_3292, (truthy(Jmod(n3_32461, 2.0)) ? 3.0 : 0.0)), L3_32482); });
}
}
double hx7_32498 = (f3809(head6_32491, lean5_32492, hip_32489) * 1.1); Value hat3_32499 = ({ Value t63674; t63674 = ({ const Value t63675 = q2_32466; if (t63675.none()) goto L63673; get(t63675, NM(541), SITE(39084)); }); L63673: t63674; }); Value on13_32500 = ({ Value t63677; t63677 = ({ const Value t63678 = q2_32466; if (t63678.none()) goto L63676; get(t63678, NM(101), SITE(39085)); }); L63676: t63677; });
if ((equal(hat3_32499, TX(2398)) || equal(hat3_32499, TX(2399)))) {
{
(void)f3807(hx7_32498, (head6_32491 + 0.02), 0.155, 0.185, on13_32500, L3_32482);
(void)f3808(listed({listed({Value((hx7_32498 - 0.15)), Value(head6_32491)}), listed({Value((hx7_32498 + 0.15)), Value(head6_32491)}), listed({Value((0.2 + f3809(sh3_32490, lean5_32492, hip_32489))), Value((sh3_32490 - 0.03))}), listed({Value(((-0.2) + f3809(sh3_32490, lean5_32492, hip_32489))), Value((sh3_32490 - 0.03))})}), on13_32500, L3_32482);
}
} else {
if (fem_32483) {
(void)f3807(hx7_32498, (head6_32491 - 0.03), 0.135, 0.165, hair_32476, L3_32482);
}
}
(void)f3806(listed({listed({Value(f3809(sh3_32490, lean5_32492, hip_32489)), Value((sh3_32490 + 0.02))}), listed({Value(hx7_32498), Value((head6_32491 - 0.06))})}), 0.09, skin3_32474, L3_32482);
(void)f3807(hx7_32498, head6_32491, 0.105, 0.13, skin3_32474, L3_32482);
(void)({ Value t63679 = listed({listed({Value((hx7_32498 - 0.115)), Value(head6_32491)}), listed({Value((hx7_32498 - 0.11)), Value((head6_32491 + 0.09))}), listed({Value((hx7_32498 - 0.05)), Value((head6_32491 + 0.15))}), listed({Value((hx7_32498 + 0.05)), Value((head6_32491 + 0.15))}), listed({Value((hx7_32498 + 0.11)), Value((head6_32491 + 0.09))}), listed({Value((hx7_32498 + 0.115)), Value(head6_32491)}), listed({Value((hx7_32498 + 0.08)), Value((head6_32491 + 0.055))}), listed({Value((hx7_32498 - 0.08)), Value((head6_32491 + 0.055))})}); f3808(t63679, (equal(hat3_32499, TX(2399)) ? on13_32500 : hair_32476), L3_32482); });
if (truthy(({ const Value t63683 = ({ const Value t63682 = ({ const Value t63681 = ({ const Value t63680 = q2_32466; !truthy(t63680) ? t63680 : Value(!fem_32483); }); !truthy(t63681) ? t63681 : Value(!truthy(get(q2_32466, NM(1627), SITE(39086)))); }); !truthy(t63682) ? t63682 : Value(dark5_32475); }); !truthy(t63683) ? t63683 : Value(less(f3805(11.0, n3_32461), Value(0.55), 0)); }))) {
(void)f3806(listed({listed({Value((hx7_32498 - 0.045)), Value((head6_32491 - 0.035))}), listed({Value((hx7_32498 + 0.045)), Value((head6_32491 - 0.035))})}), 0.024, hair_32476, L3_32482);
}
if (truthy(({ const Value t63687 = ({ Value t63685; t63685 = ({ const Value t63686 = q2_32466; if (t63686.none()) goto L63684; get(t63686, NM(385), SITE(39087)); }); L63684: t63685; }); !truthy(t63687) ? t63687 : Value(!fem_32483); }))) {
(void)f3808(listed({listed({Value((hx7_32498 - 0.07)), Value((head6_32491 - 0.07))}), listed({Value((hx7_32498 + 0.07)), Value((head6_32491 - 0.07))}), listed({Value((hx7_32498 + 0.04)), Value((head6_32491 - 0.14))}), listed({Value((hx7_32498 - 0.04)), Value((head6_32491 - 0.14))})}), hair_32476, L3_32482);
}
if (equal(hat3_32499, TX(2400))) {
{
(void)f3807(hx7_32498, (head6_32491 + 0.115), 0.15, 0.1, on13_32500, L3_32482);
(void)({ Value t63688 = listed({listed({Value((hx7_32498 - 0.12)), Value((head6_32491 + 0.07))}), listed({Value((hx7_32498 + 0.02)), Value((head6_32491 + 0.15))}), listed({Value((hx7_32498 + 0.12)), Value((head6_32491 + 0.16))})}); f3806(t63688, 0.03, f3803(on13_32500, 0.84), L3_32482); });
(void)({ Value t63689 = listed({listed({Value((hx7_32498 + 0.12)), Value((head6_32491 + 0.07))}), listed({Value((hx7_32498 - 0.03)), Value((head6_32491 + 0.13))}), listed({Value((hx7_32498 - 0.11)), Value((head6_32491 + 0.16))})}); f3806(t63689, 0.03, f3803(on13_32500, 0.92), L3_32482); });
}
} else {
if (equal(hat3_32499, TX(2398))) {
(void)f3808(listed({listed({Value((hx7_32498 - 0.125)), Value((head6_32491 - 0.02))}), listed({Value((hx7_32498 - 0.12)), Value((head6_32491 + 0.1))}), listed({Value((hx7_32498 - 0.05)), Value((head6_32491 + 0.17))}), listed({Value((hx7_32498 + 0.05)), Value((head6_32491 + 0.17))}), listed({Value((hx7_32498 + 0.12)), Value((head6_32491 + 0.1))}), listed({Value((hx7_32498 + 0.125)), Value((head6_32491 - 0.02))}), listed({Value((hx7_32498 + 0.09)), Value((head6_32491 + 0.085))}), listed({Value((hx7_32498 - 0.09)), Value((head6_32491 + 0.085))})}), on13_32500, L3_32482);
} else {
if (equal(hat3_32499, TX(2391))) {
{
(void)f3808(listed({listed({Value((hx7_32498 - 0.125)), Value((head6_32491 + 0.05))}), listed({Value((hx7_32498 - 0.13)), Value((head6_32491 + 0.14))}), listed({Value((hx7_32498 - 0.04)), Value((head6_32491 + 0.22))}), listed({Value((hx7_32498 + 0.06)), Value((head6_32491 + 0.21))}), listed({Value((hx7_32498 + 0.13)), Value((head6_32491 + 0.13))}), listed({Value((hx7_32498 + 0.125)), Value((head6_32491 + 0.05))})}), on13_32500, L3_32482);
(void)({ Value t63690 = listed({listed({Value((hx7_32498 - 0.12)), Value((head6_32491 + 0.07))}), listed({Value((hx7_32498 + 0.12)), Value((head6_32491 + 0.09))})}); f3806(t63690, 0.03, f3803(on13_32500, 0.8), L3_32482); });
}
} else {
if (equal(hat3_32499, TX(2401))) {
{
(void)f3808(listed({listed({Value((hx7_32498 - 0.12)), Value((head6_32491 + 0.04))}), listed({Value((hx7_32498 - 0.11)), Value((head6_32491 + 0.14))}), listed({Value(hx7_32498), Value((head6_32491 + 0.2))}), listed({Value((hx7_32498 + 0.11)), Value((head6_32491 + 0.14))}), listed({Value((hx7_32498 + 0.12)), Value((head6_32491 + 0.04))})}), on13_32500, L3_32482);
(void)({ Value t63691 = listed({listed({Value((hx7_32498 - 0.11)), Value((head6_32491 + 0.055))}), listed({Value((hx7_32498 + 0.11)), Value((head6_32491 + 0.055))})}); f3806(t63691, 0.045, f3803(on13_32500, 0.84), L3_32482); });
}
} else {
if (equal(hat3_32499, TX(2212))) {
(void)f3806(listed({listed({Value((hx7_32498 - 0.11)), Value((head6_32491 + 0.07))}), listed({Value((hx7_32498 + 0.11)), Value((head6_32491 + 0.07))})}), 0.04, on13_32500, L3_32482);
} else {
if ((equal(hat3_32499, TX(748)) || equal(hat3_32499, TX(2402)))) {
{
double w_32575 = (equal(hat3_32499, TX(2402)) ? 0.25 : 0.2);
if ((equal(hat3_32499, TX(2402)) && equal(element(element(G.MIX2_3299, set7_32464), 0.0), TX(2403)))) {
(void)f3808(listed({listed({Value((hx7_32498 - w_32575)), Value((head6_32491 + 0.04))}), listed({Value(hx7_32498), Value((head6_32491 + 0.22))}), listed({Value((hx7_32498 + w_32575)), Value((head6_32491 + 0.04))})}), on13_32500, L3_32482);
} else {
{
(void)f3808(listed({listed({Value((hx7_32498 - 0.11)), Value((head6_32491 + 0.07))}), listed({Value((hx7_32498 - 0.09)), Value((head6_32491 + 0.18))}), listed({Value((hx7_32498 + 0.09)), Value((head6_32491 + 0.18))}), listed({Value((hx7_32498 + 0.11)), Value((head6_32491 + 0.07))})}), on13_32500, L3_32482);
(void)({ Value t63692 = listed({listed({Value((hx7_32498 - w_32575)), Value((head6_32491 + 0.065))}), listed({Value((hx7_32498 + w_32575)), Value((head6_32491 + 0.065))})}); f3806(t63692, 0.04, f3803(on13_32500, 0.94), L3_32482); });
(void)({ Value t63693 = listed({listed({Value((hx7_32498 - 0.1)), Value((head6_32491 + 0.095))}), listed({Value((hx7_32498 + 0.1)), Value((head6_32491 + 0.095))})}); f3806(t63693, 0.025, f3803(on13_32500, 0.6), L3_32482); });
}
}
}
}
}
}
}
}
}
bool cap4_32501 = (truthy(q2_32466) ? equal(hat3_32499, TX(1405)) : (equal(has9_32480, TX(1597)) ? (!up6_32479 || equal(frame5_32462->v, Value(3.0))) : less(f3805(7.0, n3_32461), Value(0.34), 0)));
if (cap4_32501) {
{
Value k_32576 = (truthy(q2_32466) ? on13_32500 : element(G.TOP6_3294, Jmod(((n3_32461 * 5.0) + 3.0), 16.0)));
(void)f3808(listed({listed({Value((hx7_32498 - 0.12)), Value((head6_32491 + 0.05))}), listed({Value((hx7_32498 - 0.1)), Value((head6_32491 + 0.14))}), listed({Value(hx7_32498), Value((head6_32491 + 0.18))}), listed({Value((hx7_32498 + 0.1)), Value((head6_32491 + 0.14))}), listed({Value((hx7_32498 + 0.12)), Value((head6_32491 + 0.05))})}), k_32576, L3_32482);
(void)f3806(listed({listed({Value((hx7_32498 - 0.1)), Value((head6_32491 + 0.055))}), listed({Value((hx7_32498 + 0.1)), Value((head6_32491 + 0.055))})}), 0.035, k_32576, L3_32482);
}
}
if (((equal(has9_32480, TX(1597)) && up6_32479) && less(frame5_32462->v, Value(3.0), 0))) {
{
const Value t63694 = listOf(element(hand7_32495, 0.0)); Value x_32577 = element(t63694, 0.0); Value y_32578 = element(t63694, 1.0);
(void)({ Value t63695 = listed({listed({Value((num(x_32577) - 0.1)), add(y_32578, Value(0.02))}), listed({Value((num(x_32577) - 0.08)), add(y_32578, Value(0.12))}), listed({add(x_32577, Value(0.06)), add(y_32578, Value(0.13))}), listed({add(x_32577, Value(0.1)), add(y_32578, Value(0.02))})}); f3808(t63695, element(G.TOP6_3294, Jmod(((n3_32461 * 5.0) + 3.0), 16.0)), L3_32482); });
}
}
if (truthy(({ const bool t63697 = equal(has9_32480, TX(2396)); !t63697 ? Value(t63697) : ({ const bool t63696 = !up6_32479; t63696 ? Value(t63696) : q2_32466; }); }))) {
{
const Value t63698 = listOf(hand7_32495); Value a2_32579 = element(t63698, 0.0); Value b_32580 = element(t63698, 1.0);
if (!up6_32479) {
(void)({ Value t63699 = listed({listed({Value((-0.08)), element(a2_32579, 1.0)}), listed({Value(0.08), element(b_32580, 1.0)}), listed({Value(0.08), add(element(a2_32579, 1.0), Value(0.09))}), listed({Value((-0.08)), add(element(a2_32579, 1.0), Value(0.09))})}); f3808(t63699, listed({Value(28.0), Value(30.0), Value(34.0)}), L3_32482); });
}
}
} else {
if ((!equal(hat3_32499, TX(2398)) || up6_32479)) {
(void)f3807(hx7_32498, (head6_32491 - 0.055), 0.03, (up6_32479 ? 0.022 : 0.008), listed({Value(92.0), Value(40.0), Value(36.0)}), L3_32482);
}
}
if (equal(has9_32480, TX(2383))) {
for (Walk t63700(listed({Value((-1.0)), Value(1.0)})); t63700.next();) { Value e_32581 = t63700.now();
{
(void)({ Value t63701 = listed({listed({Value((num(e_32581) * 0.1)), Value((sh3_32490 + 0.1))}), listed({Value((num(e_32581) * 0.13)), Value((sh3_32490 - 0.16))})}); f3806(t63701, 0.08, get(G.HUE3_3297, NM(1687), SITE(39088)), L3_32482); });
(void)f3806(listed({listed({Value((num(e_32581) * 0.13)), Value((sh3_32490 - 0.16))}), listed({Value((num(e_32581) * 0.12)), Value((sh3_32490 - 0.22))})}), 0.07, skin3_32474, L3_32482);
}
}
}
(void)({ const Value t63702 = c2_32460; invoke(t63702, NM(31), SITE(39089), nullptr, uint32_t(0)); });
(void)({ const Value t63703 = c2_32460; ({ const Value t63704[] = {Value(big3_32481), Value(big3_32481)}; invoke(t63703, NM(155), SITE(39090), t63704, uint32_t(2)); }); });
(void)({ const Value t63706 = ({ const Value t63705 = TX(82); set(c2_32460, NM(156), t63705, SITE(39091)); t63705; }); set(c2_32460, NM(157), t63706, SITE(39092)); t63706; });
for (Walk t63707(listed({Value(0.0), Value(1.0)})); t63707.next();) { Value pass2_32582 = t63707.now();
for (Walk t63708(L3_32482); t63708.next();) { const Value t63709 = listOf(t63708.now()); Value k_32583 = element(t63709, 0.0); Value p_32584 = element(t63709, 1.0); Value w_32585 = element(t63709, 2.0); Value col_32586 = element(t63709, 3.0);
{
(void)({ const Value t63711 = ({ const Value t63710 = (truthy(pass2_32582) ? f3802(col_32586, tone3_32463) : f3802(G.INK6_3289, tone3_32463)); set(c2_32460, NM(158), t63710, SITE(39093)); t63710; }); set(c2_32460, NM(25), t63711, SITE(39094)); t63711; });
double g_32587 = (truthy(pass2_32582) ? 0.0 : 0.034);
(void)({ const Value t63712 = c2_32460; invoke(t63712, NM(159), SITE(39095), nullptr, uint32_t(0)); });
if (equal(k_32583, Value(1.0))) {
{
(void)({ const Value t63713 = c2_32460; ({ const Value t63714[] = {element(p_32584, 0.0), element(p_32584, 1.0), add(element(p_32584, 2.0), Value((g_32587 / 2.0))), add(element(p_32584, 3.0), Value((g_32587 / 2.0))), Value(0.0), Value(0.0), Value(G.TAU54_3290)}; invoke(t63713, NM(160), SITE(39096), t63714, uint32_t(7)); }); });
(void)({ const Value t63715 = c2_32460; invoke(t63715, NM(161), SITE(39097), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t63716 = p_32584; ({ const Value t63717[] = {Value(function(w3815, "", 2, {c2_32460}, 2))}; invoke(t63716, NM(21), SITE(39098), t63717, uint32_t(1)); }); });
if (equal(k_32583, Value(0.0))) {
{
(void)({ const Value t63718 = add(w_32585, Value(g_32587)); set(c2_32460, NM(162), t63718, SITE(39099)); t63718; });
(void)({ const Value t63719 = c2_32460; invoke(t63719, NM(163), SITE(39100), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t63720 = c2_32460; invoke(t63720, NM(164), SITE(39101), nullptr, uint32_t(0)); });
(void)({ const Value t63721 = c2_32460; invoke(t63721, NM(161), SITE(39102), nullptr, uint32_t(0)); });
if (truthy(g_32587)) {
{
(void)({ const double t63722 = g_32587; set(c2_32460, NM(162), Value(t63722), SITE(39103)); t63722; });
(void)({ const Value t63723 = c2_32460; invoke(t63723, NM(163), SITE(39104), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
}
}
(void)({ const Value t63724 = c2_32460; invoke(t63724, NM(38), SITE(39105), nullptr, uint32_t(0)); });
return undefined;
}
// r 105447
Value f3918(double n4_33373, Value w_33364, Value i_33365) { Globals& G = *now_; 
return ({ const Value t65037[] = {get(w_33364, NM(106), SITE(39593)), Value(1471.0), ({ const Value t65038 = get(i_33365, NM(106), SITE(39594)); truthy(t65038) ? t65038 : Value(double(i32(num(get(i_33365, NM(77), SITE(39595)))) | i32(0.0))); }), Value(n4_33373)}; call(G.hash_226, undefined, t65037, uint32_t(4)); });
}
// function 107296
Value w3943(const Call& c) { (void)c;     Value s2_33516 = c[0]; Value i_33517 = c[1]; 
return i_33517;
}
// lit6 107632
Value f3993(Value q2_33764, Value tone3_33569) { Globals& G = *now_; 
return (truthy(({ const Value t66084 = ({ const Value t66080 = get(tone3_33569, NM(326), SITE(40734)); !truthy(t66080) ? t66080 : q2_33764; }); !truthy(t66084) ? t66084 : Value(({ Value t66083 = ({ const Value t66081[] = {q2_33764}; call(G.lum_3409, undefined, t66081, uint32_t(1)); }); less(t66083, Value(((2.4 * num(({ const Value t66082[] = {get(tone3_33569, NM(341), SITE(40735))}; call(G.lum_3409, undefined, t66082, uint32_t(1)); }))) + 12.0)), 1); })); })) ? get(tone3_33569, NM(341), SITE(40733)) : q2_33764);
}
// z 107654
Value f3997(Value q2_33788, Value b_33779) { 
return listed({element(q2_33788, 0.0), element(q2_33788, 1.0), ({ const Value t66120[] = {element(q2_33788, 1.0)}; call(b_33779, undefined, t66120, uint32_t(1)); })});
}
Value w3997(const Call& c) { (void)c; const Value b_33779 = c.fn->held_()[0]; return Value(f3997(c[0], b_33779)); }
// function 107798
Value w4030(const Call& c) { Globals& G = *now_; (void)c;   const Value c0_33572 = c.fn->held_()[0]; const Value c1_33573 = c.fn->held_()[1];  Value v_33964 = c[0]; 
return ({ const Value t66200[] = {v_33964, c0_33572, c1_33573}; call(G.clamp4_222, undefined, t66200, uint32_t(3)); });
}
// aside 108611
Value f4125(Value x_34538, double X_34539, Value y_34540, double k_34541, Value H6_34542, Value tint4_34543) { Globals& G = *now_; 
Value P14_34544 = get(H6_34542, NM(633), SITE(41621));
if (!truthy(P14_34544)) {
return undefined;
}
Value f3_34545 = get(H6_34542, NM(181), SITE(41622)); Value w_34546 = get(H6_34542, NM(85), SITE(41623)); double reach7_34547 = (equal(w_34546, TX(1348)) ? (0.16 + (0.26 * (1.0 - (num(get(P14_34544, NM(217), SITE(41624))) / 0.35)))) : (equal(w_34546, TX(678)) ? 0.34 : (equal(w_34546, TX(2447)) ? 0.2 : (equal(w_34546, TX(662)) ? 0.44 : 0.06)))); Value up6_34548 = element(get(P14_34544, NM(182), SITE(41625)), 1.0);
(void)f523(x_34538, Value(X_34539), y_34540, Value(k_34541), made(SHAPE(607), {Value((equal(w_34546, TX(2448)) ? 1.0 : (-1.0))), TX(61), get(H6_34542, NM(122), SITE(41626)), ({ const Value t67179 = get(H6_34542, NM(111), SITE(41627)); truthy(t67179) ? t67179 : ({ 0.0; undefined; }); }), Value(!equal(w_34546, TX(2448))), (equal(w_34546, TX(2448)) ? null : made(SHAPE(608), {listed({Value(reach7_34547), (equal(w_34546, TX(678)) ? Value((0.02 - (0.02 * num(element(get(P14_34544, NM(182), SITE(41628)), 0.0))))) : up6_34548)}), listed({Value((reach7_34547 + (equal(w_34546, TX(678)) ? 0.02 : 0.04))), (equal(w_34546, TX(678)) ? Value(((-0.05) - (num(element(get(P14_34544, NM(182), SITE(41629)), 0.0)) * 0.55))) : add(up6_34548, Value(0.03)))}), Value((equal(w_34546, TX(662)) ? 0.08 : 0.0))})), G.SHIRT2_3456, G.LEGS7_3458, G.SKIN8_3459, TX(1405), G.CAP2_3461, tint4_34543}));
(void)({ f3_34545; undefined; });
(void)({ G.ease6_3446; undefined; });
return undefined;
}
// fr 109401
Value f4191(Value q2_34891, Value sc_34762) { 
return ({ const Value t68088 = sc_34762; ({ const Value t68089[] = {q2_34891, Value(0.8)}; invoke(t68088, NM(281), SITE(42111), t68089, uint32_t(2)); }); });
}
// paint 109750
Value w4212(const Call& c) { (void)c;   const Value q2_35094 = c.fn->held_()[0]; const Value K_35087 = c.fn->held_()[1]; const Value X_35097 = c.fn->held_()[2]; const Value A3_35085 = c.fn->held_()[3]; const Value tone3_35092 = c.fn->held_()[4]; const Value line8_35091 = c.fn->held_()[5]; const Value st4_35086 = c.fn->held_()[6];   
double z_35100 = (30.0 - num(get(q2_35094, NM(112), SITE(42254))));
(void)({ Value t68285 = get(K_35087, NM(128), SITE(42255)); Value t68286 = ({ const Value t68277 = K_35087; ({ const Value t68278[] = {X_35097, Value(z_35100)}; invoke(t68277, NM(296), SITE(42256), t68278, uint32_t(2)); }); }); Value t68287 = ({ const Value t68279 = K_35087; ({ const Value t68280[] = {({ const Value t68281 = get(A3_35085, NM(4), SITE(42257)); ({ const Value t68282[] = {X_35097}; invoke(t68281, NM(40), SITE(42258), t68282, uint32_t(1)); }); }), Value(z_35100)}; invoke(t68279, NM(297), SITE(42259), t68280, uint32_t(2)); }); }); double t68288 = ({ Value t68284 = get(K_35087, NM(181), SITE(42260)); (num(t68284) / num(add(Value(z_35100), ({ const Value t68283 = get(K_35087, NM(285), SITE(42261)); truthy(t68283) ? t68283 : Value(0.0); })))); }); f4149(t68285, t68286, t68287, Value(t68288), q2_35094, tone3_35092, line8_35091, get(st4_35086, NM(123), SITE(42262))); });
return undefined;
}
// function 112740
Value w4316(const Call& c) { (void)c;   const Value base10_35720 = c.fn->held_()[0];  Value __35748 = c[0]; Value i_35749 = c[1]; 
return add(base10_35720, i_35749);
}
// function 112929
Value w4356(const Call& c) { (void)c;   const Value q2_35983 = c.fn->held_()[0];  Value x_35986 = c[0]; 
return Value((Jround((num(x_35986) - num(element(get(q2_35983, NM(7), SITE(43022)), 0.0)))) * 4.0));
}
// on13 113518
Value f4479(Value z_36578, double x_36579, Value n3_36357, Value m3_36358, double M7_36352, Value ring6_36356) { Globals& G = *now_; 
double i_36580 = 0.0;
while ((({ double t70943 = i_36580; (t70943 < (num(n3_36357) - 2.0)); }) && less(f4451(Value((i_36580 + 1.0)), ring6_36356), z_36578, 0))) {
(i_36580 = (i_36580 + 1.0));
}
Value u_36581 = ({ const Value t70944[] = {Value(({ double t70946 = (num(z_36578) - num(f4451(Value(i_36580), ring6_36356))); (t70946 / ({ Value t70945 = f4451(Value((i_36580 + 1.0)), ring6_36356); (num(t70945) - num(f4451(Value(i_36580), ring6_36356))); })); }))}; call(G.clamp4_222, undefined, t70944, uint32_t(1)); });
return add(({ const Value t70947[] = {f4480(element(ring6_36356, i_36580), m3_36358, M7_36352, x_36579), f4480(element(ring6_36356, (i_36580 + 1.0)), m3_36358, M7_36352, x_36579), u_36581}; call(G.mix3_223, undefined, t70947, uint32_t(3)); }), Value(0.5));
}
// flip4 113536
Value f4482(Value p_36596) { 
return listed({Value((-num(element(p_36596, 0.0)))), element(p_36596, 1.0), element(p_36596, 2.0)});
}
Value w4482(const Call& c) { (void)c;  return Value(f4482(c[0])); }
// metal 113762
Value f4525(double t_36936, Value T4_36922, double S37_36106, double N8_36923, double TT_36108) { 
return listed({Value(((equal(get(T4_36922, NM(135), SITE(43893)), Value(6.0)) ? 71.0 : 58.0) / S37_36106)), Value((((S37_36106 - 6.0) - (std::sin((((t_36936 / N8_36923) * 2.0) * M_PI)) * 5.0)) / TT_36108))});
}
// quad2 113764
Value f4526(Value l2_36945, Value uv_36946, double k_36947, Value m4_36948, Value out__36376, Value put6_36151, Value V3_36150, Value len2_36112) { 
for (Walk t71086((truthy(({ const Value t71087[] = {element(l2_36945, 0.0), element(l2_36945, 1.0), element(l2_36945, 2.0), element(m4_36948, 0.0)}; call(out__36376, undefined, t71087, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t71086.next();) { Value i_36949 = t71086.now();
(void)({ Value t71088 = element(l2_36945, i_36949); Value t71089 = (truthy(uv_36946) ? element(uv_36946, i_36949) : listed({Value(0.0), Value(0.0)})); f4422(t71088, t71089, Value(k_36947), Value(0.0), element(m4_36948, i_36949), V3_36150, len2_36112); });
}
return undefined;
}
// up6 113804
Value f4535(double d_37014, Box* topH_36146, Value len2_36112, Value m3_37012, Value liftH_36144, Value Ol_36120) { 
return ({ Value t71110 = ({ const Value t71105 = ({ const Value t71104[] = {Value(((num(len2_36112) - num(m3_37012)) + d_37014))}; call(topH_36146->v, undefined, t71104, uint32_t(1)); }); !t71105.none() ? t71105 : f4406(Value(((num(len2_36112) - num(m3_37012)) + d_37014)), Ol_36120, len2_36112); }); add(t71110, ({ const Value t71106 = global(NM(14), SITE(43905)); ({ Arr* t71107 = array(1); spread(t71107, ({ const Value t71108 = listed({Value(0.0), Value(15.0), Value(30.0), Value(45.0)}); ({ const Value t71109[] = {Value(function(w4536, "", 1, {liftH_36144, Value(d_37014)}, 2))}; invoke(t71108, NM(16), SITE(43906), t71109, uint32_t(1)); }); })); const Value t71107r = invoke(t71106, NM(288), SITE(43907), t71107->a, uint32_t(t71107->n)); keep(t71107); t71107r; }); })); });
}
// function 113969
Value w4558(const Call& c) { (void)c;     Value q2_37101 = c[0]; 
return ({ const Value t71223 = q2_37101; ({ const Value t71224[] = {TX(115)}; invoke(t71223, NM(20), SITE(43960), t71224, uint32_t(1)); }); });
}
// function 114066
Value w4571(const Call& c) { (void)c;   const Value q2_37150 = c.fn->held_()[0]; const Value P14_37159 = c.fn->held_()[1];   
return ({ Value t71349; t71349 = ({ const Value t71350 = q2_37150; const Value t71351 = get(t71350, NM(670), SITE(44025)); if (t71351.none()) goto L71348; ({ const Value t71352[] = {P14_37159}; call(t71351, t71350, t71352, uint32_t(1)); }); }); L71348: t71349; });
}
// function 132146
Value w4657(const Call& c) { (void)c;     Value h4_37598 = c[0]; 
return listed({add(get(h4_37598, NM(95), SITE(44612)), Value(20.0)), Value((num(get(h4_37598, NM(96), SITE(44613))) - 20.0))});
}
// inset 135113
Value f4683(Value a2_37792, Value e_37793) { 
if (!truthy(e_37793)) {
return a2_37792;
}
Value n3_37794 = lengthOf(a2_37792, SITE(44958));
return ({ const Value t73035 = a2_37792; ({ const Value t73036[] = {Value(function(w4684, "", 2, {a2_37792, n3_37794, e_37793}, 2))}; invoke(t73035, NM(16), SITE(44959), t73036, uint32_t(1)); }); });
}
// V3 136592
Value f4693(Value a2_37832, Value b_37833, double s2_37829, double y_37830) { 
return glue({TX(1643), Value((num(a2_37832) * s2_37829)), TX(1), Value((y_37830 + 2.4)), TX(2611), Value(((less(b_37833, a2_37832, 1) ? 2.4 : (-2.4)) * s2_37829)), TX(2612), Value(((num(b_37833) - (less(b_37833, a2_37832, 1) ? 2.4 : (-2.4))) * s2_37829)), TX(1), Value(y_37830), TX(2613), Value(((less(b_37833, a2_37832, 1) ? 2.4 : (-2.4)) * s2_37829)), TX(2614), Value(((less(b_37833, a2_37832, 1) ? 2.4 : (-2.4)) * s2_37829)), TX(2615), Value(((num(b_37833) - 1.0) * s2_37829)), TX(1), Value((y_37830 + 14.0)), TX(2502), Value((num(add(a2_37832, Value(1.0))) * s2_37829)), TX(1), Value((y_37830 + 14.0)), TX(2503)});
}
// function 145979
Value w4791(const Call& c) { (void)c;   const Value k_38489 = c.fn->held_()[0];  Value q2_38490 = c[0]; 
return Value(equal(q2_38490, k_38489));
}
// function 152766
Value w4976(const Call& c) { Globals& G = *now_; (void)c;     Value c2_39145 = c[0]; 
return ({ const Value t75885[] = {get(c2_39145, NM(110), SITE(47301))}; call(G.kitOf_94, undefined, t75885, uint32_t(1)); });
}
// q2 152949
Value f4984(Value wear4_39176, Value s2_39174) { Globals& G = *now_; 
return ({ const Value t76013[] = {Value(({ double t76015 = (100.0 - (num(wear4_39176) * num(({ const Value t76014[] = {s2_39174, Value(35.0), Value(85.0)}; call(G.between5_4610, undefined, t76014, uint32_t(3)); })))); (t76015 - (5.0 * f4969(s2_39174))); })), Value(12.0), Value(97.0)}; call(G.clamp29_4600, undefined, t76013, uint32_t(3)); });
}
// function 154671
Value w5088(const Call& c) { (void)c;     Value l_39559 = c[0]; 
return get(l_39559, NM(2052), SITE(48463));
}
// simOf 154861
Value f5114(Value s2_39638, Value car3_39639) { Globals& G = *now_; 
Value c2_39640 = ({ Value t77581 = G.CARS4_4615; element(t77581, get(car3_39639, NM(110), SITE(48797))); }); Value t_39641 = ({ Value t77582 = G.TYRES2_4634; element(t77582, get(get(car3_39639, NM(1696), SITE(48798)), NM(56), SITE(48799))); }); Value o_39642 = ({ Value t77587 = G.TYRES2_4634; element(t77587, ({ const Value t77586 = ({ Value t77584; t77584 = ({ const Value t77585 = c2_39640; if (t77585.none()) goto L77583; get(t77585, NM(94), SITE(48800)); }); L77583: t77584; }); truthy(t77586) ? t77586 : TX(3027); })); }); Value f3_39643 = get(car3_39639, NM(1912), SITE(48801));
return made(SHAPE(797), {get(car3_39639, NM(110), SITE(48802)), ({ const Value t77588[] = {get(car3_39639, NM(110), SITE(48803)), ({ const Value t77595 = ({ const Value t77592 = get(car3_39639, NM(1952), SITE(48804)); truthy(t77592) ? t77592 : ({ Value t77590; t77590 = ({ const Value t77591 = get(s2_39638, NM(2035), SITE(48805)); if (t77591.none()) goto L77589; get(t77591, NM(60), SITE(48806)); }); L77589: t77590; }); }); truthy(t77595) ? t77595 : Value(!truthy(({ const Value t77593 = get(s2_39638, NM(1391), SITE(48807)); ({ const Value t77594[] = {Value(function(w5115, "", 1, {car3_39639}, 2))}; invoke(t77593, NM(55), SITE(48808), t77594, uint32_t(1)); }); }))); })}; call(G.ours2_4624, undefined, t77588, uint32_t(2)); }), ({ const Value t77596[] = {car3_39639}; call(G.coatOf_4694, undefined, t77596, uint32_t(1)); }), ({ const Value t77597[] = {car3_39639}; call(G.hornOf_4732, undefined, t77597, uint32_t(1)); }), ({ const Value t77598 = get(car3_39639, NM(441), SITE(48809)); !t77598.none() ? t77598 : null; }), Value(Jround(num(get(car3_39639, NM(1840), SITE(48810))))), Value(Jround(num(get(car3_39639, NM(1847), SITE(48811))))), Value((less(get(car3_39639, NM(1921), SITE(48812)), Value(0.0), 1) ? 0.0 : 1.0)), Value(Jround(num(get(get(car3_39639, NM(1696), SITE(48813)), NM(12), SITE(48814))))), Value(Jround(num(get(car3_39639, NM(1919), SITE(48815))))), ({ const Value t77599[] = {Value(({ double t77607 = ({ double t77602 = (1.0 - (0.06 * (1.0 - (num(get(car3_39639, NM(1840), SITE(48816))) / 100.0)))); (t77602 * num(({ const Value t77600 = f3_39643; ({ const Value t77601[] = {Value(function(w5116, "", 2, {}, 2)), Value(1.0)}; invoke(t77600, NM(498), SITE(48817), t77601, uint32_t(2)); }); }))); }); (t77607 / Jpow(({ Value t77606 = ({ const Value t77603[] = {car3_39639}; call(G.mixPace_4699, undefined, t77603, uint32_t(1)); }); (num(t77606) * (1.0 - ({ double t77605 = G.TRIM2_4739; (t77605 * num(({ const Value t77604 = get(car3_39639, NM(1056), SITE(48818)); truthy(t77604) ? t77604 : Value(0.0); }))); }))); }), 3.0)); }))}; call(G.r3_4602, undefined, t77599, uint32_t(1)); }), Value((truthy(({ const Value t77608[] = {car3_39639, TX(2756)}; call(G.has7_4686, undefined, t77608, uint32_t(2)); })) ? 1.25 : 1.0)), Value((less(get(car3_39639, NM(1919), SITE(48819)), Value(20.0), 0) ? 1.0 : 0.0)), (truthy(get(car3_39639, NM(588), SITE(48824))) ? (truthy(get(get(car3_39639, NM(588), SITE(48822)), NM(1215), SITE(48823))) ? get(get(car3_39639, NM(588), SITE(48820)), NM(135), SITE(48821)) : TX(3323)) : TX(3324)), ({ const Value t77609[] = {Value(({ double t77612 = ({ double t77611 = ({ Value t77610 = get(t_39641, NM(642), SITE(48825)); (num(t77610) / num(get(o_39642, NM(642), SITE(48826)))); }); (t77611 * (less(get(get(car3_39639, NM(1696), SITE(48827)), NM(12), SITE(48828)), Value(15.0), 0) ? 0.93 : 1.0)); }); (t77612 * (truthy(get(get(car3_39639, NM(531), SITE(48829)), NM(299), SITE(48830))) ? 1.06 : 1.0)); }))}; call(G.r3_4602, undefined, t77609, uint32_t(1)); }), Value((less(get(get(car3_39639, NM(1696), SITE(48831)), NM(12), SITE(48832)), Value(15.0), 0) ? 0.93 : 1.0)), (({ Value t77621 = get(get(car3_39639, NM(1696), SITE(48836)), NM(56), SITE(48837)); equal(t77621, ({ const Value t77620 = ({ Value t77618; t77618 = ({ const Value t77619 = c2_39640; if (t77619.none()) goto L77617; get(t77619, NM(94), SITE(48838)); }); L77617: t77618; }); truthy(t77620) ? t77620 : TX(3027); })); }) ? Value(0.0) : ({ Value t77616 = made(SHAPE(798), {Value((equal(({ Value t77614; t77614 = ({ const Value t77615 = c2_39640; if (t77615.none()) goto L77613; get(t77615, NM(94), SITE(48833)); }); L77613: t77614; }), TX(3015)) ? 2.0 : 0.0)), Value(1.0), Value(2.0), Value(3.0)}); element(t77616, get(get(car3_39639, NM(1696), SITE(48834)), NM(56), SITE(48835))); })), Value((truthy(get(get(car3_39639, NM(531), SITE(48839)), NM(299), SITE(48840))) ? 1.2 : 1.0)), ({ const Value t77622[] = {Value(({ double t77624 = ({ Value t77623 = get(t_39641, NM(13), SITE(48841)); (num(t77623) / num(get(o_39642, NM(13), SITE(48842)))); }); (t77624 * (truthy(get(get(car3_39639, NM(531), SITE(48843)), NM(299), SITE(48844))) ? 0.98 : 1.0)); }))}; call(G.r3_4602, undefined, t77622, uint32_t(1)); }), get(t_39641, NM(508), SITE(48845)), ({ const Value t77625 = f3_39643; ({ const Value t77626[] = {Value(function(w5117, "", 1, {}, 2))}; invoke(t77625, NM(16), SITE(48846), t77626, uint32_t(1)); }); }), ({ const Value t77627[] = {car3_39639}; call(G.setting_4701, undefined, t77627, uint32_t(1)); }), ({ Obj* t77628 = object(4); t77628->put(NM(2051), Value(0.0)); t77628->put(NM(1914), Value(1.0)); copyInto(t77628, get(car3_39639, NM(179), SITE(48847))); copyInto(t77628, (less(get(car3_39639, NM(676), SITE(48848)), Value(0.0), 1) ? Value(object()) : made(SHAPE(799), {Value(0.0)}))); Value{t77628}; }), ({ Value t77629 = made(SHAPE(800), {Value(1.4), Value(1.0), Value(0.8), Value(0.7)}); element(t77629, get(get(car3_39639, NM(1696), SITE(48849)), NM(56), SITE(48850))); }), made(SHAPE(801), {Value((truthy(({ const Value t77630[] = {car3_39639, TX(3026)}; call(G.has7_4686, undefined, t77630, uint32_t(2)); })) ? Jmin(28.0, num(get(car3_39639, NM(1840), SITE(48851)))) : Jround(num(get(car3_39639, NM(1840), SITE(48852))))))}), ({ const Value t77631[] = {car3_39639}; call(G.tuneLimits_4830, undefined, t77631, uint32_t(1)); })});
}
Value w5114(const Call& c) { (void)c;  return Value(f5114(c[0], c[1])); }
// function 156358
Value w5228(const Call& c) { (void)c;   const Value i_39975 = c.fn->held_()[0]; const Value A3_39978 = c.fn->held_()[1]; const double S37_39979 = num(c.fn->held_()[2]); const Value coat3_39976 = c.fn->held_()[3];  Value p3_40022 = c[0]; 
return ({ const Value t79299 = p3_40022; ({ const Value t79300[] = {i_39975, Value(((-num(get(({ const Value t79301 = get(A3_39978, NM(583), SITE(50512)); ({ const Value t79302[] = {Value((-1.0))}; invoke(t79301, NM(53), SITE(50513), t79302, uint32_t(1)); }); }), NM(7), SITE(50514)))) * S37_39979)), Value(((-num(get(({ const Value t79303 = get(A3_39978, NM(583), SITE(50515)); ({ const Value t79304[] = {Value((-1.0))}; invoke(t79303, NM(53), SITE(50516), t79304, uint32_t(1)); }); }), NM(126), SITE(50517)))) * S37_39979)), Value(S37_39979), made(SHAPE(832), {coat3_39976, Value((num(lengthOf(get(A3_39978, NM(583), SITE(50518)), SITE(50519))) - 1.0))})}; invoke(t79299, NM(930), SITE(50520), t79300, uint32_t(5)); }); });
}
// function 156674
Value w5261(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_40132 = c.fn->held_()[0];  Value p2_40189 = c[0]; 
return ({ const Value t79612[] = {p2_40189, ({ const Value t79613 = get(s2_40132, NM(82), SITE(50693)); truthy(t79613) ? t79613 : TX(3836); })}; call(G.box4_1542, undefined, t79612, uint32_t(2)); });
}
// engine2 158517
Value f5429(Value c2_40738) { Globals& G = *now_; 
const Value t80833 = c2_40738; needObject(t80833); Value G16_40739 = get(t80833, NM(425), SITE(51409)); Value d_40740 = ({ const Value t80834[] = {G16_40739}; call(G.side5_5002, undefined, t80834, uint32_t(1)); }); double y02_40741 = (0.24 + G.DECK3_4958); Value clear2_40742 = add(({ Value t80835 = get(G16_40739, NM(2181), SITE(51410)); add(t80835, Value(G.DECK3_4958)); }), Value(0.12)); double far7_40743 = (Jmax((less(d_40740, Value(0.0), 1) ? ({ Value t80836 = get(G16_40739, NM(532), SITE(51411)); (num(t80836) - num(get(G16_40739, NM(1916), SITE(51412)))); }) : ({ Value t80837 = get(G16_40739, NM(1916), SITE(51413)); (num(t80837) - num(get(G16_40739, NM(534), SITE(51414)))); })), 0.5) + 0.62); Value mx_40744 = ({ Value t80838 = get(G16_40739, NM(1916), SITE(51415)); add(t80838, Value((num(d_40740) * far7_40743))); });
return made(SHAPE(848), {TX(1110), listed({({ Value t80839 = get(G16_40739, NM(1916), SITE(51416)); add(t80839, Value((num(d_40740) * 0.75))); }), Value(1.45), Value(1.2)}), Value(5.0), listed({Value(1.4), Value(4.0)}), listed({listed({Value(1.0), TX(2885), TX(1110)})}), ({ Arr* t80840 = array(3); spread(t80840, ({ const Value t80841[] = {Value(0.25), Value(2.7)}; call(G.hauled_5005, undefined, t80841, uint32_t(2)); })); t80840->push(listed({Value(3.07), TX(3941), Value((-2.0))})); t80840->push(listed({Value(3.1), TX(3939), Value((-5.0)), Value(0.5), Value(4.3)})); Value{t80840}; }), Value(function(w5430, "at", 1, {Value(y02_40741), clear2_40742, G16_40739, d_40740, mx_40744}, 0))});
}
Value w5429(const Call& c) { (void)c;  return Value(f5429(c[0])); }
// hang2 158845
Value f5446(Value id_40850, Value f3_40851, Value p_40815, Value X_40810, Value B12_40814, Value k_40809, Value P14_40807) { 
Value q2_40852 = f5445(id_40850, P14_40807);
if (truthy(q2_40852)) {
(void)({ const Value t81091 = p_40815; ({ const Value t81092[] = {({ const Value t81093[] = {get(q2_40852, NM(7), SITE(51560))}; call(X_40810, undefined, t81093, uint32_t(1)); }), Value((num(B12_40814) - (num(get(q2_40852, NM(8), SITE(51561))) * num(k_40809)))), f3_40851}; invoke(t81091, NM(53), SITE(51562), t81092, uint32_t(3)); }); });
}
return undefined;
}
// slide4 161142
Value f5662(Value t_41475, double x02_41470, Value G16_41467, double t0_41469) { Globals& G = *now_; 
return ({ const Value t82882[] = {Value(x02_41470), Value((num(get(G16_41467, NM(534), SITE(52523))) - 1.15)), Value((1.0 - std::exp(((-Jmax(0.0, (num(t_41475) - t0_41469))) * 1.8))))}; call(G.mix25_5083, undefined, t82882, uint32_t(3)); });
}
// function 161209
Value w5689(const Call& c) { (void)c;     Value p3_41549 = c[0]; 
return ({ const Value t83027 = p3_41549; ({ const Value t83028[] = {Value(0.0), Value(0.28), Value(function(w5690, "", 1, {}, 2))}; invoke(t83027, NM(431), SITE(52644), t83028, uint32_t(3)); }); });
}
// scene3 161465
Value f5749(Value x_41765, Value V3_41766, Value X_41767, Value w_41768, Value h4_41769, Value t_41770, Value look8_41771, Value G16_41753, double high4_41761, double wx_41760, Value host4_41763) { Globals& G = *now_; 
return ({ const Value t83410[] = {x_41765, V3_41766, X_41767, w_41768, h4_41769, made(SHAPE(957), {G16_41753, Value(high4_41761), Value(wx_41760), host4_41763, t_41770, look8_41771})}; call(G.room5_6905, undefined, t83410, uint32_t(6)); });
}
Value w5749(const Call& c) { (void)c; const Value G16_41753 = c.fn->held_()[0]; const double high4_41761 = num(c.fn->held_()[1]); const double wx_41760 = num(c.fn->held_()[2]); const Value host4_41763 = c.fn->held_()[3]; return Value(f5749(c[0], c[1], c[2], c[3], c[4], c[5], c[6], G16_41753, high4_41761, wx_41760, host4_41763)); }
// at 161633
Value w5774(const Call& c) { Globals& G = *now_; (void)c;   const Value hx7_41891 = c.fn->held_()[0]; const double fl_41896 = num(c.fn->held_()[1]); const Value hy2_41892 = c.fn->held_()[2]; const double R3_41893 = num(c.fn->held_()[3]); const Value c2_41886 = c.fn->held_()[4]; const Value mx_41894 = c.fn->held_()[5]; const Value pose3_41895 = c.fn->held_()[6]; const Value up6_41890 = c.fn->held_()[7]; const Value n3_41888 = c.fn->held_()[8]; const Value w_41889 = c.fn->held_()[9]; const Value G16_41887 = c.fn->held_()[10];  Value t_41897 = c[0]; 
double cal_41898 = ({ Value t83685 = ({ const Value t83683[] = {t_41897, Value(0.7), Value(1.25)}; call(G.S21_5146, undefined, t83683, uint32_t(3)); }); (num(t83685) * (1.0 - num(({ const Value t83684[] = {t_41897, Value(2.9), Value(3.3)}; call(G.S21_5146, undefined, t83684, uint32_t(3)); })))); }); Value old3_41899 = ({ const Value t83686[] = {t_41897, Value(1.4), Value(1.95)}; call(G.S21_5146, undefined, t83686, uint32_t(3)); }); Value put6_41900 = ({ const Value t83687[] = {t_41897, Value(2.1), Value(2.7)}; call(G.S21_5146, undefined, t83687, uint32_t(3)); }); Value ox_41901 = ({ const Value t83688[] = {hx7_41891, Value(fl_41896), old3_41899}; call(G.mix27_5142, undefined, t83688, uint32_t(3)); }); Value oy_41902 = ({ const Value t83689[] = {hy2_41892, Value((0.03 + R3_41893)), Value(Jpow(num(({ const Value t83690[] = {Value(((num(t_41897) - 1.4) / 0.53))}; call(G.clamp40_5143, undefined, t83690, uint32_t(1)); })), 2.0))}; call(G.mix27_5142, undefined, t83689, uint32_t(3)); }); Value m3_41903 = ({ Value t83691 = get(c2_41886, NM(909), SITE(53074)); Value t83692 = listed({listed({Value(0.0), mx_41894, pose3_41895, made(SHAPE(104), {TX(3932)})}), listed({Value(0.7), mx_41894, TX(3934)}), listed({Value(3.35), mx_41894, pose3_41895, made(SHAPE(104), {(equal(get(c2_41886, NM(909), SITE(53075)), TX(2886)) ? TX(3035) : TX(3932))})}), listed({Value(4.4), mx_41894, TX(3934)})}); f5322(t_41897, t83691, t83692, made(SHAPE(183), {Value((-1.0))})); });
if (truthy(({ const bool t83694 = less(t_41897, Value(0.7), 0); t83694 ? Value(t83694) : ({ const Value t83693[] = {t_41897, Value(3.35), Value(4.4)}; call(G.on8_5147, undefined, t83693, uint32_t(3)); }); }))) {
(void)({ Value t83697 = add(hx7_41891, Value(0.1)); f5323(m3_41903, t83697, ({ Value t83696 = add(hy2_41892, Value(0.1)); add(t83696, Value((0.04 * num(({ const Value t83695[] = {(equal(get(c2_41886, NM(909), SITE(53076)), TX(2886)) ? Value(Jmin(num(t_41897), 4.05)) : t_41897), Value((less(t_41897, Value(0.7), 0) ? 0.02 : 3.36))}; call(G.swing2_4923, undefined, t83695, uint32_t(2)); }))))); }), undefined); });
} else {
if (less(t_41897, Value(1.3), 0)) {
(void)({ double t83698 = (num(hx7_41891) - 0.02); f5323(m3_41903, Value(t83698), add(add(hy2_41892, Value(0.12)), Value((cal_41898 * 0.1))), undefined); });
} else {
if (less(t_41897, Value(2.05), 0)) {
(void)({ double t83700 = ({ Value t83699 = add(ox_41901, Value((R3_41893 * 0.8))); Jmax(num(t83699), (num(mx_41894) - 0.72)); }); f5323(m3_41903, Value(t83700), Value(Jmax(num(oy_41902), 0.4)), made(SHAPE(856), {Value(1.0)})); });
} else {
if (less(t_41897, Value(2.75), 0)) {
(void)({ Value t83703 = ({ const Value t83701[] = {Value((num(mx_41894) - 0.3)), add(hx7_41891, Value((R3_41893 * 0.8))), put6_41900}; call(G.mix27_5142, undefined, t83701, uint32_t(3)); }); Value t83704 = ({ const Value t83702[] = {Value(0.55), hy2_41892, put6_41900}; call(G.mix27_5142, undefined, t83702, uint32_t(3)); }); f5323(m3_41903, t83703, t83704, made(SHAPE(856), {Value(1.0)})); });
} else {
(void)({ Value t83705 = add(hx7_41891, Value(R3_41893)); f5323(m3_41903, t83705, add(hy2_41892, Value(0.05)), undefined); });
}
}
}
}
return made(SHAPE(962), {made(SHAPE(963), {up6_41890, listed({n3_41888}), ({ Obj* t83706 = object(1); { const Name k_ = nameOf(n3_41888); t83706->put(k_, made(SHAPE(964), {Value(cal_41898), Value(((less(t_41897, Value(1.4), 0) || less(t_41897, Value(2.68), 1)) ? 1.0 : 0.0)), Value(less(t_41897, Value(2.0), 1))})); } Value{t83706}; })}), up6_41890, up6_41890, listed({m3_41903}), Value(array()), listed({Value(function(w5775, "", 1, {t_41897, old3_41899, Value(fl_41896), Value(R3_41893), ox_41901, oy_41902, mx_41894, hx7_41891, put6_41900, hy2_41892, w_41889, G16_41887, n3_41888, c2_41886}, 2))})});
}
// at 164598
Value w5949(const Call& c) { Globals& G = *now_; (void)c;   const double run9_42600 = num(c.fn->held_()[0]); const Value d_42595 = c.fn->held_()[1];  Value t_42601 = c[0]; 
return made(SHAPE(1025), {Value(1.0), Value(array()), made(SHAPE(1019), {(less(t_42601, Value(run9_42600), 0) ? ({ const Value t84897[] = {Value(({ Value t84898 = get(d_42595, NM(2052), SITE(53883)); (num(t84898) * Jmin(1.0, (num(t_42601) / run9_42600))); }))}; call(G.sec6_5266, undefined, t84897, uint32_t(1)); }) : (truthy(({ const Value t84900[] = {Value(Jmod((num(t_42601) - run9_42600), 0.5)), Value(0.34), Value(0.5)}; call(G.on11_5259, undefined, t84900, uint32_t(3)); })) ? TX(2) : ({ const Value t84899[] = {get(d_42595, NM(2052), SITE(53884))}; call(G.sec6_5266, undefined, t84899, uint32_t(1)); }))), Value((less(t_42601, Value(run9_42600), 1) ? 1.0 : 0.0))})});
}
// live 170382
Value w6002(const Call& c) { (void)c;   const double held5_42841 = num(c.fn->held_()[0]);  Value p_42847 = c[0]; Value t_42848 = c[1]; Value q2_42849 = c[2]; 
(void)({ const Value t85462 = p_42847; ({ const Value t85463[] = {Value(4.45), Value(0.12), Value(function(w6003, "", 1, {}, 2)), Value((truthy(held5_42841) ? (-0.05) : 0.34))}; invoke(t85462, NM(431), SITE(54333), t85463, uint32_t(4)); }); });
(void)({ const Value t85464 = q2_42849; ({ const Value t85465[] = {p_42847, t_42848, TX(2960), Value(2.55), (truthy(held5_42841) ? made(SHAPE(1038), {TX(60), Value(1.0)}) : made(SHAPE(1039), {TX(629), TX(629), Value(1.0)}))}; invoke(t85464, NM(1977), SITE(54334), t85465, uint32_t(5)); }); });
return undefined;
}
// under 30
Value w6118(const Call& c) { Globals& G = *now_; (void)c;      
return G.under_192;
}
// speedo 1155
Value f6269(Value p_43803, double x_43804, double y_43805, double r_43806, Value max12_43807, Value o_43808, Value figured_43728, Value LEAN0_43718, Value U2_43709) { if (missing(o_43808)) o_43808 = Value(object()); 
Value top2_43809 = f6261(max12_43807, U2_43709); Value a0_43810 = ({ const Value t88707 = get(o_43808, NM(2505), SITE(57722)); !t88707.none() ? t88707 : Value((-130.0)); }); Value a1_43811 = ({ const Value t88708 = get(o_43808, NM(2506), SITE(57723)); !t88708.none() ? t88708 : Value(130.0); }); double q2_43812 = 0.6; double h4_43813 = Jmax((r_43806 * 0.15), (7.0 / num(get(p_43803, NM(135), SITE(57724))))); double room8_43814 = (((((num(a1_43811) - num(a0_43810)) / 180.0) * M_PI) * r_43806) * q2_43812); Value every_43815 = ({ const Value t88711 = ({ const Value t88709 = listed({Value(20.0), Value(40.0), Value(60.0), Value(80.0)}); ({ const Value t88710[] = {Value(function(w6270, "", 1, {Value(room8_43814), top2_43809, Value(h4_43813)}, 2))}; invoke(t88709, NM(355), SITE(57725), t88710, uint32_t(1)); }); }); truthy(t88711) ? t88711 : Value(100.0); });
(void)({ const Value t88712[] = {p_43803, Value(x_43804), Value(y_43805), Value((r_43806 * 0.92)), max12_43807, made(SHAPE(1110), {a0_43810, a1_43811, every_43815, Value(h4_43813), ({ const Value t88713 = get(o_43808, NM(239), SITE(57726)); truthy(t88713) ? t88713 : TX(5164); }), LEAN0_43718, Value((q2_43812 / 0.92)), get(o_43808, NM(1638), SITE(57727)), get(o_43808, NM(88), SITE(57728)), listed({Value(0.14), Value(0.08)}), listed({Value((r_43806 * 0.042)), Value((r_43806 * 0.024))}), Value(0.38)})}; call(figured_43728, undefined, t88712, uint32_t(6)); });
return undefined;
}
// max 2718
Value w6392(const Call& c) { (void)c;      
return Value(9000.0);
}
// live 3202
Value w6439(const Call& c) { (void)c;   const Value clamp52_43700 = c.fn->held_()[0]; const Value fuel2_43704 = c.fn->held_()[1]; const Value W0_43723 = c.fn->held_()[2]; const Value SOFT8_43716 = c.fn->held_()[3]; const Value clk2_43698 = c.fn->held_()[4]; const Value TOP13_43720 = c.fn->held_()[5]; const Value bodyOf3_43710 = c.fn->held_()[6]; const Value U2_43709 = c.fn->held_()[7];  Value p_44994 = c[0]; Value S37_44995 = c[1]; Value D9_44996 = c[2]; Value v_44997 = c[3]; 
Value t_44998 = get(v_44997, NM(122), SITE(59516)); Value f3_44999 = ({ const Value t91801[] = {({ const Value t91802[] = {t_44998, D9_44996}; call(fuel2_43704, undefined, t91802, uint32_t(2)); })}; call(clamp52_43700, undefined, t91801, uint32_t(1)); }); Value R3_45000 = TX(5317);
(void)({ const Value t91803 = p_44994; ({ const Value t91804[] = {Value(138.6), Value((70.0 - (68.0 * num(f3_44999)))), Value(5.8), Value((68.0 * num(f3_44999))), TX(5761)}; invoke(t91803, NM(214), SITE(59517), t91804, uint32_t(5)); }); });
(void)({ const Value t91805 = p_44994; ({ const Value t91806[] = {Value(138.6), Value((69.0 - (68.0 * num(f3_44999)))), Value(5.8), Value(1.6), TX(5762)}; invoke(t91805, NM(214), SITE(59518), t91806, uint32_t(5)); }); });
(void)({ const Value t91807 = p_44994; ({ const Value t91808[] = {Value((-146.0)), Value(18.0), Value(5.6), TX(5763), ({ const Value t91809 = get(v_44997, NM(101), SITE(59519)); !truthy(t91809) ? t91809 : Value(!truthy(get(t_44998, NM(2322), SITE(59520)))); }), TX(5754)}; invoke(t91807, NM(257), SITE(59521), t91808, uint32_t(6)); }); });
(void)f6257(p_44994, get(v_44997, NM(899), SITE(59522)), Value((-64.0)), Value(32.0), 10.5, 3.0, undefined, undefined, SOFT8_43716);
(void)({ const Value t91810 = p_44994; ({ const Value t91811[] = {get(v_44997, NM(35), SITE(59523)), Value(72.0), Value(48.0), Value(15.0), ({ const Value t91812 = v_44997; ({ const Value t91813[] = {W0_43723, TX(5764)}; invoke(t91812, NM(239), SITE(59524), t91813, uint32_t(2)); }); }), ({ Obj* t91814 = object(2); copyInto(t91814, SOFT8_43716); t91814->put(NM(2461), Value(18.0)); Value{t91814}; })}; invoke(t91810, NM(2508), SITE(59525), t91811, uint32_t(6)); }); });
for (Walk t91815(listed({listed({Value((-64.0)), ({ const Value t91817[] = {Value(((-132.0) + (264.0 * num(f6262(v_44997, f6259(D9_44996, TOP13_43720, bodyOf3_43710), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t91817, uint32_t(1)); }), Value(52.0)}), listed({Value(72.0), ({ const Value t91818 = p_44994; ({ const Value t91819[] = {S37_44995, get(v_44997, NM(0), SITE(59526))}; invoke(t91818, NM(1385), SITE(59527), t91819, uint32_t(2)); }); }), Value(46.0)})})); t91815.next();) { const Value t91816 = listOf(t91815.now()); Value x_45001 = element(t91816, 0.0); Value w_45002 = element(t91816, 1.0); Value L3_45003 = element(t91816, 2.0);
{
(void)({ const Value t91820 = p_44994; ({ const Value t91821[] = {x_45001, Value(8.0), w_45002, TX(5180), L3_45003, Value(4.4), R3_45000, Value(12.0)}; invoke(t91820, NM(552), SITE(59528), t91821, uint32_t(8)); }); });
(void)({ const Value t91822 = p_44994; ({ const Value t91823[] = {x_45001, Value(8.0), Value(7.4), TX(5419)}; invoke(t91822, NM(231), SITE(59529), t91823, uint32_t(4)); }); });
(void)({ const Value t91824 = p_44994; ({ const Value t91825[] = {x_45001, Value(8.0), Value(7.4), Value(1.0), TX(5764)}; invoke(t91824, NM(47), SITE(59530), t91825, uint32_t(5)); }); });
}
}
return undefined;
}
// kitOf 3806
Value w6443(const Call& c) { Globals& G = *now_; (void)c;     Value place9_45008 = c[0]; 
return ({ const Value t91836 = ({ const Value t91834 = ({ const Value t91832 = global(NM(50), SITE(59533)); ({ const Value t91833[] = {G.KITS_92}; invoke(t91832, NM(442), SITE(59534), t91833, uint32_t(1)); }); }); ({ const Value t91835[] = {Value(function(w6444, "", 1, {place9_45008}, 2))}; invoke(t91834, NM(355), SITE(59535), t91835, uint32_t(1)); }); }); truthy(t91836) ? t91836 : TX(2); });
}
// oilt 3874
Value w6454(const Call& c) { (void)c;     Value p_45049 = c[0]; Value x_45050 = c[1]; Value y_45051 = c[2]; Value h4_45052 = c[3]; Value c2_45053 = c[4]; Value w_45054 = c[5]; 
double q2_45055 = (num(h4_45052) / 2.0); double X_45056 = (num(x_45050) - (q2_45055 * 0.5));
(void)({ const Value t91885 = p_45049; ({ const Value t91886[] = {c2_45053, w_45054, Value(X_45056), Value((num(y_45051) - q2_45055)), Value(X_45056), add(y_45051, Value((q2_45055 * 0.4)))}; invoke(t91885, NM(48), SITE(59566), t91886, uint32_t(6)); }); });
(void)({ const Value t91887 = p_45049; ({ const Value t91888[] = {c2_45053, w_45054, Value(X_45056), Value((num(y_45051) - (q2_45055 * 0.8))), Value((X_45056 + (q2_45055 * 0.45))), Value((num(y_45051) - (q2_45055 * 0.8)))}; invoke(t91887, NM(48), SITE(59567), t91888, uint32_t(6)); }); });
(void)({ const Value t91889 = p_45049; ({ const Value t91890[] = {c2_45053, w_45054, Value(X_45056), Value((num(y_45051) - (q2_45055 * 0.3))), Value((X_45056 + (q2_45055 * 0.45))), Value((num(y_45051) - (q2_45055 * 0.3)))}; invoke(t91889, NM(48), SITE(59568), t91890, uint32_t(6)); }); });
(void)({ const Value t91891 = p_45049; ({ const Value t91892[] = {Value(X_45056), add(y_45051, Value((q2_45055 * 0.62))), Value((q2_45055 * 0.34)), c2_45053}; invoke(t91891, NM(231), SITE(59569), t91892, uint32_t(4)); }); });
(void)({ const Value t91893 = p_45049; ({ const Value t91894[] = {c2_45053, w_45054, add(x_45050, Value((q2_45055 * 0.62))), Value((num(y_45051) - (q2_45055 * 0.15))), add(x_45050, Value((q2_45055 * 0.24))), add(y_45051, Value((q2_45055 * 0.5))), add(x_45050, Value((q2_45055 * 0.4))), add(y_45051, Value((q2_45055 * 0.9))), add(x_45050, Value((q2_45055 * 0.84))), add(y_45051, Value((q2_45055 * 0.9))), add(x_45050, Value(q2_45055)), add(y_45051, Value((q2_45055 * 0.5))), add(x_45050, Value((q2_45055 * 0.62))), Value((num(y_45051) - (q2_45055 * 0.15)))}; invoke(t91893, NM(48), SITE(59570), t91894, uint32_t(14)); }); });
return undefined;
}
// function 4192
Value w6486(const Call& c) { (void)c;   const Value g_45292 = c.fn->held_()[0];  Value s2_45293 = c[0]; 
return ({ const Value t92266 = g_45292; ({ Arr* t92267 = array(1); spread(t92267, s2_45293); const Value t92267r = invoke(t92266, NM(43), SITE(59830), t92267->a, uint32_t(t92267->n)); keep(t92267); t92267r; }); });
}
// fuel 4501
Value w6537(const Call& c) { Globals& G = *now_; (void)c;     Value t_45548 = c[0]; Value D9_45549 = c[1]; 
return ({ const Value t92724[] = {Value(({ Value t92730 = ({ const Value t92725 = get(t_45548, NM(2378), SITE(60137)); truthy(t92725) ? t92725 : Value(0.0); }); (num(t92730) / num(({ const Value t92729 = ({ Value t92727; t92727 = ({ const Value t92728 = get(get(D9_45549, NM(930), SITE(60138)), NM(518), SITE(60139)); if (t92728.none()) goto L92726; get(t92728, NM(288), SITE(60140)); }); L92726: t92727; }); truthy(t92729) ? t92729 : Value(60.0); }))); }))}; call(G.clamp2_98, undefined, t92724, uint32_t(1)); });
}
// back 5443
Value w6608(const Call& c) { Globals& G = *now_; (void)c;     Value p_45920 = c[0]; Value S37_45921 = c[1]; 
(void)({ const Value t94148 = p_45920; ({ const Value t94149[] = {row({-135.0, 99.0, -135.0, -30.0, -108.0, -78.0, -44.0, -99.0, 60.0, -99.0, 112.0, -78.0, 135.0, -30.0, 135.0, 99.0}), listed({Value(14.0), Value(40.0), Value(50.0), Value(60.0), Value(60.0), Value(50.0), Value(40.0), Value(14.0)}), TX(5474), TX(6069), Value(1.4)}; invoke(t94148, NM(278), SITE(61024), t94149, uint32_t(5)); }); });
(void)({ const Value t94150 = p_45920; ({ const Value t94151[] = {row({-130.0, 94.0, -130.0, -28.0, -104.0, -74.0, -43.0, -94.0, 58.0, -94.0, 108.0, -74.0, 130.0, -28.0, 130.0, 94.0}), listed({Value(10.0), Value(36.0), Value(46.0), Value(56.0), Value(56.0), Value(46.0), Value(36.0), Value(10.0)}), TX(5653)}; invoke(t94150, NM(278), SITE(61025), t94151, uint32_t(3)); }); });
(void)({ const Value t94152 = p_45920; ({ const Value t94153[] = {Value((-42.0)), Value(6.0), Value(89.0), TX(6070)}; invoke(t94152, NM(231), SITE(61026), t94153, uint32_t(4)); }); });
(void)({ const Value t94154 = p_45920; ({ const Value t94155[] = {Value((-42.0)), Value(6.0), Value(87.4), TX(6071), TX(6072)}; invoke(t94154, NM(683), SITE(61027), t94155, uint32_t(5)); }); });
(void)({ const Value t94156 = p_45920; ({ const Value t94157[] = {S37_45921, Value(85.0), made(SHAPE(1153), {Value(10.0), Value(5.0), listed({Value(12.0), Value(8.0), Value(5.0)}), listed({Value(2.6), Value(1.8), Value(1.1)}), listed({TX(6073), TX(6073), TX(6074)}), TX(6075)})}; invoke(t94156, NM(2509), SITE(61028), t94157, uint32_t(3)); }); });
(void)({ const Value t94158 = p_45920; ({ const Value t94159[] = {S37_45921, get(S37_45921, NM(1097), SITE(61029)), get(S37_45921, NM(288), SITE(61030)), Value(86.0), Value(2.4), TX(6075)}; invoke(t94158, NM(901), SITE(61031), t94159, uint32_t(6)); }); });
(void)({ const Value t94160 = p_45920; ({ const Value t94161[] = {S37_45921, Value(62.0), Value(13.5), TX(6073), made(SHAPE(1112), {({ Obj* t94162 = object(2); copyInto(t94162, G.SANS_128); t94162->put(NM(122), Value(0.14)); Value{t94162}; }), TX(6076)})}; invoke(t94160, NM(2510), SITE(61032), t94161, uint32_t(5)); }); });
(void)({ const Value t94163 = p_45920; ({ const Value t94164[] = {add(TX(5226), get(S37_45921, NM(2511), SITE(61033))), Value((-42.0)), Value(38.0), Value(8.0), TX(6077)}; invoke(t94163, NM(596), SITE(61034), t94164, uint32_t(5)); }); });
for (Walk t94165(listed({listed({Value(55.0), TX(932)}), listed({Value(105.0), TX(1623)})})); t94165.next();) { const Value t94166 = listOf(t94165.now()); Value px3_45922 = element(t94166, 0.0); Value a2_45923 = element(t94166, 1.0);
{
double y_45924 = (equal(px3_45922, Value(55.0)) ? (-57.0) : (-40.0)); double r_45925 = 24.0;
(void)({ const Value t94167 = p_45920; ({ const Value t94168[] = {px3_45922, Value(y_45924), Value(r_45925), TX(6070)}; invoke(t94167, NM(231), SITE(61035), t94168, uint32_t(4)); }); });
(void)({ const Value t94169 = p_45920; ({ const Value t94170[] = {px3_45922, Value(y_45924), Value((r_45925 - 1.2)), TX(6071), TX(6072)}; invoke(t94169, NM(683), SITE(61036), t94170, uint32_t(5)); }); });
{ double i_45926 = 0.0;
for (; (i_45926 <= 4.0); (i_45926 = (i_45926 + 1.0))) {
{
Value q2_45927 = ({ const Value t94172[] = {Value(((-70.0) + (i_45926 * 35.0)))}; call(G.clk_99, undefined, t94172, uint32_t(1)); }); double c2_45928 = std::cos(num(q2_45927)); double s2_45929 = std::sin(num(q2_45927));
(void)({ const Value t94173 = p_45920; ({ const Value t94174[] = {(equal(px3_45922, Value(55.0)) ? ((i_45926 == 4.0) ? TX(6075) : TX(6073)) : (truthy(i_45926) ? TX(6073) : TX(6075))), Value((truthy(Jmod(i_45926, 2.0)) ? 1.2 : 2.2)), add(px3_45922, Value((c2_45928 * 20.6))), Value(((y_45924 + 5.0) + (s2_45929 * 20.6))), add(px3_45922, Value((c2_45928 * 15.0))), Value(((y_45924 + 5.0) + (s2_45929 * 15.0)))}; invoke(t94173, NM(48), SITE(61037), t94174, uint32_t(6)); }); });
}
} }
(void)({ const Value t94175 = p_45920; ({ const Value t94176[] = {(equal(px3_45922, Value(55.0)) ? TX(5136) : TX(5133)), px3_45922, Value((y_45924 + 15.0)), Value(7.6), TX(6073), made(SHAPE(108), {Value(6.4)})}; invoke(t94175, NM(596), SITE(61038), t94176, uint32_t(6)); }); });
}
}
(void)({ const Value t94177 = p_45920; ({ const Value t94178[] = {Value(54.0), Value(0.0), Value(72.0), Value(86.0), Value(4.0), TX(6078), TX(6079), Value(1.4)}; invoke(t94177, NM(82), SITE(61039), t94178, uint32_t(8)); }); });
(void)({ const Value t94179 = p_45920; ({ const Value t94180[] = {TX(5988), Value(1.0), Value(60.0), Value(45.0), Value(120.0), Value(45.0)}; invoke(t94179, NM(48), SITE(61040), t94180, uint32_t(6)); }); });
return undefined;
}
// back 5761
Value w6639(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46082 = c[0]; Value S37_46083 = c[1]; Value D9_46084 = c[2]; 
(void)({ const Value t94605 = p_46082; ({ const Value t94606[] = {Value((-146.0)), Value((-99.0)), Value(292.0), Value(198.0), Value(34.0), ({ const Value t94607 = p_46082; ({ const Value t94608[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(6156), TX(6157), TX(6158)}; invoke(t94607, NM(1062), SITE(61322), t94608, uint32_t(7)); }); }), TX(6159), Value(1.4)}; invoke(t94605, NM(82), SITE(61323), t94606, uint32_t(8)); }); });

(void)f6640(Value((-62.0)), Value(4.0), Value(76.0), p_46082);
for (Walk t94609(get(self, NM(200), SITE(61324))); t94609.next();) { const Value t94610 = listOf(t94609.now()); Value x_46089 = element(t94610, 0.0); Value y_46090 = element(t94610, 1.0); Value r_46091 = element(t94610, 2.0);
(void)f6640(x_46089, y_46090, r_46091, p_46082);
}
(void)({ const Value t94611 = p_46082; ({ const Value t94612[] = {S37_46083, Value(72.0), made(SHAPE(1111), {listed({Value(11.0), Value(7.0), Value(4.0)}), listed({Value(2.8), Value(1.6), Value(1.0)}), listed({TX(6160), TX(6160), TX(6161)}), TX(6162)})}; invoke(t94611, NM(2509), SITE(61325), t94612, uint32_t(3)); }); });
(void)({ const Value t94613 = p_46082; ({ const Value t94614[] = {S37_46083, get(S37_46083, NM(1097), SITE(61326)), get(S37_46083, NM(288), SITE(61327)), Value(73.0), Value(2.6), TX(6162)}; invoke(t94613, NM(901), SITE(61328), t94614, uint32_t(6)); }); });
(void)({ const Value t94615 = p_46082; ({ const Value t94616[] = {S37_46083, Value(51.0), Value(13.0), TX(6160), made(SHAPE(1112), {G.TALL_126, TX(5730)})}; invoke(t94615, NM(2510), SITE(61329), t94616, uint32_t(5)); }); });
(void)({ const Value t94617 = p_46082; ({ const Value t94618[] = {add(TX(5292), get(S37_46083, NM(2511), SITE(61330))), Value((-62.0)), Value(34.0), Value(8.0), TX(6163)}; invoke(t94617, NM(596), SITE(61331), t94618, uint32_t(5)); }); });
for (Walk t94619(listed({listed({Value(0.0), TX(5251)}), listed({Value(1.0), TX(5249)}), listed({Value(5.0), TX(5294)})})); t94619.next();) { const Value t94620 = listOf(t94619.now()); Value i_46092 = element(t94620, 0.0); Value n3_46093 = element(t94620, 1.0);
(void)({ const Value t94621 = p_46082; ({ Arr* t94622 = array(4); spread(t94622, element(get(self, NM(200), SITE(61332)), i_46092)); t94622->push(Value((-120.0))); t94622->push(Value(120.0)); t94622->push(made(SHAPE(1142), {Value(4.0), n3_46093, TX(6160), TX(6164), Value(0.8), Value(7.6), Value(0.58)})); const Value t94622r = invoke(t94621, NM(1133), SITE(61333), t94622->a, uint32_t(t94622->n)); keep(t94622); t94622r; }); });
}
(void)({ const Value t94623 = p_46082; ({ const Value t94624[] = {Value(118.0), Value((-20.0)), Value(12.0), Value(12.0), Value(2.0), TX(3969), TX(6165)}; invoke(t94623, NM(82), SITE(61334), t94624, uint32_t(7)); }); });
return undefined;
}
// workOf 10193
Value w7074(const Call& c) { Globals& G = *now_; (void)c;     Value name_48119 = c[0]; Value sh3_48120 = c[1]; 
Value w_48121 = ({ const Value t99264 = G.store_377; ({ const Value t99265[] = {sh3_48120}; invoke(t99264, NM(176), SITE(65340), t99265, uint32_t(1)); }); });
if (({ Value t99266 = w_48121; equal(t99266, ({ 0.0; undefined; })); })) {
{
double s2_48122 = 0.0;
Value l_48123 = (truthy(get(sh3_48120, NM(208), SITE(65343))) ? ({ const Value t99267 = get(sh3_48120, NM(208), SITE(65341)); ({ const Value t99268[] = {Value((-1.0))}; invoke(t99267, NM(53), SITE(65342), t99268, uint32_t(1)); }); }) : sh3_48120);
for (Walk t99269(l_48123); t99269.next();) { Value p_48124 = t99269.now();
(void)(s2_48122 = Jmod(({ double t99271 = ({ double t99270 = (s2_48122 * 31.0); (t99270 + std::fabs(double(i32((num(element(p_48124, 0.0)) * 997.0)) | i32(0.0)))); }); (t99271 + double(i32((num(element(p_48124, 1.0)) * 499.0)) | i32(0.0))); }), 99991.0));
}
(void)({ const Value t99272 = G.store_377; ({ const Value t99273[] = {sh3_48120, (w_48121 = ({ Value t99276 = ({ const Value t99274 = name_48119; ({ const Value t99275[] = {regex(TX(6461), ""), TX(2)}; invoke(t99274, NM(1537), SITE(65344), t99275, uint32_t(2)); }); }); f85(t99276, sh3_48120, s2_48122); }))}; invoke(t99272, NM(179), SITE(65345), t99273, uint32_t(2)); }); });
}
}
return w_48121;
}
// function 11649
Value w7154(const Call& c) { (void)c;   const Value c2_48400 = c.fn->held_()[0]; const Value X_48401 = c.fn->held_()[1]; const Value Y_48402 = c.fn->held_()[2]; const Value x_48395 = c.fn->held_()[3]; const Value m3_48397 = c.fn->held_()[4]; const Value dir_48399 = c.fn->held_()[5]; const Value y_48396 = c.fn->held_()[6];  const Value t99762 = listOf(c[0]); Value a2_48416 = element(t99762, 0.0); Value b_48417 = element(t99762, 1.0); Value i_48418 = c[1]; 
return ({ const Value t99763 = c2_48400; const Value t99764 = element(t99763, (truthy(i_48418) ? TX(102) : TX(103))); ({ const Value t99765[] = {f7149(a2_48416, x_48395, m3_48397, dir_48399), Value(f7150(b_48417, y_48396, m3_48397))}; call(t99764, t99763, t99765, uint32_t(2)); }); });
}
// function 12045
Value w7193(const Call& c) { (void)c;     Value q2_48738 = c[0]; 
return element(q2_48738, 1.0);
}
// lamp 13235
Value w7291(const Call& c) { Globals& G = *now_; (void)c;     Value K_49288 = c[0]; Value off3_49289 = c[1]; Value a2_49290 = c[2]; Value t102047 = c[3]; if (t102047.undef()) t102047 = G.WARM6_541; Value col_49291 = t102047; 
return ({ const Value t102048 = K_49288; ({ const Value t102049[] = {({ const Value t102050 = get(K_49288, NM(171), SITE(67196)); ({ const Value t102051[] = {off3_49289}; invoke(t102050, NM(267), SITE(67197), t102051, uint32_t(1)); }); }), col_49291, a2_49290}; invoke(t102048, NM(234), SITE(67198), t102049, uint32_t(3)); }); });
}
// hull2 15218
Value w7406(const Call& c) { (void)c;     Value P14_50097 = c[0]; Value len2_50098 = c[1]; Value up6_50099 = c[2]; Value col_50100 = c[3]; Value low9_50101 = c[4]; 
double h4_50102 = (num(len2_50098) / 2.0);
(void)({ const Value t104505 = P14_50097; ({ const Value t104506[] = {listed({listed({Value((-h4_50102)), Value(0.0)}), listed({Value(((-h4_50102) - (num(len2_50098) * 0.004))), up6_50099}), listed({Value((h4_50102 - (num(len2_50098) * 0.03))), Value((num(up6_50099) * 1.02))}), listed({Value((h4_50102 + (num(len2_50098) * 0.02))), Value((num(up6_50099) * 1.25))}), listed({Value((h4_50102 - (num(len2_50098) * 0.035))), Value(0.0)})}), col_50100}; invoke(t104505, NM(245), SITE(69041), t104506, uint32_t(2)); }); });
if (truthy(low9_50101)) {
(void)({ const Value t104507 = P14_50097; ({ const Value t104508[] = {listed({listed({Value((-h4_50102)), Value(0.0)}), listed({Value((-h4_50102)), Value((num(up6_50099) * 0.16))}), listed({Value((h4_50102 - (num(len2_50098) * 0.03))), Value((num(up6_50099) * 0.16))}), listed({Value((h4_50102 - (num(len2_50098) * 0.035))), Value(0.0)})}), low9_50101, Value(false)}; invoke(t104507, NM(245), SITE(69042), t104508, uint32_t(3)); }); });
}
return undefined;
}
// onionchurch 15641
Value w7430(const Call& c) { Globals& G = *now_; (void)c;     Value K_50357 = c[0]; Value i_50358 = c[1]; Value T4_50359 = c[2]; 
(void)({ Value t105222 = get(T4_50359, NM(83), SITE(69469)); Value t105223 = add(get(T4_50359, NM(8), SITE(69470)), Value(1.0)); double t105224 = (num(get(T4_50359, NM(235), SITE(69471))) * 1.16); f237(K_50357, t105222, t105223, Value(t105224), made(SHAPE(1272), {get(i_50358, NM(106), SITE(69472)), Value(true), get(T4_50359, NM(240), SITE(69473)), get(T4_50359, NM(48), SITE(69474))})); });
Value P14_50360 = f126(K_50357, T4_50359, made(SHAPE(1240), {Value(1.0)}));
(void)({ const Value t105225 = P14_50360; ({ const Value t105226[] = {Value(28.0), Value((-0.3)), Value(13.0), Value(6.0), Value(4.6), listed({Value(226.0), Value(216.0), Value(188.0)}), G.TILE_398, Value(1.5)}; invoke(t105225, NM(151), SITE(69475), t105226, uint32_t(8)); }); });
(void)({ const Value t105227 = P14_50360; ({ const Value t105228[] = {Value(29.4), Value(1.0), Value(4.0), Value(2.0), Value(2.9), Value(2.8), Value(1.0), Value(1.4), get(i_50358, NM(106), SITE(69476))}; invoke(t105227, NM(254), SITE(69477), t105228, uint32_t(9)); }); });
(void)({ const Value t105229 = P14_50360; ({ const Value t105230[] = {Value((-7.0)), Value(0.0), Value(5.4), Value(1.6), listed({Value(198.0), Value(190.0), Value(174.0)})}; invoke(t105229, NM(82), SITE(69478), t105230, uint32_t(5)); }); });
(void)({ const Value t105231 = P14_50360; ({ const Value t105232[] = {Value((-10.0)), Value(0.0), Value(17.0), TX(82), Value(Jmod(num(get(i_50358, NM(106), SITE(69479))), 5.0))}; invoke(t105231, NM(261), SITE(69480), t105232, uint32_t(5)); }); });
(void)({ const Value t105233 = P14_50360; ({ const Value t105234[] = {Value(46.0), Value(0.0), Value(13.0), TX(82), Value(2.0)}; invoke(t105233, NM(261), SITE(69481), t105234, uint32_t(5)); }); });
return undefined;
}
// port 16472
Value w7495(const Call& c) { Globals& G = *now_; (void)c;     Value X_50843 = c[0]; Value z_50844 = c[1]; Value base10_50845 = c[2]; Value k_50846 = c[3]; Value sd_50847 = c[4]; Value w_50848 = c[5]; 
Value V3_50849 = get(G.LEVEL2_586, NM(390), SITE(70418)); Value B12_50850 = ({ const Value t106832[] = {w_50848, X_50843}; call(G.far2_477, undefined, t106832, uint32_t(2)); }); Value q2_50851 = ({ const Value t106833[] = {sd_50847, add(Value(1440.0), k_50846), Value((num(X_50843) / ((num(z_50844) * 0.22) + 90.0)))}; call(G.noise_227, undefined, t106833, uint32_t(3)); });
if (less(z_50844, Value(62.0), 0)) {
return Value((num(base10_50845) - 0.8));
}
if (less(z_50844, Value(80.0), 0)) {
return Value(({ Value t106834 = add(V3_50849, Value(2.6)); Jmax(num(t106834), (num(base10_50845) - 5.0)); }));
}
if (((less(z_50844, Value(262.0), 0) && less(z_50844, B12_50850, 0)) || (less(z_50844, Value(300.0), 0) && less(B12_50850, Value(262.0), 1)))) {
return Value((num(V3_50849) - 4.0));
}
if (less(z_50844, Value(1000.0), 0)) {
return ({ Value t106835 = add(V3_50849, Value(5.6)); add(t106835, Value((0.5 * num(q2_50851)))); });
}
return ({ Value t106839 = ({ Value t106838 = add(V3_50849, Value(8.0)); add(t106838, Value(({ double t106837 = (less(z_50844, Value(3000.0), 1) ? 26.0 : 9.0); (t106837 * num(add(Value(0.5), ({ const Value t106836[] = {sd_50847, add(Value(1441.0), k_50846), Value((num(X_50843) / ((num(z_50844) * 0.8) + 300.0)))}; call(G.noise_227, undefined, t106836, uint32_t(3)); })))); }))); }); add(t106839, Value((2.0 * num(q2_50851)))); });
}
// lakes 16480
Value w7496(const Call& c) { Globals& G = *now_; (void)c;     Value X_50852 = c[0]; Value z_50853 = c[1]; Value base10_50854 = c[2]; Value k_50855 = c[3]; Value sd_50856 = c[4]; Value w_50857 = c[5]; 
Value V3_50858 = get(G.LEVEL2_586, NM(1575), SITE(70419)); Value B12_50859 = ({ const Value t106840[] = {w_50857, X_50852}; call(G.far2_477, undefined, t106840, uint32_t(2)); }); Value q2_50860 = ({ const Value t106841[] = {sd_50856, add(Value(1440.0), k_50855), Value((num(X_50852) / ((num(z_50853) * 0.22) + 90.0)))}; call(G.noise_227, undefined, t106841, uint32_t(3)); }); Value R3_50861 = ({ const Value t106842[] = {sd_50856, add(Value(1430.0), k_50855), Value((num(X_50852) / ((num(z_50853) * 0.9) + 300.0)))}; call(G.noise_227, undefined, t106842, uint32_t(3)); });
if (less(z_50853, Value(62.0), 0)) {
return Value(({ Value t106844 = add(V3_50858, Value(1.4)); Jmax(num(t106844), ({ double t106843 = (num(base10_50854) - 1.5); (t106843 + (0.4 * num(q2_50860))); })); }));
}
if (less(z_50853, Value(78.0), 0)) {
return (less(B12_50859, Value(90.0), 0) ? Value(({ Value t106846 = add(V3_50858, Value(1.2)); Jmax(num(t106846), ({ double t106845 = (num(base10_50854) - 2.6); (t106845 + (0.5 * num(q2_50860))); })); })) : ({ const Value t106847[] = {Value((num(base10_50854) - 2.4)), add(V3_50858, Value(0.9)), ({ const Value t106848[] = {B12_50859, Value(80.0), Value(160.0)}; call(G.ease_225, undefined, t106848, uint32_t(3)); })}; call(G.mix3_223, undefined, t106847, uint32_t(3)); }));
}
Value up6_50862 = ({ Value t106854 = ({ Value t106853 = ({ Value t106852 = ({ const Value t106849[] = {Value((num(base10_50854) - 2.2)), add(V3_50858, Value(1.8)), ({ const Value t106850[] = {B12_50859, Value(80.0), Value(150.0)}; call(G.ease_225, undefined, t106850, uint32_t(3)); })}; call(G.mix3_223, undefined, t106849, uint32_t(3)); }); add(t106852, Value(({ double t106851 = (1.0 - std::exp(((-Jmax(0.0, (num(z_50853) - Jmax(70.0, num(B12_50859))))) / 900.0))); (t106851 * (16.0 + (20.0 * num(R3_50861)))); }))); }); add(t106853, Value((1.4 * num(q2_50860)))); }); add(t106854, Value((less(z_50853, Value(6000.0), 1) ? 12.0 : 0.0))); });
return ({ const Value t106855[] = {Value((num(V3_50858) - 3.0)), up6_50862, ({ const Value t106856[] = {Value((num(z_50853) - num(B12_50859))), Value(((-14.0) - (num(z_50853) * 0.06))), Value((6.0 + (num(z_50853) * 0.06)))}; call(G.ease_225, undefined, t106856, uint32_t(3)); })}; call(G.mix3_223, undefined, t106855, uint32_t(3)); });
}
// species 17457
Value w7581(const Call& c) { (void)c;     Value r_51299 = c[0]; 
return (less(r_51299, Value(0.4), 0) ? listed({TX(1773), Value(12.0), Value(18.0)}) : (less(r_51299, Value(0.75), 0) ? listed({TX(82), Value(6.0), Value(11.0)}) : listed({TX(88), Value(1.0), Value(3.0)})));
}
// disc 17987
Value w7616(const Call& c) { (void)c;   const Value P14_51444 = c.fn->held_()[0];  Value a2_51448 = c[0]; Value b_51449 = c[1]; Value r_51450 = c[2]; Value k_51451 = c[3]; Value s2_51452 = c[4]; 
return ({ const Value t108066 = P14_51444; ({ const Value t108067[] = {a2_51448, Value(((num(b_51449) * 0.2) + 0.72)), r_51450, k_51451, s2_51452}; invoke(t108066, NM(231), SITE(71210), t108067, uint32_t(5)); }); });
}
// function 19979
Value w7706(const Call& c) { (void)c;   const Value a2_51893 = c.fn->held_()[0]; const Value b_51894 = c.fn->held_()[1]; const Value n3_51895 = c.fn->held_()[2]; const Value y_51896 = c.fn->held_()[3];  Value __51897 = c[0]; Value i_51898 = c[1]; 
return listed({add(a2_51893, Value(({ double t109198 = ((num(b_51894) - num(a2_51893)) * num(i_51898)); (t109198 / (num(n3_51895) - 1.0)); }))), y_51896});
}
// bikes 20247
Value w7728(const Call& c) { Globals& G = *now_; (void)c;     Value c2_51950 = c[0]; Value a2_51951 = c[1]; Value b_51952 = c[2]; Value y_51953 = c[3]; 
double m3_51954 = (num(add(a2_51951, b_51952)) / 2.0); double r_51955 = 0.3;
for (Walk t109303(listed({Value((m3_51954 - 0.48)), Value((m3_51954 + 0.48))})); t109303.next();) { Value x_51956 = t109303.now();
{
(void)({ const Value t109304 = c2_51950; ({ const Value t109305[] = {add(x_51956, Value(r_51955)), add(y_51953, Value(0.38))}; invoke(t109304, NM(166), SITE(71939), t109305, uint32_t(2)); }); });
(void)({ const Value t109306 = c2_51950; ({ const Value t109307[] = {x_51956, add(y_51953, Value(0.38)), Value(r_51955), Value(0.0), Value(G.TAU13_712)}; invoke(t109306, NM(175), SITE(71940), t109307, uint32_t(5)); }); });
}
}
(void)({ const Value t109308 = c2_51950; ({ const Value t109309[] = {Value((m3_51954 - 0.48)), add(y_51953, Value(0.38))}; invoke(t109308, NM(166), SITE(71941), t109309, uint32_t(2)); }); });
(void)({ const Value t109310 = c2_51950; ({ const Value t109311[] = {Value((m3_51954 - 0.15)), add(y_51953, Value(0.82))}; invoke(t109310, NM(165), SITE(71942), t109311, uint32_t(2)); }); });
(void)({ const Value t109312 = c2_51950; ({ const Value t109313[] = {Value((m3_51954 + 0.36)), add(y_51953, Value(0.86))}; invoke(t109312, NM(165), SITE(71943), t109313, uint32_t(2)); }); });
(void)({ const Value t109314 = c2_51950; ({ const Value t109315[] = {Value(m3_51954), add(y_51953, Value(0.36))}; invoke(t109314, NM(165), SITE(71944), t109315, uint32_t(2)); }); });
(void)({ const Value t109316 = c2_51950; invoke(t109316, NM(164), SITE(71945), nullptr, uint32_t(0)); });
(void)({ const Value t109317 = c2_51950; ({ const Value t109318[] = {Value((m3_51954 - 0.18)), add(y_51953, Value(0.92))}; invoke(t109317, NM(166), SITE(71946), t109318, uint32_t(2)); }); });
(void)({ const Value t109319 = c2_51950; ({ const Value t109320[] = {Value(m3_51954), add(y_51953, Value(0.36))}; invoke(t109319, NM(165), SITE(71947), t109320, uint32_t(2)); }); });
(void)({ const Value t109321 = c2_51950; ({ const Value t109322[] = {Value((m3_51954 + 0.3)), add(y_51953, Value(0.98))}; invoke(t109321, NM(166), SITE(71948), t109322, uint32_t(2)); }); });
(void)({ const Value t109323 = c2_51950; ({ const Value t109324[] = {Value((m3_51954 + 0.48)), add(y_51953, Value(0.38))}; invoke(t109323, NM(165), SITE(71949), t109324, uint32_t(2)); }); });
(void)({ const Value t109325 = c2_51950; ({ const Value t109326[] = {Value((m3_51954 - 0.28)), add(y_51953, Value(0.92))}; invoke(t109325, NM(166), SITE(71950), t109326, uint32_t(2)); }); });
(void)({ const Value t109327 = c2_51950; ({ const Value t109328[] = {Value((m3_51954 - 0.06)), add(y_51953, Value(0.92))}; invoke(t109327, NM(165), SITE(71951), t109328, uint32_t(2)); }); });
(void)({ const Value t109329 = c2_51950; ({ const Value t109330[] = {a2_51951, add(y_51953, Value(0.06))}; invoke(t109329, NM(166), SITE(71952), t109330, uint32_t(2)); }); });
(void)({ const Value t109331 = c2_51950; ({ const Value t109332[] = {add(b_51952, Value(0.1)), add(y_51953, Value(0.06))}; invoke(t109331, NM(165), SITE(71953), t109332, uint32_t(2)); }); });
return undefined;
}
// aisle 21965
Value w7853(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52502 = c[0]; Value v_52503 = c[1]; Value N8_52504 = c[2]; 
Value T4_52505 = get(self, NM(830), SITE(73523));
if (truthy(get(T4_52505, NM(2744), SITE(73524)))) {
return null;
}
bool need3_52506 = false;
double reach7_52507 = ((num(v_52503) * 5.5) + 30.0);
for (Walk t110827(get(T4_52505, NM(183), SITE(73525))); t110827.next();) { Value o_52508 = t110827.now();
{
if (truthy(({ const Value t110828 = get(o_52508, NM(523), SITE(73526)); truthy(t110828) ? t110828 : Value(less(get(o_52508, NM(114), SITE(73527)), Value(0.0), 0)); }))) {
continue;
}
double d_52509 = (num(get(o_52508, NM(77), SITE(73528))) - num(s2_52502));
if (((d_52509 < (((-num(({ Value t110829 = get(o_52508, NM(58), SITE(73529)); add(t110829, get(T4_52505, NM(58), SITE(73530))); }))) / 2.0) - 1.0)) || (d_52509 > reach7_52507))) {
continue;
}
double slow5_52510 = (num(v_52503) - num(get(o_52508, NM(167), SITE(73531))));
if (((slow5_52510 < 2.5) || !truthy(({ const Value t110837 = ({ const Value t110833 = ({ const bool t110830 = less(get(o_52508, NM(167), SITE(73532)), Value(2.5), 0); t110830 ? Value(t110830) : get(o_52508, NM(1447), SITE(73533)); }); truthy(t110833) ? t110833 : ({ const bool t110832 = ({ Value t110831 = get(o_52508, NM(1994), SITE(73534)); !equal(t110831, ({ 0.0; undefined; })); }); !t110832 ? Value(t110832) : get(o_52508, NM(20), SITE(73535)); }); }); truthy(t110837) ? t110837 : ({ const bool t110836 = less(get(o_52508, NM(167), SITE(73536)), Value(9.0), 0); !t110836 ? Value(t110836) : ({ const Value t110834 = get(T4_52505, NM(183), SITE(73537)); ({ const Value t110835[] = {Value(function(w7854, "", 1, {o_52508}, 2))}; invoke(t110834, NM(55), SITE(73538), t110835, uint32_t(1)); }); }); }); })))) {
continue;
}
double t_52511 = ((d_52509 - (num(({ Value t110838 = get(o_52508, NM(58), SITE(73539)); add(t110838, get(T4_52505, NM(58), SITE(73540))); })) / 2.0)) / slow5_52510);
if ((t_52511 > 5.5)) {
continue;
}
if (((less(N8_52504, Value(1.0), 1) && !truthy(({ const Value t110839 = get(T4_52505, NM(183), SITE(73541)); ({ const Value t110840[] = {Value(function(w7855, "", 1, {o_52508, v_52503}, 2))}; invoke(t110839, NM(55), SITE(73542), t110840, uint32_t(1)); }); }))) && less(get(o_52508, NM(53), SITE(73543)), Value(0.6), 0))) {
continue;
}
(void)({ const bool t110841 = true; set(o_52508, NM(20), Value(t110841), SITE(73544)); t110841; });
(void)({ const Value t110843 = (truthy(({ const bool t110842 = less(get(o_52508, NM(53), SITE(73546)), Value(0.55), 1); t110842 ? Value(t110842) : get(o_52508, NM(519), SITE(73547)); })) ? add(get(o_52508, NM(519), SITE(73545)), Value(0.3)) : Value((less(N8_52504, Value(1.0), 1) ? (-0.42) : (-0.45)))); set(o_52508, NM(1994), t110843, SITE(73548)); t110843; });
(void)({ const double t110844 = 1.2; set(o_52508, NM(2728), Value(t110844), SITE(73549)); t110844; });
if ((t_52511 < 3.0)) {
(void)(need3_52506 = true);
}
}
}
if (!need3_52506) {
return null;
}
({ const Value t110845 = get(self, NM(2278), SITE(73550)); const Value t110847 = get(t110845, NM(956), SITE(73551)); const double t110848 = (num(t110847) + 1.0); set(t110845, NM(956), Value(t110848), SITE(73552)); t110848; });
for (Walk t110849(get(T4_52505, NM(183), SITE(73553))); t110849.next();) { Value o_52514 = t110849.now();
if (((((less(get(o_52514, NM(114), SITE(73554)), Value(0.0), 0) && !truthy(get(o_52514, NM(523), SITE(73555)))) && ({ Value t110850 = get(o_52514, NM(77), SITE(73556)); less(t110850, Value((num(s2_52502) - 4.0)), 1); })) && ((num(get(o_52514, NM(77), SITE(73557))) - num(s2_52502)) < reach7_52507)) && equal(N8_52504, Value(1.0)))) {
{
(void)({ const double t110852 = Jmin(num(({ const Value t110851 = get(o_52514, NM(1994), SITE(73558)); !t110851.none() ? t110851 : Value(9.0); })), (-0.35)); set(o_52514, NM(1994), Value(t110852), SITE(73559)); t110852; });
(void)({ const double t110853 = 0.8; set(o_52514, NM(2728), Value(t110853), SITE(73560)); t110853; });
}
}
}
return Value((less(N8_52504, Value(1.0), 1) ? 0.5 : 0.47));
}
// pay 22062
Value w7863(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ahead3_52539 = c[0]; 
double i_52540 = (truthy(ahead3_52539) ? 0.0 : 1.0);
if (less(element(get(self, NM(2746), SITE(73644)), i_52540), Value(1.0), 0)) {
return Value(false);
}
({ const Value t110921 = get(self, NM(2746), SITE(73645)); const Value t110922 = Value(i_52540); const Value t110923 = element(t110921, t110922); const double t110924 = (num(t110923) - 1.0); put(t110921, t110922, Value(t110924)); t110924; });
return Value(true);
}
// halfOf 22332
Value w7879(const Call& c) { (void)c;     Value o_52653 = c[0]; 
return Value((equal(get(o_52653, NM(135), SITE(73947)), TX(1969)) ? 0.3 : (truthy(({ const Value t111210 = ({ const Value t111208 = regex(TX(6671), ""); ({ const Value t111209[] = {get(o_52653, NM(135), SITE(73944))}; invoke(t111208, NM(210), SITE(73945), t111209, uint32_t(1)); }); }); truthy(t111210) ? t111210 : Value(less(get(o_52653, NM(58), SITE(73946)), Value(2.6), 0)); })) ? 0.45 : (truthy(get(o_52653, NM(593), SITE(73943))) ? 1.27 : 0.95))));
}
// engine 24902
Value w8066(const Call& c) { Globals& G = *now_; (void)c;     Value t_53771 = c[0]; 
return made(SHAPE(1372), {Value(0.72), Value(0.88), listed({Value((0.34 + (0.04 * num(({ const Value t114614[] = {Value((num(t_53771) * 4.0))}; call(G.sin2_846, undefined, t114614, uint32_t(1)); }))))), Value(((-0.32) + (0.05 * num(({ const Value t114615[] = {Value((num(t_53771) * 5.0))}; call(G.sin2_846, undefined, t114615, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.34))}), Value((0.35 + (0.06 * num(({ const Value t114616[] = {Value((num(t_53771) * 1.4))}; call(G.sin2_846, undefined, t114616, uint32_t(1)); })))))});
}
// track 29263
Value w8264(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_54326 = c[0]; Value z_54327 = c[1]; Value side7_54328 = c[2]; 
Value w_54329 = get(self, NM(4), SITE(78161)); Value q2_54330 = ({ const Value t115581 = w_54329; ({ const Value t115582[] = {X_54326}; invoke(t115581, NM(116), SITE(78162), t115582, uint32_t(1)); }); });
if (truthy(({ const Value t115588 = ({ const Value t115585 = ({ const Value t115583 = self; ({ const Value t115584[] = {X_54326, side7_54328, Value(16.0)}; invoke(t115583, NM(382), SITE(78163), t115584, uint32_t(3)); }); }); truthy(t115585) ? t115585 : Value(less(get(q2_54330, NM(505), SITE(78164)), Value(0.02), 1)); }); truthy(t115588) ? t115588 : ({ const Value t115586 = self; ({ const Value t115587[] = {X_54326, side7_54328}; invoke(t115586, NM(488), SITE(78165), t115587, uint32_t(2)); }); }); }))) {
return Value(false);
}
for (Walk t115589(listed({Value((-16.0)), Value(0.0), Value(16.0)})); t115589.next();) { Value d_54333 = t115589.now();
if (truthy(({ const Value t115590 = self; ({ const Value t115591[] = {Value(std::floor(({ Value t115592 = add(X_54326, d_54333); (num(t115592) / G.STEP3_975); }))), side7_54328}; invoke(t115590, NM(101), SITE(78166), t115591, uint32_t(2)); }); }))) {
return Value(false);
}
}
if (truthy(({ const bool t115598 = less(side7_54328, Value(0.0), 0); !t115598 ? Value(t115598) : ({ Value t115594; t115594 = lengthOf(({ const Value t115595 = get(self, NM(78), SITE(78167)); const Value t115596 = get(t115595, NM(1356), SITE(78168)); if (t115596.none()) goto L115593; ({ const Value t115597[] = {Value((num(X_54326) - 20.0)), add(X_54326, Value(20.0))}; call(t115596, t115595, t115597, uint32_t(2)); }); }), SITE(78169)); L115593: t115594; }); }))) {
return Value(false);
}
Value was_54331 = ({ const Value t115599 = w_54329; ({ const Value t115600[] = {X_54326}; invoke(t115599, NM(40), SITE(78170), t115600, uint32_t(1)); }); }); double at14_54332 = 45.0;
if ((std::fabs(({ Value t115603 = ({ const Value t115601 = self; ({ const Value t115602[] = {X_54326, Value(53.0), side7_54328}; invoke(t115601, NM(364), SITE(78171), t115602, uint32_t(3)); }); }); (num(t115603) - num(was_54331)); })) > 1.6)) {
return Value(false);
}
{ double e_54334 = 53.0;
for (; less(Value(e_54334), z_54327, 2); (void)(e_54334 = (e_54334 + 5.0))) {
{
Value h4_54335 = ({ const Value t115605 = self; ({ const Value t115606[] = {X_54326, Value(e_54334), side7_54328}; invoke(t115605, NM(364), SITE(78172), t115606, uint32_t(3)); }); });
if (({ double t115608 = std::fabs((num(h4_54335) - num(was_54331))); (t115608 > ((0.24 * ({ double t115607 = e_54334; (t115607 - at14_54332); })) + 0.3)); })) {
return Value(false);
}
(void)(was_54331 = h4_54335);
(void)(at14_54332 = e_54334);
}
} }
return Value(true);
}
// slope 29355
Value w8285(const Call& c) { Globals& G = *now_; (void)c;     Value d_54398 = c[0]; Value u_54399 = c[1]; 
return Value(std::atan(({ Value t115744 = ({ const Value t115742[] = {add(d_54398, Value(0.5)), u_54399}; call(G.lat_1007, undefined, t115742, uint32_t(2)); }); (num(t115744) - num(({ const Value t115743[] = {Value((num(d_54398) - 0.5)), u_54399}; call(G.lat_1007, undefined, t115743, uint32_t(2)); }))); })));
}
// inLane 29401
Value w8289(const Call& c) { Globals& G = *now_; (void)c;     Value du_54407 = c[0]; Value yaw_54408 = c[1]; 
return Value((less(({ const Value t115753[] = {du_54407}; call(G.abs4_994, undefined, t115753, uint32_t(1)); }), Value(0.2), 0) && less(({ const Value t115754[] = {yaw_54408}; call(G.abs4_994, undefined, t115754, uint32_t(1)); }), Value(0.06), 0)));
}
// begin 29743
static Sleeper g8333(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_54538 = c[0]; 
Value p_54539 = get(self, NM(221), SITE(78595)); Value N8_54540 = get(S37_54538, NM(939), SITE(78596)); Value k_54541 = ({ const Value t116105 = S37_54538; ({ const Value t116106[] = {({ Obj* t116107 = object(8); copyInto(t116107, ({ const Value t116108 = S37_54538; ({ const Value t116109[] = {({ const Value t116110 = S37_54538; ({ const Value t116111[] = {TX(907), TX(886), TX(672), TX(714)}; invoke(t116110, NM(919), SITE(78597), t116111, uint32_t(4)); }); })}; invoke(t116108, NM(909), SITE(78598), t116109, uint32_t(1)); }); })); t116107->put(NM(57), ({ 0.0; undefined; })); t116107->put(NM(143), ({ const Value t116112 = S37_54538; ({ const Value t116113[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t116112, NM(919), SITE(78599), t116113, uint32_t(3)); }); })); t116107->put(NM(667), Value(0.0)); t116107->put(NM(141), Value(0.0)); t116107->put(NM(147), Value(0.0)); t116107->put(NM(654), ({ const Value t116114 = S37_54538; ({ const Value t116115[] = {TX(711), TX(6715), TX(1228), TX(74)}; invoke(t116114, NM(919), SITE(78600), t116115, uint32_t(4)); }); })); t116107->put(NM(135), Value(1.0)); Value{t116107}; }), get(p_54539, NM(864), SITE(78601)), get(G.IN_1051, NM(871), SITE(78602))}; invoke(t116105, NM(448), SITE(78603), t116106, uint32_t(3)); }); });
(void)({ const bool t116116 = true; set(k_54541, NM(431), Value(t116116), SITE(78604)); t116116; });
(void)({ const double t116117 = (-num(get(p_54539, NM(77), SITE(78605)))); set(k_54541, NM(114), Value(t116117), SITE(78606)); t116117; });
(void)({ const Value t116118 = k_54541; set(self, NM(2820), t116118, SITE(78607)); t116118; });
(void)({ const Value t116119 = S37_54538; ({ const Value t116120[] = {({ const Value t116121 = self; ({ const Value t116122[] = {S37_54538, k_54541}; invoke(t116121, NM(638), SITE(78608), t116122, uint32_t(2)); }); })}; invoke(t116119, NM(317), SITE(78609), t116120, uint32_t(1)); }); });
bool wide4_54542 = (({ Value t116123 = get(get(self, NM(2211), SITE(78610)), NM(96), SITE(78611)); (num(t116123) - num(get(get(self, NM(2211), SITE(78612)), NM(95), SITE(78613)))); }) > 12.5);

{ double i_54547 = 0.0; Value n3_54548 = (f8335(S37_54538) ? ({ const Value t116125 = S37_54538; ({ const Value t116126[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t116125, NM(919), SITE(78614), t116126, uint32_t(3)); }); }) : (wide4_54542 ? ({ const Value t116127 = S37_54538; ({ const Value t116128[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t116127, NM(919), SITE(78615), t116128, uint32_t(3)); }); }) : ({ const Value t116129 = S37_54538; ({ const Value t116130[] = {Value(0.0), Value(1.0), Value(1.0)}; invoke(t116129, NM(919), SITE(78616), t116130, uint32_t(3)); }); })));
for (; less(Value(i_54547), n3_54548, 0); (i_54547 = (i_54547 + 1.0))) {
(void)({ const Value t116131 = S37_54538; ({ const Value t116132[] = {({ const Value t116133 = self; ({ const Value t116134[] = {S37_54538, Value(true), Value(i_54547)}; invoke(t116133, NM(910), SITE(78617), t116134, uint32_t(3)); }); })}; invoke(t116131, NM(317), SITE(78618), t116132, uint32_t(1)); }); });
} }
if (wide4_54542) {
(void)({ const Value t116135 = S37_54538; ({ const Value t116136[] = {({ const Value t116137 = self; ({ const Value t116138[] = {S37_54538}; invoke(t116137, NM(552), SITE(78619), t116138, uint32_t(1)); }); })}; invoke(t116135, NM(317), SITE(78620), t116136, uint32_t(1)); }); });
}
{ for (; ; ) {
{
(void)(co_await Each{({ const Value t116140 = S37_54538; ({ const Value t116141[] = {Value(({ Value t116144 = ({ const Value t116142 = S37_54538; ({ const Value t116143[] = {Value(40.0), Value(120.0)}; invoke(t116142, NM(115), SITE(78621), t116143, uint32_t(2)); }); }); (num(t116144) / std::sqrt(num(get(get(self, NM(873), SITE(78622)), NM(480), SITE(78623))))); }))}; invoke(t116140, NM(856), SITE(78624), t116141, uint32_t(1)); }); })});
if (truthy(({ const bool t116147 = (({ Value t116145 = f8336(S37_54538, k_54541); less(t116145, Value(f8334(wide4_54542, S37_54538)), 0); }) && !truthy(get(self, NM(2818), SITE(78625)))); !t116147 ? Value(t116147) : ({ const Value t116146 = get(self, NM(873), SITE(78626)); invoke(t116146, NM(2103), SITE(78627), nullptr, uint32_t(0)); }); }))) {
(void)({ const Value t116148 = S37_54538; ({ const Value t116149[] = {({ const Value t116150 = self; ({ const Value t116151[] = {S37_54538, Value(false)}; invoke(t116150, NM(910), SITE(78628), t116151, uint32_t(2)); }); })}; invoke(t116148, NM(317), SITE(78629), t116149, uint32_t(1)); }); });
}
}
} }
co_return undefined;
}
Value w8333(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8333(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// busy3 29777
Value w8340(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return Value((less(lengthOf(get(self, NM(554), SITE(78676)), SITE(78677)), Value(0.0), 1) || less(get(self, NM(2818), SITE(78678)), Value(0.0), 1)));
}
// on13 30762
Value f8400(Value g_54735) { 
(void)({ const bool t117258 = true; set(g_54735, NM(928), Value(t117258), SITE(79625)); t117258; });
(void)({ const bool t117261 = ({ const bool t117260 = ({ const bool t117259 = false; set(g_54735, NM(540), Value(t117259), SITE(79626)); t117259; }); set(g_54735, NM(1273), Value(t117260), SITE(79627)); t117260; }); set(g_54735, NM(499), Value(t117261), SITE(79628)); t117261; });
return undefined;
}
// function 35411
static Sleeper g8490(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55069 = c[0]; 
Value a2_55070 = ({ const Value t118279 = S37_55069; ({ const Value t118280[] = {TX(907), TX(687)}; invoke(t118279, NM(920), SITE(80402), t118280, uint32_t(2)); }); }); Value b_55071 = ({ const Value t118281 = S37_55069; ({ const Value t118282[] = {TX(982), Value((num(get(S37_55069, NM(7), SITE(80403))) - 0.8)), get(S37_55069, NM(108), SITE(80404))}; invoke(t118281, NM(927), SITE(80405), t118282, uint32_t(3)); }); });
(void)({ const Value t118283 = get(S37_55069, NM(108), SITE(80406)); set(a2_55070, NM(108), t118283, SITE(80407)); t118283; });
{ double i_55072 = 0.0;
for (; (i_55072 < 5.0); (i_55072 = (i_55072 + 1.0))) {
{
(void)(co_await Each{({ const Value t118285 = a2_55070; ({ const Value t118286[] = {Value((num(({ Value t118287 = get(S37_55069, NM(7), SITE(80408)); add(t118287, Value((i_55072 * 0.5))); })) - 1.0)), get(S37_55069, NM(108), SITE(80409)), made(SHAPE(181), {Value(0.6)})}; invoke(t118285, NM(918), SITE(80410), t118286, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t118288 = a2_55070; ({ const Value t118289[] = {TX(692), ({ const Value t118290 = S37_55069; ({ const Value t118291[] = {Value(3.0), Value(6.0)}; invoke(t118290, NM(115), SITE(80411), t118291, uint32_t(2)); }); }), made(SHAPE(210), {TX(707), Value(1.0)})}; invoke(t118288, NM(922), SITE(80412), t118289, uint32_t(3)); }); })});
if (truthy(({ const Value t118292 = S37_55069; ({ const Value t118293[] = {Value(0.4)}; invoke(t118292, NM(221), SITE(80413), t118293, uint32_t(1)); }); }))) {
(void)({ const Value t118294 = S37_55069; ({ const Value t118295[] = {TX(707), Value((-24.0)), a2_55070}; invoke(t118294, NM(902), SITE(80414), t118295, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t118296 = a2_55070; ({ const Value t118297[] = {TX(762), Value(2.5)}; invoke(t118296, NM(922), SITE(80415), t118297, uint32_t(2)); }); })});
(void)({ const bool t118298 = true; set(b_55071, NM(928), Value(t118298), SITE(80416)); t118298; });
(void)(co_await Each{({ const Value t118299 = a2_55070; invoke(t118299, NM(447), SITE(80417), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8490(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8490(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36273
Value w8569(const Call& c) { (void)c;     Value a2_55304 = c[0]; 
return Value(({ const double t120059 = 1.0; set(a2_55304, NM(114), Value(t120059), SITE(81661)); t120059; }));
}
// out 37490
Value w8641(const Call& c) { (void)c; Value self = c.self;  const Value L3_55538 = c.fn->held_()[0]; const bool near13_55540 = truthy(c.fn->held_()[1]);  Value who4_55542 = c[0]; Value t120846 = c[1]; if (t120846.undef()) t120846 = Value(0.0); Value seat3_55543 = t120846; 
(void)({ const Value t120847 = L3_55538; ({ const Value t120848[] = {TX(1127), Value((-16.0)), self}; invoke(t120847, NM(902), SITE(82317), t120848, uint32_t(3)); }); });
(void)({ const Value t120849 = L3_55538; ({ const Value t120850[] = {TX(1066), Value((-15.0)), self, Value(1.3)}; invoke(t120849, NM(902), SITE(82318), t120850, uint32_t(4)); }); });
Value a2_55544 = ({ const Value t120851 = L3_55538; ({ const Value t120852[] = {who4_55542, Value(({ Value t120853 = add(get(self, NM(7), SITE(82319)), Value(0.3)); (num(t120853) - (num(seat3_55543) * 0.9)); })), ({ Value t120854 = get(self, NM(84), SITE(82320)); add(t120854, Value(((near13_55540 ? (-0.05) : 0.05) * num(seat3_55543)))); })}; invoke(t120851, NM(448), SITE(82321), t120852, uint32_t(3)); }); });
(void)({ const Value t120855 = ({ Value t120859 = get(L3_55538, NM(873), SITE(82324)); Value t120860 = get(a2_55544, NM(7), SITE(82325)); f1476(t120859, a2_55544, t120860, get(a2_55544, NM(108), SITE(82326)), undefined); }); const Value t120856 = listOf(t120855); ({ const Value t120857 = element(t120856, 0.0); set(a2_55544, NM(7), t120857, SITE(82322)); t120857; }); ({ const Value t120858 = element(t120856, 1.0); set(a2_55544, NM(108), t120858, SITE(82323)); t120858; }); t120855; });
return a2_55544;
}
// quiet 37772
Value w8677(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((({ Value t121315 = ({ const Value t121314 = self; invoke(t121314, NM(2263), SITE(82787), nullptr, uint32_t(0)); }); less(t121315, get(self, NM(596), SITE(82788)), 0); }) && less(({ const Value t121316 = self; invoke(t121316, NM(1278), SITE(82789), nullptr, uint32_t(0)); }), Value(5.0), 0)));
}
// tent 38562
Value w8822(const Call& c) { Globals& G = *now_; (void)c;     Value K_56441 = c[0]; Value a2_56442 = c[1]; Value x_56443 = c[2]; Value y_56444 = c[3]; Value m3_56445 = c[4]; Value t_56446 = c[5]; Value line8_56447 = c[6]; 
return ({ const Value t122663 = ({ const Value t122662[] = {K_56441, a2_56442, x_56443, y_56444, m3_56445, line8_56447}; call(G.pen2_1186, undefined, t122662, uint32_t(6)); }); ({ const Value t122664[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value(0.0), Value(1.25)}), listed({Value(1.2), Value(0.0)})}), ({ const Value t122665[] = {({ const Value t122666 = get(a2_56442, NM(149), SITE(83701)); truthy(t122666) ? t122666 : TX(6822); })}; call(t_56446, undefined, t122665, uint32_t(1)); })}; invoke(t122663, NM(278), SITE(83702), t122664, uint32_t(2)); }); });
}
// constructor 39746
Value w8854(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_56620 = c[0]; 
(void)({ const Value t123355 = w_56620; set(self, NM(4), t123355, SITE(84235)); t123355; });
(void)({ const Value t123356 = null; set(self, NM(122), t123356, SITE(84236)); t123356; });
(void)({ const double t123357 = 0.0; set(self, NM(77), Value(t123357), SITE(84237)); t123357; });
(void)({ const double t123358 = 0.0; set(self, NM(167), Value(t123358), SITE(84238)); t123358; });
(void)({ const Value t123359 = construct(global(NM(396), SITE(84239)), nullptr, uint32_t(0)); set(self, NM(790), t123359, SITE(84240)); t123359; });
(void)({ const Value t123360 = construct(global(NM(396), SITE(84241)), nullptr, uint32_t(0)); set(self, NM(860), t123360, SITE(84242)); t123360; });
(void)({ const Value t123361 = construct(global(NM(396), SITE(84243)), nullptr, uint32_t(0)); set(self, NM(801), t123361, SITE(84244)); t123361; });
(void)({ const double t123362 = 0.0; set(self, NM(1448), Value(t123362), SITE(84245)); t123362; });
(void)({ const double t123363 = 0.0; set(self, NM(203), Value(t123363), SITE(84246)); t123363; });
return self;
}
// function 39781
Value w8863(const Call& c) { (void)c;   const Value e_56640 = c.fn->held_()[0];  Value q2_56652 = c[0]; 
return ({ const bool t123436 = !truthy(element(q2_56652, 2.0)); t123436 ? Value(t123436) : ({ const Value t123433 = q2_56652; const Value t123434 = element(t123433, Value(2.0)); ({ const Value t123435[] = {e_56640}; call(t123434, t123433, t123435, uint32_t(1)); }); }); });
}
// extinguisher 46175
Value w9059(const Call& c) { Globals& G = *now_; (void)c;      
return G.extinguisher_1539;
}
// mouth 46565
Value w9171(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value N8_57594 = c[0]; Value S03_57595 = c[1]; Value line8_57596 = c[2]; Value area5_57597 = c[3]; 
Value w_57598 = get(self, NM(4), SITE(85375));
for (Walk t125289(get(N8_57594, NM(944), SITE(85376))); t125289.next();) { Value i_57599 = t125289.now();
for (Walk t125290(listed({Value((-1.0)), Value(1.0)})); t125290.next();) { Value d_57600 = t125290.now();
{
Value e_57601 = ({ Value t125291 = get(i_57599, NM(77), SITE(85377)); add(t125291, Value((num(d_57600) * num(get(G.STOP_674, NM(100), SITE(85378)))))); }); Value a2_57602 = ({ const Value t125292[] = {e_57601, Value((num(e_57601) - (num(d_57600) * 46.0)))}; call(G.min9_1346, undefined, t125292, uint32_t(2)); }); Value b_57603 = ({ const Value t125293[] = {e_57601, Value((num(e_57601) - (num(d_57600) * 46.0)))}; call(G.max9_1347, undefined, t125293, uint32_t(2)); });
if ((less(b_57603, S03_57595, 0) || less(a2_57602, add(S03_57595, Value(G.CELL7_1340)), 3))) {
continue;
}
Value p_57604 = Value(array());
{ Value X_57605 = ({ const Value t125295[] = {a2_57602, S03_57595}; call(G.max9_1347, undefined, t125295, uint32_t(2)); });
for (; ({ Value t125297 = X_57605; less(t125297, add(({ const Value t125296[] = {b_57603, add(S03_57595, Value(G.CELL7_1340))}; call(G.min9_1346, undefined, t125296, uint32_t(2)); }), Value(0.01)), 2); }); (void)(X_57605 = add(X_57605, Value(5.0)))) {
(void)({ const Value t125298 = p_57604; ({ const Value t125299[] = {listed({X_57605, Value((({ Value t125303 = ({ const Value t125300[] = {({ const Value t125301 = w_57598; ({ const Value t125302[] = {X_57605}; invoke(t125301, NM(116), SITE(85379), t125302, uint32_t(1)); }); })}; call(G.nearOf_239, undefined, t125300, uint32_t(1)); }); (num(t125303) - G.OURS_230); }) + 0.1))})}; invoke(t125298, NM(2), SITE(85380), t125299, uint32_t(1)); }); });
} }
(void)({ const Value t125304[] = {p_57604, Value(0.07), Value(0.5)}; call(line8_57596, undefined, t125304, uint32_t(3)); });
for (Walk t125305(listed({Value((-G.TRACK_257)), Value(G.TRACK_257)})); t125305.next();) { Value u_57606 = t125305.now();
for (Walk t125306(listed({Value(0.0), Value(0.55)})); t125306.next();) { Value v_57607 = t125306.now();
{
Value q2_57608 = Value(array());
{ Value X_57609 = ({ const Value t125308[] = {Value((num(a2_57602) - 24.0)), S03_57595}; call(G.max9_1347, undefined, t125308, uint32_t(2)); });
for (; ({ Value t125310 = X_57609; less(t125310, add(({ const Value t125309[] = {add(b_57603, Value(24.0)), add(S03_57595, Value(G.CELL7_1340))}; call(G.min9_1346, undefined, t125309, uint32_t(2)); }), Value(0.01)), 2); }); (void)(X_57609 = add(X_57609, Value(5.0)))) {
{
double o_57610 = (num(u_57606) - ({ Value t125314 = ({ const Value t125311[] = {Value(({ double t125313 = ({ Value t125312 = X_57609; (num(t125312) - ((num(v_57607) * 12.0) * num(d_57600))); }); (t125313 - num(get(i_57599, NM(77), SITE(85381)))); }))}; call(G.slip_679, undefined, t125311, uint32_t(1)); }); (num(t125314) * num(get(G.STOP_674, NM(854), SITE(85382)))); }));
if (((o_57610 > (({ Value t125318 = ({ const Value t125315[] = {({ const Value t125316 = w_57598; ({ const Value t125317[] = {X_57609}; invoke(t125316, NM(116), SITE(85383), t125317, uint32_t(1)); }); })}; call(G.nearOf_239, undefined, t125315, uint32_t(1)); }); (num(t125318) - G.OURS_230); }) + 0.15)) && less(({ const Value t125319[] = {Value(({ double t125321 = ({ Value t125320 = X_57609; (num(t125320) - ((num(v_57607) * 12.0) * num(d_57600))); }); (t125321 - num(get(i_57599, NM(77), SITE(85384)))); }))}; call(G.slip_679, undefined, t125319, uint32_t(1)); }), Value(0.0005), 1))) {
(void)({ const Value t125322 = q2_57608; ({ const Value t125323[] = {listed({X_57609, Value(o_57610)})}; invoke(t125322, NM(2), SITE(85385), t125323, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t125324[] = {q2_57608, Value(0.34), Value(0.9), made(SHAPE(1520), {Value(1.0)})}; call(line8_57596, undefined, t125324, uint32_t(4)); });
}
}
}
}
}
}
return undefined;
}
// cells 46709
Value w9199(const Call& c) { Globals& G = *now_; (void)c;     Value P14_57741 = c[0]; Value seed2_57742 = c[1]; 
Value g_57743 = ({ const Value t125542[] = {Value(((num(P14_57741) * num(P14_57741)) * 2.0))}; construct(global(NM(510), SITE(85454)), t125542, uint32_t(1)); });
{ double i_57744 = 0.0;
for (; ({ double t125544 = i_57744; (t125544 < ((num(P14_57741) * num(P14_57741)) * 2.0)); }); (i_57744 = (i_57744 + 1.0))) {
(void)({ double t125547 = i_57744; ({ const Value t125546 = ({ const Value t125545[] = {seed2_57742, P14_57741, Value(i_57744)}; call(G.hash_226, undefined, t125545, uint32_t(3)); }); put(g_57743, Value(t125547), t125546); t125546; }); });
} }
return Value(function(w9200, "", 2, {P14_57741, g_57743}, 2));
}
// place2 47477
Value w9261(const Call& c) { Globals& G = *now_; (void)c;     Value K_58333 = c[0]; 
double d_58334 = ({ Value t126302 = get(get(get(K_58333, NM(321), SITE(85505)), NM(262), SITE(85506)), NM(327), SITE(85507)); (num(t126302) - num(get(K_58333, NM(322), SITE(85508)))); });
(void)(d_58334 = ({ double t126305 = d_58334; (t126305 - ({ double t126304 = G.TAU24_1403; (t126304 * Jround(({ double t126303 = d_58334; (t126303 / G.TAU24_1403); }))); })); }));
Value q2_58335 = ({ const Value t126306[] = {Value(d_58334), Value((-1.25)), Value(1.25)}; call(G.clamp4_222, undefined, t126306, uint32_t(3)); }); Value round13_58336 = get(get(K_58333, NM(121), SITE(85509)), NM(15), SITE(85510));
return made(SHAPE(1530), {Value(d_58334), ({ Value t126310 = ({ Value t126308 = get(get(K_58333, NM(82), SITE(85511)), NM(7), SITE(85512)); add(t126308, Value((({ Value t126307 = get(K_58333, NM(300), SITE(85513)); (num(t126307) - num(get(get(K_58333, NM(82), SITE(85514)), NM(7), SITE(85515)))); }) / 2.0))); }); add(t126310, Value(({ Value t126309 = get(K_58333, NM(181), SITE(85516)); (num(t126309) * (truthy(round13_58336) ? d_58334 : std::tan(num(q2_58335)))); }))); }), Value(({ Value t126314 = get(K_58333, NM(612), SITE(85517)); (num(t126314) - ({ double t126313 = ({ Value t126312 = get(K_58333, NM(181), SITE(85518)); (num(t126312) * std::tan(num(({ const Value t126311[] = {get(get(get(K_58333, NM(321), SITE(85519)), NM(262), SITE(85520)), NM(324), SITE(85521)), Value((-0.1)), Value(1.3)}; call(G.clamp4_222, undefined, t126311, uint32_t(3)); })))); }); (t126313 / (truthy(round13_58336) ? 1.0 : std::cos(num(q2_58335)))); })); })), Value((1.0 - num(({ const Value t126315[] = {Value(std::fabs(d_58334)), Value(0.8), Value(1.35)}; call(G.ease_225, undefined, t126315, uint32_t(3)); }))))});
}
// day_ 47740
Value w9264(const Call& c) { Globals& G = *now_; (void)c;     Value h4_58340 = c[0]; 
return Value(({ Value t126319 = ({ const Value t126317[] = {h4_58340, Value(8.4), Value(12.2)}; call(G.ease_225, undefined, t126317, uint32_t(3)); }); (num(t126319) * (1.0 - num(({ const Value t126318[] = {h4_58340, Value(17.6), Value(20.4)}; call(G.ease_225, undefined, t126318, uint32_t(3)); })))); }));
}
// edge5 49031
double f9326(double dir_58685, Value w_58670, Box* d_58672, Value top2_58673) { 
double x_58686 = 0.0;
while (((x_58686 < 110.0) && less(({ const Value t127610 = w_58670; ({ const Value t127611[] = {({ Value t127612 = get(d_58672->v, NM(77), SITE(86810)); add(t127612, Value((dir_58685 * x_58686))); })}; invoke(t127610, NM(40), SITE(86811), t127611, uint32_t(1)); }); }), top2_58673, 0))) {
(void)(x_58686 = (x_58686 + 2.0));
}
return x_58686;
}
// track3 50402
Value f9444(Value z_59350, double w_59351, Value c2_59330, Value R3_59329) { 
(void)({ const Value t129627 = c2_59330; invoke(t129627, NM(159), SITE(88466), nullptr, uint32_t(0)); });
(void)({ const Value t129628 = R3_59329; ({ const Value t129629[] = {({ const Value t129630 = z_59350; ({ const Value t129631[] = {Value(function(w9445, "", 1, {Value(w_59351)}, 2))}; invoke(t129630, NM(16), SITE(88467), t129631, uint32_t(1)); }); })}; invoke(t129628, NM(187), SITE(88468), t129629, uint32_t(1)); }); });
(void)({ const Value t129632 = R3_59329; ({ const Value t129633[] = {({ const Value t129634 = z_59350; ({ const Value t129635[] = {Value(function(w9446, "", 1, {Value(w_59351)}, 2))}; invoke(t129634, NM(16), SITE(88469), t129635, uint32_t(1)); }); })}; invoke(t129632, NM(533), SITE(88470), t129633, uint32_t(1)); }); });
(void)({ const Value t129636 = c2_59330; invoke(t129636, NM(164), SITE(88471), nullptr, uint32_t(0)); });
return undefined;
}
// function 51735
Value w9565(const Call& c) { (void)c;   const Value p_60324 = c.fn->held_()[0];  const Value t131488 = listOf(c[0]); Value a2_60326 = element(t131488, 0.0); Value w_60327 = element(t131488, 1.0); Value h4_60328 = element(t131488, 2.0); Value c2_60329 = element(t131488, 3.0); Value t_60330 = element(t131488, 4.0); 
(void)({ const Value t131489 = p_60324; ({ const Value t131490[] = {a2_60326, Value(0.0), w_60327, h4_60328, ({ const Value t131491 = p_60324; ({ const Value t131492[] = {a2_60326, Value(0.0), add(a2_60326, w_60327), Value(0.0), listed({Value(0.0), TX(5162)}), listed({Value(0.3), c2_60329}), listed({Value(1.0), TX(4509)})}; invoke(t131491, NM(236), SITE(89796), t131492, uint32_t(7)); }); }), Value(1.0), Value(0.01)}; invoke(t131489, NM(126), SITE(89797), t131490, uint32_t(7)); }); });
if (truthy(t_60330)) {
{
(void)({ const Value t131493 = p_60324; ({ const Value t131494[] = {add(a2_60326, Value(0.008)), Value((num(h4_60328) * 0.3)), Value((num(w_60327) - 0.016)), Value((num(h4_60328) * 0.36)), TX(3856), Value(0.0)}; invoke(t131493, NM(126), SITE(89798), t131494, uint32_t(6)); }); });
(void)({ const Value t131495 = p_60324; ({ const Value t131496[] = {t_60330, add(a2_60326, Value((num(w_60327) / 2.0))), Value((num(h4_60328) * 0.38)), Value((num(h4_60328) * 0.22)), TX(4000)}; invoke(t131495, NM(122), SITE(89799), t131496, uint32_t(5)); }); });
}
}
return undefined;
}
// function 52091
Value w9620(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_60467 = c.fn->held_()[0]; const Value j_60469 = c.fn->held_()[1]; const Value o_60470 = c.fn->held_()[2];  Value p2_60471 = c[0]; 
(void)({ const Value t131840 = p2_60471; ({ const Value t131841[] = {Value((num(get(G16_60467, NM(534), SITE(89987))) - 0.2)), add(Value((0.38 - num(get(G16_60467, NM(126), SITE(89988))))), j_60469), Value(function(w9621, "", 1, {o_60470}, 2))}; invoke(t131840, NM(431), SITE(89989), t131841, uint32_t(3)); }); });
(void)({ const Value t131842 = p2_60471; ({ const Value t131843[] = {listed({listed({add(get(G16_60467, NM(534), SITE(89990)), Value(0.02)), Value((1.18 - num(get(G16_60467, NM(126), SITE(89991)))))}), listed({Value((num(get(G16_60467, NM(534), SITE(89992))) - 0.5)), Value((1.52 - num(get(G16_60467, NM(126), SITE(89993)))))})}), G.INK4_1561, Value(0.05)}; invoke(t131842, NM(183), SITE(89994), t131843, uint32_t(3)); }); });
(void)({ const Value t131844 = p2_60471; ({ const Value t131845[] = {listed({listed({add(get(G16_60467, NM(534), SITE(89995)), Value(0.02)), Value((1.18 - num(get(G16_60467, NM(126), SITE(89996)))))}), listed({Value((num(get(G16_60467, NM(534), SITE(89997))) - 0.5)), Value((1.52 - num(get(G16_60467, NM(126), SITE(89998)))))})}), ({ const Value t131846 = get(o_60470, NM(1021), SITE(89999)); truthy(t131846) ? t131846 : TX(4239); }), Value(0.034)}; invoke(t131844, NM(183), SITE(90000), t131845, uint32_t(3)); }); });
return undefined;
}
// function 52718
Value w9658(const Call& c) { (void)c;   Box* seed2_60578 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
(void)(seed2_60578->v = Value(({ Value t132079 = seed2_60578->v; double(i32(num(t132079)) ^ i32(double(int32_t(u32(num(seed2_60578->v)) << (u32(13.0) & 31))))); })));
(void)(seed2_60578->v = Value(({ Value t132080 = seed2_60578->v; double(i32(num(t132080)) ^ i32(double(u32(num(seed2_60578->v)) >> (u32(17.0) & 31)))); })));
(void)(seed2_60578->v = Value(({ Value t132081 = seed2_60578->v; double(i32(num(t132081)) ^ i32(double(int32_t(u32(num(seed2_60578->v)) << (u32(5.0) & 31))))); })));
return Value((double(u32(num(seed2_60578->v)) >> (u32(0.0) & 31)) / 4294967296.0));
}
// function 52861
Value w9670(const Call& c) { (void)c;     Value v_60686 = c[0]; 
return Value((num(v_60686) * 0.95));
}
// mixc_ 52936
Value w9682(const Call& c) { (void)c;     Value K_60772 = c[0]; Value q2_60773 = c[1]; Value t_60774 = c[2]; 
return ({ const Value t132427 = K_60772; ({ const Value t132428[] = {({ const Value t132429 = K_60772; ({ const Value t132430[] = {({ const Value t132431 = get(K_60772, NM(171), SITE(90422)); ({ const Value t132432[] = {q2_60773}; invoke(t132431, NM(267), SITE(90423), t132432, uint32_t(1)); }); }), Value(0.3)}; invoke(t132429, NM(281), SITE(90424), t132430, uint32_t(2)); }); }), get(get(K_60772, NM(171), SITE(90425)), NM(48), SITE(90426)), t_60774}; invoke(t132427, NM(234), SITE(90427), t132428, uint32_t(3)); }); });
}
// X 60160
Value f9890(Value z_62018, Value i_62014, double dir_62015) { 
return ({ Value t135308 = get(i_62014, NM(77), SITE(92175)); add(t135308, Value(((dir_62015 * (num(z_62018) - 50.0)) * 0.22))); });
}
Value w9890(const Call& c) { (void)c; const Value i_62014 = c.fn->held_()[0]; const double dir_62015 = num(c.fn->held_()[1]); return Value(f9890(c[0], i_62014, dir_62015)); }
// X 60380
Value f9911(double u_62122, Value i_62112, double d_62114) { 
return add(get(i_62112, NM(77), SITE(92418)), Value((d_62114 * (((30.0 * std::sin((u_62122 * 13.0))) * (1.0 - (0.3 * u_62122))) + (26.0 * u_62122)))));
}
// shape6 61630
Value w10062(const Call& c) { (void)c;     Value up6_62774 = c[0]; Value down5_62775 = c[1]; Value flat10_62776 = c[2]; Value tall2_62777 = c[3]; 
return Value(function(w10063, "", 5, {up6_62774, down5_62775, flat10_62776, tall2_62777}, 2));
}
// flick 62147
Value w10107(const Call& c) { Globals& G = *now_; (void)c;     Value K_62941 = c[0]; Value id_62942 = c[1]; 
if (less(({ const Value t137339[] = {id_62942, Value(3.0)}; call(G.hash_226, undefined, t137339, uint32_t(2)); }), Value(0.3), 3)) {
return Value(1.0);
}
double t_62943 = ({ double t137340 = (num(get(K_62941, NM(123), SITE(93434))) * 1.1); (t137340 + (num(id_62942) * 7.0)); }); double n3_62944 = std::floor((t_62943 * 9.0));
return Value(((less(({ const Value t137341[] = {id_62942, Value(5.0), Value((t_62943 * 0.4))}; call(G.noise_227, undefined, t137341, uint32_t(3)); }), Value(0.12), 1) && less(({ const Value t137342[] = {id_62942, Value(6.0), Value(n3_62944)}; call(G.hash_226, undefined, t137342, uint32_t(3)); }), Value(0.4), 0)) ? 0.2 : 1.0));
}
// many 62153
Value w10110(const Call& c) { (void)c;     Value l_62949 = c[0]; 
return ({ const Value t137346 = global(NM(50), SITE(93437)); ({ const Value t137347[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(485), {l_62949})}; invoke(t137346, NM(427), SITE(93438), t137347, uint32_t(2)); }); });
}
// species 65121
Value w10348(const Call& c) { (void)c;     Value r_64105 = c[0]; 
return (less(r_64105, Value(0.5), 0) ? listed({TX(7720), Value(2.0), Value(4.6)}) : (less(r_64105, Value(0.74), 0) ? listed({TX(7541), Value(0.8), Value(1.8)}) : (less(r_64105, Value(0.88), 0) ? listed({TX(7542), Value(0.8), Value(1.6)}) : listed({TX(110), Value(0.7), Value(2.4)}))));
}
// night2 65486
Value w10362(const Call& c) { (void)c;     Value e_64155 = c[0]; 
return Value(less(get(e_64155, NM(203), SITE(95259)), Value(0.75), 1));
}
// dry2 65488
Value w10364(const Call& c) { Globals& G = *now_; (void)c;     Value e_64157 = c[0]; 
return ({ const Value t140354 = ({ const Value t140353[] = {e_64157}; call(G.day5_2024, undefined, t140353, uint32_t(1)); }); !truthy(t140354) ? t140354 : Value(less(get(get(e_64157, NM(120), SITE(95261)), NM(103), SITE(95262)), Value(0.1), 0)); });
}
// fighter 65789
Value w10392(const Call& c) { (void)c;     Value P14_64299 = c[0]; Value a2_64300 = c[1]; Value b_64301 = c[2]; Value t140561 = c[3]; if (t140561.undef()) t140561 = Value(1.0); Value k_64302 = t140561; Value t140562 = c[4]; if (t140562.undef()) t140562 = Value(0.0); Value up6_64303 = t140562; 
Value R3_64304 = Value(function(w10393, "R3", 2, {a2_64300, up6_64303, k_64302, b_64301}, 2)); Value q2_64305 = listed({Value(132.0), Value(140.0), Value(146.0)});
(void)({ const Value t140563 = P14_64299; ({ const Value t140564[] = {({ const Value t140565 = listed({listed({Value((-8.0)), Value(1.5)}), listed({Value((-6.6)), Value(2.2)}), listed({Value((-3.0)), Value(2.5)}), listed({Value((-1.0)), Value(3.3)}), listed({Value(1.6), Value(3.2)}), listed({Value(3.0), Value(2.6)}), listed({Value(8.6), Value(1.9)}), listed({Value(3.0), Value(1.3)}), listed({Value((-6.0)), Value(1.1)})}); ({ const Value t140566[] = {Value(function(w10394, "", 1, {R3_64304}, 2))}; invoke(t140565, NM(16), SITE(95399), t140566, uint32_t(1)); }); }), q2_64305}; invoke(t140563, NM(245), SITE(95400), t140564, uint32_t(2)); }); });
(void)({ const Value t140567 = P14_64299; ({ const Value t140568[] = {({ const Value t140569 = listed({listed({Value((-7.6)), Value(2.0)}), listed({Value((-8.4)), Value(5.0)}), listed({Value((-6.8)), Value(5.0)}), listed({Value((-4.2)), Value(2.3)})}); ({ const Value t140570[] = {Value(function(w10395, "", 1, {R3_64304}, 2))}; invoke(t140569, NM(16), SITE(95401), t140570, uint32_t(1)); }); }), listed({Value(118.0), Value(126.0), Value(132.0)})}; invoke(t140567, NM(245), SITE(95402), t140568, uint32_t(2)); }); });
(void)({ const Value t140571 = P14_64299; ({ const Value t140572[] = {({ const Value t140573 = listed({listed({Value(0.2), Value(3.2)}), listed({Value(1.4), Value(3.7)}), listed({Value(2.8), Value(3.0)}), listed({Value(2.6), Value(2.6)})}); ({ const Value t140574[] = {Value(function(w10396, "", 1, {R3_64304}, 2))}; invoke(t140573, NM(16), SITE(95403), t140574, uint32_t(1)); }); }), listed({Value(66.0), Value(82.0), Value(92.0)})}; invoke(t140571, NM(245), SITE(95404), t140572, uint32_t(2)); }); });
(void)({ const Value t140575 = P14_64299; ({ const Value t140576[] = {({ const Value t140577 = listed({listed({Value((-5.0)), Value(1.7)}), listed({Value((-6.0)), Value(1.4)}), listed({Value(1.6), Value(1.6)}), listed({Value(2.4), Value(1.8)})}); ({ const Value t140578[] = {Value(function(w10397, "", 1, {R3_64304}, 2))}; invoke(t140577, NM(16), SITE(95405), t140578, uint32_t(1)); }); }), listed({Value(106.0), Value(114.0), Value(120.0)}), Value(false)}; invoke(t140575, NM(245), SITE(95406), t140576, uint32_t(3)); }); });
if (!truthy(up6_64303)) {
for (Walk t140579(listed({listed({Value((-1.6)), Value(0.42)}), listed({Value(4.4), Value(0.32)})})); t140579.next();) { const Value t140580 = listOf(t140579.now()); Value x_64312 = element(t140580, 0.0); Value r_64313 = element(t140580, 1.0);
{
(void)({ const Value t140581 = P14_64299; ({ const Value t140582[] = {listed({listed({({ const Value t140583[] = {x_64312, Value(1.4)}; call(R3_64304, undefined, t140583, uint32_t(2)); }), ({ const Value t140584[] = {x_64312, r_64313}; call(R3_64304, undefined, t140584, uint32_t(2)); })})}), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(Jmax(1.2, ((0.18 * num(get(P14_64299, NM(235), SITE(95407)))) * num(k_64302))))}; invoke(t140581, NM(246), SITE(95408), t140582, uint32_t(3)); }); });
(void)({ const Value t140585 = P14_64299; ({ Arr* t140586 = array(4); spread(t140586, ({ const Value t140587[] = {x_64312, r_64313}; call(R3_64304, undefined, t140587, uint32_t(2)); })); t140586->push(Value((num(r_64313) * num(k_64302)))); t140586->push(listed({Value(44.0), Value(44.0), Value(46.0)})); t140586->push(Value(false)); const Value t140586r = invoke(t140585, NM(231), SITE(95409), t140586->a, uint32_t(t140586->n)); keep(t140586); t140586r; }); });
}
}
}
return undefined;
}
// houseboats 66383
Value w10450(const Call& c) { Globals& G = *now_; (void)c;     Value K_64671 = c[0]; Value i_64672 = c[1]; Value T4_64673 = c[2]; 
Value o_64674 = ({ const Value t141647[] = {K_64671, i_64672, T4_64673, Value(0.8), Value(400.0)}; call(G.afloat2_1770, undefined, t141647, uint32_t(5)); });
if (!truthy(o_64674)) {
return undefined;
}
Value P14_64675 = ({ const Value t141648[] = {K_64671, get(o_64674, NM(830), SITE(96036)), made(SHAPE(1583), {get(o_64674, NM(114), SITE(96037)), Value(Jmax(1.0, (2.1 / num(get(o_64674, NM(235), SITE(96038))))))})}; call(G.kit3_2042, undefined, t141648, uint32_t(3)); }); Value q2_64676 = ({ Value t141649 = listed({listed({Value(206.0), Value(94.0), Value(70.0)}), listed({Value(70.0), Value(128.0), Value(156.0)}), listed({Value(226.0), Value(186.0), Value(92.0)})}); element(t141649, Jmod(num(get(i_64672, NM(106), SITE(96039))), 3.0)); });
(void)({ const Value t141650 = P14_64675; ({ const Value t141651[] = {listed({listed({Value((-11.0)), Value(0.0)}), listed({Value((-11.0)), Value(1.0)}), listed({Value(10.6), Value(1.0)}), listed({Value(12.0), Value(0.4)}), listed({Value(11.0), Value(0.0)})}), listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t141650, NM(245), SITE(96040), t141651, uint32_t(2)); }); });
(void)({ const Value t141652 = P14_64675; ({ const Value t141653[] = {Value((-9.4)), Value(1.0), Value(16.6), Value(2.6), listed({Value(232.0), Value(228.0), Value(216.0)})}; invoke(t141652, NM(82), SITE(96041), t141653, uint32_t(5)); }); });
(void)({ const Value t141654 = P14_64675; ({ const Value t141655[] = {Value((-8.4)), Value(1.5), Value(6.0), Value(1.0), Value(2.6), Value(0.0), Value(1.8), Value(1.4), get(i_64672, NM(106), SITE(96042)), made(SHAPE(432), {Value(0.9)})}; invoke(t141654, NM(254), SITE(96043), t141655, uint32_t(10)); }); });
(void)({ const Value t141656 = P14_64675; ({ const Value t141657[] = {Value((-10.4)), Value(3.6), Value(19.0), Value(0.35), q2_64676}; invoke(t141656, NM(82), SITE(96044), t141657, uint32_t(5)); }); });
(void)({ const Value t141658 = P14_64675; ({ const Value t141659[] = {listed({listed({listed({Value((-10.0)), Value(3.9)}), listed({Value((-10.0)), Value(5.0)})}), listed({listed({Value((-4.0)), Value(3.9)}), listed({Value((-4.0)), Value(5.0)})}), listed({listed({Value(2.0), Value(3.9)}), listed({Value(2.0), Value(5.0)})}), listed({listed({Value(8.0), Value(3.9)}), listed({Value(8.0), Value(5.0)})}), listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(8.0), Value(5.0)})})}), get(P14_64675, NM(239), SITE(96045)), Value(0.9)}; invoke(t141658, NM(246), SITE(96046), t141659, uint32_t(3)); }); });
(void)({ const Value t141660 = P14_64675; ({ const Value t141661[] = {listed({listed({Value((-3.0)), Value(5.7)}), listed({Value((-2.4)), Value(6.2)}), listed({Value(4.0), Value(6.2)}), listed({Value(4.6), Value(5.7)})}), q2_64676}; invoke(t141660, NM(245), SITE(96047), t141661, uint32_t(2)); }); });
(void)({ const Value t141662 = P14_64675; ({ const Value t141663[] = {listed({listed({listed({Value((-10.0)), Value(4.6)}), listed({Value((-12.4)), Value(3.0)}), listed({Value((-13.6)), Value(0.5)})})}), listed({Value(240.0), Value(200.0), Value(80.0)}), Value(Jmax(1.6, (0.5 * num(get(P14_64675, NM(235), SITE(96048))))))}; invoke(t141662, NM(246), SITE(96049), t141663, uint32_t(3)); }); });
if (truthy(({ const Value t141664[] = {K_64671}; call(G.day6_2043, undefined, t141664, uint32_t(1)); }))) {
{ double e_64677 = 0.0;
for (; (e_64677 < 3.0); (e_64677 = (e_64677 + 1.0))) {
(void)({ const Value t141666 = P14_64675; ({ const Value t141667[] = {listed({listed({listed({Value(((-7.0) + (e_64677 * 4.0))), Value(3.95)}), listed({Value(((-7.0) + (e_64677 * 4.0))), Value(5.4)})})}), ({ Value t141668 = listed({listed({Value(200.0), Value(80.0), Value(60.0)}), listed({Value(70.0), Value(110.0), Value(150.0)}), listed({Value(230.0), Value(200.0), Value(90.0)})}); element(t141668, e_64677); }), Value(Jmax(1.6, (0.4 * num(get(P14_64675, NM(235), SITE(96050))))))}; invoke(t141666, NM(246), SITE(96051), t141667, uint32_t(3)); }); });
} }
}
(void)({ const Value t141669 = P14_64675; ({ const Value t141670[] = {listed({listed({listed({Value(10.0), Value(1.0)}), listed({Value(10.0), Value(2.2)})}), listed({listed({Value(8.0), Value(2.2)}), listed({Value(11.6), Value(2.2)})})}), get(P14_64675, NM(239), SITE(96052)), Value(0.9)}; invoke(t141669, NM(246), SITE(96053), t141670, uint32_t(3)); }); });
(void)({ const Value t141671[] = {K_64671, P14_64675, Value((-11.0)), Value(14.0)}; call(G.wake3_1771, undefined, t141671, uint32_t(4)); });
(void)({ const Value t141672[] = {K_64671, P14_64675, Value((-11.0)), Value(11.0), Value(1.2)}; call(G.mirror_405, undefined, t141672, uint32_t(5)); });
(void)({ const double t141673 = 1.0; set(get(K_64671, NM(128), SITE(96054)), NM(45), Value(t141673), SITE(96055)); t141673; });
return undefined;
}
// y 66883
Value f10496(double a2_64966) { Globals& G = *now_; 
return ((a2_64966 < 0.0) ? ({ const Value t142531[] = {Value(0.0), Value(36.0), ({ const Value t142532[] = {Value(a2_64966), Value((-66.0)), Value(0.0)}; call(G.ease_225, undefined, t142532, uint32_t(3)); })}; call(G.mix3_223, undefined, t142531, uint32_t(3)); }) : ({ const Value t142533[] = {Value(38.0), Value(0.0), ({ const Value t142534[] = {Value(a2_64966), Value(24.0), Value(86.0)}; call(G.ease_225, undefined, t142534, uint32_t(3)); })}; call(G.mix3_223, undefined, t142533, uint32_t(3)); }));
}
// table5 67242
Value w10540(const Call& c) { (void)c;     Value P14_65221 = c[0]; Value a2_65222 = c[1]; Value t143172 = c[2]; if (t143172.undef()) t143172 = Value(1.8); Value w_65223 = t143172; 
(void)({ const Value t143173 = P14_65221; ({ const Value t143174[] = {a2_65222, Value(0.7), w_65223, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t143173, NM(82), SITE(96981), t143174, uint32_t(5)); }); });
(void)({ const Value t143175 = P14_65221; ({ const Value t143176[] = {listed({listed({listed({add(a2_65222, Value(0.2)), Value(0.0)}), listed({add(a2_65222, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_65222, w_65223)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_65222, w_65223)) - 0.2)), Value(0.7)})})}), get(P14_65221, NM(239), SITE(96982)), Value(1.0)}; invoke(t143175, NM(246), SITE(96983), t143176, uint32_t(3)); }); });
return undefined;
}
// condor 67514
Value w10575(const Call& c) { Globals& G = *now_; (void)c;     Value K_65403 = c[0]; Value q2_65404 = c[1]; Value T4_65405 = c[2]; 
Value P14_65406 = f126(K_65403, T4_65405, undefined); Value t_65407 = ({ double t143590 = (num(get(K_65403, NM(123), SITE(97258))) * 0.16); add(Value(t143590), get(q2_65404, NM(110), SITE(97259))); }); double x_65408 = (13.0 * std::cos(num(t_65407))); double b_65409 = (15.0 + (2.5 * std::sin((num(t_65407) * 0.7)))); double d_65410 = (((-std::sin(num(t_65407))) > 0.0) ? 1.0 : (-1.0)); double w_65411 = (1.45 * (0.45 + (0.55 * std::fabs(std::sin(num(t_65407))))));
(void)({ const Value t143591 = P14_65406; ({ const Value t143592[] = {listed({listed({Value((x_65408 - w_65411)), Value((b_65409 + 0.32))}), listed({Value((x_65408 - (w_65411 * 0.5))), Value((b_65409 + 0.4))}), listed({Value(x_65408), Value((b_65409 + 0.1))}), listed({Value((x_65408 + (w_65411 * 0.5))), Value((b_65409 + 0.4))}), listed({Value((x_65408 + w_65411)), Value((b_65409 + 0.32))}), listed({Value((x_65408 + (w_65411 * 0.5))), Value((b_65409 + 0.08))}), listed({Value(x_65408), Value((b_65409 - 0.16))}), listed({Value((x_65408 - (w_65411 * 0.5))), Value((b_65409 + 0.08))})}), listed({Value(42.0), Value(40.0), Value(42.0)})}; invoke(t143591, NM(245), SITE(97260), t143592, uint32_t(2)); }); });
(void)({ const Value t143593 = P14_65406; ({ const Value t143594[] = {listed({listed({listed({Value((x_65408 - (w_65411 * 0.75))), Value((b_65409 + 0.27))}), listed({Value((x_65408 - (w_65411 * 0.2))), Value((b_65409 + 0.16))})}), listed({listed({Value((x_65408 + (w_65411 * 0.2))), Value((b_65409 + 0.16))}), listed({Value((x_65408 + (w_65411 * 0.75))), Value((b_65409 + 0.27))})})}), listed({Value(220.0), Value(216.0), Value(208.0)}), Value(Jmax(1.2, (0.1 * num(get(T4_65405, NM(235), SITE(97261))))))}; invoke(t143593, NM(246), SITE(97262), t143594, uint32_t(3)); }); });
(void)({ const Value t143595 = P14_65406; ({ const Value t143596[] = {Value((x_65408 + (0.22 * d_65410))), Value((b_65409 + 0.06)), Value(0.09), listed({Value(206.0), Value(110.0), Value(80.0)}), Value(false)}; invoke(t143595, NM(231), SITE(97263), t143596, uint32_t(5)); }); });
if (truthy(({ const Value t143597[] = {K_65403}; call(G.out5_2065, undefined, t143597, uint32_t(1)); }))) {
{
(void)({ const Value t143598[] = {K_65403, q2_65404, Value((-1.0)), made(SHAPE(210), {TX(624), Value(1.0)})}; call(G.one4_2068, undefined, t143598, uint32_t(4)); });
(void)({ const Value t143599[] = {K_65403, q2_65404, Value(0.6), made(SHAPE(4), {TX(959), Value(1.0)}), Value(1.0)}; call(G.one4_2068, undefined, t143599, uint32_t(5)); });
}
}
return undefined;
}
// gasruin 68362
Value w10670(const Call& c) { (void)c;     Value K_65933 = c[0]; Value q2_65934 = c[1]; Value T4_65935 = c[2]; 
Value P14_65936 = f126(K_65933, T4_65935, made(SHAPE(183), {Value((less(({ const Value t144931 = T4_65935; ({ const Value t144932[] = {Value(1.0)}; invoke(t144931, NM(126), SITE(98083), t144932, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_65937 = listed({Value(204.0), Value(184.0), Value(154.0)});
(void)({ const Value t144933 = P14_65936; ({ const Value t144934[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(3.4)}), listed({Value((-4.6)), Value(3.6)}), listed({Value((-3.2)), Value(2.6)}), listed({Value((-0.6)), Value(3.0)}), listed({Value(0.4), Value(1.4)}), listed({Value(0.8), Value(0.0)})}), w_65937}; invoke(t144933, NM(245), SITE(98084), t144934, uint32_t(2)); }); });
(void)({ const Value t144935 = P14_65936; ({ const Value t144936[] = {listed({listed({Value((-5.8)), Value(0.0)}), listed({Value((-5.8)), Value(2.2)}), listed({Value((-4.6)), Value(2.2)}), listed({Value((-4.6)), Value(0.0)})}), ({ const Value t144937 = K_65933; ({ const Value t144938[] = {({ const Value t144939 = get(K_65933, NM(171), SITE(98085)); ({ const Value t144940[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t144939, NM(267), SITE(98086), t144940, uint32_t(1)); }); })}; invoke(t144937, NM(233), SITE(98087), t144938, uint32_t(1)); }); })}; invoke(t144935, NM(245), SITE(98088), t144936, uint32_t(2)); }); });
(void)({ const Value t144941 = P14_65936; ({ const Value t144942[] = {listed({listed({Value((-3.6)), Value(0.9)}), listed({Value((-3.6)), Value(2.0)}), listed({Value((-1.6)), Value(2.0)}), listed({Value((-1.6)), Value(0.9)})}), ({ const Value t144943 = K_65933; ({ const Value t144944[] = {({ const Value t144945 = get(K_65933, NM(171), SITE(98089)); ({ const Value t144946[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t144945, NM(267), SITE(98090), t144946, uint32_t(1)); }); })}; invoke(t144943, NM(233), SITE(98091), t144944, uint32_t(1)); }); })}; invoke(t144941, NM(245), SITE(98092), t144942, uint32_t(2)); }); });
(void)({ const Value t144947 = P14_65936; ({ const Value t144948[] = {TX(4114), Value((-5.2)), Value(2.6), Value(0.5), listed({Value(150.0), Value(70.0), Value(56.0)}), TX(11), Value(0.6)}; invoke(t144947, NM(37), SITE(98093), t144948, uint32_t(7)); }); });
(void)({ const Value t144949 = P14_65936; ({ const Value t144950[] = {Value(3.0), Value(0.0), Value(3.6), Value(0.2), listed({Value(170.0), Value(160.0), Value(146.0)})}; invoke(t144949, NM(82), SITE(98094), t144950, uint32_t(5)); }); });
(void)({ const Value t144951 = P14_65936; ({ const Value t144952[] = {listed({listed({Value(4.2), Value(0.2)}), listed({Value(4.2), Value(1.7)}), listed({Value(4.9), Value(1.75)}), listed({Value(4.9), Value(0.2)})}), listed({Value(160.0), Value(70.0), Value(54.0)})}; invoke(t144951, NM(245), SITE(98095), t144952, uint32_t(2)); }); });
(void)({ const Value t144953 = P14_65936; ({ const Value t144954[] = {listed({listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(5.0)})})}), get(P14_65936, NM(239), SITE(98096)), Value(1.6)}; invoke(t144953, NM(246), SITE(98097), t144954, uint32_t(3)); }); });
(void)({ const Value t144955 = P14_65936; ({ const Value t144956[] = {Value(7.4), Value(5.3), Value(0.8), listed({Value(176.0), Value(150.0), Value(120.0)})}; invoke(t144955, NM(231), SITE(98098), t144956, uint32_t(4)); }); });
{ double e_65938 = 0.0;
for (; (e_65938 < 5.0); (e_65938 = (e_65938 + 1.0))) {
(void)({ const Value t144958 = P14_65936; ({ const Value t144959[] = {listed({listed({Value((1.0 + (e_65938 * 0.5))), Value(0.0)}), listed({Value((1.2 + (e_65938 * 0.5))), Value(0.3)}), listed({Value((1.5 + (e_65938 * 0.5))), Value(0.0)})}), w_65937, Value(false)}; invoke(t144958, NM(245), SITE(98099), t144959, uint32_t(3)); }); });
} }
return undefined;
}
// lightvault 68755
Value w10706(const Call& c) { Globals& G = *now_; (void)c;     Value K_66169 = c[0]; Value i_66170 = c[1]; Value T4_66171 = c[2]; 
Value P14_66172 = ({ const Value t145587[] = {K_66169, T4_66171}; call(G.kit4_2084, undefined, t145587, uint32_t(2)); }); Value c2_66173 = get(K_66169, NM(128), SITE(98477)); Value d_66174 = get(get(K_66169, NM(171), SITE(98478)), NM(203), SITE(98479)); Value L3_66175 = get(K_66169, NM(171), SITE(98480)); double W8_66176 = 19.0; double H6_66177 = 27.0; double vx_66178 = 0.0; double vy_66179 = 6.0; double n3_66180 = 7.0; double lum2_66181 = (0.35 + (0.65 * num(d_66174)));
(void)({ const Value t145588 = P14_66172; ({ const Value t145589[] = {listed({listed({Value(((-W8_66176) - 6.0)), Value((-0.6))}), f10707(((-W8_66176) - 6.0), 0.0, Value(f10708(n3_66180)), vx_66178, vy_66179), f10707((W8_66176 + 6.0), 0.0, Value(f10708(n3_66180)), vx_66178, vy_66179), listed({Value((W8_66176 + 6.0)), Value((-0.6))})}), listed({Value(128.0), Value(116.0), Value(112.0)}), Value(false)}; invoke(t145588, NM(245), SITE(98481), t145589, uint32_t(3)); }); });
(void)({ const Value t145590 = P14_66172; ({ const Value t145591[] = {Value(0.0), Value(3.0), Value(16.0), ({ const Value t145592[] = {K_66169, Value(2.0), Value(12.0)}; call(G.hue2_1976, undefined, t145592, uint32_t(3)); }), Value(0.3)}; invoke(t145590, NM(259), SITE(98482), t145591, uint32_t(5)); }); });
{ double e_66193 = (n3_66180 - 1.0);
for (; (e_66193 >= 0.0); (e_66193 = (e_66193 - 1.0))) {
{
double u0_66194 = f10708(e_66193); double u1_66195 = f10708((e_66193 + 1.0));
for (Walk t145594(listed({Value((-1.0)), Value(1.0)})); t145594.next();) { Value s2_66196 = t145594.now();
{
double h4_66197 = (11.0 + (7.0 * num(({ const Value t145595[] = {get(i_66170, NM(106), SITE(98483)), Value(e_66193), add(s2_66196, Value(2.0))}; call(G.hash_226, undefined, t145595, uint32_t(3)); })))); Value q2_66198 = ({ Value t145597 = listed({listed({Value(150.0), Value(62.0), Value(58.0)}), listed({Value(70.0), Value(74.0), Value(110.0)}), listed({Value(176.0), Value(140.0), Value(84.0)}), listed({Value(96.0), Value(60.0), Value(104.0)}), listed({Value(60.0), Value(104.0), Value(108.0)})}); element(t145597, double(i32((num(({ const Value t145596[] = {get(i_66170, NM(106), SITE(98484)), Value(e_66193), add(s2_66196, Value(5.0))}; call(G.hash_226, undefined, t145596, uint32_t(3)); })) * 5.0)) | i32(0.0))); }); Value C5_66199 = ({ Value t145601 = G.NEON2_1889; element(t145601, ({ Value t145600 = G.COLS2_1922; element(t145600, Jmod(num(({ double t145599 = ({ double t145598 = (e_66193 * 2.0); (t145598 + (less(s2_66196, Value(0.0), 1) ? 3.0 : 0.0)); }); add(Value(t145599), get(i_66170, NM(106), SITE(98485))); })), 6.0)); })); }); double X_66200 = (W8_66176 * num(s2_66196));
(void)({ const Value t145602 = P14_66172; ({ const Value t145603[] = {listed({f10707(X_66200, 0.0, Value(u0_66194), vx_66178, vy_66179), f10707(X_66200, h4_66197, Value(u0_66194), vx_66178, vy_66179), f10707(X_66200, h4_66197, Value(u1_66195), vx_66178, vy_66179), f10707(X_66200, 0.0, Value(u1_66195), vx_66178, vy_66179)}), ({ const Value t145604 = K_66169; ({ const Value t145605[] = {({ const Value t145606 = K_66169; ({ const Value t145607[] = {({ const Value t145608 = get(K_66169, NM(171), SITE(98486)); ({ const Value t145609[] = {q2_66198}; invoke(t145608, NM(267), SITE(98487), t145609, uint32_t(1)); }); }), get(get(K_66169, NM(171), SITE(98488)), NM(78), SITE(98489)), Value((0.3 * num(get(L3_66175, NM(203), SITE(98490)))))}; invoke(t145606, NM(234), SITE(98491), t145607, uint32_t(3)); }); })}; invoke(t145604, NM(233), SITE(98492), t145605, uint32_t(1)); }); })}; invoke(t145602, NM(245), SITE(98493), t145603, uint32_t(2)); }); });
(void)({ const Value t145610[] = {K_66169, P14_66172, listed({f10707(X_66200, 0.0, Value(u0_66194), vx_66178, vy_66179), f10707(X_66200, h4_66197, Value(u0_66194), vx_66178, vy_66179), f10707(X_66200, h4_66197, Value(u1_66195), vx_66178, vy_66179), f10707(X_66200, 0.0, Value(u1_66195), vx_66178, vy_66179)}), C5_66199, Value(0.5)}; call(G.wash3_2089, undefined, t145610, uint32_t(5)); });
(void)({ const Value t145611 = P14_66172; ({ const Value t145612[] = {listed({f10707(X_66200, 0.3, Value(u0_66194), vx_66178, vy_66179), f10707(X_66200, 3.4, Value(u0_66194), vx_66178, vy_66179), f10707(X_66200, 3.4, Value(u1_66195), vx_66178, vy_66179), f10707(X_66200, 0.3, Value(u1_66195), vx_66178, vy_66179)}), ({ const Value t145613 = K_66169; ({ const Value t145614[] = {({ const Value t145615 = K_66169; ({ const Value t145616[] = {({ const Value t145617 = L3_66175; ({ const Value t145618[] = {listed({Value(90.0), Value(84.0), Value(90.0)})}; invoke(t145617, NM(267), SITE(98494), t145618, uint32_t(1)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value((0.8 * num(({ const Value t145619 = L3_66175; ({ const Value t145620[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t145619, NM(101), SITE(98495), t145620, uint32_t(4)); }); }))))}; invoke(t145615, NM(234), SITE(98496), t145616, uint32_t(3)); }); })}; invoke(t145613, NM(233), SITE(98497), t145614, uint32_t(1)); }); }), Value(false)}; invoke(t145611, NM(245), SITE(98498), t145612, uint32_t(3)); }); });
(void)({ const Value t145621[] = {K_66169, P14_66172, listed({listed({f10707(X_66200, 4.2, Value(u0_66194), vx_66178, vy_66179), f10707(X_66200, 4.2, Value(u1_66195), vx_66178, vy_66179)}), listed({f10707(X_66200, h4_66197, Value(u0_66194), vx_66178, vy_66179), f10707(X_66200, h4_66197, Value(u1_66195), vx_66178, vy_66179)}), listed({f10707(X_66200, (h4_66197 * 0.6), Value(u0_66194), vx_66178, vy_66179), f10707(X_66200, (h4_66197 * 0.74), Value(((u0_66194 + u1_66195) / 2.0)), vx_66178, vy_66179), f10707(X_66200, (h4_66197 * 0.6), Value(u1_66195), vx_66178, vy_66179)})}), C5_66199, Value(((e_66193 < 2.0) ? 2.0 : 1.2))}; call(G.tube3_1894, undefined, t145621, uint32_t(5)); });
{ double k_66201 = 0.0;
for (; (k_66201 < 4.0); (k_66201 = (k_66201 + 1.0))) {
{
Value v_66202 = ({ const Value t145623[] = {Value(u0_66194), Value(u1_66195), Value(((k_66201 + 0.5) / 4.0))}; call(G.mix3_223, undefined, t145623, uint32_t(3)); }); Value p_66203 = f10707(X_66200, 4.8, v_66202, vx_66178, vy_66179);
(void)({ const Value t145624 = P14_66172; ({ const Value t145625[] = {element(p_66203, 0.0), element(p_66203, 1.0), Value(((e_66193 < 3.0) ? 2.0 : 1.3)), listed({Value(255.0), Value(226.0), Value(150.0)}), Value((0.6 + (0.35 * std::sin(({ double t145627 = ({ double t145626 = (num(get(K_66169, NM(123), SITE(98499))) * 2.4); (t145626 - k_66201); }); (t145627 - (e_66193 * 4.0)); })))))}; invoke(t145624, NM(257), SITE(98500), t145625, uint32_t(5)); }); });
}
} }
}
}
}
} }
{ double e_66204 = (n3_66180 - 1.0);
for (; (e_66204 >= 0.0); (e_66204 = (e_66204 - 1.0))) {
{
Value A3_66205 = f10709(f10708(e_66204), W8_66176, vx_66178, vy_66179); Value B12_66206 = f10709(f10708((e_66204 + 1.0)), W8_66176, vx_66178, vy_66179); Value g_66207 = ({ const Value t145629 = c2_66173; ({ const Value t145630[] = {({ const Value t145631 = P14_66172; ({ const Value t145632[] = {Value((-W8_66176))}; invoke(t145631, NM(83), SITE(98501), t145632, uint32_t(1)); }); }), Value(0.0), ({ const Value t145633 = P14_66172; ({ const Value t145634[] = {Value(W8_66176)}; invoke(t145633, NM(83), SITE(98502), t145634, uint32_t(1)); }); }), Value(0.0)}; invoke(t145629, NM(265), SITE(98503), t145630, uint32_t(4)); }); });
{ double k_66208 = 0.0;
for (; (k_66208 <= 6.0); (k_66208 = (k_66208 + 1.0))) {
{
double v_66209 = (0.5 + (0.5 * std::sin(({ double t145637 = ({ double t145636 = (num(get(K_66169, NM(123), SITE(98504))) * 0.7); (t145636 + (e_66204 * 0.9)); }); (t145637 - (k_66208 * 0.8)); })))); double w_66210 = (0.5 + (0.5 * std::sin(({ double t145639 = ({ double t145638 = (num(get(K_66169, NM(123), SITE(98505))) * 0.37); (t145638 - (e_66204 * 0.6)); }); (t145639 + (k_66208 * 1.3)); }))));
(void)({ const Value t145640 = g_66207; ({ const Value t145641[] = {Value((k_66208 / 6.0)), ({ const Value t145642 = K_66169; ({ const Value t145643[] = {({ const Value t145644 = K_66169; ({ const Value t145645[] = {({ const Value t145646 = K_66169; ({ const Value t145647[] = {({ const Value t145648[] = {K_66169, Value(Jmod(num(get(i_66170, NM(106), SITE(98506))), 5.0)), Value(12.0)}; call(G.hue2_1976, undefined, t145648, uint32_t(3)); }), ({ const Value t145649[] = {K_66169, Value((Jmod(num(get(i_66170, NM(106), SITE(98507))), 5.0) + 3.0)), Value(15.0)}; call(G.hue2_1976, undefined, t145649, uint32_t(3)); }), Value(v_66209)}; invoke(t145646, NM(234), SITE(98508), t145647, uint32_t(3)); }); }), listed({Value(18.0), Value(14.0), Value(44.0)}), Value((0.72 * w_66210))}; invoke(t145644, NM(234), SITE(98509), t145645, uint32_t(3)); }); }), Value(lum2_66181)}; invoke(t145642, NM(233), SITE(98510), t145643, uint32_t(2)); }); })}; invoke(t145640, NM(43), SITE(98511), t145641, uint32_t(2)); }); });
}
} }
(void)({ const Value t145650 = c2_66173; invoke(t145650, NM(159), SITE(98512), nullptr, uint32_t(0)); });
for (Walk t145651(({ Arr* t145652 = array(2); spread(t145652, A3_66205); spread(t145652, ({ const Value t145654 = ({ const Value t145653 = B12_66206; invoke(t145653, NM(211), SITE(98513), nullptr, uint32_t(0)); }); invoke(t145654, NM(201), SITE(98514), nullptr, uint32_t(0)); })); Value{t145652}; })); t145651.next();) { Value p_66211 = t145651.now();
(void)({ const Value t145655 = c2_66173; ({ const Value t145656[] = {({ const Value t145657 = P14_66172; ({ const Value t145658[] = {element(p_66211, 0.0)}; invoke(t145657, NM(83), SITE(98515), t145658, uint32_t(1)); }); }), ({ const Value t145659 = P14_66172; ({ const Value t145660[] = {element(p_66211, 1.0)}; invoke(t145659, NM(241), SITE(98516), t145660, uint32_t(1)); }); })}; invoke(t145655, NM(165), SITE(98517), t145656, uint32_t(2)); }); });
}
(void)({ const Value t145661 = c2_66173; invoke(t145661, NM(164), SITE(98518), nullptr, uint32_t(0)); });
if (less(d_66174, Value(0.9), 0)) {
{
(void)({ const Value t145664 = ({ const Value t145662 = P14_66172; ({ const Value t145663[] = {listed({Value(120.0), Value(124.0), Value(132.0)})}; invoke(t145662, NM(173), SITE(98519), t145663, uint32_t(1)); }); }); set(c2_66173, NM(25), t145664, SITE(98520)); t145664; });
(void)({ const Value t145665 = c2_66173; invoke(t145665, NM(161), SITE(98521), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t145666 = g_66207; set(c2_66173, NM(25), t145666, SITE(98522)); t145666; });
(void)({ const Value t145667 = c2_66173; invoke(t145667, NM(161), SITE(98523), nullptr, uint32_t(0)); });
{ double q2_66212 = 0.0;
for (; (q2_66212 < 9.0); (q2_66212 = (q2_66212 + 1.0))) {
{
double s2_66213 = Jmod(num(get(i_66170, NM(106), SITE(98524))), 3.0); Value v_66214 = ({ Value t145669 = get(K_66169, NM(123), SITE(98525)); f58(t145669, 0.06, q2_66212, Value(9.0), undefined); }); double a2_66215 = (M_PI * (0.08 + (0.84 * Jmod(num(add(({ const Value t145670[] = {Value(e_66204), Value(q2_66212), Value(7.0)}; call(G.hash_226, undefined, t145670, uint32_t(3)); }), v_66214)), 1.0)))); Value u_66216 = ({ const Value t145671[] = {Value(f10708(e_66204)), Value(f10708((e_66204 + 1.0))), Value((0.3 + (0.4 * num(({ const Value t145672[] = {Value(e_66204), Value(q2_66212), Value(8.0)}; call(G.hash_226, undefined, t145672, uint32_t(3)); })))))}; call(G.mix3_223, undefined, t145671, uint32_t(3)); }); const Value t145673 = listOf(f10707(((std::cos(a2_66215) * W8_66176) * 0.985), (15.0 + (std::sin(a2_66215) * 11.8)), u_66216, vx_66178, vy_66179)); Value px3_66217 = element(t145673, 0.0); Value py2_66218 = element(t145673, 1.0); double R3_66219 = ({ double t145676 = ({ double t145675 = (1.0 - num(u_66216)); (t145675 * (1.1 + (1.5 * num(({ const Value t145674[] = {Value(e_66204), Value(q2_66212), Value(9.0)}; call(G.hash_226, undefined, t145674, uint32_t(3)); }))))); }); (t145676 * num(get(P14_66172, NM(235), SITE(98526)))); }); double al_66220 = (lum2_66181 * ({ double t145677 = (num(v_66214) * 6.0); Jmin(Jmin(1.0, t145677), ((1.0 - num(v_66214)) * 6.0)); }));
if ((R3_66219 < 1.0)) {
continue;
}
(void)({ const Value t145678 = c2_66173; invoke(t145678, NM(31), SITE(98527), nullptr, uint32_t(0)); });
(void)({ const Value t145679 = c2_66173; ({ const Value t145680[] = {({ const Value t145681 = P14_66172; ({ const Value t145682[] = {px3_66217}; invoke(t145681, NM(83), SITE(98528), t145682, uint32_t(1)); }); }), ({ const Value t145683 = P14_66172; ({ const Value t145684[] = {py2_66218}; invoke(t145683, NM(241), SITE(98529), t145684, uint32_t(1)); }); })}; invoke(t145679, NM(180), SITE(98530), t145680, uint32_t(2)); }); });
(void)({ const Value t145685 = c2_66173; ({ const Value t145686[] = {Value(((-a2_66215) + (M_PI / 2.0)))}; invoke(t145685, NM(556), SITE(98531), t145686, uint32_t(1)); }); });
(void)({ const Value t145687 = c2_66173; ({ const Value t145688[] = {Value(1.0), Value(0.55)}; invoke(t145687, NM(155), SITE(98532), t145688, uint32_t(2)); }); });
(void)({ const Value t145689 = c2_66173; invoke(t145689, NM(159), SITE(98533), nullptr, uint32_t(0)); });
if ((s2_66213 == 0.0)) {
{ double k_66221 = 0.0;
for (; (k_66221 < 10.0); (k_66221 = (k_66221 + 1.0))) {
{
double b_66222 = ({ double t145692 = ({ double t145691 = (k_66221 / 10.0); (t145691 * G.TAU7_392); }); (t145692 + (num(get(K_66169, NM(123), SITE(98534))) * 0.3)); }); double rr2_66223 = (truthy(double(i32(k_66221) & i32(1.0))) ? (R3_66219 * 0.42) : R3_66219);
(void)({ const Value t145693 = c2_66173; ({ const Value t145694[] = {Value((std::cos(b_66222) * rr2_66223)), Value((std::sin(b_66222) * rr2_66223))}; invoke(t145693, NM(165), SITE(98535), t145694, uint32_t(2)); }); });
}
} }
} else {
if ((s2_66213 == 1.0)) {
{ double k_66224 = 0.0;
for (; (k_66224 <= 20.0); (k_66224 = (k_66224 + 1.0))) {
{
double b_66225 = ({ double t145696 = (k_66224 / 20.0); (t145696 * G.TAU7_392); }); double rr2_66226 = (R3_66219 * (0.55 + (0.45 * std::fabs(std::cos((b_66225 * 2.5))))));
(void)({ const Value t145697 = c2_66173; ({ const Value t145698[] = {Value((std::cos(b_66225) * rr2_66226)), Value((std::sin(b_66225) * rr2_66226))}; invoke(t145697, NM(165), SITE(98536), t145698, uint32_t(2)); }); });
}
} }
} else {
(void)({ const Value t145699 = c2_66173; ({ const Value t145700[] = {Value(0.0), Value(0.0), Value((R3_66219 * 0.8)), Value(0.0), Value(G.TAU7_392)}; invoke(t145699, NM(175), SITE(98537), t145700, uint32_t(5)); }); });
}
}
(void)({ const Value t145701 = c2_66173; invoke(t145701, NM(164), SITE(98538), nullptr, uint32_t(0)); });
(void)({ const Value t145708 = ({ const Value t145702 = K_66169; ({ const Value t145703[] = {({ const Value t145704 = K_66169; ({ const Value t145705[] = {({ Value t145707 = G.HOT_2095; element(t145707, Jmod(({ double t145706 = q2_66212; (t145706 + e_66204); }), 5.0)); }), G.WHITE2_393, Value(0.15)}; invoke(t145704, NM(234), SITE(98539), t145705, uint32_t(3)); }); }), Value(al_66220)}; invoke(t145702, NM(233), SITE(98540), t145703, uint32_t(2)); }); }); set(c2_66173, NM(25), t145708, SITE(98541)); t145708; });
(void)({ const Value t145709 = c2_66173; invoke(t145709, NM(161), SITE(98542), nullptr, uint32_t(0)); });
(void)({ const Value t145710 = c2_66173; invoke(t145710, NM(38), SITE(98543), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t145711 = P14_66172; ({ const Value t145712[] = {listed({A3_66205}), (truthy(e_66204) ? ({ const Value t145713 = K_66169; ({ const Value t145714[] = {G.BLACK2_395, Value(0.3)}; invoke(t145713, NM(233), SITE(98544), t145714, uint32_t(2)); }); }) : listed({Value(196.0), Value(200.0), Value(206.0)})), Value((truthy(e_66204) ? 0.8 : Jmax(2.0, (0.7 * num(get(P14_66172, NM(235), SITE(98545)))))))}; invoke(t145711, NM(246), SITE(98546), t145712, uint32_t(3)); }); });
}
} }
for (Walk t145715(listed({Value((-1.0)), Value(1.0)})); t145715.next();) { Value s2_66227 = t145715.now();
{
(void)({ const Value t145716 = P14_66172; ({ const Value t145717[] = {listed({listed({listed({Value((num(s2_66227) * W8_66176)), Value(0.0)}), listed({Value((num(s2_66227) * W8_66176)), Value(16.0)})})}), listed({Value(206.0), Value(208.0), Value(212.0)}), Value(Jmax(2.0, (0.8 * num(get(P14_66172, NM(235), SITE(98547))))))}; invoke(t145716, NM(246), SITE(98548), t145717, uint32_t(3)); }); });
(void)({ const Value t145718 = P14_66172; ({ const Value t145719[] = {listed({listed({listed({Value((num(s2_66227) * W8_66176)), Value(9.0)}), listed({Value((num(s2_66227) * (W8_66176 + 5.0))), Value(0.0)})})}), listed({Value(186.0), Value(190.0), Value(194.0)}), Value(1.6)}; invoke(t145718, NM(246), SITE(98549), t145719, uint32_t(3)); }); });
}
}
if (less(d_66174, Value(0.02), 1)) {
(void)({ const Value t145720[] = {K_66169, ({ const Value t145721 = P14_66172; ({ const Value t145722[] = {Value(0.0)}; invoke(t145721, NM(83), SITE(98550), t145722, uint32_t(1)); }); }), ({ const Value t145723 = P14_66172; ({ const Value t145724[] = {Value(16.0)}; invoke(t145723, NM(241), SITE(98551), t145724, uint32_t(1)); }); }), Value((34.0 * num(get(P14_66172, NM(235), SITE(98552))))), ({ const Value t145725[] = {K_66169, Value(Jmod(num(get(i_66170, NM(106), SITE(98553))), 5.0)), Value(12.0)}; call(G.hue2_1976, undefined, t145725, uint32_t(3)); }), Value((0.32 * num(d_66174)))}; call(G.glow_1893, undefined, t145720, uint32_t(6)); });
}
(void)({ const Value t145726[] = {K_66169, P14_66172, listed({f10709(0.0, W8_66176, vx_66178, vy_66179)}), get(G.NEON2_1889, NM(896), SITE(98554)), Value(2.0)}; call(G.tube3_1894, undefined, t145726, uint32_t(5)); });
(void)({ const Value t145727 = P14_66172; ({ const Value t145728[] = {listed({listed({listed({Value((-9.0)), Value(24.0)}), listed({Value((-9.0)), Value(28.0)})}), listed({listed({Value(9.0), Value(24.0)}), listed({Value(9.0), Value(28.0)})}), listed({listed({Value((-4.0)), Value(26.6)}), listed({Value((-4.0)), Value(28.0)})}), listed({listed({Value(4.0), Value(26.6)}), listed({Value(4.0), Value(28.0)})})}), listed({Value(150.0), Value(152.0), Value(158.0)}), Value(1.4)}; invoke(t145727, NM(246), SITE(98555), t145728, uint32_t(3)); }); });
(void)({ const Value t145729 = P14_66172; ({ const Value t145730[] = {Value((-11.0)), Value(27.9), Value(22.0), Value(3.0), listed({Value(54.0), Value(42.0), Value(60.0)})}; invoke(t145729, NM(82), SITE(98556), t145730, uint32_t(5)); }); });
(void)({ const Value t145731[] = {K_66169, P14_66172, TX(7889), Value(0.0), Value(28.6), Value(2.1), get(G.NEON2_1889, NM(808), SITE(98557)), ({ const Value t145732[] = {K_66169, get(i_66170, NM(106), SITE(98558))}; call(G.flick_1896, undefined, t145732, uint32_t(2)); })}; call(G.word_2091, undefined, t145731, uint32_t(8)); });
(void)({ const Value t145733[] = {K_66169, P14_66172, ({ Value t145734 = listed({TX(7890), TX(7891), TX(7892)}); element(t145734, Jmod(num(get(i_66170, NM(106), SITE(98559))), 3.0)); }), Value(0.0), Value(24.4), Value(1.2), get(G.NEON2_1889, NM(1538), SITE(98560))}; call(G.word_2091, undefined, t145733, uint32_t(7)); });
Value l_66185 = Value(array());
{ double e_66228 = 0.0;
for (; (e_66228 < 15.0); (e_66228 = (e_66228 + 1.0))) {
(void)({ const Value t145736 = l_66185; ({ const Value t145737[] = {listed({Value(((num(({ const Value t145738[] = {get(i_66170, NM(106), SITE(98561)), Value(e_66228), Value(11.0)}; call(G.hash_226, undefined, t145738, uint32_t(3)); })) - 0.5) * 30.0)), made(SHAPE(1606), {Value((less(({ const Value t145739[] = {Value(e_66228), Value(12.0)}; call(G.hash_226, undefined, t145739, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ Value t145741 = listed({TX(61), TX(62), TX(959), TX(61)}); element(t145741, double(i32((num(({ const Value t145740[] = {Value(e_66228), Value(13.0)}; call(G.hash_226, undefined, t145740, uint32_t(2)); })) * 4.0)) | i32(0.0))); }), (less(({ const Value t145743[] = {Value(e_66228), Value(14.0)}; call(G.hash_226, undefined, t145743, uint32_t(2)); }), Value(0.3), 0) ? TX(623) : (less(({ const Value t145742[] = {Value(e_66228), Value(14.0)}; call(G.hash_226, undefined, t145742, uint32_t(2)); }), Value(0.8), 1) ? TX(624) : ({ 0.0; undefined; })))})})}; invoke(t145736, NM(2), SITE(98562), t145737, uint32_t(1)); }); });
} }
(void)({ const Value t145744 = l_66185; ({ const Value t145745[] = {Value(function(w10711, "", 2, {K_66169, i_66170}, 2))}; invoke(t145744, NM(21), SITE(98563), t145745, uint32_t(1)); }); });
(void)({ Value t145746 = get(G.NEON2_1889, NM(896), SITE(98564)); Value t145747 = get(G.NEON2_1889, NM(1097), SITE(98565)); f2558(K_66169, P14_66172, 23.0, 22.0, 15.0, t145746, t145747, TX(7893), get(i_66170, NM(106), SITE(98566))); });
(void)({ Value t145748 = get(G.NEON2_1889, NM(1538), SITE(98567)); Value t145749 = get(G.NEON2_1889, NM(808), SITE(98568)); f2558(K_66169, P14_66172, (-45.0), 22.0, 13.0, t145748, t145749, TX(7894), add(get(i_66170, NM(106), SITE(98569)), Value(3.0))); });
return undefined;
}
// rimpoint 68903
Value w10719(const Call& c) { Globals& G = *now_; (void)c;     Value K_66275 = c[0]; Value i_66276 = c[1]; Value T4_66277 = c[2]; 
Value P14_66278 = ({ const Value t145880[] = {K_66275, ({ const Value t145881[] = {K_66275, i_66276, T4_66277}; call(G.atRoad_2086, undefined, t145881, uint32_t(3)); })}; call(G.kit4_2084, undefined, t145880, uint32_t(2)); });
for (Walk t145882(listed({listed({Value((-11.5)), Value(4.6), Value(1.0)}), listed({Value(12.4), Value(3.6), Value(4.0)})})); t145882.next();) { const Value t145883 = listOf(t145882.now()); Value a2_66279 = element(t145883, 0.0); Value h4_66280 = element(t145883, 1.0); Value n3_66281 = element(t145883, 2.0);
(void)({ const Value t145884 = P14_66278; ({ const Value t145885[] = {a2_66279, Value((-0.2)), h4_66280, TX(109), n3_66281}; invoke(t145884, NM(261), SITE(98649), t145885, uint32_t(5)); }); });
}
(void)({ const Value t145886 = P14_66278; ({ const Value t145887[] = {({ Arr* t145888 = array(5); t145888->push(listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(1.1)})})); t145888->push(listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(1.1)})})); t145888->push(listed({listed({Value((-9.0)), Value(1.05)}), listed({Value(9.0), Value(1.05)})})); t145888->push(listed({listed({Value((-9.0)), Value(0.55)}), listed({Value(9.0), Value(0.55)})})); spread(t145888, ({ const Value t145889 = global(NM(154), SITE(98650)); ({ const Value t145890[] = {made(SHAPE(11), {Value(11.0)}), Value(function(w10720, "", 2, {}, 2))}; invoke(t145889, NM(100), SITE(98651), t145890, uint32_t(2)); }); })); Value{t145888}; }), listed({Value(126.0), Value(116.0), Value(104.0)}), Value(Jmax(1.2, (0.06 * num(get(P14_66278, NM(235), SITE(98652))))))}; invoke(t145886, NM(246), SITE(98653), t145887, uint32_t(3)); }); });
(void)({ const Value t145891 = P14_66278; ({ const Value t145892[] = {listed({listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.4), Value(1.25)})})}), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(2.0)}; invoke(t145891, NM(246), SITE(98654), t145892, uint32_t(3)); }); });
(void)({ const Value t145893 = P14_66278; ({ const Value t145894[] = {listed({listed({Value(4.8), Value(1.2)}), listed({Value(4.9), Value(1.7)}), listed({Value(6.1), Value(1.8)}), listed({Value(6.1), Value(1.4)})}), listed({Value(70.0), Value(100.0), Value(120.0)})}; invoke(t145893, NM(245), SITE(98655), t145894, uint32_t(2)); }); });
(void)({ const Value t145895 = P14_66278; ({ const Value t145896[] = {listed({listed({Value((-6.9)), Value(0.8)}), listed({Value((-6.7)), Value(1.25)}), listed({Value((-4.9)), Value(1.25)}), listed({Value((-5.1)), Value(0.8)})}), listed({Value(96.0), Value(74.0), Value(56.0)})}; invoke(t145895, NM(245), SITE(98656), t145896, uint32_t(2)); }); });
(void)({ const Value t145897 = P14_66278; ({ const Value t145898[] = {listed({listed({listed({Value((-6.4)), Value(0.0)}), listed({Value((-6.4)), Value(0.8)})}), listed({listed({Value((-5.4)), Value(0.0)}), listed({Value((-5.4)), Value(0.8)})})}), get(P14_66278, NM(239), SITE(98657)), Value(1.2)}; invoke(t145897, NM(246), SITE(98658), t145898, uint32_t(3)); }); });
(void)({ const Value t145899[] = {K_66275, i_66276, Value((num(get(i_66276, NM(108), SITE(98659))) - 0.8)), listed({listed({Value((-3.4)), made(SHAPE(187), {Value(1.0), TX(624)})}), listed({Value((-2.4)), made(SHAPE(1288), {Value(1.0), TX(61)})}), listed({Value(0.6), made(SHAPE(1288), {Value((-1.0)), TX(959)})}), listed({Value(4.6), made(SHAPE(1288), {Value(1.0), TX(625)})}), listed({Value(7.4), made(SHAPE(1596), {Value(1.0), Value(2.0), TX(7869)})}), listed({Value(8.3), made(SHAPE(1643), {Value((-1.0)), Value(0.7)})})})}; call(G.people4_2087, undefined, t145899, uint32_t(4)); });
return undefined;
}
// function 69729
Value w10758(const Call& c) { (void)c;     Value p_66446 = c[0]; 
return add(({ const Value t146256 = Value((std::floor((num(p_66446) * 190.0)) / 100.0)); ({ const Value t146257[] = {Value(2.0)}; invoke(t146256, NM(174), SITE(98899), t146257, uint32_t(1)); }); }), TX(13));
}
// mopane 69946
Value w10813(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146554[] = {Value(6.0), G.mopane_2134}; call(G.set5_2117, undefined, t146554, uint32_t(2)); });
}
// picnic 70787
Value w10936(const Call& c) { Globals& G = *now_; (void)c;     Value K_67257 = c[0]; Value q2_67258 = c[1]; Value T4_67259 = c[2]; 
Value P14_67260 = ({ const Value t147903[] = {K_67257, q2_67258, T4_67259}; call(G.straight2_2161, undefined, t147903, uint32_t(3)); }); Value stone2_67261 = ({ const Value t147904 = T4_67259; ({ const Value t147905[] = {listed({Value(196.0), Value(186.0), Value(168.0)})}; invoke(t147904, NM(161), SITE(99775), t147905, uint32_t(1)); }); });
(void)({ double t147906 = (num(get(q2_67258, NM(77), SITE(99776))) - 1.4); Value t147907 = add(get(q2_67258, NM(108), SITE(99777)), Value(1.0)); Value t147908 = get(q2_67258, NM(110), SITE(99778)); f2608(K_67257, TX(2037), Value(t147906), t147907, Value(4.6), t147908, Value(function(w10937, "", 1, {T4_67259}, 2)), undefined, undefined); });
(void)({ const Value t147909 = P14_67260; ({ const Value t147910[] = {Value((-0.9)), Value(0.68), Value(1.8), Value(0.13), stone2_67261}; invoke(t147909, NM(82), SITE(99779), t147910, uint32_t(5)); }); });
(void)({ const Value t147911 = P14_67260; ({ const Value t147912[] = {Value((-0.2)), Value(0.0), Value(0.4), Value(0.68), stone2_67261}; invoke(t147911, NM(82), SITE(99780), t147912, uint32_t(5)); }); });
for (Walk t147913(listed({Value((-1.5)), Value(1.1)})); t147913.next();) { Value a2_67263 = t147913.now();
(void)({ const Value t147914 = P14_67260; ({ const Value t147915[] = {a2_67263, Value(0.0), Value(0.5), Value(0.42), stone2_67261}; invoke(t147914, NM(82), SITE(99781), t147915, uint32_t(5)); }); });
}
if (less(({ const Value t147916 = T4_67259; ({ const Value t147917[] = {Value(2.0)}; invoke(t147916, NM(126), SITE(99782), t147917, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t147918[] = {K_67257, ({ const Value t147919[] = {K_67257, get(q2_67258, NM(110), SITE(99783)), Value((-0.6))}; call(G.day10_2144, undefined, t147919, uint32_t(3)); }), Value(function(w10938, "", 0, {K_67257, q2_67258, T4_67259}, 2))}; call(G.show_2146, undefined, t147918, uint32_t(3)); });
}
(void)({ const Value t147920 = P14_67260; ({ const Value t147921[] = {Value(2.2), Value(0.0), Value(0.5), Value(0.9), ({ const Value t147922 = T4_67259; ({ const Value t147923[] = {listed({Value(97.0), Value(117.0), Value(83.0)})}; invoke(t147922, NM(161), SITE(99784), t147923, uint32_t(1)); }); })}; invoke(t147920, NM(82), SITE(99785), t147921, uint32_t(5)); }); });
return undefined;
}
// deadpan 71499
Value w11012(const Call& c) { Globals& G = *now_; (void)c;     Value K_67695 = c[0]; Value i_67696 = c[1]; Value T4_67697 = c[2]; 
if (!truthy(({ const Value t149308[] = {K_67695, i_67696, Value((-46.0)), Value(46.0)}; call(G.wide2_2182, undefined, t149308, uint32_t(4)); }))) {
return undefined;
}
const Value t149309 = K_67695; needObject(t149309); Value c2_67698 = get(t149309, NM(128), SITE(100768));
(void)({ const Value t149310 = c2_67698; invoke(t149310, NM(159), SITE(100769), nullptr, uint32_t(0)); });
(void)({ const Value t149311 = c2_67698; ({ const Value t149312[] = {get(T4_67697, NM(83), SITE(100770)), add(get(T4_67697, NM(8), SITE(100771)), Value(1.0)), Value((46.0 * num(get(T4_67697, NM(235), SITE(100772))))), Value(Jmax(3.0, (1.3 * num(get(T4_67697, NM(235), SITE(100773)))))), Value(0.0), Value(0.0), Value(G.TAU37_2148)}; invoke(t149311, NM(160), SITE(100774), t149312, uint32_t(7)); }); });
(void)({ const Value t149315 = ({ const Value t149313 = T4_67697; ({ const Value t149314[] = {listed({Value(232.0), Value(220.0), Value(198.0)})}; invoke(t149313, NM(240), SITE(100775), t149314, uint32_t(1)); }); }); set(c2_67698, NM(25), t149315, SITE(100776)); t149315; });
(void)({ const Value t149316 = c2_67698; invoke(t149316, NM(161), SITE(100777), nullptr, uint32_t(0)); });
{ Box* e_67699 = box(Value(0.0));
for (bool t149317 = false;; t149317 = true) { if (t149317) { e_67699 = box(e_67699->v); (e_67699->v = Value((num(e_67699->v) + 1.0)));
 } if (!less(e_67699->v, Value(7.0), 0)) break;
{
Value P14_67700 = ({ const Value t149318[] = {K_67695, i_67696, T4_67697, Value(({ double t149321 = ((-38.0) + (num(e_67699->v) * 12.0)); (t149321 + (8.0 * num(({ const Value t149319 = T4_67697; ({ const Value t149320[] = {e_67699->v}; invoke(t149319, NM(126), SITE(100778), t149320, uint32_t(1)); }); })))); }))}; call(G.at5_2181, undefined, t149318, uint32_t(4)); }); double h4_67702 = ({ double t149323 = (3.0 + ({ double t149322 = (4.4 * num(f11013(1.0, i_67696, e_67699))); (t149322 * num(f11013(1.0, i_67696, e_67699))); })); (t149323 + (1.2 * num(f11013(2.0, i_67696, e_67699)))); }); double d_67703 = (less(f11013(3.0, i_67696, e_67699), Value(0.5), 0) ? 1.0 : (-1.0)); Value w_67704 = ({ const Value t149324 = T4_67697; ({ const Value t149325[] = {listed({Value(62.0), Value(46.0), Value(42.0)})}; invoke(t149324, NM(240), SITE(100779), t149325, uint32_t(1)); }); }); double lean5_67705 = ((num(f11013(4.0, i_67696, e_67699)) - 0.5) * 1.5); Value l_67706 = listed({listed({listed({Value((-0.1)), Value(0.0)}), listed({Value(((lean5_67705 * 0.3) + (0.2 * d_67703))), Value((h4_67702 * 0.4))}), listed({Value(((lean5_67705 * 0.8) - (0.2 * d_67703))), Value((h4_67702 * 0.74))}), listed({Value(lean5_67705), Value(h4_67702)})})});
{ double b_67708 = 0.0; double nb_67709 = (2.0 + double(i32((num(f11013(5.0, i_67696, e_67699)) * 4.0)) | i32(0.0)));
for (; (b_67708 < nb_67709); (b_67708 = (b_67708 + 1.0))) {
{
double o_67710 = (truthy(double(i32(b_67708) & i32(1.0))) ? (-d_67703) : d_67703); double y02_67711 = (h4_67702 * ({ double t149327 = (0.34 + (0.13 * b_67708)); (t149327 + (0.08 * num(f11013((10.0 + b_67708), i_67696, e_67699)))); })); double x02_67712 = (lean5_67705 * Jpow((y02_67711 / h4_67702), 1.3)); double r12_67713 = ({ double t149328 = (0.9 + (1.5 * num(f11013((20.0 + b_67708), i_67696, e_67699)))); (t149328 * (1.0 - (0.1 * b_67708))); }); double up6_67714 = (h4_67702 * (0.1 + (0.24 * num(f11013((30.0 + b_67708), i_67696, e_67699)))));
(void)({ const Value t149329 = l_67706; ({ const Value t149330[] = {listed({listed({Value(x02_67712), Value(y02_67711)}), listed({Value((x02_67712 + ((o_67710 * r12_67713) * 0.55))), Value((y02_67711 + (up6_67714 * 0.35)))}), listed({Value((x02_67712 + (o_67710 * r12_67713))), Value((y02_67711 + up6_67714))})})}; invoke(t149329, NM(2), SITE(100780), t149330, uint32_t(1)); }); });
if (less(f11013((40.0 + b_67708), i_67696, e_67699), Value(0.6), 0)) {
(void)({ const Value t149331 = l_67706; ({ const Value t149332[] = {listed({listed({Value((x02_67712 + ((o_67710 * r12_67713) * 0.55))), Value((y02_67711 + (up6_67714 * 0.35)))}), listed({Value((x02_67712 + ((o_67710 * r12_67713) * 1.35))), Value((y02_67711 + (up6_67714 * 0.45)))})})}; invoke(t149331, NM(2), SITE(100781), t149332, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t149333 = P14_67700; ({ const Value t149334[] = {listed({element(l_67706, 0.0)}), w_67704, Value(Jmax(1.6, ({ double t149335 = (0.2 + (0.16 * num(f11013(6.0, i_67696, e_67699)))); (t149335 * num(get(P14_67700, NM(235), SITE(100782)))); })))}; invoke(t149333, NM(246), SITE(100783), t149334, uint32_t(3)); }); });
(void)({ const Value t149336 = P14_67700; ({ const Value t149337[] = {({ const Value t149338 = l_67706; ({ const Value t149339[] = {Value(1.0)}; invoke(t149338, NM(211), SITE(100784), t149339, uint32_t(1)); }); }), w_67704, Value(Jmax(1.1, (0.15 * num(get(P14_67700, NM(235), SITE(100785))))))}; invoke(t149336, NM(246), SITE(100786), t149337, uint32_t(3)); }); });
if (less(f11013(7.0, i_67696, e_67699), Value(0.3), 0)) {
(void)({ const Value t149340 = P14_67700; ({ const Value t149341[] = {listed({listed({listed({Value((2.2 * d_67703)), Value(0.15)}), listed({Value((4.6 * d_67703)), Value(0.3)}), listed({Value((5.4 * d_67703)), Value(0.9)})})}), w_67704, Value(Jmax(1.2, (0.2 * num(get(P14_67700, NM(235), SITE(100787))))))}; invoke(t149340, NM(246), SITE(100788), t149341, uint32_t(3)); }); });
}
}
} }
if (less(({ const Value t149342 = T4_67697; ({ const Value t149343[] = {Value(3.0)}; invoke(t149342, NM(126), SITE(100789), t149343, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t149344[] = {K_67695, ({ const Value t149345[] = {K_67695, get(i_67696, NM(106), SITE(100790)), Value(0.0)}; call(G.day10_2144, undefined, t149345, uint32_t(3)); }), Value(function(w11014, "", 0, {K_67695, i_67696}, 2))}; call(G.show_2146, undefined, t149344, uint32_t(3)); });
}
return undefined;
}
// function 72153
Value w11065(const Call& c) { (void)c;   const Value heap5_67932 = c.fn->held_()[0]; const Value land_67926 = c.fn->held_()[1]; const Value k_67928 = c.fn->held_()[2];   
return ({ const Value t149970 = ({ const Value t149966 = ({ const Value t149961 = heap5_67932; !truthy(t149961) ? t149961 : Value(!truthy(({ Value t149958; t149958 = ({ const Value t149959 = get(land_67926, NM(1429), SITE(101184)); if (t149959.none()) goto L149957; ({ const Value t149960[] = {k_67928}; invoke(t149959, NM(57), SITE(101185), t149960, uint32_t(1)); }); }); L149957: t149958; }))); }); !truthy(t149966) ? t149966 : Value(!truthy(({ Value t149963; t149963 = ({ const Value t149964 = get(land_67926, NM(1425), SITE(101186)); if (t149964.none()) goto L149962; ({ const Value t149965[] = {k_67928}; invoke(t149964, NM(57), SITE(101187), t149965, uint32_t(1)); }); }); L149962: t149963; }))); }); !truthy(t149970) ? t149970 : Value(!truthy(({ Value t149968; t149968 = ({ const Value t149969 = get(land_67926, NM(1494), SITE(101188)); if (t149969.none()) goto L149967; element(t149969, k_67928); }); L149967: t149968; }))); });
}
// many3 72926
Value w11162(const Call& c) { Globals& G = *now_; (void)c;     Value l_68259 = c[0]; 
return ({ const Value t150899 = global(NM(50), SITE(101750)); ({ const Value t150900[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(485), {({ const Value t150901 = l_68259; ({ const Value t150902[] = {G.turned_2250}; invoke(t150901, NM(16), SITE(101751), t150902, uint32_t(1)); }); })})}; invoke(t150899, NM(427), SITE(101752), t150900, uint32_t(2)); }); });
}
// fern 73054
Value w11174(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68371 = c[0]; 
Value m3_68372 = Value(array());
{ double i_68373 = 0.0;
for (; (i_68373 < 9.0); (i_68373 = (i_68373 + 1.0))) {
{
Value a2_68374 = ({ Value t151064 = ({ const Value t151062[] = {Value(0.05), Value((M_PI - 0.05)), Value((i_68373 / 8.0))}; call(G.mix3_223, undefined, t151062, uint32_t(3)); }); add(t151064, Value((0.1 * (num(({ const Value t151063[] = {s2_68371, Value(i_68373)}; call(G.hash_226, undefined, t151063, uint32_t(2)); })) - 0.5)))); });
(void)({ const Value t151065 = m3_68372; ({ const Value t151066[] = {({ const Value t151067[] = {Value(0.0), Value(0.04), a2_68374, Value((0.72 + (0.3 * num(({ const Value t151068[] = {s2_68371, Value(i_68373), Value(2.0)}; call(G.hash_226, undefined, t151068, uint32_t(3)); }))))), Value(((0.34 * std::fabs(std::cos(num(a2_68374)))) + 0.04)), Value(0.1)}; call(G.frond_2256, undefined, t151067, uint32_t(6)); })}; invoke(t151065, NM(2), SITE(101790), t151066, uint32_t(1)); }); });
}
} }
return ({ const Value t151069[] = {m3_68372}; call(G.many3_2251, undefined, t151069, uint32_t(1)); });
}
// cone4 73727
Value w11193(const Call& c) { (void)c;     Value K_68415 = c[0]; Value x_68416 = c[1]; Value y_68417 = c[2]; Value m3_68418 = c[3]; Value t151161 = c[4]; if (t151161.undef()) t151161 = Value(1.74); Value up6_68419 = t151161; Value t151162 = c[5]; if (t151162.undef()) t151162 = Value(0.27); Value w_68420 = t151162; Value t151163 = c[6]; if (t151163.undef()) t151163 = Value(53.0); Value z_68421 = t151163; 
if (less(m3_68418, Value(2.6), 0)) {
return undefined;
}
const Value t151164 = K_68415; needObject(t151164); Value c2_68422 = get(t151164, NM(128), SITE(101846));
(void)({ const Value t151165 = c2_68422; invoke(t151165, NM(159), SITE(101847), nullptr, uint32_t(0)); });
(void)({ const Value t151166 = c2_68422; ({ const Value t151167[] = {Value((num(x_68416) - (num(w_68420) * num(m3_68418)))), Value((num(y_68417) - ((num(up6_68419) - 0.1) * num(m3_68418))))}; invoke(t151166, NM(166), SITE(101848), t151167, uint32_t(2)); }); });
(void)({ const Value t151168 = c2_68422; ({ const Value t151169[] = {add(x_68416, Value((0.02 * num(m3_68418)))), Value((num(y_68417) - (num(add(up6_68419, Value(0.13))) * num(m3_68418))))}; invoke(t151168, NM(165), SITE(101849), t151169, uint32_t(2)); }); });
(void)({ const Value t151170 = c2_68422; ({ const Value t151171[] = {add(x_68416, Value((num(add(w_68420, Value(0.03))) * num(m3_68418)))), Value((num(y_68417) - ((num(up6_68419) - 0.1) * num(m3_68418))))}; invoke(t151170, NM(165), SITE(101850), t151171, uint32_t(2)); }); });
(void)({ const Value t151172 = c2_68422; ({ const Value t151173[] = {x_68416, Value((num(y_68417) - ((num(up6_68419) - 0.15) * num(m3_68418)))), Value((num(x_68416) - (num(w_68420) * num(m3_68418)))), Value((num(y_68417) - ((num(up6_68419) - 0.1) * num(m3_68418))))}; invoke(t151172, NM(212), SITE(101851), t151173, uint32_t(4)); }); });
(void)({ const Value t151182 = ({ const Value t151174 = K_68415; ({ const Value t151175[] = {({ const Value t151176 = K_68415; ({ const Value t151177[] = {({ const Value t151178 = K_68415; ({ const Value t151179[] = {z_68421, ({ const Value t151180 = get(K_68415, NM(171), SITE(101852)); ({ const Value t151181[] = {listed({Value(222.0), Value(202.0), Value(152.0)})}; invoke(t151180, NM(267), SITE(101853), t151181, uint32_t(1)); }); })}; invoke(t151178, NM(284), SITE(101854), t151179, uint32_t(2)); }); }), get(get(K_68415, NM(171), SITE(101855)), NM(78), SITE(101856)), Value((0.3 * num(get(get(K_68415, NM(171), SITE(101857)), NM(203), SITE(101858)))))}; invoke(t151176, NM(234), SITE(101859), t151177, uint32_t(3)); }); })}; invoke(t151174, NM(233), SITE(101860), t151175, uint32_t(1)); }); }); set(c2_68422, NM(25), t151182, SITE(101861)); t151182; });
(void)({ const Value t151183 = c2_68422; invoke(t151183, NM(161), SITE(101862), nullptr, uint32_t(0)); });
(void)({ const Value t151186 = ({ const Value t151184 = K_68415; ({ const Value t151185[] = {get(K_68415, NM(48), SITE(101863)), Value(0.6)}; invoke(t151184, NM(233), SITE(101864), t151185, uint32_t(2)); }); }); set(c2_68422, NM(158), t151186, SITE(101865)); t151186; });
(void)({ const double t151187 = 0.7; set(c2_68422, NM(162), Value(t151187), SITE(101866)); t151187; });
(void)({ const Value t151188 = c2_68422; invoke(t151188, NM(163), SITE(101867), nullptr, uint32_t(0)); });
return undefined;
}
// temple 73897
Value w11210(const Call& c) { Globals& G = *now_; (void)c;     Value K_68555 = c[0]; Value i_68556 = c[1]; Value T4_68557 = c[2]; 
const Value t151466 = T4_68557; needObject(t151466); Value r_68558 = get(t151466, NM(126), SITE(102050)); double dir_68559 = (less(({ const Value t151467[] = {Value(1.0)}; call(r_68558, undefined, t151467, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_68560 = ({ const Value t151468[] = {K_68555, i_68556, T4_68557, Value(27.0), Value(dir_68559)}; call(G.street2_2290, undefined, t151468, uint32_t(5)); }); Value wall4_68561 = ({ const Value t151469 = T4_68557; ({ const Value t151470[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; invoke(t151469, NM(240), SITE(102051), t151470, uint32_t(1)); }); }); Value tile_68562 = ({ const Value t151471 = T4_68557; ({ const Value t151472[] = {({ Value t151474 = listed({listed({Value(158.0), Value(74.0), Value(48.0)}), listed({Value(58.0), Value(104.0), Value(84.0)}), listed({Value(168.0), Value(96.0), Value(50.0)})}); element(t151474, double(i32((num(({ const Value t151473[] = {Value(2.0)}; call(r_68558, undefined, t151473, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t151471, NM(240), SITE(102052), t151472, uint32_t(1)); }); }); Value gold_68563 = ({ const Value t151475 = T4_68557; ({ const Value t151476[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t151475, NM(240), SITE(102053), t151476, uint32_t(1)); }); }); Value rim4_68564 = ({ const Value t151477 = T4_68557; ({ const Value t151478[] = {listed({Value(214.0), Value(160.0), Value(70.0)})}; invoke(t151477, NM(240), SITE(102054), t151478, uint32_t(1)); }); }); const Value t151479 = K_68555; needObject(t151479); Value c2_68565 = get(t151479, NM(128), SITE(102055)); Value L3_68566 = get(t151479, NM(171), SITE(102056));
(void)({ const double t151480 = 0.9; set(c2_68565, NM(162), Value(t151480), SITE(102057)); t151480; });
(void)({ const Value t151481 = P14_68560; ({ const Value t151482[] = {Value((-14.0)), Value(0.0), Value(40.0), Value(1.0), ({ const Value t151483 = T4_68557; ({ const Value t151484[] = {listed({Value(176.0), Value(168.0), Value(150.0)})}; invoke(t151483, NM(240), SITE(102058), t151484, uint32_t(1)); }); })}; invoke(t151481, NM(82), SITE(102059), t151482, uint32_t(5)); }); });
(void)({ const Value t151485 = P14_68560; ({ const Value t151486[] = {Value((-9.0)), Value(1.0), Value(18.0), Value(5.0), wall4_68561}; invoke(t151485, NM(82), SITE(102060), t151486, uint32_t(5)); }); });
{ double e_68568 = 0.0;
for (; (e_68568 < 7.0); (e_68568 = (e_68568 + 1.0))) {
(void)({ const Value t151488 = P14_68560; ({ const Value t151489[] = {Value(((-8.6) + (e_68568 * 2.7))), Value(1.0), Value(0.55), Value(5.0), ({ const Value t151490 = T4_68557; ({ const Value t151491[] = {listed({Value(176.0), Value(66.0), Value(50.0)})}; invoke(t151490, NM(240), SITE(102061), t151491, uint32_t(1)); }); }), Value(false)}; invoke(t151488, NM(82), SITE(102062), t151489, uint32_t(6)); }); });
} }
(void)({ const Value t151492 = P14_68560; ({ const Value t151493[] = {Value((-1.1)), Value(1.0), Value(2.2), Value(3.6), ({ const Value t151494[] = {K_68555, Value(0.1), G.KEROSENE_2278}; call(G.pane3_2240, undefined, t151494, uint32_t(3)); })}; invoke(t151492, NM(82), SITE(102063), t151493, uint32_t(5)); }); });
for (Walk t151495(listed({listed({Value(12.0), Value(5.2), Value(3.6)}), listed({Value(9.6), Value(7.4), Value(3.4)}), listed({Value(7.0), Value(9.4), Value(3.2)})})); t151495.next();) { const Value t151496 = listOf(t151495.now()); Value w_68569 = element(t151496, 0.0); Value y_68570 = element(t151496, 1.0); Value h4_68571 = element(t151496, 2.0);
{
(void)({ const Value t151497 = P14_68560; ({ const Value t151498[] = {listed({listed({Value((-num(w_68569))), y_68570}), listed({Value(((-num(w_68569)) * 0.82)), add(y_68570, Value(0.5)), Value(((-num(w_68569)) * 0.62)), add(y_68570, h4_68571)}), listed({Value((num(w_68569) * 0.62)), add(y_68570, h4_68571)}), listed({Value((num(w_68569) * 0.82)), add(y_68570, Value(0.5)), w_68569, y_68570})}), tile_68562}; invoke(t151497, NM(481), SITE(102064), t151498, uint32_t(2)); }); });
(void)({ const Value t151499 = P14_68560; ({ const Value t151500[] = {listed({listed({listed({Value((-num(w_68569))), y_68570}), listed({w_68569, y_68570})})}), rim4_68564, Value(Jmax(1.0, (0.3 * num(get(T4_68557, NM(235), SITE(102065))))))}; invoke(t151499, NM(246), SITE(102066), t151500, uint32_t(3)); }); });
for (Walk t151501(listed({Value((-1.0)), Value(1.0)})); t151501.next();) { Value d_68572 = t151501.now();
(void)({ const Value t151502 = P14_68560; ({ const Value t151503[] = {listed({listed({Value(((num(d_68572) * num(w_68569)) * 0.62)), add(y_68570, h4_68571)}), listed({Value((num(d_68572) * (num(w_68569) * 0.7))), add(add(y_68570, h4_68571), Value(0.2)), Value((num(d_68572) * (num(w_68569) * 0.74))), add(add(y_68570, h4_68571), Value(1.5))})}), null, rim4_68564}; invoke(t151502, NM(481), SITE(102067), t151503, uint32_t(3)); }); });
}
}
}
double S37_68567 = 18.5;
(void)({ const Value t151504 = P14_68560; ({ const Value t151505[] = {Value((S37_68567 - 6.0)), Value(1.0), Value(12.0), Value(1.4), ({ const Value t151506 = T4_68557; ({ const Value t151507[] = {listed({Value(214.0), Value(206.0), Value(186.0)})}; invoke(t151506, NM(240), SITE(102068), t151507, uint32_t(1)); }); })}; invoke(t151504, NM(82), SITE(102069), t151505, uint32_t(5)); }); });
(void)({ const Value t151508 = P14_68560; ({ const Value t151509[] = {listed({listed({Value((S37_68567 - 5.0)), Value(2.4)}), listed({Value((S37_68567 - 4.9)), Value(4.4), Value((S37_68567 - 4.0)), Value(5.0)}), listed({Value((S37_68567 - 3.4)), Value(8.6), Value((S37_68567 - 1.4)), Value(9.6)}), listed({Value((S37_68567 - 0.8)), Value(13.0), Value(S37_68567), Value(19.0)}), listed({Value((S37_68567 + 0.8)), Value(13.0), Value((S37_68567 + 1.4)), Value(9.6)}), listed({Value((S37_68567 + 3.4)), Value(8.6), Value((S37_68567 + 4.0)), Value(5.0)}), listed({Value((S37_68567 + 4.9)), Value(4.4), Value((S37_68567 + 5.0)), Value(2.4)})}), gold_68563}; invoke(t151508, NM(481), SITE(102070), t151509, uint32_t(2)); }); });
if (less(get(T4_68557, NM(235), SITE(102071)), Value(1.6), 1)) {
(void)({ const Value t151510 = P14_68560; ({ const Value t151511[] = {listed({listed({listed({Value((S37_68567 - 4.0)), Value(5.0)}), listed({Value((S37_68567 + 4.0)), Value(5.0)})}), listed({listed({Value((S37_68567 - 1.5)), Value(9.6)}), listed({Value((S37_68567 + 1.5)), Value(9.6)})}), listed({listed({Value((S37_68567 - 1.1)), Value(11.0)}), listed({Value((S37_68567 + 1.1)), Value(11.0)})}), listed({listed({Value((S37_68567 - 0.8)), Value(12.4)}), listed({Value((S37_68567 + 0.8)), Value(12.4)})})})}; invoke(t151510, NM(246), SITE(102072), t151511, uint32_t(1)); }); });
}
if (less(get(L3_68566, NM(262), SITE(102073)), Value(0.1), 1)) {
{
(void)({ const Value t151514 = ({ const Value t151512 = K_68555; ({ const Value t151513[] = {listed({Value(255.0), Value(240.0), Value(190.0)}), Value((0.5 * num(get(L3_68566, NM(262), SITE(102074)))))}; invoke(t151512, NM(233), SITE(102075), t151513, uint32_t(2)); }); }); set(c2_68565, NM(25), t151514, SITE(102076)); t151514; });
(void)({ const Value t151515 = c2_68565; ({ const Value t151516[] = {Value((num(({ const Value t151517 = P14_68560; ({ const Value t151518[] = {Value((S37_68567 + ((1.4 * num(({ const Value t151519[] = {K_68555}; call(G.sunSide2_2245, undefined, t151519, uint32_t(1)); }))) * dir_68559)))}; invoke(t151517, NM(83), SITE(102077), t151518, uint32_t(1)); }); })) - 0.8)), ({ const Value t151520 = P14_68560; ({ const Value t151521[] = {Value(8.4)}; invoke(t151520, NM(241), SITE(102078), t151521, uint32_t(1)); }); }), Value(1.6), Value((3.4 * num(get(T4_68557, NM(235), SITE(102079)))))}; invoke(t151515, NM(44), SITE(102080), t151516, uint32_t(4)); }); });
}
}
(void)({ const Value t151522[] = {K_68555, ({ const Value t151523 = P14_68560; ({ const Value t151524[] = {Value(S37_68567)}; invoke(t151523, NM(83), SITE(102081), t151524, uint32_t(1)); }); }), ({ const Value t151525 = P14_68560; ({ const Value t151526[] = {Value(6.0)}; invoke(t151525, NM(241), SITE(102082), t151526, uint32_t(1)); }); }), Value((15.0 * num(get(T4_68557, NM(235), SITE(102083))))), listed({Value(255.0), Value(206.0), Value(116.0)}), Value((0.34 * num(get(L3_68566, NM(203), SITE(102084)))))}; call(G.glow2_2242, undefined, t151522, uint32_t(6)); });
if (less(get(L3_68566, NM(203), SITE(102085)), Value(0.01), 1)) {
{
(void)({ const Value t151529 = ({ const Value t151527 = K_68555; ({ const Value t151528[] = {listed({Value(255.0), Value(214.0), Value(130.0)}), Value((0.26 * num(get(L3_68566, NM(203), SITE(102086)))))}; invoke(t151527, NM(233), SITE(102087), t151528, uint32_t(2)); }); }); set(c2_68565, NM(25), t151529, SITE(102088)); t151529; });
(void)({ const Value t151530 = c2_68565; ({ const Value t151531[] = {Value(({ Value t151534 = ({ const Value t151532 = P14_68560; ({ const Value t151533[] = {Value(S37_68567)}; invoke(t151532, NM(83), SITE(102089), t151533, uint32_t(1)); }); }); (num(t151534) - (3.4 * num(get(T4_68557, NM(235), SITE(102090))))); })), ({ const Value t151535 = P14_68560; ({ const Value t151536[] = {Value(9.0)}; invoke(t151535, NM(241), SITE(102091), t151536, uint32_t(1)); }); }), Value((6.8 * num(get(T4_68557, NM(235), SITE(102092))))), Value((6.6 * num(get(T4_68557, NM(235), SITE(102093)))))}; invoke(t151530, NM(44), SITE(102094), t151531, uint32_t(4)); }); });
}
}
if (less(({ const Value t151537[] = {Value(4.0)}; call(r_68558, undefined, t151537, uint32_t(1)); }), Value(0.7), 0)) {
(void)({ const Value t151538 = P14_68560; ({ const Value t151539[] = {listed({listed({listed({Value((-12.0)), Value(0.0)}), listed({Value((-12.0)), Value(9.0)})})}), ({ const Value t151540 = T4_68557; ({ const Value t151541[] = {listed({Value(150.0), Value(140.0), Value(120.0)})}; invoke(t151540, NM(240), SITE(102095), t151541, uint32_t(1)); }); }), Value(1.2)}; invoke(t151538, NM(246), SITE(102096), t151539, uint32_t(3)); }); });
(void)({ const Value t151542 = P14_68560; ({ const Value t151543[] = {listed({listed({Value((-12.0)), Value(9.0)}), listed({Value((-12.0)), Value(6.4)}), listed({Value(((-10.6) + (0.3 * std::sin((num(get(K_68555, NM(123), SITE(102097))) * 2.0))))), Value(6.8)}), listed({Value((-10.4)), Value(8.8)})}), ({ const Value t151544 = T4_68557; ({ const Value t151545[] = {listed({Value(226.0), Value(160.0), Value(60.0)})}; invoke(t151544, NM(240), SITE(102098), t151545, uint32_t(1)); }); })}; invoke(t151542, NM(245), SITE(102099), t151543, uint32_t(2)); }); });
}
return undefined;
}
// flowerbeds 76471
Value w11367(const Call& c) { Globals& G = *now_; (void)c;     Value K_69860 = c[0]; Value i_69861 = c[1]; Value T4_69862 = c[2]; 
const Value t155450 = T4_69862; needObject(t155450); Value r_69863 = get(t155450, NM(126), SITE(104614)); const Value t155451 = K_69860; needObject(t155451); Value c2_69864 = get(t155451, NM(128), SITE(104615)); Value L3_69865 = get(t155451, NM(171), SITE(104616));
{ double j_69866 = 7.0;
for (; (j_69866 >= 0.0); (j_69866 = (j_69866 - 1.0))) {
{
Value z_69867 = ({ Value t155453 = get(i_69861, NM(108), SITE(104617)); add(t155453, Value((j_69866 * 3.4))); }); double m3_69868 = ({ Value t155454 = get(K_69860, NM(181), SITE(104618)); (num(t155454) / num(add(z_69867, get(K_69860, NM(285), SITE(104619))))); }); Value y_69869 = add(({ const Value t155455 = K_69860; ({ const Value t155456[] = {({ Value t155459 = ({ const Value t155457 = get(K_69860, NM(78), SITE(104620)); ({ const Value t155458[] = {get(i_69861, NM(77), SITE(104621)), get(i_69861, NM(108), SITE(104622))}; invoke(t155457, NM(53), SITE(104623), t155458, uint32_t(2)); }); }); add(t155459, Value((j_69866 * 0.8))); }), z_69867}; invoke(t155455, NM(297), SITE(104624), t155456, uint32_t(2)); }); }), Value(1.0)); Value x02_69870 = ({ const Value t155460 = K_69860; ({ const Value t155461[] = {Value(({ double t155463 = (num(get(i_69861, NM(77), SITE(104625))) - 30.0); (t155463 + (3.0 * num(({ const Value t155462[] = {Value(j_69866)}; call(r_69863, undefined, t155462, uint32_t(1)); })))); })), z_69867}; invoke(t155460, NM(296), SITE(104626), t155461, uint32_t(2)); }); }); Value x12_69871 = ({ const Value t155464 = K_69860; ({ const Value t155465[] = {Value(({ Value t155467 = add(get(i_69861, NM(77), SITE(104627)), Value(30.0)); (num(t155467) - (3.0 * num(({ const Value t155466[] = {Value((j_69866 + 9.0))}; call(r_69863, undefined, t155466, uint32_t(1)); })))); })), z_69867}; invoke(t155464, NM(296), SITE(104628), t155465, uint32_t(2)); }); }); double h4_69872 = (1.0 * m3_69868); Value q2_69873 = ({ Value t155469 = listed({listed({Value(204.0), Value(70.0), Value(92.0)}), listed({Value(232.0), Value(190.0), Value(80.0)}), listed({Value(222.0), Value(220.0), Value(210.0)}), listed({Value(150.0), Value(96.0), Value(170.0)}), listed({Value(226.0), Value(128.0), Value(76.0)})}); element(t155469, Jmod(num(({ double t155468 = j_69866; add(Value(t155468), get(i_69861, NM(106), SITE(104629))); })), 5.0)); });
(void)({ const Value t155472 = ({ const Value t155470 = T4_69862; ({ const Value t155471[] = {listed({Value(92.0), Value(111.0), Value(67.0)})}; invoke(t155470, NM(240), SITE(104630), t155471, uint32_t(1)); }); }); set(c2_69864, NM(25), t155472, SITE(104631)); t155472; });
(void)({ const Value t155473 = c2_69864; ({ const Value t155474[] = {x02_69870, Value((num(y_69869) - (h4_69872 * 0.8))), Value((num(x12_69871) - num(x02_69870))), Value((h4_69872 * 0.9))}; invoke(t155473, NM(44), SITE(104632), t155474, uint32_t(4)); }); });
(void)({ const Value t155475 = c2_69864; invoke(t155475, NM(159), SITE(104633), nullptr, uint32_t(0)); });
{ double e_69874 = 0.0;
for (; (e_69874 < 46.0); (e_69874 = (e_69874 + 1.0))) {
{
Value x_69875 = ({ const Value t155477[] = {x02_69870, x12_69871, Value((({ double t155479 = e_69874; (t155479 + (0.3 * num(({ const Value t155478[] = {Value(j_69866), Value(e_69874)}; call(G.hash_226, undefined, t155478, uint32_t(2)); })))); }) / 46.0))}; call(G.mix3_223, undefined, t155477, uint32_t(3)); });
(void)({ const Value t155480 = c2_69864; ({ const Value t155481[] = {add(x_69875, Value((0.5 * m3_69868))), Value((num(y_69869) - (h4_69872 * 0.85)))}; invoke(t155480, NM(166), SITE(104634), t155481, uint32_t(2)); }); });
(void)({ const Value t155482 = c2_69864; ({ const Value t155483[] = {x_69875, Value((num(y_69869) - (h4_69872 * 0.85))), Value((0.5 * m3_69868)), Value((0.22 * m3_69868)), Value(0.0), Value(0.0), Value(G.TAU40_2307)}; invoke(t155482, NM(160), SITE(104635), t155483, uint32_t(7)); }); });
}
} }
(void)({ const Value t155490 = ({ const Value t155484 = K_69860; ({ const Value t155485[] = {({ const Value t155486 = K_69860; ({ const Value t155487[] = {({ const Value t155488 = L3_69865; ({ const Value t155489[] = {q2_69873}; invoke(t155488, NM(267), SITE(104636), t155489, uint32_t(1)); }); }), get(L3_69865, NM(78), SITE(104637)), Value((0.2 + (0.3 * (1.0 - num(get(L3_69865, NM(263), SITE(104638)))))))}; invoke(t155486, NM(234), SITE(104639), t155487, uint32_t(3)); }); })}; invoke(t155484, NM(233), SITE(104640), t155485, uint32_t(1)); }); }); set(c2_69864, NM(25), t155490, SITE(104641)); t155490; });
(void)({ const Value t155491 = c2_69864; invoke(t155491, NM(161), SITE(104642), nullptr, uint32_t(0)); });
}
} }
if (less(get(L3_69865, NM(203), SITE(104643)), Value(0.6), 0)) {
{ double e_69876 = 0.0;
for (; (e_69876 < 3.0); (e_69876 = (e_69876 + 1.0))) {
(void)({ const Value t155493[] = {K_69860, Value(({ double t155494 = (num(get(i_69861, NM(77), SITE(104644))) - 14.0); (t155494 + (e_69876 * 13.0)); })), Value((num(get(i_69861, NM(108), SITE(104645))) - 0.8)), ({ Value t155495 = get(i_69861, NM(106), SITE(104646)); add(t155495, Value(e_69876)); }), made(SHAPE(4), {((e_69876 == 1.0) ? TX(61) : TX(625)), Value((truthy(double(i32(e_69876) & i32(1.0))) ? (-1.0) : 1.0))})}; call(G.farmer_2285, undefined, t155493, uint32_t(5)); });
} }
}
return undefined;
}
// teakhall 76564
Value w11373(const Call& c) { Globals& G = *now_; (void)c;     Value K_69929 = c[0]; Value i_69930 = c[1]; Value T4_69931 = c[2]; 
Value P14_69932 = ({ const Value t155644[] = {K_69929, T4_69931}; call(G.P0_2312, undefined, t155644, uint32_t(2)); }); const Value t155645 = T4_69931; needObject(t155645); Value r_69933 = get(t155645, NM(126), SITE(104750)); Value wood4_69934 = ({ const Value t155646 = T4_69931; ({ const Value t155647[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; invoke(t155646, NM(240), SITE(104751), t155647, uint32_t(1)); }); }); Value dark5_69935 = ({ const Value t155648 = T4_69931; ({ const Value t155649[] = {listed({Value(78.0), Value(58.0), Value(48.0)})}; invoke(t155648, NM(240), SITE(104752), t155649, uint32_t(1)); }); }); Value roof4_69936 = ({ const Value t155650 = T4_69931; ({ const Value t155651[] = {({ Value t155653 = listed({listed({Value(118.0), Value(92.0), Value(76.0)}), listed({Value(146.0), Value(88.0), Value(66.0)})}); element(t155653, double(i32((num(({ const Value t155652[] = {Value(1.0)}; call(r_69933, undefined, t155652, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t155650, NM(240), SITE(104753), t155651, uint32_t(1)); }); }); Value gold_69937 = ({ const Value t155654 = T4_69931; ({ const Value t155655[] = {listed({Value(206.0), Value(162.0), Value(82.0)})}; invoke(t155654, NM(240), SITE(104754), t155655, uint32_t(1)); }); });
(void)({ const Value t155656 = P14_69932; ({ const Value t155657[] = {({ const Value t155658 = global(NM(154), SITE(104755)); ({ const Value t155659[] = {made(SHAPE(11), {Value(14.0)}), Value(function(w11374, "", 2, {}, 2))}; invoke(t155658, NM(100), SITE(104756), t155659, uint32_t(2)); }); }), dark5_69935, Value(Jmax(1.2, (0.4 * num(get(T4_69931, NM(235), SITE(104757))))))}; invoke(t155656, NM(246), SITE(104758), t155657, uint32_t(3)); }); });
(void)({ const Value t155660 = P14_69932; ({ const Value t155661[] = {Value((-20.4)), Value(2.5), Value(40.8), Value(0.5), wood4_69934}; invoke(t155660, NM(82), SITE(104759), t155661, uint32_t(5)); }); });
(void)({ const Value t155662 = P14_69932; ({ const Value t155663[] = {({ Arr* t155664 = array(2); t155664->push(listed({listed({Value((-20.0)), Value(4.0)}), listed({Value(20.0), Value(4.0)})})); spread(t155664, ({ const Value t155665 = global(NM(154), SITE(104760)); ({ const Value t155666[] = {made(SHAPE(11), {Value(27.0)}), Value(function(w11375, "", 2, {}, 2))}; invoke(t155665, NM(100), SITE(104761), t155666, uint32_t(2)); }); })); Value{t155664}; }), wood4_69934, Value(1.0)}; invoke(t155662, NM(246), SITE(104762), t155663, uint32_t(3)); }); });
(void)({ const Value t155667 = P14_69932; ({ const Value t155668[] = {Value((-16.0)), Value(3.0), Value(32.0), Value(4.0), wood4_69934}; invoke(t155667, NM(82), SITE(104763), t155668, uint32_t(5)); }); });
{ double e_69945 = 0.0;
for (; (e_69945 < 7.0); (e_69945 = (e_69945 + 1.0))) {
{
(void)({ const Value t155670 = P14_69932; ({ const Value t155671[] = {Value(((-14.4) + (e_69945 * 4.4))), Value(3.0), Value(1.7), Value(2.9), ((e_69945 == 3.0) ? ({ const Value t155672[] = {K_69929, Value(0.1), G.KEROSENE_2278}; call(G.pane3_2240, undefined, t155672, uint32_t(3)); }) : dark5_69935)}; invoke(t155670, NM(82), SITE(104764), t155671, uint32_t(5)); }); });
(void)({ const Value t155673 = P14_69932; ({ const Value t155674[] = {listed({listed({Value(((-14.8) + (e_69945 * 4.4))), Value(5.9)}), listed({Value(((-13.5) + (e_69945 * 4.4))), Value(7.4)}), listed({Value(((-12.3) + (e_69945 * 4.4))), Value(5.9)})}), gold_69937, Value(false)}; invoke(t155673, NM(245), SITE(104765), t155674, uint32_t(3)); }); });
}
} }

(void)f11376(0.0, 19.0, 6.8, 2.6, P14_69932, roof4_69936, gold_69937, T4_69931);
(void)({ const Value t155675 = P14_69932; ({ const Value t155676[] = {Value((-9.6)), Value(9.4), Value(19.2), Value(1.4), wood4_69934}; invoke(t155675, NM(82), SITE(104766), t155676, uint32_t(5)); }); });
(void)f11376(0.0, 12.0, 10.6, 2.2, P14_69932, roof4_69936, gold_69937, T4_69931);
double y_69939 = 12.8; double w_69940 = 5.0;
{ double e_69953 = 0.0;
for (; (e_69953 < 4.0); (e_69953 = (e_69953 + 1.0))) {
{
(void)({ const Value t155678 = P14_69932; ({ const Value t155679[] = {Value(((-w_69940) * 0.7)), Value(y_69939), Value((w_69940 * 1.4)), Value(1.0), wood4_69934}; invoke(t155678, NM(82), SITE(104767), t155679, uint32_t(5)); }); });
(void)({ double t155680 = w_69940; f11376(0.0, t155680, (y_69939 + 0.9), 1.6, P14_69932, roof4_69936, gold_69937, T4_69931); });
(void)(y_69939 = (y_69939 + 2.4));
(void)(w_69940 = (w_69940 * 0.74));
}
} }
(void)({ const Value t155681 = P14_69932; ({ const Value t155682[] = {listed({listed({listed({Value(0.0), Value(y_69939)}), listed({Value(0.0), Value((y_69939 + 3.0))})})}), gold_69937, Value(Jmax(1.2, (0.24 * num(get(T4_69931, NM(235), SITE(104768))))))}; invoke(t155681, NM(246), SITE(104769), t155682, uint32_t(3)); }); });
(void)({ const Value t155683 = P14_69932; ({ const Value t155684[] = {listed({listed({Value((-24.2)), Value(0.0)}), listed({Value((-20.4)), Value(2.9)}), listed({Value((-19.6)), Value(2.9)}), listed({Value((-19.6)), Value(0.0)})}), ({ const Value t155685 = T4_69931; ({ const Value t155686[] = {listed({Value(198.0), Value(188.0), Value(168.0)})}; invoke(t155685, NM(240), SITE(104770), t155686, uint32_t(1)); }); })}; invoke(t155683, NM(245), SITE(104771), t155684, uint32_t(2)); }); });
(void)({ const Value t155687 = P14_69932; ({ const Value t155688[] = {({ const Value t155689 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t155690[] = {Value(function(w11378, "", 1, {}, 2))}; invoke(t155689, NM(16), SITE(104772), t155690, uint32_t(1)); }); }), ({ const Value t155691[] = {K_69929, Value(0.2)}; call(G.shade5_2313, undefined, t155691, uint32_t(2)); }), Value(0.8)}; invoke(t155687, NM(246), SITE(104773), t155688, uint32_t(3)); }); });
(void)({ const Value t155692 = P14_69932; ({ const Value t155693[] = {listed({listed({listed({Value((-24.4)), Value(0.0)}), listed({Value((-24.4)), Value(0.9)}), listed({Value((-20.4)), Value(3.9)})})}), wood4_69934, Value(1.2)}; invoke(t155692, NM(246), SITE(104774), t155693, uint32_t(3)); }); });
if (less(get(T4_69931, NM(235), SITE(104775)), Value(3.0), 1)) {
{ double e_69955 = 0.0;
for (; (e_69955 < 2.0); (e_69955 = (e_69955 + 1.0))) {
(void)({ const Value t155695 = K_69929; ({ const Value t155696[] = {Value(({ double t155697 = (num(get(i_69930, NM(77), SITE(104776))) - 24.0); (t155697 - (e_69955 * 1.4)); })), Value((num(get(i_69930, NM(108), SITE(104777))) - 1.0)), made(SHAPE(1787), {TX(8094), TX(8094), TX(8059), Value((truthy(e_69955) ? 1.0 : (-1.0))), Value((truthy(e_69955) ? 0.7 : 1.0))})}; invoke(t155695, NM(125), SITE(104778), t155696, uint32_t(3)); }); });
} }
}
if (less(get(get(K_69929, NM(171), SITE(104779)), NM(203), SITE(104780)), Value(0.01), 1)) {
(void)({ const Value t155698[] = {K_69929, P14_69932, listed({listed({Value((-8.0)), Value(6.0)}), listed({Value(8.0), Value(6.0)})}), G.KEROSENE_2278, Value(1.0), Value(3.0)}; call(G.lampRow_2292, undefined, t155698, uint32_t(6)); });
}
return undefined;
}
// flats 77247
Value w11441(const Call& c) { Globals& G = *now_; (void)c;     Value X_70446 = c[0]; Value z_70447 = c[1]; Value base10_70448 = c[2]; Value k_70449 = c[3]; Value sd_70450 = c[4]; 
Value n3_70451 = ({ const Value t157006[] = {sd_70450, k_70449, X_70446, z_70447}; call(G.roll_2357, undefined, t157006, uint32_t(4)); }); double off3_70452 = Jmax(0.0, (num(z_70447) - 45.0));
return ({ Value t157011 = add(base10_70448, Value(((num(({ const Value t157007[] = {Value(off3_70452), Value(10.0), Value(200.0)}; call(G.ease_225, undefined, t157007, uint32_t(3)); })) * 1.1) * num(n3_70451)))); add(t157011, Value((less(z_70447, Value(5000.0), 1) ? ({ double t157010 = (less(z_70447, Value(20000.0), 1) ? 190.0 : 80.0); (t157010 * num(({ const Value t157008[] = {({ const Value t157009[] = {sd_70450, add(k_70449, Value(160.0)), Value((num(X_70446) / 16000.0))}; call(G.noise_227, undefined, t157009, uint32_t(3)); }), Value((-0.1)), Value(0.1)}; call(G.ease_225, undefined, t157008, uint32_t(3)); }))); }) : 0.0))); });
}
// capefarm 77685
Value w11447(const Call& c) { Globals& G = *now_; (void)c;     Value K_70486 = c[0]; Value i_70487 = c[1]; Value T4_70488 = c[2]; 
const Value t157046 = T4_70488; needObject(t157046); Value r_70489 = get(t157046, NM(126), SITE(105583)); Value d_70490 = ({ const Value t157047[] = {T4_70488}; call(G.flip_2353, undefined, t157047, uint32_t(1)); }); double k_70491 = double(i32((num(({ const Value t157048[] = {Value(2.0)}; call(r_70489, undefined, t157048, uint32_t(1)); })) * 3.0)) | i32(0.0)); Value P14_70493 = ({ const Value t157049[] = {K_70486, T4_70488, d_70490}; call(G.P02_2350, undefined, t157049, uint32_t(3)); });
for (Walk t157050(listed({Value((-20.0)), Value(19.0), Value(24.0)})); t157050.next();) { Value a2_70497 = t157050.now();
(void)({ Value t157053 = ({ Value t157051 = get(i_70487, NM(77), SITE(105584)); add(t157051, Value((num(d_70490) * num(a2_70497)))); }); Value t157054 = add(get(i_70487, NM(108), SITE(105585)), Value(2.0)); double t157055 = (11.0 + (3.0 * num(({ const Value t157052[] = {add(a2_70497, Value(60.0))}; call(r_70489, undefined, t157052, uint32_t(1)); })))); double t157056 = double(i32(num(add(get(i_70487, NM(106), SITE(105586)), a2_70497))) & i32(63.0)); f2608(K_70486, TX(7989), t157053, t157054, Value(t157055), Value(t157056), get(T4_70488, NM(240), SITE(105587)), undefined, undefined); });
}
(void)({ Value t157058 = get(T4_70488, NM(240), SITE(105588)); f2854(K_70486, P14_70493, t157058, r_70489, (19.0 + (4.0 * num(({ const Value t157057[] = {Value(3.0)}; call(r_70489, undefined, t157057, uint32_t(1)); })))), k_70491); });
Value Q2_70494 = ({ const Value t157059[] = {K_70486, f11448(24.0, K_70486, i_70487, d_70490), add(get(T4_70488, NM(8), SITE(105589)), Value(1.0)), get(T4_70488, NM(235), SITE(105590)), get(T4_70488, NM(48), SITE(105591)), d_70490}; call(G.pen5_2241, undefined, t157059, uint32_t(6)); });
(void)({ Value t157060 = get(T4_70488, NM(240), SITE(105592)); f2854(K_70486, Q2_70494, t157060, Value(function(w11449, "", 1, {r_70489}, 2)), 11.0, Jmod((k_70491 + 1.0), 3.0)); });
Value w_70495 = ({ const Value t157061 = T4_70488; ({ const Value t157062[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t157061, NM(240), SITE(105593), t157062, uint32_t(1)); }); });
(void)({ const Value t157063 = P14_70493; ({ const Value t157064[] = {Value((-15.8)), Value(0.0), Value(0.7), Value(3.4), w_70495}; invoke(t157063, NM(82), SITE(105594), t157064, uint32_t(5)); }); });
(void)({ const Value t157065 = P14_70493; ({ const Value t157066[] = {Value((-13.8)), Value(0.0), Value(0.7), Value(3.4), w_70495}; invoke(t157065, NM(82), SITE(105595), t157066, uint32_t(5)); }); });
(void)({ const Value t157067 = P14_70493; ({ const Value t157068[] = {listed({listed({Value((-16.0)), Value(3.4)}), listed({Value((-15.4)), Value(4.6), Value((-14.4)), Value(4.6)}), listed({Value((-13.4)), Value(4.6), Value((-12.9)), Value(3.4)})}), w_70495}; invoke(t157067, NM(481), SITE(105596), t157068, uint32_t(2)); }); });
(void)({ const Value t157069 = P14_70493; ({ const Value t157070[] = {listed({listed({Value((-14.8)), Value(3.2)}), listed({Value((-14.6)), Value(2.5)}), listed({Value((-14.0)), Value(2.5)}), listed({Value((-13.95)), Value(3.2)})}), ({ const Value t157071 = T4_70488; ({ const Value t157072[] = {listed({Value(112.0), Value(92.0), Value(62.0)})}; invoke(t157071, NM(240), SITE(105597), t157072, uint32_t(1)); }); })}; invoke(t157069, NM(245), SITE(105598), t157070, uint32_t(2)); }); });
(void)({ const Value t157073 = P14_70493; ({ const Value t157074[] = {listed({listed({listed({Value((-34.0)), Value(0.8)}), listed({Value((-17.0)), Value(0.8)})}), listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-34.0)), Value(0.9)})})}), w_70495, Value(Jmax(1.0, (0.3 * num(get(T4_70488, NM(235), SITE(105599))))))}; invoke(t157073, NM(246), SITE(105600), t157074, uint32_t(3)); }); });
if (less(get(get(K_70486, NM(171), SITE(105601)), NM(203), SITE(105602)), Value(0.01), 1)) {
(void)({ const Value t157075[] = {K_70486, P14_70493, listed({listed({Value((-1.6)), Value(2.6)}), listed({Value(1.6), Value(2.6)})}), G.WARM14_2346, Value(1.0), Value(2.6)}; call(G.lampRow_2292, undefined, t157075, uint32_t(6)); });
}
return undefined;
}
// steamworks 77887
Value w11467(const Call& c) { Globals& G = *now_; (void)c;     Value K_70632 = c[0]; Value i_70633 = c[1]; Value T4_70634 = c[2]; 
Value P14_70635 = ({ const Value t157510[] = {K_70632, T4_70634, ({ const Value t157511[] = {T4_70634}; call(G.flip_2353, undefined, t157511, uint32_t(1)); })}; call(G.P02_2350, undefined, t157510, uint32_t(3)); }); const Value t157512 = K_70632; needObject(t157512); Value c2_70636 = get(t157512, NM(128), SITE(105859)); Value L3_70637 = get(t157512, NM(171), SITE(105860)); Value time_70638 = get(t157512, NM(123), SITE(105861)); Value tin_70639 = ({ const Value t157513 = T4_70634; ({ const Value t157514[] = {listed({Value(206.0), Value(208.0), Value(202.0)})}; invoke(t157513, NM(240), SITE(105862), t157514, uint32_t(1)); }); }); Value pipe6_70640 = ({ const Value t157515 = T4_70634; ({ const Value t157516[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t157515, NM(240), SITE(105863), t157516, uint32_t(1)); }); });
(void)({ const Value t157517 = P14_70635; ({ const Value t157518[] = {Value((-24.0)), Value(0.0), Value(26.0), Value(9.0), tin_70639}; invoke(t157517, NM(82), SITE(105864), t157518, uint32_t(5)); }); });
(void)({ const Value t157519 = P14_70635; ({ const Value t157520[] = {Value((-24.0)), Value(8.0), Value(26.0), Value(1.4), ({ const Value t157521 = T4_70634; ({ const Value t157522[] = {listed({Value(74.0), Value(122.0), Value(110.0)})}; invoke(t157521, NM(240), SITE(105865), t157522, uint32_t(1)); }); })}; invoke(t157519, NM(82), SITE(105866), t157520, uint32_t(5)); }); });
{ double e_70641 = 0.0;
for (; (e_70641 < 5.0); (e_70641 = (e_70641 + 1.0))) {
(void)({ const Value t157524 = P14_70635; ({ const Value t157525[] = {Value(((-22.0) + (e_70641 * 5.0))), Value(3.0), Value(3.4), Value(1.6), ({ const Value t157526[] = {K_70632, Value((0.1 + (e_70641 * 0.17)))}; call(G.pane3_2240, undefined, t157526, uint32_t(2)); })}; invoke(t157524, NM(82), SITE(105867), t157525, uint32_t(5)); }); });
} }
{ double e_70642 = 0.0;
for (; (e_70642 < 5.0); (e_70642 = (e_70642 + 1.0))) {
{
double a2_70643 = (7.0 + (e_70642 * 6.4));
(void)({ const Value t157528 = P14_70635; ({ const Value t157529[] = {listed({listed({Value(a2_70643), Value(0.0)}), listed({Value((a2_70643 + 0.7)), Value(9.0)}), listed({Value((a2_70643 + 5.0)), Value(9.0)}), listed({Value((a2_70643 + 5.7)), Value(0.0)})}), ({ const Value t157530 = T4_70634; ({ const Value t157531[] = {listed({Value(176.0), Value(180.0), Value(176.0)})}; invoke(t157530, NM(240), SITE(105868), t157531, uint32_t(1)); }); })}; invoke(t157528, NM(245), SITE(105869), t157529, uint32_t(2)); }); });
{ double q2_70644 = 0.0;
for (; (q2_70644 < 6.0); (q2_70644 = (q2_70644 + 1.0))) {
{
Value u_70645 = ({ double t157533 = q2_70644; f58(time_70638, 0.1, t157533, Value(6.0), Value((e_70642 * 0.17))); });
(void)({ Value t157543 = ({ const Value t157534 = P14_70635; ({ const Value t157535[] = {Value(((a2_70643 + 2.8) + ((12.0 * num(u_70645)) * num(u_70645))))}; invoke(t157534, NM(83), SITE(105870), t157535, uint32_t(1)); }); }); Value t157544 = ({ const Value t157536 = P14_70635; ({ const Value t157537[] = {Value((9.6 + (18.0 * num(u_70645))))}; invoke(t157536, NM(241), SITE(105871), t157537, uint32_t(1)); }); }); double t157545 = ({ double t157538 = (1.6 + (6.0 * num(u_70645))); (t157538 * num(get(T4_70634, NM(235), SITE(105872)))); }); Value t157546 = ({ const Value t157539 = K_70632; ({ const Value t157540[] = {get(L3_70637, NM(274), SITE(105873)), G.WHITE14_2345, Value((0.3 + (0.4 * num(get(L3_70637, NM(263), SITE(105874))))))}; invoke(t157539, NM(234), SITE(105875), t157540, uint32_t(3)); }); }); double t157547 = ({ double t157542 = (0.5 * (1.0 - num(u_70645))); (t157542 * num(({ const Value t157541[] = {u_70645, Value(0.0), Value(0.08)}; call(G.ease_225, undefined, t157541, uint32_t(3)); }))); }); f66(c2_70636, t157543, t157544, t157545, t157546, Value(t157547), Value(q2_70644)); });
}
} }
}
} }
(void)({ const Value t157548 = P14_70635; ({ const Value t157549[] = {listed({listed({listed({Value((-24.0)), Value(2.0)}), listed({Value((-34.0)), Value(2.0)}), listed({Value((-34.0)), Value(5.0)}), listed({Value((-42.0)), Value(5.0)}), listed({Value((-42.0)), Value(2.0)}), listed({Value((-70.0)), Value(2.0)})}), listed({listed({Value((-24.0)), Value(3.2)}), listed({Value((-33.0)), Value(3.2)}), listed({Value((-33.0)), Value(6.2)}), listed({Value((-43.4)), Value(6.2)}), listed({Value((-43.4)), Value(3.2)}), listed({Value((-70.0)), Value(3.2)})})}), pipe6_70640, Value(Jmax(1.4, (0.8 * num(get(T4_70634, NM(235), SITE(105876))))))}; invoke(t157548, NM(246), SITE(105877), t157549, uint32_t(3)); }); });
(void)({ const Value t157550 = P14_70635; ({ const Value t157551[] = {({ const Value t157552 = global(NM(154), SITE(105878)); ({ const Value t157553[] = {made(SHAPE(11), {Value(6.0)}), Value(function(w11468, "", 2, {}, 2))}; invoke(t157552, NM(100), SITE(105879), t157553, uint32_t(2)); }); }), ({ const Value t157554 = T4_70634; ({ const Value t157555[] = {listed({Value(140.0), Value(140.0), Value(136.0)})}; invoke(t157554, NM(240), SITE(105880), t157555, uint32_t(1)); }); }), Value(1.0)}; invoke(t157550, NM(246), SITE(105881), t157551, uint32_t(3)); }); });
if (less(get(L3_70637, NM(203), SITE(105882)), Value(0.01), 1)) {
(void)({ const Value t157556[] = {K_70632, P14_70635, listed({listed({Value((-22.0)), Value(9.6)}), listed({Value(2.0), Value(9.6)}), listed({Value(38.0), Value(9.4)})}), listed({Value(236.0), Value(238.0), Value(224.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2292, undefined, t157556, uint32_t(6)); });
}
return undefined;
}
// carpets 78495
Value w11532(const Call& c) { Globals& G = *now_; (void)c;     Value K_71081 = c[0]; Value q2_71082 = c[1]; Value T4_71083 = c[2]; 
Value P14_71084 = ({ const Value t158935[] = {K_71081, get(T4_71083, NM(7), SITE(106709)), get(T4_71083, NM(8), SITE(106710)), get(T4_71083, NM(235), SITE(106711)), get(T4_71083, NM(239), SITE(106712))}; call(G.pen5_2241, undefined, t158935, uint32_t(5)); }); Value f3_71085 = get(T4_71083, NM(161), SITE(106713));
(void)({ const Value t158936 = P14_71084; ({ const Value t158937[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-4.2)), Value(2.3)})}), listed({listed({Value(4.2), Value(0.0)}), listed({Value(4.2), Value(2.3)})}), listed({listed({Value((-4.2)), Value(2.2)}), listed({Value(4.2), Value(2.2)})})}), ({ const Value t158938[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; call(f3_71085, undefined, t158938, uint32_t(1)); }), Value(Jmax(1.1, (0.1 * num(get(T4_71083, NM(235), SITE(106714))))))}; invoke(t158936, NM(246), SITE(106715), t158937, uint32_t(3)); }); });
{ double e_71086 = 0.0;
for (; (e_71086 < 6.0); (e_71086 = (e_71086 + 1.0))) {
{
double a2_71087 = ((-4.0) + (e_71086 * 1.36)); Value q0_71088 = ({ Value t158941 = listed({listed({Value(176.0), Value(54.0), Value(48.0)}), listed({Value(206.0), Value(142.0), Value(66.0)}), listed({Value(62.0), Value(84.0), Value(124.0)}), listed({Value(150.0), Value(70.0), Value(62.0)}), listed({Value(110.0), Value(120.0), Value(82.0)}), listed({Value(222.0), Value(206.0), Value(172.0)})}); element(t158941, Jmod(double(i32(num(({ double t158940 = e_71086; add(Value(t158940), get(q2_71082, NM(110), SITE(106716))); }))) & i32(255.0)), 6.0)); });
(void)({ const Value t158942 = P14_71084; ({ const Value t158943[] = {Value(a2_71087), Value(0.34), Value(1.24), Value(1.86), ({ const Value t158944[] = {q0_71088}; call(f3_71085, undefined, t158944, uint32_t(1)); })}; invoke(t158942, NM(82), SITE(106717), t158943, uint32_t(5)); }); });
if (less(get(T4_71083, NM(235), SITE(106718)), Value(5.0), 1)) {
{
(void)({ const Value t158945 = P14_71084; ({ const Value t158946[] = {Value((a2_71087 + 0.16)), Value(0.54), Value(0.92), Value(1.46), ({ const Value t158947[] = {({ const Value t158948 = K_71081; ({ const Value t158949[] = {q0_71088, listed({Value(232.0), Value(214.0), Value(176.0)}), Value(0.3)}; invoke(t158948, NM(234), SITE(106719), t158949, uint32_t(3)); }); })}; call(f3_71085, undefined, t158947, uint32_t(1)); }), Value(false)}; invoke(t158945, NM(82), SITE(106720), t158946, uint32_t(6)); }); });
(void)({ const Value t158950 = P14_71084; ({ const Value t158951[] = {listed({listed({Value((a2_71087 + 0.62)), Value(0.74)}), listed({Value((a2_71087 + 0.3)), Value(1.26)}), listed({Value((a2_71087 + 0.62)), Value(1.8)}), listed({Value((a2_71087 + 0.94)), Value(1.26)})}), ({ const Value t158952[] = {q0_71088}; call(f3_71085, undefined, t158952, uint32_t(1)); }), Value(false)}; invoke(t158950, NM(245), SITE(106721), t158951, uint32_t(3)); }); });
(void)({ const Value t158953 = P14_71084; ({ const Value t158954[] = {listed({listed({listed({Value((a2_71087 + 0.08)), Value(0.34)}), listed({Value((a2_71087 + 0.08)), Value(0.22)})}), listed({listed({Value((a2_71087 + 0.6)), Value(0.34)}), listed({Value((a2_71087 + 0.6)), Value(0.22)})}), listed({listed({Value((a2_71087 + 1.14)), Value(0.34)}), listed({Value((a2_71087 + 1.14)), Value(0.22)})})}), get(T4_71083, NM(239), SITE(106722)), Value(0.7)}; invoke(t158953, NM(246), SITE(106723), t158954, uint32_t(3)); }); });
}
}
}
} }
(void)({ Value t158955 = add(get(q2_71082, NM(77), SITE(106724)), Value(5.2)); Value t158956 = get(q2_71082, NM(108), SITE(106725)); f2883(K_71081, t158955, t158956, get(q2_71082, NM(110), SITE(106726)), Value((-1.0)), undefined); });
return undefined;
}
// dry 79677
Value w11605(const Call& c) { Globals& G = *now_; (void)c;     Value d_71349 = c[0]; 
return Value(((0.2 * num(({ const Value t159392[] = {d_71349}; call(G.rainNorth_2405, undefined, t159392, uint32_t(1)); }))) - 0.4));
}
// fair 80450
Value w11689(const Call& c) { Globals& G = *now_; (void)c;     Value e_71626 = c[0]; 
return ({ const Value t160201 = ({ const Value t160200[] = {e_71626}; call(G.day12_2443, undefined, t160200, uint32_t(1)); }); !truthy(t160201) ? t160201 : Value(less(get(get(e_71626, NM(120), SITE(107418)), NM(103), SITE(107419)), Value(0.15), 0)); });
}
// function 80813
Value w11715(const Call& c) { (void)c;     Value q2_71713 = c[0]; 
return Value(!equal(element(q2_71713, 0.0), TX(846)));
}
// function 81284
Value w11729(const Call& c) { (void)c;   const Value K_71730 = c.fn->held_()[0];  Value q2_71733 = c[0]; 
return Value(((equal(get(q2_71733, NM(56), SITE(107444)), TX(52)) && ({ double t160296 = (num(get(q2_71733, NM(77), SITE(107445))) - 700.0); less(Value(t160296), get(K_71730, NM(77), SITE(107446)), 0); })) && ({ Value t160297 = add(get(q2_71733, NM(75), SITE(107447)), Value(700.0)); less(t160297, get(K_71730, NM(77), SITE(107448)), 1); })));
}
// function 81289
Value w11731(const Call& c) { (void)c;   const Value K_71734 = c.fn->held_()[0];  Value q2_71737 = c[0]; 
return Value(((equal(get(q2_71737, NM(56), SITE(107458)), TX(52)) && ({ double t160307 = (num(get(q2_71737, NM(77), SITE(107459))) - 60.0); less(Value(t160307), add(get(K_71734, NM(77), SITE(107460)), Value(400.0)), 0); })) && ({ Value t160308 = add(get(q2_71737, NM(75), SITE(107461)), Value(400.0)); less(t160308, get(K_71734, NM(77), SITE(107462)), 1); })));
}
// function 81296
Value w11732(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_71739 = c.fn->held_()[0];  Value K_71740 = c[0]; Value i_71741 = c[1]; Value T4_71742 = c[2]; 
if ((({ Value t160315 = ({ const Value t160309 = get(K_71740, NM(78), SITE(107463)); ({ const Value t160310[] = {Value((num(get(i_71741, NM(77), SITE(107464))) - 14.0)), get(i_71741, NM(108), SITE(107465))}; invoke(t160309, NM(53), SITE(107466), t160310, uint32_t(2)); }); }); Value t160316 = ({ const Value t160311 = get(K_71740, NM(78), SITE(107467)); ({ const Value t160312[] = {get(i_71741, NM(77), SITE(107468)), get(i_71741, NM(108), SITE(107469))}; invoke(t160311, NM(53), SITE(107470), t160312, uint32_t(2)); }); }); Jmin(Jmin(num(t160315), num(t160316)), num(({ const Value t160313 = get(K_71740, NM(78), SITE(107471)); ({ const Value t160314[] = {add(get(i_71741, NM(77), SITE(107472)), Value(14.0)), get(i_71741, NM(108), SITE(107473))}; invoke(t160313, NM(53), SITE(107474), t160314, uint32_t(2)); }); }))); }) > 0.5)) {
(void)({ const Value t160317 = f3_71739; ({ const Value t160318[] = {get(G.asia_2465, NM(1361), SITE(107475)), K_71740, i_71741, T4_71742}; invoke(t160317, NM(226), SITE(107476), t160318, uint32_t(4)); }); });
}
return undefined;
}
// capelight 81985
Value w11785(const Call& c) { Globals& G = *now_; (void)c;     Value K_71992 = c[0]; Value i_71993 = c[1]; Value T4_71994 = c[2]; 
const Value t160836 = T4_71994; needObject(t160836); Value r_71995 = get(t160836, NM(126), SITE(107757)); Value P14_71996 = ({ const Value t160837[] = {K_71992, i_71993, T4_71994}; call(G.begin_2479, undefined, t160837, uint32_t(3)); }); const Value t160838 = K_71992; needObject(t160838); Value c2_71997 = get(t160838, NM(128), SITE(107758)); Value L3_71998 = get(t160838, NM(171), SITE(107759)); Value time_71999 = get(t160838, NM(123), SITE(107760)); Value mat5_72000 = ({ const Value t160839[] = {K_71992}; call(G.near6_2238, undefined, t160839, uint32_t(1)); }); double H6_72001 = 34.0; double red_72003 = double(i32(num(get(i_71993, NM(106), SITE(107761)))) & i32(1.0)); Value dark5_72004 = ({ const Value t160840[] = {(truthy(red_72003) ? listed({Value(178.0), Value(66.0), Value(58.0)}) : listed({Value(44.0), Value(48.0), Value(54.0)}))}; call(mat5_72000, undefined, t160840, uint32_t(1)); }); Value l_72005 = Value(array());
(void)({ const Value t160841 = P14_71996; ({ const Value t160842[] = {listed({listed({Value((-num(f11786(0.0, H6_72001)))), Value(0.0)}), listed({Value((-num(f11786(H6_72001, H6_72001)))), Value(H6_72001)}), listed({f11786(H6_72001, H6_72001), Value(H6_72001)}), listed({f11786(0.0, H6_72001), Value(0.0)})}), ({ const Value t160843[] = {listed({Value(234.0), Value(232.0), Value(224.0)})}; call(mat5_72000, undefined, t160843, uint32_t(1)); })}; invoke(t160841, NM(245), SITE(107762), t160842, uint32_t(2)); }); });
{ double e_72007 = 0.0;
for (; (e_72007 < 5.0); (e_72007 = (e_72007 + 1.0))) {
{
double y_72008 = ((e_72007 * H6_72001) / 5.0); Value q2_72009 = Value(array());
{ double v_72010 = 0.0;
for (; (v_72010 <= 8.0); (v_72010 = (v_72010 + 1.0))) {
{
double u_72011 = (((v_72010 / 8.0) * 2.0) - 1.0); double y12_72012 = (y_72008 + ((((std::asin(u_72011) / M_PI) + 0.5) * H6_72001) / 5.0));
(void)({ const Value t160846 = q2_72009; ({ const Value t160847[] = {listed({Value((num(f11786(y12_72012, H6_72001)) * u_72011)), Value(y12_72012)})}; invoke(t160846, NM(2), SITE(107763), t160847, uint32_t(1)); }); });
}
} }
{ double v_72013 = 8.0;
for (; (v_72013 >= 0.0); (v_72013 = (v_72013 - 1.0))) {
{
double u_72014 = (((v_72013 / 8.0) * 2.0) - 1.0); double y12_72015 = Jmin(H6_72001, ((y_72008 + ((((std::asin(u_72014) / M_PI) + 0.5) * H6_72001) / 5.0)) + (H6_72001 / 10.0)));
(void)({ const Value t160849 = q2_72009; ({ const Value t160850[] = {listed({Value((num(f11786(y12_72015, H6_72001)) * u_72014)), Value(y12_72015)})}; invoke(t160849, NM(2), SITE(107764), t160850, uint32_t(1)); }); });
}
} }
(void)({ const Value t160851 = l_72005; ({ const Value t160852[] = {q2_72009}; invoke(t160851, NM(2), SITE(107765), t160852, uint32_t(1)); }); });
}
} }
for (Walk t160853(l_72005); t160853.next();) { Value q2_72016 = t160853.now();
(void)({ const Value t160854 = P14_71996; ({ const Value t160855[] = {q2_72016, dark5_72004, Value(false)}; invoke(t160854, NM(245), SITE(107766), t160855, uint32_t(3)); }); });
}
(void)({ const Value t160856 = P14_71996; ({ const Value t160857[] = {listed({listed({listed({Value((-num(f11786(0.0, H6_72001)))), Value(0.0)}), listed({Value((-num(f11786(H6_72001, H6_72001)))), Value(H6_72001)})}), listed({listed({f11786(0.0, H6_72001), Value(0.0)}), listed({f11786(H6_72001, H6_72001), Value(H6_72001)})})})}; invoke(t160856, NM(246), SITE(107767), t160857, uint32_t(1)); }); });
(void)({ const Value t160858 = P14_71996; ({ const Value t160859[] = {Value((-3.0)), Value(H6_72001), Value(6.0), Value(0.5), dark5_72004}; invoke(t160858, NM(82), SITE(107768), t160859, uint32_t(5)); }); });
(void)({ const Value t160860 = P14_71996; ({ const Value t160861[] = {({ Arr* t160862 = array(2); t160862->push(listed({listed({Value((-3.0)), Value((H6_72001 + 1.4))}), listed({Value(3.0), Value((H6_72001 + 1.4))})})); spread(t160862, ({ const Value t160863 = listed({Value((-3.0)), Value((-1.5)), Value(0.0), Value(1.5), Value(3.0)}); ({ const Value t160864[] = {Value(function(w11787, "", 1, {Value(H6_72001)}, 2))}; invoke(t160863, NM(16), SITE(107769), t160864, uint32_t(1)); }); })); Value{t160862}; })}; invoke(t160860, NM(246), SITE(107770), t160861, uint32_t(1)); }); });
(void)({ const Value t160865 = P14_71996; ({ const Value t160866[] = {Value((-1.5)), Value((H6_72001 + 0.5)), Value(3.0), Value(2.8), ({ const Value t160867 = K_71992; ({ const Value t160868[] = {({ const Value t160869 = K_71992; ({ const Value t160870[] = {({ const Value t160871 = L3_71998; ({ const Value t160872[] = {listed({Value(150.0), Value(176.0), Value(180.0)})}; invoke(t160871, NM(267), SITE(107771), t160872, uint32_t(1)); }); }), listed({Value(255.0), Value(238.0), Value(190.0)}), Value((0.95 * num(get(L3_71998, NM(203), SITE(107772)))))}; invoke(t160869, NM(234), SITE(107773), t160870, uint32_t(3)); }); })}; invoke(t160867, NM(233), SITE(107774), t160868, uint32_t(1)); }); })}; invoke(t160865, NM(82), SITE(107775), t160866, uint32_t(5)); }); });
(void)({ const Value t160873 = P14_71996; ({ const Value t160874[] = {listed({listed({Value((-2.0)), Value((H6_72001 + 3.2))}), listed({Value(0.0), Value((H6_72001 + 5.2))}), listed({Value(2.0), Value((H6_72001 + 3.2))})}), dark5_72004}; invoke(t160873, NM(245), SITE(107776), t160874, uint32_t(2)); }); });
(void)({ const Value t160875 = P14_71996; ({ const Value t160876[] = {Value(5.0), Value(0.0), Value(11.0), Value(3.2), ({ const Value t160877[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; call(mat5_72000, undefined, t160877, uint32_t(1)); })}; invoke(t160875, NM(82), SITE(107777), t160876, uint32_t(5)); }); });
(void)({ const Value t160878 = P14_71996; ({ const Value t160879[] = {listed({listed({Value(4.0), Value(3.1)}), listed({Value(6.6), Value(6.0)}), listed({Value(14.4), Value(6.0)}), listed({Value(17.0), Value(3.1)})}), ({ const Value t160880[] = {listed({Value(164.0), Value(80.0), Value(66.0)})}; call(mat5_72000, undefined, t160880, uint32_t(1)); })}; invoke(t160878, NM(245), SITE(107778), t160879, uint32_t(2)); }); });
(void)({ const Value t160881 = P14_71996; ({ const Value t160882[] = {Value(6.4), Value(1.0), Value(1.3), Value(1.4), ({ const Value t160883[] = {K_71992, ({ const Value t160884[] = {Value(1.0)}; call(r_71995, undefined, t160884, uint32_t(1)); })}; call(G.pane3_2240, undefined, t160883, uint32_t(2)); })}; invoke(t160881, NM(82), SITE(107779), t160882, uint32_t(5)); }); });
(void)({ const Value t160885 = P14_71996; ({ const Value t160886[] = {Value(12.0), Value(1.0), Value(1.3), Value(1.4), ({ const Value t160887[] = {K_71992, ({ const Value t160888[] = {Value(2.0)}; call(r_71995, undefined, t160888, uint32_t(1)); })}; call(G.pane3_2240, undefined, t160887, uint32_t(2)); })}; invoke(t160885, NM(82), SITE(107780), t160886, uint32_t(5)); }); });
(void)({ const Value t160889 = P14_71996; ({ const Value t160890[] = {Value(9.2), Value(0.0), Value(1.3), Value(2.2), ({ const Value t160891[] = {listed({Value(72.0), Value(116.0), Value(126.0)})}; call(mat5_72000, undefined, t160891, uint32_t(1)); })}; invoke(t160889, NM(82), SITE(107781), t160890, uint32_t(5)); }); });
for (Walk t160892(listed({listed({Value((-7.0)), Value(9.0)}), listed({Value(19.0), Value(7.5)}), listed({Value((-9.6)), Value(7.0)})})); t160892.next();) { const Value t160893 = listOf(t160892.now()); Value x_72018 = element(t160893, 0.0); Value h4_72019 = element(t160893, 1.0);
(void)({ double t160895 = double(i32(num(add(get(i_71993, NM(106), SITE(107782)), x_72018))) | i32(0.0)); f2912(K_71992, P14_71996, x_72018, h4_72019, Value(t160895), ({ const Value t160894[] = {listed({Value(102.0), Value(120.0), Value(75.0)})}; call(mat5_72000, undefined, t160894, uint32_t(1)); }), undefined); });
}
if (less(get(L3_71998, NM(203), SITE(107783)), Value(0.05), 1)) {
{
Value t_72020 = ({ double t160896 = (num(time_71999) * 0.52); add(Value(t160896), get(i_71993, NM(106), SITE(107784))); }); Value a2_72021 = get(L3_71998, NM(203), SITE(107785));
for (Walk t160897(listed({Value(0.0), Value(M_PI)})); t160897.next();) { Value d_72022 = t160897.now();
{
double u_72023 = std::cos(num(add(t_72020, d_72022))); double v_72024 = std::sin(num(add(t_72020, d_72022))); Value x_72025 = ({ const Value t160898 = P14_71996; ({ const Value t160899[] = {Value(0.0)}; invoke(t160898, NM(83), SITE(107786), t160899, uint32_t(1)); }); }); Value y_72026 = ({ const Value t160900 = P14_71996; ({ const Value t160901[] = {Value((H6_72001 + 1.9))}; invoke(t160900, NM(241), SITE(107787), t160901, uint32_t(1)); }); }); double L22_72027 = (260.0 * std::fabs(u_72023));
if (((v_72024 < (-0.05)) && (std::fabs(u_72023) < 0.4))) {
continue;
}
Value g_72028 = ({ const Value t160902 = c2_71997; ({ const Value t160903[] = {x_72025, y_72026, add(x_72025, Value((Jsign(u_72023) * L22_72027))), y_72026}; invoke(t160902, NM(265), SITE(107788), t160903, uint32_t(4)); }); });
(void)({ const Value t160904 = g_72028; ({ const Value t160905[] = {Value(0.0), ({ const Value t160906 = K_71992; ({ const Value t160907[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.34 * num(a2_72021)))}; invoke(t160906, NM(233), SITE(107789), t160907, uint32_t(2)); }); })}; invoke(t160904, NM(43), SITE(107790), t160905, uint32_t(2)); }); });
(void)({ const Value t160908 = g_72028; ({ const Value t160909[] = {Value(1.0), ({ const Value t160910 = K_71992; ({ const Value t160911[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.0)}; invoke(t160910, NM(233), SITE(107791), t160911, uint32_t(2)); }); })}; invoke(t160908, NM(43), SITE(107792), t160909, uint32_t(2)); }); });
(void)({ const Value t160912 = g_72028; set(c2_71997, NM(25), t160912, SITE(107793)); t160912; });
(void)({ const Value t160913 = c2_71997; invoke(t160913, NM(159), SITE(107794), nullptr, uint32_t(0)); });
(void)({ const Value t160914 = c2_71997; ({ const Value t160915[] = {x_72025, y_72026}; invoke(t160914, NM(166), SITE(107795), t160915, uint32_t(2)); }); });
(void)({ const Value t160916 = c2_71997; ({ const Value t160917[] = {add(x_72025, Value((Jsign(u_72023) * L22_72027))), Value(((num(y_72026) - 5.0) - (12.0 * std::fabs(u_72023))))}; invoke(t160916, NM(165), SITE(107796), t160917, uint32_t(2)); }); });
(void)({ const Value t160918 = c2_71997; ({ const Value t160919[] = {add(x_72025, Value((Jsign(u_72023) * L22_72027))), add(add(y_72026, Value(5.0)), Value((12.0 * std::fabs(u_72023))))}; invoke(t160918, NM(165), SITE(107797), t160919, uint32_t(2)); }); });
(void)({ const Value t160920 = c2_71997; invoke(t160920, NM(164), SITE(107798), nullptr, uint32_t(0)); });
(void)({ const Value t160921 = c2_71997; invoke(t160921, NM(161), SITE(107799), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t160922[] = {K_71992, ({ const Value t160923 = P14_71996; ({ const Value t160924[] = {Value(0.0)}; invoke(t160923, NM(83), SITE(107800), t160924, uint32_t(1)); }); }), ({ const Value t160925 = P14_71996; ({ const Value t160926[] = {Value((H6_72001 + 1.9))}; invoke(t160925, NM(241), SITE(107801), t160926, uint32_t(1)); }); }), Value(((30.0 + (26.0 * Jpow(Jmax(0.0, std::sin(num(t_72020))), 8.0))) + (26.0 * Jpow(Jmax(0.0, std::sin(num(add(t_72020, Value(M_PI))))), 8.0)))), listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.8 * num(a2_72021)))}; call(G.glow2_2242, undefined, t160922, uint32_t(6)); });
}
}
return undefined;
}
// function 82003
Value w11787(const Call& c) { (void)c;   const double H6_72001 = num(c.fn->held_()[0]);  Value x_72017 = c[0]; 
return listed({listed({x_72017, Value((H6_72001 + 0.4))}), listed({x_72017, Value((H6_72001 + 1.4))})});
}
// parasail 82086
Value w11791(const Call& c) { Globals& G = *now_; (void)c;     Value K_72077 = c[0]; Value i_72078 = c[1]; Value T4_72079 = c[2]; 
const Value t161069 = K_72077; needObject(t161069); Value c2_72080 = get(t161069, NM(128), SITE(107903)); Value css12_72081 = get(t161069, NM(233), SITE(107904)); Value L3_72082 = get(t161069, NM(171), SITE(107905)); Value time_72083 = get(t161069, NM(123), SITE(107906)); double a2_72084 = (1.0 - num(({ const Value t161070[] = {get(L3_72082, NM(203), SITE(107907)), Value(0.2), Value(0.6)}; call(G.ease_225, undefined, t161070, uint32_t(3)); })));
if (((a2_72084 < 0.02) || less(get(get(K_72077, NM(120), SITE(107908)), NM(103), SITE(107909)), Value(0.3), 1))) {
return undefined;
}
double q__72085 = ({ double t161073 = (num(time_72083) * 0.045); (t161073 + (num(({ const Value t161071 = T4_72079; ({ const Value t161072[] = {Value(2.0)}; invoke(t161071, NM(126), SITE(107910), t161072, uint32_t(1)); }); })) * 6.0)); }); double u_72086 = (130.0 * std::sin(q__72085)); double lean5_72087 = std::cos(q__72085); double dir_72088 = ((lean5_72087 < 0.0) ? (-1.0) : 1.0); Value z_72089 = get(i_72078, NM(108), SITE(107911)); double m3_72090 = ({ Value t161074 = get(K_72077, NM(181), SITE(107912)); (num(t161074) / num(add(z_72089, get(K_72077, NM(285), SITE(107913))))); }); Value P14_72091 = ({ const Value t161075[] = {K_72077, ({ const Value t161076 = K_72077; ({ const Value t161077[] = {add(get(i_72078, NM(77), SITE(107914)), Value(u_72086)), z_72089}; invoke(t161076, NM(296), SITE(107915), t161077, uint32_t(2)); }); }), ({ const Value t161078 = K_72077; ({ const Value t161079[] = {Value(0.0), z_72089}; invoke(t161078, NM(297), SITE(107916), t161079, uint32_t(2)); }); }), Value((m3_72090 * 1.4)), get(T4_72079, NM(48), SITE(107917)), Value(dir_72088)}; call(G.pen5_2241, undefined, t161075, uint32_t(6)); });
(void)({ const Value t161080 = c2_72080; invoke(t161080, NM(31), SITE(107918), nullptr, uint32_t(0)); });
(void)({ const double t161081 = a2_72084; set(c2_72080, NM(45), Value(t161081), SITE(107919)); t161081; });
(void)({ const double t161082 = 0.9; set(c2_72080, NM(162), Value(t161082), SITE(107920)); t161082; });
(void)({ const Value t161083[] = {K_72077, P14_72091, Value(0.0), Value(9.0), ({ const Value t161084 = T4_72079; ({ const Value t161085[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t161084, NM(240), SITE(107921), t161085, uint32_t(1)); }); }), made(SHAPE(489), {Value(1.0)})}; call(G.boat2_2466, undefined, t161083, uint32_t(6)); });
(void)({ const Value t161086 = P14_72091; ({ const Value t161087[] = {listed({listed({Value((-4.0)), Value(0.3)}), listed({Value((-5.0)), Value(1.2)}), listed({Value((-9.0)), Value(0.3)})}), ({ const Value t161088[] = {G.WHITE15_2468, Value((0.5 * std::fabs(lean5_72087)))}; call(css12_72081, undefined, t161088, uint32_t(2)); }), Value(false)}; invoke(t161086, NM(245), SITE(107922), t161087, uint32_t(3)); }); });
double x_72092 = ((-26.0) * std::fabs(lean5_72087)); double y_72093 = (22.0 + (1.5 * std::sin((num(time_72083) * 0.5))));
(void)({ const Value t161089 = P14_72091; ({ const Value t161090[] = {listed({listed({listed({Value((-3.0)), Value(1.0)}), listed({Value(x_72092), Value(y_72093)})}), listed({listed({Value(x_72092), Value(y_72093)}), listed({Value((x_72092 - 4.6)), Value((y_72093 + 7.0))})}), listed({listed({Value(x_72092), Value(y_72093)}), listed({Value((x_72092 + 4.6)), Value((y_72093 + 7.0))})}), listed({listed({Value(x_72092), Value(y_72093)}), listed({Value(x_72092), Value((y_72093 + 8.4))})})}), ({ const Value t161091[] = {get(K_72077, NM(48), SITE(107923)), Value(0.5)}; call(css12_72081, undefined, t161091, uint32_t(2)); }), Value(0.7)}; invoke(t161089, NM(246), SITE(107924), t161090, uint32_t(3)); }); });
{ double e_72094 = 0.0;
for (; (e_72094 < 6.0); (e_72094 = (e_72094 + 1.0))) {
{

(void)({ const Value t161093 = P14_72091; ({ const Value t161094[] = {listed({f11792(e_72094, x_72092, y_72093), f11792((e_72094 + 0.5), x_72092, y_72093), f11792((e_72094 + 1.0), x_72092, y_72093), listed({Value((x_72092 + (((e_72094 + 1.0) - 3.0) * 1.5))), Value((y_72093 + 7.4))}), listed({Value((x_72092 + ((e_72094 - 3.0) * 1.5))), Value((y_72093 + 7.4))})}), ({ const Value t161095 = T4_72079; ({ const Value t161096[] = {({ Value t161099 = G.SHADE_2475; element(t161099, ((Jmod(num(({ double t161098 = e_72094; add(Value(t161098), get(i_72078, NM(106), SITE(107926))); })), 3.0) == 0.0) ? 3.0 : Jmod(num(({ Value t161097 = get(i_72078, NM(106), SITE(107925)); add(t161097, Value((double(i32(e_72094) & i32(1.0)) * 2.0))); })), 6.0))); })}; invoke(t161095, NM(240), SITE(107927), t161096, uint32_t(1)); }); }), Value(false)}; invoke(t161093, NM(245), SITE(107928), t161094, uint32_t(3)); }); });
}
} }
(void)({ const Value t161100 = P14_72091; ({ const Value t161101[] = {Value((x_72092 - 0.3)), Value((y_72093 - 1.4)), Value(0.6), Value(1.4), ({ const Value t161102 = T4_72079; ({ const Value t161103[] = {listed({Value(60.0), Value(70.0), Value(78.0)})}; invoke(t161102, NM(240), SITE(107929), t161103, uint32_t(1)); }); }), Value(false)}; invoke(t161100, NM(82), SITE(107930), t161101, uint32_t(6)); }); });
(void)({ const Value t161104 = c2_72080; invoke(t161104, NM(38), SITE(107931), nullptr, uint32_t(0)); });
return undefined;
}
// airboats 82324
Value w11813(const Call& c) { Globals& G = *now_; (void)c;     Value K_72261 = c[0]; Value i_72262 = c[1]; Value T4_72263 = c[2]; 
const Value t161682 = T4_72263; needObject(t161682); Value r_72264 = get(t161682, NM(126), SITE(108250)); Value P14_72265 = ({ const Value t161683[] = {K_72261, i_72262, T4_72263}; call(G.begin_2479, undefined, t161683, uint32_t(3)); }); Value mat5_72266 = ({ const Value t161684[] = {K_72261}; call(G.near6_2238, undefined, t161684, uint32_t(1)); }); Value wood4_72267 = ({ const Value t161685[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_72266, undefined, t161685, uint32_t(1)); });
(void)({ const Value t161686 = P14_72265; ({ const Value t161687[] = {listed({listed({Value((-21.0)), Value((-0.6))}), listed({Value((-20.0)), Value(0.8), Value((-13.0)), Value(0.7)}), listed({Value(0.0), Value(0.8), Value(7.6), Value(0.5)}), listed({Value(10.0), Value(0.1), Value(8.4), Value((-1.4))}), listed({Value(0.0), Value((-2.5)), Value((-9.0)), Value((-2.4))}), listed({Value((-20.0)), Value((-2.2)), Value((-21.0)), Value((-0.6))})}), ({ const Value t161688[] = {listed({Value(168.0), Value(160.0), Value(136.0)})}; call(mat5_72266, undefined, t161688, uint32_t(1)); }), Value(false)}; invoke(t161686, NM(481), SITE(108251), t161687, uint32_t(3)); }); });
(void)({ const Value t161689 = P14_72265; ({ const Value t161690[] = {Value((-16.0)), Value(0.3), Value(13.0), Value(3.0), ({ const Value t161691[] = {listed({Value(168.0), Value(150.0), Value(122.0)})}; call(mat5_72266, undefined, t161691, uint32_t(1)); })}; invoke(t161689, NM(82), SITE(108252), t161690, uint32_t(5)); }); });
(void)({ const Value t161692 = P14_72265; ({ const Value t161693[] = {listed({listed({Value((-17.4)), Value(3.1)}), listed({Value((-9.6)), Value(5.8)}), listed({Value((-2.0)), Value(3.1)})}), ({ const Value t161694[] = {listed({Value(150.0), Value(130.0), Value(96.0)})}; call(mat5_72266, undefined, t161694, uint32_t(1)); })}; invoke(t161692, NM(245), SITE(108253), t161693, uint32_t(2)); }); });
(void)({ const Value t161695 = P14_72265; ({ const Value t161696[] = {Value((-14.4)), Value(1.0), Value(2.6), Value(1.6), ({ const Value t161697[] = {K_72261, ({ const Value t161698[] = {Value(1.0)}; call(r_72264, undefined, t161698, uint32_t(1)); })}; call(G.pane3_2240, undefined, t161697, uint32_t(2)); })}; invoke(t161695, NM(82), SITE(108254), t161696, uint32_t(5)); }); });
(void)({ const Value t161699 = P14_72265; ({ const Value t161700[] = {Value((-9.4)), Value(0.3), Value(1.6), Value(2.4), ({ const Value t161701[] = {listed({Value(84.0), Value(110.0), Value(96.0)})}; call(mat5_72266, undefined, t161701, uint32_t(1)); })}; invoke(t161699, NM(82), SITE(108255), t161700, uint32_t(5)); }); });
(void)({ const Value t161702 = P14_72265; ({ const Value t161703[] = {Value((-6.9)), Value(1.0), Value(2.4), Value(1.6), ({ const Value t161704[] = {K_72261, ({ const Value t161705[] = {Value(2.0)}; call(r_72264, undefined, t161705, uint32_t(1)); })}; call(G.pane3_2240, undefined, t161704, uint32_t(2)); })}; invoke(t161702, NM(82), SITE(108256), t161703, uint32_t(5)); }); });
(void)({ const Value t161706 = P14_72265; ({ const Value t161707[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(6.4)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.0), Value(6.4)})})}), wood4_72267, Value(Jmax(1.4, (0.3 * num(get(P14_72265, NM(235), SITE(108257))))))}; invoke(t161706, NM(246), SITE(108258), t161707, uint32_t(3)); }); });
(void)({ const Value t161708 = P14_72265; ({ const Value t161709[] = {Value((-1.8)), Value(3.9), Value(9.6), Value(3.0), ({ const Value t161710[] = {listed({Value(62.0), Value(112.0), Value(92.0)})}; call(mat5_72266, undefined, t161710, uint32_t(1)); })}; invoke(t161708, NM(82), SITE(108259), t161709, uint32_t(5)); }); });
(void)({ const Value t161711 = P14_72265; ({ const Value t161712[] = {TX(8243), Value(3.0), Value(5.55), Value(0.96), ({ const Value t161713 = K_72261; ({ const Value t161714[] = {listed({Value(240.0), Value(222.0), Value(150.0)})}; invoke(t161713, NM(233), SITE(108260), t161714, uint32_t(1)); }); })}; invoke(t161711, NM(37), SITE(108261), t161712, uint32_t(5)); }); });
(void)({ const Value t161715 = P14_72265; ({ const Value t161716[] = {({ Value t161717 = listed({TX(8244), TX(8245), TX(8246)}); element(t161717, Jmod(num(get(i_72262, NM(106), SITE(108262))), 3.0)); }), Value(3.0), Value(4.4), Value(0.74), ({ const Value t161718 = K_72261; ({ const Value t161719[] = {G.WHITE15_2468, Value(0.95)}; invoke(t161718, NM(233), SITE(108263), t161719, uint32_t(2)); }); })}; invoke(t161715, NM(37), SITE(108264), t161716, uint32_t(5)); }); });
(void)({ const Value t161720[] = {K_72261, P14_72265, listed({listed({listed({Value((-1.8)), Value(3.9)}), listed({Value(7.8), Value(3.9)}), listed({Value(7.8), Value(6.9)}), listed({Value((-1.8)), Value(6.9)}), listed({Value((-1.8)), Value(3.9)})})}), get(G.NEON3_2236, NM(71), SITE(108265)), Value(1.2)}; call(G.tube4_2243, undefined, t161720, uint32_t(5)); });
{ double e_72268 = 0.0;
for (; (e_72268 < 2.0); (e_72268 = (e_72268 + 1.0))) {
(void)({ Value t161729 = ({ const Value t161722[] = {K_72261, ({ const Value t161723 = P14_72265; ({ const Value t161724[] = {Value((12.0 + (e_72268 * 9.0)))}; invoke(t161723, NM(83), SITE(108266), t161724, uint32_t(1)); }); }), ({ const Value t161725 = P14_72265; ({ const Value t161726[] = {Value(((-0.4) + (0.06 * std::sin(num(({ Value t161727 = get(K_72261, NM(123), SITE(108267)); add(t161727, Value(e_72268)); }))))))}; invoke(t161725, NM(241), SITE(108268), t161726, uint32_t(1)); }); }), get(P14_72265, NM(235), SITE(108269)), get(P14_72265, NM(239), SITE(108270))}; call(G.pen5_2241, undefined, t161722, uint32_t(5)); }); f2916(K_72261, t161729, mat5_72266, ({ Value t161728 = get(i_72262, NM(106), SITE(108271)); add(t161728, Value(e_72268)); }), Value(0.0), false); });
} }
(void)({ const Value t161730 = P14_72265; ({ const Value t161731[] = {Value(9.0), Value((-0.3)), Value(17.0), Value(0.35), wood4_72267}; invoke(t161730, NM(82), SITE(108272), t161731, uint32_t(5)); }); });
(void)({ const Value t161732[] = {K_72261, i_72262, Value((num(get(i_72262, NM(108), SITE(108273))) - 4.0)), listed({listed({Value((-12.0)), TX(1284), ({ Value t161733 = G.COATS4_2484; element(t161733, Jmod(num(get(i_72262, NM(106), SITE(108274))), 8.0)); }), Value(1.0)}), listed({Value((-5.6)), TX(2056), ({ Value t161734 = G.COATS4_2484; element(t161734, Jmod(double(i32(num(get(i_72262, NM(106), SITE(108275)))) >> (u32(3.0) & 31)), 8.0)); }), Value((-1.0))})})}; call(G.cars4_2482, undefined, t161732, uint32_t(4)); });
(void)({ const Value t161735[] = {K_72261, P14_72265, listed({listed({Value((-9.6)), Value(3.6)}), listed({Value(3.0), Value(7.4)})}), G.WARM15_2469}; call(G.lampRow_2292, undefined, t161735, uint32_t(4)); });
return undefined;
}
// funpark 82549
Value w11831(const Call& c) { Globals& G = *now_; (void)c;     Value K_72396 = c[0]; Value i_72397 = c[1]; Value T4_72398 = c[2]; 
const Value t162274 = T4_72398; needObject(t162274); Value r_72399 = get(t162274, NM(126), SITE(108617)); const Value t162275 = K_72396; needObject(t162275); Value c2_72400 = get(t162275, NM(128), SITE(108618)); Value css12_72401 = get(t162275, NM(233), SITE(108619)); Value L3_72402 = get(t162275, NM(171), SITE(108620)); Value time_72403 = get(t162275, NM(123), SITE(108621)); Value P14_72404 = ({ const Value t162276[] = {K_72396, i_72397, T4_72398}; call(G.begin_2479, undefined, t162276, uint32_t(3)); }); Value l_72406 = Value(array()); Value q2_72407 = ({ const Value t162277 = T4_72398; ({ const Value t162278[] = {listed({Value(232.0), Value(226.0), Value(212.0)})}; invoke(t162277, NM(240), SITE(108622), t162278, uint32_t(1)); }); }); Value lat__72408 = Value(array());
{ double x_72416 = (-62.0);
for (; (x_72416 <= 22.0); (void)(x_72416 = (x_72416 + 2.0))) {
(void)({ const Value t162280 = l_72406; ({ const Value t162281[] = {listed({Value(x_72416), Value(f11832(x_72416))})}; invoke(t162280, NM(2), SITE(108623), t162281, uint32_t(1)); }); });
} }
{ double x_72417 = (-62.0);
for (; (x_72417 <= 22.0); (void)(x_72417 = (x_72417 + 6.0))) {
(void)({ const Value t162283 = lat__72408; ({ const Value t162284[] = {listed({listed({Value(x_72417), Value(0.0)}), listed({Value(x_72417), Value(f11832(x_72417))})}), listed({listed({Value(x_72417), Value(0.0)}), listed({Value((x_72417 + 6.0)), Value(Jmin(f11832((x_72417 + 6.0)), 8.0))})})}; invoke(t162283, NM(2), SITE(108624), t162284, uint32_t(2)); }); });
} }
(void)({ const Value t162285 = P14_72404; ({ const Value t162286[] = {lat__72408, ({ const Value t162287[] = {({ const Value t162288 = K_72396; ({ const Value t162289[] = {({ const Value t162290 = L3_72402; ({ const Value t162291[] = {listed({Value(200.0), Value(188.0), Value(164.0)})}; invoke(t162290, NM(267), SITE(108625), t162291, uint32_t(1)); }); }), get(L3_72402, NM(78), SITE(108626)), Value(0.1)}; invoke(t162288, NM(234), SITE(108627), t162289, uint32_t(3)); }); }), Value(0.8)}; call(css12_72401, undefined, t162287, uint32_t(2)); }), Value(0.8)}; invoke(t162285, NM(246), SITE(108628), t162286, uint32_t(3)); }); });
(void)({ const Value t162292 = P14_72404; ({ const Value t162293[] = {listed({l_72406}), ({ const Value t162294 = T4_72398; ({ const Value t162295[] = {listed({Value(196.0), Value(74.0), Value(66.0)})}; invoke(t162294, NM(240), SITE(108629), t162295, uint32_t(1)); }); }), Value(1.6)}; invoke(t162292, NM(246), SITE(108630), t162293, uint32_t(3)); }); });
double u_72409 = Jmod(num(({ double t162297 = (num(time_72403) * 0.16); add(Value(t162297), ({ const Value t162296[] = {Value(1.0)}; call(r_72399, undefined, t162296, uint32_t(1)); })); })), 1.0); double X_72410 = ((-62.0) + (84.0 * u_72409));
{ double e_72418 = 0.0;
for (; (e_72418 < 5.0); (e_72418 = (e_72418 + 1.0))) {
{
double x_72419 = (X_72410 - (e_72418 * 2.4));
if ((x_72419 > (-62.0))) {
(void)({ const Value t162299 = P14_72404; ({ const Value t162300[] = {Value((x_72419 - 1.0)), Value((f11832(x_72419) + 0.3)), Value(2.0), Value(1.3), ({ const Value t162301 = T4_72398; ({ const Value t162302[] = {listed({Value(72.0), Value(140.0), Value(158.0)})}; invoke(t162301, NM(240), SITE(108631), t162302, uint32_t(1)); }); })}; invoke(t162299, NM(82), SITE(108632), t162300, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t162303 = P14_72404; ({ const Value t162304[] = {listed({listed({listed({Value(44.0), Value(0.0)}), listed({Value(50.0), Value(27.0)}), listed({Value(56.0), Value(0.0)})})}), q2_72407, Value(1.3)}; invoke(t162303, NM(246), SITE(108633), t162304, uint32_t(3)); }); });
double R3_72411 = 24.0; Value rim4_72412 = Value(array());
{ double e_72420 = 0.0;
for (; (e_72420 <= 32.0); (e_72420 = (e_72420 + 1.0))) {
(void)({ const Value t162306 = rim4_72412; ({ const Value t162307[] = {listed({Value((50.0 + (R3_72411 * std::cos(({ double t162308 = (e_72420 / 32.0); (t162308 * G.TAU42_2467); }))))), Value((27.0 + (R3_72411 * std::sin(({ double t162309 = (e_72420 / 32.0); (t162309 * G.TAU42_2467); })))))})}; invoke(t162306, NM(2), SITE(108634), t162307, uint32_t(1)); }); });
} }
(void)({ const Value t162310 = P14_72404; ({ const Value t162311[] = {({ Arr* t162312 = array(2); t162312->push(rim4_72412); spread(t162312, ({ const Value t162313 = global(NM(154), SITE(108635)); ({ const Value t162314[] = {made(SHAPE(11), {Value(8.0)}), Value(function(w11833, "", 2, {time_72403, Value(R3_72411)}, 2))}; invoke(t162313, NM(100), SITE(108636), t162314, uint32_t(2)); }); })); Value{t162312}; }), ({ const Value t162315[] = {({ const Value t162316 = K_72396; ({ const Value t162317[] = {({ const Value t162318 = L3_72402; ({ const Value t162319[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t162318, NM(267), SITE(108637), t162319, uint32_t(1)); }); }), get(K_72396, NM(48), SITE(108638)), Value(0.2)}; invoke(t162316, NM(234), SITE(108639), t162317, uint32_t(3)); }); }), Value(0.9)}; call(css12_72401, undefined, t162315, uint32_t(2)); }), Value(0.9)}; invoke(t162310, NM(246), SITE(108640), t162311, uint32_t(3)); }); });
{ double e_72424 = 0.0;
for (; (e_72424 < 16.0); (e_72424 = (e_72424 + 1.0))) {
{
double a2_72425 = ({ double t162322 = ({ double t162321 = (e_72424 / 16.0); (t162321 * G.TAU42_2467); }); (t162322 + (num(time_72403) * 0.06)); }); double x_72426 = (50.0 + (R3_72411 * std::cos(a2_72425))); double y_72427 = (27.0 + (R3_72411 * std::sin(a2_72425)));
(void)({ const Value t162323 = P14_72404; ({ const Value t162324[] = {Value((x_72426 - 1.2)), Value((y_72427 - 2.6)), Value(2.4), Value(2.0), ({ const Value t162325 = T4_72398; ({ const Value t162326[] = {({ Value t162327 = G.SHADE_2475; element(t162327, Jmod(e_72424, 6.0)); })}; invoke(t162325, NM(240), SITE(108641), t162326, uint32_t(1)); }); }), Value(false)}; invoke(t162323, NM(82), SITE(108642), t162324, uint32_t(6)); }); });
if (less(get(L3_72402, NM(203), SITE(108643)), Value(0.02), 1)) {
{
(void)({ const Value t162332 = ({ const Value t162328[] = {({ Value t162331 = G.NEON3_2236; element(t162331, ({ Value t162330 = G.TUBES_2474; element(t162330, Jmod(({ double t162329 = e_72424; (t162329 + double(i32((num(time_72403) * 2.0)) | i32(0.0))); }), 7.0)); })); }), Value((0.95 * num(get(L3_72402, NM(203), SITE(108644)))))}; call(css12_72401, undefined, t162328, uint32_t(2)); }); set(c2_72400, NM(25), t162332, SITE(108645)); t162332; });
(void)({ const Value t162333 = c2_72400; ({ const Value t162334[] = {Value((num(({ const Value t162335 = P14_72404; ({ const Value t162336[] = {Value(x_72426)}; invoke(t162335, NM(83), SITE(108646), t162336, uint32_t(1)); }); })) - 1.0)), Value((num(({ const Value t162337 = P14_72404; ({ const Value t162338[] = {Value(y_72427)}; invoke(t162337, NM(241), SITE(108647), t162338, uint32_t(1)); }); })) - 1.0)), Value(2.0), Value(2.0)}; invoke(t162333, NM(44), SITE(108648), t162334, uint32_t(4)); }); });
}
}
}
} }
for (Walk t162339(listed({listed({Value((-6.0)), Value(5.0), Value(22.0)}), listed({Value(2.0), Value(7.0), Value(30.0)}), listed({Value(11.0), Value(5.0), Value(24.0)})})); t162339.next();) { const Value t162340 = listOf(t162339.now()); Value x_72428 = element(t162340, 0.0); Value w_72429 = element(t162340, 1.0); Value h5_72430 = element(t162340, 2.0);
{
(void)({ const Value t162341 = P14_72404; ({ const Value t162342[] = {x_72428, Value(0.0), w_72429, h5_72430, ({ const Value t162343 = T4_72398; ({ const Value t162344[] = {listed({Value(222.0), Value(206.0), Value(214.0)})}; invoke(t162343, NM(240), SITE(108649), t162344, uint32_t(1)); }); })}; invoke(t162341, NM(82), SITE(108650), t162342, uint32_t(5)); }); });
(void)({ const Value t162345 = P14_72404; ({ const Value t162346[] = {listed({listed({Value((num(x_72428) - 1.0)), h5_72430}), listed({add(x_72428, Value((num(w_72429) / 2.0))), add(h5_72430, Value(12.0))}), listed({add(add(x_72428, w_72429), Value(1.0)), h5_72430})}), ({ const Value t162347 = T4_72398; ({ const Value t162348[] = {listed({Value(96.0), Value(122.0), Value(168.0)})}; invoke(t162347, NM(240), SITE(108651), t162348, uint32_t(1)); }); })}; invoke(t162345, NM(245), SITE(108652), t162346, uint32_t(2)); }); });
(void)({ const Value t162349 = P14_72404; ({ const Value t162350[] = {add(x_72428, Value((num(w_72429) * 0.35))), Value((num(h5_72430) * 0.6)), Value((num(w_72429) * 0.3)), Value(3.0), ({ const Value t162351[] = {K_72396, ({ const Value t162352[] = {x_72428, Value(3.0)}; call(G.hash_226, undefined, t162352, uint32_t(2)); })}; call(G.pane3_2240, undefined, t162351, uint32_t(2)); }), Value(false)}; invoke(t162349, NM(82), SITE(108653), t162350, uint32_t(6)); }); });
}
}
(void)({ const Value t162353 = P14_72404; ({ const Value t162354[] = {Value((-8.0)), Value(0.0), Value(28.0), Value(12.0), ({ const Value t162355 = T4_72398; ({ const Value t162356[] = {listed({Value(232.0), Value(216.0), Value(222.0)})}; invoke(t162355, NM(240), SITE(108654), t162356, uint32_t(1)); }); })}; invoke(t162353, NM(82), SITE(108655), t162354, uint32_t(5)); }); });
{ double e_72431 = 0.0;
for (; (e_72431 < 7.0); (e_72431 = (e_72431 + 1.0))) {
(void)({ const Value t162358 = P14_72404; ({ const Value t162359[] = {Value(((-8.0) + (e_72431 * 4.2))), Value(12.0), Value(2.2), Value(1.8), ({ const Value t162360 = T4_72398; ({ const Value t162361[] = {listed({Value(232.0), Value(216.0), Value(222.0)})}; invoke(t162360, NM(240), SITE(108656), t162361, uint32_t(1)); }); }), Value(false)}; invoke(t162358, NM(82), SITE(108657), t162359, uint32_t(6)); }); });
} }
if (less(get(L3_72402, NM(203), SITE(108658)), Value(0.05), 1)) {
{
(void)({ const Value t162362[] = {K_72396, P14_72404, listed({l_72406}), get(G.NEON3_2236, NM(808), SITE(108659)), Value(1.2)}; call(G.tube4_2243, undefined, t162362, uint32_t(5)); });
(void)({ const Value t162363[] = {K_72396, P14_72404, listed({rim4_72412}), get(G.NEON3_2236, NM(1538), SITE(108660)), Value(1.2)}; call(G.tube4_2243, undefined, t162363, uint32_t(5)); });
(void)({ const Value t162364[] = {K_72396, ({ const Value t162365 = P14_72404; ({ const Value t162366[] = {Value(6.0)}; invoke(t162365, NM(83), SITE(108661), t162366, uint32_t(1)); }); }), ({ const Value t162367 = P14_72404; ({ const Value t162368[] = {Value(16.0)}; invoke(t162367, NM(241), SITE(108662), t162368, uint32_t(1)); }); }), Value((90.0 * num(get(P14_72404, NM(235), SITE(108663))))), listed({Value(255.0), Value(180.0), Value(140.0)}), Value((0.22 * num(get(L3_72402, NM(203), SITE(108664)))))}; call(G.glow2_2242, undefined, t162364, uint32_t(6)); });
}
}
double h4_72413 = Jmod(num(get(get(K_72396, NM(121), SITE(108665)), NM(122), SITE(108666))), 24.0); double show4_72414 = ({ Value t162371 = ({ const Value t162369[] = {Value(h4_72413), Value(21.0), Value(21.05)}; call(G.ease_225, undefined, t162369, uint32_t(3)); }); (num(t162371) * (1.0 - num(({ const Value t162370[] = {Value(h4_72413), Value(21.45), Value(21.5)}; call(G.ease_225, undefined, t162370, uint32_t(3)); })))); });
if (((show4_72414 > 0.01) && less(get(get(K_72396, NM(120), SITE(108667)), NM(103), SITE(108668)), Value(0.3), 0))) {
{ double e_72432 = 0.0;
for (; (e_72432 < 4.0); (e_72432 = (e_72432 + 1.0))) {
{
const Value t162373 = listOf(f59(time_72403, Value(0.45), Value(e_72432), Value(17.0))); Value t_72433 = element(t162373, 0.0); Value r4_72434 = element(t162373, 1.0); double n3_72435 = double(i32((num(({ const Value t162374[] = {Value(4.0)}; call(r4_72434, undefined, t162374, uint32_t(1)); })) * 9999.0)) | i32(0.0)); double a2_72436 = ((num(({ const Value t162375[] = {Value(1.0)}; call(r4_72434, undefined, t162375, uint32_t(1)); })) - 0.5) * 90.0); double b_72437 = (62.0 + (34.0 * num(({ const Value t162376[] = {Value(2.0)}; call(r4_72434, undefined, t162376, uint32_t(1)); })))); Value col_72438 = ({ Value t162379 = G.NEON3_2236; element(t162379, ({ Value t162378 = G.TUBES_2474; element(t162378, double(i32((num(({ const Value t162377[] = {Value(3.0)}; call(r4_72434, undefined, t162377, uint32_t(1)); })) * 7.0)) | i32(0.0))); })); }); double R1_72439 = (22.0 * num(({ const Value t162380[] = {t_72433, Value(0.05), Value(0.7)}; call(G.ease_225, undefined, t162380, uint32_t(3)); })));
{ double v_72440 = 0.0;
for (; (v_72440 < 22.0); (v_72440 = (v_72440 + 1.0))) {
{
double g_72441 = (v_72440 * 2.4); double R22_72442 = (R1_72439 * (0.35 + (0.65 * std::sqrt(num(({ const Value t162382[] = {Value(n3_72435), Value(v_72440), Value(e_72432)}; call(G.hash_226, undefined, t162382, uint32_t(3)); })))))); Value x_72443 = ({ const Value t162383 = P14_72404; ({ const Value t162384[] = {Value((a2_72436 + (std::cos(g_72441) * R22_72442)))}; invoke(t162383, NM(83), SITE(108669), t162384, uint32_t(1)); }); }); Value y_72444 = ({ const Value t162385 = P14_72404; ({ const Value t162386[] = {Value(((b_72437 + (std::sin(g_72441) * R22_72442)) - ((12.0 * num(t_72433)) * num(t_72433))))}; invoke(t162385, NM(241), SITE(108670), t162386, uint32_t(1)); }); });
(void)({ const Value t162388 = ({ const Value t162387[] = {col_72438, Value(((show4_72414 * (1.0 - num(t_72433))) * 0.95))}; call(css12_72401, undefined, t162387, uint32_t(2)); }); set(c2_72400, NM(25), t162388, SITE(108671)); t162388; });
(void)({ const Value t162389 = c2_72400; ({ const Value t162390[] = {x_72443, y_72444, Value(1.5), Value(1.5)}; invoke(t162389, NM(44), SITE(108672), t162390, uint32_t(4)); }); });
}
} }
if (less(t_72433, Value(0.12), 0)) {
(void)({ const Value t162391[] = {K_72396, ({ const Value t162392 = P14_72404; ({ const Value t162393[] = {Value(a2_72436)}; invoke(t162392, NM(83), SITE(108673), t162393, uint32_t(1)); }); }), ({ const Value t162394 = P14_72404; ({ const Value t162395[] = {Value(b_72437)}; invoke(t162394, NM(241), SITE(108674), t162395, uint32_t(1)); }); }), Value((40.0 * num(get(P14_72404, NM(235), SITE(108675))))), col_72438, Value((0.6 * show4_72414))}; call(G.glow2_2242, undefined, t162391, uint32_t(6)); });
}
}
} }
}
return undefined;
}
// shower 82935
Value w11862(const Call& c) { Globals& G = *now_; (void)c;     Value K_72676 = c[0]; Value q2_72677 = c[1]; Value T4_72678 = c[2]; 
Value P14_72679 = ({ const Value t163062[] = {K_72676, T4_72678}; call(G.small6_2480, undefined, t163062, uint32_t(2)); });
(void)({ const Value t163063 = P14_72679; ({ const Value t163064[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.3)}), listed({Value(0.4), Value(2.3)})})}), ({ const Value t163065 = T4_72678; ({ const Value t163066[] = {listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t163065, NM(161), SITE(109081), t163066, uint32_t(1)); }); }), Value(1.6)}; invoke(t163063, NM(246), SITE(109082), t163064, uint32_t(3)); }); });
(void)({ const Value t163067 = P14_72679; ({ const Value t163068[] = {Value((-0.9)), Value(0.0), Value(1.8), Value(0.14), ({ const Value t163069 = T4_72678; ({ const Value t163070[] = {listed({Value(196.0), Value(190.0), Value(176.0)})}; invoke(t163069, NM(161), SITE(109083), t163070, uint32_t(1)); }); })}; invoke(t163067, NM(82), SITE(109084), t163068, uint32_t(5)); }); });
if ((less(get(get(K_72676, NM(171), SITE(109085)), NM(203), SITE(109086)), Value(0.5), 0) && less(get(get(K_72676, NM(120), SITE(109087)), NM(104), SITE(109088)), Value(20.0), 1))) {
{
(void)({ const Value t163071[] = {K_72676, add(get(q2_72677, NM(77), SITE(109089)), Value(0.3)), get(q2_72677, NM(108), SITE(109090)), get(q2_72677, NM(110), SITE(109091)), made(SHAPE(1814), {TX(61), listed({Value(0.04), Value((0.3 + (0.04 * std::sin((num(get(K_72676, NM(123), SITE(109092))) * 6.0)))))})})}; call(G.swim_2486, undefined, t163071, uint32_t(5)); });
(void)({ const Value t163072 = P14_72679; ({ const Value t163073[] = {({ const Value t163074 = global(NM(154), SITE(109093)); ({ const Value t163075[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w11863, "", 2, {K_72676, q2_72677}, 2))}; invoke(t163074, NM(100), SITE(109094), t163075, uint32_t(2)); }); }), ({ const Value t163076 = K_72676; ({ const Value t163077[] = {G.WHITE15_2468, Value(0.5)}; invoke(t163076, NM(233), SITE(109095), t163077, uint32_t(2)); }); }), Value(0.8)}; invoke(t163072, NM(246), SITE(109096), t163073, uint32_t(3)); }); });
}
}
return undefined;
}
// function 85793
Value w12103(const Call& c) { Globals& G = *now_; (void)c;   const Value K_74239 = c.fn->held_()[0]; const Value q2_74240 = c.fn->held_()[1]; const double dir_74242 = num(c.fn->held_()[2]); const Value u_74243 = c.fn->held_()[3]; const Value T4_74241 = c.fn->held_()[4]; const Value f3_74245 = c.fn->held_()[5];   
const Value t167811 = listOf(({ const Value t167809[] = {K_74239, ({ Value t167810 = get(q2_74240, NM(77), SITE(111809)); add(t167810, Value((dir_74242 * num(u_74243)))); }), get(q2_74240, NM(108), SITE(111810))}; call(G.foot4_2283, undefined, t167809, uint32_t(3)); })); Value x_74246 = element(t167811, 0.0); Value y_74247 = element(t167811, 1.0); Value m3_74248 = element(t167811, 2.0); Value P14_74249 = ({ const Value t167812[] = {K_74239, x_74246, y_74247, m3_74248, get(T4_74241, NM(239), SITE(111811)), Value(dir_74242)}; call(G.pen5_2241, undefined, t167812, uint32_t(6)); }); Value c0_74250 = ({ const Value t167813[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_74245, undefined, t167813, uint32_t(1)); }); double w_74251 = (num(u_74243) * 3.4);
(void)({ const double t167814 = 0.9; set(get(K_74239, NM(128), SITE(111812)), NM(162), Value(t167814), SITE(111813)); t167814; });
for (Walk t167815(listed({listed({Value((-0.5)), Value(0.0), Value(1.0)}), listed({Value(0.42), Value(2.0), Value(1.0)}), listed({Value((-0.6)), Value(M_PI), Value(0.0)}), listed({Value(0.5), Value((M_PI + 2.0)), Value(0.0)})})); t167815.next();) { const Value t167816 = listOf(t167815.now()); Value a__74252 = element(t167816, 0.0); Value ph_74253 = element(t167816, 1.0); Value far7_74254 = element(t167816, 2.0);
{
double s2_74255 = (0.16 * std::sin(num(add(Value(w_74251), ph_74253))));
(void)({ const Value t167817 = P14_74249; ({ const Value t167818[] = {listed({listed({listed({a__74252, Value(0.5)}), listed({add(a__74252, Value(s2_74255)), Value(0.06)}), listed({add(add(a__74252, Value(s2_74255)), Value(0.1)), Value(0.04)})})}), (truthy(far7_74254) ? ({ const Value t167819[] = {listed({Value(32.0), Value(30.0), Value(30.0)})}; call(f3_74245, undefined, t167819, uint32_t(1)); }) : c0_74250), Value(Jmax(2.0, (0.22 * num(m3_74248))))}; invoke(t167817, NM(246), SITE(111814), t167818, uint32_t(3)); }); });
}
}
(void)({ const Value t167820 = P14_74249; ({ const Value t167821[] = {listed({listed({Value((-0.86)), Value(0.7)}), listed({Value((-0.8)), Value(1.04), Value((-0.2)), Value(1.0)}), listed({Value(0.3), Value(0.98), Value(0.6), Value(0.9)}), listed({Value(0.66), Value(0.5), Value(0.5), Value(0.42)}), listed({Value(0.0), Value(0.32), Value((-0.7)), Value(0.42)}), listed({Value((-0.92)), Value(0.5), Value((-0.86)), Value(0.7)})}), c0_74250}; invoke(t167820, NM(481), SITE(111815), t167821, uint32_t(2)); }); });
(void)({ const Value t167822 = P14_74249; ({ const Value t167823[] = {Value(0.82), Value(0.8), Value(0.2), c0_74250}; invoke(t167822, NM(231), SITE(111816), t167823, uint32_t(4)); }); });
(void)({ const Value t167824 = P14_74249; ({ const Value t167825[] = {Value(0.74), Value(0.98), Value(0.07), c0_74250, Value(false)}; invoke(t167824, NM(231), SITE(111817), t167825, uint32_t(5)); }); });
(void)({ const Value t167826 = P14_74249; ({ const Value t167827[] = {listed({listed({Value(0.9), Value(0.84)}), listed({Value(1.14), Value(0.74)}), listed({Value(1.1), Value(0.64)}), listed({Value(0.88), Value(0.66)})}), ({ const Value t167828[] = {listed({Value(150.0), Value(118.0), Value(88.0)})}; call(f3_74245, undefined, t167828, uint32_t(1)); })}; invoke(t167826, NM(245), SITE(111818), t167827, uint32_t(2)); }); });
return undefined;
}
// function 87493
Value w12238(const Call& c) { (void)c;   const Value s2_74630 = c.fn->held_()[0];  Value h4_74631 = c[0]; 
return Value((less(s2_74630, get(h4_74631, NM(95), SITE(112296)), 3) && less(s2_74630, get(h4_74631, NM(96), SITE(112297)), 2)));
}
// roofOver 87494
Value w12239(const Call& c) { Globals& G = *now_; (void)c;     Value w_74632 = c[0]; Value s2_74633 = c[1]; 
Value c2_74634 = ({ const Value t168509[] = {w_74632, s2_74633}; call(G.chapter_2664, undefined, t168509, uint32_t(2)); }); Value q2_74635 = ({ const Value t168510 = get(c2_74634, NM(1290), SITE(112298)); truthy(t168510) ? t168510 : get(c2_74634, NM(844), SITE(112299)); });
if (!truthy(q2_74635)) {
return TX(2);
}
Value l_74636 = get(q2_74635, NM(3039), SITE(112300));
return ((less(s2_74633, element(get(element(l_74636, 0.0), NM(1585), SITE(112302)), 0.0), 1) && less(s2_74633, ({ const Value t168513 = get(({ const Value t168511 = l_74636; ({ const Value t168512[] = {Value((-1.0))}; invoke(t168511, NM(53), SITE(112303), t168512, uint32_t(1)); }); }), NM(1585), SITE(112304)); ({ const Value t168514[] = {Value((-1.0))}; invoke(t168513, NM(53), SITE(112305), t168514, uint32_t(1)); }); }), 0)) ? (truthy(get(c2_74634, NM(1290), SITE(112301))) ? TX(1761) : TX(1410)) : TX(2));
}
// dim 88052
Value w12307(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75010 = c[0]; Value q2_75011 = c[1]; Value t169179 = c[2]; if (t169179.undef()) t169179 = Value(0.6); Value k_75012 = t169179; 
return (truthy(get(B12_75010, NM(115), SITE(112624))) ? ({ const Value t169180[] = {({ const Value t169181 = q2_75011; ({ const Value t169182[] = {Value(function(w12308, "", 1, {k_75012}, 2))}; invoke(t169181, NM(16), SITE(112623), t169182, uint32_t(1)); }); })}; call(G.css4_2708, undefined, t169180, uint32_t(1)); }) : q2_75011);
}
// bed 88283
Value w12333(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75170 = c[0]; Value w_75171 = c[1]; Value h4_75172 = c[2]; Value sd_75173 = c[3]; 
(void)({ const Value t169529 = B12_75170; ({ const Value t169530[] = {Value(((-num(w_75171)) / 2.0)), Value(0.0), w_75171, Value(0.32), listed({Value(120.0), Value(88.0), Value(62.0)})}; invoke(t169529, NM(82), SITE(112759), t169530, uint32_t(5)); }); });
{ double i_75174 = 0.0;
for (; ({ double t169532 = i_75174; (t169532 < ((num(w_75171) / 0.5) - 0.5)); }); (i_75174 = (i_75174 + 1.0))) {
{
double x_75175 = ({ double t169533 = (((-num(w_75171)) / 2.0) + 0.3); (t169533 + (i_75174 * 0.5)); }); double k_75176 = Jmod(num(sd_75173), 4.0);
if ((k_75176 == 0.0)) {
{
(void)({ const Value t169534 = B12_75170; ({ const Value t169535[] = {Value(x_75175), Value(0.44), Value(0.2), element(G.LEAFS_2689, 1.0)}; invoke(t169534, NM(231), SITE(112760), t169535, uint32_t(4)); }); });
(void)({ const Value t169536 = B12_75170; ({ const Value t169537[] = {Value(x_75175), Value(0.5), Value(0.12), element(G.LEAFS_2689, 3.0)}; invoke(t169536, NM(231), SITE(112761), t169537, uint32_t(4)); }); });
}
} else {
if ((k_75176 == 1.0)) {
{
(void)({ const Value t169538 = B12_75170; ({ const Value t169539[] = {listed({listed({Value(x_75175), Value(0.3)}), listed({Value(x_75175), Value(1.5)})}), listed({Value(150.0), Value(120.0), Value(84.0)}), Value(0.03)}; invoke(t169538, NM(48), SITE(112762), t169539, uint32_t(3)); }); });
(void)({ const Value t169540 = B12_75170; ({ const Value t169541[] = {Value((x_75175 - 0.2)), Value(0.4), Value(0.4), Value(0.9), add(sd_75173, Value(i_75174)), Value(1.0)}; invoke(t169540, NM(71), SITE(112763), t169541, uint32_t(6)); }); });
(void)({ const Value t169542 = B12_75170; ({ const Value t169543[] = {Value((x_75175 + 0.08)), Value(0.9), Value(0.08), listed({Value(214.0), Value(62.0), Value(48.0)})}; invoke(t169542, NM(231), SITE(112764), t169543, uint32_t(4)); }); });
(void)({ const Value t169544 = B12_75170; ({ const Value t169545[] = {Value((x_75175 - 0.1)), Value(1.2), Value(0.08), listed({Value(214.0), Value(62.0), Value(48.0)})}; invoke(t169544, NM(231), SITE(112765), t169545, uint32_t(4)); }); });
}
} else {
if ((k_75176 == 2.0)) {
{
(void)({ const Value t169546 = B12_75170; ({ const Value t169547[] = {listed({listed({Value(x_75175), Value(0.3)}), listed({Value((x_75175 - 0.12)), Value(0.75)})}), element(G.LEAFS_2689, 3.0), Value(0.06)}; invoke(t169546, NM(48), SITE(112766), t169547, uint32_t(3)); }); });
(void)({ const Value t169548 = B12_75170; ({ const Value t169549[] = {listed({listed({Value(x_75175), Value(0.3)}), listed({Value((x_75175 + 0.12)), Value(0.8)})}), element(G.LEAFS_2689, 3.0), Value(0.06)}; invoke(t169548, NM(48), SITE(112767), t169549, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t169550 = B12_75170; ({ const Value t169551[] = {Value(x_75175), Value(0.5), Value(0.2), listed({Value(226.0), Value(132.0), Value(52.0)})}; invoke(t169550, NM(231), SITE(112768), t169551, uint32_t(4)); }); });
(void)({ const Value t169552 = B12_75170; ({ const Value t169553[] = {Value((x_75175 + 0.2)), Value(0.42), Value(0.14), element(G.LEAFS_2689, 0.0)}; invoke(t169552, NM(231), SITE(112769), t169553, uint32_t(4)); }); });
}
}
}
}
}
} }
return undefined;
}
// pong 88364
Value w12342(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75207 = c[0]; 
(void)({ const Value t169647 = B12_75207; ({ const Value t169648[] = {Value((-1.37)), Value(0.7), Value(2.74), Value(0.07), listed({Value(54.0), Value(110.0), Value(142.0)})}; invoke(t169647, NM(82), SITE(112806), t169648, uint32_t(5)); }); });
for (Walk t169649(listed({Value((-1.0)), Value(0.95)})); t169649.next();) { Value x_75208 = t169649.now();
(void)({ const Value t169650 = B12_75207; ({ const Value t169651[] = {listed({listed({x_75208, Value(0.0)}), listed({x_75208, Value(0.7)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.07)}; invoke(t169650, NM(48), SITE(112807), t169651, uint32_t(3)); }); });
}
(void)({ const Value t169652 = B12_75207; ({ const Value t169653[] = {listed({listed({Value(0.0), Value(0.77)}), listed({Value(0.0), Value(0.92)})}), G.WHITE17_2703, Value(0.03)}; invoke(t169652, NM(48), SITE(112808), t169653, uint32_t(3)); }); });
return undefined;
}
// orchard 88481
Value w12362(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75283 = c[0]; 
for (Walk t169827(listed({Value((-3.0)), Value(0.2), Value(3.2)})); t169827.next();) { Value x_75284 = t169827.now();
(void)({ const Value t169828 = E2_75283; ({ const Value t169829[] = {x_75284, Value(0.0), Value(4.0), Value(5.0), Value((1.0 + (double(i32(num(get(E2_75283, NM(110), SITE(112901)))) & i32(1.0)) * 3.0)))}; invoke(t169828, NM(261), SITE(112902), t169829, uint32_t(5)); }); });
}
(void)({ const Value t169830 = get(E2_75283, NM(633), SITE(112903)); ({ const Value t169831[] = {listed({listed({listed({Value(0.9), Value(0.0)}), listed({Value(0.5), Value(3.1)})}), listed({listed({Value(1.3), Value(0.0)}), listed({Value(0.8), Value(3.1)})})}), ({ const Value t169832 = E2_75283; ({ const Value t169833[] = {G.POST_2723}; invoke(t169832, NM(173), SITE(112904), t169833, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(E2_75283, NM(235), SITE(112905))))))}; invoke(t169830, NM(246), SITE(112906), t169831, uint32_t(3)); }); });
if (less(get(E2_75283, NM(923), SITE(112907)), Value(0.3), 1)) {
{
(void)({ const Value t169834 = E2_75283; ({ const Value t169835[] = {Value(1.0), Value(0.95), made(SHAPE(1840), {TX(790), Value((-1.0)), Value(0.0)}), Value(1.1)}; invoke(t169834, NM(909), SITE(112908), t169835, uint32_t(4)); }); });
(void)({ const Value t169836 = E2_75283; ({ const Value t169837[] = {Value(2.0), Value(2.2), made(SHAPE(1842), {TX(919), TX(51), Value((-1.0)), Value(0.0)})}; invoke(t169836, NM(909), SITE(112909), t169837, uint32_t(3)); }); });
}
}
return undefined;
}
// PX 89625
Value w12444(const Call& c) { (void)c;   const double S37_75557 = num(c.fn->held_()[0]);  Value x_75560 = c[0]; 
return Value((num(x_75560) * S37_75557));
}
// PY 91673
Value w12516(const Call& c) { (void)c;   const Value S37_75798 = c.fn->held_()[0];  Value y_75802 = c[0]; 
return Value(((-num(y_75802)) * num(S37_75798)));
}
// rock 92416
Value w12573(const Call& c) { Globals& G = *now_; (void)c;     Value K_76170 = c[0]; Value i_76171 = c[1]; Value B12_76172 = c[2]; Value T4_76173 = c[3]; Value P14_76174 = c[4]; Value mat5_76175 = c[5]; Value F6_76176 = c[6]; 
const Value t172159 = K_76170; needObject(t172159); Value c2_76177 = get(t172159, NM(128), SITE(114325)); Value L3_76178 = get(t172159, NM(171), SITE(114326)); double y_76179 = 5.4;
for (Walk t172160(listed({Value((-12.0)), Value((-4.0)), Value(4.0), Value(12.0)})); t172160.next();) { Value x_76180 = t172160.now();
(void)({ const Value t172161 = P14_76174; ({ const Value t172162[] = {listed({listed({listed({x_76180, Value((y_76179 + 0.4))}), listed({x_76180, Value((y_76179 + 60.0))})})}), ({ const Value t172163[] = {listed({Value(96.0), Value(100.0), Value(104.0)})}; call(mat5_76175, undefined, t172163, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(get(P14_76174, NM(235), SITE(114327))))))}; invoke(t172161, NM(246), SITE(114328), t172162, uint32_t(3)); }); });
}
for (Walk t172164(listed({Value((-13.0)), Value((-6.5)), Value(0.0), Value(6.5), Value(13.0)})); t172164.next();) { Value x_76181 = t172164.now();
{
(void)({ const Value t172166 = ({ const Value t172165[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(mat5_76175, undefined, t172165, uint32_t(1)); }); set(c2_76177, NM(158), t172166, SITE(114329)); t172166; });
(void)({ const double t172167 = Jmax(1.0, (0.14 * num(get(P14_76174, NM(235), SITE(114330))))); set(c2_76177, NM(162), Value(t172167), SITE(114331)); t172167; });
(void)({ const Value t172168 = c2_76177; invoke(t172168, NM(159), SITE(114332), nullptr, uint32_t(0)); });
(void)({ const Value t172169 = c2_76177; ({ const Value t172170[] = {({ const Value t172171 = B12_76172; ({ const Value t172172[] = {x_76181}; invoke(t172171, NM(83), SITE(114333), t172172, uint32_t(1)); }); }), ({ const Value t172173 = B12_76172; ({ const Value t172174[] = {Value(y_76179)}; invoke(t172173, NM(241), SITE(114334), t172174, uint32_t(1)); }); })}; invoke(t172169, NM(166), SITE(114335), t172170, uint32_t(2)); }); });
(void)({ const Value t172175 = c2_76177; ({ const Value t172176[] = {({ const Value t172177 = F6_76176; ({ const Value t172178[] = {x_76181}; invoke(t172177, NM(83), SITE(114336), t172178, uint32_t(1)); }); }), ({ const Value t172179 = F6_76176; ({ const Value t172180[] = {Value(y_76179)}; invoke(t172179, NM(241), SITE(114337), t172180, uint32_t(1)); }); })}; invoke(t172175, NM(165), SITE(114338), t172176, uint32_t(2)); }); });
(void)({ const Value t172181 = c2_76177; invoke(t172181, NM(163), SITE(114339), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t172182 = P14_76174; ({ const Value t172183[] = {({ Arr* t172184 = array(3); t172184->push(listed({listed({Value((-14.0)), Value((y_76179 + 0.5))}), listed({Value(14.0), Value((y_76179 + 0.5))})})); t172184->push(listed({listed({Value((-14.0)), Value(y_76179)}), listed({Value(14.0), Value(y_76179)})})); spread(t172184, ({ const Value t172185 = global(NM(154), SITE(114340)); ({ const Value t172186[] = {made(SHAPE(11), {Value(14.0)}), Value(function(w12574, "", 2, {Value(y_76179)}, 2))}; invoke(t172185, NM(100), SITE(114341), t172186, uint32_t(2)); }); })); Value{t172184}; }), ({ const Value t172187[] = {listed({Value(176.0), Value(118.0), Value(78.0)})}; call(mat5_76175, undefined, t172187, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(get(P14_76174, NM(235), SITE(114342))))))}; invoke(t172182, NM(246), SITE(114343), t172183, uint32_t(3)); }); });
{ double e_76184 = (-3.0);
for (; (e_76184 <= 3.0); (e_76184 = (e_76184 + 1.0))) {
{
double x_76185 = (e_76184 * 4.0);
(void)({ const Value t172189 = P14_76174; ({ const Value t172190[] = {Value((x_76185 - 0.9)), Value((y_76179 - 0.28)), Value(1.8), Value(0.24), ({ const Value t172191[] = {listed({Value(60.0), Value(64.0), Value(68.0)})}; call(mat5_76175, undefined, t172191, uint32_t(1)); })}; invoke(t172189, NM(82), SITE(114344), t172190, uint32_t(5)); }); });
(void)({ const Value t172194 = ({ const Value t172192 = K_76170; ({ const Value t172193[] = {listed({Value(255.0), Value(236.0), Value(200.0)}), Value(0.94)}; invoke(t172192, NM(233), SITE(114345), t172193, uint32_t(2)); }); }); set(c2_76177, NM(25), t172194, SITE(114346)); t172194; });
(void)({ const Value t172195 = c2_76177; ({ const Value t172196[] = {({ const Value t172197 = P14_76174; ({ const Value t172198[] = {Value((x_76185 - 0.8))}; invoke(t172197, NM(83), SITE(114347), t172198, uint32_t(1)); }); }), ({ const Value t172199 = P14_76174; ({ const Value t172200[] = {Value((y_76179 - 0.28))}; invoke(t172199, NM(241), SITE(114348), t172200, uint32_t(1)); }); }), Value((1.6 * num(get(P14_76174, NM(235), SITE(114349))))), Value(Jmax(1.4, (0.07 * num(get(P14_76174, NM(235), SITE(114350))))))}; invoke(t172195, NM(44), SITE(114351), t172196, uint32_t(4)); }); });
(void)({ const Value t172201[] = {K_76170, ({ const Value t172202 = P14_76174; ({ const Value t172203[] = {Value(x_76185)}; invoke(t172202, NM(83), SITE(114352), t172203, uint32_t(1)); }); }), ({ const Value t172204 = P14_76174; ({ const Value t172205[] = {Value((y_76179 - 0.4))}; invoke(t172204, NM(241), SITE(114353), t172205, uint32_t(1)); }); }), Value((2.4 * num(get(P14_76174, NM(235), SITE(114354))))), G.WARM19_2856, Value((0.1 + (0.2 * num(get(L3_76178, NM(203), SITE(114355))))))}; call(G.glow2_2242, undefined, t172201, uint32_t(6)); });
}
} }
(void)({ const Value t172206[] = {K_76170, P14_76174, Value((-13.7)), Value(y_76179), Value(2.6), Value(3.0), mat5_76175}; call(G.vine_2871, undefined, t172206, uint32_t(7)); });
(void)({ const Value t172207[] = {K_76170, P14_76174, Value(13.4), Value(y_76179), Value(1.7), Value(5.0), mat5_76175}; call(G.vine_2871, undefined, t172207, uint32_t(7)); });
return undefined;
}
// mare 93676
Value w12670(const Call& c) { Globals& G = *now_; (void)c;     Value X_76710 = c[0]; Value z_76711 = c[1]; Value base10_76712 = c[2]; Value k_76713 = c[3]; Value sd_76714 = c[4]; 
Value n3_76715 = ({ const Value t173481[] = {sd_76714, k_76713, X_76710, Value(((num(z_76711) * 0.42) + 230.0)), Value(((num(z_76711) * 0.15) + 70.0)), Value(((num(z_76711) * 0.05) + 22.0))}; call(G.N33_2929, undefined, t173481, uint32_t(6)); }); double low9_76716 = (9.5 * num(({ const Value t173482[] = {z_76711, Value(64.0), Value(190.0)}; call(G.ease_225, undefined, t173482, uint32_t(3)); })));
return Value(({ double t173490 = ({ double t173484 = ({ double t173483 = ((num(base10_76712) - 0.4) - low9_76716); (t173483 + (Jmin(3.5, (num(z_76711) * 0.012)) * num(n3_76715))); }); (t173484 + (less(z_76711, Value(1200.0), 1) ? ((Jmax(0.0, num(add(n3_76715, Value(0.1)))) * num(z_76711)) * 0.012) : 0.0)); }); (t173490 + (less(z_76711, Value(5000.0), 1) ? ({ double t173489 = (620.0 * num(({ const Value t173485[] = {({ const Value t173486[] = {({ Value t173488 = ({ const Value t173487[] = {sd_76714, add(k_76713, Value(300.0)), Value((num(X_76710) / (num(z_76711) * 0.3)))}; call(G.noise_227, undefined, t173487, uint32_t(3)); }); add(t173488, Value((0.4 * num(n3_76715)))); }), Value((-0.05)), Value(0.8)}; call(G.ease_225, undefined, t173486, uint32_t(3)); })}; call(G.S12_2930, undefined, t173485, uint32_t(1)); }))); (t173489 * (less(z_76711, Value(20000.0), 1) ? 1.8 : 1.0)); }) : 0.0)); }));
}
// JF 93938
Value w12683(const Call& c) { (void)c;     Value px3_76763 = c[0]; Value t173564 = c[1]; if (t173564.undef()) t173564 = Value(700.0); Value w_76764 = t173564; 
return glue({w_76764, TX(197), Value(Jmax(1.0, (Jround((num(px3_76763) * 2.0)) / 2.0))), TX(8545)});
}
// greenhouses 97161
Value w12861(const Call& c) { Globals& G = *now_; (void)c;     Value K_77733 = c[0]; Value i_77734 = c[1]; Value T4_77735 = c[2]; 
Value P14_77736 = ({ const Value t175290[] = {K_77733, T4_77735}; call(G.at6_3072, undefined, t175290, uint32_t(2)); }); Value f3_77737 = ({ const Value t175291[] = {K_77733}; call(G.near6_2238, undefined, t175291, uint32_t(1)); }); double n3_77738 = (4.0 + double(i32((num(({ const Value t175292 = T4_77735; ({ const Value t175293[] = {Value(1.0)}; invoke(t175292, NM(126), SITE(116024), t175293, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double e_77739 = 0.0;
for (; (e_77739 < n3_77738); (e_77739 = (e_77739 + 1.0))) {
{
double a2_77740 = ((e_77739 - (n3_77738 / 2.0)) * 7.4); double on13_77741 = ({ Value t175298 = ({ const Value t175295[] = {K_77733}; call(G.eve3_2965, undefined, t175295, uint32_t(1)); }); (num(t175298) * (less(({ const Value t175296 = T4_77735; ({ const Value t175297[] = {Value((10.0 + e_77739))}; invoke(t175296, NM(126), SITE(116025), t175297, uint32_t(1)); }); }), Value(0.4), 0) ? 0.8 : 0.0)); });
(void)({ const Value t175299 = P14_77736; ({ const Value t175300[] = {listed({listed({Value(a2_77740), Value(0.0)}), listed({Value(a2_77740), Value(2.0), Value((a2_77740 + 0.8)), Value(2.8)}), listed({Value((a2_77740 + 3.3)), Value(4.6), Value((a2_77740 + 5.8)), Value(2.8)}), listed({Value((a2_77740 + 6.6)), Value(2.0), Value((a2_77740 + 6.6)), Value(0.0)})}), ({ const Value t175301 = K_77733; ({ const Value t175302[] = {({ const Value t175303 = K_77733; ({ const Value t175304[] = {({ const Value t175305 = K_77733; ({ const Value t175306[] = {({ const Value t175307 = get(K_77733, NM(171), SITE(116026)); ({ const Value t175308[] = {listed({Value(206.0), Value(216.0), Value(214.0)})}; invoke(t175307, NM(267), SITE(116027), t175308, uint32_t(1)); }); }), get(get(K_77733, NM(171), SITE(116028)), NM(274), SITE(116029)), Value(0.3)}; invoke(t175305, NM(234), SITE(116030), t175306, uint32_t(3)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value(on13_77741)}; invoke(t175303, NM(234), SITE(116031), t175304, uint32_t(3)); }); }), Value(0.92)}; invoke(t175301, NM(233), SITE(116032), t175302, uint32_t(2)); }); })}; invoke(t175299, NM(481), SITE(116033), t175300, uint32_t(2)); }); });
(void)({ const Value t175309 = P14_77736; ({ const Value t175310[] = {listed({listed({listed({Value((a2_77740 + 3.3)), Value(0.0)}), listed({Value((a2_77740 + 3.3)), Value(3.7)})}), listed({listed({Value((a2_77740 + 0.4)), Value(2.0)}), listed({Value((a2_77740 + 6.2)), Value(2.0)})})}), ({ const Value t175311[] = {listed({Value(160.0), Value(166.0), Value(164.0)})}; call(f3_77737, undefined, t175311, uint32_t(1)); }), Value(0.8)}; invoke(t175309, NM(246), SITE(116034), t175310, uint32_t(3)); }); });
(void)({ const Value t175312 = P14_77736; ({ const Value t175313[] = {Value((a2_77740 + 2.3)), Value(0.0), Value(2.0), Value(2.0), ({ const Value t175314[] = {listed({Value(188.0), Value(198.0), Value(196.0)})}; call(f3_77737, undefined, t175314, uint32_t(1)); })}; invoke(t175312, NM(82), SITE(116035), t175313, uint32_t(5)); }); });
}
} }
(void)f3595(K_77733, P14_77736, (((-n3_77738) * 3.7) - 2.0), 2.8, listed({Value(226.0), Value(62.0), Value(70.0)}), TX(8577), undefined);
(void)f3595(K_77733, P14_77736, (((-n3_77738) * 3.7) - 3.4), 2.8, listed({Value(250.0), Value(246.0), Value(236.0)}), TX(8578), undefined);
return undefined;
}
// boat3 97894
Value w12927(const Call& c) { Globals& G = *now_; (void)c;     Value K_78257 = c[0]; Value P14_78258 = c[1]; Value s2_78259 = c[2]; Value q2_78260 = c[3]; 
Value b_78261 = ({ Value t176940 = listed({listed({Value(36.0), Value(96.0), Value(160.0)}), listed({Value(200.0), Value(60.0), Value(52.0)}), listed({Value(40.0), Value(130.0), Value(120.0)})}); element(t176940, ({ const Value t176939[] = {s2_78259, Value(3.0)}; call(G.mod2_3019, undefined, t176939, uint32_t(2)); })); });
(void)({ const Value t176941 = P14_78258; ({ const Value t176942[] = {listed({listed({Value((-5.4)), Value(0.0)}), listed({Value((-5.6)), Value(1.4)}), listed({Value(2.6), Value(1.3)}), listed({Value(5.0), Value(1.6), Value(6.6), Value(2.4)}), listed({Value(5.4), Value(0.6), Value(4.4), Value(0.0)})}), ({ const Value t176943[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_78260, undefined, t176943, uint32_t(1)); })}; invoke(t176941, NM(481), SITE(116851), t176942, uint32_t(2)); }); });
(void)({ const Value t176944 = P14_78258; ({ const Value t176945[] = {listed({listed({listed({Value((-5.5)), Value(1.0)}), listed({Value(3.0), Value(0.95)}), listed({Value(6.0), Value(1.8)})})}), ({ const Value t176946[] = {b_78261}; call(q2_78260, undefined, t176946, uint32_t(1)); }), Value(Jmax(1.1, (0.2 * num(get(P14_78258, NM(235), SITE(116852))))))}; invoke(t176944, NM(246), SITE(116853), t176945, uint32_t(3)); }); });
(void)({ const Value t176947 = P14_78258; ({ const Value t176948[] = {Value((-2.4)), Value(1.3), Value(2.7), Value(2.0), ({ const Value t176949[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(q2_78260, undefined, t176949, uint32_t(1)); })}; invoke(t176947, NM(82), SITE(116854), t176948, uint32_t(5)); }); });
(void)({ const Value t176950 = P14_78258; ({ const Value t176951[] = {Value((-2.1)), Value(2.3), Value(2.1), Value(0.7), ({ const Value t176952[] = {listed({Value(70.0), Value(90.0), Value(104.0)})}; call(q2_78260, undefined, t176952, uint32_t(1)); }), Value(false)}; invoke(t176950, NM(82), SITE(116855), t176951, uint32_t(6)); }); });
(void)({ const Value t176953 = P14_78258; ({ const Value t176954[] = {Value((-2.7)), Value(3.2), Value(3.3), Value(0.2), ({ const Value t176955[] = {b_78261}; call(q2_78260, undefined, t176955, uint32_t(1)); }), Value(false)}; invoke(t176953, NM(82), SITE(116856), t176954, uint32_t(6)); }); });
(void)({ const Value t176956 = P14_78258; ({ const Value t176957[] = {listed({listed({listed({Value(0.9), Value(1.3)}), listed({Value(0.9), Value(5.2)})}), listed({listed({Value((-4.6)), Value(1.3)}), listed({Value((-4.6)), Value(3.6)})}), listed({listed({Value(0.9), Value(5.0)}), listed({Value((-4.6)), Value(3.6)})})}), ({ const Value t176958[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(q2_78260, undefined, t176958, uint32_t(1)); }), Value(1.0)}; invoke(t176956, NM(246), SITE(116857), t176957, uint32_t(3)); }); });
{ double e_78262 = 0.0;
for (; (e_78262 < 4.0); (e_78262 = (e_78262 + 1.0))) {
(void)({ const Value t176960 = P14_78258; ({ const Value t176961[] = {Value(((-3.6) + (e_78262 * 1.1))), Value((3.4 + (0.33 * e_78262))), Value(0.22), ({ const Value t176962 = K_78257; ({ const Value t176963[] = {({ const Value t176964 = K_78257; ({ const Value t176965[] = {({ const Value t176966 = get(K_78257, NM(171), SITE(116858)); ({ const Value t176967[] = {listed({Value(230.0), Value(230.0), Value(220.0)})}; invoke(t176966, NM(267), SITE(116859), t176967, uint32_t(1)); }); }), listed({Value(246.0), Value(252.0), Value(255.0)}), ({ const Value t176968[] = {K_78257}; call(G.eve3_2965, undefined, t176968, uint32_t(1)); })}; invoke(t176964, NM(234), SITE(116860), t176965, uint32_t(3)); }); })}; invoke(t176962, NM(233), SITE(116861), t176963, uint32_t(1)); }); }), Value(false)}; invoke(t176960, NM(231), SITE(116862), t176961, uint32_t(5)); }); });
} }
if (less(({ const Value t176969[] = {K_78257}; call(G.eve3_2965, undefined, t176969, uint32_t(1)); }), Value(0.3), 1)) {
(void)({ const Value t176970[] = {K_78257, ({ const Value t176971 = P14_78258; ({ const Value t176972[] = {Value((-1.6))}; invoke(t176971, NM(83), SITE(116863), t176972, uint32_t(1)); }); }), ({ const Value t176973 = P14_78258; ({ const Value t176974[] = {Value(3.0)}; invoke(t176973, NM(241), SITE(116864), t176974, uint32_t(1)); }); }), Value((4.0 * num(get(P14_78258, NM(235), SITE(116865))))), G.WARM22_2946, Value((0.3 * num(({ const Value t176975[] = {K_78257}; call(G.eve3_2965, undefined, t176975, uint32_t(1)); }))))}; call(G.glow2_2242, undefined, t176970, uint32_t(6)); });
}
return undefined;
}
// hasa 98474
Value w12988(const Call& c) { Globals& G = *now_; (void)c;     Value K_78607 = c[0]; Value q2_78608 = c[1]; Value T4_78609 = c[2]; 
Value P14_78610 = ({ const Value t177875[] = {K_78607, T4_78609}; call(G.at7_3111, undefined, t177875, uint32_t(2)); }); Value f3_78611 = ({ const Value t177876[] = {K_78607}; call(G.near6_2238, undefined, t177876, uint32_t(1)); }); double n3_78612 = 5.0;
{ double e_78613 = 0.0;
for (; (e_78613 <= n3_78612); (e_78613 = (e_78613 + 1.0))) {
{
double a2_78614 = ((-6.0) + (e_78613 * 2.4));
(void)({ const Value t177878 = P14_78610; ({ const Value t177879[] = {listed({listed({listed({Value((a2_78614 - 0.3)), Value(0.0)}), listed({Value(a2_78614), Value(1.7)})}), listed({listed({Value((a2_78614 + 0.3)), Value(0.0)}), listed({Value(a2_78614), Value(1.7)})})}), ({ const Value t177880[] = {listed({Value(140.0), Value(116.0), Value(84.0)})}; call(f3_78611, undefined, t177880, uint32_t(1)); }), Value(1.2)}; invoke(t177878, NM(246), SITE(117377), t177879, uint32_t(3)); }); });
}
} }
(void)({ const Value t177881 = P14_78610; ({ const Value t177882[] = {listed({listed({listed({Value((-6.3)), Value(1.5)}), listed({Value(6.3), Value(1.5)})})}), ({ const Value t177883[] = {listed({Value(150.0), Value(124.0), Value(90.0)})}; call(f3_78611, undefined, t177883, uint32_t(1)); }), Value(1.4)}; invoke(t177881, NM(246), SITE(117378), t177882, uint32_t(3)); }); });
{ double e_78615 = 0.0;
for (; (e_78615 < 30.0); (e_78615 = (e_78615 + 1.0))) {
{
double a2_78616 = ((-6.0) + (e_78615 * 0.4));
(void)({ const Value t177885 = P14_78610; ({ const Value t177886[] = {listed({listed({Value(a2_78616), Value(1.6)}), listed({Value((a2_78616 + 0.38)), Value(1.6)}), listed({Value((a2_78616 + 0.46)), Value((0.55 + (0.1 * num(({ const Value t177887[] = {get(q2_78608, NM(110), SITE(117379)), Value(e_78615)}; call(G.hash_226, undefined, t177887, uint32_t(2)); })))))}), listed({Value((a2_78616 - 0.06)), Value((0.55 + (0.1 * num(({ const Value t177888[] = {get(q2_78608, NM(110), SITE(117380)), Value((e_78615 + 40.0))}; call(G.hash_226, undefined, t177888, uint32_t(2)); })))))})}), ({ const Value t177889[] = {({ const Value t177890[] = {listed({Value(214.0), Value(182.0), Value(104.0)}), listed({Value(186.0), Value(150.0), Value(78.0)}), ({ const Value t177891[] = {get(q2_78608, NM(110), SITE(117381)), Value(e_78615), Value(3.0)}; call(G.hash_226, undefined, t177891, uint32_t(3)); })}; call(G.rgb7_2960, undefined, t177890, uint32_t(3)); })}; call(f3_78611, undefined, t177889, uint32_t(1)); }), Value((less(get(P14_78610, NM(235), SITE(117382)), Value(7.0), 1) && (Jmod(e_78615, 3.0) == 0.0)))}; invoke(t177885, NM(245), SITE(117383), t177886, uint32_t(3)); }); });
}
} }
return undefined;
}
// nobori 98732
Value w13016(const Call& c) { Globals& G = *now_; (void)c;     Value K_78809 = c[0]; Value q2_78810 = c[1]; Value T4_78811 = c[2]; 
Value P14_78812 = ({ const Value t178468[] = {K_78809, T4_78811}; call(G.at7_3111, undefined, t178468, uint32_t(2)); }); double n3_78813 = (3.0 + double(i32((num(({ const Value t178469 = T4_78811; ({ const Value t178470[] = {Value(1.0)}; invoke(t178469, NM(126), SITE(117715), t178470, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value l_78814 = ({ Value t178474 = listed({listed({TX(8663), listed({Value(214.0), Value(50.0), Value(46.0)})}), ((less(({ const Value t178471[] = {K_78809}; call(G.dayOf2_2953, undefined, t178471, uint32_t(1)); }), Value(240.0), 1) && less(({ const Value t178472[] = {K_78809}; call(G.dayOf2_2953, undefined, t178472, uint32_t(1)); }), Value(330.0), 0)) ? listed({TX(8664), listed({Value(240.0), Value(236.0), Value(222.0)})}) : listed({TX(8665), listed({Value(240.0), Value(236.0), Value(222.0)})})), listed({TX(8666), listed({Value(240.0), Value(200.0), Value(50.0)})}), listed({TX(8667), listed({Value(44.0), Value(88.0), Value(160.0)})}), listed({TX(8668), listed({Value(250.0), Value(246.0), Value(236.0)})}), listed({TX(2217), listed({Value(214.0), Value(60.0), Value(46.0)})})}); element(t178474, ({ const Value t178473[] = {get(q2_78810, NM(110), SITE(117716)), Value(6.0)}; call(G.mod2_3019, undefined, t178473, uint32_t(2)); })); });
{ double e_78815 = 0.0;
for (; (e_78815 < n3_78813); (e_78815 = (e_78815 + 1.0))) {
(void)({ double t178476 = ((e_78815 - (n3_78813 / 2.0)) * 1.5); Value t178477 = element(l_78814, 1.0); Value t178478 = element(l_78814, 0.0); f3595(K_78809, P14_78812, t178476, 2.7, t178477, t178478, get(q2_78810, NM(110), SITE(117717))); });
} }
return undefined;
}
// day16 99612
Value w13097(const Call& c) { (void)c;     Value e_79279 = c[0]; 
return Value(less(get(e_79279, NM(203), SITE(118442)), Value(0.6), 0));
}
// grow 100380
Value w13148(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_79431 = c[0]; 
while (less(get(self, NM(115), SITE(118494)), n3_79431, 2)) {
{
if (({ Value t179910 = ({ Value t179909 = get(self, NM(112), SITE(118495)); add(t179909, get(self, NM(115), SITE(118496))); }); less(t179910, lengthOf(get(self, NM(83), SITE(118497)), SITE(118498)), 3); })) {
(void)({ const Value t179911 = self; ({ const Value t179912[] = {Value(0.0), Value((G.BLOCK2_3189 * 4.0))}; invoke(t179911, NM(419), SITE(118499), t179912, uint32_t(2)); }); });
}
Value i_79432 = ({ Value t179913 = get(self, NM(112), SITE(118500)); add(t179913, get(self, NM(115), SITE(118501))); }); Value s2_79433 = ({ Value t179915 = get(self, NM(98), SITE(118502)); add(t179915, Value(({ Value t179914 = get(self, NM(115), SITE(118503)); (num(t179914) * G.STEP9_3188); }))); }); Value a0_79434 = ({ Value t179916 = get(self, NM(1385), SITE(118504)); element(t179916, (num(i_79432) - 1.0)); }); Value want_79435 = ({ const Value t179917 = self; ({ const Value t179918[] = {s2_79433}; invoke(t179917, NM(3081), SITE(118505), t179918, uint32_t(1)); }); }); Value was_79436 = ({ const Value t179919 = self; ({ const Value t179920[] = {Value((num(s2_79433) - G.STEP9_3188))}; invoke(t179919, NM(3081), SITE(118506), t179920, uint32_t(1)); }); }); Value k_79437 = ({ const Value t179921[] = {({ double t179924 = ({ double t179922 = (num(want_79435) - num(was_79436)); (t179922 / G.STEP9_3188); }); add(Value(t179924), ({ const Value t179923[] = {Value(((num(want_79435) - num(a0_79434)) * 0.0012)), Value((-0.0008)), Value(0.0008)}; call(G.clamp4_222, undefined, t179923, uint32_t(3)); })); }), Value((-G.BEND2_3190)), Value(G.BEND2_3190)}; call(G.clamp4_222, undefined, t179921, uint32_t(3)); }); Value k1_79438 = ({ Value t179928 = ({ Value t179925 = get(self, NM(988), SITE(118507)); element(t179925, (num(i_79432) - 1.0)); }); add(t179928, ({ const Value t179926[] = {Value((num(k_79437) - num(({ Value t179927 = get(self, NM(988), SITE(118508)); element(t179927, (num(i_79432) - 1.0)); })))), Value(((-0.000022) * G.STEP9_3188)), Value((0.000022 * G.STEP9_3188))}; call(G.clamp4_222, undefined, t179926, uint32_t(3)); })); }); Value a2_79439 = add(a0_79434, Value((num(k1_79438) * G.STEP9_3188)));
(void)({ const Value t179929 = k1_79438; put(get(self, NM(988), SITE(118509)), i_79432, t179929); t179929; });
(void)({ const Value t179930 = a2_79439; put(get(self, NM(1385), SITE(118510)), i_79432, t179930); t179930; });
(void)({ Value t179935 = get(self, NM(83), SITE(118512)); ({ const Value t179934 = ({ Value t179933 = ({ Value t179931 = get(self, NM(83), SITE(118511)); element(t179931, (num(i_79432) - 1.0)); }); add(t179933, Value(({ double t179932 = std::sin((num(add(a2_79439, a0_79434)) / 2.0)); (t179932 * G.STEP9_3188); }))); }); put(t179935, i_79432, t179934); t179934; }); });
(void)({ Value t179940 = get(self, NM(623), SITE(118514)); ({ const double t179939 = ({ Value t179938 = ({ Value t179936 = get(self, NM(623), SITE(118513)); element(t179936, (num(i_79432) - 1.0)); }); (num(t179938) - ({ double t179937 = std::cos((num(add(a2_79439, a0_79434)) / 2.0)); (t179937 * G.STEP9_3188); })); }); put(t179940, i_79432, Value(t179939)); t179939; }); });
({ const Value t179941 = self; const Value t179943 = get(t179941, NM(115), SITE(118515)); const double t179944 = (num(t179943) + 1.0); set(t179941, NM(115), Value(t179944), SITE(118516)); t179944; });
}
}
return undefined;
}
// box 102808
Value w13299(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_80181 = c[0]; Value X12_80182 = c[1]; Value d0_80183 = c[2]; Value d1_80184 = c[3]; Value y02_80185 = c[4]; Value y12_80186 = c[5]; Value c2_80187 = c[6]; 
(void)({ const Value t181018 = self; ({ const Value t181019[] = {X02_80181, d0_80183, d1_80184, y02_80185, y12_80186, ({ const Value t181020[] = {c2_80187, Value(0.74)}; call(G.dim6_3307, undefined, t181020, uint32_t(2)); })}; invoke(t181018, NM(84), SITE(119337), t181019, uint32_t(6)); }); });
(void)({ const Value t181021 = self; ({ const Value t181022[] = {X12_80182, d0_80183, d1_80184, y02_80185, y12_80186, ({ const Value t181023[] = {c2_80187, Value(0.82)}; call(G.dim6_3307, undefined, t181023, uint32_t(2)); })}; invoke(t181021, NM(84), SITE(119338), t181022, uint32_t(6)); }); });
(void)({ const Value t181024 = self; ({ const Value t181025[] = {X02_80181, X12_80182, y02_80185, y12_80186, d0_80183, ({ const Value t181026[] = {c2_80187, Value(0.92)}; call(G.dim6_3307, undefined, t181026, uint32_t(2)); })}; invoke(t181024, NM(341), SITE(119339), t181025, uint32_t(6)); }); });
(void)({ const Value t181027 = self; ({ const Value t181028[] = {X02_80181, X12_80182, d0_80183, d1_80184, y12_80186, y12_80186, ({ const Value t181029[] = {c2_80187, Value(1.06)}; call(G.dim6_3307, undefined, t181029, uint32_t(2)); })}; invoke(t181027, NM(418), SITE(119340), t181028, uint32_t(7)); }); });
return undefined;
}
// trolley 102945
Value w13314(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80302 = c[0]; Value d_80303 = c[1]; 
(void)({ const Value t181229 = self; ({ const Value t181230[] = {X_80302, d_80303}; invoke(t181229, NM(53), SITE(119451), t181230, uint32_t(2)); }); });
Value c2_80304 = listed({Value(156.0), Value(162.0), Value(164.0)});
{ double i_80305 = 0.0;
for (; (i_80305 < 6.0); (i_80305 = (i_80305 + 1.0))) {
(void)({ const Value t181232 = self; ({ const Value t181233[] = {add(X_80302, Value((i_80305 * 0.15))), Value((0.5 - (0.015 * i_80305))), d_80303, add(X_80302, Value((i_80305 * 0.17))), Value(0.95), d_80303, Value(0.015), c2_80304}; invoke(t181232, NM(576), SITE(119452), t181233, uint32_t(8)); }); });
} }
for (Walk t181234(listed({Value(0.5), Value(0.65), Value(0.8), Value(0.95)})); t181234.next();) { Value y_80306 = t181234.now();
{
(void)({ const Value t181235 = self; ({ const Value t181236[] = {X_80302, y_80306, d_80303, add(X_80302, Value(0.88)), y_80306, d_80303, Value(0.018), c2_80304}; invoke(t181235, NM(576), SITE(119453), t181236, uint32_t(8)); }); });
(void)({ const Value t181237 = self; ({ const Value t181238[] = {X_80302, y_80306, add(d_80303, Value(0.5)), add(X_80302, Value(0.88)), y_80306, add(d_80303, Value(0.5)), Value(0.018), ({ const Value t181239[] = {c2_80304, Value(0.8)}; call(G.dim6_3307, undefined, t181239, uint32_t(2)); })}; invoke(t181237, NM(576), SITE(119454), t181238, uint32_t(8)); }); });
}
}
(void)({ const Value t181240 = self; ({ const Value t181241[] = {X_80302, Value(0.22), d_80303, add(X_80302, Value(0.85)), Value(0.22), d_80303, Value(0.025), c2_80304}; invoke(t181240, NM(576), SITE(119455), t181241, uint32_t(8)); }); });
(void)({ const Value t181242 = self; ({ const Value t181243[] = {X_80302, Value(0.22), d_80303, add(X_80302, Value(0.1)), Value(0.5), d_80303, Value(0.025), c2_80304}; invoke(t181242, NM(576), SITE(119456), t181243, uint32_t(8)); }); });
(void)({ const Value t181244 = self; ({ const Value t181245[] = {Value((num(X_80302) - 0.22)), Value(1.0), d_80303, X_80302, Value(0.92), d_80303, Value(0.03), listed({Value(160.0), Value(62.0), Value(50.0)})}; invoke(t181244, NM(576), SITE(119457), t181245, uint32_t(8)); }); });
for (Walk t181246(listed({Value(0.05), Value(0.8)})); t181246.next();) { Value q2_80307 = t181246.now();
(void)({ const Value t181247 = self; ({ const Value t181248[] = {add(X_80302, q2_80307), Value(0.07), Value(0.07), d_80303, get(G.C2_3308, NM(750), SITE(119458))}; invoke(t181247, NM(231), SITE(119459), t181248, uint32_t(5)); }); });
}
return undefined;
}
// function 103076
Value w13330(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* i_80413 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_80414 = restArgs(c, 0); 
return ({ Arr* t181457 = array(3); t181457->push(i_80413->v); t181457->push(Value((670.0 + (less(get(self, NM(77), SITE(119566)), Value(0.0), 1) ? 1.0 : 0.0)))); spread(t181457, q2_80414); const Value t181457r = call(G.hash_226, undefined, t181457->a, uint32_t(t181457->n)); keep(t181457); t181457r; });
}
// cloth 103659
Value w13395(const Call& c) { (void)c;   const Value K_80778 = c.fn->held_()[0]; const Value a2_80779 = c.fn->held_()[1]; const Value b_80780 = c.fn->held_()[2]; const Value g_80781 = c.fn->held_()[3]; const Value S37_80784 = c.fn->held_()[4]; const Value bam_80783 = c.fn->held_()[5];  Value A3_80888 = c[0]; Value B12_80889 = c[1]; 
return f13376(A3_80888, B12_80889, 1.9, Value(function(w13396, "", 3, {K_80778, bam_80783}, 2)), a2_80779, b_80780, g_80781, S37_80784);
}
// flower 105551
Value w13491(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value pick7_81368 = c[0]; 
return ({ const Value t183968 = self; ({ const Value t183969[] = {TX(8764), pick7_81368, Value(function(w13492, "", 2, {}, 2)), Value(1.4)}; invoke(t183968, NM(1602), SITE(120840), t183969, uint32_t(4)); }); });
}
// function 105921
Value w13554(const Call& c) { (void)c;     Value p_81698 = c[0]; Value q3_81699 = c[1]; 
return Value(({ Value t184543 = get(p_81698, NM(95), SITE(121313)); (num(t184543) - num(get(q3_81699, NM(95), SITE(121314)))); }));
}
// function 106011
Value w13582(const Call& c) { (void)c;     Value f3_81797 = c[0]; 
return add(get(f3_81797, NM(1678), SITE(121394)), Value(1.4));
}
// V3 106291
Value f13637(double i_82173, double j_82174, double nu_82141, double nv_82142, Value d_82125, Value F6_82128, Value pt_82129, Value G16_82140, Value out10_82133) { 
double u_82175 = (((i_82173 / nu_82141) * M_PI) * 2.0); double e_82176 = ((Jpow((j_82174 / nv_82142), 0.86) * M_PI) / 2.0); double r_82177 = std::cos(e_82176); Value X_82178 = ({ Value t185290 = get(d_82125, NM(1058), SITE(121638)); add(t185290, Value(((num(get(d_82125, NM(90), SITE(121639))) * r_82177) * std::cos(u_82175)))); }); Value z_82179 = ({ Value t185291 = get(d_82125, NM(1622), SITE(121640)); add(t185291, Value(((num(get(d_82125, NM(90), SITE(121641))) * r_82177) * std::sin(u_82175)))); }); Value f3_82180 = ({ const Value t185292[] = {X_82178}; call(F6_82128, undefined, t185292, uint32_t(1)); }); Value p_82181 = ({ const Value t185293[] = {f3_82180, Value((30.0 - num(z_82179))), Value(0.0)}; call(pt_82129, undefined, t185293, uint32_t(3)); });
(void)({ const double t185295 = ({ double t185294 = (num(G16_82140) - num(get(out10_82133, NM(8), SITE(121642)))); (t185294 + (num(get(d_82125, NM(428), SITE(121643))) * std::sin(e_82176))); }); put(p_82181, Value(1.0), Value(t185295)); t185295; });
(void)({ const Value t185296 = p_82181; ({ const Value t185297[] = {X_82178, Value((30.0 - num(z_82179)))}; invoke(t185296, NM(2), SITE(121644), t185297, uint32_t(2)); }); });
return p_82181;
}
// lp 106321
Value f13647(Value a3_82224, Value b2_82225, Value t_82226) { Globals& G = *now_; 
return listed({({ const Value t185330[] = {element(a3_82224, 0.0), element(b2_82225, 0.0), t_82226}; call(G.mix3_223, undefined, t185330, uint32_t(3)); }), ({ const Value t185331[] = {element(a3_82224, 1.0), element(b2_82225, 1.0), t_82226}; call(G.mix3_223, undefined, t185331, uint32_t(3)); }), ({ const Value t185332[] = {element(a3_82224, 2.0), element(b2_82225, 2.0), t_82226}; call(G.mix3_223, undefined, t185332, uint32_t(3)); })});
}
// mid22 107528
Value w13823(const Call& c) { (void)c;     Value l_83060 = c[0]; 
return ({ Value t186520 = ({ const Value t186518 = ({ const Value t186517 = l_83060; invoke(t186517, NM(211), SITE(122677), nullptr, uint32_t(0)); }); ({ const Value t186519[] = {Value(function(w13824, "", 2, {}, 2))}; invoke(t186518, NM(67), SITE(122678), t186519, uint32_t(1)); }); }); element(t186520, double(i32(num(lengthOf(l_83060, SITE(122679)))) >> (u32(1.0) & 31))); });
}
// helper 108363
Value w13855(const Call& c) { Globals& G = *now_; (void)c;      
return G.helper_6650;
}
// function 111223
Value w14099(const Call& c) { (void)c;     Value i_84160 = c[0]; 
return Value(equal(get(i_84160, NM(56), SITE(124736)), TX(56)));
}
// draw 112476
Value w14251(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_85197 = c[0]; const Value t191221 = c[1]; needObject(t191221); Value yaw_85198 = get(t191221, NM(602), SITE(127197)); Value f3_85199 = get(t191221, NM(181), SITE(127198)); Value w_85200 = get(t191221, NM(4), SITE(127199)); Value h4_85201 = get(t191221, NM(182), SITE(127200)); Value yh_85202 = get(t191221, NM(612), SITE(127201)); Value t191222 = get(t191221, NM(544), SITE(127202)); if (t191222.undef()) t191222 = Value(0.0); Value roll4_85203 = t191222; Value t191223 = get(t191221, NM(553), SITE(127203)); if (t191223.undef()) t191223 = Value(0.0); Value mid5_85204 = t191223; Value hor_85205 = get(t191221, NM(274), SITE(127204)); Value t191224 = get(t191221, NM(1329), SITE(127205)); if (t191224.undef()) t191224 = Value(0.0); Value mist5_85206 = t191224; Value t191225 = get(t191221, NM(123), SITE(127206)); if (t191225.undef()) t191225 = Value(0.0); Value time_85207 = t191225; Value t191226 = get(t191221, NM(203), SITE(127207)); if (t191226.undef()) t191226 = Value(0.0); Value dark5_85208 = t191226; Value t191227 = get(t191221, NM(178), SITE(127208)); if (t191227.undef()) t191227 = Value(1.0); Value clear2_85209 = t191227; 
(void)({ const double t191228 = std::atan(((num(w_85200) / 2.0) / num(f3_85199))); set(self, NM(345), Value(t191228), SITE(127209)); t191228; });
const Value t191229 = listOf(get(self, NM(135), SITE(127210))); Value p_85210 = element(t191229, 0.0); Value q2_85211 = element(t191229, 1.0);
Value A3_85214 = ({ Value t191231; t191231 = ({ const Value t191232 = p_85210; if (t191232.none()) goto L191230; get(t191232, NM(122), SITE(127211)); }); L191230: t191231; }); Value B12_85215 = ({ Value t191234; t191234 = ({ const Value t191235 = q2_85211; if (t191235.none()) goto L191233; get(t191235, NM(122), SITE(127212)); }); L191233: t191234; });
if (!truthy(A3_85214)) {
return Value(false);
}
Value g_85216 = get(gl_85197, NM(236), SITE(127213)); Value lean5_85217 = listed({Value(std::sin(num(roll4_85203))), Value(std::cos(num(roll4_85203))), Value((num(w_85200) / num(h4_85201))), mid5_85204});
(void)({ const Value t191236 = g_85216; ({ const Value t191237[] = {get(g_85216, NM(3223), SITE(127214))}; invoke(t191236, NM(3222), SITE(127215), t191237, uint32_t(1)); }); });
(void)({ const Value t191238 = g_85216; ({ const Value t191239[] = {get(g_85216, NM(1673), SITE(127216))}; invoke(t191238, NM(3222), SITE(127217), t191239, uint32_t(1)); }); });
(void)({ const Value t191240 = gl_85197; ({ const Value t191241[] = {A3_85214, Value(0.0)}; invoke(t191240, NM(919), SITE(127218), t191241, uint32_t(2)); }); });
(void)({ const Value t191242 = gl_85197; ({ const Value t191243[] = {({ const Value t191244 = B12_85215; truthy(t191244) ? t191244 : A3_85214; }), Value(1.0)}; invoke(t191242, NM(919), SITE(127219), t191243, uint32_t(2)); }); });
(void)({ const Value t191245 = gl_85197; ({ const Value t191246[] = {TX(1268), made(SHAPE(2047), {Value(0.0), Value(1.0), (truthy(B12_85215) ? get(self, NM(122), SITE(127220)) : Value(0.0)), f14252(p_85210, yaw_85198), f14252((truthy(B12_85215) ? q2_85211 : p_85210), yaw_85198), listed({Value(f14253(p_85210)), Value(f14253((truthy(B12_85215) ? q2_85211 : p_85210)))}), listed({Value(((num(w_85200) / 2.0) / num(f3_85199))), Value(((num(h4_85201) / 2.0) / num(f3_85199))), Value((1.0 - ((2.0 * num(yh_85202)) / num(h4_85201))))}), hor_85205, listed({Value((1.0 - ((2.0 * num(yh_85202)) / num(h4_85201)))), mist5_85206}), lean5_85217})}; invoke(t191245, NM(599), SITE(127221), t191246, uint32_t(2)); }); });
(void)({ const Value t191247 = g_85216; ({ const Value t191248[] = {get(get(gl_85197, NM(1626), SITE(127222)), NM(167), SITE(127223))}; invoke(t191247, NM(3224), SITE(127224), t191248, uint32_t(1)); }); });
(void)({ const Value t191249 = g_85216; ({ const Value t191250[] = {get(g_85216, NM(3225), SITE(127225)), Value(0.0), Value(4.0)}; invoke(t191249, NM(3226), SITE(127226), t191250, uint32_t(3)); }); });
(void)({ const Value t191251 = g_85216; ({ const Value t191252[] = {get(g_85216, NM(1673), SITE(127227))}; invoke(t191251, NM(1674), SITE(127228), t191252, uint32_t(1)); }); });
(void)({ const Value t191253 = g_85216; ({ const Value t191254[] = {get(g_85216, NM(3233), SITE(127229)), get(g_85216, NM(3234), SITE(127230)), get(g_85216, NM(3235), SITE(127231)), get(g_85216, NM(3233), SITE(127232))}; invoke(t191253, NM(3236), SITE(127233), t191254, uint32_t(4)); }); });
Value see3_85218 = made(SHAPE(2048), {listed({Value(((num(w_85200) / 2.0) / num(f3_85199))), Value(((num(h4_85201) / 2.0) / num(f3_85199))), Value((1.0 - ((2.0 * num(yh_85202)) / num(h4_85201))))}), hor_85205, listed({Value((1.0 - ((2.0 * num(yh_85202)) / num(h4_85201)))), mist5_85206}), lean5_85217});
if (truthy(({ Value t191256; t191256 = ({ const Value t191257 = get(self, NM(3215), SITE(127234)); if (t191257.none()) goto L191255; get(t191257, NM(177), SITE(127235)); }); L191255: t191256; }))) {
{
Value net4_85221 = ({ const Value t191259 = self; Value t191258 = get(t191259, NM(1276), SITE(127236)); if (!truthy(t191258)) { t191258 = ({ const Value t191260 = Value(function(w14254, "", 0, {gl_85197}, 2)); call(t191260, undefined, nullptr, uint32_t(0)); }); set(t191259, NM(1276), t191258, SITE(127237)); } t191258; });
(void)({ const Value t191261 = gl_85197; ({ const Value t191262[] = {TX(6959), ({ Obj* t191263 = object(3); copyInto(t191263, see3_85218); t191263->put(NM(95), Value(0.0)); t191263->put(NM(96), Value(1.0)); Value{t191263}; })}; invoke(t191261, NM(599), SITE(127238), t191262, uint32_t(2)); }); });
for (Walk t191264(({ const Value t191267 = ({ Arr* t191265 = array(1); spread(t191265, ({ const Value t191266 = get(self, NM(3215), SITE(127239)); invoke(t191266, NM(1296), SITE(127240), nullptr, uint32_t(0)); })); Value{t191265}; }); ({ const Value t191268[] = {Value(function(w14255, "", 2, {}, 2))}; invoke(t191267, NM(67), SITE(127241), t191268, uint32_t(1)); }); })); t191264.next();) { Value e_85227 = t191264.now();
{
Value d_85228 = ({ const Value t191269[] = {Value((num(get(e_85227, NM(1385), SITE(127242))) - num(yaw_85198)))}; call(G.wrap_3593, undefined, t191269, uint32_t(1)); }); double g1_85229 = (0.8 + (0.2 * num(get(e_85227, NM(873), SITE(127243))))); double wide4_85230 = (({ Value t191270 = get(e_85227, NM(4), SITE(127244)); (num(t191270) / num(get(e_85227, NM(108), SITE(127245)))); }) * g1_85229); double o_85231 = (({ Value t191271 = get(e_85227, NM(112), SITE(127246)); (num(t191271) * num(get(e_85227, NM(873), SITE(127247)))); }) * num(clear2_85209));
if (((o_85231 < 0.004) || less(Value((std::fabs(num(d_85228)) - (wide4_85230 / 2.0))), add(get(self, NM(345), SITE(127248)), Value(0.06)), 1))) {
continue;
}
(void)({ const Value t191272 = gl_85197; ({ const Value t191273[] = {get(e_85227, NM(122), SITE(127249)), Value(0.0)}; invoke(t191272, NM(919), SITE(127250), t191273, uint32_t(2)); }); });
(void)({ const Value t191274 = gl_85197; ({ const Value t191275[] = {({ const Value t191276 = get(e_85227, NM(3228), SITE(127251)); truthy(t191276) ? t191276 : get(e_85227, NM(122), SITE(127252)); }), Value(1.0)}; invoke(t191274, NM(919), SITE(127253), t191275, uint32_t(2)); }); });
(void)({ const Value t191277 = gl_85197; ({ const Value t191278[] = {TX(6959), made(SHAPE(2049), {listed({d_85228, Value(({ Value t191279 = get(e_85227, NM(1198), SITE(127254)); (num(t191279) / num(get(e_85227, NM(108), SITE(127255)))); })), Value(wide4_85230), Value((({ Value t191280 = get(e_85227, NM(182), SITE(127256)); (num(t191280) / num(get(e_85227, NM(108), SITE(127257)))); }) * g1_85229))}), get(e_85227, NM(235), SITE(127258)), Value(o_85231), (truthy(get(e_85227, NM(1175), SITE(127260))) ? ({ const Value t191281 = self; ({ const Value t191282[] = {e_85227, time_85207, dark5_85208}; invoke(t191281, NM(3160), SITE(127259), t191282, uint32_t(3)); }); }) : Value(0.0))})}; invoke(t191277, NM(599), SITE(127261), t191278, uint32_t(2)); }); });
(void)({ const Value t191283 = gl_85197; ({ const Value t191284[] = {net4_85221}; invoke(t191283, NM(307), SITE(127262), t191284, uint32_t(1)); }); });
}
}
}
}
if (truthy(({ const Value t191285 = get(p_85210, NM(182), SITE(127263)); !truthy(t191285) ? t191285 : Value(less(clear2_85209, Value(0.01), 1)); }))) {
{
Value q22_85234 = (truthy(({ Value t191287; t191287 = ({ const Value t191288 = q2_85211; if (t191288.none()) goto L191286; get(t191288, NM(182), SITE(127264)); }); L191286: t191287; })) ? q2_85211 : p_85210);
(void)({ const Value t191289 = gl_85197; ({ const Value t191290[] = {get(p_85210, NM(182), SITE(127265)), Value(0.0)}; invoke(t191289, NM(919), SITE(127266), t191290, uint32_t(2)); }); });
(void)({ const Value t191291 = gl_85197; ({ const Value t191292[] = {get(q22_85234, NM(182), SITE(127267)), Value(1.0)}; invoke(t191291, NM(919), SITE(127268), t191292, uint32_t(2)); }); });
(void)({ const Value t191293 = gl_85197; ({ const Value t191294[] = {TX(7991), ({ Obj* t191295 = object(8); copyInto(t191295, see3_85218); t191295->put(NM(95), Value(0.0)); t191295->put(NM(96), Value(1.0)); t191295->put(NM(122), (truthy(q2_85211) ? get(self, NM(122), SITE(127269)) : Value(0.0))); t191295->put(NM(2333), f14256(p_85210, yaw_85198)); t191295->put(NM(3231), f14256(q22_85234, yaw_85198)); t191295->put(NM(3232), listed({Value(f14257(p_85210)), Value(f14257(q22_85234))})); t191295->put(NM(178), clear2_85209); Value{t191295}; })}; invoke(t191293, NM(599), SITE(127270), t191294, uint32_t(2)); }); });
(void)({ const Value t191296 = g_85216; ({ const Value t191297[] = {get(get(gl_85197, NM(1626), SITE(127271)), NM(167), SITE(127272))}; invoke(t191296, NM(3224), SITE(127273), t191297, uint32_t(1)); }); });
(void)({ const Value t191298 = g_85216; ({ const Value t191299[] = {get(g_85216, NM(3225), SITE(127274)), Value(0.0), Value(4.0)}; invoke(t191298, NM(3226), SITE(127275), t191299, uint32_t(3)); }); });
}
}
return Value(true);
}
// vanface 114753
Value w14383(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85662 = c[0]; Value t192358 = c[1]; if (t192358.undef()) t192358 = Value(88.0); Value W8_85663 = t192358; 
(void)({ Value t192360 = ({ const Value t192359[] = {listed({Value((num(W8_85663) - 32.0)), Value(76.0), Value(3.0)}), listed({Value((num(W8_85663) - 2.0)), Value(80.0), Value(6.0)}), listed({add(W8_85663, Value(2.0)), Value(104.0), Value(10.0)}), listed({Value((num(W8_85663) - 14.0)), Value(98.0), Value(6.0)}), listed({Value((num(W8_85663) - 34.0)), Value(92.0), Value(4.0)})}; call(G.pp_3627, undefined, t192359, uint32_t(5)); }); double t192361 = (num(W8_85663) - 18.0); f4565(P14_85662, t192360, Value(76.0), Value(104.0), Value(t192361), Value(87.0), 6.4, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t192362 = P14_85662; ({ const Value t192363[] = {TX(1857), ({ const Value t192364[] = {listed({Value((num(W8_85663) - 3.0)), Value(82.0), Value(3.0)}), listed({add(W8_85663, Value(6.0)), Value(86.0), Value(3.0)}), listed({add(W8_85663, Value(4.0)), Value(104.0), Value(5.0)}), listed({W8_85663, Value(100.0), Value(3.0)})}; call(G.pp_3627, undefined, t192364, uint32_t(4)); })}; invoke(t192362, NM(257), SITE(127712), t192363, uint32_t(2)); }); });
return undefined;
}
// function 115399
Value w14427(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85761 = c.fn->held_()[0];   
for (Walk t193132(listed({Value((-40.0)), Value((-6.0)), Value(18.0), Value(52.0)})); t193132.next();) { Value x_85762 = t193132.now();
(void)({ const Value t193133 = P14_85761; ({ const Value t193134[] = {({ const Value t193135[] = {Value((num(x_85762) - 12.0)), Value(138.0), add(x_85762, Value(12.0)), Value(162.0), Value(5.0)}; call(G.bx_3628, undefined, t193135, uint32_t(5)); }), listed({Value(15.0), Value(19.0), Value(22.0)}), Value(0.6)}; invoke(t193133, NM(181), SITE(127915), t193134, uint32_t(3)); }); });
}
return undefined;
}
// back 115548
Value w14439(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85793 = c[0]; 
(void)({ const Value t193293 = P14_85793; ({ const Value t193294[] = {({ const Value t193295[] = {Value((-72.0)), Value(66.0), Value(72.0), Value(130.0), Value(3.0)}; call(G.bx_3628, undefined, t193295, uint32_t(5)); }), Value(0.8), TX(2505), Value(0.8)}; invoke(t193293, NM(183), SITE(127965), t193294, uint32_t(4)); }); });
(void)({ const Value t193296 = P14_85793; ({ const Value t193297[] = {({ const Value t193298[] = {Value(58.0), Value(70.0), Value(68.0), Value(75.0), Value(1.0)}; call(G.bx_3628, undefined, t193298, uint32_t(5)); }), TX(2510)}; invoke(t193296, NM(96), SITE(127966), t193297, uint32_t(2)); }); });
(void)({ const Value t193299[] = {P14_85793, Value(20.0), Value(104.0), Value(36.0), TX(2532)}; call(G.spare_3674, undefined, t193299, uint32_t(5)); });
(void)({ const Value t193300[] = {P14_85793, listed({listed({Value(76.0), Value(84.0)}), listed({Value(86.0), Value(84.0)}), listed({Value(86.0), Value(114.0)}), listed({Value(76.0), Value(114.0)})}), TX(8934), Value(true), Value(1.2), TX(2510)}; call(G.lam_6673, undefined, t193300, uint32_t(6)); });
(void)({ const Value t193301 = P14_85793; ({ const Value t193302[] = {({ const Value t193303[] = {Value((-84.0)), Value(50.0), Value(84.0), Value(62.0), Value(2.0)}; call(G.bx_3628, undefined, t193303, uint32_t(5)); }), TX(2510)}; invoke(t193301, NM(181), SITE(127967), t193302, uint32_t(2)); }); });
(void)({ const Value t193304[] = {P14_85793, Value(92.0), TX(1830), Value((-46.0))}; call(G.plate4_6677, undefined, t193304, uint32_t(4)); });
(void)({ const Value t193305 = P14_85793; ({ const Value t193306[] = {({ const Value t193307[] = {Value((-14.0)), Value(40.0), Value((-2.0)), Value(52.0), Value(1.0)}; call(G.bx_3628, undefined, t193307, uint32_t(5)); }), TX(2531), Value(0.8)}; invoke(t193305, NM(181), SITE(127968), t193306, uint32_t(3)); }); });
(void)({ const Value t193308 = P14_85793; ({ const Value t193309[] = {TX(8943), Value(2.6), TX(2510), Value(1.0)}; invoke(t193308, NM(183), SITE(127969), t193309, uint32_t(4)); }); });
(void)({ const Value t193310[] = {P14_85793, Value(56.0), Value(48.0), Value(3.0)}; call(G.pipe2_3643, undefined, t193310, uint32_t(4)); });
return undefined;
}
// back 116540
Value w14516(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85946 = c[0]; 
Value l_85947 = ({ const Value t194251[] = {Value((-104.0)), Value(94.0), Value(104.0), Value(196.0), Value(2.0)}; call(G.bx_3628, undefined, t194251, uint32_t(5)); });
(void)f4588(P14_85946, 104.0, 198.0, 312.0, made(SHAPE(2057), {listed({Value(40.0)}), Value(3.0), Value(24.0)}));
(void)({ const Value t194252 = P14_85946; ({ const Value t194253[] = {l_85947, listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t194252, NM(181), SITE(128228), t194253, uint32_t(2)); }); });
(void)({ const Value t194254 = P14_85946; ({ const Value t194255[] = {l_85947, Value(94.0), Value(196.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.5), TX(1424), Value(0.06)}), listed({Value(1.0), TX(1575), Value(0.18)})})}; invoke(t194254, NM(236), SITE(128229), t194255, uint32_t(4)); }); });
{ double x_85948 = 8.0;
for (; (x_85948 < 104.0); (void)(x_85948 = (x_85948 + 12.0))) {
(void)({ const Value t194257 = P14_85946; ({ const Value t194258[] = {glue({TX(1643), Value(x_85948), TX(8985), Value(x_85948), TX(8986)}), Value(0.8), TX(1424), Value(0.22)}; invoke(t194257, NM(1805), SITE(128230), t194258, uint32_t(4)); }); });
} }
(void)({ const Value t194259 = P14_85946; ({ const Value t194260[] = {l_85947, Value(0.9), TX(1424), Value(0.7)}; invoke(t194259, NM(183), SITE(128231), t194260, uint32_t(4)); }); });
(void)({ const Value t194261 = P14_85946; ({ const Value t194262[] = {({ const Value t194263[] = {Value(76.0), Value(82.0), Value(86.0), Value(180.0), Value(2.0)}; call(G.bx_3628, undefined, t194263, uint32_t(5)); }), TX(2510)}; invoke(t194261, NM(96), SITE(128232), t194262, uint32_t(2)); }); });
(void)({ const Value t194264 = P14_85946; ({ const Value t194265[] = {TX(8987), Value(3.0), TX(2549), Value(0.9)}; invoke(t194264, NM(1805), SITE(128233), t194265, uint32_t(4)); }); });
(void)f4602(P14_85946, 92.0, made(SHAPE(1127), {Value(104.0)}));
(void)({ const Value t194266[] = {P14_85946, Value(100.0), Value(312.0)}; call(G.tops_3707, undefined, t194266, uint32_t(3)); });
(void)({ const Value t194267 = P14_85946; ({ const Value t194268[] = {({ const Value t194269[] = {listed({Value(60.0), Value(184.0), Value(1.0)}), listed({Value(74.0), Value(184.0), Value(1.0)}), listed({Value(67.0), Value(194.0), Value(1.0)})}; call(G.pp_3627, undefined, t194269, uint32_t(3)); }), listed({Value(200.0), Value(60.0), Value(40.0)})}; invoke(t194267, NM(96), SITE(128234), t194268, uint32_t(2)); }); });
return undefined;
}
// nose 117002
Value w14546(const Call& c) { (void)c; Value self = c.self;    Value P14_86045 = c[0]; 
(void)({ Value t194730 = get(self, NM(77), SITE(128386)); f4590(P14_86045, t194730, get(self, NM(2517), SITE(128387))); });
return undefined;
}
// first 118187
Value w14630(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86281 = c[0]; Value back5_86282 = c[1]; 
(void)({ const Value t196290 = P14_86281; ({ const Value t196291[] = {({ const Value t196292[] = {Value((-54.0)), Value(100.0), Value(54.0), Value(140.0), Value(12.0)}; call(G.bx_3628, undefined, t196292, uint32_t(5)); }), listed({Value(46.0), Value(50.0), Value(54.0)})}; invoke(t196290, NM(181), SITE(128910), t196291, uint32_t(2)); }); });
for (Walk t196293(listed({Value(0.0)})); t196293.next();) { Value x_86284 = t196293.now();
(void)({ const Value t196294[] = {P14_86281, Value(26.0), Value(128.0), Value(1.3), Value(0.9)}; call(G.seat_3639, undefined, t196294, uint32_t(5)); });
}
if (!truthy(get(get(P14_86281, NM(112), SITE(128911)), NM(540), SITE(128912)))) {
{
if (truthy(back5_86282)) { (void)f4578(P14_86281, Value((-24.0)), Value(144.0), 0.92, listed({Value(92.0), Value(124.0), Value(122.0)}), undefined, undefined, undefined);
 } else { (void)({ Value t196295 = listed({Value(92.0), Value(124.0), Value(122.0)}); Value t196296 = ({ 0.0; undefined; }); f4578(P14_86281, Value(24.0), Value(144.0), 0.92, t196295, t196296, ({ 0.0; undefined; }), Value(true)); });
 }
}
}
Value d_86283 = TX(9123);
(void)({ const Value t196297 = P14_86281; ({ const Value t196298[] = {d_86283, Value(106.0), Value(176.0), listed({listed({Value(0.0), listed({Value(120.0), Value(150.0), Value(160.0)}), Value(0.16)}), listed({Value(0.6), listed({Value(140.0), Value(170.0), Value(182.0)}), Value(0.24)}), listed({Value(1.0), listed({Value(206.0), Value(224.0), Value(232.0)}), Value(0.5)})})}; invoke(t196297, NM(236), SITE(128913), t196298, uint32_t(4)); }); });
(void)({ const Value t196299 = P14_86281; ({ const Value t196300[] = {d_86283, Value(1.8), TX(2549), Value(0.9)}; invoke(t196299, NM(183), SITE(128914), t196300, uint32_t(4)); }); });
(void)({ const Value t196301 = P14_86281; ({ const Value t196302[] = {TX(9124), TX(1575), Value(0.3)}; invoke(t196301, NM(181), SITE(128915), t196302, uint32_t(3)); }); });
return undefined;
}
// first 118773
Value w14686(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86393 = c[0]; 
(void)({ const Value t196882 = P14_86393; ({ const Value t196883[] = {TX(9150), Value(2.8), TX(2549), Value(1.0)}; invoke(t196882, NM(183), SITE(129077), t196883, uint32_t(4)); }); });
(void)({ const Value t196884 = P14_86393; ({ const Value t196885[] = {({ const Value t196886[] = {listed({Value(62.0), Value(98.0)}), listed({Value(80.0), Value(98.0)}), listed({Value(94.0), Value(150.0)}), listed({Value(74.0), Value(150.0)})}; call(G.pp_3627, undefined, t196886, uint32_t(4)); }), TX(2510)}; invoke(t196884, NM(96), SITE(129078), t196885, uint32_t(2)); }); });
return undefined;
}
// dash 121447
Value w14822(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87185 = c[0]; 
(void)({ const Value t202124 = P14_87185; ({ const Value t202125[] = {({ const Value t202126[] = {Value(26.0), Value(24.0), Value(20.0), Value(6.6), Value(2.4)}; call(G.box6_3787, undefined, t202126, uint32_t(5)); }), TX(1424)}; invoke(t202124, NM(181), SITE(130887), t202125, uint32_t(2)); }); });
(void)({ const Value t202127 = P14_87185; ({ const Value t202128[] = {({ const Value t202129[] = {Value(27.2), Value(25.0), Value(17.6), Value(4.6), Value(1.6)}; call(G.box6_3787, undefined, t202129, uint32_t(5)); }), Value(25.0), Value(29.6), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t202127, NM(236), SITE(130888), t202128, uint32_t(4)); }); });
(void)({ const Value t202130 = P14_87185; ({ const Value t202131[] = {({ const Value t202132[] = {Value(34.6), Value(30.0), Value(2.8), Value(20.0)}; call(G.box6_3787, undefined, t202132, uint32_t(4)); }), TX(1424)}; invoke(t202130, NM(181), SITE(130889), t202131, uint32_t(2)); }); });
Value C5_87186 = listed({Value(40.0), Value(43.0), Value(46.0)}); Value K_87187 = listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(0.7), listed({Value(48.0), Value(52.0), Value(55.0)})}), listed({Value(1.0), listed({Value(86.0), Value(92.0), Value(96.0)})})});
Value d_87188 = ({ const Value t202133[] = {TX(10155)}; call(G.shut_3784, undefined, t202133, uint32_t(1)); });
(void)({ const Value t202134 = P14_87185; ({ const Value t202135[] = {d_87188, listed({Value(46.0), Value(49.0), Value(52.0)})}; invoke(t202134, NM(181), SITE(130890), t202135, uint32_t(2)); }); });
(void)({ const Value t202136 = P14_87185; ({ const Value t202137[] = {d_87188, Value((-32.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.9)})})}; invoke(t202136, NM(236), SITE(130891), t202137, uint32_t(4)); }); });
for (Walk t202138(listed({Value(18.0), Value(48.0)})); t202138.next();) { Value x_87194 = t202138.now();
{
(void)({ const Value t202139 = P14_87185; ({ const Value t202140[] = {({ const Value t202141[] = {x_87194, Value((-24.6)), Value(27.0), Value(1.5), Value(0.7)}; call(G.box6_3787, undefined, t202141, uint32_t(5)); }), TX(1424)}; invoke(t202139, NM(181), SITE(130892), t202140, uint32_t(2)); }); });
(void)({ const Value t202142 = P14_87185; ({ const Value t202143[] = {glue({TX(1643), add(x_87194, Value(1.0)), TX(10156)}), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.7)}; invoke(t202142, NM(183), SITE(130893), t202143, uint32_t(4)); }); });
}
}
Value F6_87189 = ({ const Value t202144[] = {TX(10157)}; call(G.shut_3784, undefined, t202144, uint32_t(1)); });
(void)({ const Value t202145 = P14_87185; ({ const Value t202146[] = {F6_87189, C5_87186}; invoke(t202145, NM(181), SITE(130894), t202146, uint32_t(2)); }); });
(void)({ const Value t202147 = P14_87185; ({ const Value t202148[] = {F6_87189, Value((-46.0)), Value((-28.0)), K_87187}; invoke(t202147, NM(236), SITE(130895), t202148, uint32_t(4)); }); });
Value G16_87190 = ({ const Value t202149[] = {TX(10158)}; call(G.shut_3784, undefined, t202149, uint32_t(1)); });
(void)({ const Value t202150 = P14_87185; ({ const Value t202151[] = {G16_87190, C5_87186}; invoke(t202150, NM(181), SITE(130896), t202151, uint32_t(2)); }); });
(void)({ const Value t202152 = P14_87185; ({ const Value t202153[] = {G16_87190, Value((-46.0)), Value((-27.0)), K_87187}; invoke(t202152, NM(236), SITE(130897), t202153, uint32_t(4)); }); });
(void)({ const Value t202154 = P14_87185; ({ const Value t202155[] = {({ const Value t202156[] = {TX(10159)}; call(G.run4_3785, undefined, t202156, uint32_t(1)); }), Value(0.4), listed({Value(150.0), Value(157.0), Value(162.0)}), Value(0.55)}; invoke(t202154, NM(183), SITE(130898), t202155, uint32_t(4)); }); });
(void)({ const Value t202157 = P14_87185; ({ const Value t202158[] = {({ const Value t202159[] = {TX(10160)}; call(G.run4_3785, undefined, t202159, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t202157, NM(183), SITE(130899), t202158, uint32_t(4)); }); });
{ double x_87195 = 66.0;
for (; (x_87195 < 150.0); (void)(x_87195 = (x_87195 + 3.2))) {
(void)({ const Value t202161 = P14_87185; ({ const Value t202162[] = {glue({TX(1643), Value(x_87195), TX(10161)}), Value(0.3), listed({Value(104.0), Value(111.0), Value(116.0)}), Value(0.13)}; invoke(t202161, NM(183), SITE(130900), t202162, uint32_t(4)); }); });
} }
(void)({ const Value t202163 = P14_87185; ({ const Value t202164[] = {({ const Value t202165[] = {Value((-41.6)), Value((-34.4)), Value(6.4)}; call(G.ov2_3786, undefined, t202165, uint32_t(3)); }), TX(1424)}; invoke(t202163, NM(181), SITE(130901), t202164, uint32_t(2)); }); });
(void)({ const Value t202166 = P14_87185; ({ const Value t202167[] = {({ const Value t202168[] = {Value((-41.6)), Value((-34.4)), Value(6.2)}; call(G.ov2_3786, undefined, t202168, uint32_t(3)); }), Value(0.8), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.9)}; invoke(t202166, NM(183), SITE(130902), t202167, uint32_t(4)); }); });
for (Walk t202169(listed({Value((-37.6)), Value((-35.4)), Value((-33.2)), Value((-31.0))})); t202169.next();) { Value y_87196 = t202169.now();
(void)({ const Value t202170 = P14_87185; ({ const Value t202171[] = {glue({TX(9331), y_87196, TX(10162)}), Value(0.8), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.95)}; invoke(t202170, NM(183), SITE(130903), t202171, uint32_t(4)); }); });
}
(void)({ const Value t202172 = P14_87185; ({ const Value t202173[] = {({ const Value t202174[] = {Value((-17.4)), Value((-28.6)), Value(5.6)}; call(G.ov2_3786, undefined, t202174, uint32_t(3)); }), Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t202172, NM(236), SITE(130904), t202173, uint32_t(4)); }); });
(void)({ const Value t202175 = P14_87185; ({ const Value t202176[] = {({ const Value t202177[] = {Value((-17.4)), Value((-28.6)), Value(5.6)}; call(G.ov2_3786, undefined, t202177, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t202175, NM(183), SITE(130905), t202176, uint32_t(4)); }); });
(void)({ const Value t202178 = P14_87185; ({ const Value t202179[] = {({ const Value t202180[] = {Value((-19.4)), Value((-37.0)), Value(4.0), Value(5.0)}; call(G.box6_3787, undefined, t202180, uint32_t(4)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t202178, NM(181), SITE(130906), t202179, uint32_t(2)); }); });
(void)({ const Value t202181 = P14_87185; ({ const Value t202182[] = {({ const Value t202183[] = {TX(10163)}; call(G.shut_3784, undefined, t202183, uint32_t(1)); }), Value((-40.0)), Value((-13.6)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)})}), listed({Value(0.7), listed({Value(50.0), Value(54.0), Value(57.0)})}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)})})})}; invoke(t202181, NM(236), SITE(130907), t202182, uint32_t(4)); }); });
(void)({ const Value t202184 = P14_87185; ({ const Value t202185[] = {({ const Value t202186[] = {TX(10164)}; call(G.run4_3785, undefined, t202186, uint32_t(1)); }), Value(0.35), listed({Value(196.0), Value(44.0), Value(36.0)}), Value(0.85)}; invoke(t202184, NM(183), SITE(130908), t202185, uint32_t(4)); }); });
(void)({ const Value t202187 = P14_87185; ({ const Value t202188[] = {({ const Value t202189[] = {Value(0.0), Value((-26.0)), Value(10.6)}; call(G.ov2_3786, undefined, t202189, uint32_t(3)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t202187, NM(181), SITE(130909), t202188, uint32_t(2)); }); });
(void)({ const Value t202190 = P14_87185; ({ const Value t202191[] = {({ const Value t202192[] = {Value(0.0), Value((-26.0)), Value(10.4)}; call(G.ov2_3786, undefined, t202192, uint32_t(3)); }), Value(0.4), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.7)}; invoke(t202190, NM(183), SITE(130910), t202191, uint32_t(4)); }); });
Value N8_87191 = ({ const Value t202193[] = {TX(10165)}; call(G.shut_3784, undefined, t202193, uint32_t(1)); });
(void)({ const Value t202194 = P14_87185; ({ const Value t202195[] = {N8_87191, listed({Value(62.0), Value(66.0), Value(69.0)})}; invoke(t202194, NM(181), SITE(130911), t202195, uint32_t(2)); }); });
(void)({ const Value t202196 = P14_87185; ({ const Value t202197[] = {N8_87191, Value(0.5), listed({Value(136.0), Value(142.0), Value(146.0)}), Value(0.8)}; invoke(t202196, NM(183), SITE(130912), t202197, uint32_t(4)); }); });
(void)({ const Value t202198 = P14_87185; ({ const Value t202199[] = {({ const Value t202200[] = {TX(10166)}; call(G.shut_3784, undefined, t202200, uint32_t(1)); }), TX(1424)}; invoke(t202198, NM(181), SITE(130913), t202199, uint32_t(2)); }); });
for (Walk t202201(listed({listed({Value(23.6), Value(28.0)}), listed({Value(47.4), Value(51.8)})})); t202201.next();) { const Value t202202 = listOf(t202201.now()); Value a2_87197 = element(t202202, 0.0); Value b_87198 = element(t202202, 1.0);
{ double y_87199 = (-26.9);
for (; (y_87199 > (-30.4)); (void)(y_87199 = (y_87199 - 1.1))) {
{ Value x_87200 = a2_87197;
for (; less(x_87200, b_87198, 0); (void)(x_87200 = add(x_87200, Value(1.3)))) {
(void)({ const Value t202205 = P14_87185; ({ const Value t202206[] = {({ const Value t202207[] = {({ Value t202208 = x_87200; add(t202208, Value((truthy(Jmod(Jround((y_87199 * 10.0)), 2.0)) ? 0.6 : 0.0))); }), Value(y_87199), Value(0.5)}; call(G.ov2_3786, undefined, t202207, uint32_t(3)); }), Value(0.25), listed({Value(86.0), Value(91.0), Value(95.0)}), Value(0.9)}; invoke(t202205, NM(183), SITE(130914), t202206, uint32_t(4)); }); });
} }
} }
}
Value L3_87192 = ({ const Value t202209[] = {TX(10167)}; call(G.shut_3784, undefined, t202209, uint32_t(1)); });
(void)({ const Value t202210 = P14_87185; ({ const Value t202211[] = {L3_87192, listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t202210, NM(181), SITE(130915), t202211, uint32_t(2)); }); });
(void)({ const Value t202212 = P14_87185; ({ const Value t202213[] = {L3_87192, Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.9)}; invoke(t202212, NM(183), SITE(130916), t202213, uint32_t(4)); }); });
{ double i_87201 = 0.0;
for (; (i_87201 < 9.0); (i_87201 = (i_87201 + 1.0))) {
{
double a2_87202 = (M_PI * (0.12 + (0.095 * i_87201)));
(void)({ const Value t202215 = P14_87185; ({ const Value t202216[] = {({ const Value t202217[] = {({ const Value t202218[] = {Value((37.7 - (std::cos(a2_87202) * 9.0)))}; call(G.R_3778, undefined, t202218, uint32_t(1)); }), ({ const Value t202219[] = {Value(((-33.0) + (std::sin(a2_87202) * 7.6)))}; call(G.R_3778, undefined, t202219, uint32_t(1)); }), Value(0.42)}; call(G.ov2_3786, undefined, t202217, uint32_t(3)); }), listed({Value(120.0), Value(126.0), Value(128.0)})}; invoke(t202215, NM(181), SITE(130917), t202216, uint32_t(2)); }); });
}
} }
(void)({ const Value t202220 = P14_87185; ({ const Value t202221[] = {({ const Value t202222[] = {TX(10168)}; call(G.shut_3784, undefined, t202222, uint32_t(1)); }), listed({Value(92.0), Value(102.0), Value(92.0)})}; invoke(t202220, NM(181), SITE(130918), t202221, uint32_t(2)); }); });
(void)({ const Value t202223 = P14_87185; ({ const Value t202224[] = {({ const Value t202225[] = {TX(10168)}; call(G.shut_3784, undefined, t202225, uint32_t(1)); }), Value((-35.0)), Value((-28.0)), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1575), Value(0.12)})})}; invoke(t202223, NM(236), SITE(130919), t202224, uint32_t(4)); }); });
for (Walk t202226(({ const Value t202228 = listed({Value(29.0), Value(37.6), Value(46.2)}); invoke(t202228, NM(51), SITE(130920), nullptr, uint32_t(0)); })); t202226.next();) { const Value t202227 = listOf(t202226.now()); Value i_87203 = element(t202227, 0.0); Value x_87204 = element(t202227, 1.0);
{
(void)({ const Value t202229 = P14_87185; ({ const Value t202230[] = {({ const Value t202231[] = {x_87204, Value((-41.0)), Value(2.1)}; call(G.ov2_3786, undefined, t202231, uint32_t(3)); }), TX(1424)}; invoke(t202229, NM(181), SITE(130921), t202230, uint32_t(2)); }); });
(void)({ const Value t202232 = P14_87185; ({ const Value t202233[] = {({ const Value t202234[] = {x_87204, Value((-41.0)), Value(1.9)}; call(G.ov2_3786, undefined, t202234, uint32_t(3)); }), Value(0.7), TX(2549), Value(0.95)}; invoke(t202232, NM(183), SITE(130922), t202233, uint32_t(4)); }); });
if (equal(i_87203, Value(1.0))) {
(void)({ const Value t202235 = P14_87185; ({ const Value t202236[] = {({ const Value t202237[] = {x_87204, Value((-41.0)), Value(1.1)}; call(G.ov2_3786, undefined, t202237, uint32_t(3)); }), listed({Value(186.0), Value(40.0), Value(34.0)})}; invoke(t202235, NM(181), SITE(130923), t202236, uint32_t(2)); }); });
} else {
(void)({ const Value t202238 = P14_87185; ({ const Value t202239[] = {glue({TX(1643), Value((num(x_87204) - 0.9)), TX(10169)}), Value(0.4), TX(2549), Value(0.8)}; invoke(t202238, NM(183), SITE(130924), t202239, uint32_t(4)); }); });
}
}
}
Value B12_87193 = ({ const Value t202240[] = {TX(10170)}; call(G.shut_3784, undefined, t202240, uint32_t(1)); });
(void)({ const Value t202241 = P14_87185; ({ const Value t202242[] = {B12_87193, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t202241, NM(181), SITE(130925), t202242, uint32_t(2)); }); });
(void)({ const Value t202243 = P14_87185; ({ const Value t202244[] = {B12_87193, Value(0.5), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.8)}; invoke(t202243, NM(183), SITE(130926), t202244, uint32_t(4)); }); });
for (Walk t202245(listed({listed({Value(29.4), Value((-50.4)), Value(2.9)}), listed({Value(34.6), Value((-47.4)), Value(2.0)}), listed({Value(40.6), Value((-47.4)), Value(2.0)}), listed({Value(45.8), Value((-50.4)), Value(2.9)})})); t202245.next();) { const Value t202246 = listOf(t202245.now()); Value x_87205 = element(t202246, 0.0); Value y_87206 = element(t202246, 1.0); Value r_87207 = element(t202246, 2.0);
{
(void)({ const Value t202247 = P14_87185; ({ const Value t202248[] = {({ const Value t202249[] = {x_87205, y_87206, r_87207}; call(G.ov2_3786, undefined, t202249, uint32_t(3)); }), listed({Value(48.0), Value(52.0), Value(55.0)})}; invoke(t202247, NM(181), SITE(130927), t202248, uint32_t(2)); }); });
(void)({ const Value t202250 = P14_87185; ({ const Value t202251[] = {({ const Value t202252[] = {x_87205, y_87206, r_87207}; call(G.ov2_3786, undefined, t202252, uint32_t(3)); }), Value(0.4), listed({Value(128.0), Value(134.0), Value(138.0)}), Value(0.8)}; invoke(t202250, NM(183), SITE(130928), t202251, uint32_t(4)); }); });
(void)({ const Value t202253 = P14_87185; ({ const Value t202254[] = {glue({TX(1643), x_87205, TX(1), Value((num(y_87206) - (num(r_87207) * 0.7))), TX(2507), Value((num(r_87207) * 1.4))}), Value(0.8), listed({Value(14.0), Value(15.0), Value(16.0)}), Value(1.0)}; invoke(t202253, NM(183), SITE(130929), t202254, uint32_t(4)); }); });
}
}
(void)({ const Value t202255 = P14_87185; ({ const Value t202256[] = {({ const Value t202257[] = {Value(33.6), Value((-53.8)), Value(8.0), Value(2.0), Value(0.8)}; call(G.box6_3787, undefined, t202257, uint32_t(5)); }), listed({Value(54.0), Value(58.0), Value(62.0)})}; invoke(t202255, NM(181), SITE(130930), t202256, uint32_t(2)); }); });
(void)({ const Value t202258 = P14_87185; ({ const Value t202259[] = {({ const Value t202260[] = {TX(10171)}; call(G.shut_3784, undefined, t202260, uint32_t(1)); }), Value((-92.0)), Value((-56.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(20.0), Value(21.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t202258, NM(236), SITE(130931), t202259, uint32_t(4)); }); });
(void)({ const Value t202261 = P14_87185; ({ const Value t202262[] = {({ const Value t202263[] = {Value(33.0), Value((-78.0)), Value(9.6), Value(2.6), Value(0.5)}; call(G.box6_3787, undefined, t202263, uint32_t(5)); }), listed({Value(176.0), Value(34.0), Value(30.0)})}; invoke(t202261, NM(181), SITE(130932), t202262, uint32_t(2)); }); });
(void)({ const Value t202264 = P14_87185; ({ const Value t202265[] = {({ const Value t202266[] = {Value(39.6), Value((-84.0)), Value(2.6), Value(8.0), Value(0.5)}; call(G.box6_3787, undefined, t202266, uint32_t(5)); }), listed({Value(176.0), Value(34.0), Value(30.0)})}; invoke(t202264, NM(181), SITE(130933), t202265, uint32_t(2)); }); });
(void)({ const Value t202267 = P14_87185; ({ const Value t202268[] = {({ const Value t202269[] = {Value(36.4), Value((-78.0)), Value(2.2), Value(14.0)}; call(G.box6_3787, undefined, t202269, uint32_t(4)); }), Value(36.4), Value(38.6), G.SHINE_3805}; invoke(t202267, NM(1804), SITE(130934), t202268, uint32_t(4)); }); });
(void)({ const Value t202270 = P14_87185; ({ const Value t202271[] = {({ const Value t202272[] = {TX(10172)}; call(G.shut_3784, undefined, t202272, uint32_t(1)); }), Value(35.0), Value(40.0), G.SHINE_3805}; invoke(t202270, NM(1804), SITE(130935), t202271, uint32_t(4)); }); });
return undefined;
}
// sec2 123510
Value w14892(const Call& c) { Globals& G = *now_; (void)c;     Value d_87541 = c[0]; Value n3_87542 = c[1]; 
Value s2_87543 = ({ const Value t206345[] = {d_87541}; call(G.cut2_3832, undefined, t206345, uint32_t(1)); }); Value out10_87544 = Value(array());
{ Value i_87545 = n3_87542;
for (; ({ Value t206347 = i_87545; less(t206347, lengthOf(s2_87543, SITE(132283)), 0); }); (i_87545 = Value((num(i_87545) + 1.0)))) {
{
Value p_87546 = ({ Arr* t206348 = array(2); spread(t206348, ({ const Value t206349 = element(element(s2_87543, (num(i_87545) - 1.0)), 1.0); ({ const Value t206350[] = {Value((-2.0))}; invoke(t206349, NM(211), SITE(132284), t206350, uint32_t(1)); }); })); spread(t206348, element(element(s2_87543, i_87545), 1.0)); Value{t206348}; }); Value c2_87547 = element(element(s2_87543, i_87545), 0.0); double N8_87548 = (equal(c2_87547, TX(1894)) ? 1.0 : 4.0);
if (!truthy(lengthOf(out10_87544, SITE(132285)))) {
(void)({ const Value t206351 = out10_87544; ({ const Value t206352[] = {listed({element(p_87546, 0.0), element(p_87546, 1.0)})}; invoke(t206351, NM(2), SITE(132286), t206352, uint32_t(1)); }); });
}
{ double k_87549 = 1.0;
for (; (k_87549 <= N8_87548); (k_87549 = (k_87549 + 1.0))) {
{
double t_87550 = (k_87549 / N8_87548); double u_87551 = (1.0 - t_87550); Value w_87552 = (equal(c2_87547, TX(1894)) ? listed({Value(u_87551), Value(t_87550)}) : (equal(c2_87547, TX(1525)) ? listed({Value((u_87551 * u_87551)), Value(((2.0 * u_87551) * t_87550)), Value((t_87550 * t_87550))}) : listed({Value(((u_87551 * u_87551) * u_87551)), Value((((3.0 * u_87551) * u_87551) * t_87550)), Value((((3.0 * u_87551) * t_87550) * t_87550)), Value(((t_87550 * t_87550) * t_87550))})));
(void)({ const Value t206354 = out10_87544; ({ const Value t206355[] = {({ const Value t206356 = listed({Value(0.0), Value(1.0)}); ({ const Value t206357[] = {Value(function(w14893, "", 1, {w_87552, p_87546}, 2))}; invoke(t206356, NM(16), SITE(132287), t206357, uint32_t(1)); }); })}; invoke(t206354, NM(2), SITE(132288), t206355, uint32_t(1)); }); });
}
} }
}
} }
return out10_87544;
}
// rear 124071
Value w14921(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87703 = c[0]; 
Value D9_87704 = ({ const Value t207211[] = {G.B21_3849}; call(G.sym_3833, undefined, t207211, uint32_t(1)); });
(void)({ const Value t207212 = P14_87703; ({ const Value t207213[] = {Value(76.2), Value(31.75), Value(22.5)}; invoke(t207212, NM(539), SITE(132632), t207213, uint32_t(3)); }); });
(void)({ const Value t207214[] = {P14_87703, Value(128.0), Value(13.0), Value(30.0)}; call(G.under7_3839, undefined, t207214, uint32_t(4)); });
(void)({ const Value t207215 = P14_87703; ({ const Value t207216[] = {D9_87704}; invoke(t207215, NM(181), SITE(132633), t207216, uint32_t(1)); }); });
(void)({ const Value t207217[] = {P14_87703, D9_87704, Value(89.8), Value(23.0), Value(144.2)}; call(G.round11_3837, undefined, t207217, uint32_t(5)); });
(void)({ const Value t207218[] = {P14_87703, D9_87704, Value(54.0), Value(62.0), Value(68.0), TX(1355), Value(0.5)}; call(G.band4_3838, undefined, t207218, uint32_t(7)); });
(void)({ const Value t207219[] = {P14_87703, D9_87704, Value(33.0), Value(45.0), Value(57.0), TX(1416), Value(0.3)}; call(G.band4_3838, undefined, t207219, uint32_t(7)); });
Value W8_87705 = TX(11138);
(void)({ const Value t207220[] = {P14_87703, W8_87705, TX(11139), Value(103.0), Value(132.0), listed({listed({Value(33.0), Value(109.0), Value(22.0), Value(12.0)}), listed({Value(33.0), Value(121.0), Value(21.0), Value(11.0)})})}; call(G.pane6_3840, undefined, t207220, uint32_t(6)); });
(void)({ const Value t207221 = P14_87703; ({ const Value t207222[] = {W8_87705, Value(0.45), TX(2505), Value(0.7)}; invoke(t207221, NM(183), SITE(132634), t207222, uint32_t(4)); }); });
Value S37_87706 = TX(11140);
(void)({ const Value t207223 = P14_87703; ({ const Value t207224[] = {S37_87706}; invoke(t207223, NM(181), SITE(132635), t207224, uint32_t(1)); }); });
(void)({ const Value t207225 = P14_87703; ({ const Value t207226[] = {S37_87706, Value(133.0), Value(141.0), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.4), TX(1416), Value(0.2)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t207225, NM(236), SITE(132636), t207226, uint32_t(4)); }); });
(void)({ const Value t207227 = P14_87703; ({ const Value t207228[] = {TX(11141), Value(0.5), TX(2505), Value(0.8)}; invoke(t207227, NM(183), SITE(132637), t207228, uint32_t(4)); }); });
(void)({ const Value t207229 = P14_87703; ({ const Value t207230[] = {TX(1421), TX(11142), TX(8816)}; invoke(t207229, NM(257), SITE(132638), t207230, uint32_t(3)); }); });
(void)({ const Value t207231 = P14_87703; ({ const Value t207232[] = {({ const Value t207233[] = {Value(6.0), Value(104.8), Value(2.4), Value(1.8)}; call(G.ell_3835, undefined, t207233, uint32_t(4)); }), TX(1424)}; invoke(t207231, NM(181), SITE(132639), t207232, uint32_t(2)); }); });
(void)({ const Value t207234 = P14_87703; ({ const Value t207235[] = {TX(11143), Value(1.2), TX(1424), Value(1.0)}; invoke(t207234, NM(183), SITE(132640), t207235, uint32_t(4)); }); });
(void)({ const Value t207236 = P14_87703; ({ const Value t207237[] = {TX(11144), Value(0.8), TX(1424), Value(1.0)}; invoke(t207236, NM(183), SITE(132641), t207237, uint32_t(4)); }); });
(void)({ const Value t207238 = P14_87703; ({ const Value t207239[] = {TX(11145), TX(2510)}; invoke(t207238, NM(181), SITE(132642), t207239, uint32_t(2)); }); });
(void)({ const Value t207240 = P14_87703; ({ const Value t207241[] = {TX(11146), Value(0.55), TX(2505), Value(0.85)}; invoke(t207240, NM(1805), SITE(132643), t207241, uint32_t(4)); }); });
(void)({ const Value t207242 = P14_87703; ({ const Value t207243[] = {TX(11147), Value(61.0), Value(83.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1416), Value(0.0)})})}; invoke(t207242, NM(1806), SITE(132644), t207243, uint32_t(4)); }); });
(void)({ const Value t207244 = P14_87703; ({ const Value t207245[] = {TX(11148), Value(93.0), Value(99.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t207244, NM(1806), SITE(132645), t207245, uint32_t(4)); }); });
(void)({ const Value t207246 = P14_87703; ({ const Value t207247[] = {({ const Value t207248[] = {Value(0.0), Value(87.6), Value(5.6)}; call(G.ell_3835, undefined, t207248, uint32_t(3)); }), TX(2532)}; invoke(t207246, NM(181), SITE(132646), t207247, uint32_t(2)); }); });
(void)({ const Value t207249 = P14_87703; ({ const Value t207250[] = {({ const Value t207251[] = {Value(0.0), Value(87.6), Value(5.0)}; call(G.ell_3835, undefined, t207251, uint32_t(3)); }), TX(1424)}; invoke(t207249, NM(181), SITE(132647), t207250, uint32_t(2)); }); });
(void)({ const Value t207252 = P14_87703; ({ const Value t207253[] = {({ const Value t207254[] = {Value(0.0), Value(87.6), Value(5.3)}; call(G.ell_3835, undefined, t207254, uint32_t(3)); }), Value(0.7), TX(2549), Value(0.9)}; invoke(t207252, NM(183), SITE(132648), t207253, uint32_t(4)); }); });
Value L3_87707 = TX(11149);
(void)({ const Value t207255 = P14_87703; ({ const Value t207256[] = {L3_87707, TX(1424)}; invoke(t207255, NM(96), SITE(132649), t207256, uint32_t(2)); }); });
(void)({ const Value t207257 = P14_87703; ({ const Value t207258[] = {TX(46), TX(11150), listed({Value(112.0), Value(14.0), Value(18.0)})}; invoke(t207257, NM(257), SITE(132650), t207258, uint32_t(3)); }); });
(void)({ const Value t207259 = P14_87703; ({ const Value t207260[] = {TX(11151), listed({Value(186.0), Value(30.0), Value(28.0)})}; invoke(t207259, NM(96), SITE(132651), t207260, uint32_t(2)); }); });
(void)({ const Value t207261 = P14_87703; ({ const Value t207262[] = {TX(11152), listed({Value(186.0), Value(30.0), Value(28.0)})}; invoke(t207261, NM(96), SITE(132652), t207262, uint32_t(2)); }); });
(void)({ const Value t207263 = P14_87703; ({ const Value t207264[] = {TX(1857), TX(11153), listed({Value(92.0), Value(16.0), Value(18.0)})}; invoke(t207263, NM(257), SITE(132653), t207264, uint32_t(3)); }); });
(void)({ const Value t207265 = P14_87703; ({ const Value t207266[] = {TX(2524), TX(11154), listed({Value(84.0), Value(22.0), Value(24.0)})}; invoke(t207265, NM(257), SITE(132654), t207266, uint32_t(3)); }); });
(void)({ const Value t207267 = P14_87703; ({ const Value t207268[] = {TX(11155), Value(0.7), TX(1424), Value(1.0)}; invoke(t207267, NM(1805), SITE(132655), t207268, uint32_t(4)); }); });
(void)({ const Value t207269 = P14_87703; ({ const Value t207270[] = {L3_87707, Value(0.45), TX(2505), Value(0.8)}; invoke(t207269, NM(1805), SITE(132656), t207270, uint32_t(4)); }); });
(void)({ const Value t207271 = P14_87703; ({ const Value t207272[] = {TX(11156), Value(0.4), TX(2505), Value(0.45)}; invoke(t207271, NM(1805), SITE(132657), t207272, uint32_t(4)); }); });
Value N8_87708 = TX(11157);
(void)({ const Value t207273 = P14_87703; ({ const Value t207274[] = {N8_87708, Value(37.0), Value(56.0), listed({listed({Value(0.0), TX(1416), Value(0.15)}), listed({Value(0.7), TX(1416), Value(0.45)}), listed({Value(1.0), TX(1766), Value(0.6)})})}; invoke(t207273, NM(236), SITE(132658), t207274, uint32_t(4)); }); });
(void)({ const Value t207275 = P14_87703; ({ const Value t207276[] = {({ const Value t207277[] = {Value(0.0), Value(46.6), Value(32.6), Value(17.0), Value(0.8)}; call(G.box7_3836, undefined, t207277, uint32_t(5)); }), TX(1424)}; invoke(t207275, NM(181), SITE(132659), t207276, uint32_t(2)); }); });
(void)({ const Value t207278 = P14_87703; ({ const Value t207279[] = {Value(0.0), Value(46.6), Value(31.0), Value(15.4)}; invoke(t207278, NM(573), SITE(132660), t207279, uint32_t(4)); }); });
(void)({ const Value t207280 = P14_87703; ({ const Value t207281[] = {TX(160), TX(11158), TX(8816)}; invoke(t207280, NM(257), SITE(132661), t207281, uint32_t(3)); }); });
Value U2_87709 = TX(11159);
(void)({ const Value t207282 = P14_87703; ({ const Value t207283[] = {U2_87709, TX(2510)}; invoke(t207282, NM(181), SITE(132662), t207283, uint32_t(2)); }); });
(void)({ const Value t207284 = P14_87703; ({ const Value t207285[] = {U2_87709, Value(20.0), Value(35.4), listed({listed({Value(0.0), TX(1424), Value(0.8)}), listed({Value(0.7), TX(1424), Value(0.1)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.8)})})}; invoke(t207284, NM(236), SITE(132663), t207285, uint32_t(4)); }); });
(void)({ const Value t207286 = P14_87703; ({ const Value t207287[] = {TX(11160), TX(1424)}; invoke(t207286, NM(181), SITE(132664), t207287, uint32_t(2)); }); });
{ double x_87710 = (-40.0);
for (; (x_87710 <= 40.0); (void)(x_87710 = (x_87710 + 4.0))) {
(void)({ const Value t207289 = P14_87703; ({ const Value t207290[] = {glue({TX(1643), Value(x_87710), TX(11161)}), Value(0.4), TX(2532), Value(0.5)}; invoke(t207289, NM(183), SITE(132665), t207290, uint32_t(4)); }); });
} }
(void)({ const Value t207291 = P14_87703; ({ const Value t207292[] = {U2_87709, Value(0.4), TX(2505), Value(0.6)}; invoke(t207291, NM(183), SITE(132666), t207292, uint32_t(4)); }); });
(void)({ const Value t207293 = P14_87703; ({ const Value t207294[] = {Value(57.0), Value(25.6), Value(5.4)}; invoke(t207293, NM(743), SITE(132667), t207294, uint32_t(3)); }); });
(void)({ const Value t207295 = P14_87703; ({ const Value t207296[] = {({ const Value t207297[] = {Value(57.0), Value(25.6), Value(5.0)}; call(G.ell_3835, undefined, t207297, uint32_t(3)); }), Value(0.8), TX(1423), Value(0.9)}; invoke(t207295, NM(1805), SITE(132668), t207296, uint32_t(4)); }); });
return undefined;
}
// dash 124995
Value w14957(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87912 = c[0]; 
Value H6_87913 = TX(11509);
(void)({ const Value t208816 = P14_87912; ({ const Value t208817[] = {H6_87913, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t208816, NM(181), SITE(133286), t208817, uint32_t(2)); }); });
(void)({ const Value t208818 = P14_87912; ({ const Value t208819[] = {H6_87913, Value((-26.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(122.0), Value(128.0)}), Value(0.6)})})}; invoke(t208818, NM(236), SITE(133287), t208819, uint32_t(4)); }); });
(void)({ const Value t208820 = P14_87912; ({ const Value t208821[] = {TX(11510), Value(0.4), TX(1424), Value(0.8)}; invoke(t208820, NM(183), SITE(133288), t208821, uint32_t(4)); }); });
Value F6_87914 = TX(11511);
(void)({ const Value t208822 = P14_87912; ({ const Value t208823[] = {F6_87914, TX(1424)}; invoke(t208822, NM(181), SITE(133289), t208823, uint32_t(2)); }); });
(void)({ const Value t208824 = P14_87912; ({ const Value t208825[] = {F6_87914, Value(0.5), listed({Value(88.0), Value(94.0), Value(100.0)}), Value(0.8)}; invoke(t208824, NM(183), SITE(133290), t208825, uint32_t(4)); }); });
for (Walk t208826(listed({listed({Value((-21.6)), listed({Value(196.0), Value(176.0), Value(60.0)})}), listed({Value((-25.2)), listed({Value(196.0), Value(176.0), Value(60.0)})}), listed({Value((-28.8)), TX(45)})})); t208826.next();) { const Value t208827 = listOf(t208826.now()); Value y_87916 = element(t208827, 0.0); Value c2_87917 = element(t208827, 1.0);
{
(void)({ const Value t208828 = P14_87912; ({ const Value t208829[] = {({ const Value t208830[] = {Value((-14.0)), y_87916, Value(3.6), Value(2.0), Value(0.4)}; call(G.box7_3836, undefined, t208830, uint32_t(5)); }), TX(2510)}; invoke(t208828, NM(181), SITE(133291), t208829, uint32_t(2)); }); });
(void)({ const Value t208831 = P14_87912; ({ const Value t208832[] = {({ const Value t208833[] = {Value((-14.0)), y_87916, Value(0.8)}; call(G.ell_3835, undefined, t208833, uint32_t(3)); }), c2_87917}; invoke(t208831, NM(181), SITE(133292), t208832, uint32_t(2)); }); });
}
}
for (Walk t208834(listed({Value((-22.0)), Value((-26.0))})); t208834.next();) { Value y_87918 = t208834.now();
{
(void)({ const Value t208835 = P14_87912; ({ const Value t208836[] = {({ const Value t208837[] = {Value(14.0), y_87918, Value(1.1)}; call(G.ell_3835, undefined, t208837, uint32_t(3)); }), TX(45)}; invoke(t208835, NM(181), SITE(133293), t208836, uint32_t(2)); }); });
(void)({ const Value t208838 = P14_87912; ({ const Value t208839[] = {({ const Value t208840[] = {Value(14.0), y_87918, Value(1.1)}; call(G.ell_3835, undefined, t208840, uint32_t(3)); }), Value(0.3), TX(2549), Value(0.7)}; invoke(t208838, NM(183), SITE(133294), t208839, uint32_t(4)); }); });
}
}
Value Q2_87915 = TX(11512);
(void)({ const Value t208841 = P14_87912; ({ const Value t208842[] = {Q2_87915, listed({Value(47.0), Value(50.0), Value(54.0)})}; invoke(t208841, NM(181), SITE(133295), t208842, uint32_t(2)); }); });
(void)({ const Value t208843 = P14_87912; ({ const Value t208844[] = {Q2_87915, Value(0.6), TX(1424), Value(0.8)}; invoke(t208843, NM(183), SITE(133296), t208844, uint32_t(4)); }); });
(void)({ const Value t208845 = P14_87912; ({ const Value t208846[] = {({ const Value t208847[] = {Value((-55.0)), Value((-30.6)), Value(5.6), Value(11.0), Value(0.5)}; call(G.box7_3836, undefined, t208847, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t208845, NM(181), SITE(133297), t208846, uint32_t(2)); }); });
{ double i_87919 = 0.0;
for (; (i_87919 < 5.0); (i_87919 = (i_87919 + 1.0))) {
{
(void)({ const Value t208849 = P14_87912; ({ const Value t208850[] = {({ const Value t208851[] = {Value((-56.2)), Value(((-26.4) - (i_87919 * 2.1))), Value(2.0), Value(1.5), Value(0.2)}; call(G.box7_3836, undefined, t208851, uint32_t(5)); }), listed({Value(58.0), Value(146.0), Value(84.0)})}; invoke(t208849, NM(181), SITE(133298), t208850, uint32_t(2)); }); });
(void)({ const Value t208852 = P14_87912; ({ const Value t208853[] = {({ const Value t208854[] = {Value((-53.8)), Value(((-26.4) - (i_87919 * 2.1))), Value(2.0), Value(1.5), Value(0.2)}; call(G.box7_3836, undefined, t208854, uint32_t(5)); }), listed({Value(204.0), Value(176.0), Value(52.0)})}; invoke(t208852, NM(181), SITE(133299), t208853, uint32_t(2)); }); });
}
} }
for (Walk t208855(listed({Value((-47.6)), Value((-44.0)), Value((-40.4))})); t208855.next();) { Value x_87920 = t208855.now();
for (Walk t208856(listed({Value((-26.6)), Value((-30.6))})); t208856.next();) { Value y_87921 = t208856.now();
{
(void)({ const Value t208857 = P14_87912; ({ const Value t208858[] = {({ const Value t208859[] = {x_87920, y_87921, Value(1.0)}; call(G.ell_3835, undefined, t208859, uint32_t(3)); }), TX(1424)}; invoke(t208857, NM(181), SITE(133300), t208858, uint32_t(2)); }); });
(void)({ const Value t208860 = P14_87912; ({ const Value t208861[] = {glue({TX(1643), x_87920, TX(1), y_87921, TX(11513)}), Value(0.6), TX(2549), Value(0.9)}; invoke(t208860, NM(183), SITE(133301), t208861, uint32_t(4)); }); });
}
}
}
for (Walk t208862(listed({listed({Value((-34.6)), Value((-26.6))}), listed({Value((-28.6)), Value((-26.6))}), listed({Value((-34.6)), Value((-32.0))})})); t208862.next();) { const Value t208863 = listOf(t208862.now()); Value x_87922 = element(t208863, 0.0); Value y_87923 = element(t208863, 1.0);
{
(void)({ const Value t208864 = P14_87912; ({ const Value t208865[] = {({ const Value t208866[] = {x_87922, y_87923, Value(1.9)}; call(G.ell_3835, undefined, t208866, uint32_t(3)); }), listed({Value(204.0), Value(176.0), Value(52.0)})}; invoke(t208864, NM(181), SITE(133302), t208865, uint32_t(2)); }); });
(void)({ const Value t208867 = P14_87912; ({ const Value t208868[] = {({ const Value t208869[] = {x_87922, y_87923, Value(1.2)}; call(G.ell_3835, undefined, t208869, uint32_t(3)); }), TX(1424)}; invoke(t208867, NM(181), SITE(133303), t208868, uint32_t(2)); }); });
}
}
(void)({ const Value t208870 = P14_87912; ({ const Value t208871[] = {({ const Value t208872[] = {Value((-28.6)), Value((-32.0)), Value(0.9)}; call(G.ell_3835, undefined, t208872, uint32_t(3)); }), TX(45)}; invoke(t208870, NM(181), SITE(133304), t208871, uint32_t(2)); }); });
(void)({ const Value t208873 = P14_87912; ({ const Value t208874[] = {({ const Value t208875[] = {Value((-46.0)), Value((-37.0)), Value(6.0), Value(1.6), Value(0.7)}; call(G.box7_3836, undefined, t208875, uint32_t(5)); }), TX(45)}; invoke(t208873, NM(181), SITE(133305), t208874, uint32_t(2)); }); });
(void)({ const Value t208876 = P14_87912; ({ const Value t208877[] = {({ const Value t208878[] = {Value((-30.0)), Value((-38.4)), Value(8.0), Value(1.8), Value(0.8)}; call(G.box7_3836, undefined, t208878, uint32_t(5)); }), TX(45)}; invoke(t208876, NM(181), SITE(133306), t208877, uint32_t(2)); }); });
(void)({ const Value t208879 = P14_87912; ({ const Value t208880[] = {({ const Value t208881[] = {Value((-33.4)), Value((-38.4)), Value(1.5)}; call(G.ell_3835, undefined, t208881, uint32_t(3)); }), TX(45)}; invoke(t208879, NM(181), SITE(133307), t208880, uint32_t(2)); }); });
(void)({ const Value t208882 = P14_87912; ({ const Value t208883[] = {TX(11514), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t208882, NM(181), SITE(133308), t208883, uint32_t(2)); }); });
(void)({ const Value t208884 = P14_87912; ({ const Value t208885[] = {TX(11515), Value(1.6), TX(2549), Value(0.9)}; invoke(t208884, NM(183), SITE(133309), t208885, uint32_t(4)); }); });
(void)({ const Value t208886 = P14_87912; ({ const Value t208887[] = {({ const Value t208888[] = {Value(42.0), Value((-42.4)), Value(4.0), Value(8.0), Value(1.8)}; call(G.box7_3836, undefined, t208888, uint32_t(5)); }), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t208886, NM(181), SITE(133310), t208887, uint32_t(2)); }); });
(void)({ const Value t208889[] = {P14_87912, Value((-44.0)), Value(24.0), Value(26.0), Value(6.0)}; call(G.mirror7_3841, undefined, t208889, uint32_t(5)); });
return undefined;
}
// knob 125126
Value w14977(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88018 = c[0]; Value x_88019 = c[1]; Value y_88020 = c[2]; Value r_88021 = c[3]; Value t209054 = c[4]; if (t209054.undef()) t209054 = listed({Value(40.0), Value(43.0), Value(46.0)}); Value col_88022 = t209054; 
(void)({ const Value t209055 = P14_88018; ({ const Value t209056[] = {({ const Value t209057[] = {x_88019, y_88020, r_88021}; call(G.el_3868, undefined, t209057, uint32_t(3)); }), TX(1424)}; invoke(t209055, NM(181), SITE(133372), t209056, uint32_t(2)); }); });
(void)({ const Value t209058 = P14_88018; ({ const Value t209059[] = {({ const Value t209060[] = {x_88019, y_88020, Value((num(r_88021) * 0.8))}; call(G.el_3868, undefined, t209060, uint32_t(3)); }), col_88022}; invoke(t209058, NM(181), SITE(133373), t209059, uint32_t(2)); }); });
(void)({ const Value t209061 = P14_88018; ({ const Value t209062[] = {glue({TX(1643), x_88019, TX(1), add(y_88020, Value((num(r_88021) * 0.2))), TX(2502), x_88019, TX(1), add(y_88020, Value((num(r_88021) * 0.75)))}), Value((num(r_88021) * 0.18)), TX(2549), Value(0.8)}; invoke(t209061, NM(183), SITE(133374), t209062, uint32_t(4)); }); });
return undefined;
}
// wheelM 125147
Value w14981(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88040 = c[0]; 
(void)({ const Value t209091[] = {P14_88040, Value(19.6), Value(3.2), listed({Value(30.0), Value(32.0), Value(34.0)})}; call(G.rim3_3878, undefined, t209091, uint32_t(4)); });
(void)({ const Value t209092 = P14_88040; ({ const Value t209093[] = {TX(11521), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t209092, NM(96), SITE(133383), t209093, uint32_t(2)); }); });
(void)({ const Value t209094 = P14_88040; ({ const Value t209095[] = {TX(11522), listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t209094, NM(181), SITE(133384), t209095, uint32_t(2)); }); });
(void)({ const Value t209096 = P14_88040; ({ const Value t209097[] = {TX(11523), listed({Value(58.0), Value(96.0), Value(150.0)})}; invoke(t209096, NM(181), SITE(133385), t209097, uint32_t(2)); }); });
(void)({ const Value t209098 = P14_88040; ({ const Value t209099[] = {TX(11524), TX(45)}; invoke(t209098, NM(181), SITE(133386), t209099, uint32_t(2)); }); });
(void)({ const Value t209100 = P14_88040; ({ const Value t209101[] = {TX(11525), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t209100, NM(181), SITE(133387), t209101, uint32_t(2)); }); });
(void)({ const Value t209102 = P14_88040; ({ const Value t209103[] = {TX(11525), Value((-10.0)), Value(7.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(2532), Value(0.3)})})}; invoke(t209102, NM(236), SITE(133388), t209103, uint32_t(4)); }); });
(void)({ const Value t209104 = P14_88040; ({ const Value t209105[] = {({ const Value t209106[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.el_3868, undefined, t209106, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.8)}; invoke(t209104, NM(183), SITE(133389), t209105, uint32_t(4)); }); });
(void)({ const Value t209107 = P14_88040; ({ const Value t209108[] = {({ const Value t209109[] = {Value(11.6), Value((-0.8)), Value(5.0), Value(4.0), Value(0.6)}; call(G.rr_3867, undefined, t209109, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t209107, NM(96), SITE(133390), t209108, uint32_t(2)); }); });
return undefined;
}
// draw 130666
Value w15214(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89548 = c[0]; Value L3_89549 = c[1]; Value X_89550 = c[2]; 
const Value t219055 = listOf(({ const Value t219054[] = {P14_89548, L3_89549, X_89550, made(SHAPE(2099), {Value(0.84), Value(0.82), Value(8.0), Value(6.0), Value(3.0), Value(0.6), Value(0.56), Value(0.26)})}; call(G.plain9_3968, undefined, t219054, uint32_t(4)); })); Value x_89551 = element(t219055, 0.0); Value y_89552 = element(t219055, 1.0);
double a2_89553 = 26.0; double b_89554 = (num(y_89552) * 0.5); double c2_89555 = (num(y_89552) * 0.73);
(void)({ const Value t219056[] = {P14_89548, Value((a2_89553 + 2.0)), Value((a2_89553 + 3.0)), Value((num(y_89552) * 0.02)), Value((num(y_89552) * 0.8)), Value(3.4), Value(5.0), made(SHAPE(2094), {Value((num(y_89552) * 0.4)), Value(14.0)})}; call(G.swell_3953, undefined, t219056, uint32_t(8)); });
if (!truthy(get(get(P14_89548, NM(112), SITE(137031)), NM(381), SITE(137032)))) {
(void)({ const Value t219057[] = {P14_89548, glue({TX(1643), ({ const Value t219058[] = {Value((a2_89553 + 1.0))}; call(G.N5_3952, undefined, t219058, uint32_t(1)); }), TX(1), ({ const Value t219059[] = {Value((num(y_89552) * 0.1))}; call(G.N5_3952, undefined, t219059, uint32_t(1)); }), TX(2502), ({ const Value t219060[] = {Value((a2_89553 + 3.0))}; call(G.N5_3952, undefined, t219060, uint32_t(1)); }), TX(1), ({ const Value t219061[] = {Value((c2_89555 + 2.0))}; call(G.N5_3952, undefined, t219061, uint32_t(1)); })}), Value(0.3), Value(1.4)}; call(G.fold_3958, undefined, t219057, uint32_t(4)); });
}
(void)({ const Value t219062[] = {P14_89548, listed({listed({Value((-a2_89553)), Value(b_89554)}), listed({Value(a2_89553), Value(b_89554)}), listed({Value((a2_89553 + 1.0)), Value(c2_89555)}), listed({Value(((-a2_89553) - 1.0)), Value(c2_89555)})}), made(SHAPE(2100), {Value(1.0), Value(6.0), Value(2.4)})}; call(G.hole3_3960, undefined, t219062, uint32_t(3)); });
return undefined;
}
// d 130884
Value f15244(double e_89713, double w_89714, Value k_89715, double o_89716, Value P14_89704, double b_89710, double c2_89711, Value L3_89705, double a2_89709, double y_89707) { Globals& G = *now_; 
return ({ const Value t219429 = P14_89704; ({ const Value t219430[] = {glue({TX(1643), ({ const Value t219431[] = {Value((b_89710 - e_89713))}; call(G.N5_3952, undefined, t219431, uint32_t(1)); }), TX(8822), ({ const Value t219432[] = {Value(((((b_89710 + c2_89711) / 2.0) + 1.0) - e_89713))}; call(G.N5_3952, undefined, t219432, uint32_t(1)); }), TX(1), ({ const Value t219433[] = {Value((num(L3_89705) * 0.45))}; call(G.N5_3952, undefined, t219433, uint32_t(1)); }), TX(197), ({ const Value t219434[] = {Value((c2_89711 - e_89713))}; call(G.N5_3952, undefined, t219434, uint32_t(1)); }), TX(1), ({ const Value t219435[] = {Value(((num(L3_89705) - 36.0) - e_89713))}; call(G.N5_3952, undefined, t219435, uint32_t(1)); }), TX(2502), ({ const Value t219436[] = {Value(((a2_89709 - 1.4) - e_89713))}; call(G.N5_3952, undefined, t219436, uint32_t(1)); }), TX(1), ({ const Value t219437[] = {Value(((num(L3_89705) - 35.0) - e_89713))}; call(G.N5_3952, undefined, t219437, uint32_t(1)); }), TX(2502), ({ const Value t219438[] = {Value(((a2_89709 - 2.0) - e_89713))}; call(G.N5_3952, undefined, t219438, uint32_t(1)); }), TX(1), ({ const Value t219439[] = {Value(((y_89707 - 2.0) - e_89713))}; call(G.N5_3952, undefined, t219439, uint32_t(1)); }), TX(8820), ({ const Value t219440[] = {Value((a2_89709 * 0.5))}; call(G.N5_3952, undefined, t219440, uint32_t(1)); }), TX(1), ({ const Value t219441[] = {Value((y_89707 - e_89713))}; call(G.N5_3952, undefined, t219441, uint32_t(1)); }), TX(2557), ({ const Value t219442[] = {Value((y_89707 - e_89713))}; call(G.N5_3952, undefined, t219442, uint32_t(1)); })}), Value(w_89714), k_89715, Value(o_89716)}; invoke(t219429, NM(1805), SITE(137079), t219430, uint32_t(4)); }); });
}
// P14 131153
Value f15302(double r_89946, double w_89947, double dz_89948, Value D9_89943, Value X_89944, double y_89936, double z_89935) { Globals& G = *now_; 
Value v_89949 = ({ const Value t219803[] = {({ const Value t219804 = D9_89943; ({ const Value t219805[] = {Value(function(w15303, "", 1, {Value(r_89946)}, 2))}; invoke(t219804, NM(16), SITE(137240), t219805, uint32_t(1)); }); }), X_89944, Value(w_89947)}; call(G.add9_3975, undefined, t219803, uint32_t(3)); });
return listed({element(v_89949, 0.0), add(Value(y_89936), element(v_89949, 1.0)), Value((z_89935 + dz_89948))});
}
// gone 131343
Value w15324(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_90036 = c[0]; 
if (truthy(t_90036)) {
(void)({ const Value t219906 = get(self, NM(3250), SITE(137309)); ({ const Value t219907[] = {listed({TX(3817), get(t_90036, NM(49), SITE(137310))})}; invoke(t219906, NM(2), SITE(137311), t219907, uint32_t(1)); }); });
}
return undefined;
}
// tidy 131623
Value w15355(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t220224 = c[0]; if (t220224.undef()) t220224 = Value(26.0); Value most_90112 = t220224; 
if (less(get(get(self, NM(1391), SITE(137718)), NM(177), SITE(137719)), most_90112, 2)) {
return undefined;
}
Value now4_90113 = ({ const Value t220225 = global(NM(1028), SITE(137720)); invoke(t220225, NM(939), SITE(137721), nullptr, uint32_t(0)); }); Value l_90114 = ({ const Value t220229 = ({ const Value t220227 = ({ Arr* t220226 = array(1); spread(t220226, get(self, NM(1391), SITE(137722))); Value{t220226}; }); ({ const Value t220228[] = {Value(function(w15356, "", 1, {now4_90113}, 2))}; invoke(t220227, NM(52), SITE(137723), t220228, uint32_t(1)); }); }); ({ const Value t220230[] = {Value(function(w15357, "", 2, {}, 2))}; invoke(t220229, NM(67), SITE(137724), t220230, uint32_t(1)); }); });
while (truthy(({ const bool t220231 = less(get(get(self, NM(1391), SITE(137725)), NM(177), SITE(137726)), most_90112, 1); !t220231 ? Value(t220231) : lengthOf(l_90114, SITE(137727)); }))) {
{
const Value t220233 = listOf(({ const Value t220232 = l_90114; invoke(t220232, NM(242), SITE(137728), nullptr, uint32_t(0)); })); Value k_90118 = element(t220233, 0.0); Value q2_90119 = element(t220233, 1.0);
for (Walk t220234(get(q2_90119, NM(531), SITE(137729))); t220234.next();) { Value p_90120 = t220234.now();
{
(void)({ const Value t220235 = get(self, NM(312), SITE(137730)); ({ const Value t220236[] = {get(p_90120, NM(1733), SITE(137731))}; invoke(t220235, NM(470), SITE(137732), t220236, uint32_t(1)); }); });
(void)({ const Value t220237 = get(self, NM(312), SITE(137733)); ({ const Value t220238[] = {get(p_90120, NM(1321), SITE(137734))}; invoke(t220237, NM(928), SITE(137735), t220238, uint32_t(1)); }); });
}
}
(void)({ const Value t220239 = get(self, NM(1391), SITE(137736)); ({ const Value t220240[] = {k_90118}; invoke(t220239, NM(496), SITE(137737), t220240, uint32_t(1)); }); });
}
}
return undefined;
}
// end 131644
Value w15360(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    

(void)(G.spare2_3993 = ({ Value t220252 = get(self, NM(135), SITE(137753)); f15361(t220252, G.spare2_3993); }));
(void)(G.spare22_3994 = ({ Value t220253 = get(self, NM(635), SITE(137754)); f15361(t220253, G.spare22_3994); }));
(void)({ const Value t220255 = ({ const Value t220254 = null; set(self, NM(635), t220254, SITE(137755)); t220254; }); set(self, NM(135), t220255, SITE(137756)); t220255; });
(void)({ const Value t220256[] = {G.tired_3996}; call(global(NM(1214), SITE(137757)), undefined, t220256, uint32_t(1)); });
(void)(G.tired_3996 = ({ const Value t220257[] = {Value(function(w15362, "", 0, {}, 2)), Value(20000.0)}; call(global(NM(1030), SITE(137758)), undefined, t220257, uint32_t(2)); }));
return undefined;
}
// function 133301
Value w15506(const Call& c) { (void)c;     Value q2_91052 = c[0]; 
return Value((equal(element(q2_91052, 0.0), TX(1851)) && !truthy(get(element(q2_91052, 3.0), NM(167), SITE(139867)))));
}
// function 133931
Value w15550(const Call& c) { Globals& G = *now_; (void)c;      
return G.FAR12_4108;
}
// wire 134096
Value w15580(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_91471 = c[0]; 
Value o_91472 = Value(object());
for (Keys t223554(st4_91471); t223554.next();) { Value k_91476 = t223554.now();
{
Value v_91477 = element(st4_91471, k_91476);
if (((equal(Value(kindOf(v_91477)), TX(1754)) || equal(Value(kindOf(v_91477)), TX(100))) || equal(Value(kindOf(v_91477)), TX(13443)))) {
(void)({ const Value t223555 = v_91477; put(o_91472, k_91476, t223555); t223555; });
}
}
}
Value W8_91473 = get(get(self, NM(4), SITE(140519)), NM(410), SITE(140520)); Value H6_91474 = get(get(self, NM(988), SITE(140521)), NM(120), SITE(140522)); Value here3_91475 = Value(object());
for (Walk t223556(G.AIR6_4119); t223556.next();) { Value k_91478 = t223556.now();
if (({ Value t223557 = element(H6_91474, k_91478); !equal(t223557, ({ 0.0; undefined; })); })) {
(void)({ const Value t223558 = element(H6_91474, k_91478); put(here3_91475, k_91478, t223558); t223558; });
}
}
if (truthy(get(st4_91471, NM(410), SITE(140523)))) {
(void)({ const Value t223559 = get(st4_91471, NM(410), SITE(140524)); set(o_91472, NM(410), t223559, SITE(140525)); t223559; });
}
if (truthy(get(st4_91471, NM(2874), SITE(140526)))) {
(void)({ const Value t223560 = get(st4_91471, NM(2874), SITE(140527)); set(o_91472, NM(2874), t223560, SITE(140528)); t223560; });
}
(void)({ const Value t223561 = here3_91475; set(o_91472, NM(120), t223561, SITE(140529)); t223561; });
(void)({ const Value t223566 = (truthy(W8_91473) ? made(SHAPE(2156), {({ const Value t223562 = get(W8_91473, NM(56), SITE(140530)); truthy(t223562) ? t223562 : TX(2); }), ({ const Value t223563 = get(W8_91473, NM(939), SITE(140531)); truthy(t223563) ? t223563 : TX(2); }), ({ const Value t223564 = get(W8_91473, NM(853), SITE(140532)); !t223564.none() ? t223564 : Value(1.0); }), ({ Obj* t223565 = object(1); copyInto(t223565, get(W8_91473, NM(2875), SITE(140533))); Value{t223565}; })}) : made(SHAPE(2156), {TX(2), TX(2), Value(1.0), Value(object())})); set(o_91472, NM(321), t223566, SITE(140534)); t223566; });
return o_91472;
}
// function 134450
Value w15615(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value gl_91494 = c.fn->held_()[0]; const Value g_91495 = c.fn->held_()[1]; const Value s2_91493 = c.fn->held_()[2]; const Value me_91507 = c.fn->held_()[3]; const bool hood_91502 = truthy(c.fn->held_()[4]); Box* hd_91504 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const bool cock_91501 = truthy(c.fn->held_()[6]); const Value off3_91514 = c.fn->held_()[7]; const Value f3_91522 = c.fn->held_()[8]; const Value h4_91492 = c.fn->held_()[9];   
return ({ const Value t224354 = self; ({ const Value t224355[] = {gl_91494, g_91495, s2_91493, me_91507, ({ const bool t224356 = hood_91502; !t224356 ? Value(t224356) : hd_91504->v; }), Value(cock_91501), off3_91514, Value((num(f3_91522) / num(h4_91492)))}; invoke(t224354, NM(839), SITE(141309), t224355, uint32_t(8)); }); });
}
// P14 134609
Value f15628(Value p_91729, Value O2_91726) { 
return listed({({ Value t224644 = element(p_91729, 0.0); add(t224644, element(O2_91726, 0.0)); }), ({ Value t224645 = element(p_91729, 1.0); add(t224645, element(O2_91726, 1.0)); }), ({ Value t224646 = element(p_91729, 2.0); add(t224646, element(O2_91726, 2.0)); })});
}
// crank 135128
Value w15707(const Call& c) { (void)c;     Value D9_92214 = c[0]; Value b_92215 = c[1]; Value h4_92216 = c[2]; Value x_92217 = c[3]; Value y_92218 = c[4]; Value t225570 = c[5]; if (t225570.undef()) t225570 = TX(2549); Value col_92219 = t225570; 
(void)({ const Value t225571 = D9_92214; ({ const Value t225572[] = {({ const Value t225573 = D9_92214; ({ const Value t225574[] = {b_92215, h4_92216, Value(2.4)}; invoke(t225573, NM(15), SITE(142224), t225574, uint32_t(3)); }); }), TX(2510), Value(1.0), Value(1.0)}; invoke(t225571, NM(181), SITE(142225), t225572, uint32_t(4)); }); });
(void)({ const Value t225575 = D9_92214; ({ const Value t225576[] = {({ const Value t225577 = D9_92214; ({ const Value t225578[] = {b_92215, h4_92216, Value(2.4)}; invoke(t225577, NM(15), SITE(142226), t225578, uint32_t(3)); }); }), Value(0.3), TX(2532), Value(0.8), Value(1.0)}; invoke(t225575, NM(47), SITE(142227), t225576, uint32_t(5)); }); });
(void)({ const Value t225579 = D9_92214; ({ const Value t225580[] = {listed({listed({b_92215, h4_92216}), listed({add(b_92215, x_92217), add(h4_92216, y_92218)})}), Value(1.7), col_92219, Value(1.0), Value(3.0)}; invoke(t225579, NM(183), SITE(142228), t225580, uint32_t(5)); }); });
(void)({ const Value t225581 = D9_92214; ({ const Value t225582[] = {listed({listed({Value((num(b_92215) - 0.3)), h4_92216}), listed({Value((num(add(b_92215, x_92217)) - 0.3)), add(h4_92216, y_92218)})}), Value(0.3), TX(1575), Value(0.3), Value(3.0)}; invoke(t225581, NM(183), SITE(142229), t225582, uint32_t(5)); }); });
(void)({ const Value t225583 = D9_92214; ({ const Value t225584[] = {({ const Value t225585 = D9_92214; ({ const Value t225586[] = {add(b_92215, x_92217), add(h4_92216, y_92218), Value(2.0)}; invoke(t225585, NM(15), SITE(142230), t225586, uint32_t(3)); }); }), TX(1424), Value(1.0), Value(6.0)}; invoke(t225583, NM(181), SITE(142231), t225584, uint32_t(4)); }); });
(void)({ const Value t225587 = D9_92214; ({ const Value t225588[] = {({ const Value t225589 = D9_92214; ({ const Value t225590[] = {add(b_92215, x_92217), add(h4_92216, y_92218), Value(2.0)}; invoke(t225589, NM(15), SITE(142232), t225590, uint32_t(3)); }); }), Value(0.3), TX(2532), Value(0.7), Value(6.0)}; invoke(t225587, NM(47), SITE(142233), t225588, uint32_t(5)); }); });
return undefined;
}
// flatDrop 138375
Value w15951(const Call& c) { Globals& G = *now_; (void)c;     Value i_93155 = c[0]; Value at14_93156 = c[1]; 
Value w_93157 = ({ Value t228915 = get(element(G.ART_1315, i_93155), NM(583), SITE(144261)); element(t228915, (truthy(at14_93156) ? (num(lengthOf(get(element(G.ART_1315, i_93155), NM(583), SITE(144262)), SITE(144263))) - 1.0) : 0.0)); });
return Value(Jmax(0.0, (({ Value t228916 = get(w_93157, NM(126), SITE(144264)); (num(t228916) - num(get(w_93157, NM(206), SITE(144265)))); }) - 0.045)));
}
// function 138754
Value w15983(const Call& c) { (void)c;     Value s2_93336 = c[0]; 
(void)({ const bool t229727 = false; set(s2_93336, NM(1046), Value(t229727), SITE(144889)); t229727; });
(void)({ const Value t229728 = TX(2620); set(s2_93336, NM(57), t229728, SITE(144890)); t229728; });
return undefined;
}
// extras 139577
Value w16023(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93722 = c[0]; Value v_93723 = c[1]; Value ox_93724 = c[2]; Value y_93725 = c[3]; Value k_93726 = c[4]; 
Value g_93727 = get(self, NM(3158), SITE(146093)); Value p_93728 = get(self, NM(2408), SITE(146094)); Value c2_93729 = get(self, NM(1982), SITE(146095)); Value d_93730 = get(self, NM(861), SITE(146096)); Value t_93731 = get(self, NM(939), SITE(146097)); Value kind3_93732 = get(self, NM(56), SITE(146098));
(void)({ const Value t231008 = ({ const Value t231007 = TX(82); set(x_93722, NM(157), t231007, SITE(146099)); t231007; }); set(x_93722, NM(156), t231008, SITE(146100)); t231008; });
if (truthy(({ const bool t231009 = less(get(self, NM(3428), SITE(146101)), Value(0.02), 1); !t231009 ? Value(t231009) : get(self, NM(851), SITE(146102)); }))) {
(void)({ const Value t231010 = self; ({ const Value t231011[] = {x_93722, ox_93724, y_93725, k_93726}; invoke(t231010, NM(3485), SITE(146103), t231011, uint32_t(4)); }); });
}
if (truthy(({ const bool t231012 = less(get(self, NM(1279), SITE(146104)), Value(0.02), 1); !t231012 ? Value(t231012) : get(self, NM(851), SITE(146105)); }))) {
(void)({ const Value t231013 = self; ({ const Value t231014[] = {x_93722, ox_93724, y_93725, k_93726}; invoke(t231013, NM(670), SITE(146106), t231014, uint32_t(4)); }); });
}
if (truthy(({ const Value t231018 = ({ const Value t231017 = ({ const Value t231016 = ({ const Value t231015 = c2_93729; !truthy(t231015) ? t231015 : Value(less(get(c2_93729, NM(1830), SITE(146107)), Value(45.0), 1)); }); !truthy(t231016) ? t231016 : get(c2_93729, NM(2951), SITE(146108)); }); !truthy(t231017) ? t231017 : d_93730; }); !truthy(t231018) ? t231018 : Value(!equal(kind3_93732, TX(8798))); }))) {
{
Value s2_93735 = get(c2_93729, NM(106), SITE(146109)); Value X_93736 = add(ox_93724, Value(((num(element(d_93730, 1.0)) - 0.02) * num(k_93726)))); double Y_93737 = (num(y_93725) - ((num(get(g_93727, NM(428), SITE(146110))) * 0.8) * num(k_93726))); double r_93738 = (0.3 * num(k_93726));
(void)({ const Value t231019 = get(G.C_30, NM(857), SITE(146111)); set(x_93722, NM(158), t231019, SITE(146112)); t231019; });
(void)({ const double t231020 = 0.7; set(x_93722, NM(45), Value(t231020), SITE(146113)); t231020; });
(void)({ const double t231021 = 0.7; set(x_93722, NM(162), Value(t231021), SITE(146114)); t231021; });
(void)({ const Value t231022 = x_93722; invoke(t231022, NM(159), SITE(146115), nullptr, uint32_t(0)); });
{ double i_93739 = 0.0;
for (; (i_93739 < 6.0); (i_93739 = (i_93739 + 1.0))) {
{
double a2_93740 = ({ double t231024 = (i_93739 * 1.05); (t231024 + (num(element(s2_93735, i_93739)) * 0.4)); }); double q2_93741 = (r_93738 * (0.55 + (0.45 * std::fabs(num(element(s2_93735, Jmod((i_93739 + 2.0), 6.0)))))));
(void)({ const Value t231025 = x_93722; ({ const Value t231026[] = {X_93736, Value(Y_93737)}; invoke(t231025, NM(166), SITE(146116), t231026, uint32_t(2)); }); });
(void)({ const Value t231027 = x_93722; ({ const Value t231028[] = {add(X_93736, Value(((std::cos(a2_93740) * q2_93741) * 0.5))), Value((Y_93737 + ((std::sin(a2_93740) * q2_93741) * 0.32)))}; invoke(t231027, NM(165), SITE(146117), t231028, uint32_t(2)); }); });
(void)({ const Value t231029 = x_93722; ({ const Value t231030[] = {add(X_93736, Value((std::cos((a2_93740 + 0.25)) * q2_93741))), Value((Y_93737 + ((std::sin((a2_93740 + 0.25)) * q2_93741) * 0.55)))}; invoke(t231029, NM(165), SITE(146118), t231030, uint32_t(2)); }); });
}
} }
(void)({ const Value t231031 = x_93722; invoke(t231031, NM(163), SITE(146119), nullptr, uint32_t(0)); });
(void)({ const double t231032 = 1.0; set(x_93722, NM(45), Value(t231032), SITE(146120)); t231032; });
}
}
if (truthy(({ const Value t231034 = ({ const Value t231033 = get(self, NM(82), SITE(146121)); !truthy(t231033) ? t231033 : Value(equal(get(get(self, NM(82), SITE(146122)), NM(1019), SITE(146123)), Value(2.0))); }); !truthy(t231034) ? t231034 : Value(!truthy(get(get(self, NM(82), SITE(146124)), NM(3449), SITE(146125)))); }))) {
{
Value b_93742 = get(self, NM(82), SITE(146126)); Value drop3_93743 = ({ const Value t231035[] = {Value((num(get(b_93742, NM(122), SITE(146127))) / 0.15))}; call(G.clamp18_4206, undefined, t231035, uint32_t(1)); }); double a0_93744 = ({ Value t231036 = get(self, NM(1118), SITE(146128)); (num(t231036) * (equal(get(self, NM(1848), SITE(146129)), Value(1.0)) ? 0.98 : 0.72)); });
Value x12_93745 = add(ox_93724, Value(((num(get(self, NM(1118), SITE(146130))) * 0.12) * num(k_93726)))); double y12_93746 = (num(y_93725) - (0.28 * num(k_93726))); Value x2_93747 = add(ox_93724, Value(((a0_93744 - 0.15) * num(k_93726)))); double y2_93748 = (num(y_93725) - (num(({ const Value t231037[] = {Value(0.3), get(b_93742, NM(8), SITE(146131)), drop3_93743}; call(G.mix13_4207, undefined, t231037, uint32_t(3)); })) * num(k_93726)));
(void)({ const Value t231038 = TX(666); set(x_93722, NM(157), t231038, SITE(146132)); t231038; });
for (Walk t231039(listed({listed({TX(13746), Value(0.1)}), listed({TX(13747), Value(0.07)})})); t231039.next();) { const Value t231040 = listOf(t231039.now()); Value col_93749 = element(t231040, 0.0); Value w_93750 = element(t231040, 1.0);
{
(void)({ const Value t231041 = col_93749; set(x_93722, NM(158), t231041, SITE(146133)); t231041; });
(void)({ const double t231043 = ({ double t231042 = (less(w_93750, Value(0.08), 1) ? 2.4 : 1.4); Jmax(t231042, (num(w_93750) * num(k_93726))); }); set(x_93722, NM(162), Value(t231043), SITE(146134)); t231043; });
(void)({ const Value t231044 = x_93722; invoke(t231044, NM(159), SITE(146135), nullptr, uint32_t(0)); });
(void)({ const Value t231045 = x_93722; ({ const Value t231046[] = {x12_93745, Value(y12_93746)}; invoke(t231045, NM(166), SITE(146136), t231046, uint32_t(2)); }); });
(void)({ const Value t231047 = x_93722; ({ const Value t231048[] = {x2_93747, Value(y2_93748)}; invoke(t231047, NM(165), SITE(146137), t231048, uint32_t(2)); }); });
(void)({ const Value t231049 = x_93722; invoke(t231049, NM(163), SITE(146138), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t231050 = TX(13748); set(x_93722, NM(158), t231050, SITE(146139)); t231050; });
(void)({ const double t231051 = Jmax(1.0, (0.02 * num(k_93726))); set(x_93722, NM(162), Value(t231051), SITE(146140)); t231051; });
(void)({ const Value t231052 = x_93722; invoke(t231052, NM(159), SITE(146141), nullptr, uint32_t(0)); });
(void)({ const Value t231053 = x_93722; ({ const Value t231054[] = {x12_93745, Value((y12_93746 - (0.015 * num(k_93726))))}; invoke(t231053, NM(166), SITE(146142), t231054, uint32_t(2)); }); });
(void)({ const Value t231055 = x_93722; ({ const Value t231056[] = {x2_93747, Value((y2_93748 - (0.015 * num(k_93726))))}; invoke(t231055, NM(165), SITE(146143), t231056, uint32_t(2)); }); });
(void)({ const Value t231057 = x_93722; invoke(t231057, NM(163), SITE(146144), nullptr, uint32_t(0)); });
(void)({ const Value t231058 = TX(6747); set(x_93722, NM(25), t231058, SITE(146145)); t231058; });
(void)({ const Value t231059 = x_93722; invoke(t231059, NM(159), SITE(146146), nullptr, uint32_t(0)); });
(void)({ const Value t231060 = x_93722; ({ const Value t231061[] = {x2_93747, Value(y2_93748), Value(Jmax(1.6, (0.06 * num(k_93726)))), Value(0.0), Value(G.TAU62_4201)}; invoke(t231060, NM(175), SITE(146147), t231061, uint32_t(5)); }); });
(void)({ const Value t231062 = x_93722; invoke(t231062, NM(161), SITE(146148), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t231068 = ({ const Value t231065 = ({ const bool t231063 = ((less(get(self, NM(422), SITE(146149)), Value(1.0), 1) && !truthy(c2_93729)) && !equal(kind3_93732, TX(8798))); !t231063 ? Value(t231063) : get(self, NM(75), SITE(146150)); }); !truthy(t231065) ? t231065 : Value(less(({ const Value t231064 = get(t_93731, NM(1756), SITE(146151)); truthy(t231064) ? t231064 : Value(0.0); }), Value(4.0), 0)); }); !truthy(t231068) ? t231068 : Value(less(({ Value t231067 = get(self, NM(167), SITE(146152)); add(t231067, Value(std::fabs(num(({ const Value t231066 = get(t_93731, NM(236), SITE(146153)); truthy(t231066) ? t231066 : Value(0.0); }))))); }), Value(0.4), 1)); }))) {
{
Value move3_93751 = ({ const Value t231069[] = {Value(({ double t231074 = ({ Value t231073 = ({ const Value t231070 = get(t_93731, NM(236), SITE(146154)); truthy(t231070) ? t231070 : Value(0.0); }); (num(t231073) * num(({ const Value t231072 = ({ const Value t231071 = get(get(self, NM(128), SITE(146155)), NM(3473), SITE(146156)); truthy(t231071) ? t231071 : element(G.CG_4278, kind3_93732); }); truthy(t231072) ? t231072 : Value(0.52); }))); }); (t231074 / num(get(self, NM(1118), SITE(146157)))); })), Value((-0.45)), Value(0.5)}; call(G.clamp18_4206, undefined, t231069, uint32_t(3)); }); double st4_93752 = (truthy(get(get(self, NM(128), SITE(146164)), NM(96), SITE(146165))) ? (1.0 - ({ Value t231075 = get(get(self, NM(128), SITE(146158)), NM(96), SITE(146159)); (num(t231075) / num(get(self, NM(1118), SITE(146160)))); })) : (equal(kind3_93732, TX(8799)) ? 0.64 : (equal(get(self, NM(1848), SITE(146163)), Value(1.0)) ? 0.39 : (truthy(({ const Value t231076 = G.REAR_4219; ({ const Value t231077[] = {get(self, NM(110), SITE(146161))}; invoke(t231076, NM(57), SITE(146162), t231077, uint32_t(1)); }); })) ? 0.59 : 0.47)))); Value R3_93753 = ({ const Value t231078[] = {add(Value(st4_93752), move3_93751)}; call(G.clamp18_4206, undefined, t231078, uint32_t(1)); });
(void)({ const double t231079 = 2.0; set(x_93722, NM(162), Value(t231079), SITE(146166)); t231079; });
(void)({ const Value t231080 = TX(666); set(x_93722, NM(157), t231080, SITE(146167)); t231080; });
{ double i_93754 = 0.0;
for (; (i_93754 < 2.0); (i_93754 = (i_93754 + 1.0))) {
{
Value q2_93755 = (truthy(i_93754) ? Value((1.0 - num(R3_93753))) : R3_93753); Value s2_93756 = ({ Value t231082 = get(self, NM(599), SITE(146168)); element(t231082, i_93754); }); Value m3_93757 = add(ox_93724, Value((num((truthy(i_93754) ? get(g_93727, NM(359), SITE(146169)) : get(g_93727, NM(555), SITE(146170)))) * num(k_93726)))); double L3_93758 = ((num(q2_93755) * 0.8) * Jmax(num(k_93726), 11.0));
if (less(q2_93755, Value(0.02), 0)) {
continue;
}
(void)({ const Value t231083 = (equal(s2_93756, Value(2.0)) ? get(G.C_30, NM(1097), SITE(146171)) : (equal(s2_93756, Value(1.0)) ? get(G.C_30, NM(36), SITE(146172)) : TX(13749))); set(x_93722, NM(158), t231083, SITE(146173)); t231083; });
(void)({ const Value t231084 = x_93722; invoke(t231084, NM(159), SITE(146174), nullptr, uint32_t(0)); });
(void)({ const Value t231085 = x_93722; ({ const Value t231086[] = {Value((num(m3_93757) - (L3_93758 * 0.5))), add(y_93725, Value(1.0))}; invoke(t231085, NM(166), SITE(146175), t231086, uint32_t(2)); }); });
(void)({ const Value t231087 = x_93722; ({ const Value t231088[] = {add(m3_93757, Value((L3_93758 * 0.5))), add(y_93725, Value(1.0))}; invoke(t231087, NM(165), SITE(146176), t231088, uint32_t(2)); }); });
(void)({ const Value t231089 = x_93722; invoke(t231089, NM(163), SITE(146177), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t231090 = TX(82); set(x_93722, NM(157), t231090, SITE(146178)); t231090; });
}
}
double f3_93733 = ({ Value t231091 = get(self, NM(202), SITE(146179)); Jmax(num(t231091), num(get(self, NM(3431), SITE(146180)))); }); Value n3_93734 = (less(get(t_93731, NM(2051), SITE(146182)), Value(0.05), 1) ? get(t_93731, NM(2051), SITE(146181)) : Value(0.0));
if (truthy(({ const bool t231092 = (f3_93733 > 0.05); t231092 ? Value(t231092) : n3_93734; }))) {
{ double j_93759 = 0.0;
for (; ({ double t231094 = j_93759; less(Value(t231094), lengthOf(get(g_93727, NM(1723), SITE(146183)), SITE(146184)), 0); }); (j_93759 = (j_93759 + 1.0))) {
{
if ((less(lengthOf(get(g_93727, NM(1723), SITE(146185)), SITE(146186)), Value(4.0), 1) && less(call(G.rnd2_3467, undefined, nullptr, uint32_t(0)), Value(0.4), 0))) {
continue;
}
Value q2_93760 = ({ Value t231095 = get(g_93727, NM(1723), SITE(146187)); element(t231095, j_93759); }); double L3_93761 = ({ double t231097 = (({ double t231096 = ((f3_93733 * 0.55) + (num(n3_93734) * 0.7)); (t231096 * (0.7 + (0.5 * num(call(G.rnd2_3467, undefined, nullptr, uint32_t(0)))))); }) * Jmax(num(k_93726), 12.0)); (t231097 * (less(lengthOf(get(g_93727, NM(1723), SITE(146188)), SITE(146189)), Value(2.0), 1) ? 0.6 : 1.0)); }); double W8_93762 = Jmax(1.2, (0.05 * num(k_93726)));
(void)({ const Value t231098 = x_93722; invoke(t231098, NM(31), SITE(146190), nullptr, uint32_t(0)); });
(void)({ const Value t231099 = self; ({ const Value t231100[] = {get(q2_93760, NM(7), SITE(146191)), get(q2_93760, NM(8), SITE(146192))}; invoke(t231099, NM(929), SITE(146193), t231100, uint32_t(2)); }); });
(void)({ const Value t231101 = x_93722; ({ const Value t231102[] = {add(ox_93724, Value((num(get(self, NM(1819), SITE(146194))) * num(k_93726)))), Value((num(y_93725) - (num(get(self, NM(3405), SITE(146195))) * num(k_93726))))}; invoke(t231101, NM(180), SITE(146196), t231102, uint32_t(2)); }); });
if (equal(kind3_93732, TX(1285))) {
(void)({ const Value t231103 = x_93722; ({ const Value t231104[] = {Value((M_PI / 2.0))}; invoke(t231103, NM(556), SITE(146197), t231104, uint32_t(1)); }); });
}
{ double i_93763 = 0.0;
for (; (i_93763 < 2.0); (i_93763 = (i_93763 + 1.0))) {
{
double l_93764 = (L3_93761 * (truthy(i_93763) ? 0.55 : 1.0));
(void)({ const Value t231106 = (truthy(n3_93734) ? (truthy(i_93763) ? TX(13750) : get(G.C_30, NM(899), SITE(146198))) : (truthy(i_93763) ? TX(1460) : ((f3_93733 > 0.6) ? get(G.C_30, NM(1509), SITE(146199)) : get(G.C_30, NM(36), SITE(146200))))); set(x_93722, NM(158), t231106, SITE(146201)); t231106; });
(void)({ const double t231107 = (truthy(i_93763) ? 1.0 : 1.3); set(x_93722, NM(162), Value(t231107), SITE(146202)); t231107; });
(void)({ const Value t231108 = x_93722; invoke(t231108, NM(159), SITE(146203), nullptr, uint32_t(0)); });
(void)({ const Value t231109 = x_93722; ({ const Value t231110[] = {Value((-1.0)), Value((-W8_93762))}; invoke(t231109, NM(166), SITE(146204), t231110, uint32_t(2)); }); });
(void)({ const Value t231111 = x_93722; ({ const Value t231112[] = {Value(((-l_93764) * 0.55)), Value(((-W8_93762) * 1.8)), Value((-l_93764)), Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * W8_93762))}; invoke(t231111, NM(212), SITE(146205), t231112, uint32_t(4)); }); });
(void)({ const Value t231113 = x_93722; ({ const Value t231114[] = {Value(((-l_93764) * 0.55)), Value((W8_93762 * 1.8)), Value((-1.0)), Value(W8_93762)}; invoke(t231113, NM(212), SITE(146206), t231114, uint32_t(4)); }); });
(void)({ const Value t231115 = x_93722; invoke(t231115, NM(163), SITE(146207), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t231116 = x_93722; invoke(t231116, NM(38), SITE(146208), nullptr, uint32_t(0)); });
}
} }
}
if (((less(get(self, NM(422), SITE(146209)), Value(1.0), 1) && !truthy(c2_93729)) && !truthy(get(self, NM(872), SITE(146210))))) {
(void)({ const Value t231117 = self; ({ const Value t231118[] = {x_93722, ox_93724, y_93725, k_93726}; invoke(t231117, NM(508), SITE(146211), t231118, uint32_t(4)); }); });
}
if (truthy(({ const Value t231119 = get(self, NM(2857), SITE(146212)); !truthy(t231119) ? t231119 : Value(equal(get(self, NM(2291), SITE(146213)), TX(678))); }))) {
(void)({ const Value t231120 = self; ({ const Value t231121[] = {x_93722, ox_93724, y_93725, k_93726}; invoke(t231120, NM(999), SITE(146214), t231121, uint32_t(4)); }); });
}
return undefined;
}
// seam 139718
Value w16028(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_93785 = ({ const Value t231205 = get(self, NM(1021), SITE(146294)); truthy(t231205) ? t231205 : G.FILL2_4204; }); double l_93786 = (equal(element(c2_93785, 0.0), TX(1341)) ? (({ double t231216 = ({ double t231212 = (num(({ const Value t231206[] = {({ const Value t231207 = c2_93785; ({ const Value t231208[] = {Value(1.0), Value(3.0)}; invoke(t231207, NM(211), SITE(146296), t231208, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(146295)), undefined, t231206, uint32_t(2)); })) * 0.3); (t231212 + (num(({ const Value t231209[] = {({ const Value t231210 = c2_93785; ({ const Value t231211[] = {Value(3.0), Value(5.0)}; invoke(t231210, NM(211), SITE(146298), t231211, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(146297)), undefined, t231209, uint32_t(2)); })) * 0.59)); }); (t231216 + (num(({ const Value t231213[] = {({ const Value t231214 = c2_93785; ({ const Value t231215[] = {Value(5.0), Value(7.0)}; invoke(t231214, NM(211), SITE(146300), t231215, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(146299)), undefined, t231213, uint32_t(2)); })) * 0.11)); }) / 255.0) : 0.5);
return ((l_93786 < 0.15) ? TX(13752) : TX(2629));
}
// thick 139795
double f16036(Value i_93849, Value n3_93843) { 
return (0.022 + ({ double t231368 = (0.05 * Jmin(1.0, (num(i_93849) / 3.0))); (t231368 * Jmin(1.0, ((((num(n3_93843) - 1.0) - num(i_93849)) / 1.5) + 0.4))); }));
}
// stop 140580
Value w16091(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_94250 = get(self, NM(509), SITE(147396));
return Value((num(({ Value t232487 = get(f3_94250, NM(532), SITE(147397)); add(t232487, ({ const Value t232486 = ({ Value t232484; t232484 = ({ const Value t232485 = get(self, NM(1080), SITE(147398)); if (t232485.none()) goto L232483; get(t232485, NM(236), SITE(147399)); }); L232483: t232484; }); truthy(t232486) ? t232486 : Value(0.0); })); })) - 0.1));
}
// up 141004
Value w16126(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_94501 = c[0]; Value box10_94502 = c[1]; 
Value cv_94503 = get(get(self, NM(1385), SITE(147808)), NM(631), SITE(147809)); Value key7_94504 = glue({get(box10_94502, NM(7), SITE(147810)), TX(1), get(box10_94502, NM(8), SITE(147811)), TX(1), get(box10_94502, NM(4), SITE(147812)), TX(1), get(box10_94502, NM(182), SITE(147813)), TX(1), global(NM(9), SITE(147814)), TX(1), global(NM(10), SITE(147815)), TX(1), get(get(self, NM(1385), SITE(147816)), NM(12), SITE(147817))});
if (!equal(get(cv_94503, NM(3507), SITE(147818)), el2_94501)) {
{
(void)({ const Value t232973 = el2_94501; ({ const Value t232974[] = {cv_94503}; invoke(t232973, NM(1316), SITE(147819), t232974, uint32_t(1)); }); });
(void)({ const Value t232975 = cv_94503; set(self, NM(2285), t232975, SITE(147820)); t232975; });
(void)({ const Value t232976 = TX(2); set(self, NM(2895), t232976, SITE(147821)); t232976; });
}
}
if (truthy(({ const bool t232981 = equal(key7_94504, get(self, NM(2895), SITE(147822))); !t232981 ? Value(t232981) : Value(Jmod(({ const Value t232977 = self; const Value t232979 = get(t232977, NM(3508), SITE(147823)); const double t232980 = (num(t232979) + 1.0); set(t232977, NM(3508), Value(t232980), SITE(147824)); t232980; }), 15.0)); }))) {
return undefined;
}
(void)({ const Value t232982 = key7_94504; set(self, NM(2895), t232982, SITE(147825)); t232982; });
(void)({ const double t232983 = 0.0; set(self, NM(3508), Value(t232983), SITE(147826)); t232983; });
Value S37_94505 = get(cv_94503, NM(22), SITE(147827)); Value set7_94506 = Value(function(w16127, "set7", 2, {S37_94505, self}, 2)); Value c2_94507 = ({ const Value t232984[] = {el2_94501}; call(global(NM(2417), SITE(147828)), undefined, t232984, uint32_t(1)); }); bool stay_94508 = equal(get(c2_94507, NM(3509), SITE(147829)), TX(13774)); Value r_94509 = ({ const bool t232986 = stay_94508; !t232986 ? Value(t232986) : ({ const Value t232985 = el2_94501; invoke(t232985, NM(11), SITE(147830), nullptr, uint32_t(0)); }); });
if (!equal(({ Value t232988; t232988 = ({ const Value t232989 = get(self, NM(3028), SITE(147831)); if (t232989.none()) goto L232987; get(t232989, NM(631), SITE(147832)); }); L232987: t232988; }), cv_94503)) {
(void)({ const Value t232990 = made(SHAPE(2223), {cv_94503}); set(self, NM(3028), t232990, SITE(147833)); t232990; });
}
(void)({ Value t232992 = get(cv_94503, NM(2362), SITE(147835)); ({ const Value t232991 = get(el2_94501, NM(49), SITE(147834)); set(t232992, NM(101), t232991, SITE(147836)); t232991; }); });
if ((equal(get(c2_94507, NM(3509), SITE(147837)), TX(13775)) && !equal(get(get(el2_94501, NM(22), SITE(147838)), NM(3510), SITE(147839)), TX(10)))) {
{
(void)({ const Value t232993 = TX(10); set(get(el2_94501, NM(22), SITE(147840)), NM(3510), t232993, SITE(147841)); t232993; });
(void)({ const Value t232994 = el2_94501; set(self, NM(479), t232994, SITE(147842)); t232994; });
}
}
(void)({ const Value t232995[] = {TX(13776), (stay_94508 ? TX(13774) : TX(13777))}; call(set7_94506, undefined, t232995, uint32_t(2)); });
(void)({ const Value t232996[] = {TX(13778), get(c2_94507, NM(3510), SITE(147843))}; call(set7_94506, undefined, t232996, uint32_t(2)); });
(void)({ const Value t232997[] = {TX(13779), TX(203)}; call(set7_94506, undefined, t232997, uint32_t(2)); });
(void)({ const Value t232998[] = {TX(12), add(({ Value t232999 = (stay_94508 ? get(r_94509, NM(12), SITE(147844)) : get(el2_94501, NM(3511), SITE(147845))); add(t232999, get(box10_94502, NM(7), SITE(147846))); }), TX(8))}; call(set7_94506, undefined, t232998, uint32_t(2)); });
(void)({ const Value t233000[] = {TX(5116), add(({ Value t233001 = (stay_94508 ? get(r_94509, NM(13), SITE(147847)) : get(el2_94501, NM(3512), SITE(147848))); add(t233001, get(box10_94502, NM(8), SITE(147849))); }), TX(8))}; call(set7_94506, undefined, t233000, uint32_t(2)); });
(void)({ const Value t233002[] = {TX(5042), add(get(box10_94502, NM(4), SITE(147850)), TX(8))}; call(set7_94506, undefined, t233002, uint32_t(2)); });
(void)({ const Value t233003[] = {TX(5043), add(get(box10_94502, NM(182), SITE(147851)), TX(8))}; call(set7_94506, undefined, t233003, uint32_t(2)); });
(void)({ const Value t233004[] = {TX(13780), (truthy(get(get(self, NM(1385), SITE(147852)), NM(12), SITE(147853))) ? TX(13781) : TX(203))}; call(set7_94506, undefined, t233004, uint32_t(2)); });
return undefined;
}
// function 142294
Value w16277(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t234868 = self; invoke(t234868, NM(3563), SITE(149744), nullptr, uint32_t(0)); });
}
// function 143752
Value w16450(const Call& c) { Globals& G = *now_; (void)c;     Value e_95532 = c[0]; 
return Value((({ double t236910 = ({ Value t236907 = ({ const Value t236905[] = {e_95532, TX(6579), TX(6409), TX(6582)}; call(G.at12_4391, undefined, t236905, uint32_t(4)); }); (num(t236907) * num(({ Value t236906 = get(e_95532, NM(326), SITE(151621)); add(t236906, Value((0.8 * num(get(e_95532, NM(3664), SITE(151622)))))); }))); }); (t236910 * num(add(Value(0.25), ({ const Value t236908 = e_95532; ({ const Value t236909[] = {Value(35.0), Value(130.0)}; invoke(t236908, NM(395), SITE(151623), t236909, uint32_t(2)); }); })))); }) * 0.7));
}
// function 143767
Value w16464(const Call& c) { Globals& G = *now_; (void)c;     Value e_95546 = c[0]; 
return Value(({ double t237018 = ({ double t237016 = ({ Value t237013 = ({ Value t237011 = ({ const Value t237007[] = {e_95546, TX(14014)}; call(G.at12_4391, undefined, t237007, uint32_t(2)); }); add(t237011, Value(({ double t237010 = (truthy(get(e_95546, NM(1328), SITE(151673))) ? 1.0 : 0.0); (t237010 * num(({ const Value t237008 = e_95546; ({ const Value t237009[] = {TX(14010), TX(191), TX(1761)}; invoke(t237008, NM(53), SITE(151674), t237009, uint32_t(3)); }); }))); }))); }); (num(t237013) * num(({ Value t237012 = get(e_95546, NM(326), SITE(151675)); add(t237012, Value((0.6 * num(get(e_95546, NM(3664), SITE(151676)))))); }))); }); (t237016 * num(({ const Value t237014 = e_95546; ({ const Value t237015[] = {Value(90.0), Value(262.0)}; invoke(t237014, NM(395), SITE(151677), t237015, uint32_t(2)); }); }))); }); (t237018 * num(({ const Value t237017[] = {get(e_95546, NM(104), SITE(151678)), Value(13.0), Value(18.0)}; call(G.up3_4389, undefined, t237017, uint32_t(3)); }))); }));
}
// function 143849
Value w16539(const Call& c) { (void)c;     Value e_95621 = c[0]; 
return Value((({ double t237507 = ({ double t237504 = ({ Value t237501 = ({ const Value t237499 = e_95621; ({ const Value t237500[] = {TX(1854), TX(182), TX(52)}; invoke(t237499, NM(53), SITE(151915), t237500, uint32_t(3)); }); }); (num(t237501) * (equal(get(e_95621, NM(376), SITE(151916)), TX(14043)) ? 0.2 : 1.0)); }); (t237504 * num(({ const Value t237502 = e_95621; ({ const Value t237503[] = {Value((-2.0)), Value(3.0)}; invoke(t237502, NM(377), SITE(151917), t237503, uint32_t(2)); }); }))); }); (t237507 * (0.5 + (0.5 * num(({ const Value t237505 = e_95621; ({ const Value t237506[] = {Value(60.0), Value(290.0)}; invoke(t237505, NM(395), SITE(151918), t237506, uint32_t(2)); }); }))))); }) * 0.9));
}
// function 143877
Value w16565(const Call& c) { Globals& G = *now_; (void)c;     Value e_95647 = c[0]; 
return Value((({ double t237751 = ({ double t237749 = ({ double t237746 = ({ Value t237744 = ({ const Value t237740 = e_95647; ({ const Value t237741[] = {TX(205)}; invoke(t237740, NM(53), SITE(152010), t237741, uint32_t(1)); }); }); (num(t237744) * (truthy(({ const Value t237742 = e_95647; ({ const Value t237743[] = {TX(155)}; invoke(t237742, NM(53), SITE(152011), t237743, uint32_t(1)); }); })) ? 0.4 : 1.0)); }); (t237746 * num(({ const Value t237745[] = {e_95647, Value(10.5), Value(21.8)}; call(G.hours_4392, undefined, t237745, uint32_t(3)); }))); }); (t237749 * num(({ const Value t237747 = e_95647; ({ const Value t237748[] = {Value(186.0), Value(238.0), Value(6.0)}; invoke(t237747, NM(395), SITE(152012), t237748, uint32_t(3)); }); }))); }); (t237751 * num(({ const Value t237750[] = {get(e_95647, NM(104), SITE(152013)), Value(15.0), Value(20.0)}; call(G.up3_4389, undefined, t237750, uint32_t(3)); }))); }) * 0.6));
}
// function 143878
Value w16566(const Call& c) { Globals& G = *now_; (void)c;     Value e_95648 = c[0]; 
return Value(({ double t237760 = ({ double t237758 = ({ Value t237755 = ({ const Value t237752 = e_95648; ({ const Value t237753[] = {TX(3334)}; invoke(t237752, NM(53), SITE(152014), t237753, uint32_t(1)); }); }); (num(t237755) * num(({ Value t237754 = get(e_95648, NM(3663), SITE(152015)); add(t237754, get(e_95648, NM(263), SITE(152016))); }))); }); (t237758 * (equal(get(e_95648, NM(78), SITE(152018)), TX(653)) ? (0.4 * num(({ const Value t237756 = e_95648; ({ const Value t237757[] = {Value(95.0), Value(300.0)}; invoke(t237756, NM(395), SITE(152017), t237757, uint32_t(2)); }); }))) : 0.8)); }); (t237760 * num(({ const Value t237759[] = {e_95648, Value(5.8), Value(17.8)}; call(G.hours_4392, undefined, t237759, uint32_t(3)); }))); }));
}
// function 144149
Value w16782(const Call& c) { Globals& G = *now_; (void)c;     Value e_95872 = c[0]; 
return Value(({ double t239105 = ({ double t239103 = ({ Value t239100 = ({ Value t239097 = ({ Value t239095 = get(e_95872, NM(326), SITE(152718)); add(t239095, Value((0.8 * num(get(e_95872, NM(3664), SITE(152719)))))); }); add(t239097, Value((truthy(({ const Value t239096 = get(e_95872, NM(1328), SITE(152721)); truthy(t239096) ? t239096 : Value(less(get(e_95872, NM(103), SITE(152722)), Value(0.1), 1)); })) ? (0.5 * num(get(e_95872, NM(263), SITE(152720)))) : 0.0))); }); (num(t239100) * num(({ const Value t239098 = e_95872; ({ const Value t239099[] = {Value(125.0), Value(205.0), Value(10.0)}; invoke(t239098, NM(395), SITE(152723), t239099, uint32_t(3)); }); }))); }); (t239103 * num(({ const Value t239101 = e_95872; ({ const Value t239102[] = {TX(3334)}; invoke(t239101, NM(53), SITE(152724), t239102, uint32_t(1)); }); }))); }); (t239105 * num(({ const Value t239104[] = {get(e_95872, NM(104), SITE(152725)), Value(9.0), Value(15.0)}; call(G.up4_4411, undefined, t239104, uint32_t(3)); }))); }));
}
// function 144259
Value w16803(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value what_95918 = c.fn->held_()[0]; const Value r_95919 = c.fn->held_()[1];  Value i_95920 = c[0]; 
return Value((equal(get(i_95920, NM(85), SITE(152889)), what_95918) && less(Value(({ double t239329 = ({ Value t239328 = get(i_95920, NM(77), SITE(152890)); (num(t239328) - num(get(self, NM(1755), SITE(152891)))); }); Jhypot(t239329, num(get(i_95920, NM(108), SITE(152892)))); })), r_95919, 0)));
}
// cast 144368
Value w16812(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_95954 = c[0]; 
Value e_95955 = get(self, NM(216), SITE(153058)); Value t_95956 = get(self, NM(122), SITE(153059)); Value far7_95957 = Value(function(w16813, "far7", 1, {self}, 2));
(void)({ const Value t239500 = ({ const Value t239498 = get(self, NM(790), SITE(153060)); ({ const Value t239499[] = {Value(function(w16814, "", 1, {far7_95957, t_95956, self}, 2))}; invoke(t239498, NM(52), SITE(153061), t239499, uint32_t(1)); }); }); set(self, NM(790), t239500, SITE(153062)); t239500; });
double rich_95958 = (less(get(e_95955, NM(103), SITE(153066)), Value(0.25), 1) ? 2.0 : (less(get(e_95955, NM(326), SITE(153065)), Value(0.5), 1) ? 3.0 : ((less(get(e_95955, NM(3663), SITE(153063)), Value(0.5), 1) || less(get(e_95955, NM(3664), SITE(153064)), Value(0.5), 1)) ? 6.0 : 4.0))); double want_95959 = Jround(({ double t239509 = ({ double t239508 = (rich_95958 * (truthy(({ const Value t239506 = ({ const Value t239505 = ({ const Value t239504 = ({ const Value t239503 = ({ const Value t239501 = e_95955; ({ const Value t239502[] = {Value(70.0), Value(200.0)}; invoke(t239501, NM(395), SITE(153067), t239502, uint32_t(2)); }); }); truthy(t239503) ? t239503 : Value(equal(get(e_95955, NM(78), SITE(153068)), TX(53))); }); truthy(t239504) ? t239504 : Value(equal(get(e_95955, NM(78), SITE(153069)), TX(2403))); }); truthy(t239505) ? t239505 : Value(equal(get(e_95955, NM(78), SITE(153070)), TX(653))); }); truthy(t239506) ? t239506 : Value(equal(get(e_95955, NM(78), SITE(153071)), TX(33))); })) ? 1.25 : 0.9)); (t239508 * (truthy(({ const Value t239507 = get(e_95955, NM(3092), SITE(153072)); !truthy(t239507) ? t239507 : Value(less(get(e_95955, NM(104), SITE(153073)), Value(26.0), 1)); })) ? 0.7 : 1.0)); }); (t239509 * (1.0 - (0.65 * num(get(e_95955, NM(540), SITE(153074)))))); }));
(void)({ const double t239510 = want_95959; set(self, NM(2314), Value(t239510), SITE(153075)); t239510; });
if (((less(lengthOf(get(self, NM(790), SITE(153076)), SITE(153077)), Value(want_95959), 3) || less(t_95956, get(self, NM(494), SITE(153078)), 0)) || less(kmh_95954, Value(62.0), 1))) {
return undefined;
}
Value W8_95960 = Value(array());
Value sum5_95961 = Value(0.0);
Value busy3_95962 = ({ const bool t239513 = less(t_95956, get(self, NM(3672), SITE(153079)), 0); t239513 ? Value(t239513) : ({ const Value t239511 = get(self, NM(790), SITE(153080)); ({ const Value t239512[] = {Value(function(w16815, "", 1, {}, 2))}; invoke(t239511, NM(55), SITE(153081), t239512, uint32_t(1)); }); }); });
for (Keys t239514(G.VOX_4417); t239514.next();) { Value v_95967 = t239514.now();
{
Value V3_95968 = element(G.VOX_4417, v_95967);
if (truthy(({ const Value t239516 = get(element(V3_95968, 7.0), NM(3685), SITE(153082)); truthy(t239516) ? t239516 : ({ const Value t239515 = get(element(V3_95968, 7.0), NM(1915), SITE(153083)); !truthy(t239515) ? t239515 : busy3_95962; }); }))) {
continue;
}
Value n3_95969 = lengthOf(({ const Value t239517 = get(self, NM(790), SITE(153084)); ({ const Value t239518[] = {Value(function(w16816, "", 1, {v_95967}, 2))}; invoke(t239517, NM(52), SITE(153085), t239518, uint32_t(1)); }); }), SITE(153086));
if (less(n3_95969, ({ const Value t239519 = get(element(V3_95968, 7.0), NM(3), SITE(153087)); !t239519.none() ? t239519 : Value(2.0); }), 3)) {
continue;
}
Value w_95970 = ({ const Value t239520 = self; ({ const Value t239521[] = {v_95967}; invoke(t239520, NM(1889), SITE(153088), t239521, uint32_t(1)); }); });
if (!truthy(w_95970)) {
continue;
}
double ago_95971 = (num(t_95956) - num(({ const Value t239524 = ({ const Value t239522 = get(self, NM(12), SITE(153089)); ({ const Value t239523[] = {v_95967}; invoke(t239522, NM(176), SITE(153090), t239523, uint32_t(1)); }); }); !t239524.none() ? t239524 : Value((-1000000000.0)); })));
if (truthy(({ const Value t239527 = ({ const Value t239525 = get(element(V3_95968, 7.0), NM(1431), SITE(153091)); !truthy(t239525) ? t239525 : Value(less(Value(ago_95971), get(element(V3_95968, 7.0), NM(1431), SITE(153092)), 0)); }); truthy(t239527) ? t239527 : ({ const Value t239526 = get(element(V3_95968, 7.0), NM(1431), SITE(153093)); !truthy(t239526) ? t239526 : Value(less(t_95956, Value(25.0), 0)); }); }))) {
continue;
}
(void)(w_95970 = Value(({ Value t239529 = w_95970; (num(t239529) * (0.06 + (0.94 * num(({ const Value t239528[] = {Value((ago_95971 / 260.0))}; call(G.lim4_4410, undefined, t239528, uint32_t(1)); }))))); })));
(void)(w_95970 = Value(({ Value t239530 = w_95970; (num(t239530) * (truthy(n3_95969) ? (truthy(get(element(V3_95968, 7.0), NM(3688), SITE(153094))) ? 0.55 : 0.25) : 1.0)); })));
(void)({ const Value t239531 = W8_95960; ({ const Value t239532[] = {listed({v_95967, w_95970})}; invoke(t239531, NM(2), SITE(153095), t239532, uint32_t(1)); }); });
(void)(sum5_95961 = ({ Value t239533 = sum5_95961; add(t239533, w_95970); }));
}
}
(void)({ const Value t239535 = add(t_95956, Value((less(lengthOf(get(self, NM(790), SITE(153097)), SITE(153098)), Value(2.0), 0) ? 1.5 : (3.0 + (7.0 * num(({ const Value t239534 = self; invoke(t239534, NM(1269), SITE(153096), nullptr, uint32_t(0)); }))))))); set(self, NM(494), t239535, SITE(153099)); t239535; });
if (less(sum5_95961, Value(0.05), 0)) {
return undefined;
}
if (truthy(({ const bool t239538 = ({ Value t239537 = ({ const Value t239536 = self; invoke(t239536, NM(1269), SITE(153100), nullptr, uint32_t(0)); }); less(t239537, Value((num(sum5_95961) * 1.6)), 1); }); !t239538 ? Value(t239538) : lengthOf(get(self, NM(790), SITE(153101)), SITE(153102)); }))) {
return undefined;
}
double q2_95963 = ({ Value t239540 = ({ const Value t239539 = self; invoke(t239539, NM(1269), SITE(153103), nullptr, uint32_t(0)); }); (num(t239540) * num(sum5_95961)); });
for (Walk t239541(W8_95960); t239541.next();) { const Value t239542 = listOf(t239541.now()); Value v_95973 = element(t239542, 0.0); Value w_95974 = element(t239542, 1.0);
if (((q2_95963 = (q2_95963 - num(w_95974))) <= 0.0)) {
{
(void)({ const Value t239543 = self; ({ const Value t239544[] = {v_95973}; invoke(t239543, NM(17), SITE(153104), t239544, uint32_t(1)); }); });
break;
}
}
}
return undefined;
}
// lim5 144789
Value w16868(const Call& c) { (void)c;     Value x_96202 = c[0]; Value t240356 = c[1]; if (t240356.undef()) t240356 = Value(0.0); Value a2_96203 = t240356; Value t240357 = c[2]; if (t240357.undef()) t240357 = Value(1.0); Value b_96204 = t240357; 
return (less(x_96202, a2_96203, 0) ? a2_96203 : (less(x_96202, b_96204, 1) ? b_96204 : x_96202));
}
// function 145710
Value w16963(const Call& c) { (void)c;   const Value b_96559 = c.fn->held_()[0];  Value q2_96570 = c[0]; 
return Value(({ Value t241753 = element(q2_96570, 0.0); equal(t241753, get(b_96559, NM(135), SITE(155261))); }));
}
// function 146264
Value w17029(const Call& c) { Globals& G = *now_; (void)c;   const Value t_96814 = c.fn->held_()[0]; const Value H6_96815 = c.fn->held_()[1];  Value c3_96823 = c[0]; 
return Value(!({ double t242515 = (num(t_96814) - num(element(H6_96815, get(c3_96823, NM(49), SITE(155964))))); (t242515 < G.EVENING_4461); }));
}
// function 146479
Value w17093(const Call& c) { (void)c;     Value c2_96996 = c[0]; 
return get(c2_96996, NM(49), SITE(156306));
}
// function 148159
Value w17250(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const Value c2_97748 = c.fn->held_()[0]; const Value I2_97800 = c.fn->held_()[1]; const double w_97799 = num(c.fn->held_()[2]); const Value now4_97765 = c.fn->held_()[3]; const double W1_97801 = num(c.fn->held_()[4]); const double H1_97802 = num(c.fn->held_()[5]);  Value px3_97806 = c[0]; Value py2_97807 = c[1]; Value k__97808 = c[2]; Value die2_97809 = c[3]; 
return ({ const Value t245519 = c2_97748; ({ const Value t245520[] = {I2_97800, Value((num(k__97808) * w_97799)), Value(((f3817(now4_97765, die2_97809, ({ const Value t245521 = get(self, NM(1104), SITE(158440)); truthy(t245521) ? t245521 : Value(0.0); })) * 2.0) * w_97799)), Value(w_97799), Value((2.0 * w_97799)), Value((num(px3_97806) - (W1_97801 / 2.0))), Value((num(py2_97807) - H1_97802)), Value(W1_97801), Value(H1_97802)}; invoke(t245519, NM(46), SITE(158441), t245520, uint32_t(9)); }); });
}
// function 148257
Value w17260(const Call& c) { (void)c;     Value f3_97863 = c[0]; 
return Value(less(get(f3_97863, NM(217), SITE(158485)), Value((-0.2)), 2));
}
// function 150183
Value w17466(const Call& c) { (void)c;   Box* L3_98859 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* k_98867 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q3_98868 = c[0]; Value i2_98869 = c[1]; 
if (({ Value t248600 = element(q3_98868, 2.0); less(t248600, element(({ Value t248599 = L3_98859->v; element(t248599, k_98867->v); }), 2.0), 1); })) {
(void)(k_98867->v = i2_98869);
}
return undefined;
}
// mid5 150481
Value f17493(Value v2_98970) { Globals& G = *now_; 
return ({ const Value t248921[] = {Value(4.0), Value((-8.0)), v2_98970}; call(G.mix16_4545, undefined, t248921, uint32_t(3)); });
}
// lines 151775
Value w17627(const Call& c) { (void)c;     Value x_99187 = c[0]; 
return listed({listed({TX(2), TX(14625)}), listed({TX(1392), TX(2975)}), listed({TX(2), TX(14626)}), listed({TX(2), TX(14627)}), listed({TX(2), TX(14628)}), listed({TX(2), TX(14629)}), listed({TX(2), (truthy(get(get(x_99187, NM(181), SITE(162516)), NM(539), SITE(162517))) ? TX(14630) : TX(14631))})});
}
// function 153032
Value w17919(const Call& c) { Globals& G = *now_; (void)c;   const Value dist_99552 = c.fn->held_()[0]; const Value ground5_99553 = c.fn->held_()[1]; const Value car3_99551 = c.fn->held_()[2];  Value l_99554 = c[0]; 
return Value((((equal(get(l_99554, NM(217), SITE(162977)), dist_99552) && !truthy(get(l_99554, NM(115), SITE(162978)))) && equal(({ const Value t249822 = get(l_99554, NM(236), SITE(162979)); truthy(t249822) ? t249822 : TX(2); }), ground5_99553)) && ({ Value t249824 = get(l_99554, NM(77), SITE(162980)); equal(t249824, ({ const Value t249823[] = {car3_99551}; call(G.setting_4701, undefined, t249823, uint32_t(1)); })); })));
}
// function 153103
Value w17940(const Call& c) { (void)c;   const Value id_99597 = c.fn->held_()[0];  Value l_99598 = c[0]; 
return Value(equal(get(l_99598, NM(115), SITE(163041)), id_99597));
}
// function 153427
Value w17985(const Call& c) { (void)c;     Value q2_99673 = c[0]; 
return Value(!equal(get(q2_99673, NM(135), SITE(163143)), TX(1285)));
}
// ok 153615
Value w18070(const Call& c) { (void)c;     Value s2_99756 = c[0]; 
return ({ const Value t250203 = get(s2_99756, NM(1391), SITE(163261)); ({ const Value t250204[] = {Value(function(w18071, "", 1, {s2_99756}, 2))}; invoke(t250203, NM(55), SITE(163262), t250204, uint32_t(1)); }); });
}
// text 153616
Value w18076(const Call& c) { (void)c;      
return TX(15422);
}
// roundPay 155218
Value w18246(const Call& c) { (void)c;     Value s2_100163 = c[0]; Value e_100164 = c[1]; 
double k_100165 = ({ Value t251620 = get(e_100164, NM(962), SITE(164354)); (num(t251620) - num(get(e_100164, NM(15), SITE(164355)))); });
return (truthy(({ const Value t251624 = ({ Value t251622; t251622 = ({ const Value t251623 = get(e_100164, NM(2019), SITE(164359)); if (t251623.none()) goto L251621; lengthOf(t251623, SITE(164360)); }); L251621: t251622; }); !truthy(t251624) ? t251624 : Value((k_100165 > 0.0)); })) ? glue({TX(15678), f18247(element(get(e_100164, NM(2019), SITE(164356)), (k_100165 - 1.0)), s2_100163, e_100164), TX(15679), f18247(element(get(e_100164, NM(2019), SITE(164357)), k_100165), s2_100163, e_100164), TX(2801), (truthy(get(e_100164, NM(1919), SITE(164358))) ? TX(15680) : TX(2))}) : TX(2));
}
// function 155785
Value w18347(const Call& c) { Globals& G = *now_; (void)c;     Value k2_100382 = c[0]; 
return ({ const Value t252735[] = {get(element(G.GEAR_4720, k2_100382), NM(64), SITE(165466)), listed({TX(2630), k2_100382}), made(SHAPE(2502), {get(element(G.GEAR_4720, k2_100382), NM(477), SITE(165467)), ({ const Value t252736 = get(element(G.GEAR_4720, k2_100382), NM(1958), SITE(165468)); truthy(t252736) ? t252736 : Value(0.0); }), glue({TX(15788), get(element(G.GEAR_4720, k2_100382), NM(2055), SITE(165469)), TX(2801)})})}; call(G.ch_4861, undefined, t252735, uint32_t(3)); });
}
// function 155798
Value w18353(const Call& c) { (void)c;   const Value s2_100366 = c.fn->held_()[0]; const Value c2_100369 = c.fn->held_()[1]; const Value j_100388 = c.fn->held_()[2];  Value h4_100390 = c[0]; 
return made(SHAPE(2532), {h4_100390, f5066(s2_100366, c2_100369, j_100388, h4_100390)});
}
// function 155801
Value w18358(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100369 = c.fn->held_()[0];  Value t_100396 = c[0]; Value n3_100397 = c[1]; 
return ({ const Value t252753[] = {glue({({ const Value t252754[] = {get(c2_100369, NM(110), SITE(165507)), get(t_100396, NM(56), SITE(165508))}; call(G.tyreName_4635, undefined, t252754, uint32_t(2)); }), TX(16024)}), listed({TX(2742), get(c2_100369, NM(49), SITE(165509)), n3_100397}), made(SHAPE(710), {glue({Value(Jround(num(get(t_100396, NM(12), SITE(165510))))), TX(16025)})})}; call(G.ch_4861, undefined, t252753, uint32_t(3)); });
}
// function 155836
Value w18380(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_100421 = c.fn->held_()[0];  const Value t252834 = c[0]; needObject(t252834); Value q2_100429 = get(t252834, NM(554), SITE(165601)); Value m3_100430 = get(t252834, NM(235), SITE(165602)); Value n3_100431 = c[1]; 
return ({ const Value t252835[] = {glue({get(q2_100429, NM(263), SITE(165603)), TX(2765), get(q2_100429, NM(64), SITE(165604))}), listed({TX(3621), get(q2_100429, NM(193), SITE(165605))}), made(SHAPE(2538), {({ const Value t252836[] = {q2_100429, s2_100421}; call(G.shortly_4852, undefined, t252836, uint32_t(2)); }), ({ const Value t252837 = get(m3_100430, NM(2096), SITE(165606)); !t252837.none() ? t252837 : Value(0.0); }), (truthy(({ const Value t252840 = get(m3_100430, NM(854), SITE(165608)); !truthy(t252840) ? t252840 : Value(!truthy(({ const Value t252838 = regex(TX(3657), ""); ({ const Value t252839[] = {get(m3_100430, NM(854), SITE(165609))}; invoke(t252838, NM(210), SITE(165610), t252839, uint32_t(1)); }); }))); })) ? get(m3_100430, NM(854), SITE(165607)) : TX(2)), Value(!truthy(n3_100431))})}; call(G.go_4862, undefined, t252835, uint32_t(3)); });
}
// function 155856
Value w18396(const Call& c) { (void)c;     Value h4_100465 = c[0]; 
return get(h4_100465, NM(263), SITE(165765));
}
// act 157505
Value w18635(const Call& c) { Globals& G = *now_; (void)c;      
return G.act3_6865;
}
// rng3 157673
Value w18672(const Call& c) { (void)c;     Box* s2_101060 = box(c[0]); 
return Value(function(w18673, "", 0, {Value(reinterpret_cast<uint64_t>(s2_101060), 0)}, 2));
}
// function 157797
Value w18682(const Call& c) { Globals& G = *now_; (void)c;   const double R3_101091 = num(c.fn->held_()[0]);  Value p2_101093 = c[0]; 
(void)({ const Value t254664 = p2_101093; ({ const Value t254665[] = {Value((-0.066)), Value(0.2), Value(0.132), Value(0.24), TX(1636)}; invoke(t254664, NM(126), SITE(167536), t254665, uint32_t(5)); }); });
{ double e_101094 = 0.0;
for (; (e_101094 < 9.0); (e_101094 = (e_101094 + 1.0))) {
(void)({ const Value t254667 = p2_101093; ({ const Value t254668[] = {listed({listed({Value((-0.078)), Value((0.225 + (e_101094 * 0.024)))}), listed({Value(0.078), Value((0.225 + (e_101094 * 0.024)))})}), TX(4011), Value(0.009)}; invoke(t254667, NM(183), SITE(167537), t254668, uint32_t(3)); }); });
} }
(void)({ const Value t254669 = p2_101093; ({ const Value t254670[] = {listed({listed({Value((-0.085)), Value(0.44)}), listed({Value(0.085), Value(0.44)}), listed({Value(0.07), Value(R3_101091)}), listed({Value((-0.07)), Value(R3_101091)})}), TX(16281)}; invoke(t254669, NM(221), SITE(167538), t254670, uint32_t(2)); }); });
for (Walk t254671(listed({Value((-0.048)), Value(0.048)})); t254671.next();) { Value q2_101095 = t254671.now();
{
(void)({ const Value t254672 = p2_101093; ({ const Value t254673[] = {listed({listed({Value((num(q2_101095) * 0.75)), Value(0.15)}), listed({q2_101095, Value(0.47)})}), TX(1661), Value(0.013)}; invoke(t254672, NM(255), SITE(167539), t254673, uint32_t(3)); }); });
(void)({ const Value t254674 = p2_101093; ({ const Value t254675[] = {Value((num(q2_101095) - 0.025)), Value(0.5), Value(0.05), Value(0.06), TX(1629), Value(1.0), Value(0.012)}; invoke(t254674, NM(126), SITE(167540), t254675, uint32_t(7)); }); });
}
}
(void)({ const Value t254676 = p2_101093; ({ const Value t254677[] = {Value((-0.02)), Value(0.44), Value(0.04), Value(0.03), G.BRASS_4962, Value(0.0)}; invoke(t254676, NM(126), SITE(167541), t254677, uint32_t(6)); }); });
return undefined;
}
// blockAt 158367
Value w18748(const Call& c) { (void)c;     Value p_101279 = c[0]; Value hook_101280 = c[1]; Value t255144 = c[2]; if (t255144.undef()) t255144 = Value(0.0); Value a2_101281 = t255144; Value t255145 = c[3]; if (t255145.undef()) t255145 = Value(0.0); Value t_101282 = t255145; Value t255146 = c[4]; if (t255146.undef()) t255146 = Value(0.0); Value pull2_101283 = t255146; Value t255147 = c[5]; if (t255147.undef()) t255147 = Value(1.0); Value side7_101284 = t255147; 
for (Walk t255148(listed({Value((-0.07)), Value(0.07)})); t255148.next();) { Value d_101285 = t255148.now();
(void)({ const Value t255149 = p_101279; ({ const Value t255150[] = {d_101285, Value(0.035), Value(0.035), TX(1625)}; invoke(t255149, NM(112), SITE(167882), t255150, uint32_t(4)); }); });
}
(void)({ const Value t255151 = p_101279; ({ const Value t255152[] = {Value((-0.1)), Value((-0.06)), Value(0.2), Value(0.06), TX(3980)}; invoke(t255151, NM(126), SITE(167883), t255152, uint32_t(5)); }); });
(void)({ const Value t255153 = p_101279; ({ const Value t255154[] = {Value(0.0), Value(0.0), Value(function(w18749, "", 1, {hook_101280, t_101282, pull2_101283, side7_101284}, 2)), a2_101281}; invoke(t255153, NM(431), SITE(167884), t255154, uint32_t(4)); }); });
return undefined;
}
// LIVE 158720
Value w18829(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE9_5071;
}
// function 159856
Value w18948(const Call& c) { (void)c;   const Value d_101676 = c.fn->held_()[0];  Value p3_101695 = c[0]; 
(void)({ const Value t256325 = p3_101695; ({ const Value t256326[] = {TX(16507), f18943(listed({Value(110.0), Value(100.0), Value(54.0)}), d_101676)}; invoke(t256325, NM(217), SITE(168728), t256326, uint32_t(2)); }); });
(void)({ const Value t256327 = p3_101695; ({ const Value t256328[] = {Value(0.064), Value(0.015), Value(0.014), f18943(listed({Value(140.0), Value(140.0), Value(90.0)}), d_101676), Value(0.0)}; invoke(t256327, NM(112), SITE(168729), t256328, uint32_t(5)); }); });
(void)({ const Value t256329 = p3_101695; ({ const Value t256330[] = {TX(1739), Value(0.0), Value(0.008), Value(0.035), TX(4177)}; invoke(t256329, NM(122), SITE(168730), t256330, uint32_t(5)); }); });
return undefined;
}
// function 159932
Value w18971(const Call& c) { (void)c;     Value c2_101743 = c[0]; 
return ({ const Value t256423 = c2_101743; ({ const Value t256424[] = {TX(3782), Value(function(w18972, "", 1, {c2_101743}, 2))}; invoke(t256423, NM(2212), SITE(168824), t256424, uint32_t(2)); }); });
}
// rest4 160083
Value w18987(const Call& c) { (void)c;      
return Value(0.0);
}
// function 160205
Value w19026(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101882 = c[0]; 
const Value t256837 = c2_101882; needObject(t256837); Value P14_101883 = get(t256837, NM(633), SITE(169146)); double x_101884 = (num(get(P14_101883, NM(447), SITE(169147))) - 0.92); Value g_101885 = ({ const Value t256838[] = {TX(4339), ({ const Value t256839[] = {P14_101883}; call(G.door3_5079, undefined, t256839, uint32_t(1)); })}; construct(G.Way2_4929, t256838, uint32_t(2)); }); Value h4_101886 = ({ const Value t256840[] = {TX(2880), get(P14_101883, NM(447), SITE(169148))}; construct(G.Way2_4929, t256840, uint32_t(2)); });
(void)({ const Value t256843 = ({ const Value t256841 = g_101885; ({ const Value t256842[] = {Value(x_101884), Value(0.85), made(SHAPE(107), {TX(51), TX(4247)})}; invoke(t256841, NM(918), SITE(169149), t256842, uint32_t(3)); }); }); ({ const Value t256844[] = {Value(1.0)}; invoke(t256843, NM(644), SITE(169150), t256844, uint32_t(1)); }); });
Value t0_101887 = get(g_101885, NM(122), SITE(169151));
(void)({ const Value t256852 = ({ const Value t256849 = ({ const Value t256847 = ({ const Value t256845 = g_101885; ({ const Value t256846[] = {TX(919), Value(2.6), made(SHAPE(107), {TX(51), TX(4247)})}; invoke(t256845, NM(922), SITE(169152), t256846, uint32_t(3)); }); }); ({ const Value t256848[] = {TX(1054), Value(2.4)}; invoke(t256847, NM(922), SITE(169153), t256848, uint32_t(2)); }); }); ({ const Value t256850[] = {({ const Value t256851[] = {P14_101883}; call(G.door3_5079, undefined, t256851, uint32_t(1)); }), Value(1.0)}; invoke(t256849, NM(918), SITE(169154), t256850, uint32_t(2)); }); }); ({ const Value t256853[] = {Value(1.0)}; invoke(t256852, NM(75), SITE(169155), t256853, uint32_t(1)); }); });
(void)({ const Value t256862 = ({ const Value t256860 = ({ const Value t256858 = ({ const Value t256856 = ({ const Value t256854 = h4_101886; ({ const Value t256855[] = {Value((num(t0_101887) - 0.2))}; invoke(t256854, NM(935), SITE(169156), t256855, uint32_t(1)); }); }); ({ const Value t256857[] = {Value((-1.0))}; invoke(t256856, NM(644), SITE(169157), t256857, uint32_t(1)); }); }); ({ const Value t256859[] = {TX(3934), Value(2.9), made(SHAPE(883), {made(SHAPE(1401), {Value(0.9), Value(0.1), listed({Value(0.38), Value((-0.24))}), listed({Value(0.36), Value((-0.28))}), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.08)), Value(0.0)})})})})}; invoke(t256858, NM(922), SITE(169158), t256859, uint32_t(3)); }); }); ({ const Value t256861[] = {TX(929), Value(3.4), made(SHAPE(107), {TX(51), TX(4247)})}; invoke(t256860, NM(922), SITE(169159), t256861, uint32_t(3)); }); }); invoke(t256862, NM(75), SITE(169160), nullptr, uint32_t(0)); });
return made(SHAPE(2607), {({ const Value t256863[] = {g_101885, h4_101886}; call(G.longest_4930, undefined, t256863, uint32_t(2)); }), listed({listed({add(t0_101887, Value(0.2)), TX(4339), TX(16543)})}), listed({listed({add(t0_101887, Value(2.7)), TX(984), Value((-2.0)), Value(0.3)})}), TX(4614), Value(function(w19027, "at", 1, {h4_101886, g_101885}, 2))});
}
// function 160238
Value w19039(const Call& c) { (void)c;      
return Value(1.0);
}
// play 160794
Value w19134(const Call& c) { (void)c;   const Value d_102177 = c.fn->held_()[0];  Value c2_102179 = c[0]; 
return f5607(c2_102179, d_102177);
}
// function 160991
Value w19162(const Call& c) { Globals& G = *now_; (void)c;     Value p3_102231 = c[0]; 
(void)({ const Value t257791 = p3_102231; ({ const Value t257792[] = {TX(16665), TX(16666), G.INK13_5087, Value(0.012)}; invoke(t257791, NM(217), SITE(169695), t257792, uint32_t(4)); }); });
{ double n3_102232 = 0.0;
for (; (n3_102232 < 9.0); (n3_102232 = (n3_102232 + 1.0))) {
(void)({ const Value t257794 = p3_102231; ({ const Value t257795[] = {listed({listed({Value(((-0.5) + (n3_102232 * 0.115))), Value((-0.13))}), listed({Value(((-0.46) + (n3_102232 * 0.112))), Value(0.14)})}), TX(16667), Value(0.012)}; invoke(t257794, NM(183), SITE(169696), t257795, uint32_t(3)); }); });
} }
return undefined;
}
// function 162506
Value w19284(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102576 = c[0]; 
const Value t258443 = c2_102576; needObject(t258443); Value P14_102577 = get(t258443, NM(633), SITE(170195)); double a2_102578 = ({ Value t258444 = get(P14_102577, NM(128), SITE(170196)); (num(t258444) - (num(get(get(c2_102576, NM(425), SITE(170197)), NM(58), SITE(170198))) * 0.2)); }); Value k_102579 = ({ const Value t258445[] = {TX(944), Value((num(get(P14_102577, NM(12), SITE(170199))) - 0.5)), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4929, t258445, uint32_t(3)); }); Value h4_102580 = ({ const Value t258446[] = {TX(2886), get(P14_102577, NM(447), SITE(170200))}; construct(G.Way2_4929, t258446, uint32_t(2)); }); double n13_102581 = double(i32(num(get(c2_102576, NM(115), SITE(170201)))) & i32(1.0));
(void)({ const Value t258449 = ({ const Value t258447 = k_102579; ({ const Value t258448[] = {Value(a2_102578), Value(1.2), made(SHAPE(104), {TX(1126)})}; invoke(t258447, NM(918), SITE(170202), t258448, uint32_t(3)); }); }); ({ const Value t258450[] = {Value(1.0)}; invoke(t258449, NM(644), SITE(170203), t258450, uint32_t(1)); }); });
Value t0_102582 = get(k_102579, NM(122), SITE(170204));
(void)({ const Value t258457 = ({ const Value t258455 = ({ const Value t258453 = ({ const Value t258451 = k_102579; ({ const Value t258452[] = {TX(926), Value(1.4)}; invoke(t258451, NM(922), SITE(170205), t258452, uint32_t(2)); }); }); ({ const Value t258454[] = {TX(788), Value(1.0)}; invoke(t258453, NM(922), SITE(170206), t258454, uint32_t(2)); }); }); ({ const Value t258456[] = {Value((num(get(P14_102577, NM(12), SITE(170207))) - 0.5)), Value(1.5), made(SHAPE(104), {TX(1126)})}; invoke(t258455, NM(918), SITE(170208), t258456, uint32_t(3)); }); }); ({ const Value t258458[] = {Value(1.0)}; invoke(t258457, NM(75), SITE(170209), t258458, uint32_t(1)); }); });
(void)({ const Value t258463 = ({ const Value t258461 = ({ const Value t258459 = h4_102580; ({ const Value t258460[] = {Value(1.0)}; invoke(t258459, NM(644), SITE(170210), t258460, uint32_t(1)); }); }); ({ const Value t258462[] = {TX(920), get(k_102579, NM(122), SITE(170211)), made(SHAPE(104), {TX(93)})}; invoke(t258461, NM(922), SITE(170212), t258462, uint32_t(3)); }); }); invoke(t258463, NM(75), SITE(170213), nullptr, uint32_t(0)); });
return made(SHAPE(2641), {add(get(k_102579, NM(122), SITE(170214)), Value(0.2)), listed({listed({add(t0_102582, Value(0.7)), TX(2886), (truthy(n13_102581) ? TX(16698) : TX(16699))}), listed({add(t0_102582, Value(1.9)), TX(944), TX(16700)})}), listed({listed({add(t0_102582, Value(0.34)), (truthy(n13_102581) ? TX(16542) : TX(16701)), Value(0.0), Value(0.35)})}), Value(1.0), Value(function(w19285, "at", 1, {t0_102582, h4_102580, k_102579, Value(a2_102578)}, 0))});
}
// function 162638
Value w19325(const Call& c) { (void)c;     Value c2_102694 = c[0]; 
return Value((less(get(c2_102694, NM(102), SITE(170436)), Value(1.0), 3) && less(get(c2_102694, NM(102), SITE(170437)), Value(4.0), 0)));
}
// enter 163415
Value w19422(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102943 = c[0]; 
Value key7_102944 = ({ const Value t259550 = listed({get(q2_102943, NM(419), SITE(171175)), get(q2_102943, NM(49), SITE(171176)), get(q2_102943, NM(110), SITE(171177)), get(q2_102943, NM(1021), SITE(171178)), get(q2_102943, NM(1342), SITE(171179))}); invoke(t259550, NM(17), SITE(171180), nullptr, uint32_t(0)); });
if (equal(key7_102944, get(self, NM(193), SITE(171181)))) {
{
(void)({ const Value t259552 = ({ Obj* t259551 = object(2); copyInto(t259551, get(self, NM(554), SITE(171182))); copyInto(t259551, q2_102943); Value{t259551}; }); set(self, NM(554), t259552, SITE(171183)); t259552; });
return undefined;
}
}
Value same_102945 = ({ const Value t259554 = get(self, NM(193), SITE(171184)); !truthy(t259554) ? t259554 : Value(({ Value t259553 = get(self, NM(419), SITE(171185)); equal(t259553, get(q2_102943, NM(419), SITE(171186))); })); });
(void)({ const Value t259555 = key7_102944; set(self, NM(193), t259555, SITE(171187)); t259555; });
(void)({ const Value t259556 = q2_102943; set(self, NM(554), t259556, SITE(171188)); t259556; });
(void)({ const Value t259557 = get(q2_102943, NM(419), SITE(171189)); set(self, NM(419), t259557, SITE(171190)); t259557; });
Value d_102946 = ({ const Value t259562 = ({ Value t259559; t259559 = ({ const Value t259560 = get(self, NM(2192), SITE(171191)); const Value t259561 = get(t259560, NM(939), SITE(171192)); if (t259561.none()) goto L259558; call(t259561, t259560, nullptr, uint32_t(0)); }); L259558: t259559; }); truthy(t259562) ? t259562 : construct(global(NM(511), SITE(171193)), nullptr, uint32_t(0)); });
(void)({ const Value t259563 = get(self, NM(930), SITE(171194)); ({ const Value t259564[] = {get(q2_102943, NM(110), SITE(171195)), ({ const Value t259565 = get(q2_102943, NM(1021), SITE(171196)); truthy(t259565) ? t259565 : Value(0.0); }), get(q2_102943, NM(3420), SITE(171197))}; invoke(t259563, NM(179), SITE(171198), t259564, uint32_t(3)); }); });
(void)({ Value t259567 = get(self, NM(1584), SITE(171199)); ({ const Value t259566 = ({ 0.0; undefined; }); set(t259567, NM(110), t259566, SITE(171200)); t259566; }); });
(void)({ const Value t259568 = get(get(self, NM(930), SITE(171201)), NM(236), SITE(171202)); set(self, NM(425), t259568, SITE(171203)); t259568; });
(void)({ const Value t259569 = (truthy(same_102945) ? get(self, NM(122), SITE(171204)) : Value(0.0)); set(self, NM(122), t259569, SITE(171205)); t259569; });
(void)({ const Value t259570 = Value(object()); set(self, NM(1326), t259570, SITE(171206)); t259570; });
(void)({ const Value t259571 = null; set(self, NM(91), t259571, SITE(171207)); t259571; });
(void)({ const Value t259572 = null; set(self, NM(504), t259572, SITE(171208)); t259572; });
(void)({ const double t259573 = 1.0; set(get(self, NM(1343), SITE(171209)), NM(108), Value(t259573), SITE(171210)); t259573; });
(void)({ const Value t259574 = Value(object()); set(self, NM(3973), t259574, SITE(171211)); t259574; });
(void)({ const Value t259577 = ({ const Value t259576 = ({ const Value t259575 = null; set(self, NM(2039), t259575, SITE(171212)); t259575; }); set(self, NM(2112), t259576, SITE(171213)); t259576; }); set(self, NM(336), t259577, SITE(171214)); t259577; });
if (!truthy(same_102945)) {
{
(void)({ const double t259580 = ({ const double t259579 = ({ const double t259578 = 0.0; set(self, NM(878), Value(t259578), SITE(171215)); t259578; }); set(self, NM(3974), Value(t259579), SITE(171216)); t259579; }); set(self, NM(3589), Value(t259580), SITE(171217)); t259580; });
(void)({ const Value t259581 = ({ 0.0; undefined; }); set(self, NM(2761), t259581, SITE(171218)); t259581; });
}
}
(void)({ const Value t259582 = f5865(get(self, NM(419), SITE(171219)), q2_102943); set(self, NM(1064), t259582, SITE(171220)); t259582; });
(void)({ const Value t259589 = ({ Value t259587 = get(self, NM(2625), SITE(171221)); Value t259588 = get(self, NM(419), SITE(171222)); f5866(t259587, t259588, ({ Obj* t259583 = object(4); copyInto(t259583, q2_102943); t259583->put(NM(425), get(self, NM(425), SITE(171223))); t259583->put(NM(2225), d_102946); t259583->put(NM(102), ({ Value t259586 = ({ const Value t259584 = d_102946; invoke(t259584, NM(1267), SITE(171224), nullptr, uint32_t(0)); }); add(t259586, Value((num(({ const Value t259585 = d_102946; invoke(t259585, NM(1268), SITE(171225), nullptr, uint32_t(0)); })) / 60.0))); })); Value{t259583}; })); }); set(self, NM(167), t259589, SITE(171226)); t259589; });
if (equal(get(self, NM(419), SITE(171227)), TX(2886))) {
(void)({ const Value t259590 = get(self, NM(1064), SITE(171228)); const Value t259592 = get(t259590, NM(2184), SITE(171229)); const Value t259593 = add(t259592, ({ const Value t259594 = get(get(self, NM(2625), SITE(171230)), NM(3975), SITE(171231)); truthy(t259594) ? t259594 : Value(0.0); })); set(t259590, NM(2184), t259593, SITE(171232)); t259593; });
}
(void)({ const Value t259595 = self; invoke(t259595, NM(31), SITE(171233), nullptr, uint32_t(0)); });
(void)({ const Value t259596 = null; set(self, NM(445), t259596, SITE(171234)); t259596; });
(void)({ const Value t259599 = ((equal(get(self, NM(2367), SITE(171238)), Value(2.0)) || equal(get(self, NM(2367), SITE(171239)), Value(1.0))) ? ({ const Value t259597 = get(get(self, NM(167), SITE(171235)), NM(2263), SITE(171236)); ({ const Value t259598[] = {Value(function(w19423, "", 2, {}, 2))}; invoke(t259597, NM(16), SITE(171237), t259598, uint32_t(1)); }); }) : Value(array())); set(self, NM(3083), t259599, SITE(171240)); t259599; });
if (truthy(({ const Value t259600 = get(get(self, NM(167), SITE(171241)), NM(2113), SITE(171242)); !truthy(t259600) ? t259600 : get(self, NM(2367), SITE(171243)); }))) {
(void)({ const Value t259601 = self; ({ const Value t259602[] = {({ const Value t259603[] = {get(self, NM(419), SITE(171244))}; call(G.VOICE3_5220, undefined, t259603, uint32_t(1)); }), get(get(self, NM(167), SITE(171245)), NM(2113), SITE(171246)), Value(1.2)}; invoke(t259601, NM(3939), SITE(171247), t259602, uint32_t(3)); }); });
}
if (truthy(get(get(self, NM(167), SITE(171248)), NM(1431), SITE(171249)))) {
(void)({ Value t259607 = ({ const Value t259605 = get(self, NM(2625), SITE(171252)); Value t259604 = get(t259605, NM(3892), SITE(171250)); if (!truthy(t259604)) { t259604 = Value(object()); set(t259605, NM(3892), t259604, SITE(171251)); } t259604; }); ({ const double t259606 = 1.0; put(t259607, get(get(self, NM(167), SITE(171253)), NM(1431), SITE(171254)), Value(t259606)); t259606; }); });
}
return undefined;
}
// state 163723
Value w19473(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value d_103064 = ({ const Value t260153 = ({ Value t260150; t260150 = ({ const Value t260151 = get(self, NM(2192), SITE(171820)); const Value t260152 = get(t260151, NM(939), SITE(171821)); if (t260152.none()) goto L260149; call(t260152, t260151, nullptr, uint32_t(0)); }); L260149: t260150; }); truthy(t260153) ? t260153 : construct(global(NM(511), SITE(171822)), nullptr, uint32_t(0)); }); Value q2_103065 = get(self, NM(554), SITE(171823)); Value v_103066 = get(self, NM(167), SITE(171824)); Value w_103067 = get(self, NM(1064), SITE(171825)); Value r_103068 = get(v_103066, NM(1431), SITE(171826)); Value t_103069 = get(self, NM(122), SITE(171827)); Value touch2_103070 = Value(function(w19474, "touch2", 1, {t_103069, self}, 2)); Value s2_103071 = ({ Obj* t260154 = object(8); t260154->put(NM(122), t_103069); t260154->put(NM(2225), d_103064); t260154->put(NM(102), ({ Value t260157 = ({ const Value t260155 = d_103064; invoke(t260155, NM(1267), SITE(171828), nullptr, uint32_t(0)); }); add(t260157, Value((num(({ const Value t260156 = d_103064; invoke(t260156, NM(1268), SITE(171829), nullptr, uint32_t(0)); })) / 60.0))); })); t260154->put(NM(488), ({ const Value t260158[] = {({ const Value t260159 = get(q2_103065, NM(1342), SITE(171830)); truthy(t260159) ? t260159 : Value(1.0); }), get(q2_103065, NM(1901), SITE(171831))}; call(G.wetOf_5182, undefined, t260158, uint32_t(2)); })); t260154->put(NM(1346), ({ const Value t260160[] = {get(q2_103065, NM(1901), SITE(171832))}; call(G.season4_5181, undefined, t260160, uint32_t(1)); })); t260154->put(NM(115), get(v_103066, NM(115), SITE(171833))); t260154->put(NM(2173), get(v_103066, NM(2173), SITE(171834))); copyInto(t260154, w_103067); Value{t260154}; });
if (truthy(({ Value t260161 = G.PLACE5_5129; element(t260161, get(self, NM(419), SITE(171835))); }))) {
(void)({ const Value t260162 = global(NM(50), SITE(171836)); ({ const Value t260163[] = {s2_103071, ({ Value t260165; t260165 = ({ const Value t260167 = ({ Value t260166 = G.PLACE5_5129; element(t260166, get(self, NM(419), SITE(171837))); }); const Value t260168 = get(t260167, NM(520), SITE(171838)); if (t260168.none()) goto L260164; ({ const Value t260169[] = {self, s2_103071, r_103068, touch2_103070, Value(function(w19475, "", 1, {self}, 2))}; call(t260168, t260167, t260169, uint32_t(5)); }); }); L260164: t260165; })}; invoke(t260162, NM(427), SITE(171839), t260163, uint32_t(2)); }); });
} else {
if (equal(get(self, NM(419), SITE(171840)), TX(2884))) {
(void)({ const Value t260170 = global(NM(50), SITE(171841)); ({ const Value t260171[] = {s2_103071, made(SHAPE(2669), {({ const Value t260172[] = {get(q2_103065, NM(110), SITE(171842))}; call(G.fires_1515, undefined, t260172, uint32_t(1)); }), Value(equal(r_103068, TX(3790))), (equal(r_103068, TX(16734)) ? TX(661) : null), Value(equal(r_103068, TX(1983))), (equal(r_103068, TX(16735)) ? get(q2_103065, NM(2175), SITE(171843)) : null), (equal(r_103068, TX(16737)) ? TX(16736) : get(w_103067, NM(82), SITE(171844))), (equal(r_103068, TX(16738)) ? ({ Obj* t260173 = object(2); copyInto(t260173, get(q2_103065, NM(457), SITE(171845))); t260173->put(NM(122), Value(14.0)); Value{t260173}; }) : null), ({ Obj* t260174 = object(4); t260174->put(NM(95), get(q2_103065, NM(110), SITE(171846))); t260174->put(NM(2866), get(q2_103065, NM(1021), SITE(171847))); t260174->put(NM(96), Value((equal(get(q2_103065, NM(110), SITE(171848)), Value(36.0)) ? 1.0 : 36.0))); copyInto(t260174, (truthy(({ const bool t260175 = equal(r_103068, TX(16739)); !t260175 ? Value(t260175) : get(q2_103065, NM(1271), SITE(171850)); })) ? made(SHAPE(2670), {get(q2_103065, NM(1271), SITE(171849))}) : Value(0.0))); Value{t260174}; }), Value(equal(r_103068, TX(16740))), Value(equal(r_103068, TX(16740))), Value(equal(r_103068, TX(16741))), Value((less(({ const Value t260176[] = {TX(3797)}; call(touch2_103070, undefined, t260176, uint32_t(1)); }), Value(5.0), 0) ? 1.0 : 0.0)), Value(less(({ const Value t260177[] = {TX(3797)}; call(touch2_103070, undefined, t260177, uint32_t(1)); }), Value(5.0), 0)), Value(less(({ const Value t260178[] = {TX(3797)}; call(touch2_103070, undefined, t260178, uint32_t(1)); }), Value(3.4), 0)), Value((less(({ const Value t260179[] = {TX(3793)}; call(touch2_103070, undefined, t260179, uint32_t(1)); }), Value(6.0), 0) ? 1.0 : 0.72)), Value(!truthy(double(i32(num(({ const Value t260183 = ({ Value t260181; t260181 = ({ const Value t260182 = get(get(self, NM(1326), SITE(171851)), NM(2332), SITE(171852)); if (t260182.none()) goto L260180; get(t260182, NM(115), SITE(171853)); }); L260180: t260181; }); truthy(t260183) ? t260183 : Value(0.0); }))) & i32(1.0)))), (truthy(double(i32(num(({ const Value t260188 = ({ Value t260186; t260186 = ({ const Value t260187 = get(get(self, NM(1326), SITE(171854)), NM(3984), SITE(171855)); if (t260187.none()) goto L260185; get(t260187, NM(115), SITE(171856)); }); L260185: t260186; }); truthy(t260188) ? t260188 : Value(0.0); }))) & i32(1.0))) ? Value((less(({ const Value t260184[] = {TX(16742)}; call(touch2_103070, undefined, t260184, uint32_t(1)); }), Value(0.7), 0) ? ((std::sin((num(t_103069) * 70.0)) > 0.0) ? 1.0 : 0.0) : 1.0)) : ({ 0.0; undefined; })), Value((truthy(double(i32(num(({ const Value t260192 = ({ Value t260190; t260190 = ({ const Value t260191 = get(get(self, NM(1326), SITE(171857)), NM(3985), SITE(171858)); if (t260191.none()) goto L260189; get(t260191, NM(115), SITE(171859)); }); L260189: t260190; }); truthy(t260192) ? t260192 : Value(0.0); }))) & i32(1.0))) ? 0.04 : 1.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t260193[] = {TX(16731)}; call(touch2_103070, undefined, t260193, uint32_t(1)); })) / 4.0)))), Value(!truthy(double(i32(num(({ const Value t260197 = ({ Value t260195; t260195 = ({ const Value t260196 = get(get(self, NM(1326), SITE(171860)), NM(1548), SITE(171861)); if (t260196.none()) goto L260194; get(t260196, NM(115), SITE(171862)); }); L260194: t260195; }); truthy(t260197) ? t260197 : Value(0.0); }))) & i32(1.0)))), (less(({ const Value t260198[] = {TX(3780)}; call(touch2_103070, undefined, t260198, uint32_t(1)); }), Value(5.0), 0) ? Value(true) : ({ 0.0; undefined; })), get(self, NM(2761), SITE(171863)), (({ Value t260204 = ({ Value t260201; t260201 = ({ const Value t260202 = get(get(self, NM(2625), SITE(171871)), NM(479), SITE(171872)); if (t260202.none()) goto L260200; get(t260202, NM(1342), SITE(171873)); }); L260200: t260201; }); equal(t260204, ({ const Value t260203 = get(q2_103065, NM(1342), SITE(171874)); truthy(t260203) ? t260203 : Value(0.0); })); }) ? get(({ const Value t260199[] = {get(get(get(self, NM(2625), SITE(171864)), NM(479), SITE(171865)), NM(110), SITE(171866)), get(get(get(self, NM(2625), SITE(171867)), NM(479), SITE(171868)), NM(1021), SITE(171869))}; call(G.paintOf2_1263, undefined, t260199, uint32_t(2)); }), NM(128), SITE(171870)) : null)})}; invoke(t260170, NM(427), SITE(171875), t260171, uint32_t(2)); }); });
} else {
(void)({ const Value t260205 = global(NM(50), SITE(171876)); ({ const Value t260206[] = {s2_103071, made(SHAPE(2671), {(equal(r_103068, TX(16743)) ? get(q2_103065, NM(1271), SITE(171877)) : null), Value((equal(r_103068, TX(16744)) ? 1.0 : 0.0)), (equal(r_103068, TX(16745)) ? Value(1.0) : get(w_103067, NM(2184), SITE(171878))), Value(equal(r_103068, TX(3783))), Value(equal(r_103068, TX(816))), Value(equal(r_103068, TX(6584))), Value(equal(r_103068, TX(16746))), Value(equal(r_103068, TX(16747))), Value(equal(r_103068, TX(16746))), Value(equal(r_103068, TX(16747))), Value(!truthy(double(i32(num(({ const Value t260210 = ({ Value t260208; t260208 = ({ const Value t260209 = get(get(self, NM(1326), SITE(171879)), NM(2332), SITE(171880)); if (t260209.none()) goto L260207; get(t260209, NM(115), SITE(171881)); }); L260207: t260208; }); truthy(t260210) ? t260210 : Value(0.0); }))) & i32(1.0)))), Value(less(({ const Value t260211[] = {TX(910)}; call(touch2_103070, undefined, t260211, uint32_t(1)); }), Value(4.0), 0)), Value((truthy(({ Value t260213; t260213 = ({ const Value t260214 = get(self, NM(3083), SITE(171882)); if (t260214.none()) goto L260212; ({ const Value t260215[] = {Value(function(w19476, "", 1, {}, 2))}; invoke(t260214, NM(55), SITE(171883), t260215, uint32_t(1)); }); }); L260212: t260213; })) ? 0.06 : 0.0))})}; invoke(t260205, NM(427), SITE(171884), t260206, uint32_t(2)); }); });
}
}
return s2_103071;
}
// tick 164040
Value w19533(const Call& c) { (void)c;   const Value snd_103270 = c.fn->held_()[0];  Value l_103275 = c[0]; 
return ({ const Value t260807 = snd_103270; ({ const Value t260808[] = {l_103275}; invoke(t260807, NM(2410), SITE(172450), t260808, uint32_t(1)); }); });
}
// tread2 164281
Value w19577(const Call& c) { (void)c;     Value p_103377 = c[0]; Value q2_103378 = c[1]; Value m3_103379 = c[2]; 
Value r_103380 = get(q2_103378, NM(126), SITE(172801)); double h4_103381 = (1.0 - num(get(m3_103379, NM(666), SITE(172802))));
{ double a2_103382 = 0.2;
for (; (a2_103382 < (M_PI - 0.1)); (void)(a2_103382 = (a2_103382 + 0.11))) {
if ((h4_103381 > 0.08)) {
{
double c2_103383 = std::cos(a2_103382); double s2_103384 = (-std::sin(a2_103382));
(void)({ const Value t261150 = p_103377; ({ const Value t261151[] = {listed({listed({({ Value t261152 = get(q2_103378, NM(7), SITE(172803)); add(t261152, Value((c2_103383 * (num(r_103380) - 0.006)))); }), add(r_103380, Value((s2_103384 * (num(r_103380) - 0.006))))}), listed({({ Value t261153 = get(q2_103378, NM(7), SITE(172804)); add(t261153, Value((c2_103383 * ((num(r_103380) - 0.012) - (0.024 * h4_103381))))); }), add(r_103380, Value((s2_103384 * ((num(r_103380) - 0.012) - (0.024 * h4_103381)))))})}), TX(5237), Value(0.008)}; invoke(t261150, NM(183), SITE(172805), t261151, uint32_t(3)); }); });
}
}
} }
if ((h4_103381 < 0.5)) {
(void)({ const Value t261154 = p_103377; ({ const Value t261155[] = {get(q2_103378, NM(7), SITE(172806)), r_103380, Value((num(r_103380) - 0.008)), Value((M_PI * 1.1)), Value((M_PI * 1.9)), TX(16790), Value(0.009)}; invoke(t261154, NM(175), SITE(172807), t261155, uint32_t(7)); }); });
}
return undefined;
}
// over20 164422
Value w19612(const Call& c) { (void)c;     Value p_103473 = c[0]; Value x_103474 = c[1]; Value y_103475 = c[2]; Value what_103476 = c[3]; 
return (equal(what_103476, TX(3012)) ? ({ const Value t261284 = p_103473; ({ const Value t261285[] = {x_103474, y_103475, Value(function(w19613, "", 1, {}, 2))}; invoke(t261284, NM(431), SITE(172905), t261285, uint32_t(3)); }); }) : ({ const Value t261286 = p_103473; ({ const Value t261287[] = {x_103474, y_103475, Value(function(w19615, "", 1, {}, 2))}; invoke(t261286, NM(431), SITE(172906), t261287, uint32_t(3)); }); }));
}
// raced 164701
Value w19642(const Call& c) { (void)c;     Value d_103550 = c[0]; Value play_103551 = c[1]; 
return Value(function(w19643, "", 1, {play_103551, d_103550}, 2));
}
// function 165452
Value w19762(const Call& c) { Globals& G = *now_; (void)c;   const double H6_103983 = num(c.fn->held_()[0]);  Value p2_104004 = c[0]; 
(void)({ const Value t262524 = p2_104004; ({ const Value t262525[] = {Value((H6_103983 + 0.35)), Value(1.5), Value(1.4), Value(0.72), TX(16967), G.INK16_5284, Value(0.0), Value(0.02)}; invoke(t262524, NM(126), SITE(173656), t262525, uint32_t(8)); }); });
(void)({ const Value t262526 = p2_104004; ({ const Value t262527[] = {listed({listed({Value((H6_103983 + 1.05)), Value(1.5)}), listed({Value((H6_103983 + 1.05)), Value(2.22)})}), TX(16968), Value(0.045)}; invoke(t262526, NM(183), SITE(173657), t262527, uint32_t(3)); }); });
(void)({ const Value t262528 = p2_104004; ({ const Value t262529[] = {glue({TX(1643), Value((H6_103983 + 0.46)), TX(16969), Value((H6_103983 + 0.47)), TX(16970), Value((H6_103983 + 0.68)), TX(16971), Value((H6_103983 + 0.89)), TX(16970), Value((H6_103983 + 0.9)), TX(16972)}), TX(16973), Value(0.0)}; invoke(t262528, NM(217), SITE(173658), t262529, uint32_t(3)); }); });
(void)({ const Value t262530 = p2_104004; ({ const Value t262531[] = {Value((H6_103983 + 0.68)), Value(1.89), Value(0.1), TX(16973), Value(0.0)}; invoke(t262530, NM(112), SITE(173659), t262531, uint32_t(5)); }); });
return undefined;
}
// still 165759
Value w19801(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(({ const Value t262955 = ({ Value t262952; t262952 = ({ const Value t262953 = get(self, NM(3526), SITE(173939)); const Value t262954 = get(t262953, NM(2367), SITE(173940)); if (t262954.none()) goto L262951; call(t262954, t262953, nullptr, uint32_t(0)); }); L262951: t262952; }); !t262955.none() ? t262955 : Value(2.0); })));
}
// note 166489
Value w19871(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104517 = c[0]; Value top2_104518 = c[1]; 
(void)({ const Value t264083 = p_104517; ({ const Value t264084[] = {Value((-0.078)), Value((-0.033)), Value(0.156), Value(0.066), (truthy(top2_104518) ? TX(17128) : TX(17129)), Value(1.0), Value(0.001), Value(0.0008)}; invoke(t264083, NM(126), SITE(175015), t264084, uint32_t(8)); }); });
if (!truthy(top2_104518)) {
return undefined;
}
(void)({ const Value t264085 = p_104517; ({ const Value t264086[] = {Value((-0.072)), Value((-0.028)), Value(0.144), Value(0.056), Value(0.0), TX(17130), Value(0.002), Value(0.0012)}; invoke(t264085, NM(126), SITE(175016), t264086, uint32_t(8)); }); });
(void)({ const Value t264087 = p_104517; ({ const Value t264088[] = {Value(0.0), Value(0.0), Value(0.021), Value(0.023), TX(17131), TX(17132), Value(0.0012)}; invoke(t264087, NM(216), SITE(175017), t264088, uint32_t(7)); }); });
(void)({ const Value t264089 = p_104517; ({ const Value t264090[] = {Value(0.0), Value(0.003), Value(0.009), TX(17133), Value(0.0)}; invoke(t264089, NM(112), SITE(175018), t264090, uint32_t(5)); }); });
(void)({ const Value t264091 = p_104517; ({ const Value t264092[] = {Value(0.0), Value((-0.013)), Value(0.013), Value(0.007), TX(17133), Value(0.0)}; invoke(t264091, NM(216), SITE(175019), t264092, uint32_t(6)); }); });
(void)({ const Value t264093 = p_104517; ({ const Value t264094[] = {TX(5156), Value((-0.05)), Value((-0.008)), Value(0.026), TX(17134)}; invoke(t264093, NM(122), SITE(175020), t264094, uint32_t(5)); }); });
(void)({ const Value t264095 = p_104517; ({ const Value t264096[] = {TX(5156), Value(0.05), Value((-0.008)), Value(0.026), TX(17134)}; invoke(t264095, NM(122), SITE(175021), t264096, uint32_t(5)); }); });
return undefined;
}
// grip 167077
Value w19969(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104837 = c[0]; Value a2_104838 = c[1]; 
if (((({ double t264873 = (num(get(a2_104838, NM(8), SITE(175569))) - 0.156); (t264873 > G.TOP11_5376); }) || ({ Value t264874 = get(a2_104838, NM(7), SITE(175570)); less(t264874, Value((G.TIN5_5375 - 0.1)), 0); })) || ({ Value t264875 = get(a2_104838, NM(7), SITE(175571)); less(t264875, Value((G.TIN5_5375 + 0.1)), 1); }))) {
(void)({ const Value t264876 = self; ({ const Value t264877[] = {p_104837, a2_104838}; invoke(t264876, NM(1444), SITE(175572), t264877, uint32_t(2)); }); });
} else {
if (equal(Value(kindOf(get(a2_104838, NM(499), SITE(175573)))), TX(1754))) {
{
(void)({ const Value t264878 = get(p_104837, NM(7), SITE(175574)); invoke(t264878, NM(31), SITE(175575), nullptr, uint32_t(0)); });
(void)({ const Value t264879 = get(p_104837, NM(7), SITE(175576)); invoke(t264879, NM(159), SITE(175577), nullptr, uint32_t(0)); });
(void)({ const Value t264880 = get(p_104837, NM(7), SITE(175578)); ({ const Value t264881[] = {Value((-1.0)), Value((G.TOP11_5376 + 0.004)), Value(4.0), Value(1.0)}; invoke(t264880, NM(214), SITE(175579), t264881, uint32_t(4)); }); });
(void)({ const Value t264882 = get(p_104837, NM(7), SITE(175580)); invoke(t264882, NM(290), SITE(175581), nullptr, uint32_t(0)); });
(void)({ const Value t264883 = self; ({ const Value t264884[] = {p_104837, a2_104838}; invoke(t264883, NM(1444), SITE(175582), t264884, uint32_t(2)); }); });
(void)({ const Value t264885 = get(p_104837, NM(7), SITE(175583)); invoke(t264885, NM(38), SITE(175584), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// lit6 167301
Value f19993(Value u_104964, Value v_104965, Value rx_104966, Value ry_104967, Value col_104968, double al_104969, Value y_104956, double X02_104949, Value g_104937, double X_104944, double n3_104952, double Y02_104950, double Y_104945) { 
return ({ double t265243 = ((((X02_104949 + (num(u_104964) * num(g_104937))) - X_104944) / n3_104952) + 1.0); double t265244 = ((((Y02_104950 - (num(v_104965) * num(g_104937))) - Y_104945) / n3_104952) + 1.0); double t265245 = ((num(rx_104966) * num(g_104937)) / n3_104952); f1760(y_104956, Value(t265243), Value(t265244), Value(t265245), Value(((num(ry_104967) * num(g_104937)) / n3_104952)), col_104968, Value(al_104969)); });
}
// auto 167485
Value w20017(const Call& c) { Globals& G = *now_; (void)c;     Value p_105073 = c[0]; Value q2_105074 = c[1]; Value a2_105075 = c[2]; Value t265400 = c[3]; if (t265400.undef()) t265400 = Value(1.0); Value dir_105076 = t265400; Value t265401 = c[4]; if (t265401.undef()) t265401 = Value(object()); Value o_105077 = t265401; Value t265402 = c[5]; if (t265402.undef()) t265402 = Value(0.0); Value y_105078 = t265402; 
if (!truthy(y_105078)) {
(void)({ const Value t265403 = p_105073; ({ const Value t265404[] = {a2_105075, Value((num(({ const Value t265405[] = {q2_105074}; call(G.long3_5425, undefined, t265405, uint32_t(1)); })) * 0.54)), Value(0.5), Value(0.07)}; invoke(t265403, NM(315), SITE(175908), t265404, uint32_t(4)); }); });
}
(void)({ const Value t265406 = p_105073; ({ const Value t265407[] = {get(q2_105074, NM(110), SITE(175909)), Value((num(a2_105075) - (num(dir_105076) * num(({ const Value t265408[] = {q2_105074}; call(G.mid4_5426, undefined, t265408, uint32_t(1)); }))))), y_105078, Value(1.0), ({ Obj* t265409 = object(4); t265409->put(NM(114), dir_105076); t265409->put(NM(1085), Value(2.0)); copyInto(t265409, (truthy(get(q2_105074, NM(267), SITE(175912))) ? made(SHAPE(1565), {get(q2_105074, NM(267), SITE(175910))}) : made(SHAPE(678), {get(q2_105074, NM(1021), SITE(175911))}))); copyInto(t265409, o_105077); Value{t265409}; })}; invoke(t265406, NM(930), SITE(175913), t265407, uint32_t(5)); }); });
return undefined;
}
// lock 168268
Value w20139(const Call& c) { (void)c;     Value q2_105477 = c[0]; 
return made(SHAPE(2753), {Value(5.0), Value(0.2), Value(8.4), listed({Value(54.0), Value(60.0), Value(84.0)}), listed({listed({Value(0.0), TX(4421), Value((-10.0)), Value(0.7), Value(0.3)}), listed({Value(0.5), TX(4408), Value((-3.0)), Value(0.3)}), listed({Value(3.4), TX(4416), Value((-9.0)), Value(0.5)}), listed({Value(6.6), TX(4379), Value((-17.0)), Value(0.9), Value(0.95)})}), Value(function(w20140, "torch", 1, {}, 2)), Value(function(w20141, "back", 3, {}, 2)), Value(function(w20144, "live", 0, {}, 2))});
}
// kitchen 169562
Value w20324(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.KITCHEN_5498, undefined, nullptr, uint32_t(0));
}
// page 169564
Value w20326(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t267902[] = {Value(0.62), Value(0.04), Value(function(w20327, "", 3, {}, 2)), made(SHAPE(2778), {Value(function(w20331, "live", 3, {}, 2)), listed({listed({Value(0.36), Value(0.2), Value(0.34), Value(0.26), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(0.22)})}), listed({listed({Value(0.5), TX(693), Value((-4.0)), Value(0.5)})})})}; call(G.FLAT2_5511, undefined, t267902, uint32_t(4)); });
}
// over 169997
Value w20403(const Call& c) { (void)c;     Value p_106246 = c[0]; 
return ({ const Value t268531 = p_106246; ({ const Value t268532[] = {Value(5.2), Value(1.75), Value(0.8), listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.3)}; invoke(t268531, NM(314), SITE(177297), t268532, uint32_t(5)); }); });
}
// back 170160
Value w20431(const Call& c) { Globals& G = *now_; (void)c;     Value p_106311 = c[0]; Value w_106312 = c[1]; Value h4_106313 = c[2]; 
(void)({ const Value t268749[] = {p_106311, w_106312, h4_106313, made(SHAPE(1042), {listed({TX(4729), TX(4730)}), listed({TX(4731), TX(4732)}), TX(4733), TX(4734), Value(0.7), Value(0.2), TX(4735)})}; call(G.strip3_5505, undefined, t268749, uint32_t(4)); });
(void)({ const Value t268750 = p_106311; ({ const Value t268751[] = {Value((-0.1)), Value(0.36), add(w_106312, Value(0.2)), Value(0.16), TX(4736), Value(0.0)}; invoke(t268750, NM(126), SITE(177385), t268751, uint32_t(6)); }); });
(void)({ const Value t268752 = p_106311; ({ const Value t268753[] = {Value((-0.1)), Value((-0.2)), add(w_106312, Value(0.2)), Value(0.07), TX(17804), Value(0.0)}; invoke(t268752, NM(126), SITE(177386), t268753, uint32_t(6)); }); });
(void)({ const Value t268754[] = {p_106311, TX(17805), Value(2.0), Value((-0.43)), Value(0.15), TX(17804)}; call(G.hand5_5512, undefined, t268754, uint32_t(6)); });
return undefined;
}
// ruled 170452
Value w20469(const Call& c) { Globals& G = *now_; (void)c;     Value p_106415 = c[0]; Value w_106416 = c[1]; Value h4_106417 = c[2]; Value n3_106418 = c[3]; Value t269053 = c[4]; if (t269053.undef()) t269053 = TX(17644); Value c2_106419 = t269053; 
(void)({ const Value t269054 = p_106415; ({ const Value t269055[] = {Value(0.0), Value(0.0), w_106416, h4_106417, TX(17643), G.INK21_5468, Value(0.002), Value(0.0016)}; invoke(t269054, NM(126), SITE(177530), t269055, uint32_t(8)); }); });
{ double i_106420 = 1.0;
for (; less(Value(i_106420), n3_106418, 0); (i_106420 = (i_106420 + 1.0))) {
(void)({ const Value t269057 = p_106415; ({ const Value t269058[] = {listed({listed({Value(0.008), Value(((i_106420 * num(h4_106417)) / num(n3_106418)))}), listed({Value((num(w_106416) - 0.008)), Value(((i_106420 * num(h4_106417)) / num(n3_106418)))})}), c2_106419, Value(0.0008)}; invoke(t269057, NM(183), SITE(177531), t269058, uint32_t(3)); }); });
} }
return undefined;
}
// live 170526
Value w20488(const Call& c) { Globals& G = *now_; (void)c;     Value p_106486 = c[0]; Value t_106487 = c[1]; Value q3_106488 = c[2]; 
double y_106489 = (num(get(q3_106488, NM(200), SITE(177586))) * 0.36); double g_106490 = (equal(get(q3_106488, NM(919), SITE(177587)), TX(8784)) ? (num(({ const Value t269182[] = {q3_106488, t_106487}; call(G.now3_5517, undefined, t269182, uint32_t(2)); })) - 1.0) : (Jmod(num(t_106487), 11.0) - 4.0)); bool turn5_106491 = (equal(get(q3_106488, NM(919), SITE(177588)), TX(14430)) && less(({ const Value t269183[] = {q3_106488, t_106487}; call(G.now3_5517, undefined, t269183, uint32_t(2)); }), Value(0.5), 1));
if (((g_106490 > 0.0) && (g_106490 < 1.2))) {
(void)({ const Value t269184 = p_106486; ({ const Value t269185[] = {({ const Value t269186[] = {Value((-1.0)), Value(3.2), Value((g_106490 / 1.2))}; call(G.mix39_5470, undefined, t269186, uint32_t(3)); }), Value((y_106489 - 0.2)), Value(function(w20489, "", 1, {t_106487}, 2)), Value(0.0), Value(1.0)}; invoke(t269184, NM(431), SITE(177589), t269185, uint32_t(5)); }); });
}
(void)({ Value t269190 = ({ const Value t269187[] = {q3_106488, Value(1.25)}; call(G.pit2_5515, undefined, t269187, uint32_t(2)); }); f5985(p_106486, TX(2453), (turn5_106491 ? 0.8 : 0.62), t269190, 1.25, made(SHAPE(2826), {t_106487, TX(4693), Value((turn5_106491 ? (-1.0) : 1.0)), (turn5_106491 ? TX(4531) : TX(2)), Value((turn5_106491 ? 1.2 : 0.0)), ({ const Value t269188 = q3_106488; ({ const Value t269189[] = {TX(2453), t_106487}; invoke(t269188, NM(2286), SITE(177590), t269189, uint32_t(2)); }); }), Value(1.0)})); });
(void)({ const Value t269191 = p_106486; ({ const Value t269192[] = {Value(0.0), Value(0.0), Value(function(w20490, "", 1, {}, 2))}; invoke(t269191, NM(431), SITE(177591), t269192, uint32_t(3)); }); });
return undefined;
}
// function 171269
Value w20653(const Call& c) { Globals& G = *now_; (void)c;     Value p_106995 = c[0]; Value w_106996 = c[1]; Value h4_106997 = c[2]; Value q3_106998 = c[3]; 
if (truthy(({ const Value t270395 = q3_106998; ({ const Value t270396[] = {TX(15300), TX(18057)}; invoke(t270395, NM(4017), SITE(178160), t270396, uint32_t(2)); }); }))) {
{
(void)({ const Value t270397 = p_106995; ({ const Value t270398[] = {Value((-0.1)), Value((-0.1)), add(w_106996, Value(0.2)), add(h4_106997, Value(0.2)), TX(18058), Value(0.0)}; invoke(t270397, NM(126), SITE(178161), t270398, uint32_t(6)); }); });
{ double y_106999 = ((num(h4_106997) * 0.45) - 0.1);
for (; (y_106999 > (-0.1)); (void)(y_106999 = (y_106999 - 0.1))) {
(void)({ const Value t270400 = p_106995; ({ const Value t270401[] = {listed({listed({Value((-0.1)), Value(y_106999)}), listed({add(w_106996, Value(0.1)), Value(y_106999)})}), TX(18059), Value(0.005)}; invoke(t270400, NM(183), SITE(178162), t270401, uint32_t(3)); }); });
} }
{ double x_107000 = 0.0;
for (; less(Value(x_107000), w_106996, 0); (void)(x_107000 = (x_107000 + 0.2))) {
(void)({ const Value t270403 = p_106995; ({ const Value t270404[] = {listed({listed({Value(x_107000), Value((-0.1))}), listed({Value(x_107000), Value((num(h4_106997) * 0.45))})}), TX(18060), Value(0.005)}; invoke(t270403, NM(183), SITE(178163), t270404, uint32_t(3)); }); });
} }
(void)({ const Value t270405 = p_106995; ({ const Value t270406[] = {Value((-0.1)), Value((num(h4_106997) * 0.45)), add(w_106996, Value(0.2)), Value(0.035), TX(17712), Value(0.0)}; invoke(t270405, NM(126), SITE(178164), t270406, uint32_t(6)); }); });
}
} else {
(void)({ const Value t270407[] = {p_106995, Value((-0.1)), add(w_106996, Value(0.2)), add(h4_106997, Value(0.2)), TX(18061), Value(0.16)}; call(G.planks3_5444, undefined, t270407, uint32_t(6)); });
}
(void)({ const Value t270408 = p_106995; ({ const Value t270409[] = {listed({listed({Value(0.9), add(h4_106997, Value(0.1))}), listed({Value(1.6), add(h4_106997, Value(0.1))}), listed({Value(1.3), Value((-0.1))}), listed({Value(0.3), Value((-0.1))})}), TX(18062), Value(0.0)}; invoke(t270408, NM(221), SITE(178165), t270409, uint32_t(3)); }); });
return undefined;
}
// constructor 171741
Value w20722(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_107157 = c[0]; Value app_107158 = c[1]; 
(void)({ const Value t271020 = el2_107157; set(self, NM(324), t271020, SITE(178803)); t271020; });
(void)({ const Value t271021 = app_107158; set(self, NM(3526), t271021, SITE(178804)); t271021; });
(void)({ Value t271023 = ({ const Value t271022 = get(app_107158, NM(270), SITE(178805)); truthy(t271022) ? t271022 : get(app_107158, NM(1391), SITE(178806)); }); f4970(t271023, get(app_107158, NM(3995), SITE(178807))); });
(void)({ const Value t271024[] = {G.own6_4345}; call(G.useNames_4623, undefined, t271024, uint32_t(1)); });
(void)({ const Value t271031 = ({ const Value t271029 = ({ const Value t271027 = ({ const Value t271025[] = {({ const Value t271026[] = {TX(18115), TX(13394)}; construct(global(NM(3257), SITE(178809)), t271026, uint32_t(2)); })}; call(global(NM(1208), SITE(178808)), undefined, t271025, uint32_t(1)); }); ({ const Value t271028[] = {Value(function(w20723, "", 1, {}, 2))}; invoke(t271027, NM(1219), SITE(178810), t271028, uint32_t(1)); }); }); ({ const Value t271030[] = {Value(function(w20724, "", 1, {}, 2))}; invoke(t271029, NM(1219), SITE(178811), t271030, uint32_t(1)); }); }); ({ const Value t271032[] = {Value(function(w20725, "", 0, {}, 2))}; invoke(t271031, NM(2596), SITE(178812), t271032, uint32_t(1)); }); });
(void)({ const Value t271033 = listed({TX(2892)}); set(self, NM(53), t271033, SITE(178813)); t271033; });
(void)({ const Value t271034 = Value(object()); set(self, NM(1829), t271034, SITE(178814)); t271034; });
if (!truthy(({ const Value t271035 = global(NM(5), SITE(178815)); ({ const Value t271036[] = {TX(18116)}; invoke(t271035, NM(4026), SITE(178816), t271036, uint32_t(1)); }); }))) {
{
Value s2_107161 = ({ const Value t271037 = global(NM(5), SITE(178817)); ({ const Value t271038[] = {TX(18117)}; invoke(t271037, NM(39), SITE(178818), t271038, uint32_t(1)); }); });
(void)({ const Value t271039 = TX(18116); set(s2_107161, NM(49), t271039, SITE(178819)); t271039; });
(void)({ const Value t271047 = ({ Value t271046 = ({ Value t271045 = ({ Value t271044 = ({ Value t271043 = ({ Value t271042 = ({ Value t271041 = ({ Value t271040 = G.CSS8_5546; add(t271040, G.CSS_5224); }); add(t271041, G.CSS2_5275); }); add(t271042, G.CSS3_5349); }); add(t271043, G.CSS4_5381); }); add(t271044, G.CSS5_5406); }); add(t271045, G.CSS6_5420); }); add(t271046, G.CSS7_5534); }); set(s2_107161, NM(2317), t271047, SITE(178820)); t271047; });
(void)({ const Value t271048 = get(global(NM(5), SITE(178821)), NM(541), SITE(178822)); ({ const Value t271049[] = {s2_107161}; invoke(t271048, NM(2346), SITE(178823), t271049, uint32_t(1)); }); });
}
}
(void)({ const Value t271051 = ({ const Value t271050[] = {app_107158}; construct(G.ShopView_5226, t271050, uint32_t(1)); }); set(self, NM(360), t271051, SITE(178824)); t271051; });
(void)({ const Value t271053 = ({ const Value t271052[] = {app_107158, el2_107157, get(get(self, NM(360), SITE(178825)), NM(902), SITE(178826))}; construct(G.FilmView_5278, t271052, uint32_t(3)); }); set(self, NM(509), t271053, SITE(178827)); t271053; });
(void)({ const Value t271056 = ({ const Value t271054[] = {({ Obj* t271055 = object(3); copyInto(t271055, app_107158); t271055->put(NM(230), G.h3_5544); t271055->put(NM(902), get(get(self, NM(360), SITE(178828)), NM(902), SITE(178829))); Value{t271055}; }), Value(function(w20726, "", 1, {self}, 2))}; construct(G.FirstEvening_5363, t271054, uint32_t(2)); }); set(self, NM(4027), t271056, SITE(178830)); t271056; });
(void)({ const Value t271059 = ({ const Value t271057[] = {({ Obj* t271058 = object(2); copyInto(t271058, app_107158); t271058->put(NM(902), get(get(self, NM(360), SITE(178831)), NM(902), SITE(178832))); Value{t271058}; })}; construct(G.LastWeek_5410, t271057, uint32_t(1)); }); set(self, NM(75), t271059, SITE(178833)); t271059; });
(void)({ const Value t271062 = ({ const Value t271060[] = {({ Obj* t271061 = object(2); copyInto(t271061, app_107158); t271061->put(NM(902), get(get(self, NM(360), SITE(178834)), NM(902), SITE(178835))); Value{t271061}; })}; construct(G.WeekCard_5452, t271060, uint32_t(1)); }); set(self, NM(939), t271062, SITE(178836)); t271062; });
(void)({ const Value t271065 = ({ const Value t271063[] = {({ Obj* t271064 = object(3); copyInto(t271064, app_107158); t271064->put(NM(902), get(get(self, NM(360), SITE(178837)), NM(902), SITE(178838))); t271064->put(NM(2278), Value(function(w20727, "count", 1, {el2_107157}, 2))); Value{t271064}; })}; construct(G.Tin_5388, t271063, uint32_t(1)); }); set(self, NM(1742), t271065, SITE(178839)); t271065; });
(void)({ const Value t271068 = ({ const Value t271066[] = {el2_107157, ({ Obj* t271067 = object(9); copyInto(t271067, app_107158); t271067->put(NM(230), G.h3_5544); t271067->put(NM(902), get(get(self, NM(360), SITE(178840)), NM(902), SITE(178841))); t271067->put(NM(1992), Value(function(w20728, "ctx", 0, {self}, 2))); t271067->put(NM(846), Value(function(w20729, "me", 0, {self}, 2))); t271067->put(NM(1989), Value(function(w20730, "scene", 1, {self}, 2))); t271067->put(NM(1328), Value(function(w20731, "after", 2, {self}, 2))); t271067->put(NM(860), Value(function(w20732, "done", 2, {self}, 2))); t271067->put(NM(2274), Value(function(w20733, "closed", 0, {self}, 2))); Value{t271067}; })}; construct(G.StoryView_5536, t271066, uint32_t(2)); }); set(self, NM(2340), t271068, SITE(178842)); t271068; });
(void)({ const Value t271069 = get(el2_107157, NM(18), SITE(178843)); ({ const Value t271070[] = {TX(4531)}; invoke(t271069, NM(232), SITE(178844), t271070, uint32_t(1)); }); });
(void)({ const Value t271071 = el2_107157; ({ const Value t271072[] = {TX(4408), Value(function(w20734, "", 1, {self}, 2))}; invoke(t271071, NM(2354), SITE(178845), t271072, uint32_t(2)); }); });
(void)({ const Value t271073[] = {TX(18118), Value(function(w20735, "", 0, {el2_107157, self}, 2))}; call(global(NM(2354), SITE(178846)), undefined, t271073, uint32_t(2)); });
for (Walk t271074(listed({TX(4810), TX(4812), TX(4813), TX(18119)})); t271074.next();) { Value n3_107173 = t271074.now();
(void)({ const Value t271075 = el2_107157; ({ const Value t271076[] = {n3_107173, Value(function(w20736, "", 1, {n3_107173, app_107158}, 2)), Value(true)}; invoke(t271075, NM(2354), SITE(178847), t271076, uint32_t(3)); }); });
}
return self;
}
// function 171889
Value w20747(const Call& c) { (void)c;   const double id_107187 = num(c.fn->held_()[0]);  Value l_107191 = c[0]; 
return Value(equal(get(l_107191, NM(49), SITE(179055)), Value(id_107187)));
}
// function 172292
Value w20851(const Call& c) { (void)c;   const Value b_107417 = c.fn->held_()[0];  const Value t272177 = listOf(c[0]); Value v_107418 = element(t272177, 0.0); Value n3_107419 = element(t272177, 1.0); 
return glue({TX(18264), v_107418, TX(4840), (equal(v_107418, b_107417) ? TX(2415) : TX(2)), TX(13908), Value(equal(v_107418, b_107417)), TX(4798), n3_107419, TX(4841)});
}
// chips 172330
Value w20867(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_107466 = c[0]; 
return glue({TX(18325), ({ const Value t272283 = ({ const Value t272281 = l_107466; ({ const Value t272282[] = {Value(function(w20868, "", 1, {}, 2))}; invoke(t272281, NM(16), SITE(180146), t272282, uint32_t(1)); }); }); ({ const Value t272284[] = {TX(2)}; invoke(t272283, NM(17), SITE(180147), t272284, uint32_t(1)); }); }), TX(2694)});
}
// foot7 173504
Value w21015(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t273398 = G.S36_5584; ({ const double t273397 = ({ double t273394 = G.byUp_5663; double t273395 = G.byDown_5664; Value t273396 = G.byPad_5665; Jmax(Jmax(Jmax(t273394, t273395), num(t273396)), G.byKey_5666); }); set(t273398, NM(1919), Value(t273397), SITE(181228)); t273397; }); });
(void)call(G.pedals_5632, undefined, nullptr, uint32_t(0));
return undefined;
}
// aUp 173781
Value w21057(const Call& c) { Globals& G = *now_; (void)c;      
if ((G.holdA_5720 == 1.0)) {
(void)({ const Value t273586 = G.host3_5565; ({ const Value t273587[] = {TX(2732), made(SHAPE(1052), {Value(6.0), Value(0.0)})}; invoke(t273586, NM(2318), SITE(181403), t273587, uint32_t(2)); }); });
}
if ((G.holdA_5720 == 5.0)) {
(void)call(G.handUp_5689, undefined, nullptr, uint32_t(0));
}
(void)(G.holdA_5720 = 0.0);
return undefined;
}
// showEar 173936
Value w21102(const Call& c) { Globals& G = *now_; (void)c;     Value t273732 = c[0]; if (t273732.undef()) t273732 = ({ Value t273733 = call(G.ears3_5751, undefined, nullptr, uint32_t(0)); element(t273733, get(G.S36_5584, NM(726), SITE(181539))); }); Value s2_107770 = t273732; Value t273734 = c[1]; if (t273734.undef()) t273734 = TX(18493); Value what_107771 = t273734; 
Value e_107772 = ({ const Value t273735[] = {TX(18494)}; call(G.__5557, undefined, t273735, uint32_t(1)); });
(void)({ const Value t273736[] = {Value(function(w21103, "", 0, {e_107772}, 2))}; call(global(NM(2412), SITE(181540)), undefined, t273736, uint32_t(1)); });
for (Walk t273737(listed({Value(90.0), Value(260.0), Value(520.0)})); t273737.next();) { Value ms_107773 = t273737.now();
(void)({ const Value t273738[] = {Value(function(w21104, "", 0, {e_107772, s2_107770}, 2)), ms_107773}; call(global(NM(1030), SITE(181541)), undefined, t273738, uint32_t(2)); });
}
(void)({ const Value t273739 = s2_107770; set(e_107772, NM(2317), t273739, SITE(181542)); t273739; });
(void)({ const Value t273740 = e_107772; ({ const Value t273741[] = {TX(4822), glue({what_107771, TX(2765), s2_107770})}; invoke(t273740, NM(2356), SITE(181543), t273741, uint32_t(2)); }); });
(void)({ const Value t273742 = get(e_107772, NM(18), SITE(181544)); ({ const Value t273743[] = {TX(3172)}; invoke(t273742, NM(232), SITE(181545), t273743, uint32_t(1)); }); });
(void)({ const Value t273744[] = {G.earT_5752}; call(global(NM(1214), SITE(181546)), undefined, t273744, uint32_t(1)); });
(void)(G.earT_5752 = ({ const Value t273745[] = {Value(function(w21105, "", 0, {e_107772}, 2)), Value(1300.0)}; call(global(NM(1030), SITE(181547)), undefined, t273745, uint32_t(2)); }));
return undefined;
}
// function 174189
Value w21126(const Call& c) { Globals& G = *now_; (void)c;     Value side7_107796 = c[0]; 
return ({ const Value t273850 = G.tour_5829; ({ const Value t273851[] = {side7_107796}; invoke(t273850, NM(2384), SITE(181685), t273851, uint32_t(1)); }); });
}
// function 174367
Value w21217(const Call& c) { Globals& G = *now_; (void)c;     Value k_107923 = c[0]; 
return Value(({ Value t274370 = element(get(G.tour_5829, NM(179), SITE(182162)), k_107923); equal(t274370, element(G.TOUR_4523, k_107923)); }));
}
// hear 174835
Value w21283(const Call& c) { Globals& G = *now_; (void)c;     Value car3_107982 = c[0]; Value broke_107983 = c[1]; 
return ({ const Value t274726 = G.runs4_5837; ({ const Value t274727[] = {car3_107982, broke_107983}; invoke(t274726, NM(1969), SITE(182499), t274727, uint32_t(2)); }); });
}
// nav 175013
Value w21354(const Call& c) { Globals& G = *now_; (void)c;     Value d_108015 = c[0]; 
Value c2_108016 = call(G.here2_5846, undefined, nullptr, uint32_t(0));
if (!truthy(c2_108016)) {
return ({ const Value t274914[] = {call(G.first2_5847, undefined, nullptr, uint32_t(0))}; call(G.point_5845, undefined, t274914, uint32_t(1)); });
}
if ((equal(get(c2_108016, NM(89), SITE(182629)), TX(18945)) && (equal(d_108015, TX(12)) || equal(d_108015, TX(9))))) {
{
double st4_108018 = ({ const double t274915 = num(get(c2_108016, NM(397), SITE(182630))); truthy(t274915) ? t274915 : 1.0; });
(void)({ const double t274919 = ({ double t274918 = num(get(c2_108016, NM(495), SITE(182631))); (t274918 + ({ double t274917 = (equal(d_108015, TX(9)) ? 1.0 : (-1.0)); (t274917 * Jmax(st4_108018, (({ Value t274916 = get(c2_108016, NM(288), SITE(182632)); (num(t274916) - num(get(c2_108016, NM(287), SITE(182633)))); }) / 40.0))); })); }); set(c2_108016, NM(495), Value(t274919), SITE(182634)); t274919; });
(void)({ const Value t274920 = c2_108016; ({ const Value t274921[] = {({ const Value t274922[] = {TX(18909), made(SHAPE(2911), {Value(true)})}; construct(global(NM(4075), SITE(182635)), t274922, uint32_t(2)); })}; invoke(t274920, NM(2456), SITE(182636), t274921, uint32_t(1)); }); });
(void)({ const Value t274923 = c2_108016; ({ const Value t274924[] = {({ const Value t274925[] = {TX(18946), made(SHAPE(2911), {Value(true)})}; construct(global(NM(4075), SITE(182637)), t274925, uint32_t(2)); })}; invoke(t274923, NM(2456), SITE(182638), t274924, uint32_t(1)); }); });
return undefined;
}
}
Value n3_108017 = f4803(c2_108016, call(G.things19_5843, undefined, nullptr, uint32_t(0)), d_108015);
if (truthy(n3_108017)) {
(void)({ const Value t274926[] = {n3_108017}; call(G.point_5845, undefined, t274926, uint32_t(1)); });
} else {
(void)({ Value t274928; t274928 = ({ const Value t274931 = ({ const Value t274929 = call(G.room7_5842, undefined, nullptr, uint32_t(0)); ({ const Value t274930[] = {TX(4834)}; invoke(t274929, NM(2369), SITE(182639), t274930, uint32_t(1)); }); }); if (t274931.none()) goto L274927; ({ const Value t274932[] = {Value(0.0), Value((equal(d_108015, TX(2724)) ? 80.0 : (equal(d_108015, TX(790)) ? (-80.0) : 0.0)))}; invoke(t274931, NM(4040), SITE(182640), t274932, uint32_t(2)); }); }); L274927: t274928; });
}
return undefined;
}
void endOf23() {}
extern const Place PLACES23[] = {{(const void*)w21, "roadshape.js:74 function"},
{(const void*)f24, "shelter.js:9 lampsFor"},
{(const void*)f159, "germanykit.js:59 cover"},
{(const void*)f160, "germanykit.js:63 planted"},
{(const void*)f208, "germanyview.js:120 y"},
{(const void*)f227, "germanydom.js:38 r"},
{(const void*)f299, "road.js:10 safe"},
{(const void*)f413, "road.js:181 laneEnds"}, {(const void*)w413, "road.js:181 laneEnds"},
{(const void*)w431, "road.js:195 function"},
{(const void*)w436, "road.js:208 function"},
{(const void*)f488, "roadcars.js:131 beacon"},
{(const void*)w539, "figure.js:159 function"},
{(const void*)w571, "figure.js:207 banana"},
{(const void*)w572, "figure.js:207 melon"},
{(const void*)w753, "roadyard.js:18 function"},
{(const void*)w774, "stationroom.js:78 function"},
{(const void*)w836, "roadstop.js:192 function"},
{(const void*)g903, "stationlocal.js:53 function"}, {(const void*)w903, "stationlocal.js:53 function"},
{(const void*)w1053, "stationlocal.js:140 n"},
{(const void*)w1075, "stationlocal.js:159 function"},
{(const void*)g1135, "stationwild.js:29 function"}, {(const void*)w1135, "stationwild.js:29 function"},
{(const void*)w1161, "stationwild.js:39 function"},
{(const void*)g1176, "stationwild.js:47 function"}, {(const void*)w1176, "stationwild.js:47 function"},
{(const void*)w1203, "stationwild.js:56 function"},
{(const void*)w1235, "stationwild.js:64 function"},
{(const void*)w1481, "stationway.js:57 function"},
{(const void*)f1493, "roadsky.js:53 fly"},
{(const void*)w1522, "carlines.js:78 function"},
{(const void*)f1547, "bodylight.js:54 pic2"},
{(const void*)f1636, "carart.js:1354 put6"},
{(const void*)g1703, "cloudpaint.js:49 billow"}, {(const void*)w1703, "cloudpaint.js:49 billow"},
{(const void*)w1729, "clouds.js:193 function"},
{(const void*)f1817, "roadcut.js:48 lay3"},
{(const void*)w1841, "roadpaint.js:17 function"},
{(const void*)w1843, "roadpaint.js:18 function"},
{(const void*)f1861, "roadpaint.js:46 e0"}, {(const void*)w1861, "roadpaint.js:46 e0"},
{(const void*)w1884, "roadpaint.js:66 function"},
{(const void*)w1956, "light.js:140 function"},
{(const void*)f1958, "light.js:167 w"},
{(const void*)f1967, "lightview.js:32 tailGlow"},
{(const void*)w2123, "roadview.js:581 function"},
{(const void*)f2182, "roadview.js:680 far_"},
{(const void*)f2253, "roadview.js:188 seaRaw"},
{(const void*)f2329, "roadview.js:758 lay4"},
{(const void*)w2346, "roadview.js:796 function"},
{(const void*)f2395, "tow.js:13 on"},
{(const void*)f2439, "nevadaview.js:308 h4"},
{(const void*)w2496, "nevadaland.js:111 function"},
{(const void*)f2699, "africamarket.js:91 r"}, {(const void*)w2699, "africamarket.js:91 r"},
{(const void*)w2789, "asiaplaces.js:51 function"},
{(const void*)w2798, "asiaplaces.js:59 function"},
{(const void*)w2863, "africaplaces.js:90 function"},
{(const void*)f2911, "floridaview.js:120 over13"}, {(const void*)w2911, "floridaview.js:120 over13"},
{(const void*)w3002, "moonlock.js:40 function"},
{(const void*)f3019, "moonlock.js:72 P14"},
{(const void*)f3050, "mooncity.js:38 hanging"},
{(const void*)f3062, "mooncity.js:52 tube5"},
{(const void*)w3080, "mooncity.js:82 function"},
{(const void*)w3111, "mooncity.js:110 function"},
{(const void*)f3216, "mooncity.js:231 at14"},
{(const void*)w3237, "moonsky.js:12 after"},
{(const void*)w3241, "moonsky.js:16 function"},
{(const void*)f3371, "dreamview.js:174 sign4"},
{(const void*)f3414, "japankit.js:184 r"},
{(const void*)f3599, "japansights.js:79 ferriswheel"}, {(const void*)w3599, "japansights.js:79 ferriswheel"},
{(const void*)f3663, "coarse.js:39 towers2"},
{(const void*)w3730, "portal.js:54 function"},
{(const void*)f3774, "bridges.js:12 Q2"},
{(const void*)f3800, "fans.js:29 fan2"},
{(const void*)f3918, "stop.js:76 r"},
{(const void*)w3943, "form3.js:69 function"},
{(const void*)f3993, "form3.js:109 lit6"},
{(const void*)f3997, "form3.js:112 z"}, {(const void*)w3997, "form3.js:112 z"},
{(const void*)w4030, "form3.js:132 function"},
{(const void*)f4125, "lineup.js:51 aside"},
{(const void*)f4191, "meet.js:17 fr"},
{(const void*)w4212, "meet.js:99 paint"},
{(const void*)w4316, "skin.js:11 function"},
{(const void*)w4356, "skin.js:39 function"},
{(const void*)f4479, "solid.js:82 on13"},
{(const void*)f4482, "solid.js:83 flip4"}, {(const void*)w4482, "solid.js:83 flip4"},
{(const void*)f4525, "solid.js:133 metal"},
{(const void*)f4526, "solid.js:133 quad2"},
{(const void*)f4535, "solid.js:142 up6"},
{(const void*)w4558, "traffic.js:27 function"},
{(const void*)w4571, "traffic.js:51 function"},
{(const void*)w4657, "moonview.js:38 function"},
{(const void*)f4683, "room.js:84 inset"},
{(const void*)f4693, "sides.js:15 V3"},
{(const void*)w4791, "radio.js:24 function"},
{(const void*)w4976, "career.js:76 function"},
{(const void*)f4984, "career.js:196 q2"},
{(const void*)w5088, "career.js:696 function"},
{(const void*)f5114, "career.js:745 simOf"}, {(const void*)w5114, "career.js:745 simOf"},
{(const void*)w5228, "shopcal.js:15 function"},
{(const void*)w5261, "shoprudy.js:34 function"},
{(const void*)f5429, "shopollie.js:152 engine2"}, {(const void*)w5429, "shopollie.js:152 engine2"},
{(const void*)f5446, "shopdrive.js:34 hang2"},
{(const void*)f5662, "shopshed.js:237 slide4"},
{(const void*)w5689, "shopshed.js:263 function"},
{(const void*)f5749, "shoppaint.js:43 scene3"}, {(const void*)w5749, "shoppaint.js:43 scene3"},
{(const void*)w5774, "shopacts.js:36 at"},
{(const void*)w5949, "shopbig.js:39 at"},
{(const void*)w6002, "storyart.js:152 live"},
{(const void*)w6118, "clocks.js:1 under"},
{(const void*)f6269, "dials2.js:20 speedo"},
{(const void*)w6392, "dials2.js:344 max"},
{(const void*)w6439, "dials2.js:449 live"},
{(const void*)w6443, "swaps.js:420 kitOf"},
{(const void*)w6454, "dials.js:29 oilt"},
{(const void*)w6486, "dials.js:86 function"},
{(const void*)w6537, "dials.js:151 fuel"},
{(const void*)w6608, "dials.js:327 back"},
{(const void*)w6639, "dials.js:386 back"},
{(const void*)w7074, "leafwork.js:51 workOf"},
{(const void*)w7154, "germanyview.js:6 function"},
{(const void*)w7193, "germanyview.js:99 function"},
{(const void*)w7291, "alpsview.js:7 lamp"},
{(const void*)w7406, "germanysights.js:9 hull2"},
{(const void*)w7430, "germanysights.js:75 onionchurch"},
{(const void*)w7495, "germanyland.js:15 port"},
{(const void*)w7496, "germanyland.js:16 lakes"},
{(const void*)w7581, "germanyregions.js:23 species"},
{(const void*)w7616, "germanylittles.js:41 disc"},
{(const void*)w7706, "roadfine.js:44 function"},
{(const void*)w7728, "roadcars.js:82 bikes"},
{(const void*)w7853, "roadclose.js:84 aisle"},
{(const void*)w7863, "roadknown.js:11 pay"},
{(const void*)w7879, "roadroom.js:8 halfOf"},
{(const void*)w8066, "figure.js:35 engine"},
{(const void*)w8264, "roadside.js:79 track"},
{(const void*)w8285, "roadyard.js:15 slope"},
{(const void*)w8289, "roadyard.js:41 inLane"},
{(const void*)g8333, "stationroom.js:45 begin"}, {(const void*)w8333, "stationroom.js:45 begin"},
{(const void*)w8340, "stationroom.js:54 busy3"},
{(const void*)f8400, "roadstop.js:174 on13"},
{(const void*)g8490, "stationplays.js:74 function"}, {(const void*)w8490, "stationplays.js:74 function"},
{(const void*)w8569, "stationplays.js:121 function"},
{(const void*)w8641, "stationlife.js:105 out"},
{(const void*)w8677, "stationlife.js:151 quiet"},
{(const void*)w8822, "stationlife.js:266 tent"},
{(const void*)w8854, "roadherd.js:15 constructor"},
{(const void*)w8863, "roadherd.js:22 function"},
{(const void*)w9059, "shopthings.js:1 extinguisher"},
{(const void*)w9171, "roadage.js:132 mouth"},
{(const void*)w9199, "cloudpaint.js:11 cells"},
{(const void*)w9261, "skylight.js:7 place2"},
{(const void*)w9264, "clouds.js:50 day_"},
{(const void*)f9326, "weather.js:172 edge5"},
{(const void*)f9444, "weatherview.js:77 track3"},
{(const void*)w9565, "shopthings.js:119 function"},
{(const void*)w9620, "shopwrecks.js:78 function"},
{(const void*)w9658, "roaddust.js:6 function"},
{(const void*)w9670, "roaddust.js:47 function"},
{(const void*)w9682, "roadpaint.js:13 mixc_"},
{(const void*)f9890, "alpsvillage.js:18 X"}, {(const void*)w9890, "alpsvillage.js:18 X"},
{(const void*)f9911, "alpsvillage.js:67 X"},
{(const void*)w10062, "alps.js:9 shape6"},
{(const void*)w10107, "nevadaview.js:21 flick"},
{(const void*)w10110, "nevadaview.js:24 many"},
{(const void*)w10348, "nevadaregions.js:55 species"},
{(const void*)w10362, "nevadathird.js:4 night2"},
{(const void*)w10364, "nevadathird.js:4 dry2"},
{(const void*)w10392, "nevadasights.js:22 fighter"},
{(const void*)w10450, "nevadasights.js:86 houseboats"},
{(const void*)f10496, "nevadasights.js:137 y"},
{(const void*)w10540, "nevadalittles.js:21 table5"},
{(const void*)w10575, "nevadalittles.js:70 condor"},
{(const void*)w10670, "nevadalittles.js:184 gasruin"},
{(const void*)w10706, "nevadacity.js:64 lightvault"},
{(const void*)w10719, "nevadacity.js:88 rimpoint"},
{(const void*)w10758, "nevada.js:92 function"},
{(const void*)w10813, "africaplants.js:32 mopane"},
{(const void*)w10936, "africalittles.js:98 picnic"},
{(const void*)w11012, "africaview.js:70 deadpan"},
{(const void*)w11065, "stalls.js:24 function"},
{(const void*)w11162, "asiaview.js:33 many3"},
{(const void*)w11174, "asiaview.js:49 fern"},
{(const void*)w11193, "asiaview.js:183 cone4"},
{(const void*)w11210, "asiaview.js:217 temple"},
{(const void*)w11367, "asiaplaces.js:191 flowerbeds"},
{(const void*)w11373, "asiaplaces.js:199 teakhall"},
{(const void*)w11441, "africaplaces.js:28 flats"},
{(const void*)w11447, "africaplaces.js:120 capefarm"},
{(const void*)w11467, "africaplaces.js:142 steamworks"},
{(const void*)w11532, "africaplaces.js:217 carpets"},
{(const void*)w11605, "africa.js:152 dry"},
{(const void*)w11689, "asia.js:5 fair"},
{(const void*)w11715, "asia.js:62 function"},
{(const void*)w11729, "asia.js:143 function"},
{(const void*)w11731, "asia.js:144 function"},
{(const void*)w11732, "asia.js:148 function"},
{(const void*)w11785, "floridaview.js:147 capelight"},
{(const void*)w11787, "floridaview.js:149 function"},
{(const void*)w11791, "floridaview.js:155 parasail"},
{(const void*)w11813, "floridaview.js:183 airboats"},
{(const void*)w11831, "floridaview.js:204 funpark"},
{(const void*)w11862, "floridaview.js:242 shower"},
{(const void*)w12103, "floridaplaces.js:290 function"},
{(const void*)w12238, "moonplace.js:28 function"},
{(const void*)w12239, "moonplace.js:30 roofOver"},
{(const void*)w12307, "moontown.js:13 dim"},
{(const void*)w12333, "moontown.js:50 bed"},
{(const void*)w12342, "moontown.js:59 pong"},
{(const void*)w12362, "moontown.js:81 orchard"},
{(const void*)w12444, "mooncity.js:127 PX"},
{(const void*)w12516, "moonlockview.js:118 PY"},
{(const void*)w12573, "moonstation.js:64 rock"},
{(const void*)w12670, "dream.js:8 mare"},
{(const void*)w12683, "japankit.js:9 JF"},
{(const void*)w12861, "japanplaces.js:29 greenhouses"},
{(const void*)w12927, "japanplaces.js:93 boat3"},
{(const void*)w12988, "japanlittles.js:70 hasa"},
{(const void*)w13016, "japanlittles.js:96 nobori"},
{(const void*)w13097, "japan.js:4 day16"},
{(const void*)w13148, "track.js:10 grow"},
{(const void*)w13299, "sites.js:27 box"},
{(const void*)w13314, "sites.js:49 trolley"},
{(const void*)w13330, "sites.js:69 function"},
{(const void*)w13395, "sites.js:147 cloth"},
{(const void*)w13491, "close.js:16 flower"},
{(const void*)w13554, "moon.js:52 function"},
{(const void*)w13582, "moon.js:74 function"},
{(const void*)f13637, "moon.js:130 V3"},
{(const void*)f13647, "moon.js:133 lp"},
{(const void*)w13823, "form3.js:101 mid22"},
{(const void*)w13855, "meet.js:1 helper"},
{(const void*)w14099, "scene.js:179 function"},
{(const void*)w14251, "sky.js:64 draw"},
{(const void*)w14383, "traffic.js:168 vanface"},
{(const void*)w14427, "traffic.js:253 function"},
{(const void*)w14439, "traffic.js:268 back"},
{(const void*)w14516, "traffic.js:405 back"},
{(const void*)w14546, "traffic.js:460 nose"},
{(const void*)w14630, "traffic.js:604 first"},
{(const void*)w14686, "traffic.js:669 first"},
{(const void*)w14822, "young.js:116 dash"},
{(const void*)w14892, "street.js:5 sec2"},
{(const void*)w14921, "street.js:216 rear"},
{(const void*)w14957, "street.js:532 dash"},
{(const void*)w14977, "icons.js:26 knob"},
{(const void*)w14981, "icons.js:34 wheelM"},
{(const void*)w15214, "hoods.js:66 draw"},
{(const void*)f15244, "hoods.js:100 d"},
{(const void*)f15302, "out.js:54 P14"},
{(const void*)w15324, "maker.js:10 gone"},
{(const void*)w15355, "mirror.js:21 tidy"},
{(const void*)w15360, "mirror.js:24 end"},
{(const void*)w15506, "others.js:51 function"},
{(const void*)w15550, "hall.js:9 function"},
{(const void*)w15580, "view.js:29 wire"},
{(const void*)w15615, "view.js:80 function"},
{(const void*)f15628, "view.js:107 P14"},
{(const void*)w15707, "young.js:3 crank"},
{(const void*)w15951, "scene.js:263 flatDrop"},
{(const void*)w15983, "scene.js:387 function"},
{(const void*)w16023, "scene.js:579 extras"},
{(const void*)w16028, "scene.js:597 seam"},
{(const void*)f16036, "scene.js:606 thick"},
{(const void*)w16091, "crash.js:80 stop"},
{(const void*)w16126, "ride.js:20 up"},
{(const void*)w16277, "garage.js:63 function"},
{(const void*)w16450, "surroundlife.js:38 function"},
{(const void*)w16464, "surroundlife.js:53 function"},
{(const void*)w16539, "surroundlife.js:132 function"},
{(const void*)w16565, "surroundlife.js:160 function"},
{(const void*)w16566, "surroundlife.js:161 function"},
{(const void*)w16782, "surround.js:165 function"},
{(const void*)w16803, "surround.js:189 function"},
{(const void*)w16812, "surround.js:215 cast"},
{(const void*)w16868, "station.js:9 lim5"},
{(const void*)w16963, "station.js:207 function"},
{(const void*)w17029, "announcer.js:47 function"},
{(const void*)w17093, "announcer.js:103 function"},
{(const void*)w17250, "venue.js:107 function"},
{(const void*)w17260, "venue.js:119 function"},
{(const void*)w17466, "tour.js:221 function"},
{(const void*)f17493, "hello.js:30 mid5"},
{(const void*)w17627, "story.js:156 lines"},
{(const void*)w17919, "career.js:238 function"},
{(const void*)w17940, "career.js:274 function"},
{(const void*)w17985, "career.js:406 function"},
{(const void*)w18070, "career.js:499 ok"},
{(const void*)w18076, "career.js:500 text"},
{(const void*)w18246, "career.js:824 roundPay"},
{(const void*)w18347, "career.js:1009 function"},
{(const void*)w18353, "career.js:1016 function"},
{(const void*)w18358, "career.js:1017 function"},
{(const void*)w18380, "career.js:1031 function"},
{(const void*)w18396, "career.js:1043 function"},
{(const void*)w18635, "shopollie.js:1 act"},
{(const void*)w18672, "shopollie.js:7 rng3"},
{(const void*)w18682, "shopollie.js:33 function"},
{(const void*)w18748, "shopollie.js:116 blockAt"},
{(const void*)w18829, "shophome.js:1 LIVE"},
{(const void*)w18948, "shophome.js:81 function"},
{(const void*)w18971, "shophome.js:95 function"},
{(const void*)w18987, "shophome.js:119 rest4"},
{(const void*)w19026, "shophome.js:139 function"},
{(const void*)w19039, "shophome.js:146 function"},
{(const void*)w19134, "shopshed.js:113 play"},
{(const void*)w19162, "shopshed.js:178 function"},
{(const void*)w19284, "shoplife.js:38 function"},
{(const void*)w19325, "shoplife.js:55 function"},
{(const void*)w19422, "shop.js:19 enter"},
{(const void*)w19473, "shop.js:71 state"},
{(const void*)w19533, "shopview.js:18 tick"},
{(const void*)w19577, "shopdeal.js:34 tread2"},
{(const void*)w19612, "shopdeal.js:83 over20"},
{(const void*)w19642, "shopbig.js:60 raced"},
{(const void*)w19762, "firstplaces.js:124 function"},
{(const void*)w19801, "firstevening.js:42 still"},
{(const void*)w19871, "firstevening.js:173 note"},
{(const void*)w19969, "tin.js:116 grip"},
{(const void*)f19993, "lastweek.js:65 lit6"},
{(const void*)w20017, "weekcard.js:27 auto"},
{(const void*)w20139, "weekcard.js:140 lock"},
{(const void*)w20324, "storyart.js:89 kitchen"},
{(const void*)w20326, "storyart.js:90 page"},
{(const void*)w20403, "storyart.js:123 over"},
{(const void*)w20431, "storyart.js:136 back"},
{(const void*)w20469, "storyart.js:161 ruled"},
{(const void*)w20488, "storyart.js:173 live"},
{(const void*)w20653, "storyart.js:231 function"},
{(const void*)w20722, "careerview.js:68 constructor"},
{(const void*)w20747, "careerview.js:92 function"},
{(const void*)w20851, "careerview.js:213 function"},
{(const void*)w20867, "careerview.js:241 chips"},
{(const void*)w21015, "main.js:253 foot7"},
{(const void*)w21057, "main.js:286 aUp"},
{(const void*)w21102, "main.js:305 showEar"},
{(const void*)w21126, "main.js:345 function"},
{(const void*)w21217, "main.js:412 function"},
{(const void*)w21283, "main.js:479 hear"},
{(const void*)w21354, "main.js:504 nav"},
{(const void*)endOf23, nullptr}};
extern const size_t PLACED23 = sizeof PLACES23 / sizeof(Place);
