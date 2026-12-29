#include "game.hpp"
// u 7754
double f56(Value x_6585, double a3_6586, double b_6587) { 
double t_6588 = Jmax(0.0, Jmin(1.0, ((num(x_6585) - a3_6586) / (b_6587 - a3_6586))));
return ((t_6588 * t_6588) * (3.0 - (2.0 * t_6588)));
}
// area 8176
Value w95(const Call& c) { (void)c;   Box* P14_6907 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value col_6905 = c.fn->held_()[1]; const Value c2_6889 = c.fn->held_()[2]; const bool edge5_6903 = truthy(c.fn->held_()[3]); const Value ink_6898 = c.fn->held_()[4]; const double w0_6902 = num(c.fn->held_()[5]); const Value mat5_6899 = c.fn->held_()[6];  Value l_6915 = c[0]; Value q2_6916 = c[1]; Value t887 = c[2]; if (t887.undef()) t887 = Value(true); Value s2_6917 = t887; 
(void)({ const Value t888 = P14_6907->v; ({ const Value t889[] = {l_6915}; invoke(t888, NM(202), SITE(609), t889, uint32_t(1)); }); });
if (truthy(q2_6916)) {
{
(void)({ const Value t890 = f92(q2_6916, mat5_6899); set(c2_6889, NM(49), t890, SITE(610)); t890; });
(void)({ const Value t891 = c2_6889; invoke(t891, NM(134), SITE(611), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t892 = s2_6917; !truthy(t892) ? t892 : Value((edge5_6903 || !truthy(q2_6916))); }))) {
{
(void)({ const Value t893 = ink_6898; set(c2_6889, NM(131), t893, SITE(612)); t893; });
(void)({ const double t894 = w0_6902; set(c2_6889, NM(135), Value(t894), SITE(613)); t894; });
(void)({ const Value t895 = c2_6889; invoke(t895, NM(136), SITE(614), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// text 8401
Value w119(const Call& c) { (void)c;   const double m3_6894 = num(c.fn->held_()[0]); const Value c2_6889 = c.fn->held_()[1]; const Value K_6886 = c.fn->held_()[2]; const Value css11_6890 = c.fn->held_()[3]; const Value mixc12_6891 = c.fn->held_()[4]; const Value L2_6892 = c.fn->held_()[5]; const Value X_6900 = c.fn->held_()[6]; const Value Y_6901 = c.fn->held_()[7]; const Value x_6896 = c.fn->held_()[8]; Box* ox_6906 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_6895 = c.fn->held_()[10]; const double y_6897 = num(c.fn->held_()[11]);  Value t_7097 = c[0]; Value a2_7098 = c[1]; Value b_7099 = c[2]; Value size2_7100 = c[3]; Value t1218 = c[4]; if (t1218.undef()) t1218 = listed({Value(240.0), Value(234.0), Value(214.0)}); Value q2_7101 = t1218; Value t1219 = c[5]; if (t1219.undef()) t1219 = TX(34); Value align_7102 = t1219; Value t1220 = c[6]; if (t1220.undef()) t1220 = Value(1.0); Value al_7103 = t1220; 
double px3_7104 = (num(size2_7100) * m3_6894);
if ((px3_7104 < 5.0)) {
return undefined;
}
(void)({ const Value t1221 = c2_6889; invoke(t1221, NM(54), SITE(766), nullptr, uint32_t(0)); });
(void)({ const Value t1224 = ({ const Value t1222 = K_6886; ({ const Value t1223[] = {Value(px3_7104), Value(700.0)}; invoke(t1222, NM(247), SITE(767), t1223, uint32_t(2)); }); }); set(c2_6889, NM(48), t1224, SITE(768)); t1224; });
(void)({ const Value t1225 = align_7102; set(c2_6889, NM(52), t1225, SITE(769)); t1225; });
(void)({ const Value t1228 = ({ const Value t1226[] = {({ const Value t1227[] = {q2_7101, get(L2_6892, NM(62), SITE(770)), Value((0.25 * num(get(L2_6892, NM(179), SITE(771)))))}; call(mixc12_6891, undefined, t1227, uint32_t(3)); }), al_7103}; call(css11_6890, undefined, t1226, uint32_t(2)); }); set(c2_6889, NM(49), t1228, SITE(772)); t1228; });
(void)({ const Value t1229 = c2_6889; ({ const Value t1230[] = {t_7097, f90(a2_7098, x_6896, ox_6906, m3_6894, dir_6895), Value(f91(b_7099, y_6897, m3_6894))}; invoke(t1229, NM(53), SITE(773), t1230, uint32_t(3)); }); });
(void)({ const Value t1231 = c2_6889; invoke(t1231, NM(61), SITE(774), nullptr, uint32_t(0)); });
return undefined;
}
// paint 8660
Value f129(bool rect_7214) { Globals& G = *now_; 
Value f3_7215 = get(G.c_276, NM(49), SITE(953));
if (!equal(Value(kindOf(f3_7215)), TX(86))) {
return undefined;
}
double w_7216 = ({ Value t1495 = G.x1_279; (num(t1495) - num(G.x0_277)); }); double h4_7217 = ({ Value t1496 = G.y1_280; (num(t1496) - num(G.y0_278)); }); double W6_7218 = (w_7216 * std::fabs(num(G.kx_284))); double H5_7219 = (h4_7217 * std::fabs(num(G.ky_285)));
if ((((((less(Value(W6_7218), get(G.S3_281, NM(263), SITE(954)), 1) && !G.up_303) || (W6_7218 < 4.0)) || (H5_7219 < 6.0)) || !truthy(({ const Value t1497[] = {f3_7215}; call(G.solid_302, undefined, t1497, uint32_t(1)); }))) || !equal(get(G.c_276, NM(273), SITE(955)), TX(98)))) {
return undefined;
}
double a2_7220 = ((Jmin(1.0, ((H5_7219 - 6.0) / 10.0)) * Jmin(1.0, ((W6_7218 - 4.0) / 6.0))) * num(({ const Value t1498[] = {Value(W6_7218)}; call(G.less_304, undefined, t1498, uint32_t(1)); })));
if ((a2_7220 < 0.05)) {
return undefined;
}
(G.n_283 = Value((num(G.n_283) + 1.0)));
double mx_7221 = (num(({ Value t1499 = G.x0_277; add(t1499, G.x1_279); })) / 2.0); double my_7222 = (num(({ Value t1500 = G.y0_278; add(t1500, G.y1_280); })) / 2.0); Value sx_7223 = (G.up_303 ? Value(0.0) : (less(G.kx_284, Value(0.0), 0) ? Value((-num(get(G.S3_281, NM(0), SITE(956))))) : get(G.S3_281, NM(0), SITE(957)))); double sy_7224 = ({ double t1501 = (less(G.ky_285, Value(0.0), 0) ? 1.0 : (-1.0)); (t1501 * num((G.up_303 ? Value(1.0) : get(G.S3_281, NM(33), SITE(958))))); }); double r_7225 = (((std::fabs(num(sx_7223)) * w_7216) + (std::fabs(sy_7224) * h4_7217)) / 2.0); Value g_7226 = ({ const Value t1502 = get(G.P_274, NM(225), SITE(959)); ({ const Value t1503[] = {G.c_276, Value((mx_7221 + (num(sx_7223) * r_7225))), Value((my_7222 + (sy_7224 * r_7225))), Value((mx_7221 - (num(sx_7223) * r_7225))), Value((my_7222 - (sy_7224 * r_7225)))}; invoke(t1502, NM(272), SITE(960), t1503, uint32_t(5)); }); });
(void)({ const Value t1504 = g_7226; ({ const Value t1505[] = {Value(0.0), get(G.S3_281, NM(274), SITE(961))}; invoke(t1504, NM(226), SITE(962), t1505, uint32_t(2)); }); });
(void)({ const Value t1506 = g_7226; ({ const Value t1507[] = {Value(0.38), get(G.S3_281, NM(275), SITE(963))}; invoke(t1506, NM(226), SITE(964), t1507, uint32_t(2)); }); });
(void)({ const Value t1508 = g_7226; ({ const Value t1509[] = {Value(0.5), get(G.S3_281, NM(276), SITE(965))}; invoke(t1508, NM(226), SITE(966), t1509, uint32_t(2)); }); });
(void)({ const Value t1510 = g_7226; ({ const Value t1511[] = {Value(1.0), get(G.S3_281, NM(277), SITE(967))}; invoke(t1510, NM(226), SITE(968), t1511, uint32_t(2)); }); });
Value A3_7227 = get(G.c_276, NM(151), SITE(969));
(void)({ Value t1513 = G.c_276; ({ const double t1512 = (num(A3_7227) * a2_7220); set(t1513, NM(151), Value(t1512), SITE(970)); t1512; }); });
(void)({ const Value t1514 = g_7226; set(G.c_276, NM(49), t1514, SITE(971)); t1514; });
if (rect_7214) {
(void)({ const Value t1515 = get(G.P_274, NM(235), SITE(972)); ({ const Value t1516[] = {G.c_276, G.x0_277, G.y0_278, Value(w_7216), Value(h4_7217)}; invoke(t1515, NM(272), SITE(973), t1516, uint32_t(5)); }); });
} else {
(void)({ const Value t1517 = get(G.P_274, NM(134), SITE(974)); ({ const Value t1518[] = {G.c_276}; invoke(t1517, NM(272), SITE(975), t1518, uint32_t(1)); }); });
}
(void)({ const Value t1519 = f3_7215; set(G.c_276, NM(49), t1519, SITE(976)); t1519; });
(void)({ const Value t1520 = A3_7227; set(G.c_276, NM(151), t1520, SITE(977)); t1520; });
return undefined;
}
// f0 9798
Value f157(double X_7552, Value PY_7543, Value land_7541) { 
return ({ const Value t2148[] = {({ const Value t2149 = land_7541; ({ const Value t2150[] = {Value(X_7552), Value(112.0)}; invoke(t2149, NM(6), SITE(1425), t2150, uint32_t(2)); }); }), Value(112.0)}; call(PY_7543, undefined, t2148, uint32_t(2)); });
}
// flag 10975
Value f193(Value K_7791, Value x_7792, Value y_7793, Value m3_7794, double h4_7795, Value seed2_7796) { Globals& G = *now_; 
const Value t2575 = K_7791; needObject(t2575); Value c2_7797 = get(t2575, NM(99), SITE(1660)); Value css11_7798 = get(t2575, NM(188), SITE(1661)); Value L2_7799 = get(t2575, NM(190), SITE(1662)); Value mixc12_7800 = get(t2575, NM(189), SITE(1663)); Value red_7801 = ({ const Value t2577 = ({ const Value t2576[] = {K_7791}; call(G.near2_414, undefined, t2576, uint32_t(1)); }); ({ const Value t2578[] = {listed({Value(190.0), Value(48.0), Value(42.0)})}; call(t2577, undefined, t2578, uint32_t(1)); }); }); Value wh_7802 = ({ const Value t2580 = ({ const Value t2579[] = {K_7791}; call(G.near2_414, undefined, t2579, uint32_t(1)); }); ({ const Value t2581[] = {listed({Value(224.0), Value(224.0), Value(220.0)})}; call(t2580, undefined, t2581, uint32_t(1)); }); }); double w_7803 = (1.5 * num(m3_7794)); Value t_7804 = add(Value((num(get(K_7791, NM(94), SITE(1664))) * 3.0)), seed2_7796);
(void)({ const Value t2582 = get(K_7791, NM(196), SITE(1665)); set(c2_7797, NM(131), t2582, SITE(1666)); t2582; });
(void)({ const double t2583 = Jmax(0.8, (0.07 * num(m3_7794))); set(c2_7797, NM(135), Value(t2583), SITE(1667)); t2583; });
(void)({ const Value t2584 = c2_7797; invoke(t2584, NM(132), SITE(1668), nullptr, uint32_t(0)); });
(void)({ const Value t2585 = c2_7797; ({ const Value t2586[] = {x_7792, y_7793}; invoke(t2585, NM(139), SITE(1669), t2586, uint32_t(2)); }); });
(void)({ const Value t2587 = c2_7797; ({ const Value t2588[] = {x_7792, Value((num(y_7793) - (h4_7795 * num(m3_7794))))}; invoke(t2587, NM(138), SITE(1670), t2588, uint32_t(2)); }); });
(void)({ const Value t2589 = c2_7797; invoke(t2589, NM(136), SITE(1671), nullptr, uint32_t(0)); });
double d_7805 = (-Jsign(num(({ const Value t2590 = get(get(K_7791, NM(91), SITE(1672)), NM(237), SITE(1673)); truthy(t2590) ? t2590 : Value(1.0); }))));
for (Walk t2591((equal(get(get(get(K_7791, NM(90), SITE(1674)), NM(62), SITE(1675)), NM(1), SITE(1676)), TX(12)) ? (truthy(Jmod(num(seed2_7796), 3.0)) ? listed({listed({Value(0.0), Value(0.5), wh_7802}), listed({Value(0.5), Value(1.0), ({ const Value t2594 = ({ const Value t2593[] = {K_7791}; call(G.near2_414, undefined, t2593, uint32_t(1)); }); ({ const Value t2595[] = {listed({Value(70.0), Value(120.0), Value(172.0)})}; call(t2594, undefined, t2595, uint32_t(1)); }); })})}) : listed({listed({Value(0.0), Value(0.33), ({ const Value t2597 = ({ const Value t2596[] = {K_7791}; call(G.near2_414, undefined, t2596, uint32_t(1)); }); ({ const Value t2598[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(t2597, undefined, t2598, uint32_t(1)); }); })}), listed({Value(0.33), Value(0.67), red_7801}), listed({Value(0.67), Value(1.0), ({ const Value t2600 = ({ const Value t2599[] = {K_7791}; call(G.near2_414, undefined, t2599, uint32_t(1)); }); ({ const Value t2601[] = {listed({Value(214.0), Value(172.0), Value(60.0)})}; call(t2600, undefined, t2601, uint32_t(1)); }); })})})) : (truthy(Jmod(num(seed2_7796), 3.0)) ? listed({listed({Value(0.0), Value(0.5), red_7801}), listed({Value(0.5), Value(1.0), wh_7802})}) : listed({listed({Value(0.0), Value(0.33), red_7801}), listed({Value(0.33), Value(0.67), wh_7802}), listed({Value(0.67), Value(1.0), red_7801})})))); t2591.next();) { const Value t2592 = listOf(t2591.now()); Value a2_7806 = element(t2592, 0.0); Value b_7807 = element(t2592, 1.0); Value col_7808 = element(t2592, 2.0);
{
(void)({ const Value t2602 = col_7808; set(c2_7797, NM(49), t2602, SITE(1677)); t2602; });
(void)({ const Value t2603 = c2_7797; invoke(t2603, NM(132), SITE(1678), nullptr, uint32_t(0)); });
double H5_7809 = (1.1 * num(m3_7794));
{ double e_7810 = 0.0;
for (; (e_7810 <= 6.0); (e_7810 = (e_7810 + 1.0))) {
(void)({ const Value t2605 = c2_7797; ({ const Value t2606[] = {add(x_7792, Value((((d_7805 * e_7810) / 6.0) * w_7803))), Value(({ double t2610 = ({ double t2609 = ({ double t2607 = (num(y_7793) - (h4_7795 * num(m3_7794))); (t2607 + (num(a2_7806) * H5_7809)); }); (t2609 + (({ double t2608 = ((std::sin((num(t_7804) - e_7810)) * 0.07) * num(m3_7794)); (t2608 * e_7810); }) / 3.0)); }); (t2610 + ((e_7810 * 0.04) * num(m3_7794))); }))}; invoke(t2605, NM(138), SITE(1679), t2606, uint32_t(2)); }); });
} }
{ double e_7811 = 6.0;
for (; (e_7811 >= 0.0); (e_7811 = (e_7811 - 1.0))) {
(void)({ const Value t2612 = c2_7797; ({ const Value t2613[] = {add(x_7792, Value((((d_7805 * e_7811) / 6.0) * w_7803))), Value(({ double t2617 = ({ double t2616 = ({ double t2614 = (num(y_7793) - (h4_7795 * num(m3_7794))); (t2614 + (num(b_7807) * H5_7809)); }); (t2616 + (({ double t2615 = ((std::sin((num(t_7804) - e_7811)) * 0.07) * num(m3_7794)); (t2615 * e_7811); }) / 3.0)); }); (t2617 + ((e_7811 * 0.04) * num(m3_7794))); }))}; invoke(t2612, NM(138), SITE(1680), t2613, uint32_t(2)); }); });
} }
(void)({ const Value t2618 = c2_7797; invoke(t2618, NM(134), SITE(1681), nullptr, uint32_t(0)); });
}
}
(void)({ mixc12_7800; undefined; });
(void)({ css11_7798; undefined; });
(void)({ L2_7799; undefined; });
return undefined;
}
// function 14581
Value w232(const Call& c) { (void)c;     Value v_8154 = c[0]; 
return Value(Jmin(240.0, num(add(v_8154, Value(26.0)))));
}
// function 16923
Value w295(const Call& c) { (void)c;   const Value high4_8374 = c.fn->held_()[0]; const double y_8590 = num(c.fn->held_()[1]); const Value humps_8372 = c.fn->held_()[2]; const double m3_8363 = num(c.fn->held_()[3]); const Value X_8361 = c.fn->held_()[4]; const Value E2_8369 = c.fn->held_()[5]; const Value H5_8367 = c.fn->held_()[6]; const Value G14_8368 = c.fn->held_()[7];  Value u_8592 = c[0]; 
return Value(std::fabs(num(element(f266(add(Value(y_8590), u_8592), humps_8372, m3_8363, X_8361, E2_8369, H5_8367, G14_8368), 1.0))));
}
// sea 16609
Value f328(Value q2_8708, Box* REG_8278) { 
return f310(q2_8708, TX(185), REG_8278);
}
// across2 17021
Value f359(Value s2_8767, Box* find_8315, Box* here3_8314, Box* journeys9_8285, Box* JOURNEYS_8279, Box* seed2_8275, Box* N8_8293, Box* chapters_8287, Box* build7_8311, Box* land_8277, Box* REG_8278) { Globals& G = *now_; 
Value c2_8768 = f353(s2_8767, here3_8314, journeys9_8285, JOURNEYS_8279, seed2_8275, N8_8293, chapters_8287, build7_8311); double x_8769 = (num(s2_8767) - num(get(c2_8768, NM(324), SITE(3002)))); Value l_8770 = get(c2_8768, NM(442), SITE(3003)); Value a2_8771 = ((x_8769 < 120.0) ? f358(f324(c2_8768, journeys9_8285, JOURNEYS_8279, seed2_8275), land_8277, REG_8278, seed2_8275) : null); Value b_8772 = (((num(get(c2_8768, NM(82), SITE(3004))) - num(s2_8767)) < 120.0) ? f358(f323(c2_8768, journeys9_8285, JOURNEYS_8279, seed2_8275), land_8277, REG_8278, seed2_8275) : null);
if (truthy(({ const Value t4626 = a2_8771; !truthy(t4626) ? t4626 : Value(!equal(a2_8771, get(element(l_8770, 0.0), NM(1), SITE(3005)))); }))) {
{
Value h4_8776 = ({ const Value t4627[] = {a2_8771, get(element(l_8770, 0.0), NM(1), SITE(3006))}; call(G.taper_57, undefined, t4627, uint32_t(2)); });
if (less(Value(x_8769), h4_8776, 0)) {
return ({ const Value t4628[] = {element(G.SHAPES_36, a2_8771), ({ Value t4629 = G.SHAPES_36; element(t4629, get(element(l_8770, 0.0), NM(1), SITE(3007))); }), Value((0.5 + (0.5 * num(({ const Value t4630[] = {Value((x_8769 / num(h4_8776)))}; call(G.S_27, undefined, t4630, uint32_t(1)); })))))}; call(G.blend_38, undefined, t4628, uint32_t(3)); });
}
}
}
if (truthy(({ const Value t4633 = b_8772; !truthy(t4633) ? t4633 : Value(!equal(b_8772, get(({ const Value t4631 = l_8770; ({ const Value t4632[] = {Value((-1.0))}; invoke(t4631, NM(6), SITE(3008), t4632, uint32_t(1)); }); }), NM(1), SITE(3009)))); }))) {
{
Value h4_8777 = ({ const Value t4634[] = {b_8772, get(({ const Value t4635 = l_8770; ({ const Value t4636[] = {Value((-1.0))}; invoke(t4635, NM(6), SITE(3010), t4636, uint32_t(1)); }); }), NM(1), SITE(3011))}; call(G.taper_57, undefined, t4634, uint32_t(2)); }); double d_8778 = (num(get(c2_8768, NM(82), SITE(3012))) - num(s2_8767));
if (less(Value(d_8778), h4_8777, 0)) {
return ({ const Value t4637[] = {({ Value t4640 = G.SHAPES_36; element(t4640, get(({ const Value t4638 = l_8770; ({ const Value t4639[] = {Value((-1.0))}; invoke(t4638, NM(6), SITE(3013), t4639, uint32_t(1)); }); }), NM(1), SITE(3014))); }), element(G.SHAPES_36, b_8772), Value((0.5 - (0.5 * num(({ const Value t4641[] = {Value((d_8778 / num(h4_8777)))}; call(G.S_27, undefined, t4641, uint32_t(1)); })))))}; call(G.blend_38, undefined, t4637, uint32_t(3)); });
}
}
}
if (equal(lengthOf(l_8770, SITE(3015)), Value(1.0))) {
return ({ Value t4642 = G.SHAPES_36; element(t4642, get(element(l_8770, 0.0), NM(1), SITE(3016))); });
}
double i_8773 = (num(lengthOf(l_8770, SITE(3017))) - 1.0);
while (((i_8773 > 0.0) && less(get(element(l_8770, i_8773), NM(0), SITE(3018)), Value(x_8769), 1))) {
(i_8773 = (i_8773 - 1.0));
}
Value now3_8774 = element(l_8770, i_8773); Value q2_8775 = element(l_8770, (i_8773 + 1.0));
if (truthy(i_8773)) {
{
Value h4_8779 = ({ const Value t4643[] = {get(element(l_8770, (i_8773 - 1.0)), NM(1), SITE(3019)), get(now3_8774, NM(1), SITE(3020))}; call(G.taper_57, undefined, t4643, uint32_t(2)); });
if (less(Value((x_8769 - num(get(now3_8774, NM(0), SITE(3021))))), h4_8779, 0)) {
return ({ const Value t4644[] = {({ Value t4645 = G.SHAPES_36; element(t4645, get(element(l_8770, (i_8773 - 1.0)), NM(1), SITE(3022))); }), ({ Value t4646 = G.SHAPES_36; element(t4646, get(now3_8774, NM(1), SITE(3023))); }), Value((0.5 + (0.5 * num(({ const Value t4647[] = {Value(((x_8769 - num(get(now3_8774, NM(0), SITE(3024)))) / num(h4_8779)))}; call(G.S_27, undefined, t4647, uint32_t(1)); })))))}; call(G.blend_38, undefined, t4644, uint32_t(3)); });
}
}
}
if (truthy(q2_8775)) {
{
Value h4_8780 = ({ const Value t4648[] = {get(now3_8774, NM(1), SITE(3025)), get(q2_8775, NM(1), SITE(3026))}; call(G.taper_57, undefined, t4648, uint32_t(2)); });
if (less(Value((num(get(q2_8775, NM(0), SITE(3027))) - x_8769)), h4_8780, 0)) {
return ({ const Value t4649[] = {({ Value t4650 = G.SHAPES_36; element(t4650, get(now3_8774, NM(1), SITE(3028))); }), ({ Value t4651 = G.SHAPES_36; element(t4651, get(q2_8775, NM(1), SITE(3029))); }), Value((0.5 - (0.5 * num(({ const Value t4652[] = {Value(((num(get(q2_8775, NM(0), SITE(3030))) - x_8769) / num(h4_8780)))}; call(G.S_27, undefined, t4652, uint32_t(1)); })))))}; call(G.blend_38, undefined, t4649, uint32_t(3)); });
}
}
}
return ({ Value t4653 = G.SHAPES_36; element(t4653, get(now3_8774, NM(1), SITE(3031))); });
}
Value w359(const Call& c) { (void)c; Box* find_8315 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_8314 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_8285 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_8279 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_8275 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_8293 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_8287 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build7_8311 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land_8277 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* REG_8278 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f359(c[0], find_8315, here3_8314, journeys9_8285, JOURNEYS_8279, seed2_8275, N8_8293, chapters_8287, build7_8311, land_8277, REG_8278)); }
// ahead2 17182
Value f386(Value s2_8873, Value kind4_8874, Value max13_8875, Value list4_8338, Box* find_8315, Box* here3_8314, Box* journeys9_8285, Box* JOURNEYS_8279, Box* seed2_8275, Box* N8_8293, Box* chapters_8287, Box* build7_8311) { Globals& G = *now_; if (missing(max13_8875)) max13_8875 = Value((200.0 * G.KM_515)); 
{ Value a2_8876 = s2_8873;
for (; ({ Value t4769 = a2_8876; less(t4769, add(s2_8873, max13_8875), 0); }); (void)(a2_8876 = ({ Value t4767 = a2_8876; add(t4767, Value((40.0 * G.KM_515))); }))) {
{
Value l_8877 = ({ const Value t4772 = ({ Value t4771 = a2_8876; f383(t4771, ({ Value t4770 = a2_8876; add(t4770, Value((40.0 * G.KM_515))); }), kind4_8874, find_8315, here3_8314, journeys9_8285, JOURNEYS_8279, seed2_8275, N8_8293, chapters_8287, build7_8311); }); ({ const Value t4773[] = {Value(function(w387, "", 1, {s2_8873}, 2))}; invoke(t4772, NM(326), SITE(3134), t4773, uint32_t(1)); }); });
if (truthy(l_8877)) {
return l_8877;
}
}
} }
return null;
}
Value w386(const Call& c) { (void)c; const Value list4_8338 = c.fn->held_()[0]; Box* find_8315 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_8314 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_8285 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_8279 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_8275 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_8293 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_8287 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build7_8311 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f386(c[0], c[1], c[2], list4_8338, find_8315, here3_8314, journeys9_8285, JOURNEYS_8279, seed2_8275, N8_8293, chapters_8287, build7_8311)); }
// function 22071
Value w489(const Call& c) { (void)c;   const Value kit5_9649 = c.fn->held_()[0]; const Value o_9619 = c.fn->held_()[1]; const Value Rh_9664 = c.fn->held_()[2]; const Value L2_9655 = c.fn->held_()[3];   
return f493(kit5_9649, get(o_9619, NM(10), SITE(4616)), Rh_9664, false, L2_9655);
}
// rod 22464
Value w544(const Call& c) { (void)c;   const Value x_9775 = c.fn->held_()[0]; const Value y_9776 = c.fn->held_()[1]; const Value tint4_9767 = c.fn->held_()[2]; const Value line8_9768 = c.fn->held_()[3]; const Value c2_9764 = c.fn->held_()[4]; const Value w_9765 = c.fn->held_()[5];   
(void)({ Value t7167 = listed({listed({Value((num(x_9775) - 0.3)), Value((num(y_9776) - 0.3))}), listed({add(x_9775, Value(0.5)), add(y_9776, Value(1.2))})}); f495(t7167, 0.018, ({ const Value t7166[] = {TX(374)}; call(tint4_9767, undefined, t7166, uint32_t(1)); }), line8_9768, c2_9764, w_9765); });
return undefined;
}
// ratchet 22475
Value w548(const Call& c) { (void)c;   const Value x_9775 = c.fn->held_()[0]; const Value y_9776 = c.fn->held_()[1]; const Value tint4_9767 = c.fn->held_()[2]; const Value disc_9771 = c.fn->held_()[3]; const Value line8_9768 = c.fn->held_()[4]; const Value c2_9764 = c.fn->held_()[5]; const Value w_9765 = c.fn->held_()[6];   
(void)({ Value t7176 = listed({listed({Value((num(x_9775) - 0.05)), Value((num(y_9776) - 0.012))}), listed({add(x_9775, Value(0.06)), add(y_9776, Value(0.008))})}); f495(t7176, 0.034, ({ const Value t7175[] = {TX(63)}; call(tint4_9767, undefined, t7175, uint32_t(1)); }), line8_9768, c2_9764, w_9765); });
(void)({ Value t7178 = listed({listed({add(x_9775, Value(0.05)), add(y_9776, Value(0.006))}), listed({add(x_9775, Value(0.17)), add(y_9776, Value(0.028))})}); f495(t7178, 0.02, ({ const Value t7177[] = {TX(377)}; call(tint4_9767, undefined, t7177, uint32_t(1)); }), line8_9768, c2_9764, w_9765); });
(void)({ const Value t7179[] = {add(x_9775, Value(0.185)), add(y_9776, Value(0.032)), Value(0.026), ({ const Value t7180[] = {TX(376)}; call(tint4_9767, undefined, t7180, uint32_t(1)); })}; call(disc_9771, undefined, t7179, uint32_t(4)); });
return undefined;
}
// torch 22487
Value w550(const Call& c) { (void)c;   const Value x_9775 = c.fn->held_()[0]; const Value y_9776 = c.fn->held_()[1]; const Value tint4_9767 = c.fn->held_()[2]; const Value c2_9764 = c.fn->held_()[3]; const Value area5_9770 = c.fn->held_()[4]; const Value line8_9768 = c.fn->held_()[5]; const Value w_9765 = c.fn->held_()[6];   
(void)({ Value t7192 = listed({listed({x_9775, y_9776}), listed({add(x_9775, Value(0.13)), add(y_9776, Value(0.01))})}); f495(t7192, 0.045, ({ const Value t7191[] = {TX(382)}; call(tint4_9767, undefined, t7191, uint32_t(1)); }), line8_9768, c2_9764, w_9765); });
(void)({ const Value t7193 = c2_9764; invoke(t7193, NM(54), SITE(4836), nullptr, uint32_t(0)); });
(void)({ const double t7194 = 0.13; set(c2_9764, NM(151), Value(t7194), SITE(4837)); t7194; });
(void)({ const Value t7195[] = {listed({listed({add(x_9775, Value(0.14)), add(y_9776, Value(0.03))}), listed({add(x_9775, Value(1.6)), add(y_9776, Value(0.3))}), listed({add(x_9775, Value(1.6)), Value((num(y_9776) - 0.5))}), listed({add(x_9775, Value(0.14)), Value((num(y_9776) - 0.02))})}), ({ const Value t7196[] = {TX(383)}; call(tint4_9767, undefined, t7196, uint32_t(1)); }), Value(false)}; call(area5_9770, undefined, t7195, uint32_t(3)); });
(void)({ const Value t7197 = c2_9764; invoke(t7197, NM(61), SITE(4838), nullptr, uint32_t(0)); });
return undefined;
}
// function 28247
Value w863(const Call& c) { (void)c;   const Value S37_11664 = c.fn->held_()[0];  Value a2_11667 = c[0]; Value i_11668 = c[1]; 
return ({ const Value t13585 = a2_11667; ({ const Value t13586[] = {add(get(S37_11664, NM(0), SITE(8633)), i_11668), get(S37_11664, NM(74), SITE(8634))}; invoke(t13585, NM(886), SITE(8635), t13586, uint32_t(2)); }); });
}
// function 28410
static Sleeper g896(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11730 = c[0]; 
Value a2_11731 = ({ const Value t13922 = S37_11730; ({ const Value t13923[] = {({ Obj* t13924 = object(12); copyInto(t13924, ({ const Value t13925 = S37_11730; ({ const Value t13926[] = {TX(653)}; invoke(t13925, NM(877), SITE(8860), t13926, uint32_t(1)); }); })); t13924->put(NM(102), TX(974)); t13924->put(NM(103), TX(974)); t13924->put(NM(625), TX(307)); t13924->put(NM(617), TX(974)); t13924->put(NM(631), Value(1.0)); t13924->put(NM(104), TX(466)); t13924->put(NM(115), Value(0.0)); t13924->put(NM(630), Value(0.0)); t13924->put(NM(111), Value(0.0)); t13924->put(NM(112), Value(0.0)); t13924->put(NM(113), Value(0.0)); Value{t13924}; }), TX(668)}; invoke(t13922, NM(888), SITE(8861), t13923, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t13927 = a2_11731; ({ const Value t13928[] = {get(S37_11730, NM(0), SITE(8862)), get(S37_11730, NM(74), SITE(8863))}; invoke(t13927, NM(886), SITE(8864), t13928, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13929 = a2_11731; ({ const Value t13930[] = {TX(956), Value(4.0)}; invoke(t13929, NM(890), SITE(8865), t13930, uint32_t(2)); }); })});
(void)({ const Value t13931 = S37_11730; ({ const Value t13932[] = {TX(718), Value((-14.0)), a2_11731}; invoke(t13931, NM(870), SITE(8866), t13932, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13933 = a2_11731; ({ const Value t13934[] = {TX(452), Value(1.6)}; invoke(t13933, NM(890), SITE(8867), t13934, uint32_t(2)); }); })});
Value l_11732 = ({ const Value t13935[] = {S37_11730, listed({TX(867), TX(652), TX(699)}), Value(2.0), TX(32)}; call(G.group_920, undefined, t13935, uint32_t(4)); });
(void)(co_await Each{({ const Value t13936 = S37_11730; ({ Arr* t13937 = array(1); spread(t13937, ({ const Value t13938 = l_11732; ({ const Value t13939[] = {Value(function(w897, "", 2, {S37_11730}, 2))}; invoke(t13938, NM(41), SITE(8868), t13939, uint32_t(1)); }); })); const Value t13937r = invoke(t13936, NM(232), SITE(8869), t13937->a, uint32_t(t13937->n)); keep(t13937); t13937r; }); })});
(void)({ const Value t13940 = l_11732; ({ const Value t13941[] = {Value(function(w898, "", 1, {}, 2))}; invoke(t13940, NM(12), SITE(8870), t13941, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t13942 = S37_11730; ({ Arr* t13943 = array(2); t13943->push(({ const Value t13944 = a2_11731; ({ const Value t13945[] = {TX(717), Value(7.0), made(SHAPE(92), {TX(975)})}; invoke(t13944, NM(890), SITE(8871), t13945, uint32_t(3)); }); })); spread(t13943, ({ const Value t13946 = l_11732; ({ const Value t13947[] = {Value(function(w899, "", 1, {S37_11730}, 2))}; invoke(t13946, NM(41), SITE(8872), t13947, uint32_t(1)); }); })); const Value t13943r = invoke(t13942, NM(232), SITE(8873), t13943->a, uint32_t(t13943->n)); keep(t13943); t13943r; }); })});
(void)({ const Value t13948 = S37_11730; ({ const Value t13949[] = {TX(772), Value((-14.0)), element(l_11732, 0.0)}; invoke(t13948, NM(870), SITE(8874), t13949, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t13950 = a2_11731; ({ const Value t13951[] = {TX(889), Value(2.0)}; invoke(t13950, NM(890), SITE(8875), t13951, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13952 = S37_11730; ({ Arr* t13953 = array(2); t13953->push(({ const Value t13954 = a2_11731; ({ const Value t13955[] = {Value((-1.0))}; invoke(t13954, NM(892), SITE(8876), t13955, uint32_t(1)); }); })); spread(t13953, ({ const Value t13956 = l_11732; ({ const Value t13957[] = {Value(function(w900, "", 1, {}, 2))}; invoke(t13956, NM(41), SITE(8877), t13957, uint32_t(1)); }); })); const Value t13953r = invoke(t13952, NM(232), SITE(8878), t13953->a, uint32_t(t13953->n)); keep(t13953); t13953r; }); })});
co_return undefined;
}
Value w896(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g896(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28673
static Sleeper g934(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11809 = c[0]; 
Value a2_11810 = ({ const Value t14457 = S37_11809; ({ const Value t14458[] = {TX(653), TX(35)}; invoke(t14457, NM(888), SITE(9244), t14458, uint32_t(2)); }); }); Value T4_11811 = ({ const Value t14459 = S37_11809; ({ const Value t14460[] = {listed({TX(1009)}), listed({TX(1010)}), listed({TX(1011)})}; invoke(t14459, NM(887), SITE(9245), t14460, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14461 = a2_11810; ({ const Value t14462[] = {get(S37_11809, NM(0), SITE(9246)), get(S37_11809, NM(74), SITE(9247))}; invoke(t14461, NM(886), SITE(9248), t14462, uint32_t(2)); }); })});
Value c2_11812 = ({ const Value t14463 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t14464[] = {Value(function(w935, "", 1, {S37_11809}, 2))}; invoke(t14463, NM(41), SITE(9249), t14464, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14465 = a2_11810; ({ const Value t14466[] = {TX(166), Value(3.0), made(SHAPE(171), {Value(1.0)})}; invoke(t14465, NM(890), SITE(9250), t14466, uint32_t(3)); }); })});
(void)({ const Value t14467 = S37_11809; ({ const Value t14468[] = {TX(1012), Value((-14.0)), element(c2_11812, 1.0)}; invoke(t14467, NM(870), SITE(9251), t14468, uint32_t(3)); }); });
Value l_11813 = ({ const Value t14469 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t14470[] = {Value(function(w936, "", 1, {S37_11809, T4_11811}, 2))}; invoke(t14469, NM(41), SITE(9252), t14470, uint32_t(1)); }); });
(void)({ const double t14471 = 1.0; set(element(c2_11812, 2.0), NM(913), Value(t14471), SITE(9253)); t14471; });
(void)({ const double t14472 = 0.0; set(element(c2_11812, 2.0), NM(603), Value(t14472), SITE(9254)); t14472; });
(void)({ const Value t14473 = element(c2_11812, 2.0); const Value t14475 = get(t14473, NM(0), SITE(9255)); const Value t14476 = add(t14475, Value(0.9)); set(t14473, NM(0), t14476, SITE(9256)); t14476; });
(void)(co_await Each{({ const Value t14477 = S37_11809; ({ Arr* t14478 = array(2); t14478->push(({ const Value t14479 = a2_11810; ({ const Value t14480[] = {TX(907), Value(1.4)}; invoke(t14479, NM(890), SITE(9257), t14480, uint32_t(2)); }); })); spread(t14478, ({ const Value t14481 = l_11813; ({ const Value t14482[] = {Value(function(w937, "", 2, {S37_11809}, 2))}; invoke(t14481, NM(41), SITE(9258), t14482, uint32_t(1)); }); })); const Value t14478r = invoke(t14477, NM(232), SITE(9259), t14478->a, uint32_t(t14478->n)); keep(t14478); t14478r; }); })});
for (Walk t14483(l_11813); t14483.next();) { Value h4_11818 = t14483.now();
{
(void)(co_await Each{({ const Value t14484 = a2_11810; ({ const Value t14485[] = {Value((num(get(h4_11818, NM(0), SITE(9260))) - 0.4)), get(S37_11809, NM(74), SITE(9261)), made(SHAPE(179), {Value(true)})}; invoke(t14484, NM(886), SITE(9262), t14485, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14486 = a2_11810; ({ const Value t14487[] = {TX(166), Value(0.8)}; invoke(t14486, NM(890), SITE(9263), t14487, uint32_t(2)); }); })});
if (truthy(({ const Value t14488 = S37_11809; ({ const Value t14489[] = {Value(0.6)}; invoke(t14488, NM(571), SITE(9264), t14489, uint32_t(1)); }); }))) {
{
(void)({ const Value t14490 = S37_11809; ({ const Value t14491[] = {TX(1012), Value((-16.0)), h4_11818}; invoke(t14490, NM(870), SITE(9265), t14491, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14492 = h4_11818; ({ const Value t14493[] = {({ Value t14496 = get(h4_11818, NM(0), SITE(9266)); add(t14496, ({ const Value t14494 = S37_11809; ({ const Value t14495[] = {Value((-2.0)), Value(2.0)}; invoke(t14494, NM(86), SITE(9267), t14495, uint32_t(2)); }); })); }), get(h4_11818, NM(74), SITE(9268)), made(SHAPE(169), {Value(3.0)})}; invoke(t14492, NM(886), SITE(9269), t14493, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14497 = a2_11810; ({ const Value t14498[] = {get(h4_11818, NM(0), SITE(9270)), get(S37_11809, NM(74), SITE(9271)), made(SHAPE(179), {Value(true)})}; invoke(t14497, NM(886), SITE(9272), t14498, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14499 = a2_11810; ({ const Value t14500[] = {TX(1013), Value(0.8)}; invoke(t14499, NM(890), SITE(9273), t14500, uint32_t(2)); }); })});
}
}
(void)({ const bool t14501 = true; set(h4_11818, NM(896), Value(t14501), SITE(9274)); t14501; });
}
}
(void)(co_await Each{({ const Value t14502 = a2_11810; ({ const Value t14503[] = {get(S37_11809, NM(0), SITE(9275)), get(S37_11809, NM(74), SITE(9276))}; invoke(t14502, NM(886), SITE(9277), t14503, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14504 = a2_11810; ({ const Value t14505[] = {TX(663), Value(3.0)}; invoke(t14504, NM(890), SITE(9278), t14505, uint32_t(2)); }); })});
(void)({ const Value t14506 = c2_11812; ({ const Value t14507[] = {Value(function(w938, "", 1, {}, 2))}; invoke(t14506, NM(12), SITE(9279), t14507, uint32_t(1)); }); });
(void)({ const Value t14508 = TX(909); set(a2_11810, NM(10), t14508, SITE(9280)); t14508; });
(void)({ const Value t14510 = ({ const Value t14509 = TX(910); set(a2_11810, NM(433), t14509, SITE(9281)); t14509; }); set(a2_11810, NM(84), t14510, SITE(9282)); t14510; });
(void)(co_await Each{({ const Value t14511 = a2_11810; ({ const Value t14512[] = {Value((-1.0)), made(SHAPE(192), {Value(true)})}; invoke(t14511, NM(892), SITE(9283), t14512, uint32_t(2)); }); })});
co_return undefined;
}
Value w934(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g934(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29264
static Sleeper g1035(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12019 = c[0]; 
const Value t15811 = listOf(({ const Value t15810[] = {S37_12019, Value(function(w1036, "", 2, {}, 2)), Value(2.0)}; call(G.group2_923, undefined, t15810, uint32_t(3)); })); Value w_12020 = element(t15811, 0.0); Value m3_12021 = element(t15811, 1.0);
(void)(co_await Each{({ const Value t15812 = S37_12019; ({ const Value t15813[] = {({ const Value t15814 = w_12020; ({ const Value t15815[] = {add(get(S37_12019, NM(0), SITE(10122)), Value(0.5)), get(S37_12019, NM(74), SITE(10123))}; invoke(t15814, NM(886), SITE(10124), t15815, uint32_t(2)); }); }), ({ const Value t15816 = m3_12021; ({ const Value t15817[] = {Value((num(get(S37_12019, NM(0), SITE(10125))) - 0.5)), get(S37_12019, NM(74), SITE(10126))}; invoke(t15816, NM(886), SITE(10127), t15817, uint32_t(2)); }); })}; invoke(t15812, NM(232), SITE(10128), t15813, uint32_t(2)); }); })});
(void)({ const double t15818 = (-1.0); set(w_12020, NM(85), Value(t15818), SITE(10129)); t15818; });
(void)({ const double t15819 = 1.0; set(m3_12021, NM(85), Value(t15819), SITE(10130)); t15819; });
(void)(co_await Each{({ const Value t15820 = m3_12021; ({ const Value t15821[] = {TX(969), Value(2.0)}; invoke(t15820, NM(890), SITE(10131), t15821, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15822 = S37_12019; ({ const Value t15823[] = {({ const Value t15824 = m3_12021; ({ const Value t15825[] = {TX(1096), Value(5.0), made(SHAPE(92), {TX(1024)})}; invoke(t15824, NM(890), SITE(10132), t15825, uint32_t(3)); }); }), ({ const Value t15826 = w_12020; ({ const Value t15827[] = {TX(907), Value(5.0)}; invoke(t15826, NM(890), SITE(10133), t15827, uint32_t(2)); }); })}; invoke(t15822, NM(232), SITE(10134), t15823, uint32_t(2)); }); })});
if (truthy(({ const Value t15828 = S37_12019; ({ const Value t15829[] = {Value(0.8)}; invoke(t15828, NM(571), SITE(10135), t15829, uint32_t(1)); }); }))) {
{
(void)({ const Value t15830 = S37_12019; ({ const Value t15831[] = {TX(772), Value((-16.0)), w_12020}; invoke(t15830, NM(870), SITE(10136), t15831, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15832 = S37_12019; ({ const Value t15833[] = {({ const Value t15834 = m3_12021; ({ const Value t15835[] = {TX(772), Value(2.0)}; invoke(t15834, NM(890), SITE(10137), t15835, uint32_t(2)); }); }), ({ const Value t15836 = w_12020; ({ const Value t15837[] = {TX(931), Value(2.0)}; invoke(t15836, NM(890), SITE(10138), t15837, uint32_t(2)); }); })}; invoke(t15832, NM(232), SITE(10139), t15833, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15838 = w_12020; ({ const Value t15839[] = {Value((num(get(S37_12019, NM(0), SITE(10140))) - 0.1)), get(S37_12019, NM(74), SITE(10141)), made(SHAPE(179), {Value(true)})}; invoke(t15838, NM(886), SITE(10142), t15839, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15840 = S37_12019; ({ const Value t15841[] = {({ const Value t15842 = m3_12021; ({ const Value t15843[] = {TX(1097), Value(4.0)}; invoke(t15842, NM(890), SITE(10143), t15843, uint32_t(2)); }); }), ({ const Value t15844 = w_12020; ({ const Value t15845[] = {TX(1097), Value(4.0)}; invoke(t15844, NM(890), SITE(10144), t15845, uint32_t(2)); }); })}; invoke(t15840, NM(232), SITE(10145), t15841, uint32_t(2)); }); })});
(void)({ const Value t15846 = S37_12019; ({ const Value t15847[] = {TX(946), Value((-18.0)), m3_12021}; invoke(t15846, NM(870), SITE(10146), t15847, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t15848 = S37_12019; ({ const Value t15849[] = {({ const Value t15850 = w_12020; ({ const Value t15851[] = {Value(1.0)}; invoke(t15850, NM(892), SITE(10147), t15851, uint32_t(1)); }); }), ({ const Value t15852 = m3_12021; ({ const Value t15853[] = {Value(1.0)}; invoke(t15852, NM(892), SITE(10148), t15853, uint32_t(1)); }); })}; invoke(t15848, NM(232), SITE(10149), t15849, uint32_t(2)); }); })});
}
} else {
{
(void)(co_await Each{({ const Value t15854 = w_12020; ({ const Value t15855[] = {TX(773), Value(2.4)}; invoke(t15854, NM(890), SITE(10150), t15855, uint32_t(2)); }); })});
(void)({ const Value t15856 = S37_12019; ({ const Value t15857[] = {({ const Value t15858 = w_12020; ({ const Value t15859[] = {Value(1.0), made(SHAPE(169), {Value(1.9)})}; invoke(t15858, NM(892), SITE(10151), t15859, uint32_t(2)); }); })}; invoke(t15856, NM(283), SITE(10152), t15857, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15860 = m3_12021; ({ const Value t15861[] = {TX(1096), Value(3.0)}; invoke(t15860, NM(890), SITE(10153), t15861, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15862 = m3_12021; ({ const Value t15863[] = {TX(847), Value(0.1)}; invoke(t15862, NM(890), SITE(10154), t15863, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15864 = m3_12021; ({ const Value t15865[] = {TX(1098), Value(4.0)}; invoke(t15864, NM(890), SITE(10155), t15865, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15866 = m3_12021; ({ const Value t15867[] = {TX(667), Value(2.0)}; invoke(t15866, NM(890), SITE(10156), t15867, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15868 = m3_12021; ({ const Value t15869[] = {Value(12.0)}; invoke(t15868, NM(331), SITE(10157), t15869, uint32_t(1)); }); })});
(void)({ const Value t15870 = TX(675); set(m3_12021, NM(10), t15870, SITE(10158)); t15870; });
(void)(co_await Each{({ const Value t15871 = m3_12021; ({ const Value t15872[] = {TX(655), Value(6.0), made(SHAPE(92), {TX(675)})}; invoke(t15871, NM(890), SITE(10159), t15872, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15873 = m3_12021; ({ const Value t15874[] = {Value((-1.0))}; invoke(t15873, NM(892), SITE(10160), t15874, uint32_t(1)); }); })});
}
}
co_return undefined;
}
Value w1035(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1035(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29619
static Sleeper g1075(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12114 = c.fn->held_()[0]; const Value l_12116 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t16619 = S37_12114; ({ const Value t16620[] = {Value(1.4)}; invoke(t16619, NM(822), SITE(10689), t16620, uint32_t(1)); }); })});
(void)({ const Value t16621 = l_12116; ({ const Value t16622[] = {Value(function(w1076, "", 1, {}, 2))}; invoke(t16621, NM(12), SITE(10690), t16622, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16623 = S37_12114; ({ Arr* t16624 = array(1); spread(t16624, ({ const Value t16625 = l_12116; ({ const Value t16626[] = {Value(function(w1077, "", 1, {S37_12114}, 2))}; invoke(t16625, NM(41), SITE(10691), t16626, uint32_t(1)); }); })); const Value t16624r = invoke(t16623, NM(232), SITE(10692), t16624->a, uint32_t(t16624->n)); keep(t16624); t16624r; }); })});
(void)({ const Value t16627 = l_12116; ({ const Value t16628[] = {Value(function(w1078, "", 1, {}, 2))}; invoke(t16627, NM(12), SITE(10693), t16628, uint32_t(1)); }); });
co_return undefined;
}
Value w1075(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1075(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29631
static Sleeper g1079(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12126 = c[0]; 
Value first3_12127 = ({ const Value t16633 = S37_12126; ({ const Value t16634[] = {Value(0.6)}; invoke(t16633, NM(571), SITE(10699), t16634, uint32_t(1)); }); }); Value D9_12128 = ({ const Value t16635[] = {S37_12126}; call(G.door_922, undefined, t16635, uint32_t(1)); });
Value v_12129 = (truthy(first3_12127) ? (co_await Each{({ const Value t16636[] = {S37_12126, Value((num(D9_12128) - 5.0))}; call(G.police_5353, undefined, t16636, uint32_t(2)); })}) : null); Box* c2_12130 = box(null); Box* busy3_12131 = box(null);
if (truthy(v_12129)) {
{
(void)(c2_12130->v = ({ const Value t16637 = v_12129; ({ const Value t16638[] = {({ const Value t16639 = S37_12126; invoke(t16639, NM(920), SITE(10700), nullptr, uint32_t(0)); })}; invoke(t16637, NM(892), SITE(10701), t16638, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t16640 = c2_12130->v; ({ const Value t16641[] = {TX(711), Value(2.0)}; invoke(t16640, NM(890), SITE(10702), t16641, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16642 = c2_12130->v; ({ const Value t16643[] = {TX(689), Value(1.6)}; invoke(t16642, NM(890), SITE(10703), t16643, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16644 = c2_12130->v; ({ const Value t16645[] = {D9_12128, get(G.Z_938, NM(310), SITE(10704)), made(SHAPE(179), {Value(true)})}; invoke(t16644, NM(886), SITE(10705), t16645, uint32_t(3)); }); })});
(void)({ const Value t16646 = S37_12126; ({ const Value t16647[] = {TX(1117), Value((-18.0)), c2_12130->v}; invoke(t16646, NM(870), SITE(10706), t16647, uint32_t(3)); }); });
Value R4_12137 = get(get(S37_12126, NM(839), SITE(10707)), NM(392), SITE(10708));
if (truthy(R4_12137)) {
(void)(co_await Each{({ const Value t16648 = c2_12130->v; ({ const Value t16649[] = {get(get(R4_12137, NM(571), SITE(10709)), NM(831), SITE(10710)), Value(27.85), made(SHAPE(227), {Value(true), Value(true)})}; invoke(t16648, NM(886), SITE(10711), t16649, uint32_t(3)); }); })});
}
(void)({ const bool t16650 = true; set(c2_12130->v, NM(919), Value(t16650), SITE(10712)); t16650; });
(void)(co_await Each{({ const Value t16651 = S37_12126; ({ const Value t16652[] = {({ const Value t16653 = S37_12126; ({ const Value t16654[] = {Value(3.0), Value(6.0)}; invoke(t16653, NM(86), SITE(10713), t16654, uint32_t(2)); }); })}; invoke(t16651, NM(822), SITE(10714), t16652, uint32_t(1)); }); })});
}
}
Value n3_12132 = ({ const Value t16655 = S37_12126; ({ const Value t16656[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t16655, NM(887), SITE(10715), t16656, uint32_t(3)); }); }); Value l_12133 = ({ const Value t16657[] = {S37_12126, TX(1118), n3_12132, TX(35), Value(0.8)}; call(G.group2_923, undefined, t16657, uint32_t(5)); });
(void)({ const Value t16658 = l_12133; ({ const Value t16659[] = {Value(function(w1080, "", 1, {}, 2))}; invoke(t16658, NM(12), SITE(10716), t16659, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16660 = S37_12126; ({ Arr* t16661 = array(1); spread(t16661, ({ const Value t16662 = l_12133; ({ const Value t16663[] = {Value(function(w1081, "", 2, {D9_12128}, 2))}; invoke(t16662, NM(41), SITE(10717), t16663, uint32_t(1)); }); })); const Value t16661r = invoke(t16660, NM(232), SITE(10718), t16661->a, uint32_t(t16661->n)); keep(t16661); t16661r; }); })});
(void)(co_await Each{({ const Value t16664 = S37_12126; ({ Arr* t16665 = array(1); spread(t16665, ({ const Value t16666 = l_12133; ({ const Value t16667[] = {Value(function(w1082, "", 2, {}, 2))}; invoke(t16666, NM(41), SITE(10719), t16667, uint32_t(1)); }); })); const Value t16665r = invoke(t16664, NM(232), SITE(10720), t16665->a, uint32_t(t16665->n)); keep(t16665); t16665r; }); })});
(void)({ const Value t16668 = l_12133; ({ const Value t16669[] = {Value(function(w1083, "", 1, {}, 2))}; invoke(t16668, NM(12), SITE(10721), t16669, uint32_t(1)); }); });
(void)({ const Value t16670 = TX(1119); set(element(l_12133, 0.0), NM(10), t16670, SITE(10722)); t16670; });
(void)(co_await Each{({ const Value t16671 = S37_12126; ({ Arr* t16672 = array(1); spread(t16672, ({ const Value t16673 = l_12133; ({ const Value t16674[] = {Value(function(w1084, "", 2, {S37_12126, D9_12128}, 2))}; invoke(t16673, NM(41), SITE(10723), t16674, uint32_t(1)); }); })); const Value t16672r = invoke(t16671, NM(232), SITE(10724), t16672->a, uint32_t(t16672->n)); keep(t16672); t16672r; }); })});
Value R3_12134 = get(get(S37_12126, NM(839), SITE(10725)), NM(392), SITE(10726)); Value T4_12135 = ({ const Value t16675 = S37_12126; ({ const Value t16676[] = {Value(6.0), Value(10.0)}; invoke(t16675, NM(86), SITE(10727), t16676, uint32_t(2)); }); });
if (truthy(R3_12134)) {
{
(void)({ const Value t16677 = R3_12134; ({ const Value t16678[] = {add(T4_12135, Value(1.0))}; invoke(t16677, NM(921), SITE(10728), t16678, uint32_t(1)); }); });
(void)({ const Value t16679 = l_12133; ({ const Value t16680[] = {Value(function(w1086, "", 2, {R3_12134}, 2))}; invoke(t16679, NM(12), SITE(10729), t16680, uint32_t(1)); }); });
}
} else {
(void)({ const Value t16681 = l_12133; ({ const Value t16682[] = {Value(function(w1087, "", 1, {}, 2))}; invoke(t16681, NM(12), SITE(10730), t16682, uint32_t(1)); }); });
}
(void)({ const Value t16683 = S37_12126; ({ const Value t16684[] = {TX(1120), Value((-12.0)), made(SHAPE(185), {D9_12128, get(G.Z_938, NM(310), SITE(10731))}), Value(1.4)}; invoke(t16683, NM(870), SITE(10732), t16684, uint32_t(4)); }); });
(void)(busy3_12131->v = ({ const Value t16685 = S37_12126; ({ const Value t16686[] = {({ const Value t16687[] = {S37_12126, ({ const Value t16688 = S37_12126; ({ const Value t16689[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t16688, NM(887), SITE(10733), t16689, uint32_t(3)); }); })}; call(G.panic_5354, undefined, t16687, uint32_t(2)); })}; invoke(t16685, NM(283), SITE(10734), t16686, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t16690 = S37_12126; ({ const Value t16691[] = {T4_12135}; invoke(t16690, NM(822), SITE(10735), t16691, uint32_t(1)); }); })});
if (truthy(R3_12134)) {
{
(void)({ const Value t16692 = l_12133; ({ const Value t16693[] = {Value(function(w1088, "", 1, {n3_12132, l_12133}, 2))}; invoke(t16692, NM(12), SITE(10736), t16693, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16694 = S37_12126; ({ Arr* t16695 = array(1); spread(t16695, ({ const Value t16696 = l_12133; ({ const Value t16697[] = {Value(function(w1089, "", 2, {S37_12126, D9_12128}, 2))}; invoke(t16696, NM(41), SITE(10737), t16697, uint32_t(1)); }); })); const Value t16695r = invoke(t16694, NM(232), SITE(10738), t16695->a, uint32_t(t16695->n)); keep(t16695); t16695r; }); })});
}
}
(void)({ const Value t16698 = l_12133; ({ const Value t16699[] = {Value(function(w1091, "", 2, {D9_12128, n3_12132}, 2))}; invoke(t16698, NM(12), SITE(10739), t16699, uint32_t(1)); }); });
if (!truthy(v_12129)) {
{
(void)(co_await Each{({ const Value t16700 = S37_12126; ({ Arr* t16701 = array(1); spread(t16701, ({ const Value t16702 = l_12133; ({ const Value t16703[] = {Value(function(w1092, "", 1, {}, 2))}; invoke(t16702, NM(41), SITE(10740), t16703, uint32_t(1)); }); })); const Value t16701r = invoke(t16700, NM(232), SITE(10741), t16701->a, uint32_t(t16701->n)); keep(t16701); t16701r; }); })});
Value b_12154 = ({ const Value t16704 = S37_12126; ({ const Value t16705[] = {TX(888), TX(668), get(G.Z_938, NM(79), SITE(10742))}; invoke(t16704, NM(888), SITE(10743), t16705, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16706 = b_12154; ({ const Value t16707[] = {TX(907), Value(2.4)}; invoke(t16706, NM(890), SITE(10744), t16707, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16708 = b_12154; ({ const Value t16709[] = {TX(716), Value(5.0), made(SHAPE(92), {TX(46)})}; invoke(t16708, NM(890), SITE(10745), t16709, uint32_t(3)); }); })});
(void)(v_12129 = (co_await Each{({ const Value t16710[] = {S37_12126, Value((num(D9_12128) - 5.0)), Value(true)}; call(G.police_5353, undefined, t16710, uint32_t(3)); })}));
if (!truthy(v_12129)) {
{
(void)(co_await Each{({ const Value t16711 = b_12154; invoke(t16711, NM(420), SITE(10746), nullptr, uint32_t(0)); })});
co_return undefined;
}
}
(void)(c2_12130->v = ({ const Value t16712 = v_12129; ({ const Value t16713[] = {({ const Value t16714 = S37_12126; invoke(t16714, NM(920), SITE(10747), nullptr, uint32_t(0)); })}; invoke(t16712, NM(892), SITE(10748), t16713, uint32_t(1)); }); }));
(void)(co_await Each{({ const Value t16715 = c2_12130->v; ({ const Value t16716[] = {Value((num(D9_12128) - 0.9)), get(G.Z_938, NM(79), SITE(10749)), made(SHAPE(179), {Value(true)})}; invoke(t16715, NM(886), SITE(10750), t16716, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16717 = S37_12126; ({ const Value t16718[] = {({ const Value t16719 = b_12154; ({ const Value t16720[] = {TX(452), Value(3.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t16719, NM(890), SITE(10751), t16720, uint32_t(3)); }); }), ({ const Value t16721 = c2_12130->v; ({ const Value t16722[] = {TX(901), Value(5.0), made(SHAPE(198), {TX(674), Value(1.0)})}; invoke(t16721, NM(890), SITE(10752), t16722, uint32_t(3)); }); })}; invoke(t16717, NM(232), SITE(10753), t16718, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16723 = b_12154; ({ const Value t16724[] = {TX(904), Value(4.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t16723, NM(890), SITE(10754), t16724, uint32_t(3)); }); })});
(void)({ const Value t16725 = S37_12126; ({ const Value t16726[] = {({ const Value t16727 = b_12154; invoke(t16727, NM(420), SITE(10755), nullptr, uint32_t(0)); })}; invoke(t16725, NM(283), SITE(10756), t16726, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16728 = v_12129; ({ const Value t16729[] = {c2_12130->v}; invoke(t16728, NM(899), SITE(10757), t16729, uint32_t(1)); }); })});
(void)({ const Value t16730 = v_12129; invoke(t16730, NM(900), SITE(10758), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t16731 = S37_12126; ({ const Value t16732[] = {Value(1.0)}; invoke(t16731, NM(822), SITE(10759), t16732, uint32_t(1)); }); })});
(void)({ const Value t16733 = S37_12126; ({ const Value t16734[] = {TX(718), Value((-10.0)), v_12129}; invoke(t16733, NM(870), SITE(10760), t16734, uint32_t(3)); }); });
(void)({ const Value t16735 = v_12129; invoke(t16735, NM(922), SITE(10761), nullptr, uint32_t(0)); });
co_return undefined;
}
}
Value outside5_12136 = ({ const Value t16736 = S37_12126; ({ const Value t16737[] = {({ const Value t16738 = Value(function(w1093, "", 0, {S37_12126, Value(reinterpret_cast<uint64_t>(c2_12130), 0), D9_12128}, 0)); call(t16738, undefined, nullptr, uint32_t(0)); })}; invoke(t16736, NM(283), SITE(10762), t16737, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16739 = S37_12126; ({ Arr* t16740 = array(1); spread(t16740, ({ const Value t16741 = l_12133; ({ const Value t16742[] = {Value(function(w1094, "", 2, {D9_12128}, 2))}; invoke(t16741, NM(41), SITE(10763), t16742, uint32_t(1)); }); })); const Value t16740r = invoke(t16739, NM(232), SITE(10764), t16740->a, uint32_t(t16740->n)); keep(t16740); t16740r; }); })});
(void)(co_await Each{({ const Value t16743 = S37_12126; ({ const Value t16744[] = {Value(function(w1095, "", 0, {outside5_12136}, 2)), Value(14.0)}; invoke(t16743, NM(903), SITE(10765), t16744, uint32_t(2)); }); })});
(void)({ const Value t16745 = S37_12126; ({ const Value t16746[] = {TX(1034), Value((-8.0)), c2_12130->v}; invoke(t16745, NM(870), SITE(10766), t16746, uint32_t(3)); }); });
(void)({ Value t16749 = c2_12130->v; ({ const Value t16748 = ({ const Value t16747 = TX(1121); set(c2_12130->v, NM(433), t16747, SITE(10767)); t16747; }); set(t16749, NM(84), t16748, SITE(10768)); t16748; }); });
(void)({ const Value t16750 = TX(1119); set(c2_12130->v, NM(10), t16750, SITE(10769)); t16750; });
if (truthy(({ const Value t16751 = S37_12126; ({ const Value t16752[] = {Value(0.62)}; invoke(t16751, NM(571), SITE(10770), t16752, uint32_t(1)); }); }))) {
{
(void)({ const Value t16753 = l_12133; ({ const Value t16754[] = {Value(function(w1096, "", 1, {}, 2))}; invoke(t16753, NM(12), SITE(10771), t16754, uint32_t(1)); }); });
Value b_12158 = ({ const Value t16755 = S37_12126; ({ const Value t16756[] = {TX(308), add(get(element(l_12133, 0.0), NM(0), SITE(10772)), Value(0.5)), get(G.Z_938, NM(79), SITE(10773)), made(SHAPE(177), {TX(1122)})}; invoke(t16755, NM(895), SITE(10774), t16756, uint32_t(4)); }); });
(void)({ const Value t16757 = S37_12126; ({ const Value t16758[] = {TX(965), Value((-18.0)), b_12158}; invoke(t16757, NM(870), SITE(10775), t16758, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16759 = S37_12126; ({ const Value t16760[] = {Value(2.4)}; invoke(t16759, NM(822), SITE(10776), t16760, uint32_t(1)); }); })});
(void)({ const double t16761 = 0.0; set(c2_12130->v, NM(433), Value(t16761), SITE(10777)); t16761; });
(void)({ Value t16763 = c2_12130->v; ({ const Value t16762 = ({ 0.0; undefined; }); set(t16763, NM(10), t16762, SITE(10778)); t16762; }); });
for (Walk t16764(l_12133); t16764.next();) { Value r_12160 = t16764.now();
(void)(co_await Each{({ const Value t16765[] = {S37_12126, c2_12130->v, r_12160}; call(G.cuff_5355, undefined, t16765, uint32_t(3)); })});
}
(void)({ const bool t16766 = true; set(b_12158, NM(896), Value(t16766), SITE(10779)); t16766; });
(void)(co_await Each{({ const Value t16767[] = {S37_12126, c2_12130->v, l_12133, v_12129}; call(G.takeAway_5356, undefined, t16767, uint32_t(4)); })});
if (truthy(({ const Value t16768 = S37_12126; ({ const Value t16769[] = {Value(0.5)}; invoke(t16768, NM(571), SITE(10780), t16769, uint32_t(1)); }); }))) {
{
Value h4_12161 = ({ const Value t16770 = S37_12126; ({ const Value t16771[] = {TX(888), TX(668), get(G.Z_938, NM(79), SITE(10781))}; invoke(t16770, NM(888), SITE(10782), t16771, uint32_t(3)); }); });
(void)({ const Value t16772 = S37_12126; ({ const Value t16773[] = {TX(946), Value((-16.0)), h4_12161}; invoke(t16772, NM(870), SITE(10783), t16773, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16774 = h4_12161; ({ const Value t16775[] = {TX(955), Value(3.0)}; invoke(t16774, NM(890), SITE(10784), t16775, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16776 = h4_12161; ({ const Value t16777[] = {TX(663), Value(2.0)}; invoke(t16776, NM(890), SITE(10785), t16777, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16778 = h4_12161; invoke(t16778, NM(420), SITE(10786), nullptr, uint32_t(0)); })});
}
}
}
} else {
{
(void)(co_await Each{({ const Value t16779 = S37_12126; ({ const Value t16780[] = {Value(0.6)}; invoke(t16779, NM(822), SITE(10787), t16780, uint32_t(1)); }); })});
(void)({ const double t16781 = 0.0; set(c2_12130->v, NM(433), Value(t16781), SITE(10788)); t16781; });
(void)({ Value t16783 = c2_12130->v; ({ const Value t16782 = ({ 0.0; undefined; }); set(t16783, NM(10), t16782, SITE(10789)); t16782; }); });
(void)({ const Value t16784 = S37_12126; ({ const Value t16785[] = {({ const Value t16786 = S37_12126; ({ Arr* t16787 = array(1); spread(t16787, ({ const Value t16788 = l_12133; ({ const Value t16789[] = {Value(function(w1097, "", 1, {}, 2))}; invoke(t16788, NM(41), SITE(10790), t16789, uint32_t(1)); }); })); const Value t16787r = invoke(t16786, NM(232), SITE(10791), t16787->a, uint32_t(t16787->n)); keep(t16787); t16787r; }); })}; invoke(t16784, NM(283), SITE(10792), t16785, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16790 = c2_12130->v; ({ const Value t16791[] = {Value((num(D9_12128) - 5.0)), get(G.Z_938, NM(79), SITE(10793)), made(SHAPE(179), {Value(true)})}; invoke(t16790, NM(886), SITE(10794), t16791, uint32_t(3)); }); })});
(void)({ const Value t16792 = S37_12126; ({ const Value t16793[] = {TX(948), Value((-14.0)), c2_12130->v}; invoke(t16792, NM(870), SITE(10795), t16793, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16794 = c2_12130->v; ({ const Value t16795[] = {TX(986), Value(2.0)}; invoke(t16794, NM(890), SITE(10796), t16795, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16796 = c2_12130->v; ({ const Value t16797[] = {TX(667), Value(3.0)}; invoke(t16796, NM(890), SITE(10797), t16797, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16798 = c2_12130->v; ({ const Value t16799[] = {TX(743), Value(2.0)}; invoke(t16798, NM(890), SITE(10798), t16799, uint32_t(2)); }); })});
(void)({ const Value t16800 = S37_12126; ({ const Value t16801[] = {TX(1048), Value((-14.0)), c2_12130->v}; invoke(t16800, NM(870), SITE(10799), t16801, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16802 = c2_12130->v; ({ const Value t16803[] = {TX(716), Value(4.0), made(SHAPE(92), {TX(46)})}; invoke(t16802, NM(890), SITE(10800), t16803, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16804 = v_12129; ({ const Value t16805[] = {c2_12130->v}; invoke(t16804, NM(899), SITE(10801), t16805, uint32_t(1)); }); })});
(void)({ const Value t16806 = v_12129; invoke(t16806, NM(900), SITE(10802), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t16807 = S37_12126; ({ const Value t16808[] = {Value(0.8)}; invoke(t16807, NM(822), SITE(10803), t16808, uint32_t(1)); }); })});
(void)({ const Value t16809[] = {S37_12126, TX(1043), v_12129, made(SHAPE(203), {Value(1.5)})}; call(G.ride2_924, undefined, t16809, uint32_t(4)); });
(void)({ const Value t16810 = S37_12126; ({ const Value t16811[] = {TX(718), Value((-10.0)), v_12129}; invoke(t16810, NM(870), SITE(10804), t16811, uint32_t(3)); }); });
(void)({ const Value t16812 = v_12129; invoke(t16812, NM(922), SITE(10805), nullptr, uint32_t(0)); });
}
}
(void)(co_await Each{({ const Value t16813 = S37_12126; ({ const Value t16814[] = {Value(function(w1098, "", 0, {Value(reinterpret_cast<uint64_t>(busy3_12131), 0)}, 2)), Value(40.0)}; invoke(t16813, NM(903), SITE(10806), t16814, uint32_t(2)); }); })});
co_return undefined;
}
Value w1079(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1079(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29663
Value w1087(const Call& c) { (void)c;     Value a2_12148 = c[0]; 
return Value(({ const bool t16833 = true; set(a2_12148, NM(919), Value(t16833), SITE(10833)); t16833; }));
}
// function 29714
Value w1094(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_12128 = c.fn->held_()[0];  Value a2_12156 = c[0]; Value i_12157 = c[1]; 
return ({ const Value t16858 = a2_12156; ({ const Value t16859[] = {Value(({ double t16860 = (num(D9_12128) - 3.0); (t16860 - (num(i_12157) * 0.8)); })), get(G.Z_938, NM(79), SITE(10855)), made(SHAPE(179), {Value(true)})}; invoke(t16858, NM(886), SITE(10856), t16859, uint32_t(3)); }); });
}
// function 29987
Value w1109(const Call& c) { (void)c;     Value a2_12206 = c[0]; 
(void)({ const Value t17414 = TX(1131); set(a2_12206, NM(10), t17414, SITE(11229)); t17414; });
(void)({ const Value t17415 = TX(365); set(a2_12206, NM(121), t17415, SITE(11230)); t17415; });
return undefined;
}
// function 32992
static Sleeper g1321(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12831 = c[0]; 
Value l_12832 = ({ const Value t21457[] = {S37_12831, listed({TX(653), TX(867), TX(925), TX(16)}), Value(4.0)}; call(G.group4_949, undefined, t21457, uint32_t(3)); }); Value c2_12833 = element(l_12832, 0.0);
(void)(co_await Each{({ const Value t21458 = S37_12831; ({ Arr* t21459 = array(1); spread(t21459, ({ const Value t21460 = l_12832; ({ const Value t21461[] = {Value(function(w1322, "", 2, {S37_12831}, 2))}; invoke(t21460, NM(41), SITE(13869), t21461, uint32_t(1)); }); })); const Value t21459r = invoke(t21458, NM(232), SITE(13870), t21459->a, uint32_t(t21459->n)); keep(t21459); t21459r; }); })});
(void)({ const double t21462 = 1.0; set(c2_12833, NM(85), Value(t21462), SITE(13871)); t21462; });
(void)({ const Value t21465 = ({ const Value t21463 = l_12832; ({ const Value t21464[] = {Value(1.0)}; invoke(t21463, NM(187), SITE(13872), t21464, uint32_t(1)); }); }); ({ const Value t21466[] = {Value(function(w1323, "", 1, {}, 2))}; invoke(t21465, NM(12), SITE(13873), t21466, uint32_t(1)); }); });
{ double i_12837 = 0.0;
for (; (i_12837 < 3.0); (i_12837 = (i_12837 + 1.0))) {
(void)(co_await Each{({ const Value t21468 = S37_12831; ({ Arr* t21469 = array(2); t21469->push(({ const Value t21470 = c2_12833; ({ const Value t21471[] = {TX(603), Value(2.6), made(SHAPE(92), {TX(607)})}; invoke(t21470, NM(890), SITE(13874), t21471, uint32_t(3)); }); })); spread(t21469, ({ const Value t21474 = ({ const Value t21472 = l_12832; ({ const Value t21473[] = {Value(1.0)}; invoke(t21472, NM(187), SITE(13875), t21473, uint32_t(1)); }); }); ({ const Value t21475[] = {Value(function(w1324, "", 1, {S37_12831}, 2))}; invoke(t21474, NM(41), SITE(13876), t21475, uint32_t(1)); }); })); const Value t21469r = invoke(t21468, NM(232), SITE(13877), t21469->a, uint32_t(t21469->n)); keep(t21469); t21469r; }); })});
} }
(void)(co_await Each{({ const Value t21476 = S37_12831; ({ Arr* t21477 = array(2); t21477->push(({ const Value t21478 = c2_12833; ({ const Value t21479[] = {TX(452), Value(2.4)}; invoke(t21478, NM(890), SITE(13878), t21479, uint32_t(2)); }); })); spread(t21477, ({ const Value t21482 = ({ const Value t21480 = l_12832; ({ const Value t21481[] = {Value(1.0)}; invoke(t21480, NM(187), SITE(13879), t21481, uint32_t(1)); }); }); ({ const Value t21483[] = {Value(function(w1325, "", 1, {}, 2))}; invoke(t21482, NM(41), SITE(13880), t21483, uint32_t(1)); }); })); const Value t21477r = invoke(t21476, NM(232), SITE(13881), t21477->a, uint32_t(t21477->n)); keep(t21477); t21477r; }); })});
(void)(co_await Each{({ const Value t21484 = S37_12831; ({ Arr* t21485 = array(1); spread(t21485, ({ const Value t21486 = l_12832; ({ const Value t21487[] = {Value(function(w1326, "", 1, {}, 2))}; invoke(t21486, NM(41), SITE(13882), t21487, uint32_t(1)); }); })); const Value t21485r = invoke(t21484, NM(232), SITE(13883), t21485->a, uint32_t(t21485->n)); keep(t21485); t21485r; }); })});
co_return undefined;
}
Value w1321(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1321(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// head5 35929
Value f1425(Value f3_13269, Value c2_13212, Value q2_13218, double turn4_13237, double bob_13231) { 
return f1424(Value(function(w1426, "", 0, {c2_13212, q2_13218, Value(turn4_13237), f3_13269}, 2)), c2_13212, bob_13231);
}
// function 36651
Value w1448(const Call& c) { (void)c;   const Value f3_13382 = c.fn->held_()[0]; const Value x_13383 = c.fn->held_()[1]; const Value y_13384 = c.fn->held_()[2];  Value q2_13386 = c[0]; 
return Value(((((({ Value t23382 = get(q2_13386, NM(107), SITE(15453)); (num(t23382) * num(get(f3_13382, NM(107), SITE(15454)))); }) > 0.0) && ({ Value t23383 = get(q2_13386, NM(994), SITE(15455)); equal(t23383, get(f3_13382, NM(994), SITE(15456))); })) && (std::fabs((num(element(({ Value t23384 = get(q2_13386, NM(190), SITE(15457)); element(t23384, (num(lengthOf(get(q2_13386, NM(190), SITE(15458)), SITE(15459))) - 1.0)); }), 0.0)) - num(x_13383))) < 26.0)) && (std::fabs((num(element(({ Value t23385 = get(q2_13386, NM(190), SITE(15460)); element(t23385, (num(lengthOf(get(q2_13386, NM(190), SITE(15461)), SITE(15462))) - 1.0)); }), 1.0)) - num(y_13384))) < 5.0)));
}
// crease 41485
Value f1579(Value q2_14433, double al_14434, Value lit6_14315, Value ctx_14280, Value lum2_14301, double u_14306, Value base9_14308, Value topL_14311, Value footL_14312, Value fill_14300, Value d_14287) { 
if ((!truthy(q2_14433) || !truthy(lengthOf(lit6_14315, SITE(16856))))) {
return undefined;
}
(void)({ const Value t25504 = TX(1481); set(ctx_14280, NM(131), t25504, SITE(16857)); t25504; });
(void)f1560(Value(1.0), Value((al_14434 * 0.8)), u_14306, ctx_14280, base9_14308);
(void)({ const Value t25505 = ctx_14280; ({ const Value t25506[] = {q2_14433}; invoke(t25505, NM(136), SITE(16858), t25506, uint32_t(1)); }); });
(void)f1577(q2_14433, 0.9, (al_14434 * (less(lum2_14301, Value(0.16), 0) ? 0.4 : 0.5)), 0.0, lit6_14315, ctx_14280, u_14306, topL_14311, footL_14312, lum2_14301, fill_14300, d_14287, base9_14308);
return undefined;
}
// function 42598
Value w1625(const Call& c) { Globals& G = *now_; (void)c;   const double v_14735 = num(c.fn->held_()[0]); const Value sd_14710 = c.fn->held_()[1]; const Value m3_14700 = c.fn->held_()[2];  Value p_14738 = c[0]; 
return Value(({ Value t26855 = element(p_14738, 1.0); (num(t26855) - (((v_14735 + 1.7) + (0.5 * num(({ const Value t26854[] = {sd_14710, Value(1012.0), Value((num(element(p_14738, 3.0)) / 15.0))}; call(G.noise_30, undefined, t26854, uint32_t(3)); })))) * num(m3_14700))); }));
}
// pt 42603
Value f1629(Value X_14745, Value v_14746, Value PX_14693, Value z_14699, Value m3_14700, Value PY_14694, Value world_14695) { 
return listed({({ const Value t26863[] = {X_14745, z_14699}; call(PX_14693, undefined, t26863, uint32_t(2)); }), Value(({ Value t26864 = f1620(X_14745, PY_14694, world_14695, z_14699); (num(t26864) - (num(v_14746) * num(m3_14700))); }))});
}
// function 43746
Value w1685(const Call& c) { Globals& G = *now_; (void)c;   const Value world_15079 = c.fn->held_()[0]; const double l_15178 = num(c.fn->held_()[1]); const double n3_15174 = num(c.fn->held_()[2]);  Value X_15179 = c[0]; 
return Value(({ double t27396 = ({ Value t27395 = ({ const Value t27392[] = {({ const Value t27393 = world_15079; ({ const Value t27394[] = {X_15179}; invoke(t27393, NM(87), SITE(18147), t27394, uint32_t(1)); }); })}; call(G.base_39, undefined, t27392, uint32_t(1)); }); (num(t27395) - G.OURS_33); }); (t27396 + (G.LANE_32 * (l_15178 - n3_15174))); }));
}
// solid3 43849
Value f1706(Value z_15326, Value k_15327, double a2_15328, double W6_15329, Value on13_15330, double w_15331, Value parts3_15303, Value c2_15275, Value M6_15288, Value bare6_15301, Value Q_15287, Value PX_15276, Value PY_15277, Value H5_15293, Value X02_15289, Value dX_15291, Value css11_15279, Value smear_15284, Value A_2_15302, Value mixc12_15280, Value WHITE30_15282, Value L2_15281, Value white2_15298) { Globals& G = *now_; if (missing(w_15331)) w_15331 = 1.0; 
for (Walk t27664(parts3_15303); t27664.next();) { Value q2_15332 = t27664.now();
{
if (equal(get(get(q2_15332, NM(107), SITE(18310)), NM(9), SITE(18311)), TX(5))) {
continue;
}
Value l_15333 = ({ Value t27665 = get(q2_15332, NM(100), SITE(18312)); f1705(w_15331, t27665, get(q2_15332, NM(169), SITE(18313)), smear_15284, A_2_15302); });
Value from3_15334 = get(q2_15332, NM(100), SITE(18314)); Box* any2_15335 = box(Value(false));
(void)({ const Value t27666 = c2_15275; invoke(t27666, NM(132), SITE(18315), nullptr, uint32_t(0)); });
for (Walk t27667(({ Arr* t27669 = array(2); spread(t27669, l_15333); t27669->push(listed({get(q2_15332, NM(169), SITE(18316)), get(q2_15332, NM(169), SITE(18317))})); Value{t27669}; })); t27667.next();) { const Value t27668 = listOf(t27667.now()); Value g0_15336 = element(t27668, 0.0); Value g1_15337 = element(t27668, 1.0);
{
if (less(g0_15336, add(from3_15334, Value(0.05)), 1)) {
{
Box* pen7_15338 = box(Value(false));
double i0_15340 = (std::floor(((num(from3_15334) - num(X02_15289)) / num(dX_15291))) + 1.0); double i1_15341 = (std::ceil(((num(g0_15336) - num(X02_15289)) / num(dX_15291))) - 1.0);
(void)({ Value t27671 = from3_15334; f1707(t27671, ({ const Value t27670[] = {Value((i0_15340 - 1.0)), Value(0.0), M6_15288}; call(G.clamp8_1173, undefined, t27670, uint32_t(3)); }), M6_15288, bare6_15301, on13_15330, Q_15287, pen7_15338, z_15326, PX_15276, PY_15277, H5_15293, c2_15275, any2_15335); });
{ double i_15347 = i0_15340;
for (; (i_15347 <= i1_15341); (i_15347 = (i_15347 + 1.0))) {
(void)({ Value t27673 = add(X02_15289, Value((i_15347 * num(dX_15291)))); f1707(t27673, Value(i_15347), M6_15288, bare6_15301, on13_15330, Q_15287, pen7_15338, z_15326, PX_15276, PY_15277, H5_15293, c2_15275, any2_15335); });
} }
(void)f1707(g0_15336, ({ const Value t27674[] = {Value((i1_15341 + 1.0)), Value(0.0), M6_15288}; call(G.clamp8_1173, undefined, t27674, uint32_t(3)); }), M6_15288, bare6_15301, on13_15330, Q_15287, pen7_15338, z_15326, PX_15276, PY_15277, H5_15293, c2_15275, any2_15335);
}
}
(void)(from3_15334 = Value(Jmax(num(from3_15334), num(g1_15337))));
}
}
if (!truthy(any2_15335->v)) {
continue;
}
(void)({ const Value t27676 = ({ const Value t27675[] = {f1702(k_15327, mixc12_15280, WHITE30_15282, L2_15281, white2_15298), Value((a2_15328 * f1704(get(get(q2_15332, NM(107), SITE(18318)), NM(229), SITE(18319)))))}; call(css11_15279, undefined, t27675, uint32_t(2)); }); set(c2_15275, NM(131), t27676, SITE(18320)); t27676; });
(void)({ const double t27677 = W6_15329; set(c2_15275, NM(135), Value(t27677), SITE(18321)); t27677; });
(void)({ const Value t27678 = c2_15275; invoke(t27678, NM(136), SITE(18322), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 43917
Value w1721(const Call& c) { (void)c;   Box* l_15385 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_15386 = c[0]; 
return Value(({ Value t27738 = get(q2_15386, NM(86), SITE(18357)); less(t27738, add(l_15385->v, Value(0.55)), 1); }));
}
// step3 51330
double f1944(double i_17963, Value l_17944) { 
return Jmin(5.0, std::ceil(((num(element(l_17944, (i_17963 + 3.0))) - 28.0) / 4.4)));
}
// littles13 51977
Value f1979(Box* s2_17141, Value world_17120, Box* RG_17132, Box* land_17136, Box* motor_17242, Box* PX_17150, Value box10_17119, Box* f3_17139, Box* dz_17131, Box* right_17149, Box* clearOf_17261, Box* L2_17171, Box* white2_17165, Box* here3_17142, Box* bare6_17162, Box* autumn2_17161, Box* sunEl_17154, Box* doy_17160, Value rested_17306, Box* carX_17145, Box* near11_17254, Value cuts_17262, Value rill_17192, Box* seaNow_17236) { Globals& G = *now_; 
double G14_18249 = 210.0; Value out8_18250 = Value(array());
{ Box* i_18251 = box(Value(std::floor(((num(s2_17141->v) - 640.0) / G14_18249))));
for (bool t34405 = false;; t34405 = true) { if (t34405) { i_18251 = box(i_18251->v); (i_18251->v = Value((num(i_18251->v) + 1.0)));
 } if (!({ Value t34406 = i_18251->v; less(t34406, Value(std::floor((num(add(s2_17141->v, Value(960.0))) / G14_18249))), 2); })) break;
{
if ((({ Value t34409 = ({ const Value t34407[] = {get(world_17120, NM(72), SITE(22184)), Value(960.0), i_18251->v}; call(G.hash_29, undefined, t34407, uint32_t(3)); }); less(t34409, ({ const Value t34408 = get(get(world_17120, NM(62), SITE(22185)), NM(891), SITE(22186)); truthy(t34408) ? t34408 : Value(0.74); }), 1); }) && ({ double t34411 = Jmod(num(i_18251->v), 37.0); !(t34411 == double(i32((num(({ const Value t34410[] = {get(world_17120, NM(72), SITE(22187)), Value(965.0), Value(std::floor((num(i_18251->v) / 37.0)))}; call(G.hash_29, undefined, t34410, uint32_t(3)); })) * 37.0)) | i32(0.0))); }))) {
continue;
}
double X_18252 = (num(({ Value t34413 = add(i_18251->v, Value(0.15)); add(t34413, Value((0.7 * num(({ const Value t34412[] = {get(world_17120, NM(72), SITE(22188)), Value(961.0), i_18251->v}; call(G.hash_29, undefined, t34412, uint32_t(3)); }))))); })) * G14_18249); Value RR_18253 = element(RG_17132->v, get(({ const Value t34414 = world_17120; ({ const Value t34415[] = {Value(X_18252), Value(12.0)}; invoke(t34414, NM(6), SITE(22189), t34415, uint32_t(2)); }); }), NM(348), SITE(22190))); Value l_18254 = get(RR_18253, NM(1140), SITE(22191)); Value rare4_18255 = ({ const Value t34418 = get(RR_18253, NM(1403), SITE(22192)); !truthy(t34418) ? t34418 : Value(({ double t34417 = Jmod(num(i_18251->v), 37.0); (t34417 == double(i32((num(({ const Value t34416[] = {get(world_17120, NM(72), SITE(22193)), Value(965.0), Value(std::floor((num(i_18251->v) / 37.0)))}; call(G.hash_29, undefined, t34416, uint32_t(3)); })) * 37.0)) | i32(0.0))); })); }); Value li_18256 = (truthy(rare4_18255) ? get(RR_18253, NM(1403), SITE(22194)) : l_18254);
if (!truthy(lengthOf(li_18256, SITE(22195)))) {
continue;
}
double a2_18257 = ({ Value t34422 = ({ const Value t34419[] = {get(world_17120, NM(72), SITE(22196)), (truthy(rare4_18255) ? Value(std::floor((num(i_18251->v) / 37.0))) : i_18251->v), Value((truthy(rare4_18255) ? 3.0 : 2.0))}; call(G.spread_1429, undefined, t34419, uint32_t(3)); }); (num(t34422) * num(({ const Value t34420 = li_18256; ({ const Value t34421[] = {Value(function(w1980, "", 2, {}, 2)), Value(0.0)}; invoke(t34420, NM(473), SITE(22197), t34421, uint32_t(2)); }); }))); }); Value p_18258 = element(li_18256, 0.0);
for (Walk t34423(li_18256); t34423.next();) { Value r_18264 = t34423.now();
if (((a2_18257 = ({ double t34424 = a2_18257; (t34424 - num(element(r_18264, 1.0))); })) <= 0.0)) {
{
(void)(p_18258 = r_18264);
break;
}
}
}
if (truthy((truthy(({ const Value t34428 = get(land_17136->v, NM(77), SITE(22201)); ({ const Value t34429[] = {element(p_18258, 0.0)}; invoke(t34428, NM(1357), SITE(22202), t34429, uint32_t(1)); }); })) ? Value(!truthy(element(p_18258, 2.0))) : ({ const bool t34427 = !truthy(element(p_18258, 2.0)); !t34427 ? Value(t34427) : ({ const Value t34425 = get(get(land_17136->v, NM(77), SITE(22198)), NM(1404), SITE(22199)); ({ const Value t34426[] = {element(p_18258, 0.0)}; invoke(t34425, NM(10), SITE(22200), t34426, uint32_t(1)); }); }); })))) {
continue;
}
Value z_18259 = (truthy(element(p_18258, 2.0)) ? ({ const Value t34430[] = {element(p_18258, 2.0), element(p_18258, 3.0), ({ const Value t34431[] = {get(world_17120, NM(72), SITE(22203)), Value(963.0), i_18251->v}; call(G.hash_29, undefined, t34431, uint32_t(3)); })}; call(G.mix_26, undefined, t34430, uint32_t(3)); }) : ({ Value t34434 = f2137(Value(X_18252), world_17120); add(t34434, Value((truthy(({ const Value t34432 = get(land_17136->v, NM(77), SITE(22204)); ({ const Value t34433[] = {Value(X_18252), Value((-1.0))}; invoke(t34432, NM(480), SITE(22205), t34433, uint32_t(2)); }); })) ? 4.3 : 3.2))); }));
if (truthy(({ const Value t34437 = ({ const Value t34436 = ({ const Value t34435 = motor_17242->v; !truthy(t34435) ? t34435 : Value(less(z_18259, Value(45.0), 1)); }); !truthy(t34436) ? t34436 : Value(less(z_18259, Value(56.0), 0)); }); !truthy(t34437) ? t34437 : element(p_18258, 2.0); }))) {
continue;
}
double wander_18260 = ((equal(element(p_18258, 0.0), TX(948)) || equal(element(p_18258, 0.0), TX(1649))) ? 700.0 : (equal(element(p_18258, 0.0), TX(1648)) ? 230.0 : (equal(element(p_18258, 0.0), TX(1647)) ? 340.0 : (equal(element(p_18258, 0.0), TX(1646)) ? 200.0 : 120.0))));
Value x_18261 = f2094(Value(X_18252), z_18259, carX_17145, s2_17141, f3_17139, dz_17131);
if (truthy(({ const bool t34446 = (((less(x_18261, Value(({ double t34439 = (num(get(box10_17119, NM(0), SITE(22206))) - 60.0); (t34439 - ({ double t34438 = (wander_18260 * num(f3_17139->v)); (t34438 / num(add(z_18259, dz_17131->v))); })); })), 0) || less(x_18261, ({ Value t34441 = add(right_17149->v, Value(60.0)); add(t34441, Value(({ double t34440 = (wander_18260 * num(f3_17139->v)); (t34440 / num(add(z_18259, dz_17131->v))); }))); }), 1)) || !f2146(Value(X_18252), Value((less(z_18259, Value(45.0), 1) ? 60.0 : 16.0)), near11_17254)) || ((!truthy(element(p_18258, 2.0)) || less(z_18259, Value(80.0), 0)) && f2147(X_18252, cuts_17262))); t34446 ? Value(t34446) : ({ const bool t34445 = (!truthy(element(p_18258, 2.0)) && less(f2137(Value(X_18252), world_17120), Value(41.0), 1)); !t34445 ? Value(t34445) : ({ const Value t34444 = ({ const Value t34442 = G.ONFOOT_1428; ({ const Value t34443[] = {element(p_18258, 0.0)}; invoke(t34442, NM(10), SITE(22207), t34443, uint32_t(1)); }); }); truthy(t34444) ? t34444 : element(p_18258, 4.0); }); }); }))) {
continue;
}
if (!({ Value t34447 = z_18259; Value t34448 = element(p_18258, 0.0); f1977(X_18252, t34447, t34448, !!truthy(element(p_18258, 2.0)), RR_18253, world_17120, land_17136, rill_17192, seaNow_17236); })) {
{
Value z2_18265 = Value(0.0);
if (truthy(({ const Value t34453 = element(p_18258, 2.0); !truthy(t34453) ? t34453 : Value(!truthy(({ Value t34450; t34450 = ({ const Value t34451 = get(get(world_17120, NM(62), SITE(22208)), NM(1401), SITE(22209)); if (t34451.none()) goto L34449; ({ const Value t34452[] = {element(p_18258, 0.0)}; invoke(t34451, NM(10), SITE(22210), t34452, uint32_t(1)); }); }); L34449: t34450; }))); }))) {
{
for (Walk t34454(listed({Value(0.0), Value(0.25), Value(0.5), Value(0.75), Value(1.0), Value(1.4), Value(1.9)})); t34454.next();) { Value u_18266 = t34454.now();
if (({ Value t34458 = ({ Value t34457 = element(p_18258, 2.0); add(t34457, Value((({ double t34456 = ({ Value t34455 = element(p_18258, 3.0); Jmax(num(t34455), num(add(element(p_18258, 2.0), Value(8.0)))); }); (t34456 - num(element(p_18258, 2.0))); }) * num(u_18266)))); }); f1977(X_18252, t34458, element(p_18258, 0.0), true, RR_18253, world_17120, land_17136, rill_17192, seaNow_17236); })) {
{
(void)(z2_18265 = ({ Value t34461 = element(p_18258, 2.0); add(t34461, Value((({ double t34460 = ({ Value t34459 = element(p_18258, 3.0); Jmax(num(t34459), num(add(element(p_18258, 2.0), Value(8.0)))); }); (t34460 - num(element(p_18258, 2.0))); }) * num(u_18266)))); }));
break;
}
}
}
}
}
if (!truthy(z2_18265)) {
continue;
}
(void)(z_18259 = z2_18265);
}
}
if (truthy(({ const Value t34473 = ({ const Value t34466 = ({ const Value t34462 = get(land_17136->v, NM(77), SITE(22211)); ({ const Value t34463[] = {element(p_18258, 0.0)}; invoke(t34462, NM(1357), SITE(22212), t34463, uint32_t(1)); }); }); !truthy(t34466) ? t34466 : Value(!truthy(({ const Value t34464 = get(land_17136->v, NM(77), SITE(22213)); ({ const Value t34465[] = {Value(X_18252), z_18259, Value((-1.0))}; invoke(t34464, NM(1405), SITE(22214), t34465, uint32_t(3)); }); }))); }); truthy(t34473) ? t34473 : ({ const Value t34472 = ({ const Value t34469 = ({ const Value t34467 = G.ASTRIDE_802; ({ const Value t34468[] = {element(p_18258, 0.0)}; invoke(t34467, NM(10), SITE(22215), t34468, uint32_t(1)); }); }); !truthy(t34469) ? t34469 : Value(!truthy(element(p_18258, 2.0))); }); !truthy(t34472) ? t34472 : Value(!truthy(({ const Value t34470 = get(land_17136->v, NM(77), SITE(22216)); ({ const Value t34471[] = {Value(X_18252), Value((-1.0))}; invoke(t34470, NM(425), SITE(22217), t34471, uint32_t(2)); }); }))); }); }))) {
continue;
}
if (truthy(({ const Value t34477 = element(p_18258, 5.0); !truthy(t34477) ? t34477 : Value(!truthy(({ const Value t34474 = p_18258; const Value t34475 = element(t34474, Value(5.0)); ({ const Value t34476[] = {made(SHAPE(374), {get(L2_17171->v, NM(179), SITE(22218)), white2_17165->v, here3_17142->v, Value((1.0 - num(bare6_17162->v))), autumn2_17161->v, sunEl_17154->v, doy_17160->v})}; call(t34475, t34474, t34476, uint32_t(1)); }); }))); }))) {
continue;
}
(void)({ const Value t34478 = out8_18250; ({ const Value t34479[] = {made(SHAPE(375), {Value(X_18252), z_18259, element(p_18258, 0.0), (less(i_18251->v, Value(0.0), 0) ? Value((1000000.0 - num(i_18251->v))) : i_18251->v), Value(function(w1981, "r", 1, {world_17120, Value(reinterpret_cast<uint64_t>(i_18251), 0)}, 2))})}; invoke(t34478, NM(5), SITE(22219), t34479, uint32_t(1)); }); });
}
} }
for (Walk t34480(({ double t34481 = (num(s2_17141->v) - 330.0); f1978(Value(t34481), add(s2_17141->v, Value(720.0)), Value((-1.0)), land_17136, L2_17171, white2_17165, here3_17142, bare6_17162, autumn2_17161, sunEl_17154, doy_17160); })); t34480.next();) { Value q2_18268 = t34480.now();
{
Value x_18269 = ({ Value t34482 = get(q2_18268, NM(81), SITE(22220)); f2094(t34482, get(q2_18268, NM(74), SITE(22221)), carX_17145, s2_17141, f3_17139, dz_17131); }); double m3_18270 = ({ double t34483 = (40.0 * num(f3_17139->v)); (t34483 / num(add(get(q2_18268, NM(74), SITE(22222)), dz_17131->v))); });
if ((less(x_18269, Value((num(get(box10_17119, NM(0), SITE(22223))) - m3_18270)), 1) && less(x_18269, add(right_17149->v, Value(m3_18270)), 0))) {
(void)({ const Value t34484 = out8_18250; ({ const Value t34485[] = {q2_18268}; invoke(t34484, NM(5), SITE(22224), t34485, uint32_t(1)); }); });
}
}
}
return out8_18250;
}
// tone 53176
Value w2074(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_17211 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_18857 = c.fn->held_()[1]; Box* L2_17171 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value o_18856 = c.fn->held_()[3]; Box* ground4_17204 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* airy2_17209 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value st4_17121 = c.fn->held_()[6]; Box* here3_17142 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value q3_18885 = c[0]; 
return ({ const Value t36222[] = {f2070(q3_18885, tone3_17211, z_18857, L2_17171, o_18856, ground4_17204, airy2_17209, st4_17121, here3_17142)}; call(G.hexOf2_1374, undefined, t36222, uint32_t(1)); });
}
// dry6 49899
Value f2111(Value q2_19122, Value world_17120, Box* bare6_17162) { Globals& G = *now_; 
return (truthy(get(get(world_17120, NM(62), SITE(23525)), NM(1308), SITE(23526))) ? q2_19122 : ({ const Value t36712[] = {q2_19122, listed({Value(126.0), Value(112.0), Value(78.0)}), Value((num(bare6_17162->v) * 0.3))}; call(G.mixc_1313, undefined, t36712, uint32_t(3)); }));
}
Value w2111(const Call& c) { (void)c; const Value world_17120 = c.fn->held_()[0]; Box* bare6_17162 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2111(c[0], world_17120, bare6_17162)); }
// function 52502
Value w2179(const Call& c) { (void)c;   const double X_19442 = num(c.fn->held_()[0]);  Value q2_19443 = c[0]; 
return Value(((equal(get(q2_19443, NM(20), SITE(23735)), TX(5)) && less(Value(X_19442), get(q2_19443, NM(100), SITE(23736)), 1)) && less(Value(X_19442), get(q2_19443, NM(169), SITE(23737)), 0)));
}
// hut3 55216
Value f2224(Value K_19710, Value x_19711, Value y_19712, Value m3_19713, Value o_19714) { Globals& G = *now_; 
const Value t37628 = K_19710; needObject(t37628); Value c2_19715 = get(t37628, NM(99), SITE(24184)); Value css11_19716 = get(t37628, NM(188), SITE(24185)); Value mixc12_19717 = get(t37628, NM(189), SITE(24186)); Value L2_19718 = get(t37628, NM(190), SITE(24187)); Value type_19720 = get(({ const Value t37629 = get(K_19710, NM(90), SITE(24188)); ({ const Value t37630[] = {get(o_19714, NM(76), SITE(24189)), Value(12.0)}; invoke(t37629, NM(6), SITE(24190), t37630, uint32_t(2)); }); }), NM(348), SITE(24191)); Value k_19721 = ({ const Value t37631 = element(G.HOUSE_1507, type_19720); !t37631.none() ? t37631 : Value(5.0); }); Value dim6_19722 = Value(function(w2226, "dim6", 1, {css11_19716, mixc12_19717, K_19710, o_19714, L2_19718}, 2)); Value X_19724 = Value(function(w2228, "X", 1, {x_19711, m3_19713}, 2)); Value Yb_19725 = Value(function(w2229, "Yb", 1, {y_19712, m3_19713}, 2));
(void)({ const Value t37636 = ({ const Value t37632[] = {({ const Value t37633[] = {get(K_19710, NM(195), SITE(24192)), get(L2_19718, NM(238), SITE(24193)), ({ const Value t37634 = K_19710; ({ const Value t37635[] = {get(o_19714, NM(74), SITE(24194))}; invoke(t37634, NM(256), SITE(24195), t37635, uint32_t(1)); }); })}; call(mixc12_19717, undefined, t37633, uint32_t(3)); }), Value((less(get(o_19714, NM(74), SITE(24196)), Value(1000.0), 1) ? 0.0 : 0.5))}; call(css11_19716, undefined, t37632, uint32_t(2)); }); set(c2_19715, NM(131), t37636, SITE(24197)); t37636; });
(void)({ const double t37637 = 0.7; set(c2_19715, NM(135), Value(t37637), SITE(24198)); t37637; });
Value walls2_19727 = Value(array()); Value WOOD5_19730 = ({ Value t37638 = listed({listed({Value(122.0), Value(84.0), Value(56.0)}), listed({Value(104.0), Value(74.0), Value(52.0)}), listed({Value(146.0), Value(104.0), Value(70.0)}), listed({Value(92.0), Value(70.0), Value(54.0)})}); element(t37638, double(i32((num(f2225(3.0, K_19710, o_19714)) * 4.0)) | i32(0.0))); }); double w_19731 = (9.0 + (4.0 * num(f2225(2.0, K_19710, o_19714))));
double W6_19732 = w_19731;
if (equal(k_19721, Value(0.0))) {
{
Value q2_19754 = ({ Value t37639 = listed({listed({Value(222.0), Value(178.0), Value(120.0)}), listed({Value(226.0), Value(196.0), Value(150.0)}), listed({Value(206.0), Value(142.0), Value(112.0)}), listed({Value(232.0), Value(214.0), Value(180.0)}), listed({Value(214.0), Value(160.0), Value(104.0)})}); element(t37639, double(i32((num(f2225(4.0, K_19710, o_19714)) * 5.0)) | i32(0.0))); });
(void)({ double t37640 = (W6_19732 = w_19731); double t37641 = (6.0 + (3.0 * double(less(f2225(5.0, K_19710, o_19714), Value(0.4), 0)))); f2232(0.0, t37640, t37641, 1.8, q2_19754, listed({Value(166.0), Value(98.0), Value(72.0)}), walls2_19727, dim6_19722, css11_19716, mixc12_19717, K_19710, o_19714, L2_19718, c2_19715, X_19724, Yb_19725, x_19711, m3_19713, y_19712); });
if (truthy(get(o_19714, NM(349), SITE(24199)))) {
{
(void)({ Value t37642 = listed({Value(226.0), Value(208.0), Value(196.0)}); f2232((w_19731 + 0.4), 7.0, 5.0, 1.4, t37642, listed({Value(166.0), Value(98.0), Value(72.0)}), walls2_19727, dim6_19722, css11_19716, mixc12_19717, K_19710, o_19714, L2_19718, c2_19715, X_19724, Yb_19725, x_19711, m3_19713, y_19712); });
(void)(W6_19732 = (W6_19732 + 7.0));
}
}
if ((less(f2225(6.0, K_19710, o_19714), Value(0.5), 0) && less(m3_19713, Value(0.5), 1))) {
(void)({ Value t37643 = listed({listed({Value((W6_19732 + 2.0)), Value(0.0)}), listed({Value((W6_19732 + 1.2)), Value(4.0)}), listed({Value((W6_19732 + 2.4)), Value(13.0)}), listed({Value((W6_19732 + 3.6)), Value(4.0)}), listed({Value((W6_19732 + 2.8)), Value(0.0)})}); f2230(t37643, f2226(listed({Value(48.0), Value(68.0), Value(48.0)}), css11_19716, mixc12_19717, K_19710, o_19714, L2_19718), c2_19715, X_19724, Yb_19725, x_19711, m3_19713, y_19712); });
}
}
} else {
if (equal(k_19721, Value(1.0))) {
{
(void)({ double t37645 = (W6_19732 = (w_19731 + 3.0)); Value t37646 = ({ Value t37644 = listed({listed({Value(228.0), Value(222.0), Value(206.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(214.0), Value(190.0), Value(168.0)})}); element(t37644, double(i32((num(f2225(4.0, K_19710, o_19714)) * 3.0)) | i32(0.0))); }); f2231(0.0, t37645, 7.4, 2.8, t37646, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_19727, dim6_19722, css11_19716, mixc12_19717, K_19710, o_19714, L2_19718, c2_19715, X_19724, Yb_19725, x_19711, m3_19713, y_19712); });
if (truthy(get(o_19714, NM(349), SITE(24200)))) {
(void)({ double t37647 = W6_19732; f2232(t37647, 12.0, 6.0, 2.4, WOOD5_19730, listed({Value(128.0), Value(118.0), Value(108.0)}), walls2_19727, dim6_19722, css11_19716, mixc12_19717, K_19710, o_19714, L2_19718, c2_19715, X_19724, Yb_19725, x_19711, m3_19713, y_19712); });
}
}
} else {
if (equal(k_19721, Value(2.0))) {
{
(void)({ double t37648 = (W6_19732 = (w_19731 * 0.7)); Value t37649 = listed({Value(150.0), Value(144.0), Value(134.0)}); f2231(0.0, t37648, 2.6, 2.0, t37649, listed({Value(116.0), Value(112.0), Value(108.0)}), undefined, walls2_19727, dim6_19722, css11_19716, mixc12_19717, K_19710, o_19714, L2_19718, c2_19715, X_19724, Yb_19725, x_19711, m3_19713, y_19712); });
}
} else {
if (equal(k_19721, Value(3.0))) {
{
(void)({ double t37650 = (W6_19732 = (w_19731 * 0.85)); Value t37651 = listed({Value(214.0), Value(206.0), Value(188.0)}); f2231(0.0, t37650, 5.0, 2.4, t37651, listed({Value(128.0), Value(112.0), Value(98.0)}), WOOD5_19730, walls2_19727, dim6_19722, css11_19716, mixc12_19717, K_19710, o_19714, L2_19718, c2_19715, X_19724, Yb_19725, x_19711, m3_19713, y_19712); });
if (truthy(get(o_19714, NM(349), SITE(24201)))) {
(void)({ double t37652 = (W6_19732 + 3.0); f2232(t37652, 11.0, 3.6, 2.6, WOOD5_19730, listed({Value(128.0), Value(112.0), Value(98.0)}), walls2_19727, dim6_19722, css11_19716, mixc12_19717, K_19710, o_19714, L2_19718, c2_19715, X_19724, Yb_19725, x_19711, m3_19713, y_19712); });
}
}
} else {
if (equal(k_19721, Value(4.0))) {
{
if (less(f2225(4.0, K_19710, o_19714), Value(0.5), 0)) {
(void)({ double t37653 = (W6_19732 = (w_19731 * 0.8)); Value t37654 = listed({Value(196.0), Value(184.0), Value(162.0)}); f2231(0.0, t37653, 7.0, 2.8, t37654, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_19727, dim6_19722, css11_19716, mixc12_19717, K_19710, o_19714, L2_19718, c2_19715, X_19724, Yb_19725, x_19711, m3_19713, y_19712); });
} else {
(void)({ double t37655 = (W6_19732 = (w_19731 * 0.8)); Value t37656 = listed({Value(200.0), Value(192.0), Value(176.0)}); Value t37657 = listed({Value(128.0), Value(118.0), Value(108.0)}); f2231(0.0, t37655, 6.4, 2.8, t37656, t37657, listed({Value(104.0), Value(76.0), Value(56.0)}), walls2_19727, dim6_19722, css11_19716, mixc12_19717, K_19710, o_19714, L2_19718, c2_19715, X_19724, Yb_19725, x_19711, m3_19713, y_19712); });
}
if (truthy(get(o_19714, NM(349), SITE(24202)))) {
(void)({ double t37658 = (W6_19732 + 1.0); Value t37659 = listed({Value(186.0), Value(174.0), Value(152.0)}); f2231(t37658, 6.0, 5.0, 2.4, t37659, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_19727, dim6_19722, css11_19716, mixc12_19717, K_19710, o_19714, L2_19718, c2_19715, X_19724, Yb_19725, x_19711, m3_19713, y_19712); });
}
}
} else {
{
(void)({ double t37660 = (W6_19732 = (w_19731 + 1.0)); Value t37661 = listed({Value(224.0), Value(216.0), Value(198.0)}); f2231(0.0, t37660, 6.0, 3.2, t37661, listed({Value(118.0), Value(86.0), Value(68.0)}), WOOD5_19730, walls2_19727, dim6_19722, css11_19716, mixc12_19717, K_19710, o_19714, L2_19718, c2_19715, X_19724, Yb_19725, x_19711, m3_19713, y_19712); });
if (truthy(get(o_19714, NM(349), SITE(24203)))) {
(void)({ double t37662 = W6_19732; f2232(t37662, 13.0, 4.8, 3.2, WOOD5_19730, listed({Value(118.0), Value(86.0), Value(68.0)}), walls2_19727, dim6_19722, css11_19716, mixc12_19717, K_19710, o_19714, L2_19718, c2_19715, X_19724, Yb_19725, x_19711, m3_19713, y_19712); });
}
}
}
}
}
}
}
if (less(m3_19713, Value(0.6), 1)) {
(void)({ const Value t37663[] = {c2_19715, walls2_19727, X_19724, Yb_19725, m3_19713, dim6_19722}; call(G.panes_463, undefined, t37663, uint32_t(6)); });
}
if (less(get(o_19714, NM(180), SITE(24204)), Value(0.01), 1)) {
{
Value s2_19755 = ({ const Value t37664[] = {Value((1.5 * num(m3_19713))), Value(1.0), Value(2.2)}; call(G.clamp_25, undefined, t37664, uint32_t(3)); });
(void)({ const Value t37666 = ({ const Value t37665[] = {G.WARM3_262, get(o_19714, NM(180), SITE(24205))}; call(css11_19716, undefined, t37665, uint32_t(2)); }); set(c2_19715, NM(49), t37666, SITE(24206)); t37666; });
(void)({ const Value t37667 = c2_19715; ({ const Value t37668[] = {f2228(Value((W6_19732 * 0.2)), x_19711, m3_19713), Value(f2229(Value(2.6), y_19712, m3_19713)), s2_19755, Value((num(s2_19755) * 1.1))}; invoke(t37667, NM(235), SITE(24207), t37668, uint32_t(4)); }); });
if (less(f2225(8.0, K_19710, o_19714), Value(0.6), 0)) {
(void)({ const Value t37669 = c2_19715; ({ const Value t37670[] = {f2228(Value((W6_19732 * 0.62)), x_19711, m3_19713), Value(f2229(Value(2.6), y_19712, m3_19713)), s2_19755, Value((num(s2_19755) * 1.1))}; invoke(t37669, NM(235), SITE(24208), t37670, uint32_t(4)); }); });
}
if (less(f2225(9.0, K_19710, o_19714), Value(0.4), 0)) {
(void)({ const Value t37671 = c2_19715; ({ const Value t37672[] = {f2228(Value((W6_19732 * 0.4)), x_19711, m3_19713), Value(f2229(Value(5.0), y_19712, m3_19713)), s2_19755, s2_19755}; invoke(t37671, NM(235), SITE(24209), t37672, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w2224(const Call& c) { (void)c;  return Value(f2224(c[0], c[1], c[2], c[3], c[4])); }
// function 56804
Value w2253(const Call& c) { Globals& G = *now_; (void)c;   const Value o_19839 = c.fn->held_()[0]; const Value q2_19842 = c.fn->held_()[1]; const Value K_19838 = c.fn->held_()[2]; const Value z_19840 = c.fn->held_()[3];  Value c2_19843 = c[0]; Value dim6_19844 = c[1]; Value x02_19845 = c[2]; 
(void)({ const Value t37876 = c2_19843; ({ const Value t37877[] = {Value((-num(x02_19845))), Value(0.0)}; invoke(t37876, NM(153), SITE(24368), t37877, uint32_t(2)); }); });
(void)({ const Value t37883 = ({ const Value t37878[] = {({ const Value t37879[] = {(equal(({ Value t37881; t37881 = ({ const Value t37882 = get(o_19839, NM(229), SITE(24370)); if (t37882.none()) goto L37880; element(t37882, 0.0); }); L37880: t37881; }), TX(1325)) ? get(o_19839, NM(229), SITE(24369)) : TX(1739))}; call(G.hexed_1560, undefined, t37879, uint32_t(1)); })}; call(dim6_19844, undefined, t37878, uint32_t(1)); }); set(c2_19843, NM(49), t37883, SITE(24371)); t37883; });
(void)({ const Value t37884 = c2_19843; ({ const Value t37885[] = {element(q2_19842, 0.0)}; invoke(t37884, NM(134), SITE(24372), t37885, uint32_t(1)); }); });
(void)({ const Value t37886 = c2_19843; ({ const Value t37887[] = {element(q2_19842, 0.0)}; invoke(t37886, NM(136), SITE(24373), t37887, uint32_t(1)); }); });
if ((({ Value t37888 = get(K_19838, NM(154), SITE(24374)); (num(t37888) / num(add(z_19840, get(K_19838, NM(249), SITE(24375))))); }) > 5.0)) {
{
(void)({ const Value t37889 = c2_19843; const Value t37891 = get(t37889, NM(135), SITE(24376)); const double t37892 = (num(t37891) * 0.7); set(t37889, NM(135), Value(t37892), SITE(24377)); t37892; });
(void)({ const Value t37893 = c2_19843; const Value t37895 = get(t37893, NM(151), SITE(24378)); const double t37896 = (num(t37895) * 0.5); set(t37893, NM(151), Value(t37896), SITE(24379)); t37896; });
(void)({ const Value t37897 = c2_19843; ({ const Value t37898[] = {element(q2_19842, 1.0)}; invoke(t37897, NM(136), SITE(24380), t37898, uint32_t(1)); }); });
(void)({ const Value t37899 = c2_19843; const Value t37901 = get(t37899, NM(151), SITE(24381)); const double t37902 = (num(t37901) / 0.5); set(t37899, NM(151), Value(t37902), SITE(24382)); t37902; });
}
}
return undefined;
}
// function 59030
Value w2370(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_20682 = c.fn->held_()[0]; const Value d_20683 = c.fn->held_()[1];  Value P14_20684 = c[0]; Value r_20685 = c[1]; Value i_20686 = c[2]; Value X_20687 = c[3]; Value Q_20688 = c[4]; Value K2_20689 = c[5]; Value on13_20690 = c[6]; 
Value k_20691 = ({ const Value t39532[] = {K2_20689, i_20686}; call(G.kindOf2_1670, undefined, t39532, uint32_t(2)); }); Value C3_20692 = ({ Value t39534 = G.NEON2_1566; element(t39534, ({ Value t39533 = G.COLS2_1598; element(t39533, Jmod((Jmod(num(i_20686), 6.0) + 6.0), 6.0)); })); }); Value D9_20693 = ({ Value t39536 = G.NEON2_1566; element(t39536, ({ Value t39535 = G.COLS2_1598; element(t39535, Jmod((Jmod(((num(i_20686) * 5.0) + 2.0), 6.0) + 6.0), 6.0)); })); }); Value mat5_20694 = ({ const Value t39537[] = {K2_20689}; call(G.near5_1567, undefined, t39537, uint32_t(1)); });
if (less(k_20691, Value(0.24), 0)) {
{
double w_20695 = 21.0; double h4_20696 = 5.2; Value q2_20697 = ({ Value t39539 = listed({listed({Value(198.0), Value(172.0), Value(146.0)}), listed({Value(96.0), Value(90.0), Value(104.0)}), listed({Value(186.0), Value(112.0), Value(92.0)}), listed({Value(142.0), Value(160.0), Value(162.0)})}); element(t39539, double(i32((num(({ const Value t39538[] = {Value(1.0)}; call(r_20685, undefined, t39538, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t39540 = P14_20684; ({ const Value t39541[] = {Value(0.0), Value(0.0), Value(w_20695), Value(h4_20696), q2_20697}; invoke(t39540, NM(204), SITE(25378), t39541, uint32_t(5)); }); });
{ double e_20698 = 0.0;
for (; (e_20698 < 3.0); (e_20698 = (e_20698 + 1.0))) {
{
double a2_20699 = (0.5 + (e_20698 * 7.0)); Value n3_20700 = ({ Value t39544 = G.SMALL2_1665; element(t39544, Jmod((Jmod(({ double t39543 = (num(i_20686) * 3.0); (t39543 + e_20698); }), 10.0) + 10.0), 10.0)); }); Value cc_20701 = ({ Value t39546 = G.NEON2_1566; element(t39546, ({ Value t39545 = G.COLS2_1598; element(t39545, Jmod((Jmod(num(add(i_20686, Value(e_20698))), 6.0) + 6.0), 6.0)); })); });
(void)({ const Value t39547 = P14_20684; ({ const Value t39548[] = {Value(a2_20699), Value(0.5), Value(5.9), Value(2.4), ({ const Value t39549 = K2_20689; ({ const Value t39550[] = {({ const Value t39551 = K2_20689; ({ const Value t39552[] = {({ const Value t39553 = L2_20682; ({ const Value t39554[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t39553, NM(229), SITE(25379), t39554, uint32_t(1)); }); }), listed({Value(255.0), Value(224.0), Value(176.0)}), Value((0.72 * num(({ const Value t39555 = L2_20682; ({ const Value t39556[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t39555, NM(171), SITE(25380), t39556, uint32_t(4)); }); }))))}; invoke(t39551, NM(189), SITE(25381), t39552, uint32_t(3)); }); })}; invoke(t39549, NM(188), SITE(25382), t39550, uint32_t(1)); }); })}; invoke(t39547, NM(204), SITE(25383), t39548, uint32_t(5)); }); });
(void)({ const Value t39557 = P14_20684; ({ const Value t39558[] = {listed({listed({listed({Value((a2_20699 + 2.0)), Value(0.5)}), listed({Value((a2_20699 + 2.0)), Value(2.9)})}), listed({listed({Value((a2_20699 + 4.0)), Value(0.5)}), listed({Value((a2_20699 + 4.0)), Value(2.9)})})}), get(P14_20684, NM(196), SITE(25384)), Value(0.8)}; invoke(t39557, NM(205), SITE(25385), t39558, uint32_t(3)); }); });
(void)({ const Value t39559 = P14_20684; ({ const Value t39560[] = {Value((a2_20699 - 0.1)), Value(3.2), Value(6.1), Value(1.4), listed({Value(52.0), Value(50.0), Value(62.0)})}; invoke(t39559, NM(204), SITE(25386), t39560, uint32_t(5)); }); });
(void)({ const Value t39561[] = {K2_20689, Q_20688, n3_20700, Value((a2_20699 + 3.0)), Value(3.5), Value(Jmin(1.0, (6.0 / num(lengthOf(n3_20700, SITE(25387)))))), cc_20701, ((e_20698 == 1.0) ? on13_20690 : Value(1.0))}; call(G.neonText_1572, undefined, t39561, uint32_t(8)); });
}
} }
(void)({ const Value t39562 = P14_20684; ({ const Value t39563[] = {Value((-0.2)), Value(h4_20696), Value((w_20695 + 0.4)), Value(0.5), listed({Value(224.0), Value(214.0), Value(196.0)})}; invoke(t39562, NM(204), SITE(25388), t39563, uint32_t(5)); }); });
}
} else {
if (less(k_20691, Value(0.42), 0)) {
{
double h4_20702 = (11.0 + (3.0 * num(({ const Value t39564[] = {Value(2.0)}; call(r_20685, undefined, t39564, uint32_t(1)); })))); double w_20703 = 7.4; Value q2_20704 = listed({Value(58.0), Value(54.0), Value(72.0)});
(void)({ const Value t39565 = P14_20684; ({ const Value t39566[] = {Value(8.0), Value(0.0), Value(1.1), Value((h4_20702 - 4.0)), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t39565, NM(204), SITE(25389), t39566, uint32_t(5)); }); });
(void)({ const Value t39567 = P14_20684; ({ const Value t39568[] = {Value(12.0), Value(0.0), Value(1.1), Value((h4_20702 - 4.0)), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t39567, NM(204), SITE(25390), t39568, uint32_t(5)); }); });
(void)({ const Value t39569 = P14_20684; ({ const Value t39570[] = {Value((10.0 - (w_20703 / 2.0))), Value((h4_20702 - 6.4)), Value(w_20703), Value(6.4), q2_20704}; invoke(t39569, NM(204), SITE(25391), t39570, uint32_t(5)); }); });
Value n3_20705 = ({ const Value t39571[] = {i_20686}; call(G.signName_1668, undefined, t39571, uint32_t(1)); });
(void)({ const Value t39572[] = {K2_20689, Q_20688, n3_20705, Value(10.0), Value((h4_20702 - 2.0)), Value(Jmin(1.7, (10.4 / num(lengthOf(n3_20705, SITE(25392)))))), C3_20692, on13_20690}; call(G.neonText_1572, undefined, t39572, uint32_t(8)); });
(void)({ const Value t39573 = P14_20684; ({ const Value t39574[] = {Value(((10.0 - (w_20703 / 2.0)) + 0.4)), Value((h4_20702 - 5.9)), Value((w_20703 - 0.8)), Value(3.0), ({ const Value t39575 = K2_20689; ({ const Value t39576[] = {({ const Value t39577 = K2_20689; ({ const Value t39578[] = {({ const Value t39579 = L2_20682; ({ const Value t39580[] = {listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t39579, NM(229), SITE(25393), t39580, uint32_t(1)); }); }), listed({Value(255.0), Value(250.0), Value(232.0)}), Value((0.8 * num(d_20683)))}; invoke(t39577, NM(189), SITE(25394), t39578, uint32_t(3)); }); })}; invoke(t39575, NM(188), SITE(25395), t39576, uint32_t(1)); }); })}; invoke(t39573, NM(204), SITE(25396), t39574, uint32_t(5)); }); });
(void)({ const Value t39581 = P14_20684; ({ const Value t39582[] = {({ Value t39584 = listed({TX(1780), TX(1781), TX(1782), TX(1783)}); element(t39584, double(i32((num(({ const Value t39583[] = {Value(3.0)}; call(r_20685, undefined, t39583, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(10.0), Value((h4_20702 - 4.3)), Value(0.8), listed({Value(40.0), Value(36.0), Value(40.0)})}; invoke(t39581, NM(60), SITE(25397), t39582, uint32_t(5)); }); });
(void)({ const Value t39585 = P14_20684; ({ const Value t39586[] = {({ Value t39588 = listed({TX(1784), TX(1785), TX(1786), TX(1787)}); element(t39588, double(i32((num(({ const Value t39587[] = {Value(4.0)}; call(r_20685, undefined, t39587, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(10.0), Value((h4_20702 - 5.5)), Value(0.7), listed({Value(150.0), Value(40.0), Value(44.0)})}; invoke(t39585, NM(60), SITE(25398), t39586, uint32_t(5)); }); });
(void)({ const Value t39589[] = {K2_20689, Q_20688, listed({listed({listed({Value((10.0 - (w_20703 / 2.0))), Value((h4_20702 - 6.4))}), listed({Value((10.0 - (w_20703 / 2.0))), Value(h4_20702)}), listed({Value((10.0 + (w_20703 / 2.0))), Value(h4_20702)}), listed({Value((10.0 + (w_20703 / 2.0))), Value((h4_20702 - 6.4))}), listed({Value((10.0 - (w_20703 / 2.0))), Value((h4_20702 - 6.4))})})}), D9_20693, Value(1.6)}; call(G.tube3_1571, undefined, t39589, uint32_t(5)); });
(void)({ const Value t39590[] = {K2_20689, P14_20684, Value(function(w2371, "", 2, {Value(w_20703), Value(h4_20702)}, 2))}; call(G.alive_1366, undefined, t39590, uint32_t(3)); });
(void)({ const Value t39591 = P14_20684; ({ const Value t39592[] = {Value(2.0), Value(0.0), Value(1.4), TX(77), Value(double(i32(num(i_20686)) & i32(3.0)))}; invoke(t39591, NM(221), SITE(25399), t39592, uint32_t(5)); }); });
(void)({ const Value t39593[] = {P14_20684, Value(4.4), Value(0.0), Value(9.0), Value(double(i32(num(i_20686)) & i32(15.0)))}; call(G.palm_1452, undefined, t39593, uint32_t(5)); });
(void)({ const Value t39594[] = {P14_20684, Value(17.0), Value(0.0), Value(10.5), Value(double(i32(num(add(i_20686, Value(5.0)))) & i32(15.0)))}; call(G.palm_1452, undefined, t39594, uint32_t(5)); });
}
} else {
if (less(k_20691, Value(0.56), 0)) {
{
(void)({ const Value t39595 = P14_20684; ({ const Value t39596[] = {Value(2.0), Value(0.0), Value(11.0), Value(4.0), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t39595, NM(204), SITE(25400), t39596, uint32_t(5)); }); });
(void)({ const Value t39597 = P14_20684; ({ const Value t39598[] = {listed({listed({Value(1.4), Value(3.8)}), listed({Value(7.5), Value(8.2)}), listed({Value(13.6), Value(3.8)})}), ({ const Value t39599 = P14_20684; ({ const Value t39600[] = {listed({Value(196.0), Value(206.0), Value(214.0)})}; invoke(t39599, NM(209), SITE(25401), t39600, uint32_t(1)); }); })}; invoke(t39597, NM(203), SITE(25402), t39598, uint32_t(2)); }); });
(void)({ const Value t39601 = P14_20684; ({ const Value t39602[] = {listed({listed({Value(2.6), Value(4.0)}), listed({Value(7.5), Value(7.3)}), listed({Value(12.4), Value(4.0)})}), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t39601, NM(203), SITE(25403), t39602, uint32_t(2)); }); });
(void)({ const Value t39603 = P14_20684; ({ const Value t39604[] = {Value(6.2), Value(6.4), Value(2.6), Value(2.8), listed({Value(238.0), Value(232.0), Value(224.0)})}; invoke(t39603, NM(204), SITE(25404), t39604, uint32_t(5)); }); });
(void)({ const Value t39605 = P14_20684; ({ const Value t39606[] = {listed({listed({Value(5.9), Value(9.2)}), listed({Value(7.5), Value(12.6)}), listed({Value(9.1), Value(9.2)})}), ({ const Value t39607 = P14_20684; ({ const Value t39608[] = {listed({Value(196.0), Value(206.0), Value(214.0)})}; invoke(t39607, NM(209), SITE(25405), t39608, uint32_t(1)); }); })}; invoke(t39605, NM(203), SITE(25406), t39606, uint32_t(2)); }); });
(void)({ const Value t39609 = P14_20684; ({ const Value t39610[] = {listed({listed({Value(6.6), Value(0.0)}), listed({Value(6.6), Value(2.2)}), listed({Value(7.5), Value(2.9)}), listed({Value(8.4), Value(2.2)}), listed({Value(8.4), Value(0.0)})}), listed({Value(150.0), Value(96.0), Value(74.0)})}; invoke(t39609, NM(203), SITE(25407), t39610, uint32_t(2)); }); });
(void)({ const Value t39611 = P14_20684; ({ const Value t39612[] = {Value(3.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.0), Value(double(i32(num(i_20686)) & i32(255.0))), made(SHAPE(408), {Value(1.0)})}; invoke(t39611, NM(214), SITE(25408), t39612, uint32_t(10)); }); });
(void)({ const Value t39613 = P14_20684; ({ const Value t39614[] = {Value(10.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.0), Value(double(i32(num(i_20686)) & i32(255.0))), made(SHAPE(408), {Value(1.0)})}; invoke(t39613, NM(214), SITE(25409), t39614, uint32_t(10)); }); });
Value h4_20709 = listed({listed({Value(7.5), Value(4.4)}), listed({Value(6.6), Value(5.3)}), listed({Value(6.7), Value(6.0)}), listed({Value(7.2), Value(6.1)}), listed({Value(7.5), Value(5.7)}), listed({Value(7.8), Value(6.1)}), listed({Value(8.3), Value(6.0)}), listed({Value(8.4), Value(5.3)}), listed({Value(7.5), Value(4.4)})});
(void)({ const Value t39615[] = {K2_20689, Q_20688, listed({h4_20709}), get(G.NEON2_1566, NM(775), SITE(25410)), Value(1.7)}; call(G.tube3_1571, undefined, t39615, uint32_t(5)); });
(void)({ const Value t39616 = P14_20684; ({ const Value t39617[] = {Value(16.0), Value(0.0), Value(0.3), Value(4.0), listed({Value(150.0), Value(150.0), Value(154.0)})}; invoke(t39616, NM(204), SITE(25411), t39617, uint32_t(5)); }); });
(void)({ const Value t39618 = P14_20684; ({ const Value t39619[] = {Value(14.4), Value(3.0), Value(6.4), Value(1.9), listed({Value(120.0), Value(60.0), Value(90.0)})}; invoke(t39618, NM(204), SITE(25412), t39619, uint32_t(5)); }); });
(void)({ const Value t39620[] = {K2_20689, Q_20688, TX(1788), Value(17.6), Value(3.5), Value(0.95), get(G.NEON2_1566, NM(775), SITE(25413)), on13_20690}; call(G.neonText_1572, undefined, t39620, uint32_t(8)); });
(void)({ const Value t39621 = P14_20684; ({ const Value t39622[] = {Value(15.0), Value(0.0), Value(1.1), TX(77), Value(1.0)}; invoke(t39621, NM(221), SITE(25414), t39622, uint32_t(5)); }); });
}
} else {
if (less(k_20691, Value(0.7), 0)) {
{
double n3_20710 = 5.0; double h4_20711 = (2.9 * n3_20710);
{ double e_20712 = 0.0;
for (; (e_20712 < n3_20710); (e_20712 = (e_20712 + 1.0))) {
{
(void)({ const Value t39624 = P14_20684; ({ const Value t39625[] = {Value(1.0), Value((e_20712 * 2.9)), Value(21.0), Value(2.9), ({ const Value t39626 = K2_20689; ({ const Value t39627[] = {({ const Value t39628 = K2_20689; ({ const Value t39629[] = {({ const Value t39630 = L2_20682; ({ const Value t39631[] = {listed({Value(60.0), Value(58.0), Value(58.0)})}; invoke(t39630, NM(229), SITE(25415), t39631, uint32_t(1)); }); }), listed({Value(240.0), Value(232.0), Value(200.0)}), Value((0.5 * num(({ const Value t39632 = L2_20682; ({ const Value t39633[] = {Value(0.4), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t39632, NM(171), SITE(25416), t39633, uint32_t(4)); }); }))))}; invoke(t39628, NM(189), SITE(25417), t39629, uint32_t(3)); }); })}; invoke(t39626, NM(188), SITE(25418), t39627, uint32_t(1)); }); })}; invoke(t39624, NM(204), SITE(25419), t39625, uint32_t(5)); }); });
(void)({ const Value t39634 = P14_20684; ({ const Value t39635[] = {Value(0.8), Value(((e_20712 * 2.9) + 1.8)), Value(21.4), Value(1.1), listed({Value(190.0), Value(178.0), Value(158.0)})}; invoke(t39634, NM(204), SITE(25420), t39635, uint32_t(5)); }); });
if (truthy(e_20712)) {
{
{ double q2_20713 = 0.0;
for (; (q2_20713 < 6.0); (q2_20713 = (q2_20713 + 1.0))) {
if (less(({ const Value t39637[] = {i_20686, Value(e_20712), Value(q2_20713)}; call(G.hash_29, undefined, t39637, uint32_t(3)); }), Value(0.7), 0)) {
(void)({ const Value t39638 = P14_20684; ({ const Value t39639[] = {listed({listed({Value((2.0 + (q2_20713 * 3.5))), Value(((e_20712 * 2.9) + 0.1))}), listed({Value((2.2 + (q2_20713 * 3.5))), Value(((e_20712 * 2.9) + 1.0))}), listed({Value((2.8 + (q2_20713 * 3.5))), Value(((e_20712 * 2.9) + 1.45))}), listed({Value((4.0 + (q2_20713 * 3.5))), Value(((e_20712 * 2.9) + 1.45))}), listed({Value((4.8 + (q2_20713 * 3.5))), Value(((e_20712 * 2.9) + 0.95))}), listed({Value((4.9 + (q2_20713 * 3.5))), Value(((e_20712 * 2.9) + 0.1))})}), ({ Value t39641 = listed({listed({Value(150.0), Value(60.0), Value(52.0)}), listed({Value(70.0), Value(96.0), Value(130.0)}), listed({Value(196.0), Value(196.0), Value(192.0)}), listed({Value(60.0), Value(62.0), Value(66.0)})}); element(t39641, double(i32((num(({ const Value t39640[] = {i_20686, Value(e_20712), Value((q2_20713 + 9.0))}; call(G.hash_29, undefined, t39640, uint32_t(3)); })) * 4.0)) | i32(0.0))); }), Value(false)}; invoke(t39638, NM(203), SITE(25421), t39639, uint32_t(3)); }); });
}
} }
}
}
}
} }
(void)({ const Value t39642 = P14_20684; ({ const Value t39643[] = {Value(15.0), Value(0.0), Value(5.0), Value(2.1), listed({Value(40.0), Value(40.0), Value(44.0)})}; invoke(t39642, NM(204), SITE(25422), t39643, uint32_t(5)); }); });
(void)({ const Value t39644 = P14_20684; ({ const Value t39645[] = {Value(22.0), Value(0.0), Value(2.0), Value((h4_20711 + 2.0)), listed({Value(176.0), Value(160.0), Value(140.0)})}; invoke(t39644, NM(204), SITE(25423), t39645, uint32_t(5)); }); });
(void)({ const Value t39646 = P14_20684; ({ const Value t39647[] = {Value(22.2), Value((h4_20711 - 2.0)), Value(1.6), Value(1.6), listed({Value(60.0), Value(104.0), Value(160.0)})}; invoke(t39646, NM(204), SITE(25424), t39647, uint32_t(5)); }); });
(void)({ const Value t39648 = P14_20684; ({ const Value t39649[] = {TX(1424), Value(23.0), Value((h4_20711 - 1.6)), Value(1.4), listed({Value(244.0), Value(244.0), Value(240.0)})}; invoke(t39648, NM(60), SITE(25425), t39649, uint32_t(5)); }); });
}
} else {
if (less(k_20691, Value(0.82), 0)) {
{
(void)({ const Value t39650 = P14_20684; ({ const Value t39651[] = {Value(0.0), Value(0.0), Value(22.0), Value(0.7), listed({Value(190.0), Value(176.0), Value(152.0)})}; invoke(t39650, NM(204), SITE(25426), t39651, uint32_t(5)); }); });
(void)({ const Value t39652 = P14_20684; ({ const Value t39653[] = {listed({listed({Value(1.0), Value(0.7)}), listed({Value(1.0), Value(0.95)}), listed({Value(21.0), Value(0.95)}), listed({Value(21.0), Value(0.7)})}), ({ const Value t39654 = K2_20689; ({ const Value t39655[] = {({ const Value t39656 = K2_20689; ({ const Value t39657[] = {get(L2_20682, NM(238), SITE(25427)), ({ const Value t39658 = L2_20682; ({ const Value t39659[] = {listed({Value(80.0), Value(150.0), Value(170.0)})}; invoke(t39658, NM(229), SITE(25428), t39659, uint32_t(1)); }); }), Value(0.6)}; invoke(t39656, NM(189), SITE(25429), t39657, uint32_t(3)); }); })}; invoke(t39654, NM(188), SITE(25430), t39655, uint32_t(1)); }); })}; invoke(t39652, NM(203), SITE(25431), t39653, uint32_t(2)); }); });
(void)({ const Value t39660[] = {K2_20689, P14_20684, Value(function(w2373, "", 2, {L2_20682, d_20683, i_20686}, 2))}; call(G.alive_1366, undefined, t39660, uint32_t(3)); });
(void)({ const Value t39661[] = {P14_20684, Value(0.6), Value(0.0), Value(9.5), Value(double(i32(num(i_20686)) & i32(15.0)))}; call(G.palm_1452, undefined, t39661, uint32_t(5)); });
(void)({ const Value t39662[] = {P14_20684, Value(21.6), Value(0.0), Value(10.0), Value(double(i32(num(add(i_20686, Value(3.0)))) & i32(15.0)))}; call(G.palm_1452, undefined, t39662, uint32_t(5)); });
}
} else {
if (less(k_20691, Value(0.92), 0)) {
{
(void)({ const Value t39663 = P14_20684; ({ const Value t39664[] = {Value(0.0), Value(0.0), Value(20.0), Value(6.2), listed({Value(214.0), Value(176.0), Value(140.0)})}; invoke(t39663, NM(204), SITE(25432), t39664, uint32_t(5)); }); });
{ double f3_20725 = 0.0;
for (; (f3_20725 < 2.0); (f3_20725 = (f3_20725 + 1.0))) {
{ double e_20726 = 0.0;
for (; (e_20726 < 5.0); (e_20726 = (e_20726 + 1.0))) {
{
(void)({ const Value t39667 = P14_20684; ({ const Value t39668[] = {Value((0.8 + (e_20726 * 3.9))), Value(((f3_20725 * 3.0) + 0.2)), Value(1.0), Value(2.1), ({ Value t39669 = listed({listed({Value(52.0), Value(110.0), Value(120.0)}), listed({Value(176.0), Value(80.0), Value(60.0)})}); element(t39669, double(i32(num(i_20686)) & i32(1.0))); })}; invoke(t39667, NM(204), SITE(25433), t39668, uint32_t(5)); }); });
(void)({ const Value t39670 = P14_20684; ({ const Value t39671[] = {Value((2.2 + (e_20726 * 3.9))), Value(((f3_20725 * 3.0) + 0.9)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.7), Value(1.2), Value(({ double t39673 = ({ double t39672 = (double(i32(num(i_20686)) & i32(127.0)) * 9.0); (t39672 + (f3_20725 * 5.0)); }); (t39673 + e_20726); }))}; invoke(t39670, NM(214), SITE(25434), t39671, uint32_t(9)); }); });
}
} }
} }
(void)({ const Value t39674 = P14_20684; ({ const Value t39675[] = {Value((-0.3)), Value(2.9), Value(20.6), Value(0.25), listed({Value(232.0), Value(224.0), Value(206.0)})}; invoke(t39674, NM(204), SITE(25435), t39675, uint32_t(5)); }); });
(void)({ const Value t39676 = P14_20684; ({ const Value t39677[] = {({ const Value t39678 = global(NM(126), SITE(25436)); ({ const Value t39679[] = {made(SHAPE(9), {Value(20.0)}), Value(function(w2375, "", 2, {}, 2))}; invoke(t39678, NM(127), SITE(25437), t39679, uint32_t(2)); }); }), listed({Value(232.0), Value(224.0), Value(206.0)}), Value(0.8)}; invoke(t39676, NM(205), SITE(25438), t39677, uint32_t(3)); }); });
(void)({ const Value t39680 = P14_20684; ({ const Value t39681[] = {Value((-0.4)), Value(6.2), Value(20.8), Value(0.5), listed({Value(120.0), Value(70.0), Value(60.0)})}; invoke(t39680, NM(204), SITE(25439), t39681, uint32_t(5)); }); });
(void)({ const Value t39682 = P14_20684; ({ const Value t39683[] = {Value(21.0), Value(0.0), Value(0.5), Value(10.0), listed({Value(170.0), Value(170.0), Value(172.0)})}; invoke(t39682, NM(204), SITE(25440), t39683, uint32_t(5)); }); });
(void)({ const Value t39684 = P14_20684; ({ const Value t39685[] = {Value(19.4), Value(7.0), Value(4.0), Value(3.4), listed({Value(40.0), Value(70.0), Value(96.0)})}; invoke(t39684, NM(204), SITE(25441), t39685, uint32_t(5)); }); });
(void)({ const Value t39686[] = {K2_20689, Q_20688, TX(1743), Value(21.4), Value(8.6), Value(1.0), C3_20692, on13_20690}; call(G.neonText_1572, undefined, t39686, uint32_t(8)); });
(void)({ const Value t39687[] = {K2_20689, Q_20688, (less(({ const Value t39688[] = {Value(5.0)}; call(r_20685, undefined, t39688, uint32_t(1)); }), Value(0.5), 0) ? TX(1789) : TX(1790)), Value(21.4), Value(7.4), Value(0.55), get(G.NEON2_1566, NM(1067), SITE(25442))}; call(G.neonText_1572, undefined, t39687, uint32_t(7)); });
}
} else {
{
(void)({ const Value t39689 = P14_20684; ({ const Value t39690[] = {Value(0.0), Value(0.0), Value(22.0), Value(0.3), listed({Value(150.0), Value(140.0), Value(122.0)})}; invoke(t39689, NM(204), SITE(25443), t39690, uint32_t(5)); }); });
{ double e_20729 = 0.0;
for (; (e_20729 < 5.0); (e_20729 = (e_20729 + 1.0))) {
(void)({ const Value t39692 = P14_20684; ({ const Value t39693[] = {Value((2.0 + (e_20729 * 4.4))), Value(0.2), Value(1.3), TX(77), Value(e_20729)}; invoke(t39692, NM(221), SITE(25444), t39693, uint32_t(5)); }); });
} }
(void)({ const Value t39694[] = {P14_20684, Value(6.0), Value(0.0), Value(11.0), Value(double(i32(num(i_20686)) & i32(15.0)))}; call(G.palm_1452, undefined, t39694, uint32_t(5)); });
(void)({ const Value t39695[] = {P14_20684, Value(12.0), Value(0.0), Value(9.0), Value(double(i32(num(add(i_20686, Value(2.0)))) & i32(15.0)))}; call(G.palm_1452, undefined, t39695, uint32_t(5)); });
(void)({ const Value t39696[] = {P14_20684, Value(17.0), Value(0.0), Value(10.0), Value(double(i32(num(add(i_20686, Value(7.0)))) & i32(15.0)))}; call(G.palm_1452, undefined, t39696, uint32_t(5)); });
(void)({ const Value t39697 = P14_20684; ({ const Value t39698[] = {Value(8.4), Value(0.0), Value(1.6), Value(3.4), listed({Value(60.0), Value(60.0), Value(70.0)})}; invoke(t39697, NM(204), SITE(25445), t39698, uint32_t(5)); }); });
(void)({ const Value t39699[] = {K2_20689, P14_20684, Value(function(w2376, "", 2, {i_20686}, 2))}; call(G.alive_1366, undefined, t39699, uint32_t(3)); });
}
}
}
}
}
}
}
return undefined;
}
// piece2 59793
Value f2392(double a3_20815, double b_20816, Value K_20789, Value D9_20810, double sh2_20811, Value z_20791, double m3_20806, Value sd_20805, Value i0_20792, Value dx_20795, Value on13_20807, Value css11_20800, Value c2_20799, Value x02_20794, Value SP_20796, Value Y_20797, double st4_20808, Value tone3_20804, Value L2_20802, Value mixc12_20801, Value n3_20790) { Globals& G = *now_; 
double X02_20818 = (num(add(i0_20792, Value(a3_20815))) * num(dx_20795)); double X12_20819 = (num(add(i0_20792, Value(b_20816))) * num(dx_20795)); Value w0_20820 = ({ const Value t39867[] = {Value(X02_20818)}; call(on13_20807, undefined, t39867, uint32_t(1)); }); Value w1_20821 = ({ const Value t39868[] = {Value(X12_20819)}; call(on13_20807, undefined, t39868, uint32_t(1)); }); bool whole2_20822 = (less(w0_20820, Value(0.98), 1) && less(w1_20821, Value(0.98), 1));
double hi_20824 = 1000000000.0;
{ double i_20835 = a3_20815;
for (; (i_20835 <= b_20816); (i_20835 = (i_20835 + 1.0))) {
(void)(hi_20824 = ({ double t39870 = hi_20824; Jmin(t39870, num(element(Y_20797, i_20835))); }));
} }
(void)({ const Value t39871 = c2_20799; invoke(t39871, NM(54), SITE(25560), nullptr, uint32_t(0)); });
(void)({ const Value t39872 = c2_20799; invoke(t39872, NM(132), SITE(25561), nullptr, uint32_t(0)); });
(void)({ const Value t39873 = c2_20799; ({ const Value t39874[] = {add(x02_20794, Value((a3_20815 * num(SP_20796)))), element(Y_20797, a3_20815)}; invoke(t39873, NM(139), SITE(25562), t39874, uint32_t(2)); }); });
{ double i_20836 = (a3_20815 + 1.0);
for (; (i_20836 <= b_20816); (i_20836 = (i_20836 + 1.0))) {
(void)({ const Value t39876 = c2_20799; ({ const Value t39877[] = {add(x02_20794, Value((i_20836 * num(SP_20796)))), element(Y_20797, i_20836)}; invoke(t39876, NM(138), SITE(25563), t39877, uint32_t(2)); }); });
} }
(void)({ const Value t39878 = c2_20799; ({ const Value t39879[] = {add(x02_20794, Value((b_20816 * num(SP_20796)))), add(get(K_20789, NM(258), SITE(25564)), Value(4.0))}; invoke(t39878, NM(138), SITE(25565), t39879, uint32_t(2)); }); });
(void)({ const Value t39880 = c2_20799; ({ const Value t39881[] = {add(x02_20794, Value((a3_20815 * num(SP_20796)))), add(get(K_20789, NM(258), SITE(25566)), Value(4.0))}; invoke(t39880, NM(138), SITE(25567), t39881, uint32_t(2)); }); });
(void)({ const Value t39882 = c2_20799; invoke(t39882, NM(137), SITE(25568), nullptr, uint32_t(0)); });
(void)({ const Value t39883 = c2_20799; invoke(t39883, NM(254), SITE(25569), nullptr, uint32_t(0)); });
{ double e_20837 = 0.0;
for (; ({ double t39885 = e_20837; less(Value(t39885), lengthOf(G.LAYERS2_1691, SITE(25570)), 0); }); (e_20837 = (e_20837 + 1.0))) {
{
const Value t39887 = listOf(({ Value t39886 = G.LAYERS2_1691; element(t39886, e_20837); })); Value h4_20838 = element(t39887, 0.0); Value q2_20839 = element(t39887, 1.0); Value h1_20840 = ({ const Value t39892 = ({ Value t39889; t39889 = ({ const Value t39891 = ({ Value t39890 = G.LAYERS2_1691; element(t39890, (e_20837 + 1.0)); }); if (t39891.none()) goto L39888; element(t39891, 0.0); }); L39888: t39889; }); !t39892.none() ? t39892 : Value(0.0); }); Value y02_20841 = ({ const Value t39893 = K_20789; ({ const Value t39894[] = {add(h4_20838, D9_20810), z_20791}; invoke(t39893, NM(261), SITE(25571), t39894, uint32_t(2)); }); }); Value y12_20842 = ({ const Value t39895 = K_20789; ({ const Value t39896[] = {add(h1_20840, D9_20810), z_20791}; invoke(t39895, NM(261), SITE(25572), t39896, uint32_t(2)); }); });
if (((less(y12_20842, Value((hi_20824 - 6.0)), 0) && ({ double t39897 = e_20837; (t39897 < (num(lengthOf(G.LAYERS2_1691, SITE(25573))) - 1.0)); })) || less(y02_20841, add(get(K_20789, NM(258), SITE(25574)), Value(6.0)), 1))) {
continue;
}
(void)({ const Value t39898 = c2_20799; invoke(t39898, NM(132), SITE(25575), nullptr, uint32_t(0)); });
{ double i_20843 = a3_20815;
for (; (i_20843 <= (b_20816 + st4_20808)); (void)(i_20843 = (i_20843 + st4_20808))) {
{
double p_20844 = Jmin(i_20843, b_20816);
(void)({ const Value t39900 = c2_20799; ({ const Value t39901[] = {add(x02_20794, Value((p_20844 * num(SP_20796)))), (truthy(e_20837) ? f2393(p_20844, h4_20838, K_20789, D9_20810, sh2_20811, z_20791, m3_20806, sd_20805, i0_20792, dx_20795) : Value((hi_20824 - 4.0)))}; invoke(t39900, NM(138), SITE(25576), t39901, uint32_t(2)); }); });
}
} }
(void)({ const Value t39902 = c2_20799; ({ const Value t39903[] = {add(x02_20794, Value((b_20816 * num(SP_20796)))), add(get(K_20789, NM(258), SITE(25577)), Value(6.0))}; invoke(t39902, NM(138), SITE(25578), t39903, uint32_t(2)); }); });
(void)({ const Value t39904 = c2_20799; ({ const Value t39905[] = {add(x02_20794, Value((a3_20815 * num(SP_20796)))), add(get(K_20789, NM(258), SITE(25579)), Value(6.0))}; invoke(t39904, NM(138), SITE(25580), t39905, uint32_t(2)); }); });
(void)({ const Value t39906 = c2_20799; invoke(t39906, NM(137), SITE(25581), nullptr, uint32_t(0)); });
(void)({ const Value t39913 = f2394(({ const Value t39907[] = {z_20791, ({ const Value t39908 = K_20789; ({ const Value t39909[] = {({ const Value t39910 = L2_20802; ({ const Value t39911[] = {q2_20839}; invoke(t39910, NM(229), SITE(25582), t39911, uint32_t(1)); }); }), Value((truthy(element(({ Value t39912 = G.LAYERS2_1691; element(t39912, e_20837); }), 2.0)) ? 0.22 : 0.85))}; invoke(t39908, NM(245), SITE(25583), t39909, uint32_t(2)); }); })}; call(tone3_20804, undefined, t39907, uint32_t(2)); }), MISSING, whole2_20822, css11_20800, c2_20799, x02_20794, a3_20815, SP_20796, b_20816, on13_20807, X02_20818, X12_20819); set(c2_20799, NM(49), t39913, SITE(25584)); t39913; });
(void)({ const Value t39914[] = {Value(function(w2395, "", 0, {c2_20799}, 2))}; call(G.row_305, undefined, t39914, uint32_t(1)); });
if (truthy(({ const bool t39916 = ((num(y12_20842) - num(y02_20841)) > 7.0); !t39916 ? Value(t39916) : element(({ Value t39915 = G.LAYERS2_1691; element(t39915, e_20837); }), 2.0); }))) {
{
(void)({ const Value t39917 = c2_20799; invoke(t39917, NM(132), SITE(25585), nullptr, uint32_t(0)); });
for (Walk t39918(listed({Value(0.36), Value(0.7)})); t39918.next();) { Value v_20845 = t39918.now();
{
bool pen7_20846 = false;
{ double i_20847 = a3_20815;
for (; (i_20847 <= (b_20816 + st4_20808)); (void)(i_20847 = (i_20847 + st4_20808))) {
{
double p_20848 = Jmin(i_20847, b_20816);
if (less(({ const Value t39920[] = {sd_20805, Value(({ double t39921 = (1720.0 + e_20837); (t39921 + (num(v_20845) * 10.0)); })), Value(({ double t39922 = (num(add(i0_20792, Value(p_20848))) * num(dx_20795)); (t39922 / (num(z_20791) * 0.06)); }))}; call(G.noise_30, undefined, t39920, uint32_t(3)); }), Value((-0.2)), 0)) {
{
(void)(pen7_20846 = false);
continue;
}
}
Value x_20849 = add(x02_20794, Value((p_20848 * num(SP_20796)))); Value y_20850 = ({ const Value t39923[] = {f2393(p_20848, h4_20838, K_20789, D9_20810, sh2_20811, z_20791, m3_20806, sd_20805, i0_20792, dx_20795), y12_20842, v_20845}; call(G.mix_26, undefined, t39923, uint32_t(3)); });
if (pen7_20846) { (void)({ const Value t39924 = c2_20799; ({ const Value t39925[] = {x_20849, y_20850}; invoke(t39924, NM(138), SITE(25586), t39925, uint32_t(2)); }); });
 } else { (void)({ const Value t39926 = c2_20799; ({ const Value t39927[] = {x_20849, y_20850}; invoke(t39926, NM(139), SITE(25587), t39927, uint32_t(2)); }); });
 }
(void)(pen7_20846 = true);
}
} }
}
}
(void)({ const Value t39935 = ({ Value t39934 = ({ const Value t39928[] = {({ const Value t39929[] = {z_20791, ({ const Value t39930 = L2_20802; ({ const Value t39931[] = {q2_20839}; invoke(t39930, NM(229), SITE(25588), t39931, uint32_t(1)); }); })}; call(tone3_20804, undefined, t39929, uint32_t(2)); }), G.BLACK2_263, Value(0.34)}; call(mixc12_20801, undefined, t39928, uint32_t(3)); }); f2394(t39934, (0.34 * (1.0 - num(({ const Value t39932 = K_20789; ({ const Value t39933[] = {z_20791}; invoke(t39932, NM(256), SITE(25589), t39933, uint32_t(1)); }); })))), whole2_20822, css11_20800, c2_20799, x02_20794, a3_20815, SP_20796, b_20816, on13_20807, X02_20818, X12_20819); }); set(c2_20799, NM(131), t39935, SITE(25590)); t39935; });
(void)({ const double t39936 = 0.8; set(c2_20799, NM(135), Value(t39936), SITE(25591)); t39936; });
(void)({ const Value t39937 = c2_20799; invoke(t39937, NM(136), SITE(25592), nullptr, uint32_t(0)); });
}
}
}
} }
Value sun_20825 = ({ const Value t39939 = ({ const Value t39938[] = {K_20789}; call(G.sunSide_1594, undefined, t39938, uint32_t(1)); }); truthy(t39939) ? t39939 : Value(1.0); }); double day17_20826 = (0.25 + (0.75 * num(get(L2_20802, NM(223), SITE(25593))))); double hard_20827 = ({ double t39942 = (1.0 - (0.6 * num(({ const Value t39940 = K_20789; ({ const Value t39941[] = {z_20791}; invoke(t39940, NM(256), SITE(25594), t39941, uint32_t(1)); }); })))); (t39942 * (0.35 + (0.65 * num(get(L2_20802, NM(246), SITE(25595)))))); }); Value bound2_20828 = ({ const Value t39943 = G.LAYERS2_1691; ({ const Value t39944[] = {Value(function(w2396, "", 2, {}, 2))}; invoke(t39943, NM(41), SITE(25596), t39944, uint32_t(1)); }); });
(void)({ bound2_20828; undefined; });
for (Walk t39945(listed({listed({Value(((num(z_20791) * 0.05) + 16.0)), Value(0.0), Value(0.2), G.BLACK2_263}), listed({Value(((num(z_20791) * 0.017) + 5.0)), Value(0.0), Value(0.15), G.BLACK2_263}), listed({Value(((num(z_20791) * 0.03) + 9.0)), Value(1.0), Value(0.12), listed({Value(255.0), Value(224.0), Value(178.0)})})})); t39945.next();) { const Value t39946 = listOf(t39945.now()); Value w_20853 = element(t39946, 0.0); Value k_20854 = element(t39946, 1.0); Value al_20855 = element(t39946, 2.0); Value col_20856 = element(t39946, 3.0);
{
if (((num(w_20853) * m3_20806) < 3.0)) {
continue;
}

(void)({ const Value t39947 = c2_20799; invoke(t39947, NM(132), SITE(25597), nullptr, uint32_t(0)); });
double p0_20858 = (-1.0);

{ double i_20862 = a3_20815;
for (; (i_20862 <= (b_20816 + 1.0)); (i_20862 = (i_20862 + 1.0))) {
{
bool q2_20863 = ((i_20862 <= b_20816) && (f2398(i_20862, i0_20792, dx_20795, w_20853, sun_20825, k_20854, sd_20805, n3_20790) > 0.16));
if ((q2_20863 && (p0_20858 < 0.0))) {
(void)(p0_20858 = i_20862);
}
if ((q2_20863 || (p0_20858 < 0.0))) {
continue;
}
Value xa_20864 = add(x02_20794, Value((p0_20858 * num(SP_20796)))); Value xb_20865 = add(x02_20794, Value(((i_20862 - 1.0) * num(SP_20796)))); Value r_20866 = ({ const Value t39949[] = {sd_20805, Value(1738.0), add(i0_20792, Value(p0_20858))}; call(G.hash_29, undefined, t39949, uint32_t(3)); }); Value r22_20867 = ({ const Value t39950[] = {sd_20805, Value(1739.0), add(i0_20792, Value(p0_20858))}; call(G.hash_29, undefined, t39950, uint32_t(3)); }); double len_20868 = ({ double t39951 = (((num(z_20791) * 0.05) + 26.0) * m3_20806); (t39951 * (0.5 + ((1.3 * num(r_20866)) * num(r_20866)))); }); double W6_20869 = (num(xb_20865) - num(xa_20864)); double up6_20870 = (len_20868 * (less(w_20853, Value(((num(z_20791) * 0.02) + 6.0)), 1) ? 0.0 : (0.5 * num(r22_20867))));
if ((W6_20869 > 1.0)) {
{
(void)({ const Value t39952 = c2_20799; ({ const Value t39953[] = {xa_20864, Value(((num(element(Y_20797, p0_20858)) - 1.0) + up6_20870))}; invoke(t39952, NM(139), SITE(25598), t39953, uint32_t(2)); }); });
(void)({ const Value t39954 = c2_20799; ({ const Value t39955[] = {xb_20865, Value(((num(element(Y_20797, (i_20862 - 1.0))) - 1.0) + up6_20870))}; invoke(t39954, NM(138), SITE(25599), t39955, uint32_t(2)); }); });
(void)({ const Value t39956 = c2_20799; ({ const Value t39957[] = {add(xb_20865, Value(((W6_20869 * 0.22) * num(sun_20825)))), add(add(element(Y_20797, (i_20862 - 1.0)), Value(up6_20870)), Value((len_20868 * 0.42)))}; invoke(t39956, NM(138), SITE(25600), t39957, uint32_t(2)); }); });
(void)({ const Value t39958 = c2_20799; ({ const Value t39959[] = {Value((num(xb_20865) - (W6_20869 * 0.1))), ({ Value t39960 = add(element(Y_20797, (i_20862 - 1.0)), Value(up6_20870)); add(t39960, Value((len_20868 * (0.7 + (0.3 * num(r22_20867)))))); })}; invoke(t39958, NM(138), SITE(25601), t39959, uint32_t(2)); }); });
(void)({ const Value t39961 = c2_20799; ({ const Value t39962[] = {Value(({ double t39963 = (num(add(xa_20864, xb_20865)) / 2.0); (t39963 + ((W6_20869 * 0.3) * (num(r22_20867) - 0.5))); })), add(add(element(Y_20797, p0_20858), Value(up6_20870)), Value((len_20868 * 1.12)))}; invoke(t39961, NM(138), SITE(25602), t39962, uint32_t(2)); }); });
(void)({ const Value t39964 = c2_20799; ({ const Value t39965[] = {add(xa_20864, Value((W6_20869 * 0.06))), ({ Value t39966 = add(element(Y_20797, p0_20858), Value(up6_20870)); add(t39966, Value((len_20868 * (0.6 + (0.3 * num(r_20866)))))); })}; invoke(t39964, NM(138), SITE(25603), t39965, uint32_t(2)); }); });
(void)({ const Value t39967 = c2_20799; invoke(t39967, NM(137), SITE(25604), nullptr, uint32_t(0)); });
}
}
(void)(p0_20858 = (-1.0));
}
} }
(void)({ const Value t39969 = f2394(col_20856, ({ double t39968 = (num(al_20855) * day17_20826); (t39968 * (truthy(k_20854) ? (hard_20827 * num(get(L2_20802, NM(223), SITE(25605)))) : (0.4 + (0.6 * hard_20827)))); }), whole2_20822, css11_20800, c2_20799, x02_20794, a3_20815, SP_20796, b_20816, on13_20807, X02_20818, X12_20819); set(c2_20799, NM(49), t39969, SITE(25606)); t39969; });
(void)({ const Value t39970 = c2_20799; invoke(t39970, NM(134), SITE(25607), nullptr, uint32_t(0)); });
}
}
if (less(z_20791, Value(5000.0), 0)) {
{
(void)({ const Value t39971 = c2_20799; invoke(t39971, NM(132), SITE(25608), nullptr, uint32_t(0)); });
double G14_20871 = ((num(z_20791) * 0.012) + 3.0);
{ double j_20872 = std::floor((X02_20818 / G14_20871));
for (; (j_20872 < (X12_20819 / G14_20871)); (j_20872 = (j_20872 + 1.0))) {
{
Value r_20873 = ({ const Value t39973[] = {sd_20805, add(Value(1741.0), n3_20790), Value(j_20872)}; call(G.hash_29, undefined, t39973, uint32_t(3)); });
if (less(r_20873, Value(0.7), 1)) {
continue;
}
double X_20874 = (num(add(Value(j_20872), r_20873)) * G14_20871); double i_20875 = Jround(((X_20874 / num(dx_20795)) - num(i0_20792))); Value e_20876 = ({ Value t39975 = listed({Value(0.0), Value(2.0), Value(4.0), Value(6.0), Value(8.0), Value(11.0)}); element(t39975, double(i32((num(({ const Value t39974[] = {sd_20805, add(Value(1742.0), n3_20790), Value(j_20872)}; call(G.hash_29, undefined, t39974, uint32_t(3)); })) * 6.0)) | i32(0.0))); });
if (((i_20875 <= a3_20815) || (i_20875 >= b_20816))) {
continue;
}
double y02_20877 = ({ Value t39976 = element(Y_20797, i_20875); Jmax(num(t39976), num(f2393(i_20875, element(element(G.LAYERS2_1691, e_20876), 0.0), K_20789, D9_20810, sh2_20811, z_20791, m3_20806, sd_20805, i0_20792, dx_20795))); }); Value y12_20878 = ({ const Value t39977 = K_20789; ({ const Value t39978[] = {add(element(({ Value t39979 = G.LAYERS2_1691; element(t39979, add(e_20876, Value(1.0))); }), 0.0), D9_20810), z_20791}; invoke(t39977, NM(261), SITE(25609), t39978, uint32_t(2)); }); });
if (((num(y12_20878) - y02_20877) < 5.0)) {
continue;
}
Value x_20879 = add(x02_20794, Value((i_20875 * num(SP_20796))));
(void)({ const Value t39980 = c2_20799; ({ const Value t39981[] = {x_20879, Value((y02_20877 + 1.0))}; invoke(t39980, NM(139), SITE(25610), t39981, uint32_t(2)); }); });
(void)({ const Value t39982 = c2_20799; ({ const Value t39983[] = {add(x_20879, Value(((num(r_20873) - 0.35) * 3.0))), ({ const Value t39984[] = {Value(y02_20877), y12_20878, Value((0.5 + (0.4 * num(r_20873))))}; call(G.mix_26, undefined, t39984, uint32_t(3)); })}; invoke(t39982, NM(138), SITE(25611), t39983, uint32_t(2)); }); });
}
} }
(void)({ const Value t39986 = f2394(({ const Value t39985[] = {get(L2_20802, NM(62), SITE(25612)), G.BLACK2_263, Value(0.3)}; call(mixc12_20801, undefined, t39985, uint32_t(3)); }), (0.3 * day17_20826), whole2_20822, css11_20800, c2_20799, x02_20794, a3_20815, SP_20796, b_20816, on13_20807, X02_20818, X12_20819); set(c2_20799, NM(131), t39986, SITE(25613)); t39986; });
(void)({ const double t39987 = 0.8; set(c2_20799, NM(135), Value(t39987), SITE(25614)); t39987; });
(void)({ const Value t39988 = c2_20799; invoke(t39988, NM(136), SITE(25615), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t39989 = c2_20799; invoke(t39989, NM(61), SITE(25616), nullptr, uint32_t(0)); });
return undefined;
}
// kraalRing 64510
Value f2453(Value K_21218, Value P14_21219, Value mat5_21220, double x_21221, double r_21222, Value s2_21223) { 
Value wood4_21224 = ({ const Value t40833[] = {listed({Value(132.0), Value(108.0), Value(86.0)})}; call(mat5_21220, undefined, t40833, uint32_t(1)); });
return made(SHAPE(414), {Value(function(w2455, "back", 0, {Value(x_21221), Value(r_21222), s2_21223, P14_21219, wood4_21224}, 2)), Value(function(w2456, "front", 0, {Value(x_21221), Value(r_21222), s2_21223, P14_21219, wood4_21224}, 2))});
}
// trail 66430
Value f2510(Value K_21679, Value o_21680, Value x_21681, Value y_21682, Value m3_21683, Value z_21684) { Globals& G = *now_; 
double v_21685 = std::fabs(num(({ const Value t41807 = get(o_21680, NM(141), SITE(26774)); truthy(t41807) ? t41807 : Value(0.0); })));
if ((((v_21685 < 4.0) || less(get(get(K_21679, NM(91), SITE(26775)), NM(463), SITE(26776)), Value(0.3), 1)) || equal(get(o_21680, NM(107), SITE(26777)), TX(1826)))) {
return undefined;
}
if (!equal(get(({ const Value t41808 = get(K_21679, NM(90), SITE(26778)); ({ const Value t41809[] = {get(o_21680, NM(81), SITE(26779)), get(get(K_21679, NM(92), SITE(26780)), NM(93), SITE(26781))}; invoke(t41808, NM(6), SITE(26782), t41809, uint32_t(2)); }); }), NM(458), SITE(26783)), TX(180))) {
return undefined;
}
const Value t41810 = K_21679; needObject(t41810); Value c2_21686 = get(t41810, NM(99), SITE(26784)); Value css11_21687 = get(t41810, NM(188), SITE(26785)); Value mixc12_21688 = get(t41810, NM(189), SITE(26786)); Value L2_21689 = get(t41810, NM(190), SITE(26787)); Value dir_21690 = ({ const Value t41811 = get(o_21680, NM(85), SITE(26788)); truthy(t41811) ? t41811 : Value(1.0); }); Value k_21691 = ({ const Value t41812[] = {Value(((v_21685 - 4.0) / 18.0))}; call(G.clamp_25, undefined, t41812, uint32_t(1)); }); double rear2_21692 = ({ Value t41814 = get(o_21680, NM(81), SITE(26789)); (num(t41814) - ((num(dir_21690) * num(({ const Value t41813 = get(o_21680, NM(11), SITE(26790)); truthy(t41813) ? t41813 : Value(4.0); }))) * 0.4)); }); double step3_21693 = (0.85 + (0.35 * num(k_21691))); double life_21694 = (1.1 + (1.6 * num(k_21691))); Value H5_21695 = get(get(K_21679, NM(90), SITE(26791)), NM(338), SITE(26792));
Value col_21696 = ({ const Value t41815[] = {({ const Value t41816[] = {get(K_21679, NM(336), SITE(26793)), get(L2_21689, NM(62), SITE(26794)), Value((0.2 * num(get(L2_21689, NM(179), SITE(26795)))))}; call(mixc12_21688, undefined, t41816, uint32_t(3)); }), ({ const Value t41817[] = {get(L2_21689, NM(238), SITE(26796)), listed({Value(255.0), Value(226.0), Value(190.0)}), Value((0.25 * num(get(L2_21689, NM(223), SITE(26797)))))}; call(mixc12_21688, undefined, t41817, uint32_t(3)); }), Value(0.5)}; call(mixc12_21688, undefined, t41815, uint32_t(3)); }); double n3_21697 = Jmin((truthy(get(o_21680, NM(1115), SITE(26798))) ? 20.0 : 12.0), std::ceil(((v_21685 * life_21694) / step3_21693))); double base9_21698 = std::floor(((rear2_21692 * num(dir_21690)) / step3_21693)); double wind_21699 = (num(({ const Value t41818 = get(get(K_21679, NM(91), SITE(26799)), NM(237), SITE(26800)); truthy(t41818) ? t41818 : Value(0.0); })) * 0.35);
{ double j_21700 = n3_21697;
for (; (j_21700 >= 0.0); (j_21700 = (j_21700 - 1.0))) {
{
double id_21701 = (base9_21698 - j_21700); double X_21702 = ((id_21701 * step3_21693) * num(dir_21690)); double age2_21703 = (((rear2_21692 - X_21702) * num(dir_21690)) / v_21685); double a2_21704 = (age2_21703 / (((n3_21697 * step3_21693) / v_21685) + 0.01));
if (((age2_21703 < 0.0) || (a2_21704 >= 1.0))) {
continue;
}
Value h4_21705 = ({ const Value t41820[] = {Value(double(i32(num(get(o_21680, NM(1), SITE(26801)))) | i32(0.0))), Value(1840.0), Value(id_21701)}; call(G.hash_29, undefined, t41820, uint32_t(3)); }); double r_21706 = ((0.5 + ({ double t41821 = ((1.0 + (1.5 * num(k_21691))) * std::sqrt(age2_21703)); (t41821 * (0.75 + (0.5 * num(h4_21705)))); })) * num(m3_21683)); Value px3_21707 = ({ const Value t41822 = K_21679; ({ const Value t41823[] = {Value((X_21702 + (wind_21699 * age2_21703))), z_21684}; invoke(t41822, NM(260), SITE(26802), t41823, uint32_t(2)); }); }); double py2_21708 = ({ Value t41827 = ({ const Value t41824 = K_21679; ({ const Value t41825[] = {({ const Value t41826[] = {Value(X_21702)}; call(H5_21695, undefined, t41826, uint32_t(1)); }), z_21684}; invoke(t41824, NM(261), SITE(26803), t41825, uint32_t(2)); }); }); (num(t41827) - (r_21706 * (0.45 + (0.3 * num(h4_21705))))); }); double al_21709 = ({ double t41830 = ({ double t41829 = ((0.1 + (0.26 * num(k_21691))) * (1.0 - a2_21704)); (t41829 * num(({ const Value t41828[] = {Value(a2_21704), Value(0.0), Value(0.06)}; call(G.ease_28, undefined, t41828, uint32_t(3)); }))); }); (t41830 * (1.0 - (2.5 * num(get(get(K_21679, NM(91), SITE(26804)), NM(463), SITE(26805)))))); });
if ((less(px3_21707, Value((num(get(get(K_21679, NM(204), SITE(26806)), NM(0), SITE(26807))) - r_21706)), 0) || less(px3_21707, add(get(K_21679, NM(264), SITE(26808)), Value(r_21706)), 1))) {
continue;
}
Value g_21710 = ({ const Value t41831 = c2_21686; ({ const Value t41832[] = {px3_21707, Value(py2_21708), Value(0.0), px3_21707, Value(py2_21708), Value(r_21706)}; invoke(t41831, NM(236), SITE(26809), t41832, uint32_t(6)); }); });
(void)({ const Value t41833 = g_21710; ({ const Value t41834[] = {Value(0.0), ({ const Value t41835[] = {col_21696, Value(al_21709)}; call(css11_21687, undefined, t41835, uint32_t(2)); })}; invoke(t41833, NM(226), SITE(26810), t41834, uint32_t(2)); }); });
(void)({ const Value t41836 = g_21710; ({ const Value t41837[] = {Value(0.55), ({ const Value t41838[] = {col_21696, Value((al_21709 * 0.6))}; call(css11_21687, undefined, t41838, uint32_t(2)); })}; invoke(t41836, NM(226), SITE(26811), t41837, uint32_t(2)); }); });
(void)({ const Value t41839 = g_21710; ({ const Value t41840[] = {Value(1.0), ({ const Value t41841[] = {col_21696, Value(0.0)}; call(css11_21687, undefined, t41841, uint32_t(2)); })}; invoke(t41839, NM(226), SITE(26812), t41840, uint32_t(2)); }); });
(void)({ const Value t41842 = g_21710; set(c2_21686, NM(49), t41842, SITE(26813)); t41842; });
(void)({ const Value t41843 = c2_21686; ({ const Value t41844[] = {Value((num(px3_21707) - r_21706)), Value((py2_21708 - r_21706)), Value((r_21706 * 2.0)), Value((r_21706 * 2.0))}; invoke(t41843, NM(235), SITE(26814), t41844, uint32_t(4)); }); });
}
} }
(void)({ listed({x_21681, y_21682}); undefined; });
return undefined;
}
Value w2510(const Call& c) { (void)c;  return Value(f2510(c[0], c[1], c[2], c[3], c[4], c[5])); }
// lit6 71791
Value f2698(Value v_23269, Value mixc12_23238, Value tone3_23240, Value z_23229, Value L2_23239) { 
return ({ const Value t45087[] = {({ const Value t45088[] = {z_23229, ({ const Value t45089 = L2_23239; ({ const Value t45090[] = {v_23269}; invoke(t45089, NM(229), SITE(28716), t45090, uint32_t(1)); }); })}; call(tone3_23240, undefined, t45088, uint32_t(2)); }), get(L2_23239, NM(62), SITE(28717)), Value((0.1 + (0.34 * (1.0 - num(get(L2_23239, NM(223), SITE(28718)))))))}; call(mixc12_23238, undefined, t45087, uint32_t(3)); });
}
// street3 72046
Value f2719(Value K_23468, double G14_23469, Value draw4_23470, double free4_23471, Value rooms2_23472) { Globals& G = *now_; 
const Value t45570 = K_23468; needObject(t45570); Value world_23473 = get(t45570, NM(90), SITE(28923)); Value right_23474 = get(t45570, NM(264), SITE(28924)); Value box10_23475 = get(t45570, NM(204), SITE(28925)); Value PX_23476 = get(t45570, NM(260), SITE(28926)); Value PY_23477 = get(t45570, NM(261), SITE(28927)); Value f3_23478 = get(t45570, NM(154), SITE(28928)); Value dz_23479 = get(t45570, NM(249), SITE(28929)); Value s2_23480 = get(t45570, NM(81), SITE(28930)); Value around_23481 = get(t45570, NM(173), SITE(28931)); Value clearOf_23482 = get(t45570, NM(269), SITE(28932)); Value c2_23483 = get(t45570, NM(99), SITE(28933)); double z_23484 = 60.0; double m3_23485 = (num(f3_23478) / num(add(Value(z_23484), dz_23479))); double a2_23486 = (std::floor(((num(s2_23480) - ((({ Value t45572 = ({ const Value t45571[] = {s2_23480, Value(z_23484)}; call(PX_23476, undefined, t45571, uint32_t(2)); }); (num(t45572) - num(get(box10_23475, NM(0), SITE(28934)))); }) + 60.0) / m3_23485)) / G14_23469)) - 1.0); double b_23487 = std::ceil((num(add(s2_23480, Value((((num(right_23474) - num(({ const Value t45573[] = {s2_23480, Value(z_23484)}; call(PX_23476, undefined, t45573, uint32_t(2)); }))) + 40.0) / m3_23485)))) / G14_23469)); Value mat5_23488 = ({ const Value t45574[] = {K_23468}; call(G.near6_1913, undefined, t45574, uint32_t(1)); }); Value ink_23489 = ({ const Value t45575 = K_23468; ({ const Value t45576[] = {get(K_23468, NM(195), SITE(28935)), Value(0.7)}; invoke(t45575, NM(188), SITE(28936), t45576, uint32_t(2)); }); });
(void)({ const double t45577 = 0.9; set(c2_23483, NM(135), Value(t45577), SITE(28937)); t45577; });
(void)({ const Value t45578 = ink_23489; set(c2_23483, NM(131), t45578, SITE(28938)); t45578; });
{ Box* i_23490 = box(Value(a2_23486));
for (bool t45579 = false;; t45579 = true) { if (t45579) { i_23490 = box(i_23490->v); (i_23490->v = Value((num(i_23490->v) + 1.0)));
 } if (!less(i_23490->v, Value(b_23487), 2)) break;
{
double X_23491 = (num(i_23490->v) * G14_23469); Value r_23492 = Value(function(w2720, "r", 1, {world_23473, Value(reinterpret_cast<uint64_t>(i_23490), 0)}, 2)); Value t_23493 = ({ const Value t45580 = around_23481; ({ const Value t45581[] = {Value(function(w2721, "", 1, {Value(X_23491), Value(G14_23469)}, 2))}; invoke(t45580, NM(326), SITE(28939), t45581, uint32_t(1)); }); });
if (truthy(({ const bool t45585 = ((!truthy(t_23493) || less(f2720(Value(0.0), world_23473, i_23490), Value(free4_23471), 1)) || !truthy(({ const Value t45582[] = {Value((X_23491 + (G14_23469 / 2.0))), Value(((G14_23469 / 2.0) + 18.0))}; call(clearOf_23482, undefined, t45582, uint32_t(2)); }))); t45585 ? Value(t45585) : ({ const Value t45583 = around_23481; ({ const Value t45584[] = {Value(function(w2722, "", 1, {Value(X_23491), Value(G14_23469), rooms2_23472}, 2))}; invoke(t45583, NM(8), SITE(28940), t45584, uint32_t(1)); }); }); }))) {
continue;
}
Value x_23494 = ({ const Value t45586[] = {Value(X_23491), Value(z_23484)}; call(PX_23476, undefined, t45586, uint32_t(2)); }); Value y_23495 = add(({ const Value t45587[] = {({ const Value t45588 = world_23473; ({ const Value t45589[] = {Value((X_23491 + (G14_23469 / 2.0)))}; invoke(t45588, NM(338), SITE(28941), t45589, uint32_t(1)); }); }), Value(z_23484)}; call(PY_23477, undefined, t45587, uint32_t(2)); }), Value(2.0));
(void)({ const Value t45590[] = {K_23468, ({ Value t45591 = get(draw4_23470, NM(18), SITE(28942)); add(t45591, i_23490->v); }), x_23494, y_23495, Value(m3_23485), listed({Value((-6.0)), Value(130.0), Value((G14_23469 + 8.0)), Value(2.0)}), Value(function(w2723, "", 2, {ink_23489, draw4_23470, r_23492, Value(reinterpret_cast<uint64_t>(i_23490), 0), Value(G14_23469), Value(X_23491)}, 2)), Value(function(w2724, "", 1, {x_23494, y_23495, Value(m3_23485), ink_23489}, 2))}; call(G.kept4_1368, undefined, t45590, uint32_t(8)); });
}
} }
return undefined;
}
// fronts11 77816
Value f2773(Value K_23984) { Globals& G = *now_; 
const Value t46557 = K_23984; needObject(t46557); Value world_23985 = get(t46557, NM(90), SITE(29563)); Value right_23986 = get(t46557, NM(264), SITE(29564)); Value box10_23987 = get(t46557, NM(204), SITE(29565)); Value PX_23988 = get(t46557, NM(260), SITE(29566)); Value PY_23989 = get(t46557, NM(261), SITE(29567)); Value f3_23990 = get(t46557, NM(154), SITE(29568)); Value dz_23991 = get(t46557, NM(249), SITE(29569)); Value s2_23992 = get(t46557, NM(81), SITE(29570)); Value around_23993 = get(t46557, NM(173), SITE(29571)); Value clearOf_23994 = get(t46557, NM(269), SITE(29572)); Value c2_23995 = get(t46557, NM(99), SITE(29573)); double z_23996 = 60.0; double m3_23997 = (num(f3_23990) / num(add(Value(z_23996), dz_23991))); Value mat5_23998 = ({ const Value t46558[] = {K_23984}; call(G.near6_1913, undefined, t46558, uint32_t(1)); }); Value ink_23999 = ({ const Value t46559 = K_23984; ({ const Value t46560[] = {get(K_23984, NM(195), SITE(29574)), Value(0.7)}; invoke(t46559, NM(188), SITE(29575), t46560, uint32_t(2)); }); }); Value wide4_24001 = made(SHAPE(432), {Value(17.0), Value(19.0), Value(14.0), Value(14.0), Value(16.0)});

if (truthy(({ const Value t46561[] = {K_23984, TX(97)}; call(G.either_2177, undefined, t46561, uint32_t(2)); }))) {
{
if ((({ Value t46563 = ({ Value t46562 = get(K_23984, NM(344), SITE(29576)); element(t46562, get(K_23984, NM(345), SITE(29577))); }); equal(t46563, get(get(get(world_23985, NM(62), SITE(29578)), NM(365), SITE(29579)), NM(1544), SITE(29580))); }) || ({ Value t46565 = ({ Value t46564 = get(K_23984, NM(344), SITE(29581)); element(t46564, get(K_23984, NM(347), SITE(29582))); }); equal(t46565, get(get(get(world_23985, NM(62), SITE(29583)), NM(365), SITE(29584)), NM(1544), SITE(29585))); }))) {
(void)f2775(18.0, true, G.hotel2_5617, s2_23992, PX_23988, z_23996, box10_23987, m3_23997, right_23986, world_23985, around_23993, c2_23995, ink_23999, clearOf_23994, wide4_24001, K_23984, PY_23989, mat5_23998);
}
if ((({ Value t46567 = ({ Value t46566 = get(K_23984, NM(344), SITE(29586)); element(t46566, get(K_23984, NM(345), SITE(29587))); }); equal(t46567, get(get(get(world_23985, NM(62), SITE(29588)), NM(365), SITE(29589)), NM(66), SITE(29590))); }) || ({ Value t46569 = ({ Value t46568 = get(K_23984, NM(344), SITE(29591)); element(t46568, get(K_23984, NM(347), SITE(29592))); }); equal(t46569, get(get(get(world_23985, NM(62), SITE(29593)), NM(365), SITE(29594)), NM(66), SITE(29595))); }))) {
(void)f2775(12.5, false, G.conch_5618, s2_23992, PX_23988, z_23996, box10_23987, m3_23997, right_23986, world_23985, around_23993, c2_23995, ink_23999, clearOf_23994, wide4_24001, K_23984, PY_23989, mat5_23998);
}
}
}
return undefined;
}
Value w2773(const Call& c) { (void)c;  return Value(f2773(c[0])); }
// rider6 78742
Value f2837(Value K_24557, Value X_24558, Value z_24559, Value seed2_24560, double dir_24561, double w_24562, Value T4_24563, bool crouch_24564) { Globals& G = *now_; 
const Value t47851 = listOf(({ const Value t47850[] = {K_24557, X_24558, z_24559}; call(G.foot4_1958, undefined, t47850, uint32_t(3)); })); Value x_24565 = element(t47851, 0.0); Value y_24566 = element(t47851, 1.0); Value m3_24567 = element(t47851, 2.0); Value P14_24568 = ({ const Value t47852[] = {K_24557, x_24565, Value((num(y_24566) - (crouch_24564 ? ((0.06 * std::sin((w_24562 * 2.0))) * num(m3_24567)) : 0.0))), m3_24567, ({ const Value t47853 = get(T4_24563, NM(195), SITE(30182)); truthy(t47853) ? t47853 : get(T4_24563, NM(196), SITE(30183)); }), Value(dir_24561)}; call(G.pen4_1916, undefined, t47852, uint32_t(6)); }); Value f3_24569 = ({ const Value t47854 = get(T4_24563, NM(197), SITE(30184)); truthy(t47854) ? t47854 : get(T4_24563, NM(134), SITE(30185)); }); Value q2_24570 = ({ Value t47855 = G.LOUD_2251; element(t47855, Jmod(double(i32(num(seed2_24560)) & i32(1023.0)), 8.0)); });
(void)({ const Value t47856 = K_24557; ({ const Value t47857[] = {TX(958), X_24558, z_24559, made(SHAPE(434), {Value(dir_24561), Value(w_24562), Value(0.0), ({ Value t47858 = listed({TX(1945), TX(960), TX(1946), TX(1947)}); element(t47858, Jmod(double(i32(num(seed2_24560)) & i32(1023.0)), 4.0)); }), TX(1948), add(Value((num(get(K_24557, NM(94), SITE(30186))) * 2.0)), seed2_24560)})}; invoke(t47856, NM(914), SITE(30187), t47857, uint32_t(4)); }); });
(void)({ const Value t47859 = P14_24568; ({ const Value t47860[] = {listed({listed({listed({Value(0.02), Value(1.5)}), listed({Value(0.28), Value(1.24)}), listed({Value(0.14), Value(0.98)})})}), ({ const Value t47861[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(f3_24569, undefined, t47861, uint32_t(1)); }), Value(Jmax(1.5, (0.17 * num(m3_24567))))}; invoke(t47859, NM(205), SITE(30188), t47860, uint32_t(3)); }); });
(void)({ const Value t47862 = P14_24568; ({ const Value t47863[] = {listed({listed({listed({Value(0.18), Value(1.02)}), listed({Value(0.2), Value(0.86)})})}), ({ const Value t47864[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_24569, undefined, t47864, uint32_t(1)); }), Value(Jmax(1.4, (0.15 * num(m3_24567))))}; invoke(t47862, NM(205), SITE(30189), t47863, uint32_t(3)); }); });
(void)({ const Value t47865 = P14_24568; ({ const Value t47866[] = {(crouch_24564 ? listed({listed({Value((-0.12)), Value(1.44)}), listed({Value((-0.1)), Value(1.72)}), listed({Value(0.5), Value(1.92)}), listed({Value(0.56), Value(1.7)}), listed({Value(0.14), Value(1.4)})}) : listed({listed({Value((-0.16)), Value(1.42)}), listed({Value((-0.14)), Value(1.98)}), listed({Value(0.12), Value(2.02)}), listed({Value(0.2), Value(1.42)})})), ({ const Value t47867[] = {q2_24570}; call(f3_24569, undefined, t47867, uint32_t(1)); })}; invoke(t47865, NM(203), SITE(30190), t47866, uint32_t(2)); }); });
const Value t47868 = listOf((crouch_24564 ? listed({Value(0.66), Value(1.94)}) : listed({Value(0.02), Value(2.18)}))); Value a2_24571 = element(t47868, 0.0); Value b_24572 = element(t47868, 1.0);
(void)({ const Value t47869 = P14_24568; ({ const Value t47870[] = {a2_24571, b_24572, Value(0.13), ({ const Value t47871[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(f3_24569, undefined, t47871, uint32_t(1)); })}; invoke(t47869, NM(207), SITE(30191), t47870, uint32_t(4)); }); });
(void)({ const Value t47872 = P14_24568; ({ const Value t47873[] = {listed({listed({Value((num(a2_24571) - 0.16)), add(b_24572, Value(0.02))}), listed({Value((num(a2_24571) - 0.1)), add(b_24572, Value(0.18))}), listed({add(a2_24571, Value(0.1)), add(b_24572, Value(0.18))}), listed({add(a2_24571, Value(0.15)), add(b_24572, Value(0.04))}), listed({add(a2_24571, Value(0.28)), add(b_24572, Value(0.02))})}), ({ const Value t47874[] = {({ Value t47875 = G.LOUD_2251; element(t47875, Jmod((double(i32(num(seed2_24560)) & i32(1023.0)) + 3.0), 8.0)); })}; call(f3_24569, undefined, t47874, uint32_t(1)); })}; invoke(t47872, NM(203), SITE(30192), t47873, uint32_t(2)); }); });
(void)({ const Value t47876 = P14_24568; ({ const Value t47877[] = {listed({listed({listed({Value((num(a2_24571) - 0.3)), Value((num(b_24572) - 0.36))}), listed({Value(0.72), Value(1.5)})})}), ({ const Value t47878[] = {q2_24570}; call(f3_24569, undefined, t47878, uint32_t(1)); }), Value(Jmax(1.2, (0.1 * num(m3_24567))))}; invoke(t47876, NM(205), SITE(30193), t47877, uint32_t(3)); }); });
return undefined;
}
// function 83918
Value w2956(const Call& c) { (void)c;   const Value K_25320 = c.fn->held_()[0]; const Value Q_25321 = c.fn->held_()[1]; const double S37_25336 = num(c.fn->held_()[2]); const Value st4_25322 = c.fn->held_()[3];   
return f2925(K_25320, Q_25321, 51.0, 1.15, 9.0, (0.5 * S37_25336), 1.0, st4_25322);
}
// frontRow 84947
Value f3082(Value K0_26163, Value Q_26164, Value X_26165, double W6_26166) { 
double z_26167 = 60.0; double m3_26168 = ({ Value t51746 = get(K0_26163, NM(154), SITE(32673)); (num(t51746) / num(add(Value(z_26167), get(K0_26163, NM(249), SITE(32674))))); }); Value x_26169 = ({ const Value t51747 = K0_26163; ({ const Value t51748[] = {X_26165, Value(z_26167)}; invoke(t51747, NM(260), SITE(32675), t51748, uint32_t(2)); }); }); double r_26170 = (((W6_26166 / 2.0) + 9.0) * m3_26168);
(void)f2932(({ Obj* t51749 = object(4); copyInto(t51749, K0_26163); t51749->put(NM(1569), Value(true)); t51749->put(NM(204), ({ Obj* t51750 = object(3); copyInto(t51750, get(K0_26163, NM(204), SITE(32676))); t51750->put(NM(0), Value((num(x_26169) - r_26170))); t51750->put(NM(32), Value((2.0 * r_26170))); Value{t51750}; })); t51749->put(NM(264), add(x_26169, Value(r_26170))); Value{t51749}; }), Q_26164);
return undefined;
}
// lightOn 85055
Value f3097(Value E2_26237, double az_26238, double el2_26239, Value body3_26240) { Globals& G = *now_; 
Value s2_26241 = ({ const Value t51873 = body3_26240; truthy(t51873) ? t51873 : get(get(E2_26237, NM(287), SITE(32774)), NM(222), SITE(32775)); }); double da_26242 = (num(get(s2_26241, NM(293), SITE(32776))) - az_26238); double x_26243 = (std::cos(num(get(s2_26241, NM(290), SITE(32777)))) * std::sin(da_26242)); double z_26244 = (std::cos(num(get(s2_26241, NM(290), SITE(32778)))) * std::cos(da_26242)); double y_26245 = std::sin(num(get(s2_26241, NM(290), SITE(32779)))); double up6_26246 = ((y_26245 * std::cos(el2_26239)) - (z_26244 * std::sin(el2_26239))); double to_26247 = ((y_26245 * std::sin(el2_26239)) + (z_26244 * std::cos(el2_26239)));
return listed({Value(({ double t51874 = (Jround(((std::atan2((-up6_26246), x_26243) / G.TAU45_2459) * 40.0)) / 40.0); (t51874 * G.TAU45_2459); })), Value((Jround((num(({ const Value t51875[] = {Value(((1.0 - to_26247) / 2.0)), Value(0.03), Value(0.97)}; call(G.clamp_25, undefined, t51875, uint32_t(3)); })) * 24.0)) / 24.0))});
}
// G14 85650
Value f3115(Value X_26489, Value world_26481) { 
return ({ const Value t52396 = world_26481; ({ const Value t52397[] = {X_26489}; invoke(t52396, NM(338), SITE(33085), t52397, uint32_t(1)); }); });
}
// wood4 89007
Value f3249(double e_27537, Value W__27514, Value world_27504) { 
Value v_27538 = ({ const Value t54734 = W__27514; ({ const Value t54735[] = {Value(e_27537)}; invoke(t54734, NM(147), SITE(34498), t54735, uint32_t(1)); }); });
if (({ Value t54736 = v_27538; equal(t54736, ({ 0.0; undefined; })); })) {
(void)({ const Value t54737 = W__27514; ({ const Value t54738[] = {Value(e_27537), (v_27538 = ({ const Value t54739 = world_27504; ({ const Value t54740[] = {Value((e_27537 * 160.0)), Value(function(w3250, "", 1, {}, 2))}; invoke(t54739, NM(266), SITE(34499), t54740, uint32_t(2)); }); }))}; invoke(t54737, NM(150), SITE(34500), t54738, uint32_t(2)); }); });
}
return v_27538;
}
// baybridge 89498
Value f3287(Value K_27852, Value X_27853, double D9_27854) { Globals& G = *now_; if (missing(D9_27854)) D9_27854 = 960.0; 
const Value t55268 = K_27852; needObject(t55268); Value L2_27855 = get(t55268, NM(190), SITE(34887)); Value mixc12_27856 = get(t55268, NM(189), SITE(34888)); Value css11_27857 = get(t55268, NM(188), SITE(34889)); Value tone3_27858 = get(t55268, NM(248), SITE(34890)); double m3_27859 = ({ Value t55269 = get(K_27852, NM(154), SITE(34891)); (num(t55269) / num(add(Value(D9_27854), get(K_27852, NM(249), SITE(34892))))); }); Value x_27860 = ({ const Value t55270 = K_27852; ({ const Value t55271[] = {X_27853, Value(D9_27854)}; invoke(t55270, NM(260), SITE(34893), t55271, uint32_t(2)); }); }); double W6_27861 = 760.0;
if ((less(x_27860, Value((num(get(get(K_27852, NM(204), SITE(34894)), NM(0), SITE(34895))) - (W6_27861 * m3_27859))), 0) || less(x_27860, add(get(K_27852, NM(264), SITE(34896)), Value((W6_27861 * m3_27859))), 1))) {
return undefined;
}
Value n3_27862 = ({ const Value t55272[] = {K_27852}; call(G.eve3_2639, undefined, t55272, uint32_t(1)); }); double dim6_27863 = (0.3 * (1.0 - num(get(L2_27855, NM(223), SITE(34897))))); Value pale2_27864 = ({ const Value t55273[] = {({ const Value t55274[] = {({ const Value t55275[] = {({ const Value t55276[] = {Value(D9_27854), ({ const Value t55277 = L2_27855; ({ const Value t55278[] = {listed({Value(232.0), Value(236.0), Value(236.0)})}; invoke(t55277, NM(229), SITE(34898), t55278, uint32_t(1)); }); })}; call(tone3_27858, undefined, t55276, uint32_t(2)); }), get(L2_27855, NM(62), SITE(34899)), Value(dim6_27863)}; call(mixc12_27856, undefined, t55275, uint32_t(3)); }), listed({Value(246.0), Value(248.0), Value(255.0)}), Value((0.5 * num(n3_27862)))}; call(mixc12_27856, undefined, t55274, uint32_t(3)); })}; call(css11_27857, undefined, t55273, uint32_t(1)); }); Value steel_27865 = ({ const Value t55279[] = {({ const Value t55280[] = {({ const Value t55281[] = {({ const Value t55282[] = {Value(D9_27854), ({ const Value t55283 = L2_27855; ({ const Value t55284[] = {listed({Value(190.0), Value(198.0), Value(202.0)})}; invoke(t55283, NM(229), SITE(34900), t55284, uint32_t(1)); }); })}; call(tone3_27858, undefined, t55282, uint32_t(2)); }), get(L2_27855, NM(62), SITE(34901)), Value(dim6_27863)}; call(mixc12_27856, undefined, t55281, uint32_t(3)); }), listed({Value(200.0), Value(214.0), Value(240.0)}), Value((0.2 * num(n3_27862)))}; call(mixc12_27856, undefined, t55280, uint32_t(3)); })}; call(css11_27857, undefined, t55279, uint32_t(1)); }); Value P14_27866 = ({ const Value t55285[] = {K_27852, x_27860, ({ const Value t55286 = K_27852; ({ const Value t55287[] = {Value(0.0), Value(D9_27854)}; invoke(t55286, NM(261), SITE(34902), t55287, uint32_t(2)); }); }), Value(m3_27859), TX(1427)}; call(G.pen5_2630, undefined, t55285, uint32_t(5)); }); double T4_27867 = 285.0; Value cab3_27868 = Value(array()); Value han_27869 = Value(array()); Value beads_27870 = Value(array());
{ double a2_27875 = (-399.0);
for (; (a2_27875 <= 399.0); (void)(a2_27875 = (a2_27875 + 14.25))) {
{
(void)({ const Value t55289 = cab3_27868; ({ const Value t55290[] = {listed({Value(a2_27875), f3288(a2_27875, T4_27867)})}; invoke(t55289, NM(5), SITE(34903), t55290, uint32_t(1)); }); });
if ((std::fabs(a2_27875) < 392.0)) {
{
(void)({ const Value t55291 = han_27869; ({ const Value t55292[] = {listed({listed({Value(a2_27875), f3288(a2_27875, T4_27867)}), listed({Value(a2_27875), Value(55.0)})})}; invoke(t55291, NM(5), SITE(34904), t55292, uint32_t(1)); }); });
(void)({ const Value t55293 = beads_27870; ({ const Value t55294[] = {listed({Value(a2_27875), f3288(a2_27875, T4_27867)})}; invoke(t55293, NM(5), SITE(34905), t55294, uint32_t(1)); }); });
}
}
}
} }
(void)({ const Value t55295 = P14_27866; ({ const Value t55296[] = {listed({listed({Value((-W6_27861)), Value(4.0)}), listed({Value((-399.0)), Value(50.0)}), listed({Value(399.0), Value(50.0)}), listed({Value(W6_27861), Value(4.0)}), listed({Value(W6_27861), Value(0.0)}), listed({Value((W6_27861 - 40.0)), Value(0.0)}), listed({Value(399.0), Value(42.0)}), listed({Value((-399.0)), Value(42.0)}), listed({Value(((-W6_27861) + 40.0)), Value(0.0)}), listed({Value((-W6_27861)), Value(0.0)})}), steel_27865, Value(false)}; invoke(t55295, NM(203), SITE(34906), t55296, uint32_t(3)); }); });
(void)({ const Value t55297 = P14_27866; ({ const Value t55298[] = {listed({listed({listed({Value((-W6_27861)), Value(8.0)}), listed({Value((-399.0)), Value(55.0)}), listed({Value(399.0), Value(55.0)}), listed({Value(W6_27861), Value(8.0)})})}), pale2_27864, Value(Jmax(1.0, (3.0 * m3_27859)))}; invoke(t55297, NM(205), SITE(34907), t55298, uint32_t(3)); }); });
{ double a2_27876 = ((-W6_27861) + 90.0);
for (; (a2_27876 < W6_27861); (void)(a2_27876 = (a2_27876 + 60.0))) {
if ((std::fabs(a2_27876) > 405.0)) {
(void)({ const Value t55300 = P14_27866; ({ const Value t55301[] = {Value((a2_27876 - 3.0)), Value(0.0), Value(6.0), ({ const Value t55302[] = {Value(40.0), Value(3.0), Value(((std::fabs(a2_27876) - 399.0) / (W6_27861 - 399.0)))}; call(G.mix_26, undefined, t55302, uint32_t(3)); }), steel_27865, Value(false)}; invoke(t55300, NM(204), SITE(34908), t55301, uint32_t(6)); }); });
}
} }
Value tr_27872 = Value(array());
{ double a2_27877 = (-399.0);
for (; (a2_27877 < 399.0); (void)(a2_27877 = (a2_27877 + 14.25))) {
(void)({ const Value t55304 = tr_27872; ({ const Value t55305[] = {listed({listed({Value(a2_27877), Value(44.0)}), listed({Value((a2_27877 + 7.0)), Value(52.0)}), listed({Value((a2_27877 + 14.25)), Value(44.0)})})}; invoke(t55304, NM(5), SITE(34909), t55305, uint32_t(1)); }); });
} }
(void)({ const Value t55306 = P14_27866; ({ const Value t55307[] = {tr_27872, ({ const Value t55308[] = {({ const Value t55309[] = {get(L2_27855, NM(62), SITE(34910)), get(L2_27855, NM(238), SITE(34911)), Value(0.4)}; call(mixc12_27856, undefined, t55309, uint32_t(3)); }), Value(0.5)}; call(css11_27857, undefined, t55308, uint32_t(2)); }), Value(0.5)}; invoke(t55306, NM(205), SITE(34912), t55307, uint32_t(3)); }); });
(void)({ const Value t55310 = P14_27866; ({ const Value t55311[] = {han_27869, pale2_27864, Value(0.45)}; invoke(t55310, NM(205), SITE(34913), t55311, uint32_t(3)); }); });
(void)({ const Value t55312 = P14_27866; ({ const Value t55313[] = {listed({cab3_27868}), pale2_27864, Value(Jmax(1.0, (2.2 * m3_27859)))}; invoke(t55312, NM(205), SITE(34914), t55313, uint32_t(3)); }); });
for (Walk t55314(listed({Value((-1.0)), Value(1.0)})); t55314.next();) { Value d_27878 = t55314.now();
{
(void)({ const Value t55315 = P14_27866; ({ const Value t55316[] = {listed({listed({Value(((num(d_27878) * T4_27867) - 9.0)), Value(0.0)}), listed({Value(((num(d_27878) * T4_27867) - 5.0)), Value(126.0)}), listed({Value(((num(d_27878) * T4_27867) - 1.6)), Value(126.0)}), listed({Value(((num(d_27878) * T4_27867) - 3.6)), Value(0.0)})}), pale2_27864, Value(false)}; invoke(t55315, NM(203), SITE(34915), t55316, uint32_t(3)); }); });
(void)({ const Value t55317 = P14_27866; ({ const Value t55318[] = {listed({listed({Value(((num(d_27878) * T4_27867) + 9.0)), Value(0.0)}), listed({Value(((num(d_27878) * T4_27867) + 5.0)), Value(126.0)}), listed({Value(((num(d_27878) * T4_27867) + 1.6)), Value(126.0)}), listed({Value(((num(d_27878) * T4_27867) + 3.6)), Value(0.0)})}), pale2_27864, Value(false)}; invoke(t55317, NM(203), SITE(34916), t55318, uint32_t(3)); }); });
for (Walk t55319(listed({Value(62.0), Value(96.0), Value(118.0)})); t55319.next();) { Value h4_27879 = t55319.now();
(void)({ const Value t55320 = P14_27866; ({ const Value t55321[] = {Value(((num(d_27878) * T4_27867) - 6.0)), h4_27879, Value(12.0), Value(4.0), pale2_27864, Value(false)}; invoke(t55320, NM(204), SITE(34917), t55321, uint32_t(6)); }); });
}
(void)({ const Value t55322 = P14_27866; ({ const Value t55323[] = {Value(((num(d_27878) * T4_27867) - 16.0)), Value(0.0), Value(32.0), Value(6.0), steel_27865, Value(false)}; invoke(t55322, NM(204), SITE(34918), t55323, uint32_t(6)); }); });
}
}
if (less(n3_27862, Value(0.03), 1)) {
{
Value d_27880 = ({ const Value t55324[] = {K_27852}; call(G.dayOf2_2627, undefined, t55324, uint32_t(1)); }); Value q2_27881 = ((less(d_27880, Value(80.0), 1) && less(d_27880, Value(270.0), 0)) ? listed({Value(236.0), Value(246.0), Value(255.0)}) : listed({Value(255.0), Value(226.0), Value(176.0)})); Value q22_27882 = ({ Value t55326 = listed({listed({Value(255.0), Value(120.0), Value(130.0)}), listed({Value(150.0), Value(255.0), Value(190.0)}), listed({Value(160.0), Value(200.0), Value(255.0)})}); element(t55326, Jmod(std::floor((num(({ const Value t55325[] = {K_27852}; call(G.hourOf_2628, undefined, t55325, uint32_t(1)); })) * 2.0)), 3.0)); });
(void)({ const Value t55327[] = {K_27852, P14_27866, ({ const Value t55328 = beads_27870; ({ const Value t55329[] = {Value(function(w3289, "", 2, {}, 2))}; invoke(t55328, NM(4), SITE(34919), t55329, uint32_t(1)); }); }), ((less(d_27880, Value(334.0), 1) || less(d_27880, Value(6.0), 0)) ? q22_27882 : q2_27881), n3_27862, Value(1.1)}; call(G.lampRow_1966, undefined, t55327, uint32_t(6)); });
const Value t55330 = K_27852; needObject(t55330); Value c2_27883 = get(t55330, NM(99), SITE(34920));
(void)({ const Value t55332 = ({ const Value t55331[] = {listed({Value(255.0), Value(210.0), Value(150.0)}), Value((0.8 * num(n3_27862)))}; call(css11_27857, undefined, t55331, uint32_t(2)); }); set(c2_27883, NM(49), t55332, SITE(34921)); t55332; });
{ double e_27886 = 0.0;
for (; (e_27886 < 26.0); (e_27886 = (e_27886 + 1.0))) {
{
double u_27887 = (Jmod((Jmod(({ double t55337 = ({ double t55335 = ({ Value t55334 = get(K_27852, NM(94), SITE(34922)); (num(t55334) * (truthy(double(i32(e_27886) & i32(1.0))) ? 17.0 : (-15.0))); }); (t55335 + (e_27886 * 61.0)); }); (t55337 + (9.0 * num(({ const Value t55336[] = {Value(4.0), Value(e_27886)}; call(G.hash_29, undefined, t55336, uint32_t(2)); })))); }), (2.0 * W6_27861)) + (2.0 * W6_27861)), (2.0 * W6_27861)) - W6_27861);
(void)({ const Value t55341 = ({ const Value t55338[] = {(truthy(double(i32(e_27886) & i32(1.0))) ? listed({Value(255.0), Value(92.0), Value(70.0)}) : listed({Value(255.0), Value(240.0), Value(210.0)})), Value(({ double t55340 = (0.85 * num(n3_27862)); (t55340 * num(({ const Value t55339[] = {Value(((W6_27861 - std::fabs(u_27887)) / 80.0))}; call(G.clamp_25, undefined, t55339, uint32_t(1)); }))); }))}; call(css11_27857, undefined, t55338, uint32_t(2)); }); set(c2_27883, NM(49), t55341, SITE(34923)); t55341; });
(void)({ const Value t55342 = c2_27883; ({ const Value t55343[] = {({ const Value t55344 = P14_27866; ({ const Value t55345[] = {Value(u_27887)}; invoke(t55344, NM(76), SITE(34924), t55345, uint32_t(1)); }); }), Value((num(({ const Value t55346 = P14_27866; ({ const Value t55347[] = {({ const Value t55348[] = {Value(54.0), Value(10.0), ({ const Value t55349[] = {Value(std::fabs(u_27887)), Value(399.0), Value(W6_27861)}; call(G.ease_28, undefined, t55349, uint32_t(3)); })}; call(G.mix_26, undefined, t55348, uint32_t(3)); })}; invoke(t55346, NM(198), SITE(34925), t55347, uint32_t(1)); }); })) - 1.0)), Value(1.6), Value(1.2)}; invoke(t55342, NM(235), SITE(34926), t55343, uint32_t(4)); }); });
}
} }
for (Walk t55350(listed({Value((-1.0)), Value(1.0)})); t55350.next();) { Value e_27888 = t55350.now();
{
(void)({ const Value t55351[] = {K_27852, ({ const Value t55352 = P14_27866; ({ const Value t55353[] = {Value((num(e_27888) * T4_27867))}; invoke(t55352, NM(76), SITE(34927), t55353, uint32_t(1)); }); }), ({ const Value t55354 = P14_27866; ({ const Value t55355[] = {Value(90.0)}; invoke(t55354, NM(198), SITE(34928), t55355, uint32_t(1)); }); }), Value((60.0 * m3_27859)), G.WHITE23_2619, Value((0.3 * num(n3_27862)))}; call(G.glow2_1917, undefined, t55351, uint32_t(6)); });
(void)({ const Value t55356[] = {K_27852, ({ const Value t55357 = P14_27866; ({ const Value t55358[] = {Value((num(e_27888) * T4_27867))}; invoke(t55357, NM(76), SITE(34929), t55358, uint32_t(1)); }); }), ({ const Value t55359 = K_27852; ({ const Value t55360[] = {Value(0.0), Value(D9_27854)}; invoke(t55359, NM(261), SITE(34930), t55360, uint32_t(2)); }); }), Value((12.0 * m3_27859)), Value(26.0), G.WHITE23_2619, Value((0.3 * num(n3_27862)))}; call(G.mirror6_2713, undefined, t55356, uint32_t(7)); });
}
}
}
}
return undefined;
}
// vend 89629
Value f3298(Value K_27939, Value P14_27940, Value a2_27941, Value s2_27942, double w_27943) { Globals& G = *now_; if (missing(w_27943)) w_27943 = 1.02; 
const Value t55572 = K_27939; needObject(t55572); Value L2_27944 = get(t55572, NM(190), SITE(34990)); Value f3_27945 = ({ const Value t55573[] = {K_27939}; call(G.near6_1913, undefined, t55573, uint32_t(1)); }); Value q2_27946 = ({ Value t55575 = listed({listed({Value(214.0), Value(40.0), Value(40.0)}), listed({Value(238.0), Value(238.0), Value(234.0)}), listed({Value(30.0), Value(92.0), Value(170.0)}), listed({Value(238.0), Value(238.0), Value(234.0)}), listed({Value(34.0), Value(128.0), Value(84.0)})}); element(t55575, ({ const Value t55574[] = {s2_27942, Value(5.0)}; call(G.mod2_2693, undefined, t55574, uint32_t(2)); })); }); Value n3_27947 = ({ const Value t55576[] = {K_27939}; call(G.eve3_2639, undefined, t55576, uint32_t(1)); });
if (less(n3_27947, Value(0.03), 1)) {
{
(void)({ const Value t55577[] = {K_27939, ({ const Value t55578 = P14_27940; ({ const Value t55579[] = {add(a2_27941, Value((w_27943 / 2.0)))}; invoke(t55578, NM(76), SITE(34991), t55579, uint32_t(1)); }); }), ({ const Value t55580 = P14_27940; ({ const Value t55581[] = {Value(1.1)}; invoke(t55580, NM(198), SITE(34992), t55581, uint32_t(1)); }); }), Value((2.2 * num(get(P14_27940, NM(191), SITE(34993))))), listed({Value(226.0), Value(240.0), Value(255.0)}), Value((0.42 * num(n3_27947)))}; call(G.glow2_1917, undefined, t55577, uint32_t(6)); });
}
}
(void)({ const Value t55582 = P14_27940; ({ const Value t55583[] = {a2_27941, Value(0.06), Value(w_27943), Value(1.78), ({ const Value t55584[] = {q2_27946}; call(f3_27945, undefined, t55584, uint32_t(1)); })}; invoke(t55582, NM(204), SITE(34994), t55583, uint32_t(5)); }); });
(void)({ const Value t55585 = P14_27940; ({ const Value t55586[] = {add(a2_27941, Value(0.07)), Value(0.84), Value((w_27943 - 0.14)), Value(0.9), ({ const Value t55587 = K_27939; ({ const Value t55588[] = {({ const Value t55589 = K_27939; ({ const Value t55590[] = {({ const Value t55591 = L2_27944; ({ const Value t55592[] = {listed({Value(216.0), Value(224.0), Value(228.0)})}; invoke(t55591, NM(229), SITE(34995), t55592, uint32_t(1)); }); }), listed({Value(246.0), Value(252.0), Value(255.0)}), n3_27947}; invoke(t55589, NM(189), SITE(34996), t55590, uint32_t(3)); }); })}; invoke(t55587, NM(188), SITE(34997), t55588, uint32_t(1)); }); })}; invoke(t55585, NM(204), SITE(34998), t55586, uint32_t(5)); }); });
if (less(get(P14_27940, NM(191), SITE(34999)), Value(5.0), 1)) {
{
{ double j_27948 = 0.0;
for (; (j_27948 < 3.0); (j_27948 = (j_27948 + 1.0))) {
{ double e_27949 = 0.0;
for (; (e_27949 < 7.0); (e_27949 = (e_27949 + 1.0))) {
(void)({ const Value t55595 = P14_27940; ({ const Value t55596[] = {({ Value t55597 = add(a2_27941, Value(0.1)); add(t55597, Value(((e_27949 * (w_27943 - 0.2)) / 7.0))); }), Value((0.9 + (j_27948 * 0.28))), Value((((w_27943 - 0.2) / 7.0) * 0.7)), Value(0.19), ({ const Value t55598[] = {({ Value t55600 = G.BAND_2626; element(t55600, Jmod(double(i32(num(add(Value(({ double t55599 = (e_27949 * 3.0); (t55599 + (j_27948 * 5.0)); })), s2_27942))) & i32(255.0)), 9.0)); })}; call(f3_27945, undefined, t55598, uint32_t(1)); }), Value(false)}; invoke(t55595, NM(204), SITE(35000), t55596, uint32_t(6)); }); });
} }
} }
(void)({ const Value t55601 = P14_27940; ({ const Value t55602[] = {listed({listed({listed({add(a2_27941, Value(0.07)), Value(1.16)}), listed({Value((num(add(a2_27941, Value(w_27943))) - 0.07)), Value(1.16)})}), listed({listed({add(a2_27941, Value(0.07)), Value(1.44)}), listed({Value((num(add(a2_27941, Value(w_27943))) - 0.07)), Value(1.44)})})}), ({ const Value t55603 = K_27939; ({ const Value t55604[] = {G.BLACK19_2622, Value(0.3)}; invoke(t55603, NM(188), SITE(35001), t55604, uint32_t(2)); }); }), Value(0.6)}; invoke(t55601, NM(205), SITE(35002), t55602, uint32_t(3)); }); });
(void)({ const Value t55605 = P14_27940; ({ const Value t55606[] = {add(a2_27941, Value(0.14)), Value(0.2), Value((w_27943 * 0.56)), Value(0.24), ({ const Value t55607[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(f3_27945, undefined, t55607, uint32_t(1)); }), Value(false)}; invoke(t55605, NM(204), SITE(35003), t55606, uint32_t(6)); }); });
(void)({ const Value t55608 = P14_27940; ({ const Value t55609[] = {add(a2_27941, Value((w_27943 * 0.78))), Value(0.46), Value(0.14), Value(0.26), ({ const Value t55610[] = {listed({Value(200.0), Value(202.0), Value(204.0)})}; call(f3_27945, undefined, t55610, uint32_t(1)); }), Value(false)}; invoke(t55608, NM(204), SITE(35004), t55609, uint32_t(6)); }); });
}
}
return undefined;
}
// frontsCity 90353
Value f3379(Value K_28485) { Globals& G = *now_; 
Value l_28486 = ({ const Value t56979 = listed({Value((num(get(K_28485, NM(88), SITE(35644))) - 40.0)), get(K_28485, NM(81), SITE(35645)), add(get(K_28485, NM(89), SITE(35646)), Value(40.0))}); ({ const Value t56980[] = {Value(function(w3380, "", 1, {K_28485}, 2))}; invoke(t56979, NM(41), SITE(35647), t56980, uint32_t(1)); }); });
if (truthy(({ const Value t56981 = l_28486; ({ const Value t56982[] = {TX(2064)}; invoke(t56981, NM(241), SITE(35648), t56982, uint32_t(1)); }); }))) {
(void)({ Value t56983 = listed({TX(2064)}); Value t56984 = get(G.cellOf_2721, NM(480), SITE(35649)); f3264(K_28485, 62.0, 16.0, t56983, t56984, made(SHAPE(408), {Value(true)})); });
}
return undefined;
}
Value w3379(const Call& c) { (void)c;  return Value(f3379(c[0])); }
// function 90509
Value w3392(const Call& c) { (void)c;   const double x_28548 = num(c.fn->held_()[0]); const double w_28549 = num(c.fn->held_()[1]); const double h4_28553 = num(c.fn->held_()[2]);  Value u_28561 = c[0]; 
return listed({listed({Value((x_28548 + (num(u_28561) * w_28549))), Value(0.4)}), listed({Value((x_28548 + (num(u_28561) * w_28549))), Value((0.4 + h4_28553))})});
}
// lineTo 94893
Value w3493(const Call& c) { (void)c; Value self = c.self;  const Value own8_29367 = c.fn->held_()[0]; Box* cur_29370 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* subs_29369 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M6_29368 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_29405 = c[0]; Value y_29406 = c[1]; 
(void)f3489(self, x_29405, y_29406, undefined, cur_29370, subs_29369, M6_29368);
(void)({ const Value t59588 = get(own8_29367, NM(138), SITE(36917)); ({ const Value t59589[] = {self, x_29405, y_29406}; invoke(t59588, NM(272), SITE(36918), t59589, uint32_t(3)); }); });
return undefined;
}
// function 97965
Value w3584(const Call& c) { (void)c;   const Value l_30052 = c.fn->held_()[0];  Value a2_30068 = c[0]; Value b_30069 = c[1]; 
return Value(({ double t60877 = ({ Value t60875 = get(element(l_30052, b_30069), NM(32), SITE(37837)); (num(t60875) * num(get(element(l_30052, b_30069), NM(155), SITE(37838)))); }); (t60877 - ({ Value t60876 = get(element(l_30052, a2_30068), NM(32), SITE(37839)); (num(t60876) * num(get(element(l_30052, a2_30068), NM(155), SITE(37840)))); })); }));
}
// function 98218
Value w3605(const Call& c) { (void)c;   const Value bb_30169 = c.fn->held_()[0]; Box* B8_30149 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D9_30150 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value o_30164 = c.fn->held_()[3]; const Value r4_30158 = c.fn->held_()[4]; const Value rise_30165 = c.fn->held_()[5]; const Value rear2_30167 = c.fn->held_()[6];  Value q3_30182 = c[0]; 
return listed({element(q3_30182, 0.0), element(q3_30182, 1.0), Value(f3603(element(q3_30182, 1.0), B8_30149, D9_30150, o_30164, r4_30158, rise_30165, rear2_30167))});
}
// function 101786
Value w3822(const Call& c) { (void)c;     Value q2_31448 = c[0]; 
return Value(less(q2_31448, Value(0.0), 3));
}
// weld 101801
Value w3827(const Call& c) { Globals& G = *now_; (void)c;     Value c2_31461 = c[0]; const Value t63080 = c[1]; needObject(t63080); Value own8_31462 = get(t63080, NM(1115), SITE(39441)); Value S37_31463 = get(t63080, NM(616), SITE(39442)); Value high4_31464 = get(t63080, NM(401), SITE(39443)); Value A3_31465 = get(t63080, NM(77), SITE(39444)); Value ends4_31466 = get(t63080, NM(478), SITE(39445)); Value len_31467 = get(t63080, NM(11), SITE(39446)); Value base9_31468 = get(t63080, NM(799), SITE(39447)); Value belt2_31469 = get(t63080, NM(625), SITE(39448)); Value body3_31470 = get(t63080, NM(31), SITE(39449)); Value trim_31471 = get(t63080, NM(1025), SITE(39450)); Value two6_31472 = get(t63080, NM(472), SITE(39451)); Value edge5_31473 = get(t63080, NM(160), SITE(39452)); Value first3_31474 = get(t63080, NM(431), SITE(39453)); Value last3_31475 = get(t63080, NM(1276), SITE(39454)); Value pipe6_31476 = get(t63080, NM(709), SITE(39455)); Value cuts_31477 = get(t63080, NM(1321), SITE(39456)); Value joints_31478 = get(t63080, NM(1692), SITE(39457)); 
Value im_31479 = ({ const Value t63081 = c2_31461; ({ const Value t63082[] = {Value(0.0), Value(0.0), S37_31463, high4_31464}; invoke(t63081, NM(1009), SITE(39458), t63082, uint32_t(4)); }); }); Value D9_31480 = get(im_31479, NM(594), SITE(39459)); Value body__31485 = f3831(body3_31470); Value trim__31486 = ({ const Value t63083 = trim_31471; !truthy(t63083) ? t63083 : f3831(trim_31471); });



for (Walk t63084(cuts_31477); t63084.next();) { const Value t63085 = listOf(t63084.now()); Value z0_31544 = element(t63085, 0.0); Value z1_31545 = element(t63085, 1.0); Value y02_31546 = element(t63085, 2.0); Value y12_31547 = element(t63085, 3.0);
{
Value a2_31549 = f3841(z0_31544, (-1.0), y02_31546, y12_31547, trim__31486, two6_31472, body__31485, D9_31480, A3_31465, high4_31464, S37_31463); Value b_31550 = f3841(z1_31545, 1.0, y02_31546, y12_31547, trim__31486, two6_31472, body__31485, D9_31480, A3_31465, high4_31464, S37_31463);
if ((!truthy(a2_31549) && !truthy(b_31550))) {
continue;
}
{ double Y_31560 = std::ceil(f3830(y12_31547, A3_31465));
for (; ({ double t63087 = Y_31560; (t63087 < f3830(y02_31546, A3_31465)); }); (Y_31560 = (Y_31560 + 1.0))) {
{
Value n3_31561 = ({ const Value t63088[] = {Value(Jround(((({ double t63090 = ({ Value t63089 = get(A3_31465, NM(33), SITE(39460)); (num(t63089) - Y_31560); }); (t63090 / num(get(A3_31465, NM(107), SITE(39461)))); }) - num(y02_31546)) * 2.0))), Value(0.0), Value((std::ceil(((num(y12_31547) - num(y02_31546)) * 2.0)) - 1.0))}; call(G.clamp_25, undefined, t63088, uint32_t(3)); }); double X02_31562 = Jround(num(f3829(z0_31544, A3_31465))); double X12_31563 = Jround(num(f3829(z1_31545, A3_31465)));
{ double X_31564 = X02_31562;
for (; (X_31564 <= X12_31563); (X_31564 = (X_31564 + 1.0))) {
{
double i_31565 = (({ double t63092 = (Y_31560 * num(S37_31463)); (t63092 + X_31564); }) * 4.0); double u_31566 = ((X_31564 - X02_31562) / (X12_31563 - X02_31562));
if (less(element(D9_31480, (i_31565 + 3.0)), Value(120.0), 0)) {
continue;
}
{ double e_31567 = 0.0;
for (; (e_31567 < 3.0); (e_31567 = (e_31567 + 1.0))) {
(void)({ double t63100 = (i_31565 + e_31567); ({ const Value t63099 = ({ const Value t63094[] = {element(({ Value t63096 = ({ const Value t63095 = a2_31549; truthy(t63095) ? t63095 : b_31550; }); element(t63096, e_31567); }), n3_31561), element(({ Value t63098 = ({ const Value t63097 = b_31550; truthy(t63097) ? t63097 : a2_31549; }); element(t63098, e_31567); }), n3_31561), Value(u_31566)}; call(G.mix_26, undefined, t63094, uint32_t(3)); }); put(D9_31480, Value(t63100), t63099); t63099; }); });
} }
(void)({ const double t63101 = 255.0; put(D9_31480, Value((i_31565 + 3.0)), Value(t63101)); t63101; });
}
} }
}
} }
}
}
{ Value y_31568 = base9_31468;
for (; ({ Value t63104 = y_31568; less(t63104, add(belt2_31469, Value((truthy(own8_31462) ? 60.0 : 0.0))), 0); }); (void)(y_31568 = ({ Value t63102 = y_31568; add(t63102, Value((1.0 / num(get(A3_31465, NM(107), SITE(39462)))))); }))) {
{
Value a2_31569 = ({ const Value t63105[] = {y_31568}; call(first3_31474, undefined, t63105, uint32_t(1)); }); Value b_31570 = ({ const Value t63106[] = {y_31568}; call(last3_31475, undefined, t63106, uint32_t(1)); });
if (equal(a2_31569, null)) {
continue;
}
Value z0_31571 = (({ Value t63108 = y_31568; less(t63108, element(pipe6_31476, 1.0), 0); }) ? Value(({ Value t63107 = add(a2_31569, Value(2.0)); Jmax(num(t63107), num(add(element(pipe6_31476, 0.0), Value(1.0)))); })) : add(a2_31569, Value(2.0)));
(void)({ Value t63110 = y_31568; f3834((-1.0), z0_31571, t63110, ({ Value t63109 = f3829(z0_31571, A3_31465); f3828(t63109, f3830(y_31568, A3_31465), high4_31464, S37_31463); }), D9_31480, high4_31464, S37_31463, A3_31465); });
(void)({ double t63112 = (num(b_31570) - 2.0); Value t63113 = add(len_31467, Value(1.0)); Value t63114 = y_31568; f3834(t63112, t63113, t63114, ({ Value t63111 = f3829(Value((num(b_31570) - 2.0)), A3_31465); f3828(t63111, f3830(y_31568, A3_31465), high4_31464, S37_31463); }), D9_31480, high4_31464, S37_31463, A3_31465); });
}
} }
Value one7_31492 = listed({Value(0.0)});
for (Walk t63115(ends4_31466); t63115.next();) { Value q2_31585 = t63115.now();
{
double N8_31586 = std::floor((num(get(edge5_31473, NM(401), SITE(39463))) - num(base9_31468))); Value l_31587 = Value(array());
{ double n3_31596 = 0.0;
for (; (n3_31596 < N8_31586); (n3_31596 = (n3_31596 + 1.0))) {
{
Value y_31597 = add(add(base9_31468, Value(n3_31596)), Value(0.5)); Value z_31598 = ({ const Value t63117 = q2_31585; ({ const Value t63118[] = {y_31597}; invoke(t63117, NM(459), SITE(39464), t63118, uint32_t(1)); }); }); Value x_31599 = ({ const Value t63119 = q2_31585; ({ const Value t63120[] = {y_31597}; invoke(t63119, NM(263), SITE(39465), t63120, uint32_t(1)); }); }); Value p_31600 = f3832(y_31597, trim__31486, two6_31472, body__31485); Value r_31601 = Value(array()); Value s2_31602 = Value(array());
{ double d2_31605 = 1.0;
for (; (d2_31605 < 6.0); (void)(d2_31605 = (d2_31605 + 0.5))) {
{
(void)({ const Value t63122 = r_31601; ({ const Value t63123[] = {Value(({ Value t63127 = ({ Value t63125 = element(get(q2_31585, NM(0), SITE(39466)), 0.0); add(t63125, Value(({ double t63124 = (num(x_31599) - d2_31605); (t63124 * num(get(q2_31585, NM(107), SITE(39467)))); }))); }); f3828(t63127, ({ Value t63126 = get(q2_31585, NM(33), SITE(39468)); (num(t63126) - (num(y_31597) * num(get(q2_31585, NM(107), SITE(39469))))); }), high4_31464, S37_31463); }))}; invoke(t63122, NM(5), SITE(39470), t63123, uint32_t(1)); }); });
(void)({ const Value t63128 = s2_31602; ({ const Value t63129[] = {Value(({ Value t63131 = f3829(add(z_31598, Value(({ Value t63130 = get(q2_31585, NM(85), SITE(39471)); (num(t63130) * d2_31605); }))), A3_31465); f3828(t63131, f3830(y_31597, A3_31465), high4_31464, S37_31463); }))}; invoke(t63128, NM(5), SITE(39472), t63129, uint32_t(1)); }); });
}
} }
Value a2_31603 = f3835(r_31601, p_31600, undefined, D9_31480); Value b_31604 = f3835(s2_31602, p_31600, undefined, D9_31480);
(void)({ const Value t63132 = l_31587; ({ const Value t63133[] = {(truthy(({ const Value t63136 = a2_31603; !truthy(t63136) ? t63136 : b_31604; })) ? ({ const Value t63134 = a2_31603; ({ const Value t63135[] = {Value(function(w3846, "", 2, {b_31604}, 2))}; invoke(t63134, NM(41), SITE(39473), t63135, uint32_t(1)); }); }) : null)}; invoke(t63132, NM(5), SITE(39474), t63133, uint32_t(1)); }); });
}
} }
Value d_31588 = f3836(l_31587, 4.0);
if (!truthy(d_31588)) {
continue;
}
double near11_31589 = 20.0; double far6_31590 = 30.0; Value W22_31591 = ({ const Value t63137[] = {Value(257.0)}; construct(global(NM(397), SITE(39475)), t63137, uint32_t(1)); });
{ double i_31609 = 0.0;
for (; (i_31609 < 257.0); (i_31609 = (i_31609 + 1.0))) {
(void)({ double t63141 = i_31609; ({ const double t63140 = (0.5 * num(({ const Value t63139[] = {Value((i_31609 / 256.0))}; call(G.soft8_3149, undefined, t63139, uint32_t(1)); }))); put(W22_31591, Value(t63141), Value(t63140)); t63140; }); });
} }
Value more7_31594 = ({ const Value t63142 = get(q2_31585, NM(0), SITE(39476)); ({ const Value t63143[] = {Value(function(w3849, "", 1, {q2_31585}, 2))}; invoke(t63142, NM(41), SITE(39477), t63143, uint32_t(1)); }); });
{ double Y_31612 = std::ceil(({ Value t63146 = get(q2_31585, NM(33), SITE(39478)); (num(t63146) - ({ Value t63145 = add(base9_31468, Value(N8_31586)); (num(t63145) * num(get(q2_31585, NM(107), SITE(39479)))); })); }));
for (; ({ double t63148 = Y_31612; (t63148 < ({ Value t63147 = get(q2_31585, NM(33), SITE(39480)); (num(t63147) - (num(base9_31468) * num(get(q2_31585, NM(107), SITE(39481))))); })); }); (Y_31612 = (Y_31612 + 1.0))) {
{
double y_31613 = ({ double t63150 = ({ Value t63149 = get(q2_31585, NM(33), SITE(39482)); (num(t63149) - Y_31612); }); (t63150 / num(get(q2_31585, NM(107), SITE(39483)))); }); Value n3_31614 = ({ const Value t63151[] = {Value(std::floor((y_31613 - num(base9_31468)))), Value(0.0), Value((N8_31586 - 1.0))}; call(G.clamp_25, undefined, t63151, uint32_t(3)); });
if (!f3847(n3_31614, d_31588)) {
continue;
}
Value x_31615 = ({ const Value t63152 = q2_31585; ({ const Value t63153[] = {Value(y_31613)}; invoke(t63152, NM(263), SITE(39484), t63153, uint32_t(1)); }); }); Value p_31616 = f3832(Value(y_31613), trim__31486, two6_31472, body__31485); double a2_31617 = Jmax(0.0, ({ double t63154 = (num(x_31615) - near11_31589); (t63154 * num(get(q2_31585, NM(107), SITE(39485)))); })); double b_31618 = ({ Value t63155 = add(x_31615, Value(4.0)); (num(t63155) * num(get(q2_31585, NM(107), SITE(39486)))); });
for (Walk t63156(listed({Value(1.0), Value((-1.0))})); t63156.next();) { Value s2_31619 = t63156.now();
{ double v_31620 = std::floor(a2_31617);
for (; (v_31620 < b_31618); (v_31620 = (v_31620 + 1.0))) {
{
double X_31621 = Jround(num(({ Value t63158 = element(get(q2_31585, NM(0), SITE(39487)), 0.0); add(t63158, Value((num(s2_31619) * v_31620))); })));
if (({ double t63159 = std::fabs((X_31621 - num(element(get(q2_31585, NM(0), SITE(39488)), 0.0)))); (t63159 >= (num(get(q2_31585, NM(314), SITE(39489))) - 1.0)); })) {
break;
}
(void)({ double t63161 = (((Y_31612 * num(S37_31463)) + X_31621) * 4.0); Value t63162 = f3848(((num(x_31615) - ({ double t63160 = v_31620; (t63160 / num(get(q2_31585, NM(107), SITE(39490)))); })) / near11_31589), W22_31591); f3845(t63161, t63162, d_31588, n3_31614, p_31616, more7_31594, (less(Value(y_31613), add(belt2_31469, Value(3.0)), 1) ? 0.5 : 0.16), one7_31492, D9_31480); });
}
} }
}
}
} }
Value neg_31595 = ({ const Value t63163 = d_31588; ({ const Value t63164[] = {Value(function(w3850, "", 1, {}, 2))}; invoke(t63163, NM(41), SITE(39491), t63164, uint32_t(1)); }); });
{ double Y_31624 = std::ceil(f3830(add(base9_31468, Value(N8_31586)), A3_31465));
for (; ({ double t63166 = Y_31624; (t63166 < f3830(base9_31468, A3_31465)); }); (Y_31624 = (Y_31624 + 1.0))) {
{
double y_31625 = ({ double t63168 = ({ Value t63167 = get(A3_31465, NM(33), SITE(39492)); (num(t63167) - Y_31624); }); (t63168 / num(get(A3_31465, NM(107), SITE(39493)))); }); Value n3_31626 = ({ const Value t63169[] = {Value(std::floor((y_31625 - num(base9_31468)))), Value(0.0), Value((N8_31586 - 1.0))}; call(G.clamp_25, undefined, t63169, uint32_t(3)); });
if (!f3847(n3_31626, d_31588)) {
continue;
}
Value z_31627 = ({ const Value t63170 = q2_31585; ({ const Value t63171[] = {Value(y_31625)}; invoke(t63170, NM(459), SITE(39494), t63171, uint32_t(1)); }); }); Value p_31628 = f3832(Value(y_31625), trim__31486, two6_31472, body__31485); Value a2_31629 = f3829(Value((less(get(q2_31585, NM(85), SITE(39495)), Value(0.0), 1) ? (num(z_31627) - 4.0) : (num(z_31627) - far6_31590))), A3_31465); Value b_31630 = f3829((less(get(q2_31585, NM(85), SITE(39496)), Value(0.0), 1) ? add(z_31627, Value(far6_31590)) : add(z_31627, Value(4.0))), A3_31465);
{ double X_31631 = Jmax(0.0, std::floor(num(a2_31629)));
for (; (X_31631 < Jmin(num(S37_31463), num(b_31630))); (X_31631 = (X_31631 + 1.0))) {
(void)({ double t63177 = (({ double t63173 = (Y_31624 * num(S37_31463)); (t63173 + X_31631); }) * 4.0); Value t63178 = f3848((({ double t63176 = (({ double t63175 = ({ double t63174 = X_31631; (t63174 - num(get(A3_31465, NM(0), SITE(39497)))); }); (t63175 / num(get(A3_31465, NM(107), SITE(39498)))); }) - num(z_31627)); (t63176 * num(get(q2_31585, NM(85), SITE(39499)))); }) / far6_31590), W22_31591); f3845(t63177, t63178, neg_31595, n3_31626, p_31628, one7_31492, (less(Value(y_31625), add(belt2_31469, Value(3.0)), 1) ? 0.5 : 0.16), one7_31492, D9_31480); });
} }
}
} }
}
}
{
double N8_31632 = std::floor(num(len_31467)); Value l_31633 = Value(array()); Value h4_31634 = Value(array());
{ double n3_31637 = 0.0;
for (; (n3_31637 < N8_31632); (n3_31637 = (n3_31637 + 1.0))) {
{
Value y_31638 = ({ const Value t63180[] = {Value((n3_31637 + 0.5))}; call(edge5_31473, undefined, t63180, uint32_t(1)); });
(void)({ const Value t63181 = h4_31634; ({ const Value t63182[] = {y_31638}; invoke(t63181, NM(5), SITE(39500), t63182, uint32_t(1)); }); });
if (equal(y_31638, null)) {
{
(void)({ const Value t63183 = l_31633; ({ const Value t63184[] = {null}; invoke(t63183, NM(5), SITE(39501), t63184, uint32_t(1)); }); });
continue;
}
}
Value s2_31639 = Value(array());
{ double d2_31641 = 0.5;
for (; (d2_31641 < 5.0); (void)(d2_31641 = (d2_31641 + 0.5))) {
(void)({ const Value t63186 = s2_31639; ({ const Value t63187[] = {Value(({ Value t63188 = f3829(Value((n3_31637 + 0.5)), A3_31465); f3828(t63188, f3830(Value((num(y_31638) - d2_31641)), A3_31465), high4_31464, S37_31463); }))}; invoke(t63186, NM(5), SITE(39502), t63187, uint32_t(1)); }); });
} }
Value m3_31640 = f3835(s2_31639, f3832(y_31638, trim__31486, two6_31472, body__31485), undefined, D9_31480);
(void)({ const Value t63189 = l_31633; ({ const Value t63190[] = {({ const Value t63193 = m3_31640; !truthy(t63193) ? t63193 : ({ const Value t63191 = m3_31640; ({ const Value t63192[] = {Value(function(w3852, "", 2, {y_31638, trim__31486, two6_31472, body__31485}, 2))}; invoke(t63191, NM(41), SITE(39503), t63192, uint32_t(1)); }); }); })}; invoke(t63189, NM(5), SITE(39504), t63190, uint32_t(1)); }); });
}
} }
Value d_31635 = f3836(l_31633, 5.0); Value on13_31636 = ({ const Value t63194[] = {({ const Value t63195 = h4_31634; ({ const Value t63196[] = {Value(function(w3853, "", 1, {}, 2))}; invoke(t63195, NM(41), SITE(39505), t63196, uint32_t(1)); }); }), Value(4.0)}; call(G.blur2_3150, undefined, t63194, uint32_t(2)); });
if (truthy(d_31635)) {
{ double X_31645 = Jmax(0.0, std::ceil(num(f3829(Value(0.0), A3_31465))));
for (; ({ double t63198 = X_31645; (t63198 < Jmin(num(S37_31463), num(f3829(Value(N8_31632), A3_31465)))); }); (X_31645 = (X_31645 + 1.0))) {
{
Value n3_31646 = ({ const Value t63199[] = {Value(std::floor(({ double t63201 = ({ double t63200 = X_31645; (t63200 - num(get(A3_31465, NM(0), SITE(39506)))); }); (t63201 / num(get(A3_31465, NM(107), SITE(39507)))); }))), Value(0.0), Value((N8_31632 - 1.0))}; call(G.clamp_25, undefined, t63199, uint32_t(3)); }); Value y_31647 = element(h4_31634, n3_31646);
if (equal(y_31647, null)) {
continue;
}
Value p_31648 = f3832(y_31647, trim__31486, two6_31472, body__31485); Value w_31649 = ({ const Value t63202[] = {Value(((num(element(on13_31636, n3_31646)) * 2.0) - 1.0))}; call(G.clamp_25, undefined, t63202, uint32_t(1)); });
{ double Y_31650 = std::floor(f3830(add(y_31647, Value(4.0)), A3_31465));
for (; ({ double t63204 = Y_31650; (t63204 < f3830(Value((num(y_31647) - 11.0)), A3_31465)); }); (Y_31650 = (Y_31650 + 1.0))) {
(void)({ double t63209 = (({ double t63205 = (Y_31650 * num(S37_31463)); (t63205 + X_31645); }) * 4.0); f3845(t63209, Value((num(w_31649) * num(({ const Value t63206[] = {Value(((num(y_31647) - ({ double t63208 = ({ Value t63207 = get(A3_31465, NM(33), SITE(39508)); (num(t63207) - Y_31650); }); (t63208 / num(get(A3_31465, NM(107), SITE(39509)))); })) / 11.0))}; call(G.soft8_3149, undefined, t63206, uint32_t(1)); })))), d_31635, n3_31646, p_31648, undefined, MISSING, one7_31492, D9_31480); });
} }
}
} }
}
}
if (truthy(({ const Value t63210 = own8_31462; !truthy(t63210) ? t63210 : Value(less(element(f3832(add(belt2_31469, Value(9.0)), trim__31486, two6_31472, body__31485), 4.0), Value(90.0), 1)); }))) {
{
Value q2_31651 = element(ends4_31466, 0.0); Value more7_31652 = ({ const Value t63211 = get(q2_31651, NM(0), SITE(39510)); ({ const Value t63212[] = {Value(function(w3854, "", 1, {q2_31651}, 2))}; invoke(t63211, NM(41), SITE(39511), t63212, uint32_t(1)); }); }); double half5_31653 = ({ double t63216 = (num(get(q2_31651, NM(314), SITE(39512))) - 2.0); Jmin(t63216, ({ Value t63215 = ({ const Value t63213 = q2_31651; ({ const Value t63214[] = {belt2_31469}; invoke(t63213, NM(263), SITE(39513), t63214, uint32_t(1)); }); }); (num(t63215) * num(get(q2_31651, NM(107), SITE(39514)))); })); });
{ double Y_31655 = std::floor(({ Value t63219 = get(q2_31651, NM(33), SITE(39515)); (num(t63219) - ({ Value t63218 = add(get(edge5_31473, NM(401), SITE(39516)), Value(16.0)); (num(t63218) * num(get(q2_31651, NM(107), SITE(39517)))); })); }));
for (; ({ double t63222 = Y_31655; (t63222 < ({ Value t63221 = get(q2_31651, NM(33), SITE(39518)); (num(t63221) - ({ Value t63220 = add(belt2_31469, Value(1.0)); (num(t63220) * num(get(q2_31651, NM(107), SITE(39519)))); })); })); }); (Y_31655 = (Y_31655 + 1.0))) {
{
double y_31656 = ({ double t63224 = ({ Value t63223 = get(q2_31651, NM(33), SITE(39520)); (num(t63223) - Y_31655); }); (t63224 / num(get(q2_31651, NM(107), SITE(39521)))); }); Value p_31657 = f3832(Value(y_31656), trim__31486, two6_31472, body__31485); double w_31658 = (0.9 * num(({ const Value t63225[] = {Value((((y_31656 - num(belt2_31469)) - 1.0) / 9.0))}; call(G.clamp_25, undefined, t63225, uint32_t(1)); })));
{ double X_31659 = std::ceil((-half5_31653));
for (; (X_31659 < half5_31653); (X_31659 = (X_31659 + 1.0))) {
{
double i_31660 = (({ double t63228 = (Y_31655 * num(S37_31463)); (t63228 + Jround(num(({ Value t63227 = element(get(q2_31651, NM(0), SITE(39522)), 0.0); add(t63227, Value(X_31659)); })))); }) * 4.0); double k_31661 = (f3833(Value(i_31660), p_31657, Value(0.6), D9_31480) * w_31658);
if ((k_31661 > 0.01)) {
{ double e_31662 = 0.0;
for (; (e_31662 < 3.0); (e_31662 = (e_31662 + 1.0))) {
{
double d_31663 = (({ Value t63230 = element(p_31657, e_31662); (num(t63230) - num(element(D9_31480, (i_31660 + e_31662)))); }) * k_31661);
for (Walk t63231(more7_31652); t63231.next();) { Value o_31664 = t63231.now();
(void)({ const Value t63232 = D9_31480; const Value t63233 = ({ Value t63236 = add(Value(i_31660), o_31664); add(t63236, Value(e_31662)); }); const Value t63234 = element(t63232, t63233); const Value t63235 = add(t63234, Value(d_31663)); put(t63232, t63233, t63235); t63235; });
}
}
} }
}
}
} }
}
} }
}
}
{
Value q2_31665 = element(ends4_31466, 0.0); double half5_31666 = std::floor(num(add(({ const Value t63237 = q2_31665; ({ const Value t63238[] = {belt2_31469}; invoke(t63237, NM(263), SITE(39523), t63238, uint32_t(1)); }); }), Value(4.0)))); Value more7_31667 = ({ const Value t63239 = get(q2_31665, NM(0), SITE(39524)); ({ const Value t63240[] = {Value(function(w3855, "", 1, {q2_31665}, 2))}; invoke(t63239, NM(41), SITE(39525), t63240, uint32_t(1)); }); });
for (Walk t63241(joints_31478); t63241.next();) { const Value t63242 = listOf(t63241.now()); Value y_31669 = element(t63242, 0.0); Value s2_31670 = element(t63242, 1.0);
{
Value p_31671 = f3832(y_31669, trim__31486, two6_31472, body__31485); Value l_31672 = Value(array());
{ double x_31674 = 0.0;
for (; (x_31674 < half5_31666); (x_31674 = (x_31674 + 1.0))) {
{
Value g_31675 = Value(array());
{ double d2_31677 = 0.6;
for (; (d2_31677 < 4.0); (void)(d2_31677 = (d2_31677 + 0.7))) {
(void)({ const Value t63245 = g_31675; ({ const Value t63246[] = {Value(({ Value t63251 = ({ Value t63248 = element(get(q2_31665, NM(0), SITE(39526)), 0.0); add(t63248, Value(({ double t63247 = (x_31674 + 0.5); (t63247 * num(get(q2_31665, NM(107), SITE(39527)))); }))); }); f3828(t63251, ({ Value t63250 = get(q2_31665, NM(33), SITE(39528)); (num(t63250) - ({ double t63249 = (num(y_31669) - (num(s2_31670) * d2_31677)); (t63249 * num(get(q2_31665, NM(107), SITE(39529)))); })); }), high4_31464, S37_31463); }))}; invoke(t63245, NM(5), SITE(39530), t63246, uint32_t(1)); }); });
} }
Value m3_31676 = f3835(g_31675, p_31671, Value(0.6), D9_31480);
(void)({ const Value t63252 = l_31672; ({ const Value t63253[] = {({ const Value t63256 = m3_31676; !truthy(t63256) ? t63256 : ({ const Value t63254 = m3_31676; ({ const Value t63255[] = {Value(function(w3856, "", 2, {p_31671}, 2))}; invoke(t63254, NM(41), SITE(39531), t63255, uint32_t(1)); }); }); })}; invoke(t63252, NM(5), SITE(39532), t63253, uint32_t(1)); }); });
}
} }
Value d_31673 = ({ const bool t63259 = less(lengthOf(({ const Value t63257 = l_31672; ({ const Value t63258[] = {Value(function(w3857, "", 1, {}, 2))}; invoke(t63257, NM(4), SITE(39533), t63258, uint32_t(1)); }); }), SITE(39534)), Value((half5_31666 * 0.15)), 1); !t63259 ? Value(t63259) : f3836(l_31672, 3.0); });
if (truthy(d_31673)) {
{ double Y_31681 = std::floor(({ Value t63262 = get(q2_31665, NM(33), SITE(39535)); (num(t63262) - ({ Value t63261 = add(y_31669, Value((less(s2_31670, Value(0.0), 1) ? 3.0 : 12.0))); (num(t63261) * num(get(q2_31665, NM(107), SITE(39536)))); })); }));
for (; ({ double t63265 = Y_31681; (t63265 < ({ Value t63264 = get(q2_31665, NM(33), SITE(39537)); (num(t63264) - ({ double t63263 = (num(y_31669) - (less(s2_31670, Value(0.0), 1) ? 12.0 : 3.0)); (t63263 * num(get(q2_31665, NM(107), SITE(39538)))); })); })); }); (Y_31681 = (Y_31681 + 1.0))) {
{
Value w_31682 = ({ const Value t63266[] = {Value((((num(y_31669) - ({ double t63268 = ({ Value t63267 = get(q2_31665, NM(33), SITE(39539)); (num(t63267) - Y_31681); }); (t63268 / num(get(q2_31665, NM(107), SITE(39540)))); })) * num(s2_31670)) / 12.0))}; call(G.soft8_3149, undefined, t63266, uint32_t(1)); });
{ double X_31683 = std::ceil(((-half5_31666) * num(get(q2_31665, NM(107), SITE(39541)))));
for (; ({ double t63270 = X_31683; (t63270 < (half5_31666 * num(get(q2_31665, NM(107), SITE(39542))))); }); (X_31683 = (X_31683 + 1.0))) {
(void)({ double t63274 = (({ double t63272 = (Y_31681 * num(S37_31463)); (t63272 + Jround(num(({ Value t63271 = element(get(q2_31665, NM(0), SITE(39543)), 0.0); add(t63271, Value(X_31683)); })))); }) * 4.0); f3845(t63274, w_31682, d_31673, Value(Jmin((half5_31666 - 1.0), std::floor(({ double t63273 = std::fabs(X_31683); (t63273 / num(get(q2_31665, NM(107), SITE(39544)))); })))), p_31671, more7_31667, 0.6, one7_31492, D9_31480); });
} }
}
} }
}
}
}
}
(void)({ const Value t63275 = c2_31461; ({ const Value t63276[] = {im_31479, Value(0.0), Value(0.0)}; invoke(t63275, NM(595), SITE(39545), t63276, uint32_t(3)); }); });
return undefined;
}
// N8 102512
Value f3979(double t_32263) { 
return listed({Value(0.0), Value(std::sin(t_32263)), Value(std::cos(t_32263))});
}
// one7 125482
Value f4135(double s3_33089, Value a2_33082, Value b_33083, Value u_33084, double n3_33086) { 
return glue({TX(2375), Value(((num(a2_33082) - 0.8) * s3_33089)), TX(25), add(b_33083, Value(0.2)), TX(2296), Value((({ double t66056 = (num(a2_33082) - 9.0); (t66056 + ((num(u_33084) - num(a2_33082)) * n3_33086)); }) * s3_33089)), TX(2376), Value((260.0 * s3_33089)), TX(2376), Value((260.0 * s3_33089)), TX(25), add(b_33083, Value(0.2)), TX(2297)});
}
// leg2 128163
Value f4176(Value c2_33400, Value a2_33401, double i_33402, Value tint4_33403) { Globals& G = *now_; 
Value cloth4_33404 = (({ Value t66806 = tint4_33403; equal(t66806, get(get(a2_33401, NM(351), SITE(41303)), NM(195), SITE(41304))); }) ? get(get(a2_33401, NM(351), SITE(41299)), NM(134), SITE(41300)) : get(get(a2_33401, NM(351), SITE(41301)), NM(305), SITE(41302)));
(void)(tint4_33403 = get(get(a2_33401, NM(351), SITE(41305)), NM(195), SITE(41306)));
Value s2_33405 = get(a2_33401, NM(81), SITE(41307)); double r_33406 = (truthy(i_33402) ? 1.0 : (-1.0)); double b_33407 = (3.0 + (i_33402 * 3.0)); Value f3_33408 = element(s2_33405, (b_33407 + 2.0)); double C1_33409 = std::cos(num(f3_33408)); double S110_33410 = std::sin(num(f3_33408)); double sp_33411 = (r_33406 * 0.1);
(void)({ Value t66807 = element(s2_33405, 0.0); Value t66808 = element(s2_33405, b_33407); Value t66809 = element(s2_33405, (b_33407 + 1.0)); double t66810 = G.TH_3829; f4173(Value(0.0), t66807, t66808, t66809, Value(t66810), Value(G.SH2_3830), Value(1.0)); });
(void)({ Value t66817 = ({ const Value t66811[] = {Value(0.0), Value((r_33406 * 0.08))}; call(G.fx_3867, undefined, t66811, uint32_t(2)); }); Value t66818 = ({ const Value t66812[] = {Value((num(element(s2_33405, 0.0)) - 0.02))}; call(G.fy_3868, undefined, t66812, uint32_t(1)); }); Value t66819 = ({ const Value t66813[] = {element(G.J3_3861, 0.0), Value(sp_33411)}; call(G.fx_3867, undefined, t66813, uint32_t(2)); }); Value t66820 = ({ const Value t66814[] = {element(G.J3_3861, 1.0)}; call(G.fy_3868, undefined, t66814, uint32_t(1)); }); Value t66821 = ({ const Value t66815[] = {element(G.J3_3861, 2.0), Value(sp_33411)}; call(G.fx_3867, undefined, t66815, uint32_t(2)); }); Value t66822 = ({ const Value t66816[] = {element(G.J3_3861, 3.0)}; call(G.fy_3868, undefined, t66816, uint32_t(1)); }); f4174(c2_33400, 0.125, t66817, t66818, t66819, t66820, t66821, t66822, tint4_33403, cloth4_33404); });
double q2_33412 = (G.AN_3831 * 0.55); Value bx2_33413 = add(({ Value t66823 = element(G.J3_3861, 2.0); add(t66823, Value((G.BALL_3840 * C1_33409))); }), Value((q2_33412 * S110_33410))); double by2_33414 = (num(({ Value t66824 = element(G.J3_3861, 3.0); add(t66824, Value((G.BALL_3840 * S110_33410))); })) - (q2_33412 * C1_33409)); Value bend3_33415 = ((less(f3_33408, Value((-0.05)), 0) && (by2_33414 < 0.07)) ? Value(0.0) : f3_33408);
(void)({ const Value t66825 = c2_33400; invoke(t66825, NM(132), SITE(41308), nullptr, uint32_t(0)); });
(void)({ const Value t66826 = c2_33400; ({ const Value t66827[] = {({ const Value t66828[] = {add(({ Value t66829 = element(G.J3_3861, 2.0); add(t66829, Value((G.HEEL_3836 * C1_33409))); }), Value((q2_33412 * S110_33410))), Value(sp_33411)}; call(G.fx_3867, undefined, t66828, uint32_t(2)); }), ({ const Value t66830[] = {Value((num(({ Value t66831 = element(G.J3_3861, 3.0); add(t66831, Value((G.HEEL_3836 * S110_33410))); })) - (q2_33412 * C1_33409)))}; call(G.fy_3868, undefined, t66830, uint32_t(1)); })}; invoke(t66826, NM(139), SITE(41309), t66827, uint32_t(2)); }); });
(void)({ const Value t66832 = c2_33400; ({ const Value t66833[] = {({ const Value t66834[] = {bx2_33413, Value((sp_33411 + (r_33406 * 0.02)))}; call(G.fx_3867, undefined, t66834, uint32_t(2)); }), ({ const Value t66835[] = {Value(by2_33414)}; call(G.fy_3868, undefined, t66835, uint32_t(1)); })}; invoke(t66832, NM(138), SITE(41310), t66833, uint32_t(2)); }); });
(void)({ const Value t66836 = c2_33400; ({ const Value t66837[] = {({ const Value t66838[] = {add(bx2_33413, Value((({ double t66839 = G.TOE_3837; (t66839 - G.BALL_3840); }) * std::cos(num(bend3_33415))))), Value((sp_33411 + (r_33406 * 0.03)))}; call(G.fx_3867, undefined, t66838, uint32_t(2)); }), ({ const Value t66840[] = {Value((by2_33414 + (({ double t66841 = G.TOE_3837; (t66841 - G.BALL_3840); }) * std::sin(num(bend3_33415)))))}; call(G.fy_3868, undefined, t66840, uint32_t(1)); })}; invoke(t66836, NM(138), SITE(41311), t66837, uint32_t(2)); }); });
(void)({ const double t66844 = ({ double t66843 = ({ double t66842 = (less(G.Fk_3864, Value(11.0), 0) ? 1.0 : 1.8); Jmax(t66842, (0.075 * num(G.Fk_3864))); }); (t66843 + (less(G.Fk_3864, Value(14.0), 0) ? 0.0 : 1.3)); }); set(c2_33400, NM(135), Value(t66844), SITE(41312)); t66844; });
(void)({ const Value t66845 = (less(G.Fk_3864, Value(14.0), 0) ? get(get(a2_33401, NM(351), SITE(41313)), NM(1737), SITE(41314)) : tint4_33403); set(c2_33400, NM(131), t66845, SITE(41315)); t66845; });
(void)({ const Value t66846 = c2_33400; invoke(t66846, NM(136), SITE(41316), nullptr, uint32_t(0)); });
if (less(G.Fk_3864, Value(14.0), 3)) {
{
(void)({ const double t66847 = (0.075 * num(G.Fk_3864)); set(c2_33400, NM(135), Value(t66847), SITE(41317)); t66847; });
(void)({ const Value t66848 = get(get(a2_33401, NM(351), SITE(41318)), NM(1737), SITE(41319)); set(c2_33400, NM(131), t66848, SITE(41320)); t66848; });
(void)({ const Value t66849 = c2_33400; invoke(t66849, NM(136), SITE(41321), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 131761
Value w4219(const Call& c) { Globals& G = *now_; (void)c;   const Value el2_33677 = c.fn->held_()[0]; const Value o_33679 = c.fn->held_()[1]; const Value i_33678 = c.fn->held_()[2];  Value m3_33694 = c[0]; 
(void)(G.WRECKS2_3950 = m3_33694);
if (truthy(get(el2_33677, NM(1746), SITE(41732)))) {
(void)({ const Value t67487 = ({ const Value t67486 = get(o_33679, NM(1599), SITE(41733)); truthy(t67486) ? t67486 : Value(function(w4220, "", 0, {el2_33677, i_33678, o_33679}, 2)); }); call(t67487, undefined, nullptr, uint32_t(0)); });
}
return undefined;
}
// speed 132201
double f4231(double k_33750, Value pos_33739) { Globals& G = *now_; 
return (({ double t67592 = ({ Value t67591 = ({ const Value t67589[] = {pos_33739, Value(((k_33750 / 2.0) + 1.2))}; call(G.at8_3955, undefined, t67589, uint32_t(2)); }); (num(t67591) - num(({ const Value t67590[] = {pos_33739, Value(((k_33750 / 2.0) - 1.2))}; call(G.at8_3955, undefined, t67590, uint32_t(2)); }))); }); (t67592 / (Jmin(((k_33750 / 2.0) + 1.2), (num(lengthOf(pos_33739, SITE(41772))) - 1.0)) - Jmax(((k_33750 / 2.0) - 1.2), 0.0))); }) * 10.0);
}
// luck 139726
Value f4277(Value n3_34027, Box* die2_33895, Value s2_34021, Value now3_34022) { 
return ({ const Value t68066[] = {({ const Value t68067 = get(s2_34021, NM(72), SITE(42277)); truthy(t68067) ? t68067 : Value(1.0); }), now3_34022, n3_34027}; call(die2_33895->v, undefined, t68066, uint32_t(3)); });
}
// function 139585
Value w4346(const Call& c) { (void)c;   const Value c2_34220 = c.fn->held_()[0];  Value x2_34225 = c[0]; 
return Value(!truthy(({ const Value t68606 = get(get(c2_34220, NM(422), SITE(42808)), NM(825), SITE(42809)); ({ const Value t68607[] = {get(x2_34225, NM(1), SITE(42810))}; invoke(t68606, NM(241), SITE(42811), t68607, uint32_t(1)); }); })));
}
// function 140059
Value w4390(const Call& c) { (void)c;   const Value s2_34313 = c.fn->held_()[0];  Value c2_34324 = c[0]; 
return ({ Value t68883 = get(s2_34313, NM(1895), SITE(43054)); ({ const Value t68882 = Value(object()); put(t68883, c2_34324, t68882); t68882; }); });
}
// function 142579
Value w4587(const Call& c) { (void)c;   const Value day17_35017 = c.fn->held_()[0];  Value r_35021 = c[0]; 
return Value(equal(get(get(r_35021, NM(524), SITE(45704)), NM(223), SITE(45705)), day17_35017));
}
// yard 143324
Value f4617(Value p_35124, Value w_35125, Value h4_35126, Value s2_35127, Value t_35128, Value where_35129) { Globals& G = *now_; 
Value d_35130 = ({ const Value t71886[] = {({ const Value t71887 = get(s2_35127, NM(68), SITE(45905)); !t71887.none() ? t71887 : Value(14.0); })}; call(G.dayOf4_4382, undefined, t71886, uint32_t(1)); }); Value dusk4_35131 = ({ const Value t71888[] = {Value((1.0 - (std::fabs((num(d_35130) - 0.45)) * 2.6)))}; call(G.clamp15_3707, undefined, t71888, uint32_t(1)); }); Value wet6_35132 = ({ const Value t71889 = get(s2_35127, NM(463), SITE(45906)); truthy(t71889) ? t71889 : Value(0.0); }); double grey_35133 = (truthy(wet6_35132) ? 0.7 : 0.0); Value up6_35134 = ({ const Value t71890[] = {({ const Value t71891[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(112.0), Value(160.0), Value(196.0)}), d_35130}; call(G.mixc9_4380, undefined, t71891, uint32_t(3)); }), ({ const Value t71892 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t71893[] = {Value(function(w4618, "", 1, {d_35130}, 2))}; invoke(t71892, NM(41), SITE(45907), t71893, uint32_t(1)); }); }), Value(grey_35133)}; call(G.mixc9_4380, undefined, t71890, uint32_t(3)); }); Value lo_35135 = ({ const Value t71894[] = {({ const Value t71895[] = {({ const Value t71896[] = {listed({Value(24.0), Value(30.0), Value(46.0)}), listed({Value(196.0), Value(214.0), Value(222.0)}), d_35130}; call(G.mixc9_4380, undefined, t71896, uint32_t(3)); }), listed({Value(226.0), Value(142.0), Value(92.0)}), Value((num(dusk4_35131) * (1.0 - grey_35133)))}; call(G.mixc9_4380, undefined, t71895, uint32_t(3)); }), ({ const Value t71897 = listed({Value(160.0), Value(166.0), Value(168.0)}); ({ const Value t71898[] = {Value(function(w4619, "", 1, {d_35130}, 2))}; invoke(t71897, NM(41), SITE(45908), t71898, uint32_t(1)); }); }), Value(grey_35133)}; call(G.mixc9_4380, undefined, t71894, uint32_t(3)); }); Value dim6_35136 = Value(function(w4620, "dim6", 1, {d_35130}, 2)); double g_35137 = (num(h4_35126) * 0.16);
(void)({ const Value t71899 = p_35124; ({ const Value t71900[] = {Value(0.0), Value(0.0), w_35125, h4_35126, Value(function(w4622, "", 1, {w_35125, h4_35126, lo_35135, up6_35134, d_35130, wet6_35132, t_35128, where_35129, Value(g_35137), dim6_35136, s2_35127}, 2))}; invoke(t71899, NM(254), SITE(45909), t71900, uint32_t(5)); }); });
Value bars5_35138 = (equal(where_35129, TX(2672)) ? listed({Value(4.0), Value(2.0)}) : listed({Value(2.0), Value(1.0)}));
{ double n3_35164 = 1.0;
for (; ({ double t71902 = n3_35164; less(Value(t71902), element(bars5_35138, 0.0), 0); }); (n3_35164 = (n3_35164 + 1.0))) {
(void)({ const Value t71903 = p_35124; ({ const Value t71904[] = {Value((({ double t71905 = (num(w_35125) * n3_35164); (t71905 / num(element(bars5_35138, 0.0))); }) - 0.012)), Value(0.0), Value(0.024), h4_35126, TX(3480), Value(0.0)}; invoke(t71903, NM(97), SITE(45910), t71904, uint32_t(6)); }); });
} }
{ double n3_35165 = 1.0;
for (; ({ double t71907 = n3_35165; less(Value(t71907), element(bars5_35138, 1.0), 0); }); (n3_35165 = (n3_35165 + 1.0))) {
(void)({ const Value t71908 = p_35124; ({ const Value t71909[] = {Value(0.0), Value((({ double t71910 = (num(h4_35126) * n3_35165); (t71910 / num(element(bars5_35138, 1.0))); }) - 0.012)), w_35125, Value(0.024), TX(3480), Value(0.0)}; invoke(t71908, NM(97), SITE(45911), t71909, uint32_t(6)); }); });
} }
if (equal(where_35129, TX(2672))) {
{
(void)({ const Value t71911 = p_35124; ({ const Value t71912[] = {listed({listed({Value((num(w_35125) * 0.76)), Value((num(h4_35126) * 0.98))}), listed({Value((num(w_35125) * 0.84)), Value((num(h4_35126) * 0.8))}), listed({Value((num(w_35125) * 0.81)), Value((num(h4_35126) * 0.72))}), listed({Value((num(w_35125) * 0.93)), Value((num(h4_35126) * 0.53))})}), TX(3481), Value(0.006)}; invoke(t71911, NM(156), SITE(45912), t71912, uint32_t(3)); }); });
(void)({ const Value t71913 = p_35124; ({ const Value t71914[] = {listed({listed({Value((num(w_35125) * 0.84)), Value((num(h4_35126) * 0.8))}), listed({Value((num(w_35125) * 0.95)), Value((num(h4_35126) * 0.84))})}), TX(3482), Value(0.005)}; invoke(t71913, NM(156), SITE(45913), t71914, uint32_t(3)); }); });
(void)({ const Value t71915 = p_35124; ({ const Value t71916[] = {Value((num(w_35125) * 0.85)), Value((num(h4_35126) * 0.74)), Value(function(w4623, "", 1, {}, 2)), Value(0.5)}; invoke(t71915, NM(404), SITE(45914), t71916, uint32_t(4)); }); });
}
}
(void)({ const Value t71917 = p_35124; ({ const Value t71918[] = {listed({listed({Value((0.06 * num(w_35125))), Value((num(h4_35126) * 0.95))}), listed({Value((0.2 * num(w_35125))), Value((num(h4_35126) * 0.55))})}), TX(3483), Value(0.04)}; invoke(t71917, NM(156), SITE(45915), t71918, uint32_t(3)); }); });
return undefined;
}
// geo 144015
Value f4685(Value i_35344, Value sc_35345) { Globals& G = *now_; 
Value A3_35346 = element(G.ART_1119, i_35344); Value first3_35347 = element(get(A3_35346, NM(552), SITE(46164)), 0.0); Value end_35348 = ({ const Value t72374 = get(A3_35346, NM(552), SITE(46165)); ({ const Value t72375[] = {Value((-1.0))}; invoke(t72374, NM(6), SITE(46166), t72375, uint32_t(1)); }); }); Value c2_35349 = get(sc_35345, NM(99), SITE(46167)); Value wb_35350 = get(sc_35345, NM(1087), SITE(46168)); bool rear2_35351 = ({ Value t72376 = get(c2_35349, NM(1805), SITE(46169)); less(t72376, Value((num(wb_35350) * 0.45)), 0); }); const Value t72380 = listOf(({ const Value t72379 = ({ Value t72378 = G.ENGINES_3730; element(t72378, ({ const Value t72377[] = {i_35344}; call(G.engineOf_159, undefined, t72377, uint32_t(1)); })); }); truthy(t72379) ? t72379 : listed({Value(4.0), TX(2392)}); })); Value n3_35352 = element(t72380, 0.0); Value kind3_35353 = element(t72380, 1.0); Value across2_35354 = element(t72380, 2.0); const Value t72382 = listOf(({ const Value t72381[] = {i_35344}; call(G.engineSize_3734, undefined, t72381, uint32_t(1)); })); Value W6_35355 = element(t72382, 0.0); Value H5_35356 = element(t72382, 1.0); Value D9_35357 = ({ Value t72384 = G.DOORS_3799; element(t72384, ({ const Value t72383[] = {i_35344}; call(G.bodyOf_158, undefined, t72383, uint32_t(1)); })); }); Value sill3_35358 = ({ const Value t72385[] = {({ const Value t72390 = ({ const Value t72389 = ({ Value t72387; t72387 = ({ const Value t72388 = get(sc_35345, NM(841), SITE(46170)); if (t72388.none()) goto L72386; get(t72388, NM(503), SITE(46171)); }); L72386: t72387; }); !t72389.none() ? t72389 : get(c2_35349, NM(503), SITE(46172)); }); !t72390.none() ? t72390 : Value(0.2); }), Value(0.12), Value(0.55)}; call(G.clamp30_4398, undefined, t72385, uint32_t(3)); }); bool side7_35359 = ((!!truthy(across2_35354) && equal(kind3_35353, TX(2392))) || !!truthy(across2_35354));
Value D22_35360 = ({ const Value t72391 = D9_35357; !truthy(t72391) ? t72391 : (rear2_35351 ? get(D9_35357, NM(742), SITE(46173)) : get(D9_35357, NM(1696), SITE(46174))); }); Value L2_35361 = (truthy(D22_35360) ? ({ const Value t72394 = ({ const Value t72392 = D22_35360; ({ const Value t72393[] = {TX(183)}; invoke(t72392, NM(45), SITE(46175), t72393, uint32_t(1)); }); }); ({ const Value t72395[] = {Value(function(w4686, "", 1, {}, 2))}; invoke(t72394, NM(41), SITE(46176), t72395, uint32_t(1)); }); }) : null); Value lid6_35362 = (truthy(({ const Value t72400 = L2_35361; !truthy(t72400) ? t72400 : Value(less(lengthOf(L2_35361, SITE(46181)), Value(2.0), 1)); })) ? listed({({ const Value t72396 = global(NM(39), SITE(46177)); ({ Arr* t72397 = array(1); spread(t72397, L2_35361); const Value t72397r = invoke(t72396, NM(251), SITE(46178), t72397->a, uint32_t(t72397->n)); keep(t72397); t72397r; }); }), ({ const Value t72398 = global(NM(39), SITE(46179)); ({ Arr* t72399 = array(1); spread(t72399, L2_35361); const Value t72399r = invoke(t72398, NM(252), SITE(46180), t72399->a, uint32_t(t72399->n)); keep(t72399); t72399r; }); })}) : null);
Value box10_35363 = (side7_35359 ? Value((num(get(c2_35349, NM(1805), SITE(46182))) - 0.02)) : (rear2_35351 ? (less(get(c2_35349, NM(1805), SITE(46185)), Value(0.0), 0) ? add(({ Value t72401 = get(c2_35349, NM(1805), SITE(46183)); add(t72401, Value((num(W6_35355) / 2.0))); }), Value(0.36)) : Value((({ Value t72402 = get(c2_35349, NM(1805), SITE(46184)); (num(t72402) - (num(W6_35355) / 2.0)); }) - 0.36))) : Value((({ Value t72403 = get(c2_35349, NM(1805), SITE(46186)); (num(t72403) - (num(W6_35355) / 2.0)); }) - 0.36))));
return made(SHAPE(756), {i_35344, get(c2_35349, NM(1805), SITE(46187)), Value(rear2_35351), Value(side7_35359), W6_35355, H5_35356, ({ const Value t72411 = ({ const Value t72409 = ({ const Value t72407 = ({ const Value t72404 = G.BELOW_4400; ({ const Value t72405[] = {({ const Value t72406[] = {i_35344}; call(G.bodyOf_158, undefined, t72406, uint32_t(1)); })}; invoke(t72404, NM(10), SITE(46188), t72405, uint32_t(1)); }); }); truthy(t72407) ? t72407 : Value(!truthy(lid6_35362)); }); truthy(t72409) ? t72409 : Value(({ Value t72408 = get(c2_35349, NM(1805), SITE(46189)); less(t72408, Value((num(element(lid6_35362, 0.0)) - 0.12)), 0); })); }); truthy(t72411) ? t72411 : Value(({ Value t72410 = get(c2_35349, NM(1805), SITE(46190)); less(t72410, add(element(lid6_35362, 1.0), Value(0.12)), 1); })); }), Value(((equal(get(sc_35345, NM(9), SITE(46191)), TX(1209)) || equal(get(sc_35345, NM(9), SITE(46192)), TX(3600))) || equal(get(sc_35345, NM(9), SITE(46193)), TX(1142)))), get(c2_35349, NM(9), SITE(46194)), Value((equal(get(sc_35345, NM(9), SITE(46195)), TX(2311)) || equal(get(sc_35345, NM(9), SITE(46196)), TX(3601)))), Value((num(({ Value t72412 = get(A3_35346, NM(509), SITE(46197)); add(t72412, get(A3_35346, NM(507), SITE(46198))); })) / 2.0)), get(A3_35346, NM(509), SITE(46199)), get(A3_35346, NM(507), SITE(46200)), lengthOf(A3_35346, SITE(46201)), get(A3_35346, NM(338), SITE(46202)), wb_35350, sill3_35358, box10_35363, Value(((rear2_35351 && less(get(c2_35349, NM(1805), SITE(46203)), Value(0.0), 0)) ? (-1.0) : 1.0)), end_35348, first3_35347, Value((num(lengthOf(get(A3_35346, NM(552), SITE(46204)), SITE(46205))) - 1.0)), listed({add(({ Value t72413 = get(first3_35347, NM(0), SITE(46206)); add(t72413, get(first3_35347, NM(97), SITE(46207))); }), Value(0.22)), Value((({ Value t72414 = get(end_35348, NM(0), SITE(46208)); (num(t72414) - num(get(end_35348, NM(97), SITE(46209)))); }) - 0.2))}), Value(less(get(c2_35349, NM(1807), SITE(46210)), Value(0.0), 1)), (truthy(({ const Value t72421 = D9_35357; !truthy(t72421) ? t72421 : (rear2_35351 ? get(D9_35357, NM(742), SITE(46218)) : get(D9_35357, NM(1696), SITE(46219))); })) ? ({ const Value t72415 = global(NM(39), SITE(46211)); ({ Arr* t72416 = array(1); spread(t72416, ({ const Value t72419 = ({ const Value t72417 = (rear2_35351 ? get(D9_35357, NM(742), SITE(46212)) : get(D9_35357, NM(1696), SITE(46213))); ({ const Value t72418[] = {TX(183)}; invoke(t72417, NM(45), SITE(46214), t72418, uint32_t(1)); }); }); ({ const Value t72420[] = {Value(function(w4687, "", 1, {}, 2))}; invoke(t72419, NM(41), SITE(46215), t72420, uint32_t(1)); }); })); const Value t72416r = invoke(t72415, NM(252), SITE(46216), t72416->a, uint32_t(t72416->n)); keep(t72416); t72416r; }); }) : Value((num(get(A3_35346, NM(338), SITE(46217))) * 0.7))), (truthy(get(sc_35345, NM(841), SITE(46224))) ? listed({get(get(sc_35345, NM(841), SITE(46220)), NM(297), SITE(46221)), get(get(sc_35345, NM(841), SITE(46222)), NM(597), SITE(46223))}) : null), ({ const Value t72422 = get(sc_35345, NM(841), SITE(46225)); truthy(t72422) ? t72422 : null; })});
}
// function 146646
Value w4915(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_36047 = c.fn->held_()[0]; const Value H5_36057 = c.fn->held_()[1];  Value p2_36146 = c[0]; 
(void)({ const Value t74584 = p2_36146; ({ const Value t74585[] = {Value(0.4), Value(0.5), Value(0.5)}; invoke(t74584, NM(281), SITE(47394), t74585, uint32_t(3)); }); });
for (Walk t74586(listed({Value(0.02), Value(0.36), Value(0.7)})); t74586.next();) { Value a2_36151 = t74586.now();
(void)({ const Value t74587 = p2_36146; ({ const Value t74588[] = {a2_36151, Value(0.0), Value(0.08), Value(0.09), TX(3701)}; invoke(t74587, NM(97), SITE(47395), t74588, uint32_t(5)); }); });
}
(void)({ const Value t74589 = p2_36146; ({ const Value t74590[] = {Value(0.0), Value(0.09), Value(0.8), Value(0.03), TX(3765)}; invoke(t74589, NM(97), SITE(47396), t74590, uint32_t(5)); }); });
Value e_36147 = ({ const Value t74591 = get(s2_36047, NM(2089), SITE(47397)); !t74591.none() ? t74591 : Value(7.0); }); const Value t74593 = listOf(({ const Value t74592[] = {e_36147}; call(G.engineSize_3734, undefined, t74592, uint32_t(1)); })); Value W6_36148 = element(t74593, 0.0); Value Hh_36149 = element(t74593, 1.0); double z_36150 = ({ double t74594 = (0.72 / num(W6_36148)); Jmin(Jmin(1.0, t74594), (0.72 / num(Hh_36149))); });
(void)({ const Value t74595 = p2_36146; ({ const Value t74596[] = {Value(0.4), Value(0.12), Value(function(w4916, "", 1, {e_36147}, 2)), Value(0.0), Value(z_36150)}; invoke(t74595, NM(404), SITE(47398), t74596, uint32_t(5)); }); });
(void)({ const Value t74597 = p2_36146; ({ const Value t74598[] = {glue({TX(4005), Value((0.2 + (num(Hh_36149) * z_36150))), TX(3412), Value((0.22 + (num(Hh_36149) * z_36150))), TX(4006), Value((0.2 + (num(Hh_36149) * z_36150))), TX(4007)}), TX(4008), TX(4009), Value(0.006)}; invoke(t74597, NM(755), SITE(47399), t74598, uint32_t(4)); }); });
(void)({ const Value t74599 = p2_36146; ({ const Value t74600[] = {Value(0.62), Value(0.3), Value(function(w4917, "", 1, {}, 2)), Value((-0.08))}; invoke(t74599, NM(404), SITE(47400), t74600, uint32_t(4)); }); });
if (less(lengthOf(get(H5_36057, NM(1860), SITE(47401)), SITE(47402)), Value(1.0), 1)) {
(void)({ const Value t74601 = p2_36146; ({ const Value t74602[] = {glue({TX(4010), Value((num(lengthOf(get(H5_36057, NM(1860), SITE(47403)), SITE(47404))) - 1.0)), TX(4011)}), Value(0.4), Value(0.025), Value(0.036), TX(3713)}; invoke(t74601, NM(93), SITE(47405), t74602, uint32_t(5)); }); });
}
return undefined;
}
// function 147917
Value w5019(const Call& c) { Globals& G = *now_; (void)c;   const bool v_36437 = truthy(c.fn->held_()[0]); const Value t_36446 = c.fn->held_()[1]; const Value G14_36436 = c.fn->held_()[2];  Value p_36454 = c[0]; 
if ((v_36437 && less(t_36446, Value(5.4), 1))) {
{
(void)({ const Value t75343[] = {p_36454, Value((num(get(G14_36436, NM(1805), SITE(47827))) - 0.52)), ({ const Value t75344[] = {t_36446, Value(5.4), Value(8.5)}; call(G.S19_4582, undefined, t75344, uint32_t(3)); }), t_36446}; call(G.glitter_4613, undefined, t75343, uint32_t(4)); });
double f3_36455 = Jmod((num(t_36446) * 1.1), 1.0);
(void)({ const Value t75345 = p_36454; ({ const Value t75346[] = {Value((num(get(G14_36436, NM(1805), SITE(47828))) - 0.51)), ({ const Value t75347[] = {Value(0.21), Value(0.015), Value((f3_36455 * f3_36455))}; call(G.mix25_4577, undefined, t75347, uint32_t(3)); }), Value(0.007), Value(0.012), TX(4115), Value(0.0)}; invoke(t75345, NM(586), SITE(47829), t75346, uint32_t(6)); }); });
}
}
return undefined;
}
// on52 148450
Value f5151(double n4_36943, bool one7_36922) { Globals& G = *now_; 
return (one7_36922 ? listed({Value(0.0), Value(0.0)}) : ({ const Value t76208[] = {({ Value t76210 = G.STAR2_4645; element(t76210, double(i32(num(({ const Value t76209[] = {Value(n4_36943), Value(0.0), Value(4.0)}; call(G.clamp39_4637, undefined, t76209, uint32_t(3)); }))) | i32(0.0))); })}; call(G.nutAt_4644, undefined, t76208, uint32_t(1)); }));
}
// function 148664
Value w5212(const Call& c) { (void)c;   const Value t_37134 = c.fn->held_()[0];  Value p2_37140 = c[0]; 
(void)({ const Value t76549 = p2_37140; ({ const Value t76550[] = {Value((-0.24)), Value((-0.075)), Value(0.46), Value(0.15), ({ const Value t76551 = p2_37140; ({ const Value t76552[] = {Value(0.0), Value((-0.075)), Value(0.0), Value(0.075), listed({Value(0.0), TX(4231)}), listed({Value(0.6), TX(2505)}), listed({Value(1.0), TX(4232)})}; invoke(t76551, NM(192), SITE(48593), t76552, uint32_t(7)); }); }), Value(1.0), Value(0.065)}; invoke(t76549, NM(97), SITE(48594), t76550, uint32_t(7)); }); });
(void)({ const Value t76553 = p2_37140; ({ const Value t76554[] = {Value(0.22), Value((-0.022)), Value(0.07), Value(0.045), TX(3550)}; invoke(t76553, NM(97), SITE(48595), t76554, uint32_t(5)); }); });
if (less(t_37134, Value(2.2), 1)) {
(void)({ const Value t76555 = p2_37140; ({ const Value t76556[] = {listed({listed({Value((-0.06)), Value((-0.08))}), listed({Value((-0.06)), Value(0.08)})}), TX(3490), Value(0.025)}; invoke(t76555, NM(156), SITE(48596), t76556, uint32_t(3)); }); });
}
return undefined;
}
// at 148756
Value w5228(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_37198 = c.fn->held_()[0]; const bool mix__37202 = truthy(c.fn->held_()[1]); const double mx_37201 = num(c.fn->held_()[2]); const Value d_37200 = c.fn->held_()[3]; const Value G14_37199 = c.fn->held_()[4];  Value t_37203 = c[0]; 
Value m3_37204 = ({ Value t76654 = get(c2_37198, NM(877), SITE(48658)); Value t76655 = ((mix__37202 && equal(get(c2_37198, NM(877), SITE(48659)), TX(2710))) ? listed({listed({Value(0.0), Value((mx_37201 + (num(d_37200) * 0.25))), TX(48), made(SHAPE(92), {TX(82)})})}) : listed({listed({Value(0.0), Value(mx_37201), TX(4078), made(SHAPE(92), {(mix__37202 ? TX(1107) : TX(4247))})}), listed({Value(2.2), Value(mx_37201), (mix__37202 ? TX(1091) : TX(969))}), listed({Value(3.1), Value(mx_37201), TX(3795)})})); f4709(t_37203, t76654, t76655, made(SHAPE(171), {Value((-num(d_37200)))})); });
if (equal(get(m3_37204, NM(84), SITE(48660)), TX(4078))) {
(void)({ double t76656 = (mx_37201 - (num(d_37200) * 0.5)); f4710(m3_37204, Value(t76656), get(G14_37199, NM(2040), SITE(48661)), undefined); });
}
if (equal(get(m3_37204, NM(10), SITE(48662)), TX(82))) {
{
(void)f4710(m3_37204, Value((mx_37201 - (num(d_37200) * 0.02))), Value(1.18), undefined);
}
}
return made(SHAPE(898), {made(SHAPE(899), {Value(({ Value t76659 = ({ const Value t76657[] = {t_37203, Value(0.06), Value(0.4)}; call(G.S21_4640, undefined, t76657, uint32_t(3)); }); (num(t76659) * (1.0 - num(({ const Value t76658[] = {t_37203, Value(3.3), Value(3.65)}; call(G.S21_4640, undefined, t76658, uint32_t(3)); })))); })), Value((mix__37202 ? (0.009 * std::sin((num(t_37203) * 74.0))) : 0.0)), Value(false)}), listed({m3_37204}), (((equal(get(c2_37198, NM(877), SITE(48663)), TX(2710)) && equal(get(G14_37199, NM(9), SITE(48664)), TX(2311))) && !truthy(get(G14_37199, NM(525), SITE(48665)))) ? listed({Value(function(w5229, "", 1, {}, 2))}) : Value(array())), ((mix__37202 && equal(get(c2_37198, NM(877), SITE(48668)), TX(2710))) ? listed({Value((mx_37201 + (num(d_37200) * 0.02))), Value(1.14), get(G14_37199, NM(1805), SITE(48666)), get(G14_37199, NM(2040), SITE(48667))}) : null)});
}
// function 149541
Value w5255(const Call& c) { Globals& G = *now_; (void)c;   const Value room7_37298 = c.fn->held_()[0];  Value k_37311 = c[0]; 
return Value(equal(element(element(G.RARE4_4673, k_37311), 0.0), room7_37298));
}
// fx 151452
Value w5334(const Call& c) { Globals& G = *now_; (void)c;   const Value t_37647 = c.fn->held_()[0]; const Value shots_37643 = c.fn->held_()[1];  Value x_37672 = c[0]; Value V3_37673 = c[1]; 
return ({ const Value t77466[] = {x_37672, V3_37673, t_37647, shots_37643}; call(G.flash3_4759, undefined, t77466, uint32_t(4)); });
}
// function 223
Value w5493(const Call& c) { (void)c;     Value a2_38155 = c[0]; Value b_38156 = c[1]; 
return Value(({ Value t79632 = element(b_38156, 1.0); (num(t79632) - num(element(a2_38155, 1.0))); }));
}
// usual 513
Value w5543(const Call& c) { Globals& G = *now_; (void)c;     Value land_38293 = c[0]; Value R3_38294 = c[1]; Value road6_38295 = c[2]; 
Value q2_38296 = ({ const Value t79932[] = {land_38293, R3_38294, road6_38295}; call(G.wantOf_53, undefined, t79932, uint32_t(3)); });
for (Keys t79933(q2_38296); t79933.next();) { Value k_38297 = t79933.now();
if (truthy(({ const bool t79934 = less(element(q2_38296, k_38297), Value(1.0), 3); !t79934 ? Value(t79934) : element(G.SHAPES_36, k_38297); }))) {
return ((equal(road6_38295, TX(97)) && equal(k_38297, TX(4649))) ? TX(1970) : k_38297);
}
}
return ((equal(road6_38295, TX(97)) && equal(get(land_38293, NM(1), SITE(51844)), TX(40))) ? TX(3331) : ({ const Value t79935 = element(G.USUAL_46, road6_38295); truthy(t79935) ? t79935 : TX(3331); }));
}
// tankOf 1199
Value w5597(const Call& c) { (void)c;     Value v_38734 = c[0]; 
double max13_38735 = (less(get(v_38734, NM(2384), SITE(52526)), Value(7000.0), 1) ? 300.0 : (less(get(v_38734, NM(495), SITE(52525)), Value(25.0), 1) ? 180.0 : (less(get(v_38734, NM(2384), SITE(52524)), Value(140.0), 0) ? 6.0 : (less(get(v_38734, NM(2384), SITE(52523)), Value(420.0), 0) ? 17.0 : (less(get(v_38734, NM(2384), SITE(52522)), Value(900.0), 0) ? 45.0 : 65.0)))));
return made(SHAPE(991), {({ const Value t80765 = get(v_38734, NM(1938), SITE(52527)); truthy(t80765) ? t80765 : Value(max13_38735); }), Value(Jmin(num(({ const Value t80766 = get(v_38734, NM(1938), SITE(52528)); truthy(t80766) ? t80766 : Value(max13_38735); })), Jround((max13_38735 * 0.25))))});
}
// function 1791
Value w5667(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[8];  const Value at11_38987 = c.fn->held_()[0]; const double ch2_38984 = num(c.fn->held_()[1]); const Value t_38971 = c.fn->held_()[2]; const Value cw_38979 = c.fn->held_()[3]; const Value x_38970 = c.fn->held_()[4]; const Value fz_38985 = c.fn->held_()[5]; const Value B8_38974 = c.fn->held_()[6]; const Value desk_38976 = c.fn->held_()[7];  const Value t81479 = listOf(c[0]); Value k_38999 = element(t81479, 0.0); Value name_39000 = element(t81479, 1.0); Value unit2_39001 = element(t81479, 2.0); Value dec_39002 = element(t81479, 3.0); Value top2_39003 = element(t81479, 4.0); Value warn_39004 = element(t81479, 5.0); Value alarm_39005 = element(t81479, 6.0); Value t81480 = element(t81479, 7.0); if (t81480.undef()) t81480 = Value(0.0); Value lowest_39006 = t81480; Value t81481 = element(t81479, 8.0); if (t81481.undef()) t81481 = Value(1.0); Value mul_39007 = t81481; Value t81482 = element(t81479, 9.0); if (t81482.undef()) t81482 = Value(0.0); Value plus2_39008 = t81482; Value i_39009 = c[1]; 
const Value t81484 = listOf(({ const Value t81483[] = {i_39009}; call(at11_38987, undefined, t81483, uint32_t(1)); })); Value px3_39010 = element(t81484, 0.0); Value py2_39011 = element(t81484, 1.0); double y_39012 = (num(add(py2_39011, Value(ch2_38984))) - 6.0); Value v_39013 = add(Value((num(({ const Value t81485 = element(t_38971, k_38999); !t81485.none() ? t81485 : Value(0.0); })) * num(mul_39007))), plus2_39008); double p_39015 = f5668(v_39013, lowest_39006, top2_39003, cw_38979); double z_39016 = f5668((less(lowest_39006, Value(0.0), 0) ? Value(0.0) : lowest_39006), lowest_39006, top2_39003, cw_38979); Value c2_39017 = ({ const Value t81486[] = {k_38999, v_39013, warn_39004, alarm_39005}; call(G.worry_150, undefined, t81486, uint32_t(4)); });
if (less(({ const Value t81488 = ({ const Value t81487[] = {c2_39017}; call(G.still_146, undefined, t81487, uint32_t(1)); }); set(x_38970, NM(151), t81488, SITE(53222)); t81488; }), Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t81489[] = {x_38970, name_39000, px3_39010, Value(((y_39012 - 5.0) - (num(fz_38985) * (truthy(B8_38974) ? 1.02 : 0.85)))), Value((truthy(desk_38976) ? 12.5 : 11.5)), TX(4730)}; call(G.label_132, undefined, t81489, uint32_t(6)); });
(void)({ const Value t81491 = ({ const Value t81490[] = {Value(10.5)}; call(G.F_114, undefined, t81490, uint32_t(1)); }); set(x_38970, NM(48), t81491, SITE(53223)); t81491; });
(void)({ const Value t81492[] = {x_38970, unit2_39001, add(px3_39010, cw_38979), Value((y_39012 - 4.5)), Value((truthy(desk_38976) ? 11.5 : 10.5)), TX(4730), TX(32)}; call(G.label_132, undefined, t81492, uint32_t(7)); });
(void)({ Value t81497 = ({ const Value t81493[] = {({ const Value t81494 = get(self, NM(726), SITE(53224)); ({ const Value t81495[] = {k_38999, v_39013, Value((num(top2_39003) - num(lowest_39006))), dec_39002}; invoke(t81494, NM(6), SITE(53225), t81495, uint32_t(4)); }); }), dec_39002}; call(G.fix_115, undefined, t81493, uint32_t(2)); }); Value t81498 = ({ const Value t81496[] = {fz_38985, Value(600.0)}; call(G.F_114, undefined, t81496, uint32_t(2)); }); f19(x_38970, t81497, px3_39010, Value((y_39012 - 4.5)), t81498, (equal(c2_39017, get(G.C_113, NM(59), SITE(53227))) ? get(G.C_113, NM(60), SITE(53226)) : c2_39017), TX(35)); });
(void)({ const Value t81499 = TX(4731); set(x_38970, NM(49), t81499, SITE(53228)); t81499; });
(void)({ const Value t81500 = x_38970; ({ const Value t81501[] = {px3_39010, Value(y_39012), cw_38979, Value(2.0)}; invoke(t81500, NM(235), SITE(53229), t81501, uint32_t(4)); }); });
(void)({ const Value t81502 = c2_39017; set(x_38970, NM(49), t81502, SITE(53230)); t81502; });
(void)({ const Value t81503 = x_38970; ({ const Value t81504[] = {add(px3_39010, Value(Jmin(p_39015, z_39016))), Value(y_39012), Value(std::fabs((p_39015 - z_39016))), Value(2.0)}; invoke(t81503, NM(235), SITE(53231), t81504, uint32_t(4)); }); });
(void)({ const Value t81505 = get(G.C_113, NM(60), SITE(53232)); set(x_38970, NM(49), t81505, SITE(53233)); t81505; });
(void)({ const Value t81506 = x_38970; ({ const Value t81507[] = {Value((num(add(px3_39010, Value(p_39015))) - 1.0)), Value((y_39012 - 1.5)), Value(2.0), Value(5.0)}; invoke(t81506, NM(235), SITE(53234), t81507, uint32_t(4)); }); });
return undefined;
}
// setCar 1882
Value w5678(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_39060 = c[0]; 
(void)({ const Value t81599 = car3_39060; set(self, NM(898), t81599, SITE(53323)); t81599; });
(void)({ const double t81600 = 40.0; set(self, NM(38), Value(t81600), SITE(53324)); t81600; });
(void)({ const bool t81601 = true; set(get(self, NM(81), SITE(53325)), NM(2227), Value(t81601), SITE(53326)); t81601; });
return undefined;
}
// max 3070
Value w5790(const Call& c) { (void)c;      
return Value(10000.0);
}
// function 3789
Value w5853(const Call& c) { (void)c;   const Value p_40209 = c.fn->held_()[0];  const Value t84479 = listOf(c[0]); Value c2_40221 = element(t84479, 0.0); Value on13_40222 = element(t84479, 1.0); Value i_40223 = c[1]; 
return ({ const Value t84480 = p_40209; ({ const Value t84481[] = {Value(((-22.0) + (num(i_40223) * 11.6))), Value(62.0), Value(9.0), Value(9.0), Value(1.4), (truthy(on13_40222) ? c2_40221 : TX(5071))}; invoke(t84480, NM(204), SITE(55049), t84481, uint32_t(6)); }); });
}
// round 7921
Value w6166(const Call& c) { Globals& G = *now_; (void)c;     Value l_41888 = c[0]; 
double p_41889 = 0.0;
{ double i_41890 = 0.0; double j_41891 = (num(lengthOf(l_41888, SITE(57997))) - 1.0);
for (; ({ double t88870 = i_41890; less(Value(t88870), lengthOf(l_41888, SITE(57998)), 0); }); (void)(j_41891 = ({ const double t88868 = i_41890; i_41890 = (t88868 + 1.0); t88868; }))) {
(void)(p_41889 = ({ double t88874 = p_41889; (t88874 + ({ double t88873 = ({ Value t88871 = element(element(l_41888, i_41890), 0.0); (num(t88871) - num(element(element(l_41888, j_41891), 0.0))); }); Jhypot(t88873, ({ Value t88872 = element(element(l_41888, i_41890), 1.0); (num(t88872) - num(element(element(l_41888, j_41891), 1.0))); })); })); }));
} }
return Value(({ Value t88878 = ({ const Value t88875[] = {l_41888}; call(G.area_253, undefined, t88875, uint32_t(1)); }); (num(t88878) / ({ const double t88877 = ({ double t88876 = p_41889; (t88876 * p_41889); }); truthy(t88877) ? t88877 : 1.0; })); }));
}
// see 8567
Value w6178(const Call& c) { Globals& G = *now_; (void)c;     Value x_41965 = c[0]; Value y_41966 = c[1]; 
if (less(x_41965, G.x0_277, 0)) {
(void)(G.x0_277 = x_41965);
}
if (less(x_41965, G.x1_279, 1)) {
(void)(G.x1_279 = x_41965);
}
if (less(y_41966, G.y0_278, 0)) {
(void)(G.y0_278 = y_41966);
}
if (less(y_41966, G.y1_280, 1)) {
(void)(G.y1_280 = y_41966);
}
return undefined;
}
// wake 9670
Value w6261(const Call& c) { Globals& G = *now_; (void)c;     Value K_42388 = c[0]; Value x_42389 = c[1]; Value y_42390 = c[2]; Value m3_42391 = c[3]; Value dir_42392 = c[4]; Value n3_42393 = c[5]; 
const Value t89981 = K_42388; needObject(t89981); Value c2_42394 = get(t89981, NM(99), SITE(58802));
(void)({ const Value t89982 = c2_42394; invoke(t89982, NM(132), SITE(58803), nullptr, uint32_t(0)); });
{ double e_42395 = 0.0;
for (; (e_42395 < 3.0); (e_42395 = (e_42395 + 1.0))) {
{
(void)({ const Value t89984 = c2_42394; ({ const Value t89985[] = {x_42389, add(y_42390, Value((e_42395 * 0.9)))}; invoke(t89984, NM(139), SITE(58804), t89985, uint32_t(2)); }); });
(void)({ const Value t89986 = c2_42394; ({ const Value t89987[] = {Value((num(x_42389) - ({ double t89988 = ((num(dir_42392) * num(n3_42393)) * num(m3_42391)); (t89988 * (1.0 - (e_42395 * 0.25))); }))), ({ Value t89989 = add(y_42390, Value(0.6)); add(t89989, Value((e_42395 * 1.5))); })}; invoke(t89986, NM(138), SITE(58805), t89987, uint32_t(2)); }); });
}
} }
(void)({ const Value t89994 = ({ const Value t89990 = K_42388; ({ const Value t89991[] = {({ const Value t89992 = K_42388; ({ const Value t89993[] = {get(get(K_42388, NM(190), SITE(58806)), NM(195), SITE(58807)), G.WHITE4_329, Value((0.5 * num(get(get(K_42388, NM(190), SITE(58808)), NM(223), SITE(58809)))))}; invoke(t89992, NM(189), SITE(58810), t89993, uint32_t(3)); }); }), Value(0.4)}; invoke(t89990, NM(188), SITE(58811), t89991, uint32_t(2)); }); }); set(c2_42394, NM(131), t89994, SITE(58812)); t89994; });
(void)({ const double t89995 = 0.8; set(c2_42394, NM(135), Value(t89995), SITE(58813)); t89995; });
(void)({ const Value t89996 = c2_42394; invoke(t89996, NM(136), SITE(58814), nullptr, uint32_t(0)); });
return undefined;
}
// function 10238
Value w6314(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_42676 = c.fn->held_()[0]; const Value P14_42675 = c.fn->held_()[1]; const Value r_42678 = c.fn->held_()[2]; const Value seed2_42679 = c.fn->held_()[3];   
return ({ const Value t90680 = element(G.CHURCH_366, kind3_42676); ({ const Value t90681[] = {P14_42675, r_42678, seed2_42679}; invoke(t90680, NM(271), SITE(59198), t90681, uint32_t(3)); }); });
}
// matAt 10272
Value w6320(const Call& c) { (void)c;     Value K_42708 = c[0]; Value z_42709 = c[1]; 
const Value t90720 = K_42708; needObject(t90720); Value css11_42710 = get(t90720, NM(188), SITE(59226)); Value mixc12_42711 = get(t90720, NM(189), SITE(59227)); Value L2_42712 = get(t90720, NM(190), SITE(59228)); double dark4_42713 = (0.5 * (1.0 - num(get(L2_42712, NM(223), SITE(59229))))); Value mat5_42714 = Value(function(w6321, "mat5", 1, {css11_42710, mixc12_42711, K_42708, z_42709, L2_42712, Value(dark4_42713)}, 2));
(void)({ const Value t90721 = Value(function(w6322, "", 1, {K_42708, mat5_42714, css11_42710, mixc12_42711, z_42709, L2_42712, Value(dark4_42713)}, 2)); set(mat5_42714, NM(222), t90721, SITE(59230)); t90721; });
return mat5_42714;
}
// wake2 12814
Value w6494(const Call& c) { Globals& G = *now_; (void)c;     Value K_43876 = c[0]; Value P14_43877 = c[1]; Value a2_43878 = c[2]; Value len_43879 = c[3]; Value t94098 = c[4]; if (t94098.undef()) t94098 = Value(0.9); Value w_43880 = t94098; 
(void)({ const Value t94099 = P14_43877; ({ const Value t94100[] = {listed({listed({listed({a2_43878, Value(0.1)}), listed({Value((num(a2_43878) - num(len_43879))), Value((-0.2))})}), listed({listed({Value((num(a2_43878) - (num(len_43879) * 0.1))), Value((-0.35))}), listed({Value((num(a2_43878) - (num(len_43879) * 0.8))), Value((-0.6))})})}), ({ const Value t94101 = K_43876; ({ const Value t94102[] = {({ const Value t94103 = K_43876; ({ const Value t94104[] = {get(get(K_43876, NM(190), SITE(61677)), NM(195), SITE(61678)), G.WHITE2_261, Value((0.5 * num(get(get(K_43876, NM(190), SITE(61679)), NM(223), SITE(61680)))))}; invoke(t94103, NM(189), SITE(61681), t94104, uint32_t(3)); }); }), Value(0.4)}; invoke(t94101, NM(188), SITE(61682), t94102, uint32_t(2)); }); }), w_43880}; invoke(t94099, NM(205), SITE(61683), t94100, uint32_t(3)); }); });
return undefined;
}
// day 14890
Value w6659(const Call& c) { (void)c;     Value e_45048 = c[0]; 
return Value(less(get(e_45048, NM(289), SITE(63604)), Value((-4.0)), 1));
}
// species 15088
Value w6668(const Call& c) { (void)c;     Value r_45057 = c[0]; 
return (less(r_45057, Value(0.55), 0) ? listed({TX(90), Value(12.0), Value(22.0)}) : (less(r_45057, Value(0.85), 0) ? listed({TX(70), Value(9.0), Value(17.0)}) : listed({TX(77), Value(1.5), Value(3.0)})));
}
// stripes 15353
Value w6681(const Call& c) { (void)c;     Value P14_45080 = c[0]; Value a2_45081 = c[1]; Value b_45082 = c[2]; Value w_45083 = c[3]; Value d_45084 = c[4]; Value h4_45085 = c[5]; Value n3_45086 = c[6]; Value q1_45087 = c[7]; Value q2_45088 = c[8]; 
{ double e_45089 = 0.0;
for (; less(Value(e_45089), n3_45086, 0); (e_45089 = (e_45089 + 1.0))) {
(void)({ const Value t97317 = P14_45080; ({ const Value t97318[] = {listed({listed({add(a2_45081, Value(((num(w_45083) * e_45089) / num(n3_45086)))), add(b_45082, h4_45085)}), listed({add(a2_45081, Value(((num(w_45083) * (e_45089 + 1.0)) / num(n3_45086)))), add(b_45082, h4_45085)}), listed({Value(({ double t97320 = (num(a2_45081) - num(d_45084)); (t97320 + (({ Value t97319 = add(w_45083, Value((2.0 * num(d_45084)))); (num(t97319) * (e_45089 + 1.0)); }) / num(n3_45086))); })), b_45082}), listed({Value(({ double t97322 = (num(a2_45081) - num(d_45084)); (t97322 + (({ Value t97321 = add(w_45083, Value((2.0 * num(d_45084)))); (num(t97321) * e_45089); }) / num(n3_45086))); })), b_45082})}), (truthy(double(i32(e_45089) & i32(1.0))) ? q1_45087 : q2_45088), Value(false)}; invoke(t97317, NM(203), SITE(63633), t97318, uint32_t(3)); }); });
} }
return undefined;
}
// bikes 15513
Value w6697(const Call& c) { Globals& G = *now_; (void)c;     Value K_45184 = c[0]; Value q2_45185 = c[1]; Value T4_45186 = c[2]; 
Value P14_45187 = f89(K_45184, T4_45186, undefined);
(void)({ const Value t97581 = P14_45187; ({ const Value t97582[] = {listed({listed({listed({Value((-4.0)), Value(0.7)}), listed({Value(4.0), Value(0.7)})})}), get(P14_45187, NM(196), SITE(63786)), Value(1.2)}; invoke(t97581, NM(205), SITE(63787), t97582, uint32_t(3)); }); });
{ double e_45188 = 0.0;
for (; (e_45188 < 7.0); (e_45188 = (e_45188 + 1.0))) {
{
double a2_45189 = ((-3.6) + (e_45188 * 1.2));
(void)({ const Value t97584 = P14_45187; ({ const Value t97585[] = {Value((a2_45189 - 0.3)), Value(0.34), Value(0.33), null}; invoke(t97584, NM(207), SITE(63788), t97585, uint32_t(4)); }); });
(void)({ const Value t97586 = P14_45187; ({ const Value t97587[] = {Value((a2_45189 + 0.55)), Value(0.34), Value(0.33), null}; invoke(t97586, NM(207), SITE(63789), t97587, uint32_t(4)); }); });
(void)({ const Value t97588 = P14_45187; ({ const Value t97589[] = {listed({listed({listed({Value((a2_45189 - 0.3)), Value(0.34)}), listed({Value(a2_45189), Value(0.8)}), listed({Value((a2_45189 + 0.45)), Value(0.8)}), listed({Value((a2_45189 + 0.55)), Value(0.34)})}), listed({listed({Value(a2_45189), Value(0.8)}), listed({Value((a2_45189 + 0.2)), Value(0.34)}), listed({Value((a2_45189 + 0.45)), Value(0.8)})})}), ({ Value t97590 = listed({listed({Value(180.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(100.0), Value(150.0)}), listed({Value(200.0), Value(170.0), Value(70.0)})}); element(t97590, Jmod(e_45188, 3.0)); }), Value(1.2)}; invoke(t97588, NM(205), SITE(63790), t97589, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t97593 = ({ const Value t97591[] = {K_45184}; call(G.out_496, undefined, t97591, uint32_t(1)); }); !truthy(t97593) ? t97593 : ({ const Value t97592[] = {K_45184}; call(G.warm2_497, undefined, t97592, uint32_t(1)); }); }))) {
{
Value g_45190 = ({ const Value t97594[] = {K_45184, Value(60.0), Value(4.2), Value((num(({ const Value t97595 = T4_45186; ({ const Value t97596[] = {Value(1.0)}; invoke(t97595, NM(97), SITE(63791), t97596, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t97594, uint32_t(4)); });
(void)({ const Value t97597[] = {K_45184, q2_45185, ({ Value t97598 = get(q2_45185, NM(81), SITE(63792)); add(t97598, get(g_45190, NM(0), SITE(63793))); }), get(g_45190, NM(85), SITE(63794)), get(g_45190, NM(1204), SITE(63795)), Value(1.0)}; call(G.cyc_499, undefined, t97597, uint32_t(6)); });
(void)({ const Value t97599[] = {K_45184, q2_45185, Value(({ Value t97601 = ({ Value t97600 = get(q2_45185, NM(81), SITE(63796)); add(t97600, get(g_45190, NM(0), SITE(63797))); }); (num(t97601) - (num(get(g_45190, NM(85), SITE(63798))) * 3.0)); })), get(g_45190, NM(85), SITE(63799)), get(g_45190, NM(1204), SITE(63800)), Value(2.0)}; call(G.cyc_499, undefined, t97599, uint32_t(6)); });
}
}
return undefined;
}
// species 16408
Value w6765(const Call& c) { (void)c;     Value r_45600 = c[0]; 
return (less(r_45600, Value(0.5), 0) ? listed({TX(70), Value(7.0), Value(13.0)}) : (less(r_45600, Value(0.62), 0) ? listed({TX(1628), Value(13.0), Value(20.0)}) : listed({TX(77), Value(1.5), Value(4.0)})));
}
// constructor 19554
Value w6937(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_46279 = c[0]; 
(void)({ const Value t100427 = T4_46279; set(self, NM(798), t100427, SITE(66203)); t100427; });
(void)({ const Value t100428 = Value(array()); set(self, NM(156), t100428, SITE(66204)); t100428; });
(void)({ const Value t100429 = listed({Value(0.0), Value(0.0)}); set(self, NM(2566), t100429, SITE(66205)); t100429; });
(void)({ const double t100430 = 0.0; set(self, NM(508), Value(t100430), SITE(66206)); t100430; });
return self;
}
// rail 19876
Value w6978(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46466 = c[0]; Value far6_46467 = c[1]; 
Value w_46468 = get(get(self, NM(798), SITE(66582)), NM(32), SITE(66583));
{ double i_46469 = std::floor(({ double t100859 = (num(s2_46466) - 4.0); (t100859 / G.CELL3_641); })); double e_46470 = std::floor(({ Value t100860 = add(s2_46466, far6_46467); (num(t100860) / G.CELL3_641); }));
for (; (i_46469 <= e_46470); (i_46469 = (i_46469 + 1.0))) {
{
Value r_46471 = ({ const Value t100861 = get(self, NM(2445), SITE(66584)); ({ const Value t100862[] = {Value(i_46469)}; invoke(t100861, NM(147), SITE(66585), t100862, uint32_t(1)); }); });
if (({ Value t100863 = r_46471; equal(t100863, ({ 0.0; undefined; })); })) {
{
if (less(get(get(self, NM(2445), SITE(66586)), NM(148), SITE(66587)), Value(900.0), 1)) {
(void)({ const Value t100864 = get(self, NM(2445), SITE(66588)); invoke(t100864, NM(149), SITE(66589), nullptr, uint32_t(0)); });
}
(void)(r_46471 = Value((less(get(({ const Value t100865 = w_46468; ({ const Value t100866[] = {Value(({ double t100867 = i_46469; (t100867 * G.CELL3_641); }))}; invoke(t100865, NM(87), SITE(66590), t100866, uint32_t(1)); }); }), NM(480), SITE(66591)), Value(0.02), 1) || less(get(({ const Value t100868 = w_46468; ({ const Value t100869[] = {Value((({ double t100871 = ({ double t100870 = i_46469; (t100870 * G.CELL3_641); }); (t100871 + G.CELL3_641); }) - 1.0))}; invoke(t100868, NM(87), SITE(66592), t100869, uint32_t(1)); }); }), NM(480), SITE(66593)), Value(0.02), 1))));
(void)({ const Value t100872 = get(self, NM(2445), SITE(66594)); ({ const Value t100873[] = {Value(i_46469), r_46471}; invoke(t100872, NM(150), SITE(66595), t100873, uint32_t(2)); }); });
}
}
if (truthy(r_46471)) {
return Value(Jmax(0.0, (({ double t100874 = i_46469; (t100874 * G.CELL3_641); }) - num(s2_46466))));
}
}
} }
return null;
}
// crouch 21689
Value w7085(const Call& c) { Globals& G = *now_; (void)c;     Value t_47162 = c[0]; 
return made(SHAPE(1241), {Value(0.4), Value((-0.12)), Value(0.42), listed({Value((0.42 + (0.06 * num(({ const Value t103055[] = {Value((num(t_47162) * 5.0))}; call(G.sin2_668, undefined, t103055, uint32_t(1)); }))))), Value((-0.3))}), listed({Value(0.2), Value((-0.34))}), listed({listed({Value(0.16), Value(0.0)}), listed({Value((-0.06)), Value(0.0)})}), Value(0.2)});
}
// bend 22790
Value w7198(const Call& c) { Globals& G = *now_; (void)c;     Value ax2_47337 = c[0]; Value ay2_47338 = c[1]; Value bx2_47339 = c[2]; Value by2_47340 = c[3]; Value la_47341 = c[4]; Value lb_47342 = c[5]; Value sg_47343 = c[6]; 
double dx_47344 = (num(bx2_47339) - num(ax2_47337)); double dy_47345 = (num(by2_47340) - num(ay2_47338)); Value d_47346 = ({ const Value t103369 = ({ const Value t103368[] = {Value(dx_47344), Value(dy_47345)}; call(G.hypot3_695, undefined, t103368, uint32_t(2)); }); truthy(t103369) ? t103369 : Value(0.000001); });
double m3_47347 = (num(add(la_47341, lb_47342)) * 0.9995);
if (less(d_47346, Value(m3_47347), 1)) {
(void)(d_47346 = Value(m3_47347));
}
Value a2_47348 = ({ const Value t103370[] = {Value(({ double t103374 = ({ double t103373 = ({ double t103371 = (num(la_47341) * num(la_47341)); (t103371 - (num(lb_47342) * num(lb_47342))); }); (t103373 + ({ Value t103372 = d_47346; (num(t103372) * num(d_47346)); })); }); (t103374 / (2.0 * num(d_47346))); })), Value((-num(la_47341))), la_47341}; call(G.clamp_25, undefined, t103370, uint32_t(3)); }); Value h4_47349 = ({ const Value t103375[] = {({ const Value t103376[] = {Value(0.0), Value(({ double t103377 = (num(la_47341) * num(la_47341)); (t103377 - (num(a2_47348) * num(a2_47348))); }))}; call(G.max3_691, undefined, t103376, uint32_t(2)); })}; call(G.sqrt3_693, undefined, t103375, uint32_t(1)); }); Value l_47350 = ({ const Value t103379 = ({ const Value t103378[] = {Value(dx_47344), Value(dy_47345)}; call(G.hypot3_695, undefined, t103378, uint32_t(2)); }); truthy(t103379) ? t103379 : Value(0.000001); });
(void)(dx_47344 = (dx_47344 / num(l_47350)));
(void)(dy_47345 = (dy_47345 / num(l_47350)));
return listed({Value(({ Value t103380 = add(ax2_47337, Value((dx_47344 * num(a2_47348)))); (num(t103380) - ((dy_47345 * num(h4_47349)) * num(sg_47343))); })), ({ Value t103381 = add(ay2_47338, Value((dy_47345 * num(a2_47348)))); add(t103381, Value(((dx_47344 * num(h4_47349)) * num(sg_47343)))); })});
}
// trace 24538
Value w7214(const Call& c) { (void)c;     Value c2_47425 = c[0]; Value l_47426 = c[1]; Value t103480 = c[2]; if (t103480.undef()) t103480 = Value(0.55); Value k_47427 = t103480; 
Value n3_47428 = lengthOf(l_47426, SITE(69241)); double t_47429 = (num(k_47427) / 3.0);
(void)({ const Value t103481 = c2_47425; ({ const Value t103482[] = {element(element(l_47426, 0.0), 0.0), element(element(l_47426, 0.0), 1.0)}; invoke(t103481, NM(139), SITE(69242), t103482, uint32_t(2)); }); });
{ double i_47430 = 0.0;
for (; less(Value(i_47430), n3_47428, 0); (i_47430 = (i_47430 + 1.0))) {
{
Value p_47431 = element(l_47426, Jmod((num(add(Value(i_47430), n3_47428)) - 1.0), num(n3_47428))); Value a2_47432 = element(l_47426, i_47430); Value b_47433 = element(l_47426, Jmod((i_47430 + 1.0), num(n3_47428))); Value q2_47434 = element(l_47426, Jmod((i_47430 + 2.0), num(n3_47428)));
(void)({ const Value t103484 = c2_47425; ({ const Value t103485[] = {({ Value t103487 = element(a2_47432, 0.0); add(t103487, Value((({ Value t103486 = element(b_47433, 0.0); (num(t103486) - num(element(p_47431, 0.0))); }) * t_47429))); }), ({ Value t103489 = element(a2_47432, 1.0); add(t103489, Value((({ Value t103488 = element(b_47433, 1.0); (num(t103488) - num(element(p_47431, 1.0))); }) * t_47429))); }), Value(({ Value t103491 = element(b_47433, 0.0); (num(t103491) - (({ Value t103490 = element(q2_47434, 0.0); (num(t103490) - num(element(a2_47432, 0.0))); }) * t_47429)); })), Value(({ Value t103493 = element(b_47433, 1.0); (num(t103493) - (({ Value t103492 = element(q2_47434, 1.0); (num(t103492) - num(element(a2_47432, 1.0))); }) * t_47429)); })), element(b_47433, 0.0), element(b_47433, 1.0)}; invoke(t103484, NM(334), SITE(69243), t103485, uint32_t(6)); }); });
}
} }
(void)({ const Value t103494 = c2_47425; invoke(t103494, NM(137), SITE(69244), nullptr, uint32_t(0)); });
return undefined;
}
// tracks 25856
Value w7275(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_47703 = c[0]; 
Value R3_47704 = get(({ const Value t103999 = get(self, NM(32), SITE(69592)); ({ const Value t104000[] = {X_47703}; invoke(t103999, NM(64), SITE(69593), t104000, uint32_t(1)); }); }), NM(65), SITE(69594));
return Value(!!truthy(({ Value t104002; t104002 = ({ const Value t104003 = get(R3_47704, NM(1140), SITE(69595)); if (t104003.none()) goto L104001; ({ const Value t104004[] = {Value(function(w7276, "", 1, {self}, 2))}; invoke(t104003, NM(8), SITE(69596), t104004, uint32_t(1)); }); }); L104001: t104002; })));
}
// clamp01 26111
Value w7312(const Call& c) { Globals& G = *now_; (void)c;     Value x_47831 = c[0]; 
return ({ const Value t104268[] = {Value(0.0), ({ const Value t104269[] = {Value(1.0), x_47831}; call(G.min5_811, undefined, t104269, uint32_t(2)); })}; call(G.max5_812, undefined, t104268, uint32_t(2)); });
}
// function 26231
Value w7336(const Call& c) { (void)c;     Value u_47879 = c[0]; 
return Value((!equal(get(u_47879, NM(107), SITE(69892)), TX(618)) && !equal(get(u_47879, NM(107), SITE(69893)), TX(623))));
}
// at11 27141
Value f7393(Value q2_48075, Value i_48058) { Globals& G = *now_; 
return ({ const Value t105230[] = {i_48058, q2_48075}; call(G.dockAt_529, undefined, t105230, uint32_t(2)); });
}
// laneZ2 27455
Value w7423(const Call& c) { Globals& G = *now_; (void)c;     Value d_48215 = c[0]; 
return Value((30.0 - ({ Value t105761 = ({ const Value t105760[] = {d_48215}; call(G.slip_528, undefined, t105760, uint32_t(1)); }); (num(t105761) * num(get(G.STOP_527, NM(820), SITE(71151)))); })));
}
// function 32519
static Sleeper g7541(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48564 = c[0]; 
Value n3_48565 = ({ const Value t107793 = S37_48564; ({ const Value t107794[] = {Value(2.0), Value(3.0)}; invoke(t107793, NM(887), SITE(72622), t107794, uint32_t(2)); }); }); Value l_48566 = Value(array());
{ double i_48567 = 0.0;
for (; less(Value(i_48567), n3_48565, 0); (i_48567 = (i_48567 + 1.0))) {
{
Value a2_48568 = ({ const Value t107796 = S37_48564; ({ const Value t107797[] = {({ const Value t107798 = S37_48564; ({ const Value t107799[] = {TX(699), TX(867), TX(653)}; invoke(t107798, NM(887), SITE(72623), t107799, uint32_t(3)); }); }), TX(35)}; invoke(t107796, NM(888), SITE(72624), t107797, uint32_t(2)); }); });
(void)({ const Value t107800 = a2_48568; const Value t107802 = get(t107800, NM(0), SITE(72625)); const double t107803 = (num(t107802) - (i_48567 * 0.8)); set(t107800, NM(0), Value(t107803), SITE(72626)); t107803; });
(void)({ const Value t107804 = l_48566; ({ const Value t107805[] = {a2_48568}; invoke(t107804, NM(5), SITE(72627), t107805, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t107806 = S37_48564; ({ Arr* t107807 = array(1); spread(t107807, ({ const Value t107808 = l_48566; ({ const Value t107809[] = {Value(function(w7542, "", 2, {S37_48564}, 2))}; invoke(t107808, NM(41), SITE(72628), t107809, uint32_t(1)); }); })); const Value t107807r = invoke(t107806, NM(232), SITE(72629), t107807->a, uint32_t(t107807->n)); keep(t107807); t107807r; }); })});
(void)({ const Value t107810 = l_48566; ({ const Value t107811[] = {Value(function(w7543, "", 1, {}, 2))}; invoke(t107810, NM(12), SITE(72630), t107811, uint32_t(1)); }); });
{ double i_48572 = 0.0;
for (; (i_48572 < 3.0); (i_48572 = (i_48572 + 1.0))) {
{
(void)(co_await Each{({ const Value t107813 = S37_48564; ({ Arr* t107814 = array(2); t107814->push(({ const Value t107815 = element(l_48566, 0.0); ({ const Value t107816[] = {TX(972), Value(2.6), made(SHAPE(92), {TX(46)})}; invoke(t107815, NM(890), SITE(72631), t107816, uint32_t(3)); }); })); spread(t107814, ({ const Value t107819 = ({ const Value t107817 = l_48566; ({ const Value t107818[] = {Value(1.0)}; invoke(t107817, NM(187), SITE(72632), t107818, uint32_t(1)); }); }); ({ const Value t107820[] = {Value(function(w7544, "", 1, {S37_48564}, 2))}; invoke(t107819, NM(41), SITE(72633), t107820, uint32_t(1)); }); })); const Value t107814r = invoke(t107813, NM(232), SITE(72634), t107814->a, uint32_t(t107814->n)); keep(t107814); t107814r; }); })});
if (truthy(({ const Value t107821 = S37_48564; ({ const Value t107822[] = {Value(0.5)}; invoke(t107821, NM(571), SITE(72635), t107822, uint32_t(1)); }); }))) {
(void)({ const Value t107823 = S37_48564; ({ const Value t107824[] = {TX(914), Value((-20.0)), element(l_48566, 0.0)}; invoke(t107823, NM(870), SITE(72636), t107824, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t107825 = element(l_48566, 0.0); ({ const Value t107826[] = {TX(46), Value(3.0), made(SHAPE(92), {TX(46)})}; invoke(t107825, NM(890), SITE(72637), t107826, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t107827 = S37_48564; ({ Arr* t107828 = array(1); spread(t107828, ({ const Value t107829 = l_48566; ({ const Value t107830[] = {Value(function(w7545, "", 1, {}, 2))}; invoke(t107829, NM(41), SITE(72638), t107830, uint32_t(1)); }); })); const Value t107828r = invoke(t107827, NM(232), SITE(72639), t107828->a, uint32_t(t107828->n)); keep(t107828); t107828r; }); })});
co_return undefined;
}
Value w7541(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7541(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// half 33979
Value w7631(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_48871 = c[0]; 
return element(f1387(a2_48871), 0.0);
}
// pace 34329
Value w7688(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value N8_49012 = get(self, NM(907), SITE(74175)); Value H5_49013 = listed({listed({Value(0.0), Value(0.16)}), listed({Value(4.0), Value(0.1)}), listed({Value(6.0), Value(0.36)}), listed({Value(8.0), Value(0.72)}), listed({Value(10.0), Value(0.78)}), listed({Value(12.5), Value(1.0)}), listed({Value(14.5), Value(0.82)}), listed({Value(17.5), Value(0.86)}), listed({Value(20.0), Value(0.55)}), listed({Value(22.0), Value(0.3)}), listed({Value(24.0), Value(0.16)})}); double h4_49014 = Jmod(num(({ const Value t109676 = get(N8_49012, NM(68), SITE(74176)); !t109676.none() ? t109676 : Value(13.0); })), 24.0); Value i_49015 = ({ const Value t109677 = H5_49013; ({ const Value t109678[] = {Value(function(w7689, "", 1, {Value(h4_49014)}, 2))}; invoke(t109677, NM(475), SITE(74177), t109678, uint32_t(1)); }); }); const Value t109679 = listOf(element(H5_49013, (num(i_49015) - 1.0))); Value a2_49016 = element(t109679, 0.0); Value p_49017 = element(t109679, 1.0); const Value t109680 = listOf(element(H5_49013, i_49015)); Value b_49018 = element(t109680, 0.0); Value q2_49019 = element(t109680, 1.0); double c2_49020 = (Jmod((num(({ const Value t109684 = ({ Value t109682; t109682 = ({ const Value t109683 = get(self, NM(897), SITE(74178)); if (t109683.none()) goto L109681; get(t109683, NM(72), SITE(74179)); }); L109681: t109682; }); truthy(t109684) ? t109684 : Value(1.0); })) * 7919.0), 101.0) / 100.0);
return ({ const Value t109685[] = {Value(({ double t109692 = (({ Value t109690 = add(p_49017, Value(({ double t109687 = ({ double t109686 = (num(q2_49019) - num(p_49017)); (t109686 * (h4_49014 - num(a2_49016))); }); (t109687 / (num(b_49018) - num(a2_49016))); }))); (num(t109690) * num(({ const Value t109689 = ({ Value t109688 = made(SHAPE(1334), {Value(0.8), Value(0.85), Value(0.85), Value(1.05), Value(1.05)}); element(t109688, get(N8_49012, NM(62), SITE(74180))); }); truthy(t109689) ? t109689 : Value(1.0); }))); }) * (0.78 + (0.44 * c2_49020))); (t109692 * (truthy(({ const bool t109691 = less(get(N8_49012, NM(69), SITE(74181)), Value(0.3), 1); t109691 ? Value(t109691) : get(N8_49012, NM(201), SITE(74182)); })) ? 0.75 : 1.0)); })), Value(0.08), Value(1.15)}; call(G.clamp5_979, undefined, t109685, uint32_t(3)); });
}
// hat 34854
Value w7795(const Call& c) { Globals& G = *now_; (void)c;     Value K_49513 = c[0]; Value a2_49514 = c[1]; Value x_49515 = c[2]; Value y_49516 = c[3]; Value m3_49517 = c[4]; Value t_49518 = c[5]; Value line8_49519 = c[6]; 
Value P14_49520 = ({ const Value t110567[] = {K_49513, a2_49514, x_49515, y_49516, m3_49517, line8_49519}; call(G.pen2_997, undefined, t110567, uint32_t(6)); });
(void)({ const Value t110568 = P14_49520; ({ const Value t110569[] = {listed({listed({Value((-0.22)), Value(0.02)}), listed({Value(0.22), Value(0.02)}), listed({Value(0.1), Value(0.06)}), listed({Value(0.08), Value(0.14)}), listed({Value((-0.08)), Value(0.14)}), listed({Value((-0.1)), Value(0.06)})}), ({ const Value t110570[] = {({ const Value t110571 = get(a2_49514, NM(121), SITE(74832)); truthy(t110571) ? t110571 : TX(345); })}; call(t_49518, undefined, t110570, uint32_t(1)); })}; invoke(t110568, NM(242), SITE(74833), t110569, uint32_t(2)); }); });
return undefined;
}
// flag 35090
Value w7828(const Call& c) { Globals& G = *now_; (void)c;     Value K_49783 = c[0]; Value a2_49784 = c[1]; Value x_49785 = c[2]; Value y_49786 = c[3]; Value m3_49787 = c[4]; Value t_49788 = c[5]; 
Value P14_49789 = ({ const Value t110984[] = {K_49783, a2_49784, x_49785, y_49786, m3_49787}; call(G.pen2_997, undefined, t110984, uint32_t(5)); });
(void)({ const Value t110985 = P14_49789; ({ const Value t110986[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(1.9)})}), ({ const Value t110987[] = {TX(1822)}; call(t_49788, undefined, t110987, uint32_t(1)); })}; invoke(t110985, NM(195), SITE(75055), t110986, uint32_t(2)); }); });
(void)({ const Value t110988 = P14_49789; ({ const Value t110989[] = {listed({listed({Value(0.0), Value(1.9)}), listed({Value(0.8), Value((1.82 + (0.06 * std::sin((num(get(K_49783, NM(94), SITE(75056))) * 5.0)))))}), listed({Value(0.8), Value((1.42 + (0.06 * std::sin((num(get(K_49783, NM(94), SITE(75057))) * 5.0)))))}), listed({Value(0.0), Value(1.45)})}), ({ const Value t110990[] = {({ const Value t110991 = get(a2_49784, NM(121), SITE(75058)); truthy(t110991) ? t110991 : TX(819); })}; call(t_49788, undefined, t110990, uint32_t(1)); }), Value(false)}; invoke(t110988, NM(242), SITE(75059), t110989, uint32_t(3)); }); });
return undefined;
}
// worn 38042
Value w7935(const Call& c) { Globals& G = *now_; (void)c;     Value i_50334 = c[0]; 
return ({ const Value t112388[] = {i_50334, ({ const Value t112390 = element(G.mine_1076, i_50334); !t112390.none() ? t112390 : ({ const Value t112389[] = {i_50334}; call(G.first_1075, undefined, t112389, uint32_t(1)); }); })}; call(G.paintOf2_1073, undefined, t112388, uint32_t(2)); });
}
// worn2 43154
Value w8015(const Call& c) { Globals& G = *now_; (void)c;     Value s2_50653 = c[0]; Value k_50654 = c[1]; 
double x_50655 = Jmod(num(s2_50653), G.LOOP_1162);
return Value(({ double t113075 = ({ double t113073 = (0.5 + (0.23 * num(({ const Value t113071[] = {Value(((x_50655 * 0.83) + (num(k_50654) * 2.1)))}; call(G.sin8_1154, undefined, t113071, uint32_t(1)); })))); (t113073 + (0.15 * num(({ const Value t113072[] = {Value(((x_50655 * 0.197) + (num(k_50654) * 4.3)))}; call(G.sin8_1154, undefined, t113072, uint32_t(1)); })))); }); (t113075 + (0.12 * num(({ const Value t113074[] = {Value(((x_50655 * 2.17) + (num(k_50654) * 1.3)))}; call(G.sin8_1154, undefined, t113074, uint32_t(1)); })))); }));
}
// lost 43158
Value w8016(const Call& c) { Globals& G = *now_; (void)c;     Value paint4_50656 = c[0]; 
return ({ const Value t113076[] = {Value(((0.72 - num(paint4_50656)) * 0.62)), Value(0.0), Value(0.34)}; call(G.clamp_25, undefined, t113076, uint32_t(3)); });
}
// function 43163
Value w8018(const Call& c) { (void)c;     Value q2_50665 = c[0]; 
return ({ const Value t113095 = get(q2_50665, NM(1520), SITE(76604)); truthy(t113095) ? t113095 : Value(0.0); });
}
// function 43209
Value w8030(const Call& c) { (void)c;     Value i_50693 = c[0]; 
return Value(equal(get(i_50693, NM(9), SITE(76645)), TX(43)));
}
// h4 43224
Value w8037(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side7_50700 = c.fn->held_()[0]; const Value i_50706 = c.fn->held_()[1];  Value e_50720 = c[0]; 
return ({ const Value t113208 = self; ({ const Value t113209[] = {add(e_50720, Value((less(side7_50700, Value(0.0), 0) ? 20.0 : 0.0))), i_50706}; invoke(t113208, NM(155), SITE(76686), t113209, uint32_t(2)); }); });
}
// function 43392
Value w8076(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_50793 = num(c.fn->held_()[0]); const Value someLane_50807 = c.fn->held_()[1]; const Value on13_50816 = c.fn->held_()[2]; const Value area5_50799 = c.fn->held_()[3]; const Value w_50791 = c.fn->held_()[4]; const bool fresh4_50811 = truthy(c.fn->held_()[5]); const Value D9_50813 = c.fn->held_()[6]; const Value free4_50801 = c.fn->held_()[7]; const Value N8_50794 = c.fn->held_()[8]; const Value out7_50790 = c.fn->held_()[9];  Value h4_50904 = c[0]; 
double l_50905 = (16.0 + (55.0 * num(({ const Value t113534[] = {Value(0.0)}; call(h4_50904, undefined, t113534, uint32_t(1)); })))); double X_50906 = (S03_50793 + (({ Value t113536 = ({ const Value t113535[] = {Value(1.0)}; call(h4_50904, undefined, t113535, uint32_t(1)); }); (num(t113536) * G.CELL7_1145); }) * 0.5)); double c2_50907 = f8069(Value(X_50906), ({ const Value t113537[] = {Value(2.0)}; call(h4_50904, undefined, t113537, uint32_t(1)); }), w_50791); double o_50908 = (c2_50907 + ((num(({ const Value t113538[] = {Value(3.0)}; call(h4_50904, undefined, t113538, uint32_t(1)); })) - 0.5) * 1.9)); double u_50909 = (0.28 + (0.18 * num(({ const Value t113539[] = {Value(4.0)}; call(h4_50904, undefined, t113539, uint32_t(1)); })))); Value f3_50910 = f8070(Value((num(({ const Value t113540[] = {Value(5.0)}; call(h4_50904, undefined, t113540, uint32_t(1)); })) * 0.8)), fresh4_50811, D9_50813);
if ((!truthy(f8071(Value(X_50906), Value((X_50906 + l_50905)), free4_50801, N8_50794)) || equal(({ const Value t113541 = self; ({ const Value t113542[] = {Value(X_50906), Value(1.0), Value(0.0)}; invoke(t113541, NM(493), SITE(76856), t113542, uint32_t(3)); }); }), null))) {
return undefined;
}
Value n3_50911 = add(Value(2.0), ({ const Value t113543[] = {Value((l_50905 / 10.0))}; call(G.floor4_1149, undefined, t113543, uint32_t(1)); })); Value up6_50912 = Value(array()); Value back4_50913 = Value(array());
{ double i_50914 = 0.0;
for (; less(Value(i_50914), n3_50911, 2); (i_50914 = (i_50914 + 1.0))) {
{
double s2_50915 = (X_50906 + ((l_50905 * i_50914) / num(n3_50911)));
(void)({ const Value t113545 = up6_50912; ({ const Value t113546[] = {listed({Value(s2_50915), Value((o_50908 - u_50909))})}; invoke(t113545, NM(5), SITE(76857), t113546, uint32_t(1)); }); });
(void)({ const Value t113547 = back4_50913; ({ const Value t113548[] = {listed({Value(s2_50915), Value((o_50908 + u_50909))})}; invoke(t113547, NM(942), SITE(76858), t113548, uint32_t(1)); }); });
}
} }
(void)({ Value t113550 = ({ Arr* t113549 = array(2); spread(t113549, up6_50912); spread(t113549, back4_50913); Value{t113549}; }); f8059(t113550, f3_50910, made(SHAPE(1384), {Value(0.7), Value(l_50905)}), out7_50790); });
return undefined;
}
// function 43581
Value w8109(const Call& c) { (void)c;     Value m3_51099 = c[0]; 
return get(m3_51099, NM(1863), SITE(76950));
}
// bank2 44412
Value w8139(const Call& c) { Globals& G = *now_; (void)c;     Value l_51268 = c[0]; Value r_51269 = c[1]; Value x02_51270 = c[2]; Value x12_51271 = c[3]; Value foot7_51272 = c[4]; Value tall_51273 = c[5]; Value n3_51274 = c[6]; 
{ double i_51275 = 0.0;
for (; less(Value(i_51275), n3_51274, 0); (i_51275 = (i_51275 + 1.0))) {
{
double u_51276 = (num(({ double t114109 = i_51275; add(Value(t114109), ({ const Value t114108[] = {Value(0.1), Value(0.9)}; call(r_51269, undefined, t114108, uint32_t(2)); })); })) / num(n3_51274)); double e_51277 = Jpow(std::sin((M_PI * num(({ const Value t114110[] = {Value(u_51276)}; call(G.clamp_25, undefined, t114110, uint32_t(1)); })))), 0.55); double R3_51278 = ((num(tall_51273) * (0.25 + (0.75 * Jpow(num(call(r_51269, undefined, nullptr, uint32_t(0))), 2.2)))) * (0.35 + (0.65 * e_51277)));
(void)({ const Value t114111 = l_51268; ({ const Value t114112[] = {listed({({ const Value t114113[] = {x02_51270, x12_51271, Value(u_51276)}; call(G.mix_26, undefined, t114113, uint32_t(3)); }), add(foot7_51272, Value((R3_51278 * num(({ const Value t114114[] = {Value(0.15), Value(0.55)}; call(r_51269, undefined, t114114, uint32_t(2)); }))))), ({ const Value t114115[] = {Value((-0.05)), Value(0.12)}; call(r_51269, undefined, t114115, uint32_t(2)); }), Value(R3_51278)})}; invoke(t114111, NM(5), SITE(77021), t114112, uint32_t(1)); }); });
}
} }
return undefined;
}
// floor 46197
Value w8237(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52015 = c[0]; 
double G14_52016 = 1000.0; double u_52017 = (num(s2_52015) / G14_52016); double i_52018 = std::floor(u_52017); Value low9_52019 = Value(function(w8238, "low9", 1, {Value(G14_52016), self}, 2));
return ({ const Value t115595[] = {({ const Value t115596[] = {Value(i_52018)}; call(low9_52019, undefined, t115596, uint32_t(1)); }), ({ const Value t115597[] = {Value((i_52018 + 1.0))}; call(low9_52019, undefined, t115597, uint32_t(1)); }), ({ const Value t115598[] = {Value((u_52017 - i_52018)), Value(0.0), Value(1.0)}; call(G.ease_28, undefined, t115598, uint32_t(3)); })}; call(G.mix_26, undefined, t115595, uint32_t(3)); });
}
// wiper 47302
Value w8319(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52435 = c[0]; Value g_52436 = c[1]; Value m3_52437 = c[2]; Value u_52438 = c[3]; Value t117202 = c[4]; if (t117202.undef()) t117202 = Value(1.0); Value a2_52439 = t117202; 
if (less(a2_52439, Value(0.02), 0)) {
return undefined;
}
const Value t117203 = K_52435; needObject(t117203); Value c2_52440 = get(t117203, NM(99), SITE(79211)); Value was_52441 = get(c2_52440, NM(151), SITE(79212)); double k_52442 = (0.22 + (0.6 * num(u_52438))); double x02_52443 = (num(add(element(g_52436, 0.0), Value(0.03))) * num(m3_52437)); double y02_52444 = ((-num(add(element(g_52436, 1.0), Value(0.02)))) * num(m3_52437)); double x12_52445 = ({ double t117205 = (num(({ const Value t117204[] = {element(g_52436, 0.0), element(g_52436, 2.0), Value(k_52442)}; call(G.mix_26, undefined, t117204, uint32_t(3)); })) * num(m3_52437)); (t117205 + (0.05 * num(m3_52437))); }); double y12_52446 = ({ double t117207 = ((-num(({ const Value t117206[] = {element(g_52436, 1.0), element(g_52436, 3.0), Value(k_52442)}; call(G.mix_26, undefined, t117206, uint32_t(3)); }))) * num(m3_52437)); (t117207 - (0.05 * num(m3_52437))); });
(void)({ const double t117208 = (num(was_52441) * num(a2_52439)); set(c2_52440, NM(151), Value(t117208), SITE(79213)); t117208; });
(void)({ const Value t117211 = ({ const Value t117209 = K_52435; ({ const Value t117210[] = {listed({Value(14.0), Value(17.0), Value(20.0)}), Value(0.95)}; invoke(t117209, NM(188), SITE(79214), t117210, uint32_t(2)); }); }); set(c2_52440, NM(131), t117211, SITE(79215)); t117211; });
(void)({ const double t117212 = Jmax(1.5, (0.07 * num(m3_52437))); set(c2_52440, NM(135), Value(t117212), SITE(79216)); t117212; });
(void)({ const Value t117213 = TX(70); set(c2_52440, NM(130), t117213, SITE(79217)); t117213; });
(void)({ const Value t117214 = c2_52440; invoke(t117214, NM(132), SITE(79218), nullptr, uint32_t(0)); });
(void)({ const Value t117215 = c2_52440; ({ const Value t117216[] = {Value(x02_52443), Value(y02_52444)}; invoke(t117215, NM(139), SITE(79219), t117216, uint32_t(2)); }); });
(void)({ const Value t117217 = c2_52440; ({ const Value t117218[] = {Value(x12_52445), Value(y12_52446)}; invoke(t117217, NM(138), SITE(79220), t117218, uint32_t(2)); }); });
(void)({ const Value t117219 = c2_52440; invoke(t117219, NM(136), SITE(79221), nullptr, uint32_t(0)); });
(void)({ const Value t117220 = get(K_52435, NM(196), SITE(79222)); set(c2_52440, NM(131), t117220, SITE(79223)); t117220; });
(void)({ const double t117221 = 0.7; set(c2_52440, NM(135), Value(t117221), SITE(79224)); t117221; });
(void)({ const Value t117222 = c2_52440; invoke(t117222, NM(136), SITE(79225), nullptr, uint32_t(0)); });
(void)({ const Value t117223 = was_52441; set(c2_52440, NM(151), t117223, SITE(79226)); t117223; });
return undefined;
}
// seen 48123
Value w8389(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value own8_53083 = c[0]; 
return add(own8_53083, ({ const Value t118491 = get(self, NM(894), SITE(80333)); truthy(t118491) ? t118491 : Value(0.0); }));
}
// lift 54715
Value w8607(const Call& c) { Globals& G = *now_; (void)c;     Value K_54648 = c[0]; Value i_54649 = c[1]; Value from3_54650 = c[2]; Value to_54651 = c[3]; 
const Value t121833 = K_54648; needObject(t121833); Value c2_54652 = get(t121833, NM(99), SITE(82468)); Value css11_54653 = get(t121833, NM(188), SITE(82469)); Value L2_54654 = get(t121833, NM(190), SITE(82470)); Value R3_54655 = ({ const Value t121834[] = {K_54648, i_54649}; call(G.ropeOf_1477, undefined, t121834, uint32_t(2)); }); Value cols_54656 = ({ const Value t121835 = K_54648; ({ const Value t121836[] = {({ const Value t121837 = K_54648; ({ const Value t121838[] = {({ const Value t121839 = get(K_54648, NM(190), SITE(82471)); ({ const Value t121840[] = {listed({Value(70.0), Value(76.0), Value(80.0)})}; invoke(t121839, NM(229), SITE(82472), t121840, uint32_t(1)); }); }), get(get(K_54648, NM(190), SITE(82473)), NM(62), SITE(82474)), Value((0.4 * num(get(get(K_54648, NM(190), SITE(82475)), NM(179), SITE(82476)))))}; invoke(t121837, NM(189), SITE(82477), t121838, uint32_t(3)); }); })}; invoke(t121835, NM(188), SITE(82478), t121836, uint32_t(1)); }); });
if ((({ double t121850 = ({ Value t121849 = ({ const Value t121841 = K_54648; ({ const Value t121842[] = {({ const Value t121843 = R3_54655; ({ const Value t121844[] = {to_54651}; invoke(t121843, NM(76), SITE(82479), t121844, uint32_t(1)); }); }), to_54651}; invoke(t121841, NM(260), SITE(82480), t121842, uint32_t(2)); }); }); Jmin(num(t121849), num(({ const Value t121845 = K_54648; ({ const Value t121846[] = {({ const Value t121847 = R3_54655; ({ const Value t121848[] = {from3_54650}; invoke(t121847, NM(76), SITE(82481), t121848, uint32_t(1)); }); }), from3_54650}; invoke(t121845, NM(260), SITE(82482), t121846, uint32_t(2)); }); }))); }); less(Value(t121850), add(get(K_54648, NM(264), SITE(82483)), Value(90.0)), 1); }) || ({ double t121860 = ({ Value t121859 = ({ const Value t121851 = K_54648; ({ const Value t121852[] = {({ const Value t121853 = R3_54655; ({ const Value t121854[] = {to_54651}; invoke(t121853, NM(76), SITE(82484), t121854, uint32_t(1)); }); }), to_54651}; invoke(t121851, NM(260), SITE(82485), t121852, uint32_t(2)); }); }); Jmax(num(t121859), num(({ const Value t121855 = K_54648; ({ const Value t121856[] = {({ const Value t121857 = R3_54655; ({ const Value t121858[] = {from3_54650}; invoke(t121857, NM(76), SITE(82486), t121858, uint32_t(1)); }); }), from3_54650}; invoke(t121855, NM(260), SITE(82487), t121856, uint32_t(2)); }); }))); }); (t121860 < (num(get(get(K_54648, NM(204), SITE(82488)), NM(0), SITE(82489))) - 90.0)); }))) {
return undefined;
}
for (Walk t121861(listed({Value(3.4), Value((-3.4))})); t121861.next();) { Value d_54658 = t121861.now();
{
(void)({ const Value t121862 = c2_54652; invoke(t121862, NM(132), SITE(82490), nullptr, uint32_t(0)); });
double n3_54659 = 22.0;
{ double e_54660 = 0.0;
for (; (e_54660 <= n3_54659); (e_54660 = (e_54660 + 1.0))) {
{
Value z_54661 = add(from3_54650, Value(({ double t121864 = (num(to_54651) - num(from3_54650)); (t121864 * Jpow((e_54660 / n3_54659), 1.6)); })));
(void)({ const Value t121865 = c2_54652; const Value t121866 = element(t121865, (truthy(e_54660) ? TX(87) : TX(88))); ({ const Value t121867[] = {({ const Value t121868 = K_54648; ({ const Value t121869[] = {add(({ const Value t121870 = R3_54655; ({ const Value t121871[] = {z_54661}; invoke(t121870, NM(76), SITE(82491), t121871, uint32_t(1)); }); }), d_54658), z_54661}; invoke(t121868, NM(260), SITE(82492), t121869, uint32_t(2)); }); }), ({ const Value t121872 = K_54648; ({ const Value t121873[] = {({ const Value t121874 = R3_54655; ({ const Value t121875[] = {z_54661}; invoke(t121874, NM(33), SITE(82493), t121875, uint32_t(1)); }); }), z_54661}; invoke(t121872, NM(261), SITE(82494), t121873, uint32_t(2)); }); })}; call(t121866, t121865, t121867, uint32_t(2)); }); });
}
} }
(void)({ const Value t121876 = cols_54656; set(c2_54652, NM(131), t121876, SITE(82495)); t121876; });
(void)({ const double t121877 = (less(from3_54650, Value(100.0), 0) ? 1.1 : 0.8); set(c2_54652, NM(135), Value(t121877), SITE(82496)); t121877; });
(void)({ const Value t121878 = c2_54652; invoke(t121878, NM(136), SITE(82497), nullptr, uint32_t(0)); });
}
}
Value draw4_54657 = Value(array());
for (Walk t121879(G.TOWERS_1476); t121879.next();) { const Value t121880 = listOf(t121879.now()); Value z_54662 = element(t121880, 0.0); Value h4_54663 = element(t121880, 1.0);
if ((less(z_54662, from3_54650, 3) && less(z_54662, to_54651, 0))) {
(void)({ const Value t121881 = draw4_54657; ({ const Value t121882[] = {listed({z_54662, Value(0.0), h4_54663})}; invoke(t121881, NM(5), SITE(82498), t121882, uint32_t(1)); }); });
}
}
if (((less(get(K_54648, NM(68), SITE(82499)), Value(7.6), 1) && less(get(K_54648, NM(68), SITE(82500)), Value(22.5), 0)) && less(get(get(K_54648, NM(91), SITE(82501)), NM(237), SITE(82502)), Value(19.0), 0))) {
{
double len_54664 = 936.0; double gap3_54665 = 62.0; double go4_54666 = (num(get(K_54648, NM(94), SITE(82503))) * 5.0);
for (Walk t121883(listed({Value(1.0), Value((-1.0))})); t121883.next();) { Value d_54667 = t121883.now();
{ double e_54668 = 0.0;
for (; (e_54668 < std::ceil((len_54664 / gap3_54665))); (e_54668 = (e_54668 + 1.0))) {
{
double u_54669 = Jmod((Jmod(({ double t121886 = ({ double t121885 = (e_54668 * gap3_54665); (t121885 + (go4_54666 * num(d_54667))); }); (t121886 + (less(d_54667, Value(0.0), 1) ? 0.0 : 31.0)); }), len_54664) + len_54664), len_54664); double z_54670 = (4.0 + u_54669);
if (((less(Value(z_54670), from3_54650, 3) && less(Value(z_54670), to_54651, 0)) && (z_54670 > 11.0))) {
(void)({ const Value t121887 = draw4_54657; ({ const Value t121888[] = {listed({Value(z_54670), d_54667, Value(e_54668)})}; invoke(t121887, NM(5), SITE(82504), t121888, uint32_t(1)); }); });
}
}
} }
}
}
}
for (Walk t121889(({ const Value t121891 = draw4_54657; ({ const Value t121892[] = {Value(function(w8608, "", 2, {}, 2))}; invoke(t121891, NM(21), SITE(82505), t121892, uint32_t(1)); }); })); t121889.next();) { const Value t121890 = listOf(t121889.now()); Value z_54673 = element(t121890, 0.0); Value d_54674 = element(t121890, 1.0); Value e_54675 = element(t121890, 2.0);
{
double m3_54676 = ({ Value t121893 = get(K_54648, NM(154), SITE(82506)); (num(t121893) / num(add(z_54673, get(K_54648, NM(249), SITE(82507))))); }); Value mat5_54677 = ({ const Value t121894[] = {K_54648, Value(Jmax(num(z_54673), 60.0))}; call(G.matAt2_1465, undefined, t121894, uint32_t(2)); }); Value X_54678 = ({ Value t121897 = ({ const Value t121895 = R3_54655; ({ const Value t121896[] = {z_54673}; invoke(t121895, NM(76), SITE(82508), t121896, uint32_t(1)); }); }); add(t121897, Value((num(d_54674) * 3.4))); }); Value P14_54679 = f89(K_54648, made(SHAPE(29), {({ const Value t121898 = K_54648; ({ const Value t121899[] = {X_54678, z_54673}; invoke(t121898, NM(260), SITE(82509), t121899, uint32_t(2)); }); }), ({ const Value t121900 = K_54648; ({ const Value t121901[] = {(truthy(d_54674) ? ({ const Value t121902 = R3_54655; ({ const Value t121903[] = {z_54673}; invoke(t121902, NM(33), SITE(82510), t121903, uint32_t(1)); }); }) : ({ const Value t121904 = get(K_54648, NM(62), SITE(82511)); ({ const Value t121905[] = {X_54678, z_54673}; invoke(t121904, NM(6), SITE(82512), t121905, uint32_t(2)); }); })), z_54673}; invoke(t121900, NM(261), SITE(82513), t121901, uint32_t(2)); }); }), Value(m3_54676), mat5_54677, ({ const Value t121906[] = {({ const Value t121907 = K_54648; ({ const Value t121908[] = {get(K_54648, NM(195), SITE(82514)), get(L2_54654, NM(238), SITE(82515)), ({ const Value t121909 = K_54648; ({ const Value t121910[] = {Value(Jmax(num(z_54673), 60.0))}; invoke(t121909, NM(256), SITE(82516), t121910, uint32_t(1)); }); })}; invoke(t121907, NM(189), SITE(82517), t121908, uint32_t(3)); }); }), Value(0.7)}; call(css11_54653, undefined, t121906, uint32_t(2)); }), Value(function(w8609, "r", 1, {i_54649, e_54675}, 2))}), undefined);
if (!truthy(d_54674)) {
{
(void)({ const Value t121911 = P14_54679; ({ const Value t121912[] = {Value((-0.55)), Value((-1.0)), Value(1.1), add(e_54675, Value(1.0)), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(0.8)}; invoke(t121911, NM(215), SITE(82518), t121912, uint32_t(6)); }); });
(void)({ const Value t121913 = P14_54679; ({ const Value t121914[] = {Value((-4.4)), Value((num(e_54675) - 0.5)), Value(8.8), Value(0.6), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t121913, NM(204), SITE(82519), t121914, uint32_t(5)); }); });
for (Walk t121915(listed({Value((-3.4)), Value(3.4)})); t121915.next();) { Value q3_54682 = t121915.now();
(void)({ const Value t121916 = P14_54679; ({ const Value t121917[] = {Value((num(q3_54682) - 1.1)), Value((num(e_54675) - 0.1)), Value(2.2), Value(0.45), listed({Value(70.0), Value(76.0), Value(80.0)})}; invoke(t121916, NM(204), SITE(82520), t121917, uint32_t(5)); }); });
}
(void)({ const Value t121918 = P14_54679; ({ const Value t121919[] = {Value(0.0), add(e_54675, Value(0.6)), Value(1.6), listed({Value(230.0), Value(70.0), Value(60.0)}), Value(0.5)}; invoke(t121918, NM(217), SITE(82521), t121919, uint32_t(5)); }); });
continue;
}
}
Value q2_54680 = ({ Value t121921 = G.TINT_1462; element(t121921, Jmod(num(({ Value t121920 = get(i_54649, NM(72), SITE(82522)); add(t121920, Value((truthy(Jmod(num(e_54675), 5.0)) ? 0.0 : 3.0))); })), 5.0)); });
(void)({ const Value t121922 = P14_54679; ({ const Value t121923[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-1.5))})})}), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(Jmax(1.0, (0.1 * m3_54676)))}; invoke(t121922, NM(205), SITE(82523), t121923, uint32_t(3)); }); });
(void)({ const Value t121924 = P14_54679; ({ const Value t121925[] = {listed({listed({Value((-0.95)), Value((-1.6))}), listed({Value((-1.15)), Value((-2.1))}), listed({Value((-1.15)), Value((-3.5))}), listed({Value((-0.9)), Value((-3.9))}), listed({Value(0.9), Value((-3.9))}), listed({Value(1.15), Value((-3.5))}), listed({Value(1.15), Value((-2.1))}), listed({Value(0.95), Value((-1.6))})}), q2_54680}; invoke(t121924, NM(203), SITE(82524), t121925, uint32_t(2)); }); });
(void)({ const Value t121926 = P14_54679; ({ const Value t121927[] = {listed({listed({Value((-1.02)), Value((-2.0))}), listed({Value((-1.02)), Value((-2.95))}), listed({Value(1.02), Value((-2.95))}), listed({Value(1.02), Value((-2.0))})}), ({ const Value t121928[] = {({ const Value t121929 = K_54648; ({ const Value t121930[] = {({ const Value t121931 = K_54648; ({ const Value t121932[] = {({ const Value t121933 = L2_54654; ({ const Value t121934[] = {listed({Value(72.0), Value(92.0), Value(104.0)})}; invoke(t121933, NM(229), SITE(82525), t121934, uint32_t(1)); }); }), get(L2_54654, NM(238), SITE(82526)), Value(0.3)}; invoke(t121931, NM(189), SITE(82527), t121932, uint32_t(3)); }); }), G.WARM3_262, Value((0.55 * num(({ const Value t121935 = L2_54654; ({ const Value t121936[] = {Value(0.4), Value(0.5), Value((-3.0)), Value(1.0)}; invoke(t121935, NM(171), SITE(82528), t121936, uint32_t(4)); }); }))))}; invoke(t121929, NM(189), SITE(82529), t121930, uint32_t(3)); }); })}; call(css11_54653, undefined, t121928, uint32_t(1)); })}; invoke(t121926, NM(203), SITE(82530), t121927, uint32_t(2)); }); });
if ((m3_54676 > 5.0)) {
{
{ double u_54683 = 0.0;
for (; (u_54683 < 3.0); (u_54683 = (u_54683 + 1.0))) {
if (less(({ const Value t121938[] = {get(i_54649, NM(72), SITE(82531)), e_54675, Value(u_54683)}; call(G.hash_29, undefined, t121938, uint32_t(3)); }), Value(0.8), 0)) {
{
(void)({ const Value t121939 = P14_54679; ({ const Value t121940[] = {Value(((-0.62) + (u_54683 * 0.6))), Value((-2.42)), Value(0.2), listed({Value(196.0), Value(160.0), Value(136.0)}), Value(false)}; invoke(t121939, NM(207), SITE(82532), t121940, uint32_t(5)); }); });
(void)({ const Value t121941 = P14_54679; ({ const Value t121942[] = {Value(((-0.84) + (u_54683 * 0.6))), Value((-2.95)), Value(0.46), Value(0.36), ({ Value t121944 = G.SUITS__1479; element(t121944, Jmod(({ double t121943 = (num(e_54675) * 3.0); (t121943 + u_54683); }), 6.0)); }), Value(false)}; invoke(t121941, NM(204), SITE(82533), t121942, uint32_t(6)); }); });
}
}
} }
(void)({ const Value t121945 = P14_54679; ({ const Value t121946[] = {listed({listed({listed({Value(0.0), Value((-2.0))}), listed({Value(0.0), Value((-3.8))})})}), get(P14_54679, NM(196), SITE(82534)), Value(1.0)}; invoke(t121945, NM(205), SITE(82535), t121946, uint32_t(3)); }); });
if (truthy(({ const Value t121947[] = {K_54648}; call(G.snowy_1467, undefined, t121947, uint32_t(1)); }))) {
(void)({ const Value t121948 = P14_54679; ({ const Value t121949[] = {({ const Value t121950 = listed({Value(0.35), Value(0.5), Value(0.65)}); ({ const Value t121951[] = {Value(function(w8610, "", 1, {}, 2))}; invoke(t121950, NM(41), SITE(82536), t121951, uint32_t(1)); }); }), ({ Value t121952 = listed({listed({Value(210.0), Value(70.0), Value(60.0)}), listed({Value(60.0), Value(110.0), Value(170.0)}), listed({Value(230.0), Value(200.0), Value(80.0)})}); element(t121952, Jmod(num(e_54675), 3.0)); }), Value(Jmax(1.0, (0.07 * m3_54676)))}; invoke(t121948, NM(205), SITE(82537), t121949, uint32_t(3)); }); });
} else {
if (less(({ const Value t121953[] = {get(i_54649, NM(72), SITE(82538)), e_54675, Value(9.0)}; call(G.hash_29, undefined, t121953, uint32_t(3)); }), Value(0.5), 0)) {
{
for (Walk t121954(listed({Value((-0.45)), Value(0.45)})); t121954.next();) { Value a2_54685 = t121954.now();
(void)({ const Value t121955 = P14_54679; ({ const Value t121956[] = {a2_54685, Value((-3.3)), Value(0.33), null}; invoke(t121955, NM(207), SITE(82539), t121956, uint32_t(4)); }); });
}
(void)({ const Value t121957 = P14_54679; ({ const Value t121958[] = {listed({listed({listed({Value((-0.45)), Value((-3.3))}), listed({Value((-0.1)), Value((-2.95))}), listed({Value(0.3), Value((-2.95))}), listed({Value(0.45), Value((-3.3))})}), listed({listed({Value((-0.1)), Value((-2.95))}), listed({Value(0.0), Value((-3.35))}), listed({Value(0.3), Value((-2.95))})})}), listed({Value(200.0), Value(70.0), Value(50.0)}), Value(1.2)}; invoke(t121957, NM(205), SITE(82540), t121958, uint32_t(3)); }); });
}
}
}
}
}
}
}
return undefined;
}
// w 54768
Value w8613(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_54688 = c.fn->held_()[0];  Value z_54690 = c[0]; 
return Value(({ double t121967 = (34.0 + (10.0 * std::sin(num(add(Value((num(z_54690) / 90.0)), sd_54688))))); (t121967 - (10.0 * num(({ const Value t121966[] = {Value(((num(z_54690) - 90.0) / 160.0))}; call(G.clamp_25, undefined, t121966, uint32_t(1)); })))); }));
}
// skirack 56139
Value w8765(const Call& c) { Globals& G = *now_; (void)c;     Value K_55358 = c[0]; Value q2_55359 = c[1]; Value T4_55360 = c[2]; 
if (!truthy(({ const Value t123440[] = {K_55358}; call(G.snowy3_1535, undefined, t123440, uint32_t(1)); }))) {
return undefined;
}
Value P14_55361 = f89(K_55358, T4_55360, undefined);
(void)({ const Value t123441 = P14_55361; ({ const Value t123442[] = {listed({listed({listed({Value((-3.0)), Value(1.0)}), listed({Value(3.0), Value(1.0)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(1.1)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(1.1)})})}), listed({Value(130.0), Value(98.0), Value(68.0)}), Value(1.4)}; invoke(t123441, NM(205), SITE(83475), t123442, uint32_t(3)); }); });
{ double e_55362 = 0.0;
for (; (e_55362 < 11.0); (e_55362 = (e_55362 + 1.0))) {
(void)({ const Value t123444 = P14_55361; ({ const Value t123445[] = {listed({listed({listed({Value(((-2.7) + (e_55362 * 0.5))), Value(0.05)}), listed({Value(((-2.5) + (e_55362 * 0.5))), Value(1.75)}), listed({Value(((-2.4) + (e_55362 * 0.5))), Value(1.85)})})}), ({ Value t123446 = listed({listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(110.0), Value(170.0)}), listed({Value(226.0), Value(190.0), Value(70.0)}), listed({Value(90.0), Value(160.0), Value(120.0)})}); element(t123446, double(i32(e_55362) & i32(3.0))); }), Value(1.6)}; invoke(t123444, NM(205), SITE(83476), t123445, uint32_t(3)); }); });
} }
if (truthy(({ const Value t123447[] = {K_55358}; call(G.out3_1533, undefined, t123447, uint32_t(1)); }))) {
(void)({ const Value t123448[] = {K_55358, q2_55359, Value(4.0), made(SHAPE(1179), {Value((-1.0)), TX(611), Value(3.0), TX(6088)})}; call(G.one3_1536, undefined, t123448, uint32_t(4)); });
}
return undefined;
}
// r 58307
Value f8953(double n3_56336, Value i_56326) { Globals& G = *now_; 
return ({ const Value t126210[] = {get(i_56326, NM(72), SITE(85223)), Value(n3_56336)}; call(G.hash_29, undefined, t126210, uint32_t(2)); });
}
// share 58714
Value w9001(const Call& c) { Globals& G = *now_; (void)c;   const Value K_56519 = c.fn->held_()[0]; const Value sd_56528 = c.fn->held_()[1]; const Value n3_56520 = c.fn->held_()[2]; const Value z_56521 = c.fn->held_()[3];  Value X_56537 = c[0]; 
return Value(({ Value t126498 = ({ const Value t126494 = ({ const Value t126493[] = {K_56519, TX(6748)}; call(G.share_1632, undefined, t126493, uint32_t(2)); }); ({ const Value t126495[] = {X_56537}; call(t126494, undefined, t126495, uint32_t(1)); }); }); (num(t126498) * num(({ const Value t126496[] = {({ const Value t126497[] = {sd_56528, add(Value(1757.0), n3_56520), Value((num(X_56537) / (num(z_56521) * 0.5)))}; call(G.noise_30, undefined, t126497, uint32_t(3)); }), Value((-0.3)), Value(0.1)}; call(G.ease_28, undefined, t126496, uint32_t(3)); }))); }));
}
// atSign 59024
Value w9030(const Call& c) { Globals& G = *now_; (void)c;     Value K_56642 = c[0]; Value X_56643 = c[1]; 
double i_56644 = Jround(((num(X_56643) - 10.0) / 24.0));
return Value(((std::fabs(((num(X_56643) - (i_56644 * 24.0)) - 10.0)) < 9.0) && equal(({ const Value t126658[] = {K_56642, Value(i_56644)}; call(G.kindOf2_1670, undefined, t126658, uint32_t(2)); }), Value(0.3))));
}
// summer2 59215
Value w9041(const Call& c) { Globals& G = *now_; (void)c;     Value e_56660 = c[0]; 
return ({ const bool t126693 = (less(get(e_56660, NM(301), SITE(85481)), Value(130.0), 1) && less(get(e_56660, NM(301), SITE(85482)), Value(270.0), 0)); !t126693 ? Value(t126693) : ({ const Value t126692[] = {e_56660}; call(G.dry_1679, undefined, t126692, uint32_t(1)); }); });
}
// function 59775
Value w9070(const Call& c) { (void)c;   const Value k_56734 = c.fn->held_()[0];  Value R3_56736 = c[0]; 
return Value((truthy(element(R3_56736, k_56734)) ? 1.0 : 0.0));
}
// function 60571
Value w9136(const Call& c) { (void)c;     Value a2_57093 = c[0]; 
return listed({listed({a2_57093, Value(0.0)}), listed({a2_57093, Value(3.0)})});
}
// function 60804
Value w9151(const Call& c) { Globals& G = *now_; (void)c;   const Value i_57210 = c.fn->held_()[0];  Value __57218 = c[0]; Value e_57219 = c[1]; 
return listed({Value(((-32.0) + (num(e_57219) * 8.6))), ({ Value t127989 = listed({TX(1816), TX(1267), TX(1913), TX(1914)}); element(t127989, double(i32(num(add(e_57219, get(i_57210, NM(72), SITE(86237))))) & i32(3.0))); }), ({ Value t127991 = G.PAINT_1727; element(t127991, Jmod(num(({ double t127990 = (num(e_57219) * 3.0); add(Value(t127990), get(i_57210, NM(72), SITE(86238))); })), 7.0)); }), Value((truthy(double(i32(num(e_57219)) & i32(1.0))) ? 1.0 : (-1.0)))});
}
// oldlodge 61089
Value w9176(const Call& c) { Globals& G = *now_; (void)c;     Value K_57364 = c[0]; Value i_57365 = c[1]; Value T4_57366 = c[2]; 
Value o_57367 = ({ const Value t128474[] = {K_57364, i_57365, T4_57366, Value(18.0)}; call(G.across_1448, undefined, t128474, uint32_t(4)); });
if (!truthy(o_57367)) {
return undefined;
}
Value P14_57368 = ({ const Value t128475[] = {K_57364, get(o_57367, NM(798), SITE(86555)), made(SHAPE(1150), {Value(Jmax(1.0, (0.9 / num(get(get(o_57367, NM(798), SITE(86556)), NM(191), SITE(86557)))))), Value((less(({ const Value t128476 = T4_57366; ({ const Value t128477[] = {Value(1.0)}; invoke(t128476, NM(97), SITE(86558), t128477, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t128475, uint32_t(3)); }); Value wood4_57369 = listed({Value(118.0), Value(76.0), Value(54.0)});
for (Walk t128478(listed({listed({Value((-44.0)), Value(34.0), Value(11.0)}), listed({Value(14.0), Value(32.0), Value(11.0)}), listed({Value((-16.0)), Value(34.0), Value(15.0)})})); t128478.next();) { const Value t128479 = listOf(t128478.now()); Value a2_57370 = element(t128479, 0.0); Value w_57371 = element(t128479, 1.0); Value h4_57372 = element(t128479, 2.0);
{
(void)({ const Value t128480 = P14_57368; ({ const Value t128481[] = {a2_57370, Value((-1.0)), w_57371, h4_57372, Value(8.0), wood4_57369, listed({Value(82.0), Value(104.0), Value(92.0)}), Value(3.0), Value(1.2)}; invoke(t128480, NM(123), SITE(86559), t128481, uint32_t(9)); }); });
(void)({ const Value t128482 = P14_57368; ({ const Value t128483[] = {add(a2_57370, Value(2.0)), Value(1.4), Value(double(i32((num(w_57371) / 4.2)) | i32(0.0))), Value(3.0), Value(4.2), Value(4.0), Value(1.9), Value(2.1), add(get(i_57365, NM(72), SITE(86560)), a2_57370)}; invoke(t128482, NM(214), SITE(86561), t128483, uint32_t(9)); }); });
}
}
for (Walk t128484(listed({Value((-34.0)), Value(1.0), Value(30.0)})); t128484.next();) { Value a2_57373 = t128484.now();
{
(void)({ const Value t128485 = P14_57368; ({ const Value t128486[] = {a2_57373, Value(14.0), Value(3.0), Value(12.0), listed({Value(146.0), Value(140.0), Value(132.0)})}; invoke(t128485, NM(204), SITE(86562), t128486, uint32_t(5)); }); });
if (less(get(get(K_57364, NM(91), SITE(86563)), NM(70), SITE(86564)), Value(8.0), 0)) {
(void)({ const Value t128487 = P14_57368; ({ const Value t128488[] = {add(a2_57373, Value(1.5)), Value(26.0), Value(0.7), Value(3.0), Value(16.0), Value(0.35), Value(9.0)}; invoke(t128487, NM(220), SITE(86565), t128488, uint32_t(7)); }); });
}
}
}
(void)({ const Value t128489 = P14_57368; ({ const Value t128490[] = {Value((-54.0)), Value((-3.0)), Value(104.0), Value(2.0), listed({Value(140.0), Value(128.0), Value(112.0)})}; invoke(t128489, NM(204), SITE(86566), t128490, uint32_t(5)); }); });
{ double e_57374 = 0.0;
for (; (e_57374 < 9.0); (e_57374 = (e_57374 + 1.0))) {
(void)({ const Value t128492 = P14_57368; ({ const Value t128493[] = {Value(((-66.0) + (e_57374 * 17.0))), Value((-1.0)), Value((22.0 + (9.0 * num(({ const Value t128494[] = {get(i_57365, NM(72), SITE(86567)), Value(e_57374)}; call(G.hash_29, undefined, t128494, uint32_t(2)); }))))), TX(90), Value(e_57374)}; invoke(t128492, NM(221), SITE(86568), t128493, uint32_t(5)); }); });
} }
(void)({ const Value t128495 = P14_57368; ({ const Value t128496[] = {Value((-3.0)), Value((-2.6)), Value(26.0), Value(0.7), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t128495, NM(204), SITE(86569), t128496, uint32_t(5)); }); });
(void)({ const Value t128497[] = {K_57364, P14_57368, Value((-54.0)), Value(50.0), Value(6.0), Value((-3.0))}; call(G.mirror_273, undefined, t128497, uint32_t(6)); });
return undefined;
}
// controltower 61259
Value w9190(const Call& c) { Globals& G = *now_; (void)c;     Value K_57474 = c[0]; Value i_57475 = c[1]; Value T4_57476 = c[2]; 
(void)({ const Value t128759[] = {K_57474, i_57475, Value(function(w9191, "", 0, {K_57474, T4_57476, i_57475}, 2))}; call(G.rooted_1726, undefined, t128759, uint32_t(3)); });
(void)({ const Value t128760[] = {K_57474, i_57475, Value(Jmax(53.0, (num(get(i_57475, NM(74), SITE(86714))) - 5.0))), listed({listed({Value((-22.0)), TX(1267), TX(6070)}), listed({Value(4.0), TX(927), TX(7016)})})}; call(G.cars2_1724, undefined, t128760, uint32_t(4)); });
return undefined;
}
// farmhouse 61563
Value w9224(const Call& c) { Globals& G = *now_; (void)c;     Value K_57674 = c[0]; Value i_57675 = c[1]; Value T4_57676 = c[2]; 
Value P14_57677 = ({ const Value t129325[] = {K_57674, T4_57676, made(SHAPE(171), {Value((less(({ const Value t129326 = T4_57676; ({ const Value t129327[] = {Value(1.0)}; invoke(t129326, NM(97), SITE(87027), t129327, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t129325, uint32_t(3)); }); Value W6_57678 = listed({Value(230.0), Value(226.0), Value(214.0)});
(void)({ const Value t129328 = P14_57677; ({ const Value t129329[] = {Value((-9.0)), Value(0.0), Value(9.0), Value(5.6), Value(3.6), W6_57678, listed({Value(120.0), Value(96.0), Value(84.0)}), Value(0.5)}; invoke(t129328, NM(213), SITE(87028), t129329, uint32_t(8)); }); });
(void)({ const Value t129330 = P14_57677; ({ const Value t129331[] = {Value(0.0), Value(0.0), Value(9.0), Value(3.2), Value(1.8), W6_57678, listed({Value(120.0), Value(96.0), Value(84.0)}), Value(0.0)}; invoke(t129330, NM(123), SITE(87029), t129331, uint32_t(8)); }); });
(void)({ const Value t129332 = P14_57677; ({ const Value t129333[] = {Value((-7.6)), Value(3.4), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), get(i_57675, NM(72), SITE(87030))}; invoke(t129332, NM(214), SITE(87031), t129333, uint32_t(9)); }); });
(void)({ const Value t129334 = P14_57677; ({ const Value t129335[] = {Value((-7.6)), Value(0.8), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), add(get(i_57675, NM(72), SITE(87032)), Value(1.0))}; invoke(t129334, NM(214), SITE(87033), t129335, uint32_t(9)); }); });
(void)({ const Value t129336 = P14_57677; ({ const Value t129337[] = {Value(1.4), Value(0.8), Value(2.0), Value(1.0), Value(4.0), Value(0.0), Value(1.2), Value(1.5), add(get(i_57675, NM(72), SITE(87034)), Value(2.0))}; invoke(t129336, NM(214), SITE(87035), t129337, uint32_t(9)); }); });
(void)({ const Value t129338 = P14_57677; ({ const Value t129339[] = {listed({listed({Value((-9.6)), Value(2.7)}), listed({Value((-9.6)), Value(3.1)}), listed({Value(9.4), Value(3.1)}), listed({Value(10.0), Value(2.7)})}), listed({Value(120.0), Value(96.0), Value(84.0)})}; invoke(t129338, NM(203), SITE(87036), t129339, uint32_t(2)); }); });
(void)({ const Value t129340 = P14_57677; ({ const Value t129341[] = {({ const Value t129342 = listed({Value((-9.2)), Value((-4.6)), Value(0.0), Value(4.6), Value(9.4)}); ({ const Value t129343[] = {Value(function(w9225, "", 1, {}, 2))}; invoke(t129342, NM(41), SITE(87037), t129343, uint32_t(1)); }); }), W6_57678, Value(1.4)}; invoke(t129340, NM(205), SITE(87038), t129341, uint32_t(3)); }); });
(void)({ const Value t129344 = P14_57677; ({ const Value t129345[] = {Value(18.0), Value(0.0), Value(13.0), Value(6.0), Value(5.0), listed({Value(158.0), Value(66.0), Value(52.0)}), listed({Value(150.0), Value(146.0), Value(138.0)}), Value(0.7)}; invoke(t129344, NM(213), SITE(87039), t129345, uint32_t(8)); }); });
(void)({ const Value t129346 = P14_57677; ({ const Value t129347[] = {Value(22.0), Value(0.0), Value(5.0), Value(4.2), listed({Value(120.0), Value(48.0), Value(40.0)})}; invoke(t129346, NM(204), SITE(87040), t129347, uint32_t(5)); }); });
(void)({ const Value t129348 = P14_57677; ({ const Value t129349[] = {listed({listed({listed({Value(22.0), Value(0.0)}), listed({Value(27.0), Value(4.2)})}), listed({listed({Value(27.0), Value(0.0)}), listed({Value(22.0), Value(4.2)})})}), W6_57678, Value(1.2)}; invoke(t129348, NM(205), SITE(87041), t129349, uint32_t(3)); }); });
(void)({ const Value t129350 = P14_57677; ({ const Value t129351[] = {Value(23.4), Value(6.8), Value(2.2), Value(1.8), listed({Value(66.0), Value(44.0), Value(38.0)})}; invoke(t129350, NM(204), SITE(87042), t129351, uint32_t(5)); }); });
Value l_57679 = Value(array());
(void)({ const Value t129352 = P14_57677; ({ const Value t129353[] = {listed({listed({listed({Value((-22.0)), Value(0.0)}), listed({Value((-20.8)), Value(10.0)})}), listed({listed({Value((-19.0)), Value(0.0)}), listed({Value((-20.2)), Value(10.0)})}), listed({listed({Value((-21.6)), Value(3.4)}), listed({Value((-19.4)), Value(3.4)})}), listed({listed({Value((-21.2)), Value(6.6)}), listed({Value((-19.8)), Value(6.6)})})}), listed({Value(150.0), Value(152.0), Value(150.0)}), Value(1.0)}; invoke(t129352, NM(205), SITE(87043), t129353, uint32_t(3)); }); });
Value w_57680 = ({ const Value t129354 = K_57674; ({ const Value t129355[] = {TX(7021), Value((0.6 + (num(({ const Value t129356 = get(get(K_57674, NM(91), SITE(87044)), NM(285), SITE(87045)); truthy(t129356) ? t129356 : Value(3.0); })) * 0.3)))}; invoke(t129354, NM(335), SITE(87046), t129355, uint32_t(2)); }); });
{ double e_57682 = 0.0;
for (; (e_57682 < 10.0); (e_57682 = (e_57682 + 1.0))) {
(void)({ const Value t129358 = l_57679; ({ const Value t129359[] = {listed({listed({Value((-20.5)), Value(10.6)}), listed({Value(((-20.5) + (1.8 * std::cos(num(add(w_57680, Value((({ double t129360 = e_57682; (t129360 * G.TAU6_260); }) / 10.0)))))))), Value((10.6 + (1.8 * std::sin(num(add(w_57680, Value((({ double t129361 = e_57682; (t129361 * G.TAU6_260); }) / 10.0))))))))})})}; invoke(t129358, NM(5), SITE(87047), t129359, uint32_t(1)); }); });
} }
(void)({ const Value t129362 = P14_57677; ({ const Value t129363[] = {l_57679, listed({Value(176.0), Value(178.0), Value(176.0)}), Value(1.2)}; invoke(t129362, NM(205), SITE(87048), t129363, uint32_t(3)); }); });
(void)({ const Value t129364 = P14_57677; ({ const Value t129365[] = {listed({listed({Value((-19.0)), Value(10.4)}), listed({Value((-16.6)), Value(11.2)}), listed({Value((-16.6)), Value(10.0)})}), listed({Value(170.0), Value(70.0), Value(56.0)})}; invoke(t129364, NM(203), SITE(87049), t129365, uint32_t(2)); }); });
for (Walk t129366(listed({listed({Value((-14.0)), Value(15.0)}), listed({Value(12.0), Value(17.0)}), listed({Value(36.0), Value(13.0)})})); t129366.next();) { const Value t129367 = listOf(t129366.now()); Value a2_57683 = element(t129367, 0.0); Value h4_57684 = element(t129367, 1.0);
(void)({ const Value t129368 = P14_57677; ({ const Value t129369[] = {a2_57683, Value((-0.4)), h4_57684, TX(70), Value(double(i32(num(a2_57683)) & i32(7.0)))}; invoke(t129368, NM(221), SITE(87050), t129369, uint32_t(5)); }); });
}
(void)({ const Value t129370[] = {K_57674, i_57675, Value((num(get(i_57675, NM(74), SITE(87051))) - 1.0)), listed({listed({Value(4.0), TX(1267), ({ Value t129371 = G.PAINT_1727; element(t129371, Jmod(num(get(i_57675, NM(72), SITE(87052))), 7.0)); })})})}; call(G.cars2_1724, undefined, t129370, uint32_t(4)); });
if (truthy(({ const Value t129372[] = {K_57674}; call(G.day6_1718, undefined, t129372, uint32_t(1)); }))) {
{
(void)({ const Value t129373 = K_57674; ({ const Value t129374[] = {TX(495), Value((num(get(i_57675, NM(81), SITE(87053))) - 3.0)), Value((num(get(i_57675, NM(74), SITE(87054))) - 1.0)), made(SHAPE(1500), {Value((-1.0)), TX(7022), Value((num(get(K_57674, NM(94), SITE(87055))) * 7.0))})}; invoke(t129373, NM(914), SITE(87056), t129374, uint32_t(4)); }); });
{ double e_57685 = 0.0;
for (; (e_57685 < 5.0); (e_57685 = (e_57685 + 1.0))) {
(void)({ const Value t129376 = P14_57677; ({ const Value t129377[] = {Value((12.6 + (e_57685 * 1.0))), Value((1.2 + (0.06 * std::sin(({ double t129378 = (num(get(K_57674, NM(94), SITE(87057))) * 2.0); (t129378 + e_57685); }))))), Value(0.8), Value(0.9), ({ Value t129379 = listed({listed({Value(226.0), Value(226.0), Value(220.0)}), listed({Value(120.0), Value(150.0), Value(180.0)}), listed({Value(200.0), Value(90.0), Value(80.0)})}); element(t129379, Jmod(e_57685, 3.0)); }), Value(false)}; invoke(t129376, NM(204), SITE(87058), t129377, uint32_t(6)); }); });
} }
(void)({ const Value t129380 = P14_57677; ({ const Value t129381[] = {listed({listed({listed({Value(12.0), Value(2.1)}), listed({Value(18.0), Value(2.1)})})}), get(P14_57677, NM(196), SITE(87059)), Value(0.8)}; invoke(t129380, NM(205), SITE(87060), t129381, uint32_t(3)); }); });
}
}
return undefined;
}
// function 62065
Value w9289(const Call& c) { (void)c;     Value a2_58028 = c[0]; 
return listed({listed({a2_58028, Value(1.02)}), listed({a2_58028, Value(1.36)})});
}
// oldwreck 62317
Value w9313(const Call& c) { Globals& G = *now_; (void)c;     Value K_58160 = c[0]; Value q2_58161 = c[1]; Value T4_58162 = c[2]; 
if (!truthy(({ const Value t130487[] = {K_58160, q2_58161}; call(G.byWater_1738, undefined, t130487, uint32_t(2)); }))) {
return undefined;
}
Value P14_58163 = f89(K_58160, T4_58162, undefined);
(void)({ const Value t130488 = P14_58163; ({ const Value t130489[] = {listed({listed({Value((-4.6)), Value((-0.2))}), listed({Value((-4.2)), Value(1.6)}), listed({Value(2.4), Value(1.2)}), listed({Value(5.2), Value(1.7)}), listed({Value(3.4), Value((-0.2))})}), listed({Value(176.0), Value(158.0), Value(138.0)})}; invoke(t130488, NM(203), SITE(87796), t130489, uint32_t(2)); }); });
(void)({ const Value t130490 = P14_58163; ({ const Value t130491[] = {listed({listed({Value((-1.8)), Value(1.4)}), listed({Value((-1.6)), Value(2.7)}), listed({Value(0.8), Value(2.5)}), listed({Value(1.0), Value(1.3)})}), listed({Value(156.0), Value(136.0), Value(118.0)})}; invoke(t130490, NM(203), SITE(87797), t130491, uint32_t(2)); }); });
(void)({ const Value t130492 = P14_58163; ({ const Value t130493[] = {listed({listed({Value((-1.2)), Value(1.7)}), listed({Value((-1.1)), Value(2.3)}), listed({Value(0.2), Value(2.2)}), listed({Value(0.3), Value(1.6)})}), listed({Value(58.0), Value(52.0), Value(50.0)}), Value(false)}; invoke(t130492, NM(203), SITE(87798), t130493, uint32_t(3)); }); });
(void)({ const Value t130494 = P14_58163; ({ const Value t130495[] = {({ const Value t130496 = listed({Value((-3.4)), Value((-2.2)), Value(1.8), Value(3.0)}); ({ const Value t130497[] = {Value(function(w9314, "", 1, {}, 2))}; invoke(t130496, NM(41), SITE(87799), t130497, uint32_t(1)); }); }), listed({Value(130.0), Value(110.0), Value(92.0)}), Value(0.9)}; invoke(t130494, NM(205), SITE(87800), t130495, uint32_t(3)); }); });
(void)({ const Value t130498 = P14_58163; ({ const Value t130499[] = {listed({listed({Value((-2.8)), Value(0.2)}), listed({Value((-2.2)), Value(0.8)}), listed({Value((-1.4)), Value(0.3)})}), listed({Value(70.0), Value(58.0), Value(52.0)}), Value(false)}; invoke(t130498, NM(203), SITE(87801), t130499, uint32_t(3)); }); });
if (truthy(({ const Value t130503 = ({ const Value t130500[] = {K_58160}; call(G.out4_1740, undefined, t130500, uint32_t(1)); }); !truthy(t130503) ? t130503 : Value(less(({ const Value t130501 = T4_58162; ({ const Value t130502[] = {Value(1.0)}; invoke(t130501, NM(97), SITE(87802), t130502, uint32_t(1)); }); }), Value(0.6), 0)); }))) {
(void)({ const Value t130504[] = {K_58160, q2_58161, Value((-6.4)), made(SHAPE(198), {TX(607), Value(1.0)})}; call(G.one4_1743, undefined, t130504, uint32_t(4)); });
}
return undefined;
}
// roadcyclists 62432
Value w9328(const Call& c) { Globals& G = *now_; (void)c;     Value K_58240 = c[0]; Value q2_58241 = c[1]; Value T4_58242 = c[2]; 
Value P14_58243 = f89(K_58240, T4_58242, undefined);
(void)({ const Value t130682 = P14_58243; ({ const Value t130683[] = {({ Arr* t130684 = array(2); t130684->push(listed({listed({Value((-3.6)), Value(0.96)}), listed({Value(3.2), Value(0.96)})})); spread(t130684, ({ const Value t130685 = listed({Value((-3.4)), Value((-1.2)), Value(1.0), Value(3.0)}); ({ const Value t130686[] = {Value(function(w9329, "", 1, {}, 2))}; invoke(t130685, NM(41), SITE(87915), t130686, uint32_t(1)); }); })); Value{t130684}; }), listed({Value(134.0), Value(108.0), Value(84.0)}), Value(Jmax(1.4, (0.09 * num(get(T4_58242, NM(191), SITE(87916))))))}; invoke(t130682, NM(205), SITE(87917), t130683, uint32_t(3)); }); });
{ double e_58245 = 0.0;
for (; (e_58245 < 3.0); (e_58245 = (e_58245 + 1.0))) {
{
double a2_58246 = ((-2.4) + (e_58245 * 2.2));
(void)({ const Value t130688 = P14_58243; ({ const Value t130689[] = {Value((a2_58246 - 0.5)), Value(0.34), Value(0.34), null}; invoke(t130688, NM(207), SITE(87918), t130689, uint32_t(4)); }); });
(void)({ const Value t130690 = P14_58243; ({ const Value t130691[] = {Value((a2_58246 + 0.5)), Value(0.34), Value(0.34), null}; invoke(t130690, NM(207), SITE(87919), t130691, uint32_t(4)); }); });
(void)({ const Value t130692 = P14_58243; ({ const Value t130693[] = {listed({listed({listed({Value((a2_58246 - 0.5)), Value(0.34)}), listed({Value((a2_58246 - 0.15)), Value(0.85)}), listed({Value((a2_58246 + 0.38)), Value(0.85)}), listed({Value((a2_58246 + 0.5)), Value(0.34)})}), listed({listed({Value((a2_58246 - 0.15)), Value(0.85)}), listed({Value(a2_58246), Value(0.32)}), listed({Value((a2_58246 + 0.38)), Value(0.85)})})}), ({ Value t130694 = listed({listed({Value(206.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(120.0), Value(170.0)}), listed({Value(230.0), Value(180.0), Value(60.0)})}); element(t130694, e_58245); }), Value(1.4)}; invoke(t130692, NM(205), SITE(87920), t130693, uint32_t(3)); }); });
(void)({ const Value t130695 = P14_58243; ({ const Value t130696[] = {listed({listed({listed({Value((a2_58246 - 0.15)), Value(0.85)}), listed({Value((a2_58246 - 0.19)), Value(0.98)})}), listed({listed({Value((a2_58246 - 0.3)), Value(0.98)}), listed({Value((a2_58246 - 0.06)), Value(0.99)})}), listed({listed({Value((a2_58246 + 0.38)), Value(0.85)}), listed({Value((a2_58246 + 0.36)), Value(0.98)}), listed({Value((a2_58246 + 0.54)), Value(0.96)}), listed({Value((a2_58246 + 0.52)), Value(0.84)})})}), get(P14_58243, NM(196), SITE(87921)), Value(1.1)}; invoke(t130695, NM(205), SITE(87922), t130696, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t130697[] = {K_58240}; call(G.out4_1740, undefined, t130697, uint32_t(1)); }))) {
{
(void)({ const Value t130698[] = {K_58240, q2_58241, Value(4.0), made(SHAPE(1543), {Value((-1.0)), TX(606), Value(4.0), TX(7078), TX(6613)})}; call(G.one4_1743, undefined, t130698, uint32_t(4)); });
(void)({ const Value t130699[] = {K_58240, q2_58241, Value(4.9), made(SHAPE(1544), {Value((-1.0)), Value(4.0), TX(7079), TX(7080)}), Value(1.0)}; call(G.one4_1743, undefined, t130699, uint32_t(5)); });
(void)({ const Value t130700[] = {K_58240, q2_58241, Value((-4.0)), made(SHAPE(1545), {Value(1.0), TX(46), Value(4.0), TX(6128)}), Value(2.0)}; call(G.one4_1743, undefined, t130700, uint32_t(5)); });
}
}
return undefined;
}
// outlets 63362
Value w9424(const Call& c) { Globals& G = *now_; (void)c;     Value K_58836 = c[0]; Value i_58837 = c[1]; Value T4_58838 = c[2]; 
Value P14_58839 = ({ const Value t132279[] = {K_58836, T4_58838}; call(G.kit4_1759, undefined, t132279, uint32_t(2)); }); Value q2_58840 = listed({listed({Value(226.0), Value(204.0), Value(170.0)}), listed({Value(206.0), Value(172.0), Value(136.0)}), listed({Value(214.0), Value(190.0), Value(158.0)})});
{ double e_58841 = 0.0;
for (; (e_58841 < 6.0); (e_58841 = (e_58841 + 1.0))) {
{
double a2_58842 = ((-48.0) + (e_58841 * 16.0)); double h4_58843 = (6.0 + (2.0 * num(({ const Value t132281[] = {get(i_58837, NM(72), SITE(88888)), Value(e_58841)}; call(G.hash_29, undefined, t132281, uint32_t(2)); }))));
(void)({ const Value t132282 = P14_58839; ({ const Value t132283[] = {Value(a2_58842), Value((-3.0)), Value(16.0), Value((h4_58843 + 3.0)), element(q2_58840, Jmod(e_58841, 3.0))}; invoke(t132282, NM(204), SITE(88889), t132283, uint32_t(5)); }); });
(void)({ const Value t132284 = P14_58839; ({ const Value t132285[] = {Value((a2_58842 - 0.3)), Value(h4_58843), Value(16.6), Value(0.8), listed({Value(176.0), Value(132.0), Value(100.0)})}; invoke(t132284, NM(204), SITE(88890), t132285, uint32_t(5)); }); });
(void)({ const Value t132286 = P14_58839; ({ const Value t132287[] = {Value((a2_58842 + 1.4)), Value(0.8), Value(3.0), Value(1.0), Value(4.6), Value(0.0), Value(3.6), Value(2.6), ({ Value t132288 = get(i_58837, NM(72), SITE(88891)); add(t132288, Value(e_58841)); }), made(SHAPE(405), {Value(1.0), Value(0.8)})}; invoke(t132286, NM(214), SITE(88892), t132287, uint32_t(10)); }); });
(void)({ const Value t132289 = P14_58839; ({ const Value t132290[] = {({ Value t132292 = listed({TX(7135), TX(7136), TX(7137), TX(1937), TX(7138), TX(7139)}); element(t132292, Jmod(num(({ double t132291 = e_58841; add(Value(t132291), get(i_58837, NM(72), SITE(88893))); })), 6.0)); }), Value((a2_58842 + 8.0)), Value((h4_58843 - 1.7)), Value(1.3), listed({Value(120.0), Value(60.0), Value(50.0)})}; invoke(t132289, NM(60), SITE(88894), t132290, uint32_t(5)); }); });
}
} }
(void)({ const Value t132293 = P14_58839; ({ const Value t132294[] = {Value((-6.0)), Value((-3.0)), Value(9.0), Value(15.0), listed({Value(214.0), Value(176.0), Value(136.0)})}; invoke(t132293, NM(204), SITE(88895), t132294, uint32_t(5)); }); });
(void)({ const Value t132295 = P14_58839; ({ const Value t132296[] = {listed({listed({Value((-7.0)), Value(12.0)}), listed({Value((-1.5)), Value(15.6)}), listed({Value(4.0), Value(12.0)})}), ({ const Value t132297 = P14_58839; ({ const Value t132298[] = {listed({Value(172.0), Value(104.0), Value(80.0)})}; invoke(t132297, NM(209), SITE(88896), t132298, uint32_t(1)); }); })}; invoke(t132295, NM(203), SITE(88897), t132296, uint32_t(2)); }); });
for (Walk t132299(listed({listed({Value((-34.0)), TX(1913), TX(1820)}), listed({Value((-27.0)), TX(1816), TX(341), Value((-1.0))}), listed({Value((-14.0)), TX(1267), TX(6641)}), listed({Value(8.0), TX(927), TX(344)}), listed({Value(16.0), TX(1913), TX(1817), Value((-1.0))}), listed({Value(30.0), TX(1816), TX(6070)})})); t132299.next();) { const Value t132300 = listOf(t132299.now()); Value d_58844 = element(t132300, 0.0); Value k_58845 = element(t132300, 1.0); Value paint4_58846 = element(t132300, 2.0); Value dir_58847 = element(t132300, 3.0);
(void)({ const Value t132301 = K_58836; ({ const Value t132302[] = {made(SHAPE(415), {k_58845, add(get(i_58837, NM(81), SITE(88898)), d_58844), ({ const Value t132303 = dir_58847; truthy(t132303) ? t132303 : Value(1.0); }), Value(0.0), Value(4.7), paint4_58846, Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_58837, NM(74), SITE(88899))) - 1.0)), Value(function(w9425, "", 1, {K_58836, i_58837}, 2))}; invoke(t132301, NM(1442), SITE(88900), t132302, uint32_t(3)); }); });
}
for (Walk t132304(listed({Value((-44.0)), Value((-20.0)), Value(22.0), Value(44.0)})); t132304.next();) { Value a2_58849 = t132304.now();
(void)({ const Value t132305[] = {P14_58839, a2_58849, Value((-2.7)), Value(9.0), Value(double(i32(num(a2_58849)) & i32(15.0)))}; call(G.palm_1452, undefined, t132305, uint32_t(5)); });
}
return undefined;
}
// LIGHTS 63686
Value w9445(const Call& c) { (void)c;      
return Value(function(w9446, "", 1, {}, 2));
}
// pupils 64957
Value w9604(const Call& c) { Globals& G = *now_; (void)c;     Value K_59610 = c[0]; Value q2_59611 = c[1]; Value T4_59612 = c[2]; 
const Value t133556 = listOf(({ const Value t133555[] = {K_59610, q2_59611, T4_59612, Value(40.0), Value(1.1)}; call(G.walkOf_1844, undefined, t133555, uint32_t(5)); })); Value X_59613 = element(t133556, 0.0); Value dir_59614 = element(t133556, 1.0); Value walk4_59615 = element(t133556, 2.0); Value col_59616 = ({ Value t133559 = listed({listed({TX(7196), TX(7197)}), listed({TX(7198), TX(7199)}), listed({TX(539), TX(7200)})}); element(t133559, double(i32((num(({ const Value t133557 = T4_59612; ({ const Value t133558[] = {Value(3.0)}; invoke(t133557, NM(97), SITE(89543), t133558, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }); Value n3_59617 = ({ const Value t133560[] = {T4_59612, Value(2.0), Value(3.0), Value(6.0)}; call(G.some_1837, undefined, t133560, uint32_t(4)); });
{ double j_59618 = 0.0;
for (; less(Value(j_59618), n3_59617, 0); (j_59618 = (j_59618 + 1.0))) {
(void)({ const Value t133562 = K_59610; ({ const Value t133563[] = {Value((num(X_59613) - (num(dir_59614) * ({ double t133565 = (j_59618 * 0.95); (t133565 + (({ double t133564 = j_59618; (t133564 == (num(n3_59617) - 1.0)); }) ? (0.7 + (0.6 * std::sin((num(get(K_59610, NM(94), SITE(89544))) * 0.4)))) : 0.0)); })))), Value((num(({ Value t133566 = get(q2_59611, NM(74), SITE(89545)); add(t133566, Value((0.5 * Jmod(j_59618, 3.0)))); })) - 0.4)), ({ Obj* t133567 = object(8); copyInto(t133567, ({ const Value t133568 = K_59610; ({ const Value t133569[] = {({ Value t133570 = get(q2_59611, NM(78), SITE(89546)); add(t133570, Value(j_59618)); })}; invoke(t133568, NM(323), SITE(89547), t133569, uint32_t(1)); }); })); t133567->put(NM(102), element(col_59616, 0.0)); t133567->put(NM(103), element(col_59616, 1.0)); t133567->put(NM(107), Value((0.66 + (0.18 * num(({ const Value t133571 = T4_59612; ({ const Value t133572[] = {Value((10.0 + j_59618))}; invoke(t133571, NM(97), SITE(89548), t133572, uint32_t(1)); }); })))))); t133567->put(NM(85), dir_59614); t133567->put(NM(79), Value(({ double t133573 = (num(walk4_59615) * 1.35); (t133573 + (j_59618 * 2.0)); }))); t133567->put(NM(10), (truthy(double(i32(j_59618) & i32(1.0))) ? TX(60) : ({ 0.0; undefined; }))); t133567->put(NM(119), TX(7201)); Value{t133567}; })}; invoke(t133562, NM(96), SITE(89549), t133563, uint32_t(3)); }); });
} }
return undefined;
}
// donkeycart 64997
Value w9610(const Call& c) { Globals& G = *now_; (void)c;     Value K_59640 = c[0]; Value q2_59641 = c[1]; Value T4_59642 = c[2]; 
double v_59643 = 1.5; double far6_59644 = 110.0; double u_59645 = Jmod(num(({ double t133672 = ((num(get(K_59640, NM(94), SITE(89612))) * v_59643) / far6_59644); add(Value(t133672), ({ const Value t133670 = T4_59642; ({ const Value t133671[] = {Value(1.0)}; invoke(t133670, NM(97), SITE(89613), t133671, uint32_t(1)); }); })); })), 2.0); double dir_59646 = ((u_59645 < 1.0) ? 1.0 : (-1.0)); double a2_59647 = (((u_59645 < 1.0) ? u_59645 : (2.0 - u_59645)) * far6_59644); double X_59648 = (num(add(get(q2_59641, NM(81), SITE(89614)), Value(a2_59647))) - (far6_59644 / 2.0)); Value P14_59649 = ({ const Value t133673[] = {K_59640, Value(X_59648), get(q2_59641, NM(74), SITE(89615)), get(T4_59642, NM(196), SITE(89616)), Value(dir_59646)}; call(G.spot_1830, undefined, t133673, uint32_t(5)); }); Value wood4_59650 = ({ const Value t133674 = T4_59642; ({ const Value t133675[] = {listed({Value(144.0), Value(108.0), Value(78.0)})}; invoke(t133674, NM(134), SITE(89617), t133675, uint32_t(1)); }); });
(void)({ const Value t133676 = T4_59642; ({ const Value t133677[] = {({ const Value t133678 = P14_59649; ({ const Value t133679[] = {Value(0.0)}; invoke(t133678, NM(76), SITE(89618), t133679, uint32_t(1)); }); }), ({ const Value t133680 = P14_59649; ({ const Value t133681[] = {Value(0.0)}; invoke(t133680, NM(198), SITE(89619), t133681, uint32_t(1)); }); }), Value(1.6)}; invoke(t133676, NM(281), SITE(89620), t133677, uint32_t(3)); }); });
(void)({ const Value t133682 = K_59640; ({ const Value t133683[] = {TX(7204), Value((X_59648 + (dir_59646 * 2.7))), add(get(q2_59641, NM(74), SITE(89621)), Value(0.5)), made(SHAPE(1591), {Value(dir_59646), Value((a2_59647 + 0.6)), Value((num(get(K_59640, NM(94), SITE(89622))) * 2.0))})}; invoke(t133682, NM(914), SITE(89623), t133683, uint32_t(4)); }); });
(void)({ const Value t133684 = P14_59649; ({ const Value t133685[] = {listed({listed({listed({Value(0.9), Value(0.75)}), listed({Value(2.9), Value(0.85)})})}), wood4_59650, Value(Jmax(1.4, (0.08 * num(get(P14_59649, NM(191), SITE(89624))))))}; invoke(t133684, NM(205), SITE(89625), t133685, uint32_t(3)); }); });
(void)({ const Value t133686 = P14_59649; ({ const Value t133687[] = {listed({listed({Value((-1.5)), Value(0.66)}), listed({Value((-1.55)), Value(1.12)}), listed({Value(1.15), Value(1.12)}), listed({Value(1.1), Value(0.66)})}), wood4_59650}; invoke(t133686, NM(203), SITE(89626), t133687, uint32_t(2)); }); });
(void)({ const Value t133688 = P14_59649; ({ const Value t133689[] = {listed({listed({listed({Value((-1.52)), Value(0.9)}), listed({Value(1.12), Value(0.9)})})}), ({ const Value t133690 = K_59640; ({ const Value t133691[] = {G.BLACK8_1826, Value(0.25)}; invoke(t133690, NM(188), SITE(89627), t133691, uint32_t(2)); }); }), Value(0.7)}; invoke(t133688, NM(205), SITE(89628), t133689, uint32_t(3)); }); });
if (less(({ const Value t133692 = T4_59642; ({ const Value t133693[] = {Value(2.0)}; invoke(t133692, NM(97), SITE(89629), t133693, uint32_t(1)); }); }), Value(0.6), 0)) {
{ double e_59652 = 0.0;
for (; (e_59652 < 3.0); (e_59652 = (e_59652 + 1.0))) {
(void)({ const Value t133695 = P14_59649; ({ const Value t133696[] = {listed({listed({Value(((-1.4) + (e_59652 * 0.5))), Value(1.12)}), listed({Value(((-1.45) + (e_59652 * 0.5))), Value(1.28)}), listed({Value(((-1.32) + (e_59652 * 0.5))), Value(1.44)}), listed({Value(((-1.0) + (e_59652 * 0.5))), Value(1.44)}), listed({Value(((-0.9) + (e_59652 * 0.5))), Value(1.26)}), listed({Value(((-0.96) + (e_59652 * 0.5))), Value(1.12)})}), ({ const Value t133697 = T4_59642; ({ const Value t133698[] = {listed({Value(222.0), Value(214.0), Value(192.0)})}; invoke(t133697, NM(134), SITE(89630), t133698, uint32_t(1)); }); })}; invoke(t133695, NM(203), SITE(89631), t133696, uint32_t(2)); }); });
} }
} else {
{ double e_59653 = 0.0;
for (; (e_59653 < 5.0); (e_59653 = (e_59653 + 1.0))) {
(void)({ const Value t133700 = P14_59649; ({ const Value t133701[] = {listed({listed({listed({Value((-2.0)), Value((1.2 + (e_59653 * 0.08)))}), listed({Value(0.4), Value((1.18 + (e_59653 * 0.08)))})})}), ({ const Value t133702 = T4_59642; ({ const Value t133703[] = {listed({Value(128.0), Value(100.0), Value(78.0)})}; invoke(t133702, NM(134), SITE(89632), t133703, uint32_t(1)); }); }), Value(1.6)}; invoke(t133700, NM(205), SITE(89633), t133701, uint32_t(3)); }); });
} }
}
Value S37_59651 = ({ const Value t133704[] = {K_59640, Value((X_59648 + (dir_59646 * 0.7))), get(q2_59641, NM(74), SITE(89634)), get(T4_59642, NM(196), SITE(89635)), Value(dir_59646), ({ const Value t133705 = P14_59649; ({ const Value t133706[] = {Value(0.72)}; invoke(t133705, NM(198), SITE(89636), t133706, uint32_t(1)); }); })}; call(G.spot_1830, undefined, t133704, uint32_t(6)); });
(void)({ const Value t133707 = K_59640; ({ const Value t133708[] = {get(K_59640, NM(99), SITE(89637)), ({ const Value t133709 = S37_59651; ({ const Value t133710[] = {Value(0.0)}; invoke(t133709, NM(76), SITE(89638), t133710, uint32_t(1)); }); }), ({ const Value t133711 = S37_59651; ({ const Value t133712[] = {Value(0.0)}; invoke(t133711, NM(198), SITE(89639), t133712, uint32_t(1)); }); }), get(S37_59651, NM(191), SITE(89640)), ({ Obj* t133713 = object(5); copyInto(t133713, ({ const Value t133714 = K_59640; ({ const Value t133715[] = {get(q2_59641, NM(78), SITE(89641))}; invoke(t133714, NM(323), SITE(89642), t133715, uint32_t(1)); }); })); t133713->put(NM(85), Value(dir_59646)); t133713->put(NM(195), get(T4_59642, NM(196), SITE(89643))); t133713->put(NM(94), get(K_59640, NM(94), SITE(89644))); t133713->put(NM(84), TX(847)); Value{t133713}; })}; invoke(t133707, NM(1452), SITE(89645), t133708, uint32_t(5)); }); });
(void)({ const Value t133716 = P14_59649; ({ const Value t133717[] = {Value((-0.3)), Value(0.42), Value(0.42), ({ const Value t133718 = T4_59642; ({ const Value t133719[] = {listed({Value(48.0), Value(46.0), Value(46.0)})}; invoke(t133718, NM(134), SITE(89646), t133719, uint32_t(1)); }); }), Value(true)}; invoke(t133716, NM(207), SITE(89647), t133717, uint32_t(5)); }); });
(void)({ const Value t133720 = P14_59649; ({ const Value t133721[] = {Value((-0.3)), Value(0.42), Value(0.2), ({ const Value t133722 = T4_59642; ({ const Value t133723[] = {listed({Value(168.0), Value(160.0), Value(148.0)})}; invoke(t133722, NM(134), SITE(89648), t133723, uint32_t(1)); }); })}; invoke(t133720, NM(207), SITE(89649), t133721, uint32_t(4)); }); });
(void)({ const Value t133724 = K_59640; ({ const Value t133725[] = {TX(7204), Value((X_59648 + (dir_59646 * 2.6))), Value((num(get(q2_59641, NM(74), SITE(89650))) - 0.5)), made(SHAPE(1592), {Value(dir_59646), Value(a2_59647), Value((num(get(K_59640, NM(94), SITE(89651))) * 2.2)), made(SHAPE(1093), {listed({Value(146.0), Value(132.0), Value(120.0)})})})}; invoke(t133724, NM(914), SITE(89652), t133725, uint32_t(4)); }); });
if (less(({ const Value t133726 = T4_59642; ({ const Value t133727[] = {Value(3.0)}; invoke(t133726, NM(97), SITE(89653), t133727, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t133728 = K_59640; ({ const Value t133729[] = {TX(495), Value((X_59648 - (dir_59646 * 3.0))), get(q2_59641, NM(74), SITE(89654)), made(SHAPE(383), {Value(dir_59646), Value((a2_59647 / 0.3)), TX(7205), Value((num(get(K_59640, NM(94), SITE(89655))) * 5.0))})}; invoke(t133728, NM(914), SITE(89656), t133729, uint32_t(4)); }); });
}
return undefined;
}
// function 65465
Value w9667(const Call& c) { Globals& G = *now_; (void)c;   const Value K_59949 = c.fn->held_()[0]; const Value i_59950 = c.fn->held_()[1]; const Value T4_59951 = c.fn->held_()[2]; const double n3_59952 = num(c.fn->held_()[3]);   
Value F6_59968 = ({ const Value t134652[] = {K_59949, i_59950, T4_59951, Value((f9665(1.0, n3_59952, T4_59951) + 3.6))}; call(G.at5_1856, undefined, t134652, uint32_t(4)); });
(void)f2457(K_59949, F6_59968, 0.0, 0.9);
(void)({ const Value t134653 = K_59949; ({ const Value t134654[] = {add(({ Value t134655 = get(i_59950, NM(81), SITE(90239)); add(t134655, Value(f9665(1.0, n3_59952, T4_59951))); }), Value(5.0)), Value((num(get(i_59950, NM(74), SITE(90240))) - 1.0)), ({ Obj* t134656 = object(4); copyInto(t134656, ({ const Value t134657 = K_59949; ({ const Value t134658[] = {Value(Jmod(num(get(i_59950, NM(72), SITE(90241))), 83.0))}; invoke(t134657, NM(323), SITE(90242), t134658, uint32_t(1)); }); })); t134656->put(NM(84), TX(847)); t134656->put(NM(512), TX(1833)); t134656->put(NM(85), Value((-1.0))); Value{t134656}; })}; invoke(t134653, NM(96), SITE(90243), t134654, uint32_t(3)); }); });
(void)({ const Value t134659 = K_59949; ({ const Value t134660[] = {add(({ Value t134661 = get(i_59950, NM(81), SITE(90244)); add(t134661, Value(f9665(1.0, n3_59952, T4_59951))); }), Value(2.2)), Value((num(get(i_59950, NM(74), SITE(90245))) - 1.0)), ({ Obj* t134662 = object(3); copyInto(t134662, ({ const Value t134663 = K_59949; ({ const Value t134664[] = {Value(Jmod(num(get(i_59950, NM(72), SITE(90246))), 79.0))}; invoke(t134663, NM(323), SITE(90247), t134664, uint32_t(1)); }); })); t134662->put(NM(84), TX(847)); t134662->put(NM(512), TX(1833)); Value{t134662}; })}; invoke(t134659, NM(96), SITE(90248), t134660, uint32_t(3)); }); });
(void)({ const Value t134665[] = {K_59949, F6_59968, Value(0.0), Value(1.0), Value(12.0), Value(0.14)}; call(G.smoke2_1832, undefined, t134665, uint32_t(6)); });
return undefined;
}
// function 65718
Value w9698(const Call& c) { Globals& G = *now_; (void)c;      
return Value((G.RIVER2_1865 + 0.95));
}
// seals 66073
Value w9729(const Call& c) { Globals& G = *now_; (void)c;     Value K_60347 = c[0]; Value i_60348 = c[1]; Value T03_60349 = c[2]; 
if (!truthy(({ const Value t135980[] = {K_60347, i_60348, Value((-40.0)), Value(40.0)}; call(G.wide2_1857, undefined, t135980, uint32_t(4)); }))) {
return undefined;
}
Value T4_60350 = ({ const Value t135981[] = {K_60347, i_60348, T03_60349, Value((-4.0))}; call(G.shoreline_1869, undefined, t135981, uint32_t(4)); }); Value y_60351 = ({ const Value t135982 = K_60347; ({ const Value t135983[] = {Value(1.3), get(T4_60350, NM(74), SITE(91168))}; invoke(t135982, NM(261), SITE(91169), t135983, uint32_t(2)); }); }); Value P14_60352 = ({ const Value t135984[] = {K_60347, get(T4_60350, NM(76), SITE(91170)), y_60351, get(T4_60350, NM(191), SITE(91171)), get(T4_60350, NM(195), SITE(91172))}; call(G.pen3_1569, undefined, t135984, uint32_t(5)); });
(void)({ const Value t135985 = P14_60352; ({ const Value t135986[] = {listed({listed({Value((-38.0)), Value((-1.4))}), listed({Value((-33.0)), Value(0.4)}), listed({Value((-12.0)), Value(1.1)}), listed({Value(10.0), Value(0.9)}), listed({Value(30.0), Value(1.3)}), listed({Value(37.0), Value((-1.4))})}), ({ const Value t135987 = T4_60350; ({ const Value t135988[] = {listed({Value(140.0), Value(116.0), Value(100.0)})}; invoke(t135987, NM(197), SITE(91173), t135988, uint32_t(1)); }); })}; invoke(t135985, NM(203), SITE(91174), t135986, uint32_t(2)); }); });
{ double j_60353 = 0.0;
for (; (j_60353 < 34.0); (j_60353 = (j_60353 + 1.0))) {
{
double x_60354 = ((-31.0) + (63.0 * num(({ const Value t135990 = T4_60350; ({ const Value t135991[] = {Value((j_60353 + 100.0))}; invoke(t135990, NM(97), SITE(91175), t135991, uint32_t(1)); }); })))); double b_60355 = (0.9 - (1.4 * num(({ const Value t135992 = T4_60350; ({ const Value t135993[] = {Value((j_60353 + 140.0))}; invoke(t135992, NM(97), SITE(91176), t135993, uint32_t(1)); }); })))); double d_60356 = (less(({ const Value t135994 = T4_60350; ({ const Value t135995[] = {Value((j_60353 + 180.0))}; invoke(t135994, NM(97), SITE(91177), t135995, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double up6_60357 = (less(({ const Value t135997 = T4_60350; ({ const Value t135998[] = {Value((j_60353 + 220.0))}; invoke(t135997, NM(97), SITE(91179), t135998, uint32_t(1)); }); }), Value(0.45), 0) ? (0.7 + (0.12 * std::sin(({ double t135996 = (num(get(K_60347, NM(94), SITE(91178))) * 1.4); (t135996 + j_60353); })))) : 0.16); double k_60358 = (less(({ const Value t135999 = T4_60350; ({ const Value t136000[] = {Value((j_60353 + 260.0))}; invoke(t135999, NM(97), SITE(91180), t136000, uint32_t(1)); }); }), Value(0.25), 0) ? 1.35 : 0.9);
(void)({ const Value t136001 = P14_60352; ({ const Value t136002[] = {listed({f9730((-1.0), 0.0, x_60354, d_60356, k_60358, b_60355), f9730((-0.8), 0.3, x_60354, d_60356, k_60358, b_60355), f9730((-0.1), 0.5, x_60354, d_60356, k_60358, b_60355), f9730(0.3, (0.42 + (up6_60357 * 0.6)), x_60354, d_60356, k_60358, b_60355), f9730(0.42, (0.55 + up6_60357), x_60354, d_60356, k_60358, b_60355), f9730(0.62, (0.56 + up6_60357), x_60354, d_60356, k_60358, b_60355), f9730(0.8, (0.42 + up6_60357), x_60354, d_60356, k_60358, b_60355), f9730(0.62, (0.3 + (up6_60357 * 0.4)), x_60354, d_60356, k_60358, b_60355), f9730(0.7, 0.0, x_60354, d_60356, k_60358, b_60355)}), ({ const Value t136003 = T4_60350; ({ const Value t136004[] = {({ Value t136005 = listed({listed({Value(74.0), Value(60.0), Value(54.0)}), listed({Value(98.0), Value(78.0), Value(66.0)}), listed({Value(56.0), Value(46.0), Value(44.0)})}); element(t136005, Jmod(j_60353, 3.0)); })}; invoke(t136003, NM(197), SITE(91181), t136004, uint32_t(1)); }); }), Value(less(get(T4_60350, NM(191), SITE(91182)), Value(2.4), 1))}; invoke(t136001, NM(203), SITE(91183), t136002, uint32_t(3)); }); });
}
} }
return undefined;
}
// look2 66451
Value w9733(const Call& c) { Globals& G = *now_; (void)c;     Value i_60369 = c[0]; 
return ({ Value t136020 = G.LOOKS_1870; element(t136020, Jmod(num(({ const Value t136019 = get(i_60369, NM(72), SITE(91198)); truthy(t136019) ? t136019 : Value(0.0); })), 3.0)); });
}
// function 66588
Value w9760(const Call& c) { (void)c;   const Value K_60445 = c.fn->held_()[0]; const Value i_60446 = c.fn->held_()[1];   
return ({ const Value t136322 = get(K_60445, NM(90), SITE(91404)); ({ const Value t136323[] = {get(i_60446, NM(81), SITE(91405))}; invoke(t136322, NM(338), SITE(91406), t136323, uint32_t(1)); }); });
}
// function 66897
Value w9805(const Call& c) { (void)c;   const Value K_60601 = c.fn->held_()[0]; const Value S37_60598 = c.fn->held_()[1];   
(void)({ const Value t136693 = K_60601; ({ const Value t136694[] = {add(get(S37_60598, NM(76), SITE(91621)), Value(0.1)), add(get(S37_60598, NM(74), SITE(91622)), Value(0.5)), ({ Obj* t136695 = object(3); copyInto(t136695, ({ const Value t136696 = K_60601; ({ const Value t136697[] = {Value(double(i32(num(get(S37_60598, NM(78), SITE(91623)))) & i32(1023.0)))}; invoke(t136696, NM(323), SITE(91624), t136697, uint32_t(1)); }); })); t136695->put(NM(33), Value(0.0)); t136695->put(NM(85), Value(1.0)); Value{t136695}; })}; invoke(t136693, NM(96), SITE(91625), t136694, uint32_t(3)); }); });
(void)({ const Value t136698 = K_60601; ({ const Value t136699[] = {add(get(S37_60598, NM(76), SITE(91626)), Value(1.9)), Value((num(get(S37_60598, NM(74), SITE(91627))) - 0.6)), ({ Obj* t136700 = object(3); copyInto(t136700, ({ const Value t136701 = K_60601; ({ const Value t136702[] = {Value(double(i32(num(add(get(S37_60598, NM(78), SITE(91628)), Value(5.0)))) & i32(1023.0)))}; invoke(t136701, NM(323), SITE(91629), t136702, uint32_t(1)); }); })); t136700->put(NM(84), TX(46)); t136700->put(NM(85), Value((-1.0))); Value{t136700}; })}; invoke(t136698, NM(96), SITE(91630), t136699, uint32_t(3)); }); });
return undefined;
}
// function 67038
Value w9824(const Call& c) { (void)c;   const Value S37_60663 = c.fn->held_()[0];   
{ double e_60667 = 0.0;
for (; (e_60667 < 3.0); (e_60667 = (e_60667 + 1.0))) {
(void)({ double t136911 = ((-1.1) + (e_60667 * 1.0)); Value t136912 = ((e_60667 == 1.0) ? listed({Value(238.0), Value(196.0), Value(84.0)}) : listed({Value(234.0), Value(138.0), Value(44.0)})); f2521(S37_60663, t136911, 0.94, 0.98, 0.46, t136912, 5.0, (e_60667 * 11.0)); });
} }
(void)({ const Value t136913 = S37_60663; ({ const Value t136914[] = {Value(2.6), made(SHAPE(1620), {Value(0.0), Value((-1.0))})}; invoke(t136913, NM(96), SITE(91737), t136914, uint32_t(2)); }); });
return undefined;
}
// function 67118
Value w9836(const Call& c) { Globals& G = *now_; (void)c;   const Value l_60696 = c.fn->held_()[0];  Value K_60697 = c[0]; Value q2_60698 = c[1]; Value T4_60699 = c[2]; 
double n3_60700 = (1.0 + double(i32(({ Value t137018 = ({ const Value t137016 = T4_60699; ({ const Value t137017[] = {Value(1.0)}; invoke(t137016, NM(97), SITE(91798), t137017, uint32_t(1)); }); }); (num(t137018) * (less(lengthOf(l_60696, SITE(91799)), Value(1.0), 1) ? 2.99 : 1.99)); })) | i32(0.0))); double k_60701 = double(i32(({ Value t137021 = ({ const Value t137019 = T4_60699; ({ const Value t137020[] = {Value(2.0)}; invoke(t137019, NM(97), SITE(91800), t137020, uint32_t(1)); }); }); (num(t137021) * num(lengthOf(l_60696, SITE(91801)))); })) | i32(0.0));
{ double e_60702 = 0.0;
for (; (e_60702 < n3_60700); (e_60702 = (e_60702 + 1.0))) {
(void)({ const Value t137023 = G.draw2_1896; const Value t137024 = element(t137023, element(l_60696, ({ double t137025 = (k_60701 + e_60702); Jmod(t137025, num(lengthOf(l_60696, SITE(91802)))); }))); ({ const Value t137026[] = {({ Value t137029 = ({ Value t137027 = get(q2_60698, NM(81), SITE(91803)); add(t137027, Value(((e_60702 - ((n3_60700 - 1.0) / 2.0)) * 5.6))); }); Value t137030 = get(q2_60698, NM(74), SITE(91804)); double t137031 = double(i32(({ double t137028 = (num(get(q2_60698, NM(78), SITE(91805))) * 5.0); (t137028 + (e_60702 * 3.0)); })) & i32(65535.0)); f2511(K_60697, t137029, t137030, t137031, made(SHAPE(1622), {Value((-1.0))})); })}; call(t137024, t137023, t137026, uint32_t(1)); }); });
} }
return undefined;
}
// draw4 68198
Value f9904(Value l_61021, Value c2_61018, Value P14_61013, Value a2_61014, Value h4_61015) { 
(void)({ const Value t137650 = c2_61018; invoke(t137650, NM(132), SITE(92149), nullptr, uint32_t(0)); });
for (Walk t137651(l_61021); t137651.next();) { Value g_61022 = t137651.now();
{ double i_61023 = 0.0;
for (; ({ double t137653 = i_61023; less(Value(t137653), lengthOf(g_61022, SITE(92150)), 0); }); (i_61023 = (i_61023 + 1.0))) {
(void)({ const Value t137654 = c2_61018; const Value t137655 = element(t137654, (truthy(i_61023) ? TX(87) : TX(88))); ({ const Value t137656[] = {({ const Value t137657 = P14_61013; ({ const Value t137658[] = {add(a2_61014, Value((num(element(element(g_61022, i_61023), 0.0)) * num(h4_61015))))}; invoke(t137657, NM(76), SITE(92151), t137658, uint32_t(1)); }); }), ({ const Value t137659 = P14_61013; ({ const Value t137660[] = {Value((num(element(element(g_61022, i_61023), 1.0)) * num(h4_61015)))}; invoke(t137659, NM(198), SITE(92152), t137660, uint32_t(1)); }); })}; call(t137655, t137654, t137656, uint32_t(2)); }); });
} }
}
(void)({ const Value t137661 = c2_61018; invoke(t137661, NM(134), SITE(92153), nullptr, uint32_t(0)); });
return undefined;
}
// tarp2 68945
Value w9954(const Call& c) { (void)c;     Value K_61549 = c[0]; Value P14_61550 = c[1]; Value a2_61551 = c[2]; Value w_61552 = c[3]; Value h4_61553 = c[4]; Value col_61554 = c[5]; Value t139330 = c[6]; if (t139330.undef()) t139330 = Value(0.25); Value sag_61555 = t139330; 
(void)({ const Value t139331 = P14_61550; ({ const Value t139332[] = {listed({listed({a2_61551, h4_61553}), listed({add(a2_61551, Value((num(w_61552) / 2.0))), Value((num(h4_61553) - num(sag_61555))), add(a2_61551, w_61552), add(h4_61553, Value(0.15))}), listed({add(a2_61551, Value((num(w_61552) * 0.96))), add(h4_61553, Value(0.32))}), listed({add(a2_61551, Value((num(w_61552) / 2.0))), add(h4_61553, Value(0.06)), add(a2_61551, Value((num(w_61552) * 0.04))), add(h4_61553, Value(0.18))})}), col_61554}; invoke(t139331, NM(456), SITE(93223), t139332, uint32_t(2)); }); });
return undefined;
}
// hammocks 69013
Value w9962(const Call& c) { Globals& G = *now_; (void)c;     Value K_61604 = c[0]; Value q2_61605 = c[1]; Value T4_61606 = c[2]; 
const Value t139491 = T4_61606; needObject(t139491); Value r_61607 = get(t139491, NM(97), SITE(93321)); Value m3_61608 = get(t139491, NM(191), SITE(93322)); Value P14_61609 = ({ const Value t139492[] = {K_61604, get(T4_61606, NM(0), SITE(93323)), get(T4_61606, NM(33), SITE(93324)), m3_61608, get(T4_61606, NM(196), SITE(93325))}; call(G.pen4_1916, undefined, t139492, uint32_t(5)); }); Value f3_61610 = get(T4_61606, NM(134), SITE(93326)); const Value t139493 = K_61604; needObject(t139493); Value c2_61611 = get(t139493, NM(99), SITE(93327)); Value time_61612 = get(t139493, NM(94), SITE(93328));
(void)({ const Value t139494 = T4_61606; ({ const Value t139495[] = {get(T4_61606, NM(0), SITE(93329)), get(T4_61606, NM(33), SITE(93330)), Value(3.0)}; invoke(t139494, NM(281), SITE(93331), t139495, uint32_t(3)); }); });
(void)({ const double t139496 = 0.9; set(c2_61611, NM(135), Value(t139496), SITE(93332)); t139496; });
(void)({ const Value t139497 = P14_61609; ({ const Value t139498[] = {({ const Value t139499 = listed({Value((-3.0)), Value((-0.8)), Value(1.4)}); ({ const Value t139500[] = {Value(function(w9963, "", 1, {}, 2))}; invoke(t139499, NM(41), SITE(93333), t139500, uint32_t(1)); }); }), ({ const Value t139501[] = {listed({Value(140.0), Value(116.0), Value(88.0)})}; call(f3_61610, undefined, t139501, uint32_t(1)); }), Value(Jmax(1.1, (0.09 * num(m3_61608))))}; invoke(t139497, NM(205), SITE(93334), t139498, uint32_t(3)); }); });
(void)({ const Value t139502 = P14_61609; ({ const Value t139503[] = {listed({listed({Value((-3.7)), Value(2.15)}), listed({Value((-3.1)), Value(3.1)}), listed({Value(1.6), Value(3.1)}), listed({Value(2.2), Value(2.15)})}), ({ const Value t139504[] = {listed({Value(152.0), Value(134.0), Value(98.0)})}; call(f3_61610, undefined, t139504, uint32_t(1)); })}; invoke(t139502, NM(203), SITE(93335), t139503, uint32_t(2)); }); });
{ double j_61614 = 0.0;
for (; (j_61614 < 2.0); (j_61614 = (j_61614 + 1.0))) {
{
double a2_61615 = ((-3.0) + (j_61614 * 2.2)); double sw_61616 = (0.06 * std::sin(({ double t139506 = (num(time_61612) * 0.9); (t139506 + (j_61614 * 2.0)); }))); bool on13_61617 = less(({ const Value t139507[] = {Value((3.0 + j_61614))}; call(r_61607, undefined, t139507, uint32_t(1)); }), Value(0.7), 0);
(void)({ const Value t139508 = P14_61609; ({ const Value t139509[] = {listed({listed({Value(a2_61615), Value(1.6)}), listed({Value(((a2_61615 + 1.1) + sw_61616)), Value((on13_61617 ? 0.3 : 0.62)), Value((a2_61615 + 2.2)), Value(1.6)}), listed({Value(((a2_61615 + 1.1) + sw_61616)), Value((on13_61617 ? 0.06 : 0.4)), Value(a2_61615), Value(1.6)})}), ({ const Value t139510[] = {({ Value t139512 = listed({listed({Value(192.0), Value(82.0), Value(66.0)}), listed({Value(84.0), Value(124.0), Value(150.0)}), listed({Value(206.0), Value(170.0), Value(86.0)})}); element(t139512, Jmod(double(i32(num(({ Value t139511 = get(q2_61605, NM(78), SITE(93336)); add(t139511, Value(j_61614)); }))) & i32(255.0)), 3.0)); })}; call(f3_61610, undefined, t139510, uint32_t(1)); })}; invoke(t139508, NM(456), SITE(93337), t139509, uint32_t(2)); }); });
if (on13_61617) {
{
(void)({ const Value t139513 = P14_61609; ({ const Value t139514[] = {listed({listed({Value((a2_61615 + 0.5)), Value(1.12)}), listed({Value(((a2_61615 + 1.1) + sw_61616)), Value(0.62), Value((a2_61615 + 1.62)), Value(1.0)})}), null, ({ const Value t139515[] = {listed({Value(92.0), Value(96.0), Value(110.0)})}; call(f3_61610, undefined, t139515, uint32_t(1)); })}; invoke(t139513, NM(456), SITE(93338), t139514, uint32_t(3)); }); });
(void)({ const Value t139516 = P14_61609; ({ const Value t139517[] = {Value((a2_61615 + 0.46)), Value(1.17), Value(0.13), ({ const Value t139518[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_61610, undefined, t139518, uint32_t(1)); })}; invoke(t139516, NM(207), SITE(93339), t139517, uint32_t(4)); }); });
(void)({ const Value t139519 = P14_61609; ({ const Value t139520[] = {listed({listed({listed({Value((a2_61615 + 1.6)), Value(1.0)}), listed({Value((a2_61615 + 1.95)), Value(1.2)})})}), ({ const Value t139521[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_61610, undefined, t139521, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_61608))))}; invoke(t139519, NM(205), SITE(93340), t139520, uint32_t(3)); }); });
if (less(m3_61608, Value(7.0), 1)) {
(void)({ const Value t139522[] = {K_61604, ({ const Value t139523 = P14_61609; ({ const Value t139524[] = {Value((a2_61615 + 0.46))}; invoke(t139523, NM(76), SITE(93341), t139524, uint32_t(1)); }); }), ({ const Value t139525 = P14_61609; ({ const Value t139526[] = {Value(0.0)}; invoke(t139525, NM(198), SITE(93342), t139526, uint32_t(1)); }); }), m3_61608, Value(1.36), Value(0.2)}; call(G.cone4_1957, undefined, t139522, uint32_t(6)); });
}
}
}
}
} }
(void)({ const Value t139527 = P14_61609; ({ const Value t139528[] = {Value(2.6), Value(0.0), Value(1.1), Value(1.3), ({ const Value t139529[] = {listed({Value(190.0), Value(70.0), Value(54.0)})}; call(f3_61610, undefined, t139529, uint32_t(1)); })}; invoke(t139527, NM(204), SITE(93343), t139528, uint32_t(5)); }); });
(void)({ const Value t139530 = P14_61609; ({ const Value t139531[] = {Value(2.7), Value(0.55), Value(0.9), Value(0.65), ({ const Value t139532 = K_61604; ({ const Value t139533[] = {({ const Value t139534 = K_61604; ({ const Value t139535[] = {({ const Value t139536 = get(K_61604, NM(190), SITE(93344)); ({ const Value t139537[] = {listed({Value(160.0), Value(186.0), Value(190.0)})}; invoke(t139536, NM(229), SITE(93345), t139537, uint32_t(1)); }); }), G.WARM11_1907, Value((0.6 * num(get(get(K_61604, NM(190), SITE(93346)), NM(179), SITE(93347)))))}; invoke(t139534, NM(189), SITE(93348), t139535, uint32_t(3)); }); })}; invoke(t139532, NM(188), SITE(93349), t139533, uint32_t(1)); }); })}; invoke(t139530, NM(204), SITE(93350), t139531, uint32_t(5)); }); });
(void)({ const Value t139538[] = {K_61604, add(get(q2_61605, NM(81), SITE(93351)), Value(5.0)), get(q2_61605, NM(74), SITE(93352)), get(q2_61605, NM(78), SITE(93353))}; call(G.scoot_1973, undefined, t139538, uint32_t(4)); });
return undefined;
}
// petrol 69034
Value w9964(const Call& c) { Globals& G = *now_; (void)c;     Value K_61618 = c[0]; Value q2_61619 = c[1]; Value T4_61620 = c[2]; 
const Value t139539 = T4_61620; needObject(t139539); Value m3_61621 = get(t139539, NM(191), SITE(93354)); Value r_61622 = get(t139539, NM(97), SITE(93355)); Value P14_61623 = ({ const Value t139540[] = {K_61618, get(T4_61620, NM(0), SITE(93356)), get(T4_61620, NM(33), SITE(93357)), m3_61621, get(T4_61620, NM(196), SITE(93358))}; call(G.pen4_1916, undefined, t139540, uint32_t(5)); }); Value f3_61624 = get(T4_61620, NM(134), SITE(93359));
(void)({ const Value t139541 = T4_61620; ({ const Value t139542[] = {get(T4_61620, NM(0), SITE(93360)), get(T4_61620, NM(33), SITE(93361)), Value(1.0)}; invoke(t139541, NM(281), SITE(93362), t139542, uint32_t(3)); }); });
(void)({ const double t139543 = 0.9; set(get(K_61618, NM(99), SITE(93363)), NM(135), Value(t139543), SITE(93364)); t139543; });
(void)({ const Value t139544 = P14_61623; ({ const Value t139545[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(1.4)})}), listed({listed({Value(0.6), Value(0.0)}), listed({Value(0.6), Value(1.4)})}), listed({listed({Value((-1.0)), Value(0.3)}), listed({Value(0.6), Value(0.3)})}), listed({listed({Value((-1.0)), Value(0.85)}), listed({Value(0.6), Value(0.85)})})}), ({ const Value t139546[] = {listed({Value(128.0), Value(98.0), Value(74.0)})}; call(f3_61624, undefined, t139546, uint32_t(1)); }), Value(Jmax(1.0, (0.07 * num(m3_61621))))}; invoke(t139544, NM(205), SITE(93365), t139545, uint32_t(3)); }); });
{ double e_61625 = 0.0;
for (; (e_61625 < 8.0); (e_61625 = (e_61625 + 1.0))) {
{
double a2_61626 = ((-0.86) + (Jmod(e_61625, 4.0) * 0.4)); double b_61627 = ((e_61625 < 4.0) ? 0.32 : 0.87);
(void)({ const Value t139548 = P14_61623; ({ const Value t139549[] = {Value(a2_61626), Value(b_61627), Value(0.22), Value(0.3), ({ const Value t139550[] = {(truthy(Jmod(e_61625, 3.0)) ? listed({Value(206.0), Value(158.0), Value(62.0)}) : listed({Value(176.0), Value(84.0), Value(66.0)}))}; call(f3_61624, undefined, t139550, uint32_t(1)); })}; invoke(t139548, NM(204), SITE(93366), t139549, uint32_t(5)); }); });
(void)({ const Value t139551 = P14_61623; ({ const Value t139552[] = {Value((a2_61626 + 0.07)), Value((b_61627 + 0.3)), Value(0.08), Value(0.12), ({ const Value t139553[] = {listed({Value(200.0), Value(200.0), Value(190.0)})}; call(f3_61624, undefined, t139553, uint32_t(1)); }), Value(false)}; invoke(t139551, NM(204), SITE(93367), t139552, uint32_t(6)); }); });
}
} }
(void)({ const Value t139554 = P14_61623; ({ const Value t139555[] = {Value(1.1), Value(0.5), Value(1.3), Value(0.8), ({ const Value t139556[] = {listed({Value(206.0), Value(196.0), Value(170.0)})}; call(f3_61624, undefined, t139556, uint32_t(1)); })}; invoke(t139554, NM(204), SITE(93368), t139555, uint32_t(5)); }); });
(void)({ const Value t139557 = P14_61623; ({ const Value t139558[] = {listed({listed({listed({Value(1.7), Value(0.0)}), listed({Value(1.7), Value(0.5)})})})}; invoke(t139557, NM(205), SITE(93369), t139558, uint32_t(1)); }); });
(void)({ const Value t139559 = P14_61623; ({ const Value t139560[] = {TX(7284), Value(1.75), Value(0.74), Value(0.38), ({ const Value t139561 = K_61618; ({ const Value t139562[] = {({ const Value t139563 = get(K_61618, NM(190), SITE(93370)); ({ const Value t139564[] = {listed({Value(160.0), Value(44.0), Value(36.0)})}; invoke(t139563, NM(229), SITE(93371), t139564, uint32_t(1)); }); })}; invoke(t139561, NM(188), SITE(93372), t139562, uint32_t(1)); }); })}; invoke(t139559, NM(60), SITE(93373), t139560, uint32_t(5)); }); });
if (less(({ const Value t139565[] = {Value(1.0)}; call(r_61622, undefined, t139565, uint32_t(1)); }), Value(0.6), 0)) {
{
(void)({ const Value t139566[] = {P14_61623, Value((-2.0)), ({ const Value t139567[] = {listed({Value(66.0), Value(116.0), Value(168.0)})}; call(f3_61624, undefined, t139567, uint32_t(1)); })}; call(G.stool_1971, undefined, t139566, uint32_t(3)); });
(void)({ const Value t139568 = K_61618; ({ const Value t139569[] = {Value((num(get(q2_61619, NM(81), SITE(93374))) - 2.0)), get(q2_61619, NM(74), SITE(93375)), ({ Obj* t139570 = object(2); copyInto(t139570, ({ const Value t139571 = K_61618; ({ const Value t139572[] = {get(q2_61619, NM(78), SITE(93376))}; invoke(t139571, NM(323), SITE(93377), t139572, uint32_t(1)); }); })); t139570->put(NM(84), TX(847)); Value{t139570}; })}; invoke(t139568, NM(96), SITE(93378), t139569, uint32_t(3)); }); });
}
}
if (less(({ const Value t139573[] = {Value(2.0)}; call(r_61622, undefined, t139573, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t139574[] = {K_61618, add(get(q2_61619, NM(81), SITE(93379)), Value(4.0)), get(q2_61619, NM(74), SITE(93380)), add(get(q2_61619, NM(78), SITE(93381)), Value(2.0))}; call(G.scoot_1973, undefined, t139574, uint32_t(4)); });
}
return undefined;
}
// function 69737
Value w10004(const Call& c) { (void)c;     const Value t140570 = listOf(c[0]); Value k_61990 = element(t140570, 0.0); Value g_61991 = element(t140570, 1.0); 
return listed({k_61990, Value(function(w10005, "", 0, {g_61991}, 2))});
}
// PT 69871
Value w10018(const Call& c) { Globals& G = *now_; (void)c;     Value K_62042 = c[0]; Value i_62043 = c[1]; Value T4_62044 = c[2]; 
(void)({ const double t140727 = 0.9; set(get(K_62042, NM(99), SITE(94240)), NM(135), Value(t140727), SITE(94241)); t140727; });
return ({ const Value t140728[] = {K_62042, get(T4_62044, NM(76), SITE(94242)), add(({ const Value t140729 = K_62042; ({ const Value t140730[] = {({ const Value t140731 = get(K_62042, NM(90), SITE(94243)); ({ const Value t140732[] = {get(i_62043, NM(81), SITE(94244))}; invoke(t140731, NM(338), SITE(94245), t140732, uint32_t(1)); }); }), get(i_62043, NM(74), SITE(94246))}; invoke(t140729, NM(261), SITE(94247), t140730, uint32_t(2)); }); }), Value(2.0)), get(T4_62044, NM(191), SITE(94248)), get(T4_62044, NM(195), SITE(94249))}; call(G.pen4_1916, undefined, t140728, uint32_t(5)); });
}
// plain3 69936
Value w10032(const Call& c) { Globals& G = *now_; (void)c;     Value X_62104 = c[0]; Value z_62105 = c[1]; Value base9_62106 = c[2]; Value k_62107 = c[3]; Value sd_62108 = c[4]; 
double n3_62109 = ({ double t140813 = (num(({ const Value t140811[] = {sd_62108, k_62107, Value((num(X_62104) / ((num(z_62105) * 0.4) + 220.0)))}; call(G.noise_30, undefined, t140811, uint32_t(3)); })) * 0.7); (t140813 + (num(({ const Value t140812[] = {sd_62108, add(k_62107, Value(40.0)), Value((num(X_62104) / ((num(z_62105) * 0.14) + 60.0)))}; call(G.noise_30, undefined, t140812, uint32_t(3)); })) * 0.3)); }); double r_62110 = (1.06 - Jhypot(num(({ const Value t140814[] = {sd_62108, add(k_62107, Value(100.0)), Value((num(X_62104) / ((num(z_62105) * 0.3) + 800.0)))}; call(G.noise_30, undefined, t140814, uint32_t(3)); })), 0.16));
return Value(({ double t140815 = ((num(base9_62106) - 0.8) + ((Jmin(num(z_62105), 900.0) * 0.004) * n3_62109)); (t140815 + (less(z_62105, Value(5000.0), 0) ? 0.0 : ((less(z_62105, Value(9000.0), 0) ? 90.0 : (less(z_62105, Value(20000.0), 0) ? 330.0 : 720.0)) * ((0.2 + ((0.6 * r_62110) * r_62110)) + (0.3 * n3_62109))))); }));
}
// kampung 71118
Value w10091(const Call& c) { Globals& G = *now_; (void)c;     Value K_62592 = c[0]; Value i_62593 = c[1]; Value T4_62594 = c[2]; 
const Value t142305 = T4_62594; needObject(t142305); Value r_62595 = get(t142305, NM(97), SITE(95136)); Value P14_62596 = ({ const Value t142306[] = {K_62592, T4_62594, Value((less(({ const Value t142307[] = {Value(1.0)}; call(r_62595, undefined, t142307, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_1986, undefined, t142306, uint32_t(4)); }); double n3_62597 = (2.0 + double(i32((num(({ const Value t142308[] = {Value(2.0)}; call(r_62595, undefined, t142308, uint32_t(1)); })) * 2.0)) | i32(0.0)));
Box* a2_62598 = box(Value(((-n3_62597) * 8.6)));
(void)({ const Value t142309[] = {K_62592, P14_62596, Value((num(a2_62598->v) - 3.0)), Value(13.0), Value(4.0), ({ const Value t142310 = T4_62594; ({ const Value t142311[] = {listed({Value(80.0), Value(114.0), Value(58.0)})}; invoke(t142310, NM(197), SITE(95137), t142311, uint32_t(1)); }); })}; call(G.plant2_1960, undefined, t142309, uint32_t(6)); });
{ double j_62599 = 0.0;
for (; (j_62599 < n3_62597); (j_62599 = (j_62599 + 1.0))) {
{
double w_62600 = (9.0 + (2.6 * num(({ const Value t142313[] = {Value((10.0 + j_62599))}; call(r_62595, undefined, t142313, uint32_t(1)); })))); double up6_62601 = 1.4; Value wall4_62602 = ({ const Value t142314 = T4_62594; ({ const Value t142315[] = {({ Value t142317 = listed({listed({Value(122.0), Value(162.0), Value(172.0)}), listed({Value(206.0), Value(188.0), Value(140.0)}), listed({Value(150.0), Value(176.0), Value(128.0)}), listed({Value(206.0), Value(148.0), Value(116.0)}), listed({Value(120.0), Value(84.0), Value(62.0)})}); element(t142317, double(i32((num(({ const Value t142316[] = {Value((20.0 + j_62599))}; call(r_62595, undefined, t142316, uint32_t(1)); })) * 5.0)) | i32(0.0))); })}; invoke(t142314, NM(197), SITE(95138), t142315, uint32_t(1)); }); }); Value trim_62603 = ({ const Value t142318 = T4_62594; ({ const Value t142319[] = {listed({Value(234.0), Value(230.0), Value(214.0)})}; invoke(t142318, NM(197), SITE(95139), t142319, uint32_t(1)); }); }); Value roof4_62604 = ({ const Value t142320 = T4_62594; ({ const Value t142321[] = {({ Value t142323 = listed({listed({Value(158.0), Value(90.0), Value(70.0)}), listed({Value(126.0), Value(128.0), Value(128.0)}), listed({Value(146.0), Value(78.0), Value(62.0)})}); element(t142323, double(i32((num(({ const Value t142322[] = {Value((30.0 + j_62599))}; call(r_62595, undefined, t142322, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t142320, NM(197), SITE(95140), t142321, uint32_t(1)); }); });
(void)({ const Value t142324 = P14_62596; ({ const Value t142325[] = {({ const Value t142326 = global(NM(126), SITE(95141)); ({ const Value t142327[] = {made(SHAPE(9), {Value(6.0)}), Value(function(w10092, "", 2, {Value(reinterpret_cast<uint64_t>(a2_62598), 0), Value(w_62600), Value(up6_62601)}, 2))}; invoke(t142326, NM(127), SITE(95142), t142327, uint32_t(2)); }); }), ({ const Value t142328 = T4_62594; ({ const Value t142329[] = {listed({Value(170.0), Value(164.0), Value(150.0)})}; invoke(t142328, NM(197), SITE(95143), t142329, uint32_t(1)); }); }), Value(Jmax(1.3, (0.34 * num(get(T4_62594, NM(191), SITE(95144))))))}; invoke(t142324, NM(205), SITE(95145), t142325, uint32_t(3)); }); });
(void)({ const Value t142330 = P14_62596; ({ const Value t142331[] = {a2_62598->v, Value(up6_62601), Value(w_62600), Value(2.8), wall4_62602}; invoke(t142330, NM(204), SITE(95146), t142331, uint32_t(5)); }); });
{ double e_62607 = 0.0;
for (; (e_62607 < 4.0); (e_62607 = (e_62607 + 1.0))) {
{
double x_62608 = num(({ Value t142333 = add(a2_62598->v, Value(0.7)); add(t142333, Value(((e_62607 * (w_62600 - 1.2)) / 4.0))); }));
(void)({ const Value t142334 = P14_62596; ({ const Value t142335[] = {Value(x_62608), Value((up6_62601 + 0.25)), Value(1.1), Value(2.1), ({ const Value t142336[] = {K_62592, ({ const Value t142337[] = {Value(({ double t142338 = (40.0 + (j_62599 * 4.0)); (t142338 + e_62607); }))}; call(r_62595, undefined, t142337, uint32_t(1)); })}; call(G.pane3_1915, undefined, t142336, uint32_t(2)); })}; invoke(t142334, NM(204), SITE(95147), t142335, uint32_t(5)); }); });
(void)({ const Value t142339 = P14_62596; ({ const Value t142340[] = {listed({listed({listed({Value((x_62608 + 0.55)), Value((up6_62601 + 0.25))}), listed({Value((x_62608 + 0.55)), Value((up6_62601 + 2.35))})}), listed({listed({Value(x_62608), Value((up6_62601 + 0.9))}), listed({Value((x_62608 + 1.1)), Value((up6_62601 + 0.9))})})}), trim_62603, Value(0.8)}; invoke(t142339, NM(205), SITE(95148), t142340, uint32_t(3)); }); });
}
} }
(void)({ const Value t142341 = P14_62596; ({ const Value t142342[] = {listed({listed({Value((num(a2_62598->v) - 1.0)), Value((up6_62601 + 2.6))}), listed({add(a2_62598->v, Value(1.6)), Value((up6_62601 + 5.4))}), listed({Value((num(add(a2_62598->v, Value(w_62600))) - 1.6)), Value((up6_62601 + 5.4))}), listed({add(add(a2_62598->v, Value(w_62600)), Value(1.0)), Value((up6_62601 + 2.6))})}), roof4_62604}; invoke(t142341, NM(203), SITE(95149), t142342, uint32_t(2)); }); });
(void)({ const Value t142343 = P14_62596; ({ const Value t142344[] = {listed({listed({add(a2_62598->v, Value((w_62600 * 0.3))), Value((up6_62601 + 2.6))}), listed({add(a2_62598->v, Value((w_62600 * 0.5))), Value((up6_62601 + 4.8))}), listed({add(a2_62598->v, Value((w_62600 * 0.7))), Value((up6_62601 + 2.6))})}), wall4_62602}; invoke(t142343, NM(203), SITE(95150), t142344, uint32_t(2)); }); });
(void)({ const Value t142345 = P14_62596; ({ const Value t142346[] = {listed({listed({listed({add(a2_62598->v, Value((w_62600 * 0.27))), Value((up6_62601 + 2.5))}), listed({add(a2_62598->v, Value((w_62600 * 0.5))), Value((up6_62601 + 5.0))}), listed({add(a2_62598->v, Value((w_62600 * 0.73))), Value((up6_62601 + 2.5))})})}), trim_62603, Value(Jmax(1.0, (0.16 * num(get(T4_62594, NM(191), SITE(95151))))))}; invoke(t142345, NM(205), SITE(95152), t142346, uint32_t(3)); }); });
(void)({ const Value t142347 = P14_62596; ({ const Value t142348[] = {listed({listed({Value((num(a2_62598->v) - 2.6)), Value(0.0)}), listed({Value((num(a2_62598->v) - 2.2)), Value(0.9), Value((num(a2_62598->v) - 0.4)), Value((up6_62601 + 0.5))}), listed({a2_62598->v, Value((up6_62601 + 0.5))}), listed({a2_62598->v, Value(0.0)})}), ({ const Value t142349 = T4_62594; ({ const Value t142350[] = {listed({Value(216.0), Value(208.0), Value(188.0)})}; invoke(t142349, NM(197), SITE(95153), t142350, uint32_t(1)); }); })}; invoke(t142347, NM(456), SITE(95154), t142348, uint32_t(2)); }); });
(void)({ const Value t142351 = P14_62596; ({ const Value t142352[] = {listed({listed({listed({Value((num(a2_62598->v) - 2.0)), Value(0.4)}), listed({a2_62598->v, Value(0.4)})}), listed({listed({Value((num(a2_62598->v) - 1.4)), Value(0.8)}), listed({a2_62598->v, Value(0.8)})})}), ({ const Value t142353 = T4_62594; ({ const Value t142354[] = {listed({Value(176.0), Value(92.0), Value(74.0)})}; invoke(t142353, NM(197), SITE(95155), t142354, uint32_t(1)); }); }), Value(1.0)}; invoke(t142351, NM(205), SITE(95156), t142352, uint32_t(3)); }); });
if (less(({ const Value t142355[] = {Value((50.0 + j_62599))}; call(r_62595, undefined, t142355, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t142356[] = {K_62592, ({ Value t142358 = get(i_62593, NM(81), SITE(95157)); add(t142358, Value(({ Value t142357 = get(P14_62596, NM(85), SITE(95158)); (num(t142357) * num(add(a2_62598->v, Value((w_62600 * 0.5))))); }))); }), Value((num(get(i_62593, NM(74), SITE(95159))) - 1.6)), Value(double(i32(num(({ double t142359 = j_62599; add(Value(t142359), get(i_62593, NM(72), SITE(95160))); }))) & i32(7.0)))}; call(G.scoot_1973, undefined, t142356, uint32_t(4)); });
}
(void)({ const Value t142360[] = {K_62592, P14_62596, add(add(a2_62598->v, Value(w_62600)), Value(1.6)), Value((9.0 + (3.0 * num(({ const Value t142361[] = {Value((60.0 + j_62599))}; call(r_62595, undefined, t142361, uint32_t(1)); }))))), Value((2.0 + j_62599)), ({ const Value t142362 = T4_62594; ({ const Value t142363[] = {listed({Value(84.0), Value(118.0), Value(60.0)})}; invoke(t142362, NM(197), SITE(95161), t142363, uint32_t(1)); }); })}; call(G.plant2_1960, undefined, t142360, uint32_t(6)); });
(void)(a2_62598->v = ({ Value t142365 = a2_62598->v; add(t142365, Value(((w_62600 + 5.0) + (2.0 * num(({ const Value t142364[] = {Value((70.0 + j_62599))}; call(r_62595, undefined, t142364, uint32_t(1)); })))))); }));
}
} }
if (less(get(get(K_62592, NM(190), SITE(95162)), NM(179), SITE(95163)), Value(0.01), 1)) {
(void)({ const Value t142366[] = {K_62592, P14_62596, listed({listed({Value((((-n3_62597) * 8.6) - 0.4)), Value(3.4)})}), G.WARM12_1983, Value(1.0), Value(2.4)}; call(G.lampRow_1966, undefined, t142366, uint32_t(6)); });
}
return undefined;
}
// villagemosque 71143
Value w10093(const Call& c) { Globals& G = *now_; (void)c;     Value K_62609 = c[0]; Value i_62610 = c[1]; Value T4_62611 = c[2]; 
const Value t142369 = T4_62611; needObject(t142369); Value r_62612 = get(t142369, NM(97), SITE(95164)); Value P14_62613 = ({ const Value t142370[] = {K_62609, T4_62611, Value((less(({ const Value t142371[] = {Value(1.0)}; call(r_62612, undefined, t142371, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(1.0)}; call(G.P0_1986, undefined, t142370, uint32_t(4)); }); Value wall4_62614 = ({ const Value t142372 = T4_62611; ({ const Value t142373[] = {listed({Value(228.0), Value(226.0), Value(212.0)})}; invoke(t142372, NM(197), SITE(95165), t142373, uint32_t(1)); }); }); Value green4_62615 = ({ const Value t142374 = T4_62611; ({ const Value t142375[] = {listed({Value(78.0), Value(132.0), Value(106.0)})}; invoke(t142374, NM(197), SITE(95166), t142375, uint32_t(1)); }); }); Value gold_62616 = ({ const Value t142376 = T4_62611; ({ const Value t142377[] = {listed({Value(220.0), Value(176.0), Value(84.0)})}; invoke(t142376, NM(197), SITE(95167), t142377, uint32_t(1)); }); }); bool old2_62617 = less(({ const Value t142378[] = {Value(2.0)}; call(r_62612, undefined, t142378, uint32_t(1)); }), Value(0.5), 0); const Value t142379 = K_62609; needObject(t142379); Value L2_62618 = get(t142379, NM(190), SITE(95168));
(void)({ const Value t142380 = P14_62613; ({ const Value t142381[] = {Value((-11.0)), Value(0.0), Value(22.0), Value(0.6), ({ const Value t142382 = T4_62611; ({ const Value t142383[] = {listed({Value(186.0), Value(180.0), Value(164.0)})}; invoke(t142382, NM(197), SITE(95169), t142383, uint32_t(1)); }); })}; invoke(t142380, NM(204), SITE(95170), t142381, uint32_t(5)); }); });
(void)({ const Value t142384 = P14_62613; ({ const Value t142385[] = {Value((-9.0)), Value(0.6), Value(18.0), Value(4.2), wall4_62614}; invoke(t142384, NM(204), SITE(95171), t142385, uint32_t(5)); }); });
{ double e_62620 = 0.0;
for (; (e_62620 < 5.0); (e_62620 = (e_62620 + 1.0))) {
{
double a3_62621 = ((-7.0) + (e_62620 * 3.5));
(void)({ const Value t142387 = P14_62613; ({ const Value t142388[] = {listed({listed({Value((a3_62621 - 1.0)), Value(0.6)}), listed({Value((a3_62621 - 1.0)), Value(2.6)}), listed({Value((a3_62621 - 0.9)), Value(3.6), Value(a3_62621), Value(4.0)}), listed({Value((a3_62621 + 0.9)), Value(3.6), Value((a3_62621 + 1.0)), Value(2.6)}), listed({Value((a3_62621 + 1.0)), Value(0.6)})}), ((e_62620 == 2.0) ? ({ const Value t142389 = T4_62611; ({ const Value t142390[] = {listed({Value(96.0), Value(72.0), Value(54.0)})}; invoke(t142389, NM(197), SITE(95172), t142390, uint32_t(1)); }); }) : ({ const Value t142391[] = {K_62609, Value((0.1 + (0.1 * e_62620)))}; call(G.pane3_1915, undefined, t142391, uint32_t(2)); }))}; invoke(t142387, NM(456), SITE(95173), t142388, uint32_t(2)); }); });
}
} }
(void)({ const Value t142392 = P14_62613; ({ const Value t142393[] = {Value((-9.4)), Value(4.7), Value(18.8), Value(0.5), green4_62615}; invoke(t142392, NM(204), SITE(95174), t142393, uint32_t(5)); }); });
if (old2_62617) {
for (Walk t142394(listed({listed({Value(10.4), Value(5.0), Value(2.4)}), listed({Value(6.8), Value(7.6), Value(2.2)}), listed({Value(3.6), Value(10.0), Value(2.8)})})); t142394.next();) { const Value t142395 = listOf(t142394.now()); Value w_62622 = element(t142395, 0.0); Value y_62623 = element(t142395, 1.0); Value h4_62624 = element(t142395, 2.0);
{
(void)({ const Value t142396 = P14_62613; ({ const Value t142397[] = {listed({listed({Value((-num(w_62622))), y_62623}), listed({Value(((-num(w_62622)) * 0.4)), add(y_62623, h4_62624)}), listed({Value((num(w_62622) * 0.4)), add(y_62623, h4_62624)}), listed({w_62622, y_62623})}), green4_62615}; invoke(t142396, NM(203), SITE(95175), t142397, uint32_t(2)); }); });
}
}
} else {
{
(void)({ const Value t142398 = P14_62613; ({ const Value t142399[] = {Value((-4.0)), Value(5.2), Value(8.0), Value(1.4), wall4_62614}; invoke(t142398, NM(204), SITE(95176), t142399, uint32_t(5)); }); });
(void)({ const Value t142400 = P14_62613; ({ const Value t142401[] = {listed({listed({Value((-3.7)), Value(6.6)}), listed({Value((-4.4)), Value(9.4), Value((-1.2)), Value(10.6)}), listed({Value(0.0), Value(12.2)}), listed({Value(1.2), Value(10.6)}), listed({Value(4.4), Value(9.4), Value(3.7), Value(6.6)})}), gold_62616}; invoke(t142400, NM(456), SITE(95177), t142401, uint32_t(2)); }); });
}
}
(void)({ const Value t142402 = P14_62613; ({ const Value t142403[] = {listed({listed({listed({Value(0.0), Value((old2_62617 ? 12.8 : 12.2))}), listed({Value(0.0), Value((old2_62617 ? 14.0 : 13.4))})})}), gold_62616, Value(1.3)}; invoke(t142402, NM(205), SITE(95178), t142403, uint32_t(3)); }); });
double a2_62619 = 13.0;
(void)({ const Value t142404 = P14_62613; ({ const Value t142405[] = {Value((a2_62619 - 1.2)), Value(0.0), Value(2.4), Value(13.0), wall4_62614}; invoke(t142404, NM(204), SITE(95179), t142405, uint32_t(5)); }); });
(void)({ const Value t142406 = P14_62613; ({ const Value t142407[] = {Value((a2_62619 - 1.7)), Value(12.6), Value(3.4), Value(0.5), green4_62615}; invoke(t142406, NM(204), SITE(95180), t142407, uint32_t(5)); }); });
(void)({ const Value t142408 = P14_62613; ({ const Value t142409[] = {Value((a2_62619 - 0.9)), Value(13.1), Value(1.8), Value(2.6), wall4_62614}; invoke(t142408, NM(204), SITE(95181), t142409, uint32_t(5)); }); });
(void)({ const Value t142410 = P14_62613; ({ const Value t142411[] = {listed({listed({Value((a2_62619 - 1.1)), Value(15.6)}), listed({Value((a2_62619 - 1.2)), Value(17.2), Value(a2_62619), Value(18.4)}), listed({Value((a2_62619 + 1.2)), Value(17.2), Value((a2_62619 + 1.1)), Value(15.6)})}), (old2_62617 ? green4_62615 : gold_62616)}; invoke(t142410, NM(456), SITE(95182), t142411, uint32_t(2)); }); });
(void)({ const Value t142412[] = {K_62609, P14_62613, Value((-14.0)), Value(11.0), Value(3.0), ({ const Value t142413 = T4_62611; ({ const Value t142414[] = {listed({Value(80.0), Value(114.0), Value(58.0)})}; invoke(t142413, NM(197), SITE(95183), t142414, uint32_t(1)); }); })}; call(G.plant2_1960, undefined, t142412, uint32_t(6)); });
if (less(get(L2_62618, NM(179), SITE(95184)), Value(0.01), 1)) {
{
(void)({ const Value t142415[] = {K_62609, ({ const Value t142416 = P14_62613; ({ const Value t142417[] = {Value(0.0)}; invoke(t142416, NM(76), SITE(95185), t142417, uint32_t(1)); }); }), ({ const Value t142418 = P14_62613; ({ const Value t142419[] = {Value(5.0)}; invoke(t142418, NM(198), SITE(95186), t142419, uint32_t(1)); }); }), Value((14.0 * num(get(T4_62611, NM(191), SITE(95187))))), listed({Value(255.0), Value(226.0), Value(176.0)}), Value((0.3 * num(get(L2_62618, NM(179), SITE(95188)))))}; call(G.glow2_1917, undefined, t142415, uint32_t(6)); });
(void)({ const Value t142420[] = {K_62609, P14_62613, listed({listed({listed({Value((a2_62619 - 1.7)), Value(12.9)}), listed({Value((a2_62619 + 1.7)), Value(12.9)})})}), get(G.NEON3_1911, NM(25), SITE(95189)), Value(1.2)}; call(G.tube4_1918, undefined, t142420, uint32_t(5)); });
(void)({ const Value t142421[] = {K_62609, P14_62613, listed({listed({Value((-6.0)), Value(4.3)}), listed({Value(6.0), Value(4.3)})}), G.WARM12_1983, Value(1.0), Value(2.6)}; call(G.lampRow_1966, undefined, t142421, uint32_t(6)); });
}
}
return undefined;
}
// berg 71700
Value w10148(const Call& c) { Globals& G = *now_; (void)c;     Value X_63026 = c[0]; Value z_63027 = c[1]; Value base9_63028 = c[2]; Value k_63029 = c[3]; Value sd_63030 = c[4]; 
Value n3_63031 = ({ const Value t143439[] = {sd_63030, k_63029, X_63026, z_63027}; call(G.roll_2031, undefined, t143439, uint32_t(4)); }); double off3_63032 = Jmax(0.0, (num(z_63027) - 45.0)); Value a2_63033 = ({ const Value t143440[] = {sd_63030, k_63029, Value((num(X_63026) / ((num(z_63027) * 0.3) + 420.0)))}; call(G.ridge3_2032, undefined, t143440, uint32_t(3)); }); Value low9_63034 = ({ Value t143442 = add(base9_63028, Value(((num(({ const Value t143441[] = {Value(off3_63032), Value(10.0), Value(260.0)}; call(G.ease_28, undefined, t143441, uint32_t(3)); })) * 9.0) * num(n3_63031)))); add(t143442, Value(((Jmin(off3_63032, 2600.0) * 0.06) * num(add(Value((0.4 + (1.3 * num(a2_63033)))), n3_63031))))); });
if (less(z_63027, Value(2600.0), 0)) {
return low9_63034;
}
Value cut3_63035 = ({ const Value t143443[] = {sd_63030, add(k_63029, Value(300.0)), Value((num(X_63026) / ((num(z_63027) * 0.07) + 260.0)))}; call(G.noise_30, undefined, t143443, uint32_t(3)); }); double top2_63036 = (less(z_63027, Value(20000.0), 1) ? 1500.0 : 1250.0);
return add(low9_63034, ({ const Value t143444[] = {Value((150.0 * num(a2_63033))), Value((top2_63036 * ({ double t143449 = ({ double t143447 = (0.8 + (0.16 * num(({ const Value t143445[] = {cut3_63035, Value((-0.2)), Value(0.1)}; call(G.ease_28, undefined, t143445, uint32_t(3)); })))); (t143447 + (0.12 * num(({ const Value t143446[] = {cut3_63035, Value(0.24), Value(0.38)}; call(G.ease_28, undefined, t143446, uint32_t(3)); })))); }); (t143449 - (0.3 * num(({ const Value t143448[] = {Value((-num(cut3_63035))), Value(0.28), Value(0.5)}; call(G.ease_28, undefined, t143448, uint32_t(3)); })))); }))), ({ const Value t143450[] = {Value(std::log(num(z_63027))), Value(std::log(2600.0)), Value(std::log(6200.0))}; call(G.ease_28, undefined, t143450, uint32_t(3)); })}; call(G.mix_26, undefined, t143444, uint32_t(3)); }));
}
// function 72098
Value w10155(const Call& c) { (void)c;   const Value r_63062 = c.fn->held_()[0];  Value a2_63071 = c[0]; 
return ({ const Value t143506[] = {add(a2_63071, Value(20.0))}; call(r_63062, undefined, t143506, uint32_t(1)); });
}
// fishercots 72142
Value w10158(const Call& c) { Globals& G = *now_; (void)c;     Value K_63091 = c[0]; Value i_63092 = c[1]; Value T4_63093 = c[2]; 
const Value t143583 = T4_63093; needObject(t143583); Value r_63094 = get(t143583, NM(97), SITE(95904)); Value P14_63095 = ({ const Value t143584[] = {K_63091, T4_63093, ({ const Value t143585[] = {T4_63093}; call(G.flip_2027, undefined, t143585, uint32_t(1)); })}; call(G.P02_2024, undefined, t143584, uint32_t(3)); }); Value w_63096 = ({ const Value t143586 = T4_63093; ({ const Value t143587[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t143586, NM(197), SITE(95905), t143587, uint32_t(1)); }); }); Value th_63097 = ({ const Value t143588 = T4_63093; ({ const Value t143589[] = {listed({Value(128.0), Value(112.0), Value(90.0)})}; invoke(t143588, NM(197), SITE(95906), t143589, uint32_t(1)); }); });
{ double e_63098 = 0.0;
for (; (e_63098 < 5.0); (e_63098 = (e_63098 + 1.0))) {
{
double a2_63099 = ({ double t143592 = ((-26.0) + (e_63098 * 10.4)); (t143592 + (2.0 * num(({ const Value t143591[] = {Value(e_63098)}; call(r_63094, undefined, t143591, uint32_t(1)); })))); }); double ww_63100 = (7.0 + (2.0 * num(({ const Value t143593[] = {Value((e_63098 + 10.0))}; call(r_63094, undefined, t143593, uint32_t(1)); }))));
(void)({ const Value t143594 = P14_63095; ({ const Value t143595[] = {Value(a2_63099), Value(0.0), Value(ww_63100), Value(2.5), w_63096}; invoke(t143594, NM(204), SITE(95907), t143595, uint32_t(5)); }); });
(void)({ const Value t143596 = P14_63095; ({ const Value t143597[] = {listed({listed({Value((a2_63099 - 0.5)), Value(2.4)}), listed({Value((a2_63099 + 0.2)), Value(4.9)}), listed({Value(((a2_63099 + ww_63100) - 0.2)), Value(4.9)}), listed({Value(((a2_63099 + ww_63100) + 0.5)), Value(2.4)})}), th_63097}; invoke(t143596, NM(203), SITE(95908), t143597, uint32_t(2)); }); });
(void)({ const Value t143598 = P14_63095; ({ const Value t143599[] = {Value((a2_63099 - 0.1)), Value(0.0), Value(1.0), Value(5.6), w_63096}; invoke(t143598, NM(204), SITE(95909), t143599, uint32_t(5)); }); });
(void)({ const Value t143600 = P14_63095; ({ const Value t143601[] = {Value((a2_63099 + (ww_63100 * 0.45))), Value(0.0), Value(0.9), Value(1.9), ({ const Value t143602 = T4_63093; ({ const Value t143603[] = {({ Value t143605 = listed({listed({Value(58.0), Value(108.0), Value(146.0)}), listed({Value(176.0), Value(74.0), Value(60.0)}), listed({Value(84.0), Value(124.0), Value(96.0)})}); element(t143605, double(i32((num(({ const Value t143604[] = {Value((e_63098 + 20.0))}; call(r_63094, undefined, t143604, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t143602, NM(197), SITE(95910), t143603, uint32_t(1)); }); })}; invoke(t143600, NM(204), SITE(95911), t143601, uint32_t(5)); }); });
(void)({ const Value t143606 = P14_63095; ({ const Value t143607[] = {Value((a2_63099 + (ww_63100 * 0.22))), Value(0.9), Value(0.8), Value(0.8), ({ const Value t143608[] = {K_63091, ({ const Value t143609[] = {Value((e_63098 + 30.0))}; call(r_63094, undefined, t143609, uint32_t(1)); }), G.OIL_2023}; call(G.pane3_1915, undefined, t143608, uint32_t(3)); })}; invoke(t143606, NM(204), SITE(95912), t143607, uint32_t(5)); }); });
(void)({ const Value t143610 = P14_63095; ({ const Value t143611[] = {Value((a2_63099 + (ww_63100 * 0.74))), Value(0.9), Value(0.8), Value(0.8), ({ const Value t143612[] = {K_63091, ({ const Value t143613[] = {Value((e_63098 + 40.0))}; call(r_63094, undefined, t143613, uint32_t(1)); }), G.OIL_2023}; call(G.pane3_1915, undefined, t143612, uint32_t(3)); })}; invoke(t143610, NM(204), SITE(95913), t143611, uint32_t(5)); }); });
}
} }
{ double e_63101 = 0.0;
for (; (e_63101 < 3.0); (e_63101 = (e_63101 + 1.0))) {
{
Value Q_63102 = ({ const Value t143615[] = {K_63091, ({ const Value t143616 = K_63091; ({ const Value t143617[] = {Value(({ double t143618 = (num(get(i_63092, NM(81), SITE(95914))) - 14.0); (t143618 + (e_63101 * 13.0)); })), Value((num(get(i_63092, NM(74), SITE(95915))) - 4.0))}; invoke(t143616, NM(260), SITE(95916), t143617, uint32_t(2)); }); }), add(({ const Value t143619 = K_63091; ({ const Value t143620[] = {({ const Value t143621 = get(K_63091, NM(62), SITE(95917)); ({ const Value t143622[] = {Value(({ double t143623 = (num(get(i_63092, NM(81), SITE(95918))) - 14.0); (t143623 + (e_63101 * 13.0)); })), Value((num(get(i_63092, NM(74), SITE(95919))) - 4.0))}; invoke(t143621, NM(6), SITE(95920), t143622, uint32_t(2)); }); }), Value((num(get(i_63092, NM(74), SITE(95921))) - 4.0))}; invoke(t143619, NM(261), SITE(95922), t143620, uint32_t(2)); }); }), Value(1.0)), Value(({ Value t143625 = get(K_63091, NM(154), SITE(95923)); (num(t143625) / num(({ double t143624 = (num(get(i_63092, NM(74), SITE(95924))) - 4.0); add(Value(t143624), get(K_63091, NM(249), SITE(95925))); }))); })), get(T4_63093, NM(195), SITE(95926)), Value((truthy(double(i32(e_63101) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.pen4_1916, undefined, t143615, uint32_t(6)); });
(void)({ const Value t143626[] = {K_63091, Q_63102, Value(0.0), Value(5.4), ({ const Value t143627 = T4_63093; ({ const Value t143628[] = {({ Value t143629 = listed({listed({Value(204.0), Value(72.0), Value(58.0)}), listed({Value(66.0), Value(118.0), Value(160.0)}), listed({Value(226.0), Value(184.0), Value(78.0)})}); element(t143629, e_63101); })}; invoke(t143627, NM(197), SITE(95927), t143628, uint32_t(1)); }); })}; call(G.boat_1962, undefined, t143626, uint32_t(5)); });
(void)({ const Value t143630 = Q_63102; ({ const Value t143631[] = {listed({listed({listed({Value((-2.0)), Value(0.9)}), listed({Value(2.2), Value(0.9)})})}), w_63096, Value(1.3)}; invoke(t143630, NM(205), SITE(95928), t143631, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 72701
Value w10213(const Call& c) { (void)c;     Value __63511 = c[0]; Value e_63512 = c[1]; 
return listed({Value(((-21.8) + (num(e_63512) * 5.0))), Value(2.0)});
}
// cloth 72765
Value w10219(const Call& c) { Globals& G = *now_; (void)c;     Value K_63542 = c[0]; Value X_63543 = c[1]; Value z_63544 = c[2]; Value dir_63545 = c[3]; Value l_63546 = c[4]; Value col_63547 = c[5]; Value ink_63548 = c[6]; 
const Value t145126 = listOf(({ const Value t145125[] = {K_63542, X_63543, z_63544}; call(G.foot4_1958, undefined, t145125, uint32_t(3)); })); Value x_63549 = element(t145126, 0.0); Value y_63550 = element(t145126, 1.0); Value m3_63551 = element(t145126, 2.0); Value P14_63552 = ({ const Value t145127[] = {K_63542, x_63549, y_63550, m3_63551, ({ const Value t145128 = ink_63548; truthy(t145128) ? t145128 : get(K_63542, NM(196), SITE(96793)); }), dir_63545}; call(G.pen4_1916, undefined, t145127, uint32_t(6)); });
(void)({ const double t145129 = 0.8; set(get(K_63542, NM(99), SITE(96794)), NM(135), Value(t145129), SITE(96795)); t145129; });
(void)({ const Value t145130 = P14_63552; ({ const Value t145131[] = {l_63546, ({ const Value t145132 = K_63542; ({ const Value t145133[] = {({ const Value t145134 = K_63542; ({ const Value t145135[] = {({ const Value t145136 = K_63542; ({ const Value t145137[] = {z_63544, ({ const Value t145138 = get(K_63542, NM(190), SITE(96796)); ({ const Value t145139[] = {col_63547}; invoke(t145138, NM(229), SITE(96797), t145139, uint32_t(1)); }); })}; invoke(t145136, NM(248), SITE(96798), t145137, uint32_t(2)); }); }), get(get(K_63542, NM(190), SITE(96799)), NM(62), SITE(96800)), Value((0.3 * num(get(get(K_63542, NM(190), SITE(96801)), NM(179), SITE(96802)))))}; invoke(t145134, NM(189), SITE(96803), t145135, uint32_t(3)); }); })}; invoke(t145132, NM(188), SITE(96804), t145133, uint32_t(1)); }); })}; invoke(t145130, NM(203), SITE(96805), t145131, uint32_t(2)); }); });
return P14_63552;
}
// griot 72953
Value w10242(const Call& c) { Globals& G = *now_; (void)c;     Value K_63687 = c[0]; Value q2_63688 = c[1]; Value T4_63689 = c[2]; 
Value P14_63690 = ({ const Value t145460[] = {K_63687, get(T4_63689, NM(0), SITE(97035)), get(T4_63689, NM(33), SITE(97036)), get(T4_63689, NM(191), SITE(97037)), get(T4_63689, NM(196), SITE(97038))}; call(G.pen4_1916, undefined, t145460, uint32_t(5)); }); Value f3_63691 = get(T4_63689, NM(134), SITE(97039));
(void)({ const Value t145461 = K_63687; ({ const Value t145462[] = {get(q2_63688, NM(81), SITE(97040)), get(q2_63688, NM(74), SITE(97041)), ({ Obj* t145463 = object(4); copyInto(t145463, ({ const Value t145464 = K_63687; ({ const Value t145465[] = {get(q2_63688, NM(78), SITE(97042))}; invoke(t145464, NM(323), SITE(97043), t145465, uint32_t(1)); }); })); t145463->put(NM(84), TX(847)); t145463->put(NM(512), TX(1025)); t145463->put(NM(85), Value(1.0)); Value{t145463}; })}; invoke(t145461, NM(96), SITE(97044), t145462, uint32_t(3)); }); });
(void)({ const Value t145466 = P14_63690; ({ const Value t145467[] = {Value(0.46), Value(0.72), Value(0.27), ({ const Value t145468[] = {listed({Value(196.0), Value(142.0), Value(82.0)})}; call(f3_63691, undefined, t145468, uint32_t(1)); })}; invoke(t145466, NM(207), SITE(97045), t145467, uint32_t(4)); }); });
(void)({ const Value t145469 = P14_63690; ({ const Value t145470[] = {listed({listed({listed({Value(0.42), Value(0.7)}), listed({Value(0.3), Value(1.62)})})}), ({ const Value t145471[] = {listed({Value(112.0), Value(80.0), Value(56.0)})}; call(f3_63691, undefined, t145471, uint32_t(1)); }), Value(Jmax(1.4, (0.08 * num(get(T4_63689, NM(191), SITE(97046))))))}; invoke(t145469, NM(205), SITE(97047), t145470, uint32_t(3)); }); });
if (less(get(T4_63689, NM(191), SITE(97048)), Value(5.0), 1)) {
(void)({ const Value t145472 = P14_63690; ({ const Value t145473[] = {listed({listed({listed({Value(0.5), Value(0.74)}), listed({Value(0.36), Value(1.4)})}), listed({listed({Value(0.54), Value(0.74)}), listed({Value(0.36), Value(1.52)})})}), ({ const Value t145474 = K_63687; ({ const Value t145475[] = {G.WHITE14_2019, Value(0.7)}; invoke(t145474, NM(188), SITE(97049), t145475, uint32_t(2)); }); }), Value(0.6)}; invoke(t145472, NM(205), SITE(97050), t145473, uint32_t(3)); }); });
}
{ double j_63692 = 0.0;
for (; (j_63692 < 4.0); (j_63692 = (j_63692 + 1.0))) {
(void)({ const Value t145477 = K_63687; ({ const Value t145478[] = {({ Value t145479 = add(get(q2_63688, NM(81), SITE(97051)), Value(1.8)); add(t145479, Value((j_63692 * 0.7))); }), ({ Value t145480 = get(q2_63688, NM(74), SITE(97052)); add(t145480, Value((double(i32(j_63692) & i32(1.0)) * 0.5))); }), ({ Obj* t145481 = object(4); copyInto(t145481, ({ const Value t145482 = K_63687; ({ const Value t145483[] = {({ Value t145484 = add(get(q2_63688, NM(78), SITE(97053)), Value(3.0)); add(t145484, Value(j_63692)); })}; invoke(t145482, NM(323), SITE(97054), t145483, uint32_t(1)); }); })); t145481->put(NM(107), Value((0.62 + (0.1 * Jmod(j_63692, 3.0))))); t145481->put(NM(85), Value((-1.0))); t145481->put(NM(84), ((std::sin(({ double t145485 = (num(get(K_63687, NM(94), SITE(97055))) * 3.0); (t145485 + j_63692); })) > 0.2) ? TX(940) : TX(48))); Value{t145481}; })}; invoke(t145477, NM(96), SITE(97056), t145478, uint32_t(3)); }); });
} }
return undefined;
}
// sand2 73103
Value w10271(const Call& c) { Globals& G = *now_; (void)c;     Value X_63860 = c[0]; Value z_63861 = c[1]; Value base9_63862 = c[2]; Value k_63863 = c[3]; Value sd_63864 = c[4]; 
Value n3_63865 = ({ const Value t145770[] = {sd_63864, k_63863, X_63860, z_63861}; call(G.roll2_2067, undefined, t145770, uint32_t(4)); }); double off3_63866 = Jmax(0.0, (num(z_63861) - 45.0)); Value low9_63867 = add(add(base9_63862, Value(((num(({ const Value t145771[] = {Value(off3_63866), Value(10.0), Value(200.0)}; call(G.ease_28, undefined, t145771, uint32_t(3)); })) * 1.2) * num(n3_63865)))), Value((off3_63866 * 0.003)));
if (less(z_63861, Value(420.0), 0)) {
return low9_63867;
}
double w_63868 = ((num(z_63861) * 0.2) + 260.0); double a2_63869 = (1.0 - std::fabs(num(({ const Value t145772[] = {sd_63864, add(k_63863, Value(100.0)), Value((num(X_63860) / w_63868))}; call(G.noise_30, undefined, t145772, uint32_t(3)); })))); double b_63870 = (1.0 - std::fabs(num(({ const Value t145773[] = {sd_63864, add(k_63863, Value(120.0)), Value((num(X_63860) / (w_63868 * 0.42)))}; call(G.noise_30, undefined, t145773, uint32_t(3)); })))); Value on13_63871 = ({ const Value t145774[] = {({ const Value t145775[] = {sd_63864, add(k_63863, Value(160.0)), Value((num(X_63860) / 5200.0))}; call(G.noise_30, undefined, t145775, uint32_t(3)); }), Value((-0.45)), Value(0.1)}; call(G.ease_28, undefined, t145774, uint32_t(3)); }); double tall_63872 = (less(z_63861, Value(700.0), 0) ? 26.0 : (less(z_63861, Value(1300.0), 0) ? 70.0 : (less(z_63861, Value(2600.0), 0) ? 130.0 : (less(z_63861, Value(5000.0), 0) ? 200.0 : (less(z_63861, Value(9000.0), 0) ? 250.0 : 290.0)))));
return add(low9_63867, Value(({ double t145776 = ((tall_63872 * num(on13_63871)) * ((0.1 + (0.66 * Jpow(a2_63869, 2.2))) + (((0.26 * b_63870) * b_63870) * a2_63869))); (t145776 * (less(z_63861, Value(20000.0), 1) ? 0.6 : 1.0)); })));
}
// soup 74400
Value w10328(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63959 = c[0]; 
const Value t145891 = S37_63959; needObject(t145891); Value P14_63960 = get(t145891, NM(601), SITE(97257)); Value mat5_63961 = get(t145891, NM(197), SITE(97258)); Value K_63962 = get(t145891, NM(956), SITE(97259));
(void)({ const Value t145892[] = {S37_63959, Value((-1.2)), ({ const Value t145893 = S37_63959; ({ const Value t145894[] = {G.CLOTHS_1879, Value(2.0)}; invoke(t145893, NM(887), SITE(97260), t145894, uint32_t(2)); }); }), made(SHAPE(203), {Value(2.5)})}; call(G.sunshade_5547, undefined, t145892, uint32_t(4)); });
(void)({ const Value t145895[] = {S37_63959, Value((-1.2)), Value(1.9), listed({Value(178.0), Value(184.0), Value(186.0)})}; call(G.cart_2095, undefined, t145895, uint32_t(4)); });
(void)({ const Value t145896 = P14_63960; ({ const Value t145897[] = {Value((-2.1)), Value(1.12), Value(0.95), Value(0.72), ({ const Value t145898 = K_63962; ({ const Value t145899[] = {({ const Value t145900 = K_63962; ({ const Value t145901[] = {({ const Value t145902 = get(K_63962, NM(190), SITE(97261)); ({ const Value t145903[] = {listed({Value(150.0), Value(172.0), Value(178.0)})}; invoke(t145902, NM(229), SITE(97262), t145903, uint32_t(1)); }); }), G.WARM10_1875, Value(({ double t145904 = (0.7 * num(get(S37_63959, NM(180), SITE(97263)))); (t145904 * num(get(S37_63959, NM(892), SITE(97264)))); }))}; invoke(t145900, NM(189), SITE(97265), t145901, uint32_t(3)); }); }), Value(0.7)}; invoke(t145898, NM(188), SITE(97266), t145899, uint32_t(2)); }); })}; invoke(t145896, NM(204), SITE(97267), t145897, uint32_t(5)); }); });
(void)({ const Value t145905 = P14_63960; ({ const Value t145906[] = {listed({listed({Value((-0.95)), Value(1.12)}), listed({Value((-1.0)), Value(1.6)}), listed({Value((-0.36)), Value(1.6)}), listed({Value((-0.4)), Value(1.12)})}), ({ const Value t145907[] = {listed({Value(190.0), Value(194.0), Value(194.0)})}; call(mat5_63961, undefined, t145907, uint32_t(1)); })}; invoke(t145905, NM(203), SITE(97268), t145906, uint32_t(2)); }); });
(void)({ const Value t145908 = S37_63959; ({ const Value t145909[] = {Value(function(w10329, "", 0, {S37_63959}, 2))}; invoke(t145908, NM(1003), SITE(97269), t145909, uint32_t(1)); }); });
(void)f2526(S37_63959, (-0.68), 1.65, 3.0, 0.24);
(void)({ const Value t145910 = S37_63959; ({ const Value t145911[] = {Value((-1.6)), Value(2.0), Value(3.0)}; invoke(t145910, NM(1509), SITE(97270), t145911, uint32_t(3)); }); });
return undefined;
}
// greens 74431
Value w10332(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63969 = c[0]; 
const Value t145944 = S37_63969; needObject(t145944); Value P14_63970 = get(t145944, NM(601), SITE(97281)); Value mat5_63971 = get(t145944, NM(197), SITE(97282)); Value K_63972 = get(t145944, NM(956), SITE(97283));
(void)({ const Value t145945 = P14_63970; ({ const Value t145946[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-1.9)), Value(0.06)}), listed({Value(1.8), Value(0.06)}), listed({Value(2.0), Value(0.0)})}), ({ const Value t145947[] = {listed({Value(96.0), Value(132.0), Value(168.0)})}; call(mat5_63971, undefined, t145947, uint32_t(1)); })}; invoke(t145945, NM(203), SITE(97284), t145946, uint32_t(2)); }); });
(void)({ const Value t145948 = S37_63969; ({ const Value t145949[] = {Value(function(w10333, "", 0, {S37_63969, K_63972}, 2))}; invoke(t145948, NM(1003), SITE(97285), t145949, uint32_t(1)); }); });
(void)({ const Value t145950[] = {S37_63969, listed({Value((-0.4))})}; call(G.buyers2_2093, undefined, t145950, uint32_t(2)); });
return undefined;
}
// species 75212
Value w10420(const Call& c) { (void)c;     Value r_64282 = c[0]; 
return (less(r_64282, Value(0.74), 0) ? listed({TX(6750), Value(7.0), Value(14.0)}) : (less(r_64282, Value(0.86), 0) ? listed({TX(1017), Value(2.4), Value(4.0)}) : listed({TX(7391), Value(5.0), Value(9.0)})));
}
// airboats 76732
Value w10520(const Call& c) { Globals& G = *now_; (void)c;     Value K_64834 = c[0]; Value i_64835 = c[1]; Value T4_64836 = c[2]; 
const Value t148112 = T4_64836; needObject(t148112); Value r_64837 = get(t148112, NM(97), SITE(98514)); Value P14_64838 = ({ const Value t148113[] = {K_64834, i_64835, T4_64836}; call(G.begin_2153, undefined, t148113, uint32_t(3)); }); Value mat5_64839 = ({ const Value t148114[] = {K_64834}; call(G.near6_1913, undefined, t148114, uint32_t(1)); }); Value wood4_64840 = ({ const Value t148115[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_64839, undefined, t148115, uint32_t(1)); });
(void)({ const Value t148116 = P14_64838; ({ const Value t148117[] = {listed({listed({Value((-21.0)), Value((-0.6))}), listed({Value((-20.0)), Value(0.8), Value((-13.0)), Value(0.7)}), listed({Value(0.0), Value(0.8), Value(7.6), Value(0.5)}), listed({Value(10.0), Value(0.1), Value(8.4), Value((-1.4))}), listed({Value(0.0), Value((-2.5)), Value((-9.0)), Value((-2.4))}), listed({Value((-20.0)), Value((-2.2)), Value((-21.0)), Value((-0.6))})}), ({ const Value t148118[] = {listed({Value(168.0), Value(160.0), Value(136.0)})}; call(mat5_64839, undefined, t148118, uint32_t(1)); }), Value(false)}; invoke(t148116, NM(456), SITE(98515), t148117, uint32_t(3)); }); });
(void)({ const Value t148119 = P14_64838; ({ const Value t148120[] = {Value((-16.0)), Value(0.3), Value(13.0), Value(3.0), ({ const Value t148121[] = {listed({Value(168.0), Value(150.0), Value(122.0)})}; call(mat5_64839, undefined, t148121, uint32_t(1)); })}; invoke(t148119, NM(204), SITE(98516), t148120, uint32_t(5)); }); });
(void)({ const Value t148122 = P14_64838; ({ const Value t148123[] = {listed({listed({Value((-17.4)), Value(3.1)}), listed({Value((-9.6)), Value(5.8)}), listed({Value((-2.0)), Value(3.1)})}), ({ const Value t148124[] = {listed({Value(150.0), Value(130.0), Value(96.0)})}; call(mat5_64839, undefined, t148124, uint32_t(1)); })}; invoke(t148122, NM(203), SITE(98517), t148123, uint32_t(2)); }); });
(void)({ const Value t148125 = P14_64838; ({ const Value t148126[] = {Value((-14.4)), Value(1.0), Value(2.6), Value(1.6), ({ const Value t148127[] = {K_64834, ({ const Value t148128[] = {Value(1.0)}; call(r_64837, undefined, t148128, uint32_t(1)); })}; call(G.pane3_1915, undefined, t148127, uint32_t(2)); })}; invoke(t148125, NM(204), SITE(98518), t148126, uint32_t(5)); }); });
(void)({ const Value t148129 = P14_64838; ({ const Value t148130[] = {Value((-9.4)), Value(0.3), Value(1.6), Value(2.4), ({ const Value t148131[] = {listed({Value(84.0), Value(110.0), Value(96.0)})}; call(mat5_64839, undefined, t148131, uint32_t(1)); })}; invoke(t148129, NM(204), SITE(98519), t148130, uint32_t(5)); }); });
(void)({ const Value t148132 = P14_64838; ({ const Value t148133[] = {Value((-6.9)), Value(1.0), Value(2.4), Value(1.6), ({ const Value t148134[] = {K_64834, ({ const Value t148135[] = {Value(2.0)}; call(r_64837, undefined, t148135, uint32_t(1)); })}; call(G.pane3_1915, undefined, t148134, uint32_t(2)); })}; invoke(t148132, NM(204), SITE(98520), t148133, uint32_t(5)); }); });
(void)({ const Value t148136 = P14_64838; ({ const Value t148137[] = {listed({listed({listed({Value((-1.0)), Value(0.0)}), listed({Value((-1.0)), Value(6.4)})}), listed({listed({Value(7.0), Value(0.0)}), listed({Value(7.0), Value(6.4)})})}), wood4_64840, Value(Jmax(1.4, (0.3 * num(get(P14_64838, NM(191), SITE(98521))))))}; invoke(t148136, NM(205), SITE(98522), t148137, uint32_t(3)); }); });
(void)({ const Value t148138 = P14_64838; ({ const Value t148139[] = {Value((-1.8)), Value(3.9), Value(9.6), Value(3.0), ({ const Value t148140[] = {listed({Value(62.0), Value(112.0), Value(92.0)})}; call(mat5_64839, undefined, t148140, uint32_t(1)); })}; invoke(t148138, NM(204), SITE(98523), t148139, uint32_t(5)); }); });
(void)({ const Value t148141 = P14_64838; ({ const Value t148142[] = {TX(7478), Value(3.0), Value(5.55), Value(0.96), ({ const Value t148143 = K_64834; ({ const Value t148144[] = {listed({Value(240.0), Value(222.0), Value(150.0)})}; invoke(t148143, NM(188), SITE(98524), t148144, uint32_t(1)); }); })}; invoke(t148141, NM(60), SITE(98525), t148142, uint32_t(5)); }); });
(void)({ const Value t148145 = P14_64838; ({ const Value t148146[] = {({ Value t148147 = listed({TX(7479), TX(7480), TX(7481)}); element(t148147, Jmod(num(get(i_64835, NM(72), SITE(98526))), 3.0)); }), Value(3.0), Value(4.4), Value(0.74), ({ const Value t148148 = K_64834; ({ const Value t148149[] = {G.WHITE15_2142, Value(0.95)}; invoke(t148148, NM(188), SITE(98527), t148149, uint32_t(2)); }); })}; invoke(t148145, NM(60), SITE(98528), t148146, uint32_t(5)); }); });
(void)({ const Value t148150[] = {K_64834, P14_64838, listed({listed({listed({Value((-1.8)), Value(3.9)}), listed({Value(7.8), Value(3.9)}), listed({Value(7.8), Value(6.9)}), listed({Value((-1.8)), Value(6.9)}), listed({Value((-1.8)), Value(3.9)})})}), get(G.NEON3_1911, NM(25), SITE(98529)), Value(1.2)}; call(G.tube4_1918, undefined, t148150, uint32_t(5)); });
{ double e_64841 = 0.0;
for (; (e_64841 < 2.0); (e_64841 = (e_64841 + 1.0))) {
(void)({ Value t148159 = ({ const Value t148152[] = {K_64834, ({ const Value t148153 = P14_64838; ({ const Value t148154[] = {Value((12.0 + (e_64841 * 9.0)))}; invoke(t148153, NM(76), SITE(98530), t148154, uint32_t(1)); }); }), ({ const Value t148155 = P14_64838; ({ const Value t148156[] = {Value(((-0.4) + (0.06 * std::sin(num(({ Value t148157 = get(K_64834, NM(94), SITE(98531)); add(t148157, Value(e_64841)); }))))))}; invoke(t148155, NM(198), SITE(98532), t148156, uint32_t(1)); }); }), get(P14_64838, NM(191), SITE(98533)), get(P14_64838, NM(196), SITE(98534))}; call(G.pen4_1916, undefined, t148152, uint32_t(5)); }); f2765(K_64834, t148159, mat5_64839, ({ Value t148158 = get(i_64835, NM(72), SITE(98535)); add(t148158, Value(e_64841)); }), Value(0.0), false); });
} }
(void)({ const Value t148160 = P14_64838; ({ const Value t148161[] = {Value(9.0), Value((-0.3)), Value(17.0), Value(0.35), wood4_64840}; invoke(t148160, NM(204), SITE(98536), t148161, uint32_t(5)); }); });
(void)({ const Value t148162[] = {K_64834, i_64835, Value((num(get(i_64835, NM(74), SITE(98537))) - 4.0)), listed({listed({Value((-12.0)), TX(1267), ({ Value t148163 = G.COATS4_2158; element(t148163, Jmod(num(get(i_64835, NM(72), SITE(98538))), 8.0)); }), Value(1.0)}), listed({Value((-5.6)), TX(1913), ({ Value t148164 = G.COATS4_2158; element(t148164, Jmod(double(i32(num(get(i_64835, NM(72), SITE(98539)))) >> (u32(3.0) & 31)), 8.0)); }), Value((-1.0))})})}; call(G.cars4_2156, undefined, t148162, uint32_t(4)); });
(void)({ const Value t148165[] = {K_64834, P14_64838, listed({listed({Value((-9.6)), Value(3.6)}), listed({Value(3.0), Value(7.4)})}), G.WARM14_2143}; call(G.lampRow_1966, undefined, t148165, uint32_t(4)); });
return undefined;
}
// balloons 76901
Value w10533(const Call& c) { Globals& G = *now_; (void)c;     Value K_64926 = c[0]; Value i_64927 = c[1]; Value T4_64928 = c[2]; 
const Value t148565 = K_64926; needObject(t148565); Value c2_64929 = get(t148565, NM(99), SITE(98789)); Value time_64930 = get(t148565, NM(94), SITE(98790)); Value L2_64931 = get(t148565, NM(190), SITE(98791)); double a2_64932 = ({ double t148569 = ({ Value t148568 = ({ const Value t148566[] = {Value(Jmod(num(get(get(K_64926, NM(92), SITE(98792)), NM(93), SITE(98793))), 24.0)), Value(5.6), Value(6.6)}; call(G.ease_28, undefined, t148566, uint32_t(3)); }); (num(t148568) * (1.0 - num(({ const Value t148567[] = {Value(Jmod(num(get(get(K_64926, NM(92), SITE(98794)), NM(93), SITE(98795))), 24.0)), Value(9.6), Value(11.0)}; call(G.ease_28, undefined, t148567, uint32_t(3)); })))); }); (t148569 * ((less(get(get(K_64926, NM(91), SITE(98796)), NM(285), SITE(98797)), Value(7.0), 0) && less(get(get(K_64926, NM(91), SITE(98798)), NM(69), SITE(98799)), Value(0.1), 0)) ? 1.0 : 0.0)); });
if ((a2_64932 < 0.02)) {
return undefined;
}
(void)({ const Value t148570 = c2_64929; invoke(t148570, NM(54), SITE(98800), nullptr, uint32_t(0)); });
(void)({ const double t148571 = a2_64932; set(c2_64929, NM(151), Value(t148571), SITE(98801)); t148571; });
{ Box* j_64933 = box(Value(0.0));
for (bool t148572 = false;; t148572 = true) { if (t148572) { j_64933 = box(j_64933->v); (j_64933->v = Value((num(j_64933->v) + 1.0)));
 } if (!less(j_64933->v, Value(4.0), 0)) break;
{
double z_64935 = ({ Value t148573 = get(i_64927, NM(74), SITE(98802)); (num(t148573) * (0.8 + (0.6 * num(f10534(1.0, i_64927, j_64933))))); }); double m3_64936 = ({ Value t148574 = get(K_64926, NM(154), SITE(98803)); (num(t148574) / num(add(Value(z_64935), get(K_64926, NM(249), SITE(98804))))); }); Value P14_64937 = ({ const Value t148575[] = {K_64926, ({ const Value t148576 = K_64926; ({ const Value t148577[] = {({ Value t148579 = ({ Value t148578 = get(i_64927, NM(81), SITE(98805)); add(t148578, Value(((num(j_64933->v) - 1.5) * 90.0))); }); add(t148579, Value((40.0 * num(f10534(2.0, i_64927, j_64933))))); }), Value(z_64935)}; invoke(t148576, NM(260), SITE(98806), t148577, uint32_t(2)); }); }), Value(({ Value t148587 = add(get(get(K_64926, NM(204), SITE(98807)), NM(33), SITE(98808)), Value(116.0)); Jmax(num(t148587), ({ Value t148586 = ({ const Value t148580 = K_64926; ({ const Value t148581[] = {({ const Value t148582 = get(K_64926, NM(90), SITE(98809)); ({ const Value t148583[] = {get(i_64927, NM(81), SITE(98810))}; invoke(t148582, NM(338), SITE(98811), t148583, uint32_t(1)); }); }), Value(z_64935)}; invoke(t148580, NM(261), SITE(98812), t148581, uint32_t(2)); }); }); (num(t148586) - (({ double t148585 = (20.0 + (60.0 * num(f10534(3.0, i_64927, j_64933)))); (t148585 + (4.0 * std::sin(num(({ double t148584 = (num(time_64930) * 0.05); add(Value(t148584), j_64933->v); }))))); }) * m3_64936)); })); })), Value((Jmax(m3_64936, 0.5) * 1.2)), get(T4_64928, NM(195), SITE(98813))}; call(G.pen4_1916, undefined, t148575, uint32_t(5)); }); Value cols_64938 = listed({({ Value t148589 = G.SHADE_2149; element(t148589, Jmod(num(({ Value t148588 = j_64933->v; add(t148588, get(i_64927, NM(72), SITE(98814))); })), 6.0)); }), ({ Value t148591 = G.SHADE_2149; element(t148591, Jmod(num(({ double t148590 = ((num(j_64933->v) * 2.0) + 3.0); add(Value(t148590), get(i_64927, NM(72), SITE(98815))); })), 6.0)); })});
(void)({ const double t148592 = 0.8; set(c2_64929, NM(135), Value(t148592), SITE(98816)); t148592; });
{ double e_64941 = 0.0;
for (; (e_64941 < 6.0); (e_64941 = (e_64941 + 1.0))) {
{

(void)({ const Value t148594 = P14_64937; ({ const Value t148595[] = {listed({listed({Value((f10535(e_64941) * 0.16)), Value(0.0)}), listed({Value(f10535(e_64941)), Value(6.0), Value(f10535(e_64941)), Value(12.0)}), listed({Value(f10535(e_64941)), Value(20.0), Value(0.0), Value(21.0)}), listed({Value(f10535((e_64941 + 1.0))), Value(20.0), Value(f10535((e_64941 + 1.0))), Value(12.0)}), listed({Value(f10535((e_64941 + 1.0))), Value(6.0), Value((f10535((e_64941 + 1.0)) * 0.16)), Value(0.0)})}), ({ const Value t148596 = T4_64928; ({ const Value t148597[] = {element(cols_64938, double(i32(e_64941) & i32(1.0)))}; invoke(t148596, NM(197), SITE(98817), t148597, uint32_t(1)); }); }), Value(false)}; invoke(t148594, NM(456), SITE(98818), t148595, uint32_t(3)); }); });
}
} }
(void)({ const Value t148598 = P14_64937; ({ const Value t148599[] = {listed({listed({Value((-1.4)), Value(0.0)}), listed({Value((-9.0)), Value(6.0), Value((-9.0)), Value(12.0)}), listed({Value((-9.0)), Value(20.6), Value(0.0), Value(21.0)}), listed({Value(9.0), Value(20.6), Value(9.0), Value(12.0)}), listed({Value(9.0), Value(6.0), Value(1.4), Value(0.0)})}), null}; invoke(t148598, NM(456), SITE(98819), t148599, uint32_t(2)); }); });
(void)({ const Value t148600 = P14_64937; ({ const Value t148601[] = {Value((-1.1)), Value((-4.0)), Value(2.2), Value(1.6), ({ const Value t148602 = T4_64928; ({ const Value t148603[] = {listed({Value(140.0), Value(104.0), Value(72.0)})}; invoke(t148602, NM(197), SITE(98820), t148603, uint32_t(1)); }); })}; invoke(t148600, NM(204), SITE(98821), t148601, uint32_t(5)); }); });
(void)({ const Value t148604 = P14_64937; ({ const Value t148605[] = {listed({listed({listed({Value((-1.1)), Value((-2.4))}), listed({Value((-1.4)), Value(0.0)})}), listed({listed({Value(1.1), Value((-2.4))}), listed({Value(1.4), Value(0.0)})})})}; invoke(t148604, NM(205), SITE(98822), t148605, uint32_t(1)); }); });
double fire4_64939 = ((std::sin(({ double t148606 = (num(time_64930) * 0.7); (t148606 + (num(j_64933->v) * 2.0)); })) > 0.8) ? 1.0 : 0.0);
if (truthy(fire4_64939)) {
(void)({ const Value t148607[] = {K_64926, ({ const Value t148608 = P14_64937; ({ const Value t148609[] = {Value(0.0)}; invoke(t148608, NM(76), SITE(98823), t148609, uint32_t(1)); }); }), ({ const Value t148610 = P14_64937; ({ const Value t148611[] = {Value(3.0)}; invoke(t148610, NM(198), SITE(98824), t148611, uint32_t(1)); }); }), Value((12.0 * num(get(P14_64937, NM(191), SITE(98825))))), listed({Value(255.0), Value(190.0), Value(100.0)}), Value((0.3 + (0.4 * num(get(L2_64931, NM(179), SITE(98826))))))}; call(G.glow2_1917, undefined, t148607, uint32_t(6)); });
}
}
} }
(void)({ const Value t148612 = c2_64929; invoke(t148612, NM(61), SITE(98827), nullptr, uint32_t(0)); });
return undefined;
}
// r 76907
Value f10534(double e_64940, Value i_64927, Box* j_64933) { Globals& G = *now_; 
return ({ const Value t148613[] = {get(i_64927, NM(72), SITE(98828)), j_64933->v, Value(e_64940)}; call(G.hash_29, undefined, t148613, uint32_t(3)); });
}
// lev_ 77764
Value w10623(const Call& c) { (void)c;     Value K_65593 = c[0]; Value X_65594 = c[1]; 
return ({ Value t150532 = ({ const Value t150529 = ({ const Value t150528 = ({ Value t150521; t150521 = ({ const Value t150523 = get(({ Value t150522 = get(K_65593, NM(344), SITE(100072)); element(t150522, get(K_65593, NM(345), SITE(100073))); }), NM(394), SITE(100074)); if (t150523.none()) goto L150520; get(t150523, NM(395), SITE(100075)); }); L150520: t150521; }); truthy(t150528) ? t150528 : ({ Value t150525; t150525 = ({ const Value t150527 = get(({ Value t150526 = get(K_65593, NM(344), SITE(100076)); element(t150526, get(K_65593, NM(347), SITE(100077))); }), NM(394), SITE(100078)); if (t150527.none()) goto L150524; get(t150527, NM(395), SITE(100079)); }); L150524: t150525; }); }); truthy(t150529) ? t150529 : Value(0.0); }); add(t150532, Value(Jmax(0.0, (num(({ const Value t150530 = get(K_65593, NM(90), SITE(100080)); ({ const Value t150531[] = {X_65594}; invoke(t150530, NM(338), SITE(100081), t150531, uint32_t(1)); }); })) - 5.5)))); });
}
// swamp 78223
Value w10656(const Call& c) { Globals& G = *now_; (void)c;     Value X_65746 = c[0]; Value z_65747 = c[1]; Value base9_65748 = c[2]; Value k_65749 = c[3]; Value sd_65750 = c[4]; 
double up6_65751 = Jmax(0.0, (num(base9_65748) - 5.5)); Value q2_65752 = ({ const Value t150853[] = {sd_65750, add(Value(1440.0), k_65749), Value((num(X_65746) / ((num(z_65747) * 0.3) + 60.0)))}; call(G.noise_30, undefined, t150853, uint32_t(3)); });
return Value((less(z_65747, Value(57.0), 0) ? ((G.SWAMP_2238 + up6_65751) + 0.65) : ((less(z_65747, Value(70.0), 0) && less(({ const Value t150857[] = {sd_65750, X_65746}; call(G.slough_2242, undefined, t150857, uint32_t(2)); }), Value(0.0), 1)) ? ((G.SWAMP_2238 + up6_65751) - 0.5) : ({ double t150856 = (({ double t150855 = G.SWAMP_2238; (t150855 + (up6_65751 * num(({ const Value t150854[] = {z_65747, Value(700.0), Value(90.0)}; call(G.ease_28, undefined, t150854, uint32_t(3)); })))); }) + 0.74); (t150856 + (0.4 * num(q2_65752))); }))));
}
// function 78956
Value w10684(const Call& c) { Globals& G = *now_; (void)c;     Value __65934 = c[0]; Value e_65935 = c[1]; 
double a2_65936 = ({ double t151391 = (num(e_65935) / 10.0); (t151391 * G.TAU40_2208); });
return listed({listed({Value(((-14.0) + (std::cos(a2_65936) * 1.3))), Value((2.0 + (std::sin(a2_65936) * 1.3)))}), listed({Value(((-14.0) + (std::cos(a2_65936) * 1.65))), Value((2.0 + (std::sin(a2_65936) * 1.65)))})});
}
// bigdish 79776
Value w10759(const Call& c) { Globals& G = *now_; (void)c;     Value K_66493 = c[0]; Value i_66494 = c[1]; Value T4_66495 = c[2]; 
Value P14_66496 = ({ const Value t153273[] = {K_66493, T4_66495}; call(G.P04_2217, undefined, t153273, uint32_t(2)); }); const Value t153274 = T4_66495; needObject(t153274); Value mat5_66497 = get(t153274, NM(197), SITE(101511)); Value m3_66498 = get(t153274, NM(191), SITE(101512)); Value w_66499 = ({ const Value t153275[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; call(mat5_66497, undefined, t153275, uint32_t(1)); }); Value g_66500 = ({ const Value t153276[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; call(mat5_66497, undefined, t153276, uint32_t(1)); }); double a2_66501 = (0.5 + (0.24 * std::sin(num(({ double t153277 = (num(get(K_66493, NM(94), SITE(101513))) * 0.01); add(Value(t153277), get(i_66494, NM(72), SITE(101514))); }))))); const Value t153278 = K_66493; needObject(t153278); Value c2_66502 = get(t153278, NM(99), SITE(101515));
(void)({ const Value t153279 = P14_66496; ({ const Value t153280[] = {Value((-8.0)), Value(0.0), Value(16.0), Value(5.0), ({ const Value t153281[] = {listed({Value(222.0), Value(218.0), Value(206.0)})}; call(mat5_66497, undefined, t153281, uint32_t(1)); })}; invoke(t153279, NM(204), SITE(101516), t153280, uint32_t(5)); }); });
(void)({ const Value t153282 = P14_66496; ({ const Value t153283[] = {Value((-5.0)), Value(1.4), Value(10.0), Value(1.8), ({ const Value t153284[] = {K_66493, Value(0.4)}; call(G.pane3_1915, undefined, t153284, uint32_t(2)); })}; invoke(t153282, NM(204), SITE(101517), t153283, uint32_t(5)); }); });
(void)({ const Value t153285 = P14_66496; ({ const Value t153286[] = {listed({listed({Value((-3.0)), Value(5.0)}), listed({Value((-1.2)), Value(12.0)}), listed({Value(1.2), Value(12.0)}), listed({Value(3.0), Value(5.0)})}), g_66500}; invoke(t153285, NM(203), SITE(101518), t153286, uint32_t(2)); }); });
(void)({ const Value t153287 = c2_66502; invoke(t153287, NM(54), SITE(101519), nullptr, uint32_t(0)); });
(void)({ const Value t153288 = c2_66502; ({ const Value t153289[] = {({ const Value t153290 = P14_66496; ({ const Value t153291[] = {Value(0.0)}; invoke(t153290, NM(76), SITE(101520), t153291, uint32_t(1)); }); }), ({ const Value t153292 = P14_66496; ({ const Value t153293[] = {Value(12.2)}; invoke(t153292, NM(198), SITE(101521), t153293, uint32_t(1)); }); })}; invoke(t153288, NM(153), SITE(101522), t153289, uint32_t(2)); }); });
(void)({ const Value t153294 = c2_66502; ({ const Value t153295[] = {Value((-a2_66501))}; invoke(t153294, NM(526), SITE(101523), t153295, uint32_t(1)); }); });
Value D9_66503 = ({ const Value t153296[] = {K_66493, Value(0.0), Value(0.0), Value((num(m3_66498) * 0.62)), get(T4_66495, NM(195), SITE(101524))}; call(G.pen4_1916, undefined, t153296, uint32_t(5)); });
(void)({ const Value t153297 = D9_66503; ({ const Value t153298[] = {listed({listed({Value((-13.0)), Value(7.0)}), listed({Value((-9.0)), Value(0.0), Value(0.0), Value((-1.4))}), listed({Value(9.0), Value(0.0), Value(13.0), Value(7.0)})}), w_66499}; invoke(t153297, NM(456), SITE(101525), t153298, uint32_t(2)); }); });
(void)({ const Value t153299 = D9_66503; ({ const Value t153300[] = {listed({listed({Value((-13.0)), Value(7.0)}), listed({Value(0.0), Value(9.4), Value(13.0), Value(7.0)}), listed({Value(0.0), Value(4.8), Value((-13.0)), Value(7.0)})}), g_66500}; invoke(t153299, NM(456), SITE(101526), t153300, uint32_t(2)); }); });
(void)({ const Value t153301 = D9_66503; ({ const Value t153302[] = {listed({listed({listed({Value((-7.0)), Value(5.6)}), listed({Value(0.0), Value(13.0)})}), listed({listed({Value(7.0), Value(5.6)}), listed({Value(0.0), Value(13.0)})}), listed({listed({Value(0.0), Value(5.8)}), listed({Value(0.0), Value(13.0)})})}), g_66500, Value(1.2)}; invoke(t153301, NM(205), SITE(101527), t153302, uint32_t(3)); }); });
(void)({ const Value t153303 = D9_66503; ({ const Value t153304[] = {Value(0.0), Value(13.0), Value(0.8), w_66499}; invoke(t153303, NM(207), SITE(101528), t153304, uint32_t(4)); }); });
(void)({ const Value t153305 = D9_66503; ({ const Value t153306[] = {({ const Value t153307 = global(NM(126), SITE(101529)); ({ const Value t153308[] = {made(SHAPE(9), {Value(5.0)}), Value(function(w10760, "", 2, {}, 2))}; invoke(t153307, NM(127), SITE(101530), t153308, uint32_t(2)); }); }), g_66500, Value(1.0)}; invoke(t153305, NM(205), SITE(101531), t153306, uint32_t(3)); }); });
(void)({ const Value t153309 = c2_66502; invoke(t153309, NM(61), SITE(101532), nullptr, uint32_t(0)); });
(void)({ const Value t153310 = P14_66496; ({ const Value t153311[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(2.2)})}), listed({listed({Value(20.0), Value(0.0)}), listed({Value(20.0), Value(2.2)})}), listed({listed({Value((-20.0)), Value(2.0)}), listed({Value((-10.0)), Value(2.0)})}), listed({listed({Value(10.0), Value(2.0)}), listed({Value(20.0), Value(2.0)})})}), g_66500, Value(1.0)}; invoke(t153310, NM(205), SITE(101533), t153311, uint32_t(3)); }); });
(void)({ const Value t153312[] = {K_66493, P14_66496, listed({listed({Value(0.0), Value(5.0)})}), G.WARM15_2210, Value(1.0), Value(4.0)}; call(G.lampRow_1966, undefined, t153312, uint32_t(6)); });
return undefined;
}
// function 79799
Value w10763(const Call& c) { Globals& G = *now_; (void)c;   const double H5_66514 = num(c.fn->held_()[0]); const double a0_66516 = num(c.fn->held_()[1]); const double R3_66513 = num(c.fn->held_()[2]);  Value __66522 = c[0]; Value e_66523 = c[1]; 
return listed({listed({Value(0.0), Value(H5_66514)}), f10762((a0_66516 + ({ double t153370 = (num(e_66523) / 24.0); (t153370 * G.TAU40_2208); })), MISSING, R3_66513, H5_66514)});
}
// function 80168
Value w10806(const Call& c) { (void)c;   const double n3_66795 = num(c.fn->held_()[0]); const Value K_66791 = c.fn->held_()[1]; const Value q2_66792 = c.fn->held_()[2]; const double dir_66794 = num(c.fn->held_()[3]); const Value u_66796 = c.fn->held_()[4]; const Value T4_66793 = c.fn->held_()[5];   
{ double e_66798 = 0.0;
for (; (e_66798 < n3_66795); (e_66798 = (e_66798 + 1.0))) {
(void)({ Value t154192 = ({ Value t154188 = get(q2_66792, NM(81), SITE(102036)); add(t154188, Value((dir_66794 * (num(u_66796) - (e_66798 * 3.6))))); }); Value t154193 = ({ Value t154189 = get(q2_66792, NM(74), SITE(102037)); add(t154189, Value((double(i32(e_66798) & i32(1.0)) * 1.2))); }); Value t154194 = ({ Value t154190 = get(q2_66792, NM(78), SITE(102038)); add(t154190, Value(e_66798)); }); f2837(K_66791, t154192, t154193, t154194, dir_66794, ({ double t154191 = (num(u_66796) * 1.3); (t154191 + e_66798); }), T4_66793, false); });
} }
return undefined;
}
// small6 80418
Value w10829(const Call& c) { Globals& G = *now_; (void)c;     Value K_66906 = c[0]; Value name_66907 = c[1]; Value X_66908 = c[2]; Value z_66909 = c[3]; Value seed2_66910 = c[4]; 
double m3_66911 = ({ Value t154439 = get(K_66906, NM(154), SITE(102186)); (num(t154439) / num(add(z_66909, get(K_66906, NM(249), SITE(102187))))); }); Value y_66912 = ({ const Value t154440 = K_66906; ({ const Value t154441[] = {({ const Value t154442 = get(K_66906, NM(62), SITE(102188)); ({ const Value t154443[] = {X_66908, z_66909}; invoke(t154442, NM(6), SITE(102189), t154443, uint32_t(2)); }); }), z_66909}; invoke(t154440, NM(261), SITE(102190), t154441, uint32_t(2)); }); }); Value x_66913 = ({ const Value t154444 = K_66906; ({ const Value t154445[] = {X_66908, z_66909}; invoke(t154444, NM(260), SITE(102191), t154445, uint32_t(2)); }); }); Value mat5_66914 = ({ const Value t154446[] = {K_66906}; call(G.near6_1913, undefined, t154446, uint32_t(1)); });
if ((less(x_66913, Value((num(get(get(K_66906, NM(204), SITE(102192)), NM(0), SITE(102193))) - 90.0)), 0) || less(x_66913, add(get(K_66906, NM(264), SITE(102194)), Value(90.0)), 1))) {
return undefined;
}
(void)({ Value t154448; t154448 = ({ const Value t154449 = get(G.view6_2203, NM(1406), SITE(102195)); const Value t154450 = element(t154449, name_66907); if (t154450.none()) goto L154447; ({ const Value t154451[] = {K_66906, made(SHAPE(1680), {X_66908, z_66909, seed2_66910, name_66907, Value(function(w10830, "r", 1, {seed2_66910}, 2))}), made(SHAPE(1681), {Value(function(w10831, "r", 1, {seed2_66910}, 2)), Value(m3_66911), x_66913, y_66912, mat5_66914, ({ const Value t154452 = K_66906; ({ const Value t154453[] = {get(K_66906, NM(195), SITE(102196)), Value(0.7)}; invoke(t154452, NM(188), SITE(102197), t154453, uint32_t(2)); }); }), ({ const Value t154454 = K_66906; ({ const Value t154455[] = {get(K_66906, NM(195), SITE(102198)), Value(0.7)}; invoke(t154454, NM(188), SITE(102199), t154455, uint32_t(2)); }); }), Value(function(w10832, "shade", 0, {}, 0)), Value(function(w10833, "at", 1, {K_66906, z_66909}, 2)), Value(function(w10834, "field", 1, {K_66906, z_66909}, 2))})}; call(t154450, t154449, t154451, uint32_t(3)); }); }); L154447: t154448; });
return undefined;
}
// airNow 81899
Value w10949(const Call& c) { Globals& G = *now_; (void)c;     Value w_67215 = c[0]; Value s2_67216 = c[1]; 
return f2850(w_67215, s2_67216, G.airAt_2343);
}
// feels 81912
Value w10952(const Call& c) { Globals& G = *now_; (void)c;     Value w_67225 = c[0]; Value s2_67226 = c[1]; Value hour_67227 = c[2]; 
double h4_67228 = Jmod((Jmod(num(hour_67227), 24.0) + 24.0), 24.0); double day17_67229 = (Jpow(Jmax(0.0, std::sin((((h4_67228 - 6.2) / 11.6) * M_PI))), 0.35) * (((h4_67228 > 6.2) && (h4_67228 < 17.8)) ? 1.0 : 0.0)); Value cool_67230 = ({ const Value t154962[] = {Value((((h4_67228 > 12.0) ? (h4_67228 - 17.8) : (h4_67228 + 6.2)) / 12.0))}; call(G.clamp_25, undefined, t154962, uint32_t(1)); }); const Value t154965 = listOf(({ const Value t154963 = w_67225; ({ const Value t154964[] = {s2_67226}; invoke(t154963, NM(373), SITE(102577), t154964, uint32_t(1)); }); })); Value a2_67232 = element(t154965, 0.0); Value b_67233 = element(t154965, 1.0); Value t_67234 = element(t154965, 2.0); Value dome3_67235 = get(({ const Value t154966[] = {w_67225, s2_67226}; call(G.chapter_2338, undefined, t154966, uint32_t(2)); }), NM(813), SITE(102578)); Value L2_67236 = ({ Value t154968; t154968 = ({ const Value t154969 = dome3_67235; if (t154969.none()) goto L154967; get(t154969, NM(2829), SITE(102579)); }); L154967: t154968; }); double air_67237 = ({ Value t154982 = ({ const Value t154970[] = {w_67225, s2_67226}; call(G.depthAt_2348, undefined, t154970, uint32_t(2)); }); Jmax(num(t154982), (truthy(L2_67236) ? ({ Value t154981 = ({ const Value t154971[] = {s2_67226, element(get(element(L2_67236, 0.0), NM(1547), SITE(102580)), 0.0), Value((num(({ const Value t154972 = get(element(L2_67236, 0.0), NM(1547), SITE(102581)); ({ const Value t154973[] = {Value((-1.0))}; invoke(t154972, NM(6), SITE(102582), t154973, uint32_t(1)); }); })) - 30.0))}; call(G.ease_28, undefined, t154971, uint32_t(3)); }); (num(t154981) * (1.0 - num(({ const Value t154974[] = {s2_67226, add(element(get(({ const Value t154975 = L2_67236; ({ const Value t154976[] = {Value((-1.0))}; invoke(t154975, NM(6), SITE(102583), t154976, uint32_t(1)); }); }), NM(1547), SITE(102584)), 0.0), Value(30.0)), ({ const Value t154979 = get(({ const Value t154977 = L2_67236; ({ const Value t154978[] = {Value((-1.0))}; invoke(t154977, NM(6), SITE(102585), t154978, uint32_t(1)); }); }), NM(1547), SITE(102586)); ({ const Value t154980[] = {Value((-1.0))}; invoke(t154979, NM(6), SITE(102587), t154980, uint32_t(1)); }); })}; call(G.ease_28, undefined, t154974, uint32_t(3)); })))); }) : 0.0)); });
return Value(Jround(num(({ const Value t154983[] = {({ const Value t154984[] = {f10953(a2_67232, cool_67230, day17_67229), f10953(b_67233, cool_67230, day17_67229), t_67234}; call(G.mix_26, undefined, t154984, uint32_t(3)); }), Value(21.0), Value(air_67237)}; call(G.mix_26, undefined, t154983, uint32_t(3)); }))));
}
// r 82591
Value f11029(double i_67704, Value sd_67691, Box* s2_67694) { Globals& G = *now_; 
return ({ const Value t155881[] = {add(sd_67691, Value((num(s2_67694->v) * 11.0))), Value(63.0), Value(i_67704)}; call(G.hash_29, undefined, t155881, uint32_t(3)); });
}
// sport 82620
Value w11031(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67712 = c[0]; Value w_67713 = c[1]; Value h4_67714 = c[2]; Value sd_67715 = c[3]; Value n3_67716 = c[4]; 
double t_67717 = Jmod((Jmod(num(n3_67716), 5.0) + 5.0), 5.0); double H5_67718 = Jmin(num(h4_67714), 10.0); Value st4_67719 = ({ Value t155882 = G.STONE3_2364; element(t155882, Jmod(num(sd_67715), 5.0)); }); double u_67720 = Jmod((Jmod(std::floor((num(n3_67716) / 5.0)), 3.0) + 3.0), 3.0); Value col_67721 = element(listed({listed({Value(62.0), Value(128.0), Value(160.0)}), listed({Value(198.0), Value(96.0), Value(62.0)}), listed({Value(96.0), Value(142.0), Value(84.0)}), listed({Value(206.0), Value(160.0), Value(70.0)}), listed({Value(130.0), Value(96.0), Value(150.0)})}), Jmod((t_67717 + (u_67720 * (truthy(t_67717) ? 2.0 : 0.0))), 5.0));
(void)({ const Value t155883 = B8_67712; ({ const Value t155884[] = {Value((-7.2)), Value(0.0), Value(14.4), Value(H5_67718), st4_67719}; invoke(t155883, NM(204), SITE(102992), t155884, uint32_t(5)); }); });
(void)({ const Value t155885 = B8_67712; ({ const Value t155886[] = {listed({listed({Value((-7.2)), Value(H5_67718)}), listed({Value((-7.2)), Value((H5_67718 + 0.8))}), listed({Value(0.0), Value((H5_67718 + 2.0)), Value(7.2), Value((H5_67718 + 0.8))}), listed({Value(7.2), Value(H5_67718)})}), col_67721}; invoke(t155885, NM(203), SITE(102993), t155886, uint32_t(2)); }); });
(void)({ const Value t155887 = B8_67712; ({ const Value t155888[] = {Value((-6.6)), Value(0.8), Value(13.2), Value((H5_67718 - 2.2)), ({ const Value t155889 = B8_67712; ({ const Value t155890[] = {listed({Value(214.0), Value(236.0), Value(240.0)}), Value(0.95), Value(0.6)}; invoke(t155889, NM(171), SITE(102994), t155890, uint32_t(3)); }); }), Value(0.7)}; invoke(t155887, NM(204), SITE(102995), t155888, uint32_t(6)); }); });
Value F6_67722 = (truthy(get(B8_67712, NM(86), SITE(102996))) ? ({ const Value t155891[] = {listed({Value(70.0), Value(60.0), Value(56.0)})}; call(G.css3_2382, undefined, t155891, uint32_t(1)); }) : listed({Value(92.0), Value(84.0), Value(78.0)}));
if ((t_67717 == 0.0)) {
{
(void)({ const Value t155892 = B8_67712; ({ const Value t155893[] = {Value((-6.6)), Value(0.8), Value(13.2), Value(1.1), ({ const Value t155894[] = {B8_67712, listed({Value(80.0), Value(176.0), Value(204.0)}), Value(0.8)}; call(G.dim_2383, undefined, t155894, uint32_t(3)); }), Value(0.4)}; invoke(t155892, NM(204), SITE(102997), t155893, uint32_t(6)); }); });
for (Walk t155895(listed({Value((-5.0)), Value((-1.4)), Value(2.6)})); t155895.next();) { Value x_67727 = t155895.now();
{
(void)({ const Value t155896 = B8_67712; ({ const Value t155897[] = {x_67727, Value(2.0), Value(0.15), F6_67722}; invoke(t155896, NM(207), SITE(102998), t155897, uint32_t(4)); }); });
(void)({ const Value t155898 = B8_67712; ({ const Value t155899[] = {listed({listed({Value((num(x_67727) - 0.2)), Value(1.95)}), listed({Value((num(x_67727) - 0.7)), Value(2.3)})}), F6_67722, Value(0.1)}; invoke(t155898, NM(195), SITE(102999), t155899, uint32_t(3)); }); });
}
}
(void)({ const Value t155900 = B8_67712; ({ const Value t155901[] = {listed({listed({Value(5.4), Value(0.8)}), listed({Value(5.4), Value(4.6)})}), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.14)}; invoke(t155900, NM(195), SITE(103000), t155901, uint32_t(3)); }); });
(void)({ const Value t155902 = B8_67712; ({ const Value t155903[] = {Value(3.9), Value(4.6), Value(1.8), Value(0.14), G.WHITE17_2377}; invoke(t155902, NM(204), SITE(103001), t155903, uint32_t(5)); }); });
(void)f11032(Value(4.4), Value(4.75), 1.0, B8_67712, F6_67722);
}
} else {
if ((t_67717 == 1.0)) {
{
{ double i_67728 = 0.0;
for (; (i_67728 < 40.0); (i_67728 = (i_67728 + 1.0))) {
(void)({ const Value t155905 = B8_67712; ({ const Value t155906[] = {Value(((-6.2) + (12.4 * num(({ const Value t155907[] = {sd_67715, Value(i_67728)}; call(G.hash_29, undefined, t155907, uint32_t(2)); }))))), Value((1.0 + ((H5_67718 - 3.0) * num(({ const Value t155908[] = {sd_67715, Value(i_67728), Value(2.0)}; call(G.hash_29, undefined, t155908, uint32_t(3)); }))))), Value(0.12), ({ Value t155909 = listed({listed({Value(224.0), Value(92.0), Value(70.0)}), listed({Value(240.0), Value(190.0), Value(70.0)}), listed({Value(90.0), Value(160.0), Value(110.0)}), listed({Value(90.0), Value(130.0), Value(190.0)})}); element(t155909, double(i32(i_67728) & i32(3.0))); })}; invoke(t155905, NM(207), SITE(103002), t155906, uint32_t(4)); }); });
} }
for (Walk t155910(listed({listed({Value((-4.0)), Value(3.0)}), listed({Value(0.5), Value(1.4)}), listed({Value(3.6), Value(4.6)})})); t155910.next();) { const Value t155911 = listOf(t155910.now()); Value x_67729 = element(t155911, 0.0); Value y_67730 = element(t155911, 1.0);
{
(void)f11032(x_67729, y_67730, 1.0, B8_67712, F6_67722);
(void)({ const Value t155912 = B8_67712; ({ const Value t155913[] = {listed({listed({x_67729, add(y_67730, Value(1.2))}), listed({add(x_67729, Value(0.1)), Value((H5_67718 - 1.5))})}), listed({Value(230.0), Value(220.0), Value(90.0)}), Value(0.04)}; invoke(t155912, NM(195), SITE(103003), t155913, uint32_t(3)); }); });
}
}
}
} else {
if ((t_67717 == 2.0)) {
{
for (Walk t155914(listed({Value((-5.6)), Value(4.0)})); t155914.next();) { Value x_67731 = t155914.now();
{
(void)({ const Value t155915 = B8_67712; ({ const Value t155916[] = {listed({listed({x_67731, Value(0.8)}), listed({x_67731, Value(4.4)})}), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.1)}; invoke(t155915, NM(195), SITE(103004), t155916, uint32_t(3)); }); });
(void)({ const Value t155917 = B8_67712; ({ const Value t155918[] = {add(x_67731, Value(0.2)), Value(4.0), Value(1.1), Value(0.8), G.WHITE17_2377, Value(0.5)}; invoke(t155917, NM(204), SITE(103005), t155918, uint32_t(6)); }); });
}
}
(void)f11032(Value((-2.8)), Value(2.6), 1.0, B8_67712, F6_67722);
(void)f11032(Value((-0.4)), Value(0.8), MISSING, B8_67712, F6_67722);
(void)f11032(Value(2.0), Value(1.4), 1.0, B8_67712, F6_67722);
(void)({ const Value t155919 = B8_67712; ({ const Value t155920[] = {Value((-2.0)), Value(5.0), Value(0.15), listed({Value(224.0), Value(122.0), Value(52.0)})}; invoke(t155919, NM(207), SITE(103006), t155920, uint32_t(4)); }); });
}
} else {
if ((t_67717 == 3.0)) {
{
for (Walk t155921(listed({Value((-5.0)), Value((-2.4)), Value(0.4), Value(3.0)})); t155921.next();) { Value x_67732 = t155921.now();
{
(void)f11032(x_67732, Value(0.8), 1.0, B8_67712, F6_67722);
(void)({ const Value t155922 = B8_67712; ({ const Value t155923[] = {listed({listed({Value((num(x_67732) - 0.5)), Value(0.85)}), listed({add(x_67732, Value(0.9)), Value(1.0)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.16)}; invoke(t155922, NM(195), SITE(103007), t155923, uint32_t(3)); }); });
(void)({ const Value t155924 = B8_67712; ({ const Value t155925[] = {listed({listed({add(x_67732, Value(0.9)), Value(1.0)}), listed({add(x_67732, Value(0.8)), Value(2.2)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.08)}; invoke(t155924, NM(195), SITE(103008), t155925, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t155926 = B8_67712; ({ const Value t155927[] = {listed({listed({Value((-6.4)), Value(2.6)}), listed({Value(6.4), Value(2.6)})}), listed({Value(230.0), Value(230.0), Value(226.0)}), Value(0.06)}; invoke(t155926, NM(195), SITE(103009), t155927, uint32_t(3)); }); });
for (Walk t155928(listed({Value((-3.0)), Value(3.2)})); t155928.next();) { Value x_67733 = t155928.now();
(void)f11032(x_67733, Value(0.8), 1.0, B8_67712, F6_67722);
}
(void)({ const Value t155929 = B8_67712; ({ const Value t155930[] = {listed({listed({Value(0.0), Value(0.8)}), listed({Value(0.0), Value(1.9)})}), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.1)}; invoke(t155929, NM(195), SITE(103010), t155930, uint32_t(3)); }); });
}
}
}
}
}
{ double x_67734 = (-6.6);
for (; (x_67734 < 6.8); (void)(x_67734 = (x_67734 + 2.2))) {
(void)({ const Value t155932 = B8_67712; ({ const Value t155933[] = {listed({listed({Value(x_67734), Value(0.8)}), listed({Value(x_67734), Value((H5_67718 - 1.4))})}), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.1)}; invoke(t155932, NM(195), SITE(103011), t155933, uint32_t(3)); }); });
} }
(void)({ const Value t155934 = B8_67712; ({ const Value t155935[] = {Value((-3.4)), Value((H5_67718 - 1.25)), Value(6.8), Value(1.0), (truthy(get(B8_67712, NM(86), SITE(103013))) ? ({ const Value t155936[] = {({ const Value t155937 = col_67721; ({ const Value t155938[] = {Value(function(w11033, "", 1, {}, 2))}; invoke(t155937, NM(41), SITE(103012), t155938, uint32_t(1)); }); })}; call(G.css3_2382, undefined, t155936, uint32_t(1)); }) : col_67721), Value(0.4)}; invoke(t155934, NM(204), SITE(103014), t155935, uint32_t(6)); }); });
(void)({ const Value t155939 = B8_67712; ({ const Value t155940[] = {element(element(G.HALLS_2393, u_67720), t_67717), Value(0.0), Value((H5_67718 - 1.05)), Value(0.66), G.WHITE17_2377}; invoke(t155939, NM(60), SITE(103015), t155940, uint32_t(5)); }); });
(void)({ const Value t155941[] = {B8_67712, Value(5.3), Value(1.3), Value(2.3), col_67721}; call(G.door2_2385, undefined, t155941, uint32_t(5)); });
return undefined;
}
// campus 82673
Value w11036(const Call& c) { (void)c;     Value r_67738 = c[0]; 
return Value((9.0 + (4.0 * num(r_67738))));
}
// frontOf 82674
Value w11039(const Call& c) { Globals& G = *now_; (void)c;     Value ch2_67741 = c[0]; Value r_67742 = c[1]; 
return ({ const Value t155955 = element(G.FRONT_2394, ch2_67741); !truthy(t155955) ? t155955 : made(SHAPE(1690), {Value(Jround(num(({ const Value t155952 = G.TALL5_2395; const Value t155953 = element(t155952, ch2_67741); ({ const Value t155954[] = {r_67742}; call(t155953, t155952, t155954, uint32_t(1)); }); })))), Value(5.0)}); });
}
// beds 82854
Value w11066(const Call& c) { (void)c;     Value E2_67849 = c[0]; 
for (Walk t156220(listed({listed({Value((-2.0)), Value(0.9)}), listed({Value(2.0), Value(0.9)}), listed({Value(0.0), Value((-0.3))})})); t156220.next();) { const Value t156221 = listOf(t156220.now()); Value e_67850 = element(t156221, 0.0); Value dz_67851 = element(t156221, 1.0);
(void)({ const Value t156222 = E2_67849; ({ const Value t156223[] = {TX(7721), e_67850, dz_67851, Value(3.6), Value(1.6), Value(double(i32(num(add(add(Value((num(get(E2_67849, NM(78), SITE(103139))) * 3.0)), e_67850), Value(9.0)))) & i32(3.0)))}; invoke(t156222, NM(421), SITE(103140), t156223, uint32_t(6)); }); });
}
if (less(get(E2_67849, NM(891), SITE(103141)), Value(0.3), 1)) {
{
(void)({ const Value t156224 = E2_67849; ({ const Value t156225[] = {Value(1.0), Value((-1.2)), made(SHAPE(1692), {(truthy(double(i32(num(get(E2_67849, NM(78), SITE(103142)))) & i32(1.0))) ? TX(770) : TX(6250)), Value(2.0), TX(731), Value(1.0), Value(0.0)}), Value(0.3)}; invoke(t156224, NM(877), SITE(103143), t156225, uint32_t(4)); }); });
if (less(({ const Value t156226 = E2_67849; ({ const Value t156227[] = {Value(3.0)}; invoke(t156226, NM(97), SITE(103144), t156227, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t156228 = E2_67849; ({ const Value t156229[] = {Value(2.0), Value(3.6), made(SHAPE(1693), {TX(743), Value((-1.0)), Value(0.0)}), Value(0.3)}; invoke(t156228, NM(877), SITE(103145), t156229, uint32_t(4)); }); });
}
}
}
return undefined;
}
// KIOSK 83702
Value w11137(const Call& c) { Globals& G = *now_; (void)c;     Value B8_68077 = c[0]; Value w_68078 = c[1]; Value h4_68079 = c[2]; Value sd_68080 = c[3]; 
Value q2_68081 = ({ Value t156731 = listed({listed({Value(196.0), Value(98.0), Value(62.0)}), listed({Value(92.0), Value(128.0), Value(148.0)}), listed({Value(110.0), Value(140.0), Value(104.0)})}); element(t156731, Jmod(num(sd_68080), 3.0)); });
(void)({ const Value t156732 = B8_68077; ({ const Value t156733[] = {Value(((-num(w_68078)) / 2.0)), Value(0.0), w_68078, Value(1.1), q2_68081}; invoke(t156732, NM(204), SITE(103532), t156733, uint32_t(5)); }); });
(void)({ const Value t156734 = B8_68077; ({ const Value t156735[] = {Value((((-num(w_68078)) / 2.0) + 0.1)), Value(1.1), Value((num(w_68078) - 0.2)), Value(1.2), ({ const Value t156736 = B8_68077; ({ const Value t156737[] = {G.WARM17_2357, Value(0.95), Value(0.4)}; invoke(t156736, NM(171), SITE(103533), t156737, uint32_t(3)); }); }), Value(0.5)}; invoke(t156734, NM(204), SITE(103534), t156735, uint32_t(6)); }); });
(void)({ const Value t156738 = B8_68077; ({ const Value t156739[] = {listed({listed({Value((((-num(w_68078)) / 2.0) - 0.5)), Value(2.3)}), listed({Value(((-num(w_68078)) / 2.0)), Value(2.9)}), listed({Value((num(w_68078) / 2.0)), Value(2.9)}), listed({Value(((num(w_68078) / 2.0) + 0.5)), Value(2.3)})}), element(G.STONE3_2364, 2.0)}; invoke(t156738, NM(203), SITE(103535), t156739, uint32_t(2)); }); });
{ double i_68082 = 0.0;
for (; (i_68082 < 6.0); (i_68082 = (i_68082 + 1.0))) {
(void)({ const Value t156741 = B8_68077; ({ const Value t156742[] = {Value(({ double t156744 = (((-num(w_68078)) / 2.0) + 0.4); (t156744 + (({ double t156743 = i_68082; (t156743 * (num(w_68078) - 0.8)); }) / 5.0)); })), Value(1.25), Value(0.16), ({ Value t156745 = listed({listed({Value(226.0), Value(120.0), Value(50.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(230.0), Value(190.0), Value(80.0)}), listed({Value(120.0), Value(150.0), Value(70.0)})}); element(t156745, double(i32(num(add(Value(i_68082), sd_68080))) & i32(3.0))); })}; invoke(t156741, NM(207), SITE(103536), t156742, uint32_t(4)); }); });
} }
(void)({ const Value t156746 = B8_68077; ({ const Value t156747[] = {({ Value t156748 = listed({TX(7742), TX(7743), TX(6218)}); element(t156748, Jmod(num(sd_68080), 3.0)); }), Value(0.0), Value(2.42), Value(0.38), (truthy(get(B8_68077, NM(86), SITE(103537))) ? listed({Value(255.0), Value(240.0), Value(210.0)}) : listed({Value(60.0), Value(60.0), Value(60.0)}))}; invoke(t156746, NM(60), SITE(103538), t156747, uint32_t(5)); }); });
return undefined;
}
// span 84019
Value w11153(const Call& c) { (void)c;      
return listed({Value((-1.0)), Value(1.0)});
}
// lamp5 85212
Value w11185(const Call& c) { Globals& G = *now_; (void)c;     Value c2_68196 = c[0]; Value x_68197 = c[1]; Value y_68198 = c[2]; Value r_68199 = c[3]; Value col_68200 = c[4]; Value a2_68201 = c[5]; 
if (less(a2_68201, Value(0.004), 0)) {
return undefined;
}
Value g_68202 = ({ const Value t156950 = c2_68196; ({ const Value t156951[] = {x_68197, y_68198, Value(0.0), x_68197, y_68198, r_68199}; invoke(t156950, NM(236), SITE(103697), t156951, uint32_t(6)); }); });
(void)({ const Value t156952 = g_68202; ({ const Value t156953[] = {Value(0.0), ({ const Value t156954[] = {col_68200, a2_68201}; call(G.css_1312, undefined, t156954, uint32_t(2)); })}; invoke(t156952, NM(226), SITE(103698), t156953, uint32_t(2)); }); });
(void)({ const Value t156955 = g_68202; ({ const Value t156956[] = {Value(0.35), ({ const Value t156957[] = {col_68200, Value((num(a2_68201) * 0.32))}; call(G.css_1312, undefined, t156957, uint32_t(2)); })}; invoke(t156955, NM(226), SITE(103699), t156956, uint32_t(2)); }); });
(void)({ const Value t156958 = g_68202; ({ const Value t156959[] = {Value(1.0), ({ const Value t156960[] = {col_68200, Value(0.0)}; call(G.css_1312, undefined, t156960, uint32_t(2)); })}; invoke(t156958, NM(226), SITE(103700), t156959, uint32_t(2)); }); });
(void)({ const Value t156961 = g_68202; set(c2_68196, NM(49), t156961, SITE(103701)); t156961; });
(void)({ const Value t156962 = c2_68196; ({ const Value t156963[] = {Value((num(x_68197) - num(r_68199))), Value((num(y_68198) - num(r_68199))), Value((2.0 * num(r_68199))), Value((2.0 * num(r_68199)))}; invoke(t156962, NM(235), SITE(103702), t156963, uint32_t(4)); }); });
return undefined;
}
// function 87794
Value w11356(const Call& c) { (void)c;   const Value q2_69175 = c.fn->held_()[0]; const Value K_69174 = c.fn->held_()[1];  Value X_69176 = c[0]; 
return (less(get(q2_69175, NM(74), SITE(105223)), Value(52.0), 0) ? ({ const Value t159627 = get(K_69174, NM(90), SITE(105218)); ({ const Value t159628[] = {X_69176}; invoke(t159627, NM(338), SITE(105219), t159628, uint32_t(1)); }); }) : ({ const Value t159629 = get(K_69174, NM(62), SITE(105220)); ({ const Value t159630[] = {X_69176, get(q2_69175, NM(74), SITE(105221))}; invoke(t159629, NM(6), SITE(105222), t159630, uint32_t(2)); }); }));
}
// B5 88010
Value w11374(const Call& c) { (void)c;     Value w_69271 = c[0]; Value d_69272 = c[1]; Value h4_69273 = c[2]; Value m3_69274 = restArgs(c, 3); 
return made(SHAPE(1638), {listed({w_69271, d_69272, h4_69273}), m3_69274});
}
// ajisai 88632
Value w11452(const Call& c) { Globals& G = *now_; (void)c;     Value s2_69662 = c[0]; 
return ({ const Value t160533[] = {({ Arr* t160534 = array(2); t160534->push(listed({listed({Value(0.42), Value(0.0)}), listed({Value(0.56), Value(0.24)}), listed({Value(0.3), Value(0.4)}), listed({Value((-0.3)), Value(0.4)}), listed({Value((-0.56)), Value(0.24)}), listed({Value((-0.42)), Value(0.0)})})); spread(t160534, ({ const Value t160538 = ({ Arr* t160535 = array(1); spread(t160535, ({ const Value t160537 = ({ const Value t160536[] = {Value(6.0)}; call(global(NM(126), SITE(105687)), undefined, t160536, uint32_t(1)); }); invoke(t160537, NM(415), SITE(105688), nullptr, uint32_t(0)); })); Value{t160535}; }); ({ const Value t160539[] = {Value(function(w11453, "", 1, {s2_69662}, 2))}; invoke(t160538, NM(41), SITE(105689), t160539, uint32_t(1)); }); })); Value{t160534}; })}; call(G.many3_1926, undefined, t160533, uint32_t(1)); });
}
// suburb 89868
Value w11519(const Call& c) { Globals& G = *now_; (void)c;     Value K_69992 = c[0]; Value P14_69993 = c[1]; Value r_69994 = c[2]; Value i_69995 = c[3]; Value G14_69996 = c[4]; Value X_69997 = c[5]; 
Value u_69998 = ({ const Value t161058[] = {Value(1.0)}; call(r_69994, undefined, t161058, uint32_t(1)); }); double n3_69999 = ((std::fabs(num(i_69995)) * 4.0) + 7.0);
if (less(u_69998, Value(0.14), 0)) {
(void)({ const Value t161059[] = {K_69992, P14_69993, Value(0.5), Value((num(G14_69996) - 2.0)), Value(n3_69999), X_69997, Value((3.0 + double(i32((num(({ const Value t161060[] = {Value(2.0)}; call(r_69994, undefined, t161060, uint32_t(1)); })) * 3.0)) | i32(0.0))))}; call(G.flats2_2717, undefined, t161059, uint32_t(7)); });
} else {
if (less(u_69998, Value(0.24), 0)) {
{
(void)f3336(K_69992, P14_69993, 0.4, (num(G14_69996) - 0.8), n3_69999, X_69997);
}
} else {
if (less(u_69998, Value(0.3), 0)) {
{
(void)({ const Value t161061[] = {K_69992, P14_69993, Value(0.0), Value((num(G14_69996) * 0.6)), Value(n3_69999), X_69997}; call(G.oldshop_2719, undefined, t161061, uint32_t(6)); });
(void)f3298(K_69992, P14_69993, Value((num(G14_69996) * 0.68)), Value(n3_69999), MISSING);
}
} else {
{
(void)({ const Value t161062[] = {K_69992, P14_69993, Value(0.4), Value((num(G14_69996) - 0.8)), Value(n3_69999), X_69997}; call(G.villa_2724, undefined, t161062, uint32_t(6)); });
}
}
}
}
return undefined;
}
// noticeboard 92026
Value w11609(const Call& c) { Globals& G = *now_; (void)c;     Value K_70671 = c[0]; Value i_70672 = c[1]; Value T4_70673 = c[2]; 
Value P14_70674 = ({ const Value t162867[] = {K_70671, T4_70673}; call(G.at6_2743, undefined, t162867, uint32_t(2)); }); Value f3_70675 = ({ const Value t162868[] = {K_70671}; call(G.near6_1913, undefined, t162868, uint32_t(1)); });
(void)({ const Value t162869 = P14_70674; ({ const Value t162870[] = {Value((-3.4)), Value(0.0), Value(6.8), Value(1.1), ({ const Value t162871[] = {listed({Value(152.0), Value(148.0), Value(138.0)})}; call(f3_70675, undefined, t162871, uint32_t(1)); })}; invoke(t162869, NM(204), SITE(106880), t162870, uint32_t(5)); }); });
(void)({ const Value t162872 = P14_70674; ({ const Value t162873[] = {listed({listed({listed({Value((-2.8)), Value(1.1)}), listed({Value((-2.8)), Value(4.2)})}), listed({listed({Value(2.8), Value(1.1)}), listed({Value(2.8), Value(4.2)})}), listed({listed({Value((-3.0)), Value(1.9)}), listed({Value(3.0), Value(1.9)})})}), ({ const Value t162874[] = {element(G.WOOD2_2732, 0.0)}; call(f3_70675, undefined, t162874, uint32_t(1)); }), Value(Jmax(1.6, (0.22 * num(get(P14_70674, NM(191), SITE(106881))))))}; invoke(t162872, NM(205), SITE(106882), t162873, uint32_t(3)); }); });
for (Walk t162875(listed({listed({Value((-2.4)), Value(3.0), Value(1.7), TX(7844)}), listed({Value((-0.5)), Value(3.0), Value(1.2), TX(7845)}), listed({Value(0.9), Value(3.0), Value(1.6), TX(7846)}), listed({Value((-1.7)), Value(2.0), Value(1.5), TX(2133)}), listed({Value(0.1), Value(2.0), Value(2.0), TX(7847)})})); t162875.next();) { const Value t162876 = listOf(t162875.now()); Value a2_70676 = element(t162876, 0.0); Value b_70677 = element(t162876, 1.0); Value w_70678 = element(t162876, 2.0); Value t_70679 = element(t162876, 3.0);
{
(void)({ const Value t162877 = P14_70674; ({ const Value t162878[] = {a2_70676, b_70677, w_70678, Value(0.84), ({ const Value t162879[] = {listed({Value(206.0), Value(178.0), Value(130.0)})}; call(f3_70675, undefined, t162879, uint32_t(1)); })}; invoke(t162877, NM(204), SITE(106883), t162878, uint32_t(5)); }); });
(void)({ const Value t162880 = P14_70674; ({ const Value t162881[] = {t_70679, add(a2_70676, Value((num(w_70678) / 2.0))), add(b_70677, Value(0.22)), Value(0.46), ({ const Value t162882[] = {listed({Value(50.0), Value(40.0), Value(34.0)})}; call(f3_70675, undefined, t162882, uint32_t(1)); })}; invoke(t162880, NM(60), SITE(106884), t162881, uint32_t(5)); }); });
}
}
(void)({ const Value t162883[] = {K_70671, P14_70674, Value(0.0), Value(6.4), Value(4.1), Value(1.0), ({ const Value t162884[] = {listed({Value(110.0), Value(94.0), Value(78.0)})}; call(f3_70675, undefined, t162884, uint32_t(1)); }), made(SHAPE(1768), {TX(140), Value(0.4), Value(0.5), Value(true)})}; call(G.roof2_2648, undefined, t162883, uint32_t(8)); });
(void)({ const Value t162885[] = {K_70671, P14_70674, Value(5.4), Value(2.0)}; call(G.lantern_2737, undefined, t162885, uint32_t(4)); });
(void)({ const Value t162886[] = {K_70671, P14_70674, Value(8.4), Value(6.0), TX(2111), ({ const Value t162887[] = {get(i_70672, NM(72), SITE(106885)), Value(6.0)}; call(G.mod2_2693, undefined, t162887, uint32_t(2)); })}; call(G.grow2_2680, undefined, t162886, uint32_t(6)); });
return undefined;
}
// crowBird 92574
Value w11663(const Call& c) { (void)c;     Value P14_71014 = c[0]; Value a2_71015 = c[1]; Value d_71016 = c[2]; Value q2_71017 = c[3]; Value t163708 = c[4]; if (t163708.undef()) t163708 = Value(0.0); Value y_71018 = t163708; 
(void)({ const Value t163709 = P14_71014; ({ const Value t163710[] = {listed({listed({Value((num(a2_71015) - (0.26 * num(d_71016)))), add(y_71018, Value(0.16))}), listed({Value((num(a2_71015) - (0.02 * num(d_71016)))), add(y_71018, Value(0.28))}), listed({add(a2_71015, Value((0.12 * num(d_71016)))), add(y_71018, Value(0.36))}), listed({add(a2_71015, Value((0.2 * num(d_71016)))), add(y_71018, Value(0.34))}), listed({add(a2_71015, Value((0.27 * num(d_71016)))), add(y_71018, Value(0.3))}), listed({add(a2_71015, Value((0.18 * num(d_71016)))), add(y_71018, Value(0.28))}), listed({add(a2_71015, Value((0.1 * num(d_71016)))), add(y_71018, Value(0.16))}), listed({Value((num(a2_71015) - (0.06 * num(d_71016)))), add(y_71018, Value(0.12))})}), q2_71017, Value(false)}; invoke(t163709, NM(203), SITE(107311), t163710, uint32_t(3)); }); });
(void)({ const Value t163711 = P14_71014; ({ const Value t163712[] = {listed({listed({listed({a2_71015, y_71018}), listed({a2_71015, add(y_71018, Value(0.14))})}), listed({listed({add(a2_71015, Value((0.06 * num(d_71016)))), y_71018}), listed({add(a2_71015, Value((0.05 * num(d_71016)))), add(y_71018, Value(0.14))})})}), q2_71017, Value(0.8)}; invoke(t163711, NM(205), SITE(107312), t163712, uint32_t(3)); }); });
return undefined;
}
// species 94495
Value w11839(const Call& c) { (void)c;     Value r_71981 = c[0]; 
return (less(r_71981, Value(0.4), 0) ? listed({TX(2150), Value(5.0), Value(9.0)}) : (less(r_71981, Value(0.66), 0) ? listed({TX(2170), Value(5.0), Value(9.0)}) : (less(r_71981, Value(0.84), 0) ? listed({TX(2111), Value(6.0), Value(11.0)}) : listed({TX(7787), Value(8.0), Value(13.0)}))));
}
// D9 95657
Value f11929(Value q2_72349, Value dx_72345, double n3_72347, Value dz_72346) { 
return listed({({ Value t167044 = element(q2_72349, 0.0); add(t167044, Value(((num(dx_72345) / n3_72347) * 2.6))); }), element(q2_72349, 1.0), ({ Value t167045 = element(q2_72349, 2.0); add(t167045, Value(((num(dz_72346) / n3_72347) * 2.6))); })});
}
// function 97171
Value w12188(const Call& c) { (void)c;   const Value h4_73662 = c.fn->held_()[0];  Value s2_73672 = c[0]; 
return Value((less(s2_73672, add(get(h4_73662, NM(100), SITE(110526)), Value(12.0)), 1) && less(s2_73672, Value((num(get(h4_73662, NM(169), SITE(110527))) - 12.0)), 0)));
}
// r 97446
Value f12248(double n4_73939, Value sd_73929, Value side7_73933, Box* i_73934) { Globals& G = *now_; 
return ({ const Value t169297[] = {sd_73929, add(Value(7801.0), side7_73933), i_73934->v, Value(n4_73939)}; call(G.hash_29, undefined, t169297, uint32_t(4)); });
}
// ease5 99053
Value w12345(const Call& c) { Globals& G = *now_; (void)c;     Value x_74324 = c[0]; 
(void)(x_74324 = ({ const Value t169870[] = {x_74324}; call(G.clamp9_3029, undefined, t169870, uint32_t(1)); }));
return Value(({ double t169872 = ({ Value t169871 = x_74324; (num(t169871) * num(x_74324)); }); (t169872 * (3.0 - (2.0 * num(x_74324)))); }));
}
// l 101663
Value w12634(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_75882 = c[0]; Value t173298 = c[1]; if (t173298.undef()) t173298 = Value(0.5); Value w_75883 = t173298; Value t173299 = c[2]; if (t173299.undef()) t173299 = TX(2299); Value col_75884 = t173299; Value t173300 = c[3]; if (t173300.undef()) t173300 = Value(0.8); Value a2_75885 = t173300; 
(void)({ const Value t173301 = self; ({ const Value t173302[] = {element(({ const Value t173303[] = {d_75882}; call(G.path3_3142, undefined, t173303, uint32_t(1)); }), 0.0), w_75883, col_75884, a2_75885}; invoke(t173301, NM(195), SITE(114608), t173302, uint32_t(4)); }); });
return undefined;
}
// back 103989
Value w12766(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76309 = c[0]; 
(void)({ const Value t174710 = P14_76309; ({ const Value t174711[] = {TX(8106), Value(0.5), TX(2299), Value(0.6)}; invoke(t174710, NM(1709), SITE(115050), t174711, uint32_t(4)); }); });
(void)({ const Value t174712 = P14_76309; ({ const Value t174713[] = {TX(8107), Value(0.9), TX(2299), Value(0.7)}; invoke(t174712, NM(156), SITE(115051), t174713, uint32_t(4)); }); });
(void)({ const Value t174714 = P14_76309; ({ const Value t174715[] = {({ const Value t174716[] = {Value((-44.0)), Value(62.0), Value(44.0), Value(190.0), Value(4.0)}; call(G.bx_3162, undefined, t174716, uint32_t(5)); }), Value(0.8), TX(2299), Value(0.8)}; invoke(t174714, NM(156), SITE(115052), t174715, uint32_t(4)); }); });
for (Walk t174717(listed({Value(80.0), Value(116.0), Value(160.0)})); t174717.next();) { Value y_76310 = t174717.now();
(void)({ const Value t174718 = P14_76309; ({ const Value t174719[] = {({ const Value t174720[] = {Value((-50.0)), y_76310, Value((-40.0)), add(y_76310, Value(5.0)), Value(1.0)}; call(G.bx_3162, undefined, t174720, uint32_t(5)); }), TX(2304), Value(0.85)}; invoke(t174718, NM(154), SITE(115053), t174719, uint32_t(3)); }); });
}
(void)({ const Value t174721[] = {P14_76309, ({ const Value t174722[] = {Value((-37.0)), Value(138.0), Value(37.0), Value(183.0), Value(5.0)}; call(G.bx_3162, undefined, t174722, uint32_t(5)); }), Value(138.0), Value(183.0), Value(2.0)}; call(G.one5_3205, undefined, t174721, uint32_t(5)); });
(void)({ const Value t174723[] = {P14_76309, ({ const Value t174724[] = {Value(54.0), Value(140.0), Value(72.0), Value(178.0), Value(4.0)}; call(G.bx_3162, undefined, t174724, uint32_t(5)); }), Value(140.0), Value(178.0), Value(1.4)}; call(G.pane4_3204, undefined, t174723, uint32_t(5)); });
(void)({ const Value t174725[] = {P14_76309, Value(0.0), Value(108.0), Value(37.0), TX(2318)}; call(G.spare_3208, undefined, t174725, uint32_t(5)); });
(void)({ const Value t174726 = P14_76309; ({ const Value t174727[] = {({ const Value t174728[] = {Value(37.0), Value(118.0), Value(43.0), Value(122.0), Value(1.0)}; call(G.bx_3162, undefined, t174728, uint32_t(5)); }), TX(2304)}; invoke(t174726, NM(154), SITE(115054), t174727, uint32_t(2)); }); });
(void)({ const Value t174729[] = {P14_76309, Value(77.0), Value(4.8), listed({listed({TX(1711), Value(108.0)}), listed({TX(23), Value(94.0)})})}; call(G.discs_3224, undefined, t174729, uint32_t(4)); });
(void)({ const Value t174730 = P14_76309; ({ const Value t174731[] = {TX(2329), ({ const Value t174732[] = {Value(77.0), Value(82.0), Value(4.0)}; call(G.ov_3163, undefined, t174732, uint32_t(3)); })}; invoke(t174730, NM(217), SITE(115055), t174731, uint32_t(2)); }); });
(void)({ const Value t174733 = P14_76309; ({ const Value t174734[] = {({ const Value t174735[] = {Value((-85.0)), Value(50.0), Value(85.0), Value(62.0), Value(2.0)}; call(G.bx_3162, undefined, t174735, uint32_t(5)); }), TX(2304)}; invoke(t174733, NM(154), SITE(115056), t174734, uint32_t(2)); }); });
(void)({ const Value t174736 = P14_76309; ({ const Value t174737[] = {({ const Value t174738[] = {Value((-85.0)), Value(50.0), Value(85.0), Value(62.0), Value(2.0)}; call(G.bx_3162, undefined, t174738, uint32_t(5)); }), Value(50.0), Value(62.0), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.14)})})}; invoke(t174736, NM(192), SITE(115057), t174737, uint32_t(4)); }); });
(void)({ const Value t174739 = P14_76309; ({ const Value t174740[] = {({ const Value t174741[] = {Value(64.0), Value(30.0), Value(86.0), Value(50.0), Value(1.0)}; call(G.bx_3162, undefined, t174741, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t174739, NM(169), SITE(115058), t174740, uint32_t(2)); }); });
(void)({ const Value t174742 = P14_76309; ({ const Value t174743[] = {({ const Value t174744[] = {Value((-5.0)), Value(44.0), Value(5.0), Value(56.0), Value(1.0)}; call(G.bx_3162, undefined, t174744, uint32_t(5)); }), TX(2317), Value(0.8)}; invoke(t174742, NM(154), SITE(115059), t174743, uint32_t(3)); }); });
(void)({ const Value t174745[] = {P14_76309, Value(70.0), TX(1685), Value((-56.0))}; call(G.plate3_5904, undefined, t174745, uint32_t(4)); });
(void)({ const Value t174746[] = {P14_76309, Value(58.0), Value(46.0), Value(3.0)}; call(G.pipe2_3177, undefined, t174746, uint32_t(4)); });
return undefined;
}
// list 109942
Value w13134(const Call& c) { (void)c;     Value s2_77551 = c[0]; 
return ({ const Value t183382 = ({ const Value t183380 = ({ const Value t183379 = s2_77551; invoke(t183379, NM(1025), SITE(117890), nullptr, uint32_t(0)); }); ({ const Value t183381[] = {regex(TX(1372), "")}; invoke(t183380, NM(45), SITE(117891), t183381, uint32_t(1)); }); }); ({ const Value t183383[] = {Value(function(w13135, "", 1, {}, 2))}; invoke(t183382, NM(41), SITE(117892), t183383, uint32_t(1)); }); });
}
// redTurn 110091
Value w13171(const Call& c) { (void)c;     Value P14_77724 = c[0]; Value d_77725 = c[1]; 
Value t_77726 = (equal(get(get(P14_77724, NM(80), SITE(117981)), NM(180), SITE(117982)), TX(8012)) ? Value(1.0) : ({ const Value t183661 = ({ Value t183659; t183659 = ({ const Value t183660 = get(get(P14_77724, NM(80), SITE(117978)), NM(180), SITE(117979)); if (t183660.none()) goto L183658; get(t183660, NM(335), SITE(117980)); }); L183658: t183659; }); truthy(t183661) ? t183661 : Value(0.0); }));
if (less(t_77726, Value(0.01), 1)) {
(void)({ const Value t183662 = P14_77724; ({ const Value t183663[] = {d_77725, listed({Value(255.0), Value(72.0), Value(56.0)}), t_77726}; invoke(t183662, NM(169), SITE(117983), t183663, uint32_t(3)); }); });
}
return undefined;
}
// rear 112599
Value w13269(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78238 = c[0]; 
Value D9_78239 = ({ const Value t188621[] = {G.B10_3380}; call(G.sym_3368, undefined, t188621, uint32_t(1)); });
(void)({ const Value t188622 = P14_78238; ({ const Value t188623[] = {Value(74.4), Value(31.7), Value(22.5)}; invoke(t188622, NM(513), SITE(119640), t188623, uint32_t(3)); }); });
(void)({ const Value t188624[] = {P14_78238, Value(124.0), Value(14.0), Value(33.0)}; call(G.under5_3374, undefined, t188624, uint32_t(4)); });
(void)({ const Value t188625 = P14_78238; ({ const Value t188626[] = {D9_78239}; invoke(t188625, NM(154), SITE(119641), t188626, uint32_t(1)); }); });
(void)({ const Value t188627[] = {P14_78238, D9_78239, Value(87.0), Value(25.0), Value(144.0)}; call(G.round11_3372, undefined, t188627, uint32_t(5)); });
(void)({ const Value t188628[] = {P14_78238, D9_78239, Value(57.0), Value(62.6), Value(65.4), TX(1339), Value(0.55)}; call(G.band4_3373, undefined, t188628, uint32_t(7)); });
(void)({ const Value t188629[] = {P14_78238, D9_78239, Value(34.0), Value(46.0), Value(58.0), TX(1400), Value(0.4)}; call(G.band4_3373, undefined, t188629, uint32_t(7)); });
(void)({ const Value t188630[] = {P14_78238, TX(10216), TX(10217), Value(104.0), Value(136.0), listed({listed({Value(34.0), Value(111.0), Value(21.0), Value(13.0)}), listed({Value(34.0), Value(124.0), Value(22.0), Value(10.0)})})}; call(G.pane6_3375, undefined, t188630, uint32_t(6)); });
(void)({ const Value t188631 = P14_78238; ({ const Value t188632[] = {TX(10218), Value(0.4), TX(2299), Value(0.3)}; invoke(t188631, NM(1709), SITE(119642), t188632, uint32_t(4)); }); });
(void)({ const Value t188633 = P14_78238; ({ const Value t188634[] = {TX(10219), Value(98.0), Value(105.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.4), TX(1339), Value(0.5)}), listed({Value(1.0), TX(1339), Value(0.15)})})}; invoke(t188633, NM(192), SITE(119643), t188634, uint32_t(4)); }); });
(void)({ const Value t188635 = P14_78238; ({ const Value t188636[] = {TX(10220), Value(0.5), TX(2299), Value(0.55)}; invoke(t188635, NM(156), SITE(119644), t188636, uint32_t(4)); }); });
(void)({ const Value t188637 = P14_78238; ({ const Value t188638[] = {TX(10221), Value(0.55), TX(2299), Value(0.85)}; invoke(t188637, NM(1709), SITE(119645), t188638, uint32_t(4)); }); });
(void)({ const Value t188639 = P14_78238; ({ const Value t188640[] = {TX(10222), Value(72.0), Value(98.0), listed({listed({Value(0.0), TX(1400), Value(0.4)}), listed({Value(0.5), TX(1400), Value(0.12)}), listed({Value(1.0), TX(1339), Value(0.22)})})}; invoke(t188639, NM(1710), SITE(119646), t188640, uint32_t(4)); }); });
(void)({ const Value t188641 = P14_78238; ({ const Value t188642[] = {({ const Value t188643[] = {Value(27.0), Value(74.0), Value(1.5)}; call(G.ell_3370, undefined, t188643, uint32_t(3)); }), TX(1400)}; invoke(t188641, NM(154), SITE(119647), t188642, uint32_t(2)); }); });
(void)({ const Value t188644 = P14_78238; ({ const Value t188645[] = {({ const Value t188646[] = {Value(27.0), Value(74.0), Value(1.1)}; call(G.ell_3370, undefined, t188646, uint32_t(3)); }), TX(2336)}; invoke(t188644, NM(154), SITE(119648), t188645, uint32_t(2)); }); });
(void)({ const Value t188647 = P14_78238; ({ const Value t188648[] = {TX(10223), Value(0.9), TX(1408)}; invoke(t188647, NM(156), SITE(119649), t188648, uint32_t(3)); }); });
(void)({ const Value t188649 = P14_78238; ({ const Value t188650[] = {TX(10224), Value(0.7), TX(1408), Value(0.9)}; invoke(t188649, NM(156), SITE(119650), t188650, uint32_t(4)); }); });
(void)({ const Value t188651 = P14_78238; ({ const Value t188652[] = {({ const Value t188653[] = {Value(19.0), Value(106.4), Value(1.9), Value(1.4)}; call(G.ell_3370, undefined, t188653, uint32_t(4)); }), TX(1408)}; invoke(t188651, NM(154), SITE(119651), t188652, uint32_t(2)); }); });
Value L2_78240 = TX(10225);
(void)({ const Value t188654 = P14_78238; ({ const Value t188655[] = {L2_78240, TX(1408)}; invoke(t188654, NM(169), SITE(119652), t188655, uint32_t(2)); }); });
(void)({ const Value t188656 = P14_78238; ({ const Value t188657[] = {TX(23), TX(10226), listed({Value(158.0), Value(24.0), Value(22.0)})}; invoke(t188656, NM(217), SITE(119653), t188657, uint32_t(3)); }); });
Value C3_78241 = TX(10227);
(void)({ const Value t188658 = P14_78238; ({ const Value t188659[] = {C3_78241, TX(1591)}; invoke(t188658, NM(169), SITE(119654), t188659, uint32_t(2)); }); });
(void)({ const Value t188660 = P14_78238; ({ const Value t188661[] = {TX(1711), TX(10228), listed({Value(206.0), Value(204.0), Value(196.0)})}; invoke(t188660, NM(217), SITE(119655), t188661, uint32_t(3)); }); });
(void)({ const Value t188662 = P14_78238; ({ const Value t188663[] = {TX(2329), TX(10229)}; invoke(t188662, NM(217), SITE(119656), t188663, uint32_t(2)); }); });
(void)({ const Value t188664 = P14_78238; ({ const Value t188665[] = {({ const Value t188666[] = {Value(67.4), Value(84.8), Value(2.0)}; call(G.ell_3370, undefined, t188666, uint32_t(3)); }), TX(1410), Value(0.6)}; invoke(t188664, NM(169), SITE(119657), t188665, uint32_t(3)); }); });
(void)({ const Value t188667 = P14_78238; ({ const Value t188668[] = {({ const Value t188669[] = {Value(58.4), Value(84.4), Value(2.0)}; call(G.ell_3370, undefined, t188669, uint32_t(3)); }), TX(2318), Value(0.5)}; invoke(t188667, NM(169), SITE(119658), t188668, uint32_t(3)); }); });
(void)({ const Value t188670 = P14_78238; ({ const Value t188671[] = {C3_78241, Value(0.4), TX(8035), Value(0.9)}; invoke(t188670, NM(1709), SITE(119659), t188671, uint32_t(4)); }); });
(void)({ const Value t188672 = P14_78238; ({ const Value t188673[] = {({ const Value t188674[] = {Value(53.4), Value(74.6), Value(4.6)}; call(G.ell_3370, undefined, t188674, uint32_t(3)); }), Value(0.5), TX(8035), Value(0.9)}; invoke(t188672, NM(1709), SITE(119660), t188673, uint32_t(4)); }); });
(void)({ const Value t188675 = P14_78238; ({ const Value t188676[] = {({ const Value t188677[] = {Value(53.4), Value(74.6), Value(3.4)}; call(G.ell_3370, undefined, t188677, uint32_t(3)); }), TX(8035), Value(0.35)}; invoke(t188675, NM(169), SITE(119661), t188676, uint32_t(3)); }); });
(void)({ const Value t188678 = P14_78238; ({ const Value t188679[] = {({ const Value t188680[] = {Value(66.4), Value(74.4), Value(5.4)}; call(G.ell_3370, undefined, t188680, uint32_t(3)); }), Value(0.5), TX(8035), Value(0.8)}; invoke(t188678, NM(1709), SITE(119662), t188679, uint32_t(4)); }); });
(void)({ const Value t188681 = P14_78238; ({ const Value t188682[] = {({ const Value t188683[] = {Value(66.4), Value(74.4), Value(4.0)}; call(G.ell_3370, undefined, t188683, uint32_t(3)); }), TX(8035), Value(0.3)}; invoke(t188681, NM(169), SITE(119663), t188682, uint32_t(3)); }); });
(void)({ const Value t188684 = P14_78238; ({ const Value t188685[] = {L2_78240, Value(0.5), TX(2299), Value(0.8)}; invoke(t188684, NM(1709), SITE(119664), t188685, uint32_t(4)); }); });
(void)({ const Value t188686 = P14_78238; ({ const Value t188687[] = {TX(10230), Value(0.5), TX(2299), Value(0.75)}; invoke(t188686, NM(1709), SITE(119665), t188687, uint32_t(4)); }); });
Value N8_78242 = TX(10231);
(void)({ const Value t188688 = P14_78238; ({ const Value t188689[] = {N8_78242, Value(38.0), Value(59.0), listed({listed({Value(0.0), TX(1400), Value(0.25)}), listed({Value(0.8), TX(1400), Value(0.75)}), listed({Value(1.0), TX(1621), Value(0.85)})})}; invoke(t188688, NM(192), SITE(119666), t188689, uint32_t(4)); }); });
(void)({ const Value t188690 = P14_78238; ({ const Value t188691[] = {N8_78242, Value(0.4), TX(2299), Value(0.5)}; invoke(t188690, NM(156), SITE(119667), t188691, uint32_t(4)); }); });
(void)({ const Value t188692 = P14_78238; ({ const Value t188693[] = {({ const Value t188694[] = {Value(0.0), Value(48.4), Value(34.0), Value(18.0), Value(0.8)}; call(G.box6_3371, undefined, t188694, uint32_t(5)); }), TX(1408)}; invoke(t188692, NM(154), SITE(119668), t188693, uint32_t(2)); }); });
(void)({ const Value t188695 = P14_78238; ({ const Value t188696[] = {Value(0.0), Value(48.4), Value(31.0), Value(15.4)}; invoke(t188695, NM(542), SITE(119669), t188696, uint32_t(4)); }); });
(void)({ const Value t188697 = P14_78238; ({ const Value t188698[] = {TX(10232), TX(1408)}; invoke(t188697, NM(154), SITE(119670), t188698, uint32_t(2)); }); });
(void)({ const Value t188699 = P14_78238; ({ const Value t188700[] = {Value((-48.4)), Value(30.6), Value(5.6), Value(5.6), Value(false)}; invoke(t188699, NM(709), SITE(119671), t188700, uint32_t(5)); }); });
(void)({ const Value t188701 = P14_78238; ({ const Value t188702[] = {TX(10233), Value(0.5), TX(2299), Value(0.6)}; invoke(t188701, NM(1709), SITE(119672), t188702, uint32_t(4)); }); });
Value G14_78243 = TX(10234);
(void)({ const Value t188703 = P14_78238; ({ const Value t188704[] = {G14_78243}; invoke(t188703, NM(154), SITE(119673), t188704, uint32_t(1)); }); });
(void)({ const Value t188705 = P14_78238; ({ const Value t188706[] = {G14_78243, Value(103.0), Value(109.0), listed({listed({Value(0.0), TX(1621), Value(0.6)}), listed({Value(0.6), TX(1430), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.6)})})}; invoke(t188705, NM(192), SITE(119674), t188706, uint32_t(4)); }); });
(void)({ const Value t188707 = P14_78238; ({ const Value t188708[] = {TX(10235), Value(0.5), TX(2299), Value(0.8)}; invoke(t188707, NM(156), SITE(119675), t188708, uint32_t(4)); }); });
(void)({ const Value t188709 = P14_78238; ({ const Value t188710[] = {TX(1405), TX(10236)}; invoke(t188709, NM(217), SITE(119676), t188710, uint32_t(2)); }); });
if (!truthy(get(get(P14_78238, NM(80), SITE(119677)), NM(946), SITE(119678)))) {
{
Value U2_78244 = TX(10237);
(void)({ const Value t188711 = P14_78238; ({ const Value t188712[] = {U2_78244}; invoke(t188711, NM(169), SITE(119679), t188712, uint32_t(1)); }); });
(void)({ const Value t188713 = P14_78238; ({ const Value t188714[] = {TX(10237), Value(60.0), Value(71.0), listed({listed({Value(0.0), TX(1621), Value(0.6)}), listed({Value(0.45), TX(1621), Value(0.15)}), listed({Value(1.0), TX(1621), Value(0.5)})})}; invoke(t188713, NM(1708), SITE(119680), t188714, uint32_t(4)); }); });
(void)({ const Value t188715 = P14_78238; ({ const Value t188716[] = {TX(10238), Value((-60.0)), Value((-71.0)), listed({listed({Value(0.0), TX(1621), Value(0.6)}), listed({Value(0.45), TX(1621), Value(0.15)}), listed({Value(1.0), TX(1621), Value(0.5)})})}; invoke(t188715, NM(1708), SITE(119681), t188716, uint32_t(4)); }); });
(void)({ const Value t188717 = P14_78238; ({ const Value t188718[] = {U2_78244, Value(0.4), TX(2299), Value(0.6)}; invoke(t188717, NM(1709), SITE(119682), t188718, uint32_t(4)); }); });
Value W6_78245 = TX(10239);
(void)({ const Value t188719 = P14_78238; ({ const Value t188720[] = {W6_78245}; invoke(t188719, NM(154), SITE(119683), t188720, uint32_t(1)); }); });
(void)({ const Value t188721 = P14_78238; ({ const Value t188722[] = {W6_78245, Value(124.6), Value(130.2), listed({listed({Value(0.0), TX(1621), Value(0.7)}), listed({Value(0.5), TX(1400), Value(0.15)}), listed({Value(1.0), TX(1339), Value(0.75)})})}; invoke(t188721, NM(192), SITE(119684), t188722, uint32_t(4)); }); });
(void)({ const Value t188723 = P14_78238; ({ const Value t188724[] = {W6_78245, Value(0.4), TX(2299), Value(0.6)}; invoke(t188723, NM(156), SITE(119685), t188724, uint32_t(4)); }); });
}
}
return undefined;
}
// front 113312
Value w13294(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78367 = c[0]; 
Value D9_78368 = ({ const Value t189831[] = {G.F35_3389}; call(G.sym_3368, undefined, t189831, uint32_t(1)); });
(void)({ const Value t189832 = P14_78367; ({ const Value t189833[] = {Value(74.6), Value(29.2), Value(18.5)}; invoke(t189832, NM(513), SITE(120132), t189833, uint32_t(3)); }); });
(void)({ const Value t189834 = P14_78367; ({ const Value t189835[] = {D9_78368}; invoke(t189834, NM(154), SITE(120133), t189835, uint32_t(1)); }); });
(void)({ const Value t189836[] = {P14_78367, D9_78368, Value(84.7), Value(19.0), Value(137.5)}; call(G.round11_3372, undefined, t189836, uint32_t(5)); });
(void)({ const Value t189837[] = {P14_78367, D9_78368, Value(21.0), Value(25.0), Value(30.0), TX(1339), Value(0.2)}; call(G.band4_3373, undefined, t189837, uint32_t(7)); });
Value W6_78369 = TX(10497);
(void)({ const Value t189838[] = {P14_78367, W6_78369, TX(10498), Value(92.0), Value(129.0), listed({listed({Value(34.0), Value(109.0), Value(21.0), Value(13.0)})})}; call(G.pane6_3375, undefined, t189838, uint32_t(6)); });
(void)({ const Value t189839 = P14_78367; ({ const Value t189840[] = {({ const Value t189841[] = {Value(0.0), Value(123.6), Value(20.0), Value(4.6), Value(1.4)}; call(G.box6_3371, undefined, t189841, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t189839, NM(154), SITE(120134), t189840, uint32_t(3)); }); });
(void)({ const Value t189842 = P14_78367; ({ const Value t189843[] = {TX(10499), Value(0.9), TX(1408), Value(1.0)}; invoke(t189842, NM(156), SITE(120135), t189843, uint32_t(4)); }); });
(void)({ const Value t189844 = P14_78367; ({ const Value t189845[] = {TX(10500), Value(0.9), TX(1408), Value(1.0)}; invoke(t189844, NM(156), SITE(120136), t189845, uint32_t(4)); }); });
Value N8_78370 = TX(10501);
(void)({ const Value t189846 = P14_78367; ({ const Value t189847[] = {N8_78370, Value(68.0), Value(94.0), listed({listed({Value(0.0), TX(1339), Value(0.65)}), listed({Value(0.45), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1400), Value(0.18)})})}; invoke(t189846, NM(192), SITE(120137), t189847, uint32_t(4)); }); });
(void)({ const Value t189848 = P14_78367; ({ const Value t189849[] = {TX(10502), Value(0.5), TX(2299), Value(0.8)}; invoke(t189848, NM(1709), SITE(120138), t189849, uint32_t(4)); }); });
(void)({ const Value t189850 = P14_78367; ({ const Value t189851[] = {TX(10503), Value(1.5), TX(1400), Value(0.28)}; invoke(t189850, NM(1709), SITE(120139), t189851, uint32_t(4)); }); });
(void)({ const Value t189852 = P14_78367; ({ const Value t189853[] = {({ const Value t189854[] = {Value(22.0), Value(87.0), Value(1.0), Value(0.6)}; call(G.ell_3370, undefined, t189854, uint32_t(4)); }), TX(1408), Value(0.8)}; invoke(t189852, NM(169), SITE(120140), t189853, uint32_t(3)); }); });
Value G14_78371 = TX(10504);
(void)({ const Value t189855 = P14_78367; ({ const Value t189856[] = {G14_78371, TX(2336)}; invoke(t189855, NM(154), SITE(120141), t189856, uint32_t(2)); }); });
(void)({ const Value t189857 = P14_78367; ({ const Value t189858[] = {G14_78371, Value(0.4), TX(2299), Value(0.8)}; invoke(t189857, NM(156), SITE(120142), t189858, uint32_t(4)); }); });
(void)({ const Value t189859 = P14_78367; ({ const Value t189860[] = {TX(10505), TX(1408)}; invoke(t189859, NM(154), SITE(120143), t189860, uint32_t(2)); }); });
for (Walk t189861(listed({Value(67.2), Value(70.8)})); t189861.next();) { Value y_78375 = t189861.now();
(void)({ const Value t189862 = P14_78367; ({ const Value t189863[] = {glue({TX(10506), y_78375, TX(10507), add(y_78375, Value(0.5)), TX(10508), add(y_78375, Value(0.5)), TX(10509), y_78375}), Value(1.1), TX(2318), Value(0.8)}; invoke(t189862, NM(156), SITE(120144), t189863, uint32_t(4)); }); });
}
Value L2_78372 = TX(10510);
(void)({ const Value t189864 = P14_78367; ({ const Value t189865[] = {L2_78372, TX(1408)}; invoke(t189864, NM(169), SITE(120145), t189865, uint32_t(2)); }); });
(void)({ const Value t189866 = P14_78367; ({ const Value t189867[] = {TX(10511), listed({Value(166.0), Value(176.0), Value(181.0)})}; invoke(t189866, NM(169), SITE(120146), t189867, uint32_t(2)); }); });
(void)({ const Value t189868 = P14_78367; ({ const Value t189869[] = {({ const Value t189870[] = {Value(54.4), Value(66.2), Value(5.8), Value(5.6)}; call(G.ell_3370, undefined, t189870, uint32_t(4)); }), listed({Value(104.0), Value(114.0), Value(120.0)})}; invoke(t189868, NM(169), SITE(120147), t189869, uint32_t(2)); }); });
(void)({ const Value t189871 = P14_78367; ({ const Value t189872[] = {TX(166), ({ const Value t189873[] = {Value(54.4), Value(66.2), Value(4.9), Value(4.8)}; call(G.ell_3370, undefined, t189873, uint32_t(4)); }), listed({Value(204.0), Value(212.0), Value(215.0)})}; invoke(t189871, NM(217), SITE(120148), t189872, uint32_t(3)); }); });
(void)({ const Value t189874 = P14_78367; ({ const Value t189875[] = {TX(10512), Value(0.35), TX(2318), Value(0.7)}; invoke(t189874, NM(1709), SITE(120149), t189875, uint32_t(4)); }); });
(void)({ const Value t189876 = P14_78367; ({ const Value t189877[] = {TX(1711), TX(10513), listed({Value(188.0), Value(194.0), Value(194.0)})}; invoke(t189876, NM(217), SITE(120150), t189877, uint32_t(3)); }); });
{ double x_78376 = 66.0;
for (; (x_78376 < 79.0); (void)(x_78376 = (x_78376 + 1.7))) {
(void)({ const Value t189879 = P14_78367; ({ const Value t189880[] = {glue({TX(2295), Value(x_78376), TX(10514), Value(x_78376), TX(25), Value((72.6 - (Jpow(Jmax(0.0, (x_78376 - 71.0)), 2.0) * 0.14)))}), Value(0.3), TX(2318), Value(0.55)}; invoke(t189879, NM(1709), SITE(120151), t189880, uint32_t(4)); }); });
} }
(void)({ const Value t189881 = P14_78367; ({ const Value t189882[] = {L2_78372, Value(0.45), TX(2299), Value(0.8)}; invoke(t189881, NM(1709), SITE(120152), t189882, uint32_t(4)); }); });
(void)({ const Value t189883 = P14_78367; ({ const Value t189884[] = {TX(10515), Value(0.4), TX(2299), Value(0.6)}; invoke(t189883, NM(1709), SITE(120153), t189884, uint32_t(4)); }); });
(void)({ const Value t189885 = P14_78367; ({ const Value t189886[] = {TX(10516), Value(54.6), Value(60.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t189885, NM(192), SITE(120154), t189886, uint32_t(4)); }); });
Value K_78373 = TX(10517);
(void)({ const Value t189887 = P14_78367; ({ const Value t189888[] = {K_78373, TX(2304)}; invoke(t189887, NM(169), SITE(120155), t189888, uint32_t(2)); }); });
(void)({ const Value t189889 = P14_78367; ({ const Value t189890[] = {K_78373, Value(47.0), Value(53.6), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t189889, NM(1710), SITE(120156), t189890, uint32_t(4)); }); });
(void)({ const Value t189891 = P14_78367; ({ const Value t189892[] = {K_78373, Value(0.4), TX(2299), Value(0.7)}; invoke(t189891, NM(1709), SITE(120157), t189892, uint32_t(4)); }); });
Value M6_78374 = TX(10518);
(void)({ const Value t189893 = P14_78367; ({ const Value t189894[] = {M6_78374, TX(1408)}; invoke(t189893, NM(154), SITE(120158), t189894, uint32_t(2)); }); });
for (Walk t189895(listed({Value(31.6), Value(35.0)})); t189895.next();) { Value y_78377 = t189895.now();
(void)({ const Value t189896 = P14_78367; ({ const Value t189897[] = {glue({TX(10519), y_78377, TX(10520), y_78377}), Value(0.7), TX(2318), Value(0.5)}; invoke(t189896, NM(156), SITE(120159), t189897, uint32_t(4)); }); });
}
(void)({ const Value t189898 = P14_78367; ({ const Value t189899[] = {M6_78374, Value(0.45), TX(2299), Value(0.7)}; invoke(t189898, NM(156), SITE(120160), t189899, uint32_t(4)); }); });
(void)({ const Value t189900 = P14_78367; ({ const Value t189901[] = {({ const Value t189902[] = {Value(0.0), Value(44.6), Value(53.4), Value(12.4), Value(0.6)}; call(G.box6_3371, undefined, t189902, uint32_t(5)); }), TX(1408)}; invoke(t189900, NM(154), SITE(120161), t189901, uint32_t(2)); }); });
(void)({ const Value t189903 = P14_78367; ({ const Value t189904[] = {Value(0.0), Value(44.6), Value(52.0), Value(11.0)}; invoke(t189903, NM(542), SITE(120162), t189904, uint32_t(4)); }); });
return undefined;
}
// sp 114627
Value f13361(Value a2_78736, Value w_78737, Value P14_78734) { 
double q2_78738 = ((num(a2_78736) * M_PI) / 180.0); double c2_78739 = std::cos(q2_78738); double s2_78740 = std::sin(q2_78738); Value d_78742 = glue({TX(2295), f13362(4.0, 2.4, c2_78739, s2_78740), TX(2296), f13362(15.0, 1.5, c2_78739, s2_78740), TX(8013), f13362(18.0, 1.6, c2_78739, s2_78740), TX(183), f13362(19.4, 3.8, c2_78739, s2_78740), TX(2296), f13362(19.4, (-3.8), c2_78739, s2_78740), TX(8013), f13362(18.0, (-1.6), c2_78739, s2_78740), TX(183), f13362(15.0, (-1.5), c2_78739, s2_78740), TX(2296), f13362(4.0, (-2.4), c2_78739, s2_78740), TX(2297)});
(void)({ const Value t192165 = P14_78734; ({ const Value t192166[] = {d_78742, TX(2317)}; invoke(t192165, NM(154), SITE(121040), t192166, uint32_t(2)); }); });
(void)({ const Value t192167 = P14_78734; ({ const Value t192168[] = {d_78742, Value((-19.0)), Value(12.0), listed({listed({Value(0.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(214.0), Value(218.0), Value(220.0)}), Value(0.7)})})}; invoke(t192167, NM(192), SITE(121041), t192168, uint32_t(4)); }); });
(void)({ const Value t192169 = P14_78734; ({ const Value t192170[] = {d_78742, Value(0.35), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t192169, NM(156), SITE(121042), t192170, uint32_t(4)); }); });
(void)({ const Value t192171 = P14_78734; ({ const Value t192172[] = {glue({TX(2295), f13362(5.0, 0.0, c2_78739, s2_78740), TX(2296), f13362(16.0, 0.0, c2_78739, s2_78740)}), Value(0.5), listed({Value(92.0), Value(98.0), Value(102.0)}), Value(0.5)}; invoke(t192171, NM(156), SITE(121043), t192172, uint32_t(4)); }); });
return undefined;
}
// draw 115515
Value w13392(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78945 = c[0]; 
Value s2_78946 = TX(11252);
(void)({ const Value t193652 = P14_78945; ({ const Value t193653[] = {s2_78946, listed({Value(44.0), Value(47.0), Value(50.0)})}; invoke(t193652, NM(169), SITE(121620), t193653, uint32_t(2)); }); });
(void)({ const Value t193654 = P14_78945; ({ const Value t193655[] = {s2_78946, Value((-5.0)), Value(3.4), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), listed({Value(140.0), Value(147.0), Value(152.0)}), Value(0.4)})})}; invoke(t193654, NM(1710), SITE(121621), t193655, uint32_t(4)); }); });
(void)({ const Value t193656 = P14_78945; ({ const Value t193657[] = {s2_78946, Value(0.35), TX(1408), Value(0.8)}; invoke(t193656, NM(1709), SITE(121622), t193657, uint32_t(4)); }); });
(void)({ const Value t193658 = P14_78945; ({ const Value t193659[] = {({ const Value t193660[] = {Value(10.2), Value((-1.8)), Value(4.4), Value(2.8), Value(0.6)}; call(G.rr_3402, undefined, t193660, uint32_t(5)); }), TX(1408)}; invoke(t193658, NM(169), SITE(121623), t193659, uint32_t(2)); }); });
(void)({ const Value t193661 = P14_78945; ({ const Value t193662[] = {({ const Value t193663[] = {Value(10.2), Value((-1.8)), Value(4.4), Value(2.8), Value(0.6)}; call(G.rr_3402, undefined, t193663, uint32_t(5)); }), Value(0.3), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.8)}; invoke(t193661, NM(1709), SITE(121624), t193662, uint32_t(4)); }); });
(void)({ const Value t193664 = P14_78945; ({ const Value t193665[] = {TX(11253), listed({Value(62.0), Value(66.0), Value(70.0)})}; invoke(t193664, NM(154), SITE(121625), t193665, uint32_t(2)); }); });
(void)({ const Value t193666 = P14_78945; ({ const Value t193667[] = {TX(11254), TX(1408)}; invoke(t193666, NM(154), SITE(121626), t193667, uint32_t(2)); }); });
Value r_78947 = TX(11255);
(void)({ const Value t193668 = P14_78945; ({ const Value t193669[] = {r_78947, Value(3.5), TX(1408), Value(1.0)}; invoke(t193668, NM(156), SITE(121627), t193669, uint32_t(4)); }); });
(void)({ const Value t193670 = P14_78945; ({ const Value t193671[] = {r_78947, Value(2.9), listed({Value(38.0), Value(40.0), Value(43.0)}), Value(1.0)}; invoke(t193670, NM(156), SITE(121628), t193671, uint32_t(4)); }); });
(void)({ const Value t193672 = P14_78945; ({ const Value t193673[] = {TX(11256), Value(0.7), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55)}; invoke(t193672, NM(156), SITE(121629), t193673, uint32_t(4)); }); });
(void)({ const Value t193674 = P14_78945; ({ const Value t193675[] = {({ const Value t193676[] = {Value(0.0), Value((-0.6)), Value(7.4)}; call(G.el_3403, undefined, t193676, uint32_t(3)); }), TX(1408)}; invoke(t193674, NM(154), SITE(121630), t193675, uint32_t(2)); }); });
(void)({ const Value t193677 = P14_78945; ({ const Value t193678[] = {({ const Value t193679[] = {Value(0.0), Value((-0.6)), Value(7.0)}; call(G.el_3403, undefined, t193679, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t193677, NM(154), SITE(121631), t193678, uint32_t(2)); }); });
(void)({ const Value t193680 = P14_78945; ({ const Value t193681[] = {({ const Value t193682[] = {Value(0.0), Value((-0.6)), Value(7.0)}; call(G.el_3403, undefined, t193682, uint32_t(3)); }), Value((-8.0)), Value(6.4), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), listed({Value(140.0), Value(146.0), Value(150.0)}), Value(0.35)})})}; invoke(t193680, NM(192), SITE(121632), t193681, uint32_t(4)); }); });
(void)({ const Value t193683 = P14_78945; ({ const Value t193684[] = {({ const Value t193685[] = {Value(0.0), Value((-0.6)), Value(2.9)}; call(G.el_3403, undefined, t193685, uint32_t(3)); }), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t193683, NM(154), SITE(121633), t193684, uint32_t(2)); }); });
(void)({ const Value t193686 = P14_78945; ({ const Value t193687[] = {({ const Value t193688[] = {Value(0.0), Value((-0.6)), Value(2.9)}; call(G.el_3403, undefined, t193688, uint32_t(3)); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t193686, NM(156), SITE(121634), t193687, uint32_t(4)); }); });
return undefined;
}
// rear 115986
Value w13415(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79094 = c[0]; 
Value D9_79095 = ({ const Value t194421[] = {G.B37_3434}; call(G.sym_3368, undefined, t194421, uint32_t(1)); });
(void)({ const Value t194422 = P14_79094; ({ const Value t194423[] = {Value(68.0), Value(30.75), Value(19.4)}; invoke(t194422, NM(513), SITE(121919), t194423, uint32_t(3)); }); });
(void)({ const Value t194424[] = {P14_79094, Value(118.0), Value(14.0), Value(30.0)}; call(G.under5_3374, undefined, t194424, uint32_t(4)); });
Value X_79096 = TX(11407);
(void)({ const Value t194425 = P14_79094; ({ const Value t194426[] = {X_79096, Value(22.0), Value(27.0), listed({listed({Value(0.0), TX(1408)}), listed({Value(1.0), TX(2318)})})}; invoke(t194425, NM(192), SITE(121920), t194426, uint32_t(4)); }); });
(void)({ const Value t194427 = P14_79094; ({ const Value t194428[] = {Value((-48.0)), Value(24.4), Value(2.6), Value(2.6), Value(false)}; invoke(t194427, NM(709), SITE(121921), t194428, uint32_t(5)); }); });
(void)({ const Value t194429 = P14_79094; ({ const Value t194430[] = {D9_79095}; invoke(t194429, NM(154), SITE(121922), t194430, uint32_t(1)); }); });
(void)({ const Value t194431[] = {P14_79094, D9_79095, Value(83.2), Value(30.0), Value(133.0)}; call(G.round11_3372, undefined, t194431, uint32_t(5)); });
(void)({ const Value t194432 = P14_79094; ({ const Value t194433[] = {TX(11408), listed({Value(16.0), Value(20.0), Value(23.0)}), Value(0.9)}; invoke(t194432, NM(169), SITE(121923), t194433, uint32_t(3)); }); });
Value V3_79097 = TX(11409);
(void)({ const Value t194434 = P14_79094; ({ const Value t194435[] = {V3_79097, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t194434, NM(169), SITE(121924), t194435, uint32_t(2)); }); });
for (Walk t194436(listed({Value(87.0), Value(89.6), Value(92.2)})); t194436.next();) { Value y_79103 = t194436.now();
(void)({ const Value t194437 = P14_79094; ({ const Value t194438[] = {glue({TX(11410), y_79103, TX(2296), Value((69.4 - ((num(y_79103) - 87.0) * 0.56))), TX(25), y_79103}), Value(0.5), TX(1408), Value(0.9)}; invoke(t194437, NM(1709), SITE(121925), t194438, uint32_t(4)); }); });
}
(void)({ const Value t194439 = P14_79094; ({ const Value t194440[] = {V3_79097, Value(0.35), TX(2299), Value(0.7)}; invoke(t194439, NM(1709), SITE(121926), t194440, uint32_t(4)); }); });
(void)({ const Value t194441 = P14_79094; ({ const Value t194442[] = {TX(11411), Value(89.0), Value(127.0), listed({listed({Value(0.0), TX(1400), Value(0.2)}), listed({Value(0.6), TX(1400), Value(0.06)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t194441, NM(1710), SITE(121927), t194442, uint32_t(4)); }); });
(void)({ const Value t194443 = P14_79094; ({ const Value t194444[] = {TX(11412), Value(0.5), TX(2299), Value(0.8)}; invoke(t194443, NM(1709), SITE(121928), t194444, uint32_t(4)); }); });
(void)({ const Value t194445 = P14_79094; ({ const Value t194446[] = {TX(11413), Value(0.5), TX(2299), Value(0.7)}; invoke(t194445, NM(156), SITE(121929), t194446, uint32_t(4)); }); });
Value W6_79098 = TX(11414);
(void)({ const Value t194447[] = {P14_79094, W6_79098, TX(11415), Value(100.0), Value(125.0), listed({listed({Value(25.0), Value(106.0), Value(19.0), Value(9.0)})})}; call(G.pane6_3375, undefined, t194447, uint32_t(6)); });
(void)({ const Value t194448 = P14_79094; ({ const Value t194449[] = {W6_79098, Value(0.5), TX(2304), Value(0.8)}; invoke(t194448, NM(156), SITE(121930), t194449, uint32_t(4)); }); });
{ double y_79104 = 103.0;
for (; (y_79104 < 124.0); (void)(y_79104 = (y_79104 + 3.0))) {
(void)({ const Value t194451 = P14_79094; ({ const Value t194452[] = {glue({TX(11416), Value(y_79104), TX(2314), Value((y_79104 + 1.4)), TX(11417), Value(y_79104)}), Value(0.16), listed({Value(120.0), Value(90.0), Value(60.0)}), Value(0.3)}; invoke(t194451, NM(156), SITE(121931), t194452, uint32_t(4)); }); });
} }
Value L2_79099 = TX(11418);
(void)({ const Value t194453 = P14_79094; ({ const Value t194454[] = {L2_79099, Value(83.0), Value(92.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.5), TX(1400), Value(0.02)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t194453, NM(192), SITE(121932), t194454, uint32_t(4)); }); });
(void)({ const Value t194455 = P14_79094; ({ const Value t194456[] = {TX(11419), Value(0.35), TX(1339), Value(0.7)}; invoke(t194455, NM(156), SITE(121933), t194456, uint32_t(4)); }); });
(void)({ const Value t194457 = P14_79094; ({ const Value t194458[] = {TX(11420), Value(0.55), TX(2299), Value(0.85)}; invoke(t194457, NM(156), SITE(121934), t194458, uint32_t(4)); }); });
(void)({ const Value t194459 = P14_79094; ({ const Value t194460[] = {({ const Value t194461[] = {Value(0.0), Value(95.0), Value(2.6), Value(1.7)}; call(G.ell_3370, undefined, t194461, uint32_t(4)); }), TX(2336)}; invoke(t194459, NM(154), SITE(121935), t194460, uint32_t(2)); }); });
(void)({ const Value t194462 = P14_79094; ({ const Value t194463[] = {({ const Value t194464[] = {Value(0.0), Value(95.0), Value(1.9), Value(1.2)}; call(G.ell_3370, undefined, t194464, uint32_t(4)); }), listed({Value(40.0), Value(60.0), Value(96.0)})}; invoke(t194462, NM(154), SITE(121936), t194463, uint32_t(2)); }); });
(void)({ const Value t194465 = P14_79094; ({ const Value t194466[] = {({ const Value t194467[] = {Value(0.0), Value(87.4), Value(1.1)}; call(G.ell_3370, undefined, t194467, uint32_t(3)); }), TX(1408)}; invoke(t194465, NM(154), SITE(121937), t194466, uint32_t(2)); }); });
(void)({ const Value t194468 = P14_79094; ({ const Value t194469[] = {({ const Value t194470[] = {Value(0.0), Value(87.4), Value(1.1)}; call(G.ell_3370, undefined, t194470, uint32_t(3)); }), Value(0.3), TX(2336), Value(0.8)}; invoke(t194468, NM(156), SITE(121938), t194469, uint32_t(4)); }); });
(void)({ const Value t194471 = P14_79094; ({ const Value t194472[] = {({ const Value t194473[] = {Value(42.0), Value(87.0), Value(19.0), Value(3.4), Value(0.3)}; call(G.box6_3371, undefined, t194473, uint32_t(5)); }), TX(2336), Value(0.9)}; invoke(t194471, NM(154), SITE(121939), t194472, uint32_t(3)); }); });
(void)({ const Value t194474 = P14_79094; ({ const Value t194475[] = {({ const Value t194476[] = {Value(38.6), Value(87.0), Value(11.4), Value(2.7), Value(0.2)}; call(G.box6_3371, undefined, t194476, uint32_t(5)); }), listed({Value(20.0), Value(23.0), Value(26.0)})}; invoke(t194474, NM(154), SITE(121940), t194475, uint32_t(2)); }); });
(void)({ const Value t194477 = P14_79094; ({ const Value t194478[] = {TX(11421), Value(79.0), Value(84.0), listed({listed({Value(0.0), TX(1621), Value(0.1)}), listed({Value(1.0), TX(1621), Value(0.5)})})}; invoke(t194477, NM(192), SITE(121941), t194478, uint32_t(4)); }); });
Value R3_79100 = TX(11422);
(void)({ const Value t194479 = P14_79094; ({ const Value t194480[] = {R3_79100, Value(59.0), Value(82.0), listed({listed({Value(0.0), TX(1400), Value(0.12)}), listed({Value(0.7), TX(1400), Value(0.26)}), listed({Value(1.0), TX(1621), Value(0.75)})})}; invoke(t194479, NM(192), SITE(121942), t194480, uint32_t(4)); }); });
(void)({ const Value t194481 = P14_79094; ({ const Value t194482[] = {TX(11423), Value(60.0), Value(82.0), listed({listed({Value(0.0), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1621), Value(0.7)})})}; invoke(t194481, NM(1710), SITE(121943), t194482, uint32_t(4)); }); });
(void)({ const Value t194483 = P14_79094; ({ const Value t194484[] = {R3_79100, Value(0.35), TX(2299), Value(0.5)}; invoke(t194483, NM(156), SITE(121944), t194484, uint32_t(4)); }); });
(void)({ const Value t194485 = P14_79094; ({ const Value t194486[] = {({ const Value t194487[] = {Value(0.0), Value(81.3), Value(24.0), Value(1.6), Value(0.4)}; call(G.box6_3371, undefined, t194487, uint32_t(5)); }), TX(1408)}; invoke(t194485, NM(154), SITE(121945), t194486, uint32_t(2)); }); });
Value T4_79101 = TX(11424);
(void)({ const Value t194488 = P14_79094; ({ const Value t194489[] = {T4_79101, listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t194488, NM(169), SITE(121946), t194489, uint32_t(2)); }); });
(void)({ const Value t194490 = P14_79094; ({ const Value t194491[] = {T4_79101, Value(0.4), TX(2299), Value(0.8)}; invoke(t194490, NM(1709), SITE(121947), t194491, uint32_t(4)); }); });
(void)({ const Value t194492 = P14_79094; ({ const Value t194493[] = {TX(23), TX(11425), listed({Value(118.0), Value(20.0), Value(24.0)})}; invoke(t194492, NM(217), SITE(121948), t194493, uint32_t(3)); }); });
(void)({ const Value t194494 = P14_79094; ({ const Value t194495[] = {TX(11426), listed({Value(186.0), Value(44.0), Value(42.0)}), Value(0.8)}; invoke(t194494, NM(169), SITE(121949), t194495, uint32_t(3)); }); });
for (Walk t194496(listed({Value(44.8), Value(57.6)})); t194496.next();) { Value x_79105 = t194496.now();
(void)({ const Value t194497 = P14_79094; ({ const Value t194498[] = {glue({TX(2295), x_79105, TX(11427), x_79105, TX(11428)}), Value(0.4), listed({Value(44.0), Value(10.0), Value(12.0)}), Value(0.8)}; invoke(t194497, NM(1709), SITE(121950), t194498, uint32_t(4)); }); });
}
{ double y_79106 = 70.0;
for (; (y_79106 < 78.0); (void)(y_79106 = (y_79106 + 1.3))) {
(void)({ const Value t194500 = P14_79094; ({ const Value t194501[] = {glue({TX(11429), Value(y_79106), TX(2296), Value((70.0 - (Jmax(0.0, (y_79106 - 70.0)) * 0.95))), TX(25), Value(y_79106)}), Value(0.2), TX(1408), Value(0.35)}; invoke(t194500, NM(1709), SITE(121951), t194501, uint32_t(4)); }); });
} }
(void)({ const Value t194502 = P14_79094; ({ const Value t194503[] = {TX(1711), TX(11430), listed({Value(214.0), Value(112.0), Value(34.0)})}; invoke(t194502, NM(217), SITE(121952), t194503, uint32_t(3)); }); });
(void)({ const Value t194504 = P14_79094; ({ const Value t194505[] = {TX(2329), TX(11431), listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t194504, NM(217), SITE(121953), t194505, uint32_t(3)); }); });
(void)({ const Value t194506 = P14_79094; ({ const Value t194507[] = {TX(11432), Value(60.0), Value(68.0), listed({listed({Value(0.0), TX(1408), Value(0.24)}), listed({Value(0.7), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t194506, NM(1710), SITE(121954), t194507, uint32_t(4)); }); });
(void)({ const Value t194508 = P14_79094; ({ const Value t194509[] = {TX(11433), Value(0.7), TX(1408), Value(0.9)}; invoke(t194508, NM(1709), SITE(121955), t194509, uint32_t(4)); }); });
(void)({ const Value t194510 = P14_79094; ({ const Value t194511[] = {Value(0.0), Value(69.6), Value(52.0), Value(11.0)}; invoke(t194510, NM(542), SITE(121956), t194511, uint32_t(4)); }); });
(void)({ const Value t194512 = P14_79094; ({ const Value t194513[] = {TX(11434), Value(50.0), Value(58.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(1.0), TX(1400), Value(0.0)})})}; invoke(t194512, NM(192), SITE(121957), t194513, uint32_t(4)); }); });
Value U2_79102 = ({ const Value t194514[] = {TX(11435)}; call(G.sym_3368, undefined, t194514, uint32_t(1)); });
(void)({ const Value t194515 = P14_79094; ({ const Value t194516[] = {U2_79102, listed({Value(30.0), Value(33.0), Value(35.0)})}; invoke(t194515, NM(154), SITE(121958), t194516, uint32_t(2)); }); });
(void)({ const Value t194517 = P14_79094; ({ const Value t194518[] = {U2_79102, Value(24.0), Value(50.0), listed({listed({Value(0.0), TX(1408), Value(0.7)}), listed({Value(0.3), TX(1408), Value(0.2)}), listed({Value(0.42), listed({Value(74.0), Value(79.0), Value(83.0)}), Value(0.5)}), listed({Value(0.56), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.3)}), listed({Value(0.92), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.7)})})}; invoke(t194517, NM(192), SITE(121959), t194518, uint32_t(4)); }); });
(void)({ const Value t194519 = P14_79094; ({ const Value t194520[] = {TX(11436), Value(0.5), TX(1408), Value(0.9)}; invoke(t194519, NM(156), SITE(121960), t194520, uint32_t(4)); }); });
(void)({ const Value t194521 = P14_79094; ({ const Value t194522[] = {TX(11437), Value(0.4), TX(2336), Value(0.55)}; invoke(t194521, NM(156), SITE(121961), t194522, uint32_t(4)); }); });
(void)({ const Value t194523 = P14_79094; ({ const Value t194524[] = {TX(11438), Value(0.9), TX(1408), Value(0.95)}; invoke(t194523, NM(156), SITE(121962), t194524, uint32_t(4)); }); });
(void)({ const Value t194525 = P14_79094; ({ const Value t194526[] = {TX(11439), Value(0.4), TX(2318), Value(0.8)}; invoke(t194525, NM(156), SITE(121963), t194526, uint32_t(4)); }); });
(void)({ const Value t194527 = P14_79094; ({ const Value t194528[] = {TX(11440), TX(1408), Value(0.45)}; invoke(t194527, NM(169), SITE(121964), t194528, uint32_t(3)); }); });
(void)({ const Value t194529 = P14_79094; ({ const Value t194530[] = {TX(11441), Value(0.35), TX(2318), Value(0.55)}; invoke(t194529, NM(1709), SITE(121965), t194530, uint32_t(4)); }); });
(void)({ const Value t194531 = P14_79094; ({ const Value t194532[] = {U2_79102, Value(0.35), TX(2299), Value(0.8)}; invoke(t194531, NM(156), SITE(121966), t194532, uint32_t(4)); }); });
(void)({ const Value t194533 = P14_79094; ({ const Value t194534[] = {({ const Value t194535[] = {Value(16.4), Value(51.4), Value(4.0), Value(1.8), Value(0.4)}; call(G.box6_3371, undefined, t194535, uint32_t(5)); }), TX(1408)}; invoke(t194533, NM(169), SITE(121967), t194534, uint32_t(2)); }); });
return undefined;
}
// draw 119420
Value w13547(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80052 = c[0]; Value L2_80053 = c[1]; Value X_80054 = c[2]; 
(void)({ const Value t200859 = P14_80052; ({ const Value t200860[] = {glue({TX(12589), ({ const Value t200861[] = {Value((num(L2_80053) - 4.0))}; call(G.N5_3479, undefined, t200861, uint32_t(1)); })}), Value(1.4), TX(1408), Value(0.7)}; invoke(t200859, NM(156), SITE(124217), t200860, uint32_t(4)); }); });
Value q2_80055 = ({ const Value t200862[] = {Value((num(L2_80053) * 0.5))}; call(X_80054, undefined, t200862, uint32_t(1)); });
(void)({ const Value t200863[] = {P14_80052, glue({TX(2295), ({ const Value t200864[] = {Value((num(q2_80055) * 0.62))}; call(G.N5_3479, undefined, t200864, uint32_t(1)); }), TX(8014), ({ const Value t200865[] = {Value((num(q2_80055) * 0.62))}; call(G.N5_3479, undefined, t200865, uint32_t(1)); }), TX(25), ({ const Value t200866[] = {Value((num(L2_80053) - 8.0))}; call(G.N5_3479, undefined, t200866, uint32_t(1)); })}), Value(0.3), Value(2.0)}; call(G.fold_3485, undefined, t200863, uint32_t(4)); });
(void)({ const Value t200867[] = {P14_80052, glue({TX(2295), ({ const Value t200868[] = {Value((num(q2_80055) * 0.12))}; call(G.N5_3479, undefined, t200868, uint32_t(1)); }), TX(12531), ({ const Value t200869[] = {Value((num(q2_80055) * 0.12))}; call(G.N5_3479, undefined, t200869, uint32_t(1)); }), TX(25), ({ const Value t200870[] = {Value((num(L2_80053) - 10.0))}; call(G.N5_3479, undefined, t200870, uint32_t(1)); })}), Value(0.2), Value(1.4)}; call(G.fold_3485, undefined, t200867, uint32_t(4)); });
(void)({ const Value t200871[] = {P14_80052, Value((num(q2_80055) * 0.62)), Value((num(q2_80055) * 0.62)), Value(0.0), add(L2_80053, Value(20.0)), Value(1.6), Value(9.0)}; call(G.swell_3480, undefined, t200871, uint32_t(7)); });
(void)({ const Value t200872 = P14_80052; ({ const Value t200873[] = {({ const Value t200874[] = {Value(((-num(q2_80055)) * 0.5)), Value((num(L2_80053) - 9.0)), Value((num(q2_80055) * 0.5)), Value((num(L2_80053) - 5.0)), Value(1.5)}; call(G.box7_3488, undefined, t200874, uint32_t(5)); }), TX(1407), Value(0.9)}; invoke(t200872, NM(154), SITE(124218), t200873, uint32_t(3)); }); });
(void)({ const Value t200875 = P14_80052; ({ const Value t200876[] = {glue({TX(2295), ({ const Value t200877[] = {Value(((-num(q2_80055)) * 0.5))}; call(G.N5_3479, undefined, t200877, uint32_t(1)); }), TX(25), ({ const Value t200878[] = {Value((num(L2_80053) - 9.6))}; call(G.N5_3479, undefined, t200878, uint32_t(1)); }), TX(2296), ({ const Value t200879[] = {Value((num(q2_80055) * 0.5))}; call(G.N5_3479, undefined, t200879, uint32_t(1)); }), TX(25), ({ const Value t200880[] = {Value((num(L2_80053) - 9.6))}; call(G.N5_3479, undefined, t200880, uint32_t(1)); })}), Value(0.5), TX(1408), Value(0.7)}; invoke(t200875, NM(156), SITE(124219), t200876, uint32_t(4)); }); });
for (Walk t200881(listed({Value(0.12), Value(0.88)})); t200881.next();) { Value y_80056 = t200881.now();
{ double i_80057 = 0.0;
for (; (i_80057 < 5.0); (i_80057 = (i_80057 + 1.0))) {
(void)({ const Value t200883 = P14_80052; ({ const Value t200884[] = {({ const Value t200885[] = {Value(((num(q2_80055) * (0.2 + (i_80057 * 0.16))) - 0.8)), Value(((num(L2_80053) * num(y_80056)) - 0.8)), Value(((num(q2_80055) * (0.2 + (i_80057 * 0.16))) + 0.8)), Value(((num(L2_80053) * num(y_80056)) + 0.8)), Value(0.79)}; call(G.box7_3488, undefined, t200885, uint32_t(5)); }), TX(2317), Value(0.8)}; invoke(t200883, NM(169), SITE(124220), t200884, uint32_t(3)); }); });
} }
}
return undefined;
}
// free 119930
Value w13606(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value m3_80348 = c[0]; 
if (truthy(m3_80348)) {
(void)({ const Value t201586 = get(self, NM(3004), SITE(124363)); ({ const Value t201587[] = {listed({TX(4347), get(m3_80348, NM(1), SITE(124364))})}; invoke(t201586, NM(5), SITE(124365), t201587, uint32_t(1)); }); });
}
return undefined;
}
// function 120549
Value w13675(const Call& c) { (void)c;     Value a2_80546 = c[0]; Value b_80547 = c[1]; 
return Value(({ Value t202340 = get(b_80547, NM(305), SITE(125172)); (num(t202340) - num(get(a2_80546, NM(305), SITE(125173)))); }));
}
// P14 121088
Value f13732(Value X_80959, Value o_80960, Value u_80961, Value v_80962, Value c2_80963, Value a2_80964, Value T4_80953, Box* n3_80956, Value eye3_80954, Value F6_80955, Value w_80952, Value dark4_80948) { 
Value e_80965 = ({ const Value t203170 = T4_80953; ({ const Value t203171[] = {X_80959, Value(object())}; invoke(t203170, NM(6), SITE(125783), t203171, uint32_t(2)); }); }); double i_80966 = (num(n3_80956->v) * 9.0);
(void)({ const double t203174 = ({ Value t203173 = ({ Value t203172 = get(e_80965, NM(0), SITE(125784)); add(t203172, Value((std::cos(num(get(e_80965, NM(100), SITE(125785)))) * num(o_80960)))); }); (num(t203173) - num(element(eye3_80954, 0.0))); }); put(F6_80955, Value(i_80966), Value(t203174)); t203174; });
(void)({ const double t203178 = ({ Value t203177 = add(({ const Value t203175 = w_80952; ({ const Value t203176[] = {X_80959}; invoke(t203175, NM(338), SITE(125786), t203176, uint32_t(1)); }); }), Value(0.2)); (num(t203177) - num(element(eye3_80954, 1.0))); }); put(F6_80955, Value((i_80966 + 1.0)), Value(t203178)); t203178; });
(void)({ const double t203181 = ({ Value t203180 = ({ Value t203179 = get(e_80965, NM(74), SITE(125787)); add(t203179, Value((std::sin(num(get(e_80965, NM(100), SITE(125788)))) * num(o_80960)))); }); (num(t203180) - num(element(eye3_80954, 2.0))); }); put(F6_80955, Value((i_80966 + 2.0)), Value(t203181)); t203181; });
(void)({ const Value t203182 = u_80961; put(F6_80955, Value((i_80966 + 3.0)), t203182); t203182; });
(void)({ const Value t203183 = v_80962; put(F6_80955, Value((i_80966 + 4.0)), t203183); t203183; });
{ double k_80967 = 0.0;
for (; (k_80967 < 3.0); (k_80967 = (k_80967 + 1.0))) {
(void)({ double t203186 = ((i_80966 + 5.0) + k_80967); ({ const double t203185 = (num(element(c2_80963, k_80967)) / 255.0); put(F6_80955, Value(t203186), Value(t203185)); t203185; }); });
} }
(void)({ const double t203187 = (num(a2_80964) * num(dark4_80948)); put(F6_80955, Value((i_80966 + 8.0)), Value(t203187)); t203187; });
(n3_80956->v = Value((num(n3_80956->v) + 1.0)));
return undefined;
}
// function 122077
Value w13806(const Call& c) { Globals& G = *now_; (void)c;   const Value here3_81477 = c.fn->held_()[0];  Value q2_81482 = c[0]; Value i_81483 = c[1]; 
return ({ const Value t204586[] = {q2_81482, element(listed({Value(228.0), Value(235.0), Value(242.0)}), i_81483), ({ const Value t204587[] = {({ const Value t204588 = get(here3_81477, NM(816), SITE(127087)); truthy(t204588) ? t204588 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t204587, uint32_t(3)); })}; call(G.mix_26, undefined, t204586, uint32_t(3)); });
}
// function 122391
Value w13833(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value gl_81574 = c.fn->held_()[0]; const Value sc_81607 = c.fn->held_()[1]; const Value s2_81573 = c.fn->held_()[2]; const Value eye3_81595 = c.fn->held_()[3]; const Value lit6_81608 = c.fn->held_()[4];  Value w2_81680 = c[0]; 
(void)({ const Value t205395 = gl_81574; ({ const Value t205396[] = {TX(12625), listed({Value(0.0), Value(0.0), Value(1000000.0), w2_81680})}; invoke(t205395, NM(150), SITE(127807), t205396, uint32_t(2)); }); });
for (Walk t205397(({ const Value t205402 = ({ const Value t205400 = ({ Arr* t205398 = array(1); spread(t205398, ({ const Value t205399 = get(sc_81607, NM(305), SITE(127808)); invoke(t205399, NM(1114), SITE(127809), nullptr, uint32_t(0)); })); Value{t205398}; }); ({ const Value t205401[] = {Value(function(w13834, "", 1, {s2_81573}, 2))}; invoke(t205400, NM(4), SITE(127810), t205401, uint32_t(1)); }); }); ({ const Value t205403[] = {Value(function(w13835, "", 2, {}, 2))}; invoke(t205402, NM(21), SITE(127811), t205403, uint32_t(1)); }); })); t205397.next();) { Value q2_81684 = t205397.now();
{
(void)({ const Value t205404 = gl_81574; ({ const Value t205405[] = {get(q2_81684, NM(93), SITE(127812))}; invoke(t205404, NM(887), SITE(127813), t205405, uint32_t(1)); }); });
(void)f13830(q2_81684, gl_81574, lit6_81608);
Value e_81685 = ({ const Value t205406 = self; ({ const Value t205407[] = {q2_81684, eye3_81595}; invoke(t205406, NM(3104), SITE(127814), t205407, uint32_t(2)); }); }); double d_81686 = ({ const double t205409 = ({ Value t205408 = element(e_81685, 0.0); Jhypot(num(t205408), num(element(e_81685, 2.0))); }); truthy(t205409) ? t205409 : 1.0; });
(void)({ const Value t205410 = gl_81574; ({ const Value t205411[] = {TX(2292), e_81685}; invoke(t205410, NM(150), SITE(127815), t205411, uint32_t(2)); }); });
(void)({ const Value t205412 = gl_81574; ({ const Value t205413[] = {TX(490), (truthy(get(q2_81684, NM(946), SITE(127819))) ? listed({Value(0.0), Value(0.0)}) : (truthy(get(q2_81684, NM(605), SITE(127818))) ? listed({Value(std::sin(num(get(q2_81684, NM(100), SITE(127816))))), Value((-std::cos(num(get(q2_81684, NM(100), SITE(127817))))))}) : listed({Value(((-num(element(e_81685, 2.0))) / d_81686)), Value((num(element(e_81685, 0.0)) / d_81686))})))}; invoke(t205412, NM(150), SITE(127820), t205413, uint32_t(2)); }); });
(void)({ const Value t205414 = gl_81574; ({ const Value t205415[] = {get(q2_81684, NM(191), SITE(127821))}; invoke(t205414, NM(271), SITE(127822), t205415, uint32_t(1)); }); });
}
}
return undefined;
}
// function 122445
Value w13843(const Call& c) { (void)c;     Value q2_81696 = c[0]; 
return Value((num(q2_81696) * 0.09));
}
// function 122687
Value w13861(const Call& c) { (void)c;   const Value po_81831 = c.fn->held_()[0];  const Value t205812 = listOf(c[0]); Value l_81839 = element(t205812, 1.0); Value i_81840 = c[1]; 
return ({ const Value t205813 = po_81831; ({ const Value t205814[] = {({ const Value t205815 = l_81839; ({ const Value t205816[] = {Value(0.0), Value(4.0)}; invoke(t205815, NM(187), SITE(128206), t205816, uint32_t(2)); }); }), Value((num(i_81840) * 4.0))}; invoke(t205813, NM(150), SITE(128207), t205814, uint32_t(2)); }); });
}
// heat 122845
Value w13893(const Call& c) { (void)c;     Value p_81960 = c[0]; Value x_81961 = c[1]; Value y_81962 = c[2]; Value h4_81963 = c[3]; Value c2_81964 = c[4]; Value w_81965 = c[5]; 
double q2_81966 = (num(h4_81963) / 2.0);
(void)({ const Value t206017 = p_81960; ({ const Value t206018[] = {c2_81964, w_81965, x_81961, Value((num(y_81962) - q2_81966)), x_81961, add(y_81962, Value((q2_81966 * 0.3)))}; invoke(t206017, NM(195), SITE(128394), t206018, uint32_t(6)); }); });
(void)({ const Value t206019 = p_81960; ({ const Value t206020[] = {c2_81964, w_81965, x_81961, Value((num(y_81962) - (q2_81966 * 0.8))), add(x_81961, Value((q2_81966 * 0.5))), Value((num(y_81962) - (q2_81966 * 0.8)))}; invoke(t206019, NM(195), SITE(128395), t206020, uint32_t(6)); }); });
(void)({ const Value t206021 = p_81960; ({ const Value t206022[] = {c2_81964, w_81965, x_81961, Value((num(y_81962) - (q2_81966 * 0.3))), add(x_81961, Value((q2_81966 * 0.5))), Value((num(y_81962) - (q2_81966 * 0.3)))}; invoke(t206021, NM(195), SITE(128396), t206022, uint32_t(6)); }); });
(void)({ const Value t206023 = p_81960; ({ const Value t206024[] = {x_81961, add(y_81962, Value((q2_81966 * 0.35))), Value((q2_81966 * 0.26)), c2_81964}; invoke(t206023, NM(207), SITE(128397), t206024, uint32_t(4)); }); });
for (Walk t206025(listed({Value((-1.0)), Value(1.0)})); t206025.next();) { Value m3_81967 = t206025.now();
(void)({ const Value t206026 = p_81960; ({ const Value t206027[] = {c2_81964, w_81965, add(x_81961, Value(((num(m3_81967) * q2_81966) * 0.45))), add(y_81962, Value((q2_81966 * 0.55))), add(x_81961, Value(((num(m3_81967) * q2_81966) * 0.75))), add(y_81962, Value((q2_81966 * 0.4))), add(x_81961, Value((num(m3_81967) * q2_81966))), add(y_81962, Value((q2_81966 * 0.55)))}; invoke(t206026, NM(195), SITE(128398), t206027, uint32_t(8)); }); });
}
(void)({ const Value t206028 = p_81960; ({ const Value t206029[] = {c2_81964, w_81965, Value((num(x_81961) - q2_81966)), add(y_81962, Value(q2_81966)), Value((num(x_81961) - (q2_81966 * 0.5))), add(y_81962, Value((q2_81966 * 0.82))), x_81961, add(y_81962, Value(q2_81966)), add(x_81961, Value((q2_81966 * 0.5))), add(y_81962, Value((q2_81966 * 0.82))), add(x_81961, Value(q2_81966)), add(y_81962, Value(q2_81966))}; invoke(t206028, NM(195), SITE(128399), t206029, uint32_t(12)); }); });
return undefined;
}
// large 123296
Value w13928(const Call& c) { Globals& G = *now_; (void)c;     Value i_82146 = c[0]; 
Value q2_82147 = ({ const Value t206323 = G.mains_3633; ({ const Value t206324[] = {i_82146}; invoke(t206323, NM(147), SITE(128639), t206324, uint32_t(1)); }); });
if (!truthy(q2_82147)) {
(void)({ const Value t206325 = G.mains_3633; ({ const Value t206326[] = {i_82146, (q2_82147 = ({ const Value t206330 = ({ const Value t206328 = ({ const Value t206327[] = {i_82146}; call(G.norm2_3632, undefined, t206327, uint32_t(1)); }); ({ const Value t206329[] = {Value(function(w13929, "", 1, {}, 2))}; invoke(t206328, NM(4), SITE(128640), t206329, uint32_t(1)); }); }); ({ const Value t206331[] = {Value(function(w13930, "", 1, {}, 2))}; invoke(t206330, NM(41), SITE(128641), t206331, uint32_t(1)); }); }))}; invoke(t206325, NM(150), SITE(128642), t206326, uint32_t(2)); }); });
}
return q2_82147;
}
// function 123469
Value w13957(const Call& c) { (void)c;   const Value g_82256 = c.fn->held_()[0]; const Value ink_82235 = c.fn->held_()[1]; const Value tone3_82227 = c.fn->held_()[2]; const Value glow3_82228 = c.fn->held_()[3];  const Value t206616 = listOf(c[0]); Value a2_82257 = element(t206616, 0.0); Value q2_82258 = element(t206616, 1.0); 
return ({ const Value t206617 = g_82256; ({ const Value t206618[] = {a2_82257, f13955(q2_82258, undefined, undefined, tone3_82227, glow3_82228)}; invoke(t206617, NM(226), SITE(128935), t206618, uint32_t(2)); }); });
}
// top 123854
Value w13992(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_82531 = c[0]; 
const Value t207199 = listOf(get(self, NM(195), SITE(129477))); Value a2_82532 = element(t207199, 0.0); Value b_82533 = element(t207199, 1.0); Value c2_82534 = element(t207199, 2.0);
if ((({ Value t207200 = element(b_82533, 0.0); (num(t207200) - num(element(a2_82532, 0.0))); }) < 1.0)) {
return ({ const Value t207201[] = {element(b_82533, 1.0), element(c2_82534, 1.0), Value(({ double t207203 = (num(u_82531) - num(element(b_82533, 0.0))); (t207203 / ({ Value t207202 = element(c2_82534, 0.0); (num(t207202) - num(element(b_82533, 0.0))); })); }))}; call(G.mix9_3644, undefined, t207201, uint32_t(3)); });
}
return (less(u_82531, element(b_82533, 0.0), 0) ? ({ const Value t207204[] = {element(a2_82532, 1.0), element(b_82533, 1.0), Value(({ double t207206 = (num(u_82531) - num(element(a2_82532, 0.0))); (t207206 / ({ Value t207205 = element(b_82533, 0.0); (num(t207205) - num(element(a2_82532, 0.0))); })); }))}; call(G.mix9_3644, undefined, t207204, uint32_t(3)); }) : ({ const Value t207207[] = {element(b_82533, 1.0), element(c2_82534, 1.0), Value(({ double t207209 = (num(u_82531) - num(element(b_82533, 0.0))); (t207209 / ({ Value t207208 = element(c2_82534, 0.0); (num(t207208) - num(element(b_82533, 0.0))); })); }))}; call(G.mix9_3644, undefined, t207207, uint32_t(3)); }));
}
// also 124521
Value w14063(const Call& c) { (void)c;     Value P14_82821 = c[0]; Value near11_82822 = c[1]; Value far6_82823 = c[2]; 
Value r_82824 = listed({Value(80.4), Value((-29.0))});
(void)({ const Value t208145 = P14_82821; ({ const Value t208146[] = {({ const Value t208147 = far6_82823; ({ const Value t208148[] = {({ const Value t208151 = ({ const Value t208149 = far6_82823; ({ const Value t208150[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t208149, NM(40), SITE(129951), t208150, uint32_t(3)); }); }); ({ const Value t208152[] = {Value(function(w14064, "", 2, {r_82824}, 2))}; invoke(t208151, NM(41), SITE(129952), t208152, uint32_t(1)); }); })}; invoke(t208147, NM(571), SITE(129953), t208148, uint32_t(1)); }); }), TX(2336)}; invoke(t208145, NM(154), SITE(129954), t208146, uint32_t(2)); }); });
(void)({ const Value t208153 = P14_82821; ({ const Value t208154[] = {({ const Value t208155 = far6_82823; ({ const Value t208156[] = {({ const Value t208159 = ({ const Value t208157 = far6_82823; ({ const Value t208158[] = {Value(0.0), Value(0.0), Value(1.0)}; invoke(t208157, NM(40), SITE(129955), t208158, uint32_t(3)); }); }); ({ const Value t208160[] = {Value(function(w14065, "", 2, {r_82824}, 2))}; invoke(t208159, NM(41), SITE(129956), t208160, uint32_t(1)); }); })}; invoke(t208155, NM(571), SITE(129957), t208156, uint32_t(1)); }); }), TX(1408)}; invoke(t208153, NM(154), SITE(129958), t208154, uint32_t(2)); }); });
for (Walk t208161(listed({Value((-1.5)), Value(0.0), Value(1.5)})); t208161.next();) { Value y_82829 = t208161.now();
(void)({ const Value t208162 = P14_82821; ({ const Value t208163[] = {({ const Value t208164 = far6_82823; ({ const Value t208165[] = {listed({listed({Value(({ Value t208166 = element(r_82824, 0.0); (num(t208166) - std::sqrt((9.6 - (num(y_82829) * num(y_82829))))); })), add(element(r_82824, 1.0), y_82829)}), listed({({ Value t208167 = element(r_82824, 0.0); add(t208167, Value(std::sqrt((9.6 - (num(y_82829) * num(y_82829)))))); }), add(element(r_82824, 1.0), y_82829)})}), Value(false)}; invoke(t208164, NM(571), SITE(129959), t208165, uint32_t(2)); }); }), Value(0.4), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.9)}; invoke(t208162, NM(156), SITE(129960), t208163, uint32_t(4)); }); });
}
return undefined;
}
// tube7 124768
Value f14085(Value t_82888, double w_82889, Value P14_82885, Value D9_82884) { 
(void)({ const Value t208515 = P14_82885; ({ const Value t208516[] = {({ const Value t208517 = D9_82884; ({ const Value t208518[] = {t_82888, Value(false)}; invoke(t208517, NM(571), SITE(130128), t208518, uint32_t(2)); }); }), Value((w_82889 + 0.6)), TX(1408), Value(0.35)}; invoke(t208515, NM(156), SITE(130129), t208516, uint32_t(4)); }); });
(void)({ const Value t208519 = P14_82885; ({ const Value t208520[] = {({ const Value t208521 = D9_82884; ({ const Value t208522[] = {t_82888, Value(false)}; invoke(t208521, NM(571), SITE(130130), t208522, uint32_t(2)); }); }), Value(w_82889), listed({Value(168.0), Value(173.0), Value(176.0)}), Value(1.0)}; invoke(t208519, NM(156), SITE(130131), t208520, uint32_t(4)); }); });
(void)({ const Value t208523 = P14_82885; ({ const Value t208524[] = {({ const Value t208525 = D9_82884; ({ const Value t208526[] = {t_82888, Value(false)}; invoke(t208525, NM(571), SITE(130132), t208526, uint32_t(2)); }); }), Value((w_82889 * 0.72)), listed({Value(204.0), Value(208.0), Value(210.0)}), Value(1.0)}; invoke(t208523, NM(156), SITE(130133), t208524, uint32_t(4)); }); });
(void)({ const Value t208527 = P14_82885; ({ const Value t208528[] = {({ const Value t208529 = D9_82884; ({ const Value t208530[] = {t_82888, Value(false)}; invoke(t208529, NM(571), SITE(130134), t208530, uint32_t(2)); }); }), Value((w_82889 * 0.3)), listed({Value(236.0), Value(239.0), Value(240.0)}), Value(0.8)}; invoke(t208527, NM(156), SITE(130135), t208528, uint32_t(4)); }); });
return undefined;
}
// function 127176
Value w14378(const Call& c) { (void)c;   const Value o_83661 = c.fn->held_()[0];  Value p3_83663 = c[0]; 
return f4160(p3_83663, o_83661);
}
// m3 127641
Value f14425(Value s2_83896) { 
return (truthy(s2_83896) ? ({ const Value t211448 = ({ const Value t211446 = s2_83896; ({ const Value t211447[] = {TX(183)}; invoke(t211446, NM(45), SITE(131973), t211447, uint32_t(1)); }); }); ({ const Value t211449[] = {Value(function(w14426, "", 1, {}, 2))}; invoke(t211448, NM(41), SITE(131974), t211449, uint32_t(1)); }); }) : null);
}
// stuck 128983
Value w14537(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_84356 = c[0]; 
return Value((((!!truthy(get(self, NM(2003), SITE(133051))) && less(get(get(self, NM(2003), SITE(133052)), NM(1838), SITE(133053)), Value(0.0), 1)) || less(get(t_84356, NM(1780), SITE(133054)), Value(0.0), 2)) || less(get(t_84356, NM(1800), SITE(133055)), Value(0.0), 2)));
}
// function 129838
Value w14579(const Call& c) { (void)c;   const Value x_84774 = c.fn->held_()[0]; const Value P14_84782 = c.fn->held_()[1]; const Value k_84777 = c.fn->held_()[2]; const Value hx7_84787 = c.fn->held_()[3]; const double C1_84785 = num(c.fn->held_()[4]); const double S110_84786 = num(c.fn->held_()[5]); const double hy2_84788 = num(c.fn->held_()[6]);  Value p_84803 = c[0]; 
return ({ const Value t214347 = x_84774; ({ Arr* t214348 = array(1); spread(t214348, f14576(p_84803, 0.012, P14_84782, k_84777, hx7_84787, C1_84785, S110_84786, hy2_84788)); const Value t214348r = invoke(t214347, NM(138), SITE(134293), t214348->a, uint32_t(t214348->n)); keep(t214348); t214348r; }); });
}
// clamp19 130184
Value w14600(const Call& c) { (void)c;     Value x_84951 = c[0]; Value t214829 = c[1]; if (t214829.undef()) t214829 = Value(0.0); Value a2_84952 = t214829; Value t214830 = c[2]; if (t214830.undef()) t214830 = Value(1.0); Value b_84953 = t214830; 
return (less(x_84951, a2_84952, 0) ? a2_84952 : (less(x_84951, b_84953, 1) ? b_84953 : x_84951));
}
// pace 130335
Value w14615(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_85006 = c[0]; Value v_85007 = c[1]; 
Value m3_85008 = get(self, NM(191), SITE(134911));
if (truthy(m3_85008)) {
{
(void)({ const bool t215033 = true; set(self, NM(3251), Value(t215033), SITE(134912)); t215033; });
(void)({ const Value t215034 = x_85006; set(m3_85008, NM(0), t215034, SITE(134913)); t215034; });
(void)({ const Value t215035 = v_85007; set(m3_85008, NM(2367), t215035, SITE(134914)); t215035; });
(void)({ const double t215037 = ({ const double t215036 = 0.0; set(m3_85008, NM(32), Value(t215036), SITE(134915)); t215036; }); set(m3_85008, NM(3252), Value(t215037), SITE(134916)); t215037; });
}
}
return undefined;
}
// wants 130934
Value w14652(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!truthy(get(get(self, NM(93), SITE(135621)), NM(892), SITE(135622))));
}
// three 131175
Value w14681(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(!!truthy(({ Value t216244; t216244 = ({ const Value t216245 = get(self, NM(3277), SITE(136055)); if (t216245.none()) goto L216243; get(t216245, NM(2235), SITE(136056)); }); L216243: t216244; })));
}
// all5 131698
Value w14747(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t217065 = G.store4_3941; ({ const Value t217066[] = {TX(2534), Value(object())}; invoke(t217065, NM(147), SITE(136897), t217066, uint32_t(2)); }); });
}
// called 131704
Value w14750(const Call& c) { Globals& G = *now_; (void)c;     Value c2_85766 = c[0]; 
return ({ const Value t217078 = ({ const Value t217077[] = {get(c2_85766, NM(78), SITE(136903))}; call(G.own6_3947, undefined, t217077, uint32_t(1)); }); truthy(t217078) ? t217078 : get(get(c2_85766, NM(1175), SITE(136904)), NM(18), SITE(136905)); });
}
// function 133394
Value w15000(const Call& c) { Globals& G = *now_; (void)c;     Value e_86361 = c[0]; 
return Value((({ double t219736 = ({ Value t219733 = ({ const Value t219730[] = {e_86361, TX(13520), TX(13521)}; call(G.at9_3983, undefined, t219730, uint32_t(3)); }); (num(t219733) * num(({ const Value t219731 = e_86361; ({ const Value t219732[] = {Value((-1.0)), Value(4.0)}; invoke(t219731, NM(350), SITE(139268), t219732, uint32_t(2)); }); }))); }); (t219736 * num((equal(get(e_86361, NM(348), SITE(139270)), TX(13521)) ? Value(0.7) : ({ const Value t219734 = e_86361; ({ const Value t219735[] = {Value(270.0), Value(110.0)}; invoke(t219734, NM(368), SITE(139269), t219735, uint32_t(2)); }); })))); }) * 0.9));
}
// function 133499
Value w15097(const Call& c) { (void)c;     Value e_86458 = c[0]; 
return Value((truthy(get(e_86458, NM(392), SITE(139596))) ? 0.35 : 0.0));
}
// function 133621
Value w15161(const Call& c) { (void)c;     Value e_86530 = c[0]; 
return Value((({ Value t220729 = ({ const Value t220725 = e_86530; ({ const Value t220726[] = {TX(137)}; invoke(t220725, NM(6), SITE(139724), t220726, uint32_t(1)); }); }); (num(t220729) * num(add(({ const Value t220727 = e_86530; ({ const Value t220728[] = {Value((-7.0)), Value((-2.0))}; invoke(t220727, NM(350), SITE(139725), t220728, uint32_t(2)); }); }), Value(0.2)))); }) * 1.0));
}
// function 133630
Value w15170(const Call& c) { (void)c;     Value e_86539 = c[0]; 
return Value((({ Value t220794 = ({ Value t220791 = ({ Value t220788 = ({ const Value t220784 = e_86539; ({ const Value t220785[] = {TX(13504), TX(1617)}; invoke(t220784, NM(6), SITE(139755), t220785, uint32_t(2)); }); }); add(t220788, Value((0.5 * num(({ const Value t220786 = e_86539; ({ const Value t220787[] = {TX(177), TX(1684), TX(13505)}; invoke(t220786, NM(6), SITE(139756), t220787, uint32_t(3)); }); }))))); }); add(t220791, Value((equal(get(e_86539, NM(62), SITE(139758)), TX(12)) ? (0.12 * num(({ const Value t220789 = e_86539; ({ const Value t220790[] = {TX(1708)}; invoke(t220789, NM(6), SITE(139757), t220790, uint32_t(1)); }); }))) : 0.0))); }); (num(t220794) * num(({ const Value t220792 = e_86539; ({ const Value t220793[] = {Value((-1.0)), Value(4.0)}; invoke(t220792, NM(350), SITE(139759), t220793, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133675
Value w15212(const Call& c) { (void)c;     Value e_86581 = c[0]; 
return Value((({ Value t221088 = ({ Value t221084 = get(e_86581, NM(292), SITE(139919)); add(t221084, Value((0.5 * num(get(e_86581, NM(3416), SITE(139920)))))); }); (num(t221088) * num(({ Value t221087 = ({ const Value t221085 = e_86581; ({ const Value t221086[] = {TX(77), TX(1760)}; invoke(t221085, NM(6), SITE(139921), t221086, uint32_t(2)); }); }); add(t221087, Value((0.5 * double(equal(get(e_86581, NM(348), SITE(139922)), TX(13524)))))); }))); }) * 0.55));
}
// function 134092
Value w15335(const Call& c) { (void)c;   const Value old2_86812 = c.fn->held_()[0];  Value k2_86825 = c[0]; 
return Value(less(({ const Value t222316[] = {k2_86825}; call(old2_86812, undefined, t222316, uint32_t(1)); }), Value(64.0), 1));
}
// where 134650
Value w15399(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_87086 = c[0]; Value L2_87087 = c[1]; Value look7_87088 = c[2]; 
double dx_87089 = (({ Value t223269 = get(q2_87086, NM(0), SITE(141755)); (num(t223269) - num(({ const Value t223268 = ({ Value t223266; t223266 = ({ const Value t223267 = get(L2_87087, NM(815), SITE(141756)); if (t223267.none()) goto L223265; get(t223267, NM(0), SITE(141757)); }); L223265: t223266; }); !t223268.none() ? t223268 : Value(0.0); }))); }) - num(look7_87088)); double d_87090 = Jhypot(dx_87089, 13.0);
return listed({({ const Value t223270[] = {Value((dx_87089 / 16.0)), Value((-0.9)), Value(0.9)}; call(G.lim5_4015, undefined, t223270, uint32_t(3)); }), Value(((-20.0) * std::log10((d_87090 / 13.0))))});
}
// function 134941
Value w15432(const Call& c) { (void)c;   const Value p_87198 = c.fn->held_()[0];  Value v2_87203 = c[0]; 
return ({ const bool t223683 = !equal(get(get(v2_87203, NM(571), SITE(142167)), NM(1960), SITE(142168)), TX(190)); !t223683 ? Value(t223683) : ({ const Value t223682 = f15431(p_87198); truthy(t223682) ? t223682 : Value(!truthy(f15431(get(v2_87203, NM(571), SITE(142169))))); }); });
}
// whereabouts 135124
Value w15453(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_87259 = c[0]; 
Value p_87260 = get(v_87259, NM(571), SITE(142434)); Value e_87261 = ({ const Value t223914 = get(get(self, NM(3465), SITE(142435)), NM(586), SITE(142436)); truthy(t223914) ? t223914 : made(SHAPE(2140), {Value(15.0), TX(12), TX(191)}); }); double dx_87262 = ({ Value t223915 = get(get(p_87260, NM(6), SITE(142437)), NM(0), SITE(142438)); (num(t223915) - num(get(get(self, NM(3465), SITE(142439)), NM(1680), SITE(142440)))); }); double d_87263 = Jmax(5.0, ({ Value t223916 = get(get(p_87260, NM(6), SITE(142441)), NM(74), SITE(142442)); Jhypot({dx_87262, num(t223916), num(get(get(p_87260, NM(6), SITE(142443)), NM(155), SITE(142444)))}); })); Value t_87264 = get(self, NM(93), SITE(142445)); double sway_87265 = (Jmin(3.2, (d_87263 / 260.0)) * ({ double t223921 = ({ double t223919 = (std::sin(num(({ double t223917 = (num(t_87264) * 0.83); add(Value(t223917), get(p_87260, NM(72), SITE(142446))); }))) * 0.5); (t223919 + (std::sin(({ double t223918 = (num(t_87264) * 2.1); (t223918 + (num(get(p_87260, NM(72), SITE(142447))) * 3.0)); })) * 0.3)); }); (t223921 + (std::sin(({ double t223920 = (num(t_87264) * 0.31); (t223920 + (num(get(p_87260, NM(72), SITE(142448))) * 7.0)); })) * 0.5)); }));
return made(SHAPE(2141), {Value(d_87263), ({ const Value t223922[] = {Value(({ double t223928 = (num(({ const Value t223923 = self; ({ const Value t223924[] = {Value(dx_87262), get(get(p_87260, NM(6), SITE(142449)), NM(74), SITE(142450)), get(p_87260, NM(127), SITE(142451))}; invoke(t223923, NM(3493), SITE(142452), t223924, uint32_t(3)); }); })) * 0.85); (t223928 * (1.0 - ({ Value t223927 = ({ const Value t223925 = get(p_87260, NM(263), SITE(142453)); truthy(t223925) ? t223925 : Value(0.0); }); (num(t223927) / num(add(add(Value(d_87263), ({ const Value t223926 = get(p_87260, NM(263), SITE(142454)); truthy(t223926) ? t223926 : Value(0.0); })), Value(1.0)))); }))); })), Value((-1.0)), Value(1.0)}; call(G.lim5_4015, undefined, t223922, uint32_t(3)); }), Value(({ double t223930 = (({ Value t223929 = get(p_87260, NM(871), SITE(142455)); (num(t223929) - (14.0 * std::log10((d_87263 / num(get(p_87260, NM(277), SITE(142456))))))); }) + (sway_87265 * 0.8)); (t223930 + (8.0 * num(get(get(self, NM(3465), SITE(142457)), NM(764), SITE(142458))))); })), Value(({ double t223937 = ({ Value t223934 = get(e_87261, NM(70), SITE(142459)); f4233(Value(d_87263), t223934, ({ Value t223933 = ({ Value t223931 = G.HUMID_4026; element(t223931, get(self, NM(62), SITE(142460))); }); add(t223933, Value((20.0 * num(({ const Value t223932[] = {Value((num(get(self, NM(69), SITE(142461))) * 2.0))}; call(G.lim5_4015, undefined, t223932, uint32_t(1)); }))))); })); }); (t223937 * num(({ const Value t223935 = self; ({ const Value t223936[] = {Value(d_87263), get(p_87260, NM(72), SITE(142462))}; invoke(t223935, NM(3494), SITE(142463), t223936, uint32_t(2)); }); }))); })), ({ const Value t223938 = self; ({ const Value t223939[] = {Value(d_87263), get(get(p_87260, NM(6), SITE(142464)), NM(155), SITE(142465))}; invoke(t223938, NM(336), SITE(142466), t223939, uint32_t(2)); }); }), Value(({ Value t223941 = add(get(({ Value t223940 = G.ECHO_4007; element(t223940, get(e_87261, NM(3431), SITE(142467))); }), NM(463), SITE(142468)), Value((7.0 * std::log10((d_87263 / 300.0))))); (num(t223941) - (truthy(get(e_87261, NM(3430), SITE(142469))) ? 9.0 : 0.0)); })), (truthy(get(p_87260, NM(2367), SITE(142473))) ? Value(({ double t223944 = ({ Value t223942 = get(p_87260, NM(1552), SITE(142470)); (num(t223942) * G.SOUND_4018); }); (t223944 / ({ double t223943 = G.SOUND_4018; (t223943 + ((dx_87262 * num(get(p_87260, NM(2367), SITE(142471)))) / d_87263)); })); })) : get(p_87260, NM(1552), SITE(142472)))});
}
// function 135314
Value w15464(const Call& c) { (void)c;   const Value g_87344 = c.fn->held_()[0]; const Value s2_87343 = c.fn->held_()[1];   
{ try {
(void)({ const Value t224230 = g_87344; invoke(t224230, NM(3315), SITE(142737), nullptr, uint32_t(0)); });
(void)({ const Value t224231 = s2_87343; invoke(t224231, NM(3315), SITE(142738), nullptr, uint32_t(0)); });
}
 catch (Thrown& t224229) { (void)t224229; 
} }
return undefined;
}
// function 135368
Value w15467(const Call& c) { (void)c;   const Value t_87368 = c.fn->held_()[0];  Value s2_87369 = c[0]; 
return ({ const Value t224312 = s2_87369; ({ const Value t224313[] = {t_87368}; invoke(t224312, NM(912), SITE(142805), t224313, uint32_t(1)); }); });
}
// function 135827
Value w15524(const Call& c) { (void)c;   const Value w_87594 = c.fn->held_()[0];  Value q2_87597 = c[0]; 
return Value(equal(element(q2_87597, 0.0), w_87594));
}
// go4 136151
Value f15583(Value to_87766, double v_87767) { if (missing(v_87767)) v_87767 = 1.25; 
return made(SHAPE(2159), {to_87766, Value(v_87767)});
}
// go4 138185
Value f15738(Value a2_88640, Value b_88641, double T4_88642, Value dt_88632) { 
double d_88643 = (num(b_88641) - num(a2_88640));
return ((std::fabs(d_88643) < 0.001) ? b_88641 : add(a2_88640, Value((d_88643 * (1.0 - std::exp(((-num(dt_88632)) / T4_88642)))))));
}
// d 138377
Value f15756(Value m4_88739) { Globals& G = *now_; 
return (less(get(G.U_107, NM(107), SITE(146843)), Value(1.0), 0) ? (less(m4_88739, Value(800.0), 1) ? add(({ const Value t228474 = Value((num(m4_88739) / 1609.34)); ({ const Value t228475[] = {Value(1.0)}; invoke(t228474, NM(145), SITE(146841), t228475, uint32_t(1)); }); }), TX(1688)) : add(Value((Jround(((num(m4_88739) * 1.0936) / 10.0)) * 10.0)), TX(13729))) : (less(m4_88739, Value(1000.0), 3) ? add(({ const Value t228476 = Value((num(m4_88739) / 1000.0)); ({ const Value t228477[] = {Value(1.0)}; invoke(t228476, NM(145), SITE(146842), t228477, uint32_t(1)); }); }), TX(1689)) : add(Value((Jround((num(m4_88739) / 10.0)) * 10.0)), TX(1586))));
}
Value w15756(const Call& c) { (void)c;  return Value(f15756(c[0])); }
// function 138715
Value w15794(const Call& c) { (void)c;     Value q2_88897 = c[0]; 
return ({ const Value t228904[] = {q2_88897, Value(900.0)}; call(global(NM(999), SITE(147371)), undefined, t228904, uint32_t(2)); });
}
// between5 139858
Value w15874(const Call& c) { (void)c;     Value s2_89115 = c[0]; Value a2_89116 = c[1]; Value b_89117 = c[2]; 
return add(a2_89116, Value(({ double t229581 = (num(b_89117) - num(a2_89116)); (t229581 * f4379(s2_89115)); })));
}
// cap2 140047
Value w15899(const Call& c) { (void)c;     Value t_89171 = c[0]; 
return (truthy(t_89171) ? ({ Value t229655 = ({ const Value t229652 = element(t_89171, 0.0); invoke(t229652, NM(1525), SITE(147952), nullptr, uint32_t(0)); }); add(t229655, ({ const Value t229653 = t_89171; ({ const Value t229654[] = {Value(1.0)}; invoke(t229653, NM(187), SITE(147953), t229654, uint32_t(1)); }); })); }) : t_89171);
}
// function 140648
Value w15998(const Call& c) { (void)c;     Value x_89355 = c[0]; Value y_89356 = c[1]; 
return Value((num(x_89355) - num(y_89356)));
}
// text 140715
Value w16067(const Call& c) { (void)c;      
return TX(13912);
}
// evening 140831
Value w16080(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89413 = c[0]; Value t230093 = c[1]; if (t230093.undef()) t230093 = Value(1.0); Value n3_89414 = t230093; 
(void)({ const Value t230094[] = {Value(less(get(s2_89413, NM(1849), SITE(148302)), n3_89414, 3)), TX(2752)}; call(G.need2_4307, undefined, t230094, uint32_t(2)); });
(void)({ const Value t230095 = s2_89413; const Value t230097 = get(t230095, NM(1849), SITE(148303)); const double t230098 = (num(t230097) - num(n3_89414)); set(t230095, NM(1849), Value(t230098), SITE(148304)); t230098; });
return undefined;
}
// function 140906
Value w16100(const Call& c) { (void)c;   const Value id_89457 = c.fn->held_()[0];  Value x_89460 = c[0]; 
return Value(({ Value t230251 = get(x_89460, NM(1), SITE(148429)); equal(t230251, Value(num(id_89457))); }));
}
// function 141328
Value w16143(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89599 = c.fn->held_()[0];  Value c3_89612 = c[0]; 
return ({ const Value t231063 = ({ const Value t231062[] = {s2_89599, c3_89612}; call(G.fit_4299, undefined, t231062, uint32_t(2)); }); !truthy(t231063) ? t231063 : Value((f4395(c3_89612) > 1200.0)); });
}
// next 141573
Value w16163(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89672 = c[0]; 
Value e_89673 = get(s2_89672, NM(1899), SITE(149134));
(void)({ const Value t231211[] = {Value(equal(({ Value t231213; t231213 = ({ const Value t231214 = e_89673; if (t231214.none()) goto L231212; get(t231214, NM(1681), SITE(149135)); }); L231212: t231213; }), TX(3081))), TX(13955)}; call(G.need2_4307, undefined, t231211, uint32_t(2)); });
(void)f4502(s2_89672);
return undefined;
}
// function 141610
Value w16179(const Call& c) { (void)c;     Value x_89696 = c[0]; 
return element(x_89696, 1.0);
}
// function 142789
Value w16333(const Call& c) { Globals& G = *now_; (void)c;   Box* i_89998 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value p_89999 = c.fn->held_()[1]; const Value s2_89997 = c.fn->held_()[2];  Value q2_90004 = c[0]; Value n3_90005 = c[1]; 
return ({ const Value t232420[] = {get(q2_90004, NM(86), SITE(150389)), listed({TX(14447), i_89998->v, n3_90005}), made(SHAPE(2302), {p_89999, n3_90005, (less(p_89999, get(s2_89997, NM(852), SITE(150392)), 1) ? TX(2966) : (less(lengthOf(get(s2_89997, NM(1363), SITE(150390)), SITE(150391)), Value(3.0), 1) ? TX(14454) : TX(26)))})}; call(G.ch_4359, undefined, t232420, uint32_t(3)); });
}
// function 143036
Value w16398(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t232908 = self; ({ const Value t232909[] = {Value(0.0)}; invoke(t232908, NM(2497), SITE(151032), t232909, uint32_t(1)); }); });
}
// function 143112
Value w16412(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value host4_90204 = c.fn->held_()[0];   
return ({ const Value t233060 = get(self, NM(167), SITE(151246)); !truthy(t233060) ? t233060 : ({ const Value t233058 = host4_90204; ({ const Value t233059[] = {TX(1125), made(SHAPE(55), {Value(true)})}; invoke(t233058, NM(2174), SITE(151247), t233059, uint32_t(2)); }); }); });
}
// function 143756
Value w16468(const Call& c) { (void)c;     Value c2_90286 = c[0]; 
const Value t233250 = listOf(({ const Value t233249 = get(get(c2_90286, NM(81), SITE(151468)), NM(3657), SITE(151469)); truthy(t233249) ? t233249 : listed({get(get(c2_90286, NM(601), SITE(151470)), NM(1509), SITE(151471)), Value(2.0)}); })); Value a2_90287 = element(t233250, 0.0); Value b_90288 = element(t233250, 1.0); double u_90289 = (num(get(c2_90286, NM(93), SITE(151472))) * 2.1); Value X_90290 = add(add(a2_90287, Value((std::cos(u_90289) * 0.22))), Value((0.05 * std::sin((u_90289 * 3.7))))); Value Y_90291 = add(b_90288, Value((std::sin((u_90289 * 1.31)) * 0.15)));
(void)({ const Value t233251 = get(c2_90286, NM(571), SITE(151473)); ({ const Value t233252[] = {({ const Value t233253 = c2_90286; ({ const Value t233254[] = {X_90290}; invoke(t233253, NM(76), SITE(151474), t233254, uint32_t(1)); }); }), Value(({ Value t233255 = get(get(c2_90286, NM(2067), SITE(151475)), NM(799), SITE(151476)); (num(t233255) - (num(Y_90291) * num(get(get(c2_90286, NM(2067), SITE(151477)), NM(107), SITE(151478))))); })), Value(function(w16469, "", 1, {c2_90286}, 2))}; invoke(t233251, NM(6), SITE(151479), t233252, uint32_t(3)); }); });
return undefined;
}
// LIVE 143782
Value w16474(const Call& c) { Globals& G = *now_; (void)c;      
return G.LIVE6_4409;
}
// PARK 144363
Value w16558(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.PARK2_4454);
}
// function 146063
Value w16816(const Call& c) { (void)c;     Value c2_91046 = c[0]; 
const Value t235177 = c2_91046; needObject(t235177); Value P14_91047 = get(t235177, NM(601), SITE(153009)); double u_91048 = Jmod(num(get(c2_91046, NM(93), SITE(153010))), 31.0);
if (((u_91048 > 14.0) || equal(get(P14_91047, NM(897), SITE(153011)), TX(3064)))) {
return undefined;
}
Value a2_91049 = add(get(P14_91047, NM(2079), SITE(153012)), Value(0.3)); double y_91050 = (truthy(({ const bool t235178 = equal(get(P14_91047, NM(897), SITE(153013)), TX(3799)); t235178 ? Value(t235178) : get(get(get(c2_91046, NM(601), SITE(153014)), NM(6), SITE(153015)), NM(2098), SITE(153016)); })) ? 2.42 : 2.78); double fly3_91051 = ((u_91048 > 11.0) ? ((u_91048 - 11.0) / 3.0) : 0.0); double hop2_91052 = (std::floor((u_91048 / 2.4)) * 0.09);
(void)({ const Value t235179 = get(c2_91046, NM(571), SITE(153017)); ({ const Value t235180[] = {({ const Value t235181 = c2_91046; ({ const Value t235182[] = {add(add((truthy(get(get(get(c2_91046, NM(601), SITE(153019)), NM(6), SITE(153020)), NM(2098), SITE(153021))) ? a2_91049 : add(get(P14_91047, NM(99), SITE(153018)), Value(0.4))), Value(hop2_91052)), Value((fly3_91051 * 1.6)))}; invoke(t235181, NM(76), SITE(153022), t235182, uint32_t(1)); }); }), Value(({ Value t235183 = get(get(c2_91046, NM(2067), SITE(153023)), NM(799), SITE(153024)); (num(t235183) - ((y_91050 + (fly3_91051 * 1.6)) * num(get(get(c2_91046, NM(2067), SITE(153025)), NM(107), SITE(153026))))); })), Value(function(w16817, "", 1, {Value(fly3_91051), c2_91046}, 2))}; invoke(t235179, NM(6), SITE(153027), t235180, uint32_t(3)); }); });
return undefined;
}
// function 146778
Value w16887(const Call& c) { (void)c;     Value c2_91242 = c[0]; 
return ({ const Value t235779 = c2_91242; ({ const Value t235780[] = {TX(3899), Value(function(w16888, "", 1, {c2_91242}, 2))}; invoke(t235779, NM(2073), SITE(153404), t235780, uint32_t(2)); }); });
}
// function 146808
Value w16902(const Call& c) { (void)c;   const Value c2_91262 = c.fn->held_()[0];  Value p_91263 = c[0]; 
(void)({ const Value t235836 = p_91263; ({ const Value t235837[] = {Value(0.0), Value(0.0), Value(0.14), Value(0.05), TX(14912), Value(1.0), Value(0.02)}; invoke(t235836, NM(97), SITE(153462), t235837, uint32_t(7)); }); });
(void)({ const Value t235838 = p_91263; ({ const Value t235839[] = {Value(0.07), Value(0.0), Value(0.008), ((Jmod(num(get(c2_91262, NM(93), SITE(153463))), 8.0) < 0.14) ? TX(5814) : TX(14913)), Value(0.0)}; invoke(t235838, NM(80), SITE(153464), t235839, uint32_t(5)); }); });
return undefined;
}
// answer2 146851
Value w16912(const Call& c) { (void)c;     Value shop2_91294 = c[0]; Value id_91295 = c[1]; Value n3_91296 = c[2]; Value S37_91297 = c[3]; 
if (equal(id_91295, TX(3899))) {
{
(void)({ const Value t235929[] = {TX(965), Value((-6.0))}; call(S37_91297, undefined, t235929, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_91295, TX(619))) {
{
(void)({ const Value t235930[] = {TX(912)}; call(S37_91297, undefined, t235930, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_91295, TX(1318))) {
{
(void)({ const Value t235931[] = {TX(283)}; call(S37_91297, undefined, t235931, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_91295, TX(3494))) {
{
(void)({ const Value t235932[] = {TX(1048)}; call(S37_91297, undefined, t235932, uint32_t(1)); });
return Value(true);
}
}
if (equal(id_91295, TX(911))) {
{
(void)({ const Value t235933[] = {TX(3650), Value((-8.0))}; call(S37_91297, undefined, t235933, uint32_t(2)); });
return Value(true);
}
}
if (equal(id_91295, TX(3901))) {
{
(void)({ const Value t235934[] = {TX(1113), Value((-6.0))}; call(S37_91297, undefined, t235934, uint32_t(2)); });
return Value(true);
}
}
return Value(false);
}
// function 147082
Value w16956(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91407 = c[0]; 
const Value t236287 = c2_91407; needObject(t236287); Value P14_91408 = get(t236287, NM(601), SITE(153800)); Value w_91409 = ({ const Value t236288[] = {TX(2704), get(P14_91408, NM(420), SITE(153801))}; construct(G.Way2_4423, t236288, uint32_t(2)); });
(void)({ const Value t236299 = ({ const Value t236297 = ({ const Value t236295 = ({ const Value t236293 = ({ const Value t236291 = ({ const Value t236289 = w_91409; ({ const Value t236290[] = {Value(1.0)}; invoke(t236289, NM(613), SITE(153802), t236290, uint32_t(1)); }); }); ({ const Value t236292[] = {TX(711), Value(3.0)}; invoke(t236291, NM(890), SITE(153803), t236292, uint32_t(2)); }); }); ({ const Value t236294[] = {TX(1200), Value(3.0)}; invoke(t236293, NM(890), SITE(153804), t236294, uint32_t(2)); }); }); ({ const Value t236296[] = {TX(931), Value(1.6)}; invoke(t236295, NM(890), SITE(153805), t236296, uint32_t(2)); }); }); ({ const Value t236298[] = {TX(1035), Value(2.6)}; invoke(t236297, NM(890), SITE(153806), t236298, uint32_t(2)); }); }); invoke(t236299, NM(82), SITE(153807), nullptr, uint32_t(0)); });
return made(SHAPE(2343), {get(w_91409, NM(93), SITE(153808)), Value(array()), Value(array()), Value(function(w16957, "at", 1, {w_91409}, 2))});
}
// function 147099
Value w16965(const Call& c) { (void)c;      
return Value(1.0);
}
// S19 147113
Value w16971(const Call& c) { Globals& G = *now_; (void)c;     Value t_91422 = c[0]; Value a2_91423 = c[1]; Value b_91424 = c[2]; 
return ({ const Value t236317[] = {Value(({ double t236318 = (num(t_91422) - num(a2_91423)); (t236318 / (num(b_91424) - num(a2_91423))); }))}; call(G.ease17_4579, undefined, t236317, uint32_t(1)); });
}
// far6 149249
Value f17174(Value t_91986, Value a2_91980, double v_91981) { 
return add(a2_91980, Value(({ double t237572 = ((v_91981 * 1.9) * num(t_91986)); (t237572 * (1.0 - Jmin(0.12, (num(t_91986) * 0.02)))); })));
}
// at 149406
Value w17222(const Call& c) { (void)c;   const Value h4_92122 = c.fn->held_()[0]; const Value g_92121 = c.fn->held_()[1];  Value t_92125 = c[0]; 
return made(SHAPE(2354), {({ const Value t237963 = h4_92122; ({ const Value t237964[] = {t_92125}; invoke(t237963, NM(6), SITE(154913), t237964, uint32_t(1)); }); }), listed({({ const Value t237965 = g_92121; ({ const Value t237966[] = {t_92125}; invoke(t237965, NM(6), SITE(154914), t237966, uint32_t(1)); }); })})});
}
// function 149467
Value w17237(const Call& c) { Globals& G = *now_; (void)c;     Value c2_92172 = c[0]; 
Value w_92173 = ({ const Value t238064[] = {TX(2710), get(get(c2_92172, NM(601), SITE(155000)), NM(420), SITE(155001))}; construct(G.Way2_4423, t238064, uint32_t(2)); });
(void)({ const Value t238071 = ({ const Value t238069 = ({ const Value t238067 = ({ const Value t238065 = w_92173; ({ const Value t238066[] = {Value((-1.0))}; invoke(t238065, NM(613), SITE(155002), t238066, uint32_t(1)); }); }); ({ const Value t238068[] = {TX(716), Value(5.4), made(SHAPE(92), {TX(46)})}; invoke(t238067, NM(890), SITE(155003), t238068, uint32_t(3)); }); }); ({ const Value t238070[] = {TX(901), Value(2.0), made(SHAPE(95), {TX(4029), TX(402)})}; invoke(t238069, NM(890), SITE(155004), t238070, uint32_t(3)); }); }); invoke(t238071, NM(82), SITE(155005), nullptr, uint32_t(0)); });
return made(SHAPE(2343), {get(w_92173, NM(93), SITE(155006)), listed({listed({Value(1.4), TX(2710), TX(15104)})}), Value(array()), Value(function(w17238, "at", 1, {w_92173}, 2))});
}
// function 150855
Value w17446(const Call& c) { Globals& G = *now_; (void)c;   const Value t_92748 = c.fn->held_()[0];  Value p3_92766 = c[0]; 
return ({ const Value t240127[] = {p3_92766, made(SHAPE(2439), {t_92748, Value((Jmod(num(t_92748), 9.0) > 7.0)), Value(0.3)})}; call(G.dog2_3764, undefined, t240127, uint32_t(2)); });
}
// wheel5 152324
Value f17690(Value a2_93512, Value two6_93513, Value p_93506, Value roll4_93509) { Globals& G = *now_; 
(void)({ const Value t241968 = p_93506; ({ const Value t241969[] = {a2_93512, get(G.TRUCK2_4824, NM(97), SITE(158305)), get(G.TRUCK2_4824, NM(97), SITE(158306)), TX(15390)}; invoke(t241968, NM(80), SITE(158307), t241969, uint32_t(4)); }); });
(void)({ const Value t241970 = p_93506; ({ const Value t241971[] = {a2_93512, get(G.TRUCK2_4824, NM(97), SITE(158308)), Value(0.26), TX(15391)}; invoke(t241970, NM(80), SITE(158309), t241971, uint32_t(4)); }); });
(void)({ const Value t241972 = p_93506; ({ const Value t241973[] = {a2_93512, get(G.TRUCK2_4824, NM(97), SITE(158310)), Value((truthy(two6_93513) ? 0.17 : 0.21)), (truthy(two6_93513) ? TX(5153) : TX(4193))}; invoke(t241972, NM(80), SITE(158311), t241973, uint32_t(4)); }); });
(void)({ const Value t241974 = p_93506; ({ const Value t241975[] = {a2_93512, get(G.TRUCK2_4824, NM(97), SITE(158312)), Value(0.06), TX(2407)}; invoke(t241974, NM(80), SITE(158313), t241975, uint32_t(4)); }); });
{ double i_93514 = 0.0;
for (; (i_93514 < 6.0); (i_93514 = (i_93514 + 1.0))) {
{
double e_93515 = (({ double t241977 = (i_93514 / 6.0); (t241977 * num(G.TAU79_4775)); }) - num(roll4_93509));
(void)({ const Value t241978 = p_93506; ({ const Value t241979[] = {add(a2_93512, Value((std::cos(e_93515) * 0.215))), add(get(G.TRUCK2_4824, NM(97), SITE(158314)), Value((std::sin(e_93515) * 0.215))), Value(0.018), TX(15276), Value(0.0)}; invoke(t241978, NM(80), SITE(158315), t241979, uint32_t(5)); }); });
}
} }
return undefined;
}
// hand3 152564
Value w17719(const Call& c) { (void)c;     Value p_93616 = c[0]; Value s2_93617 = c[1]; Value a2_93618 = c[2]; Value b_93619 = c[3]; Value z_93620 = c[4]; Value col_93621 = c[5]; Value w_93622 = c[6]; 
return ({ const Value t242233 = ({ Arr* t242232 = array(1); spread(t242232, s2_93617); Value{t242232}; }); ({ const Value t242234[] = {Value(function(w17720, "", 2, {p_93616, a2_93618, z_93620, b_93619, col_93621, w_93622}, 2))}; invoke(t242233, NM(12), SITE(158467), t242234, uint32_t(1)); }); });
}
// function 153462
Value w17834(const Call& c) { (void)c;     Value a2_94149 = c[0]; Value q2_94150 = c[1]; 
return add(a2_94149, element(q2_94150, 1.0));
}
// photo 153756
Value w17864(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94243 = c[0]; 
Value q2_94244 = get(get(self, NM(755), SITE(159939)), NM(898), SITE(159940));
(void)({ const Value t243942 = p_94243; ({ const Value t243943[] = {Value(0.112), Value(0.0), Value(function(w17865, "", 1, {q2_94244}, 2))}; invoke(t243942, NM(404), SITE(159941), t243943, uint32_t(3)); }); });
return undefined;
}
// function 153815
Value w17873(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value w_94272 = c.fn->held_()[0]; const Value h4_94273 = c.fn->held_()[1]; const Value i_94267 = c.fn->held_()[2]; const Value what_94265 = c.fn->held_()[3]; const Value size2_94263 = c.fn->held_()[4]; const Value v_94266 = c.fn->held_()[5];  Value p2_94276 = c[0]; 
(void)({ const Value t244040 = p2_94276; ({ const Value t244041[] = {({ Arr* t244042 = array(5); t244042->push(listed({Value(((-num(w_94272)) / 2.0)), Value(0.006)})); t244042->push(listed({Value((num(w_94272) / 2.0)), Value(0.006)})); t244042->push(listed({Value((num(w_94272) / 2.0)), Value(((-num(h4_94273)) + 0.004))})); spread(t244042, ({ const Value t244043 = global(NM(126), SITE(160023)); ({ const Value t244044[] = {made(SHAPE(9), {Value(12.0)}), Value(function(w17874, "", 2, {w_94272, h4_94273}, 2))}; invoke(t244043, NM(127), SITE(160024), t244044, uint32_t(2)); }); })); t244042->push(listed({Value(((-num(w_94272)) / 2.0)), Value(((-num(h4_94273)) + 0.004))})); Value{t244042}; }), ({ Value t244045 = listed({TX(15600), TX(15601), TX(15602)}); element(t244045, Jmod(num(i_94267), 3.0)); }), G.INK19_4857, Value(0.0014)}; invoke(t244040, NM(571), SITE(160025), t244041, uint32_t(4)); }); });
(void)({ const Value t244046 = self; ({ const Value t244047[] = {p2_94276, (equal(what_94265, TX(15598)) ? TX(15603) : ({ const Value t244048 = get(self, NM(755), SITE(160026)); ({ const Value t244049[] = {what_94265}; invoke(t244048, NM(1625), SITE(160027), t244049, uint32_t(1)); }); })), Value(0.0), Value((-0.046)), size2_94263, Value((num(w_94272) * 0.92)), TX(15604), Value(600.0)}; invoke(t244046, NM(60), SITE(160028), t244047, uint32_t(8)); }); });
(void)({ const Value t244050 = self; ({ const Value t244051[] = {p2_94276, ({ Value t244054 = (less(v_94266, Value(0.0), 1) ? TX(4406) : (equal(what_94265, TX(15598)) ? TX(26) : TX(4407))); add(t244054, ({ const Value t244052 = get(self, NM(755), SITE(160029)); ({ const Value t244053[] = {Value(std::fabs(num(v_94266)))}; invoke(t244052, NM(852), SITE(160030), t244053, uint32_t(1)); }); })); }), Value(0.0), Value((-0.0855)), Value((num(size2_94263) * 1.12)), Value((num(w_94272) * 0.92)), (less(v_94266, Value(0.0), 1) ? TX(15605) : TX(15606)), Value(700.0)}; invoke(t244050, NM(60), SITE(160031), t244051, uint32_t(8)); }); });
for (Walk t244055(listed({Value((-0.004)), Value(0.004)})); t244055.next();) { Value d_94279 = t244055.now();
(void)({ const Value t244056 = p2_94276; ({ const Value t244057[] = {Value((num(d_94279) - 0.004)), Value((-0.012)), Value(0.007), Value(0.034), (less(d_94279, Value(0.0), 0) ? TX(15607) : TX(15608)), G.INK19_4857, Value(0.002), Value(0.0012)}; invoke(t244056, NM(97), SITE(160032), t244057, uint32_t(8)); }); });
}
(void)({ const Value t244058 = p2_94276; ({ const Value t244059[] = {Value((-0.008)), Value(0.004), Value(0.016), Value(0.003), TX(13040), Value(0.0)}; invoke(t244058, NM(97), SITE(160033), t244059, uint32_t(6)); }); });
return undefined;
}
// function 154797
Value w18015(const Call& c) { Globals& G = *now_; (void)c;     Value p3_94847 = c[0]; 
return ({ const Value t245389 = p3_94847; ({ const Value t245390[] = {Value((-0.02)), Value(0.0), Value(0.1), Value(0.17), TX(15768), G.INK21_4904, Value(0.004), Value(0.008)}; invoke(t245389, NM(97), SITE(160724), t245390, uint32_t(8)); }); });
}
// back 154850
Value w18024(const Call& c) { Globals& G = *now_; (void)c;     Value p_94875 = c[0]; 
(void)({ const Value t245427[] = {p_94875, Value(1.5), Value(0.42)}; call(G.board8_4934, undefined, t245427, uint32_t(3)); });
(void)({ const double t245428 = 0.4; set(get(p_94875, NM(0), SITE(160732)), NM(151), Value(t245428), SITE(160733)); t245428; });
(void)({ const Value t245429 = p_94875; ({ const Value t245430[] = {Value(0.27), Value(0.27), Value(0.042), Value(0.3), Value(5.9), TX(5904), Value(0.006)}; invoke(t245429, NM(146), SITE(160734), t245430, uint32_t(7)); }); });
(void)({ const double t245431 = 1.0; set(get(p_94875, NM(0), SITE(160735)), NM(151), Value(t245431), SITE(160736)); t245431; });
(void)({ const Value t245432 = p_94875; ({ const Value t245433[] = {Value(1.27), Value(0.1), Value(function(w18025, "", 1, {}, 2))}; invoke(t245432, NM(404), SITE(160737), t245433, uint32_t(3)); }); });
(void)({ const Value t245434 = p_94875; ({ const Value t245435[] = {listed({listed({Value(0.12), Value(0.06)}), listed({Value(0.2), Value(0.1)}), listed({Value(0.3), Value(0.055)}), listed({Value(0.4), Value(0.07)})}), TX(3877), Value(0.004)}; invoke(t245434, NM(156), SITE(160738), t245435, uint32_t(3)); }); });
(void)({ const Value t245436 = p_94875; ({ const Value t245437[] = {Value(0.4), Value(0.07), Value(function(w18026, "", 1, {}, 2)), Value(0.25)}; invoke(t245436, NM(404), SITE(160739), t245437, uint32_t(4)); }); });
return undefined;
}
// back 154889
Value w18030(const Call& c) { Globals& G = *now_; (void)c;     Value p_94887 = c[0]; Value w_94888 = c[1]; Value h4_94889 = c[2]; 
(void)({ const Value t245488[] = {p_94887, Value((-0.1)), add(w_94888, Value(0.2)), h4_94889, TX(15776)}; call(G.block5_4926, undefined, t245488, uint32_t(5)); });
(void)({ const Value t245489 = p_94887; ({ const Value t245490[] = {Value(1.1), Value(0.0), Value(0.95), Value(2.1), TX(15777), G.INK21_4904}; invoke(t245489, NM(97), SITE(160766), t245490, uint32_t(6)); }); });
(void)({ const Value t245491 = p_94887; ({ const Value t245492[] = {Value(1.2), Value(1.2), Value(0.75), Value(0.7), TX(3823), G.INK21_4904}; invoke(t245491, NM(97), SITE(160767), t245492, uint32_t(6)); }); });
(void)({ const Value t245493 = p_94887; ({ const Value t245494[] = {Value(1.85), Value(0.95), Value(0.1), Value(0.05), TX(2431)}; invoke(t245493, NM(97), SITE(160768), t245494, uint32_t(5)); }); });
(void)({ const Value t245495 = p_94887; ({ const Value t245496[] = {Value(2.35), Value(1.95), Value(0.16), Value(0.22), TX(15778), G.INK21_4904, Value(0.02)}; invoke(t245495, NM(97), SITE(160769), t245496, uint32_t(7)); }); });
for (Walk t245497(listed({listed({Value(7.9), Value(0.3)}), listed({Value(8.3), Value(0.3)}), listed({Value(8.1), Value(0.58)})})); t245497.next();) { const Value t245498 = listOf(t245497.now()); Value a2_94890 = element(t245498, 0.0); Value y_94891 = element(t245498, 1.0);
{
(void)({ const Value t245499 = p_94887; ({ const Value t245500[] = {a2_94890, y_94891, Value(0.38), Value(0.27), TX(15779), G.INK21_4904, Value(0.01)}; invoke(t245499, NM(97), SITE(160770), t245500, uint32_t(7)); }); });
(void)({ const Value t245501 = p_94887; ({ const Value t245502[] = {add(a2_94890, Value(0.04)), add(y_94891, Value(0.05)), Value(0.3), Value(0.05), TX(3867), Value(0.0)}; invoke(t245501, NM(97), SITE(160771), t245502, uint32_t(6)); }); });
(void)({ const Value t245503 = p_94887; ({ const Value t245504[] = {add(a2_94890, Value(0.04)), add(y_94891, Value(0.15)), Value(0.3), Value(0.05), TX(3867), Value(0.0)}; invoke(t245503, NM(97), SITE(160772), t245504, uint32_t(6)); }); });
}
}
(void)({ const Value t245505[] = {p_94887, w_94888, TX(15780)}; call(G.tarmac2_4925, undefined, t245505, uint32_t(3)); });
{ double i_94892 = 0.0;
for (; (i_94892 < 26.0); (i_94892 = (i_94892 + 1.0))) {
{
double a2_94893 = (num(({ const Value t245507[] = {Value(9.0), Value(i_94892)}; call(G.hash_29, undefined, t245507, uint32_t(2)); })) * num(w_94888));
(void)({ const Value t245508 = p_94887; ({ const Value t245509[] = {listed({listed({Value(a2_94893), Value(G.BACK5_4908)}), listed({Value((a2_94893 + (0.04 * (num(({ const Value t245510[] = {Value(8.0), Value(i_94892)}; call(G.hash_29, undefined, t245510, uint32_t(2)); })) - 0.5)))), Value(({ double t245512 = (G.BACK5_4908 + 0.08); (t245512 + (0.1 * num(({ const Value t245511[] = {Value(7.0), Value(i_94892)}; call(G.hash_29, undefined, t245511, uint32_t(2)); })))); }))})}), TX(15781), Value(0.014)}; invoke(t245508, NM(156), SITE(160773), t245509, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 155098
Value w18061(const Call& c) { (void)c;     Value p2_94977 = c[0]; 
(void)({ const Value t245732 = p2_94977; ({ const Value t245733[] = {TX(15799), TX(13058), Value(0.0)}; invoke(t245732, NM(755), SITE(160867), t245733, uint32_t(3)); }); });
{ double i_94978 = 0.0;
for (; (i_94978 < 7.0); (i_94978 = (i_94978 + 1.0))) {
(void)({ const Value t245735 = p2_94977; ({ const Value t245736[] = {listed({listed({Value(((-0.13) + (i_94978 * 0.043))), Value((-0.02))}), listed({Value(((-0.12) + (i_94978 * 0.043))), Value(0.028)})}), TX(15798), Value(0.009)}; invoke(t245735, NM(156), SITE(160868), t245736, uint32_t(3)); }); });
} }
return undefined;
}
// X 155614
Value w18153(const Call& c) { (void)c;   const Value P14_95204 = c.fn->held_()[0]; const Value cx_95201 = c.fn->held_()[1]; const double M6_95197 = num(c.fn->held_()[2]);  Value a2_95205 = c[0]; 
return Value((num(add(Value((num(a2_95205) - num(get(P14_95204, NM(99), SITE(161197))))), cx_95201)) * M6_95197));
}
// frame 156059
Value w18220(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_95325 = c[0]; 
if (truthy(get(get(self, NM(290), SITE(161824)), NM(919), SITE(161825)))) {
return undefined;
}
if (truthy(get(get(self, NM(484), SITE(161826)), NM(171), SITE(161827)))) {
(void)({ const Value t247043 = get(self, NM(484), SITE(161828)); ({ const Value t247044[] = {dt_95325}; invoke(t247043, NM(230), SITE(161829), t247044, uint32_t(1)); }); });
} else {
if (!truthy(get(self, NM(81), SITE(161830)))) {
(void)({ const Value t247045 = get(self, NM(3760), SITE(161831)); ({ const Value t247046[] = {dt_95325}; invoke(t247045, NM(230), SITE(161832), t247046, uint32_t(1)); }); });
} else {
{
(void)({ const Value t247047 = get(self, NM(3758), SITE(161833)); ({ const Value t247048[] = {dt_95325}; invoke(t247047, NM(230), SITE(161834), t247048, uint32_t(1)); }); });
(void)({ const Value t247049 = get(self, NM(82), SITE(161835)); ({ const Value t247050[] = {dt_95325}; invoke(t247049, NM(230), SITE(161836), t247050, uint32_t(1)); }); });
if (truthy(({ const Value t247051 = get(get(self, NM(3758), SITE(161837)), NM(891), SITE(161838)); !truthy(t247051) ? t247051 : get(get(get(self, NM(3758), SITE(161839)), NM(204), SITE(161840)), NM(1746), SITE(161841)); }))) {
(void)({ const Value t247052 = get(self, NM(907), SITE(161842)); invoke(t247052, NM(474), SITE(161843), nullptr, uint32_t(0)); });
} else {
(void)({ const Value t247053 = get(self, NM(907), SITE(161844)); ({ const Value t247054[] = {dt_95325}; invoke(t247053, NM(230), SITE(161845), t247054, uint32_t(1)); }); });
}
(void)({ const Value t247055 = get(self, NM(331), SITE(161846)); ({ const Value t247056[] = {dt_95325}; invoke(t247055, NM(230), SITE(161847), t247056, uint32_t(1)); }); });
}
}
}
return undefined;
}
// shifting 156210
Value w18294(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value b_95485 = ({ const Value t247562 = ({ Value t247559; t247559 = get(({ const Value t247560 = get(self, NM(3285), SITE(162351)); const Value t247561 = get(t247560, NM(3747), SITE(162352)); if (t247561.none()) goto L247558; call(t247561, t247560, nullptr, uint32_t(0)); }), NM(204), SITE(162353)); L247558: t247559; }); truthy(t247562) ? t247562 : Value(1.0); });
return glue({TX(16073), ({ const Value t247565 = ({ const Value t247563 = listed({listed({Value(1.0), TX(4453)}), listed({Value(2.0), TX(16074)})}); ({ const Value t247564[] = {Value(function(w18295, "", 1, {b_95485}, 2))}; invoke(t247563, NM(41), SITE(162354), t247564, uint32_t(1)); }); }); ({ const Value t247566[] = {TX(26)}; invoke(t247565, NM(42), SITE(162355), t247566, uint32_t(1)); }); }), TX(4396)});
}
// curveOf 156408
Value w18354(const Call& c) { Globals& G = *now_; (void)c;     Value i_95604 = c[0]; 
Value t_95605 = ({ const Value t247930[] = {i_95604}; call(G.tuneOf_4988, undefined, t247930, uint32_t(1)); }); Value k_95606 = glue({get(t_95605, NM(1803), SITE(162746)), TX(470), get(t_95605, NM(2160), SITE(162747))});
Value s2_95607 = ({ const Value t247931 = G.store4_3941; ({ const Value t247932[] = {add(TX(13343), i_95604), null}; invoke(t247931, NM(147), SITE(162748), t247932, uint32_t(2)); }); });
return (truthy(({ const Value t247933 = s2_95607; !truthy(t247933) ? t247933 : Value(equal(get(s2_95607, NM(167), SITE(162750)), k_95606)); })) ? get(s2_95607, NM(1812), SITE(162749)) : null);
}
// function 157303
Value w18451(const Call& c) { Globals& G = *now_; (void)c;      
return f5419(({ const Value t248491 = G.sheet8_5110; truthy(t248491) ? t248491 : G.last5_5111; }), undefined);
}
// close 158168
Value w18644(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t249493 = G.host3_4965; ({ const Value t249494[] = {null}; invoke(t249493, NM(1351), SITE(164198), t249494, uint32_t(1)); }); });
(void)({ const Value t249495 = G.runs3_5158; ({ const Value t249496[] = {null}; invoke(t249495, NM(1859), SITE(164199), t249496, uint32_t(1)); }); });
return undefined;
}
// point 158249
Value w18657(const Call& c) { Globals& G = *now_; (void)c;     Value e_95922 = c[0]; 
(void)({ Value t249570; t249570 = ({ const Value t249572 = ({ const Value t249571 = G.focusOn_5165; if (t249571.none()) goto L249569; get(t249571, NM(43), SITE(164250)); }); ({ const Value t249573[] = {TX(82)}; invoke(t249572, NM(2239), SITE(164251), t249573, uint32_t(1)); }); }); L249569: t249570; });
(void)(G.focusOn_5165 = e_95922);
if (truthy(e_95922)) {
{
(void)({ const Value t249574 = get(e_95922, NM(43), SITE(164252)); ({ const Value t249575[] = {TX(82)}; invoke(t249574, NM(432), SITE(164253), t249575, uint32_t(1)); }); });
(void)({ const Value t249576 = e_95922; ({ const Value t249577[] = {made(SHAPE(2461), {Value(true)})}; invoke(t249576, NM(3175), SITE(164254), t249577, uint32_t(1)); }); });
(void)({ const Value t249578 = e_95922; ({ const Value t249579[] = {made(SHAPE(2060), {TX(13353), TX(13353)})}; invoke(t249578, NM(3311), SITE(164255), t249579, uint32_t(1)); }); });
}
}
return undefined;
}
void endOf61() {}
extern const Place PLACES61[] = {{(const void*)f56, "shadows.js:6 u"},
{(const void*)w95, "germanykit.js:10 area"},
{(const void*)w119, "germanykit.js:37 text"},
{(const void*)f129, "form.js:23 paint"},
{(const void*)f157, "germanyview.js:106 f0"},
{(const void*)f193, "alpsview.js:10 flag"},
{(const void*)w232, "germanyland.js:110 function"},
{(const void*)w295, "road.js:139 function"},
{(const void*)f328, "road.js:37 sea"},
{(const void*)f359, "road.js:173 across2"}, {(const void*)w359, "road.js:173 across2"},
{(const void*)f386, "road.js:209 ahead2"}, {(const void*)w386, "road.js:209 ahead2"},
{(const void*)w489, "figure.js:167 function"},
{(const void*)w544, "figure.js:197 rod"},
{(const void*)w548, "figure.js:197 ratchet"},
{(const void*)w550, "figure.js:197 torch"},
{(const void*)w863, "stationlocal.js:70 function"},
{(const void*)g896, "stationlocal.js:94 function"}, {(const void*)w896, "stationlocal.js:94 function"},
{(const void*)g934, "stationlocal.js:121 function"}, {(const void*)w934, "stationlocal.js:121 function"},
{(const void*)g1035, "stationwild.js:18 function"}, {(const void*)w1035, "stationwild.js:18 function"},
{(const void*)g1075, "stationwild.js:33 function"}, {(const void*)w1075, "stationwild.js:33 function"},
{(const void*)g1079, "stationwild.js:36 function"}, {(const void*)w1079, "stationwild.js:36 function"},
{(const void*)w1087, "stationwild.js:39 function"},
{(const void*)w1094, "stationwild.js:42 function"},
{(const void*)w1109, "stationwild.js:53 function"},
{(const void*)g1321, "stationmoon.js:16 function"}, {(const void*)w1321, "stationmoon.js:16 function"},
{(const void*)f1425, "africabeasts.js:95 head5"},
{(const void*)w1448, "carlines.js:79 function"},
{(const void*)f1579, "carart.js:1370 crease"},
{(const void*)w1625, "roadcut.js:18 function"},
{(const void*)f1629, "roadcut.js:21 pt"},
{(const void*)w1685, "roadpaint.js:36 function"},
{(const void*)f1706, "roadpaint.js:61 solid3"},
{(const void*)w1721, "roadpaint.js:69 function"},
{(const void*)f1944, "roadview.js:401 step3"},
{(const void*)f1979, "roadview.js:457 littles13"},
{(const void*)w2074, "roadview.js:642 tone"},
{(const void*)f2111, "roadview.js:160 dry6"}, {(const void*)w2111, "roadview.js:160 dry6"},
{(const void*)w2179, "roadview.js:538 function"},
{(const void*)f2224, "alpsland.js:40 hut3"}, {(const void*)w2224, "alpsland.js:40 hut3"},
{(const void*)w2253, "nevadaview.js:60 function"},
{(const void*)w2370, "nevadaland.js:153 function"},
{(const void*)f2392, "nevadacanyon.js:36 piece2"},
{(const void*)f2453, "africahouses.js:31 kraalRing"},
{(const void*)f2510, "africaview.js:145 trail"}, {(const void*)w2510, "africaview.js:145 trail"},
{(const void*)f2698, "africaplaces.js:48 lit6"},
{(const void*)f2719, "africaplaces.js:102 street3"},
{(const void*)f2773, "floridaview.js:312 fronts11"}, {(const void*)w2773, "floridaview.js:312 fronts11"},
{(const void*)f2837, "floridaplaces.js:138 rider6"},
{(const void*)w2956, "mooncity.js:110 function"},
{(const void*)f3082, "mooncity.js:251 frontRow"},
{(const void*)f3097, "moonsky.js:35 lightOn"},
{(const void*)f3115, "moonlockview.js:38 G14"},
{(const void*)f3249, "japankit.js:168 wood4"},
{(const void*)f3287, "japantokyo.js:80 baybridge"},
{(const void*)f3298, "japantokyo.js:112 vend"},
{(const void*)f3379, "japantokyo.js:224 frontsCity"}, {(const void*)w3379, "japantokyo.js:224 frontsCity"},
{(const void*)w3392, "japantowns.js:23 function"},
{(const void*)w3493, "mould.js:14 lineTo"},
{(const void*)w3584, "form3.js:63 function"},
{(const void*)w3605, "form3.js:124 function"},
{(const void*)w3822, "skin.js:15 function"},
{(const void*)w3827, "skin.js:17 weld"},
{(const void*)f3979, "solid.js:82 N8"},
{(const void*)f4135, "sides.js:11 one7"},
{(const void*)f4176, "scene.js:208 leg2"},
{(const void*)w4219, "garage.js:14 function"},
{(const void*)f4231, "rival.js:29 speed"},
{(const void*)f4277, "builder.js:82 luck"},
{(const void*)w4346, "builder.js:51 function"},
{(const void*)w4390, "career.js:170 function"},
{(const void*)w4587, "career.js:843 function"},
{(const void*)f4617, "shopyard.js:6 yard"},
{(const void*)f4685, "shopcar.js:46 geo"},
{(const void*)w4915, "shophome.js:67 function"},
{(const void*)w5019, "shopshed.js:201 function"},
{(const void*)f5151, "shopacts.js:20 on52"},
{(const void*)w5212, "shopacts.js:98 function"},
{(const void*)w5228, "shopacts.js:139 at"},
{(const void*)w5255, "shoplife.js:73 function"},
{(const void*)w5334, "shopbig.js:34 fx"},
{(const void*)w5493, "report.js:37 function"},
{(const void*)w5543, "roadshape.js:47 usual"},
{(const void*)w5597, "tune.js:27 tankOf"},
{(const void*)w5667, "draw.js:176 function"},
{(const void*)w5678, "draw.js:207 setCar"},
{(const void*)w5790, "dials2.js:215 max"},
{(const void*)w5853, "dials2.js:368 function"},
{(const void*)w6166, "leafwork.js:10 round"},
{(const void*)w6178, "form.js:6 see"},
{(const void*)w6261, "germanyview.js:82 wake"},
{(const void*)w6314, "germanchurches.js:54 function"},
{(const void*)w6320, "germanydom.js:6 matAt"},
{(const void*)w6494, "germanysights.js:10 wake2"},
{(const void*)w6659, "germanyregions.js:7 day"},
{(const void*)w6668, "germanyregions.js:33 species"},
{(const void*)w6681, "germanylittles.js:6 stripes"},
{(const void*)w6697, "germanylittles.js:36 bikes"},
{(const void*)w6765, "europe.js:56 species"},
{(const void*)w6937, "roadknown.js:6 constructor"},
{(const void*)w6978, "roadhand.js:18 rail"},
{(const void*)w7085, "figure.js:34 crouch"},
{(const void*)w7198, "fauna.js:99 bend"},
{(const void*)w7214, "wildkin.js:8 trace"},
{(const void*)w7275, "roadside.js:78 tracks"},
{(const void*)w7312, "roadyard.js:72 clamp01"},
{(const void*)w7336, "stationroom.js:26 function"},
{(const void*)f7393, "roadstop.js:128 at11"},
{(const void*)w7423, "restplace.js:14 laneZ2"},
{(const void*)g7541, "stationplays.js:101 function"}, {(const void*)w7541, "stationplays.js:101 function"},
{(const void*)w7631, "stationlife.js:91 half"},
{(const void*)w7688, "stationlife.js:153 pace"},
{(const void*)w7795, "stationlife.js:256 hat"},
{(const void*)w7828, "stationlife.js:260 flag"},
{(const void*)w7935, "paint.js:94 worn"},
{(const void*)w8015, "roadage.js:42 worn2"},
{(const void*)w8016, "roadage.js:42 lost"},
{(const void*)w8018, "roadage.js:45 function"},
{(const void*)w8030, "roadage.js:53 function"},
{(const void*)w8037, "roadage.js:59 h4"},
{(const void*)w8076, "roadage.js:111 function"},
{(const void*)w8109, "roadage.js:156 function"},
{(const void*)w8139, "cloudpaint.js:77 bank2"},
{(const void*)w8237, "weather.js:88 floor"},
{(const void*)w8319, "wild.js:130 wiper"},
{(const void*)w8389, "weatherview.js:128 seen"},
{(const void*)w8607, "alpsvillage.js:19 lift"},
{(const void*)w8613, "alpsvillage.js:30 w"},
{(const void*)w8765, "alpslittles.js:85 skirack"},
{(const void*)f8953, "nevadaview.js:339 r"},
{(const void*)w9001, "nevadaland.js:73 share"},
{(const void*)w9030, "nevadaland.js:151 atSign"},
{(const void*)w9041, "nevadaregions.js:6 summer2"},
{(const void*)w9070, "nevadacanyon.js:29 function"},
{(const void*)w9136, "nevadasights.js:57 function"},
{(const void*)w9151, "nevadasights.js:79 function"},
{(const void*)w9176, "nevadasights.js:110 oldlodge"},
{(const void*)w9190, "nevadasights.js:128 controltower"},
{(const void*)w9224, "nevadasights.js:161 farmhouse"},
{(const void*)w9289, "nevadalittles.js:80 function"},
{(const void*)w9313, "nevadalittles.js:109 oldwreck"},
{(const void*)w9328, "nevadalittles.js:127 roadcyclists"},
{(const void*)w9424, "nevadacity.js:84 outlets"},
{(const void*)w9445, "nevadacity.js:146 LIGHTS"},
{(const void*)w9604, "africalittles.js:62 pupils"},
{(const void*)w9610, "africalittles.js:67 donkeycart"},
{(const void*)w9667, "africaview.js:26 function"},
{(const void*)w9698, "africaview.js:53 function"},
{(const void*)w9729, "africaview.js:80 seals"},
{(const void*)w9733, "africaview.js:151 look2"},
{(const void*)w9760, "stalls.js:18 function"},
{(const void*)w9805, "africamarket.js:27 function"},
{(const void*)w9824, "africamarket.js:41 function"},
{(const void*)w9836, "africamarket.js:58 function"},
{(const void*)f9904, "asiaview.js:186 draw4"},
{(const void*)w9954, "asiaview.js:297 tarp2"},
{(const void*)w9962, "asiaview.js:309 hammocks"},
{(const void*)w9964, "asiaview.js:311 petrol"},
{(const void*)w10004, "asiaview.js:415 function"},
{(const void*)w10018, "asiaplaces.js:8 PT"},
{(const void*)w10032, "asiaplaces.js:29 plain3"},
{(const void*)w10091, "asiaplaces.js:208 kampung"},
{(const void*)w10093, "asiaplaces.js:210 villagemosque"},
{(const void*)w10148, "africaplaces.js:30 berg"},
{(const void*)w10155, "africaplaces.js:116 function"},
{(const void*)w10158, "africaplaces.js:122 fishercots"},
{(const void*)w10213, "africaplaces.js:180 function"},
{(const void*)w10219, "africaplaces.js:191 cloth"},
{(const void*)w10242, "africaplaces.js:221 griot"},
{(const void*)w10271, "africa.js:29 sand2"},
{(const void*)w10328, "asiabazaar.js:14 soup"},
{(const void*)w10332, "asiabazaar.js:17 greens"},
{(const void*)w10420, "asia.js:61 species"},
{(const void*)w10520, "floridaview.js:180 airboats"},
{(const void*)w10533, "floridaview.js:196 balloons"},
{(const void*)f10534, "floridaview.js:196 r"},
{(const void*)w10623, "floridaview.js:297 lev_"},
{(const void*)w10656, "floridaplaces.js:36 swamp"},
{(const void*)w10684, "floridaplaces.js:161 function"},
{(const void*)w10759, "floridaplaces.js:235 bigdish"},
{(const void*)w10763, "floridaplaces.js:238 function"},
{(const void*)w10806, "floridaplaces.js:284 function"},
{(const void*)w10829, "floridacity.js:25 small6"},
{(const void*)w10949, "moonplace.js:35 airNow"},
{(const void*)w10952, "moonplace.js:42 feels"},
{(const void*)f11029, "moontown.js:39 r"},
{(const void*)w11031, "moontown.js:42 sport"},
{(const void*)w11036, "moontown.js:45 campus"},
{(const void*)w11039, "moontown.js:46 frontOf"},
{(const void*)w11066, "moontown.js:78 beds"},
{(const void*)w11137, "mooncity.js:86 KIOSK"},
{(const void*)w11153, "mooncity.js:127 span"},
{(const void*)w11185, "moonsky.js:62 lamp5"},
{(const void*)w11356, "dreamview.js:144 function"},
{(const void*)w11374, "dreamview.js:194 B5"},
{(const void*)w11452, "japankit.js:98 ajisai"},
{(const void*)w11519, "japantokyo.js:156 suburb"},
{(const void*)w11609, "japanplaces.js:70 noticeboard"},
{(const void*)w11663, "japanlittles.js:37 crowBird"},
{(const void*)w11839, "japan.js:83 species"},
{(const void*)f11929, "rails.js:34 D9"},
{(const void*)w12188, "moon.js:146 function"},
{(const void*)f12248, "moon.js:190 r"},
{(const void*)w12345, "lineup.js:5 ease5"},
{(const void*)w12634, "pen.js:23 l"},
{(const void*)w12766, "traffic.js:227 back"},
{(const void*)w13134, "young.js:6 list"},
{(const void*)w13171, "young.js:42 redTurn"},
{(const void*)w13269, "street.js:110 rear"},
{(const void*)w13294, "street.js:340 front"},
{(const void*)f13361, "icons.js:311 sp"},
{(const void*)w13392, "icons.js:655 draw"},
{(const void*)w13415, "cars3.js:105 rear"},
{(const void*)w13547, "hoods.js:46 draw"},
{(const void*)w13606, "maker.js:10 free"},
{(const void*)w13675, "herd.js:25 function"},
{(const void*)f13732, "folk.js:16 P14"},
{(const void*)w13806, "view.js:10 function"},
{(const void*)w13833, "view.js:63 function"},
{(const void*)w13843, "view.js:69 function"},
{(const void*)w13861, "view.js:108 function"},
{(const void*)w13893, "clocks.js:35 heat"},
{(const void*)w13928, "clocks.js:207 large"},
{(const void*)w13957, "clocks.js:244 function"},
{(const void*)w13992, "room.js:22 top"},
{(const void*)w14063, "eight.js:8 also"},
{(const void*)f14085, "eight.js:95 tube7"},
{(const void*)w14378, "shopwrecks.js:66 function"},
{(const void*)f14425, "scene.js:87 m3"},
{(const void*)w14537, "scene.js:422 stuck"},
{(const void*)w14579, "scene.js:599 function"},
{(const void*)w14600, "crash.js:9 clamp19"},
{(const void*)w14615, "crash.js:40 pace"},
{(const void*)w14652, "ride.js:9 wants"},
{(const void*)w14681, "strip.js:18 three"},
{(const void*)w14747, "names.js:4 all5"},
{(const void*)w14750, "names.js:6 called"},
{(const void*)w15000, "surroundlife.js:91 function"},
{(const void*)w15097, "surroundlife.js:194 function"},
{(const void*)w15161, "surround.js:50 function"},
{(const void*)w15170, "surround.js:59 function"},
{(const void*)w15212, "surround.js:103 function"},
{(const void*)w15335, "surround.js:241 function"},
{(const void*)w15399, "station.js:86 where"},
{(const void*)w15432, "station.js:145 function"},
{(const void*)w15453, "station.js:178 whereabouts"},
{(const void*)w15464, "station.js:207 function"},
{(const void*)w15467, "station.js:213 function"},
{(const void*)w15524, "announcer.js:39 function"},
{(const void*)f15583, "stage.js:45 go4"},
{(const void*)f15738, "tour.js:72 go4"},
{(const void*)f15756, "tour.js:118 d"}, {(const void*)w15756, "tour.js:118 d"},
{(const void*)w15794, "tilt.js:15 function"},
{(const void*)w15874, "career.js:19 between5"},
{(const void*)w15899, "career.js:160 cap2"},
{(const void*)w15998, "career.js:426 function"},
{(const void*)w16067, "career.js:463 text"},
{(const void*)w16080, "career.js:506 evening"},
{(const void*)w16100, "career.js:517 function"},
{(const void*)w16143, "career.js:560 function"},
{(const void*)w16163, "career.js:588 next"},
{(const void*)w16179, "career.js:600 function"},
{(const void*)w16333, "career.js:943 function"},
{(const void*)w16398, "careerrun.js:73 function"},
{(const void*)w16412, "careerrun.js:102 function"},
{(const void*)w16468, "shoprudy.js:73 function"},
{(const void*)w16474, "shopmarta.js:1 LIVE"},
{(const void*)w16558, "shopollie.js:1 PARK"},
{(const void*)w16816, "shopdrive.js:63 function"},
{(const void*)w16887, "shophome.js:91 function"},
{(const void*)w16902, "shophome.js:97 function"},
{(const void*)w16912, "shophome.js:105 answer2"},
{(const void*)w16956, "shophome.js:141 function"},
{(const void*)w16965, "shophome.js:146 function"},
{(const void*)w16971, "shopshed.js:5 S19"},
{(const void*)f17174, "shoplife.js:28 far6"},
{(const void*)w17222, "shoplife.js:42 at"},
{(const void*)w17237, "shoplife.js:47 function"},
{(const void*)w17446, "shop.js:114 function"},
{(const void*)f17690, "firstplaces.js:135 wheel5"},
{(const void*)w17719, "firstevening.js:32 hand3"},
{(const void*)w17834, "tin.js:16 function"},
{(const void*)w17864, "tin.js:84 photo"},
{(const void*)w17873, "tin.js:98 function"},
{(const void*)w18015, "weekcard.js:105 function"},
{(const void*)w18024, "weekcard.js:112 back"},
{(const void*)w18030, "weekcard.js:115 back"},
{(const void*)w18061, "weekcard.js:136 function"},
{(const void*)w18153, "weekcard.js:201 X"},
{(const void*)w18220, "careerview.js:133 frame"},
{(const void*)w18294, "careerview.js:203 shifting"},
{(const void*)w18354, "main.js:39 curveOf"},
{(const void*)w18451, "main.js:245 function"},
{(const void*)w18644, "main.js:417 close"},
{(const void*)w18657, "main.js:431 point"},
{(const void*)endOf61, nullptr}};
extern const size_t PLACED61 = sizeof PLACES61 / sizeof(Place);
