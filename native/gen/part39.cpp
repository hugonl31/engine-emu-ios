#include "game.hpp"
// disc 8198
Value w99(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_6864 = c.fn->held_()[0]; const Value X_6875 = c.fn->held_()[1]; const Value Y_6876 = c.fn->held_()[2]; const double m3_6869 = num(c.fn->held_()[3]); const Value col_6880 = c.fn->held_()[4]; const bool edge5_6878 = truthy(c.fn->held_()[5]); const Value ink_6873 = c.fn->held_()[6]; const double w0_6877 = num(c.fn->held_()[7]); const Value x_6871 = c.fn->held_()[8]; Box* ox_6881 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_6870 = c.fn->held_()[10]; const double y_6872 = num(c.fn->held_()[11]); const Value mat5_6874 = c.fn->held_()[12];  Value a2_6913 = c[0]; Value b_6914 = c[1]; Value r_6915 = c[2]; Value q2_6916 = c[3]; Value t915 = c[4]; if (t915.undef()) t915 = Value(true); Value s2_6917 = t915; 
(void)({ const Value t916 = c2_6864; invoke(t916, NM(132), SITE(622), nullptr, uint32_t(0)); });
(void)({ const Value t917 = c2_6864; ({ const Value t918[] = {f90(a2_6913, x_6871, ox_6881, m3_6869, dir_6870), Value(f91(b_6914, y_6872, m3_6869)), Value(Jmax(0.6, (num(r_6915) * m3_6869))), Value(0.0), Value(G.TAU6_260)}; invoke(t917, NM(146), SITE(623), t918, uint32_t(5)); }); });
if (truthy(q2_6916)) {
{
(void)({ const Value t919 = f92(q2_6916, mat5_6874); set(c2_6864, NM(49), t919, SITE(624)); t919; });
(void)({ const Value t920 = c2_6864; invoke(t920, NM(134), SITE(625), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t921 = s2_6917; !truthy(t921) ? t921 : Value((edge5_6878 || !truthy(q2_6916))); }))) {
{
(void)({ const Value t922 = ink_6873; set(c2_6864, NM(131), t922, SITE(626)); t922; });
(void)({ const double t923 = w0_6877; set(c2_6864, NM(135), Value(t923), SITE(627)); t923; });
(void)({ const Value t924 = c2_6864; invoke(t924, NM(136), SITE(628), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// body3 9264
Value f150(double u_7424, Value mixc12_7352, Value L2_7353, Value own8_7383, Value see3_7386, Value far6_7378, double w_7380, Value f3_7358, double el2_7384, Value here3_7362) { 
return ({ const Value t1951[] = {({ const Value t1952[] = {f149(u_7424, w_7380, f3_7358, L2_7353, el2_7384, mixc12_7352, here3_7362), ({ const Value t1953[] = {get(L2_7353, NM(62), SITE(1317)), own8_7383, get(L2_7353, NM(223), SITE(1318))}; call(mixc12_7352, undefined, t1953, uint32_t(3)); }), see3_7386}; call(mixc12_7352, undefined, t1952, uint32_t(3)); }), ({ const Value t1954 = L2_7353; ({ const Value t1955[] = {Value(u_7424)}; invoke(t1954, NM(317), SITE(1319), t1955, uint32_t(1)); }); }), Value((num(far6_7378) * 0.75))}; call(mixc12_7352, undefined, t1951, uint32_t(3)); });
}
// timber 9379
Value f153(Value K_7466, Value x_7467, Value y_7468, Value m3_7469, Value o_7470) { Globals& G = *now_; 
const Value t1967 = K_7466; needObject(t1967); Value c2_7471 = get(t1967, NM(99), SITE(1322)); Value mat5_7473 = ({ const Value t1969 = get(o_7470, NM(197), SITE(1323)); truthy(t1969) ? t1969 : ({ const Value t1968[] = {K_7466}; call(G.near_332, undefined, t1968, uint32_t(1)); }); }); Value w_7474 = ({ const Value t1970 = get(o_7470, NM(32), SITE(1324)); truthy(t1970) ? t1970 : Value(9.0); }); Value fl_7475 = ({ const Value t1971 = get(o_7470, NM(224), SITE(1325)); truthy(t1971) ? t1971 : Value(2.0); }); double H1_7476 = 2.9; double H5_7477 = (H1_7476 + ((num(fl_7475) - 1.0) * 2.7)); double rise_7478 = (num(w_7474) * (0.5 + (0.1 * num(f154(1.0, o_7470))))); bool all6_7479 = less(m3_7469, Value(3.0), 1); Value P14_7480 = ({ const Value t1972[] = {K_7466, x_7467, y_7468, m3_7469, ({ const Value t1973 = get(o_7470, NM(196), SITE(1326)); truthy(t1973) ? t1973 : get(K_7466, NM(196), SITE(1327)); })}; call(G.pen_333, undefined, t1972, uint32_t(5)); }); Value wall4_7481 = ({ const Value t1974[] = {({ Value t1976 = listed({listed({Value(222.0), Value(212.0), Value(188.0)}), listed({Value(214.0), Value(206.0), Value(192.0)}), listed({Value(204.0), Value(178.0), Value(128.0)}), listed({Value(196.0), Value(166.0), Value(146.0)})}); element(t1976, (({ Value t1975 = get(o_7470, NM(248), SITE(1329)); !equal(t1975, ({ 0.0; undefined; })); }) ? Jmod((Jmod(num(get(o_7470, NM(248), SITE(1328))), 4.0) + 4.0), 4.0) : double(i32((num(f154(2.0, o_7470)) * 4.0)) | i32(0.0)))); })}; call(mat5_7473, undefined, t1974, uint32_t(1)); }); Value wood4_7482 = ({ const Value t1977[] = {({ Value t1979 = listed({listed({Value(84.0), Value(58.0), Value(44.0)}), listed({Value(70.0), Value(56.0), Value(50.0)}), listed({Value(112.0), Value(60.0), Value(46.0)})}); element(t1979, (({ Value t1978 = get(o_7470, NM(248), SITE(1331)); !equal(t1978, ({ 0.0; undefined; })); }) ? Jmod((Jmod(num(get(o_7470, NM(248), SITE(1330))), 3.0) + 3.0), 3.0) : double(i32((num(f154(3.0, o_7470)) * 3.0)) | i32(0.0)))); })}; call(mat5_7473, undefined, t1977, uint32_t(1)); }); Value ground4_7483 = ({ const Value t1980[] = {({ Value t1981 = listed({listed({Value(176.0), Value(164.0), Value(146.0)}), listed({Value(150.0), Value(134.0), Value(120.0)}), listed({Value(206.0), Value(196.0), Value(176.0)})}); element(t1981, double(i32((num(f154(4.0, o_7470)) * 3.0)) | i32(0.0))); })}; call(mat5_7473, undefined, t1980, uint32_t(1)); });
(void)({ const double t1982 = (all6_7479 ? 1.0 : 0.7); set(c2_7471, NM(135), Value(t1982), SITE(1332)); t1982; });
(void)({ const Value t1983 = P14_7480; ({ const Value t1984[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H1_7476)}), listed({w_7474, Value(H1_7476)}), listed({w_7474, Value((-0.3))})}), ground4_7483}; invoke(t1983, NM(203), SITE(1333), t1984, uint32_t(2)); }); });
(void)({ const Value t1985 = P14_7480; ({ const Value t1986[] = {listed({listed({Value(0.0), Value(H1_7476)}), listed({Value(0.0), Value(H5_7477)}), listed({Value((num(w_7474) / 2.0)), Value((H5_7477 + rise_7478))}), listed({w_7474, Value(H5_7477)}), listed({w_7474, Value(H1_7476)})}), wall4_7481}; invoke(t1985, NM(203), SITE(1334), t1986, uint32_t(2)); }); });
double n3_7484 = Jmax(3.0, Jround((num(w_7474) / 1.9))); double g_7485 = (num(w_7474) / n3_7484); Value l_7486 = Value(array());
{ double b_7493 = H1_7476;
for (; (b_7493 < (H5_7477 + (rise_7478 * 0.8))); (void)(b_7493 = ({ double t1987 = b_7493; (t1987 + ((b_7493 < H5_7477) ? 2.7 : (rise_7478 * 0.42))); }))) {
(void)({ const Value t1989 = l_7486; ({ const Value t1990[] = {listed({listed({Value(f155(b_7493, H5_7477, rise_7478, w_7474)), Value(b_7493)}), listed({Value((num(w_7474) - f155(b_7493, H5_7477, rise_7478, w_7474))), Value(b_7493)})})}; invoke(t1989, NM(5), SITE(1335), t1990, uint32_t(1)); }); });
} }
if (less(m3_7469, Value(0.9), 1)) {
{
{ double e_7494 = 0.0;
for (; (e_7494 <= n3_7484); (e_7494 = (e_7494 + 1.0))) {
{
double a2_7495 = (e_7494 * g_7485); double top2_7496 = Jmin((H5_7477 + (rise_7478 * 0.92)), (H5_7477 + (rise_7478 * (1.0 - ({ double t1992 = std::fabs((a2_7495 - (num(w_7474) / 2.0))); (t1992 / (num(w_7474) / 2.0)); })))));
(void)({ const Value t1993 = l_7486; ({ const Value t1994[] = {listed({listed({Value(a2_7495), Value(H1_7476)}), listed({Value(a2_7495), Value(Jmax(H5_7477, top2_7496))})})}; invoke(t1993, NM(5), SITE(1336), t1994, uint32_t(1)); }); });
}
} }
}
}
if (less(m3_7469, Value(1.7), 1)) {
{ double f3_7497 = 1.0;
for (; less(Value(f3_7497), fl_7475, 0); (f3_7497 = (f3_7497 + 1.0))) {
{
double b_7498 = (H1_7476 + ((f3_7497 - 1.0) * 2.7));
(void)({ const Value t1996 = l_7486; ({ const Value t1997[] = {listed({listed({Value(0.0), Value((b_7498 + 1.9))}), listed({Value(g_7485), Value(b_7498)})}), listed({listed({w_7474, Value((b_7498 + 1.9))}), listed({Value((num(w_7474) - g_7485)), Value(b_7498)})})}; invoke(t1996, NM(5), SITE(1337), t1997, uint32_t(2)); }); });
if ((n3_7484 > 4.0)) {
{
double a2_7499 = ((1.0 + double(i32((num(f154((5.0 + f3_7497), o_7470)) * (n3_7484 - 3.0))) | i32(0.0))) * g_7485);
(void)({ const Value t1998 = l_7486; ({ const Value t1999[] = {listed({listed({Value(a2_7499), Value(b_7498)}), listed({Value((a2_7499 + g_7485)), Value((b_7498 + 1.1))})}), listed({listed({Value((a2_7499 + g_7485)), Value(b_7498)}), listed({Value(a2_7499), Value((b_7498 + 1.1))})})}; invoke(t1998, NM(5), SITE(1338), t1999, uint32_t(2)); }); });
}
}
(void)({ const Value t2000 = l_7486; ({ const Value t2001[] = {listed({listed({Value(0.0), Value((b_7498 + 1.1))}), listed({w_7474, Value((b_7498 + 1.1))})})}; invoke(t2000, NM(5), SITE(1339), t2001, uint32_t(1)); }); });
}
} }
}
(void)({ const Value t2002 = P14_7480; ({ const Value t2003[] = {l_7486, wood4_7482, Value((all6_7479 ? (0.2 * num(m3_7469)) : 0.8))}; invoke(t2002, NM(205), SITE(1340), t2003, uint32_t(3)); }); });
(void)({ const Value t2005 = ({ const Value t2004 = get(o_7470, NM(196), SITE(1341)); truthy(t2004) ? t2004 : get(K_7466, NM(196), SITE(1342)); }); set(c2_7471, NM(131), t2005, SITE(1343)); t2005; });
(void)({ const double t2006 = 0.7; set(c2_7471, NM(135), Value(t2006), SITE(1344)); t2006; });
if (less(m3_7469, Value(1.0), 1)) {
{
{ double f3_7500 = 1.0;
for (; less(Value(f3_7500), fl_7475, 0); (f3_7500 = (f3_7500 + 1.0))) {
{ double e_7501 = 0.0;
for (; (e_7501 < n3_7484); (e_7501 = (e_7501 + 1.0))) {
if (truthy(({ const double t2010 = double(i32(({ double t2009 = e_7501; (t2009 + f3_7500); })) & i32(1.0)); truthy(t2010) ? Value(t2010) : Value((n3_7484 < 4.0)); }))) {
(void)({ const Value t2011 = P14_7480; ({ const Value t2012[] = {Value(((e_7501 * g_7485) + (g_7485 * 0.22))), Value(((H1_7476 + ((f3_7500 - 1.0) * 2.7)) + 1.2)), Value((g_7485 * 0.56)), Value(1.1), ({ const Value t2013[] = {K_7466, ({ const Value t2014[] = {get(o_7470, NM(72), SITE(1345)), Value((20.0 + f3_7500)), Value(e_7501)}; call(G.hash_29, undefined, t2014, uint32_t(3)); })}; call(G.pane_334, undefined, t2013, uint32_t(2)); }), Value(all6_7479)}; invoke(t2011, NM(204), SITE(1346), t2012, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t2015 = P14_7480; ({ const Value t2016[] = {Value(((num(w_7474) / 2.0) - 0.45)), Value((H5_7477 + (rise_7478 * 0.12))), Value(0.9), Value(1.0), ({ const Value t2017[] = {K_7466, f154(30.0, o_7470)}; call(G.pane_334, undefined, t2017, uint32_t(2)); }), Value(all6_7479)}; invoke(t2015, NM(204), SITE(1347), t2016, uint32_t(6)); }); });
if (all6_7479) {
{
(void)({ const Value t2018 = P14_7480; ({ const Value t2019[] = {Value((num(w_7474) * 0.14)), Value(0.0), Value(1.1), Value(2.1), ({ const Value t2020[] = {listed({Value(88.0), Value(62.0), Value(46.0)})}; call(mat5_7473, undefined, t2020, uint32_t(1)); })}; invoke(t2018, NM(204), SITE(1348), t2019, uint32_t(5)); }); });
(void)({ const Value t2021 = P14_7480; ({ const Value t2022[] = {Value((num(w_7474) * 0.42)), Value(1.0), Value((num(w_7474) * 0.4)), Value(1.2), ({ const Value t2023[] = {K_7466, f154(31.0, o_7470)}; call(G.pane_334, undefined, t2023, uint32_t(2)); })}; invoke(t2021, NM(204), SITE(1349), t2022, uint32_t(5)); }); });
{ double f3_7502 = 1.0;
for (; less(Value(f3_7502), fl_7475, 0); (f3_7502 = (f3_7502 + 1.0))) {
if (((less(get(K_7466, NM(300), SITE(1350)), Value(0.3), 0) && less(get(get(K_7466, NM(190), SITE(1351)), NM(223), SITE(1352)), Value(0.1), 1)) && less(f154(33.0, o_7470), Value(0.6), 0))) {
{
{ double e_7503 = 0.0;
for (; (e_7503 < n3_7484); (e_7503 = (e_7503 + 1.0))) {
if (truthy(double(i32(({ double t2026 = e_7503; (t2026 + f3_7502); })) & i32(1.0)))) {
(void)({ const Value t2027 = P14_7480; ({ const Value t2028[] = {Value(((e_7503 * g_7485) + (g_7485 * 0.16))), Value(((H1_7476 + ((f3_7502 - 1.0) * 2.7)) + 0.98)), Value((g_7485 * 0.68)), Value(0.24), ({ const Value t2029[] = {listed({Value(190.0), Value(62.0), Value(66.0)})}; call(mat5_7473, undefined, t2029, uint32_t(1)); }), Value(false)}; invoke(t2027, NM(204), SITE(1353), t2028, uint32_t(6)); }); });
}
} }
}
}
} }
}
}
}
}
double th_7488 = 0.42; double k_7489 = (rise_7478 / (num(w_7474) / 2.0)); Value roof4_7490 = (less(get(K_7466, NM(300), SITE(1356)), Value(0.4), 1) ? ({ const Value t2030[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; call(mat5_7473, undefined, t2030, uint32_t(1)); }) : ({ const Value t2032 = ({ const Value t2031 = get(mat5_7473, NM(222), SITE(1354)); truthy(t2031) ? t2031 : mat5_7473; }); ({ const Value t2033[] = {(truthy(get(o_7470, NM(318), SITE(1355))) ? listed({Value(88.0), Value(92.0), Value(100.0)}) : ({ Value t2034 = listed({listed({Value(148.0), Value(78.0), Value(58.0)}), listed({Value(134.0), Value(70.0), Value(54.0)}), listed({Value(120.0), Value(74.0), Value(62.0)})}); element(t2034, double(i32((num(f154(6.0, o_7470)) * 3.0)) | i32(0.0))); }))}; call(t2032, undefined, t2033, uint32_t(1)); }); }));
(void)({ const double t2035 = (all6_7479 ? 1.0 : 0.7); set(c2_7471, NM(135), Value(t2035), SITE(1357)); t2035; });
(void)({ const Value t2036 = P14_7480; ({ const Value t2037[] = {listed({listed({Value((-0.55)), Value((H5_7477 - (0.55 * k_7489)))}), listed({Value((num(w_7474) / 2.0)), Value((H5_7477 + rise_7478))}), listed({add(w_7474, Value(0.55)), Value((H5_7477 - (0.55 * k_7489)))}), listed({add(w_7474, Value(0.55)), Value(((H5_7477 - (0.55 * k_7489)) + th_7488))}), listed({Value((num(w_7474) / 2.0)), Value(((H5_7477 + rise_7478) + (th_7488 * 1.5)))}), listed({Value((-0.55)), Value(((H5_7477 - (0.55 * k_7489)) + th_7488))})}), roof4_7490}; invoke(t2036, NM(203), SITE(1358), t2037, uint32_t(2)); }); });
if (less(m3_7469, Value(1.2), 1)) {
{
double a2_7504 = (num(w_7474) * 0.7); double b_7505 = (H5_7477 + (rise_7478 * 0.6));
(void)({ const Value t2038 = P14_7480; ({ const Value t2039[] = {Value(a2_7504), Value(b_7505), Value(0.7), Value(1.7), ({ const Value t2040[] = {listed({Value(150.0), Value(104.0), Value(84.0)})}; call(mat5_7473, undefined, t2040, uint32_t(1)); })}; invoke(t2038, NM(204), SITE(1359), t2039, uint32_t(5)); }); });
}
}
return undefined;
}
Value w153(const Call& c) { (void)c;  return Value(f153(c[0], c[1], c[2], c[3], c[4])); }
// q2 10993
Value f198(Value l_7825, Value f3_7826, Value s2_7827, Value c2_7792, Value x_7788, Value m3_7790, Value y_7789) { if (missing(s2_7827)) s2_7827 = Value(true); 
(void)({ const Value t2765 = c2_7792; invoke(t2765, NM(132), SITE(1769), nullptr, uint32_t(0)); });
(void)({ const Value t2766 = l_7825; ({ const Value t2767[] = {Value(function(w199, "", 2, {c2_7792, x_7788, m3_7790, y_7789}, 2))}; invoke(t2766, NM(12), SITE(1770), t2767, uint32_t(1)); }); });
(void)({ const Value t2768 = c2_7792; invoke(t2768, NM(137), SITE(1771), nullptr, uint32_t(0)); });
(void)({ const Value t2769 = f3_7826; set(c2_7792, NM(49), t2769, SITE(1772)); t2769; });
(void)({ const Value t2770 = c2_7792; invoke(t2770, NM(134), SITE(1773), nullptr, uint32_t(0)); });
if (truthy(s2_7827)) {
(void)({ const Value t2771 = c2_7792; invoke(t2771, NM(136), SITE(1774), nullptr, uint32_t(0)); });
}
return undefined;
}
// again3 16870
Value f285(Value what_8537, Value x2_8538, Value put__8369) { 
return ({ const Value t4380 = put__8369; ({ const Value t4381[] = {Value(function(w286, "", 1, {what_8537, x2_8538}, 2))}; invoke(t4380, NM(8), SITE(2794), t4381, uint32_t(1)); }); });
}
// lanes2 17086
Value f366(Value s2_8789, Value across2_8297, Box* find_8290, Box* here3_8289, Box* journeys9_8260, Box* JOURNEYS_8254, Box* seed2_8250, Box* N8_8268, Box* chapters_8262, Box* build7_8286, Box* land_8252, Box* REG_8253) { 
return get(f359(s2_8789, find_8290, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286, land_8252, REG_8253), NM(480), SITE(3090));
}
Value w366(const Call& c) { (void)c; const Value across2_8297 = c.fn->held_()[0]; Box* find_8290 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_8289 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_8268 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_8262 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build7_8286 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land_8252 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_8253 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f366(c[0], across2_8297, find_8290, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286, land_8252, REG_8253)); }
// alone 21934
Value f475(Value f4_9669, Box* few_9616, Value got_9617, Value c2_9590, bool big3_9603, double w_9597, Value line8_9600) { 
(void)f469(got_9617, c2_9590, big3_9603, w_9597, line8_9600);
bool k2_9670 = truthy(few_9616->v);
(void)(few_9616->v = Value(false));
(void)call(f4_9669, undefined, nullptr, uint32_t(0));
(void)(few_9616->v = Value(k2_9670));
return undefined;
}
// function 22011
Value w485(const Call& c) { (void)c;   const Value kit5_9624 = c.fn->held_()[0]; const Value o_9594 = c.fn->held_()[1]; const Value Lh_9633 = c.fn->held_()[2];   
return f493(kit5_9624, get(o_9594, NM(618), SITE(4614)), Lh_9633, true, undefined);
}
// ln 22260
Value f495(Value p_9763, double W6_9764, Value col_9765, Value line8_9743, Value c2_9739, Value w_9740) { Globals& G = *now_; if (missing(col_9765)) col_9765 = line8_9743; 
(void)({ const Value t6939 = col_9765; set(c2_9739, NM(131), t6939, SITE(4779)); t6939; });
(void)({ const Value t6941 = ({ const Value t6940[] = {Value(W6_9764), w_9740}; call(G.max2_671, undefined, t6940, uint32_t(2)); }); set(c2_9739, NM(135), t6941, SITE(4780)); t6941; });
(void)({ const Value t6942 = c2_9739; invoke(t6942, NM(132), SITE(4781), nullptr, uint32_t(0)); });
(void)({ const Value t6943 = p_9763; ({ const Value t6944[] = {Value(function(w496, "", 2, {c2_9739}, 2))}; invoke(t6943, NM(12), SITE(4782), t6944, uint32_t(1)); }); });
(void)({ const Value t6945 = c2_9739; invoke(t6945, NM(136), SITE(4783), nullptr, uint32_t(0)); });
return undefined;
}
// eye 24618
Value w648(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  const double m3_10368 = num(c.fn->held_()[0]); Box* c2_10363 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const bool close3_10378 = truthy(c.fn->held_()[2]);  Value X_10389 = c[0]; Value Y_10390 = c[1]; Value r_10391 = c[2]; Value iris_10392 = c[3]; 
if (((num(r_10391) * m3_10368) < 0.2)) {
return undefined;
}
Value R3_10393 = ({ const Value t9757[] = {Value((num(r_10391) * 1.5)), ({ const Value t9758[] = {r_10391, Value((0.5 / m3_10368))}; call(G.max4_742, undefined, t9758, uint32_t(2)); })}; call(G.min4_743, undefined, t9757, uint32_t(2)); });
(void)({ const Value t9759 = c2_10363->v; invoke(t9759, NM(132), SITE(6300), nullptr, uint32_t(0)); });
if (truthy(get(self, NM(804), SITE(6301)))) {
{
(void)({ const Value t9760 = c2_10363->v; ({ const Value t9761[] = {Value((num(X_10389) - num(R3_10393))), Y_10390}; invoke(t9760, NM(139), SITE(6302), t9761, uint32_t(2)); }); });
(void)({ const Value t9762 = c2_10363->v; ({ const Value t9763[] = {X_10389, Value((num(Y_10390) - (num(R3_10393) * 0.7))), add(X_10389, R3_10393), Y_10390}; invoke(t9762, NM(322), SITE(6303), t9763, uint32_t(4)); }); });
(void)({ const Value t9764 = self; ({ const Value t9765[] = {TX(551), Value((num(R3_10393) * 0.5))}; invoke(t9764, NM(271), SITE(6304), t9765, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t9766 = c2_10363->v; ({ const Value t9767[] = {X_10389, Y_10390, R3_10393, Value(0.0), Value(G.TAU16_739)}; invoke(t9766, NM(146), SITE(6305), t9767, uint32_t(5)); }); });
if (truthy(({ const Value t9768 = iris_10392; !truthy(t9768) ? t9768 : Value(close3_10378); }))) {
{
(void)({ const Value t9769 = self; ({ const Value t9770[] = {iris_10392}; invoke(t9769, NM(134), SITE(6306), t9770, uint32_t(1)); }); });
(void)({ const Value t9771 = c2_10363->v; invoke(t9771, NM(132), SITE(6307), nullptr, uint32_t(0)); });
(void)({ const Value t9772 = c2_10363->v; ({ const Value t9773[] = {add(X_10389, Value((num(r_10391) * 0.12))), Y_10390, Value((num(r_10391) * 0.62)), Value(0.0), Value(G.TAU16_739)}; invoke(t9772, NM(146), SITE(6308), t9773, uint32_t(5)); }); });
}
}
(void)({ const Value t9774 = self; ({ const Value t9775[] = {TX(551)}; invoke(t9774, NM(134), SITE(6309), t9775, uint32_t(1)); }); });
if (((num(r_10391) * m3_10368) > 1.1)) {
{
(void)({ const Value t9776 = c2_10363->v; invoke(t9776, NM(132), SITE(6310), nullptr, uint32_t(0)); });
(void)({ const Value t9777 = c2_10363->v; ({ const Value t9778[] = {add(X_10389, Value((num(r_10391) * 0.3))), add(Y_10390, Value((num(r_10391) * 0.36))), Value((num(r_10391) * 0.28)), Value(0.0), Value(G.TAU16_739)}; invoke(t9777, NM(146), SITE(6311), t9778, uint32_t(5)); }); });
(void)({ const Value t9779 = self; ({ const Value t9780[] = {TX(552)}; invoke(t9779, NM(134), SITE(6312), t9780, uint32_t(1)); }); });
}
}
return undefined;
}
// I2 26440
Value f698(Value v_10899, Value T4_10871, Value n3_10883) { 
Value o2_10900 = ({ const Value t11691 = T4_10871; ({ const Value t11692[] = {v_10899}; invoke(t11691, NM(601), SITE(7494), t11692, uint32_t(1)); }); }); double k_10901 = (0.34 + (0.62 * num(n3_10883)));
return ({ const Value t11693 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t11694[] = {Value(function(w699, "", 1, {o2_10900, Value(k_10901), v_10899, n3_10883}, 2))}; invoke(t11693, NM(41), SITE(7495), t11694, uint32_t(1)); }); });
}
Value w698(const Call& c) { (void)c; const Value T4_10871 = c.fn->held_()[0]; const Value n3_10883 = c.fn->held_()[1]; return Value(f698(c[0], T4_10871, n3_10883)); }
// function 27584
Value w796(const Call& c) { (void)c;   const Value look7_11344 = c.fn->held_()[0]; const Value K_11332 = c.fn->held_()[1]; const Value P14_11345 = c.fn->held_()[2]; const Value r_11346 = c.fn->held_()[3];  Value B8_11397 = c[0]; 
return ({ const Value t12504 = look7_11344; ({ const Value t12505[] = {K_11332, B8_11397, P14_11345, r_11346}; invoke(t12504, NM(534), SITE(8047), t12505, uint32_t(4)); }); });
}
// function 28133
static Sleeper g839(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11592 = c[0]; 
Value a2_11593 = ({ const Value t13324 = S37_11592; ({ const Value t13325[] = {TX(653)}; invoke(t13324, NM(888), SITE(8459), t13325, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t13326 = a2_11593; ({ const Value t13327[] = {get(S37_11592, NM(0), SITE(8460)), get(S37_11592, NM(74), SITE(8461))}; invoke(t13326, NM(886), SITE(8462), t13327, uint32_t(2)); }); })});
Value l_11594 = ({ const Value t13328 = S37_11592; ({ const Value t13329[] = {TX(918), get(S37_11592, NM(0), SITE(8463)), Value((num(get(S37_11592, NM(74), SITE(8464))) - 0.02)), made(SHAPE(177), {TX(919)})}; invoke(t13328, NM(895), SITE(8465), t13329, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t13330 = a2_11593; ({ const Value t13331[] = {TX(747), Value(2.0), made(SHAPE(92), {({ 0.0; undefined; })})}; invoke(t13330, NM(890), SITE(8466), t13331, uint32_t(3)); }); })});
Value t_11595 = ({ const Value t13332 = S37_11592; ({ const Value t13333[] = {TX(920), add(get(S37_11592, NM(0), SITE(8467)), Value(0.3)), Value((num(get(S37_11592, NM(74), SITE(8468))) - 0.06)), made(SHAPE(178), {TX(921), Value(0.8), Value(0.28)})}; invoke(t13332, NM(895), SITE(8469), t13333, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t13334 = a2_11593; ({ const Value t13335[] = {TX(797), Value(1.6)}; invoke(t13334, NM(890), SITE(8470), t13335, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13336 = a2_11593; ({ const Value t13337[] = {Value((num(element(get(S37_11592, NM(288), SITE(8471)), 0.0)) - 1.0)), get(S37_11592, NM(74), SITE(8472))}; invoke(t13336, NM(886), SITE(8473), t13337, uint32_t(2)); }); })});
Value b_11596 = ({ const Value t13338 = S37_11592; ({ const Value t13339[] = {TX(652), TX(32)}; invoke(t13338, NM(888), SITE(8474), t13339, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t13340 = b_11596; ({ const Value t13341[] = {add(get(S37_11592, NM(0), SITE(8475)), Value(1.0)), get(S37_11592, NM(74), SITE(8476))}; invoke(t13340, NM(886), SITE(8477), t13341, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13342 = b_11596; ({ const Value t13343[] = {TX(452), Value(2.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t13342, NM(890), SITE(8478), t13343, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t13344 = b_11596; ({ const Value t13345[] = {TX(922), Value(3.0)}; invoke(t13344, NM(890), SITE(8479), t13345, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13346 = a2_11593; ({ const Value t13347[] = {Value((num(get(S37_11592, NM(0), SITE(8480))) - 1.2)), get(S37_11592, NM(74), SITE(8481))}; invoke(t13346, NM(886), SITE(8482), t13347, uint32_t(2)); }); })});
(void)({ const double t13348 = 1.0; set(a2_11593, NM(85), Value(t13348), SITE(8483)); t13348; });
(void)(co_await Each{({ const Value t13349 = S37_11592; ({ const Value t13350[] = {({ const Value t13351 = a2_11593; ({ const Value t13352[] = {TX(904), Value(3.0)}; invoke(t13351, NM(890), SITE(8484), t13352, uint32_t(2)); }); }), ({ const Value t13353 = b_11596; ({ const Value t13354[] = {TX(904), Value(3.0)}; invoke(t13353, NM(890), SITE(8485), t13354, uint32_t(2)); }); })}; invoke(t13349, NM(232), SITE(8486), t13350, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13355 = a2_11593; ({ const Value t13356[] = {TX(452), Value(2.0)}; invoke(t13355, NM(890), SITE(8487), t13356, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13357 = S37_11592; ({ const Value t13358[] = {({ const Value t13359 = b_11596; ({ const Value t13360[] = {Value(1.0)}; invoke(t13359, NM(892), SITE(8488), t13360, uint32_t(1)); }); }), ({ const Value t13361 = a2_11593; ({ const Value t13362[] = {TX(923), Value(12.0)}; invoke(t13361, NM(890), SITE(8489), t13362, uint32_t(2)); }); })}; invoke(t13357, NM(232), SITE(8490), t13358, uint32_t(2)); }); })});
(void)({ const bool t13364 = ({ const bool t13363 = true; set(t_11595, NM(896), Value(t13363), SITE(8491)); t13363; }); set(l_11594, NM(896), Value(t13364), SITE(8492)); t13364; });
(void)(co_await Each{({ const Value t13365 = a2_11593; ({ const Value t13366[] = {Value((-1.0))}; invoke(t13365, NM(892), SITE(8493), t13366, uint32_t(1)); }); })});
co_return undefined;
}
Value w839(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g839(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28290
Value w875(const Call& c) { (void)c;   const Value L2_11658 = c.fn->held_()[0];  Value a2_11667 = c[0]; Value i_11668 = c[1]; 
(void)({ const double t13696 = 1.0; set(a2_11667, NM(85), Value(t13696), SITE(8709)); t13696; });
(void)({ const Value t13698 = ({ const Value t13697 = element(element(L2_11658, i_11668), 1.0); set(a2_11667, NM(433), t13697, SITE(8710)); t13697; }); set(a2_11667, NM(84), t13698, SITE(8711)); t13698; });
return undefined;
}
// function 28698
static Sleeper g939(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_11795 = c[0]; 
Value l_11796 = ({ const Value t14523[] = {S37_11795, listed({TX(699), TX(867), TX(653)}), Value(3.0)}; call(G.group_920, undefined, t14523, uint32_t(3)); });
(void)(co_await Each{({ const Value t14524 = S37_11795; ({ Arr* t14525 = array(1); spread(t14525, ({ const Value t14526 = l_11796; ({ const Value t14527[] = {Value(function(w940, "", 2, {S37_11795}, 2))}; invoke(t14526, NM(41), SITE(9294), t14527, uint32_t(1)); }); })); const Value t14525r = invoke(t14524, NM(232), SITE(9295), t14525->a, uint32_t(t14525->n)); keep(t14525); t14525r; }); })});
(void)({ const double t14528 = (-1.0); set(element(l_11796, 0.0), NM(85), Value(t14528), SITE(9296)); t14528; });
(void)({ const double t14529 = 1.0; set(element(l_11796, 1.0), NM(85), Value(t14529), SITE(9297)); t14529; });
{ double r_11799 = 0.0;
for (; (r_11799 < 4.0); (r_11799 = (r_11799 + 1.0))) {
{
Value s2_11800 = element(l_11796, Jmod(r_11799, 3.0));
(void)(co_await Each{({ const Value t14531 = S37_11795; ({ Arr* t14532 = array(1); spread(t14532, ({ const Value t14533 = l_11796; ({ const Value t14534[] = {Value(function(w941, "", 1, {s2_11800, S37_11795}, 2))}; invoke(t14533, NM(41), SITE(9298), t14534, uint32_t(1)); }); })); const Value t14532r = invoke(t14531, NM(232), SITE(9299), t14532->a, uint32_t(t14532->n)); keep(t14532); t14532r; }); })});
if (truthy(({ const Value t14535 = S37_11795; ({ const Value t14536[] = {Value(0.6)}; invoke(t14535, NM(571), SITE(9300), t14536, uint32_t(1)); }); }))) {
(void)({ const Value t14537 = S37_11795; ({ const Value t14538[] = {({ const Value t14539 = S37_11795; ({ const Value t14540[] = {TX(914), TX(1015)}; invoke(t14539, NM(887), SITE(9301), t14540, uint32_t(2)); }); }), Value((-18.0)), element(l_11796, Jmod((r_11799 + 1.0), 3.0))}; invoke(t14537, NM(870), SITE(9302), t14538, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t14541 = S37_11795; ({ const Value t14542[] = {TX(946), Value((-16.0)), element(l_11796, 1.0)}; invoke(t14541, NM(870), SITE(9303), t14542, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14543 = S37_11795; ({ Arr* t14544 = array(1); spread(t14544, ({ const Value t14545 = l_11796; ({ const Value t14546[] = {Value(function(w942, "", 1, {}, 2))}; invoke(t14545, NM(41), SITE(9304), t14546, uint32_t(1)); }); })); const Value t14544r = invoke(t14543, NM(232), SITE(9305), t14544->a, uint32_t(t14544->n)); keep(t14544); t14544r; }); })});
(void)(co_await Each{({ const Value t14547 = S37_11795; ({ Arr* t14548 = array(1); spread(t14548, ({ const Value t14549 = l_11796; ({ const Value t14550[] = {Value(function(w943, "", 1, {}, 2))}; invoke(t14549, NM(41), SITE(9306), t14550, uint32_t(1)); }); })); const Value t14548r = invoke(t14547, NM(232), SITE(9307), t14548->a, uint32_t(t14548->n)); keep(t14548); t14548r; }); })});
co_return undefined;
}
Value w939(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g939(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29406
Value w1053(const Call& c) { (void)c;     Value b_12039 = c[0]; 
return ({ const Value t16175 = b_12039; ({ const Value t16176[] = {TX(712), Value(2.0)}; invoke(t16175, NM(890), SITE(10363), t16176, uint32_t(2)); }); });
}
// function 30269
Value w1143(const Call& c) { (void)c;   const Value S37_12239 = c.fn->held_()[0];  Value m3_12244 = c[0]; Value i_12245 = c[1]; 
return ({ const Value t17994 = m3_12244; ({ const Value t17995[] = {Value(({ double t17996 = (num(get(S37_12239, NM(0), SITE(11668))) - 0.3); (t17996 + (num(i_12245) * 0.5)); })), get(m3_12244, NM(74), SITE(11669)), made(SHAPE(169), {Value(3.2)})}; invoke(t17994, NM(886), SITE(11670), t17995, uint32_t(3)); }); });
}
// function 30546
Value w1175(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_12315 = c.fn->held_()[0]; const Value k_12318 = c.fn->held_()[1]; const Value T4_12317 = c.fn->held_()[2];  Value i_12320 = c[0]; 
return ({ const Value t18430 = S37_12315; ({ const Value t18431[] = {k_12318, null, made(SHAPE(173), {({ Value t18432 = add(get(T4_12317, NM(0), SITE(11927)), Value(2.4)); add(t18432, Value((num(i_12320) * 0.5))); }), Value(({ double t18433 = (G.TZ_897 - 0.5); (t18433 + (num(i_12320) * 0.12)); })), Value((equal(k_12318, TX(978)) ? 0.8 : 0.85))})}; invoke(t18430, NM(889), SITE(11928), t18431, uint32_t(3)); }); });
}
// function 30588
static Sleeper g1180(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12333 = c[0]; 
Value g_12334 = ({ const Value t18503[] = {S37_12333}; call(G.truck_930, undefined, t18503, uint32_t(1)); }); Value a2_12335 = ({ const Value t18504 = S37_12333; ({ const Value t18505[] = {TX(670), TX(32)}; invoke(t18504, NM(888), SITE(11975), t18505, uint32_t(2)); }); });
if (!truthy(g_12334)) {
{
(void)(co_await Each{({ const Value t18506 = a2_12335; ({ const Value t18507[] = {get(S37_12333, NM(0), SITE(11976)), get(G.Z_938, NM(79), SITE(11977))}; invoke(t18506, NM(886), SITE(11978), t18507, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18508[] = {S37_12333, a2_12335, Value(14.0)}; call(G.idle_5347, undefined, t18508, uint32_t(3)); })});
(void)(co_await Each{({ const Value t18509 = a2_12335; ({ const Value t18510[] = {Value(1.0)}; invoke(t18509, NM(892), SITE(11979), t18510, uint32_t(1)); }); })});
co_return undefined;
}
}
const Value t18512 = listOf(({ const Value t18511[] = {S37_12333, g_12334}; call(G.ends_931, undefined, t18511, uint32_t(2)); })); Value b_12336 = element(t18512, 0.0); Value f3_12337 = element(t18512, 1.0);
for (Walk t18513(listed({Value(0.82), Value(0.4), Value(0.18)})); t18513.next();) { Value u_12338 = t18513.now();
{
(void)(co_await Each{({ const Value t18514 = a2_12335; ({ const Value t18515[] = {add(b_12336, Value(((num(f3_12337) - num(b_12336)) * num(u_12338)))), Value(21.0)}; invoke(t18514, NM(886), SITE(11980), t18515, uint32_t(2)); }); })});
(void)({ const double t18518 = (truthy(({ const Value t18516 = S37_12333; ({ const Value t18517[] = {Value(0.5)}; invoke(t18516, NM(571), SITE(11981), t18517, uint32_t(1)); }); })) ? 1.0 : (-1.0)); set(a2_12335, NM(85), Value(t18518), SITE(11982)); t18518; });
(void)(co_await Each{({ const Value t18519 = a2_12335; ({ const Value t18520[] = {TX(746), Value(1.6)}; invoke(t18519, NM(890), SITE(11983), t18520, uint32_t(2)); }); })});
(void)({ const Value t18521 = S37_12333; ({ const Value t18522[] = {TX(965), Value((-24.0)), a2_12335, Value(0.1)}; invoke(t18521, NM(870), SITE(11984), t18522, uint32_t(4)); }); });
if (truthy(({ const Value t18523 = S37_12333; ({ const Value t18524[] = {Value(0.5)}; invoke(t18523, NM(571), SITE(11985), t18524, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t18525 = a2_12335; ({ const Value t18526[] = {TX(770), Value(2.4)}; invoke(t18525, NM(890), SITE(11986), t18526, uint32_t(2)); }); })});
}
}
}
(void)(co_await Each{({ const Value t18527 = a2_12335; ({ const Value t18528[] = {TX(743), Value(2.0)}; invoke(t18527, NM(890), SITE(11987), t18528, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t18529 = a2_12335; ({ const Value t18530[] = {Value(1.0)}; invoke(t18529, NM(892), SITE(11988), t18530, uint32_t(1)); }); })});
co_return undefined;
}
Value w1180(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1180(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30640
Value w1186(const Call& c) { (void)c;   const Value l_12349 = c.fn->held_()[0]; const Value S37_12347 = c.fn->held_()[1];  Value a2_12353 = c[0]; Value i_12354 = c[1]; 
return ({ const Value t18607 = Value(function(w1187, "", 0, {a2_12353, i_12354, l_12349, S37_12347}, 0)); call(t18607, undefined, nullptr, uint32_t(0)); });
}
// function 31033
static Sleeper g1232(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12483 = c[0]; 
Value l_12484 = ({ const Value t19496 = global(NM(126), SITE(12626)); ({ const Value t19497[] = {made(SHAPE(9), {Value(5.0)}), Value(function(w1233, "", 2, {S37_12483}, 2))}; invoke(t19496, NM(127), SITE(12627), t19497, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19498 = S37_12483; ({ Arr* t19499 = array(1); spread(t19499, ({ const Value t19500 = l_12484; ({ const Value t19501[] = {Value(function(w1234, "", 1, {S37_12483}, 2))}; invoke(t19500, NM(41), SITE(12628), t19501, uint32_t(1)); }); })); const Value t19499r = invoke(t19498, NM(232), SITE(12629), t19499->a, uint32_t(t19499->n)); keep(t19499); t19499r; }); })});
Value c2_12485 = ({ const Value t19502 = S37_12483; ({ const Value t19503[] = {TX(893), TX(32)}; invoke(t19502, NM(888), SITE(12630), t19503, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19504 = c2_12485; ({ const Value t19505[] = {add(get(S37_12483, NM(0), SITE(12631)), Value(3.2)), get(S37_12483, NM(74), SITE(12632))}; invoke(t19504, NM(886), SITE(12633), t19505, uint32_t(2)); }); })});
(void)({ const double t19506 = (-1.0); set(c2_12485, NM(85), Value(t19506), SITE(12634)); t19506; });
(void)({ const Value t19507 = TX(724); set(element(l_12484, 2.0), NM(10), t19507, SITE(12635)); t19507; });
Value off3_12486 = ({ const Value t19508 = S37_12483; ({ const Value t19509[] = {TX(724), element(l_12484, 2.0), Value((-16.0))}; invoke(t19508, NM(905), SITE(12636), t19509, uint32_t(3)); }); });
(void)({ const Value t19510 = l_12484; ({ const Value t19511[] = {Value(function(w1235, "", 2, {}, 2))}; invoke(t19510, NM(12), SITE(12637), t19511, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19512 = c2_12485; ({ const Value t19513[] = {TX(45), ({ const Value t19514 = S37_12483; ({ const Value t19515[] = {Value(18.0), Value(30.0)}; invoke(t19514, NM(86), SITE(12638), t19515, uint32_t(2)); }); })}; invoke(t19512, NM(890), SITE(12639), t19513, uint32_t(2)); }); })});
(void)call(off3_12486, undefined, nullptr, uint32_t(0));
(void)({ const Value t19516 = l_12484; ({ const Value t19517[] = {Value(function(w1236, "", 1, {}, 2))}; invoke(t19516, NM(12), SITE(12640), t19517, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19518 = S37_12483; ({ Arr* t19519 = array(2); t19519->push(({ const Value t19520 = c2_12485; ({ const Value t19521[] = {TX(955), Value(3.0)}; invoke(t19520, NM(890), SITE(12641), t19521, uint32_t(2)); }); })); spread(t19519, ({ const Value t19522 = l_12484; ({ const Value t19523[] = {Value(function(w1237, "", 1, {}, 2))}; invoke(t19522, NM(41), SITE(12642), t19523, uint32_t(1)); }); })); const Value t19519r = invoke(t19518, NM(232), SITE(12643), t19519->a, uint32_t(t19519->n)); keep(t19519); t19519r; }); })});
(void)(co_await Each{({ const Value t19524 = S37_12483; ({ Arr* t19525 = array(2); t19525->push(({ const Value t19526 = c2_12485; ({ const Value t19527[] = {Value(1.0)}; invoke(t19526, NM(892), SITE(12644), t19527, uint32_t(1)); }); })); spread(t19525, ({ const Value t19528 = l_12484; ({ const Value t19529[] = {Value(function(w1238, "", 1, {}, 2))}; invoke(t19528, NM(41), SITE(12645), t19529, uint32_t(1)); }); })); const Value t19525r = invoke(t19524, NM(232), SITE(12646), t19525->a, uint32_t(t19525->n)); keep(t19525); t19525r; }); })});
co_return undefined;
}
Value w1232(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1232(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31465
Value w1284(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_12641 = c.fn->held_()[0];  Value q2_12645 = c[0]; Value i_12646 = c[1]; 
return ({ const Value t20499[] = {S37_12641, q2_12645, Value(({ double t20500 = (num(get(q2_12645, NM(0), SITE(13245))) - 0.12); (t20500 - (num(i_12646) * 0.16)); })), Value(0.0), Value((0.02 + (num(i_12646) * 0.01)))}; call(G.lob_5339, undefined, t20499, uint32_t(5)); });
}
// function 31474
static Sleeper g1288(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12650 = c[0]; 
Value l_12651 = ({ const Value t20508[] = {S37_12650, listed({TX(16), TX(652), TX(867), TX(653)}), Value(3.0)}; call(G.group3_934, undefined, t20508, uint32_t(3)); });
(void)(co_await Each{({ const Value t20509 = S37_12650; ({ Arr* t20510 = array(1); spread(t20510, ({ const Value t20511 = l_12651; ({ const Value t20512[] = {Value(function(w1289, "", 2, {S37_12650}, 2))}; invoke(t20511, NM(41), SITE(13254), t20512, uint32_t(1)); }); })); const Value t20510r = invoke(t20509, NM(232), SITE(13255), t20510->a, uint32_t(t20510->n)); keep(t20510); t20510r; }); })});
for (Walk t20513(listed({TX(711), TX(1021), TX(243), TX(1016)})); t20513.next();) { Value p_12654 = t20513.now();
(void)(co_await Each{({ const Value t20514 = S37_12650; ({ Arr* t20515 = array(1); spread(t20515, ({ const Value t20516 = l_12651; ({ const Value t20517[] = {Value(function(w1290, "", 2, {p_12654}, 2))}; invoke(t20516, NM(41), SITE(13256), t20517, uint32_t(1)); }); })); const Value t20515r = invoke(t20514, NM(232), SITE(13257), t20515->a, uint32_t(t20515->n)); keep(t20515); t20515r; }); })});
}
(void)(co_await Each{({ const Value t20518 = S37_12650; ({ Arr* t20519 = array(1); spread(t20519, ({ const Value t20520 = l_12651; ({ const Value t20521[] = {Value(function(w1291, "", 1, {S37_12650}, 2))}; invoke(t20520, NM(41), SITE(13258), t20521, uint32_t(1)); }); })); const Value t20519r = invoke(t20518, NM(232), SITE(13259), t20519->a, uint32_t(t20519->n)); keep(t20519); t20519r; }); })});
(void)({ const Value t20522 = S37_12650; ({ const Value t20523[] = {TX(1015), Value((-23.0)), element(l_12651, 1.0)}; invoke(t20522, NM(870), SITE(13260), t20523, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20524 = S37_12650; ({ Arr* t20525 = array(1); spread(t20525, ({ const Value t20526 = l_12651; ({ const Value t20527[] = {Value(function(w1292, "", 1, {}, 2))}; invoke(t20526, NM(41), SITE(13261), t20527, uint32_t(1)); }); })); const Value t20525r = invoke(t20524, NM(232), SITE(13262), t20525->a, uint32_t(t20525->n)); keep(t20525); t20525r; }); })});
(void)(co_await Each{({ const Value t20528 = S37_12650; ({ Arr* t20529 = array(1); spread(t20529, ({ const Value t20530 = l_12651; ({ const Value t20531[] = {Value(function(w1293, "", 1, {}, 2))}; invoke(t20530, NM(41), SITE(13263), t20531, uint32_t(1)); }); })); const Value t20529r = invoke(t20528, NM(232), SITE(13264), t20529->a, uint32_t(t20529->n)); keep(t20529); t20529r; }); })});
co_return undefined;
}
Value w1288(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1288(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 41170
Value w1542(const Call& c) { Globals& G = *now_; (void)c;   const Value ax2_14198 = c.fn->held_()[0];  Value t_14210 = c[0]; 
Value P14_14211 = construct(G.Points_1036, nullptr, uint32_t(0));
(void)f1495(P14_14211, t_14210, ax2_14198, undefined);
Value Y_14212 = ({ const Value t24937 = ({ const Value t24936 = get(P14_14211, NM(232), SITE(16339)); invoke(t24936, NM(605), SITE(16340), nullptr, uint32_t(0)); }); ({ const Value t24938[] = {Value(function(w1543, "", 1, {}, 2))}; invoke(t24937, NM(41), SITE(16341), t24938, uint32_t(1)); }); });
return made(SHAPE(296), {f1539(t_14210, ax2_14198), listed({({ const Value t24939 = global(NM(39), SITE(16342)); ({ Arr* t24940 = array(1); spread(t24940, Y_14212); const Value t24940r = invoke(t24939, NM(251), SITE(16343), t24940->a, uint32_t(t24940->n)); keep(t24940); t24940r; }); }), ({ const Value t24941 = global(NM(39), SITE(16344)); ({ Arr* t24942 = array(1); spread(t24942, Y_14212); const Value t24942r = invoke(t24941, NM(252), SITE(16345), t24942->a, uint32_t(t24942->n)); keep(t24942); t24942r; }); })})});
}
// seam 41474
Value f1578(Value q2_14405, double w_14406, double al_14407, Value lit6_14290, Value lum2_14276, Value ctx_14255, Value o_14260, double u_14281, Value base9_14283, Value topL_14286, Value footL_14287, Value fill_14275, Value d_14262) { 
if ((!truthy(q2_14405) || !truthy(lengthOf(lit6_14290, SITE(16852))))) {
return undefined;
}
(void)({ const Value t25500 = (less(lum2_14276, Value(0.1), 0) ? TX(1476) : TX(1480)); set(ctx_14255, NM(131), t25500, SITE(16853)); t25500; });
(void)f1560(Value(w_14406), Value((al_14407 * 0.85)), u_14281, ctx_14255, base9_14283);
(void)({ const Value t25501 = ctx_14255; ({ const Value t25502[] = {q2_14405}; invoke(t25501, NM(136), SITE(16854), t25502, uint32_t(1)); }); });
if (!truthy(({ const Value t25503 = get(o_14260, NM(1003), SITE(16855)); !truthy(t25503) ? t25503 : Value((w_14406 > 1.3)); }))) {
(void)f1577(q2_14405, (w_14406 * 0.8), (al_14407 * 0.38), 0.0, lit6_14290, ctx_14255, u_14281, topL_14286, footL_14287, lum2_14276, fill_14275, d_14262, base9_14283);
}
return undefined;
}
// strong 43838
double f1704(Value p_15294) { 
return (0.36 + (0.64 * num(p_15294)));
}
// function 44013
Value w1752(const Call& c) { Globals& G = *now_; (void)c;   const Value R3_15430 = c.fn->held_()[0];  Value i_15439 = c[0]; 
return ({ const Value t27793[] = {element(get(R3_15430, NM(1121), SITE(18399)), i_15439)}; call(G.nearOf_42, undefined, t27793, uint32_t(1)); });
}
// arrows 44021
Value f1753(Value K_15442, Value R3_15443, Value col_15444, Value at11_15445) { Globals& G = *now_; 
const Value t27794 = K_15442; needObject(t27794); Value c2_15446 = get(t27794, NM(99), SITE(18400)); Value PX_15447 = get(t27794, NM(260), SITE(18401)); Value PY_15448 = get(t27794, NM(261), SITE(18402)); Value world_15449 = get(t27794, NM(90), SITE(18403)); Value css11_15450 = get(t27794, NM(188), SITE(18404)); Value smear_15451 = get(t27794, NM(343), SITE(18405)); Value H5_15452 = get(world_15449, NM(338), SITE(18406));
if (less(smear_15451, Value(6.0), 1)) {
return undefined;
}
for (Walk t27795(({ const Value t27796 = world_15449; ({ const Value t27797[] = {Value((num(get(R3_15443, NM(88), SITE(18407))) - 200.0)), add(get(R3_15443, NM(89), SITE(18408)), Value(60.0))}; invoke(t27796, NM(378), SITE(18409), t27797, uint32_t(2)); }); })); t27795.next();) { Value e_15453 = t27795.now();
{
if ((less(get(e_15453, NM(85), SITE(18410)), Value(0.0), 0) || !({ Value t27798 = get(e_15453, NM(479), SITE(18411)); less(t27798, get(e_15453, NM(127), SITE(18412)), 0); }))) {
continue;
}
for (Walk t27799(listed({Value(150.0), Value(100.0), Value(55.0)})); t27799.next();) { Value d_15454 = t27799.now();
{
double X_15455 = (num(get(e_15453, NM(81), SITE(18413))) - num(d_15454));
if (((X_15455 < (num(get(R3_15443, NM(88), SITE(18414))) - 8.0)) || less(Value(X_15455), add(get(R3_15443, NM(89), SITE(18415)), Value(2.0)), 1))) {
continue;
}
double z_15456 = ({ double t27801 = G.OURS_33; (t27801 + ({ double t27800 = G.LANE_32; (t27800 * (num(get(e_15453, NM(127), SITE(18416))) - 1.0)); })); }); Value p_15457 = listed({listed({Value(0.0), Value(0.05)}), listed({Value(4.2), Value(0.05)}), listed({Value(4.2), Value((-0.55))}), listed({Value(7.0), Value((-0.9))}), listed({Value(4.4), Value((-1.1))}), listed({Value(4.4), Value((-0.2))}), listed({Value(0.0), Value((-0.2))})});
(void)({ at11_15445; undefined; });
(void)({ const Value t27802 = c2_15446; invoke(t27802, NM(132), SITE(18417), nullptr, uint32_t(0)); });
(void)({ const Value t27803 = p_15457; ({ const Value t27804[] = {Value(function(w1754, "", 2, {c2_15446, PX_15447, Value(X_15455), Value(z_15456), PY_15448, H5_15452}, 2))}; invoke(t27803, NM(12), SITE(18418), t27804, uint32_t(1)); }); });
(void)({ const Value t27805 = c2_15446; invoke(t27805, NM(137), SITE(18419), nullptr, uint32_t(0)); });
(void)({ const Value t27807 = ({ const Value t27806[] = {col_15444, Value((0.8 / (1.0 + (num(smear_15451) * 0.4))))}; call(css11_15450, undefined, t27806, uint32_t(2)); }); set(c2_15446, NM(49), t27807, SITE(18420)); t27807; });
(void)({ const Value t27808 = c2_15446; invoke(t27808, NM(134), SITE(18421), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// mul 48768
Value f1845(Value k_16798, double s2_16799, double b__16672, Value bare6_16671) { 
return listed({Value(({ double t30205 = ((b__16672 * s2_16799) * num(element(bare6_16671, 0.0))); (t30205 * num(element(k_16798, 0.0))); })), Value(({ double t30206 = ((b__16672 * s2_16799) * num(element(bare6_16671, 1.0))); (t30206 * num(element(k_16798, 1.0))); })), Value(({ double t30207 = ((b__16672 * s2_16799) * num(element(bare6_16671, 2.0))); (t30207 * num(element(k_16798, 2.0))); }))});
}
// face5 50875
Value f1910(double a3_17670, double b_17671, double m3_17666, Box* B8_17246, Box* Y_17245, Value RIM3_17249, Box* RG_17107, Box* ra_17141, Box* rb_17142, Value world_17095, double n3_17660, double i0_17663, Box* c2_17093, Value x02_17665, Box* SP_17188, Value r_17667, Value z_17661, Box* airy2_17184, Box* time_17108, Box* L2_17146, Value st4_17096, Box* here3_17117) { Globals& G = *now_; 
if (((b_17671 - a3_17670) < 2.0)) {
return undefined;
}
Value cap4_17672 = ({ const Value t32675[] = {Value((3.4 * m3_17666)), Value(1.0), Value(9.0)}; call(G.clamp_25, undefined, t32675, uint32_t(3)); });
(void)({ const Value t32676 = c2_17093->v; invoke(t32676, NM(132), SITE(21196), nullptr, uint32_t(0)); });
{ double i_17676 = a3_17670;
for (; (i_17676 <= b_17671); (i_17676 = (i_17676 + 1.0))) {
(void)({ const Value t32678 = c2_17093->v; ({ const Value t32679[] = {add(x02_17665, Value(({ double t32680 = i_17676; (t32680 * num(SP_17188->v)); }))), f1911(i_17676, B8_17246, Y_17245, RIM3_17249, cap4_17672, RG_17107, ra_17141, rb_17142, world_17095, n3_17660, i0_17663)}; invoke(t32678, NM(138), SITE(21197), t32679, uint32_t(2)); }); });
} }
{ double i_17677 = b_17671;
for (; (i_17677 >= a3_17670); (i_17677 = (i_17677 - 1.0))) {
(void)({ const Value t32682 = c2_17093->v; ({ const Value t32683[] = {add(x02_17665, Value(({ double t32684 = i_17677; (t32684 * num(SP_17188->v)); }))), element(B8_17246->v, i_17677)}; invoke(t32682, NM(138), SITE(21198), t32683, uint32_t(2)); }); });
} }
(void)({ const Value t32685 = c2_17093->v; invoke(t32685, NM(137), SITE(21199), nullptr, uint32_t(0)); });
(void)({ Value t32688 = c2_17093->v; ({ const Value t32687 = ({ const Value t32686[] = {r_17667}; call(G.css_1312, undefined, t32686, uint32_t(1)); }); set(t32688, NM(49), t32687, SITE(21200)); t32687; }); });
(void)({ const Value t32689[] = {Value(function(w1912, "", 0, {Value(reinterpret_cast<uint64_t>(c2_17093), 0)}, 2))}; call(G.row_305, undefined, t32689, uint32_t(1)); });
(void)({ const Value t32690 = c2_17093->v; invoke(t32690, NM(132), SITE(21201), nullptr, uint32_t(0)); });
{ double e_17678 = 1.0;
for (; (e_17678 < 6.0); (e_17678 = (e_17678 + 1.0))) {
{
bool pen7_17679 = false;
{ double i_17680 = a3_17670;
for (; (i_17680 <= b_17671); (i_17680 = (i_17680 + 1.0))) {
{
double hh_17681 = ({ Value t32693 = element(B8_17246->v, i_17680); (num(t32693) - num(f1911(i_17680, B8_17246, Y_17245, RIM3_17249, cap4_17672, RG_17107, ra_17141, rb_17142, world_17095, n3_17660, i0_17663))); }); double d_17682 = ({ double t32696 = ({ double t32694 = ((e_17678 / 6.0) * 34.0); (t32694 * (less(z_17661, Value(900.0), 0) ? 1.0 : ((900.0 / num(z_17661)) + 0.25))); }); (t32696 + (3.0 * num(({ const Value t32695[] = {get(world_17095, NM(72), SITE(21202)), Value((744.0 + e_17678)), Value(((i0_17663 + i_17680) / 6.0))}; call(G.noise_30, undefined, t32695, uint32_t(3)); })))); });
if (((d_17682 > (hh_17681 - 1.5)) || less(({ const Value t32697[] = {get(world_17095, NM(72), SITE(21203)), Value((750.0 + e_17678)), Value((((i0_17663 + i_17680) / 7.0) + (n3_17660 * 9.0)))}; call(G.noise_30, undefined, t32697, uint32_t(3)); }), Value((-0.3)), 0))) {
{
(void)(pen7_17679 = false);
continue;
}
}
if (pen7_17679) { (void)({ const Value t32698 = c2_17093->v; ({ const Value t32699[] = {add(x02_17665, Value(({ double t32700 = i_17680; (t32700 * num(SP_17188->v)); }))), add(f1911(i_17680, B8_17246, Y_17245, RIM3_17249, cap4_17672, RG_17107, ra_17141, rb_17142, world_17095, n3_17660, i0_17663), Value(d_17682))}; invoke(t32698, NM(138), SITE(21204), t32699, uint32_t(2)); }); });
 } else { (void)({ const Value t32701 = c2_17093->v; ({ const Value t32702[] = {add(x02_17665, Value(({ double t32703 = i_17680; (t32703 * num(SP_17188->v)); }))), add(f1911(i_17680, B8_17246, Y_17245, RIM3_17249, cap4_17672, RG_17107, ra_17141, rb_17142, world_17095, n3_17660, i0_17663), Value(d_17682))}; invoke(t32701, NM(139), SITE(21205), t32702, uint32_t(2)); }); });
 }
(void)(pen7_17679 = true);
}
} }
}
} }
{ double i_17683 = (a3_17670 + 1.0);
for (; (i_17683 < b_17671); (i_17683 = (i_17683 + 1.0))) {
if (less(({ const Value t32705[] = {get(world_17095, NM(72), SITE(21206)), Value(757.0), Value((i0_17663 + i_17683)), Value(n3_17660)}; call(G.hash_29, undefined, t32705, uint32_t(4)); }), Value(0.15), 0)) {
{
double hh_17684 = ({ Value t32706 = element(B8_17246->v, i_17683); (num(t32706) - num(f1911(i_17683, B8_17246, Y_17245, RIM3_17249, cap4_17672, RG_17107, ra_17141, rb_17142, world_17095, n3_17660, i0_17663))); });
(void)({ const Value t32707 = c2_17093->v; ({ const Value t32708[] = {add(x02_17665, Value(({ double t32709 = i_17683; (t32709 * num(SP_17188->v)); }))), add(f1911(i_17683, B8_17246, Y_17245, RIM3_17249, cap4_17672, RG_17107, ra_17141, rb_17142, world_17095, n3_17660, i0_17663), Value((hh_17684 * 0.1)))}; invoke(t32707, NM(139), SITE(21207), t32708, uint32_t(2)); }); });
(void)({ const Value t32710 = c2_17093->v; ({ const Value t32711[] = {add(add(x02_17665, Value(({ double t32712 = i_17683; (t32712 * num(SP_17188->v)); }))), Value(2.0)), ({ Value t32714 = f1911(i_17683, B8_17246, Y_17245, RIM3_17249, cap4_17672, RG_17107, ra_17141, rb_17142, world_17095, n3_17660, i0_17663); add(t32714, Value((hh_17684 * (0.3 + (0.5 * num(({ const Value t32713[] = {get(world_17095, NM(72), SITE(21208)), Value(758.0), Value((i0_17663 + i_17683))}; call(G.hash_29, undefined, t32713, uint32_t(3)); }))))))); })}; invoke(t32710, NM(138), SITE(21209), t32711, uint32_t(2)); }); });
}
}
} }
(void)({ Value t32718 = c2_17093->v; ({ const Value t32717 = ({ const Value t32715[] = {({ const Value t32716[] = {r_17667, G.BLACK6_1389, Value(0.55)}; call(G.mixc_1313, undefined, t32716, uint32_t(3)); }), Value((0.5 * (1.0 - f2112(z_17661, st4_17096, here3_17117))))}; call(G.css_1312, undefined, t32715, uint32_t(2)); }); set(t32718, NM(131), t32717, SITE(21210)); t32717; }); });
(void)({ const double t32719 = 0.8; set(c2_17093->v, NM(135), Value(t32719), SITE(21211)); t32719; });
(void)({ const Value t32720 = c2_17093->v; invoke(t32720, NM(136), SITE(21212), nullptr, uint32_t(0)); });
(void)({ const Value t32721 = c2_17093->v; invoke(t32721, NM(132), SITE(21213), nullptr, uint32_t(0)); });

{ double i_17686 = a3_17670;
for (; (i_17686 <= b_17671); (i_17686 = (i_17686 + 1.0))) {
(void)({ const Value t32723 = c2_17093->v; ({ const Value t32724[] = {add(x02_17665, Value(({ double t32725 = i_17686; (t32725 * num(SP_17188->v)); }))), Value(({ Value t32726 = element(B8_17246->v, i_17686); (num(t32726) - (f1913(i_17686, world_17095, n3_17660, i0_17663, time_17108, z_17661) * 1.5)); }))}; invoke(t32723, NM(138), SITE(21214), t32724, uint32_t(2)); }); });
} }
{ double i_17687 = b_17671;
for (; (i_17687 >= a3_17670); (i_17687 = (i_17687 - 1.0))) {
(void)({ const Value t32728 = c2_17093->v; ({ const Value t32729[] = {add(x02_17665, Value(({ double t32730 = i_17687; (t32730 * num(SP_17188->v)); }))), ({ Value t32731 = element(B8_17246->v, i_17687); add(t32731, Value((f1913(i_17687, world_17095, n3_17660, i0_17663, time_17108, z_17661) * 0.5))); })}; invoke(t32728, NM(138), SITE(21215), t32729, uint32_t(2)); }); });
} }
(void)({ const Value t32732 = c2_17093->v; invoke(t32732, NM(137), SITE(21216), nullptr, uint32_t(0)); });
(void)({ Value t32736 = c2_17093->v; ({ const Value t32735 = ({ const Value t32733[] = {({ const Value t32734[] = {get(L2_17146->v, NM(195), SITE(21217)), G.WHITE8_1386, Value((0.8 * num(get(L2_17146->v, NM(223), SITE(21218)))))}; call(G.mixc_1313, undefined, t32734, uint32_t(3)); }), Value((0.22 + (0.48 * num(get(L2_17146->v, NM(223), SITE(21219))))))}; call(G.css_1312, undefined, t32733, uint32_t(2)); }); set(t32736, NM(49), t32735, SITE(21220)); t32735; }); });
(void)({ const Value t32737 = c2_17093->v; invoke(t32737, NM(134), SITE(21221), nullptr, uint32_t(0)); });
return undefined;
}
// rivers 50932
Value f1915(double n3_17705, Value world_17095, Box* land_17111, Box* PX_17125, Box* PY_17126, Box* WX_17147, Box* f3_17114, Box* dz_17106, Box* RG_17107, Box* ra_17141, Box* rb_17142, Value box10_17094, Box* right_17124, Box* water5_17202, Value seaAt_17199, Box* c2_17093, Box* L2_17146, Box* carX_17120, Box* s2_17116, Box* yh_17122, Box* H0_17119) { Globals& G = *now_; 
if (truthy(get(get(world_17095, NM(62), SITE(21239)), NM(1308), SITE(21240)))) {
return undefined;
}
for (Walk t32785(({ const Value t32786 = get(land_17111->v, NM(1383), SITE(21241)); truthy(t32786) ? t32786 : Value(array()); })); t32785.next();) { Value b_17706 = t32785.now();
{
if (less(get(b_17706, NM(424), SITE(21242)), Value(15.0), 0)) {
continue;
}
double lean5_17707 = ((num(({ const Value t32787[] = {Value(double(i32(num(get(b_17706, NM(81), SITE(21243)))) | i32(0.0))), Value(3.0)}; call(G.hash_29, undefined, t32787, uint32_t(2)); })) - 0.5) * 0.9); Value a2_17709 = f1916(n3_17705, b_17706, lean5_17707, land_17111, PX_17125, PY_17126, WX_17147, f3_17114, dz_17106, carX_17120, s2_17116, yh_17122, H0_17119); Value e_17710 = f1916((n3_17705 + 1.0), b_17706, lean5_17707, land_17111, PX_17125, PY_17126, WX_17147, f3_17114, dz_17106, carX_17120, s2_17116, yh_17122, H0_17119); Value far6_17711 = ({ const bool t32788 = (n3_17705 > 0.0); !t32788 ? Value(t32788) : f1916((n3_17705 - 1.0), b_17706, lean5_17707, land_17111, PX_17125, PY_17126, WX_17147, f3_17114, dz_17106, carX_17120, s2_17116, yh_17122, H0_17119); }); Value tip2_17712 = ({ const Value t32795 = ({ const Value t32791 = ({ const Value t32789 = get(element(RG_17107->v, ra_17141->v), NM(625), SITE(21244)); truthy(t32789) ? t32789 : get(element(RG_17107->v, rb_17142->v), NM(625), SITE(21245)); }); truthy(t32791) ? t32791 : Value(less(({ const Value t32790 = get(element(RG_17107->v, ra_17141->v), NM(859), SITE(21246)); truthy(t32790) ? t32790 : Value(0.0); }), Value(0.6), 1)); }); truthy(t32795) ? t32795 : Value(!truthy(({ const Value t32794 = ({ const Value t32792 = far6_17711; !truthy(t32792) ? t32792 : a2_17709; }); !truthy(t32794) ? t32794 : Value(({ Value t32793 = element(a2_17709, 1.0); less(t32793, add(element(far6_17711, 1.0), Value(2.0)), 3); })); }))); });
if (((((!truthy(a2_17709) || !truthy(e_17710)) || ({ Value t32796 = element(e_17710, 1.0); less(t32796, add(element(a2_17709, 1.0), Value(2.0)), 0); })) || ({ double t32798 = ({ Value t32797 = element(a2_17709, 0.0); Jmax(num(t32797), num(element(e_17710, 0.0))); }); (t32798 < (num(get(box10_17094, NM(0), SITE(21247))) - 40.0)); })) || ({ double t32800 = ({ Value t32799 = element(a2_17709, 0.0); Jmin(num(t32799), num(element(e_17710, 0.0))); }); less(Value(t32800), add(right_17124->v, Value(40.0)), 1); }))) {
continue;
}
if (truthy(({ const Value t32802 = water5_17202->v; !truthy(t32802) ? t32802 : Value(f2132(Value((num(({ Value t32801 = get(b_17706, NM(81), SITE(21248)); add(t32801, get(b_17706, NM(82), SITE(21249))); })) / 2.0)), land_17111, world_17095, RG_17107)); }))) {
continue;
}
Value l_17713 = Value(array());
{ double q2_17717 = 0.0;
for (; (q2_17717 <= 8.0); (q2_17717 = (q2_17717 + 1.0))) {
{
double t_17718 = (q2_17717 / 8.0); Value zz_17719 = ({ const Value t32804[] = {element(G.Z3_1380, n3_17705), element(G.Z3_1380, (n3_17705 + 1.0)), Value(t_17718)}; call(G.mix_26, undefined, t32804, uint32_t(3)); }); double off4_17720 = (((((less(({ const Value t32805[] = {Value(double(i32(num(get(b_17706, NM(81), SITE(21250)))) | i32(0.0))), Value(5.0)}; call(G.hash_29, undefined, t32805, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)) * 22.0) * std::sin((std::log(num(zz_17719)) * 3.4))) * num(f3_17114->v)) / num(zz_17719));
(void)({ const Value t32806 = l_17713; ({ const Value t32807[] = {listed({add(({ const Value t32808[] = {element(a2_17709, 0.0), element(e_17710, 0.0), Value(t_17718)}; call(G.mix_26, undefined, t32808, uint32_t(3)); }), Value(off4_17720)), ({ const Value t32809[] = {element(a2_17709, 1.0), element(e_17710, 1.0), Value(t_17718)}; call(G.mix_26, undefined, t32809, uint32_t(3)); }), Value(({ Value t32812 = ({ const Value t32810[] = {element(a2_17709, 2.0), element(e_17710, 2.0), Value(t_17718)}; call(G.mix_26, undefined, t32810, uint32_t(3)); }); (num(t32812) * num((truthy(tip2_17712) ? ({ const Value t32811[] = {Value(t_17718), Value((-0.02)), Value(0.75)}; call(G.ease_28, undefined, t32811, uint32_t(3)); }) : Value(1.0)))); }))})}; invoke(t32806, NM(5), SITE(21251), t32807, uint32_t(1)); }); });
}
} }
(void)({ const Value t32813 = c2_17093->v; invoke(t32813, NM(132), SITE(21252), nullptr, uint32_t(0)); });
(void)({ const Value t32814 = l_17713; ({ const Value t32815[] = {Value(function(w1917, "", 2, {Value(reinterpret_cast<uint64_t>(c2_17093), 0)}, 2))}; invoke(t32814, NM(12), SITE(21253), t32815, uint32_t(1)); }); });
for (Walk t32816(({ const Value t32817 = l_17713; invoke(t32817, NM(177), SITE(21254), nullptr, uint32_t(0)); })); t32816.next();) { Value p_17723 = t32816.now();
(void)({ const Value t32818 = c2_17093->v; ({ const Value t32819[] = {({ Value t32820 = element(p_17723, 0.0); add(t32820, Value((num(element(p_17723, 2.0)) / 2.0))); }), element(p_17723, 1.0)}; invoke(t32818, NM(138), SITE(21255), t32819, uint32_t(2)); }); });
}
(void)({ const Value t32821 = c2_17093->v; invoke(t32821, NM(137), SITE(21256), nullptr, uint32_t(0)); });
(void)({ Value t32835 = c2_17093->v; ({ const Value t32834 = ({ const Value t32822[] = {(truthy(({ const Value t32828 = WX_17147->v; !truthy(t32828) ? t32828 : Value(less(get(WX_17147->v, NM(1384), SITE(21263)), Value(1.02), 1)); })) ? ({ const Value t32823[] = {({ const Value t32824[] = {get(L2_17146->v, NM(238), SITE(21257)), get(L2_17146->v, NM(195), SITE(21258)), Value(0.2)}; call(G.mixc_1313, undefined, t32824, uint32_t(3)); }), ({ const Value t32825 = L2_17146->v; ({ const Value t32826[] = {listed({Value(126.0), Value(108.0), Value(80.0)})}; invoke(t32825, NM(229), SITE(21259), t32826, uint32_t(1)); }); }), Value((0.75 * (num(get(WX_17147->v, NM(1384), SITE(21260))) - 1.0)))}; call(G.mixc_1313, undefined, t32823, uint32_t(3)); }) : ({ const Value t32827[] = {get(L2_17146->v, NM(238), SITE(21261)), get(L2_17146->v, NM(195), SITE(21262)), Value(0.2)}; call(G.mixc_1313, undefined, t32827, uint32_t(3)); })), Value((0.75 + (0.2 * num(({ const Value t32829[] = {Value((num(({ const Value t32833 = ({ Value t32831; t32831 = ({ const Value t32832 = WX_17147->v; if (t32832.none()) goto L32830; get(t32832, NM(1384), SITE(21264)); }); L32830: t32831; }); truthy(t32833) ? t32833 : Value(1.0); })) - 1.0))}; call(G.clamp_25, undefined, t32829, uint32_t(1)); })))))}; call(G.css_1312, undefined, t32822, uint32_t(2)); }); set(t32835, NM(49), t32834, SITE(21265)); t32834; }); });
(void)({ const Value t32836 = c2_17093->v; invoke(t32836, NM(134), SITE(21266), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 51071
Value w1927(const Call& c) { (void)c;   const double X_17781 = num(c.fn->held_()[0]);  Value q2_17797 = c[0]; 
return Value(((equal(get(q2_17797, NM(9), SITE(21436)), TX(97)) && less(Value(X_17781), add(get(q2_17797, NM(81), SITE(21437)), Value(150.0)), 1)) && (X_17781 < (num(get(q2_17797, NM(82), SITE(21438))) - 170.0))));
}
// lay2 51126
Value f1928(Value n3_17804, Value z_17805, Box* CASTS_17150, Box* c2_17093, Box* ROW6_17151, Box* L2_17146, Box* SUN2_17148, Box* SOFT7_17149, Box* PX_17125, Box* PY_17126, Box* carX_17120, Box* s2_17116, Box* f3_17114, Box* dz_17106, Box* yh_17122, Box* H0_17119) { Globals& G = *now_; 
if (!truthy(lengthOf(CASTS_17150->v, SITE(21439)))) {
return undefined;
}
Value next3_17806 = ({ const Value t33133 = ({ Value t33132 = G.Z3_1380; element(t33132, add(n3_17804, Value(1.0))); }); !t33133.none() ? t33133 : Value((-1000000000.0)); }); Value far6_17807 = ({ const Value t33134 = CASTS_17150->v; ({ const Value t33135[] = {Value(function(w1929, "", 1, {}, 2))}; invoke(t33134, NM(8), SITE(21440), t33135, uint32_t(1)); }); });
if (truthy(far6_17807)) {
{
(void)({ const Value t33136 = c2_17093->v; invoke(t33136, NM(54), SITE(21441), nullptr, uint32_t(0)); });
(void)({ const Value t33137 = c2_17093->v; invoke(t33137, NM(132), SITE(21442), nullptr, uint32_t(0)); });
Value T5_17811 = get(ROW6_17151->v, NM(38), SITE(21443));
(void)call(T5_17811, undefined, nullptr, uint32_t(0));
(void)({ const Value t33138 = c2_17093->v; invoke(t33138, NM(254), SITE(21444), nullptr, uint32_t(0)); });
}
}
Value N8_17808 = ({ const Value t33139 = CASTS_17150->v; ({ const Value t33140[] = {Value(function(w1930, "", 2, {}, 2)), Value(1.0)}; invoke(t33139, NM(473), SITE(21445), t33140, uint32_t(2)); }); });
(void)({ Value t33153 = c2_17093->v; ({ const Value t33152 = ({ const Value t33141[] = {({ const Value t33142[] = {G.BLACK6_1389, get(L2_17146->v, NM(62), SITE(21446)), Value((0.3 * num(get(L2_17146->v, NM(1288), SITE(21447)))))}; call(G.mixc_1313, undefined, t33142, uint32_t(3)); }), ({ const Value t33143[] = {Value(({ double t33151 = ({ double t33150 = ({ double t33146 = (0.3 + (0.16 * num(get(L2_17146->v, NM(1288), SITE(21448))))); (t33146 * ({ double t33145 = (0.8 * num(get(L2_17146->v, NM(1288), SITE(21449)))); Jmax(t33145, ({ double t33144 = (num(get(L2_17146->v, NM(222), SITE(21450))) * 1.5); Jmin(t33144, (0.25 + (0.75 * num(get(L2_17146->v, NM(222), SITE(21451)))))); })); })); }); (t33150 * num(({ const Value t33147[] = {Value(0.62), Value(1.0), Value(({ Value t33149 = get(SUN2_17148->v, NM(156), SITE(21452)); (num(t33149) / num(({ const Value t33148 = get(get(L2_17146->v, NM(1004), SITE(21453)), NM(11), SITE(21454)); truthy(t33148) ? t33148 : Value(1.0); }))); }))}; call(G.mix_26, undefined, t33147, uint32_t(3)); }))); }); (t33151 * num(get(SOFT7_17149->v, NM(162), SITE(21455)))); })), N8_17808}; call(G.each_240, undefined, t33143, uint32_t(2)); })}; call(G.css_1312, undefined, t33141, uint32_t(2)); }); set(t33153, NM(49), t33152, SITE(21456)); t33152; }); });
{ double e_17814 = 0.0;
for (; less(Value(e_17814), N8_17808, 0); (e_17814 = (e_17814 + 1.0))) {
{
(void)({ const Value t33155 = c2_17093->v; invoke(t33155, NM(132), SITE(21457), nullptr, uint32_t(0)); });
for (Walk t33156(CASTS_17150->v); t33156.next();) { Value o_17815 = t33156.now();
{
Value q2_17816 = ({ Value t33158 = get(o_17815, NM(175), SITE(21458)); element(t33158, (equal(N8_17808, lengthOf(get(o_17815, NM(175), SITE(21461)), SITE(21462))) ? e_17814 : double(i32((({ double t33157 = e_17814; (t33157 * num(lengthOf(get(o_17815, NM(175), SITE(21459)), SITE(21460)))); }) / num(N8_17808))) | i32(0.0)))); });
{ double i_17817 = 0.0;
for (; ({ double t33160 = i_17817; less(Value(t33160), lengthOf(q2_17816, SITE(21463)), 0); }); (void)(i_17817 = (i_17817 + 3.0))) {
{
Value x_17818 = ({ Value t33161 = element(q2_17816, i_17817); f2094(t33161, element(q2_17816, (i_17817 + 2.0)), carX_17120, s2_17116, f3_17114, dz_17106); }); double y_17819 = (({ Value t33162 = element(q2_17816, (i_17817 + 1.0)); f2095(t33162, element(q2_17816, (i_17817 + 2.0)), yh_17122, H0_17119, f3_17114, dz_17106); }) + 0.8);
if (truthy(i_17817)) { (void)({ const Value t33163 = c2_17093->v; ({ const Value t33164[] = {x_17818, Value(y_17819)}; invoke(t33163, NM(138), SITE(21464), t33164, uint32_t(2)); }); });
 } else { (void)({ const Value t33165 = c2_17093->v; ({ const Value t33166[] = {x_17818, Value(y_17819)}; invoke(t33165, NM(139), SITE(21465), t33166, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t33167 = c2_17093->v; invoke(t33167, NM(137), SITE(21466), nullptr, uint32_t(0)); });
(void)({ const Value t33168 = n3_17804; set(o_17815, NM(1345), t33168, SITE(21467)); t33168; });
}
}
(void)({ const Value t33169 = c2_17093->v; invoke(t33169, NM(134), SITE(21468), nullptr, uint32_t(0)); });
}
} }
if (truthy(far6_17807)) {
(void)({ const Value t33170 = c2_17093->v; invoke(t33170, NM(61), SITE(21469), nullptr, uint32_t(0)); });
}
double k2_17809 = 0.0;
for (Walk t33171(CASTS_17150->v); t33171.next();) { Value q2_17820 = t33171.now();
if (less(get(q2_17820, NM(82), SITE(21470)), next3_17806, 0)) {
(void)({ const Value t33173 = q2_17820; put(CASTS_17150->v, Value(({ const double t33172 = k2_17809; k2_17809 = (t33172 + 1.0); t33172; })), t33173); t33173; });
}
}
(void)({ const double t33174 = k2_17809; set(CASTS_17150->v, NM(7), Value(t33174), SITE(21471)); t33174; });
return undefined;
}
// W6 51445
double f1961(double y_18043) { 
return (3.4 - ((2.7 * y_18043) / 30.0));
}
// plate5 52988
Value f2057(Value X_18746, Value a2_18747, Value b_18748, Value col_18749, Value ink_18750, Box* c2_17093, Box* board9_17316, Value z_18712, bool US2_18711, Box* L2_17146, Box* PX_17125, Value box10_17094, Box* right_17124, Box* carX_17120, Box* s2_17116, Box* f3_17114, Box* dz_17106, Value hot4_18710, Box* PY_17126, Value world_17095, Box* smear_17187, Box* line8_17182, Box* yh_17122, Box* H0_17119) { Globals& G = *now_; 
if (!f2053(X_18746, 90.0, PX_17125, z_18712, box10_17094, right_17124, carX_17120, s2_17116, f3_17114, dz_17106)) {
return undefined;
}
Value q2_18751 = f2054(X_18746, L2_17146, hot4_18710);
(void)({ Value t35901 = c2_17093->v; ({ const Value t35900 = ({ const Value t35899[] = {Value(12.0), Value(600.0)}; call(G.F_114, undefined, t35899, uint32_t(2)); }); set(t35901, NM(48), t35900, SITE(23055)); t35900; }); });
double W6_18752 = (({ Value t35906 = get(({ const Value t35902 = c2_17093->v; ({ const Value t35903[] = {a2_18747}; invoke(t35902, NM(50), SITE(23056), t35903, uint32_t(1)); }); }), NM(51), SITE(23057)); Jmax(num(t35906), (truthy(b_18748) ? (num(get(({ const Value t35904 = c2_17093->v; ({ const Value t35905[] = {b_18748}; invoke(t35904, NM(50), SITE(23058), t35905, uint32_t(1)); }); }), NM(51), SITE(23059))) * 0.92) : 0.0)); }) + 14.0); double H5_18753 = (truthy(b_18748) ? 30.0 : 18.0); const Value t35915 = listOf(({ Value t35914 = ({ const Value t35907[] = {(US2_18711 ? ({ const Value t35908[] = {listed({Value(8.0), Value(26.0), Value(20.0)}), listed({Value(24.0), Value(92.0), Value(66.0)}), q2_18751}; call(G.mixc_1313, undefined, t35908, uint32_t(3)); }) : (truthy(col_18749) ? ({ const Value t35909[] = {({ const Value t35910[] = {col_18749, G.BLACK6_1389, Value(0.8)}; call(G.mixc_1313, undefined, t35910, uint32_t(3)); }), col_18749, q2_18751}; call(G.mixc_1313, undefined, t35909, uint32_t(3)); }) : ({ const Value t35911[] = {get(L2_17146->v, NM(62), SITE(23060)), listed({Value(40.0), Value(48.0), Value(54.0)}), Value(0.7)}; call(G.mixc_1313, undefined, t35911, uint32_t(3)); })))}; call(G.css_1312, undefined, t35907, uint32_t(1)); }); f2050(X_18746, z_18712, Value(1.7), Value(W6_18752), Value(H5_18753), t35914, ({ const Value t35912[] = {({ const Value t35913 = ink_18750; truthy(t35913) ? t35913 : G.WHITE8_1386; }), Value(((truthy(ink_18750) ? 0.8 : 0.55) * num(q2_18751)))}; call(G.css_1312, undefined, t35912, uint32_t(2)); }), f3_17114, dz_17106, PX_17125, PY_17126, world_17095, smear_17187, line8_17182, c2_17093, carX_17120, s2_17116, yh_17122, H0_17119); })); Value x_18754 = element(t35915, 0.0); Value y_18755 = element(t35915, 1.0);
(void)({ Value t35918 = (truthy(b_18748) ? Value((num(y_18755) - 2.0)) : add(y_18755, Value(4.0))); f2055(a2_18747, x_18754, t35918, ({ const Value t35916[] = {({ const Value t35917 = ink_18750; truthy(t35917) ? t35917 : G.WHITE8_1386; }), q2_18751}; call(G.css_1312, undefined, t35916, uint32_t(2)); }), 12.0, MISSING, c2_17093); });
if (truthy(b_18748)) {
(void)({ Value t35921 = add(y_18755, Value(11.0)); f2055(b_18748, x_18754, t35921, ({ const Value t35919[] = {({ const Value t35920[] = {get(G.C_113, NM(59), SITE(23061))}; call(G.hex2_1311, undefined, t35920, uint32_t(1)); }), q2_18751}; call(G.css_1312, undefined, t35919, uint32_t(2)); }), 11.0, 500.0, c2_17093); });
}
(void)({ const double t35922 = 1.0; set(c2_17093->v, NM(151), Value(t35922), SITE(23062)); t35922; });
return undefined;
}
// isSea 49884
bool f2108(Value q2_19092, Box* RG_17107) { 
return !!truthy(get(element(RG_17107->v, q2_19092), NM(434), SITE(23523)));
}
// function 57081
Value w2280(const Call& c) { (void)c;   const Value x_20040 = c.fn->held_()[0]; const double w_20041 = num(c.fn->held_()[1]); Box* y_20045 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double tilt2_20044 = num(c.fn->held_()[3]);  const Value t38325 = listOf(c[0]); Value a2_20048 = element(t38325, 0.0); Value b_20049 = element(t38325, 1.0); 
return listed({add(x_20040, Value((num(a2_20048) * w_20041))), add(({ Value t38326 = y_20045->v; add(t38326, Value((num(a2_20048) * tilt2_20044))); }), b_20049)});
}
// shop2 58171
Value f2305(double a2_20194, double w_20195, double u_20196, Value P14_20163, Value K_20162, Value L2_20167, Value r_20164, bool all6_20174) { Globals& G = *now_; 
(void)({ const Value t38787 = P14_20163; ({ const Value t38788[] = {Value(a2_20194), Value(0.7), Value(w_20195), Value(1.7), ({ const Value t38789 = K_20162; ({ const Value t38790[] = {({ const Value t38791 = K_20162; ({ const Value t38792[] = {({ const Value t38793 = L2_20167; ({ const Value t38794[] = {listed({Value(72.0), Value(84.0), Value(90.0)})}; invoke(t38793, NM(229), SITE(24907), t38794, uint32_t(1)); }); }), G.WARM8_1563, Value(({ double t38796 = (less(({ const Value t38795[] = {Value(u_20196)}; call(r_20164, undefined, t38795, uint32_t(1)); }), Value(0.7), 0) ? 0.6 : 0.1); (t38796 * num(get(L2_20167, NM(179), SITE(24908)))); }))}; invoke(t38791, NM(189), SITE(24909), t38792, uint32_t(3)); }); })}; invoke(t38789, NM(188), SITE(24910), t38790, uint32_t(1)); }); })}; invoke(t38787, NM(204), SITE(24911), t38788, uint32_t(5)); }); });
if (all6_20174) {
(void)({ const Value t38797 = P14_20163; ({ const Value t38798[] = {listed({listed({listed({Value((a2_20194 + (w_20195 / 2.0))), Value(0.7)}), listed({Value((a2_20194 + (w_20195 / 2.0))), Value(2.4)})})}), ({ const Value t38799 = K_20162; ({ const Value t38800[] = {G.BLACK7_1564, Value(0.35)}; invoke(t38799, NM(188), SITE(24912), t38800, uint32_t(2)); }); }), Value(0.7)}; invoke(t38797, NM(205), SITE(24913), t38798, uint32_t(3)); }); });
}
return undefined;
}
// rounds 58556
Value f2322(Value K_20332, Value n3_20333, Value z_20334, Value i0_20335, Value N8_20336, Value x02_20337, Value dx_20338, Value SP_20339, Value Y_20340) { Globals& G = *now_; 
const Value t38942 = K_20332; needObject(t38942); Value c2_20341 = get(t38942, NM(99), SITE(25010)); Value css11_20342 = get(t38942, NM(188), SITE(25011)); Value L2_20343 = get(t38942, NM(190), SITE(25012)); Value sd_20344 = get(get(K_20332, NM(90), SITE(25013)), NM(72), SITE(25014)); Value z2_20345 = element(made(SHAPE(404), {Value(900.0), Value(480.0), Value(260.0), Value(150.0), Value(95.0)}), z_20334); Value G14_20346 = element(made(SHAPE(404), {Value(1500.0), Value(900.0), Value(620.0), Value(420.0), Value(330.0)}), z_20334);
if (!truthy(z2_20345)) {
return undefined;
}
Value on13_20347 = ({ const Value t38943[] = {K_20332, TX(1758)}; call(G.share_1632, undefined, t38943, uint32_t(2)); }); double zc_20348 = (num(add(z_20334, z2_20345)) / 2.0); double m3_20349 = ({ Value t38944 = get(K_20332, NM(154), SITE(25015)); (num(t38944) / num(add(Value(zc_20348), get(K_20332, NM(249), SITE(25016))))); }); Value green4_20350 = ({ const Value t38945[] = {({ double t38946 = (num(get(get(K_20332, NM(92), SITE(25017)), NM(93), SITE(25018))) / 24.0); add(Value(t38946), get(get(K_20332, NM(90), SITE(25019)), NM(320), SITE(25020))); }), Value(90.0), Value(130.0)}; call(G.ease_28, undefined, t38945, uint32_t(3)); });
(void)({ green4_20350; undefined; });
{ Box* j_20351 = box(Value((std::floor(((num(i0_20335) * num(dx_20338)) / num(G14_20346))) - 1.0)));
for (bool t38947 = false;; t38947 = true) { if (t38947) { j_20351 = box(j_20351->v); (j_20351->v = Value((num(j_20351->v) + 1.0)));
 } if (!({ Value t38948 = j_20351->v; less(t38948, Value((std::ceil(((num(add(i0_20335, N8_20336)) * num(dx_20338)) / num(G14_20346))) + 1.0)), 2); })) break;
{
double X_20353 = (num(({ Value t38949 = add(j_20351->v, Value(0.5)); add(t38949, Value((0.3 * (num(f2323(1.0, sd_20344, j_20351, n3_20333)) - 0.5)))); })) * num(G14_20346));
if ((less(f2323(0.0, sd_20344, j_20351, n3_20333), Value(0.74), 1) || less(({ const Value t38950[] = {Value(X_20353)}; call(on13_20347, undefined, t38950, uint32_t(1)); }), Value(0.9), 0))) {
continue;
}
double R3_20354 = (num(G14_20346) * 0.42); Value x_20355 = ({ const Value t38951 = K_20332; ({ const Value t38952[] = {Value(X_20353), Value(zc_20348)}; invoke(t38951, NM(260), SITE(25021), t38952, uint32_t(2)); }); }); Value y02_20356 = ({ const Value t38953 = K_20332; ({ const Value t38954[] = {({ const Value t38955 = get(K_20332, NM(62), SITE(25022)); ({ const Value t38956[] = {Value(X_20353), z_20334}; invoke(t38955, NM(6), SITE(25023), t38956, uint32_t(2)); }); }), z_20334}; invoke(t38953, NM(261), SITE(25024), t38954, uint32_t(2)); }); }); Value y12_20357 = ({ const Value t38957 = K_20332; ({ const Value t38958[] = {({ const Value t38959 = get(K_20332, NM(62), SITE(25025)); ({ const Value t38960[] = {Value(X_20353), z2_20345}; invoke(t38959, NM(6), SITE(25026), t38960, uint32_t(2)); }); }), z2_20345}; invoke(t38957, NM(261), SITE(25027), t38958, uint32_t(2)); }); }); double ry_20358 = Jmax(1.2, ((num(y12_20357) - num(y02_20356)) * 0.44)); double y_20359 = (num(add(y02_20356, y12_20357)) / 2.0);
if ((({ Value t38961 = add(x_20355, Value((R3_20354 * m3_20349))); less(t38961, get(get(K_20332, NM(204), SITE(25028)), NM(0), SITE(25029)), 0); }) || ({ double t38962 = (num(x_20355) - (R3_20354 * m3_20349)); less(Value(t38962), get(K_20332, NM(264), SITE(25030)), 1); }))) {
continue;
}
Value q2_20360 = ({ Value t38963 = listed({listed({Value(96.0), Value(142.0), Value(58.0)}), listed({Value(116.0), Value(152.0), Value(62.0)}), listed({Value(150.0), Value(156.0), Value(84.0)}), listed({Value(84.0), Value(128.0), Value(54.0)})}); element(t38963, double(i32((num(f2323(2.0, sd_20344, j_20351, n3_20333)) * 4.0)) | i32(0.0))); });
(void)({ const Value t38964 = c2_20341; invoke(t38964, NM(54), SITE(25031), nullptr, uint32_t(0)); });
(void)({ const Value t38965 = c2_20341; invoke(t38965, NM(132), SITE(25032), nullptr, uint32_t(0)); });
(void)({ const Value t38966 = c2_20341; ({ const Value t38967[] = {x_20355, Value(y_20359), Value((R3_20354 * m3_20349)), Value(ry_20358), Value(0.0), Value(0.0), Value(G.TAU6_260)}; invoke(t38966, NM(133), SITE(25033), t38967, uint32_t(7)); }); });
(void)({ const Value t38975 = ({ const Value t38968[] = {({ const Value t38969 = K_20332; ({ const Value t38970[] = {Value(zc_20348), ({ const Value t38971 = K_20332; ({ const Value t38972[] = {({ const Value t38973 = L2_20343; ({ const Value t38974[] = {q2_20360}; invoke(t38973, NM(229), SITE(25034), t38974, uint32_t(1)); }); }), Value(0.8)}; invoke(t38971, NM(245), SITE(25035), t38972, uint32_t(2)); }); })}; invoke(t38969, NM(248), SITE(25036), t38970, uint32_t(2)); }); }), Value(0.9)}; call(css11_20342, undefined, t38968, uint32_t(2)); }); set(c2_20341, NM(49), t38975, SITE(25037)); t38975; });
(void)({ const Value t38976 = c2_20341; invoke(t38976, NM(134), SITE(25038), nullptr, uint32_t(0)); });
if ((less(f2323(3.0, sd_20344, j_20351, n3_20333), Value(0.5), 0) && (ry_20358 > 3.0))) {
{
(void)({ const Value t38977 = c2_20341; invoke(t38977, NM(254), SITE(25039), nullptr, uint32_t(0)); });
(void)({ const Value t38978 = c2_20341; invoke(t38978, NM(132), SITE(25040), nullptr, uint32_t(0)); });
{ double e_20362 = 1.0;
for (; (e_20362 < 6.0); (e_20362 = (e_20362 + 1.0))) {
{
double yy_20363 = ((y_20359 - ry_20358) + (((2.0 * ry_20358) * e_20362) / 6.0));
(void)({ const Value t38980 = c2_20341; ({ const Value t38981[] = {Value((num(x_20355) - (R3_20354 * m3_20349))), Value(yy_20363), Value(((2.0 * R3_20354) * m3_20349)), Value(Jmax(0.7, (ry_20358 * 0.12)))}; invoke(t38980, NM(227), SITE(25041), t38981, uint32_t(4)); }); });
}
} }
(void)({ const Value t38989 = ({ const Value t38982[] = {({ const Value t38983 = K_20332; ({ const Value t38984[] = {Value(zc_20348), ({ const Value t38985 = K_20332; ({ const Value t38986[] = {({ const Value t38987 = L2_20343; ({ const Value t38988[] = {listed({Value(172.0), Value(172.0), Value(104.0)})}; invoke(t38987, NM(229), SITE(25042), t38988, uint32_t(1)); }); }), Value(0.8)}; invoke(t38985, NM(245), SITE(25043), t38986, uint32_t(2)); }); })}; invoke(t38983, NM(248), SITE(25044), t38984, uint32_t(2)); }); }), Value(0.5)}; call(css11_20342, undefined, t38982, uint32_t(2)); }); set(c2_20341, NM(49), t38989, SITE(25045)); t38989; });
(void)({ const Value t38990 = c2_20341; invoke(t38990, NM(134), SITE(25046), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t38991 = c2_20341; invoke(t38991, NM(61), SITE(25047), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// suburbFronts 59131
Value f2384(Value K_20731) { Globals& G = *now_; 
Value L2_20732 = get(K_20731, NM(190), SITE(25484));
(void)({ const Value t39762[] = {K_20731, TX(1763), Value(60.0), Value(21.0), Value(1880.0), Value(function(w2385, "", 7, {L2_20732}, 2))}; call(G.cells2_1664, undefined, t39762, uint32_t(6)); });
return undefined;
}
// function 61613
Value w2406(const Call& c) { (void)c;   const Value x_20915 = c.fn->held_()[0]; const double d_20917 = num(c.fn->held_()[1]); const double y_20916 = num(c.fn->held_()[2]);  const Value t40170 = listOf(c[0]); Value a2_20922 = element(t40170, 0.0); Value b_20923 = element(t40170, 1.0); 
return listed({add(x_20915, Value((num(a2_20922) * d_20917))), add(Value(y_20916), b_20923)});
}
// r 63718
Value f2425(Value n3_21070, Value sd_21042, Value zr_21039, Box* g_21061) { Globals& G = *now_; 
return ({ const Value t40551[] = {sd_21042, ({ Value t40552 = add(Value(1920.0), n3_21070); add(t40552, Value(Jmod(num(zr_21039), 97.0))); }), g_21061->v}; call(G.hash_29, undefined, t40551, uint32_t(3)); });
}
Value w2425(const Call& c) { (void)c; const Value sd_21042 = c.fn->held_()[0]; const Value zr_21039 = c.fn->held_()[1]; Box* g_21061 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2425(c[0], sd_21042, zr_21039, g_21061)); }
// front 64505
Value w2456(const Call& c) { (void)c;   const double x_21196 = num(c.fn->held_()[0]); const double r_21197 = num(c.fn->held_()[1]); const Value s2_21198 = c.fn->held_()[2]; const Value P14_21194 = c.fn->held_()[3]; const Value wood4_21199 = c.fn->held_()[4];   
return f2454((-0.7), 9.0, x_21196, r_21197, s2_21198, P14_21194, wood4_21199);
}
// function 65292
Value w2473(const Call& c) { (void)c;   const Value z_21351 = c.fn->held_()[0]; const Value K_21349 = c.fn->held_()[1];  Value X12_21361 = c[0]; 
return (less(z_21351, Value(52.0), 1) ? ({ const Value t41158 = get(K_21349, NM(62), SITE(26350)); ({ const Value t41159[] = {X12_21361, z_21351}; invoke(t41158, NM(6), SITE(26351), t41159, uint32_t(2)); }); }) : ({ const Value t41160 = get(K_21349, NM(90), SITE(26352)); ({ const Value t41161[] = {X12_21361}; invoke(t41160, NM(338), SITE(26353), t41161, uint32_t(1)); }); }));
}
// function 67114
Value w2536(const Call& c) { (void)c;     Value v_21872 = c[0]; 
return Value((num(v_21872) * 0.8));
}
// isTea 67735
bool f2571(double X_22110, bool tea2_22094, Value world_22088) { 
return (tea2_22094 && less(({ const Value t42668 = world_22088; ({ const Value t42669[] = {Value(X_22110), Value(function(w2572, "", 1, {}, 2))}; invoke(t42668, NM(266), SITE(27315), t42669, uint32_t(2)); }); }), Value(0.5), 1));
}
// function 67820
Value w2578(const Call& c) { (void)c;   const Value c2_22084 = c.fn->held_()[0];  Value p_22147 = c[0]; Value i_22148 = c[1]; 
return ({ const Value t42697 = c2_22084; const Value t42698 = element(t42697, (truthy(i_22148) ? TX(87) : TX(88))); ({ const Value t42699[] = {element(p_22147, 0.0), element(p_22147, 1.0)}; call(t42698, t42697, t42699, uint32_t(2)); }); });
}
// either3 68032
Value f2605(Value k_22360, Value A3_22357, Value B8_22358) { 
return ({ const Value t43169 = element(A3_22357, k_22360); truthy(t43169) ? t43169 : element(B8_22358, k_22360); });
}
// bad 68071
Value f2610(Value X_22397, Value world_22377) { 
return ({ const Value t43304 = world_22377; ({ const Value t43305[] = {X_22397, Value(function(w2611, "", 1, {}, 2))}; invoke(t43304, NM(266), SITE(27719), t43305, uint32_t(2)); }); });
}
// function 70505
Value w2685(const Call& c) { Globals& G = *now_; (void)c;   const Value r_23125 = c.fn->held_()[0]; Box* i_23123 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double G14_23116 = num(c.fn->held_()[2]); const double X_23124 = num(c.fn->held_()[3]);  Value K2_23132 = c[0]; Value P14_23133 = c[1]; 
(void)({ const double t44902 = 0.9; set(get(K2_23132, NM(99), SITE(28577)), NM(135), Value(t44902), SITE(28578)); t44902; });
(void)({ Value t44904 = ({ const Value t44903[] = {K2_23132}; call(G.near6_1913, undefined, t44903, uint32_t(1)); }); f2667(K2_23132, P14_23133, r_23125, t44904, num(i_23123->v), G14_23116, X_23124); });
return undefined;
}
// function 77105
Value w2763(const Call& c) { (void)c;   const Value c2_23909 = c.fn->held_()[0]; const Value P14_23901 = c.fn->held_()[1]; const Value a2_23902 = c.fn->held_()[2]; const Value h4_23903 = c.fn->held_()[3];  const Value t46447 = listOf(c[0]); Value x_23914 = element(t46447, 0.0); Value y_23915 = element(t46447, 1.0); Value i_23916 = c[1]; 
return ({ const Value t46448 = c2_23909; const Value t46449 = element(t46448, (truthy(i_23916) ? TX(87) : TX(88))); ({ const Value t46450[] = {({ const Value t46451 = P14_23901; ({ const Value t46452[] = {add(a2_23902, Value((num(x_23914) * num(h4_23903))))}; invoke(t46451, NM(76), SITE(29496), t46452, uint32_t(1)); }); }), ({ const Value t46453 = P14_23901; ({ const Value t46454[] = {Value((num(y_23915) * num(h4_23903)))}; invoke(t46453, NM(198), SITE(29497), t46454, uint32_t(1)); }); })}; call(t46449, t46448, t46450, uint32_t(2)); }); });
}
// ok2 78314
bool f2803(double X_24212, Value K_24190) { Globals& G = *now_; 
return less(({ const Value t47040[] = {K_24190, Value(X_24212), TX(1918)}; call(G.share4_2247, undefined, t47040, uint32_t(3)); }), Value(0.6), 1);
}
// function 81618
Value w2853(const Call& c) { (void)c;   const Value id_24690 = c.fn->held_()[0];  Value q2_24691 = c[0]; 
return Value(equal(get(q2_24691, NM(1), SITE(30670)), id_24690));
}
// function 81655
Value w2858(const Call& c) { (void)c;   const Value q2_24692 = c.fn->held_()[0];  Value o_24744 = c[0]; 
return Value(((!truthy(get(o_24744, NM(497), SITE(30685))) && ({ Value t48610 = get(o_24744, NM(81), SITE(30686)); less(t48610, Value((num(get(q2_24692, NM(100), SITE(30687))) - 260.0)), 1); })) && ({ Value t48611 = get(o_24744, NM(81), SITE(30688)); less(t48611, add(get(q2_24692, NM(169), SITE(30689)), Value(260.0)), 0); })));
}
// thing2 83758
Value f2937(Value k_25324, Value X_25325, Value z_25326, Value w_25327, Value h4_25328, Value sd_25329, Value draw4_25330, Value seen2_25305, Value K_25295, Value Q_25296) { Globals& G = *now_; 
if (f2934(X_25325, z_25326, w_25327, K_25295, Q_25296)) {
(void)({ const Value t49751[] = {K_25295, glue({k_25324, TX(470), w_25327, TX(470), h4_25328, TX(470), sd_25329}), Value((num(w_25327) * 1.5)), Value((-0.3)), Value(((num(h4_25328) * 1.25) + 1.0)), ({ const Value t49752 = K_25295; ({ const Value t49753[] = {X_25325, z_25326}; invoke(t49752, NM(260), SITE(31481), t49753, uint32_t(2)); }); }), ({ const Value t49754 = K_25295; ({ const Value t49755[] = {add(({ const Value t49756 = Q_25296; ({ const Value t49757[] = {X_25325}; invoke(t49756, NM(336), SITE(31482), t49757, uint32_t(1)); }); }), Value(0.3)), z_25326}; invoke(t49754, NM(261), SITE(31483), t49755, uint32_t(2)); }); }), Value(({ Value t49758 = get(K_25295, NM(154), SITE(31484)); (num(t49758) / num(add(z_25326, get(K_25295, NM(249), SITE(31485))))); })), Value(function(w2938, "", 1, {draw4_25330, w_25327, h4_25328, sd_25329}, 2))}; call(G.lay_5622, undefined, t49751, uint32_t(9)); });
}
return undefined;
}
Value w2937(const Call& c) { (void)c; const Value seen2_25305 = c.fn->held_()[0]; const Value K_25295 = c.fn->held_()[1]; const Value Q_25296 = c.fn->held_()[2]; return Value(f2937(c[0], c[1], c[2], c[3], c[4], c[5], c[6], seen2_25305, K_25295, Q_25296)); }
// function 83857
Value w2948(const Call& c) { Globals& G = *now_; (void)c;   const Value K_25295 = c.fn->held_()[0]; const Value Q_25296 = c.fn->held_()[1]; const Value U2_25310 = c.fn->held_()[2]; const Value it_25390 = c.fn->held_()[3]; const double C3_25388 = num(c.fn->held_()[4]); const double z_25385 = num(c.fn->held_()[5]); const Value r_25382 = c.fn->held_()[6]; const Value i_25381 = c.fn->held_()[7];   
return f2876(K_25295, Q_25296, U2_25310, it_25390, C3_25388, z_25385, r_25382, i_25381, G.KIOSK_2438);
}
// works 84008
Value f2978(Value K_25474, Value Q_25475, Value U2_25476) { 
const Value t50101 = K_25474; needObject(t50101); Value time_25477 = get(t50101, NM(94), SITE(31664)); Value out7_25478 = Value(array());
(void)({ const Value t50102 = U2_25476; ({ const Value t50103[] = {Value(56.0), Value(26.0), Value(function(w2979, "", 2, {U2_25476, out7_25478, K_25474, Q_25475}, 2))}; invoke(t50102, NM(1573), SITE(31665), t50103, uint32_t(3)); }); });
(void)({ const Value t50104 = U2_25476; ({ const Value t50105[] = {Value(58.0), Value(34.0), Value(function(w2983, "", 2, {U2_25476, out7_25478, K_25474, Q_25475}, 2))}; invoke(t50104, NM(1573), SITE(31666), t50105, uint32_t(3)); }); });
(void)({ const Value t50106 = out7_25478; ({ const Value t50107[] = {listed({Value(58.2), Value(function(w2985, "", 0, {K_25474, Q_25475, U2_25476}, 2))}), listed({Value(48.0), Value(function(w2986, "", 0, {K_25474, Q_25475}, 2))}), listed({Value(51.4), Value(function(w2987, "", 0, {K_25474, Q_25475}, 2))})}; invoke(t50106, NM(5), SITE(31667), t50107, uint32_t(3)); }); });
return out7_25478;
}
Value w2978(const Call& c) { (void)c;  return Value(f2978(c[0], c[1], c[2])); }
// G14 84601
Value f3035(Value X_25896, Value world_25882) { 
return ({ const Value t51236 = world_25882; ({ const Value t51237[] = {X_25896}; invoke(t51236, NM(338), SITE(32307), t51237, uint32_t(1)); }); });
}
// function 84801
Value w3056(const Call& c) { (void)c;   const Value q2_26033 = c.fn->held_()[0];  Value v_26044 = c[0]; Value i2_26045 = c[1]; 
return Value((num(add(v_26044, element(q2_26033, i2_26045))) / 2.0));
}
// function 84885
Value w3067(const Call& c) { Globals& G = *now_; (void)c;   Box* i_26093 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Q_26088 = c.fn->held_()[1];  Value B8_26104 = c[0]; 
return ({ const Value t51701 = G.TOWER2_2374; ({ const Value t51702[] = {B8_26104, Value(2.0), Value(1.4), Value(f3065(6.0, i_26093, Q_26088))}; invoke(t51701, NM(1583), SITE(32638), t51702, uint32_t(4)); }); });
}
// function 87260
Value w3191(const Call& c) { (void)c;   const Value X_27058 = c.fn->held_()[0];  Value b_27074 = c[0]; 
return Value(((equal(get(b_27074, NM(9), SITE(33900)), TX(41)) && less(X_27058, Value((num(get(b_27074, NM(81), SITE(33901))) - 3.0)), 1)) && less(X_27058, add(get(b_27074, NM(82), SITE(33902)), Value(3.0)), 0)));
}
// half5 89460
Value f3286(double h4_27820) { Globals& G = *now_; 
return ((h4_27820 < 300.0) ? ({ const Value t55265[] = {Value(34.0), Value(15.0), Value(Jpow((h4_27820 / 300.0), 0.7))}; call(G.mix_26, undefined, t55265, uint32_t(3)); }) : ((h4_27820 < 497.0) ? ({ const Value t55266[] = {Value(15.0), Value(9.0), Value(((h4_27820 - 300.0) / 197.0))}; call(G.mix_26, undefined, t55266, uint32_t(3)); }) : ({ const Value t55267[] = {Value(4.0), Value(1.6), Value(((h4_27820 - 497.0) / 137.0))}; call(G.mix_26, undefined, t55267, uint32_t(3)); })));
}
// function 91318
Value w3450(const Call& c) { (void)c;   const Value a2_29060 = c.fn->held_()[0];  Value e_29063 = c[0]; 
return listed({listed({Value((num(a2_29060) - 15.0)), Value((0.7 + (truthy(double(i32(num(e_29063)) & i32(1.0))) ? 0.0 : 9.0)))}), listed({Value((num(a2_29060) - 10.0)), Value((0.7 + (truthy(double(i32(num(e_29063)) & i32(1.0))) ? 9.0 : 0.0)))})});
}
// function 97841
Value w3574(const Call& c) { (void)c;     Value a2_29984 = c[0]; Value b_29985 = c[1]; 
return Value(({ double t60725 = ({ Value t60723 = get(a2_29984, NM(32), SITE(37668)); (num(t60723) * num(get(a2_29984, NM(155), SITE(37669)))); }); (t60725 - ({ Value t60724 = get(b_29985, NM(32), SITE(37670)); (num(t60724) * num(get(b_29985, NM(155), SITE(37671)))); })); }));
}
// hw 98226
double f3612(Value x_30190, Value s2_30112, Box* D9_30125) { Globals& G = *now_; 
Value u_30191 = ({ const Value t61332[] = {Value(({ double t61333 = (num(x_30190) - num(get(s2_30112, NM(297), SITE(38252)))); (t61333 / num(get(s2_30112, NM(32), SITE(38253)))); }))}; call(G.clamp_25, undefined, t61332, uint32_t(1)); });
return ({ double t61334 = (num(D9_30125->v) / 2.0); (t61334 * Jmin(1.0, (Jpow((Jmin(num(u_30191), ((1.0 - num(u_30191)) * 1.3)) / 0.24), 0.6) + 0.04))); });
}
// function 98431
Value w3667(const Call& c) { (void)c;     Value a2_30448 = c[0]; Value q2_30449 = c[1]; 
return listed({Value(({ Value t61591 = element(a2_30448, 0.0); Jmin(num(t61591), num(element(q2_30449, 0.0))); })), Value(({ Value t61592 = element(a2_30448, 1.0); Jmin(num(t61592), num(element(q2_30449, 1.0))); })), Value(({ Value t61593 = element(a2_30448, 2.0); Jmax(num(t61593), num(element(q2_30449, 2.0))); })), Value(({ Value t61594 = element(a2_30448, 3.0); Jmax(num(t61594), num(element(q2_30449, 3.0))); }))});
}
// made 99615
Value w3772(const Call& c) { (void)c;      
return TX(15);
}
// who2 102772
Value f4025(Value P14_32518, Value x_32519, Value y_32520, Value s2_32521, double a2_32522) { Globals& G = *now_; if (missing(s2_32521)) s2_32521 = Value(1.0); if (missing(a2_32522)) a2_32522 = 0.5; 
if (truthy(get(get(P14_32518, NM(80), SITE(40240)), NM(514), SITE(40241)))) {
return undefined;
}
(void)({ const Value t64611 = P14_32518; ({ const Value t64612[] = {glue({TX(2295), ({ const Value t64613[] = {Value((num(x_32519) - (21.0 * num(s2_32521))))}; call(G.N4_3159, undefined, t64613, uint32_t(1)); }), TX(25), ({ const Value t64614[] = {Value((num(y_32520) - (33.0 * num(s2_32521))))}; call(G.N4_3159, undefined, t64614, uint32_t(1)); }), TX(2312), ({ const Value t64615[] = {Value((num(x_32519) - (21.0 * num(s2_32521))))}; call(G.N4_3159, undefined, t64615, uint32_t(1)); }), TX(25), ({ const Value t64616[] = {Value((num(y_32520) - (17.0 * num(s2_32521))))}; call(G.N4_3159, undefined, t64616, uint32_t(1)); }), TX(183), ({ const Value t64617[] = {Value((num(x_32519) - (10.0 * num(s2_32521))))}; call(G.N4_3159, undefined, t64617, uint32_t(1)); }), TX(25), ({ const Value t64618[] = {Value((num(y_32520) - (15.0 * num(s2_32521))))}; call(G.N4_3159, undefined, t64618, uint32_t(1)); }), TX(183), x_32519, TX(25), ({ const Value t64619[] = {Value((num(y_32520) - (14.0 * num(s2_32521))))}; call(G.N4_3159, undefined, t64619, uint32_t(1)); }), TX(2312), ({ const Value t64620[] = {add(x_32519, Value((10.0 * num(s2_32521))))}; call(G.N4_3159, undefined, t64620, uint32_t(1)); }), TX(25), ({ const Value t64621[] = {Value((num(y_32520) - (15.0 * num(s2_32521))))}; call(G.N4_3159, undefined, t64621, uint32_t(1)); }), TX(183), ({ const Value t64622[] = {add(x_32519, Value((21.0 * num(s2_32521))))}; call(G.N4_3159, undefined, t64622, uint32_t(1)); }), TX(25), ({ const Value t64623[] = {Value((num(y_32520) - (17.0 * num(s2_32521))))}; call(G.N4_3159, undefined, t64623, uint32_t(1)); }), TX(183), ({ const Value t64624[] = {add(x_32519, Value((21.0 * num(s2_32521))))}; call(G.N4_3159, undefined, t64624, uint32_t(1)); }), TX(25), ({ const Value t64625[] = {Value((num(y_32520) - (33.0 * num(s2_32521))))}; call(G.N4_3159, undefined, t64625, uint32_t(1)); }), TX(2297)}), listed({Value(16.0), Value(20.0), Value(23.0)}), Value(a2_32522)}; invoke(t64611, NM(154), SITE(40242), t64612, uint32_t(3)); }); });
(void)({ const Value t64626 = P14_32518; ({ const Value t64627[] = {({ const Value t64628[] = {x_32519, y_32520, Value((8.6 * num(s2_32521))), Value((11.0 * num(s2_32521)))}; call(G.ov_3163, undefined, t64628, uint32_t(4)); }), listed({Value(16.0), Value(20.0), Value(23.0)}), Value(a2_32522)}; invoke(t64626, NM(154), SITE(40243), t64627, uint32_t(3)); }); });
return undefined;
}
// longnose 105746
Value f4077(Value P14_32756, Value col_32757, Value o_32758) { Globals& G = *now_; if (missing(o_32758)) o_32758 = Value(object()); 
Value top2_32759 = ({ const Value t65418 = get(o_32758, NM(38), SITE(40591)); !t65418.none() ? t65418 : Value(300.0); });
(void)({ const Value t65419 = P14_32756; ({ const Value t65420[] = {({ const Value t65421[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx_3162, undefined, t65421, uint32_t(5)); }), TX(1407)}; invoke(t65419, NM(169), SITE(40592), t65420, uint32_t(2)); }); });
(void)({ const Value t65422 = P14_32756; ({ const Value t65423[] = {({ const Value t65424[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx_3162, undefined, t65424, uint32_t(5)); }), Value(150.0), Value(226.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.5), TX(1551), Value(0.25)}), listed({Value(0.7), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t65422, NM(1710), SITE(40593), t65423, uint32_t(4)); }); });
(void)({ const Value t65425 = P14_32756; ({ const Value t65426[] = {({ const Value t65427[] = {Value(82.0), Value(150.0), Value(108.0), Value(226.0), Value(8.0)}; call(G.bx_3162, undefined, t65427, uint32_t(5)); }), Value(0.5), TX(1408), Value(0.6)}; invoke(t65425, NM(1709), SITE(40594), t65426, uint32_t(4)); }); });
for (Walk t65428(listed({Value(168.0), Value(208.0)})); t65428.next();) { Value y_32767 = t65428.now();
(void)({ const Value t65429 = P14_32756; ({ const Value t65430[] = {glue({TX(2330), y_32767, TX(2331), y_32767}), Value(1.6), TX(1408), Value(0.5)}; invoke(t65429, NM(1709), SITE(40595), t65430, uint32_t(4)); }); });
}
Value c2_32760 = ({ const Value t65431[] = {listed({Value((-92.0)), Value(120.0), Value(3.0)}), listed({Value(92.0), Value(120.0), Value(3.0)}), listed({Value(94.0), Value(232.0), Value(8.0)}), listed({Value(86.0), Value((num(top2_32759) - 10.0)), Value(12.0)}), listed({Value(70.0), top2_32759, Value(8.0)}), listed({Value((-70.0)), top2_32759, Value(8.0)}), listed({Value((-86.0)), Value((num(top2_32759) - 10.0)), Value(12.0)}), listed({Value((-94.0)), Value(232.0), Value(8.0)})}; call(G.pp_3161, undefined, t65431, uint32_t(8)); });
(void)({ const Value t65432 = P14_32756; ({ const Value t65433[] = {c2_32760, col_32757}; invoke(t65432, NM(154), SITE(40596), t65433, uint32_t(2)); }); });
(void)({ const Value t65434 = P14_32756; ({ const Value t65435[] = {c2_32760, Value(120.0), top2_32759, listed({listed({Value(0.0), G.SH_3170, Value(0.4)}), listed({Value(0.4), G.SH_3170, Value(0.0)}), listed({Value(0.85), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t65434, NM(192), SITE(40597), t65435, uint32_t(4)); }); });
(void)({ const Value t65436 = P14_32756; ({ const Value t65437[] = {c2_32760, Value(0.6), TX(2299), Value(0.6)}; invoke(t65436, NM(156), SITE(40598), t65437, uint32_t(4)); }); });
(void)({ Value t65439 = listed({Value(236.0), Value(82.0), Value((num(top2_32759) - 22.0)), Value(76.0), Value(6.0), Value((-1.0)), Value(1.4)}); f4056(P14_32756, t65439, TX(35), made(SHAPE(596), {({ const Value t65438[] = {Value(236.0), Value((num(top2_32759) - 22.0)), Value(0.5)}; call(G.I_3160, undefined, t65438, uint32_t(3)); }), Value(42.0), Value(0.95), Value(0.0), Value(2.4)})); });
(void)({ const Value t65440 = P14_32756; ({ const Value t65441[] = {glue({TX(2332), Value((num(top2_32759) - 21.0))}), Value(4.0), col_32757, Value(1.0)}; invoke(t65440, NM(156), SITE(40599), t65441, uint32_t(4)); }); });
(void)({ const Value t65442 = P14_32756; ({ const Value t65443[] = {TX(2333), Value(1.1), TX(1408), Value(0.9)}; invoke(t65442, NM(1709), SITE(40600), t65443, uint32_t(4)); }); });
Value v_32761 = ({ const Value t65444[] = {Value((num(top2_32759) - 30.0)), Value(84.0), Value((num(top2_32759) - 14.0)), Value(78.0), Value(3.0), Value((-1.0)), Value(1.0)}; call(G.pan_3164, undefined, t65444, uint32_t(7)); });
(void)({ const Value t65445 = P14_32756; ({ const Value t65446[] = {v_32761, TX(1407)}; invoke(t65445, NM(154), SITE(40601), t65446, uint32_t(2)); }); });
(void)({ const Value t65447 = P14_32756; ({ const Value t65448[] = {v_32761, Value((num(top2_32759) - 30.0)), Value((num(top2_32759) - 13.0)), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.5), TX(1551), Value(0.3)}), listed({Value(0.7), TX(1408), Value(0.2)}), listed({Value(1.0), TX(1551), Value(0.4)})})}; invoke(t65447, NM(192), SITE(40602), t65448, uint32_t(4)); }); });
for (Walk t65449(listed({Value((-56.0)), Value((-28.0)), Value(0.0), Value(28.0), Value(56.0)})); t65449.next();) { Value x_32768 = t65449.now();
(void)({ const Value t65450 = P14_32756; ({ const Value t65451[] = {({ const Value t65452[] = {Value((num(x_32768) - 4.0)), Value((num(top2_32759) - 1.0)), add(x_32768, Value(4.0)), add(top2_32759, Value(5.0)), Value(2.0)}; call(G.bx_3162, undefined, t65452, uint32_t(5)); }), TX(1410)}; invoke(t65450, NM(154), SITE(40603), t65451, uint32_t(2)); }); });
}
Value f3_32762 = ({ const Value t65453[] = {listed({Value(68.0), Value(62.0), Value(3.0)}), listed({Value(116.0), Value(62.0), Value(6.0)}), listed({Value(122.0), Value(100.0), Value(14.0)}), listed({Value(112.0), Value(128.0), Value(16.0)}), listed({Value(74.0), Value(136.0), Value(10.0)}), listed({Value(56.0), Value(130.0), Value(4.0)})}; call(G.pp_3161, undefined, t65453, uint32_t(6)); });
(void)({ const Value t65454 = P14_32756; ({ const Value t65455[] = {f3_32762, col_32757}; invoke(t65454, NM(169), SITE(40604), t65455, uint32_t(2)); }); });
(void)({ const Value t65456 = P14_32756; ({ const Value t65457[] = {f3_32762, Value(62.0), Value(136.0), listed({listed({Value(0.0), G.SH_3170, Value(0.6)}), listed({Value(0.4), G.SH_3170, Value(0.1)}), listed({Value(0.8), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.24)})})}; invoke(t65456, NM(1710), SITE(40605), t65457, uint32_t(4)); }); });
(void)({ const Value t65458 = P14_32756; ({ const Value t65459[] = {f3_32762, Value(0.6), TX(2299), Value(0.7)}; invoke(t65458, NM(1709), SITE(40606), t65459, uint32_t(4)); }); });
Value h4_32763 = ({ const Value t65460[] = {Value(76.0), Value(58.0), Value(232.0), Value(46.0), Value(16.0), Value(0.0), Value(3.0)}; call(G.pan_3164, undefined, t65460, uint32_t(7)); });
(void)({ const Value t65461 = P14_32756; ({ const Value t65462[] = {h4_32763, col_32757}; invoke(t65461, NM(154), SITE(40607), t65462, uint32_t(2)); }); });
(void)({ const Value t65463 = P14_32756; ({ const Value t65464[] = {h4_32763, Value((-58.0)), Value(58.0), listed({listed({Value(0.0), G.SH_3170, Value(0.45)}), listed({Value(0.2), G.SH_3170, Value(0.0)}), listed({Value(0.8), G.SH_3170, Value(0.0)}), listed({Value(1.0), G.SH_3170, Value(0.45)})})}; invoke(t65463, NM(1708), SITE(40608), t65464, uint32_t(4)); }); });
(void)({ const Value t65465 = P14_32756; ({ const Value t65466[] = {h4_32763, Value(190.0), Value(236.0), listed({listed({Value(0.0), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.28)})})}; invoke(t65465, NM(192), SITE(40609), t65466, uint32_t(4)); }); });
(void)({ const Value t65467 = P14_32756; ({ const Value t65468[] = {h4_32763, Value(0.6), TX(2299), Value(0.7)}; invoke(t65467, NM(156), SITE(40610), t65468, uint32_t(4)); }); });
Value g_32764 = ({ const Value t65469[] = {Value(80.0), Value(47.0), Value(208.0), Value(39.0), Value(7.0), Value(0.0), Value(1.6)}; call(G.pan_3164, undefined, t65469, uint32_t(7)); });
(void)({ const Value t65470 = P14_32756; ({ const Value t65471[] = {g_32764, TX(1407)}; invoke(t65470, NM(154), SITE(40611), t65471, uint32_t(2)); }); });
(void)({ const Value t65472[] = {P14_32756, ({ const Value t65473[] = {Value(84.0), Value(43.0), Value(203.0), Value(35.4), Value(5.0), Value(0.0), Value(1.4)}; call(G.pan_3164, undefined, t65473, uint32_t(7)); }), Value(84.0), Value(203.0)}; call(G.hole2_3187, undefined, t65472, uint32_t(4)); });
{ double x_32769 = 4.0;
for (; (x_32769 < 42.0); (void)(x_32769 = (x_32769 + 5.0))) {
(void)({ const Value t65475 = P14_32756; ({ const Value t65476[] = {glue({TX(2295), Value(x_32769), TX(2334), ({ const Value t65477[] = {Value((x_32769 * 0.84))}; call(G.N4_3159, undefined, t65477, uint32_t(1)); }), TX(2335)}), Value(1.5), TX(2336), Value(0.8)}; invoke(t65475, NM(1709), SITE(40612), t65476, uint32_t(4)); }); });
} }
(void)({ const Value t65478 = P14_32756; ({ const Value t65479[] = {g_32764, Value(80.0), Value(208.0), listed({listed({Value(0.0), TX(1408), Value(0.35)}), listed({Value(0.5), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t65478, NM(192), SITE(40613), t65479, uint32_t(4)); }); });
(void)({ const Value t65480 = P14_32756; ({ const Value t65481[] = {g_32764, Value(0.8), TX(1408), Value(0.6)}; invoke(t65480, NM(156), SITE(40614), t65481, uint32_t(4)); }); });
(void)({ const Value t65482 = P14_32756; ({ const Value t65483[] = {({ const Value t65484[] = {Value(70.0), Value(104.0), Value(112.0), Value(124.0), Value(4.0)}; call(G.bx_3162, undefined, t65484, uint32_t(5)); }), TX(1407)}; invoke(t65482, NM(169), SITE(40615), t65483, uint32_t(2)); }); });
(void)({ const Value t65485 = P14_32756; ({ const Value t65486[] = {({ const Value t65487[] = {Value(70.0), Value(104.0), Value(112.0), Value(124.0), Value(4.0)}; call(G.bx_3162, undefined, t65487, uint32_t(5)); }), Value(0.5), TX(1408), Value(0.6)}; invoke(t65485, NM(1709), SITE(40616), t65486, uint32_t(4)); }); });
(void)({ const Value t65488 = P14_32756; ({ const Value t65489[] = {TX(166), ({ const Value t65490[] = {Value(73.0), Value(107.0), Value(99.0), Value(121.0), Value(2.0)}; call(G.bx_3162, undefined, t65490, uint32_t(5)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t65488, NM(217), SITE(40617), t65489, uint32_t(3)); }); });
(void)({ const Value t65491 = P14_32756; ({ const Value t65492[] = {TX(1711), ({ const Value t65493[] = {Value(101.0), Value(107.0), Value(110.0), Value(121.0), Value(2.0)}; call(G.bx_3162, undefined, t65493, uint32_t(5)); })}; invoke(t65491, NM(217), SITE(40618), t65492, uint32_t(2)); }); });
Value b_32765 = ({ const Value t65494[] = {listed({Value((-116.0)), Value(44.0), Value(5.0)}), listed({Value(116.0), Value(44.0), Value(5.0)}), listed({Value(122.0), Value(80.0), Value(6.0)}), listed({Value((-122.0)), Value(80.0), Value(6.0)})}; call(G.pp_3161, undefined, t65494, uint32_t(4)); });
(void)({ const Value t65495 = P14_32756; ({ const Value t65496[] = {b_32765, TX(1407)}; invoke(t65495, NM(154), SITE(40619), t65496, uint32_t(2)); }); });
(void)({ const Value t65497 = P14_32756; ({ const Value t65498[] = {b_32765, Value(44.0), Value(80.0), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(0.35), TX(1408), Value(0.15)}), listed({Value(0.55), TX(1551), Value(0.5)}), listed({Value(0.72), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.55)})})}; invoke(t65497, NM(192), SITE(40620), t65498, uint32_t(4)); }); });
(void)({ const Value t65499 = P14_32756; ({ const Value t65500[] = {b_32765, Value(0.8), TX(1408), Value(0.6)}; invoke(t65499, NM(156), SITE(40621), t65500, uint32_t(4)); }); });
(void)({ const Value t65501 = P14_32756; ({ const Value t65502[] = {({ const Value t65503[] = {Value(74.0), Value(62.0), Value(6.0)}; call(G.ov_3163, undefined, t65503, uint32_t(3)); }), TX(1408)}; invoke(t65501, NM(169), SITE(40622), t65502, uint32_t(2)); }); });
(void)f4048(P14_32756, 74.0, 62.0, 4.6);
(void)({ const Value t65504 = P14_32756; ({ const Value t65505[] = {Value(0.0), Value(60.0), Value(30.5), Value(14.0)}; invoke(t65504, NM(542), SITE(40623), t65505, uint32_t(4)); }); });
for (Walk t65506(listed({Value(28.0)})); t65506.next();) { Value x_32770 = t65506.now();
(void)({ const Value t65507 = P14_32756; ({ const Value t65508[] = {({ const Value t65509[] = {Value((num(x_32770) - 5.0)), Value(46.0), add(x_32770, Value(5.0)), Value(52.0), Value(1.0)}; call(G.bx_3162, undefined, t65509, uint32_t(5)); }), TX(1408), Value(0.7)}; invoke(t65507, NM(169), SITE(40624), t65508, uint32_t(3)); }); });
}
(void)({ const Value t65510 = P14_32756; ({ const Value t65511[] = {TX(2337), Value(1.8), TX(1407), Value(1.0)}; invoke(t65510, NM(1709), SITE(40625), t65511, uint32_t(4)); }); });
Value m3_32766 = ({ const Value t65512[] = {Value(111.0), Value(226.0), Value(127.0), Value(278.0), Value(4.0)}; call(G.bx_3162, undefined, t65512, uint32_t(5)); });
(void)({ const Value t65513 = P14_32756; ({ const Value t65514[] = {m3_32766, TX(1407)}; invoke(t65513, NM(169), SITE(40626), t65514, uint32_t(2)); }); });
(void)({ const Value t65515 = P14_32756; ({ const Value t65516[] = {m3_32766, Value(226.0), Value(278.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.6), TX(1551), Value(0.2)}), listed({Value(1.0), TX(1408), Value(0.1)})})}; invoke(t65515, NM(1710), SITE(40627), t65516, uint32_t(4)); }); });
(void)({ const Value t65517 = P14_32756; ({ const Value t65518[] = {m3_32766, Value(0.5), TX(1408), Value(0.6)}; invoke(t65517, NM(1709), SITE(40628), t65518, uint32_t(4)); }); });
return undefined;
}
// bikehat 106673
Value f4083(Value P14_32799, double y_32800, double front5_32801) { Globals& G = *now_; 
Value d_32802 = glue({TX(2341), Value((y_32800 - 1.0)), TX(2342), Value((y_32800 + 11.0)), TX(2343), Value((y_32800 + 13.0)), TX(2344), Value((y_32800 + 13.0)), TX(2345), Value((y_32800 + 13.0)), TX(2346), Value((y_32800 + 11.0)), TX(2347), Value((y_32800 - 1.0)), TX(2314), Value((y_32800 - (truthy(front5_32801) ? (-2.0) : 4.0))), TX(2348), Value((y_32800 - 1.0)), TX(2297)});
if (!truthy(front5_32801)) {
(void)({ const Value t65575 = P14_32799; ({ const Value t65576[] = {({ const Value t65577[] = {Value(0.0), Value((y_32800 - 4.0)), Value(7.8), Value(8.0)}; call(G.ov_3163, undefined, t65577, uint32_t(4)); }), listed({Value(50.0), Value(38.0), Value(30.0)})}; invoke(t65575, NM(154), SITE(40645), t65576, uint32_t(2)); }); });
}
(void)({ const Value t65578 = P14_32799; ({ const Value t65579[] = {d_32802, listed({Value(228.0), Value(230.0), Value(228.0)})}; invoke(t65578, NM(154), SITE(40646), t65579, uint32_t(2)); }); });
(void)({ const Value t65580 = P14_32799; ({ const Value t65581[] = {d_32802, Value((y_32800 - 3.0)), Value((y_32800 + 13.0)), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t65580, NM(192), SITE(40647), t65581, uint32_t(4)); }); });
for (Walk t65582(listed({Value(3.6)})); t65582.next();) { Value x_32803 = t65582.now();
(void)({ const Value t65583 = P14_32799; ({ const Value t65584[] = {glue({TX(2295), x_32803, TX(25), Value((y_32800 + 1.0)), TX(2296), Value((num(x_32803) * 0.7)), TX(25), Value((y_32800 + 10.0))}), Value(1.8), listed({Value(30.0), Value(33.0), Value(36.0)}), Value(1.0)}; invoke(t65583, NM(1709), SITE(40648), t65584, uint32_t(4)); }); });
}
(void)({ const Value t65585 = P14_32799; ({ const Value t65586[] = {({ const Value t65587[] = {Value((-0.9)), Value((y_32800 + 1.0)), Value(0.9), Value((y_32800 + 11.0)), Value(0.8)}; call(G.bx_3162, undefined, t65587, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t65585, NM(154), SITE(40649), t65586, uint32_t(2)); }); });
(void)({ const Value t65588 = P14_32799; ({ const Value t65589[] = {d_32802, Value(0.4), TX(1408), Value(0.6)}; invoke(t65588, NM(156), SITE(40650), t65589, uint32_t(4)); }); });
return undefined;
}
// build5 119842
Value f4096(Value gl_32863, Value q2_32864) { Globals& G = *now_; 
Value out7_32865 = Value(array());

if (({ Value t65776 = get(q2_32864, NM(1365), SITE(40741)); !equal(t65776, ({ 0.0; undefined; })); })) {
{
Value p_32880 = ({ const Value t65779 = get(q2_32864, NM(229), SITE(40742)); truthy(t65779) ? t65779 : ({ const Value t65777[] = {get(q2_32864, NM(1365), SITE(40743)), ({ const Value t65778 = get(q2_32864, NM(1), SITE(40744)); truthy(t65778) ? t65778 : Value(0.0); })}; call(G.other_1080, undefined, t65777, uint32_t(2)); }); }); Value side7_32881 = f3858(made(SHAPE(597), {get(q2_32864, NM(1365), SITE(40745)), p_32880, get(q2_32864, NM(514), SITE(40746))})); Value A3_32882 = ({ Value t65780 = G.ART_1119; element(t65780, get(q2_32864, NM(1365), SITE(40747))); });
(void)({ A3_32882; undefined; });
Value E2_32883 = ({ const Value t65783 = ({ Value t65782 = G.ENDS_3497; element(t65782, ({ const Value t65781[] = {get(q2_32864, NM(1365), SITE(40748))}; call(G.bodyOf_158, undefined, t65781, uint32_t(1)); })); }); truthy(t65783) ? t65783 : f3882(185.0, 132.0, 88.0, undefined); });
(void)({ Value t65787 = ({ const Value t65784[] = {get(p_32880, NM(99), SITE(40749))}; call(G.hex7_3500, undefined, t65784, uint32_t(1)); }); Value t65788 = (truthy(get(p_32880, NM(38), SITE(40753))) ? ({ const Value t65785[] = {get(p_32880, NM(38), SITE(40750))}; call(G.hex7_3500, undefined, t65785, uint32_t(1)); }) : (truthy(get(p_32880, NM(472), SITE(40752))) ? ({ const Value t65786[] = {get(p_32880, NM(472), SITE(40751))}; call(G.hex7_3500, undefined, t65786, uint32_t(1)); }) : null)); f4097(side7_32881, E2_32883, t65787, t65788, made(SHAPE(595), {get(q2_32864, NM(514), SITE(40754))}), 0.0, Value(0.0), gl_32863, q2_32864, out7_32865); });
return out7_32865;
}
}
Value K_32867 = ({ Value t65789 = get(q2_32864, NM(9), SITE(40755)); f418(t65789, get(q2_32864, NM(525), SITE(40756))); }); Value names6_32868 = ({ Value t65790 = get(q2_32864, NM(9), SITE(40757)); Value t65791 = get(q2_32864, NM(525), SITE(40758)); f4091(t65790, t65791, get(q2_32864, NM(62), SITE(40759))); }); Value more7_32869 = made(SHAPE(598), {get(q2_32864, NM(533), SITE(40760)), get(q2_32864, NM(537), SITE(40761))}); Value body3_32870 = ({ const Value t65792[] = {get(q2_32864, NM(1057), SITE(40762))}; call(G.hex7_3500, undefined, t65792, uint32_t(1)); }); Value two6_32871 = (truthy(get(q2_32864, NM(1694), SITE(40764))) ? ({ const Value t65793[] = {get(q2_32864, NM(1694), SITE(40763))}; call(G.hex7_3500, undefined, t65793, uint32_t(1)); }) : null);
(void)({ const Value t65794 = get(K_32867, NM(506), SITE(40765)); ({ const Value t65795[] = {Value(function(w4098, "", 2, {q2_32864, K_32867, more7_32869, names6_32868, two6_32871, body3_32870, gl_32863, out7_32865}, 2))}; invoke(t65794, NM(12), SITE(40766), t65795, uint32_t(1)); }); });
return out7_32865;
}
// fork 125850
Value f4128(Value x_33054, Value box10_33055, Value q2_33056) { Globals& G = *now_; 
Value B8_33057 = ({ Value t66053 = G.BIKES3_3695; element(t66053, get(q2_33056, NM(898), SITE(40935))); });
if (!truthy(B8_33057)) {
return undefined;
}
const Value t66054 = q2_33056; needObject(t66054); Value f3_33058 = get(t66054, NM(154), SITE(40936)); Value hy2_33059 = get(t66054, NM(1732), SITE(40937)); Value cx_33060 = ({ Value t66055 = get(box10_33055, NM(0), SITE(40938)); add(t66055, Value((num(get(box10_33055, NM(32), SITE(40939))) / 2.0))); }); double turn4_33061 = (num(({ const Value t66056[] = {({ const Value t66057 = get(q2_33056, NM(335), SITE(40940)); truthy(t66057) ? t66057 : Value(0.0); }), Value((-0.5)), Value(0.5)}; call(G.clamp14_3694, undefined, t66056, uint32_t(3)); })) * 0.12); Value P14_33062 = Value(function(w4129, "P14", 3, {B8_33057, Value(turn4_33061), cx_33060, f3_33058, box10_33055, hy2_33059}, 2));


(void)({ const Value t66058 = x_33054; invoke(t66058, NM(54), SITE(40941), nullptr, uint32_t(0)); });
(void)({ const Value t66060 = ({ const Value t66059 = get(q2_33056, NM(570), SITE(40942)); !t66059.none() ? t66059 : Value(1.0); }); set(x_33054, NM(151), t66060, SITE(40943)); t66060; });
(void)({ const Value t66061 = x_33054; invoke(t66061, NM(132), SITE(40944), nullptr, uint32_t(0)); });
(void)({ const Value t66062 = x_33054; ({ const Value t66063[] = {get(box10_33055, NM(0), SITE(40945)), get(box10_33055, NM(33), SITE(40946)), get(box10_33055, NM(32), SITE(40947)), get(box10_33055, NM(155), SITE(40948))}; invoke(t66062, NM(227), SITE(40949), t66063, uint32_t(4)); }); });
(void)({ const Value t66064 = x_33054; invoke(t66064, NM(254), SITE(40950), nullptr, uint32_t(0)); });
(void)({ const Value t66065 = TX(70); set(x_33054, NM(129), t66065, SITE(40951)); t66065; });
double crown3_33067 = 90.0; double best2_33068 = 1000000000.0;
{ double a2_33097 = 40.0;
for (; (a2_33097 < 110.0); (void)(a2_33097 = (a2_33097 + 2.0))) {
{
const Value t66068 = listOf(({ Value t66067 = get(B8_33057, NM(97), SITE(40952)); f4134(t66067, a2_33097, B8_33057); })); Value h4_33098 = element(t66068, 0.0); Value z_33099 = element(t66068, 1.0); double y_33100 = ((num(get(B8_33057, NM(603), SITE(40953))) - num(h4_33098)) / num(z_33099));
if ((y_33100 < best2_33068)) {
{
(void)(best2_33068 = y_33100);
(void)(crown3_33067 = a2_33097);
}
}
}
} }
(void)({ Value t66069 = get(B8_33057, NM(97), SITE(40954)); Value t66070 = get(B8_33057, NM(32), SITE(40955)); double t66071 = crown3_33067; f4135(t66069, t66070, t66071, 178.0, f4130(listed({Value(30.0), Value(32.0), Value(34.0)}), MISSING, q2_33056), MISSING, MISSING, x_33054, P14_33062, B8_33057); });
(void)({ Value t66072 = get(B8_33057, NM(97), SITE(40956)); Value t66073 = get(B8_33057, NM(32), SITE(40957)); double t66074 = crown3_33067; Value t66075 = f4130(listed({Value(18.0), Value(20.0), Value(22.0)}), MISSING, q2_33056); f4135(t66072, t66073, t66074, 178.0, t66075, 1.0, (num(get(B8_33057, NM(32), SITE(40958))) * 0.62), x_33054, P14_33062, B8_33057); });
(void)({ Value t66076 = get(B8_33057, NM(97), SITE(40959)); Value t66077 = get(B8_33057, NM(32), SITE(40960)); double t66078 = crown3_33067; Value t66079 = f4130(listed({Value(18.0), Value(20.0), Value(22.0)}), MISSING, q2_33056); f4135(t66076, t66077, t66078, 178.0, t66079, (-1.0), (num(get(B8_33057, NM(32), SITE(40961))) * 0.62), x_33054, P14_33062, B8_33057); });
{
double gap3_33101 = (truthy(get(B8_33057, NM(1733), SITE(40962))) ? 0.062 : 0.04); Value sharp_33102 = ({ const Value t66080[] = {Value((1.25 - (std::fabs(num(get(q2_33056, NM(141), SITE(40963)))) / 7.0)))}; call(G.clamp14_3694, undefined, t66080, uint32_t(1)); }); double step3_33103 = (((gap3_33101 / num(get(B8_33057, NM(97), SITE(40964)))) * 180.0) / M_PI); double o_33104 = Jmod(((({ double t66081 = Jmod(num(get(q2_33056, NM(81), SITE(40965))), (gap3_33101 * 10000.0)); (t66081 / num(get(B8_33057, NM(97), SITE(40966)))); }) * 180.0) / M_PI), step3_33103);
if (less(sharp_33102, Value(0.02), 1)) {
{
(void)({ const Value t66083 = ({ Value t66082 = (truthy(get(B8_33057, NM(1733), SITE(40967))) ? listed({Value(10.0), Value(11.0), Value(12.0)}) : listed({Value(12.0), Value(13.0), Value(14.0)})); f4130(t66082, (0.85 * num(sharp_33102)), q2_33056); }); set(x_33054, NM(131), t66083, SITE(40968)); t66083; });
{ double a2_33105 = ((crown3_33067 + step3_33103) - Jmod((Jmod(o_33104, step3_33103) + step3_33103), step3_33103));
for (; (a2_33105 < 176.0); (void)(a2_33105 = (a2_33105 + step3_33103))) {
{
double w_33106 = (num(get(B8_33057, NM(32), SITE(40969))) * 0.9); double c2_33107 = (num(get(B8_33057, NM(32), SITE(40970))) * 0.16); const Value t66086 = listOf(({ Value t66085 = get(B8_33057, NM(97), SITE(40971)); f4134(t66085, a2_33105, B8_33057); })); Value h4_33108 = element(t66086, 0.0); Value z_33109 = element(t66086, 1.0); const Value t66088 = listOf(({ Value t66087 = get(B8_33057, NM(97), SITE(40972)); f4134(t66087, (a2_33105 - (step3_33103 * 0.8)), B8_33057); })); Value h22_33110 = element(t66088, 0.0); Value z2_33111 = element(t66088, 1.0);
(void)({ const double t66089 = Jmax(1.0, (((truthy(get(B8_33057, NM(1733), SITE(40973))) ? 0.02 : 0.008) / num(z_33109)) * num(f3_33058))); set(x_33054, NM(135), Value(t66089), SITE(40974)); t66089; });
(void)({ const Value t66090 = x_33054; invoke(t66090, NM(132), SITE(40975), nullptr, uint32_t(0)); });
for (Walk t66091(listed({Value((-1.0)), Value(1.0)})); t66091.next();) { Value e_33112 = t66091.now();
{
(void)({ const Value t66092 = x_33054; ({ Arr* t66093 = array(1); spread(t66093, ({ const Value t66094[] = {Value((num(e_33112) * w_33106)), h4_33108, z_33109}; call(P14_33062, undefined, t66094, uint32_t(3)); })); const Value t66093r = invoke(t66092, NM(139), SITE(40976), t66093->a, uint32_t(t66093->n)); keep(t66093); t66093r; }); });
(void)({ const Value t66095 = x_33054; ({ Arr* t66096 = array(1); spread(t66096, ({ const Value t66097[] = {Value((num(e_33112) * c2_33107)), h22_33110, z2_33111}; call(P14_33062, undefined, t66097, uint32_t(3)); })); const Value t66096r = invoke(t66095, NM(138), SITE(40977), t66096->a, uint32_t(t66096->n)); keep(t66096); t66096r; }); });
}
}
(void)({ const Value t66098 = x_33054; invoke(t66098, NM(136), SITE(40978), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ Value t66099 = get(B8_33057, NM(97), SITE(40979)); double t66100 = (num(get(B8_33057, NM(32), SITE(40980))) * 0.12); double t66101 = crown3_33067; f4135(t66099, Value(t66100), t66101, 178.0, f4130(listed({Value(54.0), Value(57.0), Value(60.0)}), 0.55, q2_33056), MISSING, MISSING, x_33054, P14_33062, B8_33057); });
}
Value body3_33069 = get(q2_33056, NM(31), SITE(40981));
if (truthy(get(B8_33057, NM(1733), SITE(40982)))) {
{
Value L2_33113 = listed({listed({Value(0.46), Value(0.07), Value(0.8)}), listed({Value(0.62), Value(0.084), Value(0.85)}), listed({Value(0.8), Value(0.086), Value(0.872)}), listed({Value(0.98), Value(0.076), Value(0.872)}), listed({Value(1.12), Value(0.06), Value(0.86)}), listed({Value(1.22), Value(0.042), Value(0.842)})});
Value le_33116 = f4136((-1.0), L2_33113, P14_33062); Value ri_33117 = ({ const Value t66102 = f4136(1.0, L2_33113, P14_33062); invoke(t66102, NM(177), SITE(40983), nullptr, uint32_t(0)); }); Value n0_33118 = ({ const Value t66103[] = {Value((-0.034)), Value(0.83), Value(1.3)}; call(P14_33062, undefined, t66103, uint32_t(3)); }); Value n1_33119 = ({ const Value t66104[] = {Value(0.034), Value(0.83), Value(1.3)}; call(P14_33062, undefined, t66104, uint32_t(3)); });
(void)({ const Value t66105 = x_33054; invoke(t66105, NM(132), SITE(40984), nullptr, uint32_t(0)); });
(void)({ const Value t66106 = x_33054; ({ Arr* t66107 = array(1); spread(t66107, element(le_33116, 0.0)); const Value t66107r = invoke(t66106, NM(139), SITE(40985), t66107->a, uint32_t(t66107->n)); keep(t66107); t66107r; }); });
(void)f4138(le_33116, x_33054);
(void)({ const Value t66108 = x_33054; ({ Arr* t66109 = array(3); spread(t66109, n0_33118); spread(t66109, n1_33119); spread(t66109, element(ri_33117, 0.0)); const Value t66109r = invoke(t66108, NM(334), SITE(40986), t66109->a, uint32_t(t66109->n)); keep(t66109); t66109r; }); });
(void)f4138(ri_33117, x_33054);
(void)({ const Value t66110 = x_33054; invoke(t66110, NM(137), SITE(40987), nullptr, uint32_t(0)); });
Value y02_33120 = element(({ const Value t66111[] = {Value(0.0), Value(0.84), Value(1.17)}; call(P14_33062, undefined, t66111, uint32_t(3)); }), 1.0); Value y12_33121 = element(({ const Value t66112[] = {Value(0.0), Value(0.8), Value(0.5)}; call(P14_33062, undefined, t66112, uint32_t(3)); }), 1.0); Value g_33122 = ({ const Value t66113 = x_33054; ({ const Value t66114[] = {Value(0.0), y02_33120, Value(0.0), y12_33121}; invoke(t66113, NM(225), SITE(40988), t66114, uint32_t(4)); }); });
(void)({ const Value t66115 = g_33122; ({ const Value t66116[] = {Value(0.0), f4130(f4132(body3_33069, Value(1.06)), MISSING, q2_33056)}; invoke(t66115, NM(226), SITE(40989), t66116, uint32_t(2)); }); });
(void)({ const Value t66117 = g_33122; ({ const Value t66118[] = {Value(0.5), f4130(f4132(body3_33069, Value(0.92)), MISSING, q2_33056)}; invoke(t66117, NM(226), SITE(40990), t66118, uint32_t(2)); }); });
(void)({ const Value t66119 = g_33122; ({ const Value t66120[] = {Value(1.0), f4130(f4132(body3_33069, Value(0.7)), MISSING, q2_33056)}; invoke(t66119, NM(226), SITE(40991), t66120, uint32_t(2)); }); });
(void)({ const Value t66121 = g_33122; set(x_33054, NM(49), t66121, SITE(40992)); t66121; });
(void)({ const Value t66122 = x_33054; invoke(t66122, NM(134), SITE(40993), nullptr, uint32_t(0)); });
(void)({ const Value t66123 = f4130(listed({Value(14.0), Value(16.0), Value(18.0)}), 0.8, q2_33056); set(x_33054, NM(131), t66123, SITE(40994)); t66123; });
(void)({ const double t66124 = 1.2; set(x_33054, NM(135), Value(t66124), SITE(40995)); t66124; });
(void)({ const Value t66125 = x_33054; invoke(t66125, NM(136), SITE(40996), nullptr, uint32_t(0)); });
(void)({ const Value t66126 = f4130(f4132(body3_33069, Value(0.55)), 0.8, q2_33056); set(x_33054, NM(131), t66126, SITE(40997)); t66126; });
(void)({ const double t66127 = 1.0; set(x_33054, NM(135), Value(t66127), SITE(40998)); t66127; });
for (Walk t66128(listed({Value((-1.0)), Value(1.0)})); t66128.next();) { Value e_33129 = t66128.now();
{
(void)({ const Value t66129 = x_33054; invoke(t66129, NM(132), SITE(40999), nullptr, uint32_t(0)); });
for (Walk t66130(L2_33113); t66130.next();) { const Value t66131 = listOf(t66130.now()); Value z_33130 = element(t66131, 0.0); Value w_33131 = element(t66131, 1.0); Value h4_33132 = element(t66131, 2.0);
(void)({ const Value t66132 = x_33054; ({ Arr* t66133 = array(1); spread(t66133, ({ const Value t66134[] = {Value(((num(e_33129) * num(w_33131)) * 0.5)), h4_33132, z_33130}; call(P14_33062, undefined, t66134, uint32_t(3)); })); const Value t66133r = invoke(t66132, NM(138), SITE(41000), t66133->a, uint32_t(t66133->n)); keep(t66133); t66133r; }); });
}
(void)({ const Value t66135 = x_33054; invoke(t66135, NM(136), SITE(41001), nullptr, uint32_t(0)); });
}
}
}
} else {
{
const Value t66136 = listOf(get(B8_33057, NM(405), SITE(41002))); Value a1_33133 = element(t66136, 1.0); Value w_33134 = element(t66136, 2.0); Value up6_33135 = element(t66136, 3.0); Value r_33136 = add(get(B8_33057, NM(97), SITE(41003)), up6_33135); Value base9_33137 = (truthy(({ const Value t66139 = get(B8_33057, NM(219), SITE(41005)); !truthy(t66139) ? t66139 : Value(less(({ Value t66138 = ({ Value t66137 = element(body3_33069, 0.0); add(t66137, element(body3_33069, 1.0)); }); add(t66138, element(body3_33069, 2.0)); }), Value(60.0), 0)); })) ? get(B8_33057, NM(219), SITE(41004)) : body3_33069);
double a0_33138 = 90.0; double m3_33139 = 1000000000.0;
{ double a2_33147 = 40.0;
for (; (a2_33147 < 120.0); (void)(a2_33147 = (a2_33147 + 1.0))) {
{
const Value t66141 = listOf(f4134(r_33136, a2_33147, B8_33057)); Value h4_33148 = element(t66141, 0.0); Value z_33149 = element(t66141, 1.0); double y_33150 = ((num(get(B8_33057, NM(603), SITE(41006))) - num(h4_33148)) / num(z_33149));
if ((y_33150 < m3_33139)) {
{
(void)(m3_33139 = y_33150);
(void)(a0_33138 = a2_33147);
}
}
}
} }
Value L2_33140 = Value(array()); Value R3_33141 = Value(array());
{ double a2_33151 = a0_33138;
for (; less(Value(a2_33151), a1_33133, 2); (void)(a2_33151 = (a2_33151 + 3.0))) {
{
const Value t66143 = listOf(f4134(r_33136, a2_33151, B8_33057)); Value h4_33152 = element(t66143, 0.0); Value z_33153 = element(t66143, 1.0);
(void)({ const Value t66144 = L2_33140; ({ const Value t66145[] = {({ const Value t66146[] = {Value((-num(w_33134))), Value((num(h4_33152) - 0.022)), z_33153}; call(P14_33062, undefined, t66146, uint32_t(3)); })}; invoke(t66144, NM(5), SITE(41007), t66145, uint32_t(1)); }); });
(void)({ const Value t66147 = R3_33141; ({ const Value t66148[] = {({ const Value t66149[] = {w_33134, Value((num(h4_33152) - 0.022)), z_33153}; call(P14_33062, undefined, t66149, uint32_t(3)); })}; invoke(t66147, NM(5), SITE(41008), t66148, uint32_t(1)); }); });
}
} }
double wide3_33142 = (num(element(element(R3_33141, double(i32(num(lengthOf(R3_33141, SITE(41009)))) >> (u32(1.0) & 31))), 0.0)) - num(cx_33060)); Value g_33143 = ({ const Value t66150 = x_33054; ({ const Value t66151[] = {Value((num(cx_33060) - wide3_33142)), Value(0.0), add(cx_33060, Value(wide3_33142)), Value(0.0)}; invoke(t66150, NM(225), SITE(41010), t66151, uint32_t(4)); }); });
for (Walk t66152(listed({listed({Value(0.0), Value(0.34)}), listed({Value(0.16), Value(0.7)}), listed({Value(0.36), Value(1.04)}), listed({Value(0.45), Value(1.32)}), listed({Value(0.52), Value(1.12)}), listed({Value(0.74), Value(0.8)}), listed({Value(1.0), Value(0.3)})})); t66152.next();) { const Value t66153 = listOf(t66152.now()); Value t_33154 = element(t66153, 0.0); Value k_33155 = element(t66153, 1.0);
(void)({ const Value t66154 = g_33143; ({ const Value t66155[] = {t_33154, f4130(f4132(base9_33137, k_33155), MISSING, q2_33056)}; invoke(t66154, NM(226), SITE(41011), t66155, uint32_t(2)); }); });
}
Value tip2_33144 = ({ Arr* t66156 = array(2); t66156->push(Value(0.0)); spread(t66156, f4134(r_33136, a0_33138, B8_33057)); const Value t66156r = call(P14_33062, undefined, t66156->a, uint32_t(t66156->n)); keep(t66156); t66156r; }); Value e_33145 = element(R3_33141, 0.0);
(void)({ const Value t66157 = x_33054; invoke(t66157, NM(132), SITE(41012), nullptr, uint32_t(0)); });
(void)({ const Value t66158 = x_33054; ({ Arr* t66159 = array(1); spread(t66159, element(L2_33140, (num(lengthOf(L2_33140, SITE(41013))) - 1.0))); const Value t66159r = invoke(t66158, NM(139), SITE(41014), t66159->a, uint32_t(t66159->n)); keep(t66159); t66159r; }); });
{ double n3_33156 = (num(lengthOf(L2_33140, SITE(41015))) - 1.0);
for (; (n3_33156 >= 0.0); (n3_33156 = (n3_33156 - 1.0))) {
(void)({ const Value t66161 = x_33054; ({ Arr* t66162 = array(1); spread(t66162, element(L2_33140, n3_33156)); const Value t66162r = invoke(t66161, NM(138), SITE(41016), t66162->a, uint32_t(t66162->n)); keep(t66162); t66162r; }); });
} }
(void)({ const Value t66163 = x_33054; ({ Arr* t66164 = array(5); t66164->push(({ Value t66166 = element(element(L2_33140, 0.0), 0.0); add(t66166, Value((({ Value t66165 = element(tip2_33144, 0.0); (num(t66165) - num(element(element(L2_33140, 0.0), 0.0))); }) * 0.1))); })); t66164->push(({ Value t66168 = element(tip2_33144, 1.0); add(t66168, Value((({ Value t66167 = element(e_33145, 1.0); (num(t66167) - num(element(tip2_33144, 1.0))); }) * 0.25))); })); t66164->push(Value(({ Value t66170 = element(tip2_33144, 0.0); (num(t66170) - (({ Value t66169 = element(e_33145, 0.0); (num(t66169) - num(element(tip2_33144, 0.0))); }) * 0.55)); }))); t66164->push(element(tip2_33144, 1.0)); spread(t66164, tip2_33144); const Value t66164r = invoke(t66163, NM(334), SITE(41017), t66164->a, uint32_t(t66164->n)); keep(t66164); t66164r; }); });
(void)({ const Value t66171 = x_33054; ({ Arr* t66172 = array(5); t66172->push(({ Value t66174 = element(tip2_33144, 0.0); add(t66174, Value((({ Value t66173 = element(e_33145, 0.0); (num(t66173) - num(element(tip2_33144, 0.0))); }) * 0.55))); })); t66172->push(element(tip2_33144, 1.0)); t66172->push(Value(({ Value t66176 = element(e_33145, 0.0); (num(t66176) - (({ Value t66175 = element(e_33145, 0.0); (num(t66175) - num(element(tip2_33144, 0.0))); }) * 0.1)); }))); t66172->push(({ Value t66178 = element(tip2_33144, 1.0); add(t66178, Value((({ Value t66177 = element(e_33145, 1.0); (num(t66177) - num(element(tip2_33144, 1.0))); }) * 0.25))); })); spread(t66172, e_33145); const Value t66172r = invoke(t66171, NM(334), SITE(41018), t66172->a, uint32_t(t66172->n)); keep(t66172); t66172r; }); });
for (Walk t66179(R3_33141); t66179.next();) { Value q3_33157 = t66179.now();
(void)({ const Value t66180 = x_33054; ({ Arr* t66181 = array(1); spread(t66181, q3_33157); const Value t66181r = invoke(t66180, NM(138), SITE(41019), t66181->a, uint32_t(t66181->n)); keep(t66181); t66181r; }); });
}
(void)({ const Value t66182 = x_33054; invoke(t66182, NM(137), SITE(41020), nullptr, uint32_t(0)); });
(void)({ const Value t66183 = g_33143; set(x_33054, NM(49), t66183, SITE(41021)); t66183; });
(void)({ const Value t66184 = x_33054; invoke(t66184, NM(134), SITE(41022), nullptr, uint32_t(0)); });
(void)({ const Value t66185 = f4130(listed({Value(14.0), Value(16.0), Value(18.0)}), 0.8, q2_33056); set(x_33054, NM(131), t66185, SITE(41023)); t66185; });
(void)({ const double t66186 = 1.2; set(x_33054, NM(135), Value(t66186), SITE(41024)); t66186; });
(void)({ const Value t66187 = x_33054; invoke(t66187, NM(136), SITE(41025), nullptr, uint32_t(0)); });
Value sh2_33146 = ({ const Value t66188 = x_33054; ({ const Value t66189[] = {Value(0.0), element(tip2_33144, 1.0), Value(0.0), ({ Value t66192 = element(tip2_33144, 1.0); add(t66192, Value((({ Value t66191 = ({ Value t66190 = get(box10_33055, NM(33), SITE(41026)); add(t66190, get(box10_33055, NM(155), SITE(41027))); }); (num(t66191) - num(element(tip2_33144, 1.0))); }) * 0.6))); })}; invoke(t66188, NM(225), SITE(41028), t66189, uint32_t(4)); }); });
(void)({ const Value t66193 = sh2_33146; ({ const Value t66194[] = {Value(0.0), TX(2386)}; invoke(t66193, NM(226), SITE(41029), t66194, uint32_t(2)); }); });
(void)({ const Value t66195 = sh2_33146; ({ const Value t66196[] = {Value(0.35), TX(2387)}; invoke(t66195, NM(226), SITE(41030), t66196, uint32_t(2)); }); });
(void)({ const Value t66197 = sh2_33146; ({ const Value t66198[] = {Value(1.0), TX(2388)}; invoke(t66197, NM(226), SITE(41031), t66198, uint32_t(2)); }); });
(void)({ const Value t66199 = sh2_33146; set(x_33054, NM(49), t66199, SITE(41032)); t66199; });
(void)({ const Value t66200 = x_33054; invoke(t66200, NM(134), SITE(41033), nullptr, uint32_t(0)); });
(void)({ const Value t66201 = f4130(f4132(base9_33137, Value(0.45)), 0.7, q2_33056); set(x_33054, NM(131), t66201, SITE(41034)); t66201; });
(void)({ const double t66202 = 1.0; set(x_33054, NM(135), Value(t66202), SITE(41035)); t66202; });
for (Walk t66203(listed({Value((-1.0)), Value(1.0)})); t66203.next();) { Value s2_33158 = t66203.now();
{
(void)({ const Value t66204 = x_33054; invoke(t66204, NM(132), SITE(41036), nullptr, uint32_t(0)); });
{ double a2_33159 = (a0_33138 + 3.0);
for (; less(Value(a2_33159), a1_33133, 2); (void)(a2_33159 = (a2_33159 + 3.0))) {
{
const Value t66206 = listOf(f4134(r_33136, a2_33159, B8_33057)); Value h4_33160 = element(t66206, 0.0); Value z_33161 = element(t66206, 1.0);
(void)({ const Value t66207 = x_33054; ({ Arr* t66208 = array(1); spread(t66208, ({ const Value t66209[] = {Value(((num(s2_33158) * num(w_33134)) * 0.86)), Value((num(h4_33160) - 0.014)), z_33161}; call(P14_33062, undefined, t66209, uint32_t(3)); })); const Value t66208r = invoke(t66207, NM(138), SITE(41037), t66208->a, uint32_t(t66208->n)); keep(t66208); t66208r; }); });
}
} }
(void)({ const Value t66210 = x_33054; invoke(t66210, NM(136), SITE(41038), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t66211 = x_33054; invoke(t66211, NM(61), SITE(41039), nullptr, uint32_t(0)); });
return undefined;
}
// engine 126400
Value f4139(Value p_33162, Value place6_33163, Value s2_33164) { Globals& G = *now_; if (missing(s2_33164)) s2_33164 = Value(object()); 
Value i_33165 = ({ const Value t66248[] = {place6_33163}; call(G.engineOf_159, undefined, t66248, uint32_t(1)); });
const Value t66250 = listOf(({ const Value t66249 = element(G.ENGINES_3724, i_33165); truthy(t66249) ? t66249 : listed({Value(4.0), TX(2389)}); })); Value n3_33166 = element(t66250, 0.0); Value kind3_33167 = element(t66250, 1.0); Value across2_33168 = element(t66250, 2.0); Value blower2_33169 = element(t66250, 3.0); const Value t66252 = listOf(({ const Value t66251[] = {i_33165}; call(G.engineSize_3728, undefined, t66251, uint32_t(1)); })); Value W6_33170 = element(t66252, 0.0); Value H5_33171 = element(t66252, 1.0); Value bank6_33172 = ((equal(kind3_33167, TX(2390)) || equal(kind3_33167, TX(2391))) ? Value((num(n3_33166) / 2.0)) : n3_33166); Value C3_33173 = (truthy(get(s2_33164, NM(1734), SITE(41059))) ? TX(2392) : ({ Value t66253 = listed({TX(2393), TX(2394), TX(2395)}); element(t66253, Jmod(num(i_33165), 3.0)); })); Value cover3_33174 = ({ const Value t66255 = get(s2_33164, NM(816), SITE(41060)); truthy(t66255) ? t66255 : ({ Value t66254 = listed({TX(2396), TX(2397), TX(2398), TX(2399), TX(2397)}); element(t66254, Jmod(num(i_33165), 5.0)); }); }); double a2_33175 = ((-num(W6_33170)) / 2.0); double b_33176 = (num(W6_33170) / 2.0); Value G14_33177 = ({ const Value t66256 = p_33162; ({ const Value t66257[] = {Value(0.0), Value(0.0), Value(0.0), H5_33171, listed({Value(0.0), TX(237)}), listed({Value(0.5), C3_33173}), listed({Value(1.0), TX(2400)})}; invoke(t66256, NM(192), SITE(41061), t66257, uint32_t(7)); }); });
if (!equal(get(s2_33164, NM(281), SITE(41062)), Value(0.0))) {
(void)({ const Value t66258 = p_33162; ({ const Value t66259[] = {Value(0.0), Value((num(W6_33170) * 0.62)), Value(0.5)}; invoke(t66258, NM(281), SITE(41063), t66259, uint32_t(3)); }); });
}
if (equal(kind3_33167, TX(38))) {
{
(void)({ const Value t66260 = p_33162; ({ const Value t66261[] = {Value(0.0), Value((num(H5_33171) / 2.0)), Value(0.2), G14_33177}; invoke(t66260, NM(80), SITE(41064), t66261, uint32_t(4)); }); });
{ double q2_33178 = 0.0;
for (; (q2_33178 < 9.0); (q2_33178 = (q2_33178 + 1.0))) {
(void)({ const Value t66263 = p_33162; ({ const Value t66264[] = {Value(0.0), Value((num(H5_33171) / 2.0)), Value(function(w4140, "", 1, {C3_33173}, 2)), Value((({ double t66265 = q2_33178; (t66265 * G.TAU58_3700); }) / 9.0))}; invoke(t66263, NM(404), SITE(41065), t66264, uint32_t(4)); }); });
} }
return undefined;
}
}
if (truthy(({ const Value t66266 = across2_33168; !truthy(t66266) ? t66266 : Value(equal(kind3_33167, TX(2389))); }))) {
{
(void)({ const Value t66267 = p_33162; ({ const Value t66268[] = {listed({listed({Value((-0.17)), Value(0.0)}), listed({Value(0.17), Value(0.0)}), listed({Value(0.2), Value(0.1)}), listed({Value((-0.2)), Value(0.1)})}), TX(2397)}; invoke(t66267, NM(571), SITE(41066), t66268, uint32_t(2)); }); });
(void)({ const Value t66269 = p_33162; ({ const Value t66270[] = {listed({listed({Value((-0.2)), Value(0.1)}), listed({Value(0.2), Value(0.1)}), listed({Value(0.18), Value(0.4)}), listed({Value((-0.18)), Value(0.4)})}), G14_33177}; invoke(t66269, NM(571), SITE(41067), t66270, uint32_t(2)); }); });
(void)({ const Value t66271 = p_33162; ({ const Value t66272[] = {listed({listed({Value((-0.18)), Value(0.4)}), listed({Value(0.18), Value(0.4)}), listed({Value(0.16), Value(0.53)}), listed({Value((-0.16)), Value(0.53)})}), TX(2401)}; invoke(t66271, NM(571), SITE(41068), t66272, uint32_t(2)); }); });
(void)({ const Value t66273 = p_33162; ({ const Value t66274[] = {Value((-0.15)), Value(0.53), Value(0.3), Value(0.075), cover3_33174, Value(1.0), Value(0.025)}; invoke(t66273, NM(97), SITE(41069), t66274, uint32_t(7)); }); });
(void)({ const Value t66275 = p_33162; ({ const Value t66276[] = {Value((-0.02)), Value(0.605), Value(0.022), G.BLACK21_3714}; invoke(t66275, NM(80), SITE(41070), t66276, uint32_t(4)); }); });
(void)({ const Value t66277 = p_33162; ({ const Value t66278[] = {TX(2402), TX(2403)}; invoke(t66277, NM(755), SITE(41071), t66278, uint32_t(2)); }); });
for (Walk t66279(listed({listed({Value(0.0), Value(0.13), Value(0.07)}), listed({Value((-0.12)), Value(0.24), Value(0.035)}), listed({Value(0.13), Value(0.27), Value(0.045)}), listed({Value(0.0), Value(0.44), Value(0.05)})})); t66279.next();) { const Value t66280 = listOf(t66279.now()); Value u_33181 = element(t66280, 0.0); Value v_33182 = element(t66280, 1.0); Value r_33183 = element(t66280, 2.0);
{
(void)({ const Value t66281 = p_33162; ({ const Value t66282[] = {u_33181, v_33182, r_33183, TX(2404)}; invoke(t66281, NM(80), SITE(41072), t66282, uint32_t(4)); }); });
(void)({ const Value t66283 = p_33162; ({ const Value t66284[] = {u_33181, v_33182, Value((num(r_33183) * 0.35)), G.BLACK21_3714, Value(0.0)}; invoke(t66283, NM(80), SITE(41073), t66284, uint32_t(5)); }); });
}
}
(void)({ const Value t66285 = get(p_33162, NM(0), SITE(41074)); invoke(t66285, NM(132), SITE(41075), nullptr, uint32_t(0)); });
(void)({ const Value t66286 = get(p_33162, NM(0), SITE(41076)); ({ const Value t66287[] = {Value((-0.07)), Value(0.12)}; invoke(t66286, NM(139), SITE(41077), t66287, uint32_t(2)); }); });
(void)({ const Value t66288 = get(p_33162, NM(0), SITE(41078)); ({ const Value t66289[] = {Value((-0.155)), Value(0.25)}; invoke(t66288, NM(138), SITE(41079), t66289, uint32_t(2)); }); });
(void)({ const Value t66290 = get(p_33162, NM(0), SITE(41080)); ({ const Value t66291[] = {Value(0.05), Value(0.32)}; invoke(t66290, NM(138), SITE(41081), t66291, uint32_t(2)); }); });
(void)({ const Value t66292 = get(p_33162, NM(0), SITE(41082)); ({ const Value t66293[] = {Value(0.175), Value(0.29)}; invoke(t66292, NM(138), SITE(41083), t66293, uint32_t(2)); }); });
(void)({ const Value t66294 = get(p_33162, NM(0), SITE(41084)); ({ const Value t66295[] = {Value(0.07), Value(0.12)}; invoke(t66294, NM(138), SITE(41085), t66295, uint32_t(2)); }); });
(void)({ const Value t66296 = p_33162; ({ const Value t66297[] = {TX(2405), Value(0.012)}; invoke(t66296, NM(196), SITE(41086), t66297, uint32_t(2)); }); });
(void)({ const Value t66298 = p_33162; ({ const Value t66299[] = {TX(2406), (truthy(get(s2_33164, NM(1313), SITE(41087))) ? TX(2407) : G.RUST3_3710)}; invoke(t66298, NM(755), SITE(41088), t66299, uint32_t(2)); }); });
(void)({ const Value t66300 = p_33162; ({ const Value t66301[] = {TX(2408), TX(2400)}; invoke(t66300, NM(755), SITE(41089), t66301, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t66302 = p_33162; ({ const Value t66303[] = {listed({listed({Value((a2_33175 + 0.1)), Value(0.0)}), listed({Value((b_33176 - 0.08)), Value(0.0)}), listed({Value((b_33176 - 0.03)), Value(0.1)}), listed({Value((a2_33175 + 0.03)), Value(0.1)})}), TX(2397)}; invoke(t66302, NM(571), SITE(41090), t66303, uint32_t(2)); }); });
if (equal(kind3_33167, TX(2409))) {
{
{ double q2_33184 = 0.0;
for (; less(Value(q2_33184), n3_33166, 0); (q2_33184 = (q2_33184 + 1.0))) {
{
double X_33185 = ((a2_33175 + 0.07) + (({ double t66305 = q2_33184; (t66305 * (num(W6_33170) - 0.14)); }) / num(n3_33166)));
(void)({ const Value t66306 = p_33162; ({ const Value t66307[] = {Value(X_33185), Value(0.1), Value((((num(W6_33170) - 0.14) / num(n3_33166)) - 0.012)), Value(0.32), G14_33177, Value(1.0), Value(0.04)}; invoke(t66306, NM(97), SITE(41091), t66307, uint32_t(7)); }); });
(void)({ const Value t66308 = p_33162; ({ const Value t66309[] = {Value((X_33185 + (((num(W6_33170) - 0.14) / num(n3_33166)) / 2.0))), Value(0.26), Value(0.035), TX(2410)}; invoke(t66308, NM(80), SITE(41092), t66309, uint32_t(4)); }); });
}
} }
(void)({ const Value t66310 = p_33162; ({ const Value t66311[] = {Value(a2_33175), Value(0.13), Value(0.07), Value(0.26), C3_33173}; invoke(t66310, NM(97), SITE(41093), t66311, uint32_t(5)); }); });
(void)({ const Value t66312 = p_33162; ({ const Value t66313[] = {Value((a2_33175 + 0.06)), Value(0.42), Value((num(W6_33170) - 0.16)), Value(0.04), TX(2400)}; invoke(t66312, NM(97), SITE(41094), t66313, uint32_t(5)); }); });
}
} else {
if (equal(kind3_33167, TX(2391))) {
{
(void)({ const Value t66314 = p_33162; ({ const Value t66315[] = {Value(a2_33175), Value(0.1), W6_33170, Value(0.13), G14_33177, Value(1.0), Value(0.02)}; invoke(t66314, NM(97), SITE(41095), t66315, uint32_t(7)); }); });
{ double q2_33186 = 0.0;
for (; less(Value(q2_33186), bank6_33172, 0); (q2_33186 = (q2_33186 + 1.0))) {
(void)({ const Value t66317 = p_33162; ({ const Value t66318[] = {Value(((a2_33175 + 0.03) + (({ double t66319 = q2_33186; (t66319 * (num(W6_33170) - 0.06)); }) / num(bank6_33172)))), Value(0.12), Value((((num(W6_33170) - 0.06) / num(bank6_33172)) - 0.02)), Value(0.09), cover3_33174, Value(1.0), Value(0.015)}; invoke(t66317, NM(97), SITE(41096), t66318, uint32_t(7)); }); });
} }
(void)({ const Value t66320 = p_33162; ({ const Value t66321[] = {Value((a2_33175 + 0.02)), Value(0.23), Value((num(W6_33170) - 0.06)), Value(0.06), TX(2404)}; invoke(t66320, NM(97), SITE(41097), t66321, uint32_t(5)); }); });
(void)({ const Value t66322 = p_33162; ({ const Value t66323[] = {glue({TX(2295), Value((a2_33175 + 0.05)), TX(2411), Value((b_33176 - 0.07)), TX(2412)}), TX(2400)}; invoke(t66322, NM(755), SITE(41098), t66323, uint32_t(2)); }); });
if (((equal(n3_33166, Value(6.0)) || equal(i_33165, Value(22.0))) || equal(i_33165, Value(30.0)))) {
{
(void)({ const Value t66324 = p_33162; ({ const Value t66325[] = {Value((b_33176 - 0.06)), Value(0.32), Value(0.1), TX(2399)}; invoke(t66324, NM(80), SITE(41099), t66325, uint32_t(4)); }); });
{ double e_33187 = 0.0;
for (; (e_33187 < 7.0); (e_33187 = (e_33187 + 1.0))) {
(void)({ const Value t66327 = p_33162; ({ const Value t66328[] = {listed({listed({Value((b_33176 - 0.06)), Value(0.32)}), listed({Value(((b_33176 - 0.06) + (std::cos((({ double t66329 = e_33187; (t66329 * G.TAU58_3700); }) / 7.0)) * 0.09))), Value((0.32 + (std::sin((({ double t66330 = e_33187; (t66330 * G.TAU58_3700); }) / 7.0)) * 0.09)))})}), G.BLACK21_3714, Value(0.01)}; invoke(t66327, NM(156), SITE(41100), t66328, uint32_t(3)); }); });
} }
}
}
}
} else {
if (equal(kind3_33167, TX(2390))) {
{
(void)({ const Value t66331 = p_33162; ({ const Value t66332[] = {Value((a2_33175 + 0.02)), Value(0.1), Value((num(W6_33170) - 0.05)), Value(0.17), G14_33177}; invoke(t66331, NM(97), SITE(41101), t66332, uint32_t(5)); }); });
(void)({ const Value t66333 = p_33162; ({ const Value t66334[] = {listed({listed({Value((a2_33175 + 0.03)), Value(0.27)}), listed({Value((b_33176 - 0.05)), Value(0.27)}), listed({Value((b_33176 - 0.03)), Value(0.42)}), listed({Value((a2_33175 + 0.02)), Value(0.42)})}), C3_33173}; invoke(t66333, NM(571), SITE(41102), t66334, uint32_t(2)); }); });
{ double q2_33188 = 0.0;
for (; less(Value(q2_33188), bank6_33172, 0); (q2_33188 = (q2_33188 + 1.0))) {
{
double X_33189 = ((a2_33175 + 0.07) + (({ double t66336 = q2_33188; (t66336 * (num(W6_33170) - 0.15)); }) / num(bank6_33172)));
(void)({ const Value t66337 = p_33162; ({ const Value t66338[] = {glue({TX(2295), Value(X_33189), TX(2413), Value((X_33189 + 0.02)), TX(2414), Value((X_33189 + 0.05)), TX(2415)}), Value(0.0), G.RUST3_3710, Value(0.035)}; invoke(t66337, NM(755), SITE(41103), t66338, uint32_t(4)); }); });
}
} }
(void)({ const Value t66339 = p_33162; ({ const Value t66340[] = {Value((a2_33175 + 0.02)), Value(0.42), Value((num(W6_33170) - 0.07)), Value(0.065), cover3_33174, Value(1.0), Value(0.02)}; invoke(t66339, NM(97), SITE(41104), t66340, uint32_t(7)); }); });
(void)({ const Value t66341 = p_33162; ({ const Value t66342[] = {listed({listed({Value((a2_33175 + 0.06)), Value(0.465)}), listed({Value((b_33176 - 0.09)), Value(0.465)})}), TX(2416), Value(0.01)}; invoke(t66341, NM(156), SITE(41105), t66342, uint32_t(3)); }); });
if (less(n3_33166, Value(8.0), 1)) {
{
{ double q2_33190 = 0.0;
for (; less(Value(q2_33190), bank6_33172, 0); (q2_33190 = (q2_33190 + 1.0))) {
(void)({ const Value t66344 = p_33162; ({ const Value t66345[] = {glue({TX(2295), Value(((a2_33175 + 0.06) + (({ double t66346 = q2_33190; (t66346 * (num(W6_33170) - 0.16)); }) / num(bank6_33172)))), TX(2417), Value(((a2_33175 + 0.06) + (({ double t66347 = q2_33190; (t66347 * (num(W6_33170) - 0.16)); }) / num(bank6_33172)))), TX(2418), Value(((a2_33175 + 0.1) + (({ double t66348 = q2_33190; (t66348 * (num(W6_33170) - 0.16)); }) / num(bank6_33172)))), TX(2419)}), Value(0.0), TX(2399), Value(0.035)}; invoke(t66344, NM(755), SITE(41106), t66345, uint32_t(4)); }); });
} }
}
} else {
{
(void)({ const Value t66349 = p_33162; ({ const Value t66350[] = {Value((a2_33175 + 0.1)), Value(0.485), Value((num(W6_33170) - 0.24)), Value(0.035), TX(2400)}; invoke(t66349, NM(97), SITE(41107), t66350, uint32_t(5)); }); });
(void)({ const Value t66351 = p_33162; ({ const Value t66352[] = {Value((a2_33175 + (num(W6_33170) * 0.47))), Value(0.545), Value(0.15), Value(0.03), (equal(i_33165, Value(0.0)) ? TX(2397) : TX(2399))}; invoke(t66351, NM(586), SITE(41108), t66352, uint32_t(5)); }); });
}
}
if (truthy(blower2_33169)) {
{
(void)({ const Value t66353 = p_33162; ({ const Value t66354[] = {Value((a2_33175 + 0.05)), Value(0.5), Value((num(W6_33170) - 0.18)), Value(0.17), TX(2399), Value(1.0), Value(0.02)}; invoke(t66353, NM(97), SITE(41109), t66354, uint32_t(7)); }); });
{ double e_33191 = 0.0;
for (; (e_33191 < 6.0); (e_33191 = (e_33191 + 1.0))) {
(void)({ const Value t66356 = p_33162; ({ const Value t66357[] = {listed({listed({Value(((a2_33175 + 0.08) + (e_33191 * 0.06))), Value(0.51)}), listed({Value(((a2_33175 + 0.08) + (e_33191 * 0.06))), Value(0.66)})}), TX(2394), Value(0.008)}; invoke(t66356, NM(156), SITE(41110), t66357, uint32_t(3)); }); });
} }
(void)({ const Value t66358 = p_33162; ({ const Value t66359[] = {Value((a2_33175 + 0.1)), Value(0.67), Value(0.2), Value(0.07), G.RED16_3715}; invoke(t66358, NM(97), SITE(41111), t66359, uint32_t(5)); }); });
}
}
}
} else {
{
(void)({ const Value t66360 = p_33162; ({ const Value t66361[] = {Value((a2_33175 + 0.02)), Value(0.1), Value((num(W6_33170) - 0.05)), Value(0.28), G14_33177}; invoke(t66360, NM(97), SITE(41112), t66361, uint32_t(5)); }); });
{ double q2_33192 = 0.0;
for (; (q2_33192 < Jmax(1.0, num(bank6_33172))); (q2_33192 = (q2_33192 + 1.0))) {
{
double X_33193 = ((a2_33175 + 0.05) + (({ double t66363 = q2_33192; (t66363 * (num(W6_33170) - 0.12)); }) / num(bank6_33172)));
(void)({ const Value t66364 = p_33162; ({ const Value t66365[] = {glue({TX(2295), Value((X_33193 + 0.02)), TX(2420), Value((X_33193 + 0.03)), TX(2421), Value(((X_33193 + 0.05) + (less(bank6_33172, Value(2.0), 1) ? 0.03 : 0.0))), TX(2422)}), Value(0.0), (truthy(get(s2_33164, NM(1313), SITE(41113))) ? TX(2407) : G.RUST3_3710), Value(0.035)}; invoke(t66364, NM(755), SITE(41114), t66365, uint32_t(4)); }); });
}
} }
(void)({ const Value t66366 = p_33162; ({ const Value t66367[] = {Value((a2_33175 + 0.02)), Value(0.38), Value((num(W6_33170) - 0.05)), Value(0.11), TX(2401)}; invoke(t66366, NM(97), SITE(41115), t66367, uint32_t(5)); }); });
(void)({ const Value t66368 = p_33162; ({ const Value t66369[] = {Value((a2_33175 + 0.03)), Value(0.49), Value((num(W6_33170) - 0.08)), Value(0.075), cover3_33174, Value(1.0), Value(0.025)}; invoke(t66368, NM(97), SITE(41116), t66369, uint32_t(7)); }); });
(void)({ const Value t66370 = p_33162; ({ const Value t66371[] = {listed({listed({Value((a2_33175 + 0.08)), Value(0.545)}), listed({Value((b_33176 - 0.12)), Value(0.545)})}), TX(2416), Value(0.01)}; invoke(t66370, NM(156), SITE(41117), t66371, uint32_t(3)); }); });
{ double q2_33194 = 0.0;
for (; less(Value(q2_33194), bank6_33172, 0); (q2_33194 = (q2_33194 + 1.0))) {
(void)({ const Value t66373 = p_33162; ({ const Value t66374[] = {Value(((a2_33175 + 0.06) + (({ double t66375 = q2_33194; (t66375 * (num(W6_33170) - 0.12)); }) / num(bank6_33172)))), Value(0.56), Value(0.022), Value(0.035), G.BLACK21_3714, Value(0.0)}; invoke(t66373, NM(97), SITE(41118), t66374, uint32_t(6)); }); });
} }
}
}
}
}
(void)({ const Value t66376 = p_33162; ({ const Value t66377[] = {Value(a2_33175), Value(0.12), Value(0.035), Value(0.26), TX(2400)}; invoke(t66376, NM(97), SITE(41119), t66377, uint32_t(5)); }); });
(void)({ const Value t66378 = p_33162; ({ const Value t66379[] = {Value((b_33176 - 0.005)), Value(0.17), Value(0.065), TX(2404)}; invoke(t66378, NM(80), SITE(41120), t66379, uint32_t(4)); }); });
(void)({ const Value t66380 = p_33162; ({ const Value t66381[] = {Value((b_33176 - 0.005)), Value(0.17), Value(0.02), G.BLACK21_3714, Value(0.0)}; invoke(t66380, NM(80), SITE(41121), t66381, uint32_t(5)); }); });
if ((!equal(kind3_33167, TX(2391)) && !equal(kind3_33167, TX(2409)))) {
{
(void)({ const Value t66382 = p_33162; ({ const Value t66383[] = {Value(b_33176), Value(0.34), Value(0.035), TX(2404)}; invoke(t66382, NM(80), SITE(41122), t66383, uint32_t(4)); }); });
(void)({ const Value t66384 = p_33162; ({ const Value t66385[] = {listed({listed({Value((b_33176 + 0.05)), Value(0.16)}), listed({Value((b_33176 + 0.03)), Value(0.35)})}), TX(2405), Value(0.014)}; invoke(t66384, NM(156), SITE(41123), t66385, uint32_t(3)); }); });
}
}
return undefined;
}
Value w4139(const Call& c) { (void)c;  return Value(f4139(c[0], c[1], c[2])); }
// prop 128271
Value f4171(Value c2_33431, Value a2_33432, Value k_33433) { Globals& G = *now_; 
bool left_33434 = (equal(get(a2_33432, NM(10), SITE(41427)), TX(2510)) || equal(get(a2_33432, NM(10), SITE(41428)), TX(1389))); Value x_33435 = (left_33434 ? get(a2_33432, NM(1148), SITE(41429)) : get(a2_33432, NM(1736), SITE(41430))); Value y_33436 = (left_33434 ? get(a2_33432, NM(1149), SITE(41431)) : get(a2_33432, NM(1732), SITE(41432))); double d_33437 = ((G.Fc_3859 < 0.0) ? (-1.0) : 1.0);
(void)({ const double t66993 = (less(k_33433, Value(14.0), 0) ? 1.0 : 1.2); set(c2_33431, NM(135), Value(t66993), SITE(41433)); t66993; });
(void)({ const Value t66994 = get(get(a2_33432, NM(351), SITE(41434)), NM(195), SITE(41435)); set(c2_33431, NM(131), t66994, SITE(41436)); t66994; });
(void)({ const Value t66997 = ({ const Value t66996 = ({ Value t66995 = made(SHAPE(606), {TX(348), TX(348), get(get(a2_33432, NM(351), SITE(41437)), NM(115), SITE(41438)), TX(2515), TX(2516), TX(2517), TX(2518)}); element(t66995, get(a2_33432, NM(10), SITE(41439))); }); truthy(t66996) ? t66996 : TX(2519); }); set(c2_33431, NM(49), t66997, SITE(41440)); t66997; });
(void)({ const Value t66998 = c2_33431; invoke(t66998, NM(132), SITE(41441), nullptr, uint32_t(0)); });
if (equal(get(a2_33432, NM(10), SITE(41442)), TX(606))) {
{
(void)({ const Value t66999 = c2_33431; ({ const Value t67000[] = {Value((num(x_33435) - (0.045 * num(k_33433)))), Value((num(y_33436) - (0.1 * num(k_33433)))), Value((0.09 * num(k_33433))), Value((0.11 * num(k_33433)))}; invoke(t66999, NM(227), SITE(41443), t67000, uint32_t(4)); }); });
}
}
if (equal(get(a2_33432, NM(10), SITE(41444)), TX(2520))) {
(void)({ double t67001 = (num(y_33436) - (0.04 * num(k_33433))); f4170(c2_33431, x_33435, t67001, (0.12 * num(k_33433)), 0.3); });
}
if (equal(get(a2_33432, NM(10), SITE(41445)), TX(675))) {
{
double w_33438 = (0.28 * num(k_33433)); double h4_33439 = (0.33 * num(k_33433)); Value t_33440 = add(y_33436, Value((0.05 * num(k_33433))));
(void)({ const Value t67002 = c2_33431; ({ const Value t67003[] = {Value((num(x_33435) - (w_33438 * 0.5))), t_33440, Value(w_33438), Value(h4_33439)}; invoke(t67002, NM(227), SITE(41446), t67003, uint32_t(4)); }); });
(void)({ const Value t67004 = c2_33431; ({ const Value t67005[] = {Value((num(x_33435) - (w_33438 * 0.28))), t_33440}; invoke(t67004, NM(139), SITE(41447), t67005, uint32_t(2)); }); });
(void)({ const Value t67006 = c2_33431; ({ const Value t67007[] = {Value((num(x_33435) - (w_33438 * 0.2))), y_33436}; invoke(t67006, NM(138), SITE(41448), t67007, uint32_t(2)); }); });
(void)({ const Value t67008 = c2_33431; ({ const Value t67009[] = {add(x_33435, Value((w_33438 * 0.2))), y_33436}; invoke(t67008, NM(138), SITE(41449), t67009, uint32_t(2)); }); });
(void)({ const Value t67010 = c2_33431; ({ const Value t67011[] = {add(x_33435, Value((w_33438 * 0.28))), t_33440}; invoke(t67010, NM(138), SITE(41450), t67011, uint32_t(2)); }); });
(void)({ const Value t67012 = c2_33431; ({ const Value t67013[] = {Value((num(x_33435) - (w_33438 * 0.32))), add(t_33440, Value((h4_33439 * 0.22)))}; invoke(t67012, NM(139), SITE(41451), t67013, uint32_t(2)); }); });
(void)({ const Value t67014 = c2_33431; ({ const Value t67015[] = {add(x_33435, Value((w_33438 * 0.32))), add(t_33440, Value((h4_33439 * 0.8)))}; invoke(t67014, NM(138), SITE(41452), t67015, uint32_t(2)); }); });
(void)({ const Value t67016 = c2_33431; ({ const Value t67017[] = {add(x_33435, Value((w_33438 * 0.32))), add(t_33440, Value((h4_33439 * 0.22)))}; invoke(t67016, NM(139), SITE(41453), t67017, uint32_t(2)); }); });
(void)({ const Value t67018 = c2_33431; ({ const Value t67019[] = {Value((num(x_33435) - (w_33438 * 0.32))), add(t_33440, Value((h4_33439 * 0.8)))}; invoke(t67018, NM(138), SITE(41454), t67019, uint32_t(2)); }); });
}
}
if (equal(get(a2_33432, NM(10), SITE(41455)), TX(2510))) {
{
(void)({ const Value t67020 = c2_33431; ({ const Value t67021[] = {x_33435, add(y_33436, Value((0.11 * num(k_33433)))), Value((0.145 * num(k_33433))), Value(0.0), Value(G.TAU60_3804)}; invoke(t67020, NM(146), SITE(41456), t67021, uint32_t(5)); }); });
(void)({ const Value t67022 = c2_33431; ({ const Value t67023[] = {add(x_33435, Value(((d_33437 * 0.02) * num(k_33433)))), add(y_33436, Value((0.06 * num(k_33433))))}; invoke(t67022, NM(139), SITE(41457), t67023, uint32_t(2)); }); });
(void)({ const Value t67024 = c2_33431; ({ const Value t67025[] = {add(x_33435, Value(((d_33437 * 0.14) * num(k_33433)))), add(y_33436, Value((0.07 * num(k_33433))))}; invoke(t67024, NM(138), SITE(41458), t67025, uint32_t(2)); }); });
(void)({ const Value t67026 = c2_33431; ({ const Value t67027[] = {add(x_33435, Value(((d_33437 * 0.02) * num(k_33433)))), add(y_33436, Value((0.15 * num(k_33433))))}; invoke(t67026, NM(139), SITE(41459), t67027, uint32_t(2)); }); });
(void)({ const Value t67028 = c2_33431; ({ const Value t67029[] = {add(x_33435, Value(((d_33437 * 0.14) * num(k_33433)))), add(y_33436, Value((0.14 * num(k_33433))))}; invoke(t67028, NM(138), SITE(41460), t67029, uint32_t(2)); }); });
}
}
if (equal(get(a2_33432, NM(10), SITE(41461)), TX(1389))) {
{
(void)({ const Value t67030 = c2_33431; ({ const Value t67031[] = {x_33435, add(y_33436, Value((0.15 * num(k_33433)))), Value((0.19 * num(k_33433))), Value(0.0), Value(G.TAU60_3804)}; invoke(t67030, NM(146), SITE(41462), t67031, uint32_t(5)); }); });
(void)({ const Value t67032 = c2_33431; ({ const Value t67033[] = {add(x_33435, Value((0.06 * num(k_33433)))), add(y_33436, Value((0.15 * num(k_33433))))}; invoke(t67032, NM(139), SITE(41463), t67033, uint32_t(2)); }); });
(void)({ const Value t67034 = c2_33431; ({ const Value t67035[] = {x_33435, add(y_33436, Value((0.15 * num(k_33433)))), Value((0.06 * num(k_33433))), Value(0.0), Value(G.TAU60_3804)}; invoke(t67034, NM(146), SITE(41464), t67035, uint32_t(5)); }); });
{ double n3_33441 = 0.0;
for (; (n3_33441 < 5.0); (n3_33441 = (n3_33441 + 1.0))) {
{
double e_33442 = ((({ double t67037 = n3_33441; (t67037 * G.TAU60_3804); }) / 5.0) + 0.3);
(void)({ const Value t67038 = c2_33431; ({ const Value t67039[] = {add(x_33435, Value(((std::cos(e_33442) * 0.06) * num(k_33433)))), add(y_33436, Value(((0.15 + (std::sin(e_33442) * 0.06)) * num(k_33433))))}; invoke(t67038, NM(139), SITE(41465), t67039, uint32_t(2)); }); });
(void)({ const Value t67040 = c2_33431; ({ const Value t67041[] = {add(x_33435, Value(((std::cos(e_33442) * 0.17) * num(k_33433)))), add(y_33436, Value(((0.15 + (std::sin(e_33442) * 0.17)) * num(k_33433))))}; invoke(t67040, NM(138), SITE(41466), t67041, uint32_t(2)); }); });
}
} }
}
}
if (equal(get(a2_33432, NM(10), SITE(41467)), TX(2521))) {
{
double X_33443 = (num(x_33435) - ((d_33437 * 0.22) * num(k_33433)));
(void)({ const Value t67042 = c2_33431; ({ const Value t67043[] = {Value((X_33443 - (0.08 * num(k_33433)))), Value((num(y_33436) - (0.02 * num(k_33433)))), Value((0.16 * num(k_33433))), Value((0.44 * num(k_33433))), Value((0.05 * num(k_33433)))}; invoke(t67042, NM(1468), SITE(41468), t67043, uint32_t(5)); }); });
(void)({ const Value t67044 = c2_33431; ({ const Value t67045[] = {Value(X_33443), Value((num(y_33436) - (0.02 * num(k_33433))))}; invoke(t67044, NM(139), SITE(41469), t67045, uint32_t(2)); }); });
(void)({ const Value t67046 = c2_33431; ({ const Value t67047[] = {Value(X_33443), Value((num(y_33436) - (0.08 * num(k_33433))))}; invoke(t67046, NM(138), SITE(41470), t67047, uint32_t(2)); }); });
(void)({ const Value t67048 = c2_33431; ({ const Value t67049[] = {Value((X_33443 + ((d_33437 * 0.1) * num(k_33433)))), Value((num(y_33436) - (0.16 * num(k_33433)))), add(x_33435, Value(((d_33437 * 0.06) * num(k_33433)))), Value((num(y_33436) - (0.02 * num(k_33433))))}; invoke(t67048, NM(322), SITE(41471), t67049, uint32_t(4)); }); });
(void)({ const Value t67050 = c2_33431; ({ const Value t67051[] = {add(x_33435, Value(((d_33437 * 0.22) * num(k_33433)))), Value((num(y_33436) - (0.01 * num(k_33433))))}; invoke(t67050, NM(138), SITE(41472), t67051, uint32_t(2)); }); });
}
}
if (equal(get(a2_33432, NM(10), SITE(41473)), TX(609))) {
{
(void)({ const Value t67052 = c2_33431; ({ const Value t67053[] = {Value((num(x_33435) - ((d_33437 * 0.3) * num(k_33433)))), Value((num(y_33436) - (0.42 * num(k_33433))))}; invoke(t67052, NM(139), SITE(41474), t67053, uint32_t(2)); }); });
(void)({ const Value t67054 = c2_33431; ({ const Value t67055[] = {add(x_33435, Value(((d_33437 * 0.34) * num(k_33433)))), add(y_33436, Value((0.5 * num(k_33433))))}; invoke(t67054, NM(138), SITE(41475), t67055, uint32_t(2)); }); });
(void)({ const Value t67056 = c2_33431; ({ const Value t67057[] = {add(x_33435, Value(((d_33437 * 0.14) * num(k_33433)))), add(y_33436, Value((0.55 * num(k_33433))))}; invoke(t67056, NM(139), SITE(41476), t67057, uint32_t(2)); }); });
(void)({ const Value t67058 = c2_33431; ({ const Value t67059[] = {add(x_33435, Value(((d_33437 * 0.54) * num(k_33433)))), add(y_33436, Value((0.55 * num(k_33433))))}; invoke(t67058, NM(138), SITE(41477), t67059, uint32_t(2)); }); });
}
}
if (equal(get(a2_33432, NM(10), SITE(41478)), TX(46))) {
(void)({ const Value t67060 = c2_33431; ({ const Value t67061[] = {Value((num(x_33435) - (0.025 * num(k_33433)))), Value((num(y_33436) - (0.08 * num(k_33433)))), Value((0.05 * num(k_33433))), Value((0.14 * num(k_33433)))}; invoke(t67060, NM(227), SITE(41479), t67061, uint32_t(4)); }); });
}
if (!equal(get(a2_33432, NM(10), SITE(41480)), TX(609))) {
(void)({ const Value t67062 = c2_33431; invoke(t67062, NM(134), SITE(41481), nullptr, uint32_t(0)); });
}
(void)({ const Value t67063 = c2_33431; invoke(t67063, NM(136), SITE(41482), nullptr, uint32_t(0)); });
return undefined;
}
// bubble2 135916
Value f4234(Value x_33758, Value text2_33759, Value a2_33760, double top2_33761, Value w_33762, double alpha_33763, Value wide3_33764) { Globals& G = *now_; if (missing(alpha_33763)) alpha_33763 = 1.0; if (missing(wide3_33764)) wide3_33764 = Value(128.0); 
if (!(alpha_33763 > 0.01)) {
return undefined;
}
(void)({ const Value t67639 = ({ const Value t67638[] = {Value(12.0), Value(500.0)}; call(G.F_114, undefined, t67638, uint32_t(2)); }); set(x_33758, NM(48), t67639, SITE(41801)); t67639; });
Value words2_33765 = ({ const Value t67640 = text2_33759; ({ const Value t67641[] = {TX(183)}; invoke(t67640, NM(45), SITE(41802), t67641, uint32_t(1)); }); }); Value L2_33766 = listed({TX(26)});
for (Walk t67642(words2_33765); t67642.next();) { Value q2_33772 = t67642.now();
{
Value s2_33773 = (truthy(({ const Value t67645 = L2_33766; ({ const Value t67646[] = {Value((-1.0))}; invoke(t67645, NM(6), SITE(41804), t67646, uint32_t(1)); }); })) ? add(add(({ const Value t67643 = L2_33766; ({ const Value t67644[] = {Value((-1.0))}; invoke(t67643, NM(6), SITE(41803), t67644, uint32_t(1)); }); }), TX(183)), q2_33772) : q2_33772);
if (truthy(({ const bool t67651 = less(get(({ const Value t67647 = x_33758; ({ const Value t67648[] = {s2_33773}; invoke(t67647, NM(50), SITE(41805), t67648, uint32_t(1)); }); }), NM(51), SITE(41806)), wide3_33764, 1); !t67651 ? Value(t67651) : ({ const Value t67649 = L2_33766; ({ const Value t67650[] = {Value((-1.0))}; invoke(t67649, NM(6), SITE(41807), t67650, uint32_t(1)); }); }); }))) {
(void)({ const Value t67652 = L2_33766; ({ const Value t67653[] = {q2_33772}; invoke(t67652, NM(5), SITE(41808), t67653, uint32_t(1)); }); });
} else {
(void)({ const Value t67654 = s2_33773; put(L2_33766, Value((num(lengthOf(L2_33766, SITE(41809))) - 1.0)), t67654); t67654; });
}
}
}
double W6_33767 = num(add(({ const Value t67655 = global(NM(39), SITE(41810)); ({ Arr* t67656 = array(1); spread(t67656, ({ const Value t67657 = L2_33766; ({ const Value t67658[] = {Value(function(w4235, "", 1, {x_33758}, 2))}; invoke(t67657, NM(41), SITE(41811), t67658, uint32_t(1)); }); })); const Value t67656r = invoke(t67655, NM(252), SITE(41812), t67656->a, uint32_t(t67656->n)); keep(t67656); t67656r; }); }), Value(14.0))); double H5_33768 = ((num(lengthOf(L2_33766, SITE(41813))) * 14.0) + 8.0); Value l_33769 = ({ const Value t67659[] = {Value((num(a2_33760) - (W6_33767 * 0.5))), Value(4.0), Value(((num(w_33762) - W6_33767) - 4.0))}; call(G.clamp22_4044, undefined, t67659, uint32_t(3)); }); double y_33770 = Jmax(3.0, ((top2_33761 - H5_33768) - 7.0)); Value p_33771 = ({ const Value t67660[] = {a2_33760, add(l_33769, Value(10.0)), Value((num(add(l_33769, Value(W6_33767))) - 10.0))}; call(G.clamp22_4044, undefined, t67660, uint32_t(3)); });
(void)({ const Value t67661 = x_33758; invoke(t67661, NM(54), SITE(41814), nullptr, uint32_t(0)); });
(void)({ const double t67662 = alpha_33763; set(x_33758, NM(151), Value(t67662), SITE(41815)); t67662; });
(void)({ const Value t67663 = TX(2541); set(x_33758, NM(49), t67663, SITE(41816)); t67663; });
(void)({ const Value t67664 = G.INK8_4047; set(x_33758, NM(131), t67664, SITE(41817)); t67664; });
(void)({ const double t67665 = 1.2; set(x_33758, NM(135), Value(t67665), SITE(41818)); t67665; });
(void)({ const Value t67666 = x_33758; invoke(t67666, NM(132), SITE(41819), nullptr, uint32_t(0)); });
(void)({ const Value t67667 = x_33758; ({ const Value t67668[] = {l_33769, Value(y_33770), Value(W6_33767), Value(H5_33768), Value(6.0)}; invoke(t67667, NM(1468), SITE(41820), t67668, uint32_t(5)); }); });
(void)({ const Value t67669 = x_33758; invoke(t67669, NM(136), SITE(41821), nullptr, uint32_t(0)); });
(void)({ const Value t67670 = x_33758; invoke(t67670, NM(134), SITE(41822), nullptr, uint32_t(0)); });
(void)({ const Value t67671 = x_33758; invoke(t67671, NM(132), SITE(41823), nullptr, uint32_t(0)); });
(void)({ const Value t67672 = x_33758; ({ const Value t67673[] = {Value((num(p_33771) - 5.0)), Value(((y_33770 + H5_33768) - 0.6))}; invoke(t67672, NM(139), SITE(41824), t67673, uint32_t(2)); }); });
(void)({ const Value t67674 = x_33758; ({ const Value t67675[] = {p_33771, Value(((y_33770 + H5_33768) + 6.0))}; invoke(t67674, NM(138), SITE(41825), t67675, uint32_t(2)); }); });
(void)({ const Value t67676 = x_33758; ({ const Value t67677[] = {add(p_33771, Value(5.0)), Value(((y_33770 + H5_33768) - 0.6))}; invoke(t67676, NM(138), SITE(41826), t67677, uint32_t(2)); }); });
(void)({ const Value t67678 = x_33758; invoke(t67678, NM(134), SITE(41827), nullptr, uint32_t(0)); });
(void)({ const Value t67679 = x_33758; invoke(t67679, NM(132), SITE(41828), nullptr, uint32_t(0)); });
(void)({ const Value t67680 = x_33758; ({ const Value t67681[] = {Value((num(p_33771) - 5.0)), Value((y_33770 + H5_33768))}; invoke(t67680, NM(139), SITE(41829), t67681, uint32_t(2)); }); });
(void)({ const Value t67682 = x_33758; ({ const Value t67683[] = {p_33771, Value(((y_33770 + H5_33768) + 6.0))}; invoke(t67682, NM(138), SITE(41830), t67683, uint32_t(2)); }); });
(void)({ const Value t67684 = x_33758; ({ const Value t67685[] = {add(p_33771, Value(5.0)), Value((y_33770 + H5_33768))}; invoke(t67684, NM(138), SITE(41831), t67685, uint32_t(2)); }); });
(void)({ const Value t67686 = x_33758; invoke(t67686, NM(136), SITE(41832), nullptr, uint32_t(0)); });
(void)({ const Value t67687 = TX(2542); set(x_33758, NM(49), t67687, SITE(41833)); t67687; });
(void)({ const Value t67688 = TX(34); set(x_33758, NM(52), t67688, SITE(41834)); t67688; });
(void)({ const Value t67689 = L2_33766; ({ const Value t67690[] = {Value(function(w4236, "", 2, {x_33758, l_33769, Value(W6_33767), Value(y_33770)}, 2))}; invoke(t67689, NM(12), SITE(41835), t67690, uint32_t(1)); }); });
(void)({ const Value t67691 = x_33758; invoke(t67691, NM(61), SITE(41836), nullptr, uint32_t(0)); });
(void)({ const Value t67692 = TX(35); set(x_33758, NM(52), t67692, SITE(41837)); t67692; });
return listed({l_33769, Value(y_33770), Value(W6_33767), Value(H5_33768)});
}
// function 139086
Value w4315(const Call& c) { (void)c;   Box* bodily_33884 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* FAULTS2_33826 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value x_34108 = c[0]; 
return Value(!f4313(x_34108, FAULTS2_33826));
}
// ok 139358
Value w4348(const Call& c) { (void)c;   Box* own8_33837 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_33836 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value s2_34202 = c[0]; 
return f4351(s2_34202, own8_33837, stamp3_33836);
}
// function 140056
Value w4409(const Call& c) { (void)c;   const Value s2_34392 = c.fn->held_()[0]; const Value now3_34394 = c.fn->held_()[1];  Value id_34399 = c[0]; 
return Value(less(get(element(get(s2_34392, NM(1841), SITE(43334)), id_34399), NM(892), SITE(43335)), now3_34394, 2));
}
// pcar 140086
Value w4417(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_34397 = c.fn->held_()[0];   
return glue({({ const Value t69271[] = {({ const Value t69272[] = {get(get(get(q2_34397, NM(156), SITE(43367)), NM(898), SITE(43368)), NM(78), SITE(43369))}; call(G.a_4156, undefined, t69272, uint32_t(1)); })}; call(G.cap2_4196, undefined, t69271, uint32_t(1)); }), TX(2677), get(({ Value t69273 = G.CARS3_4143; element(t69273, get(get(get(q2_34397, NM(156), SITE(43370)), NM(898), SITE(43371)), NM(78), SITE(43372))); }), NM(368), SITE(43373)), TX(2857), ({ const Value t69274[] = {get(get(q2_34397, NM(156), SITE(43374)), NM(492), SITE(43375))}; call(G.money_4132, undefined, t69274, uint32_t(1)); }), TX(2858)});
}
// out5 140091
Value f4420(Value s2_34409, Value id_34410, Value trip3_34411) { Globals& G = *now_; 
Value j_34412 = (!looseEqual(get(trip3_34411, NM(1804), SITE(43380)), null) ? ({ const Value t69276 = get(s2_34409, NM(385), SITE(43378)); ({ const Value t69277[] = {Value(function(w4421, "", 1, {trip3_34411}, 2))}; invoke(t69276, NM(326), SITE(43379), t69277, uint32_t(1)); }); }) : null); bool theirs_34413 = equal(({ Value t69279; t69279 = ({ const Value t69280 = j_34412; if (t69280.none()) goto L69278; get(t69280, NM(107), SITE(43381)); }); L69278: t69279; }), TX(2311)); Value c2_34414 = (theirs_34413 ? get(j_34412, NM(898), SITE(43382)) : ({ const Value t69281[] = {s2_34409, id_34410}; call(G.own7_4226, undefined, t69281, uint32_t(2)); })); double far6_34415 = Jmax(0.0, ({ const double t69282 = num(get(trip3_34411, NM(1463), SITE(43383))); truthy(t69282) ? t69282 : 0.0; }));
(void)({ const Value t69283[] = {({ const Value t69286 = c2_34414; !truthy(t69286) ? t69286 : ({ const bool t69285 = theirs_34413; t69285 ? Value(t69285) : ({ const Value t69284[] = {s2_34409, c2_34414}; call(G.ready5_4223, undefined, t69284, uint32_t(2)); }); }); }), TX(2862)}; call(G.need2_4289, undefined, t69283, uint32_t(2)); });
Value did_34416 = ({ const Value t69289 = ({ const Value t69287 = G.ROADDO_4252; ({ const Value t69288[] = {Value(function(w4422, "", 1, {}, 2))}; invoke(t69287, NM(41), SITE(43384), t69288, uint32_t(1)); }); }); ({ const Value t69290[] = {Value(function(w4423, "", 1, {trip3_34411}, 2))}; invoke(t69289, NM(4), SITE(43385), t69290, uint32_t(1)); }); }); Value at11_34417 = ({ const Value t69295 = get(trip3_34411, NM(1420), SITE(43386)); !truthy(t69295) ? t69295 : ({ Value t69292; t69292 = ({ const Value t69294 = ({ Value t69293 = G.LAND_4256; element(t69293, get(trip3_34411, NM(1420), SITE(43387))); }); if (t69294.none()) goto L69291; get(t69294, NM(1420), SITE(43388)); }); L69291: t69292; }); }); Value land_34418 = ({ const Value t69296[] = {(truthy(at11_34417) ? get(trip3_34411, NM(1420), SITE(43389)) : get(trip3_34411, NM(62), SITE(43390)))}; call(G.landOf3_4257, undefined, t69296, uint32_t(1)); }); Value price2_34419 = ({ const Value t69297[] = {s2_34409, land_34418}; call(G.fuelPrice_4258, undefined, t69297, uint32_t(2)); }); bool there2_34420 = (!!truthy(at11_34417) && (far6_34415 >= 6.0)); Value done2_34421 = ({ const Value t69298 = j_34412; !truthy(t69298) ? t69298 : Value(less(Value(far6_34415), get(j_34412, NM(1463), SITE(43391)), 3)); }); bool short_34422 = (far6_34415 < 2.0); Value feel0_34423 = ({ const Value t69299 = get(c2_34414, NM(1863), SITE(43392)); truthy(t69299) ? t69299 : Value(0.0); }); Value start3_34424 = f4499(s2_34409, c2_34414); double w0_34425 = f4383(c2_34414); Value odo0_34426 = ({ const Value t69300 = get(c2_34414, NM(1822), SITE(43393)); truthy(t69300) ? t69300 : Value(0.0); });
if (!short_34422) {
{
(void)({ const Value t69301[] = {Value(less(get(s2_34409, NM(1849), SITE(43394)), Value(0.0), 1)), TX(2749)}; call(G.need2_4289, undefined, t69301, uint32_t(2)); });
(void)({ const Value t69302[] = {s2_34409}; call(G.evening_4291, undefined, t69302, uint32_t(1)); });
}
}
double pump_34427 = (Jmax(0.0, ({ const double t69303 = num(get(trip3_34411, NM(1936), SITE(43395))); truthy(t69303) ? t69303 : 0.0; })) * num(price2_34419)); double rate_34428 = (num(({ const Value t69304[] = {(((far6_34415 > 1.0) && less(get(trip3_34411, NM(1937), SITE(43398)), Value(0.0), 1)) ? Value(((num(get(trip3_34411, NM(1937), SITE(43396))) / far6_34415) * 100.0)) : ({ const Value t69305[] = {get(c2_34414, NM(78), SITE(43397))}; call(G.thirst_4259, undefined, t69305, uint32_t(1)); })), Value((0.8 * num(({ const Value t69306[] = {get(c2_34414, NM(78), SITE(43399))}; call(G.thirst_4259, undefined, t69306, uint32_t(1)); })))), Value((1.5 * num(({ const Value t69307[] = {get(c2_34414, NM(78), SITE(43400))}; call(G.thirst_4259, undefined, t69307, uint32_t(1)); }))))}; call(G.clamp28_4128, undefined, t69304, uint32_t(3)); })) / 100.0);
Value way2_34429 = (short_34422 ? Value(far6_34415) : (there2_34420 ? Value((num(get(at11_34417, NM(1463), SITE(43401))) * 2.0)) : (truthy(done2_34421) ? get(j_34412, NM(1927), SITE(43402)) : ({ const Value t69308[] = {Value(far6_34415)}; call(G.wayOf_4262, undefined, t69308, uint32_t(1)); })))); double rest5_34430 = Jmax(0.0, (num(way2_34429) - far6_34415)); double bill_34431 = 0.0;
if (!truthy(({ const bool t69309 = theirs_34413; !t69309 ? Value(t69309) : done2_34421; }))) {
{
double room7_34445 = Jmax(0.0, (num(get(s2_34409, NM(852), SITE(43403))) - pump_34427)); double cost_34446 = ((rest5_34430 * rate_34428) * num(price2_34419));
if ((cost_34446 > room7_34445)) {
(void)(rest5_34430 = std::floor((room7_34445 / (rate_34428 * num(price2_34419)))));
}
(void)(way2_34429 = Value((far6_34415 + rest5_34430)));
(void)(bill_34431 = Jround((pump_34427 + ((rest5_34430 * rate_34428) * num(price2_34419)))));
if (truthy(bill_34431)) {
(void)f4379(s2_34409, Value((-bill_34431)), TX(17));
}
}
}
if ((!looseEqual(get(trip3_34411, NM(1938), SITE(43404)), null) && !theirs_34413)) {
(void)({ const double t69311 = Jmax(0.0, num(({ const Value t69310[] = {Value(num(get(trip3_34411, NM(1938), SITE(43405))))}; call(G.r2_4129, undefined, t69310, uint32_t(1)); }))); set(c2_34414, NM(414), Value(t69311), SITE(43406)); t69311; });
}
double k_34433 = ({ double t69314 = ({ Value t69312 = way2_34429; (num(t69312) / G.EVENINGKM_4260); }); (t69314 * num(({ Value t69313 = G.LEVELWEAR_4173; element(t69313, get(s2_34409, NM(395), SITE(43407))); }))); });
(void)f4425(TX(1091), ({ double t69321 = ({ double t69319 = ({ double t69317 = ((0.16 * k_34433) * num(({ const Value t69315[] = {c2_34414, TX(2571)}; call(G.wearOf_4205, undefined, t69315, uint32_t(2)); }))); (t69317 * num(({ const Value t69316[] = {c2_34414}; call(G.mixWear_4218, undefined, t69316, uint32_t(1)); }))); }); (t69319 * num(({ const Value t69318 = get(c2_34414, NM(1809), SITE(43408)); truthy(t69318) ? t69318 : Value(1.0); }))); }); (t69321 * num(({ const Value t69320[] = {c2_34414}; call(G.spare3_4247, undefined, t69320, uint32_t(1)); }))); }), c2_34414);
(void)f4425(TX(2547), ({ double t69324 = ((0.12 * k_34433) * num(({ const Value t69322[] = {c2_34414, TX(235)}; call(G.wearOf_4205, undefined, t69322, uint32_t(2)); }))); (t69324 * num(({ const Value t69323[] = {c2_34414}; call(G.spare3_4247, undefined, t69323, uint32_t(1)); }))); }), c2_34414);
(void)f4425(TX(2548), (0.2 * k_34433), c2_34414);
if (truthy(get(({ Value t69325 = G.CARS3_4143; element(t69325, get(c2_34414, NM(78), SITE(43409))); }), NM(1807), SITE(43410)))) {
(void)f4425(TX(2546), (0.15 * k_34433), c2_34414);
}
(void)({ const double t69327 = Jmax(0.0, ({ Value t69326 = get(c2_34414, NM(1780), SITE(43411)); (num(t69326) - f4424(TX(1091), get(trip3_34411, NM(1780), SITE(43412)), start3_34424)); })); set(c2_34414, NM(1780), Value(t69327), SITE(43413)); t69327; });
(void)({ const double t69329 = Jmax(0.0, ({ Value t69328 = get(c2_34414, NM(1800), SITE(43414)); (num(t69328) - f4424(TX(2547), get(trip3_34411, NM(1800), SITE(43415)), start3_34424)); })); set(c2_34414, NM(1800), Value(t69329), SITE(43416)); t69329; });
if (truthy(({ const Value t69331 = get(trip3_34411, NM(1810), SITE(43417)); !truthy(t69331) ? t69331 : get(({ Value t69330 = G.CARS3_4143; element(t69330, get(c2_34414, NM(78), SITE(43418))); }), NM(1807), SITE(43419)); }))) {
(void)({ const double t69332 = 0.0; set(c2_34414, NM(1810), Value(t69332), SITE(43420)); t69332; });
}
(void)({ Value t69339 = get(c2_34414, NM(1824), SITE(43429)); ({ const double t69338 = (truthy(get(trip3_34411, NM(1939), SITE(43428))) ? 0.0 : ({ double t69337 = Jmin(num(get(get(c2_34414, NM(1824), SITE(43421)), NM(37), SITE(43422))), 1.0); Jmax(t69337, ({ double t69336 = ({ Value t69335 = get(get(c2_34414, NM(1824), SITE(43423)), NM(37), SITE(43424)); (num(t69335) - (({ Value t69334 = way2_34429; (num(t69334) / num(({ Value t69333 = G.TYREKM_4263; element(t69333, get(get(c2_34414, NM(1824), SITE(43425)), NM(9), SITE(43426))); }))); }) * 100.0)); }); (t69336 - (f4424(TX(2863), get(trip3_34411, NM(1824), SITE(43427)), start3_34424) * 0.5)); })); })); set(t69339, NM(37), Value(t69338), SITE(43430)); t69338; }); });
if (!looseEqual(get(c2_34414, NM(1822), SITE(43431)), null)) {
(void)({ const double t69341 = Jround(num(({ Value t69340 = get(c2_34414, NM(1822), SITE(43432)); add(t69340, way2_34429); }))); set(c2_34414, NM(1822), Value(t69341), SITE(43433)); t69341; });
}
Value fell_34435 = (truthy(({ const Value t69345 = ({ const bool t69344 = !theirs_34413; !t69344 ? Value(t69344) : get(c2_34414, NM(1818), SITE(43435)); }); !truthy(t69345) ? t69345 : Value((((far6_34415 > 0.05) || less(get(c2_34414, NM(1780), SITE(43436)), Value(0.0), 2)) || less(get(c2_34414, NM(1800), SITE(43437)), Value(0.0), 2))); })) ? ({ const Value t69342 = G.W5_4348; ({ const Value t69343[] = {s2_34409, c2_34414, TX(2607)}; invoke(t69342, NM(1792), SITE(43434), t69343, uint32_t(3)); }); }) : TX(26)); Value broke_34436 = (truthy(fell_34435) ? ({ const Value t69348 = get(({ Value t69346 = G.DOOMED_162; element(t69346, get(c2_34414, NM(1818), SITE(43438))); }), NM(1693), SITE(43439)); truthy(t69348) ? t69348 : get(({ Value t69347 = G.DOOMED_162; element(t69347, get(c2_34414, NM(1818), SITE(43440))); }), NM(478), SITE(43441)); }) : (less(get(c2_34414, NM(1780), SITE(43443)), Value(0.0), 2) ? TX(1091) : (less(get(c2_34414, NM(1800), SITE(43442)), Value(0.0), 2) ? TX(2547) : TX(26)))); Value lines2_34437 = Value(array()); double q2_34438 = (1.0 - std::exp(((-far6_34415) / 5.0)));
if (!short_34422) {
{
(void)({ const Value t69349[] = {c2_34414, Value((((0.16 * q2_34438) * (0.4 + (0.1 * num(lengthOf(did_34416, SITE(43444)))))) * (there2_34420 ? 1.5 : 1.0)))}; call(G.learn_4244, undefined, t69349, uint32_t(2)); });
if (!theirs_34413) {
(void)f4400(s2_34409, c2_34414, ({ double t69350 = (1.5 * num(way2_34429)); (t69350 / G.EVENINGKM_4260); }));
}
}
}
if ((less(get(c2_34414, NM(1463), SITE(43445)), Value(800.0), 0) && !short_34422)) {
{
double hard_34451 = ({ const double t69351 = num(get(trip3_34411, NM(1127), SITE(43446))); truthy(t69351) ? t69351 : 0.0; });
(void)({ const Value t69352 = c2_34414; const Value t69354 = get(t69352, NM(1463), SITE(43447)); const Value t69355 = add(t69354, Value(({ Value t69357 = way2_34429; (num(t69357) * num(({ const Value t69356[] = {Value((1.0 - (hard_34451 * 1.5)))}; call(G.clamp28_4128, undefined, t69356, uint32_t(1)); }))); }))); set(t69352, NM(1463), t69355, SITE(43448)); t69355; });
if ((hard_34451 > 0.5)) {
{
(void)({ const double t69358 = Jmax(5.0, (num(get(c2_34414, NM(1780), SITE(43449))) - 6.0)); set(c2_34414, NM(1780), Value(t69358), SITE(43450)); t69358; });
(void)({ const Value t69359 = lines2_34437; ({ const Value t69360[] = {TX(2864)}; invoke(t69359, NM(5), SITE(43451), t69360, uint32_t(1)); }); });
}
} else {
if (((hard_34451 < 0.12) && less(lengthOf(did_34416, SITE(43452)), Value(2.0), 1))) {
(void)({ const Value t69362 = add(({ const Value t69361 = get(c2_34414, NM(59), SITE(43453)); truthy(t69361) ? t69361 : Value(0.0); }), Value(1.0)); set(c2_34414, NM(59), t69362, SITE(43454)); t69362; });
}
}
if (less(get(c2_34414, NM(1463), SITE(43455)), Value(800.0), 3)) {
{
(void)({ const double t69363 = 9999.0; set(c2_34414, NM(1463), Value(t69363), SITE(43456)); t69363; });
if (less(get(c2_34414, NM(59), SITE(43457)), Value(1.0), 1)) {
{
(void)({ const double t69365 = Jmin(num(({ const Value t69364 = get(c2_34414, NM(1809), SITE(43458)); truthy(t69364) ? t69364 : Value(1.0); })), 0.9); set(c2_34414, NM(1809), Value(t69365), SITE(43459)); t69365; });
(void)({ const Value t69366 = lines2_34437; ({ const Value t69367[] = {TX(2865)}; invoke(t69366, NM(5), SITE(43460), t69367, uint32_t(1)); }); });
}
} else {
(void)({ const Value t69368 = lines2_34437; ({ const Value t69369[] = {TX(2866)}; invoke(t69368, NM(5), SITE(43461), t69369, uint32_t(1)); }); });
}
(void)({ const double t69370 = 0.0; set(c2_34414, NM(59), Value(t69370), SITE(43462)); t69370; });
}
} else {
(void)({ const Value t69371 = lines2_34437; ({ const Value t69372[] = {glue({Value(Jround((800.0 - num(get(c2_34414, NM(1463), SITE(43463)))))), TX(2867)})}; invoke(t69371, NM(5), SITE(43464), t69372, uint32_t(1)); }); });
}
}
}
Value news_34439 = Value(array());
if ((!theirs_34413 && !short_34422)) {
for (Walk t69373(get(c2_34414, NM(1801), SITE(43465))); t69373.next();) { Value x_34452 = t69373.now();
{
if (truthy(({ const Value t69375 = get(x_34452, NM(1763), SITE(43466)); truthy(t69375) ? t69375 : Value(!truthy(({ const Value t69374[] = {c2_34414, x_34452}; call(G.plain10_4253, undefined, t69374, uint32_t(2)); }))); }))) {
continue;
}
Value shown3_34453 = ({ const Value t69377 = get(({ Value t69376 = G.FAULTS_4159; element(t69376, get(x_34452, NM(154), SITE(43467))); }), NM(875), SITE(43468)); ({ const Value t69378[] = {Value(function(w4426, "", 1, {did_34416}, 2))}; invoke(t69377, NM(8), SITE(43469), t69378, uint32_t(1)); }); }); Value was_34454 = get(x_34452, NM(1784), SITE(43470));
if (truthy(shown3_34453)) {
{
(void)({ const bool t69379 = true; set(x_34452, NM(1784), Value(t69379), SITE(43471)); t69379; });
(void)({ const Value t69383 = ({ const Value t69380[] = {({ Value t69382 = ({ const Value t69381 = get(x_34452, NM(86), SITE(43472)); truthy(t69381) ? t69381 : Value(0.0); }); add(t69382, Value((less(get(c2_34414, NM(1863), SITE(43474)), Value(90.0), 3) ? 1.0 : ((0.2 + ((0.6 * num(get(c2_34414, NM(1863), SITE(43473)))) / 100.0)) * Jmin(1.0, (q2_34438 * 1.3)))))); })}; call(G.r2_4129, undefined, t69380, uint32_t(1)); }); set(x_34452, NM(86), t69383, SITE(43475)); t69383; });
if (less(get(x_34452, NM(86), SITE(43476)), Value(1.0), 3)) {
{
(void)({ const bool t69384 = true; set(x_34452, NM(1763), Value(t69384), SITE(43477)); t69384; });
(void)({ const Value t69385 = news_34439; ({ const Value t69386[] = {made(SHAPE(686), {({ const Value t69387[] = {s2_34409, c2_34414, x_34452}; call(G.spell2_4255, undefined, t69387, uint32_t(3)); }), Value(1.0)})}; invoke(t69385, NM(5), SITE(43478), t69386, uint32_t(1)); }); });
}
} else {
if (!truthy(was_34454)) {
(void)({ const Value t69388 = news_34439; ({ const Value t69389[] = {made(SHAPE(687), {get(({ Value t69390 = G.FAULTS_4159; element(t69390, get(x_34452, NM(154), SITE(43479))); }), NM(99), SITE(43480))})}; invoke(t69388, NM(5), SITE(43481), t69389, uint32_t(1)); }); });
}
}
}
} else {
if (((!truthy(was_34454) && !truthy(get(x_34452, NM(1941), SITE(43482)))) && less(get(c2_34414, NM(1863), SITE(43483)), Value(20.0), 3))) {
{
(void)({ const bool t69391 = true; set(x_34452, NM(1941), Value(t69391), SITE(43484)); t69391; });
(void)({ const Value t69392 = news_34439; ({ const Value t69393[] = {made(SHAPE(687), {get(({ Value t69394 = G.FAULTS_4159; element(t69394, get(x_34452, NM(154), SITE(43485))); }), NM(1942), SITE(43486))})}; invoke(t69392, NM(5), SITE(43487), t69393, uint32_t(1)); }); });
}
}
}
}
}
}
if (truthy(({ const Value t69399 = ({ const bool t69397 = ((((!theirs_34413 && !truthy(broke_34436)) && less(get(c2_34414, NM(1463), SITE(43488)), Value(800.0), 3)) && less(get(c2_34414, NM(1863), SITE(43489)), Value(20.0), 3)) && (far6_34415 >= 5.0)); !t69397 ? Value(t69397) : ({ const Value t69395 = did_34416; ({ const Value t69396[] = {TX(2868)}; invoke(t69395, NM(241), SITE(43490), t69396, uint32_t(1)); }); }); }); !truthy(t69399) ? t69399 : Value(less(({ const Value t69398 = get(c2_34414, NM(1025), SITE(43491)); truthy(t69398) ? t69398 : Value(0.0); }), Value(3.0), 0)); }))) {
{
(void)({ const Value t69401 = add(({ const Value t69400 = get(c2_34414, NM(1025), SITE(43492)); truthy(t69400) ? t69400 : Value(0.0); }), Value(1.0)); set(c2_34414, NM(1025), t69401, SITE(43493)); t69401; });
(void)({ const Value t69402 = lines2_34437; ({ const Value t69403[] = {glue({TX(2869), ({ const Value t69404[] = {Value(({ Value t69406 = element(get(({ Value t69405 = G.T3_4148; element(t69405, get(c2_34414, NM(78), SITE(43494))); }), NM(1774), SITE(43495)), 2.0); (num(t69406) * G.TRIM2_4246); })), Value(2.0)}; call(G.sec4_4134, undefined, t69404, uint32_t(2)); }), TX(2638), (less(get(c2_34414, NM(1025), SITE(43496)), Value(2.0), 1) ? TX(2870) : TX(2621))})}; invoke(t69402, NM(5), SITE(43497), t69403, uint32_t(1)); }); });
}
}
Value deed_34440 = null;
if ((there2_34420 && !truthy(broke_34436))) {
{
(void)({ Value t69409 = get(s2_34409, NM(1815), SITE(43500)); ({ const Value t69408 = made(SHAPE(688), {({ const Value t69407[] = {s2_34409}; call(G.stamp2_4225, undefined, t69407, uint32_t(1)); }), get(trip3_34411, NM(1420), SITE(43498)), get(c2_34414, NM(1), SITE(43499))}); set(t69409, NM(1943), t69408, SITE(43501)); t69408; }); });
(void)(deed_34440 = made(SHAPE(689), {Value(true), glue({TX(2871), get(at11_34417, NM(18), SITE(43502)), TX(2872)})}));
(void)({ const Value t69410[] = {s2_34409, glue({TX(2873), ({ const Value t69411[] = {get(c2_34414, NM(78), SITE(43503))}; call(G.the_4153, undefined, t69411, uint32_t(1)); }), TX(2650), get(at11_34417, NM(18), SITE(43504)), TX(2677), get(at11_34417, NM(1463), SITE(43505)), TX(2874), (equal(get(({ Value t69412 = G.CARS3_4143; element(t69412, get(c2_34414, NM(78), SITE(43506))); }), NM(9), SITE(43507)), TX(1209)) ? TX(2875) : TX(1406)), TX(2876)})}; call(G.note_4199, undefined, t69410, uint32_t(2)); });
}
} else {
if (truthy(at11_34417)) {
(void)(deed_34440 = made(SHAPE(689), {Value(false), TX(2877)}));
}
}
if (truthy(j_34412)) {
{
(void)({ const Value t69415 = ({ const Value t69413 = get(s2_34409, NM(385), SITE(43508)); ({ const Value t69414[] = {Value(function(w4427, "", 1, {j_34412}, 2))}; invoke(t69413, NM(4), SITE(43509), t69414, uint32_t(1)); }); }); set(s2_34409, NM(385), t69415, SITE(43510)); t69415; });
if (truthy(({ const Value t69416 = done2_34421; !truthy(t69416) ? t69416 : Value(!truthy(broke_34436)); }))) {
{
double hurt_34457 = f4424(TX(1091), get(trip3_34411, NM(1780), SITE(43511)), start3_34424); double lost2_34458 = ((theirs_34413 && (hurt_34457 > 5.0)) ? Jround(({ Value t69418 = get(c2_34414, NM(1891), SITE(43512)); Jmin(num(t69418), (((hurt_34457 / 100.0) * num(get(({ Value t69417 = G.CARS3_4143; element(t69417, get(c2_34414, NM(78), SITE(43513))); }), NM(1805), SITE(43514)))) * 0.5)); })) : 0.0);
(void)f4379(s2_34409, get(j_34412, NM(828), SITE(43515)), TX(2878));
(void)({ const Value t69419[] = {s2_34409, Value(0.6)}; call(G.known2_4203, undefined, t69419, uint32_t(2)); });
(void)({ const Value t69421 = add(({ const Value t69420 = get(s2_34409, NM(1944), SITE(43516)); truthy(t69420) ? t69420 : Value(0.0); }), Value(1.0)); set(s2_34409, NM(1944), t69421, SITE(43517)); t69421; });
if (equal(get(s2_34409, NM(1944), SITE(43518)), Value(1.0))) {
(void)({ const Value t69422 = lines2_34437; ({ const Value t69423[] = {TX(2879)}; invoke(t69422, NM(5), SITE(43519), t69423, uint32_t(1)); }); });
}
if (equal(get(s2_34409, NM(1944), SITE(43520)), Value(4.0))) {
(void)({ const Value t69424 = lines2_34437; ({ const Value t69425[] = {TX(2880)}; invoke(t69424, NM(5), SITE(43521), t69425, uint32_t(1)); }); });
}
if ((lost2_34458 > 20.0)) {
{
(void)f4379(s2_34409, Value((-lost2_34458)), TX(2881));
(void)({ const Value t69426 = lines2_34437; ({ const Value t69427[] = {glue({TX(2882), ({ const Value t69428[] = {Value(lost2_34458)}; call(G.money_4132, undefined, t69428, uint32_t(1)); }), TX(2621)})}; invoke(t69426, NM(5), SITE(43522), t69427, uint32_t(1)); }); });
}
}
if (truthy(get(j_34412, NM(1682), SITE(43523)))) {
{
Value m3_34459 = ({ Value t69429 = get(s2_34409, NM(1841), SITE(43524)); element(t69429, get(j_34412, NM(1682), SITE(43525))); });
(void)({ const double t69430 = Jmax(0.0, (num(get(m3_34459, NM(1909), SITE(43526))) - 1.0)); set(m3_34459, NM(1909), Value(t69430), SITE(43527)); t69430; });
if (truthy(({ const Value t69431[] = {s2_34409, Value(0.25)}; call(G.hit_4139, undefined, t69431, uint32_t(2)); }))) {
{
(void)({ const bool t69432 = true; set(m3_34459, NM(1912), Value(t69432), SITE(43528)); t69432; });
(void)({ const Value t69433 = lines2_34437; ({ const Value t69434[] = {glue({get(({ Value t69435 = G.RIVALS_4186; element(t69435, get(j_34412, NM(1682), SITE(43529))); }), NM(86), SITE(43530)), TX(2883)})}; invoke(t69433, NM(5), SITE(43531), t69434, uint32_t(1)); }); });
}
}
}
}
(void)(deed_34440 = made(SHAPE(689), {Value(true), glue({TX(2884), ({ const Value t69436[] = {get(j_34412, NM(828), SITE(43532))}; call(G.money_4132, undefined, t69436, uint32_t(1)); }), TX(2621)})}));
(void)({ const Value t69437[] = {s2_34409, (theirs_34413 ? ({ const Value t69438[] = {s2_34409, TX(2885), listed({glue({TX(2873), ({ const Value t69439[] = {get(c2_34414, NM(78), SITE(43533))}; call(G.a_4156, undefined, t69439, uint32_t(1)); }), TX(2886), ({ const Value t69440[] = {get(j_34412, NM(828), SITE(43534))}; call(G.money_4132, undefined, t69440, uint32_t(1)); }), TX(2887)}), glue({get(j_34412, NM(877), SITE(43535)), TX(2888), ({ const Value t69441[] = {get(c2_34414, NM(78), SITE(43536))}; call(G.a_4156, undefined, t69441, uint32_t(1)); }), TX(2889), get(j_34412, NM(1927), SITE(43537)), TX(2890), ({ const Value t69442[] = {get(j_34412, NM(828), SITE(43538))}; call(G.money_4132, undefined, t69442, uint32_t(1)); }), TX(2891)}), glue({TX(2892), ({ const Value t69443[] = {get(c2_34414, NM(78), SITE(43539))}; call(G.a_4156, undefined, t69443, uint32_t(1)); }), TX(2893), ({ const Value t69444[] = {get(j_34412, NM(828), SITE(43540))}; call(G.money_4132, undefined, t69444, uint32_t(1)); }), TX(2894)})})}; call(G.say2_4141, undefined, t69438, uint32_t(3)); }) : ({ const Value t69445[] = {s2_34409, TX(2895), listed({glue({TX(2896), get(j_34412, NM(140), SITE(43541)), TX(2889), get(({ Value t69446 = G.RIVALS_4186; element(t69446, get(j_34412, NM(1682), SITE(43542))); }), NM(86), SITE(43543)), TX(2582), ({ const Value t69447[] = {get(j_34412, NM(828), SITE(43544))}; call(G.money_4132, undefined, t69447, uint32_t(1)); }), TX(2897)}), glue({({ const Value t69448[] = {get(j_34412, NM(140), SITE(43545))}; call(G.cap2_4196, undefined, t69448, uint32_t(1)); }), TX(2898), get(j_34412, NM(1927), SITE(43546)), TX(2890), ({ const Value t69449[] = {get(j_34412, NM(828), SITE(43547))}; call(G.money_4132, undefined, t69449, uint32_t(1)); }), TX(2899), get(({ Value t69450 = G.RIVALS_4186; element(t69450, get(j_34412, NM(1682), SITE(43548))); }), NM(86), SITE(43549)), TX(2621)})})}; call(G.say2_4141, undefined, t69445, uint32_t(3)); })), TX(2606)}; call(G.note_4199, undefined, t69437, uint32_t(3)); });
}
} else {
{
(void)({ const Value t69451[] = {s2_34409, Value((-1.5))}; call(G.known2_4203, undefined, t69451, uint32_t(2)); });
(void)({ const double t69453 = Jmax(0.0, (num(({ const Value t69452 = get(s2_34409, NM(1944), SITE(43550)); truthy(t69452) ? t69452 : Value(0.0); })) - 3.0)); set(s2_34409, NM(1944), Value(t69453), SITE(43551)); t69453; });
(void)(deed_34440 = made(SHAPE(689), {Value(false), TX(2900)}));
if (truthy(({ const bool t69454 = theirs_34413; !t69454 ? Value(t69454) : broke_34436; }))) {
{
double b_34460 = Jround(num(get(c2_34414, NM(1891), SITE(43552))));
(void)f4379(s2_34409, Value((-b_34460)), TX(2881));
(void)({ const Value t69455 = lines2_34437; ({ const Value t69456[] = {glue({TX(2759), broke_34436, TX(2901), ({ const Value t69457[] = {Value(b_34460)}; call(G.money_4132, undefined, t69457, uint32_t(1)); }), TX(2902)})}; invoke(t69455, NM(5), SITE(43553), t69456, uint32_t(1)); }); });
}
}
(void)({ const Value t69458[] = {s2_34409, (theirs_34413 ? glue({TX(2903), ({ const Value t69459[] = {get(c2_34414, NM(78), SITE(43554))}; call(G.a_4156, undefined, t69459, uint32_t(1)); }), TX(2904)}) : glue({get(({ Value t69460 = G.RIVALS_4186; element(t69460, get(j_34412, NM(1682), SITE(43555))); }), NM(86), SITE(43556)), TX(2905), get(j_34412, NM(140), SITE(43557)), TX(2621)})), TX(2574)}; call(G.note_4199, undefined, t69458, uint32_t(3)); });
}
}
}
}
if ((!theirs_34413 && !short_34422)) {
{
Value t_34461 = ({ const Value t69461 = G.W5_4348; ({ const Value t69462[] = {s2_34409, c2_34414}; invoke(t69461, NM(1094), SITE(43558), t69462, uint32_t(2)); }); });
if (truthy(t_34461)) {
(void)({ const Value t69463 = lines2_34437; ({ const Value t69464[] = {t_34461}; invoke(t69463, NM(5), SITE(43559), t69464, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t69465 = broke_34436; !truthy(t69465) ? t69465 : Value(!theirs_34413); }))) {
{
(void)f4379(s2_34409, Value((-G.TOW2_4182)), TX(2881));
(void)({ const Value t69466 = lines2_34437; ({ const Value t69467[] = {glue({({ const Value t69468 = fell_34435; truthy(t69468) ? t69468 : glue({TX(2759), broke_34436, TX(2906)}); }), TX(2907), ({ const Value t69469[] = {Value(G.TOW2_4182)}; call(G.money_4132, undefined, t69469, uint32_t(1)); }), TX(2621)})}; invoke(t69466, NM(5), SITE(43560), t69467, uint32_t(1)); }); });
if (!truthy(fell_34435)) {
(void)({ const Value t69470[] = {s2_34409, glue({TX(2759), broke_34436, TX(2564), ({ const Value t69471[] = {get(c2_34414, NM(78), SITE(43561))}; call(G.the_4153, undefined, t69471, uint32_t(1)); }), TX(2908), ({ const Value t69472[] = {Value(G.TOW2_4182)}; call(G.money_4132, undefined, t69472, uint32_t(1)); }), TX(2909)}), TX(2574)}; call(G.note_4199, undefined, t69470, uint32_t(3)); });
}
}
}
bool dog3_34441 = less(get(get(s2_34409, NM(1815), SITE(43562)), NM(1945), SITE(43563)), Value(0.0), 1);
if ((((!truthy(j_34412) && !truthy(broke_34436)) && !short_34422) && !truthy(at11_34417))) {
{
Value named_34462 = ({ const Value t69473 = news_34439; ({ const Value t69474[] = {Value(function(w4428, "", 1, {}, 2))}; invoke(t69473, NM(326), SITE(43564), t69474, uint32_t(1)); }); });
if (truthy(named_34462)) {
(void)({ const Value t69475[] = {s2_34409, glue({TX(2873), Value(Jround(num(way2_34429))), TX(2910), get(named_34462, NM(93), SITE(43565))}), TX(2606)}; call(G.note_4199, undefined, t69475, uint32_t(3)); });
} else {
if (truthy(({ const Value t69476[] = {s2_34409, Value(0.4)}; call(G.hit_4139, undefined, t69476, uint32_t(2)); }))) {
(void)({ const Value t69477[] = {s2_34409, ({ const Value t69478[] = {s2_34409, TX(2607), ({ Arr* t69479 = array(4); t69479->push(glue({TX(2911), ({ const Value t69480[] = {get(c2_34414, NM(78), SITE(43566))}; call(G.the_4153, undefined, t69480, uint32_t(1)); }), TX(2912), Value(Jround(num(way2_34429))), TX(2913)})); t69479->push(glue({Value(Jround(num(way2_34429))), TX(2914)})); t69479->push(glue({TX(2915), ({ const Value t69481[] = {get(c2_34414, NM(78), SITE(43567))}; call(G.The_4154, undefined, t69481, uint32_t(1)); }), TX(2916)})); spread(t69479, (dog3_34441 ? listed({TX(2917), TX(2918)}) : Value(array()))); Value{t69479}; })}; call(G.say2_4141, undefined, t69478, uint32_t(3)); })}; call(G.note_4199, undefined, t69477, uint32_t(2)); });
}
}
}
}
if (truthy(({ const bool t69483 = (((!short_34422 && !truthy(broke_34436)) && !truthy(get(s2_34409, NM(735), SITE(43568)))) && less(get(trip3_34411, NM(1936), SITE(43569)), Value(1.0), 1)); !t69483 ? Value(t69483) : ({ const Value t69482[] = {s2_34409, Value(0.5)}; call(G.hit_4139, undefined, t69482, uint32_t(2)); }); }))) {
(void)f4408(s2_34409, c2_34414);
}
if (((short_34422 && !truthy(broke_34436)) && !truthy(bill_34431))) {
return undefined;
}
(void)({ const Value t69497 = made(SHAPE(690), {Value(1.0), get(c2_34414, NM(78), SITE(43570)), (theirs_34413 ? TX(2919) : (there2_34420 ? TX(2920) : TX(2921))), ({ const Value t69484[] = {get(s2_34409, NM(1914), SITE(43571))}; call(G.added_4200, undefined, t69484, uint32_t(1)); }), ({ const Value t69485[] = {Value(far6_34415)}; call(G.r2_4129, undefined, t69485, uint32_t(1)); }), Value(Jround(num(way2_34429))), did_34416, feel0_34423, (theirs_34413 ? null : get(c2_34414, NM(1863), SITE(43572))), news_34439, lines2_34437, deed_34440, ({ const Value t69486 = get(c2_34414, NM(1822), SITE(43573)); truthy(t69486) ? t69486 : Value(0.0); }), Value(Jmax(0.0, Jround((w0_34425 - f4383(c2_34414))))), Value((({ Value t69489 = ({ const Value t69487[] = {c2_34414}; call(G.feelAt_4243, undefined, t69487, uint32_t(1)); }); less(t69489, ({ const Value t69488[] = {made(SHAPE(691), {feel0_34423})}; call(G.feelAt_4243, undefined, t69488, uint32_t(1)); }), 1); }) && !theirs_34413)), Value(0.0), Value(array()), Value(array()), Value(equal(({ Value t69491; t69491 = ({ const Value t69496 = ({ Value t69495 = G.SITS2_4282; element(t69495, ({ Value t69493; t69493 = ({ const Value t69494 = get(s2_34409, NM(735), SITE(43574)); if (t69494.none()) goto L69492; get(t69494, NM(107), SITE(43575)); }); L69492: t69493; })); }); if (t69496.none()) goto L69490; get(t69496, NM(385), SITE(43576)); }); L69490: t69491; }), Value(1.0)))}); set(s2_34409, NM(1900), t69497, SITE(43577)); t69497; });
return undefined;
}
// function 143198
Value w4627(const Call& c) { (void)c;   const Value s2_35158 = c.fn->held_()[0];  Value p2_35200 = c[0]; 
return ({ const Value t72125 = p2_35200; ({ const Value t72126[] = {Value(0.21), Value(0.62), Value(function(w4628, "", 1, {s2_35158}, 2)), Value((-0.035))}; invoke(t72125, NM(404), SITE(46039), t72126, uint32_t(4)); }); });
}
// function 143701
Value w4675(const Call& c) { (void)c;     Value q2_35312 = c[0]; 
return Value((num(element(({ const Value t72387 = q2_35312; ({ const Value t72388[] = {TX(25)}; invoke(t72387, NM(45), SITE(46210), t72388, uint32_t(1)); }); }), 1.0)) / 100.0));
}
// function 143809
Value w4692(const Call& c) { (void)c;     Value p2_35381 = c[0]; 
return undefined;
}
// function 144636
Value w4768(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35660 = c[0]; 
return ({ const Value t73154[] = {p2_35660, made(SHAPE(773), {TX(3760), TX(3761)})}; call(G.under7_4452, undefined, t73154, uint32_t(2)); });
}
// function 145348
Value w4813(const Call& c) { (void)c;     Value q3_35830 = c[0]; 
return listed({get(q3_35830, NM(1), SITE(46834)), q3_35830});
}
// act4 146638
Value f4928(Value id_36153, Value c2_36154, Value ACTS2_36155) { Globals& G = *now_; 
Value G14_36156 = get(c2_36154, NM(398), SITE(47481)); Value me_36157 = ({ Obj* t74709 = object(3); copyInto(t74709, c2_36154); t74709->put(NM(877), TX(2701)); t74709->put(NM(1322), TX(4050)); Value{t74709}; });
Value own8_36158 = ({ const bool t74710 = !truthy(get(G14_36156, NM(1140), SITE(47482))); !t74710 ? Value(t74710) : f4699(id_36153, me_36157, ACTS2_36155); });
if (truthy(own8_36158)) {
return ({ const Value t74711[] = {own8_36158}; call(G.talk_4553, undefined, t74711, uint32_t(1)); });
}
if (truthy(({ const Value t74712 = get(G14_36156, NM(1140), SITE(47483)); truthy(t74712) ? t74712 : Value(!truthy(element(ACTS2_36155, id_36153))); }))) {
return (truthy(({ const Value t74713 = get(G14_36156, NM(1140), SITE(47484)); !truthy(t74713) ? t74713 : Value(equal(id_36153, TX(2562))); })) ? null : null);
}
Value a2_36159 = ({ const Value t74714 = ACTS2_36155; const Value t74715 = element(t74714, id_36153); ({ const Value t74716[] = {me_36157}; call(t74715, t74714, t74716, uint32_t(1)); }); });
return (truthy(get(a2_36159, NM(346), SITE(47487))) ? null : ({ const Value t74717[] = {({ const Value t74718[] = {a2_36159, ({ Value t74720; t74720 = ({ const Value t74721 = get(c2_36154, NM(524), SITE(47485)); if (t74721.none()) goto L74719; get(t74721, NM(420), SITE(47486)); }); L74719: t74720; })}; call(G.hired_4554, undefined, t74718, uint32_t(2)); })}; call(G.talk_4553, undefined, t74717, uint32_t(1)); }));
}
Value w4928(const Call& c) { (void)c;  return Value(f4928(c[0], c[1], c[2])); }
// diesel 146847
Value f4935(Value p_36183, Value s2_36184) { Globals& G = *now_; if (missing(s2_36184)) s2_36184 = Value(object()); 
(void)({ const Value t74781 = p_36183; ({ const Value t74782[] = {Value(0.0), Value(0.0), Value(function(w4936, "", 1, {}, 2)), Value(0.0), Value(1.68), Value(1.78)}; invoke(t74781, NM(404), SITE(47515), t74782, uint32_t(6)); }); });
double a2_36185 = (-0.66);
{ double n3_36188 = 0.0;
for (; (n3_36188 < 9.0); (n3_36188 = (n3_36188 + 1.0))) {
(void)({ const Value t74784 = p_36183; ({ const Value t74785[] = {Value(((a2_36185 + 0.06) + (n3_36188 * 0.135))), Value(0.22), Value(0.035), Value(0.42), TX(4064), Value(0.0)}; invoke(t74784, NM(97), SITE(47516), t74785, uint32_t(6)); }); });
} }
Value R3_36186 = ({ const Value t74786[] = {Value(9.0)}; call(G.rng6_4566, undefined, t74786, uint32_t(1)); });
if (!equal(get(s2_36184, NM(941), SITE(47517)), Value(0.0))) {
{ double n3_36189 = 0.0;
for (; (n3_36189 < 4.0); (n3_36189 = (n3_36189 + 1.0))) {
{
double x_36190 = (((a2_36185 + 0.19) + (n3_36189 * 0.135)) + 0.02);
(void)({ const Value t74788 = p_36183; ({ const Value t74789[] = {Value((x_36190 - 0.012)), Value(0.24), Value(0.05), Value((0.1 + (0.05 * num(call(R3_36186, undefined, nullptr, uint32_t(0)))))), TX(4053), Value(0.0)}; invoke(t74788, NM(97), SITE(47518), t74789, uint32_t(6)); }); });
{ double e_36191 = 0.0;
for (; (e_36191 < 7.0); (e_36191 = (e_36191 + 1.0))) {
{
double q2_36192 = ((x_36190 - 0.012) + (e_36191 * 0.008)); double h4_36193 = (0.06 + (0.11 * num(call(R3_36186, undefined, nullptr, uint32_t(0)))));
(void)({ const Value t74791 = p_36183; ({ const Value t74792[] = {glue({TX(2295), Value(q2_36192), TX(4065), Value((q2_36192 + 0.01)), TX(183), Value((0.3 + (h4_36193 * 0.6))), TX(183), Value((q2_36192 + ((num(call(R3_36186, undefined, nullptr, uint32_t(0))) - 0.5) * 0.09))), TX(183), Value((0.3 + h4_36193))}), Value(0.0), (truthy(double(i32(e_36191) & i32(1.0))) ? TX(4066) : TX(4067)), Value(0.007)}; invoke(t74791, NM(755), SITE(47519), t74792, uint32_t(4)); }); });
}
} }
}
} }
}
(void)({ const Value t74793 = p_36183; ({ const Value t74794[] = {Value((a2_36185 + 0.98)), Value(0.46), Value(0.26), Value(0.1), TX(2432), Value(0.0), Value(0.01)}; invoke(t74793, NM(97), SITE(47520), t74794, uint32_t(7)); }); });
(void)({ const Value t74795 = p_36183; ({ const Value t74796[] = {glue({TX(2295), Value((a2_36185 + 1.05)), TX(4068), Value((a2_36185 + 1.17)), TX(4069)}), Value(0.0), TX(2432), Value(0.009)}; invoke(t74795, NM(755), SITE(47521), t74796, uint32_t(4)); }); });
(void)({ const Value t74797 = p_36183; ({ const Value t74798[] = {Value((a2_36185 + 0.06)), Value(0.655), Value(1.2), Value(0.012), TX(2443), Value(0.0)}; invoke(t74797, NM(97), SITE(47522), t74798, uint32_t(6)); }); });
{ double n3_36194 = 0.0;
for (; (n3_36194 < 12.0); (n3_36194 = (n3_36194 + 1.0))) {
{
double x_36195 = ((a2_36185 + 0.1) + (num(call(R3_36186, undefined, nullptr, uint32_t(0))) * 1.1)); double y_36196 = (0.675 + (num(call(R3_36186, undefined, nullptr, uint32_t(0))) * 0.035));
(void)({ const Value t74800 = p_36183; ({ const Value t74801[] = {listed({listed({Value(x_36195), Value(y_36196)}), listed({Value(((x_36195 + 0.03) + (num(call(R3_36186, undefined, nullptr, uint32_t(0))) * 0.04))), Value((y_36196 + ((num(call(R3_36186, undefined, nullptr, uint32_t(0))) - 0.5) * 0.02)))})}), TX(2431), Value(0.004)}; invoke(t74800, NM(156), SITE(47523), t74801, uint32_t(3)); }); });
}
} }
for (Walk t74802(listed({listed({Value(0.0), Value(0.1)}), listed({Value(1.0), Value(0.22)}), listed({Value(2.0), Value(0.34)}), listed({Value(3.0), Value(0.46)})})); t74802.next();) { const Value t74803 = listOf(t74802.now()); Value n3_36197 = element(t74803, 0.0); Value x_36198 = element(t74803, 1.0);
(void)({ const Value t74804 = p_36183; ({ const Value t74805[] = {add(Value(a2_36185), x_36198), Value(0.71), Value(function(w4937, "", 1, {n3_36197}, 2))}; invoke(t74804, NM(404), SITE(47524), t74805, uint32_t(3)); }); });
}
return undefined;
}
// blanket 146883
Value f4939(Value p_36202, Value w_36203, Value h4_36204, Value u_36205, double x_36206, double y_36207, Value t_36208) { Globals& G = *now_; 
Value P14_36209 = listed({listed({Value(((-num(w_36203)) - 0.1)), Value(0.02)}), listed({Value(((-num(w_36203)) - 0.06)), Value((num(h4_36204) * 0.5))}), listed({Value(((-num(w_36203)) + 0.02)), Value((num(h4_36204) * 0.9))}), listed({Value(((-num(w_36203)) * 0.45)), add(h4_36204, Value(0.015))}), listed({Value(0.0), add(h4_36204, Value(0.03))}), listed({Value((num(w_36203) * 0.5)), add(h4_36204, Value(0.01))}), listed({Value((num(w_36203) - 0.02)), Value((num(h4_36204) * 0.88))}), listed({add(w_36203, Value(0.07)), Value((num(h4_36204) * 0.45))}), listed({add(w_36203, Value(0.12)), Value(0.02)}), listed({Value((num(w_36203) * 0.6)), Value(0.05)}), listed({Value((num(w_36203) * 0.2)), Value(0.0)}), listed({Value(((-num(w_36203)) * 0.3)), Value(0.06)}), listed({Value(((-num(w_36203)) * 0.7)), Value(0.01)})}); Value n3_36210 = lengthOf(P14_36209, SITE(47533)); Value Q_36211 = ({ const Value t74823 = P14_36209; ({ const Value t74824[] = {Value(function(w4940, "", 2, {u_36205, n3_36210, Value(x_36206), t_36208, Value(y_36207)}, 2))}; invoke(t74823, NM(41), SITE(47534), t74824, uint32_t(1)); }); });
(void)({ const Value t74825 = p_36202; ({ const Value t74826[] = {Q_36211, TX(4071), G.INK14_4563, Value(0.012)}; invoke(t74825, NM(571), SITE(47535), t74826, uint32_t(4)); }); });
if (less(u_36205, Value(0.5), 0)) {
{
(void)({ const Value t74827 = get(p_36202, NM(0), SITE(47536)); invoke(t74827, NM(54), SITE(47537), nullptr, uint32_t(0)); });
(void)({ const Value t74828 = get(p_36202, NM(0), SITE(47538)); const Value t74830 = get(t74828, NM(151), SITE(47539)); const double t74831 = (num(t74830) * (1.0 - (num(u_36205) * 2.0))); set(t74828, NM(151), Value(t74831), SITE(47540)); t74831; });
for (Walk t74832(listed({listed({Value(1.0), Value(7.0), TX(4072)}), listed({Value(0.0), Value(8.0), TX(3778)})})); t74832.next();) { const Value t74833 = listOf(t74832.now()); Value i_36218 = element(t74833, 0.0); Value j_36219 = element(t74833, 1.0); Value c2_36220 = element(t74833, 2.0);
(void)({ const Value t74834 = p_36202; ({ const Value t74835[] = {listed({element(Q_36211, i_36218), ({ const Value t74836 = element(Q_36211, (equal(i_36218, Value(0.0)) ? 11.0 : (4.0 - 1.0))); ({ const Value t74837[] = {Value(function(w4941, "", 2, {Q_36211, i_36218, j_36219}, 2))}; invoke(t74836, NM(41), SITE(47541), t74837, uint32_t(1)); }); }), element(Q_36211, j_36219)}), c2_36220, Value(0.03)}; invoke(t74834, NM(156), SITE(47542), t74835, uint32_t(3)); }); });
}
for (Walk t74838(listed({Value(3.0), Value(5.0)})); t74838.next();) { Value i_36223 = t74838.now();
(void)({ const Value t74839 = p_36202; ({ const Value t74840[] = {listed({element(Q_36211, i_36223), listed({Value((num(element(element(Q_36211, i_36223), 0.0)) * 1.1)), Value((num(element(element(Q_36211, i_36223), 1.0)) * 0.35))})}), TX(4073), Value(0.02)}; invoke(t74839, NM(156), SITE(47543), t74840, uint32_t(3)); }); });
}
(void)({ const Value t74841 = p_36202; ({ const Value t74842[] = {TX(4074), Value(0.0), Value((num(h4_36204) * 0.3)), Value(0.085), TX(4072), TX(34), Value(600.0)}; invoke(t74841, NM(93), SITE(47544), t74842, uint32_t(7)); }); });
(void)({ const Value t74843 = get(p_36202, NM(0), SITE(47545)); invoke(t74843, NM(61), SITE(47546), nullptr, uint32_t(0)); });
}
}
{ double i_36224 = 0.0;
for (; (i_36224 < 6.0); (i_36224 = (i_36224 + 1.0))) {
(void)({ const Value t74845 = p_36202; ({ const Value t74846[] = {listed({listed({Value(({ double t74847 = (num(element(element(Q_36211, 8.0), 0.0)) - 0.02); (t74847 - (i_36224 * 0.03)); })), element(element(Q_36211, 8.0), 1.0)}), listed({Value(({ double t74848 = (num(element(element(Q_36211, 8.0), 0.0)) - 0.02); (t74848 - (i_36224 * 0.03)); })), Value((num(element(element(Q_36211, 8.0), 1.0)) - 0.03))})}), TX(4072), Value(0.008)}; invoke(t74845, NM(156), SITE(47547), t74846, uint32_t(3)); }); });
} }
return undefined;
}
// view 147369
Value w4951(const Call& c) { Globals& G = *now_; (void)c;   const Value X_36240 = c.fn->held_()[0];  Value t_36243 = c[0]; 
return (less(t_36243, Value(7.2), 0) ? listed({Value((num(X_36240) - 0.1)), Value(1.05), ({ const Value t74956[] = {Value(1.5), Value(1.7), ({ const Value t74957[] = {t_36243, Value(0.0), Value(6.0)}; call(G.S19_4564, undefined, t74957, uint32_t(3)); })}; call(G.mix24_4559, undefined, t74956, uint32_t(3)); })}) : (less(t_36243, Value(10.6), 0) ? listed({Value((num(X_36240) - 0.28)), Value(0.62), Value(5.2)}) : listed({X_36240, Value(1.0), Value(1.65)})));
}
// function 147412
Value w4969(const Call& c) { (void)c;   const Value X_36268 = c.fn->held_()[0];  Value p_36275 = c[0]; 
return ({ const Value t75101 = p_36275; ({ const Value t75102[] = {X_36268, Value(0.19), Value(function(w4970, "", 1, {}, 2))}; invoke(t75101, NM(404), SITE(47645), t75102, uint32_t(3)); }); });
}
// at 147869
Value w5099(const Call& c) { (void)c;   const Value v_36667 = c.fn->held_()[0]; const Value z_36674 = c.fn->held_()[1]; const Value y_36675 = c.fn->held_()[2]; const Value d_36664 = c.fn->held_()[3]; const double c22_36672 = num(c.fn->held_()[4]); const Value G14_36666 = c.fn->held_()[5]; const Value m3_36669 = c.fn->held_()[6]; const Value X_36670 = c.fn->held_()[7];  Value t_36677 = c[0]; 
Value run9_36678 = ({ const Value t75761 = v_36667; !truthy(t75761) ? t75761 : Value(less(t_36677, Value(9.1), 1)); }); Value a2_36679 = ({ const Value t75762 = z_36674; ({ const Value t75763[] = {t_36677}; invoke(t75762, NM(6), SITE(48133), t75763, uint32_t(1)); }); }); Value b_36680 = ({ const Value t75764 = y_36675; ({ const Value t75765[] = {t_36677}; invoke(t75764, NM(6), SITE(48134), t75765, uint32_t(1)); }); });
if ((equal(get(d_36664, NM(107), SITE(48135)), TX(1268)) && less(t_36677, Value(c22_36672), 1))) {
(void)({ const Value t75766 = TX(656); set(a2_36679, NM(84), t75766, SITE(48136)); t75766; });
(void)({ const Value t75767 = made(SHAPE(73), {listed({Value(0.27), Value((-0.18))}), listed({Value(0.2), Value((-0.28))})}); set(a2_36679, NM(601), t75767, SITE(48137)); t75767; });
}
return made(SHAPE(845), {made(SHAPE(846), {Value((truthy(run9_36678) ? (0.013 * std::sin((num(t_36677) * 41.0))) : 0.0)), run9_36678, Value(0.0), Value((truthy(v_36667) ? 0.0 : (-0.012)))}), listed({a2_36679, b_36680}), listed({Value(function(w5100, "", 1, {d_36664, G14_36666, v_36667, m3_36669, t_36677, run9_36678, Value(c22_36672), X_36670}, 2))}), Value(function(w5106, "fx", 2, {run9_36678, G14_36666, t_36677}, 2))});
}
// function 148346
Value w5200(const Call& c) { (void)c;   const Value t_37081 = c.fn->held_()[0];  Value p2_37087 = c[0]; 
(void)({ const Value t76511 = p2_37087; ({ const Value t76512[] = {Value((-0.24)), Value((-0.075)), Value(0.46), Value(0.15), ({ const Value t76513 = p2_37087; ({ const Value t76514[] = {Value(0.0), Value((-0.075)), Value(0.0), Value(0.075), listed({Value(0.0), TX(4228)}), listed({Value(0.6), TX(2502)}), listed({Value(1.0), TX(4229)})}; invoke(t76513, NM(192), SITE(48576), t76514, uint32_t(7)); }); }), Value(1.0), Value(0.065)}; invoke(t76511, NM(97), SITE(48577), t76512, uint32_t(7)); }); });
(void)({ const Value t76515 = p2_37087; ({ const Value t76516[] = {Value(0.22), Value((-0.022)), Value(0.07), Value(0.045), TX(3547)}; invoke(t76515, NM(97), SITE(48578), t76516, uint32_t(5)); }); });
if (less(t_37081, Value(2.2), 1)) {
(void)({ const Value t76517 = p2_37087; ({ const Value t76518[] = {listed({listed({Value((-0.06)), Value((-0.08))}), listed({Value((-0.06)), Value(0.08)})}), TX(3487), Value(0.025)}; invoke(t76517, NM(156), SITE(48579), t76518, uint32_t(3)); }); });
}
return undefined;
}
// function 148453
Value w5220(const Call& c) { Globals& G = *now_; (void)c;   const Value all6_37164 = c.fn->held_()[0]; const double u_37166 = num(c.fn->held_()[1]);  Value q2_37167 = c[0]; Value i_37168 = c[1]; 
return ({ const Value t76637[] = {element(all6_37164, i_37168), q2_37167, Value(u_37166)}; call(G.mix26_4618, undefined, t76637, uint32_t(3)); });
}
// el2 10
Value f5440(Value no_38033) { 
return made(SHAPE(967), {Value(object()), made(SHAPE(968), {Value(function(w5441, "contains", 0, {}, 2)), no_38033, no_38033}), Value(object()), no_38033, no_38033, no_38033, Value(function(w5442, "getContext", 0, {}, 2))});
}
Value w5440(const Call& c) { (void)c; const Value no_38033 = c.fn->held_()[0]; return Value(f5440(no_38033)); }
// r1 27
Value w5450(const Call& c) { (void)c;     Value v_38036 = c[0]; 
return Value((Jround((num(v_38036) * 10.0)) / 10.0));
}
// parts 358
Value w5501(const Call& c) { Globals& G = *now_; (void)c;     Value A3_38148 = c[0]; Value s2_38149 = c[1]; Value key7_38150 = c[2]; 
if (!truthy(A3_38148)) {
return G.START_17;
}
Value M6_38151 = get(A3_38148, NM(1698), SITE(51710)); Value sky2_38152 = get(M6_38151, NM(287), SITE(51711)); double land_38153 = ({ double t79733 = (0.67 * num(({ const Value t79731[] = {get(M6_38151, NM(173), SITE(51712)), Value((num(s2_38149) - 30.0)), add(s2_38149, Value(700.0)), Value(100.0)}; call(G.span_21, undefined, t79731, uint32_t(4)); }))); (t79733 + (0.33 * num(({ const Value t79732[] = {get(M6_38151, NM(583), SITE(51713)), Value((num(s2_38149) - 30.0)), add(s2_38149, Value(700.0)), Value(200.0)}; call(G.span_21, undefined, t79732, uint32_t(4)); })))); }); bool up6_38154 = less(get(M6_38151, NM(2331), SITE(51714)), Value(0.0), 1);
Value v_38155 = listed({Value((equal(get(M6_38151, NM(2352), SITE(51715)), null) ? 0.0 : 1.0)), Value((up6_38154 ? land_38153 : 0.0)), (up6_38154 ? ({ const Value t79734[] = {get(M6_38151, NM(173), SITE(51716)), Value((num(s2_38149) - 30.0)), add(s2_38149, Value(260.0)), Value(100.0), G.built_22}; call(G.span_21, undefined, t79734, uint32_t(5)); }) : Value(0.0)), Value((!truthy(sky2_38152) ? 0.0 : (truthy(element(get(sky2_38152, NM(107), SITE(51718)), 0.0)) ? 1.0 : (0.96 * num(({ const Value t79735 = get(sky2_38152, NM(2353), SITE(51717)); truthy(t79735) ? t79735 : Value(0.0); })))))), Value((truthy(({ Value t79737; t79737 = ({ const Value t79740 = ({ const Value t79738 = get(M6_38151, NM(1363), SITE(51719)); ({ const Value t79739[] = {key7_38150}; invoke(t79738, NM(147), SITE(51720), t79739, uint32_t(1)); }); }); if (t79740.none()) goto L79736; get(t79740, NM(506), SITE(51721)); }); L79736: t79737; })) ? 1.0 : 0.0))});
if (truthy(get(get(A3_38148, NM(32), SITE(51722)), NM(63), SITE(51723)))) {
return ({ const Value t79741 = G.WORDS_16; ({ const Value t79742[] = {Value(function(w5502, "", 2, {v_38155}, 2))}; invoke(t79741, NM(41), SITE(51724), t79742, uint32_t(1)); }); });
}
return ({ const Value t79743 = G.WORDS_16; ({ const Value t79744[] = {Value(function(w5503, "", 2, {v_38155}, 2))}; invoke(t79743, NM(41), SITE(51725), t79744, uint32_t(1)); }); });
}
// function 396
Value w5509(const Call& c) { (void)c;     Value a2_38171 = c[0]; const Value t79808 = listOf(c[1]); Value g_38172 = element(t79808, 2.0); 
return add(a2_38171, g_38172);
}
// wantOf 509
Value w5528(const Call& c) { Globals& G = *now_; (void)c;     Value land_38225 = c[0]; Value R3_38226 = c[1]; Value road6_38227 = c[2]; 
Value a2_38228 = ({ const Value t79879 = ({ Value t79876; t79876 = ({ const Value t79878 = ({ Value t79877 = G.USE_45; element(t79877, get(land_38225, NM(1), SITE(51809))); }); if (t79878.none()) goto L79875; element(t79878, road6_38227); }); L79875: t79876; }); truthy(t79879) ? t79879 : Value(object()); }); Value b_38229 = ({ const Value t79881 = get(R3_38226, NM(2357), SITE(51810)); truthy(t79881) ? t79881 : ((equal(get(R3_38226, NM(380), SITE(51812)), Value(3.0)) && equal(road6_38227, TX(161))) ? made(SHAPE(985), {Value(1.0)}) : ((equal(get(R3_38226, NM(380), SITE(51811)), Value(2.0)) && !equal(road6_38227, TX(161))) ? ({ Obj* t79880 = object(1); { const Name k_ = nameOf((equal(road6_38227, TX(97)) ? TX(1970) : TX(4638))); t79880->put(k_, Value(1.0)); } Value{t79880}; }) : null)); });
return (truthy(b_38229) ? b_38229 : a2_38228);
}
// whirlOf 912
Value w5558(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_38427 = c[0]; Value r_38428 = c[1]; 
return (truthy(get(self, NM(1427), SITE(52178))) ? ({ const Value t80328[] = {Value(({ double t80332 = (std::fabs(num(v_38427)) / num(({ const Value t80329 = r_38428; truthy(t80329) ? t80329 : Value(0.33); }))); (t80332 * num(({ const Value t80330[] = {({ const Value t80331 = get(self, NM(925), SITE(52177)); truthy(t80331) ? t80331 : Value((1.0 / 60.0)); }), Value((1.0 / 60.0)), Value((1.0 / 30.0))}; call(G.clamp_25, undefined, t80330, uint32_t(3)); }))); })), Value(0.24), Value(0.72)}; call(G.ease_28, undefined, t80328, uint32_t(3)); }) : Value(0.0));
}
// glint 1092
Value w5569(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_38617 = c[0]; Value x_38618 = c[1]; Value y_38619 = c[2]; Value k_38620 = c[3]; Value len_38621 = c[4]; Value high4_38622 = c[5]; Value s2_38623 = c[6]; 
double v_38624 = std::fabs(num(get(self, NM(141), SITE(52420))));
if (((!truthy(get(self, NM(1427), SITE(52421))) || (v_38624 < 2.0)) || !truthy(get(self, NM(956), SITE(52422))))) {
return undefined;
}
const Value t80634 = get(self, NM(956), SITE(52423)); needObject(t80634); Value css11_38625 = get(t80634, NM(188), SITE(52424)); Value WARM25_38626 = get(t80634, NM(584), SITE(52425)); double X_38627 = ((Jround((num(s2_38623) / 12.0)) * 12.0) - num(s2_38623)); double a2_38628 = ({ double t80637 = (0.5 * (1.0 - (0.55 * num(({ const Value t80635[] = {Value(v_38624), Value(10.0), Value(60.0)}; call(G.ease_28, undefined, t80635, uint32_t(3)); }))))); (t80637 * (1.0 - num(({ const Value t80636[] = {Value(std::fabs(X_38627)), Value((num(len_38621) * 0.4)), Value(((num(len_38621) * 0.5) + 1.4))}; call(G.ease_28, undefined, t80636, uint32_t(3)); })))); });
if ((a2_38628 < 0.02)) {
return undefined;
}
(void)({ const Value t80638 = c2_38617; invoke(t80638, NM(54), SITE(52426), nullptr, uint32_t(0)); });
(void)({ const Value t80639 = TX(283); set(c2_38617, NM(273), t80639, SITE(52427)); t80639; });
double w_38629 = ((0.8 + (v_38624 * 0.012)) * num(k_38620)); Value px3_38630 = add(x_38618, Value((num(({ const Value t80640[] = {Value(X_38627), Value(((-num(len_38621)) * 0.46)), Value((num(len_38621) * 0.46))}; call(G.clamp_25, undefined, t80640, uint32_t(3)); })) * num(k_38620)))); Value g_38631 = ({ const Value t80641 = c2_38617; ({ const Value t80642[] = {Value((num(px3_38630) - w_38629)), Value(0.0), add(px3_38630, Value(w_38629)), Value(0.0)}; invoke(t80641, NM(225), SITE(52428), t80642, uint32_t(4)); }); });
(void)({ const Value t80643 = g_38631; ({ const Value t80644[] = {Value(0.0), ({ const Value t80645[] = {WARM25_38626, Value(0.0)}; call(css11_38625, undefined, t80645, uint32_t(2)); })}; invoke(t80643, NM(226), SITE(52429), t80644, uint32_t(2)); }); });
(void)({ const Value t80646 = g_38631; ({ const Value t80647[] = {Value(0.5), ({ const Value t80648[] = {WARM25_38626, Value(a2_38628)}; call(css11_38625, undefined, t80648, uint32_t(2)); })}; invoke(t80646, NM(226), SITE(52430), t80647, uint32_t(2)); }); });
(void)({ const Value t80649 = g_38631; ({ const Value t80650[] = {Value(1.0), ({ const Value t80651[] = {WARM25_38626, Value(0.0)}; call(css11_38625, undefined, t80651, uint32_t(2)); })}; invoke(t80649, NM(226), SITE(52431), t80650, uint32_t(2)); }); });
(void)({ const Value t80652 = g_38631; set(c2_38617, NM(49), t80652, SITE(52432)); t80652; });
(void)({ const Value t80653 = c2_38617; ({ const Value t80654[] = {Value((num(px3_38630) - w_38629)), Value((num(y_38619) - ({ double t80655 = (num(high4_38622) * num(k_38620)); (t80655 * ((std::fabs(X_38627) < (num(len_38621) * 0.22)) ? 1.0 : 0.68)); }))), Value((w_38629 * 2.0)), Value(1.4)}; invoke(t80653, NM(235), SITE(52433), t80654, uint32_t(4)); }); });
(void)({ const Value t80656 = c2_38617; invoke(t80656, NM(61), SITE(52434), nullptr, uint32_t(0)); });
return undefined;
}
// mph 2065
bool f5696(Value U2_39121) { 
return equal(get(U2_39121, NM(86), SITE(53506)), TX(640));
}
// function 3029
Value w5772(const Call& c) { (void)c;   const Value clk2_39110 = c.fn->held_()[0]; const Value p_39645 = c.fn->held_()[1]; const Value W6_39648 = c.fn->held_()[2]; const Value l_39654 = c.fn->held_()[3]; const Value q2_39656 = c.fn->held_()[4]; const Value m3_39655 = c.fn->held_()[5]; const Value G14_39649 = c.fn->held_()[6];  const Value t83230 = listOf(c[0]); Value n3_39660 = element(t83230, 0.0); Value lo_39661 = element(t83230, 1.0); Value hi_39662 = element(t83230, 2.0); Value s2_39663 = element(t83230, 3.0); Value len_39664 = element(t83230, 4.0); Value i_39665 = c[1]; 
{ double k_39667 = 0.0;
for (; (k_39667 <= 4.0); (k_39667 = (k_39667 + 1.0))) {
{
Value w2_39668 = ({ const Value t83232[] = {add(s2_39663, Value(((num(len_39664) * k_39667) / 4.0)))}; call(clk2_39110, undefined, t83232, uint32_t(1)); }); double c2_39669 = std::cos(num(w2_39668)); double t_39670 = std::sin(num(w2_39668)); bool hot3_39671 = (equal(i_39665, Value(0.0)) ? (k_39667 == 4.0) : (k_39667 == 0.0));
(void)({ const Value t83233 = p_39645; ({ const Value t83234[] = {(hot3_39671 ? TX(5127) : W6_39648), Value((truthy(Jmod(k_39667, 2.0)) ? 1.1 : 2.2)), add(l_39654, Value((c2_39669 * (num(q2_39656) - 2.0)))), add(m3_39655, Value((t_39670 * (num(q2_39656) - 2.0)))), add(l_39654, Value((c2_39669 * (num(q2_39656) - (truthy(Jmod(k_39667, 2.0)) ? 7.0 : 10.0))))), add(m3_39655, Value((t_39670 * (num(q2_39656) - (truthy(Jmod(k_39667, 2.0)) ? 7.0 : 10.0)))))}; invoke(t83233, NM(195), SITE(54342), t83234, uint32_t(6)); }); });
}
} }
Value w_39666 = ({ const Value t83235[] = {add(s2_39663, Value((num(len_39664) / 2.0)))}; call(clk2_39110, undefined, t83235, uint32_t(1)); });
(void)({ const Value t83236 = p_39645; ({ const Value t83237[] = {n3_39660, add(l_39654, Value(((std::cos(num(w_39666)) * num(q2_39656)) * 0.56))), add(m3_39655, Value(((std::sin(num(w_39666)) * num(q2_39656)) * 0.56))), Value(5.8), G14_39649, made(SHAPE(1024), {Value(24.0)})}; invoke(t83236, NM(565), SITE(54343), t83237, uint32_t(6)); }); });
return undefined;
}
// live 3346
Value w5798(const Call& c) { (void)c; Value self = c.self;  const Value water5_39115 = c.fn->held_()[0]; const Value fuel2_39116 = c.fn->held_()[1]; const Value oilP2_39113 = c.fn->held_()[2]; const Value volt2_39118 = c.fn->held_()[3]; const Value clk2_39110 = c.fn->held_()[4]; const Value clamp50_39112 = c.fn->held_()[5]; const Value press3_39117 = c.fn->held_()[6]; const Value SANS3_39123 = c.fn->held_()[7]; const Value SOFT7_39127 = c.fn->held_()[8]; const Value U2_39121 = c.fn->held_()[9];  Value p_39866 = c[0]; Value S37_39867 = c[1]; Value D9_39868 = c[2]; Value v_39869 = c[3]; 
Value t_39870 = get(v_39869, NM(93), SITE(54609)); Value N8_39871 = TX(5214); Value hub2_39872 = TX(4828);
(void)({ const Value t83707 = listed({listed({({ const Value t83703[] = {t_39870}; call(water5_39115, undefined, t83703, uint32_t(1)); }), Value(0.0), Value((-1.0))}), listed({({ const Value t83704[] = {t_39870, D9_39868}; call(fuel2_39116, undefined, t83704, uint32_t(2)); }), Value(0.0), Value(1.0)}), listed({({ const Value t83705[] = {t_39870}; call(oilP2_39113, undefined, t83705, uint32_t(1)); }), Value(1.0), Value((-1.0))}), listed({({ const Value t83706[] = {t_39870}; call(volt2_39118, undefined, t83706, uint32_t(1)); }), Value(1.0), Value(1.0)})}); ({ const Value t83708[] = {Value(function(w5799, "", 1, {clk2_39110, clamp50_39112, p_39866, N8_39871, self}, 2))}; invoke(t83707, NM(12), SITE(54610), t83708, uint32_t(1)); }); });
for (Walk t83709(get(self, NM(1121), SITE(54611))); t83709.next();) { const Value t83710 = listOf(t83709.now()); Value X_39880 = element(t83710, 0.0); Value y_39881 = element(t83710, 1.0);
{
(void)({ const Value t83711 = p_39866; ({ const Value t83712[] = {X_39880, y_39881, Value(6.0), hub2_39872}; invoke(t83711, NM(207), SITE(54612), t83712, uint32_t(4)); }); });
(void)({ const Value t83713 = p_39866; ({ const Value t83714[] = {X_39880, y_39881, Value(6.0), Value(0.7), TX(5215)}; invoke(t83713, NM(306), SITE(54613), t83714, uint32_t(5)); }); });
}
}
Value b_39873 = ({ const Value t83715[] = {({ const Value t83716[] = {t_39870, D9_39868}; call(press3_39117, undefined, t83716, uint32_t(2)); }), Value(0.0), Value(1.0)}; call(clamp50_39112, undefined, t83715, uint32_t(3)); });
{ double k_39882 = 0.0;
for (; (k_39882 < 8.0); (k_39882 = (k_39882 + 1.0))) {
{
Value w_39883 = ({ const Value t83718[] = {Value((210.0 - (7.6 * k_39882)))}; call(clk2_39110, undefined, t83718, uint32_t(1)); }); double c2_39884 = std::cos(num(w_39883)); double s2_39885 = std::sin(num(w_39883));
(void)({ const Value t83719 = p_39866; ({ const Value t83720[] = {(({ double t83721 = (num(b_39873) * 8.0); (t83721 > (k_39882 + 0.5)); }) ? TX(4818) : TX(4961)), Value(3.0), Value((58.0 + (c2_39884 * 48.5))), Value((2.0 + (s2_39885 * 48.5))), Value((58.0 + (c2_39884 * 44.5))), Value((2.0 + (s2_39885 * 44.5)))}; invoke(t83719, NM(195), SITE(54614), t83720, uint32_t(6)); }); });
}
} }
(void)({ const Value t83727 = listed({listed({TX(5092), ({ const Value t83722 = get(v_39869, NM(171), SITE(54615)); !truthy(t83722) ? t83722 : Value(!truthy(get(t_39870, NM(2178), SITE(54616)))); })}), listed({TX(5092), ({ const Value t83725 = ({ const Value t83723 = get(v_39869, NM(171), SITE(54617)); !truthy(t83723) ? t83723 : get(t_39870, NM(2178), SITE(54618)); }); !truthy(t83725) ? t83725 : Value(less(({ const Value t83724 = get(t_39870, NM(2419), SITE(54619)); truthy(t83724) ? t83724 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(4818), ({ const Value t83726 = get(v_39869, NM(171), SITE(54620)); !truthy(t83726) ? t83726 : Value(!!truthy(get(t_39870, NM(2445), SITE(54621)))); })}), listed({TX(5092), Value(!!truthy(get(t_39870, NM(522), SITE(54622))))})}); ({ const Value t83728[] = {Value(function(w5800, "", 2, {p_39866}, 2))}; invoke(t83727, NM(12), SITE(54623), t83728, uint32_t(1)); }); });
(void)f5693(p_39866, get(v_39869, NM(867), SITE(54624)), Value((-58.0)), Value(37.0), 11.0, 3.0, undefined, undefined, SOFT7_39127);
(void)({ const Value t83729 = p_39866; ({ const Value t83730[] = {get(v_39869, NM(57), SITE(54625)), Value(58.0), Value(29.0), Value(14.0), ({ const Value t83731 = v_39869; ({ const Value t83732[] = {TX(5207), TX(5216)}; invoke(t83731, NM(196), SITE(54626), t83732, uint32_t(2)); }); }), ({ Obj* t83733 = object(2); copyInto(t83733, SANS3_39123); t83733->put(NM(2400), Value(15.0)); Value{t83733}; })}; invoke(t83729, NM(2430), SITE(54627), t83730, uint32_t(6)); }); });
for (Walk t83734(listed({listed({Value((-58.0)), ({ const Value t83736[] = {Value(((-132.0) + (264.0 * num(f5698(v_39869, f5694(D9_39868), clamp50_39112, U2_39121)))))}; call(clk2_39110, undefined, t83736, uint32_t(1)); })}), listed({Value(58.0), ({ const Value t83737 = p_39866; ({ const Value t83738[] = {S37_39867, get(v_39869, NM(28), SITE(54628))}; invoke(t83737, NM(1353), SITE(54629), t83738, uint32_t(2)); }); })})})); t83734.next();) { const Value t83735 = listOf(t83734.now()); Value X_39889 = element(t83735, 0.0); Value w_39890 = element(t83735, 1.0);
{
(void)({ const Value t83739 = p_39866; ({ const Value t83740[] = {X_39889, Value(2.0), w_39890, TX(4797), Value(51.0), Value(3.6), N8_39871, Value(0.0)}; invoke(t83739, NM(522), SITE(54630), t83740, uint32_t(8)); }); });
(void)({ const Value t83741 = p_39866; ({ const Value t83742[] = {X_39889, Value(2.0), Value(10.4), hub2_39872}; invoke(t83741, NM(207), SITE(54631), t83742, uint32_t(4)); }); });
(void)({ const Value t83743 = p_39866; ({ const Value t83744[] = {X_39889, Value(2.0), Value(10.4), Value(0.9), TX(5215)}; invoke(t83743, NM(306), SITE(54632), t83744, uint32_t(5)); }); });
}
}
return undefined;
}
// live 5944
Value w5991(const Call& c) { Globals& G = *now_; (void)c;     Value p_41090 = c[0]; Value S37_41091 = c[1]; Value D9_41092 = c[2]; Value v_41093 = c[3]; 
(void)({ const Value t86798 = p_41090; ({ const Value t86799[] = {get(v_41093, NM(57), SITE(56500)), Value((-40.0)), Value(86.5), Value(15.0), ({ const Value t86800 = v_41093; ({ const Value t86801[] = {TX(5657), TX(4969)}; invoke(t86800, NM(196), SITE(56501), t86801, uint32_t(2)); }); }), ({ Obj* t86802 = object(2); copyInto(t86802, G.AIR2_194); t86802->put(NM(2400), Value(16.0)); Value{t86802}; })}; invoke(t86798, NM(2430), SITE(56502), t86799, uint32_t(6)); }); });
(void)({ const Value t86803 = p_41090; ({ const Value t86804[] = {get(v_41093, NM(867), SITE(56503)), Value(1.0), Value(86.5), Value(15.0), TX(5657), ({ Obj* t86805 = object(2); copyInto(t86805, G.AIR2_194); t86805->put(NM(2400), Value(46.0)); Value{t86805}; })}; invoke(t86803, NM(2430), SITE(56504), t86804, uint32_t(6)); }); });
(void)({ const Value t86806 = p_41090; ({ const Value t86807[] = {get(v_41093, NM(2439), SITE(56505)), Value(38.0), Value(87.5), Value(7.6), TX(5658), made(SHAPE(1024), {Value(23.0)})}; invoke(t86806, NM(60), SITE(56506), t86807, uint32_t(6)); }); });
(void)({ const Value t86808 = p_41090; ({ const Value t86809[] = {Value(0.0), Value((-11.0)), ({ const Value t86810 = p_41090; ({ const Value t86811[] = {S37_41091, get(v_41093, NM(28), SITE(56507))}; invoke(t86810, NM(1353), SITE(56508), t86811, uint32_t(2)); }); }), TX(4873), Value(72.0), Value(7.0), TX(5659), Value(24.0)}; invoke(t86808, NM(522), SITE(56509), t86809, uint32_t(8)); }); });
(void)({ const Value t86812 = p_41090; ({ const Value t86813[] = {Value(0.0), Value((-11.0)), Value(6.5), TX(5660)}; invoke(t86812, NM(207), SITE(56510), t86813, uint32_t(4)); }); });
(void)({ const Value t86814 = p_41090; ({ const Value t86815[] = {Value(0.0), Value((-11.0)), Value(3.0), TX(5661)}; invoke(t86814, NM(207), SITE(56511), t86815, uint32_t(4)); }); });
return undefined;
}
// live 6727
Value w6074(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41456 = c[0]; Value S37_41457 = c[1]; Value D9_41458 = c[2]; Value v_41459 = c[3]; 
Value e_41460 = ({ const Value t87909 = self; ({ const Value t87910[] = {({ const Value t87911[] = {Value(({ Value t87912 = get(v_41459, NM(28), SITE(57225)); (num(t87912) / num(get(S37_41457, NM(252), SITE(57226)))); }))}; call(G.clamp3_167, undefined, t87911, uint32_t(1)); })}; invoke(t87909, NM(76), SITE(57227), t87910, uint32_t(1)); }); });
(void)({ const Value t87913 = p_41456; ({ const Value t87914[] = {Value((-139.0)), Value((-7.0)), add(e_41460, Value(139.0)), Value(20.0), ({ const Value t87915 = p_41456; ({ const Value t87916[] = {Value(0.0), Value((-7.0)), Value(0.0), Value(13.0), TX(5870), TX(5439), TX(5871)}; invoke(t87915, NM(1031), SITE(57228), t87916, uint32_t(7)); }); })}; invoke(t87913, NM(227), SITE(57229), t87914, uint32_t(5)); }); });
(void)({ const Value t87917 = p_41456; ({ const Value t87918[] = {TX(5872), Value(1.4), e_41460, Value((-7.0)), e_41460, Value(13.0)}; invoke(t87917, NM(195), SITE(57230), t87918, uint32_t(6)); }); });
(void)({ const Value t87919 = p_41456; ({ const Value t87920[] = {get(v_41459, NM(57), SITE(57231)), Value((-33.0)), Value(41.0), Value(17.0), ({ const Value t87921 = v_41459; ({ const Value t87922[] = {TX(5866), TX(5873)}; invoke(t87921, NM(196), SITE(57232), t87922, uint32_t(2)); }); }), ({ Obj* t87923 = object(2); copyInto(t87923, G.SANS_189); t87923->put(NM(2400), Value(20.0)); Value{t87923}; })}; invoke(t87919, NM(2430), SITE(57233), t87920, uint32_t(6)); }); });
(void)({ const Value t87924 = p_41456; ({ const Value t87925[] = {get(v_41459, NM(867), SITE(57234)), Value(15.5), Value(41.0), Value(17.0), TX(5866), ({ Obj* t87926 = object(2); copyInto(t87926, G.SANS_189); t87926->put(NM(2400), Value(52.0)); Value{t87926}; })}; invoke(t87924, NM(2430), SITE(57235), t87925, uint32_t(6)); }); });
(void)({ const Value t87927 = p_41456; ({ const Value t87928[] = {get(v_41459, NM(2439), SITE(57236)), Value(64.0), Value(47.0), Value(9.0), TX(5868), made(SHAPE(1024), {Value(34.0)})}; invoke(t87927, NM(60), SITE(57237), t87928, uint32_t(6)); }); });
return undefined;
}
// longRoof 9423
Value w6232(const Call& c) { Globals& G = *now_; (void)c;     Value K_42140 = c[0]; Value P14_42141 = c[1]; Value a2_42142 = c[2]; Value w_42143 = c[3]; Value eave_42144 = c[4]; Value top2_42145 = c[5]; Value hip_42146 = c[6]; Value col_42147 = c[7]; Value lines2_42148 = c[8]; 
(void)({ const Value t89320 = P14_42141; ({ const Value t89321[] = {listed({listed({Value((num(a2_42142) - 0.6)), eave_42144}), listed({add(a2_42142, hip_42146), top2_42145}), listed({Value((num(add(a2_42142, w_42143)) - num(hip_42146))), top2_42145}), listed({add(add(a2_42142, w_42143), Value(0.6)), eave_42144})}), col_42147}; invoke(t89320, NM(203), SITE(58373), t89321, uint32_t(2)); }); });
if (truthy(lines2_42148)) {
{
Value l_42149 = Value(array());
{ double e_42150 = 1.0;
for (; less(Value(e_42150), lines2_42148, 0); (e_42150 = (e_42150 + 1.0))) {
{
double u_42151 = (e_42150 / num(lines2_42148));
(void)({ const Value t89323 = l_42149; ({ const Value t89324[] = {listed({listed({Value(({ double t89325 = (num(a2_42142) - 0.6); (t89325 + (num(add(hip_42146, Value(0.6))) * u_42151)); })), ({ const Value t89326[] = {eave_42144, top2_42145, Value(u_42151)}; call(G.mix_26, undefined, t89326, uint32_t(3)); })}), listed({Value(({ Value t89327 = add(add(a2_42142, w_42143), Value(0.6)); (num(t89327) - (num(add(hip_42146, Value(0.6))) * u_42151)); })), ({ const Value t89328[] = {eave_42144, top2_42145, Value(u_42151)}; call(G.mix_26, undefined, t89328, uint32_t(3)); })})})}; invoke(t89323, NM(5), SITE(58374), t89324, uint32_t(1)); }); });
}
} }
(void)({ const Value t89329 = P14_42141; ({ const Value t89330[] = {l_42149, ({ const Value t89331 = K_42140; ({ const Value t89332[] = {({ const Value t89333 = K_42140; ({ const Value t89334[] = {get(get(K_42140, NM(190), SITE(58375)), NM(62), SITE(58376)), G.BLACK4_331, Value(0.4)}; invoke(t89333, NM(189), SITE(58377), t89334, uint32_t(3)); }); }), Value(0.3)}; invoke(t89331, NM(188), SITE(58378), t89332, uint32_t(2)); }); }), Value(0.6)}; invoke(t89329, NM(205), SITE(58379), t89330, uint32_t(3)); }); });
}
}
return undefined;
}
// dykesheep 9972
Value w6276(const Call& c) { (void)c;     Value K_42494 = c[0]; Value q2_42495 = c[1]; Value T4_42496 = c[2]; 
(void)({ const Value t90238 = K_42494; ({ const Value t90239[] = {q2_42495, TX(1218), made(SHAPE(1106), {Value((9.0 + double(i32((num(({ const Value t90240 = T4_42496; ({ const Value t90241[] = {Value(1.0)}; invoke(t90240, NM(97), SITE(59000), t90241, uint32_t(1)); }); })) * 10.0)) | i32(0.0)))), Value(26.0), listed({listed({TX(5964), TX(5964)}), listed({TX(5965), TX(5965)}), listed({TX(5965), TX(5966)})})})}; invoke(t90238, NM(1419), SITE(59001), t90239, uint32_t(3)); }); });
return undefined;
}
// function 10955
Value w6365(const Call& c) { (void)c;   const Value s2_42998 = c.fn->held_()[0];  Value i_42999 = c[0]; 
return ({ const Value t91590[] = {({ const Value t91591 = s2_42998; ({ const Value t91592[] = {i_42999, add(i_42999, Value(2.0))}; invoke(t91591, NM(187), SITE(59796), t91592, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(59795)), undefined, t91590, uint32_t(2)); });
}
// woodpile 11932
Value w6434(const Call& c) { Globals& G = *now_; (void)c;     Value K_43429 = c[0]; Value q2_43430 = c[1]; Value T4_43431 = c[2]; 
const Value t92669 = K_43429; needObject(t92669); Value c2_43432 = get(t92669, NM(99), SITE(60577)); const Value t92670 = T4_43431; needObject(t92670); Value x_43433 = get(t92670, NM(0), SITE(60578)); Value y_43434 = get(t92670, NM(33), SITE(60579)); Value m3_43435 = get(t92670, NM(191), SITE(60580)); Value fill_43436 = get(t92670, NM(134), SITE(60581)); Value ink_43437 = get(t92670, NM(196), SITE(60582)); double w_43438 = (3.0 + (2.4 * num(({ const Value t92671 = T4_43431; ({ const Value t92672[] = {Value(1.0)}; invoke(t92671, NM(97), SITE(60583), t92672, uint32_t(1)); }); }))));
(void)({ const Value t92673 = T4_43431; ({ const Value t92674[] = {x_43433, y_43434, Value((w_43438 * 0.55))}; invoke(t92673, NM(281), SITE(60584), t92674, uint32_t(3)); }); });
(void)({ const Value t92676 = ({ const Value t92675[] = {listed({Value(120.0), Value(86.0), Value(58.0)})}; call(fill_43436, undefined, t92675, uint32_t(1)); }); set(c2_43432, NM(49), t92676, SITE(60585)); t92676; });
(void)({ const Value t92677 = c2_43432; invoke(t92677, NM(132), SITE(60586), nullptr, uint32_t(0)); });
(void)({ const Value t92678 = c2_43432; ({ const Value t92679[] = {Value((num(x_43433) - ((w_43438 / 2.0) * num(m3_43435)))), y_43434}; invoke(t92678, NM(139), SITE(60587), t92679, uint32_t(2)); }); });
(void)({ const Value t92680 = c2_43432; ({ const Value t92681[] = {Value((num(x_43433) - ((w_43438 / 2.0) * num(m3_43435)))), Value((num(y_43434) - (1.52 * num(m3_43435))))}; invoke(t92680, NM(138), SITE(60588), t92681, uint32_t(2)); }); });
(void)({ const Value t92682 = c2_43432; ({ const Value t92683[] = {add(x_43433, Value(((w_43438 / 2.0) * num(m3_43435)))), Value((num(y_43434) - (1.7 * num(m3_43435))))}; invoke(t92682, NM(138), SITE(60589), t92683, uint32_t(2)); }); });
(void)({ const Value t92684 = c2_43432; ({ const Value t92685[] = {add(x_43433, Value(((w_43438 / 2.0) * num(m3_43435)))), y_43434}; invoke(t92684, NM(138), SITE(60590), t92685, uint32_t(2)); }); });
(void)({ const Value t92686 = c2_43432; invoke(t92686, NM(134), SITE(60591), nullptr, uint32_t(0)); });
(void)({ const Value t92688 = ({ const Value t92687[] = {listed({Value(184.0), Value(146.0), Value(100.0)})}; call(fill_43436, undefined, t92687, uint32_t(1)); }); set(c2_43432, NM(49), t92688, SITE(60592)); t92688; });
(void)({ const Value t92689 = ink_43437; set(c2_43432, NM(131), t92689, SITE(60593)); t92689; });
(void)({ const double t92690 = 0.5; set(c2_43432, NM(135), Value(t92690), SITE(60594)); t92690; });
{ double b_43439 = 0.0;
for (; (b_43439 < 5.0); (b_43439 = (b_43439 + 1.0))) {
{ double e_43440 = 0.0;
for (; (e_43440 < ((w_43438 / 0.3) - 1.35)); (e_43440 = (e_43440 + 1.0))) {
{
(void)({ const Value t92693 = c2_43432; invoke(t92693, NM(132), SITE(60595), nullptr, uint32_t(0)); });
(void)({ const Value t92694 = c2_43432; ({ const Value t92695[] = {add(x_43433, Value((({ double t92696 = ((((-w_43438) / 2.0) + 0.17) + (e_43440 * 0.3)); (t92696 + (double(i32(b_43439) & i32(1.0)) * 0.12)); }) * num(m3_43435)))), Value((num(y_43434) - ((0.16 + (b_43439 * 0.28)) * num(m3_43435)))), Value((0.13 * num(m3_43435))), Value(0.0), Value(G.TAU10_407)}; invoke(t92694, NM(146), SITE(60596), t92695, uint32_t(5)); }); });
(void)({ const Value t92697 = c2_43432; invoke(t92697, NM(134), SITE(60597), nullptr, uint32_t(0)); });
}
} }
} }
(void)({ const Value t92699 = ({ const Value t92698[] = {(less(get(K_43429, NM(300), SITE(60598)), Value(0.4), 1) ? listed({Value(222.0), Value(229.0), Value(236.0)}) : listed({Value(92.0), Value(74.0), Value(60.0)}))}; call(fill_43436, undefined, t92698, uint32_t(1)); }); set(c2_43432, NM(49), t92699, SITE(60599)); t92699; });
(void)({ const Value t92700 = c2_43432; invoke(t92700, NM(132), SITE(60600), nullptr, uint32_t(0)); });
(void)({ const Value t92701 = c2_43432; ({ const Value t92702[] = {Value((num(x_43433) - (((w_43438 / 2.0) + 0.3) * num(m3_43435)))), Value((num(y_43434) - (1.5 * num(m3_43435))))}; invoke(t92701, NM(139), SITE(60601), t92702, uint32_t(2)); }); });
(void)({ const Value t92703 = c2_43432; ({ const Value t92704[] = {add(x_43433, Value((((w_43438 / 2.0) + 0.3) * num(m3_43435)))), Value((num(y_43434) - (1.7 * num(m3_43435))))}; invoke(t92703, NM(138), SITE(60602), t92704, uint32_t(2)); }); });
(void)({ const Value t92705 = c2_43432; ({ const Value t92706[] = {add(x_43433, Value((((w_43438 / 2.0) + 0.3) * num(m3_43435)))), Value((num(y_43434) - (1.86 * num(m3_43435))))}; invoke(t92705, NM(138), SITE(60603), t92706, uint32_t(2)); }); });
(void)({ const Value t92707 = c2_43432; ({ const Value t92708[] = {Value((num(x_43433) - (((w_43438 / 2.0) + 0.3) * num(m3_43435)))), Value((num(y_43434) - (1.68 * num(m3_43435))))}; invoke(t92707, NM(138), SITE(60604), t92708, uint32_t(2)); }); });
(void)({ const Value t92709 = c2_43432; invoke(t92709, NM(137), SITE(60605), nullptr, uint32_t(0)); });
(void)({ const Value t92710 = c2_43432; invoke(t92710, NM(134), SITE(60606), nullptr, uint32_t(0)); });
(void)({ const double t92711 = 0.8; set(c2_43432, NM(135), Value(t92711), SITE(60607)); t92711; });
(void)({ const Value t92712 = c2_43432; invoke(t92712, NM(136), SITE(60608), nullptr, uint32_t(0)); });
return undefined;
}
// boathouses 13602
Value w6528(const Call& c) { Globals& G = *now_; (void)c;     Value K_44286 = c[0]; Value i_44287 = c[1]; Value T4_44288 = c[2]; 
Value R3_44289 = ({ const Value t95471[] = {K_44286}; call(G.river2_428, undefined, t95471, uint32_t(1)); });
if (!truthy(R3_44289)) {
return undefined;
}
double n3_44290 = (5.0 + double(i32((num(({ const Value t95472 = T4_44288; ({ const Value t95473[] = {Value(1.0)}; invoke(t95472, NM(97), SITE(62493), t95473, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); Value y_44291 = ({ const Value t95474 = K_44286; ({ const Value t95475[] = {get(R3_44289, NM(395), SITE(62494)), get(i_44287, NM(74), SITE(62495))}; invoke(t95474, NM(261), SITE(62496), t95475, uint32_t(2)); }); });
{ double e_44293 = 0.0;
for (; (e_44293 < n3_44290); (e_44293 = (e_44293 + 1.0))) {
{
Value P15_44294 = ({ Value t95478 = ({ Obj* t95477 = object(2); copyInto(t95477, T4_44288); t95477->put(NM(33), y_44291); Value{t95477}; }); f89(K_44286, t95478, made(SHAPE(837), {Value(((e_44293 - (n3_44290 / 2.0)) * 7.6))})); }); Value s2_44295 = ({ Value t95479 = get(i_44287, NM(72), SITE(62497)); add(t95479, Value(e_44293)); }); Value q2_44296 = ({ Value t95481 = listed({listed({Value(128.0), Value(74.0), Value(54.0)}), listed({Value(86.0), Value(108.0), Value(92.0)}), listed({Value(104.0), Value(84.0), Value(64.0)}), listed({Value(148.0), Value(62.0), Value(50.0)})}); element(t95481, double(i32((num(({ const Value t95480[] = {s2_44295, Value(1.0)}; call(G.hash_29, undefined, t95480, uint32_t(2)); })) * 4.0)) | i32(0.0))); }); bool reed3_44297 = less(({ const Value t95482[] = {s2_44295, Value(2.0)}; call(G.hash_29, undefined, t95482, uint32_t(2)); }), Value(0.6), 0);
(void)({ const Value t95483 = P15_44294; ({ const Value t95484[] = {listed({listed({listed({Value(0.6), Value((-0.4))}), listed({Value(0.6), Value(1.0)})}), listed({listed({Value(5.6), Value((-0.4))}), listed({Value(5.6), Value(1.0)})})}), get(P15_44294, NM(196), SITE(62498)), Value(1.0)}; invoke(t95483, NM(205), SITE(62499), t95484, uint32_t(3)); }); });
(void)({ const Value t95485 = P15_44294; ({ const Value t95486[] = {Value(0.0), Value(0.8), Value(6.2), Value(2.6), Value(2.6), q2_44296, (reed3_44297 ? listed({Value(130.0), Value(116.0), Value(90.0)}) : listed({Value(98.0), Value(96.0), Value(94.0)})), Value(0.5)}; invoke(t95485, NM(213), SITE(62500), t95486, uint32_t(8)); }); });
(void)({ const Value t95487 = P15_44294; ({ const Value t95488[] = {Value(1.5), Value(0.5), Value(3.2), Value(2.5), listed({Value(44.0), Value(42.0), Value(40.0)})}; invoke(t95487, NM(204), SITE(62501), t95488, uint32_t(5)); }); });
(void)({ const Value t95489 = P15_44294; ({ const Value t95490[] = {Value(2.5), Value(3.6), Value(1.2), Value(0.9), listed({Value(206.0), Value(200.0), Value(186.0)}), Value(false)}; invoke(t95489, NM(204), SITE(62502), t95490, uint32_t(6)); }); });
if (less(({ const Value t95491[] = {s2_44295, Value(3.0)}; call(G.hash_29, undefined, t95491, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t95492 = P15_44294; ({ const Value t95493[] = {Value(3.1), Value(3.4), Value(1.7), G.WARM3_262, Value(0.7), ({ const Value t95494[] = {s2_44295, Value(4.0)}; call(G.hash_29, undefined, t95494, uint32_t(2)); })}; invoke(t95492, NM(217), SITE(62503), t95493, uint32_t(6)); }); });
}
}
} }
Value P14_44292 = f89(K_44286, ({ Obj* t95495 = object(2); copyInto(t95495, T4_44288); t95495->put(NM(33), y_44291); Value{t95495}; }), undefined);
(void)({ const Value t95496 = P14_44292; ({ const Value t95497[] = {Value((((-n3_44290) * 3.8) - 9.0)), Value(0.3), Value(9.0), Value(0.35), listed({Value(140.0), Value(118.0), Value(90.0)})}; invoke(t95496, NM(204), SITE(62504), t95497, uint32_t(5)); }); });
(void)({ const Value t95498 = P14_44292; ({ const Value t95499[] = {({ const Value t95500 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t95501[] = {Value(function(w6529, "", 1, {Value(n3_44290)}, 2))}; invoke(t95500, NM(41), SITE(62505), t95501, uint32_t(1)); }); }), listed({Value(110.0), Value(92.0), Value(72.0)}), Value(1.0)}; invoke(t95498, NM(205), SITE(62506), t95499, uint32_t(3)); }); });
(void)({ const Value t95502[] = {K_44286, P14_44292, Value(((-n3_44290) * 3.8)), Value((n3_44290 * 3.8)), Value(2.0)}; call(G.mirror_273, undefined, t95502, uint32_t(5)); });
return undefined;
}
// function 13794
Value w6540(const Call& c) { (void)c;   const double W6_44389 = num(c.fn->held_()[0]);  Value __44392 = c[0]; Value e_44393 = c[1]; 
return listed({listed({Value(((-W6_44389) + (num(e_44393) * 8.7))), Value(0.0)}), listed({Value(((-W6_44389) + (num(e_44393) * 8.7))), Value(10.4)})});
}
// fruit 14112
Value w6574(const Call& c) { (void)c;     Value kind3_44615 = c[0]; 
return Value(function(w6575, "", 3, {kind3_44615}, 2));
}
// share 14434
Value w6613(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_44830 = c.fn->held_()[0]; const Value K_44821 = c.fn->held_()[1];  Value X_44864 = c[0]; Value zz_44865 = c[1]; 
return Value(({ Value t97013 = ({ const Value t97010[] = {sd_44830, X_44864, zz_44865}; call(G.mesa_446, undefined, t97010, uint32_t(3)); }); (num(t97013) * num(({ const Value t97011 = get(K_44821, NM(90), SITE(63400)); ({ const Value t97012[] = {X_44864, Value(function(w6614, "", 1, {}, 2))}; invoke(t97011, NM(266), SITE(63401), t97012, uint32_t(2)); }); }))); }));
}
// function 14874
Value w6637(const Call& c) { Globals& G = *now_; (void)c;   const Value k_44970 = c.fn->held_()[0];  Value K_44971 = c[0]; Value i_44972 = c[1]; Value T4_44973 = c[2]; 
if (less(({ const Value t97227[] = {K_44971, i_44972}; call(G.inPit_483, undefined, t97227, uint32_t(2)); }), Value(0.8), 1)) {
(void)({ const Value t97228 = G.sights2_436; const Value t97229 = element(t97228, k_44970); ({ const Value t97230[] = {K_44971, i_44972, T4_44973}; call(t97229, t97228, t97230, uint32_t(3)); }); });
} else {
(void)({ const Value t97231 = G.sights2_436; ({ Arr* t97232 = array(2); t97232->push(K_44971); spread(t97232, ({ const Value t97233[] = {K_44971, i_44972, T4_44973, Value((104.0 + (40.0 * num(({ const Value t97234 = T4_44973; ({ const Value t97235[] = {Value(40.0)}; invoke(t97234, NM(97), SITE(63557), t97235, uint32_t(1)); }); })))))}; call(G.move_481, undefined, t97233, uint32_t(4)); })); const Value t97232r = invoke(t97231, NM(2485), SITE(63558), t97232->a, uint32_t(t97232->n)); keep(t97232); t97232r; }); });
}
return undefined;
}
// signpost 15658
Value w6695(const Call& c) { Globals& G = *now_; (void)c;     Value K_45203 = c[0]; Value q2_45204 = c[1]; Value T4_45205 = c[2]; 
Value P14_45206 = f89(K_45203, T4_45205, undefined);
(void)({ const Value t97743 = P14_45206; ({ const Value t97744[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.9)})})}), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(2.2)}; invoke(t97743, NM(205), SITE(63889), t97744, uint32_t(3)); }); });
for (Walk t97745(listed({listed({Value(2.5), Value(1.0)}), listed({Value(2.1), Value((-1.0))}), listed({Value(1.7), Value(1.0)})})); t97745.next();) { const Value t97746 = listOf(t97745.now()); Value b_45207 = element(t97746, 0.0); Value d_45208 = element(t97746, 1.0);
(void)({ const Value t97747 = P14_45206; ({ const Value t97748[] = {(less(d_45208, Value(0.0), 1) ? listed({listed({Value(0.1), b_45207}), listed({Value(1.4), b_45207}), listed({Value(1.7), add(b_45207, Value(0.16))}), listed({Value(1.4), add(b_45207, Value(0.32))}), listed({Value(0.1), add(b_45207, Value(0.32))})}) : listed({listed({Value((-0.1)), b_45207}), listed({Value((-1.4)), b_45207}), listed({Value((-1.7)), add(b_45207, Value(0.16))}), listed({Value((-1.4)), add(b_45207, Value(0.32))}), listed({Value((-0.1)), add(b_45207, Value(0.32))})})), listed({Value(214.0), Value(178.0), Value(66.0)})}; invoke(t97747, NM(203), SITE(63890), t97748, uint32_t(2)); }); });
}
if (truthy(({ const Value t97749[] = {K_45203}; call(G.out_496, undefined, t97749, uint32_t(1)); }))) {
{
(void)({ const Value t97750[] = {K_45203, q2_45204, Value(1.9), made(SHAPE(1170), {TX(60), Value((-1.0)), Value(2.0), TX(6100), TX(362)})}; call(G.one2_498, undefined, t97750, uint32_t(4)); });
(void)({ const Value t97751[] = {K_45203, q2_45204, Value(2.8), made(SHAPE(1171), {TX(602), Value((-1.0)), TX(48), TX(6058)}), Value(1.0)}; call(G.one2_498, undefined, t97751, uint32_t(5)); });
}
}
return undefined;
}
// species 16479
Value w6753(const Call& c) { (void)c;     Value r_45539 = c[0]; 
return (less(r_45539, Value(0.85), 0) ? listed({TX(90), Value(9.0), Value(22.0)}) : listed({TX(77), Value(1.0), Value(2.5)}));
}
// lane 19185
Value w6894(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46023 = c[0]; 
return (equal(o_46023, get(self, NM(798), SITE(65629))) ? Value(({ Value t99917 = get(o_46023, NM(892), SITE(65621)); Jmax(num(t99917), num((less(get(o_46023, NM(892), SITE(65623)), Value(0.0), 0) ? get(o_46023, NM(892), SITE(65622)) : Value(0.0)))); })) : (less(get(o_46023, NM(85), SITE(65628)), Value(0.0), 1) ? get(o_46023, NM(6), SITE(65624)) : ({ Value t99918 = get(o_46023, NM(6), SITE(65625)); add(t99918, get(get(o_46023, NM(524), SITE(65626)), NM(191), SITE(65627))); })));
}
// stand 21634
Value w7047(const Call& c) { Globals& G = *now_; (void)c;     Value t_47064 = c[0]; 
return made(SHAPE(1229), {Value((0.02 * num(({ const Value t102938[] = {Value((num(t_47064) * 0.7))}; call(G.sin2_668, undefined, t102938, uint32_t(1)); })))), G.D2_681, G.E_682});
}
// doze 21708
Value w7081(const Call& c) { Globals& G = *now_; (void)c;     Value t_47112 = c[0]; 
return made(SHAPE(1240), {Value(0.47), Value((-0.12)), listed({Value(0.2), Value((-0.4))}), listed({Value(0.16), Value((-0.4))}), listed({listed({Value(0.62), Value(0.0)}), listed({Value(0.56), Value(0.0)})}), Value((0.55 + (0.06 * num(({ const Value t103019[] = {Value((num(t_47112) * 1.3))}; call(G.sin2_668, undefined, t103019, uint32_t(1)); })))))});
}
// function 27095
Value w7365(const Call& c) { (void)c;     Value g_47967 = c[0]; 
return Value(!truthy(get(g_47967, NM(2620), SITE(70400))));
}
// merge 27382
Value w7402(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_48135 = c[0]; Value i_48136 = c[1]; Value dt_48137 = c[2]; 
if (truthy(({ const Value t105658 = get(g_48135, NM(149), SITE(71059)); truthy(t105658) ? t105658 : Value(!truthy(({ Value t105656; t105656 = ({ const Value t105657 = get(self, NM(385), SITE(71060)); if (t105657.none()) goto L105655; get(t105657, NM(156), SITE(71061)); }); L105655: t105656; }))); }))) {
return Value(true);
}
(void)({ const Value t105661 = ({ Value t105660 = ({ const Value t105659 = get(g_48135, NM(1416), SITE(71062)); truthy(t105659) ? t105659 : Value(0.0); }); add(t105660, (less(get(g_48135, NM(141), SITE(71063)), Value(0.5), 0) ? dt_48137 : Value(0.0))); }); set(g_48135, NM(1416), t105661, SITE(71064)); t105661; });
if (less(get(g_48135, NM(1416), SITE(71065)), Value(25.0), 1)) {
return Value(({ const bool t105662 = true; set(g_48135, NM(149), Value(t105662), SITE(71066)); t105662; }));
}
for (Walk t105663(get(get(self, NM(385), SITE(71067)), NM(156), SITE(71068))); t105663.next();) { Value o_48138 = t105663.now();
if (((less(get(o_48138, NM(85), SITE(71069)), Value(0.0), 1) && less(({ const Value t105664 = get(o_48138, NM(6), SITE(71070)); !t105664.none() ? t105664 : Value(0.0); }), Value(0.7), 0)) && !truthy(get(o_48138, NM(497), SITE(71071))))) {
{
Value m3_48139 = add(({ Value t105665 = get(i_48136, NM(81), SITE(71072)); add(t105665, get(G.STOP_527, NM(127), SITE(71073))); }), Value(90.0)); double his2_48140 = ({ double t105666 = (num(m3_48139) - num(get(o_48138, NM(81), SITE(71074)))); (t105666 / Jmax(4.0, num(get(o_48138, NM(141), SITE(71075))))); }); double mine4_48141 = ({ double t105667 = (num(m3_48139) - num(get(g_48135, NM(81), SITE(71076)))); (t105667 / Jmax(9.0, num(add(get(g_48135, NM(141), SITE(71077)), Value(5.0))))); });
if (((less(get(o_48138, NM(81), SITE(71078)), m3_48139, 0) && (his2_48140 < (mine4_48141 + 1.5))) && ({ Value t105668 = get(o_48138, NM(81), SITE(71079)); less(t105668, Value((num(get(g_48135, NM(81), SITE(71080))) - 500.0)), 1); }))) {
return Value(false);
}
}
}
}
return Value((({ Value t105670 = get(g_48135, NM(81), SITE(71082)); less(t105670, add(get(i_48136, NM(81), SITE(71083)), Value(140.0)), 1); }) ? ({ const bool t105669 = true; set(g_48135, NM(149), Value(t105669), SITE(71081)); t105669; }) : true));
}
// function 32496
static Sleeper g7526(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_48496 = c[0]; 
if (!truthy(get(S37_48496, NM(815), SITE(72551)))) {
co_return undefined;
}
Value k_48497 = ({ const Value t107697 = S37_48496; ({ const Value t107698[] = {({ const Value t107699 = S37_48496; ({ const Value t107700[] = {TX(925), TX(702), TX(1102)}; invoke(t107699, NM(887), SITE(72552), t107700, uint32_t(3)); }); }), TX(35)}; invoke(t107697, NM(888), SITE(72553), t107698, uint32_t(2)); }); }); Value m3_48498 = ({ const Value t107701 = S37_48496; ({ const Value t107702[] = {({ const Value t107703 = S37_48496; ({ const Value t107704[] = {TX(867), TX(653), TX(16)}; invoke(t107703, NM(887), SITE(72554), t107704, uint32_t(3)); }); }), TX(35)}; invoke(t107701, NM(888), SITE(72555), t107702, uint32_t(2)); }); });
(void)({ const Value t107705 = m3_48498; const Value t107707 = get(t107705, NM(0), SITE(72556)); const double t107708 = (num(t107707) - 1.4); set(t107705, NM(0), Value(t107708), SITE(72557)); t107708; });
(void)({ const Value t107709 = S37_48496; ({ const Value t107710[] = {({ const Value t107711 = m3_48498; ({ const Value t107712[] = {Value((({ Value t107713 = get(get(S37_48496, NM(815), SITE(72558)), NM(0), SITE(72559)); (num(t107713) - (num(get(get(S37_48496, NM(815), SITE(72560)), NM(11), SITE(72561))) / 2.0)); }) - 1.6)), get(G.Z_938, NM(173), SITE(72562))}; invoke(t107711, NM(886), SITE(72563), t107712, uint32_t(2)); }); })}; invoke(t107709, NM(283), SITE(72564), t107710, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t107714 = k_48497; ({ const Value t107715[] = {Value((({ Value t107716 = get(get(S37_48496, NM(815), SITE(72565)), NM(0), SITE(72566)); (num(t107716) - (num(get(get(S37_48496, NM(815), SITE(72567)), NM(11), SITE(72568))) / 2.0)); }) - 0.5)), get(G.Z_938, NM(173), SITE(72569)), made(SHAPE(179), {Value(true)})}; invoke(t107714, NM(886), SITE(72570), t107715, uint32_t(3)); }); })});
(void)({ const double t107717 = 1.0; set(k_48497, NM(85), Value(t107717), SITE(72571)); t107717; });
(void)(co_await Each{({ const Value t107718 = k_48497; ({ const Value t107719[] = {TX(452), Value(2.5)}; invoke(t107718, NM(890), SITE(72572), t107719, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107720 = k_48497; ({ const Value t107721[] = {TX(931), Value(3.0)}; invoke(t107720, NM(890), SITE(72573), t107721, uint32_t(2)); }); })});
Value t_48499 = Value(0.0);
while ((less(t_48499, Value(5.0), 0) && less(get(get(S37_48496, NM(907), SITE(72574)), NM(915), SITE(72575)), Value(0.5), 0))) {
(void)(t_48499 = ({ Value t107722 = t_48499; add(t107722, (co_await Rest{undefined})); }));
}
if (less(get(get(S37_48496, NM(907), SITE(72576)), NM(915), SITE(72577)), Value(0.5), 3)) {
{
(void)({ const Value t107723 = S37_48496; ({ const Value t107724[] = {TX(939), Value((-16.0)), k_48497}; invoke(t107723, NM(870), SITE(72578), t107724, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t107725 = k_48497; ({ const Value t107726[] = {TX(772), Value(3.0)}; invoke(t107725, NM(890), SITE(72579), t107726, uint32_t(2)); }); })});
}
} else {
(void)(co_await Each{({ const Value t107727 = k_48497; ({ const Value t107728[] = {TX(940), Value(2.0)}; invoke(t107727, NM(890), SITE(72580), t107728, uint32_t(2)); }); })});
}
(void)({ const double t107729 = 1.0; set(m3_48498, NM(85), Value(t107729), SITE(72581)); t107729; });
(void)(co_await Each{({ const Value t107730 = m3_48498; ({ const Value t107731[] = {TX(940), Value(1.6)}; invoke(t107730, NM(890), SITE(72582), t107731, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107732 = S37_48496; ({ const Value t107733[] = {({ const Value t107734 = k_48497; ({ const Value t107735[] = {Value((-1.0))}; invoke(t107734, NM(892), SITE(72583), t107735, uint32_t(1)); }); }), ({ const Value t107736 = m3_48498; ({ const Value t107737[] = {Value((-1.0))}; invoke(t107736, NM(892), SITE(72584), t107737, uint32_t(1)); }); })}; invoke(t107732, NM(232), SITE(72585), t107733, uint32_t(2)); }); })});
co_return undefined;
}
Value w7526(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7526(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32612
Value w7540(const Call& c) { (void)c;   const Value S37_48523 = c.fn->held_()[0];  Value g_48540 = c[0]; 
return ({ const Value t107947 = S37_48523; ({ const Value t107948[] = {g_48540}; invoke(t107947, NM(283), SITE(72724), t107948, uint32_t(1)); }); });
}
// function 32841
static Sleeper g7567(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48606 = c[0]; 
Value a2_48607 = ({ const Value t108411 = S37_48606; ({ const Value t108412[] = {({ const Value t108413 = S37_48606; ({ const Value t108414[] = {TX(653), TX(867), TX(888)}; invoke(t108413, NM(887), SITE(73051), t108414, uint32_t(3)); }); })}; invoke(t108411, NM(888), SITE(73052), t108412, uint32_t(1)); }); });
(void)({ const Value t108415 = TX(963); set(a2_48607, NM(10), t108415, SITE(73053)); t108415; });
(void)(co_await Each{({ const Value t108416 = a2_48607; ({ const Value t108417[] = {get(S37_48606, NM(0), SITE(73054)), get(S37_48606, NM(74), SITE(73055)), made(SHAPE(169), {Value(1.0)})}; invoke(t108416, NM(886), SITE(73056), t108417, uint32_t(3)); }); })});
Value f3_48608 = ({ const Value t108418 = S37_48606; ({ const Value t108419[] = {TX(1094), add(get(S37_48606, NM(0), SITE(73057)), Value(1.0)), get(S37_48606, NM(74), SITE(73058))}; invoke(t108418, NM(895), SITE(73059), t108419, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t108420 = a2_48607; ({ const Value t108421[] = {TX(166), Value(4.0), made(SHAPE(171), {Value(1.0)})}; invoke(t108420, NM(890), SITE(73060), t108421, uint32_t(3)); }); })});
(void)({ const Value t108422 = S37_48606; ({ const Value t108423[] = {TX(964), Value((-24.0)), a2_48607}; invoke(t108422, NM(870), SITE(73061), t108423, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t108424 = a2_48607; ({ const Value t108425[] = {TX(743), Value(3.0)}; invoke(t108424, NM(890), SITE(73062), t108425, uint32_t(2)); }); })});
if (truthy(({ const Value t108426 = S37_48606; ({ const Value t108427[] = {Value(0.4)}; invoke(t108426, NM(571), SITE(73063), t108427, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t108428 = a2_48607; ({ const Value t108429[] = {TX(770), Value(5.0), made(SHAPE(171), {Value(1.0)})}; invoke(t108428, NM(890), SITE(73064), t108429, uint32_t(3)); }); })});
}
(void)({ const Value t108430 = TX(963); set(a2_48607, NM(10), t108430, SITE(73065)); t108430; });
(void)(co_await Each{({ const Value t108431 = a2_48607; invoke(t108431, NM(892), SITE(73066), nullptr, uint32_t(0)); })});
(void)({ const bool t108432 = true; set(f3_48608, NM(896), Value(t108432), SITE(73067)); t108432; });
co_return undefined;
}
Value w7567(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7567(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// leave 34059
Value w7639(const Call& c) { (void)c; Value self = c.self;  const Value g_48836 = c.fn->held_()[0]; const Value L2_48837 = c.fn->held_()[1];   
(void)({ const bool t109219 = false; set(g_48836, NM(474), Value(t109219), SITE(73721)); t109219; });
(void)({ const Value t109220 = get(g_48836, NM(93), SITE(73722)); set(g_48836, NM(82), t109220, SITE(73723)); t109220; });
(void)({ const Value t109221 = L2_48837; ({ const Value t109222[] = {TX(6266), Value((-16.0)), self, Value(0.8)}; invoke(t109221, NM(870), SITE(73724), t109222, uint32_t(4)); }); });
return undefined;
}
// function 34407
Value w7689(const Call& c) { (void)c;   const Value p_49002 = c.fn->held_()[0];  Value S37_49003 = c[0]; 
return ({ const bool t109808 = ({ Value t109805 = get(get(S37_49003, NM(857), SITE(74296)), NM(1), SITE(74297)); equal(t109805, get(p_49002, NM(1), SITE(74298))); }); t109808 ? Value(t109808) : ({ const Value t109807 = get(p_49002, NM(873), SITE(74299)); !truthy(t109807) ? t109807 : Value(({ Value t109806 = get(get(S37_49003, NM(857), SITE(74300)), NM(873), SITE(74301)); equal(t109806, get(p_49002, NM(873), SITE(74302))); })); }); });
}
// function 34592
Value w7736(const Call& c) { (void)c;   const Value K_49160 = c.fn->held_()[0]; const Value P14_49162 = c.fn->held_()[1]; const Value a2_49171 = c.fn->held_()[2];   
return f1417(K_49160, P14_49162, a2_49171);
}
// smoke 34995
Value w7801(const Call& c) { Globals& G = *now_; (void)c;     Value K_49615 = c[0]; Value a2_49616 = c[1]; Value x_49617 = c[2]; Value y_49618 = c[3]; Value m3_49619 = c[4]; Value t_49620 = c[5]; 
Value P14_49621 = ({ const Value t110779[] = {K_49615, a2_49616, x_49617, y_49618, m3_49619}; call(G.pen2_997, undefined, t110779, uint32_t(5)); });
(void)({ const Value t110780 = get(K_49615, NM(99), SITE(74927)); invoke(t110780, NM(54), SITE(74928), nullptr, uint32_t(0)); });
{ double i_49622 = 0.0;
for (; (i_49622 < 7.0); (i_49622 = (i_49622 + 1.0))) {
{
Value u_49623 = ({ Value t110782 = get(K_49615, NM(94), SITE(74929)); f45(t110782, 0.3, i_49622, Value(7.0), undefined); });
(void)({ Value t110786 = get(K_49615, NM(99), SITE(74931)); ({ const double t110785 = ({ Value t110784 = ({ const Value t110783 = get(a2_49616, NM(918), SITE(74930)); truthy(t110783) ? t110783 : Value(0.35); }); (num(t110784) * (1.0 - num(u_49623))); }); set(t110786, NM(151), Value(t110785), SITE(74932)); t110785; }); });
(void)({ const Value t110787 = P14_49621; ({ const Value t110788[] = {Value(({ double t110790 = (0.25 * std::sin(({ double t110789 = (num(u_49623) * 5.0); (t110789 + (i_49622 * 2.0)); }))); (t110790 + (num(u_49623) * 0.5)); })), ({ Value t110792 = ({ const Value t110791 = get(a2_49616, NM(155), SITE(74933)); truthy(t110791) ? t110791 : Value(0.9); }); add(t110792, Value((num(u_49623) * 2.0))); }), Value((0.12 + (0.35 * num(u_49623)))), ({ const Value t110793[] = {({ const Value t110794 = get(a2_49616, NM(121), SITE(74934)); truthy(t110794) ? t110794 : TX(341); })}; call(t_49620, undefined, t110793, uint32_t(1)); }), Value(false)}; invoke(t110787, NM(207), SITE(74935), t110788, uint32_t(5)); }); });
}
} }
(void)({ const Value t110795 = get(K_49615, NM(99), SITE(74936)); invoke(t110795, NM(61), SITE(74937), nullptr, uint32_t(0)); });
return undefined;
}
// step 36327
Value w7858(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t111712 = c[0]; needObject(t111712); Value s2_49947 = get(t111712, NM(81), SITE(75637)); Value v_49948 = get(t111712, NM(141), SITE(75638)); Value time_49949 = get(t111712, NM(94), SITE(75639)); Value t111713 = get(t111712, NM(11), SITE(75640)); if (t111713.undef()) t111713 = Value(4.6); Value len_49950 = t111713; Value t111714 = get(t111712, NM(179), SITE(75641)); if (t111714.undef()) t111714 = Value(0.0); Value dark4_49951 = t111714; Value here3_49952 = get(t111712, NM(91), SITE(75642)); Value doy_49953 = get(t111712, NM(301), SITE(75643)); Value t111715 = get(t111712, NM(1363), SITE(75644)); if (t111715.undef()) t111715 = Value(array()); Value cars6_49954 = t111715; Value t111716 = get(t111712, NM(1297), SITE(75645)); if (t111716.undef()) t111716 = Value((-99.0)); Value alarm_49955 = t111716; Value t111717 = get(t111712, NM(454), SITE(75646)); if (t111717.undef()) t111717 = Value(false); Value over18_49956 = t111717; 
(void)({ const Value t111718 = over18_49956; set(self, NM(454), t111718, SITE(75647)); t111718; });
Value dt_49957 = (looseEqual(get(self, NM(93), SITE(75649)), null) ? Value(0.0) : ({ const Value t111719[] = {Value((num(time_49949) - num(get(self, NM(93), SITE(75648))))), Value(0.0), Value(0.25)}; call(G.clamp_25, undefined, t111719, uint32_t(3)); })); bool jump_49958 = (looseEqual(get(self, NM(93), SITE(75650)), null) || (std::fabs((num(s2_49947) - num(get(self, NM(81), SITE(75651))))) > 400.0));
(void)({ const Value t111720 = time_49949; set(self, NM(93), t111720, SITE(75652)); t111720; });
(void)({ const Value t111721 = s2_49947; set(self, NM(81), t111721, SITE(75653)); t111721; });
(void)({ const Value t111722 = v_49948; set(self, NM(141), t111722, SITE(75654)); t111722; });
(void)({ const Value t111723 = dark4_49951; set(self, NM(179), t111723, SITE(75655)); t111723; });
(void)({ const Value t111724 = here3_49952; set(self, NM(91), t111724, SITE(75656)); t111724; });
(void)({ const Value t111725 = doy_49953; set(self, NM(301), t111725, SITE(75657)); t111725; });
if (!truthy(get(get(get(self, NM(32), SITE(75658)), NM(62), SITE(75659)), NM(2545), SITE(75660)))) {
return undefined;
}
Value R3_49959 = get(self, NM(174), SITE(75661)); double a2_49960 = std::floor(({ double t111726 = (num(s2_49947) - 900.0); (t111726 / G.CELL5_1022); })); double b_49961 = std::floor(({ Value t111727 = add(s2_49947, R3_49959); (num(t111727) / G.CELL5_1022); }));
{ double n3_49962 = a2_49960;
for (; (n3_49962 <= b_49961); (n3_49962 = (n3_49962 + 1.0))) {
{
Value p_49963 = ({ const Value t111729 = self; ({ const Value t111730[] = {Value(n3_49962)}; invoke(t111729, NM(794), SITE(75662), t111730, uint32_t(1)); }); });
if (truthy(({ const Value t111736 = ({ const bool t111733 = !truthy(p_49963); t111733 ? Value(t111733) : ({ const Value t111731 = get(self, NM(757), SITE(75663)); ({ const Value t111732[] = {Value(n3_49962)}; invoke(t111731, NM(10), SITE(75664), t111732, uint32_t(1)); }); }); }); truthy(t111736) ? t111736 : ({ const Value t111734 = get(self, NM(825), SITE(75665)); ({ const Value t111735[] = {Value(n3_49962)}; invoke(t111734, NM(10), SITE(75666), t111735, uint32_t(1)); }); }); }))) {
continue;
}
double d_49964 = (num(get(p_49963, NM(81), SITE(75667))) - num(s2_49947));
if ((less(Value(d_49964), R3_49959, 1) || ((d_49964 < (-60.0)) && !jump_49958))) {
continue;
}
if ((d_49964 < Jmin(400.0, (num(R3_49959) * 0.6)))) {
{
(void)({ const Value t111737 = get(self, NM(825), SITE(75668)); ({ const Value t111738[] = {Value(n3_49962), Value(1.0)}; invoke(t111737, NM(150), SITE(75669), t111738, uint32_t(2)); }); });
continue;
}
}
Value g_49965 = ({ const Value t111739 = self; ({ const Value t111740[] = {p_49963}; invoke(t111739, NM(1193), SITE(75670), t111740, uint32_t(1)); }); });
if (truthy(g_49965)) {
(void)({ const Value t111741 = get(self, NM(757), SITE(75671)); ({ const Value t111742[] = {Value(n3_49962), g_49965}; invoke(t111741, NM(150), SITE(75672), t111742, uint32_t(2)); }); });
} else {
(void)({ const Value t111743 = get(self, NM(825), SITE(75673)); ({ const Value t111744[] = {Value(n3_49962), Value(1.0)}; invoke(t111743, NM(150), SITE(75674), t111744, uint32_t(2)); }); });
}
}
} }
for (Walk t111745(({ const Value t111746 = get(self, NM(825), SITE(75675)); invoke(t111746, NM(415), SITE(75676), nullptr, uint32_t(0)); })); t111745.next();) { Value n3_49966 = t111745.now();
if (({ double t111748 = std::fabs((({ Value t111747 = add(n3_49966, Value(0.5)); (num(t111747) * G.CELL5_1022); }) - num(s2_49947))); (t111748 > (G.CELL5_1022 * 1.5)); })) {
(void)({ const Value t111749 = get(self, NM(825), SITE(75677)); ({ const Value t111750[] = {n3_49966}; invoke(t111749, NM(471), SITE(75678), t111750, uint32_t(1)); }); });
}
}
for (Walk t111751(get(self, NM(757), SITE(75679))); t111751.next();) { const Value t111752 = listOf(t111751.now()); Value n3_49967 = element(t111752, 0.0); Value g_49968 = element(t111752, 1.0);
{
if (({ double t111753 = std::fabs((num(get(g_49968, NM(81), SITE(75680))) - num(s2_49947))); less(Value(t111753), add(R3_49959, Value(900.0)), 1); })) {
{
(void)({ const Value t111754 = get(self, NM(757), SITE(75681)); ({ const Value t111755[] = {n3_49967}; invoke(t111754, NM(471), SITE(75682), t111755, uint32_t(1)); }); });
continue;
}
}
(void)({ const Value t111756 = self; ({ const Value t111757[] = {g_49968, dt_49957, s2_49947, v_49948, len_49950, cars6_49954, Value(((num(time_49949) - num(alarm_49955)) < 4.0))}; invoke(t111756, NM(1419), SITE(75683), t111757, uint32_t(7)); }); });
}
}
return undefined;
}
// bezierCurveTo 41058
Value w7946(const Call& c) { (void)c;   Box* ox_50357 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* oy_50358 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value p_50353 = c.fn->held_()[2]; const Value B8_50355 = c.fn->held_()[3]; const Value P14_50356 = c.fn->held_()[4];  Value a3_50378 = c[0]; Value b2_50379 = c[1]; Value c2_50380 = c[2]; Value d_50381 = c[3]; Value x_50382 = c[4]; Value y_50383 = c[5]; 
(void)({ Value t112564 = add(x_50382, ox_50357->v); f7943(t112564, add(y_50383, oy_50358->v), B8_50355, P14_50356); });
(void)({ const Value t112565 = p_50353; ({ const Value t112566[] = {add(a3_50378, ox_50357->v), add(b2_50379, oy_50358->v), add(c2_50380, ox_50357->v), add(d_50381, oy_50358->v), add(x_50382, ox_50357->v), add(y_50383, oy_50358->v)}; invoke(t112565, NM(334), SITE(76187), t112566, uint32_t(6)); }); });
return undefined;
}
// function 43287
Value w8043(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value j_50720 = c.fn->held_()[0];   
if (truthy(get(get(self, NM(32), SITE(76719)), NM(63), SITE(76720)))) {
return Value(array());
}
Value l_50721 = ({ const Value t113259 = self; ({ const Value t113260[] = {j_50720}; invoke(t113259, NM(998), SITE(76721), t113260, uint32_t(1)); }); });
for (Walk t113261(l_50721); t113261.next();) { Value m3_50722 = t113261.now();
for (Walk t113262(get(m3_50722, NM(571), SITE(76722))); t113262.next();) { Value p_50723 = t113262.now();
{
Value q2_50724 = ({ const Value t113263 = get(self, NM(32), SITE(76723)); ({ const Value t113264[] = {element(p_50723, 0.0)}; invoke(t113263, NM(87), SITE(76724), t113264, uint32_t(1)); }); });
(void)({ const Value t113270 = ({ const Value t113265[] = {element(p_50723, 1.0), Value((({ Value t113267 = ({ const Value t113266[] = {q2_50724}; call(G.nearOf_42, undefined, t113266, uint32_t(1)); }); (num(t113267) - G.OURS_33); }) - 0.05)), Value((({ Value t113269 = ({ const Value t113268[] = {q2_50724}; call(G.farOf_43, undefined, t113268, uint32_t(1)); }); (num(t113269) - G.OURS_33); }) + 0.05))}; call(G.clamp_25, undefined, t113265, uint32_t(3)); }); put(p_50723, Value(1.0), t113270); t113270; });
}
}
}
return l_50721;
}
// function 43443
Value w8071(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_50729 = num(c.fn->held_()[0]); const Value on13_50752 = c.fn->held_()[1]; const Value near11_50738 = c.fn->held_()[2]; const Value far6_50739 = c.fn->held_()[3]; const Value j_50725 = c.fn->held_()[4]; const Value area5_50735 = c.fn->held_()[5]; const Value dusty2_50887 = c.fn->held_()[6]; const Value free4_50737 = c.fn->held_()[7]; const Value N8_50730 = c.fn->held_()[8]; const Value out7_50726 = c.fn->held_()[9];  Value h4_50890 = c[0]; 
double X_50891 = (S03_50729 + ({ Value t113612 = ({ const Value t113611[] = {Value(0.0)}; call(h4_50890, undefined, t113611, uint32_t(1)); }); (num(t113612) * G.CELL7_1145); })); double l_50892 = (6.0 + (20.0 * Jpow(num(({ const Value t113613[] = {Value(1.0)}; call(h4_50890, undefined, t113613, uint32_t(1)); })), 1.4))); double side7_50893 = (less(({ const Value t113614[] = {Value(2.0)}; call(h4_50890, undefined, t113614, uint32_t(1)); }), Value(0.6), 0) ? 1.0 : (-1.0));
if (truthy(f8057(Value(X_50891), Value((X_50891 + l_50892)), free4_50737, N8_50730))) {
(void)({ const Value t113615 = self; ({ const Value t113616[] = {Value(X_50891), Value(l_50892), Value((0.25 + (0.6 * num(({ const Value t113617[] = {Value(3.0)}; call(h4_50890, undefined, t113617, uint32_t(1)); }))))), Value(side7_50893), near11_50738, far6_50739, j_50725, ({ const Value t113618[] = {Value(4.0)}; call(h4_50890, undefined, t113618, uint32_t(1)); }), Value(function(w8072, "", 1, {area5_50735, dusty2_50887, out7_50726}, 2))}; invoke(t113615, NM(2661), SITE(76842), t113616, uint32_t(9)); }); });
}
return undefined;
}
// function 43448
Value w8073(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_50729 = num(c.fn->held_()[0]); const Value someLane_50743 = c.fn->held_()[1]; const Value on13_50752 = c.fn->held_()[2]; const Value area5_50735 = c.fn->held_()[3]; const Value j_50725 = c.fn->held_()[4]; const bool slabs2_50745 = truthy(c.fn->held_()[5]); const Value w_50727 = c.fn->held_()[6]; const Value free4_50737 = c.fn->held_()[7]; const Value N8_50730 = c.fn->held_()[8]; const Value out7_50726 = c.fn->held_()[9];  Value h4_50895 = c[0]; 
double X_50896 = (S03_50729 + ({ Value t113620 = ({ const Value t113619[] = {Value(0.0)}; call(h4_50895, undefined, t113619, uint32_t(1)); }); (num(t113620) * G.CELL7_1145); })); double o_50897 = ({ double t113623 = f8055(Value(X_50896), ({ const Value t113621[] = {Value(1.0)}; call(h4_50895, undefined, t113621, uint32_t(1)); }), w_50727); (t113623 + ((num(({ const Value t113622[] = {Value(2.0)}; call(h4_50895, undefined, t113622, uint32_t(1)); })) - 0.5) * 0.5)); });
if (truthy(f8057(Value((X_50896 - 2.0)), Value((X_50896 + 2.0)), free4_50737, N8_50730))) {
(void)({ Value t113631 = ({ const Value t113624 = self; ({ const Value t113625[] = {Value(X_50896), Value(o_50897), Value((0.16 + (0.2 * num(({ const Value t113626[] = {Value(3.0)}; call(h4_50895, undefined, t113626, uint32_t(1)); }))))), Value((1.5 + (2.2 * num(({ const Value t113627[] = {Value(4.0)}; call(h4_50895, undefined, t113627, uint32_t(1)); }))))), ({ double t113630 = (num(j_50725) * 5.0); add(Value(t113630), ({ const Value t113628[] = {Value((num(({ const Value t113629[] = {Value(5.0)}; call(h4_50895, undefined, t113629, uint32_t(1)); })) * 900.0))}; call(G.floor4_1149, undefined, t113628, uint32_t(1)); })); })}; invoke(t113624, NM(1701), SITE(76843), t113625, uint32_t(5)); }); }); f8045(t113631, Value((slabs2_50745 ? 0.76 : 0.82)), made(SHAPE(184), {Value(0.5)}), out7_50726); });
}
return undefined;
}
// low9 46194
Value w8224(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const double G14_51952 = num(c.fn->held_()[0]);  Value j_51956 = c[0]; 
Value v_51957 = ({ const Value t115544 = get(self, NM(2695), SITE(77840)); ({ const Value t115545[] = {j_51956}; invoke(t115544, NM(147), SITE(77841), t115545, uint32_t(1)); }); });
if (({ Value t115546 = v_51957; equal(t115546, ({ 0.0; undefined; })); })) {
{
(void)(v_51957 = Value(1000000000.0));
{ double q2_51958 = (-3000.0);
for (; (q2_51958 <= 3000.0); (void)(q2_51958 = (q2_51958 + 150.0))) {
(void)(v_51957 = Value(({ Value t115551 = v_51957; Jmin(num(t115551), num(({ const Value t115548 = get(self, NM(90), SITE(77842)); ({ const Value t115549[] = {Value(({ double t115550 = (num(j_51956) * G14_51952); (t115550 + q2_51958); }))}; invoke(t115548, NM(338), SITE(77843), t115549, uint32_t(1)); }); }))); })));
} }
if (less(get(get(self, NM(2695), SITE(77844)), NM(148), SITE(77845)), Value(300.0), 1)) {
(void)({ const Value t115552 = get(self, NM(2695), SITE(77846)); invoke(t115552, NM(149), SITE(77847), nullptr, uint32_t(0)); });
}
(void)({ const Value t115553 = get(self, NM(2695), SITE(77848)); ({ const Value t115554[] = {j_51956, v_51957}; invoke(t115553, NM(150), SITE(77849), t115554, uint32_t(2)); }); });
}
}
return v_51957;
}
// constructor 46552
Value w8251(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value view10_52091 = c[0]; 
(void)({ const Value t116026 = view10_52091; set(self, NM(141), t116026, SITE(78308)); t116026; });
(void)({ const Value t116027 = get(view10_52091, NM(32), SITE(78309)); set(self, NM(32), t116027, SITE(78310)); t116027; });
(void)({ const Value t116028 = get(global(NM(39), SITE(78311)), NM(1275), SITE(78312)); set(self, NM(1274), t116028, SITE(78313)); t116028; });
(void)({ const Value t116029 = Value(array()); set(self, NM(156), t116029, SITE(78314)); t116029; });
(void)({ const Value t116030 = Value(object()); set(self, NM(2524), t116030, SITE(78315)); t116030; });
(void)({ const Value t116031 = construct(global(NM(369), SITE(78316)), nullptr, uint32_t(0)); set(self, NM(1949), t116031, SITE(78317)); t116031; });
(void)({ const Value t116032 = construct(global(NM(369), SITE(78318)), nullptr, uint32_t(0)); set(self, NM(2709), t116032, SITE(78319)); t116032; });
(void)({ const Value t116033 = Value(array()); set(self, NM(1423), t116033, SITE(78320)); t116033; });
(void)({ const Value t116034 = Value(array()); set(self, NM(1299), t116034, SITE(78321)); t116034; });
(void)({ const double t116035 = 0.0; set(self, NM(86), Value(t116035), SITE(78322)); t116035; });
return self;
}
// puff 47686
Value w8342(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52619 = c[0]; Value x_52620 = c[1]; Value y_52621 = c[2]; Value m3_52622 = c[3]; Value d_52623 = c[4]; Value X_52624 = c[5]; Value B8_52625 = c[6]; 
Value p_52626 = ({ const Value t117684 = get(B8_52625, NM(571), SITE(79651)); truthy(t117684) ? t117684 : listed({Value(0.2), Value(0.3)}); });
(void)({ const Value t117685 = get(self, NM(1010), SITE(79652)); ({ const Value t117686[] = {K_52619, add(x_52620, Value(((num(d_52623) * num(({ Value t117687 = element(p_52626, 0.0); add(t117687, Value((less(get(B8_52625, NM(401), SITE(79653)), Value(1.2), 1) ? 0.75 : 0.35))); }))) * num(m3_52622)))), Value((num(y_52621) - (num(add(element(p_52626, 1.0), Value(0.12))) * num(m3_52622)))), m3_52622, d_52623, Value((num(X_52624) * 3.1)), Value((less(get(B8_52625, NM(401), SITE(79654)), Value(1.2), 1) ? 1.5 : 0.8))}; invoke(t117685, NM(2720), SITE(79655), t117686, uint32_t(7)); }); });
return undefined;
}
// pieces 47989
Value w8366(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52894 = c[0]; Value A3_52895 = c[1]; 
const Value t118222 = K_52894; needObject(t118222); Value c2_52896 = get(t118222, NM(99), SITE(80089)); Value css11_52897 = get(t118222, NM(188), SITE(80090)); Value mixc12_52898 = get(t118222, NM(189), SITE(80091)); Value L2_52899 = get(t118222, NM(190), SITE(80092)); Value here3_52900 = get(t118222, NM(91), SITE(80093)); Value PX_52901 = get(t118222, NM(260), SITE(80094)); Value PY_52902 = get(t118222, NM(261), SITE(80095)); Value world_52903 = get(t118222, NM(90), SITE(80096)); Value f3_52904 = get(t118222, NM(154), SITE(80097)); Value dz_52905 = get(t118222, NM(249), SITE(80098)); Value time_52906 = get(t118222, NM(94), SITE(80099)); Value LAMP6_52907 = get(t118222, NM(1293), SITE(80100)); Value RED18_52908 = get(t118222, NM(1295), SITE(80101)); Value WHITE30_52909 = get(t118222, NM(992), SITE(80102)); Value out7_52910 = Value(array()); Value W6_52911 = get(self, NM(736), SITE(80103));
(void)({ const Value t118223 = A3_52895; set(self, NM(1353), t118223, SITE(80104)); t118223; });
if (((less(get(here3_52900, NM(463), SITE(80105)), Value(0.3), 1) && less(get(here3_52900, NM(2699), SITE(80106)), Value(0.5), 0)) || less(get(here3_52900, NM(2699), SITE(80107)), Value(0.3), 1))) {
{
Value cloud_52912 = ({ const Value t118224[] = {get(L2_52899, NM(238), SITE(80108)), WHITE30_52909, Value((0.3 * num(get(L2_52899, NM(223), SITE(80109)))))}; call(mixc12_52898, undefined, t118224, uint32_t(3)); }); Value wetish_52913 = (less(get(here3_52900, NM(2699), SITE(80111)), Value(0.3), 1) ? Value(0.7) : ({ const Value t118225[] = {get(here3_52900, NM(463), SITE(80110)), Value(0.3), Value(0.9)}; call(G.ease_28, undefined, t118225, uint32_t(3)); }));
for (Walk t118226(get(A3_52895, NM(947), SITE(80112))); t118226.next();) { Value o_52914 = t118226.now();
{
if (less(get(o_52914, NM(141), SITE(80113)), Value(8.0), 0)) {
continue;
}
Value z_52915 = ({ const Value t118227 = A3_52895; ({ const Value t118228[] = {o_52914}; invoke(t118227, NM(1371), SITE(80114), t118228, uint32_t(1)); }); }); double m3_52916 = (num(f3_52904) / num(add(z_52915, dz_52905))); Value x_52917 = ({ const Value t118229[] = {Value(({ Value t118231 = get(o_52914, NM(81), SITE(80115)); (num(t118231) - (({ Value t118230 = get(o_52914, NM(85), SITE(80116)); (num(t118230) * num(get(o_52914, NM(11), SITE(80117)))); }) * 0.4)); })), z_52915}; call(PX_52901, undefined, t118229, uint32_t(2)); }); double big3_52918 = (less(get(o_52914, NM(11), SITE(80118)), Value(9.0), 1) ? 1.9 : 1.0); double a2_52919 = (num(({ const Value t118232[] = {Value((num(get(o_52914, NM(141), SITE(80119))) / 30.0))}; call(G.clamp_25, undefined, t118232, uint32_t(1)); })) * num(wetish_52913));
if ((less(x_52917, Value((num(get(get(K_52894, NM(204), SITE(80120)), NM(0), SITE(80121))) - 90.0)), 0) || less(x_52917, add(get(K_52894, NM(264), SITE(80122)), Value(90.0)), 1))) {
continue;
}
(void)({ const Value t118233 = out7_52910; ({ const Value t118234[] = {listed({Value((num(z_52915) - 0.01)), Value(function(w8367, "", 0, {PY_52902, world_52903, o_52914, z_52915, time_52906, c2_52896, x_52917, Value(m3_52916), Value(big3_52918), cloud_52912, Value(a2_52919)}, 2))})}; invoke(t118233, NM(5), SITE(80123), t118234, uint32_t(1)); }); });
}
}
}
}
if (((less(get(here3_52900, NM(463), SITE(80124)), Value(0.25), 1) && less(get(L2_52899, NM(179), SITE(80125)), Value(0.02), 1)) && less(get(here3_52900, NM(2699), SITE(80126)), Value(0.4), 0))) {
for (Walk t118235(get(A3_52895, NM(947), SITE(80127))); t118235.next();) { Value o_52925 = t118235.now();
{
Value z_52926 = ({ const Value t118236 = A3_52895; ({ const Value t118237[] = {o_52925}; invoke(t118236, NM(1371), SITE(80128), t118237, uint32_t(1)); }); }); double m3_52927 = (num(f3_52904) / num(add(z_52926, dz_52905))); Value x_52928 = ({ const Value t118238[] = {get(o_52925, NM(81), SITE(80129)), z_52926}; call(PX_52901, undefined, t118238, uint32_t(2)); });
if (truthy(({ const bool t118239 = (less(x_52928, Value((num(get(get(K_52894, NM(204), SITE(80130)), NM(0), SITE(80131))) - 40.0)), 0) || less(x_52928, add(get(K_52894, NM(264), SITE(80132)), Value(40.0)), 1)); t118239 ? Value(t118239) : get(o_52925, NM(820), SITE(80133)); }))) {
continue;
}
(void)({ const Value t118240 = out7_52910; ({ const Value t118241[] = {listed({Value((num(z_52926) - 0.02)), Value(function(w8368, "", 0, {K_52894, x_52928, o_52925, Value(m3_52927), PY_52902, world_52903, z_52926, self}, 2))})}; invoke(t118240, NM(5), SITE(80134), t118241, uint32_t(1)); }); });
}
}
}
(void)({ const Value t118242 = out7_52910; ({ Arr* t118243 = array(1); spread(t118243, ({ const Value t118244 = get(self, NM(1010), SITE(80135)); ({ const Value t118245[] = {K_52894, A3_52895}; invoke(t118244, NM(1325), SITE(80136), t118245, uint32_t(2)); }); })); const Value t118243r = invoke(t118242, NM(5), SITE(80137), t118243->a, uint32_t(t118243->n)); keep(t118243); t118243r; }); });
if (less(get(get(get(self, NM(736), SITE(80138)), NM(336), SITE(80139)), NM(212), SITE(80140)), Value(3.0), 1)) {
for (Walk t118246(({ const Value t118247 = get(self, NM(2367), SITE(80141)); truthy(t118247) ? t118247 : Value(array()); })); t118246.next();) { Value q2_52929 = t118246.now();
(void)({ const Value t118248 = out7_52910; ({ const Value t118249[] = {listed({Value(33.4), Value(function(w8369, "", 0, {K_52894, q2_52929, self}, 2))})}; invoke(t118248, NM(5), SITE(80142), t118249, uint32_t(1)); }); });
}
}
for (Walk t118250(({ const Value t118251 = get(self, NM(2367), SITE(80143)); truthy(t118251) ? t118251 : Value(array()); })); t118250.next();) { Value q2_52930 = t118250.now();
{
double X_52931 = (num(get(q2_52930, NM(127), SITE(80144))) - 45.0);
if (less(get(get(get(self, NM(736), SITE(80145)), NM(336), SITE(80146)), NM(212), SITE(80147)), Value(3.0), 1)) {
(void)({ const Value t118252 = out7_52910; ({ const Value t118253[] = {listed({Value(26.6), Value(function(w8370, "", 0, {K_52894, Value(X_52931), self}, 2))})}; invoke(t118252, NM(5), SITE(80148), t118253, uint32_t(1)); }); });
}
}
}
return out7_52910;
}
// sky_ 48171
Value w8377(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_53067 = c[0]; 
const Value t118535 = K_53067; needObject(t118535); Value box10_53068 = get(t118535, NM(204), SITE(80412)); Value f3_53069 = get(t118535, NM(154), SITE(80413)); Value dz_53070 = get(t118535, NM(249), SITE(80414)); Value PX_53071 = get(t118535, NM(260), SITE(80415)); Value PY_53072 = get(t118535, NM(261), SITE(80416)); Value here3_53073 = get(t118535, NM(91), SITE(80417)); double E2_53074 = 26.0; Value own8_53075 = get(get(K_53067, NM(92), SITE(80418)), NM(81), SITE(80419)); Value g_53076 = ({ const Value t118536 = get(here3_53073, NM(364), SITE(80420)); truthy(t118536) ? t118536 : Value(0.0); }); Value c0_53077 = ({ const Value t118537[] = {get(K_53067, NM(81), SITE(80421)), Value(1.0)}; call(PX_53071, undefined, t118537, uint32_t(2)); }); Value o_53081 = made(SHAPE(1427), {Value(0.0), Value(0.0), Value(0.0)});

return made(SHAPE(1428), {Value(function(w8382, "more", 1, {box10_53068, f3_53069, Value(E2_53074)}, 2)), Value(function(w8383, "at", 6, {f3_53069, dz_53070, o_53081, PX_53071, box10_53068, PY_53072, here3_53073, g_53076, own8_53075, Value(E2_53074), K_53067, c0_53077, self}, 2))});
}
// topOf 49712
Value w8486(const Call& c) { Globals& G = *now_; (void)c;     Value l_53872 = c[0]; 
Value y_53873 = ({ const Value t119914 = G.TOPS3_1412; ({ const Value t119915[] = {l_53872}; invoke(t119914, NM(147), SITE(81297), t119915, uint32_t(1)); }); });
if (({ Value t119916 = y_53873; equal(t119916, ({ 0.0; undefined; })); })) {
{
(void)(y_53873 = Value(1.0));
for (Walk t119917(({ const Value t119918 = get(l_53872, NM(184), SITE(81298)); truthy(t119918) ? t119918 : Value(array()); })); t119917.next();) { Value q2_53874 = t119917.now();
if (less(lengthOf(q2_53874, SITE(81299)), Value(5.0), 1)) {
{ double i_53875 = 0.0;
for (; ({ double t119920 = i_53875; less(Value(t119920), lengthOf(q2_53874, SITE(81300)), 0); }); (i_53875 = (i_53875 + 1.0))) {
{
Value a2_53876 = element(q2_53874, i_53875); Value b_53877 = element(q2_53874, ({ double t119921 = (i_53875 + 1.0); Jmod(t119921, num(lengthOf(q2_53874, SITE(81301)))); }));
if (({ bool t119922 = less(element(a2_53876, 0.0), Value(0.0), 2); !(t119922 == less(element(b_53877, 0.0), Value(0.0), 2)); })) {
{
Value v_53878 = ({ Value t119927 = element(a2_53876, 1.0); add(t119927, Value(({ double t119926 = ({ double t119924 = ({ Value t119923 = element(b_53877, 1.0); (num(t119923) - num(element(a2_53876, 1.0))); }); (t119924 * (0.0 - num(element(a2_53876, 0.0)))); }); (t119926 / ({ Value t119925 = element(b_53877, 0.0); (num(t119925) - num(element(a2_53876, 0.0))); })); }))); });
if (less(v_53878, Value(0.1), 1)) {
(void)(y_53873 = Value(Jmin(num(y_53873), num(v_53878))));
}
}
}
}
} }
}
}
(void)({ const Value t119928 = G.TOPS3_1412; ({ const Value t119929[] = {l_53872, (y_53873 = (less(y_53873, Value(1.0), 0) ? add(y_53873, Value(0.015)) : Value(0.42)))}; invoke(t119928, NM(150), SITE(81302), t119929, uint32_t(2)); }); });
}
}
return y_53873;
}
// watercastle 54066
Value w8528(const Call& c) { Globals& G = *now_; (void)c;     Value K_54138 = c[0]; Value i_54139 = c[1]; Value T4_54140 = c[2]; 
Value R3_54141 = ({ const Value t120595[] = {K_54138}; call(G.river3_1442, undefined, t120595, uint32_t(1)); });
if (!truthy(R3_54141)) {
return undefined;
}
Value B8_54142 = ({ const Value t120596[] = {get(K_54138, NM(90), SITE(81670)), get(i_54139, NM(81), SITE(81671))}; call(G.far2_345, undefined, t120596, uint32_t(2)); }); Value z_54143 = ({ const Value t120597[] = {Value((150.0 + (230.0 * num(({ const Value t120598 = T4_54140; ({ const Value t120599[] = {Value(6.0)}; invoke(t120598, NM(97), SITE(81672), t120599, uint32_t(1)); }); }))))), Value(150.0), Value(Jmax(150.0, (num(B8_54142) - 60.0)))}; call(G.clamp_25, undefined, t120597, uint32_t(3)); });
if ((less(B8_54142, Value(200.0), 0) || ({ Value t120602 = ({ const Value t120600 = get(K_54138, NM(62), SITE(81673)); ({ const Value t120601[] = {get(i_54139, NM(81), SITE(81674)), z_54143}; invoke(t120600, NM(6), SITE(81675), t120601, uint32_t(2)); }); }); less(t120602, Value((num(get(R3_54141, NM(395), SITE(81676))) - 0.6)), 1); }))) {
return undefined;
}
double m3_54144 = ({ Value t120603 = get(K_54138, NM(154), SITE(81677)); (num(t120603) / num(add(z_54143, get(K_54138, NM(249), SITE(81678))))); }); Value P14_54145 = ({ Value t120611 = ({ Obj* t120604 = object(4); copyInto(t120604, T4_54140); t120604->put(NM(76), ({ const Value t120605 = K_54138; ({ const Value t120606[] = {get(i_54139, NM(81), SITE(81679)), z_54143}; invoke(t120605, NM(260), SITE(81680), t120606, uint32_t(2)); }); })); t120604->put(NM(33), ({ const Value t120607 = K_54138; ({ const Value t120608[] = {get(R3_54141, NM(395), SITE(81681)), z_54143}; invoke(t120607, NM(261), SITE(81682), t120608, uint32_t(2)); }); })); t120604->put(NM(191), Value(m3_54144)); Value{t120604}; }); f89(K_54138, t120611, made(SHAPE(171), {Value((less(({ const Value t120609 = T4_54140; ({ const Value t120610[] = {Value(1.0)}; invoke(t120609, NM(97), SITE(81683), t120610, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); }); Value s2_54146 = listed({Value(188.0), Value(176.0), Value(154.0)}); Value tile_54147 = listed({Value(142.0), Value(92.0), Value(74.0)});
(void)({ const Value t120612 = P14_54145; ({ const Value t120613[] = {listed({listed({Value((-60.0)), Value((-1.0))}), listed({Value((-54.0)), Value(2.0)}), listed({Value(56.0), Value(2.0)}), listed({Value(64.0), Value((-1.0))})}), G.STONE2_1445}; invoke(t120612, NM(203), SITE(81684), t120613, uint32_t(2)); }); });
(void)({ const Value t120614 = P14_54145; ({ const Value t120615[] = {Value((-50.0)), Value(1.0), Value(100.0), Value(11.0), s2_54146}; invoke(t120614, NM(204), SITE(81685), t120615, uint32_t(5)); }); });
(void)({ const Value t120616 = P14_54145; ({ const Value t120617[] = {listed({({ const Value t120618 = global(NM(126), SITE(81686)); ({ const Value t120619[] = {made(SHAPE(9), {Value(67.0)}), Value(function(w8529, "", 2, {}, 2))}; invoke(t120618, NM(127), SITE(81687), t120619, uint32_t(2)); }); })}), s2_54146, Value(Jmax(1.0, (0.7 * m3_54144)))}; invoke(t120616, NM(205), SITE(81688), t120617, uint32_t(3)); }); });
(void)({ const Value t120620 = P14_54145; ({ const Value t120621[] = {Value((-39.0)), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), get(i_54139, NM(72), SITE(81689)), made(SHAPE(405), {Value(1.0), Value(0.6)})}; invoke(t120620, NM(214), SITE(81690), t120621, uint32_t(10)); }); });
(void)({ const Value t120622 = P14_54145; ({ const Value t120623[] = {Value((-10.0)), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), add(get(i_54139, NM(72), SITE(81691)), Value(5.0)), made(SHAPE(405), {Value(1.0), Value(0.6)})}; invoke(t120622, NM(214), SITE(81692), t120623, uint32_t(10)); }); });
(void)({ const Value t120624 = P14_54145; ({ const Value t120625[] = {Value(20.0), Value(5.0), Value(3.0), Value(1.0), Value(5.8), Value(0.0), Value(0.8), Value(1.6), add(get(i_54139, NM(72), SITE(81693)), Value(6.0)), made(SHAPE(405), {Value(1.0), Value(0.6)})}; invoke(t120624, NM(214), SITE(81694), t120625, uint32_t(10)); }); });
for (Walk t120626(listed({listed({Value((-52.0)), Value(10.0), Value(15.0)}), listed({Value((-22.0)), Value(9.0), Value(17.0)}), listed({Value(8.0), Value(9.0), Value(17.0)}), listed({Value(38.0), Value(11.0), Value(16.0)})})); t120626.next();) { const Value t120627 = listOf(t120626.now()); Value a2_54150 = element(t120627, 0.0); Value w_54151 = element(t120627, 1.0); Value h4_54152 = element(t120627, 2.0);
{
(void)({ const Value t120628 = P14_54145; ({ const Value t120629[] = {a2_54150, Value(1.0), w_54151, h4_54152, s2_54146}; invoke(t120628, NM(215), SITE(81695), t120629, uint32_t(5)); }); });
(void)({ const Value t120630 = P14_54145; ({ const Value t120631[] = {listed({listed({Value((num(a2_54150) - 1.0)), add(h4_54152, Value(1.0))}), listed({add(a2_54150, Value((num(w_54151) / 2.0))), add(h4_54152, Value(9.0))}), listed({add(add(a2_54150, w_54151), Value(1.0)), add(h4_54152, Value(1.0))})}), ({ const Value t120632 = P14_54145; ({ const Value t120633[] = {tile_54147}; invoke(t120632, NM(209), SITE(81696), t120633, uint32_t(1)); }); })}; invoke(t120630, NM(203), SITE(81697), t120631, uint32_t(2)); }); });
}
}
(void)({ const Value t120634 = P14_54145; ({ const Value t120635[] = {Value((-8.0)), Value(10.0), Value(12.0), Value(17.0), s2_54146}; invoke(t120634, NM(204), SITE(81698), t120635, uint32_t(5)); }); });
(void)({ const Value t120636 = P14_54145; ({ const Value t120637[] = {listed({listed({Value((-9.0)), Value(27.0)}), listed({Value((-6.0)), Value(31.4)}), listed({Value(2.0), Value(31.4)}), listed({Value(5.0), Value(27.0)})}), ({ const Value t120638 = P14_54145; ({ const Value t120639[] = {tile_54147}; invoke(t120638, NM(209), SITE(81699), t120639, uint32_t(1)); }); })}; invoke(t120636, NM(203), SITE(81700), t120637, uint32_t(2)); }); });
(void)({ const Value t120640 = P14_54145; ({ const Value t120641[] = {Value(14.0), Value(10.0), Value(24.0), Value(6.0), Value(6.0), s2_54146, tile_54147, Value(2.0), Value(0.6)}; invoke(t120640, NM(123), SITE(81701), t120641, uint32_t(9)); }); });
(void)({ const Value t120642 = P14_54145; ({ const Value t120643[] = {Value((-44.0)), Value(10.0), Value(22.0), Value(5.0), Value(5.0), s2_54146, tile_54147, Value(1.0), Value(0.6)}; invoke(t120642, NM(123), SITE(81702), t120643, uint32_t(9)); }); });
for (Walk t120644(listed({listed({Value((-47.4)), Value(9.0)}), listed({Value((-18.0)), Value(11.0)}), listed({Value(12.0), Value(11.0)}), listed({Value(43.0), Value(10.0)})})); t120644.next();) { const Value t120645 = listOf(t120644.now()); Value a2_54153 = element(t120645, 0.0); Value b_54154 = element(t120645, 1.0);
(void)({ const Value t120646 = P14_54145; ({ const Value t120647[] = {a2_54153, b_54154, Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.8), Value(1.8), add(get(i_54139, NM(72), SITE(81703)), a2_54153), made(SHAPE(405), {Value(1.0), Value(0.6)})}; invoke(t120646, NM(214), SITE(81704), t120647, uint32_t(10)); }); });
}
(void)({ const Value t120648 = P14_54145; ({ const Value t120649[] = {Value((-5.0)), Value(14.0), Value(2.0), Value(2.0), Value(5.0), Value(6.0), Value(1.2), Value(2.0), add(get(i_54139, NM(72), SITE(81705)), Value(2.0))}; invoke(t120648, NM(214), SITE(81706), t120649, uint32_t(9)); }); });
(void)({ const Value t120650 = P14_54145; ({ const Value t120651[] = {listed({listed({listed({Value(60.0), Value(1.6)}), listed({Value(84.0), Value(1.6)})})}), listed({Value(116.0), Value(88.0), Value(64.0)}), Value(Jmax(1.2, (0.5 * m3_54144)))}; invoke(t120650, NM(205), SITE(81707), t120651, uint32_t(3)); }); });
(void)({ const Value t120652 = P14_54145; ({ const Value t120653[] = {({ const Value t120654 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t120655[] = {Value(function(w8530, "", 1, {}, 2))}; invoke(t120654, NM(41), SITE(81708), t120655, uint32_t(1)); }); }), listed({Value(96.0), Value(72.0), Value(54.0)}), Value(Jmax(1.0, (0.4 * m3_54144)))}; invoke(t120652, NM(205), SITE(81709), t120653, uint32_t(3)); }); });
(void)({ const Value t120656 = P14_54145; ({ const Value t120657[] = {listed({listed({Value(76.0), Value(0.2)}), listed({Value(76.6), Value((-1.0))}), listed({Value(82.4), Value((-1.0))}), listed({Value(83.6), Value(0.4)})}), listed({Value(178.0), Value(74.0), Value(56.0)})}; invoke(t120656, NM(203), SITE(81710), t120657, uint32_t(2)); }); });
(void)({ const Value t120658 = P14_54145; ({ const Value t120659[] = {listed({listed({Value((-52.0)), Value(1.0)}), listed({Value((-52.0)), Value(16.0)}), listed({Value((-42.0)), Value(16.0)}), listed({Value((-42.0)), Value(12.0)}), listed({Value((-22.0)), Value(12.0)}), listed({Value((-22.0)), Value(18.0)}), listed({Value((-13.0)), Value(18.0)}), listed({Value((-13.0)), Value(12.0)}), listed({Value((-8.0)), Value(12.0)}), listed({Value((-8.0)), Value(27.0)}), listed({Value(4.0), Value(27.0)}), listed({Value(4.0), Value(12.0)}), listed({Value(8.0), Value(12.0)}), listed({Value(8.0), Value(18.0)}), listed({Value(17.0), Value(18.0)}), listed({Value(17.0), Value(12.0)}), listed({Value(38.0), Value(12.0)}), listed({Value(38.0), Value(17.0)}), listed({Value(49.0), Value(17.0)}), listed({Value(49.0), Value(1.0)})}), Value(0.5), Value(0.15)}; invoke(t120658, NM(212), SITE(81711), t120659, uint32_t(3)); }); });
(void)({ const Value t120660 = P14_54145; ({ const Value t120661[] = {listed({listed({listed({Value((-2.0)), Value(31.0)}), listed({Value((-2.0)), Value(36.0)})})}), get(P14_54145, NM(196), SITE(81712)), Value(0.9)}; invoke(t120660, NM(205), SITE(81713), t120661, uint32_t(3)); }); });
(void)({ const Value t120662 = P14_54145; ({ const Value t120663[] = {listed({listed({Value((-2.0)), Value(36.0)}), listed({Value(1.0), Value(35.6)}), listed({Value(1.0), Value(33.6)}), listed({Value((-2.0)), Value(33.8)})}), listed({Value(196.0), Value(52.0), Value(46.0)}), Value(false)}; invoke(t120662, NM(203), SITE(81714), t120663, uint32_t(3)); }); });
(void)({ const Value t120664[] = {K_54138, P14_54145, Value((-54.0)), Value(58.0), Value(7.0)}; call(G.mirror_273, undefined, t120664, uint32_t(5)); });
return undefined;
}
// way2 54490
Value f8562(double e_54430, double v_54431, Value o_54432, Value M6_54418) { Globals& G = *now_; 
Value a2_54433 = element(M6_54418, e_54430); Value b_54434 = element(M6_54418, (e_54430 + 1.0)); double k_54435 = (1.0 - v_54431);
return listed({Value(({ double t121506 = ({ double t121502 = (num(get(a2_54433, NM(0), SITE(82236))) * k_54435); (t121502 + (num(get(b_54434, NM(0), SITE(82237))) * v_54431)); }); (t121506 + (num(o_54432) * num(({ const Value t121503[] = {Value(({ Value t121504 = get(a2_54433, NM(32), SITE(82238)); (num(t121504) * num(get(a2_54433, NM(191), SITE(82239)))); })), Value(({ Value t121505 = get(b_54434, NM(32), SITE(82240)); (num(t121505) * num(get(b_54434, NM(191), SITE(82241)))); })), Value(v_54431)}; call(G.mix_26, undefined, t121503, uint32_t(3)); })))); })), ({ Value t121513 = ({ const Value t121507[] = {Value(({ Value t121509 = get(a2_54433, NM(33), SITE(82242)); (num(t121509) - ({ Value t121508 = get(a2_54433, NM(155), SITE(82243)); (num(t121508) * num(get(a2_54433, NM(191), SITE(82244)))); })); })), Value(({ Value t121511 = get(b_54434, NM(33), SITE(82245)); (num(t121511) - ({ Value t121510 = get(b_54434, NM(155), SITE(82246)); (num(t121510) * num(get(b_54434, NM(191), SITE(82247)))); })); })), Value(v_54431)}; call(G.mix_26, undefined, t121507, uint32_t(3)); }); add(t121513, Value(((((4.0 * v_54431) * k_54435) * 2.2) * num(({ const Value t121512[] = {get(a2_54433, NM(191), SITE(82248)), get(b_54434, NM(191), SITE(82249)), Value(v_54431)}; call(G.mix_26, undefined, t121512, uint32_t(3)); }))))); })});
}
// overlift 54906
Value w8608(const Call& c) { Globals& G = *now_; (void)c;     Value K_54664 = c[0]; Value i_54665 = c[1]; 
(void)({ const Value t122101[] = {K_54664, i_54665, Value(100.0), Value(940.0)}; call(G.lift_1478, undefined, t122101, uint32_t(4)); });
return undefined;
}
// outside2 55002
Value w8621(const Call& c) { Globals& G = *now_; (void)c;     Value K_54724 = c[0]; Value P14_54725 = c[1]; Value w_54726 = c[2]; Value r_54727 = c[3]; 
double lit6_54728 = ({ Value t122268 = ({ const Value t122263 = get(K_54724, NM(190), SITE(82725)); ({ const Value t122264[] = {({ const Value t122265[] = {Value(14.0)}; call(r_54727, undefined, t122265, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t122263, NM(171), SITE(82726), t122264, uint32_t(4)); }); }); (num(t122268) * ((({ Value t122267 = get(K_54724, NM(68), SITE(82727)); less(t122267, add(Value(21.5), ({ const Value t122266[] = {Value(15.0)}; call(r_54727, undefined, t122266, uint32_t(1)); })), 1); }) || less(get(K_54724, NM(68), SITE(82728)), Value(6.0), 0)) ? 0.2 : 1.0)); });
(void)({ const Value t122269 = P14_54725; ({ const Value t122270[] = {Value((num(w_54726) * 0.08)), Value(0.35), Value((num(w_54726) * 0.52)), Value(1.95), ({ const Value t122271 = K_54724; ({ const Value t122272[] = {({ const Value t122273 = K_54724; ({ const Value t122274[] = {({ const Value t122275 = get(K_54724, NM(190), SITE(82729)); ({ const Value t122276[] = {listed({Value(84.0), Value(98.0), Value(104.0)})}; invoke(t122275, NM(229), SITE(82730), t122276, uint32_t(1)); }); }), listed({Value(255.0), Value(218.0), Value(166.0)}), Value((0.85 * lit6_54728))}; invoke(t122273, NM(189), SITE(82731), t122274, uint32_t(3)); }); })}; invoke(t122271, NM(188), SITE(82732), t122272, uint32_t(1)); }); })}; invoke(t122269, NM(204), SITE(82733), t122270, uint32_t(5)); }); });
(void)({ const Value t122277 = P14_54725; ({ const Value t122278[] = {listed({listed({listed({Value((num(w_54726) * 0.34)), Value(0.35)}), listed({Value((num(w_54726) * 0.34)), Value(2.3)})})}), listed({Value(112.0), Value(80.0), Value(56.0)}), Value(1.4)}; invoke(t122277, NM(205), SITE(82734), t122278, uint32_t(3)); }); });
{ double e_54729 = 0.0;
for (; (e_54729 < 3.0); (e_54729 = (e_54729 + 1.0))) {
(void)({ const Value t122280 = P14_54725; ({ const Value t122281[] = {Value((num(w_54726) * (0.14 + (0.15 * e_54729)))), Value(1.0), Value(0.2), Value(0.55), ({ Value t122284 = G.SUITS__1479; element(t122284, Jmod(double(i32(({ double t122283 = e_54729; (t122283 + (num(({ const Value t122282[] = {Value(34.0)}; call(r_54727, undefined, t122282, uint32_t(1)); })) * 6.0)); })) | i32(0.0)), 6.0)); }), Value(false)}; invoke(t122280, NM(208), SITE(82735), t122281, uint32_t(6)); }); });
} }
(void)({ const Value t122285 = P14_54725; ({ const Value t122286[] = {Value((num(w_54726) * 0.34)), Value(1.3), Value((num(w_54726) * 0.5)), G.WARM3_262, Value((0.26 * lit6_54728))}; invoke(t122285, NM(219), SITE(82736), t122286, uint32_t(5)); }); });
if (less(get(get(K_54724, NM(190), SITE(82737)), NM(321), SITE(82738)), Value((-12.0)), 0)) {
return undefined;
}
if (truthy(({ const Value t122287[] = {K_54724}; call(G.snowy_1467, undefined, t122287, uint32_t(1)); }))) {
{
double a2_54730 = (num(w_54726) * 0.12);
(void)({ const Value t122288 = P14_54725; ({ const Value t122289[] = {listed({listed({listed({Value(a2_54730), Value(0.95)}), listed({Value((a2_54730 + 2.8)), Value(0.95)})}), listed({listed({Value(a2_54730), Value(0.0)}), listed({Value(a2_54730), Value(0.95)})}), listed({listed({Value((a2_54730 + 2.8)), Value(0.0)}), listed({Value((a2_54730 + 2.8)), Value(0.95)})})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(1.3)}; invoke(t122288, NM(205), SITE(82739), t122289, uint32_t(3)); }); });
(void)({ const Value t122290 = P14_54725; ({ const Value t122291[] = {({ const Value t122292 = global(NM(126), SITE(82740)); ({ const Value t122293[] = {made(SHAPE(9), {Value(8.0)}), Value(function(w8622, "", 2, {Value(a2_54730)}, 2))}; invoke(t122292, NM(127), SITE(82741), t122293, uint32_t(2)); }); }), ({ Value t122295 = listed({listed({Value(200.0), Value(66.0), Value(52.0)}), listed({Value(60.0), Value(120.0), Value(170.0)}), listed({Value(214.0), Value(178.0), Value(66.0)})}); element(t122295, double(i32((num(({ const Value t122294[] = {Value(30.0)}; call(r_54727, undefined, t122294, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(1.2)}; invoke(t122290, NM(205), SITE(82742), t122291, uint32_t(3)); }); });
for (Walk t122296(listed({listed({Value(3.4), ({ Value t122299 = G.SUITS__1479; element(t122299, double(i32((num(({ const Value t122298[] = {Value(31.0)}; call(r_54727, undefined, t122298, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}), listed({Value(4.0), ({ Value t122301 = G.SUITS__1479; element(t122301, double(i32((num(({ const Value t122300[] = {Value(32.0)}; call(r_54727, undefined, t122300, uint32_t(1)); })) * 6.0)) | i32(0.0))); })})})); t122296.next();) { const Value t122297 = listOf(t122296.now()); Value e_54733 = element(t122297, 0.0); Value q2_54734 = element(t122297, 1.0);
{
(void)({ const Value t122302 = P14_54725; ({ const Value t122303[] = {add(Value(a2_54730), e_54733), Value(0.82), Value(0.17), Value(0.82), q2_54734}; invoke(t122302, NM(208), SITE(82743), t122303, uint32_t(5)); }); });
}
}
}
} else {
{ double e_54735 = 0.0;
for (; (e_54735 < 3.0); (e_54735 = (e_54735 + 1.0))) {
{
double a2_54736 = ({ double t122305 = (num(w_54726) * 0.12); (t122305 + (e_54735 * 1.5)); });
for (Walk t122306(listed({Value(0.0), Value(1.02)})); t122306.next();) { Value b_54737 = t122306.now();
(void)({ const Value t122307 = P14_54725; ({ const Value t122308[] = {add(Value(a2_54736), b_54737), Value(0.35), Value(0.34), null}; invoke(t122307, NM(207), SITE(82744), t122308, uint32_t(4)); }); });
}
(void)({ const Value t122309 = P14_54725; ({ const Value t122310[] = {listed({listed({listed({Value(a2_54736), Value(0.35)}), listed({Value((a2_54736 + 0.36)), Value(0.84)}), listed({Value((a2_54736 + 0.84)), Value(0.88)}), listed({Value((a2_54736 + 0.46)), Value(0.36)}), listed({Value(a2_54736), Value(0.35)})}), listed({listed({Value((a2_54736 + 1.02)), Value(0.35)}), listed({Value((a2_54736 + 0.84)), Value(0.88)}), listed({Value((a2_54736 + 0.8)), Value(1.04)}), listed({Value((a2_54736 + 1.0)), Value(1.06)})}), listed({listed({Value((a2_54736 + 0.46)), Value(0.36)}), listed({Value((a2_54736 + 0.3)), Value(1.0)})})}), ({ Value t122313 = G.SUITS__1479; element(t122313, Jmod(double(i32(({ double t122312 = e_54735; (t122312 + (num(({ const Value t122311[] = {Value(33.0)}; call(r_54727, undefined, t122311, uint32_t(1)); })) * 6.0)); })) | i32(0.0)), 6.0)); }), Value(1.3)}; invoke(t122309, NM(205), SITE(82745), t122310, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// dino 58013
Value w8922(const Call& c) { Globals& G = *now_; (void)c;     Value K_56171 = c[0]; Value q2_56172 = c[1]; Value T4_56173 = c[2]; 
Value P14_56174 = ({ const Value t125871[] = {K_56171, q2_56172, T4_56173}; call(G.straight_1605, undefined, t125871, uint32_t(3)); }); Value g_56175 = ({ const Value t125872 = T4_56173; ({ const Value t125873[] = {listed({Value(124.0), Value(142.0), Value(92.0)})}; invoke(t125872, NM(134), SITE(84998), t125873, uint32_t(1)); }); }); Value d_56176 = ({ const Value t125874 = T4_56173; ({ const Value t125875[] = {listed({Value(98.0), Value(114.0), Value(76.0)})}; invoke(t125874, NM(134), SITE(84999), t125875, uint32_t(1)); }); });
(void)({ const Value t125876 = T4_56173; ({ const Value t125877[] = {get(T4_56173, NM(0), SITE(85000)), get(T4_56173, NM(33), SITE(85001)), Value(5.0)}; invoke(t125876, NM(281), SITE(85002), t125877, uint32_t(3)); }); });
(void)({ const Value t125878 = P14_56174; ({ const Value t125879[] = {listed({listed({Value((-1.2)), Value(0.0)}), listed({Value((-1.3)), Value(2.0)}), listed({Value((-0.6)), Value(2.4)}), listed({Value((-0.3)), Value(0.0)})}), d_56176}; invoke(t125878, NM(203), SITE(85003), t125879, uint32_t(2)); }); });
(void)({ const Value t125880 = P14_56174; ({ const Value t125881[] = {listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.1), Value(2.0)}), listed({Value(2.8), Value(2.0)}), listed({Value(2.8), Value(0.0)})}), d_56176}; invoke(t125880, NM(203), SITE(85004), t125881, uint32_t(2)); }); });
(void)({ const Value t125882 = P14_56174; ({ const Value t125883[] = {listed({listed({Value((-7.4)), Value(0.4)}), listed({Value((-5.0)), Value(1.5)}), listed({Value((-3.0)), Value(3.0)}), listed({Value((-1.0)), Value(3.9)}), listed({Value(1.4), Value(3.8)}), listed({Value(3.0), Value(3.2)}), listed({Value(4.0), Value(4.2)}), listed({Value(4.5), Value(6.2)}), listed({Value(5.0), Value(7.4)}), listed({Value(5.9), Value(7.8)}), listed({Value(6.8), Value(7.4)}), listed({Value(7.0), Value(7.0)}), listed({Value(6.0), Value(6.8)}), listed({Value(5.6), Value(6.0)}), listed({Value(5.1), Value(3.8)}), listed({Value(4.2), Value(1.9)}), listed({Value(2.6), Value(1.3)}), listed({Value((-1.4)), Value(1.4)}), listed({Value((-3.4)), Value(1.6)}), listed({Value((-5.4)), Value(0.7)})}), g_56175}; invoke(t125882, NM(203), SITE(85005), t125883, uint32_t(2)); }); });
(void)({ const Value t125884 = P14_56174; ({ const Value t125885[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.1)), Value(1.9)}), listed({Value((-1.2)), Value(2.2)}), listed({Value((-1.0)), Value(0.0)})}), g_56175}; invoke(t125884, NM(203), SITE(85006), t125885, uint32_t(2)); }); });
(void)({ const Value t125886 = P14_56174; ({ const Value t125887[] = {listed({listed({Value(1.2), Value(0.0)}), listed({Value(1.3), Value(1.8)}), listed({Value(2.2), Value(1.8)}), listed({Value(2.1), Value(0.0)})}), g_56175}; invoke(t125886, NM(203), SITE(85007), t125887, uint32_t(2)); }); });
(void)({ const Value t125888 = P14_56174; ({ const Value t125889[] = {Value(5.9), Value(7.35), Value(0.11), ({ const Value t125890 = K_56171; ({ const Value t125891[] = {G.BLACK7_1564, Value(0.9)}; invoke(t125890, NM(188), SITE(85008), t125891, uint32_t(2)); }); })}; invoke(t125888, NM(207), SITE(85009), t125889, uint32_t(4)); }); });
(void)({ const Value t125892 = P14_56174; ({ const Value t125893[] = {listed({listed({listed({Value(6.1), Value(7.0)}), listed({Value(6.9), Value(7.05)})}), listed({listed({Value((-1.6)), Value(3.4)}), listed({Value((-1.2)), Value(2.8)})}), listed({listed({Value(0.4), Value(3.5)}), listed({Value(0.6), Value(2.9)})})}), ({ const Value t125894 = K_56171; ({ const Value t125895[] = {G.BLACK7_1564, Value(0.4)}; invoke(t125894, NM(188), SITE(85010), t125895, uint32_t(2)); }); }), Value(0.9)}; invoke(t125892, NM(205), SITE(85011), t125893, uint32_t(3)); }); });
(void)({ const Value t125896 = P14_56174; ({ const Value t125897[] = {Value((-10.6)), Value(0.0), Value(0.14), Value(2.6), d_56176}; invoke(t125896, NM(204), SITE(85012), t125897, uint32_t(5)); }); });
(void)({ const Value t125898 = P14_56174; ({ const Value t125899[] = {Value((-12.0)), Value(1.6), Value(3.0), Value(1.1), ({ const Value t125900 = T4_56173; ({ const Value t125901[] = {listed({Value(222.0), Value(208.0), Value(172.0)})}; invoke(t125900, NM(134), SITE(85013), t125901, uint32_t(1)); }); })}; invoke(t125898, NM(204), SITE(85014), t125899, uint32_t(5)); }); });
(void)({ const Value t125902 = P14_56174; ({ const Value t125903[] = {TX(6725), Value((-10.5)), Value(2.0), Value(0.5), ({ const Value t125904 = K_56171; ({ const Value t125905[] = {G.BLACK7_1564, Value(0.8)}; invoke(t125904, NM(188), SITE(85015), t125905, uint32_t(2)); }); })}; invoke(t125902, NM(60), SITE(85016), t125903, uint32_t(5)); }); });
(void)({ const Value t125906 = K_56171; ({ const Value t125907[] = {add(get(q2_56172, NM(81), SITE(85017)), Value(7.6)), Value((num(get(q2_56172, NM(74), SITE(85018))) - 1.0)), ({ Obj* t125908 = object(3); copyInto(t125908, ({ const Value t125909 = K_56171; ({ const Value t125910[] = {get(q2_56172, NM(78), SITE(85019))}; invoke(t125909, NM(323), SITE(85020), t125910, uint32_t(1)); }); })); t125908->put(NM(84), TX(940)); t125908->put(NM(85), Value((-1.0))); Value{t125908}; })}; invoke(t125906, NM(96), SITE(85021), t125907, uint32_t(3)); }); });
return undefined;
}
// hidden 60176
Value w9079(const Call& c) { (void)c;     Value K_56741 = c[0]; Value X_56742 = c[1]; Value z_56743 = c[2]; Value H5_56744 = c[3]; 
Value eye3_56745 = (truthy(({ Value t126809 = ({ const Value t126805 = K_56741; ({ const Value t126806[] = {Value(0.0), Value(100.0)}; invoke(t126805, NM(261), SITE(85529), t126806, uint32_t(2)); }); }); (num(t126809) - num(({ const Value t126807 = K_56741; ({ const Value t126808[] = {Value(1.0), Value(100.0)}; invoke(t126807, NM(261), SITE(85530), t126808, uint32_t(2)); }); }))); })) ? ({ Value t126804 = ({ const Value t126791 = get(K_56741, NM(90), SITE(85520)); ({ const Value t126792[] = {X_56742}; invoke(t126791, NM(338), SITE(85521), t126792, uint32_t(1)); }); }); add(t126804, Value(({ double t126803 = ({ Value t126797 = get(K_56741, NM(574), SITE(85522)); (num(t126797) - num(({ const Value t126793 = K_56741; ({ const Value t126794[] = {({ const Value t126795 = get(K_56741, NM(90), SITE(85523)); ({ const Value t126796[] = {get(K_56741, NM(81), SITE(85524))}; invoke(t126795, NM(338), SITE(85525), t126796, uint32_t(1)); }); }), Value(100.0)}; invoke(t126793, NM(261), SITE(85526), t126794, uint32_t(2)); }); }))); }); (t126803 / ({ Value t126802 = ({ const Value t126798 = K_56741; ({ const Value t126799[] = {Value(1.0), Value(100.0)}; invoke(t126798, NM(261), SITE(85527), t126799, uint32_t(2)); }); }); (num(t126802) - num(({ const Value t126800 = K_56741; ({ const Value t126801[] = {Value(0.0), Value(100.0)}; invoke(t126800, NM(261), SITE(85528), t126801, uint32_t(2)); }); }))); })); }))); }) : Value(0.0));
double up6_56746 = 0.0;
{ double e_56747 = 56.0;
for (; ({ double t126811 = e_56747; (t126811 < (num(z_56743) - 20.0)); }); (void)(e_56747 = (e_56747 * 1.12))) {
{
double r_56748 = ({ Value t126813 = ({ double t126812 = e_56747; add(Value(t126812), get(K_56741, NM(249), SITE(85531))); }); (num(t126813) / num(add(z_56743, get(K_56741, NM(249), SITE(85532))))); });
(void)(up6_56746 = ({ double t126816 = up6_56746; Jmax(t126816, (num(add(Value(((num(({ const Value t126814 = get(K_56741, NM(62), SITE(85533)); ({ const Value t126815[] = {X_56742, Value(e_56747)}; invoke(t126814, NM(6), SITE(85534), t126815, uint32_t(2)); }); })) - num(eye3_56745)) / r_56748)), eye3_56745)) - num(H5_56744))); }));
}
} }
return Value(up6_56746);
}
// shade3 60227
Value w9085(const Call& c) { (void)c;     Value K_56794 = c[0]; Value P14_56795 = c[1]; Value l_56796 = c[2]; Value d_56797 = c[3]; Value al_56798 = c[4]; 
Value c2_56799 = get(K_56794, NM(99), SITE(85599));
(void)({ const Value t126912 = c2_56799; invoke(t126912, NM(54), SITE(85600), nullptr, uint32_t(0)); });
(void)({ const Value t126913 = P14_56795; ({ const Value t126914[] = {l_56796}; invoke(t126913, NM(202), SITE(85601), t126914, uint32_t(1)); }); });
(void)({ const Value t126915 = c2_56799; invoke(t126915, NM(254), SITE(85602), nullptr, uint32_t(0)); });
(void)({ const Value t126916 = P14_56795; ({ const Value t126917[] = {d_56797, al_56798}; invoke(t126916, NM(210), SITE(85603), t126917, uint32_t(2)); }); });
(void)({ const Value t126918 = c2_56799; invoke(t126918, NM(61), SITE(85604), nullptr, uint32_t(0)); });
return undefined;
}
// function 60504
Value w9116(const Call& c) { (void)c;     const Value t127446 = listOf(c[0]); Value a2_56997 = element(t127446, 0.0); Value b_56998 = element(t127446, 1.0); 
return listed({a2_56997, Value((num(b_56998) - 0.8))});
}
// balanced 60537
Value w9118(const Call& c) { Globals& G = *now_; (void)c;     Value K_57011 = c[0]; Value i_57012 = c[1]; Value T4_57013 = c[2]; 
Value P14_57014 = ({ const Value t127476[] = {K_57011, T4_57013, made(SHAPE(171), {Value((less(({ const Value t127477 = T4_57013; ({ const Value t127478[] = {Value(1.0)}; invoke(t127477, NM(97), SITE(85894), t127478, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t127476, uint32_t(3)); }); Value R__57015 = ({ const Value t127485 = ({ Value t127480; t127480 = ({ const Value t127484 = ({ Value t127483 = get(K_57011, NM(344), SITE(85895)); element(t127483, get(({ const Value t127481 = get(K_57011, NM(90), SITE(85896)); ({ const Value t127482[] = {get(i_57012, NM(81), SITE(85897)), Value(12.0)}; invoke(t127481, NM(6), SITE(85898), t127482, uint32_t(2)); }); }), NM(348), SITE(85899))); }); if (t127484.none()) goto L127479; get(t127484, NM(308), SITE(85900)); }); L127479: t127480; }); truthy(t127485) ? t127485 : G.RED6_1719; }); Value q0_57016 = ({ const Value t127486 = K_57011; ({ const Value t127487[] = {R__57015, listed({Value(190.0), Value(110.0), Value(80.0)}), Value(0.3)}; invoke(t127486, NM(189), SITE(85901), t127487, uint32_t(3)); }); }); Value q1_57017 = ({ const Value t127488 = q0_57016; ({ const Value t127489[] = {Value(function(w9119, "", 1, {}, 2))}; invoke(t127488, NM(41), SITE(85902), t127489, uint32_t(1)); }); });
(void)({ const Value t127490[] = {K_57011, P14_57014, listed({listed({Value((-22.0)), Value((-3.0))}), listed({Value((-13.0)), Value(4.0)}), listed({Value((-6.0)), Value(7.0)}), listed({Value((-3.0)), Value(13.0)}), listed({Value((-2.2)), Value(18.0)}), listed({Value(2.4), Value(18.0)}), listed({Value(3.4), Value(12.0)}), listed({Value(7.0), Value(7.0)}), listed({Value(14.0), Value(3.4)}), listed({Value(24.0), Value((-3.0))})}), q0_57016, Value(6.0), Value(0.3)}; call(G.beds_1729, undefined, t127490, uint32_t(6)); });
(void)({ const Value t127491 = P14_57014; ({ const Value t127492[] = {listed({listed({Value(0.6), Value(18.0)}), listed({Value(2.4), Value(18.0)}), listed({Value(3.4), Value(12.0)}), listed({Value(7.0), Value(7.0)}), listed({Value(14.0), Value(3.4)}), listed({Value(24.0), Value((-3.0))}), listed({Value(6.0), Value((-3.0))}), listed({Value(3.0), Value(7.0)})}), Value(0.16)}; invoke(t127491, NM(210), SITE(85903), t127492, uint32_t(2)); }); });
(void)({ const Value t127493[] = {K_57011, P14_57014, Value(0.5), Value(17.4), Value(12.0), Value(13.0), get(i_57012, NM(72), SITE(85904)), q1_57017}; call(G.block2_1728, undefined, t127493, uint32_t(8)); });
{ double e_57019 = 0.0;
for (; (e_57019 < 3.0); (e_57019 = (e_57019 + 1.0))) {
(void)({ const Value t127495[] = {K_57011, P14_57014, ({ Value t127496 = listed({Value((-17.0)), Value(12.0), Value(19.0)}); element(t127496, e_57019); }), Value((-1.0)), Value(5.0), Value(3.4), ({ Value t127497 = get(i_57012, NM(72), SITE(85905)); add(t127497, Value(e_57019)); }), q1_57017}; call(G.block2_1728, undefined, t127495, uint32_t(8)); });
} }
(void)({ const Value t127498[] = {K_57011, i_57012, Value((num(get(i_57012, NM(74), SITE(85906))) - 1.0)), listed({listed({Value((-8.0)), made(SHAPE(198), {TX(607), Value(1.0)})}), listed({Value(9.0), made(SHAPE(2), {TX(940), Value((-1.0))})})})}; call(G.people3_1723, undefined, t127498, uint32_t(4)); });
return undefined;
}
// function 60556
Value w9122(const Call& c) { (void)c;     Value a2_57028 = c[0]; 
return listed({listed({a2_57028, Value(0.0)}), listed({a2_57028, Value(3.0)})});
}
// digsite 61435
Value w9197(const Call& c) { Globals& G = *now_; (void)c;     Value K_57532 = c[0]; Value i_57533 = c[1]; Value T4_57534 = c[2]; 
Value P14_57535 = ({ const Value t129049[] = {K_57532, T4_57534, made(SHAPE(171), {Value((less(({ const Value t129050 = T4_57534; ({ const Value t129051[] = {Value(1.0)}; invoke(t129050, NM(97), SITE(86855), t129051, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t129049, uint32_t(3)); });
(void)({ const Value t129052 = P14_57535; ({ const Value t129053[] = {listed({listed({Value((-22.0)), Value((-2.0))}), listed({Value((-14.0)), Value(3.0)}), listed({Value((-4.0)), Value(5.0)}), listed({Value(10.0), Value(3.6)}), listed({Value(22.0), Value((-2.0))})}), ({ const Value t129054 = K_57532; ({ const Value t129055[] = {listed({Value(196.0), Value(168.0), Value(150.0)}), Value(0.6)}; invoke(t129054, NM(245), SITE(86856), t129055, uint32_t(2)); }); })}; invoke(t129052, NM(203), SITE(86857), t129053, uint32_t(2)); }); });
(void)({ const Value t129056 = P14_57535; ({ const Value t129057[] = {listed({listed({Value((-10.0)), Value((-1.0))}), listed({Value((-8.0)), Value(2.4)}), listed({Value(6.0), Value(2.4)}), listed({Value(9.0), Value((-1.0))})}), listed({Value(166.0), Value(132.0), Value(116.0)}), Value(false)}; invoke(t129056, NM(203), SITE(86858), t129057, uint32_t(3)); }); });
(void)({ const Value t129058 = P14_57535; ({ const Value t129059[] = {listed({listed({listed({Value((-9.4)), Value(0.0)}), listed({Value(8.4), Value(0.0)})}), listed({listed({Value((-8.6)), Value(1.4)}), listed({Value(7.0), Value(1.4)})}), listed({listed({Value((-5.0)), Value((-1.0))}), listed({Value((-4.0)), Value(2.4)})}), listed({listed({Value(0.0), Value((-1.0))}), listed({Value(0.0), Value(2.4)})}), listed({listed({Value(5.0), Value((-1.0))}), listed({Value(4.0), Value(2.4)})})}), listed({Value(236.0), Value(226.0), Value(200.0)}), Value(0.8)}; invoke(t129058, NM(205), SITE(86859), t129059, uint32_t(3)); }); });
(void)({ const Value t129060 = P14_57535; ({ const Value t129061[] = {listed({listed({listed({Value((-3.4)), Value(0.7)}), listed({Value(2.8), Value(0.9)})})}), listed({Value(232.0), Value(220.0), Value(196.0)}), Value(Jmax(2.0, (0.5 * num(get(P14_57535, NM(191), SITE(86860))))))}; invoke(t129060, NM(205), SITE(86861), t129061, uint32_t(3)); }); });
for (Walk t129062(listed({listed({Value((-3.5)), Value(0.6)}), listed({Value((-3.4)), Value(1.0)}), listed({Value(2.9), Value(0.7)}), listed({Value(2.9), Value(1.1)})})); t129062.next();) { const Value t129063 = listOf(t129062.now()); Value a2_57536 = element(t129063, 0.0); Value b_57537 = element(t129063, 1.0);
(void)({ const Value t129064 = P14_57535; ({ const Value t129065[] = {a2_57536, b_57537, Value(0.34), listed({Value(232.0), Value(220.0), Value(196.0)}), Value(false)}; invoke(t129064, NM(207), SITE(86862), t129065, uint32_t(5)); }); });
}
(void)({ const Value t129066 = P14_57535; ({ const Value t129067[] = {listed({listed({listed({Value((-11.0)), Value((-1.0))}), listed({Value((-11.0)), Value(5.4)})}), listed({listed({Value(10.0), Value((-1.0))}), listed({Value(10.0), Value(5.4)})})}), get(P14_57535, NM(196), SITE(86863)), Value(1.2)}; invoke(t129066, NM(205), SITE(86864), t129067, uint32_t(3)); }); });
(void)({ const Value t129068 = P14_57535; ({ const Value t129069[] = {listed({listed({Value((-12.4)), Value(5.2)}), listed({Value((-1.0)), Value(7.0)}), listed({Value(11.6), Value(5.2)}), listed({Value((-1.0)), Value(6.2)})}), listed({Value(226.0), Value(218.0), Value(196.0)})}; invoke(t129068, NM(203), SITE(86865), t129069, uint32_t(2)); }); });
(void)({ const Value t129070 = P14_57535; ({ const Value t129071[] = {listed({listed({Value(14.0), Value(0.0)}), listed({Value(15.8), Value(2.4)}), listed({Value(18.0), Value(0.0)})}), listed({Value(92.0), Value(130.0), Value(140.0)})}; invoke(t129070, NM(203), SITE(86866), t129071, uint32_t(2)); }); });
(void)({ const Value t129072[] = {K_57532, i_57533, Value((num(get(i_57533, NM(74), SITE(86867))) - 1.0)), listed({listed({Value((-22.0)), TX(1267), TX(6730)}), listed({Value(21.0), TX(1913), element(G.PAINT_1727, 5.0), Value((-1.0))})})}; call(G.cars2_1724, undefined, t129072, uint32_t(4)); });
(void)({ const Value t129073[] = {K_57532, i_57533, Value((num(get(i_57533, NM(74), SITE(86868))) - 1.0)), listed({listed({Value((-6.0)), made(SHAPE(1164), {TX(608), Value(1.0), Value(2.0), TX(6115)})}), listed({Value(5.0), made(SHAPE(1164), {TX(608), Value((-1.0)), Value(2.0), TX(6115)})}), listed({Value(13.0), made(SHAPE(2), {TX(46), Value((-1.0))})})})}; call(G.people3_1723, undefined, t129073, uint32_t(4)); });
return undefined;
}
// feedlot 61510
Value w9205(const Call& c) { Globals& G = *now_; (void)c;     Value K_57587 = c[0]; Value i_57588 = c[1]; Value T4_57589 = c[2]; 
Value P14_57590 = ({ const Value t129186[] = {K_57587, T4_57589}; call(G.kit3_1717, undefined, t129186, uint32_t(2)); });
(void)({ const Value t129187 = P14_57590; ({ const Value t129188[] = {listed({listed({Value((-60.0)), Value((-3.0))}), listed({Value((-52.0)), Value(1.0)}), listed({Value(50.0), Value(1.4)}), listed({Value(60.0), Value((-3.0))})}), ({ const Value t129189 = K_57587; ({ const Value t129190[] = {listed({Value(146.0), Value(116.0), Value(88.0)}), Value(0.7)}; invoke(t129189, NM(245), SITE(86938), t129190, uint32_t(2)); }); }), Value(false)}; invoke(t129187, NM(203), SITE(86939), t129188, uint32_t(3)); }); });
(void)({ const Value t129191 = P14_57590; ({ const Value t129192[] = {Value(38.0), Value((-1.0)), Value(14.0), Value(17.0), listed({Value(178.0), Value(178.0), Value(170.0)})}; invoke(t129191, NM(204), SITE(86940), t129192, uint32_t(5)); }); });
(void)({ const Value t129193 = P14_57590; ({ const Value t129194[] = {Value(41.0), Value(16.0), Value(7.0), Value(5.0), listed({Value(168.0), Value(168.0), Value(160.0)})}; invoke(t129193, NM(204), SITE(86941), t129194, uint32_t(5)); }); });
{ double e_57592 = 0.0;
for (; (e_57592 < 3.0); (e_57592 = (e_57592 + 1.0))) {
{
(void)({ const Value t129196 = P14_57590; ({ const Value t129197[] = {Value((20.0 + (e_57592 * 5.6))), Value((-1.0)), Value(5.0), Value(13.0), listed({Value(198.0), Value(200.0), Value(196.0)})}; invoke(t129196, NM(215), SITE(86942), t129197, uint32_t(5)); }); });
(void)({ const Value t129198 = P14_57590; ({ const Value t129199[] = {listed({listed({Value((20.0 + (e_57592 * 5.6))), Value(12.0)}), listed({Value((22.5 + (e_57592 * 5.6))), Value(14.4)}), listed({Value((25.0 + (e_57592 * 5.6))), Value(12.0)})}), listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t129198, NM(203), SITE(86943), t129199, uint32_t(2)); }); });
}
} }
(void)({ const Value t129200 = P14_57590; ({ const Value t129201[] = {listed({listed({listed({Value(24.0), Value(14.0)}), listed({Value(44.0), Value(21.0)})})}), listed({Value(150.0), Value(154.0), Value(156.0)}), Value(1.4)}; invoke(t129200, NM(205), SITE(86944), t129201, uint32_t(3)); }); });
(void)({ const Value t129202 = K_57587; ({ const Value t129203[] = {({ Obj* t129204 = object(4); copyInto(t129204, i_57588); t129204->put(NM(81), Value((num(get(i_57588, NM(81), SITE(86945))) - 22.0))); t129204->put(NM(78), get(i_57588, NM(72), SITE(86946))); t129204->put(NM(97), get(T4_57589, NM(97), SITE(86947))); Value{t129204}; }), TX(6020), made(SHAPE(1106), {Value(16.0), Value(30.0), listed({listed({TX(960)}), listed({TX(7008)}), listed({TX(934), TX(6668)}), listed({TX(7009)})})})}; invoke(t129202, NM(1419), SITE(86948), t129203, uint32_t(3)); }); });
Value l_57591 = listed({listed({listed({Value((-56.0)), Value(1.5)}), listed({Value(18.0), Value(1.5)})}), listed({listed({Value((-56.0)), Value(0.9)}), listed({Value(18.0), Value(0.9)})})});
{ double a2_57593 = (-56.0);
for (; (a2_57593 <= 18.0); (void)(a2_57593 = (a2_57593 + 5.0))) {
(void)({ const Value t129206 = l_57591; ({ const Value t129207[] = {listed({listed({Value(a2_57593), Value(0.0)}), listed({Value(a2_57593), Value(1.7)})})}; invoke(t129206, NM(5), SITE(86949), t129207, uint32_t(1)); }); });
} }
(void)({ const Value t129208 = P14_57590; ({ const Value t129209[] = {l_57591, listed({Value(150.0), Value(128.0), Value(104.0)}), Value(1.0)}; invoke(t129208, NM(205), SITE(86950), t129209, uint32_t(3)); }); });
(void)({ const Value t129210 = P14_57590; ({ const Value t129211[] = {({ const Value t129212 = listed({Value((-54.0)), Value((-20.0)), Value(14.0)}); ({ const Value t129213[] = {Value(function(w9206, "", 1, {}, 2))}; invoke(t129212, NM(41), SITE(86951), t129213, uint32_t(1)); }); }), get(P14_57590, NM(196), SITE(86952)), Value(1.2)}; invoke(t129210, NM(205), SITE(86953), t129211, uint32_t(3)); }); });
for (Walk t129214(listed({Value((-54.0)), Value((-20.0)), Value(14.0)})); t129214.next();) { Value a2_57595 = t129214.now();
{
(void)({ const Value t129215 = P14_57590; ({ const Value t129216[] = {a2_57595, Value(11.0), Value(2.2), listed({Value(240.0), Value(240.0), Value(224.0)})}; invoke(t129215, NM(217), SITE(86954), t129216, uint32_t(4)); }); });
(void)({ const Value t129217 = P14_57590; ({ const Value t129218[] = {a2_57595, Value(10.0), Value(9.0), listed({Value(236.0), Value(240.0), Value(232.0)}), Value(0.26)}; invoke(t129217, NM(219), SITE(86955), t129218, uint32_t(5)); }); });
}
}
if (truthy(({ const Value t129219[] = {K_57587}; call(G.day6_1718, undefined, t129219, uint32_t(1)); }))) {
{ double e_57596 = 0.0;
for (; (e_57596 < 5.0); (e_57596 = (e_57596 + 1.0))) {
(void)({ Value t129231 = get(K_57587, NM(99), SITE(86956)); Value t129232 = ({ const Value t129221 = P14_57590; ({ const Value t129222[] = {Value(({ double t129224 = ((-44.0) + (e_57596 * 16.0)); (t129224 + (4.0 * std::sin(({ double t129223 = (num(get(K_57587, NM(94), SITE(86957))) * 0.1); (t129223 + e_57596); })))); }))}; invoke(t129221, NM(76), SITE(86958), t129222, uint32_t(1)); }); }); Value t129233 = ({ const Value t129225 = P14_57590; ({ const Value t129226[] = {Value((2.0 + double(i32(e_57596) & i32(1.0))))}; invoke(t129225, NM(198), SITE(86959), t129226, uint32_t(1)); }); }); double t129234 = (6.0 * num(get(P14_57590, NM(191), SITE(86960)))); Value t129235 = ({ const Value t129227 = K_57587; ({ const Value t129228[] = {get(get(K_57587, NM(190), SITE(86961)), NM(238), SITE(86962)), ({ const Value t129229 = get(K_57587, NM(190), SITE(86963)); ({ const Value t129230[] = {listed({Value(190.0), Value(156.0), Value(118.0)})}; invoke(t129229, NM(229), SITE(86964), t129230, uint32_t(1)); }); }), Value(0.5)}; invoke(t129227, NM(189), SITE(86965), t129228, uint32_t(3)); }); }); f52(t129231, t129232, t129233, t129234, t129235, Value(0.1), Value(e_57596)); });
} }
}
return undefined;
}
// flock 61710
Value w9236(const Call& c) { Globals& G = *now_; (void)c;     Value K_57740 = c[0]; Value q2_57741 = c[1]; Value k_57742 = c[2]; Value n3_57743 = c[3]; Value wide3_57744 = c[4]; Value t129551 = c[5]; if (t129551.undef()) t129551 = Value(object()); Value o_57745 = t129551; 
{ Box* e_57746 = box(Value(0.0));
for (bool t129552 = false;; t129552 = true) { if (t129552) { e_57746 = box(e_57746->v); (e_57746->v = Value((num(e_57746->v) + 1.0)));
 } if (!less(e_57746->v, n3_57743, 0)) break;
{
double t_57748 = ({ double t129554 = ({ Value t129553 = get(K_57740, NM(94), SITE(87199)); (num(t129553) * (0.1 + (0.06 * num(f9237(1.0, q2_57741, e_57746))))); }); (t129554 + (num(f9237(2.0, q2_57741, e_57746)) * 9.0)); });
(void)({ const Value t129555 = K_57740; ({ const Value t129556[] = {(truthy(({ const Value t129557 = get(o_57745, NM(431), SITE(87201)); !truthy(t129557) ? t129557 : e_57746->v; })) ? get(o_57745, NM(431), SITE(87200)) : k_57742), ({ Value t129559 = get(q2_57741, NM(81), SITE(87202)); add(t129559, Value(((((num(({ Value t129558 = add(e_57746->v, Value(0.5)); add(t129558, Value((0.6 * (num(f9237(3.0, q2_57741, e_57746)) - 0.5)))); })) / num(n3_57743)) - 0.5) * 2.0) * num(wide3_57744)))); }), get(q2_57741, NM(74), SITE(87203)), made(SHAPE(1503), {Value((less(f9237(4.0, q2_57741, e_57746), Value(0.5), 0) ? 1.0 : (-1.0))), (truthy(get(o_57745, NM(497), SITE(87204))) ? Value(0.0) : ({ const Value t129560[] = {Value(std::sin(t_57748)), Value((-0.3)), Value(0.1)}; call(G.ease_28, undefined, t129560, uint32_t(3)); })), ({ double t129562 = ({ Value t129561 = get(K_57740, NM(94), SITE(87205)); (num(t129561) * num(add(Value(1.0), f9237(5.0, q2_57741, e_57746)))); }); add(Value(t129562), e_57746->v); }), ({ Value t129566 = ({ const Value t129563 = get(o_57745, NM(780), SITE(87206)); truthy(t129563) ? t129563 : listed({TX(364)}); }); element(t129566, double(i32(({ Value t129565 = f9237(6.0, q2_57741, e_57746); (num(t129565) * num(lengthOf(({ const Value t129564 = get(o_57745, NM(780), SITE(87207)); truthy(t129564) ? t129564 : listed({Value(1.0)}); }), SITE(87208)))); })) | i32(0.0))); }), get(o_57745, NM(723), SITE(87209)), Value(({ Value t129568 = ({ const Value t129567 = get(o_57745, NM(107), SITE(87210)); truthy(t129567) ? t129567 : Value(1.0); }); (num(t129568) * (0.88 + (0.2 * num(f9237(7.0, q2_57741, e_57746))))); })), TX(7014), get(o_57745, NM(809), SITE(87211))})}; invoke(t129555, NM(914), SITE(87212), t129556, uint32_t(4)); }); });
}
} }
return undefined;
}
// jetwatchers 62453
Value w9319(const Call& c) { Globals& G = *now_; (void)c;     Value K_58195 = c[0]; Value q2_58196 = c[1]; Value T4_58197 = c[2]; 
Value P14_58198 = f89(K_58195, T4_58197, undefined);
(void)({ const Value t130663[] = {K_58195, q2_58196, Value((-5.0)), TX(299), Value(7.0), TX(7002)}; call(G.lying_1748, undefined, t130663, uint32_t(6)); });
(void)({ const Value t130664 = P14_58198; ({ const Value t130665[] = {listed({listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.9), Value(1.4)}), listed({Value(2.4), Value(0.0)})})}), get(P14_58198, NM(196), SITE(87894)), Value(1.0)}; invoke(t130664, NM(205), SITE(87895), t130665, uint32_t(3)); }); });
(void)({ const Value t130666 = P14_58198; ({ const Value t130667[] = {Value(1.5), Value(1.4), Value(2.7), Value(1.75), Value(0.2), listed({Value(50.0), Value(50.0), Value(54.0)})}; invoke(t130666, NM(206), SITE(87896), t130667, uint32_t(6)); }); });
(void)({ const Value t130668[] = {K_58195, q2_58196, Value(0.8), made(SHAPE(1505), {Value(1.0), TX(608), Value(1.0)})}; call(G.one4_1743, undefined, t130668, uint32_t(4)); });
(void)({ const Value t130669[] = {K_58195, q2_58196, Value(3.6), made(SHAPE(175), {Value(1.0), TX(607)}), Value(1.0)}; call(G.one4_1743, undefined, t130669, uint32_t(5)); });
(void)({ const Value t130670[] = {K_58195, q2_58196, Value(5.0), made(SHAPE(1161), {Value(1.0), TX(847)}), Value(2.0)}; call(G.one4_1743, undefined, t130670, uint32_t(5)); });
return undefined;
}
// haultruck 62533
Value w9330(const Call& c) { Globals& G = *now_; (void)c;     Value K_58245 = c[0]; Value q2_58246 = c[1]; Value T4_58247 = c[2]; 
Value P14_58248 = f89(K_58245, T4_58247, made(SHAPE(171), {Value((less(({ const Value t130783 = T4_58247; ({ const Value t130784[] = {Value(1.0)}; invoke(t130783, NM(97), SITE(87965), t130784, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t130785 = T4_58247; ({ const Value t130786[] = {get(T4_58247, NM(0), SITE(87966)), get(T4_58247, NM(33), SITE(87967)), Value(7.0)}; invoke(t130785, NM(281), SITE(87968), t130786, uint32_t(3)); }); });
(void)f2404(P14_58248, Value(0.0), 0.0, 1.0, less(({ const Value t130787 = T4_58247; ({ const Value t130788[] = {Value(2.0)}; invoke(t130787, NM(97), SITE(87969), t130788, uint32_t(1)); }); }), Value(0.5), 0));
if (truthy(({ const Value t130789[] = {K_58245}; call(G.out4_1740, undefined, t130789, uint32_t(1)); }))) {
{
(void)({ const Value t130790[] = {K_58245, q2_58246, Value((8.4 * num(get(P14_58248, NM(85), SITE(87970))))), made(SHAPE(1542), {Value((-num(get(P14_58248, NM(85), SITE(87971))))), Value(4.0), TX(7084), TX(7085)})}; call(G.one4_1743, undefined, t130790, uint32_t(4)); });
if (less(({ const Value t130791 = T4_58247; ({ const Value t130792[] = {Value(3.0)}; invoke(t130791, NM(97), SITE(87972), t130792, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t130793[] = {K_58245, q2_58246, Value((9.4 * num(get(P14_58248, NM(85), SITE(87973))))), made(SHAPE(1544), {Value((-num(get(P14_58248, NM(85), SITE(87974))))), Value(4.0), TX(6995), TX(7086), TX(46)}), Value(1.0)}; call(G.one4_1743, undefined, t130793, uint32_t(5)); });
}
}
}
return undefined;
}
// function 63329
Value w9408(const Call& c) { (void)c;     Value __58761 = c[0]; Value e_58762 = c[1]; 
return listed({listed({Value(((-32.0) + (num(e_58762) * 4.0))), Value(0.0)}), listed({Value(((-32.0) + (num(e_58762) * 4.0))), Value(1.9)})});
}
// species 64121
Value w9448(const Call& c) { (void)c;     Value r_58951 = c[0]; 
return (less(r_58951, Value(0.6), 0) ? listed({TX(6761), Value(0.8), Value(2.0)}) : (less(r_58951, Value(0.82), 0) ? listed({TX(6941), Value(2.0), Value(4.6)}) : listed({TX(6762), Value(0.8), Value(1.8)})));
}
// umbrella 64404
Value w9488(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132904[] = {Value(7.0), G.umbrella4_1800}; call(G.set5_1792, undefined, t132904, uint32_t(2)); });
}
// on13 64901
Value f9583(Value q3_59512, Value c2_59504, Value e_59506) { 
(void)({ const Value t133412 = c2_59504; invoke(t133412, NM(132), SITE(89460), nullptr, uint32_t(0)); });
(void)({ const Value t133413 = e_59506; ({ const Value t133414[] = {Value(function(w9584, "", 2, {c2_59504}, 2))}; invoke(t133413, NM(12), SITE(89461), t133414, uint32_t(1)); }); });
(void)({ const Value t133415 = c2_59504; invoke(t133415, NM(137), SITE(89462), nullptr, uint32_t(0)); });
(void)({ const Value t133416 = q3_59512; set(c2_59504, NM(49), t133416, SITE(89463)); t133416; });
(void)({ const Value t133417 = c2_59504; invoke(t133417, NM(134), SITE(89464), nullptr, uint32_t(0)); });
return undefined;
}
// at5 65315
Value w9635(const Call& c) { Globals& G = *now_; (void)c;     Value K_59778 = c[0]; Value i_59779 = c[1]; Value T4_59780 = c[2]; Value t134312 = c[3]; if (t134312.undef()) t134312 = Value(0.0); Value a2_59781 = t134312; 
Value P14_59782 = ({ const Value t134313[] = {K_59778, add(get(i_59779, NM(81), SITE(90007)), a2_59781), get(i_59779, NM(74), SITE(90008)), get(T4_59780, NM(195), SITE(90009))}; call(G.spot_1830, undefined, t134313, uint32_t(4)); });
(void)({ const double t134314 = 0.9; set(get(K_59778, NM(99), SITE(90010)), NM(135), Value(t134314), SITE(90011)); t134314; });
(void)({ Value t134316 = get(K_59778, NM(99), SITE(90013)); ({ const Value t134315 = get(T4_59780, NM(195), SITE(90012)); set(t134316, NM(131), t134315, SITE(90014)); t134315; }); });
return P14_59782;
}
// farm 65593
Value w9673(const Call& c) { Globals& G = *now_; (void)c;     Value K_59981 = c[0]; Value i_59982 = c[1]; Value T4_59983 = c[2]; 
if (!truthy(({ const Value t134908[] = {K_59981, i_59982, Value((-50.0)), Value(50.0)}; call(G.wide2_1857, undefined, t134908, uint32_t(4)); }))) {
return undefined;
}
Value white2_59984 = ({ const Value t134909 = T4_59983; ({ const Value t134910[] = {listed({Value(232.0), Value(226.0), Value(210.0)})}; invoke(t134909, NM(197), SITE(90434), t134910, uint32_t(1)); }); }); Value th_59985 = ({ const Value t134911 = T4_59983; ({ const Value t134912[] = {listed({Value(112.0), Value(96.0), Value(84.0)})}; invoke(t134911, NM(197), SITE(90435), t134912, uint32_t(1)); }); }); Value lit6_59986 = ({ const Value t134913[] = {K_59981, get(i_59982, NM(72), SITE(90436))}; call(G.inside4_1855, undefined, t134913, uint32_t(2)); }); Value P14_59987 = ({ const Value t134914[] = {K_59981, i_59982, T4_59983}; call(G.at5_1856, undefined, t134914, uint32_t(3)); });
for (Walk t134915(listed({listed({Value((-26.0)), Value(15.0)}), listed({Value((-20.0)), Value(17.0)}), listed({Value(22.0), Value(16.0)}), listed({Value(28.0), Value(14.0)}), listed({Value(34.0), Value(15.0)})})); t134915.next();) { const Value t134916 = listOf(t134915.now()); Value a2_59989 = element(t134916, 0.0); Value h4_59990 = element(t134916, 1.0);
(void)({ Value t134917 = add(get(i_59982, NM(81), SITE(90437)), a2_59989); Value t134918 = add(get(i_59982, NM(74), SITE(90438)), Value(3.0)); Value t134919 = add(get(i_59982, NM(72), SITE(90439)), a2_59989); f2458(K_59981, TX(7224), t134917, t134918, h4_59990, t134919, get(T4_59983, NM(197), SITE(90440)), undefined, undefined); });
}
(void)({ const Value t134920 = P14_59987; ({ const Value t134921[] = {listed({listed({Value((-14.0)), Value(3.2)}), listed({Value((-12.4)), Value(6.4)}), listed({Value(12.4), Value(6.4)}), listed({Value(14.0), Value(3.2)})}), th_59985}; invoke(t134920, NM(203), SITE(90441), t134921, uint32_t(2)); }); });
(void)({ const Value t134922 = P14_59987; ({ const Value t134923[] = {Value((-13.4)), Value(0.0), Value(26.8), Value(3.3), white2_59984}; invoke(t134922, NM(204), SITE(90442), t134923, uint32_t(5)); }); });
for (Walk t134924(listed({Value((-9.6)), Value(0.0), Value(9.6)})); t134924.next();) { Value x_59991 = t134924.now();
{
double c2_59992 = (truthy(x_59991) ? 0.8 : 1.15);
(void)({ const Value t134925 = P14_59987; ({ const Value t134926[] = {listed({listed({Value((num(x_59991) - (2.6 * c2_59992))), Value(3.0)}), listed({Value((num(x_59991) - (2.5 * c2_59992))), Value(4.0)}), listed({Value((num(x_59991) - (1.9 * c2_59992))), Value(4.3)}), listed({Value((num(x_59991) - (1.8 * c2_59992))), Value(5.4)}), listed({Value((num(x_59991) - (1.1 * c2_59992))), Value(5.7)}), listed({Value((num(x_59991) - (0.8 * c2_59992))), Value(6.8)}), listed({x_59991, Value(7.3)}), listed({add(x_59991, Value((0.8 * c2_59992))), Value(6.8)}), listed({add(x_59991, Value((1.1 * c2_59992))), Value(5.7)}), listed({add(x_59991, Value((1.8 * c2_59992))), Value(5.4)}), listed({add(x_59991, Value((1.9 * c2_59992))), Value(4.3)}), listed({add(x_59991, Value((2.5 * c2_59992))), Value(4.0)}), listed({add(x_59991, Value((2.6 * c2_59992))), Value(3.0)})}), white2_59984}; invoke(t134925, NM(203), SITE(90443), t134926, uint32_t(2)); }); });
(void)({ const Value t134927 = P14_59987; ({ const Value t134928[] = {Value((num(x_59991) - 0.4)), Value(4.3), Value(0.8), Value(0.8), ({ const Value t134929 = K_59981; ({ const Value t134930[] = {({ const Value t134931 = K_59981; ({ const Value t134932[] = {({ const Value t134933 = get(K_59981, NM(190), SITE(90444)); ({ const Value t134934[] = {listed({Value(64.0), Value(70.0), Value(74.0)})}; invoke(t134933, NM(229), SITE(90445), t134934, uint32_t(1)); }); }), G.WARM9_1825, lit6_59986}; invoke(t134931, NM(189), SITE(90446), t134932, uint32_t(3)); }); })}; invoke(t134929, NM(188), SITE(90447), t134930, uint32_t(1)); }); })}; invoke(t134927, NM(204), SITE(90448), t134928, uint32_t(5)); }); });
}
}
for (Walk t134935(listed({Value((-11.6)), Value((-7.4)), Value((-4.0)), Value(2.9), Value(6.4), Value(10.6)})); t134935.next();) { Value x_59993 = t134935.now();
(void)({ const Value t134936 = P14_59987; ({ const Value t134937[] = {x_59993, Value(0.9), Value(1.1), Value(1.6), ({ const Value t134938 = K_59981; ({ const Value t134939[] = {({ const Value t134940 = K_59981; ({ const Value t134941[] = {({ const Value t134942 = get(K_59981, NM(190), SITE(90449)); ({ const Value t134943[] = {listed({Value(64.0), Value(74.0), Value(72.0)})}; invoke(t134942, NM(229), SITE(90450), t134943, uint32_t(1)); }); }), G.WARM9_1825, Value((less(({ const Value t134944 = T4_59983; ({ const Value t134945[] = {add(x_59993, Value(40.0))}; invoke(t134944, NM(97), SITE(90451), t134945, uint32_t(1)); }); }), Value(0.7), 0) ? (0.9 * num(lit6_59986)) : 0.0))}; invoke(t134940, NM(189), SITE(90452), t134941, uint32_t(3)); }); })}; invoke(t134938, NM(188), SITE(90453), t134939, uint32_t(1)); }); })}; invoke(t134936, NM(204), SITE(90454), t134937, uint32_t(5)); }); });
}
(void)({ const Value t134946 = P14_59987; ({ const Value t134947[] = {Value((-0.6)), Value(0.0), Value(1.2), Value(2.4), ({ const Value t134948 = T4_59983; ({ const Value t134949[] = {listed({Value(74.0), Value(104.0), Value(90.0)})}; invoke(t134948, NM(197), SITE(90455), t134949, uint32_t(1)); }); })}; invoke(t134946, NM(204), SITE(90456), t134947, uint32_t(5)); }); });
(void)({ const Value t134950 = P14_59987; ({ const Value t134951[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(0.35), ({ const Value t134952 = T4_59983; ({ const Value t134953[] = {listed({Value(170.0), Value(140.0), Value(116.0)})}; invoke(t134952, NM(197), SITE(90457), t134953, uint32_t(1)); }); })}; invoke(t134950, NM(204), SITE(90458), t134951, uint32_t(5)); }); });
Value Q_59988 = ({ const Value t134954[] = {K_59981, i_59982, T4_59983, Value(42.0)}; call(G.at5_1856, undefined, t134954, uint32_t(4)); });
(void)({ const Value t134955[] = {K_59981, Q_59988, get(T4_59983, NM(197), SITE(90459)), Value(0.0), Value(9.0)}; call(G.pumpWheel_1859, undefined, t134955, uint32_t(5)); });
(void)({ const Value t134956[] = {K_59981, Q_59988, get(T4_59983, NM(197), SITE(90460)), Value(2.6), Value(7.0)}; call(G.dam_1860, undefined, t134956, uint32_t(5)); });
{ double j_59994 = 0.0;
for (; (j_59994 < 6.0); (j_59994 = (j_59994 + 1.0))) {
(void)({ const Value t134958 = K_59981; ({ const Value t134959[] = {TX(1218), Value(({ double t134960 = (num(get(i_59982, NM(81), SITE(90461))) - 44.0); (t134960 + (j_59994 * 2.4)); })), Value((num(get(i_59982, NM(74), SITE(90462))) - 2.0)), made(SHAPE(1603), {Value((truthy(double(i32(j_59994) & i32(1.0))) ? 1.0 : (-1.0))), Value(1.0), TX(7220), TX(7220)})}; invoke(t134958, NM(914), SITE(90463), t134959, uint32_t(4)); }); });
} }
(void)({ const Value t134961 = K_59981; ({ const Value t134962[] = {made(SHAPE(415), {TX(1267), add(get(i_59982, NM(81), SITE(90464)), Value(17.0)), Value((-1.0)), Value(0.0), Value(5.4), TX(7002), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_59982, NM(74), SITE(90465))) - 2.0)), get(get(K_59981, NM(90), SITE(90466)), NM(338), SITE(90467))}; invoke(t134961, NM(1442), SITE(90468), t134962, uint32_t(3)); }); });
return undefined;
}
// sheepfold 65629
Value w9677(const Call& c) { Globals& G = *now_; (void)c;     Value K_60008 = c[0]; Value i_60009 = c[1]; Value T4_60010 = c[2]; 
if (!truthy(({ const Value t135001[] = {K_60008, i_60009, Value((-18.0)), Value(18.0)}; call(G.wide2_1857, undefined, t135001, uint32_t(4)); }))) {
return undefined;
}
Value P14_60011 = ({ const Value t135002[] = {K_60008, i_60009, T4_60010}; call(G.at5_1856, undefined, t135002, uint32_t(3)); }); Value s2_60012 = ({ const Value t135003 = T4_60010; ({ const Value t135004[] = {listed({Value(150.0), Value(126.0), Value(108.0)})}; invoke(t135003, NM(197), SITE(90485), t135004, uint32_t(1)); }); });
(void)({ const Value t135005 = K_60008; ({ const Value t135006[] = {made(SHAPE(1604), {get(i_60009, NM(81), SITE(90486)), add(get(i_60009, NM(74), SITE(90487)), Value(1.0)), get(i_60009, NM(72), SITE(90488)), get(T4_60010, NM(97), SITE(90489)), TX(1218)}), TX(1218), made(SHAPE(1126), {Value(9.0), Value(16.0)})}; invoke(t135005, NM(1419), SITE(90490), t135006, uint32_t(3)); }); });
Value l_60013 = listed({listed({Value((-11.0)), Value(0.0)})});
{ double e_60014 = 0.0;
for (; (e_60014 <= 22.0); (e_60014 = (e_60014 + 1.0))) {
(void)({ const Value t135008 = l_60013; ({ const Value t135009[] = {listed({Value(((-11.0) + e_60014)), Value((0.95 + (0.14 * num(({ const Value t135010[] = {get(i_60009, NM(72), SITE(90491)), Value(e_60014)}; call(G.hash_29, undefined, t135010, uint32_t(2)); })))))})}; invoke(t135008, NM(5), SITE(90492), t135009, uint32_t(1)); }); });
} }
(void)({ const Value t135011 = l_60013; ({ const Value t135012[] = {listed({Value(11.0), Value(0.0)})}; invoke(t135011, NM(5), SITE(90493), t135012, uint32_t(1)); }); });
(void)({ const Value t135013 = P14_60011; ({ const Value t135014[] = {l_60013, s2_60012}; invoke(t135013, NM(203), SITE(90494), t135014, uint32_t(2)); }); });
(void)({ const Value t135015 = P14_60011; ({ const Value t135016[] = {({ Arr* t135017 = array(2); t135017->push(listed({listed({Value((-11.0)), Value(0.5)}), listed({Value(11.0), Value(0.5)})})); spread(t135017, ({ const Value t135018 = global(NM(126), SITE(90495)); ({ const Value t135019[] = {made(SHAPE(9), {Value(20.0)}), Value(function(w9678, "", 2, {}, 2))}; invoke(t135018, NM(127), SITE(90496), t135019, uint32_t(2)); }); })); Value{t135017}; }), ({ const Value t135020[] = {K_60008}; call(G.SKIRT_1853, undefined, t135020, uint32_t(1)); }), Value(0.7)}; invoke(t135015, NM(205), SITE(90497), t135016, uint32_t(3)); }); });
(void)({ const Value t135021[] = {K_60008, P14_60011, get(T4_60010, NM(197), SITE(90498)), get(i_60009, NM(72), SITE(90499)), made(SHAPE(1605), {Value(12.5), Value(5.5), listed({Value(226.0), Value(216.0), Value(194.0)})})}; call(G.tinhouse_5503, undefined, t135021, uint32_t(5)); });
(void)({ const Value t135022 = K_60008; ({ const Value t135023[] = {Value((num(get(i_60009, NM(81), SITE(90500))) - 13.0)), get(i_60009, NM(74), SITE(90501)), ({ Obj* t135024 = object(4); copyInto(t135024, ({ const Value t135025 = K_60008; ({ const Value t135026[] = {Value(Jmod(num(get(i_60009, NM(72), SITE(90502))), 47.0))}; invoke(t135025, NM(323), SITE(90503), t135026, uint32_t(1)); }); })); t135024->put(NM(115), Value(2.0)); t135024->put(NM(116), TX(7225)); t135024->put(NM(10), TX(915)); Value{t135024}; })}; invoke(t135022, NM(96), SITE(90504), t135023, uint32_t(3)); }); });
(void)({ const Value t135027 = K_60008; ({ const Value t135028[] = {TX(495), Value((num(get(i_60009, NM(81), SITE(90505))) - 15.0)), get(i_60009, NM(74), SITE(90506)), made(SHAPE(1498), {Value(1.0), TX(7197), Value((num(get(K_60008, NM(94), SITE(90507))) * 5.0))})}; invoke(t135027, NM(914), SITE(90508), t135028, uint32_t(4)); }); });
return undefined;
}
// function 66589
Value w9750(const Call& c) { (void)c;   const Value X_60418 = c.fn->held_()[0]; const Value z_60419 = c.fn->held_()[1]; const Value o_60420 = c.fn->held_()[2];  Value K2_60421 = c[0]; 
return f9748(K2_60421, X_60418, z_60419, Value(function(w9751, "", 0, {K2_60421, X_60418, z_60419, o_60420}, 2)));
}
// function 67054
Value w9814(const Call& c) { (void)c;   const Value P14_60613 = c.fn->held_()[0]; const Value mat5_60614 = c.fn->held_()[1]; const Value S37_60612 = c.fn->held_()[2];   
(void)({ const Value t136901 = P14_60613; ({ const Value t136902[] = {listed({listed({Value(0.9), Value(0.0)}), listed({Value(1.0), Value(0.7)}), listed({Value(2.6), Value(0.74)}), listed({Value(2.7), Value(0.0)})}), ({ const Value t136903[] = {listed({Value(206.0), Value(172.0), Value(110.0)})}; call(mat5_60614, undefined, t136903, uint32_t(1)); })}; invoke(t136901, NM(203), SITE(91725), t136902, uint32_t(2)); }); });
if (truthy(get(S37_60612, NM(349), SITE(91726)))) {
(void)({ const Value t136904 = P14_60613; ({ const Value t136905[] = {listed({listed({listed({Value(0.95), Value(0.35)}), listed({Value(2.65), Value(0.37)})}), listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.45), Value(0.72)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.15), Value(0.73)})})}), ({ const Value t136906[] = {listed({Value(170.0), Value(82.0), Value(58.0)})}; call(mat5_60614, undefined, t136906, uint32_t(1)); }), Value(1.1)}; invoke(t136904, NM(205), SITE(91727), t136905, uint32_t(3)); }); });
}
return undefined;
}
// Y 67240
double f9838(Value b_60688, Value y_60680, Value m3_60681) { 
return (num(y_60680) - (num(b_60688) * num(m3_60681)));
}
Value w9838(const Call& c) { (void)c; const Value y_60680 = c.fn->held_()[0]; const Value m3_60681 = c.fn->held_()[1]; return Value(f9838(c[0], y_60680, m3_60681)); }
// box 67287
Value w9842(const Call& c) { (void)c; Value self = c.self;    Value a2_60704 = c[0]; Value b_60705 = c[1]; Value w_60706 = c[2]; Value h4_60707 = c[3]; Value f3_60708 = c[4]; Value s2_60709 = c[5]; 
(void)({ const Value t137144 = self; ({ const Value t137145[] = {listed({listed({a2_60704, b_60705}), listed({add(a2_60704, w_60706), b_60705}), listed({add(a2_60704, w_60706), add(b_60705, h4_60707)}), listed({a2_60704, add(b_60705, h4_60707)})}), f3_60708, s2_60709}; invoke(t137144, NM(203), SITE(91882), t137145, uint32_t(3)); }); });
return undefined;
}
// taro 67525
Value w9879(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137474[] = {Value(5.0), G.taro_1939}; call(G.set6_1924, undefined, t137474, uint32_t(2)); });
}
// function 70759
Value w10043(const Call& c) { (void)c;     Value a2_62253 = c[0]; 
return listed({a2_62253, Value(4.4)});
}
// splitgate 70772
Value w10046(const Call& c) { Globals& G = *now_; (void)c;     Value K_62264 = c[0]; Value i_62265 = c[1]; Value T4_62266 = c[2]; 
Value P14_62267 = ({ const Value t141478[] = {K_62264, T4_62266, Value(1.0), Value(1.0)}; call(G.P0_1986, undefined, t141478, uint32_t(4)); }); const Value t141479 = T4_62266; needObject(t141479); Value r_62268 = get(t141479, NM(97), SITE(94649)); Value st4_62269 = ({ const Value t141480 = T4_62266; ({ const Value t141481[] = {listed({Value(112.0), Value(104.0), Value(98.0)})}; invoke(t141480, NM(197), SITE(94650), t141481, uint32_t(1)); }); }); Value rim4_62270 = ({ const Value t141482 = T4_62266; ({ const Value t141483[] = {listed({Value(176.0), Value(108.0), Value(80.0)})}; invoke(t141482, NM(197), SITE(94651), t141483, uint32_t(1)); }); }); Value black_62271 = ({ const Value t141484 = T4_62266; ({ const Value t141485[] = {listed({Value(62.0), Value(58.0), Value(56.0)})}; invoke(t141484, NM(197), SITE(94652), t141485, uint32_t(1)); }); }); double n3_62272 = (3.0 + (2.0 * double(i32((num(({ const Value t141486[] = {Value(1.0)}; call(r_62268, undefined, t141486, uint32_t(1)); })) * 2.0)) | i32(0.0))));
(void)({ const Value t141487 = P14_62267; ({ const Value t141488[] = {Value((-24.0)), Value(0.0), Value(48.0), Value(2.3), st4_62269}; invoke(t141487, NM(204), SITE(94653), t141488, uint32_t(5)); }); });
(void)({ const Value t141489 = P14_62267; ({ const Value t141490[] = {Value((-24.4)), Value(2.2), Value(48.8), Value(0.4), rim4_62270}; invoke(t141489, NM(204), SITE(94654), t141490, uint32_t(5)); }); });
{ double e_62273 = 0.0;
for (; (e_62273 < 8.0); (e_62273 = (e_62273 + 1.0))) {
(void)({ const Value t141492 = P14_62267; ({ const Value t141493[] = {Value(((-23.0) + (e_62273 * 6.3))), Value(2.6), Value(1.0), Value(1.0), st4_62269}; invoke(t141492, NM(204), SITE(94655), t141493, uint32_t(5)); }); });
} }
for (Walk t141494(listed({listed({Value((-13.0)), Value(n3_62272), Value(0.9)}), listed({Value(13.4), Value((n3_62272 + 2.0)), Value(1.0)}), listed({Value(19.6), Value(3.0), Value(0.8)})})); t141494.next();) { const Value t141495 = listOf(t141494.now()); Value a2_62274 = element(t141495, 0.0); Value k_62275 = element(t141495, 1.0); Value h4_62276 = element(t141495, 2.0);
{
(void)({ const Value t141496 = P14_62267; ({ const Value t141497[] = {Value((num(a2_62274) - (1.8 * num(h4_62276)))), Value(2.3), Value((3.6 * num(h4_62276))), Value((2.4 * num(h4_62276))), ({ const Value t141498 = T4_62266; ({ const Value t141499[] = {listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t141498, NM(197), SITE(94656), t141499, uint32_t(1)); }); })}; invoke(t141496, NM(204), SITE(94657), t141497, uint32_t(5)); }); });
double y_62277 = (2.3 + (2.4 * num(h4_62276))); double w_62278 = (3.6 * num(h4_62276));
{ double e_62279 = 0.0;
for (; less(Value(e_62279), k_62275, 0); (e_62279 = (e_62279 + 1.0))) {
{
(void)({ const Value t141501 = P14_62267; ({ const Value t141502[] = {listed({listed({Value((num(a2_62274) - w_62278)), Value(y_62277)}), listed({Value((num(a2_62274) - (w_62278 * 0.7))), Value((y_62277 + 0.5)), Value((num(a2_62274) - (w_62278 * 0.4))), Value(({ double t141503 = y_62277; (t141503 + (1.15 * num(h4_62276))); }))}), listed({add(a2_62274, Value((w_62278 * 0.4))), Value(({ double t141504 = y_62277; (t141504 + (1.15 * num(h4_62276))); }))}), listed({add(a2_62274, Value((w_62278 * 0.7))), Value((y_62277 + 0.5)), add(a2_62274, Value(w_62278)), Value(y_62277)})}), black_62271}; invoke(t141501, NM(456), SITE(94658), t141502, uint32_t(2)); }); });
(void)(y_62277 = ({ double t141505 = y_62277; (t141505 + (1.7 * num(h4_62276))); }));
(void)(w_62278 = (w_62278 * 0.84));
(void)({ const Value t141506 = P14_62267; ({ const Value t141507[] = {Value((num(a2_62274) - (w_62278 * 0.3))), Value(({ double t141508 = y_62277; (t141508 - (0.6 * num(h4_62276))); })), Value((w_62278 * 0.6)), Value((0.65 * num(h4_62276))), ({ const Value t141509 = T4_62266; ({ const Value t141510[] = {listed({Value(150.0), Value(92.0), Value(70.0)})}; invoke(t141509, NM(197), SITE(94659), t141510, uint32_t(1)); }); }), Value(false)}; invoke(t141506, NM(204), SITE(94660), t141507, uint32_t(6)); }); });
}
} }
(void)({ const Value t141511 = P14_62267; ({ const Value t141512[] = {listed({listed({listed({a2_62274, Value((y_62277 - 0.4))}), listed({a2_62274, Value((y_62277 + 0.8))})})}), ({ const Value t141513 = T4_62266; ({ const Value t141514[] = {listed({Value(222.0), Value(176.0), Value(78.0)})}; invoke(t141513, NM(197), SITE(94661), t141514, uint32_t(1)); }); }), Value(1.4)}; invoke(t141511, NM(205), SITE(94662), t141512, uint32_t(3)); }); });
}
}
for (Walk t141515(listed({Value((-1.0)), Value(1.0)})); t141515.next();) { Value d_62280 = t141515.now();
{
Value g_62281 = ({ const Value t141516 = listed({listed({Value(1.1), Value(0.0)}), listed({Value(1.1), Value(9.4)}), listed({Value(1.7), Value(9.2)}), listed({Value(2.0), Value(8.0)}), listed({Value(2.7), Value(7.9)}), listed({Value(2.8), Value(6.6)}), listed({Value(3.6), Value(6.4)}), listed({Value(3.7), Value(4.9)}), listed({Value(4.6), Value(4.7)}), listed({Value(4.7), Value(3.0)}), listed({Value(5.6), Value(2.8)}), listed({Value(5.6), Value(0.0)})}); ({ const Value t141517[] = {Value(function(w10047, "", 1, {d_62280}, 2))}; invoke(t141516, NM(41), SITE(94663), t141517, uint32_t(1)); }); });
(void)({ const Value t141518 = P14_62267; ({ const Value t141519[] = {g_62281, st4_62269}; invoke(t141518, NM(203), SITE(94664), t141519, uint32_t(2)); }); });
(void)({ const Value t141520 = P14_62267; ({ const Value t141521[] = {listed({listed({listed({Value((num(d_62280) * 1.1)), Value(7.9)}), listed({Value((num(d_62280) * 2.0)), Value(7.9)})}), listed({listed({Value((num(d_62280) * 1.1)), Value(6.4)}), listed({Value((num(d_62280) * 2.8)), Value(6.4)})}), listed({listed({Value((num(d_62280) * 1.1)), Value(4.7)}), listed({Value((num(d_62280) * 3.7)), Value(4.7)})}), listed({listed({Value((num(d_62280) * 1.1)), Value(2.8)}), listed({Value((num(d_62280) * 4.7)), Value(2.8)})})}), rim4_62270, Value(Jmax(1.0, (0.16 * num(get(T4_62266, NM(191), SITE(94665))))))}; invoke(t141520, NM(205), SITE(94666), t141521, uint32_t(3)); }); });
(void)({ const Value t141522 = P14_62267; ({ const Value t141523[] = {listed({listed({listed({Value((num(d_62280) * 7.6)), Value(0.0)}), listed({Value((num(d_62280) * 7.6)), Value(5.0)})})}), ({ const Value t141524 = T4_62266; ({ const Value t141525[] = {listed({Value(140.0), Value(126.0), Value(104.0)})}; invoke(t141524, NM(197), SITE(94667), t141525, uint32_t(1)); }); }), Value(1.1)}; invoke(t141522, NM(205), SITE(94668), t141523, uint32_t(3)); }); });
(void)({ const Value t141526 = P14_62267; ({ const Value t141527[] = {listed({listed({Value(((num(d_62280) * 7.6) - 1.2)), Value(4.7)}), listed({Value((num(d_62280) * 7.6)), Value(5.7)}), listed({Value(((num(d_62280) * 7.6) + 1.2)), Value(4.7)})}), ({ const Value t141528 = T4_62266; ({ const Value t141529[] = {(less(d_62280, Value(0.0), 0) ? listed({Value(226.0), Value(186.0), Value(70.0)}) : listed({Value(226.0), Value(226.0), Value(216.0)}))}; invoke(t141528, NM(197), SITE(94669), t141529, uint32_t(1)); }); })}; invoke(t141526, NM(203), SITE(94670), t141527, uint32_t(2)); }); });
}
}
(void)({ const Value t141530 = P14_62267; ({ const Value t141531[] = {listed({listed({Value((-1.1)), Value(0.0)}), listed({Value((-1.1)), Value(0.8)}), listed({Value(1.1), Value(0.8)}), listed({Value(1.1), Value(0.0)})}), ({ const Value t141532 = T4_62266; ({ const Value t141533[] = {listed({Value(150.0), Value(142.0), Value(130.0)})}; invoke(t141532, NM(197), SITE(94671), t141533, uint32_t(1)); }); })}; invoke(t141530, NM(203), SITE(94672), t141531, uint32_t(2)); }); });
if (less(get(T4_62266, NM(191), SITE(94673)), Value(3.0), 1)) {
{
(void)({ const Value t141534 = K_62264; ({ const Value t141535[] = {Value((num(get(i_62265, NM(81), SITE(94674))) - 1.0)), Value((num(get(i_62265, NM(74), SITE(94675))) - 1.5)), ({ Obj* t141536 = object(4); copyInto(t141536, ({ const Value t141537 = K_62264; ({ const Value t141538[] = {get(i_62265, NM(72), SITE(94676))}; invoke(t141537, NM(323), SITE(94677), t141538, uint32_t(1)); }); })); t141536->put(NM(102), TX(7315)); t141536->put(NM(103), TX(7316)); t141536->put(NM(85), Value(1.0)); Value{t141536}; })}; invoke(t141534, NM(96), SITE(94678), t141535, uint32_t(3)); }); });
(void)({ const Value t141539 = K_62264; ({ const Value t141540[] = {add(get(i_62265, NM(81), SITE(94679)), Value(7.0)), Value((num(get(i_62265, NM(74), SITE(94680))) - 1.5)), ({ Obj* t141541 = object(3); copyInto(t141541, ({ const Value t141542 = K_62264; ({ const Value t141543[] = {add(get(i_62265, NM(72), SITE(94681)), Value(1.0))}; invoke(t141542, NM(323), SITE(94682), t141543, uint32_t(1)); }); })); t141541->put(NM(85), Value((-1.0))); t141541->put(NM(10), TX(607)); Value{t141541}; })}; invoke(t141539, NM(96), SITE(94683), t141540, uint32_t(3)); }); });
}
}
if (less(get(get(K_62264, NM(190), SITE(94684)), NM(179), SITE(94685)), Value(0.01), 1)) {
(void)({ const Value t141544[] = {K_62264, P14_62267, listed({listed({Value((-6.0)), Value(2.8)}), listed({Value(6.0), Value(2.8)})}), G.WARM12_1983, Value(1.0), Value(2.4)}; call(G.lampRow_1966, undefined, t141544, uint32_t(6)); });
}
return undefined;
}
// function 72335
Value w10164(const Call& c) { (void)c;   const Value K_63168 = c.fn->held_()[0]; const Value i_63169 = c.fn->held_()[1];   
{ double e_63181 = 0.0;
for (; (e_63181 < 3.0); (e_63181 = (e_63181 + 1.0))) {
(void)({ Value t144031 = ({ Value t144029 = add(get(i_63169, NM(81), SITE(96155)), Value(27.0)); add(t144029, Value((e_63181 * 1.3))); }); double t144032 = (num(get(i_63169, NM(74), SITE(96156))) - 1.6); Value t144033 = ({ Value t144030 = get(i_63169, NM(72), SITE(96157)); add(t144030, Value(e_63181)); }); f2731(K_63168, t144031, Value(t144032), t144033, (truthy(double(i32(e_63181) & i32(1.0))) ? (-1.0) : 1.0), undefined); });
} }
return undefined;
}
// teeth 72428
Value f10175(double a2_63259, double b_63260, double y_63261, Value P14_63254, Value col_63256) { 
{ double x_63262 = a2_63259;
for (; (x_63262 < (b_63260 - 0.4)); (void)(x_63262 = (x_63262 + 1.25))) {
(void)({ const Value t144267 = P14_63254; ({ const Value t144268[] = {listed({listed({Value(x_63262), Value(y_63261)}), listed({Value(x_63262), Value((y_63261 + 0.7))}), listed({Value((x_63262 + 0.35)), Value((y_63261 + 1.1))}), listed({Value((x_63262 + 0.7)), Value((y_63261 + 0.7))}), listed({Value((x_63262 + 0.7)), Value(y_63261)})}), col_63256}; invoke(t144267, NM(203), SITE(96276), t144268, uint32_t(2)); }); });
} }
return undefined;
}
// species 74142
Value w10298(const Call& c) { (void)c;     Value r_63855 = c[0]; 
return (less(r_63855, Value(0.66), 0) ? listed({TX(1905), Value(8.0), Value(16.0)}) : (less(r_63855, Value(0.8), 0) ? listed({TX(1836), Value(7.0), Value(12.0)}) : (less(r_63855, Value(0.92), 0) ? listed({TX(7354), Value(2.4), Value(4.2)}) : listed({TX(77), Value(1.0), Value(2.4)}))));
}
// soft4 75878
Value w10447(const Call& c) { Globals& G = *now_; (void)c;     Value f3_64389 = c[0]; 
return ({ const Value t146888 = global(NM(2), SITE(97796)); ({ const Value t146889[] = {({ const Value t146890[] = {Value(5.0), f3_64389}; call(G.set6_1924, undefined, t146890, uint32_t(2)); }), made(SHAPE(771), {Value(true)})}; invoke(t146888, NM(400), SITE(97797), t146889, uint32_t(2)); }); });
}
// function 76558
Value w10491(const Call& c) { (void)c;   const Value x_64658 = c.fn->held_()[0]; const Value w_64659 = c.fn->held_()[1];  Value __64664 = c[0]; Value v_64665 = c[1]; 
return listed({listed({x_64658, Value((5.0 + (num(v_64665) * 6.0)))}), listed({add(x_64658, w_64659), Value((5.0 + (num(v_64665) * 6.0)))})});
}
// reeflight 76635
Value w10498(const Call& c) { Globals& G = *now_; (void)c;     Value K_64716 = c[0]; Value i_64717 = c[1]; Value T4_64718 = c[2]; 
Value P14_64719 = ({ const Value t147817[] = {K_64716, i_64717, T4_64718}; call(G.float_2155, undefined, t147817, uint32_t(3)); }); Value q2_64720 = ({ const Value t147818 = T4_64718; ({ const Value t147819[] = {listed({Value(164.0), Value(96.0), Value(80.0)})}; invoke(t147818, NM(197), SITE(98334), t147819, uint32_t(1)); }); }); const Value t147820 = K_64716; needObject(t147820); Value L2_64721 = get(t147820, NM(190), SITE(98335)); Value time_64722 = get(t147820, NM(94), SITE(98336));
(void)({ const Value t147821 = P14_64719; ({ const Value t147822[] = {listed({listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-2.0)), Value(28.0)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(2.0), Value(28.0)})}), listed({listed({Value((-4.0)), Value(0.0)}), listed({Value((-1.0)), Value(28.0)})}), listed({listed({Value(4.0), Value(0.0)}), listed({Value(1.0), Value(28.0)})}), listed({listed({Value((-8.0)), Value(5.0)}), listed({Value(8.0), Value(5.0)})}), listed({listed({Value((-6.4)), Value(11.0)}), listed({Value(6.4), Value(11.0)})}), listed({listed({Value((-4.6)), Value(18.0)}), listed({Value(4.6), Value(18.0)})}), listed({listed({Value((-8.0)), Value(5.0)}), listed({Value(6.4), Value(11.0)})}), listed({listed({Value(8.0), Value(5.0)}), listed({Value((-6.4)), Value(11.0)})}), listed({listed({Value((-6.4)), Value(11.0)}), listed({Value(4.6), Value(18.0)})}), listed({listed({Value(6.4), Value(11.0)}), listed({Value((-4.6)), Value(18.0)})})}), q2_64720, Value(1.1)}; invoke(t147821, NM(205), SITE(98337), t147822, uint32_t(3)); }); });
(void)({ const Value t147823 = P14_64719; ({ const Value t147824[] = {Value((-5.0)), Value(11.0), Value(10.0), Value(4.0), ({ const Value t147825 = T4_64718; ({ const Value t147826[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; invoke(t147825, NM(197), SITE(98338), t147826, uint32_t(1)); }); })}; invoke(t147823, NM(204), SITE(98339), t147824, uint32_t(5)); }); });
(void)({ const Value t147827 = P14_64719; ({ const Value t147828[] = {Value((-2.4)), Value(28.0), Value(4.8), Value(3.4), ({ const Value t147829 = K_64716; ({ const Value t147830[] = {({ const Value t147831 = K_64716; ({ const Value t147832[] = {({ const Value t147833 = L2_64721; ({ const Value t147834[] = {listed({Value(170.0), Value(180.0), Value(176.0)})}; invoke(t147833, NM(229), SITE(98340), t147834, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(190.0)}), Value((0.9 * num(get(L2_64721, NM(179), SITE(98341)))))}; invoke(t147831, NM(189), SITE(98342), t147832, uint32_t(3)); }); })}; invoke(t147829, NM(188), SITE(98343), t147830, uint32_t(1)); }); })}; invoke(t147827, NM(204), SITE(98344), t147828, uint32_t(5)); }); });
(void)({ const Value t147835 = P14_64719; ({ const Value t147836[] = {listed({listed({Value((-3.0)), Value(31.4)}), listed({Value(0.0), Value(34.0)}), listed({Value(3.0), Value(31.4)})}), q2_64720}; invoke(t147835, NM(203), SITE(98345), t147836, uint32_t(2)); }); });
double a2_64723 = Jpow(Jmax(0.0, std::sin(num(({ double t147837 = (num(time_64722) * 0.9); add(Value(t147837), get(i_64717, NM(72), SITE(98346))); })))), 10.0);
(void)({ const Value t147838[] = {K_64716, ({ const Value t147839 = P14_64719; ({ const Value t147840[] = {Value(0.0)}; invoke(t147839, NM(76), SITE(98347), t147840, uint32_t(1)); }); }), ({ const Value t147841 = P14_64719; ({ const Value t147842[] = {Value(30.0)}; invoke(t147841, NM(198), SITE(98348), t147842, uint32_t(1)); }); }), Value((12.0 + (20.0 * a2_64723))), listed({Value(255.0), Value(238.0), Value(196.0)}), Value(((0.2 + (0.75 * a2_64723)) * num(get(L2_64721, NM(179), SITE(98349)))))}; call(G.glow2_1917, undefined, t147838, uint32_t(6)); });
return undefined;
}
// function 77094
Value w10536(const Call& c) { (void)c;   const Value K_65004 = c.fn->held_()[0]; const Value i_65005 = c.fn->held_()[1];  Value X_65020 = c[0]; 
return ({ const Value t149032 = get(K_65004, NM(62), SITE(99038)); ({ const Value t149033[] = {X_65020, Value((num(get(i_65005, NM(74), SITE(99039))) - 3.0))}; invoke(t149032, NM(6), SITE(99040), t149033, uint32_t(2)); }); });
}
// ibis 77611
Value w10592(const Call& c) { (void)c;     Value K_65415 = c[0]; Value q2_65416 = c[1]; Value T4_65417 = c[2]; 
double n3_65418 = (4.0 + double(i32((num(({ const Value t150111 = T4_65417; ({ const Value t150112[] = {Value(1.0)}; invoke(t150111, NM(97), SITE(99783), t150112, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); double dir_65419 = (less(({ const Value t150113 = T4_65417; ({ const Value t150114[] = {Value(2.0)}; invoke(t150113, NM(97), SITE(99784), t150114, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double j_65420 = 0.0;
for (; (j_65420 < n3_65418); (j_65420 = (j_65420 + 1.0))) {
(void)({ const Value t150116 = K_65415; ({ const Value t150117[] = {TX(546), ({ Value t150123 = ({ Value t150120 = ({ Value t150118 = get(q2_65416, NM(81), SITE(99785)); add(t150118, Value(((j_65420 - (n3_65418 / 2.0)) * 0.8))); }); add(t150120, Value(((dir_65419 * 0.3) * std::sin(({ double t150119 = (num(get(K_65415, NM(94), SITE(99786))) * 0.4); (t150119 + j_65420); }))))); }); add(t150123, Value((0.4 * num(({ const Value t150121 = T4_65417; ({ const Value t150122[] = {Value((30.0 + j_65420))}; invoke(t150121, NM(97), SITE(99787), t150122, uint32_t(1)); }); }))))); }), ({ Value t150126 = get(q2_65416, NM(74), SITE(99788)); add(t150126, Value((1.6 * num(({ const Value t150124 = T4_65417; ({ const Value t150125[] = {Value((10.0 + j_65420))}; invoke(t150124, NM(97), SITE(99789), t150125, uint32_t(1)); }); }))))); }), made(SHAPE(1474), {Value(dir_65419), (less(({ const Value t150127 = T4_65417; ({ const Value t150128[] = {Value((20.0 + j_65420))}; invoke(t150127, NM(97), SITE(99790), t150128, uint32_t(1)); }); }), Value(0.8), 0) ? TX(7550) : TX(7551))})}; invoke(t150116, NM(914), SITE(99791), t150117, uint32_t(4)); }); });
} }
return undefined;
}
// ring5 79331
Value f10704(double k_66134, Value c2_66107, Value at11_66117, Value sd_66115, Value i_66105, double zn_66114, double zf_66113) { 
(void)({ const Value t152255 = c2_66107; invoke(t152255, NM(132), SITE(100993), nullptr, uint32_t(0)); });
{ double e_66135 = 0.0;
for (; (e_66135 <= 48.0); (e_66135 = (e_66135 + 1.0))) {
(void)({ const Value t152257 = c2_66107; const Value t152258 = element(t152257, (truthy(e_66135) ? TX(87) : TX(88))); ({ Arr* t152259 = array(1); spread(t152259, ({ Arr* t152260 = array(1); spread(t152260, f10703(k_66134, e_66135, sd_66115, i_66105, zn_66114, zf_66113)); const Value t152260r = call(at11_66117, undefined, t152260->a, uint32_t(t152260->n)); keep(t152260); t152260r; })); const Value t152259r = call(t152258, t152257, t152259->a, uint32_t(t152259->n)); keep(t152259); t152259r; }); });
} }
(void)({ const Value t152261 = c2_66107; invoke(t152261, NM(137), SITE(100994), nullptr, uint32_t(0)); });
return undefined;
}
// spongeboats 79491
Value w10726(const Call& c) { Globals& G = *now_; (void)c;     Value K_66254 = c[0]; Value i_66255 = c[1]; Value T4_66256 = c[2]; 
Value F6_66257 = ({ const Value t152561[] = {K_66254, i_66255, T4_66256}; call(G.float_2155, undefined, t152561, uint32_t(3)); }); Value P14_66258 = ({ const Value t152562[] = {K_66254, ({ const Value t152563 = F6_66257; ({ const Value t152564[] = {Value(0.0)}; invoke(t152563, NM(76), SITE(101162), t152564, uint32_t(1)); }); }), ({ const Value t152565 = F6_66257; ({ const Value t152566[] = {Value(1.0)}; invoke(t152565, NM(198), SITE(101163), t152566, uint32_t(1)); }); }), get(F6_66257, NM(191), SITE(101164)), get(T4_66256, NM(195), SITE(101165))}; call(G.pen4_1916, undefined, t152562, uint32_t(5)); }); const Value t152567 = T4_66256; needObject(t152567); Value mat5_66259 = get(t152567, NM(197), SITE(101166)); Value r_66260 = get(t152567, NM(97), SITE(101167));
(void)({ const Value t152568 = P14_66258; ({ const Value t152569[] = {Value((-26.0)), Value(0.8), Value(52.0), Value(0.3), ({ const Value t152570[] = {listed({Value(170.0), Value(156.0), Value(130.0)})}; call(mat5_66259, undefined, t152570, uint32_t(1)); })}; invoke(t152568, NM(204), SITE(101168), t152569, uint32_t(5)); }); });
(void)({ const Value t152571 = P14_66258; ({ const Value t152572[] = {({ const Value t152573[] = {P14_66258, Value((-26.0)), Value(26.0), Value(12.0), Value((-2.4)), Value(1.0)}; call(G.rows__2257, undefined, t152573, uint32_t(6)); }), ({ const Value t152574[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_66259, undefined, t152574, uint32_t(1)); }), Value(Jmax(1.4, (0.3 * num(get(P14_66258, NM(191), SITE(101169))))))}; invoke(t152571, NM(205), SITE(101170), t152572, uint32_t(3)); }); });
{ double e_66261 = 0.0;
for (; (e_66261 < 3.0); (e_66261 = (e_66261 + 1.0))) {
{
Value z_66262 = add(get(i_66255, NM(74), SITE(101171)), Value(5.0)); double X_66263 = ({ double t152576 = (num(get(i_66255, NM(81), SITE(101172))) - 17.0); (t152576 + (e_66261 * 16.5)); }); Value Q_66264 = ({ const Value t152577[] = {K_66254, ({ const Value t152578 = K_66254; ({ const Value t152579[] = {Value(X_66263), z_66262}; invoke(t152578, NM(260), SITE(101173), t152579, uint32_t(2)); }); }), ({ const Value t152580 = K_66254; ({ const Value t152581[] = {Value((0.07 * std::sin(({ double t152582 = (num(get(K_66254, NM(94), SITE(101174))) * 0.9); (t152582 + e_66261); })))), z_66262}; invoke(t152580, NM(261), SITE(101175), t152581, uint32_t(2)); }); }), Value(({ Value t152583 = get(K_66254, NM(154), SITE(101176)); (num(t152583) / num(add(z_66262, get(K_66254, NM(249), SITE(101177))))); })), get(T4_66256, NM(195), SITE(101178)), Value((truthy(double(i32(e_66261) & i32(1.0))) ? (-1.0) : 1.0))}; call(G.pen4_1916, undefined, t152577, uint32_t(6)); }); Value blue2_66265 = ({ const Value t152584[] = {({ Value t152586 = listed({listed({Value(62.0), Value(108.0), Value(160.0)}), listed({Value(182.0), Value(72.0), Value(60.0)}), listed({Value(70.0), Value(140.0), Value(130.0)})}); element(t152586, Jmod(num(({ double t152585 = e_66261; add(Value(t152585), get(i_66255, NM(72), SITE(101179))); })), 3.0)); })}; call(mat5_66259, undefined, t152584, uint32_t(1)); });
(void)({ const Value t152587 = Q_66264; ({ const Value t152588[] = {listed({listed({Value((-5.8)), Value(0.2)}), listed({Value((-6.4)), Value(2.0), Value((-6.0)), Value(2.4)}), listed({Value(0.0), Value(1.4), Value(5.6), Value(3.0)}), listed({Value(6.8), Value(3.4), Value(5.0), Value(0.1)}), listed({Value(0.0), Value((-0.3)), Value((-5.8)), Value(0.2)})}), ({ const Value t152589[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(mat5_66259, undefined, t152589, uint32_t(1)); })}; invoke(t152587, NM(456), SITE(101180), t152588, uint32_t(2)); }); });
(void)({ const Value t152590 = Q_66264; ({ const Value t152591[] = {listed({listed({Value((-6.1)), Value(1.9)}), listed({Value(0.0), Value(0.9), Value(5.9), Value(2.5)}), listed({Value(6.0), Value(2.9)}), listed({Value(0.0), Value(1.4), Value((-6.1)), Value(2.4)})}), blue2_66265, Value(false)}; invoke(t152590, NM(456), SITE(101181), t152591, uint32_t(3)); }); });
(void)({ const Value t152592 = Q_66264; ({ const Value t152593[] = {Value((-4.0)), Value(1.6), Value(3.2), Value(2.2), ({ const Value t152594[] = {listed({Value(240.0), Value(240.0), Value(234.0)})}; call(mat5_66259, undefined, t152594, uint32_t(1)); })}; invoke(t152592, NM(204), SITE(101182), t152593, uint32_t(5)); }); });
(void)({ const Value t152595 = Q_66264; ({ const Value t152596[] = {Value((-4.4)), Value(3.7), Value(4.0), Value(0.3), blue2_66265}; invoke(t152595, NM(204), SITE(101183), t152596, uint32_t(5)); }); });
(void)({ const Value t152597 = Q_66264; ({ const Value t152598[] = {Value((-3.6)), Value(2.4), Value(1.0), Value(0.8), ({ const Value t152599[] = {K_66254, Value(0.3)}; call(G.glass_2225, undefined, t152599, uint32_t(2)); })}; invoke(t152597, NM(204), SITE(101184), t152598, uint32_t(5)); }); });
(void)({ const Value t152600 = Q_66264; ({ const Value t152601[] = {listed({listed({listed({Value(1.6), Value(1.4)}), listed({Value(1.6), Value(7.4)})}), listed({listed({Value((-4.6)), Value(3.8)}), listed({Value((-4.8)), Value(6.0)})})}), ({ const Value t152602[] = {listed({Value(176.0), Value(140.0), Value(96.0)})}; call(mat5_66259, undefined, t152602, uint32_t(1)); }), Value(1.7)}; invoke(t152600, NM(205), SITE(101185), t152601, uint32_t(3)); }); });
(void)({ const Value t152603 = Q_66264; ({ const Value t152604[] = {listed({listed({listed({Value((-4.8)), Value(5.8)}), listed({Value(1.6), Value(6.8)})}), listed({listed({Value(1.6), Value(7.2)}), listed({Value(6.0), Value(3.0)})})}), ({ const Value t152605[] = {listed({Value(140.0), Value(122.0), Value(98.0)})}; call(mat5_66259, undefined, t152605, uint32_t(1)); }), Value(0.9)}; invoke(t152603, NM(205), SITE(101186), t152604, uint32_t(3)); }); });
{ double k_66266 = 0.0;
for (; (k_66266 < 9.0); (k_66266 = (k_66266 + 1.0))) {
(void)({ const Value t152607 = Q_66264; ({ const Value t152608[] = {({ const Value t152609[] = {Value(double(i32(num(({ Value t152610 = get(i_66255, NM(72), SITE(101187)); add(t152610, Value(k_66266)); }))) & i32(1023.0))), Value(((-4.2) + (k_66266 * 0.66))), Value((5.3 + (k_66266 * 0.1))), Value(0.3), Value(0.34), Value(8.0), Value(0.5)}; call(G.blob2_1930, undefined, t152609, uint32_t(7)); }), ({ const Value t152611[] = {(truthy(double(i32(k_66266) & i32(1.0))) ? listed({Value(206.0), Value(170.0), Value(100.0)}) : listed({Value(186.0), Value(146.0), Value(84.0)}))}; call(mat5_66259, undefined, t152611, uint32_t(1)); }), Value(false)}; invoke(t152607, NM(203), SITE(101188), t152608, uint32_t(3)); }); });
} }
}
} }
{ double e_66267 = 0.0;
for (; (e_66267 < 10.0); (e_66267 = (e_66267 + 1.0))) {
(void)({ const Value t152613 = P14_66258; ({ const Value t152614[] = {({ const Value t152615[] = {Value(e_66267), Value((18.0 + (Jmod(e_66267, 4.0) * 1.0))), Value((1.4 + (double(i32(e_66267) >> (u32(2.0) & 31)) * 0.6))), Value(0.5), Value(0.4), Value(9.0), Value(0.5)}; call(G.blob2_1930, undefined, t152615, uint32_t(7)); }), ({ const Value t152616[] = {(truthy(double(i32(e_66267) & i32(1.0))) ? listed({Value(214.0), Value(180.0), Value(112.0)}) : listed({Value(190.0), Value(152.0), Value(90.0)}))}; call(mat5_66259, undefined, t152616, uint32_t(1)); })}; invoke(t152613, NM(203), SITE(101189), t152614, uint32_t(2)); }); });
} }
if (truthy(({ const Value t152617[] = {K_66254}; call(G.day13_2222, undefined, t152617, uint32_t(1)); }))) {
{
(void)({ const Value t152618[] = {K_66254, P14_66258, Value(16.0), Value(1.1), ({ const Value t152619[] = {listed({Value(72.0), Value(110.0), Value(126.0)})}; call(mat5_66259, undefined, t152619, uint32_t(1)); }), ({ const Value t152620[] = {listed({Value(150.0), Value(108.0), Value(84.0)})}; call(mat5_66259, undefined, t152620, uint32_t(1)); }), Value(0.0)}; call(G.body_2227, undefined, t152618, uint32_t(7)); });
(void)({ const Value t152621[] = {K_66254, P14_66258, Value((-22.0)), Value(1.1), ({ const Value t152622[] = {listed({Value(226.0), Value(214.0), Value(180.0)})}; call(mat5_66259, undefined, t152622, uint32_t(1)); }), ({ const Value t152623[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_66259, undefined, t152623, uint32_t(1)); }), Value(1.0)}; call(G.body_2227, undefined, t152621, uint32_t(7)); });
}
}
(void)({ const Value t152624[] = {K_66254, P14_66258, listed({listed({Value((-26.0)), Value(4.0)}), listed({Value(0.0), Value(4.0)}), listed({Value(26.0), Value(4.0)})}), G.WARM15_2210, Value(1.0), Value(3.0)}; call(G.lampRow_1966, undefined, t152624, uint32_t(6)); });
return undefined;
}
// function 80209
Value w10798(const Call& c) { (void)c;   const Value a2_66770 = c.fn->held_()[0]; const double d_66772 = num(c.fn->held_()[1]); const double b_66771 = num(c.fn->held_()[2]);  Value u_66776 = c[0]; 
return listed({listed({Value((num(a2_66770) - (num(u_66776) * d_66772))), Value(((b_66771 + 0.11) + ((num(u_66776) - 0.3) * 0.15)))}), listed({Value((num(a2_66770) - (num(add(u_66776, Value(0.05))) * d_66772))), Value(((b_66771 + 0.12) + ((num(u_66776) - 0.3) * 0.15)))})});
}
// function 80817
Value w10857(const Call& c) { Globals& G = *now_; (void)c;     Value e_66974 = c[0]; 
return ({ const Value t154653 = ({ const Value t154652[] = {e_66974}; call(G.day15_2292, undefined, t154652, uint32_t(1)); }); !truthy(t154653) ? t154653 : Value(less(get(get(e_66974, NM(91), SITE(102299)), NM(70), SITE(102300)), Value(14.0), 1)); });
}
// function 81307
Value w10889(const Call& c) { (void)c;     Value e_67006 = c[0]; 
return Value(less(get(get(e_67006, NM(91), SITE(102335)), NM(69), SITE(102336)), Value(0.3), 0));
}
// line 81994
Value w10952(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_67218 = c[0]; Value v_67219 = c[1]; Value t155003 = c[2]; if (t155003.undef()) t155003 = Value(0.0); Value w_67220 = t155003; Value t155004 = c[3]; if (t155004.undef()) t155004 = Value(1.0); Value a2_67221 = t155004; 
(void)({ const Value t155005 = self; ({ const Value t155006[] = {l_67218}; invoke(t155005, NM(202), SITE(102606), t155006, uint32_t(1)); }); });
if (truthy(v_67219)) {
(void)({ Value t155012 = get(self, NM(99), SITE(102610)); ({ const Value t155011 = (!truthy(({ const Value t155009 = global(NM(126), SITE(102608)); ({ const Value t155010[] = {v_67219}; invoke(t155009, NM(1505), SITE(102609), t155010, uint32_t(1)); }); })) ? v_67219 : ({ const Value t155007 = self; ({ const Value t155008[] = {v_67219, a2_67221}; invoke(t155007, NM(524), SITE(102607), t155008, uint32_t(2)); }); })); set(t155012, NM(131), t155011, SITE(102611)); t155011; }); });
} else {
(void)({ const Value t155013 = self; ({ const Value t155014[] = {(equal(a2_67221, Value(1.0)) ? Value(0.34) : a2_67221)}; invoke(t155013, NM(196), SITE(102612), t155014, uint32_t(1)); }); });
}
(void)({ Value t155016 = get(self, NM(99), SITE(102614)); ({ const double t155015 = Jmax(num(w_67220), (0.8 * num(get(self, NM(1723), SITE(102613))))); set(t155016, NM(135), Value(t155015), SITE(102615)); t155015; }); });
(void)({ const Value t155017 = get(self, NM(99), SITE(102616)); invoke(t155017, NM(136), SITE(102617), nullptr, uint32_t(0)); });
return undefined;
}
// tree 82397
Value w10993(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67489 = c[0]; Value w_67490 = c[1]; Value h4_67491 = c[2]; Value sd_67492 = c[3]; 
double k_67494 = Jmod(num(sd_67492), 3.0); Value tr_67495 = listed({Value(104.0), Value(84.0), Value(64.0)});
(void)({ const Value t155503 = B8_67489; ({ const Value t155504[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(((0.1 * (num(f10994(1.0, sd_67492)) - 0.5)) * num(w_67490))), Value((num(h4_67491) * 0.5))})}), tr_67495, Value((num(h4_67491) * 0.045))}; invoke(t155503, NM(195), SITE(102819), t155504, uint32_t(3)); }); });
if ((k_67494 == 2.0)) {
{
{ double i_67497 = 0.0;
for (; (i_67497 < 7.0); (i_67497 = (i_67497 + 1.0))) {
{
double y_67498 = (num(h4_67491) * (0.2 + (0.11 * i_67497))); double W6_67499 = ({ double t155506 = (num(w_67490) * 0.42); (t155506 * (1.0 - (i_67497 / 8.0))); });
(void)({ const Value t155507 = B8_67489; ({ const Value t155508[] = {listed({listed({Value((-W6_67499)), Value(y_67498)}), listed({Value(((-W6_67499) * 0.3)), Value((y_67498 + (num(h4_67491) * 0.2)))}), listed({Value((W6_67499 * 0.3)), Value((y_67498 + (num(h4_67491) * 0.2)))}), listed({Value(W6_67499), Value(y_67498)})}), element(G.LEAFS_2363, 2.0), Value(0.16)}; invoke(t155507, NM(203), SITE(102820), t155508, uint32_t(3)); }); });
}
} }
return undefined;
}
}
for (Walk t155509(listed({Value((-0.2)), Value(0.22)})); t155509.next();) { Value x_67500 = t155509.now();
(void)({ const Value t155510 = B8_67489; ({ const Value t155511[] = {listed({listed({Value(0.0), Value((num(h4_67491) * 0.34))}), listed({Value((num(x_67500) * num(w_67490))), Value((num(h4_67491) * 0.6))})}), tr_67495, Value((num(h4_67491) * 0.025))}; invoke(t155510, NM(195), SITE(102821), t155511, uint32_t(3)); }); });
}
{ double e_67501 = 0.0;
for (; (e_67501 < 3.0); (e_67501 = (e_67501 + 1.0))) {
{
Value c2_67502 = get(B8_67489, NM(99), SITE(102822));
(void)({ const Value t155513 = c2_67502; invoke(t155513, NM(132), SITE(102823), nullptr, uint32_t(0)); });
{ double i_67503 = 0.0;
for (; (i_67503 < 9.0); (i_67503 = (i_67503 + 1.0))) {
{
double a2_67504 = ({ double t155515 = (i_67503 / 9.0); (t155515 * G.TAU42_2353); }); double R3_67505 = (num(w_67490) * (0.13 + (0.07 * num(f10994(({ double t155516 = i_67503; (t155516 + (e_67501 * 9.0)); }), sd_67492))))); double X_67506 = ({ double t155518 = ({ double t155517 = (std::cos(a2_67504) * num(w_67490)); (t155517 * (0.27 - (0.06 * e_67501))); }); (t155518 + (((e_67501 - 1.0) * 0.04) * num(w_67490))); }); double Y_67507 = ({ double t155520 = (num(h4_67491) * (0.66 + (0.03 * e_67501))); (t155520 + ({ double t155519 = (std::sin(a2_67504) * num(h4_67491)); (t155519 * (0.19 - (0.05 * e_67501))); })); });
(void)({ const Value t155521 = c2_67502; ({ const Value t155522[] = {Value((X_67506 + R3_67505)), Value(Y_67507)}; invoke(t155521, NM(139), SITE(102824), t155522, uint32_t(2)); }); });
(void)({ const Value t155523 = c2_67502; ({ const Value t155524[] = {Value(X_67506), Value(Y_67507), Value(R3_67505), Value(0.0), Value(G.TAU42_2353)}; invoke(t155523, NM(146), SITE(102825), t155524, uint32_t(5)); }); });
}
} }
(void)({ const Value t155529 = ({ const Value t155525 = B8_67489; ({ const Value t155526[] = {({ const Value t155527[] = {({ Value t155528 = G.LEAFS_2363; element(t155528, double(i32(num(add(sd_67492, Value(k_67494)))) & i32(3.0))); }), (truthy(e_67501) ? listed({Value(186.0), Value(196.0), Value(120.0)}) : listed({Value(36.0), Value(60.0), Value(42.0)})), Value((truthy(e_67501) ? (0.1 * e_67501) : 0.3))}; call(G.mixc2_2356, undefined, t155527, uint32_t(3)); })}; invoke(t155525, NM(524), SITE(102826), t155526, uint32_t(1)); }); }); set(c2_67502, NM(49), t155529, SITE(102827)); t155529; });
(void)({ const Value t155530 = c2_67502; invoke(t155530, NM(134), SITE(102828), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// flight2 82821
Value w11047(const Call& c) { Globals& G = *now_; (void)c;     Value t_67756 = c[0]; Value T4_67757 = c[1]; 
double u_67758 = Jmod((Jmod((num(t_67756) / num(T4_67757)), 1.0) + 1.0), 1.0);
return made(SHAPE(1689), {Value(u_67758), Value(std::floor((num(t_67756) / num(T4_67757)))), Value((((((G.G6_2376 / 2.0) * num(T4_67757)) * num(T4_67757)) * u_67758) * (1.0 - u_67758)))});
}
// haze 83385
Value w11118(const Call& c) { (void)c;     Value K_68000 = c[0]; Value col_68001 = c[1]; Value a2_68002 = c[2]; 
if (truthy(get(K_68000, NM(1557), SITE(103472)))) {
return undefined;
}
(void)({ Value t156660 = get(K_68000, NM(99), SITE(103474)); ({ const Value t156659 = ({ const Value t156657 = K_68000; ({ const Value t156658[] = {col_68001, a2_68002}; invoke(t156657, NM(188), SITE(103473), t156658, uint32_t(2)); }); }); set(t156660, NM(49), t156659, SITE(103475)); t156659; }); });
(void)({ const Value t156661 = get(K_68000, NM(99), SITE(103476)); ({ const Value t156662[] = {get(get(K_68000, NM(204), SITE(103477)), NM(0), SITE(103478)), get(get(K_68000, NM(204), SITE(103479)), NM(33), SITE(103480)), Value(({ Value t156663 = get(K_68000, NM(264), SITE(103481)); (num(t156663) - num(get(get(K_68000, NM(204), SITE(103482)), NM(0), SITE(103483)))); })), Value(({ Value t156664 = get(K_68000, NM(258), SITE(103484)); (num(t156664) - num(get(get(K_68000, NM(204), SITE(103485)), NM(33), SITE(103486)))); }))}; invoke(t156661, NM(235), SITE(103487), t156662, uint32_t(4)); }); });
return undefined;
}
// ROOF2 85741
Value w11203(const Call& c) { (void)c;     Value B8_68275 = c[0]; Value w_68276 = c[1]; Value h4_68277 = c[2]; Value sd_68278 = c[3]; 
(void)({ const Value t157260 = B8_68275; ({ const Value t157261[] = {Value((-6.02)), Value(0.0), Value(12.04), Value(1.5), listed({Value(206.0), Value(208.0), Value(204.0)}), Value(0.0)}; invoke(t157260, NM(204), SITE(103820), t157261, uint32_t(6)); }); });
(void)({ const Value t157262 = B8_68275; ({ const Value t157263[] = {Value((-6.02)), Value(1.2), Value(12.04), Value(0.3), listed({Value(224.0), Value(226.0), Value(222.0)}), Value(0.0)}; invoke(t157262, NM(204), SITE(103821), t157263, uint32_t(6)); }); });
{ double x_68280 = (-6.0);
for (; (x_68280 < 6.0); (void)(x_68280 = (x_68280 + 3.0))) {
(void)({ const Value t157265 = B8_68275; ({ const Value t157266[] = {listed({listed({Value(x_68280), Value(0.0)}), listed({Value(x_68280), Value(1.5)})}), null, Value(0.0), Value(0.4)}; invoke(t157265, NM(195), SITE(103822), t157266, uint32_t(4)); }); });
} }
(void)({ const Value t157267 = B8_68275; ({ const Value t157268[] = {listed({listed({Value((-6.0)), Value(0.84)}), listed({Value(6.0), Value(0.84)})}), null, Value(0.0), Value(0.3)}; invoke(t157267, NM(195), SITE(103823), t157268, uint32_t(4)); }); });
(void)({ const Value t157269 = B8_68275; ({ const Value t157270[] = {Value((-6.02)), Value(0.16), Value(12.04), Value(0.2), listed({Value(82.0), Value(132.0), Value(140.0)}), Value(0.0)}; invoke(t157269, NM(204), SITE(103824), t157270, uint32_t(6)); }); });
(void)({ const Value t157271 = B8_68275; ({ const Value t157272[] = {Value((-6.02)), Value(0.0), Value(12.04), Value(0.1), listed({Value(70.0), Value(76.0), Value(82.0)}), Value(0.0)}; invoke(t157271, NM(204), SITE(103825), t157272, uint32_t(6)); }); });
double y_68279 = 1.5;
if ((Jmod(num(sd_68278), 3.0) == 0.0)) {
{
{ double x_68281 = (-4.6);
for (; (x_68281 < 4.6); (void)(x_68281 = (x_68281 + 0.5))) {
(void)({ const Value t157274 = B8_68275; ({ const Value t157275[] = {Value(x_68281), Value(y_68279), Value(0.12), Value(1.1), listed({Value(170.0), Value(176.0), Value(178.0)}), Value(0.3)}; invoke(t157274, NM(204), SITE(103826), t157275, uint32_t(6)); }); });
} }
(void)({ const Value t157276 = B8_68275; ({ const Value t157277[] = {Value((-4.7)), Value((y_68279 + 0.1)), Value(9.3), Value(0.1), listed({Value(120.0), Value(126.0), Value(132.0)}), Value(0.0)}; invoke(t157276, NM(204), SITE(103827), t157277, uint32_t(6)); }); });
}
} else {
if ((Jmod(num(sd_68278), 3.0) == 1.0)) {
{
(void)({ const Value t157278 = B8_68275; ({ const Value t157279[] = {listed({listed({Value((-6.0)), Value((y_68279 + 0.32))}), listed({Value(6.0), Value((y_68279 + 0.32))})}), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.3)}; invoke(t157278, NM(195), SITE(103828), t157279, uint32_t(3)); }); });
(void)({ const Value t157280 = B8_68275; ({ const Value t157281[] = {listed({listed({Value((-6.0)), Value((y_68279 + 0.7))}), listed({Value(6.0), Value((y_68279 + 0.7))})}), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; invoke(t157280, NM(195), SITE(103829), t157281, uint32_t(3)); }); });
for (Walk t157282(listed({Value((-4.0)), Value(0.0), Value(4.0)})); t157282.next();) { Value x_68282 = t157282.now();
(void)({ const Value t157283 = B8_68275; ({ const Value t157284[] = {x_68282, Value(y_68279), Value(0.16), Value(0.9), listed({Value(90.0), Value(96.0), Value(102.0)})}; invoke(t157283, NM(204), SITE(103830), t157284, uint32_t(5)); }); });
}
}
} else {
{ double j_68283 = 0.0;
for (; (j_68283 < 2.0); (j_68283 = (j_68283 + 1.0))) {
{ double i_68284 = 0.0;
for (; ({ double t157287 = i_68284; (t157287 < (9.0 - j_68283)); }); (i_68284 = (i_68284 + 1.0))) {
{
double x_68285 = ({ double t157288 = ((-5.0) + (i_68284 * 1.1)); (t157288 + (j_68283 * 0.55)); }); double Y_68286 = (y_68279 + (j_68283 * 0.36));
(void)({ const Value t157289 = B8_68275; ({ const Value t157290[] = {listed({listed({Value(x_68285), Value(Y_68286)}), listed({Value((x_68285 - 0.1)), Value((Y_68286 + 0.2))}), listed({Value((x_68285 + 0.1)), Value((Y_68286 + 0.38))}), listed({Value((x_68285 + 0.9)), Value((Y_68286 + 0.38))}), listed({Value((x_68285 + 1.06)), Value((Y_68286 + 0.18))}), listed({Value((x_68285 + 0.94)), Value(Y_68286)})}), listed({Value(150.0), Value(146.0), Value(140.0)}), Value(0.3)}; invoke(t157289, NM(203), SITE(103831), t157290, uint32_t(3)); }); });
}
} }
} }
}
}
(void)({ w_68276; undefined; });
(void)({ h4_68277; undefined; });
return undefined;
}
// function 86646
Value w11258(const Call& c) { (void)c;     Value v_68605 = c[0]; 
return Value((num(v_68605) * 0.84));
}
// function 86802
Value w11267(const Call& c) { (void)c;   const double y_68687 = num(c.fn->held_()[0]);  Value __68690 = c[0]; Value e_68691 = c[1]; 
return listed({listed({Value(((-14.0) + (num(e_68691) * 2.0))), Value((y_68687 + (truthy(double(i32(num(e_68691)) & i32(1.0))) ? 0.5 : 0.0)))}), listed({Value(((-12.0) + (num(e_68691) * 2.0))), Value((y_68687 + (truthy(double(i32(num(e_68691)) & i32(1.0))) ? 0.0 : 0.5)))})});
}
// function 87375
Value w11305(const Call& c) { (void)c;   const Value K_68834 = c.fn->held_()[0];  Value q2_68838 = c[0]; 
return ({ const Value t158820 = K_68834; ({ const Value t158821[] = {({ const Value t158822 = get(K_68834, NM(190), SITE(104741)); ({ const Value t158823[] = {q2_68838}; invoke(t158822, NM(229), SITE(104742), t158823, uint32_t(1)); }); }), get(get(K_68834, NM(190), SITE(104743)), NM(62), SITE(104744)), Value((0.3 * num(get(get(K_68834, NM(190), SITE(104745)), NM(179), SITE(104746)))))}; invoke(t158820, NM(189), SITE(104747), t158821, uint32_t(3)); }); });
}
// newyear 88325
Value w11395(const Call& c) { (void)c;     Value d_69307 = c[0]; 
return Value((less(d_69307, Value(361.0), 1) || less(d_69307, Value(8.0), 0)));
}
// chochin 88511
Value w11423(const Call& c) { Globals& G = *now_; (void)c;     Value K_69491 = c[0]; Value P14_69492 = c[1]; Value x_69493 = c[2]; Value y_69494 = c[3]; Value w_69495 = c[4]; Value h4_69496 = c[5]; Value t_69497 = c[6]; Value t160301 = c[7]; if (t160301.undef()) t160301 = listed({Value(216.0), Value(48.0), Value(40.0)}); Value q2_69498 = t160301; Value t160302 = c[8]; if (t160302.undef()) t160302 = listed({Value(30.0), Value(20.0), Value(20.0)}); Value ink_69499 = t160302; Value t160303 = c[9]; if (t160303.undef()) t160303 = Value(1.0); Value on13_69500 = t160303; 
double n3_69501 = (num(({ const Value t160304[] = {K_69491}; call(G.eve3_2639, undefined, t160304, uint32_t(1)); })) * num(on13_69500));
if ((n3_69501 > 0.02)) {
(void)({ const Value t160305[] = {K_69491, ({ const Value t160306 = P14_69492; ({ const Value t160307[] = {x_69493}; invoke(t160306, NM(76), SITE(105585), t160307, uint32_t(1)); }); }), ({ const Value t160308 = P14_69492; ({ const Value t160309[] = {y_69494}; invoke(t160308, NM(198), SITE(105586), t160309, uint32_t(1)); }); }), Value(((Jmax(num(w_69495), num(h4_69496)) * 1.5) * num(get(P14_69492, NM(191), SITE(105587))))), listed({Value(255.0), Value(120.0), Value(70.0)}), Value((0.34 * n3_69501))}; call(G.glow2_1917, undefined, t160305, uint32_t(6)); });
}
const Value t160310 = K_69491; needObject(t160310); Value c2_69502 = get(t160310, NM(99), SITE(105588));
(void)({ const Value t160311 = c2_69502; invoke(t160311, NM(132), SITE(105589), nullptr, uint32_t(0)); });
(void)({ const Value t160312 = c2_69502; ({ const Value t160313[] = {({ const Value t160314 = P14_69492; ({ const Value t160315[] = {x_69493}; invoke(t160314, NM(76), SITE(105590), t160315, uint32_t(1)); }); }), ({ const Value t160316 = P14_69492; ({ const Value t160317[] = {y_69494}; invoke(t160316, NM(198), SITE(105591), t160317, uint32_t(1)); }); }), Value(({ double t160318 = (num(w_69495) / 2.0); (t160318 * num(get(P14_69492, NM(191), SITE(105592)))); })), Value(({ double t160319 = (num(h4_69496) / 2.0); (t160319 * num(get(P14_69492, NM(191), SITE(105593)))); })), Value(0.0), Value(0.0), Value(G.TAU50_2618)}; invoke(t160312, NM(133), SITE(105594), t160313, uint32_t(7)); }); });
(void)({ const Value t160323 = ({ const Value t160320[] = {K_69491, ({ const Value t160321 = K_69491; ({ const Value t160322[] = {q2_69498, listed({Value(255.0), Value(170.0), Value(90.0)}), Value((0.28 * n3_69501))}; invoke(t160321, NM(189), SITE(105595), t160322, uint32_t(3)); }); }), on13_69500}; call(G.lit4_2641, undefined, t160320, uint32_t(3)); }); set(c2_69502, NM(49), t160323, SITE(105596)); t160323; });
(void)({ const Value t160324 = c2_69502; invoke(t160324, NM(134), SITE(105597), nullptr, uint32_t(0)); });
if (((num(w_69495) * num(get(P14_69492, NM(191), SITE(105598)))) > 5.0)) {
{
(void)({ const Value t160326 = ({ const Value t160325[] = {K_69491, Value(0.3)}; call(G.shade7_2647, undefined, t160325, uint32_t(2)); }); set(c2_69502, NM(131), t160326, SITE(105599)); t160326; });
(void)({ const Value t160327 = c2_69502; invoke(t160327, NM(136), SITE(105600), nullptr, uint32_t(0)); });
}
}
if (((num(h4_69496) * num(get(P14_69492, NM(191), SITE(105601)))) > 12.0)) {
(void)({ const Value t160328 = P14_69492; ({ const Value t160329[] = {({ const Value t160330 = listed({Value(0.3), Value(0.1), Value((-0.1)), Value((-0.3))}); ({ const Value t160331[] = {Value(function(w11424, "", 1, {x_69493, w_69495, y_69494, h4_69496}, 2))}; invoke(t160330, NM(41), SITE(105602), t160331, uint32_t(1)); }); }), ({ const Value t160332[] = {K_69491, Value(0.16)}; call(G.shade7_2647, undefined, t160332, uint32_t(2)); }), Value(0.6)}; invoke(t160328, NM(205), SITE(105603), t160329, uint32_t(3)); }); });
}
for (Walk t160333(listed({Value((-1.0)), Value(1.0)})); t160333.next();) { Value d_69504 = t160333.now();
(void)({ const Value t160334 = P14_69492; ({ const Value t160335[] = {Value((num(x_69493) - (num(w_69495) * 0.3))), Value(({ Value t160336 = add(y_69494, Value(((num(d_69504) * num(h4_69496)) * 0.48))); (num(t160336) - (num(h4_69496) * 0.04)); })), Value((num(w_69495) * 0.6)), Value((num(h4_69496) * 0.08)), ({ const Value t160338 = ({ const Value t160337[] = {K_69491}; call(G.near6_1913, undefined, t160337, uint32_t(1)); }); ({ const Value t160339[] = {listed({Value(38.0), Value(34.0), Value(34.0)})}; call(t160338, undefined, t160339, uint32_t(1)); }); }), Value(false)}; invoke(t160334, NM(204), SITE(105604), t160335, uint32_t(6)); }); });
}
if (truthy(t_69497)) {
(void)({ const Value t160340[] = {K_69491, P14_69492, t_69497, x_69493, add(add(y_69494, Value(((num(lengthOf(({ Arr* t160341 = array(1); spread(t160341, t_69497); Value{t160341}; }), SITE(105605))) * num(h4_69496)) * 0.13))), Value(0.02)), Value((num(h4_69496) * 0.24)), ({ const Value t160342 = K_69491; ({ const Value t160343[] = {ink_69499, Value(0.92)}; invoke(t160342, NM(188), SITE(105606), t160343, uint32_t(2)); }); })}; call(G.down2_2638, undefined, t160340, uint32_t(7)); });
}
return undefined;
}
// suburb 89853
Value w11505(const Call& c) { Globals& G = *now_; (void)c;     Value K_69927 = c[0]; Value P14_69928 = c[1]; Value r_69929 = c[2]; Value i_69930 = c[3]; Value G14_69931 = c[4]; Value X_69932 = c[5]; 
Value u_69933 = ({ const Value t160998[] = {Value(1.0)}; call(r_69929, undefined, t160998, uint32_t(1)); }); double n3_69934 = ((std::fabs(num(i_69930)) * 4.0) + 7.0);
if (less(u_69933, Value(0.14), 0)) {
(void)({ const Value t160999[] = {K_69927, P14_69928, Value(0.5), Value((num(G14_69931) - 2.0)), Value(n3_69934), X_69932, Value((3.0 + double(i32((num(({ const Value t161000[] = {Value(2.0)}; call(r_69929, undefined, t161000, uint32_t(1)); })) * 3.0)) | i32(0.0))))}; call(G.flats2_2717, undefined, t160999, uint32_t(7)); });
} else {
if (less(u_69933, Value(0.24), 0)) {
{
(void)f3336(K_69927, P14_69928, 0.4, (num(G14_69931) - 0.8), n3_69934, X_69932);
}
} else {
if (less(u_69933, Value(0.3), 0)) {
{
(void)({ const Value t161001[] = {K_69927, P14_69928, Value(0.0), Value((num(G14_69931) * 0.6)), Value(n3_69934), X_69932}; call(G.oldshop_2719, undefined, t161001, uint32_t(6)); });
(void)f3298(K_69927, P14_69928, Value((num(G14_69931) * 0.68)), Value(n3_69934), MISSING);
}
} else {
{
(void)({ const Value t161002[] = {K_69927, P14_69928, Value(0.4), Value((num(G14_69931) - 0.8)), Value(n3_69934), X_69932}; call(G.villa_2724, undefined, t161002, uint32_t(6)); });
}
}
}
}
return undefined;
}
// setHall 90343
Value w11512(const Call& c) { Globals& G = *now_; (void)c;     Value f3_69950 = c[0]; 
(void)(G.hall_2729 = f3_69950);
return undefined;
}
// lovehotel 91619
Value w11563(const Call& c) { Globals& G = *now_; (void)c;     Value K_70321 = c[0]; Value i_70322 = c[1]; Value T4_70323 = c[2]; 
Value P14_70324 = ({ const Value t161910[] = {K_70321, T4_70323}; call(G.at6_2743, undefined, t161910, uint32_t(2)); }); Value f3_70325 = ({ const Value t161911[] = {K_70321}; call(G.near6_1913, undefined, t161911, uint32_t(1)); }); Value s2_70326 = get(i_70322, NM(72), SITE(106370)); Value q2_70327 = ({ Value t161913 = listed({listed({Value(236.0), Value(90.0), Value(150.0)}), listed({Value(110.0), Value(130.0), Value(236.0)}), listed({Value(240.0), Value(170.0), Value(70.0)})}); element(t161913, ({ const Value t161912[] = {s2_70326, Value(3.0)}; call(G.mod2_2693, undefined, t161912, uint32_t(2)); })); }); Value wall4_70328 = ({ const Value t161914[] = {listed({Value(230.0), Value(214.0), Value(212.0)})}; call(f3_70325, undefined, t161914, uint32_t(1)); }); Value top2_70329 = ({ const Value t161915[] = {listed({Value(150.0), Value(88.0), Value(120.0)})}; call(f3_70325, undefined, t161915, uint32_t(1)); });
(void)({ const Value t161916 = P14_70324; ({ const Value t161917[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(13.0), wall4_70328}; invoke(t161916, NM(204), SITE(106371), t161917, uint32_t(5)); }); });
(void)({ const Value t161918[] = {K_70321, P14_70324, Value((-12.0)), Value(2.0), Value(24.0), Value(10.0), Value(6.0), Value(3.0), s2_70326, made(SHAPE(515), {Value(0.34), Value(0.5)})}; call(G.panes4_2646, undefined, t161918, uint32_t(10)); });
for (Walk t161919(listed({Value((-13.0)), Value(13.0)})); t161919.next();) { Value x_70330 = t161919.now();
{
(void)({ const Value t161920 = P14_70324; ({ const Value t161921[] = {Value((num(x_70330) - 2.4)), Value(0.0), Value(4.8), Value(17.0), wall4_70328}; invoke(t161920, NM(204), SITE(106372), t161921, uint32_t(5)); }); });
(void)({ const Value t161922 = P14_70324; ({ const Value t161923[] = {listed({listed({Value((num(x_70330) - 3.0)), Value(17.0)}), listed({x_70330, Value(24.0)}), listed({add(x_70330, Value(3.0)), Value(17.0)})}), top2_70329}; invoke(t161922, NM(203), SITE(106373), t161923, uint32_t(2)); }); });
}
}
(void)({ const Value t161924 = P14_70324; ({ const Value t161925[] = {Value((-3.0)), Value(13.0), Value(6.0), Value(6.0), wall4_70328}; invoke(t161924, NM(204), SITE(106374), t161925, uint32_t(5)); }); });
(void)({ const Value t161926 = P14_70324; ({ const Value t161927[] = {listed({listed({Value((-3.8)), Value(19.0)}), listed({Value(0.0), Value(26.0)}), listed({Value(3.8), Value(19.0)})}), top2_70329}; invoke(t161926, NM(203), SITE(106375), t161927, uint32_t(2)); }); });
{ double e_70331 = 0.0;
for (; (e_70331 < 8.0); (e_70331 = (e_70331 + 1.0))) {
(void)({ const Value t161929 = P14_70324; ({ const Value t161930[] = {Value(((-12.0) + (e_70331 * 3.2))), Value(13.0), Value(1.5), Value(1.3), wall4_70328, Value(false)}; invoke(t161929, NM(204), SITE(106376), t161930, uint32_t(6)); }); });
} }
(void)({ const Value t161931[] = {K_70321, P14_70324, Value((-6.0)), Value(9.4), Value(12.0), Value(2.6), TX(7815), q2_70327, Value(object())}; call(G.plate2_2645, undefined, t161931, uint32_t(9)); });
(void)({ const Value t161932[] = {K_70321, P14_70324, listed({listed({listed({Value((-15.0)), Value(17.0)}), listed({Value((-13.0)), Value(24.4)}), listed({Value((-10.4)), Value(17.0)})}), listed({listed({Value((-3.6)), Value(19.0)}), listed({Value(0.0), Value(26.4)}), listed({Value(3.6), Value(19.0)})}), listed({listed({Value(10.4), Value(17.0)}), listed({Value(13.0), Value(24.4)}), listed({Value(15.6), Value(17.0)})})}), q2_70327, Value(1.4)}; call(G.tube4_1918, undefined, t161932, uint32_t(5)); });
return undefined;
}
// swanboats 91806
Value w11578(const Call& c) { Globals& G = *now_; (void)c;     Value K_70462 = c[0]; Value i_70463 = c[1]; Value T4_70464 = c[2]; 
{ double e_70465 = 0.0;
for (; (e_70465 < 5.0); (e_70465 = (e_70465 + 1.0))) {
{
const Value t162301 = listOf(({ const Value t162299[] = {({ Value t162300 = get(K_70462, NM(94), SITE(106551)); add(t162300, Value((40.0 * e_70465))); }), Value((0.5 + (0.12 * e_70465))), Value(11.0), Value(2.0)}; call(G.lap_1712, undefined, t162299, uint32_t(4)); })); Value u_70466 = element(t162301, 0.0); Value off3_70467 = element(t162301, 1.0); Value h4_70468 = element(t162301, 2.0); Value z_70469 = add(({ Value t162302 = get(i_70463, NM(74), SITE(106552)); add(t162302, Value((3.0 * e_70465))); }), off3_70467); Value P14_70470 = ({ const Value t162303[] = {K_70462, ({ const Value t162304 = K_70462; ({ const Value t162305[] = {add(({ Value t162306 = get(i_70463, NM(81), SITE(106553)); add(t162306, Value(((e_70465 - 2.0) * 13.0))); }), u_70466), z_70469}; invoke(t162304, NM(260), SITE(106554), t162305, uint32_t(2)); }); }), ({ const Value t162307 = K_70462; ({ const Value t162308[] = {Value(0.0), z_70469}; invoke(t162307, NM(261), SITE(106555), t162308, uint32_t(2)); }); }), Value(({ Value t162309 = get(K_70462, NM(154), SITE(106556)); (num(t162309) / num(add(z_70469, get(K_70462, NM(249), SITE(106557))))); })), get(T4_70464, NM(195), SITE(106558)), ({ const Value t162310[] = {h4_70468, Value(0.5)}; call(G.broad_1713, undefined, t162310, uint32_t(2)); })}; call(G.pen5_2630, undefined, t162303, uint32_t(6)); });
Value q2_70471 = ({ const Value t162311 = T4_70464; ({ const Value t162312[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; invoke(t162311, NM(197), SITE(106559), t162312, uint32_t(1)); }); });
(void)({ const Value t162313 = P14_70470; ({ const Value t162314[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-2.2)), Value(1.0), Value((-1.5)), Value(1.5)}), listed({Value((-0.6)), Value(1.1), Value(0.4), Value(1.0)}), listed({Value(0.9), Value(1.0), Value(1.0), Value(1.7)}), listed({Value(1.1), Value(2.7), Value(1.5), Value(2.8)}), listed({Value(1.9), Value(2.8), Value(2.1), Value(2.4)}), listed({Value(1.5), Value(2.4), Value(1.6), Value(1.8)}), listed({Value(2.0), Value(0.6), Value(1.5), Value(0.0)})}), q2_70471}; invoke(t162313, NM(456), SITE(106560), t162314, uint32_t(2)); }); });
(void)({ const Value t162315 = P14_70470; ({ const Value t162316[] = {listed({listed({Value(2.0), Value(2.6)}), listed({Value(2.4), Value(2.4)}), listed({Value(2.0), Value(2.36)})}), ({ const Value t162317 = T4_70464; ({ const Value t162318[] = {listed({Value(236.0), Value(150.0), Value(40.0)})}; invoke(t162317, NM(197), SITE(106561), t162318, uint32_t(1)); }); }), Value(false)}; invoke(t162315, NM(203), SITE(106562), t162316, uint32_t(3)); }); });
(void)({ const Value t162319 = P14_70470; ({ const Value t162320[] = {Value((-1.0)), Value(1.1), Value(1.4), Value(0.8), ({ const Value t162321 = T4_70464; ({ const Value t162322[] = {listed({Value(96.0), Value(130.0), Value(160.0)})}; invoke(t162321, NM(197), SITE(106563), t162322, uint32_t(1)); }); })}; invoke(t162319, NM(204), SITE(106564), t162320, uint32_t(5)); }); });
}
} }
return undefined;
}
// bloom2 93555
Value w11762(const Call& c) { Globals& G = *now_; (void)c;     Value K_71674 = c[0]; Value q2_71675 = c[1]; Value T4_71676 = c[2]; Value col_71677 = c[3]; Value a2_71678 = c[4]; Value h4_71679 = c[5]; 
Value P14_71680 = ({ const Value t165839[] = {K_71674, T4_71676}; call(G.at7_2782, undefined, t165839, uint32_t(2)); }); Value f3_71681 = ({ const Value t165840[] = {K_71674}; call(G.near6_1913, undefined, t165840, uint32_t(1)); }); double n3_71682 = 60.0; Value l_71683 = Value(array());
{ double e_71684 = 0.0;
for (; (e_71684 < n3_71682); (e_71684 = (e_71684 + 1.0))) {
{
double x_71685 = ((-10.0) + ((20.0 * num(({ double t165843 = e_71684; add(Value(t165843), ({ const Value t165842[] = {get(q2_71675, NM(78), SITE(108513)), Value(e_71684)}; call(G.hash_29, undefined, t165842, uint32_t(2)); })); }))) / n3_71682));
(void)({ const Value t165844 = l_71683; ({ const Value t165845[] = {listed({listed({Value(x_71685), Value(0.0)}), listed({Value((x_71685 + (0.05 * std::sin(({ double t165846 = (num(get(K_71674, NM(94), SITE(108514))) * 1.4); (t165846 + e_71684); }))))), Value((num(h4_71679) * (0.6 + (0.4 * num(({ const Value t165847[] = {get(q2_71675, NM(78), SITE(108515)), Value(e_71684), Value(2.0)}; call(G.hash_29, undefined, t165847, uint32_t(3)); }))))))})})}; invoke(t165844, NM(5), SITE(108516), t165845, uint32_t(1)); }); });
}
} }
(void)({ const Value t165848 = P14_71680; ({ const Value t165849[] = {l_71683, ({ const Value t165850[] = {listed({Value(96.0), Value(132.0), Value(66.0)})}; call(f3_71681, undefined, t165850, uint32_t(1)); }), Value(1.0)}; invoke(t165848, NM(205), SITE(108517), t165849, uint32_t(3)); }); });
if (less(a2_71678, Value(0.05), 1)) {
{
const Value t165851 = K_71674; needObject(t165851); Value c2_71686 = get(t165851, NM(99), SITE(108518));
(void)({ const Value t165858 = ({ const Value t165852 = K_71674; ({ const Value t165853[] = {({ const Value t165854 = K_71674; ({ const Value t165855[] = {({ const Value t165856 = get(K_71674, NM(190), SITE(108519)); ({ const Value t165857[] = {col_71677}; invoke(t165856, NM(229), SITE(108520), t165857, uint32_t(1)); }); }), get(get(K_71674, NM(190), SITE(108521)), NM(62), SITE(108522)), Value(0.12)}; invoke(t165854, NM(189), SITE(108523), t165855, uint32_t(3)); }); }), a2_71678}; invoke(t165852, NM(188), SITE(108524), t165853, uint32_t(2)); }); }); set(c2_71686, NM(49), t165858, SITE(108525)); t165858; });
(void)({ const Value t165859 = c2_71686; invoke(t165859, NM(132), SITE(108526), nullptr, uint32_t(0)); });
for (Walk t165860(l_71683); t165860.next();) { const Value t165861 = listOf(t165860.now()); const Value t165862 = listOf(element(t165861, 1.0)); Value x_71687 = element(t165862, 0.0); Value y_71688 = element(t165862, 1.0);
{
double d_71689 = Jmax(0.8, (0.055 * num(get(P14_71680, NM(191), SITE(108527))))); Value v_71690 = ({ const Value t165863[] = {Value(double(i32((num(x_71687) * 977.0)) | i32(0.0))), Value(7.0)}; call(G.mod2_2693, undefined, t165863, uint32_t(2)); });
{ double e_71691 = 0.0;
for (; (e_71691 < 4.0); (e_71691 = (e_71691 + 1.0))) {
{
Value X_71692 = ({ const Value t165865 = P14_71680; ({ const Value t165866[] = {add(x_71687, Value((0.1 * ((num(({ const Value t165867[] = {add(Value((e_71691 * 3.0)), v_71690), Value(5.0)}; call(G.mod2_2693, undefined, t165867, uint32_t(2)); })) / 4.0) - 0.5))))}; invoke(t165865, NM(76), SITE(108528), t165866, uint32_t(1)); }); }); Value Y_71693 = ({ const Value t165868 = P14_71680; ({ const Value t165869[] = {Value((num(y_71688) - (e_71691 * 0.07)))}; invoke(t165868, NM(198), SITE(108529), t165869, uint32_t(1)); }); });
(void)({ const Value t165870 = c2_71686; ({ const Value t165871[] = {add(X_71692, Value(d_71689)), Y_71693}; invoke(t165870, NM(139), SITE(108530), t165871, uint32_t(2)); }); });
(void)({ const Value t165872 = c2_71686; ({ const Value t165873[] = {X_71692, Y_71693, Value(d_71689), Value(0.0), Value(7.0)}; invoke(t165872, NM(146), SITE(108531), t165873, uint32_t(5)); }); });
}
} }
}
}
(void)({ const Value t165874 = c2_71686; invoke(t165874, NM(134), SITE(108532), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// B6 93781
Value w11780(const Call& c) { (void)c;     Value w_71772 = c[0]; Value d_71773 = c[1]; Value h4_71774 = c[2]; Value m3_71775 = restArgs(c, 3); 
return made(SHAPE(1636), {listed({w_71772, d_71773, h4_71774}), m3_71775});
}
// africa 96258
Value w11960(const Call& c) { Globals& G = *now_; (void)c;     Value R3_72569 = c[0]; 
return ({ Arr* t167242 = array(2); spread(t167242, (truthy(get(R3_72569, NM(1512), SITE(109474))) ? listed({listed({Value(95.0), Value(84.0), Value(104.0), Value(16.0)}), listed({Value(150.0), Value(128.0), Value(105.0), Value(16.0)})}) : Value(array()))); spread(t167242, (truthy(get(R3_72569, NM(1531), SITE(109475))) ? G.FARS_2941 : Value(array()))); Value{t167242}; });
}
// r 96355
double f11976(double i_72618, Value p_72614) { Globals& G = *now_; 
return (0.9 + (0.2 * num(({ const Value t167389[] = {p_72614, Value(i_72618), Value(32.0)}; call(G.hash_29, undefined, t167389, uint32_t(3)); }))));
}
// function 96488
Value w11993(const Call& c) { (void)c;     Value a2_72744 = c[0]; Value b_72745 = c[1]; 
return Value(({ const double t167612 = ({ Value t167610 = element(b_72745, 0.0); (num(t167610) - num(element(a2_72744, 0.0))); }); truthy(t167612) ? t167612 : ({ Value t167611 = element(b_72745, 1.0); (num(t167611) - num(element(a2_72744, 1.0))); }); }));
}
// function 96748
Value w12060(const Call& c) { (void)c;     Value f3_72992 = c[0]; 
return add(get(f3_72992, NM(1630), SITE(110047)), Value(0.8));
}
// function 97192
Value w12192(const Call& c) { (void)c;   const Value o_73655 = c.fn->held_()[0];  Value f3_73659 = c[0]; 
return Value((num(({ const Value t168891[] = {f3_73659}; call(o_73655, undefined, t168891, uint32_t(1)); })) - 1.15));
}
// P14 97267
Value f12214(double e_73801, double r_73802, double u_73803, Value pt_73796, Value f3_73797, Value o_73798, Value Q_73786, Value wd_73790) { 
Value p_73804 = ({ const Value t169043[] = {f3_73797, add(add(o_73798, Value((num(get(Q_73786, NM(77), SITE(110615))) * 9.0))), Value(((std::sin(e_73801) * r_73802) * 24.0))), Value(u_73803)}; call(pt_73796, undefined, t169043, uint32_t(3)); }); double d_73805 = (((std::cos(e_73801) * r_73802) * num(wd_73790)) * 1.15);
return listed({({ Value t169044 = element(p_73804, 0.0); add(t169044, Value((num(get(f3_73797, NM(86), SITE(110616))) * d_73805))); }), element(p_73804, 1.0), Value(({ Value t169045 = element(p_73804, 2.0); (num(t169045) - (num(get(f3_73797, NM(99), SITE(110617))) * d_73805)); }))});
}
// km 97325
Value w12222(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_73829 = c[0]; Value out7_73830 = c[1]; Value i_73831 = c[2]; 
(void)({ const bool t169096 = true; set(i_73831, NM(825), Value(t169096), SITE(110672)); t169096; });
Value c2_73832 = get(self, NM(99), SITE(110673)); double w_73833 = 96.0; double h4_73834 = 48.0;
(void)({ const double t169097 = w_73833; set(get(c2_73832, NM(1461), SITE(110674)), NM(51), Value(t169097), SITE(110675)); t169097; });
(void)({ const double t169098 = h4_73834; set(get(c2_73832, NM(1461), SITE(110676)), NM(338), Value(t169098), SITE(110677)); t169098; });
(void)({ const Value t169099 = TX(7963); set(c2_73832, NM(49), t169099, SITE(110678)); t169099; });
(void)({ const Value t169100 = c2_73832; ({ const Value t169101[] = {Value(0.0), Value(0.0), Value(w_73833), Value(h4_73834)}; invoke(t169100, NM(235), SITE(110679), t169101, uint32_t(4)); }); });
(void)({ const Value t169102 = TX(7964); set(c2_73832, NM(131), t169102, SITE(110680)); t169102; });
(void)({ const double t169103 = 3.0; set(c2_73832, NM(135), Value(t169103), SITE(110681)); t169103; });
(void)({ const Value t169104 = c2_73832; ({ const Value t169105[] = {Value(2.0), Value(2.0), Value((w_73833 - 4.0)), Value((h4_73834 - 4.0))}; invoke(t169104, NM(332), SITE(110682), t169105, uint32_t(4)); }); });
(void)({ const Value t169106 = TX(7965); set(c2_73832, NM(49), t169106, SITE(110683)); t169106; });
(void)({ const Value t169107 = TX(7966); set(c2_73832, NM(48), t169107, SITE(110684)); t169107; });
(void)({ const Value t169108 = TX(34); set(c2_73832, NM(52), t169108, SITE(110685)); t169108; });
(void)({ const Value t169109 = TX(2257); set(c2_73832, NM(1665), t169109, SITE(110686)); t169109; });
(void)({ const Value t169110 = c2_73832; ({ const Value t169111[] = {get(i_73831, NM(60), SITE(110687)), Value((w_73833 / 2.0)), Value(((h4_73834 / 2.0) + 2.0))}; invoke(t169110, NM(53), SITE(110688), t169111, uint32_t(3)); }); });
Value t_73835 = ({ const Value t169112 = get(self, NM(278), SITE(110689)); ({ const Value t169113[] = {Value(w_73833), Value(h4_73834)}; invoke(t169112, NM(1283), SITE(110690), t169113, uint32_t(2)); }); });
(void)({ const Value t169114 = get(self, NM(278), SITE(110691)); ({ const Value t169115[] = {t_73835, get(c2_73832, NM(1461), SITE(110692))}; invoke(t169114, NM(134), SITE(110693), t169115, uint32_t(2)); }); });
(void)({ const Value t169116 = made(SHAPE(1810), {t_73835, listed({Value((-1.0)), Value((-1.0)), Value((-1.0))}), Value((-0.8)), Value(0.8), Value(3.3), Value(4.1), Value(function(w12223, "free", 0, {t_73835, self}, 2))}); set(i_73831, NM(1653), t169116, SITE(110694)); t169116; });
Value p_73836 = ({ const Value t169117 = sc_73829; ({ const Value t169118[] = {Value((num(get(i_73831, NM(76), SITE(110695))) - 1.4)), out7_73830}; invoke(t169117, NM(199), SITE(110696), t169118, uint32_t(2)); }); });
(void)({ const Value t169119 = sc_73829; ({ const Value t169120[] = {i_73831, out7_73830, p_73836, Value((-7.4)), get(p_73836, NM(176), SITE(110697))}; invoke(t169119, NM(600), SITE(110698), t169120, uint32_t(5)); }); });
return undefined;
}
// function 99160
Value w12340(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_74280 = c.fn->held_()[0]; const Value Q_74279 = c.fn->held_()[1]; const Value dt_74274 = c.fn->held_()[2];  Value i_74287 = c[0]; 
return ({ const Value t169870[] = {element(get(P14_74280, NM(586), SITE(111373)), i_74287), element(get(Q_74279, NM(586), SITE(111374)), i_74287), Value(f12339(11.0, dt_74274))}; call(G.mix5_3030, undefined, t169870, uint32_t(3)); });
}
// G14 100302
Value f12424(Value q3_74711, Value up6_74700, Value P14_74612, Box* i_74681, Value lp_74701, Value at11_74623, double o_74702, Value oy_74607) { 
Value p_74712 = (equal(q3_74711, up6_74700) ? (truthy(get(element(P14_74612, i_74681->v), NM(2655), SITE(112176))) ? element(P14_74612, i_74681->v) : element(P14_74612, add(i_74681->v, Value(1.0)))) : lp_74701);
return f12415(p_74712, Value(o_74702), Value((num(get(p_74712, NM(176), SITE(112177))) - 0.6)), oy_74607);
}
// seaOf 100420
Value w12448(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_74782 = c[0]; 
Value W6_74783 = get(get(get(self, NM(32), SITE(112281)), NM(62), SITE(112282)), NM(302), SITE(112283)); const Value t170994 = listOf(({ const Value t170992 = get(self, NM(32), SITE(112284)); ({ const Value t170993[] = {s2_74782}; invoke(t170992, NM(373), SITE(112285), t170993, uint32_t(1)); }); })); Value a2_74784 = element(t170994, 0.0); Value b_74785 = element(t170994, 1.0);
return (truthy(W6_74783) ? ({ const Value t170997 = ({ const Value t170996 = ({ const Value t170995 = element(W6_74783, a2_74784); truthy(t170995) ? t170995 : element(W6_74783, b_74785); }); truthy(t170996) ? t170996 : element(W6_74783, TX(26)); }); truthy(t170997) ? t170997 : listed({Value(34.0), Value(84.0), Value(104.0)}); }) : listed({Value(38.0), Value(84.0), Value(100.0)}));
}
// W6 100480
Value f12463(double a2_74877, Value b_74878, double y02_74879, double y12_74880, Value c3_74881, Value col_74871, Value L2_74811, Value R02_74823, Value p_74868) { if (missing(c3_74881)) c3_74881 = col_74871; 
return ({ const Value t171281 = L2_74811; ({ const Value t171282[] = {({ const Value t171283[] = {p_74868, Value(a2_74877), Value(y02_74879)}; call(R02_74823, undefined, t171283, uint32_t(3)); }), ({ const Value t171284[] = {p_74868, b_74878, Value(y02_74879)}; call(R02_74823, undefined, t171284, uint32_t(3)); }), ({ const Value t171285[] = {p_74868, b_74878, Value(y12_74880)}; call(R02_74823, undefined, t171285, uint32_t(3)); }), ({ const Value t171286[] = {p_74868, Value(a2_74877), Value(y12_74880)}; call(R02_74823, undefined, t171286, uint32_t(3)); }), c3_74881}; invoke(t171281, NM(1588), SITE(112470), t171282, uint32_t(5)); }); });
}
// dim4 102759
Value w12668(const Call& c) { (void)c;     Value P14_76014 = c[0]; 
return Value(!truthy(get(get(P14_76014, NM(80), SITE(114695)), NM(180), SITE(114696))));
}
// lid 104151
Value w12762(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76262 = c[0]; 
(void)({ const Value t174875 = P14_76262; ({ const Value t174876[] = {({ const Value t174877[] = {Value((-86.0)), Value(84.0), Value(86.0), Value(91.0)}; call(G.bx_3162, undefined, t174877, uint32_t(4)); }), listed({Value(206.0), Value(164.0), Value(44.0)}), Value(0.9)}; invoke(t174875, NM(154), SITE(115067), t174876, uint32_t(3)); }); });
(void)({ const Value t174878 = P14_76262; ({ const Value t174879[] = {({ const Value t174880[] = {Value((-86.0)), Value(92.5), Value(86.0), Value(95.0)}; call(G.bx_3162, undefined, t174880, uint32_t(4)); }), listed({Value(52.0), Value(60.0), Value(66.0)}), Value(0.8)}; invoke(t174878, NM(154), SITE(115068), t174879, uint32_t(3)); }); });
return undefined;
}
// face 104522
Value w12793(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76330 = c[0]; 
(void)({ const Value t175327 = P14_76330; ({ const Value t175328[] = {({ const Value t175329[] = {Value((-125.0)), Value(72.0), Value(125.0), Value(106.0)}; call(G.bx_3162, undefined, t175329, uint32_t(4)); }), TX(2349)}; invoke(t175327, NM(154), SITE(115196), t175328, uint32_t(2)); }); });
(void)({ const Value t175330 = P14_76330; ({ const Value t175331[] = {({ const Value t175332[] = {Value((-125.0)), Value(110.0), Value(125.0), Value(114.0)}; call(G.bx_3162, undefined, t175332, uint32_t(4)); }), TX(2349), Value(0.8)}; invoke(t175330, NM(154), SITE(115197), t175331, uint32_t(3)); }); });
return undefined;
}
// lamps 105315
Value w12856(const Call& c) { Globals& G = *now_; (void)c;     Value P15_76450 = c[0]; 
(void)({ const Value t176030 = ({ const Value t176029[] = {Value(68.0), Value(118.0), Value(66.0), Value(90.0), Value(5.0)}; call(G.pair2_3247, undefined, t176029, uint32_t(5)); }); ({ const Value t176031[] = {P15_76450}; call(t176030, undefined, t176031, uint32_t(1)); }); });
(void)({ const Value t176032[] = {P15_76450, ({ const Value t176033[] = {Value(50.0), Value(46.0), Value(88.0), Value(52.0), Value(5.0)}; call(G.pan_3164, undefined, t176033, uint32_t(5)); }), Value(50.0), Value(88.0)}; call(G.hole2_3187, undefined, t176032, uint32_t(4)); });
(void)({ const Value t176034[] = {P15_76450, Value(54.0), Value(86.0), Value(3.0), Value(44.0), Value(49.0), TX(2318), Value(0.5), Value(1.4)}; call(G.slats_3186, undefined, t176034, uint32_t(9)); });
(void)({ const Value t176035 = P15_76450; ({ const Value t176036[] = {({ const Value t176037[] = {Value(84.0), Value(50.0), Value(6.4)}; call(G.ov_3163, undefined, t176037, uint32_t(3)); }), TX(1408)}; invoke(t176035, NM(169), SITE(115389), t176036, uint32_t(2)); }); });
(void)f4048(P15_76450, 84.0, 50.0, 4.6);
return undefined;
}
// nose 105878
Value w12899(const Call& c) { (void)c;     Value P14_76568 = c[0]; 
(void)f4077(P14_76568, TX(1430), made(SHAPE(1881), {Value(304.0)}));
return undefined;
}
// lid 106272
Value w12931(const Call& c) { (void)c;     Value P14_76642 = c[0]; 
(void)({ const Value t177099 = P14_76642; ({ const Value t177100[] = {TX(8233), TX(2349), Value(0.9)}; invoke(t177099, NM(154), SITE(115728), t177100, uint32_t(3)); }); });
return undefined;
}
// strip2 106854
Value w12963(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76770 = c[0]; Value kind3_76771 = c[1]; Value d_76772 = c[2]; 
(void)({ const Value t177946 = P14_76770; ({ const Value t177947[] = {d_76772, TX(1408)}; invoke(t177946, NM(169), SITE(116026), t177947, uint32_t(2)); }); });
(void)({ const Value t177948 = P14_76770; ({ const Value t177949[] = {d_76772, Value(1.8), TX(1408), Value(1.0)}; invoke(t177948, NM(1709), SITE(116027), t177949, uint32_t(4)); }); });
(void)({ const Value t177950 = P14_76770; ({ const Value t177951[] = {kind3_76771, d_76772}; invoke(t177950, NM(217), SITE(116028), t177951, uint32_t(2)); }); });
if (truthy(({ const Value t177952[] = {P14_76770}; call(G.dim4_3171, undefined, t177952, uint32_t(1)); }))) {
{
Value n3_76773 = ({ const Value t177957 = ({ const Value t177955 = ({ const Value t177953 = d_76772; ({ const Value t177954[] = {regex(TX(6193), "g")}; invoke(t177953, NM(1014), SITE(116029), t177954, uint32_t(1)); }); }); ({ const Value t177956[] = {global(NM(1012), SITE(116030))}; invoke(t177955, NM(41), SITE(116031), t177956, uint32_t(1)); }); }); ({ const Value t177958[] = {Value(function(w12964, "", 2, {}, 2))}; invoke(t177957, NM(4), SITE(116032), t177958, uint32_t(1)); }); }); double a2_76774 = num(({ const Value t177959 = global(NM(39), SITE(116033)); ({ Arr* t177960 = array(1); spread(t177960, n3_76773); const Value t177960r = invoke(t177959, NM(251), SITE(116034), t177960->a, uint32_t(t177960->n)); keep(t177960); t177960r; }); })); double b_76775 = num(({ const Value t177961 = global(NM(39), SITE(116035)); ({ Arr* t177962 = array(1); spread(t177962, n3_76773); const Value t177962r = invoke(t177961, NM(252), SITE(116036), t177962->a, uint32_t(t177962->n)); keep(t177962); t177962r; }); }));
(void)({ const Value t177963 = P14_76770; ({ const Value t177964[] = {d_76772, Value(a2_76774), Value(b_76775), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.5), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.26)})})}; invoke(t177963, NM(1710), SITE(116037), t177964, uint32_t(4)); }); });
}
}
return undefined;
}
// moonface 107175
Value w12988(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76811 = c[0]; Value w_76812 = c[1]; Value v_76813 = c[2]; Value y_76814 = c[3]; Value foot7_76815 = c[4]; 
(void)f4056(P14_76811, v_76813, TX(35), made(SHAPE(1885), {Value((num(element(v_76813, 1.0)) * 0.5)), ({ const Value t178225[] = {element(v_76813, 0.0), element(v_76813, 2.0), Value(0.48)}; call(G.I_3160, undefined, t178225, uint32_t(3)); }), Value(1.25), Value(0.0), Value(3.4)}));
(void)({ const Value t178226 = P14_76811; ({ const Value t178227[] = {({ const Value t178228[] = {Value((num(element(v_76813, 1.0)) * 0.2)), Value((num(element(v_76813, 2.0)) - 14.0)), Value(((num(element(v_76813, 1.0)) * 0.2) + 22.0)), Value((num(element(v_76813, 2.0)) - 9.0)), Value(1.0)}; call(G.bx_3162, undefined, t178228, uint32_t(5)); }), TX(1408), Value(0.5)}; invoke(t178226, NM(169), SITE(116113), t178227, uint32_t(3)); }); });
Value d_76816 = ({ const Value t178229[] = {y_76814, Value((num(w_76812) - 14.0)), add(y_76814, Value(15.0)), Value((num(w_76812) - 11.0)), Value(6.0)}; call(G.pan_3164, undefined, t178229, uint32_t(5)); });
(void)({ const Value t178230 = P14_76811; ({ const Value t178231[] = {d_76816, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t178230, NM(154), SITE(116114), t178231, uint32_t(2)); }); });
(void)({ const Value t178232 = P14_76811; ({ const Value t178233[] = {d_76816, Value(0.6), TX(1408), Value(0.8)}; invoke(t178232, NM(156), SITE(116115), t178233, uint32_t(4)); }); });
(void)({ const Value t178234[] = {P14_76811, TX(166), ({ const Value t178235[] = {Value((num(w_76812) - 52.0)), add(y_76814, Value(3.4)), Value((num(w_76812) - 18.0)), add(y_76814, Value(11.6)), Value(3.0)}; call(G.bx_3162, undefined, t178235, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178234, uint32_t(3)); });
(void)({ const Value t178236[] = {P14_76811, TX(1711), ({ const Value t178237[] = {Value((num(w_76812) - 66.0)), add(y_76814, Value(3.4)), Value((num(w_76812) - 57.0)), add(y_76814, Value(11.6)), Value(2.0)}; call(G.bx_3162, undefined, t178237, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178236, uint32_t(3)); });
(void)({ const Value t178238[] = {P14_76811, foot7_76815, add(foot7_76815, Value(24.0)), TX(2318), Value((num(w_76812) - 2.0)), Value((num(w_76812) - 8.0))}; call(G.bump2_5881, undefined, t178238, uint32_t(6)); });
return undefined;
}
// front 107828
Value w13057(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76973 = c[0]; 
Value B8_76974 = ({ const Value t178971[] = {G.S02_3298, TX(8376)}; call(G.hull4_3293, undefined, t178971, uint32_t(2)); });
(void)({ const Value t178972 = P14_76973; ({ const Value t178973[] = {Value(80.9), Value(36.0), Value(24.5)}; invoke(t178972, NM(513), SITE(116340), t178973, uint32_t(3)); }); });
(void)({ const Value t178974 = P14_76973; ({ const Value t178975[] = {({ const Value t178976[] = {TX(8377)}; call(G.m_3292, undefined, t178976, uint32_t(1)); }), TX(1408)}; invoke(t178974, NM(154), SITE(116341), t178975, uint32_t(2)); }); });
(void)({ const Value t178977 = P14_76973; ({ const Value t178978[] = {B8_76974}; invoke(t178977, NM(154), SITE(116342), t178978, uint32_t(1)); }); });
(void)({ const Value t178979[] = {P14_76973, B8_76974, Value(191.6), Value(137.6), Value(16.0), Value(60.0)}; call(G.round10_3296, undefined, t178979, uint32_t(6)); });
(void)({ const Value t178980 = P14_76973; ({ const Value t178981[] = {({ const Value t178982[] = {TX(8378)}; call(G.m_3292, undefined, t178982, uint32_t(1)); }), TX(1408)}; invoke(t178980, NM(154), SITE(116343), t178981, uint32_t(2)); }); });
(void)({ const Value t178983 = P14_76973; ({ const Value t178984[] = {({ const Value t178985[] = {TX(8379)}; call(G.m_3292, undefined, t178985, uint32_t(1)); }), Value(98.0), Value(130.0), listed({listed({Value(0.0), TX(1394)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t178983, NM(192), SITE(116344), t178984, uint32_t(4)); }); });
(void)({ const Value t178986 = P14_76973; ({ const Value t178987[] = {({ const Value t178988[] = {TX(8380)}; call(G.s_3291, undefined, t178988, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.5)}; invoke(t178986, NM(1709), SITE(116345), t178987, uint32_t(4)); }); });
(void)({ const Value t178989 = P14_76973; ({ const Value t178990[] = {({ const Value t178991[] = {Value(0.0), Value(123.4), Value(21.0), Value(5.6), Value(1.6)}; call(G.box4_3295, undefined, t178991, uint32_t(5)); }), TX(1408), Value(0.55)}; invoke(t178989, NM(154), SITE(116346), t178990, uint32_t(3)); }); });
(void)({ const Value t178992 = P14_76973; ({ const Value t178993[] = {({ const Value t178994[] = {TX(8381)}; call(G.s_3291, undefined, t178994, uint32_t(1)); }), Value(82.0), Value(98.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.6), TX(1339), Value(0.22)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t178992, NM(1710), SITE(116347), t178993, uint32_t(4)); }); });
(void)({ const Value t178995 = P14_76973; ({ const Value t178996[] = {({ const Value t178997[] = {TX(8382)}; call(G.s_3291, undefined, t178997, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.35)}; invoke(t178995, NM(1709), SITE(116348), t178996, uint32_t(4)); }); });
Value K_76975 = ({ const Value t178998[] = {TX(8383)}; call(G.m_3292, undefined, t178998, uint32_t(1)); });
(void)({ const Value t178999 = P14_76973; ({ const Value t179000[] = {K_76975, Value(78.0), Value(98.0), listed({listed({Value(0.0), TX(1400), Value(0.35)}), listed({Value(0.25), TX(1339), Value(0.06)}), listed({Value(1.0), TX(1339), Value(0.42)})})}; invoke(t178999, NM(192), SITE(116349), t179000, uint32_t(4)); }); });
(void)({ const Value t179001 = P14_76973; ({ const Value t179002[] = {({ const Value t179003[] = {TX(8384)}; call(G.s_3291, undefined, t179003, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t179001, NM(1709), SITE(116350), t179002, uint32_t(4)); }); });
Value T4_76976 = ({ const Value t179004[] = {TX(8385)}; call(G.m_3292, undefined, t179004, uint32_t(1)); });
(void)({ const Value t179005 = P14_76973; ({ const Value t179006[] = {T4_76976}; invoke(t179005, NM(154), SITE(116351), t179006, uint32_t(1)); }); });
(void)({ const Value t179007 = P14_76973; ({ const Value t179008[] = {T4_76976, Value(87.4), Value(102.6), listed({listed({Value(0.0), TX(1400), Value(0.3)}), listed({Value(0.3), TX(1339), Value(0.16)}), listed({Value(1.0), TX(1339), Value(0.5)})})}; invoke(t179007, NM(192), SITE(116352), t179008, uint32_t(4)); }); });
(void)({ const Value t179009 = P14_76973; ({ const Value t179010[] = {({ const Value t179011[] = {TX(8386)}; call(G.s_3291, undefined, t179011, uint32_t(1)); }), Value(0.35), TX(2299), Value(0.42)}; invoke(t179009, NM(1709), SITE(116353), t179010, uint32_t(4)); }); });
(void)({ const Value t179012 = P14_76973; ({ const Value t179013[] = {({ const Value t179014[] = {TX(8387)}; call(G.m_3292, undefined, t179014, uint32_t(1)); }), TX(1408)}; invoke(t179012, NM(154), SITE(116354), t179013, uint32_t(2)); }); });
(void)({ const Value t179015 = P14_76973; ({ const Value t179016[] = {({ const Value t179017[] = {TX(8388)}; call(G.m_3292, undefined, t179017, uint32_t(1)); }), TX(1339), Value(0.5)}; invoke(t179015, NM(154), SITE(116355), t179016, uint32_t(3)); }); });
Value G14_76977 = ({ const Value t179018[] = {TX(8389)}; call(G.m_3292, undefined, t179018, uint32_t(1)); });
(void)({ const Value t179019 = P14_76973; ({ const Value t179020[] = {G14_76977, TX(1408)}; invoke(t179019, NM(154), SITE(116356), t179020, uint32_t(2)); }); });
(void)({ const Value t179021 = P14_76973; ({ const Value t179022[] = {G14_76977, Value(0.5), TX(2299), Value(0.8)}; invoke(t179021, NM(156), SITE(116357), t179022, uint32_t(4)); }); });
(void)({ const Value t179023 = P14_76973; ({ const Value t179024[] = {({ const Value t179025[] = {TX(8390)}; call(G.m_3292, undefined, t179025, uint32_t(1)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t179023, NM(154), SITE(116358), t179024, uint32_t(2)); }); });
for (Walk t179026(listed({Value(12.2), Value(24.4), Value(36.6)})); t179026.next();) { Value x_76979 = t179026.now();
(void)({ const Value t179027 = P14_76973; ({ const Value t179028[] = {({ const Value t179029[] = {glue({Value((num(x_76979) - 0.7)), TX(25), Value((60.2 + (num(x_76979) * 0.03))), TX(8391), add(x_76979, Value(0.7)), TX(25), Value((60.2 + (num(x_76979) * 0.03))), TX(8391), add(x_76979, Value(0.7)), TX(25), Value((75.0 + (num(x_76979) * 0.03))), TX(8391), Value((num(x_76979) - 0.7)), TX(25), Value((75.0 + (num(x_76979) * 0.03))), TX(8392)})}; call(G.s_3291, undefined, t179029, uint32_t(1)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t179027, NM(169), SITE(116359), t179028, uint32_t(2)); }); });
}
(void)({ const Value t179030 = P14_76973; ({ const Value t179031[] = {TX(8393), Value(1.4), listed({Value(52.0), Value(56.0), Value(60.0)}), Value(1.0)}; invoke(t179030, NM(156), SITE(116360), t179031, uint32_t(4)); }); });
(void)({ const Value t179032 = P14_76973; ({ const Value t179033[] = {({ const Value t179034[] = {TX(8394)}; call(G.s_3291, undefined, t179034, uint32_t(1)); }), Value(1.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.9)}; invoke(t179032, NM(156), SITE(116361), t179033, uint32_t(4)); }); });
for (Walk t179035(listed({Value(6.0), Value(18.0), Value(30.0), Value(42.0)})); t179035.next();) { Value x_76980 = t179035.now();
for (Walk t179036(listed({Value(63.0), Value(65.6), Value(71.6), Value(74.0)})); t179036.next();) { Value y_76981 = t179036.now();
(void)({ const Value t179037 = P14_76973; ({ const Value t179038[] = {glue({TX(2295), Value((num(x_76980) - 4.0)), TX(25), add(y_76981, Value((num(x_76980) * 0.03))), TX(2296), add(x_76980, Value(4.0)), TX(25), add(y_76981, Value((num(x_76980) * 0.03)))}), Value(0.3), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t179037, NM(1709), SITE(116362), t179038, uint32_t(4)); }); });
}
}
(void)({ const Value t179039 = P14_76973; ({ const Value t179040[] = {TX(1711), TX(8395), listed({Value(146.0), Value(120.0), Value(98.0)})}; invoke(t179039, NM(217), SITE(116363), t179040, uint32_t(3)); }); });
(void)({ const Value t179041 = P14_76973; ({ const Value t179042[] = {TX(1711), TX(8396), listed({Value(146.0), Value(120.0), Value(98.0)})}; invoke(t179041, NM(217), SITE(116364), t179042, uint32_t(3)); }); });
{ double x_76982 = 49.2;
for (; (x_76982 < 56.0); (void)(x_76982 = (x_76982 + 1.4))) {
(void)({ const Value t179044 = P14_76973; ({ const Value t179045[] = {glue({TX(2295), Value(x_76982), TX(8397), Value(x_76982), TX(8398), Value(x_76982), TX(8399), Value(x_76982), TX(8400)}), Value(0.25), listed({Value(70.0), Value(52.0), Value(40.0)}), Value(0.7)}; invoke(t179044, NM(1709), SITE(116365), t179045, uint32_t(4)); }); });
} }
(void)({ const Value t179046 = P14_76973; ({ const Value t179047[] = {({ const Value t179048[] = {TX(8401)}; call(G.s_3291, undefined, t179048, uint32_t(1)); }), listed({Value(28.0), Value(32.0), Value(36.0)})}; invoke(t179046, NM(169), SITE(116366), t179047, uint32_t(2)); }); });
(void)({ const Value t179049 = P14_76973; ({ const Value t179050[] = {({ const Value t179051[] = {Value(67.4), Value(70.9), Value(8.0), Value(5.9)}; call(G.ring3_3294, undefined, t179051, uint32_t(4)); }), listed({Value(44.0), Value(50.0), Value(55.0)})}; invoke(t179049, NM(169), SITE(116367), t179050, uint32_t(2)); }); });
(void)({ const Value t179052 = P14_76973; ({ const Value t179053[] = {TX(166), ({ const Value t179054[] = {Value(67.4), Value(70.8), Value(4.3)}; call(G.ring3_3294, undefined, t179054, uint32_t(3)); }), listed({Value(104.0), Value(114.0), Value(120.0)})}; invoke(t179052, NM(217), SITE(116368), t179053, uint32_t(3)); }); });
(void)({ const Value t179055 = P14_76973; ({ const Value t179056[] = {({ const Value t179057[] = {Value(67.4), Value(70.8), Value(2.2)}; call(G.ring3_3294, undefined, t179057, uint32_t(3)); }), Value(0.4), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.9)}; invoke(t179055, NM(1709), SITE(116369), t179056, uint32_t(4)); }); });
(void)({ const Value t179058 = P14_76973; ({ const Value t179059[] = {TX(8000), TX(8402)}; invoke(t179058, NM(217), SITE(116370), t179059, uint32_t(2)); }); });
(void)({ const Value t179060 = P14_76973; ({ const Value t179061[] = {({ const Value t179062[] = {TX(8403)}; call(G.s_3291, undefined, t179062, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t179060, NM(1709), SITE(116371), t179061, uint32_t(4)); }); });
(void)({ const Value t179063 = P14_76973; ({ const Value t179064[] = {({ const Value t179065[] = {TX(8404)}; call(G.s_3291, undefined, t179065, uint32_t(1)); }), Value(52.0), Value(59.0), listed({listed({Value(0.0), TX(1339), Value(0.3)}), listed({Value(1.0), TX(1339), Value(0.0)})})}; invoke(t179063, NM(1710), SITE(116372), t179064, uint32_t(4)); }); });
(void)({ const Value t179066 = P14_76973; ({ const Value t179067[] = {({ const Value t179068[] = {TX(8405)}; call(G.s_3291, undefined, t179068, uint32_t(1)); }), Value(60.0), Value(65.0), listed({listed({Value(0.0), listed({Value(170.0), Value(92.0), Value(28.0)})}), listed({Value(1.0), TX(1410)})})}; invoke(t179066, NM(1710), SITE(116373), t179067, uint32_t(4)); }); });
(void)({ const Value t179069 = P14_76973; ({ const Value t179070[] = {TX(1711), ({ const Value t179071[] = {TX(8406)}; call(G.s_3291, undefined, t179071, uint32_t(1)); }), listed({Value(190.0), Value(106.0), Value(32.0)})}; invoke(t179069, NM(217), SITE(116374), t179070, uint32_t(3)); }); });
(void)({ const Value t179072 = P14_76973; ({ const Value t179073[] = {({ const Value t179074[] = {Value(75.0), Value(41.4), Value(7.6), Value(8.0)}; call(G.ring3_3294, undefined, t179074, uint32_t(4)); }), TX(1408)}; invoke(t179072, NM(169), SITE(116375), t179073, uint32_t(2)); }); });
(void)({ const Value t179075 = P14_76973; ({ const Value t179076[] = {({ const Value t179077[] = {Value(75.0), Value(41.4), Value(7.6), Value(8.0)}; call(G.ring3_3294, undefined, t179077, uint32_t(4)); }), Value(0.4), TX(2299), Value(0.8)}; invoke(t179075, NM(1709), SITE(116376), t179076, uint32_t(4)); }); });
(void)({ const Value t179078 = P14_76973; ({ const Value t179079[] = {TX(166), ({ const Value t179080[] = {Value(75.0), Value(41.4), Value(5.0)}; call(G.ring3_3294, undefined, t179080, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t179078, NM(217), SITE(116377), t179079, uint32_t(3)); }); });
(void)({ const Value t179081 = P14_76973; ({ const Value t179082[] = {({ const Value t179083[] = {Value(75.0), Value(41.4), Value(2.2)}; call(G.ring3_3294, undefined, t179083, uint32_t(3)); }), Value(0.3), listed({Value(80.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t179081, NM(1709), SITE(116378), t179082, uint32_t(4)); }); });
(void)({ const Value t179084 = P14_76973; ({ const Value t179085[] = {TX(8407), Value(0.25), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.5)}; invoke(t179084, NM(1709), SITE(116379), t179085, uint32_t(4)); }); });
Value L2_76978 = ({ const Value t179086[] = {TX(8408)}; call(G.m_3292, undefined, t179086, uint32_t(1)); });
(void)({ const Value t179087 = P14_76973; ({ const Value t179088[] = {L2_76978, TX(1408)}; invoke(t179087, NM(154), SITE(116380), t179088, uint32_t(2)); }); });
(void)({ const Value t179089 = P14_76973; ({ const Value t179090[] = {L2_76978, Value(0.5), TX(2299), Value(0.8)}; invoke(t179089, NM(156), SITE(116381), t179090, uint32_t(4)); }); });
for (Walk t179091(listed({Value(31.8), Value(35.4), Value(39.0)})); t179091.next();) { Value y_76983 = t179091.now();
(void)({ const Value t179092 = P14_76973; ({ const Value t179093[] = {({ const Value t179094[] = {glue({Value(((-55.0) + ((num(y_76983) - 31.0) * 0.3))), TX(25), add(y_76983, Value(1.0)), TX(2344), y_76983, TX(183), Value((55.0 - ((num(y_76983) - 31.0) * 0.3))), TX(25), add(y_76983, Value(1.0))})}; call(G.s_3291, undefined, t179094, uint32_t(1)); }), Value(0.55), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t179092, NM(156), SITE(116382), t179093, uint32_t(4)); }); });
}
{ double x_76984 = 0.0;
for (; (x_76984 < 55.0); (void)(x_76984 = (x_76984 + 9.3))) {
(void)({ const Value t179096 = P14_76973; ({ const Value t179097[] = {glue({TX(2295), Value(x_76984), TX(8409), Value(x_76984), TX(8410)}), Value(0.5), listed({Value(48.0), Value(52.0), Value(56.0)}), Value(0.9)}; invoke(t179096, NM(1709), SITE(116383), t179097, uint32_t(4)); }); });
} }
(void)({ const Value t179098 = P14_76973; ({ const Value t179099[] = {({ const Value t179100[] = {TX(8411)}; call(G.m_3292, undefined, t179100, uint32_t(1)); }), Value(20.0), Value(30.0), listed({listed({Value(0.0), TX(1621), Value(0.5)}), listed({Value(0.7), TX(1339), Value(0.0)}), listed({Value(1.0), TX(1339), Value(0.18)})})}; invoke(t179098, NM(192), SITE(116384), t179099, uint32_t(4)); }); });
(void)({ const Value t179101 = P14_76973; ({ const Value t179102[] = {({ const Value t179103[] = {TX(8412)}; call(G.s_3291, undefined, t179103, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.55)}; invoke(t179101, NM(156), SITE(116385), t179102, uint32_t(4)); }); });
(void)({ const Value t179104 = P14_76973; ({ const Value t179105[] = {({ const Value t179106[] = {TX(8413)}; call(G.m_3292, undefined, t179106, uint32_t(1)); }), TX(2304)}; invoke(t179104, NM(154), SITE(116386), t179105, uint32_t(2)); }); });
return undefined;
}
// function 108730
Value w13086(const Call& c) { (void)c;   const Value k_77187 = c.fn->held_()[0];  Value p_77190 = c[0]; 
if (equal(p_77190, TX(1375))) {
return p_77190;
}
Value h4_77191 = ({ const Value t180964 = p_77190; ({ const Value t180965[] = {TX(1380)}; invoke(t180964, NM(1028), SITE(117014), t180965, uint32_t(1)); }); }); const Value t180972 = listOf(({ const Value t180970 = ({ const Value t180968 = ({ const Value t180966 = p_77190; ({ const Value t180967[] = {TX(1380), TX(26)}; invoke(t180966, NM(1497), SITE(117015), t180967, uint32_t(2)); }); }); ({ const Value t180969[] = {TX(25)}; invoke(t180968, NM(45), SITE(117016), t180969, uint32_t(1)); }); }); ({ const Value t180971[] = {global(NM(1012), SITE(117017))}; invoke(t180970, NM(41), SITE(117018), t180971, uint32_t(1)); }); })); Value a2_77192 = element(t180972, 0.0); Value b_77193 = element(t180972, 1.0);
return glue({Value((num(a2_77192) * num(k_77187))), TX(25), b_77193, (truthy(h4_77191) ? TX(1380) : TX(26))});
}
// h4 109969
double f13137(double j_77559, double k3_77557, double k2_77556, Value p_77540, Value k_77555, Value A3_77547, Value q2_77541, Value B8_77548) { 
return ({ double t183419 = ({ double t183418 = ({ double t183417 = ((((2.0 * k3_77557) - (3.0 * k2_77556)) + 1.0) * num(element(p_77540, j_77559))); (t183417 + ({ Value t183416 = add(Value((k3_77557 - (2.0 * k2_77556))), k_77555); (num(t183416) * num(element(A3_77547, j_77559))); })); }); (t183418 + (((3.0 * k2_77556) - (2.0 * k3_77557)) * num(element(q2_77541, j_77559)))); }); (t183419 + ((k3_77557 - k2_77556) * num(element(B8_77548, j_77559)))); });
}
// dash 110851
Value w13181(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77812 = c[0]; 
(void)({ const Value t185259[] = {P14_77812, Value(1.0), Value((-52.0)), Value((-76.0)), Value(130.0), Value(142.0)}; call(G.pillars_3332, undefined, t185259, uint32_t(6)); });
(void)({ const Value t185260 = P14_77812; ({ const Value t185261[] = {({ const Value t185262[] = {Value(25.0), Value(23.0), Value(25.0), Value(7.6), Value(2.0)}; call(G.box5_3321, undefined, t185262, uint32_t(5)); }), TX(1408)}; invoke(t185260, NM(154), SITE(118492), t185261, uint32_t(2)); }); });
(void)({ const Value t185263 = P14_77812; ({ const Value t185264[] = {({ const Value t185265[] = {Value(26.4), Value(24.2), Value(22.2), Value(5.2), Value(1.2)}; call(G.box5_3321, undefined, t185265, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t185263, NM(192), SITE(118493), t185264, uint32_t(4)); }); });
(void)({ const Value t185266 = P14_77812; ({ const Value t185267[] = {({ const Value t185268[] = {Value(36.0), Value(30.0), Value(3.0), Value(20.0)}; call(G.box5_3321, undefined, t185268, uint32_t(4)); }), TX(1408)}; invoke(t185266, NM(154), SITE(118494), t185267, uint32_t(2)); }); });
Value d_77813 = ({ const Value t185269[] = {TX(9597)}; call(G.shut_3318, undefined, t185269, uint32_t(1)); });
(void)({ const Value t185270 = P14_77812; ({ const Value t185271[] = {d_77813, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t185270, NM(154), SITE(118495), t185271, uint32_t(2)); }); });
(void)({ const Value t185272 = P14_77812; ({ const Value t185273[] = {d_77813, Value((-31.0)), Value((-13.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(41.0), Value(44.0)}), Value(0.0)}), listed({Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(109.0), Value(113.0)}), Value(0.9)})})}; invoke(t185272, NM(192), SITE(118496), t185273, uint32_t(4)); }); });
(void)({ const Value t185274 = P14_77812; ({ const Value t185275[] = {({ const Value t185276[] = {TX(9598)}; call(G.shut_3318, undefined, t185276, uint32_t(1)); }), Value((-31.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t185274, NM(192), SITE(118497), t185275, uint32_t(4)); }); });
(void)({ const Value t185277 = P14_77812; ({ const Value t185278[] = {({ const Value t185279[] = {TX(9599)}; call(G.shut_3318, undefined, t185279, uint32_t(1)); }), Value((-45.0)), Value((-31.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(35.0)})}), listed({Value(1.0), listed({Value(48.0), Value(52.0), Value(55.0)})})})}; invoke(t185277, NM(192), SITE(118498), t185278, uint32_t(4)); }); });
(void)({ const Value t185280 = P14_77812; ({ const Value t185281[] = {({ const Value t185282[] = {TX(9600)}; call(G.run4_3319, undefined, t185282, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.8)}; invoke(t185280, NM(156), SITE(118499), t185281, uint32_t(4)); }); });
(void)({ const Value t185283 = P14_77812; ({ const Value t185284[] = {({ const Value t185285[] = {TX(9601)}; call(G.run4_3319, undefined, t185285, uint32_t(1)); }), Value(0.4), TX(1408), Value(0.7)}; invoke(t185283, NM(156), SITE(118500), t185284, uint32_t(4)); }); });
(void)({ const Value t185286 = P14_77812; ({ const Value t185287[] = {({ const Value t185288[] = {TX(9602)}; call(G.shut_3318, undefined, t185288, uint32_t(1)); }), listed({Value(10.0), Value(11.0), Value(12.0)})}; invoke(t185286, NM(154), SITE(118501), t185287, uint32_t(2)); }); });
(void)({ const Value t185289 = P14_77812; ({ const Value t185290[] = {({ const Value t185291[] = {TX(9603)}; call(G.run4_3319, undefined, t185291, uint32_t(1)); }), Value(0.5), listed({Value(98.0), Value(103.0), Value(107.0)}), Value(0.6)}; invoke(t185289, NM(156), SITE(118502), t185290, uint32_t(4)); }); });
(void)({ const Value t185292[] = {P14_77812, Value((-42.0)), Value((-32.6)), Value(13.4), Value(8.2), Value(3.0), Value(3.0)}; call(G.vent2_3329, undefined, t185292, uint32_t(7)); });
(void)({ const Value t185293 = P14_77812; ({ const Value t185294[] = {({ const Value t185295[] = {Value((-42.0)), Value((-41.4)), Value(13.4), Value(7.0), Value(0.8)}; call(G.box5_3321, undefined, t185295, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t185293, NM(154), SITE(118503), t185294, uint32_t(2)); }); });
(void)({ const Value t185296 = P14_77812; ({ const Value t185297[] = {({ const Value t185298[] = {Value((-36.0)), Value((-37.8)), Value(2.4)}; call(G.ov2_3320, undefined, t185298, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t185296, NM(154), SITE(118504), t185297, uint32_t(2)); }); });
(void)({ const Value t185299 = P14_77812; ({ const Value t185300[] = {TX(9604), Value(0.7), TX(2336), Value(0.8)}; invoke(t185299, NM(156), SITE(118505), t185300, uint32_t(4)); }); });
(void)({ const Value t185301 = P14_77812; ({ const Value t185302[] = {({ const Value t185303[] = {TX(9605)}; call(G.shut_3318, undefined, t185303, uint32_t(1)); }), Value((-56.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t185301, NM(192), SITE(118506), t185302, uint32_t(4)); }); });
(void)({ const Value t185304[] = {P14_77812, Value(29.0), Value((-31.6)), Value(12.0), Value(7.6), Value(3.0), Value(3.0)}; call(G.vent2_3329, undefined, t185304, uint32_t(7)); });
(void)({ const Value t185305[] = {P14_77812, Value(42.4), Value((-32.2)), Value(12.0), Value(7.2), Value(3.0), Value(3.0)}; call(G.vent2_3329, undefined, t185305, uint32_t(7)); });
(void)({ const Value t185306 = P14_77812; ({ const Value t185307[] = {({ const Value t185308[] = {Value(29.0), Value((-40.0)), Value(25.6), Value(6.2), Value(0.5)}; call(G.box5_3321, undefined, t185308, uint32_t(5)); }), TX(1408)}; invoke(t185306, NM(154), SITE(118507), t185307, uint32_t(2)); }); });
(void)({ const Value t185309 = P14_77812; ({ const Value t185310[] = {({ const Value t185311[] = {Value(35.0), Value((-37.6)), Value(13.0), Value(2.4)}; call(G.box5_3321, undefined, t185311, uint32_t(4)); }), listed({Value(54.0), Value(70.0), Value(58.0)}), Value(0.7)}; invoke(t185309, NM(154), SITE(118508), t185310, uint32_t(3)); }); });
(void)({ const Value t185312 = P14_77812; ({ const Value t185313[] = {({ const Value t185314[] = {Value(31.8), Value((-37.0)), Value(1.5)}; call(G.ov2_3320, undefined, t185314, uint32_t(3)); }), TX(2318), Value(0.8)}; invoke(t185312, NM(154), SITE(118509), t185313, uint32_t(3)); }); });
(void)({ const Value t185315 = P14_77812; ({ const Value t185316[] = {({ const Value t185317[] = {Value(51.8), Value((-37.0)), Value(1.5)}; call(G.ov2_3320, undefined, t185317, uint32_t(3)); }), TX(2318), Value(0.8)}; invoke(t185315, NM(154), SITE(118510), t185316, uint32_t(3)); }); });
(void)({ const Value t185318 = P14_77812; ({ const Value t185319[] = {({ const Value t185320[] = {Value(29.0), Value((-51.0)), Value(25.6), Value(9.6), Value(0.6)}; call(G.box5_3321, undefined, t185320, uint32_t(5)); }), listed({Value(18.0), Value(20.0), Value(21.0)})}; invoke(t185318, NM(154), SITE(118511), t185319, uint32_t(2)); }); });
for (Walk t185321(listed({Value(33.4), Value(41.8), Value(50.2)})); t185321.next();) { Value x_77814 = t185321.now();
{
(void)({ const Value t185322 = P14_77812; ({ const Value t185323[] = {({ const Value t185324[] = {x_77814, Value((-46.2)), Value(3.0)}; call(G.ov2_3320, undefined, t185324, uint32_t(3)); }), listed({Value(60.0), Value(64.0), Value(67.0)})}; invoke(t185322, NM(154), SITE(118512), t185323, uint32_t(2)); }); });
(void)({ const Value t185325 = P14_77812; ({ const Value t185326[] = {glue({TX(2295), x_77814, TX(9606)}), Value(0.7), TX(2336), Value(0.8)}; invoke(t185325, NM(156), SITE(118513), t185326, uint32_t(4)); }); });
}
}
(void)({ const Value t185327 = P14_77812; ({ const Value t185328[] = {({ const Value t185329[] = {Value(56.0), Value((-33.0)), Value(3.4), Value(2.4), Value(0.4)}; call(G.box5_3321, undefined, t185329, uint32_t(5)); }), TX(22), Value(0.85)}; invoke(t185327, NM(154), SITE(118514), t185328, uint32_t(3)); }); });
return undefined;
}
// rear 117899
Value w13464(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79502 = c[0]; 
(void)({ const Value t197885 = P14_79502; ({ const Value t197886[] = {({ const Value t197887[] = {Value((-62.0)), Value(19.0), Value(124.0), Value(22.0)}; call(G.box5_3321, undefined, t197887, uint32_t(4)); }), TX(1408)}; invoke(t197885, NM(154), SITE(123206), t197886, uint32_t(2)); }); });
(void)({ const Value t197888 = P14_79502; ({ const Value t197889[] = {Value(72.4), Value(31.4), Value(23.6)}; invoke(t197888, NM(513), SITE(123207), t197889, uint32_t(3)); }); });
(void)({ const Value t197890[] = {P14_79502, ({ const Value t197891[] = {G.E48r_3462}; call(G.half2_3316, undefined, t197891, uint32_t(1)); }), Value(173.5), Value(23.0), Value(124.4), Value(86.0)}; call(G.paint2_3323, undefined, t197890, uint32_t(6)); });
(void)({ const Value t197892[] = {P14_79502, ({ const Value t197893[] = {TX(12097)}; call(G.half2_3316, undefined, t197893, uint32_t(1)); }), ({ const Value t197894[] = {TX(12098)}; call(G.half2_3316, undefined, t197894, uint32_t(1)); }), Value(92.0), Value(117.0)}; call(G.pane5_3325, undefined, t197892, uint32_t(5)); });
for (Walk t197895(listed({Value((-30.0)), Value(30.0)})); t197895.next();) { Value x_79506 = t197895.now();
(void)({ const Value t197896 = P14_79502; ({ const Value t197897[] = {({ const Value t197898[] = {glue({Value((num(x_79506) - 9.0)), TX(12099), Value((num(x_79506) - 8.0)), TX(12100), Value((num(x_79506) - 4.6)), TX(12101), add(x_79506, Value(4.6)), TX(12101), add(x_79506, Value(8.0)), TX(12100), add(x_79506, Value(9.0)), TX(12102)})}; call(G.shut_3318, undefined, t197898, uint32_t(1)); }), listed({Value(13.0), Value(16.0), Value(18.0)}), Value(0.55)}; invoke(t197896, NM(169), SITE(123208), t197897, uint32_t(3)); }); });
}
for (Walk t197899(listed({Value(99.0), Value(103.0), Value(107.0), Value(111.0)})); t197899.next();) { Value y_79507 = t197899.now();
(void)({ const Value t197900 = P14_79502; ({ const Value t197901[] = {({ const Value t197902[] = {glue({TX(8615), add(y_79507, Value(0.5)), TX(183), Value((64.0 - ((num(y_79507) - 97.0) * 0.6))), TX(25), y_79507})}; call(G.arch_3317, undefined, t197902, uint32_t(1)); }), Value(0.2), TX(2318), Value(0.3)}; invoke(t197900, NM(156), SITE(123209), t197901, uint32_t(4)); }); });
}
(void)({ const Value t197903 = P14_79502; ({ const Value t197904[] = {({ const Value t197905[] = {TX(12103)}; call(G.run4_3319, undefined, t197905, uint32_t(1)); }), Value(1.0), TX(1408), Value(0.95)}; invoke(t197903, NM(156), SITE(123210), t197904, uint32_t(4)); }); });
(void)({ const Value t197906 = P14_79502; ({ const Value t197907[] = {({ const Value t197908[] = {Value((-33.0)), Value(96.8), Value(1.6), Value(1.2)}; call(G.ov2_3320, undefined, t197908, uint32_t(4)); }), TX(1408)}; invoke(t197906, NM(154), SITE(123211), t197907, uint32_t(2)); }); });
Value B8_79503 = ({ const Value t197909[] = {TX(12104)}; call(G.half2_3316, undefined, t197909, uint32_t(1)); });
(void)({ const Value t197910 = P14_79502; ({ const Value t197911[] = {B8_79503, listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t197910, NM(154), SITE(123212), t197911, uint32_t(2)); }); });
(void)({ const Value t197912 = P14_79502; ({ const Value t197913[] = {B8_79503, Value(88.0), Value(98.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.5), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.9)})})}; invoke(t197912, NM(192), SITE(123213), t197913, uint32_t(4)); }); });
(void)({ const Value t197914 = P14_79502; ({ const Value t197915[] = {({ const Value t197916[] = {TX(12105)}; call(G.arch_3317, undefined, t197916, uint32_t(1)); }), Value(0.5), TX(1408), Value(0.7)}; invoke(t197914, NM(156), SITE(123214), t197915, uint32_t(4)); }); });
(void)({ const Value t197917 = P14_79502; ({ const Value t197918[] = {({ const Value t197919[] = {TX(12106)}; call(G.half2_3316, undefined, t197919, uint32_t(1)); }), Value(81.0), Value(90.0), listed({listed({Value(0.0), TX(1339), Value(0.0)}), listed({Value(0.5), TX(1339), Value(0.4)}), listed({Value(1.0), TX(1339), Value(0.1)})})}; invoke(t197917, NM(192), SITE(123215), t197918, uint32_t(4)); }); });
(void)({ const Value t197920 = P14_79502; ({ const Value t197921[] = {({ const Value t197922[] = {TX(12107)}; call(G.arch_3317, undefined, t197922, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t197920, NM(156), SITE(123216), t197921, uint32_t(4)); }); });
(void)({ const Value t197923 = P14_79502; ({ const Value t197924[] = {TX(12108), Value(0.4), TX(2299), Value(0.7)}; invoke(t197923, NM(1709), SITE(123217), t197924, uint32_t(4)); }); });
(void)({ const Value t197925 = P14_79502; ({ const Value t197926[] = {({ const Value t197927[] = {TX(12109)}; call(G.run4_3319, undefined, t197927, uint32_t(1)); }), Value(0.3), TX(2299), Value(0.35)}; invoke(t197925, NM(1709), SITE(123218), t197926, uint32_t(4)); }); });
(void)({ const Value t197928 = P14_79502; ({ const Value t197929[] = {({ const Value t197930[] = {Value(0.0), Value(84.4), Value(1.2)}; call(G.ov2_3320, undefined, t197930, uint32_t(3)); }), TX(1408), Value(0.8)}; invoke(t197928, NM(154), SITE(123219), t197929, uint32_t(3)); }); });
Value L2_79504 = ({ const Value t197931[] = {TX(12110)}; call(G.shut_3318, undefined, t197931, uint32_t(1)); });
(void)({ const Value t197932 = P14_79502; ({ const Value t197933[] = {L2_79504, listed({Value(18.0), Value(18.0), Value(19.0)})}; invoke(t197932, NM(169), SITE(123220), t197933, uint32_t(2)); }); });
(void)({ const Value t197934 = P14_79502; ({ const Value t197935[] = {TX(142), ({ const Value t197936[] = {Value(32.0), Value(68.0), Value(11.6), Value(7.0)}; call(G.box5_3321, undefined, t197936, uint32_t(4)); }), listed({Value(168.0), Value(24.0), Value(27.0)})}; invoke(t197934, NM(217), SITE(123221), t197935, uint32_t(3)); }); });
(void)({ const Value t197937 = P14_79502; ({ const Value t197938[] = {TX(2329), ({ const Value t197939[] = {Value(44.6), Value(68.0), Value(11.0), Value(7.0)}; call(G.box5_3321, undefined, t197939, uint32_t(4)); }), listed({Value(212.0), Value(214.0), Value(212.0)})}; invoke(t197937, NM(217), SITE(123222), t197938, uint32_t(3)); }); });
(void)({ const Value t197940 = P14_79502; ({ const Value t197941[] = {TX(1711), ({ const Value t197942[] = {TX(12111)}; call(G.shut_3318, undefined, t197942, uint32_t(1)); }), listed({Value(218.0), Value(112.0), Value(36.0)})}; invoke(t197940, NM(217), SITE(123223), t197941, uint32_t(3)); }); });
(void)({ const Value t197943 = P14_79502; ({ const Value t197944[] = {TX(23), ({ const Value t197945[] = {Value(32.0), Value(60.2), Value(11.6), Value(6.9)}; call(G.box5_3321, undefined, t197945, uint32_t(4)); }), listed({Value(160.0), Value(22.0), Value(25.0)})}; invoke(t197943, NM(217), SITE(123224), t197944, uint32_t(3)); }); });
(void)({ const Value t197946 = P14_79502; ({ const Value t197947[] = {TX(23), ({ const Value t197948[] = {Value(44.6), Value(60.2), Value(11.0), Value(6.9)}; call(G.box5_3321, undefined, t197948, uint32_t(4)); }), listed({Value(160.0), Value(22.0), Value(25.0)})}; invoke(t197946, NM(217), SITE(123225), t197947, uint32_t(3)); }); });
(void)({ const Value t197949 = P14_79502; ({ const Value t197950[] = {TX(142), ({ const Value t197951[] = {TX(12112)}; call(G.shut_3318, undefined, t197951, uint32_t(1)); }), listed({Value(168.0), Value(24.0), Value(27.0)})}; invoke(t197949, NM(217), SITE(123226), t197950, uint32_t(3)); }); });
(void)({ const Value t197952 = P14_79502; ({ const Value t197953[] = {L2_79504, Value(59.0), Value(76.0), listed({listed({Value(0.0), TX(1408), Value(0.26)}), listed({Value(0.55), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.22)})})}; invoke(t197952, NM(1710), SITE(123227), t197953, uint32_t(4)); }); });
{ double y_79508 = 61.6;
for (; (y_79508 < 75.0); (void)(y_79508 = (y_79508 + 1.7))) {
(void)({ const Value t197955 = P14_79502; ({ const Value t197956[] = {glue({TX(11702), Value(y_79508), TX(12113)}), Value(0.18), TX(1408), Value(0.35)}; invoke(t197955, NM(1709), SITE(123228), t197956, uint32_t(4)); }); });
} }
(void)({ const Value t197957 = P14_79502; ({ const Value t197958[] = {Value(0.0), Value(66.6), Value(52.0), Value(11.0)}; invoke(t197957, NM(542), SITE(123229), t197958, uint32_t(4)); }); });
for (Walk t197959(listed({Value(51.4), Value(53.4), Value(55.4)})); t197959.next();) { Value y_79509 = t197959.now();
(void)({ const Value t197960 = P14_79502; ({ const Value t197961[] = {({ const Value t197962[] = {glue({TX(8615), y_79509, TX(12114), y_79509})}; call(G.arch_3317, undefined, t197962, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.6)}; invoke(t197960, NM(156), SITE(123230), t197961, uint32_t(4)); }); });
}
(void)({ const Value t197963 = P14_79502; ({ const Value t197964[] = {({ const Value t197965[] = {TX(12115)}; call(G.half2_3316, undefined, t197965, uint32_t(1)); }), Value(49.0), Value(58.0), listed({listed({Value(0.0), TX(1339), Value(0.5)}), listed({Value(1.0), TX(1339), Value(0.0)})})}; invoke(t197963, NM(192), SITE(123231), t197964, uint32_t(4)); }); });
Value R3_79505 = ({ const Value t197966[] = {TX(12116)}; call(G.half2_3316, undefined, t197966, uint32_t(1)); });
(void)({ const Value t197967 = P14_79502; ({ const Value t197968[] = {R3_79505, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t197967, NM(154), SITE(123232), t197968, uint32_t(2)); }); });
(void)({ const Value t197969 = P14_79502; ({ const Value t197970[] = {R3_79505, Value(41.0), Value(48.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(0.7), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(96.0), Value(101.0), Value(105.0)}), Value(0.9)})})}; invoke(t197969, NM(192), SITE(123233), t197970, uint32_t(4)); }); });
(void)({ const Value t197971 = P14_79502; ({ const Value t197972[] = {({ const Value t197973[] = {TX(12117)}; call(G.half2_3316, undefined, t197973, uint32_t(1)); }), Value(36.0), Value(41.4), listed({listed({Value(0.0), TX(1400), Value(0.35)}), listed({Value(1.0), TX(1400), Value(0.55)})})}; invoke(t197971, NM(192), SITE(123234), t197972, uint32_t(4)); }); });
(void)({ const Value t197974 = P14_79502; ({ const Value t197975[] = {({ const Value t197976[] = {TX(12118)}; call(G.half2_3316, undefined, t197976, uint32_t(1)); }), TX(1408)}; invoke(t197974, NM(154), SITE(123235), t197975, uint32_t(2)); }); });
(void)({ const Value t197977 = P14_79502; ({ const Value t197978[] = {({ const Value t197979[] = {TX(12119)}; call(G.half2_3316, undefined, t197979, uint32_t(1)); }), Value(23.0), Value(36.0), listed({listed({Value(0.0), TX(1621), Value(0.7)}), listed({Value(0.7), TX(1400), Value(0.1)}), listed({Value(1.0), TX(1339), Value(0.4)})})}; invoke(t197977, NM(192), SITE(123236), t197978, uint32_t(4)); }); });
(void)({ const Value t197980 = P14_79502; ({ const Value t197981[] = {({ const Value t197982[] = {TX(12120)}; call(G.run4_3319, undefined, t197982, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.7)}; invoke(t197980, NM(1709), SITE(123237), t197981, uint32_t(4)); }); });
(void)({ const Value t197983 = P14_79502; ({ const Value t197984[] = {({ const Value t197985[] = {TX(12121)}; call(G.shut_3318, undefined, t197985, uint32_t(1)); }), TX(1408)}; invoke(t197983, NM(154), SITE(123238), t197984, uint32_t(2)); }); });
(void)({ const Value t197986 = P14_79502; ({ const Value t197987[] = {Value((-35.6)), Value(24.4), Value(5.2), Value(4.6), Value(false)}; invoke(t197986, NM(709), SITE(123239), t197987, uint32_t(5)); }); });
(void)({ const Value t197988 = P14_79502; ({ const Value t197989[] = {({ const Value t197990[] = {TX(12122)}; call(G.run4_3319, undefined, t197990, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.6)}; invoke(t197988, NM(1709), SITE(123240), t197989, uint32_t(4)); }); });
return undefined;
}
// draw 119388
Value w13531(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79976 = c[0]; Value L2_79977 = c[1]; Value X_79978 = c[2]; 
const Value t200785 = listOf(({ const Value t200784[] = {P14_79976, L2_79977, X_79978, made(SHAPE(1899), {Value(0.86), Value(0.8), Value(8.0), Value(14.0), Value(5.0), Value(0.74), Value(0.52), Value(0.06), Value(0.3)})}; call(G.plain9_3494, undefined, t200784, uint32_t(4)); })); Value x_79979 = element(t200785, 0.0); Value y_79980 = element(t200785, 1.0);
(void)({ const Value t200786[] = {P14_79976, Value(25.0), Value(22.0), Value(24.0), Value(72.0), Value(7.5), Value(13.0), made(SHAPE(1900), {Value(44.0), Value(4.0)})}; call(G.swell_3480, undefined, t200786, uint32_t(8)); });
if (!truthy(get(get(P14_79976, NM(80), SITE(124171)), NM(355), SITE(124172)))) {
(void)({ const Value t200787 = P14_79976; ({ const Value t200788[] = {({ const Value t200789[] = {Value((-28.0)), Value(24.0), Value(28.0), Value(74.0), Value(8.0)}; call(G.box7_3488, undefined, t200789, uint32_t(5)); }), Value(24.0), Value(74.0), listed({listed({Value(0.0), TX(1408), Value(0.02)}), listed({Value(0.8), TX(1408), Value(0.16)}), listed({Value(1.0), TX(1408), Value(0.05)})})}; invoke(t200787, NM(192), SITE(124173), t200788, uint32_t(4)); }); });
}
(void)({ x_79979; undefined; });
(void)({ y_79980; undefined; });
return undefined;
}
// draw 119747
Value w13577(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80230 = c[0]; Value L2_80231 = c[1]; Value X_80232 = c[2]; 
const Value t201441 = listOf(({ const Value t201440[] = {P14_80230, L2_80231, X_80232, made(SHAPE(1895), {Value(0.88), Value(0.88), Value(6.0), Value(5.0), Value(3.0)})}; call(G.gap2_3483, undefined, t201440, uint32_t(4)); })); Value x_80233 = element(t201441, 0.0); Value y_80234 = element(t201441, 1.0);
(void)({ const Value t201442[] = {P14_80230, ({ const Value t201443[] = {Value((num(x_80233) * 0.56)), Value(0.0), Value((num(x_80233) * 0.5)), Value((num(y_80234) - 3.0))}; call(G.between4_3493, undefined, t201443, uint32_t(4)); }), Value(0.0), y_80234, Value(0.08)}; call(G.raise_3486, undefined, t201442, uint32_t(5)); });
(void)({ const Value t201444[] = {P14_80230, ({ const Value t201445[] = {Value((num(x_80233) * 0.56)), Value(0.0), Value((num(x_80233) * 0.5)), Value((num(y_80234) - 3.0))}; call(G.two5_3491, undefined, t201445, uint32_t(4)); }), Value(0.34)}; call(G.fold_3485, undefined, t201444, uint32_t(3)); });
(void)({ const Value t201446[] = {P14_80230, Value((num(x_80233) * 0.34)), Value(14.0)}; call(G.jets_3490, undefined, t201446, uint32_t(3)); });
return undefined;
}
// function 120095
Value w13613(const Call& c) { (void)c;   const Value n3_80341 = c.fn->held_()[0]; Box* on13_80344 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value up6_80343 = c.fn->held_()[2]; const Value q2_80342 = c.fn->held_()[3];  Value e_80345 = c[0]; 
for (Walk t201739(get(e_80345, NM(594), SITE(124610))); t201739.next();) { Value m3_80346 = t201739.now();
{
if (equal(element(m3_80346, 0.0), TX(191))) {
(void)(on13_80344->v = Value(equal(element(m3_80346, 1.0), n3_80341)));
} else {
if (truthy(on13_80344->v)) {
{
if (truthy(up6_80343)) {
(void)({ const bool t201740 = true; set(m3_80346, NM(603), Value(t201740), SITE(124611)); t201740; });
}
(void)({ const Value t201741 = q2_80342; ({ const Value t201742[] = {m3_80346}; invoke(t201741, NM(5), SITE(124612), t201742, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// function 120485
Value w13657(const Call& c) { Globals& G = *now_; (void)c;   const Value K_80435 = c.fn->held_()[0]; const Value g_80462 = c.fn->held_()[1];   
return f1442(K_80435, ({ Value t202261 = get(g_80462, NM(81), SITE(125109)); (num(t202261) - G.SIGN_1025); }), g_80462);
}
// P14 120598
Value f13672(Value u_80567, Value T4_80538, Value side7_80546, Value z_80552, Value w_80531, Value off3_80557, Value E2_80539, Value H5_80553) { Globals& G = *now_; 
Value p_80568 = ({ const Value t202412 = T4_80538; ({ const Value t202413[] = {u_80567, Value(object())}; invoke(t202412, NM(6), SITE(125246), t202413, uint32_t(2)); }); }); Value o_80569 = ({ const Value t202414[] = {({ Obj* t202415 = object(2); copyInto(t202415, p_80568); copyInto(t202415, ({ const Value t202416 = T4_80538; ({ const Value t202417[] = {u_80567, Value(object())}; invoke(t202416, NM(949), SITE(125247), t202417, uint32_t(2)); }); })); Value{t202415}; }), add(Value((less(side7_80546, Value(0.0), 0) ? (30.0 - num(z_80552)) : (num(add(Value((30.0 - num(({ const Value t202418[] = {({ const Value t202419 = w_80531; ({ const Value t202420[] = {u_80567}; invoke(t202419, NM(87), SITE(125248), t202420, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t202418, uint32_t(1)); })))), z_80552)) - 35.6))), off3_80557)}; call(G.bow2_2864, undefined, t202414, uint32_t(2)); });
return listed({Value(({ Value t202422 = ({ Value t202421 = get(p_80568, NM(0), SITE(125249)); add(t202421, Value((std::cos(num(get(p_80568, NM(100), SITE(125250)))) * num(o_80569)))); }); (num(t202422) - num(element(E2_80539, 0.0))); })), Value(({ Value t202425 = add(({ const Value t202423 = w_80531; ({ const Value t202424[] = {u_80567}; invoke(t202423, NM(338), SITE(125251), t202424, uint32_t(1)); }); }), H5_80553); (num(t202425) - num(element(E2_80539, 1.0))); })), Value(({ Value t202427 = ({ Value t202426 = get(p_80568, NM(74), SITE(125252)); add(t202426, Value((std::sin(num(get(p_80568, NM(100), SITE(125253)))) * num(o_80569)))); }); (num(t202427) - num(element(E2_80539, 2.0))); }))});
}
// function 122659
Value w13850(const Call& c) { (void)c;     Value l2_81796 = c[0]; 
return Value(equal(get(l2_81796, NM(9), SITE(128225)), TX(166)));
}
// on 123194
Value w13910(const Call& c) { Globals& G = *now_; (void)c;     Value p_82068 = c[0]; Value v_82069 = c[1]; 
Value I2_82070 = TX(12700); Value f3_82071 = ({ const Value t206222[] = {Value(((({ Value t206223 = get(v_82069, NM(28), SITE(128568)); (num(t206223) / num(get(v_82069, NM(1067), SITE(128569)))); }) - 0.72) / 0.26))}; call(G.clamp11_3597, undefined, t206222, uint32_t(1)); });
{ double i_82072 = 0.0;
for (; (i_82072 < 9.0); (i_82072 = (i_82072 + 1.0))) {
{
double a2_82073 = (M_PI * (0.12 + (0.095 * i_82072)));
if (({ double t206225 = (num(f3_82071) * 9.0); (t206225 > i_82072); })) {
(void)({ const Value t206226 = p_82068; ({ const Value t206227[] = {Value(((-std::cos(a2_82073)) * 9.0)), Value((1.6 - (std::sin(a2_82073) * 7.6))), Value(0.46), ((i_82072 < 4.0) ? TX(12703) : ((i_82072 < 7.0) ? TX(12704) : TX(5092)))}; invoke(t206226, NM(207), SITE(128570), t206227, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t206228[] = {p_82068, Value((-4.6)), Value((-2.2)), Value(9.2), Value(0.8), Value(({ Value t206229 = get(v_82069, NM(28), SITE(128571)); (num(t206229) / num(get(v_82069, NM(252), SITE(128572)))); })), I2_82070, TX(12705)}; call(G.bar_3620, undefined, t206228, uint32_t(8)); });
(void)({ const Value t206230 = p_82068; ({ const Value t206231[] = {get(v_82069, NM(57), SITE(128573)), Value(0.0), Value(1.0), Value(2.9), I2_82070}; invoke(t206230, NM(2380), SITE(128574), t206231, uint32_t(5)); }); });
(void)({ const Value t206232 = p_82068; ({ const Value t206233[] = {({ const Value t206234 = G.U_107; ({ const Value t206235[] = {TX(4561), get(v_82069, NM(1439), SITE(128575))}; invoke(t206234, NM(2380), SITE(128576), t206235, uint32_t(2)); }); }), Value((-4.9)), Value(0.4), Value(1.3), I2_82070}; invoke(t206232, NM(2380), SITE(128577), t206233, uint32_t(5)); }); });
(void)({ const Value t206236 = p_82068; ({ const Value t206237[] = {TX(4755), Value((-4.9)), Value(2.4), Value(0.8), I2_82070}; invoke(t206236, NM(3037), SITE(128578), t206237, uint32_t(5)); }); });
(void)({ const Value t206238 = p_82068; ({ const Value t206239[] = {({ const Value t206240 = G.U_107; ({ const Value t206241[] = {TX(4561), get(v_82069, NM(2179), SITE(128579))}; invoke(t206240, NM(2380), SITE(128580), t206241, uint32_t(2)); }); }), Value(4.9), Value(0.4), Value(1.3), I2_82070}; invoke(t206238, NM(2380), SITE(128581), t206239, uint32_t(5)); }); });
(void)({ const Value t206242 = p_82068; ({ const Value t206243[] = {TX(3546), Value(4.9), Value(2.4), Value(0.8), I2_82070}; invoke(t206242, NM(3037), SITE(128582), t206243, uint32_t(5)); }); });
return undefined;
}
// pillar 123893
Value w14002(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_82575 = get(self, NM(524), SITE(129512)); Value P14_82576 = get(self, NM(601), SITE(129513)); const Value t207311 = listOf(get(q2_82575, NM(161), SITE(129514))); Value uf_82577 = element(t207311, 0.0); Value vf_82578 = element(t207311, 1.0); const Value t207312 = listOf(get(q2_82575, NM(38), SITE(129515))); Value ut_82579 = element(t207312, 0.0); Value vt_82580 = element(t207312, 1.0); const Value t207314 = listOf(({ const Value t207313 = get(q2_82575, NM(263), SITE(129516)); truthy(t207313) ? t207313 : listed({Value(9.0), Value(12.0)}); })); Value wf_82581 = element(t207314, 0.0); Value wt_82582 = element(t207314, 1.0); Value col_82583 = ({ const Value t207315 = get(q2_82575, NM(3143), SITE(129517)); truthy(t207315) ? t207315 : TX(1408); }); Value bow4_82584 = ({ const Value t207316 = get(q2_82575, NM(1705), SITE(129518)); truthy(t207316) ? t207316 : Value(0.0); }); double H5_82585 = (num(vt_82580) - num(vf_82578)); Value base9_82587 = Value(function(w14004, "base9", 1, {vf_82578, uf_82577, wf_82581, self}, 2)); Value sh2_82589 = Value(function(w14007, "sh2", 2, {self}, 2)); Value ln_82590 = Value(function(w14010, "ln", 1, {self}, 2));
Value fr_82591 = get(q2_82575, NM(230), SITE(129519)); Value body3_82592 = ({ const Value t207317[] = {f14005(0.0, undefined, base9_82587, uf_82577, ut_82579, wf_82581, wt_82582, bow4_82584, vf_82578, H5_82585), f14005(1.0, undefined, base9_82587, uf_82577, ut_82579, wf_82581, wt_82582, bow4_82584, vf_82578, H5_82585)}; call(sh2_82589, undefined, t207317, uint32_t(2)); });
(void)({ const Value t207318 = Value(function(w14012, "", 1, {uf_82577, ut_82579, wf_82581, wt_82582, bow4_82584, vf_82578, Value(H5_82585)}, 2)); set(self, NM(2414), t207318, SITE(129520)); t207318; });
if (truthy(fr_82591)) {
{
(void)({ const Value t207319 = P14_82576; ({ const Value t207320[] = {({ const Value t207321[] = {f14005(1.0, Value((-0.6)), base9_82587, uf_82577, ut_82579, wf_82581, wt_82582, bow4_82584, vf_82578, H5_82585), f14005(1.0, element(fr_82591, 0.0), base9_82587, uf_82577, ut_82579, wf_82581, wt_82582, bow4_82584, vf_82578, H5_82585)}; call(sh2_82589, undefined, t207321, uint32_t(2)); }), element(fr_82591, 1.0)}; invoke(t207319, NM(154), SITE(129521), t207320, uint32_t(2)); }); });
(void)({ const Value t207322 = P14_82576; ({ const Value t207323[] = {({ const Value t207324[] = {f14005(1.0, element(fr_82591, 0.0), base9_82587, uf_82577, ut_82579, wf_82581, wt_82582, bow4_82584, vf_82578, H5_82585)}; call(ln_82590, undefined, t207324, uint32_t(1)); }), Value(0.9), TX(1408), Value(0.95)}; invoke(t207322, NM(156), SITE(129522), t207323, uint32_t(4)); }); });
}
}
(void)({ const Value t207325 = P14_82576; ({ const Value t207326[] = {body3_82592, col_82583}; invoke(t207325, NM(154), SITE(129523), t207326, uint32_t(2)); }); });
(void)({ const Value t207327 = P14_82576; ({ const Value t207328[] = {body3_82592, Value((num(get(self, NM(81), SITE(129524))) * num(uf_82577))), Value(({ Value t207329 = get(self, NM(81), SITE(129525)); (num(t207329) * num(add(uf_82577, wf_82581))); })), listed({listed({Value(0.0), TX(1408), Value(0.28)}), listed({Value(0.35), TX(1408), Value(0.0)}), listed({Value(0.8), listed({Value(200.0), Value(206.0), Value(210.0)}), Value(0.05)}), listed({Value(1.0), listed({Value(200.0), Value(206.0), Value(210.0)}), Value(0.16)})})}; invoke(t207327, NM(1708), SITE(129526), t207328, uint32_t(4)); }); });
(void)({ const Value t207330 = P14_82576; ({ const Value t207331[] = {({ const Value t207332[] = {f14005(0.0, undefined, base9_82587, uf_82577, ut_82579, wf_82581, wt_82582, bow4_82584, vf_82578, H5_82585)}; call(ln_82590, undefined, t207332, uint32_t(1)); }), Value(0.5), TX(1408), Value(0.85)}; invoke(t207330, NM(156), SITE(129527), t207331, uint32_t(4)); }); });
(void)({ const Value t207333 = P14_82576; ({ const Value t207334[] = {({ const Value t207335[] = {f14005(1.0, undefined, base9_82587, uf_82577, ut_82579, wf_82581, wt_82582, bow4_82584, vf_82578, H5_82585)}; call(ln_82590, undefined, t207335, uint32_t(1)); }), Value((truthy(fr_82591) ? 0.6 : 1.1)), TX(1408), Value(0.95)}; invoke(t207333, NM(156), SITE(129528), t207334, uint32_t(4)); }); });
if (!truthy(fr_82591)) {
(void)({ const Value t207336 = P14_82576; ({ const Value t207337[] = {({ const Value t207338[] = {f14005(1.0, Value(0.9), base9_82587, uf_82577, ut_82579, wf_82581, wt_82582, bow4_82584, vf_82578, H5_82585)}; call(ln_82590, undefined, t207338, uint32_t(1)); }), Value(0.3), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.35)}; invoke(t207336, NM(156), SITE(129529), t207337, uint32_t(4)); }); });
}
if (!equal(get(q2_82575, NM(816), SITE(129530)), Value(0.0))) {
{
Value a2_82609 = f14003(Value(0.0), 0.0, uf_82577, ut_82579, wf_82581, wt_82582, bow4_82584, vf_82578, H5_82585); Value b_82610 = f14003(Value(0.0), 1.0, uf_82577, ut_82579, wf_82581, wt_82582, bow4_82584, vf_82578, H5_82585); double t_82611 = (3.4 / H5_82585); Value c2_82612 = f14003(Value((t_82611 * 1.25)), 1.0, uf_82577, ut_82579, wf_82581, wt_82582, bow4_82584, vf_82578, H5_82585); Value d_82613 = f14003(Value(t_82611), 0.0, uf_82577, ut_82579, wf_82581, wt_82582, bow4_82584, vf_82578, H5_82585); Value l_82614 = ({ const Value t207339 = self; ({ const Value t207340[] = {listed({listed({Value((num(element(a2_82609, 0.0)) - 1.3)), Value((num(({ const Value t207341[] = {element(a2_82609, 0.0)}; call(base9_82587, undefined, t207341, uint32_t(1)); })) - 0.3)), Value(true)}), listed({add(element(b_82610, 0.0), Value(1.0)), Value((num(({ const Value t207342[] = {add(element(b_82610, 0.0), Value(1.0))}; call(base9_82587, undefined, t207342, uint32_t(1)); })) - 0.3)), Value(true)}), listed({add(element(c2_82612, 0.0), Value(0.1)), element(c2_82612, 1.0), Value(true)}), listed({element(d_82613, 0.0), element(d_82613, 1.0), Value(true)})})}; invoke(t207339, NM(571), SITE(129531), t207340, uint32_t(1)); }); });
(void)({ const Value t207343 = P14_82576; ({ const Value t207344[] = {l_82614, col_82583}; invoke(t207343, NM(154), SITE(129532), t207344, uint32_t(2)); }); });
(void)({ const Value t207345 = P14_82576; ({ const Value t207346[] = {l_82614, TX(1408), Value(0.2)}; invoke(t207345, NM(154), SITE(129533), t207346, uint32_t(3)); }); });
(void)({ const Value t207347 = P14_82576; ({ const Value t207348[] = {({ const Value t207349 = self; ({ const Value t207350[] = {listed({listed({element(d_82613, 0.0), element(d_82613, 1.0)}), listed({element(c2_82612, 0.0), element(c2_82612, 1.0)})}), Value(false)}; invoke(t207349, NM(571), SITE(129534), t207350, uint32_t(2)); }); }), Value(0.35), TX(1408), Value(0.7)}; invoke(t207347, NM(156), SITE(129535), t207348, uint32_t(4)); }); });
(void)({ const Value t207351 = P14_82576; ({ const Value t207352[] = {({ const Value t207353 = self; ({ const Value t207354[] = {listed({listed({Value((num(element(a2_82609, 0.0)) - 1.3)), Value((num(({ const Value t207355[] = {element(a2_82609, 0.0)}; call(base9_82587, undefined, t207355, uint32_t(1)); })) - 0.2))}), listed({add(element(b_82610, 0.0), Value(1.0)), Value((num(({ const Value t207356[] = {add(element(b_82610, 0.0), Value(1.0))}; call(base9_82587, undefined, t207356, uint32_t(1)); })) - 0.2))})}), Value(false)}; invoke(t207353, NM(571), SITE(129536), t207354, uint32_t(2)); }); }), Value(0.6), TX(1408), Value(0.7)}; invoke(t207351, NM(156), SITE(129537), t207352, uint32_t(4)); }); });
}
}
return undefined;
}
// silencer 126069
Value w14229(const Call& c) { Globals& G = *now_; (void)c;      
return G.silencer_3732;
}
// rng 126943
Value w14344(const Call& c) { (void)c;     Box* s2_83562 = box(c[0]); 
return Value(function(w14345, "", 0, {Value(reinterpret_cast<uint64_t>(s2_83562), 0)}, 2));
}
// sack2 127222
Value w14379(const Call& c) { Globals& G = *now_; (void)c;     Value p_83650 = c[0]; Value t211051 = c[1]; if (t211051.undef()) t211051 = Value(0.55); Value h4_83651 = t211051; 
(void)({ const Value t211052 = p_83650; ({ const Value t211053[] = {glue({TX(2295), Value(((-num(h4_83651)) * 0.36)), TX(13201), Value(((-num(h4_83651)) * 0.46)), TX(183), Value((num(h4_83651) * 0.5)), TX(183), Value(((-num(h4_83651)) * 0.22)), TX(183), Value((num(h4_83651) * 0.82)), TX(1751), Value(((-num(h4_83651)) * 0.28)), TX(183), h4_83651, TX(1748), Value((num(h4_83651) * 0.28)), TX(1751), Value((num(h4_83651) * 0.22)), TX(183), Value((num(h4_83651) * 0.82)), TX(1501), Value((num(h4_83651) * 0.46)), TX(183), Value((num(h4_83651) * 0.5)), TX(183), Value((num(h4_83651) * 0.36)), TX(6184)}), TX(13202), G.INK6_3773, Value(0.01)}; invoke(t211052, NM(755), SITE(131683), t211053, uint32_t(4)); }); });
{ double n3_83652 = 0.0;
for (; (n3_83652 < 5.0); (n3_83652 = (n3_83652 + 1.0))) {
(void)({ const Value t211055 = p_83650; ({ const Value t211056[] = {listed({listed({Value(((-num(h4_83651)) * 0.34)), Value((num(h4_83651) * (0.12 + (n3_83652 * 0.15))))}), listed({Value((num(h4_83651) * 0.34)), Value((num(h4_83651) * (0.1 + (n3_83652 * 0.15))))})}), TX(13203), Value(0.007)}; invoke(t211055, NM(156), SITE(131684), t211056, uint32_t(3)); }); });
} }
(void)({ const Value t211057 = p_83650; ({ const Value t211058[] = {TX(13204), Value(0.0), Value((num(h4_83651) * 0.34)), Value((num(h4_83651) * 0.18)), TX(13205)}; invoke(t211057, NM(93), SITE(131685), t211058, uint32_t(5)); }); });
for (Walk t211059(listed({listed({Value((-0.12)), Value(1.0)}), listed({Value(0.06), Value(1.03)}), listed({Value(0.18), Value(0.98)})})); t211059.next();) { const Value t211060 = listOf(t211059.now()); Value a2_83653 = element(t211060, 0.0); Value b_83654 = element(t211060, 1.0);
(void)({ const Value t211061 = p_83650; ({ const Value t211062[] = {Value((num(a2_83653) * num(h4_83651))), Value((num(b_83654) * num(h4_83651))), Value(function(w14380, "", 1, {h4_83651}, 2))}; invoke(t211061, NM(404), SITE(131686), t211062, uint32_t(3)); }); });
}
return undefined;
}
// function 128774
Value w14510(const Call& c) { (void)c; const Value self = c.fn->held_()[0];     
(void)({ const double t212694 = 0.0; set(self, NM(3185), Value(t212694), SITE(132759)); t212694; });
(void)({ const double t212695 = Jmin(num(get(self, NM(1696), SITE(132760))), 0.45); set(self, NM(1696), Value(t212695), SITE(132761)); t212695; });
return undefined;
}
// towing 129106
Value w14529(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_84393 = c[0]; 
Value g_84394 = get(self, NM(2927), SITE(133378)); Value m3_84395 = get(self, NM(1621), SITE(133379));
if (!truthy(get(self, NM(1961), SITE(133380)))) {
{
if (((({ Value t213403 = get(m3_84395, NM(0), SITE(133381)); less(t213403, Value((num(({ Value t213402 = get(self, NM(297), SITE(133382)); add(t213402, get(g_84394, NM(509), SITE(133383))); })) - 6.0)), 1); }) || less(get(self, NM(1211), SITE(133384)), Value(0.02), 1)) || equal(get(self, NM(9), SITE(133385)), TX(7982)))) {
return undefined;
}
(void)({ const Value t213405 = made(SHAPE(2013), {Value(0.0), Value((num(({ Value t213404 = get(self, NM(297), SITE(133386)); add(t213404, get(g_84394, NM(509), SITE(133387))); })) - 32.0)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1961), t213405, SITE(133388)); t213405; });
}
}
Value r_84396 = get(self, NM(1961), SITE(133389)); double gap3_84397 = ({ double t213407 = (num(({ Value t213406 = get(self, NM(297), SITE(133390)); add(t213406, get(g_84394, NM(509), SITE(133391))); })) - 0.55); (t213407 - num(get(r_84396, NM(0), SITE(133392)))); });
(void)({ const Value t213408 = r_84396; const Value t213410 = get(t213408, NM(93), SITE(133393)); const Value t213411 = add(t213410, dt_84393); set(t213408, NM(93), t213411, SITE(133394)); t213411; });
(void)({ const Value t213412 = r_84396; const Value t213414 = get(t213412, NM(99), SITE(133395)); const Value t213415 = add(t213414, dt_84393); set(t213412, NM(99), t213415, SITE(133396)); t213415; });
if (equal(get(r_84396, NM(81), SITE(133397)), Value(0.0))) {
{
(void)({ const Value t213416 = r_84396; const Value t213418 = get(t213416, NM(141), SITE(133398)); const Value t213419 = add(t213418, ({ const Value t213420[] = {Value((Jmin(5.5, std::sqrt(Jmax(0.0, (1.8 * gap3_84397)))) - num(get(r_84396, NM(141), SITE(133399))))), Value(((-3.0) * num(dt_84393))), Value((1.4 * num(dt_84393)))}; call(G.clamp18_3810, undefined, t213420, uint32_t(3)); })); set(t213416, NM(141), t213419, SITE(133400)); t213419; });
if (((gap3_84397 < 0.03) || (less(get(r_84396, NM(141), SITE(133401)), Value(0.02), 0) && less(get(r_84396, NM(93), SITE(133402)), Value(3.0), 1)))) {
{
(void)({ const double t213421 = 1.0; set(r_84396, NM(81), Value(t213421), SITE(133403)); t213421; });
(void)({ const double t213423 = ({ const double t213422 = 0.0; set(r_84396, NM(141), Value(t213422), SITE(133404)); t213422; }); set(r_84396, NM(99), Value(t213423), SITE(133405)); t213423; });
}
}
}
} else {
if (equal(get(r_84396, NM(81), SITE(133406)), Value(1.0))) {
{
(void)({ const Value t213425 = ({ const Value t213424[] = {Value((num(get(r_84396, NM(99), SITE(133407))) / 1.4))}; call(G.ease9_3812, undefined, t213424, uint32_t(1)); }); set(r_84396, NM(3238), t213425, SITE(133408)); t213425; });
if (less(get(r_84396, NM(99), SITE(133409)), Value(1.8), 1)) {
{
(void)({ const double t213426 = 2.0; set(r_84396, NM(81), Value(t213426), SITE(133410)); t213426; });
(void)({ const double t213427 = 0.0; set(r_84396, NM(99), Value(t213427), SITE(133411)); t213427; });
}
}
}
} else {
if (equal(get(r_84396, NM(81), SITE(133412)), Value(2.0))) {
{
(void)({ const Value t213429 = ({ const Value t213428[] = {Value((num(get(r_84396, NM(99), SITE(133413))) / 2.2))}; call(G.ease9_3812, undefined, t213428, uint32_t(1)); }); set(r_84396, NM(603), t213429, SITE(133414)); t213429; });
if (less(get(r_84396, NM(99), SITE(133415)), Value(2.8), 1)) {
(void)({ const double t213430 = 3.0; set(r_84396, NM(81), Value(t213430), SITE(133416)); t213430; });
}
}
} else {
{
(void)({ const double t213432 = Jmax((-6.0), ({ Value t213431 = get(r_84396, NM(141), SITE(133417)); (num(t213431) - (0.7 * num(dt_84393))); })); set(r_84396, NM(141), Value(t213432), SITE(133418)); t213432; });
(void)({ const Value t213433 = r_84396; const Value t213435 = get(t213433, NM(1420), SITE(133419)); const Value t213436 = add(t213435, Value((num(get(r_84396, NM(141), SITE(133420))) * num(dt_84393)))); set(t213433, NM(1420), t213436, SITE(133421)); t213436; });
}
}
}
}
(void)({ const Value t213437 = r_84396; const Value t213439 = get(t213437, NM(0), SITE(133422)); const Value t213440 = add(t213439, Value((num(get(r_84396, NM(141), SITE(133423))) * num(dt_84393)))); set(t213437, NM(0), t213440, SITE(133424)); t213440; });
(void)({ const Value t213441 = r_84396; const Value t213443 = get(t213441, NM(32), SITE(133425)); const Value t213444 = add(t213443, Value(((num(get(r_84396, NM(141), SITE(133426))) * num(dt_84393)) / 0.42))); set(t213441, NM(32), t213444, SITE(133427)); t213444; });
return undefined;
}
// function 130243
Value w14597(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_84927 = c.fn->held_()[0];  Value i_84931 = c[0]; 
return Value(((num(({ const Value t214952[] = {add(Value((num(n3_84927) * 7.0)), i_84931)}; call(G.rand_3894, undefined, t214952, uint32_t(1)); })) * 2.0) - 1.0));
}
// bits 130545
Value w14613(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_85144 = c[0]; Value q2_85145 = c[1]; 
Value f3_85146 = get(self, NM(484), SITE(135254)); Value B8_85147 = ({ Value t215440; t215440 = ({ const Value t215441 = f3_85146; if (t215441.none()) goto L215439; get(t215441, NM(766), SITE(135255)); }); L215439: t215440; });
if (!truthy(B8_85147)) {
return undefined;
}
Value H5_85148 = ({ const Value t215443 = self; Value t215442 = get(t215443, NM(2680), SITE(135256)); if (!truthy(t215442)) { t215442 = ({ const Value t215444[] = {Value(1500.0)}; construct(G.Heap_3123, t215444, uint32_t(1)); }); set(t215443, NM(2680), t215442, SITE(135257)); } t215442; }); Value e_85149 = get(A3_85144, NM(772), SITE(135258));
(void)({ const double t215445 = 0.0; set(H5_85148, NM(86), Value(t215445), SITE(135259)); t215445; });
Value body3_85150 = get(self, NM(229), SITE(135260)); Value COL_85151 = made(SHAPE(2020), {listed({Value(196.0), Value(214.0), Value(222.0)}), listed({Value(128.0), Value(138.0), Value(146.0)}), listed({Value(30.0), Value(33.0), Value(36.0)}), listed({Value(160.0), Value(170.0), Value(176.0)}), listed({Value(186.0), Value(194.0), Value(198.0)}), listed({Value(24.0), Value(27.0), Value(30.0)}), listed({Value(190.0), Value(198.0), Value(203.0)}), listed({Value(116.0), Value(126.0), Value(134.0)}), null, listed({Value(40.0), Value(48.0), Value(56.0)}), listed({Value(150.0), Value(160.0), Value(166.0)}), listed({Value(168.0), Value(178.0), Value(184.0)}), listed({Value(30.0), Value(33.0), Value(36.0)})});
{ double i_85152 = 0.0;
for (; ({ double t215447 = i_85152; less(Value(t215447), lengthOf(B8_85147, SITE(135261)), 0); }); (void)(i_85152 = (i_85152 + 11.0))) {
if (less(element(B8_85147, (i_85152 + 9.0)), Value(0.0), 1)) {
{
double j_85153 = ((i_85152 / 11.0) * 3.0); Value ty_85154 = element(B8_85147, (i_85152 + 8.0)); Value o_85155 = ({ const Value t215448 = self; ({ const Value t215449[] = {A3_85144, q2_85145, element(B8_85147, i_85152), element(get(f3_85146, NM(585), SITE(135262)), j_85153), element(B8_85147, (i_85152 + 1.0))}; invoke(t215448, NM(6), SITE(135263), t215449, uint32_t(5)); }); }); double dx_85156 = ({ Value t215450 = element(o_85155, 0.0); (num(t215450) - num(element(e_85149, 0.0))); }); double dy_85157 = ({ Value t215451 = element(o_85155, 1.0); (num(t215451) - num(element(e_85149, 1.0))); }); double dz_85158 = ({ Value t215452 = element(o_85155, 2.0); (num(t215452) - num(element(e_85149, 2.0))); }); double d_85159 = ((dx_85156 * dx_85156) + (dz_85158 * dz_85158));
if (((d_85159 > 14400.0) || (d_85159 < 1.4))) {
continue;
}
Value a2_85160 = element(B8_85147, (i_85152 + 6.0)); Value b_85161 = element(B8_85147, (i_85152 + 7.0)); Value c2_85162 = ({ const Value t215453 = element(COL_85151, ty_85154); truthy(t215453) ? t215453 : body3_85150; }); Value h4_85163 = get(({ const Value t215454 = get(A3_85144, NM(1405), SITE(135264)); ({ const Value t215455[] = {({ Value t215456 = get(q2_85145, NM(6), SITE(135265)); add(t215456, element(B8_85147, i_85152)); }), Value(object())}; invoke(t215454, NM(6), SITE(135266), t215455, uint32_t(2)); }); }), NM(100), SITE(135267)); Value y_85164 = add(h4_85163, ((equal(ty_85154, get(G.BIT_3059, NM(513), SITE(135272))) || equal(ty_85154, get(G.BIT_3059, NM(716), SITE(135273)))) ? Value(({ double t215458 = (0.25 * std::sin(num(element(get(f3_85146, NM(585), SITE(135268)), (j_85153 + 2.0))))); (t215458 + (equal(ty_85154, get(G.BIT_3059, NM(716), SITE(135270))) ? (0.6 * std::sin(num(({ double t215457 = (num(element(B8_85147, (i_85152 + 4.0))) * 0.35); add(Value(t215457), element(get(f3_85146, NM(585), SITE(135269)), (j_85153 + 2.0))); })))) : 0.0)); })) : element(get(f3_85146, NM(585), SITE(135271)), (j_85153 + 2.0)))); Value F6_85165 = listed({Value(std::sin(num(y_85164))), Value(0.0), Value((-std::cos(num(y_85164))))}); Value R3_85166 = listed({Value(std::cos(num(y_85164))), Value(0.0), Value(std::sin(num(y_85164)))});
Value st4_85167 = element(B8_85147, (i_85152 + 9.0)); bool lying5_85168 = less(st4_85167, Value(1.0), 1); bool disc_85169 = (((equal(ty_85154, get(G.BIT_3059, NM(513), SITE(135274))) || equal(ty_85154, get(G.BIT_3059, NM(716), SITE(135275)))) || equal(ty_85154, get(G.BIT_3059, NM(565), SITE(135276)))) || equal(ty_85154, get(G.BIT_3059, NM(57), SITE(135277))));

if (disc_85169) {
{
double wide3_85190 = ((equal(ty_85154, get(G.BIT_3059, NM(565), SITE(135279))) || equal(ty_85154, get(G.BIT_3059, NM(57), SITE(135280)))) ? 0.015 : (equal(ty_85154, get(G.BIT_3059, NM(513), SITE(135278))) ? 0.1 : 0.08)); double N8_85191 = 10.0; Value E12_85192 = F6_85165; Value E2_85193 = (lying5_85168 ? R3_85166 : listed({Value(0.0), Value(1.0), Value(0.0)})); Value E32_85194 = (lying5_85168 ? listed({Value(0.0), Value(1.0), Value(0.0)}) : R3_85166); Value rim4_85195 = (equal(ty_85154, get(G.BIT_3059, NM(513), SITE(135282))) ? listed({Value(150.0), Value(158.0), Value(164.0)}) : (equal(ty_85154, get(G.BIT_3059, NM(716), SITE(135281))) ? null : c2_85162));
{ double n3_85196 = 0.0;
for (; (n3_85196 < N8_85191); (n3_85196 = (n3_85196 + 1.0))) {
{
double t0_85197 = ({ double t215461 = (-num(element(B8_85147, (i_85152 + 4.0)))); (t215461 + (({ double t215460 = n3_85196; (t215460 * G.TAU61_3891); }) / N8_85191)); }); double t1_85198 = (t0_85197 + (G.TAU61_3891 / N8_85191)); double c0_85199 = (std::cos(t0_85197) * num(a2_85160)); double s0_85200 = (std::sin(t0_85197) * num(a2_85160)); double c1_85201 = (std::cos(t1_85198) * num(a2_85160)); double s1_85202 = (std::sin(t1_85198) * num(a2_85160));
(void)({ const Value t215462 = H5_85148; ({ const Value t215463[] = {f14614(c0_85199, s0_85200, (-wide3_85190), E12_85192, E2_85193, E32_85194, dx_85156, dy_85157, dz_85158), f14614(c1_85201, s1_85202, (-wide3_85190), E12_85192, E2_85193, E32_85194, dx_85156, dy_85157, dz_85158), f14614(c1_85201, s1_85202, wide3_85190, E12_85192, E2_85193, E32_85194, dx_85156, dy_85157, dz_85158), f14614(c0_85199, s0_85200, wide3_85190, E12_85192, E2_85193, E32_85194, dx_85156, dy_85157, dz_85158), f14615(c2_85162, Value((0.75 + (0.4 * Jmax(0.0, std::sin(t0_85197))))))}; invoke(t215462, NM(1588), SITE(135283), t215463, uint32_t(5)); }); });
double m3_85203 = (equal(ty_85154, get(G.BIT_3059, NM(716), SITE(135285))) ? 0.58 : (equal(ty_85154, get(G.BIT_3059, NM(513), SITE(135284))) ? 0.66 : 0.02));
for (Walk t215464(listed({Value((-1.0)), Value(1.0)})); t215464.next();) { Value s2_85204 = t215464.now();
{
(void)({ const Value t215465 = H5_85148; ({ const Value t215466[] = {f14614(c0_85199, s0_85200, (num(s2_85204) * wide3_85190), E12_85192, E2_85193, E32_85194, dx_85156, dy_85157, dz_85158), f14614(c1_85201, s1_85202, (num(s2_85204) * wide3_85190), E12_85192, E2_85193, E32_85194, dx_85156, dy_85157, dz_85158), f14614((c1_85201 * m3_85203), (s1_85202 * m3_85203), (num(s2_85204) * wide3_85190), E12_85192, E2_85193, E32_85194, dx_85156, dy_85157, dz_85158), f14614((c0_85199 * m3_85203), (s0_85200 * m3_85203), (num(s2_85204) * wide3_85190), E12_85192, E2_85193, E32_85194, dx_85156, dy_85157, dz_85158), f14615(c2_85162, Value(((equal(ty_85154, get(G.BIT_3059, NM(565), SITE(135286))) || equal(ty_85154, get(G.BIT_3059, NM(57), SITE(135287)))) ? (truthy(double(i32(n3_85196) & i32(1.0))) ? 0.8 : 1.05) : 0.9)))}; invoke(t215465, NM(1588), SITE(135288), t215466, uint32_t(5)); }); });
if (truthy(({ const Value t215467 = rim4_85195; !truthy(t215467) ? t215467 : Value(equal(ty_85154, get(G.BIT_3059, NM(513), SITE(135289)))); }))) {
(void)({ const Value t215468 = H5_85148; ({ const Value t215469[] = {f14614((c0_85199 * m3_85203), (s0_85200 * m3_85203), (num(s2_85204) * wide3_85190), E12_85192, E2_85193, E32_85194, dx_85156, dy_85157, dz_85158), f14614((c1_85201 * m3_85203), (s1_85202 * m3_85203), (num(s2_85204) * wide3_85190), E12_85192, E2_85193, E32_85194, dx_85156, dy_85157, dz_85158), f14614((c1_85201 * 0.05), (s1_85202 * 0.05), ((num(s2_85204) * wide3_85190) * 0.7), E12_85192, E2_85193, E32_85194, dx_85156, dy_85157, dz_85158), f14614((c0_85199 * 0.05), (s0_85200 * 0.05), ((num(s2_85204) * wide3_85190) * 0.7), E12_85192, E2_85193, E32_85194, dx_85156, dy_85157, dz_85158), f14615(rim4_85195, Value((truthy(double(i32(n3_85196) & i32(1.0))) ? 0.5 : 1.0)))}; invoke(t215468, NM(1588), SITE(135290), t215469, uint32_t(5)); }); });
}
}
}
}
} }
continue;
}
}
double S37_85172 = std::sin(num(element(B8_85147, (i_85152 + 4.0)))); double K_85173 = std::cos(num(element(B8_85147, (i_85152 + 4.0)))); Value E1_85174 = listed({Value((num(element(F6_85165, 0.0)) * K_85173)), Value(S37_85172), Value((num(element(F6_85165, 2.0)) * K_85173))}); Value E3_85175 = listed({Value(((-num(element(F6_85165, 0.0))) * S37_85172)), Value(K_85173), Value(((-num(element(F6_85165, 2.0))) * S37_85172))}); double across2_85176 = (equal(ty_85154, get(G.BIT_3059, NM(2930), SITE(135299))) ? (num(get(get(self, NM(99), SITE(135291)), NM(32), SITE(135292))) * 0.46) : (equal(ty_85154, get(G.BIT_3059, NM(550), SITE(135298))) ? 0.8 : ((((equal(ty_85154, get(G.BIT_3059, NM(681), SITE(135294))) || equal(ty_85154, get(G.BIT_3059, NM(2929), SITE(135295)))) || equal(ty_85154, get(G.BIT_3059, NM(3208), SITE(135296)))) || equal(ty_85154, get(G.BIT_3059, NM(1378), SITE(135297)))) ? (num(b_85161) * 0.7) : (equal(ty_85154, get(G.BIT_3059, NM(1175), SITE(135293))) ? 0.07 : (num(a2_85160) * 0.42))))); double L1_85177 = (equal(ty_85154, get(G.BIT_3059, NM(2930), SITE(135300))) ? 0.1 : (num(a2_85160) * 0.5)); double t_85178 = (equal(ty_85154, get(G.BIT_3059, NM(228), SITE(135302))) ? 0.003 : (equal(ty_85154, get(G.BIT_3059, NM(2925), SITE(135301))) ? 0.008 : Jmin(0.05, (num(b_85161) * 0.5)))); Value tone3_85179 = ({ const Value t215470[] = {Value((0.86 + (0.2 * num(element(E3_85175, 1.0))))), Value(0.6), Value(1.08)}; call(G.clamp19_3888, undefined, t215470, uint32_t(3)); });
double skew_85180 = ((equal(ty_85154, get(G.BIT_3059, NM(2925), SITE(135303))) || equal(ty_85154, get(G.BIT_3059, NM(228), SITE(135304)))) ? 0.45 : 0.0);
(void)({ const Value t215471 = H5_85148; ({ const Value t215472[] = {f14614((-L1_85177), (-across2_85176), t_85178, E1_85174, R3_85166, E3_85175, dx_85156, dy_85157, dz_85158), f14614(L1_85177, ((-across2_85176) * (1.0 - skew_85180)), t_85178, E1_85174, R3_85166, E3_85175, dx_85156, dy_85157, dz_85158), f14614((L1_85177 * (1.0 - skew_85180)), across2_85176, t_85178, E1_85174, R3_85166, E3_85175, dx_85156, dy_85157, dz_85158), f14614(((-L1_85177) * 0.8), (across2_85176 * 0.8), t_85178, E1_85174, R3_85166, E3_85175, dx_85156, dy_85157, dz_85158), f14615(c2_85162, tone3_85179)}; invoke(t215471, NM(1588), SITE(135305), t215472, uint32_t(5)); }); });
if (!equal(ty_85154, get(G.BIT_3059, NM(228), SITE(135306)))) {
{
(void)({ const Value t215473 = H5_85148; ({ const Value t215474[] = {f14614((-L1_85177), (-across2_85176), (-t_85178), E1_85174, R3_85166, E3_85175, dx_85156, dy_85157, dz_85158), f14614(L1_85177, ((-across2_85176) * (1.0 - skew_85180)), (-t_85178), E1_85174, R3_85166, E3_85175, dx_85156, dy_85157, dz_85158), f14614((L1_85177 * (1.0 - skew_85180)), across2_85176, (-t_85178), E1_85174, R3_85166, E3_85175, dx_85156, dy_85157, dz_85158), f14614(((-L1_85177) * 0.8), (across2_85176 * 0.8), (-t_85178), E1_85174, R3_85166, E3_85175, dx_85156, dy_85157, dz_85158), ({ Value t215475 = (equal(ty_85154, get(G.BIT_3059, NM(2925), SITE(135307))) ? listed({Value(70.0), Value(74.0), Value(78.0)}) : c2_85162); f14615(t215475, Value((num(tone3_85179) * 0.7))); })}; invoke(t215473, NM(1588), SITE(135308), t215474, uint32_t(5)); }); });
if ((t_85178 > 0.01)) {
{
(void)({ const Value t215476 = H5_85148; ({ const Value t215477[] = {f14614((-L1_85177), (-across2_85176), (-t_85178), E1_85174, R3_85166, E3_85175, dx_85156, dy_85157, dz_85158), f14614((-L1_85177), (-across2_85176), t_85178, E1_85174, R3_85166, E3_85175, dx_85156, dy_85157, dz_85158), f14614(((-L1_85177) * 0.8), (across2_85176 * 0.8), t_85178, E1_85174, R3_85166, E3_85175, dx_85156, dy_85157, dz_85158), f14614(((-L1_85177) * 0.8), (across2_85176 * 0.8), (-t_85178), E1_85174, R3_85166, E3_85175, dx_85156, dy_85157, dz_85158), f14615(c2_85162, Value(0.8))}; invoke(t215476, NM(1588), SITE(135309), t215477, uint32_t(5)); }); });
(void)({ const Value t215478 = H5_85148; ({ const Value t215479[] = {f14614(L1_85177, ((-across2_85176) * (1.0 - skew_85180)), (-t_85178), E1_85174, R3_85166, E3_85175, dx_85156, dy_85157, dz_85158), f14614(L1_85177, ((-across2_85176) * (1.0 - skew_85180)), t_85178, E1_85174, R3_85166, E3_85175, dx_85156, dy_85157, dz_85158), f14614((L1_85177 * (1.0 - skew_85180)), across2_85176, t_85178, E1_85174, R3_85166, E3_85175, dx_85156, dy_85157, dz_85158), f14614((L1_85177 * (1.0 - skew_85180)), across2_85176, (-t_85178), E1_85174, R3_85166, E3_85175, dx_85156, dy_85157, dz_85158), f14615(c2_85162, Value(0.7))}; invoke(t215478, NM(1588), SITE(135310), t215479, uint32_t(5)); }); });
}
}
}
}
}
}
} }
if (!truthy(get(H5_85148, NM(86), SITE(135311)))) {
return undefined;
}
(void)({ const Value t215480 = get(A3_85144, NM(278), SITE(135312)); ({ const Value t215481[] = {TX(2289)}; invoke(t215480, NM(568), SITE(135313), t215481, uint32_t(1)); }); });
(void)({ const Value t215482 = get(A3_85144, NM(278), SITE(135314)); ({ const Value t215483[] = {TX(2292), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t215482, NM(150), SITE(135315), t215483, uint32_t(2)); }); });
(void)({ const Value t215484 = get(A3_85144, NM(278), SITE(135316)); ({ const Value t215485[] = {TX(2290), Value(1.0)}; invoke(t215484, NM(150), SITE(135317), t215485, uint32_t(2)); }); });
(void)({ const Value t215486 = get(A3_85144, NM(278), SITE(135318)); ({ const Value t215487[] = {TX(2289), get(H5_85148, NM(154), SITE(135319)), Value((num(get(H5_85148, NM(86), SITE(135320))) * 6.0))}; invoke(t215486, NM(757), SITE(135321), t215487, uint32_t(3)); }); });
return undefined;
}
// settle3 131790
Value f14746(Box* land_85720) { 
if (!truthy(land_85720->v)) {
return undefined;
}
(void)({ const Value t217090[] = {get(land_85720->v, NM(93), SITE(136960))}; call(global(NM(1219), SITE(136959)), undefined, t217090, uint32_t(1)); });
Value f3_85740 = get(land_85720->v, NM(154), SITE(136961));
(void)(land_85720->v = null);
(void)call(f3_85740, undefined, nullptr, uint32_t(0));
return undefined;
}
Value w14746(const Call& c) { (void)c; Box* land_85720 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f14746(land_85720)); }
// constructor 132097
Value w14788(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_85858 = c[0]; Value per_85859 = c[1]; Value digits_85860 = c[2]; 
(void)({ const Value t217498 = l_85858; set(self, NM(156), t217498, SITE(137412)); t217498; });
(void)({ const Value t217499 = per_85859; set(self, NM(1651), t217499, SITE(137413)); t217499; });
(void)({ const Value t217500 = digits_85860; set(self, NM(2455), t217500, SITE(137414)); t217500; });
(void)({ const Value t217501 = null; set(self, NM(93), t217501, SITE(137415)); t217501; });
(void)({ const double t217502 = 0.0; set(self, NM(141), Value(t217502), SITE(137416)); t217502; });
return self;
}
// function 133303
Value w14959(const Call& c) { Globals& G = *now_; (void)c;     Value e_86266 = c[0]; 
return Value((({ double t219513 = ({ Value t219510 = ({ const Value t219507[] = {e_86266, TX(13504), TX(1618), TX(7656), TX(13506), TX(3895), TX(6206)}; call(G.at9_3975, undefined, t219507, uint32_t(7)); }); (num(t219510) * num(({ const Value t219508 = e_86266; ({ const Value t219509[] = {Value(2.0), Value(8.0)}; invoke(t219508, NM(350), SITE(139139), t219509, uint32_t(2)); }); }))); }); (t219513 * num(add(Value(0.2), ({ const Value t219511 = e_86266; ({ const Value t219512[] = {Value(275.0), Value(140.0)}; invoke(t219511, NM(368), SITE(139140), t219512, uint32_t(2)); }); })))); }) * 0.5));
}
// function 133408
Value w15057(const Call& c) { Globals& G = *now_; (void)c;     Value e_86364 = c[0]; 
return Value(({ double t220231 = ({ double t220230 = ({ double t220228 = (truthy(({ const Value t220225[] = {e_86364, TX(13494), TX(13542)}; call(G.at9_3975, undefined, t220225, uint32_t(3)); })) ? 0.0 : 1.0); (t220228 * num(({ const Value t220226 = e_86364; ({ const Value t220227[] = {Value(8.0), Value(16.0)}; invoke(t220226, NM(350), SITE(139456), t220227, uint32_t(2)); }); }))); }); (t220230 * (1.0 - num(({ const Value t220229[] = {get(e_86364, NM(237), SITE(139457)), Value(6.0), Value(9.0)}; call(G.up3_3973, undefined, t220229, uint32_t(3)); })))); }); (t220231 * ((equal(get(e_86364, NM(1789), SITE(139458)), Value(6.0)) || equal(get(e_86364, NM(1789), SITE(139459)), Value(0.0))) ? 0.3 : 0.16)); }));
}
// function 133572
Value w15161(const Call& c) { (void)c;     Value e_86476 = c[0]; 
return Value(({ double t220794 = ({ double t220793 = (equal(get(e_86476, NM(62), SITE(139739)), TX(11)) ? (0.02 + (0.6 * num(({ const Value t220788 = e_86476; ({ const Value t220789[] = {Value(2200.0)}; invoke(t220788, NM(173), SITE(139737), t220789, uint32_t(1)); }); })))) : (0.12 + (0.85 * num(({ const Value t220790 = e_86476; ({ const Value t220791[] = {Value(2200.0)}; invoke(t220790, NM(173), SITE(139738), t220791, uint32_t(1)); }); }))))); (t220793 * ({ double t220792 = (0.7 + (0.8 * num(get(e_86476, NM(3415), SITE(139740))))); (t220792 + (0.5 * num(get(e_86476, NM(292), SITE(139741))))); })); }); (t220794 * double(less(get(e_86476, NM(155), SITE(139742)), Value(1900.0), 0))); }));
}
// do 134080
Value w15328(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value k_86792 = c.fn->held_()[0]; const Value C3_86774 = c.fn->held_()[1]; const Value L2_86795 = c.fn->held_()[2]; const Value rate_86794 = c.fn->held_()[3];   
return ({ const Value t222344 = get(self, NM(80), SITE(140901)); ({ const Value t222345[] = {made(SHAPE(2094), {k_86792, TX(13472), get(C3_86774, NM(81), SITE(140902)), get(C3_86774, NM(74), SITE(140903)), Value(25.0), Value(({ Value t222349 = ({ const Value t222346 = self; ({ const Value t222347[] = {L2_86795, get(C3_86774, NM(81), SITE(140904)), get(C3_86774, NM(74), SITE(140905)), Value(25.0)}; invoke(t222346, NM(3443), SITE(140906), t222347, uint32_t(4)); }); }); (num(t222349) - (0.8 * num(({ const Value t222348 = self; invoke(t222348, NM(1274), SITE(140907), nullptr, uint32_t(0)); })))); })), rate_86794})}; invoke(t222344, NM(857), SITE(140908), t222345, uint32_t(1)); }); });
}
// G14 135316
Value f15451(Value n4_87311, double v_87312, double s2_87313, Value a2_87298) { if (missing(s2_87313)) s2_87313 = 0.5; 
return ({ const Value t224275 = get(n4_87311, NM(590), SITE(142776)); ({ const Value t224276[] = {Value(v_87312), a2_87298, Value(s2_87313)}; invoke(t224275, NM(3378), SITE(142777), t224276, uint32_t(3)); }); });
}
// act5 136083
Value f15565(Value pose3_87695, double s3_87696, Value has8_87697) { if (missing(has8_87697)) has8_87697 = TX(26); 
return made(SHAPE(2169), {pose3_87695, Value(s3_87696), has8_87697});
}
// constructor 137078
Value w15623(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value tour2_88117 = c[0]; 
(void)({ const Value t226611 = tour2_88117; set(self, NM(3275), t226611, SITE(144797)); t226611; });
(void)({ const double t226612 = 0.0; set(self, NM(94), Value(t226612), SITE(144798)); t226612; });
(void)({ const Value t226613 = null; set(self, NM(91), t226613, SITE(144799)); t226613; });
(void)({ const Value t226614 = construct(G.Lamp_1361, nullptr, uint32_t(0)); set(self, NM(217), t226614, SITE(144800)); t226614; });
(void)({ const double t226615 = 0.0; set(self, NM(86), Value(t226615), SITE(144801)); t226615; });
(void)({ const Value t226616 = null; set(self, NM(288), t226616, SITE(144802)); t226616; });
(void)({ const bool t226617 = true; set(self, NM(1167), Value(t226617), SITE(144803)); t226617; });
(void)({ const double t226618 = 1.0; set(self, NM(2619), Value(t226618), SITE(144804)); t226618; });
return self;
}
// warm 138022
Value w15703(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(3276), SITE(146048)))) {
(void)({ const Value t227827 = ({ const Value t227825 = global(NM(1742), SITE(146049)); ({ const Value t227826[] = {G.ride_exports_3523}; invoke(t227825, NM(1743), SITE(146050), t227826, uint32_t(1)); }); }); ({ const Value t227828[] = {Value(function(w15704, "", 1, {self}, 2)), Value(function(w15705, "", 0, {}, 2))}; invoke(t227827, NM(1224), SITE(146051), t227828, uint32_t(2)); }); });
}
return undefined;
}
// function 138033
Value w15708(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value m3_88542 = c[0]; 
(void)({ const Value t227844 = null; set(self, NM(2509), t227844, SITE(146066)); t227844; });
if (!truthy(({ const Value t227845 = m3_88542; invoke(t227845, NM(3277), SITE(146067), nullptr, uint32_t(0)); }))) {
(void)({ const Value t227846 = G.CANNOT_20; set(self, NM(3276), t227846, SITE(146068)); t227846; });
} else {
if (truthy(get(self, NM(2236), SITE(146069)))) {
(void)({ const Value t227848 = ({ const Value t227847[] = {self}; construct(get(m3_88542, NM(3279), SITE(146070)), t227847, uint32_t(1)); }); set(self, NM(1441), t227848, SITE(146071)); t227848; });
}
}
return undefined;
}
// walk 138072
Value w15715(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kind3_88552 = c[0]; 
if (truthy(({ const bool t227875 = !truthy(get(self, NM(2245), SITE(146109))); t227875 ? Value(t227875) : get(self, NM(892), SITE(146110)); }))) {
return Value(false);
}
return ({ const Value t227876 = get(self, NM(839), SITE(146111)); ({ const Value t227877[] = {kind3_88552}; invoke(t227876, NM(3140), SITE(146112), t227877, uint32_t(1)); }); });
}
// car 138382
Value w15744(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value i_88697 = c.fn->held_()[0]; const Value w_88695 = c.fn->held_()[1]; const double H5_88705 = num(c.fn->held_()[2]);  Value c2_88729 = c[0]; Value px3_88730 = c[1]; Value py2_88731 = c[2]; Value k_88732 = c[3]; Value pitch_88733 = c[4]; 
double half5_88734 = (({ Value t228583 = get(element(G.ART_1119, i_88697), NM(507), SITE(147073)); (num(t228583) - num(get(element(G.ART_1119, i_88697), NM(509), SITE(147074)))); }) / 2.0); Value sc_88735 = get(self, NM(2108), SITE(147075));
(void)({ const Value t228584 = c2_88729; invoke(t228584, NM(54), SITE(147076), nullptr, uint32_t(0)); });
(void)({ const Value t228585 = c2_88729; ({ const Value t228586[] = {px3_88730, py2_88731}; invoke(t228585, NM(153), SITE(147077), t228586, uint32_t(2)); }); });
(void)({ const Value t228587 = c2_88729; ({ const Value t228588[] = {Value((-num(pitch_88733)))}; invoke(t228587, NM(526), SITE(147078), t228588, uint32_t(1)); }); });
(void)({ const Value t228589 = c2_88729; ({ const Value t228590[] = {Value((-num(px3_88730))), Value((-num(py2_88731)))}; invoke(t228589, NM(153), SITE(147079), t228590, uint32_t(2)); }); });
Value o2_88736 = made(SHAPE(2032), {Value(function(w15745, "X", 1, {px3_88730, Value(half5_88734), k_88732, self}, 2)), py2_88731, k_88732, w_88695, Value(H5_88705)});
Value mo_88737 = get(self, NM(1302), SITE(147080)); Value A3_88738 = element(G.ART_1119, i_88697);
if (truthy(get(mo_88737, NM(171), SITE(147081)))) {
(void)({ const Value t228591 = mo_88737; ({ const Value t228592[] = {c2_88729, px3_88730, py2_88731, k_88732, lengthOf(A3_88738, SITE(147082)), ({ const Value t228593 = self; invoke(t228593, NM(219), SITE(147083), nullptr, uint32_t(0)); })}; invoke(t228591, NM(509), SITE(147084), t228592, uint32_t(6)); }); });
}
(void)({ const Value t228594 = sc_88735; ({ const Value t228595[] = {c2_88729, o2_88736}; invoke(t228594, NM(1351), SITE(147085), t228595, uint32_t(2)); }); });
(void)({ const Value t228596 = sc_88735; ({ const Value t228597[] = {c2_88729, o2_88736, made(SHAPE(2214), {({ const Value t228598 = self; invoke(t228598, NM(219), SITE(147086), nullptr, uint32_t(0)); }), Value(less(({ Value t228600; t228600 = ({ const Value t228601 = get(self, NM(218), SITE(147087)); if (t228601.none()) goto L228599; get(t228601, NM(510), SITE(147088)); }); L228599: t228600; }), Value(0.05), 1)), ({ const Value t228602 = get(self, NM(196), SITE(147089)); truthy(t228602) ? t228602 : get(G.C_113, NM(60), SITE(147090)); }), get(self, NM(248), SITE(147091)), get(self, NM(180), SITE(147092)), get(mo_88737, NM(1096), SITE(147093)), get(mo_88737, NM(433), SITE(147094))})}; invoke(t228596, NM(898), SITE(147095), t228597, uint32_t(3)); }); });
if (truthy(({ const Value t228603 = get(mo_88737, NM(171), SITE(147096)); !truthy(t228603) ? t228603 : get(self, NM(427), SITE(147097)); }))) {
(void)({ const Value t228604 = mo_88737; ({ const Value t228605[] = {c2_88729, px3_88730, py2_88731, k_88732, lengthOf(A3_88738, SITE(147098)), get(A3_88738, NM(338), SITE(147099)), get(self, NM(1680), SITE(147100))}; invoke(t228604, NM(3560), SITE(147101), t228605, uint32_t(7)); }); });
}
(void)({ const Value t228606 = sc_88735; ({ const Value t228607[] = {c2_88729, o2_88736}; invoke(t228606, NM(330), SITE(147102), t228607, uint32_t(2)); }); });
(void)({ const Value t228608 = c2_88729; invoke(t228608, NM(61), SITE(147103), nullptr, uint32_t(0)); });
return undefined;
}
// X 138388
Value w15745(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value px3_88730 = c.fn->held_()[0]; const double half5_88734 = num(c.fn->held_()[1]); const Value k_88732 = c.fn->held_()[2];  Value m4_88739 = c[0]; 
return add(px3_88730, Value((({ Value t228609 = add(Value(half5_88734), m4_88739); (num(t228609) - num(get(self, NM(1680), SITE(147104)))); }) * num(k_88732))));
}
// constructor 138545
Value w15767(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value steer2_88802 = c[0]; Value may_88803 = c[1]; 
(void)({ const Value t228686 = steer2_88802; set(self, NM(2606), t228686, SITE(147160)); t228686; });
(void)({ const Value t228687 = may_88803; set(self, NM(1560), t228687, SITE(147161)); t228687; });
(void)({ const Value t228688 = TX(26); set(self, NM(494), t228688, SITE(147162)); t228688; });
(void)({ const bool t228689 = false; set(self, NM(171), Value(t228689), SITE(147163)); t228689; });
(void)({ const Value t228690 = self; invoke(t228690, NM(2869), SITE(147164), nullptr, uint32_t(0)); });
(void)({ const Value t228691 = Value(function(w15768, "", 0, {self}, 2)); set(self, NM(3561), t228691, SITE(147165)); t228691; });
(void)({ const Value t228692 = Value(function(w15769, "", 1, {self}, 2)); set(self, NM(1859), t228692, SITE(147166)); t228692; });
return self;
}
// low6 139729
Value w15861(const Call& c) { (void)c;     Value t_89004 = c[0]; 
return (truthy(t_89004) ? ({ Value t229247 = ({ const Value t229244 = element(t_89004, 0.0); invoke(t229244, NM(1872), SITE(147633), nullptr, uint32_t(0)); }); add(t229247, ({ const Value t229245 = t_89004; ({ const Value t229246[] = {Value(1.0)}; invoke(t229245, NM(187), SITE(147634), t229246, uint32_t(1)); }); })); }) : t_89004);
}
// fuelBill 140033
Value w15940(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89150 = c[0]; Value car3_89151 = c[1]; Value km_89152 = c[2]; Value land_89153 = c[3]; 
return Value(Jround(({ double t229537 = ((num(km_89152) * num(({ const Value t229535[] = {get(car3_89151, NM(78), SITE(147840))}; call(G.thirst_4259, undefined, t229535, uint32_t(1)); }))) / 100.0); (t229537 * num(({ const Value t229536[] = {s2_89150, land_89153}; call(G.fuelPrice_4258, undefined, t229536, uint32_t(2)); }))); })));
}
// classFor 140328
Value w15956(const Call& c) { (void)c;     Value s2_89183 = c[0]; 
Value c2_89184 = ({ const Value t229591 = element(({ const Value t229589 = ({ const Value t229587 = ({ const Value t229585 = get(s2_89183, NM(1363), SITE(147887)); ({ const Value t229586[] = {Value(function(w15957, "", 1, {}, 2))}; invoke(t229585, NM(4), SITE(147888), t229586, uint32_t(1)); }); }); ({ const Value t229588[] = {Value(function(w15958, "", 1, {}, 2))}; invoke(t229587, NM(41), SITE(147889), t229588, uint32_t(1)); }); }); ({ const Value t229590[] = {Value(function(w15959, "", 2, {}, 2))}; invoke(t229589, NM(21), SITE(147890), t229590, uint32_t(1)); }); }), 0.0); !t229591.none() ? t229591 : Value(15.0); });
return (less(c2_89184, Value(11.6), 0) ? TX(3296) : (less(c2_89184, Value(13.6), 0) ? TX(3079) : TX(13824)));
}
// function 141009
Value w16104(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89431 = c.fn->held_()[0];  Value c3_89444 = c[0]; 
return ({ const Value t230651 = ({ const Value t230650[] = {s2_89431, c3_89444}; call(G.fit_4281, undefined, t230650, uint32_t(2)); }); !truthy(t230651) ? t230651 : Value((f4383(c3_89444) > 1200.0)); });
}
// function 142333
Value w16206(const Call& c) { Globals& G = *now_; (void)c;     Value c2_89658 = c[0]; 
return ({ const Value t231161[] = {glue({TX(14138), ({ const Value t231162[] = {get(c2_89658, NM(78), SITE(149237))}; call(G.the_4153, undefined, t231162, uint32_t(1)); })}), listed({TX(1091), Value(toStr(get(c2_89658, NM(1), SITE(149238))))}), made(SHAPE(636), {TX(14139)})}; call(G.go_4342, undefined, t231161, uint32_t(3)); });
}
// function 142414
Value w16249(const Call& c) { Globals& G = *now_; (void)c;     Value c3_89759 = c[0]; 
return ({ const Value t231630[] = {c3_89759}; call(G.winterCar_4329, undefined, t231630, uint32_t(1)); });
}
// rival 142733
Value w16363(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t232510 = get(self, NM(3283), SITE(150722)); needObject(t232510); Value S37_89979 = get(t232510, NM(616), SITE(150723)); Value cars6_89980 = get(t232510, NM(1363), SITE(150724)); Value track3_89981 = get(t232510, NM(1405), SITE(150725)); Value describe2_89982 = get(t232510, NM(3307), SITE(150726)); Value run9_89983 = get(get(S37_89979, NM(2158), SITE(150727)), NM(304), SITE(150728)); Value t_89984 = ({ Value t232512; t232512 = ({ const Value t232513 = run9_89983; if (t232513.none()) goto L232511; get(t232513, NM(1968), SITE(150729)); }); L232511: t232512; });
if (!truthy(t_89984)) {
return null;
}
Value c2_89985 = element(cars6_89980, get(t_89984, NM(78), SITE(150730))); Value tr_89986 = ({ const Value t232514[] = {get(t_89984, NM(78), SITE(150731))}; call(track3_89981, undefined, t232514, uint32_t(1)); }); Value car3_89987 = ({ Obj* t232515 = object(1); copyInto(t232515, ({ const Value t232516[] = {get(t_89984, NM(78), SITE(150732)), TX(15)}; call(describe2_89982, undefined, t232516, uint32_t(2)); })); Value{t232515}; }); Value g_89988 = f4212(get(c2_89985, NM(950), SITE(150733)), MISSING); Value end_89989 = ({ Value t232517 = get(tr_89986, NM(1668), SITE(150734)); add(t232517, get(tr_89986, NM(2203), SITE(150735))); }); Value go4_89990 = ({ const Value t232518 = g_89988; ({ const Value t232519[] = {Value(function(w16364, "", 1, {}, 2))}; invoke(t232518, NM(475), SITE(150736), t232519, uint32_t(1)); }); }); double t0_89991 = (less(go4_89990, Value(0.0), 1) ? ((num(go4_89990) - ({ double t232521 = (num(element(g_89988, go4_89990)) - 0.305); (t232521 / Jmax(0.000001, ({ Value t232520 = element(g_89988, go4_89990); (num(t232520) - num(element(g_89988, (num(go4_89990) - 1.0)))); }))); })) / 10.0) : 0.0); double base9_89992 = (num(({ const Value t232522[] = {g_89988, get(tr_89986, NM(1668), SITE(150737))}; call(G.crossing_3950, undefined, t232522, uint32_t(2)); })) - t0_89991); Value et_89993 = ({ const Value t232524 = ({ const Value t232523 = get(t_89984, NM(1919), SITE(150738)); !t232523.none() ? t232523 : get(t_89984, NM(1921), SITE(150739)); }); !t232524.none() ? t232524 : Value(base9_89992); }); double k_89994 = (base9_89992 / num(et_89993)); Value pos_89995 = Value(array());
{ double n3_90002 = 0.0;
for (; (n3_90002 < 1800.0); (n3_90002 = (n3_90002 + 1.0))) {
{
Value p_90003 = ({ const Value t232526[] = {g_89988, Value((Jmax(0.0, (t0_89991 + (({ double t232527 = (n3_90002 / 10.0); (t232527 - num(get(t_89984, NM(1438), SITE(150740)))); }) * k_89994))) * 10.0))}; call(G.along2_3948, undefined, t232526, uint32_t(2)); });
(void)({ const Value t232528 = pos_89995; ({ const Value t232529[] = {p_90003}; invoke(t232528, NM(5), SITE(150741), t232529, uint32_t(1)); }); });
if (less(p_90003, (looseEqual(get(t_89984, NM(1919), SITE(150744)), null) ? Value((num(get(tr_89986, NM(1668), SITE(150742))) * 0.4)) : get(tr_89986, NM(1668), SITE(150743))), 3)) {
break;
}
}
} }
Value all6_89996 = (looseEqual(get(t_89984, NM(1919), SITE(150747)), null) ? f4217(pos_89995, Value((num(get(tr_89986, NM(1668), SITE(150745))) * 0.4)), end_89989) : f4217(pos_89995, get(tr_89986, NM(1668), SITE(150746)), end_89989)); Value own8_89997 = ({ Obj* t232530 = object(3); copyInto(t232530, car3_89987); t232530->put(NM(1750), get(get(c2_89985, NM(1175), SITE(150748)), NM(1750), SITE(150749))); t232530->put(NM(2159), get(c2_89985, NM(2159), SITE(150750))); Value{t232530}; }); Value v_89998 = ({ Value t232531 = get(own8_89997, NM(2159), SITE(150751)); Value t232532 = get(c2_89985, NM(2206), SITE(150752)); f4219(own8_89997, t232531, t232532, all6_89996, get(tr_89986, NM(1668), SITE(150753))); }); Value d_89999 = ({ const Value t232533 = self; ({ const Value t232534[] = {run9_89983}; invoke(t232533, NM(822), SITE(150754), t232534, uint32_t(1)); }); }); Value x_90000 = (looseEqual(get(t_89984, NM(1919), SITE(150756)), null) ? null : add(({ const Value t232535[] = {all6_89996, get(tr_89986, NM(1668), SITE(150755))}; call(G.crossing_3950, undefined, t232535, uint32_t(2)); }), d_89999));
return made(SHAPE(2318), {get(t_89984, NM(18), SITE(150757)), all6_89996, get(t_89984, NM(78), SITE(150758)), d_89999, x_90000, (looseEqual(get(t_89984, NM(1919), SITE(150760)), null) ? Value((num(get(tr_89986, NM(1668), SITE(150759))) * 0.4)) : ({ 0.0; undefined; })), made(SHAPE(2319), {get(t_89984, NM(78), SITE(150761)), ({ Value t232538 = get(own8_89997, NM(1748), SITE(150762)); add(t232538, Value(({ Value t232537 = get(c2_89985, NM(2206), SITE(150763)); (num(t232537) * ({ Value t232536 = get(own8_89997, NM(1749), SITE(150764)); (num(t232536) - num(get(own8_89997, NM(1748), SITE(150765)))); })); }))); }), all6_89996, get(v_89998, NM(28), SITE(150766)), get(v_89998, NM(1751), SITE(150767)), d_89999})});
}
// function 143524
Value w16445(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[4];  const Value w_90150 = c.fn->held_()[0]; const Value i_90143 = c.fn->held_()[1]; const Value s2_90139 = c.fn->held_()[2]; const Value n3_90149 = c.fn->held_()[3];  Value p2_90151 = c[0]; 
return ({ const Value t232951[] = {p2_90151, ({ Obj* t232952 = object(6); t232952->put(NM(97), Value((num(get(w_90150, NM(182), SITE(151277))) * 0.72))); t232952->put(NM(994), Value((num(get(w_90150, NM(97), SITE(151278))) * 0.98))); t232952->put(NM(510), get(({ const Value t232953[] = {i_90143, get(self, NM(990), SITE(151279))}; call(G.paintOf2_1073, undefined, t232953, uint32_t(2)); }), NM(510), SITE(151280))); t232952->put(NM(1089), Value(0.0)); t232952->put(NM(1041), Value(equal(get(get(self, NM(192), SITE(151281)), NM(9), SITE(151282)), TX(1209)))); copyInto(t232952, ({ const Value t232957 = ({ Value t232955; t232955 = ({ const Value t232956 = get(s2_90139, NM(2109), SITE(151283)); if (t232956.none()) goto L232954; element(t232956, n3_90149); }); L232954: t232955; }); truthy(t232957) ? t232957 : Value(0.0); })); Value{t232952}; })}; call(G.hub_3720, undefined, t232951, uint32_t(2)); });
}
// lathe 144058
Value w16532(const Call& c) { Globals& G = *now_; (void)c;      
return G.lathe_4446;
}
// function 144403
Value w16578(const Call& c) { Globals& G = *now_; (void)c;   const Value t_90456 = c.fn->held_()[0]; const Value f3_90458 = c.fn->held_()[1]; const Value d_90459 = c.fn->held_()[2]; const Value s2_90457 = c.fn->held_()[3]; const double ear_90461 = num(c.fn->held_()[4]);  Value p2_90465 = c[0]; 
return ({ const Value t233729[] = {p2_90465, t_90456, f3_90458, d_90459, get(s2_90457, NM(603), SITE(151879)), Value(ear_90461)}; call(G.face3_4454, undefined, t233729, uint32_t(6)); });
}
// HIGH 145262
Value w16715(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH7_4520);
}
// things17 145819
Value w16790(const Call& c) { (void)c;      
return Value(array());
}
// function 145929
Value w16808(const Call& c) { Globals& G = *now_; (void)c;     Value p2_90961 = c[0]; 
return ({ const Value t235021[] = {p2_90961}; call(G.turbo_3731, undefined, t235021, uint32_t(1)); });
}
// shadesOn 146911
Value w16943(const Call& c) { (void)c;     Value p_91270 = c[0]; Value t235929 = c[1]; if (t235929.undef()) t235929 = Value(1.0); Value s2_91271 = t235929; 
(void)({ const Value t235930 = p_91270; ({ const Value t235931[] = {Value(((-0.07) * num(s2_91271))), Value(0.0), Value((0.06 * num(s2_91271))), Value((0.034 * num(s2_91271))), TX(13643), Value(0.0), Value(0.01)}; invoke(t235930, NM(97), SITE(153511), t235931, uint32_t(7)); }); });
(void)({ const Value t235932 = p_91270; ({ const Value t235933[] = {Value((0.01 * num(s2_91271))), Value(0.0), Value((0.06 * num(s2_91271))), Value((0.034 * num(s2_91271))), TX(13643), Value(0.0), Value(0.01)}; invoke(t235932, NM(97), SITE(153512), t235933, uint32_t(7)); }); });
(void)({ const Value t235934 = p_91270; ({ const Value t235935[] = {listed({listed({Value(((-0.07) * num(s2_91271))), Value((0.03 * num(s2_91271)))}), listed({Value((0.07 * num(s2_91271))), Value((0.03 * num(s2_91271)))})}), TX(13643), Value((0.008 * num(s2_91271)))}; invoke(t235934, NM(156), SITE(153513), t235935, uint32_t(3)); }); });
return undefined;
}
// function 147033
Value w16958(const Call& c) { Globals& G = *now_; (void)c;     Value p3_91325 = c[0]; 
(void)({ const Value t236167 = p3_91325; ({ const Value t236168[] = {Value(0.0), Value(0.4), Value(0.5)}; invoke(t236167, NM(281), SITE(153630), t236168, uint32_t(3)); }); });
{ double n3_91326 = 0.0;
for (; (n3_91326 < 3.0); (n3_91326 = (n3_91326 + 1.0))) {
{
(void)({ const Value t236170 = p3_91325; ({ const Value t236171[] = {Value((-0.3)), Value((n3_91326 * 0.22)), Value(0.6), Value(0.21), TX(2477), G.INK14_4563, Value(0.08)}; invoke(t236170, NM(97), SITE(153631), t236171, uint32_t(7)); }); });
(void)({ const Value t236172 = p3_91325; ({ const Value t236173[] = {Value((-0.3)), Value(((n3_91326 * 0.22) + 0.05)), Value(0.6), Value(0.11), (truthy(double(i32(n3_91326) & i32(1.0))) ? TX(5076) : TX(4155)), Value(0.0)}; invoke(t236172, NM(97), SITE(153632), t236173, uint32_t(6)); }); });
(void)({ const Value t236174 = p3_91325; ({ const Value t236175[] = {Value((-0.13)), Value(((n3_91326 * 0.22) + 0.05)), Value(0.16), Value(0.11), (truthy(double(i32(n3_91326) & i32(1.0))) ? TX(4155) : TX(5076)), Value(0.0)}; invoke(t236174, NM(97), SITE(153633), t236175, uint32_t(6)); }); });
}
} }
(void)({ const Value t236176 = p3_91325; ({ const Value t236177[] = {TX(14946), Value(0.0), TX(2477), Value(0.05)}; invoke(t236176, NM(755), SITE(153634), t236177, uint32_t(4)); }); });
return undefined;
}
// X 147608
Value w17052(const Call& c) { (void)c;   const Value V3_91583 = c.fn->held_()[0]; const Value dx_91587 = c.fn->held_()[1];  Value m3_91590 = c[0]; 
return ({ const Value t236779 = V3_91583; ({ const Value t236780[] = {add(m3_91590, dx_91587)}; invoke(t236779, NM(76), SITE(153997), t236780, uint32_t(1)); }); });
}
// function 149186
Value w17218(const Call& c) { (void)c;     Value c2_92040 = c[0]; 
return get(c2_92040, NM(1276), SITE(154738));
}
// function 149335
Value w17242(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value want_92068 = c.fn->held_()[0]; const Value d_92067 = c.fn->held_()[1];  Value f3_92071 = c[0]; Value k_92072 = c[1]; 
return (truthy(({ const Value t237813 = ({ const Value t237810 = want_92068; !truthy(t237810) ? t237810 : get(d_92067, NM(877), SITE(154827)); }); !truthy(t237813) ? t237813 : Value(!truthy(({ const Value t237811 = want_92068; ({ const Value t237812[] = {element(get(d_92067, NM(877), SITE(154828)), k_92072)}; invoke(t237811, NM(241), SITE(154829), t237812, uint32_t(1)); }); }))); })) ? Value(0.0) : ({ const Value t237808 = self; ({ const Value t237809[] = {k_92072}; invoke(t237808, NM(1693), SITE(154826), t237809, uint32_t(1)); }); }));
}
// back 150843
Value w17470(const Call& c) { Globals& G = *now_; (void)c;     Value p_92740 = c[0]; Value P14_92741 = c[1]; Value t_92742 = c[2]; 
(void)({ const Value t240141[] = {p_92740, Value((num(get(P14_92741, NM(99), SITE(157103))) - 0.1)), Value(1.2), Value(0.78), listed({TX(4278), TX(4279)}), Value(0.03)}; call(G.card_4714, undefined, t240141, uint32_t(6)); });
(void)({ const Value t240142[] = {p_92740, Value((num(get(P14_92741, NM(99), SITE(157104))) - 2.0)), Value(1.2), Value(0.78), listed({TX(4278), TX(4279)}), Value((-0.02))}; call(G.card_4714, undefined, t240142, uint32_t(6)); });
return undefined;
}
// function 151040
Value w17508(const Call& c) { (void)c;   const Value d_92824 = c.fn->held_()[0];  Value c2_92825 = c[0]; 
return f5278(c2_92825, d_92824);
}
// dataOf 151043
Value w17511(const Call& c) { Globals& G = *now_; (void)c;     Value s2_92828 = c[0]; Value l_92829 = c[1]; Value coat3_92830 = c[2]; Value froms_92831 = c[3]; 
return made(SHAPE(2451), {get(l_92829, NM(1), SITE(157205)), get(get(l_92829, NM(898), SITE(157206)), NM(78), SITE(157207)), ({ const Value t240271[] = {get(l_92829, NM(898), SITE(157208))}; call(coat3_92830, undefined, t240271, uint32_t(1)); }), Value(Jmax(0.0, num(({ const Value t240272 = froms_92831; ({ const Value t240273[] = {get(l_92829, NM(127), SITE(157209))}; invoke(t240272, NM(328), SITE(157210), t240273, uint32_t(1)); }); })))), ({ const Value t240274[] = {get(l_92829, NM(898), SITE(157211))}; call(G.marks2_4710, undefined, t240274, uint32_t(1)); }), get(s2_92828, NM(1789), SITE(157212)), ({ double t240275 = ((num(get(s2_92828, NM(368), SITE(157213))) - 1.0) * 20.0); add(Value(t240275), get(s2_92828, NM(1789), SITE(157214))); })});
}
// on11 151063
Value w17513(const Call& c) { (void)c;     Value t_92835 = c[0]; Value a2_92836 = c[1]; Value b_92837 = c[2]; 
return Value((less(t_92835, a2_92836, 3) && less(t_92835, b_92837, 0)));
}
// page2 151155
Value w17521(const Call& c) { (void)c;     Value p_92860 = c[0]; Value x_92861 = c[1]; Value y_92862 = c[2]; Value d_92863 = c[3]; Value u_92864 = c[4]; 
(void)({ const Value t240319 = p_92860; ({ const Value t240320[] = {Value((num(x_92861) - 3.0)), Value((num(y_92862) - 1.3)), Value(6.0), Value(4.0), TX(15170), Value(0.0)}; invoke(t240319, NM(97), SITE(157239), t240320, uint32_t(6)); }); });
(void)({ const Value t240321 = p_92860; ({ const Value t240322[] = {x_92861, y_92862, Value(function(w17522, "", 1, {d_92863, u_92864}, 2)), Value((-0.03))}; invoke(t240321, NM(404), SITE(157240), t240322, uint32_t(4)); }); });
return undefined;
}
// play 151245
Value w17532(const Call& c) { (void)c;   const Value d_92892 = c.fn->held_()[0];  Value c2_92894 = c[0]; 
return f5305(c2_92894, d_92892);
}
// begin 151305
Value w17542(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ const Value t240430 = ({ const Value t240429 = get(self, NM(304), SITE(157313)); truthy(t240429) ? t240429 : Value(!truthy(get(self, NM(524), SITE(157314)))); }); truthy(t240430) ? t240430 : get(self, NM(825), SITE(157315)); }))) {
return Value(!!truthy(get(self, NM(304), SITE(157316))));
}
if (!truthy(get(self, NM(418), SITE(157317)))) {
{
if (!truthy(get(self, NM(32), SITE(157318)))) {
{
(void)({ Value t240432; t240432 = ({ const Value t240433 = get(self, NM(81), SITE(157319)); if (t240433.none()) goto L240431; invoke(t240433, NM(1193), SITE(157320), nullptr, uint32_t(0)); }); L240431: t240432; });
}
}
if (!truthy(get(self, NM(32), SITE(157321)))) {
return Value(false);
}
(void)({ const Value t240434 = self; ({ const Value t240435[] = {get(self, NM(32), SITE(157322)), get(self, NM(155), SITE(157323))}; invoke(t240434, NM(3576), SITE(157324), t240435, uint32_t(2)); }); });
}
}
Value a2_92912 = ({ const Value t240436 = get(self, NM(524), SITE(157325)); ({ const Value t240437[] = {({ Obj* t240438 = object(3); copyInto(t240438, ({ const Value t240439 = self; invoke(t240439, NM(3375), SITE(157326), nullptr, uint32_t(0)); })); t240438->put(NM(392), get(self, NM(392), SITE(157327))); t240438->put(NM(524), get(self, NM(524), SITE(157328))); Value{t240438}; })}; invoke(t240436, NM(857), SITE(157329), t240437, uint32_t(1)); }); });
(void)({ const Value t240441 = ({ Obj* t240440 = object(10); t240440->put(NM(349), Value(1.0)); t240440->put(NM(1657), listed({Value(0.0), get(a2_92912, NM(11), SITE(157330))})); t240440->put(NM(205), Value(array())); t240440->put(NM(2049), Value(array())); copyInto(t240440, a2_92912); t240440->put(NM(127), Value(0.0)); t240440->put(NM(479), get(a2_92912, NM(11), SITE(157331))); t240440->put(NM(818), Value(0.0)); t240440->put(NM(80), made(SHAPE(714), {Value(function(w17543, "engine", 1, {self}, 2))})); t240440->put(NM(886), Value(function(w17544, "go", 0, {self}, 2))); Value{t240440}; }); set(self, NM(304), t240441, SITE(157332)); t240441; });
if (truthy(get(a2_92912, NM(288), SITE(157333)))) {
(void)({ const Value t240442 = global(NM(2), SITE(157334)); ({ const Value t240443[] = {get(self, NM(1305), SITE(157335)), ({ const Value t240444 = self; ({ const Value t240445[] = {get(self, NM(288), SITE(157336))}; invoke(t240444, NM(230), SITE(157337), t240445, uint32_t(1)); }); }), made(SHAPE(266), {Value(true)})}; invoke(t240442, NM(400), SITE(157338), t240443, uint32_t(3)); }); });
}
return Value(true);
}
// next 151397
Value w17561(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_92945 = ({ const Value t240608 = get(self, NM(3687), SITE(157457)); invoke(t240608, NM(200), SITE(157458), nullptr, uint32_t(0)); });
if (!truthy(q2_92945)) {
return ({ const Value t240609 = self; invoke(t240609, NM(802), SITE(157459), nullptr, uint32_t(0)); });
}
({ const Value t240610 = self; const Value t240612 = get(t240610, NM(1854), SITE(157460)); const double t240613 = (num(t240612) + 1.0); set(t240610, NM(1854), Value(t240613), SITE(157461)); t240613; });
(void)({ Value t240615; t240615 = ({ const Value t240616 = get(self, NM(3283), SITE(157462)); const Value t240617 = get(t240616, NM(1323), SITE(157463)); if (t240617.none()) goto L240614; ({ const Value t240618[] = {get(q2_92945, NM(392), SITE(157464))}; call(t240617, t240616, t240618, uint32_t(1)); }); }); L240614: t240615; });
(void)({ Value t240620; t240620 = ({ const Value t240621 = get(self, NM(870), SITE(157465)); if (t240621.none()) goto L240619; ({ const Value t240622[] = {get(q2_92945, NM(392), SITE(157466)), ({ Value t240623 = get(self, NM(1336), SITE(157467)); element(t240623, get(self, NM(1854), SITE(157468))); })}; invoke(t240621, NM(425), SITE(157469), t240622, uint32_t(2)); }); }); L240619: t240620; });
if (truthy(lengthOf(get(self, NM(3687), SITE(157470)), SITE(157471)))) {
(void)({ Value t240625; t240625 = ({ const Value t240626 = get(self, NM(870), SITE(157472)); if (t240626.none()) goto L240624; ({ const Value t240627[] = {get(element(get(self, NM(3687), SITE(157473)), 0.0), NM(392), SITE(157474)), ({ Value t240628 = get(self, NM(1336), SITE(157475)); element(t240628, add(get(self, NM(1854), SITE(157476)), Value(1.0))); })}; invoke(t240626, NM(425), SITE(157477), t240627, uint32_t(2)); }); }); L240624: t240625; });
}
if (truthy(get(self, NM(870), SITE(157478)))) {
(void)({ Value t240630 = get(self, NM(870), SITE(157480)); ({ const Value t240629 = get(q2_92945, NM(392), SITE(157479)); set(t240630, NM(392), t240629, SITE(157481)); t240629; }); });
}
(void)({ const Value t240632 = ({ const Value t240631[] = {q2_92945}; call(G.dateOf_4752, undefined, t240631, uint32_t(1)); }); set(self, NM(907), t240632, SITE(157482)); t240632; });
(void)({ const double t240633 = 0.0; set(get(self, NM(484), SITE(157483)), NM(825), Value(t240633), SITE(157484)); t240633; });
(void)({ const Value t240634 = get(self, NM(484), SITE(157485)); ({ const Value t240635[] = {({ Obj* t240636 = object(2); t240636->put(NM(3178), ({ const Value t240637 = self; ({ const Value t240638[] = {q2_92945}; invoke(t240637, NM(898), SITE(157486), t240638, uint32_t(1)); }); })); copyInto(t240636, q2_92945); Value{t240636}; }), made(SHAPE(2459), {Value(function(w17562, "done", 0, {self}, 2)), Value(function(w17563, "engine", 1, {q2_92945, self}, 2))})}; invoke(t240634, NM(1003), SITE(157487), t240635, uint32_t(2)); }); });
return undefined;
}
// out7 151843
Value f17618(Value b_93216, double n3_93217, double big3_93218, Value col_93219, double al_93220, Value life_93221, Value t_93199, Value ex_93203, Value p_93196) { Globals& G = *now_; 
double a2_93222 = (num(t_93199) - num(b_93216));
if (((a2_93222 <= 0.0) || less(Value(a2_93222), life_93221, 1))) {
return undefined;
}
double q2_93223 = (a2_93222 / num(life_93221)); double s2_93224 = (1.0 - std::exp(((-a2_93222) * 1.9))); double X_93225 = (({ double t241222 = (num(get(ex_93203, NM(0), SITE(157773))) - 0.05); (t241222 - (((big3_93218 * 1.15) * s2_93224) * (0.7 + (0.5 * num(({ const Value t241221[] = {Value(9.0), Value(n3_93217)}; call(G.hash_29, undefined, t241221, uint32_t(2)); })))))); }) - (0.1 * a2_93222)); Value Y_93226 = add(({ Value t241224 = get(ex_93203, NM(33), SITE(157774)); add(t241224, Value(((0.16 + (0.3 * num(({ const Value t241223[] = {Value(8.0), Value(n3_93217)}; call(G.hash_29, undefined, t241223, uint32_t(2)); })))) * a2_93222))); }), Value((0.05 * std::sin(((a2_93222 * 2.0) + n3_93217))))); double g_93227 = f17617(X_93225, Y_93226);
(void)({ const Value t241225[] = {p_93196, Value(X_93225), Value(Jmax(num(Y_93226), 0.05)), Value(((0.05 + ((big3_93218 * 0.5) * std::sqrt(q2_93223))) * (0.7 + (0.5 * num(({ const Value t241226[] = {Value(7.0), Value(n3_93217)}; call(G.hash_29, undefined, t241226, uint32_t(2)); })))))), ({ const Value t241227 = col_93219; ({ const Value t241228[] = {Value(function(w17619, "", 1, {Value(g_93227)}, 2))}; invoke(t241227, NM(41), SITE(157775), t241228, uint32_t(1)); }); }), Value(((al_93220 * Jmin(1.0, (a2_93222 * 9.0))) * Jpow((1.0 - q2_93223), 1.1))), Value(n3_93217)}; call(G.smoke4_4772, undefined, t241225, uint32_t(7)); });
return undefined;
}
// spots 151876
Value w17625(const Call& c) { Globals& G = *now_; (void)c;     Value c2_93249 = c[0]; 
return ({ const Value t241245 = get(c2_93249, NM(755), SITE(157786)); Value t241244 = get(t241245, NM(768), SITE(157784)); if (!truthy(t241244)) { t241244 = ({ const Value t241246[] = {get(c2_93249, NM(755), SITE(157787))}; call(G.place5_4798, undefined, t241246, uint32_t(1)); }); set(t241245, NM(768), t241244, SITE(157785)); } t241244; });
}
// rag 153020
Value f17758(double i_93869) { Globals& G = *now_; 
return listed({Value(((num(({ const Value t243059[] = {Value(7.0), Value(i_93869)}; call(G.hash_29, undefined, t243059, uint32_t(2)); })) - 0.5) * 0.13)), Value(((num(({ const Value t243060[] = {Value(8.0), Value(i_93869)}; call(G.hash_29, undefined, t243060, uint32_t(2)); })) - 0.5) * 0.006)), Value(((num(({ const Value t243061[] = {Value(9.0), Value(i_93869)}; call(G.hash_29, undefined, t243061, uint32_t(2)); })) - 0.5) * 0.006))});
}
// count 153395
Value w17820(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value fresh4_94056 = c[0]; 
Value v_94057 = (truthy(get(self, NM(891), SITE(159575))) ? element(({ const Value t243464[] = {get(get(self, NM(601), SITE(159570)), NM(494), SITE(159571)), get(self, NM(93), SITE(159572))}; call(G.last_4859, undefined, t243464, uint32_t(2)); }), 1.0) : get(get(self, NM(755), SITE(159573)), NM(907), SITE(159574)));
if (truthy(({ const Value t243466 = ({ const Value t243465 = fresh4_94056; truthy(t243465) ? t243465 : Value(!equal(v_94057, get(self, NM(2201), SITE(159576)))); }); truthy(t243466) ? t243466 : Value(!truthy(get(self, NM(891), SITE(159577)))); }))) {
(void)({ Value t243468; t243468 = ({ const Value t243469 = get(self, NM(3283), SITE(159578)); const Value t243470 = get(t243469, NM(2147), SITE(159579)); if (t243470.none()) goto L243467; ({ const Value t243471[] = {({ const Value t243472 = v_94057; set(self, NM(2201), t243472, SITE(159580)); t243472; })}; call(t243470, t243469, t243471, uint32_t(1)); }); }); L243467: t243468; });
}
return undefined;
}
// function 153936
Value w17892(const Call& c) { Globals& G = *now_; (void)c;   const Value u_94371 = c.fn->held_()[0];  const Value t244292 = listOf(c[0]); Value a2_94372 = element(t244292, 0.0); 
return Value((less(u_94371, a2_94372, 1) ? ({ Value t244295 = ({ const Value t244293[] = {Value((num(u_94371) - num(a2_94372))), Value(0.0), Value(0.14)}; call(G.st3_4843, undefined, t244293, uint32_t(3)); }); (num(t244295) * (1.0 - num(({ const Value t244294[] = {Value((num(u_94371) - num(a2_94372))), Value(0.3), Value(1.8)}; call(G.st3_4843, undefined, t244294, uint32_t(3)); })))); }) : 0.0));
}
// tarmac2 154026
Value w17909(const Call& c) { Globals& G = *now_; (void)c;     Value p_94458 = c[0]; Value w_94459 = c[1]; Value t244390 = c[2]; if (t244390.undef()) t244390 = TX(15613); Value c2_94460 = t244390; Value t244391 = c[3]; if (t244391.undef()) t244391 = Value(G.BACK5_4890); Value y_94461 = t244391; 
(void)({ const Value t244392 = p_94458; ({ const Value t244393[] = {Value((-0.1)), Value((-2.0)), add(w_94459, Value(0.2)), add(Value(2.0), y_94461), ({ const Value t244394 = p_94458; ({ const Value t244395[] = {Value(0.0), y_94461, Value(0.0), Value((-0.4)), listed({Value(0.0), TX(15614)}), listed({Value(1.0), c2_94460})}; invoke(t244394, NM(192), SITE(160173), t244395, uint32_t(6)); }); }), Value(0.0)}; invoke(t244392, NM(97), SITE(160174), t244393, uint32_t(6)); }); });
{ double i_94462 = 0.0;
for (; ({ double t244397 = i_94462; (t244397 < (num(w_94459) * 26.0)); }); (i_94462 = (i_94462 + 1.0))) {
(void)({ const Value t244398 = p_94458; ({ const Value t244399[] = {Value((num(({ const Value t244400[] = {Value(3.0), Value(i_94462)}; call(G.hash_29, undefined, t244400, uint32_t(2)); })) * num(w_94459))), Value((num(y_94461) - ({ Value t244402 = ({ const Value t244401[] = {Value(4.0), Value(i_94462)}; call(G.hash_29, undefined, t244401, uint32_t(2)); }); (num(t244402) * num(add(y_94461, Value(0.4)))); }))), Value(0.03), Value(0.012), (truthy(Jmod(i_94462, 2.0)) ? TX(15615) : TX(15616)), Value(0.0)}; invoke(t244398, NM(97), SITE(160175), t244399, uint32_t(6)); }); });
} }
return undefined;
}
// board8 154115
Value w17920(const Call& c) { Globals& G = *now_; (void)c;     Value p_94518 = c[0]; Value w_94519 = c[1]; Value h4_94520 = c[2]; Value t244562 = c[3]; if (t244562.undef()) t244562 = Value(0.0); Value y_94521 = t244562; 
(void)({ const Value t244563 = p_94518; ({ const Value t244564[] = {Value((-0.05)), Value((num(y_94521) - 0.05)), add(w_94519, Value(0.1)), add(h4_94520, Value(0.1)), TX(15656), Value(0.0)}; invoke(t244563, NM(97), SITE(160234), t244564, uint32_t(6)); }); });
{ double i_94522 = 0.0;
for (; ({ double t244566 = (i_94522 * 0.19); less(Value(t244566), add(h4_94520, Value(0.1)), 0); }); (i_94522 = (i_94522 + 1.0))) {
{
(void)({ const Value t244567 = p_94518; ({ const Value t244568[] = {listed({listed({Value(0.0), add(y_94521, Value((i_94522 * 0.19)))}), listed({w_94519, add(y_94521, Value((i_94522 * 0.19)))})}), TX(15657), Value(0.004)}; invoke(t244567, NM(156), SITE(160235), t244568, uint32_t(3)); }); });
{ double n3_94523 = 0.0;
for (; (n3_94523 < 9.0); (n3_94523 = (n3_94523 + 1.0))) {
{
double a2_94524 = (num(({ const Value t244570[] = {Value(i_94522), Value(n3_94523)}; call(G.hash_29, undefined, t244570, uint32_t(2)); })) * num(w_94519)); Value b_94525 = ({ Value t244572 = add(add(y_94521, Value((i_94522 * 0.19))), Value(0.02)); add(t244572, Value((0.15 * num(({ const Value t244571[] = {Value(i_94522), Value(n3_94523), Value(2.0)}; call(G.hash_29, undefined, t244571, uint32_t(3)); }))))); });
(void)({ const Value t244573 = p_94518; ({ const Value t244574[] = {listed({listed({Value(a2_94524), b_94525}), listed({Value(((a2_94524 + 0.1) + (0.2 * num(({ const Value t244575[] = {Value(i_94522), Value(n3_94523), Value(3.0)}; call(G.hash_29, undefined, t244575, uint32_t(3)); }))))), add(b_94525, Value(0.004))})}), TX(15658), Value(0.0025)}; invoke(t244573, NM(156), SITE(160236), t244574, uint32_t(3)); }); });
}
} }
}
} }
return undefined;
}
// back 154285
Value w17937(const Call& c) { (void)c;     Value p_94599 = c[0]; 
(void)({ const Value t244799 = p_94599; ({ const Value t244800[] = {Value((-0.1)), Value(2.2), Value(6.0), Value(0.4), TX(3873)}; invoke(t244799, NM(97), SITE(160330), t244800, uint32_t(5)); }); });
return undefined;
}
// function 155038
Value w18068(const Call& c) { Globals& G = *now_; (void)c;     Value p2_94925 = c[0]; 
return ({ const Value t245731[] = {p2_94925, made(SHAPE(787), {TX(3540)})}; call(G.mug_3744, undefined, t245731, uint32_t(2)); });
}
// function 155428
Value w18145(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_95093 = c[0]; 
return ({ const Value t246214 = self; ({ const Value t246215[] = {e_95093}; invoke(t246214, NM(3759), SITE(161016), t246215, uint32_t(1)); }); });
}
// function 155665
Value w18174(const Call& c) { (void)c;   const Value c2_95136 = c.fn->held_()[0];  Value x_95141 = c[0]; 
return Value(({ Value t246547 = get(x_95141, NM(1), SITE(161370)); equal(t246547, get(c2_95136, NM(1804), SITE(161371))); }));
}
// power 156873
Value w18385(const Call& c) { Globals& G = *now_; (void)c;     Value v_95510 = c[0]; 
(void)({ const Value t248004 = G.host3_4947; ({ const Value t248005[] = {TX(4351), made(SHAPE(55), {v_95510})}; invoke(t248004, NM(2174), SITE(162852), t248005, uint32_t(2)); }); });
if (truthy(v_95510)) {
(void)({ const Value t248006[] = {Value(15.0)}; call(G.buzz_4994, undefined, t248006, uint32_t(1)); });
}
return undefined;
}
// burnable 156897
Value w18389(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((equal(get(G.S36_4966, NM(988), SITE(162870)), TX(15)) && equal(call(G.phase_5058, undefined, nullptr, uint32_t(0)), Value(0.0))) && !truthy(call(G.weak_5048, undefined, nullptr, uint32_t(0)))));
}
// bUp 156922
Value w18400(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t248048 = G.cranking_5050; !truthy(t248048) ? t248048 : Value(!truthy(call(G.easy_5053, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t248049[] = {Value(false)}; call(G.crank6_5051, undefined, t248049, uint32_t(1)); });
}
if (truthy(G.spraying_5005)) {
(void)f5398(Value(false));
}
return undefined;
}
// function 156998
Value w18423(const Call& c) { Globals& G = *now_; (void)c;   const Value e_95532 = c.fn->held_()[0];   
return ({ const Value t248127[] = {e_95532}; call(G.atLine_5065, undefined, t248127, uint32_t(1)); });
}
// function 157271
Value w18489(const Call& c) { (void)c;     Value a2_95614 = c[0]; 
return element(a2_95614, 1.0);
}
// function 157973
Value w18650(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_4966, NM(288), SITE(163934)), TX(2607)) ? f5417() : ({ const Value t249174 = G.host3_4947; ({ const Value t249175[] = {TX(16228)}; invoke(t249174, NM(2174), SITE(163933), t249175, uint32_t(1)); }); }));
}
void endOf39() {}
extern const Place PLACES39[] = {{(const void*)w99, "germanykit.js:14 disc"},
{(const void*)f150, "waterface.js:40 body3"},
{(const void*)f153, "germanyview.js:10 timber"}, {(const void*)w153, "germanyview.js:10 timber"},
{(const void*)f198, "alpsview.js:14 q2"},
{(const void*)f285, "road.js:138 again3"},
{(const void*)f366, "road.js:184 lanes2"}, {(const void*)w366, "road.js:184 lanes2"},
{(const void*)f475, "figure.js:151 alone"},
{(const void*)w485, "figure.js:159 function"},
{(const void*)f495, "figure.js:187 ln"},
{(const void*)w648, "wildkin.js:21 eye"},
{(const void*)f698, "stationroom.js:73 I2"}, {(const void*)w698, "stationroom.js:73 I2"},
{(const void*)w796, "restplace.js:46 function"},
{(const void*)g839, "stationlocal.js:59 function"}, {(const void*)w839, "stationlocal.js:59 function"},
{(const void*)w875, "stationlocal.js:80 function"},
{(const void*)g939, "stationlocal.js:122 function"}, {(const void*)w939, "stationlocal.js:122 function"},
{(const void*)w1053, "stationwild.js:24 function"},
{(const void*)w1143, "stationwild.js:61 function"},
{(const void*)w1175, "stationrest.js:45 function"},
{(const void*)g1180, "stationrest.js:48 function"}, {(const void*)w1180, "stationrest.js:48 function"},
{(const void*)w1186, "stationrest.js:51 function"},
{(const void*)g1232, "stationrest.js:71 function"}, {(const void*)w1232, "stationrest.js:71 function"},
{(const void*)w1284, "stationmoonrest.js:40 function"},
{(const void*)g1288, "stationmoonrest.js:41 function"}, {(const void*)w1288, "stationmoonrest.js:41 function"},
{(const void*)w1542, "carart.js:1296 function"},
{(const void*)f1578, "carart.js:1369 seam"},
{(const void*)f1704, "roadpaint.js:60 strong"},
{(const void*)w1752, "roadpaint.js:90 function"},
{(const void*)f1753, "roadpaint.js:92 arrows"},
{(const void*)f1845, "light.js:119 mul"},
{(const void*)f1910, "roadview.js:335 face5"},
{(const void*)f1915, "roadview.js:342 rivers"},
{(const void*)w1927, "roadview.js:358 function"},
{(const void*)f1928, "roadview.js:365 lay2"},
{(const void*)f1961, "roadview.js:415 W6"},
{(const void*)f2057, "roadview.js:610 plate5"},
{(const void*)f2108, "roadview.js:160 isSea"},
{(const void*)w2280, "nevadaview.js:123 function"},
{(const void*)f2305, "nevadaview.js:317 shop2"},
{(const void*)f2322, "nevadaland.js:52 rounds"},
{(const void*)f2384, "nevadaland.js:169 suburbFronts"},
{(const void*)w2406, "nevadasights.js:168 function"},
{(const void*)f2425, "nevadacity.js:154 r"}, {(const void*)w2425, "nevadacity.js:154 r"},
{(const void*)w2456, "africahouses.js:31 front"},
{(const void*)w2473, "africalittles.js:106 function"},
{(const void*)w2536, "africamarket.js:64 function"},
{(const void*)f2571, "asiaview.js:115 isTea"},
{(const void*)w2578, "asiaview.js:121 function"},
{(const void*)f2605, "asiaview.js:158 either3"},
{(const void*)f2610, "asiaview.js:167 bad"},
{(const void*)w2685, "asiaplaces.js:139 function"},
{(const void*)w2763, "floridaview.js:214 function"},
{(const void*)f2803, "floridaplaces.js:62 ok2"},
{(const void*)w2853, "moonlock.js:40 function"},
{(const void*)w2858, "moonlock.js:46 function"},
{(const void*)f2937, "mooncity.js:95 thing2"}, {(const void*)w2937, "mooncity.js:95 thing2"},
{(const void*)w2948, "mooncity.js:107 function"},
{(const void*)f2978, "mooncity.js:128 works"}, {(const void*)w2978, "mooncity.js:128 works"},
{(const void*)f3035, "mooncity.js:192 G14"},
{(const void*)w3056, "mooncity.js:217 function"},
{(const void*)w3067, "mooncity.js:231 function"},
{(const void*)w3191, "dreamview.js:55 function"},
{(const void*)f3286, "japantokyo.js:76 half5"},
{(const void*)w3450, "japansights.js:90 function"},
{(const void*)w3574, "form3.js:36 function"},
{(const void*)f3612, "form3.js:131 hw"},
{(const void*)w3667, "form3.js:151 function"},
{(const void*)w3772, "meet.js:9 made"},
{(const void*)f4025, "traffic.js:22 who2"},
{(const void*)f4077, "traffic.js:447 longnose"},
{(const void*)f4083, "traffic.js:563 bikehat"},
{(const void*)f4096, "fleet.js:6 build5"},
{(const void*)f4128, "fork.js:12 fork"},
{(const void*)f4139, "shopthings.js:70 engine"}, {(const void*)w4139, "shopthings.js:70 engine"},
{(const void*)f4171, "scene.js:237 prop"},
{(const void*)f4234, "stage.js:13 bubble2"},
{(const void*)w4315, "builder.js:21 function"},
{(const void*)w4348, "builder.js:69 ok"},
{(const void*)w4409, "career.js:334 function"},
{(const void*)w4417, "career.js:339 pcar"},
{(const void*)f4420, "career.js:343 out5"},
{(const void*)w4627, "shoprudy.js:31 function"},
{(const void*)w4675, "shopcar.js:50 function"},
{(const void*)w4692, "shopmarta.js:22 function"},
{(const void*)w4768, "shopollie.js:72 function"},
{(const void*)w4813, "shopdrive.js:23 function"},
{(const void*)f4928, "shophome.js:124 act4"}, {(const void*)w4928, "shophome.js:124 act4"},
{(const void*)f4935, "shopshed.js:22 diesel"},
{(const void*)f4939, "shopshed.js:29 blanket"},
{(const void*)w4951, "shopshed.js:128 view"},
{(const void*)w4969, "shopshed.js:145 function"},
{(const void*)w5099, "shopshed.js:294 at"},
{(const void*)w5200, "shopacts.js:98 function"},
{(const void*)w5220, "shopacts.js:147 function"},
{(const void*)f5440, "shim.js:2 el2"}, {(const void*)w5440, "shim.js:2 el2"},
{(const void*)w5450, "report.js:6 r1"},
{(const void*)w5501, "ready.js:8 parts"},
{(const void*)w5509, "ready.js:19 function"},
{(const void*)w5528, "roadshape.js:45 wantOf"},
{(const void*)w5558, "motion.js:102 whirlOf"},
{(const void*)w5569, "motion.js:142 glint"},
{(const void*)f5696, "dials2.js:10 mph"},
{(const void*)w5772, "dials2.js:209 function"},
{(const void*)w5798, "dials2.js:278 live"},
{(const void*)w5991, "dials.js:272 live"},
{(const void*)w6074, "dials.js:387 live"},
{(const void*)w6232, "germanyview.js:23 longRoof"},
{(const void*)w6276, "germanyview.js:131 dykesheep"},
{(const void*)w6365, "alpsview.js:7 function"},
{(const void*)w6434, "alpsview.js:128 woodpile"},
{(const void*)w6528, "germanysights.js:112 boathouses"},
{(const void*)w6540, "germanysights.js:133 function"},
{(const void*)w6574, "germanyland.js:21 fruit"},
{(const void*)w6613, "germanyland.js:66 share"},
{(const void*)w6637, "germanyland.js:164 function"},
{(const void*)w6695, "germanylittles.js:59 signpost"},
{(const void*)w6753, "europe.js:68 species"},
{(const void*)w6894, "roadclose.js:13 lane"},
{(const void*)w7047, "figure.js:10 stand"},
{(const void*)w7081, "figure.js:45 doze"},
{(const void*)w7365, "roadstop.js:114 function"},
{(const void*)w7402, "roadstop.js:182 merge"},
{(const void*)g7526, "stationplays.js:100 function"}, {(const void*)w7526, "stationplays.js:100 function"},
{(const void*)w7540, "stationplays.js:106 function"},
{(const void*)g7567, "stationplays.js:122 function"}, {(const void*)w7567, "stationplays.js:122 function"},
{(const void*)w7639, "stationlife.js:105 leave"},
{(const void*)w7689, "stationlife.js:174 function"},
{(const void*)w7736, "stationlife.js:218 function"},
{(const void*)w7801, "stationlife.js:260 smoke"},
{(const void*)w7858, "roadherd.js:29 step"},
{(const void*)w7946, "carart.js:1267 bezierCurveTo"},
{(const void*)w8043, "roadage.js:85 function"},
{(const void*)w8071, "roadage.js:122 function"},
{(const void*)w8073, "roadage.js:124 function"},
{(const void*)w8224, "weather.js:88 low9"},
{(const void*)w8251, "wild.js:27 constructor"},
{(const void*)w8342, "weatherview.js:59 puff"},
{(const void*)w8366, "weatherview.js:105 pieces"},
{(const void*)w8377, "weatherview.js:143 sky_"},
{(const void*)w8486, "roadview.js:116 topOf"},
{(const void*)w8528, "alpssights.js:42 watercastle"},
{(const void*)f8562, "alpssights.js:92 way2"},
{(const void*)w8608, "alpsvillage.js:65 overlift"},
{(const void*)w8621, "alpsvillage.js:82 outside2"},
{(const void*)w8922, "nevadaview.js:291 dino"},
{(const void*)w9079, "nevadasights.js:10 hidden"},
{(const void*)w9085, "nevadasights.js:19 shade3"},
{(const void*)w9116, "nevadasights.js:51 function"},
{(const void*)w9118, "nevadasights.js:55 balanced"},
{(const void*)w9122, "nevadasights.js:57 function"},
{(const void*)w9197, "nevadasights.js:148 digsite"},
{(const void*)w9205, "nevadasights.js:157 feedlot"},
{(const void*)w9236, "nevadalittles.js:23 flock"},
{(const void*)w9319, "nevadalittles.js:131 jetwatchers"},
{(const void*)w9330, "nevadalittles.js:141 haultruck"},
{(const void*)w9408, "nevadacity.js:79 function"},
{(const void*)w9448, "nevada.js:57 species"},
{(const void*)w9488, "africaplants.js:32 umbrella"},
{(const void*)f9583, "africalittles.js:56 on13"},
{(const void*)w9635, "africaview.js:6 at5"},
{(const void*)w9673, "africaview.js:42 farm"},
{(const void*)w9677, "africaview.js:45 sheepfold"},
{(const void*)w9750, "stalls.js:22 function"},
{(const void*)w9814, "africamarket.js:44 function"},
{(const void*)f9838, "asiaview.js:11 Y"}, {(const void*)w9838, "asiaview.js:11 Y"},
{(const void*)w9842, "asiaview.js:15 box"},
{(const void*)w9879, "asiaview.js:53 taro"},
{(const void*)w10043, "asiaplaces.js:172 function"},
{(const void*)w10046, "asiaplaces.js:176 splitgate"},
{(const void*)w10164, "africaplaces.js:142 function"},
{(const void*)f10175, "africaplaces.js:154 teeth"},
{(const void*)w10298, "africa.js:161 species"},
{(const void*)w10447, "floridaview.js:30 soft4"},
{(const void*)w10491, "floridaview.js:163 function"},
{(const void*)w10498, "floridaview.js:171 reeflight"},
{(const void*)w10536, "floridaview.js:211 function"},
{(const void*)w10592, "floridaview.js:277 ibis"},
{(const void*)f10704, "floridaplaces.js:197 ring5"},
{(const void*)w10726, "floridaplaces.js:213 spongeboats"},
{(const void*)w10798, "floridaplaces.js:292 function"},
{(const void*)w10857, "florida.js:46 function"},
{(const void*)w10889, "florida.js:99 function"},
{(const void*)w10952, "moonstamp.js:17 line"},
{(const void*)w10993, "moonstamp.js:82 tree"},
{(const void*)w11047, "moontown.js:71 flight2"},
{(const void*)w11118, "mooncity.js:43 haze"},
{(const void*)w11203, "moonlockview.js:64 ROOF2"},
{(const void*)w11258, "moonstation.js:23 function"},
{(const void*)w11267, "moonstation.js:64 function"},
{(const void*)w11305, "dreamview.js:93 function"},
{(const void*)w11395, "japankit.js:16 newyear"},
{(const void*)w11423, "japankit.js:82 chochin"},
{(const void*)w11505, "japantokyo.js:156 suburb"},
{(const void*)w11512, "japantokyo.js:225 setHall"},
{(const void*)w11563, "japanplaces.js:37 lovehotel"},
{(const void*)w11578, "japanplaces.js:51 swanboats"},
{(const void*)w11762, "japanlittles.js:154 bloom2"},
{(const void*)w11780, "japanview.js:23 B6"},
{(const void*)w11960, "backs.js:9 africa"},
{(const void*)f11976, "close.js:17 r"},
{(const void*)w11993, "close.js:38 function"},
{(const void*)w12060, "moon.js:67 function"},
{(const void*)w12192, "moon.js:149 function"},
{(const void*)f12214, "moon.js:158 P14"},
{(const void*)w12222, "moon.js:170 km"},
{(const void*)w12340, "lineup.js:35 function"},
{(const void*)f12424, "scene.js:80 G14"},
{(const void*)w12448, "scene.js:96 seaOf"},
{(const void*)f12463, "scene.js:109 W6"},
{(const void*)w12668, "traffic.js:17 dim4"},
{(const void*)w12762, "traffic.js:248 lid"},
{(const void*)w12793, "traffic.js:283 face"},
{(const void*)w12856, "traffic.js:402 lamps"},
{(const void*)w12899, "traffic.js:469 nose"},
{(const void*)w12931, "traffic.js:515 lid"},
{(const void*)w12963, "traffic.js:588 strip2"},
{(const void*)w12988, "traffic.js:628 moonface"},
{(const void*)w13057, "eight.js:58 front"},
{(const void*)w13086, "eight.js:378 function"},
{(const void*)f13137, "young.js:17 h4"},
{(const void*)w13181, "young.js:316 dash"},
{(const void*)w13464, "cars2.js:214 rear"},
{(const void*)w13531, "hoods.js:42 draw"},
{(const void*)w13577, "hoods.js:101 draw"},
{(const void*)w13613, "mirror.js:5 function"},
{(const void*)w13657, "herd.js:19 function"},
{(const void*)f13672, "moonview.js:11 P14"},
{(const void*)w13850, "view.js:113 function"},
{(const void*)w13910, "clocks.js:185 on"},
{(const void*)w14002, "room.js:47 pillar"},
{(const void*)w14229, "shopthings.js:1 silencer"},
{(const void*)w14344, "shopwrecks.js:4 rng"},
{(const void*)w14379, "shopwrecks.js:91 sack2"},
{(const void*)w14510, "scene.js:393 function"},
{(const void*)w14529, "scene.js:485 towing"},
{(const void*)w14597, "crash.js:33 function"},
{(const void*)w14613, "crash.js:92 bits"},
{(const void*)f14746, "garage.js:37 settle3"}, {(const void*)w14746, "garage.js:37 settle3"},
{(const void*)w14788, "rival.js:18 constructor"},
{(const void*)w14959, "surroundlife.js:68 function"},
{(const void*)w15057, "surroundlife.js:171 function"},
{(const void*)w15161, "surround.js:69 function"},
{(const void*)w15328, "surround.js:253 do"},
{(const void*)f15451, "station.js:217 G14"},
{(const void*)f15565, "stage.js:45 act5"},
{(const void*)w15623, "venue.js:9 constructor"},
{(const void*)w15703, "tour.js:53 warm"},
{(const void*)w15708, "tour.js:55 function"},
{(const void*)w15715, "tour.js:66 walk"},
{(const void*)w15744, "tour.js:155 car"},
{(const void*)w15745, "tour.js:156 X"},
{(const void*)w15767, "tilt.js:10 constructor"},
{(const void*)w15861, "career.js:160 low6"},
{(const void*)w15940, "career.js:322 fuelBill"},
{(const void*)w15956, "career.js:426 classFor"},
{(const void*)w16104, "career.js:560 function"},
{(const void*)w16206, "career.js:877 function"},
{(const void*)w16249, "career.js:916 function"},
{(const void*)w16363, "careerrun.js:76 rival"},
{(const void*)w16445, "shopcar.js:13 function"},
{(const void*)w16532, "shopollie.js:1 lathe"},
{(const void*)w16578, "shopollie.js:43 function"},
{(const void*)w16715, "shophome.js:1 HIGH"},
{(const void*)w16790, "shopdrive.js:69 things17"},
{(const void*)w16808, "shophome.js:27 function"},
{(const void*)w16943, "shopshed.js:36 shadesOn"},
{(const void*)w16958, "shopshed.js:52 function"},
{(const void*)w17052, "shopshed.js:204 X"},
{(const void*)w17218, "shoplife.js:56 function"},
{(const void*)w17242, "shopvoice.js:41 function"},
{(const void*)w17470, "shopdeal.js:41 back"},
{(const void*)w17508, "shopdeal.js:106 function"},
{(const void*)w17511, "shopdeal.js:109 dataOf"},
{(const void*)w17513, "shopbig.js:4 on11"},
{(const void*)w17521, "shopbig.js:47 page2"},
{(const void*)w17532, "shopbig.js:61 play"},
{(const void*)w17542, "shopfilm.js:26 begin"},
{(const void*)w17561, "shopfilm.js:44 next"},
{(const void*)f17618, "firstplaces.js:92 out7"},
{(const void*)w17625, "firstplaces.js:103 spots"},
{(const void*)f17758, "firstevening.js:174 rag"},
{(const void*)w17820, "tin.js:72 count"},
{(const void*)w17892, "lastweek.js:91 function"},
{(const void*)w17909, "weekcard.js:34 tarmac2"},
{(const void*)w17920, "weekcard.js:51 board8"},
{(const void*)w17937, "weekcard.js:78 back"},
{(const void*)w18068, "weekcard.js:168 function"},
{(const void*)w18145, "careerview.js:70 function"},
{(const void*)w18174, "careerview.js:117 function"},
{(const void*)w18385, "main.js:229 power"},
{(const void*)w18389, "main.js:231 burnable"},
{(const void*)w18400, "main.js:234 bUp"},
{(const void*)w18423, "main.js:242 function"},
{(const void*)w18489, "main.js:310 function"},
{(const void*)w18650, "main.js:430 function"},
{(const void*)endOf39, nullptr}};
extern const size_t PLACED39 = sizeof PLACES39 / sizeof(Place);
