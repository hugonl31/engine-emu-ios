#include "game.hpp"
// h4 7317
Value f26(double e_6375, Value w_6343, Value side7_6347, double f3_6345, double j_6346) { Globals& G = *now_; 
return ({ const Value t258[] = {get(w_6343, NM(72), SITE(193)), Value(((5210.0 + e_6375) + (less(side7_6347, Value(0.0), 1) ? 400.0 : 0.0))), Value(f3_6345), Value(j_6346)}; call(G.hash_29, undefined, t258, uint32_t(4)); });
}
// text 8397
Value w119(const Call& c) { (void)c;   const double m3_6869 = num(c.fn->held_()[0]); const Value c2_6864 = c.fn->held_()[1]; const Value K_6861 = c.fn->held_()[2]; const Value css11_6865 = c.fn->held_()[3]; const Value mixc12_6866 = c.fn->held_()[4]; const Value L2_6867 = c.fn->held_()[5]; const Value X_6875 = c.fn->held_()[6]; const Value Y_6876 = c.fn->held_()[7]; const Value x_6871 = c.fn->held_()[8]; Box* ox_6881 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_6870 = c.fn->held_()[10]; const double y_6872 = num(c.fn->held_()[11]);  Value t_7072 = c[0]; Value a2_7073 = c[1]; Value b_7074 = c[2]; Value size2_7075 = c[3]; Value t1218 = c[4]; if (t1218.undef()) t1218 = listed({Value(240.0), Value(234.0), Value(214.0)}); Value q2_7076 = t1218; Value t1219 = c[5]; if (t1219.undef()) t1219 = TX(34); Value align_7077 = t1219; Value t1220 = c[6]; if (t1220.undef()) t1220 = Value(1.0); Value al_7078 = t1220; 
double px3_7079 = (num(size2_7075) * m3_6869);
if ((px3_7079 < 5.0)) {
return undefined;
}
(void)({ const Value t1221 = c2_6864; invoke(t1221, NM(54), SITE(766), nullptr, uint32_t(0)); });
(void)({ const Value t1224 = ({ const Value t1222 = K_6861; ({ const Value t1223[] = {Value(px3_7079), Value(700.0)}; invoke(t1222, NM(247), SITE(767), t1223, uint32_t(2)); }); }); set(c2_6864, NM(48), t1224, SITE(768)); t1224; });
(void)({ const Value t1225 = align_7077; set(c2_6864, NM(52), t1225, SITE(769)); t1225; });
(void)({ const Value t1228 = ({ const Value t1226[] = {({ const Value t1227[] = {q2_7076, get(L2_6867, NM(62), SITE(770)), Value((0.25 * num(get(L2_6867, NM(179), SITE(771)))))}; call(mixc12_6866, undefined, t1227, uint32_t(3)); }), al_7078}; call(css11_6865, undefined, t1226, uint32_t(2)); }); set(c2_6864, NM(49), t1228, SITE(772)); t1228; });
(void)({ const Value t1229 = c2_6864; ({ const Value t1230[] = {t_7072, f90(a2_7073, x_6871, ox_6881, m3_6869, dir_6870), Value(f91(b_7074, y_6872, m3_6869))}; invoke(t1229, NM(53), SITE(773), t1230, uint32_t(3)); }); });
(void)({ const Value t1231 = c2_6864; invoke(t1231, NM(61), SITE(774), nullptr, uint32_t(0)); });
return undefined;
}
// cover 8487
bool f122(Value K_7129, Value z_7130, Value i0_7131, Value N8_7132, Value x02_7133, Value dx_7134, Value SP_7135, Value Y_7136, Value col_7137, Value share6_7138, double al_7139) { Globals& G = *now_; if (missing(al_7139)) al_7139 = 1.0; 
const Value t1364 = K_7129; needObject(t1364); Value c2_7140 = get(t1364, NM(99), SITE(855)); Value css11_7141 = get(t1364, NM(188), SITE(856)); Value q2_7142 = ({ const Value t1365 = K_7129; ({ const Value t1366[] = {z_7130, ({ const Value t1367 = K_7129; ({ const Value t1368[] = {({ const Value t1369 = get(K_7129, NM(190), SITE(857)); ({ const Value t1370[] = {col_7137}; invoke(t1369, NM(229), SITE(858), t1370, uint32_t(1)); }); }), Value(0.8)}; invoke(t1367, NM(245), SITE(859), t1368, uint32_t(2)); }); })}; invoke(t1365, NM(248), SITE(860), t1366, uint32_t(2)); }); }); Value g_7143 = ({ const Value t1371 = c2_7140; ({ const Value t1372[] = {x02_7133, Value(0.0), add(x02_7133, Value(((num(N8_7132) - 1.0) * num(SP_7135)))), Value(0.0)}; invoke(t1371, NM(225), SITE(861), t1372, uint32_t(4)); }); });
double any2_7144 = 0.0;
{ double e_7145 = 0.0;
for (; (e_7145 <= 12.0); (e_7145 = (e_7145 + 1.0))) {
{
Value v_7146 = ({ const Value t1374[] = {({ const Value t1375[] = {Value((num(add(i0_7131, Value(({ double t1376 = (e_7145 / 12.0); (t1376 * (num(N8_7132) - 1.0)); })))) * num(dx_7134)))}; call(share6_7138, undefined, t1375, uint32_t(1)); })}; call(G.clamp_25, undefined, t1374, uint32_t(1)); });
(void)(any2_7144 = Jmax(any2_7144, num(v_7146)));
(void)({ const Value t1377 = g_7143; ({ const Value t1378[] = {Value((e_7145 / 12.0)), ({ const Value t1379[] = {q2_7142, Value((num(v_7146) * al_7139))}; call(css11_7141, undefined, t1379, uint32_t(2)); })}; invoke(t1377, NM(226), SITE(862), t1378, uint32_t(2)); }); });
}
} }
if ((any2_7144 < 0.01)) {
return false;
}
(void)({ const Value t1380 = c2_7140; invoke(t1380, NM(132), SITE(863), nullptr, uint32_t(0)); });
{ double i_7147 = 0.0;
for (; less(Value(i_7147), N8_7132, 0); (i_7147 = (i_7147 + 1.0))) {
(void)({ const Value t1382 = c2_7140; ({ const Value t1383[] = {add(x02_7133, Value((i_7147 * num(SP_7135)))), element(Y_7136, i_7147)}; invoke(t1382, NM(138), SITE(864), t1383, uint32_t(2)); }); });
} }
(void)({ const Value t1384 = c2_7140; ({ const Value t1385[] = {add(x02_7133, Value(((num(N8_7132) - 1.0) * num(SP_7135)))), add(get(K_7129, NM(258), SITE(865)), Value(2.0))}; invoke(t1384, NM(138), SITE(866), t1385, uint32_t(2)); }); });
(void)({ const Value t1386 = c2_7140; ({ const Value t1387[] = {x02_7133, add(get(K_7129, NM(258), SITE(867)), Value(2.0))}; invoke(t1386, NM(138), SITE(868), t1387, uint32_t(2)); }); });
(void)({ const Value t1388 = c2_7140; invoke(t1388, NM(137), SITE(869), nullptr, uint32_t(0)); });
(void)({ const Value t1389 = g_7143; set(c2_7140, NM(49), t1389, SITE(870)); t1389; });
(void)({ const Value t1390 = c2_7140; invoke(t1390, NM(134), SITE(871), nullptr, uint32_t(0)); });
return true;
}
// function 9208
Value w144(const Call& c) { (void)c;   const Value k_7370 = c.fn->held_()[0]; const Value b_7349 = c.fn->held_()[1]; const Value W6_7369 = c.fn->held_()[2];   
Value l_7388 = Value(array()); double n3_7389 = (truthy(get(k_7370, NM(304), SITE(1299))) ? 110.0 : 64.0);
{ double e_7390 = (-n3_7389);
for (; (e_7390 <= n3_7389); (e_7390 = (e_7390 + 1.0))) {
{
Value X_7391 = ({ Value t1919 = get(b_7349, NM(81), SITE(1300)); add(t1919, Value((({ double t1918 = (e_7390 / n3_7389); (t1918 * num(get(b_7349, NM(314), SITE(1301)))); }) * 0.9999))); }); Value S37_7392 = ({ const Value t1920 = W6_7369; ({ const Value t1921[] = {b_7349, X_7391}; invoke(t1920, NM(316), SITE(1302), t1921, uint32_t(2)); }); });
if (truthy(S37_7392)) {
(void)({ const Value t1922 = l_7388; ({ const Value t1923[] = {listed({X_7391, element(S37_7392, 0.0), element(S37_7392, 1.0)})}; invoke(t1922, NM(5), SITE(1303), t1923, uint32_t(1)); }); });
}
}
} }
return l_7388;
}
// has8 9851
bool f166(double i_7576, Value N8_7562, Value land_7568, Value i0_7561, Value dx_7564, Value world_7569) { 
return ((less(Value(i_7576), N8_7562, 0) && less(({ const Value t2195 = land_7568; ({ const Value t2196[] = {Value((num(add(i0_7561, Value(i_7576))) * num(dx_7564)))}; invoke(t2195, NM(17), SITE(1450), t2196, uint32_t(1)); }); }), Value(0.5), 0)) && less(({ const Value t2197 = world_7569; ({ const Value t2198[] = {Value((num(add(i0_7561, Value(i_7576))) * num(dx_7564))), Value(function(w167, "", 1, {}, 2))}; invoke(t2197, NM(266), SITE(1451), t2198, uint32_t(2)); }); }), Value(0.85), 1));
}
// narrow 10445
Value f187(Value P14_7723, double a2_7724, double w_7725, double h4_7726, Value q2_7727, double i_7728, Value m3_7729) { 
double R3_7730 = Jmin((w_7725 * 0.85), 8.0);
(void)({ const Value t2496 = P14_7723; ({ const Value t2497[] = {Value(a2_7724), Value((-2.0)), Value(w_7725), Value((h4_7726 + 2.0)), q2_7727}; invoke(t2496, NM(204), SITE(1619), t2497, uint32_t(5)); }); });
double k_7732 = double(i32((num(f188(1.0, i_7728)) * 3.0)) | i32(0.0));
if ((k_7732 == 0.0)) {
(void)({ const Value t2498 = P14_7723; ({ const Value t2499[] = {Value(a2_7724), Value((h4_7726 - 0.1)), Value(w_7725), Value(0.1), Value(R3_7730), q2_7727, listed({Value(106.0), Value(78.0), Value(70.0)}), Value(0.25)}; invoke(t2498, NM(213), SITE(1620), t2499, uint32_t(8)); }); });
} else {
if ((k_7732 == 1.0)) {
{
(void)({ const Value t2500 = P14_7723; ({ const Value t2501[] = {listed({listed({Value(a2_7724), Value(h4_7726)}), listed({Value(a2_7724), Value((h4_7726 + (R3_7730 * 0.3)))}), listed({Value((a2_7724 + (w_7725 * 0.16))), Value((h4_7726 + (R3_7730 * 0.3)))}), listed({Value((a2_7724 + (w_7725 * 0.16))), Value((h4_7726 + (R3_7730 * 0.66)))}), listed({Value((a2_7724 + (w_7725 * 0.34))), Value((h4_7726 + (R3_7730 * 0.66)))}), listed({Value((a2_7724 + (w_7725 * 0.34))), Value((h4_7726 + R3_7730))}), listed({Value((a2_7724 + (w_7725 * 0.66))), Value((h4_7726 + R3_7730))}), listed({Value((a2_7724 + (w_7725 * 0.66))), Value((h4_7726 + (R3_7730 * 0.66)))}), listed({Value((a2_7724 + (w_7725 * 0.84))), Value((h4_7726 + (R3_7730 * 0.66)))}), listed({Value((a2_7724 + (w_7725 * 0.84))), Value((h4_7726 + (R3_7730 * 0.3)))}), listed({Value((a2_7724 + w_7725)), Value((h4_7726 + (R3_7730 * 0.3)))}), listed({Value((a2_7724 + w_7725)), Value(h4_7726)})}), q2_7727}; invoke(t2500, NM(203), SITE(1621), t2501, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t2502 = P14_7723; ({ const Value t2503[] = {listed({listed({Value((a2_7724 - 0.2)), Value((h4_7726 - 0.1))}), listed({Value((a2_7724 + (w_7725 * 0.12))), Value((h4_7726 + (R3_7730 * 0.9)))}), listed({Value((a2_7724 + (w_7725 * 0.88))), Value((h4_7726 + (R3_7730 * 0.9)))}), listed({Value(((a2_7724 + w_7725) + 0.2)), Value((h4_7726 - 0.1))})}), ({ const Value t2504 = P14_7723; ({ const Value t2505[] = {listed({Value(98.0), Value(84.0), Value(82.0)})}; invoke(t2504, NM(209), SITE(1622), t2505, uint32_t(1)); }); })}; invoke(t2502, NM(203), SITE(1623), t2503, uint32_t(2)); }); });
if (less(m3_7729, Value(1.2), 1)) {
{ double e_7737 = 0.0; double l_7738 = ((w_7725 > 9.5) ? 3.0 : 2.0);
for (; (e_7737 < l_7738); (e_7737 = (e_7737 + 1.0))) {
{
double u_7739 = ((a2_7724 + ((w_7725 * (e_7737 + 1.0)) / (l_7738 + 1.0))) - 0.85);
(void)({ const Value t2507 = P14_7723; ({ const Value t2508[] = {Value(u_7739), Value((h4_7726 + 1.0)), Value(1.7), Value(2.1), q2_7727}; invoke(t2507, NM(204), SITE(1624), t2508, uint32_t(5)); }); });
(void)({ const Value t2509 = P14_7723; ({ const Value t2510[] = {listed({listed({Value((u_7739 - 0.2)), Value((h4_7726 + 3.1))}), listed({Value((u_7739 + 0.2)), Value((h4_7726 + 3.7))}), listed({Value((u_7739 + 1.5)), Value((h4_7726 + 3.7))}), listed({Value((u_7739 + 1.9)), Value((h4_7726 + 3.1))})}), ({ const Value t2511 = P14_7723; ({ const Value t2512[] = {listed({Value(98.0), Value(84.0), Value(82.0)})}; invoke(t2511, NM(209), SITE(1625), t2512, uint32_t(1)); }); })}; invoke(t2509, NM(203), SITE(1626), t2510, uint32_t(2)); }); });
(void)({ const Value t2513 = P14_7723; ({ const Value t2514[] = {Value((u_7739 + 0.4)), Value((h4_7726 + 1.35)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.9), Value(1.4), Value(((i_7728 * 5.0) + e_7737)), (less(m3_7729, Value(3.0), 1) ? made(SHAPE(25), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t2513, NM(214), SITE(1627), t2514, uint32_t(10)); }); });
}
} }
}
}
}
}
if (((k_7732 < 2.0) && less(m3_7729, Value(1.2), 1))) {
{
(void)({ const Value t2515 = P14_7723; ({ const Value t2516[] = {Value(((a2_7724 + (w_7725 / 2.0)) - 0.5)), Value((h4_7726 + (R3_7730 * 0.3))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.5), Value(((i_7728 * 5.0) + 9.0)), (less(m3_7729, Value(3.0), 1) ? made(SHAPE(25), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t2515, NM(214), SITE(1628), t2516, uint32_t(10)); }); });
if ((w_7725 > 7.5)) {
(void)({ const Value t2517 = P14_7723; ({ const Value t2518[] = {Value(((a2_7724 + (w_7725 * 0.27)) - 0.4)), Value((h4_7726 + 0.55)), Value(2.0), Value(1.0), Value((w_7725 * 0.46)), Value(0.0), Value(0.8), Value(1.2), Value(((i_7728 * 5.0) + 11.0)), (less(m3_7729, Value(3.0), 1) ? made(SHAPE(25), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t2517, NM(214), SITE(1629), t2518, uint32_t(10)); }); });
}
}
}
double fl_7733 = Jmax(3.0, Jround(((h4_7726 - 3.4) / 3.0))); double n3_7734 = Jmax(2.0, Jround((w_7725 / 2.6))); double up6_7735 = ((h4_7726 - 4.4) / (fl_7733 - 1.0));
(void)({ const Value t2519 = P14_7723; ({ const Value t2520[] = {Value((a2_7724 + (w_7725 * 0.14))), Value(4.5), Value(n3_7734), Value((fl_7733 - 1.0)), Value((((w_7725 * 0.74) / (n3_7734 - 0.28)) * 0.98)), Value(up6_7735), Value((((w_7725 * 0.74) / n3_7734) * 0.52)), Value(1.7), Value(((i_7728 * 7.0) + 3.0)), (less(m3_7729, Value(3.0), 1) ? made(SHAPE(25), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t2519, NM(214), SITE(1630), t2520, uint32_t(10)); }); });
return undefined;
}
// gab 14482
Value f229(double a2_8081, double w2_8082, double H5_8083, double R3_8084, Value wall4_8085, Value roof4_8086, Value walls2_8059, Value dim6_8053, Value css11_8046, Value mixc12_8047, Value K_8040, Value o_8044, Value L2_8048, Value c2_8045, Value X_8055, Value Yb_8056, Value x_8041, Value m3_8043, Value y_8042) { 
(void)({ const Value t3365 = walls2_8059; ({ const Value t3366[] = {listed({Value(a2_8081), Value(w2_8082), Value(H5_8083), Value(R3_8084)})}; invoke(t3365, NM(5), SITE(2196), t3366, uint32_t(1)); }); });
(void)({ Value t3367 = listed({listed({Value(a2_8081), Value(0.0)}), listed({Value(a2_8081), Value(H5_8083)}), listed({Value((a2_8081 + (w2_8082 / 2.0))), Value((H5_8083 + R3_8084))}), listed({Value((a2_8081 + w2_8082)), Value(H5_8083)}), listed({Value((a2_8081 + w2_8082)), Value(0.0)})}); f227(t3367, f223(wall4_8085, css11_8046, mixc12_8047, K_8040, o_8044, L2_8048), c2_8045, X_8055, Yb_8056, x_8041, m3_8043, y_8042); });
(void)({ Value t3368 = listed({listed({Value((a2_8081 - 0.5)), Value((H5_8083 - 0.4))}), listed({Value((a2_8081 + (w2_8082 / 2.0))), Value(((H5_8083 + R3_8084) + 0.5))}), listed({Value(((a2_8081 + w2_8082) + 0.5)), Value((H5_8083 - 0.4))}), listed({Value((a2_8081 + (w2_8082 / 2.0))), Value(((H5_8083 + R3_8084) - 0.8))})}); f227(t3368, f224(roof4_8086, K_8040, dim6_8053, css11_8046, mixc12_8047, o_8044, L2_8048), c2_8045, X_8055, Yb_8056, x_8041, m3_8043, y_8042); });
return undefined;
}
// t 21363
Value f456(Value q2_9437, Value mixc12_9402, Value L2_9403, Value air_9411) { 
return ({ const Value t6247[] = {({ const Value t6248 = L2_9403; ({ const Value t6249[] = {q2_9437}; invoke(t6248, NM(229), SITE(4321), t6249, uint32_t(1)); }); }), get(L2_9403, NM(305), SITE(4322)), air_9411}; call(mixc12_9402, undefined, t6247, uint32_t(3)); });
}
// function 21944
Value w477(const Call& c) { (void)c;   const Value c2_9590 = c.fn->held_()[0];  Value q2_9674 = c[0]; Value i_9675 = c[1]; 
return ({ const Value t6656 = c2_9590; const Value t6657 = element(t6656, (truthy(i_9675) ? TX(87) : TX(88))); ({ const Value t6658[] = {element(q2_9674, 0.0), element(q2_9674, 1.0)}; call(t6657, t6656, t6658, uint32_t(2)); }); });
}
// mic 22498
Value w555(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value disc_9746 = c.fn->held_()[3]; const Value line8_9743 = c.fn->held_()[4]; const Value c2_9739 = c.fn->held_()[5]; const Value w_9740 = c.fn->held_()[6];   
(void)({ Value t7207 = listed({listed({x_9750, Value((num(y_9751) - 0.06))}), listed({add(x_9750, Value(0.02)), add(y_9751, Value(0.05))})}); f495(t7207, 0.03, ({ const Value t7206[] = {TX(63)}; call(tint4_9742, undefined, t7206, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
(void)({ const Value t7208[] = {add(x_9750, Value(0.02)), add(y_9751, Value(0.08)), Value(0.035), ({ const Value t7209[] = {TX(69)}; call(tint4_9742, undefined, t7209, uint32_t(1)); })}; call(disc_9746, undefined, t7208, uint32_t(4)); });
return undefined;
}
// function 26867
Value w754(const Call& c) { Globals& G = *now_; (void)c;   const Value world_11199 = c.fn->held_()[0]; const Value i_11195 = c.fn->held_()[1]; const Value K_11194 = c.fn->held_()[2]; const Value T4_11212 = c.fn->held_()[3]; const Value live3_11197 = c.fn->held_()[4]; const Value box10_11208 = c.fn->held_()[5];  Value B8_11217 = c[0]; 
Value R3_11218 = ({ const Value t12070[] = {world_11199, i_11195}; call(G.roomOf_880, undefined, t12070, uint32_t(2)); });
if (truthy(R3_11218)) {
(void)({ const Value t12071[] = {K_11194, B8_11217, T4_11212, R3_11218, made(SHAPE(88), {({ const Value t12072 = get(i_11195, NM(72), SITE(7753)); truthy(t12072) ? t12072 : Value(1.0); }), ({ Value t12074; t12074 = ({ const Value t12075 = live3_11197; if (t12075.none()) goto L12073; get(t12075, NM(392), SITE(7754)); }); L12073: t12074; }), ({ const Value t12079 = ({ Value t12077; t12077 = ({ const Value t12078 = live3_11197; if (t12078.none()) goto L12076; invoke(t12078, NM(846), SITE(7755), nullptr, uint32_t(0)); }); L12076: t12077; }); truthy(t12079) ? t12079 : Value(array()); }), box10_11208})}; call(G.drawRoom_5312, undefined, t12071, uint32_t(5)); });
}
return undefined;
}
// function 27731
Value w814(const Call& c) { (void)c;     Value v_11503 = c[0]; 
return Value((num(v_11503) * 0.8));
}
// function 29029
static Sleeper g996(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value CREW_11546 = c.fn->held_()[0]; Value S37_11913 = c[0]; 
Value a2_11914 = ({ const Value t15249 = S37_11913; ({ const Value t15250[] = {({ const Value t15251 = S37_11913; ({ const Value t15252[] = {TX(660), ({ Obj* t15253 = object(2); copyInto(t15253, CREW_11546); t15253->put(NM(623), ({ 0.0; undefined; })); Value{t15253}; })}; invoke(t15251, NM(877), SITE(9795), t15252, uint32_t(2)); }); }), TX(35)}; invoke(t15249, NM(888), SITE(9796), t15250, uint32_t(2)); }); }); Value b_11915 = ({ const Value t15254 = S37_11913; ({ const Value t15255[] = {({ const Value t15256 = S37_11913; ({ const Value t15257[] = {TX(660), ({ Obj* t15258 = object(3); copyInto(t15258, CREW_11546); t15258->put(NM(623), ({ 0.0; undefined; })); t15258->put(NM(115), Value(0.0)); Value{t15258}; })}; invoke(t15256, NM(877), SITE(9797), t15257, uint32_t(2)); }); }), TX(35)}; invoke(t15254, NM(888), SITE(9798), t15255, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15259 = S37_11913; ({ const Value t15260[] = {({ const Value t15261 = a2_11914; ({ const Value t15262[] = {add(get(S37_11913, NM(0), SITE(9799)), Value(0.6)), get(S37_11913, NM(74), SITE(9800)), made(SHAPE(179), {Value(true)})}; invoke(t15261, NM(886), SITE(9801), t15262, uint32_t(3)); }); }), ({ const Value t15263 = b_11915; ({ const Value t15264[] = {Value((num(get(S37_11913, NM(0), SITE(9802))) - 0.6)), get(S37_11913, NM(74), SITE(9803)), made(SHAPE(179), {Value(true)})}; invoke(t15263, NM(886), SITE(9804), t15264, uint32_t(3)); }); })}; invoke(t15259, NM(232), SITE(9805), t15260, uint32_t(2)); }); })});
(void)({ const double t15266 = ({ const double t15265 = 1.0; set(b_11915, NM(85), Value(t15265), SITE(9806)); t15265; }); set(a2_11914, NM(85), Value(t15266), SITE(9807)); t15266; });
(void)(co_await Each{({ const Value t15267 = S37_11913; ({ const Value t15268[] = {({ const Value t15269 = a2_11914; ({ const Value t15270[] = {TX(940), Value(3.0)}; invoke(t15269, NM(890), SITE(9808), t15270, uint32_t(2)); }); }), ({ const Value t15271 = b_11915; ({ const Value t15272[] = {TX(889), Value(3.4)}; invoke(t15271, NM(890), SITE(9809), t15272, uint32_t(2)); }); })}; invoke(t15267, NM(232), SITE(9810), t15268, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15273 = S37_11913; ({ const Value t15274[] = {({ const Value t15275 = a2_11914; ({ const Value t15276[] = {TX(889), Value(3.4)}; invoke(t15275, NM(890), SITE(9811), t15276, uint32_t(2)); }); }), ({ const Value t15277 = b_11915; ({ const Value t15278[] = {TX(889), Value(3.4)}; invoke(t15277, NM(890), SITE(9812), t15278, uint32_t(2)); }); })}; invoke(t15273, NM(232), SITE(9813), t15274, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15279 = a2_11914; ({ const Value t15280[] = {TX(47), Value(1.5)}; invoke(t15279, NM(890), SITE(9814), t15280, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15281 = S37_11913; ({ const Value t15282[] = {({ const Value t15283 = a2_11914; ({ const Value t15284[] = {TX(668)}; invoke(t15283, NM(892), SITE(9815), t15284, uint32_t(1)); }); }), ({ const Value t15285 = b_11915; ({ const Value t15286[] = {TX(668)}; invoke(t15285, NM(892), SITE(9816), t15286, uint32_t(1)); }); })}; invoke(t15281, NM(232), SITE(9817), t15282, uint32_t(2)); }); })});
co_return undefined;
}
Value w996(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g996(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29200
static Sleeper g1024(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_11971 = c.fn->held_()[0]; const Value i_11976 = c.fn->held_()[1]; const Value r_11975 = c.fn->held_()[2]; const Value v_11974 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t15636 = S37_11971; ({ const Value t15637[] = {Value((num(i_11976) * 0.7))}; invoke(t15636, NM(822), SITE(10034), t15637, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t15638 = r_11975; ({ const Value t15639[] = {Value(({ double t15640 = (num(get(v_11974, NM(0), SITE(10035))) - 0.2); (t15640 - (num(i_11976) * 0.5)); })), get(v_11974, NM(77), SITE(10036)), made(SHAPE(174), {Value(true), Value(1.1)})}; invoke(t15638, NM(886), SITE(10037), t15639, uint32_t(3)); }); })});
(void)({ const bool t15641 = true; set(r_11975, NM(896), Value(t15641), SITE(10038)); t15641; });
co_return undefined;
}
Value w1024(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1024(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// when 29304
Value w1045(const Call& c) { (void)c;     Value N8_12010 = c[0]; 
return Value(less(get(N8_12010, NM(237), SITE(10199)), Value(9.0), 0));
}
// function 29556
static Sleeper g1067(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12078 = c[0]; 
Value a2_12079 = ({ const Value t16486 = S37_12078; ({ const Value t16487[] = {TX(891), null, made(SHAPE(185), {Value((num(element(get(S37_12078, NM(288), SITE(10580)), 0.0)) - 1.0)), get(S37_12078, NM(74), SITE(10581))})}; invoke(t16486, NM(889), SITE(10582), t16487, uint32_t(3)); }); }); Value b_12080 = ({ const Value t16488 = S37_12078; ({ const Value t16489[] = {TX(891), null, made(SHAPE(185), {add(element(get(S37_12078, NM(288), SITE(10583)), 1.0), Value(1.0)), get(S37_12078, NM(74), SITE(10584))})}; invoke(t16488, NM(889), SITE(10585), t16489, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16490 = S37_12078; ({ const Value t16491[] = {({ const Value t16492 = a2_12079; ({ const Value t16493[] = {Value((num(get(S37_12078, NM(0), SITE(10586))) - 0.5)), get(S37_12078, NM(74), SITE(10587))}; invoke(t16492, NM(886), SITE(10588), t16493, uint32_t(2)); }); }), ({ const Value t16494 = b_12080; ({ const Value t16495[] = {add(get(S37_12078, NM(0), SITE(10589)), Value(0.5)), get(S37_12078, NM(74), SITE(10590))}; invoke(t16494, NM(886), SITE(10591), t16495, uint32_t(2)); }); })}; invoke(t16490, NM(232), SITE(10592), t16491, uint32_t(2)); }); })});
(void)({ const double t16496 = 1.0; set(a2_12079, NM(85), Value(t16496), SITE(10593)); t16496; });
(void)({ const double t16497 = (-1.0); set(b_12080, NM(85), Value(t16497), SITE(10594)); t16497; });
(void)({ const Value t16498 = S37_12078; ({ const Value t16499[] = {TX(1113), Value((-14.0)), a2_12079}; invoke(t16498, NM(870), SITE(10595), t16499, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16500 = S37_12078; ({ const Value t16501[] = {Value(3.0)}; invoke(t16500, NM(822), SITE(10596), t16501, uint32_t(1)); }); })});
(void)({ const Value t16502 = S37_12078; ({ const Value t16503[] = {TX(1065), Value((-10.0)), a2_12079}; invoke(t16502, NM(870), SITE(10597), t16503, uint32_t(3)); }); });
Value f3_12081 = ({ const Value t16504 = S37_12078; ({ const Value t16505[] = {TX(1114), get(S37_12078, NM(0), SITE(10598)), Value((num(get(S37_12078, NM(74), SITE(10599))) - 0.1))}; invoke(t16504, NM(895), SITE(10600), t16505, uint32_t(3)); }); });
Value t_12082 = Value(0.0);
while (less(t_12082, Value(2.2), 0)) {
{
(void)(t_12082 = ({ Value t16506 = t_12082; add(t16506, (co_await Rest{undefined})); }));
(void)({ const double t16508 = ({ double t16507 = (num(get(S37_12078, NM(0), SITE(10601))) - 0.3); (t16507 + (0.2 * std::sin((num(t_12082) * 17.0)))); }); set(a2_12079, NM(0), Value(t16508), SITE(10602)); t16508; });
(void)({ const Value t16510 = ({ Value t16509 = add(get(S37_12078, NM(0), SITE(10603)), Value(0.3)); add(t16509, Value((0.2 * std::cos((num(t_12082) * 15.0))))); }); set(b_12080, NM(0), t16510, SITE(10604)); t16510; });
}
}
(void)({ const bool t16511 = true; set(f3_12081, NM(896), Value(t16511), SITE(10605)); t16511; });
Value o_12083 = ({ const Value t16512 = S37_12078; ({ const Value t16513[] = {TX(665), ({ const Value t16514 = S37_12078; ({ const Value t16515[] = {TX(35), TX(32)}; invoke(t16514, NM(887), SITE(10606), t16515, uint32_t(2)); }); })}; invoke(t16512, NM(888), SITE(10607), t16513, uint32_t(2)); }); });
(void)({ const Value t16516 = S37_12078; ({ const Value t16517[] = {({ const Value t16518 = Value(function(w1068, "", 0, {o_12083, S37_12078}, 0)); call(t16518, undefined, nullptr, uint32_t(0)); })}; invoke(t16516, NM(283), SITE(10608), t16517, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16519 = S37_12078; ({ const Value t16520[] = {({ const Value t16521 = a2_12079; ({ const Value t16522[] = {Value((num(element(get(S37_12078, NM(288), SITE(10609)), 0.0)) - 1.0)), get(S37_12078, NM(74), SITE(10610)), made(SHAPE(169), {Value(5.0)})}; invoke(t16521, NM(886), SITE(10611), t16522, uint32_t(3)); }); }), ({ const Value t16523 = b_12080; ({ const Value t16524[] = {add(element(get(S37_12078, NM(288), SITE(10612)), 1.0), Value(1.0)), get(S37_12078, NM(74), SITE(10613)), made(SHAPE(169), {Value(5.0)})}; invoke(t16523, NM(886), SITE(10614), t16524, uint32_t(3)); }); })}; invoke(t16519, NM(232), SITE(10615), t16520, uint32_t(2)); }); })});
(void)({ const bool t16526 = ({ const bool t16525 = true; set(b_12080, NM(896), Value(t16525), SITE(10616)); t16525; }); set(a2_12079, NM(896), Value(t16526), SITE(10617)); t16526; });
(void)(co_await Each{({ const Value t16527 = S37_12078; ({ const Value t16528[] = {Value(function(w1069, "", 0, {o_12083}, 2)), Value(60.0)}; invoke(t16527, NM(903), SITE(10618), t16528, uint32_t(2)); }); })});
co_return undefined;
}
Value w1067(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1067(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29582
static Sleeper g1070(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12084 = c[0]; 
Value o_12085 = ({ const Value t16534 = S37_12084; ({ const Value t16535[] = {TX(893), TX(35)}; invoke(t16534, NM(888), SITE(10625), t16535, uint32_t(2)); }); }); Value d_12086 = ({ const Value t16536 = S37_12084; ({ const Value t16537[] = {({ const Value t16538 = S37_12084; ({ const Value t16539[] = {TX(1115), TX(937)}; invoke(t16538, NM(887), SITE(10626), t16539, uint32_t(2)); }); }), o_12085}; invoke(t16536, NM(889), SITE(10627), t16537, uint32_t(2)); }); });
(void)({ const Value t16540 = TX(46); set(o_12085, NM(10), t16540, SITE(10628)); t16540; });
(void)({ const Value t16542 = ({ const Value t16541 = TX(716); set(o_12085, NM(84), t16541, SITE(10629)); t16541; }); set(o_12085, NM(433), t16542, SITE(10630)); t16542; });
(void)(co_await Each{({ const Value t16543 = o_12085; ({ const Value t16544[] = {get(S37_12084, NM(0), SITE(10631)), get(S37_12084, NM(74), SITE(10632)), made(SHAPE(192), {Value(true)})}; invoke(t16543, NM(886), SITE(10633), t16544, uint32_t(3)); }); })});
Value p_12087 = (co_await Each{({ const Value t16545[] = {S37_12084, d_12086, Value(1.8)}; call(G.poo_5344, undefined, t16545, uint32_t(3)); })});
(void)({ const bool t16546 = true; set(o_12085, NM(606), Value(t16546), SITE(10634)); t16546; });
(void)(co_await Each{({ const Value t16547 = o_12085; ({ const Value t16548[] = {add(get(S37_12084, NM(0), SITE(10635)), Value(1.6)), get(S37_12084, NM(74), SITE(10636)), made(SHAPE(192), {Value(true)})}; invoke(t16547, NM(886), SITE(10637), t16548, uint32_t(3)); }); })});
Value b_12088 = ({ const Value t16549 = S37_12084; ({ const Value t16550[] = {TX(665), TX(35)}; invoke(t16549, NM(888), SITE(10638), t16550, uint32_t(2)); }); });
(void)({ const Value t16551 = TX(46); set(b_12088, NM(10), t16551, SITE(10639)); t16551; });
(void)({ const Value t16553 = ({ const Value t16552 = TX(46); set(b_12088, NM(84), t16552, SITE(10640)); t16552; }); set(b_12088, NM(433), t16553, SITE(10641)); t16553; });
(void)(co_await Each{({ const Value t16554 = b_12088; ({ const Value t16555[] = {add(get(p_12087, NM(0), SITE(10642)), Value(0.05)), get(S37_12084, NM(74), SITE(10643)), made(SHAPE(192), {Value(true)})}; invoke(t16554, NM(886), SITE(10644), t16555, uint32_t(3)); }); })});
(void)({ const Value t16556 = S37_12084; ({ const Value t16557[] = {TX(965), Value((-24.0)), b_12088}; invoke(t16556, NM(870), SITE(10645), t16557, uint32_t(3)); }); });
(void)({ const double t16558 = 0.0; set(b_12088, NM(433), Value(t16558), SITE(10646)); t16558; });
(void)({ const Value t16559 = ({ 0.0; undefined; }); set(b_12088, NM(10), t16559, SITE(10647)); t16559; });
(void)({ const double t16560 = 0.0; set(p_12087, NM(903), Value(t16560), SITE(10648)); t16560; });
(void)(co_await Each{({ const Value t16561 = b_12088; ({ const Value t16562[] = {TX(907), Value(2.4)}; invoke(t16561, NM(890), SITE(10649), t16562, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16563 = b_12088; ({ const Value t16564[] = {TX(746), Value(3.0)}; invoke(t16563, NM(890), SITE(10650), t16564, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16565 = S37_12084; ({ const Value t16566[] = {({ const Value t16567 = b_12088; ({ const Value t16568[] = {TX(904), Value(3.0), made(SHAPE(171), {Value(1.0)})}; invoke(t16567, NM(890), SITE(10651), t16568, uint32_t(3)); }); }), ({ const Value t16569 = o_12085; ({ const Value t16570[] = {TX(773), Value(3.0), made(SHAPE(175), {Value((-1.0)), ({ 0.0; undefined; })})}; invoke(t16569, NM(890), SITE(10652), t16570, uint32_t(3)); }); })}; invoke(t16565, NM(232), SITE(10653), t16566, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16571 = S37_12084; ({ const Value t16572[] = {({ const Value t16573 = o_12085; ({ const Value t16574[] = {Value(1.0), made(SHAPE(169), {Value(2.0)})}; invoke(t16573, NM(892), SITE(10654), t16574, uint32_t(2)); }); }), ({ const Value t16575 = b_12088; ({ const Value t16576[] = {Value((-1.0))}; invoke(t16575, NM(892), SITE(10655), t16576, uint32_t(1)); }); })}; invoke(t16571, NM(232), SITE(10656), t16572, uint32_t(2)); }); })});
co_return undefined;
}
Value w1070(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1070(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30125
static Sleeper g1129(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12206 = c.fn->held_()[0]; const Value a2_12212 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t17668 = S37_12206; ({ const Value t17669[] = {Value(6.0)}; invoke(t17668, NM(822), SITE(11428), t17669, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t17670 = a2_12212; ({ const Value t17671[] = {Value(1.0)}; invoke(t17670, NM(892), SITE(11429), t17671, uint32_t(1)); }); })});
co_return undefined;
}
Value w1129(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1129(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31333
static Sleeper g1262(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12596 = c[0]; 
Value a2_12597 = ({ const Value t20113 = S37_12596; ({ const Value t20114[] = {TX(665), ({ const Value t20115 = S37_12596; ({ const Value t20116[] = {TX(35), TX(32)}; invoke(t20115, NM(887), SITE(13021), t20116, uint32_t(2)); }); })}; invoke(t20113, NM(888), SITE(13022), t20114, uint32_t(2)); }); });
(void)({ const Value t20117 = ({ 0.0; undefined; }); set(a2_12597, NM(10), t20117, SITE(13023)); t20117; });
(void)(co_await Each{({ const Value t20118 = a2_12597; ({ const Value t20119[] = {({ Value t20122 = get(G.WC_898, NM(826), SITE(13024)); add(t20122, Value((num(({ const Value t20120 = S37_12596; ({ const Value t20121[] = {Value((-1.0)), Value(1.0)}; invoke(t20120, NM(887), SITE(13025), t20121, uint32_t(2)); }); })) * 2.0))); }), Value(24.2), G.slow_932}; invoke(t20118, NM(886), SITE(13026), t20119, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20123[] = {S37_12596, a2_12597}; call(G.toilet_5337, undefined, t20123, uint32_t(2)); })});
if (truthy(({ const Value t20124 = S37_12596; ({ const Value t20125[] = {Value(0.4)}; invoke(t20124, NM(571), SITE(13027), t20125, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20126 = a2_12597; ({ const Value t20127[] = {TX(711), Value(3.0)}; invoke(t20126, NM(890), SITE(13028), t20127, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t20128 = a2_12597; ({ const Value t20129[] = {Value(0.0), G.slow_932}; invoke(t20128, NM(892), SITE(13029), t20129, uint32_t(2)); }); })});
co_return undefined;
}
Value w1262(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1262(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31719
Value w1307(const Call& c) { (void)c;     Value q2_12724 = c[0]; 
return get(q2_12724, NM(825), SITE(13545));
}
// X 35206
Value f1420(double i_13165, Value g_13148, Value q2_13158) { Globals& G = *now_; 
return ({ Value t22820 = get(g_13148, NM(76), SITE(14898)); add(t22820, Value((truthy(get(q2_13158, NM(430), SITE(14901))) ? (({ double t22819 = (num(({ const Value t22818[] = {get(g_13148, NM(1), SITE(14899)), Value(i_13165)}; call(G.hash_29, undefined, t22818, uint32_t(2)); })) - 0.5); (t22819 * num(get(q2_13158, NM(430), SITE(14900)))); }) * 2.0) : 0.0))); });
}
// function 36645
Value w1445(const Call& c) { (void)c;     Value f3_13353 = c[0]; 
return ({ const Value t23376 = get(f3_13353, NM(205), SITE(15445)); ({ const Value t23377[] = {Value(function(w1446, "", 1, {f3_13353}, 2))}; invoke(t23376, NM(41), SITE(15446), t23377, uint32_t(1)); }); });
}
// function 37339
Value w1453(const Call& c) { (void)c;   const double x02_13398 = num(c.fn->held_()[0]); const double s2_13397 = num(c.fn->held_()[1]); const Value high4_13399 = c.fn->held_()[2];  Value l_13413 = c[0]; 
return ({ const Value t23462 = l_13413; ({ const Value t23463[] = {Value(function(w1454, "", 1, {Value(x02_13398), Value(s2_13397), high4_13399}, 2))}; invoke(t23462, NM(41), SITE(15490), t23463, uint32_t(1)); }); });
}
// by2 40805
Value f1505(Value q2_13954, Value x_13955) { 
return ({ const Value t24444 = ({ const Value t24443 = q2_13954; !truthy(t24443) ? t24443 : Value(!truthy(get(q2_13954, NM(994), SITE(16088)))); }); !truthy(t24444) ? t24444 : Value((std::fabs((num(get(q2_13954, NM(0), SITE(16089))) - num(x_13955))) < 5.0)); });
}
// function 41087
Value w1532(const Call& c) { (void)c;     Value t_14160 = c[0]; 
return ({ const Value t24822 = t_14160; invoke(t24822, NM(1025), SITE(16264), nullptr, uint32_t(0)); });
}
// function 41176
Value w1544(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_14198 = c.fn->held_()[0];  Value q2_14214 = c[0]; 
Value P14_14215 = construct(G.Points_1036, nullptr, uint32_t(0));
(void)f1495(P14_14215, get(q2_14214, NM(202), SITE(16346)), ax2_14198, undefined);
Value n3_14216 = ({ const Value t24943 = get(P14_14215, NM(232), SITE(16347)); invoke(t24943, NM(605), SITE(16348), nullptr, uint32_t(0)); }); Value X_14217 = ({ const Value t24944 = n3_14216; ({ const Value t24945[] = {Value(function(w1545, "", 1, {}, 2))}; invoke(t24944, NM(41), SITE(16349), t24945, uint32_t(1)); }); }); Value Y_14218 = ({ const Value t24946 = n3_14216; ({ const Value t24947[] = {Value(function(w1546, "", 1, {}, 2))}; invoke(t24946, NM(41), SITE(16350), t24947, uint32_t(1)); }); }); Value b_14219 = listed({({ const Value t24948 = global(NM(39), SITE(16351)); ({ Arr* t24949 = array(1); spread(t24949, X_14217); const Value t24949r = invoke(t24948, NM(251), SITE(16352), t24949->a, uint32_t(t24949->n)); keep(t24949); t24949r; }); }), ({ const Value t24950 = global(NM(39), SITE(16353)); ({ Arr* t24951 = array(1); spread(t24951, Y_14218); const Value t24951r = invoke(t24950, NM(251), SITE(16354), t24951->a, uint32_t(t24951->n)); keep(t24951); t24951r; }); }), ({ const Value t24952 = global(NM(39), SITE(16355)); ({ Arr* t24953 = array(1); spread(t24953, X_14217); const Value t24953r = invoke(t24952, NM(252), SITE(16356), t24953->a, uint32_t(t24953->n)); keep(t24953); t24953r; }); }), ({ const Value t24954 = global(NM(39), SITE(16357)); ({ Arr* t24955 = array(1); spread(t24955, Y_14218); const Value t24955r = invoke(t24954, NM(252), SITE(16358), t24955->a, uint32_t(t24955->n)); keep(t24955); t24955r; }); })}); Value p_14220 = f1539(get(q2_14214, NM(202), SITE(16359)), ax2_14198); Value o_14221 = ({ const Value t24956[] = {p_14220}; construct(global(NM(342), SITE(16360)), t24956, uint32_t(1)); });
(void)({ const Value t24957 = o_14221; ({ const Value t24958[] = {Value((num(element(b_14219, 0.0)) - 60.0)), Value((num(element(b_14219, 1.0)) - 60.0)), Value((({ Value t24959 = element(b_14219, 2.0); (num(t24959) - num(element(b_14219, 0.0))); }) + 120.0)), Value((({ Value t24960 = element(b_14219, 3.0); (num(t24960) - num(element(b_14219, 1.0))); }) + 120.0))}; invoke(t24957, NM(227), SITE(16361), t24958, uint32_t(4)); }); });
return ({ Obj* t24961 = object(4); copyInto(t24961, q2_14214); t24961->put(NM(571), p_14220); t24961->put(NM(80), o_14221); t24961->put(NM(169), b_14219); Value{t24961}; });
}
// seg2 41769
Value f1591(double r0_14474, double r12_14475, double e_14476, Value h4_14477, double v_14478, Value ctx_14255, Value tone3_14273, Value base9_14283) { if (missing(v_14478)) v_14478 = 1.0; 
(void)({ const Value t26062 = ctx_14255; invoke(t26062, NM(132), SITE(17281), nullptr, uint32_t(0)); });
(void)({ const Value t26063 = ctx_14255; ({ const Value t26064[] = {Value(0.0), Value(0.0), Value(r12_14475), Value((-e_14476)), Value(e_14476)}; invoke(t26063, NM(146), SITE(17282), t26064, uint32_t(5)); }); });
(void)({ const Value t26065 = ctx_14255; ({ const Value t26066[] = {Value(0.0), Value(0.0), Value(r0_14474), Value((e_14476 * 0.94)), Value(((-e_14476) * 0.94)), Value(true)}; invoke(t26065, NM(146), SITE(17283), t26066, uint32_t(6)); }); });
(void)({ const Value t26067 = ctx_14255; invoke(t26067, NM(137), SITE(17284), nullptr, uint32_t(0)); });
(void)({ const Value t26069 = ({ const Value t26068[] = {h4_14477}; call(tone3_14273, undefined, t26068, uint32_t(1)); }); set(ctx_14255, NM(49), t26069, SITE(17285)); t26069; });
(void)({ const double t26070 = (num(base9_14283) * v_14478); set(ctx_14255, NM(151), Value(t26070), SITE(17286)); t26070; });
(void)({ const Value t26071 = ctx_14255; invoke(t26071, NM(134), SITE(17287), nullptr, uint32_t(0)); });
return undefined;
}
// still11 41965
Value f1595(Value f3_14527, Value ctx_14255, double turn4_14519) { 
(void)({ const Value t26125 = ctx_14255; invoke(t26125, NM(54), SITE(17328), nullptr, uint32_t(0)); });
(void)({ const Value t26126 = ctx_14255; ({ const Value t26127[] = {Value(turn4_14519)}; invoke(t26126, NM(526), SITE(17329), t26127, uint32_t(1)); }); });
(void)call(f3_14527, undefined, nullptr, uint32_t(0));
(void)({ const Value t26128 = ctx_14255; invoke(t26128, NM(61), SITE(17330), nullptr, uint32_t(0)); });
return undefined;
}
// dots2 42095
Value f1605(double n3_14558, double R3_14559, double h4_14560, Value c2_14561, double off3_14562, Value ctx_14255, Value tone3_14273, Value base9_14283, Value blur3_14549) { Globals& G = *now_; if (missing(off3_14562)) off3_14562 = 0.0; 
(void)({ const Value t26234 = ctx_14255; invoke(t26234, NM(132), SITE(17407), nullptr, uint32_t(0)); });
{ double k2_14563 = 0.0;
for (; (k2_14563 < n3_14558); (k2_14563 = (k2_14563 + 1.0))) {
{
double t_14564 = (({ double t26236 = (k2_14563 + off3_14562); (t26236 * G.TAU21_1091); }) / n3_14558);
(void)({ const Value t26237 = ctx_14255; ({ const Value t26238[] = {Value(((R3_14559 * std::cos(t_14564)) + h4_14560)), Value((R3_14559 * std::sin(t_14564)))}; invoke(t26237, NM(139), SITE(17408), t26238, uint32_t(2)); }); });
(void)({ const Value t26239 = ctx_14255; ({ const Value t26240[] = {Value((R3_14559 * std::cos(t_14564))), Value((R3_14559 * std::sin(t_14564))), Value(h4_14560), Value(0.0), Value(G.TAU21_1091)}; invoke(t26239, NM(146), SITE(17409), t26240, uint32_t(5)); }); });
}
} }
(void)({ const Value t26242 = ({ const Value t26241[] = {c2_14561}; call(tone3_14273, undefined, t26241, uint32_t(1)); }); set(ctx_14255, NM(49), t26242, SITE(17410)); t26242; });
(void)({ const double t26243 = (num(base9_14283) * (1.0 - (num(blur3_14549) * 0.8))); set(ctx_14255, NM(151), Value(t26243), SITE(17411)); t26243; });
(void)({ const Value t26244 = ctx_14255; invoke(t26244, NM(134), SITE(17412), nullptr, uint32_t(0)); });
(void)({ const Value t26245 = base9_14283; set(ctx_14255, NM(151), t26245, SITE(17413)); t26245; });
return undefined;
}
// metal_ 42127
Value f1606(Value P14_14272) { 
return get(P14_14272, NM(182), SITE(17414));
}
// function 42594
Value w1625(const Call& c) { Globals& G = *now_; (void)c;   const double v_14710 = num(c.fn->held_()[0]); const Value sd_14685 = c.fn->held_()[1]; const Value m3_14675 = c.fn->held_()[2];  Value p_14713 = c[0]; 
return Value(({ Value t26855 = element(p_14713, 1.0); (num(t26855) - (((v_14710 + 1.7) + (0.5 * num(({ const Value t26854[] = {sd_14685, Value(1012.0), Value((num(element(p_14713, 3.0)) / 15.0))}; call(G.noise_30, undefined, t26854, uint32_t(3)); })))) * num(m3_14675))); }));
}
// stones 42892
Value f1659(Value p_14995, Value x_14996, Value y_14997, Value k_14998, double top2_14999, Value c2_14895) { Globals& G = *now_; 
double N8_15000 = (1.0 + double(i32((num(get(p_14995, NM(327), SITE(17900))) * 3.0)) | i32(0.0)));
{ double e_15001 = 0.0;
for (; (e_15001 < N8_15000); (e_15001 = (e_15001 + 1.0))) {
{
double r_15002 = ((0.14 + (0.34 * Jpow(num(({ const Value t27129[] = {get(p_14995, NM(78), SITE(17901)), Value((41.0 + e_15001))}; call(G.hash_29, undefined, t27129, uint32_t(2)); })), 2.0))) * num(k_14998)); Value X_15003 = add(x_14996, Value((((num(({ const Value t27130[] = {get(p_14995, NM(78), SITE(17902)), Value((44.0 + e_15001))}; call(G.hash_29, undefined, t27130, uint32_t(2)); })) - 0.5) * 2.4) * num(k_14998)))); Value Y_15004 = add(y_14997, Value((((num(({ const Value t27131[] = {get(p_14995, NM(78), SITE(17903)), Value((47.0 + e_15001))}; call(G.hash_29, undefined, t27131, uint32_t(2)); })) - 0.5) * 0.5) * num(k_14998))));
if ((r_15002 < 0.7)) {
continue;
}
if (truthy(top2_14999)) {
{
(void)({ const Value t27132 = c2_14895; ({ const Value t27133[] = {Value((num(X_15003) - (r_15002 * 0.8))), Value((num(Y_15004) - (r_15002 * 0.5)))}; invoke(t27132, NM(139), SITE(17904), t27133, uint32_t(2)); }); });
(void)({ const Value t27134 = c2_14895; ({ const Value t27135[] = {Value((num(X_15003) - (r_15002 * 0.25))), Value((num(Y_15004) - (r_15002 * 1.02)))}; invoke(t27134, NM(138), SITE(17905), t27135, uint32_t(2)); }); });
(void)({ const Value t27136 = c2_14895; ({ const Value t27137[] = {add(X_15003, Value((r_15002 * 0.55))), Value((num(Y_15004) - (r_15002 * 0.86)))}; invoke(t27136, NM(138), SITE(17906), t27137, uint32_t(2)); }); });
(void)({ const Value t27138 = c2_14895; ({ const Value t27139[] = {add(X_15003, Value((r_15002 * 0.75))), Value((num(Y_15004) - (r_15002 * 0.5)))}; invoke(t27138, NM(138), SITE(17907), t27139, uint32_t(2)); }); });
(void)({ const Value t27140 = c2_14895; invoke(t27140, NM(137), SITE(17908), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t27141 = c2_14895; ({ const Value t27142[] = {Value((num(X_15003) - r_15002)), Y_15004}; invoke(t27141, NM(139), SITE(17909), t27142, uint32_t(2)); }); });
(void)({ const Value t27143 = c2_14895; ({ const Value t27144[] = {Value((num(X_15003) - (r_15002 * 0.85))), Value((num(Y_15004) - (r_15002 * 0.6)))}; invoke(t27143, NM(138), SITE(17910), t27144, uint32_t(2)); }); });
(void)({ const Value t27145 = c2_14895; ({ const Value t27146[] = {Value((num(X_15003) - (r_15002 * 0.25))), Value((num(Y_15004) - (r_15002 * 1.05)))}; invoke(t27145, NM(138), SITE(17911), t27146, uint32_t(2)); }); });
(void)({ const Value t27147 = c2_14895; ({ const Value t27148[] = {add(X_15003, Value((r_15002 * 0.6))), Value((num(Y_15004) - (r_15002 * 0.9)))}; invoke(t27147, NM(138), SITE(17912), t27148, uint32_t(2)); }); });
(void)({ const Value t27149 = c2_14895; ({ const Value t27150[] = {add(X_15003, Value((r_15002 * 1.05))), Value((num(Y_15004) - (r_15002 * 0.3)))}; invoke(t27149, NM(138), SITE(17913), t27150, uint32_t(2)); }); });
(void)({ const Value t27151 = c2_14895; ({ const Value t27152[] = {add(X_15003, Value((r_15002 * 0.95))), add(Y_15004, Value((r_15002 * 0.05)))}; invoke(t27151, NM(138), SITE(17914), t27152, uint32_t(2)); }); });
(void)({ const Value t27153 = c2_14895; invoke(t27153, NM(137), SITE(17915), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// surface 43641
Value f1667(Value K_15049, Value R3_15050) { Globals& G = *now_; 
const Value t27205 = K_15049; needObject(t27205); Value c2_15051 = get(t27205, NM(99), SITE(17963)); Value PX_15052 = get(t27205, NM(260), SITE(17964)); Value PY_15053 = get(t27205, NM(261), SITE(17965)); Value world_15054 = get(t27205, NM(90), SITE(17966)); Value css11_15055 = get(t27205, NM(188), SITE(17967)); Value mixc12_15056 = get(t27205, NM(189), SITE(17968)); Value L2_15057 = get(t27205, NM(190), SITE(17969)); Value smear_15058 = get(t27205, NM(343), SITE(17970)); Value WHITE30_15059 = get(t27205, NM(992), SITE(17971)); Value BLACK22_15060 = get(t27205, NM(993), SITE(17972)); Value H5_15061 = get(world_15054, NM(338), SITE(17973)); Value X02_15062 = get(R3_15050, NM(88), SITE(17974)); Value X12_15063 = get(R3_15050, NM(89), SITE(17975)); Value calm2_15064 = ({ const Value t27206[] = {Value((1.0 - (num(smear_15058) / 2.4)))}; call(G.clamp8_1173, undefined, t27206, uint32_t(1)); }); double shown3_15065 = (1.0 - (0.75 * num(({ const Value t27207[] = {Value(((num(({ const Value t27208 = get(K_15049, NM(300), SITE(17976)); truthy(t27208) ? t27208 : Value(0.0); })) * 1.4) - 0.2))}; call(G.clamp8_1173, undefined, t27207, uint32_t(1)); })))); Value wet6_15066 = ({ const Value t27209[] = {({ const Value t27210 = get(get(K_15049, NM(91), SITE(17977)), NM(463), SITE(17978)); truthy(t27210) ? t27210 : Value(0.0); })}; call(G.clamp8_1173, undefined, t27209, uint32_t(1)); }); Value A3_15067 = ({ const Value t27211[] = {world_15054}; call(G.ageOf_1170, undefined, t27211, uint32_t(1)); }); Value near11_15068 = Value(function(w1668, "near11", 1, {world_15054}, 2)); Value far6_15069 = Value(function(w1669, "far6", 1, {world_15054}, 2)); Value all6_15071 = made(SHAPE(301), {Value(array()), Value(array())});
Value parts3_15072 = ({ const Value t27212 = A3_15067; ({ const Value t27213[] = {X02_15062, X12_15063}; invoke(t27212, NM(323), SITE(17979), t27213, uint32_t(2)); }); }); Value solid__15073 = ({ const Value t27214 = parts3_15072; ({ const Value t27215[] = {Value(function(w1671, "", 1, {}, 2))}; invoke(t27214, NM(4), SITE(17980), t27215, uint32_t(1)); }); });
for (Walk t27216(solid__15073); t27216.next();) { const Value t27217 = t27216.now(); needObject(t27217); Value a2_15081 = get(t27217, NM(100), SITE(17981)); Value b_15082 = get(t27217, NM(169), SITE(17982)); Value k_15083 = get(t27217, NM(107), SITE(17983));
if (({ Value t27221 = get(k_15083, NM(167), SITE(17984)); !equal(t27221, ({ Value t27219; t27219 = ({ const Value t27220 = get(G.R0_1180, NM(107), SITE(17985)); if (t27220.none()) goto L27218; get(t27220, NM(167), SITE(17986)); }); L27218: t27219; })); })) {
{
(void)({ const Value t27222 = c2_15051; invoke(t27222, NM(132), SITE(17987), nullptr, uint32_t(0)); });
(void)({ const Value t27223[] = {K_15049, R3_15050, a2_15081, b_15082, Value(function(w1673, "", 1, {near11_15068, world_15054}, 2)), Value(function(w1674, "", 1, {far6_15069, world_15054}, 2))}; call(G.piece_1178, undefined, t27223, uint32_t(6)); });
(void)({ const Value t27225 = ({ const Value t27224[] = {f1670(get(k_15083, NM(255), SITE(17988)), K_15049)}; call(css11_15055, undefined, t27224, uint32_t(1)); }); set(c2_15051, NM(49), t27225, SITE(17989)); t27225; });
(void)({ const Value t27226 = c2_15051; invoke(t27226, NM(134), SITE(17990), nullptr, uint32_t(0)); });
}
}
}
for (Walk t27227(({ const Value t27228 = world_15054; ({ const Value t27229[] = {X02_15062, X12_15063}; invoke(t27228, NM(377), SITE(17991), t27229, uint32_t(2)); }); })); t27227.next();) { Value t_15086 = t27227.now();
if (equal(get(t_15086, NM(20), SITE(17992)), TX(5))) {
(void)({ double t27230 = Jmax(num(X02_15062), num(get(t_15086, NM(100), SITE(17993)))); f1690(K_15049, R3_15050, t_15086, t27230, Jmin(num(X12_15063), num(get(t_15086, NM(169), SITE(17994))))); });
}
}
if ((shown3_15065 > 0.05)) {
{

Value fade_15088 = construct(global(NM(369), SITE(17995)), nullptr, uint32_t(0));
for (Walk t27231(({ const Value t27232 = A3_15067; ({ const Value t27233[] = {X02_15062, X12_15063}; invoke(t27232, NM(1111), SITE(17996), t27233, uint32_t(2)); }); })); t27231.next();) { Value q2_15107 = t27231.now();
if (({ Value t27234 = get(q2_15107, NM(1112), SITE(17997)); equal(t27234, ({ 0.0; undefined; })); })) {
{
(void)f1677(listed({q2_15107}), q2_15107, c2_15051, K_15049, R3_15050, PX_15052, css11_15055, shown3_15065, parts3_15072);
if (truthy(get(q2_15107, NM(459), SITE(17998)))) {
(void)({ const Value t27235 = get(all6_15071, NM(571), SITE(17999)); ({ const Value t27236[] = {listed({listed({get(q2_15107, NM(100), SITE(18000)), ({ const Value t27237 = q2_15107; ({ const Value t27238[] = {get(q2_15107, NM(100), SITE(18001))}; invoke(t27237, NM(1113), SITE(18002), t27238, uint32_t(1)); }); })}), listed({get(q2_15107, NM(169), SITE(18003)), ({ const Value t27239 = q2_15107; ({ const Value t27240[] = {get(q2_15107, NM(169), SITE(18004))}; invoke(t27239, NM(1113), SITE(18005), t27240, uint32_t(1)); }); })})})}; invoke(t27235, NM(5), SITE(18006), t27236, uint32_t(1)); }); });
}
}
} else {
{
Value k_15108 = get(q2_15107, NM(6), SITE(18007));
if (!truthy(({ const Value t27241 = fade_15088; ({ const Value t27242[] = {k_15108}; invoke(t27241, NM(10), SITE(18008), t27242, uint32_t(1)); }); }))) {
(void)({ const Value t27243 = fade_15088; ({ const Value t27244[] = {k_15108, Value(array())}; invoke(t27243, NM(150), SITE(18009), t27244, uint32_t(2)); }); });
}
(void)({ const Value t27247 = ({ const Value t27245 = fade_15088; ({ const Value t27246[] = {k_15108}; invoke(t27245, NM(147), SITE(18010), t27246, uint32_t(1)); }); }); ({ const Value t27248[] = {q2_15107}; invoke(t27247, NM(5), SITE(18011), t27248, uint32_t(1)); }); });
}
}
}
for (Walk t27249(({ const Value t27250 = fade_15088; invoke(t27250, NM(1114), SITE(18012), nullptr, uint32_t(0)); })); t27249.next();) { Value l_15109 = t27249.now();
(void)f1677(l_15109, element(l_15109, 0.0), c2_15051, K_15049, R3_15050, PX_15052, css11_15055, shown3_15065, parts3_15072);
}
for (Walk t27251(solid__15073); t27251.next();) { const Value t27252 = t27251.now(); needObject(t27252); Value a2_15110 = get(t27252, NM(100), SITE(18013)); Value b_15111 = get(t27252, NM(169), SITE(18014)); Value k_15112 = get(t27252, NM(107), SITE(18015));
if ((equal(get(k_15112, NM(20), SITE(18016)), TX(9)) && less(b_15111, a2_15110, 1))) {
(void)f1688(K_15049, R3_15050, a2_15110, b_15111, calm2_15064, near11_15068, far6_15069);
}
}
Value by2_15090 = construct(global(NM(369), SITE(18017)), nullptr, uint32_t(0)); Value lines2_15091 = construct(global(NM(369), SITE(18018)), nullptr, uint32_t(0)); double sm_15092 = (num(smear_15058) * 0.35); Value thin2_15093 = ({ const Value t27253[] = {Value((1.0 - (num(smear_15058) / 7.0))), Value(0.25)}; call(G.clamp8_1173, undefined, t27253, uint32_t(2)); });
{ double j_15113 = std::floor(({ double t27255 = (num(X02_15062) - 80.0); (t27255 / G.CELL7_1145); }));
for (; less(Value(({ double t27256 = j_15113; (t27256 * G.CELL7_1145); })), X12_15063, 0); (j_15113 = (j_15113 + 1.0))) {
for (Walk t27257(({ const Value t27258 = A3_15067; ({ const Value t27259[] = {Value(j_15113)}; invoke(t27258, NM(980), SITE(18019), t27259, uint32_t(1)); }); })); t27257.next();) { Value m3_15114 = t27257.now();
{
if (truthy(({ const Value t27263 = ({ const Value t27261 = get(m3_15114, NM(1115), SITE(18020)); truthy(t27261) ? t27261 : Value(({ Value t27260 = get(m3_15114, NM(169), SITE(18021)); less(t27260, Value((num(X02_15062) - 1.0)), 0); })); }); truthy(t27263) ? t27263 : Value(({ Value t27262 = get(m3_15114, NM(100), SITE(18022)); less(t27262, add(X12_15063, Value(1.0)), 1); })); }))) {
continue;
}
if (equal(get(m3_15114, NM(93), SITE(18023)), TX(1577))) {
{
Value a2_15115 = (truthy(get(m3_15114, NM(442), SITE(18026))) ? calm2_15064 : (truthy(get(m3_15114, NM(148), SITE(18025))) ? ({ const Value t27264[] = {Value((1.15 - (num(smear_15058) / ((2.2 * num(get(m3_15114, NM(148), SITE(18024)))) + 0.8))))}; call(G.clamp8_1173, undefined, t27264, uint32_t(1)); }) : thin2_15093));
if (less(a2_15115, Value(0.06), 0)) {
continue;
}
Value k_15116 = f1675(get(m3_15114, NM(100), SITE(18027)), parts3_15072); Value key7_15117 = ({ Value t27268 = add(({ Value t27267 = add(get(k_15116, NM(167), SITE(18028)), TX(470)); add(t27267, ({ const Value t27265 = get(m3_15114, NM(154), SITE(18029)); ({ const Value t27266[] = {Value(function(w1679, "", 1, {}, 2))}; invoke(t27265, NM(41), SITE(18030), t27266, uint32_t(1)); }); })); }), TX(470)); add(t27268, Value(Jround((num(a2_15115) * 6.0)))); });
Value g_15118 = ({ const Value t27269 = by2_15090; ({ const Value t27270[] = {key7_15117}; invoke(t27269, NM(147), SITE(18031), t27270, uint32_t(1)); }); });
if (!truthy(g_15118)) {
(void)({ const Value t27271 = by2_15090; ({ const Value t27272[] = {key7_15117, (g_15118 = (equal(get(k_15116, NM(9), SITE(18037)), TX(5)) ? made(SHAPE(302), {(less(element(get(m3_15114, NM(154), SITE(18032)), 0.0), Value(1.0), 0) ? BLACK22_15060 : WHITE30_15059), Value(({ double t27273 = (num(a2_15115) * std::fabs((1.0 - num(element(get(m3_15114, NM(154), SITE(18033)), 0.0))))); (t27273 * (less(element(get(m3_15114, NM(154), SITE(18034)), 0.0), Value(1.0), 0) ? 1.0 : 0.55)); })), Value(array())}) : made(SHAPE(302), {f1670(({ const Value t27274 = get(k_15116, NM(255), SITE(18035)); ({ const Value t27275[] = {Value(function(w1680, "", 2, {m3_15114}, 2))}; invoke(t27274, NM(41), SITE(18036), t27275, uint32_t(1)); }); }), K_15049), a2_15115, Value(array())})))}; invoke(t27271, NM(150), SITE(18038), t27272, uint32_t(2)); }); });
}
(void)({ const Value t27276 = get(g_15118, NM(156), SITE(18039)); ({ const Value t27277[] = {m3_15114}; invoke(t27276, NM(5), SITE(18040), t27277, uint32_t(1)); }); });
if (truthy(({ const bool t27278 = (less(get(m3_15114, NM(182), SITE(18041)), Value(0.5), 1) && !truthy(get(m3_15114, NM(123), SITE(18042)))); t27278 ? Value(t27278) : get(m3_15114, NM(123), SITE(18043)); }))) {
(void)({ const Value t27279 = get(all6_15071, NM(524), SITE(18044)); ({ const Value t27280[] = {m3_15114}; invoke(t27279, NM(5), SITE(18045), t27280, uint32_t(1)); }); });
}
}
} else {
{
Value a2_15122 = (truthy(get(m3_15114, NM(442), SITE(18046))) ? calm2_15064 : ({ const Value t27281[] = {Value((1.1 - (num(smear_15058) / 9.0)))}; call(G.clamp8_1173, undefined, t27281, uint32_t(1)); }));
if (less(a2_15122, Value(0.06), 0)) {
continue;
}
double px3_15123 = (({ Value t27282 = get(m3_15114, NM(32), SITE(18047)); (num(t27282) * num(get(K_15049, NM(154), SITE(18048)))); }) / 32.0); double wide3_15124 = ({ double t27283 = (truthy(get(m3_15114, NM(442), SITE(18049))) ? 0.95 : 0.7); Jmax(t27283, (truthy(get(m3_15114, NM(442), SITE(18050))) ? px3_15123 : (px3_15123 * 0.32))); }); Value key7_15125 = ({ Value t27284 = add(add(add(Value(Jround((num(element(get(m3_15114, NM(154), SITE(18051)), 0.0)) * 12.0))), TX(470)), Value(Jround((wide3_15124 * 4.0)))), TX(470)); add(t27284, Value(Jround((num(a2_15122) * 8.0)))); });
Value g_15126 = ({ const Value t27285 = lines2_15091; ({ const Value t27286[] = {key7_15125}; invoke(t27285, NM(147), SITE(18052), t27286, uint32_t(1)); }); });
if (!truthy(g_15126)) {
(void)({ const Value t27287 = lines2_15091; ({ const Value t27288[] = {key7_15125, (g_15126 = made(SHAPE(303), {element(get(m3_15114, NM(154), SITE(18053)), 0.0), Value(wide3_15124), Value((num(a2_15122) * Jmin(1.0, (truthy(get(m3_15114, NM(442), SITE(18054))) ? 1.0 : (0.45 + (px3_15123 * 0.32)))))), Value(array())}))}; invoke(t27287, NM(150), SITE(18055), t27288, uint32_t(2)); }); });
}
(void)({ const Value t27289 = get(g_15126, NM(156), SITE(18056)); ({ const Value t27290[] = {m3_15114}; invoke(t27289, NM(5), SITE(18057), t27290, uint32_t(1)); }); });
}
}
}
}
} }

for (Walk t27291(({ const Value t27292 = by2_15090; invoke(t27292, NM(1114), SITE(18058), nullptr, uint32_t(0)); })); t27291.next();) { Value g_15134 = t27291.now();
{
(void)({ const Value t27293 = c2_15051; invoke(t27293, NM(132), SITE(18059), nullptr, uint32_t(0)); });
for (Walk t27294(get(g_15134, NM(156), SITE(18060))); t27294.next();) { Value m3_15135 = t27294.now();
{
(void)f1681(m3_15135, sm_15092, c2_15051, PX_15052, PY_15053, H5_15061);
(void)({ const Value t27295 = c2_15051; invoke(t27295, NM(137), SITE(18061), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t27297 = ({ const Value t27296[] = {get(g_15134, NM(99), SITE(18062)), Value((num(get(g_15134, NM(100), SITE(18063))) * shown3_15065))}; call(css11_15055, undefined, t27296, uint32_t(2)); }); set(c2_15051, NM(49), t27297, SITE(18064)); t27297; });
(void)({ const Value t27298 = c2_15051; invoke(t27298, NM(134), SITE(18065), nullptr, uint32_t(0)); });
if (less(wet6_15066, Value(0.2), 1)) {
{
(void)({ const Value t27299 = c2_15051; invoke(t27299, NM(132), SITE(18066), nullptr, uint32_t(0)); });
bool any2_15136 = false;
for (Walk t27300(get(g_15134, NM(156), SITE(18067))); t27300.next();) { Value m3_15137 = t27300.now();
if (truthy(get(m3_15137, NM(423), SITE(18068)))) {
{
(void)f1681(m3_15137, sm_15092, c2_15051, PX_15052, PY_15053, H5_15061);
(void)({ const Value t27301 = c2_15051; invoke(t27301, NM(137), SITE(18069), nullptr, uint32_t(0)); });
(void)(any2_15136 = true);
}
}
}
if (any2_15136) {
{
(void)({ const Value t27305 = ({ const Value t27302[] = {({ const Value t27303[] = {get(L2_15057, NM(238), SITE(18070)), WHITE30_15059, Value(0.1)}; call(mixc12_15056, undefined, t27303, uint32_t(3)); }), Value((({ double t27304 = (0.2 * num(wet6_15066)); (t27304 * num(get(g_15134, NM(100), SITE(18071)))); }) * shown3_15065))}; call(css11_15055, undefined, t27302, uint32_t(2)); }); set(c2_15051, NM(49), t27305, SITE(18072)); t27305; });
(void)({ const Value t27306 = c2_15051; invoke(t27306, NM(134), SITE(18073), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if (truthy(({ const bool t27308 = less(calm2_15064, Value(0.12), 1); !t27308 ? Value(t27308) : ({ const Value t27307 = lengthOf(get(all6_15071, NM(571), SITE(18074)), SITE(18075)); truthy(t27307) ? t27307 : lengthOf(get(all6_15071, NM(524), SITE(18076)), SITE(18077)); }); }))) {
{
(void)({ const Value t27309 = c2_15051; invoke(t27309, NM(132), SITE(18078), nullptr, uint32_t(0)); });
for (Walk t27310(get(all6_15071, NM(571), SITE(18079))); t27310.next();) { Value p_15138 = t27310.now();
for (Walk t27311(({ const Value t27314 = p_15138; invoke(t27314, NM(3), SITE(18080), nullptr, uint32_t(0)); })); t27311.next();) { const Value t27312 = listOf(t27311.now()); Value i_15139 = element(t27312, 0.0); const Value t27313 = listOf(element(t27312, 1.0)); Value X_15140 = element(t27313, 0.0); Value o_15141 = element(t27313, 1.0);
(void)({ const Value t27315 = c2_15051; const Value t27316 = element(t27315, (truthy(i_15139) ? TX(87) : TX(88))); ({ const Value t27317[] = {({ const Value t27318[] = {X_15140, add(Value(G.OURS_33), o_15141)}; call(PX_15052, undefined, t27318, uint32_t(2)); }), f1672(X_15140, o_15141, PY_15053, H5_15061)}; call(t27316, t27315, t27317, uint32_t(2)); }); });
}
}
for (Walk t27319(get(all6_15071, NM(524), SITE(18081))); t27319.next();) { Value m3_15142 = t27319.now();
{
(void)f1681(m3_15142, sm_15092, c2_15051, PX_15052, PY_15053, H5_15061);
(void)({ const Value t27320 = c2_15051; invoke(t27320, NM(137), SITE(18082), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t27322 = ({ const Value t27321[] = {BLACK22_15060, Value(((0.3 * num(calm2_15064)) * shown3_15065))}; call(css11_15055, undefined, t27321, uint32_t(2)); }); set(c2_15051, NM(131), t27322, SITE(18083)); t27322; });
(void)({ const double t27323 = 0.8; set(c2_15051, NM(135), Value(t27323), SITE(18084)); t27323; });
(void)({ const Value t27324 = c2_15051; invoke(t27324, NM(136), SITE(18085), nullptr, uint32_t(0)); });
}
}
for (Walk t27325(({ const Value t27326 = lines2_15091; invoke(t27326, NM(1114), SITE(18086), nullptr, uint32_t(0)); })); t27325.next();) { Value g_15143 = t27325.now();
{
(void)({ const Value t27327 = c2_15051; invoke(t27327, NM(132), SITE(18087), nullptr, uint32_t(0)); });
for (Walk t27328(get(g_15143, NM(156), SITE(18088))); t27328.next();) { Value m3_15144 = t27328.now();
(void)f1681(m3_15144, MISSING, c2_15051, PX_15052, PY_15053, H5_15061);
}
(void)({ const Value t27332 = ({ const Value t27329[] = {(less(get(g_15143, NM(154), SITE(18091)), Value(1.0), 1) ? ({ const Value t27330[] = {get(L2_15057, NM(195), SITE(18089)), WHITE30_15059, Value((0.4 * num(get(L2_15057, NM(223), SITE(18090)))))}; call(mixc12_15056, undefined, t27330, uint32_t(3)); }) : BLACK22_15060), Value((({ double t27331 = (std::fabs((1.0 - num(get(g_15143, NM(154), SITE(18092))))) * 0.85); (t27331 * num(get(g_15143, NM(100), SITE(18093)))); }) * shown3_15065))}; call(css11_15055, undefined, t27329, uint32_t(2)); }); set(c2_15051, NM(131), t27332, SITE(18094)); t27332; });
(void)({ const Value t27333 = get(g_15143, NM(32), SITE(18095)); set(c2_15051, NM(135), t27333, SITE(18096)); t27333; });
(void)({ const Value t27334 = c2_15051; invoke(t27334, NM(136), SITE(18097), nullptr, uint32_t(0)); });
}
}
if ((!truthy(get(R3_15050, NM(95), SITE(18098))) || less(calm2_15064, Value(2.0), 0))) {
for (Walk t27335(solid__15073); t27335.next();) { const Value t27336 = t27335.now(); needObject(t27336); Value a2_15145 = get(t27336, NM(100), SITE(18099)); Value b_15146 = get(t27336, NM(169), SITE(18100)); Value k_15147 = get(t27336, NM(107), SITE(18101));
{
Value Q_15148 = ({ const Value t27337 = world_15054; ({ const Value t27338[] = {Value((num(add(a2_15145, b_15146)) / 2.0))}; invoke(t27337, NM(87), SITE(18102), t27338, uint32_t(1)); }); }); double n3_15149 = std::floor(num(add(get(Q_15148, NM(86), SITE(18103)), Value(0.02)))); double m3_15150 = std::floor(num(add(get(Q_15148, NM(191), SITE(18104)), Value(0.02)))); bool pale2_15151 = (equal(get(k_15147, NM(9), SITE(18105)), TX(9)) || equal(get(k_15147, NM(9), SITE(18106)), TX(1578)));
if (less(get(k_15147, NM(513), SITE(18107)), Value(0.05), 0)) {
continue;
}

(void)({ const Value t27339 = c2_15051; invoke(t27339, NM(132), SITE(18108), nullptr, uint32_t(0)); });
{ double l_15155 = 0.0;
for (; (l_15155 < (n3_15149 + m3_15150)); (l_15155 = (l_15155 + 1.0))) {
for (Walk t27341(listed({Value((-G.TRACK_60)), Value(G.TRACK_60)})); t27341.next();) { Value e_15156 = t27341.now();
{
Value z_15157 = f1683(l_15155, n3_15149, world_15054);
(void)({ const Value t27342[] = {K_15049, R3_15050, a2_15145, b_15146, Value(function(w1686, "", 1, {z_15157, e_15156}, 2)), Value(function(w1687, "", 1, {z_15157, e_15156}, 2))}; call(G.piece_1178, undefined, t27342, uint32_t(6)); });
}
}
} }
(void)({ const Value t27344 = ({ const Value t27343[] = {(pale2_15151 ? listed({Value(40.0), Value(38.0), Value(34.0)}) : BLACK22_15060), Value((((pale2_15151 ? 0.11 : 0.085) * num(get(k_15147, NM(513), SITE(18109)))) * shown3_15065))}; call(css11_15055, undefined, t27343, uint32_t(2)); }); set(c2_15051, NM(49), t27344, SITE(18110)); t27344; });
(void)({ const Value t27345 = c2_15051; invoke(t27345, NM(134), SITE(18111), nullptr, uint32_t(0)); });
}
}
}
}
}
return undefined;
}
// retire 44912
Value f1779(Value can5_15894, Value g_15895) { Globals& G = *now_; 
if (truthy(({ const Value t28472 = can5_15894; !truthy(t28472) ? t28472 : get(can5_15894, NM(51), SITE(18637)); }))) {
{
Value q2_15896 = made(SHAPE(306), {can5_15894, g_15895, call(G.now2_1217, undefined, nullptr, uint32_t(0))});
(void)({ const Value t28473 = G.old_1215; ({ const Value t28474[] = {q2_15896}; invoke(t28473, NM(5), SITE(18638), t28474, uint32_t(1)); }); });
(void)(G.held3_1216 = ({ Value t28476 = G.held3_1216; add(t28476, ({ const Value t28475[] = {q2_15896}; call(G.size_1218, undefined, t28475, uint32_t(1)); })); }));
}
}
return undefined;
}
// dazzle 49221
Value f1866(Value K_17058, double d_17059) { 
if ((std::fabs(d_17059) < 0.012)) {
return undefined;
}
const Value t30581 = K_17058; needObject(t30581); Value c2_17060 = get(t30581, NM(99), SITE(19753)); Value css11_17061 = get(t30581, NM(188), SITE(19754)); Value box10_17062 = get(t30581, NM(204), SITE(19755)); Value L2_17063 = get(t30581, NM(190), SITE(19756)); Value mixc12_17064 = get(t30581, NM(189), SITE(19757)); Value WHITE30_17065 = get(t30581, NM(992), SITE(19758));
(void)({ const Value t30585 = ((d_17059 > 0.0) ? ({ const Value t30582[] = {({ const Value t30583[] = {get(L2_17063, NM(238), SITE(19759)), WHITE30_17065, Value(0.55)}; call(mixc12_17064, undefined, t30583, uint32_t(3)); }), Value(Jmin(0.42, (d_17059 * 0.55)))}; call(css11_17061, undefined, t30582, uint32_t(2)); }) : ({ const Value t30584[] = {listed({Value(4.0), Value(6.0), Value(7.0)}), Value(Jmin(0.5, ((-d_17059) * 0.62)))}; call(css11_17061, undefined, t30584, uint32_t(2)); })); set(c2_17060, NM(49), t30585, SITE(19760)); t30585; });
(void)({ const Value t30586 = c2_17060; ({ const Value t30587[] = {get(box10_17062, NM(0), SITE(19761)), get(box10_17062, NM(33), SITE(19762)), get(box10_17062, NM(32), SITE(19763)), get(box10_17062, NM(155), SITE(19764))}; invoke(t30586, NM(235), SITE(19765), t30587, uint32_t(4)); }); });
return undefined;
}
// R3 50154
Value f1876(double n3_17379, Value world_17095, Box* i_17357) { Globals& G = *now_; 
return ({ const Value t32063[] = {get(world_17095, NM(72), SITE(20858)), Value((912.0 + n3_17379)), i_17357->v}; call(G.hash_29, undefined, t32063, uint32_t(3)); });
}
// headland 50864
Value f1909(double n3_17660, Value z_17661, double dx_17662, double i0_17663, double N8_17664, Value x02_17665, Box* B8_17246, Box* Y_17245, Value RIM3_17249, Box* RG_17107, Box* ra_17141, Box* rb_17142, Value world_17095, Box* c2_17093, Box* SP_17188, Box* airy2_17184, Box* time_17108, Box* L2_17146, Box* f3_17114, Box* dz_17106, Box* tone3_17186, Box* rock2_17180, Value J4_17247, Box* ground4_17179, Value st4_17096, Box* here3_17117) { 
double m3_17666 = (num(f3_17114->v) / num(add(z_17661, dz_17106->v))); Value r_17667 = f2114(z_17661, rock2_17180->v, ground4_17179, L2_17146, airy2_17184, st4_17096, here3_17117);
double a2_17668 = (-1.0);
{ double i_17688 = 0.0;
for (; (i_17688 <= N8_17664); (i_17688 = (i_17688 + 1.0))) {
{
bool on13_17689 = (((i_17688 < N8_17664) && (({ Value t32673 = element(B8_17246->v, i_17688); (num(t32673) - num(element(Y_17245->v, i_17688))); }) > 3.0)) && !truthy(element(J4_17247, i_17688)));
if ((on13_17689 && (a2_17668 < 0.0))) {
(void)(a2_17668 = i_17688);
}
if ((!on13_17689 && (a2_17668 >= 0.0))) {
{
(void)({ double t32674 = a2_17668; f1910(t32674, (i_17688 - 1.0), m3_17666, B8_17246, Y_17245, RIM3_17249, RG_17107, ra_17141, rb_17142, world_17095, n3_17660, i0_17663, c2_17093, x02_17665, SP_17188, r_17667, z_17661, airy2_17184, time_17108, L2_17146, st4_17096, here3_17117); });
(void)(a2_17668 = (-1.0));
}
}
}
} }
return undefined;
}
// yard2 51026
Value f1922(Box* near11_17229, Box* X12_17222, Box* X02_17221, Box* FARS2_17216, Value world_17095, Box* along3_17294, Box* frost_17176, Box* L2_17146, Box* c2_17093, Box* PX_17125, Box* PY_17126, Box* smear_17187, Box* line8_17182, Value box10_17094, Box* right_17124, Box* tone3_17186, Box* airy2_17184, Box* carX_17120, Box* s2_17116, Box* f3_17114, Box* dz_17106, Box* yh_17122, Box* H0_17119, Box* snowy7_17175, Box* white2_17140, Box* ground4_17179, Value st4_17096, Box* here3_17117) { 
for (Walk t32960(near11_17229->v); t32960.next();) { Value t_17754 = t32960.now();
if ((((equal(get(t_17754, NM(9), SITE(21340)), TX(97)) && !truthy(get(t_17754, NM(1115), SITE(21341)))) && ({ Value t32961 = add(get(t_17754, NM(81), SITE(21342)), Value(60.0)); less(t32961, add(X12_17222->v, Value(12.0)), 0); })) && ({ double t32962 = (num(get(t_17754, NM(82), SITE(21343))) - 80.0); (t32962 > (num(X02_17221->v) - 12.0)); }))) {
(void)f1923(t_17754, X02_17221, X12_17222, along3_17294, world_17095, frost_17176, L2_17146, FARS2_17216, c2_17093, PX_17125, PY_17126, smear_17187, line8_17182, snowy7_17175, white2_17140, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119);
}
}
(void)({ Value t32963 = add(FARS2_17216->v, Value(0.3)); Value t32964 = get(world_17095, NM(338), SITE(21344)); f1899(Value(60.5), t32963, t32964, get(world_17095, NM(338), SITE(21345)), near11_17229, box10_17094, right_17124, c2_17093, tone3_17186, line8_17182, L2_17146, airy2_17184, PX_17125, PY_17126, carX_17120, s2_17116, f3_17114, dz_17106, yh_17122, H0_17119, frost_17176, snowy7_17175, white2_17140, ground4_17179, st4_17096, here3_17117); });
return undefined;
}
// function 51272
Value w1939(const Call& c) { Globals& G = *now_; (void)c;   const Value l_17879 = c.fn->held_()[0]; const Value name_17880 = c.fn->held_()[1]; Box* WX_17147 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value i_17905 = c[0]; 
Value T5_17906 = element(l_17879, add(i_17905, Value(3.0))); double w2_17907 = Jmax(0.6, (num(T5_17906) * 0.024));
if (truthy(({ const bool t33446 = less(T5_17906, Value(13.0), 0); t33446 ? Value(t33446) : ({ const Value t33445 = ({ const bool t33444 = !truthy(get(element(l_17879, i_17905), NM(185), SITE(21648))); !t33444 ? Value(t33444) : element(G.STEM_1403, name_17880); }); !truthy(t33445) ? t33445 : Value(!equal(name_17880, TX(91))); }); }))) {
return undefined;
}
Value up6_17908 = (equal(name_17880, TX(91)) ? Value(0.64) : ({ const Value t33447[] = {element(l_17879, i_17905)}; call(G.topOf_1413, undefined, t33447, uint32_t(1)); })); double h5_17909 = ((w2_17907 / 2.0) / num(T5_17906));
if (truthy(WX_17147->v)) {
(void)(G.BEND_1423 = ({ const Value t33448 = WX_17147->v; ({ const Value t33449[] = {element(l_17879, add(i_17905, Value(1.0))), element(l_17879, add(i_17905, Value(4.0))), name_17880}; invoke(t33448, NM(411), SITE(21649), t33449, uint32_t(3)); }); }));
}
(void)({ const Value t33450[] = {c2_17093->v, ({ const Value t33451 = get(element(l_17879, i_17905), NM(185), SITE(21650)); truthy(t33451) ? t33451 : listed({listed({Value((-h5_17909)), Value(0.0)}), listed({Value((-h5_17909)), up6_17908}), listed({Value(h5_17909), up6_17908}), listed({Value(h5_17909), Value(0.0)})}); }), element(l_17879, add(i_17905, Value(1.0))), element(l_17879, add(i_17905, Value(2.0))), T5_17906}; call(G.poly_1424, undefined, t33450, uint32_t(5)); });
return undefined;
}
// function 51364
Value w1950(const Call& c) { (void)c;   const Value l_17919 = c.fn->held_()[0]; Box* i_17963 = reinterpret_cast<Box*>(c.fn->held_()[1].b);   
double a3_17972 = 9.0; double b2_17973 = (-9.0); double d2_17974 = 9.0; double e2_17975 = (-9.0);
for (Walk t33545(({ const Value t33546 = get(element(l_17919, i_17963->v), NM(184), SITE(21701)); truthy(t33546) ? t33546 : listed({element(l_17919, i_17963->v)}); })); t33545.next();) { Value p_17976 = t33545.now();
for (Walk t33547(p_17976); t33547.next();) { const Value t33548 = listOf(t33547.now()); Value x_17977 = element(t33548, 0.0); Value y_17978 = element(t33548, 1.0);
{
(void)(a3_17972 = Jmin(a3_17972, num(x_17977)));
(void)(b2_17973 = Jmax(b2_17973, num(x_17977)));
(void)(d2_17974 = Jmin(d2_17974, num(y_17978)));
(void)(e2_17975 = Jmax(e2_17975, num(y_17978)));
}
}
}
return listed({Value(a3_17972), Value(b2_17973), Value(d2_17974), Value(e2_17975)});
}
// rested 51957
Value f1978(Value a2_18219, Value b_18220, Value side7_18221, Box* land_17111, Box* L2_17146, Box* white2_17140, Box* here3_17117, Box* bare6_17137, Box* autumn2_17136, Box* sunEl_17129, Box* doy_17135) { 
Value out8_18222 = Value(array());
for (Walk t34395(({ const Value t34397 = get(land_17111->v, NM(77), SITE(22178)); ({ const Value t34398[] = {a2_18219, b_18220, side7_18221}; invoke(t34397, NM(1402), SITE(22179), t34398, uint32_t(3)); }); })); t34395.next();) { const Value t34396 = t34395.now(); needObject(t34396); Value q2_18223 = get(t34396, NM(524), SITE(22177));
if (truthy(({ const Value t34402 = q2_18223; !truthy(t34402) ? t34402 : ({ const bool t34401 = !truthy(get(q2_18223, NM(875), SITE(22180))); t34401 ? Value(t34401) : ({ const Value t34399 = q2_18223; ({ const Value t34400[] = {made(SHAPE(374), {get(L2_17146->v, NM(179), SITE(22181)), white2_17140->v, here3_17117->v, Value((1.0 - num(bare6_17137->v))), autumn2_17136->v, sunEl_17129->v, doy_17135->v})}; invoke(t34399, NM(875), SITE(22182), t34400, uint32_t(1)); }); }); }); }))) {
(void)({ const Value t34403 = out8_18222; ({ const Value t34404[] = {q2_18223}; invoke(t34403, NM(5), SITE(22183), t34404, uint32_t(1)); }); });
}
}
return out8_18222;
}
Value w1978(const Call& c) { (void)c; Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* bare6_17137 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* autumn2_17136 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* sunEl_17129 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* doy_17135 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f1978(c[0], c[1], c[2], land_17111, L2_17146, white2_17140, here3_17117, bare6_17137, autumn2_17136, sunEl_17129, doy_17135)); }
// put5 52030
Value f1988(Value n3_18272, Value x2_18273, Value y2_18274, Value col_18275, Value o_18276, Box* c2_17093, double m3_18253, Value ink_18256, Value fill_18257, Box* tone3_17186, Value z_18250, Box* L2_17146, Box* ground4_17179, Box* airy2_17184, Value st4_17096, Box* here3_17117) { if (missing(o_18276)) o_18276 = Value(object()); 
return ({ Value t34712 = c2_17093->v; f449(t34712, n3_18272, x2_18273, y2_18274, Value(m3_18253), ({ Obj* t34711 = object(4); t34711->put(NM(195), ink_18256); t34711->put(NM(134), f1986(col_18275, undefined, tone3_17186, z_18250, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117)); t34711->put(NM(32), Value(1.0)); copyInto(t34711, o_18276); Value{t34711}; })); });
}
Value w1988(const Call& c) { (void)c; Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double m3_18253 = num(c.fn->held_()[1]); const Value ink_18256 = c.fn->held_()[2]; const Value fill_18257 = c.fn->held_()[3]; Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value z_18250 = c.fn->held_()[5]; Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value st4_17096 = c.fn->held_()[9]; Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f1988(c[0], c[1], c[2], c[3], c[4], c2_17093, m3_18253, ink_18256, fill_18257, tone3_17186, z_18250, L2_17146, ground4_17179, airy2_17184, st4_17096, here3_17117)); }
// function 52929
Value w2056(const Call& c) { (void)c;   Box* X_18729 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_18734 = c[0]; 
return Value((equal(get(q2_18734, NM(9), SITE(23053)), TX(97)) && (std::fabs(({ Value t35898 = get(q2_18734, NM(81), SITE(23054)); (num(t35898) - num(X_18729->v)); })) < 14.0)));
}
// H5 53483
double f2091(Value X_19031, Value world_17095) { 
return (num(({ const Value t36666 = world_17095; ({ const Value t36667[] = {X_19031}; invoke(t36666, NM(338), SITE(23506), t36667, uint32_t(1)); }); })) - 0.12);
}
// function 63542
Value w2409(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_20944 = c.fn->held_()[0]; const double w_20939 = num(c.fn->held_()[1]); const double a2_20938 = num(c.fn->held_()[2]);  Value K2_20947 = c[0]; Value P15_20948 = c[1]; 
const Value t40213 = K2_20947; needObject(t40213); Value c2_20949 = get(t40213, NM(99), SITE(25763)); Value L3_20950 = get(t40213, NM(190), SITE(25764)); double w9_20951 = (0.9 * num(get(P15_20948, NM(191), SITE(25765)))); double h9_20952 = (1.7 * num(get(P15_20948, NM(191), SITE(25766))));
{ double j_20953 = 0.0;
for (; (j_20953 < 7.0); (j_20953 = (j_20953 + 1.0))) {
{
(void)({ const Value t40215 = c2_20949; invoke(t40215, NM(132), SITE(25767), nullptr, uint32_t(0)); });
{ double e_20954 = Jmod((({ double t40217 = j_20953; (t40217 - Jmod(num(s2_20944), 7.0)); }) + 7.0), 7.0);
for (; (e_20954 < (w_20939 / 1.7)); (void)(e_20954 = (e_20954 + 7.0))) {
(void)({ const Value t40218 = c2_20949; ({ const Value t40219[] = {({ const Value t40220 = P15_20948; ({ const Value t40221[] = {Value(((a2_20938 + 0.5) + (e_20954 * 1.7)))}; invoke(t40220, NM(76), SITE(25768), t40221, uint32_t(1)); }); }), ({ const Value t40222 = P15_20948; ({ const Value t40223[] = {Value(2.0)}; invoke(t40222, NM(198), SITE(25769), t40223, uint32_t(1)); }); }), Value(w9_20951), Value(h9_20952)}; invoke(t40218, NM(227), SITE(25770), t40219, uint32_t(4)); }); });
} }
(void)({ const Value t40231 = ({ const Value t40224 = K2_20947; ({ const Value t40225[] = {({ const Value t40226 = K2_20947; ({ const Value t40227[] = {({ const Value t40228 = L3_20950; ({ const Value t40229[] = {listed({Value(60.0), Value(56.0), Value(66.0)})}; invoke(t40228, NM(229), SITE(25771), t40229, uint32_t(1)); }); }), ({ const Value t40230[] = {K2_20947, Value(j_20953), Value(9.0)}; call(G.hue_1652, undefined, t40230, uint32_t(3)); }), Value((0.3 + (0.6 * num(get(L3_20950, NM(179), SITE(25772))))))}; invoke(t40226, NM(189), SITE(25773), t40227, uint32_t(3)); }); })}; invoke(t40224, NM(188), SITE(25774), t40225, uint32_t(1)); }); }); set(c2_20949, NM(49), t40231, SITE(25775)); t40231; });
(void)({ const Value t40232 = c2_20949; invoke(t40232, NM(134), SITE(25776), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// bank6 66154
Value f2493(Value X_21465, Value sd_21453, Value world_21451) { Globals& G = *now_; 
double bend3_21466 = (34.0 * num(({ const Value t41462[] = {sd_21453, Value(615.0), Value((num(X_21465) / 1500.0))}; call(G.noise_30, undefined, t41462, uint32_t(3)); }))); Value on13_21467 = ({ const Value t41463[] = {({ const Value t41464 = world_21451; ({ const Value t41465[] = {X_21465, Value(function(w2494, "", 1, {}, 2))}; invoke(t41464, NM(266), SITE(26539), t41465, uint32_t(2)); }); }), Value(0.86), Value(1.0)}; call(G.ease_28, undefined, t41463, uint32_t(3)); }); double a2_21468 = (84.0 + (bend3_21466 * 0.4));
return listed({Value(a2_21468), ({ const Value t41466[] = {Value(a2_21468), Value((330.0 + (bend3_21466 * 2.4))), on13_21467}; call(G.mix_26, undefined, t41466, uint32_t(3)); })});
}
// hall2 67110
Value f2534(double a2_21867, double b_21868, double h4_21869, double n3_21870, Value P14_21841, Value K_21840, Value L2_21848, Value r_21842, bool big3_21855, Value mat5_21843, Value q22_21853, Value i_21844) { Globals& G = *now_; 
(void)({ const Value t42205 = P14_21841; ({ const Value t42206[] = {Value(a2_21867), Value(0.15), Value(b_21868), Value(h4_21869), ({ const Value t42207 = K_21840; ({ const Value t42208[] = {({ const Value t42209 = K_21840; ({ const Value t42210[] = {({ const Value t42211 = L2_21848; ({ const Value t42212[] = {listed({Value(58.0), Value(52.0), Value(52.0)})}; invoke(t42211, NM(229), SITE(27026), t42212, uint32_t(1)); }); }), G.WARM10_1875, Value(({ double t42217 = (0.72 * num(get(L2_21848, NM(179), SITE(27027)))); (t42217 * num(({ const Value t42213 = L2_21848; ({ const Value t42214[] = {({ const Value t42215[] = {Value((30.0 + n3_21870))}; call(r_21842, undefined, t42215, uint32_t(1)); }), ({ const Value t42216[] = {Value((33.0 + n3_21870))}; call(r_21842, undefined, t42216, uint32_t(1)); })}; invoke(t42213, NM(231), SITE(27028), t42214, uint32_t(2)); }); }))); }))}; invoke(t42209, NM(189), SITE(27029), t42210, uint32_t(3)); }); })}; invoke(t42207, NM(188), SITE(27030), t42208, uint32_t(1)); }); })}; invoke(t42205, NM(204), SITE(27031), t42206, uint32_t(5)); }); });
if (big3_21855) {
{
(void)({ const Value t42218 = P14_21841; ({ const Value t42219[] = {Value(a2_21867), Value(0.15), Value((b_21868 * 0.16)), Value(h4_21869), ({ const Value t42220[] = {({ const Value t42221 = q22_21853; ({ const Value t42222[] = {Value(function(w2535, "", 1, {}, 2))}; invoke(t42221, NM(41), SITE(27032), t42222, uint32_t(1)); }); })}; call(mat5_21843, undefined, t42220, uint32_t(1)); })}; invoke(t42218, NM(204), SITE(27033), t42219, uint32_t(5)); }); });
(void)({ const Value t42223 = P14_21841; ({ const Value t42224[] = {Value((a2_21867 + (b_21868 * 0.84))), Value(0.15), Value((b_21868 * 0.16)), Value(h4_21869), ({ const Value t42225[] = {({ const Value t42226 = q22_21853; ({ const Value t42227[] = {Value(function(w2536, "", 1, {}, 2))}; invoke(t42226, NM(41), SITE(27034), t42227, uint32_t(1)); }); })}; call(mat5_21843, undefined, t42225, uint32_t(1)); })}; invoke(t42223, NM(204), SITE(27035), t42224, uint32_t(5)); }); });
{ double e_21873 = 0.0;
for (; (e_21873 < 3.0); (e_21873 = (e_21873 + 1.0))) {
(void)({ const Value t42229 = P14_21841; ({ const Value t42230[] = {Value((a2_21867 + (b_21868 * (0.24 + (0.2 * e_21873))))), Value(0.2), Value((b_21868 * 0.13)), Value((0.5 + (0.9 * num(({ const Value t42231[] = {i_21844, Value(e_21873), Value(n3_21870)}; call(G.hash_29, undefined, t42231, uint32_t(3)); }))))), ({ const Value t42232[] = {({ Value t42233 = G.CLOTHS_1879; element(t42233, Jmod(double(i32(num(add(Value(((e_21873 * 3.0) + n3_21870)), i_21844))) & i32(1023.0)), 10.0)); })}; call(mat5_21843, undefined, t42232, uint32_t(1)); }), Value(false)}; invoke(t42229, NM(204), SITE(27036), t42230, uint32_t(6)); }); });
} }
}
}
return undefined;
}
// backs 67212
Value f2544(Value K_21894, Value zr_21895, Value i0_21896, Value N8_21897, Value dx_21898, Value houses2_21899) { Globals& G = *now_; 
Value at11_21900 = element(made(SHAPE(422), {listed({Value(128.0), Value(15.0), Value(1.0)}), listed({Value(84.0), Value(13.0), Value(2.0)})}), zr_21895);
if (!truthy(at11_21900)) {
return undefined;
}
const Value t42241 = listOf(at11_21900); Value z_21901 = element(t42241, 0.0); Value G14_21902 = element(t42241, 1.0); Value n3_21903 = element(t42241, 2.0); const Value t42242 = K_21894; needObject(t42242); Value world_21904 = get(t42242, NM(90), SITE(27039)); double m3_21905 = ({ Value t42243 = get(K_21894, NM(154), SITE(27040)); (num(t42243) / num(add(z_21901, get(K_21894, NM(249), SITE(27041))))); }); Value xl_21906 = ({ const Value t42244 = K_21894; ({ const Value t42245[] = {get(K_21894, NM(81), SITE(27042)), z_21901}; invoke(t42244, NM(260), SITE(27043), t42245, uint32_t(2)); }); }); double a2_21907 = (std::floor((({ Value t42246 = get(K_21894, NM(81), SITE(27044)); (num(t42246) - ((num(xl_21906) - num(get(get(K_21894, NM(204), SITE(27045)), NM(0), SITE(27046)))) / m3_21905)); }) / num(G14_21902))) - 1.0); double b_21908 = (std::ceil((num(({ Value t42247 = get(K_21894, NM(81), SITE(27047)); add(t42247, Value(((num(get(K_21894, NM(264), SITE(27048))) - num(xl_21906)) / m3_21905))); })) / num(G14_21902))) + 1.0); Value mat5_21909 = Value(function(w2545, "mat5", 1, {K_21894, z_21901}, 2)); Value ink_21910 = ({ const Value t42248 = K_21894; ({ const Value t42249[] = {get(K_21894, NM(195), SITE(27049)), Value(0.55)}; invoke(t42248, NM(188), SITE(27050), t42249, uint32_t(2)); }); });
(void)({ const double t42250 = 0.8; set(get(K_21894, NM(99), SITE(27051)), NM(135), Value(t42250), SITE(27052)); t42250; });
(void)({ const Value t42251 = ink_21910; set(get(K_21894, NM(99), SITE(27053)), NM(131), t42251, SITE(27054)); t42251; });
{ Box* i_21912 = box(Value(a2_21907));
for (bool t42252 = false;; t42252 = true) { if (t42252) { i_21912 = box(i_21912->v); (i_21912->v = Value((num(i_21912->v) + 1.0)));
 } if (!less(i_21912->v, Value(b_21908), 2)) break;
{
Value r_21913 = Value(function(w2546, "r", 1, {world_21904, n3_21903, Value(reinterpret_cast<uint64_t>(i_21912), 0)}, 2)); double X_21914 = (num(({ Value t42253 = i_21912->v; add(t42253, Value((0.6 * num(f2546(Value(0.0), world_21904, n3_21903, i_21912))))); })) * num(G14_21902)); Value look7_21915 = ({ Value t42256 = get(K_21894, NM(344), SITE(27055)); element(t42256, get(({ const Value t42254 = world_21904; ({ const Value t42255[] = {Value(X_21914)}; invoke(t42254, NM(64), SITE(27056), t42255, uint32_t(1)); }); }), NM(67), SITE(27057))); });
if (((!truthy(get(look7_21915, NM(1512), SITE(27058))) || !truthy(({ const Value t42257 = listed({TX(1838), TX(1839), ({ 0.0; undefined; })}); ({ const Value t42258[] = {get(look7_21915, NM(351), SITE(27059))}; invoke(t42257, NM(241), SITE(27060), t42258, uint32_t(1)); }); }))) || ({ Value t42259 = f2546(Value(1.0), world_21904, n3_21903, i_21912); less(t42259, Value((truthy(get(look7_21915, NM(351), SITE(27061))) ? 0.8 : 0.55)), 1); }))) {
continue;
}
if (truthy(({ const bool t42266 = (!truthy(({ const Value t42260 = get(K_21894, NM(173), SITE(27062)); ({ const Value t42261[] = {Value(function(w2547, "", 1, {Value(X_21914)}, 2))}; invoke(t42260, NM(8), SITE(27063), t42261, uint32_t(1)); }); })) || !truthy(({ const Value t42262 = K_21894; ({ const Value t42263[] = {Value(X_21914), Value(20.0)}; invoke(t42262, NM(269), SITE(27064), t42263, uint32_t(2)); }); }))); t42266 ? Value(t42266) : ({ const Value t42264 = get(K_21894, NM(173), SITE(27065)); ({ const Value t42265[] = {Value(function(w2548, "", 1, {z_21901, Value(X_21914)}, 2))}; invoke(t42264, NM(8), SITE(27066), t42265, uint32_t(1)); }); }); }))) {
continue;
}
Value P14_21916 = ({ const Value t42267[] = {K_21894, ({ const Value t42268 = K_21894; ({ const Value t42269[] = {Value(X_21914), z_21901}; invoke(t42268, NM(260), SITE(27067), t42269, uint32_t(2)); }); }), add(({ const Value t42270 = K_21894; ({ const Value t42271[] = {({ const Value t42272 = get(K_21894, NM(62), SITE(27068)); ({ const Value t42273[] = {Value((X_21914 + 4.0)), z_21901}; invoke(t42272, NM(6), SITE(27069), t42273, uint32_t(2)); }); }), z_21901}; invoke(t42270, NM(261), SITE(27070), t42271, uint32_t(2)); }); }), Value(2.0)), Value(m3_21905), ink_21910}; call(G.pen3_1569, undefined, t42267, uint32_t(5)); });
(void)({ const Value t42274[] = {K_21894, P14_21916, mat5_21909, get(look7_21915, NM(351), SITE(27071)), add(Value((double(i32(num(i_21912->v)) & i32(1023.0)) * 3.0)), n3_21903), r_21913}; call(houses2_21899, undefined, t42274, uint32_t(6)); });
}
} }
return undefined;
}
// function 67742
Value w2573(const Call& c) { (void)c;     Value q2_22116 = c[0]; 
return ({ const Value t42670 = get(q2_22116, NM(1517), SITE(27318)); truthy(t42670) ? t42670 : Value(0.0); });
}
// function 67883
Value w2586(const Call& c) { (void)c;     Value q2_22228 = c[0]; 
return ({ const Value t42971 = get(q2_22228, NM(861), SITE(27506)); truthy(t42971) ? t42971 : Value(0.0); });
}
// airboat 77118
Value f2765(Value K_23921, Value P14_23922, Value mat5_23923, Value seed2_23924, Value run9_23925, bool on13_23926) { Globals& G = *now_; 
const Value t46463 = K_23921; needObject(t46463); Value c2_23927 = get(t46463, NM(99), SITE(29500)); Value css11_23928 = get(t46463, NM(188), SITE(29501)); Value time_23929 = get(t46463, NM(94), SITE(29502));
(void)({ const Value t46464 = P14_23922; ({ const Value t46465[] = {listed({listed({Value((-2.7)), Value(0.1)}), listed({Value((-2.8)), Value(0.55)}), listed({Value(2.3), Value(0.6)}), listed({Value(2.7), Value(0.7), Value(2.9), Value(0.95)}), listed({Value(2.4), Value(0.1), Value(1.8), Value(0.05)})}), ({ const Value t46466[] = {({ Value t46467 = listed({listed({Value(196.0), Value(200.0), Value(196.0)}), listed({Value(96.0), Value(140.0), Value(112.0)}), listed({Value(176.0), Value(92.0), Value(72.0)})}); element(t46467, Jmod(num(seed2_23924), 3.0)); })}; call(mat5_23923, undefined, t46466, uint32_t(1)); })}; invoke(t46464, NM(456), SITE(29503), t46465, uint32_t(2)); }); });
(void)({ const Value t46468 = P14_23922; ({ const Value t46469[] = {listed({listed({listed({Value((-1.2)), Value(0.6)}), listed({Value((-1.2)), Value(1.7)}), listed({Value((-0.3)), Value(1.7)}), listed({Value((-0.3)), Value(0.6)})}), listed({listed({Value(0.3), Value(0.6)}), listed({Value(0.3), Value(1.1)}), listed({Value(1.1), Value(1.1)}), listed({Value(1.1), Value(0.6)})})}), ({ const Value t46470[] = {listed({Value(80.0), Value(84.0), Value(86.0)})}; call(mat5_23923, undefined, t46470, uint32_t(1)); }), Value(1.2)}; invoke(t46468, NM(205), SITE(29504), t46469, uint32_t(3)); }); });
(void)({ const Value t46471 = P14_23922; ({ const Value t46472[] = {Value((-2.2)), Value(0.6), Value(0.8), Value(1.0), ({ const Value t46473[] = {listed({Value(70.0), Value(72.0), Value(74.0)})}; call(mat5_23923, undefined, t46473, uint32_t(1)); })}; invoke(t46471, NM(204), SITE(29505), t46472, uint32_t(5)); }); });
(void)({ const Value t46474 = c2_23927; invoke(t46474, NM(132), SITE(29506), nullptr, uint32_t(0)); });
(void)({ const Value t46475 = c2_23927; ({ const Value t46476[] = {({ const Value t46477 = P14_23922; ({ const Value t46478[] = {Value((-2.3))}; invoke(t46477, NM(76), SITE(29507), t46478, uint32_t(1)); }); }), ({ const Value t46479 = P14_23922; ({ const Value t46480[] = {Value(1.7)}; invoke(t46479, NM(198), SITE(29508), t46480, uint32_t(1)); }); }), Value((0.26 * num(get(P14_23922, NM(191), SITE(29509))))), Value((1.12 * num(get(P14_23922, NM(191), SITE(29510))))), Value(0.0), Value(0.0), Value(G.TAU39_2141)}; invoke(t46475, NM(133), SITE(29511), t46476, uint32_t(7)); }); });
(void)({ const Value t46481 = get(P14_23922, NM(196), SITE(29512)); set(c2_23927, NM(131), t46481, SITE(29513)); t46481; });
(void)({ const Value t46487 = ({ const Value t46482[] = {({ const Value t46483 = K_23921; ({ const Value t46484[] = {({ const Value t46485 = get(K_23921, NM(190), SITE(29514)); ({ const Value t46486[] = {listed({Value(200.0), Value(204.0), Value(204.0)})}; invoke(t46485, NM(229), SITE(29515), t46486, uint32_t(1)); }); }), get(get(K_23921, NM(190), SITE(29516)), NM(62), SITE(29517)), Value(0.1)}; invoke(t46483, NM(189), SITE(29518), t46484, uint32_t(3)); }); }), Value((on13_23926 ? 0.5 : 0.18))}; call(css11_23928, undefined, t46482, uint32_t(2)); }); set(c2_23927, NM(49), t46487, SITE(29519)); t46487; });
(void)({ const Value t46488 = c2_23927; invoke(t46488, NM(134), SITE(29520), nullptr, uint32_t(0)); });
(void)({ const Value t46489 = c2_23927; invoke(t46489, NM(136), SITE(29521), nullptr, uint32_t(0)); });
if (!on13_23926) {
(void)({ const Value t46490 = P14_23922; ({ const Value t46491[] = {listed({listed({listed({Value((-2.3)), Value(0.7)}), listed({Value((-2.3)), Value(2.7)})})}), ({ const Value t46492[] = {listed({Value(150.0), Value(110.0), Value(74.0)})}; call(mat5_23923, undefined, t46492, uint32_t(1)); }), Value(1.4)}; invoke(t46490, NM(205), SITE(29522), t46491, uint32_t(3)); }); });
}
(void)({ const Value t46493 = P14_23922; ({ const Value t46494[] = {listed({listed({Value((-2.9)), Value(0.9)}), listed({Value((-3.2)), Value(0.9)}), listed({Value((-3.2)), Value(2.5)}), listed({Value((-2.9)), Value(2.5)})}), ({ const Value t46495[] = {listed({Value(210.0), Value(84.0), Value(72.0)})}; call(mat5_23923, undefined, t46495, uint32_t(1)); })}; invoke(t46493, NM(203), SITE(29523), t46494, uint32_t(2)); }); });
if (on13_23926) {
{
(void)({ const Value t46496 = P14_23922; ({ const Value t46497[] = {Value((-0.7)), Value(2.5), Value(0.15), ({ const Value t46498[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_23923, undefined, t46498, uint32_t(1)); }), Value(false)}; invoke(t46496, NM(207), SITE(29524), t46497, uint32_t(5)); }); });
(void)({ const Value t46499 = P14_23922; ({ const Value t46500[] = {Value((-0.95)), Value(1.7), Value(0.5), Value(0.7), ({ const Value t46501[] = {listed({Value(70.0), Value(96.0), Value(84.0)})}; call(mat5_23923, undefined, t46501, uint32_t(1)); }), Value(false)}; invoke(t46499, NM(204), SITE(29525), t46500, uint32_t(6)); }); });
for (Walk t46502(listed({Value(0.55), Value(0.95)})); t46502.next();) { Value x_23930 = t46502.now();
{
(void)({ const Value t46503 = P14_23922; ({ const Value t46504[] = {x_23930, Value(1.85), Value(0.14), ({ const Value t46505[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_23923, undefined, t46505, uint32_t(1)); }), Value(false)}; invoke(t46503, NM(207), SITE(29526), t46504, uint32_t(5)); }); });
(void)({ const Value t46506 = P14_23922; ({ const Value t46507[] = {Value((num(x_23930) - 0.18)), Value(1.1), Value(0.36), Value(0.62), ({ const Value t46508[] = {({ Value t46509 = G.SHADE_2149; element(t46509, Jmod(num(add(seed2_23924, Value((less(x_23930, Value(0.6), 1) ? 1.0 : 0.0)))), 6.0)); })}; call(mat5_23923, undefined, t46508, uint32_t(1)); }), Value(false)}; invoke(t46506, NM(204), SITE(29527), t46507, uint32_t(6)); }); });
}
}
(void)({ const Value t46510 = P14_23922; ({ const Value t46511[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-6.0)), Value(1.7)}), listed({Value((-13.0)), Value(0.4)}), listed({Value((-13.0)), Value(0.0)})}), ({ const Value t46512[] = {({ const Value t46513 = K_23921; ({ const Value t46514[] = {get(get(K_23921, NM(190), SITE(29528)), NM(238), SITE(29529)), G.WHITE15_2142, Value((0.5 * num(get(get(K_23921, NM(190), SITE(29530)), NM(223), SITE(29531)))))}; invoke(t46513, NM(189), SITE(29532), t46514, uint32_t(3)); }); }), Value(0.5)}; call(css11_23928, undefined, t46512, uint32_t(2)); }), Value(false)}; invoke(t46510, NM(203), SITE(29533), t46511, uint32_t(3)); }); });
}
}
(void)({ run9_23925; undefined; });
(void)({ time_23929; undefined; });
return undefined;
}
// r 83610
Value f2926(Value n3_25257, Value Q_25236, double key7_25241, Box* i_25248) { Globals& G = *now_; 
return ({ const Value t49529[] = {add(get(Q_25236, NM(72), SITE(31345)), Value(key7_25241)), add(Value(7320.0), n3_25257), i_25248->v}; call(G.hash_29, undefined, t49529, uint32_t(3)); });
}
Value w2926(const Call& c) { (void)c; const Value Q_25236 = c.fn->held_()[0]; const double key7_25241 = num(c.fn->held_()[1]); Box* i_25248 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2926(c[0], Q_25236, key7_25241, i_25248)); }
// function 83923
Value w2968(const Call& c) { (void)c;   const Value Q_25412 = c.fn->held_()[0];  Value q2_25427 = c[0]; 
return add(({ const Value t49964 = Q_25412; ({ const Value t49965[] = {q2_25427}; invoke(t49964, NM(336), SITE(31586), t49965, uint32_t(1)); }); }), Value(0.3));
}
// t 84375
Value f3016(Value q2_25729, Value K_25711, Value fog_25714, Value z_25713) { 
return ({ const Value t50778 = K_25711; ({ const Value t50779[] = {({ const Value t50780 = K_25711; ({ const Value t50781[] = {({ const Value t50782 = K_25711; ({ const Value t50783[] = {({ const Value t50784 = get(K_25711, NM(190), SITE(32013)); ({ const Value t50785[] = {q2_25729}; invoke(t50784, NM(229), SITE(32014), t50785, uint32_t(1)); }); }), get(get(K_25711, NM(190), SITE(32015)), NM(62), SITE(32016)), Value(0.1)}; invoke(t50782, NM(189), SITE(32017), t50783, uint32_t(3)); }); }), fog_25714, Value((num(z_25713) / 1100.0))}; invoke(t50780, NM(189), SITE(32018), t50781, uint32_t(3)); }); })}; invoke(t50778, NM(188), SITE(32019), t50779, uint32_t(1)); }); });
}
// lining 84639
Value f3040(Value K_25909, Value t_25910) { Globals& G = *now_; 
const Value t51253 = K_25909; needObject(t51253); Value c2_25911 = get(t51253, NM(99), SITE(32312)); Value PX_25912 = get(t51253, NM(260), SITE(32313)); Value PY_25913 = get(t51253, NM(261), SITE(32314)); Value world_25914 = get(t51253, NM(90), SITE(32315)); Value X02_25915 = get(t51253, NM(88), SITE(32316)); Value X12_25916 = get(t51253, NM(89), SITE(32317)); Value L2_25917 = get(t51253, NM(190), SITE(32318)); double a2_25918 = Jmax(num(add(get(t_25910, NM(81), SITE(32319)), Value(1.0))), num(X02_25915)); double b_25919 = Jmin((num(get(t_25910, NM(82), SITE(32320))) - 1.0), num(X12_25916));
if ((b_25919 <= a2_25918)) {
return undefined;
}
double z_25920 = 37.0; Value tone3_25921 = ({ Value t51255 = listed({listed({Value(240.0), Value(178.0), Value(84.0)}), listed({Value(206.0), Value(220.0), Value(224.0)}), listed({Value(170.0), Value(214.0), Value(226.0)})}); element(t51255, ({ const Value t51254 = get(t_25910, NM(1057), SITE(32321)); truthy(t51254) ? t51254 : Value(0.0); })); });
(void)({ const Value t51256 = c2_25911; invoke(t51256, NM(132), SITE(32322), nullptr, uint32_t(0)); });
{ double X_25930 = (std::floor((a2_25918 / 6.0)) * 6.0);
for (; (X_25930 <= b_25919); (void)(X_25930 = (X_25930 + 6.0))) {
{
if ((((X_25930 < a2_25918) || !f3042(X_25930, t_25910)) || !f3042((X_25930 + 6.0), t_25910))) {
continue;
}
Value xa_25931 = ({ const Value t51258[] = {Value(X_25930), Value(z_25920)}; call(PX_25912, undefined, t51258, uint32_t(2)); }); Value xb_25932 = ({ const Value t51259[] = {Value((X_25930 + 6.0)), Value(z_25920)}; call(PX_25912, undefined, t51259, uint32_t(2)); }); Value y02_25933 = ({ const Value t51260[] = {add(f3041(X_25930, world_25914), Value(6.1)), Value(z_25920)}; call(PY_25913, undefined, t51260, uint32_t(2)); }); Value y12_25934 = ({ const Value t51261[] = {f3041(X_25930, world_25914), Value(z_25920)}; call(PY_25913, undefined, t51261, uint32_t(2)); });
(void)({ const Value t51262 = c2_25911; ({ const Value t51263[] = {xa_25931, y02_25933, Value(((num(xb_25932) - num(xa_25931)) + 0.6)), Value((num(y12_25934) - num(y02_25933)))}; invoke(t51262, NM(227), SITE(32323), t51263, uint32_t(4)); }); });
}
} }
(void)({ const Value t51264 = f3044(listed({Value(70.0), Value(72.0), Value(78.0)}), K_25909); set(c2_25911, NM(49), t51264, SITE(32324)); t51264; });
(void)({ const Value t51265 = c2_25911; invoke(t51265, NM(134), SITE(32325), nullptr, uint32_t(0)); });
(void)({ const Value t51266 = c2_25911; invoke(t51266, NM(132), SITE(32326), nullptr, uint32_t(0)); });
for (Walk t51267(listed({Value(1.1), Value(4.6), Value(5.1)})); t51267.next();) { Value h4_25935 = t51267.now();
{ double X_25936 = (std::floor((a2_25918 / 6.0)) * 6.0);
for (; (X_25936 <= b_25919); (void)(X_25936 = (X_25936 + 6.0))) {
if ((((X_25936 >= a2_25918) && f3042(X_25936, t_25910)) && f3042((X_25936 + 6.0), t_25910))) {
{
(void)({ const Value t51269 = c2_25911; ({ const Value t51270[] = {({ const Value t51271[] = {Value(X_25936), Value(z_25920)}; call(PX_25912, undefined, t51271, uint32_t(2)); }), ({ const Value t51272[] = {add(f3041(X_25936, world_25914), h4_25935), Value(z_25920)}; call(PY_25913, undefined, t51272, uint32_t(2)); })}; invoke(t51269, NM(139), SITE(32327), t51270, uint32_t(2)); }); });
(void)({ const Value t51273 = c2_25911; ({ const Value t51274[] = {add(({ const Value t51275[] = {Value((X_25936 + 6.0)), Value(z_25920)}; call(PX_25912, undefined, t51275, uint32_t(2)); }), Value(0.5)), ({ const Value t51276[] = {add(f3041((X_25936 + 6.0), world_25914), h4_25935), Value(z_25920)}; call(PY_25913, undefined, t51276, uint32_t(2)); })}; invoke(t51273, NM(138), SITE(32328), t51274, uint32_t(2)); }); });
}
}
} }
}
(void)({ const Value t51277 = f3044(listed({Value(140.0), Value(142.0), Value(144.0)}), K_25909); set(c2_25911, NM(131), t51277, SITE(32329)); t51277; });
(void)({ const double t51278 = 1.2; set(c2_25911, NM(135), Value(t51278), SITE(32330)); t51278; });
(void)({ const Value t51279 = c2_25911; invoke(t51279, NM(136), SITE(32331), nullptr, uint32_t(0)); });
double calm2_25925 = (1.0 - (0.85 * num(({ const Value t51280[] = {Value((num(get(K_25909, NM(343), SITE(32332))) / 1.2))}; call(G.clamp_25, undefined, t51280, uint32_t(1)); }))));
if ((calm2_25925 > 0.1)) {
{
(void)({ const Value t51281 = c2_25911; invoke(t51281, NM(132), SITE(32333), nullptr, uint32_t(0)); });
{ double X_25937 = (std::ceil((a2_25918 / 12.0)) * 12.0);
for (; (X_25937 < b_25919); (void)(X_25937 = (X_25937 + 12.0))) {
{
if (!f3042(X_25937, t_25910)) {
continue;
}
(void)({ const Value t51283 = c2_25911; ({ const Value t51284[] = {({ const Value t51285[] = {Value(X_25937), Value(28.6)}; call(PX_25912, undefined, t51285, uint32_t(2)); }), ({ const Value t51286[] = {add(f3041(X_25937, world_25914), Value(6.2)), Value(28.6)}; call(PY_25913, undefined, t51286, uint32_t(2)); })}; invoke(t51283, NM(139), SITE(32334), t51284, uint32_t(2)); }); });
(void)({ const Value t51287 = c2_25911; ({ const Value t51288[] = {({ const Value t51289[] = {Value(X_25937), Value(z_25920)}; call(PX_25912, undefined, t51289, uint32_t(2)); }), ({ const Value t51290[] = {add(f3041(X_25937, world_25914), Value(6.1)), Value(z_25920)}; call(PY_25913, undefined, t51290, uint32_t(2)); })}; invoke(t51287, NM(138), SITE(32335), t51288, uint32_t(2)); }); });
(void)({ const Value t51291 = c2_25911; ({ const Value t51292[] = {({ const Value t51293[] = {Value(X_25937), Value(z_25920)}; call(PX_25912, undefined, t51293, uint32_t(2)); }), ({ const Value t51294[] = {f3041(X_25937, world_25914), Value(z_25920)}; call(PY_25913, undefined, t51294, uint32_t(2)); })}; invoke(t51291, NM(138), SITE(32336), t51292, uint32_t(2)); }); });
}
} }
(void)({ const Value t51297 = ({ const Value t51295 = K_25909; ({ const Value t51296[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), Value((0.8 * calm2_25925))}; invoke(t51295, NM(188), SITE(32337), t51296, uint32_t(2)); }); }); set(c2_25911, NM(131), t51297, SITE(32338)); t51297; });
(void)({ const double t51298 = 2.6; set(c2_25911, NM(135), Value(t51298), SITE(32339)); t51298; });
(void)({ const Value t51299 = c2_25911; invoke(t51299, NM(136), SITE(32340), nullptr, uint32_t(0)); });
(void)({ const Value t51302 = ({ const Value t51300 = K_25909; ({ const Value t51301[] = {tone3_25921, Value((0.22 * calm2_25925))}; invoke(t51300, NM(188), SITE(32341), t51301, uint32_t(2)); }); }); set(c2_25911, NM(131), t51302, SITE(32342)); t51302; });
(void)({ const double t51303 = 0.8; set(c2_25911, NM(135), Value(t51303), SITE(32343)); t51303; });
(void)({ const Value t51304 = c2_25911; invoke(t51304, NM(136), SITE(32344), nullptr, uint32_t(0)); });
}
}
{ double X_25938 = (std::ceil((a2_25918 / 96.0)) * 96.0);
for (; (X_25938 < b_25919); (void)(X_25938 = (X_25938 + 96.0))) {
{
if ((!f3042((X_25938 - 4.0), t_25910) || !f3042((X_25938 + 4.0), t_25910))) {
continue;
}
double m3_25939 = ({ Value t51306 = get(K_25909, NM(154), SITE(32345)); (num(t51306) / num(add(Value(z_25920), get(K_25909, NM(249), SITE(32346))))); }); Value Q_25940 = ({ const Value t51307[] = {K_25909, ({ const Value t51308[] = {Value(X_25938), Value(z_25920)}; call(PX_25912, undefined, t51308, uint32_t(2)); }), ({ const Value t51309[] = {f3041(X_25938, world_25914), Value(z_25920)}; call(PY_25913, undefined, t51309, uint32_t(2)); }), Value(m3_25939), ({ const Value t51310 = K_25909; ({ const Value t51311[] = {listed({Value(20.0), Value(22.0), Value(26.0)}), Value(0.8)}; invoke(t51310, NM(188), SITE(32347), t51311, uint32_t(2)); }); })}; call(G.pen4_1916, undefined, t51307, uint32_t(5)); });
(void)({ const Value t51312 = Q_25940; ({ const Value t51313[] = {Value((-1.1)), Value(0.0), Value(2.2), Value(2.6), ({ const Value t51314 = K_25909; ({ const Value t51315[] = {listed({Value(22.0), Value(40.0), Value(34.0)})}; invoke(t51314, NM(188), SITE(32348), t51315, uint32_t(1)); }); })}; invoke(t51312, NM(204), SITE(32349), t51313, uint32_t(5)); }); });
(void)({ const Value t51316 = Q_25940; ({ const Value t51317[] = {Value((-0.8)), Value(2.7), Value(1.6), Value(0.5), ({ const Value t51318 = K_25909; ({ const Value t51319[] = {listed({Value(70.0), Value(226.0), Value(150.0)}), Value(0.95)}; invoke(t51318, NM(188), SITE(32350), t51319, uint32_t(2)); }); })}; invoke(t51316, NM(204), SITE(32351), t51317, uint32_t(5)); }); });
(void)({ const Value t51320[] = {K_25909, ({ const Value t51321 = Q_25940; ({ const Value t51322[] = {Value(0.0)}; invoke(t51321, NM(76), SITE(32352), t51322, uint32_t(1)); }); }), ({ const Value t51323 = Q_25940; ({ const Value t51324[] = {Value(2.4)}; invoke(t51323, NM(198), SITE(32353), t51324, uint32_t(1)); }); }), Value((3.4 * m3_25939)), listed({Value(80.0), Value(226.0), Value(150.0)}), Value(0.3)}; call(G.glow2_1917, undefined, t51320, uint32_t(6)); });
(void)({ const Value t51325 = Q_25940; ({ const Value t51326[] = {({ const Value t51328 = Value((({ double t51327 = X_25938; (t51327 - num(get(t_25910, NM(81), SITE(32354)))); }) / 1000.0)); ({ const Value t51329[] = {Value(1.0)}; invoke(t51328, NM(145), SITE(32355), t51329, uint32_t(1)); }); }), Value(3.0), Value(2.4), Value(1.0), ({ const Value t51330 = K_25909; ({ const Value t51331[] = {listed({Value(220.0), Value(224.0), Value(220.0)}), Value(0.75)}; invoke(t51330, NM(188), SITE(32356), t51331, uint32_t(2)); }); })}; invoke(t51325, NM(60), SITE(32357), t51326, uint32_t(5)); }); });
}
} }
(void)({ L2_25917; undefined; });
return undefined;
}
// extra 86514
Value f3157(Value K_26779, Value o_26780, Value z_26781, Value H5_26782) { Globals& G = *now_; 
const Value t53066 = K_26779; needObject(t53066); Value c2_26783 = get(t53066, NM(99), SITE(33443)); Value L2_26784 = get(t53066, NM(190), SITE(33444)); Value time_26785 = get(t53066, NM(94), SITE(33445)); double m3_26786 = ({ Value t53067 = get(K_26779, NM(154), SITE(33446)); (num(t53067) / num(add(z_26781, get(K_26779, NM(249), SITE(33447))))); });
if ((m3_26786 < 5.0)) {
return undefined;
}
if (equal(get(o_26780, NM(107), SITE(33448)), TX(2050))) {
{
Value x_26788 = ({ const Value t53068 = K_26779; ({ const Value t53069[] = {get(o_26780, NM(81), SITE(33449)), z_26781}; invoke(t53068, NM(260), SITE(33450), t53069, uint32_t(2)); }); }); Value y_26789 = ({ const Value t53070 = K_26779; ({ const Value t53071[] = {({ const Value t53072[] = {get(o_26780, NM(81), SITE(33451))}; call(H5_26782, undefined, t53072, uint32_t(1)); }), z_26781}; invoke(t53070, NM(261), SITE(33452), t53071, uint32_t(2)); }); }); double a2_26790 = (0.55 + (0.25 * std::sin(num(({ double t53074 = (num(time_26785) * 1.3); add(Value(t53074), ({ const Value t53073 = get(o_26780, NM(1), SITE(33453)); truthy(t53073) ? t53073 : Value(0.0); })); })))));
(void)({ const Value t53075 = c2_26783; invoke(t53075, NM(54), SITE(33454), nullptr, uint32_t(0)); });
(void)({ const Value t53076 = c2_26783; ({ const Value t53077[] = {x_26788, y_26789}; invoke(t53076, NM(153), SITE(33455), t53077, uint32_t(2)); }); });
(void)({ const Value t53078 = c2_26783; ({ const Value t53079[] = {Value(1.0), Value(0.16)}; invoke(t53078, NM(128), SITE(33456), t53079, uint32_t(2)); }); });
(void)({ const Value t53080[] = {K_26779, Value(0.0), Value(0.0), Value((3.4 * m3_26786)), listed({Value(150.0), Value(214.0), Value(255.0)}), Value((((0.34 + (0.4 * num(get(L2_26784, NM(179), SITE(33457))))) * a2_26790) + 0.12))}; call(G.glow2_1917, undefined, t53080, uint32_t(6)); });
(void)({ const Value t53081 = c2_26783; invoke(t53081, NM(61), SITE(33458), nullptr, uint32_t(0)); });
(void)f2250(K_26779, o_26780, z_26781, H5_26782, 0.0, Value(function(w3158, "", 1, {K_26779, Value(a2_26790), Value(m3_26786)}, 2)));
return undefined;
}
}
Value seats2_26787 = ({ Value t53082 = made(SHAPE(494), {row({-5.0, -4.2, -2.6, -1.1, -0.3, 0.3, 1.6, 3.1, 3.9}), listed({Value((-1.05)), Value(0.72)}), listed({Value((-5.2)), Value((-3.3)), Value((-1.5)), Value(0.2), Value(2.0)})}); element(t53082, get(o_26780, NM(107), SITE(33459))); });
if ((equal(get(o_26780, NM(107), SITE(33460)), TX(2051)) && less(get(L2_26784, NM(179), SITE(33461)), Value(0.05), 1))) {
(void)f2250(K_26779, o_26780, z_26781, H5_26782, 0.0, Value(function(w3159, "", 1, {K_26779, L2_26784}, 2)));
}
if (truthy(seats2_26787)) {
(void)f2250(K_26779, o_26780, z_26781, H5_26782, 0.0, Value(function(w3160, "", 2, {L2_26784, K_26779, o_26780, seats2_26787}, 2)));
}
if ((equal(get(o_26780, NM(107), SITE(33462)), TX(195)) || equal(get(o_26780, NM(107), SITE(33463)), TX(2052)))) {
{
Value x_26805 = ({ const Value t53083 = K_26779; ({ const Value t53084[] = {get(o_26780, NM(81), SITE(33464)), z_26781}; invoke(t53083, NM(260), SITE(33465), t53084, uint32_t(2)); }); }); Value y_26806 = ({ const Value t53085 = K_26779; ({ const Value t53086[] = {({ Value t53088 = ({ const Value t53087[] = {get(o_26780, NM(81), SITE(33466))}; call(H5_26782, undefined, t53087, uint32_t(1)); }); add(t53088, Value((equal(get(o_26780, NM(107), SITE(33467)), TX(195)) ? 3.5 : 2.3))); }), z_26781}; invoke(t53085, NM(261), SITE(33468), t53086, uint32_t(2)); }); });
if ((Jmod((num(time_26785) * 1.1), 1.0) < 0.4)) {
(void)({ const Value t53089[] = {K_26779, add(x_26805, Value((({ Value t53090 = get(o_26780, NM(85), SITE(33469)); (num(t53090) * (equal(get(o_26780, NM(107), SITE(33470)), TX(195)) ? 2.4 : 1.0)); }) * m3_26786))), y_26806, Value((2.6 * m3_26786)), listed({Value(255.0), Value(180.0), Value(70.0)}), Value((0.3 + (0.4 * num(get(L2_26784, NM(179), SITE(33471))))))}; call(G.glow2_1917, undefined, t53089, uint32_t(6)); });
}
}
}
(void)({ G.clamp_25; undefined; });
return undefined;
}
// function 89946
Value w3343(const Call& c) { (void)c;     Value e_28185 = c[0]; 
return listed({listed({Value(((-1.1) + (num(e_28185) * 0.7))), Value(0.0)}), listed({Value(((-0.4) + (num(e_28185) * 0.7))), Value(1.6)})});
}
// function 90500
Value w3393(const Call& c) { (void)c;   const double x_28523 = num(c.fn->held_()[0]); const double w_28524 = num(c.fn->held_()[1]); const double y_28532 = num(c.fn->held_()[2]);  Value __28537 = c[0]; Value e_28538 = c[1]; 
return listed({listed({Value(((x_28523 - (w_28524 * 0.43)) + ((num(e_28538) * w_28524) * 0.172))), Value(y_28532)}), listed({Value(((x_28523 - (w_28524 * 0.43)) + ((num(e_28538) * w_28524) * 0.172))), Value((y_28532 + (w_28524 * 0.13)))})});
}
// function 94962
Value w3508(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const Value stop2_29352 = c.fn->held_()[0];  Value t_29454 = c[0]; Value q2_29455 = c[1]; 
if ((equal(Value(kindOf(q2_29455)), TX(86)) && (equal(q2_29455, TX(2236)) || less(element(({ const Value t59672[] = {q2_29455}; call(G.colourOf_2871, undefined, t59672, uint32_t(1)); }), 1.0), Value(0.55), 0)))) {
(void)({ const Value t59673 = G.SOFT3_2869; ({ const Value t59674[] = {self}; invoke(t59673, NM(432), SITE(36962), t59674, uint32_t(1)); }); });
}
(void)({ const Value t59675 = stop2_29352; ({ const Value t59676[] = {self, t_29454, q2_29455}; invoke(t59675, NM(272), SITE(36963), t59676, uint32_t(3)); }); });
return undefined;
}
// strip4 95503
Value f3522(Value o0_29571, double h0_29572, Value o1_29573, double h1_29574, Value c2_29575, double k_29576, Value L2_29539, Value p_29568, Value q2_29569, Value out7_29540) { if (missing(k_29576)) k_29576 = 3.0; 
return ({ const Value t59880 = L2_29539; ({ const Value t59881[] = {f3518(p_29568, ({ const Value t59882[] = {p_29568}; call(o0_29571, undefined, t59882, uint32_t(1)); }), h0_29572, out7_29540), f3518(q2_29569, ({ const Value t59883[] = {q2_29569}; call(o0_29571, undefined, t59883, uint32_t(1)); }), h0_29572, out7_29540), f3518(q2_29569, ({ const Value t59884[] = {q2_29569}; call(o1_29573, undefined, t59884, uint32_t(1)); }), h1_29574, out7_29540), f3518(p_29568, ({ const Value t59885[] = {p_29568}; call(o1_29573, undefined, t59885, uint32_t(1)); }), h1_29574, out7_29540), c2_29575, Value(k_29576)}; invoke(t59880, NM(1588), SITE(37041), t59881, uint32_t(6)); }); });
}
// W6 95513
Value f3529(double o0_29588, double h0_29589, Value o1_29590, double h1_29591, double h22_29592, double h32_29593, Value c2_29594, Value L2_29539, Value p_29584, Value out7_29540) { 
return ({ const Value t59886 = L2_29539; ({ const Value t59887[] = {f3518(p_29584, Value(o0_29588), h0_29589, out7_29540), f3518(p_29584, o1_29590, h1_29591, out7_29540), f3518(p_29584, o1_29590, h22_29592, out7_29540), f3518(p_29584, Value(o0_29588), h32_29593, out7_29540), c2_29594, Value(3.0)}; invoke(t59886, NM(1588), SITE(37042), t59887, uint32_t(6)); }); });
}
// function 97732
Value w3566(const Call& c) { (void)c;   const Value r_29941 = c.fn->held_()[0];  const Value t60692 = listOf(c[0]); Value x_29949 = element(t60692, 0.0); Value y_29950 = element(t60692, 1.0); 
return Value((((less(x_29949, get(r_29941, NM(297), SITE(37598)), 1) && less(x_29949, get(r_29941, NM(597), SITE(37599)), 0)) && less(y_29950, Value((num(get(r_29941, NM(598), SITE(37600))) - 0.1)), 1)) && less(y_29950, get(r_29941, NM(599), SITE(37601)), 0)));
}
// function 98207
Value w3608(const Call& c) { (void)c;     Value y_30161 = c[0]; Value i_30162 = c[1]; Value l_30163 = c[2]; 
return Value((!truthy(i_30162) || ((num(y_30161) - num(element(l_30163, (num(i_30162) - 1.0)))) > 0.12)));
}
// function 98257
Value w3622(const Call& c) { (void)c;     Value v_30249 = c[0]; 
return Value((Jround((num(v_30249) * 20.0)) / 20.0));
}
// function 98432
Value w3669(const Call& c) { (void)c;     Value m3_30451 = c[0]; 
return made(SHAPE(558), {m3_30451, f3666(get(m3_30451, NM(156), SITE(38450))), get(m3_30451, NM(423), SITE(38451))});
}
// loose 98512
Value f3684(Value c2_30509, Value card2_30510, Value f3_30511, Value sheet9_30512, Value hint3_30513) { Globals& G = *now_; if (missing(hint3_30513)) hint3_30513 = Value(object()); 
if (truthy(get(hint3_30513, NM(240), SITE(38528)))) {
return Value(array());
}
double W6_30514 = ({ Value t61648 = get(card2_30510, NM(597), SITE(38529)); (num(t61648) - num(get(card2_30510, NM(297), SITE(38530)))); }); double H5_30515 = ({ Value t61649 = get(card2_30510, NM(599), SITE(38531)); (num(t61649) - num(get(card2_30510, NM(598), SITE(38532)))); }); double k_30516 = Jmin(Jmin((420.0 / W6_30514), (320.0 / H5_30515)), 12.0); double w_30517 = std::ceil((W6_30514 * k_30516)); double h4_30518 = std::ceil((H5_30515 * k_30516)); Value g_30519 = ({ const Value t61650[] = {Value(w_30517), Value(h4_30518)}; call(sheet9_30512, undefined, t61650, uint32_t(2)); });
(void)({ const Value t61651 = g_30519; ({ const Value t61652[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t61651, NM(1008), SITE(38533), t61652, uint32_t(6)); }); });
(void)({ const Value t61653 = TX(2245); set(g_30519, NM(273), t61653, SITE(38534)); t61653; });
(void)({ const Value t61654 = g_30519; ({ const Value t61655[] = {get(c2_30509, NM(1461), SITE(38535)), Value(0.0), Value(0.0), Value(w_30517), Value(h4_30518)}; invoke(t61654, NM(152), SITE(38536), t61655, uint32_t(5)); }); });
(void)({ const Value t61656 = TX(2246); set(g_30519, NM(273), t61656, SITE(38537)); t61656; });
(void)({ const double t61658 = Jmax(Jmax(4.5, (0.55 * k_30516)), ((3.0 / num(({ const Value t61657 = get(card2_30510, NM(1651), SITE(38538)); truthy(t61657) ? t61657 : Value(9.0); }))) * k_30516)); set(g_30519, NM(135), Value(t61658), SITE(38539)); t61658; });
(void)({ const Value t61659 = TX(70); set(g_30519, NM(129), t61659, SITE(38540)); t61659; });
(void)({ const Value t61661 = ({ const Value t61660 = TX(2247); set(g_30519, NM(131), t61660, SITE(38541)); t61660; }); set(g_30519, NM(49), t61661, SITE(38542)); t61661; });
Value line8_30520 = get(g_30519, NM(135), SITE(38543));
for (Walk t61662(get(f3_30511, NM(156), SITE(38544))); t61662.next();) { Value s2_30530 = t61662.now();
for (Walk t61663(listed({listed({get(s2_30530, NM(571), SITE(38545)), get(s2_30530, NM(40), SITE(38546))}), listed({({ Value t61666; t61666 = ({ const Value t61667 = get(s2_30530, NM(209), SITE(38547)); if (t61667.none()) goto L61665; get(t61667, NM(571), SITE(38548)); }); L61665: t61666; }), ({ Value t61669; t61669 = ({ const Value t61670 = get(s2_30530, NM(209), SITE(38549)); if (t61670.none()) goto L61668; get(t61670, NM(40), SITE(38550)); }); L61668: t61669; })}), listed({({ Value t61672; t61672 = ({ const Value t61673 = get(s2_30530, NM(1175), SITE(38551)); if (t61673.none()) goto L61671; get(t61673, NM(571), SITE(38552)); }); L61671: t61672; }), ({ Value t61675; t61675 = ({ const Value t61676 = get(s2_30530, NM(1175), SITE(38553)); if (t61676.none()) goto L61674; get(t61676, NM(40), SITE(38554)); }); L61674: t61675; })})})); t61663.next();) { const Value t61664 = listOf(t61663.now()); Value p_30531 = element(t61664, 0.0); Value r_30532 = element(t61664, 1.0);
if (truthy(p_30531)) {
{
(void)({ const Value t61677 = (truthy(r_30532) ? Value(Jmax(num(line8_30520), ((0.06 * num(get(s2_30530, NM(32), SITE(38555)))) * k_30516))) : line8_30520); set(g_30519, NM(135), t61677, SITE(38556)); t61677; });
(void)({ const Value t61678 = g_30519; invoke(t61678, NM(132), SITE(38557), nullptr, uint32_t(0)); });
(void)({ const Value t61679 = p_30531; ({ const Value t61680[] = {Value(function(w3685, "", 2, {g_30519, card2_30510, Value(k_30516)}, 2))}; invoke(t61679, NM(12), SITE(38558), t61680, uint32_t(1)); }); });
(void)({ const Value t61681 = g_30519; invoke(t61681, NM(137), SITE(38559), nullptr, uint32_t(0)); });
(void)({ const Value t61682 = g_30519; invoke(t61682, NM(134), SITE(38560), nullptr, uint32_t(0)); });
(void)({ const Value t61683 = g_30519; invoke(t61683, NM(136), SITE(38561), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t61684 = TX(98); set(g_30519, NM(273), t61684, SITE(38562)); t61684; });
Value d_30521 = get(({ const Value t61685 = g_30519; ({ const Value t61686[] = {Value(0.0), Value(0.0), Value(w_30517), Value(h4_30518)}; invoke(t61685, NM(1009), SITE(38563), t61686, uint32_t(4)); }); }), NM(594), SITE(38564)); double q2_30522 = 4.0; double nx_30523 = std::ceil((w_30517 / q2_30522)); double ny_30524 = std::ceil((h4_30518 / q2_30522)); Value on13_30525 = ({ const Value t61687[] = {Value((nx_30523 * ny_30524))}; construct(global(NM(1144), SITE(38565)), t61687, uint32_t(1)); });
{ double y_30536 = 0.0;
for (; (y_30536 < h4_30518); (y_30536 = (y_30536 + 1.0))) {
{ double x_30537 = 0.0;
for (; (x_30537 < w_30517); (x_30537 = (x_30537 + 1.0))) {
if (less(element(d_30521, ((({ double t61690 = (y_30536 * w_30517); (t61690 + x_30537); }) * 4.0) + 3.0)), Value(26.0), 1)) {
(void)({ const double t61692 = 1.0; put(on13_30525, Value(({ double t61691 = (double(i32((y_30536 / q2_30522)) | i32(0.0)) * nx_30523); (t61691 + double(i32((x_30537 / q2_30522)) | i32(0.0))); })), Value(t61692)); t61692; });
}
} }
} }
Value id_30526 = ({ const Value t61693[] = {Value((nx_30523 * ny_30524))}; construct(global(NM(1104), SITE(38566)), t61693, uint32_t(1)); }); Value out7_30527 = Value(array()); Value lumps_30528 = Value(array());
double n3_30529 = 0.0;
{ double i_30538 = 0.0;
for (; ({ double t61695 = i_30538; less(Value(t61695), lengthOf(on13_30525, SITE(38567)), 0); }); (i_30538 = (i_30538 + 1.0))) {
{
if (truthy(({ const bool t61696 = !truthy(element(on13_30525, i_30538)); t61696 ? Value(t61696) : element(id_30526, i_30538); }))) {
continue;
}
Value st4_30539 = listed({Value(i_30538)}); Value l_30540 = Value(array());
(void)({ double t61698 = i_30538; ({ const double t61697 = (n3_30529 = (n3_30529 + 1.0)); put(id_30526, Value(t61698), Value(t61697)); t61697; }); });
while (truthy(lengthOf(st4_30539, SITE(38568)))) {
{
Value e_30560 = ({ const Value t61699 = st4_30539; invoke(t61699, NM(178), SITE(38569), nullptr, uint32_t(0)); }); double x_30561 = Jmod(num(e_30560), nx_30523); double y_30562 = double(i32((num(e_30560) / nx_30523)) | i32(0.0));
(void)({ const Value t61700 = l_30540; ({ const Value t61701[] = {e_30560}; invoke(t61700, NM(5), SITE(38570), t61701, uint32_t(1)); }); });
{ double dy_30563 = (-1.0);
for (; (dy_30563 < 2.0); (dy_30563 = (dy_30563 + 1.0))) {
{ double dx_30564 = (-1.0);
for (; (dx_30564 < 2.0); (dx_30564 = (dx_30564 + 1.0))) {
{
double X_30565 = (x_30561 + dx_30564); double Y2_30566 = (y_30562 + dy_30563);
if (((((X_30565 < 0.0) || (Y2_30566 < 0.0)) || (X_30565 >= nx_30523)) || (Y2_30566 >= ny_30524))) {
continue;
}
double o_30567 = ((Y2_30566 * nx_30523) + X_30565);
if (truthy(({ const Value t61704 = element(on13_30525, o_30567); !truthy(t61704) ? t61704 : Value(!truthy(element(id_30526, o_30567))); }))) {
{
(void)({ const double t61705 = n3_30529; put(id_30526, Value(o_30567), Value(t61705)); t61705; });
(void)({ const Value t61706 = st4_30539; ({ const Value t61707[] = {Value(o_30567)}; invoke(t61706, NM(5), SITE(38571), t61707, uint32_t(1)); }); });
}
}
}
} }
} }
}
}
Box* x02_30541 = box(Value(nx_30523)); Box* x12_30542 = box(Value(0.0)); Box* y02_30543 = box(Value(ny_30524)); Box* y12_30544 = box(Value(0.0));
for (Walk t61708(l_30540); t61708.next();) { Value e_30568 = t61708.now();
{
double x_30569 = Jmod(num(e_30568), nx_30523); double y_30570 = double(i32((num(e_30568) / nx_30523)) | i32(0.0));
(void)(x02_30541->v = Value(Jmin(num(x02_30541->v), x_30569)));
(void)(x12_30542->v = Value(Jmax(num(x12_30542->v), (x_30569 + 1.0))));
(void)(y02_30543->v = Value(Jmin(num(y02_30543->v), y_30570)));
(void)(y12_30544->v = Value(Jmax(num(y12_30544->v), (y_30570 + 1.0))));
}
}
double low9_30547 = f3687(num(y12_30544->v), card2_30510, q2_30522, k_30516); double top2_30548 = f3687(num(y02_30543->v), card2_30510, q2_30522, k_30516); double wide3_30549 = ({ Value t61709 = f3686(x12_30542->v, card2_30510, q2_30522, k_30516); (num(t61709) - num(f3686(x02_30541->v, card2_30510, q2_30522, k_30516))); });
if (((top2_30548 < 0.45) || ((((top2_30548 - low9_30547) * wide3_30549) < 0.12) && less(lengthOf(l_30540, SITE(38572)), Value(2.0), 0)))) {
continue;
}
Value b_30550 = Value(0.0);
double mid6_30551 = (num(({ Value t61710 = f3686(x02_30541->v, card2_30510, q2_30522, k_30516); add(t61710, f3686(x12_30542->v, card2_30510, q2_30522, k_30516)); })) / 2.0);
if ((low9_30547 < 1.4)) {
{
(void)(b_30550 = Value((num(({ const Value t61711 = global(NM(39), SITE(38573)); ({ Arr* t61712 = array(2); t61712->push(Value(0.0)); spread(t61712, ({ const Value t61715 = ({ const Value t61713 = get(f3_30511, NM(156), SITE(38574)); ({ const Value t61714[] = {Value(function(w3688, "", 1, {Value(reinterpret_cast<uint64_t>(x02_30541), 0), Value(reinterpret_cast<uint64_t>(x12_30542), 0), card2_30510, Value(q2_30522), Value(k_30516)}, 2))}; invoke(t61713, NM(4), SITE(38575), t61714, uint32_t(1)); }); }); ({ const Value t61716[] = {Value(function(w3689, "", 1, {}, 2))}; invoke(t61715, NM(41), SITE(38576), t61716, uint32_t(1)); }); })); const Value t61712r = invoke(t61711, NM(251), SITE(38577), t61712->a, uint32_t(t61712->n)); keep(t61712); t61712r; }); })) - 0.12)));
}
} else {
{
Value t_30575 = Value((-9.0));
for (Walk t61717(get(f3_30511, NM(156), SITE(38578))); t61717.next();) { Value s2_30576 = t61717.now();
{
Value y_30577 = (truthy(get(s2_30576, NM(209), SITE(38582))) ? get(get(s2_30576, NM(209), SITE(38579)), NM(599), SITE(38580)) : get(s2_30576, NM(599), SITE(38581)));
if (((((mid6_30551 > (num(get(s2_30576, NM(297), SITE(38583))) - 0.5)) && less(Value(mid6_30551), add(get(s2_30576, NM(597), SITE(38584)), Value(0.5)), 0)) && less(y_30577, t_30575, 1)) && less(Value(low9_30547), get(s2_30576, NM(598), SITE(38585)), 1))) {
{
(void)(t_30575 = y_30577);
(void)(b_30550 = (((equal(get(s2_30576, NM(9), SITE(38588)), TX(2243)) || equal(get(s2_30576, NM(9), SITE(38589)), TX(1711))) || ((low9_30547 > (num(y_30577) - 0.7)) && !equal(get(s2_30576, NM(9), SITE(38590)), TX(2244)))) ? ({ Value t61718 = get(s2_30576, NM(169), SITE(38586)); add(t61718, Value((num(get(s2_30576, NM(827), SITE(38587))) / 2.0))); }) : Value((num(({ const Value t61719[] = {s2_30576, Value(low9_30547)}; call(G.lean2_2992, undefined, t61719, uint32_t(2)); })) - 0.1))));
}
}
}
}
}
}
bool thick_30552 = (({ Value t61723 = lengthOf(l_30540, SITE(38591)); (num(t61723) / ({ double t61722 = ({ Value t61720 = x12_30542->v; (num(t61720) - num(x02_30541->v)); }); (t61722 * ({ Value t61721 = y12_30544->v; (num(t61721) - num(y02_30543->v)); })); })); }) > 0.42); Value plant4_30553 = ({ const Value t61724 = Value(function(w3690, "", 0, {Value(nx_30523), Value(reinterpret_cast<uint64_t>(y12_30544), 0), Value(reinterpret_cast<uint64_t>(y02_30543), 0), l_30540}, 2)); call(t61724, undefined, nullptr, uint32_t(0)); }); Value twin_30554 = ((((((((!truthy(get(hint3_30513, NM(1652), SITE(38592))) && !thick_30552) && !truthy(plant4_30553)) && (wide3_30549 > (0.42 * (top2_30548 - low9_30547)))) && (low9_30547 < 1.4)) && ((top2_30548 - low9_30547) > 9.0)) && (wide3_30549 > 5.0)) && (wide3_30549 < (6.0 * (top2_30548 - low9_30547)))) ? ({ const Value t61725[] = {Value((0.2 * wide3_30549)), Value(1.6), Value(9.0)}; call(G.clamp_25, undefined, t61725, uint32_t(3)); }) : Value(0.0)); Value leafy_30555 = ({ const Value t61729 = ({ const Value t61728 = ({ const Value t61727 = ({ const bool t61726 = thick_30552; t61726 ? Value(t61726) : plant4_30553; }); !truthy(t61727) ? t61727 : Value((low9_30547 < 1.4)); }); !truthy(t61728) ? t61728 : Value((wide3_30549 < 15.0)); }); !truthy(t61729) ? t61729 : Value((top2_30548 > 0.8)); }); bool turn4_30556 = (((!truthy(twin_30554) && !truthy(leafy_30555)) && ((top2_30548 - low9_30547) > 3.5)) && (wide3_30549 < (0.42 * (top2_30548 - low9_30547)))); Value row7_30557 = construct(global(NM(369), SITE(38593)), nullptr, uint32_t(0)); Value from3_30558 = lengthOf(out7_30527, SITE(38594));
for (Walk t61730(l_30540); t61730.next();) { Value e_30586 = t61730.now();
{
double y_30587 = double(i32((num(e_30586) / nx_30523)) | i32(0.0));
(void)({ const Value t61738 = ({ const Value t61737 = ({ const Value t61731 = row7_30557; ({ const Value t61732[] = {Value(y_30587)}; invoke(t61731, NM(147), SITE(38595), t61732, uint32_t(1)); }); }); truthy(t61737) ? t61737 : ({ const Value t61735 = ({ const Value t61733 = row7_30557; ({ const Value t61734[] = {Value(y_30587), Value(array())}; invoke(t61733, NM(150), SITE(38596), t61734, uint32_t(2)); }); }); ({ const Value t61736[] = {Value(y_30587)}; invoke(t61735, NM(147), SITE(38597), t61736, uint32_t(1)); }); }); }); ({ const Value t61739[] = {Value(Jmod(num(e_30586), nx_30523))}; invoke(t61738, NM(5), SITE(38598), t61739, uint32_t(1)); }); });
}
}
Value open10_30559 = Value(array());
{ double y_30588 = num(y02_30543->v);
for (; ({ double t61741 = y_30588; less(Value(t61741), y12_30544->v, 2); }); (y_30588 = (y_30588 + 1.0))) {
{
Value xs_30589 = ({ const Value t61745 = ({ const Value t61744 = ({ const Value t61742 = row7_30557; ({ const Value t61743[] = {Value(y_30588)}; invoke(t61742, NM(147), SITE(38599), t61743, uint32_t(1)); }); }); truthy(t61744) ? t61744 : Value(array()); }); ({ const Value t61746[] = {Value(function(w3691, "", 2, {}, 2))}; invoke(t61745, NM(21), SITE(38600), t61746, uint32_t(1)); }); }); Value runs4_30590 = Value(array());
for (Walk t61747(xs_30589); t61747.next();) { Value x_30594 = t61747.now();
{
Value r_30595 = element(runs4_30590, (num(lengthOf(runs4_30590, SITE(38601))) - 1.0));
if (truthy(({ const Value t61748 = r_30595; !truthy(t61748) ? t61748 : Value(less(x_30594, add(element(r_30595, 1.0), Value(1.0)), 2)); }))) {
(void)({ const Value t61749 = add(x_30594, Value(1.0)); put(r_30595, Value(1.0), t61749); t61749; });
} else {
(void)({ const Value t61750 = runs4_30590; ({ const Value t61751[] = {listed({x_30594, add(x_30594, Value(1.0))})}; invoke(t61750, NM(5), SITE(38602), t61751, uint32_t(1)); }); });
}
}
}
Value next3_30591 = Value(array());
for (Walk t61752(runs4_30590); t61752.next();) { Value r_30596 = t61752.now();
{
Value i2_30597 = ({ const Value t61753 = open10_30559; ({ const Value t61754[] = {Value(function(w3692, "", 1, {r_30596}, 2))}; invoke(t61753, NM(475), SITE(38603), t61754, uint32_t(1)); }); });
if (less(i2_30597, Value(0.0), 3)) {
(void)({ const Value t61755 = next3_30591; ({ const Value t61756[] = {element(({ const Value t61757 = open10_30559; ({ const Value t61758[] = {i2_30597, Value(1.0)}; invoke(t61757, NM(284), SITE(38604), t61758, uint32_t(2)); }); }), 0.0)}; invoke(t61755, NM(5), SITE(38605), t61756, uint32_t(1)); }); });
} else {
(void)({ const Value t61759 = next3_30591; ({ const Value t61760[] = {listed({element(r_30596, 0.0), element(r_30596, 1.0), Value(y_30588)})}; invoke(t61759, NM(5), SITE(38606), t61760, uint32_t(1)); }); });
}
}
}
for (Walk t61761(open10_30559); t61761.next();) { Value o_30599 = t61761.now();
(void)({ const Value t61762 = out7_30527; ({ const Value t61763[] = {listed({f3686(element(o_30599, 0.0), card2_30510, q2_30522, k_30516), Value(f3687((y_30588 + 0.2), card2_30510, q2_30522, k_30516)), f3686(element(o_30599, 1.0), card2_30510, q2_30522, k_30516), Value(f3687((num(element(o_30599, 2.0)) - 0.2), card2_30510, q2_30522, k_30516)), b_30550, (truthy(({ const bool t61764 = turn4_30556; t61764 ? Value(t61764) : leafy_30555; })) ? Value(mid6_30551) : null), Value((low9_30547 < 1.4)), leafy_30555})}; invoke(t61762, NM(5), SITE(38607), t61763, uint32_t(1)); }); });
if (truthy(twin_30554)) { (void)({ const Value t61765 = out7_30527; ({ const Value t61766[] = {listed({f3686(element(o_30599, 0.0), card2_30510, q2_30522, k_30516), Value(f3687((y_30588 + 0.2), card2_30510, q2_30522, k_30516)), f3686(element(o_30599, 1.0), card2_30510, q2_30522, k_30516), Value(f3687((num(element(o_30599, 2.0)) - 0.2), card2_30510, q2_30522, k_30516)), add(b_30550, twin_30554), null, Value(true)})}; invoke(t61765, NM(5), SITE(38608), t61766, uint32_t(1)); }); });
 }
}
(void)(open10_30559 = next3_30591);
}
} }
(void)({ const Value t61767 = lumps_30528; ({ const Value t61768[] = {made(SHAPE(559), {({ const Value t61769 = out7_30527; ({ const Value t61770[] = {from3_30558}; invoke(t61769, NM(187), SITE(38609), t61770, uint32_t(1)); }); }), b_30550, Value((low9_30547 < 1.4))})}; invoke(t61767, NM(5), SITE(38610), t61768, uint32_t(1)); }); });
}
} }
(void)f3663(f3_30511, lumps_30528, ((((num(line8_30520) / 2.0) / k_30516) + ((1.5 * q2_30522) / k_30516)) + 0.1), ((2.2 * q2_30522) / k_30516));
return out7_30527;
}
// function 98577
Value w3690(const Call& c) { (void)c;   const double nx_30523 = num(c.fn->held_()[0]); Box* y12_30544 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y02_30543 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value l_30540 = c.fn->held_()[3];   
double a2_30578 = nx_30523; double b2_30579 = 0.0; double u_30580 = nx_30523; double v_30581 = 0.0;
double h5_30582 = ({ Value t61777 = y12_30544->v; (num(t61777) - num(y02_30543->v)); });
for (Walk t61778(l_30540); t61778.next();) { Value e_30583 = t61778.now();
{
double x_30584 = Jmod(num(e_30583), nx_30523); double y_30585 = double(i32((num(e_30583) / nx_30523)) | i32(0.0));
if (less(Value(y_30585), add(y02_30543->v, Value((h5_30582 * 0.68))), 1)) {
{
(void)(a2_30578 = Jmin(a2_30578, x_30584));
(void)(b2_30579 = Jmax(b2_30579, (x_30584 + 1.0)));
}
}
if (less(Value(y_30585), add(y02_30543->v, Value((h5_30582 * 0.4))), 0)) {
{
(void)(u_30580 = Jmin(u_30580, x_30584));
(void)(v_30581 = Jmax(v_30581, (x_30584 + 1.0)));
}
}
}
}
return Value(({ double t61781 = ({ double t61779 = b2_30579; (t61779 - a2_30578); }); (t61781 < (0.42 * ({ double t61780 = v_30581; (t61780 - u_30580); }))); }));
}
// land 98716
Value f3703(Value x_30677, Value b_30678, Value swim2_30623, Value i_30619, double lat2_30641, Value sc_30618, Value out7_30620, Value sg_30626, double cs2_30635, double sn_30636) { 
if (!equal(swim2_30623, ({ 0.0; undefined; }))) {
return swim2_30623;
}
Value s2_30679 = ({ Value t61923 = get(i_30619, NM(76), SITE(38749)); add(t61923, Value(f3701(x_30677, b_30678, sg_30626, cs2_30635, sn_30636))); }); double o_30680 = (lat2_30641 + f3702(x_30677, b_30678, sn_30636, sg_30626, cs2_30635)); Value Q_30681 = ({ const Value t61924 = sc_30618; ({ const Value t61925[] = {s2_30679, out7_30620}; invoke(t61924, NM(199), SITE(38750), t61925, uint32_t(2)); }); });
return (({ double t61928 = (o_30680 * num(sg_30626)); less(Value(t61928), add((less(sg_30626, Value(0.0), 0) ? get(Q_30681, NM(1628), SITE(38753)) : get(Q_30681, NM(1655), SITE(38754))), Value(1.0)), 0); }) ? get(Q_30681, NM(176), SITE(38751)) : ({ const Value t61926 = sc_30618; ({ const Value t61927[] = {Q_30681, sg_30626, Value(std::fabs(o_30680)), s2_30679}; invoke(t61926, NM(1172), SITE(38752), t61927, uint32_t(4)); }); }));
}
// e 102632
double f4004(double v_32437) { 
return (Jsign(v_32437) * Jpow(std::fabs(v_32437), 0.62));
}
// ustail 105709
Value f4076(Value P14_32748, Value top2_32749, double w_32750) { Globals& G = *now_; if (missing(w_32750)) w_32750 = 124.0; 
(void)({ const Value t65378 = P14_32748; ({ const Value t65379[] = {({ const Value t65380[] = {Value(66.0), Value(24.0), Value(120.0), Value((num(top2_32749) - 12.0)), Value(1.0)}; call(G.bx_3162, undefined, t65380, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t65378, NM(169), SITE(40579), t65379, uint32_t(2)); }); });
(void)({ const Value t65381 = P14_32748; ({ const Value t65382[] = {({ const Value t65383[] = {Value(66.0), Value(24.0), Value(120.0), Value((num(top2_32749) - 12.0)), Value(1.0)}; call(G.bx_3162, undefined, t65383, uint32_t(5)); }), Value(0.5), TX(1408), Value(0.8)}; invoke(t65381, NM(1709), SITE(40580), t65382, uint32_t(4)); }); });
(void)({ const Value t65384 = P14_32748; ({ const Value t65385[] = {({ const Value t65386[] = {Value(50.0), Value(50.0), Value(57.0), top2_32749}; call(G.bx_3162, undefined, t65386, uint32_t(4)); }), TX(2318)}; invoke(t65384, NM(169), SITE(40581), t65385, uint32_t(2)); }); });
(void)({ const Value t65387[] = {P14_32748, Value((num(top2_32749) - 14.0)), Value(w_32750), TX(2318)}; call(G.deck2_3246, undefined, t65387, uint32_t(4)); });
Value d_32751 = ({ const Value t65388[] = {Value((-112.0)), Value(46.0), Value(112.0), Value(57.0), Value(1.0)}; call(G.bx_3162, undefined, t65388, uint32_t(5)); });
(void)({ const Value t65389 = P14_32748; ({ const Value t65390[] = {d_32751, TX(2317)}; invoke(t65389, NM(154), SITE(40582), t65390, uint32_t(2)); }); });
(void)({ const Value t65391 = P14_32748; ({ const Value t65392[] = {d_32751, Value(46.0), Value(57.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1551), Value(0.15)})})}; invoke(t65391, NM(192), SITE(40583), t65392, uint32_t(4)); }); });
{ double x_32752 = 0.0;
for (; (x_32752 < 108.0); (void)(x_32752 = (x_32752 + 30.0))) {
{
(void)({ const Value t65394 = P14_32748; ({ const Value t65395[] = {({ const Value t65396[] = {Value(({ double t65397 = x_32752; (t65397 + (truthy(x_32752) ? 0.0 : 1.0)); })), Value(48.4), Value((x_32752 + 15.0)), Value(54.6)}; call(G.bx_3162, undefined, t65396, uint32_t(4)); }), listed({Value(160.0), Value(34.0), Value(30.0)})}; invoke(t65394, NM(169), SITE(40584), t65395, uint32_t(2)); }); });
(void)({ const Value t65398 = P14_32748; ({ const Value t65399[] = {({ const Value t65400[] = {Value((x_32752 + 15.0)), Value(48.4), Value(Jmin((x_32752 + 30.0), 111.0)), Value(54.6)}; call(G.bx_3162, undefined, t65400, uint32_t(4)); }), listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t65398, NM(169), SITE(40585), t65399, uint32_t(2)); }); });
}
} }
(void)({ const Value t65401 = P14_32748; ({ const Value t65402[] = {({ const Value t65403[] = {Value(62.0), Value((num(top2_32749) - 28.0)), Value(122.0), Value((num(top2_32749) - 12.0)), Value(2.0)}; call(G.bx_3162, undefined, t65403, uint32_t(5)); }), TX(2304)}; invoke(t65401, NM(169), SITE(40586), t65402, uint32_t(2)); }); });
for (Walk t65404(listed({listed({TX(23), Value(112.0)}), listed({TX(1711), Value(94.0)}), listed({TX(2329), Value(76.0)})})); t65404.next();) { const Value t65405 = listOf(t65404.now()); Value k_32753 = element(t65405, 0.0); Value x_32754 = element(t65405, 1.0);
{
(void)({ const Value t65406 = P14_32748; ({ const Value t65407[] = {k_32753, ({ const Value t65408[] = {x_32754, Value((num(top2_32749) - 20.0)), Value(6.0)}; call(G.ov_3163, undefined, t65408, uint32_t(3)); })}; invoke(t65406, NM(217), SITE(40587), t65407, uint32_t(2)); }); });
(void)({ const Value t65409 = P14_32748; ({ const Value t65410[] = {({ const Value t65411[] = {x_32754, Value((num(top2_32749) - 20.0)), Value(6.4)}; call(G.ov_3163, undefined, t65411, uint32_t(3)); }), Value(0.9), TX(1408), Value(0.8)}; invoke(t65409, NM(1709), SITE(40588), t65410, uint32_t(4)); }); });
}
}
for (Walk t65412(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t65412.next();) { Value x_32755 = t65412.now();
(void)({ const Value t65413 = P14_32748; ({ const Value t65414[] = {({ const Value t65415[] = {Value((num(x_32755) - 4.0)), Value((num(top2_32749) - 9.0)), add(x_32755, Value(4.0)), Value((num(top2_32749) - 5.0)), Value(1.0)}; call(G.bx_3162, undefined, t65415, uint32_t(5)); }), TX(22)}; invoke(t65413, NM(154), SITE(40589), t65414, uint32_t(2)); }); });
}
(void)({ const Value t65416 = P14_32748; ({ const Value t65417[] = {Value((-34.0)), Value((num(top2_32749) - 22.0)), Value(30.5), Value(14.0)}; invoke(t65416, NM(542), SITE(40590), t65417, uint32_t(4)); }); });
return undefined;
}
// function 135499
Value w4231(const Call& c) { (void)c;   const double far6_33729 = num(c.fn->held_()[0]); const Value near11_33748 = c.fn->held_()[1];  Value k_33753 = c[0]; 
return Value((!truthy(far6_33729) || !truthy(({ const Value t67634 = near11_33748; ({ const Value t67635[] = {k_33753}; invoke(t67634, NM(241), SITE(41800), t67635, uint32_t(1)); }); }))));
}
// function 139093
Value w4247(const Call& c) { (void)c;   Box* FAULTS2_33826 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_33919 = c[0]; 
return Value(!equal(get(element(FAULTS2_33826->v, get(x_33919, NM(154), SITE(41990))), NM(1693), SITE(41991)), TX(235)));
}
// function 139617
Value w4370(const Call& c) { (void)c;     Value d_34237 = c[0]; 
return get(d_34237, NM(1774), SITE(43003));
}
// theirRun 139923
Value w4391(const Call& c) { Globals& G = *now_; (void)c;     Value s2_34337 = c[0]; Value id_34338 = c[1]; Value dist_34339 = c[2]; Value t69037 = c[3]; if (t69037.undef()) t69037 = Value(object()); const Value t69038 = t69037; needObject(t69038); Value t69039 = get(t69038, NM(1920), SITE(43204)); if (t69039.undef()) t69039 = Value(true); Value bracket_34340 = t69039; Value t69040 = get(t69038, NM(1924), SITE(43205)); if (t69040.undef()) t69040 = Value(false); Value vsYou_34341 = t69040; Value t69041 = get(t69038, NM(1407), SITE(43206)); if (t69041.undef()) t69041 = Value(1.0); Value field4_34342 = t69041; 
Value p_34343 = ({ const Value t69042[] = {s2_34337, id_34338}; call(G.person5_4230, undefined, t69042, uint32_t(2)); }); Value m3_34344 = (truthy(({ const Value t69044 = vsYou_34341; !truthy(t69044) ? t69044 : ({ const Value t69043[] = {id_34338}; call(G.isRival_4229, undefined, t69043, uint32_t(1)); }); })) ? element(get(s2_34337, NM(1841), SITE(43207)), id_34338) : null); Value hot3_34345 = (truthy(m3_34344) ? ({ const Value t69045[] = {get(m3_34344, NM(304), SITE(43208)), Value((-3.0)), Value(3.0)}; call(G.clamp28_4128, undefined, t69045, uint32_t(3)); }) : Value(0.0)); double base9_34346 = (({ Value t69047 = element(get(({ Value t69046 = G.T3_4148; element(t69046, get(p_34343, NM(78), SITE(43209))); }), NM(1774), SITE(43210)), dist_34339); (num(t69047) * num(get(p_34343, NM(820), SITE(43211)))); }) * num(field4_34342)); double scale_34347 = std::sqrt((num(element(get(({ Value t69048 = G.T3_4148; element(t69048, get(p_34343, NM(78), SITE(43212))); }), NM(1774), SITE(43213)), dist_34339)) / 13.5));
double rt_34348 = ({ double t69054 = ({ Value t69051 = ({ Value t69050 = get(p_34343, NM(1438), SITE(43214)); add(t69050, ({ Value t69049 = G.LEVELHAND_4174; element(t69049, get(s2_34337, NM(395), SITE(43215))); })); }); (num(t69051) - (0.006 * num(hot3_34345))); }); (t69054 + ({ double t69053 = (num(get(p_34343, NM(1913), SITE(43216))) * (1.0 + (0.12 * Jmax(0.0, num(hot3_34345))))); (t69053 * num(({ const Value t69052[] = {s2_34337}; call(G.bell4_4136, undefined, t69052, uint32_t(1)); }))); })); });
Value et_34349 = Value(({ double t69058 = (base9_34346 + ({ double t69056 = (num(get(p_34343, NM(172), SITE(43217))) * scale_34347); (t69056 * num(({ const Value t69055[] = {s2_34337}; call(G.bell4_4136, undefined, t69055, uint32_t(1)); }))); })); (t69058 + (std::fabs(num(({ const Value t69057[] = {s2_34337}; call(G.bell4_4136, undefined, t69057, uint32_t(1)); }))) * 0.01)); })); Value dial_34350 = ({ const Value t69059[] = {({ Value t69061 = add(Value(base9_34346), get(p_34343, NM(59), SITE(43218))); add(t69061, Value((truthy(({ const Value t69060[] = {s2_34337, Value(0.5)}; call(G.hit_4139, undefined, t69060, uint32_t(2)); })) ? 0.01 : 0.0))); })}; call(G.r2_4129, undefined, t69059, uint32_t(1)); });
if (truthy(({ const Value t69062[] = {s2_34337, Value(0.012)}; call(G.hit_4139, undefined, t69062, uint32_t(2)); }))) {
return made(SHAPE(675), {({ const Value t69063[] = {Value(rt_34348)}; call(G.r3_4130, undefined, t69063, uint32_t(1)); }), null, dial_34350});
}
if (truthy(({ const Value t69068 = ({ const Value t69064 = bracket_34340; !truthy(t69064) ? t69064 : Value(less(et_34349, dial_34350, 0)); }); !truthy(t69068) ? t69068 : ({ const Value t69065[] = {s2_34337, ({ const Value t69067 = get(p_34343, NM(614), SITE(43219)); !t69067.none() ? t69067 : Value((truthy(({ const Value t69066[] = {id_34338}; call(G.isRival_4229, undefined, t69066, uint32_t(1)); })) ? 0.8 : 0.6)); })}; call(G.hit_4139, undefined, t69065, uint32_t(2)); }); }))) {
(void)(et_34349 = add(dial_34350, ({ const Value t69069[] = {s2_34337, Value(0.0), Value(0.025)}; call(G.between5_4138, undefined, t69069, uint32_t(3)); })));
}
return made(SHAPE(675), {({ const Value t69070[] = {Value(rt_34348)}; call(G.r3_4130, undefined, t69070, uint32_t(1)); }), ({ const Value t69071[] = {et_34349}; call(G.r3_4130, undefined, t69071, uint32_t(1)); }), dial_34350});
}
// function 142038
Value w4535(const Call& c) { (void)c;     Value x_34870 = c[0]; 
return ({ const Value t71138 = regex(TX(3228), ""); ({ const Value t71139[] = {x_34870}; invoke(t71138, NM(186), SITE(45275), t71139, uint32_t(1)); }); });
}
// function 142256
Value w4569(const Call& c) { (void)c;     Value x_34956 = c[0]; 
return ({ const Value t71581 = ({ Value t71577; t71577 = ({ const Value t71578 = get(x_34956, NM(1775), SITE(45675)); if (t71578.none()) goto L71576; lengthOf(t71578, SITE(45676)); }); L71576: t71577; }); !truthy(t71581) ? t71581 : ({ const Value t71579 = regex(TX(3367), ""); ({ const Value t71580[] = {get(x_34956, NM(820), SITE(45677))}; invoke(t71579, NM(186), SITE(45678), t71580, uint32_t(1)); }); }); });
}
// function 143221
Value w4637(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35216 = c[0]; 
return ({ const Value t72157[] = {p2_35216, listed({listed({Value(0.0), Value(0.1), Value(0.15), TX(2396), TX(3546)}), listed({Value(0.12), Value(0.09), Value(0.12), TX(2398), TX(26)}), listed({Value(0.23), Value(0.15), Value(0.11), TX(3547), TX(3548)}), listed({Value(0.4), Value(0.09), Value(0.17), TX(3549), TX(26)}), listed({Value(0.51), Value(0.1), Value(0.13), TX(2399), TX(3550)})})}; call(G.tins_3755, undefined, t72157, uint32_t(2)); });
}
// function 143795
Value w4688(const Call& c) { (void)c;   const Value s2_35361 = c.fn->held_()[0];  Value p2_35377 = c[0]; 
(void)({ const Value t72503 = p2_35377; ({ const Value t72504[] = {Value(0.0), Value(0.0), Value(0.62), Value(0.42), TX(2516), Value(1.0), Value(0.02)}; invoke(t72503, NM(97), SITE(46309), t72504, uint32_t(7)); }); });
(void)({ const Value t72505 = p2_35377; ({ const Value t72506[] = {Value(0.0), Value(0.3), Value(0.62), Value(0.12), TX(3619), Value(1.0), Value(0.02)}; invoke(t72505, NM(97), SITE(46310), t72506, uint32_t(7)); }); });
(void)({ const Value t72507 = p2_35377; ({ const Value t72508[] = {TX(3620), Value(0.31), Value(0.335), Value(0.066), TX(252)}; invoke(t72507, NM(93), SITE(46311), t72508, uint32_t(5)); }); });
(void)({ const Value t72509 = p2_35377; ({ const Value t72510[] = {Value(0.2), Value(0.05), Value(0.22), Value(0.2), TX(2519), Value(1.0), Value(0.01)}; invoke(t72509, NM(97), SITE(46312), t72510, uint32_t(7)); }); });
(void)({ const Value t72511 = p2_35377; ({ const Value t72512[] = {Value(toStr(({ const Value t72513 = get(s2_35361, NM(2044), SITE(46313)); !t72513.none() ? t72513 : Value(7.0); }))), Value(0.31), Value(0.085), Value(0.17), TX(3621)}; invoke(t72511, NM(93), SITE(46314), t72512, uint32_t(5)); }); });
return undefined;
}
// function 143805
Value w4690(const Call& c) { Globals& G = *now_; (void)c;     Value p3_35379 = c[0]; 
return ({ const Value t72522[] = {p3_35379, Value(0.14), TX(3624)}; call(G.spanner_3742, undefined, t72522, uint32_t(3)); });
}
// still7 144418
Value f4737(Value x_35555, Value V3_35556, Value P14_35557, Value s2_35558) { Globals& G = *now_; 
const Value t72816 = V3_35556; needObject(t72816); Value k_35559 = get(t72816, NM(107), SITE(46485)); Value X_35560 = get(t72816, NM(76), SITE(46486)); Value g_35561 = get(t72816, NM(33), SITE(46487)); Value w_35562 = get(t72816, NM(32), SITE(46488)); Value h4_35563 = get(t72816, NM(155), SITE(46489)); Value B8_35564 = get(V3_35556, NM(799), SITE(46490)); Value p_35565 = ({ const Value t72817[] = {x_35555, k_35559}; construct(G.Pen4_3708, t72817, uint32_t(2)); }); Value R3_35566 = ({ const Value t72818[] = {Value(29.0)}; call(G.rng3_4437, undefined, t72818, uint32_t(1)); }); double top2_35567 = (num(B8_35564) - (G.HIGH5_4430 * num(k_35559))); double y02_35568 = Jmax(0.0, top2_35567);
Value G14_35569 = undefined;
{ double a2_35574 = ((-0.2) * num(k_35559));
for (; less(Value(a2_35574), w_35562, 0); ) {
{
double b_35575 = ((0.11 + (num(call(R3_35566, undefined, nullptr, uint32_t(0))) * 0.07)) * num(k_35559)); Value u_35576 = call(R3_35566, undefined, nullptr, uint32_t(0));
(void)({ const Value t72820 = glue({TX(2251), Value(double(i32((88.0 + (num(u_35576) * 26.0))) | i32(0.0))), TX(25), Value(double(i32((62.0 + (num(u_35576) * 19.0))) | i32(0.0))), TX(25), Value(double(i32((40.0 + (num(u_35576) * 13.0))) | i32(0.0))), TX(74)}); set(x_35555, NM(49), t72820, SITE(46491)); t72820; });
(void)({ const Value t72821 = x_35555; ({ const Value t72822[] = {Value(a2_35574), Value(y02_35568), Value(b_35575), Value((num(B8_35564) - y02_35568))}; invoke(t72821, NM(235), SITE(46492), t72822, uint32_t(4)); }); });
(void)({ const Value t72823 = TX(3664); set(x_35555, NM(49), t72823, SITE(46493)); t72823; });
(void)({ const Value t72824 = x_35555; ({ const Value t72825[] = {Value(({ double t72826 = (a2_35574 + b_35575); (t72826 - Jmax(1.0, (0.008 * num(k_35559)))); })), Value(y02_35568), Value(Jmax(1.0, (0.008 * num(k_35559)))), Value((num(B8_35564) - y02_35568))}; invoke(t72824, NM(235), SITE(46494), t72825, uint32_t(4)); }); });
{ double n3_35577 = 0.0;
for (; (n3_35577 < 3.0); (n3_35577 = (n3_35577 + 1.0))) {
{
double q3_35578 = (y02_35568 + ({ Value t72828 = call(R3_35566, undefined, nullptr, uint32_t(0)); (num(t72828) * (num(B8_35564) - y02_35568)); }));
(void)({ const Value t72829 = TX(3665); set(x_35555, NM(49), t72829, SITE(46495)); t72829; });
(void)({ const Value t72830 = x_35555; invoke(t72830, NM(132), SITE(46496), nullptr, uint32_t(0)); });
(void)({ const Value t72831 = x_35555; ({ const Value t72832[] = {Value(({ double t72833 = a2_35574; (t72833 + (b_35575 * (0.3 + (0.4 * num(call(R3_35566, undefined, nullptr, uint32_t(0))))))); })), Value(q3_35578), Value((0.012 * num(k_35559))), Value((0.02 * num(k_35559))), Value(0.0), Value(0.0), G.TAU68_4421}; invoke(t72831, NM(133), SITE(46497), t72832, uint32_t(7)); }); });
(void)({ const Value t72834 = x_35555; invoke(t72834, NM(134), SITE(46498), nullptr, uint32_t(0)); });
}
} }
(void)(a2_35574 = (a2_35574 + b_35575));
}
} }
(void)(G14_35569 = ({ const Value t72835 = x_35555; ({ const Value t72836[] = {Value(0.0), Value(y02_35568), Value(0.0), B8_35564}; invoke(t72835, NM(225), SITE(46499), t72836, uint32_t(4)); }); }));
(void)({ const Value t72837 = G14_35569; ({ const Value t72838[] = {Value(0.0), TX(3666)}; invoke(t72837, NM(226), SITE(46500), t72838, uint32_t(2)); }); });
(void)({ const Value t72839 = G14_35569; ({ const Value t72840[] = {Value(0.4), TX(3667)}; invoke(t72839, NM(226), SITE(46501), t72840, uint32_t(2)); }); });
(void)({ const Value t72841 = G14_35569; ({ const Value t72842[] = {Value(1.0), TX(3668)}; invoke(t72841, NM(226), SITE(46502), t72842, uint32_t(2)); }); });
(void)({ const Value t72843 = G14_35569; set(x_35555, NM(49), t72843, SITE(46503)); t72843; });
(void)({ const Value t72844 = x_35555; ({ const Value t72845[] = {Value(0.0), Value(y02_35568), w_35562, Value((num(B8_35564) - y02_35568))}; invoke(t72844, NM(235), SITE(46504), t72845, uint32_t(4)); }); });
(void)({ const Value t72846 = p_35565; ({ const Value t72847[] = {Value(0.0), B8_35564, Value(function(w4738, "", 1, {w_35562, k_35559}, 2))}; invoke(t72846, NM(6), SITE(46505), t72847, uint32_t(3)); }); });
if ((top2_35567 > 0.0)) {
{
(void)({ const Value t72848 = TX(3669); set(x_35555, NM(49), t72848, SITE(46506)); t72848; });
(void)({ const Value t72849 = x_35555; ({ const Value t72850[] = {Value(0.0), Value(0.0), w_35562, Value(top2_35567)}; invoke(t72849, NM(235), SITE(46507), t72850, uint32_t(4)); }); });
(void)({ const Value t72851 = p_35565; ({ const Value t72852[] = {Value(0.0), Value(top2_35567), Value(function(w4739, "", 1, {w_35562, k_35559, Value(top2_35567), X_35560, P14_35557}, 2))}; invoke(t72851, NM(6), SITE(46508), t72852, uint32_t(3)); }); });
if ((top2_35567 > (0.55 * num(k_35559)))) {
(void)({ const Value t72853 = p_35565; ({ const Value t72854[] = {({ const Value t72855[] = {Value((num(get(P14_35557, NM(99), SITE(46509))) - 1.9))}; call(X_35560, undefined, t72855, uint32_t(1)); }), Value((top2_35567 - (0.15 * num(k_35559)))), Value(function(w4740, "", 1, {}, 2))}; invoke(t72853, NM(6), SITE(46510), t72854, uint32_t(3)); }); });
}
}
}
(void)({ const Value t72856 = p_35565; ({ const Value t72857[] = {Value(0.0), Value(top2_35567), Value(function(w4741, "", 1, {w_35562, k_35559, X_35560, P14_35557}, 2))}; invoke(t72856, NM(6), SITE(46511), t72857, uint32_t(3)); }); });
(void)({ const Value t72858 = p_35565; ({ const Value t72859[] = {Value(0.0), Value((num(g_35561) - (G.BEAM2_4435 * num(k_35559)))), Value(function(w4742, "", 1, {w_35562, k_35559, X_35560, P14_35557}, 2))}; invoke(t72858, NM(6), SITE(46512), t72859, uint32_t(3)); }); });
(void)(G14_35569 = ({ const Value t72860 = x_35555; ({ const Value t72861[] = {Value(0.0), B8_35564, Value(0.0), g_35561}; invoke(t72860, NM(225), SITE(46513), t72861, uint32_t(4)); }); }));
(void)({ const Value t72862 = G14_35569; ({ const Value t72863[] = {Value(0.0), TX(3670)}; invoke(t72862, NM(226), SITE(46514), t72863, uint32_t(2)); }); });
(void)({ const Value t72864 = G14_35569; ({ const Value t72865[] = {Value(1.0), TX(3671)}; invoke(t72864, NM(226), SITE(46515), t72865, uint32_t(2)); }); });
(void)({ const Value t72866 = G14_35569; set(x_35555, NM(49), t72866, SITE(46516)); t72866; });
(void)({ const Value t72867 = x_35555; ({ const Value t72868[] = {Value(0.0), B8_35564, w_35562, Value((num(g_35561) - num(B8_35564)))}; invoke(t72867, NM(235), SITE(46517), t72868, uint32_t(4)); }); });
{ double r_35591 = 0.0;
for (; (r_35591 < 4.0); (r_35591 = (r_35591 + 1.0))) {
{ double a2_35592 = 0.0;
for (; less(Value(a2_35592), w_35562, 0); (void)(a2_35592 = ({ double t72870 = a2_35592; (t72870 + (0.16 * num(k_35559))); }))) {
{
(void)({ const Value t72872 = glue({TX(73), (less(call(R3_35566, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(3672) : TX(3673)), TX(25), Value((0.08 + (num(call(R3_35566, undefined, nullptr, uint32_t(0))) * 0.12))), TX(74)}); set(x_35555, NM(49), t72872, SITE(46518)); t72872; });
(void)({ const Value t72873 = x_35555; ({ const Value t72874[] = {Value((({ double t72875 = a2_35592; (t72875 + (truthy(double(i32(r_35591) & i32(1.0))) ? (0.08 * num(k_35559)) : 0.0)); }) + 0.5)), add(add(B8_35564, Value((({ double t72876 = r_35591; (t72876 * (num(g_35561) - num(B8_35564))); }) / 4.0))), Value(0.5)), Value(((0.16 * num(k_35559)) - 1.0)), Value((((num(g_35561) - num(B8_35564)) / 4.0) - 1.0))}; invoke(t72873, NM(235), SITE(46519), t72874, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t72877 = TX(3674); set(x_35555, NM(49), t72877, SITE(46520)); t72877; });
for (Walk t72878(listed({listed({add(get(P14_35557, NM(99), SITE(46521)), Value(0.5)), Value(0.3)}), listed({Value((num(get(P14_35557, NM(99), SITE(46522))) - 0.9)), Value(0.18)})})); t72878.next();) { const Value t72879 = listOf(t72878.now()); Value a2_35593 = element(t72879, 0.0); Value r_35594 = element(t72879, 1.0);
{
(void)({ const Value t72880 = x_35555; invoke(t72880, NM(132), SITE(46523), nullptr, uint32_t(0)); });
(void)({ const Value t72881 = x_35555; ({ const Value t72882[] = {({ const Value t72883[] = {a2_35593}; call(X_35560, undefined, t72883, uint32_t(1)); }), Value((num(g_35561) - (0.17 * num(k_35559)))), Value((num(r_35594) * num(k_35559))), Value((0.05 * num(k_35559))), Value(0.0), Value(0.0), G.TAU68_4421}; invoke(t72881, NM(133), SITE(46524), t72882, uint32_t(7)); }); });
(void)({ const Value t72884 = x_35555; invoke(t72884, NM(134), SITE(46525), nullptr, uint32_t(0)); });
}
}
(void)(G14_35569 = ({ const Value t72885 = x_35555; ({ const Value t72886[] = {Value(0.0), g_35561, Value(0.0), h4_35563}; invoke(t72885, NM(225), SITE(46526), t72886, uint32_t(4)); }); }));
(void)({ const Value t72887 = G14_35569; ({ const Value t72888[] = {Value(0.0), TX(3675)}; invoke(t72887, NM(226), SITE(46527), t72888, uint32_t(2)); }); });
(void)({ const Value t72889 = G14_35569; ({ const Value t72890[] = {Value(1.0), TX(3676)}; invoke(t72889, NM(226), SITE(46528), t72890, uint32_t(2)); }); });
(void)({ const Value t72891 = G14_35569; set(x_35555, NM(49), t72891, SITE(46529)); t72891; });
(void)({ const Value t72892 = x_35555; ({ const Value t72893[] = {Value(0.0), g_35561, w_35562, Value((num(h4_35563) - num(g_35561)))}; invoke(t72892, NM(235), SITE(46530), t72893, uint32_t(4)); }); });
{ double n3_35595 = double(i32(((num(w_35562) * (num(h4_35563) - num(g_35561))) / 40.0)) | i32(0.0));
for (; truthy(({ const double t72895 = n3_35595; n3_35595 = (t72895 - 1.0); t72895; })); ) {
{
(void)({ const Value t72897 = ({ Value t72896 = listed({TX(3570), TX(3571), TX(3572)}); element(t72896, Jmod(n3_35595, 3.0)); }); set(x_35555, NM(49), t72897, SITE(46531)); t72897; });
double r_35596 = (0.6 + (num(call(R3_35566, undefined, nullptr, uint32_t(0))) * 1.5));
(void)({ const Value t72898 = x_35555; ({ const Value t72899[] = {Value((num(call(R3_35566, undefined, nullptr, uint32_t(0))) * num(w_35562))), ({ Value t72901 = add(g_35561, Value((0.12 * num(k_35559)))); add(t72901, Value(({ Value t72900 = call(R3_35566, undefined, nullptr, uint32_t(0)); (num(t72900) * (num(h4_35563) - num(g_35561))); }))); }), Value((r_35596 * 1.7)), Value(r_35596)}; invoke(t72898, NM(235), SITE(46532), t72899, uint32_t(4)); }); });
}
} }
{ double a2_35597 = 0.0;
for (; less(Value(a2_35597), w_35562, 0); (void)(a2_35597 = ({ double t72902 = a2_35597; (t72902 + (0.085 * num(k_35559))); }))) {
{
Value u_35598 = call(R3_35566, undefined, nullptr, uint32_t(0));
(void)({ const Value t72904 = glue({TX(2251), Value(double(i32((104.0 + (num(u_35598) * 30.0))) | i32(0.0))), TX(25), Value(double(i32((76.0 + (num(u_35598) * 22.0))) | i32(0.0))), TX(25), Value(double(i32((48.0 + (num(u_35598) * 14.0))) | i32(0.0))), TX(74)}); set(x_35555, NM(49), t72904, SITE(46533)); t72904; });
(void)({ const Value t72905 = x_35555; ({ const Value t72906[] = {Value((a2_35597 + 0.5)), g_35561, Value(((0.085 * num(k_35559)) - 1.0)), Value((0.11 * num(k_35559)))}; invoke(t72905, NM(235), SITE(46534), t72906, uint32_t(4)); }); });
}
} }
(void)({ const Value t72907 = TX(3677); set(x_35555, NM(49), t72907, SITE(46535)); t72907; });
(void)({ const Value t72908 = x_35555; ({ const Value t72909[] = {Value(0.0), g_35561, w_35562, Value(1.0)}; invoke(t72908, NM(235), SITE(46536), t72909, uint32_t(4)); }); });

(void)({ Value t72910 = add(get(P14_35557, NM(97), SITE(46537)), Value(1.0)); f4743(t72910, 0.36, Value(function(w4745, "", 1, {}, 2)), 0.2, MISSING, p_35565, X_35560, g_35561, k_35559); });
(void)({ double t72911 = (num(get(P14_35557, NM(156), SITE(46538))) - 1.1); f4743(Value(t72911), 0.4, Value(function(w4747, "", 1, {}, 2)), 0.2, 1.2, p_35565, X_35560, g_35561, k_35559); });
(void)({ const Value t72912[] = {p_35565, V3_35556, P14_35557, s2_35558}; call(G.burrow_4460, undefined, t72912, uint32_t(4)); });

(void)f4749(TX(3652), Value(function(w4750, "", 1, {}, 2)), p_35565, X_35560, B8_35564, k_35559, P14_35557);
(void)f4749(TX(3653), Value(function(w4751, "", 1, {}, 2)), p_35565, X_35560, B8_35564, k_35559, P14_35557);
(void)f4749(TX(3654), Value(function(w4753, "", 1, {s2_35558}, 2)), p_35565, X_35560, B8_35564, k_35559, P14_35557);
(void)f4749(TX(3655), Value(function(w4754, "", 1, {}, 2)), p_35565, X_35560, B8_35564, k_35559, P14_35557);
(void)f4749(TX(3656), Value(function(w4756, "", 1, {s2_35558}, 2)), p_35565, X_35560, B8_35564, k_35559, P14_35557);
(void)f4749(TX(603), Value(function(w4757, "", 1, {}, 2)), p_35565, X_35560, B8_35564, k_35559, P14_35557);
(void)f4749(TX(3651), Value(function(w4759, "", 1, {}, 2)), p_35565, X_35560, B8_35564, k_35559, P14_35557);
(void)f4749(TX(3661), Value(function(w4762, "", 1, {}, 2)), p_35565, X_35560, B8_35564, k_35559, P14_35557);
Value q2_35573 = f4748(TX(3657), P14_35557);
(void)({ const Value t72913 = p_35565; ({ const Value t72914[] = {({ const Value t72915[] = {add(get(q2_35573, NM(0), SITE(46539)), Value(0.21))}; call(X_35560, undefined, t72915, uint32_t(1)); }), B8_35564, Value(function(w4765, "", 1, {}, 2))}; invoke(t72913, NM(6), SITE(46540), t72914, uint32_t(3)); }); });
(void)f4749(TX(3659), Value(function(w4766, "", 1, {s2_35558}, 2)), p_35565, X_35560, B8_35564, k_35559, P14_35557);
(void)f4749(TX(3660), Value(function(w4767, "", 1, {s2_35558}, 2)), p_35565, X_35560, B8_35564, k_35559, P14_35557);
(void)f4749(TX(3663), Value(function(w4768, "", 1, {}, 2)), p_35565, X_35560, B8_35564, k_35559, P14_35557);
(void)f4749(TX(3662), Value(function(w4769, "", 1, {s2_35558}, 2)), p_35565, X_35560, B8_35564, k_35559, P14_35557);
if (truthy(({ const Value t72916 = get(s2_35558, NM(240), SITE(46541)); !truthy(t72916) ? t72916 : f4748(TX(3659), P14_35557); }))) {
(void)({ const Value t72917 = p_35565; ({ const Value t72918[] = {({ const Value t72919[] = {add(get(f4748(TX(3659), P14_35557), NM(0), SITE(46542)), Value(1.06))}; call(X_35560, undefined, t72919, uint32_t(1)); }), Value((num(B8_35564) - (0.03 * num(k_35559)))), Value(function(w4770, "", 1, {}, 2))}; invoke(t72917, NM(6), SITE(46543), t72918, uint32_t(3)); }); });
}
if (!truthy(get(P14_35557, NM(614), SITE(46544)))) {
(void)({ const Value t72920[] = {p_35565, V3_35556, P14_35557, s2_35558}; call(G.parked_4461, undefined, t72920, uint32_t(4)); });
}
(void)({ const Value t72921[] = {p_35565, V3_35556, P14_35557, s2_35558}; call(G.cups_4459, undefined, t72921, uint32_t(4)); });
return undefined;
}
Value w4737(const Call& c) { (void)c;  return Value(f4737(c[0], c[1], c[2], c[3])); }
// function 144635
Value w4767(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_35558 = c.fn->held_()[0];  Value p2_35659 = c[0]; 
return ({ const Value t73153[] = {p2_35659, made(SHAPE(772), {get(s2_35558, NM(1717), SITE(46655))})}; call(G.under7_4452, undefined, t73153, uint32_t(2)); });
}
// put5 145840
Value f4856(Value id_35980, double x_35981, double y_35982, Value on13_35983, Value more7_35984, Value W6_35976) { Globals& G = *now_; 
const Value t74114 = listOf(({ const Value t74113 = ({ const Value t74112 = ({ Value t74105; t74105 = ({ const Value t74106 = more7_35984; if (t74106.none()) goto L74104; get(t74106, NM(148), SITE(47135)); }); L74104: t74105; }); truthy(t74112) ? t74112 : ({ Value t74111 = G.SIZE6_4515; element(t74111, ({ const Value t74110 = ({ Value t74108; t74108 = ({ const Value t74109 = more7_35984; if (t74109.none()) goto L74107; get(t74109, NM(2026), SITE(47136)); }); L74107: t74108; }); truthy(t74110) ? t74110 : id_35980; })); }); }); truthy(t74113) ? t74113 : listed({Value(0.3), Value(0.3)}); })); Value w_35985 = element(t74114, 0.0); Value h5_35986 = element(t74114, 1.0);
(void)({ const Value t74115 = W6_35976; ({ const Value t74116[] = {({ Obj* t74117 = object(7); t74117->put(NM(1), id_35980); t74117->put(NM(0), Value(x_35981)); t74117->put(NM(33), Value(y_35982)); t74117->put(NM(32), w_35985); t74117->put(NM(155), h5_35986); t74117->put(NM(171), on13_35983); copyInto(t74117, more7_35984); Value{t74117}; })}; invoke(t74115, NM(5), SITE(47137), t74116, uint32_t(1)); }); });
return undefined;
}
// function 146185
Value w4867(const Call& c) { (void)c;     Value p2_36041 = c[0]; 
(void)({ const Value t74346 = p2_36041; ({ const Value t74347[] = {listed({listed({Value(-0.0), Value(0.0)}), listed({Value(0.5), Value(0.0)})}), TX(3946), Value(0.02)}; invoke(t74346, NM(215), SITE(47278), t74347, uint32_t(3)); }); });
(void)({ const Value t74348 = p2_36041; ({ const Value t74349[] = {Value(0.62), Value((-0.02)), Value(0.03), TX(3947)}; invoke(t74348, NM(80), SITE(47279), t74349, uint32_t(4)); }); });
(void)({ const Value t74350 = p2_36041; ({ const Value t74351[] = {listed({listed({Value(0.59), Value((-0.02))}), listed({Value(0.65), Value((-0.02))})}), TX(3948), Value(0.005)}; invoke(t74350, NM(156), SITE(47280), t74351, uint32_t(3)); }); });
return undefined;
}
// function 147591
Value w5005(const Call& c) { (void)c;   const bool v_36384 = truthy(c.fn->held_()[0]); const Value t_36393 = c.fn->held_()[1]; const double dead2_36386 = num(c.fn->held_()[2]); const Value G14_36383 = c.fn->held_()[3]; const double dx_36394 = num(c.fn->held_()[4]);  Value p_36397 = c[0]; 
if ((v_36384 && less(t_36393, Value(dead2_36386), 1))) {
{
Value a2_36398 = ({ double t75294 = f5001(Value(dead2_36386)); add(Value(t75294), get(G14_36383, NM(1805), SITE(47801))); });
(void)({ const Value t75295 = p_36397; ({ const Value t75296[] = {listed({listed({a2_36398, Value(0.02)}), listed({add(Value(dx_36394), get(G14_36383, NM(1805), SITE(47802))), Value(0.02)})}), TX(4112), Value(0.02)}; invoke(t75295, NM(156), SITE(47803), t75296, uint32_t(3)); }); });
}
}
return undefined;
}
// function 147690
Value w5041(const Call& c) { Globals& G = *now_; (void)c;   const Value t_36503 = c.fn->held_()[0];  Value p2_36509 = c[0]; 
return ({ const Value t75439[] = {p2_36509, made(SHAPE(823), {Value(1.0), t_36503, Value(1.0)})}; call(G.hung2_3784, undefined, t75439, uint32_t(2)); });
}
// function 147750
Value w5062(const Call& c) { (void)c;   const bool second2_36564 = truthy(c.fn->held_()[0]); const Value lx2_36568 = c.fn->held_()[1]; const Value t_36562 = c.fn->held_()[2]; const Value up6_36566 = c.fn->held_()[3]; const bool off3_36567 = truthy(c.fn->held_()[4]); const Value P14_36553 = c.fn->held_()[5];  Value p_36573 = c[0]; 
if (second2_36564) {
{
(void)({ const Value t75563 = p_36573; ({ const Value t75564[] = {lx2_36568, Value(0.0), Value(function(w5063, "", 1, {t_36562, up6_36566, Value(off3_36567)}, 2))}; invoke(t75563, NM(404), SITE(48005), t75564, uint32_t(3)); }); });
(void)({ const Value t75565 = p_36573; ({ const Value t75566[] = {Value((num(get(P14_36553, NM(99), SITE(48006))) - 1.55)), Value(0.0), Value(function(w5066, "", 1, {}, 2))}; invoke(t75565, NM(404), SITE(48007), t75566, uint32_t(3)); }); });
(void)({ const Value t75567 = p_36573; ({ const Value t75568[] = {Value((num(get(P14_36553, NM(99), SITE(48008))) - 2.35)), Value(0.0), Value(function(w5067, "", 1, {}, 2))}; invoke(t75567, NM(404), SITE(48009), t75568, uint32_t(3)); }); });
}
}
return undefined;
}
// fit2 148353
Value f5201(Value c2_37088) { Globals& G = *now_; 
const Value t76519 = c2_37088; needObject(t76519); Value G14_37089 = get(t76519, NM(398), SITE(48580)); Value d_37090 = ({ const Value t76520[] = {G14_37089}; call(G.side6_4629, undefined, t76520, uint32_t(1)); }); Value mx_37091 = ({ const Value t76521[] = {G14_37089}; call(G.lean4_4630, undefined, t76521, uint32_t(1)); }); bool gas_37092 = equal(get(c2_37088, NM(1313), SITE(48581)), TX(4230)); Value y_37093 = get(G14_37089, NM(2040), SITE(48582));
if (truthy(({ const bool t76522 = gas_37092; !t76522 ? Value(t76522) : get(G14_37089, NM(826), SITE(48583)); }))) {
return f5197(c2_37088);
}
return made(SHAPE(758), {TX(4227), listed({Value((num(mx_37091) - (num(d_37090) * 0.2))), Value(1.1), Value(1.8)}), Value(4.0), listed({Value(0.6), Value(3.0)}), listed({listed({Value(1.0), get(c2_37088, NM(877), SITE(48584)), TX(4227)})}), ({ Arr* t76523 = array(3); t76523->push(listed({Value(0.06), TX(4226)})); spread(t76523, ({ const Value t76524[] = {({ const Value t76525[] = {Value(1.72), Value(3.2)}; call(G.backs2_4400, undefined, t76525, uint32_t(2)); }), TX(3642)}; call(G.cue_4404, undefined, t76524, uint32_t(2)); })); t76523->push(listed({Value(3.83), TX(4220)})); Value{t76523}; }), Value(function(w5202, "at", 1, {c2_37088, mx_37091, d_37090, y_37093, Value(gas_37092)}, 0))});
}
Value w5201(const Call& c) { (void)c;  return Value(f5201(c[0])); }
// function 148396
Value w5210(const Call& c) { Globals& G = *now_; (void)c;   const Value X_37118 = c.fn->held_()[0]; const double y_37119 = num(c.fn->held_()[1]); const Value t_37121 = c.fn->held_()[2]; const bool w_37124 = truthy(c.fn->held_()[3]); const Value a2_37123 = c.fn->held_()[4];  Value p_37125 = c[0]; 
(void)({ const Value t76569 = p_37125; ({ const Value t76570[] = {X_37118, Value(y_37119), Value(0.17), Value(0.1), glue({TX(4235), Value((0.85 * (1.0 - num(({ const Value t76571[] = {t_37121, Value(1.0), Value(3.2)}; call(G.S21_4622, undefined, t76571, uint32_t(3)); }))))), TX(74)}), Value(0.0)}; invoke(t76569, NM(586), SITE(48616), t76570, uint32_t(6)); }); });
if (w_37124) {
(void)({ const Value t76572 = p_37125; ({ const Value t76573[] = {Value((num(a2_37123) - 0.07)), Value((y_37119 - 0.035)), Value(0.14), Value(0.07), TX(4236), Value(1.0), Value(0.01)}; invoke(t76572, NM(97), SITE(48617), t76573, uint32_t(7)); }); });
}
if (w_37124) {
{ double n3_37126 = 0.0;
for (; (n3_37126 < 6.0); (n3_37126 = (n3_37126 + 1.0))) {
{
Value f3_37127 = f45(t_37121, 1.7, n3_37126, Value(6.0), undefined);
(void)({ const Value t76575 = p_37125; ({ const Value t76576[] = {add(X_37118, Value((0.2 * std::sin((n3_37126 * 7.0))))), Value((y_37119 - (num(f3_37127) * (y_37119 - 0.02)))), Value(0.007), glue({TX(4237), Value((0.8 * (1.0 - num(f3_37127)))), TX(74)}), Value(0.0)}; invoke(t76575, NM(80), SITE(48618), t76576, uint32_t(5)); }); });
}
} }
}
return undefined;
}
// impulse 149257
Value f5245(Value kind3_37271, Value rate_37272, Value rnd5_37273) { Globals& G = *now_; if (missing(rnd5_37273)) rnd5_37273 = f5249(7.0); 
Value R3_37274 = element(G.ROOMS3_4666, kind3_37271); const Value t76842 = listOf(get(R3_37274, NM(148), SITE(48766))); Value L2_37275 = element(t76842, 0.0); Value W6_37276 = element(t76842, 1.0); Value H5_37277 = element(t76842, 2.0); bool open10_37278 = !truthy(H5_37277); double c2_37279 = 343.0; double d0_37280 = num(({ const Value t76843 = global(NM(39), SITE(48767)); ({ Arr* t76844 = array(1); spread(t76844, ({ const Value t76845 = get(R3_37274, NM(127), SITE(48768)); ({ const Value t76846[] = {Value(function(w5246, "", 2, {R3_37274}, 2))}; invoke(t76845, NM(41), SITE(48769), t76846, uint32_t(1)); }); })); const Value t76844r = invoke(t76843, NM(1650), SITE(48770), t76844->a, uint32_t(t76844->n)); keep(t76844); t76844r; }); })); double n3_37281 = std::ceil((num(rate_37272) * Jmax(0.12, (num(get(R3_37274, NM(1438), SITE(48771))) * 0.9)))); Value out7_37282 = listed({({ const Value t76847[] = {Value(n3_37281)}; construct(global(NM(485), SITE(48772)), t76847, uint32_t(1)); }), ({ const Value t76848[] = {Value(n3_37281)}; construct(global(NM(485), SITE(48773)), t76848, uint32_t(1)); })});
{ double x_37285 = (-2.0);
for (; (x_37285 <= 2.0); (x_37285 = (x_37285 + 1.0))) {
{ double y_37286 = (-2.0);
for (; (y_37286 <= 2.0); (y_37286 = (y_37286 + 1.0))) {
{ double z_37287 = (-2.0);
for (; (z_37287 <= 2.0); (z_37287 = (z_37287 + 1.0))) {
{
double b_37288 = ({ double t76853 = ({ double t76852 = std::fabs(x_37285); (t76852 + std::fabs(y_37286)); }); (t76853 + std::fabs(z_37287)); });
if (truthy(({ const bool t76859 = (!truthy(b_37288) || (b_37288 > 2.0)); t76859 ? Value(t76859) : ({ const bool t76858 = open10_37278; !t76858 ? Value(t76858) : ({ const Value t76857 = ({ const Value t76856 = ({ const Value t76855 = ({ const double t76854 = x_37285; truthy(t76854) ? Value(t76854) : Value((y_37286 > 0.0)); }); truthy(t76855) ? t76855 : Value((z_37287 > 0.0)); }); truthy(t76856) ? t76856 : Value((z_37287 < (-1.0))); }); truthy(t76857) ? t76857 : Value((y_37286 < (-1.0))); }); }); }))) {
continue;
}

Value p_37290 = listed({({ double t76860 = x_37285; f5247(t76860, element(get(R3_37274, NM(127), SITE(48774)), 0.0), L2_37275); }), ({ double t76861 = y_37286; f5247(t76861, element(get(R3_37274, NM(127), SITE(48775)), 1.0), W6_37276); }), (open10_37278 ? (truthy(z_37287) ? Value((-num(element(get(R3_37274, NM(127), SITE(48776)), 2.0)))) : element(get(R3_37274, NM(127), SITE(48777)), 2.0)) : ({ double t76862 = z_37287; f5247(t76862, element(get(R3_37274, NM(127), SITE(48778)), 2.0), H5_37277); }))}); Value d_37291 = ({ const Value t76863 = p_37290; ({ const Value t76864[] = {Value(function(w5248, "", 2, {R3_37274}, 2))}; invoke(t76863, NM(41), SITE(48779), t76864, uint32_t(1)); }); }); double far6_37292 = num(({ const Value t76865 = global(NM(39), SITE(48780)); ({ Arr* t76866 = array(1); spread(t76866, d_37291); const Value t76866r = invoke(t76865, NM(1650), SITE(48781), t76866->a, uint32_t(t76866->n)); keep(t76866); t76866r; }); })); double t_37293 = ((far6_37292 - d0_37280) / c2_37279); double g_37294 = ((({ Value t76867 = get(R3_37274, NM(2135), SITE(48782)); (num(t76867) * Jpow(num(get(R3_37274, NM(310), SITE(48783))), b_37288)); }) * d0_37280) / far6_37292); double side7_37295 = (num(element(d_37291, 0.0)) / far6_37292);
for (Walk t76868(listed({Value(0.0), Value(1.0)})); t76868.next();) { Value e_37301 = t76868.now();
{
double i_37302 = (((t_37293 + ((truthy(e_37301) ? (-side7_37295) : side7_37295) * 0.00025)) + 0.00025) * num(rate_37272)); double k_37303 = std::floor(i_37302); double f3_37304 = (i_37302 - k_37303);
double a2_37305 = (g_37294 * (1.0 + ((truthy(e_37301) ? side7_37295 : (-side7_37295)) * 0.35)));
for (Walk t76869(listed({listed({Value(k_37303), Value(((1.0 - f3_37304) * 0.6))}), listed({Value((k_37303 + 1.0)), Value(((0.4 * (1.0 - f3_37304)) + (0.6 * f3_37304)))}), listed({Value((k_37303 + 2.0)), Value((0.4 * f3_37304))})})); t76869.next();) { const Value t76870 = listOf(t76869.now()); Value j_37306 = element(t76870, 0.0); Value w_37307 = element(t76870, 1.0);
if (less(j_37306, Value(n3_37281), 0)) {
(void)({ const Value t76871 = element(out7_37282, e_37301); const Value t76872 = j_37306; const Value t76873 = element(t76871, t76872); const Value t76874 = add(t76873, Value((a2_37305 * num(w_37307)))); put(t76871, t76872, t76874); t76874; });
}
}
}
}
}
} }
} }
} }
if (truthy(get(R3_37274, NM(463), SITE(48784)))) {
for (Walk t76875(out7_37282); t76875.next();) { Value o_37308 = t76875.now();
{
double start3_37309 = ((2.2 * Jcbrt(((num(L2_37275) * num(W6_37276)) * num(H5_37277)))) / c2_37279);
double low9_37310 = 0.0; double sum5_37311 = 0.0;
Value tail3_37312 = ({ const Value t76876[] = {Value(n3_37281)}; construct(global(NM(485), SITE(48785)), t76876, uint32_t(1)); });
{ double i_37314 = std::floor((start3_37309 * num(rate_37272)));
for (; (i_37314 < n3_37281); (i_37314 = (i_37314 + 1.0))) {
{
double t_37315 = (i_37314 / num(rate_37272)); double a2_37316 = Jpow(10.0, (((-3.0) * t_37315) / num(get(R3_37274, NM(1438), SITE(48786))))); Value k_37317 = ({ const Value t76878[] = {Value((0.75 * Jpow(10.0, ((((-3.0) * t_37315) * ({ double t76879 = (1.0 / num(get(R3_37274, NM(1466), SITE(48787)))); (t76879 - (1.0 / num(get(R3_37274, NM(1438), SITE(48788))))); })) / 3.0)))), Value(0.12), Value(1.0)}; call(G.lim7_4662, undefined, t76878, uint32_t(3)); });
(void)(low9_37310 = ({ double t76881 = low9_37310; (t76881 + (({ double t76880 = ((num(call(rnd5_37273, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0); (t76880 - low9_37310); }) * num(k_37317))); }));
double v_37318 = ((({ double t76882 = low9_37310; (t76882 / std::sqrt((num(k_37317) / (2.0 - num(k_37317))))); }) * a2_37316) * Jmin(1.0, ((t_37315 - start3_37309) / 0.012)));
(void)({ const double t76883 = v_37318; put(tail3_37312, Value(i_37314), Value(t76883)); t76883; });
(void)(sum5_37311 = (sum5_37311 + (v_37318 * v_37318)));
}
} }
double g_37313 = ({ Value t76884 = get(R3_37274, NM(463), SITE(48789)); (num(t76884) / std::sqrt(sum5_37311)); });
{ double i_37319 = 0.0;
for (; (i_37319 < n3_37281); (i_37319 = (i_37319 + 1.0))) {
(void)({ const Value t76886 = o_37308; const Value t76887 = Value(i_37319); const Value t76888 = element(t76886, t76887); const Value t76889 = add(t76888, Value((num(element(tail3_37312, i_37319)) * g_37313))); put(t76886, t76887, t76889); t76889; });
} }
}
}
}
return out7_37282;
}
// worn3 150785
Value f5258(Value p_37362, Value G14_37363, Value m3_37364, Value t_37365) { Globals& G = *now_; 
Value L2_37366 = get(G14_37363, NM(841), SITE(48843)); Value A3_37367 = ({ Value t76957 = G.ART_1119; element(t76957, get(G14_37363, NM(78), SITE(48844))); }); Value gl_37368 = get(A3_37367, NM(228), SITE(48845)); double low9_37369 = num((truthy(({ const Value t76968 = gl_37368; !truthy(t76968) ? t76968 : L2_37366; })) ? ({ const Value t76958 = global(NM(39), SITE(48846)); ({ Arr* t76959 = array(1); spread(t76959, ({ const Value t76966 = ({ const Value t76964 = ({ const Value t76962 = (truthy(({ const Value t76960 = global(NM(126), SITE(48847)); ({ const Value t76961[] = {gl_37368}; invoke(t76960, NM(1505), SITE(48848), t76961, uint32_t(1)); }); })) ? gl_37368 : listed({gl_37368})); ({ const Value t76963[] = {Value(function(w5259, "", 1, {}, 2))}; invoke(t76962, NM(447), SITE(48849), t76963, uint32_t(1)); }); }); ({ const Value t76965[] = {Value(function(w5261, "", 1, {L2_37366}, 2))}; invoke(t76964, NM(4), SITE(48850), t76965, uint32_t(1)); }); }); ({ const Value t76967[] = {Value(function(w5262, "", 1, {}, 2))}; invoke(t76966, NM(41), SITE(48851), t76967, uint32_t(1)); }); })); const Value t76959r = invoke(t76958, NM(251), SITE(48852), t76959->a, uint32_t(t76959->n)); keep(t76959); t76959r; }); }) : Value(0.0)));
if (truthy(({ const Value t76974 = ({ const Value t76973 = ({ const Value t76972 = get(m3_37364, NM(550), SITE(48853)); !truthy(t76972) ? t76972 : ({ Value t76970; t76970 = ({ const Value t76971 = L2_37366; if (t76971.none()) goto L76969; get(t76971, NM(156), SITE(48854)); }); L76969: t76970; }); }); !truthy(t76973) ? t76973 : get(L2_37366, NM(97), SITE(48855)); }); !truthy(t76974) ? t76974 : get(G14_37363, NM(898), SITE(48856)); }))) {
{
double y12_37374 = Jmin((low9_37369 - 0.03), (num(get(G14_37363, NM(401), SITE(48857))) * 0.66)); double y02_37376 = num(add(({ const Value t76975 = global(NM(39), SITE(48858)); ({ Arr* t76976 = array(1); spread(t76976, ({ const Value t76977 = listed({get(L2_37366, NM(156), SITE(48859)), get(L2_37366, NM(97), SITE(48860))}); ({ const Value t76978[] = {Value(function(w5265, "", 1, {}, 2))}; invoke(t76977, NM(41), SITE(48861), t76978, uint32_t(1)); }); })); const Value t76976r = invoke(t76975, NM(252), SITE(48862), t76976->a, uint32_t(t76976->n)); keep(t76976); t76976r; }); }), Value(0.015))); double N8_37377 = 8.0; Value a2_37378 = Value(array()); Value b_37379 = Value(array());
{ double n3_37388 = 0.0;
for (; (n3_37388 <= N8_37377); (n3_37388 = (n3_37388 + 1.0))) {
{
Value y_37389 = ({ const Value t76980[] = {Value(y02_37376), Value(y12_37374), Value((n3_37388 / N8_37377))}; call(G.mix29_4705, undefined, t76980, uint32_t(3)); });
(void)({ const Value t76981 = a2_37378; ({ const Value t76982[] = {listed({add(f5263(get(L2_37366, NM(156), SITE(48863)), y_37389), Value(0.012)), y_37389})}; invoke(t76981, NM(5), SITE(48864), t76982, uint32_t(1)); }); });
(void)({ const Value t76983 = b_37379; ({ const Value t76984[] = {listed({Value((num(f5263(get(L2_37366, NM(97), SITE(48865)), y_37389)) - 0.012)), y_37389})}; invoke(t76983, NM(942), SITE(48866), t76984, uint32_t(1)); }); });
}
} }
(void)({ const Value t76985 = p_37362; ({ const Value t76986[] = {({ Arr* t76987 = array(2); spread(t76987, a2_37378); spread(t76987, b_37379); Value{t76987}; }), glue({TX(4261), Value((0.045 + (0.075 * num(get(m3_37364, NM(550), SITE(48867)))))), TX(74)}), Value(0.0)}; invoke(t76985, NM(571), SITE(48868), t76986, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t76988 = get(m3_37364, NM(2136), SITE(48869)); !truthy(t76988) ? t76988 : get(G14_37363, NM(898), SITE(48870)); }))) {
(void)f5254(p_37362, G14_37363, get(m3_37364, NM(2136), SITE(48871)));
}
if (truthy(({ const Value t76989 = get(m3_37364, NM(1355), SITE(48872)); !truthy(t76989) ? t76989 : get(G14_37363, NM(898), SITE(48873)); }))) {
{
Value a2_37390 = add(({ Value t76990 = get(get(G14_37363, NM(508), SITE(48874)), NM(0), SITE(48875)); add(t76990, get(get(G14_37363, NM(508), SITE(48876)), NM(97), SITE(48877))); }), Value(0.1)); double b_37391 = (({ Value t76991 = get(get(G14_37363, NM(330), SITE(48878)), NM(0), SITE(48879)); (num(t76991) - num(get(get(G14_37363, NM(330), SITE(48880)), NM(97), SITE(48881)))); }) - 0.1); Value y_37392 = get(G14_37363, NM(503), SITE(48882));
(void)({ const Value t76992 = p_37362; ({ const Value t76993[] = {a2_37390, Value((num(y_37392) - 0.045)), Value((b_37391 - num(a2_37390))), Value(0.05), TX(4262), Value(0.0)}; invoke(t76992, NM(97), SITE(48883), t76993, uint32_t(6)); }); });
(void)({ const Value t76994 = p_37362; ({ const Value t76995[] = {listed({listed({add(a2_37390, Value(0.06)), Value((num(y_37392) - 0.008))}), listed({Value((b_37391 - 0.1)), Value((num(y_37392) - 0.008))})}), TX(4263), Value(0.008)}; invoke(t76994, NM(156), SITE(48884), t76995, uint32_t(3)); }); });
{ double n3_37393 = 0.0;
for (; (n3_37393 < 6.0); (n3_37393 = (n3_37393 + 1.0))) {
{
Value x_37394 = ({ const Value t76997[] = {add(a2_37390, Value(0.1)), Value((b_37391 - 0.1)), Value((n3_37393 / 5.0))}; call(G.mix29_4705, undefined, t76997, uint32_t(3)); }); double d_37395 = (0.018 + (Jmod((n3_37393 * 7.0), 5.0) * 0.008));
(void)({ const Value t76998 = p_37362; ({ const Value t76999[] = {listed({listed({x_37394, Value((num(y_37392) - 0.04))}), listed({x_37394, Value(((num(y_37392) - 0.045) - d_37395))})}), TX(4262), Value(0.013)}; invoke(t76998, NM(156), SITE(48885), t76999, uint32_t(3)); }); });
}
} }
}
}
if (truthy(({ const Value t77000 = get(m3_37364, NM(1439), SITE(48886)); !truthy(t77000) ? t77000 : Value(!equal(get(G14_37363, NM(9), SITE(48887)), TX(1209))); }))) {
{
(void)({ const Value t77001 = p_37362; ({ const Value t77002[] = {glue({TX(2295), Value((num(get(G14_37363, NM(507), SITE(48888))) - 0.44)), TX(183), add(get(G14_37363, NM(503), SITE(48889)), Value(0.12)), TX(1501), Value((num(get(G14_37363, NM(507), SITE(48890))) - 0.42)), TX(183), get(G14_37363, NM(503), SITE(48891)), TX(183), Value((num(get(G14_37363, NM(507), SITE(48892))) - 0.45)), TX(183), Value((num(get(G14_37363, NM(503), SITE(48893))) - 0.06)), TX(1751), Value((num(get(G14_37363, NM(507), SITE(48894))) - 0.4)), TX(183), Value((num(get(G14_37363, NM(503), SITE(48895))) - 0.06)), TX(1501), Value((num(get(G14_37363, NM(507), SITE(48896))) - 0.39)), TX(183), get(G14_37363, NM(503), SITE(48897)), TX(183), Value((num(get(G14_37363, NM(507), SITE(48898))) - 0.41)), TX(183), add(get(G14_37363, NM(503), SITE(48899)), Value(0.12)), TX(3404)}), TX(4264), Value(0.0)}; invoke(t77001, NM(755), SITE(48900), t77002, uint32_t(3)); }); });
double f3_37396 = Jmod((num(t_37365) * 0.23), 1.0);
if ((f3_37396 < 0.3)) {
(void)({ const Value t77003 = p_37362; ({ const Value t77004[] = {Value((num(get(G14_37363, NM(507), SITE(48901))) - 0.42)), ({ const Value t77005[] = {Value((num(get(G14_37363, NM(503), SITE(48902))) - 0.07)), Value(0.02), Value(Jpow((f3_37396 / 0.3), 2.0))}; call(G.mix29_4705, undefined, t77005, uint32_t(3)); }), Value(0.008), TX(4265), Value(0.0)}; invoke(t77003, NM(80), SITE(48903), t77004, uint32_t(5)); }); });
}
}
}
if (truthy(get(m3_37364, NM(2137), SITE(48904)))) {
{
Value e_37397 = ({ const Value t77006[] = {G14_37363}; call(G.pipe5_4711, undefined, t77006, uint32_t(1)); });
(void)({ const Value t77007 = p_37362; ({ const Value t77008[] = {Value((num(get(e_37397, NM(0), SITE(48905))) - 0.02)), get(e_37397, NM(33), SITE(48906)), Value(0.018), Value(0.034), TX(4266), Value(0.0)}; invoke(t77007, NM(586), SITE(48907), t77008, uint32_t(6)); }); });
(void)({ const Value t77009 = p_37362; ({ const Value t77010[] = {glue({TX(2295), Value((num(get(e_37397, NM(0), SITE(48908))) - 0.02)), TX(183), add(get(e_37397, NM(33), SITE(48909)), Value(0.03)), TX(1501), add(get(e_37397, NM(0), SITE(48910)), Value(0.16)), TX(183), add(get(e_37397, NM(33), SITE(48911)), Value(0.16)), TX(183), add(get(e_37397, NM(0), SITE(48912)), Value(0.3)), TX(183), add(get(e_37397, NM(33), SITE(48913)), Value(0.06)), TX(1751), add(get(e_37397, NM(0), SITE(48914)), Value(0.3)), TX(183), Value((num(get(e_37397, NM(33), SITE(48915))) - 0.02)), TX(3404)}), TX(4267), Value(0.0)}; invoke(t77009, NM(755), SITE(48916), t77010, uint32_t(3)); }); });
(void)({ const Value t77011 = p_37362; ({ const Value t77012[] = {listed({listed({Value((num(get(e_37397, NM(0), SITE(48917))) - 0.02)), Value((num(get(e_37397, NM(33), SITE(48918))) - 0.034))}), listed({Value((num(get(e_37397, NM(0), SITE(48919))) - 0.025)), Value((num(get(e_37397, NM(33), SITE(48920))) - 0.058))})}), TX(4268), Value(0.012)}; invoke(t77011, NM(156), SITE(48921), t77012, uint32_t(3)); }); });
(void)({ const Value t77013 = p_37362; ({ const Value t77014[] = {Value((num(get(e_37397, NM(0), SITE(48922))) - 0.012)), add(get(e_37397, NM(33), SITE(48923)), Value(0.008)), Value(0.007), TX(4269), Value(0.0)}; invoke(t77013, NM(80), SITE(48924), t77014, uint32_t(5)); }); });
}
}
return undefined;
}
// function 151047
Value w5296(const Call& c) { (void)c;   const Value q2_37525 = c.fn->held_()[0];  Value o2_37529 = c[0]; 
return Value(({ Value t77332 = get(o2_37529, NM(1), SITE(49172)); equal(t77332, get(q2_37525, NM(1), SITE(49173))); }));
}
// planOf2 153630
Value f5357(Value raced_37757, Value cups2_37758) { Globals& G = *now_; 
Value P14_37759 = made(SHAPE(942), {Value(array()), listed({listed({Value(0.0), TX(2701)})}), Value(array()), listed({listed({Value(2.4), TX(4341), Value((-9.0)), Value(0.3), Value(0.85)})}), Value(0.0)}); Value H5_37760 = get(P14_37759, NM(522), SITE(49450));
Box* t_37761 = box(Value(0.55));
(void)({ const Value t77683 = H5_37760; ({ const Value t77684[] = {({ Arr* t77685 = array(3); t77685->push(Value(0.1)); spread(t77685, G.OFF4_4874); t77685->push(TX(4342)); Value{t77685}; })}; invoke(t77683, NM(5), SITE(49451), t77684, uint32_t(1)); }); });
{ double n3_37762 = ({ double t77687 = G.WEEKS2_4876; (t77687 - G.LEFT3_4877); });
for (; ({ double t77688 = n3_37762; (t77688 < G.WEEKS2_4876); }); (n3_37762 = (n3_37762 + 1.0))) {
{
const Value t77690 = listOf(({ const Value t77689[] = {Value(n3_37762)}; call(G.cell2_4880, undefined, t77689, uint32_t(1)); })); Value x_37763 = element(t77690, 0.0); Value y_37764 = element(t77690, 1.0); Value W6_37765 = element(t77690, 2.0); Value h4_37766 = element(t77690, 3.0); double a2_37767 = (num(W6_37765) * 0.3); double b_37768 = (num(h4_37766) * 0.28);
(void)({ const Value t77691 = H5_37760; ({ const Value t77692[] = {listed({t_37761->v, Value((num(x_37763) - a2_37767)), add(y_37764, Value(b_37768)), TX(4342)}), listed({add(t_37761->v, Value(0.15)), add(x_37763, Value(a2_37767)), Value((num(y_37764) - b_37768)), TX(4342)}), listed({add(t_37761->v, Value(0.24)), add(x_37763, Value(a2_37767)), add(y_37764, Value(b_37768)), TX(4342)}), listed({add(t_37761->v, Value(0.39)), Value((num(x_37763) - a2_37767)), Value((num(y_37764) - b_37768)), TX(4342)})}; invoke(t77691, NM(5), SITE(49452), t77692, uint32_t(4)); }); });
(void)({ const Value t77693 = get(P14_37759, NM(442), SITE(49453)); ({ const Value t77694[] = {listed({t_37761->v, Value(n3_37762)})}; invoke(t77693, NM(5), SITE(49454), t77694, uint32_t(1)); }); });
(void)({ const Value t77695 = get(P14_37759, NM(1982), SITE(49455)); ({ const Value t77696[] = {listed({t_37761->v, TX(4234), Value(4.0), Value(0.75), Value(0.0), add(t_37761->v, Value(0.16))}), listed({add(t_37761->v, Value(0.24)), TX(4234), Value(3.0), Value(0.75), Value(0.0), add(t_37761->v, Value(0.4))})}; invoke(t77695, NM(5), SITE(49456), t77696, uint32_t(2)); }); });
(void)(t_37761->v = ({ Value t77697 = t_37761->v; add(t77697, Value(G.STEP12_4878)); }));
}
} }
(void)(t_37761->v = add(t_37761->v, Value(0.05)));
(void)({ const Value t77698 = H5_37760; ({ const Value t77699[] = {({ Arr* t77700 = array(3); t77700->push(t_37761->v); spread(t77700, G.OFF4_4874); t77700->push(Value(0.0)); Value{t77700}; })}; invoke(t77698, NM(5), SITE(49457), t77699, uint32_t(1)); }); });
if (truthy(raced_37757)) {
{
(void)({ const Value t77701 = H5_37760; ({ const Value t77702[] = {({ Arr* t77703 = array(3); t77703->push(add(t_37761->v, Value(0.05))); spread(t77703, G.OFF4_4874); t77703->push(TX(4343)); Value{t77703}; }), listed({add(t_37761->v, Value(0.7)), add(element(G.NAIL_4873, 0.0), Value(0.004)), add(element(G.NAIL_4873, 1.0), Value(0.016)), Value(0.0)}), listed({add(t_37761->v, Value(1.0)), add(element(G.NAIL_4873, 0.0), Value(0.05)), add(element(G.NAIL_4873, 1.0), Value(0.05)), Value(0.0)}), ({ Arr* t77704 = array(3); t77704->push(add(t_37761->v, Value(1.4))); spread(t77704, G.OFF4_4874); t77704->push(Value(0.0)); Value{t77704}; })}; invoke(t77701, NM(5), SITE(49458), t77702, uint32_t(4)); }); });
(void)({ const Value t77705 = add(t_37761->v, Value(0.7)); set(P14_37759, NM(2155), t77705, SITE(49459)); t77705; });
(void)({ const Value t77706 = get(P14_37759, NM(1982), SITE(49460)); ({ const Value t77707[] = {listed({get(P14_37759, NM(2155), SITE(49461)), TX(674), Value(2.0), Value(0.9)}), listed({add(get(P14_37759, NM(2155), SITE(49462)), Value(0.05)), TX(4120), Value((-5.0)), Value(0.9)})}; invoke(t77706, NM(5), SITE(49463), t77707, uint32_t(2)); }); });
(void)(t_37761->v = add(t_37761->v, Value(1.4)));
}
}
if (truthy(cups2_37758)) {
{
(void)({ const Value t77708 = H5_37760; ({ const Value t77709[] = {({ Arr* t77710 = array(3); t77710->push(add(t_37761->v, Value(0.1))); spread(t77710, G.OFF4_4874); t77710->push(TX(606)); Value{t77710}; }), listed({add(t_37761->v, Value(1.1)), add(element(G.CUP_4875, 0.0), Value(0.04)), add(element(G.CUP_4875, 1.0), Value(0.012)), TX(606)}), listed({add(t_37761->v, Value(1.3)), add(element(G.CUP_4875, 0.0), Value(0.04)), element(G.CUP_4875, 1.0), Value(0.0)}), listed({add(t_37761->v, Value(1.55)), add(element(G.CUP_4875, 0.0), Value(0.1)), add(element(G.CUP_4875, 1.0), Value(0.08)), Value(0.0)}), ({ Arr* t77711 = array(3); t77711->push(add(t_37761->v, Value(2.1))); spread(t77711, G.OFF4_4874); t77711->push(Value(0.0)); Value{t77711}; })}; invoke(t77708, NM(5), SITE(49464), t77709, uint32_t(5)); }); });
(void)({ const Value t77712 = add(t_37761->v, Value(1.3)); set(P14_37759, NM(150), t77712, SITE(49465)); t77712; });
(void)({ const Value t77713 = get(P14_37759, NM(1982), SITE(49466)); ({ const Value t77714[] = {listed({get(P14_37759, NM(150), SITE(49467)), TX(4115), Value((-2.0)), Value(0.4)})}; invoke(t77713, NM(5), SITE(49468), t77714, uint32_t(1)); }); });
(void)(t_37761->v = add(t_37761->v, Value(2.1)));
(void)({ const Value t77715 = t_37761->v; set(P14_37759, NM(1211), t77715, SITE(49469)); t77715; });
(void)({ const Value t77716 = G.FIRE_4882; ({ const Value t77717[] = {Value(function(w5358, "", 2, {P14_37759, Value(reinterpret_cast<uint64_t>(t_37761), 0)}, 2))}; invoke(t77716, NM(12), SITE(49470), t77717, uint32_t(1)); }); });
(void)({ const Value t77718 = get(P14_37759, NM(1982), SITE(49471)); ({ const Value t77719[] = {listed({add(t_37761->v, Value(0.7)), TX(772), Value((-3.0)), Value(0.3), Value(0.85)})}; invoke(t77718, NM(5), SITE(49472), t77719, uint32_t(1)); }); });
(void)(t_37761->v = add(t_37761->v, Value(5.6)));
}
} else {
{
(void)({ const Value t77720 = get(P14_37759, NM(1982), SITE(49473)); ({ const Value t77721[] = {listed({add(t_37761->v, Value(0.9)), TX(4090), Value(0.0), Value(0.15), Value(0.85)})}; invoke(t77720, NM(5), SITE(49474), t77721, uint32_t(1)); }); });
(void)(t_37761->v = add(t_37761->v, Value(2.2)));
}
}
(void)({ const double t77722 = Jmax(num(t_37761->v), 8.4); set(P14_37759, NM(82), Value(t77722), SITE(49475)); t77722; });
return P14_37759;
}
// function 265
Value w5490(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value r_38123 = c[0]; 
if (!truthy(get(r_38123, NM(1220), SITE(51644)))) {
throw Thrown{get(r_38123, NM(2351), SITE(51645))};
}
(void)({ const double t79663 = 0.0; set(self, NM(2289), Value(t79663), SITE(51646)); t79663; });
return undefined;
}
// paper2 2618
Value f5740(double x_39431, double y_39432, double r_39433, double k_39434, Value p_39425) { 
(void)({ const Value t82668 = p_39425; ({ const Value t82669[] = {Value(x_39431), Value(y_39432), Value((r_39433 + 1.6)), TX(4804)}; invoke(t82668, NM(207), SITE(53997), t82669, uint32_t(4)); }); });
(void)({ const Value t82670 = p_39425; ({ const Value t82671[] = {Value((x_39431 + k_39434)), Value((y_39432 - (k_39434 * 0.6))), Value(r_39433), ({ const Value t82672 = p_39425; ({ const Value t82673[] = {Value((x_39431 - r_39433)), Value((y_39432 - r_39433)), Value((x_39431 + r_39433)), Value((y_39432 + r_39433)), TX(5025), TX(5026)}; invoke(t82672, NM(1031), SITE(53998), t82673, uint32_t(6)); }); })}; invoke(t82670, NM(207), SITE(53999), t82671, uint32_t(4)); }); });
(void)({ const Value t82674 = p_39425; ({ const Value t82675[] = {Value((x_39431 + k_39434)), Value((y_39432 - (k_39434 * 0.6))), Value((r_39433 - 1.4)), Value(0.8), TX(5019)}; invoke(t82674, NM(306), SITE(54000), t82675, uint32_t(5)); }); });
return undefined;
}
// max 3739
Value w5834(const Call& c) { (void)c;     Value r_40125 = c[0]; 
return Value((std::ceil(((num(r_40125) * 1.1) / 1000.0)) * 1000.0));
}
// max 3956
Value w5857(const Call& c) { (void)c;     Value r_40263 = c[0]; 
return Value(Jmax(7000.0, (std::ceil(((num(r_40263) * 1.1) / 1000.0)) * 1000.0)));
}
// star 4780
Value w5889(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Pen_40399 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value s2_40495 = c[0]; Value px3_40496 = c[1]; Value py2_40497 = c[2]; Value h4_40498 = c[3]; Value on13_40499 = c[4]; Value ghost2_40500 = c[5]; Value t85097 = c[6]; if (t85097.undef()) t85097 = Value(object()); Value o_40501 = t85097; 
Value x_40502 = get(self, NM(0), SITE(55418)); Value n3_40503 = ({ const Value t85098 = get(o_40501, NM(1573), SITE(55419)); truthy(t85098) ? t85098 : Value(0.0); });
(void)(s2_40495 = Value(toStr(s2_40495)));
if (truthy(n3_40503)) {
(void)(s2_40495 = ({ const Value t85099 = s2_40495; ({ const Value t85100[] = {n3_40503, TX(183)}; invoke(t85099, NM(955), SITE(55420), t85100, uint32_t(2)); }); }));
}
double w_40504 = (num(h4_40498) * 0.58); double g_40505 = (num(h4_40498) * 0.24); double th_40506 = (num(h4_40498) * 0.095); double W6_40507 = ((num(lengthOf(s2_40495, SITE(55421))) * (w_40504 + g_40505)) - g_40505); double sl_40508 = 0.12;
(void)({ const Value t85101 = x_40502; invoke(t85101, NM(54), SITE(55422), nullptr, uint32_t(0)); });
(void)({ const Value t85102 = x_40502; ({ const Value t85103[] = {px3_40496, py2_40497}; invoke(t85102, NM(153), SITE(55423), t85103, uint32_t(2)); }); });
if (truthy(get(o_40501, NM(2400), SITE(55424)))) {
(void)({ const Value t85104 = x_40502; ({ const Value t85105[] = {Value(Jmin(1.0, ({ Value t85106 = get(o_40501, NM(2400), SITE(55425)); (num(t85106) / (W6_40507 + (num(h4_40498) * sl_40508))); }))), Value(1.0)}; invoke(t85104, NM(128), SITE(55426), t85105, uint32_t(2)); }); });
}
(void)({ const Value t85107 = x_40502; ({ const Value t85108[] = {Value(1.0), Value(0.0), Value((-sl_40508)), Value(1.0), Value(0.0), Value(0.0)}; invoke(t85107, NM(1462), SITE(55427), t85108, uint32_t(6)); }); });
(void)({ const double t85109 = th_40506; set(x_40502, NM(135), Value(t85109), SITE(55428)); t85109; });
(void)({ const Value t85110 = TX(647); set(x_40502, NM(130), t85110, SITE(55429)); t85110; });
for (Walk t85111(listed({Value(0.0), Value(1.0)})); t85111.next();) { Value lit6_40509 = t85111.now();
{
Value col_40510 = (truthy(lit6_40509) ? on13_40499 : ghost2_40500);
if (!truthy(col_40510)) {
continue;
}
(void)({ const Value t85112 = col_40510; set(x_40502, NM(131), t85112, SITE(55430)); t85112; });
(void)({ const Value t85113 = x_40502; invoke(t85113, NM(132), SITE(55431), nullptr, uint32_t(0)); });
double p_40511 = ((-W6_40507) / 2.0);
for (Walk t85114(s2_40495); t85114.next();) { Value ch2_40512 = t85114.now();
{
double l_40513 = (p_40511 + (th_40506 / 2.0)); double r_40514 = ((p_40511 + w_40504) - (th_40506 / 2.0)); double m3_40515 = ((l_40513 + r_40514) / 2.0); double t_40516 = (((-num(h4_40498)) / 2.0) + (th_40506 / 2.0)); double b_40517 = ((num(h4_40498) / 2.0) - (th_40506 / 2.0)); double e_40518 = (th_40506 * 0.7);
(void)f5891(TX(1417), (l_40513 + e_40518), t_40516, (r_40514 - e_40518), t_40516, lit6_40509, x_40502, ch2_40512);
(void)f5891(TX(555), r_40514, (t_40516 + e_40518), r_40514, (-e_40518), lit6_40509, x_40502, ch2_40512);
(void)f5891(TX(1592), r_40514, e_40518, r_40514, (b_40517 - e_40518), lit6_40509, x_40502, ch2_40512);
(void)f5891(TX(5382), (l_40513 + e_40518), b_40517, (r_40514 - e_40518), b_40517, lit6_40509, x_40502, ch2_40512);
(void)f5891(TX(5383), l_40513, e_40518, l_40513, (b_40517 - e_40518), lit6_40509, x_40502, ch2_40512);
(void)f5891(TX(1330), l_40513, (t_40516 + e_40518), l_40513, (-e_40518), lit6_40509, x_40502, ch2_40512);
(void)f5891(TX(1340), (l_40513 + e_40518), 0.0, (m3_40515 - (e_40518 * 0.5)), 0.0, lit6_40509, x_40502, ch2_40512);
(void)f5891(TX(1340), (m3_40515 + (e_40518 * 0.5)), 0.0, (r_40514 - e_40518), 0.0, lit6_40509, x_40502, ch2_40512);
(void)f5891(TX(2288), (l_40513 + e_40518), (t_40516 + (e_40518 * 1.4)), (m3_40515 - (e_40518 * 0.6)), (-e_40518), lit6_40509, x_40502, ch2_40512);
(void)f5891(TX(5384), (m3_40515 + (e_40518 * 0.6)), e_40518, (r_40514 - e_40518), (b_40517 - (e_40518 * 1.4)), lit6_40509, x_40502, ch2_40512);
(void)f5891(TX(1375), (r_40514 - e_40518), (t_40516 + (e_40518 * 1.4)), (m3_40515 + (e_40518 * 0.6)), (-e_40518), lit6_40509, x_40502, ch2_40512);
(void)f5891(TX(1375), (m3_40515 - (e_40518 * 0.6)), e_40518, (l_40513 + e_40518), (b_40517 - (e_40518 * 1.4)), lit6_40509, x_40502, ch2_40512);
(void)f5891(TX(1375), m3_40515, (t_40516 + e_40518), m3_40515, (-e_40518), lit6_40509, x_40502, ch2_40512);
(void)f5891(TX(1375), m3_40515, e_40518, m3_40515, (b_40517 - e_40518), lit6_40509, x_40502, ch2_40512);
(void)(p_40511 = (p_40511 + (w_40504 + g_40505)));
}
}
(void)({ const Value t85115 = x_40502; invoke(t85115, NM(136), SITE(55432), nullptr, uint32_t(0)); });
}
}
(void)({ Value t85117; t85117 = ({ const Value t85118 = _Pen_40399->v; const Value t85119 = get(t85118, NM(451), SITE(55433)); if (t85119.none()) goto L85116; ({ const Value t85120[] = {x_40502, ({ const Value t85121 = s2_40495; invoke(t85121, NM(1025), SITE(55434), nullptr, uint32_t(0)); }), Value(((W6_40507 / 2.0) - ((num(lengthOf(({ const Value t85122 = s2_40495; invoke(t85122, NM(1025), SITE(55435), nullptr, uint32_t(0)); }), SITE(55436))) * (w_40504 + g_40505)) - g_40505))), Value(((-num(h4_40498)) / 2.0)), Value(((num(lengthOf(({ const Value t85123 = s2_40495; invoke(t85123, NM(1025), SITE(55437), nullptr, uint32_t(0)); }), SITE(55438))) * (w_40504 + g_40505)) - g_40505)), h4_40498}; call(t85119, t85118, t85120, uint32_t(6)); }); }); L85116: t85117; });
(void)({ const Value t85124 = x_40502; invoke(t85124, NM(61), SITE(55439), nullptr, uint32_t(0)); });
return undefined;
}
// two 5129
Value w5930(const Call& c) { (void)c;     Value D9_40767 = c[0]; 
return (equal(get(get(D9_40767, NM(898), SITE(55735)), NM(1884), SITE(55736)), TX(2798)) ? TX(5397) : TX(4765));
}
// function 5290
Value w5944(const Call& c) { (void)c;   const Value S37_40819 = c.fn->held_()[0];  Value i_40823 = c[0]; Value f3_40824 = c[1]; 
return (less(f3_40824, get(S37_40819, NM(1067), SITE(55879)), 3) ? TX(5457) : TX(1527));
}
// live 5563
Value w5963(const Call& c) { Globals& G = *now_; (void)c;     Value p_40944 = c[0]; Value S37_40945 = c[1]; Value D9_40946 = c[2]; Value v_40947 = c[3]; 
(void)({ const Value t86199 = p_40944; ({ const Value t86200[] = {get(v_40947, NM(57), SITE(56126)), Value((-54.0)), Value(60.0), Value(19.0), ({ const Value t86201 = v_40947; ({ const Value t86202[] = {TX(5551), TX(5552)}; invoke(t86201, NM(196), SITE(56127), t86202, uint32_t(2)); }); }), TX(5553), made(SHAPE(1024), {Value(18.0)})}; invoke(t86199, NM(2438), SITE(56128), t86200, uint32_t(7)); }); });
(void)({ const Value t86203 = p_40944; ({ const Value t86204[] = {get(v_40947, NM(867), SITE(56129)), Value((-24.0)), Value(55.0), Value(13.0), TX(5551), TX(5553), made(SHAPE(1025), {Value(3.0), Value(32.0)})}; invoke(t86203, NM(2438), SITE(56130), t86204, uint32_t(7)); }); });
(void)({ const Value t86205 = p_40944; ({ const Value t86206[] = {get(v_40947, NM(2439), SITE(56131)), Value((-24.0)), Value(68.6), Value(6.4), TX(5551), made(SHAPE(1071), {Value(1.0), Value(32.0), Value(700.0)})}; invoke(t86205, NM(60), SITE(56132), t86206, uint32_t(6)); }); });
(void)({ const Value t86207 = p_40944; ({ const Value t86208[] = {Value(75.0), Value((-12.0)), ({ const Value t86209[] = {Value((118.0 - (56.0 * num(({ const Value t86210[] = {({ const Value t86211[] = {get(v_40947, NM(93), SITE(56133))}; call(G.water_179, undefined, t86211, uint32_t(1)); })}; call(G.clamp3_167, undefined, t86210, uint32_t(1)); })))))}; call(G.clk_168, undefined, t86209, uint32_t(1)); }), TX(4797), Value(33.0), Value(4.4), TX(5546), Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t86207, NM(522), SITE(56134), t86208, uint32_t(9)); }); });
(void)({ const Value t86212 = p_40944; ({ const Value t86213[] = {Value(75.0), Value((-12.0)), Value(8.0), TX(5547)}; invoke(t86212, NM(207), SITE(56135), t86213, uint32_t(4)); }); });
(void)({ const Value t86214 = p_40944; ({ const Value t86215[] = {Value(75.0), Value(45.0), ({ const Value t86216[] = {Value((118.0 - (56.0 * num(({ const Value t86217[] = {get(v_40947, NM(93), SITE(56136)), D9_40946}; call(G.fuel_180, undefined, t86217, uint32_t(2)); })))))}; call(G.clk_168, undefined, t86216, uint32_t(1)); }), TX(4797), Value(33.0), Value(4.4), TX(5546), Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t86214, NM(522), SITE(56137), t86215, uint32_t(9)); }); });
(void)({ const Value t86218 = p_40944; ({ const Value t86219[] = {Value(75.0), Value(45.0), Value(8.0), TX(5547)}; invoke(t86218, NM(207), SITE(56138), t86219, uint32_t(4)); }); });
(void)({ const Value t86220 = p_40944; ({ const Value t86221[] = {Value((-36.0)), Value(4.0), ({ const Value t86222 = p_40944; ({ const Value t86223[] = {S37_40945, get(v_40947, NM(28), SITE(56139))}; invoke(t86222, NM(1353), SITE(56140), t86223, uint32_t(2)); }); }), TX(4797), Value(82.0), Value(6.6), TX(5546), Value(14.0)}; invoke(t86220, NM(522), SITE(56141), t86221, uint32_t(8)); }); });
(void)({ const Value t86224 = p_40944; ({ const Value t86225[] = {Value((-36.0)), Value(4.0), Value(14.0), TX(5547)}; invoke(t86224, NM(207), SITE(56142), t86225, uint32_t(4)); }); });
return undefined;
}
// busy 7268
Value w6120(const Call& c) { Globals& G = *now_; (void)c;     Value h4_41734 = c[0]; Value late_41735 = c[1]; 
double u_41736 = Jmod((Jmod(num(h4_41734), 24.0) + 24.0), 24.0); double day17_41737 = ({ Value t88688 = ({ const Value t88686[] = {Value(u_41736), Value(5.4), Value(9.0)}; call(G.ease_28, undefined, t88686, uint32_t(3)); }); (num(t88688) * (1.0 - num(({ const Value t88687[] = {Value(u_41736), Value(18.5), Value((truthy(late_41735) ? 27.0 : 23.5))}; call(G.ease_28, undefined, t88687, uint32_t(3)); })))); }); double eve6_41738 = (truthy(late_41735) ? ((num(({ const Value t88689[] = {Value(u_41736), Value(17.0), Value(20.5)}; call(G.ease_28, undefined, t88689, uint32_t(3)); })) * 0.5) + ((u_41736 < 3.0) ? (0.6 * (1.0 - (u_41736 / 3.0))) : 0.0)) : 0.0);
return ({ const Value t88690[] = {Value(((0.05 + (0.95 * day17_41737)) + eve6_41738)), Value(0.04), Value(1.3)}; call(G.clamp_25, undefined, t88690, uint32_t(3)); });
}
// townOf 7311
Value w6122(const Call& c) { Globals& G = *now_; (void)c;     Value c2_41742 = c[0]; 
Value t_41743 = ({ const Value t88700 = G.towns_212; ({ const Value t88701[] = {c2_41742}; invoke(t88700, NM(147), SITE(57890), t88701, uint32_t(1)); }); });
if (({ Value t88702 = t_41743; equal(t88702, ({ 0.0; undefined; })); })) {
(void)({ const Value t88703 = G.towns_212; ({ const Value t88704[] = {c2_41742, (t_41743 = ({ const Value t88709 = ({ Value t88706; t88706 = ({ const Value t88707 = get(c2_41742, NM(413), SITE(57891)); if (t88707.none()) goto L88705; ({ const Value t88708[] = {Value(function(w6123, "", 1, {}, 2))}; invoke(t88707, NM(326), SITE(57892), t88708, uint32_t(1)); }); }); L88705: t88706; }); truthy(t88709) ? t88709 : null; }))}; invoke(t88703, NM(150), SITE(57893), t88704, uint32_t(2)); }); });
}
return t_41743;
}
// less 8644
Value w6167(const Call& c) { Globals& G = *now_; (void)c;     Value W6_41907 = c[0]; 
return Value((G.up_303 ? 1.0 : Jmin(1.0, Jmax(0.0, (2.0 - ({ double t88932 = (2.0 * num(W6_41907)); (t88932 / num(get(G.S3_281, NM(263), SITE(58024)))); }))))));
}
// arc 8714
Value w6174(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_41924 = c[0]; Value y_41925 = c[1]; Value r_41926 = c[2]; Value a2_41927 = c[3]; Value b_41928 = c[4]; Value q2_41929 = c[5]; 
if (G.held2_290) {
(void)call(G.flush_301, undefined, nullptr, uint32_t(0));
}
(void)(G.has_289 = false);
(void)({ const Value t88952[] = {Value((num(x_41924) - num(r_41926))), Value((num(y_41925) - num(r_41926)))}; call(G.see_287, undefined, t88952, uint32_t(2)); });
(void)({ const Value t88953[] = {add(x_41924, r_41926), add(y_41925, r_41926)}; call(G.see_287, undefined, t88953, uint32_t(2)); });
(void)({ const Value t88954 = get(G.P_274, NM(146), SITE(58037)); ({ const Value t88955[] = {self, x_41924, y_41925, r_41926, a2_41927, b_41928, q2_41929}; invoke(t88954, NM(272), SITE(58038), t88955, uint32_t(7)); }); });
return undefined;
}
// winevillage 9436
Value w6233(const Call& c) { Globals& G = *now_; (void)c;     Value K_42152 = c[0]; Value i_42153 = c[1]; Value T4_42154 = c[2]; 
const Value t89335 = T4_42154; needObject(t89335); Value r_42155 = get(t89335, NM(97), SITE(58380)); Value R3_42156 = ({ const Value t89336[] = {K_42152}; call(G.river_337, undefined, t89336, uint32_t(1)); }); double g_42157 = ({ double t89337 = Jmax(num(get(T4_42154, NM(191), SITE(58381))), 1.05); (t89337 / num(get(T4_42154, NM(191), SITE(58382)))); }); double m3_42158 = (num(get(T4_42154, NM(191), SITE(58383))) * g_42157); Value X02_42159 = get(T4_42154, NM(76), SITE(58384)); double y02_42160 = ({ Value t89340 = get(T4_42154, NM(33), SITE(58385)); Jmin(num(t89340), num(({ const Value t89338 = K_42152; ({ const Value t89339[] = {(truthy(R3_42156) ? add(get(R3_42156, NM(395), SITE(58386)), Value(2.0)) : Value((-9.0))), get(i_42153, NM(74), SITE(58387))}; invoke(t89338, NM(261), SITE(58388), t89339, uint32_t(2)); }); }))); }); double n3_42161 = (9.0 + double(i32((num(({ const Value t89341[] = {Value(1.0)}; call(r_42155, undefined, t89341, uint32_t(1)); })) * 5.0)) | i32(0.0))); Value l_42162 = Value(array());
{ double j_42166 = 0.0;
for (; (j_42166 < n3_42161); (j_42166 = (j_42166 + 1.0))) {
{
double a2_42167 = ({ double t89344 = ((j_42166 - (n3_42161 / 2.0)) * 10.4); (t89344 + (num(({ const Value t89343[] = {Value(2.0), Value(j_42166)}; call(r_42155, undefined, t89343, uint32_t(2)); })) * 4.0)); });
if ((std::fabs((a2_42167 + 1.0)) < 8.0)) {
continue;
}
(void)({ const Value t89345 = l_42162; ({ const Value t89346[] = {listed({Value(a2_42167), Value((truthy(Jmod(j_42166, 2.0)) ? (5.0 + (3.0 * num(({ const Value t89347[] = {Value(3.0), Value(j_42166)}; call(r_42155, undefined, t89347, uint32_t(2)); })))) : 0.0)), Value(j_42166)})}; invoke(t89345, NM(5), SITE(58389), t89346, uint32_t(1)); }); });
}
} }
(void)({ const Value t89348 = l_42162; ({ const Value t89349[] = {Value(function(w6234, "", 2, {}, 2))}; invoke(t89348, NM(21), SITE(58390), t89349, uint32_t(1)); }); });
Value P14_42163 = ({ const Value t89350[] = {K_42152, X02_42159, Value(y02_42160), Value(m3_42158), get(T4_42154, NM(195), SITE(58391))}; call(G.pen_333, undefined, t89350, uint32_t(5)); }); Value wall4_42164 = listed({({ const Value t89351 = T4_42154; ({ const Value t89352[] = {listed({Value(212.0), Value(200.0), Value(176.0)})}; invoke(t89351, NM(197), SITE(58392), t89352, uint32_t(1)); }); }), ({ const Value t89353 = K_42152; ({ const Value t89354[] = {listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.42 * num(({ const Value t89355 = get(K_42152, NM(190), SITE(58393)); ({ const Value t89356[] = {({ const Value t89357[] = {Value(8.0)}; call(r_42155, undefined, t89357, uint32_t(1)); })}; invoke(t89355, NM(224), SITE(58394), t89356, uint32_t(1)); }); }))))}; invoke(t89353, NM(188), SITE(58395), t89354, uint32_t(2)); }); })}); Value slate_42165 = (less(get(K_42152, NM(300), SITE(58398)), Value(0.4), 1) ? ({ const Value t89358 = T4_42154; ({ const Value t89359[] = {listed({Value(206.0), Value(213.0), Value(221.0)})}; invoke(t89358, NM(197), SITE(58396), t89359, uint32_t(1)); }); }) : ({ const Value t89360 = T4_42154; ({ const Value t89361[] = {listed({Value(84.0), Value(88.0), Value(98.0)})}; invoke(t89360, NM(197), SITE(58397), t89361, uint32_t(1)); }); }));
(void)({ const double t89362 = 0.8; set(get(K_42152, NM(99), SITE(58399)), NM(135), Value(t89362), SITE(58400)); t89362; });
for (Walk t89363(l_42162); t89363.next();) { const Value t89364 = listOf(t89363.now()); Value a2_42170 = element(t89364, 0.0); Value up6_42171 = element(t89364, 1.0); Value j_42172 = element(t89364, 2.0);
if (truthy(up6_42171)) {
(void)({ Value t89367 = add(X02_42159, Value((num(a2_42170) * m3_42158))); double t89368 = (y02_42160 - (num(up6_42171) * m3_42158)); f153(K_42152, t89367, Value(t89368), Value((m3_42158 * 0.95)), made(SHAPE(1104), {Value((7.5 + (3.0 * num(({ const Value t89365[] = {Value(4.0), j_42172}; call(r_42155, undefined, t89365, uint32_t(2)); }))))), Value(2.0), add(get(i_42153, NM(72), SITE(58401)), j_42172), get(T4_42154, NM(197), SITE(58402)), get(T4_42154, NM(195), SITE(58403)), Value(less(({ const Value t89366[] = {Value(6.0), j_42172}; call(r_42155, undefined, t89366, uint32_t(2)); }), Value(0.75), 0))})); });
}
}
(void)({ const Value t89369 = P14_42163; ({ const Value t89370[] = {Value((-2.0)), Value(0.0), Value(15.0), Value(8.4), wall4_42164}; invoke(t89369, NM(204), SITE(58404), t89370, uint32_t(5)); }); });
(void)({ const Value t89371 = P14_42163; ({ const Value t89372[] = {listed({listed({Value((-2.4)), Value(8.2)}), listed({Value((-1.0)), Value(13.6)}), listed({Value(12.0), Value(13.6)}), listed({Value(13.4), Value(8.2)})}), slate_42165}; invoke(t89371, NM(203), SITE(58405), t89372, uint32_t(2)); }); });
(void)({ const Value t89373 = P14_42163; ({ const Value t89374[] = {Value((-7.0)), Value(0.0), Value(5.4), Value(18.0), wall4_42164}; invoke(t89373, NM(204), SITE(58406), t89374, uint32_t(5)); }); });
(void)({ const Value t89375 = P14_42163; ({ const Value t89376[] = {listed({listed({Value((-7.6)), Value(18.0)}), listed({Value((-6.0)), Value(21.0)}), listed({Value((-4.3)), Value(34.0)}), listed({Value((-2.6)), Value(21.0)}), listed({Value((-1.0)), Value(18.0)})}), slate_42165}; invoke(t89375, NM(203), SITE(58407), t89376, uint32_t(2)); }); });
(void)({ const Value t89377 = P14_42163; ({ const Value t89378[] = {Value((-5.0)), Value(13.6), Value(1.4), Value(2.2), ({ const Value t89379[] = {K_42152, Value(0.1)}; call(G.pane_334, undefined, t89379, uint32_t(2)); }), Value(false)}; invoke(t89377, NM(204), SITE(58408), t89378, uint32_t(6)); }); });
for (Walk t89380(l_42162); t89380.next();) { const Value t89381 = listOf(t89380.now()); Value a2_42173 = element(t89381, 0.0); Value up6_42174 = element(t89381, 1.0); Value j_42175 = element(t89381, 2.0);
if (!truthy(up6_42174)) {
(void)({ Value t89385 = add(X02_42159, Value((num(a2_42173) * m3_42158))); f153(K_42152, t89385, Value(y02_42160), Value(m3_42158), made(SHAPE(1104), {Value((7.5 + (3.0 * num(({ const Value t89382[] = {Value(4.0), j_42175}; call(r_42155, undefined, t89382, uint32_t(2)); }))))), Value((2.0 + (less(({ const Value t89383[] = {Value(5.0), j_42175}; call(r_42155, undefined, t89383, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0))), add(get(i_42153, NM(72), SITE(58409)), j_42175), get(T4_42154, NM(197), SITE(58410)), get(T4_42154, NM(195), SITE(58411)), Value(less(({ const Value t89384[] = {Value(6.0), j_42175}; call(r_42155, undefined, t89384, uint32_t(2)); }), Value(0.75), 0))})); });
}
}
(void)({ const Value t89386 = P14_42163; ({ const Value t89387[] = {Value((((-(n3_42161 / 2.0)) * 10.4) - 8.0)), Value((-3.0)), Value(((n3_42161 * 10.4) + 16.0)), Value(3.1), ({ const Value t89388 = T4_42154; ({ const Value t89389[] = {listed({Value(128.0), Value(122.0), Value(112.0)})}; invoke(t89388, NM(197), SITE(58412), t89389, uint32_t(1)); }); })}; invoke(t89386, NM(204), SITE(58413), t89387, uint32_t(5)); }); });
return undefined;
}
// function 10003
Value w6284(const Call& c) { (void)c;   const Value u_42533 = c.fn->held_()[0]; const Value w_42531 = c.fn->held_()[1]; const Value b_42530 = c.fn->held_()[2]; const double k_42535 = num(c.fn->held_()[3]);  const Value t90276 = listOf(c[0]); Value x_42538 = element(t90276, 0.0); Value y_42539 = element(t90276, 1.0); 
return listed({add(u_42533, Value((num(x_42538) * num(w_42531)))), add(b_42530, Value(((num(y_42539) * k_42535) * 1.5)))});
}
// function 10954
Value w6362(const Call& c) { (void)c;   const Value K_42995 = c.fn->held_()[0];  Value q2_42996 = c[0]; 
return ({ const Value t91576 = K_42995; ({ const Value t91577[] = {({ const Value t91578 = K_42995; ({ const Value t91579[] = {({ const Value t91580 = get(K_42995, NM(190), SITE(59782)); ({ const Value t91581[] = {q2_42996}; invoke(t91580, NM(229), SITE(59783), t91581, uint32_t(1)); }); }), get(get(K_42995, NM(190), SITE(59784)), NM(62), SITE(59785)), Value(0.14)}; invoke(t91578, NM(189), SITE(59786), t91579, uint32_t(3)); }); })}; invoke(t91576, NM(188), SITE(59787), t91577, uint32_t(1)); }); });
}
// loop 10957
Value w6367(const Call& c) { (void)c;     Value K_43004 = c[0]; Value i_43005 = c[1]; Value reach5_43006 = c[2]; Value speed_43007 = c[3]; Value t91598 = c[4]; if (t91598.undef()) t91598 = Value(0.0); Value ph_43008 = t91598; 
double T4_43009 = ((num(reach5_43006) * 2.0) / num(speed_43007)); double u_43010 = Jmod(num(add(Value((num(get(K_43004, NM(94), SITE(59800))) / T4_43009)), ph_43008)), 2.0); double go4_43011 = ((u_43010 < 1.0) ? u_43010 : (2.0 - u_43010));
return made(SHAPE(1101), {Value((((go4_43011 - 0.5) * 2.0) * num(reach5_43006))), Value(((u_43010 < 1.0) ? 1.0 : (-1.0))), Value(((go4_43011 * num(reach5_43006)) * 2.0))});
}
// sag 11430
Value f6397(Value p_43205, Value q2_43206, double u2_43207, double d_43208) { Globals& G = *now_; 
return listed({({ const Value t92108[] = {element(p_43205, 0.0), element(q2_43206, 0.0), Value(u2_43207)}; call(G.mix_26, undefined, t92108, uint32_t(3)); }), Value((num(({ const Value t92109[] = {element(p_43205, 1.0), element(q2_43206, 1.0), Value(u2_43207)}; call(G.mix_26, undefined, t92109, uint32_t(3)); })) - (((d_43208 * 4.0) * u2_43207) * (1.0 - u2_43207))))});
}
// h4 13771
double f6538(Value x_44379, double D9_44375, double W6_44376) { 
return ((D9_44375 + 0.1) - ((Jmax(0.0, (std::fabs(num(x_44379)) - W6_44376)) / 130.0) * (D9_44375 + 0.6)));
}
// port 14054
Value w6566(const Call& c) { Globals& G = *now_; (void)c;     Value X_44546 = c[0]; Value z_44547 = c[1]; Value base9_44548 = c[2]; Value k_44549 = c[3]; Value sd_44550 = c[4]; Value w_44551 = c[5]; 
Value V3_44552 = get(G.LEVEL2_443, NM(363), SITE(63010)); Value B8_44553 = ({ const Value t96361[] = {w_44551, X_44546}; call(G.far2_345, undefined, t96361, uint32_t(2)); }); Value q2_44554 = ({ const Value t96362[] = {sd_44550, add(Value(1440.0), k_44549), Value((num(X_44546) / ((num(z_44547) * 0.22) + 90.0)))}; call(G.noise_30, undefined, t96362, uint32_t(3)); });
if (less(z_44547, Value(62.0), 0)) {
return Value((num(base9_44548) - 0.8));
}
if (less(z_44547, Value(80.0), 0)) {
return Value(({ Value t96363 = add(V3_44552, Value(2.6)); Jmax(num(t96363), (num(base9_44548) - 5.0)); }));
}
if (((less(z_44547, Value(262.0), 0) && less(z_44547, B8_44553, 0)) || (less(z_44547, Value(300.0), 0) && less(B8_44553, Value(262.0), 1)))) {
return Value((num(V3_44552) - 4.0));
}
if (less(z_44547, Value(1000.0), 0)) {
return ({ Value t96364 = add(V3_44552, Value(5.6)); add(t96364, Value((0.5 * num(q2_44554)))); });
}
return ({ Value t96368 = ({ Value t96367 = add(V3_44552, Value(8.0)); add(t96367, Value(({ double t96366 = (less(z_44547, Value(3000.0), 1) ? 26.0 : 9.0); (t96366 * num(add(Value(0.5), ({ const Value t96365[] = {sd_44550, add(Value(1441.0), k_44549), Value((num(X_44546) / ((num(z_44547) * 0.8) + 300.0)))}; call(G.noise_30, undefined, t96365, uint32_t(3)); })))); }))); }); add(t96368, Value((2.0 * num(q2_44554)))); });
}
// dot2 14155
Value f6577(double n3_44651, Value col_44652, double r_44653, double al_44654, Value c2_44619, Value l_44617, Value T4_44618, Value m3_44623, Value css11_44620, Value mixc12_44621, Value K_44616, Value L2_44622) { Globals& G = *now_; 
if ((al_44654 < 0.02)) {
return undefined;
}
(void)({ const Value t96535 = c2_44619; invoke(t96535, NM(132), SITE(63077), nullptr, uint32_t(0)); });
for (Walk t96536(l_44617); t96536.next();) { Value p_44655 = t96536.now();
{ double e_44656 = 0.0;
for (; (e_44656 < n3_44651); (e_44656 = (e_44656 + 1.0))) {
{
double u_44657 = ({ Value t96540 = ({ const Value t96538[] = {Value(({ double t96539 = (num(get(p_44655, NM(78), SITE(63078))) * 31.0); (t96539 + e_44656); })), get(T4_44618, NM(192), SITE(63079)), Value(2.0)}; call(G.hash_29, undefined, t96538, uint32_t(3)); }); (num(t96540) * G.TAU6_260); }); double v_44658 = ((std::sqrt(num(({ const Value t96541[] = {Value(({ double t96542 = (num(get(p_44655, NM(78), SITE(63080))) * 31.0); (t96542 + e_44656); })), get(T4_44618, NM(192), SITE(63081)), Value(3.0)}; call(G.hash_29, undefined, t96541, uint32_t(3)); }))) * 0.85) * num(m3_44623));
Value x_44659 = add(get(p_44655, NM(0), SITE(63082)), Value((std::cos(u_44657) * v_44658))); double y_44660 = (({ Value t96543 = get(p_44655, NM(33), SITE(63083)); (num(t96543) - (1.95 * num(m3_44623))); }) + ((std::sin(u_44657) * v_44658) * 1.2));
if ((r_44653 < 2.2)) {
(void)({ const Value t96544 = c2_44619; ({ const Value t96545[] = {Value((num(x_44659) - (r_44653 / 2.0))), Value((y_44660 - (r_44653 / 2.0))), Value(r_44653), Value(r_44653)}; invoke(t96544, NM(227), SITE(63084), t96545, uint32_t(4)); }); });
} else {
{
(void)({ const Value t96546 = c2_44619; ({ const Value t96547[] = {add(x_44659, Value((r_44653 * 0.55))), Value(y_44660)}; invoke(t96546, NM(139), SITE(63085), t96547, uint32_t(2)); }); });
(void)({ const Value t96548 = c2_44619; ({ const Value t96549[] = {x_44659, Value(y_44660), Value((r_44653 * 0.55)), Value(0.0), Value(G.TAU6_260)}; invoke(t96548, NM(146), SITE(63086), t96549, uint32_t(5)); }); });
}
}
}
} }
}
(void)({ const Value t96556 = ({ const Value t96550[] = {({ const Value t96551[] = {({ const Value t96552 = K_44616; ({ const Value t96553[] = {get(T4_44618, NM(74), SITE(63087)), ({ const Value t96554 = L2_44622; ({ const Value t96555[] = {col_44652}; invoke(t96554, NM(229), SITE(63088), t96555, uint32_t(1)); }); })}; invoke(t96552, NM(248), SITE(63089), t96553, uint32_t(2)); }); }), get(L2_44622, NM(62), SITE(63090)), Value((0.35 * num(get(L2_44622, NM(179), SITE(63091)))))}; call(mixc12_44621, undefined, t96551, uint32_t(3)); }), Value(al_44654)}; call(css11_44620, undefined, t96550, uint32_t(2)); }); set(c2_44619, NM(49), t96556, SITE(63092)); t96556; });
(void)({ const Value t96557 = c2_44619; invoke(t96557, NM(134), SITE(63093), nullptr, uint32_t(0)); });
return undefined;
}
// has 14412
Value w6605(const Call& c) { (void)c;     Value R3_44835 = c[0]; 
return get(R3_44835, NM(2481), SITE(63394));
}
// farmshop 15723
Value w6702(const Call& c) { Globals& G = *now_; (void)c;     Value K_45248 = c[0]; Value q2_45249 = c[1]; Value T4_45250 = c[2]; 
Value P14_45251 = f89(K_45248, T4_45250, undefined);
(void)({ const Value t97841 = P14_45251; ({ const Value t97842[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(2.8), Value(1.8), listed({Value(146.0), Value(84.0), Value(64.0)}), G.TILE_266, Value(0.5)}; invoke(t97841, NM(213), SITE(63935), t97842, uint32_t(8)); }); });
(void)({ const Value t97843 = P14_45251; ({ const Value t97844[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(2.2), listed({Value(70.0), Value(96.0), Value(78.0)})}; invoke(t97843, NM(204), SITE(63936), t97844, uint32_t(5)); }); });
(void)({ const Value t97845 = P14_45251; ({ const Value t97846[] = {Value((-2.5)), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(1.1), get(q2_45249, NM(78), SITE(63937))}; invoke(t97845, NM(214), SITE(63938), t97846, uint32_t(9)); }); });
(void)({ const Value t97847 = P14_45251; ({ const Value t97848[] = {Value(1.2), Value(1.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.3), Value(1.1), add(get(q2_45249, NM(78), SITE(63939)), Value(1.0))}; invoke(t97847, NM(214), SITE(63940), t97848, uint32_t(9)); }); });
(void)({ const Value t97849 = P14_45251; ({ const Value t97850[] = {Value((-2.0)), Value(3.0), Value(4.0), Value(0.7), listed({Value(64.0), Value(92.0), Value(72.0)})}; invoke(t97849, NM(204), SITE(63941), t97850, uint32_t(5)); }); });
(void)({ const Value t97851 = P14_45251; ({ const Value t97852[] = {TX(6104), Value(0.0), Value(3.17), Value(0.56)}; invoke(t97851, NM(60), SITE(63942), t97852, uint32_t(4)); }); });
bool fall2_45252 = (less(({ const Value t97853[] = {K_45248}; call(G.doyOf_270, undefined, t97853, uint32_t(1)); }), Value(244.0), 1) && less(({ const Value t97854[] = {K_45248}; call(G.doyOf_270, undefined, t97854, uint32_t(1)); }), Value(325.0), 0));
{ double e_45253 = 0.0;
for (; (e_45253 < 5.0); (e_45253 = (e_45253 + 1.0))) {
if (fall2_45252) {
(void)({ const Value t97856 = P14_45251; ({ const Value t97857[] = {Value((3.7 + (e_45253 * 0.75))), Value(0.32), Value(0.4), Value(0.32), ({ Value t97858 = listed({listed({Value(220.0), Value(128.0), Value(40.0)}), listed({Value(226.0), Value(160.0), Value(60.0)})}); element(t97858, double(i32(e_45253) & i32(1.0))); })}; invoke(t97856, NM(208), SITE(63943), t97857, uint32_t(5)); }); });
} else {
if ((e_45253 < 3.0)) {
{
(void)({ const Value t97859 = P14_45251; ({ const Value t97860[] = {Value((3.4 + (e_45253 * 1.15))), Value(0.0), Value(1.0), Value(0.55), listed({Value(170.0), Value(138.0), Value(94.0)})}; invoke(t97859, NM(204), SITE(63944), t97860, uint32_t(5)); }); });
(void)({ const Value t97861[] = {({ Obj* t97862 = object(2); copyInto(t97862, P14_45251); t97862->put(NM(207), Value(function(w6703, "disc", 5, {P14_45251}, 2))); Value{t97862}; }), Value((3.52 + (e_45253 * 1.15))), Value(0.78), Value(6.0), ({ Value t97863 = listed({listed({listed({Value(196.0), Value(178.0), Value(130.0)}), listed({Value(168.0), Value(140.0), Value(96.0)})}), listed({listed({Value(96.0), Value(134.0), Value(70.0)}), listed({Value(126.0), Value(156.0), Value(84.0)})}), listed({listed({Value(196.0), Value(66.0), Value(50.0)}), listed({Value(214.0), Value(120.0), Value(60.0)})})}); element(t97863, e_45253); }), Value(0.11)}; call(G.heap_505, undefined, t97861, uint32_t(6)); });
}
}
}
} }
(void)({ const Value t97864 = P14_45251; ({ const Value t97865[] = {listed({listed({Value((-4.1)), Value(0.0)}), listed({Value((-4.1)), Value(0.75)}), listed({Value((-3.95)), Value(0.95)}), listed({Value((-3.95)), Value(1.12)}), listed({Value((-3.65)), Value(1.12)}), listed({Value((-3.65)), Value(0.95)}), listed({Value((-3.5)), Value(0.75)}), listed({Value((-3.5)), Value(0.0)})}), listed({Value(178.0), Value(182.0), Value(180.0)})}; invoke(t97864, NM(203), SITE(63945), t97865, uint32_t(2)); }); });
(void)({ const Value t97866 = P14_45251; ({ const Value t97867[] = {listed({listed({listed({Value((-4.0)), Value(1.12)}), listed({Value((-3.6)), Value(1.12)})}), listed({listed({Value((-4.1)), Value(0.72)}), listed({Value((-3.5)), Value(0.72)})})}), get(P14_45251, NM(196), SITE(63946)), Value(0.9)}; invoke(t97866, NM(205), SITE(63947), t97867, uint32_t(3)); }); });
if (truthy(({ const Value t97868[] = {K_45248}; call(G.out_496, undefined, t97868, uint32_t(1)); }))) {
{
(void)({ const Value t97869[] = {K_45248, q2_45249, Value(2.2), made(SHAPE(175), {Value((-1.0)), TX(606)})}; call(G.one2_498, undefined, t97869, uint32_t(4)); });
if (less(({ const Value t97870 = T4_45250; ({ const Value t97871[] = {Value(3.0)}; invoke(t97870, NM(97), SITE(63948), t97871, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t97872[] = {K_45248, q2_45249, Value((-4.8)), made(SHAPE(171), {Value(1.0)}), Value(2.0)}; call(G.one2_498, undefined, t97872, uint32_t(5)); });
}
}
}
return undefined;
}
// lanterns 16027
Value w6726(const Call& c) { Globals& G = *now_; (void)c;     Value K_45427 = c[0]; Value q2_45428 = c[1]; Value T4_45429 = c[2]; 
Value doy_45430 = ({ const Value t98409[] = {K_45427}; call(G.doyOf_270, undefined, t98409, uint32_t(1)); }); bool nov_45431 = (less(doy_45430, Value(304.0), 1) && less(doy_45430, Value(322.0), 0)); Value g_45432 = ({ const Value t98410[] = {K_45427, Value(60.0), Value(0.8), Value((num(({ const Value t98411 = T4_45429; ({ const Value t98412[] = {Value(1.0)}; invoke(t98411, NM(97), SITE(64307), t98412, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t98410, uint32_t(4)); });
if ((!nov_45431 && !truthy(({ const Value t98413[] = {K_45427}; call(G.out_496, undefined, t98413, uint32_t(1)); })))) {
return undefined;
}
if ((nov_45431 && less(get(get(K_45427, NM(190), SITE(64308)), NM(321), SITE(64309)), Value((-11.0)), 0))) {
return undefined;
}
Value P14_45433 = f89(K_45427, ({ Obj* t98414 = object(3); copyInto(t98414, T4_45429); t98414->put(NM(0), element(({ const Value t98415 = T4_45429; ({ const Value t98416[] = {({ Value t98417 = get(q2_45428, NM(81), SITE(64310)); add(t98417, get(g_45432, NM(0), SITE(64311))); })}; invoke(t98415, NM(6), SITE(64312), t98416, uint32_t(1)); }); }), 0.0)); t98414->put(NM(33), element(({ const Value t98418 = T4_45429; ({ const Value t98419[] = {({ Value t98420 = get(q2_45428, NM(81), SITE(64313)); add(t98420, get(g_45432, NM(0), SITE(64314))); })}; invoke(t98418, NM(6), SITE(64315), t98419, uint32_t(1)); }); }), 1.0)); Value{t98414}; }), undefined);
{ double e_45434 = 0.0;
for (; (e_45434 < 8.0); (e_45434 = (e_45434 + 1.0))) {
{
double a2_45435 = (({ double t98422 = (-num(get(g_45432, NM(85), SITE(64316)))); (t98422 * e_45434); }) * 1.05);
(void)({ const Value t98423 = K_45427; ({ const Value t98424[] = {add(({ Value t98425 = get(q2_45428, NM(81), SITE(64317)); add(t98425, get(g_45432, NM(0), SITE(64318))); }), Value(a2_45435)), get(q2_45428, NM(74), SITE(64319)), ((Jmod(e_45434, 4.0) == 0.0) ? ({ Obj* t98426 = object(3); copyInto(t98426, ({ const Value t98427 = K_45427; ({ const Value t98428[] = {({ Value t98429 = get(q2_45428, NM(78), SITE(64320)); add(t98429, Value(e_45434)); })}; invoke(t98427, NM(323), SITE(64321), t98428, uint32_t(1)); }); })); t98426->put(NM(79), Value(({ double t98430 = (num(get(g_45432, NM(1204), SITE(64322))) * 4.4); (t98430 + e_45434); }))); t98426->put(NM(85), get(g_45432, NM(85), SITE(64323))); Value{t98426}; }) : ({ const Value t98431[] = {K_45427, ({ Value t98432 = get(q2_45428, NM(78), SITE(64324)); add(t98432, Value(e_45434)); }), made(SHAPE(1178), {Value(({ double t98433 = (num(get(g_45432, NM(1204), SITE(64325))) * 6.0); (t98433 + e_45434); })), get(g_45432, NM(85), SITE(64326)), (nov_45431 ? ({ 0.0; undefined; }) : TX(60)), ({ Value t98434 = listed({TX(6034), TX(942), TX(6088)}); element(t98434, Jmod(e_45434, 3.0)); }), Value((nov_45431 ? 3.0 : 1.0)), ({ Value t98435 = listed({TX(6117), TX(224), TX(6118)}); element(t98435, Jmod(e_45434, 3.0)); })})}; call(G.kids_271, undefined, t98431, uint32_t(3)); }))}; invoke(t98423, NM(96), SITE(64327), t98424, uint32_t(3)); }); });
if (truthy(({ const bool t98436 = nov_45431; !t98436 ? Value(t98436) : Value(Jmod(e_45434, 4.0)); }))) {
{
double lx2_45436 = (a2_45435 + (num(get(g_45432, NM(85), SITE(64328))) * 0.5));
(void)({ const Value t98437 = P14_45433; ({ const Value t98438[] = {listed({listed({listed({Value((lx2_45436 - (num(get(g_45432, NM(85), SITE(64329))) * 0.2))), Value(0.9)}), listed({Value(lx2_45436), Value(1.25)}), listed({Value(lx2_45436), Value(1.0)})})}), get(P14_45433, NM(196), SITE(64330)), Value(0.7)}; invoke(t98437, NM(205), SITE(64331), t98438, uint32_t(3)); }); });
{
Value q1_45437 = ({ Value t98439 = listed({listed({Value(230.0), Value(150.0), Value(60.0)}), listed({Value(220.0), Value(90.0), Value(80.0)}), listed({Value(240.0), Value(210.0), Value(100.0)})}); element(t98439, Jmod(e_45434, 3.0)); }); Value on13_45438 = ({ const Value t98440 = get(K_45427, NM(190), SITE(64332)); ({ const Value t98441[] = {Value(0.7), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t98440, NM(171), SITE(64333), t98441, uint32_t(4)); }); });
(void)({ const Value t98442 = P14_45433; ({ const Value t98443[] = {Value(lx2_45436), Value(0.85), Value(2.2), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(0.16), Value(0.7)}; invoke(t98442, NM(219), SITE(64334), t98443, uint32_t(6)); }); });
(void)({ const Value t98444 = P14_45433; ({ const Value t98445[] = {Value(lx2_45436), Value(0.85), Value(0.17), (less(on13_45438, Value(0.02), 1) ? ({ const Value t98446 = K_45427; ({ const Value t98447[] = {({ const Value t98448 = K_45427; ({ const Value t98449[] = {({ const Value t98450 = get(K_45427, NM(190), SITE(64335)); ({ const Value t98451[] = {q1_45437}; invoke(t98450, NM(229), SITE(64336), t98451, uint32_t(1)); }); }), ({ const Value t98452 = K_45427; ({ const Value t98453[] = {q1_45437, listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.4)}; invoke(t98452, NM(189), SITE(64337), t98453, uint32_t(3)); }); }), on13_45438}; invoke(t98448, NM(189), SITE(64338), t98449, uint32_t(3)); }); })}; invoke(t98446, NM(188), SITE(64339), t98447, uint32_t(1)); }); }) : q1_45437), Value(false)}; invoke(t98444, NM(207), SITE(64340), t98445, uint32_t(5)); }); });
}
}
}
}
} }
return undefined;
}
// dice2 16540
Value w6756(const Call& c) { (void)c;     Value a2_45545 = c[0]; Value b_45546 = c[1]; Value c2_45547 = c[2]; 
Box* n3_45548 = box(Value(0.0));
Value r_45549 = Value(function(w6757, "r", 0, {a2_45545, b_45546, c2_45547, Value(reinterpret_cast<uint64_t>(n3_45548), 0)}, 2));
(void)({ const Value t98669 = Value(function(w6758, "", 2, {r_45549, a2_45545, b_45546, c2_45547, Value(reinterpret_cast<uint64_t>(n3_45548), 0)}, 2)); set(r_45549, NM(404), t98669, SITE(64439)); t98669; });
(void)({ const Value t98670 = Value(function(w6759, "", 1, {r_45549, a2_45545, b_45546, c2_45547, Value(reinterpret_cast<uint64_t>(n3_45548), 0)}, 2)); set(r_45549, NM(266), t98670, SITE(64440)); t98670; });
(void)({ const Value t98671 = Value(function(w6760, "", 1, {r_45549, a2_45545, b_45546, c2_45547, Value(reinterpret_cast<uint64_t>(n3_45548), 0)}, 2)); set(r_45549, NM(403), t98671, SITE(64441)); t98671; });
(void)({ const Value t98672 = Value(function(w6761, "", 0, {r_45549, a2_45545, b_45546, c2_45547, Value(reinterpret_cast<uint64_t>(n3_45548), 0)}, 2)); set(r_45549, NM(353), t98672, SITE(64442)); t98672; });
return r_45549;
}
// function 16545
Value w6760(const Call& c) { (void)c;   const Value r_45549 = c.fn->held_()[0]; const Value a2_45545 = c.fn->held_()[1]; const Value b_45546 = c.fn->held_()[2]; const Value c2_45547 = c.fn->held_()[3]; Box* n3_45548 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value p_45553 = c[0]; 
return Value(less(f6757(a2_45545, b_45546, c2_45547, n3_45548), p_45553, 0));
}
// function 17506
Value w6773(const Call& c) { (void)c;   const Value a2_45580 = c.fn->held_()[0]; const Value b_45581 = c.fn->held_()[1]; const Value n3_45582 = c.fn->held_()[2]; const Value y_45583 = c.fn->held_()[3];  Value __45584 = c[0]; Value i_45585 = c[1]; 
return listed({add(a2_45580, Value(({ double t98703 = ((num(b_45581) - num(a2_45580)) * num(i_45585)); (t98703 / (num(n3_45582) - 1.0)); }))), y_45583});
}
// between 20133
Value w6985(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46536 = c[0]; Value rel_46537 = c[1]; Value g_46538 = c[2]; 
Value T4_46539 = get(self, NM(798), SITE(66881)); double at11_46540 = Jmax((-0.82), num(({ const Value t101129 = T4_46539; ({ const Value t101130[] = {o_46536}; invoke(t101129, NM(392), SITE(66882), t101130, uint32_t(1)); }); }))); Value E2_46541 = ({ const Value t101131 = get(self, NM(616), SITE(66883)); ({ const Value t101132[] = {o_46536, Value(1.0)}; invoke(t101131, NM(1125), SITE(66884), t101132, uint32_t(2)); }); }); double z_46542 = ({ double t101133 = G.OURS_33; (t101133 + (G.LANE_32 * at11_46540)); }); double far6_46543 = Jmin((num(add(get(E2_46541, NM(587), SITE(66885)), Value(0.2))) - 0.95), (z_46542 + 6.0)); Value gap3_46544 = made(SHAPE(1218), {o_46536, get(self, NM(493), SITE(66886)), ({ Value t101138 = get(self, NM(493), SITE(66887)); add(t101138, ({ const Value t101134[] = {Value(({ double t101137 = ({ double t101136 = ({ double t101135 = (less(get(get(T4_46539, NM(442), SITE(66888)), NM(86), SITE(66889)), Value(1.5), 0) ? ((z_46542 + far6_46543) / 2.0) : (z_46542 + 2.4)); (t101135 - G.OURS_33); }); (t101136 / G.LANE_32); }); (t101137 - num(get(self, NM(493), SITE(66890)))); })), Value(0.0), Value(0.6)}; call(G.clamp_25, undefined, t101134, uint32_t(3)); })); }), add(({ Value t101140 = get(T4_46539, NM(94), SITE(66891)); add(t101140, Value((num(add(({ Value t101139 = add(g_46538, get(o_46536, NM(11), SITE(66892))); add(t101139, get(T4_46539, NM(11), SITE(66893))); }), Value(4.0))) / Jmax(3.0, num(rel_46537))))); }), Value(0.3))});
(void)({ const Value t101141 = gap3_46544; set(self, NM(267), t101141, SITE(66894)); t101141; });
(void)({ const double t101142 = at11_46540; set(o_46536, NM(2546), Value(t101142), SITE(66895)); t101142; });
(void)({ const Value t101143 = get(T4_46539, NM(802), SITE(66896)); ({ const Value t101144[] = {o_46536, Value(at11_46540), Value(({ Value t101145 = get(gap3_46544, NM(837), SITE(66897)); (num(t101145) - num(get(T4_46539, NM(94), SITE(66898)))); })), Value(true)}; invoke(t101143, NM(1900), SITE(66899), t101144, uint32_t(4)); }); });
(void)({ const double t101146 = 0.0; set(o_46536, NM(1809), Value(t101146), SITE(66900)); t101146; });
({ const Value t101147 = get(self, NM(2147), SITE(66901)); const Value t101149 = get(t101147, NM(267), SITE(66902)); const double t101150 = (num(t101149) + 1.0); set(t101147, NM(267), Value(t101150), SITE(66903)); t101150; });
(void)({ const double t101151 = 1.0; set(self, NM(2078), Value(t101151), SITE(66904)); t101151; });
(void)({ const Value t101152 = TX(1418); set(self, NM(1276), t101152, SITE(66905)); t101152; });
(void)({ const Value t101153 = self; ({ const Value t101154[] = {o_46536, Value(G.LONG_600), TX(6166), Value(0.05)}; invoke(t101153, NM(1980), SITE(66906), t101154, uint32_t(4)); }); });
if (less(get(get(T4_46539, NM(442), SITE(66907)), NM(86), SITE(66908)), Value(1.5), 0)) {
{
for (Walk t101155(get(T4_46539, NM(156), SITE(66909))); t101155.next();) { Value e_46545 = t101155.now();
if ((((less(get(e_46545, NM(85), SITE(66910)), Value(0.0), 0) && !truthy(get(e_46545, NM(497), SITE(66911)))) && ({ Value t101156 = get(e_46545, NM(81), SITE(66912)); less(t101156, Value((num(get(T4_46539, NM(81), SITE(66913))) - 10.0)), 1); })) && ({ double t101161 = ({ Value t101157 = get(e_46545, NM(81), SITE(66914)); (num(t101157) - num(get(T4_46539, NM(81), SITE(66915)))); }); (t101161 < ({ Value t101160 = ({ Value t101158 = get(T4_46539, NM(141), SITE(66916)); add(t101158, get(e_46545, NM(141), SITE(66917))); }); (num(t101160) * (({ Value t101159 = get(gap3_46544, NM(837), SITE(66918)); (num(t101159) - num(get(T4_46539, NM(94), SITE(66919)))); }) + 0.5)); })); }))) {
(void)({ const Value t101162 = get(T4_46539, NM(802), SITE(66920)); ({ const Value t101163[] = {e_46545, Value((-0.32)), Value((({ Value t101164 = get(gap3_46544, NM(837), SITE(66921)); (num(t101164) - num(get(T4_46539, NM(94), SITE(66922)))); }) + 0.3)), Value(true)}; invoke(t101162, NM(1900), SITE(66923), t101163, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
// jump 20236
Value w6993(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46596 = c[0]; Value v_46597 = c[1]; Value N8_46598 = c[2]; Value t_46599 = c[3]; Value me_46600 = c[4]; Value rel_46601 = c[5]; 
Value T4_46602 = get(self, NM(798), SITE(67089));
if (({ Value t101319 = get(o_46596, NM(2581), SITE(67090)); less(t101319, get(T4_46602, NM(94), SITE(67091)), 1); })) {
return undefined;
}
Value nerve_46603 = ({ const Value t101320 = self; ({ const Value t101321[] = {o_46596}; invoke(t101320, NM(2580), SITE(67092), t101321, uint32_t(1)); }); }); double g_46604 = Jmax(0.0, ({ double t101324 = ({ Value t101322 = get(o_46596, NM(81), SITE(67093)); (num(t101322) - num(get(T4_46602, NM(81), SITE(67094)))); }); (t101324 - (num(({ Value t101323 = get(o_46596, NM(11), SITE(67095)); add(t101323, get(T4_46602, NM(11), SITE(67096))); })) / 2.0)); })); double W6_46605 = Jmin(9.0, num(add(add(t_46599, Value((num(add(({ Value t101325 = get(o_46596, NM(11), SITE(67097)); add(t101325, get(T4_46602, NM(11), SITE(67098))); }), Value(6.0))) / Jmax(2.0, num(rel_46601))))), Value(1.0)))); double lazy_46606 = ((equal(N8_46598, Value(1.0)) && !truthy(({ const Value t101326 = self; ({ const Value t101327[] = {({ Value t101328 = get(T4_46602, NM(81), SITE(67099)); add(t101328, Value((num(v_46597) * 1.5))); })}; invoke(t101326, NM(59), SITE(67100), t101327, uint32_t(1)); }); }))) ? 0.6 : 0.0);
if (((less(rel_46601, Value(5.0), 0) && less(t_46599, add(Value(0.8), nerve_46603), 0)) && ({ Value t101329 = get(o_46596, NM(726), SITE(67101)); equal(t101329, ({ 0.0; undefined; })); }))) {
(void)({ const bool t101331 = less(({ const Value t101330 = T4_46602; invoke(t101330, NM(1274), SITE(67102), nullptr, uint32_t(0)); }), Value(0.45), 0); set(o_46596, NM(726), Value(t101331), SITE(67103)); t101331; });
}
if (truthy(({ const Value t101338 = ({ const Value t101333 = ({ const bool t101332 = less(rel_46601, Value(5.0), 0); !t101332 ? Value(t101332) : get(o_46596, NM(726), SITE(67104)); }); !truthy(t101333) ? t101333 : Value(less(t_46599, add(Value(0.8), nerve_46603), 0)); }); !truthy(t101338) ? t101338 : Value(less(get(({ const Value t101334 = T4_46602; ({ const Value t101335[] = {o_46596, get(o_46596, NM(6), SITE(67105)), ({ const Value t101337 = self; Value t101336 = get(t101337, NM(97), SITE(67106)); if (!truthy(t101336)) { t101336 = Value(object()); set(t101337, NM(97), t101336, SITE(67107)); } t101336; })}; invoke(t101334, NM(351), SITE(67108), t101335, uint32_t(3)); }); }), NM(330), SITE(67109)), Value(26.0), 1)); }))) {
{
(void)({ const Value t101339 = add(get(T4_46602, NM(94), SITE(67110)), Value(2.4)); set(o_46596, NM(2581), t101339, SITE(67111)); t101339; });
(void)({ const double t101340 = 2.4; set(o_46596, NM(2573), Value(t101340), SITE(67112)); t101340; });
({ const Value t101341 = get(self, NM(2147), SITE(67113)); const Value t101343 = get(t101341, NM(2573), SITE(67114)); const double t101344 = (num(t101343) + 1.0); set(t101341, NM(2573), Value(t101344), SITE(67115)); t101344; });
(void)({ const Value t101345 = self; ({ const Value t101346[] = {o_46596, Value(G.DOUBLE_601), TX(6166)}; invoke(t101345, NM(1980), SITE(67116), t101346, uint32_t(3)); }); });
return undefined;
}
}
Value r_46607 = ({ const Value t101347 = self; ({ const Value t101348[] = {o_46596, t_46599, me_46600, Value(W6_46605)}; invoke(t101347, NM(1204), SITE(67117), t101348, uint32_t(4)); }); });
if (truthy(r_46607)) {
{
if (((({ Value t101349 = get(r_46607, NM(2569), SITE(67118)); less(t101349, add(nerve_46603, Value(lazy_46606)), 1); }) && (g_46604 > 1.6)) || less(get(r_46607, NM(822), SITE(67119)), Value(0.0), 1))) {
return undefined;
}
(void)({ const Value t101350 = add(get(T4_46602, NM(94), SITE(67120)), Value(1.6)); set(o_46596, NM(2581), t101350, SITE(67121)); t101350; });
Value why_46608 = (truthy(get(r_46607, NM(820), SITE(67127))) ? TX(6169) : (truthy(get(r_46607, NM(2570), SITE(67126))) ? TX(2595) : (truthy(({ const Value t101351[] = {get(r_46607, NM(74), SITE(67122)), ({ const Value t101352 = get(T4_46602, NM(32), SITE(67123)); ({ const Value t101353[] = {get(o_46596, NM(81), SITE(67124))}; invoke(t101352, NM(87), SITE(67125), t101353, uint32_t(1)); }); })}; call(G.S__644, undefined, t101351, uint32_t(2)); })) ? TX(1998) : TX(931))));
(void)({ const Value t101354 = self; ({ const Value t101355[] = {o_46596, r_46607, t_46599, why_46608, Value((equal(why_46608, TX(931)) ? (less(({ const Value t101356 = T4_46602; invoke(t101356, NM(1274), SITE(67128), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.SHORT_599 : G.DOUBLE_601) : G.LONG_600))}; invoke(t101354, NM(2583), SITE(67129), t101355, uint32_t(5)); }); });
return undefined;
}
}
if (less(t_46599, add(Value(1.35), nerve_46603), 1)) {
return undefined;
}
(void)({ const Value t101357 = add(get(T4_46602, NM(94), SITE(67130)), Value(2.4)); set(o_46596, NM(2581), t101357, SITE(67131)); t101357; });
if (((((!truthy(get(T4_46602, NM(901), SITE(67132))) && less(rel_46601, Value(5.0), 1)) && (std::fabs(({ Value t101360 = get(o_46596, NM(6), SITE(67133)); (num(t101360) - num(({ const Value t101358 = self; ({ const Value t101359[] = {get(self, NM(493), SITE(67134))}; invoke(t101358, NM(33), SITE(67135), t101359, uint32_t(1)); }); }))); })) < 0.5)) && less(get(o_46596, NM(6), SITE(67136)), Value(0.5), 0)) && less(get(T4_46602, NM(892), SITE(67137)), Value(0.6), 0))) {
return ({ const Value t101361 = self; ({ const Value t101362[] = {o_46596, rel_46601, Value(g_46604)}; invoke(t101361, NM(1342), SITE(67138), t101362, uint32_t(3)); }); });
}
(void)({ const double t101363 = 2.6; set(o_46596, NM(2573), Value(t101363), SITE(67139)); t101363; });
({ const Value t101364 = get(self, NM(2147), SITE(67140)); const Value t101366 = get(t101364, NM(2573), SITE(67141)); const double t101367 = (num(t101366) + 1.0); set(t101364, NM(2573), Value(t101367), SITE(67142)); t101367; });
(void)({ const Value t101368 = self; ({ const Value t101369[] = {o_46596, Value(G.LONG_600), TX(6166)}; invoke(t101368, NM(1980), SITE(67143), t101369, uint32_t(3)); }); });
return undefined;
}
// rnd 20466
Value w7001(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t101665[] = {get(get(self, NM(32), SITE(67454)), NM(72), SITE(67455)), Value(910.0), Value(({ const Value t101666 = self; const Value t101668 = get(t101666, NM(86), SITE(67456)); const double t101669 = (num(t101668) + 1.0); set(t101666, NM(86), Value(t101669), SITE(67457)); t101669; }))}; call(G.hash_29, undefined, t101665, uint32_t(3)); });
}
// tog 21629
Value w7045(const Call& c) { Globals& G = *now_; (void)c;     Value t_47057 = c[0]; Value T4_47058 = c[1]; Value up6_47059 = c[2]; Value t102932 = c[3]; if (t102932.undef()) t102932 = Value(0.5); Value r_47060 = t102932; 
return Value(({ Value t102935 = ({ const Value t102933[] = {Value(Jmod(num(t_47057), num(T4_47058))), r_47060, add(r_47060, Value(0.6))}; call(G.ease2_678, undefined, t102933, uint32_t(3)); }); (num(t102935) * (1.0 - num(({ const Value t102934[] = {Value(Jmod(num(t_47057), num(T4_47058))), add(add(r_47060, Value(0.6)), up6_47059), add(add(r_47060, Value(1.2)), up6_47059)}; call(G.ease2_678, undefined, t102934, uint32_t(3)); })))); }));
}
// catch 21794
Value w7137(const Call& c) { Globals& G = *now_; (void)c;     Value t_47172 = c[0]; 
return made(SHAPE(1260), {listed({Value(0.36), Value((0.02 + (0.04 * num(({ const Value t103123[] = {Value((num(t_47172) * 3.0))}; call(G.sin2_668, undefined, t103123, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.06))}), Value(0.86), Value(0.06)});
}
// reach 25366
Value w7226(const Call& c) { (void)c;     Value q2_47459 = c[0]; 
Value x_47460 = Value(0.0); Value y_47461 = Value(0.0); double low9_47462 = 9.0;
double s2_47463 = std::sin((-num(get(q2_47459, NM(727), SITE(69292))))); double k_47464 = std::cos(num(get(q2_47459, NM(727), SITE(69293))));
for (Walk t103604(({ const Value t103606 = get(q2_47459, NM(155), SITE(69294)); ({ const Value t103607[] = {regex(TX(6194), "g")}; invoke(t103606, NM(2138), SITE(69295), t103607, uint32_t(1)); }); })); t103604.next();) { const Value t103605 = listOf(t103604.now()); Value t_47467 = element(t103605, 1.0); Value n3_47468 = element(t103605, 2.0);
{
Value v_47469 = ({ const Value t103611 = ({ const Value t103610 = ({ const Value t103608 = n3_47468; ({ const Value t103609[] = {regex(TX(6193), "g")}; invoke(t103608, NM(1014), SITE(69296), t103609, uint32_t(1)); }); }); truthy(t103610) ? t103610 : Value(array()); }); ({ const Value t103612[] = {global(NM(1012), SITE(69297))}; invoke(t103611, NM(41), SITE(69298), t103612, uint32_t(1)); }); });
if (equal(t_47467, TX(1748))) {
(void)(x_47460 = element(v_47469, 0.0));
} else {
if (equal(t_47467, TX(2390))) {
(void)(y_47461 = element(v_47469, 0.0));
} else {
{
(void)(x_47460 = element(v_47469, (num(lengthOf(v_47469, SITE(69299))) - 2.0)));
(void)(y_47461 = element(v_47469, (num(lengthOf(v_47469, SITE(69300))) - 1.0)));
}
}
}
(void)(low9_47462 = ({ double t103614 = low9_47462; Jmin(t103614, ({ double t103613 = (num(x_47460) * s2_47463); (t103613 + (num(y_47461) * k_47464)); })); }));
}
}
double need3_47465 = Jmax(0.0, (num(({ double t103615 = low9_47462; add(Value(t103615), element(get(q2_47459, NM(571), SITE(69301)), 1.0)); })) - 0.05)); double dip2_47466 = Jmin((0.07 * num(get(q2_47459, NM(401), SITE(69302)))), need3_47465);
(void)({ const double t103616 = Jmin(0.45, ((need3_47465 - dip2_47466) / Jmax(0.1, (-low9_47462)))); set(q2_47459, NM(123), Value(t103616), SITE(69303)); t103616; });
return Value(dip2_47466);
}
// outfit 26145
Value w7304(const Call& c) { Globals& G = *now_; (void)c;     Value K_47774 = c[0]; Value a2_47775 = c[1]; Value t104231 = c[2]; if (t104231.undef()) t104231 = (equal(get(a2_47775, NM(9), SITE(69758)), TX(613)) ? Value(7.0) : get(a2_47775, NM(1), SITE(69757))); Value id_47776 = t104231; 
return ({ Obj* t104232 = object(5); copyInto(t104232, f688(id_47776, a2_47775)); t104232->put(NM(280), get(get(K_47774, NM(190), SITE(69759)), NM(179), SITE(69760))); t104232->put(NM(613), Value(function(w7305, "face", 1, {K_47774}, 2))); copyInto(t104232, (truthy(get(a2_47775, NM(938), SITE(69761))) ? made(SHAPE(1283), {made(SHAPE(1284), {TX(6202), Value(1.0)}), TX(6203), TX(6203), Value(0.0), Value(0.0), Value(0.0)}) : Value(0.0))); copyInto(t104232, (truthy(get(a2_47775, NM(10), SITE(69766))) ? made(SHAPE(92), {(truthy(({ const Value t104235 = G.NOTOUT_855; ({ const Value t104236[] = {get(a2_47775, NM(10), SITE(69764))}; invoke(t104235, NM(10), SITE(69765), t104236, uint32_t(1)); }); })) ? ({ 0.0; undefined; }) : ({ const Value t104234 = ({ Value t104233 = G.PACKET_850; element(t104233, get(a2_47775, NM(10), SITE(69762))); }); truthy(t104234) ? t104234 : get(a2_47775, NM(10), SITE(69763)); }))}) : Value(0.0))); Value{t104232}; });
}
// clamp4 26150
Value w7306(const Call& c) { (void)c;     Value x_47778 = c[0]; Value t104249 = c[1]; if (t104249.undef()) t104249 = Value(0.0); Value a2_47779 = t104249; Value t104250 = c[2]; if (t104250.undef()) t104250 = Value(1.0); Value b_47780 = t104250; 
return (less(x_47778, a2_47779, 0) ? a2_47779 : (less(x_47778, b_47780, 1) ? b_47780 : x_47778));
}
// function 27150
Value w7387(const Call& c) { (void)c;     Value q2_48034 = c[0]; 
return Value(equal(Value(kindOf(element(q2_48034, 0.0))), TX(86)));
}
// table3 27941
Value w7440(const Call& c) { (void)c;     Value S37_48254 = c[0]; Value t106172 = c[1]; if (t106172.undef()) t106172 = Value(1.8); Value w_48255 = t106172; 
return ({ const Value t106173 = S37_48254; ({ const Value t106174[] = {(equal(get(get(S37_48254, NM(897), SITE(71469)), NM(9), SITE(71470)), TX(18)) ? TX(644) : ({ const Value t106175 = S37_48254; ({ const Value t106176[] = {TX(6217), TX(644)}; invoke(t106175, NM(887), SITE(71468), t106176, uint32_t(2)); }); })), get(S37_48254, NM(0), SITE(71471)), Value((num(get(S37_48254, NM(74), SITE(71472))) - 0.04)), made(SHAPE(1300), {({ const Value t106177 = S37_48254; ({ const Value t106178[] = {Value(3.0), Value(4.0), Value(5.0)}; invoke(t106177, NM(887), SITE(71473), t106178, uint32_t(3)); }); })})}; invoke(t106173, NM(895), SITE(71474), t106174, uint32_t(4)); }); });
}
// function 32340
static Sleeper g7510(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_48458 = c.fn->held_()[0]; const Value S37_48454 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t107383 = d_48458; ({ const Value t107384[] = {add(element(get(S37_48454, NM(288), SITE(72346)), 1.0), Value(3.0)), get(S37_48454, NM(74), SITE(72347)), made(SHAPE(169), {Value(2.0)})}; invoke(t107383, NM(886), SITE(72348), t107384, uint32_t(3)); }); })});
(void)({ const bool t107385 = true; set(d_48458, NM(896), Value(t107385), SITE(72349)); t107385; });
co_return undefined;
}
Value w7510(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7510(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// p 33886
Value w7608(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_48769 = c[0]; 
return Value(less(({ const Value t108934 = self; invoke(t108934, NM(97), SITE(73503), nullptr, uint32_t(0)); }), q2_48769, 0));
}
// x 34035
Value w7631(const Call& c) { (void)c;   const Value g_48836 = c.fn->held_()[0]; const Value L2_48837 = c.fn->held_()[1];   
return Value(({ Value t109180 = get(g_48836, NM(81), SITE(73694)); (num(t109180) - num(get(get(L2_48837, NM(897), SITE(73695)), NM(81), SITE(73696)))); }));
}
// function 34533
Value w7718(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_49103 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_49102 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t110062 = listOf(c[0]); Value zb_49122 = element(t110062, 0.0); Value a3_49123 = element(t110062, 1.0); Value b_49124 = element(t110062, 2.0); 
return Value(((less(({ const Value t110063[] = {Value((num(zb_49122) - num(z0_49103->v)))}; call(G.abs7_975, undefined, t110063, uint32_t(1)); }), Value(1.0), 0) && less(x02_49102->v, a3_49123, 1)) && less(x02_49102->v, b_49124, 0)));
}
// packets 34732
Value w7757(const Call& c) { Globals& G = *now_; (void)c;     Value K_49247 = c[0]; Value a2_49248 = c[1]; Value x_49249 = c[2]; Value y_49250 = c[3]; Value m3_49251 = c[4]; Value t_49252 = c[5]; Value line8_49253 = c[6]; 
Value P14_49254 = ({ const Value t110285[] = {K_49247, a2_49248, x_49249, y_49250, m3_49251, line8_49253}; call(G.pen2_997, undefined, t110285, uint32_t(6)); });
(void)({ const Value t110286 = P14_49254; ({ const Value t110287[] = {Value((-0.2)), Value(0.0), Value(0.4), Value(0.025), ({ const Value t110288[] = {TX(69)}; call(t_49252, undefined, t110288, uint32_t(1)); })}; invoke(t110286, NM(204), SITE(74708), t110287, uint32_t(5)); }); });
for (Walk t110289(listed({listed({Value((-0.16)), TX(1230), Value(0.12)}), listed({Value((-0.03)), TX(1256), Value(0.16)}), listed({Value(0.09), TX(6273), Value(0.1)})})); t110289.next();) { const Value t110290 = listOf(t110289.now()); Value u_49255 = element(t110290, 0.0); Value q2_49256 = element(t110290, 1.0); Value h4_49257 = element(t110290, 2.0);
{
(void)({ const Value t110291 = P14_49254; ({ const Value t110292[] = {listed({listed({u_49255, Value(0.025)}), listed({add(u_49255, Value(0.1)), Value(0.025)}), listed({add(u_49255, Value(0.09)), h4_49257}), listed({add(u_49255, Value(0.01)), h4_49257})}), ({ const Value t110293[] = {q2_49256}; call(t_49252, undefined, t110293, uint32_t(1)); })}; invoke(t110291, NM(242), SITE(74709), t110292, uint32_t(2)); }); });
(void)({ const Value t110294 = P14_49254; ({ const Value t110295[] = {listed({listed({add(u_49255, Value(0.05)), h4_49257}), listed({add(u_49255, Value(0.06)), add(h4_49257, Value(0.07))})}), ({ const Value t110296[] = {TX(323)}; call(t_49252, undefined, t110296, uint32_t(1)); }), Value(0.012)}; invoke(t110294, NM(195), SITE(74710), t110295, uint32_t(3)); }); });
}
}
return undefined;
}
// bowl 34790
Value w7766(const Call& c) { Globals& G = *now_; (void)c;     Value K_49325 = c[0]; Value a2_49326 = c[1]; Value x_49327 = c[2]; Value y_49328 = c[3]; Value m3_49329 = c[4]; Value t_49330 = c[5]; Value line8_49331 = c[6]; 
Value P14_49332 = ({ const Value t110395[] = {K_49325, a2_49326, x_49327, y_49328, m3_49329, line8_49331}; call(G.pen2_997, undefined, t110395, uint32_t(6)); });
(void)({ const Value t110396 = P14_49332; ({ const Value t110397[] = {listed({listed({Value((-0.12)), Value(0.08)}), listed({Value(0.12), Value(0.08)}), listed({Value(0.15), Value(0.0)}), listed({Value((-0.15)), Value(0.0)})}), ({ const Value t110398[] = {({ const Value t110399 = get(a2_49326, NM(121), SITE(74750)); truthy(t110399) ? t110399 : TX(6294); })}; call(t_49330, undefined, t110398, uint32_t(1)); })}; invoke(t110396, NM(242), SITE(74751), t110397, uint32_t(2)); }); });
return undefined;
}
// kindsOf 36588
Value w7874(const Call& c) { Globals& G = *now_; (void)c;     Value i_50042 = c[0]; 
return ({ const Value t111936 = G.kinds2_1034; const Value t111937 = i_50042; Value t111935 = element(t111936, t111937); if (t111935.none()) { t111935 = ({ const Value t111938 = global(NM(2), SITE(75895)); ({ const Value t111939[] = {({ const Value t111945 = ({ const Value t111943 = ({ const Value t111941 = ({ const Value t111940 = element(G.KIND7_1033, i_50042); truthy(t111940) ? t111940 : TX(26); }); ({ const Value t111942[] = {regex(TX(1372), "")}; invoke(t111941, NM(45), SITE(75896), t111942, uint32_t(1)); }); }); ({ const Value t111944[] = {global(NM(476), SITE(75897))}; invoke(t111943, NM(4), SITE(75898), t111944, uint32_t(1)); }); }); ({ const Value t111946[] = {Value(function(w7875, "", 1, {i_50042}, 2))}; invoke(t111945, NM(41), SITE(75899), t111946, uint32_t(1)); }); })}; invoke(t111938, NM(1053), SITE(75900), t111939, uint32_t(1)); }); }); put(t111936, t111937, t111935); } t111935; });
}
// run3 37432
Value w7890(const Call& c) { (void)c;     Value P14_50096 = c[0]; 
return Value(function(w7891, "", 1, {P14_50096}, 2));
}
// show 45621
Value w8203(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Heaven_51756 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_51843 = c[0]; Value d_51844 = c[1]; 
if (truthy(get(d_51844, NM(1156), SITE(77461)))) {
{
if (!truthy(get(q2_51843, NM(1313), SITE(77462)))) {
{
Value e_51845 = ({ Value t115111 = get(q2_51843, NM(581), SITE(77463)); Value t115112 = get(q2_51843, NM(1160), SITE(77464)); Value t115113 = get(q2_51843, NM(642), SITE(77465)); f1780(t115111, t115112, t115113, get(q2_51843, NM(192), SITE(77466))); });
(void)({ const Value t115114 = get(e_51845, NM(642), SITE(77467)); set(q2_51843, NM(642), t115114, SITE(77468)); t115114; });
(void)({ const Value t115115 = get(e_51845, NM(192), SITE(77469)); set(q2_51843, NM(192), t115115, SITE(77470)); t115115; });
}
}
(void)({ const Value t115116 = get(q2_51843, NM(192), SITE(77471)); ({ const Value t115117[] = {get(d_51844, NM(1156), SITE(77472)), Value(0.0), Value(0.0)}; invoke(t115116, NM(595), SITE(77473), t115117, uint32_t(3)); }); });
}
}
if (truthy(get(q2_51843, NM(1313), SITE(77474)))) {
{
(void)({ const bool t115118 = false; set(q2_51843, NM(1313), Value(t115118), SITE(77475)); t115118; });
(void)({ const Value t115119 = (truthy(get(_Heaven_51756->v, NM(916), SITE(77477))) ? Value((-9.0)) : get(self, NM(94), SITE(77476))); set(q2_51843, NM(1209), t115119, SITE(77478)); t115119; });
}
}
(void)({ const Value t115120 = get(d_51844, NM(86), SITE(77479)); set(q2_51843, NM(86), t115120, SITE(77480)); t115120; });
(void)({ const Value t115121 = get(self, NM(86), SITE(77481)); set(q2_51843, NM(6), t115121, SITE(77482)); t115121; });
(void)({ const Value t115122 = get(self, NM(94), SITE(77483)); set(q2_51843, NM(2677), t115122, SITE(77484)); t115122; });
if (less(get(d_51844, NM(818), SITE(77485)), Value(1.0), 3)) {
{
(void)({ const Value t115123 = get(q2_51843, NM(169), SITE(77486)); set(q2_51843, NM(100), t115123, SITE(77487)); t115123; });
(void)({ const Value t115124 = null; set(q2_51843, NM(169), t115124, SITE(77488)); t115124; });
({ const Value t115125 = q2_51843; const Value t115127 = get(t115125, NM(2361), SITE(77489)); const double t115128 = (num(t115127) + 1.0); set(t115125, NM(2361), Value(t115128), SITE(77490)); t115128; });
(void)({ const Value t115129 = self; const Value t115131 = get(t115129, NM(1416), SITE(77491)); const double t115132 = (num(t115131) - ({ Value t115133 = get(q2_51843, NM(581), SITE(77492)); (num(t115133) * num(get(q2_51843, NM(1160), SITE(77493)))); })); set(t115129, NM(1416), Value(t115132), SITE(77494)); t115132; });
}
}
return undefined;
}
// step 46572
Value w8254(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52097 = c[0]; Value dt_52098 = c[1]; 
(void)({ const Value t116050 = K_52097; set(self, NM(2710), t116050, SITE(78339)); t116050; });
Value o_52099 = get(K_52097, NM(91), SITE(78340)); Value q2_52100 = ({ const Value t116053 = ({ const Value t116051 = self; ({ const Value t116052[] = {o_52099}; invoke(t116051, NM(494), SITE(78341), t116052, uint32_t(1)); }); }); set(self, NM(524), t116053, SITE(78342)); t116053; }); Value r_52101 = get(self, NM(1274), SITE(78343));
if (less(dt_52098, Value(0.0), 1)) {
for (Keys t116054(G.RATES2_1288); t116054.next();) { Value k_52102 = t116054.now();
{
Value R3_52103 = element(G.RATES2_1288, k_52102); Value on13_52104 = (truthy(get(o_52099, NM(427), SITE(78345))) ? Value(0.0) : ({ const Value t116055 = R3_52103; ({ const Value t116056[] = {q2_52100}; invoke(t116055, NM(875), SITE(78344), t116056, uint32_t(1)); }); }));
if (({ Value t116057 = element(get(self, NM(2524), SITE(78346)), k_52102); equal(t116057, ({ 0.0; undefined; })); })) {
(void)({ Value t116061 = get(self, NM(2524), SITE(78351)); ({ const Value t116060 = (truthy(get(R3_52103, NM(431), SITE(78350))) ? ({ const Value t116058[] = {element(get(R3_52103, NM(431), SITE(78347)), 0.0), element(get(R3_52103, NM(431), SITE(78348)), 1.0), call(r_52101, undefined, nullptr, uint32_t(0))}; call(G.mix_26, undefined, t116058, uint32_t(3)); }) : Value((({ double t116059 = ((-std::log((1.0 - (0.999 * num(call(r_52101, undefined, nullptr, uint32_t(0))))))) * 3600.0); (t116059 / num(get(R3_52103, NM(155), SITE(78349)))); }) * 0.7))); put(t116061, k_52102, t116060); t116060; }); });
}
if (less(on13_52104, Value(0.02), 0)) {
continue;
}
(void)({ const Value t116062 = get(self, NM(2524), SITE(78352)); const Value t116063 = k_52102; const Value t116064 = element(t116062, t116063); const double t116065 = (num(t116064) - (num(dt_52098) * num(on13_52104))); put(t116062, t116063, Value(t116065)); t116065; });
if (less(element(get(self, NM(2524), SITE(78353)), k_52102), Value(0.0), 2)) {
{
(void)({ Value t116070 = get(self, NM(2524), SITE(78357)); ({ const double t116069 = ({ Value t116068 = get(R3_52103, NM(1511), SITE(78354)); (num(t116068) - ({ double t116067 = std::log((1.0 - (0.999 * num(call(r_52101, undefined, nullptr, uint32_t(0)))))); (t116067 * Jmax(10.0, ({ double t116066 = (3600.0 / num(get(R3_52103, NM(155), SITE(78355)))); (t116066 - num(get(R3_52103, NM(1511), SITE(78356)))); }))); })); }); put(t116070, k_52102, Value(t116069)); t116069; }); });
if (less(lengthOf(get(self, NM(156), SITE(78358)), SITE(78359)), Value(9.0), 0)) {
(void)({ const Value t116071 = self; ({ const Value t116072[] = {K_52097, k_52102}; invoke(t116071, NM(2206), SITE(78360), t116072, uint32_t(2)); }); });
}
}
}
}
}
}
{ Value i_52105 = lengthOf(get(self, NM(156), SITE(78361)), SITE(78362));
for (; truthy(({ const double t116074 = num(i_52105); i_52105 = Value((t116074 - 1.0)); t116074; })); ) {
{
Value e_52106 = ({ Value t116075 = get(self, NM(156), SITE(78363)); element(t116075, i_52105); });
(void)({ const Value t116076 = e_52106; const Value t116078 = get(t116076, NM(93), SITE(78364)); const Value t116079 = add(t116078, dt_52098); set(t116076, NM(93), t116079, SITE(78365)); t116079; });
(void)({ const Value t116080 = e_52106; const Value t116082 = get(t116080, NM(76), SITE(78366)); const Value t116083 = add(t116082, Value((num(({ Value t116086 = get(e_52106, NM(2711), SITE(78367)); add(t116086, Value(({ double t116085 = (0.16 * num(get(e_52106, NM(2712), SITE(78368)))); (t116085 * num(({ const Value t116084[] = {get(e_52106, NM(1), SITE(78369)), Value(3.0), Value((num(get(e_52106, NM(93), SITE(78370))) * 0.9))}; call(G.noise_30, undefined, t116084, uint32_t(3)); }))); }))); })) * num(dt_52098)))); set(t116080, NM(76), t116083, SITE(78371)); t116083; });
Value x_52107 = ({ const Value t116087 = K_52097; ({ const Value t116088[] = {get(e_52106, NM(76), SITE(78372)), get(e_52106, NM(74), SITE(78373))}; invoke(t116087, NM(260), SITE(78374), t116088, uint32_t(2)); }); }); double pad2_52108 = ({ double t116090 = (5.0 * num(get(K_52097, NM(154), SITE(78375)))); (t116090 / num(({ Value t116089 = get(e_52106, NM(74), SITE(78376)); add(t116089, get(K_52097, NM(249), SITE(78377))); }))); });
if (((less(get(e_52106, NM(93), SITE(78378)), Value(45.0), 1) || (less(get(e_52106, NM(85), SITE(78382)), Value(0.0), 0) ? less(x_52107, Value((num(get(get(K_52097, NM(204), SITE(78379)), NM(0), SITE(78380))) - pad2_52108)), 0) : less(x_52107, add(get(K_52097, NM(264), SITE(78381)), Value(pad2_52108)), 1))) || (less(get(e_52106, NM(85), SITE(78386)), Value(0.0), 0) ? less(x_52107, add(get(K_52097, NM(264), SITE(78383)), Value(900.0)), 1) : less(x_52107, Value((num(get(get(K_52097, NM(204), SITE(78384)), NM(0), SITE(78385))) - 900.0)), 0)))) {
(void)({ const Value t116091 = get(self, NM(156), SITE(78387)); ({ const Value t116092[] = {i_52105, Value(1.0)}; invoke(t116091, NM(284), SITE(78388), t116092, uint32_t(2)); }); });
} else {
if (((equal(get(e_52106, NM(107), SITE(78389)), TX(433)) && !truthy(get(e_52106, NM(1904), SITE(78390)))) && (std::fabs((num(x_52107) - (num(({ Value t116093 = get(get(K_52097, NM(204), SITE(78391)), NM(0), SITE(78392)); add(t116093, get(K_52097, NM(264), SITE(78393))); })) / 2.0))) < 60.0))) {
{
(void)({ const bool t116094 = true; set(e_52106, NM(1904), Value(t116094), SITE(78394)); t116094; });
(void)({ const Value t116095 = get(self, NM(1299), SITE(78395)); ({ const Value t116096[] = {made(SHAPE(331), {TX(6441), Value((num(get(e_52106, NM(74), SITE(78396))) * 0.6)), Value(0.0)})}; invoke(t116095, NM(5), SITE(78397), t116096, uint32_t(1)); }); });
}
}
}
}
} }
return undefined;
}
// function 49727
Value w8488(const Call& c) { (void)c;   const Value f3_53880 = c.fn->held_()[0];  Value __53881 = c[0]; Value i_53882 = c[1]; 
return ({ const Value t119932[] = {add(i_53882, Value(1.0))}; call(f3_53880, undefined, t119932, uint32_t(1)); });
}
// p 54912
Value f8613(double u_54679, Value K_54666, Value i_54667, double d_54669) { 
return listed({({ const Value t122183 = K_54666; ({ const Value t122184[] = {f8611(u_54679, i_54667, d_54669), Value(f8610(u_54679))}; invoke(t122183, NM(260), SITE(82667), t122184, uint32_t(2)); }); }), ({ const Value t122185 = K_54666; ({ const Value t122186[] = {f8612(u_54679, K_54666, i_54667, d_54669), Value(f8610(u_54679))}; invoke(t122185, NM(261), SITE(82668), t122186, uint32_t(2)); }); })});
}
// lago 55047
Value w8626(const Call& c) { Globals& G = *now_; (void)c;     Value sd_54741 = c[0]; Value X_54742 = c[1]; 
return Value((700.0 + (330.0 * num(({ const Value t122315[] = {sd_54741, Value(1421.0), Value((num(X_54742) / 3400.0))}; call(G.noise_30, undefined, t122315, uint32_t(3)); })))));
}
// vineyards 55060
Value w8633(const Call& c) { Globals& G = *now_; (void)c;     Value X_54769 = c[0]; Value z_54770 = c[1]; Value base9_54771 = c[2]; Value k_54772 = c[3]; Value sd_54773 = c[4]; Value w_54774 = c[5]; 
Value V3_54775 = get(G.LEVEL3_1495, NM(2760), SITE(82750)); Value B8_54776 = ({ const Value t122339[] = {w_54774, X_54769}; call(G.far2_345, undefined, t122339, uint32_t(2)); }); Value R3_54777 = ({ const Value t122340[] = {sd_54773, add(Value(1430.0), k_54772), Value((num(X_54769) / ((num(z_54770) * 0.9) + 300.0)))}; call(G.noise_30, undefined, t122340, uint32_t(3)); }); Value q2_54778 = ({ const Value t122341[] = {sd_54773, add(Value(1440.0), k_54772), Value((num(X_54769) / ((num(z_54770) * 0.16) + 60.0)))}; call(G.noise_30, undefined, t122341, uint32_t(3)); });
if (less(z_54770, Value(62.0), 0)) {
return Value(({ double t122343 = ({ Value t122342 = add(V3_54775, Value(2.0)); Jmax(num(t122342), (num(base9_54771) - 3.0)); }); (t122343 + (0.4 * num(q2_54778))); }));
}
if (less(z_54770, Value(80.0), 0)) {
return Value(({ double t122345 = ({ Value t122344 = add(V3_54775, Value(1.6)); Jmax(num(t122344), (num(base9_54771) - 5.0)); }); (t122345 + (0.4 * num(q2_54778))); }));
}
if (less(z_54770, B8_54776, 0)) {
return Value((num(V3_54775) - 3.0));
}
double d_54779 = (num(z_54770) - Jmax(80.0, num(B8_54776)));
return ({ Value t122347 = ({ Value t122346 = add(V3_54775, Value(4.0)); add(t122346, Value(((1.0 - std::exp(((-d_54779) / 900.0))) * (205.0 + (60.0 * num(R3_54777)))))); }); add(t122347, Value(((1.4 + (num(z_54770) * 0.008)) * num(q2_54778)))); });
}
// share 55129
Value w8649(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_54846 = c.fn->held_()[0]; const Value K_54837 = c.fn->held_()[1];  Value X_54854 = c[0]; 
return Value(({ Value t122569 = ({ const Value t122565[] = {({ const Value t122566[] = {sd_54846, Value(1671.0), Value((num(X_54854) / 640.0))}; call(G.noise_30, undefined, t122566, uint32_t(3)); }), Value((-0.1)), Value(0.1)}; call(G.ease_28, undefined, t122565, uint32_t(3)); }); (num(t122569) * num(({ const Value t122567 = get(K_54837, NM(90), SITE(82885)); ({ const Value t122568[] = {X_54854, Value(function(w8650, "", 1, {}, 2))}; invoke(t122567, NM(266), SITE(82886), t122568, uint32_t(2)); }); }))); }));
}
// chestnuts 55767
Value w8716(const Call& c) { Globals& G = *now_; (void)c;     Value K_55089 = c[0]; Value q2_55090 = c[1]; Value T4_55091 = c[2]; 
Value P14_55092 = f89(K_55089, T4_55091, undefined); double glow3_55093 = (0.4 + (0.4 * num(get(get(K_55089, NM(190), SITE(83118)), NM(179), SITE(83119)))));
(void)({ const Value t122873 = P14_55092; ({ const Value t122874[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(1.05), listed({Value(66.0), Value(62.0), Value(62.0)})}; invoke(t122873, NM(215), SITE(83120), t122874, uint32_t(5)); }); });
(void)({ const Value t122875 = P14_55092; ({ const Value t122876[] = {Value(0.0), Value(1.08), Value(0.78), Value(0.1), listed({Value(60.0), Value(44.0), Value(36.0)})}; invoke(t122875, NM(208), SITE(83121), t122876, uint32_t(5)); }); });
(void)({ const Value t122877 = P14_55092; ({ const Value t122878[] = {Value((-0.4)), Value(0.3), Value(0.8), Value(0.3), ({ const Value t122879 = K_55089; ({ const Value t122880[] = {listed({Value(255.0), Value(150.0), Value(70.0)}), Value(glow3_55093)}; invoke(t122879, NM(188), SITE(83122), t122880, uint32_t(2)); }); })}; invoke(t122877, NM(204), SITE(83123), t122878, uint32_t(5)); }); });
(void)({ const Value t122881 = P14_55092; ({ const Value t122882[] = {Value(0.0), Value(1.2), Value(0.16), Value(0.8), Value(5.0), Value(0.4), Value(7.0)}; invoke(t122881, NM(220), SITE(83124), t122882, uint32_t(7)); }); });
(void)({ const Value t122883[] = {P14_55092, TX(6581), Value(1.5), Value(1.7), Value(0.5), listed({Value(120.0), Value(74.0), Value(48.0)}), Value(0.0)}; call(G.board3_1542, undefined, t122883, uint32_t(7)); });
if (less(get(get(K_55089, NM(91), SITE(83125)), NM(69), SITE(83126)), Value(0.4), 1)) {
return undefined;
}
(void)({ const Value t122884[] = {K_55089, q2_55090, Value((-1.6)), made(SHAPE(1448), {Value(1.0), Value(3.0), TX(6582), TX(608)})}; call(G.one3_1536, undefined, t122884, uint32_t(4)); });
{ double e_55094 = 0.0;
for (; (e_55094 < 3.0); (e_55094 = (e_55094 + 1.0))) {
(void)({ const Value t122886[] = {K_55089, q2_55090, Value((3.4 + e_55094)), made(SHAPE(1447), {Value((-1.0)), Value(3.0), TX(6087), ((e_55094 == 1.0) ? TX(606) : ({ 0.0; undefined; }))}), Value((e_55094 + 1.0))}; call(G.one3_1536, undefined, t122886, uint32_t(5)); });
} }
return undefined;
}
// loads 56429
Value w8774(const Call& c) { (void)c;     Value k_55350 = c[0]; Value e_55351 = c[1]; 
return element((less(get(e_55351, NM(300), SITE(83454)), Value(0.3), 1) ? made(SHAPE(1461), {listed({listed({listed({TX(611), Value(5.0)}), listed({TX(235), Value(4.0)}), listed({TX(6614), Value(1.0)}), listed({TX(243), Value((truthy(get(e_55351, NM(1369), SITE(83452))) ? 3.0 : 0.0))})}), Value(0.62)}), listed({listed({listed({TX(611), Value(4.0)}), listed({TX(235), Value(4.0)}), listed({TX(6614), Value(0.6)})}), Value(0.55)}), listed({listed({listed({TX(611), Value(5.0)}), listed({TX(235), Value(1.0)}), listed({TX(6614), Value(0.6)}), listed({TX(243), Value((truthy(get(e_55351, NM(1369), SITE(83453))) ? 2.0 : 0.0))})}), Value(0.42)}), listed({listed({listed({TX(611), Value(4.0)}), listed({TX(6614), Value(1.0)})}), Value(0.3)}), listed({listed({listed({TX(611), Value(4.0)}), listed({TX(6614), Value(1.0)})}), Value(0.5)}), listed({listed({listed({TX(611), Value(3.0)}), listed({TX(235), Value(2.0)})}), Value(0.35)}), listed({listed({listed({TX(611), Value(1.0)})}), Value(0.5)}), listed({listed({listed({TX(611), Value(1.0)}), listed({TX(235), Value(1.0)})}), Value(0.3)}), listed({listed({listed({TX(611), Value(1.0)})}), Value(0.5)})}) : made(SHAPE(1462), {listed({listed({listed({TX(2365), Value(4.0)}), listed({TX(235), Value(3.0)}), listed({TX(6615), Value(0.6)}), listed({TX(6616), Value(0.5)})}), Value(0.4)}), listed({listed({listed({TX(2365), Value(3.0)}), listed({TX(235), Value(3.0)}), listed({TX(6615), Value(0.5)})}), Value(0.35)}), listed({listed({listed({TX(2365), Value(3.0)}), listed({TX(235), Value(1.0)})}), Value(0.2)}), listed({listed({listed({TX(2365), Value(1.0)}), listed({TX(6616), Value(1.0)})}), Value(0.16)}), listed({listed({listed({TX(6616), Value(1.0)}), listed({TX(2365), Value(1.0)}), listed({TX(6615), Value(0.4)})}), Value(0.3)}), listed({listed({listed({TX(2365), Value(1.0)}), listed({TX(6616), Value(1.0)}), listed({TX(6615), Value(0.5)})}), Value(0.4)}), listed({listed({listed({TX(2365), Value(1.0)})}), Value(0.12)})})), k_55350);
}
// diner 57222
Value w8840(const Call& c) { Globals& G = *now_; (void)c;     Value K_55634 = c[0]; Value i_55635 = c[1]; Value T4_55636 = c[2]; 
const Value t124010 = T4_55636; needObject(t124010); Value r_55637 = get(t124010, NM(97), SITE(83761)); Value P14_55638 = ({ const Value t124011[] = {K_55634, get(T4_55636, NM(76), SITE(83762)), add(get(T4_55636, NM(33), SITE(83763)), Value(1.0)), get(T4_55636, NM(191), SITE(83764)), get(T4_55636, NM(195), SITE(83765))}; call(G.pen3_1569, undefined, t124011, uint32_t(5)); }); Value mat5_55639 = ({ const Value t124012[] = {K_55634}; call(G.near5_1567, undefined, t124012, uint32_t(1)); }); Value steel_55640 = ({ const Value t124013[] = {listed({Value(188.0), Value(196.0), Value(200.0)})}; call(mat5_55639, undefined, t124013, uint32_t(1)); }); Value red_55641 = ({ const Value t124014[] = {listed({Value(176.0), Value(50.0), Value(44.0)})}; call(mat5_55639, undefined, t124014, uint32_t(1)); }); const Value t124015 = K_55634; needObject(t124015); Value c2_55642 = get(t124015, NM(99), SITE(83766)); Value L2_55643 = get(t124015, NM(190), SITE(83767));
(void)({ const double t124016 = 0.9; set(c2_55642, NM(135), Value(t124016), SITE(83768)); t124016; });
(void)({ const Value t124017 = P14_55638; ({ const Value t124018[] = {Value((-9.5)), Value(0.0), Value(19.0), Value(0.7), ({ const Value t124019[] = {listed({Value(120.0), Value(70.0), Value(58.0)})}; call(mat5_55639, undefined, t124019, uint32_t(1)); })}; invoke(t124017, NM(204), SITE(83769), t124018, uint32_t(5)); }); });
(void)({ const Value t124020 = P14_55638; ({ const Value t124021[] = {listed({listed({Value((-9.6)), Value(0.7)}), listed({Value((-9.8)), Value(1.2)}), listed({Value((-9.8)), Value(3.2)}), listed({Value((-9.2)), Value(3.8)}), listed({Value(9.2), Value(3.8)}), listed({Value(9.8), Value(3.2)}), listed({Value(9.8), Value(1.2)}), listed({Value(9.6), Value(0.7)})}), steel_55640}; invoke(t124020, NM(203), SITE(83770), t124021, uint32_t(2)); }); });
for (Walk t124022(listed({Value(0.95), Value(3.15)})); t124022.next();) { Value b_55646 = t124022.now();
(void)({ const Value t124023 = P14_55638; ({ const Value t124024[] = {Value((-9.8)), b_55646, Value(19.6), Value(0.16), red_55641, Value(false)}; invoke(t124023, NM(204), SITE(83771), t124024, uint32_t(6)); }); });
}
if (less(get(T4_55636, NM(191), SITE(83772)), Value(3.0), 1)) {
(void)({ const Value t124025 = P14_55638; ({ const Value t124026[] = {({ const Value t124027 = listed({Value(1.16), Value(1.3), Value(1.44)}); ({ const Value t124028[] = {Value(function(w8841, "", 1, {}, 2))}; invoke(t124027, NM(41), SITE(83773), t124028, uint32_t(1)); }); }), ({ const Value t124029 = K_55634; ({ const Value t124030[] = {G.BLACK7_1564, Value(0.22)}; invoke(t124029, NM(188), SITE(83774), t124030, uint32_t(2)); }); }), Value(0.7)}; invoke(t124025, NM(205), SITE(83775), t124026, uint32_t(3)); }); });
}
Value gl_55644 = ({ const Value t124031 = K_55634; ({ const Value t124032[] = {({ const Value t124033 = K_55634; ({ const Value t124034[] = {({ const Value t124035 = L2_55643; ({ const Value t124036[] = {listed({Value(96.0), Value(116.0), Value(124.0)})}; invoke(t124035, NM(229), SITE(83776), t124036, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(164.0)}), Value((0.9 * num(get(L2_55643, NM(179), SITE(83777)))))}; invoke(t124033, NM(189), SITE(83778), t124034, uint32_t(3)); }); })}; invoke(t124031, NM(188), SITE(83779), t124032, uint32_t(1)); }); });
{ double e_55648 = 0.0;
for (; (e_55648 < 8.0); (e_55648 = (e_55648 + 1.0))) {
if (!(e_55648 == 4.0)) {
{
(void)({ const Value t124038 = P14_55638; ({ const Value t124039[] = {Value(((-9.2) + (e_55648 * 2.32))), Value(1.65), Value(2.05), Value(1.3), gl_55644}; invoke(t124038, NM(204), SITE(83780), t124039, uint32_t(5)); }); });
if (less(({ const Value t124040[] = {Value((20.0 + e_55648))}; call(r_55637, undefined, t124040, uint32_t(1)); }), Value(0.62), 0)) {
{
(void)({ const Value t124043 = ({ const Value t124041 = K_55634; ({ const Value t124042[] = {G.BLACK7_1564, Value(0.55)}; invoke(t124041, NM(188), SITE(83781), t124042, uint32_t(2)); }); }); set(c2_55642, NM(49), t124043, SITE(83782)); t124043; });
(void)({ const Value t124044 = P14_55638; ({ const Value t124045[] = {Value(((-8.2) + (e_55648 * 2.32))), Value(2.32), Value(0.17), get(c2_55642, NM(49), SITE(83783))}; invoke(t124044, NM(207), SITE(83784), t124045, uint32_t(4)); }); });
(void)({ const Value t124046 = P14_55638; ({ const Value t124047[] = {Value(((-8.44) + (e_55648 * 2.32))), Value(1.67), Value(0.5), Value(0.52), get(c2_55642, NM(49), SITE(83785)), Value(false)}; invoke(t124046, NM(204), SITE(83786), t124047, uint32_t(6)); }); });
}
}
}
}
} }
(void)({ const Value t124048 = P14_55638; ({ const Value t124049[] = {Value(0.2), Value(0.5), Value(1.5), Value(2.5), red_55641}; invoke(t124048, NM(204), SITE(83787), t124049, uint32_t(5)); }); });
(void)({ const Value t124050 = P14_55638; ({ const Value t124051[] = {Value(0.45), Value(1.5), Value(1.0), Value(1.2), gl_55644}; invoke(t124050, NM(204), SITE(83788), t124051, uint32_t(5)); }); });
(void)({ const Value t124052 = P14_55638; ({ const Value t124053[] = {Value((-0.2)), Value(0.0), Value(2.3), Value(0.28), ({ const Value t124054[] = {listed({Value(150.0), Value(146.0), Value(140.0)})}; call(mat5_55639, undefined, t124054, uint32_t(1)); })}; invoke(t124052, NM(204), SITE(83789), t124053, uint32_t(5)); }); });
Value on13_55645 = ({ const Value t124055[] = {K_55634, get(i_55635, NM(72), SITE(83790))}; call(G.flick_1573, undefined, t124055, uint32_t(2)); });
(void)({ const Value t124056 = P14_55638; ({ const Value t124057[] = {listed({listed({listed({Value((-3.4)), Value(3.8)}), listed({Value((-3.4)), Value(4.6)})}), listed({listed({Value(3.4), Value(3.8)}), listed({Value(3.4), Value(4.6)})})})}; invoke(t124056, NM(205), SITE(83791), t124057, uint32_t(1)); }); });
(void)({ const Value t124058[] = {K_55634, ({ const Value t124059 = P14_55638; ({ const Value t124060[] = {Value(0.0)}; invoke(t124059, NM(76), SITE(83792), t124060, uint32_t(1)); }); }), ({ const Value t124061 = P14_55638; ({ const Value t124062[] = {Value(5.6)}; invoke(t124061, NM(198), SITE(83793), t124062, uint32_t(1)); }); }), Value((9.0 * num(get(T4_55636, NM(191), SITE(83794))))), get(G.NEON2_1566, NM(1067), SITE(83795)), Value(((0.36 * num(get(L2_55643, NM(179), SITE(83796)))) * num(on13_55645)))}; call(G.glow_1570, undefined, t124058, uint32_t(6)); });
(void)({ const Value t124063 = P14_55638; ({ const Value t124064[] = {listed({listed({Value((-4.8)), Value(4.5)}), listed({Value((-5.3)), Value(5.6)}), listed({Value((-4.8)), Value(6.7)}), listed({Value(4.8), Value(6.7)}), listed({Value(5.3), Value(5.6)}), listed({Value(4.8), Value(4.5)})}), ({ const Value t124065[] = {listed({Value(40.0), Value(46.0), Value(54.0)})}; call(mat5_55639, undefined, t124065, uint32_t(1)); })}; invoke(t124063, NM(203), SITE(83797), t124064, uint32_t(2)); }); });
(void)({ const Value t124066[] = {K_55634, P14_55638, TX(6632), Value(0.0), Value(4.95), Value(1.75), get(G.NEON2_1566, NM(1067), SITE(83798)), on13_55645}; call(G.neonText_1572, undefined, t124066, uint32_t(8)); });
(void)({ const Value t124067[] = {K_55634, P14_55638, listed({listed({listed({Value((-4.6)), Value(4.7)}), listed({Value((-5.0)), Value(5.6)}), listed({Value((-4.6)), Value(6.5)}), listed({Value(4.6), Value(6.5)}), listed({Value(5.0), Value(5.6)}), listed({Value(4.6), Value(4.7)}), listed({Value((-4.6)), Value(4.7)})})}), get(G.NEON2_1566, NM(1498), SITE(83799)), Value(1.0)}; call(G.tube3_1571, undefined, t124067, uint32_t(5)); });
(void)({ const Value t124068[] = {K_55634, P14_55638, (less(({ const Value t124069[] = {Value(3.0)}; call(r_55637, undefined, t124069, uint32_t(1)); }), Value(0.5), 0) ? TX(6633) : TX(6634)), Value(12.6), Value(3.4), Value(1.5), get(G.NEON2_1566, NM(864), SITE(83800))}; call(G.neonText_1572, undefined, t124068, uint32_t(7)); });
(void)({ const Value t124070 = P14_55638; ({ const Value t124071[] = {listed({listed({listed({Value(12.6), Value(0.0)}), listed({Value(12.6), Value(3.2)})})})}; invoke(t124070, NM(205), SITE(83801), t124071, uint32_t(1)); }); });
if (less(get(L2_55643, NM(179), SITE(83802)), Value(0.01), 1)) {
{
(void)({ const Value t124074 = ({ const Value t124072 = K_55634; ({ const Value t124073[] = {G.WARM8_1563, Value((0.12 * num(get(L2_55643, NM(179), SITE(83803)))))}; invoke(t124072, NM(188), SITE(83804), t124073, uint32_t(2)); }); }); set(c2_55642, NM(49), t124074, SITE(83805)); t124074; });
(void)({ const Value t124075 = c2_55642; ({ const Value t124076[] = {({ const Value t124077 = P14_55638; ({ const Value t124078[] = {Value((-10.0))}; invoke(t124077, NM(76), SITE(83806), t124078, uint32_t(1)); }); }), ({ const Value t124079 = P14_55638; ({ const Value t124080[] = {Value(0.0)}; invoke(t124079, NM(198), SITE(83807), t124080, uint32_t(1)); }); }), Value((20.0 * num(get(T4_55636, NM(191), SITE(83808))))), Value((1.6 * num(get(T4_55636, NM(191), SITE(83809)))))}; invoke(t124075, NM(235), SITE(83810), t124076, uint32_t(4)); }); });
}
}
(void)({ const Value t124081[] = {K_55634, i_55635, Value((num(get(i_55635, NM(74), SITE(83811))) - 5.0)), ({ const Value t124082 = listed({listed({Value((-13.0)), TX(1267), TX(6635), Value(1.0)}), listed({Value(15.5), TX(1271), TX(6636), Value((-1.0))}), listed({Value(17.6), TX(1271), TX(6637), Value((-1.0))})}); ({ const Value t124083[] = {Value(function(w8842, "", 2, {r_55637}, 2))}; invoke(t124082, NM(4), SITE(83812), t124083, uint32_t(1)); }); })}; call(G.cars_1599, undefined, t124081, uint32_t(4)); });
(void)({ const Value t124084[] = {K_55634, Value((1.0 - num(({ const Value t124085[] = {K_55634, ({ const Value t124086[] = {Value(62.0)}; call(r_55637, undefined, t124086, uint32_t(1)); }), Value((-3.0)), Value((-9.0))}; call(G.night__1600, undefined, t124085, uint32_t(4)); })))), Value(function(w8843, "", 0, {K_55634, i_55635}, 2))}; call(G.shown_1601, undefined, t124084, uint32_t(3)); });
return undefined;
}
// freight 57718
Value w8876(const Call& c) { Globals& G = *now_; (void)c;     Value K_55913 = c[0]; Value i_55914 = c[1]; Value T4_55915 = c[2]; 
const Value t125175 = K_55913; needObject(t125175); Value c2_55916 = get(t125175, NM(99), SITE(84482)); Value css11_55917 = get(t125175, NM(188), SITE(84483)); Value L2_55918 = get(t125175, NM(190), SITE(84484)); const Value t125176 = T4_55915; needObject(t125176); Value r_55919 = get(t125176, NM(97), SITE(84485)); const Value t125177 = f50(i_55914, get(K_55913, NM(94), SITE(84486))); needObject(t125177); Value X02_55920 = get(t125177, NM(0), SITE(84487)); Value dir_55921 = get(t125177, NM(85), SITE(84488)); Value n3_55922 = get(t125177, NM(86), SITE(84489)); Value span6_55923 = get(t125177, NM(142), SITE(84490)); double engines_55924 = (2.0 + double(i32((num(({ const Value t125178[] = {Value(5.0)}; call(r_55919, undefined, t125178, uint32_t(1)); })) * 3.0)) | i32(0.0))); double L1_55925 = 20.4; Value z_55926 = get(i_55914, NM(74), SITE(84491)); double m3_55927 = ({ Value t125179 = get(K_55913, NM(154), SITE(84492)); (num(t125179) / num(add(z_55926, get(K_55913, NM(249), SITE(84493))))); }); Value kind3_55928 = (less(({ const Value t125181[] = {Value(6.0)}; call(r_55919, undefined, t125181, uint32_t(1)); }), Value(0.6), 0) ? TX(3901) : (less(({ const Value t125180[] = {Value(6.0)}; call(r_55919, undefined, t125180, uint32_t(1)); }), Value(0.8), 0) ? TX(6661) : TX(6662))); double W6_55929 = (L1_55925 * m3_55927);
double first3_55930 = (std::floor(((less(dir_55921, Value(0.0), 1) ? (num(X02_55920) - num(({ Value t125185 = get(K_55913, NM(81), SITE(84494)); add(t125185, Value((({ Value t125184 = get(K_55913, NM(264), SITE(84495)); (num(t125184) - num(({ const Value t125182 = K_55913; ({ const Value t125183[] = {get(K_55913, NM(81), SITE(84496)), z_55926}; invoke(t125182, NM(260), SITE(84497), t125183, uint32_t(2)); }); }))); }) / m3_55927))); }))) : (({ Value t125189 = get(K_55913, NM(81), SITE(84498)); (num(t125189) - (({ Value t125188 = ({ const Value t125186 = K_55913; ({ const Value t125187[] = {get(K_55913, NM(81), SITE(84499)), z_55926}; invoke(t125186, NM(260), SITE(84500), t125187, uint32_t(2)); }); }); (num(t125188) - num(get(get(K_55913, NM(204), SITE(84501)), NM(0), SITE(84502)))); }) / m3_55927)); }) - num(X02_55920))) / (L1_55925 + 0.8))) - 2.0);
(void)(first3_55930 = Jmax(0.0, first3_55930));
(void)({ const double t125190 = 0.7; set(c2_55916, NM(135), Value(t125190), SITE(84503)); t125190; });
Value cont_55931 = ({ const Value t125191 = listed({listed({Value(156.0), Value(64.0), Value(50.0)}), listed({Value(58.0), Value(92.0), Value(128.0)}), listed({Value(84.0), Value(120.0), Value(92.0)}), listed({Value(188.0), Value(148.0), Value(76.0)}), listed({Value(176.0), Value(178.0), Value(176.0)}), listed({Value(126.0), Value(78.0), Value(60.0)}), listed({Value(70.0), Value(74.0), Value(82.0)})}); ({ const Value t125192[] = {Value(function(w8877, "", 1, {T4_55915}, 2))}; invoke(t125191, NM(41), SITE(84504), t125192, uint32_t(1)); }); }); Value steel_55932 = ({ const Value t125193 = T4_55915; ({ const Value t125194[] = {listed({Value(62.0), Value(60.0), Value(60.0)})}; invoke(t125193, NM(197), SITE(84505), t125194, uint32_t(1)); }); });
{ double j_55934 = first3_55930;
for (; less(Value(j_55934), n3_55922, 0); (j_55934 = (j_55934 + 1.0))) {
{
double wx_55935 = (num(X02_55920) - ((num(dir_55921) * j_55934) * (L1_55925 + 0.8))); Value x_55936 = ({ const Value t125196 = K_55913; ({ const Value t125197[] = {Value(wx_55935), z_55926}; invoke(t125196, NM(260), SITE(84506), t125197, uint32_t(2)); }); });
if ((less(dir_55921, Value(0.0), 1) ? less(x_55936, Value((num(get(get(K_55913, NM(204), SITE(84507)), NM(0), SITE(84508))) - W6_55929)), 0) : less(x_55936, add(get(K_55913, NM(264), SITE(84509)), Value(W6_55929)), 1))) {
break;
}
if ((less(dir_55921, Value(0.0), 1) ? less(x_55936, add(get(K_55913, NM(264), SITE(84510)), Value(W6_55929)), 1) : less(x_55936, Value((num(get(get(K_55913, NM(204), SITE(84511)), NM(0), SITE(84512))) - W6_55929)), 0))) {
continue;
}
if (({ double t125198 = std::fabs((wx_55935 - num(get(i_55914, NM(81), SITE(84513))))); (t125198 > ((num(span6_55923) / 2.0) - 60.0)); })) {
continue;
}
(void)({ const double t125200 = (1.0 - num(({ const Value t125199[] = {Value(std::fabs((wx_55935 - num(get(i_55914, NM(81), SITE(84514)))))), Value(((num(span6_55923) / 2.0) - 460.0)), Value(((num(span6_55923) / 2.0) - 60.0))}; call(G.ease_28, undefined, t125199, uint32_t(3)); }))); set(c2_55916, NM(151), Value(t125200), SITE(84515)); t125200; });
double y_55937 = (num(({ const Value t125201 = K_55913; ({ const Value t125202[] = {({ const Value t125203 = get(K_55913, NM(62), SITE(84516)); ({ const Value t125204[] = {Value(wx_55935), z_55926}; invoke(t125203, NM(6), SITE(84517), t125204, uint32_t(2)); }); }), z_55926}; invoke(t125201, NM(261), SITE(84518), t125202, uint32_t(2)); }); })) - (0.5 * m3_55927)); Value P14_55938 = ({ const Value t125205[] = {K_55913, x_55936, Value(y_55937), Value(m3_55927), get(T4_55915, NM(195), SITE(84519)), dir_55921}; call(G.pen3_1569, undefined, t125205, uint32_t(6)); }); double h4_55939 = (L1_55925 / 2.0);
if ((j_55934 < engines_55924)) {
{
(void)({ const Value t125206 = P14_55938; ({ const Value t125207[] = {Value((-h4_55939)), Value(0.5), Value(L1_55925), Value(0.9), steel_55932}; invoke(t125206, NM(204), SITE(84520), t125207, uint32_t(5)); }); });
(void)({ const Value t125208 = P14_55938; ({ const Value t125209[] = {listed({listed({Value((-h4_55939)), Value(1.4)}), listed({Value((-h4_55939)), Value(4.0)}), listed({Value((h4_55939 - 4.6)), Value(4.0)}), listed({Value((h4_55939 - 4.4)), Value(4.5)}), listed({Value((h4_55939 - 2.0)), Value(4.5)}), listed({Value((h4_55939 - 1.6)), Value(3.0)}), listed({Value((h4_55939 - 0.2)), Value(2.7)}), listed({Value((h4_55939 - 0.2)), Value(1.4)})}), ({ const Value t125210 = T4_55915; ({ const Value t125211[] = {listed({Value(196.0), Value(104.0), Value(48.0)})}; invoke(t125210, NM(197), SITE(84521), t125211, uint32_t(1)); }); })}; invoke(t125208, NM(203), SITE(84522), t125209, uint32_t(2)); }); });
(void)({ const Value t125212 = P14_55938; ({ const Value t125213[] = {Value((-h4_55939)), Value(1.4), Value((L1_55925 - 0.2)), Value(0.7), ({ const Value t125214 = T4_55915; ({ const Value t125215[] = {listed({Value(48.0), Value(46.0), Value(48.0)})}; invoke(t125214, NM(197), SITE(84523), t125215, uint32_t(1)); }); }), Value(false)}; invoke(t125212, NM(204), SITE(84524), t125213, uint32_t(6)); }); });
(void)({ const Value t125216 = P14_55938; ({ const Value t125217[] = {Value((h4_55939 - 3.8)), Value(3.2), Value(1.6), Value(0.8), ({ const Value t125218[] = {G.BLACK7_1564, Value(0.7)}; call(css11_55917, undefined, t125218, uint32_t(2)); }), Value(false)}; invoke(t125216, NM(204), SITE(84525), t125217, uint32_t(6)); }); });
if ((m3_55927 > 1.0)) {
(void)({ const Value t125219 = P14_55938; ({ const Value t125220[] = {listed({listed({listed({Value(((-h4_55939) + 1.0)), Value(3.5)}), listed({Value((h4_55939 - 5.4)), Value(3.5)})})}), ({ const Value t125221[] = {G.BLACK7_1564, Value(0.3)}; call(css11_55917, undefined, t125221, uint32_t(2)); }), Value(0.7)}; invoke(t125219, NM(205), SITE(84526), t125220, uint32_t(3)); }); });
}
if (!truthy(j_55934)) {
{
(void)({ const Value t125223 = ({ const Value t125222[] = {listed({Value(255.0), Value(240.0), Value(206.0)}), Value((0.5 + (0.5 * num(get(L2_55918, NM(179), SITE(84527))))))}; call(css11_55917, undefined, t125222, uint32_t(2)); }); set(c2_55916, NM(49), t125223, SITE(84528)); t125223; });
(void)({ const Value t125224 = c2_55916; ({ const Value t125225[] = {Value((num(({ const Value t125226 = P14_55938; ({ const Value t125227[] = {Value((h4_55939 - 0.9))}; invoke(t125226, NM(76), SITE(84529), t125227, uint32_t(1)); }); })) - 1.2)), Value((num(({ const Value t125228 = P14_55938; ({ const Value t125229[] = {Value(3.2)}; invoke(t125228, NM(198), SITE(84530), t125229, uint32_t(1)); }); })) - 1.2)), Value(2.4), Value(2.4)}; invoke(t125224, NM(235), SITE(84531), t125225, uint32_t(4)); }); });
if (less(get(L2_55918, NM(179), SITE(84532)), Value(0.01), 1)) {
(void)({ const Value t125230[] = {K_55913, ({ const Value t125231 = P14_55938; ({ const Value t125232[] = {Value(h4_55939)}; invoke(t125231, NM(76), SITE(84533), t125232, uint32_t(1)); }); }), ({ const Value t125233 = P14_55938; ({ const Value t125234[] = {Value(3.0)}; invoke(t125233, NM(198), SITE(84534), t125234, uint32_t(1)); }); }), Value(26.0), listed({Value(255.0), Value(236.0), Value(196.0)}), Value((0.5 * num(get(L2_55918, NM(179), SITE(84535)))))}; call(G.glow_1570, undefined, t125230, uint32_t(6)); });
}
}
}
}
} else {
if ((equal(kind3_55928, TX(3901)) || (Jmod(j_55934, 9.0) < 3.0))) {
{
(void)({ const Value t125235 = P14_55938; ({ const Value t125236[] = {Value((-h4_55939)), Value(0.5), Value(L1_55925), Value(0.5), steel_55932, Value(false)}; invoke(t125235, NM(204), SITE(84536), t125236, uint32_t(6)); }); });
Value a2_55940 = ({ const Value t125237[] = {Value((10.0 + j_55934))}; call(r_55919, undefined, t125237, uint32_t(1)); }); bool one7_55941 = less(a2_55940, Value(0.16), 0);
(void)({ const Value t125238 = P14_55938; ({ const Value t125239[] = {Value(((-h4_55939) + 0.7)), Value(0.8), Value((L1_55925 - 1.4)), Value(2.6), element(cont_55931, double(i32((num(({ const Value t125240[] = {Value((20.0 + j_55934))}; call(r_55919, undefined, t125240, uint32_t(1)); })) * 7.0)) | i32(0.0)))}; invoke(t125238, NM(204), SITE(84537), t125239, uint32_t(5)); }); });
if (!one7_55941) {
(void)({ const Value t125241 = P14_55938; ({ const Value t125242[] = {Value((((-h4_55939) + 0.7) + (less(a2_55940, Value(0.4), 0) ? 2.6 : 0.0))), Value(3.4), Value(((L1_55925 - 1.4) - (less(a2_55940, Value(0.4), 0) ? 5.2 : 0.0))), Value(2.7), element(cont_55931, double(i32((num(({ const Value t125243[] = {Value((60.0 + j_55934))}; call(r_55919, undefined, t125243, uint32_t(1)); })) * 7.0)) | i32(0.0)))}; invoke(t125241, NM(204), SITE(84538), t125242, uint32_t(5)); }); });
}
}
} else {
if (equal(kind3_55928, TX(6661))) {
{
(void)({ const Value t125244 = P14_55938; ({ const Value t125245[] = {Value((-h4_55939)), Value(0.5), Value(L1_55925), Value(0.5), steel_55932, Value(false)}; invoke(t125244, NM(204), SITE(84539), t125245, uint32_t(6)); }); });
(void)({ const Value t125246 = P14_55938; ({ const Value t125247[] = {listed({listed({Value(((-h4_55939) + 1.0)), Value(1.4)}), listed({Value(((-h4_55939) + 1.0)), Value(3.6)}), listed({Value(((-h4_55939) + 2.0)), Value(4.1)}), listed({Value((h4_55939 - 2.0)), Value(4.1)}), listed({Value((h4_55939 - 1.0)), Value(3.6)}), listed({Value((h4_55939 - 1.0)), Value(1.4)}), listed({Value((h4_55939 - 2.0)), Value(1.0)}), listed({Value(((-h4_55939) + 2.0)), Value(1.0)})}), element(cont_55931, (truthy(Jmod(j_55934, 5.0)) ? 6.0 : 4.0))}; invoke(t125246, NM(203), SITE(84540), t125247, uint32_t(2)); }); });
(void)({ const Value t125248 = P14_55938; ({ const Value t125249[] = {Value((-1.0)), Value(4.1), Value(2.0), Value(0.5), steel_55932, Value(false)}; invoke(t125248, NM(204), SITE(84541), t125249, uint32_t(6)); }); });
}
} else {
(void)({ const Value t125250 = P14_55938; ({ const Value t125251[] = {listed({listed({Value(((-h4_55939) + 0.4)), Value(4.3)}), listed({Value((h4_55939 - 0.4)), Value(4.3)}), listed({Value((h4_55939 - 0.4)), Value(2.0)}), listed({Value((h4_55939 - 3.0)), Value(0.8)}), listed({Value(((-h4_55939) + 3.0)), Value(0.8)}), listed({Value(((-h4_55939) + 0.4)), Value(2.0)})}), element(cont_55931, (truthy(Jmod(j_55934, 4.0)) ? 4.0 : 5.0))}; invoke(t125250, NM(203), SITE(84542), t125251, uint32_t(2)); }); });
}
}
}
(void)({ const Value t125252 = steel_55932; set(c2_55916, NM(49), t125252, SITE(84543)); t125252; });
(void)({ const Value t125253 = c2_55916; ({ const Value t125254[] = {Value((num(({ const Value t125255 = P14_55938; ({ const Value t125256[] = {Value(0.0)}; invoke(t125255, NM(76), SITE(84544), t125256, uint32_t(1)); }); })) - (0.42 * W6_55929))), Value((y_55937 - (0.5 * m3_55927))), Value((0.14 * W6_55929)), Value((0.7 * m3_55927))}; invoke(t125253, NM(235), SITE(84545), t125254, uint32_t(4)); }); });
(void)({ const Value t125257 = c2_55916; ({ const Value t125258[] = {add(({ const Value t125259 = P14_55938; ({ const Value t125260[] = {Value(0.0)}; invoke(t125259, NM(76), SITE(84546), t125260, uint32_t(1)); }); }), Value((0.28 * W6_55929))), Value((y_55937 - (0.5 * m3_55927))), Value((0.14 * W6_55929)), Value((0.7 * m3_55927))}; invoke(t125257, NM(235), SITE(84547), t125258, uint32_t(4)); }); });
}
} }
(void)({ const double t125261 = 1.0; set(c2_55916, NM(151), Value(t125261), SITE(84548)); t125261; });
return undefined;
}
// function 60481
Value w9113(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_56972 = c.fn->held_()[0];  Value __56975 = c[0]; Value e_56976 = c[1]; 
return listed({Value(({ double t127402 = ((-26.0) + (num(e_56976) * 5.2)); (t127402 + (2.4 * num(({ const Value t127401[] = {s2_56972, e_56976}; call(G.hash_29, undefined, t127401, uint32_t(2)); })))); })), Value((9.0 + ({ double t127404 = (13.0 * num(({ const Value t127403[] = {s2_56972, e_56976, Value(1.0)}; call(G.hash_29, undefined, t127403, uint32_t(3)); }))); (t127404 * (1.0 - (std::fabs((num(e_56976) - 5.0)) / 9.0))); }))), Value((2.4 + (1.5 * num(({ const Value t127405[] = {s2_56972, e_56976, Value(2.0)}; call(G.hash_29, undefined, t127405, uint32_t(3)); }))))), e_56976});
}
// function 61026
Value w9159(const Call& c) { (void)c;   const Value a2_57278 = c.fn->held_()[0];  Value e_57279 = c[0]; 
return listed({listed({Value((num(a2_57278) - (0.6 * std::cos((num(e_57279) * 1.047))))), Value((0.6 - (0.6 * std::sin((num(e_57279) * 1.047)))))}), listed({add(a2_57278, Value((0.6 * std::cos((num(e_57279) * 1.047))))), Value((0.6 + (0.6 * std::sin((num(e_57279) * 1.047)))))})});
}
// function 61506
Value w9204(const Call& c) { (void)c;   const Value K_57571 = c.fn->held_()[0]; const Value i_57572 = c.fn->held_()[1];  Value X_57586 = c[0]; 
return ({ const Value t129184 = get(K_57571, NM(62), SITE(86935)); ({ const Value t129185[] = {X_57586, Value((num(get(i_57572, NM(74), SITE(86936))) - 1.0))}; invoke(t129184, NM(6), SITE(86937), t129185, uint32_t(2)); }); });
}
// prospector 62598
Value w9336(const Call& c) { Globals& G = *now_; (void)c;     Value K_58281 = c[0]; Value q2_58282 = c[1]; Value T4_58283 = c[2]; 
Value P14_58284 = f89(K_58281, T4_58283, undefined);
(void)({ const Value t130887[] = {P14_58284, Value(5.0), Value(3.2), Value(1.9), listed({Value(214.0), Value(200.0), Value(164.0)})}; call(G.tent_1752, undefined, t130887, uint32_t(5)); });
(void)({ const Value t130888[] = {K_58281, P14_58284, Value((-4.6)), Value(1.4), get(q2_58282, NM(78), SITE(88032))}; call(G.creek_1746, undefined, t130888, uint32_t(5)); });
(void)({ const Value t130889[] = {K_58281, q2_58282, Value((-0.3)), made(SHAPE(1547), {TX(770), Value((-1.0)), Value(2.0), TX(6626), TX(7090)})}; call(G.doer_1745, undefined, t130889, uint32_t(4)); });
(void)({ const Value t130890 = P14_58284; ({ const Value t130891[] = {listed({listed({Value((-1.14)), Value(0.36)}), listed({Value((-0.62)), Value(0.36)}), listed({Value((-0.72)), Value(0.24)}), listed({Value((-1.04)), Value(0.24)})}), listed({Value(120.0), Value(116.0), Value(112.0)})}; invoke(t130890, NM(203), SITE(88033), t130891, uint32_t(2)); }); });
(void)({ const Value t130892 = K_58281; ({ const Value t130893[] = {TX(752), add(get(q2_58282, NM(81), SITE(88034)), Value(2.4)), get(q2_58282, NM(74), SITE(88035)), made(SHAPE(1548), {Value(1.0), TX(7091), Value(0.3), get(K_58281, NM(94), SITE(88036))})}; invoke(t130892, NM(914), SITE(88037), t130893, uint32_t(4)); }); });
(void)({ const Value t130894 = P14_58284; ({ const Value t130895[] = {Value(1.9), Value(1.0), Value(0.8), Value(0.4), listed({Value(176.0), Value(140.0), Value(96.0)})}; invoke(t130894, NM(204), SITE(88038), t130895, uint32_t(5)); }); });
(void)({ const Value t130896 = P14_58284; ({ const Value t130897[] = {listed({listed({listed({Value(1.8), Value(0.9)}), listed({Value(1.9), Value(1.7)})})}), get(P14_58284, NM(196), SITE(88039)), Value(1.0)}; invoke(t130896, NM(205), SITE(88040), t130897, uint32_t(3)); }); });
return undefined;
}
// function 63394
Value w9415(const Call& c) { (void)c;     Value __58808 = c[0]; Value j_58809 = c[1]; 
return listed({listed({Value((-5.0)), Value((num(j_58809) * 0.52))}), listed({Value(5.0), Value((num(j_58809) * 0.52))})});
}
// rapids 63453
Value w9420(const Call& c) { Globals& G = *now_; (void)c;     Value K_58842 = c[0]; Value i_58843 = c[1]; Value T4_58844 = c[2]; 
Value c2_58845 = get(K_58842, NM(99), SITE(88956)); Value R3_58846 = ({ const Value t132424 = get(({ Value t132422 = get(K_58842, NM(344), SITE(88957)); element(t132422, get(K_58842, NM(345), SITE(88958))); }), NM(394), SITE(88959)); truthy(t132424) ? t132424 : get(({ Value t132423 = get(K_58842, NM(344), SITE(88960)); element(t132423, get(K_58842, NM(347), SITE(88961))); }), NM(394), SITE(88962)); });
if (!truthy(R3_58846)) {
return undefined;
}
Value day_2_58847 = get(get(K_58842, NM(190), SITE(88963)), NM(223), SITE(88964)); Value foam_58848 = ({ const Value t132425 = K_58842; ({ const Value t132426[] = {get(get(K_58842, NM(190), SITE(88965)), NM(62), SITE(88966)), listed({Value(240.0), Value(240.0), Value(232.0)}), Value((0.3 + (0.64 * num(day_2_58847))))}; invoke(t132425, NM(189), SITE(88967), t132426, uint32_t(3)); }); });
for (Walk t132427(listed({listed({Value(150.0), Value(16.0), Value(1.0)}), listed({Value(132.0), Value(18.0), Value(1.2)}), listed({Value(116.0), Value(18.0), Value(1.4)}), listed({Value(102.0), Value(15.0), Value(1.5)}), listed({Value(90.0), Value(11.0), Value(1.3)})})); t132427.next();) { const Value t132428 = listOf(t132427.now()); Value z_58849 = element(t132428, 0.0); Value n3_58850 = element(t132428, 1.0); Value w_58851 = element(t132428, 2.0);
{
double m3_58852 = ({ Value t132429 = get(K_58842, NM(154), SITE(88968)); (num(t132429) / num(add(z_58849, get(K_58842, NM(249), SITE(88969))))); }); Value y_58853 = ({ const Value t132430 = K_58842; ({ const Value t132431[] = {get(R3_58846, NM(395), SITE(88970)), z_58849}; invoke(t132430, NM(261), SITE(88971), t132431, uint32_t(2)); }); });
(void)({ const Value t132432 = c2_58845; invoke(t132432, NM(132), SITE(88972), nullptr, uint32_t(0)); });
{ Box* e_58854 = box(Value(0.0));
for (bool t132433 = false;; t132433 = true) { if (t132433) { e_58854 = box(e_58854->v); (e_58854->v = Value((num(e_58854->v) + 1.0)));
 } if (!less(e_58854->v, n3_58850, 0)) break;
{
double a2_58856 = ((num(f9421(1.0, i_58843, e_58854, z_58849)) - 0.5) * 92.0); double b_58857 = Jmax(0.0, (1.0 - (std::fabs(a2_58856) / 50.0))); double u_58858 = (0.6 + (0.4 * std::sin(({ double t132435 = ({ Value t132434 = get(K_58842, NM(94), SITE(88973)); (num(t132434) * num(add(Value(2.2), f9421(2.0, i_58843, e_58854, z_58849)))); }); (t132435 + (num(f9421(3.0, i_58843, e_58854, z_58849)) * 9.0)); })))); double H5_58859 = ((((0.5 + (1.1 * num(f9421(4.0, i_58843, e_58854, z_58849)))) * num(w_58851)) * u_58858) * b_58857); double W6_58860 = ((2.0 + (4.0 * num(f9421(5.0, i_58843, e_58854, z_58849)))) * b_58857); Value x_58861 = ({ const Value t132436 = K_58842; ({ const Value t132437[] = {add(get(i_58843, NM(81), SITE(88974)), Value(a2_58856)), z_58849}; invoke(t132436, NM(260), SITE(88975), t132437, uint32_t(2)); }); });
(void)({ const Value t132438 = c2_58845; ({ const Value t132439[] = {Value((num(x_58861) - (W6_58860 * m3_58852))), add(y_58853, Value(0.8))}; invoke(t132438, NM(139), SITE(88976), t132439, uint32_t(2)); }); });
(void)({ const Value t132440 = c2_58845; ({ const Value t132441[] = {Value((num(x_58861) - ((W6_58860 * 0.3) * m3_58852))), Value((num(y_58853) - ((H5_58859 * m3_58852) * 0.5))), x_58861, Value((num(y_58853) - (H5_58859 * m3_58852)))}; invoke(t132440, NM(322), SITE(88977), t132441, uint32_t(4)); }); });
(void)({ const Value t132442 = c2_58845; ({ const Value t132443[] = {add(x_58861, Value(((W6_58860 * 0.24) * m3_58852))), Value((num(y_58853) - ((H5_58859 * m3_58852) * 0.4))), add(x_58861, Value((W6_58860 * m3_58852))), add(y_58853, Value(0.8))}; invoke(t132442, NM(322), SITE(88978), t132443, uint32_t(4)); }); });
}
} }
(void)({ const Value t132446 = ({ const Value t132444 = K_58842; ({ const Value t132445[] = {foam_58848, Value(0.8)}; invoke(t132444, NM(188), SITE(88979), t132445, uint32_t(2)); }); }); set(c2_58845, NM(49), t132446, SITE(88980)); t132446; });
(void)({ const Value t132447 = c2_58845; invoke(t132447, NM(134), SITE(88981), nullptr, uint32_t(0)); });
if (less(z_58849, Value(100.0), 1)) {
{ Box* e_58863 = box(Value(0.0));
for (bool t132448 = false;; t132448 = true) { if (t132448) { e_58863 = box(e_58863->v); (e_58863->v = Value((num(e_58863->v) + 1.0)));
 } if (!less(e_58863->v, Value(5.0), 0)) break;
{
Value x_58865 = ({ const Value t132449 = K_58842; ({ const Value t132450[] = {({ Value t132451 = get(i_58843, NM(81), SITE(88982)); add(t132451, Value(((num(f9422(1.0, i_58843, e_58863, z_58849)) - 0.5) * 80.0))); }), z_58849}; invoke(t132449, NM(260), SITE(88983), t132450, uint32_t(2)); }); }); double r_58866 = ((0.8 + (1.6 * num(f9422(2.0, i_58843, e_58863, z_58849)))) * m3_58852);
(void)({ const Value t132452 = c2_58845; invoke(t132452, NM(132), SITE(88984), nullptr, uint32_t(0)); });
(void)({ const Value t132453 = c2_58845; ({ const Value t132454[] = {Value((num(x_58865) - (r_58866 * 1.4))), add(y_58853, Value(1.0))}; invoke(t132453, NM(139), SITE(88985), t132454, uint32_t(2)); }); });
(void)({ const Value t132455 = c2_58845; ({ const Value t132456[] = {Value((num(x_58865) - r_58866)), Value((num(y_58853) - (r_58866 * 0.7)))}; invoke(t132455, NM(138), SITE(88986), t132456, uint32_t(2)); }); });
(void)({ const Value t132457 = c2_58845; ({ const Value t132458[] = {add(x_58865, Value((r_58866 * 0.2))), Value((num(y_58853) - r_58866))}; invoke(t132457, NM(138), SITE(88987), t132458, uint32_t(2)); }); });
(void)({ const Value t132459 = c2_58845; ({ const Value t132460[] = {add(x_58865, Value((r_58866 * 1.2))), Value((num(y_58853) - (r_58866 * 0.5)))}; invoke(t132459, NM(138), SITE(88988), t132460, uint32_t(2)); }); });
(void)({ const Value t132461 = c2_58845; ({ const Value t132462[] = {add(x_58865, Value((r_58866 * 1.5))), add(y_58853, Value(1.0))}; invoke(t132461, NM(138), SITE(88989), t132462, uint32_t(2)); }); });
(void)({ const Value t132463 = c2_58845; invoke(t132463, NM(137), SITE(88990), nullptr, uint32_t(0)); });
(void)({ const Value t132470 = ({ const Value t132464 = K_58842; ({ const Value t132465[] = {({ const Value t132466 = K_58842; ({ const Value t132467[] = {z_58849, ({ const Value t132468 = get(K_58842, NM(190), SITE(88991)); ({ const Value t132469[] = {listed({Value(84.0), Value(62.0), Value(54.0)})}; invoke(t132468, NM(229), SITE(88992), t132469, uint32_t(1)); }); })}; invoke(t132466, NM(248), SITE(88993), t132467, uint32_t(2)); }); })}; invoke(t132464, NM(188), SITE(88994), t132465, uint32_t(1)); }); }); set(c2_58845, NM(49), t132470, SITE(88995)); t132470; });
(void)({ const Value t132471 = c2_58845; invoke(t132471, NM(134), SITE(88996), nullptr, uint32_t(0)); });
}
} }
}
{ double e_58868 = 0.0;
for (; (e_58868 < 4.0); (e_58868 = (e_58868 + 1.0))) {
{
Value u_58869 = ({ Value t132473 = get(K_58842, NM(94), SITE(88997)); f45(t132473, 0.5, e_58868, Value(4.0), undefined); }); Value h4_58870 = ({ const Value t132474[] = {get(i_58843, NM(72), SITE(88998)), Value(e_58868), z_58849}; call(G.hash_29, undefined, t132474, uint32_t(3)); });
(void)({ Value t132479 = ({ const Value t132475 = K_58842; ({ const Value t132476[] = {({ Value t132478 = ({ Value t132477 = get(i_58843, NM(81), SITE(88999)); add(t132477, Value(((num(h4_58870) - 0.5) * 60.0))); }); add(t132478, Value((num(u_58869) * 4.0))); }), z_58849}; invoke(t132475, NM(260), SITE(89000), t132476, uint32_t(2)); }); }); double t132480 = (num(y_58853) - ((1.0 + (num(u_58869) * 1.6)) * m3_58852)); double t132481 = ((0.6 + (1.2 * num(u_58869))) * m3_58852); double t132482 = (0.22 * (1.0 - num(u_58869))); f52(c2_58845, t132479, Value(t132480), t132481, foam_58848, Value(t132482), Value(e_58868)); });
}
} }
}
}
return undefined;
}
// roofbags 64644
Value w9526(const Call& c) { Globals& G = *now_; (void)c;     Value c2_59271 = c[0]; Value a2_59272 = c[1]; Value b_59273 = c[2]; Value y_59274 = c[3]; 
Value x_59275 = a2_59272;
{ double i_59276 = 0.0;
for (; ({ Value t133049 = x_59275; less(t133049, Value((num(b_59273) - 0.3)), 0); }); (i_59276 = (i_59276 + 1.0))) {
{
double w_59277 = (0.42 + (0.4 * num(({ const Value t133050[] = {Value(i_59276), Value(5.0)}; call(G.hash_29, undefined, t133050, uint32_t(2)); })))); double h4_59278 = (0.26 + (0.34 * num(({ const Value t133051[] = {Value(i_59276), Value(6.0)}; call(G.hash_29, undefined, t133051, uint32_t(2)); }))));
(void)({ const Value t133052 = c2_59271; ({ const Value t133053[] = {x_59275, add(y_59274, Value(0.05)), Value(Jmin(w_59277, (num(b_59273) - num(x_59275)))), Value(h4_59278)}; invoke(t133052, NM(227), SITE(89227), t133053, uint32_t(4)); }); });
if (less(({ const Value t133054[] = {Value(i_59276), Value(7.0)}; call(G.hash_29, undefined, t133054, uint32_t(2)); }), Value(0.4), 0)) {
(void)({ const Value t133055 = c2_59271; ({ const Value t133056[] = {add(x_59275, Value(0.06)), add(add(y_59274, Value(0.05)), Value(h4_59278)), Value((w_59277 * 0.6)), Value(0.2)}; invoke(t133055, NM(227), SITE(89228), t133056, uint32_t(4)); }); });
}
(void)(x_59275 = add(x_59275, Value((w_59277 + 0.03))));
}
} }
(void)({ const Value t133057 = c2_59271; ({ const Value t133058[] = {a2_59272, add(y_59274, Value(0.05))}; invoke(t133057, NM(139), SITE(89229), t133058, uint32_t(2)); }); });
(void)({ const Value t133059 = c2_59271; ({ const Value t133060[] = {b_59273, add(y_59274, Value(0.05))}; invoke(t133059, NM(138), SITE(89230), t133060, uint32_t(2)); }); });
return Value(true);
}
// shops 65523
Value w9665(const Call& c) { Globals& G = *now_; (void)c;     Value K_59943 = c[0]; Value i_59944 = c[1]; Value T4_59945 = c[2]; 
if (!truthy(({ const Value t134762[] = {K_59943, i_59944, Value((-24.0)), Value(26.0)}; call(G.wide2_1857, undefined, t134762, uint32_t(4)); }))) {
return undefined;
}
double x_59946 = (-20.0);
{ Box* e_59947 = box(Value(0.0));
for (bool t134763 = false;; t134763 = true) { if (t134763) { e_59947 = box(e_59947->v); (e_59947->v = Value((num(e_59947->v) + 1.0)));
 } if (!less(e_59947->v, Value(4.0), 0)) break;
{
Value P14_59948 = ({ const Value t134764[] = {K_59943, i_59944, T4_59945, Value(x_59946)}; call(G.at5_1856, undefined, t134764, uint32_t(4)); }); double w_59949 = ({ Value t134765 = Value(function(w9666, "", 1, {i_59944, Value(reinterpret_cast<uint64_t>(e_59947), 0)}, 2)); Value t134766 = get(T4_59945, NM(197), SITE(90321)); f2476(K_59943, P14_59948, t134765, t134766, num(add(Value(7.0), e_59947->v))); });
(void)(x_59946 = ({ double t134769 = x_59946; (t134769 + ((w_59949 + 1.4) + (2.0 * num(({ const Value t134767 = T4_59945; ({ const Value t134768[] = {add(e_59947->v, Value(5.0))}; invoke(t134767, NM(97), SITE(90322), t134768, uint32_t(1)); }); }))))); }));
}
} }
{ double j_59951 = 0.0;
for (; (j_59951 < 5.0); (j_59951 = (j_59951 + 1.0))) {
(void)({ const Value t134771 = K_59943; ({ const Value t134772[] = {Value(({ double t134776 = ({ double t134773 = (num(get(i_59944, NM(81), SITE(90323))) - 17.0); (t134773 + (j_59951 * 8.0)); }); (t134776 + (num(({ const Value t134774 = T4_59945; ({ const Value t134775[] = {Value((30.0 + j_59951))}; invoke(t134774, NM(97), SITE(90324), t134775, uint32_t(1)); }); })) * 3.0)); })), Value((num(get(i_59944, NM(74), SITE(90325))) - 1.4)), ({ Obj* t134777 = object(3); copyInto(t134777, ({ const Value t134778 = K_59943; ({ const Value t134779[] = {Value(Jmod(num(({ Value t134780 = get(i_59944, NM(72), SITE(90326)); add(t134780, Value(j_59951)); })), 71.0))}; invoke(t134778, NM(323), SITE(90327), t134779, uint32_t(1)); }); })); t134777->put(NM(84), ({ Value t134781 = listed({TX(48), TX(847), TX(46), TX(48), TX(940)}); element(t134781, j_59951); })); t134777->put(NM(85), Value((truthy(double(i32(j_59951) & i32(1.0))) ? (-1.0) : 1.0))); Value{t134777}; })}; invoke(t134771, NM(96), SITE(90328), t134772, uint32_t(3)); }); });
} }
(void)({ const Value t134782 = K_59943; ({ const Value t134783[] = {made(SHAPE(1600), {TX(1270), add(get(i_59944, NM(81), SITE(90329)), Value(21.0)), Value(1.0), Value(0.0), Value(5.0), TX(6063), Value(0.0), Value(1.0), Value(true), TX(7202)}), Value((num(get(i_59944, NM(74), SITE(90330))) - 2.5)), get(get(K_59943, NM(90), SITE(90331)), NM(338), SITE(90332))}; invoke(t134782, NM(1442), SITE(90333), t134783, uint32_t(3)); }); });
return undefined;
}
// look2 66436
Value w9719(const Call& c) { Globals& G = *now_; (void)c;     Value i_60304 = c[0]; 
return ({ Value t135960 = G.LOOKS_1870; element(t135960, Jmod(num(({ const Value t135959 = get(i_60304, NM(72), SITE(91155)); truthy(t135959) ? t135959 : Value(0.0); })), 3.0)); });
}
// function 67236
Value w9833(const Call& c) { (void)c;   const Value K_60672 = c.fn->held_()[0];  Value q2_60673 = c[0]; 
return ({ const Value t137084 = K_60672; ({ const Value t137085[] = {({ const Value t137086 = K_60672; ({ const Value t137087[] = {({ const Value t137088 = get(K_60672, NM(190), SITE(91837)); ({ const Value t137089[] = {q2_60673}; invoke(t137088, NM(229), SITE(91838), t137089, uint32_t(1)); }); }), get(get(K_60672, NM(190), SITE(91839)), NM(62), SITE(91840)), Value(0.14)}; invoke(t137086, NM(189), SITE(91841), t137087, uint32_t(3)); }); })}; invoke(t137084, NM(188), SITE(91842), t137085, uint32_t(1)); }); });
}
// cranes 68855
Value w9935(const Call& c) { Globals& G = *now_; (void)c;     Value K_61433 = c[0]; Value i_61434 = c[1]; Value T4_61435 = c[2]; 
const Value t139117 = T4_61435; needObject(t139117); Value r_61436 = get(t139117, NM(97), SITE(93077)); double m3_61437 = Jmax(num(get(T4_61435, NM(191), SITE(93078))), 0.3); Value P14_61438 = ({ const Value t139118[] = {K_61433, get(T4_61435, NM(76), SITE(93079)), add(get(T4_61435, NM(33), SITE(93080)), Value(2.0)), Value(m3_61437), get(T4_61435, NM(195), SITE(93081))}; call(G.pen4_1916, undefined, t139118, uint32_t(5)); }); Value q2_61439 = ({ const Value t139119 = T4_61435; ({ const Value t139120[] = {listed({Value(176.0), Value(170.0), Value(158.0)})}; invoke(t139119, NM(197), SITE(93082), t139120, uint32_t(1)); }); });
(void)({ const double t139121 = 0.9; set(get(K_61433, NM(99), SITE(93083)), NM(135), Value(t139121), SITE(93084)); t139121; });
{ double j_61440 = 0.0;
for (; (j_61440 < 4.0); (j_61440 = (j_61440 + 1.0))) {
{
double a2_61441 = ((j_61440 - 1.5) * 62.0); double h4_61442 = (34.0 + (46.0 * num(({ const Value t139123[] = {Value(j_61440)}; call(r_61436, undefined, t139123, uint32_t(1)); })))); double turn4_61443 = ((std::sin(({ double t139124 = (num(get(K_61433, NM(94), SITE(93085))) * 0.05); (t139124 + (j_61440 * 2.0)); })) * 0.8) + 0.3);
(void)({ const Value t139125 = P14_61438; ({ const Value t139126[] = {Value((a2_61441 - 12.0)), Value(0.0), Value(24.0), Value(h4_61442), q2_61439}; invoke(t139125, NM(204), SITE(93086), t139126, uint32_t(5)); }); });
if ((m3_61437 > 0.4)) {
(void)({ const Value t139127 = P14_61438; ({ const Value t139128[] = {({ const Value t139129 = global(NM(126), SITE(93087)); ({ const Value t139130[] = {made(SHAPE(9), {Value(7.0)}), Value(function(w9936, "", 2, {Value(a2_61441), Value(h4_61442)}, 2))}; invoke(t139129, NM(127), SITE(93088), t139130, uint32_t(2)); }); }), ({ const Value t139131 = K_61433; ({ const Value t139132[] = {G.BLACK10_1908, Value(0.22)}; invoke(t139131, NM(188), SITE(93089), t139132, uint32_t(2)); }); }), Value(0.7)}; invoke(t139127, NM(205), SITE(93090), t139128, uint32_t(3)); }); });
}
(void)({ const Value t139133 = P14_61438; ({ const Value t139134[] = {listed({listed({listed({Value((a2_61441 + 15.0)), Value(0.0)}), listed({Value((a2_61441 + 15.0)), Value((h4_61442 + 24.0))})}), listed({listed({Value(((a2_61441 + 15.0) - (12.0 * turn4_61443))), Value((h4_61442 + 18.0))}), listed({Value(((a2_61441 + 15.0) + (40.0 * turn4_61443))), Value((h4_61442 + 18.0))})}), listed({listed({Value((a2_61441 + 15.0)), Value((h4_61442 + 24.0))}), listed({Value(((a2_61441 + 15.0) + (34.0 * turn4_61443))), Value((h4_61442 + 18.0))})}), listed({listed({Value((a2_61441 + 15.0)), Value((h4_61442 + 24.0))}), listed({Value(((a2_61441 + 15.0) - (10.0 * turn4_61443))), Value((h4_61442 + 18.0))})}), listed({listed({Value(((a2_61441 + 15.0) + (26.0 * turn4_61443))), Value((h4_61442 + 18.0))}), listed({Value(((a2_61441 + 15.0) + (26.0 * turn4_61443))), Value((h4_61442 + 4.0))})})}), ({ const Value t139135 = T4_61435; ({ const Value t139136[] = {listed({Value(214.0), Value(160.0), Value(62.0)})}; invoke(t139135, NM(197), SITE(93091), t139136, uint32_t(1)); }); }), Value(1.1)}; invoke(t139133, NM(205), SITE(93092), t139134, uint32_t(3)); }); });
if (less(get(get(K_61433, NM(190), SITE(93093)), NM(179), SITE(93094)), Value(0.01), 1)) {
(void)({ const Value t139137 = T4_61435; ({ const Value t139138[] = {Value((((a2_61441 + 15.0) * m3_61437) / num(get(T4_61435, NM(191), SITE(93095))))), Value((((h4_61442 + 24.0) * m3_61437) / num(get(T4_61435, NM(191), SITE(93096)))))}; invoke(t139137, NM(1067), SITE(93097), t139138, uint32_t(2)); }); });
}
}
} }
return undefined;
}
// underlorry 69094
Value w9955(const Call& c) { Globals& G = *now_; (void)c;     Value K_61607 = c[0]; Value q2_61608 = c[1]; Value T4_61609 = c[2]; 
const Value t139635 = T4_61609; needObject(t139635); Value r_61610 = get(t139635, NM(97), SITE(93425)); Value m3_61611 = get(t139635, NM(191), SITE(93426)); Value P14_61612 = ({ const Value t139636[] = {K_61607, get(T4_61609, NM(0), SITE(93427)), get(T4_61609, NM(33), SITE(93428)), m3_61611, get(T4_61609, NM(196), SITE(93429))}; call(G.pen4_1916, undefined, t139636, uint32_t(5)); }); Value f3_61613 = get(T4_61609, NM(134), SITE(93430)); Value H5_61614 = (less(get(q2_61608, NM(74), SITE(93433)), Value(52.0), 0) ? get(get(K_61607, NM(90), SITE(93431)), NM(338), SITE(93432)) : Value(function(w9956, "", 1, {K_61607, q2_61608}, 2)));
(void)({ const Value t139637 = K_61607; ({ const Value t139638[] = {made(SHAPE(1623), {TX(1854), get(q2_61608, NM(78), SITE(93434)), get(q2_61608, NM(81), SITE(93435)), Value(1.0), Value(0.0), Value(8.3), ({ Value t139639 = listed({TX(7266), TX(7277), TX(7278), TX(7279)}); element(t139639, double(i32(num(get(q2_61608, NM(78), SITE(93436)))) & i32(3.0))); }), TX(7280), Value(0.0), Value(1.0), Value(true)}), get(q2_61608, NM(74), SITE(93437)), H5_61614}; invoke(t139637, NM(1442), SITE(93438), t139638, uint32_t(3)); }); });
double sw_61615 = (0.05 * std::sin((num(get(K_61607, NM(94), SITE(93439))) * 0.8)));
(void)({ const Value t139640 = P14_61612; ({ const Value t139641[] = {listed({listed({Value((-1.5)), Value(0.92)}), listed({Value(((-0.2) + sw_61615)), Value(0.12), Value(2.1), Value(0.92)}), listed({Value(((-0.2) + sw_61615)), Value((-0.04)), Value((-1.5)), Value(0.92)})}), ({ const Value t139642[] = {listed({Value(206.0), Value(170.0), Value(86.0)})}; call(f3_61613, undefined, t139642, uint32_t(1)); })}; invoke(t139640, NM(456), SITE(93440), t139641, uint32_t(2)); }); });
(void)({ const Value t139643 = P14_61612; ({ const Value t139644[] = {listed({listed({Value((-0.9)), Value(0.62)}), listed({Value(sw_61615), Value(0.34), Value(1.2), Value(0.62)})}), null, ({ const Value t139645[] = {listed({Value(84.0), Value(100.0), Value(128.0)})}; call(f3_61613, undefined, t139645, uint32_t(1)); })}; invoke(t139643, NM(456), SITE(93441), t139644, uint32_t(3)); }); });
(void)({ const Value t139646 = P14_61612; ({ const Value t139647[] = {Value((-0.96)), Value(0.66), Value(0.12), ({ const Value t139648[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_61613, undefined, t139648, uint32_t(1)); })}; invoke(t139646, NM(207), SITE(93442), t139647, uint32_t(4)); }); });
(void)({ const Value t139649 = P14_61612; ({ const Value t139650[] = {listed({listed({Value(5.2), Value(0.0)}), listed({Value(5.9), Value(0.9)}), listed({Value(6.6), Value(0.0)})}), ({ const Value t139651[] = {listed({Value(192.0), Value(72.0), Value(54.0)})}; call(f3_61613, undefined, t139651, uint32_t(1)); })}; invoke(t139649, NM(203), SITE(93443), t139650, uint32_t(2)); }); });
if (less(({ const Value t139652[] = {Value(1.0)}; call(r_61610, undefined, t139652, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t139653 = K_61607; ({ const Value t139654[] = {Value((num(get(q2_61608, NM(81), SITE(93444))) - 5.6)), get(q2_61608, NM(74), SITE(93445)), ({ Obj* t139655 = object(3); copyInto(t139655, ({ const Value t139656 = K_61607; ({ const Value t139657[] = {get(q2_61608, NM(78), SITE(93446))}; invoke(t139656, NM(323), SITE(93447), t139657, uint32_t(1)); }); })); t139655->put(NM(84), TX(847)); t139655->put(NM(512), TX(1025)); Value{t139655}; })}; invoke(t139653, NM(96), SITE(93448), t139654, uint32_t(3)); }); });
}
return undefined;
}
// liondance 69465
Value w9985(const Call& c) { Globals& G = *now_; (void)c;     Value K_61897 = c[0]; Value q2_61898 = c[1]; Value T4_61899 = c[2]; 
Value P14_61900 = ({ const Value t140398[] = {K_61897, get(T4_61899, NM(0), SITE(94016)), get(T4_61899, NM(33), SITE(94017)), get(T4_61899, NM(191), SITE(94018)), get(T4_61899, NM(196), SITE(94019))}; call(G.pen4_1916, undefined, t140398, uint32_t(5)); }); Value f3_61901 = get(T4_61899, NM(134), SITE(94020)); Value t_61902 = get(K_61897, NM(94), SITE(94021)); double hop2_61903 = (std::fabs(std::sin((num(t_61902) * 2.4))) * 0.3); Value red_61904 = ({ const Value t140399[] = {listed({Value(206.0), Value(58.0), Value(46.0)})}; call(f3_61901, undefined, t140399, uint32_t(1)); }); Value gold_61905 = ({ const Value t140400[] = {listed({Value(232.0), Value(182.0), Value(70.0)})}; call(f3_61901, undefined, t140400, uint32_t(1)); });
for (Walk t140401(listed({Value((-1.2)), Value((-0.95)), Value(0.55), Value(0.8)})); t140401.next();) { Value a2_61907 = t140401.now();
(void)({ const Value t140402 = P14_61900; ({ const Value t140403[] = {listed({listed({listed({a2_61907, Value(0.85)}), listed({add(a2_61907, Value((0.12 * std::sin(({ double t140404 = (num(t_61902) * 7.0); (t140404 + (num(a2_61907) * 5.0)); }))))), Value(0.0)})})}), gold_61905, Value(Jmax(2.0, (0.16 * num(get(T4_61899, NM(191), SITE(94022))))))}; invoke(t140402, NM(205), SITE(94023), t140403, uint32_t(3)); }); });
}
(void)({ const Value t140405 = P14_61900; ({ const Value t140406[] = {listed({listed({Value((-1.6)), Value(0.8)}), listed({Value((-1.7)), Value(1.6), Value((-0.6)), Value((1.6 + (hop2_61903 * 0.3)))}), listed({Value(0.4), Value((1.7 + hop2_61903)), Value(0.9), Value((1.5 + hop2_61903))}), listed({Value(0.9), Value((0.8 + hop2_61903))}), listed({Value((-0.4)), Value(0.65), Value((-1.6)), Value(0.8)})}), red_61904}; invoke(t140405, NM(456), SITE(94024), t140406, uint32_t(2)); }); });
(void)({ const Value t140407 = P14_61900; ({ const Value t140408[] = {({ const Value t140409 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t140410[] = {Value(function(w9986, "", 1, {Value(hop2_61903)}, 2))}; invoke(t140409, NM(41), SITE(94025), t140410, uint32_t(1)); }); }), gold_61905, Value(1.4)}; invoke(t140407, NM(205), SITE(94026), t140408, uint32_t(3)); }); });
Value h4_61906 = ({ const Value t140411[] = {K_61897, ({ const Value t140412 = P14_61900; ({ const Value t140413[] = {Value(1.15)}; invoke(t140412, NM(76), SITE(94027), t140413, uint32_t(1)); }); }), ({ const Value t140414 = P14_61900; ({ const Value t140415[] = {Value((1.3 + hop2_61903))}; invoke(t140414, NM(198), SITE(94028), t140415, uint32_t(1)); }); }), get(T4_61899, NM(191), SITE(94029)), get(T4_61899, NM(196), SITE(94030))}; call(G.pen4_1916, undefined, t140411, uint32_t(5)); });
(void)({ const Value t140416 = h4_61906; ({ const Value t140417[] = {Value(0.0), Value(0.15), Value(0.52), red_61904, Value(true)}; invoke(t140416, NM(207), SITE(94031), t140417, uint32_t(5)); }); });
(void)({ const Value t140418 = h4_61906; ({ const Value t140419[] = {Value(0.2), Value(0.3), Value(0.15), ({ const Value t140420[] = {listed({Value(240.0), Value(240.0), Value(230.0)})}; call(f3_61901, undefined, t140420, uint32_t(1)); }), Value(true)}; invoke(t140418, NM(207), SITE(94032), t140419, uint32_t(5)); }); });
(void)({ const Value t140421 = h4_61906; ({ const Value t140422[] = {Value(0.24), Value(0.3), Value(0.06), ({ const Value t140423[] = {listed({Value(20.0), Value(20.0), Value(20.0)})}; call(f3_61901, undefined, t140423, uint32_t(1)); })}; invoke(t140421, NM(207), SITE(94033), t140422, uint32_t(4)); }); });
(void)({ const Value t140424 = h4_61906; ({ const Value t140425[] = {listed({listed({Value(0.1), Value((-0.1))}), listed({Value(0.62), Value(((-0.02) + (0.1 * std::sin((num(t_61902) * 9.0)))))}), listed({Value(0.62), Value((-0.3))}), listed({Value(0.1), Value((-0.32))})}), gold_61905}; invoke(t140424, NM(203), SITE(94034), t140425, uint32_t(2)); }); });
(void)({ const Value t140426 = h4_61906; ({ const Value t140427[] = {listed({listed({listed({Value((-0.1)), Value(0.6)}), listed({Value((-0.2)), Value(1.0)}), listed({Value(0.0), Value(0.66)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.2), Value(0.6)})})}), gold_61905, Value(1.6)}; invoke(t140426, NM(205), SITE(94035), t140427, uint32_t(3)); }); });
(void)({ const Value t140428 = K_61897; ({ const Value t140429[] = {add(get(q2_61898, NM(81), SITE(94036)), Value(3.4)), get(q2_61898, NM(74), SITE(94037)), ({ Obj* t140430 = object(3); copyInto(t140430, ({ const Value t140431 = K_61897; ({ const Value t140432[] = {get(q2_61898, NM(78), SITE(94038))}; invoke(t140431, NM(323), SITE(94039), t140432, uint32_t(1)); }); })); t140430->put(NM(84), TX(608)); t140430->put(NM(85), Value(1.0)); Value{t140430}; })}; invoke(t140428, NM(96), SITE(94040), t140429, uint32_t(3)); }); });
(void)({ const Value t140433 = P14_61900; ({ const Value t140434[] = {Value(3.9), Value(0.3), Value(0.7), Value(0.5), red_61904}; invoke(t140433, NM(204), SITE(94041), t140434, uint32_t(5)); }); });
{ double e_61909 = 0.0;
for (; (e_61909 < 6.0); (e_61909 = (e_61909 + 1.0))) {
(void)({ const Value t140436 = K_61897; ({ const Value t140437[] = {Value(({ double t140438 = (num(get(q2_61898, NM(81), SITE(94042))) - 3.0); (t140438 - (e_61909 * 0.7)); })), add(get(q2_61898, NM(74), SITE(94043)), Value(0.3)), ({ Obj* t140439 = object(4); copyInto(t140439, ({ const Value t140440 = K_61897; ({ const Value t140441[] = {({ Value t140442 = get(q2_61898, NM(78), SITE(94044)); add(t140442, Value(e_61909)); })}; invoke(t140440, NM(323), SITE(94045), t140441, uint32_t(1)); }); })); t140439->put(NM(107), Value(((Jmod(e_61909, 3.0) == 2.0) ? 0.64 : 1.0))); t140439->put(NM(85), Value(1.0)); t140439->put(NM(84), (truthy(double(i32(e_61909) & i32(1.0))) ? TX(940) : TX(48))); Value{t140439}; })}; invoke(t140436, NM(96), SITE(94046), t140437, uint32_t(3)); }); });
} }
return undefined;
}
// citygate 72424
Value w10174(const Call& c) { Globals& G = *now_; (void)c;     Value K_63251 = c[0]; Value i_63252 = c[1]; Value T4_63253 = c[2]; 
Value P14_63254 = ({ const Value t144237[] = {K_63251, i_63252, T4_63253}; call(G.PT2_2025, undefined, t144237, uint32_t(3)); }); Value q2_63255 = listed({Value(200.0), Value(130.0), Value(96.0)}); Value col_63256 = ({ const Value t144238 = T4_63253; ({ const Value t144239[] = {q2_63255}; invoke(t144238, NM(197), SITE(96258), t144239, uint32_t(1)); }); }); Value pale2_63257 = ({ const Value t144240 = T4_63253; ({ const Value t144241[] = {listed({Value(222.0), Value(176.0), Value(134.0)})}; invoke(t144240, NM(197), SITE(96259), t144241, uint32_t(1)); }); });
(void)({ const Value t144242 = P14_63254; ({ const Value t144243[] = {Value((-16.0)), Value(0.0), Value(32.0), Value(7.0), col_63256}; invoke(t144242, NM(204), SITE(96260), t144243, uint32_t(5)); }); });
(void)({ const Value t144244 = P14_63254; ({ const Value t144245[] = {Value((-7.0)), Value(0.0), Value(14.0), Value(10.4), col_63256}; invoke(t144244, NM(204), SITE(96261), t144245, uint32_t(5)); }); });

(void)f10175((-16.0), (-7.0), 7.0, P14_63254, col_63256);
(void)f10175(7.0, 16.0, 7.0, P14_63254, col_63256);
(void)f10175((-7.0), 7.0, 10.4, P14_63254, col_63256);
{ double e_63263 = 0.0;
for (; (e_63263 < 3.0); (e_63263 = (e_63263 + 1.0))) {
(void)({ const Value t144247 = P14_63254; ({ const Value t144248[] = {listed({listed({Value(((-3.4) - (e_63263 * 0.7))), Value(0.0)}), listed({Value(((-3.4) - (e_63263 * 0.7))), Value(3.8)}), listed({Value(((-4.7) - (e_63263 * 0.7))), Value((7.0 + (e_63263 * 0.6))), Value(0.0), Value((7.6 + (e_63263 * 0.6)))}), listed({Value((4.7 + (e_63263 * 0.7))), Value((7.0 + (e_63263 * 0.6))), Value((3.4 + (e_63263 * 0.7))), Value(3.8)}), listed({Value((3.4 + (e_63263 * 0.7))), Value(0.0)})}), (truthy(e_63263) ? null : ({ const Value t144249 = K_63251; ({ const Value t144250[] = {({ const Value t144251 = K_63251; ({ const Value t144252[] = {({ const Value t144253 = get(K_63251, NM(190), SITE(96262)); ({ const Value t144254[] = {listed({Value(72.0), Value(52.0), Value(44.0)})}; invoke(t144253, NM(229), SITE(96263), t144254, uint32_t(1)); }); }), G.OIL_2023, Value((0.4 * num(get(get(K_63251, NM(190), SITE(96264)), NM(179), SITE(96265)))))}; invoke(t144251, NM(189), SITE(96266), t144252, uint32_t(3)); }); })}; invoke(t144249, NM(188), SITE(96267), t144250, uint32_t(1)); }); })), pale2_63257}; invoke(t144247, NM(456), SITE(96268), t144248, uint32_t(3)); }); });
} }
(void)({ const Value t144255 = P14_63254; ({ const Value t144256[] = {listed({listed({listed({Value((-6.4)), Value(9.4)}), listed({Value(6.4), Value(9.4)})}), listed({listed({Value((-6.4)), Value(8.9)}), listed({Value(6.4), Value(8.9)})})}), pale2_63257, Value(1.0)}; invoke(t144255, NM(205), SITE(96269), t144256, uint32_t(3)); }); });
for (Walk t144257(listed({Value((-12.0)), Value(12.0)})); t144257.next();) { Value a2_63264 = t144257.now();
(void)({ Value t144260 = add(get(i_63252, NM(81), SITE(96270)), a2_63264); double t144261 = (num(get(i_63252, NM(74), SITE(96271))) - 0.4); double t144262 = double(i32(num(a2_63264)) & i32(7.0)); Value t144263 = get(T4_63253, NM(197), SITE(96272)); Value t144264 = ({ 0.0; undefined; }); f2458(K_63251, TX(7329), t144260, Value(t144261), Value(8.0), Value(t144262), t144263, t144264, ({ const Value t144258 = P14_63254; ({ const Value t144259[] = {Value(0.0)}; invoke(t144258, NM(198), SITE(96273), t144259, uint32_t(1)); }); })); });
}
if (less(get(get(K_63251, NM(190), SITE(96274)), NM(179), SITE(96275)), Value(0.01), 1)) {
(void)({ const Value t144265[] = {K_63251, P14_63254, listed({listed({Value((-5.4)), Value(3.6)}), listed({Value(5.4), Value(3.6)})}), G.OIL_2023, Value(1.0), Value(4.0)}; call(G.lampRow_1966, undefined, t144265, uint32_t(6)); });
}
return undefined;
}
// species 73692
Value w10283(const Call& c) { (void)c;     Value r_63838 = c[0]; 
return (less(r_63838, Value(0.8), 0) ? listed({TX(1568), Value(0.4), Value(0.9)}) : listed({TX(95), Value(0.5), Value(1.6)}));
}
// cabrio 77380
Value w10562(const Call& c) { Globals& G = *now_; (void)c;     Value K_65232 = c[0]; Value q2_65233 = c[1]; Value T4_65234 = c[2]; 
Value old2_65235 = ({ const Value t149557 = T4_65234; ({ const Value t149558[] = {Value(1.0)}; invoke(t149557, NM(97), SITE(99393), t149558, uint32_t(1)); }); });
(void)({ const Value t149559[] = {K_65232, made(SHAPE(415), {(less(old2_65235, Value(0.4), 0) ? TX(191) : Value((less(old2_65235, Value(0.7), 0) ? 0.0 : 1.0))), get(q2_65233, NM(81), SITE(99394)), Value(1.0), Value(0.0), Value(5.0), ({ Value t149560 = G.COATS4_2158; element(t149560, double(i32(num(get(q2_65233, NM(78), SITE(99395)))) & i32(7.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(q2_65233, NM(74), SITE(99396))) - 0.6)), (less(get(q2_65233, NM(74), SITE(99399)), Value(52.0), 0) ? get(get(K_65232, NM(90), SITE(99397)), NM(338), SITE(99398)) : Value(function(w10563, "", 1, {K_65232, q2_65233}, 2)))}; call(G.park_2157, undefined, t149559, uint32_t(4)); });
if (less(({ const Value t149561 = T4_65234; ({ const Value t149562[] = {Value(2.0)}; invoke(t149561, NM(97), SITE(99400), t149562, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t149563 = K_65232; ({ const Value t149564[] = {Value((num(get(q2_65233, NM(81), SITE(99401))) - 3.0)), get(q2_65233, NM(74), SITE(99402)), ({ Obj* t149565 = object(3); copyInto(t149565, ({ const Value t149566 = K_65232; ({ const Value t149567[] = {get(q2_65233, NM(78), SITE(99403))}; invoke(t149566, NM(323), SITE(99404), t149567, uint32_t(1)); }); })); t149565->put(NM(10), TX(607)); t149565->put(NM(85), Value(1.0)); Value{t149565}; })}; invoke(t149563, NM(96), SITE(99405), t149564, uint32_t(3)); }); });
}
return undefined;
}
// glassboats 79383
Value w10705(const Call& c) { Globals& G = *now_; (void)c;     Value K_66154 = c[0]; Value i_66155 = c[1]; Value T4_66156 = c[2]; 
Value P14_66157 = ({ const Value t152262[] = {K_66154, ({ const Value t152263 = K_66154; ({ const Value t152264[] = {get(i_66155, NM(81), SITE(100995)), Value(90.0)}; invoke(t152263, NM(260), SITE(100996), t152264, uint32_t(2)); }); }), ({ const Value t152265 = K_66154; ({ const Value t152266[] = {({ const Value t152267 = get(K_66154, NM(62), SITE(100997)); ({ const Value t152268[] = {get(i_66155, NM(81), SITE(100998)), Value(90.0)}; invoke(t152267, NM(6), SITE(100999), t152268, uint32_t(2)); }); }), Value(90.0)}; invoke(t152265, NM(261), SITE(101000), t152266, uint32_t(2)); }); }), Value(({ Value t152269 = get(K_66154, NM(154), SITE(101001)); (num(t152269) / num(add(Value(90.0), get(K_66154, NM(249), SITE(101002))))); })), get(T4_66156, NM(195), SITE(101003))}; call(G.pen4_1916, undefined, t152262, uint32_t(5)); }); const Value t152270 = T4_66156; needObject(t152270); Value mat5_66158 = get(t152270, NM(197), SITE(101004)); Value r_66159 = get(t152270, NM(97), SITE(101005));
(void)({ const Value t152271[] = {K_66154, P14_66157, Value((-22.0)), Value(0.0), Value(7.0), Value(3.0), ({ const Value t152272[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_66158, undefined, t152272, uint32_t(1)); }), ({ const Value t152273[] = {listed({Value(88.0), Value(130.0), Value(104.0)})}; call(mat5_66158, undefined, t152273, uint32_t(1)); }), Value(double(i32(num(get(i_66155, NM(72), SITE(101006)))) & i32(1023.0)))}; call(G.cabin_2256, undefined, t152271, uint32_t(9)); });
(void)({ const Value t152274 = P14_66157; ({ const Value t152275[] = {TX(7586), Value((-18.5)), Value(3.3), Value(0.55), ({ const Value t152276[] = {listed({Value(60.0), Value(82.0), Value(72.0)})}; call(mat5_66158, undefined, t152276, uint32_t(1)); })}; invoke(t152274, NM(60), SITE(101007), t152275, uint32_t(5)); }); });
for (Walk t152277(listed({Value((-28.0)), Value((-10.0)), Value(14.0), Value(24.0)})); t152277.next();) { Value x_66160 = t152277.now();
(void)({ double t152280 = (13.0 + (5.0 * num(({ const Value t152278[] = {add(x_66160, Value(40.0))}; call(r_66159, undefined, t152278, uint32_t(1)); })))); double t152281 = double(i32(num(add(get(i_66155, NM(72), SITE(101008)), x_66160))) & i32(1023.0)); Value t152282 = ({ const Value t152279[] = {(truthy(double(i32(num(x_66160)) & i32(4.0))) ? G.OAK_2214 : G.LEAF2_2213)}; call(mat5_66158, undefined, t152279, uint32_t(1)); }); f2761(K_66154, P14_66157, x_66160, Value(t152280), Value(t152281), t152282, (truthy(double(i32(num(x_66160)) & i32(4.0))) ? TX(1907) : TX(1916))); });
}
{ double e_66161 = 0.0;
for (; (e_66161 < 2.0); (e_66161 = (e_66161 + 1.0))) {
{
double z_66162 = (70.0 - (e_66161 * 6.0)); const Value t152288 = listOf(({ const Value t152284[] = {({ Value t152287 = ({ Value t152286 = get(K_66154, NM(94), SITE(101009)); add(t152286, Value((num(({ const Value t152285[] = {Value(e_66161)}; call(r_66159, undefined, t152285, uint32_t(1)); })) * 80.0))); }); add(t152287, Value((e_66161 * 50.0))); }), Value(1.0), Value(26.0)}; call(G.turn_2186, undefined, t152284, uint32_t(3)); })); Value u_66163 = element(t152288, 0.0); Value dir_66164 = element(t152288, 1.0); Value X_66165 = ({ Value t152289 = add(get(i_66155, NM(81), SITE(101010)), u_66163); add(t152289, Value((e_66161 * 6.0))); }); Value Q_66166 = ({ const Value t152290[] = {K_66154, ({ const Value t152291 = K_66154; ({ const Value t152292[] = {X_66165, Value(z_66162)}; invoke(t152291, NM(260), SITE(101011), t152292, uint32_t(2)); }); }), ({ const Value t152293 = K_66154; ({ const Value t152294[] = {({ const Value t152295[] = {K_66154, X_66165}; call(G.levOf_2246, undefined, t152295, uint32_t(2)); }), Value(z_66162)}; invoke(t152293, NM(261), SITE(101012), t152294, uint32_t(2)); }); }), Value(({ Value t152296 = get(K_66154, NM(154), SITE(101013)); (num(t152296) / num(add(Value(z_66162), get(K_66154, NM(249), SITE(101014))))); })), get(T4_66156, NM(195), SITE(101015)), dir_66164}; call(G.pen4_1916, undefined, t152290, uint32_t(6)); }); Value q2_66167 = ({ const Value t152297[] = {({ Value t152298 = listed({listed({Value(88.0), Value(130.0), Value(104.0)}), listed({Value(176.0), Value(84.0), Value(70.0)})}); element(t152298, e_66161); })}; call(mat5_66158, undefined, t152297, uint32_t(1)); });
(void)({ const Value t152299 = Q_66166; ({ const Value t152300[] = {listed({listed({Value((-7.4)), Value(0.0)}), listed({Value((-8.0)), Value(1.0)}), listed({Value(7.4), Value(1.1)}), listed({Value(9.0), Value(1.2), Value(8.0), Value(0.1)})}), ({ const Value t152301[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_66158, undefined, t152301, uint32_t(1)); })}; invoke(t152299, NM(456), SITE(101016), t152300, uint32_t(2)); }); });
(void)({ const Value t152302 = Q_66166; ({ const Value t152303[] = {Value((-7.4)), Value(0.5), Value(15.0), Value(0.3), q2_66167, Value(false)}; invoke(t152302, NM(204), SITE(101017), t152303, uint32_t(6)); }); });
{ double k_66168 = 0.0;
for (; (k_66168 < 7.0); (k_66168 = (k_66168 + 1.0))) {
(void)({ const Value t152305[] = {K_66154, Q_66166, Value(((-5.6) + (k_66168 * 1.7))), Value(0.95), ({ const Value t152306[] = {({ Value t152308 = G.SHADE_2149; element(t152308, Jmod(num(({ double t152307 = k_66168; add(Value(t152307), get(i_66155, NM(72), SITE(101018))); })), 6.0)); })}; call(mat5_66158, undefined, t152306, uint32_t(1)); }), ({ const Value t152309[] = {({ Value t152310 = listed({listed({Value(188.0), Value(146.0), Value(116.0)}), listed({Value(124.0), Value(86.0), Value(66.0)}), listed({Value(212.0), Value(170.0), Value(138.0)})}); element(t152310, Jmod(k_66168, 3.0)); })}; call(mat5_66158, undefined, t152309, uint32_t(1)); })}; call(G.body_2227, undefined, t152305, uint32_t(6)); });
} }
(void)({ const Value t152311 = Q_66166; ({ const Value t152312[] = {({ const Value t152313[] = {Q_66166, Value((-7.0)), Value(6.6), Value(4.0), Value(1.0), Value(3.0)}; call(G.rows__2257, undefined, t152313, uint32_t(6)); }), ({ const Value t152314[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_66158, undefined, t152314, uint32_t(1)); }), Value(1.4)}; invoke(t152311, NM(205), SITE(101019), t152312, uint32_t(3)); }); });
(void)({ const Value t152315 = Q_66166; ({ const Value t152316[] = {listed({listed({Value((-7.8)), Value(2.9)}), listed({Value((-7.0)), Value(3.4)}), listed({Value(6.8), Value(3.4)}), listed({Value(7.6), Value(2.9)})}), q2_66167}; invoke(t152315, NM(203), SITE(101020), t152316, uint32_t(2)); }); });
(void)({ const Value t152317 = Q_66166; ({ const Value t152318[] = {listed({({ const Value t152319 = global(NM(126), SITE(101021)); ({ const Value t152320[] = {made(SHAPE(9), {Value(24.0)}), Value(function(w10706, "", 2, {}, 2))}; invoke(t152319, NM(127), SITE(101022), t152320, uint32_t(2)); }); })}), ({ const Value t152321[] = {listed({Value(240.0), Value(238.0), Value(228.0)})}; call(mat5_66158, undefined, t152321, uint32_t(1)); }), Value(1.0)}; invoke(t152317, NM(205), SITE(101023), t152318, uint32_t(3)); }); });
(void)({ const Value t152322[] = {K_66154, Q_66166, listed({listed({Value((-6.0)), Value(2.7)}), listed({Value(6.0), Value(2.7)})}), G.WARM15_2210, Value(1.0), Value(2.0)}; call(G.lampRow_1966, undefined, t152322, uint32_t(6)); });
}
} }
return undefined;
}
// mareandfoal 80158
Value w10793(const Call& c) { (void)c;     Value K_66734 = c[0]; Value q2_66735 = c[1]; Value T4_66736 = c[2]; 
double d_66737 = (less(({ const Value t154135 = T4_66736; ({ const Value t154136[] = {Value(1.0)}; invoke(t154135, NM(97), SITE(101996), t154136, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value c0_66738 = ({ Value t154137 = listed({TX(6640), TX(6641), TX(7481), TX(1946)}); element(t154137, Jmod(double(i32(num(get(q2_66735, NM(78), SITE(101997)))) & i32(1023.0)), 4.0)); });
(void)({ const Value t154138 = K_66734; ({ const Value t154139[] = {TX(958), get(q2_66735, NM(81), SITE(101998)), get(q2_66735, NM(74), SITE(101999)), made(SHAPE(1470), {Value(d_66737), Value(((std::sin((num(get(K_66734, NM(94), SITE(102000))) * 0.2)) > (-0.4)) ? 1.0 : 0.0)), c0_66738, TX(553), get(K_66734, NM(94), SITE(102001))})}; invoke(t154138, NM(914), SITE(102002), t154139, uint32_t(4)); }); });
(void)({ const Value t154140 = K_66734; ({ const Value t154141[] = {TX(958), add(get(q2_66735, NM(81), SITE(102003)), Value((2.8 * d_66737))), Value((num(get(q2_66735, NM(74), SITE(102004))) - 0.6)), made(SHAPE(1677), {Value((-d_66737)), Value(0.0), Value(0.56), TX(7600), TX(7601), Value((num(get(K_66734, NM(94), SITE(102005))) * 2.0))})}; invoke(t154140, NM(914), SITE(102006), t154141, uint32_t(4)); }); });
if (less(({ const Value t154142 = T4_66736; ({ const Value t154143[] = {Value(3.0)}; invoke(t154142, NM(97), SITE(102007), t154143, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t154144 = K_66734; ({ const Value t154145[] = {TX(958), Value((num(get(q2_66735, NM(81), SITE(102008))) - (6.0 * d_66737))), add(get(q2_66735, NM(74), SITE(102009)), Value(5.0)), made(SHAPE(1470), {Value(d_66737), Value(1.0), TX(365), TX(465), add(get(K_66734, NM(94), SITE(102010)), Value(2.0))})}; invoke(t154144, NM(914), SITE(102011), t154145, uint32_t(4)); }); });
}
return undefined;
}
// lampOf 81886
Value w10936(const Call& c) { Globals& G = *now_; (void)c;     Value w_67152 = c[0]; Value s2_67153 = c[1]; 
Value t_67154 = get(({ const Value t154890[] = {w_67152, s2_67153}; call(G.chapter_2338, undefined, t154890, uint32_t(2)); }), NM(1108), SITE(102526));
if (!truthy(t_67154)) {
return Value(0.0);
}
double v_67155 = 0.1;
for (Walk t154891(get(t_67154, NM(1348), SITE(102527))); t154891.next();) { Value h4_67156 = t154891.now();
(void)(v_67155 = ({ double t154897 = v_67155; Jmax(t154897, num(({ const Value t154892[] = {Value(0.1), ({ Value t154893 = G.LAMP2_2346; element(t154893, get(h4_67156, NM(9), SITE(102528))); }), Value(({ Value t154896 = ({ const Value t154894[] = {Value((num(s2_67153) - num(get(h4_67156, NM(100), SITE(102529))))), Value((-30.0)), Value(170.0)}; call(G.ease_28, undefined, t154894, uint32_t(3)); }); (num(t154896) * num(({ const Value t154895[] = {Value((num(get(h4_67156, NM(169), SITE(102530))) - num(s2_67153))), Value((-30.0)), Value(170.0)}; call(G.ease_28, undefined, t154895, uint32_t(3)); }))); }))}; call(G.mix_26, undefined, t154892, uint32_t(3)); }))); }));
}
return Value(v_67155);
}
// dpr 82083
Value w10960(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t155129[] = {({ const Value t155130 = get(global(NM(1080), SITE(102677)), NM(1081), SITE(102678)); truthy(t155130) ? t155130 : Value(1.0); }), Value(1.0), Value(2.0)}; call(G.clamp_25, undefined, t155129, uint32_t(3)); });
}
// hall 82328
Value w10987(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67430 = c[0]; Value w_67431 = c[1]; Value h4_67432 = c[2]; Value sd_67433 = c[3]; 
double n3_67434 = 4.0; double W6_67435 = (num(w_67431) / n3_67434);
(void)({ const Value t155389 = B8_67430; ({ const Value t155390[] = {Value(((-num(w_67431)) / 2.0)), Value(0.0), w_67431, Value((num(h4_67432) * 0.72)), ({ Value t155391 = G.STONE3_2364; element(t155391, Jmod(num(add(sd_67433, Value(3.0))), 5.0)); })}; invoke(t155389, NM(204), SITE(102785), t155390, uint32_t(5)); }); });
{ double i_67436 = 0.0;
for (; (i_67436 < n3_67434); (i_67436 = (i_67436 + 1.0))) {
{
double x_67437 = ({ double t155393 = ((-num(w_67431)) / 2.0); (t155393 + (i_67436 * W6_67435)); });
(void)({ const Value t155394 = B8_67430; ({ const Value t155395[] = {listed({listed({Value(x_67437), Value((num(h4_67432) * 0.72))}), listed({Value((x_67437 + (W6_67435 * 0.2))), h4_67432}), listed({Value((x_67437 + W6_67435)), Value((num(h4_67432) * 0.72))})}), listed({Value(118.0), Value(126.0), Value(132.0)})}; invoke(t155394, NM(203), SITE(102786), t155395, uint32_t(2)); }); });
(void)({ const Value t155396 = B8_67430; ({ const Value t155397[] = {listed({listed({Value((x_67437 + 0.4)), Value((num(h4_67432) * 0.74))}), listed({Value((x_67437 + (W6_67435 * 0.2))), Value((num(h4_67432) * 0.97))}), listed({Value((x_67437 + (W6_67435 * 0.26))), Value((num(h4_67432) * 0.92))}), listed({Value((x_67437 + (W6_67435 * 0.1))), Value((num(h4_67432) * 0.74))})}), ({ const Value t155398 = B8_67430; ({ const Value t155399[] = {G.WARM17_2357, Value(0.9), Value(0.3)}; invoke(t155398, NM(171), SITE(102787), t155399, uint32_t(3)); }); }), Value(0.0)}; invoke(t155396, NM(203), SITE(102788), t155397, uint32_t(3)); }); });
}
} }
(void)({ const Value t155400 = B8_67430; ({ const Value t155401[] = {Value((((-num(w_67431)) / 2.0) + 1.0)), Value(((num(w_67431) / 2.0) - 1.0)), Value((num(h4_67432) * 0.4)), Value((num(h4_67432) * 0.66)), Value(4.0), Value((num(h4_67432) * 0.13)), Value(0.8), Value(0.6), sd_67433, Value(0.86)}; invoke(t155400, NM(1568), SITE(102789), t155401, uint32_t(10)); }); });
{ double i_67438 = 0.0;
for (; (i_67438 < 3.0); (i_67438 = (i_67438 + 1.0))) {
{
double x_67439 = ({ double t155403 = ((-num(w_67431)) * 0.36); (t155403 + ((i_67438 * num(w_67431)) * 0.3)); });
(void)({ const Value t155404 = B8_67430; ({ const Value t155405[] = {Value(x_67439), Value(0.0), Value((num(w_67431) * 0.16)), Value((num(h4_67432) * 0.3)), ({ const Value t155406 = B8_67430; ({ const Value t155407[] = {G.AMBER_2361, Value(0.8), Value(0.25)}; invoke(t155406, NM(171), SITE(102790), t155407, uint32_t(3)); }); }), Value(0.5)}; invoke(t155404, NM(204), SITE(102791), t155405, uint32_t(6)); }); });
}
} }
(void)({ const Value t155408 = B8_67430; ({ const Value t155409[] = {add(TX(7683), Value((1.0 + Jmod(num(sd_67433), 9.0)))), Value((num(w_67431) * 0.22)), Value((num(h4_67432) * 0.52)), Value((num(h4_67432) * 0.12)), G.WARM17_2357}; invoke(t155408, NM(60), SITE(102792), t155409, uint32_t(5)); }); });
return undefined;
}
// dusty 84055
Value w11147(const Call& c) { Globals& G = *now_; (void)c;     Value K_68079 = c[0]; Value P14_68080 = c[1]; Value x_68081 = c[2]; Value y_68082 = c[3]; Value r_68083 = c[4]; Value m3_68084 = c[5]; Value k_68085 = c[6]; Value t156816 = c[7]; if (t156816.undef()) t156816 = Value(5.0); Value n3_68086 = t156816; 
({ const Value t156817 = G.fumes_2429; const Value t156819 = get(t156817, NM(86), SITE(103588)); const double t156820 = (num(t156819) + 1.0); set(t156817, NM(86), Value(t156820), SITE(103589)); t156820; });
{ double i_68087 = 0.0;
for (; less(Value(i_68087), n3_68086, 0); (i_68087 = (i_68087 + 1.0))) {
{
Value u_68088 = ({ Value t156823 = get(K_68079, NM(94), SITE(103590)); double t156824 = i_68087; f45(t156823, 0.12, t156824, n3_68086, ({ const Value t156822[] = {k_68085, Value(9.0)}; call(G.hash_29, undefined, t156822, uint32_t(2)); })); });
(void)({ const Value t156825[] = {K_68079, ({ const Value t156826 = P14_68080; ({ const Value t156827[] = {({ Value t156829 = add(x_68081, Value((((num(({ const Value t156828[] = {k_68085, Value(i_68087)}; call(G.hash_29, undefined, t156828, uint32_t(2)); })) - 0.5) * 2.0) * num(r_68083)))); add(t156829, Value((num(u_68088) * 1.6))); })}; invoke(t156826, NM(76), SITE(103591), t156827, uint32_t(1)); }); }), ({ const Value t156830 = P14_68080; ({ const Value t156831[] = {add(y_68082, Value(((num(u_68088) * num(r_68083)) * 1.6)))}; invoke(t156830, NM(198), SITE(103592), t156831, uint32_t(1)); }); }), Value((({ double t156832 = (num(r_68083) * 0.5); (t156832 + (num(r_68083) * num(u_68088))); }) * num(m3_68084))), ({ const Value t156833 = K_68079; ({ const Value t156834[] = {({ const Value t156835 = get(K_68079, NM(190), SITE(103593)); ({ const Value t156836[] = {listed({Value(176.0), Value(160.0), Value(142.0)})}; invoke(t156835, NM(229), SITE(103594), t156836, uint32_t(1)); }); }), get(get(K_68079, NM(190), SITE(103595)), NM(62), SITE(103596)), Value(0.15)}; invoke(t156833, NM(189), SITE(103597), t156834, uint32_t(3)); }); }), Value((0.34 * std::sin((M_PI * num(u_68088)))))}; call(G.glow2_1917, undefined, t156825, uint32_t(6)); });
}
} }
return undefined;
}
// leaves 86601
Value w11255(const Call& c) { Globals& G = *now_; (void)c;     Value K_68567 = c[0]; Value P14_68568 = c[1]; Value x02_68569 = c[2]; Value x12_68570 = c[3]; Value y_68571 = c[4]; Value h4_68572 = c[5]; Value sd_68573 = c[6]; Value mat5_68574 = c[7]; Value t158072 = c[8]; if (t158072.undef()) t158072 = Value(0.0); Value n3_68575 = t158072; 
const Value t158073 = K_68567; needObject(t158073); Value c2_68576 = get(t158073, NM(99), SITE(104323));
(void)({ Value t158074 = n3_68575; if (!truthy(t158074)) { t158074 = Value(Jround((((num(x12_68570) - num(x02_68569)) / num(h4_68572)) * 1.7))); n3_68575 = t158074; } t158074; });
{ double e_68577 = 0.0;
for (; (e_68577 < 3.0); (e_68577 = (e_68577 + 1.0))) {
{
(void)({ const Value t158076 = c2_68576; invoke(t158076, NM(132), SITE(104324), nullptr, uint32_t(0)); });
{ double i_68578 = e_68577;
for (; ({ double t158078 = i_68578; less(Value(t158078), n3_68575, 0); }); (void)(i_68578 = (i_68578 + 3.0))) {
{
Value X_68579 = ({ const Value t158079[] = {x02_68569, x12_68570, Value(({ double t158082 = ({ double t158081 = i_68578; (t158081 + (0.5 * num(({ const Value t158080[] = {sd_68573, Value(i_68578)}; call(G.hash_29, undefined, t158080, uint32_t(2)); })))); }); (t158082 / num(n3_68575)); }))}; call(G.mix_26, undefined, t158079, uint32_t(3)); }); double r_68580 = (num(h4_68572) * (0.4 + (0.35 * num(({ const Value t158083[] = {sd_68573, Value(i_68578), Value(1.0)}; call(G.hash_29, undefined, t158083, uint32_t(3)); }))))); Value Y_68581 = ({ Value t158086 = add(y_68571, Value((r_68580 * 0.55))); add(t158086, Value(({ double t158085 = (num(h4_68572) * 0.5); (t158085 * num(({ const Value t158084[] = {sd_68573, Value(i_68578), Value(2.0)}; call(G.hash_29, undefined, t158084, uint32_t(3)); }))); }))); });
(void)({ const Value t158087 = c2_68576; ({ const Value t158088[] = {({ Value t158091 = ({ const Value t158089 = P14_68568; ({ const Value t158090[] = {X_68579}; invoke(t158089, NM(76), SITE(104325), t158090, uint32_t(1)); }); }); add(t158091, Value((r_68580 * num(get(P14_68568, NM(191), SITE(104326)))))); }), ({ const Value t158092 = P14_68568; ({ const Value t158093[] = {Y_68581}; invoke(t158092, NM(198), SITE(104327), t158093, uint32_t(1)); }); })}; invoke(t158087, NM(139), SITE(104328), t158088, uint32_t(2)); }); });
(void)({ const Value t158094 = c2_68576; ({ const Value t158095[] = {({ const Value t158096 = P14_68568; ({ const Value t158097[] = {X_68579}; invoke(t158096, NM(76), SITE(104329), t158097, uint32_t(1)); }); }), ({ const Value t158098 = P14_68568; ({ const Value t158099[] = {Y_68581}; invoke(t158098, NM(198), SITE(104330), t158099, uint32_t(1)); }); }), Value((r_68580 * num(get(P14_68568, NM(191), SITE(104331))))), Value(0.0), Value(G.TAU48_2529)}; invoke(t158094, NM(146), SITE(104332), t158095, uint32_t(5)); }); });
}
} }
(void)({ const Value t158102 = ({ const Value t158100[] = {({ Value t158101 = G.LEAF4_2537; element(t158101, e_68577); })}; call(mat5_68574, undefined, t158100, uint32_t(1)); }); set(c2_68576, NM(49), t158102, SITE(104333)); t158102; });
(void)({ const Value t158103 = c2_68576; invoke(t158103, NM(134), SITE(104334), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// mat5 86865
Value f11273(Value q2_68732, Value K_68726, Value T4_68729) { 
return ({ const Value t158666 = K_68726; ({ const Value t158667[] = {({ const Value t158668 = T4_68729; ({ const Value t158669[] = {q2_68732}; invoke(t158668, NM(601), SITE(104626), t158669, uint32_t(1)); }); })}; invoke(t158666, NM(188), SITE(104627), t158667, uint32_t(1)); }); });
}
Value w11273(const Call& c) { (void)c; const Value K_68726 = c.fn->held_()[0]; const Value T4_68729 = c.fn->held_()[1]; return Value(f11273(c[0], K_68726, T4_68729)); }
// to 88676
Value f11450(Value n3_69646, Value q2_69647, Value u_69648, Value l2_69643) { Globals& G = *now_; 
if (truthy(element(l2_69643, n3_69646))) {
(void)({ const Value t160589 = ({ const Value t160587[] = {element(l2_69643, n3_69646), q2_69647, ({ const Value t160588[] = {u_69648}; call(G.clamp_25, undefined, t160588, uint32_t(1)); })}; call(G.rgb4_2634, undefined, t160587, uint32_t(3)); }); put(l2_69643, n3_69646, t160589); t160589; });
}
return undefined;
}
// side3 89176
Value w11474(const Call& c) { Globals& G = *now_; (void)c;     Value K_69769 = c[0]; Value P14_69770 = c[1]; Value X_69771 = c[2]; Value a2_69772 = c[3]; Value w_69773 = c[4]; Value top2_69774 = c[5]; Value Z5_69775 = c[6]; Value D9_69776 = c[7]; Value col_69777 = c[8]; Value t160787 = c[9]; if (t160787.undef()) t160787 = Value(0.0); Value y02_69778 = t160787; 
if (!equal(get(G.NOTE_2699, NM(956), SITE(105805)), K_69769)) {
(void)(G.NOTE_2699 = made(SHAPE(1751), {K_69769, get(K_69769, NM(90), SITE(105806)), Value(array())}));
}
if ((!truthy(y02_69778) && less(top2_69774, Value(6.0), 1))) {
(void)({ const Value t160788 = get(G.NOTE_2699, NM(156), SITE(105807)); ({ const Value t160789[] = {listed({add(X_69771, a2_69772), w_69773, top2_69774, Z5_69775})}; invoke(t160788, NM(5), SITE(105808), t160789, uint32_t(1)); }); });
}
const Value t160790 = K_69769; needObject(t160790); Value c2_69779 = get(t160790, NM(99), SITE(105809)); Value mid6_69780 = get(K_69769, NM(81), SITE(105810)); Value l_69781 = (less(add(add(X_69771, a2_69772), w_69773), mid6_69780, 0) ? add(a2_69772, w_69773) : (less(add(X_69771, a2_69772), mid6_69780, 1) ? a2_69772 : null));
if (equal(l_69781, null)) {
return undefined;
}
Value x12_69782 = ({ const Value t160791 = P14_69770; ({ const Value t160792[] = {l_69781}; invoke(t160791, NM(76), SITE(105811), t160792, uint32_t(1)); }); }); Value x2_69783 = ({ const Value t160793 = K_69769; ({ const Value t160794[] = {add(X_69771, l_69781), add(Z5_69775, D9_69776)}; invoke(t160793, NM(260), SITE(105812), t160794, uint32_t(2)); }); }); double k_69784 = ({ Value t160796 = add(Z5_69775, get(K_69769, NM(249), SITE(105813))); (num(t160796) / num(({ Value t160795 = add(Z5_69775, D9_69776); add(t160795, get(K_69769, NM(249), SITE(105814))); }))); }); Value hz_69785 = get(K_69769, NM(574), SITE(105815)); const Value t160797 = listOf(f11475(top2_69774, P14_69770, hz_69785, k_69784)); Value t1_69787 = element(t160797, 0.0); Value t2_69788 = element(t160797, 1.0); const Value t160798 = listOf(f11475(y02_69778, P14_69770, hz_69785, k_69784)); Value b1_69789 = element(t160798, 0.0); Value b2_69790 = element(t160798, 1.0);
if ((std::fabs((num(x2_69783) - num(x12_69782))) < 0.8)) {
return undefined;
}
(void)({ const Value t160799 = c2_69779; invoke(t160799, NM(132), SITE(105816), nullptr, uint32_t(0)); });
(void)({ const Value t160800 = c2_69779; ({ const Value t160801[] = {x12_69782, t1_69787}; invoke(t160800, NM(139), SITE(105817), t160801, uint32_t(2)); }); });
(void)({ const Value t160802 = c2_69779; ({ const Value t160803[] = {x2_69783, t2_69788}; invoke(t160802, NM(138), SITE(105818), t160803, uint32_t(2)); }); });
(void)({ const Value t160804 = c2_69779; ({ const Value t160805[] = {x2_69783, b2_69790}; invoke(t160804, NM(138), SITE(105819), t160805, uint32_t(2)); }); });
(void)({ const Value t160806 = c2_69779; ({ const Value t160807[] = {x12_69782, b1_69789}; invoke(t160806, NM(138), SITE(105820), t160807, uint32_t(2)); }); });
(void)({ const Value t160808 = c2_69779; invoke(t160808, NM(137), SITE(105821), nullptr, uint32_t(0)); });
(void)({ const Value t160809 = col_69777; set(c2_69779, NM(49), t160809, SITE(105822)); t160809; });
(void)({ const Value t160810 = c2_69779; invoke(t160810, NM(134), SITE(105823), nullptr, uint32_t(0)); });
return undefined;
}
// bath2 91034
Value w11538(const Call& c) { Globals& G = *now_; (void)c;     Value K_70139 = c[0]; Value i_70140 = c[1]; Value T4_70141 = c[2]; 
return ({ Value t161369 = ({ const Value t161368[] = {K_70139, T4_70141}; call(G.at6_2743, undefined, t161368, uint32_t(2)); }); f3408(K_70139, t161369, 0.0, 12.0, get(i_70140, NM(72), SITE(106069))); });
}
// X 91580
double f11558(double x_70301, double k_70299) { 
return (x_70301 * k_70299);
}
// function 91691
Value w11570(const Call& c) { (void)c;   const double a2_70382 = num(c.fn->held_()[0]);  Value __70383 = c[0]; Value k_70384 = c[1]; 
return listed({listed({Value(a2_70382), Value((0.4 + (num(k_70384) * 0.42)))}), listed({Value((a2_70382 + 2.8)), Value((0.4 + (num(k_70384) * 0.42)))})});
}
// stagehall 92060
Value w11601(const Call& c) { Globals& G = *now_; (void)c;     Value K_70641 = c[0]; Value i_70642 = c[1]; Value T4_70643 = c[2]; 
Value P14_70644 = ({ const Value t162934[] = {K_70641, T4_70643}; call(G.at6_2743, undefined, t162934, uint32_t(2)); }); Value q2_70645 = ({ const Value t162935[] = {K_70641}; call(G.near6_1913, undefined, t162935, uint32_t(1)); }); Value wood4_70646 = ({ const Value t162936[] = {listed({Value(124.0), Value(90.0), Value(66.0)})}; call(q2_70645, undefined, t162936, uint32_t(1)); }); Value l_70647 = Value(array());
(void)({ const Value t162937[] = {K_70641, P14_70644, ({ const Value t162938 = global(NM(126), SITE(106898)); ({ const Value t162939[] = {made(SHAPE(9), {Value(9.0)}), Value(function(w11602, "", 2, {T4_70643}, 2))}; invoke(t162938, NM(127), SITE(106899), t162939, uint32_t(2)); }); }), get(i_70642, NM(72), SITE(106900))}; call(G.trees_2748, undefined, t162937, uint32_t(4)); });
(void)({ const Value t162940 = P14_70644; ({ const Value t162941[] = {Value((-17.0)), Value(0.0), Value(34.0), Value(13.0), ({ const Value t162942[] = {listed({Value(70.0), Value(60.0), Value(50.0)})}; call(q2_70645, undefined, t162942, uint32_t(1)); })}; invoke(t162940, NM(204), SITE(106901), t162941, uint32_t(5)); }); });
{ double e_70650 = 0.0;
for (; (e_70650 <= 9.0); (e_70650 = (e_70650 + 1.0))) {
(void)({ const Value t162944 = l_70647; ({ const Value t162945[] = {listed({listed({Value(((-18.0) + (e_70650 * 4.0))), Value(0.0)}), listed({Value(((-18.0) + (e_70650 * 4.0))), Value(13.0)})})}; invoke(t162944, NM(5), SITE(106902), t162945, uint32_t(1)); }); });
} }
for (Walk t162946(listed({Value(3.0), Value(6.0), Value(9.0), Value(12.0)})); t162946.next();) { Value y_70651 = t162946.now();
(void)({ const Value t162947 = l_70647; ({ const Value t162948[] = {listed({listed({Value((-18.0)), y_70651}), listed({Value(18.0), y_70651})})}; invoke(t162947, NM(5), SITE(106903), t162948, uint32_t(1)); }); });
}
(void)({ const Value t162949 = P14_70644; ({ const Value t162950[] = {l_70647, wood4_70646, Value(Jmax(1.3, (0.6 * num(get(P14_70644, NM(191), SITE(106904))))))}; invoke(t162949, NM(205), SITE(106905), t162950, uint32_t(3)); }); });
(void)({ const Value t162951 = P14_70644; ({ const Value t162952[] = {Value((-20.0)), Value(12.8), Value(40.0), Value(0.8), wood4_70646}; invoke(t162951, NM(204), SITE(106906), t162952, uint32_t(5)); }); });
(void)({ const Value t162953 = P14_70644; ({ const Value t162954[] = {({ Arr* t162955 = array(2); t162955->push(listed({listed({Value((-20.0)), Value(14.8)}), listed({Value(20.0), Value(14.8)})})); spread(t162955, ({ const Value t162956 = global(NM(126), SITE(106907)); ({ const Value t162957[] = {made(SHAPE(9), {Value(11.0)}), Value(function(w11603, "", 2, {}, 2))}; invoke(t162956, NM(127), SITE(106908), t162957, uint32_t(2)); }); })); Value{t162955}; }), wood4_70646, Value(1.2)}; invoke(t162953, NM(205), SITE(106909), t162954, uint32_t(3)); }); });
(void)({ const Value t162958 = get(K_70641, NM(99), SITE(106910)); invoke(t162958, NM(54), SITE(106911), nullptr, uint32_t(0)); });
(void)({ const Value t162959 = get(K_70641, NM(99), SITE(106912)); ({ const Value t162960[] = {Value(0.0), Value(((-13.4) * num(get(P14_70644, NM(191), SITE(106913)))))}; invoke(t162959, NM(153), SITE(106914), t162960, uint32_t(2)); }); });
(void)f3385(K_70641, P14_70644, 0.0, 27.0, made(SHAPE(1767), {Value(1.0), Value(11.0), Value(false), Value(false), listed({Value(104.0), Value(84.0), Value(68.0)})}));
(void)({ const Value t162961 = get(K_70641, NM(99), SITE(106915)); invoke(t162961, NM(61), SITE(106916), nullptr, uint32_t(0)); });
if (less(({ const Value t162962[] = {K_70641}; call(G.eve3_2639, undefined, t162962, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const Value t162963[] = {K_70641, P14_70644, Value((-18.0)), Value(0.0), Value(36.0), Value(30.0), listed({Value(255.0), Value(200.0), Value(130.0)}), Value(0.5)}; call(G.halo4_2644, undefined, t162963, uint32_t(8)); });
}
if (less(get(get(K_70641, NM(190), SITE(106917)), NM(223), SITE(106918)), Value(0.3), 1)) {
{ double e_70654 = 0.0;
for (; (e_70654 < 8.0); (e_70654 = (e_70654 + 1.0))) {
(void)({ const Value t162965 = P14_70644; ({ const Value t162966[] = {listed({listed({listed({({ double t162969 = ((-16.0) + (e_70654 * 4.4)); add(Value(t162969), ({ const Value t162967 = T4_70643; ({ const Value t162968[] = {Value(e_70654)}; invoke(t162967, NM(97), SITE(106919), t162968, uint32_t(1)); }); })); }), Value(13.8)}), listed({({ double t162972 = ((-16.0) + (e_70654 * 4.4)); add(Value(t162972), ({ const Value t162970 = T4_70643; ({ const Value t162971[] = {Value(e_70654)}; invoke(t162970, NM(97), SITE(106920), t162971, uint32_t(1)); }); })); }), Value(15.2)})})}), ({ const Value t162973[] = {({ Value t162974 = listed({listed({Value(180.0), Value(70.0), Value(80.0)}), listed({Value(230.0), Value(230.0), Value(226.0)}), listed({Value(60.0), Value(80.0), Value(120.0)})}); element(t162974, Jmod(e_70654, 3.0)); })}; call(q2_70645, undefined, t162973, uint32_t(1)); }), Value(Jmax(1.4, (0.5 * num(get(P14_70644, NM(191), SITE(106921))))))}; invoke(t162965, NM(205), SITE(106922), t162966, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 92068
Value w11603(const Call& c) { (void)c;     Value __70652 = c[0]; Value e_70653 = c[1]; 
return listed({listed({Value(((-20.0) + (num(e_70653) * 4.0))), Value(13.6)}), listed({Value(((-20.0) + (num(e_70653) * 4.0))), Value(14.8)})});
}
// one7 92916
Value f11685(Value X_71193, Value d_71194, Value u_71195, Value K_71188, Value q2_71189, bool still11_71191, Value T4_71190) { Globals& G = *now_; 
(void)({ Value t164424 = get(q2_71189, NM(74), SITE(107708)); Value t164425 = get(q2_71189, NM(78), SITE(107709)); f3476(K_71188, X_71193, t164424, t164425, made(SHAPE(1769), {listed({Value(44.0), Value(44.0), Value(52.0)}), listed({Value(150.0), Value(110.0), Value(60.0)}), Value(1.0), d_71194, (still11_71191 ? ({ 0.0; undefined; }) : ({ const Value t164423[] = {u_71195}; call(G.step2_2787, undefined, t164423, uint32_t(1)); })), made(SHAPE(151), {Value(2.0), TX(7876), TX(915)})})); });
Value P14_71196 = ({ const Value t164426[] = {K_71188, ({ const Value t164427 = K_71188; ({ const Value t164428[] = {X_71193, get(q2_71189, NM(74), SITE(107710))}; invoke(t164427, NM(260), SITE(107711), t164428, uint32_t(2)); }); }), ({ const Value t164429 = K_71188; ({ const Value t164430[] = {({ const Value t164431 = get(K_71188, NM(90), SITE(107712)); ({ const Value t164432[] = {X_71193}; invoke(t164431, NM(338), SITE(107713), t164432, uint32_t(1)); }); }), get(q2_71189, NM(74), SITE(107714))}; invoke(t164429, NM(261), SITE(107715), t164430, uint32_t(2)); }); }), get(T4_71190, NM(191), SITE(107716)), get(T4_71190, NM(196), SITE(107717)), d_71194}; call(G.pen5_2630, undefined, t164426, uint32_t(6)); });
(void)({ const Value t164433 = P14_71196; ({ const Value t164434[] = {listed({listed({Value((-0.38)), Value(1.62)}), listed({Value(0.0), Value(1.96)}), listed({Value(0.4), Value(1.62)})}), ({ const Value t164436 = ({ const Value t164435[] = {K_71188}; call(G.near6_1913, undefined, t164435, uint32_t(1)); }); ({ const Value t164437[] = {listed({Value(206.0), Value(176.0), Value(112.0)})}; call(t164436, undefined, t164437, uint32_t(1)); }); })}; invoke(t164433, NM(203), SITE(107718), t164434, uint32_t(2)); }); });
if (still11_71191) {
(void)({ const Value t164438 = P14_71196; ({ const Value t164439[] = {Value(0.34), Value(1.12), Value(0.1), ({ const Value t164441 = ({ const Value t164440[] = {K_71188}; call(G.near6_1913, undefined, t164440, uint32_t(1)); }); ({ const Value t164442[] = {listed({Value(60.0), Value(40.0), Value(34.0)})}; call(t164441, undefined, t164442, uint32_t(1)); }); }), Value(false)}; invoke(t164438, NM(207), SITE(107719), t164439, uint32_t(5)); }); });
}
return undefined;
}
Value w11685(const Call& c) { (void)c; const Value K_71188 = c.fn->held_()[0]; const Value q2_71189 = c.fn->held_()[1]; const bool still11_71191 = truthy(c.fn->held_()[2]); const Value T4_71190 = c.fn->held_()[3]; return Value(f11685(c[0], c[1], c[2], K_71188, q2_71189, still11_71191, T4_71190)); }
// postbox 93050
Value w11703(const Call& c) { Globals& G = *now_; (void)c;     Value K_71302 = c[0]; Value q2_71303 = c[1]; Value T4_71304 = c[2]; 
Value P14_71305 = ({ const Value t164763[] = {K_71302, T4_71304}; call(G.at7_2782, undefined, t164763, uint32_t(2)); }); Value f3_71306 = ({ const Value t164764[] = {K_71302}; call(G.near6_1913, undefined, t164764, uint32_t(1)); }); Value old2_71307 = ({ const bool t164771 = less(({ const Value t164765 = T4_71304; ({ const Value t164766[] = {Value(1.0)}; invoke(t164765, NM(97), SITE(107907), t164766, uint32_t(1)); }); }), Value(0.4), 0); t164771 ? Value(t164771) : ({ const Value t164767 = listed({TX(1317), TX(139), TX(2125)}); ({ const Value t164768[] = {get(get(({ const Value t164769 = get(K_71302, NM(90), SITE(107908)); ({ const Value t164770[] = {get(q2_71303, NM(81), SITE(107909))}; invoke(t164769, NM(64), SITE(107910), t164770, uint32_t(1)); }); }), NM(65), SITE(107911)), NM(351), SITE(107912))}; invoke(t164767, NM(241), SITE(107913), t164768, uint32_t(1)); }); }); });
(void)({ const Value t164772 = T4_71304; ({ const Value t164773[] = {get(T4_71304, NM(0), SITE(107914)), get(T4_71304, NM(33), SITE(107915)), Value(0.4)}; invoke(t164772, NM(281), SITE(107916), t164773, uint32_t(3)); }); });
if (truthy(old2_71307)) {
{
(void)({ const Value t164774 = P14_71305; ({ const Value t164775[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.16), ({ const Value t164776[] = {listed({Value(70.0), Value(40.0), Value(38.0)})}; call(f3_71306, undefined, t164776, uint32_t(1)); })}; invoke(t164774, NM(204), SITE(107917), t164775, uint32_t(5)); }); });
(void)({ const Value t164777 = P14_71305; ({ const Value t164778[] = {Value((-0.2)), Value(0.16), Value(0.4), Value(1.0), ({ const Value t164779[] = {listed({Value(206.0), Value(48.0), Value(42.0)})}; call(f3_71306, undefined, t164779, uint32_t(1)); })}; invoke(t164777, NM(204), SITE(107918), t164778, uint32_t(5)); }); });
(void)({ const Value t164780 = P14_71305; ({ const Value t164781[] = {listed({listed({Value((-0.27)), Value(1.14)}), listed({Value((-0.24)), Value(1.4), Value(0.0), Value(1.44)}), listed({Value(0.24), Value(1.4), Value(0.27), Value(1.14)})}), ({ const Value t164782[] = {listed({Value(206.0), Value(48.0), Value(42.0)})}; call(f3_71306, undefined, t164782, uint32_t(1)); })}; invoke(t164780, NM(456), SITE(107919), t164781, uint32_t(2)); }); });
(void)({ const Value t164783 = P14_71305; ({ const Value t164784[] = {Value((-0.12)), Value(0.96), Value(0.24), Value(0.05), ({ const Value t164785[] = {listed({Value(40.0), Value(20.0), Value(20.0)})}; call(f3_71306, undefined, t164785, uint32_t(1)); }), Value(false)}; invoke(t164783, NM(204), SITE(107920), t164784, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t164786 = P14_71305; ({ const Value t164787[] = {Value((-0.08)), Value(0.0), Value(0.16), Value(0.6), ({ const Value t164788[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(f3_71306, undefined, t164788, uint32_t(1)); })}; invoke(t164786, NM(204), SITE(107921), t164787, uint32_t(5)); }); });
(void)({ const Value t164789 = P14_71305; ({ const Value t164790[] = {Value((-0.28)), Value(0.6), Value(0.56), Value(0.74), ({ const Value t164791[] = {listed({Value(214.0), Value(48.0), Value(42.0)})}; call(f3_71306, undefined, t164791, uint32_t(1)); })}; invoke(t164789, NM(204), SITE(107922), t164790, uint32_t(5)); }); });
(void)({ const Value t164792 = P14_71305; ({ const Value t164793[] = {Value((-0.2)), Value(1.12), Value(0.4), Value(0.06), ({ const Value t164794[] = {listed({Value(40.0), Value(20.0), Value(20.0)})}; call(f3_71306, undefined, t164794, uint32_t(1)); }), Value(false)}; invoke(t164792, NM(204), SITE(107923), t164793, uint32_t(6)); }); });
}
}
(void)({ const Value t164795 = P14_71305; ({ const Value t164796[] = {listed({listed({listed({Value((-0.08)), Value(0.84)}), listed({Value(0.08), Value(0.84)})}), listed({listed({Value((-0.08)), Value(0.78)}), listed({Value(0.08), Value(0.78)})}), listed({listed({Value(0.0), Value(0.78)}), listed({Value(0.0), Value(0.68)})})}), ({ const Value t164797[] = {listed({Value(244.0), Value(240.0), Value(232.0)})}; call(f3_71306, undefined, t164797, uint32_t(1)); }), Value(1.0)}; invoke(t164795, NM(205), SITE(107924), t164796, uint32_t(3)); }); });
return undefined;
}
// lanternrow 93471
Value w11751(const Call& c) { Globals& G = *now_; (void)c;     Value K_71614 = c[0]; Value q2_71615 = c[1]; Value T4_71616 = c[2]; 
Value P14_71617 = ({ const Value t165659[] = {K_71614, T4_71616}; call(G.at7_2782, undefined, t165659, uint32_t(2)); }); double n3_71618 = 7.0; Value w_71619 = ({ const Value t165660[] = {listed({TX(2141), TX(2105), TX(2133), TX(26)}), ({ const Value t165661 = T4_71616; ({ const Value t165662[] = {Value(1.0)}; invoke(t165661, NM(97), SITE(108411), t165662, uint32_t(1)); }); })}; call(G.pickOf2_2694, undefined, t165660, uint32_t(2)); });
(void)({ const Value t165663 = P14_71617; ({ const Value t165664[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(3.4)})}), listed({listed({Value(6.0), Value(0.0)}), listed({Value(6.0), Value(3.4)})}), ({ const Value t165665 = global(NM(126), SITE(108412)); ({ const Value t165666[] = {made(SHAPE(9), {Value(13.0)}), Value(function(w11752, "", 2, {}, 2))}; invoke(t165665, NM(127), SITE(108413), t165666, uint32_t(2)); }); })}), ({ const Value t165668 = ({ const Value t165667[] = {K_71614}; call(G.near6_1913, undefined, t165667, uint32_t(1)); }); ({ const Value t165669[] = {listed({Value(110.0), Value(90.0), Value(70.0)})}; call(t165668, undefined, t165669, uint32_t(1)); }); }), Value(1.1)}; invoke(t165663, NM(205), SITE(108414), t165664, uint32_t(3)); }); });
{ double e_71622 = 0.0;
for (; (e_71622 < n3_71618); (e_71622 = (e_71622 + 1.0))) {
{
double a2_71623 = ((-5.2) + ((e_71622 * 10.4) / (n3_71618 - 1.0))); double y_71624 = (3.3 - (0.5 * std::sin((((a2_71623 + 6.0) / 12.0) * M_PI))));
(void)({ const Value t165671[] = {K_71614, P14_71617, Value(a2_71623), Value((y_71624 - 0.5)), Value(0.55), Value(0.8), w_71619, (less(({ const Value t165672 = T4_71616; ({ const Value t165673[] = {Value(2.0)}; invoke(t165672, NM(97), SITE(108415), t165673, uint32_t(1)); }); }), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(240.0), Value(232.0), Value(210.0)})), (less(({ const Value t165674 = T4_71616; ({ const Value t165675[] = {Value(2.0)}; invoke(t165674, NM(97), SITE(108416), t165675, uint32_t(1)); }); }), Value(0.5), 0) ? ({ 0.0; undefined; }) : listed({Value(60.0), Value(36.0), Value(30.0)}))}; call(G.chochin_2652, undefined, t165671, uint32_t(9)); });
}
} }
return undefined;
}
// function 93473
Value w11752(const Call& c) { (void)c;     Value __71620 = c[0]; Value e_71621 = c[1]; 
return listed({add(Value((-6.0)), e_71621), Value((3.3 - (0.5 * std::sin(((num(e_71621) / 12.0) * M_PI)))))});
}
// behind 93952
Value w11784(const Call& c) { (void)c;     Value K_71783 = c[0]; 
(void)f3403(K_71783);
(void)f3373(K_71783, undefined);
(void)f3466(K_71783);
(void)f3478(K_71783);
return undefined;
}
// function 95345
Value w11887(const Call& c) { (void)c;   const Value a2_72151 = c.fn->held_()[0]; const Value b_72152 = c.fn->held_()[1]; const Value side7_72153 = c.fn->held_()[2]; Box* out7_72154 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value K_72155 = c[0]; 
(void)(out7_72154->v = ({ const Value t166705 = ({ const Value t166703 = K_72155; ({ const Value t166704[] = {a2_72151, b_72152, side7_72153}; invoke(t166703, NM(1327), SITE(109098), t166704, uint32_t(3)); }); }); ({ const Value t166706[] = {Value(function(w11888, "", 1, {a2_72151, b_72152}, 2))}; invoke(t166705, NM(4), SITE(109099), t166706, uint32_t(1)); }); }));
return Value(1.0);
}
// line8 96680
Value f12029(Value a2_72906, Value b_72907, Value every_72908, Value more7_72909) { if (missing(more7_72909)) more7_72909 = Value(array()); 
Value l_72910 = listed({a2_72906});
{ Value s2_72911 = Value((std::floor(((num(a2_72906) / num(every_72908)) + 1.001)) * num(every_72908)));
for (; ({ Value t167858 = s2_72911; less(t167858, Value((num(b_72907) - 0.01)), 0); }); (void)(s2_72911 = add(s2_72911, every_72908))) {
(void)({ const Value t167859 = l_72910; ({ const Value t167860[] = {s2_72911}; invoke(t167859, NM(5), SITE(109975), t167860, uint32_t(1)); }); });
} }
(void)({ const Value t167861 = l_72910; ({ const Value t167862[] = {b_72907}; invoke(t167861, NM(5), SITE(109976), t167862, uint32_t(1)); }); });
for (Walk t167863(more7_72909); t167863.next();) { Value m3_72912 = t167863.now();
if ((less(m3_72912, add(a2_72906, Value(0.3)), 1) && less(m3_72912, Value((num(b_72907) - 0.3)), 0))) {
(void)({ const Value t167864 = l_72910; ({ const Value t167865[] = {m3_72912}; invoke(t167864, NM(5), SITE(109977), t167865, uint32_t(1)); }); });
}
}
return ({ const Value t167868 = ({ const Value t167866 = l_72910; ({ const Value t167867[] = {Value(function(w12030, "", 2, {}, 2))}; invoke(t167866, NM(21), SITE(109978), t167867, uint32_t(1)); }); }); ({ const Value t167869[] = {Value(function(w12031, "", 3, {}, 2))}; invoke(t167868, NM(4), SITE(109979), t167869, uint32_t(1)); }); });
}
Value w12029(const Call& c) { (void)c;  return Value(f12029(c[0], c[1], c[2], c[3])); }
// function 96771
Value w12067(const Call& c) { (void)c;     Value v_73013 = c[0]; 
return Value((num(v_73013) / 255.0));
}
// at11 96879
Value f12091(Value p_73197, Value o_73198, Value y_73199, Value pt_73180) { 
return ({ const Value t168363[] = {p_73197, o_73198, Value((num(y_73199) - num(get(p_73197, NM(176), SITE(110182)))))}; call(pt_73180, undefined, t168363, uint32_t(3)); });
}
Value w12091(const Call& c) { (void)c; const Value pt_73180 = c.fn->held_()[0]; return Value(f12091(c[0], c[1], c[2], pt_73180)); }
// function 96980
Value w12113(const Call& c) { (void)c;     Value z_73327 = c[0]; Value i_73328 = c[1]; 
return listed({add(z_73327, Value(24.0)), ((Jmod(num(i_73328), 3.0) == 1.0) ? listed({Value(92.0), Value(120.0), Value(74.0)}) : ((Jmod(num(i_73328), 3.0) == 2.0) ? listed({Value(130.0), Value(130.0), Value(126.0)}) : listed({Value(112.0), Value(118.0), Value(104.0)})))});
}
// function 97246
Value w12210(const Call& c) { (void)c;   const Value o_73759 = c.fn->held_()[0]; const Value e_73768 = c.fn->held_()[1];  Value f3_73770 = c[0]; 
return add(({ const Value t169023[] = {f3_73770}; call(o_73759, undefined, t169023, uint32_t(1)); }), e_73768);
}
// function 97577
Value w12246(const Call& c) { (void)c;   const double o0_73952 = num(c.fn->held_()[0]);  Value e_73955 = c[0]; 
return listed({Value(({ double t169417 = ({ double t169416 = (num(get(e_73955, NM(81), SITE(111029))) - o0_73952); Jhypot(t169416, num(get(e_73955, NM(74), SITE(111030)))); }); (t169417 + (equal(get(get(e_73955, NM(755), SITE(111031)), NM(9), SITE(111032)), TX(1059)) ? 400.0 : 0.0)); })), e_73955});
}
// quad 97589
Value f12252(Value p_73990, Value q2_73991, Value r_73992, Value w_73993, Value F6_73975) { 
for (Walk t169431(listed({p_73990, q2_73991, r_73992, p_73990, r_73992, w_73993})); t169431.next();) { Value e2_73994 = t169431.now();
(void)({ Arr* t169432 = array(1); spread(t169432, e2_73994); const Value t169432r = call(F6_73975, undefined, t169432->a, uint32_t(t169432->n)); keep(t169432); t169432r; });
}
return undefined;
}
// pieces2 98125
Value w12292(const Call& c) { Globals& G = *now_; (void)c;     Value p_74188 = c[0]; 
(void)(p_74188 = ({ const Value t169675[] = {p_74188}; call(G.ccw_2993, undefined, t169675, uint32_t(1)); }));
return (truthy(({ const Value t169676[] = {p_74188}; call(G.convex_2994, undefined, t169676, uint32_t(1)); })) ? listed({p_74188}) : f3593(p_74188));
}
// function 98183
Value w12302(const Call& c) { (void)c;   const Value k_74218 = c.fn->held_()[0];  Value v_74219 = c[0]; 
return Value((num(v_74219) * num(k_74218)));
}
// BACK 98864
Value w12313(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.BACK2_3076);
}
// constructor 99138
Value w12335(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t169822 = self; invoke(t169822, NM(886), SITE(111338), nullptr, uint32_t(0)); });
return self;
}
// k 99158
double f12339(double q2_74286, Value dt_74274) { 
return (1.0 - std::exp(((-num(dt_74274)) * q2_74286)));
}
// spark 99428
Value w12357(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_74341 = c[0]; Value y_74342 = c[1]; Value vx_74343 = c[2]; Value vy_74344 = c[3]; Value life_74345 = c[4]; 
Value s2_74346 = get(self, NM(956), SITE(111436)); double i_74347 = (num(get(self, NM(2923), SITE(111437))) * 6.0);
(void)({ const double t169951 = ({ Value t169950 = add(get(self, NM(2923), SITE(111438)), Value(1.0)); Jmod(num(t169950), G.NK_3056); }); set(self, NM(2923), Value(t169951), SITE(111439)); t169951; });
(void)({ const Value t169952 = x_74341; put(s2_74346, Value(i_74347), t169952); t169952; });
(void)({ const Value t169953 = y_74342; put(s2_74346, Value((i_74347 + 1.0)), t169953); t169953; });
(void)({ const Value t169954 = vx_74343; put(s2_74346, Value((i_74347 + 2.0)), t169954); t169954; });
(void)({ const Value t169955 = vy_74344; put(s2_74346, Value((i_74347 + 3.0)), t169955); t169955; });
(void)({ const Value t169956 = life_74345; put(s2_74346, Value((i_74347 + 4.0)), t169956); t169956; });
(void)({ const Value t169957 = life_74345; put(s2_74346, Value((i_74347 + 5.0)), t169957); t169957; });
return undefined;
}
// freeOf 100245
double f12419(Value X2_74653, Value z_74654, Value seen2_74625) { Globals& G = *now_; 
double k2_74655 = 1.0;
for (Walk t170853(seen2_74625); t170853.next();) { Value g_74656 = t170853.now();
(void)(k2_74655 = ({ double t170859 = k2_74655; Jmin(t170859, ({ Value t170857 = ({ const Value t170854[] = {Value((num(get(g_74656, NM(81), SITE(112100))) - num(X2_74653))), Value(150.0), Value(230.0)}; call(G.ease_28, undefined, t170854, uint32_t(3)); }); Value t170858 = ({ const Value t170855[] = {Value((num(X2_74653) - num(get(g_74656, NM(81), SITE(112101))))), Value(14.0), Value(50.0)}; call(G.ease_28, undefined, t170855, uint32_t(3)); }); Jmax(Jmax(num(t170857), num(t170858)), num(({ const Value t170856[] = {z_74654, add(get(g_74656, NM(74), SITE(112102)), Value(36.0)), add(get(g_74656, NM(74), SITE(112103)), Value(70.0))}; call(G.ease_28, undefined, t170856, uint32_t(3)); }))); })); }));
}
return k2_74655;
}
// function 100408
Value w12443(const Call& c) { (void)c;     Value i_74775 = c[0]; 
return Value(equal(get(i_74775, NM(9), SITE(112274)), TX(42)));
}
// function 100845
Value w12524(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_75174 = c.fn->held_()[0];  Value p2_75233 = c[0]; Value o_75234 = c[1]; Value X_75235 = c[2]; 
return ({ const Value t172068 = self; ({ const Value t172069[] = {({ Obj* t172070 = object(2); copyInto(t172070, p2_75233); t172070->put(NM(81), X_75235); Value{t172070}; }), get(i_75174, NM(77), SITE(113349)), Value(std::fabs(num(o_75234))), ({ const Value t172071 = self; ({ const Value t172072[] = {p2_75233, o_75234}; invoke(t172071, NM(2885), SITE(113350), t172072, uint32_t(2)); }); })}; invoke(t172068, NM(726), SITE(113351), t172069, uint32_t(4)); }); });
}
// function 100867
Value w12530(const Call& c) { (void)c;   const Value st4_75182 = c.fn->held_()[0];  Value K_75248 = c[0]; 
return ({ const Value t172088 = get(get(st4_75182, NM(32), SITE(113368)), NM(62), SITE(113369)); ({ const Value t172089[] = {K_75248}; invoke(t172088, NM(1351), SITE(113370), t172089, uint32_t(1)); }); });
}
// function 101673
Value w12628(const Call& c) { (void)c;     Value __75853 = c[0]; Value i_75854 = c[1]; 
return Value(double(i32(num(i_75854)) & i32(1.0)));
}
// lid 103387
Value w12710(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76123 = c[0]; 
(void)({ const Value t173997 = P14_76123; ({ const Value t173998[] = {({ const Value t173999[] = {Value(93.0), Value(92.0), Value(102.6), Value(80.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan_3164, undefined, t173999, uint32_t(7)); }), Value(92.0), Value(102.0), listed({listed({Value(0.0), TX(1339), Value(0.1)}), listed({Value(0.4), TX(1339), Value(0.5)}), listed({Value(1.0), TX(1339), Value(0.15)})})}; invoke(t173997, NM(192), SITE(114826), t173998, uint32_t(4)); }); });
return undefined;
}
// face 104241
Value w12772(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76275 = c[0]; 
(void)({ const Value t174956 = P14_76275; ({ const Value t174957[] = {({ const Value t174958[] = {Value((-101.0)), Value(74.0), Value(101.0), Value(100.0)}; call(G.bx_3162, undefined, t174958, uint32_t(4)); }), TX(2349)}; invoke(t174956, NM(154), SITE(115087), t174957, uint32_t(2)); }); });
return undefined;
}
// lid 104994
Value w12834(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76408 = c[0]; 
(void)({ const Value t175784 = P14_76408; ({ const Value t175785[] = {({ const Value t175786[] = {Value((-122.0)), Value(120.0), Value(122.0), Value(392.0)}; call(G.bx_3162, undefined, t175786, uint32_t(4)); }), listed({Value(176.0), Value(182.0), Value(184.0)})}; invoke(t175784, NM(154), SITE(115313), t175785, uint32_t(2)); }); });
return undefined;
}
// nose 105102
Value w12845(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76425 = c[0]; 
(void)f4067(P14_76425, 5.0);
(void)({ const Value t175916 = P14_76425; ({ const Value t175917[] = {({ const Value t175918[] = {Value((-122.0)), Value(134.0), Value(122.0), Value(250.0), Value(2.0)}; call(G.bx_3162, undefined, t175918, uint32_t(5)); }), TX(2318)}; invoke(t175916, NM(154), SITE(115354), t175917, uint32_t(2)); }); });
{ double y_76426 = 146.0;
for (; (y_76426 < 246.0); (void)(y_76426 = (y_76426 + 12.0))) {
(void)({ const Value t175920 = P14_76425; ({ const Value t175921[] = {glue({TX(8158), Value(y_76426), TX(8159), Value(y_76426)}), Value(1.0), TX(1408), Value(0.4)}; invoke(t175920, NM(156), SITE(115355), t175921, uint32_t(4)); }); });
} }
(void)({ const Value t175922 = P14_76425; ({ const Value t175923[] = {({ const Value t175924[] = {Value(120.0), Value(122.0), Value(127.0), Value(370.0), Value(2.0)}; call(G.bx_3162, undefined, t175924, uint32_t(5)); }), TX(2318)}; invoke(t175922, NM(169), SITE(115356), t175923, uint32_t(2)); }); });
(void)({ const Value t175925 = P14_76425; ({ const Value t175926[] = {({ const Value t175927[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx_3162, undefined, t175927, uint32_t(4)); }), TX(2304)}; invoke(t175925, NM(169), SITE(115357), t175926, uint32_t(2)); }); });
return undefined;
}
// lid 105535
Value w12870(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76495 = c[0]; 
(void)({ const Value t176263 = P14_76495; ({ const Value t176264[] = {({ const Value t176265[] = {Value((-101.0)), Value(224.0), Value(101.0), Value(262.0)}; call(G.bx_3162, undefined, t176265, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t176263, NM(154), SITE(115464), t176264, uint32_t(3)); }); });
return undefined;
}
// stacks 105738
Value w12884(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76542 = c[0]; Value x_76543 = c[1]; Value y02_76544 = c[2]; Value y12_76545 = c[3]; 
Value d_76546 = ({ const Value t176487[] = {Value((num(x_76543) - 6.4)), y02_76544, add(x_76543, Value(6.4)), y12_76545, Value(2.0)}; call(G.bx_3162, undefined, t176487, uint32_t(5)); });
(void)({ const Value t176488 = P14_76542; ({ const Value t176489[] = {d_76546, TX(1407)}; invoke(t176488, NM(169), SITE(115539), t176489, uint32_t(2)); }); });
(void)({ const Value t176490 = P14_76542; ({ const Value t176491[] = {({ const Value t176492[] = {Value((num(x_76543) - 6.4)), y02_76544, Value((num(x_76543) - 2.6)), y12_76545, Value(1.0)}; call(G.bx_3162, undefined, t176492, uint32_t(5)); }), TX(1408), Value(0.4)}; invoke(t176490, NM(169), SITE(115540), t176491, uint32_t(3)); }); });
(void)({ const Value t176493 = P14_76542; ({ const Value t176494[] = {({ const Value t176495[] = {add(x_76543, Value(3.4)), y02_76544, add(x_76543, Value(6.4)), y12_76545, Value(1.0)}; call(G.bx_3162, undefined, t176495, uint32_t(5)); }), TX(1408), Value(0.3)}; invoke(t176493, NM(169), SITE(115541), t176494, uint32_t(3)); }); });
(void)({ const Value t176496 = P14_76542; ({ const Value t176497[] = {d_76546, Value(0.5), TX(1408), Value(0.7)}; invoke(t176496, NM(1709), SITE(115542), t176497, uint32_t(4)); }); });
{ Value y_76547 = add(y02_76544, Value(30.0));
for (; ({ Value t176499 = y_76547; less(t176499, add(y02_76544, Value(90.0)), 0); }); (void)(y_76547 = add(y_76547, Value(9.0)))) {
(void)({ const Value t176500 = P14_76542; ({ const Value t176501[] = {glue({TX(2295), Value((num(x_76543) - 4.6)), TX(25), y_76547, TX(2296), add(x_76543, Value(4.6)), TX(25), y_76547}), Value(2.2), TX(1408), Value(0.55)}; invoke(t176500, NM(1709), SITE(115543), t176501, uint32_t(4)); }); });
} }
return undefined;
}
// dash 112710
Value w13258(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78192 = c[0]; 
(void)({ const Value t188773 = P14_78192; ({ const Value t188774[] = {TX(10264), listed({Value(46.0), Value(49.0), Value(52.0)})}; invoke(t188773, NM(154), SITE(119691), t188774, uint32_t(2)); }); });
(void)({ const Value t188775 = P14_78192; ({ const Value t188776[] = {TX(10265), Value((-26.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(112.0), Value(116.0), Value(119.0)}), Value(0.7)})})}; invoke(t188775, NM(192), SITE(119692), t188776, uint32_t(4)); }); });
Value H5_78193 = TX(10266);
(void)({ const Value t188777 = P14_78192; ({ const Value t188778[] = {H5_78193, TX(1408)}; invoke(t188777, NM(154), SITE(119693), t188778, uint32_t(2)); }); });
(void)({ const Value t188779 = P14_78192; ({ const Value t188780[] = {TX(10267), Value(0.8), listed({Value(128.0), Value(132.0), Value(134.0)}), Value(0.6)}; invoke(t188779, NM(156), SITE(119694), t188780, uint32_t(4)); }); });
(void)({ const Value t188781[] = {P14_78192, Value((-30.4)), Value((-30.0)), Value(5.8), listed({Value(82.0), Value(86.0), Value(89.0)})}; call(G.vent3_3396, undefined, t188781, uint32_t(5)); });
(void)({ const Value t188782 = P14_78192; ({ const Value t188783[] = {TX(10268), Value((-60.0)), Value((-20.0)), listed({listed({Value(0.0), listed({Value(74.0), Value(78.0), Value(81.0)})}), listed({Value(1.0), listed({Value(134.0), Value(138.0), Value(141.0)})})})}; invoke(t188782, NM(192), SITE(119695), t188783, uint32_t(4)); }); });
(void)({ const Value t188784[] = {P14_78192, Value(31.4), Value((-25.4)), Value(10.6), Value(7.4), Value(4.0)}; call(G.slats2_3397, undefined, t188784, uint32_t(6)); });
(void)({ const Value t188785[] = {P14_78192, Value(43.2), Value((-25.4)), Value(10.6), Value(7.4), Value(4.0)}; call(G.slats2_3397, undefined, t188785, uint32_t(6)); });
(void)({ const Value t188786 = P14_78192; ({ const Value t188787[] = {({ const Value t188788[] = {Value(37.2), Value((-33.6)), Value(21.0), Value(5.6), Value(0.8)}; call(G.box6_3371, undefined, t188788, uint32_t(5)); }), TX(1408)}; invoke(t188786, NM(154), SITE(119696), t188787, uint32_t(2)); }); });
(void)({ const Value t188789 = P14_78192; ({ const Value t188790[] = {({ const Value t188791[] = {Value(37.2), Value((-40.4)), Value(21.0), Value(5.6), Value(0.8)}; call(G.box6_3371, undefined, t188791, uint32_t(5)); }), TX(1408)}; invoke(t188789, NM(154), SITE(119697), t188790, uint32_t(2)); }); });
(void)({ const Value t188792 = P14_78192; ({ const Value t188793[] = {({ const Value t188794[] = {Value(37.2), Value((-39.6)), Value(11.0), Value(2.2), Value(0.3)}; call(G.box6_3371, undefined, t188794, uint32_t(5)); }), listed({Value(54.0), Value(74.0), Value(82.0)})}; invoke(t188792, NM(154), SITE(119698), t188793, uint32_t(2)); }); });
for (Walk t188795(listed({Value(30.0), Value(37.2), Value(44.4)})); t188795.next();) { Value x_78194 = t188795.now();
{
(void)({ const Value t188796 = P14_78192; ({ const Value t188797[] = {({ const Value t188798[] = {x_78194, Value((-47.6)), Value(2.9)}; call(G.ell_3370, undefined, t188798, uint32_t(3)); }), TX(1408)}; invoke(t188796, NM(154), SITE(119699), t188797, uint32_t(2)); }); });
(void)({ const Value t188799 = P14_78192; ({ const Value t188800[] = {({ const Value t188801[] = {x_78194, Value((-47.6)), Value(2.9)}; call(G.ell_3370, undefined, t188801, uint32_t(3)); }), Value(0.5), TX(2336), Value(0.7)}; invoke(t188799, NM(156), SITE(119700), t188800, uint32_t(4)); }); });
(void)({ const Value t188802 = P14_78192; ({ const Value t188803[] = {glue({TX(2295), x_78194, TX(10269)}), Value(0.5), TX(2336), Value(0.9)}; invoke(t188802, NM(156), SITE(119701), t188803, uint32_t(4)); }); });
}
}
(void)({ const Value t188804 = P14_78192; ({ const Value t188805[] = {TX(10270), Value(0.5), TX(1408), Value(0.6)}; invoke(t188804, NM(156), SITE(119702), t188805, uint32_t(4)); }); });
(void)({ const Value t188806 = P14_78192; ({ const Value t188807[] = {TX(10271), Value(0.6), TX(1408), Value(0.7)}; invoke(t188806, NM(156), SITE(119703), t188807, uint32_t(4)); }); });
(void)({ const Value t188808[] = {P14_78192, Value(74.0), Value((-28.6)), Value(4.0), listed({Value(82.0), Value(86.0), Value(89.0)})}; call(G.vent3_3396, undefined, t188808, uint32_t(5)); });
(void)({ const Value t188809[] = {P14_78192, Value(50.0), Value(21.0)}; call(G.mirror7_3376, undefined, t188809, uint32_t(3)); });
return undefined;
}
// rear 113254
Value w13279(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78294 = c[0]; 
Value D9_78295 = ({ const Value t189701[] = {G.B35_3388}; call(G.sym_3368, undefined, t189701, uint32_t(1)); });
(void)({ const Value t189702 = P14_78294; ({ const Value t189703[] = {Value(74.0), Value(29.2), Value(18.5)}; invoke(t189702, NM(513), SITE(120060), t189703, uint32_t(3)); }); });
(void)({ const Value t189704[] = {P14_78294, Value(126.0), Value(12.0), Value(29.0)}; call(G.under5_3374, undefined, t189704, uint32_t(4)); });
(void)({ const Value t189705 = P14_78294; ({ const Value t189706[] = {({ const Value t189707[] = {Value(40.0), Value(23.0), Value(10.0), Value(7.4), Value(1.4)}; call(G.box6_3371, undefined, t189707, uint32_t(5)); }), TX(2317)}; invoke(t189705, NM(154), SITE(120061), t189706, uint32_t(2)); }); });
(void)({ const Value t189708 = P14_78294; ({ const Value t189709[] = {({ const Value t189710[] = {Value(40.0), Value(23.0), Value(8.2), Value(5.6), Value(0.9)}; call(G.box6_3371, undefined, t189710, uint32_t(5)); }), TX(1408)}; invoke(t189708, NM(154), SITE(120062), t189709, uint32_t(2)); }); });
(void)({ const Value t189711 = P14_78294; ({ const Value t189712[] = {D9_78295}; invoke(t189711, NM(154), SITE(120063), t189712, uint32_t(1)); }); });
(void)({ const Value t189713[] = {P14_78294, D9_78295, Value(84.7), Value(27.0), Value(137.5)}; call(G.round11_3372, undefined, t189713, uint32_t(5)); });
(void)({ const Value t189714[] = {P14_78294, D9_78295, Value(55.0), Value(60.0), Value(64.4), TX(1339), Value(0.55)}; call(G.band4_3373, undefined, t189714, uint32_t(7)); });
(void)({ const Value t189715[] = {P14_78294, D9_78295, Value(33.0), Value(41.0), Value(55.0), TX(1400), Value(0.32)}; call(G.band4_3373, undefined, t189715, uint32_t(7)); });
(void)({ const Value t189716[] = {P14_78294, D9_78295, Value(27.0), Value(32.0), Value(36.0), TX(1339), Value(0.22)}; call(G.band4_3373, undefined, t189716, uint32_t(7)); });
Value W6_78296 = TX(10469);
(void)({ const Value t189717[] = {P14_78294, W6_78296, TX(10470), Value(102.0), Value(129.0), listed({listed({Value(33.0), Value(108.4), Value(21.0), Value(12.0)}), listed({Value(33.0), Value(119.6), Value(20.0), Value(9.6)})})}; call(G.pane6_3375, undefined, t189717, uint32_t(6)); });
(void)({ const Value t189718 = P14_78294; ({ const Value t189719[] = {W6_78296, Value(0.45), TX(2299), Value(0.7)}; invoke(t189718, NM(156), SITE(120064), t189719, uint32_t(4)); }); });
(void)({ const Value t189720 = P14_78294; ({ const Value t189721[] = {({ const Value t189722[] = {Value((-3.0)), Value(102.8), Value(2.4), Value(2.0)}; call(G.ell_3370, undefined, t189722, uint32_t(4)); }), TX(1408)}; invoke(t189720, NM(154), SITE(120065), t189721, uint32_t(2)); }); });
(void)({ const Value t189723 = P14_78294; ({ const Value t189724[] = {TX(10471), Value(1.2), TX(1408), Value(1.0)}; invoke(t189723, NM(156), SITE(120066), t189724, uint32_t(4)); }); });
(void)({ const Value t189725 = P14_78294; ({ const Value t189726[] = {TX(10472), Value(0.8), TX(1408), Value(1.0)}; invoke(t189725, NM(156), SITE(120067), t189726, uint32_t(4)); }); });
Value S37_78297 = TX(10473);
(void)({ const Value t189727 = P14_78294; ({ const Value t189728[] = {S37_78297}; invoke(t189727, NM(154), SITE(120068), t189728, uint32_t(1)); }); });
(void)({ const Value t189729 = P14_78294; ({ const Value t189730[] = {S37_78297, Value(126.0), Value(134.6), listed({listed({Value(0.0), TX(1621), Value(0.4)}), listed({Value(0.4), TX(1400), Value(0.15)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t189729, NM(192), SITE(120069), t189730, uint32_t(4)); }); });
(void)({ const Value t189731 = P14_78294; ({ const Value t189732[] = {TX(10474), Value(0.5), TX(2299), Value(0.85)}; invoke(t189731, NM(156), SITE(120070), t189732, uint32_t(4)); }); });
(void)({ const Value t189733 = P14_78294; ({ const Value t189734[] = {TX(1405), TX(10475), TX(8024)}; invoke(t189733, NM(217), SITE(120071), t189734, uint32_t(3)); }); });
(void)({ const Value t189735 = P14_78294; ({ const Value t189736[] = {TX(10476), Value(0.55), TX(2299), Value(0.85)}; invoke(t189735, NM(1709), SITE(120072), t189736, uint32_t(4)); }); });
(void)({ const Value t189737 = P14_78294; ({ const Value t189738[] = {TX(10477), Value(94.0), Value(99.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.45)})})}; invoke(t189737, NM(1710), SITE(120073), t189738, uint32_t(4)); }); });
Value H5_78298 = TX(10478);
(void)({ const Value t189739 = P14_78294; ({ const Value t189740[] = {H5_78298, TX(2304)}; invoke(t189739, NM(154), SITE(120074), t189740, uint32_t(2)); }); });
(void)({ const Value t189741 = P14_78294; ({ const Value t189742[] = {H5_78298, Value(68.0), Value(92.4), listed({listed({Value(0.0), TX(2318), Value(0.5)}), listed({Value(0.3), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1408), Value(0.85)})})}; invoke(t189741, NM(192), SITE(120075), t189742, uint32_t(4)); }); });
(void)({ const Value t189743 = P14_78294; ({ const Value t189744[] = {H5_78298, Value(0.5), TX(2299), Value(0.7)}; invoke(t189743, NM(156), SITE(120076), t189744, uint32_t(4)); }); });
(void)({ const Value t189745 = P14_78294; ({ const Value t189746[] = {Value(0.0), Value(80.6), Value(52.0), Value(11.0)}; invoke(t189745, NM(542), SITE(120077), t189746, uint32_t(4)); }); });
(void)({ const Value t189747 = P14_78294; ({ const Value t189748[] = {({ const Value t189749[] = {Value(0.0), Value(71.0), Value(18.0), Value(2.6), Value(0.8)}; call(G.box6_3371, undefined, t189749, uint32_t(5)); }), TX(1408)}; invoke(t189747, NM(154), SITE(120078), t189748, uint32_t(2)); }); });
Value L2_78299 = TX(10479);
(void)({ const Value t189750 = P14_78294; ({ const Value t189751[] = {L2_78299, TX(1408)}; invoke(t189750, NM(169), SITE(120079), t189751, uint32_t(2)); }); });
(void)({ const Value t189752 = P14_78294; ({ const Value t189753[] = {TX(23), TX(10480), listed({Value(156.0), Value(22.0), Value(24.0)})}; invoke(t189752, NM(217), SITE(120080), t189753, uint32_t(3)); }); });
(void)({ const Value t189754 = P14_78294; ({ const Value t189755[] = {TX(1711), TX(10481), listed({Value(200.0), Value(100.0), Value(30.0)})}; invoke(t189754, NM(217), SITE(120081), t189755, uint32_t(3)); }); });
(void)({ const Value t189756 = P14_78294; ({ const Value t189757[] = {TX(2329), TX(10482), listed({Value(196.0), Value(196.0), Value(190.0)})}; invoke(t189756, NM(217), SITE(120082), t189757, uint32_t(3)); }); });
for (Walk t189758(listed({Value(69.6), Value(72.2), Value(85.0), Value(87.6), Value(90.2), Value(92.8), Value(95.4)})); t189758.next();) { Value y_78301 = t189758.now();
(void)({ const Value t189759 = P14_78294; ({ const Value t189760[] = {glue({TX(10483), y_78301, TX(2296), Value(Jmin(76.0, (76.6 - (Jpow(Jmax(0.0, (num(y_78301) - 74.0)), 1.6) * 0.072)))), TX(25), y_78301}), Value(0.25), TX(8024), Value(0.55)}; invoke(t189759, NM(1709), SITE(120083), t189760, uint32_t(4)); }); });
}
(void)({ const Value t189761 = P14_78294; ({ const Value t189762[] = {L2_78299, Value(0.45), TX(2299), Value(0.8)}; invoke(t189761, NM(1709), SITE(120084), t189762, uint32_t(4)); }); });
(void)({ const Value t189763 = P14_78294; ({ const Value t189764[] = {TX(10484), Value(0.5), TX(2299), Value(0.7)}; invoke(t189763, NM(1709), SITE(120085), t189764, uint32_t(4)); }); });
Value K_78300 = TX(10485);
(void)({ const Value t189765 = P14_78294; ({ const Value t189766[] = {K_78300, TX(2304)}; invoke(t189765, NM(169), SITE(120086), t189766, uint32_t(2)); }); });
(void)({ const Value t189767 = P14_78294; ({ const Value t189768[] = {K_78300, Value(49.6), Value(55.6), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t189767, NM(1710), SITE(120087), t189768, uint32_t(4)); }); });
(void)({ const Value t189769 = P14_78294; ({ const Value t189770[] = {K_78300, Value(0.4), TX(2299), Value(0.7)}; invoke(t189769, NM(1709), SITE(120088), t189770, uint32_t(4)); }); });
return undefined;
}
// function 113921
Value w13309(const Call& c) { (void)c;     const Value t190839 = listOf(c[0]); Value x_78479 = element(t190839, 0.0); Value y_78480 = element(t190839, 1.0); 
return listed({x_78479, y_78480});
}
// bonnet 116312
Value w13410(const Call& c) { (void)c;     Value P14_79119 = c[0]; 
Value N8_79120 = TX(11536); Value T4_79121 = ({ const Value t194983 = N8_79120; ({ const Value t194984[] = {Value(0.0), ({ const Value t194985 = N8_79120; ({ const Value t194986[] = {TX(11537)}; invoke(t194985, NM(328), SITE(122120), t194986, uint32_t(1)); }); })}; invoke(t194983, NM(187), SITE(122121), t194984, uint32_t(2)); }); });
(void)({ const Value t194987 = P14_79119; ({ const Value t194988[] = {N8_79120, Value((-21.0)), Value((-7.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.55), TX(1430)}), listed({Value(1.0), TX(1339)})})}; invoke(t194987, NM(192), SITE(122122), t194988, uint32_t(4)); }); });
(void)({ const Value t194989 = P14_79119; ({ const Value t194990[] = {T4_79121, Value(0.4), TX(2299), Value(0.6)}; invoke(t194989, NM(156), SITE(122123), t194990, uint32_t(4)); }); });
(void)({ const Value t194991 = P14_79119; ({ const Value t194992[] = {TX(11538), Value((-20.0)), Value((-7.0)), listed({listed({Value(0.0), TX(1339), Value(0.05)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t194991, NM(192), SITE(122124), t194992, uint32_t(4)); }); });
(void)({ const Value t194993 = P14_79119; ({ const Value t194994[] = {TX(11539), Value(0.8), TX(1400), Value(0.4)}; invoke(t194993, NM(156), SITE(122125), t194994, uint32_t(4)); }); });
for (Walk t194995(listed({listed({Value(0.0), Value(1.0)}), listed({Value(54.0), Value((-1.0))})})); t194995.next();) { const Value t194996 = listOf(t194995.now()); Value a2_79122 = element(t194996, 0.0); Value b_79123 = element(t194996, 1.0);
{ double i_79124 = 0.0;
for (; (i_79124 < 5.0); (i_79124 = (i_79124 + 1.0))) {
(void)({ const Value t194998 = P14_79119; ({ const Value t194999[] = {glue({TX(2295), Value((num(a2_79122) - (6.0 * num(b_79123)))), TX(25), Value(((-12.4) - (i_79124 * 0.7))), TX(2296), add(a2_79122, Value((9.0 * num(b_79123)))), TX(25), Value(((-12.6) - (i_79124 * 0.7)))}), Value(0.35), TX(1400), Value(0.85)}; invoke(t194998, NM(156), SITE(122126), t194999, uint32_t(4)); }); });
} }
}
for (Walk t195000(listed({Value((-6.0)), Value(24.0), Value(54.0)})); t195000.next();) { Value x_79125 = t195000.now();
(void)({ const Value t195001 = P14_79119; ({ const Value t195002[] = {glue({TX(2295), x_79125, TX(11540), Value((num(x_79125) - 19.0)), TX(11541)}), Value(0.7), TX(2336), Value(0.95)}; invoke(t195001, NM(156), SITE(122127), t195002, uint32_t(4)); }); });
}
return undefined;
}
// bonnet 117471
Value w13444(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79436 = c[0]; 
Value d_79437 = ({ const Value t197033[] = {TX(11931)}; call(G.shut_3318, undefined, t197033, uint32_t(1)); });
(void)({ const Value t197034 = P14_79436; ({ const Value t197035[] = {d_79437}; invoke(t197034, NM(154), SITE(122915), t197035, uint32_t(1)); }); });
(void)({ const Value t197036 = P14_79436; ({ const Value t197037[] = {d_79437, Value((-34.0)), Value((-14.0)), listed({listed({Value(0.0), TX(1400), Value(0.5)}), listed({Value(0.5), TX(1339), Value(0.06)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t197036, NM(192), SITE(122916), t197037, uint32_t(4)); }); });
for (Walk t197038(listed({listed({Value((-8.0)), Value(18.0), Value((-2.0)), Value(15.0)}), listed({Value(30.0), Value(56.0), Value(33.0), Value(50.0)})})); t197038.next();) { const Value t197039 = listOf(t197038.now()); Value a2_79438 = element(t197039, 0.0); Value b_79439 = element(t197039, 1.0); Value c2_79440 = element(t197039, 2.0); Value e_79441 = element(t197039, 3.0);
{
(void)({ const Value t197040 = P14_79436; ({ const Value t197041[] = {({ const Value t197042[] = {glue({a2_79438, TX(11932), b_79439, TX(11933), e_79441, TX(11934), c2_79440, TX(11935)})}; call(G.shut_3318, undefined, t197042, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t197040, NM(154), SITE(122917), t197041, uint32_t(2)); }); });
(void)({ const Value t197043 = P14_79436; ({ const Value t197044[] = {glue({TX(2295), add(a2_79438, Value(2.0)), TX(11936), Value((num(b_79439) - 1.0)), TX(11937), add(a2_79438, Value(3.0)), TX(11938), Value((num(b_79439) - 2.0)), TX(11939)}), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t197043, NM(156), SITE(122918), t197044, uint32_t(4)); }); });
}
}
(void)({ const Value t197045 = P14_79436; ({ const Value t197046[] = {({ const Value t197047[] = {TX(11940)}; call(G.run4_3319, undefined, t197047, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.5)}; invoke(t197045, NM(156), SITE(122919), t197046, uint32_t(4)); }); });
(void)({ const Value t197048 = P14_79436; ({ const Value t197049[] = {({ const Value t197050[] = {Value((-36.0)), Value((-14.7)), Value(5.0), Value(0.7)}; call(G.ov2_3320, undefined, t197050, uint32_t(4)); }), TX(1551), Value(0.3)}; invoke(t197048, NM(154), SITE(122920), t197049, uint32_t(3)); }); });
(void)({ const Value t197051 = P14_79436; ({ const Value t197052[] = {({ const Value t197053[] = {Value(87.0), Value((-14.7)), Value(5.0), Value(0.7)}; call(G.ov2_3320, undefined, t197053, uint32_t(4)); }), TX(1551), Value(0.3)}; invoke(t197051, NM(154), SITE(122921), t197052, uint32_t(3)); }); });
return undefined;
}
// bonnet 117818
Value w13460(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79487 = c[0]; 
(void)({ const Value t197744[] = {P14_79487, get(get(P14_79487, NM(80), SITE(123159)), NM(1025), SITE(123160)), Value(function(w13461, "", 0, {P14_79487}, 2))}; call(G.dress5_3326, undefined, t197744, uint32_t(3)); });
return undefined;
}
// front 118311
Value w13475(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79600 = c[0]; 
(void)({ const Value t198740 = P14_79600; ({ const Value t198741[] = {({ const Value t198742[] = {Value((-62.0)), Value(16.0), Value(124.0), Value(24.0)}; call(G.box5_3321, undefined, t198742, uint32_t(4)); }), TX(1408)}; invoke(t198740, NM(154), SITE(123487), t198741, uint32_t(2)); }); });
(void)({ const Value t198743 = P14_79600; ({ const Value t198744[] = {Value(76.8), Value(30.3), Value(22.5)}; invoke(t198743, NM(513), SITE(123488), t198744, uint32_t(3)); }); });
(void)({ const Value t198745[] = {P14_79600, ({ const Value t198746[] = {G.E52f_3467}; call(G.half2_3316, undefined, t198746, uint32_t(1)); }), Value(200.0), Value(15.0), Value(107.0), Value(74.0)}; call(G.paint2_3323, undefined, t198745, uint32_t(6)); });
(void)({ const Value t198747[] = {P14_79600, ({ const Value t198748[] = {TX(12250)}; call(G.half2_3316, undefined, t198748, uint32_t(1)); }), ({ const Value t198749[] = {TX(12251)}; call(G.half2_3316, undefined, t198749, uint32_t(1)); }), Value(79.0), Value(105.0)}; call(G.pane5_3325, undefined, t198747, uint32_t(5)); });
for (Walk t198750(listed({Value(33.0), Value((-33.0))})); t198750.next();) { Value x_79606 = t198750.now();
(void)({ const Value t198751 = P14_79600; ({ const Value t198752[] = {({ const Value t198753[] = {glue({Value((num(x_79606) - 10.0)), TX(12252), Value((num(x_79606) - 9.0)), TX(11087), Value((num(x_79606) - 5.0)), TX(12253), add(x_79606, Value(5.0)), TX(12253), add(x_79606, Value(9.0)), TX(11087), add(x_79606, Value(10.0)), TX(12254)})}; call(G.shut_3318, undefined, t198753, uint32_t(1)); }), listed({Value(126.0), Value(108.0), Value(80.0)}), Value(0.5)}; invoke(t198751, NM(154), SITE(123489), t198752, uint32_t(3)); }); });
}
(void)({ const Value t198754 = P14_79600; ({ const Value t198755[] = {({ const Value t198756[] = {Value((-9.0)), Value(97.6), Value(18.0), Value(4.2), Value(1.6)}; call(G.box5_3321, undefined, t198756, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t198754, NM(154), SITE(123490), t198755, uint32_t(3)); }); });
(void)({ const Value t198757 = P14_79600; ({ const Value t198758[] = {({ const Value t198759[] = {TX(12255)}; call(G.run4_3319, undefined, t198759, uint32_t(1)); }), Value(1.3), TX(1408), Value(0.95)}; invoke(t198757, NM(156), SITE(123491), t198758, uint32_t(4)); }); });
(void)({ const Value t198760 = P14_79600; ({ const Value t198761[] = {({ const Value t198762[] = {TX(12256)}; call(G.run4_3319, undefined, t198762, uint32_t(1)); }), Value(0.9), TX(1408), Value(0.95)}; invoke(t198760, NM(156), SITE(123492), t198761, uint32_t(4)); }); });
(void)({ const Value t198763 = P14_79600; ({ const Value t198764[] = {({ const Value t198765[] = {TX(12257)}; call(G.half2_3316, undefined, t198765, uint32_t(1)); }), Value(42.0), Value(79.0), listed({listed({Value(0.0), TX(1339), Value(0.05)}), listed({Value(0.5), TX(1339), Value(0.26)}), listed({Value(1.0), TX(1339), Value(0.46)})})}; invoke(t198763, NM(192), SITE(123493), t198764, uint32_t(4)); }); });
(void)({ const Value t198766 = P14_79600; ({ const Value t198767[] = {({ const Value t198768[] = {TX(12258)}; call(G.half2_3316, undefined, t198768, uint32_t(1)); }), Value(43.0), Value(78.6), listed({listed({Value(0.0), TX(1400), Value(0.02)}), listed({Value(1.0), TX(1400), Value(0.16)})})}; invoke(t198766, NM(192), SITE(123494), t198767, uint32_t(4)); }); });
(void)({ const Value t198769 = P14_79600; ({ const Value t198770[] = {({ const Value t198771[] = {TX(12259)}; call(G.run4_3319, undefined, t198771, uint32_t(1)); }), Value(0.6), TX(2299), Value(0.6)}; invoke(t198769, NM(1709), SITE(123495), t198770, uint32_t(4)); }); });
(void)({ const Value t198772 = P14_79600; ({ const Value t198773[] = {({ const Value t198774[] = {TX(12260)}; call(G.shut_3318, undefined, t198774, uint32_t(1)); }), Value(43.0), Value(78.0), listed({listed({Value(0.0), TX(1339), Value(0.4)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t198772, NM(1710), SITE(123496), t198773, uint32_t(4)); }); });
(void)({ const Value t198775 = P14_79600; ({ const Value t198776[] = {({ const Value t198777[] = {TX(12261)}; call(G.run4_3319, undefined, t198777, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t198775, NM(1709), SITE(123497), t198776, uint32_t(4)); }); });
(void)({ const Value t198778 = P14_79600; ({ const Value t198779[] = {({ const Value t198780[] = {TX(12262)}; call(G.run4_3319, undefined, t198780, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t198778, NM(156), SITE(123498), t198779, uint32_t(4)); }); });
Value D9_79601 = ({ const Value t198781[] = {TX(12263)}; call(G.shut_3318, undefined, t198781, uint32_t(1)); });
if (truthy(({ const Value t198782[] = {P14_79600}; call(G.LIT4_3331, undefined, t198782, uint32_t(1)); }))) {
{
(void)({ const Value t198783 = P14_79600; ({ const Value t198784[] = {D9_79601, TX(1408)}; invoke(t198783, NM(169), SITE(123499), t198784, uint32_t(2)); }); });
(void)({ const Value t198785 = P14_79600; ({ const Value t198786[] = {({ const Value t198787[] = {TX(12264)}; call(G.shut_3318, undefined, t198787, uint32_t(1)); })}; invoke(t198785, NM(169), SITE(123500), t198786, uint32_t(1)); }); });
(void)({ const Value t198788 = P14_79600; ({ const Value t198789[] = {({ const Value t198790[] = {TX(12264)}; call(G.shut_3318, undefined, t198790, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.8)}; invoke(t198788, NM(1709), SITE(123501), t198789, uint32_t(4)); }); });
(void)({ const Value t198791 = P14_79600; ({ const Value t198792[] = {({ const Value t198793[] = {TX(12265)}; call(G.shut_3318, undefined, t198793, uint32_t(1)); }), TX(1408)}; invoke(t198791, NM(169), SITE(123502), t198792, uint32_t(2)); }); });
for (Walk t198794(listed({Value(56.6), Value(72.0)})); t198794.next();) { Value x_79607 = t198794.now();
{
(void)({ const Value t198795 = P14_79600; ({ const Value t198796[] = {({ const Value t198797[] = {x_79607, Value(73.2), Value(5.0)}; call(G.ov2_3320, undefined, t198797, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t198795, NM(169), SITE(123503), t198796, uint32_t(2)); }); });
(void)({ const Value t198798 = P14_79600; ({ const Value t198799[] = {TX(166), ({ const Value t198800[] = {x_79607, Value(73.2), Value(4.3)}; call(G.ov2_3320, undefined, t198800, uint32_t(3)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t198798, NM(217), SITE(123504), t198799, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t198801 = P14_79600; ({ const Value t198802[] = {D9_79601, Value(0.45), TX(2299), Value(0.85)}; invoke(t198801, NM(1709), SITE(123505), t198802, uint32_t(4)); }); });
(void)({ const Value t198803 = P14_79600; ({ const Value t198804[] = {D9_79601, Value(56.0), Value(67.0), listed({listed({Value(0.0), TX(1339), Value(0.02)}), listed({Value(1.0), TX(1339), Value(0.3)})})}; invoke(t198803, NM(1710), SITE(123506), t198804, uint32_t(4)); }); });
}
}
Value L2_79602 = ({ const Value t198805[] = {TX(12266)}; call(G.shut_3318, undefined, t198805, uint32_t(1)); });
(void)({ const Value t198806 = P14_79600; ({ const Value t198807[] = {L2_79602, TX(1408)}; invoke(t198806, NM(169), SITE(123507), t198807, uint32_t(2)); }); });
Value G14_79603 = ({ const Value t198808[] = {TX(12267)}; call(G.shut_3318, undefined, t198808, uint32_t(1)); });
(void)({ const Value t198809 = P14_79600; ({ const Value t198810[] = {G14_79603, listed({Value(176.0), Value(184.0), Value(187.0)})}; invoke(t198809, NM(169), SITE(123508), t198810, uint32_t(2)); }); });
(void)({ const Value t198811 = P14_79600; ({ const Value t198812[] = {TX(8000), ({ const Value t198813[] = {TX(12268)}; call(G.shut_3318, undefined, t198813, uint32_t(1)); }), listed({Value(204.0), Value(211.0), Value(214.0)})}; invoke(t198811, NM(217), SITE(123509), t198812, uint32_t(3)); }); });
(void)({ const Value t198814 = P14_79600; ({ const Value t198815[] = {TX(1711), ({ const Value t198816[] = {TX(12269)}; call(G.shut_3318, undefined, t198816, uint32_t(1)); }), listed({Value(206.0), Value(156.0), Value(112.0)})}; invoke(t198814, NM(217), SITE(123510), t198815, uint32_t(3)); }); });
{ double x_79608 = 53.0;
for (; (x_79608 < 80.0); (void)(x_79608 = (x_79608 + 2.2))) {
(void)({ const Value t198818 = P14_79600; ({ const Value t198819[] = {glue({TX(2295), Value(x_79608), TX(12270)}), Value(0.22), TX(1408), Value(0.25)}; invoke(t198818, NM(1709), SITE(123511), t198819, uint32_t(4)); }); });
} }
(void)({ const Value t198820 = P14_79600; ({ const Value t198821[] = {G14_79603, Value(46.0), Value(53.4), listed({listed({Value(0.0), TX(1408), Value(0.1)}), listed({Value(0.6), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.35)})})}; invoke(t198820, NM(1710), SITE(123512), t198821, uint32_t(4)); }); });
Value N8_79604 = ({ const Value t198822[] = {TX(12271)}; call(G.half2_3316, undefined, t198822, uint32_t(1)); });
(void)({ const Value t198823 = P14_79600; ({ const Value t198824[] = {N8_79604, Value(31.0), Value(43.0), listed({listed({Value(0.0), TX(1400), Value(0.4)}), listed({Value(0.45), TX(1339), Value(0.0)}), listed({Value(0.85), TX(1339), Value(0.35)}), listed({Value(1.0), TX(1339), Value(0.55)})})}; invoke(t198823, NM(192), SITE(123513), t198824, uint32_t(4)); }); });
(void)({ const Value t198825 = P14_79600; ({ const Value t198826[] = {({ const Value t198827[] = {TX(12272)}; call(G.half2_3316, undefined, t198827, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t198825, NM(156), SITE(123514), t198826, uint32_t(4)); }); });
(void)({ const Value t198828 = P14_79600; ({ const Value t198829[] = {({ const Value t198830[] = {TX(12273)}; call(G.half2_3316, undefined, t198830, uint32_t(1)); }), TX(1621)}; invoke(t198828, NM(154), SITE(123515), t198829, uint32_t(2)); }); });
(void)({ const Value t198831 = P14_79600; ({ const Value t198832[] = {({ const Value t198833[] = {TX(12273)}; call(G.half2_3316, undefined, t198833, uint32_t(1)); }), Value(23.0), Value(31.0), listed({listed({Value(0.0), TX(1408), Value(0.2)}), listed({Value(1.0), TX(1408), Value(0.55)})})}; invoke(t198831, NM(192), SITE(123516), t198832, uint32_t(4)); }); });
(void)({ const Value t198834 = P14_79600; ({ const Value t198835[] = {({ const Value t198836[] = {Value(5.0), Value(24.6), Value(27.0), Value(4.8), Value(1.0)}; call(G.box5_3321, undefined, t198836, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t198834, NM(169), SITE(123517), t198835, uint32_t(2)); }); });
{ double x_79609 = 7.0;
for (; (x_79609 < 31.0); (void)(x_79609 = (x_79609 + 2.0))) {
(void)({ const Value t198838 = P14_79600; ({ const Value t198839[] = {glue({TX(2295), Value(x_79609), TX(12274)}), Value(0.25), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}; invoke(t198838, NM(1709), SITE(123518), t198839, uint32_t(4)); }); });
} }
(void)({ const Value t198840 = P14_79600; ({ const Value t198841[] = {({ const Value t198842[] = {Value(5.0), Value(24.6), Value(27.0), Value(4.8), Value(1.0)}; call(G.box5_3321, undefined, t198842, uint32_t(5)); }), Value(0.5), TX(1430), Value(0.7)}; invoke(t198840, NM(1709), SITE(123519), t198841, uint32_t(4)); }); });
(void)({ const Value t198843 = P14_79600; ({ const Value t198844[] = {({ const Value t198845[] = {Value(40.0), Value(24.6), Value(14.0), Value(4.8), Value(0.8)}; call(G.box5_3321, undefined, t198845, uint32_t(5)); }), listed({Value(40.0), Value(44.0), Value(47.0)})}; invoke(t198843, NM(169), SITE(123520), t198844, uint32_t(2)); }); });
(void)({ const Value t198846 = P14_79600; ({ const Value t198847[] = {TX(1588), ({ const Value t198848[] = {Value(41.0), Value(25.4), Value(12.0), Value(3.4), Value(0.6)}; call(G.box5_3321, undefined, t198848, uint32_t(5)); }), listed({Value(190.0), Value(198.0), Value(202.0)})}; invoke(t198846, NM(217), SITE(123521), t198847, uint32_t(3)); }); });
Value lip_79605 = ({ const Value t198849[] = {TX(12275)}; call(G.half2_3316, undefined, t198849, uint32_t(1)); });
(void)({ const Value t198850 = P14_79600; ({ const Value t198851[] = {lip_79605}; invoke(t198850, NM(154), SITE(123522), t198851, uint32_t(1)); }); });
(void)({ const Value t198852 = P14_79600; ({ const Value t198853[] = {lip_79605, Value(15.0), Value(23.6), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(0.6), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t198852, NM(192), SITE(123523), t198853, uint32_t(4)); }); });
(void)({ const Value t198854 = P14_79600; ({ const Value t198855[] = {({ const Value t198856[] = {TX(12276)}; call(G.half2_3316, undefined, t198856, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t198854, NM(156), SITE(123524), t198855, uint32_t(4)); }); });
(void)({ const Value t198857 = P14_79600; ({ const Value t198858[] = {Value(0.0), Value(36.8), Value(36.0), Value(9.0)}; invoke(t198857, NM(542), SITE(123525), t198858, uint32_t(4)); }); });
(void)({ const Value t198859 = P14_79600; ({ const Value t198860[] = {({ const Value t198861[] = {TX(12277)}; call(G.shut_3318, undefined, t198861, uint32_t(1)); }), Value(24.0), Value(69.0), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.7), TX(1339), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.45)})})}; invoke(t198859, NM(1710), SITE(123526), t198860, uint32_t(4)); }); });
(void)({ const Value t198862 = P14_79600; ({ const Value t198863[] = {({ const Value t198864[] = {TX(12278)}; call(G.run4_3319, undefined, t198864, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.5)}; invoke(t198862, NM(1709), SITE(123527), t198863, uint32_t(4)); }); });
return undefined;
}
// at 119964
Value w13599(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_80296 = c[0]; 
if (truthy(({ const Value t201573 = get(q2_80296, NM(2869), SITE(124382)); !truthy(t201573) ? t201573 : Value(({ Value t201572 = element(get(q2_80296, NM(2869), SITE(124383)), 0.0); !equal(t201572, get(self, NM(2331), SITE(124384))); })); }))) {
{
(void)({ const Value t201574 = element(get(q2_80296, NM(2869), SITE(124385)), 0.0); set(self, NM(2331), t201574, SITE(124386)); t201574; });
(void)({ const Value t201575 = get(self, NM(1405), SITE(124387)); ({ const Value t201576[] = {element(get(q2_80296, NM(2869), SITE(124388)), 1.0)}; invoke(t201575, NM(2869), SITE(124389), t201576, uint32_t(1)); }); });
(void)({ Value t201578; t201578 = ({ const Value t201579 = get(self, NM(2108), SITE(124390)); if (t201579.none()) goto L201577; invoke(t201579, NM(881), SITE(124391), nullptr, uint32_t(0)); }); L201577: t201578; });
(void)({ const Value t201580 = null; set(self, NM(2108), t201580, SITE(124392)); t201580; });
(void)({ const Value t201581 = construct(global(NM(369), SITE(124393)), nullptr, uint32_t(0)); set(self, NM(2288), t201581, SITE(124394)); t201581; });
}
}
(void)({ const Value t201582 = q2_80296; set(self, NM(524), t201582, SITE(124395)); t201582; });
if (truthy(({ const Value t201583 = get(q2_80296, NM(91), SITE(124396)); !truthy(t201583) ? t201583 : Value(!truthy(get(self, NM(1115), SITE(124397)))); }))) {
(void)({ const Value t201584 = self; ({ const Value t201585[] = {q2_80296}; invoke(t201584, NM(465), SITE(124398), t201585, uint32_t(1)); }); });
}
return undefined;
}
// function 120292
Value w13634(const Call& c) { (void)c;   const Value o_80394 = c.fn->held_()[0];  Value p_80396 = c[0]; 
Value m3_80397 = ({ const Value t202046 = o_80394; ({ const Value t202047[] = {get(p_80396, NM(1659), SITE(124920))}; invoke(t202046, NM(147), SITE(124921), t202047, uint32_t(1)); }); }); Value t_80398 = ({ const Value t202048 = o_80394; ({ const Value t202049[] = {get(p_80396, NM(1283), SITE(124922))}; invoke(t202048, NM(147), SITE(124923), t202049, uint32_t(1)); }); });
(void)({ const Value t202050 = o_80394; ({ const Value t202051[] = {get(p_80396, NM(1659), SITE(124924))}; invoke(t202050, NM(471), SITE(124925), t202051, uint32_t(1)); }); });
(void)({ const Value t202052 = o_80394; ({ const Value t202053[] = {get(p_80396, NM(1283), SITE(124926))}; invoke(t202052, NM(471), SITE(124927), t202053, uint32_t(1)); }); });
return ({ Obj* t202054 = object(3); copyInto(t202054, p_80396); t202054->put(NM(1659), m3_80397); t202054->put(NM(1283), t_80398); Value{t202054}; });
}
// function 120398
Value w13638(const Call& c) { (void)c;     Value q2_80419 = c[0]; 
return element(q2_80419, 0.0);
}
// mixc8 120574
Value w13664(const Call& c) { Globals& G = *now_; (void)c;     Value a2_80524 = c[0]; Value b_80525 = c[1]; Value t_80526 = c[2]; 
return listed({({ const Value t202354[] = {element(a2_80524, 0.0), element(b_80525, 0.0), t_80526}; call(G.mix_26, undefined, t202354, uint32_t(3)); }), ({ const Value t202355[] = {element(a2_80524, 1.0), element(b_80525, 1.0), t_80526}; call(G.mix_26, undefined, t202355, uint32_t(3)); }), ({ const Value t202356[] = {element(a2_80524, 2.0), element(b_80525, 2.0), t_80526}; call(G.mix_26, undefined, t202356, uint32_t(3)); })});
}
// constructor 121175
Value w13723(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t203295 = construct(global(NM(369), SITE(125879)), nullptr, uint32_t(0)); set(self, NM(156), t203295, SITE(125880)); t203295; });
(void)({ const Value t203296 = null; set(self, NM(6), t203296, SITE(125881)); t203296; });
(void)({ const double t203297 = 0.0; set(self, NM(94), Value(t203297), SITE(125882)); t203297; });
return self;
}
// glow 121774
Value w13764(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_81235 = c[0]; Value K_81236 = c[1]; Value L2_81237 = c[2]; Value time_81238 = c[3]; 
Value e_81239 = get(A3_81235, NM(772), SITE(126730)); double far6_81240 = Jmax(30.0, num(get(get(K_81236, NM(91), SITE(126731)), NM(157), SITE(126732)))); Value dark4_81241 = get(L2_81237, NM(179), SITE(126733));
for (Walk t204139((truthy(({ const Value t204141 = get(self, NM(815), SITE(126737)); !truthy(t204141) ? t204141 : get(A3_81235, NM(3066), SITE(126738)); })) ? ({ Arr* t204140 = array(2); spread(t204140, get(self, NM(156), SITE(126734))); t204140->push(get(self, NM(815), SITE(126735))); Value{t204140}; }) : get(self, NM(156), SITE(126736)))); t204139.next();) { Value q2_81242 = t204139.now();
{
const Value t204142 = q2_81242; needObject(t204142); Value p_81243 = get(t204142, NM(571), SITE(126739)); Value o_81244 = get(t204142, NM(80), SITE(126740)); Value M6_81245 = ({ const Value t204143[] = {get(q2_81242, NM(100), SITE(126741)), get(q2_81242, NM(143), SITE(126742)), get(q2_81242, NM(516), SITE(126743))}; call(G.turnOf2_3158, undefined, t204143, uint32_t(3)); }); Value P14_81246 = Value(function(w13765, "P14", 3, {q2_81242, M6_81245}, 2)); double dist_81247 = ({ double t204146 = ({ Value t204144 = get(q2_81242, NM(0), SITE(126744)); (num(t204144) - num(element(e_81239, 0.0))); }); Jhypot(t204146, ({ Value t204145 = get(q2_81242, NM(74), SITE(126745)); (num(t204145) - num(element(e_81239, 2.0))); })); }); double air_81248 = std::exp((((-1.2) * dist_81247) / far6_81240)); double away3_81249 = ({ double t204151 = ({ double t204148 = ({ Value t204147 = element(e_81239, 0.0); (num(t204147) - num(get(q2_81242, NM(0), SITE(126746)))); }); (t204148 * num(element(M6_81245, 8.0))); }); (t204151 + ({ double t204150 = ({ Value t204149 = element(e_81239, 2.0); (num(t204149) - num(get(q2_81242, NM(74), SITE(126747)))); }); (t204150 * num(element(M6_81245, 10.0))); })); }); double see3_81250 = (away3_81249 / Jmax(1.0, dist_81247)); Value lit6_81251 = ({ const Value t204152 = get(q2_81242, NM(206), SITE(126748)); truthy(t204152) ? t204152 : Value(0.0); }); double grow3_81252 = (1.0 + (dist_81247 * 0.006)); double vo_81253 = (truthy(o_81244) ? ({ Value t204154 = ({ const Value t204153 = get(o_81244, NM(141), SITE(126749)); truthy(t204153) ? t204153 : Value(0.0); }); (num(t204154) * num(get(A3_81235, NM(356), SITE(126750)))); }) : 0.0); Value run9_81254 = (truthy(({ const Value t204158 = get(A3_81235, NM(792), SITE(126754)); !truthy(t204158) ? t204158 : o_81244; })) ? listed({({ Value t204155 = element(get(A3_81235, NM(792), SITE(126751)), 0.0); add(t204155, Value((num(element(M6_81245, 8.0)) * vo_81253))); }), ({ Value t204156 = element(get(A3_81235, NM(792), SITE(126752)), 1.0); add(t204156, Value((num(element(M6_81245, 9.0)) * vo_81253))); }), ({ Value t204157 = element(get(A3_81235, NM(792), SITE(126753)), 2.0); add(t204157, Value((num(element(M6_81245, 10.0)) * vo_81253))); })}) : null); bool last3_81255 = (!truthy(o_81244) || ({ Value t204166 = get(q2_81242, NM(86), SITE(126755)); equal(t204166, Value((num(({ const Value t204165 = ({ Value t204160; t204160 = ({ const Value t204164 = ({ const Value t204163 = ({ const Value t204161 = get(get(A3_81235, NM(1698), SITE(126756)), NM(1363), SITE(126757)); ({ const Value t204162[] = {element(get(o_81244, NM(3061), SITE(126758)), 0.0)}; invoke(t204161, NM(147), SITE(126759), t204162, uint32_t(1)); }); }); if (t204163.none()) goto L204159; get(t204163, NM(506), SITE(126760)); }); if (t204164.none()) goto L204159; lengthOf(t204164, SITE(126761)); }); L204159: t204160; }); truthy(t204165) ? t204165 : Value(1.0); })) - 1.0))); }));
if (((see3_81250 > 0.05) && last3_81255)) {
{
bool br_81259 = (truthy(o_81244) ? less(get(o_81244, NM(510), SITE(126762)), Value(0.3), 1) : less(get(q2_81242, NM(510), SITE(126763)), Value(0.05), 1));
for (Walk t204167(get(p_81243, NM(525), SITE(126764))); t204167.next();) { Value l_81260 = t204167.now();
{
Value two6_81261 = get(l_81260, NM(9), SITE(126765));
if ((((equal(two6_81261, TX(1711)) || equal(two6_81261, TX(2329))) || equal(two6_81261, TX(166))) || equal(two6_81261, TX(1475)))) {
continue;
}
double a2_81262 = (({ double t204168 = ((br_81259 && !equal(two6_81261, TX(142))) ? 0.85 : (((less(lit6_81251, Value(0.1), 1) && !equal(two6_81261, TX(4490))) && !equal(two6_81261, TX(1405))) ? 0.3 : 0.0)); (t204168 * (0.25 + (0.75 * num(dark4_81241)))); }) * air_81248);
if ((a2_81262 > 0.02)) {
{
bool mid6_81263 = equal(two6_81261, TX(1405)); Value r_81264 = (mid6_81263 ? Value(0.06) : ({ const Value t204169[] = {get(l_81260, NM(97), SITE(126766)), Value(0.05), Value(0.22)}; call(G.clamp_25, undefined, t204169, uint32_t(3)); }));
(void)({ const Value t204170 = self; ({ const Value t204171[] = {A3_81235, P14_81246, l_81260, Value(((num(get(p_81243, NM(11), SITE(126767))) / 2.0) + 0.04)), Value(((num(r_81264) * (br_81259 ? 3.4 : 2.4)) * grow3_81252)), G.RED14_3569, Value((mid6_81263 ? (a2_81262 * 0.7) : a2_81262)), run9_81254}; invoke(t204170, NM(2553), SITE(126768), t204171, uint32_t(8)); }); });
if ((br_81259 && !mid6_81263)) {
(void)({ const Value t204172 = self; ({ const Value t204173[] = {A3_81235, P14_81246, l_81260, Value(((num(get(p_81243, NM(11), SITE(126769))) / 2.0) + 0.05)), Value(((num(r_81264) * 1.7) * grow3_81252)), G.HOT2_3568, Value(a2_81262)}; invoke(t204172, NM(2553), SITE(126770), t204173, uint32_t(7)); }); });
}
}
}
}
}
}
}
if ((((last3_81255 && (see3_81250 > 0.0)) && less(dark4_81241, Value(0.1), 1)) && (dist_81247 < 60.0))) {
{
bool br_81265 = (truthy(o_81244) ? less(get(o_81244, NM(510), SITE(126771)), Value(0.3), 1) : less(get(q2_81242, NM(510), SITE(126772)), Value(0.05), 1)); double a2_81266 = ((br_81265 ? 0.13 : (less(lit6_81251, Value(0.1), 1) ? 0.035 : 0.0)) * num(dark4_81241));
if ((a2_81266 > 0.02)) {
(void)({ const Value t204174 = A3_81235; ({ const Value t204175[] = {f13765(Value(0.0), Value(0.04), Value(((num(get(p_81243, NM(11), SITE(126773))) / 2.0) + 0.5)), q2_81242, M6_81245), Value(1.5), G.RED14_3569, Value(a2_81266), Value(true)}; invoke(t204174, NM(794), SITE(126774), t204175, uint32_t(5)); }); });
}
}
}
if (((see3_81250 < (-0.05)) && (!truthy(o_81244) || equal(get(q2_81242, NM(86), SITE(126775)), Value(0.0))))) {
{
Value fl_81267 = ({ const Value t204179 = ({ Value t204177; t204177 = ({ const Value t204178 = o_81244; if (t204178.none()) goto L204176; get(t204178, NM(543), SITE(126776)); }); L204176: t204177; }); !truthy(t204179) ? t204179 : Value((Jmod((num(time_81238) * 5.0), 1.0) < 0.5)); }); double a2_81268 = (({ double t204180 = (num(lit6_81251) * (0.18 + (0.82 * num(dark4_81241)))); Jmax(t204180, (truthy(fl_81267) ? 1.0 : 0.0)); }) * air_81248);
if ((a2_81268 > 0.02)) {
{
for (Walk t204181(get(p_81243, NM(330), SITE(126777))); t204181.next();) { Value l_81269 = t204181.now();
if ((equal(get(l_81269, NM(9), SITE(126778)), TX(166)) || equal(get(l_81269, NM(9), SITE(126779)), TX(1475)))) {
(void)({ const Value t204182 = self; ({ const Value t204183[] = {A3_81235, P14_81246, l_81269, Value((((-num(get(p_81243, NM(11), SITE(126780)))) / 2.0) - 0.04)), Value((({ Value t204185 = ({ const Value t204184[] = {get(l_81269, NM(97), SITE(126781)), Value(0.06), Value(0.2)}; call(G.clamp_25, undefined, t204184, uint32_t(3)); }); (num(t204185) * (truthy(fl_81267) ? 7.0 : 4.2)); }) * grow3_81252)), G.WARM22_3567, Value((0.9 * a2_81268)), run9_81254}; invoke(t204182, NM(2553), SITE(126782), t204183, uint32_t(8)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t204190 = ({ const Value t204187 = o_81244; !truthy(t204187) ? t204187 : ({ const Value t204186 = get(o_81244, NM(541), SITE(126783)); truthy(t204186) ? t204186 : get(o_81244, NM(353), SITE(126784)); }); }); !truthy(t204190) ? t204190 : ({ const Value t204189 = get(o_81244, NM(541), SITE(126785)); truthy(t204189) ? t204189 : Value((Jmod(num(add(time_81238, Value((num(({ const Value t204188 = get(o_81244, NM(1), SITE(126786)); truthy(t204188) ? t204188 : Value(0.0); })) * 0.29)))), 0.76) < 0.4)); }); }))) {
{
double right_81270 = (truthy(get(o_81244, NM(541), SITE(126788))) ? 0.0 : (less(get(o_81244, NM(353), SITE(126787)), Value(0.0), 1) ? (-1.0) : 1.0)); bool back4_81271 = (see3_81250 > 0.0);
if ((back4_81271 ? last3_81255 : equal(get(q2_81242, NM(86), SITE(126789)), Value(0.0)))) {
for (Walk t204191((truthy(right_81270) ? listed({Value(right_81270)}) : listed({Value((-1.0)), Value(1.0)}))); t204191.next();) { Value x_81272 = t204191.now();
{
double z_81273 = (back4_81271 ? ((num(get(p_81243, NM(11), SITE(126790))) / 2.0) + 0.03) : (((-num(get(p_81243, NM(11), SITE(126791)))) / 2.0) - 0.03));
(void)({ const Value t204192 = A3_81235; ({ const Value t204193[] = {({ double t204195 = ((num(x_81272) * num(get(p_81243, NM(32), SITE(126792)))) * 0.4); f13765(Value(t204195), ({ const Value t204194[] = {Value((num(get(p_81243, NM(155), SITE(126793))) * 0.46)), Value(0.55), Value(1.0)}; call(G.clamp_25, undefined, t204194, uint32_t(3)); }), Value(z_81273), q2_81242, M6_81245); }), Value((0.17 * grow3_81252)), G.AMBER4_3570, Value((0.9 * air_81248))}; invoke(t204192, NM(794), SITE(126794), t204193, uint32_t(4)); }); });
}
}
}
}
}
if (truthy(({ const Value t204199 = ({ Value t204197; t204197 = ({ const Value t204198 = o_81244; if (t204198.none()) goto L204196; get(t204198, NM(547), SITE(126795)); }); L204196: t204197; }); !truthy(t204199) ? t204199 : Value(equal(get(q2_81242, NM(86), SITE(126796)), Value(0.0))); }))) {
{
Value b_81274 = ({ const Value t204200 = get(p_81243, NM(545), SITE(126797)); truthy(t204200) ? t204200 : listed({Value(20.0), Value(55.0), Value(((num(get(p_81243, NM(155), SITE(126798))) * 100.0) + 4.0)), Value(((num(get(p_81243, NM(155), SITE(126799))) * 100.0) + 14.0))}); }); double n3_81275 = ((Jmod((num(time_81238) * 7.0), 2.0) < 1.0) ? 1.0 : (-1.0)); bool red_81276 = (equal(get(o_81244, NM(26), SITE(126800)), TX(22)) || (equal(get(o_81244, NM(26), SITE(126801)), TX(282)) && (n3_81275 > 0.0)));
(void)({ const Value t204201 = A3_81235; ({ const Value t204202[] = {({ double t204205 = ((n3_81275 * num(({ Value t204203 = element(b_81274, 0.0); add(t204203, element(b_81274, 1.0)); }))) / 200.0); f13765(Value(t204205), Value((num(({ Value t204204 = element(b_81274, 2.0); add(t204204, element(b_81274, 3.0)); })) / 200.0)), Value(0.0), q2_81242, M6_81245); }), Value(((0.4 + (0.5 * num(dark4_81241))) * grow3_81252)), (red_81276 ? G.RED14_3569 : G.BLUE2_3571), Value((0.95 * air_81248))}; invoke(t204201, NM(794), SITE(126802), t204202, uint32_t(4)); }); });
}
}
}
}
(void)({ G.mix_26; undefined; });
(void)({ G.ease_28; undefined; });
return undefined;
}
// M5 122775
Value w13873(const Call& c) { (void)c;     Value x_81865 = c[0]; Value y_81866 = c[1]; Value r_81867 = c[2]; Value o_81868 = c[3]; 
return ({ Obj* t205927 = object(5); t205927->put(NM(107), TX(4721)); t205927->put(NM(0), x_81865); t205927->put(NM(33), y_81866); t205927->put(NM(97), r_81867); copyInto(t205927, o_81868); Value{t205927}; });
}
// on 122986
Value w13894(const Call& c) { Globals& G = *now_; (void)c;     Value p_81988 = c[0]; Value v_81989 = c[1]; Value t_81990 = c[2]; Value c2_81991 = c[3]; Value D9_81992 = c[4]; 
double n3_81993 = 40.0; double L2_81996 = (({ Value t206092 = get(v_81989, NM(28), SITE(128463)); (num(t206092) / num(get(v_81989, NM(252), SITE(128464)))); }) * n3_81993); double R3_81997 = (({ Value t206093 = get(v_81989, NM(1067), SITE(128465)); (num(t206093) / num(get(v_81989, NM(252), SITE(128466)))); }) * n3_81993);
{ double i_82001 = 0.0;
for (; (i_82001 < n3_81993); (i_82001 = (i_82001 + 1.0))) {
{
Value h4_82002 = f13896((i_82001 + 0.5));
(void)({ const Value t206095 = p_81988; ({ const Value t206096[] = {Value(f13895(i_82001, n3_81993)), Value(((-3.6) - num(h4_82002))), Value(((26.4 / n3_81993) * 0.8)), h4_82002, ((i_82001 < L2_81996) ? ((i_82001 >= R3_81997) ? TX(5120) : TX(12676)) : ((i_82001 >= R3_81997) ? TX(12677) : TX(12678)))}; invoke(t206095, NM(227), SITE(128467), t206096, uint32_t(5)); }); });
}
} }
double s2_81998 = std::ceil((num(get(v_81989, NM(252), SITE(128468))) / 8000.0));
{ double i_82003 = 0.0;
for (; ({ double t206098 = i_82003; (t206098 <= (num(get(v_81989, NM(252), SITE(128469))) / 1000.0)); }); (void)(i_82003 = (i_82003 + s2_81998))) {
(void)({ const Value t206099 = p_81988; ({ const Value t206100[] = {Value(i_82003), Value(f13895((({ double t206101 = i_82003; (t206101 / (num(get(v_81989, NM(252), SITE(128470))) / 1000.0)); }) * n3_81993), n3_81993)), Value((-2.4)), Value(1.1), (({ double t206102 = (i_82003 * 1000.0); less(Value(t206102), get(v_81989, NM(1067), SITE(128471)), 3); }) ? TX(12679) : TX(12680)), G.LEAN2_3609}; invoke(t206099, NM(2380), SITE(128472), t206100, uint32_t(6)); }); });
} }
(void)({ const Value t206103 = p_81988; ({ const Value t206104[] = {get(v_81989, NM(867), SITE(128473)), Value((-2.6)), Value(2.4), Value(5.0), TX(252), G.LEAN2_3609}; invoke(t206103, NM(2380), SITE(128474), t206104, uint32_t(6)); }); });
(void)({ const Value t206105 = p_81988; ({ const Value t206106[] = {get(G.U_107, NM(86), SITE(128475)), Value((-2.6)), Value(6.2), Value(1.2), TX(12681)}; invoke(t206105, NM(3037), SITE(128476), t206106, uint32_t(5)); }); });
(void)({ const Value t206107 = p_81988; ({ const Value t206108[] = {Value(7.4), Value((-0.6)), Value(5.6), Value(6.6), Value(0.7), (equal(get(v_81989, NM(57), SITE(128477)), TX(39)) ? TX(12682) : TX(12683))}; invoke(t206107, NM(204), SITE(128478), t206108, uint32_t(6)); }); });
(void)({ const Value t206109 = p_81988; ({ const Value t206110[] = {get(v_81989, NM(57), SITE(128479)), Value(10.2), Value(2.7), Value(4.4), TX(252), made(SHAPE(995), {Value(0.6), Value(0.16), Value(0.6)})}; invoke(t206109, NM(2380), SITE(128480), t206110, uint32_t(6)); }); });
(void)({ const Value t206111 = p_81988; ({ const Value t206112[] = {TX(12662), Value((-13.6)), Value(1.4), Value(1.6), (less(get(v_81989, NM(1439), SITE(128481)), Value(112.0), 1) ? TX(12664) : TX(12681))}; invoke(t206111, NM(1465), SITE(128482), t206112, uint32_t(5)); }); });
(void)({ const Value t206113 = p_81988; ({ const Value t206114[] = {Value(Jround(num(({ const Value t206115 = G.U_107; ({ const Value t206116[] = {TX(4561), get(v_81989, NM(1439), SITE(128483))}; invoke(t206115, NM(266), SITE(128484), t206116, uint32_t(2)); }); })))), Value((-11.0)), Value(1.4), Value(1.2), TX(12684)}; invoke(t206113, NM(2380), SITE(128485), t206114, uint32_t(5)); }); });
(void)({ const Value t206117 = p_81988; ({ const Value t206118[] = {TX(190), Value((-13.6)), Value(4.6), Value(1.6), (less(get(v_81989, NM(414), SITE(128486)), Value(0.12), 0) ? TX(12685) : TX(12681))}; invoke(t206117, NM(1465), SITE(128487), t206118, uint32_t(5)); }); });
(void)({ const Value t206119[] = {p_81988, Value((-12.1)), Value(4.3), Value(3.4), Value(0.7), get(v_81989, NM(414), SITE(128488)), TX(12684)}; call(G.bar_3620, undefined, t206119, uint32_t(7)); });
return undefined;
}
// ink 123373
Value f13940(Value day17_82175, Value night10_82176, Value a2_82177, Value tone3_82160, Value glow3_82161) { Globals& G = *now_; 
return ({ const Value t206530[] = {f13938(day17_82175, night10_82176, tone3_82160, glow3_82161), a2_82177}; call(G.css5_3602, undefined, t206530, uint32_t(2)); });
}
Value w13940(const Call& c) { (void)c; const Value tone3_82160 = c.fn->held_()[0]; const Value glow3_82161 = c.fn->held_()[1]; return Value(f13940(c[0], c[1], c[2], tone3_82160, glow3_82161)); }
// size2 123510
double f13948(Value s2_82260, Value far6_82239, Value c2_82214, Box* h4_82236) { 
return ({ double t206691 = (({ double t206690 = (num(lengthOf(s2_82260, SITE(129011))) * num(far6_82239)); (t206690 - num(({ const Value t206689 = get(get(c2_82214, NM(92), SITE(129012)), NM(267), SITE(129013)); !t206689.none() ? t206689 : Value(0.24); }))); }) + 0.1); (t206691 * num(h4_82236->v)); });
}
// glowOf2 123755
Value w13967(const Call& c) { (void)c;     Value hot3_82422 = c[0]; Value c2_82423 = c[1]; 
return (truthy(({ const Value t207058 = get(c2_82423, NM(86), SITE(129394)); truthy(t207058) ? t207058 : get(c2_82423, NM(3123), SITE(129395)); })) ? (truthy(({ const Value t207057 = get(c2_82423, NM(3123), SITE(129392)); !truthy(t207057) ? t207057 : Value(!truthy(get(c2_82423, NM(86), SITE(129393)))); })) ? null : TX(12740)) : null);
}
// door 124757
Value w14074(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82837 = c[0]; 
(void)({ const Value t208494 = D9_82837; ({ const Value t208495[] = {TX(12879), Value(0.45), TX(1408), Value(0.75)}; invoke(t208494, NM(156), SITE(130101), t208495, uint32_t(4)); }); });
Value I2_82838 = TX(12880);
(void)({ const Value t208496 = D9_82837; ({ const Value t208497[] = {I2_82838, listed({Value(62.0), Value(66.0), Value(71.0)})}; invoke(t208496, NM(154), SITE(130102), t208497, uint32_t(2)); }); });
(void)({ const Value t208498 = D9_82837; ({ const Value t208499[] = {I2_82838, listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.12)})})}; invoke(t208498, NM(192), SITE(130103), t208499, uint32_t(2)); }); });
(void)({ const Value t208500 = D9_82837; ({ const Value t208501[] = {I2_82838, Value(0.4), TX(1408), Value(0.7)}; invoke(t208500, NM(306), SITE(130104), t208501, uint32_t(4)); }); });
(void)({ const Value t208502 = D9_82837; ({ const Value t208503[] = {({ const Value t208504 = D9_82837; ({ const Value t208505[] = {Value(7.0), Value(9.0), Value(18.0), Value(14.0), Value(2.2)}; invoke(t208504, NM(204), SITE(130105), t208505, uint32_t(5)); }); }), TX(1408)}; invoke(t208502, NM(154), SITE(130106), t208503, uint32_t(2)); }); });
(void)({ const Value t208506 = D9_82837; ({ const Value t208507[] = {({ const Value t208508 = D9_82837; ({ const Value t208509[] = {Value(9.0), Value(10.0), Value(17.0), Value(12.4), Value(1.1)}; invoke(t208508, NM(204), SITE(130107), t208509, uint32_t(5)); }); }), TX(2336), Value(1.0), Value(1.3)}; invoke(t208506, NM(154), SITE(130108), t208507, uint32_t(4)); }); });
(void)({ const Value t208510 = D9_82837; ({ const Value t208511[] = {TX(12881), listed({Value(27.0), Value(30.0), Value(33.0)}), Value(1.0), Value(5.0)}; invoke(t208510, NM(154), SITE(130109), t208511, uint32_t(4)); }); });
(void)({ const Value t208512 = D9_82837; ({ const Value t208513[] = {TX(12882), Value(0.6), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.55), Value(5.0)}; invoke(t208512, NM(156), SITE(130110), t208513, uint32_t(5)); }); });
for (Walk t208514(listed({Value(13.0), Value(17.0)})); t208514.next();) { Value b_82839 = t208514.now();
(void)({ const Value t208515 = D9_82837; ({ const Value t208516[] = {({ const Value t208517 = D9_82837; ({ const Value t208518[] = {b_82839, Value(19.8), add(b_82839, Value(3.0)), Value(21.6), Value(0.5)}; invoke(t208517, NM(204), SITE(130111), t208518, uint32_t(5)); }); }), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(1.0), Value(5.4)}; invoke(t208515, NM(154), SITE(130112), t208516, uint32_t(4)); }); });
}
(void)({ const Value t208519[] = {D9_82837, Value(4.0), Value(31.0), Value(6.4)}; call(G.speaker3_3655, undefined, t208519, uint32_t(4)); });
return undefined;
}
// door 125286
Value w14100(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82920 = c[0]; 
Value I2_82921 = TX(12977);
(void)({ const Value t209105 = D9_82920; ({ const Value t209106[] = {I2_82921, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t209105, NM(154), SITE(130388), t209106, uint32_t(2)); }); });
(void)({ const Value t209107 = D9_82920; ({ const Value t209108[] = {I2_82921, Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t209107, NM(306), SITE(130389), t209108, uint32_t(4)); }); });
(void)({ const Value t209109 = D9_82920; ({ const Value t209110[] = {({ const Value t209111 = D9_82920; ({ const Value t209112[] = {Value(12.0), Value(14.0), Value(26.0), Value(21.0), Value(3.0)}; invoke(t209111, NM(204), SITE(130390), t209112, uint32_t(5)); }); }), TX(1408)}; invoke(t209109, NM(154), SITE(130391), t209110, uint32_t(2)); }); });
(void)({ const Value t209113 = D9_82920; ({ const Value t209114[] = {({ const Value t209115 = D9_82920; ({ const Value t209116[] = {Value(14.0), Value(15.6), Value(24.0), Value(18.6), Value(1.2)}; invoke(t209115, NM(204), SITE(130392), t209116, uint32_t(5)); }); }), TX(2336), Value(0.85), Value(1.0)}; invoke(t209113, NM(154), SITE(130393), t209114, uint32_t(4)); }); });
(void)({ const Value t209117 = D9_82920; ({ const Value t209118[] = {TX(12978), listed({Value(28.0), Value(30.0), Value(32.0)}), Value(1.0), Value(4.0)}; invoke(t209117, NM(154), SITE(130394), t209118, uint32_t(4)); }); });
for (Walk t209119(listed({Value(34.0), Value(40.0), Value(46.0)})); t209119.next();) { Value b_82922 = t209119.now();
(void)({ const Value t209120 = D9_82920; ({ const Value t209121[] = {({ const Value t209122 = D9_82920; ({ const Value t209123[] = {b_82922, Value(31.4), add(b_82922, Value(4.0)), Value(33.4), Value(0.5)}; invoke(t209122, NM(204), SITE(130395), t209123, uint32_t(5)); }); }), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(1.0), Value(4.0)}; invoke(t209120, NM(154), SITE(130396), t209121, uint32_t(4)); }); });
}
(void)({ const Value t209124 = D9_82920; ({ const Value t209125[] = {TX(12979), Value(0.4), TX(1408), Value(0.7)}; invoke(t209124, NM(156), SITE(130397), t209125, uint32_t(4)); }); });
(void)({ const Value t209126[] = {D9_82920, Value(6.0), Value(48.0), Value(6.0)}; call(G.speaker4_3661, undefined, t209126, uint32_t(4)); });
return undefined;
}
// constructor 125704
Value w14148(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t209641 = ({ const Value t209640[] = {Value((G.N6_3683 * 6.0))}; construct(global(NM(485), SITE(130856)), t209640, uint32_t(1)); }); set(self, NM(827), t209641, SITE(130857)); t209641; });
(void)({ const double t209642 = 0.0; set(self, NM(86), Value(t209642), SITE(130858)); t209642; });
(void)({ const double t209643 = 0.0; set(self, NM(2524), Value(t209643), SITE(130859)); t209643; });
(void)({ const double t209644 = 0.0; set(self, NM(6), Value(t209644), SITE(130860)); t209644; });
(void)({ const double t209645 = 0.0; set(self, NM(886), Value(t209645), SITE(130861)); t209645; });
(void)({ const double t209646 = 0.0; set(self, NM(433), Value(t209646), SITE(130862)); t209646; });
(void)({ const double t209647 = 0.0; set(self, NM(463), Value(t209647), SITE(130863)); t209647; });
return self;
}
// blades 125715
Value w14149(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_83099 = c[0]; 
return (equal(side7_83099, TX(1405)) ? listed({listed({Value(0.0), Value((-30.0)), Value(12.0), Value(62.0), Value(1.0), Value(4.0), Value(172.0)})}) : (equal(side7_83099, TX(32)) ? listed({listed({Value(47.0), Value((-27.0)), Value(9.0), Value(63.0), Value((-1.0)), Value(3.0), Value(99.0)}), listed({Value((-19.0)), Value((-27.0)), Value(8.0), Value(58.0), Value((-1.0)), Value(3.0), Value(99.0)})}) : listed({listed({Value((-47.0)), Value((-27.0)), Value(9.0), Value(63.0), Value(1.0), Value(3.0), Value(99.0)}), listed({Value(19.0), Value((-27.0)), Value(8.0), Value(58.0), Value(1.0), Value(3.0), Value(99.0)})})));
}
// television 126696
Value w14305(const Call& c) { Globals& G = *now_; (void)c;     Value p_83437 = c[0]; Value s2_83438 = c[1]; 
(void)({ const Value t210476 = p_83437; ({ const Value t210477[] = {Value(0.09), Value(0.0), Value(0.42), Value(0.03), TX(3421)}; invoke(t210476, NM(97), SITE(131360), t210477, uint32_t(5)); }); });
(void)({ const Value t210478 = p_83437; ({ const Value t210479[] = {Value(0.0), Value(0.03), Value(0.6), Value(0.44), ({ const Value t210480 = p_83437; ({ const Value t210481[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.47), listed({Value(0.0), TX(13071)}), listed({Value(1.0), TX(13072)})}; invoke(t210480, NM(192), SITE(131361), t210481, uint32_t(6)); }); }), Value(1.0), Value(0.03)}; invoke(t210478, NM(97), SITE(131362), t210479, uint32_t(7)); }); });
(void)({ const Value t210482 = p_83437; ({ const Value t210483[] = {Value(0.03), Value(0.075), Value(0.43), Value(0.35), TX(5168), Value(1.0), Value(0.04)}; invoke(t210482, NM(97), SITE(131363), t210483, uint32_t(7)); }); });
for (Walk t210484(listed({Value(0.37), Value(0.28)})); t210484.next();) { Value y_83439 = t210484.now();
{
(void)({ const Value t210485 = p_83437; ({ const Value t210486[] = {Value(0.53), y_83439, Value(0.026), TX(13073)}; invoke(t210485, NM(80), SITE(131364), t210486, uint32_t(4)); }); });
(void)({ const Value t210487 = p_83437; ({ const Value t210488[] = {listed({listed({Value(0.53), y_83439}), listed({Value(0.53), add(y_83439, Value(0.02))})}), G.BLACK21_3714, Value(0.008)}; invoke(t210487, NM(156), SITE(131365), t210488, uint32_t(3)); }); });
}
}
{ double n3_83440 = 0.0;
for (; (n3_83440 < 5.0); (n3_83440 = (n3_83440 + 1.0))) {
(void)({ const Value t210490 = p_83437; ({ const Value t210491[] = {listed({listed({Value(0.495), Value((0.1 + (n3_83440 * 0.025)))}), listed({Value(0.565), Value((0.1 + (n3_83440 * 0.025)))})}), TX(3421), Value(0.008)}; invoke(t210490, NM(156), SITE(131366), t210491, uint32_t(3)); }); });
} }
for (Walk t210492(listed({listed({Value(0.2), Value(0.72)}), listed({Value(0.43), Value(0.69)})})); t210492.next();) { Value e_83441 = t210492.now();
{
(void)({ const Value t210493 = p_83437; ({ const Value t210494[] = {listed({listed({Value(0.31), Value(0.47)}), e_83441}), TX(13074), Value(0.01)}; invoke(t210493, NM(156), SITE(131367), t210494, uint32_t(3)); }); });
(void)({ const Value t210495 = p_83437; ({ Arr* t210496 = array(4); spread(t210496, e_83441); t210496->push(Value(0.01)); t210496->push(TX(13074)); t210496->push(Value(0.0)); const Value t210496r = invoke(t210495, NM(80), SITE(131368), t210496->a, uint32_t(t210496->n)); keep(t210496); t210496r; }); });
}
}
if (truthy(get(s2_83438, NM(820), SITE(131369)))) {
{
(void)({ const Value t210497 = p_83437; ({ const Value t210498[] = {listed({listed({Value(0.08), Value(0.38)}), listed({Value(0.2), Value(0.39)})}), TX(13075), Value(0.02)}; invoke(t210497, NM(156), SITE(131370), t210498, uint32_t(3)); }); });
return undefined;
}
}
(void)({ const Value t210499 = p_83437; ({ const Value t210500[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.31), Value(function(w14306, "", 1, {s2_83438}, 2)), Value(0.035)}; invoke(t210499, NM(254), SITE(131371), t210500, uint32_t(6)); }); });
(void)({ const Value t210501 = p_83437; ({ const Value t210502[] = {listed({listed({Value(0.07), Value(0.385)}), listed({Value(0.17), Value(0.395)})}), TX(2416), Value(0.008)}; invoke(t210501, NM(156), SITE(131372), t210502, uint32_t(3)); }); });
return undefined;
}
// has5 128335
Value w14469(const Call& c) { Globals& G = *now_; (void)c;     Value w_84019 = c[0]; 
return ({ const Value t211844[] = {Value(function(w14470, "", 1, {w_84019}, 2))}; call(G.call2_3868, undefined, t211844, uint32_t(1)); });
}
// busy 128465
Value w14481(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(((less(lengthOf(get(self, NM(101), SITE(132302)), SITE(132303)), Value(0.0), 1) || !!truthy(get(self, NM(1961), SITE(132304)))) || (!!truthy(get(self, NM(2003), SITE(132305))) && less(get(get(self, NM(2003), SITE(132306)), NM(93), SITE(132307)), Value(3.0), 0))));
}
// function 128784
Value w14512(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value s2_84245 = c[0]; 
return ({ const Value t212704 = self; ({ const Value t212705[] = {s2_84245}; invoke(t212704, NM(3224), SITE(132768), t212705, uint32_t(1)); }); });
}
// slide 130328
Value w14602(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value h4_84955 = c[0]; Value L2_84956 = c[1]; Value k_84957 = c[2]; 
Value m3_84958 = get(self, NM(191), SITE(134944)); Value C3_84959 = get(self, NM(99), SITE(134945)); double mu_84960 = (0.72 * G.G12_3893); double ca_84961 = std::cos(num(get(m3_84958, NM(100), SITE(134946)))); double sa_84962 = std::sin(num(get(m3_84958, NM(100), SITE(134947)))); double I2_84963 = (({ double t215039 = Jpow(num(get(C3_84959, NM(11), SITE(134948))), 2.0); (t215039 + Jpow(num(get(C3_84959, NM(32), SITE(134949))), 2.0)); }) / 12.0); bool free4_84964 = ((((equal(k_84957, TX(1059)) && less(get(self, NM(867), SITE(134950)), Value(3.0), 1)) || equal(k_84957, TX(6238))) || equal(k_84957, TX(1091))) || equal(k_84957, TX(13275)));
double fx2_84965 = 0.0; double fz_84966 = 0.0; double tq_84967 = 0.0;
for (Walk t215040(listed({get(C3_84959, NM(330), SITE(134951)), get(C3_84959, NM(525), SITE(134952))})); t215040.next();) { Value d_84968 = t215040.now();
{
double rx_84969 = (num(d_84968) * ca_84961); double rz_84970 = (num(d_84968) * sa_84962); double vx_84971 = ({ Value t215041 = get(m3_84958, NM(2365), SITE(134953)); (num(t215041) - (num(get(m3_84958, NM(32), SITE(134954))) * rz_84970)); }); Value vz_84972 = ({ Value t215042 = get(m3_84958, NM(3250), SITE(134955)); add(t215042, Value((num(get(m3_84958, NM(32), SITE(134956))) * rx_84969))); }); double lon_84973 = ((vx_84971 * ca_84961) + (num(vz_84972) * sa_84962)); double lat2_84974 = (((-vx_84971) * sa_84962) + (num(vz_84972) * ca_84961)); double s2_84975 = ({ const double t215043 = Jhypot(lon_84973, lat2_84974); truthy(t215043) ? t215043 : 1.0; });
double a2_84976 = ((((-mu_84960) / 2.0) * lon_84973) / Jmax(s2_84975, 0.6)); Value b_84977 = Value(((((-mu_84960) / 2.0) * lat2_84974) / Jmax(s2_84975, 0.6)));
if (free4_84964) {
{
(void)(a2_84976 = (((-0.7) * Jsign(lon_84973)) * num(({ const Value t215044[] = {Value(std::fabs(lon_84973))}; call(G.clamp19_3888, undefined, t215044, uint32_t(1)); }))));
(void)(b_84977 = ({ const Value t215045[] = {Value(((-lat2_84974) * 14.0)), Value(((-mu_84960) / 2.0)), Value((mu_84960 / 2.0))}; call(G.clamp19_3888, undefined, t215045, uint32_t(3)); }));
}
}
double X_84978 = ({ double t215046 = (a2_84976 * ca_84961); (t215046 - (num(b_84977) * sa_84962)); }); double Z5_84979 = ({ double t215047 = (a2_84976 * sa_84962); (t215047 + (num(b_84977) * ca_84961)); });
(void)(fx2_84965 = (fx2_84965 + X_84978));
(void)(fz_84966 = (fz_84966 + Z5_84979));
(void)(tq_84967 = (tq_84967 + ((rx_84969 * Z5_84979) - (rz_84970 * X_84978))));
}
}
(void)({ const Value t215048 = m3_84958; const Value t215050 = get(t215048, NM(2365), SITE(134957)); const Value t215051 = add(t215050, Value((fx2_84965 * num(h4_84955)))); set(t215048, NM(2365), t215051, SITE(134958)); t215051; });
(void)({ const Value t215052 = m3_84958; const Value t215054 = get(t215052, NM(3250), SITE(134959)); const Value t215055 = add(t215054, Value((fz_84966 * num(h4_84955)))); set(t215052, NM(3250), t215055, SITE(134960)); t215055; });
(void)({ const Value t215056 = m3_84958; const Value t215058 = get(t215056, NM(32), SITE(134961)); const Value t215059 = add(t215058, Value(((tq_84967 / I2_84963) * num(h4_84955)))); set(t215056, NM(32), t215059, SITE(134962)); t215059; });
(void)({ const double t215061 = ({ double t215060 = ((-fx2_84965) * sa_84962); (t215060 + (fz_84966 * ca_84961)); }); set(self, NM(367), Value(t215061), SITE(134963)); t215061; });
(void)({ const Value t215062 = m3_84958; const Value t215064 = get(t215062, NM(0), SITE(134964)); const Value t215065 = add(t215064, Value((num(get(m3_84958, NM(2365), SITE(134965))) * num(h4_84955)))); set(t215062, NM(0), t215065, SITE(134966)); t215065; });
(void)({ const Value t215066 = m3_84958; const Value t215068 = get(t215066, NM(74), SITE(134967)); const Value t215069 = add(t215068, Value((num(get(m3_84958, NM(3250), SITE(134968))) * num(h4_84955)))); set(t215066, NM(74), t215069, SITE(134969)); t215069; });
(void)({ const Value t215070 = m3_84958; const Value t215072 = get(t215070, NM(100), SITE(134970)); const Value t215073 = add(t215072, Value((num(get(m3_84958, NM(32), SITE(134971))) * num(h4_84955)))); set(t215070, NM(100), t215073, SITE(134972)); t215073; });
(void)({ const double t215074 = 0.0; set(self, NM(3253), Value(t215074), SITE(134973)); t215074; });
for (Walk t215075(listed({listed({Value(1.0), Value(1.0)}), listed({Value(1.0), Value((-1.0))}), listed({Value((-1.0)), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))})})); t215075.next();) { const Value t215076 = listOf(t215075.now()); Value e_84980 = element(t215076, 0.0); Value s2_84981 = element(t215076, 1.0);
{
double X_84982 = ((num(e_84980) * num(get(C3_84959, NM(11), SITE(134974)))) / 2.0); double Z5_84983 = ((num(s2_84981) * num(get(C3_84959, NM(32), SITE(134975)))) / 2.0); double rx_84984 = ((X_84982 * ca_84961) - (Z5_84983 * sa_84962)); double rz_84985 = ((X_84982 * sa_84962) + (Z5_84983 * ca_84961)); Value z_84986 = add(get(m3_84958, NM(74), SITE(134976)), Value(rz_84985)); Value x_84987 = add(get(m3_84958, NM(0), SITE(134977)), Value(rx_84984)); Value q2_84988 = get(self, NM(524), SITE(134978));
for (Walk t215077(listed({listed({Value((num(z_84986) - num(get(q2_84988, NM(264), SITE(134979))))), Value(0.0), Value((-1.0))}), listed({Value(((-num(get(q2_84988, NM(37), SITE(134980)))) - num(z_84986))), Value(0.0), Value(1.0)}), listed({Value(({ double t215079 = (num(x_84987) - num(get(q2_84988, NM(371), SITE(134981)))); (t215079 - (num(get(C3_84959, NM(11), SITE(134982))) / 2.0)); })), Value((-1.0)), Value(0.0)})})); t215077.next();) { const Value t215078 = listOf(t215077.now()); Value deep4_84989 = element(t215078, 0.0); Value nx_84990 = element(t215078, 1.0); Value nz_84991 = element(t215078, 2.0);
{
if (less(deep4_84989, Value(0.0), 2)) {
continue;
}
double vx_84992 = ({ Value t215080 = get(m3_84958, NM(2365), SITE(134983)); (num(t215080) - (num(get(m3_84958, NM(32), SITE(134984))) * rz_84985)); }); Value vz_84993 = ({ Value t215081 = get(m3_84958, NM(3250), SITE(134985)); add(t215081, Value((num(get(m3_84958, NM(32), SITE(134986))) * rx_84984))); }); double vn_84994 = ({ double t215082 = (vx_84992 * num(nx_84990)); (t215082 + (num(vz_84993) * num(nz_84991))); });
(void)({ const Value t215083 = m3_84958; const Value t215085 = get(t215083, NM(0), SITE(134987)); const Value t215086 = add(t215085, Value((num(nx_84990) * num(deep4_84989)))); set(t215083, NM(0), t215086, SITE(134988)); t215086; });
(void)({ const Value t215087 = m3_84958; const Value t215089 = get(t215087, NM(74), SITE(134989)); const Value t215090 = add(t215089, Value((num(nz_84991) * num(deep4_84989)))); set(t215087, NM(74), t215090, SITE(134990)); t215090; });
if ((vn_84994 >= 0.0)) {
continue;
}
double tx_84995 = (-num(nz_84991)); Value tz_84996 = nx_84990; double vt_84997 = ((vx_84992 * tx_84995) + (num(vz_84993) * num(tz_84996))); double rn_84998 = ({ double t215091 = (rx_84984 * num(nz_84991)); (t215091 - (rz_84985 * num(nx_84990))); }); double rt_84999 = ((rx_84984 * num(tz_84996)) - (rz_84985 * tx_84995)); double J4_85000 = (((-(1.0 + 0.22)) * vn_84994) / (1.0 + ((rn_84998 * rn_84998) / I2_84963))); double F6_85001 = ((-num(({ const Value t215092[] = {Value(vt_84997), Value((-1.0)), Value(1.0)}; call(G.clamp19_3888, undefined, t215092, uint32_t(3)); }))) * Jmin((0.34 * J4_85000), (std::fabs(vt_84997) / (1.0 + ((rt_84999 * rt_84999) / I2_84963)))));
(void)({ const Value t215093 = m3_84958; const Value t215095 = get(t215093, NM(2365), SITE(134991)); const Value t215096 = add(t215095, Value(((J4_85000 * num(nx_84990)) + (F6_85001 * tx_84995)))); set(t215093, NM(2365), t215096, SITE(134992)); t215096; });
(void)({ const Value t215097 = m3_84958; const Value t215099 = get(t215097, NM(3250), SITE(134993)); const Value t215100 = add(t215099, Value(({ double t215101 = (J4_85000 * num(nz_84991)); (t215101 + (F6_85001 * num(tz_84996))); }))); set(t215097, NM(3250), t215100, SITE(134994)); t215100; });
(void)({ const Value t215102 = m3_84958; const Value t215104 = get(t215102, NM(32), SITE(134995)); const Value t215105 = add(t215104, Value((((rn_84998 * J4_85000) + (rt_84999 * F6_85001)) / I2_84963))); set(t215102, NM(32), t215105, SITE(134996)); t215105; });
if ((less(e_84980, Value(0.0), 1) && ((-vn_84994) > 1.5))) {
(void)({ const double t215106 = Jmin(0.55, num(add(get(m3_84958, NM(1738), SITE(134997)), Value((((-vn_84994) - 1.5) * 0.05))))); set(m3_84958, NM(1738), Value(t215106), SITE(134998)); t215106; });
}
(void)({ const Value t215107 = listed({x_84987, z_84986, Value((-vn_84994)), Value(vt_84997)}); set(self, NM(1288), t215107, SITE(134999)); t215107; });
(void)({ const double t215108 = 1.0; set(self, NM(3253), Value(t215108), SITE(135000)); t215108; });
if (((-vn_84994) > 1.2)) {
{ double i_85002 = 0.0;
for (; (i_85002 < Jmin(9.0, (3.0 - vn_84994))); (i_85002 = (i_85002 + 1.0))) {
{
(void)({ const Value t215110 = L2_84956; ({ const Value t215111[] = {x_84987, Value((0.2 + (0.5 * num(({ const Value t215112[] = {add(Value(i_85002), x_84987)}; call(G.rand_3894, undefined, t215112, uint32_t(1)); }))))), Value(({ Value t215114 = get(m3_84958, NM(2365), SITE(135001)); (num(t215114) * (0.4 + (0.5 * num(({ const Value t215113[] = {add(Value((i_85002 * 3.0)), x_84987)}; call(G.rand_3894, undefined, t215113, uint32_t(1)); }))))); })), Value((3.5 * num(({ const Value t215115[] = {add(Value((i_85002 * 7.0)), x_84987)}; call(G.rand_3894, undefined, t215115, uint32_t(1)); })))), Value((0.25 + (0.4 * num(({ const Value t215116[] = {Value(i_85002)}; call(G.rand_3894, undefined, t215116, uint32_t(1)); })))))}; invoke(t215110, NM(2932), SITE(135002), t215111, uint32_t(5)); }); });
if (((i_85002 < 4.0) && ((-vn_84994) > 2.5))) {
{
double b_85003 = ((num(({ const Value t215117 = L2_84956; ({ const Value t215118[] = {get(G.BIT_3059, NM(2925), SITE(135003)), x_84987, Value((0.4 + (0.3 * num(({ const Value t215119[] = {Value(i_85002)}; call(G.rand_3894, undefined, t215119, uint32_t(1)); }))))), Value(({ Value t215121 = get(m3_84958, NM(2365), SITE(135004)); (num(t215121) * (0.3 + (0.4 * num(({ const Value t215120[] = {Value((i_85002 + 2.0))}; call(G.rand_3894, undefined, t215120, uint32_t(1)); }))))); })), Value((1.0 + (3.0 * num(({ const Value t215122[] = {Value((i_85002 + 4.0))}; call(G.rand_3894, undefined, t215122, uint32_t(1)); }))))), Value((0.08 + (0.16 * num(({ const Value t215123[] = {Value((i_85002 + 6.0))}; call(G.rand_3894, undefined, t215123, uint32_t(1)); }))))), Value(0.06)}; invoke(t215117, NM(2928), SITE(135005), t215118, uint32_t(7)); }); })) / 11.0) * 3.0);
(void)({ Value t215125 = get(L2_84956, NM(585), SITE(135006)); ({ const Value t215124 = add(z_84986, Value((num(nz_84991) * 0.1))); put(t215125, Value(b_85003), t215124); t215124; }); });
(void)({ Value t215128 = get(L2_84956, NM(585), SITE(135007)); ({ const double t215127 = (num(nz_84991) * (1.0 + (2.0 * num(({ const Value t215126[] = {Value((i_85002 + 8.0))}; call(G.rand_3894, undefined, t215126, uint32_t(1)); }))))); put(t215128, Value((b_85003 + 1.0)), Value(t215127)); t215127; }); });
}
}
if ((i_85002 < 5.0)) {
(void)({ const Value t215129 = L2_84956; ({ const Value t215130[] = {Value(5.0), x_84987, Value(0.4), Value((num(get(m3_84958, NM(2365), SITE(135008))) * 0.4)), Value(0.8), Value(1.3), Value(1.0)}; invoke(t215129, NM(762), SITE(135009), t215130, uint32_t(7)); }); });
}
}
} }
}
}
}
}
}
return undefined;
}
// function 131515
Value w14694(const Call& c) { (void)c;     Value c2_85644 = c[0]; 
return Value(equal(get(get(c2_85644, NM(1175), SITE(136703)), NM(3288), SITE(136704)), Value(4.0)));
}
// function 131823
Value w14750(const Call& c) { (void)c;   Box* id_85711 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_85712 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* on13_85717 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* y02_85713 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value at11_85721 = c.fn->held_()[4]; Box* last3_85716 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dx_85714 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* vx_85715 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* W6_85718 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* way2_85719 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value show3_85724 = c.fn->held_()[10];  Value e_85747 = c[0]; 
if (({ Value t217110 = get(e_85747, NM(2220), SITE(136976)); !equal(t217110, id_85711->v); })) {
return undefined;
}
double n3_85748 = ({ Value t217111 = get(e_85747, NM(2391), SITE(136977)); (num(t217111) - num(x02_85712->v)); });
if (!truthy(on13_85717->v)) {
{
if (((std::fabs(n3_85748) < 8.0) || (std::fabs(n3_85748) < std::fabs(({ Value t217112 = get(e_85747, NM(2218), SITE(136978)); (num(t217112) - num(y02_85713->v)); }))))) {
return undefined;
}
if (!truthy(call(at11_85721, undefined, nullptr, uint32_t(0)))) {
return ({ (id_85711->v = null); undefined; });
}
(void)(on13_85717->v = Value(true));
(void)(x02_85712->v = add(x02_85712->v, Value((Jsign(n3_85748) * 8.0))));
return undefined;
}
}
double dt_85749 = Jmax(1.0, ({ Value t217113 = get(e_85747, NM(3306), SITE(136979)); (num(t217113) - num(last3_85716->v)); }));
(void)(vx_85715->v = ({ Value t217115 = vx_85715->v; add(t217115, Value((({ double t217114 = ((n3_85748 - num(dx_85714->v)) / dt_85749); (t217114 - num(vx_85715->v)); }) * Jmin(1.0, (dt_85749 / 40.0))))); }));
(void)(last3_85716->v = get(e_85747, NM(3306), SITE(136980)));
(void)(dx_85714->v = Value(({ double t217116 = (-num(W6_85718->v)); Jmax(t217116, Jmin(num(W6_85718->v), n3_85748)); })));
(void)(way2_85719->v = Value((-Jsign(num(dx_85714->v)))));
if (truthy(way2_85719->v)) {
(void)({ const Value t217117[] = {way2_85719->v}; call(show3_85724, undefined, t217117, uint32_t(1)); });
}
(void)f14744(num(dx_85714->v), MISSING, at11_85721);
return undefined;
}
// count 132449
Value w14808(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(get(self, NM(907), SITE(137663)), NM(3358), SITE(137664)))) {
{
(void)({ const bool t217773 = true; set(get(self, NM(907), SITE(137665)), NM(3358), Value(t217773), SITE(137666)); t217773; });
({ const Value t217774 = self; const Value t217776 = get(t217774, NM(304), SITE(137667)); const double t217777 = (num(t217776) + 1.0); set(t217774, NM(304), Value(t217777), SITE(137668)); t217777; });
}
}
return undefined;
}
// function 132973
Value w14870(const Call& c) { (void)c;     Value r_86106 = c[0]; 
return (truthy(get(r_86106, NM(1220), SITE(138521))) ? ({ const Value t218667 = r_86106; invoke(t218667, NM(3381), SITE(138520), nullptr, uint32_t(0)); }) : null);
}
// function 132973
Value w14871(const Call& c) { (void)c;      
return null;
}
// function 133352
Value w15005(const Call& c) { (void)c;     Value e_86312 = c[0]; 
return Value((({ Value t219792 = ({ const Value t219787 = e_86312; ({ const Value t219788[] = {TX(13171), TX(168), TX(97)}; invoke(t219787, NM(6), SITE(139271), t219788, uint32_t(3)); }); }); (num(t219792) * num(({ Value t219791 = ({ const Value t219789 = e_86312; ({ const Value t219790[] = {Value((-3.0)), Value(2.0)}; invoke(t219789, NM(350), SITE(139272), t219790, uint32_t(2)); }); }); add(t219791, Value((0.08 * num(get(e_86312, NM(292), SITE(139273)))))); }))); }) * 0.8));
}
// function 133395
Value w15044(const Call& c) { Globals& G = *now_; (void)c;     Value e_86351 = c[0]; 
return Value(({ Value t220119 = ({ const Value t220116 = e_86351; ({ const Value t220117[] = {TX(13539), Value(1600.0)}; invoke(t220116, NM(2053), SITE(139410), t220117, uint32_t(2)); }); }); (num(t220119) * num(({ const Value t220118[] = {e_86351}; call(G.work_3978, undefined, t220118, uint32_t(1)); }))); }));
}
// function 133400
Value w15049(const Call& c) { Globals& G = *now_; (void)c;     Value e_86356 = c[0]; 
return Value((({ double t220164 = ({ Value t220162 = ({ const Value t220159 = e_86356; ({ const Value t220160[] = {Value(800.0)}; invoke(t220159, NM(173), SITE(139428), t220160, uint32_t(1)); }); }); (num(t220162) * num(({ Value t220161 = get(e_86356, NM(223), SITE(139429)); add(t220161, get(e_86356, NM(3415), SITE(139430))); }))); }); (t220164 * (truthy(({ const Value t220163[] = {e_86356, TX(15), TX(1912), TX(13505)}; call(G.at9_3975, undefined, t220163, uint32_t(4)); })) ? 0.0 : 1.0)); }) * 0.5));
}
// function 133439
Value w15089(const Call& c) { Globals& G = *now_; (void)c;     Value e_86396 = c[0]; 
return Value(({ double t220437 = ({ double t220435 = ({ Value t220433 = ({ const Value t220430[] = {e_86396, TX(1729), TX(6502), TX(13549)}; call(G.at9_3975, undefined, t220430, uint32_t(4)); }); (num(t220433) * num(({ const Value t220431 = e_86396; ({ const Value t220432[] = {Value(196.0), Value(270.0), Value(8.0)}; invoke(t220431, NM(368), SITE(139561), t220432, uint32_t(3)); }); }))); }); (t220435 * num(({ Value t220434 = get(e_86396, NM(292), SITE(139562)); add(t220434, Value((0.5 * num(get(e_86396, NM(3415), SITE(139563)))))); }))); }); (t220437 * num(({ const Value t220436[] = {get(e_86396, NM(70), SITE(139564)), Value(14.0), Value(18.0)}; call(G.up3_3973, undefined, t220436, uint32_t(3)); }))); }));
}
// function 133619
Value w15204(const Call& c) { (void)c;     Value e_86519 = c[0]; 
return Value(({ double t221069 = ({ Value t221068 = ({ const Value t221064 = e_86519; ({ const Value t221065[] = {TX(7380), TX(168), TX(97), TX(13171), TX(44)}; invoke(t221064, NM(6), SITE(139894), t221065, uint32_t(5)); }); }); (num(t221068) * num(({ const Value t221066 = e_86519; ({ const Value t221067[] = {Value((-3.0)), Value(1.0)}; invoke(t221066, NM(350), SITE(139895), t221067, uint32_t(2)); }); }))); }); (t221069 * (truthy(get(e_86519, NM(2879), SITE(139896))) ? 0.5 : 1.4)); }));
}
// function 133661
Value w15243(const Call& c) { (void)c;     Value e_86558 = c[0]; 
return Value((({ Value t221334 = ({ Value t221332 = ({ const Value t221328 = e_86558; ({ const Value t221329[] = {TX(185)}; invoke(t221328, NM(6), SITE(140044), t221329, uint32_t(1)); }); }); add(t221332, Value((0.8 * num(({ const Value t221330 = e_86558; ({ const Value t221331[] = {TX(13486)}; invoke(t221330, NM(6), SITE(140045), t221331, uint32_t(1)); }); }))))); }); (num(t221334) * num(({ Value t221333 = get(e_86558, NM(223), SITE(140046)); add(t221333, Value((0.4 * num(get(e_86558, NM(3415), SITE(140047)))))); }))); }) * 0.5));
}
// function 133921
Value w15299(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value m3_86684 = c.fn->held_()[0]; const Value b_86686 = c.fn->held_()[1];  Value i_86698 = c[0]; 
return Value((({ Value t222026 = get(i_86698, NM(140), SITE(140592)); equal(t222026, get(m3_86684, NM(794), SITE(140593))); }) && ({ double t222029 = ({ double t222028 = ({ Value t222027 = get(i_86698, NM(81), SITE(140594)); (num(t222027) - num(get(self, NM(1680), SITE(140595)))); }); Jhypot(t222028, num(get(i_86698, NM(74), SITE(140596)))); }); (t222029 < (num(b_86686) * 1.3)); })));
}
// pump 134616
Value w15383(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value state4_87028 = c[0]; Value filling_87029 = c[1]; Value litres_87030 = c[2]; 
Value f3_87031 = get(self, NM(3461), SITE(141729)); bool still11_87032 = less(get(self, NM(1739), SITE(141730)), Value(3.0), 0); bool moon3_87033 = equal(get(self, NM(62), SITE(141731)), TX(1553)); bool old2_87034 = (equal(get(self, NM(62), SITE(141732)), TX(11)) || equal(get(self, NM(62), SITE(141733)), TX(10))); Value on13_87035 = ({ const Value t223218 = filling_87029; truthy(t223218) ? t223218 : Value(equal(state4_87028, TX(638))); }); Value C3_87036 = Value(function(w15384, "C3", 2, {self}, 2));
bool lane3_87037 = (equal(state4_87028, TX(3)) || equal(state4_87028, TX(2568)));
if ((((((old2_87034 && lane3_87037) && !equal(get(self, NM(1205), SITE(141734)), TX(3))) && less(get(self, NM(1739), SITE(141735)), Value(1.0), 1)) && less(get(self, NM(173), SITE(141736)), Value(0.55), 1)) && ({ Value t223220 = get(self, NM(93), SITE(141737)); less(t223220, ({ const Value t223219 = get(get(self, NM(433), SITE(141738)), NM(664), SITE(141739)); !t223219.none() ? t223219 : Value((-1.0)); }), 1); }))) {
{
(void)({ Value t223222 = get(self, NM(433), SITE(141741)); ({ const Value t223221 = add(get(self, NM(93), SITE(141740)), Value(20.0)); set(t223222, NM(664), t223221, SITE(141742)); t223221; }); });
(void)({ const Value t223223 = self; ({ const Value t223224[] = {TX(661), Value(0.1), Value((-13.0)), made(SHAPE(2075), {Value(0.2), Value(0.2)})}; invoke(t223223, NM(3372), SITE(141743), t223224, uint32_t(4)); }); });
(void)({ const Value t223225 = TX(3); set(self, NM(1205), t223225, SITE(141744)); t223225; });
}
} else {
if (!lane3_87037) {
(void)({ const Value t223226 = state4_87028; set(self, NM(1205), t223226, SITE(141745)); t223226; });
}
}
if (truthy(({ const bool t223227 = !truthy(f3_87031); !t223227 ? Value(t223227) : on13_87035; }))) {
{
(void)({ const Value t223228 = made(SHAPE(2126), {Value(still11_87032), Value(false), Value(0.0), Value(0.0), get(self, NM(93), SITE(141746))}); set(self, NM(3461), t223228, SITE(141747)); t223228; });
if (moon3_87033) {
(void)({ const Value t223229[] = {TX(1111), Value(0.2), Value((-14.0))}; call(C3_87036, undefined, t223229, uint32_t(3)); });
}
if (still11_87032) {
{
(void)({ const Value t223230[] = {TX(450), Value(0.05), Value((-11.0))}; call(C3_87036, undefined, t223230, uint32_t(3)); });
(void)({ const Value t223231[] = {TX(107), Value(0.6), Value((-9.0))}; call(C3_87036, undefined, t223231, uint32_t(3)); });
(void)({ const Value t223232[] = {TX(13598), Value(1.65), Value((-8.0))}; call(C3_87036, undefined, t223232, uint32_t(3)); });
}
}
return undefined;
}
}
if (!truthy(f3_87031)) {
return undefined;
}
if (truthy(({ const Value t223233 = filling_87029; !truthy(t223233) ? t223233 : Value(!truthy(get(f3_87031, NM(171), SITE(141748)))); }))) {
{
(void)({ const bool t223234 = true; set(f3_87031, NM(171), Value(t223234), SITE(141749)); t223234; });
if (!truthy(get(f3_87031, NM(1997), SITE(141750)))) {
(void)({ const Value t223235[] = {TX(13599), Value(0.0), Value((-10.0))}; call(C3_87036, undefined, t223235, uint32_t(3)); });
}
(void)({ const bool t223236 = true; set(f3_87031, NM(1997), Value(t223236), SITE(141751)); t223236; });
(void)({ const Value t223237 = get(self, NM(93), SITE(141752)); set(f3_87031, NM(2598), t223237, SITE(141753)); t223237; });
}
}
if (truthy(({ const Value t223239 = ({ const Value t223238 = filling_87029; !truthy(t223238) ? t223238 : Value(less(litres_87030, Value(0.0), 1)); }); !truthy(t223239) ? t223239 : Value(less(litres_87030, Value(5.0), 0)); }))) {
{
(void)({ const Value t223240 = f3_87031; const Value t223242 = get(t223240, NM(1970), SITE(141754)); const Value t223243 = add(t223242, litres_87030); set(t223240, NM(1970), t223243, SITE(141755)); t223243; });
(void)({ const Value t223244 = f3_87031; const Value t223246 = get(t223244, NM(751), SITE(141756)); const Value t223247 = add(t223246, litres_87030); set(t223244, NM(751), t223247, SITE(141757)); t223247; });
if (truthy(({ const Value t223250 = ({ const bool t223248 = old2_87034; !t223248 ? Value(t223248) : get(f3_87031, NM(497), SITE(141758)); }); !truthy(t223250) ? t223250 : Value(({ Value t223249 = get(f3_87031, NM(751), SITE(141759)); less(t223249, Value(G.GALLON_4009), 3); })); }))) {
{
(void)({ const Value t223251 = f3_87031; const Value t223253 = get(t223251, NM(751), SITE(141760)); const double t223254 = (num(t223253) - G.GALLON_4009); set(t223251, NM(751), Value(t223254), SITE(141761)); t223254; });
(void)({ const Value t223255[] = {TX(13600), Value(0.0), Value((-17.0)), made(SHAPE(2127), {Value(0.1)})}; call(C3_87036, undefined, t223255, uint32_t(4)); });
}
}
}
}
if (truthy(({ const Value t223256 = get(f3_87031, NM(171), SITE(141762)); !truthy(t223256) ? t223256 : Value(!truthy(filling_87029)); }))) {
{
(void)({ const bool t223257 = false; set(f3_87031, NM(171), Value(t223257), SITE(141763)); t223257; });
(void)({ const Value t223260 = ({ const Value t223258 = get(self, NM(418), SITE(141764)); ({ const Value t223259[] = {Value(function(w15385, "", 1, {}, 2))}; invoke(t223258, NM(4), SITE(141765), t223259, uint32_t(1)); }); }); set(self, NM(418), t223260, SITE(141766)); t223260; });
(void)({ const Value t223261[] = {TX(13601), Value(0.0), Value((-10.0))}; call(C3_87036, undefined, t223261, uint32_t(3)); });
(void)({ const Value t223262 = get(self, NM(93), SITE(141767)); set(f3_87031, NM(454), t223262, SITE(141768)); t223262; });
}
}
if (truthy(({ const bool t223263 = !still11_87032; !t223263 ? Value(t223263) : get(f3_87031, NM(497), SITE(141769)); }))) {
{
(void)({ const Value t223266 = ({ const Value t223264 = get(self, NM(418), SITE(141770)); ({ const Value t223265[] = {Value(function(w15386, "", 1, {}, 2))}; invoke(t223264, NM(4), SITE(141771), t223265, uint32_t(1)); }); }); set(self, NM(418), t223266, SITE(141772)); t223266; });
(void)({ const Value t223267 = null; set(self, NM(3461), t223267, SITE(141773)); t223267; });
return undefined;
}
}
if ((!truthy(on13_87035) && !truthy(get(f3_87031, NM(356), SITE(141774))))) {
{
(void)({ const bool t223268 = true; set(f3_87031, NM(356), Value(t223268), SITE(141775)); t223268; });
(void)({ const Value t223271 = ({ const Value t223269 = get(self, NM(418), SITE(141776)); ({ const Value t223270[] = {Value(function(w15387, "", 1, {}, 2))}; invoke(t223269, NM(4), SITE(141777), t223270, uint32_t(1)); }); }); set(self, NM(418), t223271, SITE(141778)); t223271; });
if (truthy(get(f3_87031, NM(497), SITE(141779)))) {
{
if (truthy(({ const Value t223273 = ({ const Value t223272 = get(f3_87031, NM(1997), SITE(141780)); !truthy(t223272) ? t223272 : Value(less(get(f3_87031, NM(1970), SITE(141781)), Value(1.0), 1)); }); !truthy(t223273) ? t223273 : Value(!moon3_87033); }))) {
(void)({ const Value t223274[] = {TX(13602), Value(1.0), Value((-20.0))}; call(C3_87036, undefined, t223274, uint32_t(3)); });
}
if (truthy(({ const Value t223276 = get(f3_87031, NM(1997), SITE(141782)); truthy(t223276) ? t223276 : Value((({ Value t223275 = get(self, NM(93), SITE(141783)); (num(t223275) - num(get(f3_87031, NM(127), SITE(141784)))); }) > 1.6)); }))) {
{
(void)({ const Value t223277[] = {TX(2563), Value(1.5), Value((-9.0))}; call(C3_87036, undefined, t223277, uint32_t(3)); });
(void)({ const Value t223278[] = {TX(1968), Value(2.7), Value((-9.0))}; call(C3_87036, undefined, t223278, uint32_t(3)); });
(void)({ const Value t223279[] = {TX(1389), Value(4.1), Value((-10.0))}; call(C3_87036, undefined, t223279, uint32_t(3)); });
}
}
if (moon3_87033) {
(void)({ const Value t223280[] = {TX(1111), Value(5.0), Value((-14.0))}; call(C3_87036, undefined, t223280, uint32_t(3)); });
}
}
}
(void)({ const Value t223282 = ({ Value t223281 = get(self, NM(93), SITE(141785)); add(t223281, Value((truthy(get(f3_87031, NM(497), SITE(141786))) ? 5.5 : 1.0))); }); set(f3_87031, NM(82), t223282, SITE(141787)); t223282; });
}
}
if (truthy(on13_87035)) {
(void)({ const bool t223283 = false; set(f3_87031, NM(356), Value(t223283), SITE(141788)); t223283; });
} else {
if (({ Value t223285 = get(self, NM(93), SITE(141789)); less(t223285, ({ const Value t223284 = get(f3_87031, NM(82), SITE(141790)); !t223284.none() ? t223284 : Value(0.0); }), 1); })) {
(void)({ const Value t223286 = null; set(self, NM(3461), t223286, SITE(141791)); t223286; });
}
}
return undefined;
}
// rnd5 135330
double f15455(Box* r_87323) { 
return (num((r_87323->v = Value(double(i32((Jimul(num(r_87323->v), 1664525.0) + 1013904223.0)) | i32(0.0))))) / 2147483648.0);
}
// function 135762
Value w15506(const Call& c) { (void)c;     Value a2_87527 = c[0]; const Value t224841 = listOf(c[1]); Value c2_87528 = element(t224841, 1.0); 
return add(a2_87527, element(c2_87528, 1.0));
}
// function 135784
Value w15511(const Call& c) { (void)c;   const Value past_87536 = c.fn->held_()[0]; const double keep4_87537 = num(c.fn->held_()[1]);  Value c2_87549 = c[0]; 
return Value(!truthy(({ const Value t224881 = ({ const Value t224879 = past_87536; ({ const Value t224880[] = {Value(0.0), Value(keep4_87537)}; invoke(t224879, NM(187), SITE(143329), t224880, uint32_t(2)); }); }); ({ const Value t224882[] = {get(c2_87549, NM(1), SITE(143330))}; invoke(t224881, NM(241), SITE(143331), t224882, uint32_t(1)); }); })));
}
// play 135834
Value w15529(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_87584 = c[0]; Value cut3_87585 = c[1]; Value who4_87586 = c[2]; 
if (truthy(({ Value t224995; t224995 = ({ const Value t224996 = self; const Value t224997 = get(t224996, NM(1420), SITE(143415)); if (t224997.none()) goto L224994; call(t224997, t224996, nullptr, uint32_t(0)); }); L224994: t224995; }))) {
return Value(false);
}
Value now3_87587 = ({ const Value t224998 = global(NM(997), SITE(143416)); invoke(t224998, NM(907), SITE(143417), nullptr, uint32_t(0)); }); Value sec6_87588 = ({ const Value t224999 = l_87584; ({ const Value t225000[] = {Value(function(w15530, "", 2, {}, 2)), Value(0.0)}; invoke(t224999, NM(473), SITE(143418), t225000, uint32_t(2)); }); });
(void)({ const Value t225001 = get(self, NM(155), SITE(143419)); ({ const Value t225002[] = {TX(13617), made(SHAPE(2154), {({ const Value t225003 = l_87584; ({ const Value t225004[] = {Value(function(w15531, "", 1, {}, 2))}; invoke(t225003, NM(41), SITE(143420), t225004, uint32_t(1)); }); }), ({ const Value t225005 = l_87584; ({ const Value t225006[] = {Value(function(w15532, "", 1, {}, 2))}; invoke(t225005, NM(41), SITE(143421), t225006, uint32_t(1)); }); }), cut3_87585})}; invoke(t225001, NM(2174), SITE(143422), t225002, uint32_t(2)); }); });
(void)({ const Value t225008 = add(({ Value t225007 = (truthy(cut3_87585) ? now3_87587 : Value(Jmax(num(now3_87587), num(get(self, NM(903), SITE(143423)))))); add(t225007, Value((num(sec6_87588) * 1000.0))); }), Value(250.0)); set(self, NM(903), t225008, SITE(143424)); t225008; });
(void)({ const Value t225009 = get(self, NM(903), SITE(143425)); set(self, NM(1971), t225009, SITE(143426)); t225009; });
(void)({ const Value t225010 = who4_87586; set(self, NM(877), t225010, SITE(143427)); t225010; });
(void)({ const Value t225011 = get(self, NM(1802), SITE(143428)); ({ const Value t225012[] = {({ const Value t225015 = ({ const Value t225013 = l_87584; ({ const Value t225014[] = {Value(function(w15533, "", 1, {}, 2))}; invoke(t225013, NM(41), SITE(143429), t225014, uint32_t(1)); }); }); ({ const Value t225016[] = {TX(183)}; invoke(t225015, NM(42), SITE(143430), t225016, uint32_t(1)); }); })}; invoke(t225011, NM(5), SITE(143431), t225012, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(1802), SITE(143432)), SITE(143433)), Value(60.0), 1)) {
(void)({ const Value t225017 = get(self, NM(1802), SITE(143434)); invoke(t225017, NM(200), SITE(143435), nullptr, uint32_t(0)); });
}
return Value(true);
}
// room 136238
Value w15580(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_87763 = c[0]; Value w_87764 = c[1]; Value h4_87765 = c[2]; 
const Value t225504 = get(self, NM(141), SITE(143985)); needObject(t225504); Value k_87766 = get(t225504, NM(107), SITE(143986)); Value X_87767 = get(t225504, NM(76), SITE(143987)); Value g_87768 = get(get(self, NM(141), SITE(143988)), NM(33), SITE(143989)); Value A3_87769 = ({ Value t225505 = G.ART_1119; element(t225505, get(self, NM(78), SITE(143990))); }); bool plane2_87770 = equal(get(get(self, NM(2108), SITE(143991)), NM(9), SITE(143992)), TX(7982)); Value W6_87771 = get(self, NM(508), SITE(143993)); Value B8_87772 = get(self, NM(799), SITE(143994)); double top2_87773 = Jmax(8.0, (num(h4_87765) * 0.055)); Value box10_87774 = Value(function(w15581, "box10", 5, {x_87763}, 2)); Value foot7_87775 = Value(function(w15582, "foot7", 3, {x_87763, k_87766}, 2));
Value G14_87776 = ({ const Value t225506 = x_87763; ({ const Value t225507[] = {Value(0.0), Value(top2_87773), Value(0.0), W6_87771}; invoke(t225506, NM(225), SITE(143995), t225507, uint32_t(4)); }); });
(void)({ const Value t225508 = G14_87776; ({ const Value t225509[] = {Value(0.0), TX(1450)}; invoke(t225508, NM(226), SITE(143996), t225509, uint32_t(2)); }); });
(void)({ const Value t225510 = G14_87776; ({ const Value t225511[] = {Value(0.22), TX(13623)}; invoke(t225510, NM(226), SITE(143997), t225511, uint32_t(2)); }); });
(void)({ const Value t225512 = G14_87776; ({ const Value t225513[] = {Value(1.0), TX(13624)}; invoke(t225512, NM(226), SITE(143998), t225513, uint32_t(2)); }); });
(void)({ const Value t225514 = G14_87776; set(x_87763, NM(49), t225514, SITE(143999)); t225514; });
(void)({ const Value t225515 = x_87763; ({ const Value t225516[] = {Value(0.0), Value(0.0), w_87764, W6_87771}; invoke(t225515, NM(235), SITE(144000), t225516, uint32_t(4)); }); });
(void)({ const Value t225517 = TX(13625); set(x_87763, NM(49), t225517, SITE(144001)); t225517; });
double P14_87777 = (2.1 * num(k_87766));
{ double q3_87797 = Jmod(({ Value t225520 = ({ const Value t225519[] = {get(A3_87769, NM(509), SITE(144002))}; call(X_87767, undefined, t225519, uint32_t(1)); }); (num(t225520) - (0.9 * num(k_87766))); }), P14_87777);
for (; less(Value(q3_87797), w_87764, 0); (void)(q3_87797 = (q3_87797 + P14_87777))) {
(void)({ const Value t225521 = x_87763; ({ const Value t225522[] = {Value(q3_87797), Value(top2_87773), Value(1.0), Value((num(W6_87771) - top2_87773))}; invoke(t225521, NM(235), SITE(144003), t225522, uint32_t(4)); }); });
} }
(void)({ const Value t225523 = TX(13626); set(x_87763, NM(49), t225523, SITE(144004)); t225523; });
(void)({ const Value t225524 = x_87763; ({ const Value t225525[] = {Value(0.0), Value((num(W6_87771) - (2.1 * num(k_87766)))), w_87764, Value(1.0)}; invoke(t225524, NM(235), SITE(144005), t225525, uint32_t(4)); }); });
(void)({ const Value t225526 = TX(3624); set(x_87763, NM(49), t225526, SITE(144006)); t225526; });
(void)({ const Value t225527 = x_87763; ({ const Value t225528[] = {Value(0.0), Value((num(W6_87771) - (0.32 * num(k_87766)))), w_87764, Value((0.32 * num(k_87766)))}; invoke(t225527, NM(235), SITE(144007), t225528, uint32_t(4)); }); });
(void)({ const Value t225529 = G.RED17_4052; set(x_87763, NM(49), t225529, SITE(144008)); t225529; });
(void)({ const Value t225530 = x_87763; ({ const Value t225531[] = {Value(0.0), Value((num(W6_87771) - (0.34 * num(k_87766)))), w_87764, Value(Jmax(1.0, (0.025 * num(k_87766))))}; invoke(t225530, NM(235), SITE(144009), t225531, uint32_t(4)); }); });
(void)({ const Value t225532 = TX(13627); set(x_87763, NM(49), t225532, SITE(144010)); t225532; });
(void)({ const Value t225533 = x_87763; ({ const Value t225534[] = {Value(0.0), Value(0.0), w_87764, Value(top2_87773)}; invoke(t225533, NM(235), SITE(144011), t225534, uint32_t(4)); }); });
(void)({ const Value t225535 = TX(13628); set(x_87763, NM(49), t225535, SITE(144012)); t225535; });
(void)({ const Value t225536 = x_87763; ({ const Value t225537[] = {Value(0.0), Value((top2_87773 - 1.0)), w_87764, Value(1.0)}; invoke(t225536, NM(235), SITE(144013), t225537, uint32_t(4)); }); });
(void)(G14_87776 = ({ const Value t225538 = x_87763; ({ const Value t225539[] = {Value(0.0), W6_87771, Value(0.0), g_87768}; invoke(t225538, NM(225), SITE(144014), t225539, uint32_t(4)); }); }));
(void)({ const Value t225540 = G14_87776; ({ const Value t225541[] = {Value(0.0), TX(3604)}; invoke(t225540, NM(226), SITE(144015), t225541, uint32_t(2)); }); });
(void)({ const Value t225542 = G14_87776; ({ const Value t225543[] = {Value(1.0), TX(1538)}; invoke(t225542, NM(226), SITE(144016), t225543, uint32_t(2)); }); });
(void)({ const Value t225544 = G14_87776; set(x_87763, NM(49), t225544, SITE(144017)); t225544; });
(void)({ const Value t225545 = x_87763; ({ const Value t225546[] = {Value(0.0), W6_87771, w_87764, Value((num(g_87768) - num(W6_87771)))}; invoke(t225545, NM(235), SITE(144018), t225546, uint32_t(4)); }); });
for (Walk t225547(listed({Value(0.17), Value(0.5), Value(0.83)})); t225547.next();) { Value f3_87798 = t225547.now();
{
double L2_87799 = (num(w_87764) * num(f3_87798)); double l_87800 = Jmin(130.0, (num(w_87764) * 0.2));
(void)({ double t225548 = (num(h4_87765) * 0.3); f1825(x_87763, Value(L2_87799), Value((top2_87773 + 4.0)), Value((l_87800 * 0.95)), Value(t225548), listed({Value(236.0), Value(244.0), Value(248.0)}), Value(0.5)); });
(void)({ double t225549 = (num(h4_87765) * 0.28); f1825(x_87763, Value(L2_87799), W6_87771, Value((l_87800 * 0.8)), Value(t225549), listed({Value(236.0), Value(244.0), Value(248.0)}), Value(0.12)); });
(void)({ const Value t225550 = TX(13629); set(x_87763, NM(49), t225550, SITE(144019)); t225550; });
(void)({ const Value t225551 = x_87763; ({ const Value t225552[] = {Value((L2_87799 - (l_87800 / 2.0))), Value((top2_87773 - 3.0)), Value(l_87800), Value(3.0)}; invoke(t225551, NM(235), SITE(144020), t225552, uint32_t(4)); }); });
(void)({ const Value t225553 = TX(4263); set(x_87763, NM(49), t225553, SITE(144021)); t225553; });
(void)({ const Value t225554 = x_87763; ({ const Value t225555[] = {Value((L2_87799 - (l_87800 * 0.45))), add(W6_87771, Value(((num(g_87768) - num(W6_87771)) * 0.45))), Value((l_87800 * 0.9)), Value(Jmax(1.0, (0.05 * num(k_87766))))}; invoke(t225554, NM(235), SITE(144022), t225555, uint32_t(4)); }); });
}
}
Box* q2_87778 = box(Value((0.16 * num(k_87766))));
bool door4_87779 = ((num(get(self, NM(3517), SITE(144023))) * 0.47) > 1.5);
if (door4_87779) {
{
(void)({ Value t225556 = q2_87778->v; double t225557 = (num(W6_87771) - (2.15 * num(k_87766))); double t225558 = (1.05 * num(k_87766)); f15581(t225556, Value(t225557), Value(t225558), Value((2.15 * num(k_87766))), TX(13630), TX(13631), Value(1.4), undefined, x_87763); });
(void)({ const Value t225559 = TX(13247); set(x_87763, NM(131), t225559, SITE(144024)); t225559; });
(void)({ const double t225560 = (0.1 * num(k_87766)); set(x_87763, NM(135), Value(t225560), SITE(144025)); t225560; });
(void)({ const Value t225561 = x_87763; invoke(t225561, NM(132), SITE(144026), nullptr, uint32_t(0)); });
(void)({ const Value t225562 = x_87763; ({ const Value t225563[] = {({ Value t225564 = q2_87778->v; add(t225564, Value((0.22 * num(k_87766)))); }), Value((num(W6_87771) - (1.95 * num(k_87766))))}; invoke(t225562, NM(139), SITE(144027), t225563, uint32_t(2)); }); });
(void)({ const Value t225565 = x_87763; ({ const Value t225566[] = {({ Value t225567 = q2_87778->v; add(t225567, Value((0.62 * num(k_87766)))); }), Value((num(W6_87771) - (0.3 * num(k_87766))))}; invoke(t225565, NM(138), SITE(144028), t225566, uint32_t(2)); }); });
(void)({ const Value t225568 = x_87763; invoke(t225568, NM(136), SITE(144029), nullptr, uint32_t(0)); });
(void)({ Value t225570 = ({ Value t225569 = q2_87778->v; add(t225569, Value((0.9 * num(k_87766)))); }); double t225571 = (num(W6_87771) - (1.15 * num(k_87766))); double t225572 = (0.05 * num(k_87766)); double t225573 = (0.34 * num(k_87766)); f15581(t225570, Value(t225571), Value(t225572), Value(t225573), G.DARK9_4051, null, undefined, undefined, x_87763); });
(void)(q2_87778->v = ({ Value t225574 = q2_87778->v; add(t225574, Value((1.35 * num(k_87766)))); }));
}
}
{
double cw_87801 = (0.98 * num(k_87766)); double ch2_87802 = (1.5 * num(k_87766)); double y_87803 = ({ double t225575 = (num(B8_87772) - ch2_87802); (t225575 - (0.1 * num(k_87766))); });
(void)f15582(add(q2_87778->v, Value((cw_87801 / 2.0))), B8_87772, Value((cw_87801 * 0.62)), undefined, x_87763, k_87766);
(void)(G14_87776 = ({ const Value t225576 = x_87763; ({ const Value t225577[] = {q2_87778->v, Value(0.0), add(q2_87778->v, Value(cw_87801)), Value(0.0)}; invoke(t225576, NM(225), SITE(144030), t225577, uint32_t(4)); }); }));
(void)({ const Value t225578 = G14_87776; ({ const Value t225579[] = {Value(0.0), TX(13157)}; invoke(t225578, NM(226), SITE(144031), t225579, uint32_t(2)); }); });
(void)({ const Value t225580 = G14_87776; ({ const Value t225581[] = {Value(0.35), TX(3606)}; invoke(t225580, NM(226), SITE(144032), t225581, uint32_t(2)); }); });
(void)({ const Value t225582 = G14_87776; ({ const Value t225583[] = {Value(1.0), TX(13157)}; invoke(t225582, NM(226), SITE(144033), t225583, uint32_t(2)); }); });
(void)({ Value t225584 = q2_87778->v; Value t225585 = G14_87776; f15581(t225584, Value(y_87803), Value(cw_87801), Value(ch2_87802), t225585, G.INK8_4047, Value(1.1), Value(2.0), x_87763); });
double Y_87804 = (y_87803 + (0.07 * num(k_87766)));
for (Walk t225586(listed({Value(0.13), Value(0.13), Value(0.13), Value(0.17), Value(0.17), Value(0.24), Value(0.3)})); t225586.next();) { Value d_87806 = t225586.now();
{
(void)({ Value t225588 = ({ Value t225587 = q2_87778->v; add(t225587, Value((0.06 * num(k_87766)))); }); double t225589 = Y_87804; double t225590 = (cw_87801 - (0.12 * num(k_87766))); f15581(t225588, Value(t225589), Value(t225590), Value(((num(d_87806) * num(k_87766)) - 1.0)), TX(13632), TX(13633), Value(0.7), Value(0.8), x_87763); });
(void)({ const Value t225591 = TX(3466); set(x_87763, NM(49), t225591, SITE(144034)); t225591; });
(void)({ const Value t225592 = x_87763; ({ const Value t225593[] = {({ Value t225594 = q2_87778->v; add(t225594, Value((0.27 * num(k_87766)))); }), Value(({ double t225595 = Y_87804; (t225595 + Jmax(1.0, (0.025 * num(k_87766)))); })), Value((cw_87801 - (0.54 * num(k_87766)))), Value(Jmax(1.0, (0.03 * num(k_87766))))}; invoke(t225592, NM(235), SITE(144035), t225593, uint32_t(4)); }); });
(void)(Y_87804 = ({ double t225597 = Y_87804; (t225597 + ({ double t225596 = (num(d_87806) * num(k_87766)); (t225596 + (0.02 * num(k_87766))); })); }));
}
}
(void)({ const Value t225598 = G.INK8_4047; set(x_87763, NM(49), t225598, SITE(144036)); t225598; });
for (Walk t225599(listed({Value(0.14), Value(0.84)})); t225599.next();) { Value e_87807 = t225599.now();
{
(void)({ const Value t225600 = x_87763; invoke(t225600, NM(132), SITE(144037), nullptr, uint32_t(0)); });
(void)({ const Value t225601 = x_87763; ({ const Value t225602[] = {({ Value t225603 = q2_87778->v; add(t225603, Value((num(e_87807) * num(k_87766)))); }), Value((num(B8_87772) - (0.05 * num(k_87766)))), Value((0.055 * num(k_87766))), Value(0.0), Value(G.TAU63_4045)}; invoke(t225601, NM(146), SITE(144038), t225602, uint32_t(5)); }); });
(void)({ const Value t225604 = x_87763; invoke(t225604, NM(134), SITE(144039), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t225605 = listed({q2_87778->v, Value(y_87803), Value(cw_87801)}); set(self, NM(2041), t225605, SITE(144040)); t225605; });
(void)({ Value t225609 = get(self, NM(2108), SITE(144042)); ({ const double t225608 = (({ Value t225607 = ({ Value t225606 = add(q2_87778->v, Value(cw_87801)); add(t225606, Value((0.12 * num(k_87766)))); }); (num(t225607) - num(get(self, NM(1027), SITE(144041)))); }) / num(k_87766)); set(t225609, NM(2926), Value(t225608), SITE(144043)); t225608; }); });
(void)({ const Value t225612 = listed({add(q2_87778->v, Value((cw_87801 / 2.0))), Value(({ double t225610 = (top2_87773 + (0.3 * num(k_87766))); Jmax(t225610, (y_87803 - (0.62 * num(k_87766)))); })), Value((({ double t225611 = (y_87803 - (0.62 * num(k_87766))); (t225611 > (top2_87773 + (0.27 * num(k_87766)))); }) ? (0.2 * num(k_87766)) : 0.0))}); set(self, NM(1921), t225612, SITE(144044)); t225612; });

(void)({ Value t225614 = ({ Value t225613 = q2_87778->v; add(t225613, Value((0.05 * num(k_87766)))); }); double t225615 = (y_87803 - (0.34 * num(k_87766))); double t225616 = (0.29 * num(k_87766)); double t225617 = (0.34 * num(k_87766)); f15581(t225614, Value(t225615), Value(t225616), Value(t225617), TX(3618), G.INK8_4047, Value(0.8), Value(1.5), x_87763); });
(void)({ const Value t225618 = G.DARK9_4051; set(x_87763, NM(49), t225618, SITE(144045)); t225618; });
(void)({ const Value t225619 = x_87763; ({ const Value t225620[] = {({ Value t225621 = q2_87778->v; add(t225621, Value((0.09 * num(k_87766)))); }), Value((y_87803 - (0.3 * num(k_87766)))), Value((0.21 * num(k_87766))), Value((0.07 * num(k_87766)))}; invoke(t225619, NM(235), SITE(144046), t225620, uint32_t(4)); }); });
(void)({ const Value t225622 = x_87763; ({ const Value t225623[] = {({ Value t225624 = q2_87778->v; add(t225624, Value((0.1 * num(k_87766)))); }), Value((y_87803 - (0.17 * num(k_87766)))), Value((0.19 * num(k_87766))), Value((0.13 * num(k_87766)))}; invoke(t225622, NM(235), SITE(144047), t225623, uint32_t(4)); }); });
(void)f15583(0.155, TX(2516), box10_87774, q2_87778, k_87766, y_87803, x_87763);
(void)f15583(0.385, TX(2516), box10_87774, q2_87778, k_87766, y_87803, x_87763);
(void)f15583(0.48, TX(2516), box10_87774, q2_87778, k_87766, y_87803, x_87763);
(void)f15583(0.585, G.RED17_4052, box10_87774, q2_87778, k_87766, y_87803, x_87763);
{
double a2_87810 = num(({ Value t225625 = q2_87778->v; add(t225625, Value((0.69 * num(k_87766)))); })); double b_87811 = (y_87803 - (0.17 * num(k_87766))); double c2_87812 = (0.27 * num(k_87766)); double d_87813 = (0.17 * num(k_87766));
(void)({ const Value t225626 = G.INK8_4047; set(x_87763, NM(131), t225626, SITE(144048)); t225626; });
(void)({ const double t225627 = Jmax(0.9, (0.02 * num(k_87766))); set(x_87763, NM(135), Value(t225627), SITE(144049)); t225627; });
(void)({ const Value t225628 = x_87763; invoke(t225628, NM(132), SITE(144050), nullptr, uint32_t(0)); });
(void)({ const Value t225629 = x_87763; ({ const Value t225630[] = {Value((a2_87810 + (0.04 * num(k_87766)))), Value(b_87811)}; invoke(t225629, NM(139), SITE(144051), t225630, uint32_t(2)); }); });
(void)({ const Value t225631 = x_87763; ({ const Value t225632[] = {Value((a2_87810 + (0.04 * num(k_87766)))), Value((b_87811 - (0.045 * num(k_87766))))}; invoke(t225631, NM(138), SITE(144052), t225632, uint32_t(2)); }); });
(void)({ const Value t225633 = x_87763; ({ const Value t225634[] = {Value(((a2_87810 + c2_87812) - (0.04 * num(k_87766)))), Value((b_87811 - (0.045 * num(k_87766))))}; invoke(t225633, NM(138), SITE(144053), t225634, uint32_t(2)); }); });
(void)({ const Value t225635 = x_87763; ({ const Value t225636[] = {Value(((a2_87810 + c2_87812) - (0.04 * num(k_87766)))), Value(b_87811)}; invoke(t225635, NM(138), SITE(144054), t225636, uint32_t(2)); }); });
(void)({ const Value t225637 = x_87763; invoke(t225637, NM(136), SITE(144055), nullptr, uint32_t(0)); });
(void)({ const double t225638 = Jmax(0.6, (0.008 * num(k_87766))); set(x_87763, NM(135), Value(t225638), SITE(144056)); t225638; });
(void)({ const Value t225639 = TX(13083); set(x_87763, NM(131), t225639, SITE(144057)); t225639; });
(void)({ const Value t225640 = x_87763; invoke(t225640, NM(132), SITE(144058), nullptr, uint32_t(0)); });
(void)({ const Value t225641 = x_87763; ({ const Value t225642[] = {Value(((a2_87810 + c2_87812) - (0.02 * num(k_87766)))), Value(b_87811)}; invoke(t225641, NM(139), SITE(144059), t225642, uint32_t(2)); }); });
(void)({ const Value t225643 = x_87763; ({ const Value t225644[] = {Value(((a2_87810 + c2_87812) + (0.1 * num(k_87766)))), Value((b_87811 - (0.34 * num(k_87766))))}; invoke(t225643, NM(138), SITE(144060), t225644, uint32_t(2)); }); });
(void)({ const Value t225645 = x_87763; invoke(t225645, NM(136), SITE(144061), nullptr, uint32_t(0)); });
(void)f15581(Value(a2_87810), Value(b_87811), Value(c2_87812), Value(d_87813), TX(13634), G.INK8_4047, Value(0.8), Value(1.5), x_87763);
(void)({ const Value t225646 = TX(13635); set(x_87763, NM(49), t225646, SITE(144062)); t225646; });
(void)({ const Value t225647 = x_87763; invoke(t225647, NM(132), SITE(144063), nullptr, uint32_t(0)); });
(void)({ const Value t225648 = x_87763; ({ const Value t225649[] = {Value((a2_87810 + (d_87813 * 0.5))), Value((b_87811 + (d_87813 * 0.52))), Value((d_87813 * 0.37)), Value(0.0), Value(G.TAU63_4045)}; invoke(t225648, NM(146), SITE(144064), t225649, uint32_t(5)); }); });
(void)({ const Value t225650 = x_87763; invoke(t225650, NM(134), SITE(144065), nullptr, uint32_t(0)); });
if (less(k_87766, Value(34.0), 1)) {
{
(void)({ const Value t225651 = TX(1526); set(x_87763, NM(131), t225651, SITE(144066)); t225651; });
(void)({ const double t225652 = 0.5; set(x_87763, NM(135), Value(t225652), SITE(144067)); t225652; });
for (Walk t225653(listed({Value(0.14), Value(0.26)})); t225653.next();) { Value r_87814 = t225653.now();
{
(void)({ const Value t225654 = x_87763; invoke(t225654, NM(132), SITE(144068), nullptr, uint32_t(0)); });
(void)({ const Value t225655 = x_87763; ({ const Value t225656[] = {Value((a2_87810 + (d_87813 * 0.5))), Value((b_87811 + (d_87813 * 0.52))), Value((d_87813 * num(r_87814))), Value(0.0), Value(G.TAU63_4045)}; invoke(t225655, NM(146), SITE(144069), t225656, uint32_t(5)); }); });
(void)({ const Value t225657 = x_87763; invoke(t225657, NM(136), SITE(144070), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t225658 = TX(13636); set(x_87763, NM(49), t225658, SITE(144071)); t225658; });
(void)({ const Value t225659 = x_87763; ({ const Value t225660[] = {Value((a2_87810 + (d_87813 * 0.98))), Value((b_87811 + (d_87813 * 0.2))), Value((c2_87812 - (d_87813 * 1.1))), Value((d_87813 * 0.24))}; invoke(t225659, NM(235), SITE(144072), t225660, uint32_t(4)); }); });
(void)({ const Value t225661 = G.RED17_4052; set(x_87763, NM(49), t225661, SITE(144073)); t225661; });
(void)({ const Value t225662 = x_87763; ({ const Value t225663[] = {Value((a2_87810 + (d_87813 * 1.2))), Value((b_87811 + (d_87813 * 0.2))), Value(Jmax(0.6, (0.008 * num(k_87766)))), Value((d_87813 * 0.24))}; invoke(t225662, NM(235), SITE(144074), t225663, uint32_t(4)); }); });
(void)({ const Value t225664 = TX(13083); set(x_87763, NM(49), t225664, SITE(144075)); t225664; });
for (Walk t225665(listed({Value(1.1), Value(1.42)})); t225665.next();) { Value e_87815 = t225665.now();
{
(void)({ const Value t225666 = x_87763; invoke(t225666, NM(132), SITE(144076), nullptr, uint32_t(0)); });
(void)({ const Value t225667 = x_87763; ({ const Value t225668[] = {Value((a2_87810 + (d_87813 * num(e_87815)))), Value((b_87811 + (d_87813 * 0.7))), Value((d_87813 * 0.1)), Value(0.0), Value(G.TAU63_4045)}; invoke(t225667, NM(146), SITE(144077), t225668, uint32_t(5)); }); });
(void)({ const Value t225669 = x_87763; invoke(t225669, NM(134), SITE(144078), nullptr, uint32_t(0)); });
}
}
}
}
{
double e_87816 = (num(w_87764) - (0.1 * num(k_87766))); double s3_87817 = (0.34 * num(k_87766)); double y_87818 = (num(W6_87771) - (1.98 * num(k_87766))); const Value t225670 = listOf(get(self, NM(310), SITE(144079))); Value wx_87819 = element(t225670, 0.0); Value wy_87820 = element(t225670, 1.0); Value ww_87821 = element(t225670, 2.0); Value wh_87822 = element(t225670, 3.0); double r_87823 = ({ Value t225673 = ({ Value t225672 = ({ const Value t225671[] = {get(A3_87769, NM(507), SITE(144080))}; call(X_87767, undefined, t225671, uint32_t(1)); }); add(t225672, Value((1.52 * num(k_87766)))); }); Jmax(num(t225673), num((less(Value(y_87818), add(add(wy_87820, wh_87822), Value(4.0)), 0) ? add(add(wx_87819, ww_87821), Value(8.0)) : Value(0.0)))); });
if (((r_87823 + s3_87817) < e_87816)) {
{
(void)f15581(Value(r_87823), Value(y_87818), Value(s3_87817), Value(s3_87817), TX(13637), G.INK8_4047, Value(0.7), Value((s3_87817 / 2.0)), x_87763);
(void)({ const Value t225674 = TX(1341); set(x_87763, NM(131), t225674, SITE(144081)); t225674; });
(void)({ const double t225675 = Jmax(1.0, (0.035 * num(k_87766))); set(x_87763, NM(135), Value(t225675), SITE(144082)); t225675; });
(void)({ const Value t225676 = x_87763; invoke(t225676, NM(132), SITE(144083), nullptr, uint32_t(0)); });
(void)({ const Value t225677 = x_87763; ({ const Value t225678[] = {Value((r_87823 + (s3_87817 / 2.0))), Value((y_87818 + (s3_87817 * 0.5))), Value((s3_87817 * 0.22)), Value(M_PI), Value(G.TAU63_4045)}; invoke(t225677, NM(146), SITE(144084), t225678, uint32_t(5)); }); });
(void)({ const Value t225679 = x_87763; invoke(t225679, NM(136), SITE(144085), nullptr, uint32_t(0)); });
(void)({ const Value t225680 = TX(1341); set(x_87763, NM(49), t225680, SITE(144086)); t225680; });
for (Walk t225681(listed({Value((-1.0)), Value(1.0)})); t225681.next();) { Value d_87826 = t225681.now();
{
(void)({ const Value t225682 = x_87763; invoke(t225682, NM(132), SITE(144087), nullptr, uint32_t(0)); });
(void)({ const Value t225683 = x_87763; ({ const Value t225684[] = {Value(((r_87823 + (s3_87817 / 2.0)) + ((num(d_87826) * s3_87817) * 0.22))), Value((y_87818 + (s3_87817 * 0.56))), Value((s3_87817 * 0.08)), Value((s3_87817 * 0.13)), Value(0.0), Value(0.0), Value(G.TAU63_4045)}; invoke(t225683, NM(133), SITE(144088), t225684, uint32_t(7)); }); });
(void)({ const Value t225685 = x_87763; invoke(t225685, NM(134), SITE(144089), nullptr, uint32_t(0)); });
}
}
}
}
{
Value a2_87827 = ({ Value t225687 = ({ const Value t225686[] = {get(A3_87769, NM(507), SITE(144090))}; call(X_87767, undefined, t225686, uint32_t(1)); }); add(t225687, Value((2.86 * num(k_87766)))); });
if ((less(add(a2_87827, Value((0.15 * num(k_87766)))), w_87764, 0) && !truthy(get(self, NM(2600), SITE(144091))))) {
{
(void)({ double t225688 = (num(W6_87771) - (1.2 * num(k_87766))); double t225689 = (0.155 * num(k_87766)); double t225690 = (0.5 * num(k_87766)); f15581(a2_87827, Value(t225688), Value(t225689), Value(t225690), TX(348), G.INK8_4047, Value(0.8), Value(2.5), x_87763); });
(void)({ Value t225691 = add(a2_87827, Value((0.048 * num(k_87766)))); double t225692 = (num(W6_87771) - (1.28 * num(k_87766))); double t225693 = (0.06 * num(k_87766)); double t225694 = (0.09 * num(k_87766)); f15581(t225691, Value(t225692), Value(t225693), Value(t225694), G.DARK9_4051, null, undefined, undefined, x_87763); });
(void)({ const Value t225695 = TX(2516); set(x_87763, NM(49), t225695, SITE(144092)); t225695; });
(void)({ const Value t225696 = x_87763; ({ const Value t225697[] = {add(a2_87827, Value((0.032 * num(k_87766)))), Value((num(W6_87771) - (1.0 * num(k_87766)))), Value((0.09 * num(k_87766))), Value((0.1 * num(k_87766)))}; invoke(t225696, NM(235), SITE(144093), t225697, uint32_t(4)); }); });
}
}
}
bool stand7_87824 = ((num(get(self, NM(3517), SITE(144094))) * 0.53) > 1.9);
double pw_87825 = ({ double t225700 = (1.5 * num(k_87766)); Jmin(t225700, ({ double t225699 = (e_87816 - num(({ const Value t225698[] = {get(A3_87769, NM(507), SITE(144095))}; call(X_87767, undefined, t225698, uint32_t(1)); }))); (t225699 - (3.2 * num(k_87766))); })); });
if (({ double t225701 = pw_87825; (t225701 > (1.05 * num(k_87766))); })) {
{
if (stand7_87824) {
(void)(pw_87825 = ({ double t225702 = pw_87825; Jmin(t225702, ((((num(B8_87772) - (1.28 * num(k_87766))) - top2_87773) - 5.0) / 0.56)); }));
}
double px3_87828 = ({ double t225703 = (e_87816 - pw_87825); (t225703 - (0.02 * num(k_87766))); }); double ph_87829 = (pw_87825 * 0.56); double py2_87830 = Jmax((top2_87773 + 5.0), ((num(W6_87771) - (2.62 * num(k_87766))) - (ph_87829 * 0.3)));
(void)({ double t225704 = pw_87825; f15581(Value(px3_87828), Value(py2_87830), Value(t225704), Value(ph_87829), TX(1544), G.INK8_4047, Value(1.3), Value(0.5), x_87763); });
(void)({ double t225706 = ({ double t225705 = (px3_87828 + (pw_87825 * 0.5)); (t225705 - ((1.14 * pw_87825) * 0.185)); }); double t225707 = (pw_87825 * 0.185); f1558(x_87763, Value(27.0), Value(t225706), Value((py2_87830 + (ph_87829 * 0.7))), Value(t225707), made(SHAPE(751), {TX(1509), TX(2452)})); });
if ((pw_87825 > 58.0)) {
{
(void)({ const Value t225708 = TX(13638); set(x_87763, NM(49), t225708, SITE(144096)); t225708; });
(void)({ const Value t225710 = ({ const Value t225709[] = {Value(Jmax(7.0, (pw_87825 * 0.07))), Value(500.0)}; call(G.F_114, undefined, t225709, uint32_t(2)); }); set(x_87763, NM(48), t225710, SITE(144097)); t225710; });
(void)({ const Value t225711 = TX(34); set(x_87763, NM(52), t225711, SITE(144098)); t225711; });
(void)({ const Value t225712 = x_87763; ({ const Value t225713[] = {TX(13639), Value((px3_87828 + (pw_87825 / 2.0))), Value((py2_87830 + (ph_87829 * 0.92)))}; invoke(t225712, NM(53), SITE(144099), t225713, uint32_t(3)); }); });
}
}
}
}
if (stand7_87824) {
(void)({ const Value t225714 = self; ({ const Value t225715[] = {x_87763, Value((num(w_87764) - (0.95 * num(k_87766)))), B8_87772, k_87766, box10_87774, foot7_87775}; invoke(t225714, NM(600), SITE(144100), t225715, uint32_t(6)); }); });
}
}
(void)(G14_87776 = ({ const Value t225716 = x_87763; ({ const Value t225717[] = {Value(0.0), g_87768, Value(0.0), h4_87765}; invoke(t225716, NM(225), SITE(144101), t225717, uint32_t(4)); }); }));
(void)({ const Value t225718 = G14_87776; ({ const Value t225719[] = {Value(0.0), TX(5419)}; invoke(t225718, NM(226), SITE(144102), t225719, uint32_t(2)); }); });
(void)({ const Value t225720 = G14_87776; ({ const Value t225721[] = {Value(1.0), TX(2284)}; invoke(t225720, NM(226), SITE(144103), t225721, uint32_t(2)); }); });
(void)({ const Value t225722 = G14_87776; set(x_87763, NM(49), t225722, SITE(144104)); t225722; });
(void)({ const Value t225723 = x_87763; ({ const Value t225724[] = {Value(0.0), g_87768, w_87764, Value((num(h4_87765) - num(g_87768)))}; invoke(t225723, NM(235), SITE(144105), t225724, uint32_t(4)); }); });
Box* s2_87780 = box(Value(7.0));

{ double n3_87831 = double(i32(((num(w_87764) * (num(h4_87765) - num(g_87768))) / 60.0)) | i32(0.0));
for (; truthy(({ const double t225726 = n3_87831; n3_87831 = (t225726 - 1.0); t225726; })); ) {
{
(void)({ const Value t225727 = ((f15584(s2_87780) < 0.5) ? TX(13640) : TX(473)); set(x_87763, NM(49), t225727, SITE(144106)); t225727; });
double r_87832 = (0.5 + (f15584(s2_87780) * 1.1));
(void)({ const Value t225728 = x_87763; ({ const Value t225729[] = {Value((f15584(s2_87780) * num(w_87764))), ({ Value t225731 = add(g_87768, Value(3.0)); add(t225731, Value(({ double t225730 = f15584(s2_87780); (t225730 * (num(h4_87765) - num(g_87768))); }))); }), Value((r_87832 * 1.6)), Value(r_87832)}; invoke(t225728, NM(235), SITE(144107), t225729, uint32_t(4)); }); });
}
} }
(void)({ const Value t225732 = TX(4018); set(x_87763, NM(49), t225732, SITE(144108)); t225732; });
(void)({ const Value t225733 = x_87763; ({ const Value t225734[] = {Value(0.0), g_87768, w_87764, Value(1.2)}; invoke(t225733, NM(235), SITE(144109), t225734, uint32_t(4)); }); });
(void)({ const Value t225735 = TX(13257); set(x_87763, NM(49), t225735, SITE(144110)); t225735; });
(void)({ const Value t225736 = x_87763; ({ const Value t225737[] = {Value(0.0), add(g_87768, Value(1.2)), w_87764, Value(Jmax(1.0, (0.035 * num(k_87766))))}; invoke(t225736, NM(235), SITE(144111), t225737, uint32_t(4)); }); });
if (plane2_87770) {
return undefined;
}
double D9_87782 = (num(h4_87765) - num(g_87768)); Value rolls_87783 = get(self, NM(1173), SITE(144112)); Value ends4_87784 = Value(array());
for (Walk t225738(rolls_87783); t225738.next();) { Value a2_87833 = t225738.now();
{
Value c2_87834 = ({ const Value t225739[] = {get(a2_87833, NM(0), SITE(144113))}; call(X_87767, undefined, t225739, uint32_t(1)); }); double l_87835 = (num(c2_87834) - (0.92 * num(k_87766))); Value r_87836 = add(c2_87834, Value((0.92 * num(k_87766))));
if (truthy(({ const Value t225743 = lengthOf(ends4_87784, SITE(144114)); !truthy(t225743) ? t225743 : Value(less(Value(l_87835), ({ Value t225742 = element(({ const Value t225740 = ends4_87784; ({ const Value t225741[] = {Value((-1.0))}; invoke(t225740, NM(6), SITE(144115), t225741, uint32_t(1)); }); }), 1.0); add(t225742, Value((0.2 * num(k_87766)))); }), 0)); }))) {
(void)({ const Value t225746 = r_87836; put(({ const Value t225744 = ends4_87784; ({ const Value t225745[] = {Value((-1.0))}; invoke(t225744, NM(6), SITE(144116), t225745, uint32_t(1)); }); }), Value(1.0), t225746); t225746; });
} else {
(void)({ const Value t225747 = ends4_87784; ({ const Value t225748[] = {listed({Value(l_87835), r_87836})}; invoke(t225747, NM(5), SITE(144117), t225748, uint32_t(1)); }); });
}
}
}
for (Walk t225749(ends4_87784); t225749.next();) { const Value t225750 = listOf(t225749.now()); Value l_87837 = element(t225750, 0.0); Value r_87838 = element(t225750, 1.0);
{
(void)(G14_87776 = ({ const Value t225751 = x_87763; ({ const Value t225752[] = {Value(0.0), g_87768, Value(0.0), h4_87765}; invoke(t225751, NM(225), SITE(144118), t225752, uint32_t(4)); }); }));
(void)({ const Value t225753 = G14_87776; ({ const Value t225754[] = {Value(0.0), TX(13641)}; invoke(t225753, NM(226), SITE(144119), t225754, uint32_t(2)); }); });
(void)({ const Value t225755 = G14_87776; ({ const Value t225756[] = {Value(1.0), TX(13642)}; invoke(t225755, NM(226), SITE(144120), t225756, uint32_t(2)); }); });
(void)({ const Value t225757 = G14_87776; set(x_87763, NM(49), t225757, SITE(144121)); t225757; });
(void)({ const Value t225758 = x_87763; ({ const Value t225759[] = {l_87837, g_87768, Value((num(r_87838) - num(l_87837))), Value((D9_87782 - (0.05 * num(k_87766))))}; invoke(t225758, NM(235), SITE(144122), t225759, uint32_t(4)); }); });
(void)({ const Value t225760 = TX(3600); set(x_87763, NM(131), t225760, SITE(144123)); t225760; });
(void)({ const double t225761 = 1.0; set(x_87763, NM(135), Value(t225761), SITE(144124)); t225761; });
(void)({ const Value t225762 = x_87763; ({ const Value t225763[] = {add(l_87837, Value(0.5)), add(g_87768, Value(0.5)), Value(((num(r_87838) - num(l_87837)) - 1.0)), Value(((D9_87782 - (0.05 * num(k_87766))) - 1.0))}; invoke(t225762, NM(332), SITE(144125), t225763, uint32_t(4)); }); });
}
}
if ((equal(get(get(self, NM(2108), SITE(144126)), NM(1962), SITE(144127)), Value(2.0)) && less(lengthOf(rolls_87783, SITE(144128)), Value(1.0), 1))) {
{
Value a2_87839 = ({ const Value t225764[] = {get(element(rolls_87783, 0.0), NM(0), SITE(144129))}; call(X_87767, undefined, t225764, uint32_t(1)); }); Value b_87840 = ({ const Value t225765[] = {get(({ const Value t225766 = rolls_87783; ({ const Value t225767[] = {Value((-1.0))}; invoke(t225766, NM(6), SITE(144130), t225767, uint32_t(1)); }); }), NM(0), SITE(144131))}; call(X_87767, undefined, t225765, uint32_t(1)); }); Value y_87841 = add(g_87768, Value((G.DRUM_4046 * num(k_87766))));
(void)({ const Value t225768 = TX(13643); set(x_87763, NM(49), t225768, SITE(144132)); t225768; });
(void)({ const Value t225769 = x_87763; ({ const Value t225770[] = {a2_87839, Value((num(y_87841) - (0.09 * num(k_87766)))), Value((num(b_87840) - num(a2_87839))), Value((0.18 * num(k_87766)))}; invoke(t225769, NM(235), SITE(144133), t225770, uint32_t(4)); }); });
(void)({ double t225771 = (num(y_87841) - (0.035 * num(k_87766))); double t225772 = (num(b_87840) - num(a2_87839)); double t225773 = (0.07 * num(k_87766)); Value t225774 = G.STEEL7_4050; f15581(a2_87839, Value(t225771), Value(t225772), Value(t225773), t225774, G.INK8_4047, Value(0.7), Value(0.0), x_87763); });
}
}
for (Walk t225775(rolls_87783); t225775.next();) { Value a2_87842 = t225775.now();
{
Value c2_87843 = ({ const Value t225776[] = {get(a2_87842, NM(0), SITE(144134))}; call(X_87767, undefined, t225776, uint32_t(1)); }); Value y_87844 = add(g_87768, Value((G.DRUM_4046 * num(k_87766))));
(void)({ const Value t225777 = TX(13644); set(x_87763, NM(49), t225777, SITE(144135)); t225777; });
(void)({ const Value t225778 = G.INK8_4047; set(x_87763, NM(131), t225778, SITE(144136)); t225778; });
(void)({ const double t225779 = 0.8; set(x_87763, NM(135), Value(t225779), SITE(144137)); t225779; });
(void)({ const Value t225780 = x_87763; invoke(t225780, NM(132), SITE(144138), nullptr, uint32_t(0)); });
(void)({ const Value t225781 = x_87763; ({ const Value t225782[] = {Value((num(c2_87843) - (0.1 * num(k_87766)))), y_87844}; invoke(t225781, NM(139), SITE(144139), t225782, uint32_t(2)); }); });
(void)({ const Value t225783 = x_87763; ({ const Value t225784[] = {add(c2_87843, Value((0.1 * num(k_87766)))), y_87844}; invoke(t225783, NM(138), SITE(144140), t225784, uint32_t(2)); }); });
(void)({ const Value t225785 = x_87763; ({ const Value t225786[] = {add(c2_87843, Value((0.3 * num(k_87766)))), Value((num(h4_87765) - (0.05 * num(k_87766))))}; invoke(t225785, NM(138), SITE(144141), t225786, uint32_t(2)); }); });
(void)({ const Value t225787 = x_87763; ({ const Value t225788[] = {Value((num(c2_87843) - (0.3 * num(k_87766)))), Value((num(h4_87765) - (0.05 * num(k_87766))))}; invoke(t225787, NM(138), SITE(144142), t225788, uint32_t(2)); }); });
(void)({ const Value t225789 = x_87763; invoke(t225789, NM(137), SITE(144143), nullptr, uint32_t(0)); });
(void)({ const Value t225790 = x_87763; invoke(t225790, NM(134), SITE(144144), nullptr, uint32_t(0)); });
(void)({ const Value t225791 = x_87763; invoke(t225791, NM(136), SITE(144145), nullptr, uint32_t(0)); });
}
}
for (Walk t225792(ends4_87784); t225792.next();) { const Value t225793 = listOf(t225792.now()); Value l_87845 = element(t225793, 0.0); Value r_87846 = element(t225793, 1.0);
{
Value cut3_87847 = ({ const Value t225796 = ({ const Value t225794 = rolls_87783; ({ const Value t225795[] = {Value(function(w15585, "", 1, {X_87767}, 2))}; invoke(t225794, NM(41), SITE(144146), t225795, uint32_t(1)); }); }); ({ const Value t225797[] = {Value(function(w15586, "", 1, {l_87845, r_87846}, 2))}; invoke(t225796, NM(4), SITE(144147), t225797, uint32_t(1)); }); });
Value p_87848 = l_87845;
for (Walk t225798(({ Arr* t225799 = array(2); spread(t225799, cut3_87847); t225799->push(null); Value{t225799}; })); t225798.next();) { Value c2_87851 = t225798.now();
{
Value e_87852 = (equal(c2_87851, null) ? r_87846 : Value((num(c2_87851) - (0.33 * num(k_87766)))));
if (less(e_87852, p_87848, 1)) {
{
(void)({ Value t225800 = p_87848; double t225801 = (num(g_87768) - 0.5); double t225802 = (num(e_87852) - num(p_87848)); double t225803 = Jmax(2.0, (0.05 * num(k_87766))); f15581(t225800, Value(t225801), Value(t225802), Value(t225803), TX(3599), G.INK8_4047, Value(0.6), Value(0.0), x_87763); });
{ Value u_87853 = add(p_87848, Value(1.0));
for (; ({ Value t225805 = u_87853; less(t225805, Value((num(e_87852) - 3.0)), 0); }); (void)(u_87853 = add(u_87853, Value(7.0)))) {
{
(void)({ const Value t225806 = TX(13645); set(x_87763, NM(49), t225806, SITE(144148)); t225806; });
(void)({ const Value t225807 = x_87763; ({ const Value t225808[] = {u_87853, add(g_87768, Value(0.1)), Value(3.4), Value(Jmax(1.0, (0.03 * num(k_87766))))}; invoke(t225807, NM(235), SITE(144149), t225808, uint32_t(4)); }); });
}
} }
}
}
(void)(p_87848 = (equal(c2_87851, null) ? r_87846 : add(c2_87851, Value((0.33 * num(k_87766))))));
}
}
}
}
{
const Value t225809 = listOf(element(ends4_87784, 0.0)); Value l_87854 = element(t225809, 0.0); double y_87855 = ((num(h4_87765) - (0.05 * num(k_87766))) - 1.0);
(void)({ const Value t225810 = TX(2428); set(x_87763, NM(49), t225810, SITE(144150)); t225810; });
(void)({ const Value t225811 = x_87763; ({ const Value t225812[] = {add(l_87854, Value((0.13 * num(k_87766)))), Value((y_87855 - (0.055 * num(k_87766)))), Value((0.075 * num(k_87766))), Value((0.055 * num(k_87766)))}; invoke(t225811, NM(235), SITE(144151), t225812, uint32_t(4)); }); });
(void)({ const Value t225813 = TX(13641); set(x_87763, NM(49), t225813, SITE(144152)); t225813; });
(void)({ const Value t225814 = x_87763; ({ const Value t225815[] = {add(l_87854, Value((0.15 * num(k_87766)))), Value((y_87855 - (0.055 * num(k_87766)))), Value((0.035 * num(k_87766))), Value((0.02 * num(k_87766)))}; invoke(t225814, NM(235), SITE(144153), t225815, uint32_t(4)); }); });
}
return undefined;
}
// side7 138363
Value f15741(Value n3_88691) { 
return ({ Value t228380; t228380 = ({ const Value t228383 = ({ const Value t228381 = global(NM(30), SITE(146778)); ({ const Value t228382[] = {n3_88691}; invoke(t228381, NM(2232), SITE(146779), t228382, uint32_t(1)); }); }); if (t228383.none()) goto L228379; invoke(t228383, NM(36), SITE(146780), nullptr, uint32_t(0)); }); L228379: t228380; });
}
// function 139766
Value w15864(const Call& c) { (void)c;     Value o_89009 = c[0]; const Value t229259 = listOf(c[1]); Value k_89010 = element(t229259, 0.0); Value v_89011 = element(t229259, 1.0); 
return ({ ({ const Value t229261 = add(({ const Value t229260 = element(o_89009, k_89010); truthy(t229260) ? t229260 : Value(0.0); }), v_89011); put(o_89009, k_89010, t229261); t229261; }); (o_89009); });
}
// function 139997
Value w15931(const Call& c) { Globals& G = *now_; (void)c;     Value x_89134 = c[0]; 
return made(SHAPE(2230), {get(({ Value t229472 = G.FAULTS_4159; element(t229472, get(x_89134, NM(154), SITE(147804))); }), NM(875), SITE(147805)), get(({ Value t229473 = G.FAULTS_4159; element(t229473, get(x_89134, NM(154), SITE(147806))); }), NM(99), SITE(147807))});
}
// title 140380
Value w15977(const Call& c) { (void)c;     Value r_89201 = c[0]; 
return glue({get(r_89201, NM(86), SITE(147915)), TX(13834)});
}
// ok 140392
Value w16009(const Call& c) { (void)c;     Value s2_89219 = c[0]; 
return Value((less(get(s2_89219, NM(1789), SITE(147938)), Value(3.0), 1) && looseEqual(get(get(s2_89219, NM(1815), SITE(147939)), NM(1945), SITE(147940)), null)));
}
// function 142445
Value w16276(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_89767 = c.fn->held_()[0];  Value p_89806 = c[0]; 
return ({ const bool t231929 = !truthy(element(get(c2_89767, NM(506), SITE(150001)), p_89806)); !t231929 ? Value(t231929) : ({ const Value t231927 = element(G.PARTS2_4294, p_89806); ({ const Value t231928[] = {get(c2_89767, NM(78), SITE(150002))}; invoke(t231927, NM(2567), SITE(150003), t231928, uint32_t(1)); }); }); });
}
// function 142451
Value w16280(const Call& c) { (void)c;   const Value c2_89767 = c.fn->held_()[0];  Value x_89811 = c[0]; 
return Value(!truthy(element(get(c2_89767, NM(1915), SITE(150023)), x_89811)));
}
// trap 142498
Value w16320(const Call& c) { Globals& G = *now_; (void)c;     Value i_89879 = c[0]; 
return element(get(element(G.T3_4148, i_89879), NM(1871), SITE(150300)), 2.0);
}
// function 143352
Value w16400(const Call& c) { (void)c;     Value c2_90058 = c[0]; 
return ({ const Value t232698 = c2_90058; ({ const Value t232699[] = {TX(3495), Value(function(w16401, "", 1, {c2_90058}, 2))}; invoke(t232698, NM(2073), SITE(150981), t232699, uint32_t(2)); }); });
}
// function 143936
Value w16491(const Call& c) { (void)c;     Value p2_90318 = c[0]; 
return ({ const Value t233364 = p2_90318; ({ const Value t233365[] = {Value((-0.21)), Value((-0.3)), Value(function(w16492, "", 1, {}, 2))}; invoke(t233364, NM(404), SITE(151668), t233365, uint32_t(3)); }); });
}
// still 144065
Value w16539(const Call& c) { Globals& G = *now_; (void)c;      
return G.still7_6045;
}
// function 144949
Value w16642(const Call& c) { Globals& G = *now_; (void)c;   const Value l_90666 = c.fn->held_()[0]; const Value V3_90663 = c.fn->held_()[1];  Value m3_90667 = c[0]; Value n3_90668 = c[1]; 
return ({ const Value t234202 = l_90666; ({ const Value t234203[] = {made(SHAPE(2339), {add(TX(1318), n3_90668), ({ const Value t234204 = V3_90663; ({ const Value t234205[] = {Value((num(m3_90667) - 0.25))}; invoke(t234204, NM(76), SITE(152260), t234205, uint32_t(1)); }); }), Value(({ Value t234207 = get(V3_90663, NM(799), SITE(152261)); (num(t234207) - ({ double t234206 = (G.HIGH5_4430 - 0.7); (t234206 * num(get(V3_90663, NM(107), SITE(152262)))); })); })), Value((0.5 * num(get(V3_90663, NM(107), SITE(152263))))), Value((0.3 * num(get(V3_90663, NM(107), SITE(152264)))))})}; invoke(t234202, NM(5), SITE(152265), t234203, uint32_t(1)); }); });
}
// function 145721
Value w16773(const Call& c) { (void)c;   const double S03_90860 = num(c.fn->held_()[0]); const Value u_90862 = c.fn->held_()[1]; const Value c2_90855 = c.fn->held_()[2];  Value p_90863 = c[0]; 
{ double r_90864 = 0.0;
for (; (r_90864 < 6.0); (r_90864 = (r_90864 + 1.0))) {
{ double n3_90865 = 0.0;
for (; (n3_90865 < 15.0); (n3_90865 = (n3_90865 + 1.0))) {
{
double a2_90866 = ({ double t234739 = ((S03_90860 + 0.45) + (r_90864 * 0.42)); (t234739 + (n3_90865 * 0.17)); }); double q2_90867 = (Jmod(({ double t234740 = (n3_90865 * 37.0); (t234740 + (r_90864 * 61.0)); }), 100.0) / 100.0);
if (((a2_90866 > (S03_90860 + 3.0)) || less(Value(q2_90867), u_90862, 1))) {
continue;
}
double y_90868 = ((0.95 + (r_90864 * 0.2)) + 0.2); double j_90869 = (0.05 * std::fabs(std::sin(((num(get(c2_90855, NM(93), SITE(152663))) * (6.0 + (q2_90867 * 4.0))) + (q2_90867 * 9.0)))));
(void)({ const Value t234741 = p_90863; ({ const Value t234742[] = {listed({listed({Value((a2_90866 - 0.03)), Value(((y_90868 - 0.06) + j_90869))}), listed({Value((a2_90866 - 0.05)), Value(((y_90868 + 0.05) + j_90869))})}), ({ Value t234743 = listed({TX(3853), TX(3854), TX(3543)}); element(t234743, Jmod(n3_90865, 3.0)); }), Value(0.02)}; invoke(t234741, NM(156), SITE(152664), t234742, uint32_t(3)); }); });
(void)({ const Value t234744 = p_90863; ({ const Value t234745[] = {listed({listed({Value((a2_90866 + 0.03)), Value(((y_90868 - 0.06) + j_90869))}), listed({Value((a2_90866 + 0.055)), Value(((y_90868 + 0.05) + j_90869))})}), ({ Value t234746 = listed({TX(3853), TX(3854), TX(3543)}); element(t234746, Jmod(n3_90865, 3.0)); }), Value(0.02)}; invoke(t234744, NM(156), SITE(152665), t234745, uint32_t(3)); }); });
(void)({ const Value t234747 = p_90863; ({ const Value t234748[] = {Value(a2_90866), Value(((y_90868 - 0.01) + j_90869)), Value(0.034), ({ Value t234749 = listed({TX(3853), TX(3854), TX(3543)}); element(t234749, Jmod(n3_90865, 3.0)); }), Value(0.0)}; invoke(t234747, NM(80), SITE(152666), t234748, uint32_t(5)); }); });
}
} }
} }
return undefined;
}
// boiler 145902
Value w16806(const Call& c) { (void)c;     Value p_90949 = c[0]; Value t_90950 = c[1]; Value t234950 = c[2]; if (t234950.undef()) t234950 = Value(object()); Value s2_90951 = t234950; 
(void)({ const Value t234951 = p_90949; ({ const Value t234952[] = {Value(0.17), Value(0.7), Value(0.09), Value(1.2), TX(3941)}; invoke(t234951, NM(97), SITE(152854), t234952, uint32_t(5)); }); });
(void)({ const Value t234953 = p_90949; ({ const Value t234954[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.7), ({ const Value t234955 = p_90949; ({ const Value t234956[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.0), listed({Value(0.0), TX(14779)}), listed({Value(0.3), TX(14780)}), listed({Value(1.0), TX(14781)})}; invoke(t234955, NM(192), SITE(152855), t234956, uint32_t(7)); }); }), Value(1.0), Value(0.02)}; invoke(t234953, NM(97), SITE(152856), t234954, uint32_t(7)); }); });
(void)({ const Value t234957 = p_90949; ({ const Value t234958[] = {Value(0.13), Value(0.1), Value(0.16), Value(0.07), TX(14782), Value(1.0), Value(0.01)}; invoke(t234957, NM(97), SITE(152857), t234958, uint32_t(7)); }); });
{ double n3_90953 = 0.0;
for (; (n3_90953 < 4.0); (n3_90953 = (n3_90953 + 1.0))) {
{
double f3_90954 = (0.02 + (0.014 * std::fabs(std::sin(({ double t234960 = (num(t_90950) * 9.0); (t234960 + (n3_90953 * 1.7)); })))));
(void)({ const Value t234961 = p_90949; ({ const Value t234962[] = {listed({listed({Value((0.145 + (n3_90953 * 0.036))), Value(0.108)}), listed({Value((0.16 + (n3_90953 * 0.036))), Value((0.108 + f3_90954))}), listed({Value((0.172 + (n3_90953 * 0.036))), Value(0.108)})}), TX(14783), Value(0.0)}; invoke(t234961, NM(571), SITE(152858), t234962, uint32_t(3)); }); });
}
} }
(void)({ const Value t234963 = p_90949; ({ const Value t234964[] = {Value(0.32), Value(0.24), Value(0.045), TX(14774)}; invoke(t234963, NM(80), SITE(152859), t234964, uint32_t(4)); }); });
double v_90952 = (1.4 + (0.1 * std::sin((num(t_90950) * 0.7))));
(void)({ const Value t234965 = p_90949; ({ const Value t234966[] = {listed({listed({Value(0.32), Value(0.24)}), listed({Value((0.32 + (0.035 * std::cos(v_90952)))), Value((0.24 + (0.035 * std::sin(v_90952))))})}), TX(3619), Value(0.006)}; invoke(t234965, NM(156), SITE(152860), t234966, uint32_t(3)); }); });
(void)({ const Value t234967 = p_90949; ({ const Value t234968[] = {Value(0.05), Value(0.4), Value(0.26), Value(0.14), TX(14784), Value(0.0)}; invoke(t234967, NM(97), SITE(152861), t234968, uint32_t(6)); }); });
(void)({ const Value t234969 = p_90949; ({ const Value t234970[] = {TX(14785), Value(0.18), Value(0.485), Value(0.05), TX(14786)}; invoke(t234969, NM(93), SITE(152862), t234970, uint32_t(5)); }); });
(void)({ const Value t234971 = p_90949; ({ const Value t234972[] = {TX(14787), Value(0.18), Value(0.425), Value(0.05), TX(14786)}; invoke(t234971, NM(93), SITE(152863), t234972, uint32_t(5)); }); });
for (Walk t234973(listed({Value(0.08), Value(0.2), Value(0.32)})); t234973.next();) { Value a2_90955 = t234973.now();
(void)({ const Value t234974 = p_90949; ({ const Value t234975[] = {listed({listed({a2_90955, Value(0.0)}), listed({a2_90955, Value((-0.32))})}), TX(3946), Value(0.022)}; invoke(t234974, NM(215), SITE(152864), t234975, uint32_t(3)); }); });
}
return undefined;
}
// dim6 146372
Value f16830(Value c2_91023, Value d_91019) { Globals& G = *now_; 
return ({ const Value t235244[] = {({ const Value t235245 = c2_91023; ({ const Value t235246[] = {Value(function(w16831, "", 1, {d_91019}, 2))}; invoke(t235245, NM(41), SITE(153003), t235246, uint32_t(1)); }); })}; call(G.css10_4500, undefined, t235244, uint32_t(1)); });
}
// function 146727
Value w16906(const Call& c) { Globals& G = *now_; (void)c;     Value __91208 = c[0]; Value n3_91209 = c[1]; 
return listed({Value((std::cos(((num(n3_91209) * num(G.TAU70_4510)) / 6.0)) * 0.026)), Value((std::sin(((num(n3_91209) * num(G.TAU70_4510)) / 6.0)) * 0.026))});
}
// truth 147339
Value w17026(const Call& c) { Globals& G = *now_; (void)c;     Value d_91527 = c[0]; 
return made(SHAPE(2372), {TX(14999), listed({({ Obj* t236663 = object(6); copyInto(t236663, d_91527); t236663->put(NM(392), TX(2058)); t236663->put(NM(897), TX(3796)); t236663->put(NM(68), Value(18.2)); t236663->put(NM(463), Value(0.0)); t236663->put(NM(857), Value(function(w17027, "play", 1, {d_91527}, 2))); Value{t236663}; }), ({ Value t236668 = made(SHAPE(802), {({ Obj* t236664 = object(6); copyInto(t236664, d_91527); t236664->put(NM(392), TX(14955)); t236664->put(NM(78), Value(5.0)); t236664->put(NM(990), Value(1.0)); t236664->put(NM(68), Value(15.0)); t236664->put(NM(857), G.corner3_6079); Value{t236664}; }), ({ Obj* t236665 = object(5); copyInto(t236665, d_91527); t236665->put(NM(392), TX(14969)); t236665->put(NM(78), Value(19.0)); t236665->put(NM(68), Value(2.0)); t236665->put(NM(857), G.ditched_6082); Value{t236665}; }), ({ Obj* t236666 = object(5); copyInto(t236666, d_91527); t236666->put(NM(392), TX(13171)); t236666->put(NM(78), Value(19.0)); t236666->put(NM(68), Value(15.0)); t236666->put(NM(857), G.landed_6080); Value{t236666}; }), ({ Obj* t236667 = object(6); copyInto(t236667, d_91527); t236667->put(NM(392), TX(13206)); t236667->put(NM(78), Value(1.0)); t236667->put(NM(990), Value(0.0)); t236667->put(NM(68), Value(20.0)); t236667->put(NM(857), G.caught_6081); Value{t236667}; })}); element(t236668, get(d_91527, NM(107), SITE(153933))); }), ({ Obj* t236669 = object(6); copyInto(t236669, d_91527); t236669->put(NM(392), TX(2058)); t236669->put(NM(897), TX(3796)); t236669->put(NM(68), Value(18.3)); t236669->put(NM(463), Value(0.0)); t236669->put(NM(857), Value(function(w17028, "play", 1, {d_91527}, 2))); Value{t236669}; })})});
}
// standing2 147431
Value w17038(const Call& c) { Globals& G = *now_; (void)c;     Value k_91544 = c[0]; Value G14_91545 = c[1]; Value dead2_91546 = c[2]; 
Value d_91547 = made(SHAPE(137), {k_91544}); Value at11_91548 = (truthy(dead2_91546) ? ({ const Value t236688[] = {d_91547, G14_91545}; call(G.wrecked_4599, undefined, t236688, uint32_t(2)); }) : ({ const Value t236689[] = {d_91547}; call(G.low7_4586, undefined, t236689, uint32_t(1)); })); const Value t236690 = at11_91548; needObject(t236690); Value hood_91549 = get(t236690, NM(1696), SITE(153956)); Value car3_91550 = restOf(t236690, {NM(1696)});
return made(SHAPE(2376), {car3_91550, listed({({ const Value t236691[] = {d_91547, G14_91545, ({ const Value t236692 = get(at11_91548, NM(143), SITE(153957)); truthy(t236692) ? t236692 : Value(0.0); }), Value(0.0), Value(0.0), made(SHAPE(2377), {dead2_91546, Value((truthy(dead2_91546) ? 0.25 : 0.0))})}; call(G.ghost_4589, undefined, t236691, uint32_t(6)); })})});
}
// function 148847
Value w17109(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91743 = c[0]; 
const Value t236970 = c2_91743; needObject(t236970); Value P14_91744 = get(t236970, NM(601), SITE(154126)); double way2_91745 = Jmod(num(get(c2_91743, NM(86), SITE(154127))), 3.0); Value w_91746 = ({ const Value t236971[] = {TX(2705), get(P14_91744, NM(420), SITE(154128))}; construct(G.Way2_4405, t236971, uint32_t(2)); });
(void)({ const Value t236974 = ({ const Value t236972 = w_91746; ({ const Value t236973[] = {Value(1.0)}; invoke(t236972, NM(613), SITE(154129), t236973, uint32_t(1)); }); }); ({ const Value t236975[] = {TX(969), Value(2.2)}; invoke(t236974, NM(890), SITE(154130), t236975, uint32_t(2)); }); });
Value t1_91747 = get(w_91746, NM(93), SITE(154131));
(void)({ const Value t236978 = ({ const Value t236976 = w_91746; ({ const Value t236977[] = {Value((-1.0))}; invoke(t236976, NM(613), SITE(154132), t236977, uint32_t(1)); }); }); ({ const Value t236979[] = {TX(743), Value(1.6)}; invoke(t236978, NM(890), SITE(154133), t236979, uint32_t(2)); }); });
(void)({ const Value t236980 = w_91746; ({ const Value t236981[] = {TX(452), Value(1.6)}; invoke(t236980, NM(890), SITE(154134), t236981, uint32_t(2)); }); });
if ((way2_91745 == 0.0)) {
{
(void)({ const Value t236984 = ({ const Value t236982 = w_91746; ({ const Value t236983[] = {Value(1.0)}; invoke(t236982, NM(613), SITE(154135), t236983, uint32_t(1)); }); }); ({ const Value t236985[] = {TX(969), Value(2.2)}; invoke(t236984, NM(890), SITE(154136), t236985, uint32_t(2)); }); });
}
} else {
if ((way2_91745 == 1.0)) {
{
(void)({ const Value t236990 = ({ const Value t236988 = ({ const Value t236986 = w_91746; ({ const Value t236987[] = {add(get(P14_91744, NM(97), SITE(154137)), Value(0.52))}; invoke(t236986, NM(886), SITE(154138), t236987, uint32_t(1)); }); }); ({ const Value t236989[] = {TX(166), Value(3.0)}; invoke(t236988, NM(890), SITE(154139), t236989, uint32_t(2)); }); }); ({ const Value t236991[] = {get(P14_91744, NM(420), SITE(154140))}; invoke(t236990, NM(886), SITE(154141), t236991, uint32_t(1)); }); });
}
} else {
{
(void)({ const Value t236996 = ({ const Value t236994 = ({ const Value t236992 = w_91746; ({ const Value t236993[] = {Value((num(get(P14_91744, NM(99), SITE(154142))) - 0.4))}; invoke(t236992, NM(886), SITE(154143), t236993, uint32_t(1)); }); }); ({ const Value t236995[] = {TX(3792), Value(1.4), made(SHAPE(793), {made(SHAPE(842), {listed({Value(0.3), Value(0.3)})})})}; invoke(t236994, NM(890), SITE(154144), t236995, uint32_t(3)); }); }); ({ const Value t236997[] = {get(P14_91744, NM(420), SITE(154145))}; invoke(t236996, NM(886), SITE(154146), t236997, uint32_t(1)); }); });
}
}
}
(void)({ const Value t237000 = ({ const Value t236998 = w_91746; ({ const Value t236999[] = {TX(797), Value(1.4)}; invoke(t236998, NM(890), SITE(154147), t236999, uint32_t(2)); }); }); invoke(t237000, NM(82), SITE(154148), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_91746, NM(93), SITE(154149)), listed({listed({Value(0.3), TX(2705), TX(3614)}), listed({((way2_91745 == 0.0) ? add(t1_91747, Value(3.6)) : ((way2_91745 == 1.0) ? ({ Value t237002 = add(t1_91747, Value(4.0)); add(t237002, Value((({ Value t237001 = add(get(P14_91744, NM(97), SITE(154150)), Value(0.52)); (num(t237001) - num(get(P14_91744, NM(420), SITE(154151)))); }) / 1.15))); }) : ({ Value t237004 = add(t1_91747, Value(3.4)); add(t237004, Value((({ double t237003 = (num(get(P14_91744, NM(99), SITE(154152))) - 0.4); (t237003 - num(get(P14_91744, NM(420), SITE(154153)))); }) / 1.15))); }))), TX(2705), element(listed({TX(15023), TX(15024), TX(15025)}), way2_91745)})}), Value(array()), Value(function(w17110, "at", 1, {w_91746, Value(way2_91745), t1_91747, P14_91744, c2_91743}, 0))});
}
// story2 149239
Value w17233(const Call& c) { Globals& G = *now_; (void)c;     Value id_92054 = c[0]; Value c2_92055 = c[1]; 
return ({ Obj* t237725 = object(2); t237725->put(NM(1), id_92054); copyInto(t237725, ({ const Value t237726 = element(G.STORIES3_4653, id_92054); const Value t237727 = element(t237726, Value(1.0)); ({ const Value t237728[] = {c2_92055}; call(t237727, t237726, t237728, uint32_t(1)); }); })); Value{t237725}; });
}
// function 150018
Value w17316(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t238650 = listOf(c[0]); Value t_92304 = element(t238650, 0.0); Value w_92305 = element(t238650, 1.0); Value when_92306 = element(t238650, 2.0); 
return listed({t_92304, w_92305, (truthy(element(G.BY_4643, when_92306)) ? when_92306 : ({ Value t238653 = ({ const Value t238652 = get(self, NM(2341), SITE(155625)); Value t238651 = get(t238652, NM(1904), SITE(155623)); if (!truthy(t238651)) { t238651 = Value(object()); set(t238652, NM(1904), t238651, SITE(155624)); } t238651; }); f5237(t238653, w_92305, when_92306, get(get(self, NM(141), SITE(155626)), NM(86), SITE(155627)), undefined); }))});
}
// save 150583
Value w17417(const Call& c) { (void)c;   const Value app_92610 = c.fn->held_()[0];  Value m3_92613 = c[0]; 
return ({ const Value t239768 = get(app_92610, NM(1479), SITE(156736)); ({ const Value t239769[] = {TX(1117), m3_92613}; invoke(t239768, NM(150), SITE(156737), t239769, uint32_t(2)); }); });
}
// function 151789
Value w17613(const Call& c) { Globals& G = *now_; (void)c;   const double jolt_93181 = num(c.fn->held_()[0]); const Value car3_93177 = c.fn->held_()[1]; const double door4_93183 = num(c.fn->held_()[2]); const bool sat_93184 = truthy(c.fn->held_()[3]); const Value c2_93173 = c.fn->held_()[4];  Value x_93185 = c[0]; Value k_93186 = c[1]; 
double f3_93187 = Jmax(1.0, (52.0 / num(k_93186))); double K_93188 = (num(k_93186) * f3_93187);
(void)({ const Value t241159 = x_93185; ({ const Value t241160[] = {Value(0.0), Value(((-jolt_93181) * num(k_93186)))}; invoke(t241159, NM(153), SITE(157743), t241160, uint32_t(2)); }); });
(void)({ const Value t241161 = x_93185; ({ const Value t241162[] = {Value((1.0 / f3_93187)), Value((1.0 / f3_93187))}; invoke(t241161, NM(128), SITE(157744), t241162, uint32_t(2)); }); });
(void)({ const Value t241163 = car3_93177; ({ const Value t241164[] = {x_93185, made(SHAPE(2032), {Value(function(w17614, "X", 1, {Value(K_93188)}, 2)), Value(0.0), Value(K_93188), Value((60.0 * K_93188)), Value((12.0 * K_93188))}), made(SHAPE(2465), {({ const Value t241165[] = {Value(door4_93183)}; call(G.clamp45_4759, undefined, t241165, uint32_t(1)); }), Value(sat_93184), get(c2_93173, NM(171), SITE(157745))})}; invoke(t241163, NM(271), SITE(157746), t241164, uint32_t(3)); }); });
return undefined;
}
// function 151869
Value w17624(const Call& c) { Globals& G = *now_; (void)c;   Box* a2_93244 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_93245 = c[0]; 
Value A3_93246 = ({ Value t241239 = G.ART_1119; element(t241239, get(q2_93245, NM(78), SITE(157780))); }); double x_93247 = ({ Value t241240 = a2_93244->v; (num(t241240) - num(get(A3_93246, NM(509), SITE(157781)))); }); Value m3_93248 = ({ Value t241241 = a2_93244->v; add(t241241, Value((num(lengthOf(A3_93246, SITE(157782))) / 2.0))); });
(void)(a2_93244->v = ({ Value t241242 = a2_93244->v; add(t241242, add(lengthOf(A3_93246, SITE(157783)), Value(1.05))); }));
return ({ Obj* t241243 = object(4); copyInto(t241243, q2_93245); t241243->put(NM(0), Value(x_93247)); t241243->put(NM(191), m3_93248); t241243->put(NM(1353), A3_93246); Value{t241243}; });
}
// box 152058
Value w17652(const Call& c) { (void)c;     Value v_93350 = c[0]; 
return listed({Value((((-num(v_93350)) / 2.0) - 0.5)), Value(((num(v_93350) / 2.0) + 1.8))});
}
// function 152159
Value w17665(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_93408 = c.fn->held_()[0]; const Value p_93407 = c.fn->held_()[1];  Value s2_93411 = c[0]; Value n3_93412 = c[1]; 
Value o_93413 = ({ const Value t241767 = G.bank5_4808; ({ const Value t241768[] = {c2_93408, n3_93412}; invoke(t241767, NM(353), SITE(158118), t241768, uint32_t(2)); }); }); Value q2_93414 = ({ const Value t241769 = listed({Value(255.0), Value(236.0), Value(190.0)}); ({ const Value t241770[] = {Value(function(w17666, "", 2, {o_93413}, 2))}; invoke(t241769, NM(41), SITE(158119), t241770, uint32_t(1)); }); });
(void)({ const Value t241771 = p_93407; ({ const Value t241772[] = {s2_93411, Value(((-1.32) + (num(n3_93412) * 0.88))), Value(2.98), Value(0.72), glue({TX(2251), q2_93414, TX(74)})}; invoke(t241771, NM(93), SITE(158120), t241772, uint32_t(5)); }); });
if (less(o_93413, Value(0.01), 1)) {
(void)({ const Value t241773 = p_93407; ({ const Value t241774[] = {Value(((-1.32) + (num(n3_93412) * 0.88))), Value(3.22), Value(0.8), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.34 * num(o_93413)))}; invoke(t241773, NM(280), SITE(158121), t241774, uint32_t(5)); }); });
}
return undefined;
}
// function 152246
Value w17681(const Call& c) { Globals& G = *now_; (void)c;   const Value p_93448 = c.fn->held_()[0]; const Value a2_93450 = c.fn->held_()[1]; const Value z_93452 = c.fn->held_()[2]; const Value b_93451 = c.fn->held_()[3]; const Value col_93453 = c.fn->held_()[4]; const Value w_93454 = c.fn->held_()[5];  Value c2_93455 = c[0]; Value n3_93456 = c[1]; 
return ({ const Value t241824[] = {p_93448, ({ const Value t241825 = element(G.HAND2_4833, c2_93455); ({ const Value t241826[] = {Value(function(w17682, "", 1, {a2_93450, n3_93456, z_93452, b_93451}, 2))}; invoke(t241825, NM(41), SITE(158148), t241826, uint32_t(1)); }); }), Value(1.0), col_93453, w_93454}; call(G.inked_4830, undefined, t241824, uint32_t(5)); });
}
// function 153537
Value w17844(const Call& c) { (void)c;   const Value tip2_94144 = c.fn->held_()[0];  Value p2_94149 = c[0]; 
return ({ const Value t243734 = p2_94149; ({ const Value t243735[] = {Value((num(tip2_94144) * 0.1)), Value((0.11 + (0.03 * num(tip2_94144)))), Value(0.5), Value(0.009)}; invoke(t243734, NM(281), SITE(159755), t243735, uint32_t(4)); }); });
}
// function 153538
Value w17845(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W6_94145 = num(c.fn->held_()[0]); const Value tip2_94144 = c.fn->held_()[1]; const double H5_94146 = num(c.fn->held_()[2]); const double r_94147 = num(c.fn->held_()[3]); const Value q2_94137 = c.fn->held_()[4]; const Value arm3_94138 = c.fn->held_()[5];  Value p2_94150 = c[0]; 
return ({ const Value t243736 = p2_94150; ({ const Value t243737[] = {Value(((-W6_94145) * num(tip2_94144))), Value(0.0), Value(function(w17846, "", 1, {Value(W6_94145), Value(H5_94146), Value(r_94147), q2_94137, tip2_94144, arm3_94138, self}, 2))}; invoke(t243736, NM(404), SITE(159756), t243737, uint32_t(3)); }); });
}
// put 153670
Value w17857(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_94179 = c[0]; 
(void)({ const Value t243834 = get(self, NM(204), SITE(159840)); ({ const Value t243835[] = {TX(4430), get(d_94179, NM(60), SITE(159841))}; invoke(t243834, NM(2217), SITE(159842), t243835, uint32_t(2)); }); });
if (({ Value t243839 = ({ Value t243837; t243837 = ({ const Value t243838 = get(self, NM(755), SITE(159843)); if (t243838.none()) goto L243836; get(t243838, NM(167), SITE(159844)); }); L243836: t243837; }); equal(t243839, get(d_94179, NM(167), SITE(159845))); })) {
{
(void)({ const Value t243840 = d_94179; set(self, NM(755), t243840, SITE(159846)); t243840; });
return undefined;
}
}
(void)({ const Value t243841 = self; ({ const Value t243842[] = {d_94179, ({ Value t243843 = lengthOf(get(d_94179, NM(2145), SITE(159847)), SITE(159848)); f5357(t243843, get(d_94179, NM(2926), SITE(159849))); }), Value(true)}; invoke(t243841, NM(1193), SITE(159850), t243842, uint32_t(3)); }); });
return undefined;
}
// lend 154657
Value w18003(const Call& c) { (void)c;     Value q2_94758 = c[0]; 
return made(SHAPE(2493), {Value(10.2), Value(8.2), listed({TX(3796), Value(6.1), Value(15.5)}), listed({Value(240.0), Value(234.0), Value(222.0)}), listed({listed({Value(0.0), TX(4111), Value((-14.0)), Value(0.8), Value(0.8)}), listed({Value(0.2), TX(4088), Value((-3.0)), Value(0.1)}), listed({Value(3.1), TX(3647), Value((-8.0)), Value(0.3)}), listed({Value(4.0), TX(4128), Value((-8.0)), Value(0.3)})}), Value(function(w18004, "live", 2, {q2_94758}, 2))});
}
// bake 155287
Value w18113(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value E2_95024 = get(self, NM(399), SITE(160828)); Value W6_95025 = get(E2_95024, NM(32), SITE(160829)); const Value t246033 = listOf(({ const Value t246031 = self; ({ const Value t246032[] = {Value(G.HIGH11_4889), Value(0.0)}; invoke(t246031, NM(2291), SITE(160830), t246032, uint32_t(2)); }); })); Value b_95026 = element(t246033, 0.0); Value l_95027 = element(t246033, 1.0); Value x_95028 = ({ const Value t246034 = b_95026; ({ const Value t246035[] = {TX(304)}; invoke(t246034, NM(592), SITE(160831), t246035, uint32_t(1)); }); }); double M6_95029 = ({ const double t246036 = (num(get(get(self, NM(99), SITE(160832)), NM(51), SITE(160833))) / num(W6_95025)); set(self, NM(1122), Value(t246036), SITE(160834)); t246036; });
(void)({ const double t246039 = Jround(({ Value t246038 = get(get(self, NM(99), SITE(160835)), NM(338), SITE(160836)); (num(t246038) - (num(({ const Value t246037 = get(E2_95024, NM(423), SITE(160837)); !t246037.none() ? t246037 : Value(0.34); })) * M6_95029)); })); set(self, NM(598), Value(t246039), SITE(160838)); t246039; });
Value p_95030 = ({ const Value t246040[] = {x_95028, Value(M6_95029)}; construct(G.Pen8_4884, t246040, uint32_t(2)); }); double h4_95031 = ({ double t246042 = (num(get(get(self, NM(99), SITE(160839)), NM(338), SITE(160840))) / M6_95029); (t246042 - num(({ const Value t246041 = get(E2_95024, NM(423), SITE(160841)); !t246041.none() ? t246041 : Value(0.34); }))); });
if (truthy(get(E2_95024, NM(150), SITE(160842)))) {
{
const Value t246043 = listOf(get(E2_95024, NM(150), SITE(160843))); Value place6_95032 = element(t246043, 0.0); Value cx_95033 = element(t246043, 1.0); Value hour_95034 = element(t246043, 2.0); Value i_95035 = get(get(get(self, NM(755), SITE(160844)), NM(815), SITE(160845)), NM(78), SITE(160846)); Value P14_95036 = f4811(i_95035, Value(0.0), null, made(SHAPE(788), {place6_95032}));
if (truthy(get(E2_95024, NM(1192), SITE(160847)))) {
(void)eraseAt(get(P14_95036, NM(6), SITE(160848)), get(E2_95024, NM(1192), SITE(160849)));
}
(void)({ Value t246046 = made(SHAPE(2527), {Value(M6_95029), Value(function(w18114, "X", 1, {P14_95036, cx_95033, Value(M6_95029)}, 2)), get(self, NM(598), SITE(160850)), get(b_95026, NM(51), SITE(160851)), get(b_95026, NM(338), SITE(160852)), Value(({ Value t246044 = get(self, NM(598), SITE(160853)); (num(t246044) - (G.BACK5_4890 * M6_95029)); }))}); f4814(x_95028, t246046, P14_95036, made(SHAPE(2528), {hour_95034, Value((truthy(get(get(self, NM(755), SITE(160854)), NM(201), SITE(160855))) ? 2.0 : 0.0)), ({ const Value t246045 = get(get(self, NM(755), SITE(160856)), NM(1309), SITE(160857)); truthy(t246045) ? t246045 : TX(3774); }), Value(1.0)})); });
}
}
if (truthy(get(E2_95024, NM(949), SITE(160858)))) {
{
Value i_95038 = get(get(get(self, NM(755), SITE(160859)), NM(815), SITE(160860)), NM(78), SITE(160861)); Value q2_95039 = made(SHAPE(2529), {i_95038, get(get(self, NM(755), SITE(160862)), NM(420), SITE(160863)), get(get(self, NM(755), SITE(160864)), NM(1789), SITE(160865))}); Value P14_95040 = f4855(i_95038, Value(0.0), null, q2_95039);
(void)({ const double t246048 = ({ Value t246047 = get(P14_95040, NM(99), SITE(160866)); (num(t246047) - num(get(E2_95024, NM(949), SITE(160867)))); }); set(P14_95040, NM(37), Value(t246048), SITE(160868)); t246048; });
(void)({ const Value t246049 = add(get(P14_95040, NM(37), SITE(160869)), W6_95025); set(P14_95040, NM(264), t246049, SITE(160870)); t246049; });
(void)({ Value t246055 = made(SHAPE(2527), {Value(M6_95029), Value(function(w18115, "X", 1, {P14_95040, Value(M6_95029)}, 2)), get(self, NM(598), SITE(160871)), get(b_95026, NM(51), SITE(160872)), get(b_95026, NM(338), SITE(160873)), Value(({ Value t246050 = get(self, NM(598), SITE(160874)); (num(t246050) - (G.BACK5_4890 * M6_95029)); }))}); Value t246056 = ({ Obj* t246051 = object(4); t246051->put(NM(68), Value(15.0)); t246051->put(NM(463), Value(0.0)); t246051->put(NM(1309), ({ const Value t246052 = get(get(self, NM(755), SITE(160875)), NM(1309), SITE(160876)); truthy(t246052) ? t246052 : TX(3774); })); copyInto(t246051, ({ const Value t246053[] = {q2_95039, ({ const Value t246054 = get(get(self, NM(755), SITE(160877)), NM(72), SITE(160878)); truthy(t246054) ? t246054 : Value(0.0); })}; call(G.weeks2_4548, undefined, t246053, uint32_t(2)); })); Value{t246051}; }); f4859(x_95028, t246055, P14_95040, t246056, made(SHAPE(2062), {q2_95039})); });
}
}
if (truthy(get(E2_95024, NM(508), SITE(160879)))) {
(void)({ const Value t246057 = p_95030; ({ const Value t246058[] = {Value(0.0), get(self, NM(598), SITE(160880)), Value(function(w18116, "", 1, {E2_95024, W6_95025, Value(h4_95031)}, 2))}; invoke(t246057, NM(6), SITE(160881), t246058, uint32_t(3)); }); });
}
(void)({ const Value t246059 = self; ({ const Value t246060[] = {l_95027, Value(array())}; invoke(t246059, NM(217), SITE(160882), t246060, uint32_t(2)); }); });
return undefined;
}
// goto 155489
Value w18155(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at11_95102 = restArgs(c, 0); 
(void)({ const Value t246284 = self; invoke(t246284, NM(1971), SITE(161087), nullptr, uint32_t(0)); });
(void)({ const Value t246285 = self; invoke(t246285, NM(868), SITE(161088), nullptr, uint32_t(0)); });
(void)({ const Value t246286 = at11_95102; set(self, NM(6), t246286, SITE(161089)); t246286; });
(void)({ const Value t246287 = null; set(self, NM(265), t246287, SITE(161090)); t246287; });
(void)({ const Value t246288 = self; invoke(t246288, NM(271), SITE(161091), nullptr, uint32_t(0)); });
return undefined;
}
// keyDown 156823
Value w18378(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyAt_5040 = ({ const Value t247981 = global(NM(997), SITE(162827)); invoke(t247981, NM(907), SITE(162828), nullptr, uint32_t(0)); }));
Value t_95508 = get(G.host3_4947, NM(907), SITE(162829));
(void)({ const Value t247982[] = {G.keyT_5038}; call(global(NM(1219), SITE(162830)), undefined, t247982, uint32_t(1)); });
(void)(G.keyT_5038 = Value(0.0));
if ((less(get(t_95508, NM(1780), SITE(162831)), Value(0.0), 2) && !truthy(get(G.S36_4966, NM(2158), SITE(162832))))) {
{
(void)(G.keyIs_5039 = TX(26));
bool st4_95509 = equal(get(G.S36_4966, NM(988), SITE(162833)), TX(15));
if ((!st4_95509 || less(get(get(G.S36_4966, NM(2184), SITE(162834)), NM(2185), SITE(162835)), Value(1.0), 1))) {
(void)f5372();
}
if (st4_95509) {
(void)f5391();
}
return undefined;
}
}
(void)(G.keyIs_5039 = (!less(get(t_95508, NM(1366), SITE(162837)), Value(0.0), 1) ? TX(2241) : (less(get(t_95508, NM(2178), SITE(162836)), Value(0.0), 1) ? TX(2984) : TX(2570))));
if (equal(G.keyIs_5039, TX(2241))) {
{
(void)({ const Value t247983[] = {Value(true)}; call(G.power_5044, undefined, t247983, uint32_t(1)); });
if (truthy(call(G.easy_5053, undefined, nullptr, uint32_t(0)))) {
(void)({ const Value t247984[] = {Value(true)}; call(G.crank6_5051, undefined, t247984, uint32_t(1)); });
} else {
(void)(G.keyT_5038 = ({ const Value t247985[] = {Value(function(w18379, "", 0, {}, 2)), Value(650.0)}; call(global(NM(999), SITE(162838)), undefined, t247985, uint32_t(2)); }));
}
}
} else {
if (equal(G.keyIs_5039, TX(2570))) {
{
if (truthy(G.cranking_5050)) {
return undefined;
}
(void)(G.keyT_5038 = (truthy(call(G.easy_5053, undefined, nullptr, uint32_t(0))) ? ({ const Value t247986[] = {Value(function(w18380, "", 0, {}, 2)), Value(600.0)}; call(global(NM(999), SITE(162839)), undefined, t247986, uint32_t(2)); }) : ({ const Value t247987[] = {Value(function(w18381, "", 0, {}, 2)), Value(280.0)}; call(global(NM(999), SITE(162840)), undefined, t247987, uint32_t(2)); })));
}
} else {
if (less(get(t_95508, NM(1739), SITE(162841)), Value(3.0), 0)) {
(void)({ const Value t247988[] = {Value(false)}; call(G.power_5044, undefined, t247988, uint32_t(1)); });
} else {
(void)(G.keyT_5038 = ({ const Value t247989[] = {Value(function(w18382, "", 0, {}, 2)), Value(350.0)}; call(global(NM(999), SITE(162842)), undefined, t247989, uint32_t(2)); }));
}
}
}
return undefined;
}
// function 156934
Value w18403(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t248060 = G.tour_5129; ({ const Value t248061[] = {TX(2289), Value(({ Value t248062 = add(get(get(G.tour_5129, NM(150), SITE(162906)), NM(62), SITE(162907)), Value(1.0)); Jmod(num(t248062), num(lengthOf(G.LANDS4_4090, SITE(162908)))); }))}; invoke(t248060, NM(421), SITE(162909), t248061, uint32_t(2)); }); });
(void)({ const Value t248063 = G.tour_5129; invoke(t248063, NM(425), SITE(162910), nullptr, uint32_t(0)); });
(void)({ const Value t248064[] = {({ Value t248067 = add(({ Value t248065 = G.LANDS4_4090; element(t248065, get(get(G.tour_5129, NM(150), SITE(162911)), NM(62), SITE(162912))); }), TX(2582)); add(t248067, ({ Value t248066 = G.LINES5_4091; element(t248066, get(get(G.tour_5129, NM(150), SITE(162913)), NM(62), SITE(162914))); })); }), TX(26), Value(4000.0)}; call(G.say3_6156, undefined, t248064, uint32_t(3)); });
if (equal(G.sheet8_5089, TX(2607))) {
(void)f5406(TX(2607), Value(true));
}
return undefined;
}
// function 156950
Value w18409(const Call& c) { Globals& G = *now_; (void)c;      
return f5406((truthy(G.sheet8_5089) ? G.sheet8_5089 : (truthy(get(G.S36_4966, NM(2213), SITE(162916))) ? TX(4338) : TX(4437))), undefined);
}
// function 157205
Value w18445(const Call& c) { Globals& G = *now_; (void)c;     Value side7_95552 = c[0]; 
return ({ const Value t248223 = G.tour_5129; ({ const Value t248224[] = {side7_95552}; invoke(t248223, NM(2606), SITE(163076), t248224, uint32_t(1)); }); });
}
// function 157611
Value w18550(const Call& c) { (void)c;     Value e_95692 = c[0]; 
if (truthy(get(get(get(e_95692, NM(3299), SITE(163720)), NM(2224), SITE(163721)), NM(2213), SITE(163722)))) {
(void)f5408(num(get(get(get(e_95692, NM(3299), SITE(163723)), NM(2224), SITE(163724)), NM(2213), SITE(163725))));
}
return undefined;
}
// gauges 157706
Value w18565(const Call& c) { Globals& G = *now_; (void)c;      
return G.S36_4966;
}
// anim 157762
Value w18570(const Call& c) { Globals& G = *now_; (void)c;      
return get(get(G.S36_4966, NM(1003), SITE(163763)), NM(2230), SITE(163764));
}
void endOf20() {}
extern const Place PLACES20[] = {{(const void*)f26, "townfolk.js:29 h4"},
{(const void*)w119, "germanykit.js:37 text"},
{(const void*)f122, "germanykit.js:59 cover"},
{(const void*)w144, "waterface.js:32 function"},
{(const void*)f166, "germanyview.js:113 has8"},
{(const void*)f187, "germanydom.js:35 narrow"},
{(const void*)f229, "germanyland.js:81 gab"},
{(const void*)f456, "massif.js:22 t"},
{(const void*)w477, "figure.js:152 function"},
{(const void*)w555, "figure.js:197 mic"},
{(const void*)w754, "roadstop.js:52 function"},
{(const void*)w814, "restplace.js:76 function"},
{(const void*)g996, "stationlocal.js:156 function"}, {(const void*)w996, "stationlocal.js:156 function"},
{(const void*)g1024, "stationwild.js:12 function"}, {(const void*)w1024, "stationwild.js:12 function"},
{(const void*)w1045, "stationwild.js:20 when"},
{(const void*)g1067, "stationwild.js:31 function"}, {(const void*)w1067, "stationwild.js:31 function"},
{(const void*)g1070, "stationwild.js:32 function"}, {(const void*)w1070, "stationwild.js:32 function"},
{(const void*)g1129, "stationwild.js:56 function"}, {(const void*)w1129, "stationwild.js:56 function"},
{(const void*)g1262, "stationmoonrest.js:29 function"}, {(const void*)w1262, "stationmoonrest.js:29 function"},
{(const void*)w1307, "stationplays.js:36 function"},
{(const void*)f1420, "roadsky.js:54 X"},
{(const void*)w1445, "carlines.js:78 function"},
{(const void*)w1453, "carforms.js:384 function"},
{(const void*)f1505, "carart.js:1207 by2"},
{(const void*)w1532, "carart.js:1275 function"},
{(const void*)w1544, "carart.js:1296 function"},
{(const void*)f1591, "carart.js:1399 seg2"},
{(const void*)f1595, "carart.js:1411 still11"},
{(const void*)f1605, "carart.js:1419 dots2"},
{(const void*)f1606, "carart.js:1423 metal_"},
{(const void*)w1625, "roadcut.js:18 function"},
{(const void*)f1659, "groundwork.js:21 stones"},
{(const void*)f1667, "roadpaint.js:15 surface"},
{(const void*)f1779, "leaf.js:6 retire"},
{(const void*)f1866, "lightview.js:36 dazzle"},
{(const void*)f1876, "roadview.js:208 R3"},
{(const void*)f1909, "roadview.js:333 headland"},
{(const void*)f1922, "roadview.js:352 yard2"},
{(const void*)w1939, "roadview.js:391 function"},
{(const void*)w1950, "roadview.js:405 function"},
{(const void*)f1978, "roadview.js:456 rested"}, {(const void*)w1978, "roadview.js:456 rested"},
{(const void*)f1988, "roadview.js:467 put5"}, {(const void*)w1988, "roadview.js:467 put5"},
{(const void*)w2056, "roadview.js:607 function"},
{(const void*)f2091, "roadview.js:690 H5"},
{(const void*)w2409, "nevadacity.js:126 function"},
{(const void*)f2493, "africaview.js:107 bank6"},
{(const void*)f2534, "africamarket.js:64 hall2"},
{(const void*)f2544, "africamarket.js:89 backs"},
{(const void*)w2573, "asiaview.js:116 function"},
{(const void*)w2586, "asiaview.js:135 function"},
{(const void*)f2765, "floridaview.js:216 airboat"},
{(const void*)f2926, "mooncity.js:70 r"}, {(const void*)w2926, "mooncity.js:70 r"},
{(const void*)w2968, "mooncity.js:115 function"},
{(const void*)f3016, "mooncity.js:177 t"},
{(const void*)f3040, "mooncity.js:199 lining"},
{(const void*)f3157, "mooncars.js:28 extra"},
{(const void*)w3343, "japantokyo.js:174 function"},
{(const void*)w3393, "japantowns.js:24 function"},
{(const void*)w3508, "mould.js:24 function"},
{(const void*)f3522, "gallery.js:16 strip4"},
{(const void*)f3529, "gallery.js:19 W6"},
{(const void*)w3566, "form3.js:19 function"},
{(const void*)w3608, "form3.js:125 function"},
{(const void*)w3622, "form3.js:137 function"},
{(const void*)w3669, "form3.js:152 function"},
{(const void*)f3684, "form3.js:172 loose"},
{(const void*)w3690, "form3.js:180 function"},
{(const void*)f3703, "houses.js:19 land"},
{(const void*)f4004, "solid.js:114 e"},
{(const void*)f4076, "traffic.js:442 ustail"},
{(const void*)w4231, "radio.js:24 function"},
{(const void*)w4247, "builder.js:25 function"},
{(const void*)w4370, "career.js:71 function"},
{(const void*)w4391, "career.js:256 theirRun"},
{(const void*)w4535, "career.js:787 function"},
{(const void*)w4569, "career.js:842 function"},
{(const void*)w4637, "shoprudy.js:34 function"},
{(const void*)w4688, "shopmarta.js:20 function"},
{(const void*)w4690, "shopmarta.js:21 function"},
{(const void*)f4737, "shopollie.js:49 still7"}, {(const void*)w4737, "shopollie.js:49 still7"},
{(const void*)w4767, "shopollie.js:72 function"},
{(const void*)f4856, "shophome.js:15 put5"},
{(const void*)w4867, "shophome.js:52 function"},
{(const void*)w5005, "shopshed.js:201 function"},
{(const void*)w5041, "shopshed.js:240 function"},
{(const void*)w5062, "shopshed.js:263 function"},
{(const void*)f5201, "shopacts.js:101 fit2"}, {(const void*)w5201, "shopacts.js:101 fit2"},
{(const void*)w5210, "shopacts.js:123 function"},
{(const void*)f5245, "shopvoice.js:18 impulse"},
{(const void*)f5258, "shopdeal.js:25 worn3"},
{(const void*)w5296, "shopdeal.js:113 function"},
{(const void*)f5357, "lastweek.js:14 planOf2"},
{(const void*)w5490, "report.js:47 function"},
{(const void*)f5740, "dials2.js:122 paper2"},
{(const void*)w5834, "dials2.js:359 max"},
{(const void*)w5857, "dials2.js:408 max"},
{(const void*)w5889, "dials.js:49 star"},
{(const void*)w5930, "dials.js:112 two"},
{(const void*)w5944, "dials.js:151 function"},
{(const void*)w5963, "dials.js:205 live"},
{(const void*)w6120, "townfolk.js:11 busy"},
{(const void*)w6122, "townfolk.js:27 townOf"},
{(const void*)w6167, "form.js:21 less"},
{(const void*)w6174, "form.js:40 arc"},
{(const void*)w6233, "germanyview.js:27 winevillage"},
{(const void*)w6284, "germanchurches.js:11 function"},
{(const void*)w6362, "alpsview.js:7 function"},
{(const void*)w6367, "alpsview.js:8 loop"},
{(const void*)f6397, "alpsview.js:63 sag"},
{(const void*)f6538, "germanysights.js:131 h4"},
{(const void*)w6566, "germanyland.js:10 port"},
{(const void*)f6577, "germanyland.js:25 dot2"},
{(const void*)w6605, "germanyland.js:61 has"},
{(const void*)w6702, "germanylittles.js:71 farmshop"},
{(const void*)w6726, "germanylittles.js:107 lanterns"},
{(const void*)w6756, "road.js:7 dice2"},
{(const void*)w6760, "road.js:7 function"},
{(const void*)w6773, "roadfine.js:44 function"},
{(const void*)w6985, "roadhand.js:66 between"},
{(const void*)w6993, "roadhand.js:88 jump"},
{(const void*)w7001, "traffic.js:16 rnd"},
{(const void*)w7045, "figure.js:6 tog"},
{(const void*)w7137, "figure.js:101 catch"},
{(const void*)w7226, "roadbeasts.js:33 reach"},
{(const void*)w7304, "moonsuit.js:20 outfit"},
{(const void*)w7306, "stationroom.js:5 clamp4"},
{(const void*)w7387, "roadstop.js:135 function"},
{(const void*)w7440, "stationlocal.js:32 table3"},
{(const void*)g7510, "stationplays.js:90 function"}, {(const void*)w7510, "stationplays.js:90 function"},
{(const void*)w7608, "stationlife.js:73 p"},
{(const void*)w7631, "stationlife.js:105 x"},
{(const void*)w7718, "stationlife.js:203 function"},
{(const void*)w7757, "stationlife.js:246 packets"},
{(const void*)w7766, "stationlife.js:253 bowl"},
{(const void*)w7874, "carlines.js:66 kindsOf"},
{(const void*)w7890, "bodylight.js:6 run3"},
{(const void*)w8203, "clouds.js:158 show"},
{(const void*)w8254, "wild.js:33 step"},
{(const void*)w8488, "roadview.js:117 function"},
{(const void*)f8613, "alpsvillage.js:67 p"},
{(const void*)w8626, "alpsland.js:5 lago"},
{(const void*)w8633, "alpsland.js:13 vineyards"},
{(const void*)w8649, "alpsland.js:25 share"},
{(const void*)w8716, "alpslittles.js:27 chestnuts"},
{(const void*)w8774, "alps.js:69 loads"},
{(const void*)w8840, "nevadaview.js:160 diner"},
{(const void*)w8876, "nevadaview.js:235 freight"},
{(const void*)w9113, "nevadasights.js:49 function"},
{(const void*)w9159, "nevadasights.js:104 function"},
{(const void*)w9204, "nevadasights.js:155 function"},
{(const void*)w9336, "nevadalittles.js:149 prospector"},
{(const void*)w9415, "nevadacity.js:95 function"},
{(const void*)w9420, "nevadacity.js:109 rapids"},
{(const void*)w9526, "africahouses.js:58 roofbags"},
{(const void*)w9665, "africaview.js:33 shops"},
{(const void*)w9719, "africaview.js:151 look2"},
{(const void*)w9833, "asiaview.js:9 function"},
{(const void*)w9935, "asiaview.js:289 cranes"},
{(const void*)w9955, "asiaview.js:319 underlorry"},
{(const void*)w9985, "asiaview.js:369 liondance"},
{(const void*)w10174, "africaplaces.js:154 citygate"},
{(const void*)w10283, "africa.js:107 species"},
{(const void*)w10562, "floridaview.js:245 cabrio"},
{(const void*)w10705, "floridaplaces.js:202 glassboats"},
{(const void*)w10793, "floridaplaces.js:286 mareandfoal"},
{(const void*)w10936, "moonplace.js:39 lampOf"},
{(const void*)w10960, "moonstamp.js:34 dpr"},
{(const void*)w10987, "moonstamp.js:74 hall"},
{(const void*)w11147, "mooncity.js:134 dusty"},
{(const void*)w11255, "moonstation.js:15 leaves"},
{(const void*)f11273, "moonstation.js:71 mat5"}, {(const void*)w11273, "moonstation.js:71 mat5"},
{(const void*)f11450, "japankit.js:110 to"},
{(const void*)w11474, "japantokyo.js:22 side3"},
{(const void*)w11538, "japansights.js:62 bath2"},
{(const void*)f11558, "japanplaces.js:34 X"},
{(const void*)w11570, "japanplaces.js:41 function"},
{(const void*)w11601, "japanplaces.js:75 stagehall"},
{(const void*)w11603, "japanplaces.js:75 function"},
{(const void*)f11685, "japanlittles.js:79 one7"}, {(const void*)w11685, "japanlittles.js:79 one7"},
{(const void*)w11703, "japanlittles.js:93 postbox"},
{(const void*)w11751, "japanlittles.js:144 lanternrow"},
{(const void*)w11752, "japanlittles.js:144 function"},
{(const void*)w11784, "japanview.js:37 behind"},
{(const void*)w11887, "stamps.js:70 function"},
{(const void*)f12029, "moon.js:49 line8"}, {(const void*)w12029, "moon.js:49 line8"},
{(const void*)w12067, "moon.js:71 function"},
{(const void*)f12091, "moon.js:99 at11"}, {(const void*)w12091, "moon.js:99 at11"},
{(const void*)w12113, "moon.js:115 function"},
{(const void*)w12210, "moon.js:155 function"},
{(const void*)w12246, "moon.js:209 function"},
{(const void*)f12252, "moon.js:212 quad"},
{(const void*)w12292, "form3.js:87 pieces2"},
{(const void*)w12302, "form3.js:95 function"},
{(const void*)w12313, "meet.js:1 BACK"},
{(const void*)w12335, "lineup.js:27 constructor"},
{(const void*)f12339, "lineup.js:35 k"},
{(const void*)w12357, "loose.js:44 spark"},
{(const void*)f12419, "scene.js:74 freeOf"},
{(const void*)w12443, "scene.js:95 function"},
{(const void*)w12524, "scene.js:176 function"},
{(const void*)w12530, "scene.js:179 function"},
{(const void*)w12628, "pen.js:28 function"},
{(const void*)w12710, "traffic.js:135 lid"},
{(const void*)w12772, "traffic.js:258 face"},
{(const void*)w12834, "traffic.js:355 lid"},
{(const void*)w12845, "traffic.js:367 nose"},
{(const void*)w12870, "traffic.js:424 lid"},
{(const void*)w12884, "traffic.js:445 stacks"},
{(const void*)w13258, "street.js:149 dash"},
{(const void*)w13279, "street.js:325 rear"},
{(const void*)w13309, "icons.js:5 function"},
{(const void*)w13410, "cars3.js:198 bonnet"},
{(const void*)w13444, "cars2.js:60 bonnet"},
{(const void*)w13460, "cars2.js:190 bonnet"},
{(const void*)w13475, "cars2.js:356 front"},
{(const void*)w13599, "maker.js:20 at"},
{(const void*)w13634, "mirror.js:32 function"},
{(const void*)w13638, "rules.js:37 function"},
{(const void*)w13664, "moonview.js:3 mixc8"},
{(const void*)w13723, "yard.js:6 constructor"},
{(const void*)w13764, "others.js:60 glow"},
{(const void*)w13873, "clocks.js:26 M5"},
{(const void*)w13894, "clocks.js:95 on"},
{(const void*)f13940, "clocks.js:236 ink"}, {(const void*)w13940, "clocks.js:236 ink"},
{(const void*)f13948, "clocks.js:267 size2"},
{(const void*)w13967, "clocks.js:325 glowOf2"},
{(const void*)w14074, "icons.js:10 door"},
{(const void*)w14100, "cars2.js:33 door"},
{(const void*)w14148, "glass.js:5 constructor"},
{(const void*)w14149, "glass.js:7 blades"},
{(const void*)w14305, "shopthings.js:108 television"},
{(const void*)w14469, "scene.js:250 has5"},
{(const void*)w14481, "scene.js:285 busy"},
{(const void*)w14512, "scene.js:394 function"},
{(const void*)w14602, "crash.js:52 slide"},
{(const void*)w14694, "order.js:4 function"},
{(const void*)w14750, "garage.js:41 function"},
{(const void*)w14808, "crowd.js:98 count"},
{(const void*)w14870, "crowd.js:260 function"},
{(const void*)w14871, "crowd.js:260 function"},
{(const void*)w15005, "surroundlife.js:116 function"},
{(const void*)w15044, "surroundlife.js:158 function"},
{(const void*)w15049, "surroundlife.js:163 function"},
{(const void*)w15089, "surroundlife.js:200 function"},
{(const void*)w15204, "surround.js:115 function"},
{(const void*)w15243, "surround.js:156 function"},
{(const void*)w15299, "surround.js:222 function"},
{(const void*)w15383, "station.js:92 pump"},
{(const void*)f15455, "station.js:225 rnd5"},
{(const void*)w15506, "announcer.js:39 function"},
{(const void*)w15511, "announcer.js:46 function"},
{(const void*)w15529, "announcer.js:65 play"},
{(const void*)w15580, "stage.js:80 room"},
{(const void*)f15741, "tour.js:146 side7"},
{(const void*)w15864, "career.js:179 function"},
{(const void*)w15931, "career.js:299 function"},
{(const void*)w15977, "career.js:450 title"},
{(const void*)w16009, "career.js:459 ok"},
{(const void*)w16276, "career.js:929 function"},
{(const void*)w16280, "career.js:932 function"},
{(const void*)w16320, "career.js:955 trap"},
{(const void*)w16400, "shoprudy.js:62 function"},
{(const void*)w16491, "shopmarta.js:50 function"},
{(const void*)w16539, "shopollie.js:1 still"},
{(const void*)w16642, "shopollie.js:125 function"},
{(const void*)w16773, "shopdrive.js:61 function"},
{(const void*)w16806, "shophome.js:26 boiler"},
{(const void*)f16830, "shophome.js:77 dim6"},
{(const void*)w16906, "shophome.js:136 function"},
{(const void*)w17026, "shopshed.js:115 truth"},
{(const void*)w17038, "shopshed.js:158 standing2"},
{(const void*)w17109, "shoplife.js:21 function"},
{(const void*)w17233, "shoplife.js:81 story2"},
{(const void*)w17316, "shop.js:30 function"},
{(const void*)w17417, "shopview.js:18 save"},
{(const void*)w17613, "firstplaces.js:80 function"},
{(const void*)w17624, "firstplaces.js:101 function"},
{(const void*)w17652, "firstplaces.js:142 box"},
{(const void*)w17665, "firstplaces.js:162 function"},
{(const void*)w17681, "firstevening.js:32 function"},
{(const void*)w17844, "tin.js:108 function"},
{(const void*)w17845, "tin.js:108 function"},
{(const void*)w17857, "lastweek.js:25 put"},
{(const void*)w18003, "weekcard.js:123 lend"},
{(const void*)w18113, "weekcard.js:199 bake"},
{(const void*)w18155, "careerview.js:81 goto"},
{(const void*)w18378, "main.js:222 keyDown"},
{(const void*)w18403, "main.js:236 function"},
{(const void*)w18409, "main.js:237 function"},
{(const void*)w18445, "main.js:279 function"},
{(const void*)w18550, "main.js:373 function"},
{(const void*)w18565, "main.js:393 gauges"},
{(const void*)w18570, "main.js:402 anim"},
{(const void*)endOf20, nullptr}};
extern const size_t PLACED20 = sizeof PLACES20 / sizeof(Place);
