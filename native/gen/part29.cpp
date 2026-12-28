#include "game.hpp"
// r 9238
Value f190(Value n4_6854, Value i_6846) { Globals& G = *now_; 
return ({ const Value t1750[] = {get(i_6846, NM(296), SITE(1058)), n4_6854, Value(0.0)}; call(G.hash_28, undefined, t1750, uint32_t(3)); });
}
Value w190(const Call& c) { (void)c; const Value i_6846 = c.fn->held_()[0]; return Value(f190(c[0], i_6846)); }
// icon 9377
Value f193(Value c2_6870, Value name_6871, Value x_6872, double y_6873, Value col_6874, Value back4_6875) { Globals& G = *now_; 
(void)({ const Value t1775 = c2_6870; invoke(t1775, NM(54), SITE(1073), nullptr, uint32_t(0)); });
(void)({ const Value t1776 = c2_6870; ({ const Value t1777[] = {x_6872, Value(y_6873)}; invoke(t1776, NM(120), SITE(1074), t1777, uint32_t(2)); }); });
if (equal(name_6871, TX(234))) {
{
(void)({ const Value t1778 = col_6874; set(c2_6870, NM(49), t1778, SITE(1075)); t1778; });
(void)({ const Value t1779 = TX(34); set(c2_6870, NM(52), t1779, SITE(1076)); t1779; });
(void)({ const Value t1780 = c2_6870; ({ const Value t1781[] = {TX(235), Value(0.0), Value((-1.0))}; invoke(t1780, NM(53), SITE(1077), t1781, uint32_t(3)); }); });
(void)({ const Value t1782 = c2_6870; invoke(t1782, NM(61), SITE(1078), nullptr, uint32_t(0)); });
return undefined;
}
}
Value I2_6876 = element(G.ICON_314, name_6871);
(void)({ const Value t1784 = ({ const Value t1783 = col_6874; set(c2_6870, NM(146), t1783, SITE(1079)); t1783; }); set(c2_6870, NM(49), t1784, SITE(1080)); t1784; });
(void)({ const double t1785 = 1.2; set(c2_6870, NM(147), Value(t1785), SITE(1081)); t1785; });
(void)({ const Value t1787 = ({ const Value t1786 = TX(51); set(c2_6870, NM(126), t1786, SITE(1082)); t1786; }); set(c2_6870, NM(125), t1787, SITE(1083)); t1787; });
if (truthy(get(I2_6876, NM(101), SITE(1084)))) {
{
(void)({ const Value t1789 = ({ const Value t1788[] = {get(I2_6876, NM(101), SITE(1085))}; call(G.say_312, undefined, t1788, uint32_t(1)); }); ({ const Value t1790[] = {c2_6870}; call(t1789, undefined, t1790, uint32_t(1)); }); });
(void)({ const Value t1791 = c2_6870; invoke(t1791, NM(74), SITE(1086), nullptr, uint32_t(0)); });
}
}
if (truthy(get(I2_6876, NM(133), SITE(1087)))) {
for (Walk t1792(get(I2_6876, NM(133), SITE(1088))); t1792.next();) { const Value t1793 = listOf(t1792.now()); Value a2_6877 = element(t1793, 0.0); Value b_6878 = element(t1793, 1.0); Value r_6879 = element(t1793, 2.0);
{
(void)({ const Value t1794 = c2_6870; invoke(t1794, NM(148), SITE(1089), nullptr, uint32_t(0)); });
(void)({ const Value t1795 = c2_6870; ({ const Value t1796[] = {a2_6877, b_6878, r_6879, Value(0.0), Value(7.0)}; invoke(t1795, NM(162), SITE(1090), t1796, uint32_t(5)); }); });
(void)({ const Value t1797 = c2_6870; invoke(t1797, NM(74), SITE(1091), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(I2_6876, NM(313), SITE(1092)))) {
for (Walk t1798(get(I2_6876, NM(313), SITE(1093))); t1798.next();) { const Value t1799 = listOf(t1798.now()); Value a2_6880 = element(t1799, 0.0); Value b_6881 = element(t1799, 1.0); Value r_6882 = element(t1799, 2.0);
{
(void)({ const Value t1800 = c2_6870; invoke(t1800, NM(148), SITE(1094), nullptr, uint32_t(0)); });
(void)({ const Value t1801 = c2_6870; ({ const Value t1802[] = {a2_6880, b_6881, r_6882, Value(0.0), Value(7.0)}; invoke(t1801, NM(162), SITE(1095), t1802, uint32_t(5)); }); });
(void)({ const Value t1803 = c2_6870; invoke(t1803, NM(150), SITE(1096), nullptr, uint32_t(0)); });
}
}
}
if (truthy(get(I2_6876, NM(103), SITE(1097)))) {
{
(void)({ const Value t1804 = back4_6875; set(c2_6870, NM(49), t1804, SITE(1098)); t1804; });
(void)({ const Value t1806 = ({ const Value t1805[] = {get(I2_6876, NM(103), SITE(1099))}; call(G.say_312, undefined, t1805, uint32_t(1)); }); ({ const Value t1807[] = {c2_6870}; call(t1806, undefined, t1807, uint32_t(1)); }); });
(void)({ const Value t1808 = c2_6870; invoke(t1808, NM(74), SITE(1100), nullptr, uint32_t(0)); });
}
}
if (truthy(get(I2_6876, NM(330), SITE(1101)))) {
{
(void)({ const Value t1810 = ({ const Value t1809[] = {get(I2_6876, NM(330), SITE(1102))}; call(G.say_312, undefined, t1809, uint32_t(1)); }); ({ const Value t1811[] = {c2_6870}; call(t1810, undefined, t1811, uint32_t(1)); }); });
(void)({ const Value t1812 = c2_6870; invoke(t1812, NM(150), SITE(1103), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t1813 = c2_6870; invoke(t1813, NM(61), SITE(1104), nullptr, uint32_t(0)); });
return undefined;
}
// ride 13031
Value f338(Value K_8169, Value i_8170, Value T4_8171, double chair2_8172) { Globals& G = *now_; 
const Value t4128 = K_8169; needObject(t4128); Value c2_8173 = get(t4128, NM(127), SITE(2493)); Value css11_8174 = get(t4128, NM(359), SITE(2494)); Value L2_8175 = get(t4128, NM(97), SITE(2495)); const Value t4129 = T4_8171; needObject(t4129); Value m3_8176 = get(t4129, NM(361), SITE(2496)); Value X_8177 = get(t4129, NM(300), SITE(2497)); Value y_8178 = get(t4129, NM(33), SITE(2498)); Value r_8179 = get(t4129, NM(313), SITE(2499)); double d_8180 = (less(({ const Value t4130[] = {Value(1.0)}; call(r_8179, undefined, t4130, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double n3_8181 = 5.0; double W6_8182 = 430.0; double H5_8183 = (95.0 + (55.0 * num(({ const Value t4131[] = {Value(2.0)}; call(r_8179, undefined, t4131, uint32_t(1)); })))); bool stop2_8185 = less(get(L2_8175, NM(465), SITE(2500)), Value((-4.0)), 0); Value ti_8186 = ({ const Value t4132 = K_8169; ({ const Value t4133[] = {TX(259), Value((stop2_8185 ? 0.0 : 1.0))}; invoke(t4132, NM(478), SITE(2501), t4133, uint32_t(2)); }); });
Value base9_8189 = ({ const Value t4134 = K_8169; ({ const Value t4135[] = {Value((num(({ const Value t4136 = get(K_8169, NM(287), SITE(2502)); ({ const Value t4137[] = {get(i_8170, NM(283), SITE(2503)), get(i_8170, NM(298), SITE(2504))}; invoke(t4136, NM(6), SITE(2505), t4137, uint32_t(2)); }); })) - 14.0)), get(i_8170, NM(298), SITE(2506))}; invoke(t4134, NM(420), SITE(2507), t4135, uint32_t(2)); }); });
(void)({ const Value t4138 = c2_8173; invoke(t4138, NM(148), SITE(2508), nullptr, uint32_t(0)); });
(void)f341((-0.02), 2.5, Value(function(w342, "", 0, {}, 2)), c2_8173, X_8177, d_8180, W6_8182, m3_8176, y_8178, H5_8183, i_8170);
(void)({ const Value t4139 = c2_8173; ({ const Value t4140[] = {add(X_8177, Value((((d_8180 * W6_8182) * 2.5) * num(m3_8176)))), base9_8189}; invoke(t4139, NM(62), SITE(2509), t4140, uint32_t(2)); }); });
(void)({ const Value t4141 = c2_8173; ({ const Value t4142[] = {Value((num(X_8177) - (((d_8180 * W6_8182) * 0.02) * num(m3_8176)))), base9_8189}; invoke(t4141, NM(62), SITE(2510), t4142, uint32_t(2)); }); });
(void)({ const Value t4143 = c2_8173; invoke(t4143, NM(158), SITE(2511), nullptr, uint32_t(0)); });
(void)({ const Value t4147 = ({ const Value t4144[] = {({ const Value t4145 = K_8169; ({ const Value t4146[] = {get(K_8169, NM(479), SITE(2512)), get(L2_8175, NM(399), SITE(2513)), get(T4_8171, NM(480), SITE(2514))}; invoke(t4145, NM(360), SITE(2515), t4146, uint32_t(3)); }); })}; call(css11_8174, undefined, t4144, uint32_t(1)); }); set(c2_8173, NM(49), t4147, SITE(2516)); t4147; });
(void)({ const Value t4148 = c2_8173; invoke(t4148, NM(74), SITE(2517), nullptr, uint32_t(0)); });
(void)({ const Value t4149 = get(T4_8171, NM(92), SITE(2518)); set(c2_8173, NM(146), t4149, SITE(2519)); t4149; });
(void)({ const double t4150 = 0.7; set(c2_8173, NM(147), Value(t4150), SITE(2520)); t4150; });
(void)({ const Value t4151 = c2_8173; invoke(t4151, NM(150), SITE(2521), nullptr, uint32_t(0)); });
Value wood4_8190 = ({ const Value t4152 = T4_8171; ({ const Value t4153[] = {(less(get(K_8169, NM(445), SITE(2522)), Value(0.6), 1) ? listed({Value(104.0), Value(122.0), Value(116.0)}) : listed({Value(48.0), Value(74.0), Value(54.0)}))}; invoke(t4152, NM(366), SITE(2523), t4153, uint32_t(1)); }); });
(void)({ const Value t4154 = wood4_8190; set(c2_8173, NM(49), t4154, SITE(2524)); t4154; });
(void)({ const Value t4155 = c2_8173; invoke(t4155, NM(148), SITE(2525), nullptr, uint32_t(0)); });
{ double e_8201 = 0.0;
for (; (e_8201 < 70.0); (e_8201 = (e_8201 + 1.0))) {
{
double u_8202 = (0.1 + (2.1 * num(({ const Value t4157[] = {Value(31.0), Value(e_8201)}; call(r_8179, undefined, t4157, uint32_t(2)); })))); double v_8203 = ((u_8202 < 1.04) ? (0.1 + (0.56 * num(({ const Value t4158[] = {Value(32.0), Value(e_8201)}; call(r_8179, undefined, t4158, uint32_t(2)); })))) : (0.15 + (0.8 * num(({ const Value t4159[] = {Value(32.0), Value(e_8201)}; call(r_8179, undefined, t4159, uint32_t(2)); }))))); double hh_8204 = (11.0 + (8.0 * num(({ const Value t4160[] = {Value(33.0), Value(e_8201)}; call(r_8179, undefined, t4160, uint32_t(2)); })))); Value x_8205 = add(X_8177, Value((((d_8180 * W6_8182) * u_8202) * num(m3_8176)))); double yy_8206 = (num(y_8178) - ((f340(u_8202, H5_8183, i_8170) * v_8203) * num(m3_8176)));
if ((((f340(u_8202, H5_8183, i_8170) * (1.0 - v_8203)) < 14.0) && (u_8202 < 1.05))) {
continue;
}
(void)({ const Value t4161 = c2_8173; ({ const Value t4162[] = {Value((num(x_8205) - ((hh_8204 * 0.2) * num(m3_8176)))), Value(yy_8206)}; invoke(t4161, NM(149), SITE(2526), t4162, uint32_t(2)); }); });
(void)({ const Value t4163 = c2_8173; ({ const Value t4164[] = {x_8205, Value((yy_8206 - (hh_8204 * num(m3_8176))))}; invoke(t4163, NM(62), SITE(2527), t4164, uint32_t(2)); }); });
(void)({ const Value t4165 = c2_8173; ({ const Value t4166[] = {add(x_8205, Value(((hh_8204 * 0.2) * num(m3_8176)))), Value(yy_8206)}; invoke(t4165, NM(62), SITE(2528), t4166, uint32_t(2)); }); });
}
} }
(void)({ const Value t4167 = c2_8173; invoke(t4167, NM(74), SITE(2529), nullptr, uint32_t(0)); });
(void)({ const Value t4168 = get(T4_8171, NM(92), SITE(2530)); set(c2_8173, NM(146), t4168, SITE(2531)); t4168; });
(void)({ const double t4169 = 0.7; set(c2_8173, NM(147), Value(t4169), SITE(2532)); t4169; });
(void)({ const Value t4170 = c2_8173; invoke(t4170, NM(148), SITE(2533), nullptr, uint32_t(0)); });
{ double e_8207 = 0.0;
for (; (e_8207 < n3_8181); (e_8207 = (e_8207 + 1.0))) {
{
Value a2_8208 = f339((e_8207 / n3_8181), X_8177, d_8180, W6_8182, m3_8176, y_8178, H5_8183); Value b_8209 = f339(((e_8207 + 1.0) / n3_8181), X_8177, d_8180, W6_8182, m3_8176, y_8178, H5_8183);
for (Walk t4172(listed({Value(0.0), Value((2.2 * num(m3_8176)))})); t4172.next();) { Value o_8210 = t4172.now();
{
(void)({ const Value t4173 = c2_8173; ({ const Value t4174[] = {element(a2_8208, 0.0), add(element(a2_8208, 1.0), o_8210)}; invoke(t4173, NM(149), SITE(2534), t4174, uint32_t(2)); }); });
(void)({ const Value t4175 = c2_8173; ({ const Value t4176[] = {Value((num(({ Value t4177 = element(a2_8208, 0.0); add(t4177, element(b_8209, 0.0)); })) / 2.0)), add(Value(({ double t4179 = (num(({ Value t4178 = element(a2_8208, 1.0); add(t4178, element(b_8209, 1.0)); })) / 2.0); (t4179 + (5.0 * num(m3_8176))); })), o_8210), element(b_8209, 0.0), add(element(b_8209, 1.0), o_8210)}; invoke(t4175, NM(157), SITE(2535), t4176, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t4180 = c2_8173; invoke(t4180, NM(150), SITE(2536), nullptr, uint32_t(0)); });
(void)({ const double t4181 = Jmax(1.0, (0.8 * num(m3_8176))); set(c2_8173, NM(147), Value(t4181), SITE(2537)); t4181; });
(void)({ const Value t4182 = c2_8173; invoke(t4182, NM(148), SITE(2538), nullptr, uint32_t(0)); });
{ double e_8211 = 1.0;
for (; (e_8211 <= n3_8181); (e_8211 = (e_8211 + 1.0))) {
{
Value a2_8212 = f339((e_8211 / n3_8181), X_8177, d_8180, W6_8182, m3_8176, y_8178, H5_8183);
(void)({ const Value t4184 = c2_8173; ({ const Value t4185[] = {element(a2_8212, 0.0), ({ Value t4186 = element(a2_8212, 1.0); add(t4186, Value((12.5 * num(m3_8176)))); })}; invoke(t4184, NM(149), SITE(2539), t4185, uint32_t(2)); }); });
(void)({ const Value t4187 = c2_8173; ({ const Value t4188[] = {element(a2_8212, 0.0), Value((num(element(a2_8212, 1.0)) - num(m3_8176)))}; invoke(t4187, NM(62), SITE(2540), t4188, uint32_t(2)); }); });
(void)({ const Value t4189 = c2_8173; ({ const Value t4190[] = {Value(({ Value t4191 = element(a2_8212, 0.0); (num(t4191) - (2.2 * num(m3_8176))); })), Value(({ Value t4192 = element(a2_8212, 1.0); (num(t4192) - (0.6 * num(m3_8176))); }))}; invoke(t4189, NM(149), SITE(2541), t4190, uint32_t(2)); }); });
(void)({ const Value t4193 = c2_8173; ({ const Value t4194[] = {({ Value t4195 = element(a2_8212, 0.0); add(t4195, Value((2.2 * num(m3_8176)))); }), Value(({ Value t4196 = element(a2_8212, 1.0); (num(t4196) - (0.6 * num(m3_8176))); }))}; invoke(t4193, NM(62), SITE(2542), t4194, uint32_t(2)); }); });
}
} }
(void)({ const Value t4197 = c2_8173; invoke(t4197, NM(150), SITE(2543), nullptr, uint32_t(0)); });
Value col_8191 = ({ const Value t4198 = T4_8171; ({ const Value t4199[] = {({ Value t4202 = ({ const Value t4200 = listed({TX(260), TX(261), TX(262), TX(263)}); ({ const Value t4201[] = {G.hex_458}; invoke(t4200, NM(41), SITE(2544), t4201, uint32_t(1)); }); }); element(t4202, Jmod(num(get(i_8170, NM(296), SITE(2545))), 4.0)); })}; invoke(t4198, NM(366), SITE(2546), t4199, uint32_t(1)); }); }); double N8_8192 = 11.0;
{ double j_8213 = 0.0;
for (; (j_8213 < (N8_8192 * 2.0)); (j_8213 = (j_8213 + 1.0))) {
{
bool back4_8214 = (j_8213 >= N8_8192); double t_8215 = Jmod(({ double t4204 = ((num(ti_8186) * 5.0) / W6_8182); (t4204 + (Jmod(j_8213, N8_8192) / N8_8192)); }), 1.0); double q2_8216 = (back4_8214 ? (1.0 - t_8215) : t_8215); double e_8217 = Jmin((n3_8181 - 1.0), double(i32((q2_8216 * n3_8181)) | i32(0.0))); double g_8218 = ((q2_8216 * n3_8181) - e_8217); Value a2_8219 = f339((e_8217 / n3_8181), X_8177, d_8180, W6_8182, m3_8176, y_8178, H5_8183); Value b_8220 = f339(((e_8217 + 1.0) / n3_8181), X_8177, d_8180, W6_8182, m3_8176, y_8178, H5_8183); double x_8221 = ({ double t4207 = ({ double t4206 = (Jpow((1.0 - g_8218), 2.0) * num(element(a2_8219, 0.0))); (t4206 + ((((2.0 * g_8218) * (1.0 - g_8218)) * num(({ Value t4205 = element(a2_8219, 0.0); add(t4205, element(b_8220, 0.0)); }))) / 2.0)); }); (t4207 + ((g_8218 * g_8218) * num(element(b_8220, 0.0)))); }); double yy_8222 = ({ double t4212 = ({ double t4211 = ({ double t4210 = (Jpow((1.0 - g_8218), 2.0) * num(element(a2_8219, 1.0))); (t4210 + (((2.0 * g_8218) * (1.0 - g_8218)) * ({ double t4209 = (num(({ Value t4208 = element(a2_8219, 1.0); add(t4208, element(b_8220, 1.0)); })) / 2.0); (t4209 + (5.0 * num(m3_8176))); }))); }); (t4211 + ((g_8218 * g_8218) * num(element(b_8220, 1.0)))); }); (t4212 + (back4_8214 ? (2.2 * num(m3_8176)) : 0.0)); }); double k_8223 = Jmax(num(m3_8176), 0.8);
if (((x_8221 < (num(get(get(K_8169, NM(259), SITE(2547)), NM(0), SITE(2548))) - 5.0)) || less(Value(x_8221), add(get(K_8169, NM(422), SITE(2549)), Value(5.0)), 1))) {
continue;
}
(void)({ const double t4213 = 0.7; set(c2_8173, NM(147), Value(t4213), SITE(2550)); t4213; });
(void)({ const Value t4214 = get(T4_8171, NM(92), SITE(2551)); set(c2_8173, NM(146), t4214, SITE(2552)); t4214; });
(void)({ const Value t4215 = c2_8173; invoke(t4215, NM(148), SITE(2553), nullptr, uint32_t(0)); });
(void)({ const Value t4216 = c2_8173; ({ const Value t4217[] = {Value(x_8221), Value(yy_8222)}; invoke(t4216, NM(149), SITE(2554), t4217, uint32_t(2)); }); });
(void)({ const Value t4218 = c2_8173; ({ const Value t4219[] = {Value(x_8221), Value((yy_8222 + (1.6 * k_8223)))}; invoke(t4218, NM(62), SITE(2555), t4219, uint32_t(2)); }); });
(void)({ const Value t4220 = c2_8173; invoke(t4220, NM(150), SITE(2556), nullptr, uint32_t(0)); });
if (truthy(chair2_8172)) {
{
(void)({ const Value t4221 = c2_8173; invoke(t4221, NM(148), SITE(2557), nullptr, uint32_t(0)); });
(void)({ const Value t4222 = c2_8173; ({ const Value t4223[] = {Value((x_8221 - (1.2 * k_8223))), Value((yy_8222 + (1.6 * k_8223)))}; invoke(t4222, NM(149), SITE(2558), t4223, uint32_t(2)); }); });
(void)({ const Value t4224 = c2_8173; ({ const Value t4225[] = {Value((x_8221 - (1.2 * k_8223))), Value((yy_8222 + (2.9 * k_8223)))}; invoke(t4224, NM(62), SITE(2559), t4225, uint32_t(2)); }); });
(void)({ const Value t4226 = c2_8173; ({ const Value t4227[] = {Value((x_8221 + (1.0 * k_8223))), Value((yy_8222 + (2.9 * k_8223)))}; invoke(t4226, NM(62), SITE(2560), t4227, uint32_t(2)); }); });
(void)({ const Value t4228 = c2_8173; invoke(t4228, NM(150), SITE(2561), nullptr, uint32_t(0)); });
if (((!back4_8214 && less(get(K_8169, NM(445), SITE(2562)), Value(0.3), 1)) || less(({ const Value t4229[] = {Value(5.0), Value(j_8213)}; call(r_8179, undefined, t4229, uint32_t(2)); }), Value(0.2), 0))) {
{
(void)({ const Value t4230 = col_8191; set(c2_8173, NM(49), t4230, SITE(2563)); t4230; });
(void)({ const Value t4231 = c2_8173; ({ const Value t4232[] = {Value((x_8221 - (0.8 * k_8223))), Value((yy_8222 + (1.7 * k_8223))), Value((1.3 * k_8223)), Value((1.2 * k_8223))}; invoke(t4231, NM(73), SITE(2564), t4232, uint32_t(4)); }); });
}
}
}
} else {
{
(void)({ const Value t4233 = col_8191; set(c2_8173, NM(49), t4233, SITE(2565)); t4233; });
(void)({ const Value t4234 = c2_8173; invoke(t4234, NM(148), SITE(2566), nullptr, uint32_t(0)); });
(void)({ const Value t4235 = c2_8173; ({ const Value t4236[] = {Value((x_8221 - (1.1 * k_8223))), Value((yy_8222 + (1.6 * k_8223))), Value((2.2 * k_8223)), Value((2.1 * k_8223))}; invoke(t4235, NM(391), SITE(2567), t4236, uint32_t(4)); }); });
(void)({ const Value t4237 = c2_8173; invoke(t4237, NM(74), SITE(2568), nullptr, uint32_t(0)); });
(void)({ const Value t4238 = c2_8173; invoke(t4238, NM(150), SITE(2569), nullptr, uint32_t(0)); });
(void)({ const Value t4243 = ({ const Value t4239[] = {({ const Value t4240[] = {K_8169, listed({Value(200.0), Value(214.0), Value(220.0)}), Value((0.8 * num(({ const Value t4241 = L2_8175; ({ const Value t4242[] = {Value(0.5), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t4241, NM(84), SITE(2570), t4242, uint32_t(4)); }); }))))}; call(G.lamp_459, undefined, t4240, uint32_t(3)); })}; call(css11_8174, undefined, t4239, uint32_t(1)); }); set(c2_8173, NM(49), t4243, SITE(2571)); t4243; });
(void)({ const Value t4244 = c2_8173; ({ const Value t4245[] = {Value((x_8221 - (0.8 * k_8223))), Value((yy_8222 + (1.9 * k_8223))), Value((1.6 * k_8223)), Value((0.8 * k_8223))}; invoke(t4244, NM(73), SITE(2572), t4245, uint32_t(4)); }); });
}
}
}
} }
{
Value a2_8224 = f339(1.0, X_8177, d_8180, W6_8182, m3_8176, y_8178, H5_8183); Value at11_8225 = Value(function(w343, "at11", 2, {a2_8224, Value(d_8180), m3_8176}, 2));
(void)({ const Value t4246 = get(T4_8171, NM(92), SITE(2573)); set(c2_8173, NM(146), t4246, SITE(2574)); t4246; });
(void)({ const double t4247 = 0.8; set(c2_8173, NM(147), Value(t4247), SITE(2575)); t4247; });
(void)({ Value t4250 = listed({listed({Value((-3.0)), Value(f344((-3.0), a2_8224, y_8178, W6_8182, m3_8176, H5_8183, i_8170))}), listed({Value((-3.0)), Value(3.0)}), listed({Value(19.0), Value(1.4)}), listed({Value(19.0), Value(f344(19.0, a2_8224, y_8178, W6_8182, m3_8176, H5_8183, i_8170))}), listed({Value(8.0), Value(f344(8.0, a2_8224, y_8178, W6_8182, m3_8176, H5_8183, i_8170))})}); f345(t4250, ({ const Value t4248 = T4_8171; ({ const Value t4249[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t4248, NM(366), SITE(2576), t4249, uint32_t(1)); }); }), c2_8173, at11_8225); });
(void)({ const Value t4251 = c2_8173; invoke(t4251, NM(150), SITE(2577), nullptr, uint32_t(0)); });
(void)({ Value t4254 = listed({listed({Value((-3.0)), Value((-4.0))}), listed({Value((-3.0)), Value(2.0)}), listed({Value(2.0), Value(1.8)}), listed({Value(2.0), Value((-4.0))})}); f345(t4254, ({ const Value t4252 = T4_8171; ({ const Value t4253[] = {listed({Value(58.0), Value(60.0), Value(62.0)})}; invoke(t4252, NM(366), SITE(2578), t4253, uint32_t(1)); }); }), c2_8173, at11_8225); });
(void)({ Value t4257 = listed({listed({Value((-5.5)), Value(3.0)}), listed({Value((-5.5)), Value(4.4)}), listed({Value(21.0), Value(2.4)}), listed({Value(21.0), Value(1.0)})}); f345(t4257, ({ const Value t4255 = T4_8171; ({ const Value t4256[] = {(less(get(K_8169, NM(445), SITE(2579)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(92.0), Value(80.0), Value(70.0)}))}; invoke(t4255, NM(366), SITE(2580), t4256, uint32_t(1)); }); }), c2_8173, at11_8225); });
(void)({ const Value t4258 = c2_8173; invoke(t4258, NM(150), SITE(2581), nullptr, uint32_t(0)); });
(void)({ const Value t4263 = ({ const Value t4259[] = {({ const Value t4260[] = {K_8169, listed({Value(80.0), Value(98.0), Value(108.0)}), Value((0.8 * num(({ const Value t4261 = L2_8175; ({ const Value t4262[] = {Value(0.6), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t4261, NM(84), SITE(2582), t4262, uint32_t(4)); }); }))))}; call(G.lamp_459, undefined, t4260, uint32_t(3)); })}; call(css11_8174, undefined, t4259, uint32_t(1)); }); set(c2_8173, NM(49), t4263, SITE(2583)); t4263; });
{ double e_8234 = 0.0;
for (; (e_8234 < 4.0); (e_8234 = (e_8234 + 1.0))) {
{
Value p_8235 = ({ const Value t4265[] = {Value(((d_8180 > 0.0) ? (4.4 + (e_8234 * 3.5)) : (6.9 + (e_8234 * 3.5)))), Value((-1.0))}; call(at11_8225, undefined, t4265, uint32_t(2)); });
(void)({ const Value t4266 = c2_8173; ({ const Value t4267[] = {element(p_8235, 0.0), element(p_8235, 1.0), Value((2.5 * num(m3_8176))), Value((2.2 * num(m3_8176)))}; invoke(t4266, NM(73), SITE(2584), t4267, uint32_t(4)); }); });
}
} }
}
double w_8193 = 15.0;
(void)({ const Value t4268 = get(T4_8171, NM(92), SITE(2585)); set(c2_8173, NM(146), t4268, SITE(2586)); t4268; });
(void)({ const double t4269 = 0.8; set(c2_8173, NM(147), Value(t4269), SITE(2587)); t4269; });
(void)({ const Value t4270 = c2_8173; invoke(t4270, NM(148), SITE(2588), nullptr, uint32_t(0)); });
(void)({ const Value t4271 = c2_8173; ({ const Value t4272[] = {Value((num(X_8177) - ((d_8180 * w_8193) * num(m3_8176)))), add(y_8178, Value(1.0))}; invoke(t4271, NM(149), SITE(2589), t4272, uint32_t(2)); }); });
(void)({ const Value t4273 = c2_8173; ({ const Value t4274[] = {Value((num(X_8177) - ((d_8180 * w_8193) * num(m3_8176)))), Value((num(y_8178) - (7.0 * num(m3_8176))))}; invoke(t4273, NM(62), SITE(2590), t4274, uint32_t(2)); }); });
(void)({ const Value t4275 = c2_8173; ({ const Value t4276[] = {add(X_8177, Value(((d_8180 * 4.0) * num(m3_8176)))), Value((num(y_8178) - (12.0 * num(m3_8176))))}; invoke(t4275, NM(62), SITE(2591), t4276, uint32_t(2)); }); });
(void)({ const Value t4277 = c2_8173; ({ const Value t4278[] = {add(X_8177, Value(((d_8180 * 4.0) * num(m3_8176)))), add(y_8178, Value(1.0))}; invoke(t4277, NM(62), SITE(2592), t4278, uint32_t(2)); }); });
(void)({ const Value t4279 = c2_8173; invoke(t4279, NM(158), SITE(2593), nullptr, uint32_t(0)); });
(void)({ const Value t4282 = ({ const Value t4280 = T4_8171; ({ const Value t4281[] = {listed({Value(150.0), Value(140.0), Value(126.0)})}; invoke(t4280, NM(366), SITE(2594), t4281, uint32_t(1)); }); }); set(c2_8173, NM(49), t4282, SITE(2595)); t4282; });
(void)({ const Value t4283 = c2_8173; invoke(t4283, NM(74), SITE(2596), nullptr, uint32_t(0)); });
(void)({ const Value t4284 = c2_8173; invoke(t4284, NM(150), SITE(2597), nullptr, uint32_t(0)); });
(void)({ const Value t4289 = ({ const Value t4285[] = {({ const Value t4286[] = {K_8169, listed({Value(80.0), Value(98.0), Value(108.0)}), Value((0.8 * num(({ const Value t4287 = L2_8175; ({ const Value t4288[] = {Value(0.6), Value(1.0), Value((-3.0)), Value(1.2)}; invoke(t4287, NM(84), SITE(2598), t4288, uint32_t(4)); }); }))))}; call(G.lamp_459, undefined, t4286, uint32_t(3)); })}; call(css11_8174, undefined, t4285, uint32_t(1)); }); set(c2_8173, NM(49), t4289, SITE(2599)); t4289; });
(void)({ const Value t4290 = c2_8173; ({ const Value t4291[] = {Value(({ double t4292 = (num(X_8177) - ((d_8180 * (w_8193 - 2.0)) * num(m3_8176))); Jmin(t4292, (num(X_8177) - ((d_8180 * 2.0) * num(m3_8176)))); })), Value((num(y_8178) - (5.0 * num(m3_8176)))), Value(((w_8193 - 4.0) * num(m3_8176))), Value((2.6 * num(m3_8176)))}; invoke(t4290, NM(73), SITE(2600), t4291, uint32_t(4)); }); });
return undefined;
}
// line8 13033
Value f341(double u0_8196, double u1_8197, Value up6_8198, Value c2_8173, Value X_8177, double d_8180, double W6_8182, Value m3_8176, Value y_8178, double H5_8183, Value i_8170) { 
{ double e_8199 = 0.0;
for (; (e_8199 <= 26.0); (e_8199 = (e_8199 + 1.0))) {
{
double u_8200 = (u0_8196 + (((u1_8197 - u0_8196) * e_8199) / 26.0));
(void)({ const Value t4296 = c2_8173; ({ const Value t4297[] = {add(X_8177, Value((((d_8180 * W6_8182) * u_8200) * num(m3_8176)))), Value((num(y_8178) - (num(({ double t4299 = f340(u_8200, H5_8183, i_8170); add(Value(t4299), ({ const Value t4298[] = {Value(u_8200)}; call(up6_8198, undefined, t4298, uint32_t(1)); })); })) * num(m3_8176))))}; invoke(t4296, NM(62), SITE(2603), t4297, uint32_t(2)); }); });
}
} }
return undefined;
}
// r 13978
Value f347(double n3_8262, Value world_8238, Box* i_8252) { Globals& G = *now_; 
return ({ const Value t4368[] = {get(world_8238, NM(296), SITE(2664)), Value((940.0 + n3_8262)), i_8252->v}; call(G.hash_28, undefined, t4368, uint32_t(3)); });
}
// eye 24900
Value w658(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const double m3_10442 = num(c.fn->held_()[0]); Box* c2_10437 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const bool close3_10452 = truthy(c.fn->held_()[2]);  Value X_10463 = c[0]; Value Y_10464 = c[1]; Value r_10465 = c[2]; Value iris_10466 = c[3]; 
if (((num(r_10465) * m3_10442) < 0.2)) {
return undefined;
}
Value R3_10467 = ({ const Value t9987[] = {Value((num(r_10465) * 1.5)), ({ const Value t9988[] = {r_10465, Value((0.5 / m3_10442))}; call(G.max4_765, undefined, t9988, uint32_t(2)); })}; call(G.min4_766, undefined, t9987, uint32_t(2)); });
(void)({ const Value t9989 = c2_10437->v; invoke(t9989, NM(148), SITE(6457), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(813), SITE(6458)))) {
{
(void)({ const Value t9990 = c2_10437->v; ({ const Value t9991[] = {Value((num(X_10463) - num(R3_10467))), Y_10464}; invoke(t9990, NM(149), SITE(6459), t9991, uint32_t(2)); }); });
(void)({ const Value t9992 = c2_10437->v; ({ const Value t9993[] = {X_10463, Value((num(Y_10464) - (num(R3_10467) * 0.7))), add(X_10463, R3_10467), Y_10464}; invoke(t9992, NM(157), SITE(6460), t9993, uint32_t(4)); }); });
(void)({ const Value t9994 = self; ({ const Value t9995[] = {TX(583), Value((num(R3_10467) * 0.5))}; invoke(t9994, NM(429), SITE(6461), t9995, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t9996 = c2_10437->v; ({ const Value t9997[] = {X_10463, Y_10464, R3_10467, Value(0.0), Value(G.TAU17_762)}; invoke(t9996, NM(162), SITE(6462), t9997, uint32_t(5)); }); });
if (truthy(({ const Value t9998 = iris_10466; !truthy(t9998) ? t9998 : Value(close3_10452); }))) {
{
(void)({ const Value t9999 = self; ({ const Value t10000[] = {iris_10466}; invoke(t9999, NM(74), SITE(6463), t10000, uint32_t(1)); }); });
(void)({ const Value t10001 = c2_10437->v; invoke(t10001, NM(148), SITE(6464), nullptr, uint32_t(0)); });
(void)({ const Value t10002 = c2_10437->v; ({ const Value t10003[] = {add(X_10463, Value((num(r_10465) * 0.12))), Y_10464, Value((num(r_10465) * 0.62)), Value(0.0), Value(G.TAU17_762)}; invoke(t10002, NM(162), SITE(6465), t10003, uint32_t(5)); }); });
}
}
(void)({ const Value t10004 = self; ({ const Value t10005[] = {TX(583)}; invoke(t10004, NM(74), SITE(6466), t10005, uint32_t(1)); }); });
if (((num(r_10465) * m3_10442) > 1.1)) {
{
(void)({ const Value t10006 = c2_10437->v; invoke(t10006, NM(148), SITE(6467), nullptr, uint32_t(0)); });
(void)({ const Value t10007 = c2_10437->v; ({ const Value t10008[] = {add(X_10463, Value((num(r_10465) * 0.3))), add(Y_10464, Value((num(r_10465) * 0.36))), Value((num(r_10465) * 0.28)), Value(0.0), Value(G.TAU17_762)}; invoke(t10007, NM(162), SITE(6468), t10008, uint32_t(5)); }); });
(void)({ const Value t10009 = self; ({ const Value t10010[] = {TX(584)}; invoke(t10009, NM(74), SITE(6469), t10010, uint32_t(1)); }); });
}
}
return undefined;
}
// function 25307
Value w673(const Call& c) { (void)c;   Box* c2_10571 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value al_10583 = c.fn->held_()[1]; Box* A3_10595 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value K_10576 = c.fn->held_()[3]; const Value f3_10620 = c.fn->held_()[4];  Value g_10621 = c[0]; 
Value k_10622 = c2_10571->v;
(void)(A3_10595->v = (equal(g_10621, c2_10571->v) ? al_10583 : Value(1.0)));
(void)(c2_10571->v = g_10621);
(void)({ const Value t10583 = K_10576; ({ const Value t10584[] = {g_10621}; invoke(t10583, NM(84), SITE(6769), t10584, uint32_t(1)); }); });
(void)call(f3_10620, undefined, nullptr, uint32_t(0));
(void)(c2_10571->v = k_10622);
(void)({ const Value t10585 = K_10576; ({ const Value t10586[] = {k_10622}; invoke(t10585, NM(84), SITE(6770), t10586, uint32_t(1)); }); });
return undefined;
}
// far6 26993
Value f736(Value X_11147, Value i_11123) { Globals& G = *now_; 
double d_11148 = std::fabs((num(X_11147) - num(get(i_11123, NM(283), SITE(7759)))));
return ({ const Value t12068[] = {Value(25.3), Value(Jmin(28.1, num(({ Value t12071 = ({ const Value t12069[] = {Value(d_11148), get(G.STOP_570, NM(829), SITE(7760))}; call(G.laneZ_894, undefined, t12069, uint32_t(2)); }); add(t12071, ({ const Value t12070[] = {Value(d_11148)}; call(G.inner_843, undefined, t12070, uint32_t(1)); })); })))), ({ const Value t12072[] = {Value(d_11148), Value(54.0), Value(74.0)}; call(G.ease_27, undefined, t12072, uint32_t(3)); })}; call(G.mix_25, undefined, t12068, uint32_t(3)); });
}
Value w736(const Call& c) { (void)c; const Value i_11123 = c.fn->held_()[0]; return Value(f736(c[0], i_11123)); }
// function 27834
Value w801(const Call& c) { (void)c;   const Value x_11456 = c.fn->held_()[0]; const Value P14_11419 = c.fn->held_()[1]; const Value q2_11457 = c.fn->held_()[2]; const Value css11_11410 = c.fn->held_()[3]; const Value mixc12_11411 = c.fn->held_()[4]; const Value n3_11421 = c.fn->held_()[5]; const Value c2_11408 = c.fn->held_()[6]; const Value look7_11418 = c.fn->held_()[7]; const Value K_11406 = c.fn->held_()[8];  Value B8_11458 = c[0]; 
Value m3_11459 = get(B8_11458, NM(361), SITE(8184));
(void)({ const Value t12685 = B8_11458; ({ const Value t12686[] = {Value((num(x_11456) - 0.06)), Value(0.0), Value(0.12), Value(4.3), ({ const Value t12687[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; call(P14_11419, undefined, t12687, uint32_t(1)); })}; invoke(t12685, NM(391), SITE(8185), t12686, uint32_t(5)); }); });
(void)({ const Value t12688 = B8_11458; ({ const Value t12689[] = {listed({listed({listed({x_11456, Value(4.3)}), listed({add(x_11456, Value((truthy(q2_11457) ? 0.7 : (-0.7)))), Value(4.42)})})}), Value(Jmax(1.4, (0.09 * num(m3_11459)))), Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t12688, NM(372), SITE(8186), t12689, uint32_t(4)); }); });
Value xl_11460 = add(x_11456, Value((truthy(q2_11457) ? 0.75 : (-0.75)))); Value X_11461 = ({ const Value t12690 = B8_11458; ({ const Value t12691[] = {xl_11460}; invoke(t12690, NM(300), SITE(8187), t12691, uint32_t(1)); }); }); Value Y_11462 = ({ const Value t12692 = B8_11458; ({ const Value t12693[] = {Value(4.42), xl_11460}; invoke(t12692, NM(367), SITE(8188), t12693, uint32_t(2)); }); });
(void)({ const Value t12697 = ({ const Value t12694[] = {({ const Value t12695[] = {({ const Value t12696[] = {listed({Value(200.0), Value(200.0), Value(190.0)})}; call(P14_11419, undefined, t12696, uint32_t(1)); }), listed({Value(255.0), Value(230.0), Value(186.0)}), n3_11421}; call(mixc12_11411, undefined, t12695, uint32_t(3)); })}; call(css11_11410, undefined, t12694, uint32_t(1)); }); set(c2_11408, NM(49), t12697, SITE(8189)); t12697; });
(void)({ const Value t12698 = c2_11408; ({ const Value t12699[] = {Value((num(X_11461) - (0.24 * num(m3_11459)))), Y_11462, Value((0.48 * num(m3_11459))), Value((0.1 * num(m3_11459)))}; invoke(t12698, NM(73), SITE(8190), t12699, uint32_t(4)); }); });
if (less(n3_11421, Value(0.01), 1)) {
{
Value g_11463 = ({ const Value t12700 = c2_11408; ({ const Value t12701[] = {X_11461, Y_11462, Value(0.0), X_11461, Y_11462, Value((3.0 * num(m3_11459)))}; invoke(t12700, NM(282), SITE(8191), t12701, uint32_t(6)); }); });
(void)({ const Value t12702 = g_11463; ({ const Value t12703[] = {Value(0.0), ({ const Value t12704[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value((0.42 * num(n3_11421)))}; call(css11_11410, undefined, t12704, uint32_t(2)); })}; invoke(t12702, NM(68), SITE(8192), t12703, uint32_t(2)); }); });
(void)({ const Value t12705 = g_11463; ({ const Value t12706[] = {Value(1.0), ({ const Value t12707[] = {listed({Value(255.0), Value(220.0), Value(166.0)}), Value(0.0)}; call(css11_11410, undefined, t12707, uint32_t(2)); })}; invoke(t12705, NM(68), SITE(8193), t12706, uint32_t(2)); }); });
(void)({ const Value t12708 = g_11463; set(c2_11408, NM(49), t12708, SITE(8194)); t12708; });
(void)({ const Value t12709 = c2_11408; ({ const Value t12710[] = {Value((num(X_11461) - (3.0 * num(m3_11459)))), Value((num(Y_11462) - (3.0 * num(m3_11459)))), Value((6.0 * num(m3_11459))), Value((6.0 * num(m3_11459)))}; invoke(t12709, NM(73), SITE(8195), t12710, uint32_t(4)); }); });
}
}
if (truthy(({ const Value t12711 = q2_11457; !truthy(t12711) ? t12711 : get(look7_11418, NM(871), SITE(8196)); }))) {
(void)({ const Value t12712 = look7_11418; ({ const Value t12713[] = {K_11406, B8_11458, P14_11419, x_11456}; invoke(t12712, NM(871), SITE(8197), t12713, uint32_t(4)); }); });
} else {
if (truthy(q2_11457)) {
{
(void)({ const Value t12714 = B8_11458; ({ const Value t12715[] = {listed({listed({Value((num(x_11456) - 0.06)), Value(3.2)}), listed({Value((num(x_11456) - 0.62)), Value(3.44)}), listed({Value((num(x_11456) - 0.62)), Value(2.94)})}), ({ const Value t12716[] = {listed({Value(150.0), Value(156.0), Value(158.0)})}; call(P14_11419, undefined, t12716, uint32_t(1)); })}; invoke(t12714, NM(402), SITE(8198), t12715, uint32_t(2)); }); });
(void)({ const Value t12717 = B8_11458; ({ const Value t12718[] = {Value((num(x_11456) - 0.12)), Value(3.1), Value(0.22), Value(0.2), ({ const Value t12719[] = {listed({Value(110.0), Value(116.0), Value(120.0)})}; call(P14_11419, undefined, t12719, uint32_t(1)); })}; invoke(t12717, NM(391), SITE(8199), t12718, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 28395
Value w845(const Call& c) { (void)c;   const Value S37_11655 = c.fn->held_()[0];  Value a2_11658 = c[0]; Value i_11659 = c[1]; 
return ({ const Value t13504 = a2_11658; ({ const Value t13505[] = {Value(({ Value t13506 = get(S37_11655, NM(0), SITE(8586)); (num(t13506) - (num(i_11659) * 0.9)); })), get(S37_11655, NM(298), SITE(8587)), made(SHAPE(171), {Value(1.7)})}; invoke(t13504, NM(895), SITE(8588), t13505, uint32_t(3)); }); });
}
// n 28504
Value w865(const Call& c) { (void)c;     Value S37_11703 = c[0]; 
return ({ const Value t13733 = S37_11703; ({ const Value t13734[] = {Value(1.0), Value(1.0), Value(2.0)}; invoke(t13733, NM(896), SITE(8745), t13734, uint32_t(3)); }); });
}
// function 30022
Value w1107(const Call& c) { (void)c;     Value a2_12211 = c[0]; 
return ({ const Value t17095 = a2_12211; ({ const Value t17096[] = {Value((-1.0)), made(SHAPE(181), {Value(true)})}; invoke(t17095, NM(901), SITE(11019), t17096, uint32_t(2)); }); });
}
// function 30969
Value w1202(const Call& c) { (void)c;   const Value S37_12438 = c.fn->held_()[0];  Value __12440 = c[0]; Value i_12441 = c[1]; 
return ({ const Value t18947 = S37_12438; ({ const Value t18948[] = {({ const Value t18949 = S37_12438; ({ const Value t18950[] = {TX(684), TX(897), TX(16), TX(729)}; invoke(t18949, NM(896), SITE(12265), t18950, uint32_t(4)); }); }), TX(35)}; invoke(t18947, NM(897), SITE(12266), t18948, uint32_t(2)); }); });
}
// function 31095
static Sleeper g1222(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12495 = c[0]; 
Value a2_12496 = ({ const Value t19257 = S37_12495; ({ const Value t19258[] = {TX(897), TX(35)}; invoke(t19257, NM(897), SITE(12456), t19258, uint32_t(2)); }); }); Value b_12497 = ({ const Value t19259 = S37_12495; ({ const Value t19260[] = {TX(684), TX(35)}; invoke(t19259, NM(897), SITE(12457), t19260, uint32_t(2)); }); });
(void)({ const Value t19261 = b_12497; const Value t19263 = get(t19261, NM(0), SITE(12458)); const double t19264 = (num(t19263) - 0.9); set(t19261, NM(0), Value(t19264), SITE(12459)); t19264; });
Value p_12498 = ({ const Value t19265 = S37_12495; ({ const Value t19266[] = {TX(1234), add(get(a2_12496, NM(0), SITE(12460)), Value(0.8)), Value((num(get(S37_12495, NM(298), SITE(12461))) - 0.03))}; invoke(t19265, NM(904), SITE(12462), t19266, uint32_t(3)); }); });
(void)({ const Value t19267 = S37_12495; ({ const Value t19268[] = {TX(1235), Value((-21.0)), p_12498}; invoke(t19267, NM(879), SITE(12463), t19268, uint32_t(3)); }); });
(void)({ const Value t19269 = S37_12495; ({ const Value t19270[] = {({ const Value t19271 = Value(function(w1223, "", 0, {a2_12496, p_12498}, 0)); call(t19271, undefined, nullptr, uint32_t(0)); })}; invoke(t19269, NM(86), SITE(12464), t19270, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19272 = S37_12495; ({ const Value t19273[] = {({ const Value t19274 = a2_12496; ({ const Value t19275[] = {get(S37_12495, NM(0), SITE(12465)), get(S37_12495, NM(298), SITE(12466)), made(SHAPE(171), {Value(0.9)})}; invoke(t19274, NM(895), SITE(12467), t19275, uint32_t(3)); }); }), ({ const Value t19276 = b_12497; ({ const Value t19277[] = {Value((num(get(S37_12495, NM(0), SITE(12468))) - 1.0)), get(S37_12495, NM(298), SITE(12469)), made(SHAPE(171), {Value(0.9)})}; invoke(t19276, NM(895), SITE(12470), t19277, uint32_t(3)); }); })}; invoke(t19272, NM(396), SITE(12471), t19273, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19278 = S37_12495; ({ const Value t19279[] = {({ const Value t19280 = a2_12496; ({ const Value t19281[] = {TX(318), Value(5.0)}; invoke(t19280, NM(899), SITE(12472), t19281, uint32_t(2)); }); }), ({ const Value t19282 = b_12497; ({ const Value t19283[] = {TX(1236), Value(5.0)}; invoke(t19282, NM(899), SITE(12473), t19283, uint32_t(2)); }); })}; invoke(t19278, NM(396), SITE(12474), t19279, uint32_t(2)); }); })});
(void)({ const Value t19284 = S37_12495; ({ const Value t19285[] = {TX(1235), Value((-24.0)), p_12498}; invoke(t19284, NM(879), SITE(12475), t19285, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19286 = b_12497; ({ const Value t19287[] = {TX(1236), Value(9.0)}; invoke(t19286, NM(899), SITE(12476), t19287, uint32_t(2)); }); })});
if (truthy(({ const Value t19288 = S37_12495; ({ const Value t19289[] = {Value(0.5)}; invoke(t19288, NM(702), SITE(12477), t19289, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t19290 = b_12497; ({ const Value t19291[] = {TX(984), Value(5.0)}; invoke(t19290, NM(899), SITE(12478), t19291, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t19292 = S37_12495; ({ const Value t19293[] = {({ const Value t19294 = a2_12496; ({ const Value t19295[] = {Value(1.0), made(SHAPE(171), {Value(0.9)})}; invoke(t19294, NM(901), SITE(12479), t19295, uint32_t(2)); }); }), ({ const Value t19296 = b_12497; ({ const Value t19297[] = {Value(1.0), made(SHAPE(171), {Value(0.9)})}; invoke(t19296, NM(901), SITE(12480), t19297, uint32_t(2)); }); })}; invoke(t19292, NM(396), SITE(12481), t19293, uint32_t(2)); }); })});
co_return undefined;
}
Value w1222(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1222(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31393
Value w1255(const Call& c) { (void)c;   const Value S37_12576 = c.fn->held_()[0];  Value a2_12584 = c[0]; Value i_12585 = c[1]; 
return ({ const Value t19900 = Value(function(w1256, "", 0, {a2_12584, S37_12576, i_12585}, 0)); call(t19900, undefined, nullptr, uint32_t(0)); });
}
// bought 32025
static Sleeper g1320(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12805 = c[0]; Value a2_12806 = c[1]; Value car3_12807 = c[2]; 
Value k_12808 = ({ const Value t21194 = S37_12805; ({ const Value t21195[] = {TX(638), TX(1303), TX(58), TX(1124), TX(214), TX(341), TX(638), TX(704), TX(1304)}; invoke(t21194, NM(896), SITE(13716), t21195, uint32_t(9)); }); });
if (equal(k_12808, TX(1303))) {
{
const Value t21197 = listOf(({ const Value t21196[] = {S37_12805}; call(G.snack_967, undefined, t21196, uint32_t(1)); })); Value has8_12809 = element(t21197, 0.0); Value pose3_12810 = element(t21197, 1.0);
(void)({ const Value t21198 = has8_12809; set(a2_12806, NM(10), t21198, SITE(13717)); t21198; });
(void)({ const Value t21201 = ({ const Value t21199 = S37_12805; ({ const Value t21200[] = {TX(84), TX(165), TX(1238), TX(142)}; invoke(t21199, NM(896), SITE(13718), t21200, uint32_t(4)); }); }); set(a2_12806, NM(159), t21201, SITE(13719)); t21201; });
if (truthy(({ const Value t21202 = S37_12805; ({ const Value t21203[] = {Value(0.6)}; invoke(t21202, NM(702), SITE(13720), t21203, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21204 = a2_12806; ({ const Value t21205[] = {pose3_12810, ({ const Value t21206 = S37_12805; ({ const Value t21207[] = {Value(5.0), Value(14.0)}; invoke(t21206, NM(304), SITE(13721), t21207, uint32_t(2)); }); })}; invoke(t21204, NM(899), SITE(13722), t21205, uint32_t(2)); }); })});
}
}
} else {
if (equal(k_12808, TX(638))) {
{
(void)({ const Value t21208 = TX(638); set(a2_12806, NM(10), t21208, SITE(13723)); t21208; });
(void)(co_await Each{({ const Value t21209 = a2_12806; ({ const Value t21210[] = {TX(686), ({ const Value t21211 = S37_12805; ({ const Value t21212[] = {Value(4.0), Value(12.0)}; invoke(t21211, NM(304), SITE(13724), t21212, uint32_t(2)); }); })}; invoke(t21209, NM(899), SITE(13725), t21210, uint32_t(2)); }); })});
if (truthy(({ const Value t21213 = S37_12805; ({ const Value t21214[] = {Value(0.12)}; invoke(t21213, NM(702), SITE(13726), t21214, uint32_t(1)); }); }))) {
{
(void)({ const Value t21215 = S37_12805; ({ const Value t21216[] = {TX(997), Value((-24.0)), a2_12806}; invoke(t21215, NM(879), SITE(13727), t21216, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21217 = a2_12806; ({ const Value t21218[] = {TX(697), Value(2.4)}; invoke(t21217, NM(899), SITE(13728), t21218, uint32_t(2)); }); })});
(void)({ const Value t21219 = S37_12805; ({ const Value t21220[] = {TX(1006), add(get(a2_12806, NM(0), SITE(13729)), Value(0.2)), get(a2_12806, NM(298), SITE(13730)), Value(60.0), made(SHAPE(186), {Value(0.2)})}; invoke(t21219, NM(910), SITE(13731), t21220, uint32_t(5)); }); });
(void)({ const Value t21221 = ({ 0.0; undefined; }); set(a2_12806, NM(10), t21221, SITE(13732)); t21221; });
}
}
}
} else {
if (equal(k_12808, TX(58))) {
(void)({ const double t21222 = 1.0; set(a2_12806, NM(156), Value(t21222), SITE(13733)); t21222; });
} else {
if (equal(k_12808, TX(1124))) {
{
(void)({ const Value t21223 = TX(1124); set(a2_12806, NM(10), t21223, SITE(13734)); t21223; });
}
} else {
if (equal(k_12808, TX(214))) {
(void)({ const Value t21224 = TX(825); set(a2_12806, NM(10), t21224, SITE(13735)); t21224; });
} else {
if (equal(k_12808, TX(704))) {
{
(void)({ const Value t21225 = TX(704); set(a2_12806, NM(10), t21225, SITE(13736)); t21225; });
(void)(co_await Each{({ const Value t21226 = a2_12806; ({ const Value t21227[] = {TX(936), ({ const Value t21228 = S37_12805; ({ const Value t21229[] = {Value(3.0), Value(7.0)}; invoke(t21228, NM(304), SITE(13737), t21229, uint32_t(2)); }); })}; invoke(t21226, NM(899), SITE(13738), t21227, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const bool t21232 = equal(k_12808, TX(1304)); !t21232 ? Value(t21232) : ({ const Value t21230 = S37_12805; ({ const Value t21231[] = {Value(0.4)}; invoke(t21230, NM(702), SITE(13739), t21231, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t21233 = TX(1304); set(a2_12806, NM(10), t21233, SITE(13740)); t21233; });
}
}
}
}
}
}
}
}
(void)(co_await Each{({ const Value t21234 = a2_12806; ({ const Value t21235[] = {add(get(car3_12807, NM(0), SITE(13741)), Value(0.3)), get(car3_12807, NM(301), SITE(13742)), made(SHAPE(194), {Value(false)})}; invoke(t21234, NM(895), SITE(13743), t21235, uint32_t(3)); }); })});
(void)({ const Value t21236 = ({ 0.0; undefined; }); set(a2_12806, NM(10), t21236, SITE(13744)); t21236; });
(void)({ const double t21237 = 0.0; set(a2_12806, NM(156), Value(t21237), SITE(13745)); t21237; });
co_return undefined;
}
Value w1320(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1320(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 37843
Value w1478(const Call& c) { (void)c;     Value a2_13661 = c[0]; Value b_13662 = c[1]; 
return (({ double t24037 = ({ Value t24035 = element(b_13662, 1.0); (num(t24035) - num(element(b_13662, 0.0))); }); (t24037 > ({ Value t24036 = element(a2_13661, 1.0); (num(t24036) - num(element(a2_13661, 0.0))); })); }) ? b_13662 : a2_13661);
}
// function 37874
Value w1480(const Call& c) { (void)c;     Value a2_13675 = c[0]; 
return listed({element(a2_13675, 0.0), element(a2_13675, 1.0), add(element(a2_13675, 1.0), Value(4.0))});
}
// function 41503
Value w1567(const Call& c) { (void)c;     Value w_14328 = c[0]; 
return f1538(get(w_14328, NM(46), SITE(16550)));
}
// rimOf 42009
Value f1600(Value sp_14539, Value m3_14540, Value roll4_14356, Value dir_14338, Value base9_14357, Value ctx_14329, Value o_14334, Value tone3_14347, Value lv_14342, double fin2_14344, Value P14_14346) { Globals& G = *now_; 
double back4_14541 = (num(roll4_14356) * num(dir_14338));
(void)({ const Value t26012 = base9_14357; set(ctx_14329, NM(72), t26012, SITE(17246)); t26012; });
(void)({ const Value t26013 = ctx_14329; invoke(t26013, NM(148), SITE(17247), nullptr, uint32_t(0)); });
(void)({ const Value t26014 = ctx_14329; ({ const Value t26015[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU22_1114)}; invoke(t26014, NM(162), SITE(17248), t26015, uint32_t(5)); }); });
(void)({ const Value t26016 = G.VOID_1119; set(ctx_14329, NM(49), t26016, SITE(17249)); t26016; });
(void)({ const Value t26017 = ctx_14329; invoke(t26017, NM(74), SITE(17250), nullptr, uint32_t(0)); });
if (({ Value t26018 = get(o_14334, NM(418), SITE(17251)); !equal(t26018, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t26020 = ({ const Value t26019[] = {TX(1539)}; call(tone3_14347, undefined, t26019, uint32_t(1)); }); set(ctx_14329, NM(146), t26020, SITE(17252)); t26020; });
(void)({ const double t26021 = 0.12; set(ctx_14329, NM(147), Value(t26021), SITE(17253)); t26021; });
(void)({ const Value t26022 = ctx_14329; invoke(t26022, NM(148), SITE(17254), nullptr, uint32_t(0)); });
(void)({ const Value t26023 = ctx_14329; ({ const Value t26024[] = {Value(0.0), Value(0.0), Value(0.8), Value(0.0), Value(G.TAU22_1114)}; invoke(t26023, NM(162), SITE(17255), t26024, uint32_t(5)); }); });
(void)({ const Value t26025 = ctx_14329; invoke(t26025, NM(150), SITE(17256), nullptr, uint32_t(0)); });
}
} else {
if (truthy(get(sp_14539, NM(1047), SITE(17257)))) {
{
double C3_14543 = (({ Value t26026 = element(get(get(sp_14539, NM(1047), SITE(17258)), NM(1097), SITE(17259)), 0.0); (num(t26026) * G.TAU22_1114); }) / 360.0);
(void)({ const Value t26028 = ({ const Value t26027[] = {TX(1540)}; call(tone3_14347, undefined, t26027, uint32_t(1)); }); set(ctx_14329, NM(49), t26028, SITE(17260)); t26028; });
(void)({ const Value t26029 = ctx_14329; invoke(t26029, NM(148), SITE(17261), nullptr, uint32_t(0)); });
(void)({ const Value t26030 = ctx_14329; ({ const Value t26031[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.0), Value(G.TAU22_1114)}; invoke(t26030, NM(162), SITE(17262), t26031, uint32_t(5)); }); });
(void)({ const Value t26032 = ctx_14329; invoke(t26032, NM(74), SITE(17263), nullptr, uint32_t(0)); });
if (truthy(({ const Value t26033 = get(o_14334, NM(1012), SITE(17264)); !truthy(t26033) ? t26033 : get(ctx_14329, NM(1096), SITE(17265)); }))) {
{
(void)({ const Value t26034 = f1596((back4_14541 + 0.7), 0.12, ctx_14329); set(ctx_14329, NM(49), t26034, SITE(17266)); t26034; });
(void)({ const Value t26035 = ctx_14329; invoke(t26035, NM(74), SITE(17267), nullptr, uint32_t(0)); });
}
}
if (equal(lv_14342, Value(2.0))) {
{
(void)({ const Value t26037 = ({ const Value t26036[] = {TX(1541)}; call(tone3_14347, undefined, t26036, uint32_t(1)); }); set(ctx_14329, NM(49), t26037, SITE(17268)); t26037; });
(void)({ const Value t26038 = ctx_14329; invoke(t26038, NM(148), SITE(17269), nullptr, uint32_t(0)); });
{ double k2_14545 = 0.0;
for (; (k2_14545 < 72.0); (k2_14545 = (k2_14545 + 1.0))) {
{
Value R3_14546 = ({ Value t26040 = listed({Value(0.44), Value(0.52), Value(0.6), Value(0.66)}); element(t26040, Jmod(k2_14545, 4.0)); }); double t_14547 = (({ double t26041 = k2_14545; (t26041 * G.TAU22_1114); }) / 72.0);
(void)({ const Value t26042 = ctx_14329; ({ const Value t26043[] = {Value(((num(R3_14546) * std::cos(t_14547)) + 0.009)), Value((num(R3_14546) * std::sin(t_14547)))}; invoke(t26042, NM(149), SITE(17270), t26043, uint32_t(2)); }); });
(void)({ const Value t26044 = ctx_14329; ({ const Value t26045[] = {Value((num(R3_14546) * std::cos(t_14547))), Value((num(R3_14546) * std::sin(t_14547))), Value(0.009), Value(0.0), Value(G.TAU22_1114)}; invoke(t26044, NM(162), SITE(17271), t26045, uint32_t(5)); }); });
}
} }
(void)({ const double t26046 = (num(base9_14357) * fin2_14344); set(ctx_14329, NM(72), Value(t26046), SITE(17272)); t26046; });
(void)({ const Value t26047 = ctx_14329; invoke(t26047, NM(74), SITE(17273), nullptr, uint32_t(0)); });
(void)({ const Value t26048 = base9_14357; set(ctx_14329, NM(72), t26048, SITE(17274)); t26048; });
}
}
(void)({ const Value t26050 = ({ const Value t26049[] = {TX(1542)}; call(tone3_14347, undefined, t26049, uint32_t(1)); }); set(ctx_14329, NM(49), t26050, SITE(17275)); t26050; });
(void)({ const Value t26051 = ctx_14329; invoke(t26051, NM(148), SITE(17276), nullptr, uint32_t(0)); });
(void)({ const Value t26052 = ctx_14329; ({ const Value t26053[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), Value(G.TAU22_1114)}; invoke(t26052, NM(162), SITE(17277), t26053, uint32_t(5)); }); });
(void)({ const Value t26054 = ctx_14329; invoke(t26054, NM(74), SITE(17278), nullptr, uint32_t(0)); });
(void)({ const Value t26055 = ctx_14329; invoke(t26055, NM(54), SITE(17279), nullptr, uint32_t(0)); });
(void)({ const Value t26056 = ctx_14329; ({ const Value t26057[] = {Value(((back4_14541 + (less(dir_14338, Value(0.0), 0) ? 0.0 : 0.0)) + C3_14543))}; invoke(t26056, NM(124), SITE(17280), t26057, uint32_t(1)); }); });
(void)({ const Value t26058 = TX(678); set(ctx_14329, NM(126), t26058, SITE(17281)); t26058; });

(void)({ const Value t26059 = TX(51); set(ctx_14329, NM(125), t26059, SITE(17282)); t26059; });
(void)f1601(0.5, 0.775, 0.74, TX(1459), MISSING, ctx_14329, tone3_14347, base9_14357);
(void)f1601(0.6, 0.755, 0.71, ({ const Value t26060[] = {get(P14_14346, NM(647), SITE(17283)), TX(1503), Value(0.3)}; call(G.mix5_1145, undefined, t26060, uint32_t(3)); }), MISSING, ctx_14329, tone3_14347, base9_14357);
(void)f1601(0.515, 0.755, 0.56, get(P14_14346, NM(647), SITE(17284)), MISSING, ctx_14329, tone3_14347, base9_14357);
(void)f1601(0.7, 0.755, 0.53, ({ const Value t26061[] = {get(P14_14346, NM(647), SITE(17285)), TX(403), Value(0.45)}; call(G.mix5_1145, undefined, t26061, uint32_t(3)); }), MISSING, ctx_14329, tone3_14347, base9_14357);
(void)f1601(0.515, 0.56, 0.53, ({ const Value t26062[] = {get(P14_14346, NM(647), SITE(17286)), TX(1503), Value(0.42)}; call(G.mix5_1145, undefined, t26062, uint32_t(3)); }), MISSING, ctx_14329, tone3_14347, base9_14357);
if (equal(lv_14342, Value(2.0))) {
{
for (Walk t26063(listed({Value((-0.4)), Value((-0.13)), Value(0.13), Value(0.4)})); t26063.next();) { Value e_14553 = t26063.now();
{
(void)({ const Value t26064 = ctx_14329; invoke(t26064, NM(148), SITE(17287), nullptr, uint32_t(0)); });
(void)({ const Value t26065 = ctx_14329; ({ const Value t26066[] = {Value((0.6 * std::cos(num(e_14553)))), Value((0.6 * std::sin(num(e_14553)))), Value(0.062), Value(0.0), Value(G.TAU22_1114)}; invoke(t26065, NM(162), SITE(17288), t26066, uint32_t(5)); }); });
(void)({ const Value t26069 = ({ const Value t26067[] = {({ const Value t26068[] = {get(P14_14346, NM(647), SITE(17289)), TX(1503), Value(0.2)}; call(G.mix5_1145, undefined, t26068, uint32_t(3)); })}; call(tone3_14347, undefined, t26067, uint32_t(1)); }); set(ctx_14329, NM(49), t26069, SITE(17290)); t26069; });
(void)({ const double t26070 = ((num(base9_14357) * fin2_14344) * 0.8); set(ctx_14329, NM(72), Value(t26070), SITE(17291)); t26070; });
(void)({ const Value t26071 = ctx_14329; invoke(t26071, NM(74), SITE(17292), nullptr, uint32_t(0)); });
(void)({ const Value t26072 = ctx_14329; invoke(t26072, NM(148), SITE(17293), nullptr, uint32_t(0)); });
(void)({ const Value t26073 = ctx_14329; ({ const Value t26074[] = {Value((0.608 * std::cos(num(e_14553)))), Value((0.608 * std::sin(num(e_14553)))), Value(0.046), Value(0.0), Value(G.TAU22_1114)}; invoke(t26073, NM(162), SITE(17294), t26074, uint32_t(5)); }); });
(void)({ const Value t26077 = ({ const Value t26075[] = {({ const Value t26076[] = {get(P14_14346, NM(647), SITE(17295)), TX(403), Value(0.18)}; call(G.mix5_1145, undefined, t26076, uint32_t(3)); })}; call(tone3_14347, undefined, t26075, uint32_t(1)); }); set(ctx_14329, NM(49), t26077, SITE(17296)); t26077; });
(void)({ const Value t26078 = ctx_14329; invoke(t26078, NM(74), SITE(17297), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t26080 = ({ const Value t26079[] = {TX(1459)}; call(tone3_14347, undefined, t26079, uint32_t(1)); }); set(ctx_14329, NM(49), t26080, SITE(17298)); t26080; });
for (Walk t26081(listed({Value((-0.63)), Value(0.63)})); t26081.next();) { Value e_14554 = t26081.now();
{
(void)({ const Value t26082 = ctx_14329; invoke(t26082, NM(148), SITE(17299), nullptr, uint32_t(0)); });
(void)({ const Value t26083 = ctx_14329; ({ const Value t26084[] = {Value((0.68 * std::cos(num(e_14554)))), Value((0.68 * std::sin(num(e_14554)))), Value(0.024), Value(0.0), Value(G.TAU22_1114)}; invoke(t26083, NM(162), SITE(17300), t26084, uint32_t(5)); }); });
(void)({ const Value t26085 = ctx_14329; invoke(t26085, NM(74), SITE(17301), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t26086 = base9_14357; set(ctx_14329, NM(72), t26086, SITE(17302)); t26086; });
(void)({ const Value t26087 = ctx_14329; invoke(t26087, NM(61), SITE(17303), nullptr, uint32_t(0)); });
(void)({ const Value t26088 = TX(51); set(ctx_14329, NM(126), t26088, SITE(17304)); t26088; });
}
} else {
if (truthy(({ const Value t26089 = element(sp_14539, 3.0); truthy(t26089) ? t26089 : element(sp_14539, 4.0); }))) {
{
(void)({ const Value t26091 = ({ const Value t26090[] = {TX(1543)}; call(tone3_14347, undefined, t26090, uint32_t(1)); }); set(ctx_14329, NM(49), t26091, SITE(17305)); t26091; });
(void)({ const Value t26092 = ctx_14329; invoke(t26092, NM(148), SITE(17306), nullptr, uint32_t(0)); });
(void)({ const Value t26093 = ctx_14329; ({ const Value t26094[] = {Value(0.0), Value(0.0), Value(0.7), Value(0.0), Value(G.TAU22_1114)}; invoke(t26093, NM(162), SITE(17307), t26094, uint32_t(5)); }); });
(void)({ const Value t26095 = ctx_14329; invoke(t26095, NM(74), SITE(17308), nullptr, uint32_t(0)); });
if (truthy(({ const Value t26096 = get(o_14334, NM(1012), SITE(17309)); !truthy(t26096) ? t26096 : get(ctx_14329, NM(1096), SITE(17310)); }))) {
{
(void)({ const Value t26097 = f1596((back4_14541 + 0.7), 0.8, ctx_14329); set(ctx_14329, NM(49), t26097, SITE(17311)); t26097; });
(void)({ const Value t26098 = ctx_14329; invoke(t26098, NM(74), SITE(17312), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t26100 = ({ const Value t26099[] = {TX(1544)}; call(tone3_14347, undefined, t26099, uint32_t(1)); }); set(ctx_14329, NM(49), t26100, SITE(17313)); t26100; });
(void)({ const Value t26101 = ctx_14329; invoke(t26101, NM(148), SITE(17314), nullptr, uint32_t(0)); });
(void)({ const Value t26102 = ctx_14329; ({ const Value t26103[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.0), Value(G.TAU22_1114)}; invoke(t26102, NM(162), SITE(17315), t26103, uint32_t(5)); }); });
(void)({ const Value t26104 = ctx_14329; invoke(t26104, NM(74), SITE(17316), nullptr, uint32_t(0)); });
(void)({ const Value t26105 = ctx_14329; invoke(t26105, NM(54), SITE(17317), nullptr, uint32_t(0)); });
(void)({ const Value t26106 = ctx_14329; ({ const Value t26107[] = {Value(back4_14541)}; invoke(t26106, NM(124), SITE(17318), t26107, uint32_t(1)); }); });
(void)({ const Value t26109 = ({ const Value t26108[] = {get(P14_14346, NM(647), SITE(17319))}; call(tone3_14347, undefined, t26108, uint32_t(1)); }); set(ctx_14329, NM(146), t26109, SITE(17320)); t26109; });
(void)({ const Value t26110 = TX(678); set(ctx_14329, NM(126), t26110, SITE(17321)); t26110; });
(void)({ const double t26111 = 0.24; set(ctx_14329, NM(147), Value(t26111), SITE(17322)); t26111; });
(void)({ const Value t26112 = ctx_14329; invoke(t26112, NM(148), SITE(17323), nullptr, uint32_t(0)); });
(void)({ const Value t26113 = ctx_14329; ({ const Value t26114[] = {Value(0.0), Value(0.0), Value(0.6), Value(2.55), Value(3.65)}; invoke(t26113, NM(162), SITE(17324), t26114, uint32_t(5)); }); });
(void)({ const Value t26115 = ctx_14329; invoke(t26115, NM(150), SITE(17325), nullptr, uint32_t(0)); });
(void)({ const Value t26116 = ctx_14329; invoke(t26116, NM(61), SITE(17326), nullptr, uint32_t(0)); });
(void)({ const Value t26117 = TX(51); set(ctx_14329, NM(126), t26117, SITE(17327)); t26117; });
}
}
}
}
Value g_14542 = ({ const Value t26118 = ctx_14329; ({ const Value t26119[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(1.0)}; invoke(t26118, NM(282), SITE(17328), t26119, uint32_t(6)); }); });
(void)({ const Value t26120 = g_14542; ({ const Value t26121[] = {Value(0.0), ({ const Value t26122[] = {({ const Value t26123[] = {m3_14540, TX(1503), Value(0.3)}; call(G.mix5_1145, undefined, t26123, uint32_t(3)); })}; call(tone3_14347, undefined, t26122, uint32_t(1)); })}; invoke(t26120, NM(68), SITE(17329), t26121, uint32_t(2)); }); });
(void)({ const Value t26124 = g_14542; ({ const Value t26125[] = {Value(0.35), ({ const Value t26126[] = {m3_14540}; call(tone3_14347, undefined, t26126, uint32_t(1)); })}; invoke(t26124, NM(68), SITE(17330), t26125, uint32_t(2)); }); });
(void)({ const Value t26127 = g_14542; ({ const Value t26128[] = {Value(0.82), ({ const Value t26129[] = {({ const Value t26130[] = {m3_14540, TX(1503), Value(0.18)}; call(G.mix5_1145, undefined, t26130, uint32_t(3)); })}; call(tone3_14347, undefined, t26129, uint32_t(1)); })}; invoke(t26127, NM(68), SITE(17331), t26128, uint32_t(2)); }); });
(void)({ const Value t26131 = g_14542; ({ const Value t26132[] = {Value(0.93), ({ const Value t26133[] = {({ const Value t26134[] = {m3_14540, TX(403), Value(0.28)}; call(G.mix5_1145, undefined, t26134, uint32_t(3)); })}; call(tone3_14347, undefined, t26133, uint32_t(1)); })}; invoke(t26131, NM(68), SITE(17332), t26132, uint32_t(2)); }); });
(void)({ const Value t26135 = g_14542; ({ const Value t26136[] = {Value(1.0), ({ const Value t26137[] = {({ const Value t26138[] = {m3_14540, TX(1503), Value(0.4)}; call(G.mix5_1145, undefined, t26138, uint32_t(3)); })}; call(tone3_14347, undefined, t26137, uint32_t(1)); })}; invoke(t26135, NM(68), SITE(17333), t26136, uint32_t(2)); }); });
if (truthy(element(sp_14539, 4.0))) {
{
(void)({ const Value t26139 = g_14542; set(ctx_14329, NM(146), t26139, SITE(17334)); t26139; });
(void)({ const Value t26140 = TX(678); set(ctx_14329, NM(126), t26140, SITE(17335)); t26140; });
(void)({ const Value t26141 = element(sp_14539, 4.0); set(ctx_14329, NM(147), t26141, SITE(17336)); t26141; });
(void)({ const Value t26142 = ctx_14329; ({ const Value t26143[] = {element(sp_14539, 0.0)}; invoke(t26142, NM(150), SITE(17337), t26143, uint32_t(1)); }); });
(void)({ const double t26144 = 0.11; set(ctx_14329, NM(147), Value(t26144), SITE(17338)); t26144; });
(void)({ const Value t26145 = ctx_14329; invoke(t26145, NM(148), SITE(17339), nullptr, uint32_t(0)); });
(void)({ const Value t26146 = ctx_14329; ({ const Value t26147[] = {Value(0.0), Value(0.0), Value(0.945), Value(0.0), Value(G.TAU22_1114)}; invoke(t26146, NM(162), SITE(17340), t26147, uint32_t(5)); }); });
(void)({ const Value t26148 = ctx_14329; invoke(t26148, NM(150), SITE(17341), nullptr, uint32_t(0)); });
(void)({ const Value t26149 = TX(51); set(ctx_14329, NM(126), t26149, SITE(17342)); t26149; });
(void)({ const Value t26152 = ({ const Value t26150[] = {({ const Value t26151[] = {m3_14540, TX(1503), Value(0.25)}; call(G.mix5_1145, undefined, t26151, uint32_t(3)); })}; call(tone3_14347, undefined, t26150, uint32_t(1)); }); set(ctx_14329, NM(49), t26152, SITE(17343)); t26152; });
(void)({ const Value t26153 = ctx_14329; invoke(t26153, NM(148), SITE(17344), nullptr, uint32_t(0)); });
(void)({ const Value t26154 = ctx_14329; ({ const Value t26155[] = {Value(0.0), Value(0.0), Value(0.27), Value(0.0), Value(G.TAU22_1114)}; invoke(t26154, NM(162), SITE(17345), t26155, uint32_t(5)); }); });
(void)({ const Value t26156 = ctx_14329; invoke(t26156, NM(74), SITE(17346), nullptr, uint32_t(0)); });
(void)({ const Value t26159 = ({ const Value t26157[] = {({ const Value t26158[] = {m3_14540, TX(1503), Value(0.7)}; call(G.mix5_1145, undefined, t26158, uint32_t(3)); })}; call(tone3_14347, undefined, t26157, uint32_t(1)); }); set(ctx_14329, NM(49), t26159, SITE(17347)); t26159; });
(void)({ const Value t26160 = ctx_14329; invoke(t26160, NM(148), SITE(17348), nullptr, uint32_t(0)); });
(void)({ const Value t26161 = ctx_14329; ({ const Value t26162[] = {Value(0.0), Value(0.0), Value(0.13), Value(0.0), Value(G.TAU22_1114)}; invoke(t26161, NM(162), SITE(17349), t26162, uint32_t(5)); }); });
(void)({ const Value t26163 = ctx_14329; invoke(t26163, NM(74), SITE(17350), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t26164 = g_14542; set(ctx_14329, NM(49), t26164, SITE(17351)); t26164; });
if (truthy(element(sp_14539, 3.0))) {
{
(void)({ const Value t26165 = ctx_14329; ({ const Value t26166[] = {element(sp_14539, 3.0), TX(346)}; invoke(t26165, NM(74), SITE(17352), t26166, uint32_t(2)); }); });
if (truthy(({ const Value t26167 = get(o_14334, NM(1012), SITE(17353)); !truthy(t26167) ? t26167 : get(ctx_14329, NM(1096), SITE(17354)); }))) {
{
(void)({ const Value t26168 = ctx_14329; invoke(t26168, NM(54), SITE(17355), nullptr, uint32_t(0)); });
(void)({ const Value t26169 = ctx_14329; invoke(t26169, NM(148), SITE(17356), nullptr, uint32_t(0)); });
(void)({ const Value t26170 = ctx_14329; ({ const Value t26171[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU22_1114)}; invoke(t26170, NM(162), SITE(17357), t26171, uint32_t(5)); }); });
double hub2_14555 = (truthy(get(sp_14539, NM(1047), SITE(17358))) ? 0.1 : 0.3);
(void)({ const Value t26172 = ctx_14329; ({ const Value t26173[] = {Value(hub2_14555), Value(0.0)}; invoke(t26172, NM(149), SITE(17359), t26173, uint32_t(2)); }); });
(void)({ const Value t26174 = ctx_14329; ({ const Value t26175[] = {Value(0.0), Value(0.0), Value(hub2_14555), Value(0.0), Value(G.TAU22_1114)}; invoke(t26174, NM(162), SITE(17360), t26175, uint32_t(5)); }); });
(void)({ const Value t26176 = ctx_14329; ({ const Value t26177[] = {TX(346)}; invoke(t26176, NM(414), SITE(17361), t26177, uint32_t(1)); }); });
(void)({ const Value t26180 = f1596(back4_14541, ({ Value t26179 = ({ const Value t26178[] = {m3_14540}; call(G.lumOf_1153, undefined, t26178, uint32_t(1)); }); (num(t26179) * (truthy(get(sp_14539, NM(1047), SITE(17362))) ? 0.6 : 1.0)); }), ctx_14329); set(ctx_14329, NM(49), t26180, SITE(17363)); t26180; });
(void)({ const Value t26181 = ctx_14329; ({ const Value t26182[] = {element(sp_14539, 3.0), TX(346)}; invoke(t26181, NM(74), SITE(17364), t26182, uint32_t(2)); }); });
(void)({ const Value t26183 = ctx_14329; invoke(t26183, NM(61), SITE(17365), nullptr, uint32_t(0)); });
}
}
if (truthy(get(sp_14539, NM(1047), SITE(17366)))) {
{
Value S37_14556 = get(sp_14539, NM(1047), SITE(17367)); Value up6_14558 = listed({Value(std::sin(back4_14541)), Value(std::cos(back4_14541))});
if (equal(lv_14342, Value(2.0))) {
{
(void)({ const Value t26184 = ctx_14329; invoke(t26184, NM(54), SITE(17368), nullptr, uint32_t(0)); });
(void)({ const Value t26185 = ctx_14329; ({ const Value t26186[] = {element(sp_14539, 3.0), TX(346)}; invoke(t26185, NM(414), SITE(17369), t26186, uint32_t(2)); }); });
(void)({ const Value t26189 = ({ const Value t26187[] = {({ const Value t26188[] = {m3_14540, TX(1503), Value(0.62)}; call(G.mix5_1145, undefined, t26188, uint32_t(3)); })}; call(tone3_14347, undefined, t26187, uint32_t(1)); }); set(ctx_14329, NM(146), t26189, SITE(17370)); t26189; });
for (Walk t26190(listed({listed({Value(0.05), Value(0.16)}), listed({Value(0.028), Value(0.26)}), listed({Value(0.012), Value(0.5)})})); t26190.next();) { const Value t26191 = listOf(t26190.now()); Value w_14571 = element(t26191, 0.0); Value v_14572 = element(t26191, 1.0);
{
(void)({ const Value t26192 = w_14571; set(ctx_14329, NM(147), t26192, SITE(17371)); t26192; });
(void)({ const double t26193 = ((num(base9_14357) * fin2_14344) * num(v_14572)); set(ctx_14329, NM(72), Value(t26193), SITE(17372)); t26193; });
(void)({ const Value t26194 = ctx_14329; ({ const Value t26195[] = {element(sp_14539, 0.0)}; invoke(t26194, NM(150), SITE(17373), t26195, uint32_t(1)); }); });
}
}
(void)({ const double t26196 = (num(base9_14357) * fin2_14344); set(ctx_14329, NM(72), Value(t26196), SITE(17374)); t26196; });
for (Walk t26197(listed({listed({Value(0.91), Value(0.04), TX(1545), Value(0.62)}), listed({Value(0.932), Value(0.012), TX(350), Value(0.6)}), listed({Value(0.862), Value(0.044), TX(403), Value(0.26)}), listed({Value(0.828), Value(0.016), TX(350), Value(0.55)}), listed({Value(0.968), Value(0.045), TX(403), Value(0.45)}), listed({Value(0.994), Value(0.012), TX(1545), Value(0.6)})})); t26197.next();) { const Value t26198 = listOf(t26197.now()); Value R4_14573 = element(t26198, 0.0); Value w_14574 = element(t26198, 1.0); Value h4_14575 = element(t26198, 2.0); Value v_14576 = element(t26198, 3.0);
{
(void)({ const Value t26199 = ctx_14329; invoke(t26199, NM(148), SITE(17375), nullptr, uint32_t(0)); });
{ double k2_14577 = 0.0;
for (; (k2_14577 < 5.0); (k2_14577 = (k2_14577 + 1.0))) {
{
double t_14578 = ({ double t26202 = ((G.TAU22_1114 / 4.0) - (back4_14541 * 0.0)); (t26202 + (({ double t26201 = k2_14577; (t26201 * G.TAU22_1114); }) / 5.0)); }); double e_14579 = 0.0;
(void)({ const Value t26203 = ctx_14329; ({ const Value t26204[] = {Value((num(R4_14573) * std::cos((t_14578 + e_14579)))), Value((num(R4_14573) * std::sin((t_14578 + e_14579))))}; invoke(t26203, NM(149), SITE(17376), t26204, uint32_t(2)); }); });
(void)({ const Value t26205 = ctx_14329; ({ const Value t26206[] = {Value(0.0), Value(0.0), R4_14573, Value((t_14578 + e_14579)), Value(((t_14578 + (G.TAU22_1114 / 5.0)) - e_14579))}; invoke(t26205, NM(162), SITE(17377), t26206, uint32_t(5)); }); });
}
} }
(void)({ const Value t26208 = ({ const Value t26207[] = {h4_14575}; call(tone3_14347, undefined, t26207, uint32_t(1)); }); set(ctx_14329, NM(146), t26208, SITE(17378)); t26208; });
(void)({ const Value t26209 = w_14574; set(ctx_14329, NM(147), t26209, SITE(17379)); t26209; });
(void)({ const Value t26210 = TX(678); set(ctx_14329, NM(126), t26210, SITE(17380)); t26210; });
(void)({ const double t26211 = ((num(base9_14357) * fin2_14344) * num(v_14576)); set(ctx_14329, NM(72), Value(t26211), SITE(17381)); t26211; });
(void)({ const Value t26212 = ctx_14329; invoke(t26212, NM(150), SITE(17382), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t26213 = TX(51); set(ctx_14329, NM(126), t26213, SITE(17383)); t26213; });
(void)({ const Value t26214 = ctx_14329; invoke(t26214, NM(61), SITE(17384), nullptr, uint32_t(0)); });
(void)({ const double t26215 = (num(base9_14357) * fin2_14344); set(ctx_14329, NM(72), Value(t26215), SITE(17385)); t26215; });
(void)({ const Value t26216 = g_14542; set(ctx_14329, NM(49), t26216, SITE(17386)); t26216; });
(void)({ const Value t26217 = ctx_14329; ({ const Value t26218[] = {get(S37_14556, NM(1044), SITE(17387))}; invoke(t26217, NM(74), SITE(17388), t26218, uint32_t(1)); }); });
if (truthy(get(ctx_14329, NM(1096), SITE(17389)))) {
{
(void)({ const Value t26220 = f1596(back4_14541, (num(({ const Value t26219[] = {m3_14540}; call(G.lumOf_1153, undefined, t26219, uint32_t(1)); })) * 0.6), ctx_14329); set(ctx_14329, NM(49), t26220, SITE(17390)); t26220; });
(void)({ const Value t26221 = ctx_14329; ({ const Value t26222[] = {get(S37_14556, NM(1044), SITE(17391))}; invoke(t26221, NM(74), SITE(17392), t26222, uint32_t(1)); }); });
}
}
(void)({ const double t26223 = 0.012; set(ctx_14329, NM(147), Value(t26223), SITE(17393)); t26223; });
(void)({ const Value t26226 = ({ const Value t26224[] = {({ const Value t26225[] = {m3_14540, TX(1503), Value(0.6)}; call(G.mix5_1145, undefined, t26225, uint32_t(3)); })}; call(tone3_14347, undefined, t26224, uint32_t(1)); }); set(ctx_14329, NM(146), t26226, SITE(17394)); t26226; });
(void)({ const double t26227 = ((num(base9_14357) * fin2_14344) * 0.6); set(ctx_14329, NM(72), Value(t26227), SITE(17395)); t26227; });
(void)({ const Value t26228 = ctx_14329; ({ const Value t26229[] = {get(S37_14556, NM(1046), SITE(17396))}; invoke(t26228, NM(150), SITE(17397), t26229, uint32_t(1)); }); });
for (Walk t26230(listed({listed({Value(0.042), TX(403), Value(0.2)}), listed({Value(0.013), TX(403), Value(0.55)})})); t26230.next();) { const Value t26231 = listOf(t26230.now()); Value w_14580 = element(t26231, 0.0); Value h4_14581 = element(t26231, 1.0); Value v_14582 = element(t26231, 2.0);
{
(void)({ const Value t26232 = w_14580; set(ctx_14329, NM(147), t26232, SITE(17398)); t26232; });
(void)({ const Value t26234 = ({ const Value t26233[] = {h4_14581}; call(tone3_14347, undefined, t26233, uint32_t(1)); }); set(ctx_14329, NM(146), t26234, SITE(17399)); t26234; });
(void)({ const double t26235 = ((num(base9_14357) * fin2_14344) * num(v_14582)); set(ctx_14329, NM(72), Value(t26235), SITE(17400)); t26235; });
(void)({ const Value t26236 = ctx_14329; ({ const Value t26237[] = {get(S37_14556, NM(1045), SITE(17401))}; invoke(t26236, NM(150), SITE(17402), t26237, uint32_t(1)); }); });
}
}
(void)({ const Value t26239 = ({ const Value t26238[] = {TX(350)}; call(tone3_14347, undefined, t26238, uint32_t(1)); }); set(ctx_14329, NM(146), t26239, SITE(17403)); t26239; });
(void)({ const double t26240 = 0.036; set(ctx_14329, NM(147), Value(t26240), SITE(17404)); t26240; });
(void)({ const double t26241 = ((num(base9_14357) * fin2_14344) * 0.3); set(ctx_14329, NM(72), Value(t26241), SITE(17405)); t26241; });
(void)({ const Value t26242 = ctx_14329; invoke(t26242, NM(148), SITE(17406), nullptr, uint32_t(0)); });
{ double k2_14583 = 0.0;
for (; (k2_14583 < 5.0); (k2_14583 = (k2_14583 + 1.0))) {
{
double t_14584 = ({ double t26245 = (G.TAU22_1114 / 4.0); (t26245 + (({ double t26244 = k2_14583; (t26244 * G.TAU22_1114); }) / 5.0)); });
(void)({ const Value t26246 = ctx_14329; ({ const Value t26247[] = {Value((0.36 * std::cos(t_14584))), Value((0.36 * std::sin(t_14584)))}; invoke(t26246, NM(149), SITE(17407), t26247, uint32_t(2)); }); });
(void)({ const Value t26248 = ctx_14329; ({ const Value t26249[] = {Value((0.21 * std::cos(t_14584))), Value((0.21 * std::sin(t_14584)))}; invoke(t26248, NM(62), SITE(17408), t26249, uint32_t(2)); }); });
}
} }
(void)({ const Value t26250 = ctx_14329; invoke(t26250, NM(150), SITE(17409), nullptr, uint32_t(0)); });
}
}
const Value t26251 = listOf(get(S37_14556, NM(1098), SITE(17410))); Value N8_14559 = element(t26251, 0.0); Value R3_14560 = element(t26251, 1.0); Value size3_14561 = element(t26251, 2.0); Value from3_14562 = element(t26251, 3.0);
(void)({ const double t26252 = (num(base9_14357) * (equal(lv_14342, Value(2.0)) ? fin2_14344 : 0.6)); set(ctx_14329, NM(72), Value(t26252), SITE(17411)); t26252; });
{ double k2_14585 = 0.0;
for (; less(Value(k2_14585), N8_14559, 0); (k2_14585 = (k2_14585 + 1.0))) {
{
double t_14586 = (({ Value t26254 = add(from3_14562, Value(((k2_14585 * 360.0) / num(N8_14559)))); (num(t26254) * G.TAU22_1114); }) / 360.0); double x2_14587 = ((num(R3_14560) / 100.0) * std::cos(t_14586)); double y2_14588 = ((num(R3_14560) / 100.0) * std::sin(t_14586)); double z_14589 = (num(size3_14561) / 100.0);
(void)({ const Value t26255 = ctx_14329; invoke(t26255, NM(148), SITE(17412), nullptr, uint32_t(0)); });
(void)({ const Value t26256 = ctx_14329; ({ const Value t26257[] = {Value(x2_14587), Value(y2_14588), Value((z_14589 * 1.25)), Value(0.0), Value(G.TAU22_1114)}; invoke(t26256, NM(162), SITE(17413), t26257, uint32_t(5)); }); });
(void)({ const Value t26259 = ({ const Value t26258[] = {TX(1546)}; call(tone3_14347, undefined, t26258, uint32_t(1)); }); set(ctx_14329, NM(49), t26259, SITE(17414)); t26259; });
(void)({ const Value t26260 = ctx_14329; invoke(t26260, NM(74), SITE(17415), nullptr, uint32_t(0)); });
(void)({ const Value t26261 = ctx_14329; invoke(t26261, NM(148), SITE(17416), nullptr, uint32_t(0)); });
(void)({ const Value t26262 = ctx_14329; ({ const Value t26263[] = {Value(x2_14587), Value(y2_14588), Value((z_14589 * 0.86)), Value(0.0), Value(G.TAU22_1114)}; invoke(t26262, NM(162), SITE(17417), t26263, uint32_t(5)); }); });
(void)({ const Value t26266 = ({ double t26264 = (x2_14587 + ((num(element(up6_14558, 0.0)) * z_14589) * 0.3)); double t26265 = (y2_14588 + ((num(element(up6_14558, 1.0)) * z_14589) * 0.3)); f1602(t26264, t26265, z_14589, listed({listed({Value(0.0), TX(1547)}), listed({Value(0.55), TX(1548)}), listed({Value(1.0), TX(1549)})}), ctx_14329, tone3_14347); }); set(ctx_14329, NM(49), t26266, SITE(17418)); t26266; });
(void)({ const Value t26267 = ctx_14329; invoke(t26267, NM(74), SITE(17419), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t26268 = base9_14357; set(ctx_14329, NM(72), t26268, SITE(17420)); t26268; });
double c2_14563 = (num(element(get(S37_14556, NM(696), SITE(17421)), 0.0)) / 100.0);
(void)({ const Value t26269 = ctx_14329; invoke(t26269, NM(148), SITE(17422), nullptr, uint32_t(0)); });
(void)({ const Value t26270 = ctx_14329; ({ const Value t26271[] = {Value(0.0), Value(0.0), Value((c2_14563 * 1.12)), Value(0.0), Value(G.TAU22_1114)}; invoke(t26270, NM(162), SITE(17423), t26271, uint32_t(5)); }); });
(void)({ const Value t26274 = ({ const Value t26272[] = {({ const Value t26273[] = {m3_14540, TX(1503), Value(0.55)}; call(G.mix5_1145, undefined, t26273, uint32_t(3)); })}; call(tone3_14347, undefined, t26272, uint32_t(1)); }); set(ctx_14329, NM(49), t26274, SITE(17424)); t26274; });
(void)({ const Value t26275 = ctx_14329; invoke(t26275, NM(74), SITE(17425), nullptr, uint32_t(0)); });
(void)({ const Value t26276 = ctx_14329; invoke(t26276, NM(148), SITE(17426), nullptr, uint32_t(0)); });
(void)({ const Value t26277 = ctx_14329; ({ const Value t26278[] = {Value(0.0), Value(0.0), Value(c2_14563), Value(0.0), Value(G.TAU22_1114)}; invoke(t26277, NM(162), SITE(17427), t26278, uint32_t(5)); }); });
(void)({ const Value t26283 = ({ double t26281 = ((num(element(up6_14558, 0.0)) * c2_14563) * 0.4); double t26282 = ((num(element(up6_14558, 1.0)) * c2_14563) * 0.4); f1602(t26281, t26282, (c2_14563 * 1.5), listed({listed({Value(0.0), ({ const Value t26279[] = {element(get(S37_14556, NM(696), SITE(17428)), 1.0), TX(403), Value(0.25)}; call(G.mix5_1145, undefined, t26279, uint32_t(3)); })}), listed({Value(0.6), element(get(S37_14556, NM(696), SITE(17429)), 1.0)}), listed({Value(1.0), ({ const Value t26280[] = {element(get(S37_14556, NM(696), SITE(17430)), 1.0), TX(1503), Value(0.3)}; call(G.mix5_1145, undefined, t26280, uint32_t(3)); })})}), ctx_14329, tone3_14347); }); set(ctx_14329, NM(49), t26283, SITE(17431)); t26283; });
(void)({ const Value t26284 = ctx_14329; invoke(t26284, NM(74), SITE(17432), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t26285 = ctx_14329; invoke(t26285, NM(148), SITE(17433), nullptr, uint32_t(0)); });
(void)({ const Value t26286 = ctx_14329; ({ const Value t26287[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU22_1114)}; invoke(t26286, NM(162), SITE(17434), t26287, uint32_t(5)); }); });
(void)({ const Value t26288 = ctx_14329; invoke(t26288, NM(74), SITE(17435), nullptr, uint32_t(0)); });
if (less(element(sp_14539, 2.0), Value(2.0), 0)) {
{
(void)({ const Value t26289 = G.VOID_1119; set(ctx_14329, NM(49), t26289, SITE(17436)); t26289; });
(void)({ const Value t26290 = ctx_14329; ({ const Value t26291[] = {element(sp_14539, 0.0)}; invoke(t26290, NM(74), SITE(17437), t26291, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// seg2 42051
Value f1601(double r0_14548, double r12_14549, double e_14550, Value h4_14551, double v_14552, Value ctx_14329, Value tone3_14347, Value base9_14357) { if (missing(v_14552)) v_14552 = 1.0; 
(void)({ const Value t26292 = ctx_14329; invoke(t26292, NM(148), SITE(17438), nullptr, uint32_t(0)); });
(void)({ const Value t26293 = ctx_14329; ({ const Value t26294[] = {Value(0.0), Value(0.0), Value(r12_14549), Value((-e_14550)), Value(e_14550)}; invoke(t26293, NM(162), SITE(17439), t26294, uint32_t(5)); }); });
(void)({ const Value t26295 = ctx_14329; ({ const Value t26296[] = {Value(0.0), Value(0.0), Value(r0_14548), Value((e_14550 * 0.94)), Value(((-e_14550) * 0.94)), Value(true)}; invoke(t26295, NM(162), SITE(17440), t26296, uint32_t(6)); }); });
(void)({ const Value t26297 = ctx_14329; invoke(t26297, NM(158), SITE(17441), nullptr, uint32_t(0)); });
(void)({ const Value t26299 = ({ const Value t26298[] = {h4_14551}; call(tone3_14347, undefined, t26298, uint32_t(1)); }); set(ctx_14329, NM(49), t26299, SITE(17442)); t26299; });
(void)({ const double t26300 = (num(base9_14357) * v_14552); set(ctx_14329, NM(72), Value(t26300), SITE(17443)); t26300; });
(void)({ const Value t26301 = ctx_14329; invoke(t26301, NM(74), SITE(17444), nullptr, uint32_t(0)); });
return undefined;
}
// go4 44276
Value f1758(Value b_15499, Box* a2_15497, Value R3_15323, Value zw_15468, Value at11_15349, Value Q_15336, Value X02_15338, Value dX_15340, Value M6_15337) { Globals& G = *now_; 
if ((!equal(a2_15497->v, null) && ((num(b_15499) - num(a2_15497->v)) > 2.0))) {
{ double k2_15500 = std::floor((num(a2_15497->v) / 24.0));
for (; less(Value((k2_15500 * 24.0)), b_15499, 0); (k2_15500 = (k2_15500 + 1.0))) {
(void)({ const Value t28006 = R3_15323; ({ const Value t28007[] = {Value(({ Value t28008 = a2_15497->v; Jmax(num(t28008), (k2_15500 * 24.0)); })), Value(Jmin(num(b_15499), ((k2_15500 * 24.0) + 24.2))), Value(f1757(f1713(({ const Value t28009[] = {Value(((k2_15500 * 24.0) + 12.0)), a2_15497->v, b_15499}; call(G.clamp9_1196, undefined, t28009, uint32_t(3)); }), Q_15336, X02_15338, dX_15340, M6_15337))), Value(0.78), Value(1.0)}; invoke(t28006, NM(619), SITE(18540), t28007, uint32_t(5)); }); });
} }
}
(void)(a2_15497->v = null);
return undefined;
}
// shape4 45103
static Sleeper g1784(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value kind3_15881 = c[0]; Value w_15882 = c[1]; Value h4_15883 = c[2]; Value seed2_15884 = c[3]; Value t28594 = c[4]; if (t28594.undef()) t28594 = Value(0.0); Value ph_15885 = t28594; Value t28595 = c[5]; if (t28595.undef()) t28595 = Value(object()); Value p_15886 = t28595; Value t28596 = c[6]; if (t28596.undef()) t28596 = ({ const Value t28597[] = {Value(((num(w_15882) * num(h4_15883)) * 4.0))}; construct(global(NM(1152), SITE(18775)), t28597, uint32_t(1)); }); Value out7_15887 = t28596; 
(void)(co_await Each{call(G.tiles_5402, undefined, nullptr, uint32_t(0))});
double W6_15888 = (num(w_15882) / num(h4_15883)); Value z_15889 = ({ const Value t28598[] = {Value((num(w_15882) * num(h4_15883)))}; construct(global(NM(624), SITE(18776)), t28598, uint32_t(1)); }); Value flat9_15890 = (truthy(element(G.BILL_1230, kind3_15881)) ? ({ const Value t28599[] = {Value((num(w_15882) * num(h4_15883)))}; construct(global(NM(624), SITE(18777)), t28599, uint32_t(1)); }) : null); Value plane2_15891 = element(G.PLANE_1232, kind3_15881);
Value f3_15892 = undefined;
(void)(G.F__1224 = Value(1.0));
if (truthy(element(G.BILL_1230, kind3_15881))) {
{
const Value t28604 = listOf(({ const Value t28600 = G.BILL_1230; const Value t28601 = element(t28600, kind3_15881); ({ const Value t28602[] = {Value(W6_15888), seed2_15884, ({ const Value t28603[] = {seed2_15884, Value(30.0)}; call(G.dice4_1225, undefined, t28603, uint32_t(2)); }), p_15886}; call(t28601, t28600, t28602, uint32_t(4)); }); })); Value l_15894 = element(t28604, 0.0); Value how_15895 = element(t28604, 1.0); Value look7_15896 = element(t28604, 2.0); Value skin__15897 = ({ const Value t28605[] = {(co_await Each{({ const Value t28606[] = {w_15882, h4_15883, seed2_15884, ph_15885, l_15894, how_15895}; call(G.billow_5404, undefined, t28606, uint32_t(6)); })}), seed2_15884, ph_15885, look7_15896}; call(G.skin_1227, undefined, t28605, uint32_t(4)); }); Value q2_15898 = (equal(kind3_15881, TX(1614)) ? ({ const Value t28607[] = {skin__15897, Value(W6_15888), seed2_15884, ph_15885, p_15886, look7_15896}; call(G.anvil_5407, undefined, t28607, uint32_t(6)); }) : skin__15897); double e_15899 = (equal(kind3_15881, TX(1614)) ? 0.03 : (0.05 * Jmin(1.0, W6_15888)));
(void)(f3_15892 = Value(function(w1785, "f3", 3, {q2_15898, Value(W6_15888), Value(e_15899)}, 2)));
}
} else {
if (truthy(plane2_15891)) {
{
Value q2_15903 = ({ const Value t28608[] = {seed2_15884, ph_15885, ({ const Value t28609[] = {seed2_15884, Value(23.0)}; call(G.dice4_1225, undefined, t28609, uint32_t(2)); }), p_15886}; call(plane2_15891, undefined, t28608, uint32_t(4)); }); const Value t28610 = p_15886; needObject(t28610); Value t28611 = get(t28610, NM(1153), SITE(18778)); if (t28611.undef()) t28611 = Value(0.05); Value t0_15904 = t28611; Value t28612 = get(t28610, NM(1154), SITE(18779)); if (t28612.undef()) t28612 = Value(0.8); Value t1_15905 = t28612; Value t28613 = get(t28610, NM(64), SITE(18780)); if (t28613.undef()) t28613 = Value(1.0); Value wide3_15906 = t28613; Value t28614 = get(t28610, NM(326), SITE(18781)); if (t28614.undef()) t28614 = Value(1.0); Value size2_15907 = t28614; Value t28615 = get(t28610, NM(617), SITE(18782)); if (t28615.undef()) t28615 = Value(0.22); Value ends4_15908 = t28615;
(void)(f3_15892 = Value(function(w1786, "f3", 2, {t0_15904, t1_15905, Value(W6_15888), size2_15907, q2_15903, wide3_15906, seed2_15884, ends4_15908, p_15886}, 2)));
}
} else {
{
Value q2_15916 = ({ const Value t28616 = G.KIND8_1231; const Value t28617 = element(t28616, kind3_15881); ({ const Value t28618[] = {Value(W6_15888), seed2_15884, ph_15885, p_15886}; call(t28617, t28616, t28618, uint32_t(4)); }); }); double e_15917 = (equal(kind3_15881, TX(1614)) ? 0.04 : (0.09 * Jmin(1.0, (W6_15888 / 2.0))));
(void)(f3_15892 = Value(function(w1787, "f3", 2, {q2_15916, Value(W6_15888), Value(e_15917), kind3_15881}, 2)));
}
}
}
{ double j_15920 = 0.0;
for (; less(Value(j_15920), h4_15883, 0); (j_15920 = (j_15920 + 1.0))) {
{
double y_15921 = (1.0 - ((j_15920 + 0.5) / num(h4_15883))); double o_15922 = (j_15920 * num(w_15882));
{ double i_15923 = 0.0;
for (; less(Value(i_15923), w_15882, 0); (i_15923 = (i_15923 + 1.0))) {
{
(void)({ const Value t28621[] = {Value(((i_15923 + 0.5) / num(h4_15883))), Value(y_15921), Value((o_15922 + i_15923))}; call(f3_15892, undefined, t28621, uint32_t(3)); });
double q2_15924 = ((o_15922 + i_15923) * 4.0); Value n3_15925 = ({ Value t28623 = G.GRAIN_30; element(t28623, double(i32(({ double t28622 = ((o_15922 + i_15923) * 7.0); (t28622 + (j_15920 * 1031.0)); })) & i32(8191.0))); });
(void)({ const Value t28625 = add(Value((num(({ const Value t28624[] = {G.A_1221}; call(G.clamp_24, undefined, t28624, uint32_t(1)); })) * 254.9)), n3_15925); put(out7_15887, Value(q2_15924), t28625); t28625; });
(void)({ const Value t28630 = ({ double t28629 = (num(({ const Value t28626[] = {G.O_1223}; call(G.clamp_24, undefined, t28626, uint32_t(1)); })) * 254.9); add(Value(t28629), ({ Value t28628 = G.GRAIN_30; element(t28628, double(i32((({ double t28627 = ((o_15922 + i_15923) * 7.0); (t28627 + (j_15920 * 1031.0)); }) + 3701.0)) & i32(8191.0))); })); }); put(out7_15887, Value((q2_15924 + 3.0)), t28630); t28630; });
(void)({ double t28632 = (o_15922 + i_15923); ({ const Value t28631 = G.H2_1222; put(z_15889, Value(t28632), t28631); t28631; }); });
if (truthy(flat9_15890)) {
(void)({ double t28634 = (o_15922 + i_15923); ({ const Value t28633 = G.F__1224; put(flat9_15890, Value(t28634), t28633); t28633; }); });
}
}
} }
(void)(co_await Rest{(truthy(element(G.BILL_1230, kind3_15881)) ? Value((num(w_15882) * 0.6)) : w_15882)});
}
} }
double k_15893 = (num(h4_15883) * num(({ const Value t28635 = get(p_15886, NM(1155), SITE(18783)); !t28635.none() ? t28635 : Value(0.3); })));
{ double j_15926 = 0.0;
for (; less(Value(j_15926), h4_15883, 0); (j_15926 = (j_15926 + 1.0))) {
{
double o_15927 = (j_15926 * num(w_15882)); double a2_15928 = (truthy(j_15926) ? (-num(w_15882)) : 0.0); Value b_15929 = (({ double t28637 = j_15926; (t28637 < (num(h4_15883) - 1.0)); }) ? w_15882 : Value(0.0));
{ double i_15930 = 0.0;
for (; less(Value(i_15930), w_15882, 0); (i_15930 = (i_15930 + 1.0))) {
{
double q2_15931 = (o_15927 + i_15930); double K_15932 = (truthy(flat9_15890) ? (k_15893 * num(element(flat9_15890, q2_15931))) : k_15893); double dx_15933 = (({ Value t28640 = element(z_15889, (q2_15931 + (({ double t28639 = i_15930; (t28639 < (num(w_15882) - 1.0)); }) ? 1.0 : 0.0))); (num(t28640) - num(element(z_15889, (q2_15931 - (truthy(i_15930) ? 1.0 : 0.0))))); }) * K_15932); double dy_15934 = (({ Value t28641 = element(z_15889, (q2_15931 + a2_15928)); (num(t28641) - num(element(z_15889, add(Value(q2_15931), b_15929)))); }) * K_15932); double l_15935 = (1.0 / std::sqrt(((1.0 + (dx_15933 * dx_15933)) + (dy_15934 * dy_15934))));
(void)({ const double t28642 = (128.0 - ((dx_15933 * l_15935) * 127.0)); put(out7_15887, Value(((q2_15931 * 4.0) + 1.0)), Value(t28642)); t28642; });
(void)({ const double t28643 = (128.0 - ((dy_15934 * l_15935) * 127.0)); put(out7_15887, Value(((q2_15931 * 4.0) + 2.0)), Value(t28643)); t28643; });
}
} }
(void)(co_await Rest{Value((num(w_15882) * 0.25))});
}
} }
co_return out7_15887;
}
Value w1784(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1784(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// f3 45116
Value w1786(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_15904 = c.fn->held_()[0]; const Value t1_15905 = c.fn->held_()[1]; const double W6_15888 = num(c.fn->held_()[2]); const Value size2_15907 = c.fn->held_()[3]; const Value q2_15903 = c.fn->held_()[4]; const Value wide3_15906 = c.fn->held_()[5]; const Value seed2_15884 = c.fn->held_()[6]; const Value ends4_15908 = c.fn->held_()[7]; const Value p_15886 = c.fn->held_()[8];  Value x_15909 = c[0]; Value y_15910 = c[1]; 
double t_15911 = Jmax(0.02, num(({ const Value t28649[] = {t0_15904, t1_15905, y_15910}; call(G.mix_25, undefined, t28649, uint32_t(3)); }))); double Z5_15912 = (1.0 / t_15911); double u_15913 = (((num(x_15909) / W6_15888) * 2.0) - 1.0); Value lod_15914 = ({ const Value t28650[] = {Value((t_15911 * num(size2_15907))), Value(0.05), Value(0.2)}; call(G.ease_27, undefined, t28650, uint32_t(3)); });
(void)({ const Value t28651[] = {Value((((u_15913 * num(wide3_15906)) * Z5_15912) * num(size2_15907))), Value((Z5_15912 * num(size2_15907))), lod_15914}; call(q2_15903, undefined, t28651, uint32_t(3)); });
double e_15915 = ({ double t28660 = ({ double t28657 = (1.0 - num(({ const Value t28652[] = {Value((std::fabs(u_15913) + (0.22 * num(({ const Value t28653[] = {Value(({ double t28654 = (num(x_15909) * 0.16); (t28654 + (num(seed2_15884) * 0.137)); })), Value(((num(y_15910) * 0.22) + 0.5))}; call(G.fb_1219, undefined, t28653, uint32_t(2)); }))))), Value((1.0 - (num(ends4_15908) * 3.0))), Value(0.97)}; call(G.ease_27, undefined, t28652, uint32_t(3)); }))); (t28657 * num(({ const Value t28655[] = {y_15910, Value((-0.02)), ({ const Value t28656 = get(p_15886, NM(565), SITE(18784)); !t28656.none() ? t28656 : Value(0.22); })}; call(G.ease_27, undefined, t28655, uint32_t(3)); }))); }); (t28660 * (1.0 - num(({ const Value t28658[] = {y_15910, ({ const Value t28659 = get(p_15886, NM(543), SITE(18785)); !t28659.none() ? t28659 : Value(0.86); }), Value(1.02)}; call(G.ease_27, undefined, t28658, uint32_t(3)); })))); });
(void)(G.A_1221 = Value((num(({ const Value t28661[] = {Value(({ double t28662 = (num(G.A_1221) * ((1.25 * e_15915) - (0.25 * (1.0 - e_15915)))); (t28662 - ((0.35 * (1.0 - e_15915)) * (1.0 - num(G.A_1221)))); }))}; call(G.clamp_24, undefined, t28661, uint32_t(1)); })) * Jmin(1.0, (e_15915 * 4.0)))));
return undefined;
}
// forget 46732
Value f1820() { Globals& G = *now_; 
for (Keys t29763(G.TOLD_1303); t29763.next();) { Value k_16559 = t29763.now();
(void)eraseAt(G.TOLD_1303, k_16559);
}
return undefined;
}
// H5 51003
Value f1905(double q2_17636, Box* PY_17200, Box* land_17185, Value z_17621, Value z2_17623, double u_17629, Box* yh_17196, Box* H0_17193, Box* f3_17188, Box* dz_17180) { Globals& G = *now_; 
return ({ const Value t32706[] = {Value(f2105(({ const Value t32707 = land_17185->v; ({ const Value t32708[] = {Value(q2_17636), z_17621}; invoke(t32707, NM(6), SITE(21267), t32708, uint32_t(2)); }); }), z_17621, yh_17196, H0_17193, f3_17188, dz_17180)), Value(f2105(({ const Value t32709 = land_17185->v; ({ const Value t32710[] = {Value(q2_17636), z2_17623}; invoke(t32709, NM(6), SITE(21268), t32710, uint32_t(2)); }); }), z2_17623, yh_17196, H0_17193, f3_17188, dz_17180)), Value(u_17629)}; call(G.mix_25, undefined, t32706, uint32_t(3)); });
}
// top2 51699
Value f1970(double i_18099, Value world_17169, double gap3_18088, Box* PX_17199, double z_18083, Box* RG_17181, Value st4_17170, Box* land_17185, Box* PY_17200, Box* carX_17194, Box* s2_17190, Box* f3_17188, Box* dz_17180, bool pole2_18084, Box* yh_17196, Box* H0_17193) { Globals& G = *now_; 
double X_18100 = ((i_18099 + (0.15 * num(({ const Value t33892[] = {get(world_17169, NM(296), SITE(21923)), Value(640.0), Value(i_18099)}; call(G.hash_28, undefined, t33892, uint32_t(3)); })))) * gap3_18088); Value x_18101 = f2104(Value(X_18100), Value(z_18083), carX_17194, s2_17190, f3_17188, dz_17180); Value G14_18102 = ({ const Value t33895 = element(RG_17181->v, get(({ const Value t33893 = world_17169; ({ const Value t33894[] = {Value(X_18100), get(st4_17170, NM(89), SITE(21924))}; invoke(t33893, NM(6), SITE(21925), t33894, uint32_t(2)); }); }), NM(491), SITE(21926))); truthy(t33895) ? t33895 : Value(object()); }); Value H5_18103 = ({ const Value t33896 = land_17185->v; ({ const Value t33897[] = {Value(X_18100), Value(z_18083)}; invoke(t33896, NM(6), SITE(21927), t33897, uint32_t(2)); }); }); Value dry7_18104 = ({ const Value t33905 = ({ const Value t33900 = f1969(X_18100, world_17169, pole2_18084, st4_17170); !truthy(t33900) ? t33900 : Value(!truthy(({ const Value t33898 = get(land_17185->v, NM(447), SITE(21928)); ({ const Value t33899[] = {Value(X_18100), Value(z_18083)}; invoke(t33898, NM(603), SITE(21929), t33899, uint32_t(2)); }); }))); }); !truthy(t33905) ? t33905 : Value(less(H5_18103, (truthy(get(G14_18102, NM(575), SITE(21935))) ? Value((Jmax(0.0, num(({ const Value t33904 = ({ Value t33902; t33902 = ({ const Value t33903 = get(G14_18102, NM(536), SITE(21930)); if (t33903.none()) goto L33901; get(t33903, NM(537), SITE(21931)); }); L33901: t33902; }); truthy(t33904) ? t33904 : Value(0.0); }))) + 0.5)) : (truthy(get(G14_18102, NM(536), SITE(21934))) ? add(get(get(G14_18102, NM(536), SITE(21932)), NM(537), SITE(21933)), Value(0.4)) : Value((-1000000000.0)))), 1)); });
return listed({x_18101, Value((f2105(H5_18103, Value(z_18083), yh_17196, H0_17193, f3_17188, dz_17180) + 1.0)), Value(X_18100), dry7_18104});
}
// stroll2 52478
Value f2005(Value q2_18420, Value reach5_18421, Value speed_18422, Value look7_18423, Value pet2_18424, Value friend_18425, Box* time_17182, Box* folk3_17361, Box* animal_17363, Box* note2_17265, Box* c2_17167, Box* PX_17199, Value box10_17168, Box* right_17198, Box* WX_17221, Box* f3_17188, Box* dz_17180, Box* PY_17200, Value world_17169, Box* land_17185, Box* tone3_17260, Box* L2_17220, Box* line8_17256, Box* airy2_17258, Box* carX_17194, Box* s2_17190, Box* keep4_17271, Box* big3_17264, Box* turn4_17184, Box* sunX_17205, Box* view10_17201, Box* along3_17368, Box* inTunnel_17277, Value st4_17170, Box* v_17177, Box* vel_17176, Box* k_17187, Box* H0_17193, Box* yh_17196, Box* bot_17197, Box* X02_17295, Box* X12_17296, Box* pale2_17255, Box* white2_17214, Box* here3_17191, Box* sky2_17202, Box* lamps3_17233, Box* lampK_17230, Box* glare_17235, Box* thick_17237, Box* win3_17240, Box* hour_17236, Box* dew_17263, Box* doy_17209, Box* sunEl_17203, Box* bare6_17211, Box* autumn2_17210, Box* snow2_17212, Box* ra_17215, Box* rb_17216, Box* rt_17217, Box* RG_17181, Box* now3_17242, Box* own8_17175, Box* len_17186, Box* water5_17276, Box* seaNow_17285, Box* FARS2_17290, Box* motor_17291, Box* across2_17329, Box* frost_17250, Box* dry6_17251, Box* ground4_17253, Box* rock2_17254, Box* smear_17261, Box* ride4_17403, Box* veh_17405, Box* lives_17357, Box* herd_17365, Box* stroll2_17362, Box* looks_17360, Box* dust2_17366, Box* blinkOn_17367, Box* headlamp_17407, Box* near11_17303, Box* clearOf_17310, Box* kit__17267) { 
double T5_18426 = ((num(reach5_18421) * 2.0) / num(speed_18422)); double u_18427 = Jmod(num(({ double t35019 = (num(time_17182->v) / T5_18426); add(Value(t35019), ({ const Value t35017 = q2_18420; ({ const Value t35018[] = {Value(1.0)}; invoke(t35017, NM(313), SITE(22576), t35018, uint32_t(1)); }); })); })), 2.0); double go4_18428 = ((u_18427 < 1.0) ? u_18427 : (2.0 - u_18427)); double dir_18429 = ((u_18427 < 1.0) ? 1.0 : (-1.0)); Value X13_18430 = ({ Value t35020 = get(q2_18420, NM(283), SITE(22577)); add(t35020, Value((((go4_18428 - 0.5) * 2.0) * num(reach5_18421)))); }); double walk4_18431 = ({ double t35021 = ((((go4_18428 * num(reach5_18421)) * 2.0) / 0.72) * M_PI); (t35021 * (truthy(get(look7_18423, NM(88), SITE(22579))) ? (1.0 / num(get(look7_18423, NM(88), SITE(22578)))) : 1.0)); });
(void)({ Value t35023 = get(q2_18420, NM(298), SITE(22580)); f2003(X13_18430, t35023, ({ Obj* t35022 = object(5); copyInto(t35022, look7_18423); t35022->put(NM(93), Value(walk4_18431)); t35022->put(NM(121), Value(dir_18429)); t35022->put(NM(898), pet2_18424); t35022->put(NM(1), add(Value(700000.0), get(q2_18420, NM(302), SITE(22581)))); Value{t35022}; }), note2_17265, c2_17167, PX_17199, box10_17168, right_17198, WX_17221, f3_17188, dz_17180, PY_17200, world_17169, land_17185, tone3_17260, L2_17220, line8_17256, airy2_17258, time_17182, carX_17194, s2_17190, keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, st4_17170, v_17177, vel_17176, k_17187, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, pale2_17255, white2_17214, here3_17191, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, across2_17329, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267); });
if (truthy(friend_18425)) {
(void)({ double t35025 = (num(X13_18430) - (dir_18429 * 1.1)); Value t35026 = get(q2_18420, NM(298), SITE(22582)); f2003(Value(t35025), t35026, ({ Obj* t35024 = object(5); copyInto(t35024, friend_18425); t35024->put(NM(93), Value((walk4_18431 + 1.0))); t35024->put(NM(121), Value(dir_18429)); t35024->put(NM(88), Value(0.97)); t35024->put(NM(1), add(Value(800000.0), get(q2_18420, NM(302), SITE(22583)))); Value{t35024}; }), note2_17265, c2_17167, PX_17199, box10_17168, right_17198, WX_17221, f3_17188, dz_17180, PY_17200, world_17169, land_17185, tone3_17260, L2_17220, line8_17256, airy2_17258, time_17182, carX_17194, s2_17190, keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, st4_17170, v_17177, vel_17176, k_17187, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, pale2_17255, white2_17214, here3_17191, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, across2_17329, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267); });
}
if (truthy(pet2_18424)) {
(void)({ Value t35030 = add(X13_18430, Value((dir_18429 * 1.5))); Value t35031 = get(q2_18420, NM(298), SITE(22584)); f2006(pet2_18424, t35030, t35031, made(SHAPE(385), {Value(dir_18429), Value((walk4_18431 * 1.8)), ({ Value t35029 = listed({TX(1699), TX(1700), TX(1701)}); element(t35029, double(i32((num(({ const Value t35027 = q2_18420; ({ const Value t35028[] = {Value(6.0)}; invoke(t35027, NM(313), SITE(22585), t35028, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); }), Value((num(time_17182->v) * 5.0))}), note2_17265, c2_17167, PX_17199, box10_17168, right_17198, f3_17188, dz_17180, PY_17200, world_17169, land_17185, tone3_17260, L2_17220, airy2_17258, time_17182, line8_17256, WX_17221, here3_17191, carX_17194, s2_17190, yh_17196, H0_17193, st4_17170, keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, v_17177, vel_17176, k_17187, bot_17197, X02_17295, X12_17296, pale2_17255, white2_17214, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, across2_17329, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267); });
}
return undefined;
}
Value w2005(const Call& c) { (void)c; Box* time_17182 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* folk3_17361 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* animal_17363 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* note2_17265 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* c2_17167 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PX_17199 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value box10_17168 = c.fn->held_()[6]; Box* right_17198 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* WX_17221 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* f3_17188 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* dz_17180 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* PY_17200 = reinterpret_cast<Box*>(c.fn->held_()[11].b); const Value world_17169 = c.fn->held_()[12]; Box* land_17185 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* tone3_17260 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* L2_17220 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* line8_17256 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* airy2_17258 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* carX_17194 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* s2_17190 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* keep4_17271 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* big3_17264 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* turn4_17184 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* sunX_17205 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* view10_17201 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* along3_17368 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* inTunnel_17277 = reinterpret_cast<Box*>(c.fn->held_()[26].b); const Value st4_17170 = c.fn->held_()[27]; Box* v_17177 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* vel_17176 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* k_17187 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* H0_17193 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* yh_17196 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* bot_17197 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* X02_17295 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* X12_17296 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* pale2_17255 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* white2_17214 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* here3_17191 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* sky2_17202 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* lamps3_17233 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* lampK_17230 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* glare_17235 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* thick_17237 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* win3_17240 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* hour_17236 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* dew_17263 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* doy_17209 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* sunEl_17203 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* bare6_17211 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* autumn2_17210 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* snow2_17212 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* ra_17215 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rb_17216 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rt_17217 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* RG_17181 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* now3_17242 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* own8_17175 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* len_17186 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* water5_17276 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* seaNow_17285 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* FARS2_17290 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* motor_17291 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* across2_17329 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* frost_17250 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* dry6_17251 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ground4_17253 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* rock2_17254 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* smear_17261 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* ride4_17403 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* veh_17405 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_17357 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_17365 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* stroll2_17362 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* looks_17360 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* dust2_17366 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* blinkOn_17367 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* headlamp_17407 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* near11_17303 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* clearOf_17310 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* kit__17267 = reinterpret_cast<Box*>(c.fn->held_()[80].b); return Value(f2005(c[0], c[1], c[2], c[3], c[4], c[5], time_17182, folk3_17361, animal_17363, note2_17265, c2_17167, PX_17199, box10_17168, right_17198, WX_17221, f3_17188, dz_17180, PY_17200, world_17169, land_17185, tone3_17260, L2_17220, line8_17256, airy2_17258, carX_17194, s2_17190, keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, st4_17170, v_17177, vel_17176, k_17187, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, pale2_17255, white2_17214, here3_17191, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, across2_17329, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, lives_17357, herd_17365, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267)); }
// function 52792
Value w2192(const Call& c) { (void)c;   const Value RR__17376 = c.fn->held_()[0]; Box* keep4_17271 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big3_17264 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn4_17184 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_17205 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_17201 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along3_17368 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_17277 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_17167 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box10_17168 = c.fn->held_()[9]; Box* right_17198 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_17169 = c.fn->held_()[11]; Box* land_17185 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value st4_17170 = c.fn->held_()[13]; Box* s2_17190 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_17177 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_17176 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_17188 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_17187 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_17180 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_17199 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_17200 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_17193 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_17196 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_17197 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_17295 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_17296 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L2_17220 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_17256 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_17255 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_17214 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_17191 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* time_17182 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* sky2_17202 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* lamps3_17233 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lampK_17230 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* glare_17235 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* thick_17237 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* win3_17240 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* hour_17236 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* dew_17263 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* doy_17209 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* sunEl_17203 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* bare6_17211 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* autumn2_17210 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* snow2_17212 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* ra_17215 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* rb_17216 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rt_17217 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* RG_17181 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* now3_17242 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* own8_17175 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* len_17186 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* water5_17276 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* seaNow_17285 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* FARS2_17290 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* motor_17291 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* tone3_17260 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* across2_17329 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* airy2_17258 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* frost_17250 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* dry6_17251 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* ground4_17253 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* rock2_17254 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* smear_17261 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* ride4_17403 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* veh_17405 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* folk3_17361 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* lives_17357 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* herd_17365 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* animal_17363 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* stroll2_17362 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* looks_17360 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* dust2_17366 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* blinkOn_17367 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* headlamp_17407 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* near11_17303 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* clearOf_17310 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* kit__17267 = reinterpret_cast<Box*>(c.fn->held_()[78].b);   
return f1710(f2126(keep4_17271, big3_17264, turn4_17184, sunX_17205, view10_17201, along3_17368, inTunnel_17277, c2_17167, box10_17168, right_17198, world_17169, land_17185, st4_17170, s2_17190, v_17177, vel_17176, f3_17188, k_17187, dz_17180, PX_17199, PY_17200, H0_17193, yh_17196, bot_17197, X02_17295, X12_17296, L2_17220, line8_17256, pale2_17255, white2_17214, here3_17191, time_17182, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, win3_17240, hour_17236, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, tone3_17260, across2_17329, airy2_17258, frost_17250, dry6_17251, ground4_17253, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267), RR__17376);
}
// quadraticCurveTo 54151
Value w2233(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  Box* cur_19704 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_19701 = c.fn->held_()[1]; Box* M6_19702 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* subs_19703 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value a2_19741 = c[0]; Value b_19742 = c[1]; Value x_19743 = c[2]; Value y_19744 = c[3]; 
Value o_19745 = ({ Value t37701; t37701 = ({ const Value t37702 = cur_19704->v; if (t37702.none()) goto L37700; element(t37702, (num(lengthOf(cur_19704->v, SITE(24251))) - 1.0)); }); L37700: t37701; });
if (truthy(o_19745)) {
{
Value m3_19746 = f2226(self, a2_19741, b_19742, M6_19702); Value e_19747 = f2226(self, x_19743, y_19744, M6_19702);
if (({ Value t37703 = lengthOf(cur_19704->v, SITE(24252)); less(t37703, Value(G.MOST9_1466), 0); })) {
for (Walk t37704(listed({Value(0.33), Value(0.67), Value(1.0)})); t37704.next();) { Value t_19748 = t37704.now();
(void)({ const Value t37705 = cur_19704->v; ({ const Value t37706[] = {({ const Value t37707 = listed({Value(0.0), Value(1.0)}); ({ const Value t37708[] = {Value(function(w2234, "", 1, {t_19748, o_19745, m3_19746, e_19747}, 2))}; invoke(t37707, NM(41), SITE(24253), t37708, uint32_t(1)); }); })}; invoke(t37705, NM(5), SITE(24254), t37706, uint32_t(1)); }); });
}
} else {
(void)({ const double t37709 = 1.0; set(cur_19704->v, NM(1476), Value(t37709), SITE(24255)); t37709; });
}
(void)({ const double t37710 = 1.0; set(cur_19704->v, NM(40), Value(t37710), SITE(24256)); t37710; });
}
} else {
(void)f2227(self, x_19743, y_19744, Value(1.0), cur_19704, subs_19703, M6_19702);
}
(void)({ const Value t37711 = get(own8_19701, NM(157), SITE(24257)); ({ const Value t37712[] = {self, a2_19741, b_19742, x_19743, y_19744}; invoke(t37711, NM(63), SITE(24258), t37712, uint32_t(5)); }); });
return undefined;
}
// ellipse 54175
Value w2238(const Call& c) { (void)c; Value self = c.self;  Box* NEW_19710 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_19701 = c.fn->held_()[1];  Value x_19768 = c[0]; Value y_19769 = c[1]; Value r_19770 = c[2]; Value s2_19771 = c[3]; Value t_19772 = c[4]; Value a2_19773 = c[5]; Value b_19774 = c[6]; Value q2_19775 = c[7]; 
(void)({ const Value t37745 = get(get(NEW_19710->v, NM(170), SITE(24272)), NM(84), SITE(24273)); ({ const Value t37746[] = {self, x_19768, y_19769, r_19770, s2_19771, t_19772, a2_19773, b_19774, q2_19775}; invoke(t37745, NM(63), SITE(24274), t37746, uint32_t(9)); }); });
(void)({ const Value t37747 = get(own8_19701, NM(170), SITE(24275)); ({ const Value t37748[] = {self, x_19768, y_19769, r_19770, s2_19771, t_19772, a2_19773, b_19774, q2_19775}; invoke(t37747, NM(63), SITE(24276), t37748, uint32_t(9)); }); });
return undefined;
}
// most 54540
Value f2250(double x_19859, Value s2_19860, double h0_19861, double h1_19862, double k_19830, Value m3_19832, double k2_19831, double foot7_19837, double W6_19828, Value d_19835) { 
if ((h1_19862 <= h0_19861)) {
return null;
}
Value n4_19863 = construct(global(NM(511), SITE(24319)), nullptr, uint32_t(0)); double dx_19864 = Jmax(1.0, double(i32(((k_19830 * num(m3_19832)) * 0.22)) | i32(0.0))); double dy_19865 = Jmax(1.0, double(i32(((k2_19831 * num(m3_19832)) * 0.16)) | i32(0.0)));
Value best2_19866 = null;
{ double y_19867 = Jmax(0.0, (foot7_19837 - Jround(((h1_19862 * k2_19831) * num(m3_19832)))));
for (; ({ double t37845 = y_19867; (t37845 < (foot7_19837 - ((h0_19861 * k2_19831) * num(m3_19832)))); }); (void)(y_19867 = (y_19867 + dy_19865))) {
{ double e_19868 = 0.0;
for (; ({ double t37847 = e_19868; (t37847 < ((5.0 * k_19830) * num(m3_19832))); }); (void)(e_19868 = (e_19868 + dx_19864))) {
{
double X_19869 = (x_19859 + (num(s2_19860) * e_19868));
if (((X_19869 < 0.0) || (X_19869 >= W6_19828))) {
break;
}
double q2_19870 = (((y_19867 * W6_19828) + X_19869) * 4.0);
if ((less(element(d_19835, (q2_19870 + 3.0)), Value(200.0), 0) || (({ Value t37848 = element(d_19835, (q2_19870 + 2.0)); less(t37848, Value((num(element(d_19835, q2_19870)) - 8.0)), 1); }) && less(({ Value t37850 = ({ Value t37849 = element(d_19835, q2_19870); add(t37849, element(d_19835, (q2_19870 + 1.0))); }); add(t37850, element(d_19835, (q2_19870 + 2.0))); }), Value(290.0), 0)))) {
continue;
}
double id_19871 = ({ double t37852 = ({ double t37851 = double(int32_t(u32(double(i32(num(element(d_19835, q2_19870))) >> (u32(4.0) & 31))) << (u32(8.0) & 31))); double(i32(t37851) | i32(double(int32_t(u32(double(i32(num(element(d_19835, (q2_19870 + 1.0)))) >> (u32(4.0) & 31))) << (u32(4.0) & 31))))); }); double(i32(t37852) | i32(double(i32(num(element(d_19835, (q2_19870 + 2.0)))) >> (u32(4.0) & 31)))); });
Value v_19872 = ({ const Value t37853 = n4_19863; ({ const Value t37854[] = {Value(id_19871)}; invoke(t37853, NM(325), SITE(24320), t37854, uint32_t(1)); }); });
if (!truthy(v_19872)) {
(void)({ const Value t37855 = n4_19863; ({ const Value t37856[] = {Value(id_19871), (v_19872 = listed({Value(0.0), Value(0.0), Value(0.0), Value(0.0)}))}; invoke(t37855, NM(328), SITE(24321), t37856, uint32_t(2)); }); });
}
(void)({ const Value t37857 = v_19872; const Value t37858 = Value(0.0); const Value t37859 = element(t37857, t37858); const Value t37860 = add(t37859, element(d_19835, q2_19870)); put(t37857, t37858, t37860); t37860; });
(void)({ const Value t37861 = v_19872; const Value t37862 = Value(1.0); const Value t37863 = element(t37861, t37862); const Value t37864 = add(t37863, element(d_19835, (q2_19870 + 1.0))); put(t37861, t37862, t37864); t37864; });
(void)({ const Value t37865 = v_19872; const Value t37866 = Value(2.0); const Value t37867 = element(t37865, t37866); const Value t37868 = add(t37867, element(d_19835, (q2_19870 + 2.0))); put(t37865, t37866, t37868); t37868; });
({ const Value t37869 = v_19872; const Value t37870 = Value(3.0); const Value t37871 = element(t37869, t37870); const double t37872 = (num(t37871) + 1.0); put(t37869, t37870, Value(t37872)); t37872; });
if ((!truthy(best2_19866) || ({ Value t37873 = element(v_19872, 3.0); less(t37873, element(best2_19866, 3.0), 1); }))) {
(void)(best2_19866 = v_19872);
}
}
} }
} }
return ({ const Value t37877 = best2_19866; !truthy(t37877) ? t37877 : listed({Value(({ Value t37874 = element(best2_19866, 0.0); (num(t37874) / num(element(best2_19866, 3.0))); })), Value(({ Value t37875 = element(best2_19866, 1.0); (num(t37875) / num(element(best2_19866, 3.0))); })), Value(({ Value t37876 = element(best2_19866, 2.0); (num(t37876) / num(element(best2_19866, 3.0))); }))}); });
}
// function 59076
Value w2399(const Call& c) { (void)c;   const Value c2_21116 = c.fn->held_()[0]; const Value x02_21112 = c.fn->held_()[1]; const Value SP_21114 = c.fn->held_()[2]; const Value Y_21115 = c.fn->held_()[3];  Value i_21147 = c[0]; Value e_21148 = c[1]; 
return ({ const Value t40457 = c2_21116; const Value t40458 = element(t40457, (truthy(e_21148) ? TX(56) : TX(57))); ({ const Value t40459[] = {add(x02_21112, Value((num(i_21147) * num(SP_21114)))), element(Y_21115, i_21147)}; call(t40458, t40457, t40459, uint32_t(2)); }); });
}
// cornershrine 59881
Value f2479(Value K_21764, Value P14_21765, double a2_21766, double w_21767, double s2_21768) { Globals& G = *now_; 
Value f3_21769 = ({ const Value t41827[] = {K_21764}; call(G.near6_1563, undefined, t41827, uint32_t(1)); }); const Value t41828 = K_21764; needObject(t41828); Value L2_21770 = get(t41828, NM(97), SITE(26478));
(void)({ const Value t41829 = P14_21765; ({ const Value t41830[] = {Value(a2_21766), Value(0.0), Value(w_21767), Value(0.25), ({ const Value t41831[] = {listed({Value(160.0), Value(158.0), Value(150.0)})}; call(f3_21769, undefined, t41831, uint32_t(1)); })}; invoke(t41829, NM(259), SITE(26479), t41830, uint32_t(5)); }); });
(void)({ const Value t41832[] = {K_21764, P14_21765, Value(((a2_21766 + w_21767) - 2.0)), Value((11.0 + (3.0 * num(({ const Value t41833[] = {Value(s2_21768), Value(1.0)}; call(G.hash_28, undefined, t41833, uint32_t(2)); }))))), TX(1825), ({ const Value t41834[] = {Value(s2_21768), Value(6.0)}; call(G.mod2_1706, undefined, t41834, uint32_t(2)); })}; call(G.grow2_1693, undefined, t41832, uint32_t(6)); });
(void)({ const Value t41835 = P14_21765; ({ const Value t41836[] = {Value((a2_21766 + (w_21767 * 0.42))), Value(0.25), Value(3.0), Value(2.3), ({ const Value t41837[] = {listed({Value(176.0), Value(60.0), Value(44.0)})}; call(f3_21769, undefined, t41837, uint32_t(1)); })}; invoke(t41835, NM(259), SITE(26480), t41836, uint32_t(5)); }); });
(void)({ const Value t41838 = P14_21765; ({ const Value t41839[] = {Value(((a2_21766 + (w_21767 * 0.42)) + 0.6)), Value(0.4), Value(1.8), Value(1.5), ({ const Value t41840 = K_21764; ({ const Value t41841[] = {({ const Value t41842 = K_21764; ({ const Value t41843[] = {({ const Value t41844 = L2_21770; ({ const Value t41845[] = {listed({Value(70.0), Value(54.0), Value(46.0)})}; invoke(t41844, NM(393), SITE(26481), t41845, uint32_t(1)); }); }), listed({Value(255.0), Value(210.0), Value(140.0)}), Value((0.8 * num(({ const Value t41846[] = {K_21764}; call(G.eve_1652, undefined, t41846, uint32_t(1)); }))))}; invoke(t41842, NM(360), SITE(26482), t41843, uint32_t(3)); }); })}; invoke(t41840, NM(359), SITE(26483), t41841, uint32_t(1)); }); })}; invoke(t41838, NM(259), SITE(26484), t41839, uint32_t(5)); }); });
(void)({ const Value t41847[] = {K_21764, P14_21765, Value(((a2_21766 + (w_21767 * 0.42)) + 1.5)), Value(3.0), Value(2.5), Value(1.7), ({ const Value t41848[] = {listed({Value(84.0), Value(110.0), Value(100.0)})}; call(f3_21769, undefined, t41848, uint32_t(1)); }), made(SHAPE(430), {Value(0.8)})}; call(G.roof_1661, undefined, t41847, uint32_t(8)); });
(void)({ const Value t41849[] = {K_21764, P14_21765, Value((a2_21766 + (w_21767 * 0.3))), Value(3.6), G.VERM_1637, made(SHAPE(47), {TX(1826)})}; call(G.torii_1663, undefined, t41849, uint32_t(6)); });
for (Walk t41850(listed({Value(1.2), Value((w_21767 * 0.56))})); t41850.next();) { Value d_21771 = t41850.now();
{
(void)({ const Value t41851 = P14_21765; ({ const Value t41852[] = {Value((num(add(Value(a2_21766), d_21771)) - 0.2)), Value(0.0), Value(0.4), Value(1.0), ({ const Value t41853[] = {listed({Value(168.0), Value(166.0), Value(158.0)})}; call(f3_21769, undefined, t41853, uint32_t(1)); })}; invoke(t41851, NM(259), SITE(26485), t41852, uint32_t(5)); }); });
(void)({ const Value t41854 = P14_21765; ({ const Value t41855[] = {listed({listed({Value((num(add(Value(a2_21766), d_21771)) - 0.28)), Value(1.0)}), listed({Value((num(add(Value(a2_21766), d_21771)) - 0.1)), Value(1.5)}), listed({Value((num(add(Value(a2_21766), d_21771)) - 0.16)), Value(1.75)}), listed({add(add(Value(a2_21766), d_21771), Value(0.02)), Value(1.6)}), listed({add(add(Value(a2_21766), d_21771), Value(0.22)), Value(1.7)}), listed({add(add(Value(a2_21766), d_21771), Value(0.1)), Value(1.3)}), listed({add(add(Value(a2_21766), d_21771), Value(0.26)), Value(1.0)})}), ({ const Value t41856[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(f3_21769, undefined, t41856, uint32_t(1)); })}; invoke(t41854, NM(129), SITE(26486), t41855, uint32_t(2)); }); });
}
}
{ double e_21772 = 0.0;
for (; (e_21772 < 5.0); (e_21772 = (e_21772 + 1.0))) {
(void)({ const Value t41858[] = {K_21764, P14_21765, Value(((a2_21766 + 0.8) + ((e_21772 * (w_21767 - 1.6)) / 4.0))), Value(2.9), Value(0.34), Value(0.5), TX(26), (truthy(double(i32(e_21772) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(224.0)}) : listed({Value(216.0), Value(48.0), Value(40.0)}))}; call(G.chochin_1665, undefined, t41858, uint32_t(8)); });
} }
(void)({ const Value t41859 = P14_21765; ({ const Value t41860[] = {listed({listed({listed({Value(a2_21766), Value(0.0)}), listed({Value(a2_21766), Value(1.1)}), listed({Value((a2_21766 + (w_21767 * 0.12))), Value(1.1)})}), listed({listed({Value((a2_21766 + w_21767)), Value(0.0)}), listed({Value((a2_21766 + w_21767)), Value(1.1)})})}), ({ const Value t41861[] = {G.VERM_1637}; call(f3_21769, undefined, t41861, uint32_t(1)); }), Value(1.4)}; invoke(t41859, NM(372), SITE(26487), t41860, uint32_t(3)); }); });
return undefined;
}
// screen2 59896
Value f2480(Value K_21773, Value P14_21774, double a2_21775, double b_21776, double w_21777, double h4_21778, Value s2_21779) { Globals& G = *now_; 
const Value t41862 = K_21773; needObject(t41862); Value c2_21780 = get(t41862, NM(127), SITE(26488)); Value L2_21781 = get(t41862, NM(97), SITE(26489)); Value time_21782 = get(t41862, NM(90), SITE(26490)); double T4_21783 = ({ double t41864 = (num(time_21782) / 7.0); (t41864 + (num(({ const Value t41863[] = {s2_21779, Value(1.0)}; call(G.hash_28, undefined, t41863, uint32_t(2)); })) * 9.0)); }); double n3_21784 = std::floor(T4_21783); double v_21785 = (T4_21783 - n3_21784); Value k_21786 = ({ const Value t41865[] = {add(Value(n3_21784), s2_21779), Value(5.0)}; call(G.mod2_1706, undefined, t41865, uint32_t(2)); }); double on13_21787 = (0.5 + (0.5 * num(({ const Value t41866[] = {K_21773}; call(G.eve_1652, undefined, t41866, uint32_t(1)); })))); Value q2_21788 = ({ Value t41868 = G.BAND2_1639; element(t41868, ({ const Value t41867[] = {add(Value((n3_21784 * 3.0)), s2_21779), Value(8.0)}; call(G.mod2_1706, undefined, t41867, uint32_t(2)); })); }); Value q22_21789 = ({ Value t41870 = G.BAND2_1639; element(t41870, ({ const Value t41869[] = {add(add(Value((n3_21784 * 5.0)), s2_21779), Value(2.0)), Value(8.0)}; call(G.mod2_1706, undefined, t41869, uint32_t(2)); })); });
(void)({ const Value t41871 = P14_21774; ({ const Value t41872[] = {Value((a2_21775 - 0.25)), Value((b_21776 - 0.25)), Value((w_21777 + 0.5)), Value((h4_21778 + 0.5)), ({ const Value t41874 = ({ const Value t41873[] = {K_21773}; call(G.near6_1563, undefined, t41873, uint32_t(1)); }); ({ const Value t41875[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(t41874, undefined, t41875, uint32_t(1)); }); })}; invoke(t41871, NM(259), SITE(26491), t41872, uint32_t(5)); }); });
(void)({ const Value t41876 = c2_21780; invoke(t41876, NM(54), SITE(26492), nullptr, uint32_t(0)); });
(void)({ const Value t41877 = c2_21780; invoke(t41877, NM(148), SITE(26493), nullptr, uint32_t(0)); });
(void)({ const Value t41878 = c2_21780; ({ const Value t41879[] = {({ const Value t41880 = P14_21774; ({ const Value t41881[] = {Value(a2_21775)}; invoke(t41880, NM(300), SITE(26494), t41881, uint32_t(1)); }); }), ({ const Value t41882 = P14_21774; ({ const Value t41883[] = {Value((b_21776 + h4_21778))}; invoke(t41882, NM(367), SITE(26495), t41883, uint32_t(1)); }); }), Value((w_21777 * num(get(P14_21774, NM(361), SITE(26496))))), Value((h4_21778 * num(get(P14_21774, NM(361), SITE(26497)))))}; invoke(t41878, NM(391), SITE(26498), t41879, uint32_t(4)); }); });
(void)({ const Value t41884 = c2_21780; invoke(t41884, NM(414), SITE(26499), nullptr, uint32_t(0)); });
(void)({ const Value t41885 = P14_21774; ({ const Value t41886[] = {Value(a2_21775), Value(b_21776), Value(w_21777), Value(h4_21778), ({ const Value t41887 = K_21773; ({ const Value t41888[] = {({ const Value t41889 = K_21773; ({ const Value t41890[] = {G.BLACK8_1635, q2_21788, Value(((0.55 * on13_21787) + 0.2))}; invoke(t41889, NM(360), SITE(26500), t41890, uint32_t(3)); }); })}; invoke(t41887, NM(359), SITE(26501), t41888, uint32_t(1)); }); }), Value(false)}; invoke(t41885, NM(259), SITE(26502), t41886, uint32_t(6)); }); });
if (equal(k_21786, Value(0.0))) {
{
{ double e_21790 = 0.0;
for (; (e_21790 < 9.0); (e_21790 = (e_21790 + 1.0))) {
(void)({ const Value t41892 = P14_21774; ({ const Value t41893[] = {Value((a2_21775 + (w_21777 * num(({ const Value t41894[] = {s2_21779, Value(e_21790), Value(n3_21784)}; call(G.hash_28, undefined, t41894, uint32_t(3)); }))))), Value(((b_21776 + (h4_21778 * num(({ const Value t41895[] = {({ double t41898 = (v_21785 * num(add(Value(0.6), ({ const Value t41896[] = {s2_21779, Value(e_21790)}; call(G.hash_28, undefined, t41896, uint32_t(2)); })))); add(Value(t41898), ({ const Value t41897[] = {s2_21779, Value(e_21790), Value(5.0)}; call(G.hash_28, undefined, t41897, uint32_t(3)); })); }), Value(1.2)}; call(G.mod2_1706, undefined, t41895, uint32_t(2)); })))) - (h4_21778 * 0.1))), Value((w_21777 * (0.04 + (0.06 * num(({ const Value t41899[] = {s2_21779, Value(e_21790), Value(7.0)}; call(G.hash_28, undefined, t41899, uint32_t(3)); })))))), ({ const Value t41900 = K_21773; ({ const Value t41901[] = {(truthy(double(i32(e_21790) & i32(1.0))) ? q22_21789 : G.WHITE12_1632), Value(0.7)}; invoke(t41900, NM(359), SITE(26503), t41901, uint32_t(2)); }); }), Value(false)}; invoke(t41892, NM(130), SITE(26504), t41893, uint32_t(5)); }); });
} }
(void)({ const Value t41902 = P14_21774; ({ const Value t41903[] = {TX(1827), Value((a2_21775 + (w_21777 / 2.0))), Value((b_21776 + (h4_21778 * 0.28))), Value((h4_21778 * 0.5)), ({ const Value t41904 = K_21773; ({ const Value t41905[] = {G.WHITE12_1632, Value(0.95)}; invoke(t41904, NM(359), SITE(26505), t41905, uint32_t(2)); }); })}; invoke(t41902, NM(60), SITE(26506), t41903, uint32_t(5)); }); });
}
} else {
if (equal(k_21786, Value(1.0))) {
{
(void)({ const Value t41906 = P14_21774; ({ const Value t41907[] = {listed({listed({Value(a2_21775), Value(b_21776)}), listed({Value(a2_21775), Value((b_21776 + (h4_21778 * 0.42)))}), listed({Value((a2_21775 + (w_21777 * 0.3))), Value((b_21776 + (h4_21778 * 0.62)))}), listed({Value((a2_21775 + (w_21777 * 0.46))), Value((b_21776 + (h4_21778 * 0.8)))}), listed({Value((a2_21775 + (w_21777 * 0.54))), Value((b_21776 + (h4_21778 * 0.8)))}), listed({Value((a2_21775 + (w_21777 * 0.7))), Value((b_21776 + (h4_21778 * 0.6)))}), listed({Value((a2_21775 + w_21777)), Value((b_21776 + (h4_21778 * 0.4)))}), listed({Value((a2_21775 + w_21777)), Value(b_21776)})}), ({ const Value t41908 = K_21773; ({ const Value t41909[] = {listed({Value(60.0), Value(90.0), Value(150.0)}), Value(0.9)}; invoke(t41908, NM(359), SITE(26507), t41909, uint32_t(2)); }); }), Value(false)}; invoke(t41906, NM(129), SITE(26508), t41907, uint32_t(3)); }); });
(void)({ const Value t41910 = P14_21774; ({ const Value t41911[] = {listed({listed({Value((a2_21775 + (w_21777 * 0.38))), Value((b_21776 + (h4_21778 * 0.7)))}), listed({Value((a2_21775 + (w_21777 * 0.46))), Value((b_21776 + (h4_21778 * 0.8)))}), listed({Value((a2_21775 + (w_21777 * 0.54))), Value((b_21776 + (h4_21778 * 0.8)))}), listed({Value((a2_21775 + (w_21777 * 0.62))), Value((b_21776 + (h4_21778 * 0.7)))}), listed({Value((a2_21775 + (w_21777 * 0.5))), Value((b_21776 + (h4_21778 * 0.73)))})}), ({ const Value t41912 = K_21773; ({ const Value t41913[] = {G.WHITE12_1632, Value(0.95)}; invoke(t41912, NM(359), SITE(26509), t41913, uint32_t(2)); }); }), Value(false)}; invoke(t41910, NM(129), SITE(26510), t41911, uint32_t(3)); }); });
(void)({ const Value t41914 = P14_21774; ({ const Value t41915[] = {Value((a2_21775 + (w_21777 * (0.15 + (0.6 * v_21785))))), Value((b_21776 + (h4_21778 * 0.8))), Value((h4_21778 * 0.09)), ({ const Value t41916 = K_21773; ({ const Value t41917[] = {listed({Value(255.0), Value(120.0), Value(80.0)})}; invoke(t41916, NM(359), SITE(26511), t41917, uint32_t(1)); }); }), Value(false)}; invoke(t41914, NM(130), SITE(26512), t41915, uint32_t(5)); }); });
}
} else {
if (equal(k_21786, Value(2.0))) {
{ double e_21791 = (-1.0);
for (; (e_21791 < 7.0); (e_21791 = (e_21791 + 1.0))) {
{
double x_21792 = (a2_21775 + (w_21777 * (((e_21791 * 0.2) + (v_21785 * 0.4)) - 0.2)));
(void)({ const Value t41919 = P14_21774; ({ const Value t41920[] = {listed({listed({Value(x_21792), Value(b_21776)}), listed({Value((x_21792 + (w_21777 * 0.1))), Value(b_21776)}), listed({Value((x_21792 + (w_21777 * 0.3))), Value((b_21776 + h4_21778))}), listed({Value((x_21792 + (w_21777 * 0.2))), Value((b_21776 + h4_21778))})}), ({ const Value t41921 = K_21773; ({ const Value t41922[] = {(truthy(double(i32(e_21791) & i32(1.0))) ? q22_21789 : G.WHITE12_1632), Value(0.55)}; invoke(t41921, NM(359), SITE(26513), t41922, uint32_t(2)); }); }), Value(false)}; invoke(t41919, NM(129), SITE(26514), t41920, uint32_t(3)); }); });
}
} }
} else {
if (equal(k_21786, Value(3.0))) {
{
(void)({ const Value t41923 = P14_21774; ({ const Value t41924[] = {TX(1793), Value((a2_21775 + (w_21777 * 0.5))), Value((b_21776 + (h4_21778 * 0.55))), Value((h4_21778 * 0.26)), ({ const Value t41925 = K_21773; ({ const Value t41926[] = {G.WHITE12_1632, Value(0.95)}; invoke(t41925, NM(359), SITE(26515), t41926, uint32_t(2)); }); })}; invoke(t41923, NM(60), SITE(26516), t41924, uint32_t(5)); }); });
(void)({ const Value t41927 = P14_21774; ({ const Value t41928[] = {Value((a2_21775 + (w_21777 * 0.4))), Value((b_21776 + (h4_21778 * 0.08))), Value((w_21777 * 0.2)), Value((h4_21778 * 0.38)), ({ const Value t41929 = K_21773; ({ const Value t41930[] = {listed({Value(250.0), Value(190.0), Value(60.0)})}; invoke(t41929, NM(359), SITE(26517), t41930, uint32_t(1)); }); }), Value(false)}; invoke(t41927, NM(259), SITE(26518), t41928, uint32_t(6)); }); });
(void)({ const Value t41931 = P14_21774; ({ const Value t41932[] = {Value((a2_21775 + (w_21777 * 0.38))), Value((b_21776 + (h4_21778 * 0.42))), Value((w_21777 * 0.24)), Value((h4_21778 * 0.1)), ({ const Value t41933 = K_21773; ({ const Value t41934[] = {G.WHITE12_1632}; invoke(t41933, NM(359), SITE(26519), t41934, uint32_t(1)); }); }), Value(false)}; invoke(t41931, NM(259), SITE(26520), t41932, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t41935 = P14_21774; ({ const Value t41936[] = {Value((a2_21775 + (w_21777 / 2.0))), Value((b_21776 + (h4_21778 / 2.0))), Value((h4_21778 * (0.12 + (0.4 * v_21785)))), null, ({ const Value t41937 = K_21773; ({ const Value t41938[] = {G.WHITE12_1632, Value((1.0 - v_21785))}; invoke(t41937, NM(359), SITE(26521), t41938, uint32_t(2)); }); })}; invoke(t41935, NM(130), SITE(26522), t41936, uint32_t(5)); }); });
(void)({ const Value t41939 = P14_21774; ({ const Value t41940[] = {({ Value t41942 = listed({TX(1828), TX(1829), TX(1830)}); element(t41942, ({ const Value t41941[] = {Value(n3_21784), Value(3.0)}; call(G.mod2_1706, undefined, t41941, uint32_t(2)); })); }), Value((a2_21775 + (w_21777 / 2.0))), Value((b_21776 + (h4_21778 * 0.4))), Value((h4_21778 * 0.26)), ({ const Value t41943 = K_21773; ({ const Value t41944[] = {G.WHITE12_1632, Value(0.96)}; invoke(t41943, NM(359), SITE(26523), t41944, uint32_t(2)); }); })}; invoke(t41939, NM(60), SITE(26524), t41940, uint32_t(5)); }); });
}
}
}
}
}
if (((w_21777 * num(get(P14_21774, NM(361), SITE(26525)))) > 60.0)) {
{
(void)({ const Value t41947 = ({ const Value t41945 = K_21773; ({ const Value t41946[] = {G.BLACK8_1635, Value(0.12)}; invoke(t41945, NM(359), SITE(26526), t41946, uint32_t(2)); }); }); set(c2_21780, NM(49), t41947, SITE(26527)); t41947; });
{ Value y_21793 = ({ const Value t41949 = P14_21774; ({ const Value t41950[] = {Value((b_21776 + h4_21778))}; invoke(t41949, NM(367), SITE(26528), t41950, uint32_t(1)); }); });
for (; ({ Value t41953 = y_21793; less(t41953, ({ const Value t41951 = P14_21774; ({ const Value t41952[] = {Value(b_21776)}; invoke(t41951, NM(367), SITE(26529), t41952, uint32_t(1)); }); }), 0); }); (void)(y_21793 = add(y_21793, Value(3.0)))) {
(void)({ const Value t41954 = c2_21780; ({ const Value t41955[] = {({ const Value t41956 = P14_21774; ({ const Value t41957[] = {Value(a2_21775)}; invoke(t41956, NM(300), SITE(26530), t41957, uint32_t(1)); }); }), y_21793, Value((w_21777 * num(get(P14_21774, NM(361), SITE(26531))))), Value(0.8)}; invoke(t41954, NM(73), SITE(26532), t41955, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t41958 = c2_21780; invoke(t41958, NM(61), SITE(26533), nullptr, uint32_t(0)); });
(void)({ const Value t41959[] = {K_21773, P14_21774, Value(a2_21775), Value(b_21776), Value(w_21777), Value(h4_21778), q2_21788, Value(0.5)}; call(G.halo3_1657, undefined, t41959, uint32_t(8)); });
return undefined;
}
// function 60024
Value w2489(const Call& c) { (void)c;     Value v_21832 = c[0]; 
return Value((num(v_21832) * 0.76));
}
// behindCity 60452
Value f2529(Value K_22160, Value flat9_22161) { Globals& G = *now_; if (missing(flat9_22161)) flat9_22161 = Value(false); 
Value l_22162 = ({ const Value t42872 = listed({Value((num(get(K_22160, NM(306), SITE(26995))) - 40.0)), get(K_22160, NM(283), SITE(26996)), add(get(K_22160, NM(307), SITE(26997)), Value(40.0))}); ({ const Value t42873[] = {Value(function(w2530, "", 1, {K_22160}, 2))}; invoke(t42872, NM(41), SITE(26998), t42873, uint32_t(1)); }); }); Value has8_22163 = Value(function(w2531, "has8", 0, {l_22162}, 2));
if (truthy(({ const Value t42874[] = {TX(1785)}; call(has8_22163, undefined, t42874, uint32_t(1)); }))) {
(void)({ double t42875 = G.FZ_1705; Value t42876 = listed({TX(1785)}); f2420(K_22160, t42875, 15.0, t42876, get(G.cellOf_1734, NM(678), SITE(26999)), undefined); });
}
if (truthy(({ const Value t42877[] = {TX(451)}; call(has8_22163, undefined, t42877, uint32_t(1)); }))) {
{
(void)({ double t42878 = G.FZ_1705; Value t42879 = listed({TX(451)}); f2420(K_22160, t42878, 38.0, t42879, G.plazaCell_5503, made(SHAPE(434), {Value(function(w2533, "skip", 2, {}, 2))})); });
if (truthy(flat9_22161)) {
return undefined;
}
(void)f2537(K_22160);
(void)f2494(K_22160, Value(function(w2534, "", 1, {K_22160}, 2)), MISSING, MISSING, MISSING);
}
}
if (truthy(({ const Value t42880[] = {TX(1786)}; call(has8_22163, undefined, t42880, uint32_t(1)); }))) {
(void)({ double t42881 = G.FZ_1705; Value t42882 = listed({TX(1786)}); f2420(K_22160, t42881, 14.0, t42882, get(G.cellOf_1734, NM(1522), SITE(27000)), undefined); });
}
if (truthy(({ const Value t42883[] = {TX(1787)}; call(has8_22163, undefined, t42883, uint32_t(1)); }))) {
(void)({ double t42884 = G.FZ_1705; Value t42885 = listed({TX(1787)}); f2420(K_22160, t42884, 12.0, t42885, get(G.cellOf_1734, NM(1523), SITE(27001)), undefined); });
}
if (truthy(({ const Value t42886[] = {TX(1788)}; call(has8_22163, undefined, t42886, uint32_t(1)); }))) {
(void)({ double t42887 = G.FZ_1705; Value t42888 = listed({TX(1788)}); f2420(K_22160, t42887, 15.0, t42888, get(G.cellOf_1734, NM(1524), SITE(27002)), undefined); });
}
if (truthy(flat9_22161)) {
return undefined;
}
if (truthy(({ const Value t42889[] = {TX(1784)}; call(has8_22163, undefined, t42889, uint32_t(1)); }))) {
(void)f2508(K_22160);
}
if (truthy(({ const Value t42890[] = {TX(1787), TX(1788), TX(1786)}; call(has8_22163, undefined, t42890, uint32_t(3)); }))) {
(void)f2518(K_22160);
}
return undefined;
}
// r 62888
Value f2623(double i_22834, double sd_22823) { Globals& G = *now_; 
return ({ const Value t44406[] = {Value(sd_22823), Value(80.0), Value(i_22834)}; call(G.hash_28, undefined, t44406, uint32_t(3)); });
}
// function 63013
Value w2631(const Call& c) { Globals& G = *now_; (void)c;   const Value Q_22857 = c.fn->held_()[0]; const Value z_22878 = c.fn->held_()[1]; Box* i_22883 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value n3_22884 = c[0]; 
return ({ const Value t44535[] = {get(Q_22857, NM(296), SITE(28192)), ({ Value t44536 = add(Value(7400.0), n3_22884); add(t44536, Value((double(i32(num(z_22878)) | i32(0.0)) * 3.0))); }), i_22883->v}; call(G.hash_28, undefined, t44535, uint32_t(3)); });
}
// function 63275
Value w2679(const Call& c) { (void)c;   const Value K_23035 = c.fn->held_()[0]; const Value Q_23036 = c.fn->held_()[1]; const Value U2_23037 = c.fn->held_()[2]; const double X_23045 = num(c.fn->held_()[3]); const Value r_23044 = c.fn->held_()[4];   
return f2688(K_23035, Q_23036, U2_23037, Value(X_23045), ({ const Value t44914[] = {Value(3.0)}; call(r_23044, undefined, t44914, uint32_t(1)); }));
}
// edge3 64134
Value f2757(Value K_23648, Value Q_23649) { Globals& G = *now_; 
const Value t46443 = K_23648; needObject(t46443); Value X02_23650 = get(t46443, NM(306), SITE(29311)); Value X12_23651 = get(t46443, NM(307), SITE(29312)); Value world_23652 = get(t46443, NM(308), SITE(29313)); double z_23653 = 22.6;
if ((less(get(K_23648, NM(409), SITE(29314)), Value(1.0), 0) && less(add(Value(z_23653), get(K_23648, NM(409), SITE(29315))), Value(10.0), 1))) {
{ Box* i_23654 = box(Value(std::floor((num(X02_23650) / 13.0))));
for (bool t46444 = false;; t46444 = true) { if (t46444) { i_23654 = box(i_23654->v); (i_23654->v = Value((num(i_23654->v) + 1.0)));
 } if (!({ Value t46445 = i_23654->v; less(t46445, Value(std::ceil((num(X12_23651) / 13.0))), 2); })) break;
{
double X_23655 = (num(add(i_23654->v, Value(0.5))) * 13.0);
if (truthy(({ const Value t46454 = ({ const bool t46451 = ((less(f2758(0.0, Q_23649, i_23654), Value(0.5), 1) || less(Value(X_23655), add(({ const Value t46446 = Q_23649; ({ const Value t46447[] = {Value(z_23653)}; invoke(t46446, NM(80), SITE(29316), t46447, uint32_t(1)); }); }), Value(14.0)), 0)) || (X_23655 > (num(({ const Value t46448 = Q_23649; ({ const Value t46449[] = {Value(z_23653)}; invoke(t46448, NM(343), SITE(29317), t46449, uint32_t(1)); }); })) - 14.0))); t46451 ? Value(t46451) : ({ const Value t46450[] = {world_23652, Value(X_23655)}; call(G.lockAt_1767, undefined, t46450, uint32_t(2)); }); }); truthy(t46454) ? t46454 : ({ const Value t46452 = get(K_23648, NM(346), SITE(29318)); ({ const Value t46453[] = {Value(function(w2761, "", 1, {Value(X_23655)}, 2))}; invoke(t46452, NM(8), SITE(29319), t46453, uint32_t(1)); }); }); }))) {
continue;
}
Value o_23659 = get(get(K_23648, NM(127), SITE(29320)), NM(72), SITE(29321));
(void)({ Value t46457 = get(K_23648, NM(127), SITE(29323)); ({ const double t46456 = (num(o_23659) * (1.0 - (0.5 * num(({ const Value t46455[] = {Value((num(get(K_23648, NM(486), SITE(29322))) / 1.6))}; call(G.clamp_24, undefined, t46455, uint32_t(1)); }))))); set(t46457, NM(72), Value(t46456), SITE(29324)); t46456; }); });
if (equal(get(Q_23649, NM(9), SITE(29325)), TX(1857))) {
(void)({ const Value t46458[] = {K_23648, glue({TX(1911), Value(f2760(6.0, i_23654, Q_23649))}), Value(5.0), Value((-0.3)), Value(2.0), ({ const Value t46459 = K_23648; ({ const Value t46460[] = {Value(X_23655), Value(z_23653)}; invoke(t46459, NM(419), SITE(29326), t46460, uint32_t(2)); }); }), ({ const Value t46461 = K_23648; ({ const Value t46462[] = {({ const Value t46463 = world_23652; ({ const Value t46464[] = {Value(X_23655)}; invoke(t46463, NM(481), SITE(29327), t46464, uint32_t(1)); }); }), Value(z_23653)}; invoke(t46461, NM(420), SITE(29328), t46462, uint32_t(2)); }); }), Value(({ Value t46465 = get(K_23648, NM(101), SITE(29329)); (num(t46465) / num(add(Value(z_23653), get(K_23648, NM(409), SITE(29330))))); })), Value(function(w2762, "", 1, {Value(reinterpret_cast<uint64_t>(i_23654), 0), Q_23649}, 2))}; call(G.lay_5521, undefined, t46458, uint32_t(9)); });
} else {
if (equal(get(Q_23649, NM(9), SITE(29331)), TX(1666))) {
(void)({ const Value t46466[] = {K_23648, TX(1912), Value(1.0), Value((-0.1)), Value(1.2), ({ const Value t46467 = K_23648; ({ const Value t46468[] = {Value(X_23655), Value(z_23653)}; invoke(t46467, NM(419), SITE(29332), t46468, uint32_t(2)); }); }), ({ const Value t46469 = K_23648; ({ const Value t46470[] = {({ const Value t46471 = world_23652; ({ const Value t46472[] = {Value(X_23655)}; invoke(t46471, NM(481), SITE(29333), t46472, uint32_t(1)); }); }), Value(z_23653)}; invoke(t46469, NM(420), SITE(29334), t46470, uint32_t(2)); }); }), Value(({ Value t46473 = get(K_23648, NM(101), SITE(29335)); (num(t46473) / num(add(Value(z_23653), get(K_23648, NM(409), SITE(29336))))); })), Value(function(w2763, "", 1, {}, 2))}; call(G.lay_5521, undefined, t46466, uint32_t(9)); });
} else {
(void)({ const Value t46474[] = {K_23648, glue({TX(1913), Value(f2760(8.0, i_23654, Q_23649))}), Value(4.0), Value((-0.2)), Value(1.8), ({ const Value t46475 = K_23648; ({ const Value t46476[] = {Value(X_23655), Value(z_23653)}; invoke(t46475, NM(419), SITE(29337), t46476, uint32_t(2)); }); }), ({ const Value t46477 = K_23648; ({ const Value t46478[] = {({ const Value t46479 = world_23652; ({ const Value t46480[] = {Value(X_23655)}; invoke(t46479, NM(481), SITE(29338), t46480, uint32_t(1)); }); }), Value(z_23653)}; invoke(t46477, NM(420), SITE(29339), t46478, uint32_t(2)); }); }), Value(({ Value t46481 = get(K_23648, NM(101), SITE(29340)); (num(t46481) / num(add(Value(z_23653), get(K_23648, NM(409), SITE(29341))))); })), Value(function(w2764, "", 1, {Value(reinterpret_cast<uint64_t>(i_23654), 0), Q_23649}, 2))}; call(G.lay_5521, undefined, t46474, uint32_t(9)); });
}
}
(void)({ const Value t46482 = o_23659; set(get(K_23648, NM(127), SITE(29342)), NM(72), t46482, SITE(29343)); t46482; });
}
} }
}
return undefined;
}
// function 65589
Value w2827(const Call& c) { (void)c;   const double N8_24132 = num(c.fn->held_()[0]); const Value x_24128 = c.fn->held_()[1];  Value __24135 = c[0]; Value q2_24136 = c[1]; 
double u_24137 = (((num(q2_24136) / (N8_24132 - 1.0)) * 2.0) - 1.0);
return listed({add(x_24128, Value((u_24137 * 1.95))), Value((2.22 + (0.42 * (1.0 - (u_24137 * u_24137)))))});
}
// uv 69043
Value f2970(Value x_25103, Value y_25104, Value r4_25082, double g_25094, Value rise_25089) { 
return listed({x_25103, Value((((num(y_25104) - num(get(r4_25082, NM(728), SITE(31865)))) * g_25094) / num(rise_25089)))});
}
Value w2970(const Call& c) { (void)c; const Value r4_25082 = c.fn->held_()[0]; const double g_25094 = num(c.fn->held_()[1]); const Value rise_25089 = c.fn->held_()[2]; return Value(f2970(c[0], c[1], r4_25082, g_25094, rise_25089)); }
// function 69053
Value w2975(const Call& c) { Globals& G = *now_; (void)c;   const Value r4_25082 = c.fn->held_()[0]; const Value ys_25099 = c.fn->held_()[1];  Value y_25113 = c[0]; Value i_25114 = c[1]; 
return listed({y_25113, ({ const Value t49870 = ({ const Value t49869[] = {get(r4_25082, NM(702), SITE(31866)), (equal(i_25114, Value(0.0)) ? add(get(r4_25082, NM(728), SITE(31867)), Value(0.02)) : (equal(i_25114, Value((num(lengthOf(ys_25099, SITE(31869))) - 1.0))) ? Value((num(get(r4_25082, NM(729), SITE(31868))) - 0.02)) : y_25113))}; call(G.span5_2083, undefined, t49869, uint32_t(2)); }); truthy(t49870) ? t49870 : listed({get(r4_25082, NM(442), SITE(31870)), get(r4_25082, NM(727), SITE(31871))}); })});
}
// function 69180
Value w3016(const Call& c) { (void)c;   const Value st4_25282 = c.fn->held_()[0];  Value y_25300 = c[0]; Value i_25301 = c[1]; 
return Value((num(y_25300) - num(element(st4_25282, i_25301))));
}
// poly2 69744
Value f3105(Value p_25835, Value col_25836, Value L2_25807) { 
return ({ const Value t50719 = L2_25807; ({ const Value t50720[] = {listed({Value(2.0), p_25835, Value(0.0), col_25836})}; invoke(t50719, NM(5), SITE(32549), t50720, uint32_t(1)); }); });
}
// z 70218
Value w3124(const Call& c) { Globals& G = *now_; (void)c;     Value s2_25942 = c[0]; Value at11_25943 = c[1]; Value t50844 = c[2]; if (t50844.undef()) t50844 = Value(1.0); Value dir_25944 = t50844; 
return ({ const Value t50845[] = {G.STRIP_2161, at11_25943, dir_25944}; call(G.zOf_39, undefined, t50845, uint32_t(3)); });
}
// function 73715
Value w3186(const Call& c) { (void)c;   const Value K_26335 = c.fn->held_()[0]; const Value R3_26341 = c.fn->held_()[1]; const double d_26352 = num(c.fn->held_()[2]);  Value z_26353 = c[0]; 
return listed({({ const Value t51660 = K_26335; ({ const Value t51661[] = {({ Value t51666 = ({ const Value t51662 = R3_26341; ({ const Value t51663[] = {z_26353}; invoke(t51662, NM(300), SITE(33054), t51663, uint32_t(1)); }); }); add(t51666, Value(((d_26352 * num(({ const Value t51664 = R3_26341; ({ const Value t51665[] = {z_26353}; invoke(t51664, NM(32), SITE(33055), t51665, uint32_t(1)); }); }))) / 2.0))); }), z_26353}; invoke(t51660, NM(419), SITE(33056), t51661, uint32_t(2)); }); }), ({ const Value t51667 = K_26335; ({ const Value t51668[] = {({ const Value t51669 = get(K_26335, NM(287), SITE(33057)); ({ const Value t51670[] = {({ Value t51675 = ({ const Value t51671 = R3_26341; ({ const Value t51672[] = {z_26353}; invoke(t51671, NM(300), SITE(33058), t51672, uint32_t(1)); }); }); add(t51675, Value(((d_26352 * num(({ const Value t51673 = R3_26341; ({ const Value t51674[] = {z_26353}; invoke(t51673, NM(32), SITE(33059), t51674, uint32_t(1)); }); }))) / 2.0))); }), z_26353}; invoke(t51669, NM(6), SITE(33060), t51670, uint32_t(2)); }); }), z_26353}; invoke(t51667, NM(420), SITE(33061), t51668, uint32_t(2)); }); })});
}
// function 75808
Value w3228(const Call& c) { (void)c;     Value q2_26601 = c[0]; 
return ({ const Value t52101 = get(q2_26601, NM(1638), SITE(33342)); truthy(t52101) ? t52101 : Value(0.0); });
}
// low_ 75817
Value f3230(double b_26627, Value feet2_26621, Value Rw_26620, Value K_26602, Value n3_26603, Value z_26604) { 
Value v_26628 = ({ const Value t52202 = feet2_26621; ({ const Value t52203[] = {Value(b_26627)}; invoke(t52202, NM(325), SITE(33393), t52203, uint32_t(1)); }); });
if (({ Value t52204 = v_26628; equal(t52204, ({ 0.0; undefined; })); })) {
{
(void)(v_26628 = Value(1000000000.0));
{ double e_26629 = (-40.0);
for (; (e_26629 <= 40.0); (void)(e_26629 = (e_26629 + 5.0))) {
(void)(v_26628 = Value(({ Value t52209 = v_26628; Jmin(num(t52209), num(({ Value t52208 = get(Rw_26620, NM(103), SITE(33394)); element(t52208, ({ const Value t52206 = get(K_26602, NM(287), SITE(33395)); ({ const Value t52207[] = {n3_26603, get(K_26602, NM(101), SITE(33396)), Value(((b_26627 * 32.0) + e_26629))}; invoke(t52206, NM(1353), SITE(33397), t52207, uint32_t(3)); }); })); }))); })));
} }
(void)({ const Value t52210 = feet2_26621; ({ const Value t52211[] = {Value(b_26627), (v_26628 = Value(({ Value t52215 = add(get(K_26602, NM(705), SITE(33398)), Value(3.0)); Jmax(num(t52215), ({ Value t52214 = get(K_26602, NM(417), SITE(33399)); Jmin(num(t52214), num(({ const Value t52212 = K_26602; ({ const Value t52213[] = {v_26628, z_26604}; invoke(t52212, NM(420), SITE(33400), t52213, uint32_t(2)); }); }))); })); })))}; invoke(t52210, NM(328), SITE(33401), t52211, uint32_t(2)); }); });
}
}
return v_26628;
}
// function 75977
Value w3246(const Call& c) { (void)c;   const Value c2_26716 = c.fn->held_()[0];  Value p_26745 = c[0]; Value e_26746 = c[1]; 
return ({ const Value t52357 = c2_26716; const Value t52358 = element(t52357, (truthy(e_26746) ? TX(56) : TX(57))); ({ const Value t52359[] = {element(p_26745, 0.0), element(p_26745, 1.0)}; call(t52358, t52357, t52359, uint32_t(2)); }); });
}
// porch 77050
Value f3268(double h4_26881, Value col_26882, Value P14_26854, double W6_26860, Value trim_26863, Value mat5_26856, Value L2_26858, Value K_26853, Value c2_26859) { Globals& G = *now_; 
(void)({ const Value t52789 = P14_26854; ({ const Value t52790[] = {listed({listed({Value((-0.4)), Value(h4_26881)}), listed({Value((-0.1)), Value((h4_26881 + 0.75))}), listed({Value((W6_26860 + 0.1)), Value((h4_26881 + 0.75))}), listed({Value((W6_26860 + 0.4)), Value(h4_26881)})}), col_26882}; invoke(t52789, NM(129), SITE(33739), t52790, uint32_t(2)); }); });
Value l_26883 = Value(array());
{ double e_26884 = 0.0;
for (; (e_26884 <= 3.0); (e_26884 = (e_26884 + 1.0))) {
(void)({ const Value t52792 = l_26883; ({ const Value t52793[] = {listed({listed({Value((0.15 + ((e_26884 * (W6_26860 - 0.3)) / 3.0))), Value(0.25)}), listed({Value((0.15 + ((e_26884 * (W6_26860 - 0.3)) / 3.0))), Value(h4_26881)})})}; invoke(t52792, NM(5), SITE(33740), t52793, uint32_t(1)); }); });
} }
(void)({ const Value t52794 = P14_26854; ({ const Value t52795[] = {l_26883, trim_26863, Value(Jmax(1.3, (0.16 * num(get(P14_26854, NM(361), SITE(33741))))))}; invoke(t52794, NM(372), SITE(33742), t52795, uint32_t(3)); }); });
(void)({ const Value t52796 = P14_26854; ({ const Value t52797[] = {Value((-0.3)), Value(0.0), Value((W6_26860 + 0.6)), Value(0.26), ({ const Value t52798[] = {listed({Value(138.0), Value(112.0), Value(84.0)})}; call(mat5_26856, undefined, t52798, uint32_t(1)); })}; invoke(t52796, NM(259), SITE(33743), t52797, uint32_t(5)); }); });
if (less(get(L2_26858, NM(79), SITE(33744)), Value(0.01), 1)) {
{
(void)({ const Value t52801 = ({ const Value t52799 = K_26853; ({ const Value t52800[] = {G.WARM13_2363, Value((0.1 * num(get(L2_26858, NM(79), SITE(33745)))))}; invoke(t52799, NM(359), SITE(33746), t52800, uint32_t(2)); }); }); set(c2_26859, NM(49), t52801, SITE(33747)); t52801; });
(void)({ const Value t52802 = c2_26859; ({ const Value t52803[] = {({ const Value t52804 = P14_26854; ({ const Value t52805[] = {Value(0.0)}; invoke(t52804, NM(300), SITE(33748), t52805, uint32_t(1)); }); }), ({ const Value t52806 = P14_26854; ({ const Value t52807[] = {Value(h4_26881)}; invoke(t52806, NM(367), SITE(33749), t52807, uint32_t(1)); }); }), Value((W6_26860 * num(get(P14_26854, NM(361), SITE(33750))))), Value((h4_26881 * num(get(P14_26854, NM(361), SITE(33751)))))}; invoke(t52802, NM(73), SITE(33752), t52803, uint32_t(4)); }); });
}
}
return undefined;
}
// r 82614
Value w3402(const Call& c) { (void)c;      
return Value(0.0);
}
// function 82618
Value w3406(const Call& c) { (void)c;   const Value K_27783 = c.fn->held_()[0];  Value X_27811 = c[0]; 
return listed({Value((num(X_27811) - num(get(K_27783, NM(283), SITE(34925))))), Value((({ double t54687 = f3403(X_27811, K_27783); (t54687 + f3401(X_27811, K_27783)); }) - 1.5))});
}
// top2 86661
double f3556(Value X_29037, Value PY_29015, Value world_29013, double z_29019, double m3_29020) { Globals& G = *now_; 
return ({ Value t57313 = ({ const Value t57310[] = {({ const Value t57311 = world_29013; ({ const Value t57312[] = {X_29037}; invoke(t57311, NM(481), SITE(36476), t57312, uint32_t(1)); }); }), Value(z_29019)}; call(PY_29015, undefined, t57310, uint32_t(2)); }); (num(t57313) - (G.DECK2_2726 * m3_29020)); });
}
// ground4 94654
Value f3693(double X_30277, Value PY_30269, Value K_30251, Value z_30253) { 
return add(({ const Value t59687[] = {({ const Value t59688 = get(K_30251, NM(287), SITE(37878)); ({ const Value t59689[] = {Value(X_30277), z_30253}; invoke(t59688, NM(6), SITE(37879), t59689, uint32_t(2)); }); }), z_30253}; call(PY_30269, undefined, t59687, uint32_t(2)); }), Value(1.0));
}
// lanterngate 98545
Value f3764(Value K_30900, Value i_30901, Value T4_30902) { Globals& G = *now_; 
Value P14_30903 = ({ const Value t61558[] = {K_30900, T4_30902}; call(G.at6_3053, undefined, t61558, uint32_t(2)); }); Value s2_30904 = get(i_30901, NM(296), SITE(38666));
(void)f3731(K_30900, P14_30903, 0.0, 11.6, made(SHAPE(562), {Value(1.0), TX(2224), TX(2225), s2_30904}));
for (Walk t61559(listed({Value((-1.0)), Value(1.0)})); t61559.next();) { Value d_30906 = t61559.now();
{
(void)({ const Value t61560[] = {K_30900, P14_30903, Value((num(d_30906) * 9.0)), Value(2.4)}; call(G.lantern_3047, undefined, t61560, uint32_t(4)); });
}
}
Value t_30905 = ({ const Value t61561[] = {K_30900}; call(G.hourOf_1641, undefined, t61561, uint32_t(1)); });
if ((less(t_30905, Value(6.0), 1) && less(t_30905, Value(22.0), 0))) {
{
{ double e_30907 = 0.0;
for (; (e_30907 < 5.0); (e_30907 = (e_30907 + 1.0))) {
(void)({ const Value t61563[] = {K_30900, get(i_30901, NM(283), SITE(38667)), Value(({ double t61564 = (num(get(i_30901, NM(298), SITE(38668))) - 0.7); (t61564 - (0.2 * Jmod(e_30907, 3.0))); })), Value(({ double t61565 = (num(s2_30904) * 5.0); (t61565 + e_30907); })), Value(24.0), Value((0.7 + (0.1 * e_30907))), ((Jmod(e_30907, 3.0) == 0.0) ? made(SHAPE(561), {TX(2226)}) : Value(object()))}; call(G.goes_3057, undefined, t61563, uint32_t(7)); });
} }
(void)({ const Value t61566[] = {K_30900, add(get(i_30901, NM(283), SITE(38669)), Value(7.0)), Value((num(get(i_30901, NM(298), SITE(38670))) - 0.7)), Value(2.0), s2_30904, Value(5.0), made(SHAPE(94), {TX(639)})}; call(G.crowd_3055, undefined, t61566, uint32_t(7)); });
}
}
return undefined;
}
Value w3764(const Call& c) { (void)c;  return Value(f3764(c[0], c[1], c[2])); }
// farm 98952
Value f3796(Value K_31205, Value P14_31206, double x_31207, Value s2_31208, Value o_31209) { Globals& G = *now_; if (missing(o_31209)) o_31209 = Value(object()); 
Value f3_31210 = ({ const Value t62508[] = {K_31205}; call(G.near6_1563, undefined, t62508, uint32_t(1)); }); Value tile_31212 = ({ const Value t62509[] = {({ Value t62511 = G.TILE5_3041; element(t62511, ({ const Value t62510[] = {s2_31208, Value(3.0)}; call(G.mod2_1706, undefined, t62510, uint32_t(2)); })); })}; call(f3_31210, undefined, t62509, uint32_t(1)); }); Value wood4_31213 = ({ const Value t62512[] = {({ Value t62514 = G.WOOD3_3042; element(t62514, ({ const Value t62513[] = {add(s2_31208, Value(1.0)), Value(3.0)}; call(G.mod2_1706, undefined, t62513, uint32_t(2)); })); })}; call(f3_31210, undefined, t62512, uint32_t(1)); }); double w_31214 = 15.0;
(void)({ const Value t62515 = P14_31206; ({ const Value t62516[] = {Value((x_31207 - (w_31214 / 2.0))), Value(0.0), Value(w_31214), Value(3.4), ({ const Value t62517[] = {G.PLASTER3_3043}; call(f3_31210, undefined, t62517, uint32_t(1)); })}; invoke(t62515, NM(259), SITE(39137), t62516, uint32_t(5)); }); });
(void)({ const Value t62518[] = {K_31205, P14_31206, Value((x_31207 - (w_31214 * 0.44))), Value(0.7), Value((w_31214 * 0.42)), Value(1.9), Value(6.0), s2_31208, wood4_31213}; call(G.shoji_3045, undefined, t62518, uint32_t(9)); });
(void)({ const Value t62519[] = {K_31205, P14_31206, Value((x_31207 + (w_31214 * 0.04))), Value(0.7), Value((w_31214 * 0.26)), Value(1.9), Value(4.0), add(s2_31208, Value(1.0)), wood4_31213}; call(G.shoji_3045, undefined, t62519, uint32_t(9)); });
(void)({ const Value t62520 = P14_31206; ({ const Value t62521[] = {Value((x_31207 + (w_31214 * 0.33))), Value(0.0), Value(2.0), Value(2.4), wood4_31213}; invoke(t62520, NM(259), SITE(39138), t62521, uint32_t(5)); }); });
(void)({ const Value t62522 = P14_31206; ({ const Value t62523[] = {Value((x_31207 - (w_31214 / 2.0))), Value(0.0), Value(w_31214), Value(0.6), wood4_31213, Value(false)}; invoke(t62522, NM(259), SITE(39139), t62523, uint32_t(6)); }); });
(void)({ const Value t62524[] = {K_31205, P14_31206, Value(x_31207), Value(w_31214), Value(3.3), Value(2.2), tile_31212, made(SHAPE(571), {Value(1.3), TX(297), Value(false)})}; call(G.roof_1661, undefined, t62524, uint32_t(8)); });
(void)({ const Value t62525 = P14_31206; ({ const Value t62526[] = {Value((x_31207 - (w_31214 * 0.27))), Value(4.9), Value((w_31214 * 0.54)), Value(1.7), ({ const Value t62527[] = {G.PLASTER3_3043}; call(f3_31210, undefined, t62527, uint32_t(1)); })}; invoke(t62525, NM(259), SITE(39140), t62526, uint32_t(5)); }); });
(void)({ const Value t62528[] = {K_31205, P14_31206, Value((x_31207 - (w_31214 * 0.22))), Value(5.2), Value((w_31214 * 0.44)), Value(1.1), Value(6.0), add(s2_31208, Value(2.0)), wood4_31213}; call(G.shoji_3045, undefined, t62528, uint32_t(9)); });
(void)({ const Value t62529[] = {K_31205, P14_31206, Value(x_31207), Value((w_31214 * 0.54)), Value(6.5), Value(2.4), tile_31212, made(SHAPE(430), {Value(1.0)})}; call(G.roof_1661, undefined, t62529, uint32_t(8)); });
(void)({ const Value t62530[] = {K_31205, P14_31206, Value((x_31207 + (w_31214 * 0.72))), Value(6.0), add(s2_31208, Value(1.0))}; call(G.storehouse_3052, undefined, t62530, uint32_t(5)); });
(void)({ const Value t62531 = P14_31206; ({ const Value t62532[] = {Value(((x_31207 - w_31214) - 3.0)), Value(0.0), Value(8.0), Value(3.2), ({ const Value t62533[] = {listed({Value(142.0), Value(126.0), Value(106.0)})}; call(f3_31210, undefined, t62533, uint32_t(1)); })}; invoke(t62531, NM(259), SITE(39141), t62532, uint32_t(5)); }); });
(void)({ const Value t62534 = P14_31206; ({ const Value t62535[] = {Value(((x_31207 - w_31214) - 2.2)), Value(0.0), Value(6.4), Value(2.6), ({ const Value t62536[] = {listed({Value(58.0), Value(54.0), Value(50.0)})}; call(f3_31210, undefined, t62536, uint32_t(1)); })}; invoke(t62534, NM(259), SITE(39142), t62535, uint32_t(5)); }); });
(void)({ const Value t62537 = P14_31206; ({ const Value t62538[] = {listed({listed({Value(((x_31207 - w_31214) - 3.6)), Value(3.1)}), listed({Value(((x_31207 - w_31214) - 3.0)), Value(4.2)}), listed({Value(((x_31207 - w_31214) + 5.0)), Value(4.4)}), listed({Value(((x_31207 - w_31214) + 5.6)), Value(3.1)})}), ({ const Value t62539[] = {listed({Value(124.0), Value(96.0), Value(80.0)})}; call(f3_31210, undefined, t62539, uint32_t(1)); })}; invoke(t62537, NM(129), SITE(39143), t62538, uint32_t(2)); }); });
(void)({ const Value t62540[] = {K_31205, P14_31206, Value((x_31207 - (w_31214 * 0.56))), Value(4.4), TX(2270), ({ const Value t62541[] = {s2_31208, Value(6.0)}; call(G.mod2_1706, undefined, t62541, uint32_t(2)); })}; call(G.grow2_1693, undefined, t62540, uint32_t(6)); });
(void)({ const Value t62542[] = {K_31205, P14_31206, Value((x_31207 + (w_31214 * 1.24))), Value(5.4), TX(1833), ({ const Value t62543[] = {add(s2_31208, Value(2.0)), Value(6.0)}; call(G.mod2_1706, undefined, t62543, uint32_t(2)); })}; call(G.grow2_1693, undefined, t62542, uint32_t(6)); });
if (truthy(({ const Value t62548 = ({ const bool t62547 = !equal(get(o_31209, NM(1687), SITE(39144)), Value(false)); !t62547 ? Value(t62547) : ({ const Value t62544 = G.WHEN_1645; ({ const Value t62545[] = {({ const Value t62546[] = {K_31205}; call(G.dayOf2_1640, undefined, t62546, uint32_t(1)); })}; invoke(t62544, NM(1687), SITE(39145), t62545, uint32_t(1)); }); }); }); !truthy(t62548) ? t62548 : Value(less(f3797(5.0, s2_31208), Value(0.55), 0)); }))) {
(void)f3798(K_31205, P14_31206, (x_31207 - (w_31214 * 0.8)), 11.0, s2_31208);
}
return undefined;
}
// function 103371
Value w3938(const Call& c) { (void)c;   const Value u_32093 = c.fn->held_()[0];  Value v_32094 = c[0]; 
return Value((std::fabs((num(v_32094) - num(u_32093))) > 0.003));
}
// function 106045
Value w4082(const Call& c) { (void)c;     Value v_32760 = c[0]; 
return add(v_32760, Value(((255.0 - num(v_32760)) * 0.28)));
}
// foot6 127587
Value f4159(Value c2_33266, Value L2_33267, Value amp_33268, Value run9_33269) { Globals& G = *now_; 
(void)(c2_33266 = Value(({ Value t66665 = c2_33266; (num(t66665) - std::floor(num(c2_33266))); })));
double u_33270 = (num(c2_33266) * 20.0); double i_33271 = Jmin(19.0, double(i32(u_33270) | i32(0.0))); double off3_33272 = (truthy(run9_33269) ? 0.33 : 0.6); double mid6_33273 = (truthy(run9_33269) ? 0.12 : 0.26); double a2_33274 = Jmin(1.0, num(amp_33268)); double t_33275 = ({ double t66667 = (num(({ const Value t66666[] = {(truthy(run9_33269) ? G.RPITCH_3832 : G.PITCH_3829), Value(i_33271), Value((u_33270 - i_33271))}; call(G.smooth2_3835, undefined, t66666, uint32_t(3)); })) * a2_33274); (t66667 * G.D5_3799); });
(void)({ const double t66668 = t_33275; put(G._f_3838, Value(2.0), Value(t66668)); t66668; });
if (less(c2_33266, Value(off3_33272), 2)) {
{
(void)f4160((num(L2_33267) * (mid6_33273 - num(c2_33266))), t_33275);
return undefined;
}
}
if (truthy(run9_33269)) {
{
double w2_33280 = ((num(c2_33266) - 0.3) * 20.0); double j2_33281 = Jmin(13.0, double(i32(w2_33280) | i32(0.0)));
(void)({ Value t66671 = G._f_3838; ({ const Value t66670 = ({ const Value t66669[] = {G.RX_3833, Value(j2_33281), Value((w2_33280 - j2_33281))}; call(G.smooth2_3835, undefined, t66669, uint32_t(3)); }); put(t66671, Value(0.0), t66670); t66670; }); });
(void)({ Value t66674 = G._f_3838; ({ const Value t66673 = ({ const Value t66672[] = {G.RY_3834, Value(j2_33281), Value((w2_33280 - j2_33281))}; call(G.smooth2_3835, undefined, t66672, uint32_t(3)); }); put(t66674, Value(1.0), t66673); t66673; }); });
return undefined;
}
}
double w_33276 = ((num(c2_33266) - 0.6) * 20.0); double j_33277 = Jmin(7.0, double(i32(w_33276) | i32(0.0)));
(void)({ double t66676 = (num(L2_33267) * (mid6_33273 - off3_33272)); f4160(t66676, ({ double t66675 = (num(element(G.PITCH_3829, 12.0)) * a2_33274); (t66675 * G.D5_3799); })); });
Value x02_33278 = element(G._f_3838, 0.0);
(void)({ double t66678 = (num(L2_33267) * mid6_33273); f4160(t66678, ({ double t66677 = (num(element(G.PITCH_3829, 0.0)) * a2_33274); (t66677 * G.D5_3799); })); });
Value x12_33279 = element(G._f_3838, 0.0);
(void)({ Value t66682 = G._f_3838; ({ const Value t66681 = add(x02_33278, Value(({ double t66680 = (num(x12_33279) - num(x02_33278)); (t66680 * num(({ const Value t66679[] = {G.SWX_3830, Value(j_33277), Value((w_33276 - j_33277))}; call(G.smooth2_3835, undefined, t66679, uint32_t(3)); }))); }))); put(t66682, Value(0.0), t66681); t66681; }); });
(void)({ Value t66687 = G._f_3838; ({ const double t66686 = ({ double t66685 = G.AN_3819; (t66685 + (({ Value t66684 = ({ const Value t66683[] = {G.SWY_3831, Value(j_33277), Value((w_33276 - j_33277))}; call(G.smooth2_3835, undefined, t66683, uint32_t(3)); }); (num(t66684) - G.AN_3819); }) * std::sqrt(a2_33274))); }); put(t66687, Value(1.0), Value(t66686)); t66686; }); });
(void)({ const double t66688 = t_33275; put(G._f_3838, Value(2.0), Value(t66688)); t66688; });
return undefined;
}
Value w4159(const Call& c) { (void)c;  return Value(f4159(c[0], c[1], c[2], c[3])); }
// function 131678
Value w4211(const Call& c) { Globals& G = *now_; (void)c;   const Value out7_33622 = c.fn->held_()[0]; const Value a2_33628 = c.fn->held_()[1];  Value p_33638 = c[0]; 
return ({ const Value t67461 = get(G.WRECKS2_3936, NM(1747), SITE(41718)); const Value t67462 = element(t67461, element(out7_33622, 0.0)); ({ const Value t67463[] = {p_33638, made(SHAPE(610), {get(a2_33628, NM(646), SITE(41719)), get(a2_33628, NM(171), SITE(41720)), get(element(get(a2_33628, NM(683), SITE(41721)), 0.0), NM(313), SITE(41722))}), Value(0.0), Value(0.0), made(SHAPE(611), {Value(false), Value(0.0), Value(1.0)})}; call(t67462, t67461, t67463, uint32_t(5)); }); });
}
// function 139931
Value w4399(const Call& c) { (void)c;   const Value got_34359 = c.fn->held_()[0];  Value id_34360 = c[0]; 
return Value(({ const double t69128 = 16.0; put(got_34359, id_34360, Value(t69128)); t69128; }));
}
// ptip 140069
Value w4415(const Call& c) { (void)c;   const Value r_34390 = c.fn->held_()[0];   
return glue({TX(2850), get(r_34390, NM(304), SITE(43351)), TX(2851)});
}
// settleIn 141602
Value f4510(Value s2_34727, Value res_34728) { Globals& G = *now_; 
Value e_34729 = get(s2_34727, NM(1899), SITE(44526));
(void)({ const Value t70454[] = {({ const Value t70455 = e_34729; !truthy(t70455) ? t70455 : Value(equal(get(e_34729, NM(1622), SITE(44527)), TX(526))); }), TX(3080)}; call(G.need2_4281, undefined, t70454, uint32_t(2)); });
(void)({ const Value t70456 = Value(array()); set(s2_34727, NM(1914), t70456, SITE(44528)); t70456; });
Value car3_34730 = ({ const Value t70457[] = {s2_34727}; call(G.carOf_4295, undefined, t70457, uint32_t(1)); }); Value start3_34731 = f4499(s2_34727, car3_34730); Value notes_34732 = Value(array()); Value me_34733 = made(SHAPE(675), {Value(({ const double t70458 = num(get(res_34728, NM(1446), SITE(44529))); truthy(t70458) ? t70458 : 0.0; })), (looseEqual(get(res_34728, NM(1919), SITE(44531)), null) ? null : Value(num(get(res_34728, NM(1919), SITE(44530))))), get(e_34729, NM(1921), SITE(44532))});
(void)({ const double t70459 = 0.0; set(e_34729, NM(1284), Value(t70459), SITE(44533)); t70459; });
(void)({ const Value t70460 = get(e_34729, NM(1802), SITE(44534)); ({ const Value t70461[] = {({ Obj* t70462 = object(3); copyInto(t70462, me_34733); t70462->put(NM(1871), ({ const Value t70463 = get(res_34728, NM(1871), SITE(44535)); !t70463.none() ? t70463 : null; })); t70462->put(NM(997), get(e_34729, NM(997), SITE(44536))); Value{t70462}; })}; invoke(t70460, NM(5), SITE(44537), t70461, uint32_t(1)); }); });
({ const Value t70464 = get(s2_34727, NM(1802), SITE(44538)); const Value t70466 = get(t70464, NM(1431), SITE(44539)); const double t70467 = (num(t70466) + 1.0); set(t70464, NM(1431), Value(t70467), SITE(44540)); t70467; });
({ const Value t70468 = car3_34730; const Value t70470 = get(t70468, NM(1431), SITE(44541)); const double t70471 = (num(t70470) + 1.0); set(t70468, NM(1431), Value(t70471), SITE(44542)); t70471; });
(void)({ const Value t70472[] = {car3_34730, Value(0.005)}; call(G.learn_4236, undefined, t70472, uint32_t(2)); });
if (truthy(get(car3_34730, NM(1822), SITE(44543)))) {
({ const Value t70473 = car3_34730; const Value t70475 = get(t70473, NM(1822), SITE(44544)); const double t70476 = (num(t70475) + 1.0); set(t70473, NM(1822), Value(t70476), SITE(44545)); t70476; });
}
bool race_34734 = equal(get(e_34729, NM(997), SITE(44546)), TX(2795));
if (race_34734) {
(void)({ const bool t70477 = (!equal(get(e_34729, NM(1808), SITE(44547)), Value(false)) && equal(get(res_34728, NM(259), SITE(44548)), Value(2.0))); set(e_34729, NM(1808), Value(t70477), SITE(44549)); t70477; });
}
Value hurt_34735 = f4511(s2_34727, e_34729, car3_34730, res_34728, start3_34731, notes_34732);
if (!looseEqual(get(me_34733, NM(1919), SITE(44550)), null)) {
{
(void)({ const Value t70478 = get(car3_34730, NM(1802), SITE(44551)); ({ const Value t70479[] = {made(SHAPE(718), {get(e_34729, NM(1308), SITE(44552)), ({ const Value t70480[] = {get(me_34733, NM(1919), SITE(44553))}; call(G.r3_4122, undefined, t70480, uint32_t(1)); }), ({ const Value t70481[] = {get(me_34733, NM(1446), SITE(44554))}; call(G.r3_4122, undefined, t70481, uint32_t(1)); }), ({ const Value t70482[] = {s2_34727}; call(G.stamp2_4217, undefined, t70482, uint32_t(1)); }), Value((truthy(get(hurt_34735, NM(881), SITE(44555))) ? 1.0 : 0.0)), get(start3_34731, NM(341), SITE(44556))})}; invoke(t70478, NM(5), SITE(44557), t70479, uint32_t(1)); }); });
if (less(lengthOf(get(car3_34730, NM(1802), SITE(44558)), SITE(44559)), Value(14.0), 1)) {
(void)({ const Value t70483 = get(car3_34730, NM(1802), SITE(44560)); invoke(t70483, NM(369), SITE(44561), nullptr, uint32_t(0)); });
}
if (((!truthy(get(e_34729, NM(1971), SITE(44562))) && equal(get(e_34729, NM(1308), SITE(44563)), Value(2.0))) && !truthy(get(e_34729, NM(887), SITE(44564))))) {
(void)({ Value t70488 = get(s2_34727, NM(440), SITE(44568)); Value t70489 = get(car3_34730, NM(302), SITE(44569)); ({ const double t70487 = ({ Value t70486 = ({ const Value t70485 = ({ Value t70484 = get(s2_34727, NM(440), SITE(44565)); element(t70484, get(car3_34730, NM(302), SITE(44566))); }); !t70485.none() ? t70485 : Value(99.0); }); Jmin(num(t70486), num(get(me_34733, NM(1919), SITE(44567)))); }); put(t70488, t70489, Value(t70487)); t70487; }); });
}
if (equal(get(e_34729, NM(1308), SITE(44570)), Value(2.0))) {
{
Value b_34739 = ({ Value t70490 = get(get(s2_34727, NM(1802), SITE(44571)), NM(1908), SITE(44572)); element(t70490, get(car3_34730, NM(302), SITE(44573))); });
if ((!truthy(b_34739) || less(get(me_34733, NM(1919), SITE(44574)), b_34739, 0))) {
(void)({ Value t70493 = get(get(s2_34727, NM(1802), SITE(44576)), NM(1908), SITE(44577)); Value t70494 = get(car3_34730, NM(302), SITE(44578)); ({ const Value t70492 = ({ const Value t70491[] = {get(me_34733, NM(1919), SITE(44575))}; call(G.r3_4122, undefined, t70491, uint32_t(1)); }); put(t70493, t70494, t70492); t70492; }); });
}
(void)f4451(s2_34727, TX(2939), made(SHAPE(719), {get(car3_34730, NM(302), SITE(44579)), get(me_34733, NM(1919), SITE(44580))}));
}
}
}
}
if (truthy(({ const bool t70495 = less(get(e_34729, NM(1308), SITE(44581)), Value(0.0), 1); t70495 ? Value(t70495) : get(e_34729, NM(1294), SITE(44582)); }))) {
{
for (Walk t70496(get(car3_34730, NM(1801), SITE(44583))); t70496.next();) { Value x_34740 = t70496.now();
if (truthy(({ const Value t70506 = ({ const Value t70504 = ({ const bool t70502 = !truthy(get(x_34740, NM(1784), SITE(44584))); !t70502 ? Value(t70502) : ({ const bool t70501 = less(({ const Value t70497 = get(x_34740, NM(362), SITE(44585)); !t70497.none() ? t70497 : Value(1.0); }), Value(0.6), 3); t70501 ? Value(t70501) : ({ const bool t70500 = less(({ const Value t70498 = get(car3_34730, NM(1863), SITE(44586)); truthy(t70498) ? t70498 : Value(0.0); }), Value(20.0), 3); !t70500 ? Value(t70500) : ({ const Value t70499[] = {car3_34730, x_34740}; call(G.plain10_4245, undefined, t70499, uint32_t(2)); }); }); }); }); !truthy(t70504) ? t70504 : Value(equal(get(({ Value t70503 = G.FAULTS_4151; element(t70503, get(x_34740, NM(101), SITE(44587))); }), NM(1584), SITE(44588)), TX(1928))); }); !truthy(t70506) ? t70506 : ({ const Value t70505[] = {s2_34727, Value(0.5)}; call(G.hit_4131, undefined, t70505, uint32_t(2)); }); }))) {
{
(void)({ const bool t70507 = true; set(x_34740, NM(1784), Value(t70507), SITE(44589)); t70507; });
(void)({ const Value t70508 = notes_34732; ({ const Value t70509[] = {get(({ Value t70510 = G.FAULTS_4151; element(t70510, get(x_34740, NM(101), SITE(44590))); }), NM(127), SITE(44591))}; invoke(t70508, NM(5), SITE(44592), t70509, uint32_t(1)); }); });
}
}
}
}
}
if (!truthy(get(e_34729, NM(887), SITE(44593)))) {
(void)f4400(s2_34727, car3_34730, 1.0);
}
if (equal(get(e_34729, NM(9), SITE(44594)), TX(2981))) {
(void)({ Value t70513 = get(s2_34727, NM(1815), SITE(44595)); ({ const Value t70512 = ({ const Value t70511[] = {s2_34727}; call(G.stamp2_4217, undefined, t70511, uint32_t(1)); }); set(t70513, NM(1102), t70512, SITE(44596)); t70512; }); });
}
Value dead2_34736 = get(hurt_34735, NM(1993), SITE(44597));
(void)({ const Value t70514 = notes_34732; set(e_34729, NM(1948), t70514, SITE(44598)); t70514; });
if (equal(get(e_34729, NM(997), SITE(44599)), TX(3081))) {
{
({ const Value t70515 = e_34729; const Value t70517 = get(t70515, NM(1958), SITE(44600)); const double t70518 = (num(t70517) - 1.0); set(t70515, NM(1958), Value(t70518), SITE(44601)); t70518; });
(void)({ const Value t70519 = TX(3061); set(e_34729, NM(1622), t70519, SITE(44602)); t70519; });
(void)({ const Value t70523 = (looseEqual(get(me_34733, NM(1919), SITE(44608)), null) ? TX(3082) : glue({({ const Value t70520[] = {get(me_34733, NM(1919), SITE(44603)), Value(3.0)}; call(G.sec4_4126, undefined, t70520, uint32_t(2)); }), (truthy(get(res_34728, NM(1871), SITE(44604))) ? TX(26) : TX(26)), TX(3083), (less(get(me_34733, NM(1446), SITE(44607)), Value(0.0), 0) ? add(TX(3084), ({ const Value t70521[] = {Value((-num(get(me_34733, NM(1446), SITE(44605))))), Value(3.0)}; call(G.sec4_4126, undefined, t70521, uint32_t(2)); })) : ({ const Value t70522[] = {get(me_34733, NM(1446), SITE(44606)), Value(3.0)}; call(G.sec4_4126, undefined, t70522, uint32_t(2)); })), TX(2621)})); set(e_34729, NM(1994), t70523, SITE(44609)); t70523; });
if (truthy(({ const Value t70524 = get(e_34729, NM(1920), SITE(44610)); !truthy(t70524) ? t70524 : Value(!looseEqual(get(me_34733, NM(1919), SITE(44611)), null)); }))) {
(void)({ const Value t70527 = ({ const Value t70525[] = {e_34729, ({ const Value t70526[] = {car3_34730, get(e_34729, NM(1308), SITE(44612))}; call(G.expected_4214, undefined, t70526, uint32_t(2)); })}; call(G.clampDial_4310, undefined, t70525, uint32_t(2)); }); set(e_34729, NM(1921), t70527, SITE(44613)); t70527; });
}
if (truthy(dead2_34736)) {
{
(void)({ const Value t70528 = get(e_34729, NM(1904), SITE(44614)); ({ const Value t70529[] = {dead2_34736}; invoke(t70528, NM(5), SITE(44615), t70529, uint32_t(1)); }); });
(void)({ const Value t70530 = TX(3085); set(e_34729, NM(1622), t70530, SITE(44616)); t70530; });
(void)({ const bool t70531 = false; set(e_34729, NM(1995), Value(t70531), SITE(44617)); t70531; });
(void)({ const bool t70532 = true; set(e_34729, NM(1820), Value(t70532), SITE(44618)); t70532; });
}
} else {
if ((equal(get(e_34729, NM(9), SITE(44619)), TX(2981)) && less(get(e_34729, NM(1958), SITE(44620)), Value(0.0), 2))) {
(void)f4520(s2_34727);
}
}
return undefined;
}
}
if (equal(get(e_34729, NM(9), SITE(44621)), TX(3009))) {
{
(void)f4519(s2_34727, e_34729, car3_34730, me_34733, dead2_34736);
return undefined;
}
}
Value o_34737 = ({ const Value t70533[] = {me_34733, get(e_34729, NM(1968), SITE(44622)), made(SHAPE(720), {get(e_34729, NM(1920), SITE(44623)), get(e_34729, NM(903), SITE(44624)), get(e_34729, NM(59), SITE(44625))})}; call(G.decide_5960, undefined, t70533, uint32_t(3)); });
if (truthy(({ const Value t70535 = ({ const Value t70534 = get(e_34729, NM(732), SITE(44626)); !truthy(t70534) ? t70534 : Value(equal(get(e_34729, NM(1967), SITE(44627)), TX(3067))); }); !truthy(t70535) ? t70535 : get(o_34737, NM(395), SITE(44628)); }))) {
{
(void)({ const bool t70536 = true; set(e_34729, NM(1996), Value(t70536), SITE(44629)); t70536; });
}
}
({ const Value t70537 = get(s2_34727, NM(1802), SITE(44630)); const Value t70539 = get(t70537, NM(939), SITE(44631)); const double t70540 = (num(t70539) + 1.0); set(t70537, NM(939), Value(t70540), SITE(44632)); t70540; });
if (less(get(me_34733, NM(1446), SITE(44633)), Value(0.0), 0)) {
({ const Value t70541 = get(s2_34727, NM(1802), SITE(44634)); const Value t70543 = get(t70541, NM(1906), SITE(44635)); const double t70544 = (num(t70543) + 1.0); set(t70541, NM(1906), Value(t70544), SITE(44636)); t70544; });
}
if ((!truthy(get(o_34737, NM(395), SITE(44637))) && (equal(get(o_34737, NM(1922), SITE(44638)), TX(2810)) || equal(get(o_34737, NM(1922), SITE(44639)), TX(2809))))) {
({ const Value t70545 = get(s2_34727, NM(1802), SITE(44640)); const Value t70547 = get(t70545, NM(1907), SITE(44641)); const double t70548 = (num(t70547) + 1.0); set(t70545, NM(1907), Value(t70548), SITE(44642)); t70548; });
}
(void)f4451(s2_34727, ((less(get(me_34733, NM(1446), SITE(44643)), Value(0.0), 0) || (!truthy(get(o_34737, NM(395), SITE(44644))) && equal(get(o_34737, NM(1922), SITE(44645)), TX(2810)))) ? TX(2940) : TX(2935)), undefined);
if (equal(get(e_34729, NM(9), SITE(44646)), TX(543))) {
{
(void)({ Value t70550 = get(s2_34727, NM(1815), SITE(44648)); ({ const Value t70549 = get(e_34729, NM(1925), SITE(44647)); set(t70550, NM(1987), t70549, SITE(44649)); t70549; }); });
(void)({ Value t70558 = get(s2_34727, NM(1815), SITE(44656)); ({ const double t70557 = ({ Value t70556 = ({ const Value t70551 = get(get(s2_34727, NM(1815), SITE(44650)), NM(1988), SITE(44651)); !t70551.none() ? t70551 : Value(0.0); }); Jmax(num(t70556), num(({ const Value t70554 = ({ const Value t70552 = global(NM(2), SITE(44652)); ({ const Value t70553[] = {G.CLASSES_4161}; invoke(t70552, NM(557), SITE(44653), t70553, uint32_t(1)); }); }); ({ const Value t70555[] = {get(e_34729, NM(1925), SITE(44654))}; invoke(t70554, NM(471), SITE(44655), t70555, uint32_t(1)); }); }))); }); set(t70558, NM(1988), Value(t70557), SITE(44657)); t70557; }); });
}
}
if (truthy(({ const Value t70559[] = {get(e_34729, NM(1967), SITE(44658))}; call(G.isRival_4221, undefined, t70559, uint32_t(1)); }))) {
(void)({ Value t70560 = get(e_34729, NM(1967), SITE(44659)); f4516(s2_34727, t70560, get(o_34737, NM(395), SITE(44660)), car3_34730, e_34729); });
}
(void)({ const Value t70561 = o_34737; set(e_34729, NM(1214), t70561, SITE(44661)); t70561; });
(void)({ const Value t70562 = get(e_34729, NM(40), SITE(44662)); set(e_34729, NM(1997), t70562, SITE(44663)); t70562; });
(void)({ const Value t70563 = f4517(s2_34727, e_34729, me_34733, o_34737); set(e_34729, NM(1994), t70563, SITE(44664)); t70563; });
if (truthy(get(o_34737, NM(395), SITE(44665)))) {
{
({ const Value t70564 = get(s2_34727, NM(1802), SITE(44666)); const Value t70566 = get(t70564, NM(1905), SITE(44667)); const double t70567 = (num(t70566) + 1.0); set(t70564, NM(1905), Value(t70567), SITE(44668)); t70567; });
({ const Value t70568 = e_34729; const Value t70570 = get(t70568, NM(1905), SITE(44669)); const double t70571 = (num(t70570) + 1.0); set(t70568, NM(1905), Value(t70571), SITE(44670)); t70571; });
(void)({ const Value t70572 = get(e_34729, NM(797), SITE(44671)); ({ const Value t70573[] = {get(e_34729, NM(1967), SITE(44672))}; invoke(t70572, NM(5), SITE(44673), t70573, uint32_t(1)); }); });
(void)f4451(s2_34727, TX(2937), undefined);
if (truthy(({ const Value t70574[] = {get(e_34729, NM(1967), SITE(44674))}; call(G.isRival_4221, undefined, t70574, uint32_t(1)); }))) {
(void)f4451(s2_34727, TX(2938), made(SHAPE(721), {get(e_34729, NM(1967), SITE(44675))}));
}
(void)({ const Value t70575[] = {s2_34727, Value((less(get(s2_34727, NM(18), SITE(44676)), Value(50.0), 0) ? 0.7 : 0.35))}; call(G.known2_4195, undefined, t70575, uint32_t(2)); });
if (equal(get(e_34729, NM(9), SITE(44677)), TX(543))) {
(void)({ const Value t70576[] = {s2_34727, e_34729, TX(2701), Value(10.0)}; call(G.gain_4307, undefined, t70576, uint32_t(4)); });
}
}
} else {
{
(void)({ const Value t70577 = get(o_34737, NM(1922), SITE(44678)); set(e_34729, NM(1584), t70577, SITE(44679)); t70577; });
if (equal(get(e_34729, NM(9), SITE(44680)), TX(543))) {
(void)({ const Value t70578[] = {s2_34727, e_34729, get(e_34729, NM(1967), SITE(44681)), Value(10.0)}; call(G.gain_4307, undefined, t70578, uint32_t(4)); });
}
}
}
if (truthy(dead2_34736)) {
{
(void)({ const Value t70579 = get(e_34729, NM(1904), SITE(44682)); ({ const Value t70580[] = {dead2_34736}; invoke(t70579, NM(5), SITE(44683), t70580, uint32_t(1)); }); });
(void)({ const bool t70581 = true; set(e_34729, NM(1820), Value(t70581), SITE(44684)); t70581; });
}
}
bool last3_34738 = ({ Value t70582 = get(e_34729, NM(40), SITE(44685)); less(t70582, get(e_34729, NM(939), SITE(44686)), 3); });
if (truthy(({ const Value t70584 = ({ const Value t70583 = get(o_34737, NM(395), SITE(44687)); !truthy(t70583) ? t70583 : Value(!last3_34738); }); !truthy(t70584) ? t70584 : Value(!truthy(dead2_34736)); }))) {
{
(void)({ const Value t70585 = TX(3078); set(e_34729, NM(1622), t70585, SITE(44688)); t70585; });
return undefined;
}
}
if (truthy(({ const Value t70586 = get(o_34737, NM(395), SITE(44689)); !truthy(t70586) ? t70586 : Value(last3_34738); }))) {
{
(void)({ const bool t70587 = true; set(e_34729, NM(1989), Value(t70587), SITE(44690)); t70587; });
(void)({ const Value t70588 = TX(3086); set(e_34729, NM(1622), t70588, SITE(44691)); t70588; });
}
} else {
if (truthy(get(o_34737, NM(395), SITE(44692)))) {
{
(void)({ const Value t70589 = TX(3086); set(e_34729, NM(1622), t70589, SITE(44693)); t70589; });
(void)({ const Value t70590 = get(e_34729, NM(1904), SITE(44694)); ({ const Value t70591[] = {TX(3087)}; invoke(t70590, NM(5), SITE(44695), t70591, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t70592 = TX(3085); set(e_34729, NM(1622), t70592, SITE(44696)); t70592; });
(void)({ const bool t70594 = ((((!!truthy(get(e_34729, NM(1959), SITE(44697))) && equal(get(e_34729, NM(40), SITE(44698)), Value(1.0))) && !truthy(get(e_34729, NM(1986), SITE(44699)))) && !truthy(dead2_34736)) && ({ Value t70593 = get(s2_34727, NM(861), SITE(44700)); less(t70593, get(e_34729, NM(1959), SITE(44701)), 3); })); set(e_34729, NM(1995), Value(t70594), SITE(44702)); t70594; });
if (last3_34738) {
(void)({ const bool t70595 = true; set(e_34729, NM(1998), Value(t70595), SITE(44703)); t70595; });
}
}
}
}
if ((equal(get(e_34729, NM(1622), SITE(44704)), TX(3086)) || !truthy(get(e_34729, NM(1995), SITE(44705))))) {
(void)({ const bool t70596 = false; set(e_34729, NM(1995), Value(t70596), SITE(44706)); t70596; });
}
return undefined;
}
// function 141955
Value w4525(const Call& c) { (void)c;     Value x_34827 = c[0]; 
return ({ const Value t71047 = regex(TX(3228), ""); ({ const Value t71048[] = {x_34827}; invoke(t71047, NM(357), SITE(45171), t71048, uint32_t(1)); }); });
}
// function 142016
Value w4533(const Call& c) { (void)c;     Value id_34860 = c[0]; 
return id_34860;
}
// function 142087
Value w4541(const Call& c) { (void)c;     Value p_34882 = c[0]; 
return Value((less(get(p_34882, NM(2013), SITE(45404)), Value(2.0), 1) || less(get(p_34882, NM(906), SITE(45405)), Value(4.0), 0)));
}
// function 143208
Value w4642(const Call& c) { Globals& G = *now_; (void)c;     Value p3_35213 = c[0]; 
(void)({ const Value t72165 = p3_35213; ({ const Value t72166[] = {Value((-0.26)), Value((-0.72)), Value(0.52), Value(0.72), TX(3551)}; invoke(t72165, NM(313), SITE(46064), t72166, uint32_t(5)); }); });
(void)({ const Value t72167 = p3_35213; ({ const Value t72168[] = {Value((-0.22)), Value((-0.42)), Value(0.44), Value(0.36), TX(3552), Value(0.0)}; invoke(t72167, NM(313), SITE(46065), t72168, uint32_t(6)); }); });
(void)({ const Value t72169 = p3_35213; ({ const Value t72170[] = {Value(2.0), Value((-0.14)), Value((-0.36)), Value(0.072), made(SHAPE(751), {G.INK9_4360, TX(3553)})}; invoke(t72169, NM(907), SITE(46066), t72170, uint32_t(5)); }); });
(void)({ const Value t72171 = p3_35213; ({ const Value t72172[] = {TX(3554), Value(0.0), Value((-0.54)), Value(0.1), TX(3534)}; invoke(t72171, NM(89), SITE(46067), t72172, uint32_t(5)); }); });
(void)({ const Value t72173 = p3_35213; ({ const Value t72174[] = {TX(3555), Value(0.0), Value((-0.62)), Value(0.055), TX(3534), TX(34), Value(500.0)}; invoke(t72173, NM(89), SITE(46068), t72174, uint32_t(7)); }); });
(void)({ const Value t72175 = p3_35213; ({ const Value t72176[] = {listed({listed({Value(0.26), Value((-0.72))}), listed({Value(0.14), Value((-0.72))}), listed({Value(0.26), Value((-0.6))})}), TX(3513), Value(0.0)}; invoke(t72175, NM(702), SITE(46069), t72176, uint32_t(3)); }); });
return undefined;
}
// ground3 143251
Value f4661(Value x_35232, Value V3_35233, Value P14_35234, Value s2_35235, Value p_35236, Value R3_35237) { Globals& G = *now_; 
const Value t72222 = V3_35233; needObject(t72222); Value k_35238 = get(t72222, NM(88), SITE(46092)); Value X_35239 = get(t72222, NM(300), SITE(46093)); Value g_35240 = get(t72222, NM(33), SITE(46094)); Value w_35241 = get(t72222, NM(32), SITE(46095)); Value h4_35242 = get(t72222, NM(103), SITE(46096)); const Value t72223 = listOf(get(P14_35234, NM(489), SITE(46097))); Value a2_35243 = element(t72223, 0.0); Value b_35244 = element(t72223, 1.0);
Value G14_35245 = ({ const Value t72224 = x_35232; ({ const Value t72225[] = {Value(0.0), g_35240, Value(0.0), h4_35242}; invoke(t72224, NM(66), SITE(46098), t72225, uint32_t(4)); }); });
(void)({ const Value t72226 = G14_35245; ({ const Value t72227[] = {Value(0.0), TX(3567)}; invoke(t72226, NM(68), SITE(46099), t72227, uint32_t(2)); }); });
(void)({ const Value t72228 = G14_35245; ({ const Value t72229[] = {Value(0.5), TX(3568)}; invoke(t72228, NM(68), SITE(46100), t72229, uint32_t(2)); }); });
(void)({ const Value t72230 = G14_35245; ({ const Value t72231[] = {Value(1.0), TX(3569)}; invoke(t72230, NM(68), SITE(46101), t72231, uint32_t(2)); }); });
(void)({ const Value t72232 = G14_35245; set(x_35232, NM(49), t72232, SITE(46102)); t72232; });
(void)({ const Value t72233 = x_35232; ({ const Value t72234[] = {Value(0.0), g_35240, w_35241, Value((num(h4_35242) - num(g_35240)))}; invoke(t72233, NM(73), SITE(46103), t72234, uint32_t(4)); }); });
{ double n3_35247 = double(i32(((num(w_35241) * (num(h4_35242) - num(g_35240))) / 46.0)) | i32(0.0));
for (; truthy(({ const double t72236 = n3_35247; n3_35247 = (t72236 - 1.0); t72236; })); ) {
{
(void)({ const Value t72238 = ({ Value t72237 = listed({TX(3570), TX(3571), TX(3572)}); element(t72237, Jmod(n3_35247, 3.0)); }); set(x_35232, NM(49), t72238, SITE(46104)); t72238; });
double r_35248 = (0.6 + (num(call(R3_35237, undefined, nullptr, uint32_t(0))) * 1.5));
(void)({ const Value t72239 = x_35232; ({ const Value t72240[] = {Value((num(call(R3_35237, undefined, nullptr, uint32_t(0))) * num(w_35241))), ({ Value t72242 = add(g_35240, Value((0.16 * num(k_35238)))); add(t72242, Value(({ Value t72241 = call(R3_35237, undefined, nullptr, uint32_t(0)); (num(t72241) * (num(h4_35242) - num(g_35240))); }))); }), Value((r_35248 * 1.7)), Value(r_35248)}; invoke(t72239, NM(73), SITE(46105), t72240, uint32_t(4)); }); });
}
} }
{ double n3_35249 = 0.0;
for (; (n3_35249 < 16.0); (n3_35249 = (n3_35249 + 1.0))) {
{
(void)({ const Value t72244 = glue({TX(42), Value(double(i32((120.0 + (num(call(R3_35237, undefined, nullptr, uint32_t(0))) * 40.0))) | i32(0.0))), TX(25), Value(double(i32((108.0 + (num(call(R3_35237, undefined, nullptr, uint32_t(0))) * 30.0))) | i32(0.0))), TX(3573)}); set(x_35232, NM(49), t72244, SITE(46106)); t72244; });
(void)({ const Value t72245 = x_35232; invoke(t72245, NM(148), SITE(46107), nullptr, uint32_t(0)); });
(void)({ const Value t72246 = x_35232; ({ const Value t72247[] = {Value((num(call(R3_35237, undefined, nullptr, uint32_t(0))) * num(w_35241))), add(g_35240, Value(((0.3 + (num(call(R3_35237, undefined, nullptr, uint32_t(0))) * 1.4)) * num(k_35238)))), Value(((0.02 + (num(call(R3_35237, undefined, nullptr, uint32_t(0))) * 0.05)) * num(k_35238))), Value(((0.015 + (num(call(R3_35237, undefined, nullptr, uint32_t(0))) * 0.025)) * num(k_35238))), call(R3_35237, undefined, nullptr, uint32_t(0)), Value(0.0), G.TAU65_4357}; invoke(t72246, NM(170), SITE(46108), t72247, uint32_t(7)); }); });
(void)({ const Value t72248 = x_35232; invoke(t72248, NM(74), SITE(46109), nullptr, uint32_t(0)); });
}
} }

(void)({ double t72249 = (num(a2_35243) - 0.75); f4662(Value(t72249), 0.52, Value(function(w4664, "", 1, {}, 2)), 0.3, MISSING, p_35236, X_35239, g_35240, k_35238); });
(void)({ double t72250 = (num(a2_35243) - 1.35); f4662(Value(t72250), 0.95, Value(function(w4665, "", 1, {}, 2)), 1.2, MISSING, p_35236, X_35239, g_35240, k_35238); });
(void)({ Value t72251 = add(b_35244, Value(0.55)); f4662(t72251, 0.66, Value(function(w4666, "", 1, {}, 2)), (-0.7), MISSING, p_35236, X_35239, g_35240, k_35238); });
(void)({ Value t72252 = add(b_35244, Value(1.3)); f4662(t72252, 1.12, Value(function(w4667, "", 1, {}, 2)), MISSING, MISSING, p_35236, X_35239, g_35240, k_35238); });
if (equal(get(s2_35235, NM(2030), SITE(46110)), TX(1160))) {
(void)({ Value t72253 = add(b_35244, Value(0.95)); f4662(t72253, 0.4, Value(function(w4668, "", 1, {}, 2)), 1.1, MISSING, p_35236, X_35239, g_35240, k_35238); });
}
(void)(G14_35245 = ({ const Value t72254 = x_35232; ({ const Value t72255[] = {Value(0.0), g_35240, Value(0.0), add(g_35240, Value((0.16 * num(k_35238))))}; invoke(t72254, NM(66), SITE(46111), t72255, uint32_t(4)); }); }));
(void)({ const Value t72256 = G14_35245; ({ const Value t72257[] = {Value(0.0), TX(3574)}; invoke(t72256, NM(68), SITE(46112), t72257, uint32_t(2)); }); });
(void)({ const Value t72258 = G14_35245; ({ const Value t72259[] = {Value(1.0), TX(3575)}; invoke(t72258, NM(68), SITE(46113), t72259, uint32_t(2)); }); });
(void)({ const Value t72260 = G14_35245; set(x_35232, NM(49), t72260, SITE(46114)); t72260; });
(void)({ const Value t72261 = x_35232; ({ const Value t72262[] = {Value(0.0), g_35240, w_35241, Value((0.16 * num(k_35238)))}; invoke(t72261, NM(73), SITE(46115), t72262, uint32_t(4)); }); });
{ double n3_35266 = double(i32((num(w_35241) / 5.0)) | i32(0.0));
for (; truthy(({ const double t72264 = n3_35266; n3_35266 = (t72264 - 1.0); t72264; })); ) {
{
(void)({ const Value t72265 = (truthy(double(i32(n3_35266) & i32(1.0))) ? TX(3576) : TX(3577)); set(x_35232, NM(49), t72265, SITE(46116)); t72265; });
(void)({ const Value t72266 = x_35232; ({ const Value t72267[] = {Value((num(call(R3_35237, undefined, nullptr, uint32_t(0))) * num(w_35241))), ({ Value t72268 = add(g_35240, Value(2.0)); add(t72268, Value(((num(call(R3_35237, undefined, nullptr, uint32_t(0))) * 0.13) * num(k_35238)))); }), Value(1.6), Value(1.0)}; invoke(t72266, NM(73), SITE(46117), t72267, uint32_t(4)); }); });
}
} }
(void)({ const Value t72269 = TX(3578); set(x_35232, NM(49), t72269, SITE(46118)); t72269; });
(void)({ const Value t72270 = x_35232; ({ const Value t72271[] = {Value(0.0), g_35240, w_35241, Value(1.0)}; invoke(t72270, NM(73), SITE(46119), t72271, uint32_t(4)); }); });
(void)({ const Value t72272 = p_35236; ({ const Value t72273[] = {({ const Value t72274[] = {a2_35243}; call(X_35239, undefined, t72274, uint32_t(1)); }), g_35240, Value(function(w4669, "", 1, {b_35244, a2_35243}, 2))}; invoke(t72272, NM(6), SITE(46120), t72273, uint32_t(3)); }); });
return undefined;
}
// function 144516
Value w4752(const Call& c) { Globals& G = *now_; (void)c;     Value __35611 = c[0]; Value n3_35612 = c[1]; 
return listed({Value((0.21 + (std::cos((({ Value t73000 = add(n3_35612, Value(0.5)); (num(t73000) * num(G.TAU68_4413)); }) / 8.0)) * 0.225))), Value((0.51 + (std::sin((({ Value t73001 = add(n3_35612, Value(0.5)); (num(t73001) * num(G.TAU68_4413)); }) / 8.0)) * 0.225)))});
}
// function 144612
Value w4765(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35648 = c[0]; 
(void)({ const Value t73143 = p2_35648; ({ const Value t73144[] = {Value((-0.065)), Value(0.74), Value(0.13), Value((G.HIGH5_4422 - 0.74)), ({ const Value t73145 = p2_35648; ({ const Value t73146[] = {Value((-0.065)), Value(0.0), Value(0.065), Value(0.0), listed({Value(0.0), TX(3756)}), listed({Value(0.35), TX(3757)}), listed({Value(1.0), TX(3758)})}; invoke(t73145, NM(362), SITE(46650), t73146, uint32_t(7)); }); }), Value(0.0)}; invoke(t73143, NM(313), SITE(46651), t73144, uint32_t(6)); }); });
for (Walk t73147(listed({Value(1.5), Value(2.4)})); t73147.next();) { Value y_35649 = t73147.now();
(void)({ const Value t73148 = p2_35648; ({ const Value t73149[] = {Value((-0.075)), y_35649, Value(0.15), Value(0.04), TX(3759)}; invoke(t73148, NM(313), SITE(46652), t73149, uint32_t(5)); }); });
}
(void)({ const Value t73150 = p2_35648; ({ const Value t73151[] = {Value((-0.3)), Value((-0.012)), Value(0.6), Value(0.02), TX(2404)}; invoke(t73150, NM(313), SITE(46653), t73151, uint32_t(5)); }); });
return undefined;
}
// at 145013
Value w4799(const Call& c) { Globals& G = *now_; (void)c;   const double y02_35737 = num(c.fn->held_()[0]); const double y12_35738 = num(c.fn->held_()[1]); const Value mx_35739 = c.fn->held_()[2]; const double dir_35740 = num(c.fn->held_()[3]); const Value X_35736 = c.fn->held_()[4]; const double up6_35735 = num(c.fn->held_()[5]); const Value G14_35734 = c.fn->held_()[6]; const bool clu_35741 = truthy(c.fn->held_()[7]);  Value t_35742 = c[0]; 
double down5_35743 = ({ Value t73343 = ({ const Value t73339[] = {t_35742, Value(0.8), Value(1.8)}; call(G.S17_4419, undefined, t73339, uint32_t(3)); }); (num(t73343) * ({ double t73342 = (1.0 - (0.5 * num(({ const Value t73340[] = {t_35742, Value(3.48), Value(3.8)}; call(G.S17_4419, undefined, t73340, uint32_t(3)); })))); (t73342 - (0.5 * num(({ const Value t73341[] = {t_35742, Value(3.9), Value(4.22)}; call(G.S17_4419, undefined, t73341, uint32_t(3)); })))); })); }); Value y_35744 = ({ const Value t73344[] = {Value(y02_35737), Value(y12_35738), Value(down5_35743)}; call(G.mix21_4415, undefined, t73344, uint32_t(3)); }); Value show3_35745 = ({ const Value t73345[] = {t_35742, Value(1.85), Value(3.4)}; call(G.on4_4420, undefined, t73345, uint32_t(3)); }); double nose_35746 = ({ Value t73348 = ({ const Value t73346[] = {t_35742, Value(2.2), Value(2.5)}; call(G.S17_4419, undefined, t73346, uint32_t(3)); }); (num(t73348) * (1.0 - num(({ const Value t73347[] = {t_35742, Value(2.85), Value(3.1)}; call(G.S17_4419, undefined, t73347, uint32_t(3)); })))); }); bool fresh4_35747 = less(t_35742, Value(2.95), 1); Value m3_35748 = ({ Value t73349 = listed({listed({Value(0.0), mx_35739, TX(1429), made(SHAPE(94), {TX(3642)})}), listed({Value(0.85), mx_35739, TX(3792)}), listed({Value(1.85), mx_35739, TX(208)}), listed({Value(3.4), mx_35739, TX(3792)}), listed({Value(4.25), mx_35739, TX(1429), made(SHAPE(94), {TX(3642)})})}); f4697(t_35742, TX(2706), t73349, made(SHAPE(173), {Value(dir_35740)})); }); Value hx7_35749 = add(mx_35739, Value((dir_35740 * num(({ const Value t73350[] = {Value(0.38), Value(0.2), Value(nose_35746)}; call(G.mix21_4415, undefined, t73350, uint32_t(3)); }))))); Value hy2_35750 = ({ const Value t73351[] = {Value(1.36), Value(1.6), Value(nose_35746)}; call(G.mix21_4415, undefined, t73351, uint32_t(3)); });
if ((less(t_35742, Value(0.85), 0) || less(t_35742, Value(4.25), 1))) {
(void)({ double t73353 = (num(X_35736) - (dir_35740 * 0.22)); f4698(m3_35748, Value(t73353), Value((Jmin((y02_35737 + 0.06), 1.9) + (0.035 * num(({ const Value t73352[] = {t_35742, Value((less(t_35742, Value(1.0), 0) ? 0.02 : 4.27))}; call(G.swing2_4391, undefined, t73352, uint32_t(2)); }))))), undefined); });
} else {
if (truthy(show3_35745)) {
{
(void)({ double t73354 = (num(hy2_35750) - 0.03); f4698(m3_35748, hx7_35749, Value(t73354), made(SHAPE(766), {Value(1.0)})); });
(void)({ const double t73355 = (0.1 + (0.25 * nose_35746)); set(get(m3_35748, NM(99), SITE(46766)), NM(110), Value(t73355), SITE(46767)); t73355; });
(void)({ const double t73356 = (0.06 * nose_35746); set(get(m3_35748, NM(99), SITE(46768)), NM(109), Value(t73356), SITE(46769)); t73356; });
}
} else {
(void)({ double t73357 = (num(X_35736) - (dir_35740 * 0.34)); Value t73358 = add(y_35744, Value(0.14)); f4698(m3_35748, Value(t73357), t73358, made(SHAPE(766), {Value(1.0)})); });
}
}
return made(SHAPE(776), {made(SHAPE(237), {Value(up6_35735)}), Value(up6_35735), listed({m3_35748}), listed({Value(function(w4800, "", 1, {X_35736, y_35744, G14_35734, Value(down5_35743), show3_35745, hx7_35749, Value(dir_35740), hy2_35750, Value(clu_35741), Value(fresh4_35747), Value(nose_35746), t_35742}, 2))})});
}
// function 146270
Value w4894(const Call& c) { (void)c;   const double L2_36072 = num(c.fn->held_()[0]);  Value p3_36075 = c[0]; 
return ({ const Value t74506 = p3_36075; ({ const Value t74507[] = {Value(0.16), Value(function(w4895, "", 0, {p3_36075, Value(L2_36072)}, 2))}; invoke(t74506, NM(961), SITE(47358), t74507, uint32_t(2)); }); });
}
// fx 147642
Value w5026(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_36440 = c.fn->held_()[0]; const Value t_36448 = c.fn->held_()[1]; const double len_36443 = num(c.fn->held_()[2]); const double dx_36449 = num(c.fn->held_()[3]);  Value x__36452 = c[0]; Value V3_36453 = c[1]; 
return ({ const Value t75378[] = {x__36452, V3_36453, G14_36440, t_36448, Value((0.6 * (1.0 - (0.5 * num(({ const Value t75379[] = {t_36448, Value(6.0), Value(len_36443)}; call(G.S19_4556, undefined, t75379, uint32_t(3)); })))))), Value(dx_36449)}; call(G.fumes2_4589, undefined, t75378, uint32_t(6)); });
}
// fx 147770
Value w5079(const Call& c) { (void)c;   const double hit2_36579 = num(c.fn->held_()[0]); const Value t_36587 = c.fn->held_()[1];  Value x__36600 = c[0]; Value V3_36601 = c[1]; 
{ double n3_36602 = 0.0;
for (; (n3_36602 < 10.0); (n3_36602 = (n3_36602 + 1.0))) {
{
double s2_36603 = ((n3_36602 / 10.0) * hit2_36579); double u_36604 = ((num(t_36587) - s2_36603) / 1.7);
if (((u_36604 > 0.0) && (u_36604 < 1.0))) {
(void)({ Value t75643 = ({ const Value t75640 = V3_36601; ({ const Value t75641[] = {Value((f5070(Value(s2_36603), hit2_36579) + 0.2))}; invoke(t75640, NM(300), SITE(48060), t75641, uint32_t(1)); }); }); double t75644 = ({ Value t75642 = get(V3_36601, NM(33), SITE(48061)); (num(t75642) - ((0.15 + (u_36604 * 0.6)) * num(get(V3_36601, NM(88), SITE(48062))))); }); double t75645 = ((0.2 + (u_36604 * 0.5)) * num(get(V3_36601, NM(88), SITE(48063)))); Value t75646 = listed({Value(206.0), Value(184.0), Value(138.0)}); f191(x__36600, t75643, Value(t75644), t75645, t75646, Value((0.55 * (1.0 - u_36604))), Value(n3_36602)); });
}
}
} }
return undefined;
}
// lamp7 148014
Value f5129(Value p_36807, Value X_36808, double y_36809, Value hot3_36810, Value G14_36811) { 
(void)({ const Value t75988 = p_36807; ({ const Value t75989[] = {X_36808, Value(0.0), Value(function(w5130, "", 1, {}, 2))}; invoke(t75988, NM(546), SITE(48311), t75989, uint32_t(3)); }); });
(void)({ const Value t75990 = p_36807; ({ const Value t75991[] = {listed({listed({Value((num(X_36808) - 0.42)), Value(0.075)}), listed({add(X_36808, Value(0.34)), Value(0.075)})}), TX(3606), Value(0.05)}; invoke(t75990, NM(381), SITE(48312), t75991, uint32_t(3)); }); });
for (Walk t75992(listed({Value((-0.42)), Value(0.0), Value(0.34)})); t75992.next();) { Value q2_36813 = t75992.now();
(void)({ const Value t75993 = p_36807; ({ const Value t75994[] = {add(X_36808, q2_36813), Value(0.035), Value(0.035), TX(100)}; invoke(t75993, NM(133), SITE(48313), t75994, uint32_t(4)); }); });
}
(void)({ const Value t75995 = p_36807; ({ const Value t75996[] = {listed({listed({X_36808, Value(0.08)}), listed({X_36808, Value((y_36809 + 0.34))})}), TX(4130), Value(0.055)}; invoke(t75995, NM(381), SITE(48314), t75996, uint32_t(3)); }); });
(void)({ const Value t75997 = p_36807; ({ const Value t75998[] = {Value((num(X_36808) - 0.07)), Value(0.82), Value(0.16), Value(0.24), TX(2397), Value(1.0), Value(0.015)}; invoke(t75997, NM(313), SITE(48315), t75998, uint32_t(7)); }); });
(void)({ const Value t75999 = p_36807; ({ const Value t76000[] = {add(X_36808, Value(0.01)), Value(0.98), Value(0.03), (less(hot3_36810, Value(0.5), 1) ? TX(4189) : TX(1566)), Value(0.5)}; invoke(t75999, NM(133), SITE(48316), t76000, uint32_t(5)); }); });
(void)({ const Value t76001 = p_36807; ({ const Value t76002[] = {listed({listed({add(X_36808, Value(0.16)), Value((y_36809 + 0.26))}), listed({X_36808, Value((y_36809 + 0.3))}), listed({Value((num(X_36808) - 0.95)), Value((y_36809 + 0.18))})}), TX(3606), Value(0.04)}; invoke(t76001, NM(381), SITE(48317), t76002, uint32_t(3)); }); });
(void)({ const Value t76003 = p_36807; ({ const Value t76004[] = {listed({listed({X_36808, Value((y_36809 - 0.12))}), listed({Value((num(X_36808) - 0.42)), Value((y_36809 + 0.2))})}), TX(1565), Value(0.022)}; invoke(t76003, NM(381), SITE(48318), t76004, uint32_t(3)); }); });
(void)({ const Value t76005 = p_36807; ({ const Value t76006[] = {listed({listed({Value((num(X_36808) - 1.05)), Value((y_36809 + 0.19))}), listed({Value((num(X_36808) - 1.05)), Value((y_36809 + 0.06))})}), TX(2404), Value(0.035)}; invoke(t76005, NM(381), SITE(48319), t76006, uint32_t(3)); }); });
(void)({ const Value t76007 = p_36807; ({ const Value t76008[] = {listed({listed({Value((num(X_36808) - 1.6)), Value((y_36809 + 0.09))}), listed({Value((num(X_36808) - 0.5)), Value((y_36809 + 0.09))}), listed({Value((num(X_36808) - 0.44)), Value((y_36809 - 0.03))}), listed({Value((num(X_36808) - 1.66)), Value((y_36809 - 0.03))})}), TX(4190)}; invoke(t76007, NM(702), SITE(48320), t76008, uint32_t(2)); }); });
(void)({ const Value t76009 = p_36807; ({ const Value t76010[] = {Value((num(X_36808) - 1.62)), Value((y_36809 - 0.055)), Value(1.14), Value(0.035), (less(hot3_36810, Value(0.05), 1) ? glue({TX(4191), Value(double(i32((120.0 + (90.0 * num(hot3_36810)))) | i32(0.0))), TX(25), Value(double(i32((60.0 + (60.0 * num(hot3_36810)))) | i32(0.0))), TX(43)}) : TX(4192)), Value(0.6)}; invoke(t76009, NM(313), SITE(48321), t76010, uint32_t(6)); }); });
{ double n3_36814 = 0.0;
for (; (n3_36814 < 6.0); (n3_36814 = (n3_36814 + 1.0))) {
(void)({ const Value t76012 = p_36807; ({ const Value t76013[] = {listed({listed({Value(({ double t76014 = (num(X_36808) - 1.52); (t76014 + (n3_36814 * 0.19)); })), Value((y_36809 - 0.06))}), listed({Value(({ double t76015 = (num(X_36808) - 1.52); (t76015 + (n3_36814 * 0.19)); })), Value((y_36809 - 0.02))})}), TX(4193), Value(0.01)}; invoke(t76012, NM(330), SITE(48322), t76013, uint32_t(3)); }); });
} }
return undefined;
}
// function 148133
Value w5141(const Call& c) { (void)c;     Value p2_36887 = c[0]; 
return ({ const Value t76182 = p2_36887; ({ const Value t76183[] = {Value(0.0), Value(0.3), Value(0.5)}; invoke(t76182, NM(82), SITE(48406), t76183, uint32_t(3)); }); });
}
// function 148461
Value w5227(const Call& c) { Globals& G = *now_; (void)c;   const double jack2_37195 = num(c.fn->held_()[0]); const double y02_37181 = num(c.fn->held_()[1]); const double y12_37182 = num(c.fn->held_()[2]); const Value t_37188 = c.fn->held_()[3]; const Value y_37193 = c.fn->held_()[4]; const double F6_37179 = num(c.fn->held_()[5]);  Value p2_37199 = c[0]; 
return ({ const Value t76704[] = {p2_37199, Value((num((truthy(jack2_37195) ? ({ const Value t76705[] = {Value(y02_37181), Value(y12_37182), ({ const Value t76706[] = {t_37188, Value(7.9), Value(8.4)}; call(G.S21_4614, undefined, t76706, uint32_t(3)); })}; call(G.mix26_4610, undefined, t76705, uint32_t(3)); }) : y_37193)) - F6_37179))}; call(G.boxjack_3730, undefined, t76704, uint32_t(2)); });
}
// make5 148481
Value f5232(Value id_37208, Value c2_37209) { Globals& G = *now_; 
Value G14_37210 = get(c2_37209, NM(540), SITE(48706)); Value own8_37211 = ({ Value t76721; t76721 = ({ const Value t76723 = ({ Value t76722 = G.OWN9_4595; element(t76722, get(c2_37209, NM(534), SITE(48707))); }); if (t76723.none()) goto L76720; const Value t76724 = get(t76723, NM(1868), SITE(48708)); if (t76724.none()) goto L76720; ({ const Value t76725[] = {id_37208, c2_37209, G.ACTS_4631}; call(t76724, t76723, t76725, uint32_t(3)); }); }); L76720: t76721; });
if (truthy(own8_37211)) {
return own8_37211;
}
if (truthy(get(G14_37210, NM(1148), SITE(48709)))) {
{
if (truthy(({ const Value t76726 = listed({TX(1121), TX(2547), TX(2548), TX(3640), TX(2546)}); ({ const Value t76727[] = {id_37208}; invoke(t76726, NM(401), SITE(48710), t76727, uint32_t(1)); }); }))) {
return f5164(c2_37209, id_37208);
}
if (truthy(({ const Value t76728 = listed({TX(4227), TX(1965), TX(2289), TX(3641), TX(4232)}); ({ const Value t76729[] = {id_37208}; invoke(t76728, NM(401), SITE(48711), t76729, uint32_t(1)); }); }))) {
return ({ Obj* t76730 = object(2); copyInto(t76730, f5164(c2_37209, TX(3640))); t76730->put(NM(372), listed({listed({Value(1.0), get(c2_37209, NM(886), SITE(48712)), ({ const Value t76731 = element(made(SHAPE(902), {TX(2289), TX(1965), TX(3641), TX(4227)}), id_37208); truthy(t76731) ? t76731 : TX(4227); })})})); Value{t76730}; });
}
if (equal(id_37208, TX(2562))) {
{
Value a2_37212 = f5164(c2_37209, TX(1121));
return ({ Obj* t76732 = object(9); copyInto(t76732, a2_37212); t76732->put(NM(1), TX(2562)); t76732->put(NM(492), Value(1.0)); t76732->put(NM(11), Value(8.6)); t76732->put(NM(1603), listed({Value(0.0), Value(8.6)})); t76732->put(NM(372), listed({listed({Value(0.8), get(c2_37209, NM(886), SITE(48713)), TX(2562)}), listed({Value(6.6), get(c2_37209, NM(886), SITE(48714)), TX(3794)})})); t76732->put(NM(909), listed({Value(5.6), Value(6.2)})); t76732->put(NM(2049), ({ Arr* t76733 = array(1); spread(t76733, ({ const Value t76736 = ({ const Value t76734 = get(a2_37212, NM(2049), SITE(48715)); ({ const Value t76735[] = {Value(function(w5233, "", 1, {}, 2))}; invoke(t76734, NM(4), SITE(48716), t76735, uint32_t(1)); }); }); ({ const Value t76737[] = {Value(function(w5234, "", 1, {}, 2))}; invoke(t76736, NM(41), SITE(48717), t76737, uint32_t(1)); }); })); Value{t76733}; })); t76732->put(NM(6), Value(function(w5235, "at", 1, {a2_37212, c2_37209}, 2))); Value{t76732}; });
}
}
}
}
return ({ const Value t76739 = ({ const Value t76738 = element(G.ACTS_4631, id_37208); truthy(t76738) ? t76738 : get(G.ACTS_4631, NM(2055), SITE(48718)); }); ({ const Value t76740[] = {c2_37209}; call(t76739, undefined, t76740, uint32_t(1)); }); });
}
// at 150917
Value w5269(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_37405 = c.fn->held_()[0]; const Value y_37398 = c.fn->held_()[1]; const Value back4_37401 = c.fn->held_()[2]; const Value a2_37395 = c.fn->held_()[3]; const Value q2_37394 = c.fn->held_()[4]; const Value kick_37400 = c.fn->held_()[5]; const Value c2_37390 = c.fn->held_()[6]; const Value G14_37393 = c.fn->held_()[7]; const Value d_37391 = c.fn->held_()[8]; const Value A3_37402 = c.fn->held_()[9]; const Value B8_37403 = c.fn->held_()[10]; const Value f3_37396 = c.fn->held_()[11];  Value t_37409 = c[0]; 
Value m3_37410 = (less(t_37409, D9_37405, 0) ? ({ const Value t77090 = y_37398; ({ const Value t77091[] = {Value(Jmin(num(t_37409), num(back4_37401)))}; invoke(t77090, NM(6), SITE(48974), t77091, uint32_t(1)); }); }) : made(SHAPE(831), {TX(2701), a2_37395, Value(1.0), (less(t_37409, add(D9_37405, Value(1.7)), 0) ? TX(952) : TX(999)), Value((num(t_37409) - num(D9_37405)))})); Value s2_37411 = ({ Obj* t77092 = object(7); t77092->put(NM(886), get(q2_37394, NM(886), SITE(48975))); t77092->put(NM(0), add(a2_37395, Value(1.0))); t77092->put(NM(121), Value((-1.0))); t77092->put(NM(94), (truthy(({ const Value t77093[] = {t_37409, add(kick_37400, Value(0.2)), add(kick_37400, Value(2.6))}; call(G.on10_4701, undefined, t77093, uint32_t(3)); })) ? get(q2_37394, NM(2140), SITE(48976)) : get(q2_37394, NM(574), SITE(48977)))); t77092->put(NM(89), t_37409); copyInto(t77092, (truthy(get(q2_37394, NM(98), SITE(48980))) ? made(SHAPE(97), {get(q2_37394, NM(98), SITE(48978)), get(q2_37394, NM(159), SITE(48979))}) : Value(0.0))); copyInto(t77092, (truthy(get(q2_37394, NM(176), SITE(48981))) ? made(SHAPE(249), {Value(1.0)}) : Value(0.0))); Value{t77092}; }); Value o_37412 = ({ const Value t77094[] = {q2_37394, c2_37390, t_37409, kick_37400}; call(G.props_4709, undefined, t77094, uint32_t(4)); }); Value z_37413 = ({ const Value t77095[] = {G14_37393, get(d_37391, NM(361), SITE(48982)), t_37409}; call(G.see2_4714, undefined, t77095, uint32_t(3)); });
if (truthy(({ const Value t77097 = ({ const Value t77096[] = {t_37409, A3_37402, D9_37405}; call(G.on10_4701, undefined, t77096, uint32_t(3)); }); !truthy(t77097) ? t77097 : m3_37410; }))) {
(void)({ const double t77098 = 1.0; set(m3_37410, NM(905), Value(t77098), SITE(48983)); t77098; });
}
return made(SHAPE(913), {made(SHAPE(914), {Value(Jmax(0.0, (0.02 - (std::fabs((num(t_37409) - num(kick_37400))) * 0.06))))}), ({ Arr* t77099 = array(3); spread(t77099, get(o_37412, NM(2050), SITE(48984))); t77099->push(s2_37411); spread(t77099, (truthy(({ const Value t77100 = m3_37410; !truthy(t77100) ? t77100 : Value(!truthy(get(m3_37410, NM(905), SITE(48985)))); })) ? listed({m3_37410}) : Value(array()))); Value{t77099}; }), get(o_37412, NM(107), SITE(48986)), get(z_37413, NM(565), SITE(48987)), ({ Arr* t77101 = array(3); spread(t77101, get(z_37413, NM(277), SITE(48988))); spread(t77101, (truthy(({ const Value t77102[] = {t_37409, A3_37402, B8_37403}; call(G.on10_4701, undefined, t77102, uint32_t(3)); })) ? listed({Value(function(w5270, "", 1, {f3_37396, d_37391}, 2))}) : Value(array()))); spread(t77101, get(o_37412, NM(473), SITE(48989))); Value{t77101}; })});
}
// way 62
Value w5456(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return (truthy(get(self, NM(1866), SITE(51317))) ? TX(4610) : (truthy(({ const Value t79318 = ({ const Value t79317 = ({ const Value t79313 = regex(TX(4612), ""); ({ const Value t79314[] = {get(global(NM(2295), SITE(51309)), NM(505), SITE(51310))}; invoke(t79313, NM(357), SITE(51311), t79314, uint32_t(1)); }); }); !truthy(t79317) ? t79317 : ({ const Value t79315 = get(global(NM(2295), SITE(51312)), NM(2296), SITE(51313)); ({ const Value t79316[] = {TX(4613)}; invoke(t79315, NM(468), SITE(51314), t79316, uint32_t(1)); }); }); }); !truthy(t79318) ? t79318 : Value(!equal(get(global(NM(2295), SITE(51315)), NM(2297), SITE(51316)), TX(4614))); })) ? TX(4611) : (truthy(get(global(NM(1088), SITE(51307)), NM(2294), SITE(51308))) ? TX(2981) : TX(26))));
}
// base 462
Value w5518(const Call& c) { Globals& G = *now_; (void)c;     Value q2_38202 = c[0]; 
return ({ double t79833 = ({ double t79832 = G.OURS_32; (t79832 + ({ double t79831 = G.LANE_31; (t79831 * num(get(q2_38202, NM(304), SITE(51773)))); })); }); add(Value(t79833), get(q2_38202, NM(1136), SITE(51774))); });
}
// farOf 466
Value w5522(const Call& c) { Globals& G = *now_; (void)c;     Value q2_38209 = c[0]; 
return ({ Value t79846 = ({ Value t79845 = ({ Value t79844 = ({ const Value t79842[] = {q2_38209}; call(G.base_38, undefined, t79842, uint32_t(1)); }); add(t79844, Value(({ double t79843 = G.LANE_31; (t79843 * (num(get(q2_38209, NM(361), SITE(51778))) - 1.0)); }))); }); add(t79845, Value(G.HALF_33)); }); add(t79846, get(q2_38209, NM(449), SITE(51779))); });
}
// constructor 663
Value w5540(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t79940 = null; set(self, NM(88), t79940, SITE(51832)); t79940; });
(void)({ const Value t79941 = made(SHAPE(55), {Value(0.0), Value(0.0)}); set(self, NM(99), t79941, SITE(51833)); t79941; });
(void)({ const Value t79942 = made(SHAPE(55), {Value(0.0), Value(0.0)}); set(self, NM(775), t79942, SITE(51834)); t79942; });
(void)({ const Value t79943 = made(SHAPE(55), {Value(0.0), Value(0.0)}); set(self, NM(97), t79943, SITE(51835)); t79943; });
(void)({ const Value t79944 = made(SHAPE(55), {Value(0.0), Value(0.0)}); set(self, NM(441), t79944, SITE(51836)); t79944; });
(void)({ const Value t79945 = made(SHAPE(55), {Value(0.0), Value(0.0)}); set(self, NM(131), t79945, SITE(51837)); t79945; });
(void)({ const Value t79946 = Value(array()); set(self, NM(330), t79946, SITE(51838)); t79946; });
(void)({ const Value t79947 = self; invoke(t79947, NM(2358), SITE(51839), nullptr, uint32_t(0)); });
return self;
}
// function 1687
Value w5635(const Call& c) { (void)c;   const Value car3_38834 = c.fn->held_()[0];  Value k_38839 = c[0]; 
return ((equal(k_38839, TX(4686)) && less(({ Value t81257; t81257 = ({ const Value t81258 = get(car3_38834, NM(1983), SITE(53039)); if (t81258.none()) goto L81256; get(t81258, NM(1918), SITE(53040)); }); L81256: t81257; }), Value(0.0), 1)) ? TX(825) : (truthy(({ const bool t81255 = equal(k_38839, TX(1369)); !t81255 ? Value(t81255) : get(car3_38834, NM(1422), SITE(53038)); })) ? TX(4657) : k_38839));
}
// back 5142
Value w5929(const Call& c) { Globals& G = *now_; (void)c;     Value p_40759 = c[0]; Value S37_40760 = c[1]; 
(void)({ const Value t85536 = p_40759; ({ const Value t85537[] = {Value(0.0), Value(0.0), Value(100.0), TX(5398)}; invoke(t85536, NM(130), SITE(55724), t85537, uint32_t(4)); }); });
(void)({ const Value t85538 = p_40759; ({ const Value t85539[] = {Value(0.0), Value(0.0), Value(98.0), TX(3487), TX(5399)}; invoke(t85538, NM(196), SITE(55725), t85539, uint32_t(5)); }); });
(void)({ const Value t85540 = p_40759; ({ const Value t85541[] = {S37_40760, get(S37_40760, NM(278), SITE(55726)), get(S37_40760, NM(412), SITE(55727)), Value(93.0), Value(5.0), TX(1461)}; invoke(t85540, NM(878), SITE(55728), t85541, uint32_t(6)); }); });
(void)({ const Value t85542 = p_40759; ({ const Value t85543[] = {S37_40760, Value(95.0), made(SHAPE(787), {listed({TX(1571), TX(5400), TX(5401)})})}; invoke(t85542, NM(2430), SITE(55729), t85543, uint32_t(3)); }); });
(void)({ const Value t85544 = p_40759; ({ const Value t85545[] = {S37_40760, Value(71.0), Value(13.0), TX(1571), made(SHAPE(1021), {G.DIN_187, TX(1461)})}; invoke(t85544, NM(2431), SITE(55730), t85545, uint32_t(5)); }); });
(void)({ const Value t85546 = p_40759; ({ const Value t85547[] = {add(TX(5054), get(S37_40760, NM(2432), SITE(55731))), Value(0.0), Value((-36.0)), Value(8.0), TX(5402)}; invoke(t85546, NM(696), SITE(55732), t85547, uint32_t(5)); }); });
return undefined;
}
// back 6403
Value w6029(const Call& c) { Globals& G = *now_; (void)c;     Value p_41290 = c[0]; Value S37_41291 = c[1]; Value D9_41292 = c[2]; 
(void)({ const Value t87413 = p_41290; ({ const Value t87414[] = {Value(0.0), Value(0.0), Value(93.5), Value(11.0), TX(5785)}; invoke(t87413, NM(450), SITE(56890), t87414, uint32_t(5)); }); });
(void)({ const Value t87415 = p_41290; ({ const Value t87416[] = {Value(0.0), Value(0.0), Value(99.0), Value(1.4), TX(5786)}; invoke(t87415, NM(450), SITE(56891), t87416, uint32_t(5)); }); });
(void)({ const Value t87417 = p_41290; ({ const Value t87418[] = {Value(0.0), Value(0.0), Value(88.0), Value(1.2), TX(5787)}; invoke(t87417, NM(450), SITE(56892), t87418, uint32_t(5)); }); });
{ double i_41293 = 0.0;
for (; (i_41293 < 40.0); (i_41293 = (i_41293 + 1.0))) {
{
double a2_41294 = (({ double t87420 = i_41293; (t87420 * G.TAU3_163); }) / 40.0);
(void)({ const Value t87421 = p_41290; ({ const Value t87422[] = {TX(5788), Value(1.0), Value((std::cos(a2_41294) * 89.0)), Value((std::sin(a2_41294) * 89.0)), Value((std::cos(a2_41294) * 99.0)), Value((std::sin(a2_41294) * 99.0))}; invoke(t87421, NM(92), SITE(56893), t87422, uint32_t(6)); }); });
}
} }
for (Walk t87423(listed({Value((-1.0)), Value(1.0)})); t87423.next();) { Value m3_41295 = t87423.now();
(void)({ const Value t87424 = p_41290; ({ const Value t87425[] = {listed({Value((num(m3_41295) * 70.0)), Value((-9.0)), Value((num(m3_41295) * 90.0)), Value((-7.0)), Value((num(m3_41295) * 90.0)), Value(7.0), Value((num(m3_41295) * 70.0)), Value(9.0)}), Value(0.0), TX(5789)}; invoke(t87424, NM(402), SITE(56894), t87425, uint32_t(3)); }); });
}
(void)({ const Value t87426 = p_41290; ({ const Value t87427[] = {Value(0.0), Value(0.0), Value(84.5), ({ const Value t87428 = p_41290; ({ const Value t87429[] = {Value(0.0), Value(0.0), Value(84.0)}; invoke(t87428, NM(2442), SITE(56895), t87429, uint32_t(3)); }); })}; invoke(t87426, NM(130), SITE(56896), t87427, uint32_t(4)); }); });
(void)({ const Value t87430 = p_41290; ({ const Value t87431[] = {Value(0.0), Value(0.0), Value(82.5), TX(2477)}; invoke(t87430, NM(130), SITE(56897), t87431, uint32_t(4)); }); });
(void)({ const Value t87432 = p_41290; ({ const Value t87433[] = {Value(0.0), Value(4.0), Value(54.5), ({ const Value t87434 = p_41290; ({ const Value t87435[] = {Value(0.0), Value(4.0), Value(54.0)}; invoke(t87434, NM(1025), SITE(56898), t87435, uint32_t(3)); }); })}; invoke(t87432, NM(130), SITE(56899), t87433, uint32_t(4)); }); });
(void)({ const Value t87436 = p_41290; ({ const Value t87437[] = {Value(0.0), Value(4.0), Value(52.0), TX(4804)}; invoke(t87436, NM(130), SITE(56900), t87437, uint32_t(4)); }); });
(void)({ const Value t87438 = p_41290; ({ const Value t87439[] = {S37_41291, Value(51.0), made(SHAPE(1060), {Value(2.0), Value(1.0), listed({Value(7.0), Value(4.0), Value(0.0)}), listed({Value(2.0), Value(1.2), Value(0.0)}), listed({TX(5273), TX(5273), Value(0.0)}), TX(5790)})}; invoke(t87438, NM(2430), SITE(56901), t87439, uint32_t(3)); }); });
(void)({ const Value t87440 = p_41290; ({ const Value t87441[] = {S37_41291, get(S37_41291, NM(278), SITE(56902)), get(S37_41291, NM(412), SITE(56903)), Value(50.6), Value(2.0), TX(5790)}; invoke(t87440, NM(878), SITE(56904), t87441, uint32_t(6)); }); });
(void)({ const Value t87442 = p_41290; ({ const Value t87443[] = {S37_41291, Value(35.0), Value(11.5), TX(5273), made(SHAPE(1021), {G.SANS_186, TX(5791)})}; invoke(t87442, NM(2431), SITE(56905), t87443, uint32_t(5)); }); });
{ double i_41296 = 0.0;
for (; (i_41296 < 5.0); (i_41296 = (i_41296 + 1.0))) {
{
Value a2_41297 = ({ const Value t87445[] = {Value(((-76.0) + (i_41296 * 38.0)))}; call(G.clk_165, undefined, t87445, uint32_t(1)); });
(void)({ const Value t87446 = p_41290; ({ const Value t87447[] = {Value((std::cos(num(a2_41297)) * 68.0)), Value((4.0 + (std::sin(num(a2_41297)) * 68.0))), Value(11.6), Value((-120.0)), Value(120.0), made(SHAPE(1088), {Value(4.0), TX(4994), Value(1.0)})}; invoke(t87446, NM(1148), SITE(56906), t87447, uint32_t(6)); }); });
}
} }
(void)({ const Value t87448 = p_41290; ({ const Value t87449[] = {Value((-35.0)), Value(61.0), Value(20.0), Value(15.5), Value(2.0), TX(4778), TX(5588)}; invoke(t87448, NM(259), SITE(56907), t87449, uint32_t(7)); }); });
(void)({ const Value t87450 = p_41290; ({ const Value t87451[] = {Value((-12.0)), Value(61.0), Value(47.0), Value(15.5), Value(2.0), TX(4778), TX(5588)}; invoke(t87450, NM(259), SITE(56908), t87451, uint32_t(7)); }); });
return undefined;
}
// lotus 7764
Value w6193(const Call& c) { Globals& G = *now_; (void)c;     Value t_41876 = c[0]; 
return made(SHAPE(1111), {Value(0.13), Value(0.0), listed({Value(0.32), Value((-0.4))}), listed({Value(0.24), Value((-0.4))}), listed({listed({Value(0.18), Value(0.04)}), listed({Value(0.3), Value(0.04)})}), Value((0.02 * num(({ const Value t88906[] = {t_41876}; call(G.sin_238, undefined, t88906, uint32_t(1)); }))))});
}
// gothic 11304
Value w6439(const Call& c) { (void)c;     Value P14_42759 = c[0]; Value l_42760 = c[1]; Value q2_42761 = c[2]; 
const Value t90636 = P14_42759; needObject(t90636); Value c2_42762 = get(t90636, NM(127), SITE(59062));
(void)({ const Value t90637 = c2_42762; invoke(t90637, NM(148), SITE(59063), nullptr, uint32_t(0)); });
for (Walk t90638(l_42760); t90638.next();) { const Value t90639 = listOf(t90638.now()); Value a2_42763 = element(t90639, 0.0); Value b_42764 = element(t90639, 1.0); Value w_42765 = element(t90639, 2.0); Value h4_42766 = element(t90639, 3.0);
{
(void)({ const Value t90640 = c2_42762; ({ const Value t90641[] = {({ const Value t90642 = P14_42759; ({ const Value t90643[] = {a2_42763}; invoke(t90642, NM(300), SITE(59064), t90643, uint32_t(1)); }); }), ({ const Value t90644 = P14_42759; ({ const Value t90645[] = {b_42764}; invoke(t90644, NM(367), SITE(59065), t90645, uint32_t(1)); }); })}; invoke(t90640, NM(149), SITE(59066), t90641, uint32_t(2)); }); });
(void)({ const Value t90646 = c2_42762; ({ const Value t90647[] = {({ const Value t90648 = P14_42759; ({ const Value t90649[] = {a2_42763}; invoke(t90648, NM(300), SITE(59067), t90649, uint32_t(1)); }); }), ({ const Value t90650 = P14_42759; ({ const Value t90651[] = {Value(({ Value t90652 = add(b_42764, h4_42766); (num(t90652) - (num(w_42765) * 0.8)); }))}; invoke(t90650, NM(367), SITE(59068), t90651, uint32_t(1)); }); })}; invoke(t90646, NM(62), SITE(59069), t90647, uint32_t(2)); }); });
(void)({ const Value t90653 = c2_42762; ({ const Value t90654[] = {({ const Value t90655 = P14_42759; ({ const Value t90656[] = {a2_42763}; invoke(t90655, NM(300), SITE(59070), t90656, uint32_t(1)); }); }), ({ const Value t90657 = P14_42759; ({ const Value t90658[] = {Value(({ Value t90659 = add(b_42764, h4_42766); (num(t90659) - (num(w_42765) * 0.2)); }))}; invoke(t90657, NM(367), SITE(59071), t90658, uint32_t(1)); }); }), ({ const Value t90660 = P14_42759; ({ const Value t90661[] = {add(a2_42763, Value((num(w_42765) / 2.0)))}; invoke(t90660, NM(300), SITE(59072), t90661, uint32_t(1)); }); }), ({ const Value t90662 = P14_42759; ({ const Value t90663[] = {add(b_42764, h4_42766)}; invoke(t90662, NM(367), SITE(59073), t90663, uint32_t(1)); }); })}; invoke(t90653, NM(157), SITE(59074), t90654, uint32_t(4)); }); });
(void)({ const Value t90664 = c2_42762; ({ const Value t90665[] = {({ const Value t90666 = P14_42759; ({ const Value t90667[] = {add(a2_42763, w_42765)}; invoke(t90666, NM(300), SITE(59075), t90667, uint32_t(1)); }); }), ({ const Value t90668 = P14_42759; ({ const Value t90669[] = {Value(({ Value t90670 = add(b_42764, h4_42766); (num(t90670) - (num(w_42765) * 0.2)); }))}; invoke(t90668, NM(367), SITE(59076), t90669, uint32_t(1)); }); }), ({ const Value t90671 = P14_42759; ({ const Value t90672[] = {add(a2_42763, w_42765)}; invoke(t90671, NM(300), SITE(59077), t90672, uint32_t(1)); }); }), ({ const Value t90673 = P14_42759; ({ const Value t90674[] = {Value(({ Value t90675 = add(b_42764, h4_42766); (num(t90675) - (num(w_42765) * 0.8)); }))}; invoke(t90673, NM(367), SITE(59078), t90674, uint32_t(1)); }); })}; invoke(t90664, NM(157), SITE(59079), t90665, uint32_t(4)); }); });
(void)({ const Value t90676 = c2_42762; ({ const Value t90677[] = {({ const Value t90678 = P14_42759; ({ const Value t90679[] = {add(a2_42763, w_42765)}; invoke(t90678, NM(300), SITE(59080), t90679, uint32_t(1)); }); }), ({ const Value t90680 = P14_42759; ({ const Value t90681[] = {b_42764}; invoke(t90680, NM(367), SITE(59081), t90681, uint32_t(1)); }); })}; invoke(t90676, NM(62), SITE(59082), t90677, uint32_t(2)); }); });
}
}
(void)({ const Value t90684 = ({ const Value t90682 = P14_42759; ({ const Value t90683[] = {q2_42761}; invoke(t90682, NM(368), SITE(59083), t90683, uint32_t(1)); }); }); set(c2_42762, NM(49), t90684, SITE(59084)); t90684; });
(void)({ const Value t90685 = c2_42762; invoke(t90685, NM(74), SITE(59085), nullptr, uint32_t(0)); });
return undefined;
}
// kindAt 11534
Value w6455(const Call& c) { Globals& G = *now_; (void)c;     Value K_42835 = c[0]; Value z_42836 = c[1]; Value g_42837 = c[2]; Value G14_42838 = c[3]; 
Value type_42839 = get(({ const Value t90986 = get(K_42835, NM(308), SITE(59208)); ({ const Value t90987[] = {Value((num(add(g_42837, Value(0.5))) * num(G14_42838)))}; invoke(t90986, NM(289), SITE(59209), t90987, uint32_t(1)); }); }), NM(291), SITE(59210)); Value p_42840 = element(G.PLACES_415, type_42839);
return (truthy(({ const Value t90992 = p_42840; !truthy(t90992) ? t90992 : ({ const Value t90990 = element(p_42840, 0.0); ({ const Value t90991[] = {z_42836}; invoke(t90990, NM(401), SITE(59212), t90991, uint32_t(1)); }); }); })) ? ({ Value t90988 = get(K_42835, NM(308), SITE(59211)); Value t90989 = element(p_42840, 0.0); f307(t90988, type_42839, t90989, element(p_42840, 1.0), z_42836, g_42837, G14_42838); }) : null);
}
// sure 11837
Value w6486(const Call& c) { Globals& G = *now_; (void)c;   const Value K_42961 = c.fn->held_()[0]; const Value z_42963 = c.fn->held_()[1];  Value g_42976 = c[0]; 
return ({ const Value t91274[] = {K_42961, Value((equal(z_42963, Value(900.0)) ? 620.0 : 330.0)), g_42976, Value(104.0)}; call(G.kindAt_416, undefined, t91274, uint32_t(4)); });
}
// before 11846
Value w6489(const Call& c) { Globals& G = *now_; (void)c;     Value K_42985 = c[0]; Value i_42986 = c[1]; Value z_42987 = c[2]; Value wide3_42988 = c[3]; Value more7_42989 = c[4]; 
double m3_42990 = ({ Value t91287 = get(K_42985, NM(101), SITE(59429)); (num(t91287) / num(add(z_42987, get(K_42985, NM(409), SITE(59430))))); }); Value mat5_42991 = ({ const Value t91288[] = {K_42985, z_42987}; call(G.matAt_424, undefined, t91288, uint32_t(2)); }); Value sd_42992 = get(i_42986, NM(296), SITE(59431));
{ Box* e_42993 = box(Value(0.0));
for (bool t91289 = false;; t91289 = true) { if (t91289) { e_42993 = box(e_42993->v); (e_42993->v = Value((num(e_42993->v) + 1.0)));
 } if (!({ Value t91290 = e_42993->v; less(t91290, Value((num(wide3_42988) / 13.0)), 0); })) break;
{
double X_42994 = ({ double t91294 = ({ double t91292 = ({ Value t91291 = get(i_42986, NM(283), SITE(59432)); (num(t91291) - (num(wide3_42988) / 2.0)); }); (t91292 + (num(add(e_42993->v, Value(0.5))) * 13.0)); }); (t91294 + (3.0 * num(({ const Value t91293[] = {sd_42992, e_42993->v, Value(41.0)}; call(G.hash_28, undefined, t91293, uint32_t(3)); })))); });
if (less(({ const Value t91295[] = {sd_42992, e_42993->v, Value(42.0)}; call(G.hash_28, undefined, t91295, uint32_t(3)); }), Value(0.3), 0)) {
continue;
}
Value P14_42995 = f228(K_42985, made(SHAPE(33), {({ const Value t91296 = K_42985; ({ const Value t91297[] = {Value(X_42994), z_42987}; invoke(t91296, NM(419), SITE(59433), t91297, uint32_t(2)); }); }), add(({ const Value t91298 = K_42985; ({ const Value t91299[] = {({ const Value t91300 = get(K_42985, NM(287), SITE(59434)); ({ const Value t91301[] = {Value(X_42994), z_42987}; invoke(t91300, NM(6), SITE(59435), t91301, uint32_t(2)); }); }), z_42987}; invoke(t91298, NM(420), SITE(59436), t91299, uint32_t(2)); }); }), Value(1.0)), Value(m3_42990), mat5_42991, ({ const Value t91302 = K_42985; ({ const Value t91303[] = {get(K_42985, NM(92), SITE(59437)), Value(0.5)}; invoke(t91302, NM(359), SITE(59438), t91303, uint32_t(2)); }); }), Value(function(w6490, "r", 1, {sd_42992, Value(reinterpret_cast<uint64_t>(e_42993), 0)}, 2))}), undefined);
if ((({ Value t91306 = ({ const Value t91304 = P14_42995; ({ const Value t91305[] = {Value(0.0)}; invoke(t91304, NM(300), SITE(59439), t91305, uint32_t(1)); }); }); less(t91306, Value((num(get(get(K_42985, NM(259), SITE(59440)), NM(0), SITE(59441))) - 50.0)), 0); }) || ({ Value t91309 = ({ const Value t91307 = P14_42995; ({ const Value t91308[] = {Value(0.0)}; invoke(t91307, NM(300), SITE(59442), t91308, uint32_t(1)); }); }); less(t91309, add(get(K_42985, NM(422), SITE(59443)), Value(50.0)), 1); }))) {
continue;
}
if (less(({ const Value t91310[] = {sd_42992, e_42993->v, Value(43.0)}; call(G.hash_28, undefined, t91310, uint32_t(3)); }), Value(0.72), 0)) {
(void)({ const Value t91311 = P14_42995; ({ const Value t91312[] = {Value(0.0), Value(0.0), Value((6.5 + (2.5 * num(({ const Value t91313[] = {sd_42992, e_42993->v, Value(44.0)}; call(G.hash_28, undefined, t91313, uint32_t(3)); }))))), TX(51), Value(double(i32(num(e_42993->v)) & i32(7.0)))}; invoke(t91311, NM(387), SITE(59444), t91312, uint32_t(5)); }); });
} else {
{
(void)({ const Value t91314 = P14_42995; ({ const Value t91315[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(4.4)})})}), listed({Value(70.0), Value(78.0), Value(82.0)}), Value(1.6)}; invoke(t91314, NM(372), SITE(59445), t91315, uint32_t(3)); }); });
(void)({ const Value t91316 = P14_42995; ({ const Value t91317[] = {Value((-0.3)), Value(4.3), Value(0.6), Value(0.8), listed({Value(230.0), Value(226.0), Value(204.0)})}; invoke(t91316, NM(259), SITE(59446), t91317, uint32_t(5)); }); });
(void)({ const Value t91318 = P14_42995; ({ const Value t91319[] = {Value(0.0), Value(4.7), Value(3.0), G.WARM2_340, Value(1.0), Value(0.4)}; invoke(t91318, NM(383), SITE(59447), t91319, uint32_t(6)); }); });
(void)({ const Value t91320 = P14_42995; ({ const Value t91321[] = {Value(0.0), Value(4.4), Value(5.0), G.WARM2_340, Value(0.3), Value(0.4)}; invoke(t91320, NM(385), SITE(59448), t91321, uint32_t(6)); }); });
}
}
}
} }
if ((less(get(get(K_42985, NM(97), SITE(59449)), NM(465), SITE(59450)), Value((-16.0)), 1) || less(get(K_42985, NM(292), SITE(59451)), Value(17.0), 1))) {
{ double e_42997 = 0.0;
for (; ({ double t91323 = e_42997; (t91323 < (num(wide3_42988) / 9.0)); }); (e_42997 = (e_42997 + 1.0))) {
{
Value v_42998 = ({ const Value t91324[] = {K_42985, Value((14.0 + (8.0 * num(({ const Value t91325[] = {sd_42992, Value(e_42997), Value(45.0)}; call(G.hash_28, undefined, t91325, uint32_t(3)); }))))), Value(1.3), Value((num(({ const Value t91326[] = {sd_42992, Value(e_42997), Value(46.0)}; call(G.hash_28, undefined, t91326, uint32_t(3)); })) * 2.0))}; call(G.toFro_347, undefined, t91324, uint32_t(4)); }); double go4_42999 = Jmod(e_42997, 3.0); Value X_43000 = ({ double t91329 = ({ double t91328 = ({ Value t91327 = get(i_42986, NM(283), SITE(59452)); (num(t91327) - (num(wide3_42988) / 2.0)); }); (t91328 + ((e_42997 + 0.5) * 9.0)); }); add(Value(t91329), (truthy(go4_42999) ? get(v_42998, NM(0), SITE(59453)) : Value(0.0))); });
(void)({ const Value t91330 = K_42985; ({ const Value t91331[] = {X_43000, Value(({ double t91333 = (num(z_42987) - 2.0); (t91333 - (2.0 * num(({ const Value t91332[] = {sd_42992, Value(e_42997), Value(47.0)}; call(G.hash_28, undefined, t91332, uint32_t(3)); })))); })), ({ Obj* t91334 = object(4); copyInto(t91334, ({ const Value t91335 = K_42985; ({ const Value t91336[] = {Value(double(i32(num(add(sd_42992, Value((e_42997 * 7.0))))) & i32(4095.0)))}; invoke(t91335, NM(466), SITE(59454), t91336, uint32_t(1)); }); })); t91334->put(NM(121), get(v_42998, NM(121), SITE(59455))); t91334->put(NM(93), (truthy(go4_42999) ? get(v_42998, NM(1212), SITE(59456)) : ({ 0.0; undefined; }))); t91334->put(NM(10), ({ const Value t91338 = ({ Value t91337 = listed({Value(0.0), TX(58), TX(2184), Value(0.0), TX(638)}); element(t91337, Jmod(e_42997, 5.0)); }); truthy(t91338) ? t91338 : ({ 0.0; undefined; }); })); Value{t91334}; })}; invoke(t91330, NM(312), SITE(59457), t91331, uint32_t(3)); }); });
}
} }
}
(void)({ Value t91340; t91340 = ({ const Value t91341 = more7_42989; if (t91341.none()) goto L91339; ({ const Value t91342[] = {Value((num(z_42987) - 5.0))}; call(t91341, undefined, t91342, uint32_t(1)); }); }); L91339: t91340; });
return undefined;
}
// side7 14089
Value f6629(double d_44012, Value l_44006, Value a2_44001, Value w_44002) { 
return ({ const Value t94386 = l_44006; ({ const Value t94387[] = {Value(function(w6630, "", 1, {a2_44001, Value(d_44012), w_44002}, 2))}; invoke(t94386, NM(41), SITE(61680), t94387, uint32_t(1)); }); });
}
// kirk 15172
Value w6699(const Call& c) { Globals& G = *now_; (void)c;     Value P14_44646 = c[0]; Value k_44647 = c[1]; Value wall4_44648 = c[2]; Value roof4_44649 = c[3]; 
double h4_44650 = (13.0 + (Jmod(num(k_44647), 5.0) * 1.4)); double w_44651 = 5.6; double t_44652 = Jmod(num(k_44647), 4.0);
(void)({ const Value t96307 = P14_44646; ({ const Value t96308[] = {Value((w_44651 - 0.3)), Value((-1.0)), Value(15.5), Value(7.4), Value(6.4), wall4_44648, roof4_44649, Value(1.6)}; invoke(t96307, NM(169), SITE(62829), t96308, uint32_t(8)); }); });
(void)({ const Value t96309 = P14_44646; ({ const Value t96310[] = {Value((w_44651 + 2.2)), Value(1.6), Value(4.0), Value(1.0), Value(3.4), Value(0.0), Value(1.1), Value(3.2), k_44647, made(SHAPE(525), {Value(1.0), Value(0.5)})}; invoke(t96309, NM(380), SITE(62830), t96310, uint32_t(10)); }); });
(void)({ const Value t96311 = P14_44646; ({ const Value t96312[] = {Value(0.0), Value((-1.0)), Value(w_44651), Value((h4_44650 + 1.0)), wall4_44648}; invoke(t96311, NM(259), SITE(62831), t96312, uint32_t(5)); }); });
(void)({ const Value t96313 = P14_44646; ({ const Value t96314[] = {Value(1.9), Value((h4_44650 - 4.4)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.8), Value(2.8), add(k_44647, Value(1.0)), made(SHAPE(525), {Value(1.0), Value(0.2)})}; invoke(t96313, NM(380), SITE(62832), t96314, uint32_t(10)); }); });
(void)({ const Value t96315 = P14_44646; ({ const Value t96316[] = {Value(2.0), Value(0.0), Value(1.6), Value(2.5), listed({Value(92.0), Value(70.0), Value(54.0)}), Value(false)}; invoke(t96315, NM(259), SITE(62833), t96316, uint32_t(6)); }); });
if ((t_44652 == 0.0)) {
(void)({ const Value t96317 = P14_44646; ({ const Value t96318[] = {listed({listed({Value((-0.4)), Value((h4_44650 - 0.2))}), listed({Value((w_44651 / 2.0)), Value((h4_44650 + 14.0))}), listed({Value((w_44651 + 0.4)), Value((h4_44650 - 0.2))})}), ({ const Value t96319 = P14_44646; ({ const Value t96320[] = {G.SLATE_343}; invoke(t96319, NM(375), SITE(62834), t96320, uint32_t(1)); }); })}; invoke(t96317, NM(129), SITE(62835), t96318, uint32_t(2)); }); });
} else {
if ((t_44652 == 1.0)) {
(void)({ const Value t96321 = P14_44646; ({ const Value t96322[] = {listed({listed({Value((-0.4)), Value((h4_44650 - 0.2))}), listed({Value(0.5), Value((h4_44650 + 2.0))}), listed({Value((-0.1)), Value((h4_44650 + 4.0))}), listed({Value(1.6), Value((h4_44650 + 6.4))}), listed({Value((w_44651 / 2.0)), Value((h4_44650 + 10.0))}), listed({Value((w_44651 - 1.6)), Value((h4_44650 + 6.4))}), listed({Value((w_44651 + 0.1)), Value((h4_44650 + 4.0))}), listed({Value((w_44651 - 0.5)), Value((h4_44650 + 2.0))}), listed({Value((w_44651 + 0.4)), Value((h4_44650 - 0.2))})}), ({ const Value t96323 = P14_44646; ({ const Value t96324[] = {G.COPPER2_477}; invoke(t96323, NM(375), SITE(62836), t96324, uint32_t(1)); }); })}; invoke(t96321, NM(129), SITE(62837), t96322, uint32_t(2)); }); });
} else {
if ((t_44652 == 2.0)) {
{
(void)({ const Value t96325 = P14_44646; ({ const Value t96326[] = {listed({listed({Value(0.0), Value((h4_44650 - 0.1))}), listed({Value((w_44651 / 2.0)), Value((h4_44650 + 5.0))}), listed({Value(w_44651), Value((h4_44650 - 0.1))})}), wall4_44648}; invoke(t96325, NM(129), SITE(62838), t96326, uint32_t(2)); }); });
(void)({ const Value t96327 = P14_44646; ({ const Value t96328[] = {listed({listed({Value((-0.5)), Value((h4_44650 - 0.6))}), listed({Value((w_44651 / 2.0)), Value((h4_44650 + 5.6))}), listed({Value((w_44651 + 0.5)), Value((h4_44650 - 0.6))}), listed({Value((w_44651 + 0.5)), Value(h4_44650)}), listed({Value((w_44651 / 2.0)), Value((h4_44650 + 6.4))}), listed({Value((-0.5)), Value(h4_44650)})}), ({ const Value t96329 = P14_44646; ({ const Value t96330[] = {roof4_44649}; invoke(t96329, NM(375), SITE(62839), t96330, uint32_t(1)); }); })}; invoke(t96327, NM(129), SITE(62840), t96328, uint32_t(2)); }); });
}
} else {
(void)({ const Value t96331 = P14_44646; ({ const Value t96332[] = {listed({listed({Value((-0.5)), Value((h4_44650 - 0.2))}), listed({Value(1.2), Value((h4_44650 + 4.0))}), listed({Value((w_44651 / 2.0)), Value((h4_44650 + 12.0))}), listed({Value((w_44651 - 1.2)), Value((h4_44650 + 4.0))}), listed({Value((w_44651 + 0.5)), Value((h4_44650 - 0.2))})}), ({ const Value t96333 = P14_44646; ({ const Value t96334[] = {roof4_44649}; invoke(t96333, NM(375), SITE(62841), t96334, uint32_t(1)); }); })}; invoke(t96331, NM(129), SITE(62842), t96332, uint32_t(2)); }); });
}
}
}
Value top2_44653 = add(Value(h4_44650), element(listed({Value(14.0), Value(10.0), Value(6.0), Value(12.0)}), t_44652));
(void)({ const Value t96335 = P14_44646; ({ const Value t96336[] = {listed({listed({listed({Value((w_44651 / 2.0)), top2_44653}), listed({Value((w_44651 / 2.0)), add(top2_44653, Value(1.8))})}), listed({listed({Value(((w_44651 / 2.0) - 0.5)), add(top2_44653, Value(1.2))}), listed({Value(((w_44651 / 2.0) + 0.5)), add(top2_44653, Value(1.2))})})}), get(P14_44646, NM(365), SITE(62843)), Value(0.9)}; invoke(t96335, NM(372), SITE(62844), t96336, uint32_t(3)); }); });
if (less(get(P14_44646, NM(361), SITE(62845)), Value(0.9), 1)) {
{
(void)({ const Value t96337 = P14_44646; ({ const Value t96338[] = {Value((w_44651 / 2.0)), Value((h4_44650 - 6.4)), Value(1.1), listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t96337, NM(130), SITE(62846), t96338, uint32_t(4)); }); });
}
}
(void)({ const Value t96339 = P14_44646; ({ const Value t96340[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_44650)}), listed({Value(w_44651), Value(h4_44650)}), listed({Value(w_44651), Value(0.0)})}), Value(0.45), Value(0.3)}; invoke(t96339, NM(378), SITE(62847), t96340, uint32_t(3)); }); });
return undefined;
}
// W6 15553
double f6735(double b_44928, double w_44915) { 
return (w_44915 * (1.12 - (0.1 * b_44928)));
}
// constructor 20848
Value w7077(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value T4_46434 = c[0]; 
(void)({ const Value t100731 = T4_46434; set(self, NM(807), t100731, SITE(66212)); t100731; });
(void)({ const Value t100732 = Value(array()); set(self, NM(330), t100732, SITE(66213)); t100732; });
(void)({ const Value t100733 = listed({Value(0.0), Value(0.0)}); set(self, NM(2563), t100733, SITE(66214)); t100733; });
(void)({ const double t100734 = 0.0; set(self, NM(107), Value(t100734), SITE(66215)); t100734; });
return self;
}
// pace 21774
Value w7158(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_46897 = c[0]; 
return (truthy(get(p_46897, NM(290), SITE(67538))) ? get(get(get(self, NM(807), SITE(67526)), NM(876), SITE(67527)), NM(290), SITE(67528)) : ({ const Value t102045 = ({ const Value t102044 = ({ const bool t102042 = !equal(get(p_46897, NM(527), SITE(67529)), TX(313)); !t102042 ? Value(t102042) : get(({ Value t102041 = get(get(get(self, NM(32), SITE(67530)), NM(287), SITE(67531)), NM(507), SITE(67532)); element(t102041, get(p_46897, NM(491), SITE(67533))); }), NM(595), SITE(67534)); }); truthy(t102044) ? t102044 : ({ Value t102043 = get(get(self, NM(807), SITE(67535)), NM(876), SITE(67536)); element(t102043, get(p_46897, NM(527), SITE(67537))); }); }); truthy(t102045) ? t102045 : Value(25.0); }));
}
// spell 23108
Value w7211(const Call& c) { Globals& G = *now_; (void)c;     Value T4_47341 = c[0]; Value id_47342 = c[1]; Value every_47343 = c[2]; Value chance_47344 = c[3]; Value from3_47345 = c[4]; Value to_47346 = c[5]; Value ramp_47347 = c[6]; Value n3_47348 = c[7]; 
double u_47349 = ({ double t103425 = (num(T4_47341) / num(every_47343)); (t103425 + Jmod(({ double t103424 = (num(id_47342) * 0.37); (t103424 + (num(n3_47348) * 0.619)); }), 1.0)); }); Value i_47350 = ({ const Value t103426[] = {Value(u_47349)}; call(G.floor_719, undefined, t103426, uint32_t(1)); }); double f3_47351 = (u_47349 - num(i_47350));
return Value((less(({ const Value t103430[] = {Value(double(i32(num(id_47342)) | i32(0.0))), n3_47348, i_47350}; call(G.hash_28, undefined, t103430, uint32_t(3)); }), chance_47344, 0) ? ({ Value t103429 = ({ const Value t103427[] = {Value(f3_47351), from3_47345, add(from3_47345, ramp_47347)}; call(G.ease_27, undefined, t103427, uint32_t(3)); }); (num(t103429) * (1.0 - num(({ const Value t103428[] = {Value(f3_47351), Value((num(to_47346) - num(ramp_47347))), to_47346}; call(G.ease_27, undefined, t103428, uint32_t(3)); })))); }) : 0.0));
}
// macaqueWalk 25597
Value w7237(const Call& c) { Globals& G = *now_; (void)c;     Value c2_47477 = c[0]; Value x_47478 = c[1]; Value y_47479 = c[2]; Value m3_47480 = c[3]; Value o_47481 = c[4]; 
return f659(c2_47477, x_47478, y_47479, m3_47480, o_47481, get(G.KINDS3_781, NM(2608), SITE(69307)), 1.0);
}
// function 25645
Value w7245(const Call& c) { (void)c;     Value p_47494 = c[0]; 
return element(p_47494, 0.0);
}
// leads 26125
Value w7281(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_47673 = c[0]; 
return ({ const Value t104009 = ({ const Value t104007 = G.TRACKS_826; ({ const Value t104008[] = {name_47673}; invoke(t104007, NM(10), SITE(69594), t104008, uint32_t(1)); }); }); !truthy(t104009) ? t104009 : Value(!(equal(name_47673, TX(6209)) && !equal(get(get(get(self, NM(32), SITE(69595)), NM(287), SITE(69596)), NM(1), SITE(69597)), TX(225)))); });
}
// function 26136
Value w7284(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_47679 = c[0]; 
return ({ const Value t104026 = element(q2_47679, 2.0); !truthy(t104026) ? t104026 : ({ const Value t104024 = self; ({ const Value t104025[] = {element(q2_47679, 0.0)}; invoke(t104024, NM(1365), SITE(69606), t104025, uint32_t(1)); }); }); });
}
// function 32807
Value w7552(const Call& c) { (void)c;   const Value S37_48538 = c.fn->held_()[0];  Value a2_48547 = c[0]; 
return ({ const Value t107854 = a2_48547; ({ const Value t107855[] = {({ const Value t107856 = S37_48538; ({ const Value t107857[] = {TX(801), TX(970), TX(827), TX(742)}; invoke(t107856, NM(896), SITE(72653), t107857, uint32_t(4)); }); }), Value(2.6)}; invoke(t107854, NM(899), SITE(72654), t107855, uint32_t(2)); }); });
}
// function 34608
Value w7697(const Call& c) { (void)c;   const double h4_48988 = num(c.fn->held_()[0]);  Value q3_48995 = c[0]; 
return Value(less(element(q3_48995, 0.0), Value(h4_48988), 1));
}
// propeller 35614
Value w7853(const Call& c) { Globals& G = *now_; (void)c;     Value c2_49846 = c[0]; Value x_49847 = c[1]; Value y_49848 = c[2]; Value m3_49849 = c[3]; Value d_49850 = c[4]; Value o_49851 = c[5]; 
double k_49852 = Jmax(num(m3_49849), 0.8);
(void)({ const Value t111318 = c2_49846; invoke(t111318, NM(54), SITE(75351), nullptr, uint32_t(0)); });
(void)({ const Value t111319 = c2_49846; ({ const Value t111320[] = {x_49847, y_49848}; invoke(t111319, NM(120), SITE(75352), t111320, uint32_t(2)); }); });
(void)({ const Value t111321 = c2_49846; ({ const Value t111322[] = {Value((num(d_49850) * k_49852)), Value(k_49852)}; invoke(t111321, NM(122), SITE(75353), t111322, uint32_t(2)); }); });
(void)({ const Value t111323 = get(o_49851, NM(365), SITE(75354)); set(c2_49846, NM(146), t111323, SITE(75355)); t111323; });
(void)({ const double t111324 = (0.7 / k_49852); set(c2_49846, NM(147), Value(t111324), SITE(75356)); t111324; });
(void)({ const Value t111325 = get(o_49851, NM(365), SITE(75357)); set(c2_49846, NM(49), t111325, SITE(75358)); t111325; });
(void)({ const Value t111326 = c2_49846; invoke(t111326, NM(148), SITE(75359), nullptr, uint32_t(0)); });
for (Walk t111327(listed({Value(2.5), Value(0.4)})); t111327.next();) { Value e_49853 = t111327.now();
{
(void)({ const Value t111328 = c2_49846; ({ const Value t111329[] = {add(e_49853, Value(0.28)), Value(1.25)}; invoke(t111328, NM(149), SITE(75360), t111329, uint32_t(2)); }); });
(void)({ const Value t111330 = c2_49846; ({ const Value t111331[] = {e_49853, Value(1.25), Value(0.28), Value(0.0), Value(G.TAU20_1026)}; invoke(t111330, NM(162), SITE(75361), t111331, uint32_t(5)); }); });
}
}
(void)({ const Value t111332 = c2_49846; invoke(t111332, NM(74), SITE(75362), nullptr, uint32_t(0)); });
(void)({ const Value t111333 = c2_49846; invoke(t111333, NM(148), SITE(75363), nullptr, uint32_t(0)); });
(void)({ const Value t111334 = c2_49846; ({ const Value t111335[] = {Value(2.5), Value(0.5)}; invoke(t111334, NM(149), SITE(75364), t111335, uint32_t(2)); }); });
(void)({ const Value t111336 = c2_49846; ({ const Value t111337[] = {Value(2.5), Value(1.2)}; invoke(t111336, NM(62), SITE(75365), t111337, uint32_t(2)); }); });
(void)({ const Value t111338 = c2_49846; ({ const Value t111339[] = {Value(0.8), Value(0.5)}; invoke(t111338, NM(149), SITE(75366), t111339, uint32_t(2)); }); });
(void)({ const Value t111340 = c2_49846; ({ const Value t111341[] = {Value(0.4), Value(1.2)}; invoke(t111340, NM(62), SITE(75367), t111341, uint32_t(2)); }); });
(void)({ const Value t111342 = c2_49846; invoke(t111342, NM(150), SITE(75368), nullptr, uint32_t(0)); });
(void)({ const Value t111345 = ({ const Value t111343 = o_49851; ({ const Value t111344[] = {listed({Value(216.0), Value(218.0), Value(216.0)})}; invoke(t111343, NM(368), SITE(75369), t111344, uint32_t(1)); }); }); set(c2_49846, NM(49), t111345, SITE(75370)); t111345; });
(void)({ const Value t111346 = c2_49846; invoke(t111346, NM(148), SITE(75371), nullptr, uint32_t(0)); });
(void)({ const Value t111347 = c2_49846; ({ const Value t111348[] = {Value(3.3), Value(0.3)}; invoke(t111347, NM(149), SITE(75372), t111348, uint32_t(2)); }); });
(void)({ const Value t111349 = c2_49846; ({ const Value t111350[] = {Value(3.4), Value((-0.35))}; invoke(t111349, NM(62), SITE(75373), t111350, uint32_t(2)); }); });
(void)({ const Value t111351 = c2_49846; ({ const Value t111352[] = {Value(2.6), Value((-0.6)), Value(1.9), Value((-0.55))}; invoke(t111351, NM(157), SITE(75374), t111352, uint32_t(4)); }); });
(void)({ const Value t111353 = c2_49846; ({ const Value t111354[] = {Value(1.3), Value((-1.2))}; invoke(t111353, NM(62), SITE(75375), t111354, uint32_t(2)); }); });
(void)({ const Value t111355 = c2_49846; ({ const Value t111356[] = {Value((-0.6)), Value((-1.2))}; invoke(t111355, NM(62), SITE(75376), t111356, uint32_t(2)); }); });
(void)({ const Value t111357 = c2_49846; ({ const Value t111358[] = {Value((-3.4)), Value((-0.45))}; invoke(t111357, NM(62), SITE(75377), t111358, uint32_t(2)); }); });
(void)({ const Value t111359 = c2_49846; ({ const Value t111360[] = {Value((-4.3)), Value((-1.75))}; invoke(t111359, NM(62), SITE(75378), t111360, uint32_t(2)); }); });
(void)({ const Value t111361 = c2_49846; ({ const Value t111362[] = {Value((-4.75)), Value((-1.75))}; invoke(t111361, NM(62), SITE(75379), t111362, uint32_t(2)); }); });
(void)({ const Value t111363 = c2_49846; ({ const Value t111364[] = {Value((-4.4)), Value((-0.05))}; invoke(t111363, NM(62), SITE(75380), t111364, uint32_t(2)); }); });
(void)({ const Value t111365 = c2_49846; ({ const Value t111366[] = {Value((-1.0)), Value(0.6)}; invoke(t111365, NM(62), SITE(75381), t111366, uint32_t(2)); }); });
(void)({ const Value t111367 = c2_49846; ({ const Value t111368[] = {Value(2.4), Value(0.6)}; invoke(t111367, NM(62), SITE(75382), t111368, uint32_t(2)); }); });
(void)({ const Value t111369 = c2_49846; invoke(t111369, NM(158), SITE(75383), nullptr, uint32_t(0)); });
(void)({ const Value t111370 = c2_49846; invoke(t111370, NM(74), SITE(75384), nullptr, uint32_t(0)); });
(void)({ const Value t111371 = c2_49846; invoke(t111371, NM(150), SITE(75385), nullptr, uint32_t(0)); });
(void)({ const Value t111374 = ({ const Value t111372 = o_49851; ({ const Value t111373[] = {listed({Value(62.0), Value(78.0), Value(90.0)})}; invoke(t111372, NM(368), SITE(75386), t111373, uint32_t(1)); }); }); set(c2_49846, NM(49), t111374, SITE(75387)); t111374; });
(void)({ const Value t111375 = c2_49846; invoke(t111375, NM(148), SITE(75388), nullptr, uint32_t(0)); });
(void)({ const Value t111376 = c2_49846; ({ const Value t111377[] = {Value(1.7), Value((-0.5))}; invoke(t111376, NM(149), SITE(75389), t111377, uint32_t(2)); }); });
(void)({ const Value t111378 = c2_49846; ({ const Value t111379[] = {Value(1.2), Value((-1.05))}; invoke(t111378, NM(62), SITE(75390), t111379, uint32_t(2)); }); });
(void)({ const Value t111380 = c2_49846; ({ const Value t111381[] = {Value((-0.7)), Value((-1.05))}; invoke(t111380, NM(62), SITE(75391), t111381, uint32_t(2)); }); });
(void)({ const Value t111382 = c2_49846; ({ const Value t111383[] = {Value((-1.0)), Value((-0.5))}; invoke(t111382, NM(62), SITE(75392), t111383, uint32_t(2)); }); });
(void)({ const Value t111384 = c2_49846; invoke(t111384, NM(158), SITE(75393), nullptr, uint32_t(0)); });
(void)({ const Value t111385 = c2_49846; invoke(t111385, NM(74), SITE(75394), nullptr, uint32_t(0)); });
(void)({ const Value t111388 = ({ const Value t111386 = o_49851; ({ const Value t111387[] = {listed({Value(170.0), Value(60.0), Value(50.0)})}; invoke(t111386, NM(368), SITE(75395), t111387, uint32_t(1)); }); }); set(c2_49846, NM(49), t111388, SITE(75396)); t111388; });
(void)({ const Value t111389 = c2_49846; ({ const Value t111390[] = {Value((-0.6)), Value((-1.42)), Value(2.0), Value(0.26)}; invoke(t111389, NM(73), SITE(75397), t111390, uint32_t(4)); }); });
(void)({ const Value t111391 = c2_49846; ({ const Value t111392[] = {Value((-4.6)), Value((-0.42)), Value(1.3), Value(0.16)}; invoke(t111391, NM(73), SITE(75398), t111392, uint32_t(4)); }); });
(void)({ const double t111393 = 0.5; set(c2_49846, NM(72), Value(t111393), SITE(75399)); t111393; });
(void)({ const Value t111394 = c2_49846; invoke(t111394, NM(148), SITE(75400), nullptr, uint32_t(0)); });
(void)({ const Value t111395 = c2_49846; ({ const Value t111396[] = {Value(3.5), Value((-1.0))}; invoke(t111395, NM(149), SITE(75401), t111396, uint32_t(2)); }); });
(void)({ const Value t111397 = c2_49846; ({ const Value t111398[] = {Value(3.5), Value(1.0)}; invoke(t111397, NM(62), SITE(75402), t111398, uint32_t(2)); }); });
(void)({ const Value t111399 = c2_49846; invoke(t111399, NM(150), SITE(75403), nullptr, uint32_t(0)); });
(void)({ const double t111400 = 1.0; set(c2_49846, NM(72), Value(t111400), SITE(75404)); t111400; });
(void)({ const Value t111401 = c2_49846; invoke(t111401, NM(61), SITE(75405), nullptr, uint32_t(0)); });
if (less(get(o_49851, NM(79), SITE(75406)), Value(0.1), 1)) {
(void)({ const Value t111402[] = {c2_49846, x_49847, y_49848, o_49851}; call(G.blink_1029, undefined, t111402, uint32_t(4)); });
}
return undefined;
}
// tinted 41389
Value w7972(const Call& c) { Globals& G = *now_; (void)c;     Value pic2_50432 = c[0]; Value c2_50433 = c[1]; 
(void)({ Value t112656 = G.dye_1130; if (t112656.none()) { t112656 = ({ const Value t112657 = global(NM(30), SITE(76235)); ({ const Value t112658[] = {TX(453)}; invoke(t112657, NM(721), SITE(76236), t112658, uint32_t(1)); }); }); G.dye_1130 = t112656; } t112656; });
(void)({ Value t112660 = G.dye_1130; ({ const Value t112659 = get(pic2_50432, NM(51), SITE(76237)); set(t112660, NM(51), t112659, SITE(76238)); t112659; }); });
(void)({ Value t112662 = G.dye_1130; ({ const Value t112661 = get(pic2_50432, NM(481), SITE(76239)); set(t112662, NM(481), t112661, SITE(76240)); t112661; }); });
Value x_50434 = ({ const Value t112663 = G.dye_1130; ({ const Value t112664[] = {TX(454)}; invoke(t112663, NM(722), SITE(76241), t112664, uint32_t(1)); }); });
(void)({ const Value t112665 = x_50434; ({ const Value t112666[] = {pic2_50432, Value(0.0), Value(0.0)}; invoke(t112665, NM(329), SITE(76242), t112666, uint32_t(3)); }); });
(void)({ const Value t112667 = TX(6419); set(x_50434, NM(65), t112667, SITE(76243)); t112667; });
(void)({ const Value t112668 = c2_50433; set(x_50434, NM(49), t112668, SITE(76244)); t112668; });
(void)({ const Value t112669 = x_50434; ({ const Value t112670[] = {Value(0.0), Value(0.0), get(G.dye_1130, NM(51), SITE(76245)), get(G.dye_1130, NM(481), SITE(76246))}; invoke(t112669, NM(73), SITE(76247), t112670, uint32_t(4)); }); });
return G.dye_1130;
}
// function 41442
Value w7978(const Call& c) { (void)c;   const Value c2_50435 = c.fn->held_()[0];  const Value t112686 = listOf(c[0]); Value x_50445 = element(t112686, 0.0); Value y_50446 = element(t112686, 1.0); Value i_50447 = c[1]; 
return (truthy(i_50447) ? ({ const Value t112687 = c2_50435; ({ const Value t112688[] = {x_50445, y_50446}; invoke(t112687, NM(62), SITE(76251), t112688, uint32_t(2)); }); }) : ({ const Value t112689 = c2_50435; ({ const Value t112690[] = {x_50445, y_50446}; invoke(t112689, NM(149), SITE(76252), t112690, uint32_t(2)); }); }));
}
// function 41562
Value w7998(const Call& c) { (void)c;     Value t_50492 = c[0]; 
return ({ const Value t112812 = regex(TX(1594), ""); ({ const Value t112813[] = {t_50492}; invoke(t112812, NM(357), SITE(76354), t112813, uint32_t(1)); }); });
}
// bears 43109
Value w8006(const Call& c) { (void)c;     Value R3_50503 = c[0]; 
return (truthy(get(R3_50503, NM(1388), SITE(76377))) ? listed({Value(0.1), Value(0.55), Value(0.2), Value(0.0)}) : (truthy(get(R3_50503, NM(594), SITE(76376))) ? listed({Value(0.34), Value(0.3), Value(0.22), Value(0.03)}) : (truthy(get(R3_50503, NM(1403), SITE(76375))) ? listed({Value(0.42), Value(0.3), Value(0.12), Value(0.1)}) : (truthy(get(R3_50503, NM(1387), SITE(76374))) ? listed({Value(0.5), Value(0.12), Value(0.22), Value(0.02)}) : listed({Value(0.62), Value(0.05), Value(0.1), Value(0.17)})))));
}
// function 44930
Value w8166(const Call& c) { Globals& G = *now_; (void)c;   const Value l_51482 = c.fn->held_()[0]; const Value ph_51480 = c.fn->held_()[1]; const double d_51484 = num(c.fn->held_()[2]);  Value x_51488 = c[0]; Value y_51489 = c[1]; 
double a2_51490 = 0.0;
Value m3_51491 = ({ const Value t114497[] = {({ double t114498 = (num(x_51488) * 0.8); add(Value(t114498), element(element(l_51482, 0.0), 5.0)); }), Value(({ double t114499 = (num(y_51489) * 0.8); (t114499 + (num(ph_51480) * 0.012)); }))}; call(G.fb_1219, undefined, t114497, uint32_t(2)); }); Value m22_51492 = ({ const Value t114500[] = {Value((num(x_51488) * 1.9)), ({ double t114501 = (num(y_51489) * 1.9); add(Value(t114501), element(element(l_51482, 0.0), 5.0)); })}; call(G.fb_1219, undefined, t114500, uint32_t(2)); });
for (Walk t114502(l_51482); t114502.next();) { const Value t114503 = listOf(t114502.now()); Value hx7_51493 = element(t114503, 0.0); Value hy2_51494 = element(t114503, 1.0); Value L2_51495 = element(t114503, 2.0); Value drop2_51496 = element(t114503, 3.0); Value w_51497 = element(t114503, 4.0); Value s2_51498 = element(t114503, 5.0); Value k_51499 = element(t114503, 6.0);
{
double t_51500 = (((num(x_51488) - num(hx7_51493)) * d_51484) / num(L2_51495));
if (((t_51500 < (-0.16)) || (t_51500 > 1.05))) {
continue;
}
double p_51501 = Jmax(0.0, t_51500); double yc_51502 = ({ double t114504 = (num(hy2_51494) - ((num(drop2_51496) * (1.0 - std::exp(((-1.7) * p_51501)))) / 0.82)); (t114504 + ((t_51500 < 0.1) ? (((((0.5 * (0.1 - t_51500)) * (0.1 - t_51500)) * 8.0) * num(w_51497)) * 6.0) : 0.0)); }); double W__51503 = (num(w_51497) * ((1.0 - (0.1 * p_51501)) + ((0.9 * p_51501) * p_51501))); double v_51504 = (({ double t114505 = (num(y_51489) - yc_51502); (t114505 + (0.03 * num(m3_51491))); }) / W__51503);
if (((v_51504 < (-2.6)) || (v_51504 > 3.4))) {
continue;
}
Value th_51505 = ({ const Value t114506[] = {add(Value((t_51500 * 0.13)), s2_51498), Value((({ double t114507 = ((v_51504 * 0.17) + (0.05 * num(m22_51492))); (t114507 + (num(s2_51498) * 0.713)); }) + 0.31))}; call(G.fb_1219, undefined, t114506, uint32_t(2)); }); double tuft3_51506 = std::exp((-Jpow(((t_51500 - 0.02) / 0.11), 2.0))); Value up6_51507 = ((v_51504 > 0.0) ? ({ const Value t114508[] = {Value(0.85), Value(0.3), Value(tuft3_51506)}; call(G.mix_25, undefined, t114508, uint32_t(3)); }) : Value(1.5)); double e_51508 = ({ double t114512 = ({ double t114510 = std::exp((((-v_51504) * v_51504) * num(up6_51507))); (t114510 * num(({ const Value t114509[] = {Value(t_51500), Value((-0.16)), Value(0.03)}; call(G.ease_27, undefined, t114509, uint32_t(3)); }))); }); (t114512 * (1.0 - num(({ const Value t114511[] = {Value((t_51500 + (0.2 * num(m3_51491)))), Value(0.42), Value(1.02)}; call(G.ease_27, undefined, t114511, uint32_t(3)); })))); });
(void)(a2_51490 = ({ double t114516 = a2_51490; (t114516 + ({ double t114515 = (num(k_51499) * e_51508); (t114515 * num(({ const Value t114513[] = {Value(({ double t114514 = (0.4 + (1.25 * num(th_51505))); (t114514 + ((1.1 * tuft3_51506) * num(add(Value(0.7), m22_51492)))); }))}; call(G.clamp_24, undefined, t114513, uint32_t(1)); }))); })); }));
}
}
(void)(G.A_1221 = Value((1.0 - std::exp(((-1.6) * a2_51490)))));
(void)(G.H2_1222 = Value(0.0));
(void)(G.O_1223 = Value((0.2 * (1.0 - num(G.A_1221)))));
return undefined;
}
// eye 46470
Value w8244(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(self, NM(916), SITE(77884)), TX(6435)) ? ({ Value t115613 = ({ const Value t115611[] = {get(self, NM(1151), SITE(77882)), Value(G.EYE3_1304), Value((G.EYE3_1304 + 20.0))}; call(G.ease_27, undefined, t115611, uint32_t(3)); }); (num(t115613) * (1.0 - num(({ const Value t115612[] = {get(self, NM(1151), SITE(77883)), Value((G.EYE3_1304 + 170.0)), Value((G.EYE3_1304 + 185.0))}; call(G.ease_27, undefined, t115612, uint32_t(3)); })))); }) : 0.0));
}
// fly 46895
Value w8279(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52166 = c[0]; Value e_52167 = c[1]; 
Value R3_52168 = ({ Value t116199 = G.RATES2_1311; element(t116199, get(e_52167, NM(88), SITE(78478))); }); const Value t116200 = K_52166; needObject(t116200); Value c2_52169 = get(t116200, NM(127), SITE(78479)); double m3_52170 = ({ Value t116202 = get(K_52166, NM(101), SITE(78480)); (num(t116202) / num(({ Value t116201 = get(e_52167, NM(298), SITE(78481)); add(t116201, get(K_52166, NM(409), SITE(78482))); }))); }); Value t_52171 = get(e_52167, NM(89), SITE(78483)); Value x_52172 = ({ const Value t116203 = K_52166; ({ const Value t116204[] = {get(e_52167, NM(300), SITE(78484)), get(e_52167, NM(298), SITE(78485))}; invoke(t116203, NM(419), SITE(78486), t116204, uint32_t(2)); }); }); double hop2_52173 = (truthy(get(R3_52168, NM(796), SITE(78492))) ? ({ double t116206 = std::fabs(std::sin(num(({ double t116205 = (num(t_52171) * 2.6); add(Value(t116205), get(e_52167, NM(1), SITE(78487))); })))); (t116206 * num(get(R3_52168, NM(796), SITE(78488)))); }) : ({ double t116210 = ({ Value t116208 = get(e_52167, NM(103), SITE(78489)); (num(t116208) * (0.8 + (0.35 * num(({ const Value t116207[] = {get(e_52167, NM(1), SITE(78490)), Value(5.0), Value((num(t_52171) * 0.5))}; call(G.noise_29, undefined, t116207, uint32_t(3)); }))))); }); (t116210 + (0.5 * std::sin(num(({ double t116209 = (num(t_52171) * 1.4); add(Value(t116209), get(e_52167, NM(1), SITE(78491))); }))))); }));
if ((less(x_52172, Value((num(get(get(K_52166, NM(259), SITE(78493)), NM(0), SITE(78494))) - (6.0 * m3_52170))), 0) || less(x_52172, add(get(K_52166, NM(422), SITE(78495)), Value((6.0 * m3_52170))), 1))) {
return undefined;
}
Value y_52174 = ({ const Value t116211 = K_52166; ({ const Value t116212[] = {add(({ const Value t116213 = self; ({ const Value t116214[] = {K_52166, get(e_52167, NM(300), SITE(78496)), get(e_52167, NM(298), SITE(78497))}; invoke(t116213, NM(479), SITE(78498), t116214, uint32_t(3)); }); }), Value(Jmax(0.0, hop2_52173))), get(e_52167, NM(298), SITE(78499))}; invoke(t116211, NM(420), SITE(78500), t116212, uint32_t(2)); }); }); Value P14_52175 = Value(function(w8280, "P14", 1, {K_52166, e_52167, self}, 2)); Value ink_52176 = get(K_52166, NM(365), SITE(78501));
if (equal(get(e_52167, NM(88), SITE(78502)), TX(562))) {
{
(void)({ const Value t116216 = ({ const Value t116215[] = {listed({Value(222.0), Value(226.0), Value(228.0)})}; call(P14_52175, undefined, t116215, uint32_t(1)); }); set(c2_52169, NM(146), t116216, SITE(78503)); t116216; });
(void)({ const double t116217 = 1.5; set(c2_52169, NM(147), Value(t116217), SITE(78504)); t116217; });
(void)({ const Value t116218 = c2_52169; invoke(t116218, NM(148), SITE(78505), nullptr, uint32_t(0)); });
(void)({ const Value t116219 = K_52166; ({ const Value t116220[] = {c2_52169, x_52172, y_52174, Value(Jmax(4.0, (0.7 * m3_52170))), Value((num(t_52171) * 13.0)), Value(1.0), Value((0.5 * std::sin((num(t_52171) * 3.0)))), Value(1.0)}; invoke(t116219, NM(1458), SITE(78506), t116220, uint32_t(8)); }); });
(void)({ const Value t116221 = c2_52169; invoke(t116221, NM(150), SITE(78507), nullptr, uint32_t(0)); });
return undefined;
}
}
if (equal(get(e_52167, NM(88), SITE(78508)), TX(465))) {
{
(void)({ const Value t116222 = c2_52169; invoke(t116222, NM(54), SITE(78509), nullptr, uint32_t(0)); });
(void)({ const Value t116223 = c2_52169; ({ const Value t116224[] = {x_52172, y_52174}; invoke(t116223, NM(120), SITE(78510), t116224, uint32_t(2)); }); });
(void)({ const Value t116225 = c2_52169; ({ const Value t116226[] = {Value(({ double t116228 = (0.22 * std::sin(num(({ double t116227 = (num(t_52171) * 0.7); add(Value(t116227), get(e_52167, NM(1), SITE(78511))); })))); (t116228 + (0.1 * std::sin((num(t_52171) * 1.9)))); }))}; invoke(t116225, NM(124), SITE(78512), t116226, uint32_t(1)); }); });
(void)({ const Value t116229 = K_52166; ({ const Value t116230[] = {c2_52169, TX(465), Value(0.0), Value((1.0 * m3_52170)), Value(m3_52170), made(SHAPE(1422), {Value((-num(get(e_52167, NM(117), SITE(78513))))), Value((std::sin((num(t_52171) * 0.8)) * 0.55)), Value((0.1 + (0.05 * std::sin((num(t_52171) * 7.5))))), ({ const Value t116231[] = {listed({Value(142.0), Value(100.0), Value(74.0)})}; call(P14_52175, undefined, t116231, uint32_t(1)); }), ({ const Value t116232[] = {listed({Value(96.0), Value(68.0), Value(50.0)})}; call(P14_52175, undefined, t116232, uint32_t(1)); }), ({ const Value t116233[] = {listed({Value(222.0), Value(216.0), Value(204.0)})}; call(P14_52175, undefined, t116233, uint32_t(1)); }), ({ const Value t116234[] = {listed({Value(216.0), Value(206.0), Value(184.0)})}; call(P14_52175, undefined, t116234, uint32_t(1)); }), ({ const Value t116235[] = {listed({Value(202.0), Value(162.0), Value(78.0)})}; call(P14_52175, undefined, t116235, uint32_t(1)); }), ink_52176, Value((num(t_52171) * 1.6)), Value(0.8)})}; invoke(t116229, NM(1459), SITE(78514), t116230, uint32_t(6)); }); });
(void)({ const Value t116236 = c2_52169; invoke(t116236, NM(61), SITE(78515), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t116237 = c2_52169; invoke(t116237, NM(54), SITE(78516), nullptr, uint32_t(0)); });
(void)({ const Value t116238 = c2_52169; ({ const Value t116239[] = {x_52172, y_52174}; invoke(t116238, NM(120), SITE(78517), t116239, uint32_t(2)); }); });
{
Value b_52178 = ({ const Value t116241 = ({ Value t116240 = G.BIG2_1312; element(t116240, get(e_52167, NM(88), SITE(78518))); }); truthy(t116241) ? t116241 : Value(1.0); }); double M6_52179 = (m3_52170 * num(b_52178));
(void)({ const Value t116242 = c2_52169; ({ const Value t116243[] = {Value(M6_52179), Value((-M6_52179))}; invoke(t116242, NM(122), SITE(78519), t116243, uint32_t(2)); }); });
(void)({ const double t116244 = (Jmin(1.0, (M6_52179 / 22.0)) / M6_52179); set(c2_52169, NM(147), Value(t116244), SITE(78520)); t116244; });
}
(void)({ const Value t116246 = ({ const Value t116245 = TX(51); set(c2_52169, NM(126), t116245, SITE(78521)); t116245; }); set(c2_52169, NM(125), t116246, SITE(78522)); t116246; });
(void)({ const Value t116247 = ink_52176; set(c2_52169, NM(146), t116247, SITE(78523)); t116247; });
(void)({ const Value t116248 = self; const Value t116249 = element(t116248, get(e_52167, NM(88), SITE(78524))); ({ const Value t116250[] = {K_52166, e_52167, c2_52169, P14_52175, t_52171, Value(m3_52170)}; call(t116249, t116248, t116250, uint32_t(6)); }); });
(void)({ const Value t116251 = c2_52169; invoke(t116251, NM(61), SITE(78525), nullptr, uint32_t(0)); });
if (truthy(({ const Value t116252 = get(R3_52168, NM(2527), SITE(78526)); !truthy(t116252) ? t116252 : Value(less(get(e_52167, NM(298), SITE(78527)), Value(37.0), 1)); }))) {
(void)({ const Value t116253 = K_52166; ({ const Value t116254[] = {Value(({ Value t116257 = get(e_52167, NM(300), SITE(78528)); (num(t116257) - ({ double t116256 = Jsign(num(({ const Value t116255 = get(e_52167, NM(2710), SITE(78529)); truthy(t116255) ? t116255 : Value(1.0); }))); (t116256 * (2.2 + (0.7 * std::sin((num(t_52171) * 0.8))))); })); })), get(e_52167, NM(298), SITE(78530)), ({ Obj* t116258 = object(5); copyInto(t116258, ({ const Value t116259 = K_52166; ({ const Value t116260[] = {get(e_52167, NM(1), SITE(78531))}; invoke(t116259, NM(466), SITE(78532), t116260, uint32_t(1)); }); })); t116258->put(NM(93), Value((num(t_52171) * 9.5))); t116258->put(NM(100), Value(true)); t116258->put(NM(121), Value(Jsign(num(({ const Value t116261 = get(e_52167, NM(2710), SITE(78533)); truthy(t116261) ? t116261 : Value(1.0); }))))); t116258->put(NM(347), Value(true)); Value{t116258}; })}; invoke(t116253, NM(312), SITE(78534), t116254, uint32_t(3)); }); });
}
return undefined;
}
// lamps 47536
Value w8325(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52389 = c[0]; Value o_52390 = c[1]; Value z_52391 = c[2]; 
const Value t117161 = K_52389; needObject(t117161); Value c2_52392 = get(t117161, NM(127), SITE(79153)); Value here3_52393 = get(t117161, NM(309), SITE(79154)); Value time_52394 = get(t117161, NM(90), SITE(79155)); Value css11_52395 = get(t117161, NM(359), SITE(79156)); double m3_52396 = ({ Value t117162 = get(K_52389, NM(101), SITE(79157)); (num(t117162) / num(add(z_52391, get(K_52389, NM(409), SITE(79158))))); }); Value x_52397 = ({ const Value t117163 = K_52389; ({ const Value t117164[] = {get(o_52390, NM(283), SITE(79159)), z_52391}; invoke(t117163, NM(419), SITE(79160), t117164, uint32_t(2)); }); }); double W6_52398 = (num(({ const Value t117165 = get(o_52390, NM(11), SITE(79161)); truthy(t117165) ? t117165 : Value(4.0); })) * m3_52396);
if ((less(x_52397, Value((num(get(get(K_52389, NM(259), SITE(79162)), NM(0), SITE(79163))) - W6_52398)), 0) || less(x_52397, add(get(K_52389, NM(422), SITE(79164)), Value(W6_52398)), 1))) {
return undefined;
}
Value H5_52399 = get(get(self, NM(32), SITE(79165)), NM(481), SITE(79166)); Value y_52400 = ({ const Value t117166 = K_52389; ({ const Value t117167[] = {({ const Value t117168[] = {get(o_52390, NM(283), SITE(79167))}; call(H5_52399, undefined, t117168, uint32_t(1)); }), z_52391}; invoke(t117166, NM(420), SITE(79168), t117167, uint32_t(2)); }); }); Value g_52401 = ({ const Value t117169 = get(self, NM(321), SITE(79169)); ({ const Value t117170[] = {o_52390}; invoke(t117169, NM(392), SITE(79170), t117170, uint32_t(1)); }); });
if (!truthy(g_52401)) {
return undefined;
}
(void)({ const Value t117171 = c2_52392; invoke(t117171, NM(54), SITE(79171), nullptr, uint32_t(0)); });
(void)({ const Value t117172 = c2_52392; ({ const Value t117173[] = {x_52397, y_52400}; invoke(t117172, NM(120), SITE(79172), t117173, uint32_t(2)); }); });
(void)({ const Value t117174 = c2_52392; ({ const Value t117175[] = {Value((-std::atan((({ Value t117178 = ({ const Value t117176[] = {add(get(o_52390, NM(283), SITE(79173)), Value(1.0))}; call(H5_52399, undefined, t117176, uint32_t(1)); }); (num(t117178) - num(({ const Value t117177[] = {Value((num(get(o_52390, NM(283), SITE(79174))) - 1.0))}; call(H5_52399, undefined, t117177, uint32_t(1)); }))); }) / 2.0))))}; invoke(t117174, NM(124), SITE(79175), t117175, uint32_t(1)); }); });
(void)({ const Value t117179 = c2_52392; ({ const Value t117180[] = {get(o_52390, NM(121), SITE(79176)), Value(1.0)}; invoke(t117179, NM(122), SITE(79177), t117180, uint32_t(2)); }); });
Value id_52402 = ({ const Value t117181 = get(o_52390, NM(1), SITE(79178)); !t117181.none() ? t117181 : Value(double(i32((num(get(o_52390, NM(11), SITE(79179))) * 100.0)) | i32(0.0))); });
if (truthy(get(g_52401, NM(32), SITE(79180)))) {
(void)({ const Value t117182 = self; ({ const Value t117183[] = {K_52389, get(g_52401, NM(32), SITE(79181)), Value(m3_52396), Value((0.5 + (0.5 * std::sin(({ Value t117186 = ({ const Value t117184 = self; ({ const Value t117185[] = {here3_52393, id_52402}; invoke(t117184, NM(797), SITE(79182), t117185, uint32_t(2)); }); }); (num(t117186) * G.TAU27_1310); }))))), Value(({ Value t117191 = ({ const Value t117187[] = {get(here3_52393, NM(293), SITE(79183)), Value(0.03), Value(0.1)}; call(G.ease_27, undefined, t117187, uint32_t(3)); }); Jmax(num(t117191), ({ Value t117190 = ({ const Value t117188[] = {get(here3_52393, NM(603), SITE(79184)), Value(0.4), Value(0.7)}; call(G.ease_27, undefined, t117188, uint32_t(3)); }); (num(t117190) * num(({ const Value t117189[] = {get(o_52390, NM(321), SITE(79185)), Value(8.0), Value(16.0)}; call(G.ease_27, undefined, t117189, uint32_t(3)); }))); })); }))}; invoke(t117182, NM(2722), SITE(79186), t117183, uint32_t(5)); }); });
}
if ((less(get(here3_52393, NM(331), SITE(79187)), Value(420.0), 0) && less(({ const Value t117192[] = {id_52402, Value(71.0)}; call(G.hash_28, undefined, t117192, uint32_t(2)); }), Value(0.85), 0))) {
{
double near11_52403 = (1.0 - num(({ const Value t117193[] = {get(here3_52393, NM(331), SITE(79188)), Value(160.0), Value(420.0)}; call(G.ease_27, undefined, t117193, uint32_t(3)); }))); double r_52404 = Jmax(2.2, (0.16 * m3_52396));
if (truthy(get(g_52401, NM(313), SITE(79189)))) {
{
(void)({ const Value t117194 = get(self, NM(321), SITE(79190)); ({ const Value t117195[] = {c2_52392, Value((num(element(get(g_52401, NM(313), SITE(79191)), 0.0)) * m3_52396)), Value(((-num(element(get(g_52401, NM(313), SITE(79192)), 1.0))) * m3_52396)), Value(((1.5 * m3_52396) * (0.5 + (0.5 * near11_52403)))), Value(((1.1 * m3_52396) * (0.5 + (0.5 * near11_52403)))), get(K_52389, NM(1303), SITE(79193)), Value((0.8 * near11_52403))}; invoke(t117194, NM(59), SITE(79194), t117195, uint32_t(7)); }); });
(void)({ const Value t117198 = ({ const Value t117196[] = {listed({Value(255.0), Value(62.0), Value(48.0)}), ({ const Value t117197[] = {Value(near11_52403), Value(0.0), Value(0.3)}; call(G.ease_27, undefined, t117197, uint32_t(3)); })}; call(css11_52395, undefined, t117196, uint32_t(2)); }); set(c2_52392, NM(49), t117198, SITE(79195)); t117198; });
(void)({ const Value t117199 = c2_52392; ({ const Value t117200[] = {Value(((num(element(get(g_52401, NM(313), SITE(79196)), 0.0)) * m3_52396) - (r_52404 * 0.3))), Value((((-num(element(get(g_52401, NM(313), SITE(79197)), 1.0))) * m3_52396) - (r_52404 * 0.4))), Value((r_52404 * 0.8)), Value((r_52404 * 0.8))}; invoke(t117199, NM(73), SITE(79198), t117200, uint32_t(4)); }); });
}
}
if (truthy(get(g_52401, NM(101), SITE(79199)))) {
{
(void)({ const Value t117201 = get(self, NM(321), SITE(79200)); ({ const Value t117202[] = {c2_52392, Value((num(add(element(get(g_52401, NM(101), SITE(79201)), 0.0), Value(0.9))) * m3_52396)), Value(((-0.32) * m3_52396)), Value((2.2 * m3_52396)), Value((0.5 * m3_52396)), get(K_52389, NM(1301), SITE(79202)), Value((0.34 * near11_52403))}; invoke(t117201, NM(59), SITE(79203), t117202, uint32_t(7)); }); });
(void)({ const Value t117205 = ({ const Value t117203[] = {get(K_52389, NM(1301), SITE(79204)), Value((0.95 * num(({ const Value t117204[] = {Value(near11_52403), Value(0.0), Value(0.3)}; call(G.ease_27, undefined, t117204, uint32_t(3)); }))))}; call(css11_52395, undefined, t117203, uint32_t(2)); }); set(c2_52392, NM(49), t117205, SITE(79205)); t117205; });
(void)({ const Value t117206 = c2_52392; ({ const Value t117207[] = {Value(((num(element(get(g_52401, NM(101), SITE(79206)), 0.0)) * m3_52396) - 1.6)), Value(((-0.38) * m3_52396)), Value(2.2), Value(1.8)}; invoke(t117206, NM(73), SITE(79207), t117207, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t117208 = c2_52392; invoke(t117208, NM(61), SITE(79208), nullptr, uint32_t(0)); });
return undefined;
}
// bend 47886
Value w8355(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_52589 = c[0]; Value i_52590 = c[1]; Value name_52591 = c[2]; 
Value b_52592 = get(self, NM(2137), SITE(79573));
if ((less(b_52592, Value(0.035), 0) && less(b_52592, Value((-0.035)), 1))) {
return Value(0.0);
}
Value t_52593 = get(self, NM(90), SITE(79574)); double wave_52594 = ({ double t117647 = (0.72 + (0.38 * std::sin(num(({ double t117645 = ({ double t117644 = (num(x_52589) * 0.013); (t117644 + (num(t_52593) * (less(b_52592, Value(0.0), 0) ? 1.7 : (-1.7)))); }); add(Value(t117645), get(get(self, NM(746), SITE(79575)), NM(362), SITE(79576))); }))))); (t117647 + (0.14 * std::sin(({ double t117646 = (num(t_52593) * 5.1); (t117646 + (num(i_52590) * 2.3)); })))); });
return Value(({ double t117649 = ((num(b_52592) * 0.62) * wave_52594); (t117649 * num(({ const Value t117648 = element(G.STIFF_1322, name_52591); !t117648.none() ? t117648 : Value(0.8); }))); }));
}
// dim 54973
Value w8595(const Call& c) { (void)c;     Value c2_54297 = c[0]; Value k_54298 = c[1]; 
return ({ const Value t120895 = c2_54297; ({ const Value t120896[] = {Value(function(w8596, "", 1, {k_54298}, 2))}; invoke(t120895, NM(41), SITE(82094), t120896, uint32_t(1)); }); });
}
// draw4 56753
Value f8726(Value l_55014, Value c2_55011, Value P14_55006, Value a2_55007, Value h4_55008) { 
(void)({ const Value t121948 = c2_55011; invoke(t121948, NM(148), SITE(82731), nullptr, uint32_t(0)); });
for (Walk t121949(l_55014); t121949.next();) { Value g_55015 = t121949.now();
{ double i_55016 = 0.0;
for (; ({ double t121951 = i_55016; less(Value(t121951), lengthOf(g_55015, SITE(82732)), 0); }); (i_55016 = (i_55016 + 1.0))) {
(void)({ const Value t121952 = c2_55011; const Value t121953 = element(t121952, (truthy(i_55016) ? TX(56) : TX(57))); ({ const Value t121954[] = {({ const Value t121955 = P14_55006; ({ const Value t121956[] = {add(a2_55007, Value((num(element(element(g_55015, i_55016), 0.0)) * num(h4_55008))))}; invoke(t121955, NM(300), SITE(82733), t121956, uint32_t(1)); }); }), ({ const Value t121957 = P14_55006; ({ const Value t121958[] = {Value((num(element(element(g_55015, i_55016), 1.0)) * num(h4_55008)))}; invoke(t121957, NM(367), SITE(82734), t121958, uint32_t(1)); }); })}; call(t121953, t121952, t121954, uint32_t(2)); }); });
} }
}
(void)({ const Value t121959 = c2_55011; invoke(t121959, NM(74), SITE(82735), nullptr, uint32_t(0)); });
return undefined;
}
// function 57370
Value w8767(const Call& c) { (void)c;   const Value K_55436 = c.fn->held_()[0]; const Value i_55437 = c.fn->held_()[1];  Value X_55451 = c[0]; 
return ({ const Value t123349 = get(K_55436, NM(287), SITE(83637)); ({ const Value t123350[] = {X_55451, Value((num(get(i_55437, NM(298), SITE(83638))) - 2.0))}; invoke(t123349, NM(6), SITE(83639), t123350, uint32_t(2)); }); });
}
// bigmarket 57374
Value w8768(const Call& c) { Globals& G = *now_; (void)c;     Value K_55452 = c[0]; Value i_55453 = c[1]; Value T4_55454 = c[2]; 
const Value t123351 = T4_55454; needObject(t123351); Value r_55455 = get(t123351, NM(313), SITE(83640)); Value P14_55456 = ({ const Value t123352[] = {K_55452, i_55453, T4_55454, Value(22.0)}; call(G.street2_1614, undefined, t123352, uint32_t(4)); }); Value mat5_55457 = ({ const Value t123353[] = {K_55452}; call(G.near6_1563, undefined, t123353, uint32_t(1)); }); const Value t123354 = K_55452; needObject(t123354); Value c2_55458 = get(t123354, NM(127), SITE(83641)); Value L2_55459 = get(t123354, NM(97), SITE(83642));
(void)({ const double t123355 = 0.9; set(c2_55458, NM(147), Value(t123355), SITE(83643)); t123355; });
(void)({ const Value t123356 = P14_55456; ({ const Value t123357[] = {listed({listed({Value((-19.0)), Value(5.0)}), listed({Value((-14.0)), Value(9.0), Value(0.0), Value(9.6)}), listed({Value(14.0), Value(9.0), Value(19.0), Value(5.0)})}), ({ const Value t123358[] = {listed({Value(150.0), Value(90.0), Value(66.0)})}; call(mat5_55457, undefined, t123358, uint32_t(1)); })}; invoke(t123356, NM(596), SITE(83644), t123357, uint32_t(2)); }); });
(void)({ const Value t123359 = P14_55456; ({ const Value t123360[] = {Value((-18.0)), Value(0.0), Value(36.0), Value(5.0), ({ const Value t123361 = K_55452; ({ const Value t123362[] = {({ const Value t123363 = K_55452; ({ const Value t123364[] = {({ const Value t123365 = L2_55459; ({ const Value t123366[] = {listed({Value(74.0), Value(66.0), Value(60.0)})}; invoke(t123365, NM(393), SITE(83645), t123366, uint32_t(1)); }); }), G.WARM7_1557, Value((0.5 * num(get(L2_55459, NM(79), SITE(83646)))))}; invoke(t123363, NM(360), SITE(83647), t123364, uint32_t(3)); }); })}; invoke(t123361, NM(359), SITE(83648), t123362, uint32_t(1)); }); })}; invoke(t123359, NM(259), SITE(83649), t123360, uint32_t(5)); }); });
{ double e_55460 = 0.0;
for (; (e_55460 < 9.0); (e_55460 = (e_55460 + 1.0))) {
(void)({ const Value t123368 = P14_55456; ({ const Value t123369[] = {Value(((-18.0) + (e_55460 * 4.4))), Value(0.0), Value(0.5), Value(5.0), ({ const Value t123370[] = {listed({Value(212.0), Value(186.0), Value(120.0)})}; call(mat5_55457, undefined, t123370, uint32_t(1)); })}; invoke(t123368, NM(259), SITE(83650), t123369, uint32_t(5)); }); });
} }
(void)({ const Value t123371 = P14_55456; ({ const Value t123372[] = {Value((-6.0)), Value(8.4), Value(12.0), Value(2.2), ({ const Value t123373[] = {listed({Value(176.0), Value(58.0), Value(46.0)})}; call(mat5_55457, undefined, t123373, uint32_t(1)); })}; invoke(t123371, NM(259), SITE(83651), t123372, uint32_t(5)); }); });
(void)({ const Value t123374 = P14_55456; ({ const Value t123375[] = {TX(6486), Value(0.0), Value(8.85), Value(1.5), ({ const Value t123376 = K_55452; ({ const Value t123377[] = {listed({Value(255.0), Value(224.0), Value(150.0)}), Value(0.95)}; invoke(t123376, NM(359), SITE(83652), t123377, uint32_t(2)); }); })}; invoke(t123374, NM(60), SITE(83653), t123375, uint32_t(5)); }); });
{ double e_55461 = 0.0;
for (; (e_55461 < 8.0); (e_55461 = (e_55461 + 1.0))) {
{
double a2_55462 = ((-17.0) + (e_55461 * 4.4)); Value q2_55463 = ({ const Value t123379[] = {({ Value t123380 = listed({listed({Value(196.0), Value(74.0), Value(60.0)}), listed({Value(76.0), Value(122.0), Value(150.0)}), listed({Value(212.0), Value(168.0), Value(74.0)}), listed({Value(92.0), Value(140.0), Value(92.0)})}); element(t123380, Jmod(e_55461, 4.0)); })}; call(mat5_55457, undefined, t123379, uint32_t(1)); });
(void)({ const Value t123381 = P14_55456; ({ const Value t123382[] = {listed({listed({Value(a2_55462), Value(2.6)}), listed({Value((a2_55462 + 0.5)), Value(3.3)}), listed({Value((a2_55462 + 3.3)), Value(3.3)}), listed({Value((a2_55462 + 3.8)), Value(2.6)})}), q2_55463}; invoke(t123381, NM(129), SITE(83654), t123382, uint32_t(2)); }); });
(void)({ const Value t123383 = P14_55456; ({ const Value t123384[] = {Value((a2_55462 + 0.3)), Value(0.0), Value(3.2), Value(0.8), ({ const Value t123385[] = {listed({Value(150.0), Value(120.0), Value(88.0)})}; call(mat5_55457, undefined, t123385, uint32_t(1)); })}; invoke(t123383, NM(259), SITE(83655), t123384, uint32_t(5)); }); });
{ double k_55464 = 0.0;
for (; (k_55464 < 5.0); (k_55464 = (k_55464 + 1.0))) {
(void)({ const Value t123387 = P14_55456; ({ const Value t123388[] = {Value(((a2_55462 + 0.7) + (k_55464 * 0.55))), Value(0.95), Value(0.26), ({ const Value t123389[] = {({ Value t123391 = listed({listed({Value(206.0), Value(150.0), Value(60.0)}), listed({Value(190.0), Value(78.0), Value(56.0)}), listed({Value(132.0), Value(160.0), Value(74.0)}), listed({Value(214.0), Value(188.0), Value(92.0)})}); element(t123391, Jmod(({ double t123390 = e_55461; (t123390 + k_55464); }), 4.0)); })}; call(mat5_55457, undefined, t123389, uint32_t(1)); }), Value(false)}; invoke(t123387, NM(130), SITE(83656), t123388, uint32_t(5)); }); });
} }
if (less(get(L2_55459, NM(79), SITE(83657)), Value(0.01), 1)) {
(void)({ const Value t123392[] = {K_55452, P14_55456, listed({listed({Value((a2_55462 + 1.8)), Value(2.5)})}), G.WARM7_1557, Value(1.0), Value(1.6)}; call(G.lampRow_1616, undefined, t123392, uint32_t(6)); });
}
}
} }
{ double e_55465 = 0.0;
for (; (e_55465 < 5.0); (e_55465 = (e_55465 + 1.0))) {
(void)({ const Value t123394[] = {K_55452, Value(({ double t123397 = ({ double t123395 = (num(get(i_55453, NM(283), SITE(83658))) - 15.0); (t123395 + (e_55465 * 7.0)); }); (t123397 + (2.0 * num(({ const Value t123396[] = {Value(e_55465)}; call(r_55455, undefined, t123396, uint32_t(1)); })))); })), Value((num(get(i_55453, NM(298), SITE(83659))) - 1.6)), Value(({ double t123398 = Jmod(num(get(i_55453, NM(296), SITE(83660))), 50.0); (t123398 + e_55465); })), made(SHAPE(177), {Value((truthy(double(i32(e_55465) & i32(1.0))) ? 1.0 : (-1.0))), (truthy(Jmod(e_55465, 2.0)) ? ({ 0.0; undefined; }) : TX(638))})}; call(G.farmer_1609, undefined, t123394, uint32_t(5)); });
} }
return undefined;
}
// glow 57807
Value w8803(const Call& c) { Globals& G = *now_; (void)c;     Value K_55779 = c[0]; Value q2_55780 = c[1]; Value T4_55781 = c[2]; 
const Value t124308 = K_55779; needObject(t124308); Value c2_55782 = get(t124308, NM(127), SITE(84278)); Value css11_55783 = get(t124308, NM(359), SITE(84279)); Value L2_55784 = get(t124308, NM(97), SITE(84280)); Value time_55785 = get(t124308, NM(90), SITE(84281));
if (less(get(get(K_55779, NM(309), SITE(84282)), NM(293), SITE(84283)), Value(0.3), 1)) {
return undefined;
}
{ double j_55786 = 0.0;
for (; (j_55786 < 26.0); (j_55786 = (j_55786 + 1.0))) {
{
double p_55787 = Jpow(Jmax(0.0, std::sin(({ double t124313 = ({ double t124310 = (num(time_55785) * 1.9); (t124310 + (truthy(Jmod(j_55786, 5.0)) ? 0.0 : 1.6)); }); (t124313 + (0.3 * num(({ const Value t124311 = T4_55781; ({ const Value t124312[] = {Value((60.0 + j_55786))}; invoke(t124311, NM(313), SITE(84284), t124312, uint32_t(1)); }); })))); }))), 3.0);
if ((p_55787 < 0.05)) {
continue;
}
const Value t124321 = listOf(({ const Value t124314 = T4_55781; ({ const Value t124315[] = {({ Value t124320 = ({ Value t124318 = get(q2_55780, NM(283), SITE(84285)); add(t124318, Value(((num(({ const Value t124316 = T4_55781; ({ const Value t124317[] = {Value((3.0 + j_55786))}; invoke(t124316, NM(313), SITE(84286), t124317, uint32_t(1)); }); })) - 0.5) * 34.0))); }); add(t124320, Value((0.8 * std::sin(({ double t124319 = (num(time_55785) * 0.3); (t124319 + j_55786); }))))); })}; invoke(t124314, NM(6), SITE(84287), t124315, uint32_t(1)); }); })); Value x_55788 = element(t124321, 0.0); Value y_55789 = element(t124321, 1.0); double h4_55790 = ({ double t124326 = ({ double t124324 = (0.6 + (5.5 * num(({ const Value t124322 = T4_55781; ({ const Value t124323[] = {Value((30.0 + j_55786))}; invoke(t124322, NM(313), SITE(84288), t124323, uint32_t(1)); }); })))); (t124324 * num(get(T4_55781, NM(361), SITE(84289)))); }); (t124326 + (std::sin(({ double t124325 = (num(time_55785) * 0.5); (t124325 + (j_55786 * 2.0)); })) * 2.0)); });
(void)({ const Value t124328 = ({ const Value t124327[] = {listed({Value(206.0), Value(255.0), Value(130.0)}), Value(((0.16 * p_55787) * num(get(L2_55784, NM(79), SITE(84290)))))}; call(css11_55783, undefined, t124327, uint32_t(2)); }); set(c2_55782, NM(49), t124328, SITE(84291)); t124328; });
(void)({ const Value t124329 = c2_55782; invoke(t124329, NM(148), SITE(84292), nullptr, uint32_t(0)); });
(void)({ const Value t124330 = c2_55782; ({ const Value t124331[] = {x_55788, Value((num(y_55789) - h4_55790)), Value(2.8), Value(0.0), Value(G.TAU33_1555)}; invoke(t124330, NM(162), SITE(84293), t124331, uint32_t(5)); }); });
(void)({ const Value t124332 = c2_55782; invoke(t124332, NM(74), SITE(84294), nullptr, uint32_t(0)); });
(void)({ const Value t124334 = ({ const Value t124333[] = {listed({Value(230.0), Value(255.0), Value(170.0)}), Value(((0.95 * p_55787) * num(get(L2_55784, NM(79), SITE(84295)))))}; call(css11_55783, undefined, t124333, uint32_t(2)); }); set(c2_55782, NM(49), t124334, SITE(84296)); t124334; });
(void)({ const Value t124335 = c2_55782; ({ const Value t124336[] = {Value((num(x_55788) - 0.7)), Value(((num(y_55789) - h4_55790) - 0.7)), Value(1.4), Value(1.4)}; invoke(t124335, NM(73), SITE(84297), t124336, uint32_t(4)); }); });
}
} }
return undefined;
}
// cover2 59373
Value w8943(const Call& c) { Globals& G = *now_; (void)c;     Value K_56572 = c[0]; Value kind3_56573 = c[1]; Value x_56574 = c[2]; Value y_56575 = c[3]; Value w_56576 = c[4]; Value h4_56577 = c[5]; Value cw_56578 = c[6]; Value ch2_56579 = c[7]; Value al_56580 = c[8]; Value t125954 = c[9]; if (t125954.undef()) t125954 = Value(0.0); Value seed2_56581 = t125954; 
if (((less(al_56580, Value((0.02 + (0.1 * num(({ const Value t125955[] = {K_56572}; call(G.eve_1652, undefined, t125955, uint32_t(1)); }))))), 0) || less(w_56576, Value(1.0), 0)) || less(h4_56577, Value(1.0), 0))) {
return undefined;
}
const Value t125956 = K_56572; needObject(t125956); Value c2_56582 = get(t125956, NM(127), SITE(85277)); double want_56583 = (num(cw_56578) * 2.4); double px3_56584 = ((want_56583 > 22.0) ? 28.0 : ((want_56583 > 10.0) ? 14.0 : ((want_56583 > 5.0) ? 7.0 : 4.0))); Value t_56585 = ({ const Value t125957[] = {K_56572, kind3_56573, Value(px3_56584)}; call(G.tex_1717, undefined, t125957, uint32_t(3)); });
if (!truthy(t_56585)) {
return undefined;
}
double sx_56586 = (num(cw_56578) / px3_56584); double sy_56587 = (num(ch2_56579) / px3_56584); double ox_56588 = (num(({ const Value t125958[] = {Value((num(seed2_56581) * 5.0)), Value(16.0)}; call(G.mod2_1706, undefined, t125958, uint32_t(2)); })) * px3_56584); double oy_56589 = (num(({ const Value t125959[] = {Value((num(seed2_56581) * 11.0)), Value(32.0)}; call(G.mod2_1706, undefined, t125959, uint32_t(2)); })) * px3_56584);
(void)({ const Value t125960 = c2_56582; invoke(t125960, NM(54), SITE(85278), nullptr, uint32_t(0)); });
(void)({ const Value t125961 = c2_56582; const Value t125963 = get(t125961, NM(72), SITE(85279)); const double t125964 = (num(t125963) * num(al_56580)); set(t125961, NM(72), Value(t125964), SITE(85280)); t125964; });
(void)({ const Value t125965 = c2_56582; ({ const Value t125966[] = {x_56574, y_56575}; invoke(t125965, NM(120), SITE(85281), t125966, uint32_t(2)); }); });
(void)({ const Value t125967 = c2_56582; ({ const Value t125968[] = {Value(sx_56586), Value(sy_56587)}; invoke(t125967, NM(122), SITE(85282), t125968, uint32_t(2)); }); });
(void)({ const Value t125969 = c2_56582; ({ const Value t125970[] = {Value((-ox_56588)), Value((-oy_56589))}; invoke(t125969, NM(120), SITE(85283), t125970, uint32_t(2)); }); });
(void)({ const Value t125971 = t_56585; set(c2_56582, NM(49), t125971, SITE(85284)); t125971; });
(void)({ const Value t125972 = c2_56582; ({ const Value t125973[] = {Value(ox_56588), Value(oy_56589), Value((num(w_56576) / sx_56586)), Value((num(h4_56577) / sy_56587))}; invoke(t125972, NM(73), SITE(85285), t125973, uint32_t(4)); }); });
(void)({ const Value t125974 = c2_56582; invoke(t125974, NM(61), SITE(85286), nullptr, uint32_t(0)); });
return undefined;
}
// pair 59930
Value w8955(const Call& c) { (void)c;     Value K_56649 = c[0]; Value X_56650 = c[1]; Value G14_56651 = c[2]; Value p_56652 = c[3]; Value q2_56653 = c[4]; 
if (({ Value t126053 = add(X_56650, Value((num(G14_56651) / 2.0))); less(t126053, get(K_56649, NM(283), SITE(85322)), 0); })) {
{
(void)call(p_56652, undefined, nullptr, uint32_t(0));
(void)call(q2_56653, undefined, nullptr, uint32_t(0));
}
} else {
{
(void)call(q2_56653, undefined, nullptr, uint32_t(0));
(void)call(p_56652, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// function 59983
Value w8965(const Call& c) { Globals& G = *now_; (void)c;   const Value K_56680 = c.fn->held_()[0]; const Value P14_56681 = c.fn->held_()[1]; const Value G14_56684 = c.fn->held_()[2]; const double n3_56687 = num(c.fn->held_()[3]); const Value X_56685 = c.fn->held_()[4];   
return ({ const Value t126088[] = {K_56680, P14_56681, Value(0.0), Value((num(G14_56684) * 0.5)), Value(n3_56687), X_56685}; call(G.oldshop_1732, undefined, t126088, uint32_t(6)); });
}
// glass 61079
Value w9041(const Call& c) { Globals& G = *now_; (void)c;     Value c2_56981 = c[0]; const Value t126587 = c[1]; needObject(t126587); Value put5_56982 = get(t126587, NM(563), SITE(85693)); Value r_56983 = get(t126587, NM(313), SITE(85694)); Value name_56984 = get(t126587, NM(18), SITE(85695)); Value fuel2_56985 = get(t126587, NM(556), SITE(85696)); Value seed2_56986 = get(t126587, NM(296), SITE(85697)); 
double R3_56987 = ({ Value t126591 = ({ const Value t126588[] = {Value((((num(get(c2_56981, NM(97), SITE(85698))) - 1000.0) / 2.0) / 0.955)), Value(760.0), Value(1500.0)}; call(G.clamp_24, undefined, t126588, uint32_t(3)); }); (num(t126591) * num(({ const Value t126589[] = {Value(0.7), Value(1.0), ({ const Value t126590[] = {seed2_56986, Value(7010.0), get(c2_56981, NM(1), SITE(85699))}; call(G.hash_28, undefined, t126590, uint32_t(3)); })}; call(G.mix_25, undefined, t126589, uint32_t(3)); }))); }); double zc_56988 = (0.3 * R3_56987); double half5_56989 = std::sqrt(((R3_56987 * R3_56987) - Jpow((zc_56988 - 31.0), 2.0))); double cx_56990 = (num(get(c2_56981, NM(97), SITE(85700))) / 2.0);
(void)({ const Value t126592[] = {TX(253), Value(((cx_56990 - half5_56989) + 98.0)), made(SHAPE(1487), {TX(26), Value((num(add(add(get(c2_56981, NM(467), SITE(85701)), Value(cx_56990)), Value(half5_56989))) - 98.0)), Value(true)})}; call(put5_56982, undefined, t126592, uint32_t(3)); });
Value d_56991 = ({ const Value t126593[] = {TX(304), Value((cx_56990 - half5_56989)), made(SHAPE(1488), {Value((2.0 * half5_56989)), add(add(get(c2_56981, NM(467), SITE(85702)), Value(cx_56990)), Value(half5_56989)), add(get(c2_56981, NM(467), SITE(85703)), Value(cx_56990)), Value(zc_56988), Value(R3_56987), Value((0.36 * R3_56987)), Value(half5_56989), call(name_56984, undefined, nullptr, uint32_t(0)), Value(std::floor((1000000.0 * num(({ const Value t126594[] = {seed2_56986, Value(7003.0), get(c2_56981, NM(1), SITE(85704))}; call(G.hash_28, undefined, t126594, uint32_t(3)); })))))})}; call(put5_56982, undefined, t126593, uint32_t(3)); });
(void)({ Value t126598 = ({ const Value t126595 = get(c2_56981, NM(555), SITE(85706)); ({ const Value t126596[] = {Value(function(w9042, "", 1, {}, 2))}; invoke(t126595, NM(469), SITE(85707), t126596, uint32_t(1)); }); }); ({ const Value t126597 = get(d_56991, NM(18), SITE(85705)); set(t126598, NM(18), t126597, SITE(85708)); t126597; }); });
(void)({ const Value t126599 = d_56991; set(c2_56981, NM(822), t126599, SITE(85709)); t126599; });
(void)({ const Value t126600 = f2542(d_56991, TX(1421)); set(d_56991, NM(2801), t126600, SITE(85710)); t126600; });
for (Walk t126601(listed({listed({Value(0.0), Value(((cx_56990 - half5_56989) - 1250.0))}), listed({Value(1.0), Value(((cx_56990 + half5_56989) + 1250.0))})})); t126601.next();) { const Value t126602 = listOf(t126601.now()); Value i_56993 = element(t126602, 0.0); Value x_56994 = element(t126602, 1.0);
if ((less(x_56994, Value(120.0), 1) && less(x_56994, Value((num(get(c2_56981, NM(97), SITE(85711))) - 60.0)), 0))) {
{
Value what_56995 = (truthy(i_56993) ? ({ Value t126604 = listed({TX(6562), TX(6563), TX(6564)}); element(t126604, double(i32((num(({ const Value t126603[] = {seed2_56986, Value(7015.0), get(c2_56981, NM(1), SITE(85712))}; call(G.hash_28, undefined, t126603, uint32_t(3)); })) * 3.0)) | i32(0.0))); }) : TX(6565));
(void)({ const Value t126605[] = {TX(311), x_56994, made(SHAPE(48), {what_56995, Value((truthy(i_56993) ? 120.0 : (2300.0 + (900.0 * num(({ const Value t126606[] = {seed2_56986, Value(7014.0), get(c2_56981, NM(1), SITE(85713))}; call(G.hash_28, undefined, t126606, uint32_t(3)); })))))), Value(std::floor((1000000.0 * num(({ const Value t126607[] = {seed2_56986, add(Value(7016.0), i_56993), get(c2_56981, NM(1), SITE(85714))}; call(G.hash_28, undefined, t126607, uint32_t(3)); }))))), TX(26)})}; call(put5_56982, undefined, t126605, uint32_t(3)); });
}
}
}
(void)({ const Value t126608[] = {Value((cx_56990 + ({ double t126610 = ((less(call(r_56983, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0) * half5_56989); (t126610 * num(({ const Value t126609[] = {Value(0.34), Value(0.55), call(r_56983, undefined, nullptr, uint32_t(0))}; call(G.mix_25, undefined, t126609, uint32_t(3)); }))); }))), TX(1421)}; call(fuel2_56985, undefined, t126608, uint32_t(2)); });
return d_56991;
}
// r 61757
Value f9128(double i_57464, Value sd_57452, Value s2_57454) { Globals& G = *now_; 
return ({ const Value t127477[] = {add(sd_57452, Value((num(s2_57454) * 7.0))), Value(61.0), Value(i_57464)}; call(G.hash_28, undefined, t127477, uint32_t(3)); });
}
// line 61947
Value w9145(const Call& c) { Globals& G = *now_; (void)c;     Value B8_57563 = c[0]; Value w_57564 = c[1]; 
for (Walk t127703(listed({Value((-1.0)), Value(1.0)})); t127703.next();) { Value s2_57565 = t127703.now();
{
(void)({ const Value t127704 = B8_57563; ({ const Value t127705[] = {listed({listed({Value(((num(s2_57565) * num(w_57564)) / 2.0)), Value(0.0)}), listed({Value(((num(s2_57565) * num(w_57564)) / 2.0)), Value(2.1)})}), G.POST_1842, Value(0.1)}; invoke(t127704, NM(92), SITE(86221), t127705, uint32_t(3)); }); });
(void)({ const Value t127706 = B8_57563; ({ const Value t127707[] = {listed({listed({Value((((num(s2_57565) * num(w_57564)) / 2.0) - 0.4)), Value(2.0)}), listed({Value((((num(s2_57565) * num(w_57564)) / 2.0) + 0.4)), Value(2.0)})}), G.POST_1842, Value(0.08)}; invoke(t127706, NM(92), SITE(86222), t127707, uint32_t(3)); }); });
}
}
(void)({ const Value t127708 = B8_57563; ({ const Value t127709[] = {listed({listed({Value(((-num(w_57564)) / 2.0)), Value(2.0)}), listed({Value(0.0), Value(1.9)}), listed({Value((num(w_57564) / 2.0)), Value(2.0)})}), listed({Value(220.0), Value(220.0), Value(214.0)}), Value(0.03)}; invoke(t127708, NM(92), SITE(86223), t127709, uint32_t(3)); }); });
return undefined;
}
// css32 62942
Value w9239(const Call& c) { (void)c;     Value q2_57884 = c[0]; 
return glue({TX(1967), Value(double(i32(num(element(q2_57884, 0.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_57884, 1.0))) | i32(0.0))), TX(25), Value(double(i32(num(element(q2_57884, 2.0))) | i32(0.0))), TX(43)});
}
// bright 65219
Value w9326(const Call& c) { (void)c;     Value L2_58253 = c[0]; Value k_58254 = c[1]; 
return (less(get(L2_58253, NM(79), SITE(87359)), k_58254, 3) ? L2_58253 : ({ const Value t129414 = global(NM(2), SITE(87357)); ({ const Value t129415[] = {L2_58253, made(SHAPE(1535), {made(SHAPE(1536), {k_58254})})}; invoke(t129414, NM(1462), SITE(87358), t129415, uint32_t(2)); }); }));
}
// shuttlepad 66143
Value w9393(const Call& c) { Globals& G = *now_; (void)c;     Value K_58610 = c[0]; Value i_58611 = c[1]; Value T4_58612 = c[2]; 
Value P14_58613 = ({ const Value t130407[] = {K_58610, i_58611, T4_58612}; call(G.begin_1992, undefined, t130407, uint32_t(3)); }); Value mat5_58614 = ({ const Value t130408[] = {K_58610, T4_58612}; call(G.matOf_2009, undefined, t130408, uint32_t(2)); }); const Value t130409 = K_58610; needObject(t130409); Value L2_58615 = get(t130409, NM(97), SITE(87925)); Value c2_58616 = get(t130409, NM(127), SITE(87926)); Value time_58617 = get(t130409, NM(90), SITE(87927)); double C3_58618 = 74.0; double u_58619 = Jmod(num(add(time_58617, Value(Jmod(num(get(i_58611, NM(296), SITE(87928))), C3_58618)))), C3_58618); double y_58620 = ((u_58619 < 14.0) ? (300.0 * Jpow((1.0 - (u_58619 / 14.0)), 2.0)) : ((u_58619 < 52.0) ? 0.0 : ((1.6 * Jpow((u_58619 - 52.0), 2.0)) * 0.6))); double burn_58621 = ((u_58619 < 14.0) ? 1.0 : ((u_58619 > 51.0) ? 1.0 : 0.0)); double a2_58622 = ((y_58620 > 0.0) ? (1.0 - num(({ const Value t130410[] = {Value(y_58620), Value(200.0), Value(330.0)}; call(G.ease_27, undefined, t130410, uint32_t(3)); }))) : 1.0);
(void)({ const Value t130411 = P14_58613; ({ const Value t130412[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(2.0), ({ const Value t130413[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; call(mat5_58614, undefined, t130413, uint32_t(1)); })}; invoke(t130411, NM(259), SITE(87929), t130412, uint32_t(5)); }); });
{ double e_58623 = (-22.0);
for (; (e_58623 <= 22.0); (void)(e_58623 = (e_58623 + 11.0))) {
(void)({ const Value t130415[] = {K_58610, P14_58613, Value(e_58623), Value(2.6), G.AMBER3_1986, Value(((Jmod(({ double t130416 = (num(time_58617) * 1.4); (t130416 + (e_58623 / 11.0)); }), 5.0) < 1.4) ? 0.95 : 0.3))}; call(G.c4_2011, undefined, t130415, uint32_t(6)); });
} }
(void)({ const Value t130417 = P14_58613; ({ const Value t130418[] = {f2862(P14_58613, Value(34.0), 2.6, 1.4, Value(34.0), 6.0), null, Value(0.8)}; invoke(t130417, NM(372), SITE(87930), t130418, uint32_t(3)); }); });
(void)({ const Value t130419[] = {K_58610, P14_58613, Value(34.0), Value(35.0)}; call(G.blinker_2010, undefined, t130419, uint32_t(4)); });
(void)({ const Value t130420 = P14_58613; ({ const Value t130421[] = {Value((-52.0)), Value(0.0), Value(20.0), Value(7.0), ({ const Value t130422[] = {listed({Value(196.0), Value(196.0), Value(190.0)})}; call(mat5_58614, undefined, t130422, uint32_t(1)); })}; invoke(t130420, NM(259), SITE(87931), t130421, uint32_t(5)); }); });
{ double e_58624 = 0.0;
for (; (e_58624 < 4.0); (e_58624 = (e_58624 + 1.0))) {
{
(void)({ const Value t130426 = ({ const Value t130424[] = {K_58610, ({ const Value t130425[] = {get(i_58611, NM(296), SITE(87932)), Value(e_58624)}; call(G.hash_28, undefined, t130425, uint32_t(2)); })}; call(G.pane2_1565, undefined, t130424, uint32_t(2)); }); set(c2_58616, NM(49), t130426, SITE(87933)); t130426; });
(void)({ const Value t130427 = c2_58616; ({ const Value t130428[] = {({ const Value t130429 = P14_58613; ({ const Value t130430[] = {Value(((-49.0) + (e_58624 * 4.4)))}; invoke(t130429, NM(300), SITE(87934), t130430, uint32_t(1)); }); }), ({ const Value t130431 = P14_58613; ({ const Value t130432[] = {Value(5.0)}; invoke(t130431, NM(367), SITE(87935), t130432, uint32_t(1)); }); }), Value((2.4 * num(get(P14_58613, NM(361), SITE(87936))))), Value((2.0 * num(get(P14_58613, NM(361), SITE(87937)))))}; invoke(t130427, NM(73), SITE(87938), t130428, uint32_t(4)); }); });
}
} }
if ((a2_58622 > 0.01)) {
{
Value o_58625 = get(c2_58616, NM(72), SITE(87939));
(void)({ const double t130433 = (num(o_58625) * a2_58622); set(c2_58616, NM(72), Value(t130433), SITE(87940)); t130433; });
(void)({ const Value t130434 = c2_58616; invoke(t130434, NM(54), SITE(87941), nullptr, uint32_t(0)); });
(void)({ const Value t130435 = c2_58616; ({ const Value t130436[] = {Value(0.0), Value(((-y_58620) * num(get(P14_58613, NM(361), SITE(87942)))))}; invoke(t130435, NM(120), SITE(87943), t130436, uint32_t(2)); }); });
if (truthy(burn_58621)) {
{
double f3_58626 = (10.0 + (3.0 * std::sin((num(time_58617) * 37.0))));
Value g_58627 = ({ const Value t130437 = c2_58616; ({ const Value t130438[] = {Value(0.0), ({ const Value t130439 = P14_58613; ({ const Value t130440[] = {Value(3.0)}; invoke(t130439, NM(367), SITE(87944), t130440, uint32_t(1)); }); }), Value(0.0), ({ const Value t130441 = P14_58613; ({ const Value t130442[] = {Value((3.0 - f3_58626))}; invoke(t130441, NM(367), SITE(87945), t130442, uint32_t(1)); }); })}; invoke(t130437, NM(66), SITE(87946), t130438, uint32_t(4)); }); });
(void)({ const Value t130443 = g_58627; ({ const Value t130444[] = {Value(0.0), ({ const Value t130445 = K_58610; ({ const Value t130446[] = {listed({Value(200.0), Value(224.0), Value(255.0)}), Value(0.9)}; invoke(t130445, NM(359), SITE(87947), t130446, uint32_t(2)); }); })}; invoke(t130443, NM(68), SITE(87948), t130444, uint32_t(2)); }); });
(void)({ const Value t130447 = g_58627; ({ const Value t130448[] = {Value(1.0), ({ const Value t130449 = K_58610; ({ const Value t130450[] = {listed({Value(130.0), Value(170.0), Value(255.0)}), Value(0.0)}; invoke(t130449, NM(359), SITE(87949), t130450, uint32_t(2)); }); })}; invoke(t130447, NM(68), SITE(87950), t130448, uint32_t(2)); }); });
(void)({ const Value t130451 = g_58627; set(c2_58616, NM(49), t130451, SITE(87951)); t130451; });
(void)({ const Value t130452 = c2_58616; invoke(t130452, NM(148), SITE(87952), nullptr, uint32_t(0)); });
(void)({ const Value t130453 = c2_58616; ({ const Value t130454[] = {({ const Value t130455 = P14_58613; ({ const Value t130456[] = {Value((-2.0))}; invoke(t130455, NM(300), SITE(87953), t130456, uint32_t(1)); }); }), ({ const Value t130457 = P14_58613; ({ const Value t130458[] = {Value(4.0)}; invoke(t130457, NM(367), SITE(87954), t130458, uint32_t(1)); }); })}; invoke(t130453, NM(149), SITE(87955), t130454, uint32_t(2)); }); });
(void)({ const Value t130459 = c2_58616; ({ const Value t130460[] = {({ const Value t130461 = P14_58613; ({ const Value t130462[] = {Value(2.0)}; invoke(t130461, NM(300), SITE(87956), t130462, uint32_t(1)); }); }), ({ const Value t130463 = P14_58613; ({ const Value t130464[] = {Value(4.0)}; invoke(t130463, NM(367), SITE(87957), t130464, uint32_t(1)); }); })}; invoke(t130459, NM(62), SITE(87958), t130460, uint32_t(2)); }); });
(void)({ const Value t130465 = c2_58616; ({ const Value t130466[] = {({ const Value t130467 = P14_58613; ({ const Value t130468[] = {Value(0.5)}; invoke(t130467, NM(300), SITE(87959), t130468, uint32_t(1)); }); }), ({ const Value t130469 = P14_58613; ({ const Value t130470[] = {Value((3.0 - f3_58626))}; invoke(t130469, NM(367), SITE(87960), t130470, uint32_t(1)); }); })}; invoke(t130465, NM(62), SITE(87961), t130466, uint32_t(2)); }); });
(void)({ const Value t130471 = c2_58616; ({ const Value t130472[] = {({ const Value t130473 = P14_58613; ({ const Value t130474[] = {Value((-0.5))}; invoke(t130473, NM(300), SITE(87962), t130474, uint32_t(1)); }); }), ({ const Value t130475 = P14_58613; ({ const Value t130476[] = {Value((3.0 - f3_58626))}; invoke(t130475, NM(367), SITE(87963), t130476, uint32_t(1)); }); })}; invoke(t130471, NM(62), SITE(87964), t130472, uint32_t(2)); }); });
(void)({ const Value t130477 = c2_58616; invoke(t130477, NM(74), SITE(87965), nullptr, uint32_t(0)); });
(void)({ const Value t130478[] = {K_58610, ({ const Value t130479 = P14_58613; ({ const Value t130480[] = {Value(0.0)}; invoke(t130479, NM(300), SITE(87966), t130480, uint32_t(1)); }); }), ({ const Value t130481 = P14_58613; ({ const Value t130482[] = {Value(2.0)}; invoke(t130481, NM(367), SITE(87967), t130482, uint32_t(1)); }); }), Value((15.0 * num(get(P14_58613, NM(361), SITE(87968))))), listed({Value(170.0), Value(200.0), Value(255.0)}), Value(0.5)}; call(G.glow_1567, undefined, t130478, uint32_t(6)); });
}
}
(void)({ const Value t130483 = P14_58613; ({ const Value t130484[] = {listed({listed({listed({Value((-4.0)), Value(6.0)}), listed({Value((-7.0)), Value(2.0)})}), listed({listed({Value(4.0), Value(6.0)}), listed({Value(7.0), Value(2.0)})})}), null, Value(1.2)}; invoke(t130483, NM(372), SITE(87969), t130484, uint32_t(3)); }); });
(void)({ const Value t130485 = P14_58613; ({ const Value t130486[] = {listed({listed({Value((-6.0)), Value(5.0)}), listed({Value((-6.0)), Value(14.0)}), listed({Value((-5.0)), Value(19.0), Value(0.0), Value(20.0)}), listed({Value(5.0), Value(19.0), Value(6.0), Value(14.0)}), listed({Value(6.0), Value(5.0)})}), ({ const Value t130487[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_58614, undefined, t130487, uint32_t(1)); })}; invoke(t130485, NM(596), SITE(87970), t130486, uint32_t(2)); }); });
(void)({ const Value t130488 = P14_58613; ({ const Value t130489[] = {Value((-6.0)), Value(8.0), Value(12.0), Value(1.6), ({ const Value t130490[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(mat5_58614, undefined, t130490, uint32_t(1)); }), Value(false)}; invoke(t130488, NM(259), SITE(87971), t130489, uint32_t(6)); }); });
for (Walk t130491(listed({Value((-3.0)), Value(0.0), Value(3.0)})); t130491.next();) { Value x_58628 = t130491.now();
(void)({ const Value t130492 = P14_58613; ({ const Value t130493[] = {x_58628, Value(13.4), Value(0.8), ({ const Value t130494 = K_58610; ({ const Value t130495[] = {({ const Value t130496 = K_58610; ({ const Value t130497[] = {({ const Value t130498 = mat5_58614; ({ const Value t130499[] = {listed({Value(50.0), Value(60.0), Value(70.0)})}; invoke(t130498, NM(1574), SITE(87972), t130499, uint32_t(1)); }); }), G.WARM12_1981, Value((0.8 * num(get(L2_58615, NM(79), SITE(87973)))))}; invoke(t130496, NM(360), SITE(87974), t130497, uint32_t(3)); }); })}; invoke(t130494, NM(359), SITE(87975), t130495, uint32_t(1)); }); }), Value(true)}; invoke(t130492, NM(130), SITE(87976), t130493, uint32_t(5)); }); });
}
(void)({ const Value t130500 = c2_58616; invoke(t130500, NM(61), SITE(87977), nullptr, uint32_t(0)); });
(void)({ const Value t130501 = o_58625; set(c2_58616, NM(72), t130501, SITE(87978)); t130501; });
}
}
return undefined;
}
// suitrack 66510
Value w9424(const Call& c) { Globals& G = *now_; (void)c;     Value K_58874 = c[0]; Value q2_58875 = c[1]; Value T4_58876 = c[2]; 
Value P14_58877 = ({ const Value t131127[] = {K_58874, T4_58876}; call(G.small2_1993, undefined, t131127, uint32_t(2)); }); Value f3_58878 = get(T4_58876, NM(74), SITE(88378));
(void)({ const Value t131128 = P14_58877; ({ const Value t131129[] = {Value((-2.6)), Value(0.0), Value(5.2), Value(2.5), ({ const Value t131130[] = {listed({Value(112.0), Value(118.0), Value(126.0)})}; call(f3_58878, undefined, t131130, uint32_t(1)); })}; invoke(t131128, NM(259), SITE(88379), t131129, uint32_t(5)); }); });
(void)({ const Value t131131 = P14_58877; ({ const Value t131132[] = {Value((-2.7)), Value(2.5), Value(5.4), Value(0.34), ({ const Value t131133[] = {listed({Value(196.0), Value(98.0), Value(62.0)})}; call(f3_58878, undefined, t131133, uint32_t(1)); })}; invoke(t131131, NM(259), SITE(88380), t131132, uint32_t(5)); }); });
(void)({ const Value t131134 = P14_58877; ({ const Value t131135[] = {TX(6644), Value(0.0), Value(2.58), Value(0.3), ({ const Value t131136 = K_58874; ({ const Value t131137[] = {G.WHITE17_1982, Value(0.9)}; invoke(t131136, NM(359), SITE(88381), t131137, uint32_t(2)); }); })}; invoke(t131134, NM(60), SITE(88382), t131135, uint32_t(5)); }); });
for (Walk t131138(listed({Value((-1.8)), Value((-0.6)), Value(0.6), Value(1.8)})); t131138.next();) { Value x_58879 = t131138.now();
(void)({ Value t131144 = ({ const Value t131139 = P14_58877; ({ const Value t131140[] = {x_58879}; invoke(t131139, NM(300), SITE(88383), t131140, uint32_t(1)); }); }); Value t131145 = ({ const Value t131141 = P14_58877; ({ const Value t131142[] = {Value(0.25)}; invoke(t131141, NM(367), SITE(88384), t131142, uint32_t(1)); }); }); double t131146 = (num(get(T4_58876, NM(361), SITE(88385))) * 0.95); f2832(K_58874, t131144, t131145, t131146, made(SHAPE(1550), {Value(1.0), Value(({ double t131143 = (num(get(q2_58875, NM(302), SITE(88386))) * 5.0); (t131143 + (num(x_58879) * 10.0)); })), TX(217), Value(true)})); });
}
return undefined;
}
// L2 67479
Value w9509(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_59178 = c.fn->held_()[0]; const Value h4_59175 = c.fn->held_()[1]; const Value s2_59179 = c.fn->held_()[2]; const Value f3_59176 = c.fn->held_()[3];  Value l_59184 = c[0]; 
double side7_59185 = (less(l_59184, Value(0.0), 0) ? (-1.0) : 1.0); Value Q_59186 = ({ const Value t131782[] = {w_59178, h4_59175, Value(side7_59185)}; call(G.place3_1901, undefined, t131782, uint32_t(3)); });
return ({ const Value t131783 = Q_59186; ({ const Value t131784[] = {((side7_59185 < 0.0) ? s2_59179 : Value((num(({ Value t131785 = get(h4_59175, NM(80), SITE(88762)); add(t131785, get(h4_59175, NM(343), SITE(88763))); })) - num(s2_59179)))), Value(Jmax(30.0, num(({ const Value t131786 = self; ({ const Value t131787[] = {Value(side7_59185), f3_59176, l_59184}; invoke(t131786, NM(2823), SITE(88764), t131787, uint32_t(3)); }); }))))}; invoke(t131783, NM(375), SITE(88765), t131784, uint32_t(2)); }); });
}
// across2 67520
Value f9518(Value s2_59236, Value a2_59237, Value b_59238, Value y02_59239, Value y12_59240, Value col_59241, Value k_59242, Value y2_59243, Value y3_59244, Value F6_59202, Value L2_59193, Value pt_59204, Value cache2_59201, Value sc_59192, Value out7_59194) { if (missing(y2_59243)) y2_59243 = y02_59239; if (missing(y3_59244)) y3_59244 = y12_59240; 
Value f3_59245 = f9513(s2_59236, cache2_59201, sc_59192, out7_59194);
(void)({ const Value t131867 = L2_59193; ({ const Value t131868[] = {f9514(f3_59245, a2_59237, y02_59239, out7_59194), f9514(f3_59245, b_59238, y2_59243, out7_59194), f9514(f3_59245, b_59238, y3_59244, out7_59194), f9514(f3_59245, a2_59237, y12_59240, out7_59194), col_59241, k_59242, listed({a2_59237, y02_59239}), listed({b_59238, y2_59243}), listed({b_59238, y3_59244}), listed({a2_59237, y12_59240})}; invoke(t131867, NM(1481), SITE(88849), t131868, uint32_t(10)); }); });
return undefined;
}
Value w9518(const Call& c) { (void)c; const Value F6_59202 = c.fn->held_()[0]; const Value L2_59193 = c.fn->held_()[1]; const Value pt_59204 = c.fn->held_()[2]; const Value cache2_59201 = c.fn->held_()[3]; const Value sc_59192 = c.fn->held_()[4]; const Value out7_59194 = c.fn->held_()[5]; return Value(f9518(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], F6_59202, L2_59193, pt_59204, cache2_59201, sc_59192, out7_59194)); }
// stopNear 67632
Value f9561(Value s2_59384, Value stops2_59379) { 
return ({ const Value t132245 = stops2_59379; ({ const Value t132246[] = {Value(function(w9562, "", 1, {s2_59384}, 2))}; invoke(t132245, NM(8), SITE(88999), t132246, uint32_t(1)); }); });
}
Value w9561(const Call& c) { (void)c; const Value stops2_59379 = c.fn->held_()[0]; return Value(f9561(c[0], stops2_59379)); }
// avenue 68022
Value w9675(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// function 68257
Value w9721(const Call& c) { (void)c;     Value d_60199 = c[0]; 
return get(d_60199, NM(259), SITE(89714));
}
// P14 68471
Value f9752(Value f3_60377, Value o_60378, Value u_60379, Value out7_60364) { 
return listed({({ Value t133514 = get(f3_60377, NM(0), SITE(89986)); add(t133514, Value((num(get(f3_60377, NM(127), SITE(89987))) * num(o_60378)))); }), add(Value(({ Value t133515 = get(f3_60377, NM(349), SITE(89988)); (num(t133515) - num(get(out7_60364, NM(33), SITE(89989)))); })), u_60379), ({ Value t133516 = get(f3_60377, NM(298), SITE(89990)); add(t133516, Value((num(get(f3_60377, NM(304), SITE(89991))) * num(o_60378)))); })});
}
// data 70639
Value w9850(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t134264[] = {get(self, NM(343), SITE(90435)), Value(0.0), Value((num(get(self, NM(304), SITE(90436))) * 24.0))}; construct(global(NM(1152), SITE(90437)), t134264, uint32_t(3)); });
}
// X 71333
double f9979(Value q2_61433, Value ch2_61400) { 
return ({ Value t135667 = ({ Value t135666 = get(ch2_61400, NM(467), SITE(91689)); add(t135666, get(ch2_61400, NM(85), SITE(91690))); }); (num(t135667) - num(get(q2_61433, NM(283), SITE(91691)))); });
}
// tunnel 71980
Value w10080(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_62068 = c[0]; 
Value w_62069 = get(self, NM(32), SITE(92933));
for (Walk t136819(listed({s2_62068, add(s2_62068, Value(700.0)), add(s2_62068, Value(1800.0)), add(s2_62068, Value(3200.0))})); t136819.next();) { Value q2_62070 = t136819.now();
{
Value t_62071 = get(({ const Value t136820 = w_62069; ({ const Value t136821[] = {q2_62070}; invoke(t136820, NM(289), SITE(92934), t136821, uint32_t(1)); }); }), NM(1116), SITE(92935));
if (truthy(({ const Value t136825 = ({ const Value t136823 = t_62071; !truthy(t136823) ? t136823 : Value(({ Value t136822 = get(t_62071, NM(85), SITE(92936)); less(t136822, Value((num(s2_62068) - 60.0)), 1); })); }); !truthy(t136825) ? t136825 : Value(({ Value t136824 = get(t_62071, NM(283), SITE(92937)); less(t136824, add(s2_62068, Value(6400.0)), 0); })); }))) {
return t_62071;
}
}
}
return null;
}
// has 73613
Value w10206(const Call& c) { (void)c;     Value R3_63067 = c[0]; 
return get(R3_63067, NM(1634), SITE(94665));
}
// over8 74050
Value w10265(const Call& c) { (void)c;     Value first3_63341 = c[0]; 
return Value(function(w10266, "", 9, {first3_63341}, 2));
}
// stall2 74595
Value w10325(const Call& c) { (void)c;     Value P14_63524 = c[0]; Value a2_63525 = c[1]; Value w_63526 = c[2]; Value q1_63527 = c[3]; Value q2_63528 = c[4]; Value t140367 = c[5]; if (t140367.undef()) t140367 = listed({Value(140.0), Value(102.0), Value(72.0)}); Value wood4_63529 = t140367; 
(void)({ const Value t140368 = P14_63524; ({ const Value t140369[] = {listed({listed({listed({a2_63525, Value(0.0)}), listed({a2_63525, Value(2.4)})}), listed({listed({add(a2_63525, w_63526), Value(0.0)}), listed({add(a2_63525, w_63526), Value(2.4)})})}), get(P14_63524, NM(365), SITE(95309)), Value(1.1)}; invoke(t140368, NM(372), SITE(95310), t140369, uint32_t(3)); }); });
(void)({ const Value t140370 = P14_63524; ({ const Value t140371[] = {Value((num(a2_63525) - 0.1)), Value(0.35), add(w_63526, Value(0.2)), Value(0.6), wood4_63529}; invoke(t140370, NM(259), SITE(95311), t140371, uint32_t(5)); }); });
{ double e_63530 = 0.0;
for (; (e_63530 < 6.0); (e_63530 = (e_63530 + 1.0))) {
(void)({ const Value t140373 = P14_63524; ({ const Value t140374[] = {listed({listed({Value(({ double t140376 = (num(a2_63525) - 0.2); (t140376 + (({ Value t140375 = add(w_63526, Value(0.4)); (num(t140375) * e_63530); }) / 6.0)); })), Value(2.9)}), listed({Value(({ double t140378 = (num(a2_63525) - 0.2); (t140378 + (({ Value t140377 = add(w_63526, Value(0.4)); (num(t140377) * (e_63530 + 1.0)); }) / 6.0)); })), Value(2.9)}), listed({Value(({ double t140380 = (num(a2_63525) - 0.5); (t140380 + (({ Value t140379 = add(w_63526, Value(1.0)); (num(t140379) * (e_63530 + 1.0)); }) / 6.0)); })), Value(2.25)}), listed({Value(({ double t140382 = (num(a2_63525) - 0.5); (t140382 + (({ Value t140381 = add(w_63526, Value(1.0)); (num(t140381) * e_63530); }) / 6.0)); })), Value(2.25)})}), (truthy(double(i32(e_63530) & i32(1.0))) ? q1_63527 : q2_63528), Value(false)}; invoke(t140373, NM(129), SITE(95312), t140374, uint32_t(3)); }); });
} }
(void)({ const Value t140383 = P14_63524; ({ const Value t140384[] = {listed({listed({listed({Value((num(a2_63525) - 0.5)), Value(2.25)}), listed({add(add(a2_63525, w_63526), Value(0.5)), Value(2.25)})})}), get(P14_63524, NM(365), SITE(95313)), Value(0.8)}; invoke(t140383, NM(372), SITE(95314), t140384, uint32_t(3)); }); });
return undefined;
}
// open5 75065
Value w10375(const Call& c) { Globals& G = *now_; (void)c;     Value e_63806 = c[0]; 
return ({ const Value t141014 = ({ const Value t141012[] = {e_63806}; call(G.warm6_2349, undefined, t141012, uint32_t(1)); }); !truthy(t141014) ? t141014 : ({ const Value t141013[] = {e_63806}; call(G.day3_2351, undefined, t141013, uint32_t(1)); }); });
}
// lines 75478
Value w10407(const Call& c) { (void)c;   const Value c2_63897 = c.fn->held_()[0]; const Value X_63898 = c.fn->held_()[1]; const Value Y_63899 = c.fn->held_()[2]; const Value ink_63895 = c.fn->held_()[3]; const Value x_63892 = c.fn->held_()[4]; const Value m3_63894 = c.fn->held_()[5]; const Value dir_63896 = c.fn->held_()[6]; const Value y_63893 = c.fn->held_()[7];  Value l_63906 = c[0]; Value col_63907 = c[1]; Value w_63908 = c[2]; 
(void)({ const Value t141243 = c2_63897; invoke(t141243, NM(148), SITE(95826), nullptr, uint32_t(0)); });
for (Walk t141244(l_63906); t141244.next();) { Value q2_63910 = t141244.now();
{ double i_63911 = 0.0;
for (; ({ double t141246 = i_63911; less(Value(t141246), lengthOf(q2_63910, SITE(95827)), 0); }); (i_63911 = (i_63911 + 1.0))) {
(void)({ const Value t141247 = c2_63897; const Value t141248 = element(t141247, (truthy(i_63911) ? TX(56) : TX(57))); ({ const Value t141249[] = {f10404(element(element(q2_63910, i_63911), 0.0), x_63892, m3_63894, dir_63896), Value(f10405(element(element(q2_63910, i_63911), 1.0), y_63893, m3_63894))}; call(t141248, t141247, t141249, uint32_t(2)); }); });
} }
}
(void)({ const Value t141251 = ({ const Value t141250 = col_63907; truthy(t141250) ? t141250 : ink_63895; }); set(c2_63897, NM(146), t141251, SITE(95828)); t141251; });
Value o_63909 = get(c2_63897, NM(147), SITE(95829));
(void)({ const Value t141253 = ({ const Value t141252 = w_63908; truthy(t141252) ? t141252 : o_63909; }); set(c2_63897, NM(147), t141253, SITE(95830)); t141253; });
(void)({ const Value t141254 = c2_63897; invoke(t141254, NM(150), SITE(95831), nullptr, uint32_t(0)); });
(void)({ const Value t141255 = o_63909; set(c2_63897, NM(147), t141255, SITE(95832)); t141255; });
return undefined;
}
// function 76143
Value w10455(const Call& c) { (void)c;   const Value r_64129 = c.fn->held_()[0];  Value q2_64141 = c[0]; Value e_64142 = c[1]; 
return Value(less(({ const Value t141687[] = {add(Value(30.0), e_64142)}; call(r_64129, undefined, t141687, uint32_t(1)); }), Value(0.75), 0));
}
// function 76595
Value w10487(const Call& c) { (void)c;     Value a2_64401 = c[0]; 
return listed({listed({a2_64401, Value(0.0)}), listed({a2_64401, Value(6.0)})});
}
// function 76796
Value w10521(const Call& c) { Globals& G = *now_; (void)c;   const Value K_64572 = c.fn->held_()[0]; const Value P14_64575 = c.fn->held_()[1]; const Value q2_64573 = c.fn->held_()[2]; const Value T4_64574 = c.fn->held_()[3];   
(void)({ const Value t143207[] = {K_64572, P14_64575, Value(0.0), get(q2_64573, NM(302), SITE(97058))}; call(G.lyingDog_2410, undefined, t143207, uint32_t(4)); });
if (less(({ const Value t143208 = T4_64574; ({ const Value t143209[] = {Value(2.0)}; invoke(t143208, NM(313), SITE(97059), t143209, uint32_t(1)); }); }), Value(0.4), 0)) {
(void)({ const Value t143210[] = {K_64572, P14_64575, Value(2.4), add(get(q2_64573, NM(302), SITE(97060)), Value(1.0))}; call(G.lyingDog_2410, undefined, t143210, uint32_t(4)); });
}
return undefined;
}
// hitcher 76811
Value w10524(const Call& c) { Globals& G = *now_; (void)c;     Value K_64585 = c[0]; Value q2_64586 = c[1]; Value T4_64587 = c[2]; 
Value P14_64588 = ({ const Value t143241[] = {K_64585, q2_64586, T4_64587}; call(G.straight_2405, undefined, t143241, uint32_t(3)); }); Value o_64589 = ({ const Value t143242 = K_64585; ({ const Value t143243[] = {get(q2_64586, NM(302), SITE(97082))}; invoke(t143242, NM(466), SITE(97083), t143243, uint32_t(1)); }); }); Value word3_64590 = ({ Value t143244 = listed({TX(6953), TX(6954), TX(6955), TX(6956), TX(6957)}); element(t143244, Jmod(num(get(q2_64586, NM(302), SITE(97084))), 5.0)); });
(void)({ const Value t143245 = K_64585; ({ const Value t143246[] = {get(q2_64586, NM(283), SITE(97085)), get(q2_64586, NM(298), SITE(97086)), ({ Obj* t143247 = object(5); copyInto(t143247, o_64589); t143247->put(NM(183), Value((less(({ const Value t143248 = T4_64587; ({ const Value t143249[] = {Value(2.0)}; invoke(t143248, NM(313), SITE(97087), t143249, uint32_t(1)); }); }), Value(0.5), 0) ? 2.0 : 0.0))); t143247->put(NM(168), ({ Value t143250 = G.HATS2_2406; element(t143250, Jmod(num(get(q2_64586, NM(302), SITE(97088))), 4.0)); })); t143247->put(NM(94), ((std::fabs(({ Value t143251 = get(q2_64586, NM(283), SITE(97089)); (num(t143251) - num(get(K_64585, NM(283), SITE(97090)))); })) < 70.0) ? TX(970) : TX(208))); t143247->put(NM(121), Value((-1.0))); Value{t143247}; })}; invoke(t143245, NM(312), SITE(97091), t143246, uint32_t(3)); }); });
(void)({ const Value t143252 = P14_64588; ({ const Value t143253[] = {listed({listed({Value(0.7), Value(0.0)}), listed({Value(0.62), Value(0.5)}), listed({Value(0.8), Value(0.72)}), listed({Value(1.1), Value(0.68)}), listed({Value(1.16), Value(0.0)})}), ({ const Value t143254 = T4_64587; ({ const Value t143255[] = {listed({Value(92.0), Value(104.0), Value(74.0)})}; invoke(t143254, NM(74), SITE(97092), t143255, uint32_t(1)); }); })}; invoke(t143252, NM(129), SITE(97093), t143253, uint32_t(2)); }); });
(void)({ const Value t143256 = P14_64588; ({ const Value t143257[] = {listed({listed({Value(1.02), Value(0.02)}), listed({Value(1.1), Value(0.52)}), listed({Value(2.16), Value(0.5)}), listed({Value(2.1), Value(0.0)})}), ({ const Value t143258 = T4_64587; ({ const Value t143259[] = {listed({Value(204.0), Value(178.0), Value(136.0)})}; invoke(t143258, NM(74), SITE(97094), t143259, uint32_t(1)); }); })}; invoke(t143256, NM(129), SITE(97095), t143257, uint32_t(2)); }); });
(void)({ const Value t143260 = P14_64588; ({ const Value t143261[] = {word3_64590, Value(1.6), Value(0.14), Value(0.28), ({ const Value t143262 = K_64585; ({ const Value t143263[] = {G.BLACK13_2364, Value(0.85)}; invoke(t143262, NM(359), SITE(97096), t143263, uint32_t(2)); }); })}; invoke(t143260, NM(60), SITE(97097), t143261, uint32_t(5)); }); });
return undefined;
}
// function 77868
Value w10617(const Call& c) { Globals& G = *now_; (void)c;   const Value p_65031 = c.fn->held_()[0]; const Value T4_65030 = c.fn->held_()[1];  Value K3_65034 = c[0]; Value P15_65035 = c[1]; 
return ({ const Value t144146 = P15_65035; ({ const Value t144147[] = {Value(0.0), Value(8.0), Value(4.0), ({ const Value t144148[] = {K3_65034, Value((double(i32(num(({ Value t144149 = get(p_65031, NM(302), SITE(97600)); add(t144149, get(T4_65030, NM(362), SITE(97601))); }))) & i32(7.0)) + 2.0)), Value(34.0)}; call(G.hue_2452, undefined, t144148, uint32_t(3)); }), Value(0.16)}; invoke(t144146, NM(385), SITE(97602), t144147, uint32_t(5)); }); });
}
// species 78939
Value w10677(const Call& c) { (void)c;     Value r_65178 = c[0]; Value d_65179 = c[1]; Value H5_65180 = c[2]; 
return (less(H5_65180, Value(1990.0), 0) ? listed({TX(1711), Value(0.5), Value(1.4)}) : (less(r_65178, Value(0.34), 0) ? listed({TX(7211), Value(11.0), Value(24.0)}) : (less(r_65178, Value(0.62), 0) ? listed({TX(7185), Value(3.0), Value(6.4)}) : (less(r_65178, Value(0.8), 0) ? listed({TX(250), Value(2.4), Value(5.4)}) : (less(r_65178, Value(0.92), 0) ? listed({TX(1711), Value(0.4), Value(1.0)}) : listed({TX(251), Value(0.5), Value(1.6)}))))));
}
// function 79817
Value w10759(const Call& c) { (void)c;   const Value a2_65705 = c.fn->held_()[0]; const Value b_65706 = c.fn->held_()[1]; const Value w_65707 = c.fn->held_()[2];  Value __65708 = c[0]; Value e_65709 = c[1]; 
return listed({listed({a2_65705, ({ Value t145808 = add(b_65706, Value(0.5)); add(t145808, Value((num(e_65709) * 0.55))); })}), listed({add(a2_65705, w_65707), ({ Value t145809 = add(b_65706, Value(0.5)); add(t145809, Value((num(e_65709) * 0.55))); })})});
}
// r 80608
Value w10849(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_66241 = c.fn->held_()[0]; Box* e_66245 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value k_66246 = c[0]; 
return ({ const Value t147220[] = {get(q2_66241, NM(302), SITE(99495)), e_66245->v, add(k_66246, Value(40.0))}; call(G.hash_28, undefined, t147220, uint32_t(3)); });
}
// sailcart 80613
Value w10850(const Call& c) { Globals& G = *now_; (void)c;     Value K_66247 = c[0]; Value q2_66248 = c[1]; Value T4_66249 = c[2]; 
Value g_66250 = ({ const Value t147221[] = {K_66247, Value(240.0), Value((9.0 + (num(({ const Value t147222 = get(get(K_66247, NM(309), SITE(99496)), NM(430), SITE(99497)); truthy(t147222) ? t147222 : Value(3.0); })) * 0.6))), Value((num(({ const Value t147223 = T4_66249; ({ const Value t147224[] = {Value(1.0)}; invoke(t147223, NM(313), SITE(99498), t147224, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_347, undefined, t147221, uint32_t(4)); }); const Value t147228 = listOf(({ const Value t147225 = T4_66249; ({ const Value t147226[] = {({ Value t147227 = get(q2_66248, NM(283), SITE(99499)); add(t147227, get(g_66250, NM(0), SITE(99500))); })}; invoke(t147225, NM(6), SITE(99501), t147226, uint32_t(1)); }); })); Value x_66251 = element(t147228, 0.0); Value y_66252 = element(t147228, 1.0); Value P14_66253 = ({ Value t147231 = ({ Obj* t147229 = object(3); copyInto(t147229, T4_66249); t147229->put(NM(0), x_66251); t147229->put(NM(33), y_66252); Value{t147229}; }); f228(K_66247, t147231, made(SHAPE(173), {({ const Value t147230 = get(g_66250, NM(121), SITE(99502)); truthy(t147230) ? t147230 : Value(1.0); })})); });
(void)({ const Value t147232 = T4_66249; ({ const Value t147233[] = {x_66251, y_66252, Value(1.8)}; invoke(t147232, NM(82), SITE(99503), t147233, uint32_t(3)); }); });
(void)({ const Value t147234 = P14_66253; ({ const Value t147235[] = {listed({listed({listed({Value((-1.5)), Value(0.4)}), listed({Value(1.7), Value(0.4)})}), listed({listed({Value((-0.2)), Value(0.4)}), listed({Value((-0.5)), Value(5.0)})})}), get(P14_66253, NM(365), SITE(99504)), Value(1.3)}; invoke(t147234, NM(372), SITE(99505), t147235, uint32_t(3)); }); });
(void)({ const Value t147236 = P14_66253; ({ const Value t147237[] = {listed({listed({Value((-0.5)), Value(4.9)}), listed({Value((-0.35)), Value(1.0)}), listed({Value((-2.2)), Value(0.9)}), listed({Value((-1.5)), Value(3.0)})}), ({ Value t147238 = listed({listed({Value(214.0), Value(80.0), Value(60.0)}), listed({Value(60.0), Value(120.0), Value(160.0)}), listed({Value(232.0), Value(190.0), Value(80.0)})}); element(t147238, Jmod(std::fabs(num(get(q2_66248, NM(302), SITE(99506)))), 3.0)); })}; invoke(t147236, NM(129), SITE(99507), t147237, uint32_t(2)); }); });
(void)({ const Value t147239 = P14_66253; ({ const Value t147240[] = {Value((-1.4)), Value(0.3), Value(0.3), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t147239, NM(130), SITE(99508), t147240, uint32_t(4)); }); });
(void)({ const Value t147241 = P14_66253; ({ const Value t147242[] = {Value(1.6), Value(0.28), Value(0.28), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t147241, NM(130), SITE(99509), t147242, uint32_t(4)); }); });
(void)({ const Value t147243 = K_66247; ({ const Value t147244[] = {({ Value t147245 = get(q2_66248, NM(283), SITE(99510)); add(t147245, get(g_66250, NM(0), SITE(99511))); }), get(q2_66248, NM(298), SITE(99512)), ({ Obj* t147246 = object(5); copyInto(t147246, ({ const Value t147247 = K_66247; ({ const Value t147248[] = {get(q2_66248, NM(302), SITE(99513))}; invoke(t147247, NM(466), SITE(99514), t147248, uint32_t(1)); }); })); t147246->put(NM(94), TX(877)); t147246->put(NM(121), ({ const Value t147249 = get(g_66250, NM(121), SITE(99515)); truthy(t147249) ? t147249 : Value(1.0); })); t147246->put(NM(183), Value(4.0)); t147246->put(NM(168), TX(6043)); Value{t147246}; })}; invoke(t147243, NM(312), SITE(99516), t147244, uint32_t(3)); }); });
return undefined;
}
// shades 81128
Value w10903(const Call& c) { Globals& G = *now_; (void)c;     Value K_66545 = c[0]; Value q2_66546 = c[1]; Value T4_66547 = c[2]; 
if (!truthy(({ const Value t147971[] = {K_66545, q2_66546}; call(G.byWater_2532, undefined, t147971, uint32_t(2)); }))) {
return undefined;
}
Value P14_66548 = f228(K_66545, T4_66547, undefined);
if ((less(get(get(K_66545, NM(309), SITE(99971)), NM(293), SITE(99972)), Value(0.3), 1) || !truthy(({ const Value t147972[] = {K_66545}; call(G.day7_2536, undefined, t147972, uint32_t(1)); })))) {
return undefined;
}
{ double e_66549 = 0.0;
for (; (e_66549 < 3.0); (e_66549 = (e_66549 + 1.0))) {
{
(void)({ const Value t147974[] = {P14_66548, Value(((-5.0) + (e_66549 * 4.6))), Value(2.3), Value(1.4), ({ Value t147976 = listed({listed({Value(214.0), Value(90.0), Value(70.0)}), listed({Value(70.0), Value(130.0), Value(160.0)}), listed({Value(236.0), Value(196.0), Value(90.0)})}); element(t147976, Jmod(double(i32(num(({ double t147975 = e_66549; add(Value(t147975), get(q2_66546, NM(302), SITE(99973))); }))) & i32(3.0)), 3.0)); })}; call(G.umbrella3_2544, undefined, t147974, uint32_t(5)); });
(void)({ const Value t147977[] = {K_66545, q2_66546, Value(((-5.6) + (e_66549 * 4.6))), made(SHAPE(1228), {TX(877), Value(1.0), TX(7288)}), Value(e_66549)}; call(G.one4_2537, undefined, t147977, uint32_t(5)); });
(void)({ const Value t147978 = P14_66548; ({ const Value t147979[] = {Value(((-4.2) + (e_66549 * 4.6))), Value(0.0), Value(0.6), Value(0.4), listed({Value(230.0), Value(230.0), Value(226.0)})}; invoke(t147978, NM(259), SITE(99974), t147979, uint32_t(5)); }); });
}
} }
(void)({ const Value t147980 = K_66545; ({ const Value t147981[] = {add(get(q2_66546, NM(283), SITE(99975)), Value(7.0)), get(q2_66546, NM(298), SITE(99976)), ({ const Value t147982[] = {K_66545, get(q2_66546, NM(302), SITE(99977)), made(SHAPE(1209), {Value((-1.0)), TX(640)})}; call(G.kids_349, undefined, t147982, uint32_t(3)); })}; invoke(t147980, NM(312), SITE(99978), t147981, uint32_t(3)); }); });
return undefined;
}
// function 81378
Value w10935(const Call& c) { (void)c;   const Value K_66691 = c.fn->held_()[0]; const Value q2_66692 = c.fn->held_()[1];  Value X_66698 = c[0]; 
return ({ const Value t148341 = get(K_66691, NM(287), SITE(100190)); ({ const Value t148342[] = {X_66698, get(q2_66692, NM(298), SITE(100191))}; invoke(t148341, NM(6), SITE(100192), t148342, uint32_t(2)); }); });
}
// ditchkids 81602
Value w10961(const Call& c) { Globals& G = *now_; (void)c;     Value K_66853 = c[0]; Value q2_66854 = c[1]; Value T4_66855 = c[2]; 
if (!truthy(({ const Value t148707[] = {K_66853}; call(G.out4_2534, undefined, t148707, uint32_t(1)); }))) {
return undefined;
}
Value P14_66856 = f228(K_66853, T4_66855, undefined);
(void)({ const Value t148708 = P14_66856; ({ const Value t148709[] = {listed({listed({Value((-5.6)), Value(0.02)}), listed({Value((-3.9)), Value(0.2)}), listed({Value((-1.0)), Value(0.26)}), listed({Value(2.2), Value(0.2)}), listed({Value(4.1), Value(0.1)}), listed({Value(3.2), Value((-0.12))}), listed({Value(0.4), Value((-0.2))}), listed({Value((-2.6)), Value((-0.14))})}), ({ const Value t148710 = K_66853; ({ const Value t148711[] = {({ const Value t148712 = K_66853; ({ const Value t148713[] = {get(get(K_66853, NM(97), SITE(100410)), NM(399), SITE(100411)), get(get(K_66853, NM(97), SITE(100412)), NM(287), SITE(100413)), Value(0.4)}; invoke(t148712, NM(360), SITE(100414), t148713, uint32_t(3)); }); })}; invoke(t148710, NM(359), SITE(100415), t148711, uint32_t(1)); }); }), Value(false)}; invoke(t148708, NM(129), SITE(100416), t148709, uint32_t(3)); }); });
{ double e_66857 = 0.0;
for (; (e_66857 < 2.0); (e_66857 = (e_66857 + 1.0))) {
{
double a2_66858 = ({ double t148716 = ((-1.6) + (e_66857 * 2.6)); (t148716 + (0.5 * std::sin(({ double t148715 = (num(get(K_66853, NM(90), SITE(100417))) * 0.3); (t148715 + e_66857); })))); });
(void)({ const Value t148717 = P14_66856; ({ const Value t148718[] = {Value(a2_66858), Value(0.28), Value(0.62), Value(0.2), listed({Value(48.0), Value(48.0), Value(50.0)})}; invoke(t148717, NM(374), SITE(100418), t148718, uint32_t(5)); }); });
(void)({ const Value t148719 = K_66853; ({ const Value t148720[] = {add(get(q2_66854, NM(283), SITE(100419)), Value(a2_66858)), get(q2_66854, NM(298), SITE(100420)), ({ const Value t148721[] = {K_66853, ({ Value t148722 = get(q2_66854, NM(302), SITE(100421)); add(t148722, Value(e_66857)); }), made(SHAPE(1228), {TX(877), Value((truthy(e_66857) ? (-1.0) : 1.0)), TX(7289)})}; call(G.kids_349, undefined, t148721, uint32_t(3)); })}; invoke(t148719, NM(312), SITE(100422), t148720, uint32_t(3)); }); });
}
} }
(void)({ const Value t148723 = K_66853; ({ const Value t148724[] = {add(get(q2_66854, NM(283), SITE(100423)), Value(4.6)), get(q2_66854, NM(298), SITE(100424)), ({ const Value t148725[] = {K_66853, add(get(q2_66854, NM(302), SITE(100425)), Value(4.0)), made(SHAPE(7), {TX(970), Value((-1.0))})}; call(G.kids_349, undefined, t148725, uint32_t(3)); })}; invoke(t148723, NM(312), SITE(100426), t148724, uint32_t(3)); }); });
return undefined;
}
// mango 83264
Value w11104(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t150497[] = {Value(5.0), Value(function(w11105, "", 1, {}, 2))}; call(G.set6_2586, undefined, t150497, uint32_t(2)); });
}
// karoobush 83264
Value w11116(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t150511[] = {Value(6.0), G.karoobush_2606}; call(G.set6_2586, undefined, t150511, uint32_t(2)); });
}
// bigfive 84028
Value w11228(const Call& c) { (void)c;     Value K_68174 = c[0]; Value q2_68175 = c[1]; Value T4_68176 = c[2]; 
Value l_68177 = ({ Value t151747 = listed({listed({TX(1052), Value(1.0)}), listed({TX(1358), Value(1.0)}), listed({TX(1359), Value(3.0)}), listed({TX(886), Value(2.0)}), listed({TX(7413), Value(2.0)})}); element(t151747, double(i32((num(({ const Value t151745 = T4_68176; ({ const Value t151746[] = {Value(1.0)}; invoke(t151745, NM(313), SITE(102160), t151746, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); });
(void)({ Value t151749 = ({ Obj* t151748 = object(2); copyInto(t151748, q2_68175); t151748->put(NM(298), Value(Jmax(num(get(q2_68175, NM(298), SITE(102161))), 41.0))); Value{t151748}; }); Value t151750 = element(l_68177, 0.0); Value t151751 = element(l_68177, 1.0); f3421(K_68174, t151749, T4_68176, t151750, t151751, 9.0, made(SHAPE(1768), {Value(0.0), Value(1.0)})); });
return undefined;
}
// wheel3 84166
Value w11244(const Call& c) { Globals& G = *now_; (void)c;     Value K_68251 = c[0]; Value P14_68252 = c[1]; Value x_68253 = c[2]; Value y_68254 = c[3]; Value r_68255 = c[4]; Value n3_68256 = c[5]; Value col_68257 = c[6]; 
Value t_68258 = ({ const Value t151907 = K_68251; ({ const Value t151908[] = {TX(7448), Value((num(({ const Value t151909[] = {get(get(K_68251, NM(309), SITE(102265)), NM(430), SITE(102266)), Value(0.8), Value(9.0)}; call(G.clamp_24, undefined, t151909, uint32_t(3)); })) * 0.32))}; invoke(t151907, NM(478), SITE(102267), t151908, uint32_t(2)); }); }); Value l_68259 = Value(array());
{ double j_68260 = 0.0;
for (; less(Value(j_68260), n3_68256, 0); (j_68260 = (j_68260 + 1.0))) {
{
Value a2_68261 = add(t_68258, Value((({ double t151911 = j_68260; (t151911 * G.TAU48_2617); }) / num(n3_68256))));
(void)({ const Value t151912 = l_68259; ({ const Value t151913[] = {listed({listed({add(x_68253, Value(((std::cos(num(a2_68261)) * num(r_68255)) * 0.22))), add(y_68254, Value(((std::sin(num(a2_68261)) * num(r_68255)) * 0.24)))}), listed({add(x_68253, Value((std::cos(num(a2_68261)) * num(r_68255)))), add(y_68254, Value(((std::sin(num(a2_68261)) * num(r_68255)) * 1.06)))})})}; invoke(t151912, NM(5), SITE(102268), t151913, uint32_t(1)); }); });
}
} }
(void)({ const Value t151914 = P14_68252; ({ const Value t151915[] = {l_68259, col_68257, Value(Jmax(1.1, (((0.3 * num(get(P14_68252, NM(361), SITE(102269)))) * num(r_68255)) / 1.6)))}; invoke(t151914, NM(372), SITE(102270), t151915, uint32_t(3)); }); });
(void)({ const Value t151916 = get(K_68251, NM(127), SITE(102271)); invoke(t151916, NM(148), SITE(102272), nullptr, uint32_t(0)); });
(void)({ const Value t151917 = get(K_68251, NM(127), SITE(102273)); ({ const Value t151918[] = {({ const Value t151919 = P14_68252; ({ const Value t151920[] = {x_68253}; invoke(t151919, NM(300), SITE(102274), t151920, uint32_t(1)); }); }), ({ const Value t151921 = P14_68252; ({ const Value t151922[] = {y_68254}; invoke(t151921, NM(367), SITE(102275), t151922, uint32_t(1)); }); }), Value(({ double t151923 = (num(r_68255) * 0.72); (t151923 * num(get(P14_68252, NM(361), SITE(102276)))); })), Value(({ double t151924 = (num(r_68255) * 0.76); (t151924 * num(get(P14_68252, NM(361), SITE(102277)))); })), Value(0.0), Value(0.0), Value(G.TAU48_2617)}; invoke(t151917, NM(170), SITE(102278), t151918, uint32_t(7)); }); });
(void)({ const Value t151925 = get(K_68251, NM(127), SITE(102279)); invoke(t151925, NM(150), SITE(102280), nullptr, uint32_t(0)); });
return undefined;
}
// function 84558
Value w11294(const Call& c) { Globals& G = *now_; (void)c;   const Value i_68528 = c.fn->held_()[0]; const Value K_68527 = c.fn->held_()[1]; const Value y_68530 = c.fn->held_()[2]; const Value T4_68529 = c.fn->held_()[3]; const Value P14_68531 = c.fn->held_()[4];   
{ double j_68534 = 0.0;
for (; (j_68534 < 4.0); (j_68534 = (j_68534 + 1.0))) {
{
Value X_68535 = ({ Value t152792 = get(i_68528, NM(283), SITE(102886)); add(t152792, ({ Value t152791 = listed({Value((-10.0)), Value((-4.6)), Value(1.6), Value(9.0)}); element(t152791, j_68534); })); }); Value k_68536 = ((j_68534 == 1.0) ? TX(1164) : TX(1052));
(void)({ const Value t152793 = K_68527; ({ const Value t152794[] = {k_68536, X_68535, get(i_68528, NM(298), SITE(102887)), made(SHAPE(1779), {Value((truthy(double(i32(j_68534) & i32(1.0))) ? (-1.0) : 1.0)), add(y_68530, Value(({ double t152795 = (equal(k_68536, TX(1052)) ? 0.7 : 0.3); (t152795 * num(get(T4_68529, NM(361), SITE(102888)))); }))), ({ Value t152796 = get(K_68527, NM(90), SITE(102889)); add(t152796, Value(j_68534)); }), Value(((j_68534 == 3.0) ? 0.8 : 0.0)), Value(0.5)})}; invoke(t152793, NM(923), SITE(102890), t152794, uint32_t(4)); }); });
(void)({ const Value t152797[] = {K_68527, ({ const Value t152798 = K_68527; ({ const Value t152799[] = {X_68535, get(i_68528, NM(298), SITE(102891))}; invoke(t152798, NM(419), SITE(102892), t152799, uint32_t(2)); }); }), add(y_68530, Value(2.0)), Value((3.0 * num(get(T4_68529, NM(361), SITE(102893))))), Value(2.0)}; call(G.ripple_2657, undefined, t152797, uint32_t(5)); });
}
} }
double s2_68533 = Jmod((num(get(K_68527, NM(90), SITE(102894))) * 0.3), 3.0);
if ((s2_68533 < 1.0)) {
{
(void)({ Value t152803 = get(K_68527, NM(127), SITE(102896)); ({ const Value t152802 = ({ const Value t152800 = K_68527; ({ const Value t152801[] = {G.WHITE22_2618, Value((0.5 * (1.0 - s2_68533)))}; invoke(t152800, NM(359), SITE(102895), t152801, uint32_t(2)); }); }); set(t152803, NM(49), t152802, SITE(102897)); t152802; }); });
{ double e_68537 = 0.0;
for (; (e_68537 < 12.0); (e_68537 = (e_68537 + 1.0))) {
{
(void)({ const Value t152805 = get(K_68527, NM(127), SITE(102898)); invoke(t152805, NM(148), SITE(102899), nullptr, uint32_t(0)); });
(void)({ const Value t152806 = get(K_68527, NM(127), SITE(102900)); ({ const Value t152807[] = {({ const Value t152808 = P14_68531; ({ const Value t152809[] = {Value(((-7.5) + ((1.0 + (5.0 * num(({ const Value t152810[] = {get(i_68528, NM(296), SITE(102901)), Value((40.0 + e_68537))}; call(G.hash_28, undefined, t152810, uint32_t(2)); })))) * s2_68533)))}; invoke(t152808, NM(300), SITE(102902), t152809, uint32_t(1)); }); }), ({ const Value t152811 = P14_68531; ({ const Value t152812[] = {Value((((0.9 + (5.0 * s2_68533)) - ((4.6 * s2_68533) * s2_68533)) + (0.9 * num(({ const Value t152813[] = {get(i_68528, NM(296), SITE(102903)), Value((60.0 + e_68537))}; call(G.hash_28, undefined, t152813, uint32_t(2)); })))))}; invoke(t152811, NM(367), SITE(102904), t152812, uint32_t(1)); }); }), Value(((0.1 * num(get(T4_68529, NM(361), SITE(102905)))) + 0.4)), Value(0.0), Value(G.TAU48_2617)}; invoke(t152806, NM(162), SITE(102906), t152807, uint32_t(5)); }); });
(void)({ const Value t152814 = get(K_68527, NM(127), SITE(102907)); invoke(t152814, NM(74), SITE(102908), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ Value t152824 = get(K_68527, NM(127), SITE(102918)); ({ const Value t152823 = ({ const Value t152815 = K_68527; ({ const Value t152816[] = {({ const Value t152817 = K_68527; ({ const Value t152818[] = {({ const Value t152819 = K_68527; ({ const Value t152820[] = {get(get(K_68527, NM(97), SITE(102909)), NM(38), SITE(102910)), get(get(K_68527, NM(97), SITE(102911)), NM(399), SITE(102912)), Value(0.6)}; invoke(t152819, NM(360), SITE(102913), t152820, uint32_t(3)); }); }), ({ const Value t152821 = get(K_68527, NM(97), SITE(102914)); ({ const Value t152822[] = {listed({Value(104.0), Value(102.0), Value(76.0)})}; invoke(t152821, NM(393), SITE(102915), t152822, uint32_t(1)); }); }), Value(0.5)}; invoke(t152817, NM(360), SITE(102916), t152818, uint32_t(3)); }); })}; invoke(t152815, NM(359), SITE(102917), t152816, uint32_t(1)); }); }); set(t152824, NM(49), t152823, SITE(102919)); t152823; }); });
(void)({ const Value t152825 = get(K_68527, NM(127), SITE(102920)); invoke(t152825, NM(148), SITE(102921), nullptr, uint32_t(0)); });
(void)({ const Value t152826 = get(K_68527, NM(127), SITE(102922)); ({ const Value t152827[] = {({ const Value t152828 = P14_68531; ({ const Value t152829[] = {Value(0.0)}; invoke(t152828, NM(300), SITE(102923), t152829, uint32_t(1)); }); }), add(y_68530, Value((0.5 * num(get(T4_68529, NM(361), SITE(102924)))))), Value((17.0 * num(get(T4_68529, NM(361), SITE(102925))))), Value((0.75 * num(get(T4_68529, NM(361), SITE(102926))))), Value(0.0), Value(0.0), Value(G.TAU48_2617)}; invoke(t152826, NM(170), SITE(102927), t152827, uint32_t(7)); }); });
(void)({ const Value t152830 = get(K_68527, NM(127), SITE(102928)); invoke(t152830, NM(74), SITE(102929), nullptr, uint32_t(0)); });
return undefined;
}
// capefarm 88304
Value w11575(const Call& c) { Globals& G = *now_; (void)c;     Value K_70158 = c[0]; Value i_70159 = c[1]; Value T4_70160 = c[2]; 
const Value t157419 = T4_70160; needObject(t157419); Value r_70161 = get(t157419, NM(313), SITE(105677)); Value d_70162 = ({ const Value t157420[] = {T4_70160}; call(G.flip_2745, undefined, t157420, uint32_t(1)); }); double k_70163 = double(i32((num(({ const Value t157421[] = {Value(2.0)}; call(r_70161, undefined, t157421, uint32_t(1)); })) * 3.0)) | i32(0.0)); Value P14_70165 = ({ const Value t157422[] = {K_70158, T4_70160, d_70162}; call(G.P02_2742, undefined, t157422, uint32_t(3)); });
for (Walk t157423(listed({Value((-20.0)), Value(19.0), Value(24.0)})); t157423.next();) { Value a2_70169 = t157423.now();
(void)({ Value t157426 = ({ Value t157424 = get(i_70159, NM(283), SITE(105678)); add(t157424, Value((num(d_70162) * num(a2_70169)))); }); Value t157427 = add(get(i_70159, NM(298), SITE(105679)), Value(2.0)); double t157428 = (11.0 + (3.0 * num(({ const Value t157425[] = {add(a2_70169, Value(60.0))}; call(r_70161, undefined, t157425, uint32_t(1)); })))); double t157429 = double(i32(num(add(get(i_70159, NM(296), SITE(105680)), a2_70169))) & i32(63.0)); f3420(K_70158, TX(7449), t157426, t157427, Value(t157428), Value(t157429), get(T4_70160, NM(366), SITE(105681)), undefined, undefined); });
}
(void)({ Value t157431 = get(T4_70160, NM(366), SITE(105682)); f3582(K_70158, P14_70165, t157431, r_70161, (19.0 + (4.0 * num(({ const Value t157430[] = {Value(3.0)}; call(r_70161, undefined, t157430, uint32_t(1)); })))), k_70163); });
Value Q_70166 = ({ const Value t157432[] = {K_70158, f11576(24.0, K_70158, i_70159, d_70162), add(get(T4_70160, NM(33), SITE(105683)), Value(1.0)), get(T4_70160, NM(361), SITE(105684)), get(T4_70160, NM(92), SITE(105685)), d_70162}; call(G.pen3_1566, undefined, t157432, uint32_t(6)); });
(void)({ Value t157433 = get(T4_70160, NM(366), SITE(105686)); f3582(K_70158, Q_70166, t157433, Value(function(w11577, "", 1, {r_70161}, 2)), 11.0, Jmod((k_70163 + 1.0), 3.0)); });
Value w_70167 = ({ const Value t157434 = T4_70160; ({ const Value t157435[] = {listed({Value(234.0), Value(232.0), Value(222.0)})}; invoke(t157434, NM(366), SITE(105687), t157435, uint32_t(1)); }); });
(void)({ const Value t157436 = P14_70165; ({ const Value t157437[] = {Value((-15.8)), Value(0.0), Value(0.7), Value(3.4), w_70167}; invoke(t157436, NM(259), SITE(105688), t157437, uint32_t(5)); }); });
(void)({ const Value t157438 = P14_70165; ({ const Value t157439[] = {Value((-13.8)), Value(0.0), Value(0.7), Value(3.4), w_70167}; invoke(t157438, NM(259), SITE(105689), t157439, uint32_t(5)); }); });
(void)({ const Value t157440 = P14_70165; ({ const Value t157441[] = {listed({listed({Value((-16.0)), Value(3.4)}), listed({Value((-15.4)), Value(4.6), Value((-14.4)), Value(4.6)}), listed({Value((-13.4)), Value(4.6), Value((-12.9)), Value(3.4)})}), w_70167}; invoke(t157440, NM(596), SITE(105690), t157441, uint32_t(2)); }); });
(void)({ const Value t157442 = P14_70165; ({ const Value t157443[] = {listed({listed({Value((-14.8)), Value(3.2)}), listed({Value((-14.6)), Value(2.5)}), listed({Value((-14.0)), Value(2.5)}), listed({Value((-13.95)), Value(3.2)})}), ({ const Value t157444 = T4_70160; ({ const Value t157445[] = {listed({Value(112.0), Value(92.0), Value(62.0)})}; invoke(t157444, NM(366), SITE(105691), t157445, uint32_t(1)); }); })}; invoke(t157442, NM(129), SITE(105692), t157443, uint32_t(2)); }); });
(void)({ const Value t157446 = P14_70165; ({ const Value t157447[] = {listed({listed({listed({Value((-34.0)), Value(0.8)}), listed({Value((-17.0)), Value(0.8)})}), listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-34.0)), Value(0.9)})})}), w_70167, Value(Jmax(1.0, (0.3 * num(get(T4_70160, NM(361), SITE(105693))))))}; invoke(t157446, NM(372), SITE(105694), t157447, uint32_t(3)); }); });
if (less(get(get(K_70158, NM(97), SITE(105695)), NM(79), SITE(105696)), Value(0.01), 1)) {
(void)({ const Value t157448[] = {K_70158, P14_70165, listed({listed({Value((-1.6)), Value(2.6)}), listed({Value(1.6), Value(2.6)})}), G.WARM17_2738, Value(1.0), Value(2.6)}; call(G.lampRow_1616, undefined, t157448, uint32_t(6)); });
}
return undefined;
}
// function 88968
Value w11640(const Call& c) { (void)c;   const Value K_70635 = c.fn->held_()[0]; const Value i_70636 = c.fn->held_()[1]; const Value P14_70638 = c.fn->held_()[2];   
(void)({ const Value t159057 = K_70635; ({ const Value t159058[] = {TX(988), ({ Value t159059 = get(i_70636, NM(283), SITE(106617)); add(t159059, Value((num(get(P14_70638, NM(121), SITE(106618))) * 13.0))); }), Value((num(get(i_70636, NM(298), SITE(106619))) - 0.5)), made(SHAPE(1801), {Value(1.0), get(K_70635, NM(90), SITE(106620)), TX(7508), Value(0.86)})}; invoke(t159057, NM(923), SITE(106621), t159058, uint32_t(4)); }); });
(void)({ const Value t159060 = K_70635; ({ const Value t159061[] = {TX(988), ({ Value t159062 = get(i_70636, NM(283), SITE(106622)); add(t159062, Value((num(get(P14_70638, NM(121), SITE(106623))) * 16.6))); }), Value((num(get(i_70636, NM(298), SITE(106624))) - 0.5)), made(SHAPE(1802), {Value((-1.0)), add(get(K_70635, NM(90), SITE(106625)), Value(2.0)), TX(6119), Value(0.86), Value(0.7)})}; invoke(t159060, NM(923), SITE(106626), t159061, uint32_t(4)); }); });
(void)({ double t159064 = ({ Value t159063 = get(i_70636, NM(283), SITE(106627)); (num(t159063) - (num(get(P14_70638, NM(121), SITE(106628))) * 4.0)); }); double t159065 = (num(get(i_70636, NM(298), SITE(106629))) - 1.0); Value t159066 = get(i_70636, NM(296), SITE(106630)); f3613(K_70635, Value(t159064), Value(t159065), t159066, get(P14_70638, NM(121), SITE(106631)), undefined); });
(void)({ double t159068 = ({ Value t159067 = get(i_70636, NM(283), SITE(106632)); (num(t159067) - (num(get(P14_70638, NM(121), SITE(106633))) * 5.4)); }); double t159069 = (num(get(i_70636, NM(298), SITE(106634))) - 1.0); Value t159070 = add(get(i_70636, NM(296), SITE(106635)), Value(1.0)); f3613(K_70635, Value(t159068), Value(t159069), t159070, Value((-num(get(P14_70638, NM(121), SITE(106636))))), undefined); });
return undefined;
}
// runners 89051
Value w11651(const Call& c) { Globals& G = *now_; (void)c;     Value K_70702 = c[0]; Value q2_70703 = c[1]; Value T4_70704 = c[2]; 
double dir_70705 = (less(({ const Value t159180 = T4_70704; ({ const Value t159181[] = {Value(1.0)}; invoke(t159180, NM(313), SITE(106716), t159181, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t159183 = listOf(({ const Value t159182[] = {K_70702, T4_70704, Value(4.6), Value(38.0)}; call(G.pace2_2770, undefined, t159182, uint32_t(4)); })); Value u_70706 = element(t159183, 0.0); Value a2_70707 = element(t159183, 1.0); double n3_70708 = (4.0 + double(i32((num(({ const Value t159184 = T4_70704; ({ const Value t159185[] = {Value(2.0)}; invoke(t159184, NM(313), SITE(106717), t159185, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); Value S37_70709 = listed({TX(7529), TX(7530), TX(7531), TX(7532), TX(7465)});
(void)({ const Value t159186[] = {K_70702, a2_70707, Value(function(w11652, "", 0, {Value(n3_70708), K_70702, q2_70703, Value(dir_70705), u_70706, S37_70709}, 2))}; call(G.faded_2771, undefined, t159186, uint32_t(3)); });
return undefined;
}
// dunes 89279
Value w11687(const Call& c) { Globals& G = *now_; (void)c;     Value X_70896 = c[0]; Value z_70897 = c[1]; Value base9_70898 = c[2]; Value k_70899 = c[3]; Value sd_70900 = c[4]; 
if (less(z_70897, Value(60.0), 0)) {
return base9_70898;
}
Value n3_70901 = ({ const Value t159642[] = {sd_70900, k_70899, X_70896, z_70897}; call(G.roll2_2785, undefined, t159642, uint32_t(4)); }); double W6_70902 = 410.0; double u_70903 = (({ double t159647 = ({ double t159645 = ({ double t159643 = (num(z_70897) * 0.86); (t159643 + (num(X_70896) * 0.62)); }); (t159645 + (60.0 * num(({ const Value t159644[] = {sd_70900, Value(612.0), Value((num(X_70896) / 900.0))}; call(G.noise_29, undefined, t159644, uint32_t(3)); })))); }); (t159647 + (46.0 * num(({ const Value t159646[] = {sd_70900, Value(613.0), Value((num(z_70897) / 700.0))}; call(G.noise_29, undefined, t159646, uint32_t(3)); })))); }) / W6_70902); double a2_70904 = (1.0 - std::fabs((((u_70903 - std::floor(u_70903)) * 2.0) - 1.0))); double tall_70905 = (14.0 + (7.0 * num(({ const Value t159648[] = {sd_70900, Value(614.0), Value(((std::floor(u_70903) * 3.7) + (num(X_70896) / 5200.0)))}; call(G.noise_29, undefined, t159648, uint32_t(3)); })))); double far6_70906 = (less(z_70897, Value(4000.0), 1) ? 1.6 : 1.0);
return Value(({ double t159653 = (num(add(base9_70898, Value(({ double t159652 = ({ double t159651 = ((tall_70905 * far6_70906) * num(({ const Value t159649[] = {z_70897, Value(60.0), Value(130.0)}; call(G.ease_27, undefined, t159649, uint32_t(3)); }))); (t159651 * num(({ const Value t159650[] = {Value(a2_70904), Value(0.16), Value(1.0)}; call(G.ease_27, undefined, t159650, uint32_t(3)); }))); }); (t159652 * (0.84 + (0.22 * num(n3_70901)))); })))) - 2.0); (t159653 + (less(z_70897, Value(9000.0), 1) ? (30.0 * num(n3_70901)) : 0.0)); }));
}
// hills2 89303
Value w11690(const Call& c) { Globals& G = *now_; (void)c;     Value X_70934 = c[0]; Value z_70935 = c[1]; Value base9_70936 = c[2]; Value k_70937 = c[3]; Value sd_70938 = c[4]; 
Value n3_70939 = ({ const Value t159691[] = {sd_70938, k_70937, X_70934, z_70935}; call(G.roll2_2785, undefined, t159691, uint32_t(4)); }); double off3_70940 = Jmax(0.0, (num(z_70935) - 45.0));
return Value((num(({ Value t159698 = ({ Value t159695 = add(base9_70936, Value(((num(({ const Value t159692[] = {Value(off3_70940), Value(10.0), Value(220.0)}; call(G.ease_27, undefined, t159692, uint32_t(3)); })) * 7.0) * num(n3_70939)))); add(t159695, Value(({ Value t159694 = ({ const Value t159693[] = {z_70935, Value(120.0), Value(1800.0)}; call(G.ease_27, undefined, t159693, uint32_t(3)); }); (num(t159694) * (16.0 + (74.0 * num(add(n3_70939, Value(0.2)))))); }))); }); add(t159698, Value(({ Value t159697 = ({ const Value t159696[] = {z_70935, Value(1500.0), Value(15000.0)}; call(G.ease_27, undefined, t159696, uint32_t(3)); }); (num(t159697) * (120.0 + (330.0 * num(n3_70939)))); }))); })) - 1.2));
}
// sawgrass 92084
Value w11881(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71537 = c[0]; 
Value m3_71538 = Value(array());
{ double i_71539 = 0.0;
for (; (i_71539 < 12.0); (i_71539 = (i_71539 + 1.0))) {
{
double a2_71540 = ({ double t160876 = ((-0.5) + (i_71539 / 11.0)); (t160876 + (0.12 * (num(({ const Value t160875[] = {s2_71537, Value(i_71539)}; call(G.hash_28, undefined, t160875, uint32_t(2)); })) - 0.5))); }); double L2_71541 = (0.66 + (0.34 * num(({ const Value t160877[] = {s2_71537, Value(i_71539), Value(2.0)}; call(G.hash_28, undefined, t160877, uint32_t(3)); })))); double x_71542 = (std::sin(a2_71540) * L2_71541); double y_71543 = (std::cos(a2_71540) * L2_71541);
(void)({ const Value t160878 = m3_71538; ({ const Value t160879[] = {listed({listed({Value(((a2_71540 * 0.12) - 0.011)), Value(0.0)}), listed({Value(((x_71542 * 0.5) - 0.008)), Value((y_71543 * 0.62))}), listed({Value((x_71542 * 1.05)), Value(y_71543)}), listed({Value(((x_71542 * 0.5) + 0.012)), Value((y_71543 * 0.6))}), listed({Value(((a2_71540 * 0.12) + 0.012)), Value(0.0)})})}; invoke(t160878, NM(5), SITE(107680), t160879, uint32_t(1)); }); });
}
} }
return ({ const Value t160880[] = {m3_71538}; call(G.many_1576, undefined, t160880, uint32_t(1)); });
}
// function 92968
Value w11945(const Call& c) { (void)c;   const Value a2_71949 = c.fn->held_()[0]; const Value w_71950 = c.fn->held_()[1]; const Value h4_71951 = c.fn->held_()[2];  Value __71953 = c[0]; Value e_71954 = c[1]; 
return listed({listed({Value(({ double t162172 = (num(a2_71949) - (num(w_71950) * 0.5)); (t162172 + ((num(e_71954) * num(w_71950)) / 6.0)); })), Value((2.5 * num(h4_71951)))}), listed({Value(({ double t162173 = (num(a2_71949) - (num(w_71950) * 0.16)); (t162173 + (((num(e_71954) * num(w_71950)) * 0.32) / 6.0)); })), Value((5.4 * num(h4_71951)))})});
}
// rail_ 93169
double f11961(double x_72087) { 
return (6.0 + ((15.0 * (0.5 + (0.5 * std::cos(((x_72087 + 62.0) * 0.115))))) * (1.0 - ((x_72087 + 62.0) / 150.0))));
}
// truckstop 93272
Value w11966(const Call& c) { Globals& G = *now_; (void)c;     Value K_72147 = c[0]; Value i_72148 = c[1]; Value T4_72149 = c[2]; 
Value P14_72150 = ({ const Value t162900[] = {K_72147, i_72148, T4_72149}; call(G.begin2_2871, undefined, t162900, uint32_t(3)); }); Value q2_72151 = ({ const Value t162901 = T4_72149; ({ const Value t162902[] = {listed({Value(226.0), Value(222.0), Value(210.0)})}; invoke(t162901, NM(366), SITE(108852), t162902, uint32_t(1)); }); }); const Value t162903 = K_72147; needObject(t162903); Value L2_72152 = get(t162903, NM(97), SITE(108853));
(void)({ const Value t162904 = P14_72150; ({ const Value t162905[] = {Value((-10.0)), Value(0.0), Value(24.0), Value(4.6), q2_72151}; invoke(t162904, NM(259), SITE(108854), t162905, uint32_t(5)); }); });
(void)({ const Value t162906 = P14_72150; ({ const Value t162907[] = {Value((-10.0)), Value(3.4), Value(24.0), Value(1.2), ({ const Value t162908 = T4_72149; ({ const Value t162909[] = {listed({Value(188.0), Value(66.0), Value(58.0)})}; invoke(t162908, NM(366), SITE(108855), t162909, uint32_t(1)); }); })}; invoke(t162906, NM(259), SITE(108856), t162907, uint32_t(5)); }); });
(void)({ const Value t162910 = P14_72150; ({ const Value t162911[] = {TX(7690), Value(2.0), Value(3.66), Value(0.8), ({ const Value t162912 = K_72147; ({ const Value t162913[] = {G.WHITE26_2860, Value(0.95)}; invoke(t162912, NM(359), SITE(108857), t162913, uint32_t(2)); }); })}; invoke(t162910, NM(60), SITE(108858), t162911, uint32_t(5)); }); });
(void)({ const Value t162914 = P14_72150; ({ const Value t162915[] = {Value((-8.0)), Value(0.8), Value(14.0), Value(2.0), ({ const Value t162916 = K_72147; ({ const Value t162917[] = {({ const Value t162918 = K_72147; ({ const Value t162919[] = {({ const Value t162920 = L2_72152; ({ const Value t162921[] = {listed({Value(88.0), Value(106.0), Value(112.0)})}; invoke(t162920, NM(393), SITE(108859), t162921, uint32_t(1)); }); }), G.WARM18_2861, Value((0.85 * num(get(L2_72152, NM(79), SITE(108860)))))}; invoke(t162918, NM(360), SITE(108861), t162919, uint32_t(3)); }); })}; invoke(t162916, NM(359), SITE(108862), t162917, uint32_t(1)); }); })}; invoke(t162914, NM(259), SITE(108863), t162915, uint32_t(5)); }); });
(void)({ const Value t162922 = P14_72150; ({ const Value t162923[] = {listed({listed({listed({Value(24.0), Value(0.0)}), listed({Value(24.0), Value(25.0)})}), listed({listed({Value(27.0), Value(0.0)}), listed({Value(27.0), Value(25.0)})})}), ({ const Value t162924 = T4_72149; ({ const Value t162925[] = {listed({Value(170.0), Value(174.0), Value(176.0)})}; invoke(t162924, NM(366), SITE(108864), t162925, uint32_t(1)); }); }), Value(1.4)}; invoke(t162922, NM(372), SITE(108865), t162923, uint32_t(3)); }); });
(void)({ const Value t162926 = P14_72150; ({ const Value t162927[] = {Value(19.0), Value(22.0), Value(13.0), Value(8.0), ({ const Value t162928 = T4_72149; ({ const Value t162929[] = {listed({Value(52.0), Value(92.0), Value(128.0)})}; invoke(t162928, NM(366), SITE(108866), t162929, uint32_t(1)); }); })}; invoke(t162926, NM(259), SITE(108867), t162927, uint32_t(5)); }); });
(void)({ const Value t162930[] = {K_72147, P14_72150, TX(6904), Value(25.5), Value(26.4), Value(2.6), get(G.NEON2_1561, NM(873), SITE(108868))}; call(G.neonText_1569, undefined, t162930, uint32_t(7)); });
(void)({ const Value t162931[] = {K_72147, P14_72150, TX(7691), Value(25.5), Value(23.4), Value(1.9), get(G.NEON2_1561, NM(445), SITE(108869))}; call(G.neonText_1569, undefined, t162931, uint32_t(7)); });
(void)({ const Value t162932[] = {K_72147, i_72148, Value((num(get(i_72148, NM(298), SITE(108870))) - 5.0)), listed({listed({Value((-32.0)), TX(6907), TX(6480), Value(1.0)}), listed({Value((-52.0)), TX(2141), TX(7692), Value(1.0)}), listed({Value(38.0), TX(6907), TX(6307), Value((-1.0))})})}; call(G.cars4_2874, undefined, t162932, uint32_t(4)); });
(void)({ const Value t162933[] = {K_72147, P14_72150, listed({listed({Value((-10.0)), Value(5.0)}), listed({Value(2.0), Value(5.0)}), listed({Value(14.0), Value(5.0)})}), G.WHITE26_2860}; call(G.lampRow_1616, undefined, t162933, uint32_t(4)); });
return undefined;
}
// fruitstand 93824
Value w12026(const Call& c) { Globals& G = *now_; (void)c;     Value K_72570 = c[0]; Value q2_72571 = c[1]; Value T4_72572 = c[2]; 
Value P14_72573 = ({ const Value t164077[] = {K_72570, T4_72572}; call(G.small6_2872, undefined, t164077, uint32_t(2)); }); Value f3_72574 = get(T4_72572, NM(74), SITE(109643)); const Value t164078 = T4_72572; needObject(t164078); Value r_72575 = get(t164078, NM(313), SITE(109644));
(void)({ const Value t164079 = T4_72572; ({ const Value t164080[] = {get(T4_72572, NM(0), SITE(109645)), get(T4_72572, NM(33), SITE(109646)), Value(3.0)}; invoke(t164079, NM(82), SITE(109647), t164080, uint32_t(3)); }); });
(void)({ const Value t164081 = P14_72573; ({ const Value t164082[] = {listed({listed({listed({Value((-2.4)), Value(0.0)}), listed({Value((-2.4)), Value(2.5)})}), listed({listed({Value(2.4), Value(0.0)}), listed({Value(2.4), Value(2.5)})})}), ({ const Value t164083[] = {listed({Value(170.0), Value(148.0), Value(118.0)})}; call(f3_72574, undefined, t164083, uint32_t(1)); }), Value(1.6)}; invoke(t164081, NM(372), SITE(109648), t164082, uint32_t(3)); }); });
(void)({ const Value t164084 = P14_72573; ({ const Value t164085[] = {listed({listed({Value((-2.9)), Value(2.4)}), listed({Value((-2.5)), Value(3.1)}), listed({Value(2.7), Value(3.1)}), listed({Value(3.0), Value(2.4)})}), ({ const Value t164086[] = {listed({Value(92.0), Value(146.0), Value(104.0)})}; call(f3_72574, undefined, t164086, uint32_t(1)); })}; invoke(t164084, NM(129), SITE(109649), t164085, uint32_t(2)); }); });
{ double e_72576 = 0.0;
for (; (e_72576 < 6.0); (e_72576 = (e_72576 + 1.0))) {
if (truthy(double(i32(e_72576) & i32(1.0)))) {
(void)({ const Value t164088 = P14_72573; ({ const Value t164089[] = {listed({listed({Value(((-2.9) + (e_72576 * 0.98))), Value(2.4)}), listed({Value(((-2.5) + (e_72576 * 0.87))), Value(3.1)}), listed({Value(((-2.5) + ((e_72576 + 1.0) * 0.87))), Value(3.1)}), listed({Value(((-2.9) + ((e_72576 + 1.0) * 0.98))), Value(2.4)})}), ({ const Value t164090[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(f3_72574, undefined, t164090, uint32_t(1)); }), Value(false)}; invoke(t164088, NM(129), SITE(109650), t164089, uint32_t(3)); }); });
}
} }
(void)({ const Value t164091 = K_72570; ({ const Value t164092[] = {add(get(q2_72571, NM(283), SITE(109651)), Value(0.4)), add(get(q2_72571, NM(298), SITE(109652)), Value(0.6)), ({ Obj* t164093 = object(3); copyInto(t164093, ({ const Value t164094 = K_72570; ({ const Value t164095[] = {get(q2_72571, NM(302), SITE(109653))}; invoke(t164094, NM(466), SITE(109654), t164095, uint32_t(1)); }); })); t164093->put(NM(183), Value(2.0)); t164093->put(NM(168), TX(7734)); Value{t164093}; })}; invoke(t164091, NM(312), SITE(109655), t164092, uint32_t(3)); }); });
(void)({ const Value t164096 = P14_72573; ({ const Value t164097[] = {Value((-2.3)), Value(0.0), Value(4.6), Value(0.95), ({ const Value t164098[] = {listed({Value(196.0), Value(170.0), Value(132.0)})}; call(f3_72574, undefined, t164098, uint32_t(1)); })}; invoke(t164096, NM(259), SITE(109656), t164097, uint32_t(5)); }); });
{ double e_72577 = 0.0;
for (; (e_72577 < 11.0); (e_72577 = (e_72577 + 1.0))) {
(void)({ const Value t164100 = P14_72573; ({ const Value t164101[] = {Value(((-2.05) + (e_72577 * 0.41))), Value((1.08 + (double(i32(e_72577) & i32(1.0)) * 0.1))), Value(0.17), ({ const Value t164102[] = {({ Value t164103 = listed({listed({Value(230.0), Value(142.0), Value(58.0)}), listed({Value(234.0), Value(206.0), Value(92.0)}), listed({Value(128.0), Value(156.0), Value(78.0)}), listed({Value(206.0), Value(88.0), Value(66.0)})}); element(t164103, Jmod(double(i32((e_72577 / 3.0)) | i32(0.0)), 4.0)); })}; call(f3_72574, undefined, t164102, uint32_t(1)); }), Value(false)}; invoke(t164100, NM(130), SITE(109657), t164101, uint32_t(5)); }); });
} }
(void)({ const Value t164104 = P14_72573; ({ const Value t164105[] = {Value((-1.8)), Value(1.9), Value(3.6), Value(0.5), ({ const Value t164106[] = {listed({Value(240.0), Value(234.0), Value(214.0)})}; call(f3_72574, undefined, t164106, uint32_t(1)); })}; invoke(t164104, NM(259), SITE(109658), t164105, uint32_t(5)); }); });
(void)({ const Value t164107 = P14_72573; ({ const Value t164108[] = {({ Value t164110 = listed({TX(7735), TX(7736), TX(7737), TX(7738)}); element(t164110, double(i32((num(({ const Value t164109[] = {Value(1.0)}; call(r_72575, undefined, t164109, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(2.02), Value(0.34), ({ const Value t164111 = K_72570; ({ const Value t164112[] = {listed({Value(150.0), Value(52.0), Value(40.0)})}; invoke(t164111, NM(359), SITE(109659), t164112, uint32_t(1)); }); })}; invoke(t164107, NM(60), SITE(109660), t164108, uint32_t(5)); }); });
(void)({ const Value t164113[] = {K_72570, made(SHAPE(534), {TX(1297), Value((num(get(q2_72571, NM(283), SITE(109661))) - 6.4)), Value(1.0), Value(0.0), Value(5.4), ({ Value t164114 = G.COATS5_2876; element(t164114, double(i32(num(get(q2_72571, NM(302), SITE(109662)))) & i32(7.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(q2_72571, NM(298), SITE(109663))) - 0.4)), (less(get(q2_72571, NM(298), SITE(109666)), Value(52.0), 0) ? get(get(K_72570, NM(308), SITE(109664)), NM(481), SITE(109665)) : Value(function(w12027, "", 1, {K_72570, q2_72571}, 2)))}; call(G.park_2875, undefined, t164113, uint32_t(4)); });
return undefined;
}
// dominopark 95162
Value w12105(const Call& c) { Globals& G = *now_; (void)c;     Value K_73024 = c[0]; Value i_73025 = c[1]; Value T4_73026 = c[2]; 
Value P14_73027 = ({ const Value t165270[] = {K_73024, i_73025, T4_73026}; call(G.PT3_2936, undefined, t165270, uint32_t(3)); }); Value mat5_73028 = ({ const Value t165271[] = {K_73024}; call(G.near6_1563, undefined, t165271, uint32_t(1)); }); Value post2_73029 = ({ const Value t165272[] = {listed({Value(104.0), Value(72.0), Value(60.0)})}; call(mat5_73028, undefined, t165272, uint32_t(1)); }); Value tile_73030 = ({ const Value t165273[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_73028, undefined, t165273, uint32_t(1)); });
(void)({ const Value t165274 = P14_73027; ({ const Value t165275[] = {Value((-21.0)), Value(0.1), Value(42.0), Value(0.3), ({ const Value t165276[] = {listed({Value(196.0), Value(128.0), Value(96.0)})}; call(mat5_73028, undefined, t165276, uint32_t(1)); })}; invoke(t165274, NM(259), SITE(110367), t165275, uint32_t(5)); }); });
(void)({ const Value t165277 = P14_73027; ({ const Value t165278[] = {Value((-20.0)), Value(0.3), Value(40.0), Value(3.4), ({ const Value t165279[] = {listed({Value(226.0), Value(196.0), Value(146.0)})}; call(mat5_73028, undefined, t165279, uint32_t(1)); })}; invoke(t165277, NM(259), SITE(110368), t165278, uint32_t(5)); }); });
(void)({ const Value t165280 = P14_73027; ({ const Value t165281[] = {Value((-14.0)), Value(2.0), Value(1.1), ({ const Value t165282[] = {listed({Value(240.0), Value(186.0), Value(76.0)})}; call(mat5_73028, undefined, t165282, uint32_t(1)); }), Value(false)}; invoke(t165280, NM(130), SITE(110369), t165281, uint32_t(5)); }); });
(void)({ const Value t165283 = P14_73027; ({ const Value t165284[] = {({ const Value t165285 = global(NM(319), SITE(110370)); ({ const Value t165286[] = {made(SHAPE(14), {Value(10.0)}), Value(function(w12106, "", 2, {}, 2))}; invoke(t165285, NM(320), SITE(110371), t165286, uint32_t(2)); }); }), ({ const Value t165287[] = {listed({Value(240.0), Value(186.0), Value(76.0)})}; call(mat5_73028, undefined, t165287, uint32_t(1)); }), Value(1.4)}; invoke(t165283, NM(372), SITE(110372), t165284, uint32_t(3)); }); });
(void)({ const Value t165288 = P14_73027; ({ const Value t165289[] = {listed({listed({Value((-9.0)), Value(1.0)}), listed({Value((-8.6)), Value(2.1), Value((-7.8)), Value(1.8)}), listed({Value((-7.0)), Value(2.3), Value((-6.8)), Value(1.5)}), listed({Value((-7.0)), Value(0.7), Value((-7.8)), Value(1.0)}), listed({Value((-8.6)), Value(0.5), Value((-9.0)), Value(1.0)})}), ({ const Value t165290[] = {listed({Value(150.0), Value(84.0), Value(54.0)})}; call(mat5_73028, undefined, t165290, uint32_t(1)); })}; invoke(t165288, NM(596), SITE(110373), t165289, uint32_t(2)); }); });
(void)({ const Value t165291 = P14_73027; ({ const Value t165292[] = {listed({listed({listed({Value((-7.0)), Value(1.6)}), listed({Value((-4.8)), Value(2.4)})})}), ({ const Value t165293[] = {listed({Value(92.0), Value(62.0), Value(48.0)})}; call(mat5_73028, undefined, t165293, uint32_t(1)); }), Value(2.4)}; invoke(t165291, NM(372), SITE(110374), t165292, uint32_t(3)); }); });
{ double e_73036 = 0.0;
for (; (e_73036 < 6.0); (e_73036 = (e_73036 + 1.0))) {
(void)({ const Value t165295 = P14_73027; ({ const Value t165296[] = {listed({listed({Value((2.0 + (e_73036 * 2.4))), Value(0.5)}), listed({Value((2.4 + (e_73036 * 2.4))), Value((2.2 + double(i32(e_73036) & i32(1.0)))), Value((4.4 + (e_73036 * 2.4))), Value(0.5)})}), ({ const Value t165297[] = {({ Value t165298 = listed({listed({Value(72.0), Value(140.0), Value(158.0)}), listed({Value(112.0), Value(168.0), Value(116.0)})}); element(t165298, double(i32(e_73036) & i32(1.0))); })}; call(mat5_73028, undefined, t165297, uint32_t(1)); }), Value(false)}; invoke(t165295, NM(596), SITE(110375), t165296, uint32_t(3)); }); });
} }
for (Walk t165299(listed({Value((-20.0)), Value((-10.0)), Value(0.0), Value(10.0), Value(20.0)})); t165299.next();) { Value a2_73037 = t165299.now();
(void)({ const Value t165300 = P14_73027; ({ const Value t165301[] = {listed({listed({listed({a2_73037, Value(0.3)}), listed({a2_73037, Value(4.0)})})}), post2_73029, Value(Jmax(1.6, (0.34 * num(get(P14_73027, NM(361), SITE(110376))))))}; invoke(t165300, NM(372), SITE(110377), t165301, uint32_t(3)); }); });
}
(void)({ const Value t165302 = P14_73027; ({ const Value t165303[] = {listed({listed({Value((-22.0)), Value(3.9)}), listed({Value((-20.0)), Value(5.8)}), listed({Value(20.0), Value(5.8)}), listed({Value(22.0), Value(3.9)})}), tile_73030}; invoke(t165302, NM(129), SITE(110378), t165303, uint32_t(2)); }); });
if (less(get(P14_73027, NM(361), SITE(110379)), Value(3.0), 1)) {
(void)({ const Value t165304 = P14_73027; ({ const Value t165305[] = {({ const Value t165306 = global(NM(319), SITE(110380)); ({ const Value t165307[] = {made(SHAPE(14), {Value(27.0)}), Value(function(w12107, "", 2, {}, 2))}; invoke(t165306, NM(320), SITE(110381), t165307, uint32_t(2)); }); }), ({ const Value t165308[] = {K_73024, Value(0.14)}; call(G.dark3_2937, undefined, t165308, uint32_t(2)); }), Value(0.8)}; invoke(t165304, NM(372), SITE(110382), t165305, uint32_t(3)); }); });
}
double H5_73031 = 58.4; bool on13_73032 = ((less(get(get(K_73024, NM(310), SITE(110383)), NM(89), SITE(110384)), Value(8.0), 1) && less(get(get(K_73024, NM(310), SITE(110385)), NM(89), SITE(110386)), Value(21.0), 0)) && less(get(get(K_73024, NM(309), SITE(110387)), NM(293), SITE(110388)), Value(0.4), 0));
{ double e_73040 = 0.0;
for (; (e_73040 < 5.0); (e_73040 = (e_73040 + 1.0))) {
{
double a2_73041 = ((-16.0) + (e_73040 * 8.0));
(void)({ const Value t165310 = P14_73027; ({ const Value t165311[] = {Value((a2_73041 - 0.8)), Value(0.9), Value(1.6), Value(0.12), ({ const Value t165312[] = {listed({Value(92.0), Value(128.0), Value(96.0)})}; call(mat5_73028, undefined, t165312, uint32_t(1)); })}; invoke(t165310, NM(259), SITE(110389), t165311, uint32_t(5)); }); });
(void)({ const Value t165313 = P14_73027; ({ const Value t165314[] = {listed({listed({listed({Value(a2_73041), Value(0.2)}), listed({Value(a2_73041), Value(0.9)})})}), post2_73029, Value(2.0)}; invoke(t165313, NM(372), SITE(110390), t165314, uint32_t(3)); }); });
if (on13_73032) {
{
(void)({ const Value t165315[] = {K_73024, P14_73027, Value((num(add(get(i_73025, NM(283), SITE(110391)), Value(a2_73041))) - 1.15)), Value(H5_73031), ({ Obj* t165316 = object(6); copyInto(t165316, ({ const Value t165317 = K_73024; ({ const Value t165318[] = {({ Value t165319 = get(i_73025, NM(296), SITE(110392)); add(t165319, Value((e_73040 * 4.0))); })}; invoke(t165317, NM(466), SITE(110393), t165318, uint32_t(1)); }); })); t165316->put(NM(94), TX(877)); t165316->put(NM(649), TX(939)); t165316->put(NM(121), Value(1.0)); t165316->put(NM(183), Value(double(i32(e_73040) & i32(1.0)))); t165316->put(NM(168), TX(7758)); Value{t165316}; })}; call(G.folkAt_2942, undefined, t165315, uint32_t(5)); });
(void)({ const Value t165320[] = {K_73024, P14_73027, add(add(get(i_73025, NM(283), SITE(110394)), Value(a2_73041)), Value(1.15)), Value(H5_73031), ({ Obj* t165321 = object(6); copyInto(t165321, ({ const Value t165322 = K_73024; ({ const Value t165323[] = {add(({ Value t165324 = get(i_73025, NM(296), SITE(110395)); add(t165324, Value((e_73040 * 4.0))); }), Value(1.0))}; invoke(t165322, NM(466), SITE(110396), t165323, uint32_t(1)); }); })); t165321->put(NM(94), TX(877)); t165321->put(NM(649), TX(939)); t165321->put(NM(121), Value((-1.0))); t165321->put(NM(183), Value(1.0)); t165321->put(NM(168), TX(6622)); Value{t165321}; })}; call(G.folkAt_2942, undefined, t165320, uint32_t(5)); });
if (truthy(Jmod(e_73040, 2.0))) {
(void)({ const Value t165325[] = {K_73024, P14_73027, add(add(get(i_73025, NM(283), SITE(110397)), Value(a2_73041)), Value(2.6)), Value((H5_73031 + 0.4)), ({ Obj* t165326 = object(2); copyInto(t165326, ({ const Value t165327 = K_73024; ({ const Value t165328[] = {add(({ Value t165329 = get(i_73025, NM(296), SITE(110398)); add(t165329, Value((e_73040 * 4.0))); }), Value(2.0))}; invoke(t165327, NM(466), SITE(110399), t165328, uint32_t(1)); }); })); t165326->put(NM(121), Value((-1.0))); Value{t165326}; })}; call(G.folkAt_2942, undefined, t165325, uint32_t(5)); });
}
}
}
}
} }
(void)({ const Value t165330 = P14_73027; ({ const Value t165331[] = {TX(7759), Value(0.0), Value(4.5), Value(0.8), ({ const Value t165332 = K_73024; ({ const Value t165333[] = {listed({Value(250.0), Value(238.0), Value(214.0)}), Value(0.95)}; invoke(t165332, NM(359), SITE(110400), t165333, uint32_t(2)); }); })}; invoke(t165330, NM(60), SITE(110401), t165331, uint32_t(5)); }); });
(void)({ const Value t165334[] = {K_73024, P14_73027, ({ const Value t165335 = listed({Value((-16.0)), Value((-8.0)), Value(0.0), Value(8.0), Value(16.0)}); ({ const Value t165336[] = {Value(function(w12108, "", 1, {}, 2))}; invoke(t165335, NM(41), SITE(110402), t165336, uint32_t(1)); }); }), G.WARM19_2928, Value(1.0), Value(3.0)}; call(G.lampRow_1616, undefined, t165334, uint32_t(6)); });
return undefined;
}
// function 95689
Value w12158(const Call& c) { (void)c;   const double x02_73377 = num(c.fn->held_()[0]);  Value __73399 = c[0]; Value e_73400 = c[1]; 
return Value((num(add(Value(std::ceil((x02_73377 / 45.0))), e_73400)) * 45.0));
}
// canefire 95805
Value w12166(const Call& c) { Globals& G = *now_; (void)c;     Value K_73477 = c[0]; Value i_73478 = c[1]; Value T4_73479 = c[2]; 
Value P14_73480 = ({ const Value t166789[] = {K_73477, T4_73479}; call(G.P04_2935, undefined, t166789, uint32_t(2)); }); const Value t166790 = T4_73479; needObject(t166790); Value m3_73481 = get(t166790, NM(361), SITE(111156)); Value r_73482 = get(t166790, NM(313), SITE(111157)); double on13_73483 = ({ Value t166792 = ({ const Value t166791[] = {K_73477}; call(G.season3_2939, undefined, t166791, uint32_t(1)); }); (num(t166792) * (less(get(get(K_73477, NM(309), SITE(111158)), NM(293), SITE(111159)), Value(0.2), 0) ? 1.0 : 0.0)); });
(void)({ const Value t166793 = P14_73480; ({ const Value t166794[] = {listed({listed({Value((-130.0)), Value(0.0)}), listed({Value((-120.0)), Value(1.8)}), listed({Value(120.0), Value(1.8)}), listed({Value(130.0), Value(0.0)})}), ({ const Value t166795 = T4_73479; ({ const Value t166796[] = {listed({Value(74.0), Value(64.0), Value(56.0)})}; invoke(t166795, NM(366), SITE(111160), t166796, uint32_t(1)); }); }), Value(false)}; invoke(t166793, NM(129), SITE(111161), t166794, uint32_t(3)); }); });
if ((on13_73483 < 0.1)) {
return undefined;
}
double n3_73484 = 26.0;
{ double e_73486 = 0.0;
for (; (e_73486 < n3_73484); (e_73486 = (e_73486 + 1.0))) {
{
double x_73487 = ({ double t166799 = ((-100.0) + (e_73486 * 8.0)); (t166799 + ((num(({ const Value t166798[] = {Value((e_73486 + 80.0))}; call(r_73482, undefined, t166798, uint32_t(1)); })) - 0.5) * 18.0)); }); double g_73488 = (0.5 + (1.5 * num(({ const Value t166800[] = {Value((e_73486 + 120.0))}; call(r_73482, undefined, t166800, uint32_t(1)); })))); double lean4_73489 = (0.6 * std::sin(({ double t166801 = (num(get(K_73477, NM(90), SITE(111162))) * 2.1); (t166801 + (e_73486 * 2.3)); }))); double h4_73490 = ((({ double t166806 = (3.0 + (4.0 * num(({ const Value t166802[] = {Value(e_73486)}; call(r_73482, undefined, t166802, uint32_t(1)); })))); (t166806 + (2.4 * std::sin(({ double t166805 = ({ Value t166804 = get(K_73477, NM(90), SITE(111163)); (num(t166804) * (2.4 + (1.6 * num(({ const Value t166803[] = {Value((e_73486 + 60.0))}; call(r_73482, undefined, t166803, uint32_t(1)); }))))); }); (t166805 + (e_73486 * 1.7)); })))); }) * g_73488) * on13_73483);
(void)({ const Value t166807 = P14_73480; ({ const Value t166808[] = {listed({listed({Value((x_73487 - (3.4 * g_73488))), Value(1.0)}), listed({Value((x_73487 - (1.8 * g_73488))), Value(((h4_73490 * 0.45) + 1.0))}), listed({Value(((x_73487 + lean4_73489) - 0.8)), Value(((h4_73490 * 0.7) + 1.0))}), listed({Value((x_73487 + lean4_73489)), Value((h4_73490 + 1.0))}), listed({Value((x_73487 + (0.9 * g_73488))), Value(((h4_73490 * 0.55) + 1.0))}), listed({Value((x_73487 + (1.9 * g_73488))), Value(((h4_73490 * 0.72) + 1.0))}), listed({Value((x_73487 + (3.4 * g_73488))), Value(1.0)})}), ({ const Value t166809 = K_73477; ({ const Value t166810[] = {listed({Value(255.0), Value((150.0 + (60.0 * num(({ const Value t166811[] = {Value((e_73486 + 40.0))}; call(r_73482, undefined, t166811, uint32_t(1)); }))))), Value(60.0)}), Value(0.85)}; invoke(t166809, NM(359), SITE(111164), t166810, uint32_t(2)); }); }), Value(false)}; invoke(t166807, NM(129), SITE(111165), t166808, uint32_t(3)); }); });
}
} }
(void)({ const Value t166812[] = {K_73477, ({ const Value t166813 = P14_73480; ({ const Value t166814[] = {Value(0.0)}; invoke(t166813, NM(300), SITE(111166), t166814, uint32_t(1)); }); }), ({ const Value t166815 = P14_73480; ({ const Value t166816[] = {Value(4.0)}; invoke(t166815, NM(367), SITE(111167), t166816, uint32_t(1)); }); }), Value((90.0 * num(m3_73481))), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(((0.2 + (0.5 * num(get(get(K_73477, NM(97), SITE(111168)), NM(79), SITE(111169))))) * on13_73483))}; call(G.glow_1567, undefined, t166812, uint32_t(6)); });
Value far6_73485 = ({ const Value t166819 = ({ const Value t166817[] = {Value(((-num(({ const Value t166818 = get(get(K_73477, NM(309), SITE(111170)), NM(398), SITE(111171)); truthy(t166818) ? t166818 : Value(0.0); }))) * 22.0)), Value((-260.0)), Value(260.0)}; call(G.clamp_24, undefined, t166817, uint32_t(3)); }); truthy(t166819) ? t166819 : Value(90.0); });
{ double e_73491 = 0.0;
for (; (e_73491 < 60.0); (e_73491 = (e_73491 + 1.0))) {
{
const Value t166823 = listOf(({ Value t166821 = get(K_73477, NM(90), SITE(111172)); double t166822 = e_73491; f23(t166821, Value(0.012), Value(t166822), get(i_73478, NM(296), SITE(111173))); })); Value u_73492 = element(t166823, 0.0); Value f3_73493 = element(t166823, 1.0); double x_73494 = ({ double t166826 = ({ double t166825 = (num(({ const Value t166824[] = {Value(1.0)}; call(f3_73493, undefined, t166824, uint32_t(1)); })) - 0.5); (t166825 * (150.0 - (60.0 * num(u_73492)))); }); (t166826 + ((num(u_73492) * num(u_73492)) * num(far6_73485))); }); double y_73495 = (3.0 + (Jpow(num(u_73492), 0.85) * 230.0));
(void)({ Value t166838 = get(K_73477, NM(127), SITE(111174)); Value t166839 = ({ const Value t166827 = P14_73480; ({ const Value t166828[] = {Value(x_73494)}; invoke(t166827, NM(300), SITE(111175), t166828, uint32_t(1)); }); }); Value t166840 = ({ const Value t166829 = P14_73480; ({ const Value t166830[] = {Value(y_73495)}; invoke(t166829, NM(367), SITE(111176), t166830, uint32_t(1)); }); }); double t166841 = (({ double t166832 = (14.0 + (6.0 * num(({ const Value t166831[] = {Value(2.0)}; call(f3_73493, undefined, t166831, uint32_t(1)); })))); (t166832 + (44.0 * num(u_73492))); }) * num(m3_73481)); Value t166842 = ({ const Value t166833 = K_73477; ({ const Value t166834[] = {({ const Value t166835 = get(K_73477, NM(97), SITE(111177)); ({ const Value t166836[] = {listed({Value(112.0), Value(102.0), Value(96.0)})}; invoke(t166835, NM(393), SITE(111178), t166836, uint32_t(1)); }); }), get(get(K_73477, NM(97), SITE(111179)), NM(399), SITE(111180)), Value((0.25 + (0.55 * num(u_73492))))}; invoke(t166833, NM(360), SITE(111181), t166834, uint32_t(3)); }); }); double t166843 = ({ double t166837 = ((0.34 * on13_73483) * Jpow((1.0 - num(u_73492)), 1.2)); (t166837 * Jmin(1.0, (num(u_73492) * 14.0))); }); f191(t166838, t166839, t166840, t166841, t166842, Value(t166843), Value(e_73491)); });
}
} }
return undefined;
}
// bigdish 95987
Value w12181(const Call& c) { Globals& G = *now_; (void)c;     Value K_73592 = c[0]; Value i_73593 = c[1]; Value T4_73594 = c[2]; 
Value P14_73595 = ({ const Value t167219[] = {K_73592, T4_73594}; call(G.P04_2935, undefined, t167219, uint32_t(2)); }); const Value t167220 = T4_73594; needObject(t167220); Value mat5_73596 = get(t167220, NM(366), SITE(111355)); Value m3_73597 = get(t167220, NM(361), SITE(111356)); Value w_73598 = ({ const Value t167221[] = {listed({Value(238.0), Value(238.0), Value(234.0)})}; call(mat5_73596, undefined, t167221, uint32_t(1)); }); Value g_73599 = ({ const Value t167222[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; call(mat5_73596, undefined, t167222, uint32_t(1)); }); double a2_73600 = (0.5 + (0.24 * std::sin(num(({ double t167223 = (num(get(K_73592, NM(90), SITE(111357))) * 0.01); add(Value(t167223), get(i_73593, NM(296), SITE(111358))); }))))); const Value t167224 = K_73592; needObject(t167224); Value c2_73601 = get(t167224, NM(127), SITE(111359));
(void)({ const Value t167225 = P14_73595; ({ const Value t167226[] = {Value((-8.0)), Value(0.0), Value(16.0), Value(5.0), ({ const Value t167227[] = {listed({Value(222.0), Value(218.0), Value(206.0)})}; call(mat5_73596, undefined, t167227, uint32_t(1)); })}; invoke(t167225, NM(259), SITE(111360), t167226, uint32_t(5)); }); });
(void)({ const Value t167228 = P14_73595; ({ const Value t167229[] = {Value((-5.0)), Value(1.4), Value(10.0), Value(1.8), ({ const Value t167230[] = {K_73592, Value(0.4)}; call(G.pane2_1565, undefined, t167230, uint32_t(2)); })}; invoke(t167228, NM(259), SITE(111361), t167229, uint32_t(5)); }); });
(void)({ const Value t167231 = P14_73595; ({ const Value t167232[] = {listed({listed({Value((-3.0)), Value(5.0)}), listed({Value((-1.2)), Value(12.0)}), listed({Value(1.2), Value(12.0)}), listed({Value(3.0), Value(5.0)})}), g_73599}; invoke(t167231, NM(129), SITE(111362), t167232, uint32_t(2)); }); });
(void)({ const Value t167233 = c2_73601; invoke(t167233, NM(54), SITE(111363), nullptr, uint32_t(0)); });
(void)({ const Value t167234 = c2_73601; ({ const Value t167235[] = {({ const Value t167236 = P14_73595; ({ const Value t167237[] = {Value(0.0)}; invoke(t167236, NM(300), SITE(111364), t167237, uint32_t(1)); }); }), ({ const Value t167238 = P14_73595; ({ const Value t167239[] = {Value(12.2)}; invoke(t167238, NM(367), SITE(111365), t167239, uint32_t(1)); }); })}; invoke(t167234, NM(120), SITE(111366), t167235, uint32_t(2)); }); });
(void)({ const Value t167240 = c2_73601; ({ const Value t167241[] = {Value((-a2_73600))}; invoke(t167240, NM(124), SITE(111367), t167241, uint32_t(1)); }); });
Value D9_73602 = ({ const Value t167242[] = {K_73592, Value(0.0), Value(0.0), Value((num(m3_73597) * 0.62)), get(T4_73594, NM(92), SITE(111368))}; call(G.pen3_1566, undefined, t167242, uint32_t(5)); });
(void)({ const Value t167243 = D9_73602; ({ const Value t167244[] = {listed({listed({Value((-13.0)), Value(7.0)}), listed({Value((-9.0)), Value(0.0), Value(0.0), Value((-1.4))}), listed({Value(9.0), Value(0.0), Value(13.0), Value(7.0)})}), w_73598}; invoke(t167243, NM(596), SITE(111369), t167244, uint32_t(2)); }); });
(void)({ const Value t167245 = D9_73602; ({ const Value t167246[] = {listed({listed({Value((-13.0)), Value(7.0)}), listed({Value(0.0), Value(9.4), Value(13.0), Value(7.0)}), listed({Value(0.0), Value(4.8), Value((-13.0)), Value(7.0)})}), g_73599}; invoke(t167245, NM(596), SITE(111370), t167246, uint32_t(2)); }); });
(void)({ const Value t167247 = D9_73602; ({ const Value t167248[] = {listed({listed({listed({Value((-7.0)), Value(5.6)}), listed({Value(0.0), Value(13.0)})}), listed({listed({Value(7.0), Value(5.6)}), listed({Value(0.0), Value(13.0)})}), listed({listed({Value(0.0), Value(5.8)}), listed({Value(0.0), Value(13.0)})})}), g_73599, Value(1.2)}; invoke(t167247, NM(372), SITE(111371), t167248, uint32_t(3)); }); });
(void)({ const Value t167249 = D9_73602; ({ const Value t167250[] = {Value(0.0), Value(13.0), Value(0.8), w_73598}; invoke(t167249, NM(130), SITE(111372), t167250, uint32_t(4)); }); });
(void)({ const Value t167251 = D9_73602; ({ const Value t167252[] = {({ const Value t167253 = global(NM(319), SITE(111373)); ({ const Value t167254[] = {made(SHAPE(14), {Value(5.0)}), Value(function(w12182, "", 2, {}, 2))}; invoke(t167253, NM(320), SITE(111374), t167254, uint32_t(2)); }); }), g_73599, Value(1.0)}; invoke(t167251, NM(372), SITE(111375), t167252, uint32_t(3)); }); });
(void)({ const Value t167255 = c2_73601; invoke(t167255, NM(61), SITE(111376), nullptr, uint32_t(0)); });
(void)({ const Value t167256 = P14_73595; ({ const Value t167257[] = {listed({listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(2.2)})}), listed({listed({Value(20.0), Value(0.0)}), listed({Value(20.0), Value(2.2)})}), listed({listed({Value((-20.0)), Value(2.0)}), listed({Value((-10.0)), Value(2.0)})}), listed({listed({Value(10.0), Value(2.0)}), listed({Value(20.0), Value(2.0)})})}), g_73599, Value(1.0)}; invoke(t167256, NM(372), SITE(111377), t167257, uint32_t(3)); }); });
(void)({ const Value t167258[] = {K_73592, P14_73595, listed({listed({Value(0.0), Value(5.0)})}), G.WARM19_2928, Value(1.0), Value(4.0)}; call(G.lampRow_1616, undefined, t167258, uint32_t(6)); });
return undefined;
}
// function 96712
Value w12262(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_74032 = c.fn->held_()[0]; const Value K_74031 = c.fn->held_()[1]; const double z_74033 = num(c.fn->held_()[2]);  Value i_74036 = c[0]; Value X_74037 = c[1]; Value m3_74038 = c[2]; 
double b_74039 = std::floor(({ Value t168454 = add(X_74037, Value(9.0)); (num(t168454) / G.BLOCK2_2990); })); Value kind3_74040 = ({ const Value t168455[] = {sd_74032, Value(b_74039)}; call(G.kindOf4_2992, undefined, t168455, uint32_t(2)); });
if (truthy(({ const Value t168464 = ({ const bool t168462 = (!truthy(({ const Value t168456[] = {K_74031, add(X_74037, Value(9.0))}; call(G.isCity_2994, undefined, t168456, uint32_t(2)); })) || !truthy(({ const Value t168457[] = {K_74031, add(X_74037, Value(9.0))}; call(G.inTown_2993, undefined, t168457, uint32_t(2)); }))); t168462 ? Value(t168462) : ({ const Value t168461 = ({ const bool t168459 = equal(kind3_74040, TX(7793)); !t168459 ? Value(t168459) : ({ const Value t168458[] = {K_74031, Value(((b_74039 * G.BLOCK2_2990) + 72.0)), Value(40.0)}; call(G.free_2996, undefined, t168458, uint32_t(3)); }); }); !truthy(t168461) ? t168461 : ({ const Value t168460[] = {K_74031, Value(((b_74039 * G.BLOCK2_2990) + 72.0)), Value(150.0)}; call(G.inTown_2993, undefined, t168460, uint32_t(3)); }); }); }); truthy(t168464) ? t168464 : Value(!truthy(({ const Value t168463[] = {K_74031, add(X_74037, Value(9.0)), Value(10.0)}; call(G.free_2996, undefined, t168463, uint32_t(3)); }))); }))) {
return undefined;
}
if (equal(kind3_74040, TX(242))) {
{
if ((Jmod(Jmod((Jmod(num(i_74036), 8.0) + 8.0), 8.0), 3.0) == 0.0)) {
(void)f3723(K_74031, i_74036, X_74037, m3_74038);
}
return undefined;
}
}
(void)({ const double t168465 = 0.9; set(get(K_74031, NM(127), SITE(112079)), NM(147), Value(t168465), SITE(112080)); t168465; });
(void)({ Value t168476 = ({ const Value t168466[] = {K_74031, ({ const Value t168467 = K_74031; ({ const Value t168468[] = {X_74037, Value(z_74033)}; invoke(t168467, NM(419), SITE(112081), t168468, uint32_t(2)); }); }), add(({ const Value t168469 = K_74031; ({ const Value t168470[] = {({ const Value t168471 = get(K_74031, NM(308), SITE(112082)); ({ const Value t168472[] = {add(X_74037, Value(9.0))}; invoke(t168471, NM(481), SITE(112083), t168472, uint32_t(1)); }); }), Value(z_74033)}; invoke(t168469, NM(420), SITE(112084), t168470, uint32_t(2)); }); }), Value(2.0)), m3_74038, ({ const Value t168473 = K_74031; ({ const Value t168474[] = {get(K_74031, NM(92), SITE(112085)), Value(0.7)}; invoke(t168473, NM(359), SITE(112086), t168474, uint32_t(2)); }); })}; call(G.pen3_1566, undefined, t168466, uint32_t(5)); }); Value t168477 = Value(function(w12263, "", 1, {sd_74032, i_74036}, 2)); f3664(K_74031, t168476, t168477, ({ const Value t168475[] = {K_74031}; call(G.near6_1563, undefined, t168475, uint32_t(1)); }), i_74036, Value(18.0), X_74037); });
(void)({ const Value t168478[] = {K_74031, i_74036, X_74037, m3_74038}; call(G.terrace3_3002, undefined, t168478, uint32_t(4)); });
return undefined;
}
// glades 96849
Value w12280(const Call& c) { Globals& G = *now_; (void)c;     Value X_74115 = c[0]; Value z_74116 = c[1]; Value base9_74117 = c[2]; Value k_74118 = c[3]; Value sd_74119 = c[4]; 
Value q2_74120 = ({ const Value t168645[] = {sd_74119, add(Value(1440.0), k_74118), Value((num(X_74115) / ((num(z_74116) * 0.22) + 90.0)))}; call(G.noise_29, undefined, t168645, uint32_t(3)); }); double up6_74121 = Jmax(0.0, (num(base9_74117) - 5.5));
if (less(z_74116, Value(58.0), 0)) {
return Value(({ double t168646 = ((G.CANAL_3014 + 1.0) + up6_74121); Jmax(t168646, ((num(base9_74117) - 1.0) - (up6_74121 * 0.2))); }));
}
if (less(z_74116, Value(78.0), 0)) {
return Value(((G.CANAL_3014 + up6_74121) - 1.5));
}
return Value(({ double t168649 = (({ double t168648 = G.CANAL_3014; (t168648 + (up6_74121 * num(({ const Value t168647[] = {z_74116, Value(700.0), Value(90.0)}; call(G.ease_27, undefined, t168647, uint32_t(3)); })))); }) + 0.5); (t168649 + (0.22 * num(q2_74120))); }));
}
// y 99724
double f12445(Value x_75001) { 
return (1.6 + (1.5 * (1.0 - Jpow((num(x_75001) / 13.0), 2.0))));
}
// hex4 100099
Value w12474(const Call& c) { (void)c;     Value q2_75194 = c[0]; 
return add(TX(1355), ({ const Value t171338 = ({ const Value t171336 = q2_75194; ({ const Value t171337[] = {Value(function(w12475, "", 1, {}, 2))}; invoke(t171336, NM(41), SITE(113587), t171337, uint32_t(1)); }); }); ({ const Value t171339[] = {TX(26)}; invoke(t171338, NM(42), SITE(113588), t171339, uint32_t(1)); }); }));
}
// catsharbour 100915
Value w12567(const Call& c) { Globals& G = *now_; (void)c;     Value K_75798 = c[0]; Value q2_75799 = c[1]; Value T4_75800 = c[2]; 
(void)({ const Value t173134 = G.littles12_3112; ({ const Value t173135[] = {K_75798, q2_75799, T4_75800}; invoke(t173134, NM(2982), SITE(114635), t173135, uint32_t(3)); }); });
Value P14_75801 = ({ const Value t173136[] = {K_75798, T4_75800}; call(G.at7_3092, undefined, t173136, uint32_t(2)); }); Value f3_75802 = ({ const Value t173137[] = {K_75798}; call(G.near6_1563, undefined, t173137, uint32_t(1)); });
(void)({ const Value t173138 = P14_75801; ({ const Value t173139[] = {Value(1.6), Value(0.0), Value(0.9), Value(0.3), ({ const Value t173140[] = {listed({Value(70.0), Value(130.0), Value(190.0)})}; call(f3_75802, undefined, t173140, uint32_t(1)); })}; invoke(t173138, NM(259), SITE(114636), t173139, uint32_t(5)); }); });
(void)({ const Value t173141 = P14_75801; ({ const Value t173142[] = {listed({listed({listed({Value(1.8), Value(0.36)}), listed({Value(2.3), Value(0.4)})})}), ({ const Value t173143[] = {listed({Value(180.0), Value(192.0), Value(200.0)})}; call(f3_75802, undefined, t173143, uint32_t(1)); }), Value(1.6)}; invoke(t173141, NM(372), SITE(114637), t173142, uint32_t(3)); }); });
{ double e_75803 = 0.0;
for (; (e_75803 < 2.0); (e_75803 = (e_75803 + 1.0))) {
(void)({ const Value t173145 = K_75798; ({ const Value t173146[] = {TX(1283), ({ Value t173147 = add(get(q2_75799, NM(283), SITE(114638)), Value(2.9)); add(t173147, Value((e_75803 * 0.6))); }), get(q2_75799, NM(298), SITE(114639)), made(SHAPE(1462), {Value((-1.0)), ({ Value t173148 = listed({TX(232), TX(7926)}); element(t173148, e_75803); })})}; invoke(t173145, NM(923), SITE(114640), t173146, uint32_t(4)); }); });
} }
return undefined;
}
// day16 101560
Value w12622(const Call& c) { (void)c;     Value e_76089 = c[0]; 
return Value(less(get(e_76089, NM(79), SITE(115031)), Value(0.6), 0));
}
// species 102125
Value w12662(const Call& c) { (void)c;     Value r_76222 = c[0]; 
return (less(r_76222, Value(0.4), 0) ? listed({TX(2207), Value(5.0), Value(9.0)}) : (less(r_76222, Value(0.7), 0) ? listed({TX(2244), Value(12.0), Value(22.0)}) : listed({TX(6529), Value(7.0), Value(12.0)})));
}
// reset 102432
Value w12679(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t174167 = 0.0; set(self, NM(2352), Value(t174167), SITE(115241)); t174167; });
(void)({ const Value t174168 = null; set(self, NM(1574), t174168, SITE(115242)); t174168; });
(void)({ const Value t174169 = null; set(self, NM(2992), t174169, SITE(115243)); t174169; });
(void)({ const Value t174170 = listed({null, null}); set(self, NM(88), t174170, SITE(115244)); t174170; });
(void)({ const double t174171 = 1.0; set(self, NM(89), Value(t174171), SITE(115245)); t174171; });
(void)({ const double t174172 = 0.0; set(self, NM(1151), Value(t174172), SITE(115246)); t174172; });
(void)({ const bool t174173 = true; set(self, NM(1321), Value(t174173), SITE(115247)); t174173; });
(void)({ const double t174174 = 0.0; set(self, NM(2523), Value(t174174), SITE(115248)); t174174; });
return undefined;
}
// gx 102736
Value w12716(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_76445 = c[0]; Value x02_76446 = c[1]; Value x12_76447 = c[2]; Value stops2_76448 = c[3]; 
(void)({ const Value t174628 = self; ({ const Value t174629[] = {element(({ const Value t174630[] = {d_76445}; call(G.path3_3184, undefined, t174630, uint32_t(1)); }), 0.0), ({ const Value t174631 = get(self, NM(127), SITE(115672)); ({ const Value t174632[] = {x02_76446, Value(0.0), x12_76447, Value(0.0)}; invoke(t174631, NM(66), SITE(115673), t174632, uint32_t(4)); }); }), stops2_76448}; invoke(t174628, NM(3013), SITE(115674), t174629, uint32_t(3)); }); });
return undefined;
}
// box 102753
Value w12720(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_76461 = c[0]; 
Value q2_76462 = ({ const Value t174671 = G.boxes2_3183; ({ const Value t174672[] = {d_76461}; invoke(t174671, NM(325), SITE(115703), t174672, uint32_t(1)); }); });
if (({ Value t174673 = q2_76462; !equal(t174673, ({ 0.0; undefined; })); })) {
return q2_76462;
}
double W6_76463 = 170.0; double H5_76464 = 220.0; Value k_76465 = ({ const Value t174679 = ({ Value t174674 = G.probe2_3182; if (!truthy(t174674)) { t174674 = ({ const Value t174675 = Value(function(w12721, "", 1, {Value(W6_76463), Value(H5_76464)}, 2)); ({ const Value t174676[] = {({ const Value t174677 = global(NM(30), SITE(115704)); ({ const Value t174678[] = {TX(453)}; invoke(t174677, NM(721), SITE(115705), t174678, uint32_t(1)); }); })}; call(t174675, undefined, t174676, uint32_t(1)); }); }); G.probe2_3182 = t174674; } t174674; }); set(self, NM(252), t174679, SITE(115706)); t174679; });
(void)({ const Value t174680 = k_76465; ({ const Value t174681[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t174680, NM(1017), SITE(115707), t174681, uint32_t(6)); }); });
(void)({ const Value t174682 = k_76465; ({ const Value t174683[] = {Value(0.0), Value(0.0), Value(W6_76463), Value(H5_76464)}; invoke(t174682, NM(1628), SITE(115708), t174683, uint32_t(4)); }); });
(void)({ const Value t174684 = k_76465; ({ const Value t174685[] = {Value(0.5), Value(0.0), Value(0.0), Value(0.5), Value((W6_76463 / 2.0)), Value(0.0)}; invoke(t174684, NM(1017), SITE(115709), t174685, uint32_t(6)); }); });
(void)({ const Value t174686 = TX(190); set(k_76465, NM(49), t174686, SITE(115710)); t174686; });
(void)({ const Value t174687 = k_76465; ({ const Value t174688[] = {element(({ const Value t174689[] = {d_76461}; call(G.path3_3184, undefined, t174689, uint32_t(1)); }), 0.0)}; invoke(t174687, NM(74), SITE(115711), t174688, uint32_t(1)); }); });
Value e_76466 = get(({ const Value t174690 = k_76465; ({ const Value t174691[] = {Value(0.0), Value(0.0), Value(W6_76463), Value(H5_76464)}; invoke(t174690, NM(1018), SITE(115712), t174691, uint32_t(4)); }); }), NM(724), SITE(115713));
double x02_76467 = W6_76463; double x12_76468 = (-1.0); double y02_76469 = H5_76464; double y12_76470 = (-1.0);
{ double y_76472 = 0.0;
for (; (y_76472 < H5_76464); (y_76472 = (y_76472 + 1.0))) {
{ double x_76473 = 0.0;
for (; (x_76473 < W6_76463); (x_76473 = (x_76473 + 1.0))) {
if (less(element(e_76466, ((({ double t174694 = (y_76472 * W6_76463); (t174694 + x_76473); }) * 4.0) + 3.0)), Value(60.0), 1)) {
{
if (({ double t174695 = x_76473; (t174695 < x02_76467); })) {
(void)(x02_76467 = x_76473);
}
if (({ double t174696 = x_76473; (t174696 > x12_76468); })) {
(void)(x12_76468 = x_76473);
}
if (({ double t174697 = y_76472; (t174697 < y02_76469); })) {
(void)(y02_76469 = y_76472);
}
if (({ double t174698 = y_76472; (t174698 > y12_76470); })) {
(void)(y12_76470 = y_76472);
}
}
}
} }
} }
(void)(q2_76462 = ((x12_76468 < 0.0) ? null : listed({Value(((x02_76467 - (W6_76463 / 2.0)) * 2.0)), Value((y02_76469 * 2.0)), Value((((x12_76468 + 1.0) - (W6_76463 / 2.0)) * 2.0)), Value(((y12_76470 + 1.0) * 2.0))})));
(void)({ const Value t174699 = G.boxes2_3183; ({ const Value t174700[] = {d_76461, q2_76462}; invoke(t174699, NM(328), SITE(115714), t174700, uint32_t(2)); }); });
return q2_76462;
}
// function 103770
Value w12741(const Call& c) { (void)c;   const double cr_76541 = num(c.fn->held_()[0]); const Value y02_76545 = c.fn->held_()[1]; const double sr_76542 = num(c.fn->held_()[2]);  Value v_76548 = c[0]; Value i_76549 = c[1]; 
return Value(({ double t174792 = (num(v_76548) * cr_76541); (t174792 + (num(element(y02_76545, i_76549)) * sr_76542)); }));
}
// lid 104409
Value w12796(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76721 = c[0]; 
(void)({ const Value t175316[] = {P14_76721, G.WAGON_3234, ({ const Value t175317 = get(get(P14_76721, NM(133), SITE(115906)), NM(667), SITE(115907)); truthy(t175317) ? t175317 : TX(412); })}; call(G.livery_3237, undefined, t175316, uint32_t(3)); });
return undefined;
}
// back 104514
Value w12807(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76736 = c[0]; 
(void)({ const Value t175411 = P14_76736; ({ const Value t175412[] = {TX(8079), Value(0.5), TX(2299), Value(0.7)}; invoke(t175411, NM(330), SITE(115939), t175412, uint32_t(4)); }); });
(void)({ const Value t175413[] = {P14_76736, TX(8080)}; call(G.line5_3227, undefined, t175413, uint32_t(2)); });
(void)({ const Value t175414 = P14_76736; ({ const Value t175415[] = {({ const Value t175416[] = {Value(62.0), Value(21.0), Value(82.0), Value(22.5), Value(2.5)}; call(G.pan_3206, undefined, t175416, uint32_t(5)); }), Value(0.7), TX(2318), Value(0.8)}; invoke(t175414, NM(330), SITE(115940), t175415, uint32_t(4)); }); });
(void)({ const Value t175417[] = {P14_76736, listed({listed({Value(44.0), Value(74.0)}), listed({Value(87.4), Value(74.0)}), listed({Value(86.0), Value(90.0)}), listed({Value(46.0), Value(91.0)})}), TX(8081), Value(false), Value(2.2)}; call(G.lam_5873, undefined, t175417, uint32_t(5)); });
(void)({ const Value t175418 = P14_76736; ({ const Value t175419[] = {TX(1432), ({ const Value t175420[] = {Value((-9.0)), Value(103.6), Value(9.0), Value(105.6), Value(0.8)}; call(G.bx_3204, undefined, t175420, uint32_t(5)); })}; invoke(t175418, NM(383), SITE(115941), t175419, uint32_t(2)); }); });
return undefined;
}
// function 105405
Value w12870(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76895 = c.fn->held_()[0]; const Value back4_76896 = c.fn->held_()[1]; const Value hats_76899 = c.fn->held_()[2];  const Value t176428 = listOf(c[0]); Value x_76900 = element(t176428, 0.0); Value y_76901 = element(t176428, 1.0); Value col_76902 = element(t176428, 2.0); Value i_76903 = c[1]; 
if (truthy(get(get(P14_76895, NM(133), SITE(116215)), NM(155), SITE(116216)))) {
return undefined;
}
(void)({ Value t176429 = element(listed({listed({Value(186.0), Value(142.0), Value(112.0)}), listed({Value(112.0), Value(78.0), Value(56.0)}), listed({Value(176.0), Value(130.0), Value(102.0)})}), i_76903); Value t176430 = ({ 0.0; undefined; }); f4066(P14_76895, x_76900, y_76901, 1.0, col_76902, t176429, t176430, Value(!truthy(back4_76896))); });
Value h4_76904 = element(hats_76899, i_76903);
(void)({ const Value t176431 = P14_76895; ({ const Value t176432[] = {({ const Value t176433[] = {x_76900, add(y_76901, Value(5.0)), Value(14.0), Value(2.6)}; call(G.ov_3205, undefined, t176433, uint32_t(4)); }), h4_76904}; invoke(t176431, NM(101), SITE(116217), t176432, uint32_t(2)); }); });
(void)({ const Value t176434 = P14_76895; ({ const Value t176435[] = {glue({TX(2295), Value((num(x_76900) - 8.6)), TX(25), add(y_76901, Value(5.0)), TX(2312), Value((num(x_76900) - 8.0)), TX(25), add(y_76901, Value(15.0)), TX(335), add(x_76900, Value(8.0)), TX(25), add(y_76901, Value(15.0)), TX(335), add(x_76900, Value(8.6)), TX(25), add(y_76901, Value(5.0)), TX(2297)}), h4_76904}; invoke(t176434, NM(101), SITE(116218), t176435, uint32_t(2)); }); });
(void)({ const Value t176436 = P14_76895; ({ const Value t176437[] = {glue({TX(2295), Value((num(x_76900) - 8.6)), TX(25), add(y_76901, Value(5.0)), TX(2312), Value((num(x_76900) - 8.0)), TX(25), add(y_76901, Value(15.0)), TX(335), add(x_76900, Value(8.0)), TX(25), add(y_76901, Value(15.0)), TX(335), add(x_76900, Value(8.6)), TX(25), add(y_76901, Value(5.0)), TX(2297)}), add(y_76901, Value(5.0)), add(y_76901, Value(13.0)), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(1.0), TX(1578), Value(0.1)})})}; invoke(t176436, NM(362), SITE(116219), t176437, uint32_t(4)); }); });
return undefined;
}
// nose 105780
Value w12905(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76965 = c[0]; 
(void)f4053(P14_76965, TX(8160), Value(65.0), Value(87.0), Value(60.0), Value(76.0), 6.4, listed({Value(130.0), Value(142.0), Value(148.0)}));
(void)({ const Value t176929 = P14_76965; ({ const Value t176930[] = {TX(1738), TX(8161)}; invoke(t176929, NM(383), SITE(116356), t176930, uint32_t(2)); }); });
(void)({ const Value t176931[] = {P14_76965, ({ const Value t176932[] = {Value(66.0), Value(32.0), Value(74.0), Value(35.0), Value(2.5)}; call(G.pan_3206, undefined, t176932, uint32_t(5)); }), Value(66.0), Value(74.0)}; call(G.hole2_3229, undefined, t176931, uint32_t(4)); });
(void)({ const Value t176933[] = {P14_76965, ({ const Value t176934[] = {Value(29.0), Value(36.0), Value(37.0), Value(39.0), Value(3.0)}; call(G.pan_3206, undefined, t176934, uint32_t(5)); }), Value(29.0), Value(37.0)}; call(G.hole2_3229, undefined, t176933, uint32_t(4)); });
(void)({ const Value t176935[] = {P14_76965, Value(51.0)}; call(G.keip_3275, undefined, t176935, uint32_t(2)); });
(void)({ const Value t176936 = P14_76965; ({ const Value t176937[] = {({ const Value t176938[] = {Value(57.0), Value(37.0), Value(4.6), Value(3.8)}; call(G.ov_3205, undefined, t176938, uint32_t(4)); }), TX(1435)}; invoke(t176936, NM(343), SITE(116357), t176937, uint32_t(2)); }); });
(void)f4065(P14_76965, 57.0, 37.0, 2.8);
return undefined;
}
// lid 108305
Value w13086(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77447 = c[0]; 
(void)({ const Value t179643 = P14_77447; ({ const Value t179644[] = {({ const Value t179645[] = {Value((-108.0)), Value(120.0), Value(108.0), Value(136.0)}; call(G.bx_3204, undefined, t179645, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t179643, NM(101), SITE(117224), t179644, uint32_t(3)); }); });
return undefined;
}
// first 108648
Value w13118(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77506 = c[0]; 
(void)({ const Value t180030 = P14_77506; ({ const Value t180031[] = {TX(8352), Value(2.8), TX(2336), Value(1.0)}; invoke(t180030, NM(330), SITE(117333), t180031, uint32_t(4)); }); });
(void)({ const Value t180032 = P14_77506; ({ const Value t180033[] = {({ const Value t180034[] = {listed({Value(62.0), Value(98.0)}), listed({Value(80.0), Value(98.0)}), listed({Value(94.0), Value(150.0)}), listed({Value(74.0), Value(150.0)})}; call(G.pp_3203, undefined, t180034, uint32_t(4)); }), TX(2304)}; invoke(t180032, NM(343), SITE(117334), t180033, uint32_t(2)); }); });
return undefined;
}
// nose 108711
Value w13125(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77520 = c[0]; 
(void)({ const Value t180103[] = {P14_77520, Value((-138.0)), Value(92.0), Value(138.0), Value(136.0)}; call(G.dust_3326, undefined, t180103, uint32_t(5)); });
(void)({ const Value t180104[] = {P14_77520, Value(142.0), listed({Value(190.0), Value(118.0), Value(304.0), Value(102.0), Value(20.0), Value((-3.0)), Value(2.0)}), Value(126.0), Value(92.0)}; call(G.moonface_3323, undefined, t180104, uint32_t(5)); });
(void)({ const Value t180105[] = {P14_77520, ({ const Value t180106[] = {Value((-130.0)), Value(96.0), Value(130.0), Value(114.0)}; call(G.bx_3204, undefined, t180106, uint32_t(4)); }), Value(function(w13126, "", 0, {P14_77520}, 2))}; call(G.inside7_3211, undefined, t180105, uint32_t(3)); });
for (Walk t180107(listed({Value(40.0), Value(84.0)})); t180107.next();) { Value x_77521 = t180107.now();
{
(void)({ const Value t180108 = P14_77520; ({ const Value t180109[] = {({ const Value t180110[] = {Value((num(x_77521) - 9.0)), Value(312.0), add(x_77521, Value(9.0)), Value(323.0), Value(2.0)}; call(G.bx_3204, undefined, t180110, uint32_t(5)); }), TX(1435)}; invoke(t180108, NM(343), SITE(117356), t180109, uint32_t(2)); }); });
(void)({ const Value t180111 = P14_77520; ({ const Value t180112[] = {({ const Value t180113[] = {Value((num(x_77521) - 7.0)), Value(313.4), add(x_77521, Value(7.0)), Value(321.6), Value(2.0)}; call(G.bx_3204, undefined, t180113, uint32_t(5)); }), TX(1618)}; invoke(t180111, NM(343), SITE(117357), t180112, uint32_t(2)); }); });
}
}
return undefined;
}
// front 109887
Value w13179(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77811 = c[0]; 
(void)({ const Value t182454 = P14_77811; ({ const Value t182455[] = {({ const Value t182456[] = {TX(8878)}; call(G.s_3333, undefined, t182456, uint32_t(1)); }), TX(1427)}; invoke(t182454, NM(343), SITE(118157), t182455, uint32_t(2)); }); });
(void)({ const Value t182457 = P14_77811; ({ const Value t182458[] = {({ const Value t182459[] = {TX(8879)}; call(G.m_3334, undefined, t182459, uint32_t(1)); }), TX(1427)}; invoke(t182457, NM(101), SITE(118158), t182458, uint32_t(2)); }); });
Value B8_77812 = ({ const Value t182460[] = {G.S72_3344, TX(8880)}; call(G.hull4_3335, undefined, t182460, uint32_t(2)); });
(void)({ const Value t182461 = P14_77811; ({ const Value t182462[] = {Value(75.6), Value(32.0), Value(23.5)}; invoke(t182461, NM(650), SITE(118159), t182462, uint32_t(3)); }); });
(void)({ const Value t182463 = P14_77811; ({ const Value t182464[] = {({ const Value t182465[] = {TX(8881)}; call(G.m_3334, undefined, t182465, uint32_t(1)); }), TX(1435)}; invoke(t182463, NM(101), SITE(118160), t182464, uint32_t(2)); }); });
(void)({ const Value t182466 = P14_77811; ({ const Value t182467[] = {B8_77812}; invoke(t182466, NM(101), SITE(118161), t182467, uint32_t(1)); }); });
(void)({ const Value t182468[] = {P14_77811, B8_77812, Value(181.0), Value(127.8), Value(22.0), Value(58.0)}; call(G.round10_3338, undefined, t182468, uint32_t(6)); });
(void)({ const Value t182469 = P14_77811; ({ const Value t182470[] = {({ const Value t182471[] = {TX(8882)}; call(G.m_3334, undefined, t182471, uint32_t(1)); }), TX(1435)}; invoke(t182469, NM(101), SITE(118162), t182470, uint32_t(2)); }); });
(void)({ const Value t182472 = P14_77811; ({ const Value t182473[] = {({ const Value t182474[] = {TX(8883)}; call(G.m_3334, undefined, t182474, uint32_t(1)); }), Value(89.0), Value(123.0), listed({listed({Value(0.0), TX(1421)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t182472, NM(362), SITE(118163), t182473, uint32_t(4)); }); });
(void)({ const Value t182475 = P14_77811; ({ const Value t182476[] = {({ const Value t182477[] = {TX(8884)}; call(G.s_3333, undefined, t182477, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t182475, NM(1710), SITE(118164), t182476, uint32_t(4)); }); });
(void)({ const Value t182478 = P14_77811; ({ const Value t182479[] = {({ const Value t182480[] = {Value(0.0), Value(116.6), Value(15.0), Value(4.6), Value(1.6)}; call(G.box4_3337, undefined, t182480, uint32_t(5)); }), TX(1435), Value(0.55)}; invoke(t182478, NM(101), SITE(118165), t182479, uint32_t(3)); }); });
(void)({ const Value t182481 = P14_77811; ({ const Value t182482[] = {({ const Value t182483[] = {TX(8885)}; call(G.s_3333, undefined, t182483, uint32_t(1)); }), Value(0.6), TX(1435), Value(0.85)}; invoke(t182481, NM(330), SITE(118166), t182482, uint32_t(4)); }); });
(void)({ const Value t182484 = P14_77811; ({ const Value t182485[] = {({ const Value t182486[] = {TX(8886)}; call(G.s_3333, undefined, t182486, uint32_t(1)); }), Value(0.6), TX(1435), Value(0.85)}; invoke(t182484, NM(330), SITE(118167), t182485, uint32_t(4)); }); });
Value K_77813 = ({ const Value t182487[] = {TX(8887)}; call(G.m_3334, undefined, t182487, uint32_t(1)); });
(void)({ const Value t182488 = P14_77811; ({ const Value t182489[] = {K_77813, Value(62.0), Value(91.0), listed({listed({Value(0.0), TX(1427), Value(0.14)}), listed({Value(0.35), TX(1368), Value(0.04)}), listed({Value(1.0), TX(1368), Value(0.46)})})}; invoke(t182488, NM(362), SITE(118168), t182489, uint32_t(4)); }); });
(void)({ const Value t182490 = P14_77811; ({ const Value t182491[] = {({ const Value t182492[] = {TX(8888)}; call(G.s_3333, undefined, t182492, uint32_t(1)); }), Value(67.0), Value(90.0), listed({listed({Value(0.0), TX(1427), Value(0.0)}), listed({Value(0.5), TX(1427), Value(0.07)}), listed({Value(1.0), TX(1427), Value(0.0)})})}; invoke(t182490, NM(1711), SITE(118169), t182491, uint32_t(4)); }); });
(void)({ const Value t182493 = P14_77811; ({ const Value t182494[] = {({ const Value t182495[] = {TX(8889)}; call(G.s_3333, undefined, t182495, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.8)}; invoke(t182493, NM(1710), SITE(118170), t182494, uint32_t(4)); }); });
(void)({ const Value t182496 = P14_77811; ({ const Value t182497[] = {TX(8890), Value(0.5), TX(2299), Value(0.85)}; invoke(t182496, NM(330), SITE(118171), t182497, uint32_t(4)); }); });
(void)({ const Value t182498 = P14_77811; ({ const Value t182499[] = {({ const Value t182500[] = {TX(8891)}; call(G.s_3333, undefined, t182500, uint32_t(1)); }), Value(70.0), Value(92.0), listed({listed({Value(0.0), TX(1368), Value(0.0)}), listed({Value(0.6), TX(1368), Value(0.2)}), listed({Value(1.0), TX(1368), Value(0.52)})})}; invoke(t182498, NM(1711), SITE(118172), t182499, uint32_t(4)); }); });
Value L2_77814 = ({ const Value t182501[] = {TX(8892)}; call(G.s_3333, undefined, t182501, uint32_t(1)); });
(void)({ const Value t182502 = P14_77811; ({ const Value t182503[] = {L2_77814, listed({Value(38.0), Value(43.0), Value(47.0)})}; invoke(t182502, NM(343), SITE(118173), t182503, uint32_t(2)); }); });
(void)({ const Value t182504 = P14_77811; ({ const Value t182505[] = {L2_77814, Value(52.0), Value(68.0), listed({listed({Value(0.0), listed({Value(116.0), Value(126.0), Value(133.0)}), Value(0.45)}), listed({Value(0.6), listed({Value(116.0), Value(126.0), Value(133.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(140.0), Value(150.0), Value(157.0)}), Value(0.5)})})}; invoke(t182504, NM(1711), SITE(118174), t182505, uint32_t(4)); }); });
(void)({ const Value t182506 = P14_77811; ({ const Value t182507[] = {L2_77814, Value(0.8), TX(1435), Value(0.95)}; invoke(t182506, NM(1710), SITE(118175), t182507, uint32_t(4)); }); });
{ double x_77818 = 38.0;
for (; (x_77818 < 64.0); (void)(x_77818 = (x_77818 + 2.2))) {
(void)({ const Value t182509 = P14_77811; ({ const Value t182510[] = {glue({TX(2295), Value(x_77818), TX(8893), Value((x_77818 + 0.3)), TX(8894)}), Value(0.3), listed({Value(160.0), Value(168.0), Value(173.0)}), Value(0.5)}; invoke(t182509, NM(1710), SITE(118176), t182510, uint32_t(4)); }); });
} }
(void)({ const Value t182511 = P14_77811; ({ const Value t182512[] = {({ const Value t182513[] = {Value(43.0), Value(58.8), Value(7.0)}; call(G.ring3_3336, undefined, t182513, uint32_t(3)); }), listed({Value(92.0), Value(100.0), Value(106.0)})}; invoke(t182511, NM(343), SITE(118177), t182512, uint32_t(2)); }); });
(void)({ const Value t182514 = P14_77811; ({ const Value t182515[] = {({ const Value t182516[] = {Value(43.0), Value(58.8), Value(6.9)}; call(G.ring3_3336, undefined, t182516, uint32_t(3)); }), Value(0.4), TX(1434), Value(0.6)}; invoke(t182514, NM(1710), SITE(118178), t182515, uint32_t(4)); }); });
(void)({ const Value t182517 = P14_77811; ({ const Value t182518[] = {TX(8019), ({ const Value t182519[] = {Value(43.0), Value(58.8), Value(3.0)}; call(G.ring3_3336, undefined, t182519, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(164.0)})}; invoke(t182517, NM(383), SITE(118179), t182518, uint32_t(3)); }); });
{ double x_77819 = 38.0;
for (; (x_77819 < 49.0); (void)(x_77819 = (x_77819 + 1.6))) {
{
double h4_77820 = std::sqrt((46.0 - Jpow((x_77819 - 43.0), 2.0)));
(void)({ const Value t182521 = P14_77811; ({ const Value t182522[] = {glue({TX(2295), Value(x_77819), TX(25), Value((58.8 - h4_77820)), TX(8790), Value((58.8 + h4_77820))}), Value(0.2), listed({Value(40.0), Value(45.0), Value(49.0)}), Value(0.5)}; invoke(t182521, NM(1710), SITE(118180), t182522, uint32_t(4)); }); });
}
} }
(void)({ const Value t182523 = P14_77811; ({ const Value t182524[] = {({ const Value t182525[] = {Value(56.6), Value(59.0), Value(5.0)}; call(G.ring3_3336, undefined, t182525, uint32_t(3)); }), TX(1435)}; invoke(t182523, NM(343), SITE(118181), t182524, uint32_t(2)); }); });
(void)({ const Value t182526 = P14_77811; ({ const Value t182527[] = {TX(318), ({ const Value t182528[] = {Value(56.6), Value(59.0), Value(3.9)}; call(G.ring3_3336, undefined, t182528, uint32_t(3)); }), listed({Value(122.0), Value(132.0), Value(139.0)})}; invoke(t182526, NM(383), SITE(118182), t182527, uint32_t(3)); }); });
(void)({ const Value t182529 = P14_77811; ({ const Value t182530[] = {({ const Value t182531[] = {Value(56.6), Value(59.0), Value(4.7)}; call(G.ring3_3336, undefined, t182531, uint32_t(3)); }), Value(0.5), TX(1434), Value(0.7)}; invoke(t182529, NM(1710), SITE(118183), t182530, uint32_t(4)); }); });
(void)({ const Value t182532 = P14_77811; ({ const Value t182533[] = {({ const Value t182534[] = {Value(65.4), Value(58.6), Value(3.4)}; call(G.ring3_3336, undefined, t182534, uint32_t(3)); }), listed({Value(70.0), Value(77.0), Value(82.0)})}; invoke(t182532, NM(343), SITE(118184), t182533, uint32_t(2)); }); });
(void)({ const Value t182535 = P14_77811; ({ const Value t182536[] = {({ const Value t182537[] = {Value(65.4), Value(58.6), Value(3.3)}; call(G.ring3_3336, undefined, t182537, uint32_t(3)); }), Value(0.4), TX(1434), Value(0.6)}; invoke(t182535, NM(1710), SITE(118185), t182536, uint32_t(4)); }); });
(void)({ const Value t182538 = P14_77811; ({ const Value t182539[] = {TX(318), ({ const Value t182540[] = {Value(65.4), Value(58.6), Value(1.8)}; call(G.ring3_3336, undefined, t182540, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(164.0)})}; invoke(t182538, NM(383), SITE(118186), t182539, uint32_t(3)); }); });
(void)({ const Value t182541 = P14_77811; ({ const Value t182542[] = {({ const Value t182543[] = {TX(8895)}; call(G.s_3333, undefined, t182543, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.65)}; invoke(t182541, NM(1710), SITE(118187), t182542, uint32_t(4)); }); });
(void)({ const Value t182544[] = {P14_77811, B8_77812, Value(40.0), Value(51.0), TX(1368), Value(0.42)}; call(G.band3_3339, undefined, t182544, uint32_t(6)); });
Value U2_77815 = ({ const Value t182545[] = {TX(8896)}; call(G.s_3333, undefined, t182545, uint32_t(1)); });
(void)({ const Value t182546 = P14_77811; ({ const Value t182547[] = {U2_77815, TX(1435)}; invoke(t182546, NM(343), SITE(118188), t182547, uint32_t(2)); }); });
(void)({ const Value t182548 = P14_77811; ({ const Value t182549[] = {U2_77815, Value(25.0), Value(45.0), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.7)}), listed({Value(0.5), TX(1435), Value(0.0)})})}; invoke(t182548, NM(1711), SITE(118189), t182549, uint32_t(4)); }); });
(void)({ const Value t182550 = P14_77811; ({ const Value t182551[] = {U2_77815, Value(0.4), TX(2299), Value(0.7)}; invoke(t182550, NM(1710), SITE(118190), t182551, uint32_t(4)); }); });
(void)({ const Value t182552 = P14_77811; ({ const Value t182553[] = {({ const Value t182554[] = {TX(8897)}; call(G.s_3333, undefined, t182554, uint32_t(1)); }), listed({Value(186.0), Value(192.0), Value(196.0)})}; invoke(t182552, NM(343), SITE(118191), t182553, uint32_t(2)); }); });
(void)({ const Value t182555 = P14_77811; ({ const Value t182556[] = {TX(1738), ({ const Value t182557[] = {TX(8898)}; call(G.s_3333, undefined, t182557, uint32_t(1)); })}; invoke(t182555, NM(383), SITE(118192), t182556, uint32_t(2)); }); });
{ double i_77821 = 0.0;
for (; (i_77821 < 5.0); (i_77821 = (i_77821 + 1.0))) {
(void)({ const Value t182559 = P14_77811; ({ const Value t182560[] = {glue({TX(2295), Value((62.4 + (i_77821 * 1.5))), TX(8899)}), Value(0.2), TX(1435), Value(0.3)}; invoke(t182559, NM(1710), SITE(118193), t182560, uint32_t(4)); }); });
} }
(void)({ const Value t182561 = P14_77811; ({ const Value t182562[] = {({ const Value t182563[] = {TX(8897)}; call(G.s_3333, undefined, t182563, uint32_t(1)); }), Value(0.4), TX(1435), Value(0.8)}; invoke(t182561, NM(1710), SITE(118194), t182562, uint32_t(4)); }); });
Value M6_77816 = ({ const Value t182564[] = {TX(8900)}; call(G.m_3334, undefined, t182564, uint32_t(1)); });
(void)({ const Value t182565 = P14_77811; ({ const Value t182566[] = {M6_77816, TX(1435)}; invoke(t182565, NM(101), SITE(118195), t182566, uint32_t(2)); }); });
(void)({ const Value t182567 = P14_77811; ({ const Value t182568[] = {({ const Value t182569[] = {TX(8901)}; call(G.s_3333, undefined, t182569, uint32_t(1)); })}; invoke(t182567, NM(343), SITE(118196), t182568, uint32_t(1)); }); });
(void)({ const Value t182570 = P14_77811; ({ const Value t182571[] = {({ const Value t182572[] = {TX(8901)}; call(G.s_3333, undefined, t182572, uint32_t(1)); }), Value(26.0), Value(38.0), listed({listed({Value(0.0), TX(1427), Value(0.45)}), listed({Value(1.0), TX(1648), Value(0.8)})})}; invoke(t182570, NM(1711), SITE(118197), t182571, uint32_t(4)); }); });
(void)({ const Value t182573 = P14_77811; ({ const Value t182574[] = {({ const Value t182575[] = {TX(8902)}; call(G.m_3334, undefined, t182575, uint32_t(1)); }), Value(27.0), Value(37.0), listed({listed({Value(0.0), listed({Value(58.0), Value(63.0), Value(67.0)})}), listed({Value(1.0), listed({Value(24.0), Value(27.0), Value(30.0)})})})}; invoke(t182573, NM(362), SITE(118198), t182574, uint32_t(4)); }); });
{ double y_77822 = 28.2;
for (; (y_77822 < 36.4); (void)(y_77822 = (y_77822 + 1.3))) {
(void)({ const Value t182577 = P14_77811; ({ const Value t182578[] = {glue({TX(8903), Value(y_77822), TX(8904)}), Value(0.25), TX(1435), Value(0.7)}; invoke(t182577, NM(330), SITE(118199), t182578, uint32_t(4)); }); });
} }
(void)({ const Value t182579 = P14_77811; ({ const Value t182580[] = {M6_77816, Value(0.4), TX(2299), Value(0.8)}; invoke(t182579, NM(330), SITE(118200), t182580, uint32_t(4)); }); });
(void)({ const Value t182581[] = {P14_77811, B8_77812, Value(19.0), Value(25.0), TX(1368), Value(0.34)}; call(G.band3_3339, undefined, t182581, uint32_t(6)); });
(void)({ const Value t182582 = P14_77811; ({ const Value t182583[] = {Value(0.0), Value(40.4), Value(33.0), Value(16.5)}; invoke(t182582, NM(676), SITE(118201), t182583, uint32_t(4)); }); });
Value E2_77817 = ({ const Value t182584[] = {TX(8905)}; call(G.m_3334, undefined, t182584, uint32_t(1)); });
(void)({ const Value t182585 = P14_77811; ({ const Value t182586[] = {E2_77817, listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t182585, NM(101), SITE(118202), t182586, uint32_t(2)); }); });
(void)({ const Value t182587 = P14_77811; ({ const Value t182588[] = {E2_77817, Value(14.0), Value(26.0), listed({listed({Value(0.0), TX(1435), Value(0.6)}), listed({Value(0.6), TX(1435), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)})})}; invoke(t182587, NM(362), SITE(118203), t182588, uint32_t(4)); }); });
(void)({ const Value t182589 = P14_77811; ({ const Value t182590[] = {({ const Value t182591[] = {TX(8906)}; call(G.s_3333, undefined, t182591, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.7)}; invoke(t182589, NM(330), SITE(118204), t182590, uint32_t(4)); }); });
return undefined;
}
// bonnet 110607
Value w13198(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77989 = c[0]; 
Value d_77990 = ({ const Value t183888[] = {TX(9131)}; call(G.s_3333, undefined, t183888, uint32_t(1)); });
(void)({ const Value t183889 = P14_77989; ({ const Value t183890[] = {d_77990}; invoke(t183889, NM(101), SITE(118672), t183890, uint32_t(1)); }); });
(void)({ const Value t183891 = P14_77989; ({ const Value t183892[] = {d_77990, Value((-26.0)), Value((-10.2)), listed({listed({Value(0.0), TX(1427), Value(0.4)}), listed({Value(0.6), TX(1368), Value(0.05)}), listed({Value(1.0), TX(1368), Value(0.4)})})}; invoke(t183891, NM(362), SITE(118673), t183892, uint32_t(4)); }); });
(void)({ const Value t183893 = P14_77989; ({ const Value t183894[] = {({ const Value t183895[] = {TX(9132)}; call(G.s_3333, undefined, t183895, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t183893, NM(330), SITE(118674), t183894, uint32_t(4)); }); });
(void)({ const Value t183896 = P14_77989; ({ const Value t183897[] = {({ const Value t183898[] = {TX(9133)}; call(G.s_3333, undefined, t183898, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.4)}; invoke(t183896, NM(330), SITE(118675), t183897, uint32_t(4)); }); });
(void)({ const Value t183899 = P14_77989; ({ const Value t183900[] = {({ const Value t183901[] = {TX(9134)}; call(G.s_3333, undefined, t183901, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t183899, NM(101), SITE(118676), t183900, uint32_t(3)); }); });
(void)({ const Value t183902 = P14_77989; ({ const Value t183903[] = {({ const Value t183904[] = {TX(9135)}; call(G.s_3333, undefined, t183904, uint32_t(1)); }), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.8)}; invoke(t183902, NM(101), SITE(118677), t183903, uint32_t(3)); }); });
return undefined;
}
// paint2 111046
Value w13229(const Call& c) { (void)c;     Value P14_78166 = c[0]; Value d_78167 = c[1]; Value w_78168 = c[2]; Value y02_78169 = c[3]; Value y12_78170 = c[4]; Value belt2_78171 = c[5]; 
(void)({ const Value t184778 = P14_78166; ({ const Value t184779[] = {d_78167}; invoke(t184778, NM(101), SITE(118958), t184779, uint32_t(1)); }); });
(void)({ const Value t184780 = P14_78166; ({ const Value t184781[] = {d_78167, y02_78169, y12_78170, listed({listed({Value(0.0), TX(1648), Value(0.75)}), listed({Value(0.22), TX(1648), Value(0.25)}), listed({Value((({ double t184782 = (num(belt2_78171) - num(y02_78169)); (t184782 / (num(y12_78170) - num(y02_78169))); }) * 0.8)), TX(1457), Value(0.0)}), listed({Value(({ double t184783 = (num(belt2_78171) - num(y02_78169)); (t184783 / (num(y12_78170) - num(y02_78169))); })), TX(1368), Value(0.32)}), listed({Value(Jmin(0.99, (({ double t184784 = (num(belt2_78171) - num(y02_78169)); (t184784 / (num(y12_78170) - num(y02_78169))); }) + 0.12))), TX(1368), Value(0.06)}), listed({Value(1.0), TX(1368), Value(0.5)})})}; invoke(t184780, NM(362), SITE(118959), t184781, uint32_t(4)); }); });
(void)({ const Value t184785 = P14_78166; ({ const Value t184786[] = {d_78167, Value(((-num(w_78168)) / 2.0)), Value((num(w_78168) / 2.0)), listed({listed({Value(0.0), TX(1648), Value(0.62)}), listed({Value(0.1), TX(1648), Value(0.16)}), listed({Value(0.2), TX(1648), Value(0.0)}), listed({Value(0.8), TX(1648), Value(0.0)}), listed({Value(0.9), TX(1648), Value(0.16)}), listed({Value(1.0), TX(1648), Value(0.62)})})}; invoke(t184785, NM(1709), SITE(118960), t184786, uint32_t(4)); }); });
return undefined;
}
// dash 111770
Value w13267(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78397 = c[0]; 
(void)({ const Value t186272[] = {P14_78397, Value((-1.0)), Value((-50.0)), Value((-66.0)), Value(128.0), Value(122.0)}; call(G.pillars_3374, undefined, t186272, uint32_t(6)); });
Value d_78398 = ({ const Value t186273[] = {TX(9538)}; call(G.shut_3360, undefined, t186273, uint32_t(1)); });
(void)({ const Value t186274 = P14_78397; ({ const Value t186275[] = {d_78398, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t186274, NM(101), SITE(119471), t186275, uint32_t(2)); }); });
(void)({ const Value t186276 = P14_78397; ({ const Value t186277[] = {d_78398, Value((-31.0)), Value((-12.0)), listed({listed({Value(0.0), listed({Value(26.0), Value(28.0), Value(30.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)}), Value(0.85)})})}; invoke(t186276, NM(362), SITE(119472), t186277, uint32_t(4)); }); });
(void)({ const Value t186278 = P14_78397; ({ const Value t186279[] = {({ const Value t186280[] = {TX(9539)}; call(G.run4_3361, undefined, t186280, uint32_t(1)); }), Value(0.5), TX(1435), Value(0.8)}; invoke(t186278, NM(330), SITE(119473), t186279, uint32_t(4)); }); });
(void)({ const Value t186281 = P14_78397; ({ const Value t186282[] = {({ const Value t186283[] = {TX(9540)}; call(G.shut_3360, undefined, t186283, uint32_t(1)); }), Value((-46.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(40.0), Value(43.0), Value(45.0)})})})}; invoke(t186281, NM(362), SITE(119474), t186282, uint32_t(4)); }); });
(void)({ const Value t186284 = P14_78397; ({ const Value t186285[] = {({ const Value t186286[] = {TX(9541)}; call(G.shut_3360, undefined, t186286, uint32_t(1)); }), listed({Value(9.0), Value(10.0), Value(11.0)})}; invoke(t186284, NM(101), SITE(119475), t186285, uint32_t(2)); }); });
(void)({ const Value t186287 = P14_78397; ({ const Value t186288[] = {({ const Value t186289[] = {TX(9542)}; call(G.run4_3361, undefined, t186289, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(100.0), Value(103.0)}), Value(0.7)}; invoke(t186287, NM(330), SITE(119476), t186288, uint32_t(4)); }); });
(void)({ const Value t186290 = P14_78397; ({ const Value t186291[] = {({ const Value t186292[] = {TX(9543)}; call(G.shut_3360, undefined, t186292, uint32_t(1)); }), Value((-60.0)), Value((-22.0)), listed({listed({Value(0.0), listed({Value(16.0), Value(18.0), Value(19.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(39.0)})})})}; invoke(t186290, NM(362), SITE(119477), t186291, uint32_t(4)); }); });
(void)({ const Value t186293 = P14_78397; ({ const Value t186294[] = {({ const Value t186295[] = {TX(9544)}; call(G.run4_3361, undefined, t186295, uint32_t(1)); }), Value(0.4), listed({Value(98.0), Value(102.0), Value(105.0)}), Value(0.5)}; invoke(t186293, NM(330), SITE(119478), t186294, uint32_t(4)); }); });
for (Walk t186296(listed({Value((-45.6)), Value((-32.6))})); t186296.next();) { Value x_78399 = t186296.now();
{
(void)({ const Value t186297 = P14_78397; ({ const Value t186298[] = {({ const Value t186299[] = {x_78399, Value((-29.4)), Value(5.2)}; call(G.ov2_3362, undefined, t186299, uint32_t(3)); }), TX(1435)}; invoke(t186297, NM(101), SITE(119479), t186298, uint32_t(2)); }); });
(void)({ const Value t186300 = P14_78397; ({ const Value t186301[] = {({ const Value t186302[] = {x_78399, Value((-29.4)), Value(5.2)}; call(G.ov2_3362, undefined, t186302, uint32_t(3)); }), Value(0.7), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t186300, NM(330), SITE(119480), t186301, uint32_t(4)); }); });
for (Walk t186303(listed({Value((-31.6)), Value((-29.4)), Value((-27.2))})); t186303.next();) { Value y_78400 = t186303.now();
(void)({ const Value t186304 = P14_78397; ({ const Value t186305[] = {glue({TX(2295), Value((num(x_78399) - 4.0)), TX(25), y_78400, TX(9545)}), Value(0.7), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t186304, NM(330), SITE(119481), t186305, uint32_t(4)); }); });
}
(void)({ const Value t186306 = P14_78397; ({ const Value t186307[] = {glue({TX(2295), x_78399, TX(9546)}), Value(0.6), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t186306, NM(330), SITE(119482), t186307, uint32_t(4)); }); });
}
}
(void)({ const Value t186308 = P14_78397; ({ const Value t186309[] = {({ const Value t186310[] = {Value((-39.1)), Value((-28.2)), Value(1.1)}; call(G.ov2_3362, undefined, t186310, uint32_t(3)); }), TX(22)}; invoke(t186308, NM(101), SITE(119483), t186309, uint32_t(2)); }); });
(void)({ const Value t186311 = P14_78397; ({ const Value t186312[] = {({ const Value t186313[] = {Value((-52.0)), Value((-43.0)), Value(25.0), Value(6.6), Value(1.0)}; call(G.box5_3363, undefined, t186313, uint32_t(5)); }), TX(1435)}; invoke(t186311, NM(101), SITE(119484), t186312, uint32_t(2)); }); });
for (Walk t186314(listed({Value((-38.4)), Value((-41.0))})); t186314.next();) { Value y_78401 = t186314.now();
(void)({ const Value t186315 = P14_78397; ({ const Value t186316[] = {glue({TX(9547), y_78401, TX(9548)}), Value(0.4), TX(2318), Value(0.8)}; invoke(t186315, NM(330), SITE(119485), t186316, uint32_t(4)); }); });
}
(void)({ const Value t186317 = P14_78397; ({ const Value t186318[] = {({ const Value t186319[] = {Value((-47.6)), Value((-39.8)), Value(2.2)}; call(G.ov2_3362, undefined, t186319, uint32_t(3)); }), listed({Value(48.0), Value(51.0), Value(53.0)})}; invoke(t186317, NM(101), SITE(119486), t186318, uint32_t(2)); }); });
(void)({ const Value t186320 = P14_78397; ({ const Value t186321[] = {({ const Value t186322[] = {Value((-34.0)), Value((-39.2)), Value(1.6), Value(1.6)}; call(G.box5_3363, undefined, t186322, uint32_t(4)); }), TX(2336), Value(0.8)}; invoke(t186320, NM(101), SITE(119487), t186321, uint32_t(3)); }); });
(void)({ const Value t186323 = P14_78397; ({ const Value t186324[] = {({ const Value t186325[] = {Value((-39.0)), Value((-41.8)), Value(1.6), Value(1.6)}; call(G.box5_3363, undefined, t186325, uint32_t(4)); }), TX(2336), Value(0.8)}; invoke(t186323, NM(101), SITE(119488), t186324, uint32_t(3)); }); });
(void)({ const Value t186326 = P14_78397; ({ const Value t186327[] = {({ const Value t186328[] = {Value((-52.0)), Value((-50.6)), Value(25.0), Value(6.4), Value(0.6)}; call(G.box5_3363, undefined, t186328, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t186326, NM(101), SITE(119489), t186327, uint32_t(2)); }); });
(void)({ const Value t186329 = P14_78397; ({ const Value t186330[] = {({ const Value t186331[] = {Value((-46.0)), Value((-48.0)), Value(12.0), Value(2.4)}; call(G.box5_3363, undefined, t186331, uint32_t(4)); }), listed({Value(40.0), Value(60.0), Value(48.0)}), Value(0.7)}; invoke(t186329, NM(101), SITE(119490), t186330, uint32_t(3)); }); });
(void)({ const Value t186332 = P14_78397; ({ const Value t186333[] = {({ const Value t186334[] = {Value((-49.4)), Value((-47.4)), Value(1.2)}; call(G.ov2_3362, undefined, t186334, uint32_t(3)); }), TX(2318), Value(0.7)}; invoke(t186332, NM(101), SITE(119491), t186333, uint32_t(3)); }); });
(void)({ const Value t186335 = P14_78397; ({ const Value t186336[] = {({ const Value t186337[] = {Value((-29.8)), Value((-47.4)), Value(1.2)}; call(G.ov2_3362, undefined, t186337, uint32_t(3)); }), TX(2318), Value(0.7)}; invoke(t186335, NM(101), SITE(119492), t186336, uint32_t(3)); }); });
(void)({ const Value t186338 = P14_78397; ({ const Value t186339[] = {({ const Value t186340[] = {Value((-76.6)), Value((-27.4)), Value(3.6)}; call(G.ov2_3362, undefined, t186340, uint32_t(3)); }), TX(1435)}; invoke(t186338, NM(101), SITE(119493), t186339, uint32_t(2)); }); });
(void)({ const Value t186341 = P14_78397; ({ const Value t186342[] = {({ const Value t186343[] = {Value((-76.6)), Value((-27.4)), Value(3.6)}; call(G.ov2_3362, undefined, t186343, uint32_t(3)); }), Value(0.6), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t186341, NM(330), SITE(119494), t186342, uint32_t(4)); }); });
for (Walk t186344(listed({Value((-28.8)), Value((-27.4)), Value((-26.0))})); t186344.next();) { Value y_78402 = t186344.now();
(void)({ const Value t186345 = P14_78397; ({ const Value t186346[] = {glue({TX(9549), y_78402, TX(9550)}), Value(0.5), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t186345, NM(330), SITE(119495), t186346, uint32_t(4)); }); });
}
(void)({ const Value t186347 = P14_78397; ({ const Value t186348[] = {({ const Value t186349[] = {Value(40.0), Value((-31.0)), Value(5.4)}; call(G.ov2_3362, undefined, t186349, uint32_t(3)); }), TX(1435)}; invoke(t186347, NM(101), SITE(119496), t186348, uint32_t(2)); }); });
(void)({ const Value t186350 = P14_78397; ({ const Value t186351[] = {({ const Value t186352[] = {Value(40.0), Value((-31.0)), Value(5.4)}; call(G.ov2_3362, undefined, t186352, uint32_t(3)); }), Value(0.8), listed({Value(74.0), Value(78.0), Value(81.0)}), Value(0.9)}; invoke(t186350, NM(330), SITE(119497), t186351, uint32_t(4)); }); });
for (Walk t186353(listed({Value((-33.2)), Value((-31.0)), Value((-28.8))})); t186353.next();) { Value y_78403 = t186353.now();
(void)({ const Value t186354 = P14_78397; ({ const Value t186355[] = {glue({TX(9551), y_78403, TX(9545)}), Value(0.7), listed({Value(58.0), Value(61.0), Value(64.0)}), Value(0.9)}; invoke(t186354, NM(330), SITE(119498), t186355, uint32_t(4)); }); });
}
return undefined;
}
// draw 114760
Value w13384(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78988 = c[0]; 
(void)({ const Value t191811 = P14_78988; ({ const Value t191812[] = {({ const Value t191813[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3412, undefined, t191813, uint32_t(3)); }), Value(3.4), listed({Value(30.0), Value(32.0), Value(35.0)}), Value(1.0)}; invoke(t191811, NM(330), SITE(121456), t191812, uint32_t(4)); }); });
(void)({ const Value t191814 = P14_78988; ({ const Value t191815[] = {({ const Value t191816[] = {Value(0.0), Value(0.0), Value(19.5)}; call(G.ell_3412, undefined, t191816, uint32_t(3)); }), Value(0.6), listed({Value(96.0), Value(100.0), Value(106.0)}), Value(0.5)}; invoke(t191814, NM(330), SITE(121457), t191815, uint32_t(4)); }); });
Value H5_78989 = TX(10665);
(void)({ const Value t191817 = P14_78988; ({ const Value t191818[] = {H5_78989, listed({Value(42.0), Value(44.0), Value(48.0)})}; invoke(t191817, NM(101), SITE(121458), t191818, uint32_t(2)); }); });
(void)({ const Value t191819 = P14_78988; ({ const Value t191820[] = {H5_78989, Value((-17.0)), Value(5.0), listed({listed({Value(0.0), TX(1435), Value(0.35)}), listed({Value(0.6), TX(1435), Value(0.0)}), listed({Value(1.0), listed({Value(98.0), Value(102.0), Value(108.0)}), Value(0.6)})})}; invoke(t191819, NM(362), SITE(121459), t191820, uint32_t(4)); }); });
(void)({ const Value t191821 = P14_78988; ({ const Value t191822[] = {H5_78989, Value(0.4), TX(1435), Value(0.7)}; invoke(t191821, NM(330), SITE(121460), t191822, uint32_t(4)); }); });
(void)({ const Value t191823 = P14_78988; ({ const Value t191824[] = {({ const Value t191825[] = {Value(0.0), Value((-0.6)), Value(11.0), Value(9.0), Value(2.0)}; call(G.box6_3413, undefined, t191825, uint32_t(5)); }), Value(0.4), TX(1435), Value(0.6)}; invoke(t191823, NM(330), SITE(121461), t191824, uint32_t(4)); }); });
(void)({ const Value t191826 = P14_78988; ({ const Value t191827[] = {({ const Value t191828[] = {Value(0.0), Value((-0.6)), Value(2.6)}; call(G.ell_3412, undefined, t191828, uint32_t(3)); }), listed({Value(32.0), Value(34.0), Value(37.0)})}; invoke(t191826, NM(101), SITE(121462), t191827, uint32_t(2)); }); });
return undefined;
}
// on2 115007
Value w13405(const Call& c) { (void)c;     Value P14_79114 = c[0]; Value kind3_79115 = c[1]; 
return Value((equal(get(get(P14_79114, NM(133), SITE(121628)), NM(351), SITE(121629)), TX(8020)) || less(({ const Value t192229 = ({ Value t192227; t192227 = ({ const Value t192228 = get(get(P14_79114, NM(133), SITE(121630)), NM(351), SITE(121631)); if (t192228.none()) goto L192226; element(t192228, kind3_79115); }); L192226: t192227; }); truthy(t192229) ? t192229 : Value(0.0); }), Value(0.3), 1)));
}
// draw 120455
Value w13621(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80579 = c[0]; Value L2_80580 = c[1]; Value X_80581 = c[2]; 
(void)({ const Value t202141[] = {P14_80579, L2_80580, X_80581, made(SHAPE(1906), {Value(0.8), Value(0.72), Value(8.0), Value(16.0), Value(6.0), Value(0.6), Value(0.36), Value(0.5), Value(3.0), Value(0.07)})}; call(G.plain9_3536, undefined, t202141, uint32_t(4)); });
return undefined;
}
// warm11 121176
Value w13705(const Call& c) { Globals& G = *now_; (void)c;      
{ try {
if (((!truthy(G.spare2_3549) && !equal(Value(kindOf(globalOr(NM(3028)))), TX(24))) && !equal(Value(kindOf(globalOr(NM(2285)))), TX(24)))) {
(void)(G.spare2_3549 = call(G.born_3548, undefined, nullptr, uint32_t(0)));
}
if (truthy(({ const Value t203102 = G.spare2_3549; !truthy(t203102) ? t203102 : Value(!truthy(G.spare22_3550)); }))) {
(void)(G.spare22_3550 = call(G.born_3548, undefined, nullptr, uint32_t(0)));
}
}
 catch (Thrown& t203101) { (void)t203101; 
(void)(G.spare22_3550 = null);
} }
return undefined;
}
// function 121265
Value w13716(const Call& c) { (void)c;     Value a2_80970 = c[0]; Value b_80971 = c[1]; 
return Value(({ Value t203212 = get(element(a2_80970, 1.0), NM(1102), SITE(125838)); (num(t203212) - num(get(element(b_80971, 1.0), NM(1102), SITE(125839)))); }));
}
// function 121358
Value w13724(const Call& c) { (void)c;   const Value o_81000 = c.fn->held_()[0];  Value p_81002 = c[0]; 
Value m3_81003 = ({ const Value t203398 = o_81000; ({ const Value t203399[] = {get(p_81002, NM(1605), SITE(126011))}; invoke(t203398, NM(325), SITE(126012), t203399, uint32_t(1)); }); }); Value t_81004 = ({ const Value t203400 = o_81000; ({ const Value t203401[] = {get(p_81002, NM(1291), SITE(126013))}; invoke(t203400, NM(325), SITE(126014), t203401, uint32_t(1)); }); });
(void)({ const Value t203402 = o_81000; ({ const Value t203403[] = {get(p_81002, NM(1605), SITE(126015))}; invoke(t203402, NM(611), SITE(126016), t203403, uint32_t(1)); }); });
(void)({ const Value t203404 = o_81000; ({ const Value t203405[] = {get(p_81002, NM(1291), SITE(126017))}; invoke(t203404, NM(611), SITE(126018), t203405, uint32_t(1)); }); });
return ({ Obj* t203406 = object(3); copyInto(t203406, p_81002); t203406->put(NM(1605), m3_81003); t203406->put(NM(1291), t_81004); Value{t203406}; });
}
// look 121440
Value w13728(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_81023 = c[0]; Value K_81024 = c[1]; Value L2_81025 = c[2]; Value s2_81026 = c[3]; Value off3_81027 = c[4]; 
Value u_81028 = get(self, NM(3043), SITE(126032)); Value sun_81029 = get(get(K_81024, NM(432), SITE(126033)), NM(388), SITE(126034)); double up6_81030 = std::sin(num(get(sun_81029, NM(435), SITE(126035)))); Value space2_81031 = ({ const Value t203430 = get(L2_81025, NM(1322), SITE(126036)); truthy(t203430) ? t203430 : Value(0.0); }); Value air_81032 = f194(get(K_81024, NM(309), SITE(126037)), space2_81031); double k_81033 = (truthy(off3_81027) ? 0.0 : ({ double t203435 = ({ Value t203433 = ({ const Value t203431[] = {Value((0.46 + (0.14 * num(({ const Value t203432[] = {Value(up6_81030), Value(0.2), Value(0.6)}; call(G.ease_27, undefined, t203432, uint32_t(3)); }))))), Value(0.9), space2_81031}; call(G.mix_25, undefined, t203431, uint32_t(3)); }); (num(t203433) * num(get(L2_81025, NM(406), SITE(126038)))); }); (t203435 * num(({ const Value t203434[] = {Value(up6_81030), Value(0.03), Value(0.14)}; call(G.ease_27, undefined, t203434, uint32_t(3)); }))); }));
(void)({ const bool t203436 = (k_81033 > 0.02); set(self, NM(84), Value(t203436), SITE(126039)); t203436; });
(void)({ const Value t203437 = listed({Value(0.0), Value(0.0), Value(0.0), Value(1.0)}); set(u_81028, NM(3041), t203437, SITE(126040)); t203437; });
if (!truthy(get(self, NM(84), SITE(126041)))) {
return undefined;
}
const Value t203438 = self; needObject(t203438); Value gl_81034 = get(t203438, NM(75), SITE(126042)); Value g_81035 = get(gl_81034, NM(362), SITE(126043)); double n3_81036 = ({ double t203439 = G.LONG4_3557; Jmin(t203439, (1.0 / std::tan(Jmax(0.02, num(get(sun_81029, NM(435), SITE(126044))))))); }); Value S37_81037 = listed({Value(((-std::sin(num(get(sun_81029, NM(438), SITE(126045))))) * n3_81036)), Value((std::cos(num(get(sun_81029, NM(438), SITE(126046)))) * n3_81036))}); Value e_81038 = get(A3_81023, NM(781), SITE(126047)); Value T4_81039 = get(A3_81023, NM(1413), SITE(126048)); Value W6_81040 = get(A3_81023, NM(32), SITE(126049));
(void)({ const Value t203440 = S37_81037; set(self, NM(131), t203440, SITE(126050)); t203440; });
Value soft9_81041 = get(gl_81034, NM(458), SITE(126051)); const Value t203441 = listOf((truthy(soft9_81041) ? G.SOFT4_3558 : G.HARD3_3559)); Value near11_81042 = element(t203441, 0.0); Value wide3_81043 = element(t203441, 1.0);
(void)({ const Value t203442 = listed({element(S37_81037, 0.0), element(S37_81037, 1.0), Value((k_81033 * num((truthy(soft9_81041) ? get(air_81032, NM(336), SITE(126052)) : Value(1.0))))), Value((truthy(soft9_81041) ? (num(get(air_81032, NM(334), SITE(126053))) * Jhypot(1.0, n3_81036)) : (truthy(space2_81031) ? 1.0 : 3.0)))}); set(u_81028, NM(3041), t203442, SITE(126054)); t203442; });
(void)({ Value t203444 = get(u_81028, NM(3042), SITE(126056)); ({ const Value t203443 = get(air_81032, NM(335), SITE(126055)); put(t203444, Value(2.0), t203443); t203443; }); });
if (!truthy(get(self, NM(80), SITE(126057)))) {
{
(void)({ const Value t203449 = (truthy(soft9_81041) ? ({ const Value t203445 = gl_81034; ({ const Value t203446[] = {get(near11_81042, NM(304), SITE(126058))}; invoke(t203445, NM(825), SITE(126059), t203446, uint32_t(1)); }); }) : ({ const Value t203447 = gl_81034; ({ const Value t203448[] = {get(near11_81042, NM(304), SITE(126060))}; invoke(t203447, NM(566), SITE(126061), t203448, uint32_t(1)); }); })); set(self, NM(80), t203449, SITE(126062)); t203449; });
(void)({ const Value t203454 = (truthy(soft9_81041) ? ({ const Value t203450 = gl_81034; ({ const Value t203451[] = {get(wide3_81043, NM(304), SITE(126063))}; invoke(t203450, NM(825), SITE(126064), t203451, uint32_t(1)); }); }) : ({ const Value t203452 = gl_81034; ({ const Value t203453[] = {get(wide3_81043, NM(304), SITE(126065))}; invoke(t203452, NM(566), SITE(126066), t203453, uint32_t(1)); }); })); set(self, NM(343), t203454, SITE(126067)); t203454; });
}
}
(void)({ const Value t203455 = g_81035; ({ const Value t203456[] = {get(g_81035, NM(1616), SITE(126068))}; invoke(t203455, NM(2896), SITE(126069), t203456, uint32_t(1)); }); });
(void)({ const Value t203457 = g_81035; ({ const Value t203458[] = {get(g_81035, NM(2894), SITE(126070))}; invoke(t203457, NM(2896), SITE(126071), t203458, uint32_t(1)); }); });
(void)({ const Value t203459 = g_81035; ({ const Value t203460[] = {get(g_81035, NM(3044), SITE(126072))}; invoke(t203459, NM(2896), SITE(126073), t203460, uint32_t(1)); }); });
(void)({ const Value t203461 = g_81035; ({ const Value t203462[] = {get(g_81035, NM(2997), SITE(126074))}; invoke(t203461, NM(2896), SITE(126075), t203462, uint32_t(1)); }); });
(void)({ const Value t203463 = g_81035; ({ const Value t203464[] = {get(g_81035, NM(2999), SITE(126076))}; invoke(t203463, NM(1617), SITE(126077), t203464, uint32_t(1)); }); });
(void)({ const Value t203465 = g_81035; ({ const Value t203466[] = {get(g_81035, NM(3045), SITE(126078))}; invoke(t203465, NM(3046), SITE(126079), t203466, uint32_t(1)); }); });
(void)({ const Value t203467 = g_81035; ({ const Value t203468[] = {Value(true)}; invoke(t203467, NM(1618), SITE(126080), t203468, uint32_t(1)); }); });
(void)({ const Value t203469 = g_81035; ({ const Value t203470[] = {Value(1.0)}; invoke(t203469, NM(3047), SITE(126081), t203470, uint32_t(1)); }); });
(void)({ const Value t203471 = g_81035; ({ const Value t203472[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t203471, NM(3048), SITE(126082), t203472, uint32_t(4)); }); });
double y02_81044 = (Jround((num(({ const Value t203473 = W6_81040; ({ const Value t203474[] = {s2_81026}; invoke(t203473, NM(481), SITE(126083), t203474, uint32_t(1)); }); })) / 64.0)) * 64.0);
for (Walk t203475(listed({listed({get(self, NM(343), SITE(126084)), wide3_81043, TX(12625)}), listed({get(self, NM(80), SITE(126085)), near11_81042, TX(12626)})})); t203475.next();) { const Value t203476 = listOf(t203475.now()); Value t_81045 = element(t203476, 0.0); Value q2_81046 = element(t203476, 1.0); Value name_81047 = element(t203476, 2.0);
{
Value p_81048 = ({ const Value t203477 = T4_81039; ({ const Value t203478[] = {add(s2_81026, get(q2_81046, NM(513), SITE(126086))), Value(object())}; invoke(t203477, NM(6), SITE(126087), t203478, uint32_t(2)); }); }); double y_81049 = (num(get(p_81048, NM(33), SITE(126088))) - y02_81044); double cell3_81050 = ({ double t203480 = ({ Value t203479 = get(q2_81046, NM(326), SITE(126089)); (num(t203479) / num(get(q2_81046, NM(304), SITE(126090)))); }); (t203480 * (truthy(soft9_81041) ? 16.0 : 1.0)); }); double cx_81051 = (Jround((num(({ Value t203481 = get(p_81048, NM(0), SITE(126091)); add(t203481, Value((num(element(S37_81037, 0.0)) * y_81049))); })) / cell3_81050)) * cell3_81050); double cz_81052 = (Jround((num(({ Value t203482 = get(p_81048, NM(298), SITE(126092)); add(t203482, Value((num(element(S37_81037, 1.0)) * y_81049))); })) / cell3_81050)) * cell3_81050); Value box10_81053 = ({ const Value t203489 = listed({Value((({ double t203485 = (num(({ Value t203484 = element(e_81038, 0.0); add(t203484, Value(({ Value t203483 = element(S37_81037, 0.0); (num(t203483) * (num(element(e_81038, 1.0)) - y02_81044)); }))); })) - cx_81051); (t203485 / num(get(q2_81046, NM(326), SITE(126093)))); }) + 0.5)), Value((({ double t203488 = (num(({ Value t203487 = element(e_81038, 2.0); add(t203487, Value(({ Value t203486 = element(S37_81037, 1.0); (num(t203486) * (num(element(e_81038, 1.0)) - y02_81044)); }))); })) - cz_81052); (t203488 / num(get(q2_81046, NM(326), SITE(126094)))); }) + 0.5)), Value((1.0 / num(get(q2_81046, NM(326), SITE(126095))))), Value((num(element(e_81038, 1.0)) - y02_81044))}); put(u_81028, name_81047, t203489); t203489; });
(void)({ const Value t203490 = gl_81034; ({ const Value t203491[] = {t_81045, Value((equal(name_81047, TX(12626)) ? 6.0 : 7.0))}; invoke(t203490, NM(896), SITE(126096), t203491, uint32_t(2)); }); });
(void)({ const Value t203492 = g_81035; ({ const Value t203493[] = {get(g_81035, NM(3049), SITE(126097)), null}; invoke(t203492, NM(3050), SITE(126098), t203493, uint32_t(2)); }); });
(void)({ const Value t203494 = g_81035; ({ const Value t203495[] = {get(g_81035, NM(3051), SITE(126099))}; invoke(t203494, NM(3052), SITE(126100), t203495, uint32_t(1)); }); });
(void)({ const Value t203496 = g_81035; ({ const Value t203497[] = {get(g_81035, NM(2994), SITE(126101)), get(t_81045, NM(101), SITE(126102))}; invoke(t203496, NM(2995), SITE(126103), t203497, uint32_t(2)); }); });
(void)({ const Value t203498 = g_81035; ({ const Value t203499[] = {Value(0.0), Value(0.0), get(q2_81046, NM(304), SITE(126104)), get(q2_81046, NM(304), SITE(126105))}; invoke(t203498, NM(2996), SITE(126106), t203499, uint32_t(4)); }); });
(void)({ const Value t203500 = g_81035; ({ const Value t203501[] = {Value(({ Value t203502 = get(g_81035, NM(3053), SITE(126107)); double(i32(num(t203502)) | i32(num((truthy(soft9_81041) ? get(g_81035, NM(3054), SITE(126108)) : Value(0.0))))); }))}; invoke(t203500, NM(327), SITE(126109), t203501, uint32_t(1)); }); });
(void)({ const double t203503 = (num(element(box10_81053, 3.0)) - y_81049); set(self, NM(565), Value(t203503), SITE(126110)); t203503; });
(void)({ Value t203505 = get(u_81028, NM(3042), SITE(126111)); ({ const double t203504 = y_81049; put(t203505, Value((equal(q2_81046, wide3_81043) ? 1.0 : 0.0)), Value(t203504)); t203504; }); });
(void)({ const Value t203506 = self; ({ const Value t203507[] = {A3_81023, s2_81026, box10_81053, Value((num(s2_81026) - 85.0)), add(({ Value t203508 = add(s2_81026, get(q2_81046, NM(513), SITE(126112))); add(t203508, Value((num(get(q2_81046, NM(326), SITE(126113))) * 0.5))); }), Value(30.0)), Value(equal(q2_81046, wide3_81043)), get(q2_81046, NM(457), SITE(126114))}; invoke(t203506, NM(396), SITE(126115), t203507, uint32_t(7)); }); });
if (truthy(soft9_81041)) {
(void)({ const Value t203509 = gl_81034; ({ const Value t203510[] = {t_81045}; invoke(t203509, NM(2762), SITE(126116), t203510, uint32_t(1)); }); });
}
}
}
(void)({ const Value t203511 = g_81035; ({ const Value t203512[] = {get(g_81035, NM(2994), SITE(126117)), null}; invoke(t203511, NM(2995), SITE(126118), t203512, uint32_t(2)); }); });
(void)({ const Value t203513 = g_81035; ({ const Value t203514[] = {null}; invoke(t203513, NM(3000), SITE(126119), t203514, uint32_t(1)); }); });
(void)({ const Value t203515 = gl_81034; ({ const Value t203516[] = {get(self, NM(80), SITE(126120)), Value(6.0)}; invoke(t203515, NM(896), SITE(126121), t203516, uint32_t(2)); }); });
(void)({ const Value t203517 = gl_81034; ({ const Value t203518[] = {get(self, NM(343), SITE(126122)), Value(7.0)}; invoke(t203517, NM(896), SITE(126123), t203518, uint32_t(2)); }); });
(void)({ const Value t203519 = g_81035; ({ const Value t203520[] = {get(g_81035, NM(3051), SITE(126124))}; invoke(t203519, NM(3052), SITE(126125), t203520, uint32_t(1)); }); });
return undefined;
}
// all 121483
Value w13729(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_81054 = c[0]; Value s2_81055 = c[1]; Value box10_81056 = c[2]; Value from3_81057 = c[3]; Value to_81058 = c[4]; Value wide3_81059 = c[5]; Value thin2_81060 = c[6]; 
const Value t203521 = self; needObject(t203521); Value gl_81061 = get(t203521, NM(75), SITE(126126)); Value S37_81062 = get(t203521, NM(131), SITE(126127)); Value sc_81063 = get(A3_81054, NM(1699), SITE(126128)); Value e_81064 = get(A3_81054, NM(781), SITE(126129)); Value use_81066 = Value(function(w13731, "use", 2, {gl_81061, box10_81056, S37_81062, self}, 2)); Value near11_81067 = ({ const Value t203524 = ({ Arr* t203522 = array(1); spread(t203522, ({ const Value t203523 = get(sc_81063, NM(346), SITE(126130)); invoke(t203523, NM(1122), SITE(126131), nullptr, uint32_t(0)); })); Value{t203522}; }); ({ const Value t203525[] = {Value(function(w13732, "", 1, {from3_81057, to_81058}, 2))}; invoke(t203524, NM(4), SITE(126132), t203525, uint32_t(1)); }); });
(void)({ const Value t203526[] = {TX(12627), made(SHAPE(435), {Value(0.0)})}; call(use_81066, undefined, t203526, uint32_t(2)); });
for (Walk t203527(near11_81067); t203527.next();) { Value q2_81074 = t203527.now();
{
(void)({ const Value t203528 = gl_81061; ({ const Value t203529[] = {TX(1981), f13730(q2_81074, e_81064)}; invoke(t203528, NM(328), SITE(126133), t203529, uint32_t(2)); }); });
(void)({ const Value t203530 = gl_81061; ({ const Value t203531[] = {get(q2_81074, NM(287), SITE(126134))}; invoke(t203530, NM(429), SITE(126135), t203531, uint32_t(1)); }); });
for (Walk t203532(get(q2_81074, NM(555), SITE(126136))); t203532.next();) { Value i_81075 = t203532.now();
if (truthy(({ Value t203534; t203534 = ({ const Value t203535 = i_81075; if (t203535.none()) goto L203533; get(t203535, NM(379), SITE(126137)); }); L203533: t203534; }))) {
(void)({ const Value t203536 = gl_81061; ({ const Value t203537[] = {get(i_81075, NM(379), SITE(126138))}; invoke(t203536, NM(429), SITE(126139), t203537, uint32_t(1)); }); });
}
}
}
}
if (truthy(get(get(A3_81054, NM(3055), SITE(126140)), NM(781), SITE(126141)))) {
{
(void)({ const Value t203538 = gl_81061; ({ const Value t203539[] = {TX(1981), ({ const Value t203540 = get(get(A3_81054, NM(3055), SITE(126142)), NM(781), SITE(126143)); ({ const Value t203541[] = {Value(function(w13733, "", 2, {e_81064}, 2))}; invoke(t203540, NM(41), SITE(126144), t203541, uint32_t(1)); }); })}; invoke(t203538, NM(328), SITE(126145), t203539, uint32_t(2)); }); });
(void)({ const Value t203542 = gl_81061; ({ const Value t203543[] = {TX(1978), get(get(get(A3_81054, NM(3055), SITE(126146)), NM(97), SITE(126147)), NM(101), SITE(126148)), Value((num(get(get(get(A3_81054, NM(3055), SITE(126149)), NM(97), SITE(126150)), NM(304), SITE(126151))) * 6.0))}; invoke(t203542, NM(766), SITE(126152), t203543, uint32_t(3)); }); });
}
}
if (truthy(get(get(A3_81054, NM(32), SITE(126153)), NM(288), SITE(126154)))) {
(void)f3153(A3_81054);
}
(void)({ const Value t203544[] = {TX(12628), made(SHAPE(1934), {Value(0.0)})}; call(use_81066, undefined, t203544, uint32_t(2)); });
for (Walk t203545(near11_81067); t203545.next();) { Value q2_81078 = t203545.now();
{
(void)({ const Value t203546 = gl_81061; ({ const Value t203547[] = {TX(1981), f13730(q2_81078, e_81064)}; invoke(t203546, NM(328), SITE(126155), t203547, uint32_t(2)); }); });
for (Walk t203548(get(q2_81078, NM(555), SITE(126156))); t203548.next();) { Value i_81079 = t203548.now();
if (truthy(({ Value t203550; t203550 = ({ const Value t203551 = i_81079; if (t203551.none()) goto L203549; get(t203551, NM(559), SITE(126157)); }); L203549: t203550; }))) {
(void)({ const Value t203552 = gl_81061; ({ const Value t203553[] = {get(i_81079, NM(559), SITE(126158))}; invoke(t203552, NM(429), SITE(126159), t203553, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t203554 = gl_81061; ({ const Value t203555[] = {TX(2607), Value(1.0)}; invoke(t203554, NM(328), SITE(126160), t203555, uint32_t(2)); }); });
for (Walk t203556(near11_81067); t203556.next();) { Value q2_81080 = t203556.now();
if (truthy(({ const Value t203565 = get(q2_81080, NM(527), SITE(126161)); !truthy(t203565) ? t203565 : ({ const Value t203558 = q2_81080; Value t203557 = get(t203558, NM(1160), SITE(126162)); if (t203557.none()) { t203557 = ({ const Value t203563 = ({ const Value t203559 = get(A3_81054, NM(32), SITE(126164)); ({ const Value t203560[] = {get(q2_81080, NM(283), SITE(126165)), ({ Value t203562 = get(q2_81080, NM(283), SITE(126166)); add(t203562, ({ const Value t203561 = get(q2_81080, NM(11), SITE(126167)); truthy(t203561) ? t203561 : Value(100.0); })); }), TX(211)}; invoke(t203559, NM(303), SITE(126168), t203560, uint32_t(3)); }); }); ({ const Value t203564[] = {Value(function(w13734, "", 1, {}, 2))}; invoke(t203563, NM(8), SITE(126169), t203564, uint32_t(1)); }); }); set(t203558, NM(1160), t203557, SITE(126163)); } t203557; }); }))) {
{
Value o2_81082 = f13730(q2_81080, e_81064);
(void)({ const Value t203566 = gl_81061; ({ const Value t203567[] = {TX(1981), listed({element(o2_81082, 0.0), Value(({ Value t203568 = element(o2_81082, 1.0); (num(t203568) - (truthy(get(gl_81061, NM(458), SITE(126170))) ? 1.2 : 0.35)); })), element(o2_81082, 2.0)})}; invoke(t203566, NM(328), SITE(126171), t203567, uint32_t(2)); }); });
(void)({ const Value t203569 = gl_81061; ({ const Value t203570[] = {get(q2_81080, NM(527), SITE(126172))}; invoke(t203569, NM(429), SITE(126173), t203570, uint32_t(1)); }); });
}
}
}
(void)({ const Value t203571[] = {TX(12629)}; call(use_81066, undefined, t203571, uint32_t(1)); });
for (Walk t203572(near11_81067); t203572.next();) { Value q2_81083 = t203572.now();
{
bool on13_81084 = false;
for (Walk t203573(get(q2_81083, NM(555), SITE(126174))); t203573.next();) { Value i_81085 = t203573.now();
if (truthy(({ const Value t203577 = ({ Value t203575; t203575 = ({ const Value t203576 = i_81085; if (t203576.none()) goto L203574; get(t203576, NM(3056), SITE(126175)); }); L203574: t203575; }); !truthy(t203577) ? t203577 : get(i_81085, NM(89), SITE(126176)); }))) {
{
if (!on13_81084) {
{
(void)({ const Value t203578 = gl_81061; ({ const Value t203579[] = {TX(1981), f13730(q2_81083, e_81064)}; invoke(t203578, NM(328), SITE(126177), t203579, uint32_t(2)); }); });
(void)(on13_81084 = true);
}
}
(void)({ const Value t203580 = gl_81061; ({ const Value t203581[] = {get(i_81085, NM(89), SITE(126178))}; invoke(t203580, NM(896), SITE(126179), t203581, uint32_t(1)); }); });
(void)({ const Value t203582 = gl_81061; ({ const Value t203583[] = {get(i_81085, NM(3056), SITE(126180))}; invoke(t203582, NM(429), SITE(126181), t203583, uint32_t(1)); }); });
}
}
}
}
}
if (!truthy(wide3_81059)) {
{
for (Walk t203584(near11_81067); t203584.next();) { Value q2_81086 = t203584.now();
if (truthy(({ const Value t203587 = ({ const Value t203585 = get(q2_81086, NM(811), SITE(126182)); !truthy(t203585) ? t203585 : get(q2_81086, NM(3035), SITE(126183)); }); !truthy(t203587) ? t203587 : Value(({ Value t203586 = get(q2_81086, NM(283), SITE(126184)); less(t203586, add(s2_81055, Value(45.0)), 0); })); }))) {
{
(void)({ const Value t203588 = gl_81061; ({ const Value t203589[] = {get(q2_81086, NM(3035), SITE(126185))}; invoke(t203588, NM(896), SITE(126186), t203589, uint32_t(1)); }); });
(void)({ const Value t203590 = gl_81061; ({ const Value t203591[] = {TX(1981), f13730(q2_81086, e_81064)}; invoke(t203590, NM(328), SITE(126187), t203591, uint32_t(2)); }); });
(void)({ const Value t203592 = gl_81061; ({ const Value t203593[] = {get(q2_81086, NM(811), SITE(126188))}; invoke(t203592, NM(429), SITE(126189), t203593, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t203594[] = {TX(12630), made(SHAPE(1310), {thin2_81060})}; call(use_81066, undefined, t203594, uint32_t(2)); });
for (Walk t203595(near11_81067); t203595.next();) { Value q2_81087 = t203595.now();
{
(void)({ const Value t203596 = gl_81061; ({ const Value t203597[] = {TX(1981), f13730(q2_81087, e_81064)}; invoke(t203596, NM(328), SITE(126190), t203597, uint32_t(2)); }); });
if (truthy(get(q2_81087, NM(2856), SITE(126191)))) {
(void)({ const Value t203598 = gl_81061; ({ const Value t203599[] = {get(q2_81087, NM(2856), SITE(126192))}; invoke(t203598, NM(429), SITE(126193), t203599, uint32_t(1)); }); });
}
for (Walk t203600(get(q2_81087, NM(555), SITE(126194))); t203600.next();) { Value i_81088 = t203600.now();
if (truthy(({ Value t203602; t203602 = ({ const Value t203603 = i_81088; if (t203603.none()) goto L203601; get(t203603, NM(1013), SITE(126195)); }); L203601: t203602; }))) {
{
if (truthy(get(i_81088, NM(89), SITE(126196)))) {
(void)({ const Value t203604 = gl_81061; ({ const Value t203605[] = {get(i_81088, NM(89), SITE(126197))}; invoke(t203604, NM(896), SITE(126198), t203605, uint32_t(1)); }); });
}
(void)({ const Value t203606 = gl_81061; ({ const Value t203607[] = {get(i_81088, NM(1013), SITE(126199))}; invoke(t203606, NM(429), SITE(126200), t203607, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(get(sc_81063, NM(2351), SITE(126201)))) {
{
(void)({ const Value t203608 = gl_81061; ({ const Value t203609[] = {({ const Value t203610 = get(sc_81063, NM(1291), SITE(126202)); ({ const Value t203611[] = {get(sc_81063, NM(2351), SITE(126203))}; invoke(t203610, NM(325), SITE(126204), t203611, uint32_t(1)); }); })}; invoke(t203608, NM(896), SITE(126205), t203609, uint32_t(1)); }); });
for (Walk t203612(({ const Value t203613 = get(sc_81063, NM(714), SITE(126206)); invoke(t203613, NM(1122), SITE(126207), nullptr, uint32_t(0)); })); t203612.next();) { Value q2_81089 = t203612.now();
if (truthy(({ const Value t203615 = ({ const Value t203614 = get(q2_81089, NM(2856), SITE(126208)); !truthy(t203614) ? t203614 : Value(less(add(get(q2_81089, NM(283), SITE(126209)), Value(200.0)), from3_81057, 1)); }); !truthy(t203615) ? t203615 : Value(less(get(q2_81089, NM(283), SITE(126210)), to_81058, 0)); }))) {
{
(void)({ const Value t203616 = gl_81061; ({ const Value t203617[] = {TX(1981), f13730(q2_81089, e_81064)}; invoke(t203616, NM(328), SITE(126211), t203617, uint32_t(2)); }); });
(void)({ const Value t203618 = gl_81061; ({ const Value t203619[] = {get(q2_81089, NM(2856), SITE(126212))}; invoke(t203618, NM(429), SITE(126213), t203619, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t203620 = get(A3_81054, NM(1427), SITE(126214)); ({ const Value t203621[] = {e_81064, Value((truthy(wide3_81059) ? 200.0 : 70.0))}; invoke(t203620, NM(2881), SITE(126215), t203621, uint32_t(2)); }); });
(void)({ const Value t203622 = get(A3_81054, NM(312), SITE(126216)); ({ const Value t203623[] = {e_81064}; invoke(t203622, NM(2881), SITE(126217), t203623, uint32_t(1)); }); });
Value o_81068 = get(A3_81054, NM(956), SITE(126218)); Value l_81069 = (truthy(get(o_81068, NM(824), SITE(126222))) ? ({ Arr* t203624 = array(2); spread(t203624, get(o_81068, NM(330), SITE(126219))); t203624->push(get(o_81068, NM(824), SITE(126220))); Value{t203624}; }) : get(o_81068, NM(330), SITE(126221)));
if (truthy(lengthOf(l_81069, SITE(126223)))) {
{
(void)({ const Value t203625[] = {TX(12631)}; call(use_81066, undefined, t203625, uint32_t(1)); });
for (Walk t203626(l_81069); t203626.next();) { Value q2_81090 = t203626.now();
{
if ((({ Value t203627 = get(q2_81090, NM(285), SITE(126224)); less(t203627, Value((num(from3_81057) - num(s2_81055))), 0); }) || ({ Value t203628 = get(q2_81090, NM(285), SITE(126225)); less(t203628, Value((num(to_81058) - num(s2_81055))), 1); }))) {
continue;
}
Value turn4_81091 = ({ const Value t203629[] = {get(q2_81090, NM(80), SITE(126226)), get(q2_81090, NM(323), SITE(126227)), get(q2_81090, NM(652), SITE(126228))}; call(G.turnOf2_3200, undefined, t203629, uint32_t(3)); });
if (truthy(get(A3_81054, NM(37), SITE(126229)))) {
{ double i_81092 = 0.0;
for (; (i_81092 < 3.0); (i_81092 = (i_81092 + 1.0))) {
(void)({ const Value t203631 = turn4_81091; const Value t203632 = Value(i_81092); const Value t203633 = element(t203631, t203632); const double t203634 = (num(t203633) * (-1.0)); put(t203631, t203632, Value(t203634)); t203634; });
} }
}
(void)({ const Value t203635 = gl_81061; ({ const Value t203636[] = {get(get(q2_81090, NM(702), SITE(126230)), NM(1291), SITE(126231))}; invoke(t203635, NM(896), SITE(126232), t203636, uint32_t(1)); }); });
(void)({ const Value t203637 = gl_81061; ({ const Value t203638[] = {TX(1738), turn4_81091}; invoke(t203637, NM(328), SITE(126233), t203638, uint32_t(2)); }); });
(void)({ const Value t203639 = gl_81061; ({ const Value t203640[] = {TX(12632), ({ const Value t203644 = ({ Value t203642; t203642 = ({ const Value t203643 = get(q2_81090, NM(2761), SITE(126234)); if (t203643.none()) goto L203641; get(t203643, NM(80), SITE(126235)); }); L203641: t203642; }); truthy(t203644) ? t203644 : G.NONE3_3556; })}; invoke(t203639, NM(328), SITE(126236), t203640, uint32_t(2)); }); });
(void)({ const Value t203645 = gl_81061; ({ const Value t203646[] = {TX(12633), ({ const Value t203650 = ({ Value t203648; t203648 = ({ const Value t203649 = get(q2_81090, NM(2761), SITE(126237)); if (t203649.none()) goto L203647; get(t203649, NM(343), SITE(126238)); }); L203647: t203648; }); truthy(t203650) ? t203650 : G.NONE3_3556; })}; invoke(t203645, NM(328), SITE(126239), t203646, uint32_t(2)); }); });
(void)({ const Value t203651 = gl_81061; ({ const Value t203652[] = {TX(1981), f13730(q2_81090, e_81064)}; invoke(t203651, NM(328), SITE(126240), t203652, uint32_t(2)); }); });
(void)({ const Value t203653 = gl_81061; ({ const Value t203654[] = {get(get(q2_81090, NM(702), SITE(126241)), NM(1605), SITE(126242))}; invoke(t203653, NM(429), SITE(126243), t203654, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// H5 121664
Value f13742(Value X_81139, Value w_81132) { 
return ({ const Value t203968 = w_81132; ({ const Value t203969[] = {X_81139}; invoke(t203968, NM(481), SITE(126528), t203969, uint32_t(1)); }); });
}
Value w13742(const Call& c) { (void)c; const Value w_81132 = c.fn->held_()[0]; return Value(f13742(c[0], w_81132)); }
// P14 121751
Value f13760(Value x_81241, Value y_81242, Value z_81243, Value q2_81227, Value M6_81230) { 
return listed({({ Value t204168 = ({ Value t204167 = ({ Value t204166 = get(q2_81227, NM(0), SITE(126764)); add(t204166, Value((num(element(M6_81230, 0.0)) * num(x_81241)))); }); add(t204167, Value((num(element(M6_81230, 4.0)) * num(y_81242)))); }); add(t204168, Value((num(element(M6_81230, 8.0)) * num(z_81243)))); }), ({ Value t204171 = ({ Value t204170 = ({ Value t204169 = get(q2_81227, NM(33), SITE(126765)); add(t204169, Value((num(element(M6_81230, 1.0)) * num(x_81241)))); }); add(t204170, Value((num(element(M6_81230, 5.0)) * num(y_81242)))); }); add(t204171, Value((num(element(M6_81230, 9.0)) * num(z_81243)))); }), ({ Value t204174 = ({ Value t204173 = ({ Value t204172 = get(q2_81227, NM(298), SITE(126766)); add(t204172, Value((num(element(M6_81230, 2.0)) * num(x_81241)))); }); add(t204173, Value((num(element(M6_81230, 6.0)) * num(y_81242)))); }); add(t204174, Value((num(element(M6_81230, 10.0)) * num(z_81243)))); })});
}
Value w13760(const Call& c) { (void)c; const Value q2_81227 = c.fn->held_()[0]; const Value M6_81230 = c.fn->held_()[1]; return Value(f13760(c[0], c[1], c[2], q2_81227, M6_81230)); }
// bar 122756
Value w13871(const Call& c) { Globals& G = *now_; (void)c;     Value p_81863 = c[0]; Value x_81864 = c[1]; Value y_81865 = c[2]; Value w_81866 = c[3]; Value h4_81867 = c[4]; Value f3_81868 = c[5]; Value on13_81869 = c[6]; Value t205890 = c[7]; if (t205890.undef()) t205890 = TX(2519); Value off3_81870 = t205890; 
(void)({ const Value t205891 = p_81863; ({ const Value t205892[] = {x_81864, y_81865, w_81866, h4_81867, off3_81870}; invoke(t205891, NM(391), SITE(128297), t205892, uint32_t(5)); }); });
(void)({ const Value t205893 = p_81863; ({ const Value t205894[] = {x_81864, y_81865, Value((num(w_81866) * num(({ const Value t205895[] = {f3_81868}; call(G.clamp11_3591, undefined, t205895, uint32_t(1)); })))), h4_81867, on13_81869}; invoke(t205893, NM(391), SITE(128298), t205894, uint32_t(5)); }); });
return undefined;
}
// half5 123225
Value f13913(Value c2_82072) { 
return (truthy(get(c2_82072, NM(32), SITE(128573))) ? Value((num(get(c2_82072, NM(32), SITE(128571))) / 2.0)) : ({ const Value t206233 = get(c2_82072, NM(313), SITE(128572)); truthy(t206233) ? t206233 : Value(0.0); }));
}
// edge 123834
Value w13988(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_82522 = c[0]; 
Value q2_82523 = get(self, NM(659), SITE(129425)); const Value t207185 = listOf(get(q2_82523, NM(335), SITE(129426))); Value uf_82524 = element(t207185, 0.0); Value vf_82525 = element(t207185, 1.0); const Value t207186 = listOf(get(q2_82523, NM(38), SITE(129427))); Value ut_82526 = element(t207186, 0.0); Value vt_82527 = element(t207186, 1.0); const Value t207188 = listOf(({ const Value t207187 = get(q2_82523, NM(64), SITE(129428)); truthy(t207187) ? t207187 : listed({Value(9.0), Value(12.0)}); })); Value wf_82528 = element(t207188, 0.0); Value wt_82529 = element(t207188, 1.0); double m3_82530 = ({ double t207189 = (num(add(vt_82527, Value(4.0))) - num(vf_82525)); (t207189 / (num(vt_82527) - num(vf_82525))); }); Value up6_82531 = listed({({ Value t207193 = ({ const Value t207190[] = {add(uf_82524, Value((num(wf_82528) / 2.0))), add(ut_82526, Value((num(wt_82529) / 2.0))), Value(m3_82530)}; call(G.mix9_3634, undefined, t207190, uint32_t(3)); }); add(t207193, Value(({ double t207192 = ({ double t207191 = (90.0 - num(vt_82527)); (t207191 * (num(ut_82526) - num(uf_82524))); }); (t207192 / (num(vt_82527) - num(vf_82525))); }))); }), Value(94.0)});
return (equal(kind3_82522, TX(1120)) ? listed({up6_82531, listed({add(uf_82524, Value((num(wf_82528) / 2.0))), vf_82525}), listed({add(uf_82524, Value((num(wf_82528) / 2.0))), Value((-120.0))})}) : ({ Arr* t207194 = array(5); t207194->push(up6_82531); t207194->push(listed({add(uf_82524, Value((num(wf_82528) / 2.0))), vf_82525})); t207194->push(listed({add(uf_82524, Value((num(wf_82528) / 2.0))), ({ const Value t207195 = self; ({ const Value t207196[] = {add(uf_82524, Value((num(wf_82528) / 2.0)))}; invoke(t207195, NM(38), SITE(129429), t207196, uint32_t(1)); }); })})); spread(t207194, ({ const Value t207198 = ({ const Value t207197[] = {get(self, NM(740), SITE(129430))}; call(G.list2_3635, undefined, t207197, uint32_t(1)); }); ({ const Value t207199[] = {Value(function(w13989, "", 1, {uf_82524}, 2))}; invoke(t207198, NM(4), SITE(129431), t207199, uint32_t(1)); }); })); t207194->push(listed({element(({ const Value t207201 = ({ const Value t207200[] = {get(self, NM(740), SITE(129432))}; call(G.list2_3635, undefined, t207200, uint32_t(1)); }); ({ const Value t207202[] = {Value((-1.0))}; invoke(t207201, NM(6), SITE(129433), t207202, uint32_t(1)); }); }), 0.0), Value((-120.0))})); Value{t207194}; }));
}
// door 124086
Value w14022(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82676 = c[0]; 
(void)({ const Value t207617 = D9_82676; ({ const Value t207618[] = {({ const Value t207619 = D9_82676; ({ const Value t207620[] = {Value(0.0), Value(60.0)}; invoke(t207619, NM(1183), SITE(129667), t207620, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1435), Value(0.74)}), listed({Value(0.7), TX(1435), Value(0.46)}), listed({Value(1.0), TX(1435), Value(0.1)})})}; invoke(t207617, NM(362), SITE(129668), t207618, uint32_t(2)); }); });
Value I2_82677 = TX(12765);
(void)({ const Value t207621 = D9_82676; ({ const Value t207622[] = {I2_82677, listed({Value(84.0), Value(68.0), Value(53.0)})}; invoke(t207621, NM(101), SITE(129669), t207622, uint32_t(2)); }); });
(void)({ const Value t207623 = D9_82676; ({ const Value t207624[] = {I2_82677, listed({listed({Value(0.0), TX(1435), Value(0.74)}), listed({Value(0.6), TX(1435), Value(0.4)}), listed({Value(1.0), TX(1435), Value(0.04)})})}; invoke(t207623, NM(362), SITE(129670), t207624, uint32_t(2)); }); });
(void)({ const Value t207625 = D9_82676; ({ const Value t207626[] = {I2_82677, Value(0.5), TX(1435), Value(0.8)}; invoke(t207625, NM(450), SITE(129671), t207626, uint32_t(4)); }); });
(void)({ const Value t207627 = D9_82676; ({ const Value t207628[] = {TX(12766), Value(0.5), TX(1435), Value(0.7)}; invoke(t207627, NM(330), SITE(129672), t207628, uint32_t(4)); }); });
(void)({ const Value t207629 = D9_82676; ({ const Value t207630[] = {TX(12767), Value(0.3), listed({Value(140.0), Value(116.0), Value(92.0)}), Value(0.5)}; invoke(t207629, NM(330), SITE(129673), t207630, uint32_t(4)); }); });
(void)({ const Value t207631 = D9_82676; ({ const Value t207632[] = {({ const Value t207633 = D9_82676; ({ const Value t207634[] = {Value(11.0), Value(12.0), Value(2.0)}; invoke(t207633, NM(40), SITE(129674), t207634, uint32_t(3)); }); }), TX(2317), Value(1.0), Value(1.0)}; invoke(t207631, NM(101), SITE(129675), t207632, uint32_t(4)); }); });
(void)({ const Value t207635 = D9_82676; ({ const Value t207636[] = {TX(12768), Value(1.3), TX(2317), Value(1.0), Value(2.5)}; invoke(t207635, NM(330), SITE(129676), t207636, uint32_t(5)); }); });
(void)({ const Value t207637[] = {D9_82676, Value(11.0), Value(25.0), Value(4.4), Value(8.0)}; call(G.crank_3640, undefined, t207637, uint32_t(5)); });
(void)({ const Value t207638 = D9_82676; ({ const Value t207639[] = {TX(12769), Value(1.6), TX(1435), Value(1.0), Value(4.0)}; invoke(t207638, NM(330), SITE(129677), t207639, uint32_t(5)); }); });
(void)({ const Value t207640 = D9_82676; ({ const Value t207641[] = {({ const Value t207642 = D9_82676; ({ const Value t207643[] = {Value(24.0), Value(33.0), Value(60.0), Value(56.0), Value(2.0)}; invoke(t207642, NM(259), SITE(129678), t207643, uint32_t(5)); }); }), listed({Value(58.0), Value(47.0), Value(37.0)})}; invoke(t207640, NM(101), SITE(129679), t207641, uint32_t(2)); }); });
(void)({ const Value t207644 = D9_82676; ({ const Value t207645[] = {TX(12770), Value(0.5), listed({Value(140.0), Value(116.0), Value(92.0)}), Value(0.5)}; invoke(t207644, NM(330), SITE(129680), t207645, uint32_t(4)); }); });
return undefined;
}
// after 124624
Value w14055(const Call& c) { (void)c;     Value D9_82769 = c[0]; Value P14_82770 = c[1]; Value far6_82771 = c[2]; 
if (truthy(get(D9_82769, NM(136), SITE(129975)))) {
return undefined;
}
double m3_82772 = (truthy(far6_82771) ? 28.0 : 0.0); Value F6_82773 = ({ const Value t208273 = D9_82769; ({ const Value t208274[] = {({ const Value t208275 = listed({listed({Value(50.0), Value(48.0), Value(true)}), listed({Value(45.0), Value(24.0)}), listed({Value(42.0), Value(6.0)}), listed({Value(42.0), Value((-8.0))}), listed({Value(46.0), Value((-16.0)), Value(true)}), listed({Value(52.0), Value((-20.0)), Value(true)}), listed({Value(60.0), Value((-20.4)), Value(true)}), listed({Value(60.0), Value((-17.0)), Value(true)}), listed({Value(57.0), Value((-9.0))}), listed({Value(57.0), Value(6.0)}), listed({Value(60.0), Value(20.0)}), listed({Value(69.0), Value(48.0), Value(true)})}); ({ const Value t208276[] = {Value(function(w14056, "", 1, {Value(m3_82772)}, 2))}; invoke(t208275, NM(41), SITE(129976), t208276, uint32_t(1)); }); })}; invoke(t208273, NM(702), SITE(129977), t208274, uint32_t(1)); }); });
(void)({ const Value t208277 = P14_82770; ({ const Value t208278[] = {F6_82773, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t208277, NM(101), SITE(129978), t208278, uint32_t(2)); }); });
(void)({ const Value t208279 = P14_82770; ({ const Value t208280[] = {F6_82773, Value((num(get(D9_82769, NM(283), SITE(129979))) * (42.0 + m3_82772))), Value((num(get(D9_82769, NM(283), SITE(129980))) * (62.0 + m3_82772))), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(0.5), TX(1435), Value(0.0)}), listed({Value(1.0), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.2)})})}; invoke(t208279, NM(1709), SITE(129981), t208280, uint32_t(4)); }); });
(void)({ const Value t208281 = P14_82770; ({ const Value t208282[] = {({ const Value t208283 = D9_82769; ({ const Value t208284[] = {listed({listed({Value((50.0 + m3_82772)), Value(46.0)}), listed({Value((45.0 + m3_82772)), Value(24.0)}), listed({Value((42.0 + m3_82772)), Value(6.0)}), listed({Value((42.0 + m3_82772)), Value((-8.0))}), listed({Value((46.0 + m3_82772)), Value((-16.0))})}), Value(false)}; invoke(t208283, NM(702), SITE(129982), t208284, uint32_t(2)); }); }), Value(0.5), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.8)}; invoke(t208281, NM(330), SITE(129983), t208282, uint32_t(4)); }); });
for (Walk t208285(listed({listed({Value(46.8), Value(24.0)}), listed({Value(44.6), Value(14.0)}), listed({Value(43.8), Value(4.0)}), listed({Value(44.0), Value((-6.0))})})); t208285.next();) { const Value t208286 = listOf(t208285.now()); Value x_82778 = element(t208286, 0.0); Value y_82779 = element(t208286, 1.0);
(void)({ const Value t208287 = P14_82770; ({ const Value t208288[] = {({ const Value t208289 = D9_82769; ({ const Value t208290[] = {({ const Value t208293 = ({ const Value t208291 = D9_82769; ({ const Value t208292[] = {Value(0.0), Value(0.0), Value(0.7)}; invoke(t208291, NM(40), SITE(129984), t208292, uint32_t(3)); }); }); ({ const Value t208294[] = {Value(function(w14057, "", 1, {x_82778, Value(m3_82772), y_82779}, 2))}; invoke(t208293, NM(41), SITE(129985), t208294, uint32_t(1)); }); })}; invoke(t208289, NM(702), SITE(129986), t208290, uint32_t(1)); }); }), TX(2336)}; invoke(t208287, NM(101), SITE(129987), t208288, uint32_t(2)); }); });
}
if (truthy(far6_82771)) {
return undefined;
}

(void)f14058(listed({listed({Value(72.0), Value(48.0)}), listed({Value(63.0), Value(14.0)}), listed({Value(60.6), Value((-14.0))}), listed({Value(61.0), Value((-64.0))})}), 3.4, P14_82770, D9_82769);
(void)f14058(listed({({ const Value t208295 = D9_82769; ({ const Value t208296[] = {Value(12.0), Value(13.0), Value(8.0)}; invoke(t208295, NM(6), SITE(129988), t208296, uint32_t(3)); }); }), ({ const Value t208297 = D9_82769; ({ const Value t208298[] = {Value(56.0), Value(24.0), Value(8.0)}; invoke(t208297, NM(6), SITE(129989), t208298, uint32_t(3)); }); })}), 3.4, P14_82770, D9_82769);
(void)f14058(listed({({ const Value t208299 = D9_82769; ({ const Value t208300[] = {Value(12.0), Value(30.0), Value(8.0)}; invoke(t208299, NM(6), SITE(129990), t208300, uint32_t(3)); }); }), ({ const Value t208301 = D9_82769; ({ const Value t208302[] = {Value(50.0), Value(18.0), Value(8.0)}; invoke(t208301, NM(6), SITE(129991), t208302, uint32_t(3)); }); })}), 3.2, P14_82770, D9_82769);
return undefined;
}
// crank5 125141
Value w14090(const Call& c) { (void)c;     Value D9_82885 = c[0]; Value b_82886 = c[1]; Value h4_82887 = c[2]; Value x_82888 = c[3]; Value y_82889 = c[4]; Value t208944 = c[5]; if (t208944.undef()) t208944 = TX(2336); Value col_82890 = t208944; 
(void)({ const Value t208945 = D9_82885; ({ const Value t208946[] = {({ const Value t208947 = D9_82885; ({ const Value t208948[] = {b_82886, h4_82887, Value(2.4)}; invoke(t208947, NM(40), SITE(130294), t208948, uint32_t(3)); }); }), TX(2304), Value(1.0), Value(1.0)}; invoke(t208945, NM(101), SITE(130295), t208946, uint32_t(4)); }); });
(void)({ const Value t208949 = D9_82885; ({ const Value t208950[] = {({ const Value t208951 = D9_82885; ({ const Value t208952[] = {b_82886, h4_82887, Value(2.4)}; invoke(t208951, NM(40), SITE(130296), t208952, uint32_t(3)); }); }), Value(0.3), TX(2318), Value(0.8), Value(1.0)}; invoke(t208949, NM(450), SITE(130297), t208950, uint32_t(5)); }); });
(void)({ const Value t208953 = D9_82885; ({ const Value t208954[] = {listed({listed({b_82886, h4_82887}), listed({add(b_82886, x_82888), add(h4_82887, y_82889)})}), Value(1.7), col_82890, Value(1.0), Value(3.0)}; invoke(t208953, NM(330), SITE(130298), t208954, uint32_t(5)); }); });
(void)({ const Value t208955 = D9_82885; ({ const Value t208956[] = {({ const Value t208957 = D9_82885; ({ const Value t208958[] = {add(b_82886, x_82888), add(h4_82887, y_82889), Value(2.0)}; invoke(t208957, NM(40), SITE(130299), t208958, uint32_t(3)); }); }), TX(1435), Value(1.0), Value(6.0)}; invoke(t208955, NM(101), SITE(130300), t208956, uint32_t(4)); }); });
(void)({ const Value t208959 = D9_82885; ({ const Value t208960[] = {({ const Value t208961 = D9_82885; ({ const Value t208962[] = {add(b_82886, x_82888), add(h4_82887, y_82889), Value(2.0)}; invoke(t208961, NM(40), SITE(130301), t208962, uint32_t(3)); }); }), Value(0.3), TX(2318), Value(0.7), Value(6.0)}; invoke(t208959, NM(450), SITE(130302), t208960, uint32_t(5)); }); });
return undefined;
}
// ease6 125664
Value w14138(const Call& c) { Globals& G = *now_; (void)c;     Value x_83073 = c[0]; Value a2_83074 = c[1]; Value b_83075 = c[2]; 
(void)(x_83073 = ({ const Value t209591[] = {Value(({ double t209592 = (num(x_83073) - num(a2_83074)); (t209592 / (num(b_83075) - num(a2_83074))); }))}; call(G.clamp13_3675, undefined, t209591, uint32_t(1)); }));
return Value(({ double t209594 = ({ Value t209593 = x_83073; (num(t209593) * num(x_83073)); }); (t209594 * (3.0 - (2.0 * num(x_83073)))); }));
}
// function 125757
Value w14147(const Call& c) { (void)c;   const Value lamp8_83125 = c.fn->held_()[0]; const Value q2_83118 = c.fn->held_()[1];  Value v_83129 = c[0]; Value i_83130 = c[1]; 
return Value(Jmax(num(v_83129), ({ double t209765 = ({ Value t209764 = element(lamp8_83125, i_83130); (num(t209764) * num(({ const Value t209763 = get(q2_83118, NM(79), SITE(130931)); truthy(t209763) ? t209763 : Value(0.0); }))); }); (t209765 + (num(v_83129) * 0.4)); })));
}
// laptop 126031
Value w14212(const Call& c) { Globals& G = *now_; (void)c;      
return G.laptop_3758;
}
// shade 126244
Value w14257(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_83265 = c[0]; Value l_83266 = c[1]; Value t209940 = c[2]; if (t209940.undef()) t209940 = Value(0.45); Value al_83267 = t209940; Value t209941 = c[3]; if (t209941.undef()) t209941 = Value(0.035); Value b_83268 = t209941; 
(void)({ Value t209942 = get(self, NM(0), SITE(131049)); double t209943 = Jmax(num(b_83268), (2.0 / num(get(self, NM(88), SITE(131050))))); f1835(t209942, a2_83265, Value(0.0), l_83266, Value(t209943), listed({Value(5.0), Value(7.0), Value(9.0)}), al_83267); });
return undefined;
}
// function 127083
Value w14353(const Call& c) { Globals& G = *now_; (void)c;     Value p2_83571 = c[0]; 
return ({ const Value t210894[] = {p2_83571}; call(G.gearbox_3723, undefined, t210894, uint32_t(1)); });
}
// chip2 131684
Value w14730(const Call& c) { (void)c;     Value p_85683 = c[0]; 
return glue({TX(13323), (truthy(get(p_85683, NM(38), SITE(136808))) ? glue({TX(13324), get(p_85683, NM(38), SITE(136805)), TX(13325), get(p_85683, NM(127), SITE(136806)), TX(13326)}) : get(p_85683, NM(127), SITE(136807))), TX(13327)});
}
// car 131823
Value w14748(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t217082 = get(self, NM(3282), SITE(136947)); ({ const Value t217083[] = {get(self, NM(302), SITE(136948)), TX(15)}; invoke(t217082, NM(3306), SITE(136949), t217083, uint32_t(2)); }); });
}
// function 131871
Value w14761(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const double g_85772 = num(c.fn->held_()[0]); const Value inp_85770 = c.fn->held_()[1]; const Value t_85743 = c.fn->held_()[2]; const Value k_85771 = c.fn->held_()[3];   
if ((g_85772 >= 0.0)) {
(void)({ Value t217258 = get(t_85743, NM(2168), SITE(137132)); ({ const double t217257 = num(get(inp_85770, NM(610), SITE(137131))); put(t217258, Value(g_85772), Value(t217257)); t217257; }); });
} else {
(void)({ const double t217259 = num(get(inp_85770, NM(610), SITE(137133))); put(t_85743, k_85771, Value(t217259)); t217259; });
}
(void)({ const Value t217260 = self; invoke(t217260, NM(54), SITE(137134), nullptr, uint32_t(0)); });
return undefined;
}
// o 131986
Value w14775(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_85820 = c[0]; Value v_85821 = c[1]; 
Value e_85822 = ({ const Value t217431 = get(self, NM(259), SITE(137343)); ({ const Value t217432[] = {glue({TX(13448), k_85820, TX(13449)})}; invoke(t217431, NM(2232), SITE(137344), t217432, uint32_t(1)); }); });
if (truthy(e_85822)) {
(void)({ const Value t217433 = v_85821; set(e_85822, NM(2172), t217433, SITE(137345)); t217433; });
}
return undefined;
}
// constructor 132070
Value w14783(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_85843 = c[0]; Value per_85844 = c[1]; Value digits_85845 = c[2]; 
(void)({ const Value t217457 = l_85843; set(self, NM(330), t217457, SITE(137375)); t217457; });
(void)({ const Value t217458 = per_85844; set(self, NM(1597), t217458, SITE(137376)); t217458; });
(void)({ const Value t217459 = digits_85845; set(self, NM(2454), t217459, SITE(137377)); t217459; });
(void)({ const Value t217460 = null; set(self, NM(89), t217460, SITE(137378)); t217460; });
(void)({ const double t217461 = 0.0; set(self, NM(321), Value(t217461), SITE(137379)); t217461; });
return self;
}
// worry 132181
Value w14789(const Call& c) { (void)c;     Value c2_85859 = c[0]; 
return ({ const Value t217482 = get(get(c2_85859, NM(916), SITE(137409)), NM(832), SITE(137410)); !truthy(t217482) ? t217482 : Value(less(get(c2_85859, NM(1999), SITE(137411)), Value(0.0), 1)); });
}
// function 132863
Value w14851(const Call& c) { (void)c;   const Value many4_86043 = c.fn->held_()[0];  Value v2_86051 = c[0]; 
return Value(equal(get(v2_86051, NM(355), SITE(138385)), many4_86043));
}
// chain 132976
Value w14872(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_86101 = get(get(self, NM(103), SITE(138527)), NM(3374), SITE(138528)); Value to_86102 = (equal(({ Value t218671; t218671 = ({ const Value t218672 = get(get(self, NM(103), SITE(138532)), NM(534), SITE(138533)); if (t218672.none()) goto L218670; get(t218672, NM(3384), SITE(138534)); }); L218670: t218671; }), c2_86101) ? get(get(self, NM(103), SITE(138529)), NM(534), SITE(138530)) : get(c2_86101, NM(3383), SITE(138531)));
if (equal(c2_86101, get(self, NM(3374), SITE(138535)))) {
{
if (!equal(to_86102, get(self, NM(618), SITE(138536)))) {
{
(void)({ const Value t218673 = get(self, NM(901), SITE(138537)); invoke(t218673, NM(3312), SITE(138538), nullptr, uint32_t(0)); });
(void)({ const Value t218674 = get(self, NM(901), SITE(138539)); ({ const Value t218675[] = {({ const Value t218676 = to_86102; set(self, NM(618), t218676, SITE(138540)); t218676; })}; invoke(t218674, NM(3385), SITE(138541), t218675, uint32_t(1)); }); });
}
}
return undefined;
}
}
(void)({ const Value t218677 = c2_86101; set(self, NM(3374), t218677, SITE(138542)); t218677; });
(void)({ const Value t218678 = to_86102; set(self, NM(618), t218678, SITE(138543)); t218678; });
(void)({ const Value t218679 = null; set(self, NM(674), t218679, SITE(138544)); t218679; });
(void)({ const Value t218680 = Value(object()); set(self, NM(605), t218680, SITE(138545)); t218680; });
(void)({ const Value t218681 = get(self, NM(1331), SITE(138546)); ({ const Value t218682[] = {Value(function(w14873, "", 1, {}, 2))}; invoke(t218681, NM(12), SITE(138547), t218682, uint32_t(1)); }); });

(void)({ const Value t218683 = f14874(0.0, c2_86101); set(self, NM(901), t218683, SITE(138548)); t218683; });
Value lim__86105 = ({ const Value t218684 = c2_86101; invoke(t218684, NM(3386), SITE(138549), nullptr, uint32_t(0)); });
(void)({ const double t218685 = (-12.0); set(get(lim__86105, NM(3387), SITE(138550)), NM(610), Value(t218685), SITE(138551)); t218685; });
(void)({ const double t218686 = 8.0; set(get(lim__86105, NM(163), SITE(138552)), NM(610), Value(t218686), SITE(138553)); t218686; });
(void)({ const double t218687 = 8.0; set(get(lim__86105, NM(1750), SITE(138554)), NM(610), Value(t218687), SITE(138555)); t218687; });
(void)({ const double t218688 = 0.004; set(get(lim__86105, NM(3388), SITE(138556)), NM(610), Value(t218688), SITE(138557)); t218688; });
(void)({ const double t218689 = 0.22; set(get(lim__86105, NM(3389), SITE(138558)), NM(610), Value(t218689), SITE(138559)); t218689; });
(void)({ const Value t218690 = f14875(TX(13482), 16000.0, c2_86101); set(self, NM(408), t218690, SITE(138560)); t218690; });
Value cut3_86106 = f14875(TX(13483), 110.0, c2_86101);
(void)({ const Value t218691 = f14874(1.0, c2_86101); set(self, NM(346), t218691, SITE(138561)); t218691; });
(void)({ const Value t218692 = get(self, NM(346), SITE(138562)); ({ const Value t218693[] = {cut3_86106}; invoke(t218692, NM(3385), SITE(138563), t218693, uint32_t(1)); }); });
(void)({ const Value t218694 = f14874(1.0, c2_86101); set(self, NM(107), t218694, SITE(138564)); t218694; });
(void)({ const Value t218695 = get(self, NM(107), SITE(138565)); ({ const Value t218696[] = {cut3_86106}; invoke(t218695, NM(3385), SITE(138566), t218696, uint32_t(1)); }); });
(void)({ const Value t218697 = cut3_86106; ({ const Value t218698[] = {get(self, NM(408), SITE(138567))}; invoke(t218697, NM(3385), SITE(138568), t218698, uint32_t(1)); }); });
(void)({ const Value t218699 = get(self, NM(408), SITE(138569)); ({ const Value t218700[] = {lim__86105}; invoke(t218699, NM(3385), SITE(138570), t218700, uint32_t(1)); }); });
(void)({ const Value t218701 = lim__86105; ({ const Value t218702[] = {get(self, NM(901), SITE(138571))}; invoke(t218701, NM(3385), SITE(138572), t218702, uint32_t(1)); }); });
(void)({ const Value t218703 = get(self, NM(901), SITE(138573)); ({ const Value t218704[] = {to_86102}; invoke(t218703, NM(3385), SITE(138574), t218704, uint32_t(1)); }); });
Value d_86107 = ({ const Value t218705 = c2_86101; ({ const Value t218706[] = {Value(0.3)}; invoke(t218705, NM(3390), SITE(138575), t218706, uint32_t(1)); }); }); Value l_86108 = f14875(TX(13482), 2100.0, c2_86101); Value e_86109 = f14874(0.2, c2_86101);
(void)({ const double t218707 = 0.094; set(get(d_86107, NM(3391), SITE(138576)), NM(610), Value(t218707), SITE(138577)); t218707; });
(void)({ const Value t218708 = get(self, NM(346), SITE(138578)); ({ const Value t218709[] = {d_86107}; invoke(t218708, NM(3385), SITE(138579), t218709, uint32_t(1)); }); });
(void)({ const Value t218710 = d_86107; ({ const Value t218711[] = {l_86108}; invoke(t218710, NM(3385), SITE(138580), t218711, uint32_t(1)); }); });
(void)({ const Value t218712 = l_86108; ({ const Value t218713[] = {e_86109}; invoke(t218712, NM(3385), SITE(138581), t218713, uint32_t(1)); }); });
(void)({ const Value t218714 = e_86109; ({ const Value t218715[] = {cut3_86106}; invoke(t218714, NM(3385), SITE(138582), t218715, uint32_t(1)); }); });
Value fb2_86110 = f14874(0.42, c2_86101);
(void)({ const Value t218716 = l_86108; ({ const Value t218717[] = {fb2_86110}; invoke(t218716, NM(3385), SITE(138583), t218717, uint32_t(1)); }); });
(void)({ const Value t218718 = fb2_86110; ({ const Value t218719[] = {d_86107}; invoke(t218718, NM(3385), SITE(138584), t218719, uint32_t(1)); }); });
(void)({ const Value t218720 = f14874(1.0, c2_86101); set(self, NM(64), t218720, SITE(138585)); t218720; });
(void)({ const Value t218721 = get(self, NM(64), SITE(138586)); ({ const Value t218722[] = {get(self, NM(346), SITE(138587))}; invoke(t218721, NM(3385), SITE(138588), t218722, uint32_t(1)); }); });
Value w_86111 = ({ const Value t218723 = c2_86101; ({ const Value t218724[] = {Value(0.05)}; invoke(t218723, NM(3390), SITE(138589), t218724, uint32_t(1)); }); }); Value a2_86112 = f14874(0.55, c2_86101); Value b_86113 = f14874((-0.55), c2_86101); Value m3_86114 = ({ const Value t218725 = c2_86101; ({ const Value t218726[] = {Value(2.0)}; invoke(t218725, NM(3392), SITE(138590), t218726, uint32_t(1)); }); });
(void)({ const double t218727 = 0.0127; set(get(w_86111, NM(3391), SITE(138591)), NM(610), Value(t218727), SITE(138592)); t218727; });
(void)({ const Value t218728 = get(self, NM(64), SITE(138593)); ({ const Value t218729[] = {w_86111}; invoke(t218728, NM(3385), SITE(138594), t218729, uint32_t(1)); }); });
(void)({ const Value t218730 = w_86111; ({ const Value t218731[] = {a2_86112}; invoke(t218730, NM(3385), SITE(138595), t218731, uint32_t(1)); }); });
(void)({ const Value t218732 = w_86111; ({ const Value t218733[] = {b_86113}; invoke(t218732, NM(3385), SITE(138596), t218733, uint32_t(1)); }); });
(void)({ const Value t218734 = a2_86112; ({ const Value t218735[] = {m3_86114, Value(0.0), Value(0.0)}; invoke(t218734, NM(3385), SITE(138597), t218735, uint32_t(3)); }); });
(void)({ const Value t218736 = b_86113; ({ const Value t218737[] = {m3_86114, Value(0.0), Value(1.0)}; invoke(t218736, NM(3385), SITE(138598), t218737, uint32_t(3)); }); });
(void)({ const Value t218738 = m3_86114; ({ const Value t218739[] = {get(self, NM(346), SITE(138599))}; invoke(t218738, NM(3385), SITE(138600), t218739, uint32_t(1)); }); });
return undefined;
}
// loop 133100
static Sleeper g14884(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value kind3_86146 = c[0]; 
Value L2_86147 = ({ const Value t218832 = get(get(self, NM(1752), SITE(138697)), NM(674), SITE(138698)); ({ const Value t218833[] = {Value(function(w14885, "", 1, {kind3_86146, self}, 2))}; invoke(t218832, NM(4), SITE(138699), t218833, uint32_t(1)); }); });
if (!truthy(lengthOf(L2_86147, SITE(138700)))) {
co_return null;
}
Value m3_86148 = element(L2_86147, double(i32(({ Value t218835 = ({ const Value t218834 = self; invoke(t218834, NM(1282), SITE(138701), nullptr, uint32_t(0)); }); (num(t218835) * num(lengthOf(L2_86147, SITE(138702)))); })) | i32(0.0))); Value b_86149 = made(SHAPE(2081), {kind3_86146, get(m3_86148, NM(1), SITE(138703)), Value(true)});
if (!truthy(element(G.LAYER_3963, kind3_86146))) {
(void)({ const Value t218836 = get(m3_86148, NM(1), SITE(138704)); set(self, NM(3406), t218836, SITE(138705)); t218836; });
}
(void)({ const Value t218839 = ({ const Value t218837 = self; ({ const Value t218838[] = {get(m3_86148, NM(1), SITE(138706))}; invoke(t218837, NM(3397), SITE(138707), t218838, uint32_t(1)); }); }); ({ const Value t218840[] = {Value(function(w14886, "", 1, {b_86149, m3_86148, self}, 2))}; invoke(t218839, NM(1232), SITE(138708), t218840, uint32_t(1)); }); });
co_return b_86149;
}
Value w14884(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g14884(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// week 133212
Value w14896(const Call& c) { (void)c;     Value e_86191 = c[0]; 
return Value(((less(get(e_86191, NM(1789), SITE(138866)), Value(0.0), 1) && less(get(e_86191, NM(1789), SITE(138867)), Value(6.0), 0)) ? 1.0 : 0.0));
}
// function 133234
Value w14915(const Call& c) { Globals& G = *now_; (void)c;     Value e_86212 = c[0]; 
return Value((({ double t219154 = ({ Value t219151 = ({ const Value t219148[] = {e_86212, TX(2111), TX(13489)}; call(G.at9_3969, undefined, t219148, uint32_t(3)); }); (num(t219151) * num(({ Value t219150 = ({ Value t219149 = get(e_86212, NM(437), SITE(138942)); add(t219149, get(e_86212, NM(3414), SITE(138943))); }); add(t219150, get(e_86212, NM(3413), SITE(138944))); }))); }); (t219154 * num(({ const Value t219152 = e_86212; ({ const Value t219153[] = {Value(78.0), Value(172.0)}; invoke(t219152, NM(510), SITE(138945), t219153, uint32_t(2)); }); }))); }) * 0.5));
}
// function 133533
Value w15144(const Call& c) { (void)c;     Value e_86449 = c[0]; 
return Value((({ double t220647 = ({ bool t220644 = less(get(e_86449, NM(103), SITE(139642)), Value(1700.0), 1); (double(t220644) * num(({ const Value t220642 = e_86449; ({ const Value t220643[] = {TX(13492), TX(1644)}; invoke(t220642, NM(6), SITE(139643), t220643, uint32_t(2)); }); }))); }); (t220647 * num(({ const Value t220645 = e_86449; ({ const Value t220646[] = {Value(0.0), Value(6.0)}; invoke(t220645, NM(493), SITE(139644), t220646, uint32_t(2)); }); }))); }) * 1.4));
}
// function 133548
Value w15158(const Call& c) { (void)c;     Value e_86463 = c[0]; 
return Value(({ double t220768 = ({ double t220767 = ({ double t220764 = ({ Value t220763 = ({ const Value t220759 = e_86463; ({ const Value t220760[] = {TX(13493), TX(329)}; invoke(t220759, NM(6), SITE(139711), t220760, uint32_t(2)); }); }); (num(t220763) * num(({ const Value t220761 = e_86463; ({ const Value t220762[] = {Value(0.0), Value(5.0)}; invoke(t220761, NM(493), SITE(139712), t220762, uint32_t(2)); }); }))); }); (t220764 * (equal(get(e_86463, NM(491), SITE(139713)), TX(7369)) ? 1.5 : 0.5)); }); (t220767 * num(add(Value(0.5), ({ const Value t220765 = e_86463; ({ const Value t220766[] = {Value(50.0), Value(210.0)}; invoke(t220765, NM(510), SITE(139714), t220766, uint32_t(2)); }); })))); }); (t220768 * (truthy(get(e_86463, NM(2763), SITE(139715))) ? 0.5 : 1.0)); }));
}
// function 133557
Value w15167(const Call& c) { (void)c;     Value e_86472 = c[0]; 
return Value((({ Value t220833 = ({ Value t220830 = ({ Value t220829 = get(e_86472, NM(3414), SITE(139742)); add(t220829, Value((0.5 * num(get(e_86472, NM(3413), SITE(139743)))))); }); add(t220830, Value((0.3 * num(get(e_86472, NM(437), SITE(139744)))))); }); (num(t220833) * num(({ const Value t220831 = e_86472; ({ const Value t220832[] = {Value(125.0), Value(250.0)}; invoke(t220831, NM(510), SITE(139745), t220832, uint32_t(2)); }); }))); }) * 1.2));
}
// function 133559
Value w15169(const Call& c) { (void)c;     Value e_86474 = c[0]; 
return Value((({ Value t220845 = ({ Value t220842 = get(e_86474, NM(437), SITE(139751)); add(t220842, Value((0.4 * num(get(e_86474, NM(3414), SITE(139752)))))); }); (num(t220845) * num(add(Value(0.5), ({ const Value t220843 = e_86474; ({ const Value t220844[] = {Value(300.0), Value(70.0), Value(30.0)}; invoke(t220843, NM(510), SITE(139753), t220844, uint32_t(3)); }); })))); }) * 0.9));
}
// function 133590
Value w15197(const Call& c) { (void)c;     Value e_86502 = c[0]; 
return Value(({ Value t221017 = ({ const Value t221012 = e_86502; ({ const Value t221013[] = {TX(13171), TX(320), TX(253), TX(7569), TX(214)}; invoke(t221012, NM(6), SITE(139850), t221013, uint32_t(5)); }); }); (num(t221017) * ({ double t221016 = ({ double t221015 = ({ double t221014 = (num(get(e_86502, NM(3413), SITE(139851))) * 2.0); (t221014 + (0.5 * num(get(e_86502, NM(389), SITE(139852))))); }); (t221015 + (0.7 * num(get(e_86502, NM(3414), SITE(139853))))); }); (t221016 + (0.08 * num(get(e_86502, NM(437), SITE(139854))))); })); }));
}
// function 133949
Value w15305(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value old2_86697 = c.fn->held_()[0];  Value k2_86708 = c[0]; 
return listed({({ Value t222128 = ({ const Value t222126[] = {k2_86708}; call(old2_86697, undefined, t222126, uint32_t(1)); }); add(t222128, Value((20.0 * num(({ const Value t222127 = self; invoke(t222127, NM(1282), SITE(140712), nullptr, uint32_t(0)); }))))); }), k2_86708});
}
// hum 134804
Value w15402(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_87097 = c[0]; Value t223486 = c[1]; if (t223486.undef()) t223486 = Value((-44.0)); Value dB_87098 = t223486; Value t223487 = c[2]; if (t223487.undef()) t223487 = Value(3600.0); Value top2_87099 = t223487; 
if ((!truthy(get(self, NM(308), SITE(141989))) || !truthy(get(self, NM(2188), SITE(141990))))) {
return null;
}
if (!truthy(get(self, NM(1765), SITE(141991)))) {
{
if (!truthy(get(self, NM(1854), SITE(141992)))) {
(void)({ const Value t223488 = self; ({ const Value t223489[] = {({ const Value t223490 = get(self, NM(287), SITE(141993)); !t223490.none() ? t223490 : TX(12); })}; invoke(t223488, NM(673), SITE(141994), t223489, uint32_t(1)); }); });
}
return null;
}
}
Value l_87100 = ({ const Value t223491 = self; ({ const Value t223492[] = {k_87097}; invoke(t223491, NM(881), SITE(141995), t223492, uint32_t(1)); }); });
if ((!truthy(lengthOf(l_87100, SITE(141996))) || !truthy(({ const Value t223493 = self; invoke(t223493, NM(766), SITE(141997), nullptr, uint32_t(0)); })))) {
return null;
}
Value c2_87101 = get(self, NM(3374), SITE(141998)); Value b_87102 = Value(object());
(void)({ const Value t223496 = ({ const Value t223494 = self; ({ const Value t223495[] = {element(l_87100, 0.0)}; invoke(t223494, NM(3397), SITE(141999), t223495, uint32_t(1)); }); }); ({ const Value t223497[] = {Value(function(w15403, "", 1, {b_87102, c2_87101, l_87100, top2_87099, dB_87098, self}, 2))}; invoke(t223496, NM(1232), SITE(142000), t223497, uint32_t(1)); }); });
return Value(function(w15405, "", 0, {b_87102, self}, 2));
}
// start 134843
Value w15406(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_87110 = c[0]; 
bool own8_87111 = equal(get(p_87110, NM(1960), SITE(142036)), TX(342));

if (((!own8_87111 && less(get(p_87110, NM(3358), SITE(142037)), Value(2.0), 0)) && ({ Value t223538 = lengthOf(({ const Value t223536 = get(self, NM(1331), SITE(142038)); ({ const Value t223537[] = {Value(function(w15408, "", 1, {p_87110}, 2))}; invoke(t223536, NM(4), SITE(142039), t223537, uint32_t(1)); }); }), SITE(142040)); less(t223538, Value((truthy(f15407(p_87110)) ? 4.0 : 5.0)), 1); }))) {
return null;
}
Value v_87113 = made(SHAPE(2135), {get(p_87110, NM(88), SITE(142041)), p_87110, get(self, NM(89), SITE(142042)), ({ Value t223541 = get(self, NM(89), SITE(142043)); add(t223541, Value(({ Value t223540 = get(({ Value t223539 = get(self, NM(3326), SITE(142044)); element(t223539, get(p_87110, NM(88), SITE(142045))); }), NM(283), SITE(142046)); (num(t223540) / num(get(p_87110, NM(1535), SITE(142047)))); }))); })});
(void)({ const Value t223542 = get(self, NM(1331), SITE(142048)); ({ const Value t223543[] = {v_87113}; invoke(t223542, NM(5), SITE(142049), t223543, uint32_t(1)); }); });
(void)({ Value t223545; t223545 = ({ const Value t223546 = self; const Value t223547 = get(t223546, NM(1802), SITE(142050)); if (t223547.none()) goto L223544; ({ const Value t223548[] = {made(SHAPE(2136), {get(self, NM(89), SITE(142051)), get(p_87110, NM(88), SITE(142052)), get(p_87110, NM(880), SITE(142053)), get(p_87110, NM(1960), SITE(142054)), get(p_87110, NM(449), SITE(142055)), get(self, NM(1739), SITE(142056)), get(self, NM(346), SITE(142057)), Value(!!truthy(get(p_87110, NM(6), SITE(142058))))})}; call(t223547, t223546, t223548, uint32_t(1)); }); }); L223544: t223545; });
(void)({ const Value t223549 = self; ({ const Value t223550[] = {v_87113}; invoke(t223549, NM(1982), SITE(142059), t223550, uint32_t(1)); }); });
return v_87113;
}
// function 134846
Value w15408(const Call& c) { (void)c;   const Value p_87110 = c.fn->held_()[0];  Value v2_87115 = c[0]; 
return ({ const bool t223556 = !equal(get(get(v2_87115, NM(702), SITE(142062)), NM(1960), SITE(142063)), TX(342)); !t223556 ? Value(t223556) : ({ const Value t223555 = f15407(p_87110); truthy(t223555) ? t223555 : Value(!truthy(f15407(get(v2_87115, NM(702), SITE(142064))))); }); });
}
// function 135829
Value w15534(const Call& c) { (void)c;     Value x_87594 = c[0]; Value y_87595 = c[1]; 
return Value((({ Value t225020 = get(element(x_87594, 1.0), NM(18), SITE(143441)); less(t225020, get(element(y_87595, 1.0), NM(18), SITE(143442)), 0); }) ? (-1.0) : 1.0));
}
// function 136132
Value w15563(const Call& c) { (void)c;     Value a2_87693 = c[0]; 
return listed({a2_87693, get(a2_87693, NM(0), SITE(143842))});
}
// best 136187
Value w15568(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_87726 = ({ const Value t225416 = ({ const Value t225414 = listed({get(self, NM(2054), SITE(143908)), get(self, NM(1284), SITE(143909))}); ({ const Value t225415[] = {Value(function(w15569, "", 1, {}, 2))}; invoke(t225414, NM(41), SITE(143910), t225415, uint32_t(1)); }); }); ({ const Value t225417[] = {Value(function(w15570, "", 1, {}, 2))}; invoke(t225416, NM(469), SITE(143911), t225417, uint32_t(1)); }); });
if (!truthy(l_87726)) {
return null;
}
return ({ const Value t225418 = listed({Value(0.0), Value(1.0)}); ({ const Value t225419[] = {Value(function(w15572, "", 1, {l_87726}, 2))}; invoke(t225418, NM(41), SITE(143912), t225419, uint32_t(1)); }); });
}
// nm 136506
double f15585(Value kw_87877, Value r_87878) { 
return (((num(kw_87877) * 30000.0) / M_PI) / num(r_87878));
}
// function 136764
Value w15603(const Call& c) { (void)c;   const Value x_87959 = c.fn->held_()[0]; const double a2_87972 = num(c.fn->held_()[1]); const Value k_87961 = c.fn->held_()[2]; const double y_87973 = num(c.fn->held_()[3]); const double b_87974 = num(c.fn->held_()[4]); const double shake_87968 = num(c.fn->held_()[5]);   
(void)({ const Value t226173 = x_87959; invoke(t226173, NM(148), SITE(144445), nullptr, uint32_t(0)); });
(void)({ const Value t226174 = x_87959; ({ const Value t226175[] = {Value((a2_87972 - (0.17 * num(k_87961)))), Value(y_87973)}; invoke(t226174, NM(149), SITE(144446), t226175, uint32_t(2)); }); });
(void)({ const Value t226176 = x_87959; ({ const Value t226177[] = {Value((b_87974 + (0.1 * num(k_87961)))), Value(((y_87973 + (0.1 * num(k_87961))) + shake_87968)), Value(b_87974), Value((y_87973 - (0.1 * num(k_87961)))), Value(b_87974), Value((y_87973 - (0.75 * num(k_87961))))}; invoke(t226176, NM(477), SITE(144447), t226177, uint32_t(6)); }); });
(void)({ const Value t226178 = x_87959; ({ const Value t226179[] = {Value((b_87974 + (shake_87968 * 0.4))), Value((-9.0))}; invoke(t226178, NM(62), SITE(144448), t226179, uint32_t(2)); }); });
return undefined;
}
// step 137062
Value w15619(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_88103 = c[0]; Value t226578 = c[1]; if (t226578.undef()) t226578 = Value(object()); const Value t226579 = t226578; needObject(t226579); Value t226580 = get(t226579, NM(1183), SITE(144768)); if (t226580.undef()) t226580 = Value(true); Value strip4_88104 = t226580; Value t226581 = get(t226579, NM(2158), SITE(144769)); if (t226581.undef()) t226581 = Value(false); Value race_88105 = t226581; Value t226582 = get(t226579, NM(2174), SITE(144770)); if (t226582.undef()) t226582 = null; Value send2_88106 = t226582; 
Value T4_88107 = get(self, NM(3274), SITE(144771));
(void)({ const Value t226583 = T4_88107; invoke(t226583, NM(567), SITE(144772), nullptr, uint32_t(0)); });
Value w_88108 = get(T4_88107, NM(308), SITE(144773));
(void)({ const Value t226584 = self; const Value t226586 = get(t226584, NM(90), SITE(144774)); const Value t226587 = add(t226586, dt_88103); set(t226584, NM(90), t226587, SITE(144775)); t226587; });
Value rate_88109 = ({ Value t226588 = get(get(T4_88107, NM(328), SITE(144776)), NM(595), SITE(144777)); f1833(w_88108, t226588, get(T4_88107, NM(292), SITE(144778))); });
(void)({ const Value t226590 = ({ const Value t226589[] = {get(T4_88107, NM(292), SITE(144779)), rate_88109, dt_88103}; call(G.clock2_569, undefined, t226589, uint32_t(3)); }); set(T4_88107, NM(292), t226590, SITE(144780)); t226590; });
if ((!equal(get(self, NM(308), SITE(144781)), w_88108) || (std::fabs(({ Value t226591 = get(self, NM(320), SITE(144782)); (num(t226591) - num(get(T4_88107, NM(1621), SITE(144783)))); })) > 500.0))) {
{
(void)({ const Value t226592 = w_88108; set(self, NM(308), t226592, SITE(144784)); t226592; });
(void)({ const Value t226593 = get(T4_88107, NM(1621), SITE(144785)); set(self, NM(320), t226593, SITE(144786)); t226593; });
Value s2_88113 = get(T4_88107, NM(1621), SITE(144787));
{ double i_88114 = 0.0;
for (; truthy(({ const bool t226597 = (i_88114 < 60.0); !t226597 ? Value(t226597) : get(({ const Value t226595 = w_88108; ({ const Value t226596[] = {s2_88113, get(T4_88107, NM(292), SITE(144788))}; invoke(t226595, NM(6), SITE(144789), t226596, uint32_t(2)); }); }), NM(569), SITE(144790)); })); (i_88114 = (i_88114 + 1.0))) {
(void)(s2_88113 = add(s2_88113, Value(250.0)));
} }
(void)({ const Value t226598 = s2_88113; set(self, NM(283), t226598, SITE(144791)); t226598; });
(void)({ const Value t226603 = ({ const Value t226599 = global(NM(2), SITE(144792)); ({ const Value t226600[] = {({ const Value t226601 = global(NM(2), SITE(144793)); ({ const Value t226602[] = {w_88108}; invoke(t226601, NM(1462), SITE(144794), t226602, uint32_t(1)); }); }), made(SHAPE(1523), {Value(function(w15620, "height", 0, {}, 2))})}; invoke(t226599, NM(542), SITE(144795), t226600, uint32_t(2)); }); }); set(self, NM(106), t226603, SITE(144796)); t226603; });
(void)({ const Value t226605 = ({ const Value t226604[] = {get(self, NM(106), SITE(144797))}; construct(G.View_1326, t226604, uint32_t(1)); }); set(self, NM(433), t226605, SITE(144798)); t226605; });
}
}
Value o_88110 = ({ const Value t226606 = get(T4_88107, NM(2107), SITE(144799)); ({ const Value t226607[] = {dt_88103, made(SHAPE(2174), {get(self, NM(283), SITE(144800)), Value(0.0), get(T4_88107, NM(292), SITE(144801)), rate_88109})}; invoke(t226606, NM(512), SITE(144802), t226607, uint32_t(2)); }); });
(void)({ const bool t226609 = (!!truthy(race_88105) || ({ Value t226608 = get(get(T4_88107, NM(2107), SITE(144803)), NM(2682), SITE(144804)); equal(t226608, Value(G.FAIR_4055)); })); set(self, NM(1175), Value(t226609), SITE(144805)); t226609; });
Value h4_88111 = ({ const Value t226611 = ({ Obj* t226610 = object(4); copyInto(t226610, o_88110); t226610->put(NM(481), Value(0.0)); t226610->put(NM(506), Value(0.0)); t226610->put(NM(569), null); Value{t226610}; }); set(self, NM(309), t226611, SITE(144806)); t226611; });
if (truthy(get(self, NM(1175), SITE(144807)))) {
{
(void)({ const double t226626 = ({ const double t226625 = ({ const double t226624 = ({ const double t226623 = ({ const double t226622 = ({ const double t226621 = ({ const double t226620 = ({ const double t226619 = ({ const double t226618 = ({ const double t226617 = ({ const double t226616 = ({ const double t226615 = ({ const double t226614 = ({ const double t226613 = ({ const double t226612 = 0.0; set(h4_88111, NM(565), Value(t226612), SITE(144808)); t226612; }); set(h4_88111, NM(179), Value(t226613), SITE(144809)); t226613; }); set(h4_88111, NM(2678), Value(t226614), SITE(144810)); t226614; }); set(h4_88111, NM(2698), Value(t226615), SITE(144811)); t226615; }); set(h4_88111, NM(378), Value(t226616), SITE(144812)); t226616; }); set(h4_88111, NM(1483), Value(t226617), SITE(144813)); t226617; }); set(h4_88111, NM(623), Value(t226618), SITE(144814)); t226618; }); set(h4_88111, NM(603), Value(t226619), SITE(144815)); t226619; }); set(h4_88111, NM(2514), Value(t226620), SITE(144816)); t226620; }); set(h4_88111, NM(1195), Value(t226621), SITE(144817)); t226621; }); set(h4_88111, NM(1315), Value(t226622), SITE(144818)); t226622; }); set(h4_88111, NM(1178), Value(t226623), SITE(144819)); t226623; }); set(h4_88111, NM(337), Value(t226624), SITE(144820)); t226624; }); set(h4_88111, NM(1268), Value(t226625), SITE(144821)); t226625; }); set(h4_88111, NM(293), Value(t226626), SITE(144822)); t226626; });
(void)({ const double t226627 = Jmin(num(get(h4_88111, NM(1162), SITE(144823))), 0.25); set(h4_88111, NM(1162), Value(t226627), SITE(144824)); t226627; });
(void)({ const double t226629 = Jmin(num(({ const Value t226628 = get(h4_88111, NM(1194), SITE(144825)); truthy(t226628) ? t226628 : Value(0.0); })), 0.25); set(h4_88111, NM(1194), Value(t226629), SITE(144826)); t226629; });
(void)({ const Value t226631 = ({ const Value t226630[] = {get(h4_88111, NM(398), SITE(144827)), Value((-4.0)), Value(4.0)}; call(G.clamp_24, undefined, t226630, uint32_t(3)); }); set(h4_88111, NM(398), t226631, SITE(144828)); t226631; });
(void)({ const double t226632 = 0.0; set(h4_88111, NM(301), Value(t226632), SITE(144829)); t226632; });
(void)({ const double t226633 = Jmin(num(get(h4_88111, NM(430), SITE(144830))), 4.0); set(h4_88111, NM(430), Value(t226633), SITE(144831)); t226633; });
(void)({ const double t226634 = 0.0; set(h4_88111, NM(1269), Value(t226634), SITE(144832)); t226634; });
(void)({ const double t226635 = Jmax(num(get(h4_88111, NM(331), SITE(144833))), 2500.0); set(h4_88111, NM(331), Value(t226635), SITE(144834)); t226635; });
}
}
double aim2_88112 = ({ Value t226646 = ({ const Value t226636[] = {Value(({ double t226643 = ({ double t226641 = ({ double t226640 = ({ double t226639 = (1.0 - (0.75 * num(({ const Value t226637[] = {get(h4_88111, NM(293), SITE(144835)), Value(0.05), Value(0.8)}; call(G.ease_27, undefined, t226637, uint32_t(3)); })))); (t226639 - (0.5 * num(({ const Value t226638[] = {get(h4_88111, NM(1195), SITE(144836)), Value(0.1), Value(0.8)}; call(G.ease_27, undefined, t226638, uint32_t(3)); })))); }); (t226640 - (0.4 * num(get(h4_88111, NM(1268), SITE(144837))))); }); (t226641 - (0.5 * num(get(h4_88111, NM(337), SITE(144838))))); }); (t226643 - (0.35 * num(({ const Value t226642[] = {Value((-num(get(h4_88111, NM(294), SITE(144839))))), Value(0.0), Value(10.0)}; call(G.ease_27, undefined, t226642, uint32_t(3)); })))); }))}; call(G.clamp_24, undefined, t226636, uint32_t(1)); }); (num(t226646) * num(({ const Value t226644[] = {Value(1.0), Value(0.8), ({ const Value t226645[] = {get(h4_88111, NM(1162), SITE(144840)), Value(0.3), Value(0.9)}; call(G.ease_27, undefined, t226645, uint32_t(3)); })}; call(G.mix_25, undefined, t226644, uint32_t(3)); }))); });
(void)({ const Value t226647 = self; const Value t226649 = get(t226647, NM(2618), SITE(144841)); const Value t226650 = add(t226649, Value(({ double t226651 = (Jmax(0.05, aim2_88112) - num(get(self, NM(2618), SITE(144842)))); (t226651 * (1.0 - std::exp(((-num(dt_88103)) / 20.0)))); }))); set(t226647, NM(2618), t226650, SITE(144843)); t226650; });
if (truthy(({ const Value t226656 = send2_88106; !truthy(t226656) ? t226656 : Value((Jmod(({ const Value t226652 = self; const double t226654 = num(get(t226652, NM(304), SITE(144844))); const double t226655 = (t226654 + 1.0); set(t226652, NM(304), Value(t226655), SITE(144845)); t226654; }), 10.0) == 0.0)); }))) {
(void)({ const Value t226657 = self; ({ const Value t226658[] = {send2_88106, strip4_88104}; invoke(t226657, NM(1980), SITE(144846), t226658, uint32_t(2)); }); });
}
return h4_88111;
}
// put5 137224
Value f15637(Value col_88262, Value f__88263, Value heads2_88254) { 
Value l_88264 = ({ const Value t227025 = heads2_88254; ({ const Value t227026[] = {col_88262}; invoke(t227025, NM(325), SITE(145164), t227026, uint32_t(1)); }); });
if (!truthy(l_88264)) {
(void)({ const Value t227027 = heads2_88254; ({ const Value t227028[] = {col_88262, (l_88264 = Value(array()))}; invoke(t227027, NM(328), SITE(145165), t227028, uint32_t(2)); }); });
}
(void)({ const Value t227029 = l_88264; ({ const Value t227030[] = {f__88263}; invoke(t227029, NM(5), SITE(145166), t227030, uint32_t(1)); }); });
return undefined;
}
// function 137262
Value w15639(const Call& c) { (void)c;   const Value q__88280 = c.fn->held_()[0];  Value p_88289 = c[0]; 
return ({ const Value t227031 = p_88289; ({ const Value t227032[] = {q__88280}; invoke(t227031, NM(41), SITE(145167), t227032, uint32_t(1)); }); });
}
// function 137262
Value w15640(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_88236 = c.fn->held_()[0]; const double li_88283 = num(c.fn->held_()[1]); const double hz_88282 = num(c.fn->held_()[2]);  Value q2_88290 = c[0]; 
return ({ const Value t227033[] = {({ const Value t227034[] = {({ const Value t227035 = L2_88236; ({ const Value t227036[] = {q2_88290}; invoke(t227035, NM(393), SITE(145168), t227036, uint32_t(1)); }); }), q2_88290, Value((0.3 * li_88283))}; call(G.mixc_1336, undefined, t227034, uint32_t(3)); }), get(L2_88236, NM(399), SITE(145169)), Value(hz_88282)}; call(G.mixc_1336, undefined, t227033, uint32_t(3)); });
}
// constructor 137368
Value w15650(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_88342 = c[0]; 
(void)({ const Value t227096 = world_88342; set(self, NM(32), t227096, SITE(145248)); t227096; });
(void)({ const double t227097 = 0.0; set(self, NM(829), Value(t227097), SITE(145249)); t227097; });
(void)({ const double t227098 = 0.0; set(self, NM(808), Value(t227098), SITE(145250)); t227098; });
(void)({ const Value t227099 = construct(G.Aside_865, nullptr, uint32_t(0)); set(self, NM(2096), t227099, SITE(145251)); t227099; });
(void)({ const bool t227100 = false; set(self, NM(546), Value(t227100), SITE(145252)); t227100; });
(void)({ const bool t227101 = false; set(self, NM(1200), Value(t227101), SITE(145253)); t227101; });
(void)({ const bool t227102 = false; set(self, NM(478), Value(t227102), SITE(145254)); t227102; });
(void)({ const bool t227103 = false; set(self, NM(1213), Value(t227103), SITE(145255)); t227103; });
(void)({ const bool t227104 = false; set(self, NM(638), Value(t227104), SITE(145256)); t227104; });
(void)({ const double t227105 = 0.0; set(self, NM(89), Value(t227105), SITE(145257)); t227105; });
(void)({ const Value t227106 = null; set(self, NM(1284), t227106, SITE(145258)); t227106; });
(void)({ const Value t227107 = made(SHAPE(2181), {TX(341), Value(0.0), Value(0.0), Value(false), Value((-1.0)), Value(0.0), Value(0.0), null}); set(self, NM(556), t227107, SITE(145259)); t227107; });
return self;
}
// deep3 137521
Value w15662(const Call& c) { (void)c;     Value q2_88405 = c[0]; 
return Value((less(q2_88405, Value(0.0), 1) ? (1.0 - (0.65 * std::exp(((-num(q2_88405)) / 16.0)))) : (0.35 * std::exp((num(q2_88405) / 9.0)))));
}
// function 139509
Value w15824(const Call& c) { (void)c;     Value x_88932 = c[0]; Value y_88933 = c[1]; 
return add(x_88932, y_88933);
}
// win 140299
Value w15948(const Call& c) { (void)c;      
return made(SHAPE(2233), {TX(1415), Value(1.0), TX(13830)});
}
// function 140570
Value w16057(const Call& c) { (void)c;   const Value id_89284 = c.fn->held_()[0];  Value x_89287 = c[0]; 
return Value(({ Value t229820 = get(x_89287, NM(1), SITE(148102)); equal(t229820, Value(num(id_89284))); }));
}
// order 140600
Value w16063(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89300 = c[0]; Value i_89301 = c[1]; Value v_89302 = c[2]; 
(void)({ const Value t229852[] = {s2_89300}; call(G.free2_4282, undefined, t229852, uint32_t(1)); });
(void)(i_89301 = Value(num(i_89301)));
(void)({ const Value t229853[] = {({ const Value t229858 = ({ const Value t229854[] = {i_89301}; call(G.forNew_4207, undefined, t229854, uint32_t(1)); }); !truthy(t229858) ? t229858 : Value(({ Value t229857 = get(({ Value t229855 = G.CARS3_4135; element(t229855, i_89301); }), NM(1838), SITE(148121)); less(t229857, ({ const Value t229856[] = {s2_89300}; call(G.tier_4264, undefined, t229856, uint32_t(1)); }), 2); })); }), TX(13906)}; call(G.need2_4281, undefined, t229853, uint32_t(2)); });
(void)({ const Value t229859[] = {Value(less(lengthOf(get(s2_89300, NM(1371), SITE(148122)), SITE(148123)), Value(4.0), 0)), TX(13889)}; call(G.need2_4281, undefined, t229859, uint32_t(2)); });
(void)({ const Value t229860[] = {element(({ Value t229861 = G.PAINTS_1091; element(t229861, i_89301); }), v_89302), TX(13907)}; call(G.need2_4281, undefined, t229860, uint32_t(2)); });
Value p_89303 = ({ const Value t229862[] = {s2_89300, i_89301}; call(G.newPrice_4206, undefined, t229862, uint32_t(2)); });
(void)({ const Value t229863[] = {s2_89300, p_89303}; call(G.cash_4284, undefined, t229863, uint32_t(2)); });
(void)f4379(s2_89300, Value((-num(p_89303))), TX(3132));
Value car3_89304 = f4381(s2_89300, i_89301, Value(0.0));
(void)({ const Value t229864 = global(NM(2), SITE(148124)); ({ const Value t229865[] = {car3_89304, made(SHAPE(2239), {Value(98.0), Value(98.0), Value(98.0), Value(100.0), Value(98.0), Value(array()), Value(0.0), Value(100.0), Value(100.0), p_89303, Value(num(v_89302)), add(({ const Value t229866[] = {s2_89300}; call(G.stamp2_4217, undefined, t229866, uint32_t(1)); }), Value(2.0)), Value(1.0), made(SHAPE(669), {get(({ Value t229867 = G.CARS3_4135; element(t229867, i_89301); }), NM(1123), SITE(148125)), Value(98.0)}), glue({TX(13908), ({ const Value t229868[] = {i_89301}; call(G.carName_4141, undefined, t229868, uint32_t(1)); }), TX(2677), ({ const Value t229870 = get(element(({ Value t229869 = G.PAINTS_1091; element(t229869, i_89301); }), v_89302), NM(304), SITE(148126)); invoke(t229870, NM(1872), SITE(148127), nullptr, uint32_t(0)); }), TX(13909)})})}; invoke(t229864, NM(542), SITE(148128), t229865, uint32_t(2)); }); });
(void)({ const Value t229871 = get(s2_89300, NM(1371), SITE(148129)); ({ const Value t229872[] = {car3_89304}; invoke(t229871, NM(5), SITE(148130), t229872, uint32_t(1)); }); });
(void)({ Value t229875 = get(s2_89300, NM(1815), SITE(148133)); ({ const Value t229874 = add(({ const Value t229873 = get(get(s2_89300, NM(1815), SITE(148131)), NM(1986), SITE(148132)); truthy(t229873) ? t229873 : Value(0.0); }), Value(1.0)); set(t229875, NM(1986), t229874, SITE(148134)); t229874; }); });
(void)({ const Value t229876[] = {s2_89300, glue({TX(13910), ({ const Value t229877[] = {i_89301}; call(G.carName_4141, undefined, t229877, uint32_t(1)); }), TX(3203), ({ const Value t229879 = get(element(({ Value t229878 = G.PAINTS_1091; element(t229878, i_89301); }), v_89302), NM(304), SITE(148135)); invoke(t229879, NM(1872), SITE(148136), nullptr, uint32_t(0)); }), TX(2582), ({ const Value t229880[] = {p_89303}; call(G.money_4124, undefined, t229880, uint32_t(1)); }), TX(13911)})}; call(G.note_4191, undefined, t229876, uint32_t(2)); });
return undefined;
}
// function 140992
Value w16100(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89426 = c.fn->held_()[0];  Value c3_89439 = c[0]; 
return ({ const Value t230632 = ({ const Value t230631[] = {s2_89426, c3_89439}; call(G.fit_4273, undefined, t230631, uint32_t(2)); }); !truthy(t230632) ? t230632 : Value((f4383(c3_89439) > 1200.0)); });
}
// function 142392
Value w16235(const Call& c) { (void)c;   const Value p_89734 = c.fn->held_()[0];  const Value t231563 = listOf(c[0]); Value k_89737 = element(t231563, 0.0); Value n3_89738 = element(t231563, 1.0); 
return listed({n3_89738, ({ const Value t231564 = get(p_89734, NM(1791), SITE(149660)); ({ const Value t231565[] = {k_89737}; invoke(t231564, NM(401), SITE(149661), t231565, uint32_t(1)); }); })});
}
// function 142397
Value w16248(const Call& c) { (void)c;     Value c3_89758 = c[0]; 
return Value(less(get(c3_89758, NM(1780), SITE(149692)), Value(20.0), 1));
}
// won 142744
Value w16364(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value res_90008 = c[0]; 
Value run9_90009 = get(self, NM(100), SITE(150824));
return (truthy(({ Value t232540; t232540 = ({ const Value t232541 = run9_90009; if (t232541.none()) goto L232539; get(t232541, NM(1968), SITE(150832)); }); L232539: t232540; })) ? ({ const Value t232538[] = {made(SHAPE(675), {get(res_90008, NM(1446), SITE(150825)), get(res_90008, NM(1919), SITE(150826)), get(run9_90009, NM(1921), SITE(150827))}), get(run9_90009, NM(1968), SITE(150828)), made(SHAPE(720), {get(run9_90009, NM(1920), SITE(150829)), get(run9_90009, NM(903), SITE(150830)), get(run9_90009, NM(59), SITE(150831))})}; call(G.decide_5960, undefined, t232538, uint32_t(3)); }) : null);
}
// page4 143520
Value w16443(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value W6_90156 = c.fn->held_()[0]; const Value H5_90157 = c.fn->held_()[1]; const Value M6_90153 = c.fn->held_()[2];  Value n3_90161 = c[0]; 
Value c2_90162 = ({ const Value t232980 = ({ const Value t232983 = self; Value t232982 = get(t232983, NM(3656), SITE(151316)); if (!truthy(t232982)) { t232982 = Value(array()); set(t232983, NM(3656), t232982, SITE(151317)); } t232982; }); const Value t232981 = n3_90161; Value t232979 = element(t232980, t232981); if (!truthy(t232979)) { t232979 = ({ const Value t232986 = ({ const Value t232984 = global(NM(30), SITE(151318)); ({ const Value t232985[] = {TX(453)}; invoke(t232984, NM(721), SITE(151319), t232985, uint32_t(1)); }); }); ({ const Value t232987[] = {TX(454)}; invoke(t232986, NM(722), SITE(151320), t232987, uint32_t(1)); }); }); put(t232980, t232981, t232979); } t232979; });
if ((!equal(get(get(c2_90162, NM(1468), SITE(151321)), NM(51), SITE(151322)), W6_90156) || !equal(get(get(c2_90162, NM(1468), SITE(151323)), NM(481), SITE(151324)), H5_90157))) {
{
(void)({ const Value t232988 = W6_90156; set(get(c2_90162, NM(1468), SITE(151325)), NM(51), t232988, SITE(151326)); t232988; });
(void)({ const Value t232989 = H5_90157; set(get(c2_90162, NM(1468), SITE(151327)), NM(481), t232989, SITE(151328)); t232989; });
}
}
(void)({ const Value t232990 = c2_90162; ({ const Value t232991[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t232990, NM(1017), SITE(151329), t232991, uint32_t(6)); }); });
(void)({ const Value t232992 = TX(41); set(c2_90162, NM(65), t232992, SITE(151330)); t232992; });
(void)({ const double t232993 = 1.0; set(c2_90162, NM(72), Value(t232993), SITE(151331)); t232993; });
(void)({ const Value t232994 = c2_90162; ({ const Value t232995[] = {Value(0.0), Value(0.0), W6_90156, H5_90157}; invoke(t232994, NM(1628), SITE(151332), t232995, uint32_t(4)); }); });
(void)({ const Value t232996 = c2_90162; ({ const Value t232997[] = {M6_90153}; invoke(t232996, NM(1017), SITE(151333), t232997, uint32_t(1)); }); });
return c2_90162;
}
// function 143862
Value w16471(const Call& c) { (void)c;     Value c2_90279 = c[0]; 
return ({ const Value t233272 = get(c2_90279, NM(702), SITE(151561)); ({ const Value t233273[] = {({ const Value t233274 = c2_90279; ({ const Value t233275[] = {add(get(get(get(get(c2_90279, NM(99), SITE(151562)), NM(6), SITE(151563)), NM(2043), SITE(151564)), NM(0), SITE(151565)), Value(0.1))}; invoke(t233274, NM(300), SITE(151566), t233275, uint32_t(1)); }); }), Value(({ Value t233276 = get(get(c2_90279, NM(2067), SITE(151567)), NM(808), SITE(151568)); (num(t233276) - (3.2 * num(get(get(c2_90279, NM(2067), SITE(151569)), NM(88), SITE(151570))))); })), Value(function(w16472, "", 1, {c2_90279}, 2))}; invoke(t233272, NM(6), SITE(151571), t233273, uint32_t(3)); }); });
}
// function 143876
Value w16475(const Call& c) { (void)c;     Value c2_90284 = c[0]; 
return ({ const Value t233297 = c2_90284; ({ const Value t233298[] = {TX(3615), Value(function(w16476, "", 1, {c2_90284}, 2))}; invoke(t233297, NM(2073), SITE(151592), t233298, uint32_t(2)); }); });
}
// heightFor 144070
Value w16546(const Call& c) { (void)c;     Value G14_90375 = c[0]; 
return Value((equal(get(G14_90375, NM(9), SITE(151737)), TX(1298)) ? 0.0 : 0.36));
}
// function 145037
Value w16651(const Call& c) { (void)c;     Value q2_90698 = c[0]; 
return listed({q2_90698, TX(4225), Value((-4.0)), Value(0.5), add(q2_90698, Value(0.6))});
}
// function 145103
Value w16657(const Call& c) { (void)c;   const Value x_90709 = c.fn->held_()[0]; const Value t_90711 = c.fn->held_()[1];  Value p_90712 = c[0]; 
(void)({ const Value t234264 = p_90712; ({ const Value t234265[] = {add(x_90709, Value(0.3)), Value(1.36), Value(function(w16658, "", 1, {t_90711}, 2)), Value((-0.5)), Value(0.95)}; invoke(t234264, NM(546), SITE(152301), t234265, uint32_t(5)); }); });
(void)({ const Value t234266 = p_90712; ({ const Value t234267[] = {add(x_90709, Value(0.52)), Value(1.02), Value(function(w16659, "", 1, {}, 2))}; invoke(t234266, NM(546), SITE(152302), t234267, uint32_t(3)); }); });
(void)({ const Value t234268 = p_90712; ({ const Value t234269[] = {listed({listed({add(x_90709, Value(0.54)), Value(1.36)}), listed({add(x_90709, Value(0.54)), Value(1.12)})}), TX(14730), Value(0.012)}; invoke(t234268, NM(330), SITE(152303), t234269, uint32_t(3)); }); });
return undefined;
}
// function 145720
Value w16771(const Call& c) { (void)c;     Value c2_90866 = c[0]; 
if (truthy(({ const bool t234737 = !equal(get(get(c2_90866, NM(283), SITE(152665)), NM(603), SITE(152666)), Value(1.0)); t234737 ? Value(t234737) : ({ const Value t234735 = listed({TX(1681), TX(2073), TX(3061)}); ({ const Value t234736[] = {get(get(c2_90866, NM(99), SITE(152667)), NM(906), SITE(152668))}; invoke(t234735, NM(401), SITE(152669), t234736, uint32_t(1)); }); }); }))) {
return undefined;
}
Value x_90867 = ({ const Value t234738 = c2_90866; ({ const Value t234739[] = {Value((num(element(get(get(c2_90866, NM(99), SITE(152670)), NM(559), SITE(152671)), 1.0)) - 0.1))}; invoke(t234738, NM(300), SITE(152672), t234739, uint32_t(1)); }); }); double y_90868 = ({ Value t234740 = get(get(c2_90866, NM(2067), SITE(152673)), NM(808), SITE(152674)); (num(t234740) - (0.03 * num(get(get(c2_90866, NM(2067), SITE(152675)), NM(88), SITE(152676))))); }); Value k_90869 = get(get(c2_90866, NM(2067), SITE(152677)), NM(88), SITE(152678));
{ double n3_90870 = 0.0;
for (; (n3_90870 < 5.0); (n3_90870 = (n3_90870 + 1.0))) {
{
Value u_90871 = ({ Value t234742 = get(c2_90866, NM(89), SITE(152679)); f22(t234742, 2.2, n3_90870, Value(5.0), undefined); });
(void)({ const Value t234743 = get(c2_90866, NM(702), SITE(152680)); ({ const Value t234744[] = {add(x_90867, Value(((num(u_90871) * 0.3) * num(k_90869)))), Value((y_90868 + ((num(u_90871) * 0.05) * num(k_90869)))), Value(function(w16772, "", 1, {}, 2))}; invoke(t234743, NM(6), SITE(152681), t234744, uint32_t(3)); }); });
}
} }
return undefined;
}
// S20 147898
Value w17055(const Call& c) { Globals& G = *now_; (void)c;     Value t_91606 = c[0]; Value a2_91607 = c[1]; Value b_91608 = c[2]; 
return ({ const Value t236796[] = {Value(({ double t236797 = (num(t_91606) - num(a2_91607)); (t236797 / (num(b_91608) - num(a2_91607))); }))}; call(G.ease7_3697, undefined, t236796, uint32_t(1)); });
}
// function 148875
Value w17119(const Call& c) { (void)c;     Value c2_91776 = c[0]; 
return ({ const Value t237050 = get(get(c2_91776, NM(540), SITE(154197)), NM(907), SITE(154198)); !truthy(t237050) ? t237050 : Value(less(get(get(c2_91776, NM(540), SITE(154199)), NM(11), SITE(154200)), Value(5.0), 0)); });
}
// function 149160
Value w17204(const Call& c) { Globals& G = *now_; (void)c;     Value k_92029 = c[0]; 
return Value(equal(element(element(G.STORIES3_4645, k_92029), 0.0), TX(2705)));
}
// function 149172
Value w17217(const Call& c) { (void)c;      
return Value(1.0);
}
// read6 149648
Value f17269(Value b_92166, Value c2_92149) { 
return ({ const Value t238122[] = {Value(function(w17270, "", 2, {c2_92149, b_92166}, 2))}; construct(global(NM(1742), SITE(155114)), t238122, uint32_t(1)); });
}
// tune 149682
Value w17280(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_92184 = c[0]; Value b_92185 = c[1]; 
return undefined;
Value f3_92186 = ({ const Value t238161 = b_92185; ({ const Value t238162[] = {Value(0.0)}; invoke(t238161, NM(3498), SITE(155139), t238162, uint32_t(1)); }); }); double n3_92187 = double(i32((num(get(b_92185, NM(3496), SITE(155140))) * 0.003)) | i32(0.0)); Value e_92188 = Value(array());
Box* top2_92189 = box(Value(0.0));
{ double i_92194 = 0.0;
for (; ({ double t238164 = (i_92194 + n3_92187); less(Value(t238164), lengthOf(f3_92186, SITE(155141)), 2); }); (void)(i_92194 = (i_92194 + n3_92187))) {
{
double s2_92195 = 0.0;
{ double j_92196 = i_92194;
for (; ({ double t238166 = j_92196; (t238166 < (i_92194 + n3_92187)); }); (j_92196 = (j_92196 + 1.0))) {
(void)(s2_92195 = ({ double t238168 = s2_92195; (t238168 + ({ Value t238167 = element(f3_92186, j_92196); (num(t238167) * num(element(f3_92186, j_92196))); })); }));
} }
(void)({ const Value t238169 = e_92188; ({ const Value t238170[] = {Value(s2_92195)}; invoke(t238169, NM(5), SITE(155142), t238170, uint32_t(1)); }); });
if (({ double t238171 = s2_92195; less(Value(t238171), top2_92189->v, 1); })) {
(void)(top2_92189->v = Value(s2_92195));
}
}
} }
double at11_92190 = (num(({ const Value t238172 = e_92188; ({ const Value t238173[] = {Value(function(w17281, "", 1, {Value(reinterpret_cast<uint64_t>(top2_92189), 0)}, 2))}; invoke(t238172, NM(614), SITE(155143), t238173, uint32_t(1)); }); })) * 0.003); Value d_92191 = ({ double t238176 = (at11_92190 - num(get(({ const Value t238174 = self; ({ const Value t238175[] = {k_92184}; invoke(t238174, NM(3703), SITE(155144), t238175, uint32_t(1)); }); }), NM(103), SITE(155145)))); add(Value(t238176), get(self, NM(903), SITE(155146))); });
if ((std::fabs(num(d_92191)) < 0.1)) {
(void)({ const Value t238177 = get(self, NM(1887), SITE(155147)); ({ const Value t238178[] = {d_92191}; invoke(t238177, NM(5), SITE(155148), t238178, uint32_t(1)); }); });
}
Value l_92192 = ({ const Value t238180 = ({ Arr* t238179 = array(1); spread(t238179, get(self, NM(1887), SITE(155149))); Value{t238179}; }); ({ const Value t238181[] = {Value(function(w17282, "", 2, {}, 2))}; invoke(t238180, NM(21), SITE(155150), t238181, uint32_t(1)); }); }); Value m3_92193 = ({ const Value t238182 = element(l_92192, double(i32(num(lengthOf(l_92192, SITE(155151)))) >> (u32(1.0) & 31))); truthy(t238182) ? t238182 : Value(0.0); });
(void)({ const Value t238183 = ((std::fabs(num(m3_92193)) > 0.006) ? m3_92193 : Value(0.0)); set(self, NM(903), t238183, SITE(155152)); t238183; });
}
// due2 150209
Value w17353(const Call& c) { (void)c;      
return Value(0.0);
}
// function 150351
Value w17375(const Call& c) { Globals& G = *now_; (void)c;   const double up6_92440 = num(c.fn->held_()[0]); const Value G14_92432 = c.fn->held_()[1];  Value p3_92486 = c[0]; 
(void)({ const Value t239481 = p3_92486; ({ const Value t239482[] = {Value(0.0), Value(0.2), Value(0.5)}; invoke(t239481, NM(82), SITE(156443), t239482, uint32_t(3)); }); });
(void)({ const Value t239483[] = {p3_92486, add(Value(up6_92440), get(G14_92432, NM(642), SITE(156444)))}; call(G.stand5_3715, undefined, t239483, uint32_t(2)); });
return undefined;
}
// function 150524
Value w17405(const Call& c) { Globals& G = *now_; (void)c;     Value p2_92596 = c[0]; 
return ({ const Value t239699[] = {p2_92596, made(SHAPE(2437), {Value(1.0)})}; call(G.mug_3738, undefined, t239699, uint32_t(2)); });
}
// function 150673
Value w17447(const Call& c) { (void)c;   const Value step3_92671 = c.fn->held_()[0];  Value q2_92682 = c[0]; 
return Value(equal(get(q2_92682, NM(1), SITE(156966)), step3_92671));
}
// scene2 150907
Value w17488(const Call& c) { Globals& G = *now_; (void)c;     Value d_92791 = c[0]; Value play_92792 = c[1]; Value t240223 = c[2]; if (t240223.undef()) t240223 = Value(15.4); Value hour_92793 = t240223; 
return made(SHAPE(2447), {TX(1928), (equal(get(d_92791, NM(85), SITE(157173)), TX(4271)) ? TX(2073) : get(({ Value t240224 = G.SELLERS_4708; element(t240224, get(d_92791, NM(320), SITE(157171))); }), NM(906), SITE(157172))), get(d_92791, NM(302), SITE(157174)), get(d_92791, NM(999), SITE(157175)), get(d_92791, NM(1789), SITE(157176)), get(d_92791, NM(1319), SITE(157177)), Value(0.0), hour_92793, play_92792});
}
// engine 151298
Value w17539(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value on13_92908 = c[0]; 
return ({ Value t240428; t240428 = ({ const Value t240429 = get(self, NM(3371), SITE(157333)); const Value t240430 = get(t240429, NM(1780), SITE(157334)); if (t240430.none()) goto L240427; ({ const Value t240431[] = {on13_92908}; call(t240430, t240429, t240431, uint32_t(1)); }); }); L240427: t240428; });
}
// box 151861
Value w17623(const Call& c) { Globals& G = *now_; (void)c;     Value v_93246 = c[0]; Value d_93247 = c[1]; 
Value l_93248 = ({ const Value t241233 = G.lot3_4791; ({ const Value t241234[] = {made(SHAPE(2145), {d_93247})}; invoke(t241233, NM(777), SITE(157787), t241234, uint32_t(1)); }); }); Value e_93249 = ({ const Value t241235 = G.lot3_4791; ({ const Value t241236[] = {l_93248}; invoke(t241235, NM(85), SITE(157788), t241236, uint32_t(1)); }); }); double m3_93250 = (num(e_93249) / 2.0);
return listed({Value(({ double t241238 = ((m3_93250 - (num(v_93246) / 2.0)) - 0.4); Jmin(Jmin((-2.4), t241238), (({ Value t241237 = get(element(l_93248, 0.0), NM(361), SITE(157789)); (num(t241237) - (num(v_93246) / 2.0)); }) - 0.4)); })), Value(({ Value t241242 = add(e_93249, Value(2.4)); double t241243 = ((m3_93250 + (num(v_93246) / 2.0)) + 0.4); Jmax(Jmax(num(t241242), t241243), num(add(({ Value t241241 = get(({ const Value t241239 = l_93248; ({ const Value t241240[] = {Value((-1.0))}; invoke(t241239, NM(6), SITE(157790), t241240, uint32_t(1)); }); }), NM(361), SITE(157791)); add(t241241, Value((num(v_93246) / 2.0))); }), Value(0.4)))); }))});
}
// function 152931
Value w17740(const Call& c) { Globals& G = *now_; (void)c;   const Value low9_93801 = c.fn->held_()[0]; const double H5_93808 = num(c.fn->held_()[1]);  Value p2_93809 = c[0]; 
Value A3_93810 = (truthy(low9_93801) ? listed({Value((-1.4)), Value(1.5)}) : listed({Value(1.64), Value(4.54)}));
(void)({ const Value t242905 = p2_93809; ({ Arr* t242906 = array(6); t242906->push(Value((0.05 * H5_93808))); t242906->push(Value(0.05)); t242906->push(Value(0.026)); spread(t242906, A3_93810); t242906->push(G.INK18_4806); t242906->push(Value(0.016)); const Value t242906r = invoke(t242905, NM(162), SITE(159205), t242906->a, uint32_t(t242906->n)); keep(t242906); t242906r; }); });
(void)({ const Value t242907 = p2_93809; ({ Arr* t242908 = array(6); t242908->push(Value((0.05 * H5_93808))); t242908->push(Value(0.05)); t242908->push(Value(0.026)); spread(t242908, A3_93810); t242908->push(TX(15476)); t242908->push(Value(0.01)); const Value t242908r = invoke(t242907, NM(162), SITE(159206), t242908->a, uint32_t(t242908->n)); keep(t242908); t242908r; }); });
(void)({ const Value t242909 = p2_93809; ({ const Value t242910[] = {TX(15477), ({ const Value t242911 = p2_93809; ({ const Value t242912[] = {Value((-0.041)), Value(0.0), Value(0.041), Value(0.0), listed({Value(0.0), TX(15478)}), listed({Value(0.45), TX(15479)}), listed({Value(1.0), TX(15480)})}; invoke(t242911, NM(362), SITE(159207), t242912, uint32_t(7)); }); })}; invoke(t242909, NM(285), SITE(159208), t242910, uint32_t(2)); }); });
(void)({ const Value t242913 = p2_93809; ({ const Value t242914[] = {Value(0.0), Value(0.095), Value(0.041), Value(0.015), TX(15481)}; invoke(t242913, NM(284), SITE(159209), t242914, uint32_t(5)); }); });
(void)({ const Value t242915 = p2_93809; ({ const Value t242916[] = {Value(0.0), Value(0.093), Value(0.035), Value(0.011), TX(15482), Value(0.0)}; invoke(t242915, NM(284), SITE(159210), t242916, uint32_t(6)); }); });
return undefined;
}
// slips 153471
Value w17827(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94086 = c[0]; 
Value l_94087 = (truthy(lengthOf(get(get(self, NM(99), SITE(159690)), NM(1900), SITE(159691)), SITE(159692))) ? get(get(self, NM(99), SITE(159684)), NM(1900), SITE(159685)) : (truthy(get(get(self, NM(285), SITE(159688)), NM(3547), SITE(159689))) ? listed({listed({Value((-9.0)), TX(15565), Value((-num(get(get(self, NM(285), SITE(159686)), NM(3547), SITE(159687)))))})}) : Value(array()))); Value n3_94088 = lengthOf(l_94087, SITE(159693)); double gap3_94089 = Jmin(0.185, ((G.WIDE11_4837 - 0.03) / Jmax(1.0, num(n3_94088)))); Value size2_94090 = ({ const Value t243600[] = {Value(({ double t243602 = (14.0 * Jmin(2.0, num(({ const Value t243601 = get(self, NM(2305), SITE(159694)); truthy(t243601) ? t243601 : Value(1.0); })))); (t243602 / num(get(self, NM(88), SITE(159695)))); })), Value(0.03), Value(0.042)}; call(G.clamp47_4832, undefined, t243600, uint32_t(3)); });
(void)({ const Value t243603 = l_94087; ({ const Value t243604[] = {Value(function(w17828, "", 2, {n3_94088, Value(gap3_94089), p_94086, size2_94090, self}, 2))}; invoke(t243603, NM(12), SITE(159696), t243604, uint32_t(1)); }); });
return undefined;
}
// function 153682
Value w17857(const Call& c) { Globals& G = *now_; (void)c;     Value p3_94189 = c[0]; 
(void)({ const Value t243888 = p3_94189; ({ const Value t243889[] = {Value(0.0), Value(0.06), Value(0.45), Value(0.007)}; invoke(t243888, NM(82), SITE(159889), t243889, uint32_t(4)); }); });
(void)({ const Value t243890 = p3_94189; ({ const Value t243891[] = {Value(0.041), Value(0.046), Value(0.023), Value((-1.45)), Value(1.45), G.INK20_4856, Value(0.0135)}; invoke(t243890, NM(162), SITE(159890), t243891, uint32_t(7)); }); });
(void)({ const Value t243892 = p3_94189; ({ const Value t243893[] = {Value(0.041), Value(0.046), Value(0.023), Value((-1.45)), Value(1.45), TX(15604), Value(0.009)}; invoke(t243892, NM(162), SITE(159891), t243893, uint32_t(7)); }); });
(void)({ const Value t243894 = p3_94189; ({ const Value t243895[] = {TX(15605), ({ const Value t243896 = p3_94189; ({ const Value t243897[] = {Value((-0.04)), Value(0.0), Value(0.04), Value(0.0), listed({Value(0.0), TX(15478)}), listed({Value(0.4), TX(15606)}), listed({Value(1.0), TX(15607)})}; invoke(t243896, NM(362), SITE(159892), t243897, uint32_t(7)); }); }), Value(1.0), Value(0.0018)}; invoke(t243894, NM(285), SITE(159893), t243895, uint32_t(4)); }); });
(void)({ const Value t243898 = p3_94189; ({ const Value t243899[] = {Value(0.0), Value(0.088), Value(0.04), Value(0.0095), TX(15608), G.INK20_4856, Value(0.0014)}; invoke(t243898, NM(284), SITE(159894), t243899, uint32_t(7)); }); });
(void)({ const Value t243900 = p3_94189; ({ const Value t243901[] = {Value(0.0), Value(0.087), Value(0.034), Value(0.0068), TX(15482), Value(0.0)}; invoke(t243900, NM(284), SITE(159895), t243901, uint32_t(6)); }); });
return undefined;
}
// live 155103
Value w18076(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94937 = c.fn->held_()[0]; const bool T4_94938 = truthy(c.fn->held_()[1]); const Value y02_94940 = c.fn->held_()[2]; const Value draw4_94939 = c.fn->held_()[3]; const Value big3_94941 = c.fn->held_()[4]; const double foot7_94944 = num(c.fn->held_()[5]); const Value bw_94942 = c.fn->held_()[6]; const Value bh_94943 = c.fn->held_()[7];  Value p_94954 = c[0]; Value t_94955 = c[1]; 
(void)({ const Value t245807 = p_94954; ({ const Value t245808[] = {Value(3.3), Value(0.0), Value(function(w18077, "", 1, {q2_94937, Value(T4_94938), y02_94940, draw4_94939, big3_94941, t_94955, Value(foot7_94944), bw_94942, bh_94943}, 2))}; invoke(t245807, NM(546), SITE(160713), t245808, uint32_t(3)); }); });
(void)({ const Value t245809[] = {p_94954, Value(4.75), TX(2596), ({ Obj* t245810 = object(3); t245810->put(NM(89), t_94955); t245810->put(NM(121), Value((-1.0))); copyInto(t245810, (T4_94938 ? ({ Obj* t245811 = object(2); t245811->put(NM(94), (less(t_94955, Value(3.0), 0) ? TX(952) : TX(484))); copyInto(t245811, (less(t_94955, Value(3.0), 3) ? made(SHAPE(793), {made(SHAPE(1104), {listed({({ const Value t245812[] = {Value(0.2), Value(0.52), ({ const Value t245813[] = {t_94955, Value(3.0), Value(3.5)}; call(G.st3_4835, undefined, t245813, uint32_t(3)); })}; call(G.mix37_4880, undefined, t245812, uint32_t(3)); }), ({ const Value t245814[] = {Value((-0.22)), Value((-0.26)), ({ const Value t245815[] = {t_94955, Value(3.0), Value(3.5)}; call(G.st3_4835, undefined, t245815, uint32_t(3)); })}; call(G.mix37_4880, undefined, t245814, uint32_t(3)); })}), listed({Value(0.05), Value((-0.44))}), Value(0.05)})}) : Value(0.0))); Value{t245811}; }) : (less(t_94955, Value(4.4), 0) ? made(SHAPE(793), {made(SHAPE(6), {listed({Value(0.42), Value(((-0.2) + (0.3 * std::sin((M_PI * num(({ const Value t245816[] = {Value(((num(t_94955) - 2.4) / 2.0))}; call(G.clamp49_4879, undefined, t245816, uint32_t(1)); })))))))}), listed({Value(0.36), Value((-0.26))}), Value(0.1)})}) : made(SHAPE(559), {TX(952)})))); Value{t245810}; })}; call(G.man2_4888, undefined, t245809, uint32_t(4)); });
(void)({ const Value t245817[] = {p_94954, Value(1.95), TX(2701), made(SHAPE(2498), {add(t_94955, Value(1.0)), TX(217)})}; call(G.man2_4888, undefined, t245817, uint32_t(4)); });
return undefined;
}
// play 155536
Value w18158(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_95116 = ({ Value t246365; t246365 = ({ const Value t246366 = get(self, NM(609), SITE(161182)); if (t246366.none()) goto L246364; invoke(t246366, NM(369), SITE(161183), nullptr, uint32_t(0)); }); L246364: t246365; });
if (!truthy(({ Value t246368; t246368 = ({ const Value t246369 = get(self, NM(609), SITE(161184)); if (t246369.none()) goto L246367; lengthOf(t246369, SITE(161185)); }); L246367: t246368; }))) {
(void)({ const Value t246370 = null; set(self, NM(609), t246370, SITE(161186)); t246370; });
}
if (truthy(({ const Value t246371 = f3_95116; !truthy(t246371) ? t246371 : Value(!truthy(get(get(self, NM(435), SITE(161187)), NM(928), SITE(161188)))); }))) {
(void)({ const Value t246372 = get(self, NM(623), SITE(161189)); ({ const Value t246373[] = {f3_95116, Value(function(w18159, "", 0, {self}, 2))}; invoke(t246372, NM(567), SITE(161190), t246373, uint32_t(2)); }); });
}
return undefined;
}
// shelf 155754
Value w18191(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_95179 = c[0]; Value moves_95180 = c[1]; Value to_95181 = c[2]; 
Value s2_95182 = get(self, NM(283), SITE(161621)); Value car3_95183 = ({ const Value t246717 = ({ const Value t246715 = get(s2_95182, NM(1371), SITE(161622)); ({ const Value t246716[] = {Value(function(w18192, "", 1, {}, 2))}; invoke(t246715, NM(469), SITE(161623), t246716, uint32_t(1)); }); }); truthy(t246717) ? t246717 : element(get(s2_95182, NM(1371), SITE(161624)), 0.0); }); Value l_95184 = ({ const Value t246723 = ({ const Value t246718 = global(NM(2), SITE(161625)); ({ const Value t246719[] = {({ const Value t246721 = ({ const Value t246720 = moves_95180; truthy(t246720) ? t246720 : Value(array()); }); ({ const Value t246722[] = {Value(function(w18193, "", 2, {}, 2)), Value(object())}; invoke(t246721, NM(613), SITE(161626), t246722, uint32_t(2)); }); })}; invoke(t246718, NM(3), SITE(161627), t246719, uint32_t(1)); }); }); ({ const Value t246724[] = {Value(function(w18194, "", 1, {}, 2))}; invoke(t246723, NM(4), SITE(161628), t246724, uint32_t(1)); }); }); Value b_95185 = get(get(self, NM(3755), SITE(161629)), NM(259), SITE(161630));
if (truthy(to_95181)) {
(void)({ Value t246728 = get(b_95185, NM(2224), SITE(161633)); ({ const Value t246727 = ({ const Value t246725 = global(NM(2312), SITE(161631)); ({ const Value t246726[] = {to_95181}; invoke(t246725, NM(2313), SITE(161632), t246726, uint32_t(1)); }); }); set(t246728, NM(895), t246727, SITE(161634)); t246727; }); });
} else {
(void)eraseName(get(b_95185, NM(2224), SITE(161635)), NM(895));
}
(void)({ const Value t246729 = b_95185; ({ const Value t246730[] = {TX(15399), (truthy(to_95181) ? TX(13329) : TX(15600))}; invoke(t246729, NM(2217), SITE(161636), t246730, uint32_t(2)); }); });
(void)({ const Value t246731 = get(self, NM(3755), SITE(161637)); ({ const Value t246732[] = {made(SHAPE(2542), {key7_95179, get(s2_95182, NM(861), SITE(161638)), Value(({ Value t246735 = get(s2_95182, NM(861), SITE(161639)); (num(t246735) - num(({ const Value t246733 = l_95184; ({ const Value t246734[] = {Value(function(w18195, "", 2, {}, 2)), Value(0.0)}; invoke(t246733, NM(613), SITE(161640), t246734, uint32_t(2)); }); }))); })), l_95184, ({ const Value t246739 = ({ Value t246737; t246737 = ({ const Value t246738 = get(s2_95182, NM(1851), SITE(161641)); if (t246738.none()) goto L246736; get(t246738, NM(37), SITE(161642)); }); L246736: t246737; }); truthy(t246739) ? t246739 : Value(0.0); }), ({ const Value t246741 = car3_95183; !truthy(t246741) ? t246741 : made(SHAPE(2441), {get(car3_95183, NM(302), SITE(161643)), ({ const Value t246740[] = {car3_95183}; call(G.coatOf_4204, undefined, t246740, uint32_t(1)); })}); }), Value(function(w18196, "words", 1, {}, 2)), G.___4924})}; invoke(t246731, NM(563), SITE(161644), t246732, uint32_t(1)); }); });
return TX(15942);
}
// function 155759
Value w18195(const Call& c) { (void)c;     Value a2_95191 = c[0]; Value q2_95192 = c[1]; 
return add(a2_95191, element(q2_95192, 1.0));
}
// function 155822
Value w18225(const Call& c) { (void)c;     Value g_95257 = c[0]; 
return get(g_95257, NM(1843), SITE(161885));
}
// function 155935
Value w18287(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_95392 = c[0]; 
return ({ const Value t247323 = self; ({ const Value t247324[] = {g_95392}; invoke(t247323, NM(259), SITE(162237), t247324, uint32_t(1)); }); });
}
// curveOf 156064
Value w18311(const Call& c) { Globals& G = *now_; (void)c;     Value i_95430 = c[0]; 
Value t_95431 = ({ const Value t247510[] = {i_95430}; call(G.tuneOf_4962, undefined, t247510, uint32_t(1)); }); Value k_95432 = glue({get(t_95431, NM(1803), SITE(162426)), TX(502), get(t_95431, NM(2160), SITE(162427))});
Value s2_95433 = ({ const Value t247511 = G.store4_3928; ({ const Value t247512[] = {add(TX(13331), i_95430), null}; invoke(t247511, NM(325), SITE(162428), t247512, uint32_t(2)); }); });
return (truthy(({ const Value t247513 = s2_95433; !truthy(t247513) ? t247513 : Value(equal(get(s2_95433, NM(341), SITE(162430)), k_95432)); })) ? get(s2_95433, NM(1812), SITE(162429)) : null);
}
// mineNow 156083
Value w18314(const Call& c) { Globals& G = *now_; (void)c;      
if (((less(get(G.S36_4958, NM(302), SITE(162447)), Value(0.0), 0) && !truthy(get(G.S36_4958, NM(2158), SITE(162448)))) && !truthy(({ const Value t247533 = call(G.built2_4937, undefined, nullptr, uint32_t(0)); ({ const Value t247534[] = {Value(function(w18315, "", 1, {}, 2))}; invoke(t247533, NM(8), SITE(162449), t247534, uint32_t(1)); }); })))) {
(void)({ Value t247537 = G.S36_4958; ({ const double t247536 = Jmax(0.0, num(({ const Value t247535[] = {get(G.S36_4958, NM(302), SITE(162450))}; call(G.bodyOf_155, undefined, t247535, uint32_t(1)); }))); set(t247537, NM(302), Value(t247536), SITE(162451)); t247536; }); });
}
(void)call(G.dress6_4969, undefined, nullptr, uint32_t(0));
return get(G.S36_4958, NM(302), SITE(162452));
}
// crank6 156889
Value w18390(const Call& c) { Globals& G = *now_; (void)c;     Value v_95507 = c[0]; 
(void)(G.cranking_5042 = v_95507);
if (truthy(v_95507)) {
(void)({ const Value t248009 = G.host3_4939; ({ const Value t248010[] = {TX(2552), made(SHAPE(946), {Value(72.0), Value((truthy(get(G.S36_4958, NM(1592), SITE(162870))) ? num(get(get(G.S36_4958, NM(2184), SITE(162868)), NM(3780), SITE(162869))) : 0.0))})}; invoke(t248009, NM(2174), SITE(162871), t248010, uint32_t(2)); }); });
}
(void)({ const Value t248011 = G.host3_4939; ({ const Value t248012[] = {TX(1155), made(SHAPE(59), {v_95507})}; invoke(t248011, NM(2174), SITE(162872), t248012, uint32_t(2)); }); });
return undefined;
}
// function 156927
Value w18401(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_95510 = c.fn->held_()[0];   
(void)call(G.togThree_5065, undefined, nullptr, uint32_t(0));
if (!equal(q2_95510, TX(4469))) {
(void)call(G.peek_5054, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// pick6 157208
Value w18447(const Call& c) { (void)c;     Value k_95551 = c[0]; Value o_95552 = c[1]; Value on13_95553 = c[2]; 
return glue({TX(16246), ({ const Value t248231 = ({ const Value t248229 = o_95552; ({ const Value t248230[] = {Value(function(w18448, "", 1, {k_95551, on13_95553}, 2))}; invoke(t248229, NM(41), SITE(163094), t248230, uint32_t(1)); }); }); ({ const Value t248232[] = {TX(26)}; invoke(t248231, NM(42), SITE(163095), t248232, uint32_t(1)); }); }), TX(4392)});
}
// labels 157351
Value w18531(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248673 = ({ const Value t248671 = G.shEl_5083; ({ const Value t248672[] = {TX(16580)}; invoke(t248671, NM(2234), SITE(163534), t248672, uint32_t(1)); }); }); ({ const Value t248674[] = {Value(function(w18532, "", 1, {}, 2))}; invoke(t248673, NM(12), SITE(163535), t248674, uint32_t(1)); }); });
}
// things19 157860
Value w18602(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t249062 = ({ Arr* t249059 = array(1); spread(t249059, ({ const Value t249060 = call(G.room6_5132, undefined, nullptr, uint32_t(0)); ({ const Value t249061[] = {TX(16642)}; invoke(t249060, NM(2234), SITE(163861), t249061, uint32_t(1)); }); })); Value{t249059}; }); ({ const Value t249063[] = {Value(function(w18603, "", 1, {}, 2))}; invoke(t249062, NM(4), SITE(163862), t249063, uint32_t(1)); }); });
}
void endOf29() {}
extern const Place PLACES29[] = {{(const void*)f190, "trains.js:11 r"}, {(const void*)w190, "trains.js:11 r"},
{(const void*)f193, "sightnames.js:81 icon"},
{(const void*)f338, "alpsview.js:105 ride"},
{(const void*)f341, "alpsview.js:108 line8"},
{(const void*)f347, "alpsview.js:172 r"},
{(const void*)w658, "wildkin.js:21 eye"},
{(const void*)w673, "wildkin.js:99 function"},
{(const void*)f736, "roadstop.js:16 far6"}, {(const void*)w736, "roadstop.js:16 far6"},
{(const void*)w801, "restplace.js:41 function"},
{(const void*)w845, "stationlocal.js:57 function"},
{(const void*)w865, "stationlocal.js:68 n"},
{(const void*)w1107, "stationwild.js:44 function"},
{(const void*)w1202, "stationrest.js:54 function"},
{(const void*)g1222, "stationrest.js:62 function"}, {(const void*)w1222, "stationrest.js:62 function"},
{(const void*)w1255, "stationrest.js:74 function"},
{(const void*)g1320, "stationplays.js:40 bought"}, {(const void*)w1320, "stationplays.js:40 bought"},
{(const void*)w1478, "bodylight.js:30 function"},
{(const void*)w1480, "bodylight.js:34 function"},
{(const void*)w1567, "carart.js:1304 function"},
{(const void*)f1600, "carart.js:1395 rimOf"},
{(const void*)f1601, "carart.js:1399 seg2"},
{(const void*)f1758, "roadpaint.js:85 go4"},
{(const void*)g1784, "cloudpaint.js:188 shape4"}, {(const void*)w1784, "cloudpaint.js:188 shape4"},
{(const void*)w1786, "cloudpaint.js:191 f3"},
{(const void*)f1820, "weather.js:155 forget"},
{(const void*)f1905, "roadview.js:311 H5"},
{(const void*)f1970, "roadview.js:413 top2"},
{(const void*)f2005, "roadview.js:487 stroll2"}, {(const void*)w2005, "roadview.js:487 stroll2"},
{(const void*)w2192, "roadview.js:543 function"},
{(const void*)w2233, "mould.js:15 quadraticCurveTo"},
{(const void*)w2238, "mould.js:17 ellipse"},
{(const void*)f2250, "stamps.js:61 most"},
{(const void*)w2399, "japankit.js:155 function"},
{(const void*)f2479, "japantokyo.js:143 cornershrine"},
{(const void*)f2480, "japantokyo.js:145 screen2"},
{(const void*)w2489, "japantokyo.js:163 function"},
{(const void*)f2529, "japantokyo.js:222 behindCity"},
{(const void*)f2623, "mooncity.js:79 r"},
{(const void*)w2631, "mooncity.js:95 function"},
{(const void*)w2679, "mooncity.js:129 function"},
{(const void*)f2757, "mooncity.js:231 edge3"},
{(const void*)w2827, "moonrest.js:31 function"},
{(const void*)f2970, "form3.js:123 uv"}, {(const void*)w2970, "form3.js:123 uv"},
{(const void*)w2975, "form3.js:125 function"},
{(const void*)w3016, "form3.js:114 function"},
{(const void*)f3105, "fans.js:11 poly2"},
{(const void*)w3124, "meet.js:9 z"},
{(const void*)w3186, "alpsvillage.js:34 function"},
{(const void*)w3228, "nevadaview.js:92 function"},
{(const void*)f3230, "nevadaview.js:100 low_"},
{(const void*)w3246, "nevadaview.js:124 function"},
{(const void*)f3268, "nevadaview.js:316 porch"},
{(const void*)w3402, "nevadacity.js:160 r"},
{(const void*)w3406, "nevadacity.js:161 function"},
{(const void*)f3556, "asiaplaces.js:129 top2"},
{(const void*)f3693, "floridaplaces.js:79 ground4"},
{(const void*)f3764, "japansights.js:50 lanterngate"}, {(const void*)w3764, "japansights.js:50 lanterngate"},
{(const void*)f3796, "japanplaces.js:8 farm"},
{(const void*)w3938, "solid.js:57 function"},
{(const void*)w4082, "traffic.js:350 function"},
{(const void*)f4159, "scene.js:105 foot6"}, {(const void*)w4159, "scene.js:105 foot6"},
{(const void*)w4211, "garage.js:14 function"},
{(const void*)w4399, "career.js:270 function"},
{(const void*)w4415, "career.js:339 ptip"},
{(const void*)f4510, "career.js:702 settleIn"},
{(const void*)w4525, "career.js:770 function"},
{(const void*)w4533, "career.js:784 function"},
{(const void*)w4541, "career.js:806 function"},
{(const void*)w4642, "shoprudy.js:36 function"},
{(const void*)f4661, "shoprudy.js:45 ground3"},
{(const void*)w4752, "shopollie.js:65 function"},
{(const void*)w4765, "shopollie.js:72 function"},
{(const void*)w4799, "shopollie.js:141 at"},
{(const void*)w4894, "shophome.js:64 function"},
{(const void*)w5026, "shopshed.js:226 fx"},
{(const void*)w5079, "shopshed.js:272 fx"},
{(const void*)f5129, "shoppaint.js:51 lamp7"},
{(const void*)w5141, "shopacts.js:23 function"},
{(const void*)w5227, "shopacts.js:162 function"},
{(const void*)f5232, "shopacts.js:175 make5"},
{(const void*)w5269, "shopdeal.js:66 at"},
{(const void*)w5456, "report.js:13 way"},
{(const void*)w5518, "roadshape.js:17 base"},
{(const void*)w5522, "roadshape.js:21 farOf"},
{(const void*)w5540, "motion.js:37 constructor"},
{(const void*)w5635, "draw.js:158 function"},
{(const void*)w5929, "dials.js:121 back"},
{(const void*)w6029, "dials.js:345 back"},
{(const void*)w6193, "figure.js:47 lotus"},
{(const void*)w6439, "germanchurches.js:12 gothic"},
{(const void*)w6455, "germanchurches.js:57 kindAt"},
{(const void*)w6486, "germanydom.js:46 sure"},
{(const void*)w6489, "germanydom.js:54 before"},
{(const void*)f6629, "germanysights.js:6 side7"},
{(const void*)w6699, "germanysights.js:143 kirk"},
{(const void*)f6735, "germanyland.js:32 W6"},
{(const void*)w7077, "roadknown.js:6 constructor"},
{(const void*)w7158, "traffic.js:19 pace"},
{(const void*)w7211, "fauna.js:113 spell"},
{(const void*)w7237, "wildkin.js:137 macaqueWalk"},
{(const void*)w7245, "roadbeasts.js:31 function"},
{(const void*)w7281, "roadside.js:75 leads"},
{(const void*)w7284, "roadside.js:78 function"},
{(const void*)w7552, "stationplays.js:101 function"},
{(const void*)w7697, "stationlife.js:153 function"},
{(const void*)w7853, "roadsky.js:73 propeller"},
{(const void*)w7972, "carart.js:1282 tinted"},
{(const void*)w7978, "carart.js:1293 function"},
{(const void*)w7998, "carart.js:1331 function"},
{(const void*)w8006, "groundwork.js:6 bears"},
{(const void*)w8166, "cloudpaint.js:144 function"},
{(const void*)w8244, "weather.js:86 eye"},
{(const void*)w8279, "wild.js:45 fly"},
{(const void*)w8325, "wild.js:124 lamps"},
{(const void*)w8355, "weatherview.js:39 bend"},
{(const void*)w8595, "gallery.js:4 dim"},
{(const void*)f8726, "asiaview.js:186 draw4"},
{(const void*)w8767, "asiaview.js:285 function"},
{(const void*)w8768, "asiaview.js:287 bigmarket"},
{(const void*)w8803, "asiaview.js:338 glow"},
{(const void*)w8943, "japantokyo.js:29 cover2"},
{(const void*)w8955, "japantokyo.js:150 pair"},
{(const void*)w8965, "japantokyo.js:155 function"},
{(const void*)w9041, "moonplace.js:16 glass"},
{(const void*)f9128, "moontown.js:30 r"},
{(const void*)w9145, "moontown.js:52 line"},
{(const void*)w9239, "mooncity.js:85 css32"},
{(const void*)w9326, "moonstation.js:5 bright"},
{(const void*)w9393, "dreamview.js:111 shuttlepad"},
{(const void*)w9424, "dreamview.js:159 suitrack"},
{(const void*)w9509, "moon.js:37 L2"},
{(const void*)f9518, "moon.js:48 across2"}, {(const void*)w9518, "moon.js:48 across2"},
{(const void*)f9561, "moon.js:77 stopNear"}, {(const void*)w9561, "moon.js:77 stopNear"},
{(const void*)w9675, "moon.js:148 avenue"},
{(const void*)w9721, "moon.js:184 function"},
{(const void*)f9752, "moon.js:226 P14"},
{(const void*)w9850, "scene.js:21 data"},
{(const void*)f9979, "scene.js:159 X"},
{(const void*)w10080, "moonview.js:52 tunnel"},
{(const void*)w10206, "alpsvillage.js:16 has"},
{(const void*)w10265, "alpsland.js:22 over8"},
{(const void*)w10325, "alpslittles.js:7 stall2"},
{(const void*)w10375, "alps.js:4 open5"},
{(const void*)w10407, "nevadaview.js:13 lines"},
{(const void*)w10455, "nevadaview.js:164 function"},
{(const void*)w10487, "nevadaview.js:233 function"},
{(const void*)w10521, "nevadaview.js:274 function"},
{(const void*)w10524, "nevadaview.js:276 hitcher"},
{(const void*)w10617, "nevadaland.js:139 function"},
{(const void*)w10677, "nevadathird.js:20 species"},
{(const void*)w10759, "nevadasights.js:96 function"},
{(const void*)w10849, "nevadalittles.js:27 r"},
{(const void*)w10850, "nevadalittles.js:32 sailcart"},
{(const void*)w10903, "nevadalittles.js:105 shades"},
{(const void*)w10935, "nevadalittles.js:138 function"},
{(const void*)w10961, "nevadalittles.js:172 ditchkids"},
{(const void*)w11104, "africaplants.js:32 mango"},
{(const void*)w11116, "africaplants.js:32 karoobush"},
{(const void*)w11228, "africalittles.js:89 bigfive"},
{(const void*)w11244, "africaview.js:7 wheel3"},
{(const void*)w11294, "africaview.js:54 function"},
{(const void*)w11575, "africaplaces.js:116 capefarm"},
{(const void*)w11640, "africaplaces.js:186 function"},
{(const void*)w11651, "africaplaces.js:205 runners"},
{(const void*)w11687, "africa.js:16 dunes"},
{(const void*)w11690, "africa.js:22 hills2"},
{(const void*)w11881, "floridaview.js:28 sawgrass"},
{(const void*)w11945, "floridaview.js:182 function"},
{(const void*)f11961, "floridaview.js:201 rail_"},
{(const void*)w11966, "floridaview.js:209 truckstop"},
{(const void*)w12026, "floridaview.js:276 fruitstand"},
{(const void*)w12105, "floridaplaces.js:161 dominopark"},
{(const void*)w12158, "floridaplaces.js:209 function"},
{(const void*)w12166, "floridaplaces.js:220 canefire"},
{(const void*)w12181, "floridaplaces.js:235 bigdish"},
{(const void*)w12262, "floridacity.js:44 function"},
{(const void*)w12280, "florida.js:16 glades"},
{(const void*)f12445, "japanplaces.js:80 y"},
{(const void*)w12474, "japanlittles.js:19 hex4"},
{(const void*)w12567, "japanlittles.js:123 catsharbour"},
{(const void*)w12622, "japan.js:4 day16"},
{(const void*)w12662, "japan.js:86 species"},
{(const void*)w12679, "sky.js:28 reset"},
{(const void*)w12716, "pen.js:25 gx"},
{(const void*)w12720, "pen.js:31 box"},
{(const void*)w12741, "solid.js:129 function"},
{(const void*)w12796, "traffic.js:129 lid"},
{(const void*)w12807, "traffic.js:142 back"},
{(const void*)w12870, "traffic.js:267 function"},
{(const void*)w12905, "traffic.js:309 nose"},
{(const void*)w13086, "traffic.js:637 lid"},
{(const void*)w13118, "traffic.js:669 first"},
{(const void*)w13125, "traffic.js:673 nose"},
{(const void*)w13179, "eight.js:406 front"},
{(const void*)w13198, "eight.js:629 bonnet"},
{(const void*)w13229, "young.js:19 paint2"},
{(const void*)w13267, "young.js:258 dash"},
{(const void*)w13384, "street.js:475 draw"},
{(const void*)w13405, "icons.js:13 on2"},
{(const void*)w13621, "hoods.js:40 draw"},
{(const void*)w13705, "mirror.js:7 warm11"},
{(const void*)w13716, "mirror.js:20 function"},
{(const void*)w13724, "mirror.js:31 function"},
{(const void*)w13728, "sunmap.js:9 look"},
{(const void*)w13729, "sunmap.js:21 all"},
{(const void*)f13742, "others.js:39 H5"}, {(const void*)w13742, "others.js:39 H5"},
{(const void*)f13760, "others.js:61 P14"}, {(const void*)w13760, "others.js:61 P14"},
{(const void*)w13871, "clocks.js:32 bar"},
{(const void*)f13913, "clocks.js:210 half5"},
{(const void*)w13988, "room.js:36 edge"},
{(const void*)w14022, "young.js:39 door"},
{(const void*)w14055, "eight.js:74 after"},
{(const void*)w14090, "cars2.js:3 crank5"},
{(const void*)w14138, "glass.js:3 ease6"},
{(const void*)w14147, "glass.js:18 function"},
{(const void*)w14212, "shopthings.js:1 laptop"},
{(const void*)w14257, "shopthings.js:35 shade"},
{(const void*)w14353, "shopwrecks.js:62 function"},
{(const void*)w14730, "garage.js:18 chip2"},
{(const void*)w14748, "garage.js:45 car"},
{(const void*)w14761, "garage.js:67 function"},
{(const void*)w14775, "garage.js:83 o"},
{(const void*)w14783, "rival.js:18 constructor"},
{(const void*)w14789, "crowd.js:28 worry"},
{(const void*)w14851, "crowd.js:241 function"},
{(const void*)w14872, "crowd.js:269 chain"},
{(const void*)g14884, "crowd.js:288 loop"}, {(const void*)w14884, "crowd.js:288 loop"},
{(const void*)w14896, "surroundlife.js:7 week"},
{(const void*)w14915, "surroundlife.js:27 function"},
{(const void*)w15144, "surround.js:57 function"},
{(const void*)w15158, "surround.js:72 function"},
{(const void*)w15167, "surround.js:81 function"},
{(const void*)w15169, "surround.js:83 function"},
{(const void*)w15197, "surround.js:113 function"},
{(const void*)w15305, "surround.js:231 function"},
{(const void*)w15402, "station.js:140 hum"},
{(const void*)w15406, "station.js:144 start"},
{(const void*)w15408, "station.js:145 function"},
{(const void*)w15534, "announcer.js:72 function"},
{(const void*)w15563, "stage.js:60 function"},
{(const void*)w15568, "stage.js:74 best"},
{(const void*)f15585, "stage.js:115 nm"},
{(const void*)w15603, "stage.js:144 function"},
{(const void*)w15619, "venue.js:11 step"},
{(const void*)f15637, "venue.js:59 put5"},
{(const void*)w15639, "venue.js:63 function"},
{(const void*)w15640, "venue.js:63 function"},
{(const void*)w15650, "roaddock.js:18 constructor"},
{(const void*)w15662, "echo.js:8 deep3"},
{(const void*)w15824, "career.js:12 function"},
{(const void*)w15948, "career.js:422 win"},
{(const void*)w16057, "career.js:517 function"},
{(const void*)w16063, "career.js:521 order"},
{(const void*)w16100, "career.js:560 function"},
{(const void*)w16235, "career.js:915 function"},
{(const void*)w16248, "career.js:916 function"},
{(const void*)w16364, "careerrun.js:91 won"},
{(const void*)w16443, "shopcar.js:19 page4"},
{(const void*)w16471, "shopmarta.js:38 function"},
{(const void*)w16475, "shopmarta.js:40 function"},
{(const void*)w16546, "shopunder.js:9 heightFor"},
{(const void*)w16651, "shopollie.js:150 function"},
{(const void*)w16657, "shopollie.js:177 function"},
{(const void*)w16771, "shopdrive.js:62 function"},
{(const void*)w17055, "shoppaint.js:5 S20"},
{(const void*)w17119, "shoplife.js:23 function"},
{(const void*)w17204, "shoplife.js:52 function"},
{(const void*)w17217, "shoplife.js:57 function"},
{(const void*)f17269, "shopsound.js:30 read6"},
{(const void*)w17280, "shopsound.js:36 tune"},
{(const void*)w17353, "shop.js:64 due2"},
{(const void*)w17375, "shop.js:92 function"},
{(const void*)w17405, "shop.js:116 function"},
{(const void*)w17447, "shopview.js:47 function"},
{(const void*)w17488, "shopdeal.js:59 scene2"},
{(const void*)w17539, "shopfilm.js:26 engine"},
{(const void*)w17623, "firstplaces.js:104 box"},
{(const void*)w17740, "firstevening.js:161 function"},
{(const void*)w17827, "tin.js:94 slips"},
{(const void*)w17857, "lastweek.js:34 function"},
{(const void*)w18076, "weekcard.js:175 live"},
{(const void*)w18158, "careerview.js:100 play"},
{(const void*)w18191, "careerview.js:143 shelf"},
{(const void*)w18195, "careerview.js:145 function"},
{(const void*)w18225, "careerview.js:182 function"},
{(const void*)w18287, "careerview.js:240 function"},
{(const void*)w18311, "main.js:39 curveOf"},
{(const void*)w18314, "main.js:51 mineNow"},
{(const void*)w18390, "main.js:231 crank6"},
{(const void*)w18401, "main.js:237 function"},
{(const void*)w18447, "main.js:286 pick6"},
{(const void*)w18531, "main.js:349 labels"},
{(const void*)w18602, "main.js:420 things19"},
{(const void*)endOf29, nullptr}};
extern const size_t PLACED29 = sizeof PLACES29 / sizeof(Place);
