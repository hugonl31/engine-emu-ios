#include "game.hpp"
// stream 10190
Value f61(Value time_8571, double rate_8572, double j_8573, Value n3_8574, Value off3_8575) { Globals& G = *now_; if (missing(off3_8575)) off3_8575 = Value(0.0); 
double p_8576 = (num(time_8571) * rate_8572); double A3_8577 = Jmin((0.42 / num(n3_8574)), 0.15); double q2_8578 = ((j_8573 * 1.71) + (num(off3_8575) * 5.3));
return ({ const Value t642[] = {add(add(Value((p_8576 + (j_8573 / num(n3_8574)))), off3_8575), Value((A3_8577 * ((0.6 * std::sin(((p_8576 * 3.9) + (q2_8578 * 2.3)))) + (0.4 * std::sin((((p_8576 * 2.3) + (q2_8578 * 4.1)) + 1.0)))))))}; call(G.frac_404, undefined, t642, uint32_t(1)); });
}
// out10 10526
double f79(double u_8703, double foot8_8692, double soft9_8691, double ray_8697) { 
return (foot8_8692 + ((soft9_8691 * ray_8697) * u_8703));
}
// planted 11494
Value f173(Value K2_9405, Value o_9406) { Globals& G = *now_; 
if (truthy(({ const Value t1849 = get(K2_9405, NM(322), SITE(1182)); !truthy(t1849) ? t1849 : Value(({ Value t1848 = get(K2_9405, NM(322), SITE(1183)); !equal(t1848, get(o_9406, NM(139), SITE(1184))); })); }))) {
return undefined;
}
const Value t1850 = K2_9405; needObject(t1850); Value world_9407 = get(t1850, NM(150), SITE(1185)); Value land2_9408 = get(t1850, NM(79), SITE(1186)); Value PX_9409 = get(t1850, NM(323), SITE(1187)); Value PY_9410 = get(t1850, NM(324), SITE(1188)); Value f3_9411 = get(t1850, NM(202), SITE(1189)); Value dz_9412 = get(t1850, NM(314), SITE(1190)); double m3_9413 = (num(f3_9411) / num(add(get(o_9406, NM(139), SITE(1191)), dz_9412))); Value G21_9414 = ({ const Value t1851 = get(o_9406, NM(325), SITE(1192)); truthy(t1851) ? t1851 : Value(90.0); }); Value sd_9415 = ({ Value t1853 = get(world_9407, NM(137), SITE(1193)); add(t1853, ({ const Value t1852 = get(o_9406, NM(214), SITE(1194)); truthy(t1852) ? t1852 : Value(0.0); })); }); double x02_9416 = ({ Value t1858 = ({ Value t1856 = get(K2_9405, NM(78), SITE(1195)); add(t1856, Value((({ double t1855 = (num(get(get(K2_9405, NM(113), SITE(1196)), NM(7), SITE(1197))) - 40.0); (t1855 - num(({ const Value t1854[] = {get(K2_9405, NM(78), SITE(1198)), get(o_9406, NM(139), SITE(1199))}; call(PX_9409, undefined, t1854, uint32_t(2)); }))); }) / m3_9413))); }); (num(t1858) - num(({ const Value t1857 = get(o_9406, NM(326), SITE(1200)); truthy(t1857) ? t1857 : Value(0.0); }))); }); Value x12_9417 = ({ Value t1863 = ({ Value t1861 = get(K2_9405, NM(78), SITE(1201)); add(t1861, Value((({ Value t1860 = add(get(K2_9405, NM(327), SITE(1202)), Value(40.0)); (num(t1860) - num(({ const Value t1859[] = {get(K2_9405, NM(78), SITE(1203)), get(o_9406, NM(139), SITE(1204))}; call(PX_9409, undefined, t1859, uint32_t(2)); }))); }) / m3_9413))); }); add(t1863, ({ const Value t1862 = get(o_9406, NM(326), SITE(1205)); truthy(t1862) ? t1862 : Value(0.0); })); });
{ Box* g_9418 = box(Value(std::floor((x02_9416 / num(G21_9414)))));
for (bool t1864 = false;; t1864 = true) { if (t1864) { g_9418 = box(g_9418->v); (g_9418->v = Value((num(g_9418->v) + 1.0)));
 } if (!less(Value((num(g_9418->v) * num(G21_9414))), x12_9417, 2)) break;
{
double A3_9419 = (num(g_9418->v) * num(G21_9414)); double mid5_9420 = (A3_9419 + (num(G21_9414) / 2.0));
if (truthy(({ const bool t1875 = ((({ Value t1867 = ({ const Value t1865[] = {sd_9415, Value(1650.0), g_9418->v}; call(G.hash_264, undefined, t1865, uint32_t(3)); }); less(t1867, ({ const Value t1866 = get(o_9406, NM(61), SITE(1206)); !t1866.none() ? t1866 : Value(0.7); }), 1); }) && !truthy(({ Value t1869; t1869 = ({ const Value t1870 = o_9406; const Value t1871 = get(t1870, NM(328), SITE(1207)); if (t1871.none()) goto L1868; ({ const Value t1872[] = {g_9418->v}; call(t1871, t1870, t1872, uint32_t(1)); }); }); L1868: t1869; }))) || less(({ const Value t1873 = world_9407; ({ const Value t1874[] = {Value(mid5_9420), Value(function(w174, "", 1, {o_9406}, 2))}; invoke(t1873, NM(329), SITE(1208), t1874, uint32_t(2)); }); }), Value(0.8), 0)); t1875 ? Value(t1875) : get(K2_9405, NM(155), SITE(1209)); }))) {
continue;
}
if (truthy(({ const bool t1878 = !truthy(get(o_9406, NM(130), SITE(1210))); !t1878 ? Value(t1878) : ({ const Value t1876 = get(K2_9405, NM(218), SITE(1211)); ({ const Value t1877[] = {Value(function(w175, "", 1, {Value(A3_9419), G21_9414}, 2))}; invoke(t1876, NM(56), SITE(1212), t1877, uint32_t(1)); }); }); }))) {
continue;
}
double n3_9421 = std::floor(({ double t1880 = (num(G21_9414) - num(({ const Value t1879 = get(o_9406, NM(330), SITE(1213)); !t1879.none() ? t1879 : Value(8.0); }))); (t1880 / num(get(o_9406, NM(331), SITE(1214)))); })); Value l_9422 = Value(array()); Value y02_9423 = ({ const Value t1881 = land2_9408; ({ const Value t1882[] = {Value(A3_9419), get(o_9406, NM(139), SITE(1215))}; invoke(t1881, NM(54), SITE(1216), t1882, uint32_t(2)); }); }); Value y12_9424 = ({ const Value t1883 = land2_9408; ({ const Value t1884[] = {Value(mid5_9420), get(o_9406, NM(139), SITE(1217))}; invoke(t1883, NM(54), SITE(1218), t1884, uint32_t(2)); }); }); Value y2_9425 = ({ const Value t1885 = land2_9408; ({ const Value t1886[] = {add(Value(A3_9419), G21_9414), get(o_9406, NM(139), SITE(1219))}; invoke(t1885, NM(54), SITE(1220), t1886, uint32_t(2)); }); });
{ double e_9428 = 0.0;
for (; (e_9428 < n3_9421); (e_9428 = (e_9428 + 1.0))) {
{
double X_9429 = ({ double t1890 = (A3_9419 + (num(({ const Value t1888 = get(o_9406, NM(330), SITE(1221)); !t1888.none() ? t1888 : Value(8.0); })) / 2.0)); (t1890 + ({ double t1889 = (e_9428 + 0.5); (t1889 * num(get(o_9406, NM(331), SITE(1222)))); })); }); Value x_9430 = ({ const Value t1891[] = {Value(X_9429), get(o_9406, NM(139), SITE(1223))}; call(PX_9409, undefined, t1891, uint32_t(2)); });
if ((((less(x_9430, Value(({ double t1893 = (num(get(get(K2_9405, NM(113), SITE(1224)), NM(7), SITE(1225))) - 30.0); (t1893 - (num(({ const Value t1892 = get(o_9406, NM(326), SITE(1226)); truthy(t1892) ? t1892 : Value(12.0); })) * m3_9413)); })), 0) || less(x_9430, ({ Value t1895 = add(get(K2_9405, NM(327), SITE(1227)), Value(30.0)); add(t1895, Value((num(({ const Value t1894 = get(o_9406, NM(326), SITE(1228)); truthy(t1894) ? t1894 : Value(12.0); })) * m3_9413))); }), 1)) || (less(get(o_9406, NM(139), SITE(1229)), Value(100.0), 0) && !truthy(({ const Value t1896 = K2_9405; ({ const Value t1897[] = {Value(X_9429), Value(26.0)}; invoke(t1896, NM(332), SITE(1230), t1897, uint32_t(2)); }); })))) || less(({ const Value t1898 = land2_9408; ({ const Value t1899[] = {Value(X_9429), get(o_9406, NM(139), SITE(1231))}; invoke(t1898, NM(333), SITE(1232), t1899, uint32_t(2)); }); }), Value(1.5), 1))) {
continue;
}
double u_9431 = ((X_9429 - A3_9419) / num(G21_9414)); Value H6_9432 = ((u_9431 < 0.5) ? ({ const Value t1900[] = {y02_9423, y12_9424, Value((u_9431 * 2.0))}; call(G.mix3_261, undefined, t1900, uint32_t(3)); }) : ({ const Value t1901[] = {y12_9424, y2_9425, Value(((u_9431 * 2.0) - 1.0))}; call(G.mix3_261, undefined, t1901, uint32_t(3)); }));
(void)({ const Value t1902 = l_9422; ({ const Value t1903[] = {made(SHAPE(23), {x_9430, add(({ const Value t1904[] = {H6_9432, get(o_9406, NM(139), SITE(1233))}; call(PY_9410, undefined, t1904, uint32_t(2)); }), Value(1.5)), Value(X_9429), Value(e_9428), ({ const Value t1905[] = {sd_9415, g_9418->v, Value(e_9428)}; call(G.hash_264, undefined, t1905, uint32_t(3)); })})}; invoke(t1902, NM(2), SITE(1234), t1903, uint32_t(1)); }); });
}
} }
if (truthy(lengthOf(l_9422, SITE(1235)))) {
(void)({ const Value t1906 = o_9406; ({ const Value t1907[] = {K2_9405, l_9422, made(SHAPE(24), {Value(m3_9413), get(o_9406, NM(139), SITE(1236)), g_9418->v, Value(function(w176, "r", 1, {sd_9415, Value(reinterpret_cast<uint64_t>(g_9418), 0)}, 2)), ({ const Value t1908 = K2_9405; ({ const Value t1909[] = {({ const Value t1910 = K2_9405; ({ const Value t1911[] = {get(K2_9405, NM(49), SITE(1237)), get(get(K2_9405, NM(192), SITE(1238)), NM(303), SITE(1239)), ({ const Value t1912 = K2_9405; ({ const Value t1913[] = {get(o_9406, NM(139), SITE(1240))}; invoke(t1912, NM(319), SITE(1241), t1913, uint32_t(1)); }); })}; invoke(t1910, NM(264), SITE(1242), t1911, uint32_t(3)); }); }), Value(0.5)}; invoke(t1908, NM(263), SITE(1243), t1909, uint32_t(2)); }); }), Value(function(w177, "fill", 1, {K2_9405, o_9406}, 2))})}; invoke(t1906, NM(334), SITE(1244), t1907, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// X 14575
Value f252(Value a2_10110, Value x_10075, Value m3_10077) { 
return add(x_10075, Value((num(a2_10110) * num(m3_10077))));
}
// r 18324
Value w300(const Call& c) { Globals& G = *now_; (void)c;   const Value o_10482 = c.fn->held_()[0];  Value n3_10514 = c[0]; 
return ({ const Value t4397[] = {get(o_10482, NM(137), SITE(2798)), n3_10514}; call(G.hash_264, undefined, t4397, uint32_t(2)); });
}
// function 18404
Value w305(const Call& c) { (void)c;   const double a2_10543 = num(c.fn->held_()[0]); const double g0_10493 = num(c.fn->held_()[1]); Box* f3_10542 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double f0_10494 = num(c.fn->held_()[3]);  Value e_10544 = c[0]; 
return listed({listed({Value(((a2_10543 + 0.1) + (num(e_10544) * 0.457))), Value(((g0_10493 + ((num(f3_10542->v) - 1.0) * f0_10494)) + 0.2))}), listed({Value(((a2_10543 + 0.1) + (num(e_10544) * 0.457))), Value(((g0_10493 + ((num(f3_10542->v) - 1.0) * f0_10494)) + 1.15))})});
}
// function 20717
Value w367(const Call& c) { (void)c;   const Value put7_10821 = c.fn->held_()[0]; Box* top3_10788 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value pins2_10981 = c.fn->held_()[2]; const Value high4_10806 = c.fn->held_()[3]; const Value humps_10804 = c.fn->held_()[4]; const double m3_10795 = num(c.fn->held_()[5]); const Value X_10793 = c.fn->held_()[6]; const Value E2_10801 = c.fn->held_()[7]; const Value H6_10799 = c.fn->held_()[8]; const Value G21_10800 = c.fn->held_()[9]; const Value c2_10775 = c.fn->held_()[10]; const Value items_10818 = c.fn->held_()[11];  Value o_10983 = c[0]; Value i_10984 = c[1]; 
return ({ Value t5283 = ({ Value t5275 = get(o_10983, NM(7), SITE(3327)); add(t5275, Value((num(get(o_10983, NM(59), SITE(3328))) / 2.0))); }); f356(TX(209), t5283, made(SHAPE(67), {Value((({ Value t5281 = get(o_10983, NM(7), SITE(3333)); less(t5281, top3_10788->v, 0); }) ? (num(lengthOf(({ const Value t5276 = pins2_10981; ({ const Value t5277[] = {Value(function(w368, "", 1, {Value(reinterpret_cast<uint64_t>(top3_10788), 0)}, 2))}; invoke(t5276, NM(53), SITE(3329), t5277, uint32_t(1)); }); }), SITE(3330))) - num(i_10984)) : ({ Value t5280 = add(i_10984, Value(1.0)); (num(t5280) - num(lengthOf(({ const Value t5278 = pins2_10981; ({ const Value t5279[] = {Value(function(w369, "", 1, {Value(reinterpret_cast<uint64_t>(top3_10788), 0)}, 2))}; invoke(t5278, NM(53), SITE(3331), t5279, uint32_t(1)); }); }), SITE(3332)))); }))), Value(Jround(num(element(f351(({ Value t5282 = get(o_10983, NM(7), SITE(3334)); add(t5282, Value((num(get(o_10983, NM(59), SITE(3335))) / 2.0))); }), humps_10804, m3_10795, X_10793, E2_10801, H6_10799, G21_10800), 0.0))))}), c2_10775, items_10818); });
}
// lanes2 20979
Value f463(Value s2_11288, Value across3_10754, Box* find2_10747, Box* here3_10746, Box* journeys9_10716, Box* JOURNEYS_10710, Box* seed2_10706, Box* N9_10724, Box* chapters_10718, Box* build9_10742, Box* land2_10708, Box* REG_10709) { 
return get(f456(s2_11288, find2_10747, here3_10746, journeys9_10716, JOURNEYS_10710, seed2_10706, N9_10724, chapters_10718, build9_10742, land2_10708, REG_10709), NM(544), SITE(3665));
}
Value w463(const Call& c) { (void)c; const Value across3_10754 = c.fn->held_()[0]; Box* find2_10747 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_10746 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_10716 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_10710 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_10706 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N9_10724 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_10718 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build9_10742 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land2_10708 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_10709 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f463(c[0], across3_10754, find2_10747, here3_10746, journeys9_10716, JOURNEYS_10710, seed2_10706, N9_10724, chapters_10718, build9_10742, land2_10708, REG_10709)); }
// uv 21504
Value w508(const Call& c) { Globals& G = *now_; (void)c;   const Value kind3_11544 = c.fn->held_()[0]; const Value x02_11546 = c.fn->held_()[1]; const double k_11551 = num(c.fn->held_()[2]); const Value S37_11549 = c.fn->held_()[3]; const Value y02_11547 = c.fn->held_()[4]; const Value TT_11550 = c.fn->held_()[5];  Value n3_11555 = c[0]; Value u_11556 = c[1]; Value v_11557 = c[2]; 
const Value t6009 = listOf(element(element(G.AT_875, kind3_11544), n3_11555)); Value x_11558 = element(t6009, 0.0); Value y_11559 = element(t6009, 1.0); Value w_11560 = element(t6009, 2.0); Value h4_11561 = element(t6009, 3.0); Value s2_11562 = element(t6009, 4.0);
return listed({Value((num(add(add(x02_11546, Value((num(add(x_11558, Value(((num(u_11556) * num(w_11560)) * num(s2_11562))))) * k_11551))), Value(4.0))) / num(S37_11549))), Value((num(add(add(y02_11547, Value((num(add(y_11559, Value((((1.0 - num(v_11557)) * num(h4_11561)) * num(s2_11562))))) * k_11551))), Value(4.0))) / num(TT_11550)))});
}
// function 21530
Value w513(const Call& c) { (void)c;   const double N9_11589 = num(c.fn->held_()[0]);  Value __11596 = c[0]; Value i_11597 = c[1]; 
double a2_11598 = (((num(add(i_11597, Value(0.5))) / N9_11589) * 2.0) * M_PI);
return listed({Value(((std::cos(a2_11598) * 22.5) / 0.924)), Value(((std::sin(a2_11598) * 26.0) / 0.924))});
}
// function 21612
Value w522(const Call& c) { (void)c;     Value v_11690 = c[0]; 
return Value((num(v_11690) * 0.85));
}
// spokes 26472
Value f646(Value st6_12677) { Globals& G = *now_; 
if (truthy(({ const Value t7790 = st6_12677; ({ const Value t7791[] = {TX(351)}; invoke(t7790, NM(380), SITE(4928), t7791, uint32_t(1)); }); }))) {
return f649(st6_12677);
}
const Value t7794 = listOf(({ const Value t7792 = st6_12677; ({ const Value t7793[] = {TX(235)}; invoke(t7792, NM(20), SITE(4929), t7793, uint32_t(1)); }); })); Value kind3_12678 = element(t7794, 0.0); Value v_12679 = tail(t7794, 1); Value a2_12680 = ({ const Value t7795 = v_12679; ({ const Value t7796[] = {global(NM(640), SITE(4930))}; invoke(t7795, NM(16), SITE(4931), t7796, uint32_t(1)); }); }); Value p_12681 = construct(global(NM(397), SITE(4932)), nullptr, uint32_t(0)); Value q2_12682 = construct(global(NM(397), SITE(4933)), nullptr, uint32_t(0));
if (equal(kind3_12678, TX(352))) {
{
const Value t7797 = listOf(a2_12680); Value n3_12695 = element(t7797, 0.0); Value w0_12696 = element(t7797, 1.0); Value w1_12697 = element(t7797, 2.0); Value t7798 = element(t7797, 3.0); if (t7798.undef()) t7798 = Value(0.0); Value twin_12698 = t7798;
{ double i_12699 = 0.0;
for (; less(Value(i_12699), n3_12695, 0); (i_12699 = (i_12699 + 1.0))) {
{
double t_12700 = (({ double t7800 = i_12699; (t7800 * G.TAU12_997); }) / num(n3_12695));
for (Walk t7801((truthy(twin_12698) ? listed({Value((-num(twin_12698))), twin_12698}) : listed({Value(0.0)}))); t7801.next();) { Value o_12701 = t7801.now();
{
(void)({ double t7802 = ((num(o_12701) * 0.4) - num(w0_12696)); f647(p_12681, t_12700, 0.2, Value(t7802), Value(0.95), Value((num(o_12701) - num(w1_12697)))); });
(void)({ Value t7803 = add(Value((num(o_12701) * 0.4)), w0_12696); f647(p_12681, t_12700, 0.2, t7803, Value(0.95), add(o_12701, w1_12697)); });
}
}
(void)f647(q2_12682, t_12700, 0.15, Value(0.0), Value(0.95), Value(0.0));
}
} }
}
}
if (equal(kind3_12678, TX(353))) {
{
const Value t7804 = listOf(a2_12680); Value n3_12702 = element(t7804, 0.0); Value t7805 = element(t7804, 1.0); if (t7805.undef()) t7805 = Value(0.0); Value lean5_12703 = t7805;
{ double i_12704 = 0.0;
for (; less(Value(i_12704), n3_12702, 0); (i_12704 = (i_12704 + 1.0))) {
{
double t_12705 = (({ double t7807 = i_12704; (t7807 * G.TAU12_997); }) / num(n3_12702));
(void)f647(p_12681, t_12705, 0.22, Value(0.0), Value(0.95), lean5_12703);
if (((Jmod(i_12704, 2.0) == 0.0) || less(n3_12702, Value(9.0), 0))) {
(void)f647(q2_12682, t_12705, 0.2, Value(0.0), Value(0.95), lean5_12703);
}
}
} }
}
}
if (equal(kind3_12678, TX(354))) {
{
const Value t7808 = listOf(a2_12680); Value n3_12706 = element(t7808, 0.0); Value t7809 = element(t7808, 1.0); if (t7809.undef()) t7809 = Value(0.98); Value R5_12707 = t7809;
if (less(R5_12707, Value(0.98), 0)) {
{
(void)({ const Value t7810 = p_12681; ({ const Value t7811[] = {R5_12707, Value(0.0)}; invoke(t7810, NM(187), SITE(4934), t7811, uint32_t(2)); }); });
(void)({ const Value t7812 = p_12681; ({ const Value t7813[] = {Value(0.0), Value(0.0), R5_12707, Value(0.0), Value(G.TAU12_997)}; invoke(t7812, NM(196), SITE(4935), t7813, uint32_t(5)); }); });
}
}
{ double i_12708 = 0.0;
for (; less(Value(i_12708), n3_12706, 0); (i_12708 = (i_12708 + 1.0))) {
{
double t_12709 = (({ double t7815 = i_12708; (t7815 * G.TAU12_997); }) / num(n3_12706));
(void)({ double t7816 = (truthy(Jmod(i_12708, 2.0)) ? 0.13 : (-0.13)); f647(p_12681, t_12709, 0.13, Value(t7816), R5_12707, Value((truthy(Jmod(i_12708, 2.0)) ? (-0.16) : 0.16))); });
if ((Jmod(i_12708, 4.0) == 0.0)) {
(void)f647(q2_12682, t_12709, 0.1, Value(0.0), R5_12707, Value(0.0));
}
}
} }
return ({ const Value t7817 = global(NM(51), SITE(4936)); ({ const Value t7818[] = {listed({p_12681, q2_12682}), made(SHAPE(109), {R5_12707})}; invoke(t7817, NM(470), SITE(4937), t7818, uint32_t(2)); }); });
}
}
if (equal(kind3_12678, TX(355))) {
{
const Value t7819 = listOf(a2_12680); Value n3_12710 = element(t7819, 0.0); Value r_12711 = element(t7819, 1.0); Value h4_12712 = element(t7819, 2.0); Value ring7_12713 = element(t7819, 3.0);
if (truthy(ring7_12713)) {
{
(void)({ const Value t7820 = p_12681; ({ const Value t7821[] = {ring7_12713, Value(0.0)}; invoke(t7820, NM(187), SITE(4938), t7821, uint32_t(2)); }); });
(void)({ const Value t7822 = p_12681; ({ const Value t7823[] = {Value(0.0), Value(0.0), ring7_12713, Value(0.0), Value(G.TAU12_997)}; invoke(t7822, NM(196), SITE(4939), t7823, uint32_t(5)); }); });
}
}
{ double i_12714 = 0.0;
for (; less(Value(i_12714), n3_12710, 0); (i_12714 = (i_12714 + 1.0))) {
{
double t_12715 = (({ double t7825 = i_12714; (t7825 * G.TAU12_997); }) / num(n3_12710));
(void)({ const Value t7826 = p_12681; ({ const Value t7827[] = {add(Value((num(r_12711) * std::cos(t_12715))), h4_12712), Value((num(r_12711) * std::sin(t_12715)))}; invoke(t7826, NM(187), SITE(4940), t7827, uint32_t(2)); }); });
(void)({ const Value t7828 = p_12681; ({ const Value t7829[] = {Value((num(r_12711) * std::cos(t_12715))), Value((num(r_12711) * std::sin(t_12715))), h4_12712, Value(0.0), Value(G.TAU12_997)}; invoke(t7828, NM(196), SITE(4941), t7829, uint32_t(5)); }); });
if ((Jmod(i_12714, 2.0) == 0.0)) {
(void)({ double t7830 = (num(r_12711) - num(h4_12712)); f647(q2_12682, t_12715, t7830, Value(0.0), add(r_12711, h4_12712), Value(0.0)); });
}
}
} }
}
}
if (equal(kind3_12678, TX(356))) {
{
(void)f624(p_12681, q2_12682, ({ const Value t7831 = st6_12677; ({ const Value t7832[] = {Value(4.0)}; invoke(t7831, NM(232), SITE(4942), t7832, uint32_t(1)); }); }), undefined);
Value plate6_12716 = construct(global(NM(397), SITE(4943)), nullptr, uint32_t(0)); Value hole5_12717 = construct(global(NM(397), SITE(4944)), nullptr, uint32_t(0));
(void)({ const Value t7833 = plate6_12716; ({ const Value t7834[] = {Value(1.0), Value(0.0)}; invoke(t7833, NM(187), SITE(4945), t7834, uint32_t(2)); }); });
(void)({ const Value t7835 = plate6_12716; ({ const Value t7836[] = {Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(G.TAU12_997)}; invoke(t7835, NM(196), SITE(4946), t7836, uint32_t(5)); }); });
(void)({ const Value t7837 = plate6_12716; invoke(t7837, NM(185), SITE(4947), nullptr, uint32_t(0)); });
(void)f624(plate6_12716, hole5_12717, element(({ const Value t7840 = ({ const Value t7838 = st6_12677; ({ const Value t7839[] = {Value(4.0)}; invoke(t7838, NM(232), SITE(4948), t7839, uint32_t(1)); }); }); ({ const Value t7841[] = {TX(348)}; invoke(t7840, NM(20), SITE(4949), t7841, uint32_t(1)); }); }), 0.0), Value(true));
return listed({p_12681, q2_12682, Value(1.0), plate6_12716});
}
}
if (equal(kind3_12678, TX(243))) {
return f633(({ const Value t7842 = st6_12677; ({ const Value t7843[] = {Value(5.0)}; invoke(t7842, NM(232), SITE(4950), t7843, uint32_t(1)); }); }));
}
if (equal(kind3_12678, TX(357))) {
{
const Value t7844 = listOf(a2_12680); Value n3_12718 = element(t7844, 0.0); Value lean5_12719 = element(t7844, 1.0); Value wide4_12720 = element(t7844, 2.0); Value X_12721 = construct(global(NM(397), SITE(4951)), nullptr, uint32_t(0));
{ double i_12722 = 0.0;
for (; less(Value(i_12722), n3_12718, 0); (i_12722 = (i_12722 + 1.0))) {
for (Walk t7846(listed({Value((-num(lean5_12719))), lean5_12719})); t7846.next();) { Value g_12723 = t7846.now();
{
double t_12724 = (({ double t7847 = i_12722; (t7847 * G.TAU12_997); }) / num(n3_12718));
(void)({ const Value t7848 = X_12721; ({ const Value t7849[] = {Value((0.26 * std::cos(t_12724))), Value((0.26 * std::sin(t_12724)))}; invoke(t7848, NM(187), SITE(4952), t7849, uint32_t(2)); }); });
(void)({ const Value t7850 = X_12721; ({ const Value t7851[] = {Value((0.9 * std::cos(num(add(Value(t_12724), g_12723))))), Value((0.9 * std::sin(num(add(Value(t_12724), g_12723)))))}; invoke(t7850, NM(186), SITE(4953), t7851, uint32_t(2)); }); });
if ((Jmod(i_12722, 2.0) == 0.0)) {
{
(void)({ const Value t7852 = q2_12682; ({ const Value t7853[] = {Value((0.2 * std::cos(t_12724))), Value((0.2 * std::sin(t_12724)))}; invoke(t7852, NM(187), SITE(4954), t7853, uint32_t(2)); }); });
(void)({ const Value t7854 = q2_12682; ({ const Value t7855[] = {Value((0.92 * std::cos(num(add(Value(t_12724), g_12723))))), Value((0.92 * std::sin(num(add(Value(t_12724), g_12723)))))}; invoke(t7854, NM(186), SITE(4955), t7855, uint32_t(2)); }); });
}
}
}
}
} }
return listed({X_12721, q2_12682, Value(1.0), null, wide4_12720});
}
}
if (equal(kind3_12678, TX(358))) {
{
(void)({ const Value t7856 = p_12681; ({ const Value t7857[] = {Value(0.55), Value(0.0)}; invoke(t7856, NM(187), SITE(4956), t7857, uint32_t(2)); }); });
(void)({ const Value t7858 = p_12681; ({ const Value t7859[] = {Value(0.0), Value(0.0), Value(0.55), Value(0.0), Value(G.TAU12_997)}; invoke(t7858, NM(196), SITE(4957), t7859, uint32_t(5)); }); });
(void)f647(p_12681, 0.6, 0.62, Value(0.0), Value(0.9), Value(0.0));
(void)f647(p_12681, (0.6 + M_PI), 0.62, Value(0.0), Value(0.9), Value(0.0));
(void)f647(q2_12682, 0.6, 0.5, Value(0.0), Value(0.95), Value(0.0));
}
}
if (equal(kind3_12678, TX(359))) {
{
{ double i_12725 = 0.0;
for (; (i_12725 < 3.0); (i_12725 = (i_12725 + 1.0))) {
(void)f647(p_12681, (({ double t7861 = i_12725; (t7861 * G.TAU12_997); }) / 3.0), 0.55, Value(0.0), Value(0.92), Value(0.0));
} }
(void)f647(q2_12682, 0.0, 0.3, Value(0.0), Value(0.92), Value(0.0));
}
}
(void)({ const Value t7862 = p_12681; ({ const Value t7863[] = {Value(0.17), Value(0.0)}; invoke(t7862, NM(187), SITE(4958), t7863, uint32_t(2)); }); });
(void)({ const Value t7864 = p_12681; ({ const Value t7865[] = {Value(0.0), Value(0.0), Value(0.17), Value(0.0), Value(G.TAU12_997)}; invoke(t7864, NM(196), SITE(4959), t7865, uint32_t(5)); }); });
return listed({p_12681, q2_12682, Value((equal(kind3_12678, TX(355)) ? (truthy(element(a2_12680, 3.0)) ? 2.0 : (less(element(a2_12680, 0.0), Value(20.0), 1) ? 1.0 : 0.0)) : 0.0))});
}
// steer 30716
Value f791(Value g_13732, Value S37_13733, Value Y_13734, Value dir_13735, double b_13736, Value dt_13737, double pull2_13738, Value a2_13739, Value two10_13740, Value trailer2_13741, Value lean5_13742) { Globals& G = *now_; if (missing(pull2_13738)) pull2_13738 = 0.0; if (missing(a2_13739)) a2_13739 = Value(0.0); if (missing(two10_13740)) two10_13740 = Value(false); if (missing(trailer2_13741)) trailer2_13741 = null; if (missing(lean5_13742)) lean5_13742 = null; 
double ds_13743 = ((num(S37_13733) - num(get(g_13732, NM(804), SITE(7349)))) * num(dir_13735)); double dy_13744 = ((num(Y_13734) - num(get(g_13732, NM(271), SITE(7350)))) * num(dir_13735));
if (!((std::fabs(ds_13743) < 8.0) && (std::fabs(dy_13744) < 1.6))) {
(void)({ const Value t10882 = global(NM(51), SITE(7351)); ({ const Value t10883[] = {g_13732, made(SHAPE(143), {Value(0.0), Value(0.0), Value(0.0), Value((truthy(two10_13740) ? ({ Value t10886 = ({ const Value t10884 = lean5_13742; truthy(t10884) ? t10884 : Value(0.0); }); (num(t10886) - std::atan((num(({ const Value t10885[] = {Value(pull2_13738), Value((-8.0)), Value(8.0)}; call(G.clamp4_260, undefined, t10885, uint32_t(3)); })) / 9.8))); }) : 0.0)), Value(0.0), null, Value(0.0), Value(0.0), Value(0.0)})}; invoke(t10882, NM(470), SITE(7352), t10883, uint32_t(2)); }); });
} else {
if (less(dt_13737, Value(0.0), 1)) {
{
if ((ds_13743 >= 0.0)) {
(void)({ const Value t10889 = ({ const Value t10887[] = {Value(({ double t10888 = ((b_13736 * std::sin(num(get(g_13732, NM(805), SITE(7353))))) + dy_13744); std::atan2(t10888, ((b_13736 * std::cos(num(get(g_13732, NM(805), SITE(7354))))) + ds_13743)); })), Value((-0.6)), Value(0.6)}; call(G.clamp4_260, undefined, t10887, uint32_t(3)); }); set(g_13732, NM(805), t10889, SITE(7355)); t10889; });
} else {
(void)({ const Value t10890 = g_13732; const Value t10892 = get(t10890, NM(805), SITE(7356)); const double t10893 = (num(t10892) * std::exp((ds_13743 / 2.0))); set(t10890, NM(805), Value(t10893), SITE(7357)); t10893; });
}
Value vy_13745 = ({ const Value t10894[] = {Value((dy_13744 / num(dt_13737))), Value((-9.0)), Value(9.0)}; call(G.clamp4_260, undefined, t10894, uint32_t(3)); }); Value v2_13746 = ({ Value t10896 = get(g_13732, NM(808), SITE(7358)); add(t10896, Value(({ double t10895 = (num(vy_13745) - num(get(g_13732, NM(808), SITE(7359)))); (t10895 * Jmin(1.0, (num(dt_13737) * 12.0))); }))); });
(void)({ const Value t10897 = g_13732; const Value t10899 = get(t10897, NM(809), SITE(7360)); const Value t10900 = add(t10899, Value(({ double t10903 = ({ Value t10902 = ({ const Value t10901[] = {Value(((num(v2_13746) - num(get(g_13732, NM(808), SITE(7361)))) / num(dt_13737))), Value((-9.0)), Value(9.0)}; call(G.clamp4_260, undefined, t10901, uint32_t(3)); }); (num(t10902) - num(get(g_13732, NM(809), SITE(7362)))); }); (t10903 * Jmin(1.0, (num(dt_13737) * 10.0))); }))); set(t10897, NM(809), t10900, SITE(7363)); t10900; });
(void)({ const Value t10904 = v2_13746; set(g_13732, NM(808), t10904, SITE(7364)); t10904; });
Value side8_13747 = ({ Value t10906 = get(g_13732, NM(809), SITE(7365)); add(t10906, ({ const Value t10905[] = {Value(pull2_13738), Value((-8.0)), Value(8.0)}; call(G.clamp4_260, undefined, t10905, uint32_t(3)); })); });
if (!truthy(two10_13740)) {
(void)({ const Value t10907 = g_13732; const Value t10909 = get(t10907, NM(574), SITE(7366)); const Value t10910 = add(t10909, Value(({ double t10913 = ({ Value t10912 = ({ const Value t10911[] = {Value((num(side8_13747) * 0.0052)), Value((-0.05)), Value(0.05)}; call(G.clamp4_260, undefined, t10911, uint32_t(3)); }); (num(t10912) - num(get(g_13732, NM(574), SITE(7367)))); }); (t10913 * Jmin(1.0, (num(dt_13737) * 7.0))); }))); set(t10907, NM(574), t10910, SITE(7368)); t10910; });
} else {
if (equal(lean5_13742, null)) {
(void)f504(g_13732, (-num(({ const Value t10914[] = {Value(std::atan((num(side8_13747) / 9.8))), Value((-0.7)), Value(0.7)}; call(G.clamp4_260, undefined, t10914, uint32_t(3)); }))), dt_13737, MISSING);
} else {
{
Value b2_13748 = ({ const Value t10916 = g_13732; Value t10915 = get(t10916, NM(476), SITE(7369)); if (!truthy(t10915)) { t10915 = made(SHAPE(79), {Value((-std::atan((num(({ const Value t10917[] = {Value(pull2_13738), Value((-8.0)), Value(8.0)}; call(G.clamp4_260, undefined, t10917, uint32_t(3)); })) / 9.8)))), Value(0.0)}); set(t10916, NM(476), t10915, SITE(7370)); } t10915; });
(void)f504(b2_13748, (-std::atan((num(({ const Value t10918[] = {Value(pull2_13738), Value((-8.0)), Value(8.0)}; call(G.clamp4_260, undefined, t10918, uint32_t(3)); })) / 9.8))), dt_13737, 0.5);
(void)({ const Value t10920 = ({ const Value t10919[] = {add(lean5_13742, get(b2_13748, NM(574), SITE(7371))), Value((-0.8)), Value(0.8)}; call(G.clamp4_260, undefined, t10919, uint32_t(3)); }); set(g_13732, NM(574), t10920, SITE(7372)); t10920; });
}
}
}
(void)({ const Value t10921 = g_13732; const Value t10923 = get(t10921, NM(807), SITE(7373)); const Value t10924 = add(t10923, Value(({ double t10928 = ({ double t10927 = ({ Value t10926 = ({ const Value t10925[] = {Value((num(a2_13739) * 0.0034)), Value((-0.034)), Value(0.02)}; call(G.clamp4_260, undefined, t10925, uint32_t(3)); }); (num(t10926) * (truthy(two10_13740) ? 0.6 : 1.0)); }); (t10927 - num(get(g_13732, NM(807), SITE(7374)))); }); (t10928 * Jmin(1.0, (num(dt_13737) * 6.0))); }))); set(t10921, NM(807), t10924, SITE(7375)); t10924; });
if (truthy(trailer2_13741)) {
{
double h4_13749 = Jmax(1.0, (b_13736 * 1.8)); double L5_13750 = (num(get(trailer2_13741, NM(59), SITE(7376))) * 0.75); double y12_13751 = ((-std::sin(num(get(g_13732, NM(805), SITE(7377))))) * h4_13749); Value y02_13752 = ({ const Value t10929 = get(g_13732, NM(810), SITE(7378)); !t10929.none() ? t10929 : Value(y12_13751); }); double dh_13753 = ((dy_13744 + y12_13751) - num(y02_13752));
(void)({ const double t10930 = y12_13751; set(g_13732, NM(810), Value(t10930), SITE(7379)); t10930; });
if ((ds_13743 >= 0.0)) {
(void)({ const Value t10933 = ({ const Value t10931[] = {Value(({ double t10932 = ((L5_13750 * std::sin(num(get(g_13732, NM(806), SITE(7380))))) + dh_13753); std::atan2(t10932, ((L5_13750 * std::cos(num(get(g_13732, NM(806), SITE(7381))))) + ds_13743)); })), Value((-0.6)), Value(0.6)}; call(G.clamp4_260, undefined, t10931, uint32_t(3)); }); set(g_13732, NM(806), t10933, SITE(7382)); t10933; });
} else {
(void)({ const Value t10934 = g_13732; const Value t10936 = get(t10934, NM(806), SITE(7383)); const double t10937 = (num(t10936) * std::exp((ds_13743 / 4.0))); set(t10934, NM(806), Value(t10937), SITE(7384)); t10937; });
}
(void)({ const double t10939 = (y12_13751 - (({ double t10938 = std::sin(num(get(g_13732, NM(806), SITE(7385)))); (t10938 * num(get(trailer2_13741, NM(59), SITE(7386)))); }) / 2.0)); set(g_13732, NM(703), Value(t10939), SITE(7387)); t10939; });
}
}
}
}
}
(void)({ const Value t10940 = S37_13733; set(g_13732, NM(804), t10940, SITE(7388)); t10940; });
(void)({ const Value t10941 = Y_13734; set(g_13732, NM(271), t10941, SITE(7389)); t10941; });
return g_13732;
}
// put7 34739
Value f819(Value got_14062, Value c2_14035, bool big4_14048, double w_14042, Value line10_14045) { Globals& G = *now_; 
if (!truthy(lengthOf(got_14062, SITE(7976)))) {
return undefined;
}
Value l_14096 = ({ const Value t11750 = got_14062; ({ const Value t11751[] = {Value(0.0)}; invoke(t11750, NM(344), SITE(7977), t11751, uint32_t(1)); }); }); Value cols3_14097 = ({ const Value t11757 = ({ Arr* t11752 = array(1); spread(t11752, ({ const Value t11753[] = {({ const Value t11756 = ({ const Value t11754 = l_14096; ({ const Value t11755[] = {Value(function(w821, "", 1, {}, 2))}; invoke(t11754, NM(16), SITE(7978), t11755, uint32_t(1)); }); }); invoke(t11756, NM(222), SITE(7979), nullptr, uint32_t(0)); })}; construct(global(NM(492), SITE(7980)), t11753, uint32_t(1)); })); Value{t11752}; }); invoke(t11757, NM(222), SITE(7981), nullptr, uint32_t(0)); });
(void)({ const Value t11758[] = {Value(function(w822, "", 0, {Value(big4_14048), l_14096, Value(w_14042), line10_14045, c2_14035, cols3_14097}, 2))}; call(G.plain_512, undefined, t11758, uint32_t(1)); });
return undefined;
}
// sack 35544
Value w937(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_14200 = c.fn->held_()[0]; const Value S37_14208 = c.fn->held_()[1]; const Value tint4_14203 = c.fn->held_()[2]; const Value w_14201 = c.fn->held_()[3]; const Value line10_14204 = c.fn->held_()[4];   
(void)({ const Value t12612 = c2_14200; invoke(t12612, NM(180), SITE(8368), nullptr, uint32_t(0)); });
(void)({ const Value t12613 = c2_14200; ({ const Value t12614[] = {Value((num(element(S37_14208, 0.0)) - 0.2)), add(element(S37_14208, 1.0), Value(0.16)), Value(0.19), Value(0.3), Value(0.5), Value(0.0), Value(G.TAU16_1298)}; invoke(t12613, NM(181), SITE(8369), t12614, uint32_t(7)); }); });
(void)({ const Value t12616 = ({ const Value t12615[] = {TX(792)}; call(tint4_14203, undefined, t12615, uint32_t(1)); }); set(c2_14200, NM(27), t12616, SITE(8370)); t12616; });
(void)({ const Value t12617 = c2_14200; invoke(t12617, NM(182), SITE(8371), nullptr, uint32_t(0)); });
if (less(w_14201, Value(0.11), 0)) {
{
(void)({ const Value t12618 = line10_14204; set(c2_14200, NM(179), t12618, SITE(8372)); t12618; });
(void)({ const double t12619 = (0.8 * num(w_14201)); set(c2_14200, NM(183), Value(t12619), SITE(8373)); t12619; });
(void)({ const Value t12620 = c2_14200; invoke(t12620, NM(184), SITE(8374), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 40210
Value w1093(const Call& c) { (void)c;   const Value c2_15560 = c.fn->held_()[0];  const Value t17244 = listOf(c[0]); Value x_15586 = element(t17244, 0.0); Value y_15587 = element(t17244, 1.0); Value e_15588 = c[1]; 
return ({ const Value t17245 = c2_15560; const Value t17246 = element(t17245, (truthy(e_15588) ? TX(116) : TX(117))); ({ const Value t17247[] = {x_15586, y_15587}; call(t17246, t17245, t17247, uint32_t(2)); }); });
}
// g 40246
Value f1097(Value a2_15609, Value b_15610, Value u_15605) { 
return listed({({ Value t17273 = element(a2_15609, 0.0); add(t17273, Value((({ Value t17272 = element(b_15610, 0.0); (num(t17272) - num(element(a2_15609, 0.0))); }) * num(u_15605)))); }), ({ Value t17275 = element(a2_15609, 1.0); add(t17275, Value((({ Value t17274 = element(b_15610, 1.0); (num(t17274) - num(element(a2_15609, 1.0))); }) * num(u_15605)))); })});
}
// shopBack 40332
Value f1106(Value K2_15666, Value i_15667) { Globals& G = *now_; 
const Value t17348 = K2_15666; needObject(t17348); Value c2_15668 = get(t17348, NM(160), SITE(11269)); Value world_15669 = get(t17348, NM(150), SITE(11270)); Value css12_15670 = get(t17348, NM(263), SITE(11271)); Value mixc17_15671 = get(t17348, NM(264), SITE(11272)); Value L5_15672 = get(t17348, NM(192), SITE(11273)); Value PX_15673 = get(t17348, NM(323), SITE(11274)); Value PY_15674 = get(t17348, NM(324), SITE(11275)); Value X02_15675 = get(t17348, NM(148), SITE(11276)); Value X12_15676 = get(t17348, NM(149), SITE(11277)); Value line10_15677 = get(t17348, NM(49), SITE(11278)); Value white2_15678 = get(t17348, NM(358), SITE(11279)); double a2_15679 = Jmax((({ Value t17349 = get(i_15667, NM(78), SITE(11280)); (num(t17349) - num(get(G.STOP_824, NM(131), SITE(11281)))); }) - 30.0), num(X02_15675)); double b_15680 = Jmin(num(add(({ Value t17350 = get(i_15667, NM(78), SITE(11282)); add(t17350, get(G.STOP_824, NM(131), SITE(11283))); }), Value(30.0))), num(X12_15676));
if ((b_15680 <= a2_15679)) {
return undefined;
}
Value XS_15681 = ({ const Value t17351 = K2_15666; ({ const Value t17352[] = {Value(a2_15679), Value(b_15680), Value(3.0)}; invoke(t17351, NM(394), SITE(11284), t17352, uint32_t(3)); }); }); double n3_15682 = (num(lengthOf(XS_15681, SITE(11285))) - 1.0);
Value near14_15683 = Value(function(w1107, "near14", 1, {i_15667}, 2)); Value far8_15684 = Value(function(w1108, "far8", 1, {i_15667}, 2));
(void)f1044(K2_15666, i_15667, XS_15681);
Value tar5_15686 = ({ const Value t17353[] = {({ const Value t17354 = L5_15672; ({ const Value t17355[] = {({ const Value t17359 = ({ Value t17357; t17357 = ({ const Value t17358 = get(get(get(K2_15666, NM(150), SITE(11286)), NM(79), SITE(11287)), NM(561), SITE(11288)); if (t17358.none()) goto L17356; get(t17358, NM(392), SITE(11289)); }); L17356: t17357; }); truthy(t17359) ? t17359 : listed({Value(104.0), Value(106.0), Value(107.0)}); })}; invoke(t17354, NM(297), SITE(11290), t17355, uint32_t(1)); }); }), get(get(K2_15666, NM(192), SITE(11291)), NM(49), SITE(11292)), Value(0.08)}; call(mixc17_15671, undefined, t17353, uint32_t(3)); });
(void)({ const Value t17360 = c2_15668; invoke(t17360, NM(180), SITE(11293), nullptr, uint32_t(0)); });
(void)f1109(near14_15683, undefined, n3_15682, XS_15681, c2_15668, PX_15673, PY_15674, world_15669);
(void)f1109(far8_15684, Value(true), n3_15682, XS_15681, c2_15668, PX_15673, PY_15674, world_15669);
(void)({ const Value t17361 = c2_15668; invoke(t17361, NM(185), SITE(11294), nullptr, uint32_t(0)); });
(void)({ const Value t17366 = ({ const Value t17362[] = {(less(white2_15678, Value(0.3), 1) ? ({ const Value t17363[] = {tar5_15686, ({ const Value t17364 = L5_15672; ({ const Value t17365[] = {listed({Value(180.0), Value(188.0), Value(196.0)})}; invoke(t17364, NM(297), SITE(11295), t17365, uint32_t(1)); }); }), Value((0.25 * num(white2_15678)))}; call(mixc17_15671, undefined, t17363, uint32_t(3)); }) : tar5_15686)}; call(css12_15670, undefined, t17362, uint32_t(1)); }); set(c2_15668, NM(27), t17366, SITE(11296)); t17366; });
(void)({ const Value t17367 = c2_15668; invoke(t17367, NM(182), SITE(11297), nullptr, uint32_t(0)); });
if (less(get(get(K2_15666, NM(151), SITE(11298)), NM(529), SITE(11299)), Value(0.05), 1)) {
{
(void)({ const Value t17370 = ({ const Value t17368[] = {({ const Value t17369[] = {get(L5_15672, NM(303), SITE(11300)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.1)}; call(mixc17_15671, undefined, t17369, uint32_t(3)); }), Value((0.24 * num(get(get(K2_15666, NM(151), SITE(11301)), NM(529), SITE(11302)))))}; call(css12_15670, undefined, t17368, uint32_t(2)); }); set(c2_15668, NM(27), t17370, SITE(11303)); t17370; });
(void)({ const Value t17371 = c2_15668; invoke(t17371, NM(182), SITE(11304), nullptr, uint32_t(0)); });
}
}
Value mark2_15687 = ({ const Value t17372[] = {get(L5_15672, NM(49), SITE(11305)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.4)}; call(mixc17_15671, undefined, t17372, uint32_t(3)); });
(void)f1110(Value(function(w1111, "", 1, {near14_15683, i_15667}, 2)), 0.75, 1.4, c2_15668, n3_15682, XS_15681, PX_15673, PY_15674, world_15669, css12_15670, mark2_15687);
(void)f1110(Value(function(w1112, "", 1, {far8_15684, i_15667}, 2)), 0.45, 1.0, c2_15668, n3_15682, XS_15681, PX_15673, PY_15674, world_15669, css12_15670, mark2_15687);
Value slab3_15689 = Value(function(w1113, "slab3", 5, {X02_15675, X12_15676, c2_15668, PX_15673, PY_15674, world_15669, css12_15670}, 2));
(void)({ double t17376 = (num(get(i_15667, NM(78), SITE(11306))) - 17.0); Value t17377 = add(get(i_15667, NM(78), SITE(11307)), Value(17.0)); f1113(Value(t17376), t17377, Value(11.45), Value(23.9), ({ const Value t17373[] = {({ const Value t17374 = L5_15672; ({ const Value t17375[] = {listed({Value(134.0), Value(134.0), Value(130.0)})}; invoke(t17374, NM(297), SITE(11308), t17375, uint32_t(1)); }); }), get(L5_15672, NM(79), SITE(11309)), Value(0.1)}; call(mixc17_15671, undefined, t17373, uint32_t(3)); }), undefined, X02_15675, X12_15676, c2_15668, PX_15673, PY_15674, world_15669, css12_15670); });
if (less(get(L5_15672, NM(224), SITE(11310)), Value(0.01), 1)) {
{
(void)({ double t17378 = (num(get(i_15667, NM(78), SITE(11311))) - 19.0); Value t17379 = add(get(i_15667, NM(78), SITE(11312)), Value(19.0)); Value t17380 = listed({Value(255.0), Value(226.0), Value(178.0)}); f1113(Value(t17378), t17379, Value(13.9), Value(23.4), t17380, Value((0.2 * num(get(L5_15672, NM(224), SITE(11313))))), X02_15675, X12_15676, c2_15668, PX_15673, PY_15674, world_15669, css12_15670); });
(void)({ double t17381 = (num(get(i_15667, NM(78), SITE(11314))) - 19.0); Value t17382 = add(get(i_15667, NM(78), SITE(11315)), Value(19.0)); Value t17383 = listed({Value(255.0), Value(226.0), Value(178.0)}); f1113(Value(t17381), t17382, Value(11.45), Value(13.9), t17383, Value((0.1 * num(get(L5_15672, NM(224), SITE(11316))))), X02_15675, X12_15676, c2_15668, PX_15673, PY_15674, world_15669, css12_15670); });
}
}
(void)({ Value t17384 = listed({listed({Value(14.4), Value(1.0)}), listed({Value(21.4), Value(0.8)})}); f1114(K2_15666, i_15667, slab3_15689, mark2_15687, t17384, listed({Value(12.9), Value(22.6)}), MISSING); });
{ double q2_15712 = 0.0;
for (; ({ double t17386 = q2_15712; less(Value(t17386), get(G.STOP_824, NM(1051), SITE(11317)), 0); }); (q2_15712 = (q2_15712 + 1.0))) {
{
Value X_15713 = ({ const Value t17387[] = {i_15667, Value(q2_15712)}; call(G.dockAt_830, undefined, t17387, uint32_t(2)); });
for (Walk t17388(listed({listed({Value(14.6), Value(14.75)}), listed({Value(17.05), Value(17.2)})})); t17388.next();) { const Value t17389 = listOf(t17388.now()); Value za_15714 = element(t17389, 0.0); Value zb_15715 = element(t17389, 1.0);
(void)({ double t17390 = (num(X_15713) - 2.7); f1113(Value(t17390), add(X_15713, Value(2.7)), za_15714, zb_15715, mark2_15687, Value(0.55), X02_15675, X12_15676, c2_15668, PX_15673, PY_15674, world_15669, css12_15670); });
}
}
} }
return undefined;
}
Value w1106(const Call& c) { (void)c;  return Value(f1106(c[0], c[1])); }
// rect 40415
Value w1123(const Call& c) { (void)c; Value self = c.self;  const Value c2_15746 = c.fn->held_()[0]; const double m3_15758 = num(c.fn->held_()[1]); const Value css12_15748 = c.fn->held_()[2]; const Value ink2_15744 = c.fn->held_()[3];  Value x_15764 = c[0]; Value y_15765 = c[1]; Value w_15766 = c[2]; Value h4_15767 = c[3]; Value fill_15768 = c[4]; Value t17481 = c[5]; if (t17481.undef()) t17481 = Value(true); Value stroke_15769 = t17481; Value t17482 = c[6]; if (t17482.undef()) t17482 = Value(1.0); Value al_15770 = t17482; 
(void)({ const Value t17483 = c2_15746; invoke(t17483, NM(180), SITE(11372), nullptr, uint32_t(0)); });
(void)({ const Value t17484 = c2_15746; ({ const Value t17485[] = {({ const Value t17486 = self; ({ const Value t17487[] = {x_15764}; invoke(t17486, NM(114), SITE(11373), t17487, uint32_t(1)); }); }), ({ const Value t17488 = self; ({ const Value t17489[] = {add(y_15765, h4_15767), x_15764}; invoke(t17488, NM(271), SITE(11374), t17489, uint32_t(2)); }); }), Value((num(w_15766) * m3_15758)), Value((num(h4_15767) * m3_15758))}; invoke(t17484, NM(245), SITE(11375), t17485, uint32_t(4)); }); });
if (truthy(fill_15768)) {
{
(void)({ const Value t17491 = (equal(Value(kindOf(fill_15768)), TX(112)) ? fill_15768 : ({ const Value t17490[] = {fill_15768, al_15770}; call(css12_15748, undefined, t17490, uint32_t(2)); })); set(c2_15746, NM(27), t17491, SITE(11376)); t17491; });
(void)({ const Value t17492 = c2_15746; invoke(t17492, NM(182), SITE(11377), nullptr, uint32_t(0)); });
}
}
if (truthy(stroke_15769)) {
{
(void)({ const Value t17493 = ink2_15744; set(c2_15746, NM(179), t17493, SITE(11378)); t17493; });
(void)({ const double t17494 = 1.0; set(c2_15746, NM(183), Value(t17494), SITE(11379)); t17494; });
(void)({ const Value t17495 = c2_15746; invoke(t17495, NM(184), SITE(11380), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// trace4 41148
Value f1154(Value z_15946, Value back6_15947, double n3_15929, Value XS_15928, Value c2_15916, Value PX_15921, Value PY_15922, Value world_15917) { 
{ double q2_15948 = 0.0;
for (; (q2_15948 <= n3_15929); (q2_15948 = (q2_15948 + 1.0))) {
{
Value X_15949 = element(XS_15928, (truthy(back6_15947) ? (n3_15929 - q2_15948) : q2_15948));
(void)({ const Value t17951 = c2_15916; ({ Arr* t17952 = array(1); spread(t17952, f1153(X_15949, ({ const Value t17953[] = {X_15949}; call(z_15946, undefined, t17953, uint32_t(1)); }), PX_15921, PY_15922, world_15917)); const Value t17952r = invoke(t17951, NM(186), SITE(11712), t17952->a, uint32_t(t17952->n)); keep(t17952); t17952r; }); });
}
} }
return undefined;
}
// n 42060
Value w1270(const Call& c) { (void)c;     Value S37_16337 = c[0]; 
return ({ const Value t19412 = S37_16337; ({ const Value t19413[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t19412, NM(1090), SITE(12541), t19413, uint32_t(3)); }); });
}
// function 42063
static Sleeper g1271(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16338 = c[0]; 
Value s2_16339 = ({ const Value t19414 = S37_16338; ({ const Value t19415[] = {TX(1343), null, made(SHAPE(275), {add(get(S37_16338, NM(7), SITE(12542)), Value(1.2)), get(S37_16338, NM(139), SITE(12543))})}; invoke(t19414, NM(1092), SITE(12544), t19415, uint32_t(3)); }); }); Value a2_16340 = ({ const Value t19416 = S37_16338; ({ const Value t19417[] = {TX(1035), TX(13)}; invoke(t19416, NM(1091), SITE(12545), t19417, uint32_t(2)); }); });
(void)({ const double t19418 = (-1.0); set(s2_16339, NM(145), Value(t19418), SITE(12546)); t19418; });
(void)(co_await Each{({ const Value t19419 = a2_16340; ({ const Value t19420[] = {get(S37_16338, NM(7), SITE(12547)), get(S37_16338, NM(139), SITE(12548))}; invoke(t19419, NM(1089), SITE(12549), t19420, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19421 = S37_16338; ({ const Value t19422[] = {Value(0.5)}; invoke(t19421, NM(1030), SITE(12550), t19422, uint32_t(1)); }); })});
(void)({ const Value t19423 = S37_16338; ({ const Value t19424[] = {TX(1344), Value((-14.0)), a2_16340}; invoke(t19423, NM(1075), SITE(12551), t19424, uint32_t(3)); }); });
(void)({ const Value t19425 = TX(1308); set(a2_16340, NM(144), t19425, SITE(12552)); t19425; });
(void)(co_await Each{({ const Value t19426 = S37_16338; ({ const Value t19427[] = {Value(1.3)}; invoke(t19426, NM(1030), SITE(12553), t19427, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t19428 = a2_16340; ({ const Value t19429[] = {Value((num(get(S37_16338, NM(7), SITE(12554))) - 1.6)), get(S37_16338, NM(139), SITE(12555)), made(SHAPE(269), {Value(true)})}; invoke(t19428, NM(1089), SITE(12556), t19429, uint32_t(3)); }); })});
(void)({ const double t19430 = 1.0; set(a2_16340, NM(145), Value(t19430), SITE(12557)); t19430; });
(void)(co_await Each{({ const Value t19431 = a2_16340; ({ const Value t19432[] = {TX(828), Value(2.0)}; invoke(t19431, NM(1093), SITE(12558), t19432, uint32_t(2)); }); })});
Value b_16341 = ({ const Value t19433 = S37_16338; ({ const Value t19434[] = {TX(1110), TX(9)}; invoke(t19433, NM(1091), SITE(12559), t19434, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19435 = b_16341; ({ const Value t19436[] = {add(get(S37_16338, NM(7), SITE(12560)), Value(2.3)), get(S37_16338, NM(139), SITE(12561))}; invoke(t19435, NM(1089), SITE(12562), t19436, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19437 = b_16341; ({ const Value t19438[] = {TX(1139), Value(2.5), made(SHAPE(260), {Value((-1.0))})}; invoke(t19437, NM(1093), SITE(12563), t19438, uint32_t(3)); }); })});
(void)({ const bool t19439 = true; set(s2_16339, NM(1097), Value(t19439), SITE(12564)); t19439; });
(void)({ const Value t19440 = TX(1031); set(b_16341, NM(58), t19440, SITE(12565)); t19440; });
(void)(co_await Each{({ const Value t19441 = S37_16338; ({ const Value t19442[] = {({ const Value t19443 = b_16341; ({ const Value t19444[] = {TX(1113), Value(3.0)}; invoke(t19443, NM(1093), SITE(12566), t19444, uint32_t(2)); }); }), ({ const Value t19445 = a2_16340; ({ const Value t19446[] = {TX(1286), Value(3.0)}; invoke(t19445, NM(1093), SITE(12567), t19446, uint32_t(2)); }); })}; invoke(t19441, NM(300), SITE(12568), t19442, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19447 = b_16341; ({ const Value t19448[] = {Value(1.0)}; invoke(t19447, NM(590), SITE(12569), t19448, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t19449 = a2_16340; ({ const Value t19450[] = {TX(1037), Value(1.5)}; invoke(t19449, NM(1093), SITE(12570), t19450, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19451 = a2_16340; ({ const Value t19452[] = {Value((-1.0))}; invoke(t19451, NM(590), SITE(12571), t19452, uint32_t(1)); }); })});
co_return undefined;
}
Value w1271(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1271(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42866
static Sleeper g1405(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_16616 = c.fn->held_()[0]; Box* i_16618 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  
(void)(co_await Each{({ const Value t21154 = S37_16616; ({ const Value t21155[] = {Value((num(i_16618->v) * 0.5))}; invoke(t21154, NM(1030), SITE(13731), t21155, uint32_t(1)); }); })});
Value a2_16619 = ({ const Value t21156 = S37_16616; ({ const Value t21157[] = {TX(1035), TX(254), get(G.Z_1607, NM(142), SITE(13732))}; invoke(t21156, NM(1091), SITE(13733), t21157, uint32_t(3)); }); });
(void)({ const Value t21159 = ({ const Value t21158 = TX(376); set(a2_16619, NM(144), t21158, SITE(13734)); t21158; }); set(a2_16619, NM(496), t21159, SITE(13735)); t21159; });
if (equal(i_16618->v, Value(0.0))) {
(void)({ const Value t21160 = S37_16616; ({ const Value t21161[] = {TX(1344), Value((-14.0)), a2_16619}; invoke(t21160, NM(1075), SITE(13736), t21161, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t21162 = a2_16619; ({ const Value t21163[] = {({ Value t21169 = get(a2_16619, NM(7), SITE(13737)); add(t21169, Value(({ Value t21168 = ({ const Value t21164 = S37_16616; ({ const Value t21165[] = {Value((-1.0)), Value(1.0)}; invoke(t21164, NM(1090), SITE(13738), t21165, uint32_t(2)); }); }); (num(t21168) * num(({ const Value t21166 = S37_16616; ({ const Value t21167[] = {Value(3.0), Value(5.0)}; invoke(t21166, NM(146), SITE(13739), t21167, uint32_t(2)); }); }))); }))); }), get(G.Z_1607, NM(142), SITE(13740)), made(SHAPE(292), {Value(true), Value(true)})}; invoke(t21162, NM(1089), SITE(13741), t21163, uint32_t(3)); }); })});
(void)({ const double t21170 = 0.0; set(a2_16619, NM(496), Value(t21170), SITE(13742)); t21170; });
(void)(co_await Each{({ const Value t21171 = a2_16619; ({ const Value t21172[] = {TX(216), ({ const Value t21173 = S37_16616; ({ const Value t21174[] = {Value(5.0), Value(9.0)}; invoke(t21173, NM(146), SITE(13743), t21174, uint32_t(2)); }); })}; invoke(t21171, NM(1093), SITE(13744), t21172, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21175 = a2_16619; ({ const Value t21176[] = {TX(1087), Value(6.0), made(SHAPE(169), {TX(68)})}; invoke(t21175, NM(1093), SITE(13745), t21176, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21177 = a2_16619; invoke(t21177, NM(590), SITE(13746), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1405(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1405(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 42949
Value w1421(const Call& c) { (void)c;     Value S38_16649 = c[0]; Value i_16650 = c[1]; 
return (truthy(i_16650) ? TX(1023) : TX(1246));
}
// function 43853
static Sleeper g1518(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_16866 = c.fn->held_()[0]; const Value g_16868 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t23342 = S37_16866; ({ const Value t23343[] = {Value(1.0)}; invoke(t23342, NM(1030), SITE(15233), t23343, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t23344 = g_16868; ({ const Value t23345[] = {Value((num(element(get(S37_16866, NM(348), SITE(15234)), 0.0)) - 4.0)), get(G.Z_1607, NM(142), SITE(15235)), made(SHAPE(258), {Value(0.8)})}; invoke(t23344, NM(1089), SITE(15236), t23345, uint32_t(3)); }); })});
co_return undefined;
}
Value w1518(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1518(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// each 44234
static Sleeper g1559(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_16971 = c[0]; Value l_16972 = c[1]; Value T6_16973 = c[2]; 
if (truthy(get(S37_16971, NM(1134), SITE(15655)))) {
co_return undefined;
}
(void)({ const bool t24009 = true; set(S37_16971, NM(1134), Value(t24009), SITE(15656)); t24009; });
Value k_16974 = (equal(get(get(S37_16971, NM(586), SITE(15661)), NM(79), SITE(15662)), TX(34)) ? TX(918) : (equal(get(get(S37_16971, NM(586), SITE(15659)), NM(79), SITE(15660)), TX(62)) ? TX(1231) : (equal(get(get(S37_16971, NM(586), SITE(15657)), NM(79), SITE(15658)), TX(79)) ? TX(1386) : TX(1355)))); Value b_16975 = ({ const Value t24010 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t24011[] = {Value(function(w1560, "", 1, {S37_16971, k_16974, T6_16973}, 2))}; invoke(t24010, NM(16), SITE(15663), t24011, uint32_t(1)); }); });
(void)({ const Value t24012 = b_16975; ({ const Value t24013[] = {Value(function(w1561, "", 2, {S37_16971, k_16974, T6_16973}, 2))}; invoke(t24012, NM(21), SITE(15664), t24013, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24014 = element(l_16972, 0.0); ({ const Value t24015[] = {TX(1294), Value(1.6), made(SHAPE(169), {TX(1027)})}; invoke(t24014, NM(1093), SITE(15665), t24015, uint32_t(3)); }); })});
co_return undefined;
}
Value w1559(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1559(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44435
Value w1588(const Call& c) { (void)c;   const Value S37_17043 = c.fn->held_()[0];  Value a2_17048 = c[0]; 
return ({ const Value t24464 = a2_17048; ({ const Value t24465[] = {get(a2_17048, NM(543), SITE(15942)), get(S37_17043, NM(139), SITE(15943))}; invoke(t24464, NM(1089), SITE(15944), t24465, uint32_t(2)); }); });
}
// function 44632
static Sleeper g1613(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_17117 = c[0]; 
Value a2_17118 = ({ const Value t24882 = S37_17117; ({ const Value t24883[] = {({ const Value t24884 = S37_17117; ({ const Value t24885[] = {TX(40), TX(1022), TX(1023)}; invoke(t24884, NM(1090), SITE(16223), t24885, uint32_t(3)); }); }), ({ const Value t24886 = S37_17117; ({ const Value t24887[] = {TX(13), TX(9)}; invoke(t24886, NM(1090), SITE(16224), t24887, uint32_t(2)); }); })}; invoke(t24882, NM(1091), SITE(16225), t24883, uint32_t(2)); }); });
(void)({ const double t24888 = 2.0; set(a2_17118, NM(104), Value(t24888), SITE(16226)); t24888; });
(void)({ const Value t24889 = TX(1584); set(a2_17118, NM(105), t24889, SITE(16227)); t24889; });
(void)({ const Value t24890 = TX(1585); set(a2_17118, NM(92), t24890, SITE(16228)); t24890; });
(void)(co_await Each{({ const Value t24891 = a2_17118; ({ const Value t24892[] = {get(S37_17117, NM(7), SITE(16229)), get(S37_17117, NM(139), SITE(16230)), made(SHAPE(258), {Value(0.7)})}; invoke(t24891, NM(1089), SITE(16231), t24892, uint32_t(3)); }); })});
{ double i_17120 = 0.0;
for (; (i_17120 < 4.0); (i_17120 = (i_17120 + 1.0))) {
{
(void)(co_await Each{({ const Value t24894 = a2_17118; ({ const Value t24895[] = {TX(1318), ({ const Value t24896 = S37_17117; ({ const Value t24897[] = {Value(5.0), Value(10.0)}; invoke(t24896, NM(146), SITE(16232), t24897, uint32_t(2)); }); }), made(SHAPE(260), {Value((truthy(({ const Value t24898 = S37_17117; ({ const Value t24899[] = {Value(0.5)}; invoke(t24898, NM(254), SITE(16233), t24899, uint32_t(1)); }); })) ? 1.0 : (-1.0)))})}; invoke(t24894, NM(1093), SITE(16234), t24895, uint32_t(3)); }); })});
if (truthy(({ const Value t24900 = S37_17117; ({ const Value t24901[] = {Value(0.5)}; invoke(t24900, NM(254), SITE(16235), t24901, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t24902 = a2_17118; ({ const Value t24903[] = {TX(1280), Value(4.0), made(SHAPE(169), {TX(1567)})}; invoke(t24902, NM(1093), SITE(16236), t24903, uint32_t(3)); }); })});
}
}
} }
Value b_17119 = ({ const Value t24904 = S37_17117; ({ const Value t24905[] = {TX(1303), TX(13)}; invoke(t24904, NM(1091), SITE(16237), t24905, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t24906 = b_17119; ({ const Value t24907[] = {Value((num(get(S37_17117, NM(7), SITE(16238))) - 1.0)), get(S37_17117, NM(139), SITE(16239)), made(SHAPE(269), {Value(true)})}; invoke(t24906, NM(1089), SITE(16240), t24907, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t24908 = S37_17117; ({ const Value t24909[] = {({ const Value t24910 = a2_17118; ({ const Value t24911[] = {TX(828), Value(3.0), made(SHAPE(260), {Value(1.0)})}; invoke(t24910, NM(1093), SITE(16241), t24911, uint32_t(3)); }); }), ({ const Value t24912 = b_17119; ({ const Value t24913[] = {TX(828), Value(3.0), made(SHAPE(260), {Value(1.0)})}; invoke(t24912, NM(1093), SITE(16242), t24913, uint32_t(3)); }); })}; invoke(t24908, NM(300), SITE(16243), t24909, uint32_t(2)); }); })});
(void)({ const Value t24914 = S37_17117; ({ const Value t24915[] = {({ const Value t24916 = b_17119; ({ const Value t24917[] = {Value((-1.0))}; invoke(t24916, NM(590), SITE(16244), t24917, uint32_t(1)); }); })}; invoke(t24914, NM(343), SITE(16245), t24915, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t24918 = a2_17118; ({ const Value t24919[] = {Value(0.0), made(SHAPE(258), {Value(0.7)})}; invoke(t24918, NM(590), SITE(16246), t24919, uint32_t(2)); }); })});
co_return undefined;
}
Value w1613(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1613(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 44749
Value w1623(const Call& c) { (void)c;     Value a2_17151 = c[0]; 
return ({ const Value t25136 = a2_17151; ({ const Value t25137[] = {Value((-1.0))}; invoke(t25136, NM(590), SITE(16402), t25137, uint32_t(1)); }); });
}
// function 46844
Value w1734(const Call& c) { (void)c;   const Value S37_17518 = c.fn->held_()[0];  Value a2_17521 = c[0]; Value i_17522 = c[1]; 
return ({ const Value t27410 = a2_17521; ({ const Value t27411[] = {Value(({ double t27412 = (num(get(S37_17518, NM(7), SITE(17861))) - 1.8); (t27412 + (num(i_17522) * 1.2)); })), get(S37_17518, NM(139), SITE(17862))}; invoke(t27410, NM(1089), SITE(17863), t27411, uint32_t(2)); }); });
}
// shadow 48373
Value f1797(Value K2_17774, Value x_17775, Value y_17776, double w_17777) { Globals& G = *now_; 
if ((less(get(get(K2_17774, NM(192), SITE(18388)), NM(292), SITE(18389)), Value(0.05), 1) && !truthy(get(K2_17774, NM(1043), SITE(18390))))) {
(void)({ Value t28168 = get(K2_17774, NM(160), SITE(18391)); Value t28169 = ({ const Value t28167[] = {Value(1.1), Value((w_17777 * 0.09))}; call(G.max8_1645, undefined, t28167, uint32_t(2)); }); Value t28170 = Value(function(w1798, "", 1, {K2_17774}, 2)); f74(t28168, x_17775, y_17776, w_17777, t28169, t28170, (0.28 * num(get(get(K2_17774, NM(192), SITE(18392)), NM(292), SITE(18393))))); });
}
return undefined;
}
// f3 53928
double f1905(double h4_19171, Value world_19166, double day17_19167, double el2_19168) { Globals& G = *now_; 
return (({ Value t30899 = get(get(({ const Value t30897 = world_19166; ({ const Value t30898[] = {Value(((day17_19167 * 24.0) + h4_19171))}; invoke(t30897, NM(347), SITE(20319), t30898, uint32_t(1)); }); }), NM(292), SITE(20320)), NM(350), SITE(20321)); (num(t30899) / G.RAD5_1818); }) - el2_19168);
}
// near14 57989
Value f1992(Value X_19804, Value world_19783) { Globals& G = *now_; 
return ({ const Value t32331[] = {({ const Value t32332 = world_19783; ({ const Value t32333[] = {X_19804}; invoke(t32332, NM(147), SITE(21127), t32333, uint32_t(1)); }); })}; call(G.nearOf_278, undefined, t32331, uint32_t(1)); });
}
Value w1992(const Call& c) { (void)c; const Value world_19783 = c.fn->held_()[0]; return Value(f1992(c[0], world_19783)); }
// lane3 58129
Value f2010(double l_19900, double n3_19896, Value world_19783) { 
return ((l_19900 < n3_19896) ? Value(function(w2011, "", 0, {Value(l_19900)}, 2)) : Value(function(w2012, "", 1, {world_19783, Value(l_19900), Value(n3_19896)}, 2)));
}
// marks 58221
Value f2027(Value K2_19995, Value R5_19996) { Globals& G = *now_; 
Box* mid5_20037 = box();
const Value t32547 = K2_19995; needObject(t32547); Value c2_19997 = get(t32547, NM(160), SITE(21258)); Value PX_19998 = get(t32547, NM(323), SITE(21259)); Value PY_19999 = get(t32547, NM(324), SITE(21260)); Value world_20000 = get(t32547, NM(150), SITE(21261)); Value css12_20001 = get(t32547, NM(263), SITE(21262)); Value mixc17_20002 = get(t32547, NM(264), SITE(21263)); Value L5_20003 = get(t32547, NM(192), SITE(21264)); Value WHITE36_20004 = get(t32547, NM(1187), SITE(21265)); Value BLACK23_20005 = get(t32547, NM(1188), SITE(21266)); Value smear_20006 = get(t32547, NM(398), SITE(21267)); Value ground7_20007 = get(t32547, NM(392), SITE(21268)); Value v_20008 = get(t32547, NM(188), SITE(21269)); const Value t32548 = R5_19996; needObject(t32548); Value Q6_20009 = get(t32548, NM(1216), SITE(21270)); Value M7_20010 = get(t32548, NM(1379), SITE(21271)); Value X02_20011 = get(t32548, NM(148), SITE(21272)); Value X12_20012 = get(t32548, NM(149), SITE(21273)); Value dX_20013 = get(t32548, NM(1377), SITE(21274)); Value P15_20014 = get(t32548, NM(832), SITE(21275)); Value H6_20015 = get(world_20000, NM(42), SITE(21276)); Value S37_20016 = f780(world_20000, Value((num(add(X02_20011, X12_20012)) / 2.0))); Value land2_20017 = get(world_20000, NM(79), SITE(21277)); bool uniform_20018 = (({ Value t32549 = element(Q6_20009, 0.0); equal(t32549, element(Q6_20009, M7_20010)); }) && ({ Value t32550 = element(Q6_20009, 0.0); equal(t32550, element(Q6_20009, double(i32(num(M7_20010)) >> (u32(1.0) & 31)))); })); Value white2_20020 = ({ const Value t32551[] = {get(L5_20003, NM(49), SITE(21278)), WHITE36_20004, Value(({ double t32552 = (0.45 + (0.3 * num(get(L5_20003, NM(293), SITE(21279))))); (t32552 - (0.27 * num(get(L5_20003, NM(224), SITE(21280))))); }))}; call(mixc17_20002, undefined, t32551, uint32_t(3)); }); Value at18_20022 = Value(function(w2030, "at18", 1, {Q6_20009, X02_20011, dX_20013, M7_20010}, 2));
Value bare6_20023 = get(R5_19996, NM(60), SITE(21281));
Value A_3_20024 = ({ const Value t32553[] = {world_20000}; call(G.ageOf_1733, undefined, t32553, uint32_t(1)); }); Value parts5_20025 = ({ const Value t32554 = A_3_20024; ({ const Value t32555[] = {X02_20011, X12_20012}; invoke(t32554, NM(379), SITE(21282), t32555, uint32_t(2)); }); });

Value kinds4_20029 = Value(array());
{ double k_20072 = std::floor((num(X02_20011) / G.PATCH_1165));
for (; less(Value(({ double t32557 = k_20072; (t32557 * G.PATCH_1165); })), X12_20012, 0); (k_20072 = (k_20072 + 1.0))) {
{
Value q2_20073 = f780(world_20000, Value(({ double t32558 = k_20072; (t32558 * G.PATCH_1165); })));
if (!truthy(({ const Value t32559 = kinds4_20029; ({ const Value t32560[] = {q2_20073}; invoke(t32559, NM(306), SITE(21283), t32560, uint32_t(1)); }); }))) {
(void)({ const Value t32561 = kinds4_20029; ({ const Value t32562[] = {q2_20073}; invoke(t32561, NM(2), SITE(21284), t32562, uint32_t(1)); }); });
}
}
} }


Value loose3_20033 = Value(function(w2039, "loose3", 1, {S37_20016}, 2)); Value rim0_20034 = Value(function(w2040, "rim0", 1, {}, 2)); Value rim1_20035 = Value(function(w2041, "rim1", 1, {}, 2));
(void)({ Value t32563 = Value(function(w2042, "", 1, {rim0_20034, Q6_20009}, 2)); Value t32564 = get(S37_20016, NM(208), SITE(21285)); double t32565 = (0.6 * num(get(element(Q6_20009, double(i32(num(M7_20010)) >> (u32(1.0) & 31))), NM(208), SITE(21286)))); f2033(t32563, t32564, t32565, 1.0, Value(function(w2043, "", 1, {loose3_20033, S37_20016}, 2)), 2.0, parts5_20025, c2_19997, M7_20010, bare6_20023, Q6_20009, PX_19998, PY_19999, H6_20015, X02_20011, dX_20013, css12_20001, smear_20006, A_3_20024, mixc17_20002, WHITE36_20004, L5_20003, BLACK23_20005, white2_20020); });
(void)({ Value t32566 = Value(function(w2044, "", 1, {rim1_20035, Q6_20009}, 2)); Value t32567 = get(S37_20016, NM(208), SITE(21287)); double t32568 = (0.95 * num(get(element(Q6_20009, double(i32(num(M7_20010)) >> (u32(1.0) & 31))), NM(208), SITE(21288)))); f2033(t32566, t32567, t32568, 1.6, Value(function(w2045, "", 1, {loose3_20033, S37_20016}, 2)), 0.0, parts5_20025, c2_19997, M7_20010, bare6_20023, Q6_20009, PX_19998, PY_19999, H6_20015, X02_20011, dX_20013, css12_20001, smear_20006, A_3_20024, mixc17_20002, WHITE36_20004, L5_20003, BLACK23_20005, white2_20020); });
if (truthy(f2036(loose3_20033, uniform_20018, Q6_20009, M7_20010))) {
{
(void)f2035(rim0_20034, get(S37_20016, NM(208), SITE(21289)), 0.6, loose3_20033, 1.0, MISSING, kinds4_20029, parts5_20025, smear_20006, v_20008, c2_19997, at18_20022, X02_20011, dX_20013, M7_20010, bare6_20023, world_20000, PX_19998, PY_19999, H6_20015, css12_20001, A_3_20024, Q6_20009, mixc17_20002, WHITE36_20004, L5_20003, BLACK23_20005, white2_20020);
(void)f2035(rim1_20035, get(S37_20016, NM(208), SITE(21290)), 0.95, loose3_20033, 1.0, MISSING, kinds4_20029, parts5_20025, smear_20006, v_20008, c2_19997, at18_20022, X02_20011, dX_20013, M7_20010, bare6_20023, world_20000, PX_19998, PY_19999, H6_20015, css12_20001, A_3_20024, Q6_20009, mixc17_20002, WHITE36_20004, L5_20003, BLACK23_20005, white2_20020);
}
}
if (truthy(({ const bool t32569 = !truthy(f2036(Value(function(w2046, "", 1, {}, 2)), uniform_20018, Q6_20009, M7_20010)); t32569 ? Value(t32569) : f2036(Value(function(w2047, "", 1, {}, 2)), uniform_20018, Q6_20009, M7_20010); }))) {
(void)f2085(K2_19995, R5_19996);
}
if (truthy(get(S37_20016, NM(698), SITE(21291)))) {
{ Box* l_20113 = box(Value(1.0));
for (bool t32570 = false;; t32570 = true) { if (t32570) { l_20113 = box(l_20113->v); (l_20113->v = Value((num(l_20113->v) + 1.0)));
 } if (!({ Value t32571 = l_20113->v; less(t32571, Value(f2038(TX(1861), M7_20010, Q6_20009)), 0); })) break;
(void)({ Value t32572 = Value(function(w2048, "", 0, {Value(reinterpret_cast<uint64_t>(l_20113), 0)}, 2)); Value t32573 = Value(function(w2049, "", 1, {Value(reinterpret_cast<uint64_t>(l_20113), 0)}, 2)); f2035(t32572, TX(246), 0.75, t32573, num(add(Value(2.0), l_20113->v)), 1.0, kinds4_20029, parts5_20025, smear_20006, v_20008, c2_19997, at18_20022, X02_20011, dX_20013, M7_20010, bare6_20023, world_20000, PX_19998, PY_19999, H6_20015, css12_20001, A_3_20024, Q6_20009, mixc17_20002, WHITE36_20004, L5_20003, BLACK23_20005, white2_20020); });
} }
}
{ Box* l_20115 = box(Value(1.0));
for (bool t32574 = false;; t32574 = true) { if (t32574) { l_20115 = box(l_20115->v); (l_20115->v = Value((num(l_20115->v) + 1.0)));
 } if (!({ Value t32575 = l_20115->v; less(t32575, Value(f2038(TX(1861), M7_20010, Q6_20009)), 0); })) break;
(void)({ Value t32576 = Value(function(w2050, "", 0, {Value(reinterpret_cast<uint64_t>(l_20115), 0)}, 2)); Value t32577 = Value(function(w2051, "", 1, {Value(reinterpret_cast<uint64_t>(l_20115), 0)}, 2)); f2035(t32576, TX(267), 0.9, t32577, num(add(Value(2.0), l_20115->v)), MISSING, kinds4_20029, parts5_20025, smear_20006, v_20008, c2_19997, at18_20022, X02_20011, dX_20013, M7_20010, bare6_20023, world_20000, PX_19998, PY_19999, H6_20015, css12_20001, A_3_20024, Q6_20009, mixc17_20002, WHITE36_20004, L5_20003, BLACK23_20005, white2_20020); });
} }
{ Box* l_20117 = box(Value(1.0));
for (bool t32578 = false;; t32578 = true) { if (t32578) { l_20117 = box(l_20117->v); (l_20117->v = Value((num(l_20117->v) + 1.0)));
 } if (!({ Value t32579 = l_20117->v; less(t32579, Value(f2038(TX(343), M7_20010, Q6_20009)), 0); })) break;
(void)({ Value t32580 = Value(function(w2052, "", 1, {Value(reinterpret_cast<uint64_t>(l_20117), 0)}, 2)); Value t32581 = Value(function(w2053, "", 1, {Value(reinterpret_cast<uint64_t>(l_20117), 0)}, 2)); f2035(t32580, TX(267), 0.8, t32581, num(add(Value(4.0), l_20117->v)), MISSING, kinds4_20029, parts5_20025, smear_20006, v_20008, c2_19997, at18_20022, X02_20011, dX_20013, M7_20010, bare6_20023, world_20000, PX_19998, PY_19999, H6_20015, css12_20001, A_3_20024, Q6_20009, mixc17_20002, WHITE36_20004, L5_20003, BLACK23_20005, white2_20020); });
} }

mid5_20037->v = Value(function(w2058, "mid5", 1, {}, 2)); Value blind_20038 = get(R5_19996, NM(447), SITE(21292));
if (truthy(f2036(Value(function(w2060, "", 1, {}, 2)), uniform_20018, Q6_20009, M7_20010))) {
{
Value two10_20134 = get(S37_20016, NM(1380), SITE(21293));
{
Value K0_20135 = get(S37_20016, NM(1381), SITE(21294)); Value k_20136 = get(S37_20016, NM(1147), SITE(21295));
if (truthy(({ const Value t32582 = get(S37_20016, NM(72), SITE(21296)); !truthy(t32582) ? t32582 : f2036(Value(function(w2062, "", 1, {}, 2)), uniform_20018, Q6_20009, M7_20010); }))) {
(void)f2054(Value(function(w2063, "", 1, {}, 2)), Q6_20009, c2_19997, PX_19998, X02_20011, dX_20013, mid5_20037, PY_19999, H6_20015, css12_20001, M7_20010, bare6_20023, mixc17_20002, L5_20003);
}
(void)f2035(mid5_20037->v, K0_20135, 0.92, Value(function(w2064, "", 2, {blind_20038}, 2)), MISSING, MISSING, kinds4_20029, parts5_20025, smear_20006, v_20008, c2_19997, at18_20022, X02_20011, dX_20013, M7_20010, bare6_20023, world_20000, PX_19998, PY_19999, H6_20015, css12_20001, A_3_20024, Q6_20009, mixc17_20002, WHITE36_20004, L5_20003, BLACK23_20005, white2_20020);
for (Walk t32583((truthy(two10_20134) ? listed({Value((-1.0)), Value(1.0)}) : listed({Value(0.0)}))); t32583.next();) { Value e_20143 = t32583.now();
(void)({ Value t32584 = Value(function(w2065, "", 1, {Value(reinterpret_cast<uint64_t>(mid5_20037), 0), Q6_20009, e_20143}, 2)); double t32585 = (truthy(two10_20134) ? 0.95 : 1.5); f2033(t32584, k_20136, 0.9, t32585, Value(function(w2066, "", 2, {blind_20038}, 2)), MISSING, parts5_20025, c2_19997, M7_20010, bare6_20023, Q6_20009, PX_19998, PY_19999, H6_20015, X02_20011, dX_20013, css12_20001, smear_20006, A_3_20024, mixc17_20002, WHITE36_20004, L5_20003, BLACK23_20005, white2_20020); });
}
for (Walk t32586(listed({Value((-1.0)), Value(1.0)})); t32586.next();) { Value e_20147 = t32586.now();
(void)({ Value t32587 = Value(function(w2067, "", 1, {Value(reinterpret_cast<uint64_t>(mid5_20037), 0), Q6_20009, e_20147}, 2)); Value t32588 = (equal(K0_20135, TX(45)) ? TX(45) : k_20136); f2033(t32587, t32588, 0.85, 1.1, Value(function(w2068, "", 1, {}, 2)), MISSING, parts5_20025, c2_19997, M7_20010, bare6_20023, Q6_20009, PX_19998, PY_19999, H6_20015, X02_20011, dX_20013, css12_20001, smear_20006, A_3_20024, mixc17_20002, WHITE36_20004, L5_20003, BLACK23_20005, white2_20020); });
}
}
if (!uniform_20018) {
{
(void)({ const Value t32589 = c2_19997; invoke(t32589, NM(180), SITE(21297), nullptr, uint32_t(0)); });
{ double j_20150 = std::floor((num(X02_20011) / 5.0));
for (; less(Value((j_20150 * 5.0)), X12_20012, 0); (j_20150 = (j_20150 + 1.0))) {
{
double X_20151 = (j_20150 * 5.0); Value i_20152 = ({ const Value t32591[] = {Value(Jround(((X_20151 - num(X02_20011)) / num(dX_20013)))), Value(0.0), M7_20010}; call(G.clamp11_2004, undefined, t32591, uint32_t(3)); }); Value q2_20153 = element(Q6_20009, i_20152);
if (truthy(({ const bool t32592 = ((!less(get(q2_20153, NM(4), SITE(21298)), Value(0.02), 1) || less(get(q2_20153, NM(544), SITE(21299)), Value(0.1), 1)) || !f2059(q2_20153)); t32592 ? Value(t32592) : element(bare6_20023, i_20152); }))) {
continue;
}
double z_20154 = f2058(q2_20153);
(void)({ const Value t32593 = c2_19997; ({ const Value t32594[] = {({ const Value t32595[] = {Value(X_20151), Value((z_20154 - 0.3))}; call(PX_19998, undefined, t32595, uint32_t(2)); }), ({ const Value t32596[] = {({ const Value t32597[] = {Value(X_20151)}; call(H6_20015, undefined, t32597, uint32_t(1)); }), Value((z_20154 - 0.3))}; call(PY_19999, undefined, t32596, uint32_t(2)); })}; invoke(t32593, NM(187), SITE(21300), t32594, uint32_t(2)); }); });
(void)({ const Value t32598 = c2_19997; ({ const Value t32599[] = {({ const Value t32600[] = {Value((X_20151 + 2.4)), Value((z_20154 + 0.5))}; call(PX_19998, undefined, t32600, uint32_t(2)); }), ({ const Value t32601[] = {({ const Value t32602[] = {Value(X_20151)}; call(H6_20015, undefined, t32602, uint32_t(1)); }), Value((z_20154 + 0.5))}; call(PY_19999, undefined, t32601, uint32_t(2)); })}; invoke(t32598, NM(186), SITE(21301), t32599, uint32_t(2)); }); });
}
} }
(void)({ const Value t32604 = ({ const Value t32603[] = {f2029(get(S37_20016, NM(1381), SITE(21302)), mixc17_20002, WHITE36_20004, L5_20003, BLACK23_20005, white2_20020), Value((0.6 / (1.0 + (num(smear_20006) * 0.8))))}; call(css12_20001, undefined, t32603, uint32_t(2)); }); set(c2_19997, NM(179), t32604, SITE(21303)); t32604; });
(void)({ const double t32605 = 1.2; set(c2_19997, NM(183), Value(t32605), SITE(21304)); t32605; });
(void)({ const Value t32606 = c2_19997; invoke(t32606, NM(184), SITE(21305), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f2036(Value(function(w2069, "", 1, {}, 2)), uniform_20018, Q6_20009, M7_20010))) {
{
Value k_20158 = get(S37_20016, NM(1382), SITE(21306));
(void)({ Value t32607 = Value(function(w2072, "", 1, {Q6_20009}, 2)); f2033(t32607, k_20158, 0.75, 1.2, Value(function(w2073, "", 1, {}, 2)), MISSING, parts5_20025, c2_19997, M7_20010, bare6_20023, Q6_20009, PX_19998, PY_19999, H6_20015, X02_20011, dX_20013, css12_20001, smear_20006, A_3_20024, mixc17_20002, WHITE36_20004, L5_20003, BLACK23_20005, white2_20020); });
(void)({ Value t32608 = Value(function(w2074, "", 1, {Q6_20009}, 2)); f2033(t32608, k_20158, 0.4, 0.9, Value(function(w2075, "", 1, {}, 2)), MISSING, parts5_20025, c2_19997, M7_20010, bare6_20023, Q6_20009, PX_19998, PY_19999, H6_20015, X02_20011, dX_20013, css12_20001, smear_20006, A_3_20024, mixc17_20002, WHITE36_20004, L5_20003, BLACK23_20005, white2_20020); });

Value grass4_20160 = Value(function(w2079, "grass4", 1, {}, 2)); Value wall6_20161 = Value(function(w2080, "wall6", 1, {}, 2));
(void)({ Value t32609 = Value(function(w2081, "", 1, {}, 2)); f2076(grass4_20160, t32609, Value(function(w2082, "", 1, {}, 2)), 0.0, 0.0, c2_19997, Q6_20009, PX_19998, X02_20011, dX_20013, PY_19999, P15_20014, M7_20010); });
(void)({ const Value t32612 = ({ const Value t32610[] = {(truthy(get(R5_19996, NM(155), SITE(21308))) ? ({ const Value t32611[] = {get(R5_19996, NM(1383), SITE(21307)), BLACK23_20005, Value(0.35)}; call(mixc17_20002, undefined, t32611, uint32_t(3)); }) : ground7_20007)}; call(css12_20001, undefined, t32610, uint32_t(1)); }); set(c2_19997, NM(27), t32612, SITE(21309)); t32612; });
(void)({ const Value t32613 = c2_19997; invoke(t32613, NM(182), SITE(21310), nullptr, uint32_t(0)); });
Value zw_20162 = Value(function(w2083, "zw", 1, {}, 2));
if (truthy(f2036(wall6_20161, uniform_20018, Q6_20009, M7_20010))) {
{
(void)f2076(wall6_20161, zw_20162, zw_20162, 0.0, 0.85, c2_19997, Q6_20009, PX_19998, X02_20011, dX_20013, PY_19999, P15_20014, M7_20010);
(void)({ const Value t32618 = ({ const Value t32614[] = {({ const Value t32615[] = {({ const Value t32616 = L5_20003; ({ const Value t32617[] = {listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t32616, NM(297), SITE(21311), t32617, uint32_t(1)); }); }), get(L5_20003, NM(79), SITE(21312)), Value(0.22)}; call(mixc17_20002, undefined, t32615, uint32_t(3)); })}; call(css12_20001, undefined, t32614, uint32_t(1)); }); set(c2_19997, NM(27), t32618, SITE(21313)); t32618; });
(void)({ const Value t32619 = c2_19997; invoke(t32619, NM(182), SITE(21314), nullptr, uint32_t(0)); });
(void)f2076(wall6_20161, zw_20162, zw_20162, 0.78, 0.87, c2_19997, Q6_20009, PX_19998, X02_20011, dX_20013, PY_19999, P15_20014, M7_20010);
(void)({ const Value t32624 = ({ const Value t32620[] = {({ const Value t32621[] = {({ const Value t32622 = L5_20003; ({ const Value t32623[] = {listed({Value(196.0), Value(194.0), Value(186.0)})}; invoke(t32622, NM(297), SITE(21315), t32623, uint32_t(1)); }); }), get(L5_20003, NM(79), SITE(21316)), Value(0.15)}; call(mixc17_20002, undefined, t32621, uint32_t(3)); })}; call(css12_20001, undefined, t32620, uint32_t(1)); }); set(c2_19997, NM(27), t32624, SITE(21317)); t32624; });
(void)({ const Value t32625 = c2_19997; invoke(t32625, NM(182), SITE(21318), nullptr, uint32_t(0)); });
Value fade_20187 = ({ const Value t32626[] = {Value((1.0 - (num(smear_20006) / 2.4)))}; call(G.clamp11_2004, undefined, t32626, uint32_t(1)); });
if (less(fade_20187, Value(0.05), 1)) {
{
(void)({ const Value t32627 = c2_19997; invoke(t32627, NM(180), SITE(21319), nullptr, uint32_t(0)); });
{ double X_20188 = (std::ceil((num(X02_20011) / 6.0)) * 6.0);
for (; less(Value(X_20188), X12_20012, 0); (void)(X_20188 = (X_20188 + 6.0))) {
{
Value q2_20189 = f2030(Value(X_20188), Q6_20009, X02_20011, dX_20013, M7_20010);
if (!f2080(q2_20189)) {
continue;
}
double z_20190 = f2083(q2_20189);
(void)({ const Value t32629 = c2_19997; ({ const Value t32630[] = {({ const Value t32631[] = {Value(X_20188), Value(z_20190)}; call(PX_19998, undefined, t32631, uint32_t(2)); }), ({ const Value t32632[] = {({ const Value t32633[] = {Value(X_20188)}; call(H6_20015, undefined, t32633, uint32_t(1)); }), Value(z_20190)}; call(PY_19999, undefined, t32632, uint32_t(2)); })}; invoke(t32629, NM(187), SITE(21320), t32630, uint32_t(2)); }); });
(void)({ const Value t32634 = c2_19997; ({ const Value t32635[] = {({ const Value t32636[] = {Value(X_20188), Value(z_20190)}; call(PX_19998, undefined, t32636, uint32_t(2)); }), ({ const Value t32637[] = {add(({ const Value t32638[] = {Value(X_20188)}; call(H6_20015, undefined, t32638, uint32_t(1)); }), Value(0.8)), Value(z_20190)}; call(PY_19999, undefined, t32637, uint32_t(2)); })}; invoke(t32634, NM(186), SITE(21321), t32635, uint32_t(2)); }); });
}
} }
(void)({ const Value t32640 = ({ const Value t32639[] = {BLACK23_20005, Value((0.3 * num(fade_20187)))}; call(css12_20001, undefined, t32639, uint32_t(2)); }); set(c2_19997, NM(179), t32640, SITE(21322)); t32640; });
(void)({ const double t32641 = 0.9; set(c2_19997, NM(183), Value(t32641), SITE(21323)); t32641; });
(void)({ const Value t32642 = c2_19997; invoke(t32642, NM(184), SITE(21324), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f2036(grass4_20160, uniform_20018, Q6_20009, M7_20010))) {
{
if (uniform_20018) {
(void)({ const Value t32643 = R5_19996; ({ const Value t32644[] = {X02_20011, X12_20012, Value(f2083(element(Q6_20009, 0.0))), Value(0.78), Value(1.0)}; invoke(t32643, NM(544), SITE(21325), t32644, uint32_t(5)); }); });
} else {
{
Box* a2_20191 = box(null);

{ double i_20195 = 0.0;
for (; less(Value(i_20195), M7_20010, 2); (i_20195 = (i_20195 + 1.0))) {
{
Value X_20196 = add(X02_20011, Value((i_20195 * num(dX_20013))));
if (f2079(element(Q6_20009, i_20195))) {
(void)({ Value t32646 = a2_20191->v; if (t32646.none()) { t32646 = X_20196; a2_20191->v = t32646; } t32646; });
} else {
(void)f2084(X_20196, a2_20191, R5_19996, zw_20162, at18_20022, Q6_20009, X02_20011, dX_20013, M7_20010);
}
}
} }
(void)f2084(X12_20012, a2_20191, R5_19996, zw_20162, at18_20022, Q6_20009, X02_20011, dX_20013, M7_20010);
}
}
}
}
}
}
(void)f2089(K2_19995, R5_19996, f2029(TX(267), mixc17_20002, WHITE36_20004, L5_20003, BLACK23_20005, white2_20020), at18_20022);
(void)f2091(K2_19995, R5_19996, white2_20020);
(void)({ land2_20017; undefined; });
return undefined;
}
// ink2 58222
Value f2029(Value k_20041, Value mixc17_20002, Value WHITE36_20004, Value L5_20003, Value BLACK23_20005, Value white2_20020) { Globals& G = *now_; 
return (equal(k_20041, TX(45)) ? ({ const Value t32650[] = {f2028(G.YELLOW_2002, mixc17_20002, L5_20003), WHITE36_20004, Value((0.12 * num(get(L5_20003, NM(293), SITE(21328)))))}; call(mixc17_20002, undefined, t32650, uint32_t(3)); }) : (equal(k_20041, TX(1862)) ? f2028(G.ORANGE3_2003, mixc17_20002, L5_20003) : (equal(k_20041, TX(246)) ? ({ const Value t32651[] = {f2028(listed({Value(26.0), Value(27.0), Value(28.0)}), mixc17_20002, L5_20003), BLACK23_20005, Value(0.3)}; call(mixc17_20002, undefined, t32651, uint32_t(3)); }) : white2_20020)));
}
// function 58317
Value w2057(const Call& c) { (void)c;   const Value c2_19997 = c.fn->held_()[0]; const Value PX_19998 = c.fn->held_()[1]; const Value X02_20011 = c.fn->held_()[2]; const Value dX_20013 = c.fn->held_()[3]; Box* mid5_20037 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value Q6_20009 = c.fn->held_()[5]; const Value a2_20122 = c.fn->held_()[6]; const Value PY_19999 = c.fn->held_()[7]; const Value H6_20015 = c.fn->held_()[8];  Value i_20127 = c[0]; Value n3_20128 = c[1]; 
return ({ const Value t32767 = c2_19997; const Value t32768 = element(t32767, (truthy(n3_20128) ? TX(116) : TX(117))); ({ const Value t32769[] = {({ const Value t32770[] = {add(X02_20011, Value((num(i_20127) * num(dX_20013)))), Value(({ double t32771 = f2058(element(Q6_20009, i_20127)); (t32771 + (num(a2_20122) * f2055(i_20127, Q6_20009))); }))}; call(PX_19998, undefined, t32770, uint32_t(2)); }), ({ const Value t32772[] = {({ const Value t32773[] = {add(X02_20011, Value((num(i_20127) * num(dX_20013))))}; call(H6_20015, undefined, t32773, uint32_t(1)); }), Value(({ double t32774 = f2058(element(Q6_20009, i_20127)); (t32774 + (num(a2_20122) * f2055(i_20127, Q6_20009))); }))}; call(PY_19999, undefined, t32772, uint32_t(2)); })}; call(t32768, t32767, t32769, uint32_t(2)); }); });
}
// line10 61719
Value f2171(Value p_21112, double w_21113, double f3_21114, double z_21115, Value out10_21055) { 
return ({ const Value t34499 = out10_21055; ({ const Value t34500[] = {made(SHAPE(409), {p_21112, Value(w_21113), listed({Value(f3_21114), Value(f3_21114), Value(f3_21114)}), Value(z_21115)})}; invoke(t34499, NM(2), SITE(22175), t34500, uint32_t(1)); }); });
}
// free4 61924
bool f2203(Value s3_21323, Value w_21318) { 
{ double a2_21324 = (-500.0);
for (; (a2_21324 <= 2100.0); (void)(a2_21324 = (a2_21324 + 260.0))) {
{
Value q2_21325 = ({ const Value t34727 = w_21318; ({ const Value t34728[] = {add(s3_21323, Value(a2_21324)), Value(12.0)}; invoke(t34727, NM(54), SITE(22207), t34728, uint32_t(2)); }); });
if (truthy(({ const Value t34729 = get(q2_21325, NM(491), SITE(22208)); truthy(t34729) ? t34729 : get(q2_21325, NM(526), SITE(22209)); }))) {
return false;
}
}
} }
return true;
}
// at18 63422
Value f2258(double i_22041, double N9_22039, Value band7_22038) { Globals& G = *now_; 
double u_22042 = ((i_22041 / N9_22039) * 5.0); double k2_22043 = Jmin(4.0, double(i32(u_22042) | i32(0.0))); Value p_22044 = element(band7_22038, k2_22043); Value n3_22045 = element(band7_22038, (k2_22043 + 1.0));
return listed({({ Value t36841 = element(p_22044, 0.0); add(t36841, Value((({ Value t36840 = element(n3_22045, 0.0); (num(t36840) - num(element(p_22044, 0.0))); }) * (u_22042 - k2_22043)))); }), ({ const Value t36842[] = {({ const Value t36843[] = {element(p_22044, 1.0)}; call(G.hex3_2022, undefined, t36843, uint32_t(1)); }), ({ const Value t36844[] = {element(n3_22045, 1.0)}; call(G.hex3_2022, undefined, t36844, uint32_t(1)); }), Value((u_22042 - k2_22043))}; call(G.mixc2_2024, undefined, t36842, uint32_t(3)); }), Value(Jpow(std::sin(((M_PI * (i_22041 + 0.5)) / (N9_22039 + 1.0))), 0.6))});
}
// function 64445
Value w2325(const Call& c) { (void)c;   const Value p__22571 = c.fn->held_()[0];  Value q2_22572 = c[0]; 
return Value(({ Value t37930 = element(p__22571, 0.0); f2275(q2_22572, t37930, element(p__22571, 1.0)); }));
}
// function 64709
Value w2346(const Call& c) { (void)c;      
return made(SHAPE(395), {({ const Value t38486 = ({ const Value t38485[] = {Value(512.0)}; construct(global(NM(1366), SITE(24517)), t38485, uint32_t(1)); }); ({ const Value t38487[] = {Value((Jpow(2.0, 31.0) - 1.0))}; invoke(t38486, NM(182), SITE(24518), t38487, uint32_t(1)); }); }), Value(array())});
}
// sunk 65513
bool f2391(double X_23109, Value z_23110, Value world_21663, Box* land2_21679) { Globals& G = *now_; 
Value e_23111 = get(G.CAM_2155, NM(633), SITE(25089));
return ({ double t39489 = ({ Value t39486 = add(({ const Value t39484 = world_21663; ({ const Value t39485[] = {Value(X_23109)}; invoke(t39484, NM(42), SITE(25090), t39485, uint32_t(1)); }); }), e_23111); (num(t39486) - ((num(e_23111) * num(add(z_23110, Value(1.0)))) / 52.0)); }); less(Value(t39489), add(({ const Value t39487 = land2_21679->v; ({ const Value t39488[] = {Value(X_23109), z_23110}; invoke(t39487, NM(54), SITE(25091), t39488, uint32_t(2)); }); }), Value(0.1)), 1); });
}
// function 66143
Value w2432(const Call& c) { (void)c;   const double X_23400 = num(c.fn->held_()[0]);  Value b_23402 = c[0]; 
return Value(((X_23400 > (num(get(b_23402, NM(78), SITE(25584))) - 2.0)) && less(Value(X_23400), add(get(b_23402, NM(76), SITE(25585)), Value(2.0)), 0)));
}
// outdoors 66303
Value f2453(Value f4_23502, Box* inTunnel_21778, Box* tunnels_21807, Box* c2_21661, Value box11_21662, Box* right2_21696, Box* bot_21695, Box* X02_21796, Box* X12_21797, Box* PX_21697, Box* PY_21698, Value world_21663, Box* carX_21692, Box* s2_21684, Box* f3_21682, Box* dz_21674, Box* yh_21694, Box* H0_21691) { 
Value l_23503 = (truthy(inTunnel_21778->v) ? Value(array()) : ({ const Value t40565 = ({ const Value t40563 = ({ const Value t40561 = tunnels_21807->v; ({ const Value t40562[] = {Value(function(w2454, "", 1, {}, 2))}; invoke(t40561, NM(53), SITE(25706), t40562, uint32_t(1)); }); }); ({ const Value t40564[] = {Value(function(w2455, "", 1, {Value(reinterpret_cast<uint64_t>(X02_21796), 0), Value(reinterpret_cast<uint64_t>(X12_21797), 0), Value(reinterpret_cast<uint64_t>(PX_21697), 0), Value(reinterpret_cast<uint64_t>(PY_21698), 0), world_21663, Value(reinterpret_cast<uint64_t>(carX_21692), 0), Value(reinterpret_cast<uint64_t>(s2_21684), 0), Value(reinterpret_cast<uint64_t>(f3_21682), 0), Value(reinterpret_cast<uint64_t>(dz_21674), 0), Value(reinterpret_cast<uint64_t>(yh_21694), 0), Value(reinterpret_cast<uint64_t>(H0_21691), 0)}, 2))}; invoke(t40563, NM(16), SITE(25707), t40564, uint32_t(1)); }); }); ({ const Value t40566[] = {Value(function(w2456, "", 1, {}, 2))}; invoke(t40565, NM(53), SITE(25708), t40566, uint32_t(1)); }); }));
if (!truthy(lengthOf(l_23503, SITE(25709)))) {
return ({ call(f4_23502, undefined, nullptr, uint32_t(0)); undefined; });
}
(void)({ const Value t40567 = c2_21661->v; invoke(t40567, NM(35), SITE(25710), nullptr, uint32_t(0)); });
(void)({ const Value t40568 = c2_21661->v; invoke(t40568, NM(180), SITE(25711), nullptr, uint32_t(0)); });
(void)({ const Value t40569 = c2_21661->v; ({ const Value t40570[] = {get(box11_21662, NM(7), SITE(25712)), get(box11_21662, NM(8), SITE(25713))}; invoke(t40569, NM(187), SITE(25714), t40570, uint32_t(2)); }); });
(void)({ const Value t40571 = c2_21661->v; ({ const Value t40572[] = {right2_21696->v, get(box11_21662, NM(8), SITE(25715))}; invoke(t40571, NM(186), SITE(25716), t40572, uint32_t(2)); }); });
(void)({ const Value t40573 = c2_21661->v; ({ const Value t40574[] = {right2_21696->v, add(bot_21695->v, Value(2.0))}; invoke(t40573, NM(186), SITE(25717), t40574, uint32_t(2)); }); });
(void)({ const Value t40575 = c2_21661->v; ({ const Value t40576[] = {get(box11_21662, NM(7), SITE(25718)), add(bot_21695->v, Value(2.0))}; invoke(t40575, NM(186), SITE(25719), t40576, uint32_t(2)); }); });
(void)({ const Value t40577 = c2_21661->v; invoke(t40577, NM(185), SITE(25720), nullptr, uint32_t(0)); });
for (Walk t40578(l_23503); t40578.next();) { Value q2_23507 = t40578.now();
{
(void)({ const Value t40579 = c2_21661->v; ({ const Value t40580[] = {element(element(q2_23507, 0.0), 0.0), add(bot_21695->v, Value(2.0))}; invoke(t40579, NM(187), SITE(25721), t40580, uint32_t(2)); }); });
(void)({ const Value t40581 = c2_21661->v; ({ const Value t40582[] = {element(element(q2_23507, (num(lengthOf(q2_23507, SITE(25722))) - 1.0)), 0.0), add(bot_21695->v, Value(2.0))}; invoke(t40581, NM(186), SITE(25723), t40582, uint32_t(2)); }); });
{ double i_23508 = (num(lengthOf(q2_23507, SITE(25724))) - 1.0);
for (; (i_23508 >= 0.0); (i_23508 = (i_23508 - 1.0))) {
(void)({ const Value t40584 = c2_21661->v; ({ const Value t40585[] = {element(element(q2_23507, i_23508), 0.0), element(element(q2_23507, i_23508), 1.0)}; invoke(t40584, NM(186), SITE(25725), t40585, uint32_t(2)); }); });
} }
(void)({ const Value t40586 = c2_21661->v; invoke(t40586, NM(185), SITE(25726), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t40587 = c2_21661->v; invoke(t40587, NM(317), SITE(25727), nullptr, uint32_t(0)); });
(void)call(f4_23502, undefined, nullptr, uint32_t(0));
(void)({ const Value t40588 = c2_21661->v; invoke(t40588, NM(40), SITE(25728), nullptr, uint32_t(0)); });
return undefined;
}
// lum2 66574
Value f2477(Value X_23670, Box* L5_21718, Value hot4_23659) { Globals& G = *now_; 
return ({ const Value t41135[] = {Value(({ double t41137 = (0.55 + (0.45 * (1.0 - num(get(L5_21718->v, NM(352), SITE(26073)))))); (t41137 + (0.45 * num(({ const Value t41136[] = {X_23670}; call(hot4_23659, undefined, t41136, uint32_t(1)); })))); }))}; call(G.clamp4_260, undefined, t41135, uint32_t(1)); });
}
// near32 63045
Value f2542(Value key7_24113, Box* now4_21743, Box* RG_21675, Box* ra_21713, Box* rb_21714, Box* rt_21715, Box* doy_21707) { Globals& G = *now_; 
return ({ const Value t42138[] = {f2541(element(element(RG_21675->v, ra_21713->v), key7_24113), doy_21707), f2541(element(element(RG_21675->v, rb_21714->v), key7_24113), doy_21707), rt_21715->v}; call(G.mixc2_2024, undefined, t42138, uint32_t(3)); });
}
// open11 63712
Value f2601(Value k2_24344, Box* land2_21679, Box* n3_24317, Box* f3_21682, double i0_24320, Value R5_24323, Value lv_24341) { 
Value q2_24345 = ({ const Value t42466 = land2_21679->v; ({ const Value t42467[] = {n3_24317->v, f3_21682->v, add(Value(i0_24320), k2_24344)}; invoke(t42466, NM(1436), SITE(26870), t42467, uint32_t(3)); }); });
return ({ const Value t42469 = element(get(R5_24323, NM(497), SITE(26871)), q2_24345); !truthy(t42469) ? t42469 : Value(({ Value t42468 = element(get(R5_24323, NM(203), SITE(26872)), q2_24345); less(t42468, add(lv_24341, Value(0.1)), 0); })); });
}
Value w2601(const Call& c) { (void)c; Box* land2_21679 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_24317 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_21682 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double i0_24320 = num(c.fn->held_()[3]); const Value R5_24323 = c.fn->held_()[4]; const Value lv_24341 = c.fn->held_()[5]; return Value(f2601(c[0], land2_21679, n3_24317, f3_21682, i0_24320, R5_24323, lv_24341)); }
// low9 65957
Value f2616(Value i_24431, Value V5_21800, Value N__21802, Value A3_21801, Box* PX_21697, Box* X02_21796, double dX_21795, Box* PY_21698, Value P15_21799, Box* carX_21692, Box* s2_21684, Box* f3_21682, Box* dz_21674, Box* yh_21694, Box* H0_21691) { 
Value z_24432 = (less(element(V5_21800, i_24431), Value(1.0), 1) ? element(N__21802, i_24431) : Value((num(element(A3_21801, i_24431)) - 1.0)));
return listed({f2528(add(X02_21796->v, Value((num(i_24431) * dX_21795))), z_24432, carX_21692, s2_21684, f3_21682, dz_21674), Value(f2529(Value(({ Value t42504 = element(P15_21799, i_24431); (num(t42504) - num((less(element(V5_21800, i_24431), Value(1.0), 1) ? element(V5_21800, i_24431) : Value(0.0)))); })), z_24432, yh_21694, H0_21691, f3_21682, dz_21674))});
}
// drawAhead 67432
Value f2650(Value c2_24612, Value box11_24613, Value world_24614, Value st6_24615) { Globals& G = *now_; 
const Value t42687 = box11_24613; needObject(t42687); Value x_24616 = get(t42687, NM(7), SITE(27037)); Value y_24617 = get(t42687, NM(8), SITE(27038)); Value w_24618 = get(t42687, NM(4), SITE(27039)); Value h4_24619 = get(t42687, NM(203), SITE(27040)); Value km_24620 = ({ const Value t42688 = get(st6_24615, NM(1607), SITE(27041)); truthy(t42688) ? t42688 : Value(20.0); }); double a2_24621 = ({ Value t42689 = get(st6_24615, NM(78), SITE(27042)); (num(t42689) - (num(km_24620) * 60.0)); }); Value b_24622 = ({ Value t42690 = get(st6_24615, NM(78), SITE(27043)); add(t42690, Value((num(km_24620) * 940.0))); }); double D10_24623 = Jround(({ double t42691 = (num(km_24620) * 1000.0); (t42691 / Jround((num(w_24618) / 3.0))); })); double R5_24624 = (std::ceil((G.CLIMB_2224 / D10_24623)) + 1.0); double i0_24625 = std::floor((a2_24621 / D10_24623)); double i1_24626 = std::ceil((num(b_24622) / D10_24623)); double N9_24627 = ((i1_24626 - i0_24625) + (2.0 * R5_24624)); Value H6_24628 = ({ const Value t42692 = world_24614; ({ const Value t42693[] = {Value(((i0_24625 - R5_24624) * D10_24623)), Value(((i1_24626 + R5_24624) * D10_24623)), Value(N9_24627)}; invoke(t42692, NM(443), SITE(27044), t42693, uint32_t(3)); }); });
Value l_24631 = listed({listed({Value(a2_24621), f2652(Value(a2_24621), D10_24623, H6_24628, i0_24625, R5_24624)})});
{ double i_24668 = (i0_24625 + 1.0);
for (; (i_24668 < i1_24626); (i_24668 = (i_24668 + 1.0))) {
(void)({ const Value t42695 = l_24631; ({ const Value t42696[] = {listed({Value((i_24668 * D10_24623)), f2651(i_24668, H6_24628, i0_24625, R5_24624)})}; invoke(t42695, NM(2), SITE(27045), t42696, uint32_t(1)); }); });
} }
(void)({ const Value t42697 = l_24631; ({ const Value t42698[] = {listed({b_24622, f2652(b_24622, D10_24623, H6_24628, i0_24625, R5_24624)})}; invoke(t42697, NM(2), SITE(27046), t42698, uint32_t(1)); }); });
Box* lo_24632 = box(Value(INFINITY)); Value hi_24633 = Value((-INFINITY));
for (Walk t42699(l_24631); t42699.next();) { Value q2_24669 = t42699.now();
{
if (({ Value t42700 = element(q2_24669, 1.0); less(t42700, lo_24632->v, 0); })) {
(void)(lo_24632->v = element(q2_24669, 1.0));
}
if (({ Value t42701 = element(q2_24669, 1.0); less(t42701, hi_24633, 1); })) {
(void)(hi_24633 = element(q2_24669, 1.0));
}
}
}
Value air_24634 = get(st6_24615, NM(531), SITE(27047)); Value soft9_24635 = (truthy(air_24634) ? call(G.pastel_110, undefined, nullptr, uint32_t(0)) : get(G.C_30, NM(581), SITE(27048))); double span7_24636 = Jmax(120.0, ({ Value t42702 = hi_24633; (num(t42702) - num(lo_24632->v)); })); double base11_24637 = (num(add(y_24617, h4_24619)) - 15.0);

(void)({ const Value t42703 = c2_24612; invoke(t42703, NM(35), SITE(27049), nullptr, uint32_t(0)); });
(void)({ const Value t42704 = c2_24612; invoke(t42704, NM(180), SITE(27050), nullptr, uint32_t(0)); });
(void)f2656(l_24631, c2_24612, x_24616, a2_24621, b_24622, w_24618, base11_24637, lo_24632, span7_24636, h4_24619, air_24634);
(void)({ const Value t42705 = c2_24612; ({ const Value t42706[] = {add(x_24616, w_24618), Value(base11_24637)}; invoke(t42705, NM(186), SITE(27051), t42706, uint32_t(2)); }); });
(void)({ const Value t42707 = c2_24612; ({ const Value t42708[] = {x_24616, Value(base11_24637)}; invoke(t42707, NM(186), SITE(27052), t42708, uint32_t(2)); }); });
(void)({ const Value t42709 = c2_24612; invoke(t42709, NM(185), SITE(27053), nullptr, uint32_t(0)); });
if (truthy(air_24634)) {
{
Value q2_24675 = ({ const Value t42710 = c2_24612; ({ const Value t42711[] = {x_24616, Value(0.0), add(x_24616, w_24618), Value(0.0)}; invoke(t42710, NM(295), SITE(27054), t42711, uint32_t(4)); }); });
for (Walk t42712(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.08), Value(0.42)}), listed({Value(0.92), Value(0.42)}), listed({Value(1.0), Value(0.0)})})); t42712.next();) { const Value t42713 = listOf(t42712.now()); Value p_24676 = element(t42713, 0.0); Value a3_24677 = element(t42713, 1.0);
(void)({ const Value t42714 = q2_24675; ({ const Value t42715[] = {p_24676, glue({TX(21), a3_24677, TX(22)})}; invoke(t42714, NM(45), SITE(27055), t42715, uint32_t(2)); }); });
}
(void)({ const Value t42716 = q2_24675; set(c2_24612, NM(27), t42716, SITE(27056)); t42716; });
}
} else {
(void)({ const Value t42717 = TX(2012); set(c2_24612, NM(27), t42717, SITE(27057)); t42717; });
}
(void)({ const Value t42718 = c2_24612; invoke(t42718, NM(182), SITE(27058), nullptr, uint32_t(0)); });
if (truthy(air_24634)) {
{
(void)({ const Value t42719 = TX(2013); set(c2_24612, NM(37), t42719, SITE(27059)); t42719; });
(void)({ const double t42720 = 4.0; set(c2_24612, NM(25), Value(t42720), SITE(27060)); t42720; });
}
}
(void)({ const Value t42721 = c2_24612; invoke(t42721, NM(180), SITE(27061), nullptr, uint32_t(0)); });
(void)f2656(l_24631, c2_24612, x_24616, a2_24621, b_24622, w_24618, base11_24637, lo_24632, span7_24636, h4_24619, air_24634);
(void)({ const Value t42722 = (truthy(air_24634) ? soft9_24635 : get(G.C_30, NM(280), SITE(27062))); set(c2_24612, NM(179), t42722, SITE(27063)); t42722; });
(void)({ const double t42723 = 1.2; set(c2_24612, NM(183), Value(t42723), SITE(27064)); t42723; });
(void)({ const Value t42724 = c2_24612; invoke(t42724, NM(184), SITE(27065), nullptr, uint32_t(0)); });
(void)({ const Value t42725 = get(G.C_30, NM(1608), SITE(27066)); set(c2_24612, NM(27), t42725, SITE(27067)); t42725; });
(void)({ const Value t42726 = c2_24612; ({ const Value t42727[] = {x_24616, Value(base11_24637), w_24618, Value(1.0)}; invoke(t42726, NM(46), SITE(27068), t42727, uint32_t(4)); }); });
double per_24642 = ((num(b_24622) - a2_24621) / num(w_24618)); Value all6_24643 = ({ const Value t42728 = world_24614; ({ const Value t42729[] = {Value((a2_24621 - 9000.0)), add(b_24622, Value(6000.0))}; invoke(t42728, NM(75), SITE(27069), t42729, uint32_t(2)); }); }); Value lofty_24644 = ({ const Value t42731 = get(get(world_24614, NM(79), SITE(27070)), NM(812), SITE(27071)); !truthy(t42731) ? t42731 : ({ const Value t42730[] = {world_24614}; call(G.landOf_2202, undefined, t42730, uint32_t(1)); }); }); Value eye5_24645 = ({ const Value t42735 = ({ Value t42733; t42733 = ({ const Value t42734 = get(get(world_24614, NM(79), SITE(27072)), NM(1455), SITE(27073)); if (t42734.none()) goto L42732; get(t42734, NM(633), SITE(27074)); }); L42732: t42733; }); truthy(t42735) ? t42735 : get(G.CAM_2155, NM(633), SITE(27075)); }); Value marks5_24647 = Value(array());
for (Walk t42736(all6_24643); t42736.next();) { Value i_24679 = t42736.now();
{
Value K2_24680 = get(i_24679, NM(57), SITE(27076)); Value S_3_24681 = (equal(K2_24680, TX(204)) ? ({ const Value t42737[] = {get(get(world_24614, NM(79), SITE(27077)), NM(50), SITE(27078)), get((truthy(lofty_24644) ? ({ const Value t42738 = lofty_24644; ({ const Value t42739[] = {i_24679, eye5_24645}; invoke(t42738, NM(1600), SITE(27079), t42739, uint32_t(2)); }); }) : i_24679), NM(116), SITE(27080))}; call(G.sightOf_421, undefined, t42737, uint32_t(2)); }) : null); double id_24682 = (std::fabs(Jmod((num(get(i_24679, NM(78), SITE(27081))) * 7.919), 1000.0)) / 1000.0); double long4_24683 = (truthy(get(i_24679, NM(76), SITE(27084))) ? ({ Value t42740 = get(i_24679, NM(76), SITE(27082)); (num(t42740) - num(get(i_24679, NM(78), SITE(27083)))); }) : 0.0); Value at__24684 = (equal(K2_24680, TX(48)) ? add(get(i_24679, NM(78), SITE(27085)), Value((long4_24683 / 2.0))) : get(i_24679, NM(78), SITE(27086)));
Value m3_24685 = (equal(K2_24680, TX(41)) ? listed({TX(41), Value(5.0), TX(2), Value(0.0)}) : (equal(K2_24680, TX(42)) ? listed({TX(42), Value(4.0), TX(2), Value(0.0)}) : (equal(K2_24680, TX(48)) ? listed({TX(48), Value(3.0), ((long4_24683 > 500.0) ? ({ const Value t42741 = get(i_24679, NM(65), SITE(27087)); truthy(t42741) ? t42741 : TX(2); }) : TX(2)), Value(2.0)}) : (equal(K2_24680, TX(212)) ? listed({TX(212), Value(2.0), TX(2014), Value(1.0)}) : (equal(K2_24680, TX(211)) ? listed({TX(2), Value(0.0), ({ Value t42742 = add(get(i_24679, NM(65), SITE(27088)), TX(235)); add(t42742, f2658(get(i_24679, NM(42), SITE(27089)), st6_24615)); }), Value(9.0)}) : (equal(K2_24680, TX(61)) ? listed({TX(2), Value(0.0), get(i_24679, NM(65), SITE(27090)), Value(7.0)}) : (truthy(({ const Value t42743 = S_3_24681; !truthy(t42743) ? t42743 : Value(!truthy(get(S_3_24681, NM(1610), SITE(27094)))); })) ? listed({get(S_3_24681, NM(1609), SITE(27091)), Value(1.0), (equal(get(S_3_24681, NM(65), SITE(27093)), TX(96)) ? TX(2) : get(S_3_24681, NM(65), SITE(27092))), Value(3.0)}) : null)))))));
if (truthy(m3_24685)) {
(void)({ const Value t42744 = marks5_24647; ({ const Value t42745[] = {made(SHAPE(486), {at__24684, Value(long4_24683), element(m3_24685, 0.0), add(element(m3_24685, 1.0), Value(id_24682)), element(m3_24685, 2.0), add(element(m3_24685, 3.0), Value(id_24682)), Value(0.0)})}; invoke(t42744, NM(2), SITE(27095), t42745, uint32_t(1)); }); });
}
}
}
(void)({ const Value t42747 = ({ const Value t42746[] = {Value(11.0), Value(600.0)}; call(G.F_31, undefined, t42746, uint32_t(2)); }); set(c2_24612, NM(26), t42747, SITE(27096)); t42747; });
for (Walk t42748(marks5_24647); t42748.next();) { Value q2_24686 = t42748.now();
if (truthy(get(q2_24686, NM(65), SITE(27097)))) {
(void)({ const double t42751 = (num(get(({ const Value t42749 = c2_24612; ({ const Value t42750[] = {get(q2_24686, NM(65), SITE(27098))}; invoke(t42749, NM(28), SITE(27099), t42750, uint32_t(1)); }); }), NM(29), SITE(27100))) / 2.0); set(q2_24686, NM(957), Value(t42751), SITE(27101)); t42751; });
}
}
(void)({ const Value t42752 = marks5_24647; ({ const Value t42753[] = {Value(function(w2659, "", 2, {}, 2))}; invoke(t42752, NM(68), SITE(27102), t42753, uint32_t(1)); }); });
Value ax2_24648 = f2653(get(st6_24615, NM(78), SITE(27103)), x_24616, a2_24621, b_24622, w_24618); double ay2_24649 = f2654(({ const Value t42754 = world_24614; ({ const Value t42755[] = {get(st6_24615, NM(78), SITE(27104))}; invoke(t42754, NM(42), SITE(27105), t42755, uint32_t(1)); }); }), base11_24637, lo_24632, span7_24636, h4_24619, air_24634); Value below5_24650 = Value(array());
double own9_24653 = (num(f2653(get(st6_24615, NM(78), SITE(27106)), x_24616, a2_24621, b_24622, w_24618)) - num(x_24616)); double past_24654 = 300.0; Value told5_24655 = ((equal(get(G.NAMES5_2225, NM(150), SITE(27110)), world_24614) && (std::fabs(((num(get(G.NAMES5_2225, NM(1611), SITE(27111))) / per_24642) - 1.0)) < 0.01)) ? G.NAMES5_2225 : ({ const Value t42756 = global(NM(51), SITE(27107)); ({ const Value t42757[] = {G.NAMES5_2225, made(SHAPE(487), {world_24614, Value(per_24642), construct(global(NM(439), SITE(27108)), nullptr, uint32_t(0))})}; invoke(t42756, NM(470), SITE(27109), t42757, uint32_t(2)); }); })); Value T6_24656 = get(told5_24655, NM(265), SITE(27112));
if (less(get(T6_24656, NM(198), SITE(27113)), Value(400.0), 1)) {
{
for (Walk t42758(({ Arr* t42759 = array(1); spread(t42759, ({ const Value t42760 = T6_24656; invoke(t42760, NM(479), SITE(27114), nullptr, uint32_t(0)); })); Value{t42759}; })); t42758.next();) { Value k_24695 = t42758.now();
if (less(k_24695, Value(((a2_24621 - 20000.0) * 10.0)), 0)) {
(void)({ const Value t42761 = T6_24656; ({ const Value t42762[] = {k_24695}; invoke(t42761, NM(537), SITE(27115), t42762, uint32_t(1)); }); });
}
}
}
}
Value named_24658 = ({ const Value t42763 = marks5_24647; ({ const Value t42764[] = {Value(function(w2664, "", 1, {}, 2))}; invoke(t42763, NM(53), SITE(27116), t42764, uint32_t(1)); }); });
for (Walk t42765(named_24658); t42765.next();) { Value q2_24700 = t42765.now();
(void)({ const Value t42768 = ({ const Value t42766 = T6_24656; ({ const Value t42767[] = {Value(f2665(q2_24700))}; invoke(t42766, NM(197), SITE(27117), t42767, uint32_t(1)); }); }); set(q2_24700, NM(153), t42768, SITE(27118)); t42768; });
}
for (Walk t42769(named_24658); t42769.next();) { Value q2_24701 = t42769.now();
if (!truthy(get(q2_24701, NM(153), SITE(27119)))) {
(void)({ const Value t42770 = T6_24656; ({ const Value t42771[] = {Value(f2665(q2_24701)), ({ const Value t42774 = made(SHAPE(488), {({ const Value t42772 = named_24658; ({ const Value t42773[] = {Value(function(w2666, "", 1, {q2_24701, Value(own9_24653), Value(past_24654), Value(per_24642)}, 2))}; invoke(t42772, NM(331), SITE(27120), t42773, uint32_t(1)); }); }), Value((-1000000000.0))}); set(q2_24701, NM(153), t42774, SITE(27121)); t42774; })}; invoke(t42770, NM(200), SITE(27122), t42771, uint32_t(2)); }); });
}
}
for (Walk t42775(named_24658); t42775.next();) { Value q2_24703 = t42775.now();
if (truthy(({ const bool t42779 = (!truthy(get(get(q2_24703, NM(153), SITE(27123)), NM(132), SITE(27124))) && (({ Value t42776 = get(q2_24703, NM(78), SITE(27125)); (num(t42776) - num(get(st6_24615, NM(78), SITE(27126)))); }) > (past_24654 * 3.0))); !t42779 ? Value(t42779) : ({ const Value t42777 = named_24658; ({ const Value t42778[] = {Value(function(w2667, "", 1, {q2_24703, st6_24615, Value(past_24654), Value(own9_24653), Value(per_24642)}, 2))}; invoke(t42777, NM(331), SITE(27127), t42778, uint32_t(1)); }); }); }))) {
{
(void)({ const bool t42780 = true; set(get(q2_24703, NM(153), SITE(27128)), NM(132), Value(t42780), SITE(27129)); t42780; });
(void)({ Value t42782 = get(q2_24703, NM(153), SITE(27131)); ({ const Value t42781 = get(st6_24615, NM(78), SITE(27130)); set(t42782, NM(131), t42781, SITE(27132)); t42781; }); });
}
}
}
Value stops2_24660 = ({ const Value t42783 = marks5_24647; ({ const Value t42784[] = {Value(function(w2668, "", 1, {}, 2))}; invoke(t42783, NM(53), SITE(27133), t42784, uint32_t(1)); }); });
for (Walk t42785(marks5_24647); t42785.next();) { Value q2_24706 = t42785.now();
(void)({ const double t42786 = 0.0; set(q2_24706, NM(1612), Value(t42786), SITE(27134)); t42786; });
}
(void)({ const Value t42787 = stops2_24660; ({ const Value t42788[] = {Value(function(w2669, "", 2, {stops2_24660, Value(per_24642)}, 2))}; invoke(t42787, NM(21), SITE(27135), t42788, uint32_t(1)); }); });
for (Walk t42789(all6_24643); t42789.next();) { Value i_24711 = t42789.now();
{
if ((!equal(get(i_24711, NM(57), SITE(27136)), TX(48)) && !equal(get(i_24711, NM(57), SITE(27137)), TX(65)))) {
continue;
}
Value p_24712 = f2653(get(i_24711, NM(78), SITE(27138)), x_24616, a2_24621, b_24622, w_24618); Value e_24713 = f2653(get(i_24711, NM(76), SITE(27139)), x_24616, a2_24621, b_24622, w_24618);
if ((less(p_24712, add(x_24616, w_24618), 1) || less(e_24713, x_24616, 0))) {
continue;
}
bool t_24714 = equal(get(i_24711, NM(57), SITE(27140)), TX(48));
(void)({ const Value t42790 = (t_24714 ? get(G.C_30, NM(386), SITE(27141)) : get(G.C_30, NM(39), SITE(27142))); set(c2_24612, NM(179), t42790, SITE(27143)); t42790; });
(void)({ const double t42791 = (t_24714 ? 2.4 : 1.4); set(c2_24612, NM(183), Value(t42791), SITE(27144)); t42791; });
double s0_24715 = Jmax(num(get(i_24711, NM(78), SITE(27145))), a2_24621); double s1_24716 = Jmin(num(get(i_24711, NM(76), SITE(27146))), num(b_24622));
(void)({ const Value t42792 = c2_24612; invoke(t42792, NM(180), SITE(27147), nullptr, uint32_t(0)); });
(void)({ const Value t42793 = c2_24612; ({ const Value t42794[] = {f2653(Value(s0_24715), x_24616, a2_24621, b_24622, w_24618), Value(f2654(f2652(Value(s0_24715), D10_24623, H6_24628, i0_24625, R5_24624), base11_24637, lo_24632, span7_24636, h4_24619, air_24634))}; invoke(t42793, NM(187), SITE(27148), t42794, uint32_t(2)); }); });
for (Walk t42795(l_24631); t42795.next();) { Value m3_24717 = t42795.now();
if ((less(element(m3_24717, 0.0), Value(s0_24715), 1) && less(element(m3_24717, 0.0), Value(s1_24716), 0))) {
(void)({ const Value t42796 = c2_24612; ({ const Value t42797[] = {f2653(element(m3_24717, 0.0), x_24616, a2_24621, b_24622, w_24618), Value(f2654(element(m3_24717, 1.0), base11_24637, lo_24632, span7_24636, h4_24619, air_24634))}; invoke(t42796, NM(186), SITE(27149), t42797, uint32_t(2)); }); });
}
}
(void)({ const Value t42798 = c2_24612; ({ const Value t42799[] = {Value(({ Value t42801 = add(x_24616, w_24618); Jmin(num(t42801), ({ Value t42800 = add(f2653(Value(s0_24715), x_24616, a2_24621, b_24622, w_24618), Value(2.0)); Jmax(num(t42800), num(f2653(Value(s1_24716), x_24616, a2_24621, b_24622, w_24618))); })); })), Value(f2654(f2652(Value(s1_24716), D10_24623, H6_24628, i0_24625, R5_24624), base11_24637, lo_24632, span7_24636, h4_24619, air_24634))}; invoke(t42798, NM(186), SITE(27150), t42799, uint32_t(2)); }); });
(void)({ const Value t42802 = c2_24612; invoke(t42802, NM(184), SITE(27151), nullptr, uint32_t(0)); });
}
}
Value signs_24661 = ({ const Value t42805 = ({ const Value t42803 = marks5_24647; ({ const Value t42804[] = {Value(function(w2670, "", 1, {marks5_24647, Value(per_24642)}, 2))}; invoke(t42803, NM(53), SITE(27152), t42804, uint32_t(1)); }); }); ({ const Value t42806[] = {Value(function(w2671, "", 1, {x_24616, Value(a2_24621), b_24622, w_24618}, 2))}; invoke(t42805, NM(16), SITE(27153), t42806, uint32_t(1)); }); });
(void)({ const Value t42807 = TX(11); set(c2_24612, NM(31), t42807, SITE(27154)); t42807; });
for (Walk t42808(marks5_24647); t42808.next();) { Value q2_24720 = t42808.now();
{
Value p_24721 = f2653(get(q2_24720, NM(78), SITE(27155)), x_24616, a2_24621, b_24622, w_24618);
if ((less(p_24721, Value((num(x_24616) - 8.0)), 0) || less(p_24721, add(add(x_24616, w_24618), Value(8.0)), 1))) {
continue;
}
double py2_24722 = f2654(({ const Value t42809 = world_24614; ({ const Value t42810[] = {get(q2_24720, NM(78), SITE(27156))}; invoke(t42809, NM(42), SITE(27157), t42810, uint32_t(1)); }); }), base11_24637, lo_24632, span7_24636, h4_24619, air_24634); double gone2_24723 = (({ Value t42812 = ({ Value t42811 = get(q2_24720, NM(78), SITE(27158)); add(t42811, Value((num(get(q2_24720, NM(96), SITE(27159))) / 2.0))); }); less(t42812, get(st6_24615, NM(78), SITE(27160)), 0); }) ? 0.4 : 1.0);
if (truthy(({ const Value t42813 = get(q2_24720, NM(1609), SITE(27161)); !truthy(t42813) ? t42813 : Value(f2660(q2_24720, marks5_24647, per_24642)); }))) {
{
(void)({ const Value t42814 = c2_24612; invoke(t42814, NM(35), SITE(27162), nullptr, uint32_t(0)); });
(void)({ const Value t42815 = c2_24612; ({ const Value t42816[] = {get(q2_24720, NM(1612), SITE(27163)), Value(0.0)}; invoke(t42815, NM(201), SITE(27164), t42816, uint32_t(2)); }); });
(void)({ const double t42819 = ({ double t42818 = (num(f2655(p_24721, x_24616, w_24618)) * gone2_24723); (t42818 * num(({ double t42817 = (num(add(p_24721, get(q2_24720, NM(1612), SITE(27165)))) - 6.0); f2662(t42817, (py2_24722 - 14.0), add(add(p_24721, get(q2_24720, NM(1612), SITE(27166))), Value(6.0)), (py2_24722 - 1.0), ax2_24648, ay2_24649); }))); }); set(c2_24612, NM(30), Value(t42819), SITE(27167)); t42819; });
if ((equal(get(q2_24720, NM(1609), SITE(27168)), TX(41)) || equal(get(q2_24720, NM(1609), SITE(27169)), TX(42)))) {
{
(void)({ const Value t42820 = get(G.C_30, NM(1072), SITE(27170)); set(c2_24612, NM(27), t42820, SITE(27171)); t42820; });
(void)({ const Value t42821 = c2_24612; invoke(t42821, NM(180), SITE(27172), nullptr, uint32_t(0)); });
(void)({ const Value t42822 = c2_24612; ({ const Value t42823[] = {Value((num(p_24721) - 5.0)), Value((py2_24722 - 13.0)), Value(10.0), Value(11.0), Value(2.0)}; invoke(t42822, NM(1613), SITE(27173), t42823, uint32_t(5)); }); });
(void)({ const Value t42824 = c2_24612; invoke(t42824, NM(182), SITE(27174), nullptr, uint32_t(0)); });
if (equal(get(q2_24720, NM(1609), SITE(27175)), TX(42))) {
{
(void)({ const Value t42825 = TX(295); set(c2_24612, NM(27), t42825, SITE(27176)); t42825; });
(void)({ const Value t42827 = ({ const Value t42826[] = {Value(9.5), Value(700.0)}; call(G.F_31, undefined, t42826, uint32_t(2)); }); set(c2_24612, NM(26), t42827, SITE(27177)); t42827; });
(void)({ const Value t42828 = c2_24612; ({ const Value t42829[] = {TX(394), p_24721, Value((py2_24722 - 4.2))}; invoke(t42828, NM(33), SITE(27178), t42829, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t42830 = TX(295); set(c2_24612, NM(27), t42830, SITE(27179)); t42830; });
(void)({ const Value t42831 = c2_24612; ({ const Value t42832[] = {Value((num(p_24721) - 2.8)), Value((py2_24722 - 11.0)), Value(4.0), Value(7.0)}; invoke(t42831, NM(46), SITE(27180), t42832, uint32_t(4)); }); });
(void)({ const Value t42833 = get(G.C_30, NM(1072), SITE(27181)); set(c2_24612, NM(27), t42833, SITE(27182)); t42833; });
(void)({ const Value t42834 = c2_24612; ({ const Value t42835[] = {Value((num(p_24721) - 1.8)), Value((py2_24722 - 10.0)), Value(2.0), Value(2.0)}; invoke(t42834, NM(46), SITE(27183), t42835, uint32_t(4)); }); });
(void)({ const Value t42836 = TX(295); set(c2_24612, NM(179), t42836, SITE(27184)); t42836; });
(void)({ const double t42837 = 1.0; set(c2_24612, NM(183), Value(t42837), SITE(27185)); t42837; });
(void)({ const Value t42838 = c2_24612; invoke(t42838, NM(180), SITE(27186), nullptr, uint32_t(0)); });
(void)({ const Value t42839 = c2_24612; ({ const Value t42840[] = {add(p_24721, Value(1.4)), Value((py2_24722 - 6.0))}; invoke(t42839, NM(187), SITE(27187), t42840, uint32_t(2)); }); });
(void)({ const Value t42841 = c2_24612; ({ const Value t42842[] = {add(p_24721, Value(3.2)), Value((py2_24722 - 6.0))}; invoke(t42841, NM(186), SITE(27188), t42842, uint32_t(2)); }); });
(void)({ const Value t42843 = c2_24612; ({ const Value t42844[] = {add(p_24721, Value(3.2)), Value((py2_24722 - 9.4))}; invoke(t42843, NM(186), SITE(27189), t42844, uint32_t(2)); }); });
(void)({ const Value t42845 = c2_24612; invoke(t42845, NM(184), SITE(27190), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t42847 = ({ const Value t42846[] = {Value(12.0), Value(700.0)}; call(G.F_31, undefined, t42846, uint32_t(2)); }); set(c2_24612, NM(26), t42847, SITE(27191)); t42847; });
(void)({ Value t42848 = get(q2_24720, NM(1609), SITE(27192)); f71(c2_24612, t42848, p_24721, (py2_24722 - 2.5), (equal(get(q2_24720, NM(1609), SITE(27194)), TX(95)) ? get(G.C_30, NM(32), SITE(27193)) : soft9_24635), TX(2012)); });
}
}
(void)({ const Value t42849 = c2_24612; invoke(t42849, NM(40), SITE(27195), nullptr, uint32_t(0)); });
}
}
double seen2_24724 = (truthy(({ const Value t42858 = get(q2_24720, NM(65), SITE(27202)); !truthy(t42858) ? t42858 : get(get(q2_24720, NM(153), SITE(27203)), NM(132), SITE(27204)); })) ? ({ double t42857 = ({ Value t42854 = ({ const Value t42850[] = {Value((({ double t42851 = (num(add(x_24616, w_24618)) - num(p_24721)); (t42851 - num(get(q2_24720, NM(957), SITE(27196)))); }) / 5.0)), Value(0.0), Value(1.0)}; call(G.clamp4_260, undefined, t42850, uint32_t(3)); }); (num(t42854) * num(({ const Value t42852[] = {Value((1.0 - (({ Value t42853 = get(st6_24615, NM(78), SITE(27197)); (num(t42853) - num(get(q2_24720, NM(78), SITE(27198)))); }) / past_24654))), Value(0.0), Value(1.0)}; call(G.clamp4_260, undefined, t42852, uint32_t(3)); }))); }); (t42857 * num(({ const Value t42855[] = {Value((({ Value t42856 = get(st6_24615, NM(78), SITE(27199)); (num(t42856) - num(get(get(q2_24720, NM(153), SITE(27200)), NM(131), SITE(27201)))); }) / past_24654)), Value(0.0), Value(1.0)}; call(G.clamp4_260, undefined, t42855, uint32_t(3)); }))); }) : 0.0);
if ((seen2_24724 > 0.01)) {
{
(void)({ const double t42859 = seen2_24724; set(c2_24612, NM(30), Value(t42859), SITE(27205)); t42859; });
(void)({ const Value t42861 = (truthy(({ const Value t42860 = air_24634; truthy(t42860) ? t42860 : Value(less(get(q2_24720, NM(146), SITE(27207)), Value(7.0), 1)); })) ? get(G.C_30, NM(39), SITE(27206)) : soft9_24635); set(c2_24612, NM(27), t42861, SITE(27208)); t42861; });
(void)({ const Value t42863 = ({ const Value t42862[] = {Value(11.0), Value(600.0)}; call(G.F_31, undefined, t42862, uint32_t(2)); }); set(c2_24612, NM(26), t42863, SITE(27209)); t42863; });
double mid5_24725 = Jmax(num(p_24721), num(add(x_24616, get(q2_24720, NM(957), SITE(27210)))));
if (truthy(air_24634)) {
{
(void)({ const Value t42864 = below5_24650; ({ const Value t42865[] = {listed({Value(mid5_24725), get(q2_24720, NM(957), SITE(27211))})}; invoke(t42864, NM(2), SITE(27212), t42865, uint32_t(1)); }); });
(void)({ const Value t42866 = c2_24612; ({ const Value t42867[] = {get(q2_24720, NM(65), SITE(27213)), Value(mid5_24725), Value((base11_24637 + 14.0))}; invoke(t42866, NM(33), SITE(27214), t42867, uint32_t(3)); }); });
}
}
(void)({ const Value t42868[] = {c2_24612, get(q2_24720, NM(65), SITE(27215)), Value(mid5_24725), (truthy(air_24634) ? Value((base11_24637 + 14.0)) : add(y_24617, Value(10.0))), Value(2.0)}; call(G.ink_54, undefined, t42868, uint32_t(5)); });
if (((!truthy(air_24634) && !truthy(get(q2_24720, NM(1609), SITE(27216)))) && ((py2_24722 - num(y_24617)) > 20.0))) {
{
(void)({ const Value t42869 = get(G.C_30, NM(1608), SITE(27217)); set(c2_24612, NM(27), t42869, SITE(27218)); t42869; });
(void)({ const Value t42870 = c2_24612; ({ const Value t42871[] = {p_24721, add(y_24617, Value(14.0)), Value(1.0), Value(((py2_24722 - num(y_24617)) - 17.0))}; invoke(t42870, NM(46), SITE(27219), t42871, uint32_t(4)); }); });
}
}
}
}
(void)({ const double t42872 = 1.0; set(c2_24612, NM(30), Value(t42872), SITE(27220)); t42872; });
}
}
double mile2_24662 = (equal(get(st6_24615, NM(1038), SITE(27221)), TX(1009)) ? 1609.344 : 1000.0);
(void)({ const Value t42874 = ({ const Value t42873[] = {Value(11.0)}; call(G.F_31, undefined, t42873, uint32_t(1)); }); set(c2_24612, NM(26), t42874, SITE(27222)); t42874; });
(void)({ const Value t42875 = TX(11); set(c2_24612, NM(31), t42875, SITE(27223)); t42875; });
{ double q2_24726 = 0.0;
for (; ({ double t42877 = (q2_24726 * mile2_24662); (t42877 < (num(b_24622) - num(get(st6_24615, NM(78), SITE(27224))))); }); (q2_24726 = (q2_24726 + 1.0))) {
{
Value p_24727 = f2653(({ Value t42878 = get(st6_24615, NM(78), SITE(27225)); add(t42878, Value((q2_24726 * mile2_24662))); }), x_24616, a2_24621, b_24622, w_24618); bool big4_24728 = (Jmod(q2_24726, 5.0) == 0.0);
(void)({ const Value t42879 = (truthy(air_24634) ? soft9_24635 : (big4_24728 ? get(G.C_30, NM(280), SITE(27226)) : get(G.C_30, NM(1608), SITE(27227)))); set(c2_24612, NM(27), t42879, SITE(27228)); t42879; });
(void)({ const Value t42880 = c2_24612; ({ const Value t42881[] = {p_24727, Value(base11_24637), Value(1.0), Value((big4_24728 ? 5.0 : 3.0))}; invoke(t42880, NM(46), SITE(27229), t42881, uint32_t(4)); }); });
if (truthy(({ const Value t42883 = ({ const bool t42882 = big4_24728; !t42882 ? Value(t42882) : Value(q2_24726); }); !truthy(t42883) ? t42883 : Value(less(p_24727, Value((num(add(x_24616, w_24618)) - 14.0)), 0)); }))) {
{
Value say6_24729 = ({ double t42884 = q2_24726; add(Value(t42884), ((q2_24726 == 5.0) ? (equal(get(st6_24615, NM(1038), SITE(27230)), TX(1009)) ? TX(1977) : TX(1978)) : TX(2))); }); double half6_24730 = (num(get(({ const Value t42885 = c2_24612; ({ const Value t42886[] = {say6_24729}; invoke(t42885, NM(28), SITE(27231), t42886, uint32_t(1)); }); }), NM(29), SITE(27232))) / 2.0);
(void)({ const Value t42889 = ({ const Value t42887 = below5_24650; ({ const Value t42888[] = {Value(function(w2672, "", 2, {p_24727, Value(half6_24730), air_24634}, 2)), Value(1.0)}; invoke(t42887, NM(429), SITE(27233), t42888, uint32_t(2)); }); }); set(c2_24612, NM(30), t42889, SITE(27234)); t42889; });
if (less(get(c2_24612, NM(30), SITE(27235)), Value(0.01), 1)) {
{
if (truthy(air_24634)) {
{
(void)({ const Value t42890 = get(G.C_30, NM(39), SITE(27236)); set(c2_24612, NM(27), t42890, SITE(27237)); t42890; });
(void)({ const Value t42891 = c2_24612; ({ const Value t42892[] = {say6_24729, p_24727, Value((base11_24637 + 14.0))}; invoke(t42891, NM(33), SITE(27238), t42892, uint32_t(3)); }); });
}
}
(void)({ const Value t42893[] = {c2_24612, say6_24729, p_24727, Value((base11_24637 + 14.0)), Value(3.0)}; call(G.ink_54, undefined, t42893, uint32_t(5)); });
}
}
(void)({ const double t42894 = 1.0; set(c2_24612, NM(30), Value(t42894), SITE(27239)); t42894; });
}
}
}
} }
(void)({ const Value t42896 = ({ const Value t42895[] = {Value(11.0)}; call(G.F_31, undefined, t42895, uint32_t(1)); }); set(c2_24612, NM(26), t42896, SITE(27240)); t42896; });
(void)({ const Value t42897 = get(G.C_30, NM(32), SITE(27241)); set(c2_24612, NM(27), t42897, SITE(27242)); t42897; });

{ double i_24734 = i0_24625;
for (; (i_24734 <= i1_24626); (i_24734 = (i_24734 + 1.0))) {
{
double g_24735 = f2673(i_24734, D10_24623, H6_24628, i0_24625, R5_24624); Value p_24736 = f2653(Value((i_24734 * D10_24623)), x_24616, a2_24621, b_24622, w_24618);
if ((((g_24735 <= 0.035) || less(p_24736, x_24616, 0)) || less(p_24736, add(x_24616, w_24618), 1))) {
continue;
}
bool top3_24737 = true;
{ double k_24738 = 1.0;
for (; ((k_24738 < R5_24624) && top3_24737); (k_24738 = (k_24738 + 1.0))) {
(void)(top3_24737 = ((g_24735 > f2673(({ double t42900 = i_24734; (t42900 - k_24738); }), D10_24623, H6_24628, i0_24625, R5_24624)) && (g_24735 >= f2673(({ double t42901 = i_24734; (t42901 + k_24738); }), D10_24623, H6_24628, i0_24625, R5_24624))));
} }
if (top3_24737) {
{
Value say6_24739 = add(({ const Value t42902 = Value((g_24735 * 100.0)); ({ const Value t42903[] = {Value(0.0)}; invoke(t42902, NM(195), SITE(27243), t42903, uint32_t(1)); }); }), TX(2015)); double ly2_24740 = Jmin((base11_24637 - 4.0), (f2654(f2651(i_24734, H6_24628, i0_24625, R5_24624), base11_24637, lo_24632, span7_24636, h4_24619, air_24634) + 13.0)); double half6_24741 = ({ double t42906 = (num(get(({ const Value t42904 = c2_24612; ({ const Value t42905[] = {say6_24739}; invoke(t42904, NM(28), SITE(27244), t42905, uint32_t(1)); }); }), NM(29), SITE(27245))) / 2.0); (t42906 + (truthy(air_24634) ? 5.0 : 0.0)); }); Value m3_24743 = (!truthy(f2674(add(p_24736, Value(12.0)), signs_24661, half6_24741)) ? add(p_24736, Value(12.0)) : Value((!truthy(f2674(Value((num(p_24736) - 12.0)), signs_24661, half6_24741)) ? (num(p_24736) - 12.0) : 0.0)));
if (((!truthy(m3_24743) || less(Value((num(m3_24743) - half6_24741)), x_24616, 0)) || ({ Value t42907 = add(m3_24743, Value(half6_24741)); less(t42907, add(x_24616, w_24618), 1); }))) {
continue;
}
(void)({ const double t42916 = ({ double t42915 = ({ double t42913 = ({ Value t42910 = f2655(p_24736, x_24616, w_24618); Value t42911 = ({ const Value t42908[] = {Value((((num(add(x_24616, w_24618)) - num(m3_24743)) - half6_24741) / 5.0))}; call(G.clamp4_260, undefined, t42908, uint32_t(1)); }); Jmin(Jmin(num(t42910), num(t42911)), num(({ const Value t42909[] = {Value((((num(m3_24743) - half6_24741) - num(x_24616)) / 5.0))}; call(G.clamp4_260, undefined, t42909, uint32_t(1)); }))); }); (t42913 * (({ double t42912 = (i_24734 * D10_24623); less(Value(t42912), get(st6_24615, NM(78), SITE(27246)), 0); }) ? 0.5 : 1.0)); }); (t42915 * num(({ double t42914 = (num(m3_24743) - half6_24741); f2662(t42914, (ly2_24740 - 9.0), add(m3_24743, Value(half6_24741)), (ly2_24740 + 1.0), ax2_24648, ay2_24649); }))); }); set(c2_24612, NM(30), Value(t42916), SITE(27247)); t42916; });
if (less(get(c2_24612, NM(30), SITE(27248)), Value(0.01), 1)) {
{
if (truthy(air_24634)) {
{
double L__24746 = (num(m3_24743) - half6_24741);
(void)({ const Value t42917 = get(G.C_30, NM(32), SITE(27249)); set(c2_24612, NM(27), t42917, SITE(27250)); t42917; });
(void)({ const Value t42918 = c2_24612; invoke(t42918, NM(180), SITE(27251), nullptr, uint32_t(0)); });
(void)({ const Value t42919 = c2_24612; ({ const Value t42920[] = {Value(L__24746), Value(ly2_24740)}; invoke(t42919, NM(187), SITE(27252), t42920, uint32_t(2)); }); });
(void)({ const Value t42921 = c2_24612; ({ const Value t42922[] = {Value((L__24746 + 8.0)), Value(ly2_24740)}; invoke(t42921, NM(186), SITE(27253), t42922, uint32_t(2)); }); });
(void)({ const Value t42923 = c2_24612; ({ const Value t42924[] = {Value((L__24746 + 8.0)), Value((ly2_24740 - 7.0))}; invoke(t42923, NM(186), SITE(27254), t42924, uint32_t(2)); }); });
(void)({ const Value t42925 = c2_24612; invoke(t42925, NM(185), SITE(27255), nullptr, uint32_t(0)); });
(void)({ const Value t42926 = c2_24612; invoke(t42926, NM(182), SITE(27256), nullptr, uint32_t(0)); });
(void)({ const Value t42927 = get(G.C_30, NM(39), SITE(27257)); set(c2_24612, NM(27), t42927, SITE(27258)); t42927; });
(void)({ const Value t42928[] = {c2_24612, say6_24739, add(m3_24743, Value(5.0)), Value(ly2_24740), Value(2.0)}; call(G.ink_54, undefined, t42928, uint32_t(5)); });
}
} else {
(void)({ const Value t42929 = c2_24612; ({ const Value t42930[] = {say6_24739, m3_24743, Value(ly2_24740)}; invoke(t42929, NM(33), SITE(27259), t42930, uint32_t(3)); }); });
}
}
}
}
}
}
} }
(void)({ const double t42931 = 1.0; set(c2_24612, NM(30), Value(t42931), SITE(27260)); t42931; });
(void)({ const Value t42932 = get(G.C_30, NM(1614), SITE(27261)); set(c2_24612, NM(27), t42932, SITE(27262)); t42932; });
(void)({ const Value t42933 = c2_24612; invoke(t42933, NM(180), SITE(27263), nullptr, uint32_t(0)); });
(void)({ const Value t42934 = c2_24612; ({ const Value t42935[] = {ax2_24648, Value((ay2_24649 - 1.0))}; invoke(t42934, NM(187), SITE(27264), t42935, uint32_t(2)); }); });
(void)({ const Value t42936 = c2_24612; ({ const Value t42937[] = {Value((num(ax2_24648) - 4.0)), Value((ay2_24649 - 8.0))}; invoke(t42936, NM(186), SITE(27265), t42937, uint32_t(2)); }); });
(void)({ const Value t42938 = c2_24612; ({ const Value t42939[] = {add(ax2_24648, Value(4.0)), Value((ay2_24649 - 8.0))}; invoke(t42938, NM(186), SITE(27266), t42939, uint32_t(2)); }); });
(void)({ const Value t42940 = c2_24612; invoke(t42940, NM(182), SITE(27267), nullptr, uint32_t(0)); });
(void)({ const Value t42941 = c2_24612; invoke(t42941, NM(40), SITE(27268), nullptr, uint32_t(0)); });
return undefined;
}
// season 72386
Value f2769(Value l_25357, Value d_25358) { Globals& G = *now_; 
double k_25359 = Jround(num(d_25358));
if ((equal(get(G.season_7271, NM(164), SITE(28165)), Value(k_25359)) && equal(get(G.season_7271, NM(131), SITE(28166)), l_25357))) {
return get(G.season_7271, NM(204), SITE(28167));
}
double bare6_25360 = ({ Value t44386 = ({ const Value t44384[] = {d_25358, Value(296.0), Value(312.0)}; call(G.ease_263, undefined, t44384, uint32_t(3)); }); Jmax(num(t44386), (1.0 - num(({ const Value t44385[] = {d_25358, Value(120.0), Value(142.0)}; call(G.ease_263, undefined, t44385, uint32_t(3)); })))); });
(void)({ const double t44387 = k_25359; set(G.season_7271, NM(164), Value(t44387), SITE(28168)); t44387; });
(void)({ const Value t44388 = l_25357; set(G.season_7271, NM(131), t44388, SITE(28169)); t44388; });
return ({ const Value t44398 = ({ Obj* t44389 = object(5); copyInto(t44389, l_25357); t44389->put(NM(1626), ({ Value t44391 = ({ const Value t44390[] = {d_25358}; call(G.ASPEN_2438, undefined, t44390, uint32_t(1)); }); f2770(t44391, listed({Value(158.0), Value(146.0), Value(134.0)}), bare6_25360); })); t44389->put(NM(1627), ({ Value t44393 = ({ const Value t44392[] = {Value((less(add(d_25358, Value(14.0)), Value(365.0), 1) ? 1.0 : Jmax(1.0, (num(d_25358) - 14.0))))}; call(G.COTTON_2439, undefined, t44392, uint32_t(1)); }); f2770(t44393, listed({Value(132.0), Value(120.0), Value(104.0)}), bare6_25360); })); t44389->put(NM(1628), ({ Value t44395 = ({ const Value t44394[] = {Value(Jmax(1.0, (num(d_25358) - 10.0)))}; call(G.POPLAR_2440, undefined, t44394, uint32_t(1)); }); f2770(t44395, listed({Value(128.0), Value(116.0), Value(102.0)}), bare6_25360); })); t44389->put(NM(15), ({ Value t44397 = ({ const Value t44396[] = {Value(Jmax(1.0, (num(d_25358) - 14.0)))}; call(G.COTTON_2439, undefined, t44396, uint32_t(1)); }); f2770(t44397, listed({Value(132.0), Value(120.0), Value(104.0)}), bare6_25360); })); Value{t44389}; }); set(G.season_7271, NM(204), t44398, SITE(28170)); t44398; });
}
Value w2769(const Call& c) { (void)c;  return Value(f2769(c[0], c[1])); }
// pinewood 72589
Value f2795(Value K2_25579, Value n3_25580, Value z_25581, Value i0_25582, Value N9_25583, Value x02_25584, Value dx_25585, Value SP_25586, Value Y_25587) { Globals& G = *now_; 
const Value t44740 = K2_25579; needObject(t44740); Value c2_25588 = get(t44740, NM(160), SITE(28401)); Value css12_25589 = get(t44740, NM(263), SITE(28402)); Value L5_25590 = get(t44740, NM(192), SITE(28403)); Value sd_25591 = get(get(K2_25579, NM(150), SITE(28404)), NM(137), SITE(28405)); double m3_25592 = ({ Value t44741 = get(K2_25579, NM(202), SITE(28406)); (num(t44741) / num(add(z_25581, get(K2_25579, NM(314), SITE(28407))))); }); Value on13_25593 = ({ const Value t44742[] = {K2_25579, TX(2045)}; call(G.share3_2425, undefined, t44742, uint32_t(2)); }); Value d_25594 = Value(array());
{ double i_25595 = 0.0;
for (; less(Value(i_25595), N9_25583, 0); (i_25595 = (i_25595 + 1.0))) {
{
double X_25596 = (num(add(i0_25582, Value(i_25595))) * num(dx_25585));
(void)({ const Value t44744 = d_25594; ({ const Value t44745[] = {((less(({ const Value t44749[] = {Value(X_25596)}; call(on13_25593, undefined, t44749, uint32_t(1)); }), Value(0.9), 1) && ({ Value t44752 = element(Y_25587, i_25595); less(t44752, ({ const Value t44750 = K2_25579; ({ const Value t44751[] = {add(get(G.LEVEL5_2414, NM(1635), SITE(28408)), Value(1.0)), z_25581}; invoke(t44750, NM(324), SITE(28409), t44751, uint32_t(2)); }); }), 0); })) ? add(({ Value t44748 = ({ const Value t44746[] = {sd_25591, add(Value(1820.0), n3_25580), Value((X_25596 / (num(z_25581) * 0.34)))}; call(G.noise_265, undefined, t44746, uint32_t(3)); }); add(t44748, Value((0.5 * num(({ const Value t44747[] = {sd_25591, add(Value(1825.0), n3_25580), Value((X_25596 / (num(z_25581) * 0.1)))}; call(G.noise_265, undefined, t44747, uint32_t(3)); }))))); }), Value(0.24)) : Value(0.0))}; invoke(t44744, NM(2), SITE(28410), t44745, uint32_t(1)); }); });
}
} }
(void)({ const Value t44753 = c2_25588; invoke(t44753, NM(180), SITE(28411), nullptr, uint32_t(0)); });
(void)({ const Value t44754[] = {N9_25583, Value(function(w2796, "", 1, {d_25594}, 2)), Value(function(w2797, "", 2, {c2_25588, x02_25584, SP_25586, Y_25587, d_25594, sd_25591, i0_25582, Value(m3_25592), K2_25579, z_25581}, 2))}; call(G.runs2_2441, undefined, t44754, uint32_t(3)); });
(void)({ const Value t44762 = ({ const Value t44755[] = {({ const Value t44756 = K2_25579; ({ const Value t44757[] = {z_25581, ({ const Value t44758 = K2_25579; ({ const Value t44759[] = {({ const Value t44760 = L5_25590; ({ const Value t44761[] = {listed({Value(69.0), Value(82.0), Value(56.0)})}; invoke(t44760, NM(297), SITE(28412), t44761, uint32_t(1)); }); }), Value(0.45)}; invoke(t44758, NM(310), SITE(28413), t44759, uint32_t(2)); }); })}; invoke(t44756, NM(313), SITE(28414), t44757, uint32_t(2)); }); })}; call(css12_25589, undefined, t44755, uint32_t(1)); }); set(c2_25588, NM(27), t44762, SITE(28415)); t44762; });
(void)({ const Value t44763 = c2_25588; invoke(t44763, NM(182), SITE(28416), nullptr, uint32_t(0)); });
return undefined;
}
// tiles3 73075
Value f2845(double a2_25874, double b_25875, double W9_25876, double h4_25877, double e_25878, Value P15_25861, Value t_25867) { 
(void)({ const Value t45414 = P15_25861; ({ const Value t45415[] = {listed({listed({Value((a2_25874 - 0.5)), Value(b_25875)}), listed({Value((a2_25874 + e_25878)), Value((b_25875 + h4_25877))}), listed({Value(((a2_25874 + W9_25876) - e_25878)), Value((b_25875 + h4_25877))}), listed({Value(((a2_25874 + W9_25876) + 0.5)), Value(b_25875)})}), ({ const Value t45416 = P15_25861; ({ const Value t45417[] = {t_25867}; invoke(t45416, NM(279), SITE(28776), t45417, uint32_t(1)); }); })}; invoke(t45414, NM(275), SITE(28777), t45415, uint32_t(2)); }); });
if ((less(get(P15_25861, NM(265), SITE(28778)), Value(5.0), 1) && !truthy(get(P15_25861, NM(273), SITE(28779))))) {
(void)({ const Value t45418 = P15_25861; ({ const Value t45419[] = {({ const Value t45420 = global(NM(175), SITE(28780)); ({ const Value t45421[] = {made(SHAPE(12), {Value(4.0)}), Value(function(w2846, "", 2, {Value(a2_25874), Value(e_25878), Value(b_25875), Value(h4_25877), Value(W9_25876)}, 2))}; invoke(t45420, NM(131), SITE(28781), t45421, uint32_t(2)); }); }), ({ const Value t45422 = t_25867; ({ const Value t45423[] = {Value(function(w2847, "", 1, {}, 2))}; invoke(t45422, NM(16), SITE(28782), t45423, uint32_t(1)); }); }), Value(0.7)}; invoke(t45418, NM(276), SITE(28783), t45419, uint32_t(3)); }); });
}
return undefined;
}
// function 77635
Value w2885(const Call& c) { Globals& G = *now_; (void)c;   const double a2_26157 = num(c.fn->held_()[0]); const double b_26158 = num(c.fn->held_()[1]);  Value v_26166 = c[0]; 
return listed({Value((a2_26157 + (1.3 * std::cos((num(v_26166) * G.TAU7_464))))), Value(((b_26158 + 8.6) + (1.3 * std::sin((num(v_26166) * G.TAU7_464)))))});
}
// y 80352
Value f2975(Value X_26789, Value z_26790, Value PY_26776, Value world_26777) { 
return ({ const Value t47484[] = {({ const Value t47485 = world_26777; ({ const Value t47486[] = {X_26789}; invoke(t47485, NM(42), SITE(30072), t47486, uint32_t(1)); }); }), z_26790}; call(PY_26776, undefined, t47484, uint32_t(2)); });
}
// wave 82102
double f3067(Value p_27485, Value K2_27448, Value sd_27465) { Globals& G = *now_; 
return (1.2 + (1.6 * Jmax(0.0, std::sin(({ double t48839 = ({ double t48837 = (num(get(K2_27448, NM(154), SITE(30898))) * 0.7); (t48837 + (num(element(p_27485, 2.0)) * 0.06)); }); (t48839 + (2.0 * num(({ const Value t48838[] = {sd_27465, Value(1970.0), Value((num(element(p_27485, 2.0)) / 40.0))}; call(G.noise_265, undefined, t48838, uint32_t(3)); })))); })))));
}
// open11 84075
Value f3110(double X_27868, Value world_27856, Value sd_27859, Value K2_27843, Value z_27844) { Globals& G = *now_; 
return ({ const Value t49798 = ({ const Value t49795 = ({ const Value t49792 = ({ const bool t49789 = (less(({ const Value t49784 = world_27856; ({ const Value t49785[] = {Value(X_27868), Value(function(w3111, "", 1, {}, 2))}; invoke(t49784, NM(329), SITE(31432), t49785, uint32_t(2)); }); }), Value(0.55), 1) && less(({ const Value t49786[] = {sd_27859, Value(2321.0), Value((X_27868 / 700.0))}; call(G.noise_265, undefined, t49786, uint32_t(3)); }), Value((-0.42)), 1)); !t49789 ? Value(t49789) : ({ const Value t49787 = K2_27843; ({ const Value t49788[] = {Value(X_27868), Value(26.0)}; invoke(t49787, NM(332), SITE(31433), t49788, uint32_t(2)); }); }); }); !truthy(t49792) ? t49792 : Value(!truthy(({ const Value t49790 = get(K2_27843, NM(218), SITE(31434)); ({ const Value t49791[] = {Value(function(w3112, "", 1, {Value(X_27868)}, 2))}; invoke(t49790, NM(56), SITE(31435), t49791, uint32_t(1)); }); }))); }); !truthy(t49795) ? t49795 : Value(less(({ const Value t49793 = get(K2_27843, NM(79), SITE(31436)); ({ const Value t49794[] = {Value(X_27868), z_27844}; invoke(t49793, NM(399), SITE(31437), t49794, uint32_t(2)); }); }), Value(0.8), 1)); }); !truthy(t49798) ? t49798 : Value(less(({ const Value t49796 = get(K2_27843, NM(79), SITE(31438)); ({ const Value t49797[] = {Value(X_27868), z_27844}; invoke(t49796, NM(333), SITE(31439), t49797, uint32_t(2)); }); }), Value(1.0), 0)); });
}
// blanketman 86886
Value f3198(Value K2_28660, Value X_28661, Value z_28662, Value i_28663, Value dir_28664, Value walk6_28665) { Globals& G = *now_; if (missing(dir_28664)) dir_28664 = Value(1.0); 
(void)({ const Value t51403 = K2_28660; ({ const Value t51404[] = {X_28661, z_28662, ({ Obj* t51405 = object(3); copyInto(t51405, ({ const Value t51406 = K2_28660; ({ const Value t51407[] = {i_28663}; invoke(t51406, NM(379), SITE(32252), t51407, uint32_t(1)); }); })); t51405->put(NM(145), dir_28664); t51405->put(NM(142), walk6_28665); Value{t51405}; })}; invoke(t51403, NM(157), SITE(32253), t51404, uint32_t(3)); }); });
Value q2_28666 = ({ Value t51408 = G.WOOL_2848; element(t51408, Jmod(double(i32(num(i_28663)) & i32(255.0)), 5.0)); }); Value P15_28667 = ({ const Value t51409[] = {K2_28660, X_28661, z_28662, dir_28664, listed({listed({Value((-0.36)), Value(0.56)}), listed({Value((-0.24)), Value(1.46)}), listed({Value(0.06), Value(1.54)}), listed({Value(0.24), Value(1.42)}), listed({Value(0.36), Value(0.6)})}), q2_28666}; call(G.cloth_2846, undefined, t51409, uint32_t(6)); });
if (less(get(P15_28667, NM(265), SITE(32254)), Value(4.0), 1)) {
(void)({ const Value t51410 = P15_28667; ({ const Value t51411[] = {listed({listed({listed({Value((-0.33)), Value(0.74)}), listed({Value(0.34), Value(0.78)})}), listed({listed({Value((-0.31)), Value(0.9)}), listed({Value(0.32), Value(0.93)})})}), ({ const Value t51412 = K2_28660; ({ const Value t51413[] = {listed({Value(232.0), Value(222.0), Value(196.0)}), Value(0.8)}; invoke(t51412, NM(263), SITE(32255), t51413, uint32_t(2)); }); }), Value(1.0)}; invoke(t51410, NM(276), SITE(32256), t51411, uint32_t(3)); }); });
}
(void)({ const Value t51414[] = {K2_28660, P15_28667, Value(0.02), Value(1.7)}; call(G.strawhat_2847, undefined, t51414, uint32_t(4)); });
return undefined;
}
// function 92661
Value w3283(const Call& c) { (void)c;     Value __29541 = c[0]; Value e_29542 = c[1]; 
return listed({Value((3.0 + (num(e_29542) * 1.4))), Value((4.4 - (0.5 * std::sin((num(e_29542) * 1.6)))))});
}
// function 92758
Value w3290(const Call& c) { (void)c;   const Value w_29587 = c.fn->held_()[0];  Value __29613 = c[0]; Value e_29614 = c[1]; 
return listed({listed({Value((0.6 + ((num(e_29614) * (num(w_29587) - 1.0)) / 9.0))), Value(2.9)}), listed({Value((0.5 + ((num(e_29614) * (num(w_29587) - 0.8)) / 9.0))), Value(2.35)})});
}
// function 97307
Value w3348(const Call& c) { Globals& G = *now_; (void)c;   const Value k_30049 = c.fn->held_()[0]; const Value w_30052 = c.fn->held_()[1]; const Value h4_30053 = c.fn->held_()[2]; const Value sd_30054 = c.fn->held_()[3];  Value B13_30055 = c[0]; 
return ({ const Value t54511 = G.S11_3197; const Value t54512 = element(t54511, k_30049); ({ const Value t54513[] = {B13_30055, w_30052, h4_30053, sd_30054}; call(t54512, t54511, t54513, uint32_t(4)); }); });
}
// towers 97447
Value f3359(Value K2_30130, Value Q6_30131, Value z_30132, Value o_30133) { Globals& G = *now_; 
const Value t54687 = listOf(({ const Value t54686[] = {K2_30130, z_30132, Value(46.0)}; call(G.span3_3213, undefined, t54686, uint32_t(3)); })); Value x02_30134 = element(t54687, 0.0); Value x12_30135 = element(t54687, 1.0); Value a2_30136 = ({ const Value t54688 = Q6_30131; ({ const Value t54689[] = {z_30132}; invoke(t54688, NM(126), SITE(34207), t54689, uint32_t(1)); }); }); Value b_30137 = ({ const Value t54690 = Q6_30131; ({ const Value t54691[] = {z_30132}; invoke(t54690, NM(127), SITE(34208), t54691, uint32_t(1)); }); }); double i0_30138 = std::floor((Jmax(num(x02_30134), num(a2_30136)) / num(get(o_30133, NM(1707), SITE(34209))))); double i1_30139 = std::ceil((Jmin(num(x12_30135), num(b_30137)) / num(get(o_30133, NM(1707), SITE(34210)))));
{ Box* i_30140 = box(Value(i0_30138));
for (bool t54692 = false;; t54692 = true) { if (t54692) { i_30140 = box(i_30140->v); (i_30140->v = Value((num(i_30140->v) + 1.0)));
 } if (!less(i_30140->v, Value(i1_30139), 2)) break;
{

if (({ Value t54694 = f3360(0.0, Q6_30131, z_30132, i_30140); less(t54694, ({ const Value t54693 = get(o_30133, NM(61), SITE(34211)); !t54693.none() ? t54693 : Value(0.85); }), 1); })) {
continue;
}
double X_30143 = ({ Value t54696 = ({ Value t54695 = add(i_30140->v, Value(0.5)); add(t54695, Value((0.3 * (num(f3360(1.0, Q6_30131, z_30132, i_30140)) - 0.5)))); }); (num(t54696) * num(get(o_30133, NM(1707), SITE(34212)))); }); Value D10_30144 = ({ Obj* t54697 = object(1); copyInto(t54697, f3355(Q6_30131, z_30132, (({ double t54698 = f3361(num(i_30140->v), Q6_30131, z_30132, o_30133); (t54698 == f3361((num(i_30140->v) - 1.0), Q6_30131, z_30132, o_30133)); }) ? (f3361(num(i_30140->v), Q6_30131, z_30132, o_30133) + 1.0) : f3361(num(i_30140->v), Q6_30131, z_30132, o_30133)), o_30133)); Value{t54697}; });
if ((({ double t54699 = (X_30143 - (num(get(D10_30144, NM(4), SITE(34213))) / 2.0)); less(Value(t54699), add(a2_30136, Value(3.0)), 0); }) || ({ double t54700 = (X_30143 + (num(get(D10_30144, NM(4), SITE(34214))) / 2.0)); (t54700 > (num(b_30137) - 3.0)); }))) {
continue;
}
Value most2_30145 = ({ const Value t54701 = Q6_30131; ({ const Value t54702[] = {Value(X_30143), z_30132}; invoke(t54701, NM(1270), SITE(34215), t54702, uint32_t(2)); }); });
if (less(get(D10_30144, NM(203), SITE(34216)), most2_30145, 1)) {
{
if (less(most2_30145, Value(7.0), 0)) {
continue;
}
(void)({ const double t54703 = Jmax(6.0, (std::floor((num(most2_30145) / 12.0)) * 12.0)); set(D10_30144, NM(203), Value(t54703), SITE(34217)); t54703; });
}
}
(void)({ Value t54708 = ({ Value t54707 = ({ const Value t54704 = Q6_30131; ({ const Value t54705[] = {Value(X_30143)}; invoke(t54704, NM(392), SITE(34218), t54705, uint32_t(1)); }); }); add(t54707, ({ const Value t54706 = get(o_30133, NM(839), SITE(34219)); truthy(t54706) ? t54706 : Value(0.0); })); }); f3357(K2_30130, Q6_30131, D10_30144, Value(X_30143), z_30132, t54708, ((equal(get(o_30133, NM(57), SITE(34220)), TX(2245)) && less(f3360(8.0, Q6_30131, z_30132, i_30140), Value(0.5), 0)) ? made(SHAPE(537), {Value(true)}) : Value(object()))); });
if (({ Value t54709 = get(o_30133, NM(707), SITE(34221)); !equal(t54709, ({ 0.0; undefined; })); })) {
(void)f3362(K2_30130, Q6_30131, D10_30144, X_30143, z_30132, o_30133);
}
if (truthy(({ const Value t54712 = ({ const Value t54711 = get(o_30133, NM(1140), SITE(34222)); !truthy(t54711) ? t54711 : Value(({ Value t54710 = f3360(5.0, Q6_30131, z_30132, i_30140); less(t54710, get(o_30133, NM(1140), SITE(34223)), 0); })); }); !truthy(t54712) ? t54712 : Value(less(get(D10_30144, NM(203), SITE(34224)), Value(40.0), 1)); }))) {
(void)({ double t54718 = (X_30143 + (({ double t54713 = (num(f3360(6.0, Q6_30131, z_30132, i_30140)) - 0.5); (t54713 * num(get(D10_30144, NM(4), SITE(34225)))); }) * 0.8)); Value t54719 = ({ const Value t54714 = Q6_30131; ({ const Value t54715[] = {Value(X_30143)}; invoke(t54714, NM(392), SITE(34226), t54715, uint32_t(1)); }); }); double t54720 = ({ double t54717 = (num(get(D10_30144, NM(203), SITE(34227))) - 4.0); Jmin(t54717, num(({ const Value t54716[] = {K2_30130, z_30132}; call(G.up2_3226, undefined, t54716, uint32_t(2)); }))); }); f3363(K2_30130, t54718, z_30132, t54719, t54720, f3360(7.0, Q6_30131, z_30132, i_30140)); });
}
}
} }
return undefined;
}
// night7 99170
Value w3563(const Call& c) { Globals& G = *now_; (void)c;     Value c2_31373 = c[0]; Value r_31374 = c[1]; const Value t57613 = listOf(c[2]); Value a2_31375 = element(t57613, 0.0); Value k_31376 = element(t57613, 1.0); Value t57614 = c[3]; if (t57614.undef()) t57614 = listed({Value(3.0), Value(4.0), Value(8.0)}); Value dark5_31377 = t57614; Value t57615 = c[4]; if (t57615.undef()) t57615 = Value(0.95); Value deep4_31378 = t57615; 
(void)({ const Value t57616 = c2_31373; invoke(t57616, NM(35), SITE(36044), nullptr, uint32_t(0)); });
(void)({ const Value t57617 = c2_31373; ({ const Value t57618[] = {a2_31375}; invoke(t57617, NM(629), SITE(36045), t57618, uint32_t(1)); }); });
{ double i_31379 = 0.0;
for (; (i_31379 < 6.0); (i_31379 = (i_31379 + 1.0))) {
{
Value e_31380 = ({ const Value t57620[] = {Value(({ double t57621 = (1.0 - (2.0 * num(k_31376))); (t57621 + ((i_31379 - 2.5) * 0.07)); })), Value((-1.0)), Value(1.0)}; call(G.clamp4_260, undefined, t57620, uint32_t(3)); });
(void)({ const Value t57622 = c2_31373; invoke(t57622, NM(180), SITE(36046), nullptr, uint32_t(0)); });
(void)({ const Value t57623 = c2_31373; ({ const Value t57624[] = {Value(0.0), Value(0.0), add(r_31374, Value(0.7)), Value((M_PI / 2.0)), Value((M_PI * 1.5))}; invoke(t57623, NM(196), SITE(36047), t57624, uint32_t(5)); }); });
(void)({ const Value t57625 = c2_31373; ({ const Value t57626[] = {Value(0.0), Value(0.0), Value((std::fabs(num(e_31380)) * num(add(r_31374, Value(0.7))))), add(r_31374, Value(0.7)), Value(0.0), Value(((-M_PI) / 2.0)), Value((M_PI / 2.0)), Value(less(e_31380, Value(0.0), 0))}; invoke(t57625, NM(181), SITE(36048), t57626, uint32_t(8)); }); });
(void)({ const Value t57628 = ({ const Value t57627[] = {dark5_31377, Value((1.0 - Jpow((1.0 - num(deep4_31378)), (1.0 / 5.0))))}; call(G.css2_2023, undefined, t57627, uint32_t(2)); }); set(c2_31373, NM(27), t57628, SITE(36049)); t57628; });
(void)({ const Value t57629 = c2_31373; invoke(t57629, NM(182), SITE(36050), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t57630 = c2_31373; invoke(t57630, NM(40), SITE(36051), nullptr, uint32_t(0)); });
return undefined;
}
// G21 99894
Value f3586(Value X2_31700, Value K2_31687) { 
return ({ const Value t58267 = get(K2_31687, NM(150), SITE(36423)); ({ const Value t58268[] = {X2_31700}; invoke(t58267, NM(42), SITE(36424), t58268, uint32_t(1)); }); });
}
// tone 100144
Value w3610(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_31858 = c.fn->held_()[0];  Value v_31862 = c[0]; 
return ({ const Value t58686[] = {K2_31858, ({ const Value t58687[] = {v_31862}; call(G.hexa_3304, undefined, t58687, uint32_t(1)); }), Value(0.82)}; call(G.lit5_3289, undefined, t58686, uint32_t(3)); });
}
// rubble 102085
Value f3687(Value s2_32415, double flat__32416) { Globals& G = *now_; 
Value l_32417 = Value(array());
{ double i_32418 = 0.0;
for (; (i_32418 <= 7.0); (i_32418 = (i_32418 + 1.0))) {
{
double a2_32419 = (M_PI * (1.0 - (i_32418 / 7.0))); double r_32420 = (0.74 + (0.36 * num(({ const Value t59840[] = {s2_32415, Value(i_32418), Value(3.0)}; call(G.hash_264, undefined, t59840, uint32_t(3)); }))));
(void)({ const Value t59841 = l_32417; ({ const Value t59842[] = {listed({Value(((std::cos(a2_32419) * r_32420) * (0.8 + (0.4 * num(({ const Value t59843[] = {s2_32415, Value(20.0)}; call(G.hash_264, undefined, t59843, uint32_t(2)); })))))), Value(Jmax(0.0, ((Jpow(std::sin(a2_32419), 0.7) * r_32420) * flat__32416)))})}; invoke(t59841, NM(2), SITE(37359), t59842, uint32_t(1)); }); });
}
} }
return l_32417;
}
// r 104703
Value f3873(double n3_33783, double s2_33774) { Globals& G = *now_; 
return ({ const Value t63104[] = {Value(s2_33774), Value(n3_33783), Value(65.0)}; call(G.hash_264, undefined, t63104, uint32_t(3)); });
}
// function 105496
Value w3929(const Call& c) { Globals& G = *now_; (void)c;   const double a2_34271 = num(c.fn->held_()[0]); const Value wheel6_34276 = c.fn->held_()[1]; const double h4_34272 = num(c.fn->held_()[2]);  Value e_34277 = c[0]; 
return listed({listed({Value((a2_34271 - (0.5 * std::cos(num(add(wheel6_34276, Value(((num(e_34277) * G.TAU54_3415) / 6.0)))))))), Value(((h4_34272 + 0.3) - (0.5 * std::sin(num(add(wheel6_34276, Value(((num(e_34277) * G.TAU54_3415) / 6.0))))))))}), listed({Value((a2_34271 + (0.5 * std::cos(num(add(wheel6_34276, Value(((num(e_34277) * G.TAU54_3415) / 6.0)))))))), Value(((h4_34272 + 0.3) + (0.5 * std::sin(num(add(wheel6_34276, Value(((num(e_34277) * G.TAU54_3415) / 6.0))))))))})});
}
// box11 110227
Value f4061(double x02_35424, Value x12_35425, double y02_35426, double y12_35427, Value t_35428, Value col_35429, double k_35430, Value F7_35394, Value s2_35397, Value R5_35395, Value H6_35404, Value out10_35399, Value L5_35393) { Globals& G = *now_; if (missing(k_35430)) k_35430 = 1.0; 
Value a2_35431 = ({ const Value t66553[] = {Value((num(s2_35397) - (num(t_35428) / 2.0)))}; call(F7_35394, undefined, t66553, uint32_t(1)); }); Value c2_35432 = ({ const Value t66554[] = {add(s2_35397, Value((num(t_35428) / 2.0)))}; call(F7_35394, undefined, t66554, uint32_t(1)); }); Value a22_35433 = ({ const Value t66555[] = {Value((num(s2_35397) - ((num(t_35428) / 2.0) * k_35430)))}; call(F7_35394, undefined, t66555, uint32_t(1)); }); Value c22_35434 = ({ const Value t66556[] = {add(s2_35397, Value(((num(t_35428) / 2.0) * k_35430)))}; call(F7_35394, undefined, t66556, uint32_t(1)); }); double m3_35435 = (num(add(Value(x02_35424), x12_35425)) / 2.0); double u0_35436 = (m3_35435 + ((x02_35424 - m3_35435) * k_35430)); double u1_35437 = (m3_35435 + ((num(x12_35425) - m3_35435) * k_35430));
(void)({ Value t66558 = f4062(a22_35433, Value(u0_35436), y02_35426, R5_35395, H6_35404, out10_35399); Value t66559 = f4062(a22_35433, Value(u1_35437), y02_35426, R5_35395, H6_35404, out10_35399); Value t66560 = f4062(a2_35431, x12_35425, y12_35427, R5_35395, H6_35404, out10_35399); Value t66561 = f4062(a2_35431, Value(x02_35424), y12_35427, R5_35395, H6_35404, out10_35399); f4060(t66558, t66559, t66560, t66561, ({ const Value t66557[] = {col_35429, Value(0.86)}; call(G.dim3_3735, undefined, t66557, uint32_t(2)); }), L5_35393); });
(void)({ Value t66563 = f4062(c22_35434, Value(u1_35437), y02_35426, R5_35395, H6_35404, out10_35399); Value t66564 = f4062(c22_35434, Value(u0_35436), y02_35426, R5_35395, H6_35404, out10_35399); Value t66565 = f4062(c2_35432, Value(x02_35424), y12_35427, R5_35395, H6_35404, out10_35399); Value t66566 = f4062(c2_35432, x12_35425, y12_35427, R5_35395, H6_35404, out10_35399); f4060(t66563, t66564, t66565, t66566, ({ const Value t66562[] = {col_35429, Value(0.86)}; call(G.dim3_3735, undefined, t66562, uint32_t(2)); }), L5_35393); });
(void)({ Value t66568 = f4062(c22_35434, Value(u0_35436), y02_35426, R5_35395, H6_35404, out10_35399); Value t66569 = f4062(a22_35433, Value(u0_35436), y02_35426, R5_35395, H6_35404, out10_35399); Value t66570 = f4062(a2_35431, Value(x02_35424), y12_35427, R5_35395, H6_35404, out10_35399); Value t66571 = f4062(c2_35432, Value(x02_35424), y12_35427, R5_35395, H6_35404, out10_35399); f4060(t66568, t66569, t66570, t66571, ({ const Value t66567[] = {col_35429, Value(0.98)}; call(G.dim3_3735, undefined, t66567, uint32_t(2)); }), L5_35393); });
(void)({ Value t66573 = f4062(a22_35433, Value(u1_35437), y02_35426, R5_35395, H6_35404, out10_35399); Value t66574 = f4062(c22_35434, Value(u1_35437), y02_35426, R5_35395, H6_35404, out10_35399); Value t66575 = f4062(c2_35432, x12_35425, y12_35427, R5_35395, H6_35404, out10_35399); Value t66576 = f4062(a2_35431, x12_35425, y12_35427, R5_35395, H6_35404, out10_35399); f4060(t66573, t66574, t66575, t66576, ({ const Value t66572[] = {col_35429, Value(0.76)}; call(G.dim3_3735, undefined, t66572, uint32_t(2)); }), L5_35393); });
return undefined;
}
// a2 111248
Value f4194(Value s2_36169, Value o_36170, Value h4_36171, Value sc_36160, Value out10_36162) { Globals& G = *now_; 
Value p_36172 = ({ const Value t67869 = sc_36160; ({ const Value t67870[] = {s2_36169, out10_36162}; invoke(t67869, NM(194), SITE(41904), t67870, uint32_t(2)); }); }); Value l_36173 = ({ const Value t67871[] = {p_36172, o_36170}; call(G.lay2_3677, undefined, t67871, uint32_t(2)); });
return listed({({ Value t67872 = get(p_36172, NM(7), SITE(41905)); add(t67872, element(l_36173, 0.0)); }), add(Value(({ Value t67873 = get(p_36172, NM(221), SITE(41906)); (num(t67873) - num(get(out10_36162, NM(8), SITE(41907)))); })), h4_36171), ({ Value t67874 = get(p_36172, NM(139), SITE(41908)); add(t67874, element(l_36173, 1.0)); })});
}
// wall2 111262
Value w4197(const Call& c) { (void)c;     Value T6_36192 = c[0]; Value L5_36193 = c[1]; Value i_36194 = c[2]; Value tar5_36195 = c[3]; const Value t67887 = listOf(c[4]); Value b0_36196 = element(t67887, 0.0); Value b1_36197 = element(t67887, 1.0); 
const Value t67888 = T6_36192; needObject(t67888); Value a2_36198 = get(t67888, NM(126), SITE(41927)); Value up6_36199 = get(t67888, NM(614), SITE(41928)); Value m3_36200 = get(i_36194, NM(78), SITE(41929)); double H6_36201 = 2.15; Value c2_36202 = listed({Value(212.0), Value(210.0), Value(202.0)});
(void)f4198((-60.0), ((-num(b1_36197)) - 0.3), m3_36200, tar5_36195, i_36194, up6_36199, L5_36193, a2_36198, H6_36201, c2_36202);
(void)f4198(((-num(b0_36196)) + 0.3), 60.0, m3_36200, tar5_36195, i_36194, up6_36199, L5_36193, a2_36198, H6_36201, c2_36202);
return undefined;
}
// function 113077
Value w4347(const Call& c) { (void)c;   const Value top3_37553 = c.fn->held_()[0];   
return Value((num(top3_37553) - 0.01));
}
// function 114760
Value w4359(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_37639 = c.fn->held_()[0];  Value s2_37646 = c[0]; 
return Value((((!truthy(get(s2_37646, NM(670), SITE(43354))) && ({ Value t70356 = ({ const Value t70355[] = {get(s2_37646, NM(255), SITE(43355)), get(s2_37646, NM(256), SITE(43356)), get(q2_37639, NM(255), SITE(43357)), get(q2_37639, NM(256), SITE(43358))}; call(G.cross4_3961, undefined, t70355, uint32_t(4)); }); less(t70356, Value((0.3 * num(get(q2_37639, NM(4), SITE(43359))))), 1); })) && ({ Value t70357 = get(s2_37646, NM(257), SITE(43360)); less(t70357, Value((num(get(q2_37639, NM(257), SITE(43361))) - 0.3)), 0); })) && ({ Value t70358 = get(s2_37646, NM(258), SITE(43362)); less(t70358, Value((num(get(q2_37639, NM(257), SITE(43363))) - 0.5)), 1); })));
}
// depth 114898
Value f4368(Value s2_37680, Value H6_37681) { Globals& G = *now_; 
const Value t70392 = s2_37680; needObject(t70392); Value w_37682 = get(t70392, NM(4), SITE(43435)); Value h4_37683 = get(t70392, NM(203), SITE(43436)); Value r_37684 = get(t70392, NM(279), SITE(43437)); bool apex_37685 = (({ Value t70393 = get(s2_37680, NM(13), SITE(43438)); less(t70393, Value((0.3 * num(get(s2_37680, NM(488), SITE(43439))))), 0); }) && less(lengthOf(get(s2_37680, NM(254), SITE(43440)), SITE(43441)), Value(4.0), 1));
Value dome3_37686 = ({ const Value t70400 = ({ const Value t70397 = ({ const Value t70396 = ({ const Value t70394 = r_37684; !truthy(t70394) ? t70394 : get(r_37684, NM(15), SITE(43442)); }); !truthy(t70396) ? t70396 : Value(({ Value t70395 = get(r_37684, NM(203), SITE(43443)); less(t70395, Value((0.62 * num(get(r_37684, NM(4), SITE(43444))))), 0); })); }); !truthy(t70397) ? t70397 : Value(less(h4_37683, Value((1.4 * num(w_37682))), 1)); }); !truthy(t70400) ? t70400 : Value(({ Value t70399 = ({ const Value t70398[] = {Value((num(get(r_37684, NM(4), SITE(43445))) - num(w_37682)))}; call(G.abs10_3952, undefined, t70398, uint32_t(1)); }); less(t70399, Value((0.25 * num(w_37682))), 0); })); });
bool cone6_37687 = ((((((!truthy(r_37684) && !truthy(get(s2_37680, NM(1230), SITE(43446)))) && less(w_37682, Value(11.0), 0)) && less(h4_37683, Value((0.85 * num(w_37682))), 1)) && ({ Value t70401 = get(s2_37680, NM(13), SITE(43447)); less(t70401, Value((0.2 * num(w_37682))), 0); })) && less(lengthOf(get(s2_37680, NM(254), SITE(43448)), SITE(43449)), Value(9.0), 0)) && less(get(s2_37680, NM(182), SITE(43450)), Value(0.62), 0));
(void)({ const Value t70418 = (truthy(({ const Value t70417 = ({ const Value t70405 = ({ const Value t70403 = ({ const Value t70402 = get(s2_37680, NM(285), SITE(43451)); truthy(t70402) ? t70402 : dome3_37686; }); truthy(t70403) ? t70403 : Value(cone6_37687); }); truthy(t70405) ? t70405 : Value(((({ Value t70404 = get(H6_37681, NM(15), SITE(43452)); !equal(t70404, ({ 0.0; undefined; })); }) && less(h4_37683, get(H6_37681, NM(15), SITE(43453)), 3)) && less(w_37682, Value(200.0), 0))); }); truthy(t70417) ? t70417 : ({ const Value t70416 = ({ const Value t70414 = ({ const Value t70413 = ({ const Value t70407 = ({ const bool t70406 = !less(get(H6_37681, NM(15), SITE(43454)), h4_37683, 1); !t70406 ? Value(t70406) : get(s2_37680, NM(15), SITE(43455)); }); !truthy(t70407) ? t70407 : Value(!equal(get(s2_37680, NM(1825), SITE(43456)), TX(2518))); }); !truthy(t70413) ? t70413 : Value(({ Value t70412 = ({ const Value t70408[] = {Value(({ Value t70411 = ({ Value t70409 = get(s2_37680, NM(255), SITE(43457)); add(t70409, get(s2_37680, NM(256), SITE(43458))); }); (num(t70411) - (2.0 * num(({ const Value t70410[] = {get(s2_37680, NM(254), SITE(43459))}; call(G.middle2_3966, undefined, t70410, uint32_t(1)); })))); }))}; call(G.abs10_3952, undefined, t70408, uint32_t(1)); }); less(t70412, Value((0.12 * num(w_37682))), 0); })); }); !truthy(t70414) ? t70414 : Value(!((equal(get(s2_37680, NM(1825), SITE(43460)), TX(70)) && less(w_37682, Value(14.0), 1)) && less(w_37682, Value((1.5 * num(h4_37683))), 1))); }); !truthy(t70416) ? t70416 : Value(({ Value t70415 = get(s2_37680, NM(13), SITE(43461)); less(t70415, Value((num(get(s2_37680, NM(488), SITE(43462))) * 1.05)), 0); })); }); })) ? TX(1999) : TX(2520)); set(s2_37680, NM(57), t70418, SITE(43463)); t70418; });
if (truthy(({ const bool t70421 = equal(get(s2_37680, NM(1825), SITE(43464)), TX(70)); !t70421 ? Value(t70421) : ({ const Value t70420 = get(H6_37681, NM(1830), SITE(43465)); truthy(t70420) ? t70420 : Value((((({ Value t70419 = get(s2_37680, NM(13), SITE(43466)); less(t70419, Value((1.03 * num(get(s2_37680, NM(488), SITE(43467))))), 1); }) && less(w_37682, Value((2.6 * num(h4_37683))), 1)) && less(w_37682, Value(5.0), 1)) && !truthy(r_37684))); }); }))) {
{
(void)({ const Value t70422 = TX(2521); set(s2_37680, NM(57), t70422, SITE(43468)); t70422; });
(void)({ const Value t70425 = ({ const Value t70424 = get(H6_37681, NM(1035), SITE(43469)); truthy(t70424) ? t70424 : ({ const Value t70423[] = {Value((0.2 * num(w_37682))), Value(1.5), Value(34.0)}; call(G.clamp4_260, undefined, t70423, uint32_t(3)); }); }); set(s2_37680, NM(1035), t70425, SITE(43470)); t70425; });
return undefined;
}
}
if (truthy(({ const bool t70436 = (!truthy(r_37684) && equal(get(s2_37680, NM(1825), SITE(43471)), TX(70))); !t70436 ? Value(t70436) : ({ const Value t70435 = ({ const Value t70433 = ({ const Value t70427 = ({ const Value t70426 = get(H6_37681, NM(1460), SITE(43472)); !truthy(t70426) ? t70426 : Value(less(h4_37683, get(H6_37681, NM(1460), SITE(43473)), 3)); }); !truthy(t70427) ? t70427 : Value(less(w_37682, Value(24.0), 1)); }); truthy(t70433) ? t70433 : ({ const Value t70432 = ({ const Value t70430 = ({ const Value t70429 = ({ const Value t70428[] = {get(s2_37680, NM(160), SITE(43474))}; call(G.green3_3959, undefined, t70428, uint32_t(1)); }); !truthy(t70429) ? t70429 : Value(less(w_37682, Value(30.0), 1)); }); !truthy(t70430) ? t70430 : Value(less(h4_37683, Value(4.0), 1)); }); !truthy(t70432) ? t70432 : Value(({ Value t70431 = get(s2_37680, NM(13), SITE(43475)); less(t70431, Value((0.93 * num(get(s2_37680, NM(488), SITE(43476))))), 0); })); }); }); truthy(t70435) ? t70435 : Value((((less(w_37682, Value(14.0), 1) && less(get(s2_37680, NM(182), SITE(43477)), Value(0.56), 0)) && ({ Value t70434 = get(s2_37680, NM(13), SITE(43478)); less(t70434, Value((0.12 * num(w_37682))), 0); })) && less(lengthOf(get(s2_37680, NM(254), SITE(43479)), SITE(43480)), Value(6.0), 0))); }); }))) {
{
(void)({ const Value t70437 = TX(984); set(s2_37680, NM(57), t70437, SITE(43481)); t70437; });
(void)({ const Value t70440 = ({ const Value t70439 = get(H6_37681, NM(1035), SITE(43482)); truthy(t70439) ? t70439 : ({ const Value t70438[] = {Value((((less(get(s2_37680, NM(182), SITE(43483)), Value(0.56), 0) || (less(get(s2_37680, NM(182), SITE(43484)), Value(0.64), 0) && less(lengthOf(get(s2_37680, NM(254), SITE(43485)), SITE(43486)), Value(6.0), 0))) ? 1.0 : 0.62) * num(w_37682))), Value(10.0), Value(260.0)}; call(G.clamp4_260, undefined, t70438, uint32_t(3)); }); }); set(s2_37680, NM(1035), t70440, SITE(43487)); t70440; });
return undefined;
}
}
if (equal(get(s2_37680, NM(57), SITE(43488)), TX(1999))) {
(void)({ const Value t70441 = w_37682; set(s2_37680, NM(1035), t70441, SITE(43489)); t70441; });
} else {
if (equal(get(s2_37680, NM(1825), SITE(43490)), TX(2518))) {
(void)({ const Value t70443 = ({ const Value t70442 = get(H6_37681, NM(670), SITE(43491)); truthy(t70442) ? t70442 : Value(0.3); }); set(s2_37680, NM(1035), t70443, SITE(43492)); t70443; });
} else {
if (equal(get(s2_37680, NM(1825), SITE(43493)), TX(1926))) {
(void)({ const Value t70444 = w_37682; set(s2_37680, NM(1035), t70444, SITE(43494)); t70444; });
} else {
if (truthy(r_37684)) {
{
Value rise_37688 = get(r_37684, NM(203), SITE(43495));
if (truthy(({ const Value t70451 = ({ const Value t70445 = get(r_37684, NM(15), SITE(43496)); !truthy(t70445) ? t70445 : Value(less(get(r_37684, NM(4), SITE(43497)), Value(26.0), 0)); }); !truthy(t70451) ? t70451 : Value(({ Value t70450 = ({ const Value t70446[] = {Value(({ Value t70449 = ({ Value t70447 = get(r_37684, NM(255), SITE(43498)); add(t70447, get(r_37684, NM(256), SITE(43499))); }); (num(t70449) - (2.0 * num(({ const Value t70448[] = {get(r_37684, NM(254), SITE(43500))}; call(G.middle2_3966, undefined, t70448, uint32_t(1)); })))); }))}; call(G.abs10_3952, undefined, t70446, uint32_t(1)); }); less(t70450, Value((0.1 * num(get(r_37684, NM(4), SITE(43501))))), 0); })); }))) { (void)({ const Value t70452 = TX(1999); set(r_37684, NM(57), t70452, SITE(43502)); t70452; });
 } else { (void)0.0;
 }
if (truthy(({ const Value t70462 = ({ const bool t70456 = ((({ Value t70453 = get(r_37684, NM(203), SITE(43503)); less(t70453, Value((0.9 * num(get(r_37684, NM(4), SITE(43504))))), 1); }) && less(get(r_37684, NM(4), SITE(43505)), Value(26.0), 0)) && ({ Value t70454 = get(r_37684, NM(13), SITE(43506)); less(t70454, Value((0.9 * num(get(r_37684, NM(488), SITE(43507))))), 0); })); !t70456 ? Value(t70456) : ({ const Value t70455[] = {r_37684}; call(G.taper2_3965, undefined, t70455, uint32_t(1)); }); }); !truthy(t70462) ? t70462 : Value(({ Value t70461 = ({ const Value t70457[] = {Value(({ Value t70460 = ({ Value t70458 = get(r_37684, NM(255), SITE(43508)); add(t70458, get(r_37684, NM(256), SITE(43509))); }); (num(t70460) - (2.0 * num(({ const Value t70459[] = {get(r_37684, NM(254), SITE(43510))}; call(G.middle2_3966, undefined, t70459, uint32_t(1)); })))); }))}; call(G.abs10_3952, undefined, t70457, uint32_t(1)); }); less(t70461, Value((0.1 * num(get(r_37684, NM(4), SITE(43511))))), 0); })); }))) {
(void)({ const Value t70463 = TX(1999); set(r_37684, NM(57), t70463, SITE(43512)); t70463; });
}
(void)({ const Value t70466 = ((equal(get(r_37684, NM(57), SITE(43513)), TX(1999)) || (({ Value t70465 = get(r_37684, NM(13), SITE(43514)); less(t70465, Value((0.24 * num(get(r_37684, NM(488), SITE(43515))))), 0); }) && (less(w_37682, Value(9.0), 0) || less(h4_37683, Value((1.3 * num(w_37682))), 1)))) ? w_37682 : ({ const Value t70464[] = {Value((2.35 * num(rise_37688))), Value(Jmin(4.2, num(w_37682))), Value(Jmax(6.0, Jmin((1.15 * num(w_37682)), 30.0)))}; call(G.clamp4_260, undefined, t70464, uint32_t(3)); })); set(s2_37680, NM(1035), t70466, SITE(43516)); t70466; });
}
} else {
if (apex_37685) {
(void)({ const Value t70468 = ({ const Value t70467[] = {Value((1.35 * num(w_37682))), Value(3.0), Value(40.0)}; call(G.clamp4_260, undefined, t70467, uint32_t(3)); }); set(s2_37680, NM(1035), t70468, SITE(43517)); t70468; });
} else {
(void)({ const Value t70471 = (less(h4_37683, Value((1.35 * num(w_37682))), 1) ? ({ const Value t70469[] = {w_37682, Value(0.4), Value(55.0)}; call(G.clamp4_260, undefined, t70469, uint32_t(3)); }) : ({ const Value t70470[] = {Value((0.62 * num(w_37682))), Value(1.6), Value((less(w_37682, Value(60.0), 1) ? 34.0 : 20.0))}; call(G.clamp4_260, undefined, t70470, uint32_t(3)); })); set(s2_37680, NM(1035), t70471, SITE(43518)); t70471; });
}
}
}
}
}
if (truthy(({ const Value t70474 = ({ const Value t70473 = ({ const Value t70472 = get(H6_37681, NM(1655), SITE(43519)); !truthy(t70472) ? t70472 : Value(equal(get(s2_37680, NM(1825), SITE(43520)), TX(70))); }); !truthy(t70473) ? t70473 : Value(equal(get(s2_37680, NM(57), SITE(43521)), TX(2520))); }); !truthy(t70474) ? t70474 : Value(less(w_37682, Value(2.2), 1)); }))) {
(void)({ const double t70476 = ({ Value t70475 = get(s2_37680, NM(1035), SITE(43522)); Jmax(num(t70475), num(get(H6_37681, NM(1655), SITE(43523)))); }); set(s2_37680, NM(1035), Value(t70476), SITE(43524)); t70476; });
}
if (truthy(get(H6_37681, NM(159), SITE(43525)))) {
(void)({ const double t70478 = ({ Value t70477 = get(s2_37680, NM(1035), SITE(43526)); Jmin(num(t70477), num(get(H6_37681, NM(159), SITE(43527)))); }); set(s2_37680, NM(1035), Value(t70478), SITE(43528)); t70478; });
}
if (truthy(({ const Value t70479 = get(H6_37681, NM(1035), SITE(43529)); !truthy(t70479) ? t70479 : Value(!(equal(get(s2_37680, NM(1825), SITE(43530)), TX(2518)) && less(get(H6_37681, NM(1035), SITE(43531)), Value(5.0), 1))); }))) {
(void)({ const Value t70480 = get(H6_37681, NM(1035), SITE(43532)); set(s2_37680, NM(1035), t70480, SITE(43533)); t70480; });
}
return undefined;
}
// one9 116036
Value f4555(Value a2_38711, Value d_38712, Value g_38708, Box* x02_38700, Value y02_38701, Box* x12_38702, Value y12_38703, Value L5_38691, Value c2_38686) { 
Value y_38713 = element(g_38708, 1.0);
for (Walk t72011(listed({listed({a2_38711, x02_38700->v, y02_38701}), listed({d_38712, x12_38702->v, y02_38701}), listed({d_38712, x12_38702->v, y12_38703}), listed({a2_38711, x02_38700->v, y02_38701}), listed({d_38712, x12_38702->v, y12_38703}), listed({a2_38711, x02_38700->v, y12_38703})})); t72011.next();) { const Value t72012 = listOf(t72011.now()); Value q2_38714 = element(t72012, 0.0); Value u_38715 = element(t72012, 1.0); Value v_38716 = element(t72012, 2.0);
(void)({ const Value t72013 = L5_38691; ({ const Value t72014[] = {element(q2_38714, 0.0), add(y_38713, v_38716), element(q2_38714, 1.0), Value(f4553(u_38715, c2_38686)), Value(f4554(v_38716, c2_38686))}; invoke(t72013, NM(2), SITE(44911), t72014, uint32_t(5)); }); });
}
return undefined;
}
// sc 116791
double f4589(Value d_38943) { 
return (34.0 / (34.0 + Jmax(0.0, (num(d_38943) - 0.7))));
}
// function 121136
Value w4772(const Call& c) { Globals& G = *now_; (void)c;   const Value r_40039 = c.fn->held_()[0]; const double k_40042 = num(c.fn->held_()[1]);  Value e_40046 = c[0]; Value j_40047 = c[1]; 
return ({ const Value t74339[] = {e_40046, element(get(r_40039, NM(146), SITE(46348)), j_40047), Value(k_40042)}; call(G.mix3_261, undefined, t74339, uint32_t(3)); });
}
// function 121503
Value w4842(const Call& c) { (void)c;     Value v_40466 = c[0]; 
return Value((num(v_40466) * 0.5));
}
// f3 121871
Value w4908(const Call& c) { (void)c;   const double tw_40408 = num(c.fn->held_()[0]); const double kE_40410 = num(c.fn->held_()[1]); const double S37_40398 = num(c.fn->held_()[2]); const double sideY_40407 = num(c.fn->held_()[3]); const double th2_40409 = num(c.fn->held_()[4]); const double TT_40400 = num(c.fn->held_()[5]);  Value p_40821 = c[0]; 
return ({ Value t76125 = element(p_40821, 0.0); f4867(t76125, element(p_40821, 1.0), Value(0.0), tw_40408, kE_40410, S37_40398, sideY_40407, th2_40409, TT_40400); });
}
// see3 122276
double f5008(double a3_41404, double m3_41399, double y02_41400, Box* hood_40424, Value len3_40404, Value Ol_40412) { 
double q2_41405 = 9.0;
{ double d_41406 = 0.15;
for (; (d_41406 < (m3_41399 - 0.02)); (void)(d_41406 = (d_41406 + 0.05))) {
(void)(q2_41405 = ({ double t76440 = q2_41405; Jmin(t76440, ({ double t76439 = ((y02_41400 + a3_41404) - f5007(Value(({ Value t76438 = get(hood_40424->v, NM(265), SITE(47496)); (num(t76438) - (d_41406 * 100.0)); })), len3_40404, Ol_40412)); (t76439 / d_41406); })); }));
} }
return q2_41405;
}
// rl 122820
Value f5032(Value P15_41491, Value kind3_41492, Value x_41493, double y_41494, double r_41495, Value rim4_41496, Value col_41497) { Globals& G = *now_; if (missing(rim4_41496)) rim4_41496 = TX(378); 
(void)({ const Value t76540 = P15_41491; ({ const Value t76541[] = {({ const Value t76542[] = {x_41493, Value(y_41494), Value((r_41495 + 1.4))}; call(G.ov3_4224, undefined, t76542, uint32_t(3)); }), rim4_41496}; invoke(t76540, NM(127), SITE(47546), t76541, uint32_t(2)); }); });
(void)({ const Value t76543 = P15_41491; ({ const Value t76544[] = {({ const Value t76545[] = {x_41493, Value(y_41494), Value((r_41495 + 1.4))}; call(G.ov3_4224, undefined, t76545, uint32_t(3)); }), Value(0.4), TX(246), Value(0.6)}; invoke(t76543, NM(579), SITE(47547), t76544, uint32_t(4)); }); });
Value e_41498 = ({ const Value t76546[] = {x_41493, Value(y_41494), Value(r_41495)}; call(G.ov3_4224, undefined, t76546, uint32_t(3)); });
(void)({ const Value t76547 = P15_41491; ({ const Value t76548[] = {kind3_41492, e_41498, col_41497}; invoke(t76547, NM(287), SITE(47548), t76548, uint32_t(3)); }); });
if (truthy(({ const Value t76549[] = {P15_41491}; call(G.dim12_4232, undefined, t76549, uint32_t(1)); }))) {
(void)({ const Value t76550 = P15_41491; ({ const Value t76551[] = {e_41498, Value((y_41494 - r_41495)), Value((y_41494 + r_41495)), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(0.5), TX(246), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.2)})})}; invoke(t76550, NM(1923), SITE(47549), t76551, uint32_t(4)); }); });
}
return undefined;
}
// function 125696
Value w5069(const Call& c) { Globals& G = *now_; (void)c;   const Value P15_41678 = c.fn->held_()[0]; const double w_41681 = num(c.fn->held_()[1]); const double y02_41679 = num(c.fn->held_()[2]); const double y12_41680 = num(c.fn->held_()[3]);   
(void)({ const Value t77198 = P15_41678; ({ const Value t77199[] = {({ const Value t77200[] = {Value((-w_41681)), Value(y02_41679), Value(w_41681), Value(y12_41680)}; call(G.bx3_4223, undefined, t77200, uint32_t(4)); }), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t77198, NM(202), SITE(47851), t77199, uint32_t(2)); }); });
{ double x_41682 = 0.0;
for (; (x_41682 < (w_41681 + 30.0)); (void)(x_41682 = (x_41682 + 28.0))) {
(void)({ const Value t77202 = P15_41678; ({ const Value t77203[] = {({ const Value t77204[] = {listed({Value(x_41682), Value(y02_41679)}), listed({Value((x_41682 + 14.0)), Value(y02_41679)}), listed({Value((x_41682 + 28.0)), Value(y12_41680)}), listed({Value((x_41682 + 14.0)), Value(y12_41680)})}; call(G.pp_4222, undefined, t77204, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t77202, NM(127), SITE(47852), t77203, uint32_t(2)); }); });
} }
return undefined;
}
// function 142125
Value w5132(const Call& c) { (void)c;   const Value k_42083 = c.fn->held_()[0];  Value v_42113 = c[0]; Value i_42114 = c[1]; 
return Value(({ double t78119 = (({ double t78118 = ({ double t78117 = (num(v_42113) * 0.87); (t78117 * (0.36 + (0.64 * num(get(k_42083, NM(297), SITE(48328)))))); }); (t78118 / num(element(get(k_42083, NM(318), SITE(48329)), i_42114))); }) + 1.0); (t78119 - (0.87 * (0.36 + (0.64 * num(get(k_42083, NM(297), SITE(48330))))))); }));
}
// up6 142894
Value f5150(double d_42276, double h4_42277, Value Y_42266, double F7_42267) { 
return add(({ const Value t78491[] = {Value(d_42276)}; call(Y_42266, undefined, t78491, uint32_t(1)); }), Value(((h4_42277 * F7_42267) / d_42276)));
}
// fork2 146499
Value f5173(Value x_42439, Value box11_42440, Value q2_42441) { Globals& G = *now_; 
Value B13_42442 = ({ Value t78823 = G.BIKES3_4829; element(t78823, get(q2_42441, NM(1099), SITE(48903))); });
if (!truthy(B13_42442)) {
return undefined;
}
const Value t78824 = q2_42441; needObject(t78824); Value f3_42443 = get(t78824, NM(202), SITE(48904)); Value hy2_42444 = get(t78824, NM(810), SITE(48905)); Value cx_42445 = ({ Value t78825 = get(box11_42440, NM(7), SITE(48906)); add(t78825, Value((num(get(box11_42440, NM(4), SITE(48907))) / 2.0))); }); double turn7_42446 = (num(({ const Value t78826[] = {({ const Value t78827 = get(q2_42441, NM(391), SITE(48908)); truthy(t78827) ? t78827 : Value(0.0); }), Value((-0.5)), Value(0.5)}; call(G.clamp17_4828, undefined, t78826, uint32_t(3)); })) * 0.12); Value P15_42447 = Value(function(w5174, "P15", 3, {B13_42442, Value(turn7_42446), cx_42445, f3_42443, box11_42440, hy2_42444}, 2));


(void)({ const Value t78828 = x_42439; invoke(t78828, NM(35), SITE(48909), nullptr, uint32_t(0)); });
(void)({ const Value t78830 = ({ const Value t78829 = get(q2_42441, NM(688), SITE(48910)); !t78829.none() ? t78829 : Value(1.0); }); set(x_42439, NM(30), t78830, SITE(48911)); t78830; });
(void)({ const Value t78831 = x_42439; invoke(t78831, NM(180), SITE(48912), nullptr, uint32_t(0)); });
(void)({ const Value t78832 = x_42439; ({ const Value t78833[] = {get(box11_42440, NM(7), SITE(48913)), get(box11_42440, NM(8), SITE(48914)), get(box11_42440, NM(4), SITE(48915)), get(box11_42440, NM(203), SITE(48916))}; invoke(t78832, NM(245), SITE(48917), t78833, uint32_t(4)); }); });
(void)({ const Value t78834 = x_42439; invoke(t78834, NM(317), SITE(48918), nullptr, uint32_t(0)); });
(void)({ const Value t78835 = TX(91); set(x_42439, NM(177), t78835, SITE(48919)); t78835; });
double crown3_42452 = 90.0; double best2_42453 = 1000000000.0;
{ double a2_42482 = 40.0;
for (; (a2_42482 < 110.0); (void)(a2_42482 = (a2_42482 + 2.0))) {
{
const Value t78838 = listOf(({ Value t78837 = get(B13_42442, NM(158), SITE(48920)); f5179(t78837, a2_42482, B13_42442); })); Value h4_42483 = element(t78838, 0.0); Value z_42484 = element(t78838, 1.0); double y_42485 = ((num(get(B13_42442, NM(614), SITE(48921))) - num(h4_42483)) / num(z_42484));
if ((y_42485 < best2_42453)) {
{
(void)(best2_42453 = y_42485);
(void)(crown3_42452 = a2_42482);
}
}
}
} }
(void)({ Value t78839 = get(B13_42442, NM(158), SITE(48922)); Value t78840 = get(B13_42442, NM(4), SITE(48923)); double t78841 = crown3_42452; f5180(t78839, t78840, t78841, 178.0, f5175(listed({Value(30.0), Value(32.0), Value(34.0)}), MISSING, q2_42441), MISSING, MISSING, x_42439, P15_42447, B13_42442); });
(void)({ Value t78842 = get(B13_42442, NM(158), SITE(48924)); Value t78843 = get(B13_42442, NM(4), SITE(48925)); double t78844 = crown3_42452; Value t78845 = f5175(listed({Value(18.0), Value(20.0), Value(22.0)}), MISSING, q2_42441); f5180(t78842, t78843, t78844, 178.0, t78845, 1.0, (num(get(B13_42442, NM(4), SITE(48926))) * 0.62), x_42439, P15_42447, B13_42442); });
(void)({ Value t78846 = get(B13_42442, NM(158), SITE(48927)); Value t78847 = get(B13_42442, NM(4), SITE(48928)); double t78848 = crown3_42452; Value t78849 = f5175(listed({Value(18.0), Value(20.0), Value(22.0)}), MISSING, q2_42441); f5180(t78846, t78847, t78848, 178.0, t78849, (-1.0), (num(get(B13_42442, NM(4), SITE(48929))) * 0.62), x_42439, P15_42447, B13_42442); });
{
double gap3_42486 = (truthy(get(B13_42442, NM(1956), SITE(48930))) ? 0.062 : 0.04); Value sharp_42487 = ({ const Value t78850[] = {Value((1.25 - (std::fabs(num(get(q2_42441, NM(188), SITE(48931)))) / 7.0)))}; call(G.clamp17_4828, undefined, t78850, uint32_t(1)); }); double step5_42488 = (((gap3_42486 / num(get(B13_42442, NM(158), SITE(48932)))) * 180.0) / M_PI); double o_42489 = Jmod(((({ double t78851 = Jmod(num(get(q2_42441, NM(78), SITE(48933))), (gap3_42486 * 10000.0)); (t78851 / num(get(B13_42442, NM(158), SITE(48934)))); }) * 180.0) / M_PI), step5_42488);
if (less(sharp_42487, Value(0.02), 1)) {
{
(void)({ const Value t78853 = ({ Value t78852 = (truthy(get(B13_42442, NM(1956), SITE(48935))) ? listed({Value(10.0), Value(11.0), Value(12.0)}) : listed({Value(12.0), Value(13.0), Value(14.0)})); f5175(t78852, (0.85 * num(sharp_42487)), q2_42441); }); set(x_42439, NM(179), t78853, SITE(48936)); t78853; });
{ double a2_42490 = ((crown3_42452 + step5_42488) - Jmod((Jmod(o_42489, step5_42488) + step5_42488), step5_42488));
for (; (a2_42490 < 176.0); (void)(a2_42490 = (a2_42490 + step5_42488))) {
{
double w_42491 = (num(get(B13_42442, NM(4), SITE(48937))) * 0.9); double c2_42492 = (num(get(B13_42442, NM(4), SITE(48938))) * 0.16); const Value t78856 = listOf(({ Value t78855 = get(B13_42442, NM(158), SITE(48939)); f5179(t78855, a2_42490, B13_42442); })); Value h4_42493 = element(t78856, 0.0); Value z_42494 = element(t78856, 1.0); const Value t78858 = listOf(({ Value t78857 = get(B13_42442, NM(158), SITE(48940)); f5179(t78857, (a2_42490 - (step5_42488 * 0.8)), B13_42442); })); Value h22_42495 = element(t78858, 0.0); Value z2_42496 = element(t78858, 1.0);
(void)({ const double t78859 = Jmax(1.0, (((truthy(get(B13_42442, NM(1956), SITE(48941))) ? 0.02 : 0.008) / num(z_42494)) * num(f3_42443))); set(x_42439, NM(183), Value(t78859), SITE(48942)); t78859; });
(void)({ const Value t78860 = x_42439; invoke(t78860, NM(180), SITE(48943), nullptr, uint32_t(0)); });
for (Walk t78861(listed({Value((-1.0)), Value(1.0)})); t78861.next();) { Value e_42497 = t78861.now();
{
(void)({ const Value t78862 = x_42439; ({ Arr* t78863 = array(1); spread(t78863, ({ const Value t78864[] = {Value((num(e_42497) * w_42491)), h4_42493, z_42494}; call(P15_42447, undefined, t78864, uint32_t(3)); })); const Value t78863r = invoke(t78862, NM(187), SITE(48944), t78863->a, uint32_t(t78863->n)); keep(t78863); t78863r; }); });
(void)({ const Value t78865 = x_42439; ({ Arr* t78866 = array(1); spread(t78866, ({ const Value t78867[] = {Value((num(e_42497) * c2_42492)), h22_42495, z2_42496}; call(P15_42447, undefined, t78867, uint32_t(3)); })); const Value t78866r = invoke(t78865, NM(186), SITE(48945), t78866->a, uint32_t(t78866->n)); keep(t78866); t78866r; }); });
}
}
(void)({ const Value t78868 = x_42439; invoke(t78868, NM(184), SITE(48946), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ Value t78869 = get(B13_42442, NM(158), SITE(48947)); double t78870 = (num(get(B13_42442, NM(4), SITE(48948))) * 0.12); double t78871 = crown3_42452; f5180(t78869, Value(t78870), t78871, 178.0, f5175(listed({Value(54.0), Value(57.0), Value(60.0)}), 0.55, q2_42441), MISSING, MISSING, x_42439, P15_42447, B13_42442); });
}
if (truthy(get(q2_42441, NM(159), SITE(48949)))) {
{
Value w_42498 = (truthy(get(B13_42442, NM(473), SITE(48952))) ? element(get(B13_42442, NM(473), SITE(48950)), 2.0) : get(B13_42442, NM(4), SITE(48951))); const Value t78872 = listOf(f5179(get(B13_42442, NM(158), SITE(48953)), 176.0, B13_42442)); Value h4_42499 = element(t78872, 0.0); Value z_42500 = element(t78872, 1.0); Value l_42501 = ({ const Value t78873[] = {Value((-num(w_42498))), h4_42499, z_42500}; call(P15_42447, undefined, t78873, uint32_t(3)); }); Value r_42502 = ({ const Value t78874[] = {w_42498, h4_42499, z_42500}; call(P15_42447, undefined, t78874, uint32_t(3)); }); Value y12_42503 = ({ Value t78875 = get(box11_42440, NM(8), SITE(48954)); add(t78875, get(box11_42440, NM(203), SITE(48955))); }); double y02_42504 = (({ Value t78876 = element(l_42501, 1.0); Jmin(num(t78876), num(element(r_42502, 1.0))); }) - 14.0); double m3_42505 = (({ Value t78877 = element(r_42502, 0.0); (num(t78877) - num(element(l_42501, 0.0))); }) * 0.22); Value g_42506 = ({ const Value t78878 = x_42439; ({ const Value t78879[] = {Value(0.0), Value(y02_42504), Value(0.0), Value((y02_42504 + 120.0))}; invoke(t78878, NM(295), SITE(48956), t78879, uint32_t(4)); }); });
(void)({ const Value t78880 = g_42506; ({ const Value t78881[] = {Value(0.0), f5175(listed({Value(26.0), Value(28.0), Value(30.0)}), MISSING, q2_42441)}; invoke(t78880, NM(45), SITE(48957), t78881, uint32_t(2)); }); });
(void)({ const Value t78882 = g_42506; ({ const Value t78883[] = {Value(1.0), f5175(listed({Value(12.0), Value(13.0), Value(14.0)}), MISSING, q2_42441)}; invoke(t78882, NM(45), SITE(48958), t78883, uint32_t(2)); }); });
(void)({ const Value t78884 = x_42439; invoke(t78884, NM(180), SITE(48959), nullptr, uint32_t(0)); });
(void)({ const Value t78885 = x_42439; ({ const Value t78886[] = {element(l_42501, 0.0), Value(y02_42504)}; invoke(t78885, NM(187), SITE(48960), t78886, uint32_t(2)); }); });
(void)({ const Value t78887 = x_42439; ({ const Value t78888[] = {element(r_42502, 0.0), Value(y02_42504)}; invoke(t78887, NM(186), SITE(48961), t78888, uint32_t(2)); }); });
(void)({ const Value t78889 = x_42439; ({ const Value t78890[] = {add(element(r_42502, 0.0), Value(m3_42505)), y12_42503}; invoke(t78889, NM(186), SITE(48962), t78890, uint32_t(2)); }); });
(void)({ const Value t78891 = x_42439; ({ const Value t78892[] = {Value((num(element(l_42501, 0.0)) - m3_42505)), y12_42503}; invoke(t78891, NM(186), SITE(48963), t78892, uint32_t(2)); }); });
(void)({ const Value t78893 = x_42439; invoke(t78893, NM(185), SITE(48964), nullptr, uint32_t(0)); });
(void)({ const Value t78894 = g_42506; set(x_42439, NM(27), t78894, SITE(48965)); t78894; });
(void)({ const Value t78895 = x_42439; invoke(t78895, NM(182), SITE(48966), nullptr, uint32_t(0)); });
}
}
Value body3_42454 = get(q2_42441, NM(6), SITE(48967));
if (truthy(get(B13_42442, NM(1956), SITE(48968)))) {
{
Value L5_42507 = listed({listed({Value(0.46), Value(0.07), Value(0.8)}), listed({Value(0.62), Value(0.084), Value(0.85)}), listed({Value(0.8), Value(0.086), Value(0.872)}), listed({Value(0.98), Value(0.076), Value(0.872)}), listed({Value(1.12), Value(0.06), Value(0.86)}), listed({Value(1.22), Value(0.042), Value(0.842)})});
Value le_42510 = f5181((-1.0), L5_42507, P15_42447); Value ri_42511 = ({ const Value t78896 = f5181(1.0, L5_42507, P15_42447); invoke(t78896, NM(222), SITE(48969), nullptr, uint32_t(0)); }); Value n0_42512 = ({ const Value t78897[] = {Value((-0.034)), Value(0.83), Value(1.3)}; call(P15_42447, undefined, t78897, uint32_t(3)); }); Value n12_42513 = ({ const Value t78898[] = {Value(0.034), Value(0.83), Value(1.3)}; call(P15_42447, undefined, t78898, uint32_t(3)); });
(void)({ const Value t78899 = x_42439; invoke(t78899, NM(180), SITE(48970), nullptr, uint32_t(0)); });
(void)({ const Value t78900 = x_42439; ({ Arr* t78901 = array(1); spread(t78901, element(le_42510, 0.0)); const Value t78901r = invoke(t78900, NM(187), SITE(48971), t78901->a, uint32_t(t78901->n)); keep(t78901); t78901r; }); });
(void)f5183(le_42510, x_42439);
(void)({ const Value t78902 = x_42439; ({ Arr* t78903 = array(3); spread(t78903, n0_42512); spread(t78903, n12_42513); spread(t78903, element(ri_42511, 0.0)); const Value t78903r = invoke(t78902, NM(244), SITE(48972), t78903->a, uint32_t(t78903->n)); keep(t78903); t78903r; }); });
(void)f5183(ri_42511, x_42439);
(void)({ const Value t78904 = x_42439; invoke(t78904, NM(185), SITE(48973), nullptr, uint32_t(0)); });
Value y02_42514 = element(({ const Value t78905[] = {Value(0.0), Value(0.84), Value(1.17)}; call(P15_42447, undefined, t78905, uint32_t(3)); }), 1.0); Value y12_42515 = element(({ const Value t78906[] = {Value(0.0), Value(0.8), Value(0.5)}; call(P15_42447, undefined, t78906, uint32_t(3)); }), 1.0); Value g_42516 = ({ const Value t78907 = x_42439; ({ const Value t78908[] = {Value(0.0), y02_42514, Value(0.0), y12_42515}; invoke(t78907, NM(295), SITE(48974), t78908, uint32_t(4)); }); });
(void)({ const Value t78909 = g_42516; ({ const Value t78910[] = {Value(0.0), f5175(f5177(body3_42454, Value(1.06)), MISSING, q2_42441)}; invoke(t78909, NM(45), SITE(48975), t78910, uint32_t(2)); }); });
(void)({ const Value t78911 = g_42516; ({ const Value t78912[] = {Value(0.5), f5175(f5177(body3_42454, Value(0.92)), MISSING, q2_42441)}; invoke(t78911, NM(45), SITE(48976), t78912, uint32_t(2)); }); });
(void)({ const Value t78913 = g_42516; ({ const Value t78914[] = {Value(1.0), f5175(f5177(body3_42454, Value(0.7)), MISSING, q2_42441)}; invoke(t78913, NM(45), SITE(48977), t78914, uint32_t(2)); }); });
(void)({ const Value t78915 = g_42516; set(x_42439, NM(27), t78915, SITE(48978)); t78915; });
(void)({ const Value t78916 = x_42439; invoke(t78916, NM(182), SITE(48979), nullptr, uint32_t(0)); });
(void)({ const Value t78917 = f5175(listed({Value(14.0), Value(16.0), Value(18.0)}), 0.8, q2_42441); set(x_42439, NM(179), t78917, SITE(48980)); t78917; });
(void)({ const double t78918 = 1.2; set(x_42439, NM(183), Value(t78918), SITE(48981)); t78918; });
(void)({ const Value t78919 = x_42439; invoke(t78919, NM(184), SITE(48982), nullptr, uint32_t(0)); });
(void)({ const Value t78920 = f5175(f5177(body3_42454, Value(0.55)), 0.8, q2_42441); set(x_42439, NM(179), t78920, SITE(48983)); t78920; });
(void)({ const double t78921 = 1.0; set(x_42439, NM(183), Value(t78921), SITE(48984)); t78921; });
for (Walk t78922(listed({Value((-1.0)), Value(1.0)})); t78922.next();) { Value e_42523 = t78922.now();
{
(void)({ const Value t78923 = x_42439; invoke(t78923, NM(180), SITE(48985), nullptr, uint32_t(0)); });
for (Walk t78924(L5_42507); t78924.next();) { const Value t78925 = listOf(t78924.now()); Value z_42524 = element(t78925, 0.0); Value w_42525 = element(t78925, 1.0); Value h4_42526 = element(t78925, 2.0);
(void)({ const Value t78926 = x_42439; ({ Arr* t78927 = array(1); spread(t78927, ({ const Value t78928[] = {Value(((num(e_42523) * num(w_42525)) * 0.5)), h4_42526, z_42524}; call(P15_42447, undefined, t78928, uint32_t(3)); })); const Value t78927r = invoke(t78926, NM(186), SITE(48986), t78927->a, uint32_t(t78927->n)); keep(t78927); t78927r; }); });
}
(void)({ const Value t78929 = x_42439; invoke(t78929, NM(184), SITE(48987), nullptr, uint32_t(0)); });
}
}
}
} else {
{
const Value t78930 = listOf(get(B13_42442, NM(473), SITE(48988))); Value a1_42527 = element(t78930, 1.0); Value w_42528 = element(t78930, 2.0); Value up6_42529 = element(t78930, 3.0); Value r_42530 = add(get(B13_42442, NM(158), SITE(48989)), up6_42529); Value base11_42531 = (truthy(({ const Value t78933 = get(B13_42442, NM(289), SITE(48991)); !truthy(t78933) ? t78933 : Value(less(({ Value t78932 = ({ Value t78931 = element(body3_42454, 0.0); add(t78931, element(body3_42454, 1.0)); }); add(t78932, element(body3_42454, 2.0)); }), Value(60.0), 0)); })) ? get(B13_42442, NM(289), SITE(48990)) : body3_42454);
double a0_42532 = 90.0; double m3_42533 = 1000000000.0;
{ double a2_42541 = 40.0;
for (; (a2_42541 < 120.0); (void)(a2_42541 = (a2_42541 + 1.0))) {
{
const Value t78935 = listOf(f5179(r_42530, a2_42541, B13_42442)); Value h4_42542 = element(t78935, 0.0); Value z_42543 = element(t78935, 1.0); double y_42544 = ((num(get(B13_42442, NM(614), SITE(48992))) - num(h4_42542)) / num(z_42543));
if ((y_42544 < m3_42533)) {
{
(void)(m3_42533 = y_42544);
(void)(a0_42532 = a2_42541);
}
}
}
} }
Value L5_42534 = Value(array()); Value R5_42535 = Value(array());
{ double a2_42545 = a0_42532;
for (; less(Value(a2_42545), a1_42527, 2); (void)(a2_42545 = (a2_42545 + 3.0))) {
{
const Value t78937 = listOf(f5179(r_42530, a2_42545, B13_42442)); Value h4_42546 = element(t78937, 0.0); Value z_42547 = element(t78937, 1.0);
(void)({ const Value t78938 = L5_42534; ({ const Value t78939[] = {({ const Value t78940[] = {Value((-num(w_42528))), Value((num(h4_42546) - 0.022)), z_42547}; call(P15_42447, undefined, t78940, uint32_t(3)); })}; invoke(t78938, NM(2), SITE(48993), t78939, uint32_t(1)); }); });
(void)({ const Value t78941 = R5_42535; ({ const Value t78942[] = {({ const Value t78943[] = {w_42528, Value((num(h4_42546) - 0.022)), z_42547}; call(P15_42447, undefined, t78943, uint32_t(3)); })}; invoke(t78941, NM(2), SITE(48994), t78942, uint32_t(1)); }); });
}
} }
double wide4_42536 = (num(element(element(R5_42535, double(i32(num(lengthOf(R5_42535, SITE(48995)))) >> (u32(1.0) & 31))), 0.0)) - num(cx_42445)); Value g_42537 = ({ const Value t78944 = x_42439; ({ const Value t78945[] = {Value((num(cx_42445) - wide4_42536)), Value(0.0), add(cx_42445, Value(wide4_42536)), Value(0.0)}; invoke(t78944, NM(295), SITE(48996), t78945, uint32_t(4)); }); });
for (Walk t78946(listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.16), Value(0.7)}), listed({Value(0.36), Value(1.04)}), listed({Value(0.45), Value(1.32)}), listed({Value(0.52), Value(1.12)}), listed({Value(0.74), Value(0.8)}), listed({Value(1.0), Value(0.3)})})); t78946.next();) { const Value t78947 = listOf(t78946.now()); Value t_42548 = element(t78947, 0.0); Value k_42549 = element(t78947, 1.0);
(void)({ const Value t78948 = g_42537; ({ const Value t78949[] = {t_42548, f5175(f5177(base11_42531, k_42549), MISSING, q2_42441)}; invoke(t78948, NM(45), SITE(48997), t78949, uint32_t(2)); }); });
}
Value tip2_42538 = ({ Arr* t78950 = array(2); t78950->push(Value(0.0)); spread(t78950, f5179(r_42530, a0_42532, B13_42442)); const Value t78950r = call(P15_42447, undefined, t78950->a, uint32_t(t78950->n)); keep(t78950); t78950r; }); Value e_42539 = element(R5_42535, 0.0);
(void)({ const Value t78951 = x_42439; invoke(t78951, NM(180), SITE(48998), nullptr, uint32_t(0)); });
(void)({ const Value t78952 = x_42439; ({ Arr* t78953 = array(1); spread(t78953, element(L5_42534, (num(lengthOf(L5_42534, SITE(48999))) - 1.0))); const Value t78953r = invoke(t78952, NM(187), SITE(49000), t78953->a, uint32_t(t78953->n)); keep(t78953); t78953r; }); });
{ double n3_42550 = (num(lengthOf(L5_42534, SITE(49001))) - 1.0);
for (; (n3_42550 >= 0.0); (n3_42550 = (n3_42550 - 1.0))) {
(void)({ const Value t78955 = x_42439; ({ Arr* t78956 = array(1); spread(t78956, element(L5_42534, n3_42550)); const Value t78956r = invoke(t78955, NM(186), SITE(49002), t78956->a, uint32_t(t78956->n)); keep(t78956); t78956r; }); });
} }
(void)({ const Value t78957 = x_42439; ({ Arr* t78958 = array(5); t78958->push(({ Value t78960 = element(element(L5_42534, 0.0), 0.0); add(t78960, Value((({ Value t78959 = element(tip2_42538, 0.0); (num(t78959) - num(element(element(L5_42534, 0.0), 0.0))); }) * 0.1))); })); t78958->push(({ Value t78962 = element(tip2_42538, 1.0); add(t78962, Value((({ Value t78961 = element(e_42539, 1.0); (num(t78961) - num(element(tip2_42538, 1.0))); }) * 0.25))); })); t78958->push(Value(({ Value t78964 = element(tip2_42538, 0.0); (num(t78964) - (({ Value t78963 = element(e_42539, 0.0); (num(t78963) - num(element(tip2_42538, 0.0))); }) * 0.55)); }))); t78958->push(element(tip2_42538, 1.0)); spread(t78958, tip2_42538); const Value t78958r = invoke(t78957, NM(244), SITE(49003), t78958->a, uint32_t(t78958->n)); keep(t78958); t78958r; }); });
(void)({ const Value t78965 = x_42439; ({ Arr* t78966 = array(5); t78966->push(({ Value t78968 = element(tip2_42538, 0.0); add(t78968, Value((({ Value t78967 = element(e_42539, 0.0); (num(t78967) - num(element(tip2_42538, 0.0))); }) * 0.55))); })); t78966->push(element(tip2_42538, 1.0)); t78966->push(Value(({ Value t78970 = element(e_42539, 0.0); (num(t78970) - (({ Value t78969 = element(e_42539, 0.0); (num(t78969) - num(element(tip2_42538, 0.0))); }) * 0.1)); }))); t78966->push(({ Value t78972 = element(tip2_42538, 1.0); add(t78972, Value((({ Value t78971 = element(e_42539, 1.0); (num(t78971) - num(element(tip2_42538, 1.0))); }) * 0.25))); })); spread(t78966, e_42539); const Value t78966r = invoke(t78965, NM(244), SITE(49004), t78966->a, uint32_t(t78966->n)); keep(t78966); t78966r; }); });
for (Walk t78973(R5_42535); t78973.next();) { Value q3_42551 = t78973.now();
(void)({ const Value t78974 = x_42439; ({ Arr* t78975 = array(1); spread(t78975, q3_42551); const Value t78975r = invoke(t78974, NM(186), SITE(49005), t78975->a, uint32_t(t78975->n)); keep(t78975); t78975r; }); });
}
(void)({ const Value t78976 = x_42439; invoke(t78976, NM(185), SITE(49006), nullptr, uint32_t(0)); });
(void)({ const Value t78977 = g_42537; set(x_42439, NM(27), t78977, SITE(49007)); t78977; });
(void)({ const Value t78978 = x_42439; invoke(t78978, NM(182), SITE(49008), nullptr, uint32_t(0)); });
(void)({ const Value t78979 = f5175(listed({Value(14.0), Value(16.0), Value(18.0)}), 0.8, q2_42441); set(x_42439, NM(179), t78979, SITE(49009)); t78979; });
(void)({ const double t78980 = 1.2; set(x_42439, NM(183), Value(t78980), SITE(49010)); t78980; });
(void)({ const Value t78981 = x_42439; invoke(t78981, NM(184), SITE(49011), nullptr, uint32_t(0)); });
Value sh3_42540 = ({ const Value t78982 = x_42439; ({ const Value t78983[] = {Value(0.0), element(tip2_42538, 1.0), Value(0.0), ({ Value t78986 = element(tip2_42538, 1.0); add(t78986, Value((({ Value t78985 = ({ Value t78984 = get(box11_42440, NM(8), SITE(49012)); add(t78984, get(box11_42440, NM(203), SITE(49013))); }); (num(t78985) - num(element(tip2_42538, 1.0))); }) * 0.6))); })}; invoke(t78982, NM(295), SITE(49014), t78983, uint32_t(4)); }); });
(void)({ const Value t78987 = sh3_42540; ({ const Value t78988[] = {Value(0.0), TX(2743)}; invoke(t78987, NM(45), SITE(49015), t78988, uint32_t(2)); }); });
(void)({ const Value t78989 = sh3_42540; ({ const Value t78990[] = {Value(0.35), TX(2744)}; invoke(t78989, NM(45), SITE(49016), t78990, uint32_t(2)); }); });
(void)({ const Value t78991 = sh3_42540; ({ const Value t78992[] = {Value(1.0), TX(2745)}; invoke(t78991, NM(45), SITE(49017), t78992, uint32_t(2)); }); });
(void)({ const Value t78993 = sh3_42540; set(x_42439, NM(27), t78993, SITE(49018)); t78993; });
(void)({ const Value t78994 = x_42439; invoke(t78994, NM(182), SITE(49019), nullptr, uint32_t(0)); });
(void)({ const Value t78995 = f5175(f5177(base11_42531, Value(0.45)), 0.7, q2_42441); set(x_42439, NM(179), t78995, SITE(49020)); t78995; });
(void)({ const double t78996 = 1.0; set(x_42439, NM(183), Value(t78996), SITE(49021)); t78996; });
for (Walk t78997(listed({Value((-1.0)), Value(1.0)})); t78997.next();) { Value s2_42552 = t78997.now();
{
(void)({ const Value t78998 = x_42439; invoke(t78998, NM(180), SITE(49022), nullptr, uint32_t(0)); });
{ double a2_42553 = (a0_42532 + 3.0);
for (; less(Value(a2_42553), a1_42527, 2); (void)(a2_42553 = (a2_42553 + 3.0))) {
{
const Value t79000 = listOf(f5179(r_42530, a2_42553, B13_42442)); Value h4_42554 = element(t79000, 0.0); Value z_42555 = element(t79000, 1.0);
(void)({ const Value t79001 = x_42439; ({ Arr* t79002 = array(1); spread(t79002, ({ const Value t79003[] = {Value(((num(s2_42552) * num(w_42528)) * 0.86)), Value((num(h4_42554) - 0.014)), z_42555}; call(P15_42447, undefined, t79003, uint32_t(3)); })); const Value t79002r = invoke(t79001, NM(186), SITE(49023), t79002->a, uint32_t(t79002->n)); keep(t79002); t79002r; }); });
}
} }
(void)({ const Value t79004 = x_42439; invoke(t79004, NM(184), SITE(49024), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t79005 = x_42439; invoke(t79005, NM(40), SITE(49025), nullptr, uint32_t(0)); });
return undefined;
}
// arm2 147422
Value f5189(Value c2_42614, Value a2_42615, double i_42616, double shx_42617, Value shy_42618, Value tint4_42619) { Globals& G = *now_; 
Value cloth4_42620 = (({ Value t79119 = tint4_42619; equal(t79119, get(get(a2_42615, NM(122), SITE(49059)), NM(49), SITE(49060))); }) ? get(get(a2_42615, NM(122), SITE(49055)), NM(182), SITE(49056)) : get(get(a2_42615, NM(122), SITE(49057)), NM(363), SITE(49058)));
(void)(tint4_42619 = get(get(a2_42615, NM(122), SITE(49061)), NM(49), SITE(49062)));
Value s2_42621 = get(a2_42615, NM(78), SITE(49063)); double r_42622 = (truthy(i_42616) ? 1.0 : (-1.0)); double h4_42623 = (9.0 + (i_42616 * 2.0)); double side8_42624 = std::fabs(G.Fs_4895); Value dx_42625 = element(s2_42621, h4_42623); Value dy_42626 = element(s2_42621, (h4_42623 + 1.0));
(void)({ double t79120 = (num(shy_42618) - 0.02); Value t79121 = add(Value(shx_42617), dx_42625); Value t79122 = add(Value((num(shy_42618) - 0.02)), dy_42626); double t79123 = G.UA_4864; f5187(Value(shx_42617), Value(t79120), t79121, t79122, Value(t79123), Value(G.FA_4865), Value((-1.0))); });
double wide4_42627 = (less(element(s2_42621, 13.0), Value(1.0), 1) ? (num(element(s2_42621, 13.0)) - 1.0) : 0.0); double close3_42628 = (less(element(s2_42621, 13.0), Value(0.0), 0) ? (-num(element(s2_42621, 13.0))) : 0.0); double o_42629 = (r_42622 * num(({ const Value t79124[] = {Value(0.16), Value(0.2), Value(side8_42624)}; call(G.mix13_4849, undefined, t79124, uint32_t(3)); }))); double q2_42630 = (r_42622 * num((truthy(wide4_42627) ? ({ const Value t79125[] = {Value(0.25), Value(0.46), Value(wide4_42627)}; call(G.mix13_4849, undefined, t79125, uint32_t(3)); }) : Value((truthy(close3_42628) ? ((close3_42628 / 2.0) + 0.02) : (less(dy_42626, Value(0.4), 1) ? 0.34 : (less(dy_42626, Value(0.05), 1) ? 0.13 : (less(dx_42625, Value(0.0), 0) ? 0.15 : ((less(dx_42625, Value(0.12), 1) && less(dy_42626, Value((-0.33)), 1)) ? 0.14 : (less(dx_42625, Value(0.3), 1) ? 0.2 : 0.25)))))))))); double e_42631 = (r_42622 * (truthy(wide4_42627) ? 0.28 : ((less(dx_42625, Value(0.0), 0) && less(dy_42626, Value((-0.5)), 1)) ? 0.42 : ((less(dy_42626, Value(0.05), 1) && less(dy_42626, Value(0.4), 2)) ? 0.4 : (less(dy_42626, Value(0.4), 1) ? 0.33 : 0.28)))));
(void)({ Value t79132 = ({ const Value t79126[] = {Value(shx_42617), Value(o_42629)}; call(G.fx_4896, undefined, t79126, uint32_t(2)); }); Value t79133 = ({ const Value t79127[] = {Value((num(shy_42618) - 0.03))}; call(G.fy_4897, undefined, t79127, uint32_t(1)); }); Value t79134 = ({ const Value t79128[] = {element(G.J3_4890, 0.0), Value(e_42631)}; call(G.fx_4896, undefined, t79128, uint32_t(2)); }); Value t79135 = ({ const Value t79129[] = {element(G.J3_4890, 1.0)}; call(G.fy_4897, undefined, t79129, uint32_t(1)); }); Value t79136 = ({ const Value t79130[] = {element(G.J3_4890, 2.0), Value(q2_42630)}; call(G.fx_4896, undefined, t79130, uint32_t(2)); }); Value t79137 = ({ const Value t79131[] = {element(G.J3_4890, 3.0)}; call(G.fy_4897, undefined, t79131, uint32_t(1)); }); f5188(c2_42614, 0.078, t79132, t79133, t79134, t79135, t79136, t79137, tint4_42619, cloth4_42620); });
if ((i_42616 == 1.0)) {
{
(void)({ const Value t79139 = ({ const Value t79138[] = {element(G.J3_4890, 2.0), Value(q2_42630)}; call(G.fx_4896, undefined, t79138, uint32_t(2)); }); set(a2_42615, NM(1957), t79139, SITE(49064)); t79139; });
(void)({ const Value t79141 = ({ const Value t79140[] = {element(G.J3_4890, 3.0)}; call(G.fy_4897, undefined, t79140, uint32_t(1)); }); set(a2_42615, NM(810), t79141, SITE(49065)); t79141; });
}
} else {
{
(void)({ const Value t79143 = ({ const Value t79142[] = {element(G.J3_4890, 2.0), Value(q2_42630)}; call(G.fx_4896, undefined, t79142, uint32_t(2)); }); set(a2_42615, NM(1203), t79143, SITE(49066)); t79143; });
(void)({ const Value t79145 = ({ const Value t79144[] = {element(G.J3_4890, 3.0)}; call(G.fy_4897, undefined, t79144, uint32_t(1)); }); set(a2_42615, NM(1204), t79145, SITE(49067)); t79145; });
}
}
if (less(G.Fk_4893, Value(14.0), 3)) {
{
(void)({ const Value t79146 = get(get(a2_42615, NM(122), SITE(49068)), NM(90), SITE(49069)); set(c2_42614, NM(27), t79146, SITE(49070)); t79146; });
(void)({ const Value t79147 = tint4_42619; set(c2_42614, NM(179), t79147, SITE(49071)); t79147; });
(void)({ const double t79148 = 0.8; set(c2_42614, NM(183), Value(t79148), SITE(49072)); t79148; });
(void)({ const Value t79149 = c2_42614; invoke(t79149, NM(180), SITE(49073), nullptr, uint32_t(0)); });
(void)({ const Value t79150 = c2_42614; ({ const Value t79151[] = {({ const Value t79152[] = {element(G.J3_4890, 2.0), Value(q2_42630)}; call(G.fx_4896, undefined, t79152, uint32_t(2)); }), ({ const Value t79153[] = {element(G.J3_4890, 3.0)}; call(G.fy_4897, undefined, t79153, uint32_t(1)); }), Value((0.042 * num(G.Fk_4893))), Value(0.0), Value(G.TAU62_4843)}; invoke(t79150, NM(196), SITE(49074), t79151, uint32_t(5)); }); });
(void)({ const Value t79154 = c2_42614; invoke(t79154, NM(182), SITE(49075), nullptr, uint32_t(0)); });
(void)({ const Value t79155 = c2_42614; invoke(t79155, NM(184), SITE(49076), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// now 152059
Value w5262(const Call& c) { (void)c; Value self = c.self;  const Value net5_43056 = c.fn->held_()[0]; const Value tape2_43062 = c.fn->held_()[1]; const Value kind3_43060 = c.fn->held_()[2]; const Value coat3_43063 = c.fn->held_()[3];  Value t_43064 = c[0]; 
Value p_43065 = get(net5_43056, NM(1864), SITE(49692));
if ((less(get(t_43064, NM(72), SITE(49693)), Value(0.0), 1) && less(get(t_43064, NM(1865), SITE(49694)), Value(1.0), 3))) {
(void)({ const Value t80118 = tape2_43062; ({ const Value t80119[] = {get(t_43064, NM(72), SITE(49695)), p_43065, Value(3000.0)}; invoke(t80118, NM(241), SITE(49696), t80119, uint32_t(3)); }); });
}
return made(SHAPE(772), {get(self, NM(65), SITE(49697)), p_43065, kind3_43060, coat3_43063, get(net5_43056, NM(1865), SITE(49698))});
}
// knock 163376
Value f5347(Value a2_43558, Value b_43559, double ds_43560, double dy_43561, double ox_43562, double oy_43563, double hs_43564, Value hw_43565, Value dt_43566, Value damage_43567, Value hit3_43568) { Globals& G = *now_; 
Value ma_43569 = get(a2_43558, NM(1978), SITE(50386)); Value mb_43570 = get(b_43559, NM(1978), SITE(50387)); double mu_43571 = ({ double t80956 = (num(ma_43569) * num(mb_43570)); (t80956 / num(add(ma_43569, mb_43570))); }); bool S37_43572 = f5346(a2_43558, b_43559, ds_43560, dy_43561, ox_43562, oy_43563, hs_43564, hw_43565); bool first4_43573 = !((equal(get(a2_43558, NM(2029), SITE(50388)), b_43559) && ({ double t80958 = ({ Value t80957 = G.T4_5339; (num(t80957) - num(get(a2_43558, NM(2030), SITE(50389)))); }); (t80958 < G.AGAIN3_5331); })) || (equal(get(b_43559, NM(2029), SITE(50390)), a2_43558) && ({ double t80960 = ({ Value t80959 = G.T4_5339; (num(t80959) - num(get(b_43559, NM(2030), SITE(50391)))); }); (t80960 < G.AGAIN3_5331); })));
(void)({ const Value t80961 = b_43559; set(a2_43558, NM(2029), t80961, SITE(50392)); t80961; });
(void)({ const Value t80962 = G.T4_5339; set(a2_43558, NM(2030), t80962, SITE(50393)); t80962; });
(void)({ const Value t80963 = a2_43558; set(b_43559, NM(2029), t80963, SITE(50394)); t80963; });
(void)({ const Value t80964 = G.T4_5339; set(b_43559, NM(2030), t80964, SITE(50395)); t80964; });
Value u_43574 = undefined; bool fresh5_43575 = false;
if (S37_43572) {
{
double d_43576 = ((ds_43560 >= 0.0) ? 1.0 : (-1.0));
(void)(u_43574 = Value((({ Value t80965 = get(a2_43558, NM(188), SITE(50396)); (num(t80965) - num(get(b_43559, NM(188), SITE(50397)))); }) * d_43576)));
if (less(u_43574, Value(0.0), 1)) {
{
double J4_43577 = (({ double t80966 = (1.0 + (less(u_43574, Value(1.0), 1) ? G.BOUNCE2_5330 : 0.0)); (t80966 * num(u_43574)); }) * mu_43571); double da_43578 = (J4_43577 / num(ma_43569)); double db5_43579 = (J4_43577 / num(mb_43570));
(void)({ const Value t80967 = a2_43558; const Value t80969 = get(t80967, NM(188), SITE(50398)); const double t80970 = (num(t80969) - (d_43576 * da_43578)); set(t80967, NM(188), Value(t80970), SITE(50399)); t80970; });
(void)({ const Value t80971 = b_43559; const Value t80973 = get(t80971, NM(188), SITE(50400)); const Value t80974 = add(t80973, Value((d_43576 * db5_43579))); set(t80971, NM(188), t80974, SITE(50401)); t80974; });
if (({ Value t80975 = u_43574; less(t80975, Value(G.FREE2_5340), 3); })) {
{
bool p_43582 = f5344(a2_43558, b_43559, u_43574, damage_43567); bool q2_43583 = f5344(b_43559, a2_43558, u_43574, damage_43567);
(void)(fresh5_43575 = (truthy(get(a2_43558, NM(1023), SITE(50403))) ? p_43582 : (truthy(get(b_43559, NM(1023), SITE(50402))) ? q2_43583 : (p_43582 || q2_43583))));
}
}
double t_43580 = (0.12 * ({ Value t80976 = get(b_43559, NM(808), SITE(50404)); (num(t80976) - num(get(a2_43558, NM(808), SITE(50405)))); })); double off3_43581 = ({ Value t80978 = ({ const Value t80977[] = {Value((dy_43561 / num(hw_43565))), Value((-1.0)), Value(1.0)}; call(G.clamp36_5328, undefined, t80977, uint32_t(3)); }); (num(t80978) * Jmin(1.2, (num(u_43574) * 0.05))); });
(void)({ const Value t80979 = a2_43558; const Value t80981 = get(t80979, NM(808), SITE(50406)); const Value t80982 = add(t80981, Value(({ double t80983 = ((t_43580 - off3_43581) * num(mb_43570)); (t80983 / num(add(ma_43569, mb_43570))); }))); set(t80979, NM(808), t80982, SITE(50407)); t80982; });
(void)({ const Value t80984 = b_43559; const Value t80986 = get(t80984, NM(808), SITE(50408)); const Value t80987 = add(t80986, Value(({ double t80988 = ((off3_43581 - t_43580) * num(ma_43569)); (t80988 / num(add(ma_43569, mb_43570))); }))); set(t80984, NM(808), t80987, SITE(50409)); t80987; });
}
}
}
} else {
{
double d_43584 = ((dy_43561 >= 0.0) ? 1.0 : (-1.0));
(void)(u_43574 = Value((({ Value t80989 = get(a2_43558, NM(808), SITE(50410)); (num(t80989) - num(get(b_43559, NM(808), SITE(50411)))); }) * d_43584)));
if (less(u_43574, Value(0.0), 1)) {
{
double J4_43587 = (({ double t80990 = (1.0 + (less(u_43574, Value(0.6), 1) ? 0.22 : 0.0)); (t80990 * num(u_43574)); }) * mu_43571); double da_43588 = (J4_43587 / num(ma_43569)); double db5_43589 = (J4_43587 / num(mb_43570));
(void)({ const Value t80991 = a2_43558; const Value t80993 = get(t80991, NM(808), SITE(50412)); const double t80994 = (num(t80993) - (d_43584 * da_43588)); set(t80991, NM(808), Value(t80994), SITE(50413)); t80994; });
(void)({ const Value t80995 = b_43559; const Value t80997 = get(t80995, NM(808), SITE(50414)); const Value t80998 = add(t80997, Value((d_43584 * db5_43589))); set(t80995, NM(808), t80998, SITE(50415)); t80998; });
if (({ Value t80999 = u_43574; less(t80999, Value(G.FREE2_5340), 3); })) {
{
bool p_43590 = f5344(a2_43558, b_43559, u_43574, damage_43567); bool q2_43591 = f5344(b_43559, a2_43558, u_43574, damage_43567);
(void)(fresh5_43575 = (truthy(get(a2_43558, NM(1023), SITE(50417))) ? p_43590 : (truthy(get(b_43559, NM(1023), SITE(50416))) ? q2_43591 : (p_43590 || q2_43591))));
}
}
}
}
double r_43585 = ({ Value t81000 = get(a2_43558, NM(188), SITE(50418)); (num(t81000) - num(get(b_43559, NM(188), SITE(50419)))); }); double f3_43586 = (Jsign(r_43585) * Jmin((std::fabs(r_43585) * mu_43571), (({ double t81002 = G.RUB_5329; (t81002 * ({ double t81001 = Jmax(0.0, num(u_43574)); (t81001 + ((9.81 * 0.25) * num(dt_43566))); })); }) * mu_43571)));
(void)({ const Value t81003 = a2_43558; const Value t81005 = get(t81003, NM(188), SITE(50420)); const double t81006 = (num(t81005) - (f3_43586 / num(ma_43569))); set(t81003, NM(188), Value(t81006), SITE(50421)); t81006; });
(void)({ const Value t81007 = b_43559; const Value t81009 = get(t81007, NM(188), SITE(50422)); const Value t81010 = add(t81009, Value((f3_43586 / num(mb_43570)))); set(t81007, NM(188), t81010, SITE(50423)); t81010; });
if (truthy(({ const Value t81011 = damage_43567; !truthy(t81011) ? t81011 : Value((std::fabs(r_43585) > G.FREE2_5340)); }))) {
{
double x_43592 = (((num(damage_43567) * Jmin(8.0, std::fabs(r_43585))) * 0.12) * num(dt_43566));
(void)f5348(a2_43558, b_43559, x_43592);
(void)f5348(b_43559, a2_43558, x_43592);
}
}
}
}
if (truthy(({ const bool t81012 = (first4_43573 || fresh5_43575); !t81012 ? Value(t81012) : hit3_43568; }))) {
(void)({ const Value t81013[] = {a2_43558, b_43559, Value(Jmax(0.0, num(u_43574))), Value(!S37_43572), Value(fresh5_43575)}; call(hit3_43568, undefined, t81013, uint32_t(5)); });
}
(void)f5349(a2_43558, b_43559, ds_43560, dy_43561, ox_43562, oy_43563, hs_43564, hw_43565, Value(S37_43572));
return undefined;
}
// timeOf 163680
double f5354(Value i_43669, Value course2_43670, Value kg_43671, Value power2_43672) { Globals& G = *now_; if (missing(kg_43671)) kg_43671 = Value(0.0); if (missing(power2_43672)) power2_43672 = Value(1.0); 
Value q2_43673 = f5352(i_43669);
if (!truthy(q2_43673)) {
return INFINITY;
}
Value m3_43674 = ({ const Value t81133[] = {i_43669, kg_43671}; construct(G.Motor_5355, t81133, uint32_t(2)); });
(void)({ const Value t81134 = power2_43672; set(m3_43674, NM(2048), t81134, SITE(50522)); t81134; });
Value P15_43675 = (truthy(({ const Value t81137 = G.PLAN2_5357; !truthy(t81137) ? t81137 : Value(({ Value t81136 = lengthOf(G.PLAN2_5357, SITE(50525)); less(t81136, get(course2_43670, NM(146), SITE(50526)), 1); })); })) ? G.PLAN2_5357 : (G.PLAN2_5357 = ({ const Value t81135[] = {add(get(course2_43670, NM(146), SITE(50523)), Value(1.0))}; construct(global(NM(549), SITE(50524)), t81135, uint32_t(1)); })));
(void)({ Value t81138 = get(m3_43674, NM(1978), SITE(50527)); f5353(q2_43673, course2_43670, Value(0.98), Value(0.9), t81138, get(course2_43670, NM(1987), SITE(50528)), P15_43675); });
double s2_43676 = 0.0; double t_43677 = 0.0;
while ((({ double t81139 = s2_43676; less(Value(t81139), get(course2_43670, NM(59), SITE(50529)), 0); }) && (t_43677 < 3600.0))) {
{
double k_43678 = ({ Value t81142 = get(course2_43670, NM(146), SITE(50530)); Jmin(num(t81142), double(i32(({ double t81141 = ({ double t81140 = s2_43676; (t81140 + (num(get(m3_43674, NM(188), SITE(50531))) * 0.1)); }); (t81141 / num(get(course2_43670, NM(441), SITE(50532)))); })) | i32(0.0))); }); Value lim9_43679 = element(P15_43675, k_43678); double over24_43680 = (num(get(m3_43674, NM(188), SITE(50533))) - num(lim9_43679)); Value v_43681 = get(m3_43674, NM(188), SITE(50534));
(void)({ const Value t81143 = m3_43674; ({ const Value t81144[] = {Value(G.DT_5356), Value(((over24_43680 > (-0.1)) ? 0.0 : 1.0)), ((over24_43680 > 0.2) ? ({ const Value t81145[] = {Value((over24_43680 * 0.6))}; call(G.clamp37_5345, undefined, t81145, uint32_t(1)); }) : Value(0.0)), ({ Value t81148 = get(course2_43670, NM(434), SITE(50535)); element(t81148, ({ Value t81147 = get(course2_43670, NM(146), SITE(50536)); Jmin(num(t81147), double(i32(({ double t81146 = s2_43676; (t81146 / num(get(course2_43670, NM(441), SITE(50537)))); })) | i32(0.0))); })); }), ({ Value t81151 = get(course2_43670, NM(531), SITE(50538)); element(t81151, ({ Value t81150 = get(course2_43670, NM(146), SITE(50539)); Jmin(num(t81150), double(i32(({ double t81149 = s2_43676; (t81149 / num(get(course2_43670, NM(441), SITE(50540)))); })) | i32(0.0))); })); }), Value(0.0), get(course2_43670, NM(1987), SITE(50541))}; invoke(t81143, NM(1976), SITE(50542), t81144, uint32_t(7)); }); });
(void)(s2_43676 = ({ double t81153 = s2_43676; (t81153 + ({ double t81152 = (num(add(v_43681, get(m3_43674, NM(188), SITE(50543)))) / 2.0); (t81152 * G.DT_5356); })); }));
(void)(t_43677 = ({ double t81154 = t_43677; (t81154 + G.DT_5356); }));
}
}
return ({ double t81157 = t_43677; (t81157 - ({ double t81156 = ({ double t81155 = s2_43676; (t81155 - num(get(course2_43670, NM(59), SITE(50544)))); }); (t81156 / Jmax(1.0, num(get(m3_43674, NM(188), SITE(50545))))); })); });
}
// function 165104
Value w5410(const Call& c) { (void)c;     Value n3_43967 = c[0]; Value x2_43968 = c[1]; 
return add(n3_43967, get(x2_43968, NM(2132), SITE(51198)));
}
// rumour 164756
Value w5440(const Call& c) { Globals& G = *now_; (void)c;   const Value free4_43779 = c.fn->held_()[0]; Box* own9_43754 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_43750 = c.fn->held_()[2]; const Value evening3_43749 = c.fn->held_()[3]; Box* note2_43746 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* the2_43765 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value s2_44035 = c[0]; Value id_44036 = c[1]; 
(void)({ const Value t81814[] = {s2_44035}; call(free4_43779, undefined, t81814, uint32_t(1)); });
Value c2_44037 = ({ const Value t81815[] = {s2_44035, id_44036}; call(own9_43754->v, undefined, t81815, uint32_t(2)); }); Value k_44038 = ({ const Value t81820 = c2_44037; !truthy(t81820) ? t81820 : ({ const Value t81818 = ({ const Value t81816 = global(NM(51), SITE(51326)); ({ const Value t81817[] = {G.KITS_126}; invoke(t81816, NM(479), SITE(51327), t81817, uint32_t(1)); }); }); ({ const Value t81819[] = {Value(function(w5441, "", 1, {c2_44037, s2_44035}, 2))}; invoke(t81818, NM(381), SITE(51328), t81819, uint32_t(1)); }); }); });
(void)({ const Value t81821[] = {k_44038, TX(3148)}; call(need3_43750, undefined, t81821, uint32_t(2)); });
(void)({ const Value t81822[] = {s2_44035}; call(evening3_43749, undefined, t81822, uint32_t(1)); });
(void)f5416(s2_44035, k_44038, MISSING);
(void)({ const Value t81823[] = {s2_44035, glue({TX(3149), ({ const Value t81824[] = {get(c2_44037, NM(141), SITE(51329))}; call(the2_43765->v, undefined, t81824, uint32_t(1)); }), TX(3001), element(get(get(element(G.KITS_126, k_44038), NM(2074), SITE(51330)), NM(388), SITE(51331)), 1.0)})}; call(note2_43746->v, undefined, t81823, uint32_t(2)); });
return undefined;
}
// price 165119
Value w5485(const Call& c) { Globals& G = *now_; (void)c;     Value s2_44146 = c[0]; 
return Value((equal(({ Value t82175; t82175 = ({ const Value t82176 = get(s2_44146, NM(603), SITE(51636)); if (t82176.none()) goto L82174; get(t82176, NM(164), SITE(51637)); }); L82174: t82175; }), TX(3007)) ? (-num(get(({ Value t82173 = G.DOOMED_127; element(t82173, get(get(get(s2_44146, NM(2102), SITE(51632)), NM(2105), SITE(51633)), NM(164), SITE(51634))); }), NM(517), SITE(51635)))) : 0.0));
}
// terms 166327
Value f5539(Value s2_44354, Value c2_44355, Value q2_44356, Value round53_44311, Value speedOf_44324, Value D10_44301, Value wrecks_44328, Value worth3_44312) { Globals& G = *now_; if (missing(q2_44356)) q2_44356 = get(get(s2_44354, NM(2016), SITE(51983)), NM(586), SITE(51984)); 
Value g_44357 = ({ Value t82502 = G.GRADES_5433; element(t82502, f5532(c2_44355, speedOf_44324, D10_44301)); }); Value purse_44358 = ({ const Value t82503 = get(g_44357, NM(2193), SITE(51985)); ({ const Value t82504[] = {Value(function(w5540, "", 1, {round53_44311, q2_44356}, 2))}; invoke(t82503, NM(16), SITE(51986), t82504, uint32_t(1)); }); }); Value share9_44359 = f5538(s2_44354, c2_44355, wrecks_44328, round53_44311, worth3_44312);
return made(SHAPE(855), {get(g_44357, NM(2194), SITE(51987)), (truthy(get(q2_44356, NM(2195), SITE(51988))) ? listed({({ const Value t82505[] = {Value((num(element(purse_44358, 0.0)) * 0.75))}; call(round53_44311, undefined, t82505, uint32_t(1)); }), ({ const Value t82506[] = {Value((num(element(purse_44358, 0.0)) * 0.15))}; call(round53_44311, undefined, t82506, uint32_t(1)); })}) : purse_44358), share9_44359, ({ Value t82507 = add(get(g_44357, NM(2194), SITE(51989)), share9_44359); add(t82507, Value(G.TOW2_5442)); })});
}
Value w5539(const Call& c) { (void)c; const Value round53_44311 = c.fn->held_()[0]; const Value speedOf_44324 = c.fn->held_()[1]; const Value D10_44301 = c.fn->held_()[2]; const Value wrecks_44328 = c.fn->held_()[3]; const Value worth3_44312 = c.fn->held_()[4]; return Value(f5539(c[0], c[1], c[2], round53_44311, speedOf_44324, D10_44301, wrecks_44328, worth3_44312)); }
// rivalFor 166331
Value f5541(Value s2_44361, Value c2_44362, Value q2_44363, Value speedOf_44324, Value RIVALS2_44303, Value stamp3_44304, Value D10_44301, Value CARS7_44302) { Globals& G = *now_; 
if (!truthy(get(q2_44363, NM(123), SITE(51992)))) {
return TX(2);
}
Value v_44364 = f5531(c2_44362, D10_44301); Value l_44365 = ({ const Value t82513 = ({ const Value t82511 = global(NM(51), SITE(51993)); ({ const Value t82512[] = {RIVALS2_44303}; invoke(t82511, NM(479), SITE(51994), t82512, uint32_t(1)); }); }); ({ const Value t82514[] = {Value(function(w5542, "", 1, {s2_44361, stamp3_44304, RIVALS2_44303, c2_44362, v_44364, CARS7_44302}, 2))}; invoke(t82513, NM(53), SITE(51995), t82514, uint32_t(1)); }); });
return (truthy(lengthOf(l_44365, SITE(51999))) ? element(l_44365, std::floor(({ Value t82517 = ({ const Value t82515[] = {({ const Value t82516 = get(s2_44361, NM(137), SITE(51996)); truthy(t82516) ? t82516 : Value(1.0); }), get(q2_44363, NM(4), SITE(51997)), Value(4150.0), Value(3.0)}; call(G.hash_264, undefined, t82515, uint32_t(4)); }); (num(t82517) * num(lengthOf(l_44365, SITE(51998)))); }))) : TX(2));
}
// function 166624
Value w5579(const Call& c) { (void)c;     Value c2_44489 = c[0]; 
return listed({get(c2_44489, NM(141), SITE(52428)), made(SHAPE(873), {get(get(c2_44489, NM(1230), SITE(52429)), NM(65), SITE(52430)), ({ const Value t82958 = get(c2_44489, NM(1431), SITE(52431)); ({ const Value t82959[] = {Value(function(w5580, "", 1, {}, 2))}; invoke(t82958, NM(16), SITE(52432), t82959, uint32_t(1)); }); }), ({ const Value t82960 = get(c2_44489, NM(1431), SITE(52433)); ({ const Value t82961[] = {Value(function(w5581, "", 1, {}, 2))}; invoke(t82960, NM(16), SITE(52434), t82961, uint32_t(1)); }); }), get(get(c2_44489, NM(1230), SITE(52435)), NM(2047), SITE(52436)), ({ const Value t82962 = get(c2_44489, NM(1431), SITE(52437)); ({ const Value t82963[] = {Value(function(w5582, "", 1, {}, 2))}; invoke(t82962, NM(16), SITE(52438), t82963, uint32_t(1)); }); }), get(c2_44489, NM(1151), SITE(52439)), get(get(c2_44489, NM(1230), SITE(52440)), NM(560), SITE(52441)), Value(!!truthy(get(get(c2_44489, NM(1230), SITE(52442)), NM(2226), SITE(52443))))})});
}
// function 166624
Value w5582(const Call& c) { (void)c;     Value d_44492 = c[0]; 
return ({ const Value t82964 = get(d_44492, NM(1394), SITE(52446)); truthy(t82964) ? t82964 : Value(0.3); });
}
// function 166635
Value w5583(const Call& c) { (void)c;     Value y_44504 = c[0]; 
return get(y_44504, NM(710), SITE(52447));
}
// ladderWithout 166998
Value f5608(Value s2_44616, Value cls_44617) { Globals& G = *now_; 
Value l_44618 = ({ const Value t83279[] = {s2_44616, f5602(s2_44616, cls_44617)}; call(G.shuffle_5460, undefined, t83279, uint32_t(2)); }); double n3_44619 = 0.0;
Value got_44620 = Value(object());
(void)({ const Value t83280 = l_44618; ({ const Value t83281[] = {Value(function(w5609, "", 1, {got_44620}, 2))}; invoke(t83280, NM(21), SITE(52687), t83281, uint32_t(1)); }); });
while (less(lengthOf(l_44618, SITE(52688)), Value(1.0), 1)) {
{
Value next3_44622 = Value(array());
{ double k_44623 = 0.0;
for (; ({ double t83283 = k_44623; less(Value(t83283), lengthOf(l_44618, SITE(52689)), 0); }); (void)(k_44623 = (k_44623 + 2.0))) {
{
Value w_44624 = (truthy(({ Value t83288 = l_44618; element(t83288, (k_44623 + 1.0)); })) ? ({ const Value t83284[] = {s2_44616, ({ Value t83285 = l_44618; element(t83285, k_44623); }), ({ Value t83286 = l_44618; element(t83286, (k_44623 + 1.0)); }), Value(true)}; call(G.beats_5573, undefined, t83284, uint32_t(4)); }) : ({ Value t83287 = l_44618; element(t83287, k_44623); }));
(void)({ const Value t83289 = got_44620; const Value t83290 = w_44624; const Value t83291 = element(t83289, t83290); const Value t83292 = add(t83291, Value(10.0)); put(t83289, t83290, t83292); t83292; });
(void)({ const Value t83293 = next3_44622; ({ const Value t83294[] = {w_44624}; invoke(t83293, NM(2), SITE(52690), t83294, uint32_t(1)); }); });
if (equal(lengthOf(l_44618, SITE(52691)), Value(2.0))) {
{
(void)({ const Value t83295 = got_44620; const Value t83296 = w_44624; const Value t83297 = element(t83295, t83296); const Value t83298 = add(t83297, Value(5.0)); put(t83295, t83296, t83298); t83298; });
(void)({ const Value t83299 = got_44620; const Value t83300 = (equal(w_44624, ({ Value t83305 = l_44618; element(t83305, k_44623); })) ? ({ Value t83303 = l_44618; element(t83303, (k_44623 + 1.0)); }) : ({ Value t83304 = l_44618; element(t83304, k_44623); })); const Value t83301 = element(t83299, t83300); const Value t83302 = add(t83301, Value(2.0)); put(t83299, t83300, t83302); t83302; });
}
}
}
} }
(void)(l_44618 = next3_44622);
(n3_44619 = (n3_44619 + 1.0));
}
}
for (Keys t83306(got_44620); t83306.next();) { Value id_44625 = t83306.now();
(void)({ const Value t83307[] = {s2_44616, cls_44617, id_44625, element(got_44620, id_44625)}; call(G.score_5574, undefined, t83307, uint32_t(4)); });
}
return element(l_44618, 0.0);
}
// function 167103
Value w5615(const Call& c) { (void)c;   const Value i2_44641 = c.fn->held_()[0];  Value c2_44642 = c[0]; 
return Value(equal(get(c2_44642, NM(141), SITE(52731)), i2_44641));
}
// function 167280
Value w5640(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_44717 = c.fn->held_()[0]; const Value i_44718 = c.fn->held_()[1];  Value m3_44726 = c[0]; Value x_44727 = c[1]; 
return add(m3_44726, Value((truthy(({ const bool t83722 = less(get(({ Value t83720 = G.FAULTS_5485; element(t83720, get(x_44727, NM(202), SITE(53050))); }), NM(564), SITE(53051)), Value(0.05), 1); !t83722 ? Value(t83722) : ({ const Value t83721[] = {s2_44717, Value(0.6)}; call(G.hit_5459, undefined, t83721, uint32_t(2)); }); })) ? (({ Value t83719 = get(({ Value t83714 = G.FAULTS_5485; element(t83714, get(x_44727, NM(202), SITE(53046))); }), NM(564), SITE(53047)); (num(t83719) * num(({ const Value t83718 = ({ Value t83717 = ({ const Value t83715[] = {i_44718}; call(G.baseOf2_5536, undefined, t83715, uint32_t(1)); }); element(t83717, get(({ Value t83716 = G.FAULTS_5485; element(t83716, get(x_44727, NM(202), SITE(53048))); }), NM(1895), SITE(53049))); }); truthy(t83718) ? t83718 : Value(0.0); }))); }) * 0.5) : 0.0)));
}
// drawThem 168721
Value f5719(Value s2_44982, Value e_44983, Value vsYou_44984) { Globals& G = *now_; if (missing(vsYou_44984)) vsYou_44984 = Value(true); 
Value id_44985 = (truthy(vsYou_44984) ? get(e_44983, NM(2296), SITE(53885)) : get(e_44983, NM(2296), SITE(53886)));
if (truthy(get(e_44983, NM(2023), SITE(53887)))) {
{
double b_44989 = ({ Value t84617 = ({ Value t84615 = get(({ Value t84614 = G.T5_5468; element(t84614, get(e_44983, NM(2023), SITE(53888))); }), NM(1989), SITE(53889)); element(t84615, get(e_44983, NM(1431), SITE(53890))); }); (num(t84617) * num(({ const Value t84616[] = {s2_44982, e_44983, get(e_44983, NM(2023), SITE(53891)), get(e_44983, NM(1431), SITE(53892))}; call(G.flatK_5558, undefined, t84616, uint32_t(4)); }))); });
return made(SHAPE(918), {get(e_44983, NM(2023), SITE(53893)), ({ const Value t84618[] = {Value(Jmax(0.02, (0.12 + (0.04 * num(({ const Value t84619[] = {s2_44982}; call(G.bell4_5456, undefined, t84619, uint32_t(1)); }))))))}; call(G.r3_5450, undefined, t84618, uint32_t(1)); }), ({ const Value t84620[] = {Value((b_44989 * (1.01 + (0.012 * num(({ const Value t84621[] = {s2_44982}; call(G.bell4_5456, undefined, t84621, uint32_t(1)); }))))))}; call(G.r3_5450, undefined, t84620, uint32_t(1)); }), null});
}
}
Value f3_44986 = ({ const Value t84622[] = {e_44983, id_44985}; call(G.fieldOf_5677, undefined, t84622, uint32_t(2)); }); Value p_44987 = ({ const Value t84623[] = {s2_44982, id_44985}; call(G.person5_5571, undefined, t84623, uint32_t(2)); }); Value r_44988 = ({ const Value t84624[] = {s2_44982, id_44985, get(e_44983, NM(1431), SITE(53894)), made(SHAPE(919), {({ const Value t84625 = get(e_44983, NM(2253), SITE(53895)); !truthy(t84625) ? t84625 : Value(!truthy(get(e_44983, NM(581), SITE(53896)))); }), vsYou_44984, Value((truthy(f3_44986) ? ({ double t84636 = ({ double t84630 = ({ Value t84628 = ({ Value t84627 = get(({ Value t84626 = G.T5_5468; element(t84626, get(f3_44986, NM(141), SITE(53897))); }), NM(1989), SITE(53898)); element(t84627, get(e_44983, NM(1431), SITE(53899))); }); (num(t84628) * num(get(f3_44986, NM(164), SITE(53900)))); }); (t84630 * num(({ const Value t84629[] = {s2_44982, e_44983, get(f3_44986, NM(141), SITE(53901)), get(e_44983, NM(1431), SITE(53902))}; call(G.flatK_5558, undefined, t84629, uint32_t(4)); }))); }); (t84636 / ({ double t84635 = ({ Value t84633 = ({ Value t84632 = get(({ Value t84631 = G.T5_5468; element(t84631, get(p_44987, NM(141), SITE(53903))); }), NM(1989), SITE(53904)); element(t84632, get(e_44983, NM(1431), SITE(53905))); }); (num(t84633) * num(get(p_44987, NM(742), SITE(53906)))); }); (t84635 * num(({ const Value t84634[] = {s2_44982, e_44983, get(p_44987, NM(141), SITE(53907)), get(e_44983, NM(1431), SITE(53908))}; call(G.flatK_5558, undefined, t84634, uint32_t(4)); }))); })); }) : (truthy(get(e_44983, NM(266), SITE(53914))) ? (1.0 + ({ Value t84640 = ({ const Value t84637 = get(get(e_44983, NM(266), SITE(53909)), NM(409), SITE(53910)); truthy(t84637) ? t84637 : Value(0.0); }); (num(t84640) / num(({ Value t84639 = get(({ Value t84638 = G.T5_5468; element(t84638, get(p_44987, NM(141), SITE(53911))); }), NM(1989), SITE(53912)); element(t84639, get(e_44983, NM(1431), SITE(53913))); }))); })) : 1.0)))})}; call(G.theirRun_7904, undefined, t84624, uint32_t(4)); });
if (equal(get(e_44983, NM(57), SITE(53915)), TX(3544))) {
{
(void)({ const Value t84643 = ({ const Value t84641[] = {(less(get(r_44988, NM(1578), SITE(53919)), Value(0.0), 0) ? get(r_44988, NM(1578), SITE(53916)) : Value(({ Value t84642 = get(r_44988, NM(1578), SITE(53917)); (num(t84642) * num(get(e_44983, NM(1545), SITE(53918)))); })))}; call(G.r3_5450, undefined, t84641, uint32_t(1)); }); set(r_44988, NM(1578), t84643, SITE(53920)); t84643; });
}
}
if (((equal(get(e_44983, NM(57), SITE(53921)), TX(884)) && ({ Value t84645 = get(get(s2_44982, NM(2102), SITE(53922)), NM(2307), SITE(53923)); equal(t84645, ({ const Value t84644[] = {s2_44982}; call(G.stamp2_5566, undefined, t84644, uint32_t(1)); })); })) && equal(id_44985, TX(3606)))) {
(void)({ const bool t84646 = true; set(e_44983, NM(945), Value(t84646), SITE(53924)); t84646; });
}
return ({ Obj* t84647 = object(2); copyInto(t84647, r_44988); t84647->put(NM(141), (truthy(f3_44986) ? get(f3_44986, NM(141), SITE(53925)) : get(p_44987, NM(141), SITE(53926)))); Value{t84647}; });
}
// car3 169457
Value f5783(Value c2_45239) { Globals& G = *now_; 
if ((!truthy(c2_45239) || !truthy(({ Value t85878 = G.CARS6_5463; element(t85878, get(c2_45239, NM(141), SITE(55240))); })))) {
return undefined;
}
Value w_45240 = ({ const Value t85879[] = {Value((1.0 - (num(({ Value t85881 = ({ Value t85880 = get(c2_45239, NM(1968), SITE(55241)); add(t85880, get(c2_45239, NM(1975), SITE(55242))); }); add(t85881, get(c2_45239, NM(6), SITE(55243))); })) / 300.0))), Value(0.0), Value(1.0)}; call(G.clamp39_5448, undefined, t85879, uint32_t(3)); });
(void)({ const Value t85883 = c2_45239; Value t85882 = get(t85883, NM(2108), SITE(55244)); if (t85882.none()) { t85882 = Value((Jround((({ double t85888 = ({ Value t85886 = ({ const Value t85885 = ({ Value t85884 = G.ODO_5537; element(t85884, get(c2_45239, NM(141), SITE(55246))); }); truthy(t85885) ? t85885 : Value(0.0); }); (num(t85886) * (0.65 + (0.7 * num(w_45240)))); }); (t85888 * (0.9 + (0.02 * ({ const double t85887 = Jmod((num(get(c2_45239, NM(50), SITE(55247))) * 7.0), 10.0); truthy(t85887) ? t85887 : 0.0; })))); }) / 100.0)) * 100.0)); set(t85883, NM(2108), t85882, SITE(55245)); } t85882; });
(void)({ const Value t85890 = c2_45239; Value t85889 = get(t85890, NM(1269), SITE(55248)); if (t85889.none()) { t85889 = get(c2_45239, NM(2108), SITE(55250)); set(t85890, NM(1269), t85889, SITE(55249)); } t85889; });
(void)({ const Value t85892 = c2_45239; Value t85891 = get(t85892, NM(2145), SITE(55251)); if (t85891.none()) { t85891 = Value(Jround(Jmin(45.0, (num(({ const Value t85893 = get(c2_45239, NM(636), SITE(55253)); truthy(t85893) ? t85893 : Value(0.0); })) * 0.5)))); set(t85892, NM(2145), t85891, SITE(55252)); } t85891; });
return undefined;
}
Value w5783(const Call& c) { (void)c;  return Value(f5783(c[0])); }
// function 170413
Value w5839(const Call& c) { (void)c;   const Value d_45411 = c.fn->held_()[0];  Value q2_45420 = c[0]; 
return Value((num(q2_45420) * (0.2 + (0.8 * num(d_45411)))));
}
// function 170630
Value w5873(const Call& c) { Globals& G = *now_; (void)c;     Value p2_45553 = c[0]; 
return ({ const Value t86715[] = {p2_45553}; call(G.extinguisher_1930, undefined, t86715, uint32_t(1)); });
}
// function 172413
Value w6024(const Call& c) { (void)c;     Value p2_46066 = c[0]; 
return ({ const Value t87869 = p2_46066; ({ const Value t87870[] = {Value(0.19), Value(0.79), Value(function(w6025, "", 1, {}, 2))}; invoke(t87869, NM(419), SITE(56544), t87870, uint32_t(3)); }); });
}
// at 172439
Value w6032(const Call& c) { Globals& G = *now_; (void)c;   const double y02_46079 = num(c.fn->held_()[0]); const double y12_46080 = num(c.fn->held_()[1]); const Value mx_46081 = c.fn->held_()[2]; const double dir_46082 = num(c.fn->held_()[3]); const Value X_46078 = c.fn->held_()[4]; const double up6_46077 = num(c.fn->held_()[5]); const Value G21_46076 = c.fn->held_()[6]; const bool clu_46083 = truthy(c.fn->held_()[7]);  Value t_46084 = c[0]; 
double down5_46085 = ({ Value t87896 = ({ const Value t87892[] = {t_46084, Value(0.8), Value(1.8)}; call(G.S17_5801, undefined, t87892, uint32_t(3)); }); (num(t87896) * ({ double t87895 = (1.0 - (0.5 * num(({ const Value t87893[] = {t_46084, Value(3.48), Value(3.8)}; call(G.S17_5801, undefined, t87893, uint32_t(3)); })))); (t87895 - (0.5 * num(({ const Value t87894[] = {t_46084, Value(3.9), Value(4.22)}; call(G.S17_5801, undefined, t87894, uint32_t(3)); })))); })); }); Value y_46086 = ({ const Value t87897[] = {Value(y02_46079), Value(y12_46080), Value(down5_46085)}; call(G.mix22_5797, undefined, t87897, uint32_t(3)); }); Value show4_46087 = ({ const Value t87898[] = {t_46084, Value(1.85), Value(3.4)}; call(G.on4_5802, undefined, t87898, uint32_t(3)); }); double nose2_46088 = ({ Value t87901 = ({ const Value t87899[] = {t_46084, Value(2.2), Value(2.5)}; call(G.S17_5801, undefined, t87899, uint32_t(3)); }); (num(t87901) * (1.0 - num(({ const Value t87900[] = {t_46084, Value(2.85), Value(3.1)}; call(G.S17_5801, undefined, t87900, uint32_t(3)); })))); }); bool fresh5_46089 = less(t_46084, Value(2.95), 1); Value m3_46090 = ({ Value t87902 = listed({listed({Value(0.0), mx_46081, TX(373), made(SHAPE(169), {TX(4206)})}), listed({Value(0.85), mx_46081, TX(4356)}), listed({Value(1.85), mx_46081, TX(70)}), listed({Value(3.4), mx_46081, TX(4356)}), listed({Value(4.25), mx_46081, TX(373), made(SHAPE(169), {TX(4206)})})}); f5930(t_46084, TX(3122), t87902, made(SHAPE(260), {Value(dir_46082)})); }); Value hx7_46091 = add(mx_46081, Value((dir_46082 * num(({ const Value t87903[] = {Value(0.38), Value(0.2), Value(nose2_46088)}; call(G.mix22_5797, undefined, t87903, uint32_t(3)); }))))); Value hy2_46092 = ({ const Value t87904[] = {Value(1.36), Value(1.6), Value(nose2_46088)}; call(G.mix22_5797, undefined, t87904, uint32_t(3)); });
if ((less(t_46084, Value(0.85), 0) || less(t_46084, Value(4.25), 1))) {
(void)({ double t87906 = (num(X_46078) - (dir_46082 * 0.22)); f5931(m3_46090, Value(t87906), Value((Jmin((y02_46079 + 0.06), 1.9) + (0.035 * num(({ const Value t87905[] = {t_46084, Value((less(t_46084, Value(1.0), 0) ? 0.02 : 4.27))}; call(G.swing2_5773, undefined, t87905, uint32_t(2)); }))))), undefined); });
} else {
if (truthy(show4_46087)) {
{
(void)({ double t87907 = (num(hy2_46092) - 0.03); f5931(m3_46090, hx7_46091, Value(t87907), made(SHAPE(981), {Value(1.0)})); });
(void)({ const double t87908 = (0.1 + (0.25 * nose2_46088)); set(get(m3_46090, NM(832), SITE(56560)), NM(807), Value(t87908), SITE(56561)); t87908; });
(void)({ const double t87909 = (0.06 * nose2_46088); set(get(m3_46090, NM(832), SITE(56562)), NM(605), Value(t87909), SITE(56563)); t87909; });
}
} else {
(void)({ double t87910 = (num(X_46078) - (dir_46082 * 0.34)); Value t87911 = add(y_46086, Value(0.14)); f5931(m3_46090, Value(t87910), t87911, made(SHAPE(981), {Value(1.0)})); });
}
}
return made(SHAPE(991), {made(SHAPE(323), {Value(up6_46077)}), Value(up6_46077), listed({m3_46090}), listed({Value(function(w6033, "", 1, {X_46078, y_46086, G21_46076, Value(down5_46085), show4_46087, hx7_46091, Value(dir_46082), hy2_46092, Value(clu_46083), Value(fresh5_46089), Value(nose2_46088), t_46084}, 2))})});
}
// function 174006
Value w6156(const Call& c) { (void)c;     Value p2_46476 = c[0]; 
(void)({ const Value t89232 = p2_46476; ({ const Value t89233[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.09), TX(4600)}; invoke(t89232, NM(158), SITE(57263), t89233, uint32_t(5)); }); });
(void)({ const Value t89234 = p2_46476; ({ const Value t89235[] = {TX(4601), Value(0.08), Value(0.055), Value(0.034), TX(4342)}; invoke(t89234, NM(153), SITE(57264), t89235, uint32_t(5)); }); });
(void)({ const Value t89236 = p2_46476; ({ const Value t89237[] = {TX(4602), Value(0.08), Value(0.03), Value(0.014), TX(4515)}; invoke(t89236, NM(153), SITE(57265), t89237, uint32_t(5)); }); });
(void)({ const Value t89238 = p2_46476; ({ const Value t89239[] = {TX(4603), Value(0.08), Value(0.01), Value(0.014), TX(4515)}; invoke(t89238, NM(153), SITE(57266), t89239, uint32_t(5)); }); });
return undefined;
}
// fx 175005
Value w6239(const Call& c) { Globals& G = *now_; (void)c;   const Value t_46727 = c.fn->held_()[0]; const bool v_46718 = truthy(c.fn->held_()[1]); const Value G21_46717 = c.fn->held_()[2]; const Value d_46715 = c.fn->held_()[3]; const double dx_46728 = num(c.fn->held_()[4]); const double dead2_46720 = num(c.fn->held_()[5]);  Value x__46733 = c[0]; Value V5_46734 = c[1]; 
if ((less(t_46727, Value(4.5), 0) || !v_46718)) {
(void)({ const Value t89850[] = {x__46733, V5_46734, G21_46717, get(d_46715, NM(141), SITE(57599)), t_46727, Value(dx_46728), (v_46718 ? listed({Value(206.0), Value(210.0), Value(222.0)}) : listed({Value(120.0), Value(122.0), Value(122.0)})), Value((v_46718 ? (0.7 * (1.0 - num(({ const Value t89851[] = {t_46727, Value(2.5), Value(4.5)}; call(G.S19_5938, undefined, t89851, uint32_t(3)); })))) : 0.5))}; call(G.hazyAt_5970, undefined, t89850, uint32_t(8)); });
}
if (truthy(({ const bool t89853 = !v_46718; !t89853 ? Value(t89853) : ({ const Value t89852[] = {t_46727, Value((dead2_46720 + 0.5)), Value(4.0)}; call(G.on6_5939, undefined, t89852, uint32_t(3)); }); }))) {
(void)({ const Value t89854[] = {x__46733, ({ const Value t89855 = V5_46734; ({ const Value t89856[] = {Value(((num(get(G21_46717, NM(752), SITE(57600))) - 0.3) + dx_46728))}; invoke(t89855, NM(114), SITE(57601), t89856, uint32_t(1)); }); }), Value(({ Value t89857 = get(V5_46734, NM(8), SITE(57602)); (num(t89857) - (0.05 * num(get(V5_46734, NM(164), SITE(57603))))); })), get(V5_46734, NM(164), SITE(57604)), t_46727, Value(14.0), Value(0.8)}; call(G.sparks2_5758, undefined, t89854, uint32_t(7)); });
}
return undefined;
}
// at 175385
Value w6350(const Call& c) { Globals& G = *now_; (void)c;   const Value G21_47071 = c.fn->held_()[0]; const double D10_47076 = num(c.fn->held_()[1]); const double A3_47073 = num(c.fn->held_()[2]); const Value px3_47079 = c.fn->held_()[3]; const Value from3_47070 = c.fn->held_()[4]; const Value way4_47077 = c.fn->held_()[5]; const double B13_47074 = num(c.fn->held_()[6]); const double C7_47075 = num(c.fn->held_()[7]); const Value col_47072 = c.fn->held_()[8]; const Value drip2_47080 = c.fn->held_()[9]; const double dy_47081 = num(c.fn->held_()[10]);  Value t_47083 = c[0]; 
Value sheet10_47084 = Value(function(w6351, "sheet10", 1, {G21_47071, t_47083, Value(D10_47076), Value(A3_47073)}, 2));
if (less(t_47083, Value(A3_47073), 0)) {
{
Value n3_47098 = ({ const Value t90453[] = {Value((num(t_47083) / 0.82))}; call(G.clamp49_5981, undefined, t90453, uint32_t(1)); }); Value m4_47099 = ({ Value t90454 = listed({listed({Value(0.0), px3_47079, TX(4356)})}); f5930(t_47083, TX(3121), t90454, made(SHAPE(260), {Value((-1.0))})); });
(void)({ double t90457 = ({ double t90455 = (num(px3_47079) - 0.5); (t90455 + (0.1 * std::sin((num(t_47083) * 11.0)))); }); double t90458 = ({ double t90456 = (truthy(get(G21_47071, NM(93), SITE(58053))) ? 0.62 : (num(get(G21_47071, NM(471), SITE(58052))) * 0.8)); (t90456 + (0.05 * std::sin((num(t_47083) * 7.0)))); }); f5931(m4_47099, Value(t90457), Value(t90458), made(SHAPE(1069), {Value(1.0), Value(0.12)})); });
return made(SHAPE(1070), {made(SHAPE(1071), {made(SHAPE(1072), {from3_47070, Value(array()), made(SHAPE(1073), {add(Value(0.25), n3_47098), Value(1.0)})})}), made(SHAPE(1074), {null}), listed({sheet10_47084}), listed({m4_47099})});
}
}
if (less(t_47083, Value(D10_47076), 0)) {
{
Value q2_47100 = ({ Obj* t90459 = object(2); copyInto(t90459, ({ const Value t90460 = way4_47077; ({ const Value t90461[] = {t_47083}; invoke(t90460, NM(54), SITE(58054), t90461, uint32_t(1)); }); })); t90459->put(NM(153), t_47083); Value{t90459}; }); Value m4_47101 = f6346(TX(3121), q2_47100, t_47083, 0.0, made(SHAPE(1075), {Value(1.0), TX(4688)})); Value go4_47102 = ({ const Value t90464 = ({ const Value t90462[] = {t_47083, Value((A3_47073 + 0.06)), Value((B13_47074 - 0.02))}; call(G.on7_5984, undefined, t90462, uint32_t(3)); }); truthy(t90464) ? t90464 : ({ const Value t90463[] = {t_47083, Value((C7_47075 + 0.06)), Value((D10_47076 - 0.04))}; call(G.on7_5984, undefined, t90463, uint32_t(3)); }); });
return made(SHAPE(1076), {made(SHAPE(1071), {made(SHAPE(1072), {from3_47070, get(q2_47100, NM(1015), SITE(58055)), made(SHAPE(1073), {Value(2.0), Value(1.0)})})}), made(SHAPE(1077), {Value(true), null}), listed({sheet10_47084}), listed({m4_47101}), listed({({ const Value t90465[] = {m4_47101, Value((num(get(G21_47071, NM(703), SITE(58056))) - 2.4)), Value(0.3), TX(4734)}; call(G.hose_5991, undefined, t90465, uint32_t(4)); })}), (truthy(go4_47102) ? ({ const Value t90466[] = {q2_47100, col_47072, Value(false)}; call(G.mist4_5990, undefined, t90466, uint32_t(3)); }) : null)});
}
}
double u_47085 = (num(t_47083) - D10_47076); Value run9_47086 = ({ const Value t90467[] = {Value(u_47085), Value(0.1), Value(1.0)}; call(G.S20_5983, undefined, t90467, uint32_t(3)); }); Value m3_47087 = ({ Value t90468 = listed({listed({Value(0.0), add(drip2_47080, Value(0.72)), TX(4208), made(SHAPE(169), {TX(1131)})}), listed({Value(0.62), add(drip2_47080, Value(0.72)), TX(1346)})}); f5930(Value(u_47085), TX(3121), t90468, made(SHAPE(1078), {Value((-1.0)), Value(0.0)})); });
if ((u_47085 < 0.55)) {
(void)f5931(m3_47087, add(drip2_47080, Value(0.2)), Value((dy_47081 + 0.12)), undefined);
}
Value deep4_47088 = glue({TX(94), ({ const Value t90470 = ({ const Value t90469[] = {col_47072}; call(G.rgb11_5988, undefined, t90469, uint32_t(1)); }); ({ const Value t90471[] = {Value(function(w6353, "", 1, {}, 2))}; invoke(t90470, NM(16), SITE(58057), t90471, uint32_t(1)); }); }), TX(4735)}); Value lit8_47089 = glue({TX(94), ({ const Value t90473 = ({ const Value t90472[] = {col_47072}; call(G.rgb11_5988, undefined, t90472, uint32_t(1)); }); ({ const Value t90474[] = {Value(function(w6354, "", 1, {}, 2))}; invoke(t90473, NM(16), SITE(58058), t90474, uint32_t(1)); }); }), TX(4736)});
return made(SHAPE(1079), {made(SHAPE(1071), {made(SHAPE(1072), {from3_47070, null, made(SHAPE(1073), {Value(2.0), Value(1.0)})})}), listed({sheet10_47084}), listed({m3_47087}), listed({Value(function(w6355, "", 1, {Value(dy_47081), run9_47086, G21_47071, drip2_47080, deep4_47088, lit8_47089}, 2))})});
}
// function 175458
Value w6365(const Call& c) { (void)c;   const double l_47171 = num(c.fn->held_()[0]); const double W9_47173 = num(c.fn->held_()[1]); const Value high4_47163 = c.fn->held_()[2]; const double r_47172 = num(c.fn->held_()[3]); const Value V5_47158 = c.fn->held_()[4]; const Value G21_47162 = c.fn->held_()[5]; const Value k_47168 = c.fn->held_()[6]; const Value wx_47164 = c.fn->held_()[7];  Value p2_47174 = c[0]; 
(void)({ const Value t90607 = p2_47174; ({ const Value t90608[] = {Value(l_47171), Value(0.42), Value(W9_47173), Value((num(high4_47163) - 0.42)), ({ const Value t90609 = p2_47174; ({ const Value t90610[] = {Value(0.0), Value(0.42), Value(0.0), high4_47163, listed({Value(0.0), TX(1772)}), listed({Value(0.5), TX(1767)}), listed({Value(1.0), TX(516)})}; invoke(t90609, NM(266), SITE(58145), t90610, uint32_t(7)); }); }), Value(0.0)}; invoke(t90607, NM(158), SITE(58146), t90608, uint32_t(6)); }); });
{ double a2_47178 = (std::ceil((l_47171 / 1.15)) * 1.15);
for (; (a2_47178 < r_47172); (void)(a2_47178 = (a2_47178 + 1.15))) {
{
(void)({ const Value t90612 = p2_47174; ({ const Value t90613[] = {listed({listed({Value(a2_47178), Value(0.42)}), listed({Value(a2_47178), high4_47163})}), TX(4752), Value(0.012)}; invoke(t90612, NM(204), SITE(58147), t90613, uint32_t(3)); }); });
(void)({ const Value t90614 = p2_47174; ({ const Value t90615[] = {listed({listed({Value((a2_47178 + 0.014)), Value(0.42)}), listed({Value((a2_47178 + 0.014)), high4_47163})}), TX(1759), Value(0.008)}; invoke(t90614, NM(204), SITE(58148), t90615, uint32_t(3)); }); });
}
} }
(void)({ const Value t90616 = p2_47174; ({ const Value t90617[] = {Value(l_47171), Value(0.0), Value(W9_47173), Value(0.42), ({ const Value t90618 = p2_47174; ({ const Value t90619[] = {Value(0.0), Value(0.0), Value(0.0), Value(0.42), listed({Value(0.0), TX(4753)}), listed({Value(1.0), TX(4754)})}; invoke(t90618, NM(266), SITE(58149), t90619, uint32_t(6)); }); }), Value(0.0)}; invoke(t90616, NM(158), SITE(58150), t90617, uint32_t(6)); }); });
(void)({ const Value t90620 = p2_47174; ({ const Value t90621[] = {listed({listed({Value(l_47171), Value(0.42)}), listed({Value(r_47172), Value(0.42)})}), TX(4547), Value(0.014)}; invoke(t90620, NM(204), SITE(58151), t90621, uint32_t(3)); }); });
double u_47175 = 2.3;
{ double a2_47179 = (std::floor((l_47171 / u_47175)) * u_47175);
for (; (a2_47179 < r_47172); (void)(a2_47179 = (a2_47179 + u_47175))) {
{
(void)({ const Value t90623 = p2_47174; ({ const Value t90624[] = {Value((a2_47179 + 0.08)), Value((num(high4_47163) - 0.62)), Value((u_47175 - 0.16)), Value(0.44), TX(4755), Value(1.0), Value(0.02)}; invoke(t90623, NM(158), SITE(58152), t90624, uint32_t(7)); }); });
for (Walk t90625(listed({Value(0.1), Value(0.2), Value(0.3)})); t90625.next();) { Value q2_47180 = t90625.now();
(void)({ const Value t90626 = p2_47174; ({ const Value t90627[] = {Value((a2_47179 + 0.16)), add(add(Value((num(high4_47163) - 0.62)), q2_47180), Value(0.01)), Value((u_47175 - 0.32)), Value(0.035), TX(398), Value(0.0), Value(0.017)}; invoke(t90626, NM(158), SITE(58153), t90627, uint32_t(7)); }); });
}
(void)({ const Value t90628 = p2_47174; ({ const Value t90629[] = {Value((a2_47179 + 0.08)), Value((num(high4_47163) - 0.62)), Value((u_47175 - 0.16)), Value(0.44), null, TX(4756), Value(0.02), Value(0.02)}; invoke(t90628, NM(158), SITE(58154), t90629, uint32_t(8)); }); });
}
} }
(void)({ const Value t90630 = p2_47174; ({ const Value t90631[] = {Value(l_47171), Value((num(high4_47163) - 0.12)), Value(W9_47173), Value(0.12), TX(4757), Value(1.0)}; invoke(t90630, NM(158), SITE(58155), t90631, uint32_t(6)); }); });
{ double a2_47181 = (std::floor((l_47171 / 0.6)) * 0.6);
for (; (a2_47181 < r_47172); (void)(a2_47181 = (a2_47181 + 0.6))) {
(void)({ const Value t90633 = p2_47174; ({ const Value t90634[] = {listed({listed({Value(a2_47181), Value((num(high4_47163) - 0.12))}), listed({Value(a2_47181), high4_47163})}), TX(4758), Value(0.012)}; invoke(t90633, NM(204), SITE(58156), t90634, uint32_t(3)); }); });
} }
(void)({ const Value t90635 = p2_47174; ({ const Value t90636[] = {Value(l_47171), high4_47163, Value(W9_47173), Value(3.0), TX(1740), Value(1.0)}; invoke(t90635, NM(158), SITE(58157), t90636, uint32_t(6)); }); });
(void)({ const Value t90637 = p2_47174; ({ const Value t90638[] = {Value(l_47171), add(high4_47163, Value(0.16)), Value(W9_47173), Value(0.03), TX(728), Value(0.0)}; invoke(t90637, NM(158), SITE(58158), t90638, uint32_t(6)); }); });
Value mid5_47176 = (({ Value t90639 = get(V5_47158, NM(654), SITE(58160)); equal(t90639, ({ 0.0; undefined; })); }) ? get(G21_47162, NM(160), SITE(58159)) : Value((l_47171 + (W9_47173 / 2.0)))); double s2_47177 = 0.3;
if (({ Value t90640 = add(high4_47163, Value(0.95)); less(t90640, Value(((num(get(V5_47158, NM(8), SITE(58161))) / num(k_47168)) + 0.1)), 0); })) {
{
(void)({ const Value t90641 = p2_47174; ({ const Value t90642[] = {Value((num(mid5_47176) - 1.35)), add(high4_47163, Value(0.3)), Value(2.7), Value(0.46), TX(4430), Value(1.0), Value(0.02)}; invoke(t90641, NM(158), SITE(58162), t90642, uint32_t(7)); }); });
(void)({ const Value t90643 = p2_47174; ({ const Value t90644[] = {TX(4759), mid5_47176, add(high4_47163, Value(0.43)), Value(s2_47177), TX(3960)}; invoke(t90643, NM(153), SITE(58163), t90644, uint32_t(5)); }); });
}
}
(void)({ const Value t90645 = p2_47174; ({ const Value t90646[] = {Value((num(wx_47164) - 0.06)), Value(1.06), Value(0.92), Value(0.94), TX(1747), Value(1.0), Value(0.03)}; invoke(t90645, NM(158), SITE(58164), t90646, uint32_t(7)); }); });
(void)({ const Value t90647 = p2_47174; ({ const Value t90648[] = {wx_47164, Value(1.12), Value(0.8), Value(0.82), TX(4760), Value(0.0)}; invoke(t90647, NM(158), SITE(58165), t90648, uint32_t(6)); }); });
(void)({ const Value t90649 = p2_47174; ({ const Value t90650[] = {wx_47164, Value(1.12), Value(0.8), Value(0.82), Value(function(w6366, "", 1, {wx_47164}, 2))}; invoke(t90649, NM(317), SITE(58166), t90650, uint32_t(5)); }); });
return undefined;
}
// fx 175839
Value w6447(const Call& c) { Globals& G = *now_; (void)c;   const Value arc2_47468 = c.fn->held_()[0]; const Value wux_47470 = c.fn->held_()[1]; const Value wy_47465 = c.fn->held_()[2]; const Value t_47467 = c.fn->held_()[3]; const Value gr_47472 = c.fn->held_()[4]; const Value gx_47473 = c.fn->held_()[5];  Value x_47476 = c[0]; Value V5_47477 = c[1]; Value X_47478 = c[2]; 
if (truthy(arc2_47468)) {
(void)({ const Value t91158[] = {x_47476, ({ const Value t91159[] = {wux_47470}; call(X_47478, undefined, t91159, uint32_t(1)); }), Value(({ Value t91160 = get(V5_47477, NM(8), SITE(58427)); (num(t91160) - (num(wy_47465) * num(get(V5_47477, NM(164), SITE(58428))))); })), get(V5_47477, NM(164), SITE(58429)), t_47467, Value(22.0), Value(0.7)}; call(G.sparks2_5758, undefined, t91158, uint32_t(7)); });
}
if (truthy(gr_47472)) {
(void)({ const Value t91161[] = {x_47476, ({ const Value t91162[] = {gx_47473}; call(X_47478, undefined, t91162, uint32_t(1)); }), Value(({ Value t91164 = get(V5_47477, NM(8), SITE(58430)); (num(t91164) - ({ Value t91163 = add(wy_47465, Value(0.045)); (num(t91163) * num(get(V5_47477, NM(164), SITE(58431)))); })); })), get(V5_47477, NM(164), SITE(58432)), t_47467, wy_47465}; call(G.stream5_6008, undefined, t91161, uint32_t(6)); });
}
return undefined;
}
// function 176921
Value w6486(const Call& c) { (void)c;   const Value st6_47656 = c.fn->held_()[0]; const Value q2_47658 = c.fn->held_()[1]; const Value id_47657 = c.fn->held_()[2];   
return ({ const bool t91465 = equal(get(st6_47656, NM(2198), SITE(58612)), q2_47658); !t91465 ? Value(t91465) : f6485(0.0, id_47657, st6_47656, q2_47658); });
}
// at 178426
Value w6517(const Call& c) { Globals& G = *now_; (void)c;   const Value G21_47820 = c.fn->held_()[0]; const Value go4_47832 = c.fn->held_()[1]; const Value z_47825 = c.fn->held_()[2]; const Value a2_47821 = c.fn->held_()[3]; const Value t1_47828 = c.fn->held_()[4]; const Value kick_47827 = c.fn->held_()[5]; const Value t2_47829 = c.fn->held_()[6]; const bool back6_47830 = truthy(c.fn->held_()[7]); const bool dealer2_47822 = truthy(c.fn->held_()[8]); const Value len0_47831 = c.fn->held_()[9]; const Value d_47818 = c.fn->held_()[10]; const Value f3_47824 = c.fn->held_()[11]; const bool girls_47835 = truthy(c.fn->held_()[12]); const Value foot8_47834 = c.fn->held_()[13]; const Value b_47823 = c.fn->held_()[14]; const Value P15_47819 = c.fn->held_()[15];  Value t_47837 = c[0]; 
Value g_47838 = ({ const Value t91805[] = {G21_47820, Value((num(t_47837) - num(go4_47832)))}; call(G.away_6098, undefined, t91805, uint32_t(2)); }); Value m3_47839 = ({ const Value t91806 = z_47825; ({ const Value t91807[] = {t_47837}; invoke(t91806, NM(54), SITE(58910), t91807, uint32_t(1)); }); }); Value y_47840 = made(SHAPE(1047), {TX(3117), add(a2_47821, Value(1.0)), Value((-1.0)), (less(t_47837, Value((num(t1_47828) - 1.0)), 0) ? ((less(t_47837, kick_47827, 1) && less(t_47837, add(kick_47827, Value(1.6)), 0)) ? TX(1033) : TX(1300)) : TX(70)), t_47837}); Value it_47841 = Value(array());
if (truthy(({ const Value t91809 = ({ const Value t91808 = m3_47839; !truthy(t91808) ? t91808 : Value(less(t_47837, Value((num(t1_47828) - 0.6)), 1)); }); !truthy(t91809) ? t91809 : Value(less(t_47837, add(t2_47829, Value(1.6)), 0)); }))) {
{
(void)({ const Value t91810 = it_47841; ({ const Value t91811[] = {f6509(m3_47839, y_47840, t_47837, t1_47828, TX(3306)), f6509(y_47840, m3_47839, t_47837, t2_47829, TX(4843))}; invoke(t91810, NM(2), SITE(58911), t91811, uint32_t(2)); }); });
if (truthy(({ const Value t91812[] = {t_47837, add(t1_47828, Value(1.6)), Value((num(t2_47829) - 0.6))}; call(G.on10_6083, undefined, t91812, uint32_t(3)); }))) {
{
(void)({ const Value t91813 = TX(3306); set(y_47840, NM(58), t91813, SITE(58912)); t91813; });
(void)({ const Value t91814 = made(SHAPE(148), {listed({Value((0.3 + (0.03 * std::sin((num(t_47837) * 14.0))))), Value((-0.12))}), listed({Value(0.26), Value((-0.16))})}); set(y_47840, NM(832), t91814, SITE(58913)); t91814; });
}
}
}
}
if (less(t_47837, go4_47832, 1)) {
{
(void)({ const Value t91815 = ((back6_47830 && less(t_47837, add(go4_47832, Value(2.0)), 0)) ? TX(70) : ((less(t_47837, add(go4_47832, Value(1.4)), 1) && !dealer2_47822) ? (back6_47830 ? TX(1286) : TX(1346)) : TX(1317))); set(y_47840, NM(144), t91815, SITE(58914)); t91815; });
if ((back6_47830 && less(t_47837, add(go4_47832, Value(2.0)), 0))) {
(void)({ const Value t91816 = made(SHAPE(1058), {listed({Value(0.34), Value(0.3)})}); set(y_47840, NM(832), t91816, SITE(58915)); t91816; });
}
}
}
if (truthy(({ const Value t91817 = m3_47839; !truthy(t91817) ? t91817 : Value(less(t_47837, len0_47831, 1)); }))) {
(void)({ const double t91818 = 1.0; set(m3_47839, NM(139), Value(t91818), SITE(58916)); t91818; });
}
Value girl_47842 = ((equal(get(d_47818, NM(731), SITE(58918)), TX(1072)) && less(t_47837, add(len0_47831, Value(1.0)), 0)) ? made(SHAPE(1137), {TX(1072), add(get(G21_47820, NM(752), SITE(58917)), Value(0.02)), Value((-1.0)), TX(4634), t_47837, Value(1.0)}) : null);
return made(SHAPE(1129), {made(SHAPE(1138), {g_47838, Value((num(g_47838) / num(get(f3_47824, NM(158), SITE(58919))))), Value((num(g_47838) / num(get(f3_47824, NM(158), SITE(58920))))), Value(0.0), Value(((less(t_47837, go4_47832, 1) || (girls_47835 && less(t_47837, add(kick_47827, Value(2.2)), 1))) && !truthy(foot8_47834))), Value((less(t_47837, add(kick_47827, Value(1.0)), 0) ? Jmax(0.0, (0.02 - (std::fabs((num(t_47837) - num(kick_47827))) * 0.06))) : ((girls_47835 && less(t_47837, add(kick_47827, Value(2.0)), 1)) ? (0.005 * std::sin((num(t_47837) * 90.0))) : 0.0))), Value(((less(t_47837, get(z_47825, NM(153), SITE(58921)), 1) && !truthy(foot8_47834)) ? 1.0 : 0.0))}), ({ Arr* t91819 = array(4); spread(t91819, (truthy(({ const Value t91821 = foot8_47834; !truthy(t91821) ? t91821 : Value(less(t_47837, get(z_47825, NM(153), SITE(58922)), 1)); })) ? listed({({ const Value t91820[] = {b_47823, G21_47820, t_47837, g_47838}; call(G.leads_6099, undefined, t91820, uint32_t(4)); })}) : Value(array()))); spread(t91819, (truthy(girl_47842) ? listed({girl_47842}) : Value(array()))); t91819->push(y_47840); spread(t91819, (truthy(m3_47839) ? listed({m3_47839}) : Value(array()))); Value{t91819}; }), (dealer2_47822 ? listed({Value(function(w6518, "", 1, {P15_47819}, 2))}) : Value(array())), listed({Value(function(w6520, "", 1, {G21_47820, d_47818}, 2))}), ({ Arr* t91822 = array(3); t91822->push(Value(function(w6521, "", 1, {g_47838, G21_47820, d_47818, t_47837}, 2))); spread(t91822, ({ const Value t91823 = it_47841; ({ const Value t91824[] = {global(NM(540), SITE(58923))}; invoke(t91823, NM(53), SITE(58924), t91824, uint32_t(1)); }); })); spread(t91822, (truthy(({ const bool t91826 = back6_47830; !t91826 ? Value(t91826) : ({ const Value t91825[] = {t_47837, go4_47832, add(go4_47832, Value(2.0))}; call(G.on10_6083, undefined, t91825, uint32_t(3)); }); })) ? listed({Value(function(w6523, "", 1, {y_47840}, 2))}) : Value(array()))); Value{t91822}; })});
}
// function 178461
Value w6530(const Call& c) { (void)c;   const Value l_47853 = c.fn->held_()[0];  Value c2_47863 = c[0]; 
return Value(({ Value t91895 = get(c2_47863, NM(50), SITE(58974)); equal(t91895, get(get(l_47853, NM(1099), SITE(58975)), NM(50), SITE(58976))); }));
}
// function 187655
Value w6647(const Call& c) { Globals& G = *now_; (void)c;     const Value t92894 = listOf(c[0]); Value k_48304 = element(t92894, 0.0); Value v_48305 = element(t92894, 1.0); 
return ({ const Value t92895 = G.host4_6487; ({ const Value t92896[] = {TX(2972), made(SHAPE(1179), {k_48304, Value((truthy(({ const Value t92899 = ({ const Value t92897 = G.MUTE_6533; ({ const Value t92898[] = {k_48304}; invoke(t92897, NM(58), SITE(59866), t92898, uint32_t(1)); }); }); !truthy(t92899) ? t92899 : call(G.mutedHere_6534, undefined, nullptr, uint32_t(0)); })) ? 0.0 : num(v_48305)))})}; invoke(t92895, NM(2494), SITE(59867), t92896, uint32_t(2)); }); });
}
// getContext 10
Value w6742(const Call& c) { (void)c;      
return null;
}
// small 29
Value w6757(const Call& c) { Globals& G = *now_; (void)c;      
return G.small_227;
}
// v 64
Value w6762(const Call& c) { (void)c; Value self = c.self;    Value kmh_48634 = c[0]; Value t94878 = c[1]; if (t94878.undef()) t94878 = Value(0.0); Value d_48635 = t94878; 
return ({ const Value t94879 = Value((num(kmh_48634) * num(get(self, NM(164), SITE(62057))))); ({ const Value t94880[] = {d_48635}; invoke(t94879, NM(195), SITE(62058), t94880, uint32_t(1)); }); });
}
// evened 462
Value w6800(const Call& c) { (void)c;     Box* l_48744 = box(c[0]); 
{ double n3_48745 = 0.0;
for (; (n3_48745 < 2.0); (n3_48745 = (n3_48745 + 1.0))) {
{
Value a2_48746 = l_48744->v;
(void)(l_48744->v = Value(array()));
(void)({ const Value t95267 = a2_48746; ({ const Value t95268[] = {Value(function(w6801, "", 2, {a2_48746, Value(reinterpret_cast<uint64_t>(l_48744), 0)}, 2))}; invoke(t95267, NM(21), SITE(62464), t95268, uint32_t(1)); }); });
}
} }
return l_48744->v;
}
// function 816
Value w6857(const Call& c) { (void)c;     Value a2_48948 = c[0]; Value b_48949 = c[1]; 
return add(a2_48948, b_48949);
}
// function 976
Value w6893(const Call& c) { (void)c;   const Value k_49090 = c.fn->held_()[0];  Value c2_49091 = c[0]; 
return Value(equal(get(c2_49091, NM(164), SITE(63199)), k_49090));
}
// wood 4880
Value w7236(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_51275 = c[0]; Value t_51276 = c[1]; Value w_51277 = c[2]; Value h4_51278 = c[3]; 
(void)({ const Value t100808 = get(self, NM(7), SITE(66225)); invoke(t100808, NM(180), SITE(66226), nullptr, uint32_t(0)); });
(void)({ const Value t100809 = get(self, NM(7), SITE(66227)); ({ const Value t100810[] = {l_51275, t_51276, w_51277, h4_51278}; invoke(t100809, NM(245), SITE(66228), t100810, uint32_t(4)); }); });
return undefined;
}
// back 5183
Value w7270(const Call& c) { Globals& G = *now_; (void)c;     Value p_51398 = c[0]; Value S37_51399 = c[1]; 
(void)({ const Value t101256 = p_51398; ({ const Value t101257[] = {row({-167.0, 0.0, -157.0, -48.0, -92.0, -78.0, -40.0, -96.0, 40.0, -96.0, 92.0, -78.0, 157.0, -48.0, 167.0, 0.0, 160.0, 62.0, -160.0, 62.0}), row({30.0, 30.0, 40.0, 40.0, 40.0, 40.0, 30.0, 30.0, 30.0, 30.0}), TX(576), TX(6174), Value(1.2)}; invoke(t101256, NM(307), SITE(66521), t101257, uint32_t(5)); }); });

(void)f7271((-120.0), 6.0, 46.0, 226.0, 314.0, 4.0, undefined, p_51398);
(void)f7271(120.0, 6.0, 46.0, 46.0, 134.0, 6.0, undefined, p_51398);
(void)f7271((-89.0), 5.0, 58.0, 232.0, 308.0, 6.0, Value(1.0), p_51398);
(void)f7271(89.0, 5.0, 58.0, 52.0, 128.0, 8.0, undefined, p_51398);
(void)({ const Value t101258 = p_51398; ({ const Value t101259[] = {TX(6175), Value((-108.0)), Value(41.0), Value(Jmax(12.0, (8.6 / num(get(p_51398, NM(164), SITE(66522)))))), TX(6176)}; invoke(t101258, NM(407), SITE(66523), t101259, uint32_t(5)); }); });
(void)({ const Value t101260 = p_51398; ({ const Value t101261[] = {get(G.U_21, NM(146), SITE(66524)), Value(107.0), Value(43.0), Value(7.4), TX(6176), (less(get(p_51398, NM(164), SITE(66525)), Value(0.68), 0) ? made(SHAPE(1262), {Value(28.0)}) : made(SHAPE(1264), {Value(1.0), Value(20.0)}))}; invoke(t101260, NM(39), SITE(66526), t101261, uint32_t(6)); }); });
(void)({ const Value t101262 = p_51398; ({ const Value t101263[] = {Value(0.0), Value(0.0), Value(100.0), TX(5451)}; invoke(t101262, NM(262), SITE(66527), t101263, uint32_t(4)); }); });
(void)({ const Value t101264 = p_51398; ({ const Value t101265[] = {Value(0.0), Value(0.0), Value(99.0), Value(1.6), TX(6177)}; invoke(t101264, NM(48), SITE(66528), t101265, uint32_t(5)); }); });
(void)({ const Value t101266 = p_51398; ({ const Value t101267[] = {Value(0.0), Value(0.0), Value(94.0), TX(5478)}; invoke(t101266, NM(262), SITE(66529), t101267, uint32_t(4)); }); });
(void)({ const Value t101268 = p_51398; ({ const Value t101269[] = {Value(0.0), Value(0.0), Value(92.0), TX(1820), TX(5707)}; invoke(t101268, NM(873), SITE(66530), t101269, uint32_t(5)); }); });
(void)({ const Value t101270 = p_51398; ({ const Value t101271[] = {S37_51399, Value(90.0), made(SHAPE(1258), {listed({Value(13.0), Value(9.0), Value(6.0)}), listed({Value(3.6), Value(2.0), Value(1.3)}), listed({TX(295), TX(295), TX(6178)}), TX(6179)})}; invoke(t101270, NM(2688), SITE(66531), t101271, uint32_t(3)); }); });
(void)({ const Value t101272 = p_51398; ({ const Value t101273[] = {S37_51399, get(S37_51399, NM(24), SITE(66532)), get(S37_51399, NM(251), SITE(66533)), Value(91.0), Value(2.6), TX(6179)}; invoke(t101272, NM(1074), SITE(66534), t101273, uint32_t(6)); }); });
(void)({ const Value t101274 = p_51398; ({ const Value t101275[] = {S37_51399, Value(65.0), Value(16.5), TX(398), made(SHAPE(1274), {G.DIN_163})}; invoke(t101274, NM(2689), SITE(66535), t101275, uint32_t(5)); }); });
(void)({ const Value t101276 = p_51398; ({ const Value t101277[] = {add(TX(5518), get(S37_51399, NM(2690), SITE(66536))), Value(0.0), Value(33.0), Value(8.0), TX(6176)}; invoke(t101276, NM(109), SITE(66537), t101277, uint32_t(5)); }); });
(void)({ const Value t101278 = p_51398; ({ const Value t101279[] = {Value((-30.0)), Value(50.0), Value(60.0), Value(27.0), Value(2.5), TX(4821), TX(6180)}; invoke(t101278, NM(299), SITE(66538), t101279, uint32_t(7)); }); });
return undefined;
}
// on 7811
Value w7518(const Call& c) { Globals& G = *now_; (void)c;     Value p_52643 = c[0]; Value v_52644 = c[1]; Value t_52645 = c[2]; Value c2_52646 = c[3]; 
Value I2_52647 = TX(6669); Value x_52648 = get(p_52643, NM(7), SITE(69164));
if (truthy(get(c2_52646, NM(694), SITE(69165)))) {
{
(void)({ const Value t104711 = x_52648; invoke(t104711, NM(180), SITE(69166), nullptr, uint32_t(0)); });
(void)({ const Value t104712 = x_52648; ({ const Value t104713[] = {Value((-7.7)), Value(3.6)}; invoke(t104712, NM(187), SITE(69167), t104713, uint32_t(2)); }); });
(void)({ const Value t104714 = x_52648; ({ const Value t104715[] = {Value((-7.7)), Value((-0.4))}; invoke(t104714, NM(186), SITE(69168), t104715, uint32_t(2)); }); });
(void)({ const Value t104716 = x_52648; ({ const Value t104717[] = {Value((-7.4)), Value((-2.8)), Value((-5.1)), Value((-3.2))}; invoke(t104716, NM(243), SITE(69169), t104717, uint32_t(4)); }); });
(void)({ const Value t104718 = x_52648; ({ const Value t104719[] = {Value(5.1), Value((-3.2))}; invoke(t104718, NM(186), SITE(69170), t104719, uint32_t(2)); }); });
(void)({ const Value t104720 = x_52648; ({ const Value t104721[] = {Value(7.4), Value((-2.8)), Value(7.7), Value((-0.4))}; invoke(t104720, NM(243), SITE(69171), t104721, uint32_t(4)); }); });
(void)({ const Value t104722 = x_52648; ({ const Value t104723[] = {Value(7.7), Value(3.6)}; invoke(t104722, NM(186), SITE(69172), t104723, uint32_t(2)); }); });
(void)({ const Value t104724 = x_52648; invoke(t104724, NM(185), SITE(69173), nullptr, uint32_t(0)); });
(void)({ const Value t104725 = get(c2_52646, NM(694), SITE(69174)); set(x_52648, NM(27), t104725, SITE(69175)); t104725; });
(void)({ const Value t104726 = x_52648; invoke(t104726, NM(182), SITE(69176), nullptr, uint32_t(0)); });
}
}
Value f3_52649 = ({ const Value t104727[] = {Value(((({ Value t104728 = get(v_52644, NM(0), SITE(69177)); (num(t104728) / num(get(v_52644, NM(24), SITE(69178)))); }) - 0.72) / 0.26))}; call(G.clamp3_184, undefined, t104727, uint32_t(1)); });
{ double i_52650 = 0.0;
for (; (i_52650 < 9.0); (i_52650 = (i_52650 + 1.0))) {
{
double a2_52651 = (M_PI * (0.12 + (0.095 * i_52650)));
if (({ double t104730 = (num(f3_52649) * 9.0); (t104730 > i_52650); })) {
(void)({ const Value t104731 = p_52643; ({ const Value t104732[] = {Value(((-std::cos(a2_52651)) * 9.0)), Value((1.6 - (std::sin(a2_52651) * 7.6))), Value(0.46), ((i_52650 < 4.0) ? TX(6672) : ((i_52650 < 7.0) ? TX(6673) : TX(5767)))}; invoke(t104731, NM(262), SITE(69179), t104732, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t104733[] = {p_52643, Value((-4.6)), Value((-2.2)), Value(9.2), Value(0.8), Value(({ Value t104734 = get(v_52644, NM(0), SITE(69180)); (num(t104734) / num(get(v_52644, NM(251), SITE(69181)))); })), I2_52647, TX(6674)}; call(G.bar_210, undefined, t104733, uint32_t(8)); });
(void)({ const Value t104735 = p_52643; ({ const Value t104736[] = {get(v_52644, NM(38), SITE(69182)), Value(0.0), Value(1.0), Value(2.9), I2_52647}; invoke(t104735, NM(2619), SITE(69183), t104736, uint32_t(5)); }); });
(void)({ const Value t104737 = p_52643; ({ const Value t104738[] = {({ const Value t104739 = G.U_21; ({ const Value t104740[] = {TX(5236), get(v_52644, NM(1579), SITE(69184))}; invoke(t104739, NM(2619), SITE(69185), t104740, uint32_t(2)); }); }), Value((-4.9)), Value(0.4), Value(1.3), I2_52647}; invoke(t104737, NM(2619), SITE(69186), t104738, uint32_t(5)); }); });
(void)({ const Value t104741 = p_52643; ({ const Value t104742[] = {TX(5429), Value((-4.9)), Value(2.4), Value(0.8), I2_52647}; invoke(t104741, NM(2731), SITE(69187), t104742, uint32_t(5)); }); });
(void)({ const Value t104743 = p_52643; ({ const Value t104744[] = {({ const Value t104745 = G.U_21; ({ const Value t104746[] = {TX(5236), get(v_52644, NM(2499), SITE(69188))}; invoke(t104745, NM(2619), SITE(69189), t104746, uint32_t(2)); }); }), Value(4.9), Value(0.4), Value(1.3), I2_52647}; invoke(t104743, NM(2619), SITE(69190), t104744, uint32_t(5)); }); });
(void)({ const Value t104747 = p_52643; ({ const Value t104748[] = {TX(4111), Value(4.9), Value(2.4), Value(0.8), I2_52647}; invoke(t104747, NM(2731), SITE(69191), t104748, uint32_t(5)); }); });
return undefined;
}
// half6 7881
Value f7526(Value c2_52665) { 
return (truthy(get(c2_52665, NM(4), SITE(69221))) ? Value((num(get(c2_52665, NM(4), SITE(69219))) / 2.0)) : ({ const Value t104778 = get(c2_52665, NM(158), SITE(69220)); truthy(t104778) ? t104778 : Value(0.0); }));
}
// function 7955
Value w7549(const Call& c) { (void)c;   const Value gone2_52734 = c.fn->held_()[0];  Value c2_52736 = c[0]; 
return Value((equal(get(c2_52736, NM(164), SITE(69392)), TX(5398)) && !equal(c2_52736, gone2_52734)));
}
// open11 9472
Value w7722(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value K2_53556 = c.fn->held_()[0];  Value X_53592 = c[0]; 
return ({ const Value t107079 = self; ({ const Value t107080[] = {K2_53556, X_53592}; invoke(t107079, NM(399), SITE(71303), t107080, uint32_t(2)); }); });
}
// ea 9686
Value w7748(const Call& c) { (void)c;     Value p_53743 = c[0]; 
return ({ const Value t107241 = Value((num(p_53743) * 104.6)); ({ const Value t107242[] = {Value(1.0)}; invoke(t107241, NM(195), SITE(71407), t107242, uint32_t(1)); }); });
}
// gr 9686
Value w7755(const Call& c) { (void)c;     Value p_53750 = c[0]; 
return ({ const Value t107253 = Value((num(p_53750) * 1.1)); ({ const Value t107254[] = {Value(2.0)}; invoke(t107253, NM(195), SITE(71412), t107254, uint32_t(1)); }); });
}
// stroke 11730
Value w7846(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value q2_54086 = c[0]; 
if (G.held_494) {
(void)call(G.flush_505, undefined, nullptr, uint32_t(0));
}
if (equal(q2_54086, ({ 0.0; undefined; }))) { (void)({ const Value t107705 = get(G.P2_478, NM(184), SITE(71724)); ({ const Value t107706[] = {self}; invoke(t107705, NM(237), SITE(71725), t107706, uint32_t(1)); }); });
 } else { (void)({ const Value t107707 = get(G.P2_478, NM(184), SITE(71726)); ({ const Value t107708[] = {self, q2_54086}; invoke(t107707, NM(237), SITE(71727), t107708, uint32_t(2)); }); });
 }
return undefined;
}
// clip 11739
Value w7848(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_54087 = restArgs(c, 0); 
if (G.held_494) {
(void)call(G.flush_505, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t107711 = get(G.P2_478, NM(317), SITE(71730)); ({ const Value t107712[] = {self, l_54087}; invoke(t107711, NM(239), SITE(71731), t107712, uint32_t(2)); }); });
return undefined;
}
// function 12351
Value w7890(const Call& c) { (void)c;   const Value K2_54250 = c.fn->held_()[0];  Value q2_54251 = c[0]; 
return ({ const Value t108009 = K2_54250; ({ const Value t108010[] = {({ const Value t108011 = K2_54250; ({ const Value t108012[] = {({ const Value t108013 = get(K2_54250, NM(192), SITE(72018)); ({ const Value t108014[] = {q2_54251}; invoke(t108013, NM(297), SITE(72019), t108014, uint32_t(1)); }); }), get(get(K2_54250, NM(192), SITE(72020)), NM(79), SITE(72021)), Value(0.14)}; invoke(t108011, NM(264), SITE(72022), t108012, uint32_t(3)); }); })}; invoke(t108009, NM(263), SITE(72023), t108010, uint32_t(1)); }); });
}
// wet 13541
Value w8002(const Call& c) { (void)c;     Value K2_54905 = c[0]; 
return ({ const Value t109656 = get(({ Value t109654 = get(K2_54905, NM(400), SITE(73055)); element(t109654, get(K2_54905, NM(401), SITE(73056))); }), NM(464), SITE(73057)); truthy(t109656) ? t109656 : get(({ Value t109655 = get(K2_54905, NM(400), SITE(73058)); element(t109655, get(K2_54905, NM(403), SITE(73059))); }), NM(464), SITE(73060)); });
}
// second2 14015
Value w8043(const Call& c) { (void)c;     Value i_55165 = c[0]; Value l_55166 = c[1]; 
return ({ const Value t110357 = ({ const bool t110353 = (Jmod(num(({ const Value t110352 = get(i_55165, NM(515), SITE(73524)); !t110352.none() ? t110352 : ({ const Value t110351 = get(i_55165, NM(137), SITE(73525)); truthy(t110351) ? t110351 : Value(0.0); }); })), 2.0) == 0.0); t110353 ? Value(t110353) : get(i_55165, NM(495), SITE(73526)); }); !truthy(t110357) ? t110357 : element(({ const Value t110356 = ({ const Value t110354 = l_55166; ({ const Value t110355[] = {Value(function(w8044, "", 1, {i_55165}, 2))}; invoke(t110354, NM(381), SITE(73527), t110355, uint32_t(1)); }); }); truthy(t110356) ? t110356 : listed({TX(2)}); }), 0.0); });
}
// rim4 14120
Value f8085(Value Q6_55256, Value l_55257, Value c2_55230, Value S37_55223, Value K2_55217, Value P15_55225, Value L5_55222) { 
(void)({ const Value t110562 = c2_55230; invoke(t110562, NM(180), SITE(73651), nullptr, uint32_t(0)); });
(void)({ const Value t110563 = l_55257; ({ const Value t110564[] = {Value(function(w8086, "", 2, {c2_55230, Q6_55256}, 2))}; invoke(t110563, NM(21), SITE(73652), t110564, uint32_t(1)); }); });
for (Walk t110565(({ const Value t110568 = ({ Arr* t110567 = array(1); spread(t110567, l_55257); Value{t110567}; }); invoke(t110568, NM(222), SITE(73653), nullptr, uint32_t(0)); })); t110565.next();) { const Value t110566 = listOf(t110565.now()); Value x_55261 = element(t110566, 0.0); Value y2_55262 = element(t110566, 1.0);
(void)({ const Value t110569 = c2_55230; ({ const Value t110570[] = {({ const Value t110571 = Q6_55256; ({ const Value t110572[] = {x_55261}; invoke(t110571, NM(114), SITE(73654), t110572, uint32_t(1)); }); }), ({ const Value t110573 = Q6_55256; ({ const Value t110574[] = {add(y2_55262, get(S37_55223, NM(227), SITE(73655)))}; invoke(t110573, NM(271), SITE(73656), t110574, uint32_t(1)); }); })}; invoke(t110569, NM(186), SITE(73657), t110570, uint32_t(2)); }); });
}
(void)({ const Value t110575 = c2_55230; invoke(t110575, NM(185), SITE(73658), nullptr, uint32_t(0)); });
(void)({ const Value t110581 = ({ const Value t110576 = K2_55217; ({ const Value t110577[] = {({ const Value t110578 = K2_55217; ({ const Value t110579[] = {({ const Value t110580[] = {listed({Value(200.0), Value(84.0), Value(58.0)})}; call(P15_55225, undefined, t110580, uint32_t(1)); }), listed({Value(200.0), Value(84.0), Value(58.0)}), Value((0.55 * num(get(L5_55222, NM(224), SITE(73659)))))}; invoke(t110578, NM(264), SITE(73660), t110579, uint32_t(3)); }); })}; invoke(t110576, NM(263), SITE(73661), t110577, uint32_t(1)); }); }); set(c2_55230, NM(27), t110581, SITE(73662)); t110581; });
(void)({ const Value t110582 = c2_55230; invoke(t110582, NM(182), SITE(73663), nullptr, uint32_t(0)); });
(void)({ const Value t110583 = c2_55230; invoke(t110583, NM(184), SITE(73664), nullptr, uint32_t(0)); });
return undefined;
}
// q2 14879
Value f8162(Value l_55655, Value f3_55656, Value c2_55640, Value X_55644, Value m3_55643, Value y_55645) { 
(void)({ const Value t111685 = c2_55640; invoke(t111685, NM(180), SITE(74362), nullptr, uint32_t(0)); });
(void)({ const Value t111686 = l_55655; ({ const Value t111687[] = {Value(function(w8163, "", 2, {c2_55640, X_55644, m3_55643, y_55645}, 2))}; invoke(t111686, NM(21), SITE(74363), t111687, uint32_t(1)); }); });
(void)({ const Value t111688 = c2_55640; invoke(t111688, NM(185), SITE(74364), nullptr, uint32_t(0)); });
(void)({ const Value t111689 = f3_55656; set(c2_55640, NM(27), t111689, SITE(74365)); t111689; });
(void)({ const Value t111690 = c2_55640; invoke(t111690, NM(182), SITE(74366), nullptr, uint32_t(0)); });
(void)({ const Value t111691 = c2_55640; invoke(t111691, NM(184), SITE(74367), nullptr, uint32_t(0)); });
return undefined;
}
// needle 17255
Value w8311(const Call& c) { Globals& G = *now_; (void)c;     Value K2_56803 = c[0]; Value i_56804 = c[1]; Value T6_56805 = c[2]; 
double g_56806 = Jmax(1.3, (0.9 / num(get(T6_56805, NM(265), SITE(76770))))); Value P15_56807 = f139(K2_56803, T6_56805, made(SHAPE(932), {Value(g_56806)})); Value rock3_56808 = listed({Value(172.0), Value(150.0), Value(120.0)}); double n3_56809 = 5.0;
{ double e_56810 = 0.0;
for (; (e_56810 < n3_56809); (e_56810 = (e_56810 + 1.0))) {
{
double a2_56811 = ({ double t115185 = ((e_56810 - 2.0) * 27.0); (t115185 + (12.0 * num(({ const Value t115183 = T6_56805; ({ const Value t115184[] = {Value(1.0), Value(e_56810)}; invoke(t115183, NM(158), SITE(76771), t115184, uint32_t(2)); }); })))); }); double h4_56812 = (40.0 + ({ double t115188 = (42.0 * num(({ const Value t115186 = T6_56805; ({ const Value t115187[] = {Value(2.0), Value(e_56810)}; invoke(t115186, NM(158), SITE(76772), t115187, uint32_t(2)); }); }))); (t115188 * std::sin((((e_56810 + 0.7) / 5.4) * M_PI))); })); double w_56813 = (11.0 + (9.0 * num(({ const Value t115189 = T6_56805; ({ const Value t115190[] = {Value(3.0), Value(e_56810)}; invoke(t115189, NM(158), SITE(76773), t115190, uint32_t(2)); }); })))); Value l_56814 = listed({listed({Value((a2_56811 - (w_56813 * 0.8))), Value((-8.0))})});
{ double q2_56815 = 0.0;
for (; (q2_56815 <= 8.0); (q2_56815 = (q2_56815 + 1.0))) {
(void)({ const Value t115192 = l_56814; ({ const Value t115193[] = {listed({Value((a2_56811 - (w_56813 * ({ double t115196 = (0.5 - (0.16 * (q2_56815 / 8.0))); (t115196 + (0.12 * num(({ const Value t115194 = T6_56805; ({ const Value t115195[] = {Value((20.0 + q2_56815)), Value(e_56810)}; invoke(t115194, NM(158), SITE(76774), t115195, uint32_t(2)); }); })))); })))), Value(((h4_56812 * q2_56815) / 8.0))})}; invoke(t115192, NM(2), SITE(76775), t115193, uint32_t(1)); }); });
} }
{ double q2_56816 = 8.0;
for (; (q2_56816 >= 0.0); (q2_56816 = (q2_56816 - 1.0))) {
(void)({ const Value t115198 = l_56814; ({ const Value t115199[] = {listed({Value((a2_56811 + (w_56813 * ({ double t115202 = (0.46 - (0.12 * (q2_56816 / 8.0))); (t115202 + (0.14 * num(({ const Value t115200 = T6_56805; ({ const Value t115201[] = {Value((30.0 + q2_56816)), Value(e_56810)}; invoke(t115200, NM(158), SITE(76776), t115201, uint32_t(2)); }); })))); })))), Value(((h4_56812 * q2_56816) / 8.0))})}; invoke(t115198, NM(2), SITE(76777), t115199, uint32_t(1)); }); });
} }
(void)({ const Value t115203 = l_56814; ({ const Value t115204[] = {listed({Value((a2_56811 + (w_56813 * 0.8))), Value((-8.0))})}; invoke(t115203, NM(2), SITE(76778), t115204, uint32_t(1)); }); });
(void)({ const Value t115205 = P15_56807; ({ const Value t115206[] = {l_56814, rock3_56808}; invoke(t115205, NM(275), SITE(76779), t115206, uint32_t(2)); }); });
(void)({ const Value t115207 = P15_56807; ({ const Value t115208[] = {({ const Value t115211 = ({ const Value t115209 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t115210[] = {Value(function(w8312, "", 1, {Value(a2_56811), Value(w_56813), Value(h4_56812)}, 2))}; invoke(t115209, NM(16), SITE(76780), t115210, uint32_t(1)); }); }); ({ const Value t115212[] = {listed({listed({listed({Value((a2_56811 + (w_56813 * 0.08))), Value((h4_56812 * 0.95))}), listed({Value((a2_56811 + (w_56813 * 0.14))), Value((h4_56812 * 0.1))})})})}; invoke(t115211, NM(413), SITE(76781), t115212, uint32_t(1)); }); }), ({ const Value t115213 = K2_56803; ({ const Value t115214[] = {G.BLACK2_467, Value(0.28)}; invoke(t115213, NM(263), SITE(76782), t115214, uint32_t(2)); }); }), Value(0.8)}; invoke(t115207, NM(276), SITE(76783), t115208, uint32_t(3)); }); });
(void)({ const Value t115215 = P15_56807; ({ const Value t115216[] = {listed({listed({Value((a2_56811 + (w_56813 * 0.12))), Value(h4_56812)}), listed({Value((a2_56811 + (w_56813 * 0.4))), Value(h4_56812)}), listed({Value((a2_56811 + (w_56813 * 0.5))), Value(0.0)}), listed({Value((a2_56811 + (w_56813 * 0.16))), Value(0.0)})}), Value(0.16)}; invoke(t115215, NM(280), SITE(76784), t115216, uint32_t(2)); }); });
if (((less(get(get(K2_56803, NM(192), SITE(76785)), NM(378), SITE(76786)), Value(0.0), 1) && less(get(get(K2_56803, NM(151), SITE(76787)), NM(134), SITE(76788)), Value(0.05), 0)) && (e_56810 < 2.0))) {
{
double u_56818 = (0.3 + (0.5 * std::fabs(std::sin(({ double t115217 = (num(get(K2_56803, NM(154), SITE(76789))) * 0.008); (t115217 + e_56810); }))))); double y_56819 = (h4_56812 * u_56818);
(void)({ const Value t115218 = P15_56807; ({ const Value t115219[] = {listed({listed({listed({Value((a2_56811 - (w_56813 * 0.2))), Value(h4_56812)}), listed({Value((a2_56811 - (w_56813 * 0.3))), Value(y_56819)})})}), listed({Value(214.0), Value(80.0), Value(60.0)}), Value(0.8)}; invoke(t115218, NM(276), SITE(76790), t115219, uint32_t(3)); }); });
(void)({ const Value t115220 = P15_56807; ({ const Value t115221[] = {Value((a2_56811 - (w_56813 * 0.34))), Value(y_56819), Value(1.0), Value(1.7), ({ Value t115222 = listed({listed({Value(196.0), Value(70.0), Value(52.0)}), listed({Value(60.0), Value(110.0), Value(160.0)})}); element(t115222, e_56810); }), Value(false)}; invoke(t115220, NM(113), SITE(76791), t115221, uint32_t(6)); }); });
(void)({ const Value t115223 = P15_56807; ({ const Value t115224[] = {Value((a2_56811 - (w_56813 * 0.3))), Value(h4_56812), Value(1.0), Value(1.8), listed({Value(220.0), Value(180.0), Value(70.0)}), Value(false)}; invoke(t115223, NM(113), SITE(76792), t115224, uint32_t(6)); }); });
}
}
}
} }
(void)({ const Value t115225[] = {K2_56803, P15_56807, Value(104.0), Value(15.0), get(i_56804, NM(137), SITE(76793))}; call(G.skirt_721, undefined, t115225, uint32_t(5)); });
return undefined;
}
// species 19005
Value w8453(const Call& c) { (void)c;     Value r_57593 = c[0]; 
return (less(r_57593, Value(0.8), 0) ? listed({TX(91), Value(11.0), Value(20.0)}) : listed({TX(97), Value(1.0), Value(3.0)}));
}
// function 19127
Value w8456(const Call& c) { (void)c;     Value e_57596 = c[0]; 
return Value((less(get(e_57596, NM(359), SITE(78000)), Value(250.0), 1) && less(get(e_57596, NM(359), SITE(78001)), Value(285.0), 0)));
}
// top 21442
Value w8602(const Call& c) { Globals& G = *now_; (void)c;     Value P15_58317 = c[0]; Value w_58318 = c[1]; Value h4_58319 = c[2]; 
(void)({ const Value t118837 = P15_58317; ({ const Value t118838[] = {({ const Value t118839[] = {Value((-9.0)), Value((-9.0)), add(w_58318, Value(9.0)), add(h4_58319, Value(9.0))}; call(G.bx_872, undefined, t118839, uint32_t(4)); }), listed({Value(222.0), Value(226.0), Value(226.0)})}; invoke(t118837, NM(202), SITE(78945), t118838, uint32_t(2)); }); });
return undefined;
}
// fromEnd 23588
Value w8735(const Call& c) { Globals& G = *now_; (void)c;     Value key7_58784 = c[0]; Value S37_58785 = c[1]; Value at18_58786 = c[2]; Value front6_58787 = c[3]; Value t119658 = c[4]; if (t119658.undef()) t119658 = ({ const Value t119659 = G.BARE_970; ({ const Value t119660[] = {key7_58784}; invoke(t119659, NM(58), SITE(79383), t119660, uint32_t(1)); }); }); Value bare6_58788 = t119658; 
return ({ const Value t119661[] = {({ Value t119662 = add((truthy(front6_58787) ? TX(344) : TX(340)), key7_58784); add(t119662, (less(at18_58786, Value(0.0), 0) ? TX(321) : TX(2))); }), Value(function(w8736, "", 0, {S37_58785, bare6_58788, at18_58786, front6_58787}, 2)), element(get(({ const Value t119663[] = {S37_58785}; call(G.sitting_975, undefined, t119663, uint32_t(1)); }), NM(616), SITE(79384)), 1.0)}; call(G.shape4_983, undefined, t119661, uint32_t(3)); });
}
// canoe 28671
Value w8872(const Call& c) { (void)c;     Value c2_59151 = c[0]; Value a2_59152 = c[1]; Value b_59153 = c[2]; Value y_59154 = c[3]; 
(void)({ const Value t120459 = c2_59151; ({ const Value t120460[] = {Value((num(a2_59152) - 0.7)), add(y_59154, Value(0.42))}; invoke(t120459, NM(187), SITE(79815), t120460, uint32_t(2)); }); });
(void)({ const Value t120461 = c2_59151; ({ const Value t120462[] = {Value((num(add(a2_59152, b_59153)) / 2.0)), Value((num(y_59154) - 0.12)), add(b_59153, Value(0.8)), add(y_59154, Value(0.42))}; invoke(t120461, NM(243), SITE(79816), t120462, uint32_t(4)); }); });
(void)({ const Value t120463 = c2_59151; ({ const Value t120464[] = {Value((num(add(a2_59152, b_59153)) / 2.0)), add(y_59154, Value(0.3)), Value((num(a2_59152) - 0.7)), add(y_59154, Value(0.42))}; invoke(t120463, NM(243), SITE(79817), t120464, uint32_t(4)); }); });
return Value(true);
}
// constructor 29225
Value w8887(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value traffic_59183 = c[0]; 
(void)({ const Value t120503 = traffic_59183; set(self, NM(571), t120503, SITE(79839)); t120503; });
(void)({ const Value t120504 = get(get(traffic_59183, NM(571), SITE(79840)), NM(2861), SITE(79841)); set(self, NM(1216), t120504, SITE(79842)); t120504; });
(void)({ const Value t120505 = TX(2); set(self, NM(1250), t120505, SITE(79843)); t120505; });
(void)({ const double t120506 = 0.0; set(self, NM(2298), Value(t120506), SITE(79844)); t120506; });
(void)({ const double t120507 = 0.0; set(self, NM(2207), Value(t120507), SITE(79845)); t120507; });
(void)({ const double t120508 = 0.0; set(self, NM(2377), Value(t120508), SITE(79846)); t120508; });
(void)({ const double t120509 = 0.0; set(self, NM(539), Value(t120509), SITE(79847)); t120509; });
(void)({ const Value t120510 = Value(array()); set(self, NM(2121), t120510, SITE(79848)); t120510; });
(void)({ const Value t120511 = Value(object()); set(self, NM(1940), t120511, SITE(79849)); t120511; });
(void)({ const Value t120514 = ({ const Value t120513 = ({ const Value t120512 = null; set(self, NM(2862), t120512, SITE(79850)); t120512; }); set(self, NM(2863), t120513, SITE(79851)); t120513; }); set(self, NM(2864), t120514, SITE(79852)); t120514; });
return self;
}
// rnd 29237
Value w8888(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t120515 = get(self, NM(571), SITE(79853)); invoke(t120515, NM(1347), SITE(79854), nullptr, uint32_t(0)); });
}
// function 30187
Value w8966(const Call& c) { (void)c;     Value q2_59514 = c[0]; 
return Value((({ const Value t121465 = q2_59514; const Value t121467 = get(t121465, NM(146), SITE(80849)); const double t121468 = (num(t121467) - 1.0); set(t121465, NM(146), Value(t121468), SITE(80850)); t121468; }) > 0.0));
}
// tailOf 30780
Value w9018(const Call& c) { Globals& G = *now_; (void)c;     Value o_59779 = c[0]; 
Value p_59780 = ({ const Value t122157[] = {o_59779}; call(G.partsOf_1204, undefined, t122157, uint32_t(1)); }); double way4_59781 = (truthy(({ Value t122160; t122160 = ({ const Value t122161 = p_59780; if (t122161.none()) goto L122159; element(t122161, 1.0); }); L122159: t122160; })) ? (num(get(element(p_59780, 1.0), NM(59), SITE(81613))) * 0.75) : (less(({ const Value t122158 = get(o_59779, NM(59), SITE(81615)); truthy(t122158) ? t122158 : Value(4.5); }), Value(6.0), 1) ? (num(get(o_59779, NM(59), SITE(81614))) * 0.4) : 0.0));
return Value((truthy(way4_59781) ? Jmin(1.6, ((1.45 * way4_59781) / Jmax(5.0, num(({ const Value t122162 = get(o_59779, NM(188), SITE(81616)); truthy(t122162) ? t122162 : Value(0.0); }))))) : 0.0));
}
// side 32242
Value w9138(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60553 = c[0]; Value c2_60554 = c[1]; 
return ({ const Value t124191[] = {({ Value t124198 = ({ const Value t124192 = self; ({ const Value t124193[] = {c2_60554}; invoke(t124192, NM(54), SITE(83677), t124193, uint32_t(1)); }); }); add(t124198, Value((num(({ Value t124197 = ({ Value t124196 = ({ const Value t124194[] = {c2_60554}; call(G.halfOf_1216, undefined, t124194, uint32_t(1)); }); add(t124196, ({ const Value t124195[] = {o_60553}; call(G.halfOf_1216, undefined, t124195, uint32_t(1)); })); }); add(t124197, Value((truthy(get(o_60553, NM(792), SITE(83678))) ? G.NEARER_1235 : G.BESIDE_1234))); })) / 3.7))); }), Value(0.1), Value(0.6)}; call(G.clamp4_260, undefined, t124191, uint32_t(3)); });
}
// clear 32426
Value w9155(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_60640 = c[0]; Value at18_60641 = c[1]; Value g_60642 = c[2]; 
Value need3_60643 = ({ const Value t124462 = self; ({ const Value t124463[] = {o_60640}; invoke(t124462, NM(1284), SITE(83949), t124463, uint32_t(1)); }); });
if ((less(at18_60641, Value((num(need3_60643) - 0.03)), 3) || ({ Value t124466 = ({ double t124465 = (num(at18_60641) * G.LANE4_1239); add(Value(t124465), ({ const Value t124464[] = {o_60640}; call(G.halfOf_1216, undefined, t124464, uint32_t(1)); })); }); less(t124466, get(self, NM(327), SITE(83950)), 0); }))) {
return Value(true);
}
Value to2_60644 = (equal(get(o_60640, NM(2911), SITE(83953)), Value(2.0)) ? get(o_60640, NM(1098), SITE(83951)) : get(o_60640, NM(2912), SITE(83952)));
if (((equal(to2_60644, ({ 0.0; undefined; })) || less(at18_60641, Value((num(get(o_60640, NM(54), SITE(83954))) - 0.01)), 0)) || !less(to2_60644, Value((num(need3_60643) - 0.03)), 3))) {
return Value(false);
}
double miss_60645 = (num(need3_60643) - num(get(o_60640, NM(54), SITE(83955)))); double u_60646 = ({ Value t124467 = get(o_60640, NM(188), SITE(83956)); (num(t124467) - num(get(get(self, NM(571), SITE(83957)), NM(188), SITE(83958)))); });
return Value(((miss_60645 <= 0.0) || (less(g_60642, Value(0.0), 1) && (less(get(o_60640, NM(188), SITE(83961)), Value(4.0), 0) ? ({ double t124470 = (num(g_60642) - 0.3); less(Value(t124470), ({ const Value t124468 = self; ({ const Value t124469[] = {o_60640, Value(miss_60645)}; invoke(t124468, NM(362), SITE(83959), t124469, uint32_t(2)); }); }), 1); }) : ({ double t124473 = (num(g_60642) / Jmax(0.5, u_60646)); less(Value(t124473), ({ const Value t124471 = self; ({ const Value t124472[] = {o_60640, Value(miss_60645)}; invoke(t124471, NM(2698), SITE(83960), t124472, uint32_t(2)); }); }), 1); })))));
}
// ease3 34442
Value w9266(const Call& c) { Globals& G = *now_; (void)c;     Value x_61350 = c[0]; Value a2_61351 = c[1]; Value b_61352 = c[2]; 
Value u_61353 = ({ const Value t126932[] = {Value(({ double t126933 = (num(x_61350) - num(a2_61351)); (t126933 / (num(b_61352) - num(a2_61351))); }))}; call(G.lim_1307, undefined, t126932, uint32_t(1)); });
return Value(({ double t126934 = (num(u_61353) * num(u_61353)); (t126934 * (3.0 - (2.0 * num(u_61353)))); }));
}
// engine 34506
Value w9293(const Call& c) { Globals& G = *now_; (void)c;     Value t_61396 = c[0]; 
return made(SHAPE(1573), {Value(0.72), Value(0.88), listed({Value((0.34 + (0.04 * num(({ const Value t127008[] = {Value((num(t_61396) * 4.0))}; call(G.sin2_1299, undefined, t127008, uint32_t(1)); }))))), Value(((-0.32) + (0.05 * num(({ const Value t127009[] = {Value((num(t_61396) * 5.0))}; call(G.sin2_1299, undefined, t127009, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.34))}), Value((0.35 + (0.06 * num(({ const Value t127010[] = {Value((num(t_61396) * 1.4))}; call(G.sin2_1299, undefined, t127010, uint32_t(1)); })))))});
}
// up 34581
Value w9331(const Call& c) { Globals& G = *now_; (void)c;     Value t_61446 = c[0]; 
return made(SHAPE(1016), {listed({Value(0.14), Value(0.5)}), listed({Value((-0.12)), Value(0.5)}), Value((-0.03)), Value((0.9 + (0.004 * num(({ const Value t127102[] = {Value((num(t_61446) * 20.0))}; call(G.sin2_1299, undefined, t127102, uint32_t(1)); })))))});
}
// warrior 34622
Value w9363(const Call& c) { Globals& G = *now_; (void)c;     Value t_61477 = c[0]; 
return made(SHAPE(1597), {Value(0.66), listed({Value(0.55), Value(0.02)}), listed({Value((-0.54)), Value(0.02)}), listed({listed({Value(0.5), Value(0.0)}), listed({Value((-0.52)), Value(0.0)})}), Value((0.02 * num(({ const Value t127142[] = {t_61477}; call(G.sin2_1299, undefined, t127142, uint32_t(1)); }))))});
}
// juggle 34633
Value w9368(const Call& c) { Globals& G = *now_; (void)c;     Value t_61483 = c[0]; 
return made(SHAPE(1568), {listed({Value(0.3), Value(((-0.22) + (0.08 * num(({ const Value t127155[] = {Value((num(t_61483) * 9.0))}; call(G.sin2_1299, undefined, t127155, uint32_t(1)); })))))}), listed({Value(0.18), Value(((-0.22) - (0.08 * num(({ const Value t127156[] = {Value((num(t_61483) * 9.0))}; call(G.sin2_1299, undefined, t127156, uint32_t(1)); })))))}), Value((-0.3))});
}
// function 38316
Value w9447(const Call& c) { (void)c;     Value p_61756 = c[0]; 
return element(p_61756, 1.0);
}
// pot 39829
Value w9591(const Call& c) { (void)c;     Value B13_62276 = c[0]; Value T6_62277 = c[1]; Value x_62278 = c[2]; Value w_62279 = c[3]; Value c2_62280 = c[4]; Value f3_62281 = c[5]; 
(void)({ const Value t128895 = B13_62276; ({ const Value t128896[] = {x_62278, Value(0.0), w_62279, Value(((0.5 * num(w_62279)) + 0.14)), ({ const Value t128897 = T6_62277; ({ const Value t128898[] = {c2_62280}; invoke(t128897, NM(832), SITE(88164), t128898, uint32_t(1)); }); })}; invoke(t128895, NM(245), SITE(88165), t128896, uint32_t(5)); }); });
{ double e_62282 = 0.0;
for (; (e_62282 < 6.0); (e_62282 = (e_62282 + 1.0))) {
(void)({ const Value t128900 = B13_62276; ({ const Value t128901[] = {add(x_62278, Value((num(w_62279) * (0.1 + (e_62282 * 0.16))))), Value(({ double t128902 = ((0.6 * num(w_62279)) + 0.22); (t128902 + (0.1 * double(i32(e_62282) & i32(1.0)))); })), Value(((0.2 * num(w_62279)) + 0.02)), ({ const Value t128903 = T6_62277; ({ const Value t128904[] = {(truthy(Jmod(e_62282, 3.0)) ? listed({Value(92.0), Value(118.0), Value(70.0)}) : f3_62281)}; invoke(t128903, NM(832), SITE(88166), t128904, uint32_t(1)); }); })}; invoke(t128900, NM(262), SITE(88167), t128901, uint32_t(4)); }); });
} }
return undefined;
}
// picnic 41644
Value w9731(const Call& c) { (void)c;     Value t131249 = c[0]; if (t131249.undef()) t131249 = Value(object()); Value o_62928 = t131249; 
return Value(function(w9732, "", 1, {o_62928}, 0));
}
// function 41675
Value w9738(const Call& c) { (void)c;   const Value S37_62929 = c.fn->held_()[0];  Value a2_62948 = c[0]; 
return ({ const Value t131342 = a2_62948; ({ const Value t131343[] = {({ const Value t131344 = S37_62929; ({ const Value t131345[] = {TX(1082), TX(1037), TX(69)}; invoke(t131344, NM(1090), SITE(89956), t131345, uint32_t(3)); }); }), Value(3.0)}; invoke(t131342, NM(1093), SITE(89957), t131343, uint32_t(2)); }); });
}
// function 45975
static Sleeper g9797(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_63117 = c[0]; 
Value a2_63118 = ({ const Value t132236 = S37_63117; ({ const Value t132237[] = {({ const Value t132238 = S37_63117; ({ const Value t132239[] = {TX(1069), TX(1023), TX(1246)}; invoke(t132238, NM(1090), SITE(90623), t132239, uint32_t(3)); }); }), ({ const Value t132240 = S37_63117; ({ const Value t132241[] = {TX(13), TX(9)}; invoke(t132240, NM(1090), SITE(90624), t132241, uint32_t(2)); }); })}; invoke(t132236, NM(1091), SITE(90625), t132237, uint32_t(2)); }); }); Value b_63119 = ({ const Value t132242 = S37_63117; ({ const Value t132243[] = {TX(675), add(get(S37_63117, NM(7), SITE(90626)), Value(0.6)), add(get(S37_63117, NM(139), SITE(90627)), Value(0.05))}; invoke(t132242, NM(719), SITE(90628), t132243, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t132244 = a2_63118; ({ const Value t132245[] = {get(S37_63117, NM(7), SITE(90629)), get(S37_63117, NM(139), SITE(90630))}; invoke(t132244, NM(1089), SITE(90631), t132245, uint32_t(2)); }); })});
(void)({ const Value t132246 = S37_63117; ({ const Value t132247[] = {TX(2239), Value((-20.0)), a2_63118}; invoke(t132246, NM(1075), SITE(90632), t132247, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t132248 = a2_63118; ({ const Value t132249[] = {TX(1472), Value(6.0), made(SHAPE(260), {Value(1.0)})}; invoke(t132248, NM(1093), SITE(90633), t132249, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t132250 = a2_63118; ({ const Value t132251[] = {TX(1113), Value(2.0)}; invoke(t132250, NM(1093), SITE(90634), t132251, uint32_t(2)); }); })});
(void)({ const Value t132252 = S37_63117; ({ const Value t132253[] = {TX(2239), Value((-20.0)), a2_63118}; invoke(t132252, NM(1075), SITE(90635), t132253, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t132254 = a2_63118; ({ const Value t132255[] = {TX(1472), Value(5.0), made(SHAPE(260), {Value(1.0)})}; invoke(t132254, NM(1093), SITE(90636), t132255, uint32_t(3)); }); })});
if (truthy(({ const Value t132256 = S37_63117; ({ const Value t132257[] = {Value(0.12)}; invoke(t132256, NM(254), SITE(90637), t132257, uint32_t(1)); }); }))) {
{
(void)({ const Value t132258 = S37_63117; ({ const Value t132259[] = {TX(7195), Value((-8.0)), a2_63118}; invoke(t132258, NM(1075), SITE(90638), t132259, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t132260 = a2_63118; ({ const Value t132261[] = {TX(1286), Value(3.0)}; invoke(t132260, NM(1093), SITE(90639), t132261, uint32_t(2)); }); })});
}
}
(void)({ const Value t132262 = S37_63117; ({ const Value t132263[] = {({ const Value t132264 = Value(function(w9798, "", 0, {a2_63118, b_63119}, 0)); call(t132264, undefined, nullptr, uint32_t(0)); })}; invoke(t132262, NM(343), SITE(90640), t132263, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t132265 = a2_63118; invoke(t132265, NM(590), SITE(90641), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w9797(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9797(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 46066
static Sleeper g9802(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value d_63134 = c.fn->held_()[0]; const Value S37_63130 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t132461 = d_63134; ({ const Value t132462[] = {add(element(get(S37_63130, NM(348), SITE(90779)), 1.0), Value(3.0)), get(S37_63130, NM(139), SITE(90780)), made(SHAPE(258), {Value(2.0)})}; invoke(t132461, NM(1089), SITE(90781), t132462, uint32_t(3)); }); })});
(void)({ const bool t132463 = true; set(d_63134, NM(1097), Value(t132463), SITE(90782)); t132463; });
co_return undefined;
}
Value w9802(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g9802(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// group5 46638
Value w9865(const Call& c) { (void)c;     Value S37_63299 = c[0]; Value who3_63300 = c[1]; Value n3_63301 = c[2]; Value t133626 = c[3]; if (t133626.undef()) t133626 = TX(13); Value from3_63302 = t133626; Value t133627 = c[4]; if (t133627.undef()) t133627 = Value(1.0); Value gap3_63303 = t133627; 
return ({ const Value t133628 = global(NM(175), SITE(91587)); ({ const Value t133629[] = {made(SHAPE(12), {n3_63301}), Value(function(w9866, "", 2, {S37_63299, who3_63300, from3_63302, gap3_63303}, 2))}; invoke(t133628, NM(131), SITE(91588), t133629, uint32_t(2)); }); });
}
// look 47472
Value w9886(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at18_63391 = c[0]; 
Value X_63392 = (equal(Value(kindOf(at18_63391)), TX(1863)) ? at18_63391 : ({ Value t133856; t133856 = ({ const Value t133857 = at18_63391; if (t133857.none()) goto L133855; get(t133857, NM(7), SITE(91792)); }); L133855: t133856; }));
if ((!equal(X_63392, ({ 0.0; undefined; })) && less(({ const Value t133858[] = {Value((num(X_63392) - num(get(self, NM(7), SITE(91793)))))}; call(G.abs7_1646, undefined, t133858, uint32_t(1)); }), Value(0.1), 1))) {
(void)({ const double t133859 = (less(X_63392, get(self, NM(7), SITE(91794)), 0) ? (-1.0) : 1.0); set(self, NM(145), Value(t133859), SITE(91795)); t133859; });
}
return self;
}
// view 47601
Value w9896(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(1044), SITE(91931)), NM(348), SITE(91932));
}
// lane 48240
Value w10003(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_63763 = c[0]; 
Value M7_63764 = get(self, NM(2620), SITE(92956));
return (({ Value t135078 = ({ const Value t135077[] = {Value((num(x_63763) - num(get(M7_63764, NM(7), SITE(92960)))))}; call(G.abs7_1646, undefined, t135077, uint32_t(1)); }); less(t135078, Value((num(get(M7_63764, NM(59), SITE(92961))) / 2.0)), 0); }) ? get(M7_63764, NM(139), SITE(92957)) : Value((30.0 - ({ double t135076 = ({ double t135073 = (30.0 - num(get(M7_63764, NM(139), SITE(92958)))); (t135073 * num(({ const Value t135072[] = {x_63763, Value(14.1)}; call(G.lat_1465, undefined, t135072, uint32_t(2)); }))); }); (t135076 / num(({ const Value t135074[] = {Value(1.0), ({ const Value t135075[] = {get(M7_63764, NM(7), SITE(92959)), Value(14.1)}; call(G.lat_1465, undefined, t135075, uint32_t(2)); })}; call(G.max8_1645, undefined, t135074, uint32_t(2)); }))); }))));
}
// function 48363
Value w10031(const Call& c) { (void)c;   const Value K2_63854 = c.fn->held_()[0]; const Value P15_63856 = c.fn->held_()[1]; const Value a2_63865 = c.fn->held_()[2];   
return f1804(K2_63854, P15_63856, a2_63865);
}
// cart 48738
Value w10095(const Call& c) { Globals& G = *now_; (void)c;     Value K2_64296 = c[0]; Value a2_64297 = c[1]; Value x_64298 = c[2]; Value y_64299 = c[3]; Value m3_64300 = c[4]; Value t_64301 = c[5]; Value line10_64302 = c[6]; 
Value P15_64303 = ({ const Value t135896[] = {K2_64296, a2_64297, x_64298, y_64299, m3_64300, line10_64302}; call(G.pen2_1668, undefined, t135896, uint32_t(6)); }); Value q2_64304 = ({ const Value t135897[] = {({ const Value t135898 = get(a2_64297, NM(171), SITE(93426)); truthy(t135898) ? t135898 : TX(1188); })}; call(t_64301, undefined, t135897, uint32_t(1)); });
(void)({ const Value t135899[] = {P15_64303, t_64301, Value((-0.6)), Value(0.24)}; call(G.wheel3_1669, undefined, t135899, uint32_t(4)); });
(void)({ const Value t135900[] = {P15_64303, t_64301, Value(0.6), Value(0.24)}; call(G.wheel3_1669, undefined, t135900, uint32_t(4)); });
(void)({ const Value t135901 = P15_64303; ({ const Value t135902[] = {Value((-0.95)), Value(0.4), Value(1.9), Value(0.55), ({ const Value t135903[] = {TX(764)}; call(t_64301, undefined, t135903, uint32_t(1)); })}; invoke(t135901, NM(113), SITE(93427), t135902, uint32_t(5)); }); });
(void)({ const Value t135904 = P15_64303; ({ const Value t135905[] = {Value((-0.95)), Value(0.4), Value(1.9), Value(0.16), q2_64304, Value(false)}; invoke(t135904, NM(113), SITE(93428), t135905, uint32_t(6)); }); });
(void)({ const Value t135906 = P15_64303; ({ const Value t135907[] = {listed({listed({Value((-0.85)), Value(0.95)}), listed({Value((-0.85)), Value(2.05)})}), ({ const Value t135908[] = {TX(90)}; call(t_64301, undefined, t135908, uint32_t(1)); })}; invoke(t135906, NM(49), SITE(93429), t135907, uint32_t(2)); }); });
(void)({ const Value t135909 = P15_64303; ({ const Value t135910[] = {listed({listed({Value(0.85), Value(0.95)}), listed({Value(0.85), Value(2.05)})}), ({ const Value t135911[] = {TX(90)}; call(t_64301, undefined, t135911, uint32_t(1)); })}; invoke(t135909, NM(49), SITE(93430), t135910, uint32_t(2)); }); });
(void)({ const Value t135912 = P15_64303; ({ const Value t135913[] = {listed({listed({Value((-1.15)), Value(2.0)}), listed({Value((-1.0)), Value(2.35)}), listed({Value(1.0), Value(2.35)}), listed({Value(1.15), Value(2.0)})}), q2_64304}; invoke(t135912, NM(307), SITE(93431), t135913, uint32_t(2)); }); });
{ double i_64305 = 0.0;
for (; (i_64305 < 4.0); (i_64305 = (i_64305 + 1.0))) {
(void)({ const Value t135915 = P15_64303; ({ const Value t135916[] = {Value(((-0.92) + (i_64305 * 0.5))), Value(2.02), Value(0.24), Value(0.3), ({ const Value t135917[] = {TX(1351)}; call(t_64301, undefined, t135917, uint32_t(1)); }), Value(false)}; invoke(t135915, NM(113), SITE(93432), t135916, uint32_t(6)); }); });
} }
{ double i_64306 = 0.0;
for (; (i_64306 < 6.0); (i_64306 = (i_64306 + 1.0))) {
(void)({ const Value t135919 = P15_64303; ({ const Value t135920[] = {Value(((-0.65) + (i_64306 * 0.22))), Value(1.0), Value(0.07), ({ const Value t135921[] = {(truthy(get(a2_64297, NM(1083), SITE(93436))) ? ({ Value t135923 = get(a2_64297, NM(1083), SITE(93433)); element(t135923, ({ double t135922 = i_64306; Jmod(t135922, num(lengthOf(get(a2_64297, NM(1083), SITE(93434)), SITE(93435)))); })); }) : ({ Value t135924 = listed({TX(766), TX(768)}); element(t135924, double(i32(i_64306) & i32(1.0))); }))}; call(t_64301, undefined, t135921, uint32_t(1)); }), Value(false)}; invoke(t135919, NM(262), SITE(93437), t135920, uint32_t(5)); }); });
} }
if (truthy(get(a2_64297, NM(1082), SITE(93438)))) {
{
(void)({ const Value t135925 = get(K2_64296, NM(160), SITE(93439)); invoke(t135925, NM(35), SITE(93440), nullptr, uint32_t(0)); });
{ double i_64307 = 0.0;
for (; (i_64307 < 4.0); (i_64307 = (i_64307 + 1.0))) {
{
Value u_64308 = ({ Value t135927 = get(K2_64296, NM(154), SITE(93441)); f61(t135927, 0.35, i_64307, Value(4.0), undefined); });
(void)({ Value t135929 = get(K2_64296, NM(160), SITE(93442)); ({ const double t135928 = (0.28 * (1.0 - num(u_64308))); set(t135929, NM(30), Value(t135928), SITE(93443)); t135928; }); });
(void)({ const Value t135930 = P15_64303; ({ const Value t135931[] = {Value((0.1 + (0.15 * std::sin(({ double t135932 = (num(u_64308) * 6.0); (t135932 + i_64307); }))))), Value((1.1 + (num(u_64308) * 1.1))), Value((0.08 + (0.16 * num(u_64308)))), ({ const Value t135933[] = {TX(7273)}; call(t_64301, undefined, t135933, uint32_t(1)); }), Value(false)}; invoke(t135930, NM(262), SITE(93444), t135931, uint32_t(5)); }); });
}
} }
(void)({ const Value t135934 = get(K2_64296, NM(160), SITE(93445)); invoke(t135934, NM(40), SITE(93446), nullptr, uint32_t(0)); });
}
}
if (truthy(get(a2_64297, NM(39), SITE(93447)))) {
{
(void)({ Value t135940 = get(P15_64303, NM(160), SITE(93450)); ({ const Value t135939 = ({ const Value t135935 = K2_64296; ({ const Value t135936[] = {({ const Value t135937[] = {Value(7.0), Value((num(({ const Value t135938[] = {get(a2_64297, NM(39), SITE(93448)), Value(1.5), Value(0.22)}; call(G.fitOf_358, undefined, t135938, uint32_t(3)); })) * num(m3_64300)))}; call(G.max8_1645, undefined, t135937, uint32_t(2)); }), Value(700.0)}; invoke(t135935, NM(312), SITE(93449), t135936, uint32_t(2)); }); }); set(t135940, NM(26), t135939, SITE(93451)); t135939; }); });
(void)({ const Value t135941 = TX(11); set(get(P15_64303, NM(160), SITE(93452)), NM(31), t135941, SITE(93453)); t135941; });
(void)({ Value t135944 = get(P15_64303, NM(160), SITE(93454)); ({ const Value t135943 = ({ const Value t135942[] = {TX(1328)}; call(t_64301, undefined, t135942, uint32_t(1)); }); set(t135944, NM(27), t135943, SITE(93455)); t135943; }); });
(void)({ const Value t135945 = get(P15_64303, NM(160), SITE(93456)); ({ const Value t135946[] = {get(a2_64297, NM(39), SITE(93457)), ({ const Value t135947 = P15_64303; ({ const Value t135948[] = {Value(0.0)}; invoke(t135947, NM(114), SITE(93458), t135948, uint32_t(1)); }); }), ({ const Value t135949 = P15_64303; ({ const Value t135950[] = {Value(0.62)}; invoke(t135949, NM(271), SITE(93459), t135950, uint32_t(1)); }); })}; invoke(t135945, NM(33), SITE(93460), t135946, uint32_t(3)); }); });
(void)({ const Value t135951 = TX(13); set(get(P15_64303, NM(160), SITE(93461)), NM(31), t135951, SITE(93462)); t135951; });
}
}
return undefined;
}
// function 50069
Value w10147(const Call& c) { (void)c;   const double s2_64608 = num(c.fn->held_()[0]);  Value q3_64614 = c[0]; 
return Value(less(get(q3_64614, NM(76), SITE(94141)), Value((s2_64608 - 420.0)), 1));
}
// bottles 50466
Value w10191(const Call& c) { Globals& G = *now_; (void)c;      
return G.bottles_1918;
}
// function 50632
Value w10259(const Call& c) { (void)c;     Value i_64768 = c[0]; 
return Value(equal(get(i_64768, NM(57), SITE(94477)), TX(234)));
}
// lights4 50747
Value f10291(Value a2_64912, Value b_64913, double m3_64914, Value N9_64867) { 
return ({ const Value t137495 = get(N9_64867, NM(73), SITE(94680)); ({ const Value t137496[] = {Value(function(w10292, "", 1, {a2_64912, Value(m3_64914), b_64913}, 2))}; invoke(t137495, NM(56), SITE(94681), t137496, uint32_t(1)); }); });
}
// function 51342
Value w10375(const Call& c) { (void)c;   const Value x_65387 = c.fn->held_()[0]; const Value out10_65390 = c.fn->held_()[1]; const Value foot8_65388 = c.fn->held_()[2]; const Value up6_65389 = c.fn->held_()[3]; const double R5_65391 = num(c.fn->held_()[4]);  Value q2_65392 = c[0]; 
return listed({add(x_65387, Value(((num(element(q2_65392, 0.0)) - num(x_65387)) * num(out10_65390)))), add(foot8_65388, Value(((num(element(q2_65392, 1.0)) - num(foot8_65388)) * num(up6_65389)))), Value((num(element(q2_65392, 2.0)) * num(out10_65390))), Value((num(element(q2_65392, 3.0)) * R5_65391))});
}
// function 52240
Value w10431(const Call& c) { (void)c;     const Value t139013 = listOf(c[0]); Value z_65946 = element(t139013, 0.0); Value gap3_65947 = element(t139013, 1.0); Value w_65948 = element(t139013, 2.0); Value h4_65949 = element(t139013, 3.0); 
return made(SHAPE(1721), {TX(7297), z_65946, gap3_65947, w_65948, h4_65949, listed({Value(5200.0), Value(9200.0)}), Value(1.0), Value(0.85)});
}
// fits 53365
Value w10481(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_66193 = c[0]; 
Value T6_66194 = ({ const Value t139824 = ({ const Value t139823 = get(self, NM(547), SITE(95824)); !t139823.none() ? t139823 : get(self, NM(2622), SITE(95825)); }); !t139824.none() ? t139824 : Value(12.0); }); double h4_66195 = Jmod((Jmod(num(get(self, NM(153), SITE(95826))), 24.0) + 24.0), 24.0); double night11_66196 = (((h4_66195 < 7.5) || (h4_66195 > 21.0)) ? 1.0 : 0.0); Value arid_66197 = ({ const Value t139825 = get(self, NM(518), SITE(95827)); truthy(t139825) ? t139825 : Value(0.0); }); double sea_66198 = (((equal(get(get(self, NM(79), SITE(95828)), NM(50), SITE(95829)), TX(34)) || equal(get(get(self, NM(79), SITE(95830)), NM(50), SITE(95831)), TX(146))) || equal(get(get(self, NM(79), SITE(95832)), NM(50), SITE(95833)), TX(79))) ? 1.0 : 0.0);
if (equal(k_66193, TX(7303))) {
return Value((truthy(arid_66197) ? 0.0 : ({ double t139826 = (((h4_66195 > 1.0) && (h4_66195 < 8.0)) ? 1.0 : ((((h4_66195 > 22.0) || (h4_66195 <= 1.0)) || ((h4_66195 < 10.0) && less(T6_66194, Value(8.0), 0))) ? 0.5 : 0.0)); (t139826 * (less(T6_66194, Value(22.0), 1) ? 0.1 : (less(T6_66194, Value(12.0), 0) ? 1.4 : 1.0))); })));
}
if (equal(k_66193, TX(7304))) {
return Value((truthy(({ const bool t139828 = less(T6_66194, Value((-1.0)), 0); !t139828 ? Value(t139828) : ({ const double t139827 = night11_66196; truthy(t139827) ? Value(t139827) : Value((h4_66195 < 10.0)); }); })) ? 2.0 : 0.0));
}
if (equal(k_66193, TX(3514))) {
return Value((((less(T6_66194, Value(24.0), 1) && (h4_66195 > 10.0)) && (h4_66195 < 17.0)) ? 2.0 : 0.0));
}
if (equal(k_66193, TX(7305))) {
return Value((less(T6_66194, Value(14.0), 1) ? (((h4_66195 > 13.0) && (h4_66195 < 22.0)) ? 1.0 : 0.25) : 0.0));
}
if (equal(k_66193, TX(7306))) {
return Value((less(T6_66194, Value(12.0), 1) ? 1.0 : 0.0));
}
if (equal(k_66193, TX(7307))) {
return Value(((less(T6_66194, Value(16.0), 1) && !truthy(sea_66198)) ? 1.0 : (less(T6_66194, Value(16.0), 1) ? 0.5 : 0.0)));
}
if (equal(k_66193, TX(7308))) {
return Value((truthy(({ const double t139829 = sea_66198; !truthy(t139829) ? Value(t139829) : Value(less(T6_66194, Value(18.0), 1)); })) ? 1.0 : 0.0));
}
if (equal(k_66193, TX(7309))) {
return Value((less(T6_66194, Value((-2.0)), 0) ? 1.0 : 0.0));
}
if (equal(k_66193, TX(7310))) {
return arid_66197;
}
if ((((equal(k_66193, TX(7311)) || equal(k_66193, TX(7312))) || equal(k_66193, TX(7313))) || equal(k_66193, TX(3511)))) {
return Value((truthy(arid_66197) ? 0.35 : 1.0));
}
return Value(1.0);
}
// put7 54433
Value f10569(Value X_66650, Value f3_66651, Value a2_66652, Value c2_66628, Value x_66626, Value m3_66627, Value at18_66634) { if (missing(a2_66652)) a2_66652 = Value(1.0); 
if (less(a2_66652, Value(0.02), 0)) {
return undefined;
}
(void)({ const Value t141410 = c2_66628; invoke(t141410, NM(35), SITE(97160), nullptr, uint32_t(0)); });
(void)({ const Value t141411 = a2_66652; set(c2_66628, NM(30), t141411, SITE(97161)); t141411; });
(void)({ const Value t141412 = c2_66628; ({ const Value t141413[] = {add(x_66626, Value((num(X_66650) * num(m3_66627)))), ({ const Value t141414[] = {X_66650}; call(at18_66634, undefined, t141414, uint32_t(1)); })}; invoke(t141412, NM(201), SITE(97162), t141413, uint32_t(2)); }); });
(void)({ const Value t141415 = c2_66628; ({ const Value t141416[] = {m3_66627, Value((-num(m3_66627)))}; invoke(t141415, NM(176), SITE(97163), t141416, uint32_t(2)); }); });
(void)({ const double t141417 = (0.9 / num(m3_66627)); set(c2_66628, NM(183), Value(t141417), SITE(97164)); t141417; });
(void)call(f3_66651, undefined, nullptr, uint32_t(0));
(void)({ const Value t141418 = c2_66628; invoke(t141418, NM(40), SITE(97165), nullptr, uint32_t(0)); });
return undefined;
}
// arc 56081
Value w10694(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_67844 = c[0]; Value b_67845 = c[1]; Value r_67846 = c[2]; Value u_67847 = c[3]; Value v_67848 = c[4]; Value s2_67849 = c[5]; Value w_67850 = c[6]; 
Value x_67851 = get(self, NM(7), SITE(99207));
(void)({ const Value t143885 = x_67851; invoke(t143885, NM(180), SITE(99208), nullptr, uint32_t(0)); });
(void)({ const Value t143886 = x_67851; ({ const Value t143887[] = {a2_67844, b_67845, r_67846, u_67847, v_67848}; invoke(t143886, NM(196), SITE(99209), t143887, uint32_t(5)); }); });
(void)({ const Value t143888 = self; ({ const Value t143889[] = {s2_67849, w_67850}; invoke(t143888, NM(269), SITE(99210), t143889, uint32_t(2)); }); });
return undefined;
}
// mouse 56725
Value w10767(const Call& c) { Globals& G = *now_; (void)c;     Value p_68126 = c[0]; Value t144725 = c[1]; if (t144725.undef()) t144725 = Value(object()); Value s2_68127 = t144725; 
double h4_68128 = ({ double t144727 = (std::sin((num(({ const Value t144726 = get(s2_68127, NM(153), SITE(99679)); truthy(t144726) ? t144726 : Value(0.0); })) * 30.0)) * 0.003); (t144727 * (truthy(get(s2_68127, NM(362), SITE(99680))) ? 1.0 : 0.0)); });
(void)({ const Value t144728 = p_68126; ({ const Value t144729[] = {TX(7484), Value(0.0), TX(7485), Value(0.006)}; invoke(t144728, NM(248), SITE(99681), t144729, uint32_t(4)); }); });
(void)({ const Value t144730 = p_68126; ({ const Value t144731[] = {glue({TX(7486), Value((0.036 + h4_68128)), TX(7487)}), TX(7488)}; invoke(t144730, NM(248), SITE(99682), t144731, uint32_t(2)); }); });
(void)({ const Value t144732 = p_68126; ({ const Value t144733[] = {Value(0.012), Value(0.036), Value(0.011), TX(7489)}; invoke(t144732, NM(143), SITE(99683), t144733, uint32_t(4)); }); });
(void)({ const Value t144734 = p_68126; ({ const Value t144735[] = {Value(0.034), Value(0.019), Value(0.0035), G.BLACK5_1893, Value(0.0)}; invoke(t144734, NM(143), SITE(99684), t144735, uint32_t(5)); }); });
if (truthy(get(s2_68127, NM(3167), SITE(99685)))) {
(void)({ const Value t144736 = p_68126; ({ const Value t144737[] = {Value(0.045), Value(0.004), Value(0.035), Value(0.016), TX(7490), Value(1.0), Value(0.004)}; invoke(t144736, NM(158), SITE(99686), t144737, uint32_t(7)); }); });
}
return undefined;
}
// soilOf2 57235
Value w10844(const Call& c) { Globals& G = *now_; (void)c;     Value land2_68328 = c[0]; Value region2_68329 = c[1]; 
return ({ Value t145186; t145186 = ({ const Value t145187 = element(G.SOIL_1986, land2_68328); if (t145187.none()) goto L145185; element(t145187, region2_68329); }); L145185: t145186; });
}
// function 59307
Value w10944(const Call& c) { (void)c;   const Value turn7_68874 = c.fn->held_()[0]; const Value X_68876 = c.fn->held_()[1]; const Value paint4_68875 = c.fn->held_()[2];   
return ({ const Value t146274[] = {X_68876, paint4_68875}; call(turn7_68874, undefined, t146274, uint32_t(2)); });
}
// ball 60113
Value w11000(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_69205 = c[0]; Value y_69206 = c[1]; Value d_69207 = c[2]; Value r_69208 = c[3]; Value c2_69209 = c[4]; Value t146836 = c[5]; if (t146836.undef()) t146836 = Value(0.82); Value flat12_69210 = t146836; 
if (!truthy(get(self, NM(1428), SITE(100987)))) {
{
double a2_69213 = (std::sin(({ double t146837 = (num(X_69205) * 7.0); (t146837 + (num(y_69206) * 3.0)); })) * 0.5);
(void)({ const Value t146838 = self; ({ const Value t146839[] = {X_69205, y_69206, Value((num(r_69208) * 0.9)), d_69207, ({ const Value t146840[] = {c2_69209, Value(0.8)}; call(G.dim_2106, undefined, t146840, uint32_t(2)); })}; invoke(t146838, NM(262), SITE(100988), t146839, uint32_t(5)); }); });
for (Walk t146841(listed({Value(0.2), Value(1.9), Value(3.3)})); t146841.next();) { Value t_69214 = t146841.now();
(void)({ const Value t146842 = self; ({ const Value t146843[] = {add(X_69205, Value(((std::cos(num(add(t_69214, Value(a2_69213)))) * num(r_69208)) * 0.55))), add(y_69206, Value((((std::sin(num(add(t_69214, Value(a2_69213)))) * num(r_69208)) * 0.5) * num(flat12_69210)))), Value((num(r_69208) * 0.52)), Value((num(d_69207) - 0.01)), ({ const Value t146844[] = {c2_69209, Value(0.88)}; call(G.dim_2106, undefined, t146844, uint32_t(2)); })}; invoke(t146842, NM(262), SITE(100989), t146843, uint32_t(5)); }); });
}
(void)({ const Value t146845 = self; ({ const Value t146846[] = {add(X_69205, Value((num(r_69208) * 0.12))), add(y_69206, Value(((num(r_69208) * 0.34) * num(flat12_69210)))), Value((num(r_69208) * 0.5)), Value((num(d_69207) - 0.02)), ({ const Value t146847[] = {c2_69209, Value(1.1)}; call(G.dim_2106, undefined, t146847, uint32_t(2)); })}; invoke(t146845, NM(262), SITE(100990), t146846, uint32_t(5)); }); });
return undefined;
}
}
Value R5_69211 = listed({listed({Value(0.62), Value((-0.74))}), listed({Value(1.0), Value((-0.1))}), listed({Value(0.82), Value(0.52)}), listed({Value(0.1), Value(0.96)})}); double n3_69212 = 7.0;
{ double k_69215 = 0.0;
for (; (k_69215 < 3.0); (k_69215 = (k_69215 + 1.0))) {
{ double i_69216 = 0.0;
for (; (i_69216 < n3_69212); (i_69216 = (i_69216 + 1.0))) {
{
double a2_69217 = (((({ double t146850 = i_69216; (t146850 + (k_69215 * 0.5)); }) / n3_69212) * M_PI) * 2.0); double b_69218 = (a2_69217 + ((M_PI * 2.0) / n3_69212)); Value P15_69219 = Value(function(w11001, "P15", 2, {X_69205, r_69208, y_69206, flat12_69210, d_69207}, 2));
(void)({ const Value t146851 = self; ({ const Value t146852[] = {listed({({ const Value t146853[] = {element(R5_69211, k_69215), Value(a2_69217)}; call(P15_69219, undefined, t146853, uint32_t(2)); }), ({ const Value t146854[] = {element(R5_69211, k_69215), Value(b_69218)}; call(P15_69219, undefined, t146854, uint32_t(2)); }), ({ const Value t146855[] = {element(R5_69211, (k_69215 + 1.0)), Value(b_69218)}; call(P15_69219, undefined, t146855, uint32_t(2)); }), ({ const Value t146856[] = {element(R5_69211, (k_69215 + 1.0)), Value(a2_69217)}; call(P15_69219, undefined, t146856, uint32_t(2)); })}), ({ const Value t146857[] = {c2_69209, Value(({ Value t146859 = ({ Value t146858 = listed({Value(0.66), Value(0.86), Value(1.08)}); element(t146858, k_69215); }); (num(t146859) * (1.0 + (0.09 * std::sin(num(add(Value((i_69216 * 2.4)), X_69205)))))); }))}; call(G.dim_2106, undefined, t146857, uint32_t(2)); }), Value(3.0), Value(((k_69215 == 2.0) ? 1.0 : 0.0))}; invoke(t146851, NM(838), SITE(100991), t146852, uint32_t(4)); }); });
}
} }
} }
return undefined;
}
// function 61219
Value w11092(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_69815 = c.fn->held_()[0]; const Value SHEET4_69823 = c.fn->held_()[1]; const Value PAINTS2_69825 = c.fn->held_()[2];  Value q2_69863 = c[0]; 
(void)({ const Value t148681 = K2_69815; ({ const Value t148682[] = {q2_69863, Value(3.2), Value(2.8), element(SHEET4_69823, 1.0), made(SHAPE(1775), {listed({listed({Value(166.0), Value(176.0), Value(96.0)}), listed({Value(182.0), Value(190.0), Value(112.0)}), listed({Value(142.0), Value(158.0), Value(78.0)})}), ({ const Value t148683[] = {element(PAINTS2_69825, 3.0), Value(0.95)}; call(G.dim_2106, undefined, t148683, uint32_t(2)); })})}; invoke(t148681, NM(1416), SITE(101841), t148682, uint32_t(5)); }); });
(void)({ const Value t148684 = K2_69815; ({ const Value t148685[] = {add(q2_69863, Value(1.2)), Value(1.35), Value(0.34), Value(3.1), get(G.C2_2107, NM(1426), SITE(101842))}; invoke(t148684, NM(262), SITE(101843), t148685, uint32_t(5)); }); });
(void)({ const Value t148686 = K2_69815; ({ const Value t148687[] = {add(q2_69863, Value(1.2)), Value(1.35), Value(0.1), Value(3.08), get(G.C2_2107, NM(224), SITE(101844))}; invoke(t148686, NM(262), SITE(101845), t148687, uint32_t(5)); }); });
{ double i_69864 = 0.0;
for (; (i_69864 < 7.0); (i_69864 = (i_69864 + 1.0))) {
(void)({ const Value t148689 = K2_69815; ({ const Value t148690[] = {({ Value t148691 = add(q2_69863, Value(3.0)); add(t148691, Value((i_69864 * 0.09))); }), Value(0.0), Value(3.9), ({ Value t148692 = add(q2_69863, Value(3.3)); add(t148692, Value((i_69864 * 0.12))); }), Value(2.2), Value(4.1), Value(0.05), listed({Value(150.0), Value(162.0), Value(84.0)})}; invoke(t148689, NM(778), SITE(101846), t148690, uint32_t(8)); }); });
} }
return undefined;
}
// function 61225
Value w11093(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_69815 = c.fn->held_()[0]; const Value PAINTS2_69825 = c.fn->held_()[1];  Value q2_69865 = c[0]; 
(void)({ const Value t148693 = K2_69815; ({ const Value t148694[] = {add(q2_69865, Value(1.0)), Value(3.0)}; invoke(t148693, NM(54), SITE(101847), t148694, uint32_t(2)); }); });
(void)({ const Value t148695 = K2_69815; ({ const Value t148696[] = {q2_69865, add(q2_69865, Value(2.2)), Value(3.0), Value(3.5), Value(0.42), Value(0.48), ({ const Value t148697[] = {element(PAINTS2_69825, 1.0), Value(0.9)}; call(G.dim_2106, undefined, t148697, uint32_t(2)); })}; invoke(t148695, NM(113), SITE(101848), t148696, uint32_t(7)); }); });
for (Walk t148698(listed({Value(0.2), Value(2.0)})); t148698.next();) { Value e_69866 = t148698.now();
(void)({ const Value t148699 = K2_69815; ({ const Value t148700[] = {Value((num(add(q2_69865, e_69866)) - 0.12)), add(add(q2_69865, e_69866), Value(0.12)), Value(3.05), Value(3.45), Value(0.0), Value(0.42), listed({Value(152.0), Value(86.0), Value(62.0)})}; invoke(t148699, NM(113), SITE(101849), t148700, uint32_t(7)); }); });
}
(void)({ const Value t148701 = K2_69815; ({ const Value t148702[] = {add(q2_69865, Value(0.6)), Value(3.2), Value(0.46), Value(1.0), Value(5.0)}; invoke(t148701, NM(1424), SITE(101850), t148702, uint32_t(5)); }); });
(void)({ const Value t148703 = K2_69815; ({ const Value t148704[] = {add(q2_69865, Value(1.6)), Value(3.2), Value(0.46), Value(1.0), Value(14.0)}; invoke(t148703, NM(1424), SITE(101851), t148704, uint32_t(5)); }); });
return undefined;
}
// valley 62446
Value w11130(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_70067 = c[0]; Value z_70068 = c[1]; Value t149249 = c[2]; if (t149249.undef()) t149249 = Value(0.0); Value side8_70069 = t149249; 
Value d_70070 = (truthy(get(get(get(self, NM(4), SITE(102136)), NM(79), SITE(102137)), NM(159), SITE(102138))) ? ({ const Value t149250 = self; ({ const Value t149251[] = {X_70067, z_70068}; invoke(t149250, NM(3204), SITE(102135), t149251, uint32_t(2)); }); }) : Value(0.0));
if (truthy(get(self, NM(124), SITE(102139)))) {
return d_70070;
}
Value w_70071 = get(self, NM(4), SITE(102140));
if ((({ Value t149252 = get(self, NM(2817), SITE(102141)); equal(t149252, ({ 0.0; undefined; })); }) || (std::fabs((num(X_70067) - num(get(self, NM(2817), SITE(102142))))) > 2000.0))) {
{
(void)({ const Value t149253 = X_70067; set(self, NM(2817), t149253, SITE(102143)); t149253; });
(void)({ const Value t149256 = ({ const Value t149254 = w_70071; ({ const Value t149255[] = {Value((num(X_70067) - 5200.0)), add(X_70067, Value(5200.0)), TX(65)}; invoke(t149254, NM(75), SITE(102144), t149255, uint32_t(3)); }); }); set(self, NM(1490), t149256, SITE(102145)); t149256; });
}
}
for (Walk t149257(get(self, NM(1490), SITE(102146))); t149257.next();) { Value b_70072 = t149257.now();
{
if (truthy(get(b_70072, NM(399), SITE(102147)))) {
{
if (less(z_70068, Value(2600.0), 1)) {
continue;
}
double e2_70082 = ({ double t149258 = (num(X_70067) - num(get(b_70072, NM(78), SITE(102148)))); Jmin(t149258, (num(get(b_70072, NM(76), SITE(102149))) - num(X_70067))); });
if ((e2_70082 > 0.0)) {
(void)(d_70070 = Value(({ Value t149264 = d_70070; Jmax(num(t149264), ({ double t149263 = ({ Value t149261 = get(b_70072, NM(489), SITE(102150)); Jmax(num(t149261), num(add(({ const Value t149259 = w_70071; ({ const Value t149260[] = {X_70067}; invoke(t149259, NM(42), SITE(102151), t149260, uint32_t(1)); }); }), Value(2.5)))); }); (t149263 * num(({ const Value t149262[] = {Value(e2_70082), Value(0.0), Value(34.0)}; call(G.ease_263, undefined, t149262, uint32_t(3)); }))); })); })));
}
continue;
}
}
if (less(z_70068, Value(2600.0), 1)) {
continue;
}
Value f3_70073 = ({ const Value t149265 = self; ({ const Value t149266[] = {b_70072, X_70067, z_70068, side8_70069}; invoke(t149265, NM(3205), SITE(102152), t149266, uint32_t(4)); }); });
if (less(f3_70073, Value(0.0), 2)) {
continue;
}
double e_70074 = ({ double t149267 = (num(X_70067) - num(get(b_70072, NM(78), SITE(102153)))); Jmin(t149267, (num(get(b_70072, NM(76), SITE(102154))) - num(X_70067))); }); double off3_70075 = Jmax(0.0, (num(z_70068) - (less(side8_70069, Value(0.0), 1) ? 49.0 : 35.0))); Value sd_70076 = get(w_70071, NM(137), SITE(102155)); Value free4_70077 = ({ const Value t149268[] = {Value(off3_70075), Value(5.0), Value(13.0)}; call(G.ease_263, undefined, t149268, uint32_t(3)); }); Value rib_70079 = ((off3_70075 > 3.5) ? ({ Value t149271 = ({ const Value t149269[] = {sd_70076, add(Value(2651.0), side8_70069), Value((num(add(X_70067, Value((0.3 * off3_70075)))) / 31.0))}; call(G.noise_265, undefined, t149269, uint32_t(3)); }); add(t149271, Value((0.45 * num(({ const Value t149270[] = {sd_70076, add(Value(2654.0), side8_70069), Value(((num(X_70067) - (0.4 * off3_70075)) / 13.0))}; call(G.noise_265, undefined, t149270, uint32_t(3)); }))))); }) : Value(0.0)); double toe_70080 = (3.5 + (4.0 * num(({ const Value t149272[] = {rib_70079, Value((-0.05)), Value(0.7)}; call(G.ease_263, undefined, t149272, uint32_t(3)); })))); double most2_70081 = ({ double t149283 = ({ double t149277 = (Jmax(0.0, (off3_70075 - toe_70080)) * ({ double t149275 = (1.3 - (0.22 * num(({ const Value t149273[] = {rib_70079, Value(0.0), Value(0.8)}; call(G.clamp4_260, undefined, t149273, uint32_t(3)); })))); (t149275 - (0.55 * num(({ const Value t149274[] = {rib_70079, Value((-0.8)), Value(0.0)}; call(G.clamp4_260, undefined, t149274, uint32_t(3)); })))); })); (t149277 + ((e_70074 > 0.0) ? (1.2 * (1.0 - num(({ const Value t149276[] = {Value(off3_70075), Value(0.0), Value(6.0)}; call(G.ease_263, undefined, t149276, uint32_t(3)); })))) : 0.0)); }); (t149283 + ({ double t149282 = f11131(((e_70074 + (num(free4_70077) * (({ double t149280 = (7.0 * num(({ const Value t149278[] = {sd_70076, add(Value(2657.0), side8_70069), Value((num(z_70068) / 19.0))}; call(G.noise_265, undefined, t149278, uint32_t(3)); }))); (t149280 + (3.0 * num(({ const Value t149279[] = {sd_70076, add(Value(2660.0), side8_70069), Value((num(z_70068) / 7.0))}; call(G.noise_265, undefined, t149279, uint32_t(3)); })))); }) - 1.0))) - 1.5), free4_70077); (t149282 * num(({ const Value t149281[] = {Value(2.4), Value(2.0), free4_70077}; call(G.mix3_261, undefined, t149281, uint32_t(3)); }))); })); });
(void)(d_70070 = Value(({ Value t149286 = d_70070; Jmax(num(t149286), Jmin(most2_70081, ({ double t149285 = (num(get(b_70072, NM(489), SITE(102156))) * num(f3_70073)); (t149285 * (1.0 - num(({ const Value t149284[] = {z_70068, Value(500.0), Value(2600.0)}; call(G.ease_263, undefined, t149284, uint32_t(3)); })))); }))); })));
}
}
return d_70070;
}
// out3 68505
Value w11270(const Call& c) { (void)c;     Value K2_71055 = c[0]; 
return Value((less(get(get(K2_71055, NM(151), SITE(103609)), NM(134), SITE(103610)), Value(0.3), 0) && less(get(get(K2_71055, NM(192), SITE(103611)), NM(378), SITE(103612)), Value((-14.0)), 1)));
}
// lago 68891
Value w11318(const Call& c) { Globals& G = *now_; (void)c;     Value sd_71269 = c[0]; Value X_71270 = c[1]; 
return Value((700.0 + (330.0 * num(({ const Value t152254[] = {sd_71269, Value(1421.0), Value((num(X_71270) / 3400.0))}; call(G.noise_265, undefined, t152254, uint32_t(3)); })))));
}
// near23 68945
Value w11331(const Call& c) { (void)c;     Value K2_71336 = c[0]; Value z_71337 = c[1]; 
const Value t152323 = K2_71336; needObject(t152323); Value css12_71338 = get(t152323, NM(263), SITE(103994)); Value mixc17_71339 = get(t152323, NM(264), SITE(103995)); Value L5_71340 = get(t152323, NM(192), SITE(103996)); double dark5_71341 = (0.5 * (1.0 - num(get(L5_71340, NM(293), SITE(103997))))); Value mat5_71342 = Value(function(w11332, "mat5", 1, {css12_71338, mixc17_71339, K2_71336, z_71337, L5_71340, Value(dark5_71341)}, 2));
(void)({ const Value t152324 = Value(function(w11333, "", 1, {K2_71336, mat5_71342, css12_71338, mixc17_71339, z_71337, L5_71340, Value(dark5_71341)}, 2)); set(mat5_71342, NM(292), t152324, SITE(103998)); t152324; });
return mat5_71342;
}
// over7 68986
Value w11339(const Call& c) { (void)c;     Value first4_71372 = c[0]; 
return Value(function(w11340, "", 9, {first4_71372}, 2));
}
// chestnuts 69654
Value w11415(const Call& c) { Globals& G = *now_; (void)c;     Value K2_71651 = c[0]; Value q2_71652 = c[1]; Value T6_71653 = c[2]; 
Value P15_71654 = f139(K2_71651, T6_71653, undefined); double glow4_71655 = (0.4 + (0.4 * num(get(get(K2_71651, NM(192), SITE(104380)), NM(224), SITE(104381)))));
(void)({ const Value t152863 = P15_71654; ({ const Value t152864[] = {Value((-0.7)), Value(0.0), Value(1.4), Value(1.05), listed({Value(66.0), Value(62.0), Value(62.0)})}; invoke(t152863, NM(285), SITE(104382), t152864, uint32_t(5)); }); });
(void)({ const Value t152865 = P15_71654; ({ const Value t152866[] = {Value(0.0), Value(1.08), Value(0.78), Value(0.1), listed({Value(60.0), Value(44.0), Value(36.0)})}; invoke(t152865, NM(278), SITE(104383), t152866, uint32_t(5)); }); });
(void)({ const Value t152867 = P15_71654; ({ const Value t152868[] = {Value((-0.4)), Value(0.3), Value(0.8), Value(0.3), ({ const Value t152869 = K2_71651; ({ const Value t152870[] = {listed({Value(255.0), Value(150.0), Value(70.0)}), Value(glow4_71655)}; invoke(t152869, NM(263), SITE(104384), t152870, uint32_t(2)); }); })}; invoke(t152867, NM(113), SITE(104385), t152868, uint32_t(5)); }); });
(void)({ const Value t152871 = P15_71654; ({ const Value t152872[] = {Value(0.0), Value(1.2), Value(0.16), Value(0.8), Value(5.0), Value(0.4), Value(7.0)}; invoke(t152871, NM(290), SITE(104386), t152872, uint32_t(7)); }); });
(void)({ const Value t152873[] = {P15_71654, TX(7772), Value(1.5), Value(1.7), Value(0.5), listed({Value(120.0), Value(74.0), Value(48.0)}), Value(0.0)}; call(G.board3_2332, undefined, t152873, uint32_t(7)); });
if (less(get(get(K2_71651, NM(151), SITE(104387)), NM(134), SITE(104388)), Value(0.4), 1)) {
return undefined;
}
(void)({ const Value t152874[] = {K2_71651, q2_71652, Value((-1.6)), made(SHAPE(1817), {Value(1.0), Value(3.0), TX(7773), TX(979)})}; call(G.one3_2326, undefined, t152874, uint32_t(4)); });
{ double e_71656 = 0.0;
for (; (e_71656 < 3.0); (e_71656 = (e_71656 + 1.0))) {
(void)({ const Value t152876[] = {K2_71651, q2_71652, Value((3.4 + e_71656)), made(SHAPE(1816), {Value((-1.0)), Value(3.0), TX(6909), ((e_71656 == 1.0) ? TX(977) : ({ 0.0; undefined; }))}), Value((e_71656 + 1.0))}; call(G.one3_2326, undefined, t152876, uint32_t(5)); });
} }
return undefined;
}
// wineyard 69719
Value w11419(const Call& c) { Globals& G = *now_; (void)c;     Value K2_71683 = c[0]; Value q2_71684 = c[1]; Value T6_71685 = c[2]; 
Value P15_71686 = f139(K2_71683, T6_71685, undefined);
(void)({ const Value t152950 = P15_71686; ({ const Value t152951[] = {listed({listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.4)), Value(2.7)})}), listed({listed({Value(3.4), Value(0.0)}), listed({Value(3.4), Value(2.7)})}), listed({listed({Value((-3.8)), Value(2.7)}), listed({Value(3.8), Value(2.7)})})}), listed({Value(116.0), Value(90.0), Value(66.0)}), Value(1.5)}; invoke(t152950, NM(276), SITE(104423), t152951, uint32_t(3)); }); });
if (less(get(K2_71683, NM(305), SITE(104424)), Value(0.6), 0)) {
{ double e_71687 = 0.0;
for (; (e_71687 < 44.0); (e_71687 = (e_71687 + 1.0))) {
(void)({ const Value t152953 = P15_71686; ({ const Value t152954[] = {Value(((-3.7) + ((7.4 * num(({ double t152956 = e_71687; add(Value(t152956), ({ const Value t152955[] = {Value(e_71687), get(q2_71684, NM(141), SITE(104425))}; call(G.hash_264, undefined, t152955, uint32_t(2)); })); }))) / 44.0))), Value((2.72 + (0.3 * (num(({ const Value t152957[] = {Value(e_71687), Value(3.0)}; call(G.hash_264, undefined, t152957, uint32_t(2)); })) - 0.4)))), Value((0.15 + (0.13 * num(({ const Value t152958[] = {Value(e_71687), Value(5.0)}; call(G.hash_264, undefined, t152958, uint32_t(2)); }))))), ({ const Value t152959 = K2_71683; ({ const Value t152960[] = {({ Value t152961 = listed({listed({Value(102.0), Value(120.0), Value(74.0)}), listed({Value(88.0), Value(104.0), Value(64.0)}), listed({Value(112.0), Value(131.0), Value(81.0)})}); element(t152961, Jmod(e_71687, 3.0)); }), ({ Value t152962 = listed({listed({Value(186.0), Value(120.0), Value(54.0)}), listed({Value(168.0), Value(92.0), Value(46.0)}), listed({Value(196.0), Value(146.0), Value(62.0)})}); element(t152962, Jmod(e_71687, 3.0)); }), get(K2_71683, NM(309), SITE(104426))}; invoke(t152959, NM(264), SITE(104427), t152960, uint32_t(3)); }); }), Value(false)}; invoke(t152953, NM(262), SITE(104428), t152954, uint32_t(5)); }); });
} }
}
(void)({ const Value t152963 = P15_71686; ({ const Value t152964[] = {Value((-3.0)), Value(0.0), Value(1.0), Value(1.1), listed({Value(134.0), Value(94.0), Value(62.0)})}; invoke(t152963, NM(285), SITE(104429), t152964, uint32_t(5)); }); });
(void)({ const Value t152965 = P15_71686; ({ const Value t152966[] = {listed({listed({listed({Value((-3.0)), Value(0.35)}), listed({Value((-2.0)), Value(0.35)})}), listed({listed({Value((-3.0)), Value(0.8)}), listed({Value((-2.0)), Value(0.8)})})}), get(P15_71686, NM(269), SITE(104430)), Value(1.0)}; invoke(t152965, NM(276), SITE(104431), t152966, uint32_t(3)); }); });
(void)({ const Value t152967[] = {P15_71686, Value((-0.8)), Value(2.4)}; call(G.table4_2328, undefined, t152967, uint32_t(3)); });
if (truthy(({ const Value t152970 = ({ const Value t152969 = ({ const Value t152968[] = {K2_71683}; call(G.warm6_2324, undefined, t152968, uint32_t(1)); }); !truthy(t152969) ? t152969 : Value(less(get(get(K2_71683, NM(151), SITE(104432)), NM(134), SITE(104433)), Value(0.2), 0)); }); !truthy(t152970) ? t152970 : Value(less(get(get(K2_71683, NM(192), SITE(104434)), NM(378), SITE(104435)), Value((-10.0)), 1)); }))) {
{
{ double e_71688 = 0.0;
for (; (e_71688 < 4.0); (e_71688 = (e_71688 + 1.0))) {
(void)({ const Value t152972[] = {K2_71683, q2_71684, Value(((-1.2) + (e_71688 * 1.05))), made(SHAPE(1395), {TX(1224), TX(1401), Value(((e_71688 < 2.0) ? 1.0 : (-1.0))), (truthy(double(i32(e_71688) & i32(1.0))) ? TX(977) : ({ 0.0; undefined; }))}), Value(e_71688)}; call(G.one3_2326, undefined, t152972, uint32_t(5)); });
} }
}
}
(void)({ const Value t152973 = P15_71686; ({ const Value t152974[] = {Value(0.0), Value(2.5), Value(2.2), G.WARM4_466, Value(1.0), Value(0.5)}; invoke(t152973, NM(287), SITE(104436), t152974, uint32_t(6)); }); });
return undefined;
}
// day3 70023
Value w11453(const Call& c) { (void)c;     Value e_71862 = c[0]; 
return Value(less(get(e_71862, NM(224), SITE(104698)), Value(0.6), 0));
}
// loads 70320
Value w11474(const Call& c) { (void)c;     Value k_71916 = c[0]; Value e_71917 = c[1]; 
return element((less(get(e_71917, NM(358), SITE(104718)), Value(0.3), 1) ? made(SHAPE(1830), {listed({listed({listed({TX(981), Value(5.0)}), listed({TX(60), Value(4.0)}), listed({TX(7804), Value(1.0)}), listed({TX(591), Value((truthy(get(e_71917, NM(1511), SITE(104716))) ? 3.0 : 0.0))})}), Value(0.62)}), listed({listed({listed({TX(981), Value(4.0)}), listed({TX(60), Value(4.0)}), listed({TX(7804), Value(0.6)})}), Value(0.55)}), listed({listed({listed({TX(981), Value(5.0)}), listed({TX(60), Value(1.0)}), listed({TX(7804), Value(0.6)}), listed({TX(591), Value((truthy(get(e_71917, NM(1511), SITE(104717))) ? 2.0 : 0.0))})}), Value(0.42)}), listed({listed({listed({TX(981), Value(4.0)}), listed({TX(7804), Value(1.0)})}), Value(0.3)}), listed({listed({listed({TX(981), Value(4.0)}), listed({TX(7804), Value(1.0)})}), Value(0.5)}), listed({listed({listed({TX(981), Value(3.0)}), listed({TX(60), Value(2.0)})}), Value(0.35)}), listed({listed({listed({TX(981), Value(1.0)})}), Value(0.5)}), listed({listed({listed({TX(981), Value(1.0)}), listed({TX(60), Value(1.0)})}), Value(0.3)}), listed({listed({listed({TX(981), Value(1.0)})}), Value(0.5)})}) : made(SHAPE(1831), {listed({listed({listed({TX(2700), Value(4.0)}), listed({TX(60), Value(3.0)}), listed({TX(7805), Value(0.6)}), listed({TX(7623), Value(0.5)})}), Value(0.4)}), listed({listed({listed({TX(2700), Value(3.0)}), listed({TX(60), Value(3.0)}), listed({TX(7805), Value(0.5)})}), Value(0.35)}), listed({listed({listed({TX(2700), Value(3.0)}), listed({TX(60), Value(1.0)})}), Value(0.2)}), listed({listed({listed({TX(2700), Value(1.0)}), listed({TX(7623), Value(1.0)})}), Value(0.16)}), listed({listed({listed({TX(7623), Value(1.0)}), listed({TX(2700), Value(1.0)}), listed({TX(7805), Value(0.4)})}), Value(0.3)}), listed({listed({listed({TX(2700), Value(1.0)}), listed({TX(7623), Value(1.0)}), listed({TX(7805), Value(0.5)})}), Value(0.4)}), listed({listed({listed({TX(2700), Value(1.0)})}), Value(0.12)})})), k_71916);
}
// coyote 71738
Value w11598(const Call& c) { Globals& G = *now_; (void)c;     Value K2_72596 = c[0]; Value q2_72597 = c[1]; Value T6_72598 = c[2]; 
Value howls_72599 = ({ const Value t155490[] = {K2_72596, ({ const Value t155491 = T6_72598; ({ const Value t155492[] = {Value(5.0)}; invoke(t155491, NM(158), SITE(105979), t155492, uint32_t(1)); }); }), Value((-2.0)), Value((-6.0))}; call(G.night__2391, undefined, t155490, uint32_t(4)); });
(void)({ const Value t155493[] = {K2_72596, howls_72599, Value(function(w11599, "", 0, {K2_72596, q2_72597, T6_72598}, 2))}; call(G.shown_2392, undefined, t155493, uint32_t(3)); });
double span7_72600 = 70.0; double t_72601 = Jmod(num(({ double t155496 = (num(get(K2_72596, NM(154), SITE(105980))) * 0.055); add(Value(t155496), ({ const Value t155494 = T6_72598; ({ const Value t155495[] = {Value(1.0)}; invoke(t155494, NM(158), SITE(105981), t155495, uint32_t(1)); }); })); })), 1.0); double go4_72602 = ((t_72601 < 0.4) ? ((t_72601 / 0.4) * 0.5) : ((t_72601 < 0.55) ? 0.5 : (0.5 + (((t_72601 - 0.55) / 0.45) * 0.5)))); bool on13_72603 = ((t_72601 < 0.4) || (t_72601 > 0.55)); double dir_72604 = (less(({ const Value t155497 = T6_72598; ({ const Value t155498[] = {Value(2.0)}; invoke(t155497, NM(158), SITE(105982), t155498, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value X_72605 = add(get(q2_72597, NM(78), SITE(105983)), Value(((dir_72604 * (go4_72602 - 0.5)) * span7_72600)));
(void)({ const Value t155499[] = {K2_72596, Value((1.0 - num(howls_72599))), Value(function(w11600, "", 0, {K2_72596, X_72605, q2_72597, Value(dir_72604), Value(on13_72603), Value(go4_72602), Value(span7_72600)}, 2))}; call(G.shown_2392, undefined, t155499, uint32_t(3)); });
return undefined;
}
// photo 71880
Value w11621(const Call& c) { (void)c;     Value K2_72717 = c[0]; Value q2_72718 = c[1]; Value T6_72719 = c[2]; 
double len3_72720 = 5.0;
(void)({ const Value t155820 = K2_72717; ({ const Value t155821[] = {made(SHAPE(507), {({ Value t155824 = listed({TX(2194), TX(657), TX(243), TX(6867)}); element(t155824, double(i32((num(({ const Value t155822 = T6_72719; ({ const Value t155823[] = {Value(1.0)}; invoke(t155822, NM(158), SITE(106204), t155823, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value((num(get(q2_72718, NM(78), SITE(106205))) - 6.0)), Value(1.0), Value(0.0), Value(len3_72720), ({ Value t155827 = listed({TX(7899), TX(7900), TX(7901), TX(7902)}); element(t155827, double(i32((num(({ const Value t155825 = T6_72719; ({ const Value t155826[] = {Value(2.0)}; invoke(t155825, NM(158), SITE(106206), t155826, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(q2_72718, NM(139), SITE(106207)), get(get(K2_72717, NM(150), SITE(106208)), NM(42), SITE(106209))}; invoke(t155820, NM(1583), SITE(106210), t155821, uint32_t(3)); }); });
{ double j_72721 = 0.0;
for (; ({ double t155831 = j_72721; (t155831 < (2.0 + double(i32((num(({ const Value t155829 = T6_72719; ({ const Value t155830[] = {Value(3.0)}; invoke(t155829, NM(158), SITE(106211), t155830, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_72721 = (j_72721 + 1.0))) {
(void)({ const Value t155832 = K2_72717; ({ const Value t155833[] = {({ Value t155834 = get(q2_72718, NM(78), SITE(106212)); add(t155834, Value((j_72721 * 1.5))); }), ({ Value t155835 = get(q2_72718, NM(139), SITE(106213)); add(t155835, Value((0.3 * j_72721))); }), ({ Obj* t155836 = object(6); copyInto(t155836, ({ const Value t155837 = K2_72717; ({ const Value t155838[] = {({ Value t155839 = get(q2_72718, NM(141), SITE(106214)); add(t155839, Value(j_72721)); })}; invoke(t155837, NM(379), SITE(106215), t155838, uint32_t(1)); }); })); t155836->put(NM(104), Value((less(({ const Value t155840 = T6_72719; ({ const Value t155841[] = {Value((6.0 + j_72721))}; invoke(t155840, NM(158), SITE(106216), t155841, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0))); t155836->put(NM(105), TX(7903)); t155836->put(NM(144), ((j_72721 == 1.0) ? TX(1317) : TX(70))); t155836->put(NM(58), ((j_72721 == 0.0) ? TX(978) : ({ 0.0; undefined; }))); t155836->put(NM(145), Value((truthy(j_72721) ? (-1.0) : 1.0))); Value{t155836}; })}; invoke(t155832, NM(157), SITE(106217), t155833, uint32_t(3)); }); });
} }
return undefined;
}
// night2 73909
Value w11760(const Call& c) { (void)c;     Value e_73264 = c[0]; 
return Value(less(get(e_73264, NM(224), SITE(106786)), Value(0.75), 1));
}
// regions6 73913
Value w11764(const Call& c) { Globals& G = *now_; (void)c;     Value R5_73268 = c[0]; Value plain11_73269 = c[1]; 
const Value t156835 = R5_73268; needObject(t156835); Value basin2_73270 = get(t156835, NM(3237), SITE(106792)); Value mojave_73271 = get(t156835, NM(1773), SITE(106793)); Value town2_73272 = get(t156835, NM(130), SITE(106794)); Value interstate_73273 = get(t156835, NM(3232), SITE(106795)); Value strip6_73274 = get(t156835, NM(1230), SITE(106796)); Value suburb_73275 = get(t156835, NM(1749), SITE(106797));
return made(SHAPE(1857), {({ Obj* t156836 = object(27); copyInto(t156836, interstate_73273); t156836->put(NM(65), TX(8127)); t156836->put(NM(465), Value(640.0)); t156836->put(NM(71), Value(9000.0)); t156836->put(NM(513), Value(30.0)); t156836->put(NM(441), listed({Value(700.0), Value(1100.0)})); t156836->put(NM(514), Value(3.0)); t156836->put(NM(251), Value(4.0)); t156836->put(NM(664), Value(false)); t156836->put(NM(478), Value(12.0)); t156836->put(NM(1645), Value(3600.0)); t156836->put(NM(1935), get(G.SHAPE3_2423, NM(416), SITE(106798))); t156836->put(NM(392), listed({Value(170.0), Value(142.0), Value(106.0)})); t156836->put(NM(1027), listed({listed({Value(182.0), Value(154.0), Value(118.0)}), listed({Value(156.0), Value(130.0), Value(98.0)})})); t156836->put(NM(117), Value(0.16)); t156836->put(NM(250), Value(0.3)); t156836->put(NM(1434), Value(0.0)); t156836->put(NM(218), listed({listed({TX(7943), Value(0.5), Value(1.0), Value(0.12)})})); t156836->put(NM(330), Value(900.0)); t156836->put(NM(494), Value(1500.0)); t156836->put(NM(787), TX(210)); t156836->put(NM(487), listed({listed({TX(65), Value(0.5), Value(60.0), Value(140.0), Value(8.0), Value(18.0)})})); t156836->put(NM(1067), Value(function(w11765, "species", 1, {}, 2))); t156836->put(NM(493), listed({listed({TX(8128), Value(62.0), Value(66.0), Value(1.0)}), listed({TX(7996), Value(180.0), Value(320.0), Value(1.0)}), listed({TX(8129), Value(110.0), Value(170.0), Value(1.0)}), listed({TX(7928), Value(1700.0), Value(2700.0)}), listed({TX(8130), Value(100.0), Value(150.0), Value(1.0)}), listed({TX(8128), Value(62.0), Value(66.0), Value(1.0)}), listed({TX(7995), Value(80.0), Value(110.0), Value(1.0)})})); t156836->put(NM(531), listed({listed({TX(7278), Value(3.0)}), listed({TX(7279), Value(1.6)}), listed({TX(7679), Value(1.0)}), listed({TX(6798), Value(1.0)})})); t156836->put(NM(93), listed({listed({TX(1952), Value(5.0), Value(58.0), Value(64.0)}), listed({TX(1726), Value(0.6), Value(200.0), Value(360.0), Value(0.0), G.dry2_2496}), listed({TX(7904), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1954), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1325), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(8131), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(8132), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(8133), Value(1.0), Value(0.0), Value(0.0)})})); t156836->put(NM(1542), listed({listed({TX(8065), Value(1.0), Value(60.0), Value(70.0), Value(0.0), G.day5_2493})})); Value{t156836}; }), ({ Obj* t156837 = object(14); copyInto(t156837, strip6_73274); t156837->put(NM(65), TX(8134)); t156837->put(NM(484), TX(39)); t156837->put(NM(3255), Value(true)); t156837->put(NM(779), Value(false)); t156837->put(NM(2353), Value(false)); t156837->put(NM(465), Value(610.0)); t156837->put(NM(475), Value(0.9)); t156837->put(NM(495), listed({Value(350.0), Value(600.0)})); t156837->put(NM(61), Value(1.7)); t156837->put(NM(1645), Value(480.0)); t156837->put(NM(493), listed({listed({TX(8135), Value(63.0), Value(68.0), Value(1.0)}), listed({TX(6894), Value(420.0), Value(470.0), Value(1.0)}), listed({TX(8136), Value(74.0), Value(90.0), Value(1.0)}), listed({TX(8137), Value(180.0), Value(240.0), Value(1.0)}), listed({TX(8135), Value(63.0), Value(68.0), Value(1.0)})})); t156837->put(NM(93), listed({listed({TX(4862), Value(7.0), Value(0.0), Value(0.0)}), listed({TX(7984), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6806), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(7986), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7987), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7988), Value(1.2), Value(0.0), Value(0.0)}), listed({TX(7989), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(1954), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(7904), Value(0.6), Value(0.0), Value(0.0)}), listed({TX(974), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(7664), Value(1.4), Value(0.0), Value(0.0)})})); t156837->put(NM(1542), listed({listed({TX(7991), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(7990), Value(1.0), Value(0.0), Value(0.0)})})); Value{t156837}; }), ({ Obj* t156838 = object(53); t156838->put(NM(3208), Value(true)); copyInto(t156838, basin2_73270); t156838->put(NM(65), TX(8138)); t156838->put(NM(539), Value(0.2)); t156838->put(NM(518), Value(false)); t156838->put(NM(465), Value(G.RIM2_2482)); t156838->put(NM(71), Value(5200.0)); t156838->put(NM(513), Value(9.0)); t156838->put(NM(441), listed({Value(420.0), Value(640.0)})); t156838->put(NM(514), Value(2.0)); t156838->put(NM(251), Value(4.4)); t156838->put(NM(459), Value(60.0)); t156838->put(NM(460), Value(30.0)); t156838->put(NM(158), listed({Value(320.0), Value(1900.0)})); t156838->put(NM(475), Value(0.34)); t156838->put(NM(478), Value(16.0)); t156838->put(NM(302), Value(4.4)); t156838->put(NM(376), Value((-0.1))); t156838->put(NM(1575), Value(0.0)); t156838->put(NM(1641), TX(2082)); t156838->put(NM(1935), get(G.SHAPE4_2490, NM(227), SITE(106799))); t156838->put(NM(506), Value(72.0)); t156838->put(NM(1050), TX(659)); t156838->put(NM(499), Value(false)); t156838->put(NM(1521), Value(false)); t156838->put(NM(1535), Value(true)); t156838->put(NM(664), Value(false)); t156838->put(NM(364), Value(false)); t156838->put(NM(466), Value(1500.0)); t156838->put(NM(464), made(SHAPE(1194), {Value(600.0)})); t156838->put(NM(1534), Value(3600.0)); t156838->put(NM(500), Value(true)); t156838->put(NM(849), Value(0.0)); t156838->put(NM(1460), listed({Value(128.0), Value(118.0), Value(92.0)})); t156838->put(NM(392), listed({Value(156.0), Value(142.0), Value(108.0)})); t156838->put(NM(1027), listed({listed({Value(146.0), Value(134.0), Value(100.0)}), listed({Value(166.0), Value(148.0), Value(112.0)})})); t156838->put(NM(1522), Value(0.0)); t156838->put(NM(365), listed({Value(206.0), Value(190.0), Value(160.0)})); t156838->put(NM(79), listed({Value(0.004), Value(60.0)})); t156838->put(NM(218), listed({listed({TX(1974), Value(0.3), Value(0.7), Value(0.12)}), listed({TX(7944), Value(0.3), Value(0.6), Value(0.05)})})); t156838->put(NM(250), Value(1.15)); t156838->put(NM(117), Value(0.0)); t156838->put(NM(1434), Value(0.0)); t156838->put(NM(1520), listed({Value(170.0), Value(160.0), Value(108.0)})); t156838->put(NM(487), Value(array())); t156838->put(NM(1067), Value(function(w11766, "species", 3, {}, 2))); t156838->put(NM(531), ({ const Value t156839 = listed({listed({TX(7976), Value(0.0)}), listed({TX(7679), Value(2.0)}), listed({TX(7958), Value(1.6)}), listed({TX(6798), Value(2.0)}), listed({TX(7279), Value(0.6)}), listed({TX(6797), Value(1.4)})}); ({ const Value t156840[] = {Value(1.0)}; invoke(t156839, NM(232), SITE(106800), t156840, uint32_t(1)); }); })); t156838->put(NM(493), listed({listed({TX(8139), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(8140), Value(42.0), Value(43.0), Value(1.0)}), listed({TX(8139), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(8141), Value(42.0), Value(43.0), Value(1.0)}), listed({TX(8139), Value(41.0), Value(43.0), Value(1.0)}), listed({TX(8142), Value(42.0), Value(43.0), Value(1.0)})})); t156838->put(NM(495), listed({Value(900.0), Value(1500.0)})); t156838->put(NM(330), Value(1100.0)); t156838->put(NM(494), Value(1300.0)); t156838->put(NM(93), listed({listed({TX(8029), Value(2.4), Value(42.0), Value(43.0), Value(0.0), G.day5_2493}), listed({TX(8030), Value(1.4), Value(42.0), Value(43.0)}), listed({TX(7976), Value(2.0), Value(54.0), Value(64.0), Value(0.0), G.dry2_2496}), listed({TX(974), Value(3.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_2496}), listed({TX(8093), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.dry2_2496}), listed({TX(7664), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.day5_2493}), listed({TX(1954), Value(2.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(7937), Value(1.4), Value(0.0), Value(0.0), Value(1.0), G.night2_2494}), listed({TX(8133), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_2496}), listed({TX(7959), Value(0.5), Value(0.0), Value(0.0), Value(1.0), G.dry2_2496})})); t156838->put(NM(1542), listed({listed({TX(7986), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.dry2_2496})})); Value{t156838}; }), ({ Obj* t156841 = object(49); copyInto(t156841, mojave_73271); t156841->put(NM(65), TX(8143)); t156841->put(NM(539), Value(1.5)); t156841->put(NM(465), Value((G.RIVER_2483 + 5.4))); t156841->put(NM(71), Value(2400.0)); t156841->put(NM(513), Value(0.8)); t156841->put(NM(441), listed({Value(320.0), Value(460.0)})); t156841->put(NM(514), Value(1.6)); t156841->put(NM(251), Value(6.0)); t156841->put(NM(459), Value(50.0)); t156841->put(NM(460), Value(26.0)); t156841->put(NM(158), listed({Value(240.0), Value(1500.0)})); t156841->put(NM(475), Value(0.22)); t156841->put(NM(478), Value(20.0)); t156841->put(NM(302), Value(3.0)); t156841->put(NM(466), Value((G.RIVER_2483 + 4.5))); t156841->put(NM(376), Value((-0.5))); t156841->put(NM(464), made(SHAPE(1194), {Value(G.RIVER_2483)})); t156841->put(NM(366), G.BANK4_2491); t156841->put(NM(1641), TX(2044)); t156841->put(NM(1935), get(G.SHAPE4_2490, NM(464), SITE(106801))); t156841->put(NM(506), Value(72.0)); t156841->put(NM(1050), TX(659)); t156841->put(NM(499), Value(false)); t156841->put(NM(664), Value(false)); t156841->put(NM(364), Value(false)); t156841->put(NM(500), Value(true)); t156841->put(NM(487), Value(array())); t156841->put(NM(199), listed({Value(50.0), Value(220.0)})); t156841->put(NM(1575), Value(0.0)); t156841->put(NM(1460), listed({Value(160.0), Value(100.0), Value(78.0)})); t156841->put(NM(1535), Value(true)); t156841->put(NM(330), Value(1000.0)); t156841->put(NM(494), Value(1500.0)); t156841->put(NM(392), listed({Value(178.0), Value(128.0), Value(98.0)})); t156841->put(NM(1027), listed({listed({Value(190.0), Value(142.0), Value(110.0)}), listed({Value(164.0), Value(112.0), Value(86.0)})})); t156841->put(NM(1522), Value(0.0)); t156841->put(NM(365), listed({Value(164.0), Value(96.0), Value(74.0)})); t156841->put(NM(79), listed({Value(0.01), Value(60.0)})); t156841->put(NM(218), listed({listed({TX(7943), Value(0.5), Value(1.1), Value(0.1)}), listed({TX(7945), Value(0.3), Value(0.7), Value(0.08)})})); t156841->put(NM(250), Value(0.5)); t156841->put(NM(117), Value(0.0)); t156841->put(NM(1434), Value(0.1)); t156841->put(NM(1520), listed({Value(170.0), Value(150.0), Value(96.0)})); t156841->put(NM(1067), Value(function(w11767, "species", 1, {}, 2))); t156841->put(NM(531), listed({listed({TX(7679), Value(2.0)}), listed({TX(7958), Value(1.4)}), listed({TX(6797), Value(2.0)}), listed({TX(6798), Value(1.0)})})); t156841->put(NM(493), listed({listed({TX(8144), Value(110.0), Value(130.0)}), listed({TX(8145), Value(43.0), Value(44.0)}), listed({TX(8144), Value(110.0), Value(130.0)}), listed({TX(8145), Value(43.0), Value(44.0)})})); t156841->put(NM(93), listed({listed({TX(8146), Value(4.0), Value(84.0), Value(120.0), Value(0.0), G.day5_2493}), listed({TX(7956), Value(1.8), Value(0.0), Value(0.0), Value(0.0), G.day5_2493}), listed({TX(7975), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dry2_2496}), listed({TX(8016), Value(1.0), Value(0.0), Value(0.0), Value(0.0), G.day5_2493}), listed({TX(7970), Value(0.8), Value(0.0), Value(0.0)}), listed({TX(974), Value(1.6), Value(0.0), Value(0.0), Value(1.0), G.dry2_2496}), listed({TX(7955), Value(1.4), Value(0.0), Value(0.0), Value(0.0), G.dusk4_2495}), listed({TX(7937), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.night2_2494}), listed({TX(1954), Value(1.0), Value(0.0), Value(0.0), Value(1.0)}), listed({TX(1128), Value(1.0), Value(0.0), Value(0.0), Value(1.0), G.warm9_2497})})); t156841->put(NM(1542), listed({listed({TX(7976), Value(1.0), Value(60.0), Value(70.0), Value(0.0), G.dry2_2496})})); Value{t156841}; })});
}
// mudspires 75368
Value w11899(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74114 = c[0]; Value i_74115 = c[1]; Value T6_74116 = c[2]; 
Value P15_74117 = ({ const Value t159079[] = {K2_74114, T6_74116}; call(G.kit3_2511, undefined, t159079, uint32_t(2)); }); Value s2_74118 = get(i_74115, NM(137), SITE(108120));
for (Walk t159080(listed({listed({Value((-46.0)), Value(8.0), Value(24.0), Value(4.0)}), listed({Value(36.0), Value(10.0), Value(26.0), Value(3.0)}), listed({Value((-27.0)), Value(14.0), Value(24.0), Value(0.0)}), listed({Value(18.0), Value(13.0), Value(22.0), Value(1.0)}), listed({Value((-5.0)), Value(20.0), Value(28.0), Value(2.0)}), listed({Value(56.0), Value(6.0), Value(20.0), Value(5.0)})})); t159080.next();) { const Value t159081 = listOf(t159080.now()); Value a2_74119 = element(t159081, 0.0); Value h4_74120 = element(t159081, 1.0); Value w_74121 = element(t159081, 2.0); Value e_74122 = element(t159081, 3.0);
{
Value l_74123 = listed({listed({Value((num(a2_74119) - (num(w_74121) * 0.72))), Value((-2.0))})}); Value c2_74124 = get(K2_74114, NM(160), SITE(108121)); double n3_74125 = 7.0; double q0_74126 = (((num(({ const Value t159082[] = {s2_74118, e_74122}; call(G.hash_264, undefined, t159082, uint32_t(2)); })) - 0.5) * 0.2) * num(w_74121));
{ double q2_74128 = 0.0;
for (; (q2_74128 <= n3_74125); (q2_74128 = (q2_74128 + 1.0))) {
(void)({ const Value t159084 = l_74123; ({ const Value t159085[] = {listed({Value(({ Value t159088 = add(a2_74119, Value(((q0_74126 * q2_74128) / n3_74125))); (num(t159088) - ({ double t159087 = (num(w_74121) * (0.62 - (0.55 * Jpow((q2_74128 / n3_74125), 1.25)))); (t159087 * (0.93 + (0.16 * num(({ const Value t159086[] = {s2_74118, e_74122, Value(q2_74128)}; call(G.hash_264, undefined, t159086, uint32_t(3)); }))))); })); })), Value((num(h4_74120) * (q2_74128 / n3_74125)))})}; invoke(t159084, NM(2), SITE(108122), t159085, uint32_t(1)); }); });
} }
{ double q2_74129 = n3_74125;
for (; (q2_74129 >= 0.0); (q2_74129 = (q2_74129 - 1.0))) {
(void)({ const Value t159090 = l_74123; ({ const Value t159091[] = {listed({({ Value t159094 = add(a2_74119, Value(((q0_74126 * q2_74129) / n3_74125))); add(t159094, Value(({ double t159093 = (num(w_74121) * (0.62 - (0.55 * Jpow((q2_74129 / n3_74125), 1.25)))); (t159093 * (0.93 + (0.16 * num(({ const Value t159092[] = {s2_74118, e_74122, Value((q2_74129 + 20.0))}; call(G.hash_264, undefined, t159092, uint32_t(3)); }))))); }))); }), Value(({ double t159096 = (num(h4_74120) * (q2_74129 / n3_74125)); (t159096 * (0.97 + (0.05 * num(({ const Value t159095[] = {s2_74118, Value(q2_74129)}; call(G.hash_264, undefined, t159095, uint32_t(2)); }))))); }))})}; invoke(t159090, NM(2), SITE(108123), t159091, uint32_t(1)); }); });
} }
(void)({ const Value t159097 = l_74123; ({ const Value t159098[] = {listed({add(a2_74119, Value((num(w_74121) * 0.72))), Value((-2.0))})}; invoke(t159097, NM(2), SITE(108124), t159098, uint32_t(1)); }); });
(void)({ const Value t159099 = P15_74117; ({ const Value t159100[] = {l_74123, ({ const Value t159101 = K2_74114; ({ const Value t159102[] = {listed({Value(196.0), Value(178.0), Value(164.0)}), Value(0.5)}; invoke(t159101, NM(310), SITE(108125), t159102, uint32_t(2)); }); })}; invoke(t159099, NM(275), SITE(108126), t159100, uint32_t(2)); }); });
(void)({ const Value t159103 = c2_74124; invoke(t159103, NM(35), SITE(108127), nullptr, uint32_t(0)); });
(void)({ const Value t159104 = P15_74117; ({ const Value t159105[] = {l_74123}; invoke(t159104, NM(274), SITE(108128), t159105, uint32_t(1)); }); });
(void)({ const Value t159106 = c2_74124; invoke(t159106, NM(317), SITE(108129), nullptr, uint32_t(0)); });
{ double q2_74130 = 0.0;
for (; (q2_74130 < 5.0); (q2_74130 = (q2_74130 + 1.0))) {
{
double y_74131 = (num(h4_74120) * ({ double t159109 = (q2_74130 * 0.19); (t159109 + (0.07 * num(({ const Value t159108[] = {s2_74118, Value(q2_74130)}; call(G.hash_264, undefined, t159108, uint32_t(2)); })))); })); double y2_74132 = (y_74131 + (num(h4_74120) * (0.04 + (0.07 * num(({ const Value t159110[] = {s2_74118, e_74122, Value((q2_74130 + 40.0))}; call(G.hash_264, undefined, t159110, uint32_t(3)); }))))));
(void)({ const Value t159111 = P15_74117; ({ const Value t159112[] = {listed({listed({Value((num(a2_74119) - num(w_74121))), Value(y_74131)}), listed({Value((num(a2_74119) - (num(w_74121) * 0.2))), Value((y_74131 + 0.3))}), listed({add(a2_74119, Value((num(w_74121) * 0.3))), Value((y_74131 - 0.2))}), listed({add(a2_74119, w_74121), Value((y_74131 + 0.2))}), listed({add(a2_74119, w_74121), Value(y2_74132)}), listed({a2_74119, Value((y2_74132 + 0.4))}), listed({Value((num(a2_74119) - num(w_74121))), Value(y2_74132)})}), ({ const Value t159113 = K2_74114; ({ const Value t159114[] = {({ const Value t159115 = get(K2_74114, NM(192), SITE(108130)); ({ const Value t159116[] = {({ Value t159117 = listed({listed({Value(170.0), Value(112.0), Value(100.0)}), listed({Value(150.0), Value(130.0), Value(138.0)}), listed({Value(212.0), Value(200.0), Value(188.0)}), listed({Value(176.0), Value(116.0), Value(96.0)})}); element(t159117, double(i32(num(add(Value(q2_74130), e_74122))) & i32(3.0))); })}; invoke(t159115, NM(297), SITE(108131), t159116, uint32_t(1)); }); }), Value((0.5 * (0.35 + (0.65 * num(get(get(K2_74114, NM(192), SITE(108132)), NM(293), SITE(108133)))))))}; invoke(t159113, NM(263), SITE(108134), t159114, uint32_t(2)); }); }), Value(false)}; invoke(t159111, NM(275), SITE(108135), t159112, uint32_t(3)); }); });
}
} }
(void)({ const Value t159118 = P15_74117; ({ const Value t159119[] = {listed({listed({add(add(a2_74119, Value((num(w_74121) * 0.06))), Value(q0_74126)), Value((num(h4_74120) * 1.1))}), listed({add(a2_74119, w_74121), Value((num(h4_74120) * 1.1))}), listed({add(a2_74119, w_74121), Value((-2.0))}), listed({add(a2_74119, Value((num(w_74121) * 0.16))), Value((-2.0))}), listed({add(a2_74119, Value((num(w_74121) * 0.22))), Value((num(h4_74120) * 0.3))})}), Value(0.15)}; invoke(t159118, NM(280), SITE(108136), t159119, uint32_t(2)); }); });
(void)({ const Value t159120 = c2_74124; invoke(t159120, NM(40), SITE(108137), nullptr, uint32_t(0)); });
Value p_74127 = Value(array());
{ double q2_74133 = 0.0;
for (; (q2_74133 < 6.0); (q2_74133 = (q2_74133 + 1.0))) {
{
double u_74134 = ({ double t159123 = ((q2_74133 - 2.5) / 3.0); (t159123 + (0.2 * (num(({ const Value t159122[] = {s2_74118, e_74122, Value((q2_74133 + 60.0))}; call(G.hash_264, undefined, t159122, uint32_t(3)); })) - 0.5))); });
(void)({ const Value t159124 = p_74127; ({ const Value t159125[] = {listed({listed({({ Value t159126 = add(a2_74119, Value(q0_74126)); add(t159126, Value(((u_74134 * num(w_74121)) * 0.06))); }), Value((num(h4_74120) * 0.88))}), listed({({ Value t159127 = add(a2_74119, Value((q0_74126 * 0.5))); add(t159127, Value(((u_74134 * num(w_74121)) * 0.32))); }), Value((num(h4_74120) * 0.44))}), listed({add(a2_74119, Value(((u_74134 * num(w_74121)) * 0.55))), Value(0.0)})})}; invoke(t159124, NM(2), SITE(108138), t159125, uint32_t(1)); }); });
}
} }
(void)({ const Value t159128 = P15_74117; ({ const Value t159129[] = {p_74127, ({ const Value t159130 = K2_74114; ({ const Value t159131[] = {get(get(K2_74114, NM(192), SITE(108139)), NM(79), SITE(108140)), Value(0.24)}; invoke(t159130, NM(263), SITE(108141), t159131, uint32_t(2)); }); }), Value(0.8)}; invoke(t159128, NM(276), SITE(108142), t159129, uint32_t(3)); }); });
if ((equal(e_74122, Value(2.0)) || equal(e_74122, Value(1.0)))) {
(void)({ const Value t159132[] = {K2_74114, P15_74117, add(a2_74119, Value(q0_74126)), Value((num(h4_74120) - 0.5)), Value((num(w_74121) * 0.16)), Value((num(h4_74120) * 0.1)), add(s2_74118, e_74122), listed({Value(160.0), Value(118.0), Value(100.0)})}; call(G.block3_2522, undefined, t159132, uint32_t(8)); });
}
}
}
return undefined;
}
// digsite 75414
Value w11904(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74144 = c[0]; Value i_74145 = c[1]; Value T6_74146 = c[2]; 
Value P15_74147 = ({ const Value t159176[] = {K2_74144, T6_74146, made(SHAPE(260), {Value((less(({ const Value t159177 = T6_74146; ({ const Value t159178[] = {Value(1.0)}; invoke(t159177, NM(158), SITE(108172), t159178, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2511, undefined, t159176, uint32_t(3)); });
(void)({ const Value t159179 = P15_74147; ({ const Value t159180[] = {listed({listed({Value((-22.0)), Value((-2.0))}), listed({Value((-14.0)), Value(3.0)}), listed({Value((-4.0)), Value(5.0)}), listed({Value(10.0), Value(3.6)}), listed({Value(22.0), Value((-2.0))})}), ({ const Value t159181 = K2_74144; ({ const Value t159182[] = {listed({Value(196.0), Value(168.0), Value(150.0)}), Value(0.6)}; invoke(t159181, NM(310), SITE(108173), t159182, uint32_t(2)); }); })}; invoke(t159179, NM(275), SITE(108174), t159180, uint32_t(2)); }); });
(void)({ const Value t159183 = P15_74147; ({ const Value t159184[] = {listed({listed({Value((-10.0)), Value((-1.0))}), listed({Value((-8.0)), Value(2.4)}), listed({Value(6.0), Value(2.4)}), listed({Value(9.0), Value((-1.0))})}), listed({Value(166.0), Value(132.0), Value(116.0)}), Value(false)}; invoke(t159183, NM(275), SITE(108175), t159184, uint32_t(3)); }); });
(void)({ const Value t159185 = P15_74147; ({ const Value t159186[] = {listed({listed({listed({Value((-9.4)), Value(0.0)}), listed({Value(8.4), Value(0.0)})}), listed({listed({Value((-8.6)), Value(1.4)}), listed({Value(7.0), Value(1.4)})}), listed({listed({Value((-5.0)), Value((-1.0))}), listed({Value((-4.0)), Value(2.4)})}), listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(2.4)})}), listed({listed({Value(5.0), Value((-1.0))}), listed({Value(4.0), Value(2.4)})})}), listed({Value(236.0), Value(226.0), Value(200.0)}), Value(0.8)}; invoke(t159185, NM(276), SITE(108176), t159186, uint32_t(3)); }); });
(void)({ const Value t159187 = P15_74147; ({ const Value t159188[] = {listed({listed({listed({Value((-3.4)), Value(0.7)}), listed({Value(2.8), Value(0.9)})})}), listed({Value(232.0), Value(220.0), Value(196.0)}), Value(Jmax(2.0, (0.5 * num(get(P15_74147, NM(265), SITE(108177))))))}; invoke(t159187, NM(276), SITE(108178), t159188, uint32_t(3)); }); });
for (Walk t159189(listed({listed({Value((-3.5)), Value(0.6)}), listed({Value((-3.4)), Value(1.0)}), listed({Value(2.9), Value(0.7)}), listed({Value(2.9), Value(1.1)})})); t159189.next();) { const Value t159190 = listOf(t159189.now()); Value a2_74148 = element(t159190, 0.0); Value b_74149 = element(t159190, 1.0);
(void)({ const Value t159191 = P15_74147; ({ const Value t159192[] = {a2_74148, b_74149, Value(0.34), listed({Value(232.0), Value(220.0), Value(196.0)}), Value(false)}; invoke(t159191, NM(262), SITE(108179), t159192, uint32_t(5)); }); });
}
(void)({ const Value t159193 = P15_74147; ({ const Value t159194[] = {listed({listed({listed({Value((-11.0)), Value((-1.0))}), listed({Value((-11.0)), Value(5.4)})}), listed({listed({Value(10.0), Value((-1.0))}), listed({Value(10.0), Value(5.4)})})}), get(P15_74147, NM(269), SITE(108180)), Value(1.2)}; invoke(t159193, NM(276), SITE(108181), t159194, uint32_t(3)); }); });
(void)({ const Value t159195 = P15_74147; ({ const Value t159196[] = {listed({listed({Value((-12.4)), Value(5.2)}), listed({Value((-1.0)), Value(7.0)}), listed({Value(11.6), Value(5.2)}), listed({Value((-1.0)), Value(6.2)})}), listed({Value(226.0), Value(218.0), Value(196.0)})}; invoke(t159195, NM(275), SITE(108182), t159196, uint32_t(2)); }); });
(void)({ const Value t159197 = P15_74147; ({ const Value t159198[] = {listed({listed({Value(14.0), Value(0.0)}), listed({Value(15.8), Value(2.4)}), listed({Value(18.0), Value(0.0)})}), listed({Value(92.0), Value(130.0), Value(140.0)})}; invoke(t159197, NM(275), SITE(108183), t159198, uint32_t(2)); }); });
(void)({ const Value t159199[] = {K2_74144, i_74145, Value((num(get(i_74145, NM(139), SITE(108184))) - 1.0)), listed({listed({Value((-22.0)), TX(1639), TX(7913)}), listed({Value(21.0), TX(2194), element(G.PAINT2_2521, 5.0), Value((-1.0))})})}; call(G.cars2_2518, undefined, t159199, uint32_t(4)); });
(void)({ const Value t159200[] = {K2_74144, i_74145, Value((num(get(i_74145, NM(139), SITE(108185))) - 1.0)), listed({listed({Value((-6.0)), made(SHAPE(1445), {TX(979), Value(1.0), Value(2.0), TX(6937)})}), listed({Value(5.0), made(SHAPE(1445), {TX(979), Value((-1.0)), Value(2.0), TX(6937)})}), listed({Value(13.0), made(SHAPE(4), {TX(68), Value((-1.0))})})})}; call(G.people3_2517, undefined, t159200, uint32_t(4)); });
return undefined;
}
// grainbins 75511
Value w11914(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74209 = c[0]; Value i_74210 = c[1]; Value T6_74211 = c[2]; 
Value P15_74212 = ({ const Value t159363[] = {K2_74209, T6_74211, made(SHAPE(260), {Value((less(({ const Value t159364 = T6_74211; ({ const Value t159365[] = {Value(1.0)}; invoke(t159364, NM(158), SITE(108283), t159365, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2511, undefined, t159363, uint32_t(3)); }); Value q2_74213 = listed({Value(196.0), Value(200.0), Value(200.0)});
{ double e_74214 = 0.0;
for (; (e_74214 < 4.0); (e_74214 = (e_74214 + 1.0))) {
{
double a2_74215 = ((-20.0) + (e_74214 * 8.6)); double w_74216 = 7.6; Value h4_74217 = ({ Value t159367 = listed({Value(8.0), Value(10.0), Value(10.0), Value(7.0)}); element(t159367, e_74214); });
(void)({ const Value t159368 = P15_74212; ({ const Value t159369[] = {Value(a2_74215), Value((-0.5)), Value(w_74216), h4_74217, q2_74213}; invoke(t159368, NM(285), SITE(108284), t159369, uint32_t(5)); }); });
(void)({ const Value t159370 = P15_74212; ({ const Value t159371[] = {({ const Value t159372 = global(NM(175), SITE(108285)); ({ const Value t159373[] = {made(SHAPE(12), {Value(6.0)}), Value(function(w11915, "", 2, {Value(a2_74215), h4_74217, Value(w_74216)}, 2))}; invoke(t159372, NM(131), SITE(108286), t159373, uint32_t(2)); }); }), listed({Value(160.0), Value(164.0), Value(166.0)}), Value(0.6)}; invoke(t159370, NM(276), SITE(108287), t159371, uint32_t(3)); }); });
(void)({ const Value t159374 = P15_74212; ({ const Value t159375[] = {listed({listed({Value((a2_74215 - 0.2)), Value((num(h4_74217) - 0.5))}), listed({Value((a2_74215 + (w_74216 * 0.42))), add(h4_74217, Value(2.6))}), listed({Value((a2_74215 + (w_74216 * 0.58))), add(h4_74217, Value(2.6))}), listed({Value(((a2_74215 + w_74216) + 0.2)), Value((num(h4_74217) - 0.5))})}), listed({Value(178.0), Value(182.0), Value(182.0)})}; invoke(t159374, NM(275), SITE(108288), t159375, uint32_t(2)); }); });
}
} }
(void)({ const Value t159376 = P15_74212; ({ const Value t159377[] = {Value((-1.4)), Value(0.0), Value(2.0), Value(17.0), listed({Value(168.0), Value(172.0), Value(172.0)})}; invoke(t159376, NM(113), SITE(108289), t159377, uint32_t(5)); }); });
(void)({ const Value t159378 = P15_74212; ({ const Value t159379[] = {listed({listed({listed({Value((-0.4)), Value(17.0)}), listed({Value((-16.2)), Value(10.4)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value((-7.6)), Value(12.6)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value(1.0), Value(12.6)})}), listed({listed({Value((-0.4)), Value(17.0)}), listed({Value(9.6), Value(9.6)})})}), listed({Value(160.0), Value(164.0), Value(166.0)}), Value(1.4)}; invoke(t159378, NM(276), SITE(108290), t159379, uint32_t(3)); }); });
(void)({ const Value t159380 = P15_74212; ({ const Value t159381[] = {Value((-0.4)), Value(17.4), Value(2.2), listed({Value(255.0), Value(230.0), Value(180.0)})}; invoke(t159380, NM(287), SITE(108291), t159381, uint32_t(4)); }); });
(void)({ const Value t159382 = P15_74212; ({ const Value t159383[] = {Value(20.0), Value((-0.4)), Value(11.0), Value(4.0), listed({Value(164.0), Value(80.0), Value(62.0)})}; invoke(t159382, NM(113), SITE(108292), t159383, uint32_t(5)); }); });
(void)({ const Value t159384 = P15_74212; ({ const Value t159385[] = {listed({listed({Value(19.4), Value(3.5)}), listed({Value(25.5), Value(6.4)}), listed({Value(31.6), Value(3.5)})}), ({ const Value t159386 = P15_74212; ({ const Value t159387[] = {listed({Value(146.0), Value(146.0), Value(140.0)})}; invoke(t159386, NM(279), SITE(108293), t159387, uint32_t(1)); }); })}; invoke(t159384, NM(275), SITE(108294), t159385, uint32_t(2)); }); });
(void)({ const Value t159388 = K2_74209; ({ const Value t159389[] = {made(SHAPE(1416), {TX(7839), Value((num(get(i_74210, NM(78), SITE(108295))) - 28.0)), Value(1.0), Value(0.0), Value(21.0), TX(2023), Value(0.0), Value(1.0)}), Value((num(get(i_74210, NM(139), SITE(108296))) - 1.0)), Value(function(w11916, "", 1, {K2_74209, i_74210}, 2))}; invoke(t159388, NM(1583), SITE(108297), t159389, uint32_t(3)); }); });
return undefined;
}
// busker 76087
Value w11987(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74600 = c[0]; Value q2_74601 = c[1]; Value T6_74602 = c[2]; 
if (less(get(get(K2_74600, NM(151), SITE(108890)), NM(134), SITE(108891)), Value(0.3), 1)) {
return undefined;
}
Value P15_74603 = f139(K2_74600, T6_74602, undefined);
(void)({ const Value t160248[] = {K2_74600, q2_74601, Value(0.0), made(SHAPE(1821), {Value(1.0), TX(979), Value(2.0), TX(7814)})}; call(G.one4_2537, undefined, t160248, uint32_t(4)); });
(void)({ const Value t160249 = P15_74603; ({ const Value t160250[] = {Value(0.28), Value(1.05), Value(0.3), Value(0.2), listed({Value(196.0), Value(130.0), Value(70.0)})}; invoke(t160249, NM(278), SITE(108892), t160250, uint32_t(5)); }); });
(void)({ const Value t160251 = P15_74603; ({ const Value t160252[] = {listed({listed({listed({Value(0.5), Value(1.1)}), listed({Value(1.1), Value(1.45)})})}), listed({Value(110.0), Value(76.0), Value(52.0)}), Value(1.6)}; invoke(t160251, NM(276), SITE(108893), t160252, uint32_t(3)); }); });
(void)({ const Value t160253 = P15_74603; ({ const Value t160254[] = {Value((-1.4)), Value(0.0), Value(0.7), Value(0.9), listed({Value(44.0), Value(44.0), Value(48.0)})}; invoke(t160253, NM(113), SITE(108894), t160254, uint32_t(5)); }); });
(void)({ const Value t160255 = P15_74603; ({ const Value t160256[] = {listed({listed({Value(1.0), Value(0.1)}), listed({Value(1.2), Value(0.35)}), listed({Value(2.2), Value(0.35)}), listed({Value(2.4), Value(0.1)})}), listed({Value(90.0), Value(60.0), Value(44.0)})}; invoke(t160255, NM(275), SITE(108895), t160256, uint32_t(2)); }); });
{ double e_74604 = 0.0;
for (; (e_74604 < 3.0); (e_74604 = (e_74604 + 1.0))) {
(void)({ const Value t160258[] = {K2_74600, q2_74601, Value((3.0 + (e_74604 * 1.0))), made(SHAPE(264), {Value((-1.0)), ((e_74604 == 1.0) ? TX(977) : ({ 0.0; undefined; }))}), Value((1.0 + e_74604))}; call(G.one4_2537, undefined, t160258, uint32_t(5)); });
} }
return undefined;
}
// beachchairs 76378
Value w12019(const Call& c) { Globals& G = *now_; (void)c;     Value K2_74776 = c[0]; Value q2_74777 = c[1]; Value T6_74778 = c[2]; 
if (!truthy(({ const Value t160730[] = {K2_74776, q2_74777}; call(G.byWater_2532, undefined, t160730, uint32_t(2)); }))) {
return undefined;
}
if ((!truthy(({ const Value t160731[] = {K2_74776}; call(G.day7_2536, undefined, t160731, uint32_t(1)); })) || less(get(get(K2_74776, NM(151), SITE(109180)), NM(134), SITE(109181)), Value(0.3), 1))) {
return undefined;
}
Value P15_74779 = f139(K2_74776, T6_74778, undefined);
{ double e_74780 = 0.0;
for (; (e_74780 < 4.0); (e_74780 = (e_74780 + 1.0))) {
{
double a2_74781 = ((-4.0) + (e_74780 * 2.2));
(void)({ const Value t160733 = P15_74779; ({ const Value t160734[] = {listed({listed({listed({Value((a2_74781 - 0.44)), Value(0.42)}), listed({Value((a2_74781 + 0.26)), Value(0.34)}), listed({Value((a2_74781 + 0.56)), Value(1.15)})}), listed({listed({Value((a2_74781 - 0.4)), Value(0.0)}), listed({Value((a2_74781 - 0.4)), Value(0.42)})}), listed({listed({Value((a2_74781 + 0.3)), Value(0.0)}), listed({Value((a2_74781 + 0.24)), Value(0.36)})}), listed({listed({Value((a2_74781 - 0.44)), Value(0.66)}), listed({Value((a2_74781 + 0.38)), Value(0.62)})})}), ({ Value t160735 = listed({listed({Value(200.0), Value(100.0), Value(70.0)}), listed({Value(110.0), Value(140.0), Value(120.0)})}); element(t160735, double(i32(e_74780) & i32(1.0))); }), Value(Jmax(1.4, (0.07 * num(get(T6_74778, NM(265), SITE(109182))))))}; invoke(t160733, NM(276), SITE(109183), t160734, uint32_t(3)); }); });
if (!(e_74780 == 2.0)) {
(void)({ const Value t160736[] = {K2_74776, q2_74777, Value((a2_74781 + 0.06)), made(SHAPE(1908), {({ Value t160737 = listed({TX(1369), TX(1224), TX(1224), TX(1367)}); element(t160737, e_74780); }), ((e_74780 == 3.0) ? TX(1163) : ({ 0.0; undefined; })), Value((-1.0)), Value((truthy(double(i32(e_74780) & i32(1.0))) ? 2.0 : 0.0))}), Value(e_74780)}; call(G.doer_2539, undefined, t160736, uint32_t(5)); });
}
}
} }
return undefined;
}
// mulecorral 77413
Value w12126(const Call& c) { Globals& G = *now_; (void)c;     Value K2_75444 = c[0]; Value i_75445 = c[1]; Value T6_75446 = c[2]; 
Value P15_75447 = ({ const Value t162514[] = {K2_75444, ({ const Value t162515[] = {K2_75444, i_75445, T6_75446}; call(G.atRoad_2555, undefined, t162515, uint32_t(3)); })}; call(G.kit4_2553, undefined, t162514, uint32_t(2)); });
(void)({ const Value t162516 = P15_75447; ({ const Value t162517[] = {Value((-19.0)), Value(0.0), Value(8.0), Value(3.0), listed({Value(128.0), Value(100.0), Value(76.0)})}; invoke(t162516, NM(113), SITE(110255), t162517, uint32_t(5)); }); });
(void)({ const Value t162518 = P15_75447; ({ const Value t162519[] = {listed({listed({Value((-19.6)), Value(2.8)}), listed({Value((-15.0)), Value(5.4)}), listed({Value((-10.4)), Value(2.8)})}), ({ const Value t162520 = P15_75447; ({ const Value t162521[] = {listed({Value(110.0), Value(88.0), Value(74.0)})}; invoke(t162520, NM(279), SITE(110256), t162521, uint32_t(1)); }); })}; invoke(t162518, NM(275), SITE(110257), t162519, uint32_t(2)); }); });
(void)({ const Value t162522 = P15_75447; ({ const Value t162523[] = {Value((-16.6)), Value(0.0), Value(2.4), Value(2.3), listed({Value(70.0), Value(56.0), Value(46.0)})}; invoke(t162522, NM(113), SITE(110258), t162523, uint32_t(5)); }); });
Value l_75448 = Value(array());
for (Walk t162524(listed({Value(0.5), Value(1.0), Value(1.45)})); t162524.next();) { Value b_75449 = t162524.now();
(void)({ const Value t162525 = l_75448; ({ const Value t162526[] = {listed({listed({Value((-10.0)), b_75449}), listed({Value(16.0), b_75449})})}; invoke(t162525, NM(2), SITE(110259), t162526, uint32_t(1)); }); });
}
{ double e_75450 = 0.0;
for (; (e_75450 < 11.0); (e_75450 = (e_75450 + 1.0))) {
(void)({ const Value t162528 = l_75448; ({ const Value t162529[] = {listed({listed({Value(((-10.0) + (e_75450 * 2.6))), Value(0.0)}), listed({Value(((-10.0) + (e_75450 * 2.6))), Value(1.6)})})}; invoke(t162528, NM(2), SITE(110260), t162529, uint32_t(1)); }); });
} }
{ double e_75451 = 0.0;
for (; (e_75451 < 7.0); (e_75451 = (e_75451 + 1.0))) {
{
Value h4_75452 = ({ const Value t162531[] = {get(i_75445, NM(137), SITE(110261)), Value(e_75451)}; call(G.hash_264, undefined, t162531, uint32_t(2)); });
(void)({ const Value t162532 = K2_75444; ({ const Value t162533[] = {TX(1122), add(Value(({ double t162534 = (num(get(i_75445, NM(78), SITE(110262))) - 7.0); (t162534 + (e_75451 * 3.1)); })), h4_75452), Value((num(get(i_75445, NM(139), SITE(110263))) - 0.1)), made(SHAPE(1925), {Value((less(h4_75452, Value(0.5), 0) ? 1.0 : (-1.0))), ({ const Value t162535[] = {Value(std::sin(({ double t162536 = (num(get(K2_75444, NM(154), SITE(110264))) * 0.15); (t162536 + (e_75451 * 2.0)); }))), Value(0.2), Value(0.6)}; call(G.ease_263, undefined, t162535, uint32_t(3)); }), ({ Value t162537 = get(K2_75444, NM(154), SITE(110265)); add(t162537, Value(e_75451)); }), ({ Value t162538 = listed({TX(8187), TX(8304), TX(6793), TX(7853)}); element(t162538, double(i32((num(h4_75452) * 4.0)) | i32(0.0))); }), Value(1.24)})}; invoke(t162532, NM(1114), SITE(110266), t162533, uint32_t(4)); }); });
}
} }
(void)({ const Value t162539 = P15_75447; ({ const Value t162540[] = {l_75448, listed({Value(140.0), Value(116.0), Value(90.0)}), Value(Jmax(1.4, (0.1 * num(get(P15_75447, NM(265), SITE(110267))))))}; invoke(t162539, NM(276), SITE(110268), t162540, uint32_t(3)); }); });
{ double e_75453 = 0.0;
for (; (e_75453 < 4.0); (e_75453 = (e_75453 + 1.0))) {
(void)({ const Value t162542 = P15_75447; ({ const Value t162543[] = {listed({listed({Value(((-9.0) + (e_75453 * 2.7))), Value(1.45)}), listed({Value(((-8.8) + (e_75453 * 2.7))), Value(1.86)}), listed({Value(((-8.2) + (e_75453 * 2.7))), Value(1.72)}), listed({Value(((-7.7) + (e_75453 * 2.7))), Value(1.9)}), listed({Value(((-7.6) + (e_75453 * 2.7))), Value(1.45)})}), listed({Value(112.0), Value(66.0), Value(44.0)})}; invoke(t162542, NM(275), SITE(110269), t162543, uint32_t(2)); }); });
} }
(void)({ const Value t162544 = P15_75447; ({ const Value t162545[] = {Value(17.0), Value(0.0), Value(3.0), Value(1.1), listed({Value(168.0), Value(152.0), Value(96.0)})}; invoke(t162544, NM(113), SITE(110270), t162545, uint32_t(5)); }); });
(void)({ const Value t162546[] = {K2_75444, i_75445, Value((num(get(i_75445, NM(139), SITE(110271))) - 1.0)), listed({listed({Value((-10.6)), made(SHAPE(1817), {Value(1.0), Value(2.0), TX(8305), TX(979)})}), listed({Value(8.0), made(SHAPE(1814), {Value((-1.0)), Value(2.0), TX(8204)})}), listed({Value(12.0), made(SHAPE(1861), {Value((-1.0)), Value(0.75)})})})}; call(G.people4_2556, undefined, t162546, uint32_t(4)); });
(void)({ const Value t162547 = P15_75447; ({ const Value t162548[] = {Value(22.0), Value(0.0), Value(5.0), TX(123), Value(3.0)}; invoke(t162547, NM(291), SITE(110272), t162548, uint32_t(5)); }); });
return undefined;
}
// day10 78422
Value w12222(const Call& c) { Globals& G = *now_; (void)c;     Value K2_75840 = c[0]; Value s2_75841 = c[1]; Value t163072 = c[2]; if (t163072.undef()) t163072 = Value((-0.6)); Value c2_75842 = t163072; 
return Value((1.0 - num(({ const Value t163073 = get(K2_75840, NM(192), SITE(110491)); ({ const Value t163074[] = {({ const Value t163075[] = {s2_75841, Value(771.0)}; call(G.hash_264, undefined, t163075, uint32_t(2)); }), add(c2_75842, Value(1.3)), Value((num(c2_75842) - 1.7)), Value(1.0)}; invoke(t163073, NM(132), SITE(110492), t163074, uint32_t(4)); }); }))));
}
// hens 79010
Value w12311(const Call& c) { (void)c;     Value K2_76237 = c[0]; Value q2_76238 = c[1]; Value T6_76239 = c[2]; 
{ double j_76240 = 0.0;
for (; (j_76240 < 5.0); (j_76240 = (j_76240 + 1.0))) {
{
double t_76241 = ({ double t163840 = (num(get(K2_76237, NM(154), SITE(110950))) * 0.35); (t163840 + (j_76240 * 1.7)); });
(void)({ const Value t163841 = K2_76237; ({ const Value t163842[] = {TX(1386), add(({ Value t163843 = get(q2_76238, NM(78), SITE(110951)); add(t163843, Value((j_76240 * 0.9))); }), Value((std::sin(t_76241) * 0.7))), Value((num(({ Value t163844 = get(q2_76238, NM(139), SITE(110952)); add(t163844, Value((0.5 * Jmod(j_76240, 3.0)))); })) - 0.5)), made(SHAPE(1960), {Value(((std::cos(t_76241) > 0.0) ? 1.0 : (-1.0))), Value((t_76241 * 7.0)), Value(((std::sin(({ double t163845 = (num(get(K2_76237, NM(154), SITE(110953))) * 2.0); (t163845 + (j_76240 * 2.0)); })) > 0.2) ? 1.0 : 0.0)), ({ Value t163846 = listed({TX(8369), TX(8370), TX(8371)}); element(t163846, Jmod(j_76240, 3.0)); })})}; invoke(t163841, NM(1114), SITE(110954), t163842, uint32_t(4)); }); });
}
} }
return undefined;
}
// nestpole 79227
Value w12336(const Call& c) { Globals& G = *now_; (void)c;     Value K2_76388 = c[0]; Value q2_76389 = c[1]; Value T6_76390 = c[2]; 
Value P15_76391 = ({ const Value t164378[] = {K2_76388, q2_76389, T6_76390}; call(G.straight2_2630, undefined, t164378, uint32_t(3)); }); Value wood5_76392 = ({ const Value t164379 = T6_76390; ({ const Value t164380[] = {listed({Value(122.0), Value(98.0), Value(80.0)})}; invoke(t164379, NM(182), SITE(111274), t164380, uint32_t(1)); }); });
(void)({ const Value t164381 = P15_76391; ({ const Value t164382[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(6.4)})}), listed({listed({Value((-0.8)), Value(6.0)}), listed({Value(0.8), Value(6.0)})})}), wood5_76392, Value(Jmax(1.8, (0.18 * num(get(P15_76391, NM(265), SITE(111275))))))}; invoke(t164381, NM(276), SITE(111276), t164382, uint32_t(3)); }); });
(void)({ Value t164383 = get(T6_76390, NM(182), SITE(111277)); f2933(K2_76388, P15_76391, t164383, 0.0, 4.2, 1.5, 1.3, get(q2_76389, NM(141), SITE(111278))); });
return undefined;
}
// function 80588
Value w12451(const Call& c) { (void)c;   const Value K2_77032 = c.fn->held_()[0]; const Value c2_77038 = c.fn->held_()[1]; const Value i_77033 = c.fn->held_()[2];  Value X_77051 = c[0]; Value z_77052 = c[1]; Value o_77053 = c[2]; 
return f12450(X_77051, z_77052, Value(function(w12452, "", 0, {K2_77032, X_77051, z_77052, o_77053}, 2)), c2_77038, K2_77032, i_77033);
}
// function 80606
Value w12459(const Call& c) { Globals& G = *now_; (void)c;   const Value K2_77061 = c.fn->held_()[0];  Value X_77070 = c[0]; Value z_77071 = c[1]; Value o_77072 = c[2]; 
return ({ const Value t166490[] = {K2_77061, null, Value(function(w12460, "", 1, {X_77070, z_77071, o_77072}, 2))}; call(G.alive_2077, undefined, t166490, uint32_t(3)); });
}
// function 80606
Value w12461(const Call& c) { (void)c;   const Value K3_77073 = c.fn->held_()[0]; const Value X_77070 = c.fn->held_()[1]; const Value z_77071 = c.fn->held_()[2]; const Value o_77072 = c.fn->held_()[3];   
return ({ const Value t166491 = K3_77073; ({ const Value t166492[] = {X_77070, z_77071, o_77072}; invoke(t166491, NM(157), SITE(112737), t166492, uint32_t(3)); }); });
}
// seller 80743
Value w12471(const Call& c) { (void)c;     Value S37_77103 = c[0]; Value t166556 = c[1]; if (t166556.undef()) t166556 = Value(0.0); Value x_77104 = t166556; Value t166557 = c[2]; if (t166557.undef()) t166557 = Value(0.0); Value e_77105 = t166557; 
return ({ const Value t166558 = S37_77103; ({ const Value t166559[] = {Value(function(w12472, "", 0, {S37_77103, x_77104, e_77105}, 2))}; invoke(t166558, NM(594), SITE(112765), t166559, uint32_t(1)); }); });
}
// fleet 82741
Value w12654(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78045 = c[0]; Value i_78046 = c[1]; Value T6_78047 = c[2]; 
const Value t169033 = T6_78047; needObject(t169033); Value r_78048 = get(t169033, NM(158), SITE(114225)); const Value t169034 = K2_78045; needObject(t169034); Value c2_78049 = get(t169034, NM(160), SITE(114226)); Value css12_78050 = get(t169034, NM(263), SITE(114227)); Value L5_78051 = get(t169034, NM(192), SITE(114228)); double n3_78052 = 5.0;
{ double j_78053 = 0.0;
for (; (j_78053 < n3_78052); (j_78053 = (j_78053 + 1.0))) {
{
Value z_78054 = ({ Value t169036 = get(i_78046, NM(139), SITE(114229)); add(t169036, Value((truthy(double(i32(j_78053) & i32(1.0))) ? (-22.0) : 8.0))); }); double m3_78055 = ({ Value t169037 = get(K2_78045, NM(202), SITE(114230)); (num(t169037) / num(add(z_78054, get(K2_78045, NM(314), SITE(114231))))); }); Value P15_78056 = ({ const Value t169038[] = {K2_78045, ({ const Value t169039 = K2_78045; ({ const Value t169040[] = {({ Value t169043 = ({ Value t169041 = get(i_78046, NM(78), SITE(114232)); add(t169041, Value(((j_78053 - (n3_78052 / 2.0)) * 21.0))); }); add(t169043, Value((6.0 * num(({ const Value t169042[] = {Value(j_78053)}; call(r_78048, undefined, t169042, uint32_t(1)); }))))); }), z_78054}; invoke(t169039, NM(323), SITE(114233), t169040, uint32_t(2)); }); }), ({ Value t169047 = ({ const Value t169044 = K2_78045; ({ const Value t169045[] = {Value(0.0), z_78054}; invoke(t169044, NM(324), SITE(114234), t169045, uint32_t(2)); }); }); add(t169047, Value((std::sin(({ double t169046 = (num(get(K2_78045, NM(154), SITE(114235))) * 0.8); (t169046 + (j_78053 * 2.0)); })) * 0.5))); }), Value(m3_78055), get(T6_78047, NM(49), SITE(114236)), Value((less(({ const Value t169048[] = {Value((10.0 + j_78053))}; call(r_78048, undefined, t169048, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2707, undefined, t169038, uint32_t(6)); });
(void)({ const double t169049 = 0.9; set(c2_78049, NM(183), Value(t169049), SITE(114237)); t169049; });
(void)({ const Value t169050[] = {K2_78045, ({ const Value t169051 = P15_78056; ({ const Value t169052[] = {Value(0.0)}; invoke(t169051, NM(114), SITE(114238), t169052, uint32_t(1)); }); }), ({ const Value t169053 = P15_78056; ({ const Value t169054[] = {Value(0.0)}; invoke(t169053, NM(271), SITE(114239), t169054, uint32_t(1)); }); }), Value((13.0 * m3_78055)), Value((0.8 * m3_78055))}; call(G.mirrorOf_2760, undefined, t169050, uint32_t(5)); });
(void)({ const Value t169055 = P15_78056; ({ const Value t169056[] = {listed({listed({Value((-7.4)), Value(2.4)}), listed({Value((-6.8)), Value(0.0), Value((-5.0)), Value((-0.1))}), listed({Value(4.6), Value((-0.1))}), listed({Value(6.6), Value(0.4), Value(8.4), Value(3.2)}), listed({Value(5.4), Value(1.9)}), listed({Value((-5.0)), Value(1.7)})}), ({ const Value t169057 = T6_78047; ({ const Value t169058[] = {({ Value t169060 = listed({listed({Value(60.0), Value(112.0), Value(150.0)}), listed({Value(64.0), Value(128.0), Value(120.0)}), listed({Value(52.0), Value(92.0), Value(138.0)})}); element(t169060, double(i32((num(({ const Value t169059[] = {Value((20.0 + j_78053))}; call(r_78048, undefined, t169059, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t169057, NM(270), SITE(114240), t169058, uint32_t(1)); }); })}; invoke(t169055, NM(522), SITE(114241), t169056, uint32_t(2)); }); });
(void)({ const Value t169061 = P15_78056; ({ const Value t169062[] = {listed({listed({listed({Value((-7.2)), Value(1.9)}), listed({Value((-5.0)), Value(1.3)}), listed({Value(5.0), Value(1.4)}), listed({Value(7.8), Value(2.6)})})}), ({ const Value t169063 = T6_78047; ({ const Value t169064[] = {listed({Value(192.0), Value(70.0), Value(54.0)})}; invoke(t169063, NM(270), SITE(114242), t169064, uint32_t(1)); }); }), Value(Jmax(1.1, (0.24 * m3_78055)))}; invoke(t169061, NM(276), SITE(114243), t169062, uint32_t(3)); }); });
(void)({ const Value t169065 = P15_78056; ({ const Value t169066[] = {Value((-4.8)), Value(1.7), Value(3.6), Value(2.4), ({ const Value t169067 = T6_78047; ({ const Value t169068[] = {listed({Value(196.0), Value(176.0), Value(120.0)})}; invoke(t169067, NM(270), SITE(114244), t169068, uint32_t(1)); }); })}; invoke(t169065, NM(113), SITE(114245), t169066, uint32_t(5)); }); });
(void)({ const Value t169069 = P15_78056; ({ const Value t169070[] = {Value((-5.2)), Value(4.0), Value(4.4), Value(0.25), ({ const Value t169071 = T6_78047; ({ const Value t169072[] = {listed({Value(150.0), Value(80.0), Value(60.0)})}; invoke(t169071, NM(270), SITE(114246), t169072, uint32_t(1)); }); })}; invoke(t169069, NM(113), SITE(114247), t169070, uint32_t(5)); }); });
(void)({ const Value t169073 = P15_78056; ({ const Value t169074[] = {Value((-4.3)), Value(2.7), Value(1.0), Value(0.8), ({ const Value t169075[] = {K2_78045, Value(0.1), G.KEROSENE_2748}; call(G.pane3_2706, undefined, t169075, uint32_t(3)); })}; invoke(t169073, NM(113), SITE(114248), t169074, uint32_t(5)); }); });
(void)({ const Value t169076 = P15_78056; ({ const Value t169077[] = {Value((-2.9)), Value(2.7), Value(1.0), Value(0.8), ({ const Value t169078[] = {K2_78045, Value(0.1), G.KEROSENE_2748}; call(G.pane3_2706, undefined, t169078, uint32_t(3)); })}; invoke(t169076, NM(113), SITE(114249), t169077, uint32_t(5)); }); });
(void)({ const Value t169079 = P15_78056; ({ const Value t169080[] = {listed({listed({listed({Value(1.0), Value(1.6)}), listed({Value(1.0), Value(8.4)})}), listed({listed({Value(1.0), Value(7.6)}), listed({Value(7.6), Value(3.0)})}), listed({listed({Value(1.0), Value(7.6)}), listed({Value((-5.0)), Value(4.2)})}), listed({listed({Value(1.0), Value(3.0)}), listed({Value(5.4), Value(6.0)})})}), null, Value(0.8)}; invoke(t169079, NM(276), SITE(114250), t169080, uint32_t(3)); }); });
(void)({ const Value t169081 = P15_78056; ({ const Value t169082[] = {listed({listed({Value(1.0), Value(8.4)}), listed({Value(1.0), Value(7.4)}), listed({Value((2.4 + (0.2 * std::sin(({ double t169083 = (num(get(K2_78045, NM(154), SITE(114251))) * 3.0); (t169083 + j_78053); }))))), Value(7.7)}), listed({Value(2.4), Value(8.3)})}), ({ const Value t169084 = T6_78047; ({ const Value t169085[] = {listed({Value(200.0), Value(52.0), Value(44.0)})}; invoke(t169084, NM(270), SITE(114252), t169085, uint32_t(1)); }); }), Value(false)}; invoke(t169081, NM(275), SITE(114253), t169082, uint32_t(3)); }); });
(void)({ const Value t169086 = P15_78056; ({ const Value t169087[] = {Value(6.6), Value(1.9), Value(0.26), ({ const Value t169088 = T6_78047; ({ const Value t169089[] = {listed({Value(226.0), Value(220.0), Value(200.0)})}; invoke(t169088, NM(270), SITE(114254), t169089, uint32_t(1)); }); })}; invoke(t169086, NM(262), SITE(114255), t169087, uint32_t(4)); }); });
(void)({ const Value t169090 = P15_78056; ({ const Value t169091[] = {Value(6.7), Value(1.9), Value(0.12), ({ const Value t169092 = T6_78047; ({ const Value t169093[] = {listed({Value(24.0), Value(24.0), Value(26.0)})}; invoke(t169092, NM(270), SITE(114256), t169093, uint32_t(1)); }); }), Value(false)}; invoke(t169090, NM(262), SITE(114257), t169091, uint32_t(5)); }); });
if (less(get(L5_78051, NM(224), SITE(114258)), Value(0.01), 1)) {
(void)({ const Value t169094[] = {K2_78045, P15_78056, listed({listed({Value((-3.0)), Value(4.5)}), listed({Value(1.0), Value(6.4)})}), (truthy(Jmod(j_78053, 2.0)) ? G.WARM14_2698 : get(G.NEON3_2702, NM(72), SITE(114259))), Value(1.0), Value(2.4)}; call(G.lampRow_2763, undefined, t169094, uint32_t(6)); });
}
}
} }
{ double j_78057 = 0.0;
for (; (j_78057 < 3.0); (j_78057 = (j_78057 + 1.0))) {
{
double z_78058 = (num(get(i_78046, NM(139), SITE(114260))) - 45.0); Value P15_78059 = ({ const Value t169096[] = {K2_78045, ({ const Value t169097 = K2_78045; ({ const Value t169098[] = {Value(({ double t169101 = ({ double t169099 = (num(get(i_78046, NM(78), SITE(114261))) - 14.0); (t169099 + (j_78057 * 14.0)); }); (t169101 + (6.0 * std::sin(({ double t169100 = (num(get(K2_78045, NM(154), SITE(114262))) * 0.05); (t169100 + j_78057); })))); })), Value(z_78058)}; invoke(t169097, NM(323), SITE(114263), t169098, uint32_t(2)); }); }), ({ const Value t169102 = K2_78045; ({ const Value t169103[] = {Value(0.0), Value(z_78058)}; invoke(t169102, NM(324), SITE(114264), t169103, uint32_t(2)); }); }), Value(({ Value t169104 = get(K2_78045, NM(202), SITE(114265)); (num(t169104) / num(add(Value(z_78058), get(K2_78045, NM(314), SITE(114266))))); })), get(T6_78047, NM(49), SITE(114267))}; call(G.pen5_2707, undefined, t169096, uint32_t(5)); });
(void)({ const Value t169105 = P15_78059; ({ const Value t169106[] = {listed({listed({Value((-1.0)), Value(0.8)}), listed({Value((-1.0)), Value((-0.1)), Value(0.0), Value((-0.1))}), listed({Value(1.0), Value((-0.1)), Value(1.0), Value(0.8)})}), ({ const Value t169107 = T6_78047; ({ const Value t169108[] = {listed({Value(172.0), Value(136.0), Value(92.0)})}; invoke(t169107, NM(270), SITE(114268), t169108, uint32_t(1)); }); })}; invoke(t169105, NM(522), SITE(114269), t169106, uint32_t(2)); }); });
}
} }
(void)({ css12_78050; undefined; });
return undefined;
}
// monks 83167
Value w12687(const Call& c) { Globals& G = *now_; (void)c;     Value K2_78356 = c[0]; Value q2_78357 = c[1]; Value T6_78358 = c[2]; 
Value of4_78359 = ({ const Value t170012[] = {get(K2_78356, NM(150), SITE(114873)), get(q2_78357, NM(78), SITE(114874))}; call(G.peopleAt_342, undefined, t170012, uint32_t(2)); }); bool viet_78360 = (equal(of4_78359, TX(1177)) && !equal(get(({ const Value t170013 = get(K2_78356, NM(150), SITE(114875)); ({ const Value t170014[] = {get(q2_78357, NM(78), SITE(114876))}; invoke(t170013, NM(118), SITE(114877), t170014, uint32_t(1)); }); }), NM(120), SITE(114878)), TX(2044))); Value robe_78361 = (equal(of4_78359, TX(1180)) ? listed({Value(112.0), Value(40.0), Value(42.0)}) : (viet_78360 ? listed({Value(122.0), Value(92.0), Value(66.0)}) : listed({Value(206.0), Value(122.0), Value(44.0)}))); double n3_78362 = (4.0 + double(i32((num(({ const Value t170015 = T6_78358; ({ const Value t170016[] = {Value(1.0)}; invoke(t170015, NM(158), SITE(114879), t170016, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); double dir_78363 = (less(({ const Value t170017 = T6_78358; ({ const Value t170018[] = {Value(2.0)}; invoke(t170017, NM(158), SITE(114880), t170018, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_78364 = (Jmod(({ double t170021 = (num(get(K2_78356, NM(154), SITE(114881))) * 0.8); (t170021 + (num(({ const Value t170019 = T6_78358; ({ const Value t170020[] = {Value(3.0)}; invoke(t170019, NM(158), SITE(114882), t170020, uint32_t(1)); }); })) * 60.0)); }), 60.0) - 24.0);
if (!viet_78360) {
(void)({ const Value t170022 = K2_78356; ({ const Value t170023[] = {get(q2_78357, NM(78), SITE(114883)), add(get(q2_78357, NM(139), SITE(114884)), Value(0.8)), ({ Obj* t170024 = object(3); copyInto(t170024, ({ const Value t170025 = K2_78356; ({ const Value t170026[] = {get(q2_78357, NM(141), SITE(114885))}; invoke(t170025, NM(379), SITE(114886), t170026, uint32_t(1)); }); })); t170024->put(NM(144), TX(107)); t170024->put(NM(145), Value((-dir_78363))); Value{t170024}; })}; invoke(t170022, NM(157), SITE(114887), t170023, uint32_t(3)); }); });
}
{ double j_78365 = 0.0;
for (; (j_78365 < n3_78362); (j_78365 = (j_78365 + 1.0))) {
{
Value X_78366 = ({ Value t170028 = get(q2_78357, NM(78), SITE(114888)); add(t170028, Value((dir_78363 * (u_78364 - (j_78365 * 1.5))))); }); double k_78367 = ((j_78365 > (n3_78362 - 3.0)) ? 0.82 : 1.0);
(void)({ const Value t170029 = K2_78356; ({ const Value t170030[] = {X_78366, get(q2_78357, NM(139), SITE(114889)), made(SHAPE(1993), {(equal(of4_78359, TX(1180)) ? TX(8451) : (viet_78360 ? TX(7848) : TX(8452))), (equal(of4_78359, TX(1180)) ? TX(8453) : (viet_78360 ? TX(8454) : TX(8455))), TX(8456), TX(8456), Value(((u_78364 * 4.0) + j_78365)), Value(dir_78363), Value(k_78367)})}; invoke(t170029, NM(157), SITE(114890), t170030, uint32_t(3)); }); });
const Value t170032 = listOf(({ const Value t170031[] = {K2_78356, X_78366, get(q2_78357, NM(139), SITE(114891))}; call(G.foot4_2754, undefined, t170031, uint32_t(3)); })); Value x_78368 = element(t170032, 0.0); Value y_78369 = element(t170032, 1.0); Value m3_78370 = element(t170032, 2.0); Value P15_78371 = ({ const Value t170033[] = {K2_78356, x_78368, y_78369, Value((num(m3_78370) * k_78367)), get(T6_78358, NM(269), SITE(114892)), Value(dir_78363)}; call(G.pen5_2707, undefined, t170033, uint32_t(6)); });
if (less(m3_78370, Value(3.0), 0)) {
continue;
}
(void)({ const Value t170034 = P15_78371; ({ const Value t170035[] = {listed({listed({Value((-0.2)), Value(0.2)}), listed({Value((-0.18)), Value(1.36)}), listed({Value(0.02), Value(1.44)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.24), Value((0.2 + (0.04 * std::sin(((u_78364 * 4.0) + j_78365)))))})}), ({ const Value t170036 = T6_78358; ({ const Value t170037[] = {robe_78361}; invoke(t170036, NM(182), SITE(114893), t170037, uint32_t(1)); }); })}; invoke(t170034, NM(275), SITE(114894), t170035, uint32_t(2)); }); });
(void)({ const Value t170038 = P15_78371; ({ const Value t170039[] = {listed({listed({listed({Value((-0.14)), Value(1.36)}), listed({Value(0.18), Value(0.8)})})}), ({ const Value t170040 = K2_78356; ({ const Value t170041[] = {G.BLACK12_2699, Value(0.25)}; invoke(t170040, NM(263), SITE(114895), t170041, uint32_t(2)); }); }), Value(0.8)}; invoke(t170038, NM(276), SITE(114896), t170039, uint32_t(3)); }); });
if (!viet_78360) {
(void)({ const Value t170042 = P15_78371; ({ const Value t170043[] = {Value(0.27), Value(0.98), Value(0.13), ({ const Value t170044 = T6_78358; ({ const Value t170045[] = {listed({Value(60.0), Value(54.0), Value(50.0)})}; invoke(t170044, NM(182), SITE(114897), t170045, uint32_t(1)); }); }), Value(true)}; invoke(t170042, NM(262), SITE(114898), t170043, uint32_t(5)); }); });
}
}
} }
return undefined;
}
// monkeybridge 85252
Value w12811(const Call& c) { Globals& G = *now_; (void)c;     Value K2_79311 = c[0]; Value i_79312 = c[1]; Value T6_79313 = c[2]; 
const Value t172781 = T6_79313; needObject(t172781); Value r_79314 = get(t172781, NM(158), SITE(116594)); Value y_79315 = add(({ const Value t172782 = K2_79311; ({ const Value t172783[] = {Value(3.0), get(i_79312, NM(139), SITE(116595))}; invoke(t172782, NM(324), SITE(116596), t172783, uint32_t(2)); }); }), Value(1.0)); Value P15_79316 = ({ const Value t172784[] = {K2_79311, get(T6_79313, NM(114), SITE(116597)), y_79315, get(T6_79313, NM(265), SITE(116598)), get(T6_79313, NM(49), SITE(116599))}; call(G.pen5_2707, undefined, t172784, uint32_t(5)); }); const Value t172785 = K2_79311; needObject(t172785); Value c2_79317 = get(t172785, NM(160), SITE(116600));
(void)({ const double t172786 = 0.9; set(c2_79317, NM(183), Value(t172786), SITE(116601)); t172786; });

for (Walk t172787(listed({Value((-30.0)), Value((-25.0)), Value((-20.0)), Value((-15.5)), Value(15.5), Value(20.0), Value(25.5), Value(31.0)})); t172787.next();) { Value a2_79328 = t172787.now();
(void)f12812(add(a2_79328, Value((2.0 * num(({ const Value t172788[] = {Value(double(i32(std::fabs(num(a2_79328))) | i32(0.0)))}; call(r_79314, undefined, t172788, uint32_t(1)); }))))), i_79312, P15_79316, T6_79313);
}
for (Walk t172789(listed({Value((-12.4)), Value(12.2)})); t172789.next();) { Value a2_79329 = t172789.now();
(void)f12812(a2_79329, i_79312, P15_79316, T6_79313);
}
Value wood5_79319 = ({ const Value t172790 = T6_79313; ({ const Value t172791[] = {listed({Value(164.0), Value(136.0), Value(94.0)})}; invoke(t172790, NM(270), SITE(116602), t172791, uint32_t(1)); }); }); Value l_79320 = Value(array());
{ double e_79330 = 0.0;
for (; (e_79330 <= 10.0); (e_79330 = (e_79330 + 1.0))) {
(void)({ const Value t172793 = l_79320; ({ const Value t172794[] = {listed({Value(((-11.0) + (e_79330 * 2.2))), Value((1.4 + (2.0 * std::sin(((e_79330 / 10.0) * M_PI)))))})}; invoke(t172793, NM(2), SITE(116603), t172794, uint32_t(1)); }); });
} }
(void)({ const Value t172795 = P15_79316; ({ const Value t172796[] = {listed({l_79320}), wood5_79319, Value(Jmax(1.3, (0.22 * num(get(T6_79313, NM(265), SITE(116604))))))}; invoke(t172795, NM(276), SITE(116605), t172796, uint32_t(3)); }); });
(void)({ const Value t172797 = P15_79316; ({ const Value t172798[] = {({ Arr* t172799 = array(2); t172799->push(({ const Value t172800 = l_79320; ({ const Value t172801[] = {Value(function(w12814, "", 1, {}, 2))}; invoke(t172800, NM(16), SITE(116606), t172801, uint32_t(1)); }); })); spread(t172799, ({ const Value t172802 = listed({Value(2.0), Value(4.0), Value(6.0), Value(8.0)}); ({ const Value t172803[] = {Value(function(w12815, "", 1, {l_79320}, 2))}; invoke(t172802, NM(510), SITE(116607), t172803, uint32_t(1)); }); })); Value{t172799}; }), wood5_79319, Value(Jmax(1.0, (0.1 * num(get(T6_79313, NM(265), SITE(116608))))))}; invoke(t172797, NM(276), SITE(116609), t172798, uint32_t(3)); }); });
if ((less(get(get(K2_79311, NM(192), SITE(116610)), NM(224), SITE(116611)), Value(0.75), 0) && less(get(T6_79313, NM(265), SITE(116612)), Value(1.6), 1))) {
{
double u_79334 = (0.5 + (0.42 * std::sin((num(get(K2_79311, NM(154), SITE(116613))) * 0.12)))); double a2_79335 = ((-11.0) + (22.0 * u_79334)); double b_79336 = (1.4 + (2.0 * std::sin((u_79334 * M_PI)))); Value Q6_79337 = ({ const Value t172804[] = {K2_79311, ({ const Value t172805 = P15_79316; ({ const Value t172806[] = {Value(a2_79335)}; invoke(t172805, NM(114), SITE(116614), t172806, uint32_t(1)); }); }), ({ const Value t172807 = P15_79316; ({ const Value t172808[] = {Value(b_79336)}; invoke(t172807, NM(271), SITE(116615), t172808, uint32_t(1)); }); }), get(T6_79313, NM(265), SITE(116616)), get(T6_79313, NM(49), SITE(116617)), Value(((std::cos((num(get(K2_79311, NM(154), SITE(116618))) * 0.12)) > 0.0) ? 1.0 : (-1.0)))}; call(G.pen5_2707, undefined, t172804, uint32_t(6)); }); double s2_79338 = (std::sin((num(get(K2_79311, NM(154), SITE(116619))) * 3.0)) * 0.2);
(void)({ const Value t172809 = Q6_79337; ({ const Value t172810[] = {listed({listed({listed({Value(0.0), Value(0.85)}), listed({Value(s2_79338), Value(0.0)})}), listed({listed({Value(0.0), Value(0.85)}), listed({Value((-s2_79338)), Value(0.0)})})}), ({ const Value t172811 = T6_79313; ({ const Value t172812[] = {listed({Value(54.0), Value(58.0), Value(66.0)})}; invoke(t172811, NM(270), SITE(116620), t172812, uint32_t(1)); }); }), Value(Jmax(1.2, (0.14 * num(get(T6_79313, NM(265), SITE(116621))))))}; invoke(t172809, NM(276), SITE(116622), t172810, uint32_t(3)); }); });
(void)({ const Value t172813 = Q6_79337; ({ const Value t172814[] = {listed({listed({Value((-0.18)), Value(0.8)}), listed({Value((-0.16)), Value(1.4)}), listed({Value(0.16), Value(1.4)}), listed({Value(0.18), Value(0.8)})}), ({ const Value t172815 = T6_79313; ({ const Value t172816[] = {listed({Value(150.0), Value(84.0), Value(96.0)})}; invoke(t172815, NM(270), SITE(116623), t172816, uint32_t(1)); }); })}; invoke(t172813, NM(275), SITE(116624), t172814, uint32_t(2)); }); });
(void)({ const Value t172817[] = {K2_79311, ({ const Value t172818 = Q6_79337; ({ const Value t172819[] = {Value(0.0)}; invoke(t172818, NM(114), SITE(116625), t172819, uint32_t(1)); }); }), ({ const Value t172820 = Q6_79337; ({ const Value t172821[] = {Value(0.0)}; invoke(t172820, NM(271), SITE(116626), t172821, uint32_t(1)); }); }), get(T6_79313, NM(265), SITE(116627)), Value(1.66), Value(0.27), get(i_79312, NM(139), SITE(116628))}; call(G.cone4_2752, undefined, t172817, uint32_t(7)); });
}
}
(void)({ const Value t172822[] = {K2_79311, P15_79316, Value((2.0 + (3.0 * std::sin((num(get(K2_79311, NM(154), SITE(116629))) * 0.06))))), Value(5.0), ({ const Value t172823 = T6_79313; ({ const Value t172824[] = {listed({Value(110.0), Value(82.0), Value(62.0)})}; invoke(t172823, NM(270), SITE(116630), t172824, uint32_t(1)); }); })}; call(G.boat_2759, undefined, t172822, uint32_t(5)); });
if (less(get(get(K2_79311, NM(192), SITE(116631)), NM(224), SITE(116632)), Value(0.01), 1)) {
(void)({ const Value t172825[] = {K2_79311, P15_79316, listed({listed({Value((-1.0)), Value(1.0)})}), G.KEROSENE_2748, Value(0.8), Value(2.4)}; call(G.lampRow_2763, undefined, t172825, uint32_t(6)); });
}
return undefined;
}
// function 86416
Value w12893(const Call& c) { (void)c;     Value a2_79900 = c[0]; 
return listed({listed({a2_79900, Value(0.0)}), listed({a2_79900, Value(1.1)})});
}
// function 90033
Value w13198(const Call& c) { (void)c;     Value x_81139 = c[0]; 
return glue({TX(264), Value((num(x_81139) - 0.18)), TX(8651), x_81139, TX(8652), add(x_81139, Value(0.18)), TX(8653), add(x_81139, Value(0.13)), TX(8654), add(x_81139, Value(0.13)), TX(8655)});
}
// bannerplane 90559
Value w13218(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81292 = c[0]; Value i_81293 = c[1]; Value T6_81294 = c[2]; 
const Value t177705 = K2_81292; needObject(t177705); Value c2_81295 = get(t177705, NM(160), SITE(119460)); Value css12_81296 = get(t177705, NM(263), SITE(119461)); Value L5_81297 = get(t177705, NM(192), SITE(119462)); Value time_81298 = get(t177705, NM(154), SITE(119463)); const Value t177709 = listOf(({ const Value t177706[] = {add(time_81298, Value((num(({ const Value t177707 = T6_81294; ({ const Value t177708[] = {Value(2.0)}; invoke(t177707, NM(158), SITE(119464), t177708, uint32_t(1)); }); })) * 200.0))), Value(19.0), Value(620.0), Value(110.0)}; call(G.lap_2505, undefined, t177706, uint32_t(4)); })); Value u_81299 = element(t177709, 0.0); Value off3_81300 = element(t177709, 1.0); Value h4_81301 = element(t177709, 2.0); double fade__81302 = ({ double t177712 = (1.0 - num(({ const Value t177710[] = {get(L5_81297, NM(224), SITE(119465)), Value(0.25), Value(0.7)}; call(G.ease_263, undefined, t177710, uint32_t(3)); }))); (t177712 * (1.0 - num(({ const Value t177711[] = {get(get(K2_81292, NM(151), SITE(119466)), NM(134), SITE(119467)), Value(0.1), Value(0.4)}; call(G.ease_263, undefined, t177711, uint32_t(3)); })))); });
if ((fade__81302 < 0.02)) {
return undefined;
}
double dir_81303 = (less(h4_81301, Value(0.0), 0) ? (-1.0) : 1.0); Value z_81304 = add(get(i_81293, NM(139), SITE(119468)), off3_81300); double m3_81305 = ({ Value t177713 = get(K2_81292, NM(202), SITE(119469)); (num(t177713) / num(add(z_81304, get(K2_81292, NM(314), SITE(119470))))); }); Value x_81306 = ({ const Value t177714 = K2_81292; ({ const Value t177715[] = {add(get(i_81293, NM(78), SITE(119471)), u_81299), z_81304}; invoke(t177714, NM(323), SITE(119472), t177715, uint32_t(2)); }); }); double y_81307 = ({ double t177721 = ({ Value t177720 = ({ const Value t177716 = K2_81292; ({ const Value t177717[] = {add(({ const Value t177718 = get(K2_81292, NM(150), SITE(119473)); ({ const Value t177719[] = {get(i_81293, NM(78), SITE(119474))}; invoke(t177718, NM(42), SITE(119475), t177719, uint32_t(1)); }); }), Value(13.0)), z_81304}; invoke(t177716, NM(324), SITE(119476), t177717, uint32_t(2)); }); }); (num(t177720) - Jmin(30.0, ((0.035 * num(get(i_81293, NM(139), SITE(119477)))) * m3_81305))); }); (t177721 + (1.2 * std::sin((num(time_81298) * 0.8)))); }); Value P15_81308 = ({ const Value t177722[] = {K2_81292, Value(0.0), Value(0.0), Value((m3_81305 * 1.7)), get(T6_81294, NM(49), SITE(119478)), Value(dir_81303)}; call(G.pen5_2707, undefined, t177722, uint32_t(6)); }); Value t_81309 = ({ Value t177723 = listed({TX(8663), TX(8664), TX(8665), TX(8666), TX(8667)}); element(t177723, Jmod(num(get(i_81293, NM(137), SITE(119479))), 5.0)); });
if ((less(x_81306, Value((num(get(get(K2_81292, NM(113), SITE(119480)), NM(7), SITE(119481))) - (60.0 * m3_81305))), 0) || less(x_81306, add(get(K2_81292, NM(327), SITE(119482)), Value((60.0 * m3_81305))), 1))) {
return undefined;
}
(void)({ const Value t177724 = c2_81295; invoke(t177724, NM(35), SITE(119483), nullptr, uint32_t(0)); });
(void)({ const Value t177725 = c2_81295; ({ const Value t177726[] = {x_81306, Value(y_81307)}; invoke(t177725, NM(201), SITE(119484), t177726, uint32_t(2)); }); });
(void)({ const Value t177727 = c2_81295; ({ const Value t177728[] = {Value(Jmax(0.12, std::fabs(num(h4_81301)))), Value(1.0)}; invoke(t177727, NM(176), SITE(119485), t177728, uint32_t(2)); }); });
(void)({ const double t177729 = fade__81302; set(c2_81295, NM(30), Value(t177729), SITE(119486)); t177729; });
(void)({ const double t177730 = 0.9; set(c2_81295, NM(183), Value(t177730), SITE(119487)); t177730; });
(void)({ const Value t177731 = P15_81308; ({ const Value t177732[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.6)), Value(1.0)}), listed({Value((-3.1)), Value(1.0)}), listed({Value((-2.6)), Value(0.3)}), listed({Value(0.6), Value(0.8)}), listed({Value(1.6), Value(0.7), Value(2.2), Value(0.1)}), listed({Value(1.0), Value((-0.5)), Value((-3.4)), Value(0.0)})}), ({ const Value t177733 = T6_81294; ({ const Value t177734[] = {listed({Value(222.0), Value(176.0), Value(70.0)})}; invoke(t177733, NM(270), SITE(119488), t177734, uint32_t(1)); }); })}; invoke(t177731, NM(522), SITE(119489), t177732, uint32_t(2)); }); });
(void)({ const Value t177735 = P15_81308; ({ const Value t177736[] = {listed({listed({Value((-0.8)), Value(0.9)}), listed({Value(1.0), Value(1.1)}), listed({Value(1.1), Value(0.85)}), listed({Value((-0.8)), Value(0.7)})}), ({ const Value t177737 = T6_81294; ({ const Value t177738[] = {listed({Value(190.0), Value(74.0), Value(62.0)})}; invoke(t177737, NM(270), SITE(119490), t177738, uint32_t(1)); }); })}; invoke(t177735, NM(275), SITE(119491), t177736, uint32_t(2)); }); });
(void)({ const Value t177739 = P15_81308; ({ const Value t177740[] = {listed({listed({listed({Value(0.2), Value((-0.3))}), listed({Value(0.5), Value((-0.9))})}), listed({listed({Value(2.3), Value((-0.7))}), listed({Value(2.3), Value(0.9)})})}), ({ const Value t177741[] = {get(K2_81292, NM(49), SITE(119492)), Value(0.7)}; call(css12_81296, undefined, t177741, uint32_t(2)); })}; invoke(t177739, NM(276), SITE(119493), t177740, uint32_t(2)); }); });
double w_81310 = (num(lengthOf(t_81309, SITE(119494))) * 1.25); double a2_81311 = ((-8.0) - w_81310);
(void)({ const Value t177742 = P15_81308; ({ const Value t177743[] = {listed({listed({listed({Value((-3.5)), Value(0.1)}), listed({Value((-8.0)), Value(0.0)})})}), ({ const Value t177744[] = {get(K2_81292, NM(49), SITE(119495)), Value(0.5)}; call(css12_81296, undefined, t177744, uint32_t(2)); }), Value(0.7)}; invoke(t177742, NM(276), SITE(119496), t177743, uint32_t(3)); }); });
Value top3_81313 = Value(array()); Value bot_81314 = Value(array());
{ double e_81317 = 0.0;
for (; (e_81317 <= 12.0); (e_81317 = (e_81317 + 1.0))) {
{
double q2_81318 = (a2_81311 + ((w_81310 * e_81317) / 12.0));
(void)({ const Value t177746 = top3_81313; ({ const Value t177747[] = {listed({Value(q2_81318), Value((1.1 + f13219(q2_81318, time_81298)))})}; invoke(t177746, NM(2), SITE(119497), t177747, uint32_t(1)); }); });
(void)({ const Value t177748 = bot_81314; ({ const Value t177749[] = {listed({Value(q2_81318), Value(((-1.1) + f13219(q2_81318, time_81298)))})}; invoke(t177748, NM(2), SITE(119498), t177749, uint32_t(1)); }); });
}
} }
(void)({ const Value t177750 = P15_81308; ({ const Value t177751[] = {({ Arr* t177752 = array(2); spread(t177752, top3_81313); spread(t177752, ({ const Value t177753 = bot_81314; invoke(t177753, NM(222), SITE(119499), nullptr, uint32_t(0)); })); Value{t177752}; }), ({ const Value t177754[] = {({ const Value t177755 = K2_81292; ({ const Value t177756[] = {({ const Value t177757 = L5_81297; ({ const Value t177758[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t177757, NM(297), SITE(119500), t177758, uint32_t(1)); }); }), get(L5_81297, NM(303), SITE(119501)), Value(0.15)}; invoke(t177755, NM(264), SITE(119502), t177756, uint32_t(3)); }); }), Value(0.92)}; call(css12_81296, undefined, t177754, uint32_t(2)); })}; invoke(t177750, NM(275), SITE(119503), t177751, uint32_t(2)); }); });
Value n3_81315 = lengthOf(t_81309, SITE(119504));
{ double e_81319 = 0.0;
for (; less(Value(e_81319), n3_81315, 0); (e_81319 = (e_81319 + 1.0))) {
{
double q2_81320 = ((dir_81303 > 0.0) ? (a2_81311 + (((e_81319 + 0.5) * w_81310) / num(n3_81315))) : ((a2_81311 + w_81310) - (((e_81319 + 0.5) * w_81310) / num(n3_81315))));
(void)({ const Value t177760 = P15_81308; ({ const Value t177761[] = {element(t_81309, e_81319), Value(q2_81320), Value(((-0.62) + f13219(q2_81320, time_81298))), Value(1.55), ({ const Value t177762[] = {({ const Value t177763 = K2_81292; ({ const Value t177764[] = {({ const Value t177765 = L5_81297; ({ const Value t177766[] = {listed({Value(184.0), Value(52.0), Value(50.0)})}; invoke(t177765, NM(297), SITE(119505), t177766, uint32_t(1)); }); }), get(L5_81297, NM(303), SITE(119506)), Value(0.15)}; invoke(t177763, NM(264), SITE(119507), t177764, uint32_t(3)); }); })}; call(css12_81296, undefined, t177762, uint32_t(1)); })}; invoke(t177760, NM(39), SITE(119508), t177761, uint32_t(5)); }); });
}
} }
(void)({ const Value t177767 = c2_81295; invoke(t177767, NM(40), SITE(119509), nullptr, uint32_t(0)); });
return undefined;
}
// jogger 91478
Value w13296(const Call& c) { Globals& G = *now_; (void)c;     Value K2_81959 = c[0]; Value q2_81960 = c[1]; Value T6_81961 = c[2]; 
const Value t179866 = listOf(({ const Value t179862[] = {({ Value t179865 = get(K2_81959, NM(154), SITE(120757)); add(t179865, Value((num(({ const Value t179863 = T6_81961; ({ const Value t179864[] = {Value(2.0)}; invoke(t179863, NM(158), SITE(120758), t179864, uint32_t(1)); }); })) * 50.0))); }), Value(2.9), Value(40.0)}; call(G.turn_2985, undefined, t179862, uint32_t(3)); })); Value at18_81962 = element(t179866, 0.0); Value dir_81963 = element(t179866, 1.0);
(void)({ const Value t179867[] = {K2_81959, add(get(q2_81960, NM(78), SITE(120759)), at18_81962), get(q2_81960, NM(139), SITE(120760)), get(q2_81960, NM(141), SITE(120761)), made(SHAPE(2034), {Value(0.0), Value(1.0), ({ Value t179868 = listed({TX(8729), TX(8730), TX(8731)}); element(t179868, Jmod(double(u32(num(get(q2_81960, NM(141), SITE(120762)))) >> (u32(0.0) & 31)), 3.0)); }), TX(8726), TX(2235), dir_81963, Value((num(get(K2_81959, NM(154), SITE(120763))) * 9.5)), Value(1.0)})}; call(G.swim_2959, undefined, t179867, uint32_t(5)); });
return undefined;
}
// function 94751
Value w13583(const Call& c) { (void)c;     Value e_83701 = c[0]; 
return Value((less(get(e_83701, NM(359), SITE(123679)), Value(90.0), 1) && less(get(e_83701, NM(359), SITE(123680)), Value(300.0), 0)));
}
// snow 94769
Value w13586(const Call& c) { (void)c;      
return Value(9000.0);
}
// airAt 96004
Value w13670(const Call& c) { Globals& G = *now_; (void)c;     Value w_83882 = c[0]; Value s2_83883 = c[1]; 
return Value(!!truthy(({ const Value t185220[] = {w_83882, s2_83883}; call(G.roofOver_3141, undefined, t185220, uint32_t(2)); })));
}
// r 96363
Value f13715(double q3_84112, Value sd_84104, Box* i_84107) { Globals& G = *now_; 
return ({ const Value t185618[] = {sd_84104, Value((6.0 + q3_84112)), i_84107->v}; call(G.hash_264, undefined, t185618, uint32_t(3)); });
}
// charOf 96553
Value w13732(const Call& c) { Globals& G = *now_; (void)c;     Value w_84245 = c[0]; Value t_84246 = c[1]; 
return ({ const Value t185871 = t_84246; Value t185870 = get(t185871, NM(3285), SITE(124219)); if (!truthy(t185870)) { t185870 = element(({ Value t185879 = ({ const Value t185874 = ({ const Value t185872 = G.CHARS_3178; ({ const Value t185873[] = {Value(function(w13733, "", 2, {w_84245}, 2))}; invoke(t185872, NM(16), SITE(124221), t185873, uint32_t(1)); }); }); ({ const Value t185875[] = {Value(function(w13734, "", 2, {}, 2))}; invoke(t185874, NM(68), SITE(124222), t185875, uint32_t(1)); }); }); element(t185879, Jmod(num(get(({ const Value t185876 = w_84245; ({ const Value t185877[] = {Value((num(({ Value t185878 = get(t_84246, NM(78), SITE(124223)); add(t185878, get(t_84246, NM(76), SITE(124224))); })) / 2.0))}; invoke(t185876, NM(118), SITE(124225), t185877, uint32_t(1)); }); }), NM(50), SITE(124226))), 6.0)); }), 1.0); set(t185871, NM(3285), t185870, SITE(124220)); } t185870; });
}
// a 97422
Value w13848(const Call& c) { (void)c;   const Value d_84721 = c.fn->held_()[0];  Value z_84724 = c[0]; 
return Value((({ Value t186980 = get(d_84721, NM(654), SITE(124847)); (num(t186980) - f13847(z_84724, d_84721)); }) + 14.0));
}
// more 98096
Value w13867(const Call& c) { (void)c;     Value K2_84782 = c[0]; Value Q6_84783 = c[1]; Value U2_84784 = c[2]; 
return f3441(K2_84782, Q6_84783, 57.4, U2_84784);
}
// PY 100178
Value w13946(const Call& c) { (void)c;   const Value S37_85043 = c.fn->held_()[0];  Value y_85047 = c[0]; 
return Value(((-num(y_85047)) * num(S37_85043)));
}
// iceworks 100381
Value w13973(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85174 = c[0]; Value i_85175 = c[1]; Value T6_85176 = c[2]; 
Value P15_85177 = ({ const Value t187957[] = {K2_85174, i_85175, T6_85176}; call(G.begin2_3370, undefined, t187957, uint32_t(3)); }); Value mat5_85178 = ({ const Value t187958[] = {K2_85174, T6_85176}; call(G.matOf_3387, undefined, t187958, uint32_t(2)); }); const Value t187959 = K2_85174; needObject(t187959); Value L5_85179 = get(t187959, NM(192), SITE(125430)); Value c2_85180 = get(t187959, NM(160), SITE(125431)); Value time_85181 = get(t187959, NM(154), SITE(125432));
{ double e_85182 = 0.0;
for (; (e_85182 < 4.0); (e_85182 = (e_85182 + 1.0))) {
{
double x_85183 = ((-26.0) + (e_85182 * 9.0)); double R5_85184 = 3.8;
(void)({ const Value t187961 = P15_85177; ({ const Value t187962[] = {Value(x_85183), Value(5.2), Value(R5_85184), ({ const Value t187963[] = {listed({Value(214.0), Value(214.0), Value(208.0)})}; call(mat5_85178, undefined, t187963, uint32_t(1)); }), Value(true)}; invoke(t187961, NM(262), SITE(125433), t187962, uint32_t(5)); }); });
(void)({ const Value t187964 = P15_85177; ({ const Value t187965[] = {listed({listed({listed({Value((x_85183 - 3.0)), Value(0.0)}), listed({Value((x_85183 - 2.0)), Value(2.4)})}), listed({listed({Value((x_85183 + 3.0)), Value(0.0)}), listed({Value((x_85183 + 2.0)), Value(2.4)})}), listed({listed({Value((x_85183 - R5_85184)), Value(5.2)}), listed({Value((x_85183 + R5_85184)), Value(5.2)})})}), null, Value(1.0)}; invoke(t187964, NM(276), SITE(125434), t187965, uint32_t(3)); }); });
}
} }
(void)({ const Value t187966 = P15_85177; ({ const Value t187967[] = {Value(12.0), Value(0.0), Value(16.0), Value(9.0), ({ const Value t187968[] = {listed({Value(150.0), Value(158.0), Value(164.0)})}; call(mat5_85178, undefined, t187968, uint32_t(1)); })}; invoke(t187966, NM(113), SITE(125435), t187967, uint32_t(5)); }); });
(void)({ const Value t187969 = P15_85177; ({ const Value t187970[] = {Value(13.0), Value(5.0), Value(14.0), Value(2.0), ({ const Value t187971 = K2_85174; ({ const Value t187972[] = {({ const Value t187973 = K2_85174; ({ const Value t187974[] = {({ const Value t187975 = mat5_85178; ({ const Value t187976[] = {listed({Value(80.0), Value(92.0), Value(104.0)})}; invoke(t187975, NM(1731), SITE(125436), t187976, uint32_t(1)); }); }), G.WARM20_3156, Value((0.8 * num(get(L5_85179, NM(224), SITE(125437)))))}; invoke(t187973, NM(264), SITE(125438), t187974, uint32_t(3)); }); })}; invoke(t187971, NM(263), SITE(125439), t187972, uint32_t(1)); }); })}; invoke(t187969, NM(113), SITE(125440), t187970, uint32_t(5)); }); });
(void)({ const Value t187977 = P15_85177; ({ const Value t187978[] = {f3666(P15_85177, Value(32.0), 2.2, 1.2, Value(25.0), 6.0), null, Value(0.9)}; invoke(t187977, NM(276), SITE(125441), t187978, uint32_t(3)); }); });
(void)({ const Value t187979 = P15_85177; ({ const Value t187980[] = {listed({listed({listed({Value(12.0), Value(7.0)}), listed({Value(6.0), Value(7.0)}), listed({Value(6.0), Value(5.2)})}), listed({listed({Value(28.0), Value(7.0)}), listed({Value(32.0), Value(20.0)})}), listed({listed({Value((-40.0)), Value(3.0)}), listed({Value((-52.0)), Value(0.0)})}), listed({listed({Value((-40.0)), Value(3.0)}), listed({Value(12.0), Value(8.4)})})}), ({ const Value t187981[] = {listed({Value(170.0), Value(176.0), Value(180.0)})}; call(mat5_85178, undefined, t187981, uint32_t(1)); }), Value(1.8)}; invoke(t187979, NM(276), SITE(125442), t187980, uint32_t(3)); }); });
(void)({ const Value t187982 = P15_85177; ({ const Value t187983[] = {listed({listed({Value((-62.0)), Value(0.0)}), listed({Value((-54.0)), Value(5.0), Value((-46.0)), Value(0.0)})}), ({ const Value t187984[] = {listed({Value(188.0), Value(204.0), Value(216.0)})}; call(mat5_85178, undefined, t187984, uint32_t(1)); })}; invoke(t187982, NM(522), SITE(125443), t187983, uint32_t(2)); }); });
{ double e_85185 = 0.0;
for (; (e_85185 < 6.0); (e_85185 = (e_85185 + 1.0))) {
{
double u_85186 = Jmod(({ double t187986 = (num(time_85181) * 0.12); (t187986 + (e_85185 / 6.0)); }), 1.0);
(void)({ const Value t187987 = P15_85177; ({ const Value t187988[] = {({ const Value t187989[] = {Value((-40.0)), Value(12.0), Value(u_85186)}; call(G.mix3_261, undefined, t187989, uint32_t(3)); }), ({ const Value t187990[] = {Value(3.4), Value(8.8), Value(u_85186)}; call(G.mix3_261, undefined, t187990, uint32_t(3)); }), Value(0.5), ({ const Value t187991[] = {listed({Value(206.0), Value(222.0), Value(234.0)})}; call(mat5_85178, undefined, t187991, uint32_t(1)); }), Value(false)}; invoke(t187987, NM(262), SITE(125444), t187988, uint32_t(5)); }); });
}
} }
(void)({ const Value t187992[] = {K2_85174, P15_85177, Value(32.0), Value(25.6)}; call(G.blinker_3388, undefined, t187992, uint32_t(4)); });
if (less(get(L5_85179, NM(224), SITE(125445)), Value(0.02), 1)) {
for (Walk t187993(listed({Value((-10.0)), Value(20.0)})); t187993.next();) { Value x_85187 = t187993.now();
(void)({ const Value t187994[] = {K2_85174, ({ const Value t187995 = P15_85177; ({ const Value t187996[] = {x_85187}; invoke(t187995, NM(114), SITE(125446), t187996, uint32_t(1)); }); }), ({ const Value t187997 = P15_85177; ({ const Value t187998[] = {Value(6.0)}; invoke(t187997, NM(271), SITE(125447), t187998, uint32_t(1)); }); }), Value((18.0 * num(get(P15_85177, NM(265), SITE(125448))))), G.COOL2_3157, Value((0.3 * num(get(L5_85179, NM(224), SITE(125449)))))}; call(G.glow3_2708, undefined, t187994, uint32_t(6)); });
}
}
(void)({ const double t187999 = 1.0; set(c2_85180, NM(30), Value(t187999), SITE(125450)); t187999; });
return undefined;
}
// lampsUnder 100935
Value w14007(const Call& c) { Globals& G = *now_; (void)c;     Value K2_85455 = c[0]; Value B13_85456 = c[1]; Value H6_85457 = c[2]; Value w_85458 = c[3]; Value t188974 = c[4]; if (t188974.undef()) t188974 = G.COOL3_3327; Value q2_85459 = t188974; 
if (less(get(get(K2_85455, NM(192), SITE(125997)), NM(224), SITE(125998)), Value(0.01), 0)) {
return undefined;
}
const Value t188975 = K2_85455; needObject(t188975); Value c2_85460 = get(t188975, NM(160), SITE(125999));
(void)({ const Value t188981 = ({ const Value t188976 = K2_85455; ({ const Value t188977[] = {({ const Value t188978 = K2_85455; ({ const Value t188979[] = {q2_85459, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.4)}; invoke(t188978, NM(264), SITE(126000), t188979, uint32_t(3)); }); }), Value((0.9 * num(({ const Value t188980[] = {get(get(K2_85455, NM(192), SITE(126001)), NM(224), SITE(126002)), Value(0.0), Value(0.5)}; call(G.ease_263, undefined, t188980, uint32_t(3)); }))))}; invoke(t188976, NM(263), SITE(126003), t188977, uint32_t(2)); }); }); set(c2_85460, NM(27), t188981, SITE(126004)); t188981; });
{ double e_85461 = (-10.0);
for (; (e_85461 <= 10.0); (void)(e_85461 = (e_85461 + 4.0))) {
(void)({ const Value t188983 = c2_85460; ({ const Value t188984[] = {({ const Value t188985 = B13_85456; ({ const Value t188986[] = {Value(e_85461)}; invoke(t188985, NM(114), SITE(126005), t188986, uint32_t(1)); }); }), ({ const Value t188987 = B13_85456; ({ const Value t188988[] = {Value((num(({ const Value t188989[] = {Value((e_85461 / num(w_85458)))}; call(H6_85457, undefined, t188989, uint32_t(1)); })) - 0.12))}; invoke(t188987, NM(271), SITE(126006), t188988, uint32_t(1)); }); }), Value((1.7 * num(get(B13_85456, NM(265), SITE(126007))))), Value(1.7)}; invoke(t188983, NM(46), SITE(126008), t188984, uint32_t(4)); }); });
} }
return undefined;
}
// g 101841
Value f14074(Value X__85824, Value K2_85804, Value q2_85805) { 
return ({ const Value t189843 = K2_85804; ({ const Value t189844[] = {(less(get(q2_85805, NM(139), SITE(126529)), Value(52.0), 0) ? ({ const Value t189845 = get(K2_85804, NM(150), SITE(126524)); ({ const Value t189846[] = {X__85824}; invoke(t189845, NM(42), SITE(126525), t189846, uint32_t(1)); }); }) : ({ const Value t189847 = get(K2_85804, NM(79), SITE(126526)); ({ const Value t189848[] = {X__85824, get(q2_85805, NM(139), SITE(126527))}; invoke(t189847, NM(54), SITE(126528), t189848, uint32_t(2)); }); })), get(q2_85805, NM(139), SITE(126530))}; invoke(t189843, NM(324), SITE(126531), t189844, uint32_t(2)); }); });
}
// panes4 102532
Value w14151(const Call& c) { Globals& G = *now_; (void)c;     Value K2_86129 = c[0]; Value P15_86130 = c[1]; Value a2_86131 = c[2]; Value b_86132 = c[3]; Value w_86133 = c[4]; Value h4_86134 = c[5]; Value cols3_86135 = c[6]; Value rows5_86136 = c[7]; Value seed2_86137 = c[8]; Value t190462 = c[9]; if (t190462.undef()) t190462 = Value(object()); Value o_86138 = t190462; 
const Value t190463 = K2_86129; needObject(t190463); Value c2_86139 = get(t190463, NM(160), SITE(126898)); Value L5_86140 = get(t190463, NM(192), SITE(126899)); Value q2_86141 = Value(object()); double ww_86142 = (num(w_86133) / num(cols3_86135)); double hh_86143 = (num(h4_86134) / num(rows5_86136)); double W9_86144 = ({ double t190465 = (ww_86142 * num(({ const Value t190464 = get(o_86138, NM(4), SITE(126900)); truthy(t190464) ? t190464 : Value(0.66); }))); (t190465 * num(get(P15_86130, NM(265), SITE(126901)))); }); double H6_86145 = ({ double t190467 = (hh_86143 * num(({ const Value t190466 = get(o_86138, NM(203), SITE(126902)); truthy(t190466) ? t190466 : Value(0.52); }))); (t190467 * num(get(P15_86130, NM(265), SITE(126903)))); });
if (((W9_86144 < 0.6) || (H6_86145 < 0.5))) {
return undefined;
}
{ double e_86148 = 0.0;
for (; less(Value(e_86148), rows5_86136, 0); (e_86148 = (e_86148 + 1.0))) {
{ double k_86149 = 0.0;
for (; less(Value(k_86149), cols3_86135, 0); (k_86149 = (k_86149 + 1.0))) {
{
Value v_86150 = ({ const Value t190470[] = {seed2_86137, Value(((e_86148 * 31.0) + 7.0)), Value(k_86149)}; call(G.hash_264, undefined, t190470, uint32_t(3)); }); double g_86151 = std::floor((num(v_86150) * 6.0));
(void)({ const Value t190474 = ({ const Value t190472 = q2_86141; const Value t190473 = Value(g_86151); Value t190471 = element(t190472, t190473); if (!truthy(t190471)) { t190471 = Value(array()); put(t190472, t190473, t190471); } t190471; }); ({ const Value t190475[] = {Value((num(({ const Value t190476 = P15_86130; ({ const Value t190477[] = {add(a2_86131, Value((ww_86142 * (k_86149 + 0.5))))}; invoke(t190476, NM(114), SITE(126904), t190477, uint32_t(1)); }); })) - (W9_86144 / 2.0))), ({ const Value t190478 = P15_86130; ({ const Value t190479[] = {add(b_86132, Value((hh_86143 * ({ double t190481 = (e_86148 + 0.5); (t190481 + (num(({ const Value t190480 = get(o_86138, NM(203), SITE(126905)); truthy(t190480) ? t190480 : Value(0.52); })) / 2.0)); }))))}; invoke(t190478, NM(271), SITE(126906), t190479, uint32_t(1)); }); })}; invoke(t190474, NM(2), SITE(126907), t190475, uint32_t(2)); }); });
}
} }
} }
Value dark5_86146 = ({ const Value t190482 = get(o_86138, NM(224), SITE(126908)); truthy(t190482) ? t190482 : listed({Value(70.0), Value(84.0), Value(98.0)}); }); Value late3_86147 = ({ const Value t190483 = get(o_86138, NM(1745), SITE(126909)); !t190483.none() ? t190483 : Value(0.5); });
for (Keys t190484(q2_86141); t190484.next();) { Value g_86152 = t190484.now();
{
Value on13_86153 = ({ const Value t190485[] = {K2_86129, Value(((num(g_86152) + 0.5) / 6.0)), Value((0.1 + (num(late3_86147) * (0.2 + (0.13 * num(g_86152))))))}; call(G.windows2_3437, undefined, t190485, uint32_t(3)); });
(void)({ const Value t190486 = c2_86139; invoke(t190486, NM(180), SITE(126910), nullptr, uint32_t(0)); });
{ double i_86154 = 0.0;
for (; ({ double t190488 = i_86154; less(Value(t190488), lengthOf(element(q2_86141, g_86152), SITE(126911)), 0); }); (void)(i_86154 = (i_86154 + 2.0))) {
(void)({ const Value t190489 = c2_86139; ({ const Value t190490[] = {({ Value t190491 = element(q2_86141, g_86152); element(t190491, i_86154); }), ({ Value t190492 = element(q2_86141, g_86152); element(t190492, (i_86154 + 1.0)); }), Value(W9_86144), Value(H6_86145)}; invoke(t190489, NM(245), SITE(126912), t190490, uint32_t(4)); }); });
} }
(void)({ const Value t190503 = ({ const Value t190493 = K2_86129; ({ const Value t190494[] = {({ const Value t190495 = K2_86129; ({ const Value t190496[] = {({ const Value t190497 = K2_86129; ({ const Value t190498[] = {({ const Value t190499 = L5_86140; ({ const Value t190500[] = {dark5_86146}; invoke(t190499, NM(297), SITE(126913), t190500, uint32_t(1)); }); }), get(L5_86140, NM(303), SITE(126914)), ({ Value t190502 = ({ const Value t190501 = get(o_86138, NM(347), SITE(126915)); !t190501.none() ? t190501 : Value(0.2); }); add(t190502, Value((0.06 * num(g_86152)))); })}; invoke(t190497, NM(264), SITE(126916), t190498, uint32_t(3)); }); }), ((Jmod(num(g_86152), 3.0) == 1.0) ? G.COOL5_3418 : (looseEqual(g_86152, Value(5.0)) ? listed({Value(255.0), Value(222.0), Value(170.0)}) : G.WARM24_3417)), Value((0.92 * num(on13_86153)))}; invoke(t190495, NM(264), SITE(126917), t190496, uint32_t(3)); }); })}; invoke(t190493, NM(263), SITE(126918), t190494, uint32_t(1)); }); }); set(c2_86139, NM(27), t190503, SITE(126919)); t190503; });
(void)({ const Value t190504[] = {Value(function(w14152, "", 0, {c2_86139}, 2))}; call(G.plain_512, undefined, t190504, uint32_t(1)); });
}
}
return undefined;
}
// chigi 102586
Value w14156(const Call& c) { (void)c;     Value K2_86192 = c[0]; Value P15_86193 = c[1]; Value x_86194 = c[2]; Value R5_86195 = c[3]; Value y_86196 = c[4]; Value col_86197 = c[5]; Value t190582 = c[6]; if (t190582.undef()) t190582 = Value(1.0); Value k_86198 = t190582; 
(void)({ const Value t190583 = P15_86193; ({ const Value t190584[] = {({ const Value t190585 = listed({Value((-1.0)), Value(1.0)}); ({ const Value t190586[] = {Value(function(w14157, "", 1, {x_86194, R5_86195, k_86198, y_86196}, 2))}; invoke(t190585, NM(510), SITE(126958), t190586, uint32_t(1)); }); }), col_86197, Value(Jmax(1.0, ({ double t190587 = (0.16 * num(k_86198)); (t190587 * num(get(P15_86193, NM(265), SITE(126959)))); })))}; invoke(t190583, NM(276), SITE(126960), t190584, uint32_t(3)); }); });
double n3_86199 = 5.0;
{ double i_86201 = 0.0;
for (; (i_86201 < n3_86199); (i_86201 = (i_86201 + 1.0))) {
(void)({ const Value t190589 = P15_86193; ({ const Value t190590[] = {Value(({ Value t190591 = add(x_86194, Value((((i_86201 - ((n3_86199 - 1.0) / 2.0)) * num(R5_86195)) * 0.34))); (num(t190591) - (0.3 * num(k_86198))); })), add(y_86196, Value(0.22)), Value((0.6 * num(k_86198))), Value((0.28 * num(k_86198))), col_86197, Value(less(get(P15_86193, NM(265), SITE(126961)), Value(8.0), 1))}; invoke(t190589, NM(113), SITE(126962), t190590, uint32_t(6)); }); });
} }
return undefined;
}
// shape8 102769
Value w14182(const Call& c) { (void)c;     Value k_86377 = c[0]; Value f3_86378 = c[1]; Value t190869 = c[2]; if (t190869.undef()) t190869 = Value(6.0); Value n3_86379 = t190869; 
return Value(function(w14183, "", 3, {n3_86379, f3_86378}, 2));
}
// waterwheel 106104
Value w14337(const Call& c) { Globals& G = *now_; (void)c;     Value K2_87346 = c[0]; Value i_87347 = c[1]; Value T6_87348 = c[2]; 
Value P15_87349 = ({ const Value t193099[] = {K2_87346, T6_87348}; call(G.at9_3543, undefined, t193099, uint32_t(2)); }); Value f3_87350 = ({ const Value t193100[] = {K2_87346}; call(G.near6_2704, undefined, t193100, uint32_t(1)); }); const Value t193101 = K2_87346; needObject(t193101); Value c2_87351 = get(t193101, NM(160), SITE(128185)); Value a2_87352 = ({ const Value t193102 = K2_87346; ({ const Value t193103[] = {add(TX(8386), ({ const Value t193104[] = {get(i_87347, NM(137), SITE(128186)), Value(9.0)}; call(G.mod2_3490, undefined, t193104, uint32_t(2)); })), Value(0.5)}; invoke(t193102, NM(391), SITE(128187), t193103, uint32_t(2)); }); }); double R5_87353 = 2.6;
(void)({ const Value t193105 = P15_87349; ({ const Value t193106[] = {Value((-6.0)), Value(0.0), Value(6.0), Value(3.0), ({ const Value t193107[] = {listed({Value(128.0), Value(102.0), Value(78.0)})}; call(f3_87350, undefined, t193107, uint32_t(1)); })}; invoke(t193105, NM(113), SITE(128188), t193106, uint32_t(5)); }); });
(void)({ const Value t193108 = P15_87349; ({ const Value t193109[] = {Value((-5.2)), Value(0.0), Value(1.4), Value(2.1), ({ const Value t193110[] = {listed({Value(84.0), Value(64.0), Value(50.0)})}; call(f3_87350, undefined, t193110, uint32_t(1)); })}; invoke(t193108, NM(113), SITE(128189), t193109, uint32_t(5)); }); });
(void)({ const Value t193111[] = {K2_87346, P15_87349, Value((-3.0)), Value(1.0), Value(2.0), Value(1.1), ({ const Value t193112[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; call(f3_87350, undefined, t193112, uint32_t(1)); }), get(i_87347, NM(137), SITE(128190))}; call(G.lattice2_3536, undefined, t193111, uint32_t(8)); });
(void)({ const Value t193113[] = {K2_87346, P15_87349, Value((-3.0)), Value(6.0), Value(2.9), Value(3.6), ({ const Value t193114[] = {G.THATCH4_3558}; call(f3_87350, undefined, t193114, uint32_t(1)); }), made(SHAPE(2126), {Value(0.9), Value(1.0)})}; call(G.roof2_3445, undefined, t193113, uint32_t(8)); });
(void)({ const Value t193115 = P15_87349; ({ const Value t193116[] = {listed({listed({listed({Value(0.0), Value(5.0)}), listed({Value(9.0), Value(5.6)})})}), ({ const Value t193117[] = {listed({Value(120.0), Value(94.0), Value(70.0)})}; call(f3_87350, undefined, t193117, uint32_t(1)); }), Value(Jmax(2.0, (0.4 * num(get(P15_87349, NM(265), SITE(128191))))))}; invoke(t193115, NM(276), SITE(128192), t193116, uint32_t(3)); }); });
(void)({ const Value t193119 = ({ const Value t193118[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(f3_87350, undefined, t193118, uint32_t(1)); }); set(c2_87351, NM(179), t193119, SITE(128193)); t193119; });
(void)({ const double t193120 = Jmax(1.4, (0.26 * num(get(P15_87349, NM(265), SITE(128194))))); set(c2_87351, NM(183), Value(t193120), SITE(128195)); t193120; });
(void)({ const Value t193121 = c2_87351; invoke(t193121, NM(180), SITE(128196), nullptr, uint32_t(0)); });
(void)({ const Value t193122 = c2_87351; ({ const Value t193123[] = {({ const Value t193124 = P15_87349; ({ const Value t193125[] = {Value(2.8)}; invoke(t193124, NM(114), SITE(128197), t193125, uint32_t(1)); }); }), ({ const Value t193126 = P15_87349; ({ const Value t193127[] = {Value(2.5)}; invoke(t193126, NM(271), SITE(128198), t193127, uint32_t(1)); }); }), Value((R5_87353 * num(get(P15_87349, NM(265), SITE(128199))))), Value(0.0), Value(G.TAU54_3415)}; invoke(t193122, NM(196), SITE(128200), t193123, uint32_t(5)); }); });
(void)({ const Value t193128 = c2_87351; ({ const Value t193129[] = {({ const Value t193130 = P15_87349; ({ const Value t193131[] = {Value((2.8 + (R5_87353 * 0.8)))}; invoke(t193130, NM(114), SITE(128201), t193131, uint32_t(1)); }); }), ({ const Value t193132 = P15_87349; ({ const Value t193133[] = {Value(2.5)}; invoke(t193132, NM(271), SITE(128202), t193133, uint32_t(1)); }); })}; invoke(t193128, NM(187), SITE(128203), t193129, uint32_t(2)); }); });
(void)({ const Value t193134 = c2_87351; ({ const Value t193135[] = {({ const Value t193136 = P15_87349; ({ const Value t193137[] = {Value(2.8)}; invoke(t193136, NM(114), SITE(128204), t193137, uint32_t(1)); }); }), ({ const Value t193138 = P15_87349; ({ const Value t193139[] = {Value(2.5)}; invoke(t193138, NM(271), SITE(128205), t193139, uint32_t(1)); }); }), Value(((R5_87353 * 0.8) * num(get(P15_87349, NM(265), SITE(128206))))), Value(0.0), Value(G.TAU54_3415)}; invoke(t193134, NM(196), SITE(128207), t193135, uint32_t(5)); }); });
(void)({ const Value t193140 = c2_87351; invoke(t193140, NM(184), SITE(128208), nullptr, uint32_t(0)); });
(void)({ const Value t193141 = P15_87349; ({ const Value t193142[] = {({ const Value t193143 = global(NM(175), SITE(128209)); ({ const Value t193144[] = {made(SHAPE(12), {Value(10.0)}), Value(function(w14338, "", 2, {a2_87352, Value(R5_87353)}, 2))}; invoke(t193143, NM(131), SITE(128210), t193144, uint32_t(2)); }); }), ({ const Value t193145[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(f3_87350, undefined, t193145, uint32_t(1)); }), Value(Jmax(1.0, (0.15 * num(get(P15_87349, NM(265), SITE(128211))))))}; invoke(t193141, NM(276), SITE(128212), t193142, uint32_t(3)); }); });
{
Value wet7_87356 = ({ const Value t193146 = K2_87346; ({ const Value t193147[] = {({ const Value t193148 = get(K2_87346, NM(192), SITE(128213)); ({ const Value t193149[] = {listed({Value(206.0), Value(222.0), Value(230.0)})}; invoke(t193148, NM(297), SITE(128214), t193149, uint32_t(1)); }); }), Value(0.62)}; invoke(t193146, NM(263), SITE(128215), t193147, uint32_t(2)); }); }); Value l_87357 = Value(array());
{ double e_87358 = 0.0;
for (; (e_87358 < 14.0); (e_87358 = (e_87358 + 1.0))) {
{
Value u_87359 = ({ Value t193151 = get(K2_87346, NM(154), SITE(128216)); double t193152 = e_87358; f61(t193151, 0.5, t193152, Value(14.0), get(i_87347, NM(137), SITE(128217))); }); double g_87360 = ((-1.25) + (2.5 * num(u_87359))); double r_87361 = (R5_87353 * (1.06 + (0.1 * num(({ const Value t193153[] = {Value(e_87358), Value(3.0)}; call(G.hash_264, undefined, t193153, uint32_t(2)); }))))); double x_87362 = (2.8 + (std::cos(g_87360) * r_87361)); double y_87363 = Jmax(0.2, (2.5 - (std::sin(g_87360) * r_87361)));
(void)({ const Value t193154 = l_87357; ({ const Value t193155[] = {listed({listed({Value(x_87362), Value(y_87363)}), listed({Value((x_87362 + 0.02)), Value(Jmax(0.1, (y_87363 - 0.34)))})})}; invoke(t193154, NM(2), SITE(128218), t193155, uint32_t(1)); }); });
}
} }
(void)({ const Value t193156 = P15_87349; ({ const Value t193157[] = {l_87357, wet7_87356, Value(Jmax(1.0, (0.07 * num(get(P15_87349, NM(265), SITE(128219))))))}; invoke(t193156, NM(276), SITE(128220), t193157, uint32_t(3)); }); });
(void)({ const Value t193158 = P15_87349; ({ const Value t193159[] = {listed({listed({Value(0.4), Value(5.15)}), listed({Value(2.6), Value(5.3), Value(3.4), Value(5.1)})}), null, wet7_87356}; invoke(t193158, NM(522), SITE(128221), t193159, uint32_t(3)); }); });
(void)({ const Value t193160 = P15_87349; ({ const Value t193161[] = {listed({listed({listed({Value(0.2), Value(5.0)}), listed({Value(0.2), Value(0.0)})}), listed({listed({Value(8.8), Value(5.5)}), listed({Value(8.8), Value(0.0)})})}), ({ const Value t193162[] = {listed({Value(104.0), Value(82.0), Value(62.0)})}; call(f3_87350, undefined, t193162, uint32_t(1)); }), Value(1.3)}; invoke(t193160, NM(276), SITE(128222), t193161, uint32_t(3)); }); });
}
(void)({ const Value t193163 = P15_87349; ({ const Value t193164[] = {listed({listed({Value((-1.0)), Value(0.2)}), listed({Value(9.0), Value(0.2)}), listed({Value(10.0), Value((-0.8))}), listed({Value((-1.0)), Value((-0.8))})}), ({ const Value t193165 = K2_87346; ({ const Value t193166[] = {({ const Value t193167 = K2_87346; ({ const Value t193168[] = {get(get(K2_87346, NM(192), SITE(128223)), NM(303), SITE(128224)), ({ const Value t193169 = get(K2_87346, NM(192), SITE(128225)); ({ const Value t193170[] = {listed({Value(90.0), Value(120.0), Value(130.0)})}; invoke(t193169, NM(297), SITE(128226), t193170, uint32_t(1)); }); }), Value(0.4)}; invoke(t193167, NM(264), SITE(128227), t193168, uint32_t(3)); }); }), Value(0.9)}; invoke(t193165, NM(263), SITE(128228), t193166, uint32_t(2)); }); }), Value(false)}; invoke(t193163, NM(275), SITE(128229), t193164, uint32_t(3)); }); });
(void)({ const Value t193171[] = {K2_87346, P15_87349, Value((-1.2)), Value(10.0), Value((-0.8)), get(i_87347, NM(137), SITE(128230)), Value(9.0)}; call(G.rim_3566, undefined, t193171, uint32_t(7)); });
(void)({ const Value t193172[] = {K2_87346, P15_87349, Value(11.4), Value(6.0), TX(2425), ({ const Value t193173[] = {get(i_87347, NM(137), SITE(128231)), Value(6.0)}; call(G.mod2_3490, undefined, t193173, uint32_t(2)); })}; call(G.grow2_3477, undefined, t193172, uint32_t(6)); });
return undefined;
}
// sospost 107491
Value w14480(const Call& c) { Globals& G = *now_; (void)c;     Value K2_88285 = c[0]; Value q2_88286 = c[1]; Value T6_88287 = c[2]; 
Value P15_88288 = ({ const Value t195814[] = {K2_88285, T6_88287}; call(G.at10_3582, undefined, t195814, uint32_t(2)); }); Value f3_88289 = ({ const Value t195815[] = {K2_88285}; call(G.near6_2704, undefined, t195815, uint32_t(1)); });
(void)({ const Value t195816 = P15_88288; ({ const Value t195817[] = {Value((-0.4)), Value(0.0), Value(0.8), Value(1.6), ({ const Value t195818[] = {listed({Value(232.0), Value(150.0), Value(40.0)})}; call(f3_88289, undefined, t195818, uint32_t(1)); })}; invoke(t195816, NM(113), SITE(129703), t195817, uint32_t(5)); }); });
(void)({ const Value t195819 = P15_88288; ({ const Value t195820[] = {Value((-0.3)), Value(0.8), Value(0.6), Value(0.6), ({ const Value t195821[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_88289, undefined, t195821, uint32_t(1)); })}; invoke(t195819, NM(113), SITE(129704), t195820, uint32_t(5)); }); });
(void)({ const Value t195822 = P15_88288; ({ const Value t195823[] = {TX(9125), Value(0.0), Value(1.68), Value(0.36), ({ const Value t195824[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(f3_88289, undefined, t195824, uint32_t(1)); })}; invoke(t195822, NM(39), SITE(129705), t195823, uint32_t(5)); }); });
(void)({ const Value t195825 = P15_88288; ({ const Value t195826[] = {Value((-0.45)), Value(1.6), Value(0.9), Value(0.5), ({ const Value t195827[] = {listed({Value(20.0), Value(116.0), Value(74.0)})}; call(f3_88289, undefined, t195827, uint32_t(1)); })}; invoke(t195825, NM(113), SITE(129706), t195826, uint32_t(5)); }); });
(void)({ const Value t195828 = P15_88288; ({ const Value t195829[] = {TX(9125), Value(0.0), Value(1.72), Value(0.34), ({ const Value t195830[] = {listed({Value(242.0), Value(244.0), Value(242.0)})}; call(f3_88289, undefined, t195830, uint32_t(1)); })}; invoke(t195828, NM(39), SITE(129707), t195829, uint32_t(5)); }); });
(void)({ const Value t195831 = P15_88288; ({ const Value t195832[] = {TX(9126), Value(0.0), Value(0.98), Value(0.15), ({ const Value t195833[] = {listed({Value(40.0), Value(44.0), Value(50.0)})}; call(f3_88289, undefined, t195833, uint32_t(1)); })}; invoke(t195831, NM(39), SITE(129708), t195832, uint32_t(5)); }); });
return undefined;
}
// deers 107501
Value w14481(const Call& c) { (void)c;     Value K2_88290 = c[0]; Value q2_88291 = c[1]; Value T6_88292 = c[2]; 
double n3_88293 = (2.0 + double(i32((num(({ const Value t195834 = T6_88292; ({ const Value t195835[] = {Value(1.0)}; invoke(t195834, NM(158), SITE(129709), t195835, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double j_88294 = 0.0;
for (; (j_88294 < n3_88293); (j_88294 = (j_88294 + 1.0))) {
(void)({ const Value t195837 = K2_88290; ({ const Value t195838[] = {TX(9127), ({ Value t195842 = ({ Value t195839 = get(q2_88291, NM(78), SITE(129710)); add(t195839, Value(((j_88294 - (n3_88293 / 2.0)) * 2.0))); }); add(t195842, ({ const Value t195840 = T6_88292; ({ const Value t195841[] = {Value((3.0 + j_88294))}; invoke(t195840, NM(158), SITE(129711), t195841, uint32_t(1)); }); })); }), Value(({ Value t195843 = get(q2_88291, NM(139), SITE(129712)); (num(t195843) - (0.6 * double(i32(j_88294) & i32(1.0)))); })), made(SHAPE(2142), {Value((less(({ const Value t195844 = T6_88292; ({ const Value t195845[] = {Value((8.0 + j_88294))}; invoke(t195844, NM(158), SITE(129713), t195845, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(((std::sin(({ double t195846 = (num(get(K2_88290, NM(154), SITE(129714))) * 0.23); (t195846 + (j_88294 * 2.3)); })) > 0.1) ? 1.0 : 0.0)), TX(9128), TX(9129), Value(((j_88294 == (n3_88293 - 1.0)) ? 0.7 : 1.0)), Value(({ double t195847 = (num(get(K2_88290, NM(154), SITE(129715))) * 3.0); (t195847 + j_88294); }))})}; invoke(t195837, NM(1114), SITE(129716), t195838, uint32_t(4)); }); });
} }
return undefined;
}
// function 108172
Value w14558(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_88662 = c.fn->held_()[0]; const Value X_88658 = c.fn->held_()[1];  Value q2_88669 = c[0]; 
return ({ const Value t196596[] = {({ const Value t196597[] = {sd_88662, Value(610.0), Value((num(add(X_88658, q2_88669)) / 1300.0))}; call(G.noise_265, undefined, t196597, uint32_t(3)); }), Value((-0.3)), Value(0.02)}; call(G.ease_263, undefined, t196596, uint32_t(3)); });
}
// unbow 109165
Value w14616(const Call& c) { Globals& G = *now_; (void)c;     Value p_88894 = c[0]; Value l_88895 = c[1]; 
Value k_88896 = (less(l_88895, Value(0.0), 0) ? get(p_88894, NM(1814), SITE(130405)) : get(p_88894, NM(1490), SITE(130406))); double r_88897 = std::fabs(num(l_88895));
if ((!less(k_88896, Value(0.00002), 1) || (r_88897 < 60.0))) {
return l_88895;
}
double R5_88898 = ((0.9 / num(k_88896)) - 60.0);
return Value((Jsign(num(l_88895)) * (60.0 + (R5_88898 * num(({ const Value t197102[] = {Value(Jmin(0.9995, ((r_88897 - 60.0) / R5_88898)))}; call(G.atanh_3682, undefined, t197102, uint32_t(1)); }))))));
}
// strut 110781
Value w14717(const Call& c) { Globals& G = *now_; (void)c;     Value L5_89270 = c[0]; Value a2_89271 = c[1]; Value p_89272 = c[2]; Value q2_89273 = c[3]; Value w_89274 = c[4]; Value c2_89275 = c[5]; 

(void)({ const Value t197694 = L5_89270; ({ const Value t197695[] = {f14718(p_89272, Value(0.0), Value((-num(w_89274))), 0.0, a2_89271), f14718(p_89272, Value(0.0), w_89274, 0.0, a2_89271), f14718(q2_89273, Value(0.0), w_89274, 0.0, a2_89271), f14718(q2_89273, Value(0.0), Value((-num(w_89274))), 0.0, a2_89271), c2_89275, Value(3.0)}; invoke(t197694, NM(1437), SITE(130924), t197695, uint32_t(6)); }); });
(void)({ const Value t197696 = L5_89270; ({ const Value t197697[] = {f14718(p_89272, Value((-num(w_89274))), Value(0.0), 0.0, a2_89271), f14718(p_89272, w_89274, Value(0.0), 0.0, a2_89271), f14718(q2_89273, w_89274, Value(0.0), 0.0, a2_89271), f14718(q2_89273, Value((-num(w_89274))), Value(0.0), 0.0, a2_89271), ({ const Value t197698[] = {c2_89275, Value(0.82)}; call(G.dim5_3774, undefined, t197698, uint32_t(2)); }), Value(3.0)}; invoke(t197696, NM(1437), SITE(130925), t197697, uint32_t(6)); }); });
return undefined;
}
// on13 110981
Value f14748(Value p_89566, Value q2_89567, double u_89568) { 
return ({ const Value t198141 = p_89566; ({ const Value t198142[] = {Value(function(w14749, "", 2, {q2_89567, Value(u_89568)}, 2))}; invoke(t198141, NM(16), SITE(131135), t198142, uint32_t(1)); }); });
}
// build 111605
Value w14803(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L5_89825 = c[0]; Value P15_89826 = c[1]; Value at18_89827 = c[2]; Value step5_89828 = c[3]; Value fine2_89829 = c[4]; Value out10_89830 = c[5]; 
Value lines7_89831 = ({ const Value t198520 = self; ({ const Value t198521[] = {get(element(P15_89826, 0.0), NM(78), SITE(131344)), get(element(P15_89826, (num(lengthOf(P15_89826, SITE(131345))) - 1.0)), NM(78), SITE(131346))}; invoke(t198520, NM(218), SITE(131347), t198521, uint32_t(2)); }); });
if (!truthy(lengthOf(lines7_89831, SITE(131348)))) {
return undefined;
}
Value c2_89832 = get(self, NM(160), SITE(131349));
for (Walk t198522(lines7_89831); t198522.next();) { Value l_89833 = t198522.now();
{
Value w_89834 = get(l_89833, NM(326), SITE(131350)); Value o_89835 = get(l_89833, NM(437), SITE(131351));
{ double i_89844 = 0.0;
for (; ({ double t198524 = i_89844; (t198524 < (num(lengthOf(P15_89826, SITE(131352))) - 1.0)); }); (i_89844 = (i_89844 + 1.0))) {
{
Value a2_89845 = element(P15_89826, i_89844); Value b_89846 = element(P15_89826, (i_89844 + 1.0)); double ea_89847 = f14805(get(a2_89845, NM(78), SITE(131353)), l_89833); double eb_89848 = f14805(get(b_89846, NM(78), SITE(131354)), l_89833);
if ((Jmax(ea_89847, eb_89848) < (-78.0))) {
continue;
}
Value A3_89849 = ({ const Value t198525 = self; ({ const Value t198526[] = {l_89833, get(a2_89845, NM(78), SITE(131355))}; invoke(t198525, NM(54), SITE(131356), t198526, uint32_t(2)); }); }); Value B13_89850 = ({ const Value t198527 = self; ({ const Value t198528[] = {l_89833, get(b_89846, NM(78), SITE(131357))}; invoke(t198527, NM(54), SITE(131358), t198528, uint32_t(2)); }); }); Value ga_89851 = ({ const Value t198529 = self; ({ const Value t198530[] = {l_89833, get(a2_89845, NM(78), SITE(131359)), TX(2237)}; invoke(t198529, NM(54), SITE(131360), t198530, uint32_t(3)); }); }); Value gb_89852 = ({ const Value t198531 = self; ({ const Value t198532[] = {l_89833, get(b_89846, NM(78), SITE(131361)), TX(2237)}; invoke(t198531, NM(54), SITE(131362), t198532, uint32_t(3)); }); }); double da_89853 = (num(A3_89849) - num(ga_89851)); double db5_89854 = (num(B13_89850) - num(gb_89852));
if ((Jmin(ea_89847, eb_89848) > (-8.0))) {
{
if (truthy(({ const Value t198533 = get(l_89833, NM(98), SITE(131363)); truthy(t198533) ? t198533 : Value((Jmax(da_89853, db5_89854) > 6.5)); }))) {
{
double t_89866 = 1.7;
(void)({ Value t198534 = add(o_89835, w_89834); double t198535 = (num(A3_89849) - t_89866); Value t198536 = listed({add(o_89835, w_89834), A3_89849}); Value t198537 = add(o_89835, w_89834); double t198538 = (num(B13_89850) - t_89866); Value t198539 = listed({add(o_89835, w_89834), B13_89850}); f14809(t198534, Value(t198535), t198536, t198537, Value(t198538), t198539, get(l_89833, NM(367), SITE(131364)), MISSING, L5_89825, at18_89827, a2_89845, b_89846, o_89835); });
(void)({ Value t198540 = add(o_89835, w_89834); Value t198541 = listed({add(o_89835, w_89834), add(A3_89849, Value((truthy(get(l_89833, NM(98), SITE(131365))) ? 1.0 : 0.5)))}); Value t198542 = add(o_89835, w_89834); Value t198543 = listed({add(o_89835, w_89834), add(B13_89850, Value((truthy(get(l_89833, NM(98), SITE(131366))) ? 1.0 : 0.5)))}); f14809(t198540, A3_89849, t198541, t198542, B13_89850, t198543, f14806(get(l_89833, NM(367), SITE(131367)), 1.08), MISSING, L5_89825, at18_89827, a2_89845, b_89846, o_89835); });
(void)({ double t198544 = (num(o_89835) - num(w_89834)); double t198545 = (num(A3_89849) - t_89866); Value t198546 = listed({add(o_89835, w_89834), Value((num(A3_89849) - t_89866))}); double t198547 = (num(o_89835) - num(w_89834)); double t198548 = (num(B13_89850) - t_89866); Value t198549 = listed({add(o_89835, w_89834), Value((num(B13_89850) - t_89866))}); f14809(Value(t198544), Value(t198545), t198546, Value(t198547), Value(t198548), t198549, f14806(get(l_89833, NM(367), SITE(131368)), 0.48), MISSING, L5_89825, at18_89827, a2_89845, b_89846, o_89835); });
(void)({ Value t198550 = add(o_89835, w_89834); Value t198551 = listed({Value((num(o_89835) - num(w_89834))), A3_89849}); Value t198552 = add(o_89835, w_89834); Value t198553 = listed({Value((num(o_89835) - num(w_89834))), B13_89850}); f14809(t198550, A3_89849, t198551, t198552, B13_89850, t198553, f14804(G.STONE7_3820, c2_89832), 0.0, L5_89825, at18_89827, a2_89845, b_89846, o_89835); });
(void)({ double t198554 = (num(o_89835) - num(w_89834)); Value t198555 = listed({Value((num(o_89835) - num(w_89834))), add(A3_89849, Value((truthy(get(l_89833, NM(98), SITE(131369))) ? 1.0 : 0.5)))}); double t198556 = (num(o_89835) - num(w_89834)); Value t198557 = listed({Value((num(o_89835) - num(w_89834))), add(B13_89850, Value((truthy(get(l_89833, NM(98), SITE(131370))) ? 1.0 : 0.5)))}); f14809(Value(t198554), A3_89849, t198555, Value(t198556), B13_89850, t198557, f14806(get(l_89833, NM(367), SITE(131371)), 0.8), MISSING, L5_89825, at18_89827, a2_89845, b_89846, o_89835); });
if (((Jmod(Jround(num(get(a2_89845, NM(78), SITE(131372)))), 40.0) == 0.0) && ({ Value t198559 = get(a2_89845, NM(78), SITE(131373)); less(t198559, Value(({ Value t198558 = get(l_89833, NM(78), SITE(131374)); (num(t198558) - num(get(l_89833, NM(371), SITE(131375)))); })), 1); }))) {
{
double h4_89867 = (1.5 + (truthy(get(l_89833, NM(98), SITE(131376))) ? 0.0 : 0.5)); double f3_89868 = (Jmin(num(ga_89851), num(A3_89849)) - 2.0); Value g_89869 = ({ const Value t198560[] = {a2_89845, Value(0.0), Value(0.0)}; call(at18_89827, undefined, t198560, uint32_t(3)); }); Value dx_89870 = ({ double t198563 = (-num(element(({ const Value t198561[] = {a2_89845, Value(0.0), Value(0.0)}; call(at18_89827, undefined, t198561, uint32_t(3)); }), 0.0))); add(Value(t198563), element(({ const Value t198562[] = {b_89846, Value(0.0), Value(0.0)}; call(at18_89827, undefined, t198562, uint32_t(3)); }), 0.0)); }); Value dz_89871 = ({ double t198565 = (-num(element(g_89869, 2.0))); add(Value(t198565), element(({ const Value t198564[] = {b_89846, Value(0.0), Value(0.0)}; call(at18_89827, undefined, t198564, uint32_t(3)); }), 2.0)); }); double n3_89872 = ({ const double t198566 = Jhypot(num(dx_89870), num(dz_89871)); truthy(t198566) ? t198566 : 1.0; });
for (Walk t198567((truthy(get(l_89833, NM(98), SITE(131377))) ? listed({Value(((-num(w_89834)) + 1.6)), Value((num(w_89834) - 1.6))}) : listed({Value(0.0)}))); t198567.next();) { Value m3_89875 = t198567.now();
{
double r_89876 = (truthy(get(l_89833, NM(98), SITE(131378))) ? (h4_89867 * 0.62) : (num(w_89834) * 0.86)); double x02_89877 = (num(add(o_89835, m3_89875)) - r_89876); Value x12_89878 = add(add(o_89835, m3_89875), Value(r_89876));
(void)({ const Value t198568 = L5_89825; ({ const Value t198569[] = {({ const Value t198570[] = {a2_89845, Value(x02_89877), Value(f3_89868)}; call(at18_89827, undefined, t198570, uint32_t(3)); }), ({ const Value t198571[] = {a2_89845, x12_89878, Value(f3_89868)}; call(at18_89827, undefined, t198571, uint32_t(3)); }), ({ const Value t198572[] = {a2_89845, x12_89878, Value((num(A3_89849) - t_89866))}; call(at18_89827, undefined, t198572, uint32_t(3)); }), ({ const Value t198573[] = {a2_89845, Value(x02_89877), Value((num(A3_89849) - t_89866))}; call(at18_89827, undefined, t198573, uint32_t(3)); }), f14806(get(l_89833, NM(367), SITE(131379)), 0.72), Value(3.0)}; invoke(t198568, NM(1437), SITE(131380), t198569, uint32_t(6)); }); });
(void)({ const Value t198574 = L5_89825; ({ const Value t198575[] = {({ const Value t198576[] = {a2_89845, x12_89878, Value(f3_89868)}; call(at18_89827, undefined, t198576, uint32_t(3)); }), f14810(({ const Value t198577[] = {a2_89845, x12_89878, Value(f3_89868)}; call(at18_89827, undefined, t198577, uint32_t(3)); }), dx_89870, n3_89872, dz_89871), f14810(({ const Value t198578[] = {a2_89845, x12_89878, Value((num(A3_89849) - t_89866))}; call(at18_89827, undefined, t198578, uint32_t(3)); }), dx_89870, n3_89872, dz_89871), ({ const Value t198579[] = {a2_89845, x12_89878, Value((num(A3_89849) - t_89866))}; call(at18_89827, undefined, t198579, uint32_t(3)); }), f14806(get(l_89833, NM(367), SITE(131381)), 0.92), Value(3.0)}; invoke(t198574, NM(1437), SITE(131382), t198575, uint32_t(6)); }); });
}
}
}
}
}
} else {
if ((Jmax(da_89853, db5_89854) > (-0.6))) {
{
Value wa_89879 = add(w_89834, Value((Jmax(0.3, (da_89853 + 0.8)) * 1.5))); Value wb_89880 = add(w_89834, Value((Jmax(0.3, (db5_89854 + 0.8)) * 1.5))); Value C7_89881 = f14804(({ const Value t198580[] = {get(({ const Value t198581 = c2_89832; ({ const Value t198582[] = {get(a2_89845, NM(78), SITE(131383)), get(l_89833, NM(139), SITE(131384)), ga_89851, Value((-1.0))}; invoke(t198581, NM(1769), SITE(131385), t198582, uint32_t(4)); }); }), NM(160), SITE(131386)), listed({Value(104.0), Value(100.0), Value(78.0)}), Value(0.3)}; call(G.mix33_3831, undefined, t198580, uint32_t(3)); }), c2_89832);
(void)({ Value t198583 = add(o_89835, wa_89879); double t198584 = (num(ga_89851) - 0.8); Value t198585 = listed({add(o_89835, w_89834), A3_89849}); Value t198586 = add(o_89835, wb_89880); double t198587 = (num(gb_89852) - 0.8); Value t198588 = listed({add(o_89835, w_89834), B13_89850}); f14809(t198583, Value(t198584), t198585, t198586, Value(t198587), t198588, f14806(C7_89881, 0.94), 0.0, L5_89825, at18_89827, a2_89845, b_89846, o_89835); });
(void)({ Value t198589 = add(o_89835, w_89834); Value t198590 = listed({Value((num(o_89835) - num(w_89834))), A3_89849}); Value t198591 = add(o_89835, w_89834); Value t198592 = listed({Value((num(o_89835) - num(w_89834))), B13_89850}); f14809(t198589, A3_89849, t198590, t198591, B13_89850, t198592, f14804(G.STONE7_3820, c2_89832), 0.0, L5_89825, at18_89827, a2_89845, b_89846, o_89835); });
(void)({ double t198593 = (num(o_89835) - num(w_89834)); Value t198594 = listed({Value((num(o_89835) - num(wa_89879))), Value((num(ga_89851) - 0.8))}); double t198595 = (num(o_89835) - num(w_89834)); Value t198596 = listed({Value((num(o_89835) - num(wb_89880))), Value((num(gb_89852) - 0.8))}); f14809(Value(t198593), A3_89849, t198594, Value(t198595), B13_89850, t198596, f14806(C7_89881, 0.84), 0.0, L5_89825, at18_89827, a2_89845, b_89846, o_89835); });
}
}
}
if (truthy(({ const Value t198597 = fine2_89829; !truthy(t198597) ? t198597 : Value((Jmax(da_89853, db5_89854) > (-0.6))); }))) {
for (Walk t198598((less(w_89834, Value(4.0), 1) ? listed({Value(((-num(w_89834)) * 0.46)), Value((num(w_89834) * 0.46))}) : listed({Value(0.0)}))); t198598.next();) { Value m3_89882 = t198598.now();
for (Walk t198599(listed({Value((-0.72)), Value(0.72)})); t198599.next();) { Value e_89883 = t198599.now();
{
Value x_89884 = add(add(o_89835, m3_89882), e_89883);
(void)({ Value t198600 = add(x_89884, Value(0.07)); Value t198601 = add(A3_89849, Value(0.16)); Value t198602 = listed({Value((num(x_89884) - 0.07)), add(A3_89849, Value(0.16))}); Value t198603 = add(x_89884, Value(0.07)); Value t198604 = add(B13_89850, Value(0.16)); Value t198605 = listed({Value((num(x_89884) - 0.07)), add(B13_89850, Value(0.16))}); f14809(t198600, t198601, t198602, t198603, t198604, t198605, G.STEEL6_3819, MISSING, L5_89825, at18_89827, a2_89845, b_89846, o_89835); });
(void)({ Value t198606 = add(x_89884, Value(0.07)); Value t198607 = listed({add(x_89884, Value(0.07)), add(A3_89849, Value(0.16))}); Value t198608 = add(x_89884, Value(0.07)); Value t198609 = listed({add(x_89884, Value(0.07)), add(B13_89850, Value(0.16))}); f14809(t198606, A3_89849, t198607, t198608, B13_89850, t198609, f14806(G.STEEL6_3819, 0.7), MISSING, L5_89825, at18_89827, a2_89845, b_89846, o_89835); });
}
}
}
}
if (truthy(({ const Value t198611 = ({ const Value t198610 = get(l_89833, NM(667), SITE(131387)); !truthy(t198610) ? t198610 : fine2_89829; }); !truthy(t198611) ? t198611 : Value((Jmax(da_89853, db5_89854) > (-0.6))); }))) {
{
double x_89885 = ((num(o_89835) - num(w_89834)) + 0.5); double y_89886 = (truthy(get(l_89833, NM(98), SITE(131388))) ? 7.6 : 6.6);
if ((Jmod(Jround(num(get(a2_89845, NM(78), SITE(131389)))), 50.0) == 0.0)) {
{
(void)({ const Value t198612 = c2_89832; ({ const Value t198613[] = {L5_89825, ({ Obj* t198614 = object(2); copyInto(t198614, a2_89845); t198614->put(NM(221), A3_89849); Value{t198614}; }), at18_89827, Value(x_89885), Value(0.24), Value(y_89886), Value(0.2), G.POLE2_3823, Value(0.01)}; invoke(t198612, NM(1059), SITE(131390), t198613, uint32_t(9)); }); });
(void)({ const Value t198615 = c2_89832; ({ const Value t198616[] = {L5_89825, ({ Obj* t198617 = object(2); copyInto(t198617, a2_89845); t198617->put(NM(221), A3_89849); Value{t198617}; }), at18_89827, Value((x_89885 + (num(w_89834) * 0.62))), Value((num(w_89834) * 1.24)), Value(0.12), Value(0.1), G.POLE2_3823, Value((y_89886 - 0.5))}; invoke(t198615, NM(1059), SITE(131391), t198616, uint32_t(9)); }); });
}
}
}
}
}
}
if ((Jmin(std::fabs(ea_89847), std::fabs(eb_89848)) < 76.0)) {
{
double ra_89888 = f14811(ea_89847); double rb_89889 = f14811(eb_89848);
if (((ra_89888 + rb_89889) > 0.0)) {
{
double low9_89891 = (truthy(get(l_89833, NM(98), SITE(131392))) ? 24.0 : 13.0); double ha_89892 = Jmax(low9_89891, (da_89853 + 6.0)); double hb_89893 = Jmax(low9_89891, (db5_89854 + 6.0)); Value R5_89894 = add(w_89834, Value(24.0)); Value C7_89895 = ({ const Value t198618 = c2_89832; ({ const Value t198619[] = {get(a2_89845, NM(78), SITE(131393))}; invoke(t198618, NM(1523), SITE(131394), t198619, uint32_t(1)); }); });
{ double j_89902 = 0.0;
for (; (j_89902 < 6.0); (j_89902 = (j_89902 + 1.0))) {
{
const Value t198621 = listOf(f14812(ra_89888, ga_89851, j_89902, ha_89892, o_89835, R5_89894)); Value x02_89903 = element(t198621, 0.0); Value y02_89904 = element(t198621, 1.0); const Value t198622 = listOf(f14812(ra_89888, ga_89851, (j_89902 + 1.0), ha_89892, o_89835, R5_89894)); Value x12_89905 = element(t198622, 0.0); Value y12_89906 = element(t198622, 1.0); const Value t198623 = listOf(f14812(rb_89889, gb_89852, j_89902, hb_89893, o_89835, R5_89894)); Value u0_89907 = element(t198623, 0.0); Value v0_89908 = element(t198623, 1.0); const Value t198624 = listOf(f14812(rb_89889, gb_89852, (j_89902 + 1.0), hb_89893, o_89835, R5_89894)); Value u1_89909 = element(t198624, 0.0); Value v1_89910 = element(t198624, 1.0);
(void)({ const Value t198625 = L5_89825; ({ const Value t198626[] = {({ const Value t198627[] = {a2_89845, x02_89903, y02_89904}; call(at18_89827, undefined, t198627, uint32_t(3)); }), ({ const Value t198628[] = {b_89846, u0_89907, v0_89908}; call(at18_89827, undefined, t198628, uint32_t(3)); }), ({ const Value t198629[] = {b_89846, u1_89909, v1_89910}; call(at18_89827, undefined, t198629, uint32_t(3)); }), ({ const Value t198630[] = {a2_89845, x12_89905, y12_89906}; call(at18_89827, undefined, t198630, uint32_t(3)); }), f14804(f14806(C7_89895, (0.8 + (0.1 * j_89902))), c2_89832), Value(4.0), listed({Value(Jmod(num(get(a2_89845, NM(78), SITE(131395))), 4000.0)), Value((num(y02_89904) * 3.0))}), listed({Value(Jmod(num(get(b_89846, NM(78), SITE(131396))), 4000.0)), Value((num(v0_89908) * 3.0))}), listed({Value(Jmod(num(get(b_89846, NM(78), SITE(131397))), 4000.0)), Value((num(v1_89910) * 3.0))}), listed({Value(Jmod(num(get(a2_89845, NM(78), SITE(131398))), 4000.0)), Value((num(y12_89906) * 3.0))})}; invoke(t198625, NM(1437), SITE(131399), t198626, uint32_t(10)); }); });
}
} }
}
}
}
}
}
} }
if (truthy(fine2_89829)) {
{
Value h4_89911 = Value(array());
{ Value X_89912 = get(element(P15_89826, 0.0), NM(78), SITE(131400));
for (; ({ Value t198633 = X_89912; less(t198633, add(get(element(P15_89826, (num(lengthOf(P15_89826, SITE(131401))) - 1.0)), NM(78), SITE(131402)), Value(0.1)), 2); }); (void)(X_89912 = ({ Value t198631 = X_89912; add(t198631, Value(G.PACE3_3829)); }))) {
(void)({ const Value t198634 = h4_89911; ({ const Value t198635[] = {({ const Value t198636 = self; ({ const Value t198637[] = {l_89833, X_89912}; invoke(t198636, NM(54), SITE(131403), t198637, uint32_t(2)); }); })}; invoke(t198634, NM(2), SITE(131404), t198635, uint32_t(1)); }); });
} }
(void)({ const Value t198638 = get(out10_89830, NM(418), SITE(131405)); ({ const Value t198639[] = {made(SHAPE(698), {TX(2340), get(element(P15_89826, 0.0), NM(78), SITE(131406)), Value(true), Value(true), made(SHAPE(2160), {Value(true), get(l_89833, NM(78), SITE(131407)), get(l_89833, NM(139), SITE(131408)), get(l_89833, NM(137), SITE(131409)), get(l_89833, NM(116), SITE(131410)), get(l_89833, NM(437), SITE(131411)), get(l_89833, NM(371), SITE(131412)), get(l_89833, NM(326), SITE(131413)), h4_89911})})}; invoke(t198638, NM(2), SITE(131414), t198639, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 111682
Value w14816(const Call& c) { Globals& G = *now_; (void)c;   const Value b_89923 = c.fn->held_()[0]; const Value t_89924 = c.fn->held_()[1];  Value v_89925 = c[0]; Value i_89926 = c[1]; 
return ({ const Value t198661[] = {v_89925, element(b_89923, i_89926), t_89924}; call(G.mix3_261, undefined, t198661, uint32_t(3)); });
}
// grey 112700
Value w14860(const Call& c) { (void)c;     Value sc_90190 = c[0]; Value k_90191 = c[1]; Value lies3_90192 = c[2]; 
return ({ const Value t198955 = sc_90190; ({ const Value t198956[] = {listed({Value((206.0 * num(k_90191))), Value((194.0 * num(k_90191))), Value((168.0 * num(k_90191)))}), lies3_90192}; invoke(t198955, NM(310), SITE(131660), t198956, uint32_t(2)); }); });
}
// function 113487
Value w14932(const Call& c) { (void)c;   const Value s2_90490 = c.fn->held_()[0];  Value h4_90493 = c[0]; 
return Value((less(s2_90490, add(get(h4_90493, NM(126), SITE(132076)), Value(3.0)), 1) && less(s2_90490, Value((num(get(h4_90493, NM(127), SITE(132077))) - 1.0)), 0)));
}
// function 113855
Value w15015(const Call& c) { (void)c;     Value f3_90956 = c[0]; 
return get(f3_90956, NM(1779), SITE(132475));
}
// U2 114007
Value f15053(Value v_91175) { 
return listed({element(v_91175, 0.0), add(element(v_91175, 1.0), Value(1.4)), element(v_91175, 2.0)});
}
// function 114106
Value w15080(const Call& c) { (void)c;   const Value h4_91293 = c.fn->held_()[0];  Value s2_91314 = c[0]; 
return Value((less(s2_91314, add(get(h4_91293, NM(126), SITE(132754)), Value(24.0)), 1) && less(s2_91314, Value((num(get(h4_91293, NM(127), SITE(132755))) - 24.0)), 0)));
}
// curled 114882
Value w15207(const Call& c) { Globals& G = *now_; (void)c;     Value r_91904 = c[0]; 
if ((((less(lengthOf(get(r_91904, NM(254), SITE(133466)), SITE(133467)), Value(8.0), 0) || ({ Value t201497 = get(r_91904, NM(203), SITE(133468)); less(t201497, Value((0.95 * num(get(r_91904, NM(4), SITE(133469))))), 1); })) || ({ Value t201498 = get(r_91904, NM(203), SITE(133470)); less(t201498, Value((0.22 * num(get(r_91904, NM(4), SITE(133471))))), 0); })) || ({ Value t201499 = get(r_91904, NM(13), SITE(133472)); less(t201499, Value((0.5 * num(get(r_91904, NM(488), SITE(133473))))), 1); }))) {
return Value(false);
}
Value p_91905 = ({ const Value t201500[] = {get(r_91904, NM(254), SITE(133474))}; call(G.ccw_3968, undefined, t201500, uint32_t(1)); }); Value b_91906 = ({ const Value t201501[] = {p_91905, ({ Value t201502 = get(r_91904, NM(257), SITE(133475)); add(t201502, Value((0.03 * num(get(r_91904, NM(203), SITE(133476)))))); })}; call(G.span5_3954, undefined, t201501, uint32_t(2)); });
if ((!truthy(b_91906) || ({ double t201504 = ({ Value t201503 = element(b_91906, 1.0); (num(t201503) - num(element(b_91906, 0.0))); }); (t201504 < (0.93 * num(get(r_91904, NM(4), SITE(133477))))); }))) {
return Value(false);
}
double n3_91907 = 0.0;
{ double i_91908 = 0.0;
for (; ({ double t201506 = i_91908; less(Value(t201506), lengthOf(p_91905, SITE(133478)), 0); }); (i_91908 = (i_91908 + 1.0))) {
{
Value a2_91909 = element(p_91905, i_91908); Value c2_91910 = element(p_91905, ({ double t201507 = (i_91908 + 1.0); Jmod(t201507, num(lengthOf(p_91905, SITE(133479)))); })); Value e_91911 = element(p_91905, ({ double t201508 = (i_91908 + 2.0); Jmod(t201508, num(lengthOf(p_91905, SITE(133480)))); })); Value u_91912 = listed({Value(({ Value t201509 = element(c2_91910, 0.0); (num(t201509) - num(element(a2_91909, 0.0))); })), Value(({ Value t201510 = element(c2_91910, 1.0); (num(t201510) - num(element(a2_91909, 1.0))); }))}); Value v_91913 = listed({Value(({ Value t201511 = element(e_91911, 0.0); (num(t201511) - num(element(c2_91910, 0.0))); })), Value(({ Value t201512 = element(e_91911, 1.0); (num(t201512) - num(element(c2_91910, 1.0))); }))});
if ((({ double t201522 = ({ double t201515 = ({ Value t201513 = element(u_91912, 0.0); (num(t201513) * num(element(v_91913, 1.0))); }); (t201515 - ({ Value t201514 = element(u_91912, 1.0); (num(t201514) * num(element(v_91913, 0.0))); })); }); (t201522 / ({ const double t201521 = ({ Value t201520 = ({ const Value t201516 = global(NM(14), SITE(133481)); ({ Arr* t201517 = array(1); spread(t201517, u_91912); const Value t201517r = invoke(t201516, NM(1837), SITE(133482), t201517->a, uint32_t(t201517->n)); keep(t201517); t201517r; }); }); (num(t201520) * num(({ const Value t201518 = global(NM(14), SITE(133483)); ({ Arr* t201519 = array(1); spread(t201519, v_91913); const Value t201519r = invoke(t201518, NM(1837), SITE(133484), t201519->a, uint32_t(t201519->n)); keep(t201519); t201519r; }); }))); }); truthy(t201521) ? t201521 : 1.0; })); }) < (-0.08))) {
(n3_91907 = (n3_91907 + 1.0));
}
}
} }
return Value((n3_91907 > 1.0));
}
// d 115118
double f15215(Value q2_91939, Value b_91935, Value a2_91934, Value keep4_91936) { 
return (({ double t201582 = ({ double t201578 = ({ Value t201576 = element(b_91935, 0.0); (num(t201576) - num(element(a2_91934, 0.0))); }); (t201578 * ({ Value t201577 = element(q2_91939, 1.0); (num(t201577) - num(element(a2_91934, 1.0))); })); }); (t201582 - ({ double t201581 = ({ Value t201579 = element(b_91935, 1.0); (num(t201579) - num(element(a2_91934, 1.0))); }); (t201581 * ({ Value t201580 = element(q2_91939, 0.0); (num(t201580) - num(element(a2_91934, 0.0))); })); })); }) * num(keep4_91936));
}
// doors 116079
Value w15257(const Call& c) { Globals& G = *now_; (void)c;      
return G.doors2_7740;
}
// constructor 116826
Value w15301(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value site_92203 = c[0]; Value t202149 = c[1]; if (t202149.undef()) t202149 = Value(7.0); Value seed2_92204 = t202149; 
(void)({ const Value t202152 = ({ const Value t202151 = ({ Value t202150 = G.ACTS_4048; element(t202150, get(site_92203, NM(595), SITE(133872))); }); truthy(t202151) ? t202151 : null; }); set(self, NM(1867), t202152, SITE(133873)); t202152; });
(void)({ const Value t202153 = get(site_92203, NM(595), SITE(133874)); set(self, NM(1098), t202153, SITE(133875)); t202153; });
(void)({ const Value t202156 = ({ const Value t202155 = ({ Value t202154 = G.PLACE_4046; element(t202154, get(site_92203, NM(595), SITE(133876))); }); truthy(t202155) ? t202155 : Value(0.0); }); set(self, NM(54), t202156, SITE(133877)); t202156; });
(void)({ const Value t202157 = seed2_92204; set(self, NM(137), t202157, SITE(133878)); t202157; });
(void)({ const double t202158 = 0.0; set(self, NM(153), Value(t202158), SITE(133879)); t202158; });
(void)({ const double t202159 = 0.0; set(self, NM(146), Value(t202159), SITE(133880)); t202159; });
(void)({ const Value t202160 = Value(object()); set(self, NM(2732), t202160, SITE(133881)); t202160; });
(void)({ const Value t202161 = null; set(self, NM(2149), t202161, SITE(133882)); t202161; });
(void)({ const Value t202162 = Value(array()); set(self, NM(1295), t202162, SITE(133883)); t202162; });
(void)({ const double t202163 = 0.0; set(self, NM(1034), Value(t202163), SITE(133884)); t202163; });
(void)({ const double t202164 = 14.0; set(self, NM(535), Value(t202164), SITE(133885)); t202164; });
(void)({ const bool t202165 = false; set(self, NM(1094), Value(t202165), SITE(133886)); t202165; });
(void)({ const bool t202166 = false; set(self, NM(2081), Value(t202166), SITE(133887)); t202166; });
(void)({ const double t202167 = 200.0; set(self, NM(312), Value(t202167), SITE(133888)); t202167; });
return self;
}
// now 118258
Value w15363(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_92384 = c[0]; 
return (equal(Value(kindOf(q2_92384)), TX(125)) ? ({ const Value t202681[] = {get(self, NM(359), SITE(134352))}; call(q2_92384, undefined, t202681, uint32_t(1)); }) : q2_92384);
}
// ready 118616
Value w15411(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_92670 = c[0]; 
if (!truthy(({ const Value t203248 = self; ({ const Value t203249[] = {k_92670}; invoke(t203248, NM(1783), SITE(134779), t203249, uint32_t(1)); }); }))) {
return Value(true);
}
Value D10_92671 = ({ const Value t203250 = self; ({ const Value t203251[] = {k_92670}; invoke(t203250, NM(3409), SITE(134780), t203251, uint32_t(1)); }); });
double n3_92672 = 0.0;
for (Walk t203252(({ const Value t203253 = self; ({ const Value t203254[] = {k_92670}; invoke(t203253, NM(3411), SITE(134781), t203254, uint32_t(1)); }); })); t203252.next();) { Value q2_92673 = t203252.now();
for (Walk t203255(listed({Value((-1.0)), Value(1.0)})); t203255.next();) { Value side8_92674 = t203255.now();
{ double j_92675 = 0.0;
for (; ({ double t203257 = j_92675; less(Value(t203257), lengthOf(D10_92671, SITE(134782)), 0); }); (j_92675 = (j_92675 + 1.0))) {
if (({ Value t203260 = ({ Value t203259 = ({ Value t203258 = get(q2_92673, NM(203), SITE(134783)); element(t203258, (less(side8_92674, Value(0.0), 0) ? 0.0 : 1.0)); }); element(t203259, j_92675); }); equal(t203260, ({ 0.0; undefined; })); })) {
{
if ((n3_92672 == 220.0)) {
return Value(false);
}
(void)({ const Value t203261 = self; ({ const Value t203262[] = {q2_92673, side8_92674, Value(j_92675)}; invoke(t203261, NM(3410), SITE(134784), t203262, uint32_t(3)); }); });
Value p_92676 = get(q2_92673, NM(254), SITE(134785));
if (truthy(({ const Value t203263 = p_92676; !truthy(t203263) ? t203263 : Value(less(element(D10_92671, j_92675), Value(420.0), 0)); }))) {
{
Value o_92677 = ({ Value t203267 = (less(side8_92674, Value(0.0), 0) ? get(p_92676, NM(1764), SITE(134786)) : get(p_92676, NM(1765), SITE(134787))); add(t203267, (((j_92675 == 2.0) && !truthy(get(self, NM(351), SITE(134792)))) ? (!equal(({ const Value t203266[] = {get(self, NM(4), SITE(134790)), get(p_92676, NM(78), SITE(134791))}; call(G.front4_3847, undefined, t203266, uint32_t(2)); }), null) ? ({ const Value t203264[] = {({ const Value t203265[] = {get(self, NM(4), SITE(134788)), get(p_92676, NM(78), SITE(134789))}; call(G.front4_3847, undefined, t203265, uint32_t(2)); })}; call(G.wing_3846, undefined, t203264, uint32_t(1)); }) : element(D10_92671, j_92675)) : element(D10_92671, j_92675))); });
(void)({ const Value t203268 = self; ({ const Value t203269[] = {q2_92673, side8_92674, Value(j_92675), get(p_92676, NM(78), SITE(134793)), ({ const Value t203270 = self; ({ const Value t203271[] = {p_92676, Value((num(side8_92674) * num(o_92677)))}; invoke(t203270, NM(1772), SITE(134794), t203271, uint32_t(2)); }); }), element(D10_92671, j_92675)}; invoke(t203268, NM(1019), SITE(134795), t203269, uint32_t(6)); }); });
}
}
(n3_92672 = (n3_92672 + 1.0));
}
}
} }
}
}
return Value((n3_92672 == 0.0));
}
// Q6 119490
Value f15572(Value X_93505, double off3_93506, Value h4_93507, Value C7_93459, Value at18_93451, Value o_93492, Value side8_93471, Box* gb_93487, Value g_93485, Box* ga_93486, Value to2_93488) { 
Value p_93508 = ({ const Value t204989[] = {X_93505}; call(C7_93459, undefined, t204989, uint32_t(1)); }); Value u_93509 = f15569(X_93505, gb_93487, g_93485, ga_93486);
return ({ const Value t204990[] = {p_93508, ({ Value t204992 = ({ const Value t204991[] = {p_93508}; call(o_93492, undefined, t204991, uint32_t(1)); }); add(t204992, Value((num(side8_93471) * off3_93506))); }), Value(({ Value t204994 = ({ Value t204993 = get(p_93508, NM(221), SITE(136286)); add(t204993, Value((num(add(h4_93507, Value(f15571(X_93505, g_93485, to2_93488)))) * num(u_93509)))); }); (num(t204994) - (less(u_93509, Value(0.999), 0) ? (0.3 * (1.0 - num(u_93509))) : 0.0)); }))}; call(at18_93451, undefined, t204990, uint32_t(3)); });
}
// drape 120140
Value w15653(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_94080 = c[0]; Value out10_94081 = c[1]; Value p_94082 = c[2]; Value ground7_94083 = c[3]; Value flip4_94084 = c[4]; 
Value c2_94085 = get(i_94080, NM(1794), SITE(137655)); Value q2_94086 = get(i_94080, NM(763), SITE(137656)); Value w_94087 = get(self, NM(4), SITE(137657)); Value n3_94088 = ({ const Value t206177[] = {Value(std::ceil(({ double t206179 = ({ Value t206178 = get(c2_94085, NM(256), SITE(137658)); (num(t206178) - num(get(c2_94085, NM(255), SITE(137659)))); }); (t206179 / (truthy(get(i_94080, NM(582), SITE(137660))) ? 0.9 : 1.6)); }))), Value(2.0), Value(64.0)}; call(G.clamp4_260, undefined, t206177, uint32_t(3)); }); Value r0_94089 = ({ const Value t206180[] = {p_94082, get(i_94080, NM(437), SITE(137661))}; call(G.square_3679, undefined, t206180, uint32_t(2)); }); Value l0_94090 = ({ const Value t206181[] = {p_94082, get(i_94080, NM(437), SITE(137662))}; call(G.bow2_3681, undefined, t206181, uint32_t(2)); }); Value V5_94091 = Value(array()); Value at18_94092 = Value(function(w15654, "at18", 1, {n3_94088, c2_94085, r0_94089, l0_94090, q2_94086, flip4_94084, out10_94081, i_94080, ground7_94083, w_94087, self}, 2));
Value a2_94093 = ({ const Value t206182[] = {Value(0.0)}; call(at18_94092, undefined, t206182, uint32_t(1)); });
Value first4_94094 = a2_94093;
{ double e_94101 = 1.0;
for (; less(Value(e_94101), n3_94088, 2); (e_94101 = (e_94101 + 1.0))) {
{
Value b_94102 = ({ const Value t206184[] = {Value(e_94101)}; call(at18_94092, undefined, t206184, uint32_t(1)); });
(void)({ const Value t206185 = V5_94091; ({ const Value t206186[] = {element(a2_94093, 0.0), ({ Value t206187 = element(a2_94093, 1.0); add(t206187, get(c2_94085, NM(257), SITE(137663))); }), element(a2_94093, 2.0), element(a2_94093, 3.0), Value(1.0), element(b_94102, 0.0), ({ Value t206188 = element(b_94102, 1.0); add(t206188, get(c2_94085, NM(257), SITE(137664))); }), element(b_94102, 2.0), element(b_94102, 3.0), Value(1.0), element(b_94102, 0.0), ({ Value t206189 = element(b_94102, 1.0); add(t206189, get(c2_94085, NM(258), SITE(137665))); }), element(b_94102, 2.0), element(b_94102, 3.0), Value(0.0), element(a2_94093, 0.0), ({ Value t206190 = element(a2_94093, 1.0); add(t206190, get(c2_94085, NM(257), SITE(137666))); }), element(a2_94093, 2.0), element(a2_94093, 3.0), Value(1.0), element(b_94102, 0.0), ({ Value t206191 = element(b_94102, 1.0); add(t206191, get(c2_94085, NM(258), SITE(137667))); }), element(b_94102, 2.0), element(b_94102, 3.0), Value(0.0), element(a2_94093, 0.0), ({ Value t206192 = element(a2_94093, 1.0); add(t206192, get(c2_94085, NM(258), SITE(137668))); }), element(a2_94093, 2.0), element(a2_94093, 3.0), Value(0.0)}; invoke(t206185, NM(2), SITE(137669), t206186, uint32_t(30)); }); });
(void)(a2_94093 = b_94102);
}
} }
(void)({ const Value t206193 = self; ({ const Value t206194[] = {i_94080, out10_94081, p_94082, get(i_94080, NM(437), SITE(137670)), get(i_94080, NM(209), SITE(137671)), listed({element(first4_94094, 0.0), element(first4_94094, 2.0)}), listed({element(a2_94093, 0.0), element(a2_94093, 2.0)}), Value(0.0), Value((truthy(flip4_94084) ? 1.0 : 0.0)), Value((truthy(flip4_94084) ? 0.0 : 1.0))}; invoke(t206193, NM(3445), SITE(137672), t206194, uint32_t(10)); }); });
(void)({ const Value t206198 = ({ const Value t206195 = get(self, NM(339), SITE(137673)); ({ const Value t206196[] = {TX(2524), ({ const Value t206197[] = {V5_94091}; construct(global(NM(549), SITE(137674)), t206197, uint32_t(1)); })}; invoke(t206195, NM(1440), SITE(137675), t206196, uint32_t(2)); }); }); set(i_94080, NM(265), t206198, SITE(137676)); t206198; });
return undefined;
}
// lat2 120284
Value f15677(Value e_94324, Value i_94311, Value off3_94318) { 
return (less(get(i_94311, NM(115), SITE(137998)), Value(0.0), 0) ? Value(((-num(get(e_94324, NM(1764), SITE(137996)))) - num(off3_94318))) : add(get(e_94324, NM(1765), SITE(137997)), off3_94318));
}
// function 121026
Value w15759(const Call& c) { (void)c;   const double W9_94720 = num(c.fn->held_()[0]); const double H6_94721 = num(c.fn->held_()[1]);  Value e2_94728 = c[0]; 
(void)({ const double t207689 = W9_94720; set(e2_94728, NM(29), Value(t207689), SITE(139134)); t207689; });
(void)({ const double t207690 = H6_94721; set(e2_94728, NM(42), Value(t207690), SITE(139135)); t207690; });
return ({ const Value t207691 = e2_94728; ({ const Value t207692[] = {TX(20), made(SHAPE(87), {Value(true)})}; invoke(t207691, NM(43), SITE(139136), t207692, uint32_t(2)); }); });
}
// lamps2 122493
Value w15803(const Call& c) { Globals& G = *now_; (void)c;     Value P15_94944 = c[0]; Value x_94945 = c[1]; Value y_94946 = c[2]; Value w_94947 = c[3]; Value h4_94948 = c[4]; 
(void)({ const Value t207886 = P15_94944; ({ const Value t207887[] = {({ const Value t207888[] = {Value((num(x_94945) - 1.4)), Value((num(y_94946) - 1.4)), add(add(x_94945, w_94947), Value(1.4)), add(add(y_94946, h4_94948), Value(1.4))}; call(G.bx2_4193, undefined, t207888, uint32_t(4)); }), TX(378)}; invoke(t207886, NM(127), SITE(139222), t207887, uint32_t(2)); }); });
(void)({ const Value t207889 = P15_94944; ({ const Value t207890[] = {TX(47), ({ const Value t207891[] = {x_94945, add(y_94946, Value((num(h4_94948) * 0.34))), add(x_94945, w_94947), add(y_94946, h4_94948)}; call(G.bx2_4193, undefined, t207891, uint32_t(4)); })}; invoke(t207889, NM(287), SITE(139223), t207890, uint32_t(2)); }); });
(void)({ const Value t207892 = P15_94944; ({ const Value t207893[] = {TX(1999), ({ const Value t207894[] = {x_94945, y_94946, add(x_94945, w_94947), add(y_94946, Value((num(h4_94948) * 0.3)))}; call(G.bx2_4193, undefined, t207894, uint32_t(4)); })}; invoke(t207892, NM(287), SITE(139224), t207893, uint32_t(2)); }); });
return undefined;
}
// over 123149
Value w15872(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95154 = c[0]; 
(void)({ const Value t208498 = P15_95154; ({ const Value t208499[] = {({ const Value t208500[] = {Value(56.5), Value(166.0), Value(60.5), Value(172.0), Value(1.2)}; call(G.bx3_4223, undefined, t208500, uint32_t(5)); }), TX(2634)}; invoke(t208498, NM(127), SITE(139395), t208499, uint32_t(2)); }); });
return undefined;
}
// nose 124267
Value w15954(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95349 = c[0]; 
(void)f5051(P15_95349, listed({Value(146.0), Value(88.0), Value(220.0), Value(82.0), Value(9.0), Value((-1.4)), Value(1.6)}), undefined);
(void)({ const Value t209699 = P15_95349; ({ const Value t209700[] = {({ const Value t209701[] = {Value(108.0), Value(66.0), Value(142.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_4225, undefined, t209701, uint32_t(7)); }), Value(108.0), Value(142.0), listed({listed({Value(0.0), TX(293), Value(0.1)}), listed({Value(0.5), TX(293), Value(0.4)}), listed({Value(1.0), TX(293), Value(0.1)})})}; invoke(t209699, NM(266), SITE(139739), t209700, uint32_t(4)); }); });
(void)({ const Value t209702 = P15_95349; ({ const Value t209703[] = {({ const Value t209704[] = {Value(108.0), Value(66.0), Value(142.0), Value(84.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_4225, undefined, t209704, uint32_t(7)); }), Value(0.5), TX(2629), Value(0.5)}; invoke(t209702, NM(204), SITE(139740), t209703, uint32_t(4)); }); });
Value d_95350 = ({ const Value t209705[] = {Value(76.0), Value(48.0), Value(100.0), Value(50.0), Value(4.0)}; call(G.pan2_4225, undefined, t209705, uint32_t(5)); });
(void)({ const Value t209706[] = {P15_95349, d_95350, Value(76.0), Value(100.0)}; call(G.hole2_4248, undefined, t209706, uint32_t(4)); });
(void)({ const Value t209707[] = {P15_95349, Value(78.0), Value(98.0), Value(5.0), Value(47.0), Value(48.0), TX(2672), Value(0.7), Value(1.0)}; call(G.slats_4247, undefined, t209707, uint32_t(9)); });
(void)({ const Value t209708 = P15_95349; ({ const Value t209709[] = {d_95350, Value(1.2), TX(378), Value(0.8)}; invoke(t209708, NM(204), SITE(139741), t209709, uint32_t(4)); }); });
(void)f5032(P15_95349, TX(216), Value(72.0), 90.0, 10.4, TX(378), undefined);
(void)({ const Value t209710 = P15_95349; ({ const Value t209711[] = {TX(1999), ({ const Value t209712[] = {Value(62.0), Value(66.0), Value(84.0), Value(72.0), Value(1.6)}; call(G.bx3_4223, undefined, t209712, uint32_t(5)); })}; invoke(t209710, NM(287), SITE(139742), t209711, uint32_t(2)); }); });
(void)({ const Value t209713[] = {P15_95349, Value(40.0), Value(60.0), TX(378), Value(98.0), Value(88.0), Value(1.0)}; call(G.bump2_7766, undefined, t209713, uint32_t(7)); });
(void)({ const Value t209714 = P15_95349; ({ const Value t209715[] = {Value(0.0), Value(50.0), Value(30.5), Value(14.0)}; invoke(t209714, NM(670), SITE(139743), t209715, uint32_t(4)); }); });
return undefined;
}
// nose 124368
Value w15961(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95371 = c[0]; 
Value s2_95372 = ({ const Value t209810[] = {P15_95371, made(SHAPE(2257), {TX(9)})}; call(G.drv_4235, undefined, t209810, uint32_t(2)); });
(void)({ const Value t209811 = P15_95371; ({ const Value t209812[] = {({ const Value t209813[] = {Value(118.0), Value(66.0), Value(134.0), Value(74.0), Value(6.0)}; call(G.pan2_4225, undefined, t209813, uint32_t(5)); }), Value(118.0), Value(135.0), listed({listed({Value(0.0), TX(293), Value(0.1)}), listed({Value(1.0), TX(293), Value(0.45)})})}; invoke(t209811, NM(266), SITE(139776), t209812, uint32_t(4)); }); });
(void)({ const Value t209814 = P15_95371; ({ const Value t209815[] = {({ const Value t209816[] = {Value(118.0), Value(66.0), Value(134.0), Value(74.0), Value(6.0)}; call(G.pan2_4225, undefined, t209816, uint32_t(5)); }), Value(0.6), TX(2629), Value(0.7)}; invoke(t209814, NM(204), SITE(139777), t209815, uint32_t(4)); }); });
(void)({ const Value t209817[] = {P15_95371, ({ const Value t209818[] = {Value((-80.0)), Value(136.0), Value(80.0), Value(220.0)}; call(G.bx3_4223, undefined, t209818, uint32_t(4)); }), Value(function(w15962, "", 0, {P15_95371, s2_95372}, 2))}; call(G.inside9_4230, undefined, t209817, uint32_t(3)); });
(void)({ const Value t209819 = P15_95371; ({ const Value t209820[] = {({ const Value t209821[] = {Value(138.0), Value(74.0), Value(172.0), Value(68.0), Value(4.0)}; call(G.pan2_4225, undefined, t209821, uint32_t(5)); }), Value(2.4), TX(2634), Value(1.0)}; invoke(t209819, NM(204), SITE(139778), t209820, uint32_t(4)); }); });
(void)({ const Value t209822 = P15_95371; ({ const Value t209823[] = {({ const Value t209824[] = {Value(138.0), Value(74.0), Value(172.0), Value(68.0), Value(4.0)}; call(G.pan2_4225, undefined, t209824, uint32_t(5)); }), listed({Value(140.0), Value(158.0), Value(168.0)}), Value(0.25)}; invoke(t209822, NM(202), SITE(139779), t209823, uint32_t(3)); }); });
Value g_95373 = ({ const Value t209825[] = {Value((-34.0)), Value(78.0), Value(34.0), Value(112.0), Value(3.0)}; call(G.bx3_4223, undefined, t209825, uint32_t(5)); });
(void)({ const Value t209826[] = {P15_95371, g_95373, Value(78.0), Value(112.0)}; call(G.hole2_4248, undefined, t209826, uint32_t(4)); });
(void)({ const Value t209827[] = {P15_95371, Value(79.0), Value(111.0), Value(6.0), Value(32.0), Value(32.0), TX(2656), Value(0.8), Value(1.6)}; call(G.slats_4247, undefined, t209827, uint32_t(9)); });
(void)f5032(P15_95371, TX(216), Value(54.0), 96.0, 9.4, TX(2634), undefined);
(void)({ const Value t209828[] = {P15_95371, Value(77.0), Value(4.0), listed({listed({TX(1999), Value(102.0)})})}; call(G.discs_4285, undefined, t209828, uint32_t(4)); });
(void)({ const Value t209829 = P15_95371; ({ const Value t209830[] = {({ const Value t209831[] = {Value((-86.0)), Value(50.0), Value(86.0), Value(66.0), Value(2.0)}; call(G.bx3_4223, undefined, t209831, uint32_t(5)); }), TX(2634)}; invoke(t209829, NM(202), SITE(139780), t209830, uint32_t(2)); }); });
(void)({ const Value t209832 = P15_95371; ({ const Value t209833[] = {({ const Value t209834[] = {Value((-86.0)), Value(50.0), Value(86.0), Value(66.0), Value(2.0)}; call(G.bx3_4223, undefined, t209834, uint32_t(5)); }), Value(50.0), Value(66.0), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(1.0), TX(267), Value(0.16)})})}; invoke(t209832, NM(266), SITE(139781), t209833, uint32_t(4)); }); });
(void)({ const Value t209835 = P15_95371; ({ const Value t209836[] = {TX(9349), Value(3.4), TX(2634), Value(1.0)}; invoke(t209835, NM(204), SITE(139782), t209836, uint32_t(4)); }); });
(void)({ const Value t209837 = P15_95371; ({ const Value t209838[] = {({ const Value t209839[] = {Value(20.0), Value(122.0), Value(8.0)}; call(G.ov3_4224, undefined, t209839, uint32_t(3)); }), TX(2634)}; invoke(t209837, NM(127), SITE(139783), t209838, uint32_t(2)); }); });
(void)({ const Value t209840 = P15_95371; ({ const Value t209841[] = {({ const Value t209842[] = {Value(20.0), Value(122.0), Value(6.4)}; call(G.ov3_4224, undefined, t209842, uint32_t(3)); }), TX(1705), Value(0.8)}; invoke(t209840, NM(127), SITE(139784), t209841, uint32_t(3)); }); });
(void)({ const Value t209843[] = {P15_95371, Value(58.0), TX(2650)}; call(G.plate5_7767, undefined, t209843, uint32_t(3)); });
(void)({ const Value t209844[] = {P15_95371, Value(80.0), Value(140.0), Value(20.0), Value(16.0), TX(2634)}; call(G.ears2_4239, undefined, t209844, uint32_t(6)); });
return undefined;
}
// nose 125796
Value w16063(const Call& c) { (void)c; Value self = c.self;    Value P15_95620 = c[0]; 
(void)({ Value t211212 = get(self, NM(78), SITE(140191)); f5055(P15_95620, t211212, get(self, NM(2695), SITE(140192))); });
return undefined;
}
// rear 126430
Value w16124(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95778 = c[0]; 
(void)({ const Value t211978 = P15_95778; ({ const Value t211979[] = {({ const Value t211980[] = {Value((-15.0)), Value(36.0), Value(15.0), Value(74.0), Value(4.0)}; call(G.bx3_4223, undefined, t211980, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t211978, NM(202), SITE(140448), t211979, uint32_t(2)); }); });
if (truthy(get(get(P15_95778, NM(143), SITE(140449)), NM(757), SITE(140450)))) {
{
Value q2_95780 = ({ const Value t211981[] = {listed({Value((-15.0)), Value(78.0), Value(4.0)}), listed({Value(15.0), Value(78.0), Value(4.0)}), listed({Value(12.0), Value(100.0), Value(7.0)}), listed({Value((-12.0)), Value(100.0), Value(7.0)})}; call(G.pp_4222, undefined, t211981, uint32_t(4)); });
(void)({ const Value t211982 = P15_95778; ({ const Value t211983[] = {q2_95780, TX(403)}; invoke(t211982, NM(202), SITE(140451), t211983, uint32_t(2)); }); });
(void)({ const Value t211984 = P15_95778; ({ const Value t211985[] = {q2_95780, Value(78.0), Value(100.0), listed({listed({Value(0.0), G.SH_4231, Value(0.5)}), listed({Value(1.0), TX(267), Value(0.2)})})}; invoke(t211984, NM(266), SITE(140452), t211985, uint32_t(4)); }); });
(void)({ const Value t211986 = P15_95778; ({ const Value t211987[] = {q2_95780, Value(0.5), TX(2629), Value(0.7)}; invoke(t211986, NM(204), SITE(140453), t211987, uint32_t(4)); }); });
}
}
(void)({ const Value t211988[] = {P15_95778, Value(101.0), Value(35.0), Value(117.0)}; call(G.bars3_4335, undefined, t211988, uint32_t(4)); });
(void)({ const Value t211989[] = {P15_95778, Value(34.3), Value(117.0)}; call(G.mirrorglass_4336, undefined, t211989, uint32_t(3)); });
(void)({ const Value t211990[] = {P15_95778, Value(32.0), Value(17.0)}; call(G.tyre_4324, undefined, t211990, uint32_t(3)); });
(void)({ const Value t211991 = P15_95778; ({ const Value t211992[] = {TX(9465), Value(4.0), TX(2634), Value(1.0)}; invoke(t211991, NM(579), SITE(140454), t211992, uint32_t(4)); }); });
(void)({ const Value t211993 = P15_95778; ({ const Value t211994[] = {({ const Value t211995[] = {Value(9.0), Value(32.0), Value(4.4)}; call(G.ov3_4224, undefined, t211995, uint32_t(3)); }), TX(2655)}; invoke(t211993, NM(127), SITE(140455), t211994, uint32_t(2)); }); });
(void)({ const Value t211996[] = {P15_95778, listed({Value(20.0), Value(132.0)}), listed({Value(31.0), Value(112.0)}), listed({Value(33.0), Value(102.0)}), G.LEA_4325}; call(G.arm_4328, undefined, t211996, uint32_t(5)); });
(void)({ const Value t211997[] = {P15_95778, listed({Value(12.0), Value(84.0)}), listed({Value(25.0), Value(63.0)}), listed({Value(20.0), Value(34.0)}), G.LEA_4325}; call(G.leg_4327, undefined, t211997, uint32_t(5)); });
(void)({ const Value t211998 = P15_95778; ({ const Value t211999[] = {({ const Value t212000[] = {Value((-18.0)), Value(48.0), Value(5.4), Value(6.2)}; call(G.ov3_4224, undefined, t212000, uint32_t(4)); }), TX(2655)}; invoke(t211998, NM(202), SITE(140456), t211999, uint32_t(2)); }); });
(void)({ const Value t212001 = P15_95778; ({ const Value t212002[] = {({ const Value t212003[] = {Value((-18.0)), Value(48.0), Value(3.6), Value(4.2)}; call(G.ov3_4224, undefined, t212003, uint32_t(4)); }), TX(246)}; invoke(t212001, NM(202), SITE(140457), t212002, uint32_t(2)); }); });
(void)({ const Value t212004[] = {P15_95778, Value(80.0), Value(138.0), Value(17.0), Value(23.0), G.LEA_4325}; call(G.trunk2_4329, undefined, t212004, uint32_t(6)); });
if (!truthy(get(get(P15_95778, NM(143), SITE(140458)), NM(757), SITE(140459)))) {
(void)({ const Value t212005 = P15_95778; ({ const Value t212006[] = {TX(9466), Value(0.6), TX(246), Value(0.7)}; invoke(t212005, NM(204), SITE(140460), t212006, uint32_t(4)); }); });
}
if (!truthy(get(get(P15_95778, NM(143), SITE(140461)), NM(757), SITE(140462)))) {
(void)({ const Value t212007 = P15_95778; ({ const Value t212008[] = {({ const Value t212009[] = {Value((-17.5)), Value(101.0), Value(17.5), Value(104.0), Value(1.0)}; call(G.bx3_4223, undefined, t212009, uint32_t(5)); }), TX(2685), Value(0.4)}; invoke(t212007, NM(202), SITE(140463), t212008, uint32_t(3)); }); });
}
Value t_95779 = ({ const Value t212010[] = {listed({Value((-9.0)), Value(74.0), Value(3.0)}), listed({Value(9.0), Value(74.0), Value(3.0)}), listed({Value(14.0), Value(88.0), Value(5.0)}), listed({Value((-14.0)), Value(88.0), Value(5.0)})}; call(G.pp_4222, undefined, t212010, uint32_t(4)); });
(void)({ const Value t212011 = P15_95778; ({ const Value t212012[] = {t_95779, TX(403)}; invoke(t212011, NM(202), SITE(140464), t212012, uint32_t(2)); }); });
(void)({ const Value t212013 = P15_95778; ({ const Value t212014[] = {t_95779, Value(74.0), Value(88.0), listed({listed({Value(0.0), G.SH_4231, Value(0.4)}), listed({Value(1.0), TX(267), Value(0.25)})})}; invoke(t212013, NM(266), SITE(140465), t212014, uint32_t(4)); }); });
(void)({ const Value t212015 = P15_95778; ({ const Value t212016[] = {t_95779, Value(0.5), TX(2629), Value(0.7)}; invoke(t212015, NM(204), SITE(140466), t212016, uint32_t(4)); }); });
(void)({ const Value t212017 = P15_95778; ({ const Value t212018[] = {TX(47), ({ const Value t212019[] = {Value(1.0), Value(76.4), Value(8.0), Value(82.0), Value(1.6)}; call(G.bx3_4223, undefined, t212019, uint32_t(5)); })}; invoke(t212017, NM(287), SITE(140467), t212018, uint32_t(2)); }); });
(void)({ const Value t212020 = P15_95778; ({ const Value t212021[] = {TX(1999), ({ const Value t212022[] = {Value(20.0), Value(72.0), Value(4.0), Value(2.6)}; call(G.ov3_4224, undefined, t212022, uint32_t(4)); })}; invoke(t212020, NM(287), SITE(140468), t212021, uint32_t(2)); }); });
(void)({ const Value t212023 = P15_95778; ({ const Value t212024[] = {TX(9467), Value(1.4), TX(2634), Value(1.0)}; invoke(t212023, NM(579), SITE(140469), t212024, uint32_t(4)); }); });
(void)({ const Value t212025 = P15_95778; ({ const Value t212026[] = {({ const Value t212027[] = {listed({Value((-9.0)), Value(48.0), Value(1.0)}), listed({Value(9.0), Value(48.0), Value(1.0)}), listed({Value(7.0), Value(74.0), Value(1.0)}), listed({Value((-7.0)), Value(74.0), Value(1.0)})}; call(G.pp_4222, undefined, t212027, uint32_t(4)); }), TX(2634)}; invoke(t212025, NM(202), SITE(140470), t212026, uint32_t(2)); }); });
(void)({ const Value t212028 = P15_95778; ({ const Value t212029[] = {Value(0.0), Value(60.0), Value(20.0), Value(17.0)}; invoke(t212028, NM(670), SITE(140471), t212029, uint32_t(4)); }); });
(void)({ const Value t212030[] = {P15_95778, Value(150.0), TX(403), Value(0.0), TX(2685)}; call(G.lid2_4330, undefined, t212030, uint32_t(5)); });
return undefined;
}
// first 127408
Value w16191(const Call& c) { Globals& G = *now_; (void)c;     Value P15_95947 = c[0]; Value back6_95948 = c[1]; 
for (Walk t213140(listed({Value(118.0)})); t213140.next();) { Value x_95950 = t213140.now();
{
Value d_95951 = ({ const Value t213141[] = {Value((num(x_95950) - 33.0)), Value(0.0), add(x_95950, Value(33.0)), Value(122.0), Value(12.0)}; call(G.bx3_4223, undefined, t213141, uint32_t(5)); });
(void)({ const Value t213142 = P15_95947; ({ const Value t213143[] = {d_95951, listed({Value(40.0), Value(44.0), Value(47.0)})}; invoke(t213142, NM(127), SITE(140861), t213143, uint32_t(2)); }); });
{ double y_95952 = 5.0;
for (; (y_95952 < 118.0); (void)(y_95952 = (y_95952 + 12.0))) {
{
(void)({ const Value t213145 = P15_95947; ({ const Value t213146[] = {({ const Value t213147[] = {Value((num(x_95950) - 31.0)), Value(y_95952), add(x_95950, Value(31.0)), Value((y_95952 + 7.0)), Value(1.6)}; call(G.bx3_4223, undefined, t213147, uint32_t(5)); }), listed({Value(74.0), Value(79.0), Value(83.0)})}; invoke(t213145, NM(127), SITE(140862), t213146, uint32_t(2)); }); });
(void)({ const Value t213148 = P15_95947; ({ const Value t213149[] = {glue({TX(264), Value((num(x_95950) - 31.0)), TX(1), Value((y_95952 + 7.0)), TX(245), add(x_95950, Value(31.0)), TX(1), Value((y_95952 + 7.0))}), Value(1.0), listed({Value(130.0), Value(136.0), Value(138.0)}), Value(0.6)}; invoke(t213148, NM(579), SITE(140863), t213149, uint32_t(4)); }); });
(void)({ const Value t213150 = P15_95947; ({ const Value t213151[] = {({ const Value t213152[] = {Value((num(x_95950) - 5.0)), Value((y_95952 + 1.0)), add(x_95950, Value(5.0)), Value((y_95952 + 6.0)), Value(1.0)}; call(G.bx3_4223, undefined, t213152, uint32_t(5)); }), listed({Value(34.0), Value(37.0), Value(40.0)})}; invoke(t213150, NM(127), SITE(140864), t213151, uint32_t(2)); }); });
}
} }
(void)({ const Value t213153 = P15_95947; ({ const Value t213154[] = {d_95951, Value(0.0), Value(122.0), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(0.5), TX(246), Value(0.0)}), listed({Value(1.0), TX(246), Value(0.2)})})}; invoke(t213153, NM(1923), SITE(140865), t213154, uint32_t(4)); }); });
(void)({ const Value t213155 = P15_95947; ({ const Value t213156[] = {({ const Value t213157[] = {Value((num(x_95950) - 34.0)), Value(116.0), add(x_95950, Value(34.0)), Value(128.0), Value(3.0)}; call(G.bx3_4223, undefined, t213157, uint32_t(5)); }), TX(403)}; invoke(t213155, NM(127), SITE(140866), t213156, uint32_t(2)); }); });
(void)({ const Value t213158 = P15_95947; ({ const Value t213159[] = {({ const Value t213160[] = {Value((num(x_95950) - 34.0)), Value(116.0), add(x_95950, Value(34.0)), Value(128.0), Value(3.0)}; call(G.bx3_4223, undefined, t213160, uint32_t(5)); }), Value(116.0), Value(128.0), listed({listed({Value(0.0), G.SH_4231, Value(0.5)}), listed({Value(1.0), TX(267), Value(0.2)})})}; invoke(t213158, NM(1923), SITE(140867), t213159, uint32_t(4)); }); });
}
}
Value c2_95949 = ({ const Value t213161[] = {listed({Value((-104.0)), Value(174.0), Value(3.0)}), listed({Value(104.0), Value(174.0), Value(3.0)}), listed({Value(106.0), Value(300.0), Value(14.0)}), listed({Value(92.0), Value(342.0), Value(16.0)}), listed({Value((-92.0)), Value(342.0), Value(16.0)}), listed({Value((-106.0)), Value(300.0), Value(14.0)})}; call(G.pp_4222, undefined, t213161, uint32_t(6)); });
if (truthy(back6_95948)) {
{
(void)({ const Value t213162 = P15_95947; ({ const Value t213163[] = {c2_95949, TX(371)}; invoke(t213162, NM(202), SITE(140868), t213163, uint32_t(2)); }); });
(void)({ const Value t213164 = P15_95947; ({ const Value t213165[] = {c2_95949, Value(174.0), Value(342.0), listed({listed({Value(0.0), TX(246), Value(0.5)}), listed({Value(1.0), TX(246), Value(0.05)})})}; invoke(t213164, NM(266), SITE(140869), t213165, uint32_t(4)); }); });
(void)({ const Value t213166[] = {P15_95947, ({ const Value t213167[] = {Value((-70.0)), Value(276.0), Value(70.0), Value(322.0), Value(10.0)}; call(G.bx3_4223, undefined, t213167, uint32_t(5)); }), Value(276.0), Value(322.0), Value(3.0)}; call(G.one6_4266, undefined, t213166, uint32_t(5)); });
(void)({ const Value t213168 = P15_95947; ({ const Value t213169[] = {({ const Value t213170[] = {Value(78.0), Value(176.0), Value(88.0), Value(336.0), Value(2.0)}; call(G.bx3_4223, undefined, t213170, uint32_t(5)); }), TX(2656)}; invoke(t213168, NM(127), SITE(140870), t213169, uint32_t(2)); }); });
Value k_95953 = listed({listed({Value((-96.0)), Value(176.0), Value(88.0), Value(82.0), listed({Value(182.0), Value(184.0), Value(178.0)})}), listed({Value((-4.0)), Value(176.0), Value(96.0), Value(62.0), listed({Value(96.0), Value(126.0), Value(132.0)})}), listed({Value(2.0), Value(240.0), Value(80.0), Value(40.0), listed({Value(186.0), Value(120.0), Value(58.0)})})});
for (Walk t213171(k_95953); t213171.next();) { const Value t213172 = listOf(t213171.now()); Value x_95954 = element(t213172, 0.0); Value y_95955 = element(t213172, 1.0); Value w_95956 = element(t213172, 2.0); Value h4_95957 = element(t213172, 3.0); Value col_95958 = element(t213172, 4.0);
{
Value d_95959 = ({ const Value t213173[] = {x_95954, y_95955, add(x_95954, w_95956), add(y_95955, h4_95957), Value(3.0)}; call(G.bx3_4223, undefined, t213173, uint32_t(5)); });
(void)({ const Value t213174 = P15_95947; ({ const Value t213175[] = {d_95959, col_95958}; invoke(t213174, NM(202), SITE(140871), t213175, uint32_t(2)); }); });
(void)({ const Value t213176 = P15_95947; ({ const Value t213177[] = {d_95959, y_95955, add(y_95955, h4_95957), listed({listed({Value(0.0), TX(246), Value(0.42)}), listed({Value(0.6), TX(246), Value(0.06)}), listed({Value(1.0), TX(267), Value(0.14)})})}; invoke(t213176, NM(266), SITE(140872), t213177, uint32_t(4)); }); });
(void)({ const Value t213178 = P15_95947; ({ const Value t213179[] = {d_95959, Value(0.9), TX(246), Value(0.7)}; invoke(t213178, NM(204), SITE(140873), t213179, uint32_t(4)); }); });
(void)({ const Value t213180 = P15_95947; ({ const Value t213181[] = {({ const Value t213182[] = {add(x_95954, Value(6.0)), add(y_95955, Value(6.0)), Value((num(add(x_95954, w_95956)) - 6.0)), Value((num(add(y_95955, h4_95957)) - 6.0)), Value(2.0)}; call(G.bx3_4223, undefined, t213182, uint32_t(5)); }), Value(0.8), TX(246), Value(0.35)}; invoke(t213180, NM(204), SITE(140874), t213181, uint32_t(4)); }); });
(void)({ const Value t213183 = P15_95947; ({ const Value t213184[] = {({ const Value t213185[] = {Value((num(add(x_95954, Value((num(w_95956) / 2.0)))) - 8.0)), Value((num(add(y_95955, h4_95957)) - 16.0)), add(add(x_95954, Value((num(w_95956) / 2.0))), Value(8.0)), Value((num(add(y_95955, h4_95957)) - 11.0)), Value(1.0)}; call(G.bx3_4223, undefined, t213185, uint32_t(5)); }), TX(246), Value(0.6)}; invoke(t213183, NM(202), SITE(140875), t213184, uint32_t(3)); }); });
}
}
(void)({ const Value t213186 = P15_95947; ({ const Value t213187[] = {TX(9540), Value(3.4), TX(2672), Value(1.0)}; invoke(t213186, NM(579), SITE(140876), t213187, uint32_t(4)); }); });
(void)({ const Value t213188 = P15_95947; ({ const Value t213189[] = {TX(9541), Value(3.0), TX(2672), Value(1.0)}; invoke(t213188, NM(204), SITE(140877), t213189, uint32_t(4)); }); });
(void)({ const Value t213190 = P15_95947; ({ const Value t213191[] = {TX(9542), Value(2.0), TX(2672), Value(1.0)}; invoke(t213190, NM(204), SITE(140878), t213191, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t213192 = P15_95947; ({ const Value t213193[] = {c2_95949, TX(403)}; invoke(t213192, NM(202), SITE(140879), t213193, uint32_t(2)); }); });
(void)({ const Value t213194 = P15_95947; ({ const Value t213195[] = {c2_95949, Value(174.0), Value(342.0), listed({listed({Value(0.0), G.SH_4231, Value(0.35)}), listed({Value(0.4), G.SH_4231, Value(0.0)}), listed({Value(1.0), TX(267), Value(0.26)})})}; invoke(t213194, NM(266), SITE(140880), t213195, uint32_t(4)); }); });
(void)({ const Value t213196 = P15_95947; ({ const Value t213197[] = {c2_95949, Value((-106.0)), Value(106.0), listed({listed({Value(0.0), G.SH_4231, Value(0.34)}), listed({Value(0.1), G.SH_4231, Value(0.0)}), listed({Value(0.9), G.SH_4231, Value(0.0)}), listed({Value(1.0), G.SH_4231, Value(0.34)})})}; invoke(t213196, NM(1922), SITE(140881), t213197, uint32_t(4)); }); });
(void)({ const Value t213198 = P15_95947; ({ const Value t213199[] = {c2_95949, Value(0.7), TX(2629), Value(0.7)}; invoke(t213198, NM(204), SITE(140882), t213199, uint32_t(4)); }); });
(void)({ Value t213200 = listed({Value(208.0), Value(90.0), Value(314.0), Value(82.0), Value(16.0), Value((-2.0)), Value(2.0)}); f5051(P15_95947, t213200, made(SHAPE(745), {Value(1.0), Value(3.4)})); });
(void)({ const Value t213201 = P15_95947; ({ const Value t213202[] = {TX(9543), Value(2.6), TX(403), Value(1.0)}; invoke(t213201, NM(204), SITE(140883), t213202, uint32_t(4)); }); });
for (Walk t213203(listed({Value(34.0), Value(70.0)})); t213203.next();) { Value x_95960 = t213203.now();
{
(void)({ const Value t213204 = P15_95947; ({ const Value t213205[] = {({ const Value t213206[] = {Value((num(x_95960) - 9.0)), Value(322.0), add(x_95960, Value(9.0)), Value(334.0), Value(2.0)}; call(G.bx3_4223, undefined, t213206, uint32_t(5)); }), TX(246)}; invoke(t213204, NM(127), SITE(140884), t213205, uint32_t(2)); }); });
(void)({ const Value t213207 = P15_95947; ({ const Value t213208[] = {({ const Value t213209[] = {Value((num(x_95960) - 7.0)), Value(323.6), add(x_95960, Value(7.0)), Value(332.4), Value(2.0)}; call(G.bx3_4223, undefined, t213209, uint32_t(5)); }), TX(1705)}; invoke(t213207, NM(127), SITE(140885), t213208, uint32_t(2)); }); });
}
}
(void)({ const Value t213210 = P15_95947; ({ const Value t213211[] = {({ const Value t213212[] = {Value((-24.0)), Value(188.0), Value(24.0), Value(194.0), Value(2.0)}; call(G.bx3_4223, undefined, t213212, uint32_t(5)); }), TX(2685)}; invoke(t213210, NM(202), SITE(140886), t213211, uint32_t(2)); }); });
}
}
(void)({ const Value t213213[] = {P15_95947, Value(40.0), Value(341.0)}; call(G.beacon2_4346, undefined, t213213, uint32_t(3)); });
return undefined;
}
// draw 131385
Value w16378(const Call& c) { Globals& G = *now_; (void)c;     Value P15_96959 = c[0]; 
Value c2_96960 = listed({Value(36.0), Value(39.0), Value(41.0)});
(void)({ const Value t221059[] = {P15_96959, Value(7.0), Value(26.0)}; call(G.stalks_4393, undefined, t221059, uint32_t(3)); });
(void)({ const Value t221060 = P15_96959; ({ const Value t221061[] = {({ const Value t221062[] = {TX(11043)}; call(G.half2_4379, undefined, t221062, uint32_t(1)); }), Value((-7.0)), Value(5.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(32.0)})}), listed({Value(1.0), listed({Value(66.0), Value(70.0), Value(74.0)})})})}; invoke(t221060, NM(266), SITE(143538), t221061, uint32_t(4)); }); });
(void)({ const Value t221063 = P15_96959; ({ const Value t221064[] = {({ const Value t221065[] = {TX(11044)}; call(G.arch2_4380, undefined, t221065, uint32_t(1)); }), Value(0.35), TX(246), Value(0.6)}; invoke(t221063, NM(204), SITE(143539), t221064, uint32_t(4)); }); });
(void)({ const Value t221066 = P15_96959; ({ const Value t221067[] = {({ const Value t221068[] = {TX(11045)}; call(G.arch2_4380, undefined, t221068, uint32_t(1)); }), Value(0.35), TX(246), Value(0.6)}; invoke(t221066, NM(204), SITE(143540), t221067, uint32_t(4)); }); });
for (Walk t221069(listed({Value((-1.0)), Value(1.0)})); t221069.next();) { Value k_96961 = t221069.now();
{
Value d_96962 = ({ const Value t221070[] = {glue({Value((3.0 * num(k_96961))), TX(11046), Value((9.0 * num(k_96961))), TX(11046), Value((15.4 * num(k_96961))), TX(11047), Value((12.6 * num(k_96961))), TX(11048), Value((7.0 * num(k_96961))), TX(11049)})}; call(G.shut_4381, undefined, t221070, uint32_t(1)); });
(void)({ const Value t221071 = P15_96959; ({ const Value t221072[] = {d_96962, c2_96960}; invoke(t221071, NM(202), SITE(143541), t221072, uint32_t(2)); }); });
(void)({ const Value t221073 = P15_96959; ({ const Value t221074[] = {d_96962, Value((-15.0)), Value((-6.0)), listed({listed({Value(0.0), TX(246), Value(0.3)}), listed({Value(1.0), TX(267), Value(0.06)})})}; invoke(t221073, NM(266), SITE(143542), t221074, uint32_t(4)); }); });
(void)({ const Value t221075 = P15_96959; ({ const Value t221076[] = {d_96962, Value(0.3), TX(246), Value(0.5)}; invoke(t221075, NM(204), SITE(143543), t221076, uint32_t(4)); }); });
}
}
(void)({ const Value t221077[] = {P15_96959, Value(19.4), Value(2.3), c2_96960}; call(G.rim2_4390, undefined, t221077, uint32_t(4)); });
(void)({ const Value t221078 = P15_96959; ({ const Value t221079[] = {({ const Value t221080[] = {Value(0.0), Value((-0.8)), Value(3.2)}; call(G.ov4_4383, undefined, t221080, uint32_t(3)); }), Value(0.4), TX(246), Value(0.6)}; invoke(t221078, NM(204), SITE(143544), t221079, uint32_t(4)); }); });
return undefined;
}
// dash 132449
Value w16425(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97223 = c[0]; 
(void)({ const Value t222947 = P15_97223; ({ const Value t222948[] = {TX(11365), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t222947, NM(202), SITE(144184), t222948, uint32_t(2)); }); });
(void)({ const Value t222949 = P15_97223; ({ const Value t222950[] = {TX(11366), Value((-20.0)), Value((-12.0)), listed({listed({Value(0.0), TX(246), Value(0.0)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.75)})})}; invoke(t222949, NM(266), SITE(144185), t222950, uint32_t(4)); }); });
(void)({ const Value t222951 = P15_97223; ({ const Value t222952[] = {TX(11367), TX(246)}; invoke(t222951, NM(202), SITE(144186), t222952, uint32_t(2)); }); });
(void)({ const Value t222953 = P15_97223; ({ const Value t222954[] = {TX(11368), Value(0.6), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t222953, NM(204), SITE(144187), t222954, uint32_t(4)); }); });

(void)f16426(30.0, (-24.0), 9.0, 8.0, P15_97223);
(void)({ const Value t222955 = P15_97223; ({ const Value t222956[] = {TX(11369), Value((-60.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(104.0), Value(110.0), Value(114.0)})}), listed({Value(1.0), listed({Value(158.0), Value(164.0), Value(167.0)})})})}; invoke(t222955, NM(266), SITE(144188), t222956, uint32_t(4)); }); });
(void)({ const Value t222957 = P15_97223; ({ const Value t222958[] = {TX(11370), Value(0.5), TX(246), Value(0.6)}; invoke(t222957, NM(204), SITE(144189), t222958, uint32_t(4)); }); });
(void)f16426((-47.0), (-22.0), 12.4, 5.0, P15_97223);
(void)f16426((-33.6), (-22.0), 12.4, 5.0, P15_97223);
(void)f16426((-73.0), (-22.6), 9.4, 5.6, P15_97223);
for (Walk t222959(listed({Value((-48.0)), Value((-40.4)), Value((-32.8))})); t222959.next();) { Value x_97230 = t222959.now();
{
(void)({ const Value t222960 = P15_97223; ({ const Value t222961[] = {({ const Value t222962[] = {x_97230, Value((-29.4)), Value(3.0)}; call(G.ell_4432, undefined, t222962, uint32_t(3)); }), TX(246)}; invoke(t222960, NM(202), SITE(144190), t222961, uint32_t(2)); }); });
(void)({ const Value t222963 = P15_97223; ({ const Value t222964[] = {({ const Value t222965[] = {x_97230, Value((-29.4)), Value(2.1)}; call(G.ell_4432, undefined, t222965, uint32_t(3)); }), TX(2634)}; invoke(t222963, NM(202), SITE(144191), t222964, uint32_t(2)); }); });
(void)({ const Value t222966 = P15_97223; ({ const Value t222967[] = {glue({TX(264), x_97230, TX(11371), add(x_97230, Value(0.9)), TX(11372)}), Value(0.4), TX(2672), Value(0.9)}; invoke(t222966, NM(204), SITE(144192), t222967, uint32_t(4)); }); });
}
}
(void)({ const Value t222968 = P15_97223; ({ const Value t222969[] = {({ const Value t222970[] = {Value((-40.4)), Value((-36.4)), Value(21.0), Value(5.0), Value(0.8)}; call(G.box8_4433, undefined, t222970, uint32_t(5)); }), TX(246)}; invoke(t222968, NM(202), SITE(144193), t222969, uint32_t(2)); }); });
(void)({ const Value t222971 = P15_97223; ({ const Value t222972[] = {({ const Value t222973[] = {Value((-40.4)), Value((-42.4)), Value(21.0), Value(5.2), Value(0.8)}; call(G.box8_4433, undefined, t222973, uint32_t(5)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t222971, NM(202), SITE(144194), t222972, uint32_t(2)); }); });
(void)({ const Value t222974 = P15_97223; ({ const Value t222975[] = {({ const Value t222976[] = {Value((-40.4)), Value((-41.4)), Value(9.0), Value(1.8), Value(0.3)}; call(G.box8_4433, undefined, t222976, uint32_t(5)); }), TX(246)}; invoke(t222974, NM(202), SITE(144195), t222975, uint32_t(2)); }); });
(void)({ const Value t222977 = P15_97223; ({ const Value t222978[] = {({ const Value t222979[] = {Value((-47.6)), Value((-48.0)), Value(1.8)}; call(G.ell_4432, undefined, t222979, uint32_t(3)); }), TX(46)}; invoke(t222977, NM(202), SITE(144196), t222978, uint32_t(2)); }); });
(void)({ const Value t222980 = P15_97223; ({ const Value t222981[] = {({ const Value t222982[] = {Value((-38.0)), Value((-52.0)), Value(6.6)}; call(G.ell_4432, undefined, t222982, uint32_t(3)); }), TX(246)}; invoke(t222980, NM(202), SITE(144197), t222981, uint32_t(2)); }); });
(void)({ const Value t222983 = P15_97223; ({ const Value t222984[] = {({ const Value t222985[] = {Value((-38.0)), Value((-52.0)), Value(6.6)}; call(G.ell_4432, undefined, t222985, uint32_t(3)); }), Value(0.7), TX(2672), Value(0.9)}; invoke(t222983, NM(204), SITE(144198), t222984, uint32_t(4)); }); });
(void)({ const Value t222986 = P15_97223; ({ const Value t222987[] = {TX(11373), Value(1.4), TX(2655), Value(1.0)}; invoke(t222986, NM(204), SITE(144199), t222987, uint32_t(4)); }); });
(void)({ const Value t222988 = P15_97223; ({ const Value t222989[] = {({ const Value t222990[] = {Value((-39.6)), Value((-44.0)), Value(2.1), Value(3.0)}; call(G.ell_4432, undefined, t222990, uint32_t(4)); }), Value((-47.0)), Value((-41.0)), listed({listed({Value(0.0), TX(2656)}), listed({Value(1.0), TX(378)})})}; invoke(t222988, NM(266), SITE(144200), t222989, uint32_t(4)); }); });
(void)({ const Value t222991 = P15_97223; ({ const Value t222992[] = {TX(11374), Value(0.5), TX(246), Value(0.7)}; invoke(t222991, NM(204), SITE(144201), t222992, uint32_t(4)); }); });
(void)({ const Value t222993[] = {P15_97223, Value((-52.0)), Value(20.0)}; call(G.mirror7_4438, undefined, t222993, uint32_t(3)); });
return undefined;
}
// dash 133749
Value w16474(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97495 = c[0]; 
Value H6_97496 = TX(11880);
(void)({ const Value t225137 = P15_97495; ({ const Value t225138[] = {H6_97496, listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t225137, NM(202), SITE(145082), t225138, uint32_t(2)); }); });
(void)({ const Value t225139 = P15_97495; ({ const Value t225140[] = {H6_97496, Value((-26.0)), Value((-16.0)), listed({listed({Value(0.0), TX(246), Value(0.0)}), listed({Value(1.0), listed({Value(116.0), Value(122.0), Value(128.0)}), Value(0.6)})})}; invoke(t225139, NM(266), SITE(145083), t225140, uint32_t(4)); }); });
(void)({ const Value t225141 = P15_97495; ({ const Value t225142[] = {TX(11881), Value(0.4), TX(246), Value(0.8)}; invoke(t225141, NM(204), SITE(145084), t225142, uint32_t(4)); }); });
Value F7_97497 = TX(11882);
(void)({ const Value t225143 = P15_97495; ({ const Value t225144[] = {F7_97497, TX(246)}; invoke(t225143, NM(202), SITE(145085), t225144, uint32_t(2)); }); });
(void)({ const Value t225145 = P15_97495; ({ const Value t225146[] = {F7_97497, Value(0.5), listed({Value(88.0), Value(94.0), Value(100.0)}), Value(0.8)}; invoke(t225145, NM(204), SITE(145086), t225146, uint32_t(4)); }); });
for (Walk t225147(listed({listed({Value((-21.6)), listed({Value(196.0), Value(176.0), Value(60.0)})}), listed({Value((-25.2)), listed({Value(196.0), Value(176.0), Value(60.0)})}), listed({Value((-28.8)), TX(46)})})); t225147.next();) { const Value t225148 = listOf(t225147.now()); Value y_97499 = element(t225148, 0.0); Value c2_97500 = element(t225148, 1.0);
{
(void)({ const Value t225149 = P15_97495; ({ const Value t225150[] = {({ const Value t225151[] = {Value((-14.0)), y_97499, Value(3.6), Value(2.0), Value(0.4)}; call(G.box8_4433, undefined, t225151, uint32_t(5)); }), TX(2634)}; invoke(t225149, NM(202), SITE(145087), t225150, uint32_t(2)); }); });
(void)({ const Value t225152 = P15_97495; ({ const Value t225153[] = {({ const Value t225154[] = {Value((-14.0)), y_97499, Value(0.8)}; call(G.ell_4432, undefined, t225154, uint32_t(3)); }), c2_97500}; invoke(t225152, NM(202), SITE(145088), t225153, uint32_t(2)); }); });
}
}
for (Walk t225155(listed({Value((-22.0)), Value((-26.0))})); t225155.next();) { Value y_97501 = t225155.now();
{
(void)({ const Value t225156 = P15_97495; ({ const Value t225157[] = {({ const Value t225158[] = {Value(14.0), y_97501, Value(1.1)}; call(G.ell_4432, undefined, t225158, uint32_t(3)); }), TX(46)}; invoke(t225156, NM(202), SITE(145089), t225157, uint32_t(2)); }); });
(void)({ const Value t225159 = P15_97495; ({ const Value t225160[] = {({ const Value t225161[] = {Value(14.0), y_97501, Value(1.1)}; call(G.ell_4432, undefined, t225161, uint32_t(3)); }), Value(0.3), TX(2672), Value(0.7)}; invoke(t225159, NM(204), SITE(145090), t225160, uint32_t(4)); }); });
}
}
Value Q6_97498 = TX(11883);
(void)({ const Value t225162 = P15_97495; ({ const Value t225163[] = {Q6_97498, listed({Value(47.0), Value(50.0), Value(54.0)})}; invoke(t225162, NM(202), SITE(145091), t225163, uint32_t(2)); }); });
(void)({ const Value t225164 = P15_97495; ({ const Value t225165[] = {Q6_97498, Value(0.6), TX(246), Value(0.8)}; invoke(t225164, NM(204), SITE(145092), t225165, uint32_t(4)); }); });
(void)({ const Value t225166 = P15_97495; ({ const Value t225167[] = {({ const Value t225168[] = {Value((-55.0)), Value((-30.6)), Value(5.6), Value(11.0), Value(0.5)}; call(G.box8_4433, undefined, t225168, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t225166, NM(202), SITE(145093), t225167, uint32_t(2)); }); });
{ double i_97502 = 0.0;
for (; (i_97502 < 5.0); (i_97502 = (i_97502 + 1.0))) {
{
(void)({ const Value t225170 = P15_97495; ({ const Value t225171[] = {({ const Value t225172[] = {Value((-56.2)), Value(((-26.4) - (i_97502 * 2.1))), Value(2.0), Value(1.5), Value(0.2)}; call(G.box8_4433, undefined, t225172, uint32_t(5)); }), listed({Value(58.0), Value(146.0), Value(84.0)})}; invoke(t225170, NM(202), SITE(145094), t225171, uint32_t(2)); }); });
(void)({ const Value t225173 = P15_97495; ({ const Value t225174[] = {({ const Value t225175[] = {Value((-53.8)), Value(((-26.4) - (i_97502 * 2.1))), Value(2.0), Value(1.5), Value(0.2)}; call(G.box8_4433, undefined, t225175, uint32_t(5)); }), listed({Value(204.0), Value(176.0), Value(52.0)})}; invoke(t225173, NM(202), SITE(145095), t225174, uint32_t(2)); }); });
}
} }
for (Walk t225176(listed({Value((-47.6)), Value((-44.0)), Value((-40.4))})); t225176.next();) { Value x_97503 = t225176.now();
for (Walk t225177(listed({Value((-26.6)), Value((-30.6))})); t225177.next();) { Value y_97504 = t225177.now();
{
(void)({ const Value t225178 = P15_97495; ({ const Value t225179[] = {({ const Value t225180[] = {x_97503, y_97504, Value(1.0)}; call(G.ell_4432, undefined, t225180, uint32_t(3)); }), TX(246)}; invoke(t225178, NM(202), SITE(145096), t225179, uint32_t(2)); }); });
(void)({ const Value t225181 = P15_97495; ({ const Value t225182[] = {glue({TX(264), x_97503, TX(1), y_97504, TX(11884)}), Value(0.6), TX(2672), Value(0.9)}; invoke(t225181, NM(204), SITE(145097), t225182, uint32_t(4)); }); });
}
}
}
for (Walk t225183(listed({listed({Value((-34.6)), Value((-26.6))}), listed({Value((-28.6)), Value((-26.6))}), listed({Value((-34.6)), Value((-32.0))})})); t225183.next();) { const Value t225184 = listOf(t225183.now()); Value x_97505 = element(t225184, 0.0); Value y_97506 = element(t225184, 1.0);
{
(void)({ const Value t225185 = P15_97495; ({ const Value t225186[] = {({ const Value t225187[] = {x_97505, y_97506, Value(1.9)}; call(G.ell_4432, undefined, t225187, uint32_t(3)); }), listed({Value(204.0), Value(176.0), Value(52.0)})}; invoke(t225185, NM(202), SITE(145098), t225186, uint32_t(2)); }); });
(void)({ const Value t225188 = P15_97495; ({ const Value t225189[] = {({ const Value t225190[] = {x_97505, y_97506, Value(1.2)}; call(G.ell_4432, undefined, t225190, uint32_t(3)); }), TX(246)}; invoke(t225188, NM(202), SITE(145099), t225189, uint32_t(2)); }); });
}
}
(void)({ const Value t225191 = P15_97495; ({ const Value t225192[] = {({ const Value t225193[] = {Value((-28.6)), Value((-32.0)), Value(0.9)}; call(G.ell_4432, undefined, t225193, uint32_t(3)); }), TX(46)}; invoke(t225191, NM(202), SITE(145100), t225192, uint32_t(2)); }); });
(void)({ const Value t225194 = P15_97495; ({ const Value t225195[] = {({ const Value t225196[] = {Value((-46.0)), Value((-37.0)), Value(6.0), Value(1.6), Value(0.7)}; call(G.box8_4433, undefined, t225196, uint32_t(5)); }), TX(46)}; invoke(t225194, NM(202), SITE(145101), t225195, uint32_t(2)); }); });
(void)({ const Value t225197 = P15_97495; ({ const Value t225198[] = {({ const Value t225199[] = {Value((-30.0)), Value((-38.4)), Value(8.0), Value(1.8), Value(0.8)}; call(G.box8_4433, undefined, t225199, uint32_t(5)); }), TX(46)}; invoke(t225197, NM(202), SITE(145102), t225198, uint32_t(2)); }); });
(void)({ const Value t225200 = P15_97495; ({ const Value t225201[] = {({ const Value t225202[] = {Value((-33.4)), Value((-38.4)), Value(1.5)}; call(G.ell_4432, undefined, t225202, uint32_t(3)); }), TX(46)}; invoke(t225200, NM(202), SITE(145103), t225201, uint32_t(2)); }); });
(void)({ const Value t225203 = P15_97495; ({ const Value t225204[] = {TX(11885), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t225203, NM(202), SITE(145104), t225204, uint32_t(2)); }); });
(void)({ const Value t225205 = P15_97495; ({ const Value t225206[] = {TX(11886), Value(1.6), TX(2672), Value(0.9)}; invoke(t225205, NM(204), SITE(145105), t225206, uint32_t(4)); }); });
(void)({ const Value t225207 = P15_97495; ({ const Value t225208[] = {({ const Value t225209[] = {Value(42.0), Value((-42.4)), Value(4.0), Value(8.0), Value(1.8)}; call(G.box8_4433, undefined, t225209, uint32_t(5)); }), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t225207, NM(202), SITE(145106), t225208, uint32_t(2)); }); });
(void)({ const Value t225210[] = {P15_97495, Value((-44.0)), Value(24.0), Value(26.0), Value(6.0)}; call(G.mirror7_4438, undefined, t225210, uint32_t(5)); });
return undefined;
}
// front 134902
Value w16534(const Call& c) { Globals& G = *now_; (void)c;     Value P15_97807 = c[0]; 
Value roof6_97808 = listed({Value(38.0), Value(40.0), Value(43.0)});
(void)({ const Value t227166 = P15_97807; ({ const Value t227167[] = {Value(62.6), Value(30.5), Value(13.0)}; invoke(t227166, NM(754), SITE(145854), t227167, uint32_t(3)); }); });
(void)({ const Value t227168 = P15_97807; ({ const Value t227169[] = {TX(12250), TX(246)}; invoke(t227168, NM(202), SITE(145855), t227169, uint32_t(2)); }); });
Value G21_97809 = ({ const Value t227170[] = {listed({listed({Value(53.6), Value(60.0), Value(1.0)}), listed({Value(54.2), Value(93.6)}), listed({Value(53.0), Value(105.0)}), listed({Value(50.6), Value(124.0)}), listed({Value(47.0), Value(141.0)}), listed({Value(43.6), Value(150.0)}), listed({Value(38.0), Value(155.4)}), listed({Value(28.0), Value(158.4)}), listed({Value(0.0), Value(160.0)})})}; call(G.hull5_4462, undefined, t227170, uint32_t(1)); });
(void)({ const Value t227171[] = {P15_97807, G21_97809, Value(54.0), Value(160.0), made(SHAPE(2257), {Value(0.4)})}; call(G.shell3_4466, undefined, t227171, uint32_t(5)); });
Value c2_97810 = ({ const Value t227172[] = {listed({listed({Value(0.0), Value(146.0)}), listed({Value(45.4), Value(145.0), Value(1.0)}), listed({Value(43.0), Value(150.4)}), listed({Value(37.4), Value(155.0)}), listed({Value(27.0), Value(158.0)}), listed({Value(0.0), Value(159.4)})})}; call(G.hull5_4462, undefined, t227172, uint32_t(1)); });
(void)({ const Value t227173 = P15_97807; ({ const Value t227174[] = {c2_97810, roof6_97808}; invoke(t227173, NM(202), SITE(145856), t227174, uint32_t(2)); }); });
(void)({ const Value t227175 = P15_97807; ({ const Value t227176[] = {c2_97810, Value(145.0), Value(160.0), listed({listed({Value(0.0), TX(246), Value(0.8)}), listed({Value(0.3), TX(246), Value(0.1)}), listed({Value(1.0), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)})})}; invoke(t227175, NM(266), SITE(145857), t227176, uint32_t(4)); }); });
(void)({ const Value t227177 = P15_97807; ({ const Value t227178[] = {c2_97810, Value(0.5), TX(246), Value(0.8)}; invoke(t227177, NM(204), SITE(145858), t227178, uint32_t(4)); }); });
(void)({ const Value t227179[] = {P15_97807, ({ const Value t227180[] = {listed({listed({Value(0.0), Value(105.4)}), listed({Value(44.0), Value(105.6)}), listed({Value(49.0), Value(108.0)}), listed({Value(49.6), Value(112.0)}), listed({Value(47.0), Value(132.0)}), listed({Value(44.8), Value(141.0)}), listed({Value(41.0), Value(143.4)}), listed({Value(0.0), Value(144.0)})})}; call(G.hull5_4462, undefined, t227180, uint32_t(1)); }), ({ const Value t227181[] = {listed({listed({Value(0.0), Value(107.4)}), listed({Value(43.6), Value(107.6)}), listed({Value(47.0), Value(109.4)}), listed({Value(47.4), Value(112.6)}), listed({Value(44.8), Value(131.0)}), listed({Value(42.8), Value(139.4)}), listed({Value(40.0), Value(141.4)}), listed({Value(0.0), Value(142.0)})})}; call(G.hull5_4462, undefined, t227181, uint32_t(1)); }), Value(107.0), Value(142.0)}; call(G.pane8_4467, undefined, t227179, uint32_t(5)); });
(void)({ const Value t227182 = P15_97807; ({ const Value t227183[] = {TX(12251), Value(0.9), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0)}; invoke(t227182, NM(204), SITE(145859), t227183, uint32_t(4)); }); });
(void)({ const Value t227184 = P15_97807; ({ const Value t227185[] = {TX(12252), Value(0.9), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0)}; invoke(t227184, NM(204), SITE(145860), t227185, uint32_t(4)); }); });
(void)({ const Value t227186 = P15_97807; ({ const Value t227187[] = {({ const Value t227188[] = {Value((-49.6)), Value(98.0), Value(99.2), Value(5.0), Value(1.6)}; call(G.rr_4464, undefined, t227188, uint32_t(5)); }), TX(403)}; invoke(t227186, NM(202), SITE(145861), t227187, uint32_t(2)); }); });
(void)({ const Value t227189 = P15_97807; ({ const Value t227190[] = {({ const Value t227191[] = {Value((-49.6)), Value(98.0), Value(99.2), Value(5.0), Value(1.6)}; call(G.rr_4464, undefined, t227191, uint32_t(5)); }), Value(0.5), TX(2629), Value(0.7)}; invoke(t227189, NM(204), SITE(145862), t227190, uint32_t(4)); }); });
(void)({ const Value t227192 = P15_97807; ({ const Value t227193[] = {TX(12253), Value(0.5), TX(378), Value(0.8)}; invoke(t227192, NM(204), SITE(145863), t227193, uint32_t(4)); }); });
Value w_97811 = TX(12254);
(void)({ const Value t227194 = P15_97807; ({ const Value t227195[] = {w_97811, TX(403)}; invoke(t227194, NM(127), SITE(145864), t227195, uint32_t(2)); }); });
(void)({ const Value t227196[] = {P15_97807, w_97811, Value(29.0), Value(74.4), listed({listed({Value(0.0), TX(1913), Value(0.8)}), listed({Value(0.22), TX(1913), Value(0.25)}), listed({Value(0.5), TX(293), Value(0.15)}), listed({Value(0.72), TX(293), Value(0.1)}), listed({Value(1.0), TX(1913), Value(0.6)})})}; call(G.side5_4470, undefined, t227196, uint32_t(5)); });
(void)({ const Value t227197 = P15_97807; ({ const Value t227198[] = {w_97811, Value(47.0), Value(86.0), listed({listed({Value(0.0), TX(1913), Value(0.75)}), listed({Value(0.35), TX(1913), Value(0.1)}), listed({Value(0.6), TX(293), Value(0.0)}), listed({Value(1.0), TX(293), Value(0.6)})})}; invoke(t227197, NM(1923), SITE(145865), t227198, uint32_t(4)); }); });
(void)({ const Value t227199 = P15_97807; ({ const Value t227200[] = {w_97811, Value(0.5), TX(2629), Value(0.7)}; invoke(t227199, NM(579), SITE(145866), t227200, uint32_t(4)); }); });
Value b_97812 = ({ const Value t227201[] = {listed({listed({Value(0.0), Value(46.6)}), listed({Value(27.6), Value(47.6), Value(1.0)}), listed({Value(30.0), Value(58.0)}), listed({Value(33.0), Value(73.0)}), listed({Value(38.4), Value(86.0)}), listed({Value(48.6), Value(97.4), Value(1.0)}), listed({Value(30.0), Value(98.4)}), listed({Value(14.0), Value(99.0)}), listed({Value(0.0), Value(100.0)})})}; call(G.hull5_4462, undefined, t227201, uint32_t(1)); });
(void)({ const Value t227202 = P15_97807; ({ const Value t227203[] = {b_97812, TX(403)}; invoke(t227202, NM(202), SITE(145867), t227203, uint32_t(2)); }); });
(void)({ const Value t227204 = P15_97807; ({ const Value t227205[] = {b_97812, Value((-48.0)), Value(48.0), listed({listed({Value(0.0), TX(1913), Value(0.75)}), listed({Value(0.2), TX(371), Value(0.5)}), listed({Value(0.32), TX(293), Value(0.15)}), listed({Value(0.5), TX(293), Value(0.05)}), listed({Value(0.68), TX(293), Value(0.15)}), listed({Value(0.8), TX(371), Value(0.5)}), listed({Value(1.0), TX(1913), Value(0.75)})})}; invoke(t227204, NM(1922), SITE(145868), t227205, uint32_t(4)); }); });
(void)({ const Value t227206 = P15_97807; ({ const Value t227207[] = {b_97812, Value(46.0), Value(100.0), listed({listed({Value(0.0), TX(1913), Value(0.4)}), listed({Value(0.2), TX(371), Value(0.0)}), listed({Value(0.6), TX(293), Value(0.2)}), listed({Value(1.0), TX(293), Value(0.45)})})}; invoke(t227206, NM(266), SITE(145869), t227207, uint32_t(4)); }); });
(void)({ const Value t227208 = P15_97807; ({ const Value t227209[] = {b_97812, Value(0.55), TX(2629), Value(0.8)}; invoke(t227208, NM(204), SITE(145870), t227209, uint32_t(4)); }); });
for (Walk t227210(listed({listed({Value(13.0), Value(10.0), Value(80.0)}), listed({Value(15.6), Value(12.4), Value(80.0)}), listed({Value(30.0), Value(21.6), Value(77.6)}), listed({Value(33.0), Value(24.4), Value(77.0)})})); t227210.next();) { const Value t227211 = listOf(t227210.now()); Value a2_97816 = element(t227211, 0.0); Value c1_97817 = element(t227211, 1.0); Value y_97818 = element(t227211, 2.0);
(void)({ const Value t227212 = P15_97807; ({ const Value t227213[] = {glue({TX(264), a2_97816, TX(12255), Value((num(a2_97816) - 1.0)), TX(12256), add(c1_97817, Value(1.0)), TX(10508), c1_97817, TX(1), y_97818}), Value(0.7), ((equal(a2_97816, Value(13.0)) || equal(a2_97816, Value(30.0))) ? TX(293) : TX(1913)), Value(0.6)}; invoke(t227212, NM(579), SITE(145871), t227213, uint32_t(4)); }); });
}
(void)({ const Value t227214 = P15_97807; ({ const Value t227215[] = {TX(12257), Value(0.5), TX(293), Value(0.5)}; invoke(t227214, NM(204), SITE(145872), t227215, uint32_t(4)); }); });
(void)({ const Value t227216 = P15_97807; ({ const Value t227217[] = {TX(12258), Value(0.4), TX(293), Value(0.5)}; invoke(t227216, NM(579), SITE(145873), t227217, uint32_t(4)); }); });
Value f3_97813 = TX(12259); Value i_97814 = TX(12260);
(void)({ const Value t227218 = P15_97807; ({ const Value t227219[] = {f3_97813, TX(378)}; invoke(t227218, NM(202), SITE(145874), t227219, uint32_t(2)); }); });
(void)({ const Value t227220 = P15_97807; ({ const Value t227221[] = {f3_97813, Value(55.0), Value(74.4), listed({listed({Value(0.0), TX(2655), Value(0.8)}), listed({Value(0.5), TX(378), Value(0.0)}), listed({Value(1.0), TX(267), Value(0.5)})})}; invoke(t227220, NM(266), SITE(145875), t227221, uint32_t(4)); }); });
(void)({ const Value t227222 = P15_97807; ({ const Value t227223[] = {f3_97813, Value(0.4), TX(246), Value(0.7)}; invoke(t227222, NM(204), SITE(145876), t227223, uint32_t(4)); }); });
(void)({ const Value t227224 = P15_97807; ({ const Value t227225[] = {i_97814, TX(246)}; invoke(t227224, NM(202), SITE(145877), t227225, uint32_t(2)); }); });
for (Walk t227226(listed({listed({Value(60.6), Value(22.0)}), listed({Value(64.0), Value(22.6)}), listed({Value(67.4), Value(23.2)})})); t227226.next();) { const Value t227227 = listOf(t227226.now()); Value y_97819 = element(t227227, 0.0); Value x_97820 = element(t227227, 1.0);
{
(void)({ const Value t227228 = P15_97807; ({ const Value t227229[] = {glue({TX(264), Value((-num(x_97820))), TX(1), y_97819, TX(245), x_97820, TX(1), y_97819}), Value(1.0), TX(2672), Value(1.0)}; invoke(t227228, NM(204), SITE(145878), t227229, uint32_t(4)); }); });
(void)({ const Value t227230 = P15_97807; ({ const Value t227231[] = {glue({TX(264), Value((-num(x_97820))), TX(1), Value((num(y_97819) - 0.5)), TX(245), x_97820, TX(1), Value((num(y_97819) - 0.5))}), Value(0.3), TX(246), Value(0.6)}; invoke(t227230, NM(204), SITE(145879), t227231, uint32_t(4)); }); });
}
}
(void)({ const Value t227232 = P15_97807; ({ const Value t227233[] = {TX(12261), Value(0.8), TX(2672), Value(0.9)}; invoke(t227232, NM(579), SITE(145880), t227233, uint32_t(4)); }); });
(void)({ const Value t227234 = P15_97807; ({ const Value t227235[] = {TX(12262), TX(2655)}; invoke(t227234, NM(127), SITE(145881), t227235, uint32_t(2)); }); });
(void)({ const Value t227236 = P15_97807; ({ const Value t227237[] = {TX(12263), Value(0.4), TX(246), Value(0.7)}; invoke(t227236, NM(579), SITE(145882), t227237, uint32_t(4)); }); });
(void)({ const Value t227238[] = {P15_97807, Value(49.6), Value(81.4), Value(7.4), TX(216)}; call(G.glassRound_4472, undefined, t227238, uint32_t(5)); });
(void)({ const Value t227239 = P15_97807; ({ const Value t227240[] = {({ const Value t227241[] = {Value(61.6), Value(62.0), Value(4.6)}; call(G.el_4465, undefined, t227241, uint32_t(3)); }), TX(246), Value(0.5)}; invoke(t227239, NM(127), SITE(145883), t227240, uint32_t(3)); }); });
(void)({ const Value t227242 = P15_97807; ({ const Value t227243[] = {({ const Value t227244[] = {Value(61.6), Value(62.0), Value(4.4)}; call(G.el_4465, undefined, t227244, uint32_t(3)); }), listed({Value(212.0), Value(204.0), Value(186.0)})}; invoke(t227242, NM(127), SITE(145884), t227243, uint32_t(2)); }); });
(void)({ const Value t227245 = P15_97807; ({ const Value t227246[] = {TX(1999), ({ const Value t227247[] = {Value(61.6), Value(62.0), Value(3.4)}; call(G.el_4465, undefined, t227247, uint32_t(3)); })}; invoke(t227245, NM(287), SITE(145885), t227246, uint32_t(2)); }); });
(void)({ const Value t227248 = P15_97807; ({ const Value t227249[] = {({ const Value t227250[] = {Value(61.6), Value(62.0), Value(1.8)}; call(G.el_4465, undefined, t227250, uint32_t(3)); }), Value(0.3), listed({Value(120.0), Value(60.0), Value(14.0)}), Value(0.7)}; invoke(t227248, NM(579), SITE(145886), t227249, uint32_t(4)); }); });
(void)({ const Value t227251 = P15_97807; ({ const Value t227252[] = {TX(12264), TX(267), Value(0.5)}; invoke(t227251, NM(127), SITE(145887), t227252, uint32_t(3)); }); });
Value m3_97815 = TX(12265);
(void)({ const Value t227253 = P15_97807; ({ const Value t227254[] = {m3_97815, listed({Value(158.0), Value(162.0), Value(164.0)})}; invoke(t227253, NM(202), SITE(145888), t227254, uint32_t(2)); }); });
(void)({ const Value t227255 = P15_97807; ({ const Value t227256[] = {m3_97815, Value(40.6), Value(47.6), listed({listed({Value(0.0), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(0.3), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(0.5)}), listed({Value(0.62), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}), listed({Value(0.75), listed({Value(222.0), Value(225.0), Value(226.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(150.0), Value(154.0), Value(157.0)}), Value(0.5)})})}; invoke(t227255, NM(266), SITE(145889), t227256, uint32_t(4)); }); });
(void)({ const Value t227257 = P15_97807; ({ const Value t227258[] = {m3_97815, Value(0.45), TX(246), Value(0.7)}; invoke(t227257, NM(204), SITE(145890), t227258, uint32_t(4)); }); });
(void)({ const Value t227259 = P15_97807; ({ const Value t227260[] = {({ const Value t227261[] = {Value(33.0), Value(44.0), Value(0.9)}; call(G.el_4465, undefined, t227261, uint32_t(3)); }), TX(2655)}; invoke(t227259, NM(127), SITE(145891), t227260, uint32_t(2)); }); });
(void)({ const Value t227262 = P15_97807; ({ const Value t227263[] = {({ const Value t227264[] = {Value(33.0), Value(44.0), Value(0.9)}; call(G.el_4465, undefined, t227264, uint32_t(3)); }), Value(0.25), TX(246), Value(0.7)}; invoke(t227262, NM(579), SITE(145892), t227263, uint32_t(4)); }); });
(void)({ const Value t227265 = P15_97807; ({ const Value t227266[] = {TX(12266), listed({Value(168.0), Value(172.0), Value(174.0)})}; invoke(t227265, NM(127), SITE(145893), t227266, uint32_t(2)); }); });
(void)({ const Value t227267 = P15_97807; ({ const Value t227268[] = {TX(12266), Value(0.4), TX(246), Value(0.7)}; invoke(t227267, NM(579), SITE(145894), t227268, uint32_t(4)); }); });
(void)({ const Value t227269 = P15_97807; ({ const Value t227270[] = {({ const Value t227271[] = {Value(38.2), Value(39.4), Value(2.8), Value(17.4), Value(1.2)}; call(G.rr_4464, undefined, t227271, uint32_t(5)); }), TX(246)}; invoke(t227269, NM(127), SITE(145895), t227270, uint32_t(2)); }); });
(void)({ const Value t227272 = P15_97807; ({ const Value t227273[] = {Value(0.0), Value(41.0), Value(46.0), Value(10.0)}; invoke(t227272, NM(670), SITE(145896), t227273, uint32_t(4)); }); });
return undefined;
}
// p 135870
Value f16579(Value r_98088, double t_98089, double c2_98084, double s2_98085) { 
return glue({({ const Value t228756 = Value(((num(r_98088) * c2_98084) - (t_98089 * s2_98085))); ({ const Value t228757[] = {Value(2.0)}; invoke(t228756, NM(195), SITE(146478), t228757, uint32_t(1)); }); }), TX(1), ({ const Value t228758 = Value(((num(r_98088) * s2_98085) + (t_98089 * c2_98084))); ({ const Value t228759[] = {Value(2.0)}; invoke(t228758, NM(195), SITE(146479), t228759, uint32_t(1)); }); })});
}
// function 137209
Value w16619(const Call& c) { (void)c;   const Value s2_98456 = c.fn->held_()[0];  const Value t231127 = listOf(c[0]); Value x_98460 = element(t231127, 0.0); Value y_98461 = element(t231127, 1.0); 
return glue({Value((num(s2_98456) * num(x_98460))), TX(1), y_98461});
}
// q2 139515
Value f16751(Value d_99221, Value c2_99222, Value a2_99223, Value P15_99209) { 
return ({ const Value t235500 = P15_99209; ({ const Value t235501[] = {d_99221, c2_99222, a2_99223}; invoke(t235500, NM(127), SITE(148818), t235501, uint32_t(3)); }); });
}
// function 140144
Value w16859(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  Box* e_99654 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value map_99650 = c.fn->held_()[1]; const Value k_99651 = c.fn->held_()[2];  Value i_99657 = c[0]; Value n3_99658 = c[1]; 
Value mine6_99659 = ({ const Value t236340 = ({ const Value t236339 = get(i_99657, NM(482), SITE(149352)); truthy(t236339) ? t236339 : get(i_99657, NM(265), SITE(149353)); }); truthy(t236340) ? t236340 : Value(0.0); });
if (truthy(({ const Value t236343 = get(i_99657, NM(1033), SITE(149354)); !truthy(t236343) ? t236343 : Value(!equal(({ const Value t236341 = get(e_99654->v, NM(418), SITE(149355)); ({ const Value t236342[] = {n3_99658}; invoke(t236341, NM(197), SITE(149356), t236342, uint32_t(1)); }); }), mine6_99659)); }))) {
{
(void)({ const Value t236344 = get(e_99654->v, NM(418), SITE(149357)); ({ const Value t236345[] = {n3_99658, mine6_99659}; invoke(t236344, NM(200), SITE(149358), t236345, uint32_t(2)); }); });
(void)({ const Value t236346 = self; ({ const Value t236347[] = {TX(13734), get(self, NM(1941), SITE(149359)), map_99650, k_99651, n3_99658, (truthy(({ const Value t236358 = get(i_99657, NM(265), SITE(149383)); truthy(t236358) ? t236358 : get(i_99657, NM(482), SITE(149384)); })) ? made(SHAPE(2322), {f16856(get(i_99657, NM(265), SITE(149360))), f16856(get(i_99657, NM(595), SITE(149361))), f16856(({ Value t236349; t236349 = ({ const Value t236350 = get(i_99657, NM(1794), SITE(149362)); if (t236350.none()) goto L236348; get(t236350, NM(153), SITE(149363)); }); L236348: t236349; })), Value((truthy(get(i_99657, NM(1794), SITE(149372))) ? ({ const double t236354 = ({ double t236353 = ({ Value t236351 = get(get(i_99657, NM(1794), SITE(149364)), NM(258), SITE(149365)); (num(t236351) - num(get(get(i_99657, NM(1794), SITE(149366)), NM(257), SITE(149367)))); }); Jmax(t236353, (({ Value t236352 = get(get(i_99657, NM(1794), SITE(149368)), NM(256), SITE(149369)); (num(t236352) - num(get(get(i_99657, NM(1794), SITE(149370)), NM(255), SITE(149371)))); }) / 2.0)); }); truthy(t236354) ? t236354 : 0.0; }) : 0.0)), f16856(get(i_99657, NM(482), SITE(149373))), f16856(get(i_99657, NM(283), SITE(149374))), get(i_99657, NM(3446), SITE(149375)), get(i_99657, NM(114), SITE(149376)), ({ Value t236356; t236356 = ({ const Value t236357 = get(i_99657, NM(1794), SITE(149377)); if (t236357.none()) goto L236355; get(t236357, NM(225), SITE(149378)); }); L236355: t236356; }), get(i_99657, NM(1796), SITE(149379))}) : (truthy(get(i_99657, NM(975), SITE(149382))) ? made(SHAPE(2323), {get(i_99657, NM(975), SITE(149380)), get(i_99657, NM(114), SITE(149381))}) : null))}; invoke(t236346, NM(1135), SITE(149385), t236347, uint32_t(6)); }); });
}
}
return undefined;
}
// car 140278
Value w16875(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_99685 = c[0]; Value spec2_99686 = c[1]; 
Value q2_99687 = ({ const Value t236466 = get(self, NM(1503), SITE(149508)); ({ const Value t236467[] = {key7_99685}; invoke(t236466, NM(197), SITE(149509), t236467, uint32_t(1)); }); });
if (!truthy(q2_99687)) {
{
(void)({ const Value t236468 = get(self, NM(1503), SITE(149510)); ({ const Value t236469[] = {key7_99685, (q2_99687 = made(SHAPE(2327), {null}))}; invoke(t236468, NM(200), SITE(149511), t236469, uint32_t(2)); }); });
Value m3_99688 = ({ Obj* t236470 = object(2); t236470->put(NM(214), key7_99685); copyInto(t236470, spec2_99686); Value{t236470}; });
if (truthy(get(self, NM(164), SITE(149512)))) {
(void)({ const Value t236471 = get(self, NM(164), SITE(149513)); ({ const Value t236472[] = {made(SHAPE(2328), {m3_99688})}; invoke(t236471, NM(2759), SITE(149514), t236472, uint32_t(1)); }); });
} else {
(void)({ const Value t236473 = get(self, NM(265), SITE(149515)); ({ const Value t236474[] = {m3_99688}; invoke(t236473, NM(1099), SITE(149516), t236474, uint32_t(1)); }); });
}
}
}
(void)({ Value t236477 = q2_99687; ({ const Value t236476 = ({ const Value t236475 = global(NM(585), SITE(149517)); invoke(t236475, NM(586), SITE(149518), nullptr, uint32_t(0)); }); set(t236477, NM(745), t236476, SITE(149519)); t236476; }); });
return get(q2_99687, NM(751), SITE(149520));
}
// constructor 140830
Value w16940(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_99996 = c[0]; 
(void)({ const Value t237177 = A3_99996; set(self, NM(1497), t237177, SITE(150122)); t237177; });
(void)({ const Value t237178 = get(A3_99996, NM(339), SITE(150123)); set(self, NM(339), t237178, SITE(150124)); t237178; });
(void)({ const Value t237179 = get(A3_99996, NM(4), SITE(150125)); set(self, NM(4), t237179, SITE(150126)); t237179; });
(void)({ const Value t237180 = TX(2); set(self, NM(214), t237180, SITE(150127)); t237180; });
(void)({ const Value t237181 = null; set(self, NM(1379), t237181, SITE(150128)); t237181; });
(void)({ const Value t237183 = ({ const Value t237182[] = {Value(24000.0)}; construct(global(NM(549), SITE(150129)), t237182, uint32_t(1)); }); set(self, NM(1152), t237183, SITE(150130)); t237183; });
(void)({ const Value t237184 = construct(global(NM(439), SITE(150131)), nullptr, uint32_t(0)); set(self, NM(261), t237184, SITE(150132)); t237184; });
(void)({ const Value t237185 = Value(array()); set(self, NM(75), t237185, SITE(150133)); t237185; });
return self;
}
// function 142437
Value w17043(const Call& c) { (void)c;   const Value was_100696 = c.fn->held_()[0]; const Value i_100694 = c.fn->held_()[1]; const Value v_100695 = c.fn->held_()[2];  Value q2_100699 = c[0]; Value n3_100700 = c[1]; 
return ({ const Value t239175 = global(NM(51), SITE(151818)); ({ const Value t239176[] = {({ const Value t239177 = element(was_100696, n3_100700); truthy(t239177) ? t239177 : Value(object()); }), element(q2_100699, 3.0), made(SHAPE(2353), {Value(({ Value t239179 = ({ Value t239178 = get(i_100694, NM(114), SITE(151819)); add(t239178, element(q2_100699, 1.0)); }); (num(t239179) - num(get(v_100695, NM(78), SITE(151820)))); })), get(v_100695, NM(115), SITE(151821)), add(Value((num(get(v_100695, NM(141), SITE(151822))) * 8.0)), n3_100700), Value(0.0), ({ const Value t239180 = get(element(q2_100699, 3.0), NM(742), SITE(151823)); truthy(t239180) ? t239180 : Value(1.0); })})}; invoke(t239175, NM(470), SITE(151824), t239176, uint32_t(3)); }); });
}
// function 143207
Value w17106(const Call& c) { Globals& G = *now_; (void)c;   const Value here3_101040 = c.fn->held_()[0];  Value q2_101045 = c[0]; Value i_101046 = c[1]; 
return ({ const Value t239901[] = {q2_101045, element(listed({Value(231.0), Value(235.0), Value(238.0)}), i_101046), ({ const Value t239902[] = {({ const Value t239903 = get(here3_101040, NM(1024), SITE(152455)); truthy(t239903) ? t239903 : Value(0.0); }), Value(0.0), Value(0.3)}; call(G.ease_263, undefined, t239902, uint32_t(3)); })}; call(G.mix3_261, undefined, t239901, uint32_t(3)); });
}
// door 145299
Value w17313(const Call& c) { Globals& G = *now_; (void)c;     Value D10_102154 = c[0]; 
(void)({ const Value t243446 = D10_102154; ({ const Value t243447[] = {({ const Value t243448 = D10_102154; ({ const Value t243449[] = {Value(0.0), Value(60.0)}; invoke(t243448, NM(1230), SITE(154958), t243449, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(246), Value(0.8)}), listed({Value(0.55), TX(246), Value(0.5)}), listed({Value(1.0), TX(246), Value(0.08)})})}; invoke(t243446, NM(266), SITE(154959), t243447, uint32_t(2)); }); });
(void)({ const Value t243450 = D10_102154; ({ const Value t243451[] = {TX(13806), Value(0.5), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.9)}; invoke(t243450, NM(204), SITE(154960), t243451, uint32_t(4)); }); });
Value I2_102155 = TX(13957);
(void)({ const Value t243452 = D10_102154; ({ const Value t243453[] = {I2_102155, listed({Value(120.0), Value(22.0), Value(19.0)})}; invoke(t243452, NM(202), SITE(154961), t243453, uint32_t(2)); }); });
(void)({ const Value t243454 = D10_102154; ({ const Value t243455[] = {I2_102155, listed({listed({Value(0.0), TX(246), Value(0.62)}), listed({Value(0.7), TX(246), Value(0.2)}), listed({Value(1.0), TX(246), Value(0.0)})})}; invoke(t243454, NM(266), SITE(154962), t243455, uint32_t(2)); }); });
(void)({ const Value t243456 = D10_102154; ({ const Value t243457[] = {I2_102155, Value(0.5), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.9)}; invoke(t243456, NM(48), SITE(154963), t243457, uint32_t(4)); }); });
(void)({ const Value t243458 = D10_102154; ({ const Value t243459[] = {({ const Value t243460 = D10_102154; ({ const Value t243461[] = {Value(7.0), Value(8.4), Value(19.0), Value(14.0), Value(1.0)}; invoke(t243460, NM(113), SITE(154964), t243461, uint32_t(5)); }); }), TX(246)}; invoke(t243458, NM(202), SITE(154965), t243459, uint32_t(2)); }); });
(void)({ const Value t243462 = D10_102154; ({ const Value t243463[] = {({ const Value t243464 = D10_102154; ({ const Value t243465[] = {Value(7.0), Value(8.4), Value(19.0), Value(14.0), Value(1.0)}; invoke(t243464, NM(113), SITE(154966), t243465, uint32_t(5)); }); }), Value(0.3), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.6)}; invoke(t243462, NM(48), SITE(154967), t243463, uint32_t(4)); }); });
(void)({ const Value t243466 = D10_102154; ({ const Value t243467[] = {({ const Value t243468 = D10_102154; ({ const Value t243469[] = {Value(10.0), Value(9.8), Value(17.6), Value(12.2), Value(0.8)}; invoke(t243468, NM(113), SITE(154968), t243469, uint32_t(5)); }); }), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(1.0), Value(1.0)}; invoke(t243466, NM(202), SITE(154969), t243467, uint32_t(4)); }); });
for (Walk t243470(listed({Value(22.0), Value(24.4)})); t243470.next();) { Value h4_102156 = t243470.now();
(void)({ const Value t243471 = D10_102154; ({ const Value t243472[] = {listed({listed({Value(22.0), h4_102156}), listed({Value(60.0), h4_102156})}), Value(0.45), listed({Value(60.0), Value(8.0), Value(8.0)}), Value(0.8)}; invoke(t243471, NM(204), SITE(154970), t243472, uint32_t(4)); }); });
}
(void)({ const Value t243473[] = {D10_102154, Value(13.0), Value(26.0), Value(0.8), Value((-7.4)), listed({Value(34.0), Value(37.0), Value(40.0)})}; call(G.crank4_4783, undefined, t243473, uint32_t(6)); });
return undefined;
}
// door 145521
Value w17325(const Call& c) { Globals& G = *now_; (void)c;     Value D10_102188 = c[0]; 
(void)({ const Value t243702 = D10_102188; ({ const Value t243703[] = {TX(13994), Value(0.9), TX(378), Value(0.95)}; invoke(t243702, NM(204), SITE(155079), t243703, uint32_t(4)); }); });
(void)({ const Value t243704 = D10_102188; ({ const Value t243705[] = {TX(13995), Value(0.3), TX(246), Value(0.7)}; invoke(t243704, NM(204), SITE(155080), t243705, uint32_t(4)); }); });
(void)({ const Value t243706 = D10_102188; ({ const Value t243707[] = {TX(13996), Value(0.8), TX(378), Value(0.9)}; invoke(t243706, NM(204), SITE(155081), t243707, uint32_t(4)); }); });
(void)({ const Value t243708 = D10_102188; ({ const Value t243709[] = {TX(13997), Value(0.3), TX(246), Value(0.7)}; invoke(t243708, NM(204), SITE(155082), t243709, uint32_t(4)); }); });
(void)({ const Value t243710 = D10_102188; ({ const Value t243711[] = {({ const Value t243712 = D10_102188; ({ const Value t243713[] = {Value(12.0), Value(14.0), Value(2.2)}; invoke(t243712, NM(15), SITE(155083), t243713, uint32_t(3)); }); }), TX(378), Value(1.0), Value(1.0)}; invoke(t243710, NM(202), SITE(155084), t243711, uint32_t(4)); }); });
(void)({ const Value t243714 = D10_102188; ({ const Value t243715[] = {TX(13998), Value(1.4), TX(378), Value(1.0), Value(3.0)}; invoke(t243714, NM(204), SITE(155085), t243715, uint32_t(5)); }); });
(void)({ const Value t243716 = D10_102188; ({ const Value t243717[] = {TX(13999), Value(0.35), TX(267), Value(0.5), Value(3.0)}; invoke(t243716, NM(204), SITE(155086), t243717, uint32_t(5)); }); });
(void)({ const Value t243718[] = {D10_102188, Value(31.0), Value(14.4), Value(6.4), Value(5.0), TX(378)}; call(G.crank5_4786, undefined, t243718, uint32_t(6)); });
(void)({ const Value t243719 = D10_102188; ({ const Value t243720[] = {TX(14000), listed({Value(40.0), Value(42.0), Value(42.0)}), Value(1.0), Value(5.0)}; invoke(t243719, NM(202), SITE(155087), t243720, uint32_t(4)); }); });
(void)({ const Value t243721 = D10_102188; ({ const Value t243722[] = {TX(14001), Value(0.5), listed({Value(116.0), Value(119.0), Value(119.0)}), Value(0.6), Value(5.0)}; invoke(t243721, NM(204), SITE(155088), t243722, uint32_t(5)); }); });
return undefined;
}
// function 146076
Value w17375(const Call& c) { (void)c;   const Value v_102336 = c.fn->held_()[0]; const Value L5_102335 = c.fn->held_()[1];  Value n3_102338 = c[0]; Value i_102339 = c[1]; 
return Value(({ double t244306 = (num(n3_102338) * 0.8); (t244306 + ({ Value t244305 = element(v_102336, i_102339); (num(t244305) * (0.035 + (0.05 * num(({ const Value t244304 = get(L5_102335, NM(224), SITE(155410)); truthy(t244304) ? t244304 : Value(0.0); }))))); })); }));
}
// function 146461
Value w17410(const Call& c) { (void)c;     Value v_102560 = c[0]; 
return Value((num(v_102560) * 0.4));
}
// grab 147090
Value w17459(const Call& c) { Globals& G = *now_; (void)c;     Value o_102767 = c[0]; Value u_102768 = c[1]; Value d_102769 = c[2]; 
double s2_102770 = std::sin((num(({ const Value t245324[] = {Value((num(u_102768) / num(d_102769)))}; call(G.clamp19_4848, undefined, t245324, uint32_t(1)); })) * M_PI));
(void)({ const Value t245325[] = {o_102767, Value(G.STAND2_4867), Value((4.0 * s2_102770)), Value(4.0), TX(2249), TX(2249)}; call(G.pose3_4883, undefined, t245325, uint32_t(6)); });
(void)({ const Value t245327 = ({ const Value t245326[] = {Value(0.03), Value(0.42), Value(s2_102770)}; call(G.mix13_4849, undefined, t245326, uint32_t(3)); }); put(o_102767, Value(11.0), t245327); t245327; });
(void)({ const Value t245329 = ({ const Value t245328[] = {Value((-0.6)), Value(0.1), Value(s2_102770)}; call(G.mix13_4849, undefined, t245328, uint32_t(3)); }); put(o_102767, Value(12.0), t245329); t245329; });
return undefined;
}
// panelled 149074
Value w17578(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_103572 = c[0]; Value ox_103573 = c[1]; Value y_103574 = c[2]; Value k_103575 = c[3]; 
Value q2_103576 = get(self, NM(1028), SITE(158558)); Value up6_103577 = get(q2_103576, NM(614), SITE(158559)); double a2_103578 = ({ double t248026 = ({ Value t248025 = get(self, NM(3675), SITE(158560)); (num(t248025) * (truthy(up6_103577) ? 58.0 : 64.0)); }); (t248026 * G.D6_4844); }); double C1_103579 = std::cos(a2_103578); double S110_103580 = std::sin(a2_103578); Value hx7_103581 = add(ox_103573, Value((num(get(q2_103576, NM(1957), SITE(158561))) * num(k_103575)))); double hy2_103582 = (num(y_103574) - ((truthy(up6_103577) ? (num(get(q2_103576, NM(849), SITE(158562))) - 0.12) : (num(({ Value t248027 = get(q2_103576, NM(749), SITE(158563)); add(t248027, get(q2_103576, NM(849), SITE(158564))); })) / 2.0)) * num(k_103575))); double g_103583 = (1.0 + (0.05 * S110_103580));
Box* m3_103584 = box(undefined);
if (truthy(up6_103577)) {
{
double s2_103590 = (0.82 + (0.18 * C1_103579));
(void)(m3_103584->v = listed({Value((C1_103579 * s2_103590)), Value((S110_103580 * s2_103590)), Value((-S110_103580)), Value(C1_103579), Value(0.0), Value(0.0)}));
}
} else {
(void)(m3_103584->v = listed({Value(C1_103579), Value(0.0), Value(0.0), Value(g_103583), Value(0.0), Value(0.0)}));
}
(void)({ Value t248030 = m3_103584->v; ({ const double t248029 = ({ double t248028 = (num(hx7_103581) - (num(element(m3_103584->v, 0.0)) * num(hx7_103581))); (t248028 - (num(element(m3_103584->v, 2.0)) * hy2_103582)); }); put(t248030, Value(4.0), Value(t248029)); t248029; }); });
(void)({ Value t248033 = m3_103584->v; ({ const double t248032 = ({ double t248031 = (hy2_103582 - (num(element(m3_103584->v, 1.0)) * num(hx7_103581))); (t248031 - (num(element(m3_103584->v, 3.0)) * hy2_103582)); }); put(t248033, Value(5.0), Value(t248032)); t248032; }); });
Value T6_103585 = Value(function(w17579, "T6", 1, {ox_103573, k_103575, y_103574, Value(reinterpret_cast<uint64_t>(m3_103584), 0)}, 2)); Value l_103586 = ({ const Value t248034 = get(q2_103576, NM(204), SITE(158565)); ({ const Value t248035[] = {T6_103585}; invoke(t248034, NM(16), SITE(158566), t248035, uint32_t(1)); }); }); Value r_103587 = ({ const Value t248036 = get(q2_103576, NM(158), SITE(158567)); ({ const Value t248037[] = {T6_103585}; invoke(t248036, NM(16), SITE(158568), t248037, uint32_t(1)); }); });
(void)({ const Value t248038 = x_103572; invoke(t248038, NM(35), SITE(158569), nullptr, uint32_t(0)); });
(void)({ const Value t248039 = TX(91); set(x_103572, NM(177), t248039, SITE(158570)); t248039; });
if (less(get(self, NM(1113), SITE(158571)), Value(0.0), 1)) {
{
double f3_103596 = Jpow(Jmin(1.0, (num(get(self, NM(1113), SITE(158572))) / 0.5)), 2.0); double z_103597 = (1.0 - (0.86 * f3_103596));
(void)({ const Value t248040 = x_103572; ({ const Value t248041[] = {Value((((-0.12) * f3_103596) * num(k_103575))), Value(({ double t248042 = (num(add(y_103574, Value((0.03 * num(k_103575))))) * (1.0 - z_103597)); (t248042 + (((num(get(q2_103576, NM(749), SITE(158573))) * num(k_103575)) * f3_103596) * z_103597)); }))}; invoke(t248040, NM(201), SITE(158574), t248041, uint32_t(2)); }); });
(void)({ const Value t248043 = x_103572; ({ const Value t248044[] = {Value(1.0), Value(z_103597)}; invoke(t248043, NM(176), SITE(158575), t248044, uint32_t(2)); }); });
}
}
if ((!truthy(up6_103577) && (S110_103580 > 0.1))) {
{
Value n3_103598 = ({ const Value t248045 = get(q2_103576, NM(204), SITE(158576)); ({ const Value t248046[] = {Value(function(w17581, "", 1, {q2_103576}, 2))}; invoke(t248045, NM(480), SITE(158577), t248046, uint32_t(1)); }); }); Value e_103599 = (less(n3_103598, Value(0.0), 0) ? lengthOf(l_103586, SITE(158578)) : n3_103598); double w_103600 = ((0.12 * S110_103580) * num(k_103575)); double f3_103601 = ((0.045 * S110_103580) * num(k_103575));
(void)({ const Value t248047 = x_103572; invoke(t248047, NM(180), SITE(158579), nullptr, uint32_t(0)); });
{ double i_103607 = 0.0;
for (; less(Value(i_103607), e_103599, 0); (i_103607 = (i_103607 + 1.0))) {
(void)({ const Value t248049 = x_103572; ({ const Value t248050[] = {element(element(l_103586, i_103607), 0.0), element(element(l_103586, i_103607), 1.0)}; invoke(t248049, NM(186), SITE(158580), t248050, uint32_t(2)); }); });
} }
{ Value i_103608 = e_103599;
for (; truthy(({ const double t248052 = num(i_103608); i_103608 = Value((t248052 - 1.0)); t248052; })); ) {
(void)({ const Value t248053 = x_103572; ({ const Value t248054[] = {Value((num(element(element(l_103586, i_103608), 0.0)) - w_103600)), element(element(l_103586, i_103608), 1.0)}; invoke(t248053, NM(186), SITE(158581), t248054, uint32_t(2)); }); });
} }
(void)({ const Value t248055 = x_103572; invoke(t248055, NM(185), SITE(158582), nullptr, uint32_t(0)); });
(void)({ const Value t248057 = ({ const Value t248056 = get(self, NM(1185), SITE(158583)); truthy(t248056) ? t248056 : G.FILL2_4846; }); set(x_103572, NM(27), t248057, SITE(158584)); t248057; });
(void)({ const Value t248058 = x_103572; invoke(t248058, NM(182), SITE(158585), nullptr, uint32_t(0)); });
(void)({ const Value t248059 = TX(14099); set(x_103572, NM(27), t248059, SITE(158586)); t248059; });
(void)({ const Value t248060 = x_103572; invoke(t248060, NM(182), SITE(158587), nullptr, uint32_t(0)); });
(void)({ const Value t248062 = ({ const Value t248061 = self; invoke(t248061, NM(525), SITE(158588), nullptr, uint32_t(0)); }); set(x_103572, NM(179), t248062, SITE(158589)); t248062; });
(void)({ const double t248063 = 1.0; set(x_103572, NM(183), Value(t248063), SITE(158590)); t248063; });
(void)({ const Value t248064 = x_103572; invoke(t248064, NM(184), SITE(158591), nullptr, uint32_t(0)); });
if (less(e_103599, lengthOf(l_103586, SITE(158592)), 0)) {
{
(void)({ const Value t248065 = x_103572; invoke(t248065, NM(180), SITE(158593), nullptr, uint32_t(0)); });
{ double i_103609 = (num(e_103599) - 1.0);
for (; ({ double t248067 = i_103609; less(Value(t248067), lengthOf(l_103586, SITE(158594)), 0); }); (i_103609 = (i_103609 + 1.0))) {
(void)({ const Value t248068 = x_103572; ({ const Value t248069[] = {element(element(l_103586, i_103609), 0.0), element(element(l_103586, i_103609), 1.0)}; invoke(t248068, NM(186), SITE(158595), t248069, uint32_t(2)); }); });
} }
{ Value i_103610 = lengthOf(l_103586, SITE(158596));
for (; ({ double t248072 = ({ const double t248071 = num(i_103610); i_103610 = Value((t248071 - 1.0)); t248071; }); (t248072 > (num(e_103599) - 1.0)); }); ) {
(void)({ const Value t248073 = x_103572; ({ const Value t248074[] = {Value((num(element(element(l_103586, i_103610), 0.0)) - f3_103601)), element(element(l_103586, i_103610), 1.0)}; invoke(t248073, NM(186), SITE(158597), t248074, uint32_t(2)); }); });
} }
(void)({ const Value t248075 = x_103572; invoke(t248075, NM(185), SITE(158598), nullptr, uint32_t(0)); });
(void)({ const Value t248076 = TX(2756); set(x_103572, NM(27), t248076, SITE(158599)); t248076; });
(void)({ const Value t248077 = x_103572; invoke(t248077, NM(182), SITE(158600), nullptr, uint32_t(0)); });
(void)({ const Value t248078 = x_103572; invoke(t248078, NM(184), SITE(158601), nullptr, uint32_t(0)); });
}
}
Value lh_103602 = ({ const Value t248079[] = {get(q2_103576, NM(749), SITE(158602)), get(q2_103576, NM(849), SITE(158603)), Value(0.58)}; call(G.mix13_4849, undefined, t248079, uint32_t(3)); }); double li_103603 = Jmax(1.0, num(({ const Value t248080 = get(q2_103576, NM(204), SITE(158604)); ({ const Value t248081[] = {Value(function(w17582, "", 1, {lh_103602}, 2))}; invoke(t248080, NM(480), SITE(158605), t248081, uint32_t(1)); }); }))); Value lu_103604 = ({ const Value t248082[] = {Value(({ double t248085 = (num(lh_103602) - num(element(element(get(q2_103576, NM(204), SITE(158606)), (li_103603 - 1.0)), 1.0))); (t248085 / ({ const double t248084 = ({ Value t248083 = element(element(get(q2_103576, NM(204), SITE(158607)), li_103603), 1.0); (num(t248083) - num(element(element(get(q2_103576, NM(204), SITE(158608)), (li_103603 - 1.0)), 1.0))); }); truthy(t248084) ? t248084 : 1.0; })); }))}; call(G.clamp19_4848, undefined, t248082, uint32_t(1)); }); Value s2_103605 = listed({({ const Value t248086[] = {element(element(l_103586, (li_103603 - 1.0)), 0.0), element(element(l_103586, li_103603), 0.0), lu_103604}; call(G.mix13_4849, undefined, t248086, uint32_t(3)); }), ({ const Value t248087[] = {element(element(l_103586, (li_103603 - 1.0)), 1.0), element(element(l_103586, li_103603), 1.0), lu_103604}; call(G.mix13_4849, undefined, t248087, uint32_t(3)); })});
(void)({ const Value t248088 = TX(14100); set(x_103572, NM(27), t248088, SITE(158609)); t248088; });
(void)({ const Value t248089 = x_103572; ({ const Value t248090[] = {Value((num(element(s2_103605, 0.0)) - (w_103600 * 0.68))), Value(({ Value t248091 = element(s2_103605, 1.0); (num(t248091) - (0.045 * num(k_103575))); })), Value((w_103600 * 0.36)), Value((0.09 * num(k_103575)))}; invoke(t248089, NM(46), SITE(158610), t248090, uint32_t(4)); }); });
}
}
(void)({ const Value t248092 = x_103572; invoke(t248092, NM(35), SITE(158611), nullptr, uint32_t(0)); });
(void)f17580(x_103572, l_103586, r_103587);
(void)({ const Value t248093 = x_103572; invoke(t248093, NM(317), SITE(158612), nullptr, uint32_t(0)); });
(void)({ const Value t248094 = x_103572; ({ Arr* t248095 = array(1); spread(t248095, m3_103584->v); const Value t248095r = invoke(t248094, NM(1605), SITE(158613), t248095->a, uint32_t(t248095->n)); keep(t248095); t248095r; }); });
Value o_103589 = ({ Obj* t248096 = object(3); copyInto(t248096, get(self, NM(2042), SITE(158614))); t248096->put(NM(681), Value(false)); t248096->put(NM(689), Value(0.0)); Value{t248096}; });
(void)f675(x_103572, get(self, NM(141), SITE(158615)), ox_103573, y_103574, k_103575, o_103589);
(void)({ const Value t248097 = x_103572; invoke(t248097, NM(40), SITE(158616), nullptr, uint32_t(0)); });
(void)f17580(x_103572, l_103586, r_103587);
(void)({ const Value t248098 = glue({TX(14101), Value((0.2 * S110_103580)), TX(22)}); set(x_103572, NM(27), t248098, SITE(158617)); t248098; });
(void)({ const Value t248099 = x_103572; invoke(t248099, NM(182), SITE(158618), nullptr, uint32_t(0)); });
(void)({ const Value t248101 = ({ const Value t248100 = self; invoke(t248100, NM(525), SITE(158619), nullptr, uint32_t(0)); }); set(x_103572, NM(179), t248101, SITE(158620)); t248101; });
(void)({ const double t248102 = 1.2; set(x_103572, NM(183), Value(t248102), SITE(158621)); t248102; });
(void)({ const Value t248103 = x_103572; invoke(t248103, NM(184), SITE(158622), nullptr, uint32_t(0)); });
(void)({ const Value t248104 = x_103572; invoke(t248104, NM(40), SITE(158623), nullptr, uint32_t(0)); });
return undefined;
}
// long 151293
Value w17747(const Call& c) { Globals& G = *now_; (void)c;     Value i_104712 = c[0]; 
return Value(({ const double t251344 = (num(({ Value t251342; t251342 = ({ const Value t251343 = element(G.BOOK_4952, i_104712); if (t251343.none()) goto L251341; get(t251343, NM(96), SITE(161728)); }); L251341: t251342; })) / 1000.0); truthy(t251344) ? t251344 : 0.0; }));
}
// f3 151596
Value w17807(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const double d_104816 = num(c.fn->held_()[0]); const Value to2_104817 = c.fn->held_()[1]; const Value side8_104796 = c.fn->held_()[2]; const Value at18_104795 = c.fn->held_()[3];   
(void)f17804(side8_104796);
if (truthy(d_104816)) {
{
(void)({ const Value t251626 = get(self, NM(3778), SITE(161997)); ({ const Value t251627[] = {to2_104817}; invoke(t251626, NM(1090), SITE(161998), t251627, uint32_t(1)); }); });
(void)({ const Value t251628 = self; ({ const Value t251629[] = {to2_104817}; invoke(t251628, NM(399), SITE(161999), t251629, uint32_t(1)); }); });
}
} else {
(void)f17803(0.0, MISSING, at18_104795);
}
return undefined;
}
// again 151768
Value w17835(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
return ({ const Value t251962 = self; invoke(t251962, NM(115), SITE(162346), nullptr, uint32_t(0)); });
}
// function 152663
Value w17918(const Call& c) { (void)c;     Value q2_105114 = c[0]; 
return Value(equal(get(q2_105114, NM(3895), SITE(163204)), Value(0.0)));
}
// cue 153079
Value w17960(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_105257 = c[0]; Value pri_105258 = c[1]; Value late3_105259 = c[2]; Value q2_105260 = c[3]; Value t253400 = c[4]; if (t253400.undef()) t253400 = Value(object()); const Value t253401 = t253400; needObject(t253401); Value t253402 = get(t253401, NM(363), SITE(163805)); if (t253402.undef()) t253402 = Value(0.3); Value far8_105261 = t253402; Value t253403 = get(t253401, NM(930), SITE(163806)); if (t253403.undef()) t253403 = null; Value pan3_105262 = t253403; Value t253404 = get(t253401, NM(280), SITE(163807)); if (t253404.undef()) t253404 = Value(0.0); Value dim15_105263 = t253404; Value t253405 = get(t253401, NM(3883), SITE(163808)); if (t253405.undef()) t253405 = Value(false); Value inHush_105264 = t253405; Value t253406 = get(t253401, NM(1915), SITE(163809)); if (t253406.undef()) t253406 = Value(false); Value layer_105265 = t253406; 
Value many4_105266 = element(({ Value t253407 = G.KIND12_5038; element(t253407, get(c2_105257, NM(2291), SITE(163810))); }), 3.0); Value p_105267 = made(SHAPE(2494), {c2_105257, pri_105258, add(get(self, NM(153), SITE(163811)), late3_105259), q2_105260, far8_105261, ({ const Value t253410 = pan3_105262; !t253410.none() ? t253410 : Value(({ double t253409 = ((num(({ const Value t253408 = self; invoke(t253408, NM(1347), SITE(163812), nullptr, uint32_t(0)); })) * 2.0) - 1.0); (t253409 * (truthy(many4_105266) ? 0.35 : 0.85)); })); }), Value((1.0 + ({ double t253412 = ((num(({ const Value t253411 = self; invoke(t253411, NM(1347), SITE(163813), nullptr, uint32_t(0)); })) * 2.0) - 1.0); (t253412 * (truthy(many4_105266) ? 0.03 : 0.05)); }))), Value(({ Value t253417 = ({ Value t253416 = add(element(({ Value t253413 = G.KIND12_5038; element(t253413, get(c2_105257, NM(2291), SITE(163814))); }), 0.0), dim15_105263); add(t253416, Value((truthy(many4_105266) ? ({ double t253414 = ((-7.0) + (7.0 * num(q2_105260))); (t253414 + ((num(get(self, NM(3865), SITE(163815))) - 2.0) * 1.5)); }) : ((-2.0) * num(({ const Value t253415 = self; invoke(t253415, NM(1347), SITE(163816), nullptr, uint32_t(0)); })))))); }); (num(t253417) - (num(far8_105261) * 5.0)); })), inHush_105264, layer_105265, Value((truthy(many4_105266) ? ({ double t253419 = (3.5 + (10.0 * num(q2_105260))); (t253419 + (2.0 * num(({ const Value t253418 = self; invoke(t253418, NM(1347), SITE(163817), nullptr, uint32_t(0)); })))); }) : 99.0))});
(void)({ Value t253426 = get(self, NM(496), SITE(163822)); Value t253427 = get(c2_105257, NM(2291), SITE(163823)); ({ const Value t253425 = ({ Value t253424 = ({ Value t253421 = get(p_105267, NM(54), SITE(163818)); add(t253421, element(({ Value t253420 = G.KIND12_5038; element(t253420, get(c2_105257, NM(2291), SITE(163819))); }), 1.0)); }); add(t253424, Value((truthy(many4_105266) ? 0.0 : ({ double t253423 = (6.0 * num(({ const Value t253422 = self; invoke(t253422, NM(1347), SITE(163820), nullptr, uint32_t(0)); }))); (t253423 / num(add(Value(0.3), get(self, NM(3864), SITE(163821))))); })))); }); put(t253426, t253427, t253425); t253425; }); });
(void)({ const Value t253428 = get(self, NM(483), SITE(163824)); ({ const Value t253429[] = {p_105267}; invoke(t253428, NM(2), SITE(163825), t253429, uint32_t(1)); }); });
(void)({ const Value t253430 = self; ({ const Value t253431[] = {get(c2_105257, NM(50), SITE(163826))}; invoke(t253430, NM(1285), SITE(163827), t253431, uint32_t(1)); }); });
return undefined;
}
// function 153099
Value w17967(const Call& c) { (void)c;   const Value v3_105282 = c.fn->held_()[0];  Value o_105283 = c[0]; 
return Value(equal(element(o_105283, 0.0), v3_105282));
}
// function 153486
Value w18049(const Call& c) { Globals& G = *now_; (void)c;     Value e_105459 = c[0]; 
return Value((({ Value t254316 = ({ const Value t254313[] = {e_105459, TX(2048), TX(2049), TX(7156)}; call(G.at15_5054, undefined, t254313, uint32_t(4)); }); (num(t254316) * num(({ const Value t254314 = e_105459; ({ const Value t254315[] = {Value(0.0), Value(5.0)}; invoke(t254314, NM(405), SITE(164592), t254315, uint32_t(2)); }); }))); }) * 0.8));
}
// function 153488
Value w18051(const Call& c) { Globals& G = *now_; (void)c;     Value e_105461 = c[0]; 
return Value((({ double t254330 = ({ Value t254327 = ({ const Value t254324[] = {e_105461, TX(2049), TX(7156)}; call(G.at15_5054, undefined, t254324, uint32_t(3)); }); (num(t254327) * num(({ Value t254326 = ({ Value t254325 = get(e_105461, NM(732), SITE(164595)); add(t254325, get(e_105461, NM(3949), SITE(164596))); }); add(t254326, Value((0.8 * num(get(e_105461, NM(352), SITE(164597)))))); }))); }); (t254330 * num(({ const Value t254328 = e_105461; ({ const Value t254329[] = {Value(244.0), Value(288.0), Value(7.0)}; invoke(t254328, NM(438), SITE(164598), t254329, uint32_t(3)); }); }))); }) * 1.5));
}
// function 153525
Value w18085(const Call& c) { Globals& G = *now_; (void)c;     Value e_105495 = c[0]; 
return Value(({ Value t254568 = ({ const Value t254566[] = {e_105495, TX(211), TX(2044), TX(14458), TX(8389)}; call(G.at15_5054, undefined, t254566, uint32_t(5)); }); (num(t254568) * num(({ Value t254567 = get(e_105495, NM(352), SITE(164711)); add(t254567, Value((0.3 * num(get(e_105495, NM(732), SITE(164712)))))); }))); }));
}
// function 153751
Value w18245(const Call& c) { (void)c;     Value e_105663 = c[0]; 
return Value((({ double t255552 = ({ Value t255549 = ({ const Value t255545 = e_105663; ({ const Value t255546[] = {TX(61), TX(14439)}; invoke(t255545, NM(54), SITE(165163), t255546, uint32_t(2)); }); }); (num(t255549) * num(({ const Value t255547 = e_105663; ({ const Value t255548[] = {Value(0.0), Value(5.0)}; invoke(t255547, NM(405), SITE(165164), t255548, uint32_t(2)); }); }))); }); (t255552 * num(({ const Value t255550 = e_105663; ({ const Value t255551[] = {Value(122.0), Value(214.0), Value(6.0)}; invoke(t255550, NM(438), SITE(165165), t255551, uint32_t(3)); }); }))); }) * 1.2));
}
// function 153785
Value w18278(const Call& c) { (void)c;     Value e_105696 = c[0]; 
return Value((({ double t255806 = ({ Value t255803 = ({ const Value t255799 = e_105696; ({ const Value t255800[] = {TX(1974)}; invoke(t255799, NM(54), SITE(165298), t255800, uint32_t(1)); }); }); (num(t255803) * num(({ const Value t255801 = e_105696; ({ const Value t255802[] = {Value((-3.0)), Value(2.0)}; invoke(t255801, NM(405), SITE(165299), t255802, uint32_t(2)); }); }))); }); (t255806 * num(add(Value(0.25), ({ const Value t255804 = e_105696; ({ const Value t255805[] = {Value(55.0), Value(210.0)}; invoke(t255804, NM(438), SITE(165300), t255805, uint32_t(2)); }); })))); }) * 1.6));
}
// function 153826
Value w18316(const Call& c) { (void)c;     Value e_105734 = c[0]; 
return Value((({ Value t256034 = ({ const Value t256030 = e_105734; ({ const Value t256031[] = {TX(8632)}; invoke(t256030, NM(54), SITE(165430), t256031, uint32_t(1)); }); }); (num(t256034) * ({ double t256033 = (num(get(e_105734, NM(3949), SITE(165431))) * 1.8); (t256033 + ({ double t256032 = (0.5 * num(get(e_105734, NM(3950), SITE(165432)))); (t256032 * num(get(e_105734, NM(293), SITE(165433)))); })); })); }) * 1.2));
}
// function 153871
Value w18367(const Call& c) { (void)c;     Value e_105785 = c[0]; 
return Value(({ double t256409 = ({ Value t256406 = ({ Value t256404 = ({ Value t256403 = get(e_105785, NM(352), SITE(165635)); add(t256403, get(e_105785, NM(732), SITE(165636))); }); add(t256404, Value((0.2 * num(get(e_105785, NM(293), SITE(165637)))))); }); (num(t256406) * (truthy(({ const Value t256405 = get(e_105785, NM(1404), SITE(165638)); truthy(t256405) ? t256405 : Value(less(get(e_105785, NM(134), SITE(165639)), Value(0.1), 1)); })) ? 1.0 : 0.35)); }); (t256409 * num(({ const Value t256407 = e_105785; ({ const Value t256408[] = {TX(3617), TX(66), TX(218)}; invoke(t256407, NM(54), SITE(165640), t256408, uint32_t(3)); }); }))); }));
}
// home 153984
Value w18393(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value r_105838 = c[0]; 
return ({ const Value t256664 = get(self, NM(117), SITE(165825)); ({ const Value t256665[] = {Value(function(w18394, "", 1, {r_105838, self}, 2))}; invoke(t256664, NM(381), SITE(165826), t256665, uint32_t(1)); }); });
}
// long 154606
Value w18462(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_106128 = c[0]; 
return ({ const Value t257733 = ({ Value t257731; t257731 = ({ const Value t257732 = element(get(self, NM(3863), SITE(166871)), k_106128); if (t257732.none()) goto L257730; get(t257732, NM(78), SITE(166872)); }); L257730: t257731; }); truthy(t257733) ? t257733 : Value(1.0); });
}
// endBed 155405
Value w18549(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_106469 = c[0]; Value s2_106470 = c[1]; 
Value b_106471 = element(get(self, NM(316), SITE(168125)), k_106469);
(void)eraseAt(get(self, NM(316), SITE(168126)), k_106469);
if (!truthy(b_106471)) {
return undefined;
}
(void)({ const bool t259024 = true; set(b_106471, NM(2323), Value(t259024), SITE(168127)); t259024; });
if (truthy(get(b_106471, NM(828), SITE(168128)))) {
{ try {
Value a2_106472 = get(get(self, NM(2164), SITE(168129)), NM(3911), SITE(168130));
(void)({ const Value t259026 = get(get(b_106471, NM(828), SITE(168131)), NM(828), SITE(168132)); ({ const Value t259027[] = {Value(0.0), a2_106472, Value((num(s2_106470) / 3.0))}; invoke(t259026, NM(3913), SITE(168133), t259027, uint32_t(3)); }); });
(void)({ const Value t259028 = get(b_106471, NM(1022), SITE(168134)); ({ const Value t259029[] = {add(a2_106472, Value((num(s2_106470) * 1.6)))}; invoke(t259028, NM(1112), SITE(168135), t259029, uint32_t(1)); }); });
}
 catch (Thrown& t259025) { (void)t259025; 
} }
}
return undefined;
}
// out10 155560
Value w18567(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g2_106568 = c[0]; 
return ({ ({ const Value t259283 = g2_106568; ({ const Value t259284[] = {get(self, NM(2343), SITE(168339))}; invoke(t259283, NM(3921), SITE(168340), t259284, uint32_t(1)); }); }); (g2_106568); });
}
// hush 156263
Value w18703(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t260484 = get(self, NM(203), SITE(169342)); ({ const Value t260485[] = {TX(3206)}; invoke(t260484, NM(2494), SITE(169343), t260485, uint32_t(1)); }); });
(void)({ const double t260486 = 0.0; set(self, NM(1104), Value(t260486), SITE(169344)); t260486; });
(void)({ const Value t260487 = self; invoke(t260487, NM(1931), SITE(169345), nullptr, uint32_t(0)); });
return undefined;
}
// helps 156456
Value w18722(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_107017 = c[0]; Value dt_107018 = c[1]; 
Value m3_107019 = get(self, NM(1424), SITE(169537)); Value sc_107020 = get(self, NM(2161), SITE(169538)); Value A3_107021 = ({ Value t260676 = G.ART_1027; element(t260676, get(self, NM(141), SITE(169539))); }); Value home2_107022 = add(({ Value t260677 = get(A3_107021, NM(752), SITE(169540)); add(t260677, Value((equal(get(sc_107020, NM(57), SITE(169541)), TX(144)) ? 0.7 : 1.62))); }), Value(1.02)); Value near14_107023 = add(get(A3_107021, NM(752), SITE(169542)), Value(0.47)); Value bad_107024 = (less(get(t_107017, NM(1282), SITE(169547)), Value(0.02), 1) ? TX(2903) : (less(get(t_107017, NM(1968), SITE(169546)), Value(0.0), 2) ? TX(1467) : (less(get(t_107017, NM(1975), SITE(169545)), Value(0.0), 2) ? TX(60) : (less(get(t_107017, NM(2205), SITE(169544)), Value(0.0), 1) ? TX(7203) : (less(get(t_107017, NM(2552), SITE(169543)), Value(0.0), 2) ? TX(14085) : TX(2))))));
if ((equal(get(m3_107019, NM(7), SITE(169548)), null) || ({ Value t260678 = get(m3_107019, NM(141), SITE(169549)); !equal(t260678, get(self, NM(141), SITE(169550))); }))) {
{
(void)({ const Value t260679 = home2_107022; set(m3_107019, NM(7), t260679, SITE(169551)); t260679; });
(void)({ const Value t260680 = get(self, NM(141), SITE(169552)); set(m3_107019, NM(141), t260680, SITE(169553)); t260680; });
(void)({ const Value t260681 = Value(array()); set(m3_107019, NM(763), t260681, SITE(169554)); t260681; });
(void)({ const Value t260682 = TX(2); set(m3_107019, NM(58), t260682, SITE(169555)); t260682; });
(void)({ const double t260683 = 0.0; set(m3_107019, NM(1915), Value(t260683), SITE(169556)); t260683; });
}
}
if (truthy(({ const Value t260688 = get(self, NM(2467), SITE(169557)); !truthy(t260688) ? t260688 : Value((({ const Value t260684 = get(self, NM(2467), SITE(169558)); const Value t260686 = get(t260684, NM(153), SITE(169559)); const double t260687 = (num(t260686) - num(dt_107018)); set(t260684, NM(153), Value(t260687), SITE(169560)); t260687; }) <= 0.0)); }))) {
(void)({ const Value t260689 = null; set(self, NM(2467), t260689, SITE(169561)); t260689; });
}
if ((!equal(bad_107024, get(m3_107019, NM(1664), SITE(169562))) && !truthy(({ const Value t260691 = ({ const bool t260690 = equal(get(m3_107019, NM(1664), SITE(169563)), TX(2903)); !t260690 ? Value(t260690) : bad_107024; }); !truthy(t260691) ? t260691 : Value(less(get(sc_107020, NM(2583), SITE(169564)), Value(0.95), 0)); })))) {
{
Value was_107027 = get(m3_107019, NM(1664), SITE(169565));
(void)({ const Value t260692 = bad_107024; set(m3_107019, NM(1664), t260692, SITE(169566)); t260692; });
(void)({ const Value t260693 = Value(array()); set(m3_107019, NM(763), t260693, SITE(169567)); t260693; });
(void)({ const Value t260694 = TX(2); set(m3_107019, NM(58), t260694, SITE(169568)); t260694; });
if (!truthy(bad_107024)) {
{
if ((std::fabs((num(get(m3_107019, NM(7), SITE(169569))) - num(home2_107022))) > 0.05)) {
(void)({ const Value t260695 = listed({made(SHAPE(2576), {home2_107022, Value(2.2)})}); set(m3_107019, NM(763), t260695, SITE(169570)); t260695; });
}
(void)({ const double t260696 = 0.0; set(m3_107019, NM(153), Value(t260696), SITE(169571)); t260696; });
}
} else {
if (!equal(was_107027, TX(2903))) {
{
Value back6_107031 = listed({made(SHAPE(2577), {Value(0.0)}), f18724(home2_107022, MISSING), made(SHAPE(2578), {Value(0.0)})}); Value still12_107032 = made(SHAPE(2579), {Value(1.0), TX(1286)}); Value w_107033 = (equal(get(sc_107020, NM(1976), SITE(169575)), Value(1.0)) ? get(({ const Value t260697 = get(A3_107021, NM(597), SITE(169572)); ({ const Value t260698[] = {Value((-1.0))}; invoke(t260697, NM(54), SITE(169573), t260698, uint32_t(1)); }); }), NM(7), SITE(169574)) : Value(0.0));
(void)({ const Value t260711 = element(made(SHAPE(2580), {({ Arr* t260699 = array(9); t260699->push(f18723(({ const Value t260700[] = {get(G.SAY4_5139, NM(1282), SITE(169576))}; call(G.any_5138, undefined, t260700, uint32_t(1)); }))); t260699->push(f18725(TX(1286), 0.5, undefined)); t260699->push(made(SHAPE(2578), {Value(1.0)})); t260699->push(f18724(near14_107023, 3.0)); t260699->push(made(SHAPE(2581), {Value(6.6), TX(1117), TX(2758)})); t260699->push(f18725(TX(70), 1.2, TX(2758))); t260699->push(f18723(({ const Value t260701[] = {get(G.SAY4_5139, NM(590), SITE(169577))}; call(G.any_5138, undefined, t260701, uint32_t(1)); }))); t260699->push(f18725(TX(70), 2.4, TX(2758))); spread(t260699, back6_107031); Value{t260699}; }), ({ Arr* t260702 = array(8); t260702->push(still12_107032); t260702->push(f18725(TX(1286), 1.0, undefined)); t260702->push(f18724(near14_107023, MISSING)); t260702->push(f18725(TX(1113), 1.6, undefined)); t260702->push(f18723(({ const Value t260703[] = {get(G.SAY4_5139, NM(1968), SITE(169578))}; call(G.any_5138, undefined, t260703, uint32_t(1)); }))); t260702->push(f18725(TX(1346), 2.6, undefined)); t260702->push(f18725(TX(1280), 3.4, TX(4585))); spread(t260702, back6_107031); Value{t260702}; }), ({ Arr* t260704 = array(8); t260704->push(still12_107032); t260704->push(f18725(TX(1286), 0.8, undefined)); t260704->push(f18724(near14_107023, MISSING)); t260704->push(f18725(TX(1472), 2.6, undefined)); t260704->push(f18723(({ const Value t260705[] = {get(G.SAY4_5139, NM(113), SITE(169579))}; call(G.any_5138, undefined, t260705, uint32_t(1)); }))); t260704->push(f18725(TX(1113), 2.6, undefined)); t260704->push(f18725(TX(1280), 3.2, TX(4585))); spread(t260704, back6_107031); Value{t260704}; }), ({ Arr* t260706 = array(12); t260706->push(still12_107032); t260706->push(f18725(TX(1113), 1.4, undefined)); t260706->push(f18723(({ const Value t260707[] = {get(G.SAY4_5139, NM(939), SITE(169580))}; call(G.any_5138, undefined, t260707, uint32_t(1)); }))); t260706->push(f18725(TX(1141), 2.6, undefined)); t260706->push(f18724(near14_107023, MISSING)); t260706->push(made(SHAPE(2577), {Value(1.0)})); t260706->push(made(SHAPE(2582), {add(w_107033, Value(0.5)), Value(1.1), Value(1.0)})); t260706->push(made(SHAPE(2583), {TX(205), Value(5.0), TX(980), Value(1.0)})); t260706->push(made(SHAPE(2584), {Value(({ double t260709 = (num(get(A3_107021, NM(703), SITE(169581))) - 0.1); Jmin(t260709, num(add(({ const Value t260708 = get(sc_107020, NM(3378), SITE(169582)); !t260708.none() ? t260708 : Value((num(get(A3_107021, NM(703), SITE(169583))) - 1.2)); }), Value(0.95)))); })), Value(0.55), Value(1.0), TX(205)})); t260706->push(f18725(TX(1113), 1.4, undefined)); t260706->push(f18724(near14_107023, 1.5)); spread(t260706, back6_107031); Value{t260706}; }), listed({f18725(TX(1113), 1.5, undefined), f18723(({ const Value t260710[] = {get(G.SAY4_5139, NM(376), SITE(169584))}; call(G.any_5138, undefined, t260710, uint32_t(1)); })), f18725(TX(1083), 2.6, undefined)})}), bad_107024); set(m3_107019, NM(763), t260711, SITE(169585)); t260711; });
}
}
}
}
}
Value s2_107025 = element(get(m3_107019, NM(763), SITE(169586)), 0.0);
(void)({ const double t260712 = 0.0; set(m3_107019, NM(111), Value(t260712), SITE(169587)); t260712; });
if (!truthy(s2_107025)) {
{
if (truthy(({ const Value t260713 = get(m3_107019, NM(1664), SITE(169588)); !truthy(t260713) ? t260713 : Value(less(get(m3_107019, NM(153), SITE(169589)), Value(0.0), 2)); }))) {
{
(void)({ const Value t260715 = ({ const Value t260714[] = {listed({TX(1300), TX(102), TX(1113), TX(975), TX(102)})}; call(G.any_5138, undefined, t260714, uint32_t(1)); }); set(m3_107019, NM(144), t260715, SITE(169590)); t260715; });
(void)({ const double t260716 = (5.0 + (chance() * 6.0)); set(m3_107019, NM(153), Value(t260716), SITE(169591)); t260716; });
}
}
return undefined;
}
}
if (({ Value t260717 = get(s2_107025, NM(153), SITE(169592)); equal(t260717, ({ 0.0; undefined; })); })) {
(void)({ const double t260718 = 0.0; set(s2_107025, NM(153), Value(t260718), SITE(169593)); t260718; });
}
(void)({ const Value t260719 = s2_107025; const Value t260721 = get(t260719, NM(153), SITE(169594)); const Value t260722 = add(t260721, dt_107018); set(t260719, NM(153), t260722, SITE(169595)); t260722; });
bool done2_107026 = true;
if (({ Value t260723 = get(s2_107025, NM(58), SITE(169596)); !equal(t260723, ({ 0.0; undefined; })); })) {
(void)({ const Value t260724 = get(s2_107025, NM(58), SITE(169597)); set(m3_107019, NM(58), t260724, SITE(169598)); t260724; });
}
if (truthy(get(s2_107025, NM(562), SITE(169599)))) {
{
(void)({ const Value t260725 = get(s2_107025, NM(144), SITE(169600)); set(m3_107019, NM(144), t260725, SITE(169601)); t260725; });
(void)(done2_107026 = less(get(self, NM(1072), SITE(169602)), Value(0.4), 0));
}
} else {
if (({ Value t260726 = get(s2_107025, NM(1915), SITE(169603)); !equal(t260726, ({ 0.0; undefined; })); })) {
(void)({ const Value t260727 = get(s2_107025, NM(1915), SITE(169604)); set(m3_107019, NM(1915), t260727, SITE(169605)); t260727; });
} else {
if (truthy(get(s2_107025, NM(1135), SITE(169606)))) {
(void)({ const Value t260728 = made(SHAPE(2585), {get(s2_107025, NM(1135), SITE(169607)), Value(3.4)}); set(self, NM(2467), t260728, SITE(169608)); t260728; });
} else {
if (({ Value t260729 = get(s2_107025, NM(2395), SITE(169609)); !equal(t260729, ({ 0.0; undefined; })); })) {
{
(void)({ const Value t260730 = (truthy(get(s2_107025, NM(2395), SITE(169610))) ? TX(2758) : TX(2)); set(m3_107019, NM(58), t260730, SITE(169611)); t260730; });
if (({ Value t260731 = get(self, NM(2026), SITE(169612)); !equal(t260731, Value(!!truthy(get(s2_107025, NM(2395), SITE(169613))))); })) {
{
(void)({ const bool t260732 = !!truthy(get(s2_107025, NM(2395), SITE(169614))); set(self, NM(2026), Value(t260732), SITE(169615)); t260732; });
(void)({ const bool t260733 = true; set(get(self, NM(78), SITE(169616)), NM(2536), Value(t260733), SITE(169617)); t260733; });
}
}
}
} else {
if (({ Value t260734 = get(s2_107025, NM(543), SITE(169618)); !equal(t260734, ({ 0.0; undefined; })); })) {
{
double d_107040 = ({ Value t260735 = get(s2_107025, NM(543), SITE(169619)); (num(t260735) - num(get(m3_107019, NM(7), SITE(169620)))); }); double e_107041 = (num(get(s2_107025, NM(188), SITE(169621))) * num(dt_107018));
(void)(done2_107026 = (std::fabs(d_107040) <= e_107041));
(void)({ const Value t260736 = (done2_107026 ? get(s2_107025, NM(543), SITE(169622)) : add(get(m3_107019, NM(7), SITE(169623)), Value((Jsign(d_107040) * e_107041)))); set(m3_107019, NM(7), t260736, SITE(169624)); t260736; });
(void)({ const Value t260738 = ({ const double t260737 = Jsign(d_107040); truthy(t260737) ? Value(t260737) : get(m3_107019, NM(145), SITE(169625)); }); set(m3_107019, NM(145), t260738, SITE(169626)); t260738; });
(void)({ const double t260739 = (truthy(get(s2_107025, NM(144), SITE(169627))) ? 0.0 : 1.0); set(m3_107019, NM(111), Value(t260739), SITE(169628)); t260739; });
(void)({ const Value t260741 = add(({ const Value t260740 = get(m3_107019, NM(441), SITE(169629)); truthy(t260740) ? t260740 : Value(0.0); }), Value((e_107041 / 0.42))); set(m3_107019, NM(441), t260741, SITE(169630)); t260741; });
if (truthy(get(s2_107025, NM(144), SITE(169631)))) {
(void)({ const Value t260742 = get(s2_107025, NM(144), SITE(169632)); set(m3_107019, NM(144), t260742, SITE(169633)); t260742; });
}
if (truthy(get(s2_107025, NM(883), SITE(169634)))) {
{
(void)({ const Value t260743 = TX(980); set(m3_107019, NM(58), t260743, SITE(169635)); t260743; });
(void)({ const Value t260744 = self; ({ const Value t260745[] = {m3_107019}; invoke(t260744, NM(4047), SITE(169636), t260745, uint32_t(1)); }); });
}
}
}
} else {
{
(void)({ const Value t260746 = get(s2_107025, NM(144), SITE(169637)); set(m3_107019, NM(144), t260746, SITE(169638)); t260746; });
(void)(done2_107026 = ({ Value t260748 = get(s2_107025, NM(153), SITE(169639)); less(t260748, ({ const Value t260747 = get(s2_107025, NM(78), SITE(169640)); !t260747.none() ? t260747 : get(s2_107025, NM(1790), SITE(169641)); }), 3); }));
if (truthy(get(s2_107025, NM(883), SITE(169642)))) {
(void)({ const Value t260749 = self; ({ const Value t260750[] = {m3_107019}; invoke(t260749, NM(4047), SITE(169643), t260750, uint32_t(1)); }); });
}
if (truthy(get(s2_107025, NM(1790), SITE(169644)))) {
{
(void)({ const Value t260752 = ({ const Value t260751 = get(sc_107020, NM(888), SITE(169645)); truthy(t260751) ? t260751 : Value(object()); }); set(sc_107020, NM(888), t260752, SITE(169646)); t260752; });
(void)({ const Value t260753 = sc_107020; ({ const Value t260754[] = {made(SHAPE(2586), {add(get(m3_107019, NM(7), SITE(169647)), Value(0.1)), Value(M_PI), get(s2_107025, NM(153), SITE(169648))}), dt_107018}; invoke(t260753, NM(3719), SITE(169649), t260754, uint32_t(2)); }); });
}
}
}
}
}
}
}
}
if ((!truthy(get(s2_107025, NM(543), SITE(169650))) && !equal(get(s2_107025, NM(543), SITE(169651)), Value(0.0)))) {
(void)({ const double t260758 = (truthy(({ const Value t260757 = get(m3_107019, NM(1915), SITE(169655)); !truthy(t260757) ? t260757 : get(s2_107025, NM(883), SITE(169656)); })) ? (-1.0) : (truthy(({ const bool t260756 = ({ Value t260755 = get(m3_107019, NM(7), SITE(169652)); less(t260755, get(A3_107021, NM(752), SITE(169653)), 1); }); t260756 ? Value(t260756) : get(m3_107019, NM(1915), SITE(169654)); })) ? (-1.0) : 1.0)); set(m3_107019, NM(145), Value(t260758), SITE(169657)); t260758; });
}
if (done2_107026) {
{
(void)({ const Value t260759 = get(m3_107019, NM(763), SITE(169658)); invoke(t260759, NM(272), SITE(169659), nullptr, uint32_t(0)); });
if (!truthy(lengthOf(get(m3_107019, NM(763), SITE(169660)), SITE(169661)))) {
{
(void)({ const double t260760 = 0.0; set(m3_107019, NM(153), Value(t260760), SITE(169662)); t260760; });
(void)({ const Value t260761 = TX(2); set(m3_107019, NM(58), t260761, SITE(169663)); t260761; });
}
}
}
}
return undefined;
}
// dim14 157503
Value w18785(const Call& c) { (void)c;     Value c2_107468 = c[0]; Value f3_107469 = c[1]; 
return listed({Value((num(element(c2_107468, 0.0)) * num(f3_107469))), Value((num(element(c2_107468, 1.0)) * num(f3_107469))), Value((num(element(c2_107468, 2.0)) * num(f3_107469)))});
}
// step 157534
Value w18788(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_107482 = c[0]; Value t262092 = c[1]; if (t262092.undef()) t262092 = Value(object()); const Value t262093 = t262092; needObject(t262093); Value t262094 = get(t262093, NM(1230), SITE(170694)); if (t262094.undef()) t262094 = Value(true); Value strip6_107483 = t262094; Value t262095 = get(t262093, NM(440), SITE(170695)); if (t262095.undef()) t262095 = Value(false); Value race_107484 = t262095; Value t262096 = get(t262093, NM(2494), SITE(170696)); if (t262096.undef()) t262096 = null; Value send2_107485 = t262096; Value t262097 = get(t262093, NM(1864), SITE(170697)); if (t262097.undef()) t262097 = Value(0.0); Value pos_107486 = t262097; Value t262098 = get(t262093, NM(188), SITE(170698)); if (t262098.undef()) t262098 = Value(0.0); Value v_107487 = t262098; 
(void)({ const Value t262099 = strip6_107483; set(self, NM(1230), t262099, SITE(170699)); t262099; });
(void)({ const Value t262100 = pos_107486; set(self, NM(54), t262100, SITE(170700)); t262100; });
(void)({ const Value t262101 = v_107487; set(self, NM(1072), t262101, SITE(170701)); t262101; });
Value T6_107488 = get(self, NM(3771), SITE(170702));
(void)({ const Value t262102 = T6_107488; invoke(t262102, NM(399), SITE(170703), nullptr, uint32_t(0)); });
Value w_107489 = get(T6_107488, NM(150), SITE(170704));
(void)({ const Value t262103 = self; const Value t262105 = get(t262103, NM(154), SITE(170705)); const Value t262106 = add(t262105, dt_107482); set(t262103, NM(154), t262106, SITE(170706)); t262106; });
(void)({ const Value t262107 = dt_107482; set(self, NM(1271), t262107, SITE(170707)); t262107; });
Value rate_107490 = ({ Value t262108 = get(get(T6_107488, NM(200), SITE(170708)), NM(521), SITE(170709)); f1909(w_107489, t262108, get(T6_107488, NM(133), SITE(170710))); });
(void)({ const Value t262110 = ({ const Value t262109[] = {get(T6_107488, NM(133), SITE(170711)), rate_107490, dt_107482}; call(G.clock2_823, undefined, t262109, uint32_t(3)); }); set(T6_107488, NM(133), t262110, SITE(170712)); t262110; });
if ((!equal(get(self, NM(150), SITE(170713)), w_107489) || (std::fabs(({ Value t262111 = get(self, NM(131), SITE(170714)); (num(t262111) - num(get(T6_107488, NM(1864), SITE(170715)))); })) > 500.0))) {
{
(void)({ const Value t262112 = w_107489; set(self, NM(150), t262112, SITE(170716)); t262112; });
(void)({ const Value t262113 = get(T6_107488, NM(1864), SITE(170717)); set(self, NM(131), t262113, SITE(170718)); t262113; });
(void)({ const Value t262116 = ({ const Value t262114 = self; ({ const Value t262115[] = {w_107489, get(T6_107488, NM(1864), SITE(170719))}; invoke(t262114, NM(3114), SITE(170720), t262115, uint32_t(2)); }); }); set(self, NM(78), t262116, SITE(170721)); t262116; });
(void)({ const Value t262119 = ({ const Value t262117 = self; ({ const Value t262118[] = {w_107489}; invoke(t262117, NM(399), SITE(170722), t262118, uint32_t(1)); }); }); set(self, NM(582), t262119, SITE(170723)); t262119; });
(void)({ const Value t262121 = ({ const Value t262120[] = {get(self, NM(582), SITE(170724))}; construct(G.View_1878, t262120, uint32_t(1)); }); set(self, NM(348), t262121, SITE(170725)); t262121; });
(void)({ const Value t262124 = ({ const Value t262122[] = {({ const Value t262123[] = {w_107489}; call(G.siteOf_2130, undefined, t262123, uint32_t(1)); }), Value(Jround(num(get(self, NM(78), SITE(170726)))))}; construct(G.Cast_4050, t262122, uint32_t(2)); }); set(self, NM(595), t262124, SITE(170727)); t262124; });
}
}
Value o_107491 = ({ const Value t262125 = get(T6_107488, NM(2425), SITE(170728)); ({ const Value t262126[] = {dt_107482, made(SHAPE(2593), {get(self, NM(78), SITE(170729)), Value(0.0), get(T6_107488, NM(133), SITE(170730)), rate_107490})}; invoke(t262125, NM(441), SITE(170731), t262126, uint32_t(2)); }); });
(void)({ const Value t262131 = ({ const bool t262130 = !truthy(get(self, NM(2319), SITE(170732))); !t262130 ? Value(t262130) : ({ const bool t262129 = !!truthy(race_107484); t262129 ? Value(t262129) : ({ const Value t262127 = G.FAIR_5146; ({ const Value t262128[] = {get(get(T6_107488, NM(2425), SITE(170733)), NM(3102), SITE(170734))}; invoke(t262127, NM(306), SITE(170735), t262128, uint32_t(1)); }); }); }); }); set(self, NM(1223), t262131, SITE(170736)); t262131; });
Value h4_107492 = ({ const Value t262133 = ({ Obj* t262132 = object(4); copyInto(t262132, o_107491); t262132->put(NM(42), Value(0.0)); t262132->put(NM(434), Value(0.0)); t262132->put(NM(491), null); Value{t262132}; }); set(self, NM(151), t262133, SITE(170737)); t262133; });
if (truthy(get(self, NM(1223), SITE(170738)))) {
{
(void)({ const double t262148 = ({ const double t262147 = ({ const double t262146 = ({ const double t262145 = ({ const double t262144 = ({ const double t262143 = ({ const double t262142 = ({ const double t262141 = ({ const double t262140 = ({ const double t262139 = ({ const double t262138 = ({ const double t262137 = ({ const double t262136 = ({ const double t262135 = ({ const double t262134 = 0.0; set(h4_107492, NM(488), Value(t262134), SITE(170739)); t262134; }); set(h4_107492, NM(857), Value(t262135), SITE(170740)); t262135; }); set(h4_107492, NM(3099), Value(t262136), SITE(170741)); t262136; }); set(h4_107492, NM(1349), Value(t262137), SITE(170742)); t262137; }); set(h4_107492, NM(282), Value(t262138), SITE(170743)); t262138; }); set(h4_107492, NM(1438), Value(t262139), SITE(170744)); t262139; }); set(h4_107492, NM(548), Value(t262140), SITE(170745)); t262140; }); set(h4_107492, NM(529), Value(t262141), SITE(170746)); t262141; }); set(h4_107492, NM(1985), Value(t262142), SITE(170747)); t262142; }); set(h4_107492, NM(1242), Value(t262143), SITE(170748)); t262143; }); set(h4_107492, NM(1457), Value(t262144), SITE(170749)); t262144; }); set(h4_107492, NM(1226), Value(t262145), SITE(170750)); t262145; }); set(h4_107492, NM(210), Value(t262146), SITE(170751)); t262146; }); set(h4_107492, NM(1332), Value(t262147), SITE(170752)); t262147; }); set(h4_107492, NM(134), Value(t262148), SITE(170753)); t262148; });
(void)({ const double t262149 = Jmin(num(get(h4_107492, NM(1209), SITE(170754))), 0.25); set(h4_107492, NM(1209), Value(t262149), SITE(170755)); t262149; });
(void)({ const double t262151 = Jmin(num(({ const Value t262150 = get(h4_107492, NM(1241), SITE(170756)); truthy(t262150) ? t262150 : Value(0.0); })), 0.25); set(h4_107492, NM(1241), Value(t262151), SITE(170757)); t262151; });
(void)({ const Value t262153 = ({ const Value t262152[] = {get(h4_107492, NM(302), SITE(170758)), Value((-4.0)), Value(4.0)}; call(G.clamp4_260, undefined, t262152, uint32_t(3)); }); set(h4_107492, NM(302), t262153, SITE(170759)); t262153; });
(void)({ const double t262154 = 0.0; set(h4_107492, NM(115), Value(t262154), SITE(170760)); t262154; });
(void)({ const double t262155 = Jmin(num(get(h4_107492, NM(345), SITE(170761))), 4.0); set(h4_107492, NM(345), Value(t262155), SITE(170762)); t262155; });
(void)({ const double t262156 = 0.0; set(h4_107492, NM(1333), Value(t262156), SITE(170763)); t262156; });
(void)({ const double t262157 = Jmax(num(get(h4_107492, NM(205), SITE(170764))), 2500.0); set(h4_107492, NM(205), Value(t262157), SITE(170765)); t262157; });
}
}
if (truthy(get(self, NM(2319), SITE(170766)))) {
{
(void)({ const double t262158 = Jmin(Jmax(num(get(h4_107492, NM(134), SITE(170767))), 0.16), 0.3); set(h4_107492, NM(134), Value(t262158), SITE(170768)); t262158; });
(void)({ const double t262171 = ({ const double t262170 = ({ const double t262169 = ({ const double t262168 = ({ const double t262167 = ({ const double t262166 = ({ const double t262165 = ({ const double t262164 = ({ const double t262163 = ({ const double t262162 = ({ const double t262161 = ({ const double t262160 = ({ const double t262159 = 0.0; set(h4_107492, NM(1438), Value(t262159), SITE(170769)); t262159; }); set(h4_107492, NM(1333), Value(t262160), SITE(170770)); t262160; }); set(h4_107492, NM(115), Value(t262161), SITE(170771)); t262161; }); set(h4_107492, NM(488), Value(t262162), SITE(170772)); t262162; }); set(h4_107492, NM(3099), Value(t262163), SITE(170773)); t262163; }); set(h4_107492, NM(1349), Value(t262164), SITE(170774)); t262164; }); set(h4_107492, NM(282), Value(t262165), SITE(170775)); t262165; }); set(h4_107492, NM(1242), Value(t262166), SITE(170776)); t262166; }); set(h4_107492, NM(1457), Value(t262167), SITE(170777)); t262167; }); set(h4_107492, NM(1226), Value(t262168), SITE(170778)); t262168; }); set(h4_107492, NM(210), Value(t262169), SITE(170779)); t262169; }); set(h4_107492, NM(1332), Value(t262170), SITE(170780)); t262170; }); set(h4_107492, NM(1064), Value(t262171), SITE(170781)); t262171; });
(void)({ const double t262173 = ({ const double t262172 = G.FILM_4993; set(h4_107492, NM(548), Value(t262172), SITE(170782)); t262172; }); set(h4_107492, NM(1985), Value(t262173), SITE(170783)); t262173; });
(void)({ const double t262174 = 0.85; set(h4_107492, NM(529), Value(t262174), SITE(170784)); t262174; });
(void)({ const Value t262176 = ({ const Value t262175[] = {get(h4_107492, NM(302), SITE(170785)), Value((-4.0)), Value(4.0)}; call(G.clamp4_260, undefined, t262175, uint32_t(3)); }); set(h4_107492, NM(302), t262176, SITE(170786)); t262176; });
(void)({ const double t262177 = Jmin(num(get(h4_107492, NM(345), SITE(170787))), 4.0); set(h4_107492, NM(345), Value(t262177), SITE(170788)); t262177; });
(void)({ const double t262178 = Jmax(num(get(h4_107492, NM(205), SITE(170789))), 2500.0); set(h4_107492, NM(205), Value(t262178), SITE(170790)); t262178; });
}
}
if (truthy(({ const Value t262179 = strip6_107483; !truthy(t262179) ? t262179 : get(self, NM(4054), SITE(170791)); }))) {
{
(void)({ const bool t262180 = true; set(self, NM(1223), Value(t262180), SITE(170792)); t262180; });
for (Walk t262181(listed({TX(7324), TX(14622), TX(7325), TX(1855), TX(1907), TX(14623), TX(14624), TX(1180), TX(14625), TX(4889), TX(2726), TX(2280), TX(14626), TX(1715), TX(1726), TX(216), TX(1702), TX(14627), TX(3208), TX(255), TX(14628), TX(14629), TX(14630), TX(14631), TX(1572), TX(1853), TX(39)})); t262181.next();) { Value k_107494 = t262181.now();
if (truthy(element(h4_107492, k_107494))) {
(void)({ const double t262182 = 0.0; put(h4_107492, k_107494, Value(t262182)); t262182; });
}
}
(void)({ const double t262183 = 17.0; set(h4_107492, NM(135), Value(t262183), SITE(170793)); t262183; });
(void)({ const double t262184 = 900.0; set(h4_107492, NM(205), Value(t262184), SITE(170794)); t262184; });
(void)({ const double t262185 = 0.1; set(h4_107492, NM(393), Value(t262185), SITE(170795)); t262185; });
(void)({ const double t262186 = 1.0; set(h4_107492, NM(207), Value(t262186), SITE(170796)); t262186; });
(void)({ const double t262187 = 1.0; set(h4_107492, NM(279), Value(t262187), SITE(170797)); t262187; });
}
}
double aim2_107493 = ({ Value t262198 = ({ const Value t262188[] = {Value(({ double t262195 = ({ double t262193 = ({ double t262192 = ({ double t262191 = (1.0 - (0.75 * num(({ const Value t262189[] = {get(h4_107492, NM(134), SITE(170798)), Value(0.05), Value(0.8)}; call(G.ease_263, undefined, t262189, uint32_t(3)); })))); (t262191 - (0.5 * num(({ const Value t262190[] = {get(h4_107492, NM(1242), SITE(170799)), Value(0.1), Value(0.8)}; call(G.ease_263, undefined, t262190, uint32_t(3)); })))); }); (t262192 - (0.4 * num(get(h4_107492, NM(1332), SITE(170800))))); }); (t262193 - (0.5 * num(get(h4_107492, NM(210), SITE(170801))))); }); (t262195 - (0.35 * num(({ const Value t262194[] = {Value((-num(get(h4_107492, NM(135), SITE(170802))))), Value(0.0), Value(10.0)}; call(G.ease_263, undefined, t262194, uint32_t(3)); })))); }))}; call(G.clamp4_260, undefined, t262188, uint32_t(1)); }); (num(t262198) * num(({ const Value t262196[] = {Value(1.0), Value(0.8), ({ const Value t262197[] = {get(h4_107492, NM(1209), SITE(170803)), Value(0.3), Value(0.9)}; call(G.ease_263, undefined, t262197, uint32_t(3)); })}; call(G.mix3_261, undefined, t262196, uint32_t(3)); }))); });
(void)({ const Value t262199 = self; const Value t262201 = get(t262199, NM(3041), SITE(170804)); const Value t262202 = add(t262201, Value(({ double t262203 = (Jmax(0.05, aim2_107493) - num(get(self, NM(3041), SITE(170805)))); (t262203 * (1.0 - std::exp(((-num(dt_107482)) / 20.0)))); }))); set(t262199, NM(3041), t262202, SITE(170806)); t262202; });
if (truthy(({ const Value t262208 = send2_107485; !truthy(t262208) ? t262208 : Value((Jmod(({ const Value t262204 = self; const double t262206 = num(get(t262204, NM(146), SITE(170807))); const double t262207 = (t262206 + 1.0); set(t262204, NM(146), Value(t262207), SITE(170808)); t262206; }), 10.0) == 0.0)); }))) {
(void)({ const Value t262209 = self; ({ const Value t262210[] = {send2_107485, strip6_107483}; invoke(t262209, NM(2306), SITE(170809), t262210, uint32_t(2)); }); });
}
return h4_107492;
}
// function 157636
Value w18799(const Call& c) { (void)c;     Value __107507 = c[0]; Value a2_107508 = c[1]; Value b_107509 = c[2]; Value c2_107510 = c[3]; 
return add(TX(1692), ({ const Value t262284 = ({ const Value t262282 = listed({a2_107508, b_107509, c2_107510}); ({ const Value t262283[] = {Value(function(w18800, "", 1, {}, 2))}; invoke(t262282, NM(16), SITE(170870), t262283, uint32_t(1)); }); }); ({ const Value t262285[] = {TX(2)}; invoke(t262284, NM(17), SITE(170871), t262285, uint32_t(1)); }); }));
}
// tone3 157994
Value f18857(Value q2_107830, double e_107831, Value k_107832, Value t_107833, Value I2_107808, Value hz_107802, Value L5_107790, Value lit8_107793, double warm16_107805, Value cover3_107803, Value snow2_107796, Value here3_107791) { Globals& G = *now_; 
Value id_107834 = add(Value(({ double t263087 = ((({ double t263086 = ({ double t263085 = double(int32_t(u32(num(element(q2_107830, 0.0))) << (u32(16.0) & 31))); double(i32(t263085) | i32(double(int32_t(u32(num(element(q2_107830, 1.0))) << (u32(8.0) & 31))))); }); double(i32(t263086) | i32(num(element(q2_107830, 2.0)))); }) * 32.0) + (e_107831 * 4.0)); (t263087 + (equal(k_107832, Value(2.0)) ? 2.0 : 0.0)); })), t_107833);
Value v_107835 = ({ const Value t263088 = I2_107808; ({ const Value t263089[] = {id_107834}; invoke(t263088, NM(197), SITE(171565), t263089, uint32_t(1)); }); });
if (({ Value t263090 = v_107835; equal(t263090, ({ 0.0; undefined; })); })) {
{
Value far9_107836 = f18855(element(listed({Value(0.0), Value(3.0), Value(7.0), Value(13.0), Value(22.0), Value(40.0), Value(60.0)}), e_107831), here3_107791); Value own9_107837 = (equal(k_107832, Value(2.0)) ? ({ const Value t263091[] = {({ const Value t263092 = L5_107790; ({ const Value t263093[] = {((less(element(q2_107830, 0.0), Value(200.0), 1) && less(element(q2_107830, 2.0), Value(200.0), 0)) ? listed({Value(104.0), Value(98.0), Value(84.0)}) : ({ const Value t263094[] = {q2_107830, Value(0.8)}; call(G.dim14_5152, undefined, t263094, uint32_t(2)); }))}; invoke(t263092, NM(297), SITE(171566), t263093, uint32_t(1)); }); }), q2_107830, lit8_107793}; call(G.mixc2_2024, undefined, t263091, uint32_t(3)); }) : ({ const Value t263095[] = {({ const Value t263096 = L5_107790; ({ const Value t263097[] = {q2_107830}; invoke(t263096, NM(297), SITE(171567), t263097, uint32_t(1)); }); }), q2_107830, Value((warm16_107805 * num(lit8_107793)))}; call(G.mixc2_2024, undefined, t263095, uint32_t(3)); }));
(void)({ const Value t263098 = I2_107808; ({ const Value t263099[] = {id_107834, (v_107835 = ({ const Value t263100[] = {({ const Value t263101[] = {(truthy(({ const Value t263103 = t_107833; !truthy(t263103) ? t263103 : Value(less(cover3_107803, Value(0.02), 1)); })) ? ({ const Value t263102[] = {own9_107837, snow2_107796, Value((0.88 * num(cover3_107803)))}; call(G.mixc2_2024, undefined, t263102, uint32_t(3)); }) : own9_107837), get(L5_107790, NM(303), SITE(171568)), Value((num(far9_107836) * (equal(k_107832, Value(2.0)) ? 0.5 : 1.0)))}; call(G.mixc2_2024, undefined, t263101, uint32_t(3)); })}; call(G.css2_2023, undefined, t263100, uint32_t(1)); }))}; invoke(t263098, NM(200), SITE(171569), t263099, uint32_t(2)); }); });
}
}
return v_107835;
}
// pools 158342
Value w18901(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ys_108112 = c[0]; Value k_108113 = c[1]; 
(void)({ const Value t263530 = element(element(ys_108112, 0.0), 0.0); set(self, NM(363), t263530, SITE(171923)); t263530; });
(void)({ const Value t263531 = element(element(ys_108112, 1.0), 0.0); set(self, NM(218), t263531, SITE(171924)); t263531; });
const Value t263532 = get(self, NM(1157), SITE(171925)); needObject(t263532); Value c2_108114 = get(t263532, NM(160), SITE(171926)); Value lit8_108115 = get(t263532, NM(225), SITE(171927));
if (less(lit8_108115, Value(0.04), 0)) {
return undefined;
}
Value shut3_108116 = ({ Value t263534; t263534 = ({ const Value t263535 = get(get(self, NM(1157), SITE(171928)), NM(1856), SITE(171929)); if (t263535.none()) goto L263533; get(t263535, NM(279), SITE(171930)); }); L263533: t263534; });
if (truthy(shut3_108116)) {
{
for (Walk t263536(({ const Value t263538 = get(self, NM(1433), SITE(171931)); truthy(t263538) ? t263538 : Value(array()); })); t263536.next();) { const Value t263537 = listOf(t263536.now()); Value x_108117 = element(t263537, 0.0); Value e_108118 = element(t263537, 2.0);
if (truthy(({ Value t263540; t263540 = ({ const Value t263541 = get(e_108118, NM(1720), SITE(171932)); if (t263541.none()) goto L263539; get(t263541, NM(296), SITE(171933)); }); L263539: t263540; }))) {
for (Walk t263542(ys_108112); t263542.next();) { const Value t263543 = listOf(t263542.now()); Value y_108119 = element(t263543, 0.0); Value r_108120 = element(t263543, 1.0);
{
(void)({ double t263544 = ((num(r_108120) * 0.9) * num(k_108113)); double t263545 = (0.9 * num(k_108113)); f1914(c2_108114, x_108117, y_108119, Value(t263544), Value(t263545), listed({Value(226.0), Value(238.0), Value(230.0)}), Value(0.2)); });
(void)({ Value t263546 = add(y_108119, Value((0.32 * num(k_108113)))); double t263547 = (1.5 * num(k_108113)); double t263548 = (0.13 * num(k_108113)); f1914(c2_108114, x_108117, t263546, Value(t263547), Value(t263548), listed({Value(240.0), Value(250.0), Value(242.0)}), Value(0.5)); });
}
}
}
}
return undefined;
}
}
for (Walk t263549(({ const Value t263551 = get(self, NM(1433), SITE(171934)); truthy(t263551) ? t263551 : Value(array()); })); t263549.next();) { const Value t263550 = listOf(t263549.now()); Value x_108121 = element(t263550, 0.0);
for (Walk t263552(ys_108112); t263552.next();) { const Value t263553 = listOf(t263552.now()); Value y_108122 = element(t263553, 0.0); Value r_108123 = element(t263553, 1.0);
(void)({ double t263554 = (num(r_108123) * num(k_108113)); double t263555 = (0.85 * num(k_108113)); Value t263556 = G.LAMP8_5145; f1914(c2_108114, x_108121, y_108122, Value(t263554), Value(t263555), t263556, Value((0.27 * num(lit8_108115)))); });
}
}
return undefined;
}
// laneZ 158372
Value w18905(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.D9_5147);
}
// constructor 158767
Value w18936(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t263735 = null; set(self, NM(1269), t263735, SITE(172075)); t263735; });
(void)({ const Value t263736 = Value(array()); set(self, NM(763), t263736, SITE(172076)); t263736; });
(void)({ const double t263737 = 0.0; set(self, NM(1104), Value(t263737), SITE(172077)); t263737; });
(void)({ const bool t263738 = false; set(self, NM(1250), Value(t263738), SITE(172078)); t263738; });
return self;
}
// line 161248
Value w19146(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_109174 = c[0]; Value e_109175 = c[1]; Value y_109176 = c[2]; Value m3_109177 = c[3]; 
Value cab3_109178 = ({ const Value t267177 = ({ const Value t267175 = get(get(global(NM(5), SITE(175803)), NM(6), SITE(175804)), NM(18), SITE(175805)); ({ const Value t267176[] = {TX(5078)}; invoke(t267175, NM(2520), SITE(175806), t267176, uint32_t(1)); }); }); !truthy(t267177) ? t267177 : get(self, NM(1582), SITE(175807)); }); Value x_109179 = (truthy(cab3_109178) ? Value(({ double t267180 = (num(e_109175) - 210.0); Jmin(t267180, num(({ const Value t267178 = get(self, NM(1582), SITE(175808)); ({ const Value t267179[] = {l_109174, Value((num(y_109176) - 17.0)), e_109175, y_109176, Value(1.0)}; invoke(t267178, NM(508), SITE(175809), t267179, uint32_t(5)); }); }))); })) : l_109174);
return made(SHAPE(2454), {x_109179, Value((num(e_109175) - num(x_109179))), y_109176, Value((num(e_109175) - num((truthy(m3_109177) ? (truthy(cab3_109178) ? Value(Jmin(num(x_109179), num(({ const Value t267181 = get(self, NM(1582), SITE(175810)); ({ const Value t267182[] = {m3_109177, Value((num(y_109176) - 17.0)), x_109179, y_109176, Value(1.0)}; invoke(t267181, NM(508), SITE(175811), t267182, uint32_t(5)); }); })))) : m3_109177) : x_109179))))});
}
// level2 161531
Value w19181(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value x_109233 = c.fn->held_()[0]; const Value FUEL0_109277 = c.fn->held_()[1]; const Value t_109232 = c.fn->held_()[2];  Value X_109400 = c[0]; Value Y_109401 = c[1]; 
Value W9_109402 = get(({ const Value t268074 = x_109233; ({ const Value t268075[] = {FUEL0_109277}; invoke(t268074, NM(28), SITE(176904), t268075, uint32_t(1)); }); }), NM(29), SITE(176905));
(void)({ const Value t268076 = TX(14766); set(x_109233, NM(27), t268076, SITE(176906)); t268076; });
(void)({ const Value t268077 = x_109233; ({ const Value t268078[] = {X_109400, add(Y_109401, Value(4.0)), W9_109402, Value(2.5)}; invoke(t268077, NM(46), SITE(176907), t268078, uint32_t(4)); }); });
(void)({ const Value t268079 = TX(12); set(x_109233, NM(27), t268079, SITE(176908)); t268079; });
(void)({ const Value t268080 = x_109233; ({ const Value t268081[] = {X_109400, add(Y_109401, Value(4.0)), Value((num(W9_109402) * num(({ const Value t268082[] = {Value(({ Value t268084 = get(t_109232, NM(2552), SITE(176909)); (num(t268084) / num(({ const Value t268083 = get(self, NM(557), SITE(176910)); truthy(t268083) ? t268083 : get(t_109232, NM(2552), SITE(176911)); }))); }))}; call(G.clamp32_5268, undefined, t268082, uint32_t(1)); })))), Value(2.5)}; invoke(t268080, NM(46), SITE(176912), t268081, uint32_t(4)); }); });
return undefined;
}
// set 161839
static Sleeper g19216(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value on13_109513 = c[0]; 
if (!truthy(on13_109513)) {
{
(void)({ const bool t268224 = false; set(self, NM(132), Value(t268224), SITE(177011)); t268224; });
(void)({ const Value t268225 = TX(2); set(self, NM(559), t268225, SITE(177012)); t268225; });
(void)({ Value t268227; t268227 = ({ const Value t268228 = global(NM(728), SITE(177013)); const Value t268229 = get(t268228, NM(4134), SITE(177014)); if (t268229.none()) goto L268226; ({ const Value t268230[] = {Value(false)}; call(t268229, t268228, t268230, uint32_t(1)); }); }); L268226: t268227; });
(void)({ const Value t268231[] = {TX(14767), get(self, NM(2142), SITE(177016))}; call(global(NM(4135), SITE(177015)), undefined, t268231, uint32_t(2)); });
(void)({ const Value t268232[] = {TX(14768), get(self, NM(4130), SITE(177018))}; call(global(NM(4135), SITE(177017)), undefined, t268232, uint32_t(2)); });
co_return ({ const Value t268233 = self; invoke(t268233, NM(2603), SITE(177019), nullptr, uint32_t(0)); });
}
}
Value D10_109514 = get(global(NM(728), SITE(177020)), NM(4136), SITE(177021));
if (!truthy(D10_109514)) {
co_return ({ const Value t268234 = TX(241); set(self, NM(559), t268234, SITE(177022)); t268234; });
}
if (truthy(get(D10_109514, NM(4137), SITE(177023)))) {
{
{ bool t268237 = false; Value t268236; try {
if (!equal((co_await Wait{({ const Value t268238 = D10_109514; invoke(t268238, NM(4137), SITE(177024), nullptr, uint32_t(0)); })}), TX(14769))) {
co_return ({ const Value t268239 = TX(3021); set(self, NM(559), t268239, SITE(177025)); t268239; });
}
}
 catch (Thrown& t268235) { t268237 = true; t268236 = t268235.v; } if (t268237) { 
co_return ({ const Value t268240 = TX(69); set(self, NM(559), t268240, SITE(177026)); t268240; });
} }
}
}
if (!truthy(get(self, NM(132), SITE(177027)))) {
{
(void)({ const bool t268241 = true; set(self, NM(132), Value(t268241), SITE(177028)); t268241; });
(void)({ const Value t268242 = self; invoke(t268242, NM(2603), SITE(177029), nullptr, uint32_t(0)); });
(void)({ Value t268244; t268244 = ({ const Value t268245 = global(NM(728), SITE(177030)); const Value t268246 = get(t268245, NM(4134), SITE(177031)); if (t268246.none()) goto L268243; ({ const Value t268247[] = {Value(true)}; call(t268246, t268245, t268247, uint32_t(1)); }); }); L268243: t268244; });
(void)({ const Value t268248[] = {TX(14767), get(self, NM(2142), SITE(177033))}; call(global(NM(2528), SITE(177032)), undefined, t268248, uint32_t(2)); });
(void)({ const Value t268249[] = {TX(14768), get(self, NM(4130), SITE(177035))}; call(global(NM(2528), SITE(177034)), undefined, t268249, uint32_t(2)); });
(void)({ const Value t268250 = TX(2519); set(self, NM(559), t268250, SITE(177036)); t268250; });
(void)(co_await Wait{({ const Value t268251[] = {Value(function(w19217, "", 1, {}, 2))}; construct(global(NM(3168), SITE(177037)), t268251, uint32_t(1)); })});
if ((equal(get(self, NM(433), SITE(177038)), null) && !truthy(get(self, NM(153), SITE(177039))))) {
(void)({ const Value t268252 = TX(241); set(self, NM(559), t268252, SITE(177040)); t268252; });
}
}
}
co_return get(self, NM(559), SITE(177041));
}
Value w19216(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19216(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// fill 162366
Value w19277(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_109740 = c[0]; Value j_109741 = c[1]; 
Value w_109742 = get(f3_109740, NM(3767), SITE(177532)); Value h4_109743 = get(f3_109740, NM(3810), SITE(177533)); Value c2_109744 = ({ const Value t268815 = f3_109740; ({ const Value t268816[] = {TX(19)}; invoke(t268815, NM(2542), SITE(177534), t268816, uint32_t(1)); }); });
if ((!truthy(w_109742) || !truthy(h4_109743))) {
return undefined;
}
double k_109745 = ({ double t268817 = (num(w_109742) / num(get(j_109741, NM(4), SITE(177535)))); Jmax(t268817, (num(h4_109743) / num(get(j_109741, NM(203), SITE(177536))))); }); double W9_109746 = (num(get(j_109741, NM(4), SITE(177537))) * k_109745); double H6_109747 = (num(get(j_109741, NM(203), SITE(177538))) * k_109745);
(void)({ Value t268821 = get(c2_109744, NM(22), SITE(177540)); ({ const Value t268820 = add(({ const Value t268818 = Value(W9_109746); ({ const Value t268819[] = {Value(1.0)}; invoke(t268818, NM(195), SITE(177539), t268819, uint32_t(1)); }); }), TX(8)); set(t268821, NM(29), t268820, SITE(177541)); t268820; }); });
(void)({ Value t268825 = get(c2_109744, NM(22), SITE(177543)); ({ const Value t268824 = add(({ const Value t268822 = Value(H6_109747); ({ const Value t268823[] = {Value(1.0)}; invoke(t268822, NM(195), SITE(177542), t268823, uint32_t(1)); }); }), TX(8)); set(t268825, NM(42), t268824, SITE(177544)); t268824; }); });
(void)({ Value t268829 = get(c2_109744, NM(22), SITE(177546)); ({ const Value t268828 = add(({ const Value t268826 = Value(((num(w_109742) - W9_109746) / 2.0)); ({ const Value t268827[] = {Value(1.0)}; invoke(t268826, NM(195), SITE(177545), t268827, uint32_t(1)); }); }), TX(8)); set(t268829, NM(12), t268828, SITE(177547)); t268828; }); });
(void)({ Value t268833 = get(c2_109744, NM(22), SITE(177549)); ({ const Value t268832 = add(({ const Value t268830 = Value(((num(h4_109743) - H6_109747) / 2.0)); ({ const Value t268831[] = {Value(1.0)}; invoke(t268830, NM(195), SITE(177548), t268831, uint32_t(1)); }); }), TX(8)); set(t268833, NM(13), t268832, SITE(177550)); t268832; }); });
(void)({ Value t268835 = get(f3_109740, NM(80), SITE(177551)); ({ const Value t268834 = add(add(w_109742, TX(2592)), h4_109743); set(t268835, NM(54), t268834, SITE(177552)); t268834; }); });
return undefined;
}
// bump 164379
Value w19411(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dv3_110494 = c[0]; 
Value m3_110495 = get(self, NM(1023), SITE(179399));
if (truthy(({ const Value t270810 = ({ const Value t270809 = get(m3_110495, NM(590), SITE(179400)); truthy(t270809) ? t270809 : Value(!equal(get(get(self, NM(586), SITE(179401)), NM(1865), SITE(179402)), TX(2865))); }); truthy(t270810) ? t270810 : Value(less(Value(std::fabs(num(dv3_110494))), get(self, NM(508), SITE(179403)), 0)); }))) {
return undefined;
}
if (({ Value t270811 = G.WALL6_5338; f5344(m3_110495, t270811, Value(std::fabs(num(dv3_110494))), get(self, NM(3808), SITE(179404))); })) {
({ const Value t270812 = get(self, NM(1031), SITE(179405)); const Value t270814 = get(t270812, NM(146), SITE(179406)); const double t270815 = (num(t270814) + 1.0); set(t270812, NM(146), Value(t270815), SITE(179407)); t270815; });
}
return undefined;
}
// key 164565
Value w19417(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_110556 = c[0]; 
return Value((!equal(get(b_110556, NM(154), SITE(179668)), null) ? (1000000000.0 - num(get(b_110556, NM(154), SITE(179660)))) : (truthy(get(b_110556, NM(590), SITE(179667))) ? ({ Value t271044 = add(Value((-1000000000.0)), get(b_110556, NM(78), SITE(179661))); (num(t271044) - num(get(get(self, NM(1443), SITE(179662)), NM(129), SITE(179663)))); }) : ({ Value t271045 = get(b_110556, NM(78), SITE(179664)); (num(t271045) - num(get(get(self, NM(1443), SITE(179665)), NM(129), SITE(179666)))); }))));
}
// result 164636
Value w19421(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value W9_110578 = get(self, NM(586), SITE(179776)); Value X_110579 = get(self, NM(1443), SITE(179777)); Value m3_110580 = get(self, NM(1023), SITE(179778)); bool over24_110581 = ({ Value t271122 = get(W9_110578, NM(153), SITE(179779)); less(t271122, add(({ const Value t271121 = ({ const Value t271120 = get(m3_110580, NM(154), SITE(179780)); !t271120.none() ? t271120 : get(m3_110580, NM(3679), SITE(179781)); }); !t271121.none() ? t271121 : Value(0.0); }), Value(40.0)), 1); });
Box* final_110582 = box(Value(true));
Value rows5_110583 = ({ const Value t271123 = get(self, NM(4185), SITE(179782)); ({ const Value t271124[] = {Value(function(w19422, "", 1, {X_110579, Value(over24_110581), Value(reinterpret_cast<uint64_t>(final_110582), 0), W9_110578}, 2))}; invoke(t271123, NM(16), SITE(179783), t271124, uint32_t(1)); }); });
(void)({ const Value t271125 = rows5_110583; ({ const Value t271126[] = {Value(function(w19423, "", 2, {}, 2))}; invoke(t271125, NM(68), SITE(179784), t271126, uint32_t(1)); }); });
(void)({ const Value t271127 = rows5_110583; ({ const Value t271128[] = {Value(function(w19424, "", 2, {rows5_110583}, 2))}; invoke(t271127, NM(21), SITE(179785), t271128, uint32_t(1)); }); });
Value q2_110584 = ({ const Value t271129 = rows5_110583; ({ const Value t271130[] = {Value(function(w19425, "", 1, {}, 2))}; invoke(t271129, NM(381), SITE(179786), t271130, uint32_t(1)); }); });
return made(SHAPE(2708), {get(q2_110584, NM(1098), SITE(179787)), lengthOf(rows5_110583, SITE(179788)), get(q2_110584, NM(590), SITE(179789)), get(q2_110584, NM(154), SITE(179790)), get(q2_110584, NM(330), SITE(179791)), get(q2_110584, NM(13), SITE(179792)), get(q2_110584, NM(2006), SITE(179793)), get(get(self, NM(1031), SITE(179794)), NM(146), SITE(179795)), get(W9_110578, NM(2213), SITE(179796)), final_110582->v, rows5_110583});
}
// act 165449
Value w19524(const Call& c) { (void)c;     Value x_110688 = c[0]; Value k_110689 = c[1]; Value D10_110690 = c[2]; 
return f5488(x_110688, k_110689, D10_110690);
}
// then 165496
Value w19537(const Call& c) { (void)c;     Value x_110700 = c[0]; Value k_110701 = c[1]; 
return (equal(k_110701, TX(2557)) ? listed({listed({TX(2), TX(15342)})}) : (equal(k_110701, TX(2555)) ? listed({listed({TX(2), TX(15343)})}) : (equal(k_110701, TX(3456)) ? listed({listed({TX(2), TX(15344)})}) : listed({listed({TX(2), TX(15345)})}))));
}
// only 165503
Value w19540(const Call& c) { Globals& G = *now_; (void)c;     Value x_110704 = c[0]; 
return ({ const Value t271204 = ({ const Value t271203[] = {x_110704}; call(G.know_5412, undefined, t271203, uint32_t(1)); }); !truthy(t271204) ? t271204 : Value(equal(get(get(x_110704, NM(248), SITE(179938)), NM(4193), SITE(179939)), TX(2557))); });
}
// ask 165624
Value w19583(const Call& c) { Globals& G = *now_; (void)c;     Value x_110736 = c[0]; 
return listed({TX(2), listed({(truthy(({ const Value t271229[] = {x_110736}; call(G.know_5412, undefined, t271229, uint32_t(1)); })) ? listed({TX(3956), TX(15458), TX(15459)}) : listed({TX(15460), TX(15461), TX(15462)})), listed({TX(9177), TX(15463), TX(15464)})})});
}
// act 165804
Value w19625(const Call& c) { (void)c;     Value x_110782 = c[0]; Value k_110783 = c[1]; Value D10_110784 = c[2]; 
(void)({ const Value t271267 = TX(1884); set(get(get(x_110782, NM(78), SITE(180027)), NM(2156), SITE(180028)), NM(76), t271267, SITE(180029)); t271267; });
(void)({ const double t271268 = 1.0; set(get(x_110782, NM(202), SITE(180030)), NM(2174), Value(t271268), SITE(180031)); t271268; });
(void)({ const Value t271269 = D10_110784; ({ const Value t271270[] = {get(x_110782, NM(78), SITE(180032))}; invoke(t271269, NM(2684), SITE(180033), t271270, uint32_t(1)); }); });
return undefined;
}
// ask 165854
Value w19639(const Call& c) { (void)c;     Value x_110798 = c[0]; 
return (truthy(get(get(x_110798, NM(202), SITE(180059)), NM(1852), SITE(180060))) ? listed({TX(15719), listed({listed({TX(15720), TX(15721), TX(15722)}), listed({TX(3105), TX(15723), TX(15159)})})}) : null);
}
// none 165983
Value w19683(const Call& c) { (void)c;      
return TX(15886);
}
// movesText 166800
Value w19782(const Call& c) { Globals& G = *now_; (void)c;     Value l_110989 = c[0]; 
return ({ const Value t271503 = ({ const Value t271501 = ({ const Value t271500[] = {l_110989}; call(G.added_5530, undefined, t271500, uint32_t(1)); }); ({ const Value t271502[] = {Value(function(w19783, "", 1, {}, 2))}; invoke(t271501, NM(16), SITE(180304), t271502, uint32_t(1)); }); }); ({ const Value t271504[] = {TX(2807)}; invoke(t271503, NM(17), SITE(180305), t271504, uint32_t(1)); }); });
}
// roadable 166847
Value w19791(const Call& c) { Globals& G = *now_; (void)c;     Value i_111007 = c[0]; 
return Value((!!truthy(element(G.CARS6_5463, i_111007)) && !truthy(({ const Value t271521 = listed({TX(3318), TX(1517)}); ({ const Value t271522[] = {get(element(G.CARS6_5463, i_111007), NM(57), SITE(180325))}; invoke(t271521, NM(306), SITE(180326), t271522, uint32_t(1)); }); }))));
}
// jobsNow 167094
Value w19870(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111162 = c[0]; 
Value j_111163 = (truthy(({ const Value t271838[] = {s2_111162, Value(Jmin(0.75, ({ double t271840 = (0.36 + (num(get(s2_111162, NM(65), SITE(180531))) / 400.0)); (t271840 + (0.03 * num(({ const Value t271839 = get(s2_111162, NM(2274), SITE(180532)); truthy(t271839) ? t271839 : Value(0.0); })))); })))}; call(G.hit_5459, undefined, t271838, uint32_t(2)); })) ? f5612(s2_111162, undefined) : null);
return (truthy(j_111163) ? listed({j_111163}) : Value(array()));
}
// title 167475
Value w19930(const Call& c) { (void)c;      
return TX(15962);
}
// buy 167680
Value w20012(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111323 = c[0]; Value id_111324 = c[1]; 
(void)({ const Value t272162[] = {s2_111323}; call(G.free2_5640, undefined, t272162, uint32_t(1)); });
Value l_111325 = ({ const Value t272163 = get(s2_111323, NM(1274), SITE(180809)); ({ const Value t272164[] = {Value(function(w20013, "", 1, {id_111324}, 2))}; invoke(t272163, NM(381), SITE(180810), t272164, uint32_t(1)); }); });
(void)({ const Value t272165[] = {l_111325, TX(15997)}; call(G.need2_5639, undefined, t272165, uint32_t(2)); });
(void)({ const Value t272166[] = {Value(less(lengthOf(get(s2_111323, NM(1503), SITE(180811)), SITE(180812)), Value(4.0), 0)), TX(16005)}; call(G.need2_5639, undefined, t272166, uint32_t(2)); });
(void)({ const Value t272167[] = {s2_111323, get(l_111325, NM(556), SITE(180813))}; call(G.cash_5642, undefined, t272167, uint32_t(2)); });
(void)f5589(s2_111323, Value((-num(get(l_111325, NM(556), SITE(180814))))), TX(3536));
Value car3_111326 = get(l_111325, NM(1099), SITE(180815));
for (Walk t272168(get(l_111325, NM(2074), SITE(180816))); t272168.next();) { Value f3_111328 = t272168.now();
{
Value x_111329 = ({ const Value t272169 = get(car3_111326, NM(2090), SITE(180817)); ({ const Value t272170[] = {Value(function(w20014, "", 1, {f3_111328}, 2))}; invoke(t272169, NM(381), SITE(180818), t272170, uint32_t(1)); }); });
if (truthy(x_111329)) {
(void)({ const bool t272171 = true; set(x_111329, NM(2074), Value(t272171), SITE(180819)); t272171; });
}
}
}
(void)({ const Value t272172 = get(l_111325, NM(556), SITE(180820)); set(car3_111326, NM(2109), t272172, SITE(180821)); t272172; });
(void)({ const Value t272173 = get(s2_111323, NM(1503), SITE(180822)); ({ const Value t272174[] = {car3_111326}; invoke(t272173, NM(2), SITE(180823), t272174, uint32_t(1)); }); });
(void)({ const Value t272177 = ({ const Value t272175 = get(s2_111323, NM(1274), SITE(180824)); ({ const Value t272176[] = {Value(function(w20015, "", 1, {l_111325}, 2))}; invoke(t272175, NM(53), SITE(180825), t272176, uint32_t(1)); }); }); set(s2_111323, NM(1274), t272177, SITE(180826)); t272177; });
(void)({ Value t272180 = get(s2_111323, NM(2102), SITE(180829)); ({ const Value t272179 = add(({ const Value t272178 = get(get(s2_111323, NM(2102), SITE(180827)), NM(2312), SITE(180828)); truthy(t272178) ? t272178 : Value(0.0); }), Value(1.0)); set(t272180, NM(2312), t272179, SITE(180830)); t272179; }); });
(void)({ const Value t272181[] = {s2_111323, ({ const Value t272182[] = {s2_111323, TX(4855), listed({glue({TX(16006), ({ const Value t272183[] = {get(car3_111326, NM(141), SITE(180831))}; call(G.a_5481, undefined, t272183, uint32_t(1)); }), TX(3412), ({ const Value t272184[] = {get(l_111325, NM(556), SITE(180832))}; call(G.money_5452, undefined, t272184, uint32_t(1)); }), TX(3001), (truthy(({ const Value t272186 = get(l_111325, NM(2074), SITE(180834)); ({ const Value t272187[] = {Value(function(w20016, "", 1, {}, 2))}; invoke(t272186, NM(56), SITE(180835), t272187, uint32_t(1)); }); })) ? TX(16007) : ({ const Value t272185[] = {get(car3_111326, NM(141), SITE(180833)), TX(16008), TX(16009)}; call(G.by2_5480, undefined, t272185, uint32_t(3)); }))}), glue({({ const Value t272188[] = {get(l_111325, NM(556), SITE(180836))}; call(G.money_5452, undefined, t272188, uint32_t(1)); }), TX(16010), ({ const Value t272189[] = {get(car3_111326, NM(141), SITE(180837))}; call(G.a_5481, undefined, t272189, uint32_t(1)); }), TX(2852)}), glue({({ const Value t272190[] = {({ const Value t272191[] = {get(car3_111326, NM(141), SITE(180838))}; call(G.a_5481, undefined, t272191, uint32_t(1)); })}; call(G.cap3_5526, undefined, t272190, uint32_t(1)); }), TX(16011), ({ const Value t272192[] = {get(l_111325, NM(556), SITE(180839))}; call(G.money_5452, undefined, t272192, uint32_t(1)); }), TX(16012), (truthy(get(l_111325, NM(2279), SITE(180840))) ? TX(16013) : TX(16014))})})}; call(G.say3_5461, undefined, t272182, uint32_t(3)); })}; call(G.note_5529, undefined, t272181, uint32_t(2)); });
return undefined;
}
// function 167682
Value w20013(const Call& c) { (void)c;   const Value id_111324 = c.fn->held_()[0];  Value x_111327 = c[0]; 
return Value(({ Value t272193 = get(x_111327, NM(50), SITE(180841)); equal(t272193, Value(num(id_111324))); }));
}
// next 168374
Value w20082(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111552 = c[0]; 
Value e_111553 = get(s2_111552, NM(2200), SITE(181590));
(void)({ const Value t273204[] = {Value(equal(({ Value t273206; t273206 = ({ const Value t273207 = e_111553; if (t273207.none()) goto L273205; get(t273207, NM(1865), SITE(181591)); }); L273205: t273206; }), TX(3269))), TX(16039)}; call(G.need2_5639, undefined, t273204, uint32_t(2)); });
(void)f5711(s2_111552);
return undefined;
}
// roadSky 168468
Value w20111(const Call& c) { Globals& G = *now_; (void)c;     Value s2_111598 = c[0]; Value id_111599 = c[1]; 
double n3_111600 = ({ double t273284 = G.EVENINGS_5447; (t273284 - num(get(s2_111598, NM(2132), SITE(181666)))); }); Value day17_111601 = ({ const Value t273285[] = {get(s2_111598, NM(2079), SITE(181667)), Value(Jmax(0.0, n3_111600))}; call(G.yearDay_5397, undefined, t273285, uint32_t(2)); });
return made(SHAPE(2749), {TX(16228), ({ const Value t273286[] = {Value((16.8 + (3.2 * num(f20112(1.0, s2_111598, day17_111601, id_111599)))))}; call(G.r2_5449, undefined, t273286, uint32_t(1)); }), day17_111601, ({ const Value t273287[] = {s2_111598}; call(G.landSeed_5659, undefined, t273287, uint32_t(1)); }), Value(std::floor((num(f20112(2.0, s2_111598, day17_111601, id_111599)) * 1000000.0)))});
}
// function 169663
Value w20223(const Call& c) { (void)c;   const Value p_111843 = c.fn->held_()[0];  const Value t274198 = listOf(c[0]); Value k_111846 = element(t274198, 0.0); Value n3_111847 = element(t274198, 1.0); 
return listed({n3_111847, ({ const Value t274199 = get(p_111843, NM(2081), SITE(182596)); ({ const Value t274200[] = {k_111846}; invoke(t274199, NM(306), SITE(182597), t274200, uint32_t(1)); }); })});
}
// function 169930
Value w20358(const Call& c) { (void)c;     Value l_112094 = c[0]; 
return get(l_112094, NM(50), SITE(183581));
}
// go 171413
Value w20526(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_112545 = c[0]; Value t276333 = c[1]; if (t276333.undef()) t276333 = Value(1.15); Value v_112546 = t276333; Value t276334 = c[2]; if (t276334.undef()) t276334 = Value(object()); Value o_112547 = t276334; 
if ((std::fabs((num(x_112545) - num(get(self, NM(7), SITE(184960))))) > 0.03)) {
{
(void)({ const Value t276335 = get(self, NM(164), SITE(184961)); ({ const Value t276336[] = {listed({get(self, NM(153), SITE(184962)), get(self, NM(7), SITE(184963)), TX(70), o_112547})}; invoke(t276335, NM(2), SITE(184964), t276336, uint32_t(1)); }); });
(void)({ const Value t276337 = self; const Value t276339 = get(t276337, NM(153), SITE(184965)); const Value t276340 = add(t276339, Value((std::fabs((num(x_112545) - num(get(self, NM(7), SITE(184966))))) / num(v_112546)))); set(t276337, NM(153), t276340, SITE(184967)); t276340; });
(void)({ const Value t276341 = (truthy(get(o_112547, NM(694), SITE(184970))) ? get(self, NM(145), SITE(184968)) : Value(Jsign((num(x_112545) - num(get(self, NM(7), SITE(184969))))))); set(self, NM(145), t276341, SITE(184971)); t276341; });
(void)({ const Value t276342 = x_112545; set(self, NM(7), t276342, SITE(184972)); t276342; });
}
}
return self;
}
// function 172463
Value w20677(const Call& c) { (void)c;     Value q2_112896 = c[0]; 
return listed({q2_112896, TX(4780), Value((-4.0)), Value(0.5), add(q2_112896, Value(0.6))});
}
// at 172640
Value w20721(const Call& c) { (void)c;   const Value w_112992 = c.fn->held_()[0];  Value t_112993 = c[0]; 
return made(SHAPE(2852), {({ const Value t277492 = w_112992; ({ const Value t277493[] = {t_112993}; invoke(t277492, NM(54), SITE(185766), t277493, uint32_t(1)); }); })});
}
// function 174113
Value w20919(const Call& c) { (void)c;     Value p2_113381 = c[0]; 
return ({ const Value t278607 = p2_113381; ({ const Value t278608[] = {Value(0.0), Value(0.0), Value(0.07), Value(0.4), Value(4.6), TX(4449), Value(0.012)}; invoke(t278607, NM(196), SITE(186620), t278608, uint32_t(7)); }); });
}
// function 174717
Value w21025(const Call& c) { (void)c;   const Value G21_113670 = c.fn->held_()[0];  Value q2_113680 = c[0]; 
return Value((({ Value t279501 = element(q2_113680, 0.0); less(t279501, get(G21_113670, NM(752), SITE(187149)), 0); }) && less(element(q2_113680, 1.0), Value(0.6), 1)));
}
// on9 176214
Value w21121(const Call& c) { (void)c;     Value t_113917 = c[0]; Value a2_113918 = c[1]; Value b_113919 = c[2]; 
return Value((less(t_113917, a2_113918, 3) && less(t_113917, b_113919, 0)));
}
// function 176299
Value w21141(const Call& c) { (void)c;   const double a2_113957 = num(c.fn->held_()[0]);  Value p_113971 = c[0]; 
return ({ const Value t279978 = p_113971; ({ const Value t279979[] = {Value((a2_113957 - 0.7)), Value(0.0), Value(function(w21142, "", 1, {}, 2))}; invoke(t279978, NM(419), SITE(187462), t279979, uint32_t(3)); }); });
}
// function 176510
Value w21208(const Call& c) { (void)c;     Value c2_114161 = c[0]; 
return get(get(c2_114161, NM(468), SITE(187878)), NM(1099), SITE(187879));
}
// has 176768
Value w21267(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_114275 = c[0]; 
Value c2_114276 = ({ Value t280745; t280745 = element(({ const Value t280746 = get(self, NM(16), SITE(188108)); if (t280746.none()) goto L280744; get(t280746, NM(3863), SITE(188109)); }), id_114275); L280744: t280745; });
return Value((!!truthy(c2_114276) && !!truthy(({ Value t280748 = get(self, NM(4284), SITE(188110)); element(t280748, ({ const Value t280747 = element(c2_114276, 5.0); truthy(t280747) ? t280747 : Value(0.0); })); }))));
}
// hold 177293
Value w21321(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_114454 = c[0]; Value on13_114455 = c[1]; Value t281360 = c[2]; if (t281360.undef()) t281360 = Value(0.5); Value at18_114456 = t281360; 
Value h4_114457 = element(get(self, NM(1554), SITE(188676)), k_114454);
if (truthy(({ const Value t281365 = on13_114455; !truthy(t281365) ? t281365 : Value(!truthy(({ const Value t281364 = ({ const Value t281361 = h4_114457; !truthy(t281361) ? t281361 : Value(!truthy(get(h4_114457, NM(1097), SITE(188677)))); }); !truthy(t281364) ? t281364 : ({ const Value t281362 = get(self, NM(1470), SITE(188678)); ({ const Value t281363[] = {h4_114457}; invoke(t281362, NM(58), SITE(188679), t281363, uint32_t(1)); }); }); }))); }))) {
{
Value v_114458 = ({ const Value t281366 = self; ({ const Value t281367[] = {k_114454, Value(0.0), at18_114456}; invoke(t281366, NM(1065), SITE(188680), t281367, uint32_t(3)); }); });
if (truthy(v_114458)) {
{
(void)({ const double t281368 = 1.0; set(get(v_114458, NM(143), SITE(188681)), NM(1272), Value(t281368), SITE(188682)); t281368; });
(void)({ const Value t281369 = v_114458; put(get(self, NM(1554), SITE(188683)), k_114454, t281369); t281369; });
}
}
}
} else {
if (truthy(({ const bool t281370 = !truthy(on13_114455); !t281370 ? Value(t281370) : h4_114457; }))) {
{
(void)eraseAt(get(self, NM(1554), SITE(188684)), k_114454);
if (truthy(({ const Value t281371 = get(self, NM(1470), SITE(188685)); ({ const Value t281372[] = {h4_114457}; invoke(t281371, NM(58), SITE(188686), t281372, uint32_t(1)); }); }))) {
{
(void)({ const Value t281373 = self; ({ const Value t281374[] = {h4_114457, Value(0.05)}; invoke(t281373, NM(1084), SITE(188687), t281374, uint32_t(2)); }); });
if (equal(on13_114455, null)) {
return undefined;
}
(void)({ const Value t281375 = self; ({ const Value t281376[] = {add(k_114454, TX(3524)), Value(0.0), at18_114456}; invoke(t281375, NM(1065), SITE(188688), t281376, uint32_t(3)); }); });
(void)({ const Value t281377 = self; ({ const Value t281378[] = {TX(1489), Value((-2.0)), at18_114456, Value(function(w21322, "", 0, {}, 2))}; invoke(t281377, NM(1065), SITE(188689), t281378, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// function 177453
Value w21345(const Call& c) { (void)c;     Value p2_114509 = c[0]; 
(void)({ const Value t281611 = p2_114509; ({ const Value t281612[] = {Value((-0.012)), Value((-0.05)), Value(0.024), Value(0.1), TX(17277), Value(1.0)}; invoke(t281611, NM(158), SITE(188936), t281612, uint32_t(6)); }); });
(void)({ const Value t281613 = p2_114509; ({ const Value t281614[] = {Value((-0.028)), Value(0.04), Value(0.056), Value(0.03), TX(17277), Value(1.0)}; invoke(t281613, NM(158), SITE(188937), t281614, uint32_t(6)); }); });
return undefined;
}
// function 177775
Value w21399(const Call& c) { (void)c;   const Value G21_114630 = c.fn->held_()[0]; const double up6_114638 = num(c.fn->held_()[1]);  Value p2_114682 = c[0]; 
for (Walk t282414(get(G21_114630, NM(1429), SITE(189713))); t282414.next();) { Value m3_114683 = t282414.now();
(void)({ const Value t282415 = p2_114682; ({ const Value t282416[] = {m3_114683, Value(0.0), Value(function(w21400, "", 1, {Value(up6_114638), G21_114630}, 2))}; invoke(t282415, NM(419), SITE(189714), t282416, uint32_t(3)); }); });
}
return undefined;
}
// function 177961
Value w21433(const Call& c) { Globals& G = *now_; (void)c;   const Value t_114775 = c.fn->held_()[0];  Value p2_114802 = c[0]; 
(void)({ const Value t282646 = p2_114802; ({ const Value t282647[] = {Value(0.35), Value(0.06), Value(0.5), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.3), Value(0.1)}; invoke(t282646, NM(240), SITE(189970), t282647, uint32_t(6)); }); });
(void)({ const Value t282648[] = {p2_114802, made(SHAPE(2945), {t_114775, Value(1.0), Value(1.0)})}; call(G.robot_1941, undefined, t282648, uint32_t(2)); });
return undefined;
}
// marks4 178171
Value w21480(const Call& c) { Globals& G = *now_; (void)c;     Value car3_114899 = c[0]; 

return made(SHAPE(2951), {Value(f21483(66.0, car3_114899)), Value((truthy(({ const Value t283001 = get(get(G.FAULTS_5485, NM(2441), SITE(190314)), NM(1118), SITE(190315)); ({ const Value t283002[] = {get(car3_114899, NM(141), SITE(190316))}; invoke(t283001, NM(306), SITE(190317), t283002, uint32_t(1)); }); })) ? 0.0 : f21483(48.0, car3_114899))), f21481(TX(2996), car3_114899), f21481(TX(3016), car3_114899), Value((Jround((num(({ const Value t283003[] = {Value(((78.0 - num(get(car3_114899, NM(1968), SITE(190318)))) / 60.0))}; call(G.clamp53_6078, undefined, t283003, uint32_t(1)); })) * 10.0)) / 10.0)), ({ const Value t283004 = f21481(TX(1114), car3_114899); truthy(t283004) ? t283004 : f21481(TX(1576), car3_114899); }), f21481(TX(2994), car3_114899), Value((Jround((num(({ const Value t283005[] = {Value(((45.0 - num(get(get(car3_114899, NM(1422), SITE(190319)), NM(12), SITE(190320)))) / 45.0))}; call(G.clamp53_6078, undefined, t283005, uint32_t(1)); })) * 10.0)) / 10.0))});
}
// function 178172
Value w21482(const Call& c) { (void)c;   const Value f3_114902 = c.fn->held_()[0];  Value x_114903 = c[0]; 
return Value(equal(get(x_114903, NM(202), SITE(190323)), f3_114902));
}
// play 178668
Value w21559(const Call& c) { (void)c;   const Value d_115105 = c.fn->held_()[0];  Value c2_115106 = c[0]; 
return f6534(c2_115106, d_115105);
}
// next 178821
Value w21585(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_115154 = ({ const Value t283557 = get(self, NM(4275), SITE(190755)); invoke(t283557, NM(272), SITE(190756), nullptr, uint32_t(0)); });
if (!truthy(q2_115154)) {
return ({ const Value t283558 = self; invoke(t283558, NM(1010), SITE(190757), nullptr, uint32_t(0)); });
}
({ const Value t283559 = self; const Value t283561 = get(t283559, NM(2137), SITE(190758)); const double t283562 = (num(t283561) + 1.0); set(t283559, NM(2137), Value(t283562), SITE(190759)); t283562; });
(void)({ Value t283564; t283564 = ({ const Value t283565 = get(self, NM(3778), SITE(190760)); const Value t283566 = get(t283565, NM(1470), SITE(190761)); if (t283566.none()) goto L283563; ({ const Value t283567[] = {get(q2_115154, NM(430), SITE(190762))}; call(t283566, t283565, t283567, uint32_t(1)); }); }); L283563: t283564; });
(void)({ Value t283569; t283569 = ({ const Value t283570 = get(self, NM(1075), SITE(190763)); if (t283570.none()) goto L283568; ({ const Value t283571[] = {get(q2_115154, NM(430), SITE(190764)), ({ Value t283572 = get(self, NM(1284), SITE(190765)); element(t283572, get(self, NM(2137), SITE(190766))); })}; invoke(t283570, NM(399), SITE(190767), t283571, uint32_t(2)); }); }); L283568: t283569; });
if (truthy(lengthOf(get(self, NM(4275), SITE(190768)), SITE(190769)))) {
(void)({ Value t283574; t283574 = ({ const Value t283575 = get(self, NM(1075), SITE(190770)); if (t283575.none()) goto L283573; ({ const Value t283576[] = {get(element(get(self, NM(4275), SITE(190771)), 0.0), NM(430), SITE(190772)), ({ Value t283577 = get(self, NM(1284), SITE(190773)); element(t283577, add(get(self, NM(2137), SITE(190774)), Value(1.0))); })}; invoke(t283575, NM(399), SITE(190775), t283576, uint32_t(2)); }); }); L283573: t283574; });
}
if (truthy(get(self, NM(1075), SITE(190776)))) {
(void)({ Value t283579 = get(self, NM(1075), SITE(190778)); ({ const Value t283578 = get(q2_115154, NM(430), SITE(190777)); set(t283579, NM(430), t283578, SITE(190779)); t283578; }); });
}
(void)({ const Value t283581 = ({ const Value t283580[] = {q2_115154}; call(G.dateOf_6129, undefined, t283580, uint32_t(1)); }); set(self, NM(586), t283581, SITE(190780)); t283581; });
(void)({ const double t283582 = 0.0; set(get(self, NM(548), SITE(190781)), NM(1033), Value(t283582), SITE(190782)); t283582; });
(void)({ const Value t283583 = get(self, NM(548), SITE(190783)); ({ const Value t283584[] = {({ Obj* t283585 = object(2); t283585->put(NM(3667), ({ const Value t283586 = self; ({ const Value t283587[] = {q2_115154}; invoke(t283586, NM(1099), SITE(190784), t283587, uint32_t(1)); }); })); copyInto(t283585, q2_115154); Value{t283585}; }), made(SHAPE(2965), {Value(function(w21586, "done", 0, {self}, 2)), Value(function(w21587, "engine", 1, {q2_115154, self}, 2))})}; invoke(t283583, NM(594), SITE(190785), t283584, uint32_t(2)); }); });
return undefined;
}
// who2 178914
Value w21601(const Call& c) { Globals& G = *now_; (void)c;     Value p_115185 = c[0]; Value m3_115186 = c[1]; Value look7_115187 = c[2]; Value T6_115188 = c[3]; 
return ({ const Value t283665[] = {p_115185, get(m3_115186, NM(7), SITE(190853)), ({ const Value t283666 = get(m3_115186, NM(8), SITE(190854)); truthy(t283666) ? t283666 : Value(0.0); }), Value(function(w21602, "", 2, {look7_115187, m3_115186, T6_115188}, 2))}; call(G.px2_6145, undefined, t283665, uint32_t(4)); });
}
// lit 179359
Value w21661(const Call& c) { Globals& G = *now_; (void)c;     Value c2_115502 = c[0]; 
return ({ const Value t284323[] = {get(c2_115502, NM(153), SITE(191165)), Value(G.SIGN3_6173), Value((G.SIGN3_6173 + 0.3))}; call(G.st3_6138, undefined, t284323, uint32_t(3)); });
}
// function 179394
Value w21670(const Call& c) { (void)c;   const double o_115538 = num(c.fn->held_()[0]);  Value h4_115540 = c[0]; 
return ({ const Value t284412 = add(TX(10), ({ const Value t284410 = Value(double(i32((num(({ const Value t284409[] = {h4_115540, Value(16.0)}; call(global(NM(722), SITE(191212)), undefined, t284409, uint32_t(2)); })) * o_115538)) | i32(0.0))); ({ const Value t284411[] = {Value(16.0)}; invoke(t284410, NM(1155), SITE(191213), t284411, uint32_t(1)); }); })); ({ const Value t284413[] = {Value((-2.0))}; invoke(t284412, NM(232), SITE(191214), t284413, uint32_t(1)); }); });
}
// over 179576
Value w21688(const Call& c) { Globals& G = *now_; (void)c;     Value p_115616 = c[0]; Value c2_115617 = c[1]; 
(void)({ const Value t284691 = ({ Arr* t284690 = array(1); spread(t284690, TX(17578)); Value{t284690}; }); ({ const Value t284692[] = {Value(function(w21689, "", 2, {c2_115617, p_115616}, 2))}; invoke(t284691, NM(21), SITE(191402), t284692, uint32_t(1)); }); });
Value G21_115618 = ({ const Value t284693 = G.bank6_6184; ({ const Value t284694[] = {c2_115617}; invoke(t284693, NM(300), SITE(191403), t284694, uint32_t(1)); }); });
if (less(G21_115618, Value(0.01), 1)) {
(void)({ const Value t284695 = p_115616; ({ const Value t284696[] = {Value((0.5 * num(G21_115618))), Value(function(w21691, "", 1, {}, 2))}; invoke(t284695, NM(1153), SITE(191404), t284696, uint32_t(2)); }); });
}
for (Walk t284697(listed({Value((-5.25)), Value(4.98)})); t284697.next();) { Value a2_115627 = t284697.now();
{
(void)({ const Value t284698 = p_115616; ({ const Value t284699[] = {listed({listed({Value((num(a2_115627) - 0.2)), Value(3.95)}), listed({Value((num(a2_115627) - 0.14)), Value(4.36)}), listed({add(a2_115627, Value(0.14)), Value(4.36)}), listed({add(a2_115627, Value(0.2)), Value(3.95)})}), TX(17579), Value(0.0)}; invoke(t284698, NM(254), SITE(191405), t284699, uint32_t(3)); }); });
(void)({ const Value t284700 = p_115616; ({ const Value t284701[] = {a2_115627, Value(4.15), Value(1.3), G.WARM26_6143, Value(0.5)}; invoke(t284700, NM(240), SITE(191406), t284701, uint32_t(5)); }); });
}
}
Value w_115619 = (({ Value t284704 = get(c2_115617, NM(153), SITE(191408)); less(t284704, Value(G.COME_6177), 1); }) ? ({ const Value t284702 = G.bank6_6184; ({ const Value t284703[] = {c2_115617}; invoke(t284702, NM(111), SITE(191407), t284703, uint32_t(1)); }); }) : null);
if (truthy(({ Value t284706; t284706 = ({ const Value t284707 = w_115619; if (t284707.none()) goto L284705; get(t284707, NM(745), SITE(191409)); }); L284705: t284706; }))) {
(void)({ const Value t284708 = p_115616; ({ const Value t284709[] = {get(w_115619, NM(114), SITE(191410)), Value((-0.42)), Value(function(w21692, "", 1, {}, 2))}; invoke(t284708, NM(419), SITE(191411), t284709, uint32_t(3)); }); });
}
return undefined;
}
// function 180288
Value w21758(const Call& c) { Globals& G = *now_; (void)c;   const Value T6_115944 = c.fn->held_()[0];  Value p2_115948 = c[0]; 
(void)({ const Value t285715 = p2_115948; ({ const Value t285716[] = {Value(0.0), Value(0.0), Value(1.0), TX(17638)}; invoke(t285715, NM(143), SITE(192407), t285716, uint32_t(4)); }); });
(void)({ const Value t285717 = p2_115948; ({ const Value t285718[] = {Value(0.0), Value(0.0), Value(0.86), TX(4313), G.INK18_6190, Value(0.02)}; invoke(t285717, NM(143), SITE(192408), t285718, uint32_t(6)); }); });
{ double n3_115953 = 0.0;
for (; (n3_115953 < 12.0); (n3_115953 = (n3_115953 + 1.0))) {
{
double a2_115954 = (({ double t285720 = n3_115953; (t285720 * num(G.TAU83_6189)); }) / 12.0); double l_115955 = (truthy(Jmod(n3_115953, 3.0)) ? 0.1 : 0.18);
(void)({ const Value t285721 = p2_115948; ({ const Value t285722[] = {listed({listed({Value((std::sin(a2_115954) * 0.8)), Value((std::cos(a2_115954) * 0.8))}), listed({Value((std::sin(a2_115954) * (0.8 - l_115955))), Value((std::cos(a2_115954) * (0.8 - l_115955)))})}), TX(17639), Value((truthy(Jmod(n3_115953, 3.0)) ? 0.04 : 0.07))}; invoke(t285721, NM(204), SITE(192409), t285722, uint32_t(3)); }); });
}
} }
double sec7_115949 = std::floor(num(T6_115944)); double f3_115950 = (num(T6_115944) - sec7_115949); double m3_115951 = (47.0 + (sec7_115949 / 60.0));
(void)f21759(((9.0 + (m3_115951 / 60.0)) / 12.0), 0.46, 0.1, TX(17640), MISSING, p2_115948);
(void)f21759((m3_115951 / 60.0), 0.7, 0.07, TX(17640), MISSING, p2_115948);
(void)f21759(((sec7_115949 + ((f3_115950 < 0.12) ? ((f3_115950 / 0.12) + (0.25 * std::sin(((f3_115950 / 0.12) * M_PI)))) : 1.0)) / 60.0), 0.74, 0.025, TX(4412), 0.16, p2_115948);
(void)({ const Value t285723 = p2_115948; ({ const Value t285724[] = {Value(0.0), Value(0.0), Value(0.055), TX(17640), Value(0.0)}; invoke(t285723, NM(143), SITE(192410), t285724, uint32_t(5)); }); });
return undefined;
}
// function 180978
Value w21872(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  const double W9_116360 = num(c.fn->held_()[0]); const double H6_116361 = num(c.fn->held_()[1]); const double r_116362 = num(c.fn->held_()[2]); const Value q2_116352 = c.fn->held_()[3]; const Value tip2_116359 = c.fn->held_()[4]; const Value arm3_116353 = c.fn->held_()[5];  Value p3_116366 = c[0]; 
(void)({ const Value t286697 = p3_116366; ({ const Value t286698[] = {Value(W9_116360), Value(0.0), Value(function(w21873, "", 1, {Value(W9_116360), Value(H6_116361), Value(r_116362), q2_116352, tip2_116359, arm3_116353, self}, 2)), Value((((-num(tip2_116359)) * M_PI) / 2.0))}; invoke(t286697, NM(419), SITE(193078), t286698, uint32_t(4)); }); });
return undefined;
}
// back 182122
Value w22030(const Call& c) { Globals& G = *now_; (void)c;     Value p_116981 = c[0]; Value w_116982 = c[1]; Value h4_116983 = c[2]; 
return ({ const Value t288182[] = {p_116981, w_116982, h4_116983, made(SHAPE(3013), {Value(12.0), listed({listed({Value(7.0), Value(3.1)})}), listed({Value(0.9)})})}; call(G.fore_6289, undefined, t288182, uint32_t(4)); });
}
// thistle 183225
Value w22185(const Call& c) { (void)c;     Value p_117464 = c[0]; Value a2_117465 = c[1]; Value b_117466 = c[2]; Value t289379 = c[3]; if (t289379.undef()) t289379 = Value(1.0); Value s2_117467 = t289379; 
return ({ const Value t289380 = p_117464; ({ const Value t289381[] = {a2_117465, b_117466, Value(function(w22186, "", 1, {}, 2)), Value(0.0), s2_117467}; invoke(t289380, NM(419), SITE(194385), t289381, uint32_t(5)); }); });
}
// back 183636
Value w22258(const Call& c) { Globals& G = *now_; (void)c;     Value p_117669 = c[0]; Value w_117670 = c[1]; Value h4_117671 = c[2]; 
(void)({ const Value t289995[] = {p_117669, w_117670, h4_117671, TX(18226), TX(18227)}; call(G.night10_6282, undefined, t289995, uint32_t(5)); });
(void)({ const Value t289996[] = {p_117669, Value(1.0), Value(3.0), Value(1.1), Value(0.4)}; call(G.cloud_6329, undefined, t289996, uint32_t(5)); });
(void)({ const Value t289997[] = {p_117669, w_117670, Value(0.72)}; call(G.hills4_6327, undefined, t289997, uint32_t(3)); });
(void)({ const Value t289998[] = {p_117669, w_117670, Value(0.62)}; call(G.trees2_6328, undefined, t289998, uint32_t(3)); });
(void)({ const Value t289999 = p_117669; ({ const Value t290000[] = {Value((-0.1)), Value(0.2), add(w_117670, Value(0.2)), Value(0.46), TX(17829), Value(0.0)}; invoke(t289999, NM(158), SITE(194689), t290000, uint32_t(6)); }); });
(void)({ const Value t290001[] = {p_117669, Value(0.75), Value(0.5), Value(0.34)}; call(G.tower5_6338, undefined, t290001, uint32_t(4)); });
(void)({ const Value t290002[] = {p_117669, w_117670, Value(0.2), TX(18228), TX(18229), Value(40.0)}; call(G.grass2_6326, undefined, t290002, uint32_t(6)); });
(void)({ const Value t290003 = p_117669; ({ const Value t290004[] = {Value(1.85), Value(0.0), Value(function(w22259, "", 1, {}, 2)), Value(0.022)}; invoke(t290003, NM(419), SITE(194690), t290004, uint32_t(4)); }); });
return undefined;
}
// back 183710
Value w22272(const Call& c) { Globals& G = *now_; (void)c;     Value p_117697 = c[0]; Value w_117698 = c[1]; Value h4_117699 = c[2]; 
(void)({ const Value t290098[] = {p_117697, w_117698, h4_117699, TX(18168), TX(18246)}; call(G.night10_6282, undefined, t290098, uint32_t(5)); });
(void)({ const Value t290099[] = {p_117697, Value(0.9), Value(3.0), Value(1.2)}; call(G.cloud_6329, undefined, t290099, uint32_t(4)); });
(void)({ const Value t290100[] = {p_117697, w_117698, Value(0.7)}; call(G.hills4_6327, undefined, t290100, uint32_t(3)); });
(void)({ const Value t290101[] = {p_117697, w_117698, Value(0.6)}; call(G.trees2_6328, undefined, t290101, uint32_t(3)); });
(void)({ const Value t290102 = p_117697; ({ const Value t290103[] = {Value((-0.1)), Value(0.2), add(w_117698, Value(0.2)), Value(0.46), TX(17829), Value(0.0)}; invoke(t290102, NM(158), SITE(194734), t290103, uint32_t(6)); }); });
(void)({ const Value t290104[] = {p_117697, w_117698, Value(0.22), TX(18247), TX(18248), Value(50.0)}; call(G.grass2_6326, undefined, t290104, uint32_t(6)); });
(void)({ const Value t290105[] = {p_117697, Value(1.25), Value(0.04), Value(1.02), made(SHAPE(986), {Value(1.0)})}; call(G.tower5_6338, undefined, t290105, uint32_t(5)); });
(void)({ const Value t290106 = p_117697; ({ const Value t290107[] = {listed({listed({Value(3.6), Value(0.0)}), listed({Value(3.6), Value(2.1)})}), TX(1747), Value(0.07)}; invoke(t290106, NM(285), SITE(194735), t290107, uint32_t(3)); }); });
(void)({ const Value t290108 = p_117697; ({ const Value t290109[] = {listed({listed({Value(4.9), Value(0.0)}), listed({Value(4.9), Value(2.1)})}), TX(1747), Value(0.07)}; invoke(t290108, NM(285), SITE(194736), t290109, uint32_t(3)); }); });
(void)({ const Value t290110 = p_117697; ({ const Value t290111[] = {Value(3.35), Value(1.95), Value(1.8), Value(0.92), TX(5813), G.INK22_6318, Value(0.04)}; invoke(t290110, NM(158), SITE(194737), t290111, uint32_t(7)); }); });
(void)({ const Value t290112 = p_117697; ({ const Value t290113[] = {TX(18249), Value(3.5), Value(2.66), Value(0.12), TX(4435), TX(13), Value(600.0)}; invoke(t290112, NM(153), SITE(194738), t290113, uint32_t(7)); }); });
(void)({ const Value t290114 = p_117697; ({ const Value t290115[] = {TX(18250), Value(4.25), Value(2.1), Value(0.52), TX(18251), TX(11), Value(600.0)}; invoke(t290114, NM(153), SITE(194739), t290115, uint32_t(7)); }); });
return undefined;
}
// back 183974
Value w22319(const Call& c) { Globals& G = *now_; (void)c;     Value p_117796 = c[0]; Value w_117797 = c[1]; Value h4_117798 = c[2]; 
(void)({ const Value t290439[] = {p_117796, w_117797, h4_117798, TX(18317), TX(18318)}; call(G.night10_6282, undefined, t290439, uint32_t(5)); });
(void)({ const Value t290440[] = {p_117796, w_117797, Value(0.8), TX(18319), TX(18320)}; call(G.hills4_6327, undefined, t290440, uint32_t(5)); });
for (Walk t290441(listed({listed({Value(0.6), TX(18321)}), listed({Value(1.9), TX(18322)}), listed({Value(6.7), TX(18323)})})); t290441.next();) { const Value t290442 = listOf(t290441.now()); Value a2_117799 = element(t290442, 0.0); Value c2_117800 = element(t290442, 1.0);
{
(void)({ const Value t290443 = p_117796; ({ const Value t290444[] = {Value((num(a2_117799) - 0.55)), Value(0.4), Value(1.1), Value(1.0), c2_117800}; invoke(t290443, NM(158), SITE(194870), t290444, uint32_t(5)); }); });
(void)({ const Value t290445 = p_117796; ({ const Value t290446[] = {listed({listed({Value((num(a2_117799) - 0.7)), Value(1.4)}), listed({add(a2_117799, Value(0.7)), Value(1.4)}), listed({add(a2_117799, Value(0.5)), Value(1.72)}), listed({Value((num(a2_117799) - 0.5)), Value(1.72)})}), TX(18324)}; invoke(t290445, NM(254), SITE(194871), t290446, uint32_t(2)); }); });
(void)({ const Value t290447 = p_117796; ({ const Value t290448[] = {Value((num(a2_117799) - 0.15)), Value(0.4), Value(0.3), Value(0.62), TX(18287)}; invoke(t290447, NM(158), SITE(194872), t290448, uint32_t(5)); }); });
}
}
for (Walk t290449(listed({Value(2.9), Value(5.7)})); t290449.next();) { Value a2_117801 = t290449.now();
{
(void)({ const Value t290450 = p_117796; ({ const Value t290451[] = {listed({listed({a2_117801, Value(0.4)}), listed({add(a2_117801, Value(0.1)), Value(2.6)})}), TX(4007), Value(0.09)}; invoke(t290450, NM(285), SITE(194873), t290451, uint32_t(3)); }); });
{ double i_117802 = 0.0;
for (; (i_117802 < 7.0); (i_117802 = (i_117802 + 1.0))) {
{
double q2_117803 = ((i_117802 * 0.9) - 0.2);
(void)({ const Value t290453 = p_117796; ({ const Value t290454[] = {glue({TX(264), add(a2_117801, Value(0.1)), TX(18325), ({ Value t290456 = add(a2_117801, Value(0.1)); add(t290456, Value((num(({ const Value t290455[] = {Value(q2_117803)}; call(G.cos10_6322, undefined, t290455, uint32_t(1)); })) * 0.5))); }), TX(235), Value((2.8 + (num(({ const Value t290457[] = {Value(q2_117803)}; call(G.sin11_6321, undefined, t290457, uint32_t(1)); })) * 0.4))), TX(235), ({ Value t290459 = add(a2_117801, Value(0.1)); add(t290459, Value((num(({ const Value t290458[] = {Value(q2_117803)}; call(G.cos10_6322, undefined, t290458, uint32_t(1)); })) * 0.85))); }), TX(235), Value((2.45 + (num(({ const Value t290460[] = {Value(q2_117803)}; call(G.sin11_6321, undefined, t290460, uint32_t(1)); })) * 0.5)))}), Value(0.0), TX(18326), Value(0.07)}; invoke(t290453, NM(248), SITE(194874), t290454, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t290461 = p_117796; ({ const Value t290462[] = {Value((-0.1)), Value(0.2), add(w_117797, Value(0.2)), Value(0.3), TX(18327), Value(0.0)}; invoke(t290461, NM(158), SITE(194875), t290462, uint32_t(6)); }); });
(void)({ const Value t290463 = p_117796; ({ const Value t290464[] = {Value((-0.1)), Value((-2.0)), add(w_117797, Value(0.2)), Value(2.3), ({ const Value t290465 = p_117796; ({ const Value t290466[] = {Value(0.0), Value(0.3), Value(0.0), Value((-0.7)), listed({Value(0.0), TX(18233)}), listed({Value(1.0), TX(18328)})}; invoke(t290465, NM(266), SITE(194876), t290466, uint32_t(6)); }); }), Value(0.0)}; invoke(t290463, NM(158), SITE(194877), t290464, uint32_t(6)); }); });
(void)({ const Value t290467 = p_117796; ({ const Value t290468[] = {Value((-0.1)), Value(0.02), add(w_117797, Value(0.2)), Value(0.18), TX(18329), Value(0.0)}; invoke(t290467, NM(158), SITE(194878), t290468, uint32_t(6)); }); });
{ double i_117804 = 0.0;
for (; (i_117804 < 60.0); (i_117804 = (i_117804 + 1.0))) {
(void)({ const Value t290470 = p_117796; ({ const Value t290471[] = {Value((num(({ const Value t290472[] = {Value(i_117804), Value(1.0)}; call(G.hash_264, undefined, t290472, uint32_t(2)); })) * num(w_117797))), Value(((-0.02) - (0.45 * num(({ const Value t290473[] = {Value(i_117804), Value(2.0)}; call(G.hash_264, undefined, t290473, uint32_t(2)); }))))), Value(0.05), Value(0.012), (truthy(Jmod(i_117804, 2.0)) ? TX(18330) : TX(18331)), Value(0.0)}; invoke(t290470, NM(247), SITE(194879), t290471, uint32_t(6)); }); });
} }
(void)({ const Value t290474 = p_117796; ({ const Value t290475[] = {listed({listed({Value(4.05), Value(0.2)}), listed({Value(4.05), Value(1.7)})}), TX(4007), Value(0.05)}; invoke(t290474, NM(285), SITE(194880), t290475, uint32_t(3)); }); });
(void)({ const Value t290476 = p_117796; ({ const Value t290477[] = {listed({listed({Value(5.15), Value(0.2)}), listed({Value(5.15), Value(1.7)})}), TX(4007), Value(0.05)}; invoke(t290476, NM(285), SITE(194881), t290477, uint32_t(3)); }); });
for (Walk t290478(listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.85), Value(0.12)})})); t290478.next();) { const Value t290479 = listOf(t290478.now()); Value y_117805 = element(t290479, 0.0); Value x_117806 = element(t290479, 1.0);
(void)({ const Value t290480 = p_117796; ({ const Value t290481[] = {add(Value(4.0), x_117806), y_117805, Value(1.2), Value(0.06), TX(7454)}; invoke(t290480, NM(158), SITE(194882), t290481, uint32_t(5)); }); });
}
(void)({ const Value t290482 = p_117796; ({ const Value t290483[] = {Value(4.02), Value(1.66), Value(1.16), Value(0.05), TX(7454)}; invoke(t290482, NM(158), SITE(194883), t290483, uint32_t(5)); }); });
(void)({ const Value t290484 = p_117796; ({ const Value t290485[] = {listed({listed({Value(3.9), Value(1.72)}), listed({Value(5.3), Value(1.72)}), listed({Value(5.2), Value(1.82)}), listed({Value(4.0), Value(1.82)})}), TX(4870)}; invoke(t290484, NM(254), SITE(194884), t290485, uint32_t(2)); }); });
return undefined;
}
// tint 184003
Value w22322(const Call& c) { (void)c;     Value c2_117814 = c[0]; 
return c2_117814;
}
// live 184247
Value w22360(const Call& c) { Globals& G = *now_; (void)c;     Value p_117907 = c[0]; Value t_117908 = c[1]; Value q2_117909 = c[2]; 
if (truthy(get(q2_117909, NM(1023), SITE(195032)))) {
(void)({ const Value t290824[] = {p_117907, get(q2_117909, NM(1023), SITE(195033)), Value(5.2), Value(1.0), made(SHAPE(956), {Value(1.0)})}; call(G.auto_6277, undefined, t290824, uint32_t(5)); });
}
(void)({ const Value t290825 = q2_117909; ({ const Value t290826[] = {p_117907, t_117908, TX(3846), Value(2.4), made(SHAPE(623), {TX(1300)})}; invoke(t290825, NM(2149), SITE(195034), t290826, uint32_t(5)); }); });
double y_117910 = (2.1 + (0.1 * num(({ const Value t290827[] = {Value((num(t_117908) * 0.5))}; call(G.sin11_6321, undefined, t290827, uint32_t(1)); }))));
(void)({ const Value t290828 = p_117907; ({ const Value t290829[] = {listed({listed({Value(4.9), Value(3.4)}), listed({Value(4.9), Value((y_117910 + 0.2))})}), TX(4750), Value(0.015)}; invoke(t290828, NM(204), SITE(195035), t290829, uint32_t(3)); }); });
(void)({ const Value t290830 = p_117907; ({ const Value t290831[] = {Value(4.78), Value(y_117910), Value(0.24), Value(0.2), TX(4346)}; invoke(t290830, NM(158), SITE(195036), t290831, uint32_t(5)); }); });
return undefined;
}
// live 184747
Value w22457(const Call& c) { Globals& G = *now_; (void)c;     Value p_118218 = c[0]; Value t_118219 = c[1]; Value q3_118220 = c[2]; 
double y_118221 = 0.16; double v_118222 = (truthy(get(q3_118220, NM(562), SITE(195382))) ? 0.0 : (9.0 * Jmax(0.0, (1.0 - (num(t_118219) / 7.0))))); double spin_118223 = (less(t_118219, Value(7.0), 0) ? ({ double t291571 = (9.0 * num(t_118219)); (t291571 - (((9.0 * num(t_118219)) * num(t_118219)) / 14.0)); }) : 31.5);
(void)({ const Value t291572 = p_118218; ({ const Value t291573[] = {Value(1.0), Value(1.1), Value(0.6), Value(0.07)}; invoke(t291572, NM(341), SITE(195383), t291573, uint32_t(4)); }); });
(void)({ const Value t291574 = p_118218; ({ const Value t291575[] = {Value(0.98), Value((y_118221 - 0.04)), Value(function(w22458, "", 1, {Value(spin_118223)}, 2)), Value(0.1), Value(1.0), Value(0.46)}; invoke(t291574, NM(419), SITE(195384), t291575, uint32_t(6)); }); });
{ double i_118225 = 0.0;
for (; (i_118225 < 9.0); (i_118225 = (i_118225 + 1.0))) {
{
double a2_118226 = (0.2 + (i_118225 * 0.2));
(void)({ const Value t291577 = p_118218; ({ const Value t291578[] = {listed({listed({Value(a2_118226), Value((-0.05))}), listed({Value(((a2_118226 + 0.03) + (0.01 * num(({ const Value t291579[] = {add(t_118219, Value(i_118225))}; call(G.sin11_6321, undefined, t291579, uint32_t(1)); }))))), Value((0.13 + (0.06 * num(({ const Value t291580[] = {Value(i_118225), Value(2.0)}; call(G.hash_264, undefined, t291580, uint32_t(2)); })))))})}), (truthy(Jmod(i_118225, 2.0)) ? TX(18503) : TX(18498)), Value(0.012)}; invoke(t291577, NM(204), SITE(195385), t291578, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 185189
Value w22555(const Call& c) { Globals& G = *now_; (void)c;     Value p2_118522 = c[0]; 
(void)({ const Value t292246 = p2_118522; ({ const Value t292247[] = {Value((-0.13)), Value((-0.12)), Value(0.26), Value(0.24), TX(18444), G.INK22_6318, Value(0.002), Value(0.0016)}; invoke(t292246, NM(158), SITE(195709), t292247, uint32_t(8)); }); });
(void)({ const Value t292248 = p2_118522; ({ const Value t292249[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value(0.13), Value(0.003)})}), TX(18598), Value(0.002)}; invoke(t292248, NM(204), SITE(195710), t292249, uint32_t(3)); }); });
(void)({ const Value t292250 = p2_118522; ({ const Value t292251[] = {TX(18166), Value((-0.01)), Value(0.045), Value(0.06), TX(5634)}; invoke(t292250, NM(153), SITE(195711), t292251, uint32_t(5)); }); });
(void)({ const Value t292252[] = {p2_118522, TX(18599), Value((-0.05)), Value((-0.015)), Value(0.052), TX(1747)}; call(G.hand5_6362, undefined, t292252, uint32_t(6)); });
(void)({ const Value t292253 = p2_118522; ({ const Value t292254[] = {listed({listed({Value((-0.08)), Value((-0.035))}), listed({Value(0.07), Value((-0.03))})}), TX(1747), Value(0.003)}; invoke(t292253, NM(204), SITE(195712), t292254, uint32_t(3)); }); });
return undefined;
}
// function 186432
Value w22773(const Call& c) { (void)c;     Value q2_119215 = c[0]; 
return element(q2_119215, 1.0);
}
// goto 186664
Value w22822(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at18_119292 = restArgs(c, 0); 
(void)({ const Value t294373 = self; invoke(t294373, NM(2298), SITE(197332), nullptr, uint32_t(0)); });
(void)({ const Value t294374 = self; invoke(t294374, NM(1073), SITE(197333), nullptr, uint32_t(0)); });
(void)({ const Value t294375 = at18_119292; set(self, NM(54), t294375, SITE(197334)); t294375; });
(void)({ const Value t294376 = null; set(self, NM(328), t294376, SITE(197335)); t294376; });
(void)({ const Value t294377 = self; invoke(t294377, NM(334), SITE(197336), nullptr, uint32_t(0)); });
return undefined;
}
// out 186846
Value w22840(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_119327 = c[0]; 
(void)({ const Value t294623 = self; invoke(t294623, NM(2298), SITE(197612), nullptr, uint32_t(0)); });
(void)({ const Value t294624 = listed({TX(3129)}); set(self, NM(54), t294624, SITE(197613)); t294624; });
Value s2_119328 = get(self, NM(78), SITE(197614)); Value j_119329 = ({ const Value t294625 = get(s2_119328, NM(456), SITE(197615)); ({ const Value t294626[] = {Value(function(w22841, "", 1, {c2_119327}, 2))}; invoke(t294625, NM(381), SITE(197616), t294626, uint32_t(1)); }); }); Value car3_119330 = ({ const Value t294632 = ({ Value t294628; t294628 = ({ const Value t294629 = j_119329; if (t294629.none()) goto L294627; get(t294629, NM(1099), SITE(197617)); }); L294627: t294628; }); truthy(t294632) ? t294632 : ({ const Value t294630 = get(s2_119328, NM(1503), SITE(197618)); ({ const Value t294631[] = {Value(function(w22842, "", 1, {c2_119327}, 2))}; invoke(t294630, NM(381), SITE(197619), t294631, uint32_t(1)); }); }); }); Value extra2_119331 = ({ Obj* t294633 = object(2); copyInto(t294633, (truthy(j_119329) ? made(SHAPE(3160), {get(j_119329, NM(50), SITE(197620))}) : Value(object()))); copyInto(t294633, (truthy(get(c2_119327, NM(1558), SITE(197622))) ? made(SHAPE(3161), {get(c2_119327, NM(1558), SITE(197621))}) : Value(object()))); Value{t294633}; });
(void)({ const Value t294634 = get(self, NM(3778), SITE(197623)); ({ const Value t294635[] = {f5722(s2_119328, car3_119330), made(SHAPE(3162), {made(SHAPE(3163), {s2_119328, ({ const Value t294636[] = {car3_119330}; call(G.tellsOf_5595, undefined, t294636, uint32_t(1)); }), ({ const Value t294640 = ({ Value t294638; t294638 = ({ const Value t294639 = j_119329; if (t294639.none()) goto L294637; get(t294639, NM(1607), SITE(197624)); }); L294637: t294638; }); truthy(t294640) ? t294640 : Value((truthy(get(c2_119327, NM(1558), SITE(197625))) ? 6.0 : 0.0)); }), (truthy(({ const Value t294641 = j_119329; truthy(t294641) ? t294641 : get(c2_119327, NM(1558), SITE(197627)); })) ? get(c2_119327, NM(2128), SITE(197626)) : TX(2)), ({ Value t294643; t294643 = ({ const Value t294644 = j_119329; if (t294644.none()) goto L294642; get(t294644, NM(1036), SITE(197628)); }); L294642: t294643; }), Value(!!truthy(({ Value t294646; t294646 = ({ const Value t294647 = j_119329; if (t294647.none()) goto L294645; get(t294647, NM(1099), SITE(197629)); }); L294645: t294646; }))), get(c2_119327, NM(1558), SITE(197630)), ({ const Value t294648[] = {s2_119328, (truthy(j_119329) ? get(j_119329, NM(50), SITE(197631)) : get(car3_119330, NM(50), SITE(197632)))}; call(G.roadSky_5660, undefined, t294648, uint32_t(2)); })}), Value(function(w22843, "done", 1, {c2_119327, extra2_119331, self}, 2))})}; invoke(t294634, NM(1976), SITE(197633), t294635, uint32_t(2)); }); });
return undefined;
}
// function 187212
Value w22989(const Call& c) { (void)c;   const Value who3_119647 = c.fn->held_()[0];  Value c2_119664 = c[0]; 
return Value((!truthy(get(c2_119664, NM(1093), SITE(198834))) || !equal(f22988(get(c2_119664, NM(1093), SITE(198835))), who3_119647)));
}
// nightOf 188577
Value w23140(const Call& c) { Globals& G = *now_; (void)c;     Value i_119885 = c[0]; 
Value q2_119886 = ({ Value t296827; t296827 = ({ const Value t296828 = G.panels_6627; if (t296828.none()) goto L296826; element(t296828, i_119885); }); L296826: t296827; }); Value c2_119887 = ({ const Value t296834 = ({ Value t296830; t296830 = ({ const Value t296832 = ({ const Value t296831 = q2_119886; if (t296831.none()) goto L296829; get(t296831, NM(75), SITE(199847)); }); ({ const Value t296833[] = {Value(function(w23141, "", 1, {}, 2))}; invoke(t296832, NM(381), SITE(199848), t296833, uint32_t(1)); }); }); L296829: t296830; }); truthy(t296834) ? t296834 : q2_119886; });
return made(SHAPE(3194), {({ const Value t296842 = (({ Value t296841 = ({ Value t296839; t296839 = ({ const Value t296840 = c2_119887; if (t296840.none()) goto L296838; get(t296840, NM(146), SITE(199851)); }); L296838: t296839; }); equal(t296841, ({ 0.0; undefined; })); }) ? ({ Value t296836; t296836 = ({ const Value t296837 = q2_119886; if (t296837.none()) goto L296835; get(t296837, NM(146), SITE(199849)); }); L296835: t296836; }) : get(c2_119887, NM(146), SITE(199850))); truthy(t296842) ? t296842 : null; }), ({ const Value t296852 = ({ const Value t296851 = ({ Value t296844; t296844 = ({ const Value t296846 = ({ const Value t296845 = c2_119887; if (t296845.none()) goto L296843; get(t296845, NM(2735), SITE(199852)); }); if (t296846.none()) goto L296843; element(t296846, 0.0); }); L296843: t296844; }); truthy(t296851) ? t296851 : ({ Value t296848; t296848 = ({ const Value t296850 = ({ const Value t296849 = q2_119886; if (t296849.none()) goto L296847; get(t296849, NM(2735), SITE(199853)); }); if (t296850.none()) goto L296847; element(t296850, 0.0); }); L296847: t296848; }); }); truthy(t296852) ? t296852 : null; })});
}
// esc3 189228
Value w23274(const Call& c) { (void)c;     Value s2_120036 = c[0]; 
return ({ const Value t297409 = Value(toStr(s2_120036)); ({ const Value t297410[] = {regex(TX(14175), "g"), Value(function(w23275, "", 1, {}, 2))}; invoke(t297409, NM(1642), SITE(200370), t297410, uint32_t(2)); }); });
}
// function 189240
Value w23286(const Call& c) { Globals& G = *now_; (void)c;     const Value t297495 = listOf(c[0]); Value k_120054 = element(t297495, 0.0); Value n3_120055 = element(t297495, 1.0); 
return glue({TX(19364), (equal(G.openK_6716, k_120054) ? TX(2941) : TX(2)), TX(19365), k_120054, TX(2944), n3_120055, TX(2919), f23284(k_120054), TX(19326), n3_120055, TX(19366), f23284(k_120054), TX(19002)});
}
// sky 189272
Value w23305(const Call& c) { Globals& G = *now_; (void)c;      
Value q2_120082 = get(G.tour_6800, NM(200), SITE(200556));
return glue({(truthy(({ Value t297610; t297610 = get(({ const Value t297611 = get(G.tour_6800, NM(150), SITE(200557)); if (t297611.none()) goto L297609; get(t297611, NM(79), SITE(200558)); }), NM(1025), SITE(200559)); L297609: t297610; })) ? TX(19423) : TX(2)), (({ Value t297618 = get(q2_120082, NM(454), SITE(200565)); equal(t297618, Value(G.MINE_1822)); }) ? ({ const Value t297612[] = {TX(19424), ({ const Value t297613[] = {TX(19425), TX(19426), get(q2_120082, NM(1024), SITE(200560)), Value(1.0)}; call(G.slide3_6747, undefined, t297613, uint32_t(4)); }), ({ const Value t297614[] = {TX(19427), TX(7312), get(q2_120082, NM(134), SITE(200561)), Value(1.0), TX(19428)}; call(G.slide3_6747, undefined, t297614, uint32_t(5)); }), ({ const Value t297615[] = {TX(19429), TX(19430), get(q2_120082, NM(1209), SITE(200562)), Value(1.0)}; call(G.slide3_6747, undefined, t297615, uint32_t(4)); }), ({ const Value t297616[] = {TX(19431), TX(19432), get(q2_120082, NM(302), SITE(200563)), Value(1.0)}; call(G.slide3_6747, undefined, t297616, uint32_t(4)); }), ({ const Value t297617[] = {TX(19433), TX(14674), get(q2_120082, NM(1242), SITE(200564)), Value(1.0)}; call(G.slide3_6747, undefined, t297617, uint32_t(4)); })}; call(G.group7_6736, undefined, t297612, uint32_t(6)); }) : TX(2)), ({ const Value t297619[] = {TX(19434), ({ const Value t297620[] = {TX(19435), TX(19436), ({ const Value t297621 = G.KINDS__1824; ({ const Value t297622[] = {Value(function(w23306, "", 1, {}, 2))}; invoke(t297621, NM(16), SITE(200566), t297622, uint32_t(1)); }); }), get(q2_120082, NM(347), SITE(200567)), TX(19437)}; call(G.ask_6733, undefined, t297620, uint32_t(5)); }), ({ const Value t297623[] = {TX(19438), TX(19439), G.SEASONS_5264, get(q2_120082, NM(1459), SITE(200568)), TX(19440)}; call(G.ask_6733, undefined, t297623, uint32_t(5)); })}; call(G.group7_6736, undefined, t297619, uint32_t(3)); }), ({ const Value t297624[] = {TX(19441), (looseEqual(get(G.tour_6800, NM(133), SITE(200571)), null) ? TX(2) : ({ const Value t297625[] = {TX(19442), TX(19443), Value(num(({ const Value t297626 = Value(Jmod(num(get(G.tour_6800, NM(133), SITE(200569))), 24.0)); ({ const Value t297627[] = {Value(1.0)}; invoke(t297626, NM(195), SITE(200570), t297627, uint32_t(1)); }); }))), Value(23.9)}; call(G.slide3_6747, undefined, t297625, uint32_t(4)); })), ({ const Value t297628[] = {TX(19444), TX(19445), G.PACES_5262, get(q2_120082, NM(521), SITE(200572))}; call(G.ask_6733, undefined, t297628, uint32_t(4)); })}; call(G.group7_6736, undefined, t297624, uint32_t(3)); })});
}
// traceOf 190069
Value w23471(const Call& c) { Globals& G = *now_; (void)c;     Value c2_120257 = c[0]; 
Value q2_120258 = ({ const Value t298528 = G.traced_6814; ({ const Value t298529[] = {get(c2_120257, NM(50), SITE(201326))}; invoke(t298528, NM(197), SITE(201327), t298529, uint32_t(1)); }); });
if (!truthy(q2_120258)) {
{
Value k_120259 = ({ const Value t298530[] = {get(c2_120257, NM(50), SITE(201328))}; call(G.courseOf_5321, undefined, t298530, uint32_t(1)); });
(void)({ const Value t298531 = G.traced_6814; ({ const Value t298532[] = {get(c2_120257, NM(50), SITE(201329)), (q2_120258 = ({ const Value t298533 = global(NM(51), SITE(201330)); ({ const Value t298534[] = {f5323(k_120259, MISSING), made(SHAPE(3206), {k_120259, get(k_120259, NM(150), SITE(201331))})}; invoke(t298533, NM(470), SITE(201332), t298534, uint32_t(2)); }); }))}; invoke(t298531, NM(200), SITE(201333), t298532, uint32_t(2)); }); });
}
}
return q2_120258;
}
// function 190325
Value w23511(const Call& c) { (void)c;   const Value d_120304 = c.fn->held_()[0];  Value e_120307 = c[0]; 
return ({ const Value t298764 = ({ const Value t298757 = d_120304; !truthy(t298757) ? t298757 : lengthOf(({ const Value t298755 = global(NM(51), SITE(201495)); ({ const Value t298756[] = {d_120304}; invoke(t298755, NM(479), SITE(201496), t298756, uint32_t(1)); }); }), SITE(201497)); }); !truthy(t298764) ? t298764 : Value(({ Value t298763 = ({ const Value t298758 = global(NM(1444), SITE(201498)); ({ const Value t298759[] = {({ Obj* t298760 = object(1); copyInto(t298760, get(e_120307, NM(80), SITE(201499))); Value{t298760}; })}; invoke(t298758, NM(1445), SITE(201500), t298759, uint32_t(1)); }); }); equal(t298763, ({ const Value t298761 = global(NM(1444), SITE(201501)); ({ const Value t298762[] = {d_120304}; invoke(t298761, NM(1445), SITE(201502), t298762, uint32_t(1)); }); })); })); });
}
// function 190364
Value w23533(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t298793[] = {Value(true)}; call(G.horn2_6626, undefined, t298793, uint32_t(1)); });
}
// lower 190640
Value w23570(const Call& c) { Globals& G = *now_; (void)c;     Value t_120350 = c[0]; Value am_120351 = c[1]; 
Value r_120352 = (truthy(get(G.S36_6506, NM(1858), SITE(201641))) ? TX(19762) : TX(19763));
return (truthy(am_120351) ? (less(get(t_120350, NM(38), SITE(201642)), Value(0.0), 1) ? TX(19764) : r_120352) : (truthy(({ const Value t298947 = call(G.pro_6585, undefined, nullptr, uint32_t(0)); !truthy(t298947) ? t298947 : Value(less(get(t_120350, NM(38), SITE(201645)), Value(0.0), 0)); })) ? TX(5120) : (truthy(({ const Value t298946 = G.downFoot_6664; !truthy(t298946) ? t298946 : Value(G.byDown_6590); })) ? TX(19765) : (truthy(({ const bool t298945 = equal(get(t_120350, NM(38), SITE(201644)), Value(1.0)); t298945 ? Value(t298945) : ({ const Value t298944[] = {t_120350}; call(G.noBack_6661, undefined, t298944, uint32_t(1)); }); })) ? TX(19764) : (less(get(t_120350, NM(38), SITE(201643)), Value(1.0), 0) ? r_120352 : TX(19650))))));
}
void endOf36() {}
extern const Place PLACES36[] = {{(const void*)f61, "flow.js:8 stream"},
{(const void*)f79, "shadows.js:27 out10"},
{(const void*)f173, "germanykit.js:63 planted"},
{(const void*)f252, "alpsview.js:14 X"},
{(const void*)w300, "germanyland.js:114 r"},
{(const void*)w305, "germanyland.js:128 function"},
{(const void*)w367, "road.js:134 function"},
{(const void*)f463, "road.js:195 lanes2"}, {(const void*)w463, "road.js:195 lanes2"},
{(const void*)w508, "loads.js:39 uv"},
{(const void*)w513, "loads.js:46 function"},
{(const void*)w522, "loads.js:61 function"},
{(const void*)f646, "carart.js:1241 spokes"},
{(const void*)f791, "roadsolid.js:9 steer"},
{(const void*)f819, "figure.js:156 put7"},
{(const void*)w937, "figure.js:215 sack"},
{(const void*)w1093, "stationkinds.js:138 function"},
{(const void*)f1097, "stationkinds.js:142 g"},
{(const void*)f1106, "roadstop.js:14 shopBack"}, {(const void*)w1106, "roadstop.js:14 shopBack"},
{(const void*)w1123, "roadstop.js:35 rect"},
{(const void*)f1154, "restplace.js:23 trace4"},
{(const void*)w1270, "stationlocal.js:86 n"},
{(const void*)g1271, "stationlocal.js:89 function"}, {(const void*)w1271, "stationlocal.js:89 function"},
{(const void*)g1405, "stationwild.js:10 function"}, {(const void*)w1405, "stationwild.js:10 function"},
{(const void*)w1421, "stationwild.js:18 function"},
{(const void*)g1518, "stationwild.js:57 function"}, {(const void*)w1518, "stationwild.js:57 function"},
{(const void*)g1559, "stationrest.js:45 each"}, {(const void*)w1559, "stationrest.js:45 each"},
{(const void*)w1588, "stationrest.js:58 function"},
{(const void*)g1613, "stationrest.js:67 function"}, {(const void*)w1613, "stationrest.js:67 function"},
{(const void*)w1623, "stationrest.js:71 function"},
{(const void*)w1734, "stationmoon.js:25 function"},
{(const void*)f1797, "stationlife.js:234 shadow"},
{(const void*)f1905, "weather.js:255 f3"},
{(const void*)f1992, "roadpaint.js:16 near14"}, {(const void*)w1992, "roadpaint.js:16 near14"},
{(const void*)f2010, "roadpaint.js:38 lane3"},
{(const void*)f2027, "roadpaint.js:58 marks"},
{(const void*)f2029, "roadpaint.js:59 ink2"},
{(const void*)w2057, "roadpaint.js:75 function"},
{(const void*)f2171, "sites.js:317 line10"},
{(const void*)f2203, "sites.js:361 free4"},
{(const void*)f2258, "roadview.js:270 at18"},
{(const void*)w2325, "roadview.js:440 function"},
{(const void*)w2346, "roadview.js:475 function"},
{(const void*)f2391, "roadview.js:557 sunk"},
{(const void*)w2432, "roadview.js:662 function"},
{(const void*)f2453, "roadview.js:686 outdoors"},
{(const void*)f2477, "roadview.js:725 lum2"},
{(const void*)f2542, "roadview.js:203 near32"},
{(const void*)f2601, "roadview.js:324 open11"}, {(const void*)w2601, "roadview.js:324 open11"},
{(const void*)f2616, "roadview.js:631 low9"},
{(const void*)f2650, "roadview.js:867 drawAhead"},
{(const void*)f2769, "nevadaland.js:35 season"}, {(const void*)w2769, "nevadaland.js:35 season"},
{(const void*)f2795, "nevadaland.js:69 pinewood"},
{(const void*)f2845, "nevadaland.js:169 tiles3"},
{(const void*)w2885, "nevadacity.js:141 function"},
{(const void*)f2975, "africaview.js:143 y"},
{(const void*)f3067, "asiaview.js:169 wave"},
{(const void*)f3110, "asiaplaces.js:59 open11"},
{(const void*)f3198, "africaplaces.js:199 blanketman"},
{(const void*)w3283, "floridaplaces.js:98 function"},
{(const void*)w3290, "floridaplaces.js:116 function"},
{(const void*)w3348, "moontown.js:143 function"},
{(const void*)f3359, "mooncity.js:29 towers"},
{(const void*)w3563, "moonsky.js:37 night7"},
{(const void*)f3586, "moonlockview.js:67 G21"},
{(const void*)w3610, "moonlockview.js:108 tone"},
{(const void*)f3687, "dreamview.js:190 rubble"},
{(const void*)f3873, "japantowns.js:35 r"},
{(const void*)w3929, "japanplaces.js:11 function"},
{(const void*)f4061, "bridges.js:31 box11"},
{(const void*)f4194, "roofs.js:153 a2"},
{(const void*)w4197, "roofs.js:156 wall2"},
{(const void*)w4347, "stop.js:76 function"},
{(const void*)w4359, "form3.js:24 function"},
{(const void*)f4368, "form3.js:50 depth"},
{(const void*)f4555, "houses.js:58 one9"},
{(const void*)f4589, "storypeople.js:36 sc"},
{(const void*)w4772, "skin.js:15 function"},
{(const void*)w4842, "solid.js:39 function"},
{(const void*)w4908, "solid.js:80 f3"},
{(const void*)f5008, "solid.js:154 see3"},
{(const void*)f5032, "traffic.js:30 rl"},
{(const void*)w5069, "traffic.js:438 function"},
{(const void*)w5132, "pits.js:12 function"},
{(const void*)f5150, "rear.js:51 up6"},
{(const void*)f5173, "fork.js:12 fork2"},
{(const void*)f5189, "scene.js:202 arm2"},
{(const void*)w5262, "together.js:14 now"},
{(const void*)f5347, "body.js:29 knock"},
{(const void*)f5354, "pace.js:46 timeOf"},
{(const void*)w5410, "builder.js:127 function"},
{(const void*)w5440, "builder.js:38 rumour"},
{(const void*)w5485, "builder.js:136 price"},
{(const void*)f5539, "careerroad.js:22 terms"}, {(const void*)w5539, "careerroad.js:22 terms"},
{(const void*)f5541, "careerroad.js:24 rivalFor"},
{(const void*)w5579, "career.js:73 function"},
{(const void*)w5582, "career.js:73 function"},
{(const void*)w5583, "career.js:75 function"},
{(const void*)f5608, "career.js:289 ladderWithout"},
{(const void*)w5615, "career.js:351 function"},
{(const void*)w5640, "career.js:397 function"},
{(const void*)f5719, "career.js:742 drawThem"},
{(const void*)f5783, "career.js:908 car3"}, {(const void*)w5783, "career.js:908 car3"},
{(const void*)w5839, "shopyard.js:7 function"},
{(const void*)w5873, "shoprudy.js:35 function"},
{(const void*)w6024, "shopollie.js:132 function"},
{(const void*)w6032, "shopollie.js:141 at"},
{(const void*)w6156, "shophome.js:114 function"},
{(const void*)w6239, "shopshed.js:201 fx"},
{(const void*)w6350, "shoppaint.js:31 at"},
{(const void*)w6365, "shoppaint.js:58 function"},
{(const void*)w6447, "shopacts.js:133 fx"},
{(const void*)w6486, "shopvoice.js:79 function"},
{(const void*)w6517, "shopdeal.js:97 at"},
{(const void*)w6530, "shopdeal.js:114 function"},
{(const void*)w6647, "main.js:95 function"},
{(const void*)w6742, "shim.js:2 getContext"},
{(const void*)w6757, "clocks.js:1 small"},
{(const void*)w6762, "units.js:18 v"},
{(const void*)w6800, "draw.js:92 evened"},
{(const void*)w6857, "draw.js:219 function"},
{(const void*)w6893, "draw.js:261 function"},
{(const void*)w7236, "dials.js:148 wood"},
{(const void*)w7270, "dials.js:216 back"},
{(const void*)w7518, "clocks.js:184 on"},
{(const void*)f7526, "clocks.js:209 half6"},
{(const void*)w7549, "clocks.js:229 function"},
{(const void*)w7722, "motion.js:120 open11"},
{(const void*)w7748, "peoples.js:21 ea"},
{(const void*)w7755, "peoples.js:21 gr"},
{(const void*)w7846, "form.js:42 stroke"},
{(const void*)w7848, "form.js:42 clip"},
{(const void*)w7890, "germanyview.js:5 function"},
{(const void*)w8002, "germanydom.js:51 wet"},
{(const void*)w8043, "pumproofs.js:23 second2"},
{(const void*)f8085, "pumproofs.js:68 rim4"},
{(const void*)f8162, "alpsview.js:44 q2"},
{(const void*)w8311, "germanysights.js:104 needle"},
{(const void*)w8453, "germanyregions.js:48 species"},
{(const void*)w8456, "germanyregions.js:75 function"},
{(const void*)w8602, "loads.js:28 top"},
{(const void*)w8735, "dusk.js:41 fromEnd"},
{(const void*)w8872, "roadcars.js:85 canoe"},
{(const void*)w8887, "roadhorn.js:15 constructor"},
{(const void*)w8888, "roadhorn.js:16 rnd"},
{(const void*)w8966, "roadfast.js:78 function"},
{(const void*)w9018, "roadsolid.js:28 tailOf"},
{(const void*)w9138, "roadround.js:10 side"},
{(const void*)w9155, "roadpast.js:23 clear"},
{(const void*)w9266, "figure.js:5 ease3"},
{(const void*)w9293, "figure.js:35 engine"},
{(const void*)w9331, "figure.js:74 up"},
{(const void*)w9363, "figure.js:106 warrior"},
{(const void*)w9368, "figure.js:111 juggle"},
{(const void*)w9447, "roadbeasts.js:31 function"},
{(const void*)w9591, "stationkinds.js:24 pot"},
{(const void*)w9731, "stationlocal.js:35 picnic"},
{(const void*)w9738, "stationlocal.js:38 function"},
{(const void*)g9797, "stationplays.js:93 function"}, {(const void*)w9797, "stationplays.js:93 function"},
{(const void*)g9802, "stationplays.js:96 function"}, {(const void*)w9802, "stationplays.js:96 function"},
{(const void*)w9865, "stationmoon.js:7 group5"},
{(const void*)w9886, "stationlife.js:50 look"},
{(const void*)w9896, "stationlife.js:72 view"},
{(const void*)w10003, "stationlife.js:200 lane"},
{(const void*)w10031, "stationlife.js:225 function"},
{(const void*)w10095, "stationlife.js:266 cart"},
{(const void*)w10147, "roadherd.js:17 function"},
{(const void*)w10191, "shopthings.js:1 bottles"},
{(const void*)w10259, "roadage.js:53 function"},
{(const void*)f10291, "roadage.js:90 lights4"},
{(const void*)w10375, "cloudpaint.js:82 function"},
{(const void*)w10431, "clouds.js:79 function"},
{(const void*)w10481, "weather.js:78 fits"},
{(const void*)f10569, "wild.js:83 put7"},
{(const void*)w10694, "shopthings.js:31 arc"},
{(const void*)w10767, "shopthings.js:131 mouse"},
{(const void*)w10844, "roadcut.js:9 soilOf2"},
{(const void*)w10944, "stills.js:32 function"},
{(const void*)w11000, "sites.js:78 ball"},
{(const void*)w11092, "sites.js:228 function"},
{(const void*)w11093, "sites.js:228 function"},
{(const void*)w11130, "roadview.js:63 valley"},
{(const void*)w11270, "alpsvillage.js:7 out3"},
{(const void*)w11318, "alpsland.js:5 lago"},
{(const void*)w11331, "alpsland.js:22 near23"},
{(const void*)w11339, "alpsland.js:27 over7"},
{(const void*)w11415, "alpslittles.js:27 chestnuts"},
{(const void*)w11419, "alpslittles.js:36 wineyard"},
{(const void*)w11453, "alps.js:4 day3"},
{(const void*)w11474, "alps.js:69 loads"},
{(const void*)w11598, "nevadaview.js:269 coyote"},
{(const void*)w11621, "nevadaview.js:288 photo"},
{(const void*)w11760, "nevadathird.js:4 night2"},
{(const void*)w11764, "nevadathird.js:5 regions6"},
{(const void*)w11899, "nevadasights.js:144 mudspires"},
{(const void*)w11904, "nevadasights.js:148 digsite"},
{(const void*)w11914, "nevadasights.js:159 grainbins"},
{(const void*)w11987, "nevadalittles.js:87 busker"},
{(const void*)w12019, "nevadalittles.js:125 beachchairs"},
{(const void*)w12126, "nevadacity.js:105 mulecorral"},
{(const void*)w12222, "africahouses.js:6 day10"},
{(const void*)w12311, "africalittles.js:69 hens"},
{(const void*)w12336, "africalittles.js:95 nestpole"},
{(const void*)w12451, "stalls.js:18 function"},
{(const void*)w12459, "stalls.js:22 function"},
{(const void*)w12461, "stalls.js:22 function"},
{(const void*)w12471, "africamarket.js:5 seller"},
{(const void*)w12654, "asiaview.js:287 fleet"},
{(const void*)w12687, "asiaview.js:336 monks"},
{(const void*)w12811, "asiaplaces.js:214 monkeybridge"},
{(const void*)w12893, "africaplaces.js:144 function"},
{(const void*)w13198, "floridaview.js:57 function"},
{(const void*)w13218, "floridaview.js:154 bannerplane"},
{(const void*)w13296, "floridaview.js:246 jogger"},
{(const void*)w13583, "florida.js:21 function"},
{(const void*)w13586, "florida.js:26 snow"},
{(const void*)w13670, "moonplace.js:31 airAt"},
{(const void*)f13715, "moonstamp.js:64 r"},
{(const void*)w13732, "moontown.js:9 charOf"},
{(const void*)w13848, "mooncity.js:16 a"},
{(const void*)w13867, "mooncity.js:123 more"},
{(const void*)w13946, "moonlockview.js:118 PY"},
{(const void*)w13973, "moonsights.js:22 iceworks"},
{(const void*)w14007, "moonstation.js:68 lampsUnder"},
{(const void*)f14074, "dreamview.js:141 g"},
{(const void*)w14151, "japankit.js:53 panes4"},
{(const void*)w14156, "japankit.js:71 chigi"},
{(const void*)w14182, "japankit.js:104 shape8"},
{(const void*)w14337, "japanplaces.js:69 waterwheel"},
{(const void*)w14480, "japanlittles.js:128 sospost"},
{(const void*)w14481, "japanlittles.js:130 deers"},
{(const void*)w14558, "japan.js:32 function"},
{(const void*)w14616, "track.js:73 unbow"},
{(const void*)w14717, "roofs.js:7 strut"},
{(const void*)f14748, "roofs.js:68 on13"},
{(const void*)w14803, "rails.js:25 build"},
{(const void*)w14816, "rails.js:51 function"},
{(const void*)w14860, "canyon.js:33 grey"},
{(const void*)w14932, "moon.js:26 function"},
{(const void*)w15015, "moon.js:112 function"},
{(const void*)f15053, "moon.js:135 U2"},
{(const void*)w15080, "moon.js:155 function"},
{(const void*)w15207, "form3.js:46 curled"},
{(const void*)f15215, "form3.js:90 d"},
{(const void*)w15257, "meet.js:1 doors"},
{(const void*)w15301, "cast.js:15 constructor"},
{(const void*)w15363, "scene.js:42 now"},
{(const void*)w15411, "scene.js:128 ready"},
{(const void*)f15572, "scene.js:289 Q6"},
{(const void*)w15653, "scene.js:400 drape"},
{(const void*)f15677, "scene.js:441 lat2"},
{(const void*)w15759, "pen.js:45 function"},
{(const void*)w15803, "threewheel.js:23 lamps2"},
{(const void*)w15872, "traffic.js:93 over"},
{(const void*)w15954, "traffic.js:260 nose"},
{(const void*)w15961, "traffic.js:269 nose"},
{(const void*)w16063, "traffic.js:460 nose"},
{(const void*)w16124, "traffic.js:551 rear"},
{(const void*)w16191, "traffic.js:658 first"},
{(const void*)w16378, "young.js:554 draw"},
{(const void*)w16425, "street.js:90 dash"},
{(const void*)w16474, "street.js:532 dash"},
{(const void*)w16534, "icons.js:470 front"},
{(const void*)f16579, "cars3.js:99 p"},
{(const void*)w16619, "cars3.js:459 function"},
{(const void*)f16751, "hoods.js:87 q2"},
{(const void*)w16859, "maker.js:33 function"},
{(const void*)w16875, "mirror.js:19 car"},
{(const void*)w16940, "moonview.js:44 constructor"},
{(const void*)w17043, "others.js:52 function"},
{(const void*)w17106, "view.js:18 function"},
{(const void*)w17313, "icons.js:28 door"},
{(const void*)w17325, "cars3.js:20 door"},
{(const void*)w17375, "cab.js:44 function"},
{(const void*)w17410, "glass.js:21 function"},
{(const void*)w17459, "scene.js:138 grab"},
{(const void*)w17578, "scene.js:601 panelled"},
{(const void*)w17747, "carbook.js:16 long"},
{(const void*)w17807, "garage.js:37 f3"},
{(const void*)w17835, "garage.js:75 again"},
{(const void*)w17918, "crowd.js:99 function"},
{(const void*)w17960, "crowd.js:234 cue"},
{(const void*)w17967, "crowd.js:244 function"},
{(const void*)w18049, "surroundlife.js:49 function"},
{(const void*)w18051, "surroundlife.js:51 function"},
{(const void*)w18085, "surroundlife.js:87 function"},
{(const void*)w18245, "surround.js:45 function"},
{(const void*)w18278, "surround.js:79 function"},
{(const void*)w18316, "surround.js:119 function"},
{(const void*)w18367, "surround.js:164 function"},
{(const void*)w18393, "surround.js:190 home"},
{(const void*)w18462, "station.js:37 long"},
{(const void*)w18549, "station.js:204 endBed"},
{(const void*)w18567, "station.js:226 out10"},
{(const void*)w18703, "announcer.js:118 hush"},
{(const void*)w18722, "stage.js:41 helps"},
{(const void*)w18785, "venue.js:9 dim14"},
{(const void*)w18788, "venue.js:16 step"},
{(const void*)w18799, "venue.js:43 function"},
{(const void*)f18857, "venue.js:123 tone3"},
{(const void*)w18901, "venue.js:177 pools"},
{(const void*)w18905, "venue.js:180 laneZ"},
{(const void*)w18936, "board.js:95 constructor"},
{(const void*)w19146, "tour.js:203 line"},
{(const void*)w19181, "tour.js:255 level2"},
{(const void*)g19216, "tilt.js:12 set"}, {(const void*)w19216, "tilt.js:12 set"},
{(const void*)w19277, "hello.js:57 fill"},
{(const void*)w19411, "heat.js:40 bump"},
{(const void*)w19417, "heat.js:65 key"},
{(const void*)w19421, "heat.js:75 result"},
{(const void*)w19524, "story.js:193 act"},
{(const void*)w19537, "story.js:221 then"},
{(const void*)w19540, "story.js:228 only"},
{(const void*)w19583, "story.js:290 ask"},
{(const void*)w19625, "story.js:361 act"},
{(const void*)w19639, "story.js:383 ask"},
{(const void*)w19683, "story.js:448 none"},
{(const void*)w19782, "career.js:190 movesText"},
{(const void*)w19791, "career.js:207 roadable"},
{(const void*)w19870, "career.js:348 jobsNow"},
{(const void*)w19930, "career.js:490 title"},
{(const void*)w20012, "career.js:556 buy"},
{(const void*)w20013, "career.js:556 function"},
{(const void*)w20082, "career.js:632 next"},
{(const void*)w20111, "career.js:668 roadSky"},
{(const void*)w20223, "career.js:1012 function"},
{(const void*)w20358, "careerrun.js:49 function"},
{(const void*)w20526, "shopway.js:23 go"},
{(const void*)w20677, "shopollie.js:150 function"},
{(const void*)w20721, "shopollie.js:187 at"},
{(const void*)w20919, "shophome.js:134 function"},
{(const void*)w21025, "shopshed.js:101 function"},
{(const void*)w21121, "shoplife.js:4 on9"},
{(const void*)w21141, "shoplife.js:23 function"},
{(const void*)w21208, "shoplife.js:43 function"},
{(const void*)w21267, "shopvoice.js:51 has"},
{(const void*)w21321, "shopsound.js:66 hold"},
{(const void*)w21345, "shop.js:33 function"},
{(const void*)w21399, "shop.js:92 function"},
{(const void*)w21433, "shop.js:117 function"},
{(const void*)w21480, "shopdeal.js:16 marks4"},
{(const void*)w21482, "shopdeal.js:16 function"},
{(const void*)w21559, "shopbig.js:65 play"},
{(const void*)w21585, "shopfilm.js:44 next"},
{(const void*)w21601, "firstplaces.js:12 who2"},
{(const void*)w21661, "firstplaces.js:118 lit"},
{(const void*)w21670, "firstplaces.js:124 function"},
{(const void*)w21688, "firstplaces.js:161 over"},
{(const void*)w21758, "firstevening.js:145 function"},
{(const void*)w21872, "tin.js:109 function"},
{(const void*)w22030, "weekcard.js:128 back"},
{(const void*)w22185, "storyart.js:40 thistle"},
{(const void*)w22258, "storyart.js:98 back"},
{(const void*)w22272, "storyart.js:104 back"},
{(const void*)w22319, "storyart.js:129 back"},
{(const void*)w22322, "storyart.js:131 tint"},
{(const void*)w22360, "storyart.js:144 live"},
{(const void*)w22457, "storyart.js:196 live"},
{(const void*)w22555, "storyart.js:230 function"},
{(const void*)w22773, "roadcards.js:111 function"},
{(const void*)w22822, "careerview.js:85 goto"},
{(const void*)w22840, "careerview.js:121 out"},
{(const void*)w22989, "careerview.js:270 function"},
{(const void*)w23140, "main.js:275 nightOf"},
{(const void*)w23274, "main.js:391 esc3"},
{(const void*)w23286, "main.js:400 function"},
{(const void*)w23305, "main.js:412 sky"},
{(const void*)w23471, "main.js:540 traceOf"},
{(const void*)w23511, "main.js:583 function"},
{(const void*)w23533, "main.js:588 function"},
{(const void*)w23570, "main.js:630 lower"},
{(const void*)endOf36, nullptr}};
extern const size_t PLACED36 = sizeof PLACES36 / sizeof(Place);
