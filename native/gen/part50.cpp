#include "game.hpp"
// streets 9427
Value f32(Value w_7604, Value a2_7605, Value b_7606) { Globals& G = *now_; 
Value out10_7607 = Value(array());
if (truthy(get(w_7604, NM(117), SITE(259)))) {
return out10_7607;
}
if (!truthy(get(get(w_7604, NM(78), SITE(260)), NM(118), SITE(261)))) {
{
for (Walk t351(({ const Value t352 = w_7604; ({ const Value t353[] = {a2_7605, b_7606, TX(56)}; invoke(t352, NM(74), SITE(262), t353, uint32_t(3)); }); })); t351.next();) { Value t_7608 = t351.now();
if (!truthy(get(t_7608, NM(119), SITE(263)))) {
{
const Value t354 = listOf(f31(w_7604, t_7608)); Value p_7609 = element(t354, 0.0); Value q2_7610 = element(t354, 1.0);
if ((less(q2_7610, a2_7605, 1) && less(p_7609, b_7606, 0))) {
(void)({ const Value t355 = out10_7607; ({ const Value t356[] = {made(SHAPE(3), {p_7609, q2_7610, get(get(({ const Value t357 = w_7604; ({ const Value t358[] = {Value((num(add(p_7609, q2_7610)) / 2.0))}; invoke(t357, NM(112), SITE(264), t358, uint32_t(1)); }); }), NM(115), SITE(265)), NM(116), SITE(266)), listed({Value(false), Value(false)})})}; invoke(t355, NM(2), SITE(267), t356, uint32_t(1)); }); });
}
}
}
}
return out10_7607;
}
}
{ Value X_7611 = a2_7605; double n3_7612 = 0.0;
for (; (less(X_7611, b_7606, 0) && (n3_7612 < 20.0)); (n3_7612 = (n3_7612 + 1.0))) {
{
Value c2_7613 = ({ const Value t360 = w_7604; ({ const Value t361[] = {X_7611}; invoke(t360, NM(112), SITE(268), t361, uint32_t(1)); }); }); Value m3_7614 = (truthy(({ const Value t364 = get(get(c2_7613, NM(115), SITE(271)), NM(124), SITE(272)); !truthy(t364) ? t364 : get(get(c2_7613, NM(115), SITE(273)), NM(116), SITE(274)); })) ? ({ const Value t362[] = {w_7604, Value((num(({ Value t363 = get(c2_7613, NM(123), SITE(269)); add(t363, get(c2_7613, NM(75), SITE(270))); })) / 2.0))}; call(G.lookOf_337, undefined, t362, uint32_t(2)); }) : null);
if (truthy(m3_7614)) {
{
Value G17_7615 = ({ const Value t365[] = {get(m3_7614, NM(116), SITE(275))}; call(G.lotOf_336, undefined, t365, uint32_t(1)); }); Value p_7616 = (truthy(get(m3_7614, NM(125), SITE(278))) ? Value((num(G17_7615) * Jround((num(get(m3_7614, NM(120), SITE(276))) / num(G17_7615))))) : get(m3_7614, NM(120), SITE(277))); Value q2_7617 = (truthy(get(m3_7614, NM(126), SITE(281))) ? Value((num(G17_7615) * Jround((num(get(m3_7614, NM(121), SITE(279))) / num(G17_7615))))) : get(m3_7614, NM(121), SITE(280)));
if ((less(q2_7617, a2_7605, 1) && less(p_7616, b_7606, 0))) {
(void)({ const Value t366 = out10_7607; ({ const Value t367[] = {made(SHAPE(3), {p_7616, q2_7617, get(m3_7614, NM(116), SITE(282)), listed({get(m3_7614, NM(125), SITE(283)), get(m3_7614, NM(126), SITE(284))})})}; invoke(t366, NM(2), SITE(285), t367, uint32_t(1)); }); });
}
}
}
(void)(X_7611 = add(get(c2_7613, NM(75), SITE(286)), Value(0.5)));
}
} }
return out10_7607;
}
// function 9515
Value w38(const Call& c) { (void)c;   const double x02_7666 = num(c.fn->held_()[0]); const double x12_7667 = num(c.fn->held_()[1]);  Value t_7685 = c[0]; 
return Value(((x02_7666 > (num(get(t_7685, NM(120), SITE(352))) - 4.0)) && less(Value(x12_7667), add(get(t_7685, NM(121), SITE(353)), Value(4.0)), 0)));
}
// function 10200
Value w95(const Call& c) { (void)c;   const Value cx_8024 = c.fn->held_()[0]; const Value cy_8025 = c.fn->held_()[1]; Box* y02_8009 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value leafy_8005 = c.fn->held_()[3];  const Value t1002 = listOf(c[0]); Value x_8027 = element(t1002, 0.0); Value y_8028 = element(t1002, 1.0); 
{ double q2_8029 = 1.0;
for (; (q2_8029 > 0.3); (void)(q2_8029 = (q2_8029 - 0.22))) {
{
Value u_8030 = add(cx_8024, Value(({ double t1004 = (num(x_8027) - num(cx_8024)); (t1004 * q2_8029); }))); Value v_8031 = add(cy_8025, Value(({ double t1005 = (num(y_8028) - num(cy_8025)); (t1005 * q2_8029); })));
if (truthy(f91(u_8030, v_8031, y02_8009, leafy_8005))) {
return listed({u_8030, v_8031});
}
}
} }
return listed({cx_8024, cy_8025});
}
// function 10345
Value w103(const Call& c) { (void)c;   const Value o_8163 = c.fn->held_()[0]; const double w_8161 = num(c.fn->held_()[1]);  Value p_8164 = c[0]; 
return listed({({ Value t1087 = element(p_8164, 0.0); add(t1087, Value((((truthy(o_8163) ? 1.0 : (-1.0)) * w_8161) * 2.2))); }), element(p_8164, 1.0)});
}
// lake 11665
Value f182(Value K_8803, Value b_8804) { Globals& G = *now_; 
const Value t2111 = K_8803; needObject(t2111); Value c2_8805 = get(t2111, NM(154), SITE(1416)); Value css12_8806 = get(t2111, NM(248), SITE(1417)); Value mixc17_8807 = get(t2111, NM(249), SITE(1418)); Value L3_8808 = get(t2111, NM(186), SITE(1419)); Value PX_8809 = get(t2111, NM(311), SITE(1420)); Value PY_8810 = get(t2111, NM(312), SITE(1421)); Value box10_8811 = get(t2111, NM(107), SITE(1422)); Value right_8812 = get(t2111, NM(315), SITE(1423)); Value f3_8813 = get(t2111, NM(196), SITE(1424)); Value dz_8814 = get(t2111, NM(300), SITE(1425)); Value s2_8815 = get(t2111, NM(77), SITE(1426)); Value time_8816 = get(t2111, NM(148), SITE(1427)); Value here3_8817 = get(t2111, NM(145), SITE(1428)); Value land2_8818 = get(t2111, NM(78), SITE(1429)); Value white2_8819 = get(t2111, NM(347), SITE(1430)); Value tone3_8820 = get(t2111, NM(299), SITE(1431)); Value airy2_8821 = get(t2111, NM(307), SITE(1432)); Value frost_8822 = get(t2111, NM(296), SITE(1433)); Value doy_8823 = get(t2111, NM(348), SITE(1434)); Value W9_8824 = get(land2_8818, NM(349), SITE(1435)); Value k_8825 = get(b_8804, NM(158), SITE(1436)); Value H6_8826 = get(b_8804, NM(186), SITE(1437));
(void)({ const Value t2113 = b_8804; Value t2112 = get(t2113, NM(350), SITE(1438)); if (!truthy(t2112)) { t2112 = ({ const Value t2114 = Value(function(w183, "", 0, {k_8825, b_8804, W9_8824}, 2)); call(t2114, undefined, nullptr, uint32_t(0)); }); set(t2113, NM(350), t2112, SITE(1439)); } t2112; });
Value P15_8827 = Value(array()); double pad3_8828 = 40.0;
double y02_8829 = 1000000000.0; double y12_8830 = (-1000000000.0);
{
Value T5_8848 = get(b_8804, NM(350), SITE(1440));
double i0_8850 = 0.0; double i1_8851 = (num(lengthOf(T5_8848, SITE(1441))) - 1.0);
while (truthy(({ const Value t2118 = ({ const bool t2116 = ({ double t2115 = i0_8850; (t2115 < i1_8851); }); !t2116 ? Value(t2116) : Value(f184(i0_8850, T5_8848, PX_8809, box10_8811, pad3_8828, right_8812)); }); !truthy(t2118) ? t2118 : Value(({ double t2117 = f184(i0_8850, T5_8848, PX_8809, box10_8811, pad3_8828, right_8812); (t2117 == f184((i0_8850 + 1.0), T5_8848, PX_8809, box10_8811, pad3_8828, right_8812)); })); }))) {
(i0_8850 = (i0_8850 + 1.0));
}
while (truthy(({ const Value t2122 = ({ const bool t2120 = ({ double t2119 = i1_8851; (t2119 > i0_8850); }); !t2120 ? Value(t2120) : Value(f184(i1_8851, T5_8848, PX_8809, box10_8811, pad3_8828, right_8812)); }); !truthy(t2122) ? t2122 : Value(({ double t2121 = f184(i1_8851, T5_8848, PX_8809, box10_8811, pad3_8828, right_8812); (t2121 == f184((i1_8851 - 1.0), T5_8848, PX_8809, box10_8811, pad3_8828, right_8812)); })); }))) {
(i1_8851 = (i1_8851 - 1.0));
}
{ double i_8858 = i0_8850;
for (; ({ double t2124 = i_8858; (t2124 <= i1_8851); }); (i_8858 = (i_8858 + 1.0))) {
{
const Value t2125 = listOf(element(T5_8848, i_8858)); Value X_8859 = element(t2125, 0.0); Value n3_8860 = element(t2125, 1.0); Value q2_8861 = element(t2125, 2.0); Value yn_8862 = ({ const Value t2126[] = {H6_8826, n3_8860}; call(PY_8810, undefined, t2126, uint32_t(2)); }); Value yf_8863 = ({ const Value t2127[] = {H6_8826, q2_8861}; call(PY_8810, undefined, t2127, uint32_t(2)); });
(void)({ const Value t2128 = P15_8827; ({ const Value t2129[] = {listed({({ const Value t2130[] = {X_8859, n3_8860}; call(PX_8809, undefined, t2130, uint32_t(2)); }), yn_8862, ({ const Value t2131[] = {X_8859, q2_8861}; call(PX_8809, undefined, t2131, uint32_t(2)); }), yf_8863, X_8859, n3_8860, q2_8861})}; invoke(t2128, NM(2), SITE(1442), t2129, uint32_t(1)); }); });
if (!truthy(f184(i_8858, T5_8848, PX_8809, box10_8811, pad3_8828, right_8812))) {
{
(void)(y02_8829 = Jmin(y02_8829, num(yf_8863)));
(void)(y12_8830 = Jmax(y12_8830, num(yn_8862)));
}
}
}
} }
}
if ((less(lengthOf(P15_8827, SITE(1443)), Value(2.0), 0) || (({ double t2132 = y12_8830; (t2132 - y02_8829); }) < 0.6))) {
return undefined;
}
if (({ double t2133 = y02_8829; less(Value(t2133), get(K_8803, NM(309), SITE(1444)), 1); })) {
return undefined;
}
Value rough_8831 = ({ const Value t2134[] = {K_8803}; call(G.roughOf_483, undefined, t2134, uint32_t(1)); }); Value run9_8832 = (truthy(get(k_8825, NM(351), SITE(1445))) ? Value((0.55 + (0.45 * num(rough_8831)))) : rough_8831); Value far7_8833 = ({ const Value t2135[] = {get(b_8804, NM(212), SITE(1446))}; call(airy2_8821, undefined, t2135, uint32_t(1)); }); double ice_8834 = ({ double t2140 = ({ Value t2138 = ({ const Value t2136[] = {white2_8819, Value(0.5), Value(0.9)}; call(G.ease_227, undefined, t2136, uint32_t(3)); }); (num(t2138) * num(({ const Value t2137[] = {doy_8823}; call(G.winter_482, undefined, t2137, uint32_t(1)); }))); }); (t2140 * (truthy(({ const Value t2139 = get(k_8825, NM(351), SITE(1447)); truthy(t2139) ? t2139 : Value(less(get(b_8804, NM(352), SITE(1448)), Value(2500.0), 1)); })) ? 0.0 : 1.0)); }); double w_8835 = (num(right_8812) - num(get(box10_8811, NM(7), SITE(1449)))); double mid5_8836 = (num(f3_8813) / num(add(Value(std::sqrt(({ Value t2141 = get(b_8804, NM(212), SITE(1450)); (num(t2141) * num(get(b_8804, NM(352), SITE(1451)))); }))), dz_8814)));

{
Value col_8867 = ({ Value t2142 = made(SHAPE(28), {listed({Value(206.0), Value(188.0), Value(146.0)}), listed({Value(150.0), Value(128.0), Value(100.0)}), listed({Value(222.0), Value(212.0), Value(194.0)}), listed({Value(232.0), Value(230.0), Value(222.0)}), listed({Value(150.0), Value(146.0), Value(138.0)}), listed({Value(138.0), Value(112.0), Value(80.0)}), listed({Value(146.0), Value(142.0), Value(134.0)})}); element(t2142, get(k_8825, NM(357), SITE(1452))); }); Value wide4_8868 = ({ Value t2143 = made(SHAPE(28), {Value(0.07), Value(0.1), Value(0.11), Value(0.22), Value(0.025), Value(0.035), Value(0.012)}); element(t2143, get(k_8825, NM(357), SITE(1453))); });
if (truthy(({ const Value t2144 = col_8867; !truthy(t2144) ? t2144 : Value(less(white2_8819, Value(0.6), 0)); }))) {
{
(void)({ const Value t2145 = c2_8805; invoke(t2145, NM(174), SITE(1454), nullptr, uint32_t(0)); });
(void)({ const Value t2146 = P15_8827; ({ const Value t2147[] = {Value(function(w187, "", 2, {wide4_8868, b_8804, c2_8805, PX_8809, PY_8810, H6_8826}, 2))}; invoke(t2146, NM(21), SITE(1455), t2147, uint32_t(1)); }); });
{ Value i_8873 = lengthOf(P15_8827, SITE(1456));
for (; truthy(({ const double t2149 = num(i_8873); i_8873 = Value((t2149 - 1.0)); t2149; })); ) {
{
Value p_8874 = element(P15_8827, i_8873); double q2_8875 = ({ Value t2151 = element(p_8874, 5.0); (num(t2151) * (1.0 - (num(wide4_8868) * (0.7 + (0.5 * num(({ const Value t2150[] = {get(b_8804, NM(135), SITE(1457)), Value(3122.0), Value((num(element(p_8874, 4.0)) / 30.0))}; call(G.noise_229, undefined, t2150, uint32_t(3)); }))))))); });
(void)({ const Value t2152 = c2_8805; ({ const Value t2153[] = {({ const Value t2154[] = {element(p_8874, 4.0), Value(q2_8875)}; call(PX_8809, undefined, t2154, uint32_t(2)); }), ({ const Value t2155[] = {add(H6_8826, Value(0.3)), Value(q2_8875)}; call(PY_8810, undefined, t2155, uint32_t(2)); })}; invoke(t2152, NM(180), SITE(1458), t2153, uint32_t(2)); }); });
}
} }
(void)({ const Value t2156 = c2_8805; invoke(t2156, NM(179), SITE(1459), nullptr, uint32_t(0)); });
(void)({ const Value t2161 = ({ const Value t2157[] = {({ const Value t2158[] = {get(b_8804, NM(212), SITE(1460)), ({ const Value t2159 = L3_8808; ({ const Value t2160[] = {col_8867}; invoke(t2159, NM(282), SITE(1461), t2160, uint32_t(1)); }); })}; call(tone3_8820, undefined, t2158, uint32_t(2)); }), Value(0.92)}; call(css12_8806, undefined, t2157, uint32_t(2)); }); set(c2_8805, NM(25), t2161, SITE(1462)); t2161; });
(void)({ const Value t2162 = c2_8805; invoke(t2162, NM(176), SITE(1463), nullptr, uint32_t(0)); });
}
}
}
Value own9_8838 = ({ const Value t2163 = L3_8808; ({ const Value t2164[] = {get(k_8825, NM(188), SITE(1464))}; invoke(t2163, NM(282), SITE(1465), t2164, uint32_t(1)); }); }); double el2_8839 = (3.0 + (24.0 * num(rough_8831))); Value see3_8841 = (truthy(get(k_8825, NM(359), SITE(1467))) ? Value(0.25) : ({ double t2168 = ({ double t2166 = (0.2 + (0.2 * num(rough_8831))); (t2166 + (0.1 * num(({ const Value t2165[] = {Value(mid5_8836), Value(0.5), Value(3.0)}; call(G.ease_227, undefined, t2165, uint32_t(3)); })))); }); add(Value(t2168), ({ const Value t2167 = get(k_8825, NM(358), SITE(1466)); truthy(t2167) ? t2167 : Value(0.0); })); }));
(void)({ const Value t2169 = c2_8805; invoke(t2169, NM(31), SITE(1468), nullptr, uint32_t(0)); });
(void)f185(c2_8805, P15_8827);
(void)({ const Value t2170 = c2_8805; invoke(t2170, NM(305), SITE(1469), nullptr, uint32_t(0)); });
{
Value g_8880 = ({ const Value t2171 = c2_8805; ({ const Value t2172[] = {get(box10_8811, NM(7), SITE(1470)), Value(0.0), right_8812, Value(0.0)}; invoke(t2171, NM(280), SITE(1471), t2172, uint32_t(4)); }); });
{ double i_8881 = 0.0;
for (; (i_8881 <= 4.0); (i_8881 = (i_8881 + 1.0))) {
{
Value q2_8882 = f189((i_8881 / 4.0), mixc17_8807, L3_8808, own9_8838, see3_8841, far7_8833, w_8835, f3_8813, el2_8839, here3_8817);
if ((ice_8834 > 0.0)) {
(void)(q2_8882 = ({ const Value t2174[] = {q2_8882, ({ const Value t2175[] = {({ const Value t2176[] = {get(L3_8808, NM(78), SITE(1472)), listed({Value(196.0), Value(210.0), Value(218.0)}), Value((0.24 + (0.6 * num(get(L3_8808, NM(278), SITE(1473))))))}; call(mixc17_8807, undefined, t2176, uint32_t(3)); }), Value(1.0)}; call(frost_8822, undefined, t2175, uint32_t(2)); }), Value((ice_8834 * 0.94))}; call(mixc17_8807, undefined, t2174, uint32_t(3)); }));
}
(void)({ const Value t2177 = g_8880; ({ const Value t2178[] = {Value((i_8881 / 4.0)), ({ const Value t2179[] = {q2_8882}; call(css12_8806, undefined, t2179, uint32_t(1)); })}; invoke(t2177, NM(43), SITE(1474), t2178, uint32_t(2)); }); });
}
} }
(void)({ const Value t2180 = g_8880; set(c2_8805, NM(25), t2180, SITE(1475)); t2180; });
(void)({ const Value t2181 = c2_8805; ({ const Value t2182[] = {get(box10_8811, NM(7), SITE(1476)), Value((y02_8829 - 1.0)), Value(w_8835), Value((({ double t2183 = y12_8830; (t2183 - y02_8829); }) + 3.0))}; invoke(t2181, NM(44), SITE(1477), t2182, uint32_t(4)); }); });
}
if ((ice_8834 < 0.5)) {
for (Walk t2184(listed({Value(0.38), Value(0.7)})); t2184.next();) { Value u_8883 = t2184.now();
{
(void)({ const Value t2185 = c2_8805; invoke(t2185, NM(174), SITE(1478), nullptr, uint32_t(0)); });
(void)({ const Value t2186 = P15_8827; ({ const Value t2187[] = {Value(function(w190, "", 2, {u_8883, b_8804, c2_8805}, 2))}; invoke(t2186, NM(21), SITE(1479), t2187, uint32_t(1)); }); });
{ Value i_8888 = lengthOf(P15_8827, SITE(1480));
for (; truthy(({ const double t2189 = num(i_8888); i_8888 = Value((t2189 - 1.0)); t2189; })); ) {
(void)({ const Value t2190 = c2_8805; ({ const Value t2191[] = {element(element(P15_8827, i_8888), 0.0), add(element(element(P15_8827, i_8888), 1.0), Value(1.0))}; invoke(t2190, NM(180), SITE(1481), t2191, uint32_t(2)); }); });
} }
(void)({ const Value t2192 = c2_8805; invoke(t2192, NM(179), SITE(1482), nullptr, uint32_t(0)); });
(void)({ const Value t2195 = ({ const Value t2193[] = {({ const Value t2194[] = {get(L3_8808, NM(78), SITE(1483)), own9_8838, Value((0.25 + (0.6 * num(get(L3_8808, NM(278), SITE(1484))))))}; call(mixc17_8807, undefined, t2194, uint32_t(3)); }), Value((0.1 + (0.07 * num(rough_8831))))}; call(css12_8806, undefined, t2193, uint32_t(2)); }); set(c2_8805, NM(25), t2195, SITE(1485)); t2195; });
(void)({ const Value t2196 = c2_8805; invoke(t2196, NM(176), SITE(1486), nullptr, uint32_t(0)); });
}
}
}
if (truthy(({ const bool t2197 = (ice_8834 < 0.9); !t2197 ? Value(t2197) : get(land2_8818, NM(344), SITE(1487)); }))) {
{
double keep4_8889 = ({ double t2198 = ((1.0 - ice_8834) * (0.62 - (0.46 * num(rough_8831)))); (t2198 * (1.0 - (0.6 * num(far7_8833)))); });
(void)({ Value t2199 = get(b_8804, NM(352), SITE(1488)); double t2200 = y02_8829; f181(K_8803, H6_8826, t2199, Value(t2200), keep4_8889, own9_8838, get(b_8804, NM(135), SITE(1489))); });
}
}
(void)({ const Value t2201 = c2_8805; invoke(t2201, NM(174), SITE(1490), nullptr, uint32_t(0)); });
(void)({ const Value t2202 = P15_8827; ({ const Value t2203[] = {Value(function(w191, "", 2, {c2_8805}, 2))}; invoke(t2202, NM(21), SITE(1491), t2203, uint32_t(1)); }); });
(void)({ const Value t2206 = ({ const Value t2204[] = {({ const Value t2205[] = {get(L3_8808, NM(78), SITE(1492)), G.BLACK3_480, Value(0.3)}; call(mixc17_8807, undefined, t2205, uint32_t(3)); }), Value(((0.42 - (0.2 * num(far7_8833))) * (1.0 - ice_8834)))}; call(css12_8806, undefined, t2204, uint32_t(2)); }); set(c2_8805, NM(173), t2206, SITE(1493)); t2206; });
(void)({ const Value t2208 = ({ const Value t2207[] = {Value((0.8 * mid5_8836)), Value(0.8), Value(2.2)}; call(G.clamp4_224, undefined, t2207, uint32_t(3)); }); set(c2_8805, NM(177), t2208, SITE(1494)); t2208; });
(void)({ const Value t2209 = c2_8805; invoke(t2209, NM(178), SITE(1495), nullptr, uint32_t(0)); });
if ((ice_8834 < 0.5)) {
{
(void)({ const Value t2210[] = {K_8803, made(SHAPE(29), {H6_8826, get(b_8804, NM(212), SITE(1496)), get(b_8804, NM(352), SITE(1497)), Value(double(i32(num(get(b_8804, NM(135), SITE(1498)))) & i32(65535.0))), run9_8832, get(k_8825, NM(188), SITE(1499)), Value((1.0 - (0.6 * num(far7_8833))))})}; call(G.waves_6265, undefined, t2210, uint32_t(2)); });
}
} else {
{
(void)({ const Value t2211 = c2_8805; invoke(t2211, NM(174), SITE(1500), nullptr, uint32_t(0)); });
{ double e_8892 = 0.0;
for (; (e_8892 < 7.0); (e_8892 = (e_8892 + 1.0))) {
{
Value X_8893 = ({ Value t2215 = get(b_8804, NM(77), SITE(1501)); add(t2215, Value(({ double t2214 = ((num(({ const Value t2213[] = {get(b_8804, NM(135), SITE(1502)), Value(3112.0), Value(e_8892)}; call(G.hash_228, undefined, t2213, uint32_t(3)); })) - 0.5) * 1.6); (t2214 * num(get(b_8804, NM(360), SITE(1503)))); }))); }); Value z_8894 = ({ const Value t2216[] = {get(b_8804, NM(212), SITE(1504)), get(b_8804, NM(352), SITE(1505)), Value((0.15 + (0.7 * num(({ const Value t2217[] = {get(b_8804, NM(135), SITE(1506)), Value(3113.0), Value(e_8892)}; call(G.hash_228, undefined, t2217, uint32_t(3)); })))))}; call(G.mix3_225, undefined, t2216, uint32_t(3)); }); Value x_8895 = ({ const Value t2218[] = {X_8893, z_8894}; call(PX_8809, undefined, t2218, uint32_t(2)); }); Value y_8896 = ({ const Value t2219[] = {H6_8826, z_8894}; call(PY_8810, undefined, t2219, uint32_t(2)); }); double r_8897 = ({ double t2221 = ((10.0 + (30.0 * num(({ const Value t2220[] = {get(b_8804, NM(135), SITE(1507)), Value(3114.0), Value(e_8892)}; call(G.hash_228, undefined, t2220, uint32_t(3)); })))) * num(f3_8813)); (t2221 / num(add(z_8894, dz_8814))); });
(void)({ const Value t2222 = c2_8805; ({ const Value t2223[] = {add(x_8895, Value(r_8897)), y_8896}; invoke(t2222, NM(181), SITE(1508), t2223, uint32_t(2)); }); });
(void)({ const Value t2224 = c2_8805; ({ const Value t2225[] = {x_8895, y_8896, Value(r_8897), Value(Jmax(1.0, (r_8897 * 0.06))), Value(0.0), Value(0.0), Value(G.TAU9_478)}; invoke(t2224, NM(175), SITE(1509), t2225, uint32_t(7)); }); });
}
} }
(void)({ const Value t2228 = ({ const Value t2226[] = {({ const Value t2227[] = {get(L3_8808, NM(78), SITE(1510)), listed({Value(150.0), Value(172.0), Value(186.0)}), Value((0.3 + (0.5 * num(get(L3_8808, NM(278), SITE(1511))))))}; call(mixc17_8807, undefined, t2227, uint32_t(3)); }), Value((0.4 * ice_8834))}; call(css12_8806, undefined, t2226, uint32_t(2)); }); set(c2_8805, NM(25), t2228, SITE(1512)); t2228; });
(void)({ const Value t2229 = c2_8805; invoke(t2229, NM(176), SITE(1513), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t2230 = c2_8805; invoke(t2230, NM(38), SITE(1514), nullptr, uint32_t(0)); });
if (truthy(({ const Value t2234 = ({ const Value t2233 = ({ const Value t2232 = ({ const Value t2231 = get(k_8825, NM(361), SITE(1515)); !truthy(t2231) ? t2231 : Value((ice_8834 < 0.1)); }); !truthy(t2232) ? t2232 : Value(less(get(L3_8808, NM(218), SITE(1516)), Value(0.9), 0)); }); !truthy(t2233) ? t2233 : Value(less(get(here3_8817, NM(128), SITE(1517)), Value(0.1), 0)); }); !truthy(t2234) ? t2234 : Value(less(rough_8831, Value(0.85), 0)); }))) {
{ double e_8898 = 0.0;
for (; (e_8898 < 3.0); (e_8898 = (e_8898 + 1.0))) {
{
if (less(({ const Value t2236[] = {get(b_8804, NM(135), SITE(1518)), Value(3115.0), Value(e_8898)}; call(G.hash_228, undefined, t2236, uint32_t(3)); }), Value(0.7), 1)) {
continue;
}
Value X_8899 = ({ Value t2242 = ({ Value t2239 = get(b_8804, NM(77), SITE(1519)); add(t2239, Value(({ double t2238 = ((num(({ const Value t2237[] = {get(b_8804, NM(135), SITE(1520)), Value(3116.0), Value(e_8898)}; call(G.hash_228, undefined, t2237, uint32_t(3)); })) - 0.5) * 1.1); (t2238 * num(get(b_8804, NM(360), SITE(1521)))); }))); }); add(t2242, Value((30.0 * std::sin(({ double t2241 = ({ double t2240 = (num(time_8816) * 0.02); (t2240 * num(add(Value(0.5), rough_8831))); }); (t2241 + (e_8898 * 2.0)); }))))); }); Value S37_8900 = ({ const Value t2243 = W9_8824; ({ const Value t2244[] = {b_8804, X_8899}; invoke(t2243, NM(362), SITE(1522), t2244, uint32_t(2)); }); });
if (!truthy(S37_8900)) {
continue;
}
Value z_8901 = ({ const Value t2245[] = {element(S37_8900, 0.0), element(S37_8900, 1.0), Value((0.3 + (0.4 * num(({ const Value t2246[] = {get(b_8804, NM(135), SITE(1523)), Value(3117.0), Value(e_8898)}; call(G.hash_228, undefined, t2246, uint32_t(3)); })))))}; call(G.mix3_225, undefined, t2245, uint32_t(3)); }); Value x_8902 = ({ const Value t2247[] = {X_8899, z_8901}; call(PX_8809, undefined, t2247, uint32_t(2)); }); Value y_8903 = ({ const Value t2248[] = {H6_8826, z_8901}; call(PY_8810, undefined, t2248, uint32_t(2)); }); double q2_8904 = Jmax(3.4, ({ double t2249 = (8.5 * num(f3_8813)); (t2249 / num(add(z_8901, dz_8814))); })); double heel_8905 = ({ double t2250 = (q2_8904 * (0.05 + (0.28 * num(rough_8831)))); (t2250 * (less(get(here3_8817, NM(288), SITE(1524)), Value(0.0), 1) ? (-1.0) : 1.0)); });
if (((less(y_8903, get(K_8803, NM(309), SITE(1525)), 1) || less(x_8902, Value((num(get(box10_8811, NM(7), SITE(1526))) - 20.0)), 0)) || less(x_8902, add(right_8812, Value(20.0)), 1))) {
continue;
}
(void)({ const Value t2253 = ({ const Value t2251[] = {({ const Value t2252[] = {get(L3_8808, NM(78), SITE(1527)), G.WHITE3_479, Value((0.2 + (0.75 * num(get(L3_8808, NM(278), SITE(1528))))))}; call(mixc17_8807, undefined, t2252, uint32_t(3)); }), Value(0.95)}; call(css12_8806, undefined, t2251, uint32_t(2)); }); set(c2_8805, NM(25), t2253, SITE(1529)); t2253; });
(void)({ const Value t2254 = c2_8805; invoke(t2254, NM(174), SITE(1530), nullptr, uint32_t(0)); });
(void)({ const Value t2255 = c2_8805; ({ const Value t2256[] = {x_8902, Value((num(y_8903) - 1.0))}; invoke(t2255, NM(181), SITE(1531), t2256, uint32_t(2)); }); });
(void)({ const Value t2257 = c2_8805; ({ const Value t2258[] = {add(x_8902, Value(heel_8905)), Value((num(y_8903) - (q2_8904 * 1.25)))}; invoke(t2257, NM(180), SITE(1532), t2258, uint32_t(2)); }); });
(void)({ const Value t2259 = c2_8805; ({ const Value t2260[] = {add(x_8902, Value((q2_8904 * 0.5))), Value((num(y_8903) - 1.2))}; invoke(t2259, NM(180), SITE(1533), t2260, uint32_t(2)); }); });
(void)({ const Value t2261 = c2_8805; ({ const Value t2262[] = {Value((num(x_8902) - 0.8)), Value((num(y_8903) - 1.0))}; invoke(t2261, NM(181), SITE(1534), t2262, uint32_t(2)); }); });
(void)({ const Value t2263 = c2_8805; ({ const Value t2264[] = {Value((num(add(x_8902, Value(heel_8905))) - 0.6)), Value((num(y_8903) - q2_8904))}; invoke(t2263, NM(180), SITE(1535), t2264, uint32_t(2)); }); });
(void)({ const Value t2265 = c2_8805; ({ const Value t2266[] = {Value((num(x_8902) - (q2_8904 * 0.34))), Value((num(y_8903) - 1.2))}; invoke(t2265, NM(180), SITE(1536), t2266, uint32_t(2)); }); });
(void)({ const Value t2267 = c2_8805; invoke(t2267, NM(176), SITE(1537), nullptr, uint32_t(0)); });
(void)({ const Value t2272 = ({ const Value t2268[] = {({ const Value t2269[] = {get(L3_8808, NM(78), SITE(1538)), ({ const Value t2270 = L3_8808; ({ const Value t2271[] = {listed({Value(120.0), Value(60.0), Value(44.0)})}; invoke(t2270, NM(282), SITE(1539), t2271, uint32_t(1)); }); }), Value(0.5)}; call(mixc17_8807, undefined, t2269, uint32_t(3)); })}; call(css12_8806, undefined, t2268, uint32_t(1)); }); set(c2_8805, NM(25), t2272, SITE(1540)); t2272; });
(void)({ const Value t2273 = c2_8805; ({ const Value t2274[] = {Value((num(x_8902) - (q2_8904 * 0.42))), Value((num(y_8903) - 1.2)), Value((q2_8904 * 0.92)), Value(1.5)}; invoke(t2273, NM(44), SITE(1541), t2274, uint32_t(4)); }); });
}
} }
}
if ((equal(get(k_8825, NM(357), SITE(1542)), TX(118)) && less(get(b_8804, NM(212), SITE(1543)), Value(420.0), 0))) {
{
double m3_8906 = (num(f3_8813) / num(add(get(b_8804, NM(212), SITE(1544)), dz_8814))); Value dry6_8907 = get(K_8803, NM(291), SITE(1545));
(void)({ const Value t2275 = c2_8805; invoke(t2275, NM(174), SITE(1546), nullptr, uint32_t(0)); });
{ double i_8908 = 1.0;
for (; ({ double t2277 = i_8908; less(Value(t2277), lengthOf(P15_8827, SITE(1547)), 0); }); (i_8908 = (i_8908 + 1.0))) {
{
const Value t2278 = listOf(element(P15_8827, (i_8908 - 1.0))); Value xa_8909 = element(t2278, 0.0); Value ya_8910 = element(t2278, 1.0); Value X_8911 = element(t2278, 4.0); const Value t2279 = listOf(element(P15_8827, i_8908)); Value xb_8912 = element(t2279, 0.0); Value yb_8913 = element(t2279, 1.0);
if (less(({ const Value t2280[] = {get(b_8804, NM(135), SITE(1548)), Value(3118.0), Value((num(X_8911) / 26.0))}; call(G.noise_229, undefined, t2280, uint32_t(3)); }), Value((-0.05)), 0)) {
continue;
}
double n3_8914 = Jmax(1.0, Jmin(9.0, double(i32((std::fabs((num(xb_8912) - num(xa_8909))) / 2.6)) | i32(0.0))));
{ double e_8915 = 0.0;
for (; (e_8915 < n3_8914); (e_8915 = (e_8915 + 1.0))) {
{
double u_8916 = (num(({ double t2283 = e_8915; add(Value(t2283), ({ const Value t2282[] = {get(b_8804, NM(135), SITE(1549)), Value(3119.0), Value(i_8908), Value(e_8915)}; call(G.hash_228, undefined, t2282, uint32_t(4)); })); })) / n3_8914); Value x_8917 = ({ const Value t2284[] = {xa_8909, xb_8912, Value(u_8916)}; call(G.mix3_225, undefined, t2284, uint32_t(3)); }); Value y_8918 = add(({ const Value t2285[] = {ya_8910, yb_8913, Value(u_8916)}; call(G.mix3_225, undefined, t2285, uint32_t(3)); }), Value(1.0)); double h4_8919 = ((1.3 + (1.2 * num(({ const Value t2286[] = {get(b_8804, NM(135), SITE(1550)), Value(3120.0), Value(i_8908), Value(e_8915)}; call(G.hash_228, undefined, t2286, uint32_t(4)); })))) * m3_8906); double sway2_8920 = ({ double t2289 = ((num(({ const Value t2287 = get(here3_8817, NM(288), SITE(1551)); truthy(t2287) ? t2287 : Value(0.0); })) * (-0.02)) * h4_8919); (t2289 * (1.0 + (0.4 * std::sin(({ double t2288 = (num(time_8816) * 1.7); (t2288 + (num(X_8911) * 0.3)); }))))); });
(void)({ const Value t2290 = c2_8805; ({ const Value t2291[] = {Value((num(x_8917) - 0.6)), y_8918}; invoke(t2290, NM(181), SITE(1552), t2291, uint32_t(2)); }); });
(void)({ const Value t2292 = c2_8805; ({ const Value t2293[] = {add(x_8917, Value(sway2_8920)), Value((num(y_8918) - h4_8919))}; invoke(t2292, NM(180), SITE(1553), t2293, uint32_t(2)); }); });
(void)({ const Value t2294 = c2_8805; ({ const Value t2295[] = {add(x_8917, Value(0.7)), y_8918}; invoke(t2294, NM(180), SITE(1554), t2295, uint32_t(2)); }); });
}
} }
}
} }
(void)({ const Value t2302 = ({ const Value t2296[] = {({ const Value t2297[] = {get(b_8804, NM(212), SITE(1555)), ({ const Value t2298[] = {({ const Value t2299 = L3_8808; ({ const Value t2300[] = {({ const Value t2301[] = {listed({Value(98.0), Value(116.0), Value(62.0)}), listed({Value(172.0), Value(146.0), Value(92.0)}), dry6_8907}; call(mixc17_8807, undefined, t2301, uint32_t(3)); })}; invoke(t2299, NM(282), SITE(1556), t2300, uint32_t(1)); }); }), Value(0.5)}; call(frost_8822, undefined, t2298, uint32_t(2)); })}; call(tone3_8820, undefined, t2297, uint32_t(2)); }), Value(0.95)}; call(css12_8806, undefined, t2296, uint32_t(2)); }); set(c2_8805, NM(25), t2302, SITE(1557)); t2302; });
(void)({ const Value t2303 = c2_8805; invoke(t2303, NM(176), SITE(1558), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// tower 12777
Value f220(Value K_9126, Value P15_9127, double x_9128, double w_9129, double H6_9130, Value s2_9131) { Globals& G = *now_; 
Value glass3_9132 = ({ const Value t2754[] = {K_9126}; call(G.windowsLit_546, undefined, t2754, uint32_t(1)); }); Value S210_9133 = ({ const Value t2755[] = {Value((({ Value t2756 = element(s2_9131, 0.0); (num(t2756) / num(element(G.STONE_539, 0.0))); }) * 0.86))}; call(G.stone_548, undefined, t2755, uint32_t(1)); }); Value lv_9134 = listed({listed({Value(0.0), Value(26.0), Value(w_9129)}), listed({Value(26.0), Value(48.0), Value((w_9129 * 0.95))}), listed({Value(48.0), Value(72.0), Value((w_9129 * 0.88))}), listed({Value(72.0), Value(98.0), Value((w_9129 * 0.7))})}); double mid5_9135 = (x_9128 + (w_9129 / 2.0));
for (Walk t2757(lv_9134); t2757.next();) { const Value t2758 = listOf(t2757.now()); Value b2_9139 = element(t2758, 0.0); Value t_9140 = element(t2758, 1.0); Value ww_9141 = element(t2758, 2.0);
{
(void)({ const Value t2759 = P15_9127; ({ const Value t2760[] = {listed({listed({Value((mid5_9135 - (num(ww_9141) / 2.0))), b2_9139}), listed({Value((mid5_9135 - (num(ww_9141) / 2.0))), t_9140}), listed({Value((mid5_9135 + (num(ww_9141) / 2.0))), t_9140}), listed({Value((mid5_9135 + (num(ww_9141) / 2.0))), b2_9139})}), s2_9131}; invoke(t2759, NM(260), SITE(1807), t2760, uint32_t(2)); }); });
Value l_9142 = Value(array()); double n3_9143 = (less(b2_9139, Value(72.0), 0) ? 2.0 : 1.0);
{ double e_9145 = 0.0;
for (; (e_9145 < n3_9143); (e_9145 = (e_9145 + 1.0))) {
{
double u_9146 = ({ double t2762 = (mid5_9135 - (num(ww_9141) / 2.0)); (t2762 + (num(ww_9141) * (0.13 + (e_9145 * 0.42)))); }); double v_9147 = (num(ww_9141) * ((n3_9143 > 1.0) ? 0.32 : 0.5)); double a0_9148 = ((n3_9143 > 1.0) ? u_9146 : (mid5_9135 - (v_9147 / 2.0)));
if (less(get(P15_9127, NM(250), SITE(1808)), Value(0.9), 1)) {
{
(void)({ const Value t2763 = l_9142; ({ const Value t2764[] = {listed({Value(a0_9148), add(b2_9139, Value(3.0)), Value((v_9147 * 0.44)), Value(((num(t_9140) - num(b2_9139)) - 6.0))}), listed({Value((a0_9148 + (v_9147 * 0.54))), add(b2_9139, Value(3.0)), Value((v_9147 * 0.44)), Value(((num(t_9140) - num(b2_9139)) - 6.0))})}; invoke(t2763, NM(2), SITE(1809), t2764, uint32_t(2)); }); });
}
} else {
(void)({ const Value t2765 = l_9142; ({ const Value t2766[] = {listed({Value(a0_9148), add(b2_9139, Value(3.0)), Value(v_9147), Value(((num(t_9140) - num(b2_9139)) - 6.0))})}; invoke(t2765, NM(2), SITE(1810), t2766, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t2767[] = {P15_9127, l_9142, glass3_9132}; call(G.arches_544, undefined, t2767, uint32_t(3)); });
(void)({ const Value t2768 = P15_9127; ({ const Value t2769[] = {listed({listed({Value((mid5_9135 + (num(ww_9141) * 0.3))), b2_9139}), listed({Value((mid5_9135 + (num(ww_9141) * 0.3))), t_9140}), listed({Value((mid5_9135 + (num(ww_9141) / 2.0))), t_9140}), listed({Value((mid5_9135 + (num(ww_9141) / 2.0))), b2_9139})}), Value(0.18)}; invoke(t2768, NM(265), SITE(1811), t2769, uint32_t(2)); }); });
if (less(get(P15_9127, NM(250), SITE(1812)), Value(0.8), 1)) {
(void)({ const Value t2770 = P15_9127; ({ const Value t2771[] = {listed({listed({listed({Value((mid5_9135 - (num(ww_9141) / 2.0))), t_9140}), listed({Value((mid5_9135 + (num(ww_9141) / 2.0))), t_9140})}), listed({listed({Value((mid5_9135 - (num(ww_9141) * 0.02))), b2_9139}), listed({Value((mid5_9135 - (num(ww_9141) * 0.02))), t_9140})})}), S210_9133, Value(Jmax(1.0, (0.7 * num(get(P15_9127, NM(250), SITE(1813))))))}; invoke(t2770, NM(261), SITE(1814), t2771, uint32_t(3)); }); });
}
Value pin_9144 = Value(array());
for (Walk t2772(listed({Value((-1.0)), Value(1.0)})); t2772.next();) { Value d_9149 = t2772.now();
{
(void)({ const Value t2773 = pin_9144; ({ const Value t2774[] = {listed({Value((mid5_9135 + ((num(d_9149) * num(ww_9141)) * 0.5))), Value((num(t_9140) - 9.0)), Value((num(ww_9141) * 0.11)), Value(17.0)}), listed({Value((mid5_9135 + ((num(d_9149) * num(ww_9141)) * 0.36))), Value((num(t_9140) - 4.0)), Value((num(ww_9141) * 0.07)), Value(11.0)})}; invoke(t2773, NM(2), SITE(1815), t2774, uint32_t(2)); }); });
(void)({ const Value t2775 = P15_9127; ({ const Value t2776[] = {Value(({ double t2777 = (mid5_9135 + ((num(d_9149) * num(ww_9141)) * 0.5)); (t2777 - (num(ww_9141) * 0.05)); })), b2_9139, Value((num(ww_9141) * 0.1)), Value(((num(t_9140) - num(b2_9139)) - 6.0)), s2_9131, Value(less(get(P15_9127, NM(250), SITE(1816)), Value(1.2), 1))}; invoke(t2775, NM(107), SITE(1817), t2776, uint32_t(6)); }); });
}
}
(void)({ const Value t2778[] = {P15_9127, pin_9144, S210_9133}; call(G.spikes_545, undefined, t2778, uint32_t(3)); });
}
}
double o_9136 = (w_9129 * 0.46); double b_9137 = 98.0;
(void)({ const Value t2779 = P15_9127; ({ const Value t2780[] = {listed({listed({Value((mid5_9135 - (o_9136 / 2.0))), Value((b_9137 - 4.0))}), listed({Value((mid5_9135 - (o_9136 / 2.0))), Value((b_9137 + 5.0))}), listed({Value((mid5_9135 + (o_9136 / 2.0))), Value((b_9137 + 5.0))}), listed({Value((mid5_9135 + (o_9136 / 2.0))), Value((b_9137 - 4.0))})}), s2_9131}; invoke(t2779, NM(260), SITE(1818), t2780, uint32_t(2)); }); });
(void)({ const Value t2781[] = {P15_9127, ({ const Value t2782 = listed({Value((-1.0)), Value((-0.5)), Value(0.5), Value(1.0)}); ({ const Value t2783[] = {Value(function(w221, "", 1, {Value(mid5_9135), Value(o_9136), Value(b_9137)}, 2))}; invoke(t2782, NM(16), SITE(1819), t2783, uint32_t(1)); }); }), S210_9133}; call(G.spikes_545, undefined, t2781, uint32_t(3)); });
Value top3_9138 = Value(array());
{ double e_9151 = 0.0;
for (; (e_9151 <= 16.0); (e_9151 = (e_9151 + 1.0))) {
{
double u_9152 = (e_9151 / 16.0);
(void)({ const Value t2785 = top3_9138; ({ const Value t2786[] = {listed({Value((mid5_9135 - ((o_9136 * 0.5) * (1.0 - u_9152)))), Value(((b_9137 + 5.0) + (((H6_9130 - b_9137) - 5.0) * u_9152)))})}; invoke(t2785, NM(2), SITE(1820), t2786, uint32_t(1)); }); });
}
} }
(void)({ const Value t2787 = P15_9127; ({ const Value t2788[] = {listed({listed({Value((mid5_9135 - (o_9136 / 2.0))), Value((b_9137 + 5.0))}), listed({Value(mid5_9135), Value(H6_9130)}), listed({Value((mid5_9135 + (o_9136 / 2.0))), Value((b_9137 + 5.0))})}), s2_9131}; invoke(t2787, NM(260), SITE(1821), t2788, uint32_t(2)); }); });
if (less(get(P15_9127, NM(250), SITE(1822)), Value(0.8), 1)) {
{
Value holes2_9153 = Value(array());
{ double e_9154 = 0.0;
for (; (e_9154 < 7.0); (e_9154 = (e_9154 + 1.0))) {
{
double u_9155 = (0.05 + (e_9154 * 0.115)); double y_9156 = ((b_9137 + 5.0) + (((H6_9130 - b_9137) - 5.0) * u_9155)); double r_9157 = ((o_9136 * 0.5) * (1.0 - u_9155));
(void)({ const Value t2790 = holes2_9153; ({ const Value t2791[] = {listed({Value((mid5_9135 - (r_9157 * 0.62))), Value(y_9156), Value((r_9157 * 0.5)), Value((4.6 * (1.0 - (u_9155 * 0.6))))}), listed({Value((mid5_9135 + (r_9157 * 0.12))), Value(y_9156), Value((r_9157 * 0.5)), Value((4.6 * (1.0 - (u_9155 * 0.6))))})}; invoke(t2790, NM(2), SITE(1823), t2791, uint32_t(2)); }); });
}
} }
(void)({ const Value t2792[] = {P15_9127, holes2_9153, ({ const Value t2793 = K_9126; ({ const Value t2794[] = {({ const Value t2795 = K_9126; ({ const Value t2796[] = {get(get(K_9126, NM(186), SITE(1824)), NM(289), SITE(1825)), get(get(K_9126, NM(186), SITE(1826)), NM(78), SITE(1827)), Value((0.35 + (0.3 * num(get(get(K_9126, NM(186), SITE(1828)), NM(278), SITE(1829))))))}; invoke(t2795, NM(249), SITE(1830), t2796, uint32_t(3)); }); }), Value(0.8)}; invoke(t2793, NM(248), SITE(1831), t2794, uint32_t(2)); }); })}; call(G.arches_544, undefined, t2792, uint32_t(3)); });
if (less(get(P15_9127, NM(250), SITE(1832)), Value(1.4), 1)) {
{
Value cr_9158 = Value(array());
{ double e_9159 = 1.0;
for (; (e_9159 < 15.0); (e_9159 = (e_9159 + 1.0))) {
{
const Value t2798 = listOf(element(top3_9138, e_9159)); Value a2_9160 = element(t2798, 0.0); Value y_9161 = element(t2798, 1.0);
(void)({ const Value t2799 = cr_9158; ({ const Value t2800[] = {listed({listed({a2_9160, y_9161}), listed({Value((num(a2_9160) - 0.9)), add(y_9161, Value(0.7))})}), listed({listed({Value(((2.0 * mid5_9135) - num(a2_9160))), y_9161}), listed({Value((((2.0 * mid5_9135) - num(a2_9160)) + 0.9)), add(y_9161, Value(0.7))})})}; invoke(t2799, NM(2), SITE(1833), t2800, uint32_t(2)); }); });
}
} }
(void)({ const Value t2801 = P15_9127; ({ const Value t2802[] = {cr_9158, S210_9133, Value(1.2)}; invoke(t2801, NM(261), SITE(1834), t2802, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t2803 = P15_9127; ({ const Value t2804[] = {listed({listed({Value((mid5_9135 + (o_9136 * 0.12))), Value((b_9137 + 5.0))}), listed({Value(mid5_9135), Value(H6_9130)}), listed({Value((mid5_9135 + (o_9136 / 2.0))), Value((b_9137 + 5.0))})}), Value(0.08)}; invoke(t2803, NM(265), SITE(1835), t2804, uint32_t(2)); }); });
(void)({ const Value t2805 = P15_9127; ({ const Value t2806[] = {listed({listed({listed({Value(mid5_9135), Value((H6_9130 - 1.0))}), listed({Value(mid5_9135), Value((H6_9130 + 6.0))})}), listed({listed({Value((mid5_9135 - 1.4)), Value((H6_9130 + 3.4))}), listed({Value((mid5_9135 + 1.4)), Value((H6_9130 + 3.4))})})}), s2_9131, Value(Jmax(1.0, (0.5 * num(get(P15_9127, NM(250), SITE(1836))))))}; invoke(t2805, NM(261), SITE(1837), t2806, uint32_t(3)); }); });
(void)({ const Value t2807 = P15_9127; ({ const Value t2808[] = {Value(mid5_9135), Value((H6_9130 + 6.0)), Value(1.8), listed({Value(230.0), Value(60.0), Value(50.0)}), Value(0.8)}; invoke(t2807, NM(272), SITE(1838), t2808, uint32_t(5)); }); });
return undefined;
}
// chemist 13948
Value f235(Value K_9239, Value P15_9240) { Globals& G = *now_; 
const Value t3001 = K_9239; needObject(t3001); Value L3_9241 = get(t3001, NM(186), SITE(1964)); Value stone3_9242 = listed({Value(158.0), Value(92.0), Value(76.0)}); Value white2_9243 = listed({Value(240.0), Value(238.0), Value(230.0)});
(void)({ const Value t3002 = P15_9240; ({ const Value t3003[] = {Value((-5.0)), Value((-2.0)), Value(10.0), Value(10.4), listed({Value(234.0), Value(220.0), Value(176.0)})}; invoke(t3002, NM(107), SITE(1965), t3003, uint32_t(5)); }); });
(void)({ const Value t3004 = P15_9240; ({ const Value t3005[] = {Value((-5.0)), Value((-0.2)), Value(10.0), Value(0.9), stone3_9242, Value(false)}; invoke(t3004, NM(107), SITE(1966), t3005, uint32_t(6)); }); });
(void)({ const Value t3006 = P15_9240; ({ const Value t3007[] = {Value((-5.0)), Value(2.05), Value(10.0), Value(0.14), white2_9243, Value(false)}; invoke(t3006, NM(107), SITE(1967), t3007, uint32_t(6)); }); });
(void)({ const Value t3008 = P15_9240; ({ const Value t3009[] = {Value((-5.3)), Value(8.4), Value(10.6), Value(0.3), listed({Value(134.0), Value(110.0), Value(84.0)})}; invoke(t3008, NM(107), SITE(1968), t3009, uint32_t(5)); }); });
(void)({ const Value t3010 = P15_9240; ({ const Value t3011[] = {listed({listed({Value((-5.3)), Value(8.7)}), listed({Value((-4.6)), Value(9.7)}), listed({Value(4.6), Value(9.7)}), listed({Value(5.3), Value(8.7)})}), listed({Value(128.0), Value(74.0), Value(58.0)})}; invoke(t3010, NM(260), SITE(1969), t3011, uint32_t(2)); }); });
for (Walk t3012(listed({Value((-3.1)), Value(3.1)})); t3012.next();) { Value x_9246 = t3012.now();
{
(void)({ const Value t3013 = P15_9240; ({ const Value t3014[] = {Value((num(x_9246) - 0.8)), Value(2.5), Value(1.6), Value(2.75), white2_9243, Value(false)}; invoke(t3013, NM(107), SITE(1970), t3014, uint32_t(6)); }); });
(void)({ const Value t3015 = P15_9240; ({ const Value t3016[] = {Value((num(x_9246) - 0.55)), Value(2.65), Value(1.1), Value(2.4), f236(0.4, K_9239, L3_9241)}; invoke(t3015, NM(107), SITE(1971), t3016, uint32_t(5)); }); });
(void)({ const Value t3017 = P15_9240; ({ const Value t3018[] = {Value((num(x_9246) - 0.95)), Value(5.2), Value(1.9), Value(0.22), white2_9243, Value(false)}; invoke(t3017, NM(107), SITE(1972), t3018, uint32_t(6)); }); });
(void)({ const Value t3019 = P15_9240; ({ const Value t3020[] = {Value((num(x_9246) - 0.05)), Value(2.65), Value(0.1), Value(2.4), white2_9243, Value(false)}; invoke(t3019, NM(107), SITE(1973), t3020, uint32_t(6)); }); });
(void)({ const Value t3021 = P15_9240; ({ const Value t3022[] = {Value((num(x_9246) - 0.55)), Value(4.1), Value(1.1), Value(0.1), white2_9243, Value(false)}; invoke(t3021, NM(107), SITE(1974), t3022, uint32_t(6)); }); });
}
}
(void)({ const Value t3023 = P15_9240; ({ const Value t3024[] = {Value((-0.85)), Value(2.1), Value(1.7), Value(3.2), white2_9243, Value(false)}; invoke(t3023, NM(107), SITE(1975), t3024, uint32_t(6)); }); });
(void)({ const Value t3025 = P15_9240; ({ const Value t3026[] = {Value((-0.6)), Value(2.1), Value(1.2), Value(2.9), listed({Value(62.0), Value(54.0), Value(50.0)})}; invoke(t3025, NM(107), SITE(1976), t3026, uint32_t(5)); }); });
(void)({ const Value t3027 = P15_9240; ({ const Value t3028[] = {Value((-1.0)), Value(5.25), Value(2.0), Value(0.24), white2_9243, Value(false)}; invoke(t3027, NM(107), SITE(1977), t3028, uint32_t(6)); }); });
for (Walk t3029(listed({Value((-3.1)), Value(0.0), Value(3.1)})); t3029.next();) { Value x_9247 = t3029.now();
{
(void)({ const Value t3030 = P15_9240; ({ const Value t3031[] = {Value((num(x_9247) - 0.5)), Value(6.75), Value(1.0), Value(1.3), white2_9243, Value(false)}; invoke(t3030, NM(107), SITE(1978), t3031, uint32_t(6)); }); });
(void)({ const Value t3032 = P15_9240; ({ const Value t3033[] = {Value((num(x_9247) - 0.36)), Value(6.87), Value(0.72), Value(1.05), f236((0.35 + (0.04 * num(x_9247))), K_9239, L3_9241)}; invoke(t3032, NM(107), SITE(1979), t3033, uint32_t(5)); }); });
}
}
(void)({ const Value t3034 = P15_9240; ({ const Value t3035[] = {TX(140), Value(0.0), Value(5.72), Value(0.82), ({ const Value t3036 = K_9239; ({ const Value t3037[] = {({ const Value t3038 = K_9239; ({ const Value t3039[] = {listed({Value(40.0), Value(36.0), Value(32.0)}), listed({Value(255.0), Value(226.0), Value(170.0)}), get(L3_9241, NM(218), SITE(1980))}; invoke(t3038, NM(249), SITE(1981), t3039, uint32_t(3)); }); })}; invoke(t3036, NM(248), SITE(1982), t3037, uint32_t(1)); }); })}; invoke(t3034, NM(37), SITE(1983), t3035, uint32_t(5)); }); });
(void)({ const Value t3040 = P15_9240; ({ const Value t3041[] = {Value(0.0), Value(5.4), Value(3.0), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(0.8), Value(0.14)}; invoke(t3040, NM(272), SITE(1984), t3041, uint32_t(6)); }); });
(void)({ const Value t3042 = P15_9240; ({ const Value t3043[] = {listed({listed({Value((-4.5)), Value(0.0)}), listed({Value((-1.2)), Value(2.1)}), listed({Value(1.2), Value(2.1)}), listed({Value(4.5), Value(0.0)})}), stone3_9242}; invoke(t3042, NM(260), SITE(1985), t3043, uint32_t(2)); }); });
(void)({ const Value t3044 = P15_9240; ({ const Value t3045[] = {Value((-0.5)), Value(0.0), Value(1.0), Value(1.35), listed({Value(84.0), Value(66.0), Value(54.0)})}; invoke(t3044, NM(107), SITE(1986), t3045, uint32_t(5)); }); });
(void)({ const Value t3046 = P15_9240; ({ const Value t3047[] = {({ Arr* t3048 = array(2); t3048->push(listed({listed({Value((-4.5)), Value(0.95)}), listed({Value((-1.2)), Value(3.05)}), listed({Value(1.2), Value(3.05)}), listed({Value(4.5), Value(0.95)})})); spread(t3048, ({ const Value t3049 = row({-4.5, -3.4, -2.3, -1.2, -0.4, 0.4, 1.2, 2.3, 3.4, 4.5}); ({ const Value t3050[] = {Value(function(w237, "", 1, {}, 2))}; invoke(t3049, NM(16), SITE(1987), t3050, uint32_t(1)); }); })); Value{t3048}; }), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(Jmax(1.0, (0.07 * num(get(P15_9240, NM(250), SITE(1988))))))}; invoke(t3046, NM(261), SITE(1989), t3047, uint32_t(3)); }); });
for (Walk t3051(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t3051.next();) { Value x_9250 = t3051.now();
{
(void)({ const Value t3052 = P15_9240; ({ const Value t3053[] = {x_9250, Value(3.05), Value(0.24), listed({Value(92.0), Value(120.0), Value(70.0)}), Value(false)}; invoke(t3052, NM(246), SITE(1990), t3053, uint32_t(5)); }); });
(void)({ const Value t3054 = P15_9240; ({ const Value t3055[] = {add(x_9250, Value(0.12)), Value(3.16), Value(0.12), listed({Value(206.0), Value(92.0), Value(84.0)}), Value(false)}; invoke(t3054, NM(246), SITE(1991), t3055, uint32_t(5)); }); });
}
}
(void)({ const Value t3056 = P15_9240; ({ const Value t3057[] = {Value(3.6), Value(6.3), Value(1.1), Value(0.07), listed({Value(60.0), Value(56.0), Value(52.0)}), Value(false)}; invoke(t3056, NM(107), SITE(1992), t3057, uint32_t(6)); }); });
(void)({ const Value t3058 = P15_9240; ({ const Value t3059[] = {Value(4.1), Value(5.65), Value(0.6), Value(0.6), G.gold_634}; invoke(t3058, NM(107), SITE(1993), t3059, uint32_t(5)); }); });
(void)({ const Value t3060 = P15_9240; ({ const Value t3061[] = {Value((-2.05)), Value(1.6), Value(0.85), Value(0.95), listed({Value(204.0), Value(48.0), Value(38.0)})}; invoke(t3060, NM(107), SITE(1994), t3061, uint32_t(5)); }); });
(void)({ const Value t3062 = P15_9240; ({ const Value t3063[] = {Value((-1.85)), Value(2.55), Value(0.45), Value(0.16), listed({Value(150.0), Value(34.0), Value(28.0)}), Value(false)}; invoke(t3062, NM(107), SITE(1995), t3063, uint32_t(6)); }); });
(void)({ const Value t3064 = P15_9240; ({ const Value t3065[] = {listed({listed({Value((-2.05)), Value(2.3)}), listed({Value((-2.4)), Value(2.7)}), listed({Value((-2.3)), Value(2.76)}), listed({Value((-1.95)), Value(2.5)})}), listed({Value(150.0), Value(34.0), Value(28.0)})}; invoke(t3064, NM(260), SITE(1996), t3065, uint32_t(2)); }); });
return undefined;
}
// r 15725
Value f259(double n3_9452, Value world_9432, Box* i_9442) { Globals& G = *now_; 
return ({ const Value t3628[] = {get(world_9432, NM(131), SITE(2360)), Value((940.0 + n3_9452)), i_9442->v}; call(G.hash_228, undefined, t3628, uint32_t(3)); });
}
// function 19791
Value w310(const Call& c) { (void)c;     Value q2_9852 = c[0]; 
return Value((((equal(get(q2_9852, NM(56), SITE(2847)), TX(47)) || equal(get(q2_9852, NM(56), SITE(2848)), TX(60))) || equal(get(q2_9852, NM(56), SITE(2849)), TX(48))) || equal(get(q2_9852, NM(56), SITE(2850)), TX(195))));
}
// open_ 20116
Value f351(Value sights9_9974, Value seen2_9973, Box* x2_10156, Value was_9975, Value put__9976) { 
Value l_10163 = ({ const Value t5133 = sights9_9974; ({ const Value t5134[] = {Value(function(w352, "", 1, {seen2_9973, Value(reinterpret_cast<uint64_t>(x2_10156), 0), put__9976}, 2))}; invoke(t5133, NM(52), SITE(3243), t5134, uint32_t(1)); }); }); Value n4_10164 = ({ const Value t5135 = l_10163; ({ const Value t5136[] = {Value(function(w353, "", 1, {was_9975}, 2))}; invoke(t5135, NM(52), SITE(3244), t5136, uint32_t(1)); }); });
return (truthy(lengthOf(n4_10164, SITE(3245))) ? n4_10164 : l_10163);
}
// prev 19838
Value f388(Value c2_10284, Box* journeys9_9863, Box* JOURNEYS_9857, Box* seed2_9853) { 
return (truthy(get(c2_10284, NM(135), SITE(3367))) ? ({ Value t5270 = f380(get(c2_10284, NM(371), SITE(3363)), journeys9_9863, JOURNEYS_9857, seed2_9853); element(t5270, (num(get(c2_10284, NM(135), SITE(3364))) - 1.0)); }) : ({ const Value t5271 = f380(Value((num(get(c2_10284, NM(371), SITE(3365))) - 1.0)), journeys9_9863, JOURNEYS_9857, seed2_9853); ({ const Value t5272[] = {Value((-1.0))}; invoke(t5271, NM(53), SITE(3366), t5272, uint32_t(1)); }); }));
}
// heading 20441
Value w458(const Call& c) { Globals& G = *now_; (void)c;   Box* find2_9893 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_9892 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_9863 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_9857 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_9853 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_9871 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_9865 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build9_9889 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value s2_10490 = c[0]; 
Value c2_10491 = f417(s2_10490, here3_9892, journeys9_9863, JOURNEYS_9857, seed2_9853, N8_9871, chapters_9865, build9_9889); double u_10492 = ({ double t5542 = (num(s2_10490) - num(get(c2_10491, NM(123), SITE(3594)))); (t5542 / num(get(c2_10491, NM(186), SITE(3595)))); });
return ({ const Value t5543[] = {Value(f415(c2_10491, seed2_9853)), Value(f415(f387(c2_10491, journeys9_9863, JOURNEYS_9857, seed2_9853), seed2_9853)), ({ const Value t5544[] = {Value(u_10492)}; call(G.S2_226, undefined, t5544, uint32_t(1)); })}; call(G.mix3_225, undefined, t5543, uint32_t(3)); });
}
// at15 25865
double f542(double k_11263, Value K_11174, Value row7_11177, double i0_11178, double j_11254, double side7_11210, double g_11191) { 
return ({ Value t7438 = get(K_11174, NM(642), SITE(5135)); (num(t7438) - (({ Value t7437 = ({ const Value t7435 = row7_11177; ({ const Value t7436[] = {Value(((i0_11178 + j_11254) + (side7_11210 * k_11263)))}; invoke(t7435, NM(53), SITE(5136), t7436, uint32_t(1)); }); }); (num(t7437) - num(get(K_11174, NM(643), SITE(5137)))); }) * g_11191)); });
}
// bag 26907
Value w603(const Call& c) { (void)c;   const Value x_11550 = c.fn->held_()[0]; const Value y_11551 = c.fn->held_()[1]; const Value tint4_11542 = c.fn->held_()[2]; const Value o_11548 = c.fn->held_()[3]; const Value area5_11545 = c.fn->held_()[4]; const Value line8_11543 = c.fn->held_()[5]; const Value c2_11539 = c.fn->held_()[6]; const Value w_11540 = c.fn->held_()[7];   
(void)({ double t8326 = (num(x_11550) - 0.11); double t8327 = (num(y_11551) - 0.3); f579(Value(t8326), Value(t8327), 0.24, 0.26, ({ const Value t8324[] = {({ const Value t8325 = get(o_11548, NM(162), SITE(5721)); truthy(t8325) ? t8325 : TX(405); })}; call(tint4_11542, undefined, t8324, uint32_t(1)); }), undefined, area5_11545); });
(void)f580(listed({listed({Value((num(x_11550) - 0.05)), Value((num(y_11551) - 0.04))}), listed({x_11550, add(y_11551, Value(0.02))}), listed({add(x_11550, Value(0.06)), Value((num(y_11551) - 0.04))})}), 0.015, undefined, line8_11543, c2_11539, w_11540);
return undefined;
}
// function 27463
Value w679(const Call& c) { Globals& G = *now_; (void)c;   const Value hip_11687 = c.fn->held_()[0]; const Value elb_11688 = c.fn->held_()[1]; const Value q2_11637 = c.fn->held_()[2]; const Value leap3_11672 = c.fn->held_()[3]; const bool step4_11645 = truthy(c.fn->held_()[4]); const double ph_11671 = num(c.fn->held_()[5]); const Value OFF5_11674 = c.fn->held_()[6]; const Value o_11636 = c.fn->held_()[7]; const Value duty_11675 = c.fn->held_()[8]; const double down5_11677 = num(c.fn->held_()[9]); const bool fine_11646 = truthy(c.fn->held_()[10]); const Value id_11643 = c.fn->held_()[11]; const double rise_11679 = num(c.fn->held_()[12]); const Value sit2_11680 = c.fn->held_()[13]; const Value itch_11663 = c.fn->held_()[14]; const Value T5_11644 = c.fn->held_()[15];  Value i_11729 = c[0]; 
bool hind_11730 = less(i_11729, Value(2.0), 0); bool far7_11731 = !truthy(double(i32(num(i_11729)) & i32(1.0)));
Value top3_11732 = (hind_11730 ? hip_11687 : elb_11688);
Value rest5_11733 = (hind_11730 ? get(q2_11637, NM(575), SITE(5978)) : get(q2_11637, NM(796), SITE(5979))); Value H6_11734 = element(rest5_11733, 1.0); Value X02_11735 = add(add(element(rest5_11733, 0.0), Value((hind_11730 ? (-0.05) : 0.01))), Value((far7_11731 ? (hind_11730 ? 0.07 : (-0.06)) : 0.0))); Value w_11736 = (hind_11730 ? get(q2_11637, NM(797), SITE(5980)) : get(q2_11637, NM(279), SITE(5981)));
Value fx2_11737 = X02_11735; Value fy2_11738 = Value(0.0);
if (truthy(leap3_11672)) {
{
double e_11745 = (far7_11731 ? 0.06 : 0.0);
if (hind_11730) {
{
(void)(fx2_11737 = ({ Value t9042 = fx2_11737; add(t9042, Value((num(({ const Value t9041[] = {Value((-0.36)), Value(0.16), leap3_11672}; call(G.mix3_225, undefined, t9041, uint32_t(3)); })) - e_11745))); }));
(void)(fy2_11738 = Value((num(({ const Value t9043[] = {Value(0.04), Value(0.3), leap3_11672}; call(G.mix3_225, undefined, t9043, uint32_t(3)); })) * num(H6_11734))));
}
} else {
{
(void)(fx2_11737 = ({ Value t9045 = fx2_11737; add(t9045, add(({ const Value t9044[] = {Value(0.02), Value(0.26), leap3_11672}; call(G.mix3_225, undefined, t9044, uint32_t(3)); }), Value(e_11745))); }));
(void)(fy2_11738 = Value((num(({ const Value t9046[] = {Value(0.42), Value(0.06), leap3_11672}; call(G.mix3_225, undefined, t9046, uint32_t(3)); })) * num(H6_11734))));
}
}
}
} else {
if (step4_11645) {
{
Value f3_11746 = ({ const Value t9047[] = {add(Value(ph_11671), element(OFF5_11674, i_11729)), ({ const Value t9048[] = {q2_11637, get(o_11636, NM(351), SITE(5982)), duty_11675}; call(G.reach__1061, undefined, t9048, uint32_t(3)); }), duty_11675, Value(((hind_11730 ? 0.1 : 0.13) * (truthy(get(o_11636, NM(351), SITE(5983))) ? 1.7 : 1.0)))}; call(G.foot__1064, undefined, t9047, uint32_t(4)); });
(void)(fx2_11737 = ({ Value t9049 = fx2_11737; add(t9049, element(f3_11746, 0.0)); }));
(void)(fy2_11738 = ({ Value t9050 = fy2_11738; add(t9050, element(f3_11746, 1.0)); }));
(void)(top3_11732 = listed({({ Value t9051 = element(top3_11732, 0.0); add(t9051, Value((num(element(f3_11746, 0.0)) * (hind_11730 ? 0.12 : 0.3)))); }), element(top3_11732, 1.0)}));
}
} else {
if ((!truthy(down5_11677) && fine_11646)) {
(void)(fx2_11737 = ({ Value t9053 = fx2_11737; add(t9053, Value(((num(({ const Value t9052[] = {id_11643, add(Value(60.0), i_11729)}; call(G.hash_228, undefined, t9052, uint32_t(2)); })) - 0.5) * 0.09))); }));
}
}
}
if (truthy(({ const bool t9054 = !hind_11730; !t9054 ? Value(t9054) : Value(rise_11679); }))) {
{
(void)(fy2_11738 = add(fy2_11738, Value(rise_11679)));
(void)(fx2_11737 = add(fx2_11737, Value(0.06)));
}
}
if (truthy(({ const Value t9055 = get(o_11636, NM(791), SITE(5984)); !truthy(t9055) ? t9055 : Value(hind_11730); }))) {
(void)(fx2_11737 = ({ Value t9056 = fx2_11737; add(t9056, Value((0.16 * num(get(o_11636, NM(791), SITE(5985)))))); }));
}
if (truthy(({ const Value t9057 = sit2_11680; !truthy(t9057) ? t9057 : Value(hind_11730); }))) {
{
Value hk_11747 = listed({add(add(element(top3_11732, 0.0), Value(0.06)), Value((far7_11731 ? 0.07 : 0.0))), Value((num(element(w_11736, 2.0)) * 1.3))}); Value kn2_11748 = listed({add(({ Value t9058 = element(top3_11732, 0.0); add(t9058, Value((0.36 * num(H6_11734)))); }), Value((far7_11731 ? 0.06 : 0.0))), ({ Value t9059 = element(top3_11732, 1.0); add(t9059, Value((0.28 * num(H6_11734)))); })});
return made(SHAPE(99), {Value(far7_11731), Value(hind_11730), listed({top3_11732, kn2_11748, hk_11747, listed({({ Value t9060 = element(hk_11747, 0.0); add(t9060, Value((0.14 * num(H6_11734)))); }), element(w_11736, 2.0)}), listed({({ Value t9061 = element(hk_11747, 0.0); add(t9061, Value((0.34 * num(H6_11734)))); }), Value((num(element(w_11736, 3.0)) * 0.8))})}), listed({Value((num(element(w_11736, 0.0)) * 1.15)), Value((num(element(w_11736, 1.0)) * 1.7)), Value((num(element(w_11736, 2.0)) * 1.2)), element(w_11736, 2.0), element(w_11736, 3.0)})});
}
}
if (truthy(down5_11677)) {
{
if (hind_11730) {
{
Value hk_11750 = listed({Value((num(add(element(get(q2_11637, NM(575), SITE(5986)), 0.0), Value(0.02))) - (far7_11731 ? (-0.08) : 0.0))), add(element(w_11736, 2.0), Value(0.01))});
return made(SHAPE(99), {Value(far7_11731), Value(hind_11730), listed({top3_11732, ({ const Value t9062[] = {element(top3_11732, 0.0), element(top3_11732, 1.0), element(hk_11750, 0.0), element(hk_11750, 1.0), Value(0.24), Value(0.26), Value(1.0)}; call(G.bend_1058, undefined, t9062, uint32_t(7)); }), hk_11750, listed({({ Value t9063 = element(hk_11750, 0.0); add(t9063, Value((num(H6_11734) * 0.36))); }), element(w_11736, 2.0)}), listed({({ Value t9064 = element(hk_11750, 0.0); add(t9064, Value((num(H6_11734) * 0.42))); }), Value((num(element(w_11736, 3.0)) * 0.8))})}), listed({Value((num(element(w_11736, 0.0)) * 1.1)), Value((num(element(w_11736, 1.0)) * 1.2)), element(w_11736, 2.0), element(w_11736, 2.0), element(w_11736, 3.0)})});
}
}
Value kn2_11749 = listed({add(({ Value t9065 = element(get(q2_11637, NM(796), SITE(5987)), 0.0); add(t9065, Value((num(H6_11734) * 0.34))); }), Value((far7_11731 ? 0.1 : 0.0))), add(element(w_11736, 2.0), Value(0.01))});
return made(SHAPE(99), {Value(far7_11731), Value(hind_11730), listed({top3_11732, listed({({ const Value t9066[] = {element(top3_11732, 0.0), element(kn2_11749, 0.0), Value(0.55)}; call(G.mix3_225, undefined, t9066, uint32_t(3)); }), ({ const Value t9067[] = {element(top3_11732, 1.0), element(kn2_11749, 1.0), Value(0.7)}; call(G.mix3_225, undefined, t9067, uint32_t(3)); })}), kn2_11749, listed({Value(({ Value t9068 = element(kn2_11749, 0.0); (num(t9068) - (num(H6_11734) * 0.3)); })), Value((num(element(w_11736, 2.0)) * 0.9))}), listed({Value(({ Value t9069 = element(kn2_11749, 0.0); (num(t9069) - (num(H6_11734) * 0.36)); })), Value((num(element(w_11736, 3.0)) * 0.7))})}), listed({element(w_11736, 0.0), element(w_11736, 1.0), Value((num(element(w_11736, 1.0)) * 0.9)), element(w_11736, 2.0), element(w_11736, 3.0)})});
}
}
double turn5_11739 = 0.0;
if (truthy(({ const Value t9070 = get(o_11636, NM(675), SITE(5988)); !truthy(t9070) ? t9070 : Value(equal(i_11729, Value(1.0))); }))) {
{
(void)(fx2_11737 = Value(({ Value t9071 = element(get(q2_11637, NM(575), SITE(5989)), 0.0); (num(t9071) - (0.62 * num(H6_11734))); })));
(void)(fy2_11738 = Value((num(H6_11734) * 0.78)));
(void)(turn5_11739 = 1.35);
}
}
if (truthy(({ const Value t9072 = itch_11663; !truthy(t9072) ? t9072 : Value(equal(i_11729, Value(1.0))); }))) {
{
(void)(fx2_11737 = ({ const Value t9073[] = {fx2_11737, add(element(get(q2_11637, NM(796), SITE(5990)), 0.0), Value(0.12)), itch_11663}; call(G.mix3_225, undefined, t9073, uint32_t(3)); }));
(void)(fy2_11738 = ({ const Value t9074[] = {fy2_11738, Value((0.86 + (0.05 * num(({ const Value t9075[] = {Value((num(T5_11644) * 40.0))}; call(G.sin3_1026, undefined, t9075, uint32_t(1)); }))))), itch_11663}; call(G.mix3_225, undefined, t9074, uint32_t(3)); }));
(void)(turn5_11739 = ((-1.2) * num(itch_11663)));
}
}
double pn_11740 = (truthy(get(q2_11637, NM(795), SITE(5991))) ? 0.085 : 0.075); double up6_11741 = ({ Value t9077 = fy2_11738; (num(t9077) - (truthy(({ const double t9076 = rise_11679; !truthy(t9076) ? Value(t9076) : Value(!hind_11730); })) ? rise_11679 : 0.0)); });
if (hind_11730) {
{
Value lean5_11751 = ({ Value t9079 = add(({ const Value t9078[] = {Value(((num(X02_11735) - num(fx2_11737)) * 0.85)), Value((-0.35)), Value(0.5)}; call(G.clamp4_224, undefined, t9078, uint32_t(3)); }), Value((up6_11741 * 1.6))); add(t9079, Value(turn5_11739)); }); double Mt_11752 = (num(H6_11734) * (truthy(get(q2_11637, NM(795), SITE(5992))) ? 0.3 : 0.33)); Value ft2_11753 = listed({Value(((num(fx2_11737) - 0.02) - (0.25 * up6_11741))), add(fy2_11738, Value(pn_11740))}); Value hk_11754 = listed({Value(({ Value t9082 = ({ Value t9081 = element(ft2_11753, 0.0); add(t9081, Value((num(({ const Value t9080[] = {lean5_11751}; call(G.sin3_1026, undefined, t9080, uint32_t(1)); })) * Mt_11752))); }); (num(t9082) - (truthy(get(q2_11637, NM(795), SITE(5993))) ? 0.045 : 0.02)); })), ({ Value t9084 = element(ft2_11753, 1.0); add(t9084, Value((num(({ const Value t9083[] = {lean5_11751}; call(G.cos3_1027, undefined, t9083, uint32_t(1)); })) * Mt_11752))); })}); Value d2_11755 = ({ const Value t9085[] = {Value(((num(element(get(q2_11637, NM(575), SITE(5994)), 0.0)) - num(X02_11735)) + 0.02)), Value(((num(H6_11734) - pn_11740) - Mt_11752))}; call(G.hypot3_1033, undefined, t9085, uint32_t(2)); }); double la_11756 = (num(d2_11755) * 0.56); double lb_11757 = (num(d2_11755) * 0.54);
return made(SHAPE(99), {Value(far7_11731), Value(hind_11730), listed({top3_11732, ({ const Value t9086[] = {element(top3_11732, 0.0), element(top3_11732, 1.0), element(hk_11754, 0.0), element(hk_11754, 1.0), Value(la_11756), Value(lb_11757), Value(1.0)}; call(G.bend_1058, undefined, t9086, uint32_t(7)); }), hk_11754, ft2_11753, listed({({ Value t9087 = fx2_11737; add(t9087, Value((truthy(get(q2_11637, NM(795), SITE(5995))) ? 0.03 : 0.012))); }), add(fy2_11738, Value(0.02))})}), listed({element(w_11736, 0.0), Value((num(element(w_11736, 1.0)) * 1.45)), Value((num(element(w_11736, 1.0)) * 0.8)), element(w_11736, 2.0), element(w_11736, 3.0)})});
}
}
Value ft_11742 = listed({Value(((num(fx2_11737) - 0.012) - (0.5 * up6_11741))), add(fy2_11738, Value(pn_11740))}); double d_11743 = (num(H6_11734) - pn_11740); Value kn_11744 = ({ const Value t9088[] = {element(top3_11732, 0.0), element(top3_11732, 1.0), element(ft_11742, 0.0), element(ft_11742, 1.0), Value((d_11743 * 0.52)), Value((d_11743 * 0.492)), Value(1.0)}; call(G.bend_1058, undefined, t9088, uint32_t(7)); });
return made(SHAPE(99), {Value(far7_11731), Value(hind_11730), listed({top3_11732, listed({({ const Value t9089[] = {element(top3_11732, 0.0), element(kn_11744, 0.0), Value(0.5)}; call(G.mix3_225, undefined, t9089, uint32_t(3)); }), ({ const Value t9090[] = {element(top3_11732, 1.0), element(kn_11744, 1.0), Value(0.5)}; call(G.mix3_225, undefined, t9090, uint32_t(3)); })}), kn_11744, ft_11742, listed({({ Value t9091 = fx2_11737; add(t9091, Value((truthy(get(q2_11637, NM(795), SITE(5996))) ? 0.03 : 0.012))); }), add(fy2_11738, Value(0.02))})}), listed({element(w_11736, 0.0), Value((num(element(w_11736, 1.0)) * 1.12)), Value((num(element(w_11736, 1.0)) * 0.88)), element(w_11736, 2.0), element(w_11736, 3.0)})});
}
// function 28103
Value w711(const Call& c) { (void)c;   Box* c2_11631 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_11636 = c.fn->held_()[1]; const Value line8_11650 = c.fn->held_()[2]; const double lw_11649 = num(c.fn->held_()[3]);   
(void)({ const Value t9693 = c2_11631->v; invoke(t9693, NM(174), SITE(6396), nullptr, uint32_t(0)); });
(void)({ const Value t9694 = c2_11631->v; ({ const Value t9695[] = {Value((-0.22)), Value(0.99)}; invoke(t9694, NM(181), SITE(6397), t9695, uint32_t(2)); }); });
(void)({ const Value t9696 = c2_11631->v; ({ const Value t9697[] = {Value((-0.24)), Value(1.12), Value((-0.16)), Value(1.13)}; invoke(t9696, NM(227), SITE(6398), t9697, uint32_t(4)); }); });
(void)({ const Value t9698 = c2_11631->v; ({ const Value t9699[] = {Value(0.0), Value(1.0), Value(0.12), Value(1.03)}; invoke(t9698, NM(227), SITE(6399), t9699, uint32_t(4)); }); });
(void)({ const Value t9700 = c2_11631->v; ({ const Value t9701[] = {Value(0.19), Value(1.16)}; invoke(t9700, NM(180), SITE(6400), t9701, uint32_t(2)); }); });
(void)({ const Value t9702 = c2_11631->v; ({ const Value t9703[] = {Value(0.22), Value(1.02)}; invoke(t9702, NM(180), SITE(6401), t9703, uint32_t(2)); }); });
(void)({ const Value t9704 = c2_11631->v; ({ const Value t9705[] = {Value(0.14), Value(0.74)}; invoke(t9704, NM(180), SITE(6402), t9705, uint32_t(2)); }); });
(void)({ const Value t9706 = c2_11631->v; ({ const Value t9707[] = {Value((-0.14)), Value(0.74)}; invoke(t9706, NM(180), SITE(6403), t9707, uint32_t(2)); }); });
(void)({ const Value t9708 = c2_11631->v; invoke(t9708, NM(179), SITE(6404), nullptr, uint32_t(0)); });
(void)({ Value t9712 = c2_11631->v; ({ const Value t9711 = (truthy(get(o_11636, NM(306), SITE(6406))) ? ({ const Value t9709 = o_11636; ({ const Value t9710[] = {TX(544)}; invoke(t9709, NM(306), SITE(6405), t9710, uint32_t(1)); }); }) : TX(544)); set(t9712, NM(25), t9711, SITE(6407)); t9711; }); });
(void)({ const Value t9713 = c2_11631->v; invoke(t9713, NM(176), SITE(6408), nullptr, uint32_t(0)); });
(void)({ const Value t9714 = line8_11650; set(c2_11631->v, NM(173), t9714, SITE(6409)); t9714; });
(void)({ const double t9715 = lw_11649; set(c2_11631->v, NM(177), Value(t9715), SITE(6410)); t9715; });
(void)({ const Value t9716 = c2_11631->v; invoke(t9716, NM(178), SITE(6411), nullptr, uint32_t(0)); });
(void)({ const Value t9717 = c2_11631->v; invoke(t9717, NM(174), SITE(6412), nullptr, uint32_t(0)); });
(void)({ const Value t9718 = c2_11631->v; ({ const Value t9719[] = {Value(0.0), Value(0.76)}; invoke(t9718, NM(181), SITE(6413), t9719, uint32_t(2)); }); });
(void)({ const Value t9720 = c2_11631->v; ({ const Value t9721[] = {Value(0.02), Value(0.5)}; invoke(t9720, NM(180), SITE(6414), t9721, uint32_t(2)); }); });
(void)({ const double t9722 = 0.02; set(c2_11631->v, NM(177), Value(t9722), SITE(6415)); t9722; });
(void)({ Value t9726 = c2_11631->v; ({ const Value t9725 = (truthy(get(o_11636, NM(306), SITE(6417))) ? ({ const Value t9723 = o_11636; ({ const Value t9724[] = {TX(545)}; invoke(t9723, NM(306), SITE(6416), t9724, uint32_t(1)); }); }) : TX(545)); set(t9726, NM(173), t9725, SITE(6418)); t9725; }); });
(void)({ const Value t9727 = c2_11631->v; invoke(t9727, NM(178), SITE(6419), nullptr, uint32_t(0)); });
return undefined;
}
// edge5 28648
Value f722(double k_12086, bool fine_12004, Value al_12047, Value c2_11991, Value line8_12008, double lw_12007) { 
if (!fine_12004) {
return undefined;
}
(void)({ const double t10649 = (num(al_12047) * 0.7); set(c2_11991, NM(45), Value(t10649), SITE(7050)); t10649; });
(void)({ const Value t10650 = line8_12008; set(c2_11991, NM(173), t10650, SITE(7051)); t10650; });
(void)({ const double t10651 = (lw_12007 * k_12086); set(c2_11991, NM(177), Value(t10651), SITE(7052)); t10651; });
(void)({ const Value t10652 = c2_11991; invoke(t10652, NM(178), SITE(7053), nullptr, uint32_t(0)); });
(void)({ const Value t10653 = al_12047; set(c2_11991, NM(45), t10653, SITE(7054)); t10653; });
return undefined;
}
// function 30270
Value w773(const Call& c) { (void)c;     Value q2_12571 = c[0]; Value i_12572 = c[1]; 
return (equal(i_12572, Value(2.0)) ? f767(q2_12571, false) : q2_12571);
}
// function 31119
Value w804(const Call& c) { (void)c;      
return Value(array());
}
// go4 32004
Value f865(Value K_13138, Value B13_13154, Value T5_13153, Value R4_13155, Value i_13139, Value box10_13150) { Globals& G = *now_; 
return ({ const Value t13601[] = {K_13138, B13_13154, T5_13153, R4_13155, made(SHAPE(111), {({ const Value t13602 = get(i_13139, NM(131), SITE(8824)); truthy(t13602) ? t13602 : Value(1.0); }), Value(array()), box10_13150})}; call(G.drawRoom_6371, undefined, t13601, uint32_t(5)); });
}
Value w865(const Call& c) { (void)c; const Value K_13138 = c.fn->held_()[0]; const Value B13_13154 = c.fn->held_()[1]; const Value T5_13153 = c.fn->held_()[2]; const Value R4_13155 = c.fn->held_()[3]; const Value i_13139 = c.fn->held_()[4]; const Value box10_13150 = c.fn->held_()[5]; return Value(f865(K_13138, B13_13154, T5_13153, R4_13155, i_13139, box10_13150)); }
// function 33531
Value w996(const Call& c) { (void)c;     Value a2_13664 = c[0]; 
return Value(({ const double t15350 = 0.0; set(a2_13664, NM(476), Value(t15350), SITE(9874)); t15350; }));
}
// function 34047
Value w1084(const Call& c) { (void)c;   const Value S37_13834 = c.fn->held_()[0];  Value d_13841 = c[0]; 
return ({ const Value t16438 = Value(function(w1085, "", 0, {d_13841, S37_13834}, 0)); call(t16438, undefined, nullptr, uint32_t(0)); });
}
// function 34583
static Sleeper g1168(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14021 = c[0]; 
Value a2_14022 = ({ const Value t17679 = S37_14021; ({ const Value t17680[] = {({ Obj* t17681 = object(8); copyInto(t17681, ({ const Value t17682 = S37_14021; ({ const Value t17683[] = {TX(715)}; invoke(t17682, NM(936), SITE(11440), t17683, uint32_t(1)); }); })); t17681->put(NM(677), TX(1028)); t17681->put(NM(86), TX(1179)); t17681->put(NM(92), TX(1179)); t17681->put(NM(685), TX(362)); t17681->put(NM(95), Value(0.0)); t17681->put(NM(88), Value(0.0)); t17681->put(NM(98), Value(0.0)); Value{t17681}; }), TX(730)}; invoke(t17679, NM(947), SITE(11441), t17680, uint32_t(2)); }); });
(void)({ const Value t17684 = TX(664); set(a2_14022, NM(57), t17684, SITE(11442)); t17684; });
(void)(co_await Each{({ const Value t17685 = a2_14022; ({ const Value t17686[] = {get(S37_14021, NM(7), SITE(11443)), get(S37_14021, NM(133), SITE(11444))}; invoke(t17685, NM(945), SITE(11445), t17686, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17687 = a2_14022; ({ const Value t17688[] = {TX(717), Value(6.0), made(SHAPE(118), {TX(664)})}; invoke(t17687, NM(949), SITE(11446), t17688, uint32_t(3)); }); })});
(void)({ const Value t17689 = ({ 0.0; undefined; }); set(a2_14022, NM(57), t17689, SITE(11447)); t17689; });
Value k_14023 = ({ const Value t17690 = S37_14021; ({ const Value t17691[] = {TX(1000), TX(9)}; invoke(t17690, NM(947), SITE(11448), t17691, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17692 = k_14023; ({ const Value t17693[] = {add(get(S37_14021, NM(7), SITE(11449)), Value(1.0)), get(S37_14021, NM(133), SITE(11450)), made(SHAPE(218), {Value(true)})}; invoke(t17692, NM(945), SITE(11451), t17693, uint32_t(3)); }); })});
(void)({ const double t17694 = 1.0; set(a2_14022, NM(139), Value(t17694), SITE(11452)); t17694; });
(void)(co_await Each{({ const Value t17695 = S37_14021; ({ const Value t17696[] = {({ const Value t17697 = k_14023; ({ const Value t17698[] = {TX(983), Value(1.6), made(SHAPE(209), {Value((-1.0))})}; invoke(t17697, NM(949), SITE(11453), t17698, uint32_t(3)); }); }), ({ const Value t17699 = a2_14022; ({ const Value t17700[] = {TX(807), Value(2.6)}; invoke(t17699, NM(949), SITE(11454), t17700, uint32_t(2)); }); })}; invoke(t17695, NM(285), SITE(11455), t17696, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17701 = S37_14021; ({ const Value t17702[] = {({ const Value t17703 = a2_14022; ({ const Value t17704[] = {TX(835), Value(3.0)}; invoke(t17703, NM(949), SITE(11456), t17704, uint32_t(2)); }); }), ({ const Value t17705 = k_14023; ({ const Value t17706[] = {TX(835), Value(3.0)}; invoke(t17705, NM(949), SITE(11457), t17706, uint32_t(2)); }); })}; invoke(t17701, NM(285), SITE(11458), t17702, uint32_t(2)); }); })});
(void)({ const Value t17707 = S37_14021; ({ const Value t17708[] = {TX(1014), Value((-16.0)), k_14023}; invoke(t17707, NM(930), SITE(11459), t17708, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17709 = S37_14021; ({ const Value t17710[] = {({ const Value t17711 = k_14023; ({ const Value t17712[] = {Value(1.0), made(SHAPE(218), {Value(true)})}; invoke(t17711, NM(951), SITE(11460), t17712, uint32_t(2)); }); }), ({ const Value t17713 = a2_14022; ({ const Value t17714[] = {Value((-1.0)), made(SHAPE(218), {Value(true)})}; invoke(t17713, NM(951), SITE(11461), t17714, uint32_t(2)); }); })}; invoke(t17709, NM(285), SITE(11462), t17710, uint32_t(2)); }); })});
co_return undefined;
}
Value w1168(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1168(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34823
static Sleeper g1193(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_14081 = c.fn->held_()[0]; const Value l_14084 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18209 = S37_14081; ({ const Value t18210[] = {Value(1.4)}; invoke(t18209, NM(881), SITE(11816), t18210, uint32_t(1)); }); })});
(void)({ const Value t18211 = l_14084; ({ const Value t18212[] = {Value(function(w1194, "", 1, {}, 2))}; invoke(t18211, NM(21), SITE(11817), t18212, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18213 = S37_14081; ({ Arr* t18214 = array(1); spread(t18214, ({ const Value t18215 = l_14084; ({ const Value t18216[] = {Value(function(w1195, "", 1, {S37_14081}, 2))}; invoke(t18215, NM(16), SITE(11818), t18216, uint32_t(1)); }); })); const Value t18214r = invoke(t18213, NM(285), SITE(11819), t18214->a, uint32_t(t18214->n)); keep(t18214); t18214r; }); })});
(void)({ const Value t18217 = l_14084; ({ const Value t18218[] = {Value(function(w1196, "", 1, {}, 2))}; invoke(t18217, NM(21), SITE(11820), t18218, uint32_t(1)); }); });
co_return undefined;
}
Value w1193(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1193(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36043
static Sleeper g1332(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14421 = c[0]; 
Value l_14422 = ({ const Value t20665 = listed({Value(0.0), Value(1.0)}); ({ const Value t20666[] = {Value(function(w1333, "", 1, {S37_14421}, 2))}; invoke(t20665, NM(16), SITE(13458), t20666, uint32_t(1)); }); }); Value b_14423 = ({ const Value t20667 = l_14422; ({ const Value t20668[] = {Value(function(w1334, "", 2, {S37_14421}, 2))}; invoke(t20667, NM(16), SITE(13459), t20668, uint32_t(1)); }); });
Box* on13_14424 = box(Value(true));
(void)({ const Value t20669 = S37_14421; ({ const Value t20670[] = {({ const Value t20671 = Value(function(w1335, "", 0, {Value(reinterpret_cast<uint64_t>(on13_14424), 0), l_14422, b_14423}, 0)); call(t20671, undefined, nullptr, uint32_t(0)); })}; invoke(t20669, NM(332), SITE(13460), t20670, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20672 = S37_14421; ({ Arr* t20673 = array(1); spread(t20673, ({ const Value t20674 = l_14422; ({ const Value t20675[] = {Value(function(w1337, "", 2, {S37_14421}, 2))}; invoke(t20674, NM(16), SITE(13461), t20675, uint32_t(1)); }); })); const Value t20673r = invoke(t20672, NM(285), SITE(13462), t20673->a, uint32_t(t20673->n)); keep(t20673); t20673r; }); })});
(void)(on13_14424->v = Value(false));
(void)(co_await Each{({ const Value t20676 = S37_14421; ({ const Value t20677[] = {({ const Value t20678 = element(l_14422, 0.0); ({ const Value t20679[] = {TX(717), Value(6.0), made(SHAPE(118), {TX(859)})}; invoke(t20678, NM(949), SITE(13463), t20679, uint32_t(3)); }); }), ({ const Value t20680 = element(l_14422, 1.0); ({ const Value t20681[] = {TX(775), Value(6.0)}; invoke(t20680, NM(949), SITE(13464), t20681, uint32_t(2)); }); })}; invoke(t20676, NM(285), SITE(13465), t20677, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20682 = S37_14421; ({ const Value t20683[] = {({ const Value t20684 = element(l_14422, 0.0); ({ const Value t20685[] = {TX(718), Value(9.0), made(SHAPE(118), {TX(1092)})}; invoke(t20684, NM(949), SITE(13466), t20685, uint32_t(3)); }); }), ({ const Value t20686 = element(l_14422, 1.0); ({ const Value t20687[] = {TX(1109), Value(9.0)}; invoke(t20686, NM(949), SITE(13467), t20687, uint32_t(2)); }); })}; invoke(t20682, NM(285), SITE(13468), t20683, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20688[] = {S37_14421, element(l_14422, 0.0), element(l_14422, 1.0), Value(10.0)}; call(G.chat_6414, undefined, t20688, uint32_t(4)); })});
(void)(on13_14424->v = Value(true));
(void)({ const Value t20689 = S37_14421; ({ const Value t20690[] = {({ const Value t20691 = Value(function(w1338, "", 0, {Value(reinterpret_cast<uint64_t>(on13_14424), 0), l_14422, b_14423}, 0)); call(t20691, undefined, nullptr, uint32_t(0)); })}; invoke(t20689, NM(332), SITE(13469), t20690, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20692 = S37_14421; ({ Arr* t20693 = array(1); spread(t20693, ({ const Value t20694 = l_14422; ({ const Value t20695[] = {Value(function(w1340, "", 1, {}, 2))}; invoke(t20694, NM(16), SITE(13470), t20695, uint32_t(1)); }); })); const Value t20693r = invoke(t20692, NM(285), SITE(13471), t20693->a, uint32_t(t20693->n)); keep(t20693); t20693r; }); })});
(void)(on13_14424->v = Value(false));
(void)({ const Value t20696 = b_14423; ({ const Value t20697[] = {Value(function(w1341, "", 1, {}, 2))}; invoke(t20696, NM(21), SITE(13472), t20697, uint32_t(1)); }); });
co_return undefined;
}
Value w1332(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1332(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 39897
Value w1534(const Call& c) { (void)c;      
return undefined;
}
// pose 41773
Value f1561(Value g_15310, Value q2_15311, Value K_15312) { Globals& G = *now_; 
Value T5_15313 = get(g_15310, NM(1016), SITE(16462)); Value B13_15314 = ({ const Value t24829 = ({ Value t24826; t24826 = ({ const Value t24827 = get(get(get(K_15312, NM(144), SITE(16463)), NM(78), SITE(16464)), NM(1044), SITE(16465)); if (t24827.none()) goto L24825; element(t24827, get(q2_15311, NM(158), SITE(16466))); }); L24825: t24826; }); truthy(t24829) ? t24829 : ({ Value t24828 = G.BEASTS_1110; element(t24828, get(q2_15311, NM(158), SITE(16467))); }); }); Value wild3_15315 = ({ Value t24830 = G.WILD2_1384; element(t24830, get(q2_15311, NM(158), SITE(16468))); }); bool still12_15316 = (!truthy(get(q2_15311, NM(126), SITE(16469))) && !truthy(get(q2_15311, NM(1045), SITE(16470)))); Value sit2_15317 = ({ const Value t24833 = ({ const Value t24832 = ({ const Value t24831 = get(T5_15313, NM(1046), SITE(16471)); !truthy(t24831) ? t24831 : Value(equal(get(q2_15311, NM(1047), SITE(16472)), TX(65))); }); !truthy(t24832) ? t24832 : Value(less(get(q2_15311, NM(790), SITE(16473)), Value(0.6), 0)); }); !truthy(t24833) ? t24833 : Value(still12_15316); }); double r_15318 = std::sin(({ double t24835 = ({ Value t24834 = get(K_15312, NM(148), SITE(16474)); (num(t24834) * (0.13 + (0.1 * num(get(q2_15311, NM(790), SITE(16475)))))); }); (t24835 + (num(get(q2_15311, NM(371), SITE(16476))) * 2.1)); })); Value hide_15319 = ({ Value t24837; t24837 = ({ const Value t24839 = ({ Value t24838 = G.HIDES_1399; element(t24838, get(q2_15311, NM(158), SITE(16477))); }); if (t24839.none()) goto L24836; element(t24839, std::floor(({ Value t24841 = get(q2_15311, NM(790), SITE(16478)); (num(t24841) * num(lengthOf(({ Value t24840 = G.HIDES_1399; element(t24840, get(q2_15311, NM(158), SITE(16479))); }), SITE(16480)))); }))); }); L24836: t24837; }); double hop2_15320 = (truthy(({ const Value t24843 = get(q2_15311, NM(665), SITE(16483)); !truthy(t24843) ? t24843 : get(T5_15313, NM(1048), SITE(16484)); })) ? ({ Value t24842 = get(T5_15313, NM(1048), SITE(16481)); (num(t24842) * std::fabs(std::sin((num(get(q2_15311, NM(250), SITE(16482))) * 0.9)))); }) : 0.0);
if (!truthy(B13_15314)) {
return null;
}
return made(SHAPE(310), {B13_15314, (truthy(sit2_15317) ? get(T5_15313, NM(1046), SITE(16485)) : get(q2_15311, NM(158), SITE(16486))), made(SHAPE(311), {get(q2_15311, NM(139), SITE(16487)), (still12_15316 ? ({ 0.0; undefined; }) : (truthy(wild3_15315) ? get(q2_15311, NM(250), SITE(16488)) : Value(({ double t24846 = ((num(get(q2_15311, NM(250), SITE(16489))) * 2.0) * M_PI); (t24846 / num(({ const Value t24845 = ({ const Value t24844[] = {get(q2_15311, NM(158), SITE(16490)), Value((!!truthy(get(q2_15311, NM(351), SITE(16491))) && !!truthy(get(q2_15311, NM(126), SITE(16492))))), get(q2_15311, NM(192), SITE(16493))}; call(G.STRIDE_1063, undefined, t24844, uint32_t(3)); }); truthy(t24845) ? t24845 : Value((0.8 * num(get(B13_15314, NM(444), SITE(16494))))); }))); })))), ({ double t24847 = (num(get(g_15310, NM(140), SITE(16495))) * 31.0); add(Value(t24847), get(q2_15311, NM(371), SITE(16496))); }), Value((!!truthy(get(q2_15311, NM(351), SITE(16497))) && !!truthy(get(q2_15311, NM(126), SITE(16498))))), (truthy(({ const Value t24848 = wild3_15315; !truthy(t24848) ? t24848 : Value(hop2_15320); })) ? Value(hop2_15320) : ({ 0.0; undefined; })), Value((((still12_15316 && !equal(get(q2_15311, NM(1047), SITE(16499)), TX(1402))) && !truthy(get(g_15310, NM(1050), SITE(16500)))) ? (num(({ const Value t24849[] = {Value(r_15318), Value(0.25), Value(0.6)}; call(G.ease_227, undefined, t24849, uint32_t(3)); })) * 0.8) : 0.0)), Value(({ double t24850 = (num(get(K_15312, NM(148), SITE(16501))) * 1.4); (t24850 + (num(get(q2_15311, NM(371), SITE(16502))) * 2.0)); })), get(q2_15311, NM(192), SITE(16503)), (equal(get(q2_15311, NM(158), SITE(16506)), TX(1212)) ? ({ Value t24852 = G.COATS2_1398; element(t24852, std::floor(({ Value t24851 = get(q2_15311, NM(790), SITE(16504)); (num(t24851) * num(lengthOf(G.COATS2_1398, SITE(16505)))); }))); }) : ({ 0.0; undefined; })), (equal(get(q2_15311, NM(158), SITE(16508)), TX(1212)) ? Value(Jmod(num(get(q2_15311, NM(371), SITE(16507))), 4.0)) : ({ 0.0; undefined; })), (equal(get(q2_15311, NM(158), SITE(16510)), TX(1403)) ? Value((Jmod(num(get(q2_15311, NM(371), SITE(16509))), 5.0) > 0.0)) : ({ 0.0; undefined; })), ({ Value t24854; t24854 = ({ const Value t24855 = hide_15319; if (t24855.none()) goto L24853; element(t24855, 0.0); }); L24853: t24854; }), ({ Value t24857; t24857 = ({ const Value t24858 = hide_15319; if (t24858.none()) goto L24856; element(t24858, 1.0); }); L24856: t24857; }), get(T5_15313, NM(813), SITE(16511)), (equal(get(q2_15311, NM(158), SITE(16514)), TX(1206)) ? Value((truthy(({ const Value t24859 = get(q2_15311, NM(1045), SITE(16512)); truthy(t24859) ? t24859 : get(g_15310, NM(1050), SITE(16513)); })) ? 0.9 : (0.3 + (0.3 * r_15318)))) : ({ 0.0; undefined; }))})});
}
// function 46878
Value w1702(const Call& c) { (void)c;     Value h4_16476 = c[0]; 
return ({ const Value t27288[] = {h4_16476, Value(16.0)}; call(global(NM(1135), SITE(18131)), undefined, t27288, uint32_t(2)); });
}
// plane 54172
Value f1839(Value p_17900, Value s2_17901) { Globals& G = *now_; if (missing(s2_17901)) s2_17901 = Value(object()); 
(void)({ const Value t30466 = p_17900; ({ const Value t30467[] = {Value((-3.0)), Value(4.2), Value(0.5)}; invoke(t30466, NM(330), SITE(19980), t30467, uint32_t(3)); }); });
(void)({ const Value t30468 = p_17900; ({ const Value t30469[] = {listed({listed({Value((-1.0)), Value(1.42)}), listed({Value((-2.35)), Value(1.5)}), listed({Value((-5.0)), Value(1.38)}), listed({Value((-8.4)), Value(1.05)}), listed({Value((-8.4)), Value(0.75)}), listed({Value((-5.0)), Value(0.32)}), listed({Value((-2.5)), Value(0.06)}), listed({Value((-1.0)), Value(0.04)})}), ({ const Value t30470 = p_17900; ({ const Value t30471[] = {Value(0.0), Value(0.0), Value(0.0), Value(1.5), listed({Value(0.0), TX(1710)}), listed({Value(0.42), TX(1772)}), listed({Value(0.5), G.NAVY_1753}), listed({Value(1.0), TX(1773)})}; invoke(t30470, NM(251), SITE(19981), t30471, uint32_t(8)); }); })}; invoke(t30468, NM(236), SITE(19982), t30469, uint32_t(2)); }); });
(void)({ const Value t30472 = p_17900; ({ const Value t30473[] = {listed({listed({Value((-7.6)), Value(1.1)}), listed({Value((-8.5)), Value(2.2)}), listed({Value((-8.9)), Value(2.2)}), listed({Value((-8.9)), Value(1.0)})}), G.NAVY_1753}; invoke(t30472, NM(236), SITE(19983), t30473, uint32_t(2)); }); });
(void)({ const Value t30474 = p_17900; ({ const Value t30475[] = {TX(1774), TX(1775), G.INK5_1747, Value(0.03)}; invoke(t30474, NM(232), SITE(19984), t30475, uint32_t(4)); }); });
(void)({ const Value t30476 = p_17900; ({ const Value t30477[] = {listed({listed({Value((-2.75)), Value(1.47)}), listed({Value((-2.95)), Value(2.06)})}), TX(1776), Value(0.04)}; invoke(t30476, NM(198), SITE(19985), t30477, uint32_t(3)); }); });
(void)({ const Value t30478 = p_17900; ({ const Value t30479[] = {listed({listed({Value((-3.45)), Value(2.05)}), listed({Value((-3.55)), Value(1.45)})}), TX(1776), Value(0.04)}; invoke(t30478, NM(198), SITE(19986), t30479, uint32_t(3)); }); });
if (truthy(get(s2_17901, NM(388), SITE(19987)))) {
(void)({ const Value t30480 = p_17900; ({ const Value t30481[] = {TX(1777), TX(1778), G.INK5_1747, Value(0.02)}; invoke(t30480, NM(232), SITE(19988), t30481, uint32_t(4)); }); });
}
if (!truthy(get(s2_17901, NM(291), SITE(19989)))) {
{
(void)({ const Value t30482 = p_17900; ({ const Value t30483[] = {Value((-1.08)), Value(0.04), Value(0.98), Value(1.42), ({ const Value t30484 = p_17900; ({ const Value t30485[] = {Value(0.0), Value(0.04), Value(0.0), Value(1.46), listed({Value(0.0), TX(1779)}), listed({Value(0.5), TX(1780)}), listed({Value(1.0), TX(1781)})}; invoke(t30484, NM(251), SITE(19990), t30485, uint32_t(7)); }); }), G.INK5_1747, Value(0.16)}; invoke(t30482, NM(152), SITE(19991), t30483, uint32_t(7)); }); });
(void)({ const Value t30486 = p_17900; ({ const Value t30487[] = {Value((-0.2)), Value(0.16), Value(0.12), Value(1.18), TX(233), G.INK5_1747, Value(0.05)}; invoke(t30486, NM(152), SITE(19992), t30487, uint32_t(7)); }); });
(void)({ const Value t30488 = p_17900; ({ const Value t30489[] = {Value((-1.1)), Value(0.1), Value(0.05), Value(1.3), TX(1686), Value(0.0)}; invoke(t30488, NM(152), SITE(19993), t30489, uint32_t(6)); }); });
{ double n3_17902 = 0.0;
for (; (n3_17902 < 5.0); (n3_17902 = (n3_17902 + 1.0))) {
(void)({ const Value t30491 = p_17900; ({ const Value t30492[] = {listed({listed({Value((-0.98)), Value((0.3 + (n3_17902 * 0.24)))}), listed({Value((-0.3)), Value((0.3 + (n3_17902 * 0.24)))})}), TX(1782), Value(0.008)}; invoke(t30491, NM(198), SITE(19994), t30492, uint32_t(3)); }); });
} }
(void)({ const Value t30493 = p_17900; ({ const Value t30494[] = {Value((-0.05)), Value(0.75), Value(0.16), Value(0.13), TX(1707)}; invoke(t30493, NM(231), SITE(19995), t30494, uint32_t(5)); }); });
for (Walk t30495(listed({listed({Value(1.0), Value(0.95), Value((-0.75))}), listed({Value(1.0), Value(0.75), Value((-0.35))}), listed({Value((-1.0)), Value(0.5), Value((-0.55))})})); t30495.next();) { const Value t30496 = listOf(t30495.now()); Value a2_17903 = element(t30496, 0.0); Value b_17904 = element(t30496, 1.0); Value c2_17905 = element(t30496, 2.0);
(void)({ const Value t30497 = p_17900; ({ const Value t30498[] = {glue({TX(1783), Value((0.75 + ((num(a2_17903) * num(b_17904)) * 0.5))), TX(220), Value((num(c2_17905) * 0.3)), TX(220), Value((0.75 + ((num(a2_17903) * num(b_17904)) * 0.62))), TX(1578), c2_17905, TX(220), Value((0.75 + ((num(a2_17903) * num(b_17904)) * 0.7))), TX(220), Value((num(c2_17905) - 0.08)), TX(220), Value((0.75 + ((num(a2_17903) * num(b_17904)) * 0.62))), TX(1578), Value((num(c2_17905) * 0.4)), TX(220), Value((0.75 + ((num(a2_17903) * num(b_17904)) * 0.45))), TX(1784)}), TX(1686), G.INK5_1747, Value(0.008)}; invoke(t30497, NM(232), SITE(19996), t30498, uint32_t(4)); }); });
}
}
} else {
{
(void)({ const Value t30499 = p_17900; ({ const Value t30500[] = {listed({listed({Value((-1.0)), Value(0.1)}), listed({Value((-0.94)), Value(0.16)}), listed({Value((-0.94)), Value(1.32)}), listed({Value((-1.0)), Value(1.4)})}), TX(1724)}; invoke(t30499, NM(236), SITE(19997), t30500, uint32_t(2)); }); });
for (Walk t30501(listed({listed({Value(0.4), TX(1727)}), listed({Value(0.75), TX(1785)}), listed({Value(1.05), TX(1786)}), listed({Value(0.95), TX(1761)})})); t30501.next();) { const Value t30502 = listOf(t30501.now()); Value y_17906 = element(t30502, 0.0); Value c2_17907 = element(t30502, 1.0);
(void)({ const Value t30503 = p_17900; ({ const Value t30504[] = {glue({TX(1787), y_17906, TX(1788)}), Value(0.0), c2_17907, Value(0.022)}; invoke(t30503, NM(232), SITE(19998), t30504, uint32_t(4)); }); });
}
}
}
(void)({ const Value t30505 = p_17900; ({ const Value t30506[] = {listed({listed({Value((-1.75)), Value(0.5)}), listed({Value((-4.1)), Value(0.46)}), listed({Value((-4.5)), Value(0.06)}), listed({Value((-1.9)), Value(0.02)})}), TX(1780)}; invoke(t30505, NM(236), SITE(19999), t30506, uint32_t(2)); }); });
(void)({ const Value t30507 = p_17900; ({ const Value t30508[] = {listed({listed({Value((-1.75)), Value(0.5)}), listed({Value((-1.9)), Value(0.02)}), listed({Value((-2.05)), Value(0.02)}), listed({Value((-1.95)), Value(0.49)})}), TX(1779)}; invoke(t30507, NM(236), SITE(20000), t30508, uint32_t(2)); }); });
(void)({ const Value t30509 = p_17900; ({ const Value t30510[] = {Value((-5.3)), Value(0.86), Value(0.3), TX(1789), Value(0.0)}; invoke(t30509, NM(137), SITE(20001), t30510, uint32_t(5)); }); });
(void)({ const Value t30511 = p_17900; ({ const Value t30512[] = {TX(1790), Value((-5.3)), Value(0.72), Value(0.42), TX(1791)}; invoke(t30511, NM(147), SITE(20002), t30512, uint32_t(5)); }); });
(void)({ const Value t30513 = p_17900; ({ const Value t30514[] = {TX(1792), Value((-3.2)), Value(1.24), Value(0.12), TX(1789)}; invoke(t30513, NM(147), SITE(20003), t30514, uint32_t(5)); }); });
return undefined;
}
Value w1839(const Call& c) { (void)c;  return Value(f1839(c[0], c[1])); }
// function 54485
Value w1865(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_17941 = c.fn->held_()[0]; const Value S37_18069 = c.fn->held_()[1];  Value X_18078 = c[0]; Value t_18079 = c[1]; Value i_18080 = c[2]; 
double r_18081 = (0.06 + (0.32 * Jpow(num(({ const Value t30903[] = {sd_17941, Value(1042.0), i_18080}; call(G.hash_228, undefined, t30903, uint32_t(3)); })), 3.0)));
(void)({ const Value t30904 = S37_18069; ({ const Value t30905[] = {listed({X_18078, Value((0.3 + ({ double t30907 = (num(t_18079) - 1.0); (t30907 * num(({ const Value t30906[] = {sd_17941, Value(1043.0), i_18080}; call(G.hash_228, undefined, t30906, uint32_t(3)); }))); }))), Value(r_18081), add(i_18080, Value(7000000.0))})}; invoke(t30904, NM(2), SITE(20170), t30905, uint32_t(1)); }); });
return undefined;
}
// blob3 54489
Value f1866(Value s2_18082, double dx_18083, double dy_18084, double k_18085, Value m3_17931, Value c2_17920, Value PX_17924, Value z_17930, Value PY_17925, Value world_17926) { Globals& G = *now_; 
const Value t30908 = listOf(s2_18082); Value X_18086 = element(t30908, 0.0); Value v_18087 = element(t30908, 1.0); Value r_18088 = element(t30908, 2.0); Value i_18089 = element(t30908, 3.0); const Value t30909 = listOf(f1861(X_18086, v_18087, PX_17924, z_17930, m3_17931, PY_17925, world_17926)); Value x_18090 = element(t30909, 0.0); Value y_18091 = element(t30909, 1.0); double n3_18092 = 6.0; double R4_18093 = ((num(r_18088) * num(m3_17931)) * k_18085);
{ double e_18094 = 0.0;
for (; (e_18094 <= n3_18092); (e_18094 = (e_18094 + 1.0))) {
{
Value w_18095 = ({ double t30913 = ({ double t30911 = (e_18094 / n3_18092); (t30911 * G.TAU31_1779); }); add(Value(t30913), ({ const Value t30912[] = {i_18089, Value(5.0)}; call(G.hash_228, undefined, t30912, uint32_t(2)); })); }); double l_18096 = (R4_18093 * (0.82 + (0.3 * num(({ const Value t30914[] = {i_18089, Value(Jmod(e_18094, n3_18092))}; call(G.hash_228, undefined, t30914, uint32_t(2)); }))))); Value px3_18097 = add(add(x_18090, Value((dx_18083 * num(m3_17931)))), Value(((std::cos(num(w_18095)) * l_18096) * 1.25))); Value py2_18098 = add(add(y_18091, Value((dy_18084 * num(m3_17931)))), Value(((std::sin(num(w_18095)) * l_18096) * 0.82)));
if (truthy(e_18094)) { (void)({ const Value t30915 = c2_17920; ({ const Value t30916[] = {px3_18097, py2_18098}; invoke(t30915, NM(180), SITE(20171), t30916, uint32_t(2)); }); });
 } else { (void)({ const Value t30917 = c2_17920; ({ const Value t30918[] = {px3_18097, py2_18098}; invoke(t30917, NM(181), SITE(20172), t30918, uint32_t(2)); }); });
 }
}
} }
return undefined;
}
// ocean 57584
bool f2051(Value world_19384, Box* s2_19405, Box* L3_19439, Box* here3_19410, Box* c2_19382, Box* yh_19415, Box* bot_19416, Value box10_19383, Box* w_19387, Box* sunEl_19422, Box* right_19417, Box* k_19402, Box* pale2_19477, Box* view10_19420, Box* f3_19403, Value st4_19385, Box* sky2_19421, Box* PX_19418, Box* PY_19419, Box* dz_19395, Box* time_19397, Box* WX_19440, Box* H0_19412, Box* carX_19413) { Globals& G = *now_; 
const Value t34685 = listOf(({ const Value t34683 = world_19384; ({ const Value t34684[] = {s2_19405->v}; invoke(t34683, NM(416), SITE(22525), t34684, uint32_t(1)); }); })); Value a2_19790 = element(t34685, 0.0); Value b_19791 = element(t34685, 1.0); Value t_19792 = element(t34685, 2.0);
Value W_2_19793 = get(get(world_19384, NM(78), SITE(22526)), NM(349), SITE(22527));
Value deep5_19794 = ({ const Value t34686[] = {get(L3_19439->v, NM(78), SITE(22528)), (truthy(W_2_19793) ? ({ const Value t34687[] = {({ const Value t34689 = ({ const Value t34688 = element(W_2_19793, a2_19790); truthy(t34688) ? t34688 : element(W_2_19793, b_19791); }); truthy(t34689) ? t34689 : element(W_2_19793, TX(2)); }), ({ const Value t34691 = ({ const Value t34690 = element(W_2_19793, b_19791); truthy(t34690) ? t34690 : element(W_2_19793, a2_19790); }); truthy(t34691) ? t34691 : element(W_2_19793, TX(2)); }), t_19792}; call(G.mixc2_1814, undefined, t34687, uint32_t(3)); }) : listed({Value(34.0), Value(84.0), Value(104.0)})), Value(({ Value t34692 = get(L3_19439->v, NM(278), SITE(22529)); (num(t34692) * (0.9 - (0.45 * num(get(here3_19410->v, NM(201), SITE(22530)))))); }))}; call(G.mixc2_1814, undefined, t34686, uint32_t(3)); });
{
Value a__19802 = ({ Value t34694; t34694 = ({ const Value t34696 = get(({ const Value t34695[] = {world_19384}; call(G.heavenOf_1622, undefined, t34695, uint32_t(1)); }), NM(115), SITE(22531)); if (t34696.none()) goto L34693; get(t34696, NM(120), SITE(22532)); }); L34693: t34694; }); double shut3_19803 = (truthy(a__19802) ? ({ Value t34699 = ({ const Value t34697[] = {get(here3_19410->v, NM(201), SITE(22533)), Value(0.5), Value(0.95)}; call(G.ease_227, undefined, t34697, uint32_t(3)); }); (num(t34699) * (1.0 - num(({ const Value t34698[] = {a__19802}; call(G.openOf_1593, undefined, t34698, uint32_t(1)); })))); }) : 0.0);
if ((shut3_19803 > 0.02)) {
(void)(deep5_19794 = ({ const Value t34700[] = {deep5_19794, ({ const Value t34701[] = {get(L3_19439->v, NM(78), SITE(22534)), listed({Value(58.0), Value(76.0), Value(88.0)}), Value((0.55 * num(get(L3_19439->v, NM(278), SITE(22535)))))}; call(G.mixc2_1814, undefined, t34701, uint32_t(3)); }), Value((0.72 * shut3_19803))}; call(G.mixc2_1814, undefined, t34700, uint32_t(3)); }));
}
}
Value g_19795 = ({ const Value t34702 = c2_19382->v; ({ const Value t34703[] = {Value(0.0), yh_19415->v, Value(0.0), bot_19416->v}; invoke(t34702, NM(280), SITE(22536), t34703, uint32_t(4)); }); });
(void)({ const Value t34704 = g_19795; ({ const Value t34705[] = {Value(0.0), ({ const Value t34706[] = {({ const Value t34707[] = {({ const Value t34708[] = {get(L3_19439->v, NM(289), SITE(22537)), get(L3_19439->v, NM(13), SITE(22538)), Value(0.3)}; call(G.mixc2_1814, undefined, t34708, uint32_t(3)); }), deep5_19794, Value((0.3 * num(get(L3_19439->v, NM(278), SITE(22539)))))}; call(G.mixc2_1814, undefined, t34707, uint32_t(3)); })}; call(G.css2_1813, undefined, t34706, uint32_t(1)); })}; invoke(t34704, NM(43), SITE(22540), t34705, uint32_t(2)); }); });
(void)({ const Value t34709 = g_19795; ({ const Value t34710[] = {Value(0.3), ({ const Value t34711[] = {({ const Value t34712[] = {get(L3_19439->v, NM(13), SITE(22541)), deep5_19794, Value((0.35 + (0.5 * num(get(L3_19439->v, NM(278), SITE(22542))))))}; call(G.mixc2_1814, undefined, t34712, uint32_t(3)); })}; call(G.css2_1813, undefined, t34711, uint32_t(1)); })}; invoke(t34709, NM(43), SITE(22543), t34710, uint32_t(2)); }); });
(void)({ const Value t34713 = g_19795; ({ const Value t34714[] = {Value(1.0), ({ const Value t34715[] = {({ const Value t34716[] = {({ const Value t34717[] = {get(L3_19439->v, NM(78), SITE(22544)), deep5_19794, get(L3_19439->v, NM(278), SITE(22545))}; call(G.mixc2_1814, undefined, t34717, uint32_t(3)); }), get(L3_19439->v, NM(78), SITE(22546)), Value(0.35)}; call(G.mixc2_1814, undefined, t34716, uint32_t(3)); })}; call(G.css2_1813, undefined, t34715, uint32_t(1)); })}; invoke(t34713, NM(43), SITE(22547), t34714, uint32_t(2)); }); });
(void)({ const Value t34718 = g_19795; set(c2_19382->v, NM(25), t34718, SITE(22548)); t34718; });
(void)({ const Value t34719 = c2_19382->v; ({ const Value t34720[] = {get(box10_19383, NM(7), SITE(22549)), yh_19415->v, w_19387->v, Value((num(bot_19416->v) - num(yh_19415->v)))}; invoke(t34719, NM(44), SITE(22550), t34720, uint32_t(4)); }); });
{
double q2_19804 = (0.74 * (1.0 - (0.6 * num(({ const Value t34721[] = {sunEl_19422->v, Value(4.0), Value(22.0)}; call(G.ease_227, undefined, t34721, uint32_t(3)); }))))); Value g2_19805 = ({ const Value t34722 = c2_19382->v; ({ const Value t34723[] = {get(box10_19383, NM(7), SITE(22551)), Value(0.0), right_19417->v, Value(0.0)}; invoke(t34722, NM(280), SITE(22552), t34723, uint32_t(4)); }); });
{ double i_19807 = 0.0;
for (; (i_19807 <= 4.0); (i_19807 = (i_19807 + 1.0))) {
(void)({ const Value t34725 = g2_19805; ({ const Value t34726[] = {Value((i_19807 / 4.0)), ({ const Value t34727[] = {({ const Value t34728[] = {({ const Value t34729 = L3_19439->v; ({ const Value t34730[] = {Value((i_19807 / 4.0))}; invoke(t34729, NM(363), SITE(22553), t34730, uint32_t(1)); }); }), get(L3_19439->v, NM(78), SITE(22554)), Value((0.3 - (0.16 * num(get(L3_19439->v, NM(649), SITE(22555))))))}; call(G.mixc2_1814, undefined, t34728, uint32_t(3)); }), Value((q2_19804 + (0.2 * num(get(L3_19439->v, NM(649), SITE(22556))))))}; call(G.css2_1813, undefined, t34727, uint32_t(2)); })}; invoke(t34725, NM(43), SITE(22557), t34726, uint32_t(2)); }); });
} }
(void)({ const Value t34731 = g2_19805; set(c2_19382->v, NM(25), t34731, SITE(22558)); t34731; });
double deepY_19806 = Jmin(num(bot_19416->v), num(add(yh_19415->v, Value(((26.0 * num(k_19402->v)) / 14.0)))));
(void)({ const double t34732 = 0.127; set(c2_19382->v, NM(45), Value(t34732), SITE(22559)); t34732; });
{ double e_19808 = 1.0;
for (; (e_19808 < 13.0); (e_19808 = (e_19808 + 1.0))) {
(void)({ const Value t34734 = c2_19382->v; ({ const Value t34735[] = {get(box10_19383, NM(7), SITE(22560)), yh_19415->v, w_19387->v, Value(((({ double t34736 = (deepY_19806 - num(yh_19415->v)); (t34736 * e_19808); }) / 12.0) * 1.15))}; invoke(t34734, NM(44), SITE(22561), t34735, uint32_t(4)); }); });
} }
(void)({ const double t34737 = 1.0; set(c2_19382->v, NM(45), Value(t34737), SITE(22562)); t34737; });
}
(void)({ Value t34740 = c2_19382->v; ({ const Value t34739 = ({ const Value t34738[] = {pale2_19477->v, Value(0.5)}; call(G.css2_1813, undefined, t34738, uint32_t(2)); }); set(t34740, NM(25), t34739, SITE(22563)); t34739; }); });
(void)({ const Value t34741 = c2_19382->v; ({ const Value t34742[] = {get(box10_19383, NM(7), SITE(22564)), Value((num(yh_19415->v) - 0.4)), w_19387->v, Value(0.8)}; invoke(t34741, NM(44), SITE(22565), t34742, uint32_t(4)); }); });
const Value t34745 = listOf(({ Value t34744 = get(sky2_19421->v, NM(277), SITE(22566)); f2052(t34744, (0.8 * num(({ const Value t34743[] = {sunEl_19422->v, Value((-0.6)), Value(1.0)}; call(G.ease_227, undefined, t34743, uint32_t(3)); }))), view10_19420, box10_19383, w_19387, f3_19403, st4_19385, here3_19410); })); Value gx_19797 = element(t34745, 0.0); Value on13_19798 = element(t34745, 1.0); const Value t34750 = listOf(({ Value t34749 = get(sky2_19421->v, NM(340), SITE(22567)); f2052(t34749, ({ double t34748 = ({ Value t34746 = get(get(sky2_19421->v, NM(340), SITE(22568)), NM(219), SITE(22569)); (num(t34746) * num(get(L3_19439->v, NM(341), SITE(22570)))); }); (t34748 * num(({ const Value t34747[] = {get(get(sky2_19421->v, NM(340), SITE(22571)), NM(339), SITE(22572)), Value(0.0), Value(0.06)}; call(G.ease_227, undefined, t34747, uint32_t(3)); }))); }), view10_19420, box10_19383, w_19387, f3_19403, st4_19385, here3_19410); })); Value gm_19799 = element(t34750, 0.0); Value om_19800 = element(t34750, 1.0); Value wave_19801 = ({ const Value t34751[] = {get(L3_19439->v, NM(48), SITE(22573)), G.WHITE9_1889, Value((0.25 + (0.3 * num(get(L3_19439->v, NM(278), SITE(22574))))))}; call(G.mixc2_1814, undefined, t34751, uint32_t(3)); });
if (((num(on13_19798) * num(get(L3_19439->v, NM(649), SITE(22575)))) > 0.02)) {
{
double R4_19812 = (num(w_19387->v) * 0.16); Value g3_19813 = ({ const Value t34752 = c2_19382->v; ({ const Value t34753[] = {Value((num(gx_19797) - R4_19812)), Value(0.0), add(gx_19797, Value(R4_19812)), Value(0.0)}; invoke(t34752, NM(280), SITE(22576), t34753, uint32_t(4)); }); });
for (Walk t34754(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.25), Value(0.12)}), listed({Value(0.4), Value(0.5)}), listed({Value(0.5), Value(1.0)}), listed({Value(0.6), Value(0.5)}), listed({Value(0.75), Value(0.12)}), listed({Value(1.0), Value(0.0)})})); t34754.next();) { const Value t34755 = listOf(t34754.now()); Value u_19814 = element(t34755, 0.0); Value q2_19815 = element(t34755, 1.0);
(void)({ const Value t34756 = g3_19813; ({ const Value t34757[] = {u_19814, ({ const Value t34758[] = {({ const Value t34759[] = {get(L3_19439->v, NM(246), SITE(22577)), G.WHITE9_1889, Value(0.2)}; call(G.mixc2_1814, undefined, t34759, uint32_t(3)); }), Value(({ double t34760 = ((0.55 * num(q2_19815)) * num(on13_19798)); (t34760 * num(get(L3_19439->v, NM(649), SITE(22578)))); }))}; call(G.css2_1813, undefined, t34758, uint32_t(2)); })}; invoke(t34756, NM(43), SITE(22579), t34757, uint32_t(2)); }); });
}
(void)({ const Value t34761 = g3_19813; set(c2_19382->v, NM(25), t34761, SITE(22580)); t34761; });
(void)({ const Value t34762 = c2_19382->v; ({ const Value t34763[] = {Value((num(gx_19797) - R4_19812)), yh_19415->v, Value((2.0 * R4_19812)), Value((num(bot_19416->v) - num(yh_19415->v)))}; invoke(t34762, NM(44), SITE(22581), t34763, uint32_t(4)); }); });
}
}
(void)({ Value t34765 = made(SHAPE(407), {c2_19382->v, box10_19383, right_19417->v, yh_19415->v}); f1771(t34765, ({ const Value t34764[] = {world_19384}; call(G.heavenOf_1622, undefined, t34764, uint32_t(1)); }), bot_19416->v); });
{
Value K_19816 = made(SHAPE(408), {c2_19382->v, G.css2_1813, G.mixc2_1814, L3_19439->v, PX_19418->v, PY_19419->v, box10_19383, right_19417->v, s2_19405->v, f3_19403->v, dz_19395->v, time_19397->v, here3_19410->v, st4_19385, sky2_19421->v, view10_19420->v, sunEl_19422->v, world_19384}); double r_19817 = Jmax(0.14, num(({ const Value t34766[] = {K_19816}; call(G.roughOf_483, undefined, t34766, uint32_t(1)); })));
(void)({ const Value t34767 = c2_19382->v; invoke(t34767, NM(174), SITE(22582), nullptr, uint32_t(0)); });
(void)({ const Value t34768 = c2_19382->v; ({ const Value t34769[] = {get(box10_19383, NM(7), SITE(22583)), yh_19415->v, w_19387->v, Value((num(bot_19416->v) - num(yh_19415->v)))}; invoke(t34768, NM(229), SITE(22584), t34769, uint32_t(4)); }); });
(void)f180(K_19816, 0.8);
(void)({ const Value t34770[] = {K_19816, made(SHAPE(409), {(truthy(WX_19440->v) ? ({ const Value t34771 = get(WX_19440->v, NM(397), SITE(22585)); truthy(t34771) ? t34771 : Value(0.0); }) : Value(0.0)), ({ const Value t34772[] = {Value(({ double t34773 = (num(H0_19412->v) * num(f3_19403->v)); (t34773 / Jmax(4.0, (num(bot_19416->v) - num(yh_19415->v)))); })), Value(60.0), Value(240.0)}; call(G.clamp4_224, undefined, t34772, uint32_t(3)); }), Value(9000.0), Value(90.0), Value(r_19817), (truthy(W_2_19793) ? ({ const Value t34776 = ({ const Value t34775 = ({ const Value t34774 = element(W_2_19793, a2_19790); truthy(t34774) ? t34774 : element(W_2_19793, b_19791); }); truthy(t34775) ? t34775 : element(W_2_19793, TX(2)); }); truthy(t34776) ? t34776 : listed({Value(34.0), Value(84.0), Value(104.0)}); }) : listed({Value(34.0), Value(84.0), Value(104.0)}))})}; call(G.waves_6265, undefined, t34770, uint32_t(2)); });
}
if ((less(get(L3_19439->v, NM(218), SITE(22586)), Value(0.95), 0) && less(get(here3_19410->v, NM(201), SITE(22587)), Value(0.97), 0))) {
{ double i_19818 = 0.0;
for (; (i_19818 < 2.0); (i_19818 = (i_19818 + 1.0))) {
{
double z_19819 = (900.0 + (1500.0 * num(({ const Value t34778[] = {get(world_19384, NM(131), SITE(22588)), Value(870.0), Value(i_19818)}; call(G.hash_228, undefined, t34778, uint32_t(3)); })))); double gap3_19820 = (z_19819 * 1.9); double sway2_19821 = (60.0 + (0.35 * gap3_19820));
{ double n3_19822 = std::floor((((num(s2_19405->v) - (({ double t34780 = ((num(carX_19413->v) - num(get(box10_19383, NM(7), SITE(22589)))) + 30.0); (t34780 * num(add(Value(z_19819), dz_19395->v))); }) / num(f3_19403->v))) - sway2_19821) / gap3_19820));
for (; ({ double t34782 = n3_19822; (t34782 <= std::ceil((num(add(add(s2_19405->v, Value((({ double t34781 = ((num(right_19417->v) - num(carX_19413->v)) + 30.0); (t34781 * num(add(Value(z_19819), dz_19395->v))); }) / num(f3_19403->v)))), Value(sway2_19821))) / gap3_19820))); }); (n3_19822 = (n3_19822 + 1.0))) {
{
Value X_19823 = f2318(Value(({ double t34786 = (({ double t34784 = n3_19822; (t34784 + ((num(({ const Value t34783[] = {get(world_19384, NM(131), SITE(22590)), Value((871.0 + i_19818)), Value(n3_19822)}; call(G.hash_228, undefined, t34783, uint32_t(3)); })) - 0.5) * 0.7)); }) * gap3_19820); (t34786 + (std::sin(({ double t34785 = (num(time_19397->v) * 0.02); (t34785 + i_19818); })) * 60.0)); })), Value(z_19819), carX_19413, s2_19405, f3_19403, dz_19395); double y_19824 = num(add(yh_19415->v, Value(({ double t34787 = (num(H0_19412->v) * num(f3_19403->v)); (t34787 / num(add(Value(z_19819), dz_19395->v))); })))); double q2_19825 = Jmax(4.5, ({ double t34788 = (11.0 * num(f3_19403->v)); (t34788 / num(add(Value(z_19819), dz_19395->v))); }));
if ((less(({ const Value t34789[] = {get(world_19384, NM(131), SITE(22591)), Value((873.0 + i_19818)), Value(n3_19822)}; call(G.hash_228, undefined, t34789, uint32_t(3)); }), Value(0.5), 0) || less(Value(y_19824), bot_19416->v, 1))) {
continue;
}
double sail2_19826 = ({ double t34792 = (0.9 * (1.0 - num(({ const Value t34790[] = {get(L3_19439->v, NM(218), SITE(22592)), Value(0.5), Value(0.95)}; call(G.ease_227, undefined, t34790, uint32_t(3)); })))); (t34792 * (1.0 - num(({ const Value t34791[] = {get(here3_19410->v, NM(201), SITE(22593)), Value(0.85), Value(0.97)}; call(G.ease_227, undefined, t34791, uint32_t(3)); })))); });
(void)({ Value t34798 = c2_19382->v; ({ const Value t34797 = ({ const Value t34793[] = {({ const Value t34794[] = {({ const Value t34795 = L3_19439->v; ({ const Value t34796[] = {listed({Value(233.0), Value(237.0), Value(239.0)})}; invoke(t34795, NM(219), SITE(22594), t34796, uint32_t(1)); }); }), G.WHITE9_1889, Value((0.3 * num(get(L3_19439->v, NM(278), SITE(22595)))))}; call(G.mixc2_1814, undefined, t34794, uint32_t(3)); }), Value(sail2_19826)}; call(G.css2_1813, undefined, t34793, uint32_t(2)); }); set(t34798, NM(25), t34797, SITE(22596)); t34797; }); });
(void)({ const Value t34799 = c2_19382->v; invoke(t34799, NM(174), SITE(22597), nullptr, uint32_t(0)); });
(void)({ const Value t34800 = c2_19382->v; ({ const Value t34801[] = {X_19823, Value((y_19824 - 1.0))}; invoke(t34800, NM(181), SITE(22598), t34801, uint32_t(2)); }); });
(void)({ const Value t34802 = c2_19382->v; ({ const Value t34803[] = {X_19823, Value((y_19824 - (q2_19825 * 1.5)))}; invoke(t34802, NM(180), SITE(22599), t34803, uint32_t(2)); }); });
(void)({ const Value t34804 = c2_19382->v; ({ const Value t34805[] = {add(X_19823, Value((q2_19825 * 0.62))), Value((y_19824 - 1.0))}; invoke(t34804, NM(180), SITE(22600), t34805, uint32_t(2)); }); });
(void)({ const Value t34806 = c2_19382->v; ({ const Value t34807[] = {Value((num(X_19823) - 0.8)), Value((y_19824 - 1.0))}; invoke(t34806, NM(181), SITE(22601), t34807, uint32_t(2)); }); });
(void)({ const Value t34808 = c2_19382->v; ({ const Value t34809[] = {Value((num(X_19823) - 0.8)), Value((y_19824 - (q2_19825 * 1.2)))}; invoke(t34808, NM(180), SITE(22602), t34809, uint32_t(2)); }); });
(void)({ const Value t34810 = c2_19382->v; ({ const Value t34811[] = {Value((num(X_19823) - (q2_19825 * 0.4))), Value((y_19824 - 1.0))}; invoke(t34810, NM(180), SITE(22603), t34811, uint32_t(2)); }); });
(void)({ const Value t34812 = c2_19382->v; invoke(t34812, NM(176), SITE(22604), nullptr, uint32_t(0)); });
(void)({ Value t34815 = c2_19382->v; ({ const Value t34814 = ({ const Value t34813[] = {get(L3_19439->v, NM(78), SITE(22605)), Value((sail2_19826 / 0.9))}; call(G.css2_1813, undefined, t34813, uint32_t(2)); }); set(t34815, NM(25), t34814, SITE(22606)); t34814; }); });
(void)({ const Value t34816 = c2_19382->v; ({ const Value t34817[] = {Value((num(X_19823) - (q2_19825 * 0.5))), Value((y_19824 - 1.0)), Value((q2_19825 * 1.15)), Value(1.3)}; invoke(t34816, NM(44), SITE(22607), t34817, uint32_t(4)); }); });
}
} }
}
} }
}
return true;
}
// drifts 58290
Value f2085(double n3_20070, Value z_20071, Box* f3_19403, Box* dz_19395, Box* s2_19405, Box* carX_19413, Value box10_19383, Box* right_19417, Box* c2_19382, Value world_19384, Box* PY_19419, Box* land2_19400, Box* PX_19418, Box* L3_19439, Box* white2_19433, Box* yh_19415, Box* H0_19412) { Globals& G = *now_; 
double m3_20072 = (num(f3_19403->v) / num(add(z_20071, dz_19395->v))); Value z2_20073 = element(G.Z3_1882, (n3_20070 + 1.0)); double G17_20074 = 34.0; double a2_20075 = (std::floor(((num(s2_19405->v) - ((num(carX_19413->v) - num(get(box10_19383, NM(7), SITE(22806)))) / m3_20072)) / G17_20074)) - 1.0); double b_20076 = (std::ceil((num(add(s2_19405->v, Value(((num(right_19417->v) - num(carX_19413->v)) / m3_20072)))) / G17_20074)) + 1.0);
(void)({ const Value t35250 = c2_19382->v; invoke(t35250, NM(174), SITE(22807), nullptr, uint32_t(0)); });
{ double i_20077 = a2_20075;
for (; (i_20077 <= b_20076); (i_20077 = (i_20077 + 1.0))) {
{
if (less(({ const Value t35252[] = {get(world_19384, NM(131), SITE(22808)), Value((840.0 + n3_20070)), Value(i_20077)}; call(G.hash_228, undefined, t35252, uint32_t(3)); }), Value(0.5), 1)) {
continue;
}
double X_20078 = (num(({ double t35254 = i_20077; add(Value(t35254), ({ const Value t35253[] = {get(world_19384, NM(131), SITE(22809)), Value((841.0 + n3_20070)), Value(i_20077)}; call(G.hash_228, undefined, t35253, uint32_t(3)); })); })) * G17_20074); double u_20079 = (0.15 + (0.7 * num(({ const Value t35255[] = {get(world_19384, NM(131), SITE(22810)), Value((842.0 + n3_20070)), Value(i_20077)}; call(G.hash_228, undefined, t35255, uint32_t(3)); })))); double w2_20080 = (7.0 + (20.0 * num(({ const Value t35256[] = {get(world_19384, NM(131), SITE(22811)), Value((843.0 + n3_20070)), Value(i_20077)}; call(G.hash_228, undefined, t35256, uint32_t(3)); })))); Value x_20082 = f2318(Value(X_20078), ({ const Value t35257[] = {z_20071, z2_20073, Value(u_20079)}; call(G.mix3_225, undefined, t35257, uint32_t(3)); }), carX_19413, s2_19405, f3_19403, dz_19395); Value y_20083 = f2086(X_20078, PY_19419, land2_19400, z_20071, z2_20073, u_20079, yh_19415, H0_19412, f3_19403, dz_19395); Value y12_20084 = f2086((X_20078 + w2_20080), PY_19419, land2_19400, z_20071, z2_20073, u_20079, yh_19415, H0_19412, f3_19403, dz_19395); double mm_20085 = (num(f3_19403->v) / num(add(({ const Value t35258[] = {z_20071, z2_20073, Value(u_20079)}; call(G.mix3_225, undefined, t35258, uint32_t(3)); }), dz_19395->v)));
if ((less(y12_20084, Value((num(y_20083) - 30.0)), 0) || less(y12_20084, add(y_20083, Value(30.0)), 1))) {
continue;
}
(void)({ const Value t35259 = c2_19382->v; ({ const Value t35260[] = {x_20082, y_20083}; invoke(t35259, NM(181), SITE(22812), t35260, uint32_t(2)); }); });
(void)({ const Value t35261 = c2_19382->v; ({ const Value t35262[] = {add(x_20082, Value(((w2_20080 * 0.4) * mm_20085))), Value(((num(add(y_20083, y12_20084)) / 2.0) - (0.5 * mm_20085))), add(x_20082, Value((w2_20080 * mm_20085))), y12_20084}; invoke(t35261, NM(227), SITE(22813), t35262, uint32_t(4)); }); });
(void)({ const Value t35263 = c2_19382->v; ({ const Value t35264[] = {add(x_20082, Value(((w2_20080 * 0.5) * mm_20085))), Value(((num(add(y_20083, y12_20084)) / 2.0) + (0.45 * mm_20085))), x_20082, y_20083}; invoke(t35263, NM(227), SITE(22814), t35264, uint32_t(4)); }); });
}
} }
(void)({ Value t35268 = c2_19382->v; ({ const Value t35267 = ({ const Value t35265[] = {({ const Value t35266[] = {get(L3_19439->v, NM(78), SITE(22815)), get(L3_19439->v, NM(13), SITE(22816)), Value(0.5)}; call(G.mixc2_1814, undefined, t35266, uint32_t(3)); }), Value(((0.15 * num(get(L3_19439->v, NM(278), SITE(22817)))) * num(white2_19433->v)))}; call(G.css2_1813, undefined, t35265, uint32_t(2)); }); set(t35268, NM(25), t35267, SITE(22818)); t35267; }); });
(void)({ const Value t35269 = c2_19382->v; invoke(t35269, NM(176), SITE(22819), nullptr, uint32_t(0)); });
(void)({ const Value t35270 = c2_19382->v; invoke(t35270, NM(174), SITE(22820), nullptr, uint32_t(0)); });
{ double i_20087 = double(i32(a2_20075) >> (u32(2.0) & 31));
for (; (i_20087 <= double(i32(b_20076) >> (u32(2.0) & 31))); (i_20087 = (i_20087 + 1.0))) {
if (less(({ const Value t35272[] = {get(world_19384, NM(131), SITE(22821)), Value((845.0 + n3_20070)), Value(i_20087)}; call(G.hash_228, undefined, t35272, uint32_t(3)); }), Value(0.3), 0)) {
{
double X_20088 = ((i_20087 * G17_20074) * 4.0); double up6_20089 = ((1.5 * num(({ const Value t35273[] = {get(world_19384, NM(131), SITE(22822)), Value((846.0 + n3_20070)), Value(i_20087)}; call(G.hash_228, undefined, t35273, uint32_t(3)); }))) - 0.75);
{ double q2_20090 = 0.0;
for (; (q2_20090 < 22.0); (q2_20090 = (q2_20090 + 1.0))) {
{
double X13_20091 = (X_20088 + (q2_20090 * 1.5)); Value k2_20092 = ({ const Value t35275[] = {Value(({ double t35276 = (0.5 + (up6_20089 * ((q2_20090 / 22.0) - 0.5))); (t35276 + (0.06 * std::sin((q2_20090 * 0.7)))); })), Value(0.05), Value(0.95)}; call(G.clamp4_224, undefined, t35275, uint32_t(3)); }); Value x_20093 = f2318(Value(X13_20091), ({ const Value t35277[] = {z_20071, z2_20073, k2_20092}; call(G.mix3_225, undefined, t35277, uint32_t(3)); }), carX_19413, s2_19405, f3_19403, dz_19395);
if ((less(x_20093, get(box10_19383, NM(7), SITE(22823)), 0) || less(x_20093, right_19417->v, 1))) {
continue;
}
Value y_20094 = ({ const Value t35278[] = {Value(f2319(({ const Value t35279 = land2_19400->v; ({ const Value t35280[] = {Value(X13_20091), z_20071}; invoke(t35279, NM(53), SITE(22824), t35280, uint32_t(2)); }); }), z_20071, yh_19415, H0_19412, f3_19403, dz_19395)), Value(f2319(({ const Value t35281 = land2_19400->v; ({ const Value t35282[] = {Value(X13_20091), z2_20073}; invoke(t35281, NM(53), SITE(22825), t35282, uint32_t(2)); }); }), z2_20073, yh_19415, H0_19412, f3_19403, dz_19395)), k2_20092}; call(G.mix3_225, undefined, t35278, uint32_t(3)); });
(void)({ const Value t35283 = c2_19382->v; ({ const Value t35284[] = {x_20093, add(y_20094, Value(double(i32(q2_20090) & i32(1.0)))), Value(1.3), Value(0.9)}; invoke(t35283, NM(229), SITE(22826), t35284, uint32_t(4)); }); });
}
} }
}
}
} }
(void)({ Value t35288 = c2_19382->v; ({ const Value t35287 = ({ const Value t35285[] = {({ const Value t35286[] = {get(L3_19439->v, NM(78), SITE(22827)), get(L3_19439->v, NM(13), SITE(22828)), Value(0.4)}; call(G.mixc2_1814, undefined, t35286, uint32_t(3)); }), Value(((0.35 * num(get(L3_19439->v, NM(278), SITE(22829)))) * num(white2_19433->v)))}; call(G.css2_1813, undefined, t35285, uint32_t(2)); }); set(t35288, NM(25), t35287, SITE(22830)); t35287; }); });
(void)({ const Value t35289 = c2_19382->v; invoke(t35289, NM(176), SITE(22831), nullptr, uint32_t(0)); });
return undefined;
}
// lo 58355
Value f2094(double X_20128, Box* land2_19400, double n3_20112, Box* f3_19403, double dx2_20123) { 
return ({ Value t35428 = get(element(get(land2_19400->v, NM(641), SITE(22903)), (n3_20112 + 1.0)), NM(197), SITE(22904)); element(t35428, ({ const Value t35426 = land2_19400->v; ({ const Value t35427[] = {Value((n3_20112 + 1.0)), f3_19403->v, Value(Jround((X_20128 / dx2_20123)))}; invoke(t35426, NM(1404), SITE(22905), t35427, uint32_t(3)); }); })); });
}
// function 58806
Value w2134(const Call& c) { (void)c;     Value a2_20424 = c[0]; Value q2_20425 = c[1]; 
return Value(Jmax(num(a2_20424), num(lengthOf(get(q2_20425, NM(214), SITE(23257)), SITE(23258)))));
}
// function 59058
Value w2157(const Call& c) { (void)c;   const double k2_20543 = num(c.fn->held_()[0]);  Value w2_20596 = c[0]; 
return element(get(w2_20596, NM(219), SITE(23494)), k2_20543);
}
// function 59060
Value w2159(const Call& c) { (void)c;     Value w2_20598 = c[0]; 
return get(w2_20598, NM(222), SITE(23496));
}
// function 60458
Value w2250(const Call& c) { (void)c;   Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_21262 = c[0]; Value i_21263 = c[1]; 
return ({ const Value t38614 = c2_19382->v; const Value t38615 = element(t38614, (truthy(i_21263) ? TX(106) : TX(107))); ({ Arr* t38616 = array(1); spread(t38616, p_21262); const Value t38616r = call(t38615, t38614, t38616->a, uint32_t(t38616->n)); keep(t38616); t38616r; }); });
}
// lum2 60692
Value f2267(Value X_21390, Box* L3_19439, Value hot4_21379) { Globals& G = *now_; 
return ({ const Value t38959[] = {Value(({ double t38961 = (0.55 + (0.45 * (1.0 - num(get(L3_19439->v, NM(341), SITE(24929)))))); (t38961 + (0.45 * num(({ const Value t38960[] = {X_21390}; call(hot4_21379, undefined, t38960, uint32_t(1)); })))); }))}; call(G.clamp4_224, undefined, t38959, uint32_t(1)); });
}
// plate6 60777
Value f2270(Value X_21418, Value a2_21419, Value b_21420, Value town2_21421, Value pin_21422, bool US3_21380, Value world_19384, Box* c2_19382, Box* board10_19624, Value z_21381, Box* L3_19439, Value txt_21385, Box* PX_19418, Value box10_19383, Box* right_19417, Box* carX_19413, Box* s2_19405, Box* f3_19403, Box* dz_19395, Value hot4_21379, Box* PY_19419, Box* smear_19483, Box* line8_19478, Box* yh_19415, Box* H0_19412) { Globals& G = *now_; 
if (!f2266(X_21418, 90.0, PX_19418, z_21381, box10_19383, right_19417, carX_19413, s2_19405, f3_19403, dz_19395)) {
return undefined;
}
Value q2_21423 = f2267(X_21418, L3_19439, hot4_21379); Value B14_21424 = (US3_21380 ? null : f522(world_19384, X_21418, town2_21421));
(void)({ Value t38973 = c2_19382->v; ({ const Value t38972 = ({ const Value t38971[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t38971, uint32_t(2)); }); set(t38973, NM(24), t38972, SITE(24937)); t38972; }); });
Value wa_21425 = get(({ const Value t38974 = c2_19382->v; ({ const Value t38975[] = {a2_21419}; invoke(t38974, NM(26), SITE(24938), t38975, uint32_t(1)); }); }), NM(27), SITE(24939)); double W9_21426 = (({ Value t38978 = add(wa_21425, Value((truthy(pin_21422) ? 20.0 : 0.0))); Jmax(num(t38978), (truthy(b_21420) ? (num(get(({ const Value t38976 = c2_19382->v; ({ const Value t38977[] = {b_21420}; invoke(t38976, NM(26), SITE(24940), t38977, uint32_t(1)); }); }), NM(27), SITE(24941))) * 0.92) : 0.0)); }) + 14.0); double H6_21427 = (truthy(b_21420) ? 30.0 : 18.0); Value ink_21428 = (truthy(B14_21424) ? (truthy(get(B14_21424, NM(329), SITE(24944))) ? get(B14_21424, NM(254), SITE(24942)) : ({ const Value t38979[] = {get(B14_21424, NM(254), SITE(24943)), G.BLACK7_1892, Value((0.5 * (1.0 - num(q2_21423))))}; call(G.mixc2_1814, undefined, t38979, uint32_t(3)); })) : G.WHITE9_1889); const Value t38988 = listOf(({ Value t38986 = ({ const Value t38980[] = {(US3_21380 ? ({ const Value t38981[] = {listed({Value(8.0), Value(26.0), Value(20.0)}), listed({Value(24.0), Value(92.0), Value(66.0)}), q2_21423}; call(G.mixc2_1814, undefined, t38981, uint32_t(3)); }) : (truthy(B14_21424) ? (truthy(get(B14_21424, NM(329), SITE(24948))) ? get(B14_21424, NM(176), SITE(24945)) : ({ const Value t38982[] = {({ const Value t38983[] = {get(B14_21424, NM(176), SITE(24946)), G.BLACK7_1892, Value(0.8)}; call(G.mixc2_1814, undefined, t38983, uint32_t(3)); }), get(B14_21424, NM(176), SITE(24947)), q2_21423}; call(G.mixc2_1814, undefined, t38982, uint32_t(3)); })) : ({ const Value t38984[] = {get(L3_19439->v, NM(78), SITE(24949)), listed({Value(40.0), Value(48.0), Value(54.0)}), Value(0.7)}; call(G.mixc2_1814, undefined, t38984, uint32_t(3)); })))}; call(G.css2_1813, undefined, t38980, uint32_t(1)); }); Value t38987 = ({ const Value t38985[] = {(truthy(B14_21424) ? get(B14_21424, NM(221), SITE(24950)) : G.WHITE9_1889), Value(((truthy(B14_21424) ? 0.9 : 0.55) * num(q2_21423)))}; call(G.css2_1813, undefined, t38985, uint32_t(2)); }); f2263(X_21418, z_21381, Value(1.7), Value(W9_21426), Value(H6_21427), t38986, t38987, Value((truthy(B14_21424) ? 1.5 : 1.0)), f3_19403, dz_19395, PX_19418, PY_19419, world_19384, smear_19483, line8_19478, c2_19382, carX_19413, s2_19405, yh_19415, H0_19412); })); Value x_21429 = element(t38988, 0.0); Value y_21430 = element(t38988, 1.0); Value ax2_21431 = (truthy(pin_21422) ? add(x_21429, Value(10.0)) : x_21429);
(void)({ Value t38990 = (truthy(b_21420) ? Value((num(y_21430) - 2.0)) : add(y_21430, Value(4.0))); f2268(a2_21419, ax2_21431, t38990, ({ const Value t38989[] = {ink_21428, (truthy(B14_21424) ? Value(1.0) : q2_21423)}; call(G.css2_1813, undefined, t38989, uint32_t(2)); }), Value(12.0), undefined, c2_19382); });
if (truthy(pin_21422)) {
(void)({ Value t38992 = c2_19382->v; double t38993 = ((num(ax2_21431) - (num(wa_21425) / 2.0)) - 13.0); double t38994 = (num(y_21430) - 6.4); f1569(t38992, t38993, t38994, ({ const Value t38991[] = {ink_21428, (truthy(B14_21424) ? Value(1.0) : q2_21423)}; call(G.css2_1813, undefined, t38991, uint32_t(2)); })); });
}
if (truthy(b_21420)) {
(void)({ Value t38997 = add(y_21430, Value(11.0)); f2268(b_21420, x_21429, t38997, ({ const Value t38995[] = {(truthy(B14_21424) ? ink_21428 : ({ const Value t38996[] = {get(G.C_30, NM(882), SITE(24951))}; call(G.hex3_1812, undefined, t38996, uint32_t(1)); })), (truthy(B14_21424) ? Value(0.88) : q2_21423)}; call(G.css2_1813, undefined, t38995, uint32_t(2)); }), Value(11.0), Value(500.0), c2_19382); });
}
(void)({ const double t38998 = 1.0; set(c2_19382->v, NM(45), Value(t38998), SITE(24952)); t38998; });
return undefined;
}
// function 60971
Value w2291(const Call& c) { (void)c;   Box* PX_19418 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_21508 = c.fn->held_()[1]; Box* carX_19413 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* s2_19405 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_19403 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_19395 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value X_21545 = c[0]; 
return f2318(X_21545, z_21508, carX_19413, s2_19405, f3_19403, dz_19395);
}
// tone3 57169
Value f2339(Value z_21842, Value q2_21843, Box* ground5_19475, Box* L3_19439, Box* airy2_19480, Value st4_19385, Box* here3_19410) { Globals& G = *now_; if (missing(q2_21843)) q2_21843 = ground5_19475->v; 
return ({ const Value t39974[] = {q2_21843, get(L3_19439->v, NM(352), SITE(25527)), Value(f2338(z_21842, airy2_19480, L3_19439, st4_19385, here3_19410))}; call(G.mixc2_1814, undefined, t39974, uint32_t(3)); });
}
Value w2339(const Call& c) { (void)c; Box* ground5_19475 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L3_19439 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* airy2_19480 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value st4_19385 = c.fn->held_()[3]; Box* here3_19410 = reinterpret_cast<Box*>(c.fn->held_()[4].b); return Value(f2339(c[0], c[1], ground5_19475, L3_19439, airy2_19480, st4_19385, here3_19410)); }
// inCut 57677
bool f2372(double X_21986, Value cuts2_19534) { 
for (Walk t40208(cuts2_19534); t40208.next();) { Value q2_21987 = t40208.now();
if (((X_21986 > (num(get(q2_21987, NM(120), SITE(25675))) - 4.0)) && less(Value(X_21986), add(get(q2_21987, NM(121), SITE(25676)), Value(4.0)), 0))) {
return true;
}
}
return false;
}
// open11 57834
Value f2391(Value k2_22064, Box* land2_19400, Box* n3_22037, Box* f3_19403, double i0_22040, Value R4_22043, Value lv_22061) { 
Value q2_22065 = ({ const Value t40290 = land2_19400->v; ({ const Value t40291[] = {n3_22037->v, f3_19403->v, add(Value(i0_22040), k2_22064)}; invoke(t40290, NM(1404), SITE(25726), t40291, uint32_t(3)); }); });
return ({ const Value t40293 = element(get(R4_22043, NM(477), SITE(25727)), q2_22065); !truthy(t40293) ? t40293 : Value(({ Value t40292 = element(get(R4_22043, NM(197), SITE(25728)), q2_22065); less(t40292, add(lv_22061, Value(0.1)), 0); })); });
}
Value w2391(const Call& c) { (void)c; Box* land2_19400 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_22037 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_19403 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double i0_22040 = num(c.fn->held_()[3]); const Value R4_22043 = c.fn->held_()[4]; const Value lv_22061 = c.fn->held_()[5]; return Value(f2391(c[0], land2_19400, n3_22037, f3_19403, i0_22040, R4_22043, lv_22061)); }
// function 60080
Value w2407(const Call& c) { (void)c;   Box* c2_19382 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_19517 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_19516 = num(c.fn->held_()[2]); const Value A3_19522 = c.fn->held_()[3]; Box* seaNow_19507 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value world_19384 = c.fn->held_()[5]; Box* PX_19418 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* PY_19419 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const Value P15_19520 = c.fn->held_()[8]; const Value V4_19521 = c.fn->held_()[9]; Box* carX_19413 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* s2_19405 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* f3_19403 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* dz_19395 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* yh_19415 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* H0_19412 = reinterpret_cast<Box*>(c.fn->held_()[15].b);  Value i_22153 = c[0]; Value k2_22154 = c[1]; 
return ({ const Value t40329 = c2_19382->v; const Value t40330 = element(t40329, (truthy(k2_22154) ? TX(106) : TX(107))); ({ Arr* t40331 = array(1); spread(t40331, f2405(i_22153, X02_19517, dX_19516, A3_19522, seaNow_19507, world_19384, PX_19418, PY_19419, P15_19520, V4_19521, carX_19413, s2_19405, f3_19403, dz_19395, yh_19415, H0_19412)); const Value t40331r = call(t40330, t40329, t40331->a, uint32_t(t40331->n)); keep(t40331); t40331r; }); });
}
// P15 63284
Value f2493(Value K_22578, Value x_22614, Value y_22615, double m3_22584, Value r_22611) { Globals& G = *now_; 
return f128(K_22578, made(SHAPE(38), {x_22614, y_22615, Value(m3_22584), ({ const Value t41208[] = {K_22578}; call(G.near_492, undefined, t41208, uint32_t(1)); }), get(K_22578, NM(254), SITE(26421)), r_22611}), undefined);
}
// X 66142
Value w2553(const Call& c) { (void)c;   const Value P15_23000 = c.fn->held_()[0];  Value q2_23038 = c[0]; 
return ({ const Value t42182 = P15_23000; ({ const Value t42183[] = {q2_23038}; invoke(t42182, NM(108), SITE(27005), t42183, uint32_t(1)); }); });
}
// at15 66531
Value f2570(double e_23155, double j_23156, Value z_23157, Value sd_23148, Value zs_23149) { Globals& G = *now_; 
double G17_23158 = (5.6 + (num(z_23157) * 0.034));
return listed({Value((((j_23156 + (0.5 * double(i32(e_23155) & i32(1.0)))) + (0.5 * (num(({ const Value t42367[] = {sd_23148, Value(1790.0), Value(e_23155), Value(j_23156)}; call(G.hash_228, undefined, t42367, uint32_t(4)); })) - 0.5))) * G17_23158)), add(z_23157, Value(({ double t42369 = ((num(element(zs_23149, Jmin(13.0, (e_23155 + 1.0)))) - num(z_23157)) * 0.4); (t42369 * (num(({ const Value t42368[] = {sd_23148, Value(1791.0), Value(e_23155), Value(j_23156)}; call(G.hash_228, undefined, t42368, uint32_t(4)); })) - 0.5)); })))});
}
// function 67114
Value w2628(const Call& c) { (void)c;     Value __23570 = c[0]; Value e_23571 = c[1]; 
return listed({listed({Value((num(e_23571) * 1.05)), Value(3.1)}), listed({Value((num(e_23571) * 1.05)), Value(4.0)})});
}
// rondavel 72486
Value w2698(const Call& c) { Globals& G = *now_; (void)c;     Value K_24015 = c[0]; Value P15_24016 = c[1]; Value mat5_24017 = c[2]; Value s2_24018 = c[3]; Value t44167 = c[4]; if (t44167.undef()) t44167 = Value(object()); const Value t44168 = t44167; needObject(t44168); Value t44169 = get(t44168, NM(7), SITE(28237)); if (t44169.undef()) t44169 = Value(0.0); Value x_24019 = t44169; Value t44170 = get(t44168, NM(152), SITE(28238)); if (t44170.undef()) t44170 = Value(2.3); Value r_24020 = t44170; Value t44171 = get(t44168, NM(197), SITE(28239)); if (t44171.undef()) t44171 = Value(1.9); Value h4_24021 = t44171; Value t44172 = get(t44168, NM(356), SITE(28240)); if (t44172.undef()) t44172 = ({ Value t44174 = G.CLAY3_2342; element(t44174, double(i32((num(({ const Value t44173[] = {s2_24018, Value(1.0)}; call(G.hash_228, undefined, t44173, uint32_t(2)); })) * 5.0)) | i32(0.0))); }); Value wall5_24022 = t44172; Value t44175 = get(t44168, NM(1566), SITE(28241)); if (t44175.undef()) t44175 = listed({Value(176.0), Value(146.0), Value(96.0)}); Value thatch_24023 = t44175; Value t44176 = get(t44168, NM(219), SITE(28242)); if (t44176.undef()) t44176 = Value(0.0); Value lit7_24024 = t44176; 
Value H6_24026 = add(h4_24021, Value((num(r_24020) * (0.95 + (0.2 * num(f2699(2.0, s2_24018))))))); double e_24027 = (num(r_24020) * 1.24); double y_24028 = (num(h4_24021) - 0.16); Value rim4_24029 = Value(array()); Value sun_24030 = ({ const Value t44177 = get(get(K_24015, NM(186), SITE(28243)), NM(1567), SITE(28244)); truthy(t44177) ? t44177 : Value(1.0); }); Value band6_24031 = f2699(3.0, s2_24018);
(void)({ const Value t44178 = P15_24016; ({ const Value t44179[] = {listed({listed({Value((num(x_24019) - num(r_24020))), Value(0.0)}), listed({Value((num(x_24019) - num(r_24020))), h4_24021}), listed({add(x_24019, r_24020), h4_24021}), listed({add(x_24019, r_24020), Value(0.0)})}), ({ const Value t44180[] = {wall5_24022}; call(mat5_24017, undefined, t44180, uint32_t(1)); })}; invoke(t44178, NM(260), SITE(28245), t44179, uint32_t(2)); }); });
(void)({ const Value t44181 = P15_24016; ({ const Value t44182[] = {listed({listed({add(x_24019, Value((num(r_24020) * 0.3))), Value(0.0)}), listed({add(x_24019, Value((num(r_24020) * 0.3))), h4_24021}), listed({add(x_24019, r_24020), h4_24021}), listed({add(x_24019, r_24020), Value(0.0)})}), ({ const Value t44183 = K_24015; ({ const Value t44184[] = {G.BLACK9_2340, Value(0.13)}; invoke(t44183, NM(248), SITE(28246), t44184, uint32_t(2)); }); }), Value(false)}; invoke(t44181, NM(260), SITE(28247), t44182, uint32_t(3)); }); });
if (truthy(({ const Value t44185[] = {P15_24016}; call(G.all2_2345, undefined, t44185, uint32_t(1)); }))) {
{
if (less(band6_24031, Value(0.3), 0)) {
{
(void)({ const Value t44186 = P15_24016; ({ const Value t44187[] = {Value((num(x_24019) - num(r_24020))), Value(0.0), Value((num(r_24020) * 2.0)), Value(0.5), ({ const Value t44188[] = {listed({Value(112.0), Value(72.0), Value(58.0)})}; call(mat5_24017, undefined, t44188, uint32_t(1)); }), Value(false)}; invoke(t44186, NM(107), SITE(28248), t44187, uint32_t(6)); }); });
}
} else {
if (less(band6_24031, Value(0.52), 0)) {
{
Value l_24033 = Value(array());
{ double i_24034 = 0.0;
for (; (i_24034 <= 10.0); (i_24034 = (i_24034 + 1.0))) {
(void)({ const Value t44190 = l_24033; ({ const Value t44191[] = {listed({Value(({ double t44193 = (num(x_24019) - num(r_24020)); (t44193 + (({ double t44192 = (num(r_24020) * 2.0); (t44192 * i_24034); }) / 10.0)); })), Value((truthy(double(i32(i_24034) & i32(1.0))) ? 0.95 : 0.55))})}; invoke(t44190, NM(2), SITE(28249), t44191, uint32_t(1)); }); });
} }
(void)({ const Value t44194 = P15_24016; ({ const Value t44195[] = {listed({l_24033}), ({ const Value t44196[] = {listed({Value(236.0), Value(226.0), Value(204.0)})}; call(mat5_24017, undefined, t44196, uint32_t(1)); }), Value(1.4)}; invoke(t44194, NM(261), SITE(28250), t44195, uint32_t(3)); }); });
(void)({ const Value t44197 = P15_24016; ({ const Value t44198[] = {Value((num(x_24019) - num(r_24020))), Value(0.0), Value((num(r_24020) * 2.0)), Value(0.4), ({ const Value t44199[] = {listed({Value(84.0), Value(62.0), Value(56.0)})}; call(mat5_24017, undefined, t44199, uint32_t(1)); }), Value(false)}; invoke(t44197, NM(107), SITE(28251), t44198, uint32_t(6)); }); });
}
} else {
if (less(band6_24031, Value(0.66), 0)) {
(void)({ const Value t44200 = P15_24016; ({ const Value t44201[] = {Value((num(x_24019) - num(r_24020))), Value((num(h4_24021) * 0.55)), Value((num(r_24020) * 2.0)), Value((num(h4_24021) * 0.45)), ({ const Value t44202[] = {listed({Value(232.0), Value(224.0), Value(206.0)})}; call(mat5_24017, undefined, t44202, uint32_t(1)); }), Value(false)}; invoke(t44200, NM(107), SITE(28252), t44201, uint32_t(6)); }); });
}
}
}
}
}
(void)({ const Value t44203[] = {K_24015, P15_24016, Value((num(x_24019) - 0.42)), Value(0.0), Value(0.84), Value(Jmin(1.7, (num(h4_24021) - 0.14))), ({ const Value t44204[] = {listed({Value(68.0), Value(50.0), Value(42.0)})}; call(mat5_24017, undefined, t44204, uint32_t(1)); }), add(s2_24018, Value(4.0)), lit7_24024, ({ const Value t44205[] = {P15_24016}; call(G.all2_2345, undefined, t44205, uint32_t(1)); })}; call(G.window2_2336, undefined, t44203, uint32_t(10)); });
if (truthy(({ const Value t44206[] = {P15_24016}; call(G.all2_2345, undefined, t44206, uint32_t(1)); }))) {
(void)({ const Value t44207[] = {K_24015, P15_24016, add(x_24019, Value((num(r_24020) * 0.5))), Value(0.95), Value(0.36), Value(0.4), ({ const Value t44208[] = {listed({Value(52.0), Value(44.0), Value(42.0)})}; call(mat5_24017, undefined, t44208, uint32_t(1)); }), add(s2_24018, Value(4.0)), lit7_24024}; call(G.window2_2336, undefined, t44207, uint32_t(9)); });
}
{ double i_24035 = 0.0;
for (; (i_24035 <= 12.0); (i_24035 = (i_24035 + 1.0))) {
(void)({ const Value t44210 = rim4_24029; ({ const Value t44211[] = {listed({Value(({ Value t44212 = add(x_24019, Value(e_24027)); (num(t44212) - (((2.0 * e_24027) * i_24035) / 12.0)); })), Value(({ double t44214 = (y_24028 - (truthy(double(i32(i_24035) & i32(1.0))) ? 0.16 : 0.0)); (t44214 - (0.1 * num(({ const Value t44213[] = {s2_24018, Value((20.0 + i_24035))}; call(G.hash_228, undefined, t44213, uint32_t(2)); })))); }))})}; invoke(t44210, NM(2), SITE(28253), t44211, uint32_t(1)); }); });
} }
(void)({ const Value t44215 = P15_24016; ({ const Value t44216[] = {({ Arr* t44217 = array(7); t44217->push(listed({Value((num(x_24019) - e_24027)), Value(y_24028)})); t44217->push(listed({Value((num(x_24019) - (e_24027 * 0.52))), Value((y_24028 + ((num(H6_24026) - num(h4_24021)) * 0.52)))})); t44217->push(listed({Value((num(x_24019) - 0.16)), H6_24026})); t44217->push(listed({x_24019, add(H6_24026, Value(0.26))})); t44217->push(listed({add(x_24019, Value(0.16)), H6_24026})); t44217->push(listed({add(x_24019, Value((e_24027 * 0.52))), Value((y_24028 + ((num(H6_24026) - num(h4_24021)) * 0.52)))})); spread(t44217, rim4_24029); Value{t44217}; }), ({ const Value t44218[] = {thatch_24023}; call(mat5_24017, undefined, t44218, uint32_t(1)); })}; invoke(t44215, NM(260), SITE(28254), t44216, uint32_t(2)); }); });
(void)({ const Value t44219 = P15_24016; ({ const Value t44220[] = {listed({listed({add(x_24019, Value((0.1 * num(sun_24030)))), H6_24026}), listed({add(x_24019, Value(0.16)), H6_24026}), listed({add(x_24019, Value((e_24027 * 0.52))), Value((y_24028 + ((num(H6_24026) - num(h4_24021)) * 0.52)))}), listed({add(x_24019, Value(e_24027)), Value(y_24028)}), listed({add(x_24019, Value((e_24027 * 0.3))), Value((y_24028 - 0.1))})}), ({ const Value t44221 = K_24015; ({ const Value t44222[] = {G.BLACK9_2340, Value(0.16)}; invoke(t44221, NM(248), SITE(28255), t44222, uint32_t(2)); }); }), Value(false)}; invoke(t44219, NM(260), SITE(28256), t44220, uint32_t(3)); }); });
if (truthy(({ const Value t44223[] = {P15_24016}; call(G.all2_2345, undefined, t44223, uint32_t(1)); }))) {
(void)({ const Value t44224 = P15_24016; ({ const Value t44225[] = {({ const Value t44226 = listed({Value((-0.7)), Value((-0.35)), Value(0.02), Value(0.4), Value(0.74)}); ({ const Value t44227[] = {Value(function(w2700, "", 1, {x_24019, H6_24026, Value(e_24027), Value(y_24028), h4_24021}, 2))}; invoke(t44226, NM(16), SITE(28257), t44227, uint32_t(1)); }); }), ({ const Value t44228 = K_24015; ({ const Value t44229[] = {G.BLACK9_2340, Value(0.16)}; invoke(t44228, NM(248), SITE(28258), t44229, uint32_t(2)); }); }), Value(0.7)}; invoke(t44224, NM(261), SITE(28259), t44225, uint32_t(3)); }); });
}
return undefined;
}
// function 74692
Value w2772(const Call& c) { (void)c;   const double out10_24591 = num(c.fn->held_()[0]); const Value K_24578 = c.fn->held_()[1];  Value f3_24605 = c[0]; 
if ((out10_24591 < 0.02)) {
return undefined;
}
const Value t45419 = K_24578; needObject(t45419); Value c2_24606 = get(t45419, NM(154), SITE(29005)); Value a2_24607 = get(c2_24606, NM(45), SITE(29006));
(void)({ const double t45420 = (num(a2_24607) * out10_24591); set(c2_24606, NM(45), Value(t45420), SITE(29007)); t45420; });
(void)call(f3_24605, undefined, nullptr, uint32_t(0));
(void)({ const Value t45421 = a2_24607; set(c2_24606, NM(45), t45421, SITE(29008)); t45421; });
return undefined;
}
// function 74743
Value w2778(const Call& c) { (void)c;     Value q2_24659 = c[0]; 
return add(q2_24659, Value(((250.0 - num(q2_24659)) * 0.35)));
}
// function 78170
Value w2900(const Call& c) { (void)c;     Value q2_25640 = c[0]; 
return ({ const Value t47700 = get(q2_25640, NM(1593), SITE(30356)); truthy(t47700) ? t47700 : Value(0.0); });
}
// top3 78590
double f2929(Value X_25959, Value PY_25937, Value world_25935, double z_25941, double m3_25942) { Globals& G = *now_; 
return ({ Value t48422 = ({ const Value t48419[] = {({ const Value t48420 = world_25935; ({ const Value t48421[] = {X_25959}; invoke(t48420, NM(40), SITE(30703), t48421, uint32_t(1)); }); }), Value(z_25941)}; call(PY_25937, undefined, t48419, uint32_t(2)); }); (num(t48422) - (G.DECK_2524 * m3_25942)); });
}
// function 84236
Value w3000(const Call& c) { (void)c;     Value b_26602 = c[0]; 
return ({ const Value t49696 = get(b_26602, NM(388), SITE(31406)); !truthy(t49696) ? t49696 : Value(less(get(b_26602, NM(58), SITE(31407)), Value(1450.0), 1)); });
}
// function 85315
Value w3018(const Call& c) { (void)c;   const Value c2_26825 = c.fn->held_()[0]; const Value P15_26817 = c.fn->held_()[1]; const Value a2_26818 = c.fn->held_()[2]; const Value h4_26819 = c.fn->held_()[3];  const Value t50062 = listOf(c[0]); Value x_26834 = element(t50062, 0.0); Value y_26835 = element(t50062, 1.0); Value i_26836 = c[1]; 
return ({ const Value t50063 = c2_26825; const Value t50064 = element(t50063, (truthy(i_26836) ? TX(106) : TX(107))); ({ const Value t50065[] = {({ const Value t50066 = P15_26817; ({ const Value t50067[] = {add(a2_26818, Value((num(x_26834) * num(h4_26819))))}; invoke(t50066, NM(108), SITE(31663), t50067, uint32_t(1)); }); }), ({ const Value t50068 = P15_26817; ({ const Value t50069[] = {Value((num(y_26835) * num(h4_26819)))}; invoke(t50068, NM(256), SITE(31664), t50069, uint32_t(1)); }); })}; call(t50064, t50063, t50065, uint32_t(2)); }); });
}
// tree 91403
Value w3138(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_27794 = c.fn->held_()[0]; const double X_27796 = num(c.fn->held_()[1]); const double z_27797 = num(c.fn->held_()[2]);  Value x_27827 = c[0]; Value dz_27828 = c[1]; Value w_27829 = c[2]; Value h4_27830 = c[3]; Value sd_27831 = c[4]; 
return ({ const Value t52415 = U2_27794; ({ const Value t52416[] = {TX(279), add(Value(X_27796), x_27827), add(Value(z_27797), dz_27828), w_27829, h4_27830, sd_27831, get(G.TOWER2_2892, NM(276), SITE(32992))}; invoke(t52415, NM(963), SITE(32993), t52416, uint32_t(7)); }); });
}
// t 91820
Value f3176(Value q2_28148, Value K_28136) { 
return ({ const Value t53124 = K_28136; ({ const Value t53125[] = {({ const Value t53126 = K_28136; ({ const Value t53127[] = {({ const Value t53128 = get(K_28136, NM(186), SITE(33496)); ({ const Value t53129[] = {q2_28148}; invoke(t53128, NM(282), SITE(33497), t53129, uint32_t(1)); }); }), get(get(K_28136, NM(186), SITE(33498)), NM(78), SITE(33499)), Value(0.1)}; invoke(t53126, NM(249), SITE(33500), t53127, uint32_t(3)); }); })}; invoke(t53124, NM(248), SITE(33501), t53125, uint32_t(1)); }); });
}
// rails 92195
Value f3230(Value K_28382, Value Q4_28383, double z_28384, Value U2_28385) { 
if (truthy(get(K_28382, NM(1619), SITE(33813)))) {
{
(void)({ const Value t53676 = K_28382; ({ const Value t53677[] = {TX(2041), made(SHAPE(500), {Value(z_28384)})}; invoke(t53676, NM(1619), SITE(33814), t53677, uint32_t(2)); }); });
return Value(array());
}
}
return listed({listed({Value(z_28384), Value(function(w3231, "", 0, {K_28382, Value(z_28384), Q4_28383, U2_28385}, 2))})});
}
// P15 92426
Value f3257(Value q2_28558, Value mixc17_28539, Value L3_28537) { 
return ({ const Value t54250[] = {({ const Value t54251 = L3_28537; ({ const Value t54252[] = {q2_28558}; invoke(t54251, NM(282), SITE(34106), t54252, uint32_t(1)); }); }), get(L3_28537, NM(78), SITE(34107)), Value(0.12)}; call(mixc17_28539, undefined, t54250, uint32_t(3)); });
}
// warmUp 92856
Value f3293() { Globals& G = *now_; 
(void)({ G.queue2_2970; undefined; });
(void)(G.queue2_2970 = Value(array()));
return undefined;
}
// el2 95394
Value f3438(double k_29927, double ox_29928, double oy_29929, Value c2_29851, Value l_29909) { Globals& G = *now_; if (missing(ox_29928)) ox_29928 = 0.0; if (missing(oy_29929)) oy_29929 = 0.0; 
(void)({ const Value t57298 = c2_29851; invoke(t57298, NM(174), SITE(35998), nullptr, uint32_t(0)); });
for (Walk t57299(l_29909); t57299.next();) { const Value t57300 = listOf(t57299.now()); Value x_29930 = element(t57300, 0.0); Value y_29931 = element(t57300, 1.0); Value rx_29932 = element(t57300, 2.0); Value ry_29933 = element(t57300, 3.0);
{
(void)({ const Value t57301 = c2_29851; ({ const Value t57302[] = {({ Value t57303 = add(x_29930, Value((ox_29928 * num(rx_29932)))); add(t57303, Value((num(rx_29932) * k_29927))); }), add(y_29931, Value((oy_29929 * num(ry_29933))))}; invoke(t57301, NM(181), SITE(35999), t57302, uint32_t(2)); }); });
(void)({ const Value t57304 = c2_29851; ({ const Value t57305[] = {add(x_29930, Value((ox_29928 * num(rx_29932)))), add(y_29931, Value((oy_29929 * num(ry_29933)))), Value((num(rx_29932) * k_29927)), Value((num(ry_29933) * k_29927)), Value(0.0), Value(0.0), Value(G.TAU53_3080)}; invoke(t57304, NM(175), SITE(36000), t57305, uint32_t(7)); }); });
}
}
return undefined;
}
// r 98010
Value f3580(double n3_31008, Value s2_30999) { Globals& G = *now_; 
return ({ const Value t59609[] = {s2_30999, Value(n3_31008), Value(37.0)}; call(G.hash_228, undefined, t59609, uint32_t(3)); });
}
// function 98583
Value w3639(const Call& c) { (void)c;   const Value q2_31417 = c.fn->held_()[0];  Value e_31418 = c[0]; 
return ({ const Value t60654 = q2_31417; ({ const Value t60655[] = {e_31418}; invoke(t60654, NM(292), SITE(37822), t60655, uint32_t(1)); }); });
}
// ferriswheel 99425
Value f3702(Value K_31912, Value i_31913, Value T5_31914) { Globals& G = *now_; 
Value P15_31915 = ({ const Value t62106[] = {K_31912, T5_31914}; call(G.at7_3264, undefined, t62106, uint32_t(2)); }); const Value t62107 = K_31912; needObject(t62107); Value c2_31916 = get(t62107, NM(154), SITE(38463)); Value L3_31917 = get(t62107, NM(186), SITE(38464)); double R4_31918 = 50.0; double cy_31919 = 62.0; Value q2_31920 = ({ const Value t62108 = T5_31914; ({ const Value t62109[] = {listed({Value(226.0), Value(226.0), Value(222.0)})}; invoke(t62108, NM(255), SITE(38465), t62109, uint32_t(1)); }); }); double a0_31921 = (({ double t62110 = (num(get(K_31912, NM(148), SITE(38466))) * 0.0065); (t62110 * G.TAU54_3136); }) / 6.0); Value n3_31922 = ({ const Value t62111[] = {K_31912}; call(G.eve3_3157, undefined, t62111, uint32_t(1)); }); double W9_31923 = Jmax(1.0, (0.5 * num(get(P15_31915, NM(250), SITE(38467)))));
(void)({ const Value t62112[] = {K_31912, P15_31915, Value(78.0), T5_31914, get(i_31913, NM(131), SITE(38468))}; call(G.quay3_3277, undefined, t62112, uint32_t(5)); });
(void)({ const Value t62113 = P15_31915; ({ const Value t62114[] = {listed({listed({listed({Value(0.0), Value(cy_31919)}), listed({Value((-26.0)), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_31919)}), listed({Value(26.0), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_31919)}), listed({Value((-15.0)), Value(0.0)})}), listed({listed({Value(0.0), Value(cy_31919)}), listed({Value(15.0), Value(0.0)})})}), q2_31920, Value(Jmax(1.4, (1.6 * num(get(P15_31915, NM(250), SITE(38469))))))}; invoke(t62113, NM(261), SITE(38470), t62114, uint32_t(3)); }); });
(void)({ const Value t62115 = c2_31916; invoke(t62115, NM(174), SITE(38471), nullptr, uint32_t(0)); });
(void)({ const Value t62116 = c2_31916; ({ const Value t62117[] = {({ const Value t62118 = P15_31915; ({ const Value t62119[] = {Value(0.0)}; invoke(t62118, NM(108), SITE(38472), t62119, uint32_t(1)); }); }), ({ const Value t62120 = P15_31915; ({ const Value t62121[] = {Value(cy_31919)}; invoke(t62120, NM(256), SITE(38473), t62121, uint32_t(1)); }); }), Value((R4_31918 * num(get(P15_31915, NM(250), SITE(38474))))), Value(0.0), Value(G.TAU54_3136)}; invoke(t62116, NM(190), SITE(38475), t62117, uint32_t(5)); }); });
(void)({ const Value t62122 = c2_31916; ({ const Value t62123[] = {({ const Value t62124 = P15_31915; ({ const Value t62125[] = {Value((R4_31918 * 0.93))}; invoke(t62124, NM(108), SITE(38476), t62125, uint32_t(1)); }); }), ({ const Value t62126 = P15_31915; ({ const Value t62127[] = {Value(cy_31919)}; invoke(t62126, NM(256), SITE(38477), t62127, uint32_t(1)); }); })}; invoke(t62122, NM(181), SITE(38478), t62123, uint32_t(2)); }); });
(void)({ const Value t62128 = c2_31916; ({ const Value t62129[] = {({ const Value t62130 = P15_31915; ({ const Value t62131[] = {Value(0.0)}; invoke(t62130, NM(108), SITE(38479), t62131, uint32_t(1)); }); }), ({ const Value t62132 = P15_31915; ({ const Value t62133[] = {Value(cy_31919)}; invoke(t62132, NM(256), SITE(38480), t62133, uint32_t(1)); }); }), Value(((R4_31918 * 0.93) * num(get(P15_31915, NM(250), SITE(38481))))), Value(0.0), Value(G.TAU54_3136)}; invoke(t62128, NM(190), SITE(38482), t62129, uint32_t(5)); }); });
{ double e_31924 = 0.0;
for (; (e_31924 < 24.0); (e_31924 = (e_31924 + 1.0))) {
{
double a2_31925 = (a0_31921 + (({ double t62135 = e_31924; (t62135 * G.TAU54_3136); }) / 24.0));
(void)({ const Value t62136 = c2_31916; ({ const Value t62137[] = {({ const Value t62138 = P15_31915; ({ const Value t62139[] = {Value(0.0)}; invoke(t62138, NM(108), SITE(38483), t62139, uint32_t(1)); }); }), ({ const Value t62140 = P15_31915; ({ const Value t62141[] = {Value(cy_31919)}; invoke(t62140, NM(256), SITE(38484), t62141, uint32_t(1)); }); })}; invoke(t62136, NM(181), SITE(38485), t62137, uint32_t(2)); }); });
(void)({ const Value t62142 = c2_31916; ({ const Value t62143[] = {({ const Value t62144 = P15_31915; ({ const Value t62145[] = {Value((std::cos(a2_31925) * R4_31918))}; invoke(t62144, NM(108), SITE(38486), t62145, uint32_t(1)); }); }), ({ const Value t62146 = P15_31915; ({ const Value t62147[] = {Value((cy_31919 + (std::sin(a2_31925) * R4_31918)))}; invoke(t62146, NM(256), SITE(38487), t62147, uint32_t(1)); }); })}; invoke(t62142, NM(180), SITE(38488), t62143, uint32_t(2)); }); });
}
} }
(void)({ const Value t62148 = q2_31920; set(c2_31916, NM(173), t62148, SITE(38489)); t62148; });
(void)({ const double t62149 = (W9_31923 * 0.9); set(c2_31916, NM(177), Value(t62149), SITE(38490)); t62149; });
(void)({ const Value t62150 = c2_31916; invoke(t62150, NM(178), SITE(38491), nullptr, uint32_t(0)); });
{ double e_31926 = 0.0;
for (; (e_31926 < 72.0); (e_31926 = (e_31926 + 1.0))) {
{
double a2_31927 = (a0_31921 + (({ double t62152 = e_31926; (t62152 * G.TAU54_3136); }) / 72.0));
(void)({ const Value t62153 = P15_31915; ({ const Value t62154[] = {Value((std::cos(a2_31927) * (R4_31918 + 2.0))), Value(((cy_31919 + (std::sin(a2_31927) * (R4_31918 + 2.0))) - 0.6)), Value(1.4), ({ const Value t62155 = T5_31914; ({ const Value t62156[] = {({ Value t62157 = G.BAND_3144; element(t62157, Jmod(e_31926, 6.0)); })}; invoke(t62155, NM(255), SITE(38492), t62156, uint32_t(1)); }); }), Value(false)}; invoke(t62153, NM(246), SITE(38493), t62154, uint32_t(5)); }); });
}
} }
if (less(n3_31922, Value(0.05), 1)) {
{
double k_31928 = std::floor((num(get(K_31912, NM(148), SITE(38494))) / 5.0)); Value cols2_31929 = listed({listed({Value(255.0), Value(90.0), Value(130.0)}), listed({Value(90.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(210.0), Value(110.0)}), listed({Value(130.0), Value(255.0), Value(170.0)}), listed({Value(190.0), Value(130.0), Value(255.0)})});
(void)({ const Value t62158 = c2_31916; invoke(t62158, NM(31), SITE(38495), nullptr, uint32_t(0)); });
(void)({ const Value t62159 = TX(332); set(c2_31916, NM(235), t62159, SITE(38496)); t62159; });
{ double ring7_31930 = 1.0;
for (; (ring7_31930 <= 6.0); (ring7_31930 = (ring7_31930 + 1.0))) {
{
(void)({ const Value t62161 = c2_31916; invoke(t62161, NM(174), SITE(38497), nullptr, uint32_t(0)); });
{ double e_31931 = 0.0;
for (; (e_31931 < 48.0); (e_31931 = (e_31931 + 1.0))) {
{
double a2_31932 = (a0_31921 + (({ double t62163 = e_31931; (t62163 * G.TAU54_3136); }) / 48.0)); double rr2_31933 = ((R4_31918 * ring7_31930) / 6.0);
(void)({ const Value t62164 = c2_31916; ({ const Value t62165[] = {Value((num(({ const Value t62166 = P15_31915; ({ const Value t62167[] = {Value((std::cos(a2_31932) * rr2_31933))}; invoke(t62166, NM(108), SITE(38498), t62167, uint32_t(1)); }); })) - 0.8)), Value((num(({ const Value t62168 = P15_31915; ({ const Value t62169[] = {Value((cy_31919 + (std::sin(a2_31932) * rr2_31933)))}; invoke(t62168, NM(256), SITE(38499), t62169, uint32_t(1)); }); })) - 0.8)), Value(1.6), Value(1.6)}; invoke(t62164, NM(229), SITE(38500), t62165, uint32_t(4)); }); });
}
} }
(void)({ const Value t62176 = ({ const Value t62170 = K_31912; ({ const Value t62171[] = {({ const Value t62172 = K_31912; ({ const Value t62173[] = {element(cols2_31929, Jmod((k_31928 + ring7_31930), 5.0)), element(cols2_31929, Jmod(((k_31928 + ring7_31930) + 1.0), 5.0)), ({ const Value t62174[] = {Value(Jmod((num(get(K_31912, NM(148), SITE(38501))) / 5.0), 1.0)), Value(0.8), Value(1.0)}; call(G.ease_227, undefined, t62174, uint32_t(3)); })}; invoke(t62172, NM(249), SITE(38502), t62173, uint32_t(3)); }); }), Value((num(n3_31922) * (0.55 + (0.4 * std::sin(({ double t62175 = (num(get(K_31912, NM(148), SITE(38503))) * 1.4); (t62175 - (ring7_31930 * 0.9)); }))))))}; invoke(t62170, NM(248), SITE(38504), t62171, uint32_t(2)); }); }); set(c2_31916, NM(25), t62176, SITE(38505)); t62176; });
(void)({ const Value t62177 = c2_31916; invoke(t62177, NM(176), SITE(38506), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t62178 = c2_31916; invoke(t62178, NM(38), SITE(38507), nullptr, uint32_t(0)); });
(void)({ const Value t62179[] = {K_31912, ({ const Value t62180 = P15_31915; ({ const Value t62181[] = {Value(0.0)}; invoke(t62180, NM(108), SITE(38508), t62181, uint32_t(1)); }); }), ({ const Value t62182 = P15_31915; ({ const Value t62183[] = {Value(cy_31919)}; invoke(t62182, NM(256), SITE(38509), t62183, uint32_t(1)); }); }), Value(((R4_31918 * 1.2) * num(get(P15_31915, NM(250), SITE(38510))))), element(cols2_31929, Jmod(k_31928, 5.0)), Value((0.3 * num(n3_31922)))}; call(G.glow3_2428, undefined, t62179, uint32_t(6)); });
}
}
(void)({ const Value t62184 = P15_31915; ({ const Value t62185[] = {Value((-34.0)), Value(0.0), Value(68.0), Value(6.0), ({ const Value t62186 = T5_31914; ({ const Value t62187[] = {listed({Value(196.0), Value(192.0), Value(184.0)})}; invoke(t62186, NM(255), SITE(38511), t62187, uint32_t(1)); }); })}; invoke(t62184, NM(107), SITE(38512), t62185, uint32_t(5)); }); });
return undefined;
}
Value w3702(const Call& c) { (void)c;  return Value(f3702(c[0], c[1], c[2])); }
// dress6 103938
Value f3808(Value sc_32804, Value out10_32805, Value S03_32806, Value S110_32807, Value all6_32808, Value bri_32809) { Globals& G = *now_; 
Value w_32810 = get(sc_32804, NM(4), SITE(39390)); Value st4_32811 = get(sc_32804, NM(146), SITE(39391)); Value sd_32812 = get(w_32810, NM(131), SITE(39392)); const Value t63891 = listOf(({ const Value t63890 = ({ Value t63889 = G.ON_3418; element(t63889, get(get(w_32810, NM(78), SITE(39393)), NM(49), SITE(39394))); }); truthy(t63890) ? t63890 : get(G.ON_3418, NM(565), SITE(39395)); })); Value green4_32813 = element(t63891, 0.0); Value land2_32814 = get(sc_32804, NM(78), SITE(39396)); Value g_32815 = ({ const Value t63892 = st4_32811; ({ const Value t63893[] = {Value(9.0), add(S03_32806, Value(50.0))}; invoke(t63892, NM(1695), SITE(39397), t63893, uint32_t(2)); }); }); Value look7_32816 = ({ Value t63895 = (less(get(sc_32804, NM(347), SITE(39398)), Value(0.25), 1) ? TX(2142) : TX(2)); add(t63895, ({ const Value t63894 = get(st4_32811, NM(1370), SITE(39399)); truthy(t63894) ? t63894 : TX(2); })); }); double thin2_32817 = (equal(get(get(w_32810, NM(78), SITE(39402)), NM(49), SITE(39403)), TX(34)) ? 0.8 : (equal(get(get(w_32810, NM(78), SITE(39400)), NM(49), SITE(39401)), TX(57)) ? 0.5 : 1.0)); bool sand__32818 = (equal(get(get(w_32810, NM(78), SITE(39404)), NM(49), SITE(39405)), TX(34)) && !truthy(get(sc_32804, NM(340), SITE(39406)))); double near13_32819 = (((equal(get(get(w_32810, NM(78), SITE(39407)), NM(49), SITE(39408)), TX(74)) || equal(get(get(w_32810, NM(78), SITE(39409)), NM(49), SITE(39410)), TX(136))) || sand__32818) ? 0.72 : 1.0);
for (Walk t63896(bri_32809); t63896.next();) { Value b_32820 = t63896.now();
{
const Value t63900 = listOf(({ const Value t63897 = w_32810; ({ const Value t63898[] = {Value((num(({ Value t63899 = get(b_32820, NM(77), SITE(39411)); add(t63899, get(b_32820, NM(75), SITE(39412))); })) / 2.0))}; invoke(t63897, NM(416), SITE(39413), t63898, uint32_t(1)); }); })); Value wa_32821 = element(t63900, 0.0); Value wb_32822 = element(t63900, 1.0); Value wt_32823 = element(t63900, 2.0); Value wash__32824 = (less(wt_32823, Value(0.5), 0) ? wa_32821 : wb_32822); bool hill__32825 = (equal(get(get(w_32810, NM(78), SITE(39414)), NM(49), SITE(39415)), TX(74)) && !!truthy(get(element(get(land2_32814, NM(389), SITE(39416)), wash__32824), NM(1579), SITE(39417))));
if (truthy(({ const Value t63903 = ({ const Value t63902 = ({ const Value t63901 = get(b_32820, NM(388), SITE(39418)); truthy(t63901) ? t63901 : Value(less(get(b_32820, NM(469), SITE(39419)), Value(7.0), 0)); }); truthy(t63902) ? t63902 : Value(less(S110_32807, Value((num(get(b_32820, NM(77), SITE(39420))) - 150.0)), 0)); }); truthy(t63903) ? t63903 : Value(less(S03_32806, add(get(b_32820, NM(75), SITE(39421)), Value(150.0)), 1)); }))) {
continue;
}
{ Box* j_32826 = box(Value(0.0)); double d_32827 = 5.0;
for (bool t63905 = false;; t63905 = true) { if (t63905) { j_32826 = box(j_32826->v); (j_32826->v = Value((num(j_32826->v) + 1.0)));
(void)(d_32827 = ({ double t63904 = d_32827; (t63904 + ((5.0 + (d_32827 * 0.05)) * near13_32819)); }));
 } if (!(d_32827 < 330.0)) break;
for (Walk t63906(listed({Value((-1.0)), Value(1.0)})); t63906.next();) { Value side7_32828 = t63906.now();
{
double G17_32829 = ((5.0 + (d_32827 * 0.045)) * near13_32819);
{ Box* i_32830 = box(Value(std::ceil((num(S03_32806) / G17_32829))));
for (bool t63907 = false;; t63907 = true) { if (t63907) { i_32830 = box(i_32830->v); (i_32830->v = Value((num(i_32830->v) + 1.0)));
 } if (!less(Value((num(i_32830->v) * G17_32829)), S110_32807, 0)) break;
{
if (less(({ const Value t63908 = get(out10_32805, NM(1696), SITE(39422)); truthy(t63908) ? t63908 : Value(0.0); }), Value(2300.0), 1)) {
return undefined;
}
Value r_32831 = Value(function(w3809, "r", 1, {sd_32812, Value(reinterpret_cast<uint64_t>(i_32830), 0), Value(reinterpret_cast<uint64_t>(j_32826), 0), side7_32828}, 2)); double X_32832 = ({ double t63910 = (num(S110_32807) - 0.01); Jmin(t63910, (num(({ Value t63909 = i_32830->v; add(t63909, Value((0.9 * num(f3809(Value(0.0), sd_32812, i_32830, j_32826, side7_32828))))); })) * G17_32829)); }); double D10_32833 = ({ double t63911 = d_32827; (t63911 * (1.0 + (0.1 * (num(f3809(Value(1.0), sd_32812, i_32830, j_32826, side7_32828)) - 0.5)))); }); double z_32834 = ((less(side7_32828, Value(0.0), 0) ? 36.0 : 49.0) + D10_32833); Value own__32835 = ({ const Value t63912 = land2_32814; ({ const Value t63913[] = {Value(X_32832), Value(z_32834), side7_32828}; invoke(t63912, NM(321), SITE(39423), t63913, uint32_t(3)); }); });
if ((less(own__32835, Value(1.5), 0) && (((near13_32819 == 1.0) || (D10_32833 > 45.0)) || ({ double t63915 = std::fabs((X_32832 - (num(({ Value t63914 = get(b_32820, NM(77), SITE(39424)); add(t63914, get(b_32820, NM(75), SITE(39425))); })) / 2.0))); (t63915 > ((num(get(b_32820, NM(58), SITE(39426))) / 2.0) + 40.0)); })))) {
continue;
}
Value p_32836 = ({ const Value t63916 = sc_32804; ({ const Value t63917[] = {Value(X_32832), out10_32805}; invoke(t63916, NM(188), SITE(39427), t63917, uint32_t(2)); }); }); Value edge5_32837 = (less(side7_32828, Value(0.0), 0) ? get(p_32836, NM(1688), SITE(39428)) : get(p_32836, NM(1689), SITE(39429))); Value o_32838 = add(edge5_32837, Value(D10_32833));
if (((((X_32832 > (num(get(b_32820, NM(77), SITE(39430))) - 2.0)) && less(Value(X_32832), add(get(b_32820, NM(75), SITE(39431)), Value(2.0)), 0)) && (D10_32833 < 4.0)) || ((D10_32833 < 13.0) && ({ Value t63918 = f3809(Value(8.0), sd_32812, i_32830, j_32826, side7_32828); less(t63918, Value(((equal(get(get(w_32810, NM(78), SITE(39432)), NM(49), SITE(39433)), TX(74)) || equal(get(get(w_32810, NM(78), SITE(39434)), NM(49), SITE(39435)), TX(136))) ? 0.4 : 0.75)), 0); })))) {
continue;
}
Value h4_32839 = ({ const Value t63919 = sc_32804; ({ const Value t63920[] = {p_32836, side7_32828, o_32838, Value(X_32832)}; invoke(t63919, NM(1194), SITE(39436), t63920, uint32_t(4)); }); }); Value v_32840 = ((near13_32819 == 1.0) ? own__32835 : Value(Jmax(num(own__32835), ((D10_32833 < 45.0) ? ((num(get(p_32836, NM(215), SITE(39437))) - num(h4_32839)) - 1.0) : 0.0))));
if ((less(v_32840, Value(1.5), 0) || !equal(({ const Value t63921 = sc_32804; ({ const Value t63922[] = {Value(X_32832), ({ const Value t63923 = sc_32804; ({ const Value t63924[] = {p_32836, Value((num(side7_32828) * num(o_32838)))}; invoke(t63923, NM(1697), SITE(39438), t63924, uint32_t(2)); }); }), h4_32839}; invoke(t63921, NM(1497), SITE(39439), t63922, uint32_t(3)); }); }), null))) {
continue;
}
double hx7_32841 = (num(({ const Value t63925 = sc_32804; ({ const Value t63926[] = {({ const Value t63927 = sc_32804; ({ const Value t63928[] = {Value((X_32832 + 3.0)), out10_32805}; invoke(t63927, NM(188), SITE(39440), t63928, uint32_t(2)); }); }), side7_32828, o_32838, Value((X_32832 + 3.0))}; invoke(t63925, NM(1194), SITE(39441), t63926, uint32_t(4)); }); })) - num(h4_32839)); double hd_32842 = (num(({ const Value t63929 = sc_32804; ({ const Value t63930[] = {p_32836, side7_32828, add(o_32838, Value(3.0)), Value(X_32832)}; invoke(t63929, NM(1194), SITE(39442), t63930, uint32_t(4)); }); })) - num(h4_32839)); double steep3_32843 = (Jhypot(hx7_32841, hd_32842) / 3.0); double deep__32844 = ({ double t63932 = (num(get(b_32820, NM(469), SITE(39443))) - num(v_32840)); Jmax(t63932, (num(h4_32839) - ({ Value t63931 = get(p_32836, NM(215), SITE(39444)); (num(t63931) - num(get(b_32820, NM(469), SITE(39445)))); }))); }); Value foot8_32845 = ({ const Value t63933[] = {v_32840, Value((num(get(b_32820, NM(469), SITE(39446))) * 0.5)), Value((num(get(b_32820, NM(469), SITE(39447))) * 0.9))}; call(G.ease_227, undefined, t63933, uint32_t(3)); }); Value fan3_32846 = (((steep3_32843 > 0.45) && (steep3_32843 < 0.95)) ? ({ const Value t63934 = sc_32804; ({ const Value t63935[] = {Value(X_32832), Value(z_32834), side7_32828, v_32840}; invoke(t63934, NM(203), SITE(39448), t63935, uint32_t(4)); }); }) : Value(0.0)); bool wall5_32847 = (steep3_32843 > 0.75); bool hollow_32848 = ((wall5_32847 && (steep3_32843 < 1.7)) && ({ Value t63945 = add(h4_32839, Value(1.2)); less(t63945, Value((0.5 * num(({ Value t63944 = ({ const Value t63936 = sc_32804; ({ const Value t63937[] = {({ const Value t63938 = sc_32804; ({ const Value t63939[] = {Value((X_32832 + 7.0)), out10_32805}; invoke(t63938, NM(188), SITE(39449), t63939, uint32_t(2)); }); }), side7_32828, o_32838, Value((X_32832 + 7.0))}; invoke(t63936, NM(1194), SITE(39450), t63937, uint32_t(4)); }); }); add(t63944, ({ const Value t63940 = sc_32804; ({ const Value t63941[] = {({ const Value t63942 = sc_32804; ({ const Value t63943[] = {Value((X_32832 - 7.0)), out10_32805}; invoke(t63942, NM(188), SITE(39451), t63943, uint32_t(2)); }); }), side7_32828, o_32838, Value((X_32832 - 7.0))}; invoke(t63940, NM(1194), SITE(39452), t63941, uint32_t(4)); }); })); })))), 0); })); bool humid_32849 = (equal(get(get(w_32810, NM(78), SITE(39453)), NM(49), SITE(39454)), TX(74)) || equal(get(get(w_32810, NM(78), SITE(39455)), NM(49), SITE(39456)), TX(136))); Value at__32850 = (humid_32849 ? f3855(land2_32814, b_32820, z_32834, side7_32828) : ({ double t63949 = (num(({ Value t63946 = get(b_32820, NM(77), SITE(39457)); add(t63946, get(b_32820, NM(75), SITE(39458))); })) / 2.0); add(Value(t63949), ({ const Value t63947 = land2_32814; ({ const Value t63948[] = {b_32820, Value(z_32834), side7_32828}; invoke(t63947, NM(669), SITE(39459), t63948, uint32_t(3)); }); })); })); double brook_32851 = (equal(at__32850, null) ? 99.0 : std::fabs((X_32832 - num(at__32850))));
if ((brook_32851 < 9.0)) {
continue;
}
double patch6_32852 = (0.55 + (0.75 * num(({ const Value t63950[] = {sd_32812, Value(1660.0), Value((X_32832 / 21.0)), Value((z_32834 / 17.0))}; call(G.noise2_230, undefined, t63950, uint32_t(4)); })))); double wood4_32853 = ((equal(get(get(w_32810, NM(78), SITE(39460)), NM(49), SITE(39461)), TX(42)) || equal(get(get(w_32810, NM(78), SITE(39462)), NM(49), SITE(39463)), TX(35))) ? ({ double t63953 = (1.0 - num(({ const Value t63951[] = {Value(steep3_32843), Value(0.85), Value(1.1)}; call(G.ease_227, undefined, t63951, uint32_t(3)); }))); (t63953 * num(({ const Value t63952[] = {v_32840, Value(5.0), Value(16.0)}; call(G.ease_227, undefined, t63952, uint32_t(3)); }))); }) : 0.0); double roof5_32854 = ((humid_32849 && (d_32827 < 300.0)) ? ({ double t63961 = ({ double t63959 = ({ double t63957 = ({ Value t63956 = ({ const Value t63954[] = {v_32840, Value(2.0), Value(7.0)}; call(G.ease_227, undefined, t63954, uint32_t(3)); }); (num(t63956) * num(({ const Value t63955[] = {Value(steep3_32843), Value(0.16), Value(0.36)}; call(G.ease_227, undefined, t63955, uint32_t(3)); }))); }); Jmax(t63957, ((D10_32833 < 185.0) ? f3765(sc_32804, Value(X_32832), Value(z_32834), Value(D10_32833), Value(steep3_32843)) : 0.0)); }); (t63959 * (1.0 - num(({ const Value t63958[] = {Value(steep3_32843), Value(2.5), Value(3.2)}; call(G.ease_227, undefined, t63958, uint32_t(3)); })))); }); (t63961 * num(({ const Value t63960[] = {Value(deep__32844), Value(2.5), Value(5.5)}; call(G.ease_227, undefined, t63960, uint32_t(3)); }))); }) : 0.0); double pStone_32855 = ({ double t63971 = (({ double t63967 = ((roof5_32854 > 0.3) ? (0.12 * (1.0 - num(({ const Value t63962[] = {Value(deep__32844), Value(5.0), Value(9.0)}; call(G.ease_227, undefined, t63962, uint32_t(3)); })))) : 1.0); (t63967 * ({ double t63966 = (0.05 + ({ double t63964 = (0.4 * num(foot8_32845)); (t63964 * num(({ const Value t63963[] = {Value(steep3_32843), Value(0.12), Value(0.5)}; call(G.ease_227, undefined, t63963, uint32_t(3)); }))); })); (t63966 + ({ double t63965 = (1.1 * num(fan3_32846)); (t63965 * (0.4 + (0.6 * num(foot8_32845)))); })); })); }) * patch6_32852); (t63971 + ((equal(get(get(w_32810, NM(78), SITE(39466)), NM(49), SITE(39467)), TX(42)) && (steep3_32843 < 0.4)) ? ({ double t63970 = (0.55 * num(({ const Value t63968[] = {v_32840, Value((num(get(b_32820, NM(469), SITE(39464))) * 0.7)), Value((num(get(b_32820, NM(469), SITE(39465))) * 0.92))}; call(G.ease_227, undefined, t63968, uint32_t(3)); }))); (t63970 * (1.0 - num(({ const Value t63969[] = {Value(brook_32851), Value(14.0), Value(34.0)}; call(G.ease_227, undefined, t63969, uint32_t(3)); })))); }) : 0.0)); }); double pGreen_32856 = (!truthy(green4_32813) ? 0.0 : ((roof5_32854 > 0.3) ? (((0.94 * roof5_32854) * num((hill__32825 ? ({ const Value t63972[] = {Value(0.66), Value(0.2), ({ const Value t63973[] = {Value(steep3_32843), Value(0.65), Value(1.25)}; call(G.ease_227, undefined, t63973, uint32_t(3)); })}; call(G.mix3_225, undefined, t63972, uint32_t(3)); }) : Value(1.0)))) - pStone_32855) : (wall5_32847 ? ((hollow_32848 || (humid_32849 && (steep3_32843 < 1.25))) ? ((humid_32849 ? 0.7 : 0.4) * thin2_32817) : 0.0) : ({ double t63979 = ((thin2_32817 * (0.85 + (0.5 * wood4_32853))) * (1.25 - num(({ const Value t63974[] = {Value((steep3_32843 * 0.42))}; call(G.clamp4_224, undefined, t63974, uint32_t(1)); })))); (t63979 * num(({ const Value t63975[] = {({ Value t63978 = ({ const Value t63976[] = {sd_32812, Value(1661.0), Value((X_32832 / 26.0)), Value((z_32834 / 22.0))}; call(G.noise2_230, undefined, t63976, uint32_t(4)); }); add(t63978, Value((0.5 * num(({ const Value t63977[] = {sd_32812, Value(1662.0), Value((X_32832 / 9.0)), Value((z_32834 / 8.0))}; call(G.noise2_230, undefined, t63977, uint32_t(4)); }))))); }), Value((-0.15)), Value(0.75)}; call(G.ease_227, undefined, t63975, uint32_t(3)); }))); })))); Value q2_32857 = f3809(Value(2.0), sd_32812, i_32830, j_32826, side7_32828);
Value name_32858 = undefined; Value high4_32859 = undefined;
if (sand__32818) {
{
bool edge__32886 = ((less(v_32840, Value((num(get(b_32820, NM(469), SITE(39468))) * 0.72)), 1) && (steep3_32843 < 0.45)) && ({ double t63985 = ({ Value t63984 = ({ const Value t63980 = land2_32814; ({ const Value t63981[] = {Value((X_32832 - 8.0)), Value(z_32834), side7_32828}; invoke(t63980, NM(321), SITE(39469), t63981, uint32_t(3)); }); }); Jmin(num(t63984), num(({ const Value t63982 = land2_32814; ({ const Value t63983[] = {Value((X_32832 + 8.0)), Value(z_32834), side7_32828}; invoke(t63982, NM(321), SITE(39470), t63983, uint32_t(3)); }); }))); }); (t63985 < (num(own__32835) - 1.6)); })); bool slope__32887 = (((steep3_32843 >= 0.3) && (steep3_32843 < 1.0)) && less(v_32840, Value(1.5), 1));
if (((D10_32833 > 6.0) && (edge__32886 ? less(q2_32857, Value((0.92 * num(({ const Value t63986[] = {Value(patch6_32852), Value(0.05), Value(0.6)}; call(G.ease_227, undefined, t63986, uint32_t(3)); })))), 0) : (slope__32887 && less(q2_32857, Value(0.72), 0))))) {
{
Value m__32888 = ({ const Value t63987 = element(G.WASH2_3419, wash__32824); truthy(t63987) ? t63987 : get(G.WASH2_3419, NM(1698), SITE(39471)); });
(void)(name_32858 = ({ const Value t63988[] = {(edge__32886 ? element(m__32888, 0.0) : element(m__32888, 1.0)), f3809(Value(4.0), sd_32812, i_32830, j_32826, side7_32828)}; call(G.pickOf4_3420, undefined, t63988, uint32_t(2)); }));
(void)(high4_32859 = (edge__32886 ? Value((2.1 + (2.0 * num(f3809(Value(5.0), sd_32812, i_32830, j_32826, side7_32828))))) : add(Value(1.1), f3809(Value(5.0), sd_32812, i_32830, j_32826, side7_32828))));
}
} else {
if (!less(q2_32857, Value((1.0 - (pStone_32855 * ((steep3_32843 < 0.15) ? 0.15 : 0.55)))), 1)) {
continue;
}
}
}
}
if (((sand__32818 && !truthy(name_32858)) || (!sand__32818 && less(q2_32857, Value(pStone_32855), 0)))) {
{
if (((D10_32833 < 170.0) && (steep3_32843 < 0.95))) {
{ Box* m3_32889 = box(Value(0.0)); double M7_32890 = (less(f3809(Value(9.0), sd_32812, i_32830, j_32826, side7_32828), Value(0.4), 0) ? (2.0 + double(i32((num(f3809(Value(31.0), sd_32812, i_32830, j_32826, side7_32828)) * 2.0)) | i32(0.0))) : 1.0);
for (bool t63989 = false;; t63989 = true) { if (t63989) { m3_32889 = box(m3_32889->v); (m3_32889->v = Value((num(m3_32889->v) + 1.0)));
 } if (!less(m3_32889->v, Value(M7_32890), 0)) break;
(void)({ double t63992 = ({ double t63991 = ({ double t63990 = (sand__32818 ? (0.5 + (1.3 * Jpow(num(f3809(Value(3.0), sd_32812, i_32830, j_32826, side7_32828)), 3.0))) : (0.6 + (2.6 * Jpow(num(f3809(Value(3.0), sd_32812, i_32830, j_32826, side7_32828)), 4.0)))); (t63990 * (1.0 + ((0.5 * num(fan3_32846)) * num(foot8_32845)))); }); (t63991 * (truthy(m3_32889->v) ? 0.55 : 1.0)); }); Value t63993 = (truthy(m3_32889->v) ? Value(function(w3810, "", 1, {r_32831, Value(reinterpret_cast<uint64_t>(m3_32889), 0), sd_32812, Value(reinterpret_cast<uint64_t>(i_32830), 0), Value(reinterpret_cast<uint64_t>(j_32826), 0), side7_32828}, 2)) : r_32831); f3797(sc_32804, out10_32805, p_32836, side7_32828, o_32838, X_32832, z_32834, h4_32839, Value((hx7_32841 / 3.0)), Value((hd_32842 / 3.0)), t63992, null, t63993, num(m3_32889->v)); });
} }
}
continue;
}
}
if ((!sand__32818 && less(q2_32857, Value((pStone_32855 + pGreen_32856)), 3))) {
continue;
}
Value o__32860 = (sand__32818 ? made(SHAPE(600), {name_32858, high4_32859}) : ((roof5_32854 > 0.3) ? (less(f3809(Value(4.0), sd_32812, i_32830, j_32826, side7_32828), Value(0.93), 0) ? made(SHAPE(600), {({ const Value t63994[] = {({ const Value t63995[] = {sc_32804, Value(X_32832), Value(z_32834), f3809(Value(12.0), sd_32812, i_32830, j_32826, side7_32828), ({ Value t63996 = G.CROWNS_3421; element(t63996, (hill__32825 ? TX(890) : get(get(w_32810, NM(78), SITE(39472)), NM(49), SITE(39473)))); })}; call(G.kindAt2_3430, undefined, t63995, uint32_t(5)); }), ({ const Value t63997[] = {Value(D10_32833), Value((num(get(p_32836, NM(215), SITE(39474))) - num(h4_32839)))}; call(G.stood_3428, undefined, t63997, uint32_t(2)); }), ({ Value t63998 = G.LOW8_3424; element(t63998, (hill__32825 ? TX(890) : get(get(w_32810, NM(78), SITE(39475)), NM(49), SITE(39476)))); }), Value(D10_32833), Value((num(get(p_32836, NM(215), SITE(39477))) - num(h4_32839)))}; call(G.young_3429, undefined, t63994, uint32_t(5)); }), Value(0.0)}) : null) : (truthy(({ const bool t64001 = ((steep3_32843 < 1.7) && less(f3809(Value(4.0), sd_32812, i_32830, j_32826, side7_32828), Value(((0.34 + (0.3 * wood4_32853)) * thin2_32817)), 0)); !t64001 ? Value(t64001) : g_32815; })) ? ({ const Value t63999[] = {({ double t64000 = (num(i_32830->v) * 17.0); add(Value(t64000), j_32826->v); })}; call(g_32815, undefined, t63999, uint32_t(1)); }) : null)));
double sunk_32861 = 0.0;
if ((humid_32849 && !truthy(({ const Value t64003 = ({ const Value t64002 = o__32860; !truthy(t64002) ? t64002 : get(o__32860, NM(64), SITE(39478)); }); !truthy(t64003) ? t64003 : Value((D10_32833 > ((roof5_32854 > 0.3) ? 9.0 : 13.0))); })))) {
{
if ((((steep3_32843 > 1.6) || (deep__32844 < 3.0)) || ((D10_32833 < 9.0) && less(h4_32839, Value((num(get(p_32836, NM(215), SITE(39479))) - 1.5)), 1)))) {
continue;
}
(void)(name_32858 = ({ Value t64004 = G.LOW8_3424; element(t64004, (hill__32825 ? TX(890) : get(get(w_32810, NM(78), SITE(39480)), NM(49), SITE(39481)))); }));
(void)(sunk_32861 = 0.16);
(void)(high4_32859 = Value(((2.0 + (1.7 * num(f3809(Value(5.0), sd_32812, i_32830, j_32826, side7_32828)))) * ((D10_32833 < 9.0) ? 0.7 : 1.0))));
}
} else {
if (truthy(({ const Value t64006 = ({ const Value t64005 = o__32860; !truthy(t64005) ? t64005 : get(o__32860, NM(64), SITE(39482)); }); !truthy(t64006) ? t64006 : Value((D10_32833 > (sand__32818 ? 6.0 : ((roof5_32854 > 0.3) ? 9.0 : 13.0)))); }))) {
{
(void)(name_32858 = get(o__32860, NM(64), SITE(39483)));
(void)(high4_32859 = (sand__32818 ? high4_32859 : ((roof5_32854 > 0.3) ? ({ const Value t64007[] = {name_32858, f3809(Value(5.0), sd_32812, i_32830, j_32826, side7_32828), Value(steep3_32843), ({ const Value t64008[] = {Value(D10_32833), Value((num(get(p_32836, NM(215), SITE(39484))) - num(h4_32839)))}; call(G.stood_3428, undefined, t64008, uint32_t(2)); })}; call(G.grown2_3426, undefined, t64007, uint32_t(4)); }) : Value(({ Value t64009 = get(o__32860, NM(444), SITE(39485)); (num(t64009) * ((0.45 + (0.1 * wood4_32853)) + (0.35 * num(f3809(Value(5.0), sd_32812, i_32830, j_32826, side7_32828))))); })))));
}
} else {
{
if ((D10_32833 < 190.0)) {
{ Box* m3_32892 = box(Value(0.0)); double M7_32893 = (1.0 + double(i32((num(f3809(Value(9.0), sd_32812, i_32830, j_32826, side7_32828)) * 3.4)) | i32(0.0)));
for (bool t64010 = false;; t64010 = true) { if (t64010) { m3_32892 = box(m3_32892->v); (m3_32892->v = Value((num(m3_32892->v) + 1.0)));
 } if (!less(m3_32892->v, Value(M7_32893), 0)) break;
(void)({ double t64013 = ({ double t64012 = (num(((D10_32833 < 25.0) ? add(Value(0.7), f3809(Value(3.0), sd_32812, i_32830, j_32826, side7_32828)) : Value((1.0 + ({ double t64011 = (2.0 * num(f3809(Value(3.0), sd_32812, i_32830, j_32826, side7_32828))); (t64011 * num(f3809(Value(3.0), sd_32812, i_32830, j_32826, side7_32828))); }))))) * ((thin2_32817 < 1.0) ? 0.5 : 1.0)); (t64012 * (truthy(m3_32892->v) ? (0.5 + (0.4 * num(f3809(add(Value(32.0), m3_32892->v), sd_32812, i_32830, j_32826, side7_32828)))) : 1.0)); }); Value t64014 = (truthy(m3_32892->v) ? Value(function(w3811, "", 1, {r_32831, Value(reinterpret_cast<uint64_t>(m3_32892), 0), sd_32812, Value(reinterpret_cast<uint64_t>(i_32830), 0), Value(reinterpret_cast<uint64_t>(j_32826), 0), side7_32828}, 2)) : r_32831); f3797(sc_32804, out10_32805, p_32836, side7_32828, o_32838, X_32832, z_32834, h4_32839, Value((hx7_32841 / 3.0)), Value((hd_32842 / 3.0)), t64013, green4_32813, t64014, num(m3_32892->v)); });
} }
}
continue;
}
}
}
if (((roof5_32854 > 0.3) && less(({ const Value t64015[] = {Value(D10_32833), Value((num(get(p_32836, NM(215), SITE(39486))) - num(h4_32839)))}; call(G.stood_3428, undefined, t64015, uint32_t(2)); }), Value(30.0), 0))) {
{ Box* m3_32895 = box(Value(1.0));
for (bool t64016 = false;; t64016 = true) { if (t64016) { m3_32895 = box(m3_32895->v); (m3_32895->v = Value((num(m3_32895->v) + 1.0)));
 } if (!less(m3_32895->v, Value(3.0), 0)) break;
{
Value X2_32896 = ({ const Value t64017[] = {Value((X_32832 + (((num(f3809(add(Value(20.0), m3_32895->v), sd_32812, i_32830, j_32826, side7_32828)) - 0.5) * 1.7) * G17_32829))), S03_32806, Value((num(S110_32807) - 0.01))}; call(G.clamp4_224, undefined, t64017, uint32_t(3)); }); Value o2_32897 = add(o_32838, Value((((num(f3809(add(Value(24.0), m3_32895->v), sd_32812, i_32830, j_32826, side7_32828)) - 0.5) * 1.5) * G17_32829)));
if ((less(o2_32897, add(edge5_32837, Value(3.5)), 0) || ((less(X2_32896, Value((num(get(b_32820, NM(77), SITE(39487))) - 1.5)), 1) && less(X2_32896, add(get(b_32820, NM(75), SITE(39488)), Value(1.5)), 0)) && less(o2_32897, add(edge5_32837, Value(6.0)), 0)))) {
continue;
}
Value p2_32898 = ({ const Value t64018 = sc_32804; ({ const Value t64019[] = {X2_32896, out10_32805}; invoke(t64018, NM(188), SITE(39489), t64019, uint32_t(2)); }); }); Value h22_32899 = ({ const Value t64020 = sc_32804; ({ const Value t64021[] = {p2_32898, side7_32828, o2_32897, X2_32896}; invoke(t64020, NM(1194), SITE(39490), t64021, uint32_t(4)); }); });
if ((equal(({ const Value t64022 = sc_32804; ({ const Value t64023[] = {X2_32896, ({ const Value t64024 = sc_32804; ({ const Value t64025[] = {p2_32898, Value((num(side7_32828) * num(o2_32897)))}; invoke(t64024, NM(1697), SITE(39491), t64025, uint32_t(2)); }); }), h22_32899}; invoke(t64022, NM(1497), SITE(39492), t64023, uint32_t(3)); }); }), null) && (std::fabs((num(h22_32899) - num(h4_32839))) < 9.0))) {
(void)({ Value t64029 = name_32858; double t64030 = ({ Value t64026 = high4_32859; (num(t64026) * (0.75 + (0.5 * num(f3809(add(Value(28.0), m3_32895->v), sd_32812, i_32830, j_32826, side7_32828))))); }); Value t64031 = ({ const Value t64027[] = {name_32858, Value(D10_32833)}; call(G.below_3427, undefined, t64027, uint32_t(2)); }); Value t64032 = Value(function(w3812, "", 1, {r_32831, Value(reinterpret_cast<uint64_t>(m3_32895), 0), sd_32812, Value(reinterpret_cast<uint64_t>(i_32830), 0), Value(reinterpret_cast<uint64_t>(j_32826), 0), side7_32828}, 2)); f3824(out10_32805, all6_32808, st4_32811, p2_32898, side7_32828, o2_32897, X2_32896, h22_32899, hx7_32841, hd_32842, t64029, t64030, t64031, t64032, num(({ Value t64028 = i_32830->v; add(t64028, m3_32895->v); })), look7_32816, undefined, undefined); });
}
}
} }
}
Value c2_32862 = ({ const Value t64033 = st4_32811; ({ const Value t64034[] = {name_32858, Value(std::floor((num(f3809(Value(6.0), sd_32812, i_32830, j_32826, side7_32828)) * 4.0))), Value(double(i32(num(i_32830->v)) & i32(1.0))), look7_32816}; invoke(t64033, NM(276), SITE(39493), t64034, uint32_t(4)); }); });
if (!truthy(c2_32862)) {
continue;
}
double half5_32863 = ({ double t64035 = (num(high4_32859) * 0.5); (t64035 / num(get(c2_32862, NM(192), SITE(39494)))); }); Value lb_32864 = ({ const Value t64036[] = {p_32836, Value((num(side7_32828) * num(o_32838)))}; call(G.bow2_3387, undefined, t64036, uint32_t(2)); }); Value x_32865 = ({ Value t64037 = get(p_32836, NM(7), SITE(39495)); add(t64037, Value((num(get(p_32836, NM(154), SITE(39496))) * num(lb_32864)))); }); double y02_32866 = ({ double t64045 = (({ double t64039 = (num(h4_32839) - num(get(out10_32805, NM(8), SITE(39497)))); (t64039 - ({ double t64038 = (num(high4_32859) * 0.06); (t64038 / num(get(c2_32862, NM(192), SITE(39498)))); })); }) - 0.15); (t64045 - (truthy(({ const double t64044 = sunk_32861; truthy(t64044) ? Value(t64044) : Value((roof5_32854 > 0.3)); })) ? ({ Value t64043 = ({ const double t64042 = sunk_32861; truthy(t64042) ? Value(t64042) : ({ const Value t64040[] = {name_32858, ({ const Value t64041[] = {Value(D10_32833), Value((num(get(p_32836, NM(215), SITE(39499))) - num(h4_32839)))}; call(G.stood_3428, undefined, t64041, uint32_t(2)); })}; call(G.below_3427, undefined, t64040, uint32_t(2)); }); }); (num(t64043) * num(high4_32859)); }) : ((Jmin(0.45, (steep3_32843 * 0.3)) * half5_32863) + (sand__32818 ? 0.2 : 0.0)))); }); double y12_32867 = (y02_32866 + ({ Value t64046 = high4_32859; (num(t64046) / num(get(c2_32862, NM(192), SITE(39500)))); })); Value zq_32868 = ({ Value t64047 = get(p_32836, NM(133), SITE(39501)); add(t64047, Value((num(get(p_32836, NM(140), SITE(39502))) * num(lb_32864)))); }); bool f3_32869 = less(f3809(Value(7.0), sd_32812, i_32830, j_32826, side7_32828), Value(0.5), 0); Value u0_32870 = add(get(c2_32862, NM(878), SITE(39503)), Value((f3_32869 ? 0.001 : 0.124))); Value u1_32871 = add(get(c2_32862, NM(878), SITE(39504)), Value((f3_32869 ? 0.124 : 0.001))); Value v0_32872 = add(get(c2_32862, NM(182), SITE(39505)), Value(0.124)); Value v1_32873 = add(get(c2_32862, NM(182), SITE(39506)), Value(0.001)); double ec_32874 = ({ double t64050 = ({ Value t64048 = get(p_32836, NM(154), SITE(39507)); (num(t64048) * G.COS_3413); }); (t64050 - ({ double t64049 = (num(side7_32828) * num(get(p_32836, NM(140), SITE(39508)))); (t64049 * G.SIN_3414); })); }); double en_32875 = ({ double t64053 = ({ Value t64051 = get(p_32836, NM(140), SITE(39509)); (num(t64051) * G.COS_3413); }); (t64053 + ({ double t64052 = (num(side7_32828) * num(get(p_32836, NM(154), SITE(39510)))); (t64052 * G.SIN_3414); })); }); double tl_32876 = (truthy(({ const double t64055 = sunk_32861; truthy(t64055) ? Value(t64055) : Value((roof5_32854 > 0.3)); })) ? ({ const double t64054 = Jhypot(hx7_32841, hd_32842); truthy(t64054) ? t64054 : 1.0; }) : 1.0); double kc_32877 = (({ double t64056 = ((num(side7_32828) * num(get(p_32836, NM(154), SITE(39511)))) * hx7_32841); (t64056 - (num(get(p_32836, NM(140), SITE(39512))) * hd_32842)); }) / tl_32876); double kn_32878 = (({ double t64057 = ((num(side7_32828) * num(get(p_32836, NM(140), SITE(39513)))) * hx7_32841); (t64057 + (num(get(p_32836, NM(154), SITE(39514))) * hd_32842)); }) / tl_32876); double ks_32879 = (truthy(({ const double t64058 = sunk_32861; truthy(t64058) ? Value(t64058) : Value((roof5_32854 > 0.3)); })) ? ((((kc_32877 * ec_32874) + (kn_32878 * en_32875)) < 0.0) ? (-0.8) : 0.8) : 0.0); double kl_32880 = Jhypot((ec_32874 + (ks_32879 * kc_32877)), (en_32875 + (ks_32879 * kn_32878))); double tc_32881 = ((ec_32874 + (ks_32879 * kc_32877)) / kl_32880); double tn_32882 = ((en_32875 + (ks_32879 * kn_32878)) / kl_32880); Value A3_32883 = listed({Value((num(x_32865) - (tc_32881 * half5_32863))), Value(y02_32866), Value((num(zq_32868) - (tn_32882 * half5_32863)))}); Value B13_32884 = listed({add(x_32865, Value((tc_32881 * half5_32863))), Value(y02_32866), add(zq_32868, Value((tn_32882 * half5_32863)))});
(void)({ const Value t64060 = add(({ const Value t64059 = get(out10_32805, NM(1696), SITE(39515)); truthy(t64059) ? t64059 : Value(0.0); }), Value(1.0)); set(out10_32805, NM(1696), t64060, SITE(39516)); t64060; });
(void)({ const Value t64061 = all6_32808; ({ const Value t64062[] = {listed({Value(X_32832), ({ Arr* t64063 = array(24); spread(t64063, A3_32883); t64063->push(u0_32870); t64063->push(v0_32872); spread(t64063, B13_32884); t64063->push(u1_32871); t64063->push(v0_32872); t64063->push(element(B13_32884, 0.0)); t64063->push(Value(y12_32867)); t64063->push(element(B13_32884, 2.0)); t64063->push(u1_32871); t64063->push(v1_32873); spread(t64063, A3_32883); t64063->push(u0_32870); t64063->push(v0_32872); t64063->push(element(B13_32884, 0.0)); t64063->push(Value(y12_32867)); t64063->push(element(B13_32884, 2.0)); t64063->push(u1_32871); t64063->push(v1_32873); t64063->push(element(A3_32883, 0.0)); t64063->push(Value(y12_32867)); t64063->push(element(A3_32883, 2.0)); t64063->push(u0_32870); t64063->push(v1_32873); Value{t64063}; })})}; invoke(t64061, NM(2), SITE(39517), t64062, uint32_t(1)); }); });
}
} }
}
}
} }
}
}
return undefined;
}
// function 104542
Value w3924(const Call& c) { Globals& G = *now_; (void)c;   const Value sc_33512 = c.fn->held_()[0];  Value e_33582 = c[0]; 
return ({ const Value t65238[] = {sc_33512, get(e_33582, NM(1016), SITE(40421))}; call(G.A__3460, undefined, t65238, uint32_t(2)); });
}
// p 105047
Value f3976(Value x_33908, double z_33909, Value T5_33891) { 
return ({ const Value t65706 = T5_33891; ({ const Value t65707[] = {x_33908, Value(z_33909), add(({ const Value t65708 = T5_33891; ({ const Value t65709[] = {x_33908, Value(z_33909)}; invoke(t65708, NM(665), SITE(40755), t65709, uint32_t(2)); }); }), Value(0.03))}; invoke(t65706, NM(120), SITE(40756), t65707, uint32_t(3)); }); });
}
// one9 105823
Value f4015(double x02_34202, Value x12_34203, double k0_34204, Value B13_34150, Value i_34198, Value at15_34156, Value y02_34196, Value y12_34197, Value wall5_34155, double sd_34154, Value L3_34144) { Globals& G = *now_; 
double n3_34205 = Jmax(1.0, Jround(({ double t66237 = std::fabs((num(x12_34203) - x02_34202)); (t66237 / num(get(B13_34150, NM(920), SITE(41022)))); }))); Value cuts2_34206 = listed({Value(0.0)});
{ double k_34207 = (truthy(double(i32(num(i_34198)) & i32(1.0))) ? 0.5 : 1.0);
for (; (k_34207 < n3_34205); (k_34207 = (k_34207 + 1.0))) {
(void)({ const Value t66239 = cuts2_34206; ({ const Value t66240[] = {Value((k_34207 / n3_34205))}; invoke(t66239, NM(2), SITE(41023), t66240, uint32_t(1)); }); });
} }
(void)({ const Value t66241 = cuts2_34206; ({ const Value t66242[] = {Value(1.0)}; invoke(t66241, NM(2), SITE(41024), t66242, uint32_t(1)); }); });
{ double k_34208 = 0.0;
for (; ({ double t66244 = (k_34208 + 1.0); less(Value(t66244), lengthOf(cuts2_34206, SITE(41025)), 0); }); (k_34208 = (k_34208 + 1.0))) {
(void)({ Value t66254 = ({ const Value t66245[] = {({ const Value t66246[] = {Value(x02_34202), x12_34203, element(cuts2_34206, k_34208)}; call(G.mix3_225, undefined, t66246, uint32_t(3)); }), y02_34196}; call(at15_34156, undefined, t66245, uint32_t(2)); }); Value t66255 = ({ const Value t66247[] = {({ const Value t66248[] = {Value(x02_34202), x12_34203, element(cuts2_34206, (k_34208 + 1.0))}; call(G.mix3_225, undefined, t66248, uint32_t(3)); }), y02_34196}; call(at15_34156, undefined, t66247, uint32_t(2)); }); Value t66256 = ({ const Value t66249[] = {({ const Value t66250[] = {Value(x02_34202), x12_34203, element(cuts2_34206, (k_34208 + 1.0))}; call(G.mix3_225, undefined, t66250, uint32_t(3)); }), y12_34197}; call(at15_34156, undefined, t66249, uint32_t(2)); }); Value t66257 = ({ const Value t66251[] = {({ const Value t66252[] = {Value(x02_34202), x12_34203, element(cuts2_34206, k_34208)}; call(G.mix3_225, undefined, t66252, uint32_t(3)); }), y12_34197}; call(at15_34156, undefined, t66251, uint32_t(2)); }); f4012(t66254, t66255, t66256, t66257, ({ double t66253 = (k_34208 + k0_34204); f4011(wall5_34155, i_34198, t66253, (num(add(y02_34196, y12_34197)) / 2.0), B13_34150, sd_34154); }), L3_34144); });
} }
return undefined;
}
// function 106118
Value w4051(const Call& c) { Globals& G = *now_; (void)c;   const Value e_34528 = c.fn->held_()[0]; const Value s2_34527 = c.fn->held_()[1];  Value h4_34529 = c[0]; 
return Value((equal(get(h4_34529, NM(109), SITE(41313)), e_34528) && ({ double t66849 = std::fabs((num(get(h4_34529, NM(108), SITE(41314))) - num(s2_34527))); less(Value(t66849), add(get(({ const Value t66848[] = {h4_34529}; call(G.niche_328, undefined, t66848, uint32_t(1)); }), NM(360), SITE(41315)), Value(0.2)), 0); })));
}
// h4 106288
Value f4066(double e_34697, double n3_34649) { Globals& G = *now_; 
return ({ const Value t66993[] = {Value(411.0), Value(n3_34649), Value(e_34697)}; call(G.hash_228, undefined, t66993, uint32_t(3)); });
}
// cut3 108806
Value f4147(Value s2_35202, Value p_35190) { Globals& G = *now_; 
Value lo_35203 = Value(1000000000.0); Value hi_35204 = Value((-1000000000.0));
{ double i_35205 = 0.0;
for (; ({ double t67732 = i_35205; less(Value(t67732), lengthOf(p_35190, SITE(41664)), 0); }); (i_35205 = (i_35205 + 1.0))) {
{
Value q2_35206 = element(p_35190, i_35205); Value r_35207 = element(p_35190, ({ double t67733 = (i_35205 + 1.0); Jmod(t67733, num(lengthOf(p_35190, SITE(41665)))); })); double d_35208 = ({ Value t67734 = element(r_35207, 0.0); (num(t67734) - num(element(q2_35206, 0.0))); });
if ((std::fabs(d_35208) < 0.000001)) {
{
if ((std::fabs((num(element(q2_35206, 0.0)) - num(s2_35202))) < 0.002)) {
{
(void)(lo_35203 = ({ const Value t67735[] = {lo_35203, element(q2_35206, 1.0), element(r_35207, 1.0)}; call(G.min10_3595, undefined, t67735, uint32_t(3)); }));
(void)(hi_35204 = ({ const Value t67736[] = {hi_35204, element(q2_35206, 1.0), element(r_35207, 1.0)}; call(G.max10_3596, undefined, t67736, uint32_t(3)); }));
}
}
continue;
}
}
double u_35209 = ((num(s2_35202) - num(element(q2_35206, 0.0))) / d_35208);
if (((u_35209 < (-0.000001)) || (u_35209 > (1.0 + 0.000001)))) {
continue;
}
Value o_35210 = ({ Value t67738 = element(q2_35206, 1.0); add(t67738, Value((({ Value t67737 = element(r_35207, 1.0); (num(t67737) - num(element(q2_35206, 1.0))); }) * u_35209))); });
(void)(lo_35203 = ({ const Value t67739[] = {lo_35203, o_35210}; call(G.min10_3595, undefined, t67739, uint32_t(2)); }));
(void)(hi_35204 = ({ const Value t67740[] = {hi_35204, o_35210}; call(G.max10_3596, undefined, t67740, uint32_t(2)); }));
}
} }
return (({ Value t67741 = hi_35204; less(t67741, lo_35203, 3); }) ? listed({lo_35203, hi_35204}) : null);
}
// function 111406
Value w4238(const Call& c) { (void)c;     Value y_35916 = c[0]; Value i_35917 = c[1]; Value l_35918 = c[2]; 
return Value((!truthy(i_35917) || ((num(y_35916) - num(element(l_35918, (num(i_35917) - 1.0)))) > 0.12)));
}
// at_ 111456
double f4255(Value y2_36010, Value p_35986, Value q2_35987) { Globals& G = *now_; 
Value g_36011 = ({ const Value t69462[] = {p_35986, ({ const Value t69463[] = {y2_36010, add(get(q2_35987, NM(239), SITE(43083)), Value(0.02)), Value((num(get(q2_35987, NM(240), SITE(43084))) - 0.02))}; call(G.clamp4_224, undefined, t69463, uint32_t(3)); })}; call(G.span5_3672, undefined, t69462, uint32_t(2)); });
return (truthy(g_36011) ? (({ Value t69464 = element(g_36011, 1.0); (num(t69464) - num(element(g_36011, 0.0))); }) / 2.0) : 0.0);
}
// P15 112866
Value f4407(double a2_36914, double b_36915, double h0_36916, double h1_36917, Value c2_36918, double z_36919, Value K_36901, Value x_36911, Value e_36912) { if (missing(z_36919)) z_36919 = 0.0; 
return ({ const Value t70790 = K_36901; ({ const Value t70791[] = {add(x_36911, Value(a2_36914)), add(x_36911, Value(b_36915)), Value(h0_36916), Value(h1_36917), Value((num(e_36912) - z_36919)), c2_36918}; invoke(t70790, NM(356), SITE(44126), t70791, uint32_t(6)); }); });
}
// far7 113981
double f4529(Value p_37696) { 
return ((-num(get(p_37696, NM(1688), SITE(45033)))) - 10.4);
}
Value w4529(const Call& c) { (void)c;  return Value(f4529(c[0])); }
// q2 114141
Value f4572(Value p_37932, Value z_37933, Value at15_37862, Value sc_37859) { 
return ({ const Value t72553[] = {p_37932, Value((30.0 - num(z_37933))), f4570(p_37932, sc_37859)}; call(at15_37862, undefined, t72553, uint32_t(3)); });
}
// function 116868
Value w4584(const Call& c) { (void)c;   const double reach7_38017 = num(c.fn->held_()[0]); const Value plan9_38008 = c.fn->held_()[1]; const Value from3_38010 = c.fn->held_()[2]; const Value len2_38009 = c.fn->held_()[3];  Value dir_38028 = c[0]; 
Value l_38029 = Value(array());
{ double d_38030 = 0.0;
for (; (d_38030 < reach7_38017); (void)(d_38030 = (d_38030 + 0.5))) {
(void)({ const Value t72600 = l_38029; ({ const Value t72601[] = {Value(std::fabs(({ Value t72606 = ({ const Value t72602[] = {({ Value t72603 = (less(dir_38028, Value(0.0), 1) ? from3_38010 : len2_38009); add(t72603, Value((num(dir_38028) * (d_38030 + 0.5)))); })}; call(plan9_38008, undefined, t72602, uint32_t(1)); }); (num(t72606) - num(({ const Value t72604[] = {({ Value t72605 = (less(dir_38028, Value(0.0), 1) ? from3_38010 : len2_38009); add(t72605, Value((num(dir_38028) * d_38030))); })}; call(plan9_38008, undefined, t72604, uint32_t(1)); }))); })))}; invoke(t72600, NM(2), SITE(45230), t72601, uint32_t(1)); }); });
} }
return l_38029;
}
// face5 117523
Value w4712(const Call& c) { Globals& G = *now_; (void)c;   const Value open11_38655 = c.fn->held_()[0]; const Value E2_38391 = c.fn->held_()[1]; const Value len2_38403 = c.fn->held_()[2]; const Value big3_38394 = c.fn->held_()[3]; const Value side7_38390 = c.fn->held_()[4]; Box* trim_38393 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value bay4_38640 = c.fn->held_()[6]; const Value Hd_38422 = c.fn->held_()[7]; const double zH_38424 = num(c.fn->held_()[8]); const Value uH_38429 = c.fn->held_()[9]; const Value put7_38443 = c.fn->held_()[10]; const Value pz_38652 = c.fn->held_()[11]; const Value py2_38653 = c.fn->held_()[12]; const Value V4_38442 = c.fn->held_()[13]; const double tw_38407 = num(c.fn->held_()[14]); const double kE_38409 = num(c.fn->held_()[15]); const double S37_38397 = num(c.fn->held_()[16]); const double sideY_38406 = num(c.fn->held_()[17]); const double th2_38408 = num(c.fn->held_()[18]); const double TT_38399 = num(c.fn->held_()[19]); const double kS_38405 = num(c.fn->held_()[20]);  Value a2_38728 = c[0]; Value b_38729 = c[1]; Value c__38730 = c[2]; Value d_38731 = c[3]; Value na_38732 = c[4]; Value nb_38733 = c[5]; Value nc_38734 = c[6]; Value nd_38735 = c[7]; Value sx_38736 = c[8]; 
Value N8_38737 = ({ const Value t74158[] = {listed({({ Value t74161 = ({ Value t74160 = ({ Value t74159 = element(na_38732, 0.0); add(t74159, element(nb_38733, 0.0)); }); add(t74160, element(nc_38734, 0.0)); }); add(t74161, element(nd_38735, 0.0)); }), ({ Value t74164 = ({ Value t74163 = ({ Value t74162 = element(na_38732, 1.0); add(t74162, element(nb_38733, 1.0)); }); add(t74163, element(nc_38734, 1.0)); }); add(t74164, element(nd_38735, 1.0)); }), ({ Value t74167 = ({ Value t74166 = ({ Value t74165 = element(na_38732, 2.0); add(t74165, element(nb_38733, 2.0)); }); add(t74166, element(nc_38734, 2.0)); }); add(t74167, element(nd_38735, 2.0)); })})}; call(G.norm2_3894, undefined, t74158, uint32_t(1)); }); double s2_38738 = std::fabs(num(element(N8_38737, 0.0))); double back6_38739 = (-num(element(N8_38737, 2.0))); Value fore2_38740 = element(N8_38737, 2.0); double y_38741 = (num(({ Value t74170 = ({ Value t74169 = ({ Value t74168 = element(a2_38728, 1.0); add(t74168, element(b_38729, 1.0)); }); add(t74169, element(c__38730, 1.0)); }); add(t74170, element(d_38731, 1.0)); })) / 4.0); Value free4_38742 = ({ const Value t74173 = ({ const Value t74171 = lengthOf(open11_38655, SITE(46111)); !truthy(t74171) ? t74171 : Value((s2_38738 > 0.35)); }); !truthy(t74173) ? t74173 : f4710((num(({ Value t74172 = element(a2_38728, 2.0); add(t74172, element(c__38730, 2.0)); })) / 2.0), y_38741, open11_38655); });
double k_38743 = 0.0; Value f3_38744 = undefined; double mode_38745 = 0.0;
double zm_38746 = (num(({ Value t74174 = element(a2_38728, 2.0); add(t74174, element(c__38730, 2.0)); })) / 2.0); Value g_38747 = get(E2_38391, NM(1824), SITE(46112)); double turn5_38748 = (truthy(({ const Value t74188 = ({ const Value t74187 = ({ const Value t74186 = ({ const Value t74185 = ({ const Value t74184 = g_38747; !truthy(t74184) ? t74184 : Value(less(Value(zm_38746), element(({ const Value t74182 = get(g_38747, NM(53), SITE(46116)); ({ const Value t74183[] = {Value((-1.0))}; invoke(t74182, NM(53), SITE(46117), t74183, uint32_t(1)); }); }), 0.0), 0)); }); !truthy(t74185) ? t74185 : Value(less(Value(y_38741), element(get(g_38747, NM(8), SITE(46118)), 0.0), 1)); }); !truthy(t74186) ? t74186 : Value(less(Value(y_38741), element(get(g_38747, NM(8), SITE(46119)), 1.0), 0)); }); !truthy(t74187) ? t74187 : Value(less(element(N8_38737, 1.0), Value(0.92), 0)); }); !truthy(t74188) ? t74188 : Value(less(fore2_38740, Value(0.5), 0)); })) ? ((({ double t74181 = std::fabs(({ Value t74179 = ({ const Value t74175[] = {get(g_38747, NM(53), SITE(46113)), Value(({ Value t74176 = element(a2_38728, 2.0); Jmax(num(t74176), num(element(c__38730, 2.0))); }))}; call(G.line4_3893, undefined, t74175, uint32_t(2)); }); (num(t74179) - num(({ const Value t74177[] = {get(g_38747, NM(53), SITE(46114)), Value(({ Value t74178 = element(a2_38728, 2.0); Jmin(num(t74178), num(element(c__38730, 2.0))); }))}; call(G.line4_3893, undefined, t74177, uint32_t(2)); }))); })); (t74181 > (std::fabs(({ Value t74180 = element(a2_38728, 2.0); (num(t74180) - num(element(c__38730, 2.0))); })) * 0.85)); }) || less(Value(zm_38746), element(element(get(g_38747, NM(53), SITE(46115)), 0.0), 0.0), 0)) ? 1.0 : 2.0) : 0.0);
if (truthy(turn5_38748)) {
{
(void)(f3_38744 = ((turn5_38748 == 1.0) ? Value(function(w4713, "", 1, {Value(tw_38407), Value(kE_38409), Value(S37_38397), Value(sideY_38406), Value(th2_38408), Value(TT_38399)}, 2)) : Value(function(w4714, "", 1, {Value(kS_38405), Value(S37_38397), Value(sideY_38406), Value(TT_38399)}, 2))));
(void)(mode_38745 = ((turn5_38748 == 1.0) ? 1.0 : 0.0));
}
} else {
if (truthy(({ const Value t74189 = free4_38742; !truthy(t74189) ? t74189 : Value((s2_38738 > Jmax(back6_38739, num(fore2_38740)))); }))) {
{
(void)(k_38743 = (({ Value t74190 = get(free4_38742, NM(7), SITE(46120)); less(t74190, Value((num(len2_38403) / 2.0)), 0); }) ? 3.0 : 1.0));
(void)(f3_38744 = Value(function(w4715, "f3", 0, {}, 2)));
}
} else {
if ((((s2_38738 > Jmax(back6_38739, num(fore2_38740))) && (s2_38738 > (truthy(({ const Value t74191 = big3_38394; !truthy(t74191) ? t74191 : lengthOf(open11_38655, SITE(46121)); })) ? 0.62 : 0.35))) && !f4708((num(({ Value t74192 = element(a2_38728, 2.0); add(t74192, element(c__38730, 2.0)); })) / 2.0), y_38741, pz_38652, py2_38653))) {
(void)(f3_38744 = Value(function(w4716, "f3", 1, {Value(kS_38405), Value(S37_38397), Value(sideY_38406), Value(TT_38399)}, 2)));
} else {
if (less(Value(back6_38739), (less(Value(y_38741), add(({ const Value t74194 = get(E2_38391, NM(685), SITE(46123)); truthy(t74194) ? t74194 : Value(90.0); }), Value(3.0)), 1) ? ({ const Value t74193 = get(E2_38391, NM(669), SITE(46122)); truthy(t74193) ? t74193 : Value(0.2); }) : Value(0.5)), 1)) {
{
(void)(f3_38744 = Value(function(w4717, "f3", 1, {Value(tw_38407), Value(kE_38409), Value(S37_38397), Value(sideY_38406), Value(th2_38408), Value(TT_38399)}, 2)));
(void)(mode_38745 = 1.0);
}
} else {
if ((less(fore2_38740, Value((less(Value(y_38741), add(({ const Value t74195 = get(E2_38391, NM(685), SITE(46124)); truthy(t74195) ? t74195 : Value(90.0); }), Value(3.0)), 1) ? 0.16 : 0.5)), 1) && (less(fore2_38740, Value((num(element(N8_38737, 1.0)) * 0.9)), 1) || less(Value(y_38741), add(({ const Value t74196 = get(E2_38391, NM(685), SITE(46125)); truthy(t74196) ? t74196 : Value(90.0); }), Value(3.0)), 1)))) {
{
(void)(f3_38744 = Value(function(w4718, "f3", 1, {Value(tw_38407), Value(kE_38409), Value(S37_38397), Value(sideY_38406), Value(th2_38408), Value(TT_38399)}, 2)));
(void)(mode_38745 = 2.0);
}
} else {
{
(void)(k_38743 = (truthy(({ const Value t74203 = ({ const Value t74201 = get(side7_38390, NM(291), SITE(46128)); !truthy(t74201) ? t74201 : Value((y_38741 < (num(({ const Value t74200 = get(E2_38391, NM(685), SITE(46129)); truthy(t74200) ? t74200 : Value(90.0); })) * 0.62))); }); truthy(t74203) ? t74203 : Value(less(Value(y_38741), ({ const Value t74202 = get(E2_38391, NM(283), SITE(46130)); truthy(t74202) ? t74202 : Value(0.0); }), 0)); })) ? 3.0 : (truthy(({ const Value t74199 = trim_38393->v; !truthy(t74199) ? t74199 : Value(less(Value(y_38741), ({ const Value t74198 = ({ const Value t74197 = get(E2_38391, NM(517), SITE(46126)); truthy(t74197) ? t74197 : get(E2_38391, NM(685), SITE(46127)); }); truthy(t74198) ? t74198 : Value(90.0); }), 1)); })) ? 2.0 : 1.0)));
(void)(f3_38744 = Value(function(w4719, "f3", 0, {}, 2)));
if (truthy(({ const Value t74209 = ({ const Value t74206 = bay4_38640; !truthy(t74206) ? t74206 : Value(({ double t74205 = (num(({ Value t74204 = element(a2_38728, 2.0); add(t74204, element(c__38730, 2.0)); })) / 2.0); (t74205 > (num(element(bay4_38640, 0.0)) - 2.0)); })); }); !truthy(t74209) ? t74209 : Value(({ double t74208 = (num(({ Value t74207 = element(a2_38728, 2.0); add(t74207, element(c__38730, 2.0)); })) / 2.0); less(Value(t74208), element(bay4_38640, 1.0), 0); })); }))) {
(void)(k_38743 = 4.0);
}
if (truthy(({ const Value t74214 = ({ const Value t74210 = Hd_38422; !truthy(t74210) ? t74210 : Value((k_38743 < 3.0)); }); !truthy(t74214) ? t74214 : Value((({ Value t74211 = element(a2_38728, 2.0); Value t74212 = element(b_38729, 2.0); Value t74213 = element(c__38730, 2.0); Jmin(Jmin(Jmin(num(t74211), num(t74212)), num(t74213)), num(element(d_38731, 2.0))); }) > (zH_38424 - 4.0))); }))) {
{
(void)(k_38743 = (truthy(({ const Value t74217 = trim_38393->v; !truthy(t74217) ? t74217 : Value(less(Value(y_38741), (truthy(({ const Value t74216 = get(get(E2_38391, NM(1304), SITE(46134)), NM(517), SITE(46135)); !truthy(t74216) ? t74216 : Value(less(element(N8_38737, 1.0), Value(0.45), 1)); })) ? get(get(E2_38391, NM(1304), SITE(46131)), NM(517), SITE(46132)) : ({ const Value t74215 = get(E2_38391, NM(517), SITE(46133)); truthy(t74215) ? t74215 : Value(999.0); })), 1)); })) ? 2.0 : 1.0));
(void)(f3_38744 = uH_38429);
}
}
}
}
}
}
}
}
(void)({ sx_38736; undefined; });
Value T5_38749 = listed({listed({a2_38728, na_38732}), listed({b_38729, nb_38733}), listed({c__38730, nc_38734}), listed({a2_38728, na_38732}), listed({c__38730, nc_38734}), listed({d_38731, nd_38735})});
for (Walk t74218((less(sx_38736, Value(0.0), 1) ? T5_38749 : ({ const Value t74220 = T5_38749; invoke(t74220, NM(216), SITE(46136), nullptr, uint32_t(0)); }))); t74218.next();) { const Value t74219 = listOf(t74218.now()); Value p_38755 = element(t74219, 0.0); Value q2_38756 = element(t74219, 1.0);
(void)({ Value t74222 = ({ const Value t74221[] = {p_38755}; call(f3_38744, undefined, t74221, uint32_t(1)); }); double t74223 = k_38743; f4692(p_38755, t74222, Value(t74223), Value(mode_38745), q2_38756, V4_38442, len2_38403); });
}
return undefined;
}
// edge5 117626
Value f4739(Value z_38834, Value n3_38649, Value us_38822, Value kind3_38661, Value Hd_38422, double zH_38424, Value own9_38398, Value bay4_38640, Value skin3_38660, Value O2_38634, Value len2_38403, Box* topH_38438, Value base10_38638, Value E2_38391, Box* hem_38643, Value roof5_38639) { 
double i_38835 = 0.0;
while ((({ double t74319 = i_38835; (t74319 < (num(n3_38649) - 2.0)); }) && less(element(us_38822, (i_38835 + 1.0)), z_38834, 0))) {
(i_38835 = (i_38835 + 1.0));
}
return (truthy(({ const Value t74326 = ({ const Value t74323 = ({ const bool t74320 = less(z_38834, element(us_38822, 0.0), 0); t74320 ? Value(t74320) : element(kind3_38661, i_38835); }); truthy(t74323) ? t74323 : ({ const Value t74322 = ({ const Value t74321 = Hd_38422; !truthy(t74321) ? t74321 : Value(less(z_38834, Value(zH_38424), 1)); }); !truthy(t74322) ? t74322 : Value(!truthy(own9_38398)); }); }); truthy(t74326) ? t74326 : ({ const Value t74325 = ({ const Value t74324 = bay4_38640; !truthy(t74324) ? t74324 : Value(less(z_38834, Value((num(element(bay4_38640, 0.0)) - 2.0)), 1)); }); !truthy(t74325) ? t74325 : Value(less(z_38834, element(bay4_38640, 1.0), 0)); }); })) ? null : Value(f4737(z_38834, skin3_38660, O2_38634, len2_38403, topH_38438, base10_38638, E2_38391, hem_38643, roof5_38639, bay4_38640)));
}
Value w4739(const Call& c) { (void)c; const Value n3_38649 = c.fn->held_()[0]; const Value us_38822 = c.fn->held_()[1]; const Value kind3_38661 = c.fn->held_()[2]; const Value Hd_38422 = c.fn->held_()[3]; const double zH_38424 = num(c.fn->held_()[4]); const Value own9_38398 = c.fn->held_()[5]; const Value bay4_38640 = c.fn->held_()[6]; const Value skin3_38660 = c.fn->held_()[7]; const Value O2_38634 = c.fn->held_()[8]; const Value len2_38403 = c.fn->held_()[9]; Box* topH_38438 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value base10_38638 = c.fn->held_()[11]; const Value E2_38391 = c.fn->held_()[12]; Box* hem_38643 = reinterpret_cast<Box*>(c.fn->held_()[13].b); const Value roof5_38639 = c.fn->held_()[14]; return Value(f4739(c[0], n3_38649, us_38822, kind3_38661, Hd_38422, zH_38424, own9_38398, bay4_38640, skin3_38660, O2_38634, len2_38403, topH_38438, base10_38638, E2_38391, hem_38643, roof5_38639)); }
// quad2 117908
Value f4796(Value l2_39237, Value uv_39238, double k_39239, Value m4_39240, Value out__38668, Value put7_38443, Value V4_38442, Value len2_38403) { 
for (Walk t74502((truthy(({ const Value t74503[] = {element(l2_39237, 0.0), element(l2_39237, 1.0), element(l2_39237, 2.0), element(m4_39240, 0.0)}; call(out__38668, undefined, t74503, uint32_t(4)); })) ? listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)}) : listed({Value(2.0), Value(1.0), Value(0.0), Value(3.0), Value(2.0), Value(0.0)}))); t74502.next();) { Value i_39241 = t74502.now();
(void)({ Value t74504 = element(l2_39237, i_39241); Value t74505 = (truthy(uv_39238) ? element(uv_39238, i_39241) : listed({Value(0.0), Value(0.0)})); f4692(t74504, t74505, Value(k_39239), Value(0.0), element(m4_39240, i_39241), V4_38442, len2_38403); });
}
return undefined;
}
// function 118003
Value w4815(const Call& c) { (void)c;     Value q2_39349 = c[0]; 
return Value(equal(get(q2_39349, NM(56), SITE(46286)), TX(2569)));
}
// put7 137536
Value f4937(Value p_40005, Value o_40006, Value y_40007, double x_40008, double along3_40009, Value a2_40010, Value b_40011, Value c2_40012, Value d_40013, Value q2_40014, Value E2_40000, Box* n3_40001) { Globals& G = *now_; 
(void)({ Value t76234 = G.B12_4357; double t76235 = ({ const double t76232 = num(n3_40001->v); n3_40001->v = Value((t76232 + 1.0)); t76232; }); ({ const double t76233 = ({ Value t76231 = ({ Value t76230 = get(p_40005, NM(7), SITE(47108)); add(t76230, Value((std::cos(num(get(p_40005, NM(120), SITE(47109)))) * num(o_40006)))); }); (num(t76231) - num(element(E2_40000, 0.0))); }); put(t76234, Value(t76235), Value(t76233)); t76233; }); });
(void)({ Value t76238 = G.B12_4357; double t76239 = ({ const double t76236 = num(n3_40001->v); n3_40001->v = Value((t76236 + 1.0)); t76236; }); ({ const double t76237 = (num(y_40007) - num(element(E2_40000, 1.0))); put(t76238, Value(t76239), Value(t76237)); t76237; }); });
(void)({ Value t76244 = G.B12_4357; double t76245 = ({ const double t76242 = num(n3_40001->v); n3_40001->v = Value((t76242 + 1.0)); t76242; }); ({ const double t76243 = ({ Value t76241 = ({ Value t76240 = get(p_40005, NM(133), SITE(47110)); add(t76240, Value((std::sin(num(get(p_40005, NM(120), SITE(47111)))) * num(o_40006)))); }); (num(t76241) - num(element(E2_40000, 2.0))); }); put(t76244, Value(t76245), Value(t76243)); t76243; }); });
(void)({ Value t76248 = G.B12_4357; ({ const double t76247 = x_40008; put(t76248, Value(({ const double t76246 = num(n3_40001->v); n3_40001->v = Value((t76246 + 1.0)); t76246; })), Value(t76247)); t76247; }); });
(void)({ Value t76251 = G.B12_4357; ({ const double t76250 = along3_40009; put(t76251, Value(({ const double t76249 = num(n3_40001->v); n3_40001->v = Value((t76249 + 1.0)); t76249; })), Value(t76250)); t76250; }); });
(void)({ Value t76254 = G.B12_4357; ({ const Value t76253 = a2_40010; put(t76254, Value(({ const double t76252 = num(n3_40001->v); n3_40001->v = Value((t76252 + 1.0)); t76252; })), t76253); t76253; }); });
(void)({ Value t76257 = G.B12_4357; ({ const Value t76256 = b_40011; put(t76257, Value(({ const double t76255 = num(n3_40001->v); n3_40001->v = Value((t76255 + 1.0)); t76255; })), t76256); t76256; }); });
(void)({ Value t76260 = G.B12_4357; ({ const Value t76259 = c2_40012; put(t76260, Value(({ const double t76258 = num(n3_40001->v); n3_40001->v = Value((t76258 + 1.0)); t76258; })), t76259); t76259; }); });
(void)({ Value t76263 = G.B12_4357; ({ const Value t76262 = d_40013; put(t76263, Value(({ const double t76261 = num(n3_40001->v); n3_40001->v = Value((t76261 + 1.0)); t76261; })), t76262); t76262; }); });
{ double i_40015 = 0.0;
for (; (i_40015 < 16.0); (i_40015 = (i_40015 + 1.0))) {
(void)({ Value t76267 = G.B12_4357; double t76268 = ({ const double t76265 = num(n3_40001->v); n3_40001->v = Value((t76265 + 1.0)); t76265; }); ({ const Value t76266 = element(q2_40014, i_40015); put(t76267, Value(t76268), t76266); t76266; }); });
} }
return undefined;
}
// function 156318
Value w5095(const Call& c) { (void)c;   Box* bodily_41109 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value b_41150 = c.fn->held_()[1]; Box* FAULTS2_41051 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value x2_41165 = c[0]; 
return ({ const bool t78446 = f5155(x2_41165, FAULTS2_41051); t78446 ? Value(t78446) : ({ const Value t78445 = ({ const Value t78444 = get(b_41150, NM(668), SITE(48674)); !truthy(t78444) ? t78444 : Value(!truthy(f5144(b_41150))); }); !truthy(t78445) ? t78445 : Value(equal(get(element(FAULTS2_41051->v, get(x2_41165, NM(196), SITE(48675))), NM(1828), SITE(48676)), TX(55))); }); });
}
// luck 156596
Value f5107(Value n3_41199, Box* die2_41067, Value s2_41193, Value now4_41194) { 
return ({ const Value t78602[] = {({ const Value t78603 = get(s2_41193, NM(131), SITE(48851)); truthy(t78603) ? t78603 : Value(1.0); }), now4_41194, n3_41199}; call(die2_41067->v, undefined, t78602, uint32_t(3)); });
}
// buildable 156333
Value f5160(Value s2_41339, Value c2_41340, Value k_41341, Value need3_41058, Box* stamp3_41061) { Globals& G = *now_; 
Value q2_41342 = element(G.KITS_94, k_41341);
(void)({ const Value t78927[] = {({ const Value t78928 = q2_41342; !truthy(t78928) ? t78928 : element(f5141(s2_41339), k_41341); }), TX(2954)}; call(need3_41058, undefined, t78927, uint32_t(2)); });
(void)({ const Value t78929[] = {({ const Value t78932 = ({ const Value t78931 = c2_41340; !truthy(t78931) ? t78931 : Value(({ Value t78930 = get(c2_41340, NM(135), SITE(49208)); equal(t78930, get(q2_41342, NM(6), SITE(49209))); })); }); !truthy(t78932) ? t78932 : Value(!truthy(get(c2_41340, NM(81), SITE(49210)))); }), TX(2955)}; call(need3_41058, undefined, t78929, uint32_t(2)); });
(void)({ const Value t78933[] = {f5138(s2_41339, c2_41340, stamp3_41061), TX(2856)}; call(need3_41058, undefined, t78933, uint32_t(2)); });
return q2_41342;
}
// function 160514
Value w5423(const Call& c) { (void)c;     Value x_42266 = c[0]; 
return ({ const Value t82152 = regex(TX(3545), ""); ({ const Value t82153[] = {x_42266}; invoke(t82152, NM(225), SITE(52290), t82153, uint32_t(1)); }); });
}
// function 160810
Value w5460(const Call& c) { (void)c;   const Value s2_42366 = c.fn->held_()[0];  Value k_42387 = c[0]; 
return f5358(s2_42366, k_42387);
}
// page 161497
Value f5500(Value p_42456, Value m3_42457, Value o_42458) { Globals& G = *now_; if (missing(o_42458)) o_42458 = Value(object()); 
const Value t82888 = listOf(element(G.PAGES2_5197, m3_42457)); Value i_42459 = element(t82888, 0.0); Value coat3_42460 = element(t82888, 1.0); Value words2_42461 = element(t82888, 2.0); Value A3_42462 = element(G.ART_1497, i_42459); double S37_42463 = ({ double t82889 = (0.33 / num(lengthOf(A3_42462, SITE(53000)))); Jmin(t82889, (0.17 / num(get(A3_42462, NM(40), SITE(53001))))); }); double W9_42464 = 0.374; double H6_42465 = 0.285; double x02_42466 = 0.023; double y02_42467 = 0.3;
(void)({ const Value t82890 = p_42456; ({ const Value t82891[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.62), TX(3724)}; invoke(t82890, NM(152), SITE(53002), t82891, uint32_t(5)); }); });
{ double n4_42471 = 0.0;
for (; (n4_42471 < 9.0); (n4_42471 = (n4_42471 + 1.0))) {
(void)({ const Value t82893 = p_42456; ({ const Value t82894[] = {Value((0.05 + (n4_42471 * 0.04))), Value(0.607), Value(0.006), TX(1687), Value(0.0)}; invoke(t82893, NM(137), SITE(53003), t82894, uint32_t(5)); }); });
} }
(void)({ const Value t82895 = p_42456; ({ const Value t82896[] = {Value(0.21), Value(0.632), Value(0.009), TX(1748)}; invoke(t82895, NM(137), SITE(53004), t82896, uint32_t(4)); }); });
(void)({ const Value t82897 = p_42456; ({ const Value t82898[] = {Value(x02_42466), Value(y02_42467), Value(W9_42464), Value(H6_42465), Value(function(w5501, "", 1, {A3_42462, Value(x02_42466), Value(W9_42464), Value(S37_42463), Value(y02_42467), Value(H6_42465), i_42459, coat3_42460, m3_42457}, 2))}; invoke(t82897, NM(305), SITE(53005), t82898, uint32_t(5)); }); });
(void)({ const Value t82899 = p_42456; ({ const Value t82900[] = {Value(x02_42466), Value(y02_42467), Value(W9_42464), Value(H6_42465), Value(0.0), TX(3725), Value(0.0), Value(0.003)}; invoke(t82899, NM(152), SITE(53006), t82900, uint32_t(8)); }); });
(void)({ const Value t82901 = p_42456; ({ const Value t82902[] = {add(TX(3726), ({ const Value t82903 = element(G.MONTHS_5196, m3_42457); invoke(t82903, NM(1588), SITE(53007), nullptr, uint32_t(0)); })), Value(0.21), Value(0.25), Value(0.046), TX(3727)}; invoke(t82901, NM(147), SITE(53008), t82902, uint32_t(5)); }); });
(void)({ const Value t82904 = p_42456; ({ const Value t82905[] = {words2_42461, Value(0.21), Value(0.222), Value(0.0235), TX(3728), TX(11), Value(500.0)}; invoke(t82904, NM(147), SITE(53009), t82905, uint32_t(7)); }); });
Value n3_42468 = element(G.DAYS_5198, m3_42457); double first3_42469 = Jmod(num(add(({ const Value t82908 = ({ const Value t82906[] = {({ const Value t82907 = get(o_42458, NM(411), SITE(53010)); truthy(t82907) ? t82907 : Value(2026.0); }), m3_42457, Value(1.0)}; construct(global(NM(529), SITE(53011)), t82906, uint32_t(3)); }); invoke(t82908, NM(2221), SITE(53012), nullptr, uint32_t(0)); }), Value(6.0))), 7.0); Value t_42470 = ({ const Value t82909 = get(o_42458, NM(278), SITE(53013)); truthy(t82909) ? t82909 : Value(12.0); });
{ double d_42525 = 1.0;
for (; less(Value(d_42525), n3_42468, 2); (d_42525 = (d_42525 + 1.0))) {
{
double q2_42526 = ((d_42525 + first3_42469) - 1.0); double a2_42527 = (0.057 + (Jmod(q2_42526, 7.0) * 0.051)); double b_42528 = (0.178 - (double(i32((q2_42526 / 7.0)) | i32(0.0)) * 0.029));
(void)({ const Value t82911 = p_42456; ({ const Value t82912[] = {Value(toStr(Value(d_42525))), Value(a2_42527), Value(b_42528), Value(0.022), ((Jmod(q2_42526, 7.0) == 6.0) ? TX(3729) : TX(3730)), TX(11), Value(600.0)}; invoke(t82911, NM(147), SITE(53014), t82912, uint32_t(7)); }); });
if (less(Value(d_42525), t_42470, 0)) {
(void)({ const Value t82913 = p_42456; ({ const Value t82914[] = {listed({listed({Value((a2_42527 - 0.012)), Value((b_42528 - 0.001))}), listed({Value((a2_42527 + 0.012)), Value((b_42528 + 0.016))})}), TX(3731), Value(0.0025)}; invoke(t82913, NM(198), SITE(53015), t82914, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 162829
Value w5625(const Call& c) { Globals& G = *now_; (void)c;   const double X_42942 = num(c.fn->held_()[0]); const double fl_42946 = num(c.fn->held_()[1]); const Value t_42948 = c.fn->held_()[2]; const Value y_42952 = c.fn->held_()[3]; const Value f3_42949 = c.fn->held_()[4]; const Value HITS_42947 = c.fn->held_()[5];  Value p_42953 = c[0]; 
Value old3_42954 = ({ const Value t83952[] = {Value((X_42942 + 0.1)), Value(fl_42946), ({ const Value t83953[] = {t_42948, Value(1.15), Value(1.75)}; call(G.S16_5248, undefined, t83953, uint32_t(3)); })}; call(G.mix21_5245, undefined, t83952, uint32_t(3)); });
if (less(t_42948, Value(1.15), 0)) {
(void)({ const Value t83954 = p_42953; ({ const Value t83955[] = {old3_42954, y_42952, Value(function(w5626, "", 1, {}, 2)), Value((less(t_42948, Value(0.75), 1) ? ((-0.08) * num(f3_42949)) : ({ double t83960 = (0.03 * std::sin(((num(t_42948) - 0.16) * 60.0))); (t83960 * num(({ const Value t83956 = global(NM(14), SITE(53665)); ({ Arr* t83957 = array(1); spread(t83957, ({ const Value t83958 = HITS_42947; ({ const Value t83959[] = {Value(function(w5627, "", 1, {t_42948}, 2))}; invoke(t83958, NM(16), SITE(53666), t83959, uint32_t(1)); }); })); const Value t83957r = invoke(t83956, NM(303), SITE(53667), t83957->a, uint32_t(t83957->n)); keep(t83957); t83957r; }); }))); })))}; invoke(t83954, NM(447), SITE(53668), t83955, uint32_t(4)); }); });
} else {
(void)({ const Value t83961 = p_42953; ({ const Value t83962[] = {old3_42954, Value(0.02), Value(function(w5628, "", 1, {}, 2)), Value((-0.08))}; invoke(t83961, NM(447), SITE(53669), t83962, uint32_t(4)); }); });
}
if (less(t_42948, Value(1.7), 1)) {
(void)({ const Value t83963 = p_42953; ({ const Value t83964[] = {Value((X_42942 + 0.1)), y_42952, Value(function(w5629, "", 1, {}, 2))}; invoke(t83963, NM(447), SITE(53670), t83964, uint32_t(3)); }); });
}
return undefined;
}
// function 162831
Value w5627(const Call& c) { (void)c;   const Value t_42948 = c.fn->held_()[0];  Value q2_42956 = c[0]; 
return Value((less(t_42948, q2_42956, 0) ? 0.0 : std::exp(((-(num(t_42948) - num(q2_42956))) * 14.0))));
}
// function 164912
Value w5791(const Call& c) { (void)c;     Value p2_43528 = c[0]; 
(void)({ const Value t85662 = p2_43528; ({ const Value t85663[] = {Value((-0.02)), Value((-0.02)), Value(0.46), Value(0.36), TX(4299)}; invoke(t85662, NM(152), SITE(54552), t85663, uint32_t(5)); }); });
(void)({ const Value t85664 = p2_43528; ({ const Value t85665[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.32), TX(4304), Value(0.0)}; invoke(t85664, NM(152), SITE(54553), t85665, uint32_t(6)); }); });
(void)({ const Value t85666 = p2_43528; ({ const Value t85667[] = {TX(4309), Value(0.26), Value(0.23), Value(0.06), TX(4018)}; invoke(t85666, NM(147), SITE(54554), t85667, uint32_t(5)); }); });
(void)({ const Value t85668 = p2_43528; ({ const Value t85669[] = {TX(4310), Value(0.26), Value(0.16), Value(0.04), TX(4286)}; invoke(t85668, NM(147), SITE(54555), t85669, uint32_t(5)); }); });
(void)({ const Value t85670 = p2_43528; ({ const Value t85671[] = {TX(4311), Value(0.21), Value(0.045), Value(0.034), TX(4286)}; invoke(t85670, NM(147), SITE(54556), t85671, uint32_t(5)); }); });
(void)({ const Value t85672 = p2_43528; ({ const Value t85673[] = {Value(0.03), Value(0.1), Value(0.1), Value(0.15), TX(4312), TX(4286), Value(0.0), Value(0.004)}; invoke(t85672, NM(152), SITE(54557), t85673, uint32_t(8)); }); });
(void)({ const Value t85674 = p2_43528; ({ const Value t85675[] = {Value(0.08), Value(0.19), Value(0.025), TX(4313), Value(0.0)}; invoke(t85674, NM(137), SITE(54558), t85675, uint32_t(5)); }); });
(void)({ const Value t85676 = p2_43528; ({ const Value t85677[] = {Value(0.045), Value(0.1), Value(0.07), Value(0.055), TX(4314), Value(0.0)}; invoke(t85676, NM(152), SITE(54559), t85677, uint32_t(6)); }); });
return undefined;
}
// idle3 165219
Value f5820(Value t_43572, Value P15_43573, Value s2_43574) { 
Value l_43575 = listed({listed({TX(717), made(SHAPE(121), {TX(664), TX(4314)})}), listed({TX(982), made(SHAPE(121), {TX(4356), TX(4111)})}), listed({TX(807)}), listed({TX(1044)}), listed({TX(65), made(SHAPE(118), {TX(826)})}), listed({TX(997)}), listed({TX(63), made(SHAPE(118), {TX(63)})})}); double q2_43576 = (num(t_43572) / 7.4); double i_43577 = std::floor(q2_43576); const Value t85846 = listOf(element(l_43575, ({ Value t85845 = add(Value((i_43577 * 3.0)), ({ const Value t85844 = get(s2_43574, NM(140), SITE(54640)); truthy(t85844) ? t85844 : Value(0.0); })); Jmod(num(t85845), num(lengthOf(l_43575, SITE(54641)))); }))); Value pose3_43578 = element(t85846, 0.0); Value o_43579 = element(t85846, 1.0);
return ({ Obj* t85847 = object(6); t85847->put(NM(936), TX(2925)); t85847->put(NM(7), get(P15_43573, NM(465), SITE(54642))); t85847->put(NM(138), pose3_43578); t85847->put(NM(147), Value(((q2_43576 - i_43577) * 7.4))); t85847->put(NM(139), Value(1.0)); copyInto(t85847, o_43579); Value{t85847}; });
}
Value w5820(const Call& c) { (void)c;  return Value(f5820(c[0], c[1], c[2])); }
// shedTruck 166024
Value w5855(const Call& c) { Globals& G = *now_; (void)c;     const Value t86157 = c[0]; needObject(t86157); Value P15_43697 = get(t86157, NM(663), SITE(54805)); 
Value X_43698 = add(get(P15_43697, NM(154), SITE(54806)), Value(0.1)); Value r_43699 = ({ const Value t86158[] = {TX(2821), add(X_43698, Value(1.3))}; construct(G.Way2_5242, t86158, uint32_t(2)); }); Value y_43700 = ({ const Value t86159[] = {TX(2925), Value((num(X_43698) - 2.3))}; construct(G.Way2_5242, t86159, uint32_t(2)); });
(void)({ const Value t86170 = ({ const Value t86168 = ({ const Value t86166 = ({ const Value t86164 = ({ const Value t86162 = ({ const Value t86160 = r_43699; ({ const Value t86161[] = {Value((-1.0))}; invoke(t86160, NM(674), SITE(54807), t86161, uint32_t(1)); }); }); ({ const Value t86163[] = {TX(807), Value(3.0)}; invoke(t86162, NM(949), SITE(54808), t86163, uint32_t(2)); }); }); ({ const Value t86165[] = {TX(3977), Value(1.3), made(SHAPE(921), {made(SHAPE(922), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t86164, NM(949), SITE(54809), t86165, uint32_t(3)); }); }); ({ const Value t86167[] = {TX(976), Value(9.0)}; invoke(t86166, NM(949), SITE(54810), t86167, uint32_t(2)); }); }); ({ const Value t86169[] = {TX(837), Value(40.0)}; invoke(t86168, NM(949), SITE(54811), t86169, uint32_t(2)); }); }); invoke(t86170, NM(75), SITE(54812), nullptr, uint32_t(0)); });
(void)({ const Value t86181 = ({ const Value t86179 = ({ const Value t86177 = ({ const Value t86175 = ({ const Value t86173 = ({ const Value t86171 = y_43700; ({ const Value t86172[] = {Value((num(X_43698) - 1.42)), Value(0.9)}; invoke(t86171, NM(945), SITE(54813), t86172, uint32_t(2)); }); }); ({ const Value t86174[] = {Value(1.0)}; invoke(t86173, NM(674), SITE(54814), t86174, uint32_t(1)); }); }); ({ const Value t86176[] = {TX(65), Value(4.0)}; invoke(t86175, NM(949), SITE(54815), t86176, uint32_t(2)); }); }); ({ const Value t86178[] = {TX(835), Value(1.2), made(SHAPE(921), {made(SHAPE(640), {listed({Value(0.2), Value(0.1)}), listed({Value(0.1), Value(0.1)}), Value((-0.1))})})}; invoke(t86177, NM(949), SITE(54816), t86178, uint32_t(3)); }); }); ({ const Value t86180[] = {TX(4405), Value(40.0)}; invoke(t86179, NM(949), SITE(54817), t86180, uint32_t(2)); }); }); invoke(t86181, NM(75), SITE(54818), nullptr, uint32_t(0)); });
return made(SHAPE(923), {Value(16.2), listed({Value(7.2), Value(10.6)}), Value(function(w5856, "view", 1, {X_43698}, 2)), listed({listed({Value(0.3), TX(2821), TX(4411)}), listed({Value(7.7), TX(2821), TX(4412)}), listed({Value(12.2), TX(2821), TX(4413)})}), listed({listed({Value(3.02), TX(667), Value(5.0)}), listed({Value(11.73), TX(1072), Value(0.0), Value(0.3)}), listed({Value(5.4), TX(492), Value(0.0), Value(0.1)})}), Value(function(w5857, "at", 1, {r_43699, y_43700, X_43698}, 0))});
}
// view 166225
Value w5899(const Call& c) { (void)c;   const double mid5_43818 = num(c.fn->held_()[0]); const Value f3_43817 = c.fn->held_()[1];  Value t_43819 = c[0]; 
return ((less(t_43819, Value(4.3), 0) || less(t_43819, Value(8.2), 1)) ? listed({Value(mid5_43818), Value(1.15), Value(1.3)}) : listed({Value((num(get(f3_43817, NM(7), SITE(54982))) - 0.2)), Value(0.62), Value(3.0)}));
}
// fx 166227
Value w5901(const Call& c) { Globals& G = *now_; (void)c;   const bool run9_43821 = truthy(c.fn->held_()[0]); const Value G17_43812 = c.fn->held_()[1]; const Value d_43810 = c.fn->held_()[2]; const Value t_43820 = c.fn->held_()[3]; const double t1_43815 = num(c.fn->held_()[4]);  Value x_43827 = c[0]; Value V4_43828 = c[1]; Value X__43829 = c[2]; 
if (run9_43821) {
(void)({ const Value t86478[] = {x_43827, V4_43828, G17_43812, get(d_43810, NM(135), SITE(54985)), t_43820, Value(7.0), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.5)}; call(G.hazy_5417, undefined, t86478, uint32_t(8)); });
}
if (truthy(({ const Value t86479[] = {t_43820, Value(t1_43815), Value((t1_43815 + 0.5))}; call(G.on6_5402, undefined, t86479, uint32_t(3)); }))) {
(void)({ const Value t86480[] = {x_43827, ({ const Value t86481 = V4_43828; ({ const Value t86482[] = {Value((num(get(G17_43812, NM(561), SITE(54986))) - 0.3))}; invoke(t86481, NM(108), SITE(54987), t86482, uint32_t(1)); }); }), Value(({ Value t86483 = get(V4_43828, NM(8), SITE(54988)); (num(t86483) - (0.06 * num(get(V4_43828, NM(158), SITE(54989))))); })), get(V4_43828, NM(158), SITE(54990)), t_43820, Value(12.0), Value(0.5)}; call(G.sparks2_5221, undefined, t86480, uint32_t(7)); });
}
if (truthy(({ const Value t86484[] = {t_43820, Value((t1_43815 - 0.1)), Value((t1_43815 + 1.2))}; call(G.on6_5402, undefined, t86484, uint32_t(3)); }))) {
{
double u_43830 = (((num(t_43820) - t1_43815) + 0.1) / 1.3);
(void)({ Value t86488 = ({ const Value t86485 = V4_43828; ({ const Value t86486[] = {Value((num(get(G17_43812, NM(561), SITE(54991))) - 0.4))}; invoke(t86485, NM(108), SITE(54992), t86486, uint32_t(1)); }); }); double t86489 = ({ Value t86487 = get(V4_43828, NM(8), SITE(54993)); (num(t86487) - (0.1 * num(get(V4_43828, NM(158), SITE(54994))))); }); double t86490 = ((0.5 + u_43830) * num(get(V4_43828, NM(158), SITE(54995)))); double t86491 = ((0.12 + (0.2 * u_43830)) * num(get(V4_43828, NM(158), SITE(54996)))); f1813(x_43827, t86488, Value(t86489), Value(t86490), Value(t86491), listed({Value(170.0), Value(164.0), Value(150.0)}), Value((0.5 * (1.0 - u_43830)))); });
}
}
return undefined;
}
// cooks 166292
Value f5917(Value c2_43876, Value d_43877) { Globals& G = *now_; 
const Value t86549 = c2_43876; needObject(t86549); Value P15_43878 = get(t86549, NM(663), SITE(55057)); Value G17_43879 = get(t86549, NM(441), SITE(55058)); Value X_43880 = add(get(G17_43879, NM(561), SITE(55059)), Value(0.95)); double dies_43881 = 6.6; double len2_43882 = 15.6; double mid5_43883 = ((num(add(add(get(G17_43879, NM(563), SITE(55060)), X_43880), Value(1.0))) / 2.0) + 0.15); Value pitch_43885 = get(({ const Value t86550[] = {d_43877}; call(G.low7_5423, undefined, t86550, uint32_t(1)); }), NM(184), SITE(55061));
return made(SHAPE(932), {Value(len2_43882), listed({Value(8.6), Value(10.6)}), listed({Value(0.7)}), Value(dies_43881), Value(function(w5919, "view", 1, {G17_43879, Value(mid5_43883)}, 2)), listed({listed({Value(1.5), TX(2840), TX(4438)}), listed({Value(7.4), TX(2840), TX(4439)})}), listed({listed({Value(dies_43881), TX(1460), Value(5.0), Value(0.6)}), listed({Value(9.2), TX(4449), Value(0.0), Value(0.2)}), listed({Value(9.9), TX(4449), Value(0.0), Value(0.2)}), listed({Value(11.0), TX(4440), Value(0.0), Value(0.5), Value(len2_43882)})}), Value(function(w5920, "at", 1, {Value(dies_43881), X_43880, G17_43879, d_43877, pitch_43885, Value(len2_43882)}, 0))});
}
Value w5917(const Call& c) { (void)c;  return Value(f5917(c[0], c[1])); }
// caught 166432
Value f5974(Value c2_44042) { Globals& G = *now_; 
const Value t86818 = c2_44042; needObject(t86818); Value P15_44043 = get(t86818, NM(663), SITE(55250)); Value G17_44044 = get(t86818, NM(441), SITE(55251)); double hit2_44045 = 1.3; double len2_44048 = 13.6; Value d_44049 = ({ const Value t86819[] = {TX(4455), Value((num(get(G17_44044, NM(154), SITE(55252))) - 0.25)), made(SHAPE(960), {Value(4.0), Value(1.0), made(SHAPE(500), {Value(1.0)})})}; construct(G.Way2_5242, t86819, uint32_t(3)); });
(void)({ const Value t86828 = ({ const Value t86826 = ({ const Value t86824 = ({ const Value t86822 = ({ const Value t86820 = d_44049; ({ const Value t86821[] = {Value((num(get(G17_44044, NM(563), SITE(55253))) - 0.45)), Value(0.9)}; invoke(t86820, NM(945), SITE(55254), t86821, uint32_t(2)); }); }); ({ const Value t86823[] = {Value(1.0)}; invoke(t86822, NM(674), SITE(55255), t86823, uint32_t(1)); }); }); ({ const Value t86825[] = {TX(65), Value(0.8)}; invoke(t86824, NM(949), SITE(55256), t86825, uint32_t(2)); }); }); ({ const Value t86827[] = {TX(717), Value(40.0), made(SHAPE(118), {TX(664)})}; invoke(t86826, NM(949), SITE(55257), t86827, uint32_t(3)); }); }); invoke(t86828, NM(75), SITE(55258), nullptr, uint32_t(0)); });
return made(SHAPE(923), {Value(len2_44048), listed({Value(9.6)}), Value(function(w5977, "view", 1, {P15_44043, G17_44044}, 2)), Value(array()), listed({listed({Value(0.0), TX(4457), Value(0.0), Value(0.6), Value((hit2_44045 + 1.26))}), listed({Value((hit2_44045 + 0.02)), TX(4445), Value(5.0), Value(0.1), Value((hit2_44045 + 0.88))}), listed({Value((hit2_44045 + 0.02)), TX(4458), Value(4.0), Value(0.15)}), listed({Value((hit2_44045 + 0.9)), TX(3980), Value(2.0), Value(0.3)}), listed({Value(6.2), TX(1021), Value(3.0)})}), Value(function(w5978, "at", 1, {P15_44043, G17_44044, Value(hit2_44045), d_44049}, 0))});
}
Value w5974(const Call& c) { (void)c;  return Value(f5974(c[0])); }
// service 166858
Value f6061(Value c2_44394) { Globals& G = *now_; 
const Value t87498 = c2_44394; needObject(t87498); Value G17_44395 = get(t87498, NM(441), SITE(55682)); Value d_44396 = ({ const Value t87499[] = {G17_44395}; call(G.side6_5466, undefined, t87499, uint32_t(1)); }); Value mx_44397 = ({ const Value t87500[] = {G17_44395}; call(G.lean4_5467, undefined, t87500, uint32_t(1)); }); Value ex_44398 = ({ const Value t87501[] = {get(G17_44395, NM(1972), SITE(55683)), Value((num(get(G17_44395, NM(154), SITE(55684))) - 1.35)), add(get(G17_44395, NM(154), SITE(55685)), Value(1.35))}; call(G.clamp42_5456, undefined, t87501, uint32_t(3)); }); bool lift6_44399 = equal(get(c2_44394, NM(936), SITE(55686)), TX(2931)); double up6_44400 = (lift6_44399 ? 1.62 : 0.0); double F6_44401 = (lift6_44399 ? 0.0 : (-G.DEEP5_5207)); double cut3_44402 = 2.5; Value wx_44403 = add(ex_44398, Value((less(ex_44398, get(G17_44395, NM(154), SITE(55687)), 1) ? (-0.6) : 0.6))); double dir_44404 = Jsign((num(ex_44398) - num(wx_44403))); double y02_44405 = (up6_44400 + Jmax(0.1, (num(get(G17_44395, NM(557), SITE(55688))) - 0.04))); double mouth2_44406 = (F6_44401 + (lift6_44399 ? 1.12 : 0.1));
return made(SHAPE(889), {TX(3973), Value(function(w6062, "view", 1, {Value(cut3_44402), ex_44398, Value(lift6_44399), mx_44397, d_44396}, 2)), Value(4.8), listed({Value(1.3), Value(4.1)}), listed({Value(cut3_44402)}), listed({listed({Value(1.0), get(c2_44394, NM(936), SITE(55689)), TX(3973)})}), listed({listed({Value(0.02), TX(3975)}), listed({Value(0.78), TX(4545), Value(0.0), Value(0.5), Value(cut3_44402)}), listed({Value((cut3_44402 + 0.5)), TX(4546), Value(0.0), Value(0.5), Value((cut3_44402 + 1.79))}), listed({Value((cut3_44402 + 2.18)), TX(4547)})}), Value(function(w6063, "at", 1, {Value(cut3_44402), c2_44394, wx_44403, Value(dir_44404), Value(F6_44401), ex_44398, Value(y02_44405), Value(up6_44400), Value(lift6_44399), Value(mouth2_44406), mx_44397, d_44396, G17_44395}, 0))});
}
Value w6061(const Call& c) { (void)c;  return Value(f6061(c[0])); }
// function 166865
Value w6065(const Call& c) { Globals& G = *now_; (void)c;   const bool lift6_44399 = truthy(c.fn->held_()[0]); const Value t_44408 = c.fn->held_()[1];  Value p2_44417 = c[0]; 
return (lift6_44399 ? ({ const Value t87527[] = {p2_44417, t_44408}; call(G.drainer_1740, undefined, t87527, uint32_t(2)); }) : ({ const Value t87528 = p2_44417; ({ const Value t87529[] = {Value((-0.23)), Value(0.0), Value(function(w6066, "", 1, {t_44408}, 2))}; invoke(t87528, NM(447), SITE(55696), t87529, uint32_t(3)); }); }));
}
// function 166907
Value w6076(const Call& c) { Globals& G = *now_; (void)c;   const Value t_44432 = c.fn->held_()[0];  Value p3_44442 = c[0]; 
return ({ const Value t87580[] = {p3_44442, made(SHAPE(1011), {Value(less(t_44432, Value(2.3), 1)), Value((num(t_44432) * 5.0))})}; call(G.turbo_1705, undefined, t87580, uint32_t(2)); });
}
// view 167110
Value w6124(const Call& c) { (void)c;   const Value near13_44621 = c.fn->held_()[0]; const Value all6_44622 = c.fn->held_()[1];  Value t_44623 = c[0]; 
double u_44624 = (less(t_44623, Value(8.7), 0) ? 1.0 : 0.0);
return ({ const Value t87861 = near13_44621; ({ const Value t87862[] = {Value(function(w6125, "", 2, {all6_44622, Value(u_44624)}, 2))}; invoke(t87861, NM(16), SITE(55895), t87862, uint32_t(1)); }); });
}
// setRule 179332
Value f6337(Value k_45515, Value v_45516) { Globals& G = *now_; 
if (truthy(({ const Value t89941 = get(G.S36_5897, NM(1826), SITE(57704)); !truthy(t89941) ? t89941 : Value(!truthy(({ const Value t89939 = G.OURS3_6084; ({ const Value t89940[] = {k_45515}; invoke(t89939, NM(292), SITE(57705), t89940, uint32_t(1)); }); }))); }))) {
return undefined;
}
if ((equal(k_45515, TX(55)) && equal(get(G.S36_5897, NM(1047), SITE(57706)), TX(38)))) {
{
if ((!truthy(v_45516) || equal(v_45516, call(G.boxNow_5970, undefined, nullptr, uint32_t(0))))) {
return undefined;
}
(void)({ const Value t89942 = v_45516; set(G.S36_5897, NM(2414), t89942, SITE(57707)); t89942; });
(void)({ const Value t89943 = G.store4_4638; ({ const Value t89944[] = {TX(4870), v_45516}; invoke(t89943, NM(194), SITE(57708), t89944, uint32_t(2)); }); });
if (truthy(get(G.S36_5897, NM(1826), SITE(57709)))) {
{
(void)f6305();
(void)f6344();
}
} else {
(void)f6335(undefined);
}
return undefined;
}
}
if (equal(element(get(G.S36_5897, NM(2375), SITE(57710)), k_45515), v_45516)) {
return undefined;
}
(void)({ const Value t89945 = v_45516; put(get(G.S36_5897, NM(2375), SITE(57711)), k_45515, t89945); t89945; });
if (truthy(({ const Value t89948 = ({ const Value t89946 = G.TASTE_4280; ({ const Value t89947[] = {k_45515}; invoke(t89946, NM(292), SITE(57712), t89947, uint32_t(1)); }); }); !truthy(t89948) ? t89948 : Value(!equal(k_45515, TX(553))); }))) {
{
(void)({ const Value t89949 = G.store4_4638; ({ const Value t89950[] = {TX(4869), (truthy(get(G.S36_5897, NM(1826), SITE(57718))) ? ({ Value t89953 = get(G.runs4_6151, NM(1403), SITE(57715)); ({ const Value t89952 = ({ Obj* t89951 = object(2); copyInto(t89951, get(get(G.runs4_6151, NM(1403), SITE(57713)), NM(2375), SITE(57714))); { const Name k_ = nameOf(k_45515); t89951->put(k_, v_45516); } Value{t89951}; }); set(t89953, NM(2375), t89952, SITE(57716)); t89952; }); }) : get(G.S36_5897, NM(2375), SITE(57717)))}; invoke(t89949, NM(194), SITE(57719), t89950, uint32_t(2)); }); });
if ((!truthy(v_45516) && equal(k_45515, TX(4871)))) {
(void)({ const Value t89954[] = {Value(false)}; call(G.hand6_5990, undefined, t89954, uint32_t(1)); });
}
(void)f6305();
(void)f6344();
return undefined;
}
}
(void)f6335(undefined);
return undefined;
}
Value w6337(const Call& c) { (void)c;  return Value(f6337(c[0], c[1])); }
// nook 648
Value w6471(const Call& c) { Globals& G = *now_; (void)c;     Value c2_45888 = c[0]; Value y_45889 = c[1]; 
Value R4_45890 = ({ const Value t91790 = c2_45888; invoke(t91790, NM(11), SITE(59718), nullptr, uint32_t(0)); }); Value key7_45891 = glue({get(R4_45890, NM(12), SITE(59719)), TX(1), get(R4_45890, NM(315), SITE(59720)), TX(1), add(get(R4_45890, NM(13), SITE(59721)), y_45889), TX(1), global(NM(9), SITE(59722)), TX(1), global(NM(10), SITE(59723))});
if (!equal(({ Value t91792; t91792 = ({ const Value t91793 = G.nk_64; if (t91793.none()) goto L91791; get(t91793, NM(208), SITE(59724)); }); L91791: t91792; }), key7_45891)) {
{
double e_45892 = (({ Value t91794 = global(NM(10), SITE(59725)); (num(t91794) - num(get(R4_45890, NM(13), SITE(59726)))); }) - num(y_45889)); bool round13_45893 = (less(({ const Value t91795[] = {get(({ const Value t91796[] = {get(global(NM(5), SITE(59729)), NM(6), SITE(59730))}; call(global(NM(2464), SITE(59728)), undefined, t91796, uint32_t(1)); }), NM(2519), SITE(59731))}; call(global(NM(243), SITE(59727)), undefined, t91795, uint32_t(1)); }), Value(0.0), 1) && (e_45892 < 62.0)); double bite_45894 = (round13_45893 ? ((62.0 - std::sqrt((3844.0 - Jpow((62.0 - Jmax(0.0, e_45892)), 2.0)))) + 3.0) : 0.0);
(void)(G.nk_64 = made(SHAPE(1124), {key7_45891, listed({Value(Jmax(0.0, (bite_45894 - num(get(R4_45890, NM(12), SITE(59732)))))), Value(Jmax(0.0, (bite_45894 - ({ Value t91797 = global(NM(9), SITE(59733)); (num(t91797) - num(get(R4_45890, NM(315), SITE(59734)))); }))))})}));
}
}
return get(G.nk_64, NM(182), SITE(59735));
}
// Y 1060
double f6543(Value r_46189, Value h4_46176, double foot8_46178, Value red_46179) { 
return ({ double t92442 = (num(h4_46176) - foot8_46178); (t92442 - ({ double t92441 = (num(r_46189) / (num(red_46179) * 1.08)); (t92441 * ((num(h4_46176) - foot8_46178) - 6.0)); })); });
}
// max 2961
Value w6704(const Call& c) { (void)c;     Value r_47321 = c[0]; 
return Value((std::ceil(((num(r_47321) * 1.05) / 1000.0)) * 1000.0));
}
// live 5336
Value w6890(const Call& c) { Globals& G = *now_; (void)c;     Value p_48375 = c[0]; Value S37_48376 = c[1]; Value D10_48377 = c[2]; Value v_48378 = c[3]; 
(void)({ const Value t97832 = p_48375; ({ const Value t97833[] = {get(v_48378, NM(35), SITE(63590)), Value((-40.0)), Value(86.5), Value(15.0), ({ const Value t97834 = v_48378; ({ const Value t97835[] = {TX(6087), TX(5394)}; invoke(t97834, NM(254), SITE(63591), t97835, uint32_t(2)); }); }), ({ Obj* t97836 = object(2); copyInto(t97836, G.AIR2_135); t97836->put(NM(2510), Value(16.0)); Value{t97836}; })}; invoke(t97832, NM(2557), SITE(63592), t97833, uint32_t(6)); }); });
(void)({ const Value t97837 = p_48375; ({ const Value t97838[] = {get(v_48378, NM(927), SITE(63593)), Value(1.0), Value(86.5), Value(15.0), TX(6087), ({ Obj* t97839 = object(2); copyInto(t97839, G.AIR2_135); t97839->put(NM(2510), Value(46.0)); Value{t97839}; })}; invoke(t97837, NM(2557), SITE(63594), t97838, uint32_t(6)); }); });
(void)({ const Value t97840 = p_48375; ({ const Value t97841[] = {get(v_48378, NM(2566), SITE(63595)), Value(38.0), Value(87.5), Value(7.6), TX(6088), made(SHAPE(1156), {Value(23.0)})}; invoke(t97840, NM(37), SITE(63596), t97841, uint32_t(6)); }); });
(void)({ const Value t97842 = p_48375; ({ const Value t97843[] = {Value(0.0), Value((-11.0)), ({ const Value t97844 = p_48375; ({ const Value t97845[] = {S37_48376, get(v_48378, NM(0), SITE(63597))}; invoke(t97844, NM(1411), SITE(63598), t97845, uint32_t(2)); }); }), TX(5298), Value(72.0), Value(7.0), TX(6089), Value(24.0)}; invoke(t97842, NM(579), SITE(63599), t97843, uint32_t(8)); }); });
(void)({ const Value t97846 = p_48375; ({ const Value t97847[] = {Value(0.0), Value((-11.0)), Value(6.5), TX(6090)}; invoke(t97846, NM(246), SITE(63600), t97847, uint32_t(4)); }); });
(void)({ const Value t97848 = p_48375; ({ const Value t97849[] = {Value(0.0), Value((-11.0)), Value(3.0), TX(6091)}; invoke(t97848, NM(246), SITE(63601), t97849, uint32_t(4)); }); });
return undefined;
}
// function 5936
Value w6946(const Call& c) { (void)c;   const Value p_48648 = c.fn->held_()[0]; const Value f3_48652 = c.fn->held_()[1]; const Value v_48651 = c.fn->held_()[2];  Value i_48655 = c[0]; Value q2_48656 = c[1]; 
return ({ const Value t98700 = p_48648; ({ const Value t98701[] = {Value(104.0), Value((80.0 - (num(i_48655) * 4.8))), Value(24.0), Value(3.2), (truthy(({ const bool t98702 = less(q2_48656, f3_48652, 0); t98702 ? Value(t98702) : get(v_48651, NM(225), SITE(64145)); })) ? TX(6240) : TX(6237))}; invoke(t98700, NM(229), SITE(64146), t98701, uint32_t(5)); }); });
}
// live 6331
Value w6996(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_48852 = c[0]; Value S37_48853 = c[1]; Value D10_48854 = c[2]; Value v_48855 = c[3]; 
Value x_48856 = get(p_48852, NM(7), SITE(64536));
(void)({ const Value t99266 = x_48856; invoke(t99266, NM(31), SITE(64537), nullptr, uint32_t(0)); });
(void)({ const Value t99267 = x_48856; invoke(t99267, NM(174), SITE(64538), nullptr, uint32_t(0)); });
(void)({ const Value t99268 = x_48856; ({ const Value t99269[] = {Value((-50.0)), Value(2.0), Value(57.5), Value(0.0), Value(G.TAU2_99)}; invoke(t99268, NM(190), SITE(64539), t99269, uint32_t(5)); }); });
(void)({ const Value t99270 = x_48856; invoke(t99270, NM(305), SITE(64540), nullptr, uint32_t(0)); });
(void)({ const Value t99271 = p_48852; ({ const Value t99272[] = {Value((-110.0)), Value((-34.0)), Value(120.0), Value(64.0), ({ const Value t99273 = p_48852; ({ const Value t99274[] = {Value((-107.0)), Value(0.0), Value(7.0), Value(0.0), TX(5374), TX(6341), TX(6342), TX(6341), TX(5374)}; invoke(t99273, NM(1092), SITE(64541), t99274, uint32_t(9)); }); })}; invoke(t99271, NM(229), SITE(64542), t99272, uint32_t(5)); }); });
{ double q2_48858 = 0.0;
for (; ({ double t99277 = q2_48858; less(Value(t99277), add(get(S37_48853, NM(303), SITE(64544)), Value(1.0)), 2); }); (void)(q2_48858 = ({ double t99275 = q2_48858; (t99275 + (num(get(S37_48853, NM(2583), SITE(64543))) / 10.0)); }))) {
{
const Value t99280 = listOf(({ const Value t99278 = self; ({ const Value t99279[] = {S37_48853, Value(q2_48858), get(v_48855, NM(0), SITE(64545))}; invoke(t99278, NM(663), SITE(64546), t99279, uint32_t(3)); }); })); Value a2_48859 = element(t99280, 0.0); Value px3_48860 = element(t99280, 1.0);
if ((std::fabs(num(a2_48859)) > 1.45)) {
continue;
}
double c2_48861 = std::cos(num(a2_48859)); double i_48862 = Jround(({ double t99281 = q2_48858; (t99281 / (num(get(S37_48853, NM(2583), SITE(64547))) / 10.0)); })); bool red_48863 = ({ double t99282 = q2_48858; (t99282 >= (num(get(S37_48853, NM(1126), SITE(64548))) - 1.0)); }); double h4_48864 = ((Jmod(i_48862, 10.0) == 0.0) ? 14.0 : ((Jmod(i_48862, 5.0) == 0.0) ? 10.0 : 6.0));
(void)({ const Value t99283 = p_48852; ({ const Value t99284[] = {Value((num(px3_48860) - (1.2 * c2_48861))), Value((-34.0)), Value((2.4 * c2_48861)), Value(h4_48864), (red_48863 ? TX(5312) : TX(6343))}; invoke(t99283, NM(229), SITE(64549), t99284, uint32_t(5)); }); });
if ((Jmod(i_48862, 10.0) == 0.0)) {
{
(void)({ const Value t99285 = x_48856; invoke(t99285, NM(31), SITE(64550), nullptr, uint32_t(0)); });
(void)({ const Value t99286 = x_48856; ({ const Value t99287[] = {px3_48860, Value(7.0)}; invoke(t99286, NM(195), SITE(64551), t99287, uint32_t(2)); }); });
(void)({ const Value t99288 = x_48856; ({ const Value t99289[] = {Value((Jmax(0.25, c2_48861) * (1.0 + (0.12 * c2_48861)))), Value((1.0 + (0.12 * c2_48861)))}; invoke(t99288, NM(170), SITE(64552), t99289, uint32_t(2)); }); });
(void)({ const Value t99290 = p_48852; ({ const Value t99291[] = {Value(({ double t99292 = q2_48858; (t99292 / num(get(S37_48853, NM(2560), SITE(64553)))); })), Value(0.0), Value(0.0), Value(30.0), (red_48863 ? TX(5312) : TX(6343)), ({ Obj* t99293 = object(2); copyInto(t99293, G.AIR2_135); t99293->put(NM(2510), Value(44.0)); Value{t99293}; })}; invoke(t99290, NM(2557), SITE(64554), t99291, uint32_t(6)); }); });
(void)({ const Value t99294 = x_48856; invoke(t99294, NM(38), SITE(64555), nullptr, uint32_t(0)); });
}
}
}
} }
Value g_48857 = ({ const Value t99295 = x_48856; ({ const Value t99296[] = {Value((-66.0)), Value((-20.0)), Value(4.0), Value((-50.0)), Value(2.0), Value(58.0)}; invoke(t99295, NM(42), SITE(64556), t99296, uint32_t(6)); }); });
(void)({ const Value t99297 = g_48857; ({ const Value t99298[] = {Value(0.0), TX(6344)}; invoke(t99297, NM(43), SITE(64557), t99298, uint32_t(2)); }); });
(void)({ const Value t99299 = g_48857; ({ const Value t99300[] = {Value(0.45), TX(6345)}; invoke(t99299, NM(43), SITE(64558), t99300, uint32_t(2)); }); });
(void)({ const Value t99301 = g_48857; ({ const Value t99302[] = {Value(1.0), TX(4154)}; invoke(t99301, NM(43), SITE(64559), t99302, uint32_t(2)); }); });
(void)({ const Value t99303 = g_48857; set(x_48856, NM(25), t99303, SITE(64560)); t99303; });
(void)({ const Value t99304 = x_48856; ({ const Value t99305[] = {Value((-110.0)), Value((-56.0)), Value(120.0), Value(116.0)}; invoke(t99304, NM(44), SITE(64561), t99305, uint32_t(4)); }); });
(void)({ const Value t99306 = x_48856; invoke(t99306, NM(38), SITE(64562), nullptr, uint32_t(0)); });
(void)({ const Value t99307 = p_48852; ({ const Value t99308[] = {TX(5248), Value(2.2), Value((-50.0)), Value((-36.0)), Value((-50.0)), Value((-18.0))}; invoke(t99307, NM(48), SITE(64563), t99308, uint32_t(6)); }); });
(void)({ const Value t99309 = p_48852; ({ const Value t99310[] = {TX(5248), Value(2.2), Value((-50.0)), Value(24.0), Value((-50.0)), Value(32.0)}; invoke(t99309, NM(48), SITE(64564), t99310, uint32_t(6)); }); });
(void)({ const Value t99311 = p_48852; ({ const Value t99312[] = {Value(38.0), Value((-31.0)), Value(56.0), Value(28.0), Value(4.0), TX(5530)}; invoke(t99311, NM(107), SITE(64565), t99312, uint32_t(6)); }); });
(void)({ const Value t99313 = p_48852; ({ const Value t99314[] = {get(v_48855, NM(927), SITE(64566)), Value(66.0), Value((-17.0)), Value(20.0), TX(6343), ({ Obj* t99315 = object(2); copyInto(t99315, G.AIR2_135); t99315->put(NM(2510), Value(50.0)); Value{t99315}; })}; invoke(t99313, NM(2557), SITE(64567), t99314, uint32_t(6)); }); });
(void)({ const Value t99316 = p_48852; ({ const Value t99317[] = {get(v_48855, NM(2566), SITE(64568)), Value(66.0), Value(6.0), Value(8.4), TX(6340), made(SHAPE(1156), {Value(40.0)})}; invoke(t99316, NM(37), SITE(64569), t99317, uint32_t(6)); }); });
(void)({ const Value t99318 = p_48852; ({ const Value t99319[] = {get(v_48855, NM(35), SITE(64570)), Value(66.0), Value(24.0), Value(17.0), ({ const Value t99320 = v_48855; ({ const Value t99321[] = {TX(6346), TX(6347)}; invoke(t99320, NM(254), SITE(64571), t99321, uint32_t(2)); }); }), ({ Obj* t99322 = object(1); copyInto(t99322, G.AIR2_135); Value{t99322}; })}; invoke(t99318, NM(2557), SITE(64572), t99319, uint32_t(6)); }); });
return undefined;
}
// v 6940
Value w7054(const Call& c) { (void)c;     Value t_49167 = c[0]; 
return ({ const Value t100061 = get(t_49167, NM(2371), SITE(65337)); !t100061.none() ? t100061 : Value(20.0); });
}
// v 6945
Value w7059(const Call& c) { (void)c;     Value t_49172 = c[0]; 
return ({ const Value t100065 = get(t_49172, NM(0), SITE(65342)); truthy(t100065) ? t100065 : Value(0.0); });
}
// mid 8009
Value w7178(const Call& c) { Globals& G = *now_; (void)c;     Value l_49770 = c[0]; Value f3_49771 = c[1]; 
if (!truthy(lengthOf(l_49770, SITE(66566)))) {
return Value(0.0);
}
Value a2_49772 = ({ const Value t101343 = ({ const Value t101342 = l_49770; invoke(t101342, NM(226), SITE(66567), nullptr, uint32_t(0)); }); ({ const Value t101344[] = {Value(function(w7179, "", 2, {}, 2))}; invoke(t101343, NM(67), SITE(66568), t101344, uint32_t(1)); }); });
return ({ const Value t101345[] = {element(a2_49772, ({ double t101346 = (num(lengthOf(a2_49772, SITE(66569))) - 1.0); Jmin(t101346, double(i32((num(lengthOf(a2_49772, SITE(66570))) * num(f3_49771))) | i32(0.0))); }))}; call(G.r1_204, undefined, t101345, uint32_t(1)); });
}
// zero 8711
Value w7278(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const bool t102129 = false; set(self, NM(126), Value(t102129), SITE(67206)); t102129; });
(void)({ const double t102140 = ({ const double t102139 = ({ const double t102138 = ({ const double t102137 = ({ const double t102136 = ({ const double t102135 = ({ const double t102134 = ({ const double t102133 = ({ const double t102132 = ({ const double t102131 = ({ const double t102130 = 0.0; set(self, NM(2689), Value(t102130), SITE(67207)); t102130; }); set(self, NM(182), Value(t102131), SITE(67208)); t102131; }); set(self, NM(559), Value(t102132), SITE(67209)); t102132; }); set(self, NM(2), Value(t102133), SITE(67210)); t102133; }); set(self, NM(476), Value(t102134), SITE(67211)); t102134; }); set(self, NM(1156), Value(t102135), SITE(67212)); t102135; }); set(self, NM(202), Value(t102136), SITE(67213)); t102136; }); set(self, NM(253), Value(t102137), SITE(67214)); t102137; }); set(self, NM(252), Value(t102138), SITE(67215)); t102138; }); set(self, NM(562), Value(t102139), SITE(67216)); t102139; }); set(self, NM(236), Value(t102140), SITE(67217)); t102140; });
(void)({ const double t102141 = 1.0; set(self, NM(352), Value(t102141), SITE(67218)); t102141; });
(void)({ const Value t102143 = ({ const Value t102142 = get(self, NM(2690), SITE(67219)); truthy(t102142) ? t102142 : Value(0.0); }); set(self, NM(2690), t102143, SITE(67220)); t102143; });
(void)({ const double t102144 = 9.0; set(self, NM(1164), Value(t102144), SITE(67221)); t102144; });
(void)({ const Value t102145 = null; set(self, NM(2424), t102145, SITE(67222)); t102145; });
(void)({ const double t102146 = 0.0; set(get(self, NM(198), SITE(67223)), NM(54), Value(t102146), SITE(67224)); t102146; });
return undefined;
}
// mark 9245
Value w7333(const Call& c) { (void)c;     Value c2_50472 = c[0]; 
return Value(((((((((less(c2_50472, Value(3633.0), 3) && less(c2_50472, Value(3642.0), 2)) && !equal(c2_50472, Value(3634.0))) && !equal(c2_50472, Value(3635.0))) || (less(c2_50472, Value(3655.0), 3) && less(c2_50472, Value(3662.0), 2))) || (less(c2_50472, Value(6068.0), 3) && less(c2_50472, Value(6099.0), 2))) || (less(c2_50472, Value(4141.0), 3) && less(c2_50472, Value(4144.0), 2))) || ((less(c2_50472, Value(4146.0), 3) && less(c2_50472, Value(4158.0), 2)) && !equal(c2_50472, Value(4152.0)))) || (((less(c2_50472, Value(2364.0), 3) && less(c2_50472, Value(2381.0), 2)) && !equal(c2_50472, Value(2366.0))) && !equal(c2_50472, Value(2368.0)))));
}
// mirrored 9447
Value w7346(const Call& c) { (void)c;     Value t_50516 = c[0]; Value X_50517 = c[1]; Value W9_50518 = c[2]; 
return Value(((num(({ Value t102954 = get(t_50516, NM(120), SITE(67886)); add(t102954, get(t_50516, NM(121), SITE(67887))); })) - num(X_50517)) - num(W9_50518)));
}
// onion 12461
Value w7524(const Call& c) { Globals& G = *now_; (void)c;     Value P15_51381 = c[0]; Value a2_51382 = c[1]; Value b_51383 = c[2]; Value w_51384 = c[3]; Value q2_51385 = c[4]; 
Value u_51386 = add(a2_51382, Value((num(w_51384) / 2.0))); Value l_51387 = listed({listed({Value(0.56), Value((-0.3))}), listed({Value(0.5), Value(0.5)}), listed({Value(0.36), Value(1.1)}), listed({Value(0.4), Value(1.8)}), listed({Value(0.52), Value(2.9)}), listed({Value(0.5), Value(4.0)}), listed({Value(0.34), Value(5.1)}), listed({Value(0.14), Value(6.0)}), listed({Value(0.06), Value(7.4)})}); double k_51388 = (num(w_51384) / 8.0);
(void)({ const Value t104633 = P15_51381; ({ const Value t104634[] = {({ Arr* t104635 = array(2); spread(t104635, ({ const Value t104636 = l_51387; ({ const Value t104637[] = {Value(function(w7525, "", 1, {u_51386, w_51384, b_51383, Value(k_51388)}, 2))}; invoke(t104636, NM(16), SITE(69101), t104637, uint32_t(1)); }); })); spread(t104635, ({ const Value t104640 = ({ const Value t104638 = l_51387; ({ const Value t104639[] = {Value(function(w7526, "", 1, {u_51386, w_51384, b_51383, Value(k_51388)}, 2))}; invoke(t104638, NM(16), SITE(69102), t104639, uint32_t(1)); }); }); invoke(t104640, NM(216), SITE(69103), nullptr, uint32_t(0)); })); Value{t104635}; }), ({ const Value t104641 = P15_51381; ({ const Value t104642[] = {q2_51385}; invoke(t104641, NM(264), SITE(69104), t104642, uint32_t(1)); }); })}; invoke(t104633, NM(260), SITE(69105), t104634, uint32_t(2)); }); });
(void)({ const Value t104643[] = {P15_51381, u_51386, add(b_51383, Value(((7.4 * k_51388) * 1.5))), Value(2.6)}; call(G.cross_520, undefined, t104643, uint32_t(4)); });
return undefined;
}
// oldfront 12927
Value w7562(const Call& c) { Globals& G = *now_; (void)c;     Value K_51559 = c[0]; Value l_51560 = c[1]; Value T5_51561 = c[2]; 
Value p_51562 = element(l_51560, 0.0); Value P15_51563 = f128(K_51559, made(SHAPE(38), {get(p_51562, NM(7), SITE(69377)), get(p_51562, NM(8), SITE(69378)), get(T5_51561, NM(250), SITE(69379)), ({ const Value t105190[] = {K_51559, get(T5_51561, NM(133), SITE(69380))}; call(G.matAt_541, undefined, t105190, uint32_t(2)); }), get(T5_51561, NM(254), SITE(69381)), get(T5_51561, NM(152), SITE(69382))}), undefined); double G17_51564 = 58.0;
double a2_51565 = 0.0; Box* e_51566 = box(Value(0.0));
if (less(({ const Value t105191 = T5_51561; ({ const Value t105192[] = {Value(3.0)}; invoke(t105191, NM(152), SITE(69383), t105192, uint32_t(1)); }); }), Value(0.12), 0)) {
{
(void)({ const Value t105193 = P15_51563; ({ const Value t105194[] = {Value(8.0), Value(0.0), Value(15.0), TX(86), Value(2.0)}; invoke(t105193, NM(276), SITE(69384), t105194, uint32_t(5)); }); });
(void)({ const Value t105195 = P15_51563; ({ const Value t105196[] = {Value(20.0), Value(0.0), Value(17.0), TX(86), Value(5.0)}; invoke(t105195, NM(276), SITE(69385), t105196, uint32_t(5)); }); });
(void)({ const Value t105197 = P15_51563; ({ const Value t105198[] = {Value(34.0), Value(0.0), Value(14.0), TX(86), Value(1.0)}; invoke(t105197, NM(276), SITE(69386), t105198, uint32_t(5)); }); });
(void)({ const Value t105199 = P15_51563; ({ const Value t105200[] = {Value(48.0), Value(0.0), Value(16.0), TX(86), Value(3.0)}; invoke(t105199, NM(276), SITE(69387), t105200, uint32_t(5)); }); });
return undefined;
}
}
while ((a2_51565 < (G17_51564 - 6.0))) {
{
double w_51568 = ({ double t105201 = (G17_51564 - a2_51565); Jmin(t105201, (5.6 + (3.0 * num(f7563(1.0, T5_51561, e_51566))))); });
if (less(f7563(5.0, T5_51561, e_51566), Value(0.13), 0)) {
{
(void)({ double t105203 = a2_51565; double t105204 = Jmin((G17_51564 - a2_51565), 14.0); double t105205 = (15.0 + (4.0 * num(f7563(2.0, T5_51561, e_51566)))); double t105206 = double(i32(num(({ double t105202 = (num(get(T5_51561, NM(251), SITE(69388))) * 9.0); add(Value(t105202), e_51566->v); }))) & i32(1023.0)); f228(P15_51563, t105203, t105204, t105205, t105206, get(T5_51561, NM(250), SITE(69389)), undefined); });
(void)(a2_51565 = ({ double t105207 = a2_51565; (t105207 + Jmin((G17_51564 - a2_51565), 14.0)); }));
}
} else {
{
(void)({ double t105210 = a2_51565; double t105211 = (13.0 + (5.5 * num(f7563(2.0, T5_51561, e_51566)))); Value t105212 = ({ Value t105208 = G.TINTS_549; element(t105208, double(i32((num(f7563(3.0, T5_51561, e_51566)) * 9.0)) | i32(0.0))); }); double t105213 = double(i32(num(({ double t105209 = (num(get(T5_51561, NM(251), SITE(69390))) * 13.0); add(Value(t105209), e_51566->v); }))) & i32(4095.0)); f226(P15_51563, t105210, w_51568, t105211, t105212, t105213, get(T5_51561, NM(250), SITE(69391))); });
(void)(a2_51565 = (a2_51565 + w_51568));
}
}
(e_51566->v = Value((num(e_51566->v) + 1.0)));
}
}
(void)({ const Value t105214 = P15_51563; ({ const Value t105215[] = {Value((-1.0)), Value((-6.0)), Value((G17_51564 + 2.0)), Value(6.4), listed({Value(148.0), Value(140.0), Value(128.0)})}; invoke(t105214, NM(107), SITE(69392), t105215, uint32_t(5)); }); });
(void)({ const Value t105216 = P15_51563; ({ const Value t105217[] = {Value(20.0), Value(1.0), Value(16.0), G.WARM4_422, Value(0.2)}; invoke(t105216, NM(274), SITE(69393), t105217, uint32_t(5)); }); });
{ double q2_51570 = 0.0;
for (; (q2_51570 < 6.0); (q2_51570 = (q2_51570 + 1.0))) {
(void)({ const Value t105219 = P15_51563; ({ const Value t105220[] = {Value((3.0 + (q2_51570 * 10.0))), Value(2.6), Value(1.6), G.WARM4_422, Value(0.9), Value((0.2 + (0.1 * q2_51570)))}; invoke(t105219, NM(272), SITE(69394), t105220, uint32_t(6)); }); });
} }
return undefined;
}
// dogsled 15352
Value w7801(const Call& c) { Globals& G = *now_; (void)c;     Value K_52840 = c[0]; Value q2_52841 = c[1]; Value T5_52842 = c[2]; 
Value a2_52843 = ({ const Value t108782[] = {K_52840, Value(0.0), Value(130.0), Value(5.4), Value((num(({ const Value t108783 = T5_52842; ({ const Value t108784[] = {Value(1.0)}; invoke(t108783, NM(152), SITE(71852), t108784, uint32_t(1)); }); })) * 2.0))}; call(G.loop_647, undefined, t108782, uint32_t(5)); }); const Value t108785 = K_52840; needObject(t108785); Value c2_52844 = get(t108785, NM(154), SITE(71853)); const Value t108786 = T5_52842; needObject(t108786); Value m3_52845 = get(t108786, NM(250), SITE(71854)); Value d_52846 = get(a2_52843, NM(139), SITE(71855));
{ double j_52849 = 0.0;
for (; (j_52849 < 6.0); (j_52849 = (j_52849 + 1.0))) {
(void)({ const Value t108788 = K_52840; ({ const Value t108789[] = {TX(554), ({ Value t108792 = ({ Value t108790 = get(q2_52841, NM(77), SITE(71856)); add(t108790, get(a2_52843, NM(7), SITE(71857))); }); add(t108792, Value((num(d_52846) * ({ double t108791 = (2.4 + (double(i32(j_52849) >> (u32(1.0) & 31)) * 1.5)); (t108791 + (double(i32(j_52849) & i32(1.0)) * 0.3)); })))); }), Value(({ Value t108793 = get(q2_52841, NM(133), SITE(71858)); (num(t108793) - (double(i32(j_52849) & i32(1.0)) * 0.5)); })), made(SHAPE(425), {d_52846, Value(({ double t108794 = (num(get(a2_52843, NM(105), SITE(71859))) * 4.0); (t108794 + j_52849); })), (truthy(double(i32(j_52849) & i32(1.0))) ? TX(6626) : TX(6627)), Value((num(get(K_52840, NM(148), SITE(71860))) * 6.0))})}; invoke(t108788, NM(973), SITE(71861), t108789, uint32_t(4)); }); });
} }
const Value t108798 = listOf(({ const Value t108795 = T5_52842; ({ const Value t108796[] = {({ Value t108797 = get(q2_52841, NM(77), SITE(71862)); add(t108797, get(a2_52843, NM(7), SITE(71863))); })}; invoke(t108795, NM(53), SITE(71864), t108796, uint32_t(1)); }); })); Value x_52847 = element(t108798, 0.0); Value y_52848 = element(t108798, 1.0);
(void)({ const Value t108801 = ({ const Value t108799 = T5_52842; ({ const Value t108800[] = {listed({Value(168.0), Value(124.0), Value(78.0)})}; invoke(t108799, NM(176), SITE(71865), t108800, uint32_t(1)); }); }); set(c2_52844, NM(173), t108801, SITE(71866)); t108801; });
(void)({ const double t108802 = Jmax(1.2, (0.1 * num(m3_52845))); set(c2_52844, NM(177), Value(t108802), SITE(71867)); t108802; });
(void)({ const Value t108803 = c2_52844; invoke(t108803, NM(174), SITE(71868), nullptr, uint32_t(0)); });
(void)({ const Value t108804 = c2_52844; ({ const Value t108805[] = {Value((num(x_52847) - ((num(d_52846) * 1.4) * num(m3_52845)))), y_52848}; invoke(t108804, NM(181), SITE(71869), t108805, uint32_t(2)); }); });
(void)({ const Value t108806 = c2_52844; ({ const Value t108807[] = {add(x_52847, Value(((num(d_52846) * 1.0) * num(m3_52845)))), y_52848}; invoke(t108806, NM(180), SITE(71870), t108807, uint32_t(2)); }); });
(void)({ const Value t108808 = c2_52844; ({ const Value t108809[] = {add(x_52847, Value(((num(d_52846) * 1.5) * num(m3_52845)))), Value((num(y_52848) - (0.1 * num(m3_52845)))), add(x_52847, Value(((num(d_52846) * 1.3) * num(m3_52845)))), Value((num(y_52848) - (0.6 * num(m3_52845))))}; invoke(t108808, NM(227), SITE(71871), t108809, uint32_t(4)); }); });
(void)({ const Value t108810 = c2_52844; ({ const Value t108811[] = {Value((num(x_52847) - ((num(d_52846) * 1.0) * num(m3_52845)))), Value((num(y_52848) - (0.4 * num(m3_52845))))}; invoke(t108810, NM(180), SITE(71872), t108811, uint32_t(2)); }); });
(void)({ const Value t108812 = c2_52844; ({ const Value t108813[] = {Value((num(x_52847) - ((num(d_52846) * 1.0) * num(m3_52845)))), y_52848}; invoke(t108812, NM(181), SITE(71873), t108813, uint32_t(2)); }); });
(void)({ const Value t108814 = c2_52844; ({ const Value t108815[] = {Value((num(x_52847) - ((num(d_52846) * 1.2) * num(m3_52845)))), Value((num(y_52848) - (1.1 * num(m3_52845))))}; invoke(t108814, NM(180), SITE(71874), t108815, uint32_t(2)); }); });
(void)({ const Value t108816 = c2_52844; invoke(t108816, NM(178), SITE(71875), nullptr, uint32_t(0)); });
(void)({ const Value t108817 = K_52840; ({ const Value t108818[] = {Value(({ Value t108820 = ({ Value t108819 = get(q2_52841, NM(77), SITE(71876)); add(t108819, get(a2_52843, NM(7), SITE(71877))); }); (num(t108820) - (num(d_52846) * 1.4)); })), get(q2_52841, NM(133), SITE(71878)), ({ Obj* t108821 = object(4); copyInto(t108821, ({ const Value t108822 = K_52840; ({ const Value t108823[] = {get(q2_52841, NM(135), SITE(71879))}; invoke(t108822, NM(368), SITE(71880), t108823, uint32_t(1)); }); })); t108821->put(NM(139), d_52846); t108821->put(NM(98), Value(3.0)); t108821->put(NM(99), element(G.HATS_654, 0.0)); Value{t108821}; })}; invoke(t108817, NM(151), SITE(71881), t108818, uint32_t(3)); }); });
return undefined;
}
// side7 15973
Value f7826(double d_53039, Value l_53033, Value a2_53028, Value w_53029) { 
return ({ const Value t109506 = l_53033; ({ const Value t109507[] = {Value(function(w7827, "", 1, {a2_53028, Value(d_53039), w_53029}, 2))}; invoke(t109506, NM(16), SITE(72416), t109507, uint32_t(1)); }); });
}
// function 18085
Value w7992(const Call& c) { Globals& G = *now_; (void)c;   const Value k_54222 = c.fn->held_()[0];  Value K_54223 = c[0]; Value i_54224 = c[1]; Value T5_54225 = c[2]; 
if (truthy(({ const Value t112705[] = {K_54223, i_54224, Value(200.0)}; call(G.wet2_728, undefined, t112705, uint32_t(3)); }))) {
(void)({ const Value t112706 = G.sights3_677; const Value t112707 = element(t112706, k_54222); ({ const Value t112708[] = {K_54223, i_54224, T5_54225}; call(t112707, t112706, t112708, uint32_t(3)); }); });
}
return undefined;
}
// species 18324
Value w8012(const Call& c) { (void)c;     Value r_54266 = c[0]; 
return (less(r_54266, Value(0.55), 0) ? listed({TX(109), Value(12.0), Value(22.0)}) : (less(r_54266, Value(0.85), 0) ? listed({TX(86), Value(9.0), Value(17.0)}) : listed({TX(92), Value(1.5), Value(3.0)})));
}
// species 18407
Value w8015(const Call& c) { (void)c;     Value r_54269 = c[0]; 
return (less(r_54269, Value(0.5), 0) ? listed({TX(86), Value(9.0), Value(18.0)}) : (less(r_54269, Value(0.72), 0) ? listed({TX(111), Value(11.0), Value(19.0)}) : (less(r_54269, Value(0.86), 0) ? listed({TX(6642), Value(9.0), Value(15.0)}) : listed({TX(92), Value(1.5), Value(3.5)}))));
}
// classOf 21838
Value w8183(const Call& c) { Globals& G = *now_; (void)c;     Value o_55036 = c[0]; 
return ({ const Value t114531 = ({ Value t114530 = G.CLASS_875; element(t114530, get(o_55036, NM(158), SITE(75403))); }); truthy(t114531) ? t114531 : (less(get(o_55036, NM(58), SITE(75405)), Value(9.0), 1) ? TX(1339) : (less(get(o_55036, NM(58), SITE(75404)), Value(2.6), 0) ? TX(1279) : TX(2570))); });
}
// slip 22822
Value w8276(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_55393 = c[0]; Value l_55394 = c[1]; Value secs2_55395 = c[2]; Value hurry_55396 = c[3]; 
if (equal(o_55393, get(self, NM(550), SITE(76480)))) {
{
(void)({ const Value t115562 = made(SHAPE(1372), {(less(l_55394, Value(0.0), 0) ? Value(({ double t115561 = G.SELF_938; Jmax(t115561, num(({ const Value t115559 = get(self, NM(550), SITE(76481)); ({ const Value t115560[] = {o_55393}; invoke(t115559, NM(435), SITE(76482), t115560, uint32_t(1)); }); }))); })) : l_55394), hurry_55396}); set(self, NM(2779), t115562, SITE(76483)); t115562; });
return undefined;
}
}
Value T5_55397 = get(self, NM(550), SITE(76484));
if ((((((less(l_55394, Value(0.0), 0) && less(get(o_55393, NM(139), SITE(76485)), Value(0.0), 1)) && less(get(T5_55397, NM(951), SITE(76486)), Value((-0.3)), 0)) && ({ Value t115563 = get(T5_55397, NM(77), SITE(76487)); less(t115563, Value((num(get(o_55393, NM(77), SITE(76488))) - 14.0)), 1); })) && ({ double t115565 = ({ Value t115564 = get(T5_55397, NM(77), SITE(76489)); (num(t115564) - num(get(o_55393, NM(77), SITE(76490)))); }); (t115565 < (40.0 + (num(get(o_55393, NM(182), SITE(76491))) * 4.0))); })) && (std::fabs(num(get(T5_55397, NM(182), SITE(76492)))) < 9.0))) {
(void)(l_55394 = Value(0.0));
}
if (((less(l_55394, Value(0.0), 0) && less(get(o_55393, NM(2780), SITE(76493)), Value(0.0), 1)) && ({ Value t115566 = get(o_55393, NM(2049), SITE(76494)); less(t115566, l_55394, 0); }))) {
(void)(l_55394 = get(o_55393, NM(2049), SITE(76495)));
}
(void)({ const Value t115567 = l_55394; set(o_55393, NM(2049), t115567, SITE(76496)); t115567; });
(void)({ const double t115569 = Jmax(num(({ const Value t115568 = get(o_55393, NM(2780), SITE(76497)); truthy(t115568) ? t115568 : Value(0.0); })), num(secs2_55395)); set(o_55393, NM(2780), Value(t115569), SITE(76498)); t115569; });
(void)({ const Value t115570 = hurry_55396; set(o_55393, NM(1050), t115570, SITE(76499)); t115570; });
return undefined;
}
// road 23857
Value w8377(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_55931 = c[0]; Value v_55932 = c[1]; Value N8_55933 = c[2]; 
Value T5_55934 = get(self, NM(550), SITE(77764)); Value q2_55935 = get(T5_55934, NM(485), SITE(77765)); Value p_55936 = ((({ Value t116822 = get(T5_55934, NM(148), SITE(77767)); (num(t116822) - num(({ const Value t116821 = get(self, NM(53), SITE(77768)); !t116821.none() ? t116821 : Value((-9.0)); }))); }) < 0.3) ? get(self, NM(581), SITE(77766)) : null);
(void)({ const Value t116823 = get(T5_55934, NM(148), SITE(77769)); set(self, NM(53), t116823, SITE(77770)); t116823; });
(void)({ const Value t116824 = q2_55935; set(self, NM(581), t116824, SITE(77771)); t116824; });
if (truthy(({ const Value t116828 = ({ const Value t116826 = p_55936; !truthy(t116826) ? t116826 : Value((std::fabs(({ Value t116825 = get(q2_55935, NM(140), SITE(77772)); (num(t116825) - num(get(p_55936, NM(140), SITE(77773)))); })) > 0.000001)); }); !truthy(t116828) ? t116828 : Value((std::fabs(({ Value t116827 = get(q2_55935, NM(140), SITE(77774)); (num(t116827) - num(get(p_55936, NM(140), SITE(77775)))); })) < 0.9)); }))) {
{
double d2_55939 = ({ Value t116829 = get(q2_55935, NM(140), SITE(77776)); (num(t116829) - num(get(p_55936, NM(140), SITE(77777)))); });
if ((d2_55939 < 0.0)) {
{
Value f3_55940 = ({ const Value t116830[] = {Value((({ Value t116831 = get(T5_55934, NM(951), SITE(77778)); (num(t116831) - num(get(p_55936, NM(140), SITE(77779)))); }) + 1.0))}; call(G.clamp4_224, undefined, t116830, uint32_t(1)); });
(void)({ const Value t116832 = T5_55934; const Value t116834 = get(t116832, NM(951), SITE(77780)); const Value t116835 = add(t116834, Value((d2_55939 * num(f3_55940)))); set(t116832, NM(951), t116835, SITE(77781)); t116835; });
}
} else {
if ((equal(get(self, NM(158), SITE(77782)), Value(0.0)) && !truthy(get(self, NM(399), SITE(77783))))) {
{
(void)({ const Value t116836 = null; set(self, NM(158), t116836, SITE(77784)); t116836; });
(void)({ const double t116837 = Jround((num(get(p_55936, NM(140), SITE(77785))) - 0.01)); set(self, NM(198), Value(t116837), SITE(77786)); t116837; });
}
}
}
}
}
if (!equal(N8_55933, get(self, NM(140), SITE(77787)))) {
{
if (((equal(get(self, NM(158), SITE(77788)), null) && ({ Value t116838 = get(self, NM(198), SITE(77789)); less(t116838, Value((num(N8_55933) - 1.0)), 1); })) && less(N8_55933, get(self, NM(140), SITE(77790)), 0))) {
(void)({ const double t116839 = (num(N8_55933) - 1.0); set(self, NM(198), Value(t116839), SITE(77791)); t116839; });
}
(void)({ const Value t116840 = N8_55933; set(self, NM(140), t116840, SITE(77792)); t116840; });
}
}
if ((equal(get(self, NM(158), SITE(77793)), null) && ({ Value t116841 = get(self, NM(198), SITE(77794)); less(t116841, Value((num(get(q2_55935, NM(140), SITE(77795))) - 0.5)), 1); }))) {
(void)({ const double t116842 = Jmax(0.0, (std::floor(num(add(get(q2_55935, NM(140), SITE(77796)), Value(0.02)))) - 1.0)); set(self, NM(198), Value(t116842), SITE(77797)); t116842; });
}
if (!equal(get(self, NM(158), SITE(77798)), null)) {
{
(void)({ const double t116846 = ({ Value t116845 = get(self, NM(158), SITE(77799)); Jmin(num(t116845), (num(({ const Value t116843 = self; ({ const Value t116844[] = {s2_55931, v_55932}; invoke(t116843, NM(1779), SITE(77800), t116844, uint32_t(2)); }); })) - 1.0)); }); set(self, NM(158), Value(t116846), SITE(77801)); t116846; });
}
}
Value over21_55937 = get(self, NM(2812), SITE(77802)); Value d_55938 = (truthy(over21_55937) ? ({ const Value t116847 = self; ({ const Value t116848[] = {s2_55931, ({ const Value t116849 = self; ({ const Value t116850[] = {v_55932, Value(1.8)}; invoke(t116849, NM(414), SITE(77803), t116850, uint32_t(2)); }); })}; invoke(t116847, NM(523), SITE(77804), t116848, uint32_t(2)); }); }) : null);
(void)({ const Value t116851 = d_55938; set(self, NM(603), t116851, SITE(77805)); t116851; });
if (truthy(get(self, NM(399), SITE(77806)))) {
{
if ((equal(d_55938, null) || less(d_55938, ({ const Value t116852 = self; ({ const Value t116853[] = {v_55932}; invoke(t116852, NM(414), SITE(77807), t116853, uint32_t(1)); }); }), 1))) {
(void)({ const bool t116854 = false; set(self, NM(399), Value(t116854), SITE(77808)); t116854; });
} else {
if (equal(get(self, NM(158), SITE(77809)), null)) {
(void)({ const double t116855 = 0.0; set(self, NM(158), Value(t116855), SITE(77810)); t116855; });
}
}
}
} else {
if ((!equal(d_55938, null) && less(d_55938, ({ const Value t116856 = self; ({ const Value t116857[] = {v_55932}; invoke(t116856, NM(414), SITE(77811), t116857, uint32_t(1)); }); }), 0))) {
{
if ((({ Value t116858 = get(T5_55934, NM(951), SITE(77812)); less(t116858, Value((num(get(q2_55935, NM(140), SITE(77813))) - 0.5)), 1); }) && less(d_55938, Value(Jmax(3.0, (num(v_55932) * 0.3))), 0))) {
{
(void)({ const bool t116859 = true; set(self, NM(399), Value(t116859), SITE(77814)); t116859; });
(void)({ const double t116861 = Jround(Jmax(0.0, ({ Value t116860 = get(T5_55934, NM(951), SITE(77815)); (num(t116860) - num(get(q2_55935, NM(140), SITE(77816)))); }))); set(self, NM(158), Value(t116861), SITE(77817)); t116861; });
}
} else {
if (!equal(get(self, NM(158), SITE(77818)), null)) {
{
(void)({ const Value t116862 = null; set(self, NM(158), t116862, SITE(77819)); t116862; });
(void)({ const double t116864 = Jmax(0.0, (Jmin(num(N8_55933), num(({ const Value t116863[] = {q2_55935, Value(1.0)}; call(G.lanesOf_244, undefined, t116863, uint32_t(2)); }))) - 1.0)); set(self, NM(198), Value(t116864), SITE(77820)); t116864; });
}
}
}
}
}
}
return undefined;
}
// spray 26200
Value w8574(const Call& c) { Globals& G = *now_; (void)c;     Value t_56915 = c[0]; 
return made(SHAPE(640), {listed({Value(0.42), Value(((-0.3) + (0.04 * num(({ const Value t119968[] = {Value((num(t_56915) * 2.0))}; call(G.sin2_1004, undefined, t119968, uint32_t(1)); })))))}), listed({Value(0.26), Value((-0.36))}), Value(0.04)});
}
// foot_ 27375
Value w8640(const Call& c) { Globals& G = *now_; (void)c;     Value ph_57053 = c[0]; Value S37_57054 = c[1]; Value duty_57055 = c[2]; Value up6_57056 = c[3]; 
double p_57057 = (num(ph_57053) - num(({ const Value t120210[] = {ph_57053}; call(G.floor_1034, undefined, t120210, uint32_t(1)); })));
if (less(Value(p_57057), duty_57055, 0)) {
return listed({Value((num(S37_57054) * (1.0 - ((2.0 * p_57057) / num(duty_57055))))), Value(0.0)});
}
double q2_57058 = ({ double t120211 = (p_57057 - num(duty_57055)); (t120211 / (1.0 - num(duty_57055))); }); double e_57059 = ((q2_57058 * q2_57058) * (3.0 - (2.0 * q2_57058)));
return listed({Value((num(S37_57054) * ((-1.0) + (2.0 * e_57059)))), Value((num(up6_57056) * Jpow(num(({ const Value t120212[] = {Value((q2_57058 * num(G.PI4_1035)))}; call(G.sin3_1026, undefined, t120212, uint32_t(1)); })), 1.2)))});
}
// spot 30484
Value w8721(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_57419 = c[0]; Value side7_57420 = c[1]; Value town2_57421 = c[2]; 
return ({ const Value t120855[] = {({ Value t120857 = get(self, NM(826), SITE(81694)); element(t120857, ({ double t120856 = (less(side7_57420, Value(0.0), 1) ? 1.0 : 0.0); (t120856 + (truthy(town2_57421) ? 2.0 : 0.0)); })); }), n3_57419, Value(function(w8722, "", 0, {town2_57421, side7_57420, n3_57419, self}, 2))}; call(G.keep_1150, undefined, t120855, uint32_t(3)); });
}
// lat 30557
Value w8737(const Call& c) { Globals& G = *now_; (void)c;     Value d_57475 = c[0]; Value u_57476 = c[1]; 
return Value(({ double t120976 = ({ Value t120972 = ({ const Value t120970[] = {d_57475}; call(G.slip_779, undefined, t120970, uint32_t(1)); }); (num(t120972) * num(({ const Value t120971[] = {u_57476, get(G.STOP_774, NM(879), SITE(81768))}; call(G.min5_1155, undefined, t120971, uint32_t(2)); }))); }); (t120976 + ({ Value t120975 = ({ const Value t120973[] = {Value(0.0), Value((num(u_57476) - num(get(G.STOP_774, NM(879), SITE(81769)))))}; call(G.max5_1156, undefined, t120973, uint32_t(2)); }); (num(t120975) * num(({ const Value t120974[] = {d_57475}; call(G.beside_1163, undefined, t120974, uint32_t(1)); }))); })); }));
}
// step 30842
Value w8775(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_57580 = c[0]; 
Value D10_57581 = get(get(self, NM(236), SITE(81931)), NM(887), SITE(81932)); Value near13_57582 = (truthy(get(get(self, NM(896), SITE(81939)), NM(944), SITE(81940))) ? ({ const Value t121176 = ({ const Value t121175 = get(self, NM(896), SITE(81933)); invoke(t121175, NM(285), SITE(81934), nullptr, uint32_t(0)); }); ({ const Value t121177[] = {Value(function(w8776, "", 1, {}, 2))}; invoke(t121176, NM(55), SITE(81935), t121177, uint32_t(1)); }); }) : ({ const Value t121179 = ({ const Value t121178 = get(self, NM(896), SITE(81936)); invoke(t121178, NM(285), SITE(81937), nullptr, uint32_t(0)); }); ({ const Value t121180[] = {Value(function(w8777, "", 1, {D10_57581}, 2))}; invoke(t121179, NM(55), SITE(81938), t121180, uint32_t(1)); }); }));
(void)({ const Value t121183 = ({ const Value t121181[] = {({ Value t121182 = get(self, NM(388), SITE(81941)); add(t121182, Value((truthy(near13_57582) ? (num(dt_57580) / 0.45) : ((-num(dt_57580)) / 0.7)))); })}; call(G.clamp5_1207, undefined, t121181, uint32_t(1)); }); set(self, NM(388), t121183, SITE(81942)); t121183; });
(void)({ const Value t121186 = ({ const Value t121184 = get(self, NM(581), SITE(81943)); ({ const Value t121185[] = {Value(function(w8778, "", 1, {}, 2))}; invoke(t121184, NM(52), SITE(81944), t121185, uint32_t(1)); }); }); set(self, NM(581), t121186, SITE(81945)); t121186; });
if (truthy(({ Value t121188; t121188 = ({ const Value t121189 = get(self, NM(2870), SITE(81946)); if (t121189.none()) goto L121187; get(t121189, NM(955), SITE(81947)); }); L121187: t121188; }))) {
(void)({ const Value t121190 = null; set(self, NM(2870), t121190, SITE(81948)); t121190; });
}
(void)({ const Value t121193 = ({ const Value t121191 = get(self, NM(986), SITE(81949)); ({ const Value t121192[] = {Value(function(w8779, "", 1, {}, 2))}; invoke(t121191, NM(16), SITE(81950), t121192, uint32_t(1)); }); }); set(self, NM(986), t121193, SITE(81951)); t121193; });
(void)({ const Value t121196 = ({ const Value t121194[] = {Value(0.0), Value((num(({ const Value t121195 = get(self, NM(2871), SITE(81952)); truthy(t121195) ? t121195 : Value(0.0); })) - num(dt_57580)))}; call(G.max6_1201, undefined, t121194, uint32_t(2)); }); set(self, NM(2871), t121196, SITE(81953)); t121196; });
return undefined;
}
// function 30847
Value w8779(const Call& c) { (void)c;     Value a2_57586 = c[0]; 
return (truthy(({ const Value t121201 = ({ const Value t121200 = a2_57586; !truthy(t121200) ? t121200 : Value(!truthy(get(a2_57586, NM(955), SITE(81969)))); }); !truthy(t121201) ? t121201 : lengthOf(get(get(a2_57586, NM(631), SITE(81970)), NM(1520), SITE(81971)), SITE(81972)); })) ? a2_57586 : null);
}
// lit4 31346
Value w8800(const Call& c) { Globals& G = *now_; (void)c;     Value K_57653 = c[0]; Value T5_57654 = c[1]; Value n3_57655 = c[2]; Value t121579 = c[3]; if (t121579.undef()) t121579 = G.GLASS3_1213; Value q2_57656 = t121579; 
return ({ const Value t121580 = K_57653; ({ const Value t121581[] = {({ const Value t121582 = T5_57654; ({ const Value t121583[] = {q2_57656}; invoke(t121582, NM(663), SITE(82287), t121583, uint32_t(1)); }); }), G.WARM8_1214, Value((0.85 * num(({ const Value t121584 = get(K_57653, NM(186), SITE(82288)); ({ const Value t121585[] = {Value((0.2 + (0.3 * num(n3_57655)))), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t121584, NM(126), SITE(82289), t121585, uint32_t(4)); }); }))))}; invoke(t121580, NM(249), SITE(82290), t121581, uint32_t(3)); }); });
}
// function 31864
Value w8844(const Call& c) { (void)c;   const Value s2_57938 = c.fn->held_()[0];  Value i_57939 = c[0]; 
return ({ const Value t122420[] = {({ const Value t122421 = s2_57938; ({ const Value t122422[] = {i_57939, add(i_57939, Value(2.0))}; invoke(t122421, NM(226), SITE(82668), t122422, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1135), SITE(82667)), undefined, t122420, uint32_t(2)); });
}
// lid 32881
Value w8920(const Call& c) { Globals& G = *now_; (void)c;     Value B13_58242 = c[0]; Value look7_58243 = c[1]; Value P15_58244 = c[2]; Value a2_58245 = c[3]; Value b_58246 = c[4]; Value y_58247 = c[5]; Value h4_58248 = c[6]; 
Value col_58249 = ({ const Value t123473[] = {get(look7_58243, NM(264), SITE(83648))}; call(P15_58244, undefined, t123473, uint32_t(1)); });
if (equal(get(look7_58243, NM(56), SITE(83649)), TX(184))) {
{
(void)({ const Value t123474 = B13_58242; ({ const Value t123475[] = {Value((num(a2_58245) - 0.4)), y_58247, Value(((num(b_58246) - num(a2_58245)) + 0.8)), Value(0.34), col_58249}; invoke(t123474, NM(229), SITE(83650), t123475, uint32_t(5)); }); });
return undefined;
}
}
if (equal(get(look7_58243, NM(56), SITE(83651)), TX(708))) {
{
(void)({ const Value t123476 = B13_58242; ({ const Value t123477[] = {listed({listed({Value((num(a2_58245) - 0.6)), Value((num(y_58247) - 0.18))}), listed({add(a2_58245, Value(0.5)), add(y_58247, Value((num(h4_58248) * 0.9)))}), listed({Value((num(add(a2_58245, b_58246)) / 2.0)), add(y_58247, Value((num(h4_58248) * 1.15)))}), listed({Value((num(b_58246) - 0.5)), add(y_58247, Value((num(h4_58248) * 0.9)))}), listed({add(b_58246, Value(0.6)), Value((num(y_58247) - 0.18))})}), col_58249}; invoke(t123476, NM(293), SITE(83652), t123477, uint32_t(2)); }); });
Value l2_58251 = Value(array());
{ double q2_58252 = 0.0;
for (; (q2_58252 < 11.0); (q2_58252 = (q2_58252 + 1.0))) {
{
double u_58253 = (q2_58252 / 10.0);
(void)({ const Value t123479 = l2_58251; ({ const Value t123480[] = {listed({listed({Value(({ double t123481 = (num(a2_58245) - 0.4); (t123481 + (((num(b_58246) - num(a2_58245)) + 0.8) * u_58253)); })), Value((num(y_58247) - 0.12))}), listed({({ const Value t123482[] = {add(a2_58245, Value(0.7)), Value((num(b_58246) - 0.7)), Value(u_58253)}; call(G.mix3_225, undefined, t123482, uint32_t(3)); }), add(y_58247, Value((num(h4_58248) * 0.85)))})})}; invoke(t123479, NM(2), SITE(83653), t123480, uint32_t(1)); }); });
}
} }
(void)({ const Value t123483 = B13_58242; ({ const Value t123484[] = {l2_58251, Value(0.7), Value(0.35)}; invoke(t123483, NM(261), SITE(83654), t123484, uint32_t(3)); }); });
return undefined;
}
}
if (equal(get(look7_58243, NM(56), SITE(83655)), TX(668))) {
{
(void)({ const Value t123485 = B13_58242; ({ const Value t123486[] = {listed({listed({Value((num(a2_58245) - 0.8)), add(y_58247, Value(0.16))}), listed({Value((num(a2_58245) - 0.3)), y_58247}), listed({add(b_58246, Value(0.3)), y_58247}), listed({add(b_58246, Value(0.8)), add(y_58247, Value(0.16))}), listed({Value((num(b_58246) - 0.5)), add(y_58247, h4_58248)}), listed({add(a2_58245, Value(0.5)), add(y_58247, h4_58248)})}), col_58249}; invoke(t123485, NM(293), SITE(83656), t123486, uint32_t(2)); }); });
(void)({ const Value t123487 = B13_58242; ({ const Value t123488[] = {add(a2_58245, Value(0.4)), Value((num(add(y_58247, h4_58248)) - 0.06)), Value(((num(b_58246) - num(a2_58245)) - 0.8)), Value(0.14), ({ const Value t123489[] = {listed({Value(120.0), Value(56.0), Value(40.0)})}; call(P15_58244, undefined, t123489, uint32_t(1)); })}; invoke(t123487, NM(229), SITE(83657), t123488, uint32_t(5)); }); });
}
} else {
(void)({ const Value t123490 = B13_58242; ({ const Value t123491[] = {listed({listed({Value((num(a2_58245) - 0.5)), y_58247}), listed({add(a2_58245, Value(0.2)), add(y_58247, h4_58248)}), listed({Value((num(b_58246) - 0.2)), add(y_58247, h4_58248)}), listed({add(b_58246, Value(0.5)), y_58247})}), col_58249}; invoke(t123490, NM(293), SITE(83658), t123491, uint32_t(2)); }); });
}
Value l_58250 = Value(array());
{ double q2_58254 = 1.0;
for (; (q2_58254 < 4.0); (q2_58254 = (q2_58254 + 1.0))) {
(void)({ const Value t123493 = l_58250; ({ const Value t123494[] = {listed({listed({Value((num(a2_58245) - 0.3)), add(y_58247, Value(((num(h4_58248) * q2_58254) / 4.0)))}), listed({add(b_58246, Value(0.3)), add(y_58247, Value(((num(h4_58248) * q2_58254) / 4.0)))})})}; invoke(t123493, NM(2), SITE(83659), t123494, uint32_t(1)); }); });
} }
(void)({ const Value t123495 = B13_58242; ({ const Value t123496[] = {l_58250, Value(0.7), Value(0.3)}; invoke(t123495, NM(261), SITE(83660), t123496, uint32_t(3)); }); });
if ((less(get(look7_58243, NM(258), SITE(83661)), Value(0.25), 1) && equal(get(look7_58243, NM(56), SITE(83662)), TX(180)))) {
{
double s2_58255 = (0.3 * num(get(look7_58243, NM(258), SITE(83663))));
(void)({ const Value t123497 = B13_58242; ({ const Value t123498[] = {listed({listed({Value((num(a2_58245) - 0.42)), add(y_58247, Value(0.16))}), listed({add(a2_58245, Value(0.16)), add(y_58247, h4_58248)}), listed({add(a2_58245, Value(0.3)), add(add(y_58247, h4_58248), Value(s2_58255))}), listed({Value((num(b_58246) - 0.3)), add(add(y_58247, h4_58248), Value(s2_58255))}), listed({Value((num(b_58246) - 0.16)), add(y_58247, h4_58248)}), listed({add(b_58246, Value(0.42)), add(y_58247, Value(0.16))}), listed({add(b_58246, Value(0.1)), add(y_58247, Value(0.3))}), listed({({ const Value t123499[] = {a2_58245, b_58246, Value(0.7)}; call(G.mix3_225, undefined, t123499, uint32_t(3)); }), add(y_58247, Value(0.2))}), listed({({ const Value t123500[] = {a2_58245, b_58246, Value(0.45)}; call(G.mix3_225, undefined, t123500, uint32_t(3)); }), add(y_58247, Value(0.36))}), listed({({ const Value t123501[] = {a2_58245, b_58246, Value(0.2)}; call(G.mix3_225, undefined, t123501, uint32_t(3)); }), add(y_58247, Value(0.22))})}), get(look7_58243, NM(918), SITE(83664))}; invoke(t123497, NM(293), SITE(83665), t123498, uint32_t(2)); }); });
}
}
return undefined;
}
// function 33124
Value w8942(const Call& c) { (void)c;     Value q2_58324 = c[0]; 
return get(q2_58324, NM(885), SITE(83954));
}
// function 37211
static Sleeper g8992(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_58450 = c[0]; 
Value a2_58451 = ({ const Value t124403 = S37_58450; ({ const Value t124404[] = {TX(964), TX(730)}; invoke(t124403, NM(947), SITE(84328), t124404, uint32_t(2)); }); }); Value b_58452 = ({ const Value t124405 = S37_58450; ({ const Value t124406[] = {TX(1038), Value((num(get(S37_58450, NM(7), SITE(84329))) - 0.8)), get(S37_58450, NM(133), SITE(84330))}; invoke(t124405, NM(954), SITE(84331), t124406, uint32_t(3)); }); });
(void)({ const Value t124407 = get(S37_58450, NM(133), SITE(84332)); set(a2_58451, NM(133), t124407, SITE(84333)); t124407; });
{ double i_58453 = 0.0;
for (; (i_58453 < 5.0); (i_58453 = (i_58453 + 1.0))) {
{
(void)(co_await Each{({ const Value t124409 = a2_58451; ({ const Value t124410[] = {Value((num(({ Value t124411 = get(S37_58450, NM(7), SITE(84334)); add(t124411, Value((i_58453 * 0.5))); })) - 1.0)), get(S37_58450, NM(133), SITE(84335)), made(SHAPE(207), {Value(0.6)})}; invoke(t124409, NM(945), SITE(84336), t124410, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t124412 = a2_58451; ({ const Value t124413[] = {TX(735), ({ const Value t124414 = S37_58450; ({ const Value t124415[] = {Value(3.0), Value(6.0)}; invoke(t124414, NM(140), SITE(84337), t124415, uint32_t(2)); }); }), made(SHAPE(235), {TX(750), Value(1.0)})}; invoke(t124412, NM(949), SITE(84338), t124413, uint32_t(3)); }); })});
if (truthy(({ const Value t124416 = S37_58450; ({ const Value t124417[] = {Value(0.4)}; invoke(t124416, NM(236), SITE(84339), t124417, uint32_t(1)); }); }))) {
(void)({ const Value t124418 = S37_58450; ({ const Value t124419[] = {TX(750), Value((-24.0)), a2_58451}; invoke(t124418, NM(930), SITE(84340), t124419, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t124420 = a2_58451; ({ const Value t124421[] = {TX(807), Value(2.5)}; invoke(t124420, NM(949), SITE(84341), t124421, uint32_t(2)); }); })});
(void)({ const bool t124422 = true; set(b_58452, NM(955), Value(t124422), SITE(84342)); t124422; });
(void)(co_await Each{({ const Value t124423 = a2_58451; invoke(t124423, NM(465), SITE(84343), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8992(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8992(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37505
static Sleeper g9013(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value a2_58524 = c.fn->held_()[0]; const Value b_58525 = c.fn->held_()[1];  
while (!truthy(get(a2_58524, NM(955), SITE(84749)))) {
{
(void)({ const Value t124968 = ({ Value t124967 = get(a2_58524, NM(7), SITE(84750)); add(t124967, Value((num(get(a2_58524, NM(139), SITE(84751))) * 0.6))); }); set(b_58525, NM(7), t124968, SITE(84752)); t124968; });
(void)({ const Value t124969 = get(a2_58524, NM(139), SITE(84753)); set(b_58525, NM(139), t124969, SITE(84754)); t124969; });
(void)(co_await Rest{undefined});
}
}
(void)({ const bool t124970 = true; set(b_58525, NM(955), Value(t124970), SITE(84755)); t124970; });
co_return undefined;
}
Value w9013(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9013(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38072
Value w9070(const Call& c) { (void)c;   const Value S37_58678 = c.fn->held_()[0];  Value a2_58683 = c[0]; Value i_58684 = c[1]; 
return ({ const Value t126180 = a2_58683; ({ const Value t126181[] = {Value(({ double t126182 = (num(get(S37_58678, NM(7), SITE(85582))) - 1.6); (t126182 + (num(i_58684) * 0.75)); })), ({ Value t126183 = get(S37_58678, NM(133), SITE(85583)); add(t126183, Value((0.05 * double(i32(num(i_58684)) & i32(1.0))))); })}; invoke(t126180, NM(945), SITE(85584), t126181, uint32_t(2)); }); });
}
// function 39215
Value w9123(const Call& c) { Globals& G = *now_; (void)c;   Box* X_58882 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value P15_58881 = c.fn->held_()[1]; const Value z_58878 = c.fn->held_()[2];  Value g_58887 = c[0]; 
return ({ const Value t126886[] = {g_58887, ({ Value t126887 = X_58882->v; add(t126887, get(P15_58881, NM(77), SITE(86163))); }), z_58878, Value(((num(({ const Value t126888[] = {g_58887}; call(G.width_1171, undefined, t126888, uint32_t(1)); })) / 2.0) + 0.3)), Value(0.5)}; call(G.near3_1360, undefined, t126886, uint32_t(5)); });
}
// end 39560
Value w9173(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value S37_59031 = c[0]; 
if (equal(S37_59031, get(self, NM(1778), SITE(86682)))) {
(void)({ const Value t127414 = null; set(self, NM(1778), t127414, SITE(86683)); t127414; });
}
for (Walk t127415(({ const Value t127416 = get(self, NM(1571), SITE(86684)); truthy(t127416) ? t127416 : Value(array()); })); t127415.next();) { Value t_59033 = t127415.now();
if (equal(get(t_59033, NM(1531), SITE(86685)), S37_59031)) {
(void)({ const Value t127417 = null; set(t_59033, NM(1531), t127417, SITE(86686)); t127417; });
}
}
Value i_59032 = ({ const Value t127418 = get(self, NM(2901), SITE(86687)); ({ const Value t127419[] = {S37_59031}; invoke(t127418, NM(372), SITE(86688), t127419, uint32_t(1)); }); });
if (less(i_59032, Value(0.0), 3)) {
(void)({ const Value t127420 = get(self, NM(2901), SITE(86689)); ({ const Value t127421[] = {i_59032, Value(1.0)}; invoke(t127420, NM(333), SITE(86690), t127421, uint32_t(2)); }); });
}
for (Walk t127422(get(S37_59031, NM(1417), SITE(86691))); t127422.next();) { Value g_59034 = t127422.now();
if (truthy(get(g_59034, NM(518), SITE(86692)))) {
{
(void)({ const bool t127423 = false; set(g_59034, NM(518), Value(t127423), SITE(86693)); t127423; });
(void)({ const Value t127426 = ({ const Value t127424[] = {({ const Value t127425 = get(g_59034, NM(75), SITE(86694)); !t127425.none() ? t127425 : Value(0.0); }), get(g_59034, NM(147), SITE(86695))}; call(G.min8_1342, undefined, t127424, uint32_t(2)); }); set(g_59034, NM(75), t127426, SITE(86696)); t127426; });
}
}
}
for (Walk t127427(({ Arr* t127428 = array(1); spread(t127428, get(self, NM(2898), SITE(86697))); Value{t127428}; })); t127427.next();) { Value q2_59035 = t127427.now();
if (equal(get(q2_59035, NM(2044), SITE(86698)), S37_59031)) {
(void)({ const Value t127429 = get(self, NM(2898), SITE(86699)); ({ const Value t127430[] = {q2_59035}; invoke(t127429, NM(516), SITE(86700), t127430, uint32_t(1)); }); });
}
}
(void)({ Value t127432; t127432 = ({ const Value t127433 = self; const Value t127434 = get(t127433, NM(1969), SITE(86701)); if (t127434.none()) goto L127431; ({ const Value t127435[] = {made(SHAPE(1509), {get(self, NM(147), SITE(86702)), get(get(S37_59031, NM(919), SITE(86703)), NM(49), SITE(86704)), get(S37_59031, NM(147), SITE(86705))})}; call(t127434, t127433, t127435, uint32_t(1)); }); }); L127431: t127432; });
return undefined;
}
// like 39683
Value w9206(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_59108 = c[0]; 
double h4_59109 = double(i32((num(({ const Value t127662 = get(get(self, NM(956), SITE(86926)), NM(131), SITE(86927)); truthy(t127662) ? t127662 : Value(1.0); })) * 31.0)) | i32(0.0));
for (Walk t127663(get(get(q2_59108, NM(236), SITE(86928)), NM(49), SITE(86929))); t127663.next();) { Value c2_59110 = t127663.now();
(void)(h4_59109 = Jimul(({ double t127666 = h4_59109; double(i32(t127666) ^ i32(num(({ const Value t127664 = c2_59110; ({ const Value t127665[] = {Value(0.0)}; invoke(t127664, NM(166), SITE(86930), t127665, uint32_t(1)); }); })))); }), 16777619.0));
}
return Value(Jmod(double(u32(h4_59109) >> (u32(0.0) & 31)), 997.0));
}
// indoors 39845
Value w9233(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value P15_59247 = get(self, NM(956), SITE(87173));
return (!truthy(P15_59247) ? Value(array()) : ({ const Value t127948 = ({ const Value t127946 = ({ const Value t127945 = self; invoke(t127945, NM(285), SITE(87174), nullptr, uint32_t(0)); }); ({ const Value t127947[] = {Value(function(w9234, "", 1, {}, 2))}; invoke(t127946, NM(52), SITE(87175), t127947, uint32_t(1)); }); }); ({ const Value t127949[] = {Value(function(w9235, "", 1, {self}, 2))}; invoke(t127948, NM(16), SITE(87176), t127949, uint32_t(1)); }); }));
}
// tent 40376
Value w9325(const Call& c) { Globals& G = *now_; (void)c;     Value K_59826 = c[0]; Value a2_59827 = c[1]; Value x_59828 = c[2]; Value y_59829 = c[3]; Value m3_59830 = c[4]; Value t_59831 = c[5]; Value line8_59832 = c[6]; 
return ({ const Value t128804 = ({ const Value t128803[] = {K_59826, a2_59827, x_59828, y_59829, m3_59830, line8_59832}; call(G.pen2_1366, undefined, t128803, uint32_t(6)); }); ({ const Value t128805[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value(0.0), Value(1.25)}), listed({Value(1.2), Value(0.0)})}), ({ const Value t128806[] = {({ const Value t128807 = get(a2_59827, NM(165), SITE(87652)); truthy(t128807) ? t128807 : TX(6905); })}; call(t_59831, undefined, t128806, uint32_t(1)); })}; invoke(t128804, NM(293), SITE(87653), t128805, uint32_t(2)); }); });
}
// closePath 42044
Value w9393(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ Value t129852; t129852 = ({ const Value t129853 = get(self, NM(581), SITE(88553)); if (t129853.none()) goto L129851; lengthOf(t129853, SITE(88554)); }); L129851: t129852; }))) {
(void)({ const Value t129854 = get(self, NM(581), SITE(88555)); ({ const Value t129855[] = {({ Arr* t129856 = array(1); spread(t129856, element(get(self, NM(581), SITE(88556)), 0.0)); Value{t129856}; })}; invoke(t129854, NM(2), SITE(88557), t129855, uint32_t(1)); }); });
}
return undefined;
}
// soft 42050
Value w9394(const Call& c) { (void)c;     Value v_60180 = c[0]; 
(void)(v_60180 = (less(v_60180, Value(0.0), 0) ? Value(0.0) : (less(v_60180, Value(1.0), 1) ? Value(1.0) : v_60180)));
return Value(({ double t129858 = ({ Value t129857 = v_60180; (num(t129857) * num(v_60180)); }); (t129858 * (3.0 - (2.0 * num(v_60180)))); }));
}
// draw 43350
Value w9417(const Call& c) { (void)c;     Value x_60310 = c[0]; Value w_60311 = c[1]; Value h4_60312 = c[2]; Value r_60313 = c[3]; 
(void)({ const Value t130072 = TX(6962); set(x_60310, NM(25), t130072, SITE(88652)); t130072; });
(void)({ const Value t130073 = x_60310; ({ const Value t130074[] = {Value(0.0), Value(0.0), w_60311, h4_60312}; invoke(t130073, NM(44), SITE(88653), t130074, uint32_t(4)); }); });
for (Walk t130075(listed({TX(6963), TX(6964), TX(6965)})); t130075.next();) { Value c2_60314 = t130075.now();
{ double i_60315 = 0.0;
for (; (i_60315 < 13.0); (i_60315 = (i_60315 + 1.0))) {
{
double X_60316 = (num(call(r_60313, undefined, nullptr, uint32_t(0))) * num(w_60311)); double Y_60317 = (num(call(r_60313, undefined, nullptr, uint32_t(0))) * num(h4_60312));
(void)({ const Value t130077 = c2_60314; set(x_60310, NM(25), t130077, SITE(88654)); t130077; });
(void)({ const Value t130078 = x_60310; invoke(t130078, NM(174), SITE(88655), nullptr, uint32_t(0)); });
{ double k_60318 = 0.0;
for (; (k_60318 <= 9.0); (k_60318 = (k_60318 + 1.0))) {
{
double a2_60319 = (k_60318 * 0.698); double R4_60320 = (num(h4_60312) * (0.1 + (0.16 * num(call(r_60313, undefined, nullptr, uint32_t(0))))));
if (truthy(k_60318)) { (void)({ const Value t130080 = x_60310; ({ const Value t130081[] = {Value((X_60316 + ((std::cos((a2_60319 - 0.35)) * R4_60320) * 2.6))), Value((Y_60317 + ((std::sin((a2_60319 - 0.35)) * R4_60320) * 1.1))), Value((X_60316 + ((std::cos(a2_60319) * R4_60320) * 1.8))), Value((Y_60317 + ((std::sin(a2_60319) * R4_60320) * 0.8)))}; invoke(t130080, NM(227), SITE(88656), t130081, uint32_t(4)); }); });
 } else { (void)({ const Value t130082 = x_60310; ({ const Value t130083[] = {Value((X_60316 + (R4_60320 * 1.8))), Value(Y_60317)}; invoke(t130082, NM(181), SITE(88657), t130083, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t130084 = x_60310; invoke(t130084, NM(176), SITE(88658), nullptr, uint32_t(0)); });
}
} }
}
return undefined;
}
// function 46716
Value w9494(const Call& c) { (void)c;     Value t_60572 = c[0]; 
return ({ const Value t130641 = regex(TX(1643), ""); ({ const Value t130642[] = {t_60572}; invoke(t130641, NM(225), SITE(88960), t130642, uint32_t(1)); }); });
}
// hubclock 48123
Value w9569(const Call& c) { Globals& G = *now_; (void)c;      
return G.hubclock_1730;
}
// function 48298
Value w9627(const Call& c) { (void)c;   const Value k_60743 = c.fn->held_()[0];  Value v_60750 = c[0]; Value i_60751 = c[1]; 
return Value((num(v_60750) / num(element(get(k_60743, NM(306), SITE(89182)), i_60751))));
}
// get 49896
Value w9784(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_61793 = c[0]; Value kind3_61794 = c[1]; Value cw_61795 = c[2]; Value ch2_61796 = c[3]; Value seed2_61797 = c[4]; Value p_61798 = c[5]; Value seen2_61799 = c[6]; Value light5_61800 = c[7]; Value order3_61801 = c[8]; 
Value make6_61802 = Value(function(w9785, "make6", 2, {kind3_61794, cw_61795, ch2_61796, seed2_61797, p_61798, self}, 2));
Value q2_61803 = ({ const Value t132627 = ({ const Value t132624 = get(self, NM(456), SITE(89611)); ({ const Value t132625[] = {key7_61793}; invoke(t132624, NM(191), SITE(89612), t132625, uint32_t(1)); }); }); truthy(t132627) ? t132627 : ({ const Value t132626[] = {key7_61793, Value(0.0)}; call(make6_61802, undefined, t132626, uint32_t(2)); }); });
bool other2_61804 = ((((num(get(q2_61803, NM(649), SITE(89613))) / num(cw_61795)) < 0.6) || ((num(get(q2_61803, NM(649), SITE(89614))) / num(cw_61795)) > 2.2)) || !!truthy(({ const Value t132629 = get(q2_61803, NM(236), SITE(89615)); !truthy(t132629) ? t132629 : Value(({ Value t132628 = get(get(q2_61803, NM(236), SITE(89616)), NM(1167), SITE(89617)); !equal(t132628, get(p_61798, NM(1167), SITE(89618))); })); })));
if ((other2_61804 && !truthy(get(q2_61803, NM(705), SITE(89619))))) {
{
(void)({ const Value t132630 = self; ({ const Value t132631[] = {key7_61793, q2_61803}; invoke(t132630, NM(940), SITE(89620), t132631, uint32_t(2)); }); });
(void)(q2_61803 = ({ const Value t132632[] = {key7_61793, Value(0.0)}; call(make6_61802, undefined, t132632, uint32_t(2)); }));
}
} else {
if (other2_61804) {
{
Value e_61808 = get(q2_61803, NM(514), SITE(89621));
if (truthy(({ const Value t132636 = e_61808; !truthy(t132636) ? t132636 : ({ const bool t132635 = (!equal(get(e_61808, NM(649), SITE(89622)), cw_61795) && (((num(get(e_61808, NM(649), SITE(89623))) / num(cw_61795)) < 0.6) || ((num(get(e_61808, NM(649), SITE(89624))) / num(cw_61795)) > 2.2))); t132635 ? Value(t132635) : ({ const Value t132634 = get(e_61808, NM(236), SITE(89625)); !truthy(t132634) ? t132634 : Value(({ Value t132633 = get(get(e_61808, NM(236), SITE(89626)), NM(1167), SITE(89627)); !equal(t132633, get(p_61798, NM(1167), SITE(89628))); })); }); }); }))) {
{
(void)({ const Value t132637 = self; ({ const Value t132638[] = {get(e_61808, NM(208), SITE(89629)), e_61808}; invoke(t132637, NM(940), SITE(89630), t132638, uint32_t(2)); }); });
(void)({ const Value t132639 = null; set(q2_61803, NM(514), t132639, SITE(89631)); t132639; });
}
}
Value m3_61809 = ({ const Value t132641 = q2_61803; Value t132640 = get(t132641, NM(514), SITE(89632)); if (!truthy(t132640)) { t132640 = ({ const Value t132642[] = {add(TX(1803), key7_61793), get(q2_61803, NM(2690), SITE(89634))}; call(make6_61802, undefined, t132642, uint32_t(2)); }); set(t132641, NM(514), t132640, SITE(89633)); } t132640; });
if (truthy(({ const Value t132643 = self; ({ const Value t132644[] = {m3_61809, seen2_61799, light5_61800, Value(0.4)}; invoke(t132643, NM(535), SITE(89635), t132644, uint32_t(4)); }); }))) {
{
(void)({ const Value t132645 = get(self, NM(456), SITE(89636)); ({ const Value t132646[] = {get(m3_61809, NM(208), SITE(89637))}; invoke(t132645, NM(516), SITE(89638), t132646, uint32_t(1)); }); });
(void)({ const Value t132647 = key7_61793; set(m3_61809, NM(208), t132647, SITE(89639)); t132647; });
(void)({ const Value t132648 = get(self, NM(456), SITE(89640)); ({ const Value t132649[] = {key7_61793, m3_61809}; invoke(t132648, NM(194), SITE(89641), t132649, uint32_t(2)); }); });
(void)({ const Value t132650 = null; set(q2_61803, NM(514), t132650, SITE(89642)); t132650; });
if (truthy(get(q2_61803, NM(1231), SITE(89643)))) {
{
(void)({ const Value t132651 = self; ({ const Value t132652[] = {get(q2_61803, NM(1231), SITE(89644))}; invoke(t132651, NM(488), SITE(89645), t132652, uint32_t(1)); }); });
(void)({ const Value t132653 = null; set(q2_61803, NM(1231), t132653, SITE(89646)); t132653; });
}
}
(void)({ const Value t132654 = q2_61803; set(m3_61809, NM(1231), t132654, SITE(89647)); t132654; });
(void)(q2_61803 = m3_61809);
}
}
}
} else {
if (truthy(get(q2_61803, NM(514), SITE(89648)))) {
{
(void)({ const Value t132655 = self; ({ const Value t132656[] = {get(get(q2_61803, NM(514), SITE(89649)), NM(208), SITE(89650)), get(q2_61803, NM(514), SITE(89651))}; invoke(t132655, NM(940), SITE(89652), t132656, uint32_t(2)); }); });
(void)({ const Value t132657 = null; set(q2_61803, NM(514), t132657, SITE(89653)); t132657; });
}
}
}
}
return ({ const Value t132658 = self; ({ const Value t132659[] = {q2_61803, seen2_61799, light5_61800, order3_61801}; invoke(t132658, NM(535), SITE(89654), t132659, uint32_t(4)); }); });
}
// when 51163
Value w9842(const Call& c) { Globals& G = *now_; (void)c;     Value q2_62145 = c[0]; 
return ({ const Value t133939[] = {get(q2_62145, NM(146), SITE(90884)), Value(0.7), Value(0.95)}; call(G.ease_227, undefined, t133939, uint32_t(3)); });
}
// when 51164
Value w9843(const Call& c) { Globals& G = *now_; (void)c;     Value q2_62146 = c[0]; 
return Value(({ Value t133942 = ({ const Value t133940[] = {get(q2_62146, NM(146), SITE(90885)), Value(0.3), Value(0.8)}; call(G.ease_227, undefined, t133940, uint32_t(3)); }); (num(t133942) * num(({ const Value t133941[] = {get(q2_62146, NM(128), SITE(90886)), Value(0.05), Value(0.3)}; call(G.ease_227, undefined, t133941, uint32_t(3)); }))); }));
}
// held 51837
Value w9903(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_62394 = c[0]; Value x_62395 = c[1]; Value y_62396 = c[2]; Value m3_62397 = c[3]; Value o_62398 = c[4]; 
const Value t134947 = K_62394; needObject(t134947); Value c2_62399 = get(t134947, NM(154), SITE(91627)); Value here3_62400 = get(t134947, NM(145), SITE(91628)); Value time_62401 = get(t134947, NM(148), SITE(91629)); Value d_62402 = ({ const Value t134948 = get(o_62398, NM(139), SITE(91630)); truthy(t134948) ? t134948 : Value(1.0); }); Value k_62403 = ({ const Value t134949 = get(o_62398, NM(158), SITE(91631)); truthy(t134949) ? t134949 : Value(1.0); });
if (truthy(get(o_62398, NM(164), SITE(91632)))) {
{
Value w_62404 = ({ const Value t134950[] = {Value(((-num(get(here3_62400, NM(288), SITE(91633)))) * 0.03)), Value((-0.55)), Value(0.55)}; call(G.clamp4_224, undefined, t134950, uint32_t(3)); }); double sh3_62405 = (equal(get(o_62398, NM(164), SITE(91634)), Value(2.0)) ? (0.12 * std::sin(({ double t134951 = (num(time_62401) * 17.0); (t134951 + (num(x_62395) * 0.01)); }))) : 0.0);
(void)({ const Value t134952 = c2_62399; invoke(t134952, NM(31), SITE(91635), nullptr, uint32_t(0)); });
(void)({ const Value t134953 = c2_62399; ({ const Value t134954[] = {add(x_62395, Value((((num(d_62402) * 0.2) * num(m3_62397)) * num(k_62403)))), Value((num(y_62396) - (((equal(get(o_62398, NM(138), SITE(91636)), TX(921)) ? 0.98 : 1.32) * num(m3_62397)) * num(k_62403))))}; invoke(t134953, NM(195), SITE(91637), t134954, uint32_t(2)); }); });
(void)({ const Value t134955 = c2_62399; ({ const Value t134956[] = {Value((((-num(w_62404)) * 0.6) + sh3_62405))}; invoke(t134955, NM(583), SITE(91638), t134956, uint32_t(1)); }); });
(void)({ const Value t134957 = c2_62399; ({ const Value t134958[] = {Value(({ double t134961 = (num(m3_62397) * num(k_62403)); (t134961 * num(({ const Value t134959[] = {Value(0.12), Value(1.0), ({ const Value t134960 = get(o_62398, NM(388), SITE(91639)); !t134960.none() ? t134960 : Value(1.0); })}; call(G.mix3_225, undefined, t134959, uint32_t(3)); }))); })), Value(((-num(m3_62397)) * num(k_62403)))}; invoke(t134957, NM(170), SITE(91640), t134958, uint32_t(2)); }); });
(void)({ const Value t134962 = c2_62399; const Value t134964 = get(t134962, NM(45), SITE(91641)); const double t134965 = (num(t134964) * num(({ const Value t134966[] = {({ const Value t134967 = get(o_62398, NM(388), SITE(91642)); !t134967.none() ? t134967 : Value(1.0); }), Value(0.0), Value(0.2)}; call(G.ease_227, undefined, t134966, uint32_t(3)); }))); set(t134962, NM(45), Value(t134965), SITE(91643)); t134965; });
(void)({ const Value t134969 = ({ const Value t134968 = TX(86); set(c2_62399, NM(172), t134968, SITE(91644)); t134968; }); set(c2_62399, NM(171), t134969, SITE(91645)); t134969; });
(void)({ const double t134970 = (1.0 / num(m3_62397)); set(c2_62399, NM(177), Value(t134970), SITE(91646)); t134970; });
(void)({ const Value t134971 = get(K_62394, NM(254), SITE(91647)); set(c2_62399, NM(173), t134971, SITE(91648)); t134971; });
Value col_62406 = ({ const Value t134972 = K_62394; ({ const Value t134973[] = {({ const Value t134974 = K_62394; ({ const Value t134975[] = {({ const Value t134976 = get(K_62394, NM(186), SITE(91649)); ({ const Value t134977[] = {({ const Value t134978 = K_62394; ({ const Value t134979[] = {get(o_62398, NM(91), SITE(91650))}; invoke(t134978, NM(1499), SITE(91651), t134979, uint32_t(1)); }); })}; invoke(t134976, NM(282), SITE(91652), t134977, uint32_t(1)); }); }), get(get(K_62394, NM(186), SITE(91653)), NM(78), SITE(91654)), Value((0.3 * num(get(get(K_62394, NM(186), SITE(91655)), NM(218), SITE(91656)))))}; invoke(t134974, NM(249), SITE(91657), t134975, uint32_t(3)); }); })}; invoke(t134972, NM(248), SITE(91658), t134973, uint32_t(1)); }); });
(void)({ const Value t134980 = c2_62399; invoke(t134980, NM(174), SITE(91659), nullptr, uint32_t(0)); });
(void)({ const Value t134981 = c2_62399; ({ const Value t134982[] = {Value(0.0), Value((-0.12))}; invoke(t134981, NM(181), SITE(91660), t134982, uint32_t(2)); }); });
(void)({ const Value t134983 = c2_62399; ({ const Value t134984[] = {Value(0.0), Value(0.85)}; invoke(t134983, NM(180), SITE(91661), t134984, uint32_t(2)); }); });
(void)({ const Value t134985 = c2_62399; invoke(t134985, NM(178), SITE(91662), nullptr, uint32_t(0)); });
if (equal(get(o_62398, NM(164), SITE(91663)), Value(2.0))) {
{
(void)({ const Value t134986 = c2_62399; ({ const Value t134987[] = {Value(0.0), Value(0.85)}; invoke(t134986, NM(195), SITE(91664), t134987, uint32_t(2)); }); });
(void)({ const Value t134988 = self; ({ const Value t134989[] = {c2_62399, col_62406, Value(0.0)}; invoke(t134988, NM(483), SITE(91665), t134989, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t134990 = c2_62399; ({ const Value t134991[] = {Value(0.0), Value(0.62)}; invoke(t134990, NM(195), SITE(91666), t134991, uint32_t(2)); }); });
(void)({ const Value t134992[] = {c2_62399, Value(0.56), Value(0.28)}; call(G.awning_1661, undefined, t134992, uint32_t(3)); });
(void)({ const Value t134993 = col_62406; set(c2_62399, NM(25), t134993, SITE(91667)); t134993; });
(void)({ const Value t134994 = c2_62399; invoke(t134994, NM(176), SITE(91668), nullptr, uint32_t(0)); });
(void)({ const Value t134995 = c2_62399; invoke(t134995, NM(178), SITE(91669), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t134996 = c2_62399; invoke(t134996, NM(38), SITE(91670), nullptr, uint32_t(0)); });
}
}
if (less(get(here3_62400, NM(129), SITE(91671)), Value(3.0), 0)) {
(void)({ const Value t134997 = self; ({ const Value t134998[] = {K_62394, add(x_62395, Value((((num(d_62402) * 0.22) * num(m3_62397)) * num(k_62403)))), Value((num(y_62396) - ((1.55 * num(m3_62397)) * num(k_62403)))), m3_62397, d_62402, Value((num(x_62395) * 0.13))}; invoke(t134997, NM(2976), SITE(91672), t134998, uint32_t(6)); }); });
}
return undefined;
}
// function 51884
Value w9907(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_62419 = c.fn->held_()[0]; const Value e_62425 = c.fn->held_()[1];   
return ({ const Value t135033 = self; ({ const Value t135034[] = {K_62419, e_62425}; invoke(t135033, NM(967), SITE(91705), t135034, uint32_t(2)); }); });
}
// function 53792
Value w10080(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_63788 = c.fn->held_()[0]; const Value f3_63789 = c.fn->held_()[1]; const Value d_63790 = c.fn->held_()[2]; const Value w_63791 = c.fn->held_()[3];  Value p2_63796 = c[0]; 
return ({ const Value t137841[] = {p2_63796, s2_63788, f3_63789, d_63790, w_63791}; call(G.head2_1733, undefined, t137841, uint32_t(5)); });
}
// function 53876
Value w10097(const Call& c) { (void)c;   const Value p_63836 = c.fn->held_()[0];  const Value t137956 = listOf(c[0]); Value a2_63837 = element(t137956, 0.0); Value r_63838 = element(t137956, 1.0); 
(void)({ const Value t137957 = p_63836; ({ const Value t137958[] = {a2_63837, Value((-num(r_63838))), Value(0.028), Value((num(r_63838) * 2.0)), TX(4087)}; invoke(t137957, NM(152), SITE(93931), t137958, uint32_t(5)); }); });
(void)({ const Value t137959 = p_63836; ({ const Value t137960[] = {listed({listed({add(a2_63837, Value(0.009)), Value((-num(r_63838)))}), listed({add(a2_63837, Value(0.009)), r_63838})}), TX(1687), Value(0.004)}; invoke(t137959, NM(198), SITE(93932), t137960, uint32_t(3)); }); });
(void)({ const Value t137961 = p_63836; ({ const Value t137962[] = {listed({listed({add(a2_63837, Value(0.019)), Value((-num(r_63838)))}), listed({add(a2_63837, Value(0.019)), r_63838})}), TX(1687), Value(0.004)}; invoke(t137961, NM(198), SITE(93933), t137962, uint32_t(3)); }); });
return undefined;
}
// cactus 56917
Value w10291(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64785 = c[0]; 
double a2_64786 = (0.3 + (0.2 * num(({ const Value t139844[] = {s2_64785, Value(1.0)}; call(G.hash_228, undefined, t139844, uint32_t(2)); })))); double b_64787 = (0.4 + (0.2 * num(({ const Value t139845[] = {s2_64785, Value(2.0)}; call(G.hash_228, undefined, t139845, uint32_t(2)); })))); double w_64788 = 0.045;
return listed({listed({Value((-w_64788)), Value(0.0)}), listed({Value((-w_64788)), Value(a2_64786)}), listed({Value((-0.2)), Value(a2_64786)}), listed({Value((-0.2)), Value((a2_64786 + 0.3))}), listed({Value((-0.13)), Value((a2_64786 + 0.3))}), listed({Value((-0.13)), Value((a2_64786 + 0.08))}), listed({Value((-w_64788)), Value((a2_64786 + 0.08))}), listed({Value((-w_64788)), Value(0.97)}), listed({Value(0.0), Value(1.0)}), listed({Value(w_64788), Value(0.97)}), listed({Value(w_64788), Value((b_64787 + 0.08))}), listed({Value(0.14), Value((b_64787 + 0.08))}), listed({Value(0.14), Value((b_64787 + 0.24))}), listed({Value(0.21), Value((b_64787 + 0.24))}), listed({Value(0.21), Value(b_64787)}), listed({Value(w_64788), Value(b_64787)}), listed({Value(w_64788), Value(0.0)})});
}
// airOf 57148
Value w10321(const Call& c) { Globals& G = *now_; (void)c;     Value place9_64919 = c[0]; Value open11_64920 = c[1]; 
Value o_64921 = ({ Obj* t140125 = object(2); copyInto(t140125, place9_64919); t140125->put(NM(471), ({ 0.0; undefined; })); Value{t140125}; });
for (Walk t140126(G.AIRS_1945); t140126.next();) { Value k_64922 = t140126.now();
if (({ Value t140127 = element(open11_64920, k_64922); !equal(t140127, ({ 0.0; undefined; })); })) {
(void)({ const Value t140128 = element(open11_64920, k_64922); put(o_64921, k_64922, t140128); t140128; });
}
}
return o_64921;
}
// bell3 61802
Value w10334(const Call& c) { Globals& G = *now_; (void)c;     Value P15_65018 = c[0]; Value a2_65019 = c[1]; Value b_65020 = c[2]; Value h4_65021 = c[3]; Value w_65022 = c[4]; Value s2_65023 = c[5]; Value t140268 = c[6]; if (t140268.undef()) t140268 = Value(0.0); Value kind3_65024 = t140268; Value t140269 = c[7]; if (t140269.undef()) t140269 = listed({Value(206.0), Value(190.0), Value(164.0)}); Value q2_65025 = t140269; 
(void)({ const Value t140270 = P15_65018; ({ const Value t140271[] = {a2_65019, b_65020, w_65022, h4_65021, q2_65025}; invoke(t140270, NM(107), SITE(95351), t140271, uint32_t(5)); }); });
(void)({ const Value t140272 = P15_65018; ({ const Value t140273[] = {listed({listed({listed({a2_65019, add(b_65020, Value((num(h4_65021) * 0.4)))}), listed({add(a2_65019, w_65022), add(b_65020, Value((num(h4_65021) * 0.4)))})}), listed({listed({a2_65019, add(b_65020, Value((num(h4_65021) * 0.7)))}), listed({add(a2_65019, w_65022), add(b_65020, Value((num(h4_65021) * 0.7)))})})}), listed({Value(226.0), Value(214.0), Value(190.0)}), Value(0.9)}; invoke(t140272, NM(261), SITE(95352), t140273, uint32_t(3)); }); });
(void)({ const Value t140274 = P15_65018; ({ const Value t140275[] = {add(a2_65019, Value((num(w_65022) * 0.28))), add(b_65020, Value((num(h4_65021) * 0.76))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_65022) * 0.44)), Value((num(h4_65021) * 0.13)), s2_65023, made(SHAPE(450), {Value(1.0), Value(0.2)})}; invoke(t140274, NM(269), SITE(95353), t140275, uint32_t(10)); }); });
(void)({ const Value t140276 = P15_65018; ({ const Value t140277[] = {add(a2_65019, Value((num(w_65022) * 0.36))), add(b_65020, Value((num(h4_65021) * 0.5))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_65022) * 0.28)), Value((num(h4_65021) * 0.09)), add(s2_65023, Value(1.0)), made(SHAPE(450), {Value(1.0), Value(0.0)})}; invoke(t140276, NM(269), SITE(95354), t140277, uint32_t(10)); }); });
if (equal(kind3_65024, Value(0.0))) {
(void)({ const Value t140278 = P15_65018; ({ const Value t140279[] = {listed({listed({Value((num(a2_65019) - 0.5)), add(b_65020, h4_65021)}), listed({add(a2_65019, Value((num(w_65022) / 2.0))), ({ Value t140280 = add(b_65020, h4_65021); add(t140280, Value((num(w_65022) * 0.55))); })}), listed({add(add(a2_65019, w_65022), Value(0.5)), add(b_65020, h4_65021)})}), ({ const Value t140281 = P15_65018; ({ const Value t140282[] = {G.TERRA_1952}; invoke(t140281, NM(264), SITE(95355), t140282, uint32_t(1)); }); })}; invoke(t140278, NM(260), SITE(95356), t140279, uint32_t(2)); }); });
} else {
if (equal(kind3_65024, Value(1.0))) {
{
(void)({ const Value t140283 = P15_65018; ({ const Value t140284[] = {add(a2_65019, Value((num(w_65022) * 0.12))), add(b_65020, h4_65021), Value((num(w_65022) * 0.76)), Value((num(w_65022) * 0.5)), q2_65025}; invoke(t140283, NM(107), SITE(95357), t140284, uint32_t(5)); }); });
(void)({ const Value t140285 = P15_65018; ({ const Value t140286[] = {listed({listed({a2_65019, ({ Value t140287 = add(b_65020, h4_65021); add(t140287, Value((num(w_65022) * 0.5))); })}), listed({add(a2_65019, Value((num(w_65022) * 0.1))), ({ Value t140288 = add(b_65020, h4_65021); add(t140288, Value((num(w_65022) * 0.95))); })}), listed({add(a2_65019, Value((num(w_65022) / 2.0))), ({ Value t140289 = add(b_65020, h4_65021); add(t140289, Value((num(w_65022) * 1.3))); })}), listed({add(a2_65019, Value((num(w_65022) * 0.9))), ({ Value t140290 = add(b_65020, h4_65021); add(t140290, Value((num(w_65022) * 0.95))); })}), listed({add(a2_65019, w_65022), ({ Value t140291 = add(b_65020, h4_65021); add(t140291, Value((num(w_65022) * 0.5))); })})}), listed({Value(112.0), Value(142.0), Value(122.0)})}; invoke(t140285, NM(260), SITE(95358), t140286, uint32_t(2)); }); });
}
} else {
(void)({ const Value t140292 = P15_65018; ({ const Value t140293[] = {listed({listed({Value((num(a2_65019) - 0.3)), add(b_65020, h4_65021)}), listed({add(a2_65019, Value((num(w_65022) / 2.0))), ({ Value t140294 = add(b_65020, h4_65021); add(t140294, Value((num(h4_65021) * 0.55))); })}), listed({add(add(a2_65019, w_65022), Value(0.3)), add(b_65020, h4_65021)})}), ({ const Value t140295 = P15_65018; ({ const Value t140296[] = {listed({Value(120.0), Value(112.0), Value(104.0)})}; invoke(t140295, NM(264), SITE(95359), t140296, uint32_t(1)); }); })}; invoke(t140292, NM(260), SITE(95360), t140293, uint32_t(2)); }); });
}
}
return undefined;
}
// function 62191
Value w10364(const Call& c) { Globals& G = *now_; (void)c;   const Value d_65255 = c.fn->held_()[0]; const Value i_65240 = c.fn->held_()[1]; const double deep4_65260 = num(c.fn->held_()[2]); const double h4_65249 = num(c.fn->held_()[3]);  const Value t141081 = listOf(c[0]); Value x_65272 = element(t141081, 0.0); Value y_65273 = element(t141081, 1.0); Value e_65274 = c[1]; 
return listed({add(x_65272, Value(({ double t141083 = (num(d_65255) * 4.0); (t141083 * (num(({ const Value t141082[] = {get(i_65240, NM(131), SITE(95811)), e_65274, add(d_65255, Value(11.0))}; call(G.hash_228, undefined, t141082, uint32_t(3)); })) - 0.5)); }))), Value(Jmax((num(y_65273) - ((deep4_65260 * (0.25 + (0.9 * num(({ const Value t141084[] = {get(i_65240, NM(131), SITE(95812)), e_65274, add(d_65255, Value(12.0))}; call(G.hash_228, undefined, t141084, uint32_t(3)); }))))) * (0.3 + ((0.7 * Jmax(0.0, num(y_65273))) / h4_65249)))), Jmin(num(y_65273), (-20.0))))});
}
// glacier 63001
Value w10453(const Call& c) { Globals& G = *now_; (void)c;     Value X_65776 = c[0]; Value z_65777 = c[1]; Value base10_65778 = c[2]; Value k_65779 = c[3]; Value sd_65780 = c[4]; 
double off3_65781 = Jmax(0.0, (num(z_65777) - 36.0)); Value R4_65782 = ({ const Value t142379[] = {sd_65780, add(Value(1430.0), k_65779), Value((num(X_65776) / ((num(z_65777) * 0.8) + 260.0)))}; call(G.noise_229, undefined, t142379, uint32_t(3)); }); Value q2_65783 = ({ const Value t142380[] = {sd_65780, add(Value(1440.0), k_65779), Value((num(X_65776) / ((num(z_65777) * 0.12) + 40.0)))}; call(G.noise_229, undefined, t142380, uint32_t(3)); });
if (less(z_65777, Value(620.0), 0)) {
return Value(({ Value t142383 = ({ Value t142381 = add(base10_65778, Value((off3_65781 * (0.02 + (0.05 * num(R4_65782)))))); add(t142381, Value(((1.0 + (off3_65781 * 0.012)) * num(q2_65783)))); }); (num(t142383) - (2.0 * num(({ const Value t142382[] = {Value(off3_65781), Value(0.0), Value(30.0)}; call(G.ease_227, undefined, t142382, uint32_t(3)); })))); }));
}
return ({ Value t142384 = add(base10_65778, Value((less(z_65777, Value(1200.0), 0) ? (40.0 + (46.0 * num(R4_65782))) : (96.0 + (84.0 * num(R4_65782)))))); add(t142384, Value((9.0 * num(q2_65783)))); });
}
// function 63056
Value w10468(const Call& c) { (void)c;     Value R4_65841 = c[0]; 
return Value((truthy(get(R4_65841, NM(2931), SITE(96762))) ? 1.0 : 0.0));
}
// one3 63608
Value w10525(const Call& c) { (void)c;     Value K_66018 = c[0]; Value q2_66019 = c[1]; Value d_66020 = c[2]; Value o_66021 = c[3]; Value t142784 = c[4]; if (t142784.undef()) t142784 = Value(0.0); Value i_66022 = t142784; 
return ({ const Value t142785 = K_66018; ({ const Value t142786[] = {add(get(q2_66019, NM(77), SITE(96935)), d_66020), get(q2_66019, NM(133), SITE(96936)), ({ Obj* t142787 = object(2); copyInto(t142787, ({ const Value t142788 = K_66018; ({ const Value t142789[] = {add(Value((num(get(q2_66019, NM(135), SITE(96937))) * 3.0)), i_66022)}; invoke(t142788, NM(368), SITE(96938), t142789, uint32_t(1)); }); })); copyInto(t142787, o_66021); Value{t142787}; })}; invoke(t142785, NM(151), SITE(96939), t142786, uint32_t(3)); }); });
}
// cottonwood 64722
Value w10649(const Call& c) { (void)c;     Value q2_66590 = c[0]; Value h4_66591 = c[1]; Value S37_66592 = c[2]; 
return get(S37_66592, NM(15), SITE(97581));
}
// pronghorn 65792
Value w10718(const Call& c) { (void)c;     Value K_67034 = c[0]; Value q2_67035 = c[1]; Value T5_67036 = c[2]; 
(void)({ const Value t145530 = K_67034; ({ const Value t145531[] = {q2_67035, TX(7545), made(SHAPE(1274), {Value(double(i32((3.0 + (num(({ const Value t145532 = T5_67036; ({ const Value t145533[] = {Value(1.0)}; invoke(t145532, NM(152), SITE(98598), t145533, uint32_t(1)); }); })) * 5.0))) | i32(0.0))), Value(18.0), listed({listed({TX(7546), TX(7547)}), listed({TX(7548), TX(7549)})})})}; invoke(t145530, NM(1473), SITE(98599), t145531, uint32_t(3)); }); });
return undefined;
}
// cutColor 66230
Value w10758(const Call& c) { (void)c;     Value col_67271 = c[0]; 
Value q2_67272 = ({ const Value t146162 = col_67271; ({ const Value t146163[] = {regex(TX(7590), "g")}; invoke(t146162, NM(1075), SITE(99033), t146163, uint32_t(1)); }); });
return ({ const Value t146166 = q2_67272; !truthy(t146166) ? t146166 : Value((({ double t146165 = ({ double t146164 = num(element(q2_67272, 0.0)); (t146164 + num(element(q2_67272, 1.0))); }); (t146165 + num(element(q2_67272, 2.0))); }) > 330.0)); });
}
// mat5 66268
Value f10766(Value q2_67302, Value K_67290, Value T5_67293) { 
return ({ const Value t146273 = K_67290; ({ const Value t146274[] = {({ const Value t146275 = T5_67293; ({ const Value t146276[] = {q2_67302}; invoke(t146275, NM(663), SITE(99109), t146276, uint32_t(1)); }); })}; invoke(t146273, NM(248), SITE(99110), t146274, uint32_t(1)); }); });
}
// range2 66334
Value w10778(const Call& c) { (void)c;     Value near__67345 = c[0]; Value far__67346 = c[1]; Value w_67347 = c[2]; 
return Value(function(w10779, "", 5, {near__67345, far__67346, w_67347}, 2));
}
// lap 68149
Value w10891(const Call& c) { Globals& G = *now_; (void)c;     Value t_67727 = c[0]; Value v_67728 = c[1]; Value half5_67729 = c[2]; Value R4_67730 = c[3]; 
Value d_67731 = ({ const Value t146890[] = {Value((num(t_67727) * num(v_67728))), Value(({ double t146891 = (4.0 * num(half5_67729)); (t146891 + (G.TAU36_2223 * num(R4_67730))); }))}; call(G.mod_2224, undefined, t146890, uint32_t(2)); });
if (({ Value t146892 = d_67731; less(t146892, Value((2.0 * num(half5_67729))), 0); })) {
return listed({Value((num(d_67731) - num(half5_67729))), Value(0.0), Value(1.0)});
}
(void)(d_67731 = Value(({ Value t146893 = d_67731; (num(t146893) - (2.0 * num(half5_67729))); })));
if (({ Value t146894 = d_67731; less(t146894, Value((M_PI * num(R4_67730))), 0); })) {
{
double a3_67733 = (num(d_67731) / num(R4_67730));
return listed({add(half5_67729, Value((num(R4_67730) * std::sin(a3_67733)))), Value((num(R4_67730) * (1.0 - std::cos(a3_67733)))), Value(std::cos(a3_67733))});
}
}
(void)(d_67731 = Value(({ Value t146895 = d_67731; (num(t146895) - (M_PI * num(R4_67730))); })));
if (({ Value t146896 = d_67731; less(t146896, Value((2.0 * num(half5_67729))), 0); })) {
return listed({Value((num(half5_67729) - num(d_67731))), Value((2.0 * num(R4_67730))), Value((-1.0))});
}
double a2_67732 = (({ Value t146897 = d_67731; (num(t146897) - (2.0 * num(half5_67729))); }) / num(R4_67730));
return listed({Value(({ double t146898 = (-num(half5_67729)); (t146898 - (num(R4_67730) * std::sin(a2_67732))); })), Value((num(R4_67730) * (1.0 + std::cos(a2_67732)))), Value((-std::cos(a2_67732)))});
}
// rooted 68207
Value w10905(const Call& c) { (void)c;     Value K_67790 = c[0]; Value i_67791 = c[1]; Value draw4_67792 = c[2]; 
const Value t146965 = K_67790; needObject(t146965); Value c2_67793 = get(t146965, NM(154), SITE(99467)); double z_67794 = Jmax(53.0, (num(get(i_67791, NM(133), SITE(99468))) - 3.0));
(void)({ const Value t146966 = c2_67793; invoke(t146966, NM(31), SITE(99469), nullptr, uint32_t(0)); });
(void)({ const Value t146967 = c2_67793; invoke(t146967, NM(174), SITE(99470), nullptr, uint32_t(0)); });
(void)({ const Value t146968 = c2_67793; ({ const Value t146969[] = {Value((num(get(get(K_67790, NM(107), SITE(99471)), NM(7), SITE(99472))) - 60.0)), Value((num(get(get(K_67790, NM(107), SITE(99473)), NM(8), SITE(99474))) - 10.0))}; invoke(t146968, NM(181), SITE(99475), t146969, uint32_t(2)); }); });
{ double x_67795 = (num(get(get(K_67790, NM(107), SITE(99476)), NM(7), SITE(99477))) - 60.0);
for (; ({ double t146971 = x_67795; less(Value(t146971), add(get(K_67790, NM(315), SITE(99478)), Value(60.0)), 2); }); (void)(x_67795 = (x_67795 + 12.0))) {
{
Value X_67796 = ({ Value t146977 = get(K_67790, NM(77), SITE(99479)); add(t146977, Value(({ double t146976 = ({ double t146974 = x_67795; (t146974 - num(({ const Value t146972 = K_67790; ({ const Value t146973[] = {get(K_67790, NM(77), SITE(99480)), Value(z_67794)}; invoke(t146972, NM(311), SITE(99481), t146973, uint32_t(2)); }); }))); }); (t146976 / ({ Value t146975 = get(K_67790, NM(196), SITE(99482)); (num(t146975) / num(add(Value(z_67794), get(K_67790, NM(300), SITE(99483))))); })); }))); });
(void)({ const Value t146978 = c2_67793; ({ const Value t146979[] = {Value(x_67795), add(({ const Value t146980 = K_67790; ({ const Value t146981[] = {({ const Value t146982 = get(K_67790, NM(78), SITE(99484)); ({ const Value t146983[] = {X_67796, Value(z_67794)}; invoke(t146982, NM(53), SITE(99485), t146983, uint32_t(2)); }); }), Value(z_67794)}; invoke(t146980, NM(312), SITE(99486), t146981, uint32_t(2)); }); }), Value(1.0))}; invoke(t146978, NM(180), SITE(99487), t146979, uint32_t(2)); }); });
}
} }
(void)({ const Value t146984 = c2_67793; ({ const Value t146985[] = {add(get(K_67790, NM(315), SITE(99488)), Value(60.0)), Value((num(get(get(K_67790, NM(107), SITE(99489)), NM(8), SITE(99490))) - 10.0))}; invoke(t146984, NM(180), SITE(99491), t146985, uint32_t(2)); }); });
(void)({ const Value t146986 = c2_67793; invoke(t146986, NM(179), SITE(99492), nullptr, uint32_t(0)); });
(void)({ const Value t146987 = c2_67793; invoke(t146987, NM(305), SITE(99493), nullptr, uint32_t(0)); });
(void)call(draw4_67792, undefined, nullptr, uint32_t(0));
(void)({ const Value t146988 = c2_67793; invoke(t146988, NM(38), SITE(99494), nullptr, uint32_t(0)); });
return undefined;
}
// function 68773
Value w10959(const Call& c) { (void)c;   const Value K_68172 = c.fn->held_()[0]; const Value i_68173 = c.fn->held_()[1];  Value X_68179 = c[0]; 
return ({ const Value t148010 = get(K_68172, NM(78), SITE(100075)); ({ const Value t148011[] = {X_68179, Value((num(get(i_68173, NM(133), SITE(100076))) - 1.0))}; invoke(t148010, NM(53), SITE(100077), t148011, uint32_t(2)); }); });
}
// function 68926
Value w10973(const Call& c) { (void)c;     Value v_68256 = c[0]; 
return Value((num(v_68256) * 0.5));
}
// bulbs 70949
Value w11202(const Call& c) { Globals& G = *now_; (void)c;     Value K_69550 = c[0]; Value P15_69551 = c[1]; Value a2_69552 = c[2]; Value b_69553 = c[3]; Value d_69554 = c[4]; Value e_69555 = c[5]; Value n3_69556 = c[6]; Value t151592 = c[7]; if (t151592.undef()) t151592 = listed({Value(255.0), Value(220.0), Value(140.0)}); Value q2_69557 = t151592; Value t151593 = c[8]; if (t151593.undef()) t151593 = Value(1.6); Value r_69558 = t151593; Value t151594 = c[9]; if (t151594.undef()) t151594 = Value(2.4); Value v_69559 = t151594; 
if (less(get(get(K_69550, NM(186), SITE(102327)), NM(218), SITE(102328)), Value(0.04), 0)) {
return undefined;
}
(void)({ const Value t151595[] = {K_69550, P15_69551, Value(function(w11203, "", 2, {n3_69556, a2_69552, d_69554, b_69553, e_69555, v_69559, r_69558, q2_69557}, 2))}; call(G.alive_1867, undefined, t151595, uint32_t(3)); });
return undefined;
}
// function 72443
Value w11326(const Call& c) { Globals& G = *now_; (void)c;     Value s2_70247 = c[0]; 
return ({ const Value t153080[] = {add(s2_70247, Value(80.0)), made(SHAPE(1757), {Value(0.3), Value(0.56), Value(7.0), Value(0.06)})}; call(G.round6_2315, undefined, t153080, uint32_t(2)); });
}
// kopje 73426
Value w11469(const Call& c) { Globals& G = *now_; (void)c;     Value K_70896 = c[0]; Value i_70897 = c[1]; Value T5_70898 = c[2]; 
if (!truthy(({ const Value t154601[] = {K_70896, i_70897, Value((-40.0)), Value(40.0)}; call(G.wide2_2371, undefined, t154601, uint32_t(4)); }))) {
return undefined;
}
Value P15_70899 = ({ const Value t154602[] = {K_70896, i_70897, T5_70898}; call(G.at6_2370, undefined, t154602, uint32_t(3)); }); double k_70900 = (1.0 + (0.8 * num(({ const Value t154603 = T5_70898; ({ const Value t154604[] = {Value(1.0)}; invoke(t154603, NM(152), SITE(104041), t154604, uint32_t(1)); }); })))); Value l_70901 = Value(array());
{ double e_70903 = 0.0;
for (; (e_70903 < 13.0); (e_70903 = (e_70903 + 1.0))) {
{
double u_70904 = ((num(({ const Value t154606 = T5_70898; ({ const Value t154607[] = {Value((10.0 + e_70903))}; invoke(t154606, NM(152), SITE(104042), t154607, uint32_t(1)); }); })) * 2.0) - 1.0); double y_70905 = (((1.0 - std::fabs(u_70904)) * 13.0) * num(({ const Value t154608 = T5_70898; ({ const Value t154609[] = {Value((30.0 + e_70903))}; invoke(t154608, NM(152), SITE(104043), t154609, uint32_t(1)); }); })));
(void)({ const Value t154610 = l_70901; ({ const Value t154611[] = {listed({Value(((u_70904 * 17.0) * k_70900)), Value(y_70905), Value((((2.4 + (3.6 * num(({ const Value t154612 = T5_70898; ({ const Value t154613[] = {Value((50.0 + e_70903))}; invoke(t154612, NM(152), SITE(104044), t154613, uint32_t(1)); }); })))) * k_70900) * (1.0 - (0.3 * std::fabs(u_70904)))))})}; invoke(t154610, NM(2), SITE(104045), t154611, uint32_t(1)); }); });
}
} }
(void)({ const Value t154614 = l_70901; ({ const Value t154615[] = {listed({Value(0.0), Value(3.0), Value((6.0 * k_70900))}), listed({Value(((-6.0) * k_70900)), Value(1.6), Value((4.6 * k_70900))}), listed({Value((7.0 * k_70900)), Value(1.8), Value((5.0 * k_70900))}), listed({Value((0.9 * k_70900)), Value((7.6 * k_70900)), Value((3.4 * k_70900)), Value(0.9)})}; invoke(t154614, NM(2), SITE(104046), t154615, uint32_t(4)); }); });
double top3_70902 = num(({ const Value t154616 = global(NM(14), SITE(104047)); ({ Arr* t154617 = array(1); spread(t154617, ({ const Value t154618 = l_70901; ({ const Value t154619[] = {Value(function(w11470, "", 1, {Value(k_70900)}, 2))}; invoke(t154618, NM(16), SITE(104048), t154619, uint32_t(1)); }); })); const Value t154617r = invoke(t154616, NM(303), SITE(104049), t154617->a, uint32_t(t154617->n)); keep(t154617); t154617r; }); }));
(void)({ const Value t154620 = l_70901; ({ const Value t154621[] = {listed({Value(k_70900), Value((top3_70902 + (2.0 * k_70900))), Value((2.4 * k_70900)), Value(0.95)})}; invoke(t154620, NM(2), SITE(104050), t154621, uint32_t(1)); }); });
(void)({ const Value t154622 = l_70901; ({ const Value t154623[] = {Value(function(w11471, "", 2, {}, 2))}; invoke(t154622, NM(67), SITE(104051), t154623, uint32_t(1)); }); });
(void)({ const Value t154624[] = {K_70896, P15_70899, get(T5_70898, NM(255), SITE(104052)), l_70901, get(i_70897, NM(131), SITE(104053))}; call(G.rocks2_2375, undefined, t154624, uint32_t(5)); });
(void)({ double t154625 = (num(get(i_70897, NM(77), SITE(104054))) - (9.0 * k_70900)); double t154626 = (num(get(i_70897, NM(133), SITE(104055))) - 2.0); Value t154627 = get(i_70897, NM(131), SITE(104056)); f2711(K_70896, TX(8064), Value(t154625), Value(t154626), Value(8.0), t154627, get(T5_70898, NM(255), SITE(104057)), undefined, undefined); });
(void)({ Value t154628 = add(get(i_70897, NM(77), SITE(104058)), Value((13.0 * k_70900))); double t154629 = (num(get(i_70897, NM(133), SITE(104059))) - 3.0); Value t154630 = get(i_70897, NM(131), SITE(104060)); f2711(K_70896, TX(8065), t154628, Value(t154629), Value(3.0), t154630, get(T5_70898, NM(255), SITE(104061)), undefined, undefined); });
if (less(({ const Value t154631 = T5_70898; ({ const Value t154632[] = {Value(4.0)}; invoke(t154631, NM(152), SITE(104062), t154632, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t154633[] = {K_70896, ({ const Value t154634[] = {K_70896, get(i_70897, NM(131), SITE(104063)), Value(0.0)}; call(G.day10_2333, undefined, t154634, uint32_t(3)); }), Value(function(w11472, "", 0, {K_70896, i_70897, P15_70899, Value(top3_70902), Value(k_70900)}, 2))}; call(G.show_2335, undefined, t154633, uint32_t(3)); });
}
return undefined;
}
// function 73949
Value w11526(const Call& c) { (void)c;     Value a2_71222 = c[0]; 
return listed({listed({a2_71222, Value(0.0)}), listed({a2_71222, Value(4.4)})});
}
// function 74668
Value w11580(const Call& c) { (void)c;   const Value X_71483 = c.fn->held_()[0]; const Value z_71484 = c.fn->held_()[1]; const Value n3_71482 = c.fn->held_()[2]; const Value o_71485 = c.fn->held_()[3];  Value K2_71486 = c[0]; 
return f11575(K2_71486, X_71483, z_71484, Value(function(w11581, "", 0, {K2_71486, n3_71482, X_71483, z_71484, o_71485}, 2)));
}
// board5 74730
Value w11586(const Call& c) { (void)c;     Value S37_71503 = c[0]; Value x_71504 = c[1]; Value w_71505 = c[2]; Value t156569 = c[3]; if (t156569.undef()) t156569 = Value(0.68); Value h4_71506 = t156569; Value col_71507 = c[4]; 
const Value t156570 = S37_71503; needObject(t156570); Value P15_71508 = get(t156570, NM(663), SITE(105372));
(void)({ const Value t156571 = P15_71508; ({ const Value t156572[] = {Value((num(x_71504) - (num(w_71505) / 2.0))), Value((num(h4_71506) - 0.09)), w_71505, Value(0.11), (truthy(col_71507) ? ({ const Value t156573 = S37_71503; ({ const Value t156574[] = {col_71507}; invoke(t156573, NM(255), SITE(105373), t156574, uint32_t(1)); }); }) : get(S37_71503, NM(651), SITE(105374)))}; invoke(t156571, NM(107), SITE(105375), t156572, uint32_t(5)); }); });
(void)({ const Value t156575 = P15_71508; ({ const Value t156576[] = {listed({listed({listed({Value(((num(x_71504) - (num(w_71505) / 2.0)) + 0.12)), Value(0.0)}), listed({Value(((num(x_71504) - (num(w_71505) / 2.0)) + 0.12)), Value((num(h4_71506) - 0.08))})}), listed({listed({Value((num(add(x_71504, Value((num(w_71505) / 2.0)))) - 0.12)), Value(0.0)}), listed({Value((num(add(x_71504, Value((num(w_71505) / 2.0)))) - 0.12)), Value((num(h4_71506) - 0.08))})})}), get(S37_71503, NM(651), SITE(105376)), get(S37_71503, NM(573), SITE(105377))}; invoke(t156575, NM(261), SITE(105378), t156576, uint32_t(3)); }); });
return undefined;
}
// function 74809
Value w11592(const Call& c) { (void)c;   const Value S37_71516 = c.fn->held_()[0];  Value x_71518 = c[0]; Value e_71519 = c[1]; 
if (less(({ const Value t156598 = S37_71516; ({ const Value t156599[] = {add(Value(80.0), e_71519)}; invoke(t156598, NM(152), SITE(105390), t156599, uint32_t(1)); }); }), Value(0.68), 1)) {
return undefined;
}
double d_71520 = (less(({ const Value t156600 = S37_71516; ({ const Value t156601[] = {add(Value(84.0), e_71519)}; invoke(t156600, NM(152), SITE(105391), t156601, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value w_71521 = ({ const Value t156602 = S37_71516; ({ const Value t156603[] = {add(Value(88.0), e_71519)}; invoke(t156602, NM(152), SITE(105392), t156603, uint32_t(1)); }); });
if (less(w_71521, Value(0.5), 0)) {
(void)({ Value t156605 = get(S37_71516, NM(1016), SITE(105393)); Value t156606 = add(get(S37_71516, NM(108), SITE(105394)), x_71518); double t156607 = ({ double t156604 = (num(get(S37_71516, NM(133), SITE(105395))) - 1.0); (t156604 - (0.3 * num(e_71519))); }); Value t156608 = add(Value((num(get(S37_71516, NM(135), SITE(105396))) * 5.0)), e_71519); f2715(t156605, t156606, Value(t156607), t156608, made(SHAPE(4), {TX(65), Value(d_71520)})); });
} else {
(void)({ const Value t156609 = S37_71516; ({ const Value t156610[] = {x_71518, made(SHAPE(1807), {Value((1.0 + (0.3 * num(e_71519)))), Value(d_71520), Value((less(w_71521, Value(0.93), 1) ? 0.66 : 1.0)), (less(w_71521, Value(0.8), 1) ? TX(63) : TX(65))}), add(Value(9.0), e_71519)}; invoke(t156609, NM(151), SITE(105397), t156610, uint32_t(3)); }); });
}
return undefined;
}
// hens 74925
Value w11611(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71578 = c[0]; 
const Value t156765 = S37_71578; needObject(t156765); Value P15_71579 = get(t156765, NM(663), SITE(105479)); Value mat5_71580 = get(t156765, NM(255), SITE(105480)); Value K_71581 = get(t156765, NM(1016), SITE(105481)); Value cane2_71582 = ({ const Value t156766[] = {listed({Value(196.0), Value(160.0), Value(104.0)})}; call(mat5_71580, undefined, t156766, uint32_t(1)); });
(void)({ const Value t156767[] = {S37_71578, Value(0.2), ({ const Value t156768 = S37_71578; ({ const Value t156769[] = {G.CLOTHS_2391, Value(2.0)}; invoke(t156768, NM(946), SITE(105482), t156769, uint32_t(2)); }); })}; call(G.sunshade_6604, undefined, t156767, uint32_t(3)); });
(void)({ const Value t156770 = S37_71578; ({ const Value t156771[] = {Value(function(w11612, "", 0, {P15_71579, K_71581, S37_71578, cane2_71582, mat5_71580}, 2))}; invoke(t156770, NM(1064), SITE(105483), t156771, uint32_t(1)); }); });
(void)({ const Value t156772[] = {S37_71578, Value(0.6)}; call(G.seller_2405, undefined, t156772, uint32_t(2)); });
(void)({ const Value t156773[] = {S37_71578, listed({Value((-2.4))})}; call(G.buyers_2406, undefined, t156773, uint32_t(2)); });
return undefined;
}
// loading 75273
Value w11655(const Call& c) { Globals& G = *now_; (void)c;     Value K_71717 = c[0]; Value i_71718 = c[1]; Value T5_71719 = c[2]; 
Value z_71720 = get(i_71718, NM(133), SITE(105773)); Value mat5_71721 = get(T5_71719, NM(255), SITE(105774)); Value P15_71722 = ({ const Value t157259[] = {K_71717, ({ const Value t157260 = K_71717; ({ const Value t157261[] = {get(i_71718, NM(77), SITE(105775)), z_71720}; invoke(t157260, NM(311), SITE(105776), t157261, uint32_t(2)); }); }), add(({ const Value t157262 = K_71717; ({ const Value t157263[] = {({ const Value t157264 = get(K_71717, NM(78), SITE(105777)); ({ const Value t157265[] = {get(i_71718, NM(77), SITE(105778)), z_71720}; invoke(t157264, NM(53), SITE(105779), t157265, uint32_t(2)); }); }), z_71720}; invoke(t157262, NM(312), SITE(105780), t157263, uint32_t(2)); }); }), Value(1.0)), get(T5_71719, NM(250), SITE(105781)), get(T5_71719, NM(48), SITE(105782))}; call(G.pen4_2079, undefined, t157259, uint32_t(5)); });
if ((({ Value t157268 = ({ const Value t157266 = P15_71722; ({ const Value t157267[] = {Value((-26.0))}; invoke(t157266, NM(108), SITE(105783), t157267, uint32_t(1)); }); }); less(t157268, get(K_71717, NM(315), SITE(105784)), 1); }) || ({ Value t157271 = ({ const Value t157269 = P15_71722; ({ const Value t157270[] = {Value(26.0)}; invoke(t157269, NM(108), SITE(105785), t157270, uint32_t(1)); }); }); less(t157271, get(get(K_71717, NM(107), SITE(105786)), NM(7), SITE(105787)), 0); }))) {
return undefined;
}
(void)({ const Value t157272 = P15_71722; ({ const Value t157273[] = {Value((-22.0)), Value(0.0), Value(17.0), Value(4.4), ({ const Value t157274[] = {listed({Value(196.0), Value(178.0), Value(148.0)})}; call(mat5_71721, undefined, t157274, uint32_t(1)); })}; invoke(t157272, NM(107), SITE(105788), t157273, uint32_t(5)); }); });
(void)({ const Value t157275 = P15_71722; ({ const Value t157276[] = {listed({listed({Value((-23.0)), Value(4.2)}), listed({Value((-21.6)), Value(5.6)}), listed({Value((-5.4)), Value(5.6)}), listed({Value((-4.0)), Value(4.2)})}), ({ const Value t157277[] = {listed({Value(150.0), Value(90.0), Value(70.0)})}; call(mat5_71721, undefined, t157277, uint32_t(1)); })}; invoke(t157275, NM(260), SITE(105789), t157276, uint32_t(2)); }); });
{ double e_71723 = 0.0;
for (; (e_71723 < 3.0); (e_71723 = (e_71723 + 1.0))) {
(void)({ const Value t157279 = P15_71722; ({ const Value t157280[] = {Value(((-20.4) + (e_71723 * 5.4))), Value(0.0), Value(3.6), Value(3.2), ({ const Value t157281[] = {listed({Value(72.0), Value(62.0), Value(58.0)})}; call(mat5_71721, undefined, t157281, uint32_t(1)); })}; invoke(t157279, NM(107), SITE(105790), t157280, uint32_t(5)); }); });
} }
(void)({ const Value t157282 = P15_71722; ({ const Value t157283[] = {TX(8105), Value((-13.5)), Value(3.5), Value(0.72), ({ const Value t157284 = K_71717; ({ const Value t157285[] = {listed({Value(80.0), Value(60.0), Value(52.0)}), Value(0.9)}; invoke(t157284, NM(248), SITE(105791), t157285, uint32_t(2)); }); })}; invoke(t157282, NM(37), SITE(105792), t157283, uint32_t(5)); }); });
(void)({ Value t157286 = add(get(i_71718, NM(77), SITE(105793)), Value(19.0)); Value t157287 = add(z_71720, Value(2.0)); f2711(K_71717, TX(2028), t157286, t157287, Value(9.0), Value(double(i32(num(get(i_71718, NM(131), SITE(105794)))) & i32(15.0))), mat5_71721, undefined, undefined); });
(void)({ const Value t157288 = K_71717; ({ const Value t157289[] = {made(SHAPE(460), {TX(131), add(get(i_71718, NM(77), SITE(105795)), Value(5.0)), Value(1.0), Value(0.0), Value(9.0), TX(1017), Value(0.0), Value(1.0), Value(true)}), Value((num(z_71720) - 0.8)), Value(function(w11656, "", 1, {K_71717, z_71720}, 2))}; invoke(t157288, NM(1501), SITE(105796), t157289, uint32_t(3)); }); });
(void)({ const Value t157290[] = {K_71717, ({ const Value t157291[] = {K_71717, get(i_71718, NM(131), SITE(105797)), Value((-1.0))}; call(G.day10_2333, undefined, t157291, uint32_t(3)); }), Value(function(w11657, "", 0, {P15_71722, mat5_71721, K_71717, i_71718, z_71720}, 2))}; call(G.show_2335, undefined, t157290, uint32_t(3)); });
return undefined;
}
// taro 75669
Value w11713(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t157781[] = {Value(5.0), G.taro_2450}; call(G.set7_2435, undefined, t157781, uint32_t(2)); });
}
// monkeys 77455
Value w11817(const Call& c) { Globals& G = *now_; (void)c;     Value K_72908 = c[0]; Value q2_72909 = c[1]; Value T5_72910 = c[2]; 
double n3_72911 = (3.0 + double(i32((num(({ const Value t160431 = T5_72910; ({ const Value t160432[] = {Value(1.0)}; invoke(t160431, NM(152), SITE(107788), t160432, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double j_72912 = 0.0;
for (; (j_72912 < n3_72911); (j_72912 = (j_72912 + 1.0))) {
{
bool go4_72913 = less(({ const Value t160434 = T5_72910; ({ const Value t160435[] = {Value((3.0 + j_72912))}; invoke(t160434, NM(152), SITE(107789), t160435, uint32_t(1)); }); }), Value(0.35), 0); double u_72914 = ({ double t160436 = (num(get(K_72908, NM(148), SITE(107790))) * 0.3); (t160436 + (j_72912 * 2.0)); }); Value X_72915 = add(({ Value t160437 = get(q2_72909, NM(77), SITE(107791)); add(t160437, Value(((j_72912 - (n3_72911 / 2.0)) * 1.5))); }), Value((go4_72913 ? (std::sin(u_72914) * 3.0) : 0.0)));
(void)({ const Value t160438 = K_72908; ({ const Value t160439[] = {(go4_72913 ? TX(1093) : TX(622)), X_72915, get(q2_72909, NM(133), SITE(107792)), made(SHAPE(1827), {Value((go4_72913 ? ((std::cos(u_72914) > 0.0) ? 1.0 : (-1.0)) : (truthy(double(i32(j_72912) & i32(1.0))) ? (-1.0) : 1.0))), (go4_72913 ? Value(((((std::sin(u_72914) * 3.0) * ((std::cos(u_72914) > 0.0) ? 1.0 : (-1.0))) / 0.4) * 6.2832)) : ({ 0.0; undefined; })), Value(({ double t160441 = (num(({ const Value t160440 = get(q2_72909, NM(135), SITE(107793)); truthy(t160440) ? t160440 : Value(1.0); })) * 7.0); (t160441 + j_72912); })), (go4_72913 ? Value(0.0) : ({ const Value t160442[] = {Value(std::sin(({ double t160443 = (num(get(K_72908, NM(148), SITE(107794))) * 0.17); (t160443 + (j_72912 * 2.0)); }))), Value(0.3), Value(0.5)}; call(G.ease_227, undefined, t160442, uint32_t(3)); })), ({ Value t160444 = listed({TX(8148), TX(8149), TX(8150)}); element(t160444, Jmod(j_72912, 3.0)); }), TX(8151), Value(({ double t160445 = (num(get(K_72908, NM(148), SITE(107795))) * 1.5); (t160445 + j_72912); }))})}; invoke(t160438, NM(973), SITE(107796), t160439, uint32_t(4)); }); });
}
} }
(void)({ const Value t160447 = ({ const Value t160446[] = {K_72908, get(T5_72910, NM(7), SITE(107797)), get(T5_72910, NM(8), SITE(107798)), get(T5_72910, NM(250), SITE(107799)), get(T5_72910, NM(254), SITE(107800))}; call(G.pen5_2427, undefined, t160446, uint32_t(5)); }); ({ const Value t160448[] = {listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.3), Value(0.3)}), listed({Value(2.6), Value(0.24)}), listed({Value(2.86), Value(0.32)}), listed({Value(2.8), Value(0.0)})}), ({ const Value t160449 = T5_72910; ({ const Value t160450[] = {listed({Value(214.0), Value(120.0), Value(70.0)})}; invoke(t160449, NM(176), SITE(107801), t160450, uint32_t(1)); }); })}; invoke(t160447, NM(260), SITE(107802), t160448, uint32_t(2)); }); });
return undefined;
}
// lantern 77602
Value w11828(const Call& c) { Globals& G = *now_; (void)c;     Value K_73011 = c[0]; Value q2_73012 = c[1]; Value T5_73013 = c[2]; 
Value P15_73014 = ({ const Value t160704[] = {K_73011, get(T5_73013, NM(7), SITE(108004)), get(T5_73013, NM(8), SITE(108005)), get(T5_73013, NM(250), SITE(108006)), get(T5_73013, NM(254), SITE(108007))}; call(G.pen5_2427, undefined, t160704, uint32_t(5)); }); Value l_73015 = Value(array()); double k_73016 = double(i32((num(({ const Value t160705 = T5_73013; ({ const Value t160706[] = {Value(1.0)}; invoke(t160705, NM(152), SITE(108008), t160706, uint32_t(1)); }); })) * 7.0)) | i32(0.0));
{ double e_73017 = 0.0;
for (; (e_73017 <= 12.0); (e_73017 = (e_73017 + 1.0))) {
(void)({ const Value t160708 = l_73015; ({ const Value t160709[] = {listed({Value(((-5.0) + ((e_73017 * 10.0) / 12.0))), Value((4.0 - (0.7 * std::sin(((e_73017 / 12.0) * M_PI)))))})}; invoke(t160708, NM(2), SITE(108009), t160709, uint32_t(1)); }); });
} }
(void)({ const Value t160710 = P15_73014; ({ const Value t160711[] = {listed({listed({listed({Value((-5.0)), Value(0.0)}), listed({Value((-5.0)), Value(4.1)})}), listed({listed({Value(5.0), Value(0.0)}), listed({Value(5.0), Value(4.1)})}), l_73015}), get(T5_73013, NM(254), SITE(108010)), Value(0.9)}; invoke(t160710, NM(261), SITE(108011), t160711, uint32_t(3)); }); });
{ double e_73018 = 1.0;
for (; (e_73018 < 12.0); (e_73018 = (e_73018 + 1.0))) {
{
const Value t160713 = listOf(element(l_73015, e_73018)); Value a2_73019 = element(t160713, 0.0); Value b_73020 = element(t160713, 1.0); Value q22_73021 = ({ Value t160715 = G.NEON3_2422; element(t160715, ({ Value t160714 = G.COLS3_2423; element(t160714, Jmod((e_73018 + k_73016), 7.0)); })); }); double y_73022 = ({ double t160717 = (num(b_73020) - 0.38); (t160717 + (0.02 * std::sin(({ double t160716 = (num(get(K_73011, NM(148), SITE(108012))) * 2.0); (t160716 + e_73018); })))); });
(void)({ const Value t160718[] = {K_73011, ({ const Value t160719 = P15_73014; ({ const Value t160720[] = {a2_73019}; invoke(t160719, NM(108), SITE(108013), t160720, uint32_t(1)); }); }), ({ const Value t160721 = P15_73014; ({ const Value t160722[] = {Value(y_73022)}; invoke(t160721, NM(256), SITE(108014), t160722, uint32_t(1)); }); }), Value((1.1 * num(get(T5_73013, NM(250), SITE(108015))))), q22_73021, Value((0.4 * num(get(get(K_73011, NM(186), SITE(108016)), NM(218), SITE(108017)))))}; call(G.glow3_2428, undefined, t160718, uint32_t(6)); });
(void)({ const Value t160723 = get(K_73011, NM(154), SITE(108018)); invoke(t160723, NM(174), SITE(108019), nullptr, uint32_t(0)); });
(void)({ const Value t160724 = get(K_73011, NM(154), SITE(108020)); ({ const Value t160725[] = {({ const Value t160726 = P15_73014; ({ const Value t160727[] = {a2_73019}; invoke(t160726, NM(108), SITE(108021), t160727, uint32_t(1)); }); }), ({ const Value t160728 = P15_73014; ({ const Value t160729[] = {Value(y_73022)}; invoke(t160728, NM(256), SITE(108022), t160729, uint32_t(1)); }); }), Value((0.24 * num(get(T5_73013, NM(250), SITE(108023))))), Value((0.3 * num(get(T5_73013, NM(250), SITE(108024))))), Value(0.0), Value(0.0), Value(G.TAU40_2416)}; invoke(t160724, NM(175), SITE(108025), t160725, uint32_t(7)); }); });
(void)({ Value t160739 = get(K_73011, NM(154), SITE(108033)); ({ const Value t160738 = ({ const Value t160730 = K_73011; ({ const Value t160731[] = {({ const Value t160732 = K_73011; ({ const Value t160733[] = {({ const Value t160734 = get(K_73011, NM(186), SITE(108026)); ({ const Value t160735[] = {q22_73021}; invoke(t160734, NM(282), SITE(108027), t160735, uint32_t(1)); }); }), ({ const Value t160736 = K_73011; ({ const Value t160737[] = {q22_73021, G.WHITE13_2417, Value(0.2)}; invoke(t160736, NM(249), SITE(108028), t160737, uint32_t(3)); }); }), get(get(K_73011, NM(186), SITE(108029)), NM(218), SITE(108030))}; invoke(t160732, NM(249), SITE(108031), t160733, uint32_t(3)); }); }), Value(0.95)}; invoke(t160730, NM(248), SITE(108032), t160731, uint32_t(2)); }); }); set(t160739, NM(25), t160738, SITE(108034)); t160738; }); });
(void)({ const Value t160740 = get(K_73011, NM(154), SITE(108035)); invoke(t160740, NM(176), SITE(108036), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// flowerbeds 79060
Value w11903(const Call& c) { Globals& G = *now_; (void)c;     Value K_73495 = c[0]; Value i_73496 = c[1]; Value T5_73497 = c[2]; 
const Value t162153 = T5_73497; needObject(t162153); Value r_73498 = get(t162153, NM(152), SITE(108828)); const Value t162154 = K_73495; needObject(t162154); Value c2_73499 = get(t162154, NM(154), SITE(108829)); Value L3_73500 = get(t162154, NM(186), SITE(108830));
{ double j_73501 = 7.0;
for (; (j_73501 >= 0.0); (j_73501 = (j_73501 - 1.0))) {
{
Value z_73502 = ({ Value t162156 = get(i_73496, NM(133), SITE(108831)); add(t162156, Value((j_73501 * 3.4))); }); double m3_73503 = ({ Value t162157 = get(K_73495, NM(196), SITE(108832)); (num(t162157) / num(add(z_73502, get(K_73495, NM(300), SITE(108833))))); }); Value y_73504 = add(({ const Value t162158 = K_73495; ({ const Value t162159[] = {({ Value t162162 = ({ const Value t162160 = get(K_73495, NM(78), SITE(108834)); ({ const Value t162161[] = {get(i_73496, NM(77), SITE(108835)), get(i_73496, NM(133), SITE(108836))}; invoke(t162160, NM(53), SITE(108837), t162161, uint32_t(2)); }); }); add(t162162, Value((j_73501 * 0.8))); }), z_73502}; invoke(t162158, NM(312), SITE(108838), t162159, uint32_t(2)); }); }), Value(1.0)); Value x02_73505 = ({ const Value t162163 = K_73495; ({ const Value t162164[] = {Value(({ double t162166 = (num(get(i_73496, NM(77), SITE(108839))) - 30.0); (t162166 + (3.0 * num(({ const Value t162165[] = {Value(j_73501)}; call(r_73498, undefined, t162165, uint32_t(1)); })))); })), z_73502}; invoke(t162163, NM(311), SITE(108840), t162164, uint32_t(2)); }); }); Value x12_73506 = ({ const Value t162167 = K_73495; ({ const Value t162168[] = {Value(({ Value t162170 = add(get(i_73496, NM(77), SITE(108841)), Value(30.0)); (num(t162170) - (3.0 * num(({ const Value t162169[] = {Value((j_73501 + 9.0))}; call(r_73498, undefined, t162169, uint32_t(1)); })))); })), z_73502}; invoke(t162167, NM(311), SITE(108842), t162168, uint32_t(2)); }); }); double h4_73507 = (1.0 * m3_73503); Value q2_73508 = ({ Value t162172 = listed({listed({Value(204.0), Value(70.0), Value(92.0)}), listed({Value(232.0), Value(190.0), Value(80.0)}), listed({Value(222.0), Value(220.0), Value(210.0)}), listed({Value(150.0), Value(96.0), Value(170.0)}), listed({Value(226.0), Value(128.0), Value(76.0)})}); element(t162172, Jmod(num(({ double t162171 = j_73501; add(Value(t162171), get(i_73496, NM(131), SITE(108843))); })), 5.0)); });
(void)({ const Value t162175 = ({ const Value t162173 = T5_73497; ({ const Value t162174[] = {listed({Value(92.0), Value(111.0), Value(67.0)})}; invoke(t162173, NM(255), SITE(108844), t162174, uint32_t(1)); }); }); set(c2_73499, NM(25), t162175, SITE(108845)); t162175; });
(void)({ const Value t162176 = c2_73499; ({ const Value t162177[] = {x02_73505, Value((num(y_73504) - (h4_73507 * 0.8))), Value((num(x12_73506) - num(x02_73505))), Value((h4_73507 * 0.9))}; invoke(t162176, NM(44), SITE(108846), t162177, uint32_t(4)); }); });
(void)({ const Value t162178 = c2_73499; invoke(t162178, NM(174), SITE(108847), nullptr, uint32_t(0)); });
{ double e_73509 = 0.0;
for (; (e_73509 < 46.0); (e_73509 = (e_73509 + 1.0))) {
{
Value x_73510 = ({ const Value t162180[] = {x02_73505, x12_73506, Value((({ double t162182 = e_73509; (t162182 + (0.3 * num(({ const Value t162181[] = {Value(j_73501), Value(e_73509)}; call(G.hash_228, undefined, t162181, uint32_t(2)); })))); }) / 46.0))}; call(G.mix3_225, undefined, t162180, uint32_t(3)); });
(void)({ const Value t162183 = c2_73499; ({ const Value t162184[] = {add(x_73510, Value((0.5 * m3_73503))), Value((num(y_73504) - (h4_73507 * 0.85)))}; invoke(t162183, NM(181), SITE(108848), t162184, uint32_t(2)); }); });
(void)({ const Value t162185 = c2_73499; ({ const Value t162186[] = {x_73510, Value((num(y_73504) - (h4_73507 * 0.85))), Value((0.5 * m3_73503)), Value((0.22 * m3_73503)), Value(0.0), Value(0.0), Value(G.TAU41_2497)}; invoke(t162185, NM(175), SITE(108849), t162186, uint32_t(7)); }); });
}
} }
(void)({ const Value t162193 = ({ const Value t162187 = K_73495; ({ const Value t162188[] = {({ const Value t162189 = K_73495; ({ const Value t162190[] = {({ const Value t162191 = L3_73500; ({ const Value t162192[] = {q2_73508}; invoke(t162191, NM(282), SITE(108850), t162192, uint32_t(1)); }); }), get(L3_73500, NM(78), SITE(108851)), Value((0.2 + (0.3 * (1.0 - num(get(L3_73500, NM(278), SITE(108852)))))))}; invoke(t162189, NM(249), SITE(108853), t162190, uint32_t(3)); }); })}; invoke(t162187, NM(248), SITE(108854), t162188, uint32_t(1)); }); }); set(c2_73499, NM(25), t162193, SITE(108855)); t162193; });
(void)({ const Value t162194 = c2_73499; invoke(t162194, NM(176), SITE(108856), nullptr, uint32_t(0)); });
}
} }
if (less(get(L3_73500, NM(218), SITE(108857)), Value(0.6), 0)) {
{ double e_73511 = 0.0;
for (; (e_73511 < 3.0); (e_73511 = (e_73511 + 1.0))) {
(void)({ const Value t162196[] = {K_73495, Value(({ double t162197 = (num(get(i_73496, NM(77), SITE(108858))) - 14.0); (t162197 + (e_73511 * 13.0)); })), Value((num(get(i_73496, NM(133), SITE(108859))) - 0.8)), ({ Value t162198 = get(i_73496, NM(131), SITE(108860)); add(t162198, Value(e_73511)); }), made(SHAPE(4), {((e_73511 == 1.0) ? TX(65) : TX(666)), Value((truthy(double(i32(e_73511) & i32(1.0))) ? (-1.0) : 1.0))})}; call(G.farmer_2475, undefined, t162196, uint32_t(5)); });
} }
}
return undefined;
}
// function 80416
Value w11998(const Call& c) { (void)c;   const Value a2_74219 = c.fn->held_()[0]; const double d_74225 = num(c.fn->held_()[1]);  Value __74226 = c[0]; Value e_74227 = c[1]; 
return listed({add(a2_74219, Value((d_74225 * f11996(((num(e_74227) * 100.0) / 12.0))))), Value(((num(e_74227) * 100.0) / 12.0))});
}
// grapepickers 81011
Value w12058(const Call& c) { Globals& G = *now_; (void)c;     Value K_74657 = c[0]; Value q2_74658 = c[1]; Value T5_74659 = c[2]; 
Value f3_74660 = get(T5_74659, NM(176), SITE(110813));
{ double j_74662 = 0.0;
for (; (j_74662 < 4.0); (j_74662 = (j_74662 + 1.0))) {
(void)({ const Value t165483 = K_74657; ({ const Value t165484[] = {Value(({ double t165485 = (num(get(q2_74658, NM(77), SITE(110814))) - 6.0); (t165485 + (j_74662 * 3.2)); })), ({ Value t165486 = get(q2_74658, NM(133), SITE(110815)); add(t165486, Value(double(i32(j_74662) & i32(1.0)))); }), ({ Obj* t165487 = object(5); copyInto(t165487, ({ const Value t165488 = K_74657; ({ const Value t165489[] = {({ Value t165490 = get(q2_74658, NM(135), SITE(110816)); add(t165490, Value(j_74662)); })}; invoke(t165488, NM(368), SITE(110817), t165489, uint32_t(1)); }); })); t165487->put(NM(138), TX(666)); t165487->put(NM(139), Value((truthy(double(i32(j_74662) & i32(1.0))) ? (-1.0) : 1.0))); t165487->put(NM(98), Value(1.0)); t165487->put(NM(99), ({ Value t165491 = listed({TX(8077), TX(8047), TX(8191)}); element(t165491, Jmod(j_74662, 3.0)); })); Value{t165487}; })}; invoke(t165483, NM(151), SITE(110818), t165484, uint32_t(3)); }); });
} }
Value P15_74661 = ({ const Value t165492[] = {K_74657, get(T5_74659, NM(7), SITE(110819)), get(T5_74659, NM(8), SITE(110820)), get(T5_74659, NM(250), SITE(110821)), get(T5_74659, NM(254), SITE(110822))}; call(G.pen5_2427, undefined, t165492, uint32_t(5)); });
{ double e_74663 = 0.0;
for (; (e_74663 < 5.0); (e_74663 = (e_74663 + 1.0))) {
{
(void)({ const Value t165494 = P15_74661; ({ const Value t165495[] = {Value((4.6 + (Jmod(e_74663, 3.0) * 0.72))), Value((double(i32((e_74663 / 3.0)) | i32(0.0)) * 0.36)), Value(0.66), Value(0.34), ({ const Value t165496[] = {listed({Value(206.0), Value(96.0), Value(60.0)})}; call(f3_74660, undefined, t165496, uint32_t(1)); })}; invoke(t165494, NM(107), SITE(110823), t165495, uint32_t(5)); }); });
(void)({ const Value t165497 = P15_74661; ({ const Value t165498[] = {({ const Value t165499[] = {Value(double(i32(num(({ Value t165500 = get(q2_74658, NM(135), SITE(110824)); add(t165500, Value(e_74663)); }))) & i32(255.0))), Value((4.93 + (Jmod(e_74663, 3.0) * 0.72))), Value(((double(i32((e_74663 / 3.0)) | i32(0.0)) * 0.36) + 0.36)), Value(0.27), Value(0.1), Value(9.0), Value(0.3)}; call(G.blob2_2441, undefined, t165499, uint32_t(7)); }), ({ const Value t165501[] = {listed({Value(92.0), Value(60.0), Value(96.0)})}; call(f3_74660, undefined, t165501, uint32_t(1)); }), Value(false)}; invoke(t165497, NM(260), SITE(110825), t165498, uint32_t(3)); }); });
}
} }
(void)({ const Value t165502 = K_74657; ({ const Value t165503[] = {made(SHAPE(460), {TX(1848), add(get(q2_74658, NM(77), SITE(110826)), Value(10.6)), Value((-1.0)), Value(0.0), Value(3.6), TX(8192), Value(0.0), Value(1.0), Value(true)}), get(q2_74658, NM(133), SITE(110827)), Value(function(w12059, "", 1, {q2_74658, K_74657}, 2))}; invoke(t165502, NM(1501), SITE(110828), t165503, uint32_t(3)); }); });
return undefined;
}
// caravan 81055
Value w12065(const Call& c) { Globals& G = *now_; (void)c;     Value K_74689 = c[0]; Value q2_74690 = c[1]; Value T5_74691 = c[2]; 
double dir_74692 = (less(({ const Value t165584 = T5_74691; ({ const Value t165585[] = {Value(1.0)}; invoke(t165584, NM(152), SITE(110880), t165585, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t165587 = listOf(({ const Value t165586[] = {K_74689, T5_74691, Value(0.9), Value(36.0)}; call(G.pace2_2568, undefined, t165586, uint32_t(4)); })); Value u_74693 = element(t165587, 0.0); Value a2_74694 = element(t165587, 1.0); double n3_74695 = (3.0 + double(i32((num(({ const Value t165588 = T5_74691; ({ const Value t165589[] = {Value(2.0)}; invoke(t165588, NM(152), SITE(110881), t165589, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value f3_74696 = get(T5_74691, NM(176), SITE(110882));
(void)({ const Value t165590[] = {K_74689, a2_74694, Value(function(w12066, "", 0, {K_74689, q2_74690, Value(dir_74692), u_74693, Value(n3_74695), T5_74691, f3_74696}, 2))}; call(G.faded_2569, undefined, t165590, uint32_t(3)); });
return undefined;
}
// griot 81144
Value w12075(const Call& c) { Globals& G = *now_; (void)c;     Value K_74757 = c[0]; Value q2_74758 = c[1]; Value T5_74759 = c[2]; 
Value P15_74760 = ({ const Value t165756[] = {K_74757, get(T5_74759, NM(7), SITE(111010)), get(T5_74759, NM(8), SITE(111011)), get(T5_74759, NM(250), SITE(111012)), get(T5_74759, NM(254), SITE(111013))}; call(G.pen5_2427, undefined, t165756, uint32_t(5)); }); Value f3_74761 = get(T5_74759, NM(176), SITE(111014));
(void)({ const Value t165757 = K_74757; ({ const Value t165758[] = {get(q2_74758, NM(77), SITE(111015)), get(q2_74758, NM(133), SITE(111016)), ({ Obj* t165759 = object(4); copyInto(t165759, ({ const Value t165760 = K_74757; ({ const Value t165761[] = {get(q2_74758, NM(135), SITE(111017))}; invoke(t165760, NM(368), SITE(111018), t165761, uint32_t(1)); }); })); t165759->put(NM(138), TX(921)); t165759->put(NM(567), TX(1099)); t165759->put(NM(139), Value(1.0)); Value{t165759}; })}; invoke(t165757, NM(151), SITE(111019), t165758, uint32_t(3)); }); });
(void)({ const Value t165762 = P15_74760; ({ const Value t165763[] = {Value(0.46), Value(0.72), Value(0.27), ({ const Value t165764[] = {listed({Value(196.0), Value(142.0), Value(82.0)})}; call(f3_74761, undefined, t165764, uint32_t(1)); })}; invoke(t165762, NM(246), SITE(111020), t165763, uint32_t(4)); }); });
(void)({ const Value t165765 = P15_74760; ({ const Value t165766[] = {listed({listed({listed({Value(0.42), Value(0.7)}), listed({Value(0.3), Value(1.62)})})}), ({ const Value t165767[] = {listed({Value(112.0), Value(80.0), Value(56.0)})}; call(f3_74761, undefined, t165767, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(T5_74759, NM(250), SITE(111021))))))}; invoke(t165765, NM(261), SITE(111022), t165766, uint32_t(3)); }); });
if (less(get(T5_74759, NM(250), SITE(111023)), Value(5.0), 1)) {
(void)({ const Value t165768 = P15_74760; ({ const Value t165769[] = {listed({listed({listed({Value(0.5), Value(0.74)}), listed({Value(0.36), Value(1.4)})}), listed({listed({Value(0.54), Value(0.74)}), listed({Value(0.36), Value(1.52)})})}), ({ const Value t165770 = K_74757; ({ const Value t165771[] = {G.WHITE15_2535, Value(0.7)}; invoke(t165770, NM(248), SITE(111024), t165771, uint32_t(2)); }); }), Value(0.6)}; invoke(t165768, NM(261), SITE(111025), t165769, uint32_t(3)); }); });
}
{ double j_74762 = 0.0;
for (; (j_74762 < 4.0); (j_74762 = (j_74762 + 1.0))) {
(void)({ const Value t165773 = K_74757; ({ const Value t165774[] = {({ Value t165775 = add(get(q2_74758, NM(77), SITE(111026)), Value(1.8)); add(t165775, Value((j_74762 * 0.7))); }), ({ Value t165776 = get(q2_74758, NM(133), SITE(111027)); add(t165776, Value((double(i32(j_74762) & i32(1.0)) * 0.5))); }), ({ Obj* t165777 = object(4); copyInto(t165777, ({ const Value t165778 = K_74757; ({ const Value t165779[] = {({ Value t165780 = add(get(q2_74758, NM(135), SITE(111028)), Value(3.0)); add(t165780, Value(j_74762)); })}; invoke(t165778, NM(368), SITE(111029), t165779, uint32_t(1)); }); })); t165777->put(NM(158), Value((0.62 + (0.1 * Jmod(j_74762, 3.0))))); t165777->put(NM(139), Value((-1.0))); t165777->put(NM(138), ((std::sin(({ double t165781 = (num(get(K_74757, NM(148), SITE(111030))) * 3.0); (t165781 + j_74762); })) > 0.2) ? TX(1015) : TX(65))); Value{t165777}; })}; invoke(t165773, NM(151), SITE(111031), t165774, uint32_t(3)); }); });
} }
return undefined;
}
// function 82748
Value w12183(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_75093 = c.fn->held_()[0]; const Value K_75095 = c.fn->held_()[1]; const Value S37_75092 = c.fn->held_()[2]; const Value cane2_75096 = c.fn->held_()[3]; const Value mat5_75094 = c.fn->held_()[4];   
{ double e_75097 = 0.0;
for (; (e_75097 < 3.0); (e_75097 = (e_75097 + 1.0))) {
{
double x_75098 = ((-1.7) + (e_75097 * 1.4));
(void)({ const Value t166458 = P15_75093; ({ const Value t166459[] = {listed({listed({Value((x_75098 - 0.6)), Value(0.0)}), listed({Value((x_75098 - 0.56)), Value(0.42)}), listed({Value((x_75098 - 0.28)), Value(0.72)}), listed({Value((x_75098 + 0.28)), Value(0.72)}), listed({Value((x_75098 + 0.56)), Value(0.42)}), listed({Value((x_75098 + 0.6)), Value(0.0)})}), ({ const Value t166460 = K_75095; ({ const Value t166461[] = {({ const Value t166462 = get(K_75095, NM(186), SITE(111377)); ({ const Value t166463[] = {listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t166462, NM(282), SITE(111378), t166463, uint32_t(1)); }); }), Value(0.3)}; invoke(t166460, NM(248), SITE(111379), t166461, uint32_t(2)); }); })}; invoke(t166458, NM(260), SITE(111380), t166459, uint32_t(2)); }); });
(void)({ const Value t166464 = K_75095; ({ const Value t166465[] = {TX(1084), Value((num(add(get(S37_75092, NM(108), SITE(111381)), Value(x_75098))) - 0.1)), get(S37_75092, NM(133), SITE(111382)), made(SHAPE(1787), {Value((truthy(double(i32(e_75097) & i32(1.0))) ? 1.0 : (-1.0))), Value(0.0), Value(((std::sin(({ double t166466 = (num(get(K_75095, NM(148), SITE(111383))) * 1.6); (t166466 + (e_75097 * 2.0)); })) > 0.3) ? 1.0 : 0.0)), ({ Value t166468 = listed({TX(8046), TX(51), TX(8211)}); element(t166468, Jmod(num(({ double t166467 = e_75097; add(Value(t166467), get(S37_75092, NM(135), SITE(111384))); })), 3.0)); })})}; invoke(t166464, NM(973), SITE(111385), t166465, uint32_t(4)); }); });
(void)({ const Value t166469 = P15_75093; ({ const Value t166470[] = {({ const Value t166473 = ({ const Value t166471 = global(NM(169), SITE(111386)); ({ const Value t166472[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w12184, "", 2, {Value(x_75098)}, 2))}; invoke(t166471, NM(125), SITE(111387), t166472, uint32_t(2)); }); }); ({ const Value t166474[] = {listed({listed({listed({Value((x_75098 - 0.58)), Value(0.3)}), listed({Value((x_75098 + 0.58)), Value(0.3)})})})}; invoke(t166473, NM(402), SITE(111388), t166474, uint32_t(1)); }); }), cane2_75096, Value(1.0)}; invoke(t166469, NM(261), SITE(111389), t166470, uint32_t(3)); }); });
}
} }
(void)({ const Value t166475 = P15_75093; ({ const Value t166476[] = {Value(2.1), Value(0.0), Value(0.34), Value(0.1), ({ const Value t166477[] = {listed({Value(72.0), Value(130.0), Value(178.0)})}; call(mat5_75094, undefined, t166477, uint32_t(1)); })}; invoke(t166475, NM(107), SITE(111390), t166476, uint32_t(5)); }); });
(void)({ const Value t166478[] = {K_75095, add(get(S37_75092, NM(108), SITE(111391)), Value(2.7)), add(get(S37_75092, NM(133), SITE(111392)), Value(0.2)), Value(double(i32(num(get(S37_75092, NM(135), SITE(111393)))) & i32(4095.0))), made(SHAPE(1331), {Value((-1.0)), TX(921)})}; call(G.farmer_2475, undefined, t166478, uint32_t(5)); });
return undefined;
}
// bank 83194
Value w12254(const Call& c) { Globals& G = *now_; (void)c;     Value sd_75349 = c[0]; Value X_75350 = c[1]; 
return Value((214.0 + (34.0 * num(({ const Value t166986[] = {sd_75349, Value(1420.0), Value((num(X_75350) / 2600.0))}; call(G.noise_229, undefined, t166986, uint32_t(3)); })))));
}
// species 83412
Value w12260(const Call& c) { (void)c;     Value r_75356 = c[0]; 
return (less(r_75356, Value(0.74), 0) ? listed({TX(7597), Value(7.0), Value(14.0)}) : (less(r_75356, Value(0.86), 0) ? listed({TX(1092), Value(2.4), Value(4.0)}) : listed({TX(8310), Value(5.0), Value(9.0)})));
}
// royal 84090
Value w12301(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t167252[] = {Value(4.0), ({ const Value t167253[] = {G.royal_2679}; call(G.mid3_2456, undefined, t167253, uint32_t(1)); })}; call(G.set7_2435, undefined, t167252, uint32_t(2)); });
}
// function 84128
Value w12313(const Call& c) { (void)c;     Value x_75537 = c[0]; 
return glue({TX(1694), Value((num(x_75537) - 0.18)), TX(8329), x_75537, TX(8330), add(x_75537, Value(0.18)), TX(8331), add(x_75537, Value(0.13)), TX(8332), add(x_75537, Value(0.13)), TX(8333)});
}
// launch 84705
Value w12337(const Call& c) { Globals& G = *now_; (void)c;     Value K_75740 = c[0]; Value i_75741 = c[1]; Value T5_75742 = c[2]; 
const Value t167816 = K_75740; needObject(t167816); Value c2_75743 = get(t167816, NM(154), SITE(112149)); Value css12_75744 = get(t167816, NM(248), SITE(112150)); Value L3_75745 = get(t167816, NM(186), SITE(112151)); Value time_75746 = get(t167816, NM(148), SITE(112152)); Value z_75747 = get(i_75741, NM(133), SITE(112153)); double m3_75748 = (({ Value t167817 = get(K_75740, NM(196), SITE(112154)); (num(t167817) / num(add(z_75747, get(K_75740, NM(300), SITE(112155))))); }) * 1.9); Value P15_75749 = ({ const Value t167818[] = {K_75740, get(T5_75742, NM(108), SITE(112156)), ({ const Value t167819 = K_75740; ({ const Value t167820[] = {Value(3.0), z_75747}; invoke(t167819, NM(312), SITE(112157), t167820, uint32_t(2)); }); }), Value(m3_75748), get(T5_75742, NM(48), SITE(112158))}; call(G.pen5_2427, undefined, t167818, uint32_t(5)); }); double cyc2_75750 = Jmod(num(add(time_75746, Value(Jmod(num(get(i_75741, NM(131), SITE(112159))), 240.0)))), 240.0); double t_75751 = (cyc2_75750 - 96.0); Value grey_75752 = ({ const Value t167821 = T5_75742; ({ const Value t167822[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t167821, NM(255), SITE(112160), t167822, uint32_t(1)); }); });
if ((({ Value t167823 = get(T5_75742, NM(108), SITE(112161)); less(t167823, Value((num(get(get(K_75740, NM(107), SITE(112162)), NM(7), SITE(112163))) - 300.0)), 0); }) || ({ Value t167824 = get(T5_75742, NM(108), SITE(112164)); less(t167824, add(get(K_75740, NM(315), SITE(112165)), Value(300.0)), 1); }))) {
return undefined;
}
(void)({ const double t167825 = 0.8; set(c2_75743, NM(177), Value(t167825), SITE(112166)); t167825; });
(void)({ const Value t167826 = P15_75749; ({ const Value t167827[] = {listed({listed({Value((-150.0)), Value((-1.0))}), listed({Value((-120.0)), Value(1.4)}), listed({Value(160.0), Value(1.4)}), listed({Value(190.0), Value((-1.0))})}), ({ const Value t167828 = T5_75742; ({ const Value t167829[] = {listed({Value(98.0), Value(114.0), Value(78.0)})}; invoke(t167828, NM(255), SITE(112167), t167829, uint32_t(1)); }); })}; invoke(t167826, NM(260), SITE(112168), t167827, uint32_t(2)); }); });
(void)({ const Value t167830 = P15_75749; ({ const Value t167831[] = {Value((-60.0)), Value(0.0), Value(150.0), Value(1.6), grey_75752}; invoke(t167830, NM(107), SITE(112169), t167831, uint32_t(5)); }); });
(void)({ const Value t167832 = P15_75749; ({ const Value t167833[] = {Value(30.0), Value(0.0), Value(34.0), Value(36.0), ({ const Value t167834 = T5_75742; ({ const Value t167835[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; invoke(t167834, NM(255), SITE(112170), t167835, uint32_t(1)); }); })}; invoke(t167832, NM(107), SITE(112171), t167833, uint32_t(5)); }); });
(void)({ const Value t167836 = P15_75749; ({ const Value t167837[] = {({ Arr* t167838 = array(4); t167838->push(listed({listed({Value((-13.0)), Value(0.0)}), listed({Value((-13.0)), Value(40.0)})})); t167838->push(listed({listed({Value((-17.0)), Value(0.0)}), listed({Value((-17.0)), Value(40.0)})})); spread(t167838, ({ const Value t167839 = listed({Value(6.0), Value(12.0), Value(18.0), Value(24.0), Value(30.0), Value(36.0)}); ({ const Value t167840[] = {Value(function(w12338, "", 1, {}, 2))}; invoke(t167839, NM(16), SITE(112172), t167840, uint32_t(1)); }); })); t167838->push(listed({listed({Value((-13.0)), Value(34.0)}), listed({Value((-6.0)), Value(34.0)})})); Value{t167838}; }), ({ const Value t167841[] = {get(K_75740, NM(48), SITE(112173)), Value(0.7)}; call(css12_75744, undefined, t167841, uint32_t(2)); })}; invoke(t167836, NM(261), SITE(112174), t167837, uint32_t(2)); }); });

if ((t_75751 < 0.0)) {
{
(void)f12339(1.0, ({ const Value t167842[] = {Value(cyc2_75750), Value(0.0), Value(6.0)}; call(G.ease_227, undefined, t167842, uint32_t(3)); }), MISSING, c2_75743, P15_75749, T5_75742);
if ((t_75751 > (-40.0))) {
{ double e_75764 = 0.0;
for (; (e_75764 < 4.0); (e_75764 = (e_75764 + 1.0))) {
{
Value u_75765 = f60(time_75746, 0.16, e_75764, Value(4.0), undefined);
(void)({ const Value t167844 = P15_75749; ({ const Value t167845[] = {Value(((-3.0) - (num(u_75765) * 14.0))), Value((7.0 + (num(u_75765) * 4.0))), Value((1.5 + (4.0 * num(u_75765)))), ({ const Value t167846[] = {({ const Value t167847 = K_75740; ({ const Value t167848[] = {get(L3_75745, NM(289), SITE(112175)), G.WHITE16_2660, Value((0.4 * num(get(L3_75745, NM(278), SITE(112176)))))}; invoke(t167847, NM(249), SITE(112177), t167848, uint32_t(3)); }); }), Value(({ double t167850 = (0.3 * (1.0 - num(u_75765))); (t167850 * num(({ const Value t167849[] = {Value(t_75751), Value((-40.0)), Value((-20.0))}; call(G.ease_227, undefined, t167849, uint32_t(3)); }))); }))}; call(css12_75744, undefined, t167846, uint32_t(2)); }), Value(false)}; invoke(t167844, NM(246), SITE(112178), t167845, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t167851[] = {K_75740, P15_75749, listed({listed({Value((-15.0)), Value(41.0)}), listed({Value((-6.0)), Value(2.0)}), listed({Value(6.0), Value(2.0)}), listed({Value(47.0), Value(37.0)})}), G.WHITE16_2660}; call(G.lampRow_2482, undefined, t167851, uint32_t(4)); });
return undefined;
}
}
double h4_75754 = ((2.2 * t_75751) * t_75751); double X_75755 = (((-t_75751) * t_75751) * 0.16); double live3_75756 = (1.0 - num(({ const Value t167852[] = {Value(t_75751), Value(16.0), Value(26.0)}; call(G.ease_227, undefined, t167852, uint32_t(3)); }))); double glow__75757 = Jmax(num(get(L3_75745, NM(218), SITE(112179))), 0.25); Value smoke6_75758 = ({ const Value t167853 = K_75740; ({ const Value t167854[] = {get(L3_75745, NM(289), SITE(112180)), G.WHITE16_2660, Value((0.5 * num(get(L3_75745, NM(278), SITE(112181)))))}; invoke(t167853, NM(249), SITE(112182), t167854, uint32_t(3)); }); }); Value hot3_75759 = listed({Value(255.0), Value(196.0), Value(130.0)});
{ double y_75766 = 2.0; double e_75767 = 0.0;
for (; ((y_75766 < Jmin(h4_75754, 540.0)) && (e_75767 < 70.0)); (e_75767 = (e_75767 + 1.0))) {
{
double q2_75768 = std::sqrt((y_75766 / 2.2)); double age2_75769 = (t_75751 - q2_75768); double wide4_75770 = ({ double t167857 = ((2.6 + (1.9 * std::sqrt(Jmax(0.0, age2_75769)))) * (1.0 + (y_75766 / 330.0))); (t167857 * (0.84 + (0.32 * num(({ const Value t167856[] = {get(i_75741, NM(131), SITE(112183)), Value(5.0), Value(e_75767)}; call(G.hash_228, undefined, t167856, uint32_t(3)); }))))); }); double wind_75771 = (0.55 + ({ double t167860 = (1.1 * std::sin(({ double t167858 = (y_75766 / 95.0); (t167858 + Jmod(num(get(i_75741, NM(131), SITE(112184))), 7.0)); }))); (t167860 * num(({ const Value t167859[] = {Value(y_75766), Value(20.0), Value(160.0)}; call(G.ease_227, undefined, t167859, uint32_t(3)); }))); })); double a2_75772 = ({ double t167866 = ({ double t167864 = (0.62 * (1.0 - num(({ const Value t167861[] = {Value(age2_75769), Value((24.0 + (40.0 * num(({ const Value t167862[] = {get(i_75741, NM(131), SITE(112185)), Value(7.0), Value(double(i32(e_75767) >> (u32(1.0) & 31)))}; call(G.hash_228, undefined, t167862, uint32_t(3)); }))))), Value(128.0)}; call(G.ease_227, undefined, t167861, uint32_t(3)); })))); (t167864 * (1.0 - num(({ const Value t167863[] = {Value(y_75766), Value(250.0), Value(540.0)}; call(G.ease_227, undefined, t167863, uint32_t(3)); })))); }); (t167866 * (1.0 - (0.45 * num(({ const Value t167865[] = {Value(wide4_75770), Value(8.0), Value(40.0)}; call(G.ease_227, undefined, t167865, uint32_t(3)); }))))); });
if ((a2_75772 > 0.01)) {
(void)({ Value t167875 = ({ const Value t167867 = P15_75749; ({ const Value t167868[] = {Value((((((-q2_75768) * q2_75768) * 0.16) + ((age2_75769 * wind_75771) * 0.8)) + ((wide4_75770 * 0.35) * (num(({ const Value t167869[] = {get(i_75741, NM(131), SITE(112186)), Value(6.0), Value(e_75767)}; call(G.hash_228, undefined, t167869, uint32_t(3)); })) - 0.5))))}; invoke(t167867, NM(108), SITE(112187), t167868, uint32_t(1)); }); }); Value t167876 = ({ const Value t167870 = P15_75749; ({ const Value t167871[] = {Value(y_75766)}; invoke(t167870, NM(256), SITE(112188), t167871, uint32_t(1)); }); }); double t167877 = (wide4_75770 * num(get(P15_75749, NM(250), SITE(112189)))); Value t167878 = ({ const Value t167872 = K_75740; ({ const Value t167873[] = {smoke6_75758, hot3_75759, Value(((0.6 * live3_75756) * num(({ const Value t167874[] = {Value(y_75766), Value((h4_75754 - 90.0)), Value(h4_75754)}; call(G.ease_227, undefined, t167874, uint32_t(3)); }))))}; invoke(t167872, NM(249), SITE(112190), t167873, uint32_t(3)); }); }); f68(c2_75743, t167875, t167876, t167877, t167878, Value(a2_75772), Value(Jmod(e_75767, 3.0))); });
}
(void)(y_75766 = (y_75766 + (wide4_75770 * 0.62)));
}
} }
{
double old3_75773 = (1.0 - num(({ const Value t167879[] = {Value(t_75751), Value(40.0), Value(120.0)}; call(G.ease_227, undefined, t167879, uint32_t(3)); })));
{ double e_75774 = 0.0;
for (; (e_75774 < 9.0); (e_75774 = (e_75774 + 1.0))) {
(void)({ Value t167892 = ({ const Value t167881 = P15_75749; ({ const Value t167882[] = {Value((({ double t167884 = (e_75774 - 4.0); (t167884 * (4.0 + (6.0 * num(({ const Value t167883[] = {Value(t_75751), Value(0.0), Value(12.0)}; call(G.ease_227, undefined, t167883, uint32_t(3)); }))))); }) + (0.5 * t_75751)))}; invoke(t167881, NM(108), SITE(112191), t167882, uint32_t(1)); }); }); Value t167893 = ({ const Value t167885 = P15_75749; ({ const Value t167886[] = {Value(((3.0 + (4.0 * num(({ const Value t167887[] = {Value(e_75774), Value(3.0)}; call(G.hash_228, undefined, t167887, uint32_t(2)); })))) + (0.06 * t_75751)))}; invoke(t167885, NM(256), SITE(112192), t167886, uint32_t(1)); }); }); double t167894 = ({ double t167891 = ({ double t167890 = (6.0 + (10.0 * num(({ const Value t167888[] = {Value(t_75751), Value(0.0), Value(14.0)}; call(G.ease_227, undefined, t167888, uint32_t(3)); })))); (t167890 * (0.7 + (0.5 * num(({ const Value t167889[] = {Value(e_75774), Value(4.0)}; call(G.hash_228, undefined, t167889, uint32_t(2)); }))))); }); (t167891 * num(get(P15_75749, NM(250), SITE(112193)))); }); f68(c2_75743, t167892, t167893, t167894, smoke6_75758, Value((0.5 * old3_75773)), Value(Jmod(e_75774, 3.0))); });
} }
}
if ((live3_75756 > 0.01)) {
{
(void)f12339(h4_75754, Value(live3_75756), X_75755, c2_75743, P15_75749, T5_75742);
(void)({ const Value t167895 = c2_75743; invoke(t167895, NM(31), SITE(112194), nullptr, uint32_t(0)); });
(void)({ const double t167896 = live3_75756; set(c2_75743, NM(45), Value(t167896), SITE(112195)); t167896; });
(void)({ const Value t167897 = P15_75749; ({ const Value t167898[] = {listed({listed({Value((X_75755 - 2.0)), Value(h4_75754)}), listed({Value((X_75755 - 1.4)), Value(((h4_75754 - 16.0) - (6.0 * num(({ const Value t167899[] = {Value(double(i32((num(time_75746) * 20.0)) | i32(0.0))), Value(1.0)}; call(G.hash_228, undefined, t167899, uint32_t(2)); })))))}), listed({Value(X_75755), Value(((h4_75754 - 26.0) - (8.0 * num(({ const Value t167900[] = {Value(double(i32((num(time_75746) * 20.0)) | i32(0.0))), Value(2.0)}; call(G.hash_228, undefined, t167900, uint32_t(2)); })))))}), listed({Value((X_75755 + 1.4)), Value((h4_75754 - 16.0))}), listed({Value((X_75755 + 2.0)), Value(h4_75754)})}), ({ const Value t167901[] = {listed({Value(255.0), Value(236.0), Value(186.0)})}; call(css12_75744, undefined, t167901, uint32_t(1)); }), Value(false)}; invoke(t167897, NM(260), SITE(112196), t167898, uint32_t(3)); }); });
(void)({ const Value t167902 = c2_75743; invoke(t167902, NM(38), SITE(112197), nullptr, uint32_t(0)); });
(void)({ const Value t167903[] = {K_75740, ({ const Value t167904 = P15_75749; ({ const Value t167905[] = {Value(X_75755)}; invoke(t167904, NM(108), SITE(112198), t167905, uint32_t(1)); }); }), ({ const Value t167906 = P15_75749; ({ const Value t167907[] = {Value((h4_75754 - 6.0))}; invoke(t167906, NM(256), SITE(112199), t167907, uint32_t(1)); }); }), Value((70.0 + (60.0 * glow__75757))), listed({Value(255.0), Value(206.0), Value(130.0)}), Value(((0.9 * live3_75756) * glow__75757))}; call(G.glow3_2428, undefined, t167903, uint32_t(6)); });
}
}
return undefined;
}
// boatforsale 85679
Value w12425(const Call& c) { Globals& G = *now_; (void)c;     Value K_76437 = c[0]; Value q2_76438 = c[1]; Value T5_76439 = c[2]; 
Value P15_76440 = ({ const Value t170113[] = {K_76437, T5_76439}; call(G.small6_2672, undefined, t170113, uint32_t(2)); }); Value f3_76441 = get(T5_76439, NM(176), SITE(113546));
Value steel_76442 = ({ const Value t170114[] = {listed({Value(120.0), Value(120.0), Value(118.0)})}; call(f3_76441, undefined, t170114, uint32_t(1)); });
(void)({ const Value t170115 = P15_76440; ({ const Value t170116[] = {Value((-2.7)), Value(0.42), Value(5.6), Value(0.12), steel_76442}; invoke(t170115, NM(107), SITE(113547), t170116, uint32_t(5)); }); });
(void)({ const Value t170117 = P15_76440; ({ const Value t170118[] = {listed({listed({listed({Value(2.9), Value(0.48)}), listed({Value(4.1), Value(0.42)})}), listed({listed({Value(3.8), Value(0.42)}), listed({Value(3.8), Value(0.02)})}), listed({listed({Value(3.66), Value(0.02)}), listed({Value(3.94), Value(0.02)})}), listed({listed({Value(2.7), Value(0.5)}), listed({Value(3.0), Value(1.1)})}), listed({listed({Value((-2.0)), Value(0.54)}), listed({Value((-2.0)), Value(0.72)})}), listed({listed({Value((-0.2)), Value(0.54)}), listed({Value((-0.2)), Value(0.72)})}), listed({listed({Value(1.4), Value(0.54)}), listed({Value(1.4), Value(0.74)})})}), steel_76442, Value(Jmax(1.4, (0.07 * num(get(P15_76440, NM(250), SITE(113548))))))}; invoke(t170117, NM(261), SITE(113549), t170118, uint32_t(3)); }); });
(void)({ const Value t170119[] = {K_76437, ({ const Value t170120[] = {K_76437, ({ const Value t170121 = P15_76440; ({ const Value t170122[] = {Value(0.0)}; invoke(t170121, NM(108), SITE(113550), t170122, uint32_t(1)); }); }), ({ const Value t170123 = P15_76440; ({ const Value t170124[] = {Value(0.62)}; invoke(t170123, NM(256), SITE(113551), t170124, uint32_t(1)); }); }), get(P15_76440, NM(250), SITE(113552)), get(P15_76440, NM(254), SITE(113553))}; call(G.pen5_2427, undefined, t170120, uint32_t(5)); }), Value(0.0), Value(6.4), ({ const Value t170125[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(f3_76441, undefined, t170125, uint32_t(1)); }), made(SHAPE(515), {Value(0.9)})}; call(G.boat2_2658, undefined, t170119, uint32_t(6)); });
(void)({ const Value t170126 = P15_76440; ({ const Value t170127[] = {Value((-0.8)), Value(0.34), Value(0.34), ({ const Value t170128[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(f3_76441, undefined, t170128, uint32_t(1)); })}; invoke(t170126, NM(246), SITE(113554), t170127, uint32_t(4)); }); });
(void)({ const Value t170129 = P15_76440; ({ const Value t170130[] = {Value((-0.8)), Value(0.34), Value(0.17), ({ const Value t170131[] = {listed({Value(168.0), Value(170.0), Value(170.0)})}; call(f3_76441, undefined, t170131, uint32_t(1)); })}; invoke(t170129, NM(246), SITE(113555), t170130, uint32_t(4)); }); });
(void)({ const Value t170132 = P15_76440; ({ const Value t170133[] = {listed({listed({Value((-1.26)), Value(0.5)}), listed({Value((-1.1)), Value(0.76)}), listed({Value((-0.5)), Value(0.76)}), listed({Value((-0.34)), Value(0.5)}), listed({Value((-0.42)), Value(0.5)}), listed({Value((-0.56)), Value(0.7)}), listed({Value((-1.04)), Value(0.7)}), listed({Value((-1.18)), Value(0.5)})}), steel_76442}; invoke(t170132, NM(260), SITE(113556), t170133, uint32_t(2)); }); });
(void)({ const Value t170134 = P15_76440; ({ const Value t170135[] = {listed({listed({Value((-0.8)), Value(1.5)}), listed({Value((-0.5)), Value(2.6)}), listed({Value(1.0), Value(2.6)}), listed({Value(1.6), Value(1.6)})}), ({ const Value t170136[] = {listed({Value(210.0), Value(214.0), Value(212.0)})}; call(f3_76441, undefined, t170136, uint32_t(1)); })}; invoke(t170134, NM(260), SITE(113557), t170135, uint32_t(2)); }); });
(void)({ const Value t170137 = P15_76440; ({ const Value t170138[] = {Value((-2.6)), Value(1.0), Value(2.0), Value(0.6), ({ const Value t170139[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; call(f3_76441, undefined, t170139, uint32_t(1)); })}; invoke(t170137, NM(107), SITE(113558), t170138, uint32_t(5)); }); });
(void)({ const Value t170140 = P15_76440; ({ const Value t170141[] = {TX(8419), Value((-1.6)), Value(1.14), Value(0.4), ({ const Value t170142 = K_76437; ({ const Value t170143[] = {listed({Value(150.0), Value(40.0), Value(36.0)})}; invoke(t170142, NM(248), SITE(113559), t170143, uint32_t(1)); }); })}; invoke(t170140, NM(37), SITE(113560), t170141, uint32_t(5)); }); });
return undefined;
}
// cigarworks 87174
Value w12524(const Call& c) { Globals& G = *now_; (void)c;     Value K_77013 = c[0]; Value i_77014 = c[1]; Value T5_77015 = c[2]; 
Value P15_77016 = ({ const Value t171673[] = {K_77013, i_77014, T5_77015}; call(G.PT3_2736, undefined, t171673, uint32_t(3)); }); const Value t171674 = T5_77015; needObject(t171674); Value mat5_77017 = get(t171674, NM(255), SITE(114512)); Value br_77018 = ({ const Value t171675[] = {listed({Value(172.0), Value(92.0), Value(74.0)})}; call(mat5_77017, undefined, t171675, uint32_t(1)); }); Value pale2_77019 = ({ const Value t171676[] = {listed({Value(222.0), Value(208.0), Value(182.0)})}; call(mat5_77017, undefined, t171676, uint32_t(1)); }); double h4_77020 = 14.0;
(void)({ const Value t171677 = P15_77016; ({ const Value t171678[] = {Value((-34.0)), Value(0.0), Value(60.0), Value(h4_77020), br_77018}; invoke(t171677, NM(107), SITE(114513), t171678, uint32_t(5)); }); });
(void)({ const Value t171679 = P15_77016; ({ const Value t171680[] = {Value((-34.6)), Value((h4_77020 - 0.3)), Value(61.2), Value(0.8), pale2_77019}; invoke(t171679, NM(107), SITE(114514), t171680, uint32_t(5)); }); });
(void)({ const Value t171681 = P15_77016; ({ const Value t171682[] = {Value((-34.0)), Value(4.6), Value(60.0), Value(0.3), pale2_77019, Value(false)}; invoke(t171681, NM(107), SITE(114515), t171682, uint32_t(6)); }); });
{ double f3_77022 = 0.0;
for (; (f3_77022 < 3.0); (f3_77022 = (f3_77022 + 1.0))) {
{ double e_77023 = 0.0;
for (; (e_77023 < 17.0); (e_77023 = (e_77023 + 1.0))) {
{
double x_77024 = ((-32.4) + (e_77023 * 3.45));
(void)({ const Value t171685 = P15_77016; ({ const Value t171686[] = {listed({listed({Value((x_77024 - 0.9)), Value((1.0 + (f3_77022 * 4.5)))}), listed({Value((x_77024 - 0.9)), Value((3.2 + (f3_77022 * 4.5)))}), listed({Value(x_77024), Value((4.1 + (f3_77022 * 4.5))), Value((x_77024 + 0.9)), Value((3.2 + (f3_77022 * 4.5)))}), listed({Value((x_77024 + 0.9)), Value((1.0 + (f3_77022 * 4.5)))})}), ({ const Value t171687[] = {K_77013, ({ const Value t171688[] = {get(i_77014, NM(131), SITE(114516)), Value(e_77023), Value(f3_77022)}; call(G.hash_228, undefined, t171688, uint32_t(3)); })}; call(G.pane3_2426, undefined, t171687, uint32_t(2)); }), Value(less(get(P15_77016, NM(250), SITE(114517)), Value(2.0), 1))}; invoke(t171685, NM(501), SITE(114518), t171686, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t171689 = P15_77016; ({ const Value t171690[] = {Value(26.0), Value(0.0), Value(9.0), Value(25.0), br_77018}; invoke(t171689, NM(107), SITE(114519), t171690, uint32_t(5)); }); });
(void)({ const Value t171691 = P15_77016; ({ const Value t171692[] = {Value(25.6), Value(19.0), Value(9.8), Value(0.6), pale2_77019}; invoke(t171691, NM(107), SITE(114520), t171692, uint32_t(5)); }); });
(void)({ const Value t171693 = P15_77016; ({ const Value t171694[] = {Value(30.5), Value(21.8), Value(2.0), pale2_77019}; invoke(t171693, NM(246), SITE(114521), t171694, uint32_t(4)); }); });
Value t_77021 = get(get(K_77013, NM(146), SITE(114522)), NM(147), SITE(114523));
(void)({ const Value t171695 = P15_77016; ({ const Value t171696[] = {listed({listed({listed({Value(30.5), Value(21.8)}), listed({Value((30.5 + (std::sin(((num(t_77021) / 6.0) * M_PI)) * 1.0))), Value((21.8 + (std::cos(((num(t_77021) / 6.0) * M_PI)) * 1.0)))})}), listed({listed({Value(30.5), Value(21.8)}), listed({Value((30.5 + (std::sin(({ double t171697 = Jmod(num(t_77021), 1.0); (t171697 * G.TAU44_2726); })) * 1.5))), Value((21.8 + (std::cos(({ double t171698 = Jmod(num(t_77021), 1.0); (t171698 * G.TAU44_2726); })) * 1.5)))})})}), ({ const Value t171699[] = {listed({Value(54.0), Value(48.0), Value(46.0)})}; call(mat5_77017, undefined, t171699, uint32_t(1)); }), Value(1.2)}; invoke(t171695, NM(261), SITE(114524), t171696, uint32_t(3)); }); });
(void)({ const Value t171700 = P15_77016; ({ const Value t171701[] = {listed({listed({Value(25.4), Value(25.0)}), listed({Value(30.5), Value(31.0)}), listed({Value(35.6), Value(25.0)})}), ({ const Value t171702[] = {listed({Value(112.0), Value(118.0), Value(114.0)})}; call(mat5_77017, undefined, t171702, uint32_t(1)); })}; invoke(t171700, NM(260), SITE(114525), t171701, uint32_t(2)); }); });
(void)({ const Value t171703 = P15_77016; ({ const Value t171704[] = {Value(29.4), Value(0.0), Value(2.2), Value(3.6), ({ const Value t171705[] = {listed({Value(84.0), Value(64.0), Value(54.0)})}; call(mat5_77017, undefined, t171705, uint32_t(1)); })}; invoke(t171703, NM(107), SITE(114526), t171704, uint32_t(5)); }); });
(void)({ const Value t171706 = P15_77016; ({ const Value t171707[] = {Value((-24.0)), Value(9.6), Value(26.0), Value(2.0), pale2_77019}; invoke(t171706, NM(107), SITE(114527), t171707, uint32_t(5)); }); });
(void)({ const Value t171708 = P15_77016; ({ const Value t171709[] = {TX(8458), Value((-11.0)), Value(10.0), Value(1.3), ({ const Value t171710[] = {listed({Value(122.0), Value(52.0), Value(46.0)})}; call(mat5_77017, undefined, t171710, uint32_t(1)); })}; invoke(t171708, NM(37), SITE(114528), t171709, uint32_t(5)); }); });
(void)({ const Value t171711 = P15_77016; ({ const Value t171712[] = {listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-4.0)), Value(h4_77020)}), listed({Value(26.0), Value(h4_77020)}), listed({Value(26.0), Value(0.0)})}), ({ const Value t171713[] = {K_77013, Value(0.05)}; call(G.dark2_2737, undefined, t171713, uint32_t(2)); }), Value(false)}; invoke(t171711, NM(260), SITE(114529), t171712, uint32_t(3)); }); });
if (less(get(get(K_77013, NM(186), SITE(114530)), NM(218), SITE(114531)), Value(0.01), 1)) {
(void)({ const Value t171714[] = {K_77013, ({ const Value t171715 = P15_77016; ({ const Value t171716[] = {Value(30.5)}; invoke(t171715, NM(108), SITE(114532), t171716, uint32_t(1)); }); }), ({ const Value t171717 = P15_77016; ({ const Value t171718[] = {Value(21.8)}; invoke(t171717, NM(256), SITE(114533), t171718, uint32_t(1)); }); }), Value((6.0 * num(get(P15_77016, NM(250), SITE(114534))))), G.WARM18_2728, Value((0.5 * num(get(get(K_77013, NM(186), SITE(114535)), NM(218), SITE(114536)))))}; call(G.glow3_2428, undefined, t171714, uint32_t(6)); });
}
for (Walk t171719(listed({Value((-40.0)), Value(40.0)})); t171719.next();) { Value x_77025 = t171719.now();
(void)({ double t171721 = double(i32(num(add(get(i_77014, NM(131), SITE(114537)), x_77025))) & i32(1023.0)); f3015(K_77013, P15_77016, x_77025, Value(13.0), Value(t171721), ({ const Value t171720[] = {G.LEAF2_2731}; call(mat5_77017, undefined, t171720, uint32_t(1)); }), TX(2091)); });
}
return undefined;
}
// oakgate 87499
Value w12547(const Call& c) { Globals& G = *now_; (void)c;     Value K_77209 = c[0]; Value i_77210 = c[1]; Value T5_77211 = c[2]; 
Value P15_77212 = ({ const Value t172385[] = {K_77209, T5_77211}; call(G.P04_2735, undefined, t172385, uint32_t(2)); }); Value mat5_77213 = get(T5_77211, NM(255), SITE(114863)); Value br_77214 = ({ const Value t172386[] = {listed({Value(160.0), Value(92.0), Value(74.0)})}; call(mat5_77213, undefined, t172386, uint32_t(1)); }); Value w_77215 = ({ const Value t172387[] = {listed({Value(240.0), Value(238.0), Value(230.0)})}; call(mat5_77213, undefined, t172387, uint32_t(1)); });
for (Walk t172388(listed({listed({Value((-6.4)), Value(60.0), Value(12.0)}), listed({Value(6.4), Value(60.0), Value(12.0)}), listed({Value((-9.0)), Value(36.0), Value(14.0)}), listed({Value(9.0), Value(36.0), Value(14.0)}), listed({Value((-13.0)), Value(16.0), Value(16.0)}), listed({Value(13.4), Value(16.0), Value(16.0)})})); t172388.next();) { const Value t172389 = listOf(t172388.now()); Value x_77216 = element(t172389, 0.0); Value z_77217 = element(t172389, 1.0); Value h4_77218 = element(t172389, 2.0);
{
Value zz_77219 = add(get(i_77210, NM(133), SITE(114864)), z_77217); Value Q4_77220 = ({ const Value t172390[] = {K_77209, ({ const Value t172391 = K_77209; ({ const Value t172392[] = {add(get(i_77210, NM(77), SITE(114865)), x_77216), zz_77219}; invoke(t172391, NM(311), SITE(114866), t172392, uint32_t(2)); }); }), add(({ const Value t172393 = K_77209; ({ const Value t172394[] = {({ const Value t172395 = get(K_77209, NM(78), SITE(114867)); ({ const Value t172396[] = {add(get(i_77210, NM(77), SITE(114868)), x_77216), zz_77219}; invoke(t172395, NM(53), SITE(114869), t172396, uint32_t(2)); }); }), zz_77219}; invoke(t172393, NM(312), SITE(114870), t172394, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t172397 = get(K_77209, NM(196), SITE(114871)); (num(t172397) / num(add(zz_77219, get(K_77209, NM(300), SITE(114872))))); })), get(T5_77211, NM(48), SITE(114873))}; call(G.pen5_2427, undefined, t172390, uint32_t(5)); });
(void)({ double t172407 = double(i32(num(({ Value t172398 = get(i_77210, NM(131), SITE(114874)); add(t172398, Value((num(x_77216) * 3.0))); }))) | i32(0.0)); f3015(K_77209, Q4_77220, Value(0.0), h4_77218, Value(t172407), ({ const Value t172399 = K_77209; ({ const Value t172400[] = {({ const Value t172401 = K_77209; ({ const Value t172402[] = {({ const Value t172403 = K_77209; ({ const Value t172404[] = {zz_77219, ({ const Value t172405 = get(K_77209, NM(186), SITE(114875)); ({ const Value t172406[] = {G.OAK_2732}; invoke(t172405, NM(282), SITE(114876), t172406, uint32_t(1)); }); })}; invoke(t172403, NM(299), SITE(114877), t172404, uint32_t(2)); }); }), get(get(K_77209, NM(186), SITE(114878)), NM(78), SITE(114879)), Value((0.3 * (1.0 - num(get(get(K_77209, NM(186), SITE(114880)), NM(278), SITE(114881))))))}; invoke(t172401, NM(249), SITE(114882), t172402, uint32_t(3)); }); })}; invoke(t172399, NM(248), SITE(114883), t172400, uint32_t(1)); }); }), TX(2092)); });
}
}
(void)({ const Value t172408 = P15_77212; ({ const Value t172409[] = {listed({listed({Value((-3.6)), Value(0.0)}), listed({Value((-1.0)), Value(2.2)}), listed({Value(1.0), Value(2.2)}), listed({Value(3.6), Value(0.0)})}), ({ const Value t172410[] = {listed({Value(206.0), Value(190.0), Value(158.0)})}; call(mat5_77213, undefined, t172410, uint32_t(1)); }), Value(false)}; invoke(t172408, NM(260), SITE(114884), t172409, uint32_t(3)); }); });
for (Walk t172411(listed({Value((-1.0)), Value(1.0)})); t172411.next();) { Value d_77221 = t172411.now();
{
(void)({ const Value t172412 = P15_77212; ({ const Value t172413[] = {listed({listed({Value((num(d_77221) * 4.6)), Value(0.0)}), listed({Value((num(d_77221) * 4.6)), Value(1.8)}), listed({Value((num(d_77221) * 9.0)), Value(1.7), Value((num(d_77221) * 13.0)), Value(1.0)}), listed({Value((num(d_77221) * 13.0)), Value(0.0)})}), br_77214}; invoke(t172412, NM(501), SITE(114885), t172413, uint32_t(2)); }); });
(void)({ const Value t172414 = P15_77212; ({ const Value t172415[] = {Value(((num(d_77221) * 5.0) - 0.9)), Value(0.0), Value(1.8), Value(3.4), br_77214}; invoke(t172414, NM(107), SITE(114886), t172415, uint32_t(5)); }); });
(void)({ const Value t172416 = P15_77212; ({ const Value t172417[] = {Value(((num(d_77221) * 5.0) - 1.1)), Value(3.3), Value(2.2), Value(0.35), w_77215}; invoke(t172416, NM(107), SITE(114887), t172417, uint32_t(5)); }); });
(void)({ const Value t172418 = P15_77212; ({ const Value t172419[] = {Value((num(d_77221) * 5.0)), Value(4.0), Value(0.42), w_77215}; invoke(t172418, NM(246), SITE(114888), t172419, uint32_t(4)); }); });
(void)({ const Value t172420 = P15_77212; ({ const Value t172421[] = {({ Arr* t172422 = array(4); t172422->push(listed({listed({Value((num(d_77221) * 4.1)), Value(0.2)}), listed({Value((num(d_77221) * 4.1)), Value(2.6)})})); t172422->push(listed({listed({Value((num(d_77221) * 4.1)), Value(2.6)}), listed({Value((num(d_77221) * 1.2)), Value(3.0)})})); t172422->push(listed({listed({Value((num(d_77221) * 4.1)), Value(0.4)}), listed({Value((num(d_77221) * 1.2)), Value(0.4)})})); spread(t172422, ({ const Value t172423 = global(NM(169), SITE(114889)); ({ const Value t172424[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w12548, "", 2, {d_77221}, 2))}; invoke(t172423, NM(125), SITE(114890), t172424, uint32_t(2)); }); })); Value{t172422}; }), ({ const Value t172425[] = {listed({Value(48.0), Value(50.0), Value(50.0)})}; call(mat5_77213, undefined, t172425, uint32_t(1)); }), Value(1.1)}; invoke(t172420, NM(261), SITE(114891), t172421, uint32_t(3)); }); });
}
}
(void)({ const Value t172426 = P15_77212; ({ const Value t172427[] = {({ Value t172428 = listed({TX(8467), TX(8468), TX(8469), TX(8470)}); element(t172428, Jmod(num(get(i_77210, NM(131), SITE(114892))), 4.0)); }), Value(9.0), Value(0.7), Value(0.7), w_77215}; invoke(t172426, NM(37), SITE(114893), t172427, uint32_t(5)); }); });
(void)({ const Value t172429[] = {K_77209, P15_77212, listed({listed({Value((-5.0)), Value(4.0)}), listed({Value(5.0), Value(4.0)})}), G.WARM18_2728, Value(1.0), Value(3.0)}; call(G.lampRow_2482, undefined, t172429, uint32_t(6)); });
return undefined;
}
// springpool 87535
Value w12552(const Call& c) { Globals& G = *now_; (void)c;     Value K_77238 = c[0]; Value i_77239 = c[1]; Value T5_77240 = c[2]; 
const Value t172478 = K_77238; needObject(t172478); Value c2_77241 = get(t172478, NM(154), SITE(114922)); Value L3_77242 = get(t172478, NM(186), SITE(114923)); Value css12_77243 = get(t172478, NM(248), SITE(114924)); Value mixc17_77244 = get(t172478, NM(249), SITE(114925)); const Value t172479 = T5_77240; needObject(t172479); Value r_77245 = get(t172479, NM(152), SITE(114926)); Value X_77246 = get(i_77239, NM(77), SITE(114927)); double zf_77247 = 122.0; double zn_77248 = 58.0; Value sd_77249 = get(get(K_77238, NM(144), SITE(114928)), NM(131), SITE(114929)); Value H6_77250 = ({ const Value t172480[] = {K_77238, X_77246}; call(G.levOf_2764, undefined, t172480, uint32_t(2)); }); Value at15_77251 = Value(function(w12553, "at15", 2, {K_77238, X_77246, H6_77250}, 2));
Value y02_77254 = element(({ const Value t172481[] = {Value(0.0), Value(zf_77247)}; call(at15_77251, undefined, t172481, uint32_t(2)); }), 1.0); Value y12_77255 = element(({ const Value t172482[] = {Value(0.0), Value(zn_77248)}; call(at15_77251, undefined, t172482, uint32_t(2)); }), 1.0); Value sky2_77256 = (truthy(get(L3_77242, NM(336), SITE(114933))) ? ({ const Value t172483[] = {get(L3_77242, NM(289), SITE(114930)), get(L3_77242, NM(13), SITE(114931)), Value(0.3)}; call(mixc17_77244, undefined, t172483, uint32_t(3)); }) : get(L3_77242, NM(289), SITE(114932)));
(void)f12555(1.06, c2_77241, at15_77251, sd_77249, i_77239, zn_77248, zf_77247);
(void)({ const Value t172486 = ({ const Value t172484 = T5_77240; ({ const Value t172485[] = {listed({Value(222.0), Value(212.0), Value(184.0)})}; invoke(t172484, NM(255), SITE(114934), t172485, uint32_t(1)); }); }); set(c2_77241, NM(25), t172486, SITE(114935)); t172486; });
(void)({ const Value t172487 = c2_77241; invoke(t172487, NM(176), SITE(114936), nullptr, uint32_t(0)); });
(void)f12555(1.0, c2_77241, at15_77251, sd_77249, i_77239, zn_77248, zf_77247);
Value g_77257 = ({ const Value t172488 = c2_77241; ({ const Value t172489[] = {Value(0.0), y02_77254, Value(0.0), y12_77255}; invoke(t172488, NM(280), SITE(114937), t172489, uint32_t(4)); }); });
(void)({ const Value t172490 = g_77257; ({ const Value t172491[] = {Value(0.0), ({ const Value t172492[] = {({ const Value t172493[] = {({ const Value t172494[] = {({ const Value t172495 = L3_77242; ({ const Value t172496[] = {listed({Value(72.0), Value(158.0), Value(164.0)})}; invoke(t172495, NM(282), SITE(114938), t172496, uint32_t(1)); }); }), sky2_77256, Value(0.22)}; call(mixc17_77244, undefined, t172494, uint32_t(3)); }), get(L3_77242, NM(78), SITE(114939)), Value(0.12)}; call(mixc17_77244, undefined, t172493, uint32_t(3)); })}; call(css12_77243, undefined, t172492, uint32_t(1)); })}; invoke(t172490, NM(43), SITE(114940), t172491, uint32_t(2)); }); });
(void)({ const Value t172497 = g_77257; ({ const Value t172498[] = {Value(1.0), ({ const Value t172499[] = {({ const Value t172500[] = {({ const Value t172501 = L3_77242; ({ const Value t172502[] = {listed({Value(158.0), Value(216.0), Value(200.0)})}; invoke(t172501, NM(282), SITE(114941), t172502, uint32_t(1)); }); }), sky2_77256, Value(0.14)}; call(mixc17_77244, undefined, t172500, uint32_t(3)); })}; call(css12_77243, undefined, t172499, uint32_t(1)); })}; invoke(t172497, NM(43), SITE(114942), t172498, uint32_t(2)); }); });
(void)({ const Value t172503 = g_77257; set(c2_77241, NM(25), t172503, SITE(114943)); t172503; });
(void)({ const Value t172504 = c2_77241; invoke(t172504, NM(176), SITE(114944), nullptr, uint32_t(0)); });
const Value t172506 = listOf(({ const Value t172505[] = {Value(4.0), Value(88.0)}; call(at15_77251, undefined, t172505, uint32_t(2)); })); Value cx_77258 = element(t172506, 0.0); Value cy_77259 = element(t172506, 1.0); double m3_77260 = ({ Value t172507 = get(K_77238, NM(196), SITE(114945)); (num(t172507) / num(add(Value(88.0), get(K_77238, NM(300), SITE(114946))))); });
for (Walk t172508(listed({listed({Value(1.0), listed({Value(48.0), Value(150.0), Value(176.0)}), Value(0.55)}), listed({Value(0.66), listed({Value(28.0), Value(112.0), Value(160.0)}), Value(0.6)}), listed({Value(0.34), listed({Value(20.0), Value(74.0), Value(130.0)}), Value(0.65)})})); t172508.next();) { const Value t172509 = listOf(t172508.now()); Value k_77270 = element(t172509, 0.0); Value q2_77271 = element(t172509, 1.0); Value a2_77272 = element(t172509, 2.0);
{
(void)({ const Value t172510 = c2_77241; invoke(t172510, NM(174), SITE(114947), nullptr, uint32_t(0)); });
(void)({ const Value t172511 = c2_77241; ({ const Value t172512[] = {cx_77258, cy_77259, Value(((25.0 * num(k_77270)) * m3_77260)), Value(((({ double t172513 = ((4.6 * num(k_77270)) * m3_77260); (t172513 * (num(y12_77255) - num(y02_77254))); }) / (30.0 * m3_77260)) + 1.0)), Value(0.0), Value(0.0), Value(G.TAU44_2726)}; invoke(t172511, NM(175), SITE(114948), t172512, uint32_t(7)); }); });
(void)({ const Value t172518 = ({ const Value t172514[] = {({ const Value t172515[] = {({ const Value t172516 = L3_77242; ({ const Value t172517[] = {q2_77271}; invoke(t172516, NM(282), SITE(114949), t172517, uint32_t(1)); }); }), get(L3_77242, NM(78), SITE(114950)), Value(0.1)}; call(mixc17_77244, undefined, t172515, uint32_t(3)); }), a2_77272}; call(css12_77243, undefined, t172514, uint32_t(2)); }); set(c2_77241, NM(25), t172518, SITE(114951)); t172518; });
(void)({ const Value t172519 = c2_77241; invoke(t172519, NM(176), SITE(114952), nullptr, uint32_t(0)); });
}
}
{ double e_77273 = 0.0;
for (; (e_77273 < 7.0); (e_77273 = (e_77273 + 1.0))) {
{
const Value t172525 = listOf(({ const Value t172521[] = {Value(((num(({ const Value t172522[] = {Value(e_77273)}; call(r_77245, undefined, t172522, uint32_t(1)); })) - 0.5) * 60.0)), ({ const Value t172523[] = {Value((zn_77248 + 12.0)), Value((zf_77247 - 16.0)), ({ const Value t172524[] = {Value((e_77273 + 10.0))}; call(r_77245, undefined, t172524, uint32_t(1)); })}; call(G.mix3_225, undefined, t172523, uint32_t(3)); })}; call(at15_77251, undefined, t172521, uint32_t(2)); })); Value px3_77274 = element(t172525, 0.0); Value py2_77275 = element(t172525, 1.0);
(void)({ const Value t172528 = ({ const Value t172526[] = {({ const Value t172527[] = {get(L3_77242, NM(48), SITE(114953)), G.WHITE17_2727, Value((0.5 * num(get(L3_77242, NM(278), SITE(114954)))))}; call(mixc17_77244, undefined, t172527, uint32_t(3)); }), Value(((0.3 * num(get(L3_77242, NM(278), SITE(114955)))) + 0.05))}; call(css12_77243, undefined, t172526, uint32_t(2)); }); set(c2_77241, NM(25), t172528, SITE(114956)); t172528; });
(void)({ const Value t172529 = c2_77241; ({ const Value t172530[] = {add(px3_77274, Value((2.0 * std::sin(({ double t172531 = (num(get(K_77238, NM(148), SITE(114957))) * 0.7); (t172531 + e_77273); }))))), py2_77275, Value((9.0 + (9.0 * num(({ const Value t172532[] = {Value((e_77273 + 20.0))}; call(r_77245, undefined, t172532, uint32_t(1)); }))))), Value(0.9)}; invoke(t172529, NM(44), SITE(114958), t172530, uint32_t(4)); }); });
}
} }
if (truthy(({ const bool t172535 = (less(({ const Value t172533[] = {K_77238}; call(G.doyOf2_2738, undefined, t172533, uint32_t(1)); }), Value(80.0), 0) || less(({ const Value t172534[] = {K_77238}; call(G.doyOf2_2738, undefined, t172534, uint32_t(1)); }), Value(320.0), 1)); t172535 ? Value(t172535) : Value(double(i32(num(get(i_77239, NM(131), SITE(114959)))) & i32(1.0))); }))) {
{ double e_77276 = 0.0;
for (; (e_77276 < 3.0); (e_77276 = (e_77276 + 1.0))) {
{
double z_77277 = (74.0 + (e_77276 * 13.0)); const Value t172540 = listOf(({ const Value t172537[] = {({ Value t172539 = get(K_77238, NM(148), SITE(114960)); add(t172539, Value((num(({ const Value t172538[] = {Value((30.0 + e_77276))}; call(r_77245, undefined, t172538, uint32_t(1)); })) * 90.0))); }), Value(0.35), Value(13.0)}; call(G.turn_2704, undefined, t172537, uint32_t(3)); })); Value u_77278 = element(t172540, 0.0); Value dir_77279 = element(t172540, 1.0); const Value t172542 = listOf(({ const Value t172541[] = {add(Value(((-8.0) + (e_77276 * 11.0))), u_77278), Value(z_77277)}; call(at15_77251, undefined, t172541, uint32_t(2)); })); Value x_77280 = element(t172542, 0.0); Value y_77281 = element(t172542, 1.0);
(void)({ double t172544 = ({ Value t172543 = get(K_77238, NM(196), SITE(114961)); (num(t172543) / num(add(Value(z_77277), get(K_77238, NM(300), SITE(114962))))); }); f3090(K_77238, x_77280, y_77281, t172544, dir_77279, (1.0 - (0.28 * double((e_77276 == 2.0)))), T5_77240); });
}
} }
}
Value P15_77261 = ({ Arr* t172545 = array(4); t172545->push(K_77238); spread(t172545, ({ const Value t172546[] = {Value(26.0), Value(70.0)}; call(at15_77251, undefined, t172546, uint32_t(2)); })); t172545->push(Value(({ Value t172547 = get(K_77238, NM(196), SITE(114963)); (num(t172547) / num(add(Value(70.0), get(K_77238, NM(300), SITE(114964))))); }))); t172545->push(get(T5_77240, NM(48), SITE(114965))); const Value t172545r = call(G.pen5_2427, undefined, t172545->a, uint32_t(t172545->n)); keep(t172545); t172545r; });
(void)({ const Value t172548 = P15_77261; ({ const Value t172549[] = {Value((-6.0)), Value((-0.4)), Value(14.0), Value(1.1), ({ const Value t172550 = T5_77240; ({ const Value t172551[] = {listed({Value(176.0), Value(158.0), Value(130.0)})}; invoke(t172550, NM(255), SITE(114966), t172551, uint32_t(1)); }); })}; invoke(t172548, NM(107), SITE(114967), t172549, uint32_t(5)); }); });
(void)({ const Value t172552 = P15_77261; ({ const Value t172553[] = {({ Arr* t172554 = array(5); t172554->push(listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-9.0)), Value((-0.5))})})); t172554->push(listed({listed({Value((-6.0)), Value(1.7)}), listed({Value((-9.0)), Value(0.4)})})); t172554->push(listed({listed({Value((-6.0)), Value(0.7)}), listed({Value((-6.0)), Value(1.7)})})); spread(t172554, ({ const Value t172555[] = {P15_77261, Value((-5.0)), Value(8.0), Value(7.0), Value(0.7), Value(1.7)}; call(G.rows__2775, undefined, t172555, uint32_t(6)); })); t172554->push(listed({listed({Value((-5.0)), Value(1.7)}), listed({Value(8.0), Value(1.7)})})); Value{t172554}; }), ({ const Value t172556 = T5_77240; ({ const Value t172557[] = {listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t172556, NM(255), SITE(114968), t172557, uint32_t(1)); }); }), Value(1.2)}; invoke(t172552, NM(261), SITE(114969), t172553, uint32_t(3)); }); });
if (truthy(({ const Value t172558[] = {K_77238}; call(G.day13_2740, undefined, t172558, uint32_t(1)); }))) {
{
{ double e_77282 = 0.0;
for (; (e_77282 < 4.0); (e_77282 = (e_77282 + 1.0))) {
(void)({ const Value t172560[] = {K_77238, P15_77261, Value(((-4.0) + (e_77282 * 2.7))), Value(0.7), ({ const Value t172561 = T5_77240; ({ const Value t172562[] = {({ Value t172564 = G.SHADE_2667; element(t172564, Jmod(num(({ double t172563 = e_77282; add(Value(t172563), get(i_77239, NM(131), SITE(114970))); })), 6.0)); })}; invoke(t172561, NM(255), SITE(114971), t172562, uint32_t(1)); }); }), ({ const Value t172565 = T5_77240; ({ const Value t172566[] = {({ Value t172567 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)})}); element(t172567, double(i32(e_77282) & i32(1.0))); })}; invoke(t172565, NM(255), SITE(114972), t172566, uint32_t(1)); }); }), Value(double(i32(e_77282) & i32(1.0)))}; call(G.body_2745, undefined, t172560, uint32_t(7)); });
} }
{ double e_77283 = 0.0;
for (; (e_77283 < 5.0); (e_77283 = (e_77283 + 1.0))) {
{
double z_77284 = (68.0 + (e_77283 * 8.0)); const Value t172572 = listOf(({ const Value t172569[] = {Value(({ double t172571 = ((-28.0) + (e_77283 * 9.0)); (t172571 + (2.0 * std::sin(({ double t172570 = (num(get(K_77238, NM(148), SITE(114973))) * 0.3); (t172570 + e_77283); })))); })), Value(z_77284)}; call(at15_77251, undefined, t172569, uint32_t(2)); })); Value x_77285 = element(t172572, 0.0); Value y_77286 = element(t172572, 1.0); double q2_77287 = ({ Value t172573 = get(K_77238, NM(196), SITE(114974)); (num(t172573) / num(add(Value(z_77284), get(K_77238, NM(300), SITE(114975))))); });
(void)({ const Value t172576 = ({ const Value t172574 = T5_77240; ({ const Value t172575[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; invoke(t172574, NM(255), SITE(114976), t172575, uint32_t(1)); }); }); set(c2_77241, NM(25), t172576, SITE(114977)); t172576; });
(void)({ const Value t172577 = c2_77241; invoke(t172577, NM(174), SITE(114978), nullptr, uint32_t(0)); });
(void)({ const Value t172578 = c2_77241; ({ const Value t172579[] = {x_77285, Value((num(y_77286) - (0.2 * q2_77287))), Value((0.17 * q2_77287)), Value(0.0), Value(G.TAU44_2726)}; invoke(t172578, NM(190), SITE(114979), t172579, uint32_t(5)); }); });
(void)({ const Value t172580 = c2_77241; invoke(t172580, NM(176), SITE(114980), nullptr, uint32_t(0)); });
if (truthy(double(i32(e_77283) & i32(1.0)))) {
{
(void)({ const Value t172584 = ({ const Value t172581 = T5_77240; ({ const Value t172582[] = {({ Value t172583 = G.SHADE_2667; element(t172583, Jmod(e_77283, 6.0)); })}; invoke(t172581, NM(255), SITE(114981), t172582, uint32_t(1)); }); }); set(c2_77241, NM(25), t172584, SITE(114982)); t172584; });
(void)({ const Value t172585 = c2_77241; invoke(t172585, NM(174), SITE(114983), nullptr, uint32_t(0)); });
(void)({ const Value t172586 = c2_77241; ({ const Value t172587[] = {add(x_77285, Value((0.8 * q2_77287))), y_77286, Value((0.62 * q2_77287)), Value((0.16 * q2_77287)), Value(0.0), Value(0.0), Value(G.TAU44_2726)}; invoke(t172586, NM(175), SITE(114984), t172587, uint32_t(7)); }); });
(void)({ const Value t172588 = c2_77241; invoke(t172588, NM(176), SITE(114985), nullptr, uint32_t(0)); });
}
}
}
} }
}
}
return undefined;
}
// free 88546
Value w12660(const Call& c) { (void)c;     Value K_77953 = c[0]; Value X_77954 = c[1]; Value w_77955 = c[2]; 
return ({ const Value t174680 = ({ const Value t174676 = K_77953; ({ const Value t174677[] = {X_77954, w_77955}; invoke(t174676, NM(320), SITE(116106), t174677, uint32_t(2)); }); }); !truthy(t174680) ? t174680 : Value(!truthy(({ const Value t174678 = get(K_77953, NM(212), SITE(116107)); ({ const Value t174679[] = {Value(function(w12661, "", 1, {X_77954, w_77955}, 2))}; invoke(t174678, NM(55), SITE(116108), t174679, uint32_t(1)); }); }))); });
}
// lampOf 90106
Value w12788(const Call& c) { Globals& G = *now_; (void)c;     Value w_78287 = c[0]; Value s2_78288 = c[1]; 
Value t_78289 = get(({ const Value t175240[] = {w_78287, s2_78288}; call(G.chapter_2856, undefined, t175240, uint32_t(2)); }), NM(900), SITE(116526));
if (!truthy(t_78289)) {
return Value(0.0);
}
double v_78290 = 0.1;
for (Walk t175241(get(t_78289, NM(76), SITE(116527))); t175241.next();) { Value h4_78291 = t175241.now();
(void)(v_78290 = ({ double t175247 = v_78290; Jmax(t175247, num(({ const Value t175242[] = {Value(0.1), ({ Value t175243 = G.LAMP5_2864; element(t175243, get(h4_78291, NM(56), SITE(116528))); }), Value(({ Value t175246 = ({ const Value t175244[] = {Value((num(s2_78288) - num(get(h4_78291, NM(120), SITE(116529))))), Value((-30.0)), Value(170.0)}; call(G.ease_227, undefined, t175244, uint32_t(3)); }); (num(t175246) * num(({ const Value t175245[] = {Value((num(get(h4_78291, NM(121), SITE(116530))) - num(s2_78288))), Value((-30.0)), Value(170.0)}; call(G.ease_227, undefined, t175245, uint32_t(3)); }))); }))}; call(G.mix3_225, undefined, t175242, uint32_t(3)); }))); }));
}
return Value(v_78290);
}
// chess 90930
Value w12882(const Call& c) { Globals& G = *now_; (void)c;     Value B13_78837 = c[0]; 
(void)({ const Value t176312 = B13_78837; ({ const Value t176313[] = {Value((-0.5)), Value(0.7), Value(1.0), Value(0.08), element(G.STONE3_2882, 2.0)}; invoke(t176312, NM(107), SITE(117003), t176313, uint32_t(5)); }); });
(void)({ const Value t176314 = B13_78837; ({ const Value t176315[] = {Value((-0.12)), Value(0.0), Value(0.24), Value(0.7), element(G.STONE3_2882, 1.0)}; invoke(t176314, NM(107), SITE(117004), t176315, uint32_t(5)); }); });
{ double i_78838 = 0.0;
for (; (i_78838 < 6.0); (i_78838 = (i_78838 + 1.0))) {
(void)({ const Value t176317 = B13_78837; ({ const Value t176318[] = {Value(((-0.38) + (i_78838 * 0.14))), Value(0.78), Value(0.06), Value((0.14 + (0.05 * Jmod(i_78838, 3.0)))), ((i_78838 < 3.0) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : listed({Value(50.0), Value(44.0), Value(40.0)})), Value(0.0)}; invoke(t176317, NM(107), SITE(117005), t176318, uint32_t(6)); }); });
} }
for (Walk t176319(listed({Value((-1.0)), Value(1.0)})); t176319.next();) { Value s2_78839 = t176319.now();
(void)({ const Value t176320 = B13_78837; ({ const Value t176321[] = {Value(((num(s2_78839) * 0.95) - 0.2)), Value(0.0), Value(0.4), Value(0.46), element(G.STONE3_2882, 1.0)}; invoke(t176320, NM(107), SITE(117006), t176321, uint32_t(5)); }); });
}
return undefined;
}
// open5 92854
Value w13001(const Call& c) { (void)c;     Value K_79229 = c[0]; Value t_79230 = c[1]; 
return ({ const bool t177195 = !!truthy(get(t_79230, NM(76), SITE(117603))); !t177195 ? Value(t177195) : ({ const Value t177193 = get(t_79230, NM(76), SITE(117604)); ({ const Value t177194[] = {Value(function(w13002, "", 1, {K_79229}, 2))}; invoke(t177193, NM(55), SITE(117605), t177194, uint32_t(1)); }); }); });
}
// apply 93146
Value w13019(const Call& c) { Globals& G = *now_; (void)c;      
return G.NOTHING_2975;
}
// function 93632
Value w13027(const Call& c) { Globals& G = *now_; (void)c;   const Value tint4_79283 = c.fn->held_()[0];  Value v_79285 = c[0]; Value i_79286 = c[1]; 
return Value((num(v_79285) * num(({ const Value t177269[] = {Value(1.0), Value((num(element(tint4_79283, i_79286)) / 255.0)), Value(0.55)}; call(G.mix3_225, undefined, t177269, uint32_t(3)); }))));
}
// lander 95661
Value w13160(const Call& c) { Globals& G = *now_; (void)c;     Value K_79988 = c[0]; Value i_79989 = c[1]; Value T5_79990 = c[2]; 
Value P15_79991 = ({ const Value t179193[] = {K_79988, i_79989, T5_79990}; call(G.begin2_3092, undefined, t179193, uint32_t(3)); }); Value mat5_79992 = ({ const Value t179194[] = {K_79988, T5_79990}; call(G.matOf_3109, undefined, t179194, uint32_t(2)); }); const Value t179195 = K_79988; needObject(t179195); Value c2_79993 = get(t179195, NM(154), SITE(118764)); Value r_79994 = get(T5_79990, NM(152), SITE(118765));
(void)({ const Value t179196 = P15_79991; ({ const Value t179197[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-4.4)), Value(0.1)})}), listed({listed({Value((-2.0)), Value(1.4)}), listed({Value((-4.1)), Value(0.5)})}), listed({listed({Value(2.0), Value(2.6)}), listed({Value(4.4), Value(0.1)})}), listed({listed({Value(2.0), Value(1.4)}), listed({Value(4.1), Value(0.5)})}), listed({listed({Value((-0.9)), Value(1.4)}), listed({Value((-1.6)), Value(0.0)})}), listed({listed({Value(0.9), Value(1.4)}), listed({Value(1.6), Value(0.0)})})}), null, Value(1.4)}; invoke(t179196, NM(261), SITE(118766), t179197, uint32_t(3)); }); });
for (Walk t179198(listed({Value((-4.4)), Value((-1.6)), Value(1.6), Value(4.4)})); t179198.next();) { Value x_79995 = t179198.now();
(void)({ const Value t179199 = P15_79991; ({ const Value t179200[] = {listed({listed({Value((num(x_79995) - 0.5)), Value(0.12)}), listed({add(x_79995, Value(0.5)), Value(0.12)}), listed({add(x_79995, Value(0.3)), Value(0.0)}), listed({Value((num(x_79995) - 0.3)), Value(0.0)})}), ({ const Value t179201[] = {listed({Value(176.0), Value(176.0), Value(172.0)})}; call(mat5_79992, undefined, t179201, uint32_t(1)); })}; invoke(t179199, NM(260), SITE(118767), t179200, uint32_t(2)); }); });
}
(void)({ const Value t179202 = P15_79991; ({ const Value t179203[] = {listed({listed({Value((-2.1)), Value(1.3)}), listed({Value((-2.1)), Value(3.0)}), listed({Value(2.1), Value(3.0)}), listed({Value(2.1), Value(1.3)}), listed({Value(1.3), Value(1.1)}), listed({Value((-1.3)), Value(1.1)})}), ({ const Value t179204[] = {G.GOLD3_3090}; call(mat5_79992, undefined, t179204, uint32_t(1)); })}; invoke(t179202, NM(260), SITE(118768), t179203, uint32_t(2)); }); });
(void)({ const Value t179205 = P15_79991; ({ const Value t179206[] = {listed({listed({listed({Value((-1.2)), Value(1.2)}), listed({Value((-1.4)), Value(2.9)})}), listed({listed({Value((-0.2)), Value(1.15)}), listed({Value(0.1), Value(2.95)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(0.9), Value(2.9)})}), listed({listed({Value((-2.0)), Value(2.1)}), listed({Value(2.0), Value(2.3)})})}), ({ const Value t179207 = T5_79990; ({ const Value t179208[] = {listed({Value(150.0), Value(106.0), Value(44.0)})}; invoke(t179207, NM(255), SITE(118769), t179208, uint32_t(1)); }); }), Value(0.8)}; invoke(t179205, NM(261), SITE(118770), t179206, uint32_t(3)); }); });
(void)({ const Value t179209 = P15_79991; ({ const Value t179210[] = {listed({listed({Value((-0.5)), Value(1.1)}), listed({Value(0.5), Value(1.1)}), listed({Value(0.75), Value(0.5)}), listed({Value((-0.75)), Value(0.5)})}), ({ const Value t179211[] = {listed({Value(96.0), Value(98.0), Value(100.0)})}; call(mat5_79992, undefined, t179211, uint32_t(1)); })}; invoke(t179209, NM(260), SITE(118771), t179210, uint32_t(2)); }); });
(void)({ const Value t179212 = P15_79991; ({ const Value t179213[] = {listed({listed({Value((-1.7)), Value(3.0)}), listed({Value((-2.0)), Value(3.9)}), listed({Value((-1.3)), Value(5.2)}), listed({Value((-0.2)), Value(5.7)}), listed({Value(1.3), Value(5.4)}), listed({Value(2.0), Value(4.4)}), listed({Value(1.6), Value(3.0)})}), ({ const Value t179214[] = {listed({Value(186.0), Value(186.0), Value(180.0)})}; call(mat5_79992, undefined, t179214, uint32_t(1)); })}; invoke(t179212, NM(260), SITE(118772), t179213, uint32_t(2)); }); });
(void)({ const Value t179215 = P15_79991; ({ const Value t179216[] = {listed({listed({Value((-0.9)), Value(4.2)}), listed({Value((-0.2)), Value(4.5)}), listed({Value((-0.9)), Value(4.9)})}), ({ const Value t179217[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; call(mat5_79992, undefined, t179217, uint32_t(1)); })}; invoke(t179215, NM(260), SITE(118773), t179216, uint32_t(2)); }); });
(void)({ const Value t179218 = P15_79991; ({ const Value t179219[] = {listed({listed({Value(0.9), Value(4.2)}), listed({Value(0.3), Value(4.5)}), listed({Value(0.95), Value(4.9)})}), ({ const Value t179220[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; call(mat5_79992, undefined, t179220, uint32_t(1)); })}; invoke(t179218, NM(260), SITE(118774), t179219, uint32_t(2)); }); });
(void)({ const Value t179221 = P15_79991; ({ const Value t179222[] = {listed({listed({listed({Value(0.0), Value(5.7)}), listed({Value(0.0), Value(6.6)})}), listed({listed({Value((-1.2)), Value(5.3)}), listed({Value((-1.6)), Value(6.1)})}), listed({listed({Value((-2.1)), Value(2.9)}), listed({Value((-3.6)), Value(0.5)})}), listed({listed({Value((-1.8)), Value(2.9)}), listed({Value((-3.3)), Value(0.5)})})})}; invoke(t179221, NM(261), SITE(118775), t179222, uint32_t(1)); }); });
(void)({ const Value t179223 = P15_79991; ({ const Value t179224[] = {Value(1.5), Value(5.8), Value(0.45), ({ const Value t179225[] = {listed({Value(200.0), Value(200.0), Value(194.0)})}; call(mat5_79992, undefined, t179225, uint32_t(1)); }), Value(true)}; invoke(t179223, NM(246), SITE(118776), t179224, uint32_t(5)); }); });
if (less(({ const Value t179226[] = {Value(1.0)}; call(r_79994, undefined, t179226, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t179227 = G.littles11_3114; ({ const Value t179228[] = {K_79988, made(SHAPE(1931), {Value(function(w13161, "r", 1, {r_79994}, 2)), get(i_79989, NM(131), SITE(118777))}), made(SHAPE(1932), {({ const Value t179229 = P15_79991; ({ const Value t179230[] = {Value(9.0)}; invoke(t179229, NM(108), SITE(118778), t179230, uint32_t(1)); }); }), ({ const Value t179231 = P15_79991; ({ const Value t179232[] = {Value(0.0)}; invoke(t179231, NM(256), SITE(118779), t179232, uint32_t(1)); }); }), get(P15_79991, NM(250), SITE(118780)), get(T5_79990, NM(48), SITE(118781))})}; invoke(t179227, NM(3110), SITE(118782), t179228, uint32_t(3)); }); });
}
for (Walk t179233(listed({listed({Value((-8.0)), Value(1.0)}), listed({Value(12.0), Value(2.0)})})); t179233.next();) { const Value t179234 = listOf(t179233.now()); Value x_79997 = element(t179234, 0.0); Value s2_79998 = element(t179234, 1.0);
(void)({ const Value t179235[] = {K_79988, add(get(i_79989, NM(77), SITE(118783)), x_79997), ({ Value t179236 = get(i_79989, NM(133), SITE(118784)); add(t179236, Value((less(x_79997, Value(0.0), 1) ? 3.0 : (-3.0)))); }), ({ Obj* t179237 = object(2); t179237->put(NM(139), Value((truthy(double(i32(num(s2_79998)) & i32(1.0))) ? 1.0 : (-1.0)))); copyInto(t179237, ({ const Value t179238[] = {K_79988, get(i_79989, NM(77), SITE(118785)), add(Value(Jmod(num(get(i_79989, NM(131), SITE(118786))), 7.0)), s2_79998)}; call(G.leap2_3103, undefined, t179238, uint32_t(3)); })); Value{t179237}; })}; call(G.who_3102, undefined, t179235, uint32_t(4)); });
}
(void)({ c2_79993; undefined; });
return undefined;
}
// function 96142
Value w13204(const Call& c) { (void)c;   const Value K_80324 = c.fn->held_()[0];  Value X_80329 = c[0]; 
return ({ const Value t180171 = get(K_80324, NM(144), SITE(119381)); ({ const Value t180172[] = {X_80329}; invoke(t180171, NM(40), SITE(119382), t180172, uint32_t(1)); }); });
}
// chochin 96755
Value w13275(const Call& c) { Globals& G = *now_; (void)c;     Value K_80627 = c[0]; Value P15_80628 = c[1]; Value x_80629 = c[2]; Value y_80630 = c[3]; Value w_80631 = c[4]; Value h4_80632 = c[5]; Value t_80633 = c[6]; Value t180656 = c[7]; if (t180656.undef()) t180656 = listed({Value(216.0), Value(48.0), Value(40.0)}); Value q2_80634 = t180656; Value t180657 = c[8]; if (t180657.undef()) t180657 = listed({Value(30.0), Value(20.0), Value(20.0)}); Value ink_80635 = t180657; Value t180658 = c[9]; if (t180658.undef()) t180658 = Value(1.0); Value on13_80636 = t180658; 
double n3_80637 = (num(({ const Value t180659[] = {K_80627}; call(G.eve3_3157, undefined, t180659, uint32_t(1)); })) * num(on13_80636));
if ((n3_80637 > 0.02)) {
(void)({ const Value t180660[] = {K_80627, ({ const Value t180661 = P15_80628; ({ const Value t180662[] = {x_80629}; invoke(t180661, NM(108), SITE(119596), t180662, uint32_t(1)); }); }), ({ const Value t180663 = P15_80628; ({ const Value t180664[] = {y_80630}; invoke(t180663, NM(256), SITE(119597), t180664, uint32_t(1)); }); }), Value(((Jmax(num(w_80631), num(h4_80632)) * 1.5) * num(get(P15_80628, NM(250), SITE(119598))))), listed({Value(255.0), Value(120.0), Value(70.0)}), Value((0.34 * n3_80637))}; call(G.glow3_2428, undefined, t180660, uint32_t(6)); });
}
const Value t180665 = K_80627; needObject(t180665); Value c2_80638 = get(t180665, NM(154), SITE(119599));
(void)({ const Value t180666 = c2_80638; invoke(t180666, NM(174), SITE(119600), nullptr, uint32_t(0)); });
(void)({ const Value t180667 = c2_80638; ({ const Value t180668[] = {({ const Value t180669 = P15_80628; ({ const Value t180670[] = {x_80629}; invoke(t180669, NM(108), SITE(119601), t180670, uint32_t(1)); }); }), ({ const Value t180671 = P15_80628; ({ const Value t180672[] = {y_80630}; invoke(t180671, NM(256), SITE(119602), t180672, uint32_t(1)); }); }), Value(({ double t180673 = (num(w_80631) / 2.0); (t180673 * num(get(P15_80628, NM(250), SITE(119603)))); })), Value(({ double t180674 = (num(h4_80632) / 2.0); (t180674 * num(get(P15_80628, NM(250), SITE(119604)))); })), Value(0.0), Value(0.0), Value(G.TAU54_3136)}; invoke(t180667, NM(175), SITE(119605), t180668, uint32_t(7)); }); });
(void)({ const Value t180678 = ({ const Value t180675[] = {K_80627, ({ const Value t180676 = K_80627; ({ const Value t180677[] = {q2_80634, listed({Value(255.0), Value(170.0), Value(90.0)}), Value((0.28 * n3_80637))}; invoke(t180676, NM(249), SITE(119606), t180677, uint32_t(3)); }); }), on13_80636}; call(G.lit6_3159, undefined, t180675, uint32_t(3)); }); set(c2_80638, NM(25), t180678, SITE(119607)); t180678; });
(void)({ const Value t180679 = c2_80638; invoke(t180679, NM(176), SITE(119608), nullptr, uint32_t(0)); });
if (((num(w_80631) * num(get(P15_80628, NM(250), SITE(119609)))) > 5.0)) {
{
(void)({ const Value t180681 = ({ const Value t180680[] = {K_80627, Value(0.3)}; call(G.shade7_3165, undefined, t180680, uint32_t(2)); }); set(c2_80638, NM(173), t180681, SITE(119610)); t180681; });
(void)({ const Value t180682 = c2_80638; invoke(t180682, NM(178), SITE(119611), nullptr, uint32_t(0)); });
}
}
if (((num(h4_80632) * num(get(P15_80628, NM(250), SITE(119612)))) > 12.0)) {
(void)({ const Value t180683 = P15_80628; ({ const Value t180684[] = {({ const Value t180685 = listed({Value(0.3), Value(0.1), Value((-0.1)), Value((-0.3))}); ({ const Value t180686[] = {Value(function(w13276, "", 1, {x_80629, w_80631, y_80630, h4_80632}, 2))}; invoke(t180685, NM(16), SITE(119613), t180686, uint32_t(1)); }); }), ({ const Value t180687[] = {K_80627, Value(0.16)}; call(G.shade7_3165, undefined, t180687, uint32_t(2)); }), Value(0.6)}; invoke(t180683, NM(261), SITE(119614), t180684, uint32_t(3)); }); });
}
for (Walk t180688(listed({Value((-1.0)), Value(1.0)})); t180688.next();) { Value d_80640 = t180688.now();
(void)({ const Value t180689 = P15_80628; ({ const Value t180690[] = {Value((num(x_80629) - (num(w_80631) * 0.3))), Value(({ Value t180691 = add(y_80630, Value(((num(d_80640) * num(h4_80632)) * 0.48))); (num(t180691) - (num(h4_80632) * 0.04)); })), Value((num(w_80631) * 0.6)), Value((num(h4_80632) * 0.08)), ({ const Value t180693 = ({ const Value t180692[] = {K_80627}; call(G.near6_2424, undefined, t180692, uint32_t(1)); }); ({ const Value t180694[] = {listed({Value(38.0), Value(34.0), Value(34.0)})}; call(t180693, undefined, t180694, uint32_t(1)); }); }), Value(false)}; invoke(t180689, NM(107), SITE(119615), t180690, uint32_t(6)); }); });
}
if (truthy(t_80633)) {
(void)({ const Value t180695[] = {K_80627, P15_80628, t_80633, x_80629, add(add(y_80630, Value(((num(lengthOf(({ Arr* t180696 = array(1); spread(t180696, t_80633); Value{t180696}; }), SITE(119616))) * num(h4_80632)) * 0.13))), Value(0.02)), Value((num(h4_80632) * 0.24)), ({ const Value t180697 = K_80627; ({ const Value t180698[] = {ink_80635, Value(0.92)}; invoke(t180697, NM(248), SITE(119617), t180698, uint32_t(2)); }); })}; call(G.down2_3156, undefined, t180695, uint32_t(7)); });
}
return undefined;
}
// onFloor 100748
Value w13491(const Call& c) { Globals& G = *now_; (void)c;     Value K_82026 = c[0]; Value X_82027 = c[1]; Value z_82028 = c[2]; Value o_82029 = c[3]; 
Value x_82030 = ({ const Value t183891 = K_82026; ({ const Value t183892[] = {X_82027, z_82028}; invoke(t183891, NM(311), SITE(121192), t183892, uint32_t(2)); }); }); double m3_82031 = ({ Value t183893 = get(K_82026, NM(196), SITE(121193)); (num(t183893) / num(add(z_82028, get(K_82026, NM(300), SITE(121194))))); }); Value y_82032 = ({ const Value t183894 = K_82026; ({ const Value t183895[] = {(less(z_82028, Value(52.0), 0) ? ({ const Value t183896 = get(K_82026, NM(144), SITE(121195)); ({ const Value t183897[] = {X_82027}; invoke(t183896, NM(40), SITE(121196), t183897, uint32_t(1)); }); }) : ({ const Value t183898 = get(K_82026, NM(78), SITE(121197)); ({ const Value t183899[] = {X_82027, z_82028}; invoke(t183898, NM(53), SITE(121198), t183899, uint32_t(2)); }); })), z_82028}; invoke(t183894, NM(312), SITE(121199), t183895, uint32_t(2)); }); }); Value f3_82033 = ({ const Value t183900[] = {K_82026}; call(G.near6_2424, undefined, t183900, uint32_t(1)); });
if ((less(x_82030, Value((num(get(get(K_82026, NM(107), SITE(121200)), NM(7), SITE(121201))) - 30.0)), 0) || less(x_82030, add(get(K_82026, NM(315), SITE(121202)), Value(30.0)), 1))) {
return undefined;
}
const Value t183901 = K_82026; needObject(t183901); Value c2_82035 = get(t183901, NM(154), SITE(121203));
(void)({ const Value t183902 = c2_82035; invoke(t183902, NM(31), SITE(121204), nullptr, uint32_t(0)); });
(void)f547(c2_82035, x_82030, y_82032, Value(m3_82031), ({ Obj* t183903 = object(4); copyInto(t183903, o_82029); t183903->put(NM(148), get(K_82026, NM(148), SITE(121205))); t183903->put(NM(306), Value(function(w13494, "tint", 1, {f3_82033}, 2))); t183903->put(NM(48), ({ const Value t183904 = K_82026; ({ const Value t183905[] = {get(K_82026, NM(48), SITE(121206)), Value(0.7)}; invoke(t183904, NM(248), SITE(121207), t183905, uint32_t(2)); }); })); Value{t183903}; }));
(void)({ const Value t183906 = c2_82035; invoke(t183906, NM(38), SITE(121208), nullptr, uint32_t(0)); });
return undefined;
}
// mikoshi 101145
Value w13541(const Call& c) { Globals& G = *now_; (void)c;     Value K_82320 = c[0]; Value q2_82321 = c[1]; Value T5_82322 = c[2]; 
double dir_82323 = (less(({ const Value t184717 = T5_82322; ({ const Value t184718[] = {Value(1.0)}; invoke(t184717, NM(152), SITE(121654), t184718, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t184722 = listOf(({ const Value t184719[] = {get(K_82320, NM(148), SITE(121655)), Value(0.55), Value(60.0), Value((num(({ const Value t184720 = T5_82322; ({ const Value t184721[] = {Value(2.0)}; invoke(t184720, NM(152), SITE(121656), t184721, uint32_t(1)); }); })) * 60.0)), Value(6.0)}; call(G.way_3208, undefined, t184719, uint32_t(5)); })); Value u_82324 = element(t184722, 0.0); Value a2_82325 = element(t184722, 1.0); Value g_82326 = get(get(K_82320, NM(154), SITE(121657)), NM(45), SITE(121658)); double bob_82327 = (0.07 * std::sin((num(get(K_82320, NM(148), SITE(121659))) * 6.2))); Value X_82328 = ({ Value t184723 = get(q2_82321, NM(77), SITE(121660)); add(t184723, Value((dir_82323 * num(u_82324)))); }); Value x_82329 = ({ const Value t184724 = K_82320; ({ const Value t184725[] = {X_82328, get(q2_82321, NM(133), SITE(121661))}; invoke(t184724, NM(311), SITE(121662), t184725, uint32_t(2)); }); }); Value y_82330 = ({ const Value t184726 = K_82320; ({ const Value t184727[] = {({ const Value t184728 = get(K_82320, NM(144), SITE(121663)); ({ const Value t184729[] = {X_82328}; invoke(t184728, NM(40), SITE(121664), t184729, uint32_t(1)); }); }), get(q2_82321, NM(133), SITE(121665))}; invoke(t184726, NM(312), SITE(121666), t184727, uint32_t(2)); }); }); Value P15_82331 = ({ const Value t184730[] = {K_82320, x_82329, Value((num(y_82330) - (bob_82327 * num(get(T5_82322, NM(250), SITE(121667)))))), get(T5_82322, NM(250), SITE(121668)), get(T5_82322, NM(254), SITE(121669)), Value(dir_82323)}; call(G.pen6_3148, undefined, t184730, uint32_t(6)); }); Value f3_82332 = ({ const Value t184731[] = {K_82320}; call(G.near6_2424, undefined, t184731, uint32_t(1)); }); Value gold2_82333 = ({ const Value t184732[] = {listed({Value(226.0), Value(180.0), Value(72.0)})}; call(f3_82332, undefined, t184732, uint32_t(1)); });
if (less(a2_82325, Value(0.02), 0)) {
return undefined;
}
(void)({ Value t184734 = get(K_82320, NM(154), SITE(121670)); ({ const double t184733 = (num(g_82326) * num(a2_82325)); set(t184734, NM(45), Value(t184733), SITE(121671)); t184733; }); });
(void)({ const double t184735 = 0.9; set(get(K_82320, NM(154), SITE(121672)), NM(177), Value(t184735), SITE(121673)); t184735; });
Value coat3_82334 = ({ Value t184737 = listed({listed({TX(8757), TX(382)}), listed({TX(8758), TX(382)}), listed({TX(8759), TX(382)})}); element(t184737, ({ const Value t184736[] = {get(q2_82321, NM(135), SITE(121674)), Value(3.0)}; call(G.mod2_3211, undefined, t184736, uint32_t(2)); })); });
{ double j_82335 = 0.0;
for (; (j_82335 < 12.0); (j_82335 = (j_82335 + 1.0))) {
{
double e_82336 = ((-3.6) + (j_82335 * 0.62));
(void)({ const Value t184739 = K_82320; ({ const Value t184740[] = {add(X_82328, Value(e_82336)), add(get(q2_82321, NM(133), SITE(121675)), Value(0.5)), ({ Obj* t184741 = object(6); copyInto(t184741, ({ const Value t184742 = K_82320; ({ const Value t184743[] = {({ Value t184744 = get(q2_82321, NM(135), SITE(121676)); add(t184744, Value(j_82335)); })}; invoke(t184742, NM(368), SITE(121677), t184743, uint32_t(1)); }); })); t184741->put(NM(86), element(coat3_82334, 0.0)); t184741->put(NM(92), element(coat3_82334, 1.0)); t184741->put(NM(139), Value(dir_82323)); t184741->put(NM(136), Value(({ double t184745 = (num(get(K_82320, NM(148), SITE(121678))) * 3.1); (t184745 + (j_82335 * 0.9)); }))); t184741->put(NM(156), TX(84)); Value{t184741}; })}; invoke(t184739, NM(151), SITE(121679), t184740, uint32_t(3)); }); });
}
} }
(void)({ const Value t184746 = P15_82331; ({ const Value t184747[] = {listed({listed({listed({Value((-3.7)), Value(1.5)}), listed({Value(3.7), Value(1.5)})})}), ({ const Value t184748[] = {listed({Value(150.0), Value(60.0), Value(44.0)})}; call(f3_82332, undefined, t184748, uint32_t(1)); }), Value(Jmax(2.0, (0.14 * num(get(P15_82331, NM(250), SITE(121680))))))}; invoke(t184746, NM(261), SITE(121681), t184747, uint32_t(3)); }); });
(void)({ const Value t184749 = P15_82331; ({ const Value t184750[] = {Value((-0.8)), Value(1.55), Value(1.6), Value(0.24), ({ const Value t184751[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; call(f3_82332, undefined, t184751, uint32_t(1)); })}; invoke(t184749, NM(107), SITE(121682), t184750, uint32_t(5)); }); });
(void)({ const Value t184752 = P15_82331; ({ const Value t184753[] = {Value((-0.55)), Value(1.8), Value(1.1), Value(0.8), gold2_82333}; invoke(t184752, NM(107), SITE(121683), t184753, uint32_t(5)); }); });
(void)({ const Value t184754 = P15_82331; ({ const Value t184755[] = {listed({listed({listed({Value((-0.55)), Value(1.8)}), listed({Value((-0.55)), Value(2.6)})}), listed({listed({Value(0.0), Value(1.8)}), listed({Value(0.0), Value(2.6)})}), listed({listed({Value(0.55), Value(1.8)}), listed({Value(0.55), Value(2.6)})})}), ({ const Value t184756[] = {listed({Value(120.0), Value(40.0), Value(36.0)})}; call(f3_82332, undefined, t184756, uint32_t(1)); }), Value(1.2)}; invoke(t184754, NM(261), SITE(121684), t184755, uint32_t(3)); }); });
(void)({ const Value t184757 = P15_82331; ({ const Value t184758[] = {listed({listed({Value((-1.05)), Value(2.5)}), listed({Value((-0.6)), Value(2.7), Value((-0.3)), Value(3.05)}), listed({Value(0.0), Value(3.15), Value(0.3), Value(3.05)}), listed({Value(0.6), Value(2.7), Value(1.05), Value(2.5)}), listed({Value(0.9), Value(2.44)}), listed({Value((-0.9)), Value(2.44)})}), ({ const Value t184759[] = {listed({Value(36.0), Value(34.0), Value(38.0)})}; call(f3_82332, undefined, t184759, uint32_t(1)); })}; invoke(t184757, NM(501), SITE(121685), t184758, uint32_t(2)); }); });
(void)({ const Value t184760 = P15_82331; ({ const Value t184761[] = {listed({listed({Value((-0.12)), Value(3.1)}), listed({Value((-0.3)), Value(3.3), Value((-0.36)), Value(3.5)}), listed({Value(0.0), Value(3.36)}), listed({Value(0.1), Value(3.62), Value(0.26), Value(3.6)}), listed({Value(0.2), Value(3.4), Value(0.12), Value(3.1)})}), gold2_82333}; invoke(t184760, NM(501), SITE(121686), t184761, uint32_t(2)); }); });
(void)({ const Value t184762 = P15_82331; ({ const Value t184763[] = {listed({listed({listed({Value((-1.05)), Value(2.5)}), listed({Value((-0.95)), Value(1.9)})}), listed({listed({Value(1.05), Value(2.5)}), listed({Value(0.95), Value(1.9)})})}), ({ const Value t184764[] = {listed({Value(200.0), Value(60.0), Value(130.0)})}; call(f3_82332, undefined, t184764, uint32_t(1)); }), Value(1.4)}; invoke(t184762, NM(261), SITE(121687), t184763, uint32_t(3)); }); });
{ double j_82337 = 0.0;
for (; (j_82337 < 12.0); (j_82337 = (j_82337 + 1.0))) {
{
double e_82338 = ((-3.4) + (j_82337 * 0.62));
(void)({ const Value t184766 = K_82320; ({ const Value t184767[] = {add(X_82328, Value(e_82338)), Value((num(get(q2_82321, NM(133), SITE(121688))) - 0.3)), ({ Obj* t184768 = object(6); copyInto(t184768, ({ const Value t184769 = K_82320; ({ const Value t184770[] = {({ Value t184771 = add(get(q2_82321, NM(135), SITE(121689)), Value(30.0)); add(t184771, Value(j_82337)); })}; invoke(t184769, NM(368), SITE(121690), t184770, uint32_t(1)); }); })); t184768->put(NM(86), element(coat3_82334, 0.0)); t184768->put(NM(92), element(coat3_82334, 1.0)); t184768->put(NM(139), Value(dir_82323)); t184768->put(NM(136), Value(({ double t184772 = (num(get(K_82320, NM(148), SITE(121691))) * 3.1); (t184772 + (j_82337 * 1.1)); }))); t184768->put(NM(156), TX(84)); Value{t184768}; })}; invoke(t184766, NM(151), SITE(121692), t184767, uint32_t(3)); }); });
}
} }
(void)({ const Value t184773 = K_82320; ({ const Value t184774[] = {add(X_82328, Value((dir_82323 * 5.0))), get(q2_82321, NM(133), SITE(121693)), ({ Obj* t184775 = object(6); copyInto(t184775, ({ const Value t184776 = K_82320; ({ const Value t184777[] = {add(get(q2_82321, NM(135), SITE(121694)), Value(60.0))}; invoke(t184776, NM(368), SITE(121695), t184777, uint32_t(1)); }); })); t184775->put(NM(86), element(coat3_82334, 0.0)); t184775->put(NM(92), element(coat3_82334, 1.0)); t184775->put(NM(139), Value((-dir_82323))); t184775->put(NM(138), TX(1015)); t184775->put(NM(148), Value((num(get(K_82320, NM(148), SITE(121696))) * 0.7))); Value{t184775}; })}; invoke(t184773, NM(151), SITE(121697), t184774, uint32_t(3)); }); });
for (Walk t184778(listed({Value((-3.9)), Value(3.9)})); t184778.next();) { Value a3_82339 = t184778.now();
{
(void)({ const Value t184779 = P15_82331; ({ const Value t184780[] = {listed({listed({listed({a3_82339, Value(1.5)}), listed({a3_82339, Value(2.7)})})}), ({ const Value t184781[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_82332, undefined, t184781, uint32_t(1)); }), Value(1.2)}; invoke(t184779, NM(261), SITE(121698), t184780, uint32_t(3)); }); });
(void)({ const Value t184782[] = {K_82320, P15_82331, a3_82339, Value(2.0), Value(0.42), Value(0.66), TX(2290)}; call(G.chochin_3170, undefined, t184782, uint32_t(7)); });
}
}
if (less(({ const Value t184783[] = {K_82320}; call(G.eve3_3157, undefined, t184783, uint32_t(1)); }), Value(0.05), 1)) {
(void)({ const Value t184784[] = {K_82320, ({ const Value t184785 = P15_82331; ({ const Value t184786[] = {Value(0.0)}; invoke(t184785, NM(108), SITE(121699), t184786, uint32_t(1)); }); }), ({ const Value t184787 = P15_82331; ({ const Value t184788[] = {Value(1.9)}; invoke(t184787, NM(256), SITE(121700), t184788, uint32_t(1)); }); }), Value((6.0 * num(get(P15_82331, NM(250), SITE(121701))))), G.WARM24_3138, Value((0.7 * num(({ const Value t184789[] = {K_82320}; call(G.eve3_3157, undefined, t184789, uint32_t(1)); }))))}; call(G.glow3_2428, undefined, t184784, uint32_t(6)); });
}
(void)({ const Value t184790[] = {K_82320, P15_82331, Value(5.6), Value(2.3), Value(0.5), Value(0.8), TX(2290)}; call(G.chochin_3170, undefined, t184790, uint32_t(7)); });
(void)({ const Value t184791 = P15_82331; ({ const Value t184792[] = {listed({listed({listed({Value(5.6), Value(0.0)}), listed({Value(5.6), Value(2.8)})})}), ({ const Value t184793[] = {listed({Value(150.0), Value(122.0), Value(90.0)})}; call(f3_82332, undefined, t184793, uint32_t(1)); }), Value(1.2)}; invoke(t184791, NM(261), SITE(121702), t184792, uint32_t(3)); }); });
(void)({ const Value t184794 = g_82326; set(get(K_82320, NM(154), SITE(121703)), NM(45), t184794, SITE(121704)); t184794; });
return undefined;
}
// function 101277
Value w13557(const Call& c) { Globals& G = *now_; (void)c;   const Value K_82430 = c.fn->held_()[0]; const Value q2_82431 = c.fn->held_()[1]; const Value T5_82432 = c.fn->held_()[2];  Value X_82434 = c[0]; Value j_82435 = c[1]; Value dir_82436 = c[2]; Value u_82437 = c[3]; 
(void)({ Value t185028 = get(q2_82431, NM(133), SITE(121844)); Value t185029 = add(Value((num(get(q2_82431, NM(135), SITE(121845))) * 3.0)), j_82435); f3739(K_82430, X_82434, t185028, t185029, made(SHAPE(1965), {Value(1.0), Value(double(i32(num(j_82435)) & i32(1.0))), dir_82436, add(Value((num(({ const Value t185027[] = {u_82437}; call(G.step3_3308, undefined, t185027, uint32_t(1)); })) * 1.2)), j_82435)})); });
Value P15_82438 = ({ const Value t185030[] = {K_82430, ({ const Value t185031 = K_82430; ({ const Value t185032[] = {X_82434, get(q2_82431, NM(133), SITE(121846))}; invoke(t185031, NM(311), SITE(121847), t185032, uint32_t(2)); }); }), ({ const Value t185033 = K_82430; ({ const Value t185034[] = {({ const Value t185035 = get(K_82430, NM(144), SITE(121848)); ({ const Value t185036[] = {X_82434}; invoke(t185035, NM(40), SITE(121849), t185036, uint32_t(1)); }); }), get(q2_82431, NM(133), SITE(121850))}; invoke(t185033, NM(312), SITE(121851), t185034, uint32_t(2)); }); }), get(T5_82432, NM(250), SITE(121852)), get(T5_82432, NM(254), SITE(121853)), dir_82436}; call(G.pen6_3148, undefined, t185030, uint32_t(6)); });
if (less(get(get(K_82430, NM(145), SITE(121854)), NM(129), SITE(121855)), Value(12.0), 0)) {
(void)({ const Value t185037 = P15_82438; ({ const Value t185038[] = {listed({listed({Value((-0.17)), Value(1.42)}), listed({Value((-0.19)), Value(0.92)}), listed({Value(0.17), Value(0.92)}), listed({Value(0.15), Value(1.42)})}), ({ const Value t185040 = ({ const Value t185039[] = {K_82430}; call(G.near6_2424, undefined, t185039, uint32_t(1)); }); ({ const Value t185041[] = {listed({Value(70.0), Value(50.0), Value(60.0)})}; call(t185040, undefined, t185041, uint32_t(1)); }); }), Value(false)}; invoke(t185037, NM(260), SITE(121856), t185038, uint32_t(3)); }); });
}
if (!truthy(j_82435)) {
{
(void)({ const Value t185042 = P15_82438; ({ const Value t185043[] = {Value((-0.3)), Value(0.6), Value(0.2), Value(0.2), ({ const Value t185045 = ({ const Value t185044[] = {K_82430}; call(G.near6_2424, undefined, t185044, uint32_t(1)); }); ({ const Value t185046[] = {listed({Value(190.0), Value(160.0), Value(110.0)})}; call(t185045, undefined, t185046, uint32_t(1)); }); })}; invoke(t185042, NM(107), SITE(121857), t185043, uint32_t(5)); }); });
}
}
return undefined;
}
// function 101660
Value w13599(const Call& c) { (void)c;   const Value K_82703 = c.fn->held_()[0]; const Value q2_82704 = c.fn->held_()[1];  Value X_82706 = c[0]; Value d_82707 = c[1]; Value u_82708 = c[2]; 
(void)({ const Value t185900 = K_82703; ({ const Value t185901[] = {TX(8810), X_82706, get(q2_82704, NM(133), SITE(122351)), made(SHAPE(1653), {d_82707, Value((num(u_82708) * 5.0)), TX(675)})}; invoke(t185900, NM(973), SITE(122352), t185901, uint32_t(4)); }); });
{ double j_82709 = 0.0;
for (; (j_82709 < 4.0); (j_82709 = (j_82709 + 1.0))) {
(void)({ const Value t185903 = K_82703; ({ const Value t185904[] = {TX(8810), Value((num(X_82706) - (num(d_82707) * (1.5 + (j_82709 * 0.7))))), get(q2_82704, NM(133), SITE(122353)), made(SHAPE(1732), {d_82707, Value(({ double t185905 = (num(u_82708) * 11.0); (t185905 + j_82709); })), TX(52), Value(0.36)})}; invoke(t185903, NM(973), SITE(122354), t185904, uint32_t(4)); }); });
} }
return undefined;
}
// kamakura 101761
Value w13613(const Call& c) { Globals& G = *now_; (void)c;     Value K_82790 = c[0]; Value q2_82791 = c[1]; Value T5_82792 = c[2]; 
Value P15_82793 = ({ const Value t186102[] = {K_82790, T5_82792}; call(G.at8_3303, undefined, t186102, uint32_t(2)); }); Value w_82794 = ({ const Value t186103 = K_82790; ({ const Value t186104[] = {({ const Value t186105 = K_82790; ({ const Value t186106[] = {({ const Value t186107 = get(K_82790, NM(186), SITE(122449)); ({ const Value t186108[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t186107, NM(282), SITE(122450), t186108, uint32_t(1)); }); }), get(get(K_82790, NM(186), SITE(122451)), NM(78), SITE(122452)), Value(0.1)}; invoke(t186105, NM(249), SITE(122453), t186106, uint32_t(3)); }); })}; invoke(t186103, NM(248), SITE(122454), t186104, uint32_t(1)); }); }); double n3_82795 = Jmax(0.25, num(({ const Value t186109[] = {K_82790}; call(G.eve3_3157, undefined, t186109, uint32_t(1)); })));
(void)({ const Value t186110 = T5_82792; ({ const Value t186111[] = {get(T5_82792, NM(7), SITE(122455)), get(T5_82792, NM(8), SITE(122456)), Value(1.7)}; invoke(t186110, NM(330), SITE(122457), t186111, uint32_t(3)); }); });
(void)({ const Value t186112 = P15_82793; ({ const Value t186113[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.6)), Value(2.1), Value(0.0), Value(2.2)}), listed({Value(1.6), Value(2.1), Value(1.7), Value(0.0)})}), w_82794}; invoke(t186112, NM(501), SITE(122458), t186113, uint32_t(2)); }); });
(void)({ const Value t186114 = P15_82793; ({ const Value t186115[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.2), Value(0.0), Value(1.25)}), listed({Value(0.6), Value(1.2), Value(0.6), Value(0.0)})}), ({ const Value t186116 = K_82790; ({ const Value t186117[] = {({ const Value t186118 = K_82790; ({ const Value t186119[] = {({ const Value t186120 = get(K_82790, NM(186), SITE(122459)); ({ const Value t186121[] = {listed({Value(120.0), Value(130.0), Value(150.0)})}; invoke(t186120, NM(282), SITE(122460), t186121, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(110.0)}), Value(n3_82795)}; invoke(t186118, NM(249), SITE(122461), t186119, uint32_t(3)); }); })}; invoke(t186116, NM(248), SITE(122462), t186117, uint32_t(1)); }); }), Value(false)}; invoke(t186114, NM(501), SITE(122463), t186115, uint32_t(3)); }); });
(void)({ const Value t186122[] = {K_82790, ({ const Value t186123 = P15_82793; ({ const Value t186124[] = {Value(0.0)}; invoke(t186123, NM(108), SITE(122464), t186124, uint32_t(1)); }); }), ({ const Value t186125 = P15_82793; ({ const Value t186126[] = {Value(0.6)}; invoke(t186125, NM(256), SITE(122465), t186126, uint32_t(1)); }); }), Value((2.6 * num(get(P15_82793, NM(250), SITE(122466))))), G.WARM24_3138, Value(((0.6 * n3_82795) * num(({ const Value t186127[] = {K_82790}; call(G.eve3_3157, undefined, t186127, uint32_t(1)); }))))}; call(G.glow3_2428, undefined, t186122, uint32_t(6)); });
(void)({ const Value t186128[] = {K_82790, get(q2_82791, NM(77), SITE(122467)), get(q2_82791, NM(133), SITE(122468)), ({ Obj* t186129 = object(4); copyInto(t186129, ({ const Value t186130 = K_82790; ({ const Value t186131[] = {get(q2_82791, NM(135), SITE(122469))}; invoke(t186130, NM(368), SITE(122470), t186131, uint32_t(1)); }); })); t186129->put(NM(158), Value(0.62)); t186129->put(NM(138), TX(8605)); t186129->put(NM(86), TX(8814)); Value{t186129}; })}; call(G.onFloor_3302, undefined, t186128, uint32_t(4)); });
return undefined;
}
// tunercars 101788
Value w13616(const Call& c) { Globals& G = *now_; (void)c;     Value K_82812 = c[0]; Value q2_82813 = c[1]; Value T5_82814 = c[2]; 
Value l_82815 = listed({TX(2297), TX(2006), TX(2295)});
{ double e_82816 = 0.0;
for (; (e_82816 < 2.0); (e_82816 = (e_82816 + 1.0))) {
(void)({ const Value t186177[] = {K_82812, Value(({ double t186178 = (num(get(q2_82813, NM(77), SITE(122492))) - 2.6); (t186178 + (e_82816 * 5.4)); })), get(q2_82813, NM(133), SITE(122493)), element(l_82815, ({ const Value t186179[] = {({ Value t186180 = get(q2_82813, NM(135), SITE(122494)); add(t186180, Value(e_82816)); }), Value(2.0)}; call(G.mod2_3211, undefined, t186179, uint32_t(2)); })), Value((truthy(e_82816) ? (-1.0) : 1.0)), ({ Value t186181 = get(q2_82813, NM(135), SITE(122495)); add(t186181, Value((e_82816 * 3.0))); })}; call(G.park3_3267, undefined, t186177, uint32_t(6)); });
} }
(void)({ const Value t186182[] = {K_82812, get(q2_82813, NM(77), SITE(122496)), Value((num(get(q2_82813, NM(133), SITE(122497))) - 0.5)), Value(3.0), get(q2_82813, NM(135), SITE(122498)), Value(5.0), Value(object())}; call(G.crowd_3266, undefined, t186182, uint32_t(7)); });
if (less(({ const Value t186183[] = {K_82812}; call(G.eve3_3157, undefined, t186183, uint32_t(1)); }), Value(0.1), 1)) {
{
Value P15_82817 = ({ const Value t186184[] = {K_82812, T5_82814}; call(G.at8_3303, undefined, t186184, uint32_t(2)); });
(void)({ const Value t186185 = get(K_82812, NM(154), SITE(122499)); invoke(t186185, NM(31), SITE(122500), nullptr, uint32_t(0)); });
(void)({ const Value t186186 = get(K_82812, NM(154), SITE(122501)); ({ const Value t186187[] = {({ const Value t186188 = P15_82817; ({ const Value t186189[] = {Value(0.0)}; invoke(t186188, NM(108), SITE(122502), t186189, uint32_t(1)); }); }), ({ const Value t186190 = P15_82817; ({ const Value t186191[] = {Value(0.0)}; invoke(t186190, NM(256), SITE(122503), t186191, uint32_t(1)); }); })}; invoke(t186186, NM(195), SITE(122504), t186187, uint32_t(2)); }); });
(void)({ const Value t186192 = get(K_82812, NM(154), SITE(122505)); ({ const Value t186193[] = {Value(1.0), Value(0.18)}; invoke(t186192, NM(170), SITE(122506), t186193, uint32_t(2)); }); });
(void)({ const Value t186194[] = {K_82812, Value(0.0), Value(0.0), Value((5.0 * num(get(P15_82817, NM(250), SITE(122507))))), listed({Value(150.0), Value(170.0), Value(255.0)}), Value((0.5 * num(({ const Value t186195[] = {K_82812}; call(G.eve3_3157, undefined, t186195, uint32_t(1)); }))))}; call(G.glow3_2428, undefined, t186194, uint32_t(6)); });
(void)({ const Value t186196 = get(K_82812, NM(154), SITE(122508)); invoke(t186196, NM(38), SITE(122509), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// species 102847
Value w13687(const Call& c) { (void)c;     Value r_83080 = c[0]; 
return (less(r_83080, Value(0.56), 0) ? listed({TX(2372), Value(13.0), Value(26.0)}) : (less(r_83080, Value(0.8), 0) ? listed({TX(8660), Value(7.0), Value(13.0)}) : (less(r_83080, Value(0.9), 0) ? listed({TX(2335), Value(5.0), Value(9.0)}) : listed({TX(2398), Value(3.0), Value(5.0)}))));
}
// go4 103245
Value w13731(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[12];  const Value out10_83220 = c.fn->held_()[0]; const Value at15_83192 = c.fn->held_()[1]; Box* text2_83224 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value run9_83205 = c.fn->held_()[3]; const double w_83207 = num(c.fn->held_()[4]); const Value j_83223 = c.fn->held_()[5]; const double h4_83208 = num(c.fn->held_()[6]); Box* m3_83197 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double ox_83221 = num(c.fn->held_()[8]); const double oy_83222 = num(c.fn->held_()[9]); const double kx2_83217 = num(c.fn->held_()[10]); const double ky2_83218 = num(c.fn->held_()[11]);  Value time_83276 = c[0]; 
(void)({ const Value t186978 = null; set(self, NM(850), t186978, SITE(122991)); t186978; });
Value t2_83277 = get(self, NM(148), SITE(122992));
if (!equal(time_83276, ({ 0.0; undefined; }))) {
(void)({ const Value t186979 = time_83276; set(self, NM(148), t186979, SITE(122993)); t186979; });
}
(void)({ const Value t186980 = self; ({ const Value t186981[] = {Value(true)}; invoke(t186980, NM(305), SITE(122994), t186981, uint32_t(1)); }); });
Value own9_83278 = ({ const Value t186982 = global(NM(50), SITE(122995)); ({ const Value t186983[] = {out10_83220}; invoke(t186982, NM(1450), SITE(122996), t186983, uint32_t(1)); }); }); bool left_83279 = ({ Value t186985 = ({ const Value t186984[] = {get(self, NM(4), SITE(122997))}; call(G.leftHand_3393, undefined, t186984, uint32_t(1)); }); !equal(t186985, Value(!!truthy(get(at15_83192, NM(380), SITE(122998))))); });
(void)({ const Value t186986 = f13732(TX(8825), text2_83224, left_83279, own9_83278, out10_83220); set(out10_83220, NM(29), t186986, SITE(122999)); t186986; });
(void)({ const Value t186987 = f13732(TX(8826), text2_83224, left_83279, own9_83278, out10_83220); set(out10_83220, NM(1783), t186987, SITE(123000)); t186987; });
{ Finally fin_186988([&] {
(void)eraseName(out10_83220, NM(29));
(void)eraseName(out10_83220, NM(1783));
(void)({ const Value t186989 = self; ({ const Value t186990[] = {Value(false)}; invoke(t186989, NM(305), SITE(123001), t186990, uint32_t(1)); }); });
(void)({ const Value t186991 = t2_83277; set(self, NM(148), t186991, SITE(123002)); t186991; });
});
{
(void)({ const Value t186992[] = {out10_83220, Value((w_83207 * num(j_83223))), Value((h4_83208 * num(j_83223))), Value((num(m3_83197->v) * num(j_83223))), Value((ox_83221 * num(j_83223))), Value((oy_83222 * num(j_83223))), Value((kx2_83217 / num(j_83223))), Value((ky2_83218 / num(j_83223))), get(at15_83192, NM(3141), SITE(123003))}; call(run9_83205, undefined, t186992, uint32_t(9)); });
}
}
return undefined;
}
// COVER 103613
Value w13769(const Call& c) { (void)c;     Value R4_83412 = c[0]; 
return Value((truthy(get(R4_83412, NM(124), SITE(123215))) ? 0.1 : (({ Value t187217 = get(R4_83412, NM(926), SITE(123214)); !equal(t187217, ({ 0.0; undefined; })); }) ? (0.3 + (0.7 * num(get(R4_83412, NM(926), SITE(123208))))) : (less(get(R4_83412, NM(922), SITE(123213)), Value(0.5), 1) ? 1.0 : (truthy(get(R4_83412, NM(1437), SITE(123212))) ? 0.85 : (truthy(get(R4_83412, NM(1579), SITE(123211))) ? 0.8 : (truthy(({ const Value t187216 = get(R4_83412, NM(1580), SITE(123209)); truthy(t187216) ? t187216 : get(R4_83412, NM(1576), SITE(123210)); })) ? 0.5 : 0.65)))))));
}
// near8 104079
Value w13781(const Call& c) { Globals& G = *now_; (void)c;     Value w_83445 = c[0]; Value X_83446 = c[1]; 
if (truthy(get(w_83445, NM(117), SITE(123226)))) {
return G.NONE3_3435;
}
Value m3_83447 = ({ const Value t187240 = G.M3_3436; ({ const Value t187241[] = {w_83445}; invoke(t187240, NM(191), SITE(123227), t187241, uint32_t(1)); }); });
if (!truthy(m3_83447)) {
(void)({ const Value t187242 = G.M3_3436; ({ const Value t187243[] = {w_83445, (m3_83447 = construct(global(NM(412), SITE(123228)), nullptr, uint32_t(0)))}; invoke(t187242, NM(194), SITE(123229), t187243, uint32_t(2)); }); });
}
double k_83448 = std::floor((num(X_83446) / G.CELL10_3433));
Value l_83449 = ({ const Value t187244 = m3_83447; ({ const Value t187245[] = {Value(k_83448)}; invoke(t187244, NM(191), SITE(123230), t187245, uint32_t(1)); }); });
if (!truthy(l_83449)) {
{
if (less(get(m3_83447, NM(192), SITE(123231)), Value(400.0), 1)) {
(void)({ const Value t187246 = m3_83447; invoke(t187246, NM(193), SITE(123232), nullptr, uint32_t(0)); });
}
(void)({ const Value t187247 = m3_83447; ({ const Value t187248[] = {Value(k_83448), (l_83449 = ({ const Value t187249 = w_83445; ({ const Value t187250[] = {Value(({ double t187251 = (k_83448 * G.CELL10_3433); (t187251 - G.REACH4_3434); })), Value(({ double t187252 = ((k_83448 + 1.0) * G.CELL10_3433); (t187252 + G.REACH4_3434); })), TX(60)}; invoke(t187249, NM(74), SITE(123233), t187250, uint32_t(3)); }); }))}; invoke(t187247, NM(194), SITE(123234), t187248, uint32_t(2)); }); });
}
}
return l_83449;
}
// e 104789
Value f13818(Value v_83667) { 
return listed({Value((num(element(v_83667, 0.0)) * 1.004)), Value((num(element(v_83667, 1.0)) - 0.02))});
}
// function 105267
Value w13855(const Call& c) { (void)c;   const Value k_83932 = c.fn->held_()[0];  Value v_83933 = c[0]; 
return Value((num(v_83933) * num(k_83932)));
}
// metro 105557
Value w13891(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_84144 = c[0]; const Value t188362 = c[1]; needObject(t188362); Value h4_84145 = get(t188362, NM(197), SITE(123873)); Value o_84146 = get(t188362, NM(137), SITE(123874)); Value T5_84147 = c[2]; Value E2_84148 = c[3]; Value s2_84149 = c[4]; Value time_84150 = c[5]; 
for (Walk t188363(listed({Value(0.0), Value(1.0)})); t188363.next();) { Value k_84151 = t188363.now();
{
Value t_84152 = ({ Value t188364 = get(l_84144, NM(120), SITE(123875)); f67(t188364, get(l_84144, NM(121), SITE(123876)), k_84151, time_84150); });
if (!truthy(t_84152)) {
continue;
}

(void)({ const Value t188365 = get(t_84152, NM(188), SITE(123877)); set(self, NM(595), t188365, SITE(123878)); t188365; });
{ double j_84162 = 0.0;
for (; ({ double t188367 = j_84162; less(Value(t188367), get(G.METRO_367, NM(187), SITE(123879)), 0); }); (j_84162 = (j_84162 + 1.0))) {
{
Value X_84163 = ({ Value t188370 = get(t_84152, NM(7), SITE(123880)); add(t188370, Value(({ double t188369 = ((less(get(t_84152, NM(139), SITE(123882)), Value(0.0), 1) ? ({ double t188368 = (num(get(G.METRO_367, NM(187), SITE(123881))) - 1.0); (t188368 - j_84162); }) : j_84162) + 0.5); (t188369 * num(get(G.METRO_367, NM(186), SITE(123883)))); }))); });
if ((less(X_84163, Value((num(s2_84149) - 60.0)), 0) || less(X_84163, add(s2_84149, Value(1900.0)), 1))) {
continue;
}
Value f3_84164 = f13892(add(X_84163, Value((num(get(t_84152, NM(139), SITE(123884))) * 9.85))), h4_84145, o_84146, l_84144, T5_84147, k_84151, E2_84148); Value b_84165 = f13892(Value((num(X_84163) - (num(get(t_84152, NM(139), SITE(123885))) * 9.85))), h4_84145, o_84146, l_84144, T5_84147, k_84151, E2_84148);
if (truthy(({ const Value t188371 = f3_84164; !truthy(t188371) ? t188371 : b_84165; }))) {
(void)({ const Value t188372 = self; ({ const Value t188373[] = {TX(8828), Value(j_84162), get(G.METRO_367, NM(187), SITE(123886)), f3_84164, b_84165, Value(function(w13893, "", 0, {}, 2)), Value((num(X_84163) - num(s2_84149))), Value(0.0)}; invoke(t188372, NM(2723), SITE(123887), t188373, uint32_t(8)); }); });
}
}
} }
}
}
return undefined;
}
// function 105578
Value w13896(const Call& c) { (void)c;   const Value f3_84169 = c.fn->held_()[0]; const Value b_84170 = c.fn->held_()[1];  Value i_84200 = c[0]; 
return Value((num(({ Value t188454 = element(f3_84169, i_84200); add(t188454, element(b_84170, i_84200)); })) / 2.0));
}
// rail 107322
Value w14005(const Call& c) { Globals& G = *now_; (void)c;     Value K_84940 = c[0]; Value a2_84941 = c[1]; Value b_84942 = c[2]; 
{ double X_84943 = (std::ceil((num(a2_84941) / 4.0)) * 4.0);
for (; less(Value(X_84943), b_84942, 0); (void)(X_84943 = (X_84943 + 4.0))) {
(void)({ const Value t189737 = K_84940; ({ const Value t189738[] = {Value(X_84943), Value(0.16), Value(0.0), Value(0.8), Value(0.12), ({ const Value t189739[] = {get(G.C2_3569, NM(1745), SITE(124530)), Value(0.8)}; call(G.dim8_3568, undefined, t189739, uint32_t(2)); })}; invoke(t189737, NM(478), SITE(124531), t189738, uint32_t(6)); }); });
} }
(void)({ const Value t189740 = K_84940; ({ const Value t189741[] = {a2_84941, b_84942, Value(0.46), Value(0.62), Value(0.04), ({ const Value t189742[] = {get(G.C2_3569, NM(1745), SITE(124532)), Value(1.04)}; call(G.dim8_3568, undefined, t189742, uint32_t(2)); })}; invoke(t189740, NM(356), SITE(124533), t189741, uint32_t(6)); }); });
(void)({ const Value t189743 = K_84940; ({ const Value t189744[] = {a2_84941, b_84942, Value(0.62), Value(0.66), Value(0.06), ({ const Value t189745[] = {get(G.C2_3569, NM(1745), SITE(124534)), Value(0.72)}; call(G.dim8_3568, undefined, t189745, uint32_t(2)); })}; invoke(t189743, NM(356), SITE(124535), t189744, uint32_t(6)); }); });
(void)({ const Value t189746 = K_84940; ({ const Value t189747[] = {a2_84941, b_84942, Value(0.66), Value(0.82), Value(0.04), ({ const Value t189748[] = {get(G.C2_3569, NM(1745), SITE(124536)), Value(1.12)}; call(G.dim8_3568, undefined, t189748, uint32_t(2)); })}; invoke(t189746, NM(356), SITE(124537), t189747, uint32_t(6)); }); });
return undefined;
}
// cane2 107366
Value f14013(Value X_84989, double d_84990, double h4_84991, double lean5_84992, Value K_84962, Value bam_84967) { Globals& G = *now_; if (missing(lean5_84992)) lean5_84992 = 0.0; 
(void)({ const Value t189812 = K_84962; ({ const Value t189813[] = {listed({listed({Value((num(X_84989) - 0.04)), Value(0.0), Value(d_84990)}), listed({add(X_84989, Value(0.04)), Value(0.0), Value(d_84990)}), listed({add(add(X_84989, Value(0.04)), Value(lean5_84992)), Value(h4_84991), Value(d_84990)}), listed({Value(((num(X_84989) - 0.04) + lean5_84992)), Value(h4_84991), Value(d_84990)})}), bam_84967}; invoke(t189812, NM(674), SITE(124570), t189813, uint32_t(2)); }); });
(void)({ const Value t189814 = K_84962; ({ const Value t189815[] = {listed({listed({X_84989, Value(0.0), Value((d_84990 - 0.04))}), listed({X_84989, Value(0.0), Value((d_84990 + 0.04))}), listed({add(X_84989, Value(lean5_84992)), Value(h4_84991), Value((d_84990 + 0.04))}), listed({add(X_84989, Value(lean5_84992)), Value(h4_84991), Value((d_84990 - 0.04))})}), ({ const Value t189816[] = {bam_84967, Value(0.8)}; call(G.dim8_3568, undefined, t189816, uint32_t(2)); })}; invoke(t189814, NM(674), SITE(124571), t189815, uint32_t(2)); }); });
return undefined;
}
// function 108045
Value w14071(const Call& c) { Globals& G = *now_; (void)c;   const Value K_85253 = c.fn->held_()[0]; const Value lime_85259 = c.fn->held_()[1];  Value a2_85312 = c[0]; 
(void)({ const Value t190969 = K_85253; ({ const Value t190970[] = {add(a2_85312, Value(1.0)), Value(3.6)}; invoke(t190969, NM(53), SITE(125130), t190970, uint32_t(2)); }); });
(void)({ const Value t190971 = K_85253; ({ const Value t190972[] = {a2_85312, add(a2_85312, Value(1.9)), Value(3.4), Value(4.3), Value(0.4), Value(0.47), ({ const Value t190973[] = {lime_85259, Value(0.92)}; call(G.dim8_3568, undefined, t190973, uint32_t(2)); })}; invoke(t190971, NM(107), SITE(125131), t190972, uint32_t(7)); }); });
for (Walk t190974(listed({listed({Value(0.0), Value(3.4)}), listed({Value(1.9), Value(3.4)}), listed({Value(0.0), Value(4.3)}), listed({Value(1.9), Value(4.3)})})); t190974.next();) { const Value t190975 = listOf(t190974.now()); Value f3_85313 = element(t190975, 0.0); Value e_85314 = element(t190975, 1.0);
(void)({ const Value t190976 = K_85253; ({ const Value t190977[] = {add(a2_85312, f3_85313), e_85314, Value(0.0), Value(0.52), Value(0.08), get(G.C2_3569, NM(651), SITE(125132))}; invoke(t190976, NM(478), SITE(125133), t190977, uint32_t(6)); }); });
}
(void)({ const Value t190978 = K_85253; ({ const Value t190979[] = {add(a2_85312, Value(0.5)), Value(3.7), Value(0.45), Value(1.0), Value(1.0)}; invoke(t190978, NM(1682), SITE(125134), t190979, uint32_t(5)); }); });
(void)({ const Value t190980 = K_85253; ({ const Value t190981[] = {add(a2_85312, Value(1.3)), Value(3.8), Value(0.45), Value(1.0), Value(14.0)}; invoke(t190980, NM(1682), SITE(125135), t190981, uint32_t(5)); }); });
(void)({ const Value t190982 = K_85253; ({ const Value t190983[] = {add(a2_85312, Value(2.6)), Value(3.0), listed({Value(58.0), Value(74.0), Value(62.0)}), Value(0.9)}; invoke(t190982, NM(1791), SITE(125136), t190983, uint32_t(4)); }); });
return undefined;
}
// own6 109312
Value w14112(const Call& c) { (void)c;     Value l_85513 = restArgs(c, 0); 
return ({ const Value t191425 = l_85513; ({ const Value t191426[] = {Value(function(w14113, "", 1, {}, 2))}; invoke(t191425, NM(16), SITE(125416), t191426, uint32_t(1)); }); });
}
// africa 109317
Value w14117(const Call& c) { Globals& G = *now_; (void)c;     Value R4_85521 = c[0]; 
return ({ Arr* t191430 = array(2); spread(t191430, (truthy(get(R4_85521, NM(1575), SITE(125424))) ? listed({listed({Value(95.0), Value(84.0), Value(104.0), Value(16.0)}), listed({Value(150.0), Value(128.0), Value(105.0), Value(16.0)})}) : Value(array()))); spread(t191430, (truthy(get(R4_85521, NM(1594), SITE(125425))) ? G.FARS_3633 : Value(array()))); Value{t191430}; });
}
// function 109774
Value w14192(const Call& c) { (void)c;     Value p_85890 = c[0]; Value q3_85891 = c[1]; 
return Value(({ Value t192110 = get(p_85890, NM(120), SITE(125979)); (num(t192110) - num(get(q3_85891, NM(120), SITE(125980)))); }));
}
// function 109859
Value w14207(const Call& c) { (void)c;     Value f3_85976 = c[0]; 
return Value(((-num(get(f3_85976, NM(1688), SITE(126050)))) - 0.5));
}
// street 110227
Value w14297(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_86478 = c[0]; Value q2_86479 = c[1]; Value a2_86480 = c[2]; Value b_86481 = c[3]; Value U2_86482 = c[4]; Value stopNear_86483 = c[5]; 
const Value t192941 = k_86478; needObject(t192941); Value sc_86484 = get(t192941, NM(1174), SITE(126344)); Value L3_86485 = get(t192941, NM(186), SITE(126345)); Value F6_86486 = get(t192941, NM(298), SITE(126346)); Value pt_86487 = get(t192941, NM(3190), SITE(126347)); Value out10_86488 = get(t192941, NM(951), SITE(126348)); Value fine_86489 = get(t192941, NM(858), SITE(126349));
if (!truthy(fine_86489)) {
return undefined;
}
bool hall5_86490 = ({ Value t192942 = get(q2_86479, NM(120), SITE(126350)); !equal(t192942, ({ 0.0; undefined; })); }); Value kind3_86491 = (hall5_86490 ? get(q2_86479, NM(56), SITE(126351)) : TX(1464)); Value col_86492 = ({ const Value t192943 = element(made(SHAPE(520), {listed({Value(190.0), Value(200.0), Value(255.0)}), listed({Value(255.0), Value(214.0), Value(150.0)})}), kind3_86491); truthy(t192943) ? t192943 : G.WARM20_2875; }); Value steel_86493 = listed({Value(150.0), Value(158.0), Value(162.0)}); Value at15_86494 = Value(function(w14298, "at15", 3, {pt_86487}, 2)); Value w_86495 = get(self, NM(4), SITE(126352)); Value st4_86496 = ({ const Value t192944[] = {made(SHAPE(1679), {w_86495}), ({ const Value t192945[] = {w_86495, q2_86479, Value((-1.0))}; call(G.place32_2974, undefined, t192945, uint32_t(3)); })}; call(G.lookAt_2976, undefined, t192944, uint32_t(2)); });
{ Box* s2_86502 = box(Value((std::ceil((num(a2_86480) / 32.0)) * 32.0)));
for (bool t192946 = false;; t192946 = true) { if (t192946) { s2_86502 = box(s2_86502->v); (void)(s2_86502->v = add(s2_86502->v, Value(32.0)));
 } if (!less(s2_86502->v, b_86481, 0)) break;
{
if (truthy(({ const bool t192954 = (({ Value t192948 = s2_86502->v; less(t192948, add(({ const Value t192947 = get(q2_86479, NM(120), SITE(126353)); !t192947.none() ? t192947 : get(q2_86479, NM(77), SITE(126354)); }), Value(14.0)), 0); }) || ({ Value t192950 = s2_86502->v; less(t192950, Value((num(({ const Value t192949 = get(q2_86479, NM(121), SITE(126355)); !t192949.none() ? t192949 : get(q2_86479, NM(75), SITE(126356)); })) - 14.0)), 1); })); t192954 ? Value(t192954) : ({ const Value t192952 = ({ const Value t192951[] = {w_86495, Value((num(s2_86502->v) - 4.0)), add(s2_86502->v, Value(4.0))}; call(G.locksNear_2841, undefined, t192951, uint32_t(3)); }); ({ const Value t192953[] = {Value(function(w14299, "", 1, {Value(reinterpret_cast<uint64_t>(s2_86502), 0)}, 2))}; invoke(t192952, NM(55), SITE(126357), t192953, uint32_t(1)); }); }); }))) {
continue;
}
Value p_86503 = ({ const Value t192955[] = {s2_86502->v}; call(F6_86486, undefined, t192955, uint32_t(1)); });
for (Walk t192956(listed({Value((-1.0)), Value(1.0)})); t192956.next();) { Value side7_86505 = t192956.now();
{
if (truthy(({ const bool t192958 = less(side7_86505, Value(0.0), 1); !t192958 ? Value(t192958) : ({ const Value t192957[] = {s2_86502->v}; call(stopNear_86483, undefined, t192957, uint32_t(1)); }); }))) {
continue;
}
Value o_86506 = ({ const Value t192959 = self; ({ const Value t192960[] = {side7_86505, p_86503, Value(37.3)}; invoke(t192959, NM(410), SITE(126358), t192960, uint32_t(3)); }); }); double e_86507 = (-num(side7_86505));
(void)({ const Value t192961 = sc_86484; ({ const Value t192962[] = {L3_86485, p_86503, at15_86494, o_86506, Value(0.15), Value(6.4), Value(0.15), steel_86493, Value(0.0), add(U2_86482, Value(3.0))}; invoke(t192961, NM(913), SITE(126359), t192962, uint32_t(10)); }); });
(void)({ const Value t192963 = sc_86484; ({ const Value t192964[] = {L3_86485, p_86503, at15_86494, add(o_86506, Value((e_86507 * 0.85))), Value(1.8), Value(0.1), Value(0.1), steel_86493, Value(6.4), add(U2_86482, Value(3.0))}; invoke(t192963, NM(913), SITE(126360), t192964, uint32_t(10)); }); });
(void)({ const Value t192965 = sc_86484; ({ const Value t192966[] = {L3_86485, p_86503, at15_86494, add(o_86506, Value((e_86507 * 1.55))), Value(1.3), Value(0.14), Value(0.34), listed({Value(226.0), Value(226.0), Value(220.0)}), Value(6.3), add(U2_86482, Value(3.0))}; invoke(t192965, NM(913), SITE(126361), t192966, uint32_t(10)); }); });
(void)({ const Value t192967 = L3_86485; ({ const Value t192968[] = {({ const Value t192969[] = {p_86503, add(o_86506, Value((e_86507 * 0.9))), Value(6.29)}; call(pt_86487, undefined, t192969, uint32_t(3)); }), ({ const Value t192970[] = {p_86503, add(o_86506, Value((e_86507 * 2.2))), Value(6.29)}; call(pt_86487, undefined, t192970, uint32_t(3)); }), ({ const Value t192971[] = {({ const Value t192972[] = {add(s2_86502->v, Value(0.34))}; call(F6_86486, undefined, t192972, uint32_t(1)); }), add(o_86506, Value((e_86507 * 2.2))), Value(6.29)}; call(pt_86487, undefined, t192971, uint32_t(3)); }), ({ const Value t192973[] = {({ const Value t192974[] = {add(s2_86502->v, Value(0.34))}; call(F6_86486, undefined, t192974, uint32_t(1)); }), add(o_86506, Value((e_86507 * 0.9))), Value(6.29)}; call(pt_86487, undefined, t192973, uint32_t(3)); }), col_86492, Value(17.0)}; invoke(t192967, NM(1650), SITE(126362), t192968, uint32_t(6)); }); });
(void)({ const Value t192975 = get(out10_86488, NM(273), SITE(126363)); ({ const Value t192976[] = {made(SHAPE(606), {({ const Value t192977[] = {p_86503, add(o_86506, Value((e_86507 * 1.5))), Value(6.2)}; call(pt_86487, undefined, t192977, uint32_t(3)); }), Value(3.2), ({ const Value t192978 = col_86492; ({ const Value t192979[] = {Value(function(w14300, "", 1, {}, 2))}; invoke(t192978, NM(16), SITE(126364), t192979, uint32_t(1)); }); }), Value(0.75), Value(({ double t192980 = (Jround((num(s2_86502->v) / 32.0)) * 2.0); (t192980 + (less(side7_86505, Value(0.0), 1) ? 1.0 : 0.0)); })), ({ const Value t192981[] = {p_86503, add(o_86506, Value((e_86507 * 1.5))), Value(0.12)}; call(pt_86487, undefined, t192981, uint32_t(3)); })})}; invoke(t192975, NM(2), SITE(126365), t192976, uint32_t(1)); }); });
}
}
}
} }
if (!truthy(get(st4_86496, NM(1391), SITE(126366)))) {
return undefined;
}
Value A3_86497 = ({ const Value t192982 = get(q2_86479, NM(120), SITE(126367)); !t192982.none() ? t192982 : get(q2_86479, NM(77), SITE(126368)); }); Value B13_86498 = ({ const Value t192983 = get(q2_86479, NM(121), SITE(126369)); !t192983.none() ? t192983 : get(q2_86479, NM(75), SITE(126370)); });
{ double s2_86509 = (std::ceil((num(get(out10_86488, NM(77), SITE(126371))) / 50.0)) * 50.0);
for (; ({ double t192986 = s2_86509; less(Value(t192986), ({ Value t192985 = get(out10_86488, NM(77), SITE(126372)); add(t192985, get(out10_86488, NM(58), SITE(126373))); }), 0); }); (void)(s2_86509 = (s2_86509 + 50.0))) {
{
if ((({ double t192987 = (s2_86509 + 50.0); less(Value(t192987), add(A3_86497, Value(4.0)), 0); }) || ({ double t192988 = s2_86509; (t192988 > (num(B13_86498) - 4.0)); }))) {
continue;
}
for (Walk t192989(listed({Value((-1.0)), Value(1.0)})); t192989.next();) { Value side7_86510 = t192989.now();
if ((less(side7_86510, Value(0.0), 0) || !truthy(({ const Value t192990[] = {Value((s2_86509 + 25.0))}; call(stopNear_86483, undefined, t192990, uint32_t(1)); })))) {
(void)({ const Value t192991 = get(out10_86488, NM(456), SITE(126374)); ({ const Value t192992[] = {made(SHAPE(2023), {TX(704), q2_86479, Value(s2_86509), side7_86510, Value(1.0), Value(24.4), Value((hall5_86490 ? 11.0 : 3.0))})}; invoke(t192991, NM(2), SITE(126375), t192992, uint32_t(1)); }); });
}
}
}
} }
return undefined;
}
// put7 110789
Value w14424(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value D10_87064 = c.fn->held_()[0]; const Value V4_87060 = c.fn->held_()[1];  Value key7_87074 = c[0]; Value A3_87075 = c[1]; Value B13_87076 = c[2]; Value C6_87077 = c[3]; Value E2_87078 = c[4]; Value t193840 = c[5]; if (t193840.undef()) t193840 = Value(1.0); Value sh3_87079 = t193840; Value t193841 = c[6]; if (t193841.undef()) t193841 = Value((-1.0)); Value m0_87080 = t193841; Value t193842 = c[7]; if (t193842.undef()) t193842 = Value(1.0); Value m1_87081 = t193842; 
Value d_87082 = ({ const Value t193843 = D10_87064; ({ const Value t193844[] = {key7_87074}; invoke(t193843, NM(191), SITE(127163), t193844, uint32_t(1)); }); });
if (({ Value t193848 = ({ Value t193846; t193846 = ({ const Value t193847 = d_87082; if (t193847.none()) goto L193845; get(t193847, NM(7), SITE(127164)); }); L193845: t193846; }); equal(t193848, ({ 0.0; undefined; })); })) {
return undefined;
}
double u0_87083 = ({ Value t193849 = add(get(d_87082, NM(7), SITE(127165)), Value(0.5)); (num(t193849) / num(get(self, NM(3200), SITE(127166)))); }); double u1_87084 = ({ double t193851 = (num(({ Value t193850 = get(d_87082, NM(7), SITE(127167)); add(t193850, get(d_87082, NM(799), SITE(127168))); })) - 0.5); (t193851 / num(get(self, NM(3200), SITE(127169)))); }); double v0_87085 = ({ double t193853 = (num(({ Value t193852 = get(d_87082, NM(8), SITE(127170)); add(t193852, get(d_87082, NM(215), SITE(127171))); })) - 0.5); (t193853 / num(get(self, NM(3201), SITE(127172)))); }); double v1_87086 = ({ Value t193854 = add(get(d_87082, NM(8), SITE(127173)), Value(0.5)); (num(t193854) / num(get(self, NM(3201), SITE(127174)))); });
for (Walk t193855(listed({listed({A3_87075, m0_87080, Value(v0_87085)}), listed({B13_87076, m1_87081, Value(v0_87085)}), listed({C6_87077, m1_87081, Value(v1_87086)}), listed({A3_87075, m0_87080, Value(v0_87085)}), listed({C6_87077, m1_87081, Value(v1_87086)}), listed({E2_87078, m0_87080, Value(v1_87086)})})); t193855.next();) { const Value t193856 = listOf(t193855.now()); Value p_87089 = element(t193856, 0.0); Value u_87090 = element(t193856, 1.0); Value v_87091 = element(t193856, 2.0);
(void)({ const Value t193857 = V4_87060; ({ const Value t193858[] = {element(p_87089, 0.0), element(p_87089, 1.0), element(p_87089, 2.0), Value(f14425(u_87090, u0_87083, u1_87084)), v_87091, Value(0.0), sh3_87079}; invoke(t193857, NM(2), SITE(127175), t193858, uint32_t(7)); }); });
}
return undefined;
}
// bi 112486
Value w14516(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((num(call(G.rnd2_3733, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0));
}
// constructor 112591
Value w14524(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t194253 = ({ const Value t194252[] = {Value((G.NS2_3737 * 9.0))}; construct(global(NM(528), SITE(127477)), t194252, uint32_t(1)); }); set(self, NM(631), t194253, SITE(127478)); t194253; });
(void)({ const Value t194255 = ({ const Value t194254[] = {Value((G.NK_3738 * 6.0))}; construct(global(NM(528), SITE(127479)), t194254, uint32_t(1)); }); set(self, NM(1016), t194255, SITE(127480)); t194255; });
(void)({ const Value t194257 = ({ const Value t194256[] = {Value((G.NB_3739 * 11.0))}; construct(global(NM(528), SITE(127481)), t194256, uint32_t(1)); }); set(self, NM(826), t194257, SITE(127482)); t194257; });
(void)({ const Value t194259 = ({ const Value t194258[] = {Value((G.NB_3739 * 3.0))}; construct(global(NM(528), SITE(127483)), t194258, uint32_t(1)); }); set(self, NM(653), t194259, SITE(127484)); t194259; });
(void)({ const Value t194261 = ({ const Value t194260[] = {Value((G.NM3_3740 * 4.0))}; construct(global(NM(528), SITE(127485)), t194260, uint32_t(1)); }); set(self, NM(1324), t194261, SITE(127486)); t194261; });
(void)({ const Value t194263 = ({ const Value t194262[] = {Value((G.NM3_3740 * 2.0))}; construct(global(NM(528), SITE(127487)), t194262, uint32_t(1)); }); set(self, NM(1411), t194263, SITE(127488)); t194263; });
(void)({ const double t194264 = 0.0; set(self, NM(133), Value(t194264), SITE(127489)); t194264; });
(void)({ const double t194265 = 0.0; set(self, NM(1), Value(t194265), SITE(127490)); t194265; });
(void)({ const double t194268 = ({ const double t194267 = ({ const double t194266 = 0.0; set(self, NM(3207), Value(t194266), SITE(127491)); t194266; }); set(self, NM(3208), Value(t194267), SITE(127492)); t194267; }); set(self, NM(2601), Value(t194268), SITE(127493)); t194268; });
(void)({ const Value t194270 = ({ const Value t194269[] = {Value(12.0)}; construct(global(NM(528), SITE(127494)), t194269, uint32_t(1)); }); set(self, NM(551), t194270, SITE(127495)); t194270; });
(void)({ const double t194271 = (-0.5); set(self, NM(288), Value(t194271), SITE(127496)); t194271; });
(void)({ const double t194272 = 0.0; set(self, NM(252), Value(t194272), SITE(127497)); t194272; });
return self;
}
// g 114481
double f14609(Value v_87705) { 
return (1.0 - Jpow(Jmin(1.0, (std::fabs(num(v_87705)) * 1.7)), 0.8));
}
// up 115333
Value w14774(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_88532 = c.fn->held_()[0];  Value X_88538 = c[0]; 
return ({ const Value t196892[] = {Value((16.0 - std::fabs((num(X_88538) - num(s2_88532))))), Value(0.0), Value(7.0)}; call(G.ease_227, undefined, t196892, uint32_t(3)); });
}
// function 115406
Value w14787(const Call& c) { (void)c;     Value v_88614 = c[0]; 
return Value((num(v_88614) * 0.94));
}
// run9 115999
double f14862(double d_89171) { 
return (1.0 + (d_89171 * 1.5));
}
// paint 116311
Value w14906(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_89467 = c[0]; 
Value m3_89468 = ({ const Value t198708 = self; ({ const Value t198709[] = {q2_89467}; invoke(t198708, NM(3274), SITE(131651), t198709, uint32_t(1)); }); });
Value r_89469 = undefined;
do {
(void)(r_89469 = ({ const Value t198710 = m3_89468; invoke(t198710, NM(514), SITE(131652), nullptr, uint32_t(0)); }));
} while (!truthy(get(r_89469, NM(885), SITE(131653))));
return get(r_89469, NM(515), SITE(131654));
}
// seat 118108
Value w15000(const Call& c) { Globals& G = *now_; (void)c;     Value P15_89883 = c[0]; Value x_89884 = c[1]; Value y_89885 = c[2]; Value t199705 = c[3]; if (t199705.undef()) t199705 = Value(1.0); Value s2_89886 = t199705; Value t199706 = c[4]; if (t199706.undef()) t199706 = Value(0.45); Value a2_89887 = t199706; 
return ({ const Value t199707 = P15_89883; ({ const Value t199708[] = {({ const Value t199709[] = {listed({Value((num(x_89884) - (11.0 * num(s2_89886)))), Value((num(y_89885) - (14.0 * num(s2_89886)))), Value(3.0)}), listed({add(x_89884, Value((11.0 * num(s2_89886)))), Value((num(y_89885) - (14.0 * num(s2_89886)))), Value(3.0)}), listed({add(x_89884, Value((9.0 * num(s2_89886)))), add(y_89885, Value((7.0 * num(s2_89886)))), Value(5.0)}), listed({Value((num(x_89884) - (9.0 * num(s2_89886)))), add(y_89885, Value((7.0 * num(s2_89886)))), Value(5.0)})}; call(G.pp_3899, undefined, t199709, uint32_t(4)); }), listed({Value(14.0), Value(18.0), Value(21.0)}), a2_89887}; invoke(t199707, NM(121), SITE(132496), t199708, uint32_t(3)); }); });
}
// lid 119974
Value w15137(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90214 = c[0]; 
(void)({ const Value t201617 = P15_90214; ({ const Value t201618[] = {({ const Value t201619[] = {Value((-122.0)), Value(94.0), Value(122.0), Value(104.0)}; call(G.bx_3900, undefined, t201619, uint32_t(4)); }), TX(2607), Value(0.9)}; invoke(t201617, NM(196), SITE(133045), t201618, uint32_t(3)); }); });
return undefined;
}
// nose 120176
Value w15154(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90238 = c[0]; 
(void)({ Value t201822 = ({ const Value t201821[] = {listed({Value(48.0), Value(74.0), Value(3.0)}), listed({Value(78.0), Value(78.0), Value(5.0)}), listed({Value(83.0), Value(94.0), Value(7.0)}), listed({Value(54.0), Value(88.0), Value(4.0)})}; call(G.pp_3899, undefined, t201821, uint32_t(4)); }); f4835(P15_90238, t201822, Value(74.0), Value(94.0), Value(64.0), Value(82.0), 5.6, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t201823 = P15_90238; ({ const Value t201824[] = {({ const Value t201825[] = {Value(74.0), Value(85.0), Value(4.0)}; call(G.ov_3901, undefined, t201825, uint32_t(3)); }), Value(0.5), TX(2577), Value(0.8)}; invoke(t201823, NM(1847), SITE(133097), t201824, uint32_t(4)); }); });
(void)({ const Value t201826 = P15_90238; ({ const Value t201827[] = {TX(1905), ({ const Value t201828[] = {listed({Value(78.0), Value(79.0), Value(2.0)}), listed({Value(85.4), Value(82.0), Value(3.0)}), listed({Value(84.0), Value(95.0), Value(4.0)}), listed({Value(80.0), Value(93.0), Value(2.0)})}; call(G.pp_3899, undefined, t201828, uint32_t(4)); })}; invoke(t201826, NM(272), SITE(133098), t201827, uint32_t(2)); }); });
Value d_90239 = ({ const Value t201829[] = {Value(64.0), Value(42.0), Value(86.0), Value(48.0), Value(4.0), Value(0.0), Value(1.0)}; call(G.pan2_3902, undefined, t201829, uint32_t(7)); });
(void)({ const Value t201830[] = {P15_90238, d_90239, Value(64.0), Value(86.0)}; call(G.hole2_3925, undefined, t201830, uint32_t(4)); });
(void)({ const Value t201831[] = {P15_90238, Value(66.0), Value(86.0), Value(3.0), Value(43.0), Value(47.0), TX(1476), Value(0.85), Value(2.2)}; call(G.slats_3924, undefined, t201831, uint32_t(9)); });
(void)({ const Value t201832 = P15_90238; ({ const Value t201833[] = {d_90239, Value(1.1), TX(1476), Value(0.8)}; invoke(t201832, NM(198), SITE(133099), t201833, uint32_t(4)); }); });
(void)({ const Value t201834[] = {P15_90238, ({ const Value t201835[] = {Value(27.0), Value(46.0), Value(38.0), Value(50.0), Value(3.0)}; call(G.pan2_3902, undefined, t201835, uint32_t(5)); }), Value(27.0), Value(38.0)}; call(G.hole2_3925, undefined, t201834, uint32_t(4)); });
(void)({ const Value t201836 = P15_90238; ({ const Value t201837[] = {({ const Value t201838[] = {Value(68.0), Value(36.0), Value(6.0), Value(4.4)}; call(G.ov_3901, undefined, t201838, uint32_t(4)); }), TX(1477)}; invoke(t201836, NM(121), SITE(133100), t201837, uint32_t(2)); }); });
(void)f4847(P15_90238, 68.0, 36.0, 3.6);
return undefined;
}
// nose 121182
Value w15223(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90426 = c[0]; 
(void)({ const Value t202683 = P15_90426; ({ const Value t202684[] = {({ const Value t202685[] = {Value(306.0), Value(104.0), Value(398.0), Value(88.0), Value(24.0), Value(0.0), Value(3.0)}; call(G.pan2_3902, undefined, t202685, uint32_t(7)); }), Value(304.0), Value(404.0), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.3), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.22)})})}; invoke(t202683, NM(251), SITE(133364), t202684, uint32_t(4)); }); });
(void)({ const Value t202686 = P15_90426; ({ const Value t202687[] = {({ const Value t202688[] = {Value(306.0), Value(104.0), Value(398.0), Value(88.0), Value(24.0), Value(0.0), Value(3.0)}; call(G.pan2_3902, undefined, t202688, uint32_t(7)); }), Value(0.6), TX(2550), Value(0.5)}; invoke(t202686, NM(198), SITE(133365), t202687, uint32_t(4)); }); });
for (Walk t202689(listed({Value(36.0)})); t202689.next();) { Value x_90427 = t202689.now();
(void)({ const Value t202690[] = {P15_90426, ({ const Value t202691[] = {Value((-20.0)), Value(340.0), Value(20.0), Value(356.0), Value(5.0)}; call(G.bx_3900, undefined, t202691, uint32_t(5)); }), Value(340.0), Value(356.0), Value(1.6)}; call(G.one6_3943, undefined, t202690, uint32_t(5)); });
}
(void)f4876(P15_90426, TX(1499), undefined);
return undefined;
}
// face 121224
Value w15230(const Call& c) { Globals& G = *now_; (void)c;     Value P15_90436 = c[0]; 
(void)({ const Value t202746 = P15_90436; ({ const Value t202747[] = {({ const Value t202748[] = {Value((-122.0)), Value(48.0), Value(122.0), Value(232.0)}; call(G.bx_3900, undefined, t202748, uint32_t(4)); }), TX(1477), Value(0.55)}; invoke(t202746, NM(196), SITE(133382), t202747, uint32_t(3)); }); });
return undefined;
}
// key7 124689
Value f15436(double x_91205, double y_91206, Value c2_91207, Value P15_91194) { Globals& G = *now_; 
(void)({ const Value t208325 = P15_91194; ({ const Value t208326[] = {({ const Value t208327[] = {Value(x_91205), Value(y_91206), Value(1.15)}; call(G.ring4_4032, undefined, t208327, uint32_t(3)); }), TX(1477)}; invoke(t208325, NM(196), SITE(135263), t208326, uint32_t(2)); }); });
(void)({ const Value t208328 = P15_91194; ({ const Value t208329[] = {({ const Value t208330[] = {Value(x_91205), Value(y_91206), Value(0.9)}; call(G.ring4_4032, undefined, t208330, uint32_t(3)); }), c2_91207}; invoke(t208328, NM(196), SITE(135264), t208329, uint32_t(2)); }); });
return undefined;
}
// front 125749
Value w15498(const Call& c) { Globals& G = *now_; (void)c;     Value P15_91594 = c[0]; 
(void)({ const Value t210391 = P15_91594; ({ const Value t210392[] = {({ const Value t210393[] = {Value((-60.0)), Value(14.0), Value(120.0), Value(14.0)}; call(G.box6_4059, undefined, t210393, uint32_t(4)); }), TX(1477)}; invoke(t210391, NM(196), SITE(135969), t210392, uint32_t(2)); }); });
(void)({ const Value t210394 = P15_91594; ({ const Value t210395[] = {Value(75.3), Value(29.3), Value(20.5)}; invoke(t210394, NM(568), SITE(135970), t210395, uint32_t(3)); }); });
(void)({ const Value t210396[] = {P15_91594, ({ const Value t210397[] = {G.E53f_4086}; call(G.half2_4054, undefined, t210397, uint32_t(1)); }), Value(177.0), Value(19.0), Value(131.7), Value(84.0)}; call(G.paint2_4061, undefined, t210396, uint32_t(6)); });
(void)({ const Value t210398[] = {P15_91594, ({ const Value t210399[] = {TX(10323)}; call(G.half2_4054, undefined, t210399, uint32_t(1)); }), ({ const Value t210400[] = {TX(10324)}; call(G.half2_4054, undefined, t210400, uint32_t(1)); }), Value(90.0), Value(125.0)}; call(G.pane5_4063, undefined, t210398, uint32_t(5)); });
(void)({ const Value t210401 = P15_91594; ({ const Value t210402[] = {({ const Value t210403[] = {Value((-12.0)), Value(114.6), Value(24.0), Value(6.2), Value(1.6)}; call(G.box6_4059, undefined, t210403, uint32_t(5)); }), TX(1477), Value(0.8)}; invoke(t210401, NM(196), SITE(135971), t210402, uint32_t(3)); }); });
(void)({ const Value t210404 = P15_91594; ({ const Value t210405[] = {({ const Value t210406[] = {TX(10325)}; call(G.run4_4057, undefined, t210406, uint32_t(1)); }), Value(1.1), TX(1477), Value(0.95)}; invoke(t210404, NM(198), SITE(135972), t210405, uint32_t(4)); }); });
(void)({ const Value t210407 = P15_91594; ({ const Value t210408[] = {({ const Value t210409[] = {TX(10326)}; call(G.run4_4057, undefined, t210409, uint32_t(1)); }), Value(1.1), TX(1477), Value(0.95)}; invoke(t210407, NM(198), SITE(135973), t210408, uint32_t(4)); }); });
(void)({ const Value t210410 = P15_91594; ({ const Value t210411[] = {({ const Value t210412[] = {TX(10327)}; call(G.half2_4054, undefined, t210412, uint32_t(1)); }), Value(74.0), Value(89.0), listed({listed({Value(0.0), TX(1409), Value(0.46)}), listed({Value(0.55), TX(1409), Value(0.22)}), listed({Value(1.0), TX(1470), Value(0.12)})})}; invoke(t210410, NM(251), SITE(135974), t210411, uint32_t(4)); }); });
(void)({ const Value t210413 = P15_91594; ({ const Value t210414[] = {({ const Value t210415[] = {TX(10328)}; call(G.run4_4057, undefined, t210415, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.8)}; invoke(t210413, NM(1847), SITE(135975), t210414, uint32_t(4)); }); });
(void)({ const Value t210416 = P15_91594; ({ const Value t210417[] = {({ const Value t210418[] = {TX(10329)}; call(G.half2_4054, undefined, t210418, uint32_t(1)); }), Value(75.0), Value(89.0), listed({listed({Value(0.0), TX(1409), Value(0.06)}), listed({Value(1.0), TX(1409), Value(0.26)})})}; invoke(t210416, NM(251), SITE(135976), t210417, uint32_t(4)); }); });
(void)({ const Value t210419 = P15_91594; ({ const Value t210420[] = {({ const Value t210421[] = {TX(10330)}; call(G.run4_4057, undefined, t210421, uint32_t(1)); }), Value(0.55), TX(1470), Value(0.75)}; invoke(t210419, NM(1847), SITE(135977), t210420, uint32_t(4)); }); });
(void)({ const Value t210422 = P15_91594; ({ const Value t210423[] = {({ const Value t210424[] = {TX(10331)}; call(G.run4_4057, undefined, t210424, uint32_t(1)); }), Value(0.35), TX(1409), Value(0.6)}; invoke(t210422, NM(1847), SITE(135978), t210423, uint32_t(4)); }); });
for (Walk t210425(listed({listed({Value(79.4), Value(27.6)}), listed({Value(80.6), Value(28.0)}), listed({Value(81.7), Value(28.4)}), listed({Value(82.7), Value(28.7)})})); t210425.next();) { const Value t210426 = listOf(t210425.now()); Value y_91599 = element(t210426, 0.0); Value w_91600 = element(t210426, 1.0);
{
(void)({ const Value t210427 = P15_91594; ({ const Value t210428[] = {glue({TX(1694), Value((-num(w_91600))), TX(1), y_91599, TX(9354), w_91600}), Value(0.6), TX(1477), Value(0.85)}; invoke(t210427, NM(198), SITE(135979), t210428, uint32_t(4)); }); });
(void)({ const Value t210429 = P15_91594; ({ const Value t210430[] = {glue({TX(1694), Value((-num(w_91600))), TX(1), Value((num(y_91599) - 0.45)), TX(9354), w_91600}), Value(0.25), TX(1409), Value(0.7)}; invoke(t210429, NM(198), SITE(135980), t210430, uint32_t(4)); }); });
}
}
for (Walk t210431(listed({Value(79.6), Value(80.8), Value(81.9)})); t210431.next();) { Value y_91601 = t210431.now();
(void)({ const Value t210432 = P15_91594; ({ const Value t210433[] = {glue({TX(10332), y_91601, TX(10333)}), Value(0.55), TX(1477), Value(0.8)}; invoke(t210432, NM(1847), SITE(135981), t210433, uint32_t(4)); }); });
}
Value F6_91595 = ({ const Value t210434[] = {TX(10334)}; call(G.half2_4054, undefined, t210434, uint32_t(1)); });
(void)({ const Value t210435 = P15_91594; ({ const Value t210436[] = {F6_91595, TX(1477)}; invoke(t210435, NM(196), SITE(135982), t210436, uint32_t(2)); }); });
(void)({ const Value t210437 = P15_91594; ({ const Value t210438[] = {F6_91595, Value(0.4), TX(2550), Value(0.8)}; invoke(t210437, NM(198), SITE(135983), t210438, uint32_t(4)); }); });
(void)({ const Value t210439 = P15_91594; ({ const Value t210440[] = {({ const Value t210441[] = {TX(10335)}; call(G.half2_4054, undefined, t210441, uint32_t(1)); }), Value(55.8), Value(58.4), listed({listed({Value(0.0), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.8)}), listed({Value(1.0), TX(1477), Value(0.0)})})}; invoke(t210439, NM(251), SITE(135984), t210440, uint32_t(4)); }); });
for (Walk t210442(listed({listed({Value(66.8), TX(202)}), listed({Value(52.4), TX(8928)})})); t210442.next();) { const Value t210443 = listOf(t210442.now()); Value x_91602 = element(t210443, 0.0); Value k_91603 = element(t210443, 1.0);
{
(void)({ const Value t210444 = P15_91594; ({ const Value t210445[] = {({ const Value t210446[] = {x_91602, Value(64.6), Value(7.0)}; call(G.ov2_4058, undefined, t210446, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t210444, NM(121), SITE(135985), t210445, uint32_t(2)); }); });
(void)({ const Value t210447 = P15_91594; ({ const Value t210448[] = {({ const Value t210449[] = {x_91602, Value(64.6), Value(6.4)}; call(G.ov2_4058, undefined, t210449, uint32_t(3)); }), listed({Value(120.0), Value(128.0), Value(133.0)})}; invoke(t210447, NM(121), SITE(135986), t210448, uint32_t(2)); }); });
if (equal(k_91603, TX(202))) { (void)({ const Value t210450 = P15_91594; ({ const Value t210451[] = {TX(202), ({ const Value t210452[] = {x_91602, Value(64.6), Value(5.9)}; call(G.ov2_4058, undefined, t210452, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(163.0)})}; invoke(t210450, NM(272), SITE(135987), t210451, uint32_t(3)); }); });
 } else { (void)({ const Value t210453 = P15_91594; ({ const Value t210454[] = {({ const Value t210455[] = {x_91602, Value(64.6), Value(5.9)}; call(G.ov2_4058, undefined, t210455, uint32_t(3)); }), listed({Value(186.0), Value(193.0), Value(197.0)})}; invoke(t210453, NM(121), SITE(135988), t210454, uint32_t(2)); }); });
 }
(void)({ const Value t210456 = P15_91594; ({ const Value t210457[] = {({ const Value t210458[] = {x_91602, Value(64.6), Value(5.9)}; call(G.ov2_4058, undefined, t210458, uint32_t(3)); }), Value(58.6), Value(70.5), listed({listed({Value(0.0), TX(1477), Value(0.34)}), listed({Value(0.5), TX(1477), Value(0.04)}), listed({Value(1.0), TX(1628), Value(0.38)})})}; invoke(t210456, NM(1848), SITE(135989), t210457, uint32_t(4)); }); });
if (equal(k_91603, TX(202))) {
{
(void)({ const Value t210459 = P15_91594; ({ const Value t210460[] = {({ const Value t210461[] = {x_91602, Value(64.6), Value(2.9)}; call(G.ov2_4058, undefined, t210461, uint32_t(3)); }), listed({Value(58.0), Value(65.0), Value(70.0)}), Value(0.85)}; invoke(t210459, NM(121), SITE(135990), t210460, uint32_t(3)); }); });
(void)({ const Value t210462 = P15_91594; ({ const Value t210463[] = {({ const Value t210464[] = {x_91602, Value(64.6), Value(2.9)}; call(G.ov2_4058, undefined, t210464, uint32_t(3)); }), Value(0.4), TX(1628), Value(0.4)}; invoke(t210462, NM(1847), SITE(135991), t210463, uint32_t(4)); }); });
(void)({ const Value t210465 = P15_91594; ({ const Value t210466[] = {({ const Value t210467[] = {Value((num(x_91602) - 0.9)), Value(65.8), Value(0.9)}; call(G.ov2_4058, undefined, t210467, uint32_t(3)); }), TX(1628), Value(0.6)}; invoke(t210465, NM(121), SITE(135992), t210466, uint32_t(3)); }); });
}
} else {
for (Walk t210468(listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)})); t210468.next();) { Value q2_91604 = t210468.now();
(void)({ const Value t210469 = P15_91594; ({ const Value t210470[] = {glue({TX(1694), ({ const Value t210471[] = {add(x_91602, q2_91604)}; call(G.R_4050, undefined, t210471, uint32_t(1)); }), TX(1), ({ const Value t210472[] = {Value((64.6 - std::sqrt((33.0 - (num(q2_91604) * num(q2_91604))))))}; call(G.R_4050, undefined, t210472, uint32_t(1)); }), TX(9694), ({ const Value t210473[] = {Value((64.6 + std::sqrt((33.0 - (num(q2_91604) * num(q2_91604))))))}; call(G.R_4050, undefined, t210473, uint32_t(1)); })}), Value(0.22), TX(2555), Value(0.35)}; invoke(t210469, NM(1847), SITE(135993), t210470, uint32_t(4)); }); });
}
}
(void)({ const Value t210474 = P15_91594; ({ const Value t210475[] = {({ const Value t210476[] = {x_91602, Value(64.6), Value(6.2)}; call(G.ov2_4058, undefined, t210476, uint32_t(3)); }), Value(0.45), TX(2594), Value(0.8)}; invoke(t210474, NM(1847), SITE(135994), t210475, uint32_t(4)); }); });
}
}
Value G17_91596 = ({ const Value t210477[] = {TX(10336)}; call(G.half2_4054, undefined, t210477, uint32_t(1)); });
(void)({ const Value t210478 = P15_91594; ({ const Value t210479[] = {G17_91596, TX(1476)}; invoke(t210478, NM(196), SITE(135995), t210479, uint32_t(2)); }); });
(void)({ const Value t210480 = P15_91594; ({ const Value t210481[] = {G17_91596, Value(56.4), Value(73.2), listed({listed({Value(0.0), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.8)}), listed({Value(0.25), TX(1628), Value(0.25)}), listed({Value(0.7), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.3)}), listed({Value(1.0), TX(1628), Value(0.6)})})}; invoke(t210480, NM(251), SITE(135996), t210481, uint32_t(4)); }); });
(void)({ const Value t210482 = P15_91594; ({ const Value t210483[] = {G17_91596, Value(0.4), TX(1477), Value(0.8)}; invoke(t210482, NM(198), SITE(135997), t210483, uint32_t(4)); }); });
Value I2_91597 = ({ const Value t210484[] = {TX(10337)}; call(G.shut_4056, undefined, t210484, uint32_t(1)); });
(void)({ const Value t210485 = P15_91594; ({ const Value t210486[] = {I2_91597, TX(1477)}; invoke(t210485, NM(121), SITE(135998), t210486, uint32_t(2)); }); });
{ double x_91605 = 4.4;
for (; (x_91605 < 41.0); (void)(x_91605 = (x_91605 + 1.9))) {
(void)({ const Value t210488 = P15_91594; ({ const Value t210489[] = {glue({TX(1694), ({ const Value t210490[] = {Value(x_91605)}; call(G.R_4050, undefined, t210490, uint32_t(1)); }), TX(10338), Value(((x_91605 < 7.0) ? 66.0 : 70.6))}), Value(0.5), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(0.85)}; invoke(t210488, NM(1847), SITE(135999), t210489, uint32_t(4)); }); });
} }
(void)({ const Value t210491 = P15_91594; ({ const Value t210492[] = {I2_91597, Value(0.55), listed({Value(206.0), Value(44.0), Value(30.0)}), Value(1.0)}; invoke(t210491, NM(1847), SITE(136000), t210492, uint32_t(4)); }); });
(void)({ const Value t210493 = P15_91594; ({ const Value t210494[] = {({ const Value t210495[] = {TX(10339)}; call(G.half2_4054, undefined, t210495, uint32_t(1)); }), TX(2594)}; invoke(t210493, NM(196), SITE(136001), t210494, uint32_t(2)); }); });
(void)({ const Value t210496 = P15_91594; ({ const Value t210497[] = {({ const Value t210498[] = {TX(10340)}; call(G.half2_4054, undefined, t210498, uint32_t(1)); }), listed({Value(36.0), Value(60.0), Value(118.0)})}; invoke(t210496, NM(196), SITE(136002), t210497, uint32_t(2)); }); });
Value B13_91598 = ({ const Value t210499[] = {TX(10341)}; call(G.half2_4054, undefined, t210499, uint32_t(1)); });
(void)({ const Value t210500 = P15_91594; ({ const Value t210501[] = {B13_91598}; invoke(t210500, NM(196), SITE(136003), t210501, uint32_t(1)); }); });
(void)({ const Value t210502 = P15_91594; ({ const Value t210503[] = {B13_91598, Value(19.0), Value(55.4), listed({listed({Value(0.0), TX(1816), Value(0.75)}), listed({Value(0.56), TX(1470), Value(0.32)}), listed({Value(0.62), TX(1470), Value(0.12)}), listed({Value(0.85), TX(1409), Value(0.06)}), listed({Value(0.87), TX(1409), Value(0.5)}), listed({Value(1.0), TX(1409), Value(0.62)})})}; invoke(t210502, NM(251), SITE(136004), t210503, uint32_t(4)); }); });
(void)({ const Value t210504 = P15_91594; ({ const Value t210505[] = {({ const Value t210506[] = {TX(10342)}; call(G.arch2_4055, undefined, t210506, uint32_t(1)); }), Value(0.5), TX(2550), Value(0.9)}; invoke(t210504, NM(198), SITE(136005), t210505, uint32_t(4)); }); });
(void)({ const Value t210507 = P15_91594; ({ const Value t210508[] = {({ const Value t210509[] = {TX(10343)}; call(G.run4_4057, undefined, t210509, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.6)}; invoke(t210507, NM(1847), SITE(136006), t210508, uint32_t(4)); }); });
(void)({ const Value t210510 = P15_91594; ({ const Value t210511[] = {({ const Value t210512[] = {TX(10344)}; call(G.run4_4057, undefined, t210512, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.5)}; invoke(t210510, NM(1847), SITE(136007), t210511, uint32_t(4)); }); });
(void)({ const Value t210513 = P15_91594; ({ const Value t210514[] = {({ const Value t210515[] = {TX(10345)}; call(G.half2_4054, undefined, t210515, uint32_t(1)); }), TX(1477)}; invoke(t210513, NM(196), SITE(136008), t210514, uint32_t(2)); }); });
(void)({ const Value t210516 = P15_91594; ({ const Value t210517[] = {({ const Value t210518[] = {TX(10346)}; call(G.shut_4056, undefined, t210518, uint32_t(1)); }), TX(1477)}; invoke(t210516, NM(121), SITE(136009), t210517, uint32_t(2)); }); });
{ double x_91606 = 45.0;
for (; (x_91606 < 63.0); (void)(x_91606 = (x_91606 + 1.6))) {
(void)({ const Value t210520 = P15_91594; ({ const Value t210521[] = {glue({TX(1694), ({ const Value t210522[] = {Value(x_91606)}; call(G.R_4050, undefined, t210522, uint32_t(1)); }), TX(10347)}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}; invoke(t210520, NM(1847), SITE(136010), t210521, uint32_t(4)); }); });
} }
for (Walk t210523(listed({Value(44.4), Value(46.0), Value(47.6)})); t210523.next();) { Value y_91607 = t210523.now();
(void)({ const Value t210524 = P15_91594; ({ const Value t210525[] = {glue({TX(10348), y_91607, TX(10349)}), Value(0.25), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.6)}; invoke(t210524, NM(1847), SITE(136011), t210525, uint32_t(4)); }); });
}
(void)({ const Value t210526 = P15_91594; ({ const Value t210527[] = {({ const Value t210528[] = {TX(10345)}; call(G.half2_4054, undefined, t210528, uint32_t(1)); }), Value(0.35), TX(1409), Value(0.4)}; invoke(t210526, NM(198), SITE(136012), t210527, uint32_t(4)); }); });
(void)({ const Value t210529 = P15_91594; ({ const Value t210530[] = {TX(1905), ({ const Value t210531[] = {TX(10350)}; call(G.shut_4056, undefined, t210531, uint32_t(1)); }), listed({Value(214.0), Value(116.0), Value(30.0)})}; invoke(t210529, NM(272), SITE(136013), t210530, uint32_t(3)); }); });
for (Walk t210532(listed({Value(67.0), Value(70.0), Value(73.0), Value(76.0)})); t210532.next();) { Value x_91608 = t210532.now();
(void)({ const Value t210533 = P15_91594; ({ const Value t210534[] = {glue({TX(1694), x_91608, TX(10351)}), Value(0.22), TX(1477), Value(0.3)}; invoke(t210533, NM(1847), SITE(136014), t210534, uint32_t(4)); }); });
}
(void)({ const Value t210535 = P15_91594; ({ const Value t210536[] = {Value(0.0), Value(44.0), Value(52.0), Value(11.0)}; invoke(t210535, NM(600), SITE(136015), t210536, uint32_t(4)); }); });
(void)({ const Value t210537 = P15_91594; ({ const Value t210538[] = {({ const Value t210539[] = {TX(10352)}; call(G.half2_4054, undefined, t210539, uint32_t(1)); }), TX(1477)}; invoke(t210537, NM(196), SITE(136016), t210538, uint32_t(2)); }); });
for (Walk t210540(listed({Value(29.4), Value(32.6)})); t210540.next();) { Value y_91609 = t210540.now();
{
(void)({ const Value t210541 = P15_91594; ({ const Value t210542[] = {glue({TX(10353), y_91609, TX(10354)}), Value(1.1), TX(1470)}; invoke(t210541, NM(198), SITE(136017), t210542, uint32_t(3)); }); });
(void)({ const Value t210543 = P15_91594; ({ const Value t210544[] = {glue({TX(10353), add(y_91609, Value(0.3)), TX(10354)}), Value(0.4), TX(1409), Value(0.6)}; invoke(t210543, NM(198), SITE(136018), t210544, uint32_t(4)); }); });
}
}
for (Walk t210545(listed({Value(9.6), Value(28.8)})); t210545.next();) { Value x_91610 = t210545.now();
(void)({ const Value t210546 = P15_91594; ({ const Value t210547[] = {glue({TX(1694), x_91610, TX(10355)}), Value(1.1), TX(1470)}; invoke(t210546, NM(1847), SITE(136019), t210547, uint32_t(3)); }); });
}
(void)({ const Value t210548 = P15_91594; ({ const Value t210549[] = {({ const Value t210550[] = {TX(10356)}; call(G.shut_4056, undefined, t210550, uint32_t(1)); }), TX(1477)}; invoke(t210548, NM(121), SITE(136020), t210549, uint32_t(2)); }); });
(void)({ const Value t210551 = P15_91594; ({ const Value t210552[] = {({ const Value t210553[] = {Value(53.0), Value(28.2), Value(8.0), Value(6.0), Value(0.6)}; call(G.box6_4059, undefined, t210553, uint32_t(5)); }), listed({Value(128.0), Value(136.0), Value(141.0)})}; invoke(t210551, NM(121), SITE(136021), t210552, uint32_t(2)); }); });
(void)({ const Value t210554 = P15_91594; ({ const Value t210555[] = {({ const Value t210556[] = {Value(53.0), Value(28.2), Value(8.0), Value(6.0), Value(0.6)}; call(G.box6_4059, undefined, t210556, uint32_t(5)); }), Value(0.35), TX(2594), Value(0.7)}; invoke(t210554, NM(1847), SITE(136022), t210555, uint32_t(4)); }); });
(void)({ const Value t210557 = P15_91594; ({ const Value t210558[] = {TX(10357), Value(0.25), TX(2555), Value(0.6)}; invoke(t210557, NM(1847), SITE(136023), t210558, uint32_t(4)); }); });
(void)({ const Value t210559 = P15_91594; ({ const Value t210560[] = {({ const Value t210561[] = {TX(10358)}; call(G.run4_4057, undefined, t210561, uint32_t(1)); }), Value(0.55), TX(2550), Value(0.7)}; invoke(t210559, NM(1847), SITE(136024), t210560, uint32_t(4)); }); });
(void)({ const Value t210562 = P15_91594; ({ const Value t210563[] = {({ const Value t210564[] = {TX(10359)}; call(G.run4_4057, undefined, t210564, uint32_t(1)); }), Value(0.4), TX(2550), Value(0.5)}; invoke(t210562, NM(1847), SITE(136025), t210563, uint32_t(4)); }); });
(void)({ const Value t210565 = P15_91594; ({ const Value t210566[] = {({ const Value t210567[] = {TX(10360)}; call(G.shut_4056, undefined, t210567, uint32_t(1)); }), Value(57.0), Value(72.0), listed({listed({Value(0.0), TX(1409), Value(0.0)}), listed({Value(1.0), TX(1409), Value(0.5)})})}; invoke(t210565, NM(1848), SITE(136026), t210566, uint32_t(4)); }); });
return undefined;
}
// c2 127117
Value f15544(double x_91809, double y_91810, double r_91811, Value k_91812, Value l_91813, Value P15_91802) { Globals& G = *now_; 
Value m3_91814 = (truthy(x_91809) ? TX(613) : TX(1400));
(void)({ const Value t213328 = P15_91802; const Value t213329 = element(t213328, m3_91814); ({ const Value t213330[] = {({ const Value t213331[] = {Value(x_91809), Value(y_91810), Value(r_91811)}; call(G.ov2_4058, undefined, t213331, uint32_t(3)); }), TX(1476)}; call(t213329, t213328, t213330, uint32_t(2)); }); });
(void)({ const Value t213332 = P15_91802; const Value t213333 = element(t213332, (truthy(x_91809) ? TX(10890) : TX(1410))); ({ const Value t213334[] = {({ const Value t213335[] = {Value(x_91809), Value(y_91810), Value(r_91811)}; call(G.ov2_4058, undefined, t213335, uint32_t(3)); }), Value((y_91810 - r_91811)), Value((y_91810 + r_91811)), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)}), Value(0.9)}), listed({Value(0.5), TX(1476), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.5)})})}; call(t213333, t213332, t213334, uint32_t(4)); }); });
(void)({ const Value t213336 = P15_91802; const Value t213337 = element(t213336, (truthy(x_91809) ? TX(8934) : TX(2421))); ({ const Value t213338[] = {({ const Value t213339[] = {Value(x_91809), Value(y_91810), Value(r_91811)}; call(G.ov2_4058, undefined, t213339, uint32_t(3)); }), Value(0.35), TX(1477), Value(0.6)}; call(t213337, t213336, t213338, uint32_t(4)); }); });
(void)({ const Value t213340 = P15_91802; ({ const Value t213341[] = {k_91812, ({ const Value t213342[] = {Value(x_91809), Value(y_91810), Value((r_91811 * 0.82))}; call(G.ov2_4058, undefined, t213342, uint32_t(3)); }), l_91813}; invoke(t213340, NM(272), SITE(136937), t213341, uint32_t(3)); }); });
return undefined;
}
// dash 128177
Value w15592(const Call& c) { Globals& G = *now_; (void)c;     Value P15_92074 = c[0]; 
(void)({ const Value t215080 = P15_92074; ({ const Value t215081[] = {TX(11236), listed({Value(38.0), Value(42.0), Value(50.0)})}; invoke(t215080, NM(196), SITE(137579), t215081, uint32_t(2)); }); });
(void)({ const Value t215082 = P15_92074; ({ const Value t215083[] = {TX(11237), Value((-26.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1477), Value(0.0)}), listed({Value(1.0), listed({Value(96.0), Value(104.0), Value(118.0)}), Value(0.7)})})}; invoke(t215082, NM(251), SITE(137580), t215083, uint32_t(4)); }); });
(void)({ const Value t215084 = P15_92074; ({ const Value t215085[] = {TX(11238), listed({Value(122.0), Value(121.0), Value(116.0)})}; invoke(t215084, NM(196), SITE(137581), t215085, uint32_t(2)); }); });
(void)({ const Value t215086 = P15_92074; ({ const Value t215087[] = {TX(11239), Value(0.6), TX(1477), Value(0.7)}; invoke(t215086, NM(198), SITE(137582), t215087, uint32_t(4)); }); });
(void)({ const Value t215088 = P15_92074; ({ const Value t215089[] = {TX(11240), TX(1477)}; invoke(t215088, NM(196), SITE(137583), t215089, uint32_t(2)); }); });
(void)({ const Value t215090 = P15_92074; ({ const Value t215091[] = {TX(11241), Value(0.6), listed({Value(84.0), Value(91.0), Value(102.0)}), Value(0.7)}; invoke(t215090, NM(198), SITE(137584), t215091, uint32_t(4)); }); });
(void)({ const Value t215092[] = {P15_92074, Value((-33.0)), Value((-28.6)), Value(10.0), Value(8.0), Value(4.0)}; call(G.slats2_4134, undefined, t215092, uint32_t(6)); });
(void)({ const Value t215093[] = {P15_92074, Value(31.6), Value((-26.0)), Value(13.0), Value(7.6), Value(4.0)}; call(G.slats2_4134, undefined, t215093, uint32_t(6)); });
(void)({ const Value t215094[] = {P15_92074, Value(46.0), Value((-26.0)), Value(13.0), Value(7.6), Value(4.0)}; call(G.slats2_4134, undefined, t215094, uint32_t(6)); });
for (Walk t215095(listed({Value(27.6), Value(33.0), Value(38.6), Value(44.4), Value(50.0)})); t215095.next();) { Value x_92075 = t215095.now();
(void)({ const Value t215096 = P15_92074; ({ const Value t215097[] = {({ const Value t215098[] = {x_92075, Value((-32.6)), Value(4.8), Value(3.0), Value(0.6)}; call(G.box7_4108, undefined, t215098, uint32_t(5)); }), TX(1477), Value(0.75)}; invoke(t215096, NM(196), SITE(137585), t215097, uint32_t(3)); }); });
}
(void)({ const Value t215099 = P15_92074; ({ const Value t215100[] = {TX(11242), TX(45)}; invoke(t215099, NM(196), SITE(137586), t215100, uint32_t(2)); }); });
(void)({ const Value t215101 = P15_92074; ({ const Value t215102[] = {TX(11243), listed({Value(26.0), Value(28.0), Value(31.0)})}; invoke(t215101, NM(196), SITE(137587), t215102, uint32_t(2)); }); });
(void)({ const Value t215103 = P15_92074; ({ const Value t215104[] = {({ const Value t215105[] = {Value(39.0), Value((-42.0)), Value(19.0), Value(4.4), Value(0.6)}; call(G.box7_4108, undefined, t215105, uint32_t(5)); }), TX(1477)}; invoke(t215103, NM(196), SITE(137588), t215104, uint32_t(2)); }); });
(void)({ const Value t215106 = P15_92074; ({ const Value t215107[] = {({ const Value t215108[] = {Value(39.0), Value((-48.4)), Value(19.0), Value(5.4), Value(0.6)}; call(G.box7_4108, undefined, t215108, uint32_t(5)); }), TX(1477)}; invoke(t215106, NM(196), SITE(137589), t215107, uint32_t(2)); }); });
(void)({ const Value t215109 = P15_92074; ({ const Value t215110[] = {({ const Value t215111[] = {Value(39.0), Value((-47.6)), Value(9.0), Value(2.0), Value(0.3)}; call(G.box7_4108, undefined, t215111, uint32_t(5)); }), listed({Value(72.0), Value(96.0), Value(74.0)})}; invoke(t215109, NM(196), SITE(137590), t215110, uint32_t(2)); }); });
(void)({ const Value t215112 = P15_92074; ({ const Value t215113[] = {({ const Value t215114[] = {Value(39.0), Value((-55.4)), Value(19.0), Value(5.4), Value(0.6)}; call(G.box7_4108, undefined, t215114, uint32_t(5)); }), TX(1477)}; invoke(t215112, NM(196), SITE(137591), t215113, uint32_t(2)); }); });
(void)({ const Value t215115 = P15_92074; ({ const Value t215116[] = {({ const Value t215117[] = {Value(39.0), Value((-54.6)), Value(9.0), Value(2.0), Value(0.3)}; call(G.box7_4108, undefined, t215117, uint32_t(5)); }), listed({Value(72.0), Value(96.0), Value(74.0)})}; invoke(t215115, NM(196), SITE(137592), t215116, uint32_t(2)); }); });
(void)({ const Value t215118 = P15_92074; ({ const Value t215119[] = {TX(11244), Value(0.5), TX(1477), Value(0.5)}; invoke(t215118, NM(198), SITE(137593), t215119, uint32_t(4)); }); });
(void)({ const Value t215120[] = {P15_92074, Value(73.6), Value((-26.4)), Value(9.0), Value(6.0), Value(4.0)}; call(G.slats2_4134, undefined, t215120, uint32_t(6)); });
(void)({ const Value t215121 = P15_92074; ({ const Value t215122[] = {TX(11245), Value(0.4), TX(1477), Value(0.5)}; invoke(t215121, NM(198), SITE(137594), t215122, uint32_t(4)); }); });
(void)({ const Value t215123 = P15_92074; ({ const Value t215124[] = {({ const Value t215125[] = {Value(68.0), Value((-47.4)), Value(6.0), Value(1.8), Value(0.6)}; call(G.box7_4108, undefined, t215125, uint32_t(5)); }), TX(1477), Value(0.6)}; invoke(t215123, NM(196), SITE(137595), t215124, uint32_t(3)); }); });
(void)({ const Value t215126[] = {P15_92074, Value(51.0), Value(20.0)}; call(G.mirror7_4113, undefined, t215126, uint32_t(3)); });
return undefined;
}
// p 128543
Value f15606(Value r_92144, double t_92145, double c2_92140, double s2_92141) { 
return glue({({ const Value t215746 = Value(((num(r_92144) * c2_92140) - (t_92145 * s2_92141))); ({ const Value t215747[] = {Value(2.0)}; invoke(t215746, NM(189), SITE(137840), t215747, uint32_t(1)); }); }), TX(1), ({ const Value t215748 = Value(((num(r_92144) * s2_92141) + (t_92145 * c2_92140))); ({ const Value t215749[] = {Value(2.0)}; invoke(t215748, NM(189), SITE(137841), t215749, uint32_t(1)); }); })});
}
// wood2 131026
Value w15719(const Call& c) { (void)c;     Value P15_92782 = c[0]; Value d_92783 = c[1]; Value x02_92784 = c[2]; Value x12_92785 = c[3]; Value y02_92786 = c[4]; Value y12_92787 = c[5]; 
(void)({ const Value t219967 = P15_92782; ({ const Value t219968[] = {d_92783, y02_92786, y12_92787, listed({listed({Value(0.0), listed({Value(62.0), Value(33.0), Value(19.0)})}), listed({Value(0.55), listed({Value(98.0), Value(55.0), Value(31.0)})}), listed({Value(1.0), listed({Value(84.0), Value(46.0), Value(26.0)})})})}; invoke(t219967, NM(251), SITE(139498), t219968, uint32_t(4)); }); });
Value c2_92788 = get(P15_92782, NM(154), SITE(139499));
(void)({ const Value t219969 = c2_92788; invoke(t219969, NM(31), SITE(139500), nullptr, uint32_t(0)); });
(void)({ const Value t219970 = c2_92788; ({ const Value t219971[] = {({ const Value t219972[] = {d_92783}; construct(global(NM(386), SITE(139501)), t219972, uint32_t(1)); })}; invoke(t219970, NM(305), SITE(139502), t219971, uint32_t(1)); }); });
{ Value y_92789 = add(y02_92786, Value(0.5)); double i_92790 = 0.0;
for (; less(y_92789, y12_92787, 0); (void)(y_92789 = add(y_92789, Value(0.72))), (i_92790 = (i_92790 + 1.0))) {
(void)({ const Value t219974 = P15_92782; ({ const Value t219975[] = {glue({TX(1694), x02_92784, TX(1), y_92789, TX(2571), add(x02_92784, Value(((num(x12_92785) - num(x02_92784)) * 0.3))), TX(1), ({ Value t219976 = y_92789; add(t219976, Value((std::sin((i_92790 * 1.7)) * 0.7))); }), TX(220), add(x02_92784, Value(((num(x12_92785) - num(x02_92784)) * 0.7))), TX(1), Value(({ Value t219977 = y_92789; (num(t219977) - (std::cos((i_92790 * 2.3)) * 0.7)); })), TX(220), x12_92785, TX(1), ({ Value t219978 = y_92789; add(t219978, Value((std::sin(i_92790) * 0.3))); })}), Value(0.22), (truthy(Jmod(i_92790, 3.0)) ? listed({Value(48.0), Value(25.0), Value(14.0)}) : listed({Value(128.0), Value(78.0), Value(46.0)})), Value(0.4)}; invoke(t219974, NM(198), SITE(139503), t219975, uint32_t(4)); }); });
} }
(void)({ const Value t219979 = c2_92788; invoke(t219979, NM(38), SITE(139504), nullptr, uint32_t(0)); });
return undefined;
}
// dash 134284
Value w15839(const Call& c) { Globals& G = *now_; (void)c;     Value P15_93623 = c[0]; 
Value tube7_93624 = TX(13401);
(void)({ const Value t226011 = P15_93623; ({ const Value t226012[] = {tube7_93624, Value(5.0), listed({Value(46.0), Value(56.0), Value(62.0)}), Value(1.0)}; invoke(t226011, NM(198), SITE(141720), t226012, uint32_t(4)); }); });
(void)({ const Value t226013 = P15_93623; ({ const Value t226014[] = {TX(13402), Value(1.2), listed({Value(122.0), Value(136.0), Value(144.0)}), Value(0.55)}; invoke(t226013, NM(198), SITE(141721), t226014, uint32_t(4)); }); });
(void)({ const Value t226015 = P15_93623; ({ const Value t226016[] = {TX(13403), Value(1.2), TX(1477), Value(0.9)}; invoke(t226015, NM(198), SITE(141722), t226016, uint32_t(4)); }); });
(void)({ const Value t226017 = P15_93623; ({ const Value t226018[] = {TX(13404), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t226017, NM(196), SITE(141723), t226018, uint32_t(2)); }); });
(void)({ const Value t226019 = P15_93623; ({ const Value t226020[] = {TX(13405), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t226019, NM(196), SITE(141724), t226020, uint32_t(2)); }); });
Value A3_93625 = ({ const Value t226021[] = {TX(13406)}; call(G.shut_4056, undefined, t226021, uint32_t(1)); });
(void)({ const Value t226022 = P15_93623; ({ const Value t226023[] = {A3_93625, listed({Value(118.0), Value(125.0), Value(130.0)})}; invoke(t226022, NM(196), SITE(141725), t226023, uint32_t(2)); }); });
(void)({ const Value t226024 = P15_93623; ({ const Value t226025[] = {A3_93625, Value((-62.0)), Value((-36.0)), listed({listed({Value(0.0), TX(1477), Value(0.5)}), listed({Value(0.6), TX(1477), Value(0.14)}), listed({Value(1.0), TX(1628), Value(0.3)})})}; invoke(t226024, NM(251), SITE(141726), t226025, uint32_t(4)); }); });
(void)({ const Value t226026 = P15_93623; ({ const Value t226027[] = {({ const Value t226028[] = {TX(13407)}; call(G.run4_4057, undefined, t226028, uint32_t(1)); }), Value(0.4), TX(1628), Value(0.3)}; invoke(t226026, NM(198), SITE(141727), t226027, uint32_t(4)); }); });
{ double x_93630 = (-70.0);
for (; (x_93630 < 27.0); (void)(x_93630 = (x_93630 + 5.6))) {
{
(void)({ const Value t226030 = P15_93623; ({ const Value t226031[] = {({ const Value t226032[] = {Value(x_93630), Value((-38.0)), Value(0.5)}; call(G.ov2_4058, undefined, t226032, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t226030, NM(196), SITE(141728), t226031, uint32_t(2)); }); });
(void)({ const Value t226033 = P15_93623; ({ const Value t226034[] = {({ const Value t226035[] = {Value((x_93630 + 1.4)), Value((-44.8)), Value(0.5)}; call(G.ov2_4058, undefined, t226035, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t226033, NM(196), SITE(141729), t226034, uint32_t(2)); }); });
}
} }
for (Walk t226036(listed({listed({Value(33.0), Value((-41.6))}), listed({Value(37.0), Value((-46.6))}), listed({Value(41.0), Value((-51.8))}), listed({Value(30.0), Value((-47.0))}), listed({Value(34.6), Value((-51.4))})})); t226036.next();) { const Value t226037 = listOf(t226036.now()); Value x_93631 = element(t226037, 0.0); Value y_93632 = element(t226037, 1.0);
(void)({ const Value t226038 = P15_93623; ({ const Value t226039[] = {({ const Value t226040[] = {x_93631, y_93632, Value(0.5)}; call(G.ov2_4058, undefined, t226040, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t226038, NM(196), SITE(141730), t226039, uint32_t(2)); }); });
}
(void)({ const Value t226041 = P15_93623; ({ const Value t226042[] = {({ const Value t226043[] = {Value(30.6), Value((-42.8)), Value(2.9)}; call(G.ov2_4058, undefined, t226043, uint32_t(3)); }), listed({Value(140.0), Value(24.0), Value(26.0)})}; invoke(t226041, NM(196), SITE(141731), t226042, uint32_t(2)); }); });
(void)({ const Value t226044 = P15_93623; ({ const Value t226045[] = {({ const Value t226046[] = {Value(30.6), Value((-42.8)), Value(2.9)}; call(G.ov2_4058, undefined, t226046, uint32_t(3)); }), Value((-45.7)), Value((-39.9)), listed({listed({Value(0.0), TX(1477), Value(0.4)}), listed({Value(1.0), TX(1628), Value(0.4)})})}; invoke(t226044, NM(251), SITE(141732), t226045, uint32_t(4)); }); });
{ double i_93633 = 0.0;
for (; (i_93633 < 6.0); (i_93633 = (i_93633 + 1.0))) {
{
double t_93634 = ((i_93633 * M_PI) / 3.0);
(void)({ const Value t226048 = P15_93623; ({ const Value t226049[] = {({ const Value t226050[] = {Value((30.6 + (std::cos(t_93634) * 2.7))), Value(((-42.8) + (std::sin(t_93634) * 2.7))), Value(0.6)}; call(G.ov2_4058, undefined, t226050, uint32_t(3)); }), listed({Value(96.0), Value(14.0), Value(18.0)})}; invoke(t226048, NM(196), SITE(141733), t226049, uint32_t(2)); }); });
}
} }
(void)({ const Value t226051 = P15_93623; ({ const Value t226052[] = {({ const Value t226053[] = {Value(30.6), Value((-42.8)), Value(1.0)}; call(G.ov2_4058, undefined, t226053, uint32_t(3)); }), listed({Value(180.0), Value(186.0), Value(190.0)})}; invoke(t226051, NM(196), SITE(141734), t226052, uint32_t(2)); }); });
Value H6_93626 = ({ const Value t226054[] = {TX(13408)}; call(G.shut_4056, undefined, t226054, uint32_t(1)); });
(void)({ const Value t226055 = P15_93623; ({ const Value t226056[] = {H6_93626, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t226055, NM(196), SITE(141735), t226056, uint32_t(2)); }); });
(void)({ const Value t226057 = P15_93623; ({ const Value t226058[] = {H6_93626, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.5)})})}; invoke(t226057, NM(251), SITE(141736), t226058, uint32_t(4)); }); });
(void)({ const Value t226059 = P15_93623; ({ const Value t226060[] = {({ const Value t226061[] = {TX(13409)}; call(G.run4_4057, undefined, t226061, uint32_t(1)); }), Value(0.5), listed({Value(64.0), Value(69.0), Value(73.0)}), Value(0.7)}; invoke(t226059, NM(198), SITE(141737), t226060, uint32_t(4)); }); });
Value X_93627 = ({ const Value t226062[] = {Value(28.0), Value((-31.0)), Value(9.0), Value(5.4), Value(0.5)}; call(G.box6_4059, undefined, t226062, uint32_t(5)); });
(void)({ const Value t226063 = P15_93623; ({ const Value t226064[] = {X_93627, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t226063, NM(196), SITE(141738), t226064, uint32_t(2)); }); });
(void)({ const Value t226065 = P15_93623; ({ const Value t226066[] = {X_93627, Value(0.4), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t226065, NM(198), SITE(141739), t226066, uint32_t(4)); }); });
(void)({ const Value t226067 = P15_93623; ({ const Value t226068[] = {({ const Value t226069[] = {Value(30.4), Value((-28.2)), Value(0.7)}; call(G.ov2_4058, undefined, t226069, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t226067, NM(196), SITE(141740), t226068, uint32_t(2)); }); });
(void)({ const Value t226070 = P15_93623; ({ const Value t226071[] = {({ const Value t226072[] = {Value(34.4), Value((-28.2)), Value(0.7)}; call(G.ov2_4058, undefined, t226072, uint32_t(3)); }), listed({Value(170.0), Value(26.0), Value(28.0)})}; invoke(t226070, NM(196), SITE(141741), t226071, uint32_t(2)); }); });
Value R4_93628 = ({ const Value t226073[] = {TX(13410)}; call(G.shut_4056, undefined, t226073, uint32_t(1)); });
(void)({ const Value t226074 = P15_93623; ({ const Value t226075[] = {R4_93628, listed({Value(30.0), Value(33.0), Value(40.0)})}; invoke(t226074, NM(196), SITE(141742), t226075, uint32_t(2)); }); });
(void)({ const Value t226076 = P15_93623; ({ const Value t226077[] = {R4_93628, Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1477), Value(0.55)}), listed({Value(0.7), listed({Value(66.0), Value(76.0), Value(96.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(124.0), Value(138.0), Value(164.0)}), Value(0.6)})})}; invoke(t226076, NM(251), SITE(141743), t226077, uint32_t(4)); }); });
(void)({ const Value t226078[] = {P15_93623, Value(14.6), Value((-21.9)), Value(1.3), listed({Value(196.0), Value(26.0), Value(30.0)})}; call(G.bulb_4213, undefined, t226078, uint32_t(5)); });
(void)({ const Value t226079[] = {P15_93623, Value(18.6), Value((-22.1)), Value(1.3), listed({Value(196.0), Value(26.0), Value(30.0)})}; call(G.bulb_4213, undefined, t226079, uint32_t(5)); });
(void)({ const Value t226080[] = {P15_93623, Value((-19.2)), Value((-23.0)), Value(1.4), listed({Value(206.0), Value(168.0), Value(32.0)})}; call(G.bulb_4213, undefined, t226080, uint32_t(5)); });
(void)({ const Value t226081[] = {P15_93623, Value((-19.2)), Value((-33.6)), Value(1.4), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_4213, undefined, t226081, uint32_t(5)); });
(void)({ const Value t226082[] = {P15_93623, Value((-52.4)), Value((-24.4)), Value(1.3), listed({Value(30.0), Value(128.0), Value(66.0)})}; call(G.bulb_4213, undefined, t226082, uint32_t(5)); });
for (Walk t226083(listed({Value((-58.0)), Value((-54.0)), Value((-50.0))})); t226083.next();) { Value x_93635 = t226083.now();
(void)({ const Value t226084[] = {P15_93623, x_93635, Value((-33.4))}; call(G.flick2_4214, undefined, t226084, uint32_t(3)); });
}
for (Walk t226085(listed({listed({Value((-54.0)), Value((-30.0)), Value(12.0)}), listed({Value((-19.2)), Value((-20.7)), Value(5.4)}), listed({Value((-19.2)), Value((-36.0)), Value(5.4)}), listed({Value((-39.0)), Value((-35.6)), Value(6.0)}), listed({Value((-29.0)), Value((-35.6)), Value(6.0)})})); t226085.next();) { const Value t226086 = listOf(t226085.now()); Value x_93636 = element(t226086, 0.0); Value y_93637 = element(t226086, 1.0); Value w_93638 = element(t226086, 2.0);
{
(void)({ const Value t226087 = P15_93623; ({ const Value t226088[] = {({ const Value t226089[] = {Value((num(x_93636) - (num(w_93638) / 2.0))), Value((num(y_93637) - 0.55)), w_93638, Value(1.1), Value(0.2)}; call(G.box6_4059, undefined, t226089, uint32_t(5)); }), listed({Value(206.0), Value(211.0), Value(213.0)}), Value(0.85)}; invoke(t226087, NM(196), SITE(141744), t226088, uint32_t(3)); }); });
(void)({ const Value t226090 = P15_93623; ({ const Value t226091[] = {glue({TX(1694), Value(((num(x_93636) - (num(w_93638) / 2.0)) + 0.7)), TX(1), y_93637, TX(9354), Value((num(add(x_93636, Value((num(w_93638) / 2.0)))) - 0.7))}), Value(0.4), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t226090, NM(198), SITE(141745), t226091, uint32_t(4)); }); });
}
}
(void)({ const Value t226092[] = {P15_93623, listed({listed({Value((-72.0)), Value((-24.0))}), listed({Value((-69.0)), Value((-35.0))}), listed({Value(24.0), Value((-35.0))}), listed({Value(42.4), Value((-24.0))})})}; call(G.screws_4212, undefined, t226092, uint32_t(2)); });
(void)({ const Value t226093 = P15_93623; ({ const Value t226094[] = {({ const Value t226095[] = {Value((-64.0)), Value((-29.0)), Value(3.0)}; call(G.ov2_4058, undefined, t226095, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t226093, NM(196), SITE(141746), t226094, uint32_t(2)); }); });
(void)({ const Value t226096 = P15_93623; ({ const Value t226097[] = {({ const Value t226098[] = {Value((-64.0)), Value((-29.0)), Value(1.5)}; call(G.ov2_4058, undefined, t226098, uint32_t(3)); }), TX(1477)}; invoke(t226096, NM(196), SITE(141747), t226097, uint32_t(2)); }); });
(void)({ const Value t226099 = P15_93623; ({ const Value t226100[] = {({ const Value t226101[] = {TX(13411)}; call(G.shut_4056, undefined, t226101, uint32_t(1)); }), listed({Value(196.0), Value(30.0), Value(28.0)})}; invoke(t226099, NM(196), SITE(141748), t226100, uint32_t(2)); }); });
(void)({ const Value t226102 = P15_93623; ({ const Value t226103[] = {TX(13412), Value(2.0), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(1.0)}; invoke(t226102, NM(198), SITE(141749), t226103, uint32_t(4)); }); });
(void)({ const Value t226104 = P15_93623; ({ const Value t226105[] = {TX(13413), Value(0.5), TX(1628), Value(0.35)}; invoke(t226104, NM(198), SITE(141750), t226105, uint32_t(4)); }); });
Value K_93629 = ({ const Value t226106[] = {Value(38.4), Value((-57.0)), Value(5.4), Value(8.6), Value(2.6)}; call(G.box6_4059, undefined, t226106, uint32_t(5)); });
(void)({ const Value t226107 = P15_93623; ({ const Value t226108[] = {K_93629, listed({Value(222.0), Value(220.0), Value(208.0)})}; invoke(t226107, NM(196), SITE(141751), t226108, uint32_t(2)); }); });
(void)({ const Value t226109 = P15_93623; ({ const Value t226110[] = {K_93629, Value((-57.0)), Value((-48.0)), listed({listed({Value(0.0), TX(1477), Value(0.3)}), listed({Value(0.6), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1628), Value(0.4)})})}; invoke(t226109, NM(251), SITE(141752), t226110, uint32_t(4)); }); });
return undefined;
}
// draw 135082
Value w15924(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94124 = c[0]; Value L3_94125 = c[1]; Value X_94126 = c[2]; 
const Value t227427 = listOf(({ const Value t227426[] = {P15_94124, L3_94125, X_94126, made(SHAPE(2135), {Value(0.84), Value(0.74), Value(9.0), Value(12.0), Value(5.0)})}; call(G.gap2_4228, undefined, t227426, uint32_t(4)); })); Value x_94127 = element(t227427, 0.0); Value y_94128 = element(t227427, 1.0);
(void)({ const Value t227428[] = {P15_94124, ({ const Value t227429[] = {Value((num(x_94127) * 0.7)), Value(0.0), Value((num(x_94127) * 0.48)), Value((num(y_94128) - 4.0)), Value(3.0)}; call(G.between4_4239, undefined, t227429, uint32_t(5)); }), Value(0.0), y_94128, Value(0.07)}; call(G.raise_4231, undefined, t227428, uint32_t(5)); });
(void)({ const Value t227430[] = {P15_94124, ({ const Value t227431[] = {Value((num(x_94127) * 0.7)), Value(0.0), Value((num(x_94127) * 0.48)), Value((num(y_94128) - 4.0)), Value(3.0)}; call(G.two7_4237, undefined, t227431, uint32_t(5)); }), Value(0.28)}; call(G.fold_4230, undefined, t227430, uint32_t(3)); });
return undefined;
}
// function 135226
Value w15949(const Call& c) { (void)c;   const Value m3_94201 = c.fn->held_()[0];  Value r_94203 = c[0]; 
return ({ const Value t227587 = r_94203; ({ const Value t227588[] = {Value(function(w15950, "", 2, {m3_94201}, 2)), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t227587, NM(459), SITE(142133), t227588, uint32_t(2)); }); });
}
// function 135230
Value w15953(const Call& c) { (void)c;     Value v_94214 = c[0]; 
return Value((-num(v_94214)));
}
// blown 135326
Value w15978(const Call& c) { Globals& G = *now_; (void)c;     Value s2_94335 = c[0]; const Value t227743 = c[1]; needObject(t227743); Value top3_94336 = get(t227743, NM(13), SITE(142213)); Value tail3_94337 = c[2]; 
(void)({ top3_94336; undefined; });
double y_94338 = 38.0;
(void)f15980((-13.0), 13.0, 0.0, 14.0, (-0.34), 0.3, TX(13490), s2_94335, y_94338);
(void)f15980((-17.0), 17.0, 13.0, 32.0, (-0.36), 0.3, TX(173), s2_94335, y_94338);
for (Walk t227744(listed({Value((-1.0)), Value(1.0)})); t227744.next();) { Value d_94353 = t227744.now();
{
double C6_94354 = std::cos((M_PI / 4.0));
(void)({ const Value t227745 = s2_94335; ({ const Value t227746[] = {listed({f15982((-9.0), 9.0, (-12.0), 7.0, (-0.33), d_94353, C6_94354, y_94338), f15982((-9.0), 9.0, (-12.0), 7.0, 0.28, d_94353, C6_94354, y_94338)}), TX(2576)}; invoke(t227745, NM(3312), SITE(142214), t227746, uint32_t(2)); }); });
(void)({ const Value t227747 = s2_94335; ({ const Value t227748[] = {listed({f15982((-7.0), 7.0, 7.0, 14.0, (-0.31), d_94353, C6_94354, y_94338), f15982((-7.0), 7.0, 7.0, 14.0, 0.26, d_94353, C6_94354, y_94338)}), TX(2594)}; invoke(t227747, NM(3312), SITE(142215), t227748, uint32_t(2)); }); });
{ double q3_94365 = 0.0;
for (; (q3_94365 < 4.0); (q3_94365 = (q3_94365 + 1.0))) {
{
double u_94366 = ((-0.24) + (q3_94365 * 0.13));
(void)({ const Value t227750 = s2_94335; ({ const Value t227751[] = {listed({listed({Value((num(d_94353) * 30.0)), Value((y_94338 + 30.0)), Value(f15979(Value(u_94366)))}), listed({Value((num(d_94353) * 40.0)), Value((y_94338 + 24.0)), Value(f15979(Value((u_94366 + 0.03))))}), listed({Value((num(d_94353) * 48.0)), Value((y_94338 + 28.0)), Value(f15979(Value((u_94366 + 0.08))))}), listed({Value((num(d_94353) * 53.0)), Value((y_94338 + 46.0)), Value(f15979(Value((u_94366 + 0.13))))})}), Value(2.5), TX(2594), made(SHAPE(2160), {TX(1470)})}; invoke(t227750, NM(744), SITE(142216), t227751, uint32_t(4)); }); });
}
} }
}
}
(void)f15980((-13.0), 13.0, 44.0, 52.0, (-0.28), 0.24, TX(173), s2_94335, y_94338);
(void)f15980((-15.0), 15.0, 50.0, 70.0, (-0.3), 0.24, TX(2594), s2_94335, y_94338);
{ double e_94367 = 0.0;
for (; (e_94367 < 8.0); (e_94367 = (e_94367 + 1.0))) {
for (Walk t227753(listed({Value((-1.0)), Value(1.0)})); t227753.next();) { Value d_94368 = t227753.now();
(void)({ double t227754 = ((num(d_94368) * 15.6) - 0.7); double t227755 = ((num(d_94368) * 15.6) + 0.7); double t227756 = ((-0.27) + (e_94367 * 0.062)); f15980(t227754, t227755, 52.0, 68.0, t227756, ((-0.25) + (e_94367 * 0.062)), TX(13490), s2_94335, y_94338); });
}
} }
(void)f15980((-13.0), 13.0, 70.0, 74.0, (-0.24), 0.18, TX(13490), s2_94335, y_94338);
(void)({ const Value t227757 = s2_94335; ({ const Value t227758[] = {({ const Value t227759 = listed({listed({Value((-0.22)), Value(74.0)}), listed({Value(0.2), Value(74.0)})}); ({ const Value t227760[] = {Value(function(w15983, "", 1, {Value(y_94338)}, 2))}; invoke(t227759, NM(16), SITE(142217), t227760, uint32_t(1)); }); }), TX(45)}; invoke(t227757, NM(3312), SITE(142218), t227758, uint32_t(2)); }); });
for (Walk t227761(listed({Value((-8.4)), Value(0.0), Value(8.4)})); t227761.next();) { Value x_94370 = t227761.now();
(void)({ const Value t227762 = s2_94335; ({ const Value t227763[] = {listed({listed({x_94370, Value((y_94338 + 85.0)), Value(f15979(Value(0.19)))}), listed({x_94370, Value((y_94338 + 85.0)), Value(f15979(Value(0.215)))})}), Value(3.6), TX(1470), made(SHAPE(997), {Value(10.0)})}; invoke(t227762, NM(744), SITE(142219), t227763, uint32_t(4)); }); });
}
for (Walk t227764(listed({listed({Value(17.0), Value(8.0)}), listed({Value(60.0), Value(6.0)})})); t227764.next();) { const Value t227765 = listOf(t227764.now()); Value h4_94371 = element(t227765, 0.0); Value r_94372 = element(t227765, 1.0);
(void)({ const Value t227766 = s2_94335; ({ const Value t227767[] = {listed({listed({Value(0.0), add(Value(y_94338), h4_94371), Value(f15979(Value(0.3)))}), listed({Value(0.0), add(Value(y_94338), h4_94371), Value(f15979(Value(0.42)))})}), r_94372, TX(2594), made(SHAPE(997), {Value(14.0)})}; invoke(t227766, NM(744), SITE(142220), t227767, uint32_t(4)); }); });
}
for (Walk t227768(listed({Value((-1.0)), Value(1.0)})); t227768.next();) { Value d_94373 = t227768.now();
(void)({ const Value t227769 = s2_94335; ({ const Value t227770[] = {Value(((num(d_94373) * 6.8) - 0.6)), Value(((num(d_94373) * 6.8) + 0.6)), Value((y_94338 + 17.0)), Value((y_94338 + 60.0)), Value(f15979(Value(0.41))), Value(f15979(Value(0.345))), TX(1477)}; invoke(t227769, NM(107), SITE(142221), t227770, uint32_t(7)); }); });
}
(void)({ const Value t227771 = s2_94335; ({ const Value t227772[] = {listed({listed({Value((-14.0)), Value((y_94338 + 22.0)), Value(24.0)}), listed({Value((-14.0)), Value((y_94338 + 22.0)), Value(f15979(Value((-0.36))))})}), Value(9.0), TX(173), made(SHAPE(997), {Value(10.0)})}; invoke(t227771, NM(744), SITE(142222), t227772, uint32_t(4)); }); });
Value a2_94341 = listed({Value(2.0), Value(118.0)}); Value b_94342 = listed({Value((-50.0)), Value(152.0)}); Value N8_94343 = ({ const Value t227773[] = {listed({Value(0.0), Value(({ Value t227774 = element(a2_94341, 0.0); (num(t227774) - num(element(b_94342, 0.0))); })), Value(({ Value t227775 = element(b_94342, 1.0); (num(t227775) - num(element(a2_94341, 1.0))); }))})}; call(G.unit_4251, undefined, t227773, uint32_t(1)); });
(void)({ const Value t227776 = s2_94335; ({ const Value t227777[] = {listed({listed({f15984((-50.0), a2_94341, 0.0, N8_94343), f15984(50.0, a2_94341, 0.0, N8_94343), f15984(50.0, a2_94341, 3.4, N8_94343), f15984((-50.0), a2_94341, 3.4, N8_94343)}), listed({f15984((-47.0), b_94342, 0.0, N8_94343), f15984(47.0, b_94342, 0.0, N8_94343), f15984(47.0, b_94342, 3.4, N8_94343), f15984((-47.0), b_94342, 3.4, N8_94343)})}), TX(1499)}; invoke(t227776, NM(3312), SITE(142223), t227777, uint32_t(2)); }); });
return undefined;
}
// bx2 135328
Value f15980(double x02_94346, double x12_94347, double y02_94348, double y12_94349, double u0_94350, double u1_94351, Value col_94352, Value s2_94335, double y_94338) { 
return ({ const Value t227778 = s2_94335; ({ const Value t227779[] = {Value(x02_94346), Value(x12_94347), Value((y_94338 + y02_94348)), Value((y_94338 + y12_94349)), Value(f15979(Value(u1_94351))), Value(f15979(Value(u0_94350))), col_94352}; invoke(t227778, NM(107), SITE(142224), t227779, uint32_t(7)); }); });
}
// step 135551
Value w16004(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t227900 = c[0]; if (t227900.undef()) t227900 = Value(10.0); Value budget_94425 = t227900; Value t227901 = c[1]; if (t227901.undef()) t227901 = Value(3.0); Value most_94426 = t227901; 
if (truthy(get(self, NM(1971), SITE(142357)))) {
{
Value j_94437 = get(self, NM(1971), SITE(142358)); Value r_94438 = ({ const Value t227902 = get(j_94437, NM(2750), SITE(142359)); invoke(t227902, NM(514), SITE(142360), nullptr, uint32_t(0)); });
if (truthy(get(r_94438, NM(885), SITE(142361)))) {
{
(void)({ const Value t227903 = null; set(self, NM(1971), t227903, SITE(142362)); t227903; });
(void)({ const Value t227904 = self; ({ const Value t227905[] = {TX(1321), get(j_94437, NM(140), SITE(142363)), get(r_94438, NM(515), SITE(142364))}; invoke(t227904, NM(994), SITE(142365), t227905, uint32_t(3)); }); });
(void)({ const Value t227906 = get(self, NM(327), SITE(142366)); invoke(t227906, NM(569), SITE(142367), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(r_94438, NM(515), SITE(142368)))) {
(void)({ const Value t227907 = self; ({ const Value t227908[] = {TX(13496), get(j_94437, NM(140), SITE(142369)), get(r_94438, NM(515), SITE(142370))}; invoke(t227907, NM(994), SITE(142371), t227908, uint32_t(3)); }); });
}
}
}
}
Value l_94427 = ({ const Value t227909 = get(self, NM(1417), SITE(142372)); truthy(t227909) ? t227909 : Value(array()); }); Value own9_94428 = ({ const Value t227910 = l_94427; ({ const Value t227911[] = {Value(function(w16005, "", 1, {}, 2))}; invoke(t227910, NM(460), SITE(142373), t227911, uint32_t(1)); }); }); Value car3_94429 = Value(function(w16006, "car3", 1, {l_94427, self}, 2));
if (less(own9_94428, Value(0.0), 3)) {
return ({ const Value t227912[] = {own9_94428}; call(car3_94429, undefined, t227912, uint32_t(1)); });
}
if (truthy(({ const Value t227914 = lengthOf(l_94427, SITE(142374)); !truthy(t227914) ? t227914 : Value(({ const bool t227913 = !truthy(get(self, NM(380), SITE(142375))); set(self, NM(380), Value(t227913), SITE(142376)); t227913; })); }))) {
return ({ const Value t227915[] = {Value(0.0)}; call(car3_94429, undefined, t227915, uint32_t(1)); });
}
Value q2_94430 = get(self, NM(581), SITE(142377));
if ((!truthy(q2_94430) || !truthy(get(self, NM(1868), SITE(142378))))) {
return (truthy(lengthOf(l_94427, SITE(142380))) ? ({ const Value t227916[] = {Value(0.0)}; call(car3_94429, undefined, t227916, uint32_t(1)); }) : Value(!!truthy(get(self, NM(1971), SITE(142379)))));
}
Value st4_94431 = get(self, NM(3315), SITE(142381));
(void)({ const Value t227917 = get(q2_94430, NM(147), SITE(142382)); set(st4_94431, NM(127), t227917, SITE(142383)); t227917; });
(void)({ const Value t227918 = get(q2_94430, NM(148), SITE(142384)); set(st4_94431, NM(148), t227918, SITE(142385)); t227918; });
(void)({ const Value t227919 = get(q2_94430, NM(77), SITE(142386)); set(st4_94431, NM(53), t227919, SITE(142387)); t227919; });
(void)({ const Value t227920 = get(q2_94430, NM(219), SITE(142388)); set(st4_94431, NM(219), t227920, SITE(142389)); t227920; });
if (!equal(get(self, NM(3316), SITE(142390)), q2_94430)) {
{
(void)({ const Value t227921 = q2_94430; set(self, NM(3316), t227921, SITE(142391)); t227921; });
(void)({ const Value t227922 = st4_94431; ({ const Value t227923[] = {get(q2_94430, NM(77), SITE(142392))}; invoke(t227922, NM(3317), SITE(142393), t227923, uint32_t(1)); }); });
}
}
Value sc_94432 = ({ const Value t227925 = self; Value t227924 = get(t227925, NM(2044), SITE(142394)); if (!truthy(t227924)) { t227924 = ({ const Value t227926[] = {get(self, NM(327), SITE(142396)), get(self, NM(4), SITE(142397)), get(self, NM(1459), SITE(142398)), st4_94431, get(q2_94430, NM(77), SITE(142399))}; construct(G.Scene2_3862, t227926, uint32_t(5)); }); set(t227925, NM(2044), t227924, SITE(142395)); } t227924; });
(void)({ const Value t227927 = get(q2_94430, NM(347), SITE(142400)); set(sc_94432, NM(347), t227927, SITE(142401)); t227927; });
(void)({ const Value t227928 = get(q2_94430, NM(348), SITE(142402)); set(sc_94432, NM(348), t227928, SITE(142403)); t227928; });
(void)({ const Value t227929 = get(q2_94430, NM(103), SITE(142404)); set(sc_94432, NM(103), t227929, SITE(142405)); t227929; });
double lead_94433 = (less(get(q2_94430, NM(182), SITE(142408)), Value((-0.2)), 0) ? (-Jmin(500.0, (110.0 - (num(get(q2_94430, NM(182), SITE(142406))) * 7.0)))) : Jmin(400.0, (Jmax(0.0, num(get(q2_94430, NM(182), SITE(142407)))) * 1.6)));
if (truthy(({ const Value t227936 = get(self, NM(3318), SITE(142409)); !truthy(t227936) ? t227936 : Value(((({ double t227934 = ({ double t227932 = std::fabs(({ Value t227930 = element(get(self, NM(3318), SITE(142410)), 0.0); (num(t227930) - num(element(get(q2_94430, NM(219), SITE(142411)), 0.0))); })); (t227932 + std::fabs(({ Value t227931 = element(get(self, NM(3318), SITE(142412)), 1.0); (num(t227931) - num(element(get(q2_94430, NM(219), SITE(142413)), 1.0))); }))); }); (t227934 + std::fabs(({ Value t227933 = element(get(self, NM(3318), SITE(142414)), 2.0); (num(t227933) - num(element(get(q2_94430, NM(219), SITE(142415)), 2.0))); }))); }) > 0.22) || (std::fabs(({ Value t227935 = get(self, NM(3319), SITE(142416)); (num(t227935) - num(get(q2_94430, NM(218), SITE(142417)))); })) > 0.14))); }))) {
{
(void)({ const Value t227937 = sc_94432; invoke(t227937, NM(3275), SITE(142418), nullptr, uint32_t(0)); });
(void)({ const Value t227938 = null; set(self, NM(3318), t227938, SITE(142419)); t227938; });
}
}
if (!truthy(get(self, NM(3318), SITE(142420)))) {
{
(void)({ const Value t227939 = get(q2_94430, NM(219), SITE(142421)); set(self, NM(3318), t227939, SITE(142422)); t227939; });
(void)({ const Value t227940 = get(q2_94430, NM(218), SITE(142423)); set(self, NM(3319), t227940, SITE(142424)); t227940; });
}
}
Value t0_94434 = ({ const Value t227941 = global(NM(1058), SITE(142425)); invoke(t227941, NM(966), SITE(142426), nullptr, uint32_t(0)); });
Value n3_94435 = Value(0.0); Value m3_94436 = undefined;
do {
{
(void)(m3_94436 = (truthy(({ const Value t227944 = sc_94432; ({ const Value t227945[] = {get(q2_94430, NM(77), SITE(142429)), Value(lead_94433)}; invoke(t227944, NM(291), SITE(142430), t227945, uint32_t(2)); }); })) ? ({ const Value t227942 = sc_94432; ({ const Value t227943[] = {get(q2_94430, NM(77), SITE(142427)), Value(1.0), budget_94425, Value(lead_94433)}; invoke(t227942, NM(1216), SITE(142428), t227943, uint32_t(4)); }); }) : Value(0.0)));
(void)({ Value t227946 = m3_94436; if (!truthy(t227946)) { t227946 = ({ const Value t227947 = sc_94432; ({ const Value t227948[] = {get(q2_94430, NM(77), SITE(142431)), Value(1.0), Value(lead_94433)}; invoke(t227947, NM(2362), SITE(142432), t227948, uint32_t(3)); }); }); m3_94436 = t227946; } t227946; });
if (!truthy(m3_94436)) {
(void)(m3_94436 = ({ Value t227951 = m3_94436; add(t227951, ({ const Value t227949 = sc_94432; ({ const Value t227950[] = {get(q2_94430, NM(77), SITE(142433)), Value(2.0), budget_94425, Value(lead_94433)}; invoke(t227949, NM(1216), SITE(142434), t227950, uint32_t(4)); }); })); }));
}
if (!truthy(m3_94436)) {
(void)(m3_94436 = ({ Value t227954 = m3_94436; add(t227954, ({ const Value t227952 = sc_94432; ({ const Value t227953[] = {get(q2_94430, NM(77), SITE(142435))}; invoke(t227952, NM(3047), SITE(142436), t227953, uint32_t(1)); }); })); }));
}
(void)(n3_94435 = ({ Value t227955 = n3_94435; add(t227955, m3_94436); }));
}
} while (truthy(({ const Value t227958 = ({ const Value t227957 = m3_94436; !truthy(t227957) ? t227957 : Value(less(Value((num(({ const Value t227956 = global(NM(1058), SITE(142437)); invoke(t227956, NM(966), SITE(142438), nullptr, uint32_t(0)); })) - num(t0_94434))), budget_94425, 0)); }); !truthy(t227958) ? t227958 : Value(less(n3_94435, most_94426, 0)); })));
(void)({ const Value t227959 = self; ({ const Value t227960[] = {sc_94432}; invoke(t227959, NM(2167), SITE(142439), t227960, uint32_t(1)); }); });
return Value(((less(n3_94435, Value(0.0), 1) || less(lengthOf(l_94427, SITE(142440)), Value(0.0), 1)) || !!truthy(get(self, NM(1971), SITE(142441)))));
}
// function 135809
Value w16035(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t228201; t228201 = ({ const Value t228202 = G.spare2_4265; if (t228202.none()) goto L228200; invoke(t228202, NM(3323), SITE(142736), nullptr, uint32_t(0)); }); L228200: t228201; });
(void)({ Value t228204; t228204 = ({ const Value t228205 = G.spare22_4266; if (t228205.none()) goto L228203; invoke(t228205, NM(3323), SITE(142737), nullptr, uint32_t(0)); }); L228203: t228204; });
(void)(G.spare2_4265 = (G.spare22_4266 = null));
return undefined;
}
// gates 136425
Value w16109(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value A3_94861 = get(self, NM(1411), SITE(143439)); Value gl_94862 = get(self, NM(327), SITE(143440)); Value s2_94863 = get(A3_94861, NM(1226), SITE(143441)); Value w_94864 = get(self, NM(4), SITE(143442)); Value l_94865 = ({ const Value t229019 = ({ const Value t229017 = ({ const Value t229016[] = {w_94864, Value((num(s2_94863) - 40.0)), add(s2_94863, Value(1500.0))}; call(G.locksNear_2841, undefined, t229016, uint32_t(3)); }); ({ const Value t229018[] = {Value(function(w16110, "", 2, {}, 2))}; invoke(t229017, NM(67), SITE(143443), t229018, uint32_t(1)); }); }); set(self, NM(74), t229019, SITE(143444)); t229019; });
if (!truthy(lengthOf(l_94865, SITE(143445)))) {
return undefined;
}
Value t_94866 = ({ const Value t229020 = self; invoke(t229020, NM(1194), SITE(143446), nullptr, uint32_t(0)); }); Value v_94867 = get(self, NM(1011), SITE(143447));
Box* n3_94868 = box(Value(0.0));

double paints_94870 = 0.0;
for (Walk t229021(l_94865); t229021.next();) { Value q2_94885 = t229021.now();
{
Value S37_94886 = ({ const Value t229022[] = {w_94864, q2_94885}; call(G.lockState_2848, undefined, t229022, uint32_t(2)); }); double jr_94887 = ((30.0 - num(({ const Value t229023[] = {({ const Value t229024 = w_94864; ({ const Value t229025[] = {get(q2_94885, NM(120), SITE(143448))}; invoke(t229024, NM(141), SITE(143449), t229025, uint32_t(1)); }); })}; call(G.nearOf_242, undefined, t229023, uint32_t(1)); }))) + 0.7); double jl_94888 = (-7.7); double T5_94889 = 0.27; bool first3_94890 = equal(q2_94885, ({ const Value t229026 = l_94865; ({ const Value t229027[] = {Value((-1.0))}; invoke(t229026, NM(53), SITE(143450), t229027, uint32_t(1)); }); }));
if ((first3_94890 && ((num(get(q2_94885, NM(120), SITE(143451))) - num(s2_94863)) < 500.0))) {
{
if (({ Value t229028 = get(self, NM(317), SITE(143452)); !equal(t229028, get(q2_94885, NM(49), SITE(143453))); })) {
{
(void)({ const Value t229029 = get(q2_94885, NM(49), SITE(143454)); set(self, NM(317), t229029, SITE(143455)); t229029; });
(void)({ const Value t229030 = get(self, NM(245), SITE(143456)); invoke(t229030, NM(193), SITE(143457), nullptr, uint32_t(0)); });
}
}
Value all6_94891 = ({ const Value t229032 = self; Value t229031 = get(t229032, NM(1462), SITE(143458)); if (!truthy(t229031)) { t229031 = construct(global(NM(412), SITE(143460)), nullptr, uint32_t(0)); set(t229032, NM(1462), t229031, SITE(143459)); } t229031; });
Value list5_94892 = ({ const Value t229033 = all6_94891; ({ const Value t229034[] = {get(q2_94885, NM(49), SITE(143461))}; invoke(t229033, NM(191), SITE(143462), t229034, uint32_t(1)); }); });
if (!truthy(list5_94892)) {
{
(void)({ const Value t229035 = all6_94891; invoke(t229035, NM(193), SITE(143463), nullptr, uint32_t(0)); });
(void)({ const Value t229036 = all6_94891; ({ const Value t229037[] = {get(q2_94885, NM(49), SITE(143464)), (list5_94892 = ({ const Value t229038 = f3402(q2_94885); ({ const Value t229039[] = {Value(function(w16112, "", 1, {}, 2))}; invoke(t229038, NM(52), SITE(143465), t229039, uint32_t(1)); }); }))}; invoke(t229036, NM(194), SITE(143466), t229037, uint32_t(2)); }); });
}
}
for (Walk t229040(list5_94892); t229040.next();) { Value e_94894 = t229040.now();
{
if (({ Value t229041 = get(e_94894, NM(108), SITE(143467)); less(t229041, Value((num(s2_94863) - 30.0)), 0); })) {
continue;
}
double col_94895 = (equal(get(e_94894, NM(158), SITE(143468)), TX(2210)) ? 0.0 : 1.0); Value box10_94896 = ({ Value t229042 = G.BOARD3_3033; element(t229042, get(e_94894, NM(158), SITE(143469))); }); double W9_94897 = 512.0; double H6_94898 = 176.0; Value word4_94899 = ({ const Value t229043[] = {q2_94885, S37_94886, get(e_94894, NM(135), SITE(143470)), get(e_94894, NM(158), SITE(143471)), get(A3_94861, NM(1297), SITE(143472))}; call(G.boardWord_3034, undefined, t229043, uint32_t(5)); }); Value id_94900 = ({ Value t229044 = get(e_94894, NM(158), SITE(143473)); add(t229044, get(e_94894, NM(135), SITE(143474))); }); double d_94901 = std::fabs((num(get(e_94894, NM(108), SITE(143475))) - num(s2_94863)));
if ((!equal(({ const Value t229045 = get(self, NM(245), SITE(143476)); ({ const Value t229046[] = {id_94900}; invoke(t229045, NM(191), SITE(143477), t229046, uint32_t(1)); }); }), word4_94899) && (!truthy(({ const Value t229047 = get(self, NM(245), SITE(143478)); ({ const Value t229048[] = {id_94900}; invoke(t229047, NM(57), SITE(143479), t229048, uint32_t(1)); }); })) || (((paints_94870 < 2.0) && (d_94901 < 160.0)) && ({ double t229049 = Jmod(num(get(A3_94861, NM(140), SITE(143480))), 4.0); (t229049 == double(i32(num(get(e_94894, NM(135), SITE(143481)))) & i32(3.0))); }))))) {
{
(void)({ const Value t229050 = get(self, NM(245), SITE(143482)); ({ const Value t229051[] = {id_94900, word4_94899}; invoke(t229050, NM(194), SITE(143483), t229051, uint32_t(2)); }); });
(paints_94870 = (paints_94870 + 1.0));
Value c2_94911 = get(self, NM(154), SITE(143484));
(void)({ const double t229052 = W9_94897; set(get(c2_94911, NM(1523), SITE(143485)), NM(27), Value(t229052), SITE(143486)); t229052; });
(void)({ const double t229053 = H6_94898; set(get(c2_94911, NM(1523), SITE(143487)), NM(40), Value(t229053), SITE(143488)); t229053; });
(void)({ const Value t229054 = c2_94911; ({ const Value t229055[] = {Value((W9_94897 / ({ Value t229056 = element(box10_94896, 2.0); (num(t229056) - num(element(box10_94896, 0.0))); }))), Value(0.0), Value(0.0), Value(((-H6_94898) / ({ Value t229057 = element(box10_94896, 3.0); (num(t229057) - num(element(box10_94896, 1.0))); }))), Value(({ double t229059 = ((-num(element(box10_94896, 0.0))) * W9_94897); (t229059 / ({ Value t229058 = element(box10_94896, 2.0); (num(t229058) - num(element(box10_94896, 0.0))); })); })), Value(({ double t229061 = (num(element(box10_94896, 3.0)) * H6_94898); (t229061 / ({ Value t229060 = element(box10_94896, 3.0); (num(t229060) - num(element(box10_94896, 1.0))); })); }))}; invoke(t229054, NM(1069), SITE(143489), t229055, uint32_t(6)); }); });
(void)({ Value t229063 = ({ const Value t229062[] = {c2_94911, Value(0.0), Value((1.0 / 50.0))}; construct(G.Brush_2885, t229062, uint32_t(3)); }); Value t229064 = get(e_94894, NM(135), SITE(143490)); Value t229065 = get(e_94894, NM(158), SITE(143491)); f3409(t229063, w_94864, q2_94885, S37_94886, t229064, t229065, get(A3_94861, NM(1297), SITE(143492))); });
(void)({ const Value t229066 = gl_94862; ({ const Value t229067[] = {t_94866, get(c2_94911, NM(1523), SITE(143493)), Value((col_94895 * 512.0)), Value((num(get(e_94894, NM(135), SITE(143494))) * 184.0)), Value(false)}; invoke(t229066, NM(176), SITE(143495), t229067, uint32_t(5)); }); });
(void)({ const bool t229068 = true; set(self, NM(2409), Value(t229068), SITE(143496)); t229068; });
}
}
double u0_94902 = (((col_94895 * 512.0) + 1.0) / 1024.0); double u1_94903 = (((col_94895 * 512.0) + 511.0) / 1024.0); double v0_94904 = (((num(get(e_94894, NM(135), SITE(143497))) * 184.0) + 175.0) / 1024.0); double v1_94905 = (((num(get(e_94894, NM(135), SITE(143498))) * 184.0) + 1.0) / 1024.0); double k_94906 = (num(get(e_94894, NM(799), SITE(143499))) / 12.0); Value a2_94907 = ({ Value t229069 = get(e_94894, NM(108), SITE(143500)); add(t229069, Value((num(element(box10_94896, 0.0)) * k_94906))); }); Value b_94908 = ({ Value t229070 = get(e_94894, NM(108), SITE(143501)); add(t229070, Value((num(element(box10_94896, 2.0)) * k_94906))); });
(void)({ Value t229079 = ({ const Value t229071 = self; ({ const Value t229072[] = {a2_94907, Value((jl_94888 - 0.46)), element(box10_94896, 1.0)}; invoke(t229071, NM(53), SITE(143502), t229072, uint32_t(3)); }); }); Value t229080 = ({ const Value t229073 = self; ({ const Value t229074[] = {b_94908, Value((jl_94888 - 0.46)), element(box10_94896, 1.0)}; invoke(t229073, NM(53), SITE(143503), t229074, uint32_t(3)); }); }); Value t229081 = ({ const Value t229075 = self; ({ const Value t229076[] = {b_94908, Value((jl_94888 - 0.46)), element(box10_94896, 3.0)}; invoke(t229075, NM(53), SITE(143504), t229076, uint32_t(3)); }); }); f16111(t229079, t229080, t229081, ({ const Value t229077 = self; ({ const Value t229078[] = {a2_94907, Value((jl_94888 - 0.46)), element(box10_94896, 3.0)}; invoke(t229077, NM(53), SITE(143505), t229078, uint32_t(3)); }); }), u0_94902, v0_94904, u1_94903, v1_94905, 0.96, n3_94868, v_94867); });
double a22_94909 = ({ Value t229082 = get(e_94894, NM(108), SITE(143506)); (num(t229082) - (num(element(box10_94896, 2.0)) * k_94906)); }); double b2_94910 = ({ Value t229083 = get(e_94894, NM(108), SITE(143507)); (num(t229083) - (num(element(box10_94896, 0.0)) * k_94906)); });
(void)({ Value t229092 = ({ const Value t229084 = self; ({ const Value t229085[] = {Value(b2_94910), Value((jr_94887 + 0.46)), element(box10_94896, 1.0)}; invoke(t229084, NM(53), SITE(143508), t229085, uint32_t(3)); }); }); Value t229093 = ({ const Value t229086 = self; ({ const Value t229087[] = {Value(a22_94909), Value((jr_94887 + 0.46)), element(box10_94896, 1.0)}; invoke(t229086, NM(53), SITE(143509), t229087, uint32_t(3)); }); }); Value t229094 = ({ const Value t229088 = self; ({ const Value t229089[] = {Value(a22_94909), Value((jr_94887 + 0.46)), element(box10_94896, 3.0)}; invoke(t229088, NM(53), SITE(143510), t229089, uint32_t(3)); }); }); f16111(t229092, t229093, t229094, ({ const Value t229090 = self; ({ const Value t229091[] = {Value(b2_94910), Value((jr_94887 + 0.46)), element(box10_94896, 3.0)}; invoke(t229090, NM(53), SITE(143511), t229091, uint32_t(3)); }); }), u0_94902, v0_94904, u1_94903, v1_94905, 0.96, n3_94868, v_94867); });
}
}
}
}
{ Value k_94912 = lengthOf(get(q2_94885, NM(1609), SITE(143512)), SITE(143513));
for (; truthy(({ const double t229096 = num(k_94912); k_94912 = Value((t229096 - 1.0)); t229096; })); ) {
{
Value g_94913 = ({ Value t229097 = get(q2_94885, NM(1609), SITE(143514)); element(t229097, k_94912); }); Value o_94914 = ({ Value t229098 = get(S37_94886, NM(137), SITE(143515)); element(t229098, k_94912); }); double up6_94915 = (2.8 * num(o_94914));
if ((less(o_94914, Value(0.999), 1) || less(g_94913, Value((num(s2_94863) - 30.0)), 0))) {
continue;
}
double inner2_94916 = (truthy(({ const Value t229101 = get(q2_94885, NM(109), SITE(143516)); !truthy(t229101) ? t229101 : Value(equal(({ const Value t229099[] = {q2_94885, Value(({ double t229100 = (num(get(q2_94885, NM(1610), SITE(143517))) - 1.0); Jmin(t229100, num(k_94912)); }))}; call(G.role_3010, undefined, t229099, uint32_t(2)); }), Value(3.0))); })) ? 1.0 : 0.0); double U0_94917 = (((inner2_94916 * 512.0) + 1.0) / 1024.0); double U1_94918 = (((inner2_94916 * 512.0) + 511.0) / 1024.0);
for (Walk t229102((less(g_94913, s2_94863, 1) ? listed({Value(T5_94889), Value((-T5_94889))}) : listed({Value((-T5_94889)), Value(T5_94889)}))); t229102.next();) { Value d_94921 = t229102.now();
for (Walk t229103(listed({listed({Value(up6_94915), Value(2.8), Value((-up6_94915))}), listed({Value(2.8), Value((5.6 - up6_94915)), Value(up6_94915)})})); t229103.next();) { const Value t229104 = listOf(t229103.now()); Value y02_94922 = element(t229104, 0.0); Value y12_94923 = element(t229104, 1.0); Value dy_94924 = element(t229104, 2.0);
if (((num(y12_94923) - num(y02_94922)) > 0.01)) {
(void)({ Value t229113 = ({ const Value t229105 = self; ({ const Value t229106[] = {add(g_94913, d_94921), Value(jl_94888), add(y02_94922, dy_94924)}; invoke(t229105, NM(53), SITE(143518), t229106, uint32_t(3)); }); }); Value t229114 = ({ const Value t229107 = self; ({ const Value t229108[] = {add(g_94913, d_94921), Value(jr_94887), add(y02_94922, dy_94924)}; invoke(t229107, NM(53), SITE(143519), t229108, uint32_t(3)); }); }); Value t229115 = ({ const Value t229109 = self; ({ const Value t229110[] = {add(g_94913, d_94921), Value(jr_94887), add(y12_94923, dy_94924)}; invoke(t229109, NM(53), SITE(143520), t229110, uint32_t(3)); }); }); Value t229116 = ({ const Value t229111 = self; ({ const Value t229112[] = {add(g_94913, d_94921), Value(jl_94888), add(y12_94923, dy_94924)}; invoke(t229111, NM(53), SITE(143521), t229112, uint32_t(3)); }); }); double t229117 = f16113(y02_94922); double t229118 = f16113(y12_94923); f16111(t229113, t229114, t229115, t229116, U0_94917, t229117, U1_94918, t229118, (less(d_94921, Value(0.0), 0) ? 0.95 : 0.82), n3_94868, v_94867); });
}
}
}
for (Walk t229119(listed({Value((2.8 - up6_94915)), Value((2.8 + up6_94915))})); t229119.next();) { Value y_94925 = t229119.now();
if (less(o_94914, Value(0.004), 1)) {
(void)({ Value t229128 = ({ const Value t229120 = self; ({ const Value t229121[] = {Value((num(g_94913) - T5_94889)), Value(jl_94888), y_94925}; invoke(t229120, NM(53), SITE(143522), t229121, uint32_t(3)); }); }); Value t229129 = ({ const Value t229122 = self; ({ const Value t229123[] = {Value((num(g_94913) - T5_94889)), Value(jr_94887), y_94925}; invoke(t229122, NM(53), SITE(143523), t229123, uint32_t(3)); }); }); Value t229130 = ({ const Value t229124 = self; ({ const Value t229125[] = {add(g_94913, Value(T5_94889)), Value(jr_94887), y_94925}; invoke(t229124, NM(53), SITE(143524), t229125, uint32_t(3)); }); }); Value t229131 = ({ const Value t229126 = self; ({ const Value t229127[] = {add(g_94913, Value(T5_94889)), Value(jl_94888), y_94925}; invoke(t229126, NM(53), SITE(143525), t229127, uint32_t(3)); }); }); double t229132 = f16113(Value(2.72)); f16111(t229128, t229129, t229130, t229131, (U0_94917 + 0.01), t229132, (U0_94917 + 0.012), f16113(Value(2.7)), 0.9, n3_94868, v_94867); });
}
}
}
} }
}
}
if (truthy(({ const Value t229133 = get(self, NM(2409), SITE(143526)); !truthy(t229133) ? t229133 : Value((Jmod(num(get(A3_94861, NM(140), SITE(143527))), 4.0) == 0.0)); }))) {
{
(void)({ const Value t229134 = gl_94862; ({ const Value t229135[] = {t_94866}; invoke(t229134, NM(3146), SITE(143528), t229135, uint32_t(1)); }); });
(void)({ const bool t229136 = false; set(self, NM(2409), Value(t229136), SITE(143529)); t229136; });
}
}
if (truthy(n3_94868->v)) {
{
(void)({ const Value t229137 = gl_94862; ({ const Value t229138[] = {t_94866}; invoke(t229137, NM(946), SITE(143530), t229138, uint32_t(1)); }); });
(void)({ const Value t229139 = gl_94862; ({ const Value t229140[] = {TX(351), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t229139, NM(194), SITE(143531), t229140, uint32_t(2)); }); });
(void)({ const Value t229141 = gl_94862; ({ const Value t229142[] = {TX(8616), v_94867, n3_94868->v}; invoke(t229141, NM(818), SITE(143532), t229142, uint32_t(3)); }); });
}
}
return undefined;
}
// function 138529
Value w16254(const Call& c) { Globals& G = *now_; (void)c;   const Value here3_95816 = c.fn->held_()[0];  Value q2_95821 = c[0]; Value i_95822 = c[1]; 
return ({ const Value t231505[] = {q2_95821, element(listed({Value(231.0), Value(235.0), Value(238.0)}), i_95822), ({ const Value t231506[] = {({ const Value t231507 = get(here3_95816, NM(873), SITE(145528)); truthy(t231507) ? t231507 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_227, undefined, t231506, uint32_t(3)); })}; call(G.mix3_225, undefined, t231505, uint32_t(3)); });
}
// function 138952
Value w16301(const Call& c) { (void)c;     Value q2_96052 = c[0]; 
return Value((num(q2_96052) * 0.09));
}
// function 139356
Value w16338(const Call& c) { (void)c;   const Value po_96303 = c.fn->held_()[0]; const double k_96314 = num(c.fn->held_()[1]); const Value c2_96311 = c.fn->held_()[2];  const Value t233138 = listOf(c[0]); Value l_96334 = element(t233138, 1.0); Value w_96335 = element(t233138, 2.0); Value e_96336 = element(t233138, 3.0); Value i_96337 = c[1]; 
(void)({ const Value t233139 = po_96303; ({ const Value t233140[] = {listed({element(l_96334, 0.0), element(l_96334, 1.0), element(l_96334, 2.0), Value((num(w_96335) * k_96314))}), Value((4.0 + (num(i_96337) * 4.0)))}; invoke(t233139, NM(194), SITE(146997), t233140, uint32_t(2)); }); });
(void)({ double t233141 = (num(e_96336) * k_96314); f16337(t233141, element(l_96334, 4.0), c2_96311); });
return undefined;
}
// l 139483
Value w16359(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_96438 = c[0]; Value t233332 = c[1]; if (t233332.undef()) t233332 = Value(0.4); Value w_96439 = t233332; Value t233333 = c[2]; if (t233333.undef()) t233333 = TX(1477); Value col_96440 = t233333; Value t233334 = c[3]; if (t233334.undef()) t233334 = Value(0.8); Value a2_96441 = t233334; Value t233335 = c[4]; if (t233335.undef()) t233335 = Value(0.0); Value o_96442 = t233335; 
(void)({ const Value t233336 = get(self, NM(663), SITE(147108)); ({ const Value t233337[] = {({ const Value t233338 = self; ({ const Value t233339[] = {t_96438, Value(false), o_96442}; invoke(t233338, NM(232), SITE(147109), t233339, uint32_t(3)); }); }), w_96439, col_96440, a2_96441}; invoke(t233336, NM(198), SITE(147110), t233337, uint32_t(4)); }); });
return undefined;
}
// door 140224
Value w16426(const Call& c) { (void)c;     Value D10_96735 = c[0]; 
(void)({ const Value t234374 = D10_96735; ({ const Value t234375[] = {TX(13673), Value(0.4), TX(1477), Value(0.7)}; invoke(t234374, NM(198), SITE(147640), t234375, uint32_t(4)); }); });
(void)({ const Value t234376 = D10_96735; ({ const Value t234377[] = {TX(13674), listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t234376, NM(196), SITE(147641), t234377, uint32_t(2)); }); });
(void)({ const Value t234378 = D10_96735; ({ const Value t234379[] = {TX(13674), listed({listed({Value(0.0), TX(1628), Value(0.08)}), listed({Value(0.5), TX(1628), Value(0.0)}), listed({Value(1.0), TX(1477), Value(0.3)})})}; invoke(t234378, NM(251), SITE(147642), t234379, uint32_t(2)); }); });
(void)({ const Value t234380 = D10_96735; ({ const Value t234381[] = {TX(13674), Value(0.4), TX(1477), Value(0.75)}; invoke(t234380, NM(47), SITE(147643), t234381, uint32_t(4)); }); });
(void)({ const Value t234382 = D10_96735; ({ const Value t234383[] = {TX(13675), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0), Value(1.5)}; invoke(t234382, NM(196), SITE(147644), t234383, uint32_t(4)); }); });
(void)({ const Value t234384 = D10_96735; ({ const Value t234385[] = {TX(13676), listed({Value(184.0), Value(191.0), Value(195.0)}), Value(1.0), Value(1.5)}; invoke(t234384, NM(196), SITE(147645), t234385, uint32_t(4)); }); });
(void)({ const Value t234386 = D10_96735; ({ const Value t234387[] = {TX(13677), Value(3.0), listed({Value(17.0), Value(19.0), Value(20.0)}), Value(1.0), Value(4.0)}; invoke(t234386, NM(198), SITE(147646), t234387, uint32_t(5)); }); });
(void)({ const Value t234388 = D10_96735; ({ const Value t234389[] = {TX(13678), Value(0.5), listed({Value(140.0), Value(147.0), Value(152.0)}), Value(0.7), Value(4.0)}; invoke(t234388, NM(198), SITE(147647), t234389, uint32_t(5)); }); });
(void)({ const Value t234390 = D10_96735; ({ const Value t234391[] = {({ const Value t234392 = D10_96735; ({ const Value t234393[] = {Value(15.0), Value(24.6), Value(5.4)}; invoke(t234392, NM(15), SITE(147648), t234393, uint32_t(3)); }); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t234390, NM(196), SITE(147649), t234391, uint32_t(2)); }); });
for (Walk t234394(listed({Value(2.0), Value(3.6)})); t234394.next();) { Value r_96736 = t234394.now();
(void)({ const Value t234395 = D10_96735; ({ const Value t234396[] = {({ const Value t234397 = D10_96735; ({ const Value t234398[] = {Value(15.0), Value(24.6), r_96736}; invoke(t234397, NM(15), SITE(147650), t234398, uint32_t(3)); }); }), Value(0.3), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t234395, NM(47), SITE(147651), t234396, uint32_t(4)); }); });
}
(void)({ const Value t234399 = D10_96735; ({ const Value t234400[] = {TX(13679), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t234399, NM(196), SITE(147652), t234400, uint32_t(2)); }); });
(void)({ const Value t234401 = D10_96735; ({ const Value t234402[] = {TX(13679), Value(0.35), TX(1477), Value(0.8)}; invoke(t234401, NM(47), SITE(147653), t234402, uint32_t(4)); }); });
return undefined;
}
// m3 142132
Value f16571(Value s2_97359) { 
return (truthy(s2_97359) ? ({ const Value t236535 = ({ const Value t236533 = s2_97359; ({ const Value t236534[] = {TX(220)}; invoke(t236533, NM(20), SITE(149146), t236534, uint32_t(1)); }); }); ({ const Value t236536[] = {Value(function(w16572, "", 1, {}, 2))}; invoke(t236535, NM(16), SITE(149147), t236536, uint32_t(1)); }); }) : null);
}
// turn4 142883
Value w16631(const Call& c) { (void)c;     Value to_97550 = c[0]; Value t237031 = c[1]; if (t237031.undef()) t237031 = Value(0.45); Value d_97551 = t237031; 
return made(SHAPE(2240), {TX(1905), to_97550, d_97551});
}
// function 143366
Value w16681(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_97791 = c.fn->held_()[0];  Value q2_97794 = c[0]; 
(void)({ Value t237928 = get(self, NM(826), SITE(150051)); ({ const double t237927 = 0.0; put(t237928, add(i_97791, Value(9.0)), Value(t237927)); t237927; }); });
(void)({ const Value t237929 = TX(2676); set(q2_97794, NM(57), t237929, SITE(150052)); t237929; });
return undefined;
}
// P15 145216
Value f16789(double u_98786, double v_98787, double w_98788, Value E12_98789, Value E2_98790, Value E32_98791, double dx_98761, double dy_98762, double dz_98763) { 
return listed({Value(({ double t240813 = ({ double t240812 = (dx_98761 + (num(element(E12_98789, 0.0)) * u_98786)); (t240812 + (num(element(E2_98790, 0.0)) * v_98787)); }); (t240813 + (num(element(E32_98791, 0.0)) * w_98788)); })), Value(({ double t240815 = ({ double t240814 = (dy_98762 + (num(element(E12_98789, 1.0)) * u_98786)); (t240814 + (num(element(E2_98790, 1.0)) * v_98787)); }); (t240815 + (num(element(E32_98791, 1.0)) * w_98788)); })), Value(({ double t240817 = ({ double t240816 = (dz_98763 + (num(element(E12_98789, 2.0)) * u_98786)); (t240816 + (num(element(E2_98790, 2.0)) * v_98787)); }); (t240817 + (num(element(E32_98791, 2.0)) * w_98788)); }))});
}
// function 145665
Value w16835(const Call& c) { Globals& G = *now_; (void)c;   const Value t_99017 = c.fn->held_()[0]; const Value b_99019 = c.fn->held_()[1]; const Value r_99018 = c.fn->held_()[2];  Value v_99021 = c[0]; const Value t241270 = listOf(c[1]); Value x_99022 = element(t241270, 0.0); Value y_99023 = element(t241270, 1.0); Value q2_99024 = element(t241270, 2.0); 
return ((((less(add(y_99023, Value((num(q2_99024) * 0.97))), t_99017, 1) && less(Value((num(y_99023) - num(q2_99024))), b_99019, 0)) && less(add(x_99022, q2_99024), v_99021, 1)) && less(Value((num(x_99022) - num(q2_99024))), r_99018, 0)) ? Value(Jmax(num(v_99021), num(add(add(x_99022, Value(std::sqrt(Jmax(0.0, ({ double t241272 = (num(q2_99024) * num(q2_99024)); (t241272 - Jpow(Jmax(0.0, (num(({ const Value t241271[] = {y_99023, t_99017, b_99019}; call(G.clamp21_4596, undefined, t241271, uint32_t(3)); })) - num(y_99023))), 2.0)); }))))), Value(6.0))))) : v_99021);
}
// tone3 145713
Value f16841(Value v_99054, Value r_99043, double kin3_99045) { 
Value a2_99055 = ({ const Value t241515 = get(r_99043, NM(286), SITE(153377)); ({ const Value t241516[] = {v_99054}; invoke(t241515, NM(282), SITE(153378), t241516, uint32_t(1)); }); });
return ((kin3_99045 > 0.0) ? ({ const Value t241517 = a2_99055; ({ const Value t241518[] = {Value(function(w16842, "", 2, {v_99054, Value(kin3_99045)}, 2))}; invoke(t241517, NM(16), SITE(153379), t241518, uint32_t(1)); }); }) : a2_99055);
}
Value w16841(const Call& c) { (void)c; const Value r_99043 = c.fn->held_()[0]; const double kin3_99045 = num(c.fn->held_()[1]); return Value(f16841(c[0], r_99043, kin3_99045)); }
// function 146483
Value w16902(const Call& c) { (void)c;     Value h4_99379 = c[0]; 
return element(h4_99379, 0.0);
}
// row4 146497
Value w16905(const Call& c) { (void)c;     Value cars6_99382 = c[0]; Value by3_99383 = c[1]; 
return ({ const Value t242595 = f5022(cars6_99382, by3_99383); ({ const Value t242596[] = {Value(function(w16906, "", 1, {}, 2))}; invoke(t242595, NM(490), SITE(154451), t242596, uint32_t(1)); }); });
}
// set 146526
Value w16916(const Call& c) { Globals& G = *now_; (void)c;     Value k_99398 = c[0]; Value v_99399 = c[1]; 
return ({ const Value t242631[] = {add(({ const Value t242632[] = {get(G.D8_4637, NM(966), SITE(154472))}; call(G.pre_4633, undefined, t242632, uint32_t(1)); }), k_99398), v_99399}; call(G.write_4631, undefined, t242631, uint32_t(2)); });
}
// function 147935
Value w17066(const Call& c) { (void)c;   const Value many4_99804 = c.fn->held_()[0];  Value v2_99812 = c[0]; 
return Value(equal(get(v2_99812, NM(223), SITE(156168)), many4_99804));
}
// function 148018
Value w17082(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_99850 = c.fn->held_()[0];  Value x_99853 = c[0]; 
if (!truthy(x_99853)) {
(void)({ const Value t244462 = get(self, NM(3005), SITE(156268)); ({ const Value t244463[] = {id_99850}; invoke(t244462, NM(516), SITE(156269), t244463, uint32_t(1)); }); });
}
return x_99853;
}
// function 148038
Value w17085(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const bool t244501 = false; set(self, NM(3692), Value(t244501), SITE(156304)); t244501; });
return undefined;
}
// mild 148286
Value w17113(const Call& c) { Globals& G = *now_; (void)c;     Value e_99954 = c[0]; 
return ({ const Value t244847[] = {get(e_99954, NM(129), SITE(156653)), Value(11.0), Value(17.0)}; call(G.up3_4688, undefined, t244847, uint32_t(3)); });
}
// function 148293
Value w17117(const Call& c) { (void)c;     Value e_99960 = c[0]; 
return Value(({ double t244877 = ({ double t244876 = ({ Value t244873 = ({ const Value t244869 = e_99960; ({ const Value t244870[] = {TX(1902), TX(1849), TX(14117)}; invoke(t244869, NM(53), SITE(156666), t244870, uint32_t(3)); }); }); (num(t244873) * ({ double t244872 = ({ double t244871 = (num(get(e_99960, NM(3724), SITE(156667))) * 1.6); (t244871 + (num(get(e_99960, NM(3725), SITE(156668))) * 1.8)); }); (t244872 + (0.12 * num(get(e_99960, NM(278), SITE(156669))))); })); }); (t244876 * num(({ const Value t244874 = e_99960; ({ const Value t244875[] = {Value(50.0), Value(195.0)}; invoke(t244874, NM(411), SITE(156670), t244875, uint32_t(2)); }); }))); }); (t244877 * double(less(get(e_99960, NM(197), SITE(156671)), Value(1800.0), 0))); }));
}
// function 148300
Value w17124(const Call& c) { (void)c;     Value e_99967 = c[0]; 
return Value((({ double t244945 = ({ Value t244942 = ({ Value t244940 = ({ Value t244936 = ({ const Value t244932 = e_99967; ({ const Value t244933[] = {TX(56)}; invoke(t244932, NM(53), SITE(156694), t244933, uint32_t(1)); }); }); add(t244936, Value((0.6 * num(({ const Value t244934 = e_99967; ({ const Value t244935[] = {Value(700.0)}; invoke(t244934, NM(212), SITE(156695), t244935, uint32_t(1)); }); }))))); }); add(t244940, Value(({ double t244939 = (0.4 * num(({ const Value t244937 = e_99967; ({ const Value t244938[] = {TX(1811)}; invoke(t244937, NM(53), SITE(156696), t244938, uint32_t(1)); }); }))); (t244939 * double(equal(get(e_99967, NM(78), SITE(156697)), TX(42)))); }))); }); (num(t244942) * ({ double t244941 = (num(get(e_99967, NM(3724), SITE(156698))) * 1.6); (t244941 + (0.5 * num(get(e_99967, NM(278), SITE(156699))))); })); }); (t244945 * num(({ const Value t244943 = e_99967; ({ const Value t244944[] = {Value(85.0), Value(285.0), Value(8.0)}; invoke(t244943, NM(411), SITE(156700), t244944, uint32_t(3)); }); }))); }) * 0.8));
}
// function 148337
Value w17160(const Call& c) { (void)c;     Value e_100003 = c[0]; 
return Value((({ double t245245 = ({ Value t245242 = ({ Value t245239 = ({ const Value t245235 = e_100003; ({ const Value t245236[] = {TX(56)}; invoke(t245235, NM(53), SITE(156849), t245236, uint32_t(1)); }); }); add(t245239, Value((0.4 * num(({ const Value t245237 = e_100003; ({ const Value t245238[] = {Value(600.0)}; invoke(t245237, NM(212), SITE(156850), t245238, uint32_t(1)); }); }))))); }); (num(t245242) * num(({ const Value t245240 = e_100003; ({ const Value t245241[] = {Value((-1.0)), Value(4.0)}; invoke(t245240, NM(394), SITE(156851), t245241, uint32_t(2)); }); }))); }); (t245245 * num(add(Value(0.35), ({ const Value t245243 = e_100003; ({ const Value t245244[] = {Value(45.0), Value(215.0)}; invoke(t245243, NM(411), SITE(156852), t245244, uint32_t(2)); }); })))); }) * 0.8));
}
// function 148364
Value w17184(const Call& c) { Globals& G = *now_; (void)c;     Value e_100027 = c[0]; 
return Value((({ Value t245406 = ({ const Value t245403[] = {e_100027, TX(14134), TX(1950), TX(14135), TX(8097)}; call(G.at13_4690, undefined, t245403, uint32_t(5)); }); (num(t245406) * num(({ const Value t245404 = e_100027; ({ const Value t245405[] = {Value(0.0), Value(5.0)}; invoke(t245404, NM(394), SITE(156927), t245405, uint32_t(2)); }); }))); }) * 0.8));
}
// live_ 149631
static Sleeper g17591(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value q2_100764 = c[0]; Value b_100765 = c[1]; 
Value all6_100766 = ({ const Value t248979 = self; ({ const Value t248980[] = {get(q2_100764, NM(158), SITE(159436))}; invoke(t248979, NM(932), SITE(159437), t248980, uint32_t(1)); }); });
if ((!truthy(lengthOf(all6_100766, SITE(159438))) || !truthy(({ const Value t248981 = self; invoke(t248981, NM(3690), SITE(159439), nullptr, uint32_t(0)); })))) {
co_return undefined;
}
(void)({ const Value t248982 = self; invoke(t248982, NM(3507), SITE(159440), nullptr, uint32_t(0)); });
Value c2_100767 = get(self, NM(2047), SITE(159441)); Value buf2_100768 = (co_await Wait{({ const Value t248983 = self; ({ const Value t248984[] = {element(all6_100766, double(i32(({ Value t248986 = ({ const Value t248985 = self; invoke(t248985, NM(1295), SITE(159442), nullptr, uint32_t(0)); }); (num(t248986) * num(lengthOf(all6_100766, SITE(159443)))); })) | i32(0.0)))}; invoke(t248983, NM(3708), SITE(159444), t248984, uint32_t(1)); }); })});
if (truthy(({ const Value t248988 = ({ const bool t248987 = !truthy(buf2_100768); t248987 ? Value(t248987) : get(b_100765, NM(2187), SITE(159445)); }); truthy(t248988) ? t248988 : Value(!equal(c2_100767, get(self, NM(2047), SITE(159446)))); }))) {
co_return undefined;
}
Value s2_100769 = ({ const Value t248989 = c2_100767; invoke(t248989, NM(3709), SITE(159447), nullptr, uint32_t(0)); }); Value g_100770 = ({ const Value t248990 = c2_100767; invoke(t248990, NM(3704), SITE(159448), nullptr, uint32_t(0)); });
(void)({ const Value t248991 = buf2_100768; set(s2_100769, NM(1685), t248991, SITE(159449)); t248991; });
(void)({ const bool t248992 = true; set(s2_100769, NM(964), Value(t248992), SITE(159450)); t248992; });
(void)({ const double t248993 = 0.0; set(get(g_100770, NM(657), SITE(159451)), NM(515), Value(t248993), SITE(159452)); t248993; });
(void)({ const Value t248994 = s2_100769; ({ const Value t248995[] = {g_100770}; invoke(t248994, NM(3696), SITE(159453), t248995, uint32_t(1)); }); });
if (truthy(get(c2_100767, NM(3714), SITE(159454)))) {
{
(void)({ const Value t248997 = ({ const Value t248996 = c2_100767; invoke(t248996, NM(3714), SITE(159455), nullptr, uint32_t(0)); }); set(b_100765, NM(770), t248997, SITE(159456)); t248997; });
(void)({ const Value t248998 = g_100770; ({ const Value t248999[] = {get(b_100765, NM(770), SITE(159457))}; invoke(t248998, NM(3696), SITE(159458), t248999, uint32_t(1)); }); });
(void)({ const Value t249000 = get(b_100765, NM(770), SITE(159459)); ({ const Value t249001[] = {get(self, NM(299), SITE(159460))}; invoke(t249000, NM(3696), SITE(159461), t249001, uint32_t(1)); }); });
}
} else {
(void)({ const Value t249002 = g_100770; ({ const Value t249003[] = {get(self, NM(299), SITE(159462))}; invoke(t249002, NM(3696), SITE(159463), t249003, uint32_t(1)); }); });
}
(void)({ const Value t249004 = s2_100769; invoke(t249004, NM(959), SITE(159464), nullptr, uint32_t(0)); });
(void)({ const Value t249005 = s2_100769; set(b_100765, NM(871), t249005, SITE(159465)); t249005; });
(void)({ const Value t249006 = g_100770; set(b_100765, NM(657), t249006, SITE(159466)); t249006; });
co_return undefined;
}
Value w17591(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17591(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// air 150595
Value w17689(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(({ Value t250372; t250372 = ({ const Value t250373 = get(self, NM(74), SITE(160801)); if (t250373.none()) goto L250371; lengthOf(t250373, SITE(160802)); }); L250371: t250372; }))) {
return null;
}
double t_101172 = ({ Value t250376 = ({ Value t250375 = ({ const Value t250374 = self; invoke(t250374, NM(2054), SITE(160803), nullptr, uint32_t(0)); }); add(t250375, get(self, NM(131), SITE(160804))); }); Jmod(num(t250376), num(get(self, NM(285), SITE(160805)))); }); Value q2_101173 = ({ const Value t250377 = get(self, NM(74), SITE(160806)); ({ const Value t250378[] = {Value(function(w17690, "", 1, {Value(t_101172)}, 2))}; invoke(t250377, NM(1758), SITE(160807), t250378, uint32_t(1)); }); });
return made(SHAPE(2401), {q2_101173, Value(({ double t250379 = (t_101172 - num(get(q2_101173, NM(53), SITE(160808)))); (t250379 - G.GAP3_4739); }))});
}
// function 150749
Value w17701(const Call& c) { (void)c;   const Value w_101227 = c.fn->held_()[0];  Value n3_101228 = c[0]; 
return glue({element(w_101227, 1.0), TX(119), element(w_101227, 2.0), TX(2846), n3_101228});
}
// floor 151411
Value w17831(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_101590 = c[0]; 
const Value t251651 = get(self, NM(182), SITE(161938)); needObject(t251651); Value k_101591 = get(t251651, NM(158), SITE(161939)); Value X_101592 = get(t251651, NM(108), SITE(161940)); Value g_101593 = get(get(self, NM(182), SITE(161941)), NM(8), SITE(161942));
if (less(get(self, NM(1716), SITE(161943)), Value(0.02), 1)) {
{
Value a2_101594 = ({ const Value t251652[] = {get(self, NM(3828), SITE(161944))}; call(X_101592, undefined, t251652, uint32_t(1)); }); double r_101595 = ((0.14 + (0.64 * num(get(self, NM(1716), SITE(161945))))) * num(k_101591)); double b_101596 = Jmax(1.6, ({ double t251653 = (0.055 * num(k_101591)); (t251653 * (0.5 + (0.5 * num(get(self, NM(1716), SITE(161946)))))); })); double y_101597 = (num(g_101593) - (0.055 * num(k_101591)));
(void)({ const Value t251654 = TX(14243); set(x_101590, NM(25), t251654, SITE(161947)); t251654; });
(void)({ const Value t251655 = x_101590; invoke(t251655, NM(174), SITE(161948), nullptr, uint32_t(0)); });
(void)({ const Value t251656 = x_101590; ({ const Value t251657[] = {a2_101594, Value(y_101597), Value(r_101595), Value(b_101596), Value(0.0), Value(0.0), Value(G.TAU66_4766)}; invoke(t251656, NM(175), SITE(161949), t251657, uint32_t(7)); }); });
(void)({ const Value t251658 = x_101590; ({ const Value t251659[] = {add(a2_101594, Value((r_101595 * 0.7))), Value((y_101597 + (b_101596 * 0.3))), Value((r_101595 * 0.5)), Value((b_101596 * 0.7)), Value(0.0), Value(0.0), Value(G.TAU66_4766)}; invoke(t251658, NM(175), SITE(161950), t251659, uint32_t(7)); }); });
(void)({ const Value t251660 = x_101590; invoke(t251660, NM(176), SITE(161951), nullptr, uint32_t(0)); });
(void)({ const Value t251661 = TX(14244); set(x_101590, NM(173), t251661, SITE(161952)); t251661; });
(void)({ const double t251662 = 0.8; set(x_101590, NM(177), Value(t251662), SITE(161953)); t251662; });
(void)({ const Value t251663 = x_101590; invoke(t251663, NM(174), SITE(161954), nullptr, uint32_t(0)); });
(void)({ const Value t251664 = x_101590; ({ const Value t251665[] = {Value((num(a2_101594) - (r_101595 * 0.1))), Value((y_101597 - (b_101596 * 0.1))), Value((r_101595 * 0.6)), Value((b_101596 * 0.5)), Value(0.0), Value((M_PI * 1.1)), Value((M_PI * 1.7))}; invoke(t251664, NM(175), SITE(161955), t251665, uint32_t(7)); }); });
(void)({ const Value t251666 = x_101590; invoke(t251666, NM(178), SITE(161956), nullptr, uint32_t(0)); });
}
}
if (truthy(get(self, NM(656), SITE(161957)))) {
for (Walk t251667(get(self, NM(656), SITE(161958))); t251667.next();) { const Value t251668 = listOf(t251667.now()); Value m3_101598 = element(t251668, 0.0); Value d_101599 = element(t251668, 1.0); Value side7_101600 = element(t251668, 2.0); Value wet7_101601 = element(t251668, 3.0);
(void)({ Value t251670 = ({ const Value t251669[] = {m3_101598}; call(X_101592, undefined, t251669, uint32_t(1)); }); f5076(x_101590, t251670, (num(g_101593) - ((truthy(side7_101600) ? 0.045 : 0.13) * num(k_101591))), k_101591, d_101599, wet7_101601, undefined); });
}
}
return undefined;
}
// grade 152546
Value w17919(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ double t253228 = (num(({ const Value t253222 = ({ const Value t253220 = global(NM(50), SITE(163174)); ({ const Value t253221[] = {G.GROUNDS_4651}; invoke(t253220, NM(1319), SITE(163175), t253221, uint32_t(1)); }); }); ({ const Value t253223[] = {get(self, NM(381), SITE(163176))}; invoke(t253222, NM(372), SITE(163177), t253223, uint32_t(1)); }); })) * 10000.0); (t253228 + (truthy(get(self, NM(365), SITE(163181))) ? 0.0 : ({ double t253227 = (1.0 + Jround((num(({ const Value t253224 = self; ({ const Value t253225[] = {Value(12.0)}; invoke(t253224, NM(60), SITE(163178), t253225, uint32_t(1)); }); })) * 12.0))); (t253227 + (100.0 * Jround((num(({ const Value t253226 = get(get(self, NM(145), SITE(163179)), NM(288), SITE(163180)); truthy(t253226) ? t253226 : Value(0.0); })) / 3.0)))); }))); }));
}
// fresh 153923
Value w18062(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t255293 = Value(object()); set(self, NM(668), t255293, SITE(165056)); t255293; });
(void)({ const double t255294 = 0.0; set(self, NM(2620), Value(t255294), SITE(165057)); t255294; });
(void)({ const double t255295 = 1200.0; set(self, NM(1798), Value(t255295), SITE(165058)); t255295; });
(void)({ const Value t255296 = null; set(self, NM(144), t255296, SITE(165059)); t255296; });
(void)({ const Value t255297 = self; ({ const Value t255298[] = {Value(true)}; invoke(t255297, NM(31), SITE(165060), t255298, uint32_t(1)); }); });
return undefined;
}
// drink 154228
Value w18101(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_103009 = c[0]; Value dt_103010 = c[1]; Value i_103011 = c[2]; 
double v_103012 = ({ const double t255635 = std::fabs(num(({ const Value t255634 = get(t_103009, NM(1428), SITE(165535)); !t255634.none() ? t255634 : Value((num(get(t_103009, NM(1883), SITE(165536))) / 3.6)); }))); truthy(t255635) ? t255635 : 0.0; }); Value l_103013 = get(t_103009, NM(3864), SITE(165537));
if (!truthy(({ const Value t255636 = global(NM(1073), SITE(165538)); ({ const Value t255637[] = {l_103013}; invoke(t255636, NM(1248), SITE(165539), t255637, uint32_t(1)); }); }))) {
return undefined;
}
Value q2_103014 = get(self, NM(3865), SITE(165540));
if ((!truthy(q2_103014) || !equal(get(q2_103014, NM(135), SITE(165541)), i_103011))) {
(void)(q2_103014 = ({ const Value t255638 = made(SHAPE(2469), {i_103011, l_103013, Value(v_103012), l_103013, Value(v_103012), Value(0.0), Value(false), TX(2)}); set(self, NM(3865), t255638, SITE(165542)); t255638; }));
}
double k_103015 = (1.0 - std::exp(((-num(dt_103010)) / 3.2)));
(void)({ const Value t255639 = q2_103014; const Value t255641 = get(t255639, NM(198), SITE(165543)); const Value t255642 = add(t255641, Value(((num(l_103013) - num(get(q2_103014, NM(198), SITE(165544)))) * k_103015))); set(t255639, NM(198), t255642, SITE(165545)); t255642; });
(void)({ const Value t255643 = q2_103014; const Value t255645 = get(t255643, NM(182), SITE(165546)); const Value t255646 = add(t255645, Value(((v_103012 - num(get(q2_103014, NM(182), SITE(165547)))) * k_103015))); set(t255643, NM(182), t255646, SITE(165548)); t255646; });
(void)({ const Value t255647 = q2_103014; const Value t255649 = get(t255647, NM(250), SITE(165549)); const Value t255650 = add(t255649, Value((({ Value t255651 = get(q2_103014, NM(198), SITE(165550)); (num(t255651) - num(get(q2_103014, NM(250), SITE(165551)))); }) * k_103015))); set(t255647, NM(250), t255650, SITE(165552)); t255650; });
(void)({ const Value t255652 = q2_103014; const Value t255654 = get(t255652, NM(4), SITE(165553)); const Value t255655 = add(t255654, Value((({ Value t255656 = get(q2_103014, NM(182), SITE(165554)); (num(t255656) - num(get(q2_103014, NM(4), SITE(165555)))); }) * k_103015))); set(t255652, NM(4), t255655, SITE(165556)); t255655; });
bool way3_103016 = (truthy(get(q2_103014, NM(105), SITE(165557))) ? ((v_103012 * 3.6) > 6.0) : ((v_103012 * 3.6) > 12.0));
if (!equal(Value(way3_103016), get(q2_103014, NM(105), SITE(165558)))) {
{
(void)({ const bool t255657 = way3_103016; set(q2_103014, NM(105), Value(t255657), SITE(165559)); t255657; });
(void)({ const double t255658 = 0.0; set(q2_103014, NM(514), Value(t255658), SITE(165560)); t255658; });
}
}
if ((({ const Value t255659 = q2_103014; const Value t255661 = get(t255659, NM(514), SITE(165561)); const double t255662 = (num(t255661) - num(dt_103010)); set(t255659, NM(514), Value(t255662), SITE(165562)); t255662; }) > 0.0)) {
return undefined;
}
(void)({ const double t255663 = 1.0; set(q2_103014, NM(514), Value(t255663), SITE(165563)); t255663; });
(void)({ Value t255670 = q2_103014; ({ const Value t255669 = (way3_103016 ? ({ const Value t255664 = G.U_21; ({ const Value t255665[] = {Value(Jmin(999.0, (less(get(q2_103014, NM(250), SITE(165566)), Value(0.02), 0) ? 0.0 : (({ Value t255666 = get(q2_103014, NM(250), SITE(165564)); (num(t255666) / Jmax(1.5, (num(get(q2_103014, NM(4), SITE(165565))) * 3.6))); }) * 100.0))))}; invoke(t255664, NM(457), SITE(165567), t255665, uint32_t(1)); }); }) : (less(get(t_103009, NM(2370), SITE(165570)), Value(0.0), 1) ? glue({({ const Value t255667 = G.U_21; ({ const Value t255668[] = {TX(5031), get(q2_103014, NM(250), SITE(165568)), Value(1.0)}; invoke(t255667, NM(77), SITE(165569), t255668, uint32_t(3)); }); }), TX(14331)}) : TX(2))); set(t255670, NM(37), t255669, SITE(165571)); t255669; }); });
return undefined;
}
// function 155298
Value w18213(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_103565 = c[0]; 
if (truthy(get(self, NM(3676), SITE(167408)))) {
{
(void)({ const Value t257331 = e_103565; invoke(t257331, NM(3633), SITE(167409), nullptr, uint32_t(0)); });
(void)({ const Value t257332 = e_103565; invoke(t257332, NM(2405), SITE(167410), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// partsOf2 156253
Value w18303(const Call& c) { Globals& G = *now_; (void)c;     Value k_103901 = c[0]; 
return ({ const Value t258293 = get(element(G.KITS_94, k_103901), NM(656), SITE(168272)); ({ const Value t258294[] = {Value(function(w18304, "", 2, {}, 2)), Value(0.0)}; invoke(t258293, NM(459), SITE(168273), t258294, uint32_t(2)); }); });
}
// log 156819
Value w18332(const Call& c) { (void)c;     Value x_103932 = c[0]; Value k_103933 = c[1]; 
return glue({TX(14637), (equal(k_103933, TX(14626)) ? TX(14638) : TX(14639))});
}
// then 157149
Value w18434(const Call& c) { (void)c;     Value x_104018 = c[0]; Value k_104019 = c[1]; 
return (equal(k_104019, TX(14094)) ? listed({listed({TX(3210), TX(15044), TX(3019)}), listed({TX(2), TX(15045)})}) : listed({listed({TX(3210), TX(15046), TX(3019)})}));
}
// with 157246
Value w18469(const Call& c) { (void)c;      
return made(SHAPE(2504), {TX(15157)});
}
// lines 157493
Value w18527(const Call& c) { Globals& G = *now_; (void)c;     Value x_104122 = c[0]; 
return listed({listed({TX(2), (equal(get(get(x_104122, NM(196), SITE(168541)), NM(2037), SITE(168542)), TX(3004)) ? TX(15424) : (truthy(({ const Value t258450[] = {x_104122}; call(G.told2_4892, undefined, t258450, uint32_t(1)); })) ? TX(15425) : TX(15426)))}), listed({TX(3005), TX(15427), TX(15428)}), listed({TX(2), (truthy(get(get(x_104122, NM(196), SITE(168543)), NM(3942), SITE(168544))) ? TX(15429) : TX(15430))}), listed({TX(2526), (equal(get(get(x_104122, NM(196), SITE(168547)), NM(3942), SITE(168548)), TX(3723)) ? TX(15431) : (equal(get(get(x_104122, NM(196), SITE(168545)), NM(3942), SITE(168546)), TX(15101)) ? TX(15432) : TX(15433))), TX(15434)})});
}
// function 157606
Value w18564(const Call& c) { (void)c;     Value x_104148 = c[0]; 
return get(get(x_104148, NM(196), SITE(168600)), NM(2041), SITE(168601));
}
// function 157631
Value w18578(const Call& c) { Globals& G = *now_; (void)c;     Value x_104163 = c[0]; 
return ({ const Value t258481 = ({ const Value t258479[] = {x_104163}; call(G.open8_4906, undefined, t258479, uint32_t(1)); }); truthy(t258481) ? t258481 : ({ const Value t258480[] = {x_104163}; call(G.night9_4907, undefined, t258480, uint32_t(1)); }); });
}
// function 157632
Value w18579(const Call& c) { Globals& G = *now_; (void)c;     Value x_104164 = c[0]; 
return Value(!truthy(({ const Value t258482[] = {x_104164}; call(G.open8_4906, undefined, t258482, uint32_t(1)); })));
}
// SATURDAY 158060
Value w18633(const Call& c) { (void)c;     Value w_104262 = c[0]; 
return ((Jmod(num(w_104262), 2.0) == 0.0) ? ((equal(w_104262, Value(8.0)) || equal(w_104262, Value(16.0))) ? listed({TX(569), TX(3300)}) : listed({TX(569)})) : ({ const Value t258613 = element(made(SHAPE(2514), {listed({TX(3209)}), listed({TX(3071)}), listed({TX(3209), TX(2494)}), listed({TX(3209), TX(3071)}), listed({TX(3209)}), listed({TX(3216), TX(3071)}), listed({TX(3209)}), listed({TX(3209), TX(3071), TX(2494)}), listed({TX(3209), TX(3324)}), listed({TX(3270), TX(3216)})}), w_104262); truthy(t258613) ? t258613 : listed({TX(3209)}); }));
}
// over19 158227
Value w18666(const Call& c) { Globals& G = *now_; (void)c;     Value i_104325 = c[0]; Value dist_104326 = c[1]; Value ground5_104327 = c[2]; 
return (truthy(({ const Value t258716 = ({ const Value t258712 = ground5_104327; !truthy(t258712) ? t258712 : Value(!equal(ground5_104327, TX(3723))); }); !truthy(t258716) ? t258716 : ({ Value t258714; t258714 = ({ const Value t258715 = element(G.T4_4933, i_104325); if (t258715.none()) goto L258713; get(t258715, NM(1010), SITE(168795)); }); L258713: t258714; }); })) ? ({ const Value t258710[] = {get(element(G.T4_4933, i_104325), NM(1010), SITE(168794)), (equal(ground5_104327, TX(14303)) ? TX(38) : ground5_104327), element(G.METRES_5016, dist_104326), made(SHAPE(2519), {(less(i_104325, Value(0.0), 0) ? ({ const Value t258711[] = {i_104325}; call(G.bodyOf_91, undefined, t258711, uint32_t(1)); }) : i_104325), Value(equal(ground5_104327, TX(14303)))})}; call(G.longer_7123, undefined, t258710, uint32_t(4)); }) : Value(1.0));
}
// title 158802
Value w18782(const Call& c) { (void)c;      
return TX(15583);
}
// text 158809
Value w18798(const Call& c) { (void)c;      
return TX(15597);
}
// function 158814
Value w18813(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_104536 = c.fn->held_()[0];  Value c2_104537 = c[0]; 
return ({ const Value t259114[] = {s2_104536, c2_104537}; call(G.fit_5096, undefined, t259114, uint32_t(2)); });
}
// roadSky 159790
Value w18972(const Call& c) { Globals& G = *now_; (void)c;     Value s2_104886 = c[0]; Value id_104887 = c[1]; 
double n3_104888 = ({ double t260420 = G.EVENINGS_4912; (t260420 - num(get(s2_104886, NM(2013), SITE(170089)))); }); Value day17_104889 = ({ const Value t260421[] = {get(s2_104886, NM(1957), SITE(170090)), Value(Jmax(0.0, n3_104888))}; call(G.yearDay_4880, undefined, t260421, uint32_t(2)); });
return made(SHAPE(2539), {TX(15859), ({ const Value t260422[] = {Value((16.8 + (3.2 * num(f18973(1.0, s2_104886, day17_104889, id_104887)))))}; call(G.r2_4914, undefined, t260422, uint32_t(1)); }), day17_104889, ({ const Value t260423[] = {s2_104886}; call(G.landSeed_5124, undefined, t260423, uint32_t(1)); }), Value(std::floor((num(f18973(2.0, s2_104886, day17_104889, id_104887)) * 1000000.0)))});
}
// function 160896
Value w19045(const Call& c) { (void)c;     Value m3_105043 = c[0]; 
return ({ const bool t260828 = !truthy(get(m3_105043, NM(879), SITE(170511))); t260828 ? Value(t260828) : ({ const Value t260826 = regex(TX(15936), ""); ({ const Value t260827[] = {get(m3_105043, NM(879), SITE(170512))}; invoke(t260826, NM(225), SITE(170513), t260827, uint32_t(1)); }); }); });
}
// function 160981
Value w19092(const Call& c) { Globals& G = *now_; (void)c;     Value c3_105147 = c[0]; 
return ({ const Value t261371[] = {c3_105147}; call(G.winterCar_5156, undefined, t261371, uint32_t(1)); });
}
// function 161048
Value w19138(const Call& c) { (void)c;   const Value c2_105223 = c.fn->held_()[0]; const Value now4_105224 = c.fn->held_()[1]; const Value s2_105221 = c.fn->held_()[2];  Value p_105228 = c[0]; Value n3_105229 = c[1]; 
return f19137(n3_105229, get(p_105228, NM(140), SITE(171465)), c2_105223, now4_105224, s2_105221);
}
// function 161069
Value w19158(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_105262 = c.fn->held_()[0];  Value c2_105263 = c[0]; 
return made(SHAPE(2605), {get(element(G.CLASSES_4964, c2_105263), NM(64), SITE(171661)), ({ const Value t261957 = ({ const Value t261955 = f5277(s2_105262, c2_105263); ({ const Value t261956[] = {Value(0.0), Value(10.0)}; invoke(t261955, NM(226), SITE(171662), t261956, uint32_t(2)); }); }); ({ const Value t261958[] = {Value(function(w19159, "", 2, {}, 2))}; invoke(t261957, NM(16), SITE(171663), t261958, uint32_t(1)); }); })});
}
// function 162003
Value w19265(const Call& c) { (void)c;     Value p2_105499 = c[0]; 
(void)({ const Value t262636 = p2_105499; ({ const Value t262637[] = {Value((-0.37)), Value((-0.28)), Value(function(w19266, "", 1, {}, 2))}; invoke(t262636, NM(447), SITE(172505), t262637, uint32_t(3)); }); });
(void)({ const Value t262638 = p2_105499; ({ const Value t262639[] = {Value(0.0), Value(0.0), Value(0.012), TX(1736)}; invoke(t262638, NM(137), SITE(172506), t262639, uint32_t(4)); }); });
return undefined;
}
// function 162009
Value w19269(const Call& c) { Globals& G = *now_; (void)c;     Value c2_105503 = c[0]; 
Value on13_105504 = ({ const Value t262644[] = {get(c2_105503, NM(147), SITE(172510)), get(c2_105503, NM(77), SITE(172511))}; call(G.lampOf2_5212, undefined, t262644, uint32_t(2)); }); Value B13_105505 = get(get(c2_105503, NM(549), SITE(172512)), NM(113), SITE(172513));
(void)({ const Value t262645 = get(get(c2_105503, NM(663), SITE(172514)), NM(273), SITE(172515)); ({ const Value t262646[] = {Value(function(w19270, "", 2, {c2_105503, B13_105505, on13_105504}, 2))}; invoke(t262645, NM(21), SITE(172516), t262646, uint32_t(1)); }); });
return undefined;
}
// plan 162124
Value w19306(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan5_7224;
}
// function 163452
Value w19469(const Call& c) { Globals& G = *now_; (void)c;     Value c2_105982 = c[0]; 
Value d_105983 = ({ const Value t263862[] = {({ const Value t263863 = get(get(c2_105982, NM(77), SITE(173512)), NM(127), SITE(173513)); !t263863.none() ? t263863 : Value(14.0); })}; call(G.dayOf4_5201, undefined, t263862, uint32_t(1)); });
if (truthy(({ const bool t263864 = less(d_105983, Value(0.5), 0); t263864 ? Value(t263864) : get(get(c2_105982, NM(77), SITE(173514)), NM(508), SITE(173515)); }))) {
return undefined;
}
Value x_105984 = get(c2_105982, NM(7), SITE(173516)); Value w_105985 = get(get(get(c2_105982, NM(663), SITE(173517)), NM(53), SITE(173518)), NM(4002), SITE(173519)); Value a2_105986 = ({ const Value t263865 = c2_105982; ({ const Value t263866[] = {add(get(w_105985, NM(7), SITE(173520)), Value(0.1))}; invoke(t263865, NM(108), SITE(173521), t263866, uint32_t(1)); }); }); Value b_105987 = ({ const Value t263867 = c2_105982; ({ const Value t263868[] = {({ Value t263869 = get(w_105985, NM(7), SITE(173522)); add(t263869, get(w_105985, NM(4), SITE(173523))); })}; invoke(t263867, NM(108), SITE(173524), t263868, uint32_t(1)); }); }); double Y_105988 = ({ Value t263872 = get(get(c2_105982, NM(549), SITE(173525)), NM(113), SITE(173526)); (num(t263872) - ({ Value t263871 = ({ Value t263870 = get(w_105985, NM(8), SITE(173527)); add(t263870, get(w_105985, NM(197), SITE(173528))); }); (num(t263871) * num(get(get(c2_105982, NM(549), SITE(173529)), NM(158), SITE(173530)))); })); }); Value k_105989 = get(get(c2_105982, NM(549), SITE(173531)), NM(158), SITE(173532));
(void)({ const Value t263873 = glue({TX(16537), Value((0.12 * num(d_105983))), TX(21)}); set(x_105984, NM(25), t263873, SITE(173533)); t263873; });
(void)({ const Value t263874 = x_105984; invoke(t263874, NM(174), SITE(173534), nullptr, uint32_t(0)); });
(void)({ const Value t263875 = x_105984; ({ const Value t263876[] = {a2_105986, Value(Y_105988)}; invoke(t263875, NM(181), SITE(173535), t263876, uint32_t(2)); }); });
(void)({ const Value t263877 = x_105984; ({ const Value t263878[] = {b_105987, Value(Y_105988)}; invoke(t263877, NM(180), SITE(173536), t263878, uint32_t(2)); }); });
(void)({ const Value t263879 = x_105984; ({ const Value t263880[] = {add(b_105987, Value((1.7 * num(k_105989)))), get(get(c2_105982, NM(549), SITE(173537)), NM(8), SITE(173538))}; invoke(t263879, NM(180), SITE(173539), t263880, uint32_t(2)); }); });
(void)({ const Value t263881 = x_105984; ({ const Value t263882[] = {add(a2_105986, Value((1.2 * num(k_105989)))), get(get(c2_105982, NM(549), SITE(173540)), NM(8), SITE(173541))}; invoke(t263881, NM(180), SITE(173542), t263882, uint32_t(2)); }); });
(void)({ const Value t263883 = x_105984; invoke(t263883, NM(179), SITE(173543), nullptr, uint32_t(0)); });
(void)({ const Value t263884 = x_105984; invoke(t263884, NM(176), SITE(173544), nullptr, uint32_t(0)); });
{ double n3_105990 = 0.0;
for (; (n3_105990 < 18.0); (n3_105990 = (n3_105990 + 1.0))) {
{
const Value t263887 = listOf(({ Value t263886 = get(c2_105982, NM(147), SITE(173545)); f61(t263886, Value(0.02), Value(n3_105990), Value(11.0)); })); Value u_105991 = element(t263887, 0.0); Value r_105992 = element(t263887, 1.0);
(void)({ const Value t263888 = glue({TX(16399), Value((0.6 * std::sin((num(u_105991) * M_PI)))), TX(21)}); set(x_105984, NM(25), t263888, SITE(173546)); t263888; });
(void)({ const Value t263889 = x_105984; ({ const Value t263890[] = {({ Value t263894 = ({ const Value t263891[] = {a2_105986, add(b_105987, Value((1.3 * num(k_105989)))), ({ const Value t263892[] = {Value(1.0)}; call(r_105992, undefined, t263892, uint32_t(1)); })}; call(G.mix22_5260, undefined, t263891, uint32_t(3)); }); add(t263894, Value(((std::sin(({ double t263893 = (num(get(c2_105982, NM(147), SITE(173547))) * 0.3); (t263893 + n3_105990); })) * 0.06) * num(k_105989)))); }), ({ const Value t263895[] = {Value(Y_105988), get(get(c2_105982, NM(549), SITE(173548)), NM(8), SITE(173549)), u_105991}; call(G.mix22_5260, undefined, t263895, uint32_t(3)); }), Value(1.2), Value(1.2)}; invoke(t263889, NM(44), SITE(173550), t263890, uint32_t(4)); }); });
}
} }
return undefined;
}
// raised2 163677
Value w19511(const Call& c) { Globals& G = *now_; (void)c;     Value G17_106116 = c[0]; 
return ({ Obj* t264166 = object(5); copyInto(t264166, G17_106116); t264166->put(NM(2235), ({ Value t264167 = get(G17_106116, NM(2235), SITE(173803)); add(t264167, Value(G.DECK3_5271)); })); t264166->put(NM(444), ({ Value t264168 = get(G17_106116, NM(444), SITE(173804)); add(t264168, Value(G.DECK3_5271)); })); t264166->put(NM(557), ({ Value t264169 = get(G17_106116, NM(557), SITE(173805)); add(t264169, Value(G.DECK3_5271)); })); t264166->put(NM(376), get(G17_106116, NM(376), SITE(173806))); Value{t264166}; });
}
// function 163802
Value w19537(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106175 = c[0]; 
const Value t264290 = c2_106175; needObject(t264290); Value P15_106176 = get(t264290, NM(663), SITE(173881)); Value w_106177 = ({ const Value t264291[] = {TX(2930), get(P15_106176, NM(465), SITE(173882))}; construct(G.Way2_5242, t264291, uint32_t(2)); });
(void)({ const Value t264294 = ({ const Value t264292 = w_106177; ({ const Value t264293[] = {Value((-1.0))}; invoke(t264292, NM(674), SITE(173883), t264293, uint32_t(1)); }); }); ({ const Value t264295[] = {TX(202), Value(4.6), made(SHAPE(921), {made(SHAPE(2641), {listed({Value(0.36), Value((-0.4))}), Value(0.3)})})}; invoke(t264294, NM(949), SITE(173884), t264295, uint32_t(3)); }); });
Value t0_106178 = get(w_106177, NM(147), SITE(173885));
(void)({ const Value t264302 = ({ const Value t264300 = ({ const Value t264298 = ({ const Value t264296 = w_106177; ({ const Value t264297[] = {TX(982), Value(2.6), made(SHAPE(921), {made(SHAPE(945), {Value(0.3)})})}; invoke(t264296, NM(949), SITE(173886), t264297, uint32_t(3)); }); }); ({ const Value t264299[] = {TX(202), Value(1.8), made(SHAPE(921), {made(SHAPE(2641), {listed({Value(0.36), Value((-0.4))}), Value(0.3)})})}; invoke(t264298, NM(949), SITE(173887), t264299, uint32_t(3)); }); }); ({ const Value t264301[] = {TX(861), Value(1.4)}; invoke(t264300, NM(949), SITE(173888), t264301, uint32_t(2)); }); }); invoke(t264302, NM(75), SITE(173889), nullptr, uint32_t(0)); });
return made(SHAPE(2635), {get(w_106177, NM(147), SITE(173890)), listed({listed({add(t0_106178, Value(0.7)), TX(2930), TX(16569)})}), listed({listed({Value(0.4), TX(3983), Value(0.0), Value(0.1), Value(4.4)}), listed({add(t0_106178, Value(2.8)), TX(3983), Value(0.0), Value(0.1), add(t0_106178, Value(4.2))})}), Value(function(w19538, "at", 1, {w_106177, t0_106178, P15_106176}, 2))});
}
// function 164012
Value w19628(const Call& c) { (void)c;   const Value lamps3_106265 = c.fn->held_()[0]; const Value d_106266 = c.fn->held_()[1]; const Value dusk4_106267 = c.fn->held_()[2];  Value q2_106271 = c[0]; Value n3_106272 = c[1]; 
return Value(double(i32((num(q2_106271) * ({ double t264578 = Jmax(num(lamps3_106265), (0.24 + (0.76 * num(d_106266)))); (t264578 + (truthy(n3_106272) ? 0.0 : (0.05 * num(dusk4_106267)))); }))) | i32(0.0)));
}
// chest2 164626
Value w19682(const Call& c) { (void)c;     Value p_106423 = c[0]; 
(void)({ const Value t265012 = p_106423; ({ const Value t265013[] = {Value(0.34), Value(0.42), Value(0.5)}; invoke(t265012, NM(330), SITE(174440), t265013, uint32_t(3)); }); });
for (Walk t265014(listed({Value(0.08), Value(0.6)})); t265014.next();) { Value a2_106424 = t265014.now();
(void)({ const Value t265015 = p_106423; ({ const Value t265016[] = {a2_106424, Value(0.05), Value(0.05), TX(233)}; invoke(t265015, NM(137), SITE(174441), t265016, uint32_t(4)); }); });
}
(void)({ const Value t265017 = p_106423; ({ const Value t265018[] = {Value(0.0), Value(0.1), Value(0.68), Value(0.9), ({ const Value t265019 = p_106423; ({ const Value t265020[] = {Value(0.0), Value(0.1), Value(0.0), Value(1.0), listed({Value(0.0), TX(16654)}), listed({Value(1.0), TX(16655)})}; invoke(t265019, NM(251), SITE(174442), t265020, uint32_t(6)); }); }), Value(1.0), Value(0.015)}; invoke(t265017, NM(152), SITE(174443), t265018, uint32_t(7)); }); });
(void)({ const Value t265021 = listed({Value(0.13), Value(0.13), Value(0.15), Value(0.18), Value(0.24)}); ({ const Value t265022[] = {Value(function(w19683, "", 3, {p_106423}, 2)), Value(0.12)}; invoke(t265021, NM(459), SITE(174444), t265022, uint32_t(2)); }); });
(void)({ const Value t265023 = p_106423; ({ const Value t265024[] = {Value((-0.02)), Value(0.98), Value(0.72), Value(0.03), TX(4163)}; invoke(t265023, NM(152), SITE(174445), t265024, uint32_t(5)); }); });
return undefined;
}
// function 165109
Value w19713(const Call& c) { Globals& G = *now_; (void)c;     Value c2_106507 = c[0]; 
const Value t265301 = c2_106507; needObject(t265301); Value P15_106508 = get(t265301, NM(663), SITE(174602)); Value V4_106509 = get(t265301, NM(549), SITE(174603)); Value X_106510 = get(t265301, NM(108), SITE(174604)); Value s2_106511 = get(t265301, NM(77), SITE(174605)); Value t_106512 = get(t265301, NM(147), SITE(174606));
if (truthy(({ const Value t265304 = get(s2_106511, NM(4019), SITE(174607)); truthy(t265304) ? t265304 : Value(less(({ const Value t265302[] = {({ const Value t265303 = get(s2_106511, NM(127), SITE(174608)); !t265303.none() ? t265303 : Value(14.0); })}; call(G.dayOf4_5201, undefined, t265302, uint32_t(1)); }), Value(0.5), 1)); }))) {
return undefined;
}
double a2_106513 = (num(t_106512) * 3.1); Value tube7_106514 = ({ const Value t265305[] = {get(P15_106508, NM(215), SITE(174609)), TX(4238)}; call(G.has8_5365, undefined, t265305, uint32_t(2)); }); Value m3_106515 = (truthy(tube7_106514) ? Value((num(get(P15_106508, NM(154), SITE(174610))) - 1.15)) : get(P15_106508, NM(272), SITE(174611)));
(void)({ const Value t265306 = get(c2_106507, NM(236), SITE(174612)); ({ const Value t265307[] = {({ const Value t265308[] = {add(m3_106515, Value(((0.22 * std::sin(a2_106513)) * std::cos((num(t_106512) * 0.7)))))}; call(X_106510, undefined, t265308, uint32_t(1)); }), Value(({ Value t265311 = get(V4_106509, NM(113), SITE(174613)); (num(t265311) - ({ double t265310 = (({ double t265309 = G.HIGH8_5357; (t265309 - (truthy(tube7_106514) ? 0.2 : 0.42)); }) + (0.12 * std::sin((a2_106513 * 1.7)))); (t265310 * num(get(V4_106509, NM(158), SITE(174614)))); })); })), Value(function(w19714, "", 1, {t_106512}, 2))}; invoke(t265306, NM(53), SITE(174615), t265307, uint32_t(3)); }); });
return undefined;
}
// function 165121
Value w19719(const Call& c) { (void)c;     Value c2_106522 = c[0]; 
return ({ const Value t265322 = c2_106522; ({ const Value t265323[] = {TX(680), Value(function(w19720, "", 1, {c2_106522}, 2))}; invoke(t265322, NM(2264), SITE(174624), t265323, uint32_t(2)); }); });
}
// function 165439
Value w19792(const Call& c) { (void)c;      
return Value(1.0);
}
// function 165655
Value w19817(const Call& c) { Globals& G = *now_; (void)c;     Value p3_106756 = c[0]; 
for (Walk t266047(listed({Value(0.0), Value(0.42)})); t266047.next();) { Value a2_106757 = t266047.now();
{
(void)({ const Value t266048 = p3_106756; ({ const Value t266049[] = {a2_106757, Value((0.62 - (num(a2_106757) * 0.5))), Value(0.33), Value(0.0), TX(1687), Value(0.02)}; invoke(t266048, NM(137), SITE(175130), t266049, uint32_t(6)); }); });
{ double n3_106758 = 0.0;
for (; (n3_106758 < 9.0); (n3_106758 = (n3_106758 + 1.0))) {
(void)({ const Value t266051 = p3_106756; ({ const Value t266052[] = {listed({listed({a2_106757, Value((0.62 - (num(a2_106757) * 0.5)))}), listed({add(a2_106757, Value((std::cos((({ double t266053 = n3_106758; (t266053 * num(G.TAU75_5399)); }) / 9.0)) * 0.33))), Value(({ double t266055 = (0.62 - (num(a2_106757) * 0.5)); (t266055 + (std::sin((({ double t266054 = n3_106758; (t266054 * num(G.TAU75_5399)); }) / 9.0)) * 0.33)); }))})}), TX(16776), Value(0.005)}; invoke(t266051, NM(198), SITE(175131), t266052, uint32_t(3)); }); });
} }
}
}
return undefined;
}
// function 165754
Value w19835(const Call& c) { Globals& G = *now_; (void)c;   const double u_106793 = num(c.fn->held_()[0]);  Value p_106795 = c[0]; 
(void)({ const Value t266174 = p_106795; ({ const Value t266175[] = {Value(0.0), Value(0.025), Value(0.04), Value(0.024), TX(16797), G.INK14_5400, Value(0.004)}; invoke(t266174, NM(231), SITE(175215), t266175, uint32_t(7)); }); });
(void)({ const Value t266176 = p_106795; ({ const Value t266177[] = {Value(0.035), Value(0.045), Value(0.014), TX(16798), G.INK14_5400, Value(0.003)}; invoke(t266176, NM(137), SITE(175216), t266177, uint32_t(6)); }); });
(void)({ const Value t266178 = p_106795; ({ const Value t266179[] = {TX(16799), Value(0.0), TX(16800), Value(0.006)}; invoke(t266178, NM(232), SITE(175217), t266179, uint32_t(4)); }); });
(void)({ const Value t266180 = p_106795; ({ const Value t266181[] = {Value(0.05), Value(0.03), Value(0.004), TX(16801), Value(0.0)}; invoke(t266180, NM(137), SITE(175218), t266181, uint32_t(5)); }); });
if (truthy(({ const Value t266182[] = {Value(u_106793), Value(3.0), Value(5.5)}; call(G.on6_5402, undefined, t266182, uint32_t(3)); }))) {
(void)({ const Value t266183 = p_106795; ({ const Value t266184[] = {Value(0.05), Value(0.03), Value(function(w19836, "", 1, {}, 2))}; invoke(t266183, NM(447), SITE(175219), t266184, uint32_t(3)); }); });
}
return undefined;
}
// at 167625
Value w20015(const Call& c) { (void)c;   const Value h4_107290 = c.fn->held_()[0]; const Value a2_107289 = c.fn->held_()[1]; const Value P15_107288 = c.fn->held_()[2];  Value t_107293 = c[0]; 
return made(SHAPE(2645), {({ const Value t267182 = h4_107290; ({ const Value t267183[] = {t_107293}; invoke(t267182, NM(53), SITE(175889), t267183, uint32_t(1)); }); }), listed({Value(function(w20016, "", 1, {t_107293, a2_107289, P15_107288}, 2))})});
}
// function 167643
Value w20021(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107307 = c[0]; 
const Value t267211 = c2_107307; needObject(t267211); Value P15_107308 = get(t267211, NM(663), SITE(175908)); Value G17_107309 = get(t267211, NM(441), SITE(175909)); Value x_107310 = add(get(P15_107308, NM(154), SITE(175910)), Value(0.7)); Value w_107311 = ({ const Value t267212[] = {TX(2931), get(P15_107308, NM(465), SITE(175911))}; construct(G.Way2_5242, t267212, uint32_t(2)); });
(void)({ const Value t267215 = ({ const Value t267213 = w_107311; ({ const Value t267214[] = {x_107310}; invoke(t267213, NM(945), SITE(175912), t267214, uint32_t(1)); }); }); ({ const Value t267216[] = {Value((-1.0))}; invoke(t267215, NM(674), SITE(175913), t267216, uint32_t(1)); }); });
Value t0_107312 = get(w_107311, NM(147), SITE(175914));
(void)({ const Value t267223 = ({ const Value t267221 = ({ const Value t267219 = ({ const Value t267217 = w_107311; ({ const Value t267218[] = {TX(735), Value(3.4), made(SHAPE(121), {TX(826), TX(378)})}; invoke(t267217, NM(949), SITE(175915), t267218, uint32_t(3)); }); }); ({ const Value t267220[] = {TX(807), Value(1.8)}; invoke(t267219, NM(949), SITE(175916), t267220, uint32_t(2)); }); }); ({ const Value t267222[] = {get(P15_107308, NM(465), SITE(175917))}; invoke(t267221, NM(945), SITE(175918), t267222, uint32_t(1)); }); }); invoke(t267223, NM(75), SITE(175919), nullptr, uint32_t(0)); });
return made(SHAPE(2635), {get(w_107311, NM(147), SITE(175920)), listed({listed({add(t0_107312, Value(3.5)), TX(2931), TX(16887)})}), Value(array()), Value(function(w20022, "at", 1, {w_107311, x_107310, G17_107309, t0_107312}, 2))});
}
// function 168792
Value w20199(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value r_107783 = c.fn->held_()[0];   
return ({ Value t268838 = get(r_107783, NM(878), SITE(177384)); add(t268838, get(self, NM(4050), SITE(177385))); });
}
// f3 169887
Value f20393(double a2_108325, double b_108326, double l_108327, double w_108328, Value p2_108322) { 
return ({ const Value t270351 = p2_108322; ({ const Value t270352[] = {Value(a2_108325), Value(b_108326), Value(function(w20394, "", 1, {Value(w_108328), Value(l_108327)}, 2))}; invoke(t270351, NM(447), SITE(178820), t270352, uint32_t(3)); }); });
}
// cam 170364
Value w20472(const Call& c) { Globals& G = *now_; (void)c;     Value c2_108586 = c[0]; 
return made(SHAPE(224), {Value((0.62 + (0.1 * std::sin((num(get(c2_108586, NM(550), SITE(179224))) * 0.13))))), Value((1.0 + (0.05 * num(({ const Value t270948[] = {get(c2_108586, NM(147), SITE(179225)), Value(4.2), Value(9.0)}; call(G.st_5601, undefined, t270948, uint32_t(3)); })))))});
}
// function 170446
Value w20478(const Call& c) { Globals& G = *now_; (void)c;     Value p2_108627 = c[0]; 
(void)({ const Value t271094 = p2_108627; ({ const Value t271095[] = {Value(1.1), Value(1.9), Value(0.5), Value(0.07)}; invoke(t271094, NM(330), SITE(179284), t271095, uint32_t(4)); }); });
(void)({ const Value t271096[] = {p2_108627}; call(G.tractor_5617, undefined, t271096, uint32_t(1)); });
return undefined;
}
// function 170813
Value w20529(const Call& c) { Globals& G = *now_; (void)c;   const Value w_108851 = c.fn->held_()[0]; const double rear2_108854 = num(c.fn->held_()[1]); const Value r_108855 = c.fn->held_()[2]; const double a2_108853 = num(c.fn->held_()[3]); const Value c2_108850 = c.fn->held_()[4];  Value p2_108857 = c[0]; 
if (truthy(get(w_108851, NM(1154), SITE(179648)))) {
(void)({ const Value t271699 = p2_108857; ({ const Value t271700[] = {get(w_108851, NM(108), SITE(179649)), Value(0.0), Value(function(w20530, "", 1, {w_108851}, 2))}; invoke(t271699, NM(447), SITE(179650), t271700, uint32_t(3)); }); });
}
(void)({ const Value t271701 = p2_108857; ({ const Value t271702[] = {Value((rear2_108854 + 1.3)), Value(2.1), Value(0.6), Value(0.09)}; invoke(t271701, NM(330), SITE(179651), t271702, uint32_t(4)); }); });
(void)({ const Value t271703[] = {p2_108857, Value(rear2_108854), Value(0.0), Value(function(w20531, "", 2, {r_108855, Value(a2_108853), c2_108850, w_108851}, 2))}; call(G.px2_5608, undefined, t271703, uint32_t(4)); });
return undefined;
}
// function 170918
Value w20548(const Call& c) { (void)c;     Value u_108906 = c[0]; 
return listed({Value((0.032 - (num(u_108906) * 0.07))), Value(((-0.008) + (0.003 * std::sin((num(u_108906) * 5.0)))))});
}
// things 171658
Value w20617(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t272950 = self; invoke(t272950, NM(208), SITE(180821), nullptr, uint32_t(0)); });
(void)({ const Value t272951 = self; invoke(t272951, NM(1772), SITE(180822), nullptr, uint32_t(0)); });
(void)({ const Value t272952 = self; invoke(t272952, NM(729), SITE(180823), nullptr, uint32_t(0)); });
return undefined;
}
// lit7 172504
Value f20747(Value u_109756, Value v_109757, Value rx_109758, Value ry_109759, Value col_109760, double al_109761, Value y_109748, double X02_109741, Value g_109729, double X_109736, double n3_109744, double Y02_109742, double Y_109737) { 
return ({ double t274173 = ((((X02_109741 + (num(u_109756) * num(g_109729))) - X_109736) / n3_109744) + 1.0); double t274174 = ((((Y02_109742 - (num(v_109757) * num(g_109729))) - Y_109737) / n3_109744) + 1.0); double t274175 = ((num(rx_109758) * num(g_109729)) / n3_109744); f1813(y_109748, Value(t274173), Value(t274174), Value(t274175), Value(((num(ry_109759) * num(g_109729)) / n3_109744)), col_109760, Value(al_109761)); });
}
// trailer 172877
Value w20799(const Call& c) { Globals& G = *now_; (void)c;     Value q2_110028 = c[0]; 
bool big3_110029 = less(({ const Value t274660[] = {get(q2_110028, NM(2750), SITE(181879))}; call(G.long3_5738, undefined, t274660, uint32_t(1)); }), Value(7.0), 1); double T5_110030 = (big3_110029 ? 1.1 : 3.3); double V4_110031 = (big3_110029 ? 3.5 : 6.95); double C6_110032 = (big3_110029 ? 0.0 : 1.0);
return made(SHAPE(2777), {Value(11.0), Value(8.6), listed({Value(112.0), Value(118.0), Value(142.0)}), listed({listed({Value((big3_110029 ? 9.0 : 9.6)), Value(0.8), Value(3.0), Value(1.6), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.3)}), listed({Value(6.4), Value(0.8), Value(2.2), Value(1.7), listed({Value(255.0), Value(226.0), Value(190.0)}), Value(0.55)})}), listed({listed({Value(0.0), TX(7040), Value((-7.0)), Value(0.5), Value(0.3)}), listed({Value(1.5), TX(4767), Value((-11.0)), Value(0.2), Value(0.5)}), listed({Value(3.4), TX(1810), Value((-11.0)), Value(0.8), Value(0.9)}), listed({Value(5.6), TX(4767), Value((-13.0)), Value(0.8), Value(0.5)})}), Value(function(w20800, "back", 3, {}, 2)), Value(function(w20801, "live", 2, {Value(T5_110030), Value(C6_110032), q2_110028, Value(big3_110029), Value(V4_110031)}, 2)), Value(function(w20804, "over", 2, {Value(V4_110031)}, 2))});
}
// bake 174023
Value w20988(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value E2_110505 = get(self, NM(442), SITE(182454)); Value W9_110506 = get(E2_110505, NM(4), SITE(182455)); const Value t276086 = listOf(({ const Value t276084 = self; ({ const Value t276085[] = {Value(G.HIGH12_5729), Value(0.0)}; invoke(t276084, NM(2623), SITE(182456), t276085, uint32_t(2)); }); })); Value b_110507 = element(t276086, 0.0); Value l_110508 = element(t276086, 1.0); Value x_110509 = ({ const Value t276087 = b_110507; ({ const Value t276088[] = {TX(19)}; invoke(t276087, NM(41), SITE(182457), t276088, uint32_t(1)); }); }); double M7_110510 = ({ const double t276089 = (num(get(get(self, NM(154), SITE(182458)), NM(27), SITE(182459))) / num(W9_110506)); set(self, NM(1324), Value(t276089), SITE(182460)); t276089; });
(void)({ const double t276092 = Jround(({ Value t276091 = get(get(self, NM(154), SITE(182461)), NM(40), SITE(182462)); (num(t276091) - (num(({ const Value t276090 = get(E2_110505, NM(468), SITE(182463)); !t276090.none() ? t276090 : Value(0.34); })) * M7_110510)); })); set(self, NM(239), Value(t276092), SITE(182464)); t276092; });
Value p_110511 = ({ const Value t276093[] = {x_110509, Value(M7_110510)}; construct(G.Pen8_5724, t276093, uint32_t(2)); }); double h4_110512 = ({ double t276095 = (num(get(get(self, NM(154), SITE(182465)), NM(40), SITE(182466))) / M7_110510); (t276095 - num(({ const Value t276094 = get(E2_110505, NM(468), SITE(182467)); !t276094.none() ? t276094 : Value(0.34); }))); });
if (truthy(get(E2_110505, NM(194), SITE(182468)))) {
{
const Value t276096 = listOf(get(E2_110505, NM(194), SITE(182469))); Value place9_110513 = element(t276096, 0.0); Value cx_110514 = element(t276096, 1.0); Value hour_110515 = element(t276096, 2.0); Value i_110516 = get(get(get(self, NM(232), SITE(182470)), NM(872), SITE(182471)), NM(135), SITE(182472)); Value P15_110517 = f5716(i_110516, Value(0.0), null, made(SHAPE(916), {place9_110513}));
if (truthy(get(E2_110505, NM(1213), SITE(182473)))) {
(void)eraseAt(get(P15_110517, NM(53), SITE(182474)), get(E2_110505, NM(1213), SITE(182475)));
}
(void)({ Value t276099 = made(SHAPE(2820), {Value(M7_110510), Value(function(w20989, "X", 1, {P15_110517, cx_110514, Value(M7_110510)}, 2)), get(self, NM(239), SITE(182476)), get(b_110507, NM(27), SITE(182477)), get(b_110507, NM(40), SITE(182478)), Value(({ Value t276097 = get(self, NM(239), SITE(182479)); (num(t276097) - (G.BACK6_5730 * M7_110510)); }))}); f5719(x_110509, t276099, P15_110517, made(SHAPE(2821), {hour_110515, Value((truthy(get(get(self, NM(232), SITE(182480)), NM(258), SITE(182481))) ? 2.0 : 0.0)), ({ const Value t276098 = get(get(self, NM(232), SITE(182482)), NM(1370), SITE(182483)); truthy(t276098) ? t276098 : TX(4107); }), Value(1.0)})); });
}
}
if (truthy(get(E2_110505, NM(1009), SITE(182484)))) {
{
Value i_110519 = get(get(get(self, NM(232), SITE(182485)), NM(872), SITE(182486)), NM(135), SITE(182487)); Value q2_110520 = made(SHAPE(2822), {i_110519, get(get(self, NM(232), SITE(182488)), NM(465), SITE(182489)), get(get(self, NM(232), SITE(182490)), NM(1957), SITE(182491))}); Value P15_110521 = f5760(i_110519, Value(0.0), null, q2_110520);
(void)({ const double t276101 = ({ Value t276100 = get(P15_110521, NM(154), SITE(182492)); (num(t276100) - num(get(E2_110505, NM(1009), SITE(182493)))); }); set(P15_110521, NM(12), Value(t276101), SITE(182494)); t276101; });
(void)({ const Value t276102 = add(get(P15_110521, NM(12), SITE(182495)), W9_110506); set(P15_110521, NM(315), t276102, SITE(182496)); t276102; });
(void)({ Value t276108 = made(SHAPE(2820), {Value(M7_110510), Value(function(w20990, "X", 1, {P15_110521, Value(M7_110510)}, 2)), get(self, NM(239), SITE(182497)), get(b_110507, NM(27), SITE(182498)), get(b_110507, NM(40), SITE(182499)), Value(({ Value t276103 = get(self, NM(239), SITE(182500)); (num(t276103) - (G.BACK6_5730 * M7_110510)); }))}); Value t276109 = ({ Obj* t276104 = object(4); t276104->put(NM(127), Value(15.0)); t276104->put(NM(508), Value(0.0)); t276104->put(NM(1370), ({ const Value t276105 = get(get(self, NM(232), SITE(182501)), NM(1370), SITE(182502)); truthy(t276105) ? t276105 : TX(4107); })); copyInto(t276104, ({ const Value t276106[] = {q2_110520, ({ const Value t276107 = get(get(self, NM(232), SITE(182503)), NM(131), SITE(182504)); truthy(t276107) ? t276107 : Value(0.0); })}; call(G.weeks2_5385, undefined, t276106, uint32_t(2)); })); Value{t276104}; }); f5764(x_110509, t276108, P15_110521, t276109, made(SHAPE(2316), {q2_110520})); });
}
}
if (truthy(get(E2_110505, NM(562), SITE(182505)))) {
(void)({ const Value t276110 = p_110511; ({ const Value t276111[] = {Value(0.0), get(self, NM(239), SITE(182506)), Value(function(w20991, "", 1, {E2_110505, W9_110506, Value(h4_110512)}, 2))}; invoke(t276110, NM(53), SITE(182507), t276111, uint32_t(3)); }); });
}
(void)({ const Value t276112 = self; ({ const Value t276113[] = {l_110508, Value(array())}; invoke(t276112, NM(272), SITE(182508), t276113, uint32_t(2)); }); });
return undefined;
}
// FENCE2 174675
Value w21064(const Call& c) { (void)c;     Value o_110828 = c[0]; 
return made(SHAPE(2828), {listed({Value(0.8), Value(0.55), Value(0.2)}), Value(5.6), Value(0.55), ({ const Value t276727 = get(o_110828, NM(1172), SITE(182831)); truthy(t276727) ? t276727 : listed({Value(228.0), Value(220.0), Value(208.0)}); }), get(o_110828, NM(273), SITE(182832)), ({ const Value t276728 = get(o_110828, NM(2171), SITE(182833)); truthy(t276728) ? t276728 : listed({listed({Value(0.8), TX(4768), Value((-16.0)), Value(0.2), Value(0.7)}), listed({Value(3.4), TX(4767), Value((-15.0)), Value(0.1), Value(0.8)})}); }), Value(function(w21065, "back", 3, {o_110828}, 2)), Value(function(w21066, "live", 3, {o_110828}, 2))});
}
// back 175331
Value w21181(const Call& c) { Globals& G = *now_; (void)c;     Value p_111091 = c[0]; Value w_111092 = c[1]; Value h4_111093 = c[2]; 
(void)({ const Value t277630[] = {p_111091, w_111092, h4_111093, made(SHAPE(2857), {Value(1.0), Value(1.1), Value(0.36)})}; call(G.strip3_5818, undefined, t277630, uint32_t(4)); });
(void)({ const Value t277631[] = {p_111091, Value(6.6), Value(0.02), Value(0.4)}; call(G.flagline_5796, undefined, t277631, uint32_t(4)); });
(void)({ const Value t277632[] = {p_111091, Value(7.3), Value(0.1)}; call(G.eye3_5795, undefined, t277632, uint32_t(3)); });
{ double i_111094 = 0.0;
for (; (i_111094 < 15.0); (i_111094 = (i_111094 + 1.0))) {
{
double a2_111095 = (0.3 + (i_111094 * 0.56)); Value k_111096 = ({ Value t277634 = listed({TX(3359), TX(4470), TX(4465), TX(4464), TX(765), TX(4380)}); element(t277634, Jmod((i_111094 * 5.0), 6.0)); });
if (truthy(element(G.LOOKS5_5488, k_111096))) {
(void)({ const Value t277635[] = {p_111091, Value(a2_111095), k_111096, made(SHAPE(2865), {Value(0.0), Value(((a2_111095 < 4.0) ? 1.0 : (-1.0))), ({ Value t277636 = listed({TX(65), TX(997), TX(64)}); element(t277636, Jmod(i_111094, 3.0)); }), Value(i_111094), Value(0.8)}), Value(0.34)}; call(G.man2_5736, undefined, t277635, uint32_t(5)); });
}
}
} }
(void)({ const Value t277637 = p_111091; ({ const Value t277638[] = {Value((-0.1)), Value(0.3), add(w_111092, Value(0.2)), Value(0.08), TX(17996), Value(0.0)}; invoke(t277637, NM(152), SITE(183207), t277638, uint32_t(6)); }); });
return undefined;
}
// dusk 175408
Value w21194(const Call& c) { (void)c;     Value q2_111123 = c[0]; 
Value e_111124 = ({ Value t277735; t277735 = ({ const Value t277738 = ({ const Value t277737 = ({ const Value t277736 = get(q2_111123, NM(317), SITE(183255)); if (t277736.none()) goto L277734; get(t277736, NM(77), SITE(183256)); }); if (t277737.none()) goto L277734; get(t277737, NM(2039), SITE(183257)); }); if (t277738.none()) goto L277734; get(t277738, NM(75), SITE(183258)); }); L277734: t277735; });
return made(SHAPE(2872), {listed({Value(1.75), Value(0.3), Value(0.72)}), listed({Value(4.92), Value(2.86), Value(0.3), Value(2.2)}), Value(7.6), Value(0.6), listed({Value(140.0), Value(124.0), Value(142.0)}), listed({listed({Value(1.8), Value(2.4), Value(2.6), Value(2.4), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.5)}), listed({Value(5.6), Value(2.2), Value(3.0), Value(2.2), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.5)})}), listed({listed({Value(0.6), TX(4634), Value((-11.0)), Value(0.6), Value(0.7)}), listed({Value(2.6), TX(4767), Value((-11.0)), Value(0.8), Value(0.6)}), listed({Value(5.0), TX(18004), Value((-17.0)), Value(0.1), Value(0.7)})}), Value(function(w21195, "back", 3, {e_111124}, 2)), Value(function(w21196, "live", 3, {e_111124}, 2)), Value(function(w21198, "over", 1, {}, 2))});
}
// back 175518
Value w21208(const Call& c) { Globals& G = *now_; (void)c;     Value p_111164 = c[0]; Value w_111165 = c[1]; Value h4_111166 = c[2]; 
(void)({ const Value t277876[] = {p_111164, w_111165, h4_111166, listed({TX(17779), TX(17780)}), made(SHAPE(2107), {TX(17781)})}; call(G.room6_5810, undefined, t277876, uint32_t(5)); });
(void)({ const Value t277877[] = {p_111164, Value(0.5), Value(1.25), Value(1.05), Value(1.1), TX(18028), TX(18029)}; call(G.window_2_5808, undefined, t277877, uint32_t(7)); });
(void)({ const Value t277878 = p_111164; ({ const Value t277879[] = {Value(6.5), Value(0.0), Value(0.82), Value(1.78), ({ const Value t277880 = p_111164; ({ const Value t277881[] = {Value(6.5), Value(0.0), Value(7.32), Value(0.0), listed({Value(0.0), TX(17785)}), listed({Value(0.3), TX(17786)}), listed({Value(1.0), TX(17787)})}; invoke(t277880, NM(251), SITE(183316), t277881, uint32_t(7)); }); }), G.INK22_5781, Value(0.05)}; invoke(t277878, NM(152), SITE(183317), t277879, uint32_t(7)); }); });
(void)({ const Value t277882 = p_111164; ({ const Value t277883[] = {Value(6.5), Value(1.16), Value(0.82), Value(0.02), TX(4154), Value(0.0)}; invoke(t277882, NM(152), SITE(183318), t277883, uint32_t(6)); }); });
(void)({ const Value t277884 = p_111164; ({ const Value t277885[] = {Value(6.8), Value(1.32), Value(0.28), Value(0.34), TX(17788), G.INK22_5781, Value(0.003), Value(0.006)}; invoke(t277884, NM(152), SITE(183319), t277885, uint32_t(8)); }); });
return undefined;
}
// function 175733
Value w21244(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111285 = c[0]; 
(void)({ const Value t278125 = p2_111285; ({ const Value t278126[] = {Value((-0.1)), Value(0.02), Value(G.w9_5831), Value(0.16), ({ const Value t278127 = p2_111285; ({ const Value t278128[] = {Value(0.0), Value(0.02), Value(0.0), Value(0.18), listed({Value(0.0), TX(4766)}), listed({Value(0.45), TX(4765)}), listed({Value(1.0), TX(4764)})}; invoke(t278127, NM(251), SITE(183438), t278128, uint32_t(7)); }); })}; invoke(t278125, NM(152), SITE(183439), t278126, uint32_t(5)); }); });
{ double i_111286 = 0.0;
for (; (i_111286 < 30.0); (i_111286 = (i_111286 + 1.0))) {
(void)({ const Value t278130 = p2_111285; ({ const Value t278131[] = {Value((num(({ const Value t278132[] = {Value(i_111286), Value(3.0)}; call(G.hash_228, undefined, t278132, uint32_t(2)); })) * 2.0)), Value((0.04 + (0.12 * num(({ const Value t278133[] = {Value(i_111286), Value(4.0)}; call(G.hash_228, undefined, t278133, uint32_t(2)); }))))), Value((0.02 + (0.04 * num(({ const Value t278134[] = {Value(i_111286), Value(5.0)}; call(G.hash_228, undefined, t278134, uint32_t(2)); }))))), Value((0.008 + (0.012 * num(({ const Value t278135[] = {Value(i_111286), Value(6.0)}; call(G.hash_228, undefined, t278135, uint32_t(2)); }))))), (truthy(Jmod(i_111286, 3.0)) ? TX(17754) : TX(17755)), Value(0.0)}; invoke(t278130, NM(231), SITE(183440), t278131, uint32_t(6)); }); });
} }
return undefined;
}
// menu 176186
Value w21346(const Call& c) { Globals& G = *now_; (void)c;     Value q2_111602 = c[0]; 
return ({ const Value t278895[] = {Value(0.84), Value(0.0), Value(function(w21347, "", 4, {}, 2)), made(SHAPE(2879), {listed({Value(132.0), Value(122.0), Value(118.0)}), listed({listed({Value(0.42), Value(0.28), Value(0.46), Value(0.36), listed({Value(255.0), Value(230.0), Value(172.0)}), Value(0.85)})}), listed({listed({Value(0.6), TX(736), Value((-10.0)), Value(0.5)}), listed({Value(2.0), TX(4444), Value((-12.0)), Value(0.7)})}), Value(function(w21350, "live", 3, {}, 2))})}; call(G.FLAT3_5824, undefined, t278895, uint32_t(4)); });
}
// live 176271
Value w21359(const Call& c) { Globals& G = *now_; (void)c;     Value p_111651 = c[0]; Value t_111652 = c[1]; Value q3_111653 = c[2]; 
double y_111654 = ((num(get(q3_111653, NM(215), SITE(183866))) / 2.0) - 0.09);
(void)({ const Value t279031 = p_111651; ({ const Value t279032[] = {Value(0.27), Value(y_111654), Value(0.15), Value(0.15), ({ const Value t279033 = p_111651; ({ const Value t279034[] = {Value(0.27), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(4205)}), listed({Value(0.4), TX(18145)}), listed({Value(1.0), TX(4205)})}; invoke(t279033, NM(251), SITE(183867), t279034, uint32_t(7)); }); }), G.INK22_5781, Value(0.008), Value(0.0025)}; invoke(t279031, NM(152), SITE(183868), t279032, uint32_t(8)); }); });
(void)({ const Value t279035 = p_111651; ({ const Value t279036[] = {Value(0.27), Value((y_111654 + 0.03)), Value(0.15), Value(0.085), TX(17882), G.INK22_5781, Value(0.0), Value(0.0018)}; invoke(t279035, NM(152), SITE(183869), t279036, uint32_t(8)); }); });
(void)({ const Value t279037 = p_111651; ({ const Value t279038[] = {TX(4196), Value(0.345), Value((y_111654 + 0.08)), Value(0.026), TX(17788)}; invoke(t279037, NM(147), SITE(183870), t279038, uint32_t(5)); }); });
(void)({ const Value t279039 = p_111651; ({ const Value t279040[] = {TX(2241), Value(0.345), Value((y_111654 + 0.04)), Value(0.04), TX(17766)}; invoke(t279039, NM(147), SITE(183871), t279040, uint32_t(5)); }); });
(void)({ const Value t279041 = p_111651; ({ const Value t279042[] = {Value(0.345), Value((y_111654 + 0.15)), Value(0.075), Value(0.014), TX(4521), G.INK22_5781, Value(0.002)}; invoke(t279041, NM(231), SITE(183872), t279042, uint32_t(7)); }); });
(void)({ const Value t279043 = p_111651; ({ const Value t279044[] = {Value(0.42), Value((y_111654 + 0.152)), Value(function(w21360, "", 1, {}, 2)), Value((-0.35))}; invoke(t279043, NM(447), SITE(183873), t279044, uint32_t(4)); }); });
{ double i_111656 = 0.0;
for (; (i_111656 < 5.0); (i_111656 = (i_111656 + 1.0))) {
{
double u_111657 = Jmod(({ double t279046 = (num(t_111652) * 0.22); (t279046 + (i_111656 / 5.0)); }), 1.0);
(void)({ const Value t279047 = p_111651; ({ const Value t279048[] = {Value(({ double t279050 = (0.12 + (i_111656 * 0.115)); (t279050 + (0.02 * num(({ const Value t279049[] = {add(t_111652, Value(i_111656))}; call(G.sin11_5784, undefined, t279049, uint32_t(1)); })))); })), Value(((y_111654 + 0.2) + (0.1 * u_111657))), Value((0.03 + (0.04 * u_111657))), Value((0.016 + (0.02 * u_111657))), glue({TX(18211), Value((0.3 * (1.0 - u_111657))), TX(21)}), Value(0.0)}; invoke(t279047, NM(231), SITE(183874), t279048, uint32_t(6)); }); });
}
} }
(void)f6273(p_111651, TX(4721), Value(0.16), Value((y_111654 + 0.05)), Value(0.05), 1.0, get(G.CUFF_5833, NM(2114), SITE(183875)));
(void)({ const Value t279051[] = {p_111651, t_111652, Value(0.7), get(q3_111653, NM(215), SITE(183876)), Value(14.0)}; call(G.drops_5803, undefined, t279051, uint32_t(5)); });
return undefined;
}
// function 176458
Value w21404(const Call& c) { Globals& G = *now_; (void)c;     Value p2_111783 = c[0]; 
(void)({ const Value t279305 = p2_111783; ({ const Value t279306[] = {Value(0.0), Value((-0.02)), Value(0.02), Value(0.0), TX(1712), Value(0.005)}; invoke(t279305, NM(137), SITE(183996), t279306, uint32_t(6)); }); });
(void)({ const Value t279307 = p2_111783; ({ const Value t279308[] = {Value(0.0), Value((-0.04)), Value(function(w21405, "", 1, {}, 2)), Value(0.25)}; invoke(t279307, NM(447), SITE(183997), t279308, uint32_t(4)); }); });
(void)({ const Value t279309 = p2_111783; ({ const Value t279310[] = {listed({listed({Value((-0.004)), Value((-0.03))}), listed({Value((-0.03)), Value((-0.09))})}), TX(17500), Value(0.005)}; invoke(t279309, NM(198), SITE(183998), t279310, uint32_t(3)); }); });
(void)({ const Value t279311 = p2_111783; ({ const Value t279312[] = {Value((-0.056)), Value((-0.15)), Value(0.05), Value(0.062), TX(18108), G.INK22_5781, Value(0.006), Value(0.002)}; invoke(t279311, NM(152), SITE(183999), t279312, uint32_t(8)); }); });
(void)({ const Value t279313 = p2_111783; ({ const Value t279314[] = {TX(4641), Value((-0.031)), Value((-0.136)), Value(0.034), TX(17788)}; invoke(t279313, NM(147), SITE(184000), t279314, uint32_t(5)); }); });
return undefined;
}
// function 177459
Value w21590(const Call& c) { (void)c;     Value c2_112177 = c[0]; 
return get(c2_112177, NM(2017), SITE(185818));
}
// line 177486
Value w21601(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_112192 = c[0]; 
Value r_112193 = get(v_112192, NM(351), SITE(185837)); Value t_112194 = get(r_112193, NM(2038), SITE(185838)); Value me_112195 = get(get(r_112193, NM(957), SITE(185839)), NM(135), SITE(185840)); Value side7_112196 = Value(function(w21602, "side7", 5, {r_112193}, 2));
double lead_112197 = (truthy(t_112194) ? ({ Value t281068 = get(get(r_112193, NM(881), SITE(185841)), NM(2114), SITE(185842)); (num(t281068) - num(get(get(r_112193, NM(881), SITE(185843)), NM(2038), SITE(185844)))); }) : 0.0);
bool help_112199 = (!truthy(t_112194) && !truthy(({ const Value t281069 = self; invoke(t281069, NM(1932), SITE(185845), nullptr, uint32_t(0)); })));
return made(SHAPE(2937), {(truthy(t_112194) ? TX(16051) : (help_112199 ? TX(18440) : TX(16079))), get(get(get(self, NM(77), SITE(185846)), NM(2090), SITE(185847)), NM(64), SITE(185848)), glue({(help_112199 ? TX(2) : ({ const Value t281070 = self; invoke(t281070, NM(2128), SITE(185849), nullptr, uint32_t(0)); })), (truthy(t_112194) ? glue({TX(18441), ({ const Value t281071[] = {get(r_112193, NM(957), SITE(185850)), TX(3084), get(r_112193, NM(2109), SITE(185851)), ((lead_112197 > 0.0) ? glue({TX(18442), ({ const Value t281072 = Value(lead_112197); ({ const Value t281073[] = {Value(2.0)}; invoke(t281072, NM(189), SITE(185852), t281073, uint32_t(1)); }); }), TX(18443)}) : ((lead_112197 < 0.0) ? glue({TX(18444), ({ const Value t281074 = Value((-lead_112197)); ({ const Value t281075[] = {Value(2.0)}; invoke(t281074, NM(189), SITE(185853), t281075, uint32_t(1)); }); }), TX(18445)}) : TX(18446))), get(get(r_112193, NM(957), SITE(185854)), NM(64), SITE(185855))}; call(side7_112196, undefined, t281071, uint32_t(5)); }), ({ const Value t281076[] = {made(SHAPE(2939), {get(t_112194, NM(135), SITE(185856)), get(t_112194, NM(64), SITE(185857))}), get(t_112194, NM(64), SITE(185858)), get(t_112194, NM(2109), SITE(185859)), ({ Value t281077 = get(get(r_112193, NM(881), SITE(185860)), NM(2038), SITE(185861)); f21603(t281077, get(get(r_112193, NM(881), SITE(185862)), NM(2114), SITE(185863)), lead_112197); }), ({ const Value t281078[] = {get(t_112194, NM(135), SITE(185864))}; call(G.carName_4934, undefined, t281078, uint32_t(1)); })}; call(side7_112196, undefined, t281076, uint32_t(5)); }), TX(2740)}) : (help_112199 ? glue({TX(18447), ({ const Value t281079[] = {get(r_112193, NM(957), SITE(185865))}; call(G.pic2_5850, undefined, t281079, uint32_t(1)); }), TX(2740), ({ const Value t281080 = self; ({ const Value t281081[] = {r_112193}; invoke(t281080, NM(656), SITE(185866), t281081, uint32_t(1)); }); }), TX(18410), ({ const Value t281082[] = {({ const Value t281083[] = {get(self, NM(77), SITE(185867)), r_112193}; call(G.briefing_5170, undefined, t281083, uint32_t(2)); })}; call(G.h3_5857, undefined, t281082, uint32_t(1)); }), TX(18430)}) : glue({TX(18448), ({ const Value t281084[] = {get(r_112193, NM(957), SITE(185868))}; call(G.pic2_5850, undefined, t281084, uint32_t(1)); }), TX(2740)}))), (help_112199 ? TX(2) : glue({TX(18410), ({ const Value t281085[] = {({ const Value t281086[] = {get(self, NM(77), SITE(185869)), r_112193}; call(G.briefing_5170, undefined, t281086, uint32_t(2)); })}; call(G.h3_5857, undefined, t281085, uint32_t(1)); }), TX(2695)})), (truthy(t_112194) ? ({ const Value t281087 = self; invoke(t281087, NM(2435), SITE(185870), nullptr, uint32_t(0)); }) : TX(2))}), TX(18449)});
}
// function 177581
Value w21657(const Call& c) { (void)c;     Value g_112328 = c[0]; 
return get(g_112328, NM(2008), SITE(186264));
}
// setHand 178769
Value w21779(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.handSelf_5989 = true);
(void)(G.heldIn_6006 = get(get(G.host3_5878, NM(966), SITE(187109)), NM(35), SITE(187110)));
(void)({ const Value t282353[] = {Value(true)}; call(G.hand6_5990, undefined, t282353, uint32_t(1)); });
(void)({ const Value t282354[] = {glue({call(G.handName_5985, undefined, nullptr, uint32_t(0)), TX(18672)}), TX(2), Value(1800.0)}; call(G.say4_7355, undefined, t282354, uint32_t(3)); });
return undefined;
}
// long4 179421
Value w21887(const Call& c) { (void)c;     Value o_112594 = c[0]; 
return Value(less(lengthOf(o_112594, SITE(187556)), Value(5.0), 1));
}
// function 179577
Value w21973(const Call& c) { Globals& G = *now_; (void)c;     Value k_112718 = c[0]; 
return Value(({ Value t283314 = element(get(G.S36_5897, NM(2335), SITE(188019)), k_112718); equal(t283314, element(G.TALKS_5896, k_112718)); }));
}
// press 180239
Value w22109(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_112813 = call(G.here2_6160, undefined, nullptr, uint32_t(0));
if (!truthy(c2_112813)) {
return ({ const Value t283867[] = {call(G.first2_6161, undefined, nullptr, uint32_t(0))}; call(G.point_6159, undefined, t283867, uint32_t(1)); });
}
(void)({ const Value t283868[] = {Value(function(w22110, "", 0, {c2_112813}, 2))}; call(G.keep3_6162, undefined, t283868, uint32_t(1)); });
return undefined;
}
// function 181098
Value w22144(const Call& c) { Globals& G = *now_; (void)c;     Value e_112870 = c[0]; 
if (truthy(({ const Value t284053 = get(e_112870, NM(4151), SITE(188724)); !truthy(t284053) ? t284053 : get(G.S36_5897, NM(2385), SITE(188725)); }))) {
(void)({ const Value t284054 = G.host3_5878; ({ const Value t284055[] = {Value(false)}; invoke(t284054, NM(1471), SITE(188726), t284055, uint32_t(1)); }); });
}
return undefined;
}
// take2 181154
static Sleeper g22152(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value q2_112876 = c[0]; 
{ bool t284082 = false; Value t284081; try {
if (truthy(get(q2_112876, NM(476), SITE(188746)))) {
{
(void)(G.m2_6201 = null);
(void)(G.open10_6202 = Value(0.0));
(void)(G.buf_6204 = Value(array()));
(void)(G.move2_6205 = Value(array()));
co_return undefined;
}
}
if (truthy(get(q2_112876, NM(388), SITE(188747)))) {
{
(void)(G.m2_6201 = null);
(void)(G.open10_6202 = Value(0.0));
(void)(G.buf_6204 = listed({listed({TX(228), get(get(q2_112876, NM(388), SITE(188748)), NM(140), SITE(188749))})}));
(void)(G.move2_6205 = Value(array()));
if (truthy(get(get(q2_112876, NM(388), SITE(188750)), NM(336), SITE(188751)))) {
(void)({ const Value t284083[] = {Value(1000000000.0)}; call(G.from2_4261, undefined, t284083, uint32_t(1)); });
}
{ bool t284086 = false; Value t284085; try {
if (truthy(({ const Value t284087 = get(global(NM(4152), SITE(188752)), NM(4153), SITE(188753)); !truthy(t284087) ? t284087 : get(global(NM(4152), SITE(188754)), NM(4066), SITE(188755)); }))) {
(void)(co_await Wait{({ const Value t284088 = global(NM(2999), SITE(188756)); ({ const Value t284089[] = {({ const Value t284090 = listed({Value(400.0), Value(500.0), Value(600.0), Value(700.0)}); ({ const Value t284091[] = {Value(function(w22153, "", 1, {}, 2))}; invoke(t284090, NM(16), SITE(188757), t284091, uint32_t(1)); }); })}; invoke(t284088, NM(285), SITE(188758), t284089, uint32_t(1)); }); })});
}
}
 catch (Thrown& t284084) { t284086 = true; t284085 = t284084.v; } if (t284086) { 
} }
(void)(G.m2_6201 = ({ const Value t284092[] = {get(q2_112876, NM(388), SITE(188759)), G.say5_6207}; construct(G.Maker_4263, t284092, uint32_t(2)); }));
(void)call(G.send_6208, undefined, nullptr, uint32_t(0));
}
}
if (truthy(({ const Value t284093 = get(q2_112876, NM(53), SITE(188760)); !truthy(t284093) ? t284093 : G.m2_6201; }))) {
(void)({ const Value t284094 = G.m2_6201; ({ const Value t284095[] = {get(q2_112876, NM(53), SITE(188761))}; invoke(t284094, NM(53), SITE(188762), t284095, uint32_t(1)); }); });
}
if (truthy(({ const Value t284096 = get(q2_112876, NM(957), SITE(188763)); !truthy(t284096) ? t284096 : G.m2_6201; }))) {
(void)({ const Value t284097 = G.m2_6201; ({ const Value t284098[] = {get(q2_112876, NM(957), SITE(188764))}; invoke(t284097, NM(957), SITE(188765), t284098, uint32_t(1)); }); });
}
if (truthy(({ const Value t284099 = get(q2_112876, NM(336), SITE(188766)); !truthy(t284099) ? t284099 : G.m2_6201; }))) {
{
(void)({ const Value t284100 = G.m2_6201; ({ const Value t284101[] = {get(get(q2_112876, NM(336), SITE(188767)), NM(146), SITE(188768))}; invoke(t284100, NM(510), SITE(188769), t284101, uint32_t(1)); }); });
(void)({ const Value t284102 = G.m2_6201; ({ const Value t284103[] = {get(q2_112876, NM(336), SITE(188770))}; invoke(t284102, NM(4154), SITE(188771), t284103, uint32_t(1)); }); });
}
}
(void)call(G.wake5_6210, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t284080) { t284082 = true; t284081 = t284080.v; } if (t284082) { Value e_112879 = t284081;
(void)({ const Value t284104[] = {listed({listed({TX(13497), ({ Value t284108 = add(get(e_112879, NM(2644), SITE(188773)), TX(220)); add(t284108, ({ const Value t284106 = ({ const Value t284105 = get(e_112879, NM(1517), SITE(188774)); truthy(t284105) ? t284105 : TX(2); }); ({ const Value t284107[] = {Value(0.0), Value(500.0)}; invoke(t284106, NM(226), SITE(188775), t284107, uint32_t(2)); }); })); })})})}; call(global(NM(2632), SITE(188772)), undefined, t284104, uint32_t(1)); });
} }
co_return undefined;
}
Value w22152(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g22152(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
void endOf50() {}
extern const Place PLACES50[] = {{(const void*)f32, "built.js:22 streets"},
{(const void*)w38, "townfolk.js:32 function"},
{(const void*)w95, "leafwork.js:18 function"},
{(const void*)w103, "leafwork.js:41 function"},
{(const void*)f182, "waterface.js:31 lake"},
{(const void*)f220, "germanydom.js:13 tower"},
{(const void*)f235, "germanystation.js:114 chemist"},
{(const void*)f259, "alpsview.js:170 r"},
{(const void*)w310, "road.js:10 function"},
{(const void*)f351, "road.js:142 open_"},
{(const void*)f388, "road.js:32 prev"},
{(const void*)w458, "road.js:215 heading"},
{(const void*)f542, "massif.js:33 at15"},
{(const void*)w603, "figure.js:208 bag"},
{(const void*)w679, "fauna.js:140 function"},
{(const void*)w711, "fauna.js:216 function"},
{(const void*)f722, "fauna.js:280 edge5"},
{(const void*)w773, "nature.js:22 function"},
{(const void*)w804, "stationroom.js:83 function"},
{(const void*)f865, "roadstop.js:45 go4"}, {(const void*)w865, "roadstop.js:45 go4"},
{(const void*)w996, "stationlocal.js:81 function"},
{(const void*)w1084, "stationlocal.js:134 function"},
{(const void*)g1168, "stationwild.js:23 function"}, {(const void*)w1168, "stationwild.js:23 function"},
{(const void*)g1193, "stationwild.js:33 function"}, {(const void*)w1193, "stationwild.js:33 function"},
{(const void*)g1332, "stationrest.js:63 function"}, {(const void*)w1332, "stationrest.js:63 function"},
{(const void*)w1534, "stationlife.js:237 function"},
{(const void*)f1561, "roadherd.js:71 pose"},
{(const void*)w1702, "carart.js:1375 function"},
{(const void*)f1839, "shopwrecks.js:94 plane"}, {(const void*)w1839, "shopwrecks.js:94 plane"},
{(const void*)w1865, "roadcut.js:39 function"},
{(const void*)f1866, "roadcut.js:40 blob3"},
{(const void*)f2051, "roadview.js:276 ocean"},
{(const void*)f2085, "roadview.js:394 drifts"},
{(const void*)f2094, "roadview.js:403 lo"},
{(const void*)w2134, "roadview.js:469 function"},
{(const void*)w2157, "roadview.js:508 function"},
{(const void*)w2159, "roadview.js:508 function"},
{(const void*)w2250, "roadview.js:694 function"},
{(const void*)f2267, "roadview.js:725 lum2"},
{(const void*)f2270, "roadview.js:731 plate6"},
{(const void*)w2291, "roadview.js:765 function"},
{(const void*)f2339, "roadview.js:205 tone3"}, {(const void*)w2339, "roadview.js:205 tone3"},
{(const void*)f2372, "roadview.js:297 inCut"},
{(const void*)f2391, "roadview.js:324 open11"}, {(const void*)w2391, "roadview.js:324 open11"},
{(const void*)w2407, "roadview.js:631 function"},
{(const void*)f2493, "alpsland.js:78 P15"},
{(const void*)w2553, "nevadaview.js:322 X"},
{(const void*)f2570, "nevadaland.js:52 at15"},
{(const void*)w2628, "nevadaland.js:163 function"},
{(const void*)w2698, "africahouses.js:15 rondavel"},
{(const void*)w2772, "stalls.js:30 function"},
{(const void*)w2778, "stalls.js:40 function"},
{(const void*)w2900, "asiaplaces.js:59 function"},
{(const void*)f2929, "asiaplaces.js:129 top3"},
{(const void*)w3000, "floridaview.js:85 function"},
{(const void*)w3018, "floridaview.js:217 function"},
{(const void*)w3138, "moontown.js:143 tree"},
{(const void*)f3176, "mooncity.js:66 t"},
{(const void*)f3230, "mooncity.js:125 rails"},
{(const void*)f3257, "mooncity.js:147 P15"},
{(const void*)f3293, "mooncity.js:197 warmUp"},
{(const void*)f3438, "dreamview.js:39 el2"},
{(const void*)f3580, "japantokyo.js:142 r"},
{(const void*)w3639, "japantokyo.js:231 function"},
{(const void*)f3702, "japansights.js:79 ferriswheel"}, {(const void*)w3702, "japansights.js:79 ferriswheel"},
{(const void*)f3808, "gorge.js:37 dress6"},
{(const void*)w3924, "earth.js:76 function"},
{(const void*)f3976, "roofs.js:112 p"},
{(const void*)f4015, "portal.js:37 one9"},
{(const void*)w4051, "borewall.js:47 function"},
{(const void*)f4066, "fans.js:31 h4"},
{(const void*)f4147, "mend.js:21 cut3"},
{(const void*)w4238, "form3.js:139 function"},
{(const void*)f4255, "form3.js:151 at_"},
{(const void*)f4407, "storypeople.js:24 P15"},
{(const void*)f4529, "tokyo.js:34 far7"}, {(const void*)w4529, "tokyo.js:34 far7"},
{(const void*)f4572, "wetland.js:14 q2"},
{(const void*)w4584, "skin.js:10 function"},
{(const void*)w4712, "solid.js:68 face5"},
{(const void*)f4739, "solid.js:77 edge5"}, {(const void*)w4739, "solid.js:77 edge5"},
{(const void*)f4796, "solid.js:133 quad2"},
{(const void*)w4815, "solid.js:151 function"},
{(const void*)f4937, "pools.js:9 put7"},
{(const void*)w5095, "builder.js:31 function"},
{(const void*)f5107, "builder.js:82 luck"},
{(const void*)f5160, "builder.js:35 buildable"},
{(const void*)w5423, "career.js:841 function"},
{(const void*)w5460, "career.js:923 function"},
{(const void*)f5500, "shopcal.js:7 page"},
{(const void*)w5625, "shopunder.js:39 function"},
{(const void*)w5627, "shopunder.js:39 function"},
{(const void*)w5791, "shophome.js:60 function"},
{(const void*)f5820, "shophome.js:106 idle3"}, {(const void*)w5820, "shophome.js:106 idle3"},
{(const void*)w5855, "shopshed.js:126 shedTruck"},
{(const void*)w5899, "shopshed.js:191 view"},
{(const void*)w5901, "shopshed.js:193 fx"},
{(const void*)f5917, "shopshed.js:214 cooks"}, {(const void*)w5917, "shopshed.js:214 cooks"},
{(const void*)f5974, "shopshed.js:267 caught"}, {(const void*)w5974, "shopshed.js:267 caught"},
{(const void*)f6061, "shopacts.js:44 service"}, {(const void*)w6061, "shopacts.js:44 service"},
{(const void*)w6065, "shopacts.js:47 function"},
{(const void*)w6076, "shopacts.js:56 function"},
{(const void*)w6124, "shopacts.js:147 view"},
{(const void*)f6337, "main.js:334 setRule"}, {(const void*)w6337, "main.js:334 setRule"},
{(const void*)w6471, "draw.js:168 nook"},
{(const void*)f6543, "draw.js:277 Y"},
{(const void*)w6704, "dials2.js:392 max"},
{(const void*)w6890, "dials.js:313 live"},
{(const void*)w6946, "dials.js:408 function"},
{(const void*)w6996, "dials.js:459 live"},
{(const void*)w7054, "clocks.js:18 v"},
{(const void*)w7059, "clocks.js:23 v"},
{(const void*)w7178, "report.js:7 mid"},
{(const void*)w7278, "motion.js:38 zero"},
{(const void*)w7333, "peoples.js:45 mark"},
{(const void*)w7346, "built.js:28 mirrored"},
{(const void*)w7524, "germanchurches.js:11 onion"},
{(const void*)w7562, "germanydom.js:36 oldfront"},
{(const void*)w7801, "alpsview.js:145 dogsled"},
{(const void*)f7826, "germanysights.js:6 side7"},
{(const void*)w7992, "germanyland.js:173 function"},
{(const void*)w8012, "germanyregions.js:33 species"},
{(const void*)w8015, "germanyregions.js:43 species"},
{(const void*)w8183, "roadhorn.js:10 classOf"},
{(const void*)w8276, "roadclose.js:14 slip"},
{(const void*)w8377, "roadhand.js:28 road"},
{(const void*)w8574, "figure.js:88 spray"},
{(const void*)w8640, "fauna.js:111 foot_"},
{(const void*)w8721, "roadside.js:83 spot"},
{(const void*)w8737, "roadyard.js:12 lat"},
{(const void*)w8775, "stationroom.js:24 step"},
{(const void*)w8779, "stationroom.js:24 function"},
{(const void*)w8800, "stationkinds.js:19 lit4"},
{(const void*)w8844, "roadstop.js:11 function"},
{(const void*)w8920, "restplace.js:73 lid"},
{(const void*)w8942, "stationlocal.js:27 function"},
{(const void*)g8992, "stationplays.js:80 function"}, {(const void*)w8992, "stationplays.js:80 function"},
{(const void*)g9013, "stationplays.js:93 function"}, {(const void*)w9013, "stationplays.js:93 function"},
{(const void*)w9070, "stationplays.js:127 function"},
{(const void*)w9123, "stationlife.js:88 function"},
{(const void*)w9173, "stationlife.js:146 end"},
{(const void*)w9206, "stationlife.js:179 like"},
{(const void*)w9233, "stationlife.js:217 indoors"},
{(const void*)w9325, "stationlife.js:267 tent"},
{(const void*)w9393, "carlines.js:71 closePath"},
{(const void*)w9394, "carlines.js:74 soft"},
{(const void*)w9417, "paint.js:80 draw"},
{(const void*)w9494, "carart.js:1333 function"},
{(const void*)w9569, "shopthings.js:1 hubclock"},
{(const void*)w9627, "roadage.js:74 function"},
{(const void*)w9784, "clouds.js:129 get"},
{(const void*)w9842, "wild.js:8 when"},
{(const void*)w9843, "wild.js:9 when"},
{(const void*)w9903, "wild.js:107 held"},
{(const void*)w9907, "wild.js:119 function"},
{(const void*)w10080, "shopthings.js:126 function"},
{(const void*)w10097, "shopthings.js:138 function"},
{(const void*)w10291, "roadview.js:143 cactus"},
{(const void*)w10321, "roadview.js:187 airOf"},
{(const void*)w10334, "alpssights.js:22 bell3"},
{(const void*)w10364, "alpssights.js:65 function"},
{(const void*)w10453, "alpsland.js:15 glacier"},
{(const void*)w10468, "alpsland.js:25 function"},
{(const void*)w10525, "alpslittles.js:4 one3"},
{(const void*)w10649, "nevadaview.js:42 cottonwood"},
{(const void*)w10718, "nevadaview.js:267 pronghorn"},
{(const void*)w10758, "nevadaview.js:337 cutColor"},
{(const void*)f10766, "nevadaview.js:345 mat5"},
{(const void*)w10778, "nevadaland.js:8 range2"},
{(const void*)w10891, "lap.js:4 lap"},
{(const void*)w10905, "nevadasights.js:12 rooted"},
{(const void*)w10959, "nevadasights.js:75 function"},
{(const void*)w10973, "nevadasights.js:90 function"},
{(const void*)w11202, "nevadacity.js:11 bulbs"},
{(const void*)w11326, "africaplants.js:32 function"},
{(const void*)w11469, "africaview.js:18 kopje"},
{(const void*)w11526, "africaview.js:66 function"},
{(const void*)w11580, "stalls.js:22 function"},
{(const void*)w11586, "stalls.js:38 board5"},
{(const void*)w11592, "africamarket.js:6 function"},
{(const void*)w11611, "africamarket.js:23 hens"},
{(const void*)w11655, "africamarket.js:81 loading"},
{(const void*)w11713, "asiaview.js:61 taro"},
{(const void*)w11817, "asiaview.js:359 monkeys"},
{(const void*)w11828, "asiaview.js:378 lantern"},
{(const void*)w11903, "asiaplaces.js:191 flowerbeds"},
{(const void*)w11998, "africaplaces.js:134 function"},
{(const void*)w12058, "africaplaces.js:205 grapepickers"},
{(const void*)w12065, "africaplaces.js:213 caravan"},
{(const void*)w12075, "africaplaces.js:225 griot"},
{(const void*)w12183, "asiabazaar.js:32 function"},
{(const void*)w12254, "asia.js:46 bank"},
{(const void*)w12260, "asia.js:69 species"},
{(const void*)w12301, "floridaview.js:31 royal"},
{(const void*)w12313, "floridaview.js:57 function"},
{(const void*)w12337, "floridaview.js:157 launch"},
{(const void*)w12425, "floridaview.js:260 boatforsale"},
{(const void*)w12524, "floridaplaces.js:163 cigarworks"},
{(const void*)w12547, "floridaplaces.js:192 oakgate"},
{(const void*)w12552, "floridaplaces.js:197 springpool"},
{(const void*)w12660, "floridacity.js:9 free"},
{(const void*)w12788, "moonplace.js:39 lampOf"},
{(const void*)w12882, "moontown.js:55 chess"},
{(const void*)w13001, "mooncity.js:196 open5"},
{(const void*)w13019, "mooncity.js:244 apply"},
{(const void*)w13027, "moonlockview.js:9 function"},
{(const void*)w13160, "dreamview.js:105 lander"},
{(const void*)w13204, "dreamview.js:163 function"},
{(const void*)w13275, "japankit.js:82 chochin"},
{(const void*)w13491, "japanlittles.js:18 onFloor"},
{(const void*)w13541, "japanlittles.js:78 mikoshi"},
{(const void*)w13557, "japanlittles.js:90 function"},
{(const void*)w13599, "japanlittles.js:133 function"},
{(const void*)w13613, "japanlittles.js:147 kamakura"},
{(const void*)w13616, "japanlittles.js:150 tunercars"},
{(const void*)w13687, "japan.js:90 species"},
{(const void*)w13731, "stamps.js:30 go4"},
{(const void*)w13769, "coarse.js:33 COVER"},
{(const void*)w13781, "bridges.js:7 near8"},
{(const void*)f13818, "roofs.js:37 e"},
{(const void*)w13855, "gallery.js:4 function"},
{(const void*)w13891, "rails.js:68 metro"},
{(const void*)w13896, "rails.js:74 function"},
{(const void*)w14005, "sites.js:131 rail"},
{(const void*)f14013, "sites.js:138 cane2"},
{(const void*)w14071, "sites.js:231 function"},
{(const void*)w14112, "backs.js:4 own6"},
{(const void*)w14117, "backs.js:9 africa"},
{(const void*)w14192, "moon.js:52 function"},
{(const void*)w14207, "moon.js:74 function"},
{(const void*)w14297, "moon.js:144 street"},
{(const void*)w14424, "moon.js:238 put7"},
{(const void*)w14516, "loose.js:5 bi"},
{(const void*)w14524, "loose.js:40 constructor"},
{(const void*)f14609, "scene.js:64 g"},
{(const void*)w14774, "scene.js:238 up"},
{(const void*)w14787, "scene.js:249 function"},
{(const void*)f14862, "scene.js:357 run9"},
{(const void*)w14906, "sky.js:11 paint"},
{(const void*)w15000, "traffic.js:23 seat"},
{(const void*)w15137, "traffic.js:293 lid"},
{(const void*)w15154, "traffic.js:321 nose"},
{(const void*)w15223, "traffic.js:465 nose"},
{(const void*)w15230, "traffic.js:469 face"},
{(const void*)f15436, "eight.js:577 key7"},
{(const void*)w15498, "young.js:164 front"},
{(const void*)f15544, "young.js:633 c2"},
{(const void*)w15592, "street.js:198 dash"},
{(const void*)f15606, "street.js:318 p"},
{(const void*)w15719, "cars3.js:7 wood2"},
{(const void*)w15839, "groupc.js:123 dash"},
{(const void*)w15924, "hoods.js:109 draw"},
{(const void*)w15949, "out.js:21 function"},
{(const void*)w15953, "out.js:22 function"},
{(const void*)w15978, "out.js:59 blown"},
{(const void*)f15980, "out.js:60 bx2"},
{(const void*)w16004, "maker.js:22 step"},
{(const void*)w16035, "mirror.js:24 function"},
{(const void*)w16109, "moonview.js:71 gates"},
{(const void*)w16254, "view.js:16 function"},
{(const void*)w16301, "view.js:78 function"},
{(const void*)w16338, "view.js:153 function"},
{(const void*)w16359, "room.js:28 l"},
{(const void*)w16426, "eight.js:30 door"},
{(const void*)f16571, "scene.js:87 m3"},
{(const void*)w16631, "scene.js:252 turn4"},
{(const void*)w16681, "scene.js:406 function"},
{(const void*)f16789, "crash.js:95 P15"},
{(const void*)w16835, "ride.js:54 function"},
{(const void*)f16841, "ride.js:65 tone3"}, {(const void*)w16841, "ride.js:65 tone3"},
{(const void*)w16902, "order.js:5 function"},
{(const void*)w16905, "order.js:15 row4"},
{(const void*)w16916, "profile.js:8 set"},
{(const void*)w17066, "crowd.js:241 function"},
{(const void*)w17082, "crowd.js:260 function"},
{(const void*)w17085, "crowd.js:264 function"},
{(const void*)w17113, "surroundlife.js:9 mild"},
{(const void*)w17117, "surroundlife.js:14 function"},
{(const void*)w17124, "surroundlife.js:21 function"},
{(const void*)w17160, "surroundlife.js:58 function"},
{(const void*)w17184, "surroundlife.js:84 function"},
{(const void*)g17591, "station.js:87 live_"}, {(const void*)w17591, "station.js:87 live_"},
{(const void*)w17689, "radio.js:38 air"},
{(const void*)w17701, "announcer.js:23 function"},
{(const void*)w17831, "stage.js:63 floor"},
{(const void*)w17919, "venue.js:66 grade"},
{(const void*)w18062, "tour.js:30 fresh"},
{(const void*)w18101, "tour.js:91 drink"},
{(const void*)w18213, "hello.js:34 function"},
{(const void*)w18303, "builder.js:10 partsOf2"},
{(const void*)w18332, "story.js:69 log"},
{(const void*)w18434, "story.js:258 then"},
{(const void*)w18469, "story.js:312 with"},
{(const void*)w18527, "story.js:411 lines"},
{(const void*)w18564, "story.js:481 function"},
{(const void*)w18578, "story.js:507 function"},
{(const void*)w18579, "story.js:508 function"},
{(const void*)w18633, "career.js:146 SATURDAY"},
{(const void*)w18666, "career.js:234 over19"},
{(const void*)w18782, "career.js:487 title"},
{(const void*)w18798, "career.js:491 text"},
{(const void*)w18813, "career.js:496 function"},
{(const void*)w18972, "career.js:665 roadSky"},
{(const void*)w19045, "career.js:966 function"},
{(const void*)w19092, "career.js:1007 function"},
{(const void*)w19138, "career.js:1036 function"},
{(const void*)w19158, "career.js:1047 function"},
{(const void*)w19265, "shoprudy.js:61 function"},
{(const void*)w19269, "shoprudy.js:63 function"},
{(const void*)w19306, "shopmarta.js:1 plan"},
{(const void*)w19469, "shopollie.js:101 function"},
{(const void*)w19511, "shopollie.js:136 raised2"},
{(const void*)w19537, "shopollie.js:180 function"},
{(const void*)w19628, "shopdrive.js:27 function"},
{(const void*)w19682, "shophome.js:31 chest2"},
{(const void*)w19713, "shophome.js:90 function"},
{(const void*)w19719, "shophome.js:93 function"},
{(const void*)w19792, "shophome.js:146 function"},
{(const void*)w19817, "shopshed.js:51 function"},
{(const void*)w19835, "shopshed.js:58 function"},
{(const void*)w20015, "shoplife.js:31 at"},
{(const void*)w20021, "shoplife.js:34 function"},
{(const void*)w20199, "shop.js:48 function"},
{(const void*)f20393, "shopbig.js:57 f3"},
{(const void*)w20472, "firstplaces.js:61 cam"},
{(const void*)w20478, "firstplaces.js:74 function"},
{(const void*)w20529, "firstplaces.js:158 function"},
{(const void*)w20548, "firstevening.js:29 function"},
{(const void*)w20617, "firstevening.js:165 things"},
{(const void*)f20747, "lastweek.js:65 lit7"},
{(const void*)w20799, "weekcard.js:63 trailer"},
{(const void*)w20988, "weekcard.js:206 bake"},
{(const void*)w21064, "storyart.js:74 FENCE2"},
{(const void*)w21181, "storyart.js:134 back"},
{(const void*)w21194, "storyart.js:140 dusk"},
{(const void*)w21208, "storyart.js:144 back"},
{(const void*)w21244, "storyart.js:173 function"},
{(const void*)w21346, "storyart.js:211 menu"},
{(const void*)w21359, "storyart.js:214 live"},
{(const void*)w21404, "storyart.js:230 function"},
{(const void*)w21590, "careerview.js:198 function"},
{(const void*)w21601, "careerview.js:207 line"},
{(const void*)w21657, "careerview.js:263 function"},
{(const void*)w21779, "main.js:261 setHand"},
{(const void*)w21887, "main.js:354 long4"},
{(const void*)w21973, "main.js:413 function"},
{(const void*)w22109, "main.js:506 press"},
{(const void*)w22144, "main.js:675 function"},
{(const void*)g22152, "makerwork.js:6 take2"}, {(const void*)w22152, "makerwork.js:6 take2"},
{(const void*)endOf50, nullptr}};
extern const size_t PLACED50 = sizeof PLACES50 / sizeof(Place);
