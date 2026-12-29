#include "game.hpp"
// function 586
Value w13(const Call& c) { (void)c;   const double a2_6251 = num(c.fn->held_()[0]); const double b_6252 = num(c.fn->held_()[1]);  Value o_6261 = c[0]; 
return Value((less(get(o_6261, NM(0), SITE(61)), Value(a2_6251), 2) || less(get(o_6261, NM(0), SITE(62)), Value(b_6252), 1)));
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
// function 10226
Value w179(const Call& c) { Globals& G = *now_; (void)c;     Value k_7666 = c[0]; 
return Value(!truthy(({ const Value t2363 = G.RHINE_368; ({ const Value t2364[] = {k_7666}; invoke(t2363, NM(241), SITE(1544), t2364, uint32_t(1)); }); })));
}
// find 16990
Value f353(Value s2_8726, Box* here3_8289, Box* journeys9_8260, Box* JOURNEYS_8254, Box* seed2_8250, Box* N8_8268, Box* chapters_8262, Box* build7_8286) { Globals& G = *now_; 
if (truthy(({ const Value t4614 = ({ const Value t4613 = here3_8289->v; !truthy(t4613) ? t4613 : Value(less(s2_8726, get(here3_8289->v, NM(324), SITE(2977)), 3)); }); !truthy(t4614) ? t4614 : Value(less(s2_8726, get(here3_8289->v, NM(82), SITE(2978)), 0)); }))) {
return here3_8289->v;
}
double j_8727 = std::floor((num(s2_8726) / G.J2_518)); Value l_8728 = f316(Value(j_8727), journeys9_8260, JOURNEYS_8254, seed2_8250);
double i_8729 = (num(lengthOf(l_8728, SITE(2979))) - 1.0);
while (((i_8729 > 0.0) && less(get(element(l_8728, i_8729), NM(324), SITE(2980)), s2_8726, 1))) {
(i_8729 = (i_8729 - 1.0));
}
return (here3_8289->v = f352(f321(j_8727, i_8729, N8_8268), chapters_8262, build7_8286));
}
Value w353(const Call& c) { (void)c; Box* here3_8289 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* N8_8268 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* chapters_8262 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* build7_8286 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f353(c[0], here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286)); }
// squeegee 22385
Value w523(const Call& c) { (void)c;   const Value x_9750 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value line8_9743 = c.fn->held_()[3]; const Value c2_9739 = c.fn->held_()[4]; const Value w_9740 = c.fn->held_()[5];   
(void)({ Value t7084 = listed({listed({Value((num(x_9750) - 0.22)), Value((num(y_9751) - 0.16))}), listed({add(x_9750, Value(0.06)), add(y_9751, Value(0.05))})}); f495(t7084, 0.025, ({ const Value t7083[] = {TX(352)}; call(tint4_9742, undefined, t7083, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
(void)({ Value t7086 = listed({listed({add(x_9750, Value(0.04)), add(y_9751, Value(0.13))}), listed({add(x_9750, Value(0.1)), Value((num(y_9751) - 0.06))})}); f495(t7086, 0.05, ({ const Value t7085[] = {TX(353)}; call(tint4_9742, undefined, t7085, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
return undefined;
}
// sticks 22419
Value w534(const Call& c) { (void)c;   const Value L2_9738 = c.fn->held_()[0]; const Value x_9750 = c.fn->held_()[1]; const Value y_9751 = c.fn->held_()[2]; const Value tint4_9742 = c.fn->held_()[3]; const Value line8_9743 = c.fn->held_()[4]; const Value c2_9739 = c.fn->held_()[5]; const Value w_9740 = c.fn->held_()[6];   
const Value t7124 = listOf(L2_9738); Value a2_9782 = element(t7124, 0.0); Value b_9783 = element(t7124, 1.0);
(void)({ Value t7126 = listed({listed({Value((num(x_9750) - 0.02)), add(y_9751, Value(0.06))}), listed({add(x_9750, Value(0.1)), Value(0.02)})}); f495(t7126, 0.024, ({ const Value t7125[] = {TX(361)}; call(tint4_9742, undefined, t7125, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
(void)({ Value t7128 = listed({listed({Value((num(a2_9782) - 0.02)), add(b_9783, Value(0.06))}), listed({add(a2_9782, Value(0.08)), Value(0.02)})}); f495(t7128, 0.024, ({ const Value t7127[] = {TX(361)}; call(tint4_9742, undefined, t7127, uint32_t(1)); }), line8_9743, c2_9739, w_9740); });
return undefined;
}
// function 26782
Value w737(const Call& c) { (void)c;   const Value f3_11133 = c.fn->held_()[0]; const Value dz_11134 = c.fn->held_()[1]; const Value PX_11131 = c.fn->held_()[2]; const Value i_11125 = c.fn->held_()[3]; const Value PY_11132 = c.fn->held_()[4]; const Value K_11124 = c.fn->held_()[5]; const Value c2_11127 = c.fn->held_()[6]; const Value css11_11129 = c.fn->held_()[7]; const Value ink_11126 = c.fn->held_()[8]; const Value mixc12_11130 = c.fn->held_()[9]; const Value line8_11135 = c.fn->held_()[10]; const Value world_11128 = c.fn->held_()[11];  Value z_11138 = c[0]; 
double m3_11139 = (num(f3_11133) / num(add(z_11138, dz_11134)));
return made(SHAPE(85), {Value(m3_11139), z_11138, Value(function(w738, "X", 1, {PX_11131, i_11125, z_11138}, 2)), Value(function(w739, "Y", 1, {PY_11132, i_11125, z_11138, Value(m3_11139), world_11128}, 2)), Value(function(w740, "see", 2, {PX_11131, i_11125, z_11138, K_11124}, 2)), Value(function(w741, "rect", 5, {c2_11127, Value(m3_11139), css11_11129, ink_11126}, 0)), Value(function(w742, "poly", 2, {c2_11127, css11_11129, ink_11126}, 0)), Value(function(w744, "lines", 1, {c2_11127, css11_11129, mixc12_11130, line8_11135}, 0)), Value(function(w746, "disc", 4, {c2_11127, Value(m3_11139), css11_11129}, 0)), Value(function(w747, "text", 5, {K_11124, Value(m3_11139), c2_11127}, 0))});
}
// function 27491
Value w773(const Call& c) { (void)c;   const Value c2_11278 = c.fn->held_()[0];   
return ({ const Value t12363 = c2_11278; invoke(t12363, NM(134), SITE(7971), nullptr, uint32_t(0)); });
}
// function 28705
Value w941(const Call& c) { (void)c;   const Value s2_11800 = c.fn->held_()[0]; const Value S37_11795 = c.fn->held_()[1];  Value a2_11801 = c[0]; 
return (equal(a2_11801, s2_11800) ? ({ const Value t14553 = a2_11801; ({ const Value t14554[] = {TX(717), Value(8.0), made(SHAPE(92), {TX(975)})}; invoke(t14553, NM(890), SITE(9311), t14554, uint32_t(3)); }); }) : ({ const Value t14555 = a2_11801; ({ const Value t14556[] = {({ const Value t14557 = S37_11795; ({ const Value t14558[] = {TX(955), TX(954), TX(712), TX(907)}; invoke(t14557, NM(887), SITE(9312), t14558, uint32_t(4)); }); }), Value(8.0)}; invoke(t14555, NM(890), SITE(9313), t14556, uint32_t(2)); }); }));
}
// function 29084
Value w1010(const Call& c) { (void)c;   const Value S37_11936 = c.fn->held_()[0];  Value a2_11940 = c[0]; Value i_11941 = c[1]; 
return ({ const Value t15450 = a2_11940; ({ const Value t15451[] = {element(listed({TX(936), TX(656), TX(655)}), i_11941), ({ const Value t15452 = S37_11936; ({ const Value t15453[] = {Value(9.0), Value(14.0)}; invoke(t15452, NM(86), SITE(9911), t15453, uint32_t(2)); }); }), made(SHAPE(92), {element(listed({TX(529), TX(657), TX(675)}), i_11941)})}; invoke(t15450, NM(890), SITE(9912), t15451, uint32_t(3)); }); });
}
// function 29261
Value w1036(const Call& c) { (void)c;     Value S38_11997 = c[0]; Value i_11998 = c[1]; 
return (truthy(i_11998) ? TX(653) : TX(867));
}
// function 29664
Value w1088(const Call& c) { (void)c;   const Value n3_12107 = c.fn->held_()[0]; const Value l_12108 = c.fn->held_()[1];  Value a2_12124 = c[0]; 
(void)({ const double t16834 = 0.0; set(a2_12124, NM(433), Value(t16834), SITE(10834)); t16834; });
(void)({ const Value t16835 = ((equal(n3_12107, Value(1.0)) || !equal(a2_12124, element(l_12108, 0.0))) ? TX(1123) : TX(1119)); set(a2_12124, NM(10), t16835, SITE(10835)); t16835; });
return undefined;
}
// function 29673
Value w1091(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_12103 = c.fn->held_()[0]; const Value n3_12107 = c.fn->held_()[1];  Value a2_12127 = c[0]; Value i_12128 = c[1]; 
(void)({ const bool t16841 = false; set(a2_12127, NM(919), Value(t16841), SITE(10839)); t16841; });
(void)({ const double t16842 = (num(D9_12103) - (num(i_12128) * 0.6)); set(a2_12127, NM(0), Value(t16842), SITE(10840)); t16842; });
(void)({ const Value t16843 = get(G.Z_938, NM(79), SITE(10841)); set(a2_12127, NM(74), t16843, SITE(10842)); t16843; });
(void)({ const Value t16845 = (truthy(({ const Value t16844 = i_12128; truthy(t16844) ? t16844 : Value(equal(n3_12107, Value(1.0))); })) ? TX(1123) : TX(1119)); set(a2_12127, NM(10), t16845, SITE(10843)); t16845; });
(void)({ const double t16846 = (-1.0); set(a2_12127, NM(85), Value(t16846), SITE(10844)); t16846; });
return undefined;
}
// function 30387
static Sleeper g1162(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12277 = c[0]; 
Value l_12278 = ({ const Value t18201[] = {S37_12277, TX(653), Value(3.0)}; call(G.group2_923, undefined, t18201, uint32_t(3)); }); Value f3_12279 = ({ const Value t18202 = S37_12277; ({ const Value t18203[] = {TX(235), get(S37_12277, NM(0), SITE(11809)), get(S37_12277, NM(74), SITE(11810))}; invoke(t18202, NM(895), SITE(11811), t18203, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18204 = S37_12277; ({ Arr* t18205 = array(1); spread(t18205, ({ const Value t18206 = l_12278; ({ const Value t18207[] = {Value(function(w1163, "", 2, {S37_12277}, 2))}; invoke(t18206, NM(41), SITE(11812), t18207, uint32_t(1)); }); })); const Value t18205r = invoke(t18204, NM(232), SITE(11813), t18205->a, uint32_t(t18205->n)); keep(t18205); t18205r; }); })});
(void)(co_await Each{({ const Value t18208 = S37_12277; ({ Arr* t18209 = array(1); spread(t18209, ({ const Value t18210 = l_12278; ({ const Value t18211[] = {Value(function(w1164, "", 1, {}, 2))}; invoke(t18210, NM(41), SITE(11814), t18211, uint32_t(1)); }); })); const Value t18209r = invoke(t18208, NM(232), SITE(11815), t18209->a, uint32_t(t18209->n)); keep(t18209); t18209r; }); })});
double t_12280 = 0.0;
(void)({ const Value t18212 = S37_12277; ({ const Value t18213[] = {TX(1111), Value((-12.0)), f3_12279}; invoke(t18212, NM(870), SITE(11816), t18213, uint32_t(3)); }); });
while ((t_12280 < 1.0)) {
{
(void)(t_12280 = ({ double t18214 = t_12280; (t18214 + (num((co_await Rest{undefined})) / 6.0)); }));
(void)({ const double t18216 = ({ double t18215 = (11.0 * t_12280); (t18215 * t_12280); }); set(f3_12279, NM(603), Value(t18216), SITE(11817)); t18216; });
(void)({ const Value t18217 = l_12278; ({ const Value t18218[] = {Value(function(w1165, "", 1, {}, 2))}; invoke(t18217, NM(12), SITE(11818), t18218, uint32_t(1)); }); });
}
}
(void)({ const bool t18219 = true; set(f3_12279, NM(896), Value(t18219), SITE(11819)); t18219; });
(void)(co_await Each{({ const Value t18220 = S37_12277; ({ const Value t18221[] = {({ const Value t18222 = element(l_12278, 0.0); ({ const Value t18223[] = {TX(907), Value(2.0)}; invoke(t18222, NM(890), SITE(11820), t18223, uint32_t(2)); }); }), ({ const Value t18224 = element(l_12278, 1.0); ({ const Value t18225[] = {TX(773), Value(2.0)}; invoke(t18224, NM(890), SITE(11821), t18225, uint32_t(2)); }); }), ({ const Value t18226 = element(l_12278, 2.0); ({ const Value t18227[] = {TX(712), Value(2.0)}; invoke(t18226, NM(890), SITE(11822), t18227, uint32_t(2)); }); })}; invoke(t18220, NM(232), SITE(11823), t18221, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t18228 = S37_12277; ({ Arr* t18229 = array(1); spread(t18229, ({ const Value t18230 = l_12278; ({ const Value t18231[] = {Value(function(w1166, "", 1, {}, 2))}; invoke(t18230, NM(41), SITE(11824), t18231, uint32_t(1)); }); })); const Value t18229r = invoke(t18228, NM(232), SITE(11825), t18229->a, uint32_t(t18229->n)); keep(t18229); t18229r; }); })});
co_return undefined;
}
Value w1162(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1162(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33119
static Sleeper g1350(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12854 = c.fn->held_()[0]; const Value i_12862 = c.fn->held_()[1]; const Value a2_12861 = c.fn->held_()[2]; const Value p_12860 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t21803 = S37_12854; ({ const Value t21804[] = {Value((num(i_12862) * 0.3))}; invoke(t21803, NM(822), SITE(14092), t21804, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t21805 = a2_12861; ({ const Value t21806[] = {p_12860, Value((4.2 - (num(i_12862) * 0.3))), made(SHAPE(171), {Value(1.0)})}; invoke(t21805, NM(890), SITE(14093), t21806, uint32_t(3)); }); })});
co_return undefined;
}
Value w1350(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1350(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33294
static Sleeper g1379(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12932 = c.fn->held_()[0]; const Value b_12934 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t22226 = S37_12932; ({ const Value t22227[] = {Value(1.6)}; invoke(t22226, NM(822), SITE(14383), t22227, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t22228 = b_12934; ({ const Value t22229[] = {Value((-1.0))}; invoke(t22228, NM(892), SITE(14384), t22229, uint32_t(1)); }); })});
co_return undefined;
}
Value w1379(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1379(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36002
Value w1432(const Call& c) { (void)c;   const Value q2_13193 = c.fn->held_()[0]; const double W6_13273 = num(c.fn->held_()[1]); const Value o_13192 = c.fn->held_()[2]; const Value c2_13187 = c.fn->held_()[3];   
return f1427(((truthy(get(q2_13193, NM(313), SITE(15063))) ? 0.05 : 0.12) + W6_13273), q2_13193, o_13192, c2_13187);
}
// ends4 43776
double f1693(Value X_15216, double w_15217, Value t_15184) { 
return Jmin(1.0, Jmax(0.0, (({ double t27546 = (num(X_15216) - num(get(t_15184, NM(100), SITE(18232)))); Jmin(t27546, (num(get(t_15184, NM(169), SITE(18233))) - num(X_15216))); }) / w_15217)));
}
// small9 45320
double f1789(double a2_16176, double b_16177, Value seed2_16163, Value r_16164, double i_16165, Box* n3_16169) { 
return (a2_16176 / (1.0 - (f1788(0.0, 1.0, seed2_16163, r_16164, i_16165, n3_16169) * (1.0 - (a2_16176 / b_16177)))));
}
// rainbow 50257
Value f1883(Value turn5_17443, Box* sky2_17128, Box* here3_17117, Box* L2_17146, Box* sunEl_17129, Value world_17095, Box* s2_17116, Value st4_17096, Box* f3_17114, Box* c2_17093) { Globals& G = *now_; 
Value el2_17444 = get(get(sky2_17128->v, NM(222), SITE(20934)), NM(290), SITE(20935)); double a2_17445 = ({ double t32205 = ({ double t32201 = ({ double t32199 = ({ double t32197 = ({ double t32195 = (1.3 * num(get(here3_17117->v, NM(463), SITE(20936)))); (t32195 * (1.0 - (0.93 * num(({ const Value t32194[] = {get(L2_17146->v, NM(1154), SITE(20937)), Value(0.08), Value(0.5)}; call(G.ease_28, undefined, t32194, uint32_t(3)); }))))); }); (t32197 * (1.0 - num(({ const Value t32196[] = {get(here3_17117->v, NM(69), SITE(20938)), Value(0.25), Value(0.6)}; call(G.ease_28, undefined, t32196, uint32_t(3)); })))); }); (t32199 * num(({ const Value t32198[] = {sunEl_17129->v, Value(1.0), Value(5.0)}; call(G.ease_28, undefined, t32198, uint32_t(3)); }))); }); (t32201 * (1.0 - num(({ const Value t32200[] = {sunEl_17129->v, Value(36.0), Value(41.0)}; call(G.ease_28, undefined, t32200, uint32_t(3)); })))); }); (t32205 * num(({ const Value t32202[] = {({ const Value t32203[] = {get(world_17095, NM(72), SITE(20939)), Value(880.0), Value(({ double t32204 = (num(s2_17116->v) / 60000.0); (t32204 + (num(get(st4_17096, NM(93), SITE(20940))) * 0.1)); }))}; call(G.noise_30, undefined, t32203, uint32_t(3)); }), Value((-0.35)), Value(0.05)}; call(G.ease_28, undefined, t32202, uint32_t(3)); }))); });
if ((a2_17445 < 0.03)) {
return undefined;
}
Value az_17446 = add(get(get(sky2_17128->v, NM(222), SITE(20941)), NM(293), SITE(20942)), Value(M_PI)); Value band5_17447 = listed({listed({Value(42.4), TX(1622)}), listed({Value(41.9), TX(1623)}), listed({Value(41.4), TX(1624)}), listed({Value(40.9), TX(1625)}), listed({Value(40.4), TX(1626)}), listed({Value(39.9), TX(1627)})});
double N8_17448 = 24.0;
(void)({ Value t32207 = c2_17093->v; ({ const double t32206 = Jmax(1.0, ((((num(f3_17114->v) * G.RAD7_1376) * 2.5) / N8_17448) * 1.9)); set(t32207, NM(135), Value(t32206), SITE(20943)); t32206; }); });
{ double n3_17455 = 0.0;
for (; (n3_17455 <= N8_17448); (n3_17455 = (n3_17455 + 1.0))) {
{
const Value t32209 = listOf(f1884(n3_17455, N8_17448, band5_17447)); Value r_17456 = element(t32209, 0.0); Value q2_17457 = element(t32209, 1.0); Value dim6_17458 = element(t32209, 2.0);
(void)({ const Value t32210 = c2_17093->v; invoke(t32210, NM(132), SITE(20944), nullptr, uint32_t(0)); });
bool pen7_17459 = false;
{ double i_17460 = 0.0;
for (; (i_17460 <= 40.0); (i_17460 = (i_17460 + 1.0))) {
{
double t_17461 = ((-1.6) + ((3.2 * i_17460) / 40.0)); double R3_17462 = (num(r_17456) * G.RAD7_1376); double e_17463 = std::asin(num(({ const Value t32212[] = {Value((((-std::sin(num(el2_17444))) * std::cos(R3_17462)) + ((std::cos(num(el2_17444)) * std::sin(R3_17462)) * std::cos(t_17461)))), Value((-1.0)), Value(1.0)}; call(G.clamp_25, undefined, t32212, uint32_t(3)); }))); double da_17464 = std::atan2((std::sin(R3_17462) * std::sin(t_17461)), ((std::cos(R3_17462) * std::cos(num(el2_17444))) + ((std::sin(R3_17462) * std::sin(num(el2_17444))) * std::cos(t_17461)))); Value p_17465 = ((e_17463 > (-0.01)) ? ({ const Value t32213[] = {add(az_17446, Value(da_17464)), Value(e_17463)}; call(turn5_17443, undefined, t32213, uint32_t(2)); }) : null);
if (!truthy(p_17465)) {
{
(void)(pen7_17459 = false);
continue;
}
}
if (pen7_17459) { (void)({ const Value t32214 = c2_17093->v; ({ const Value t32215[] = {element(p_17465, 0.0), element(p_17465, 1.0)}; invoke(t32214, NM(138), SITE(20945), t32215, uint32_t(2)); }); });
 } else { (void)({ const Value t32216 = c2_17093->v; ({ const Value t32217[] = {element(p_17465, 0.0), element(p_17465, 1.0)}; invoke(t32216, NM(139), SITE(20946), t32217, uint32_t(2)); }); });
 }
(void)(pen7_17459 = true);
}
} }
(void)({ Value t32220 = c2_17093->v; ({ const Value t32219 = ({ const Value t32218[] = {q2_17457, Value(((0.22 * a2_17445) * num(dim6_17458)))}; call(G.css_1312, undefined, t32218, uint32_t(2)); }); set(t32220, NM(131), t32219, SITE(20947)); t32219; }); });
(void)({ const Value t32221 = c2_17093->v; invoke(t32221, NM(136), SITE(20948), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// lane_ 50326
Value f1888(Value o_17498, double a3_17499, Box* view10_17127, Value box10_17094, Box* w_17098, Box* f3_17114, Value st4_17096, Box* here3_17117) { Globals& G = *now_; 
double d_17500 = (num(get(o_17498, NM(293), SITE(21032))) - num(view10_17127->v));
(void)(d_17500 = ({ double t32374 = d_17500; (t32374 - ({ double t32373 = G.TAU30_1375; (t32373 * Jround(({ double t32372 = d_17500; (t32372 / G.TAU30_1375); }))); })); }));
return listed({({ Value t32377 = ({ Value t32375 = get(box10_17094, NM(0), SITE(21033)); add(t32375, Value((num(w_17098->v) * 0.5))); }); add(t32377, Value((num(f3_17114->v) * (truthy(get(st4_17096, NM(40), SITE(21034))) ? d_17500 : std::tan(num(({ const Value t32376[] = {Value(d_17500), Value((-1.4)), Value(1.4)}; call(G.clamp_25, undefined, t32376, uint32_t(3)); }))))))); }), Value(({ double t32379 = (a3_17499 * (1.0 - num(({ const Value t32378[] = {Value(std::fabs(d_17500)), Value(1.0), Value(1.3)}; call(G.ease_28, undefined, t32378, uint32_t(3)); })))); (t32379 * (1.0 - (num(get(here3_17117->v, NM(159), SITE(21035))) * 0.9))); }))});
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
// pt 52070
Value f1990(double u_18305, double w__18306, Value x_18258, double K_18301, double S37_18300, double m3_18253, Value y_18259) { 
return listed({add(x_18258, Value((((u_18305 * K_18301) - (w__18306 * S37_18300)) * m3_18253))), Value((num(y_18259) - (((4.0 + (u_18305 * S37_18300)) + (w__18306 * K_18301)) * m3_18253)))});
}
// z 52666
double f2031(Value X_18567, Value world_17095) { 
return (num(f2137(X_18567, world_17095)) - 0.02);
}
// function 52728
Value w2040(const Call& c) { (void)c;   Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_18624 = c[0]; Value i_18625 = c[1]; 
return ({ const Value t35546 = c2_17093->v; const Value t35547 = element(t35546, (truthy(i_18625) ? TX(87) : TX(88))); ({ Arr* t35548 = array(1); spread(t35548, p_18624); const Value t35548r = call(t35547, t35546, t35548->a, uint32_t(t35548->n)); keep(t35548); t35548r; }); });
}
// block 58113
Value f2293(Value sd_20121, double b_20122) { Globals& G = *now_; 
Value key7_20123 = add(add(sd_20121, TX(183)), Value(b_20122));
if (truthy(({ const Value t38473 = G.blocks2_1617; ({ const Value t38474[] = {key7_20123}; invoke(t38473, NM(10), SITE(24754), t38474, uint32_t(1)); }); }))) {
return ({ const Value t38475 = G.blocks2_1617; ({ const Value t38476[] = {key7_20123}; invoke(t38475, NM(147), SITE(24755), t38476, uint32_t(1)); }); });
}
if (less(get(G.blocks2_1617, NM(148), SITE(24756)), Value(60.0), 1)) {
(void)({ const Value t38477 = G.blocks2_1617; invoke(t38477, NM(149), SITE(24757), nullptr, uint32_t(0)); });
}
Value l_20125 = Value(array()); double e_20126 = double(i32((num(f2294(17.0, sd_20121, b_20122)) * 3.0)) | i32(0.0));
(void)({ const double t38478 = (less(f2294(16.0, sd_20121, b_20122), Value(0.5), 0) ? 0.0 : 1.0); put(l_20125, Value(0.0), Value(t38478)); t38478; });
(void)({ const double t38479 = (1.0 - num(element(l_20125, 0.0))); put(l_20125, Value(1.0), Value(t38479)); t38479; });
(void)({ const double t38480 = (2.0 + e_20126); put(l_20125, Value(14.0), Value(t38480)); t38480; });
(void)({ const double t38481 = (2.0 + Jmod(((e_20126 + 1.0) + double(i32((num(f2294(18.0, sd_20121, b_20122)) * 2.0)) | i32(0.0))), 3.0)); put(l_20125, Value(15.0), Value(t38481)); t38481; });
{ Box* i_20128 = box(Value(2.0));
for (bool t38482 = false;; t38482 = true) { if (t38482) { i_20128 = box(i_20128->v); (i_20128->v = Value((num(i_20128->v) + 1.0)));
 } if (!less(i_20128->v, Value(14.0), 0)) break;
{
Value k_20129 = Value(0.0);
{ double n3_20130 = 0.0;
for (; (n3_20130 < 12.0); (n3_20130 = (n3_20130 + 1.0))) {
{
(void)(k_20129 = ({ Value t38485 = G.SHARE_1616; element(t38485, double(i32((num(f2294(({ double t38484 = (num(i_20128->v) * 1.0); (t38484 + (n3_20130 * 3.1)); }), sd_20121, b_20122)) * 16.0)) | i32(0.0))); }));
if ((((({ Value t38486 = k_20129; !equal(t38486, element(l_20125, (num(i_20128->v) - 1.0))); }) && ({ Value t38487 = k_20129; !equal(t38487, element(l_20125, (num(i_20128->v) - 2.0))); })) && ({ Value t38488 = k_20129; !equal(t38488, element(l_20125, add(i_20128->v, Value(1.0)))); })) && ({ Value t38489 = k_20129; !equal(t38489, element(l_20125, add(i_20128->v, Value(2.0)))); }))) {
break;
}
(void)(k_20129 = ({ const Value t38492 = ({ const Value t38490 = listed({Value(3.0), Value(0.0), Value(2.0), Value(1.0)}); ({ const Value t38491[] = {Value(function(w2295, "", 1, {l_20125, Value(reinterpret_cast<uint64_t>(i_20128), 0)}, 2))}; invoke(t38490, NM(326), SITE(24758), t38491, uint32_t(1)); }); }); !t38492.none() ? t38492 : Value(6.0); }));
}
} }
(void)({ Value t38494 = i_20128->v; ({ const Value t38493 = k_20129; put(l_20125, t38494, t38493); t38493; }); });
}
} }
(void)({ const Value t38495 = G.blocks2_1617; ({ const Value t38496[] = {key7_20123, l_20125}; invoke(t38495, NM(150), SITE(24759), t38496, uint32_t(2)); }); });
return l_20125;
}
// r 58905
Value w2351(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_20575 = c.fn->held_()[0];  Value n3_20579 = c[0]; 
return ({ const Value t39369[] = {get(q2_20575, NM(72), SITE(25267)), n3_20579}; call(G.hash_29, undefined, t39369, uint32_t(2)); });
}
// free4 58910
bool f2355(double X_20591, Value w_20592, Value z_20593, Value great__20586, Value K_20580) { 
return (!truthy(({ const Value t39400 = great__20586; ({ const Value t39401[] = {Value(function(w2356, "", 1, {z_20593, Value(X_20591), w_20592}, 2))}; invoke(t39400, NM(8), SITE(25293), t39401, uint32_t(1)); }); })) && !truthy(({ const Value t39402 = get(K_20580, NM(173), SITE(25294)); ({ const Value t39403[] = {Value(function(w2357, "", 1, {z_20593, Value(X_20591), w_20592}, 2))}; invoke(t39402, NM(8), SITE(25295), t39403, uint32_t(1)); }); })));
}
// function 58967
Value w2365(const Call& c) { (void)c;   const double a2_20629 = num(c.fn->held_()[0]); const double w_20630 = num(c.fn->held_()[1]); const Value K2_20649 = c.fn->held_()[2];  Value e_20651 = c[0]; 
return listed({Value((a2_20629 + ((w_20630 * num(add(e_20651, Value(0.5)))) / 14.0))), Value(5.3), Value((0.45 + (0.45 * std::sin(({ double t39511 = (num(get(K2_20649, NM(94), SITE(25362))) * 2.2); (t39511 - (num(e_20651) * 0.9)); })))))});
}
// function 59094
Value w2375(const Call& c) { (void)c;     Value __20702 = c[0]; Value e_20703 = c[1]; 
return listed({listed({Value((num(e_20703) * 1.05)), Value(3.1)}), listed({Value((num(e_20703) * 1.05)), Value(4.0)})});
}
// function 63758
Value w2441(const Call& c) { (void)c;   const Value K_21092 = c.fn->held_()[0];  Value X_21119 = c[0]; 
return listed({Value((num(X_21119) - num(get(K_21092, NM(81), SITE(26078))))), Value(({ double t40665 = f2439(X_21119, K_21092); (t40665 + f2437(X_21119, K_21092)); }))});
}
// stallRow 66694
Value f2527(Value K_21811, Value o_21812) { Globals& G = *now_; 
const Value t42023 = K_21811; needObject(t42023); Value world_21813 = get(t42023, NM(90), SITE(26930)); Value box10_21814 = get(t42023, NM(204), SITE(26931)); Value right_21815 = get(t42023, NM(264), SITE(26932)); Value PX_21816 = get(t42023, NM(260), SITE(26933)); Value around_21817 = get(t42023, NM(173), SITE(26934)); Value z_21818 = ({ const Value t42024 = get(o_21812, NM(74), SITE(26935)); truthy(t42024) ? t42024 : Value(47.0); }); double m3_21819 = ({ Value t42025 = get(K_21811, NM(154), SITE(26936)); (num(t42025) / num(add(z_21818, get(K_21811, NM(249), SITE(26937))))); }); Value G14_21820 = ({ const Value t42026 = get(o_21812, NM(398), SITE(26938)); truthy(t42026) ? t42026 : Value(5.4); }); Value sd_21821 = ({ const Value t42027 = get(o_21812, NM(72), SITE(26939)); truthy(t42027) ? t42027 : Value(2700.0); }); Value xl_21822 = ({ const Value t42028[] = {get(K_21811, NM(81), SITE(26940)), z_21818}; call(PX_21816, undefined, t42028, uint32_t(2)); }); double a2_21823 = (std::floor((({ Value t42029 = get(K_21811, NM(81), SITE(26941)); (num(t42029) - ((num(xl_21822) - num(get(box10_21814, NM(0), SITE(26942)))) / m3_21819)); }) / num(G14_21820))) - 1.0); double b_21824 = (std::ceil((num(({ Value t42030 = get(K_21811, NM(81), SITE(26943)); add(t42030, Value(((num(right_21815) - num(xl_21822)) / m3_21819))); })) / num(G14_21820))) + 1.0);
(void)({ const double t42031 = 0.9; set(get(K_21811, NM(99), SITE(26944)), NM(135), Value(t42031), SITE(26945)); t42031; });
(void)({ const Value t42032 = TX(70); set(get(K_21811, NM(99), SITE(26946)), NM(129), t42032, SITE(26947)); t42032; });
{ double i_21825 = a2_21823;
for (; (i_21825 <= b_21824); (i_21825 = (i_21825 + 1.0))) {
{
double X_21826 = (({ double t42035 = (i_21825 + 0.5); (t42035 + (0.24 * (num(({ const Value t42034[] = {get(world_21813, NM(72), SITE(26948)), sd_21821, Value(i_21825)}; call(G.hash_29, undefined, t42034, uint32_t(3)); })) - 0.5))); }) * num(G14_21820)); Value t_21827 = ({ const Value t42036 = around_21817; ({ const Value t42037[] = {Value(function(w2528, "", 1, {Value(X_21826)}, 2))}; invoke(t42036, NM(326), SITE(26949), t42037, uint32_t(1)); }); });
if (!truthy(t_21827)) {
continue;
}
Value kinds3_21828 = ({ const Value t42038 = o_21812; ({ const Value t42039[] = {({ Value t42042 = get(K_21811, NM(344), SITE(26950)); element(t42042, get(({ const Value t42040 = world_21813; ({ const Value t42041[] = {Value(X_21826)}; invoke(t42040, NM(64), SITE(26951), t42041, uint32_t(1)); }); }), NM(67), SITE(26952))); })}; invoke(t42038, NM(1510), SITE(26953), t42039, uint32_t(1)); }); });
if (!truthy(kinds3_21828)) {
continue;
}
Value crowd4_21829 = ({ const Value t42043[] = {({ const Value t42044[] = {get(world_21813, NM(72), SITE(26954)), add(sd_21821, Value(1.0)), Value((X_21826 / 210.0))}; call(G.noise_30, undefined, t42044, uint32_t(3)); }), Value((-0.55)), Value(0.25)}; call(G.ease_28, undefined, t42043, uint32_t(3)); });
if (truthy(({ const bool t42056 = (({ Value t42051 = ({ const Value t42045[] = {get(world_21813, NM(72), SITE(26955)), add(sd_21821, Value(2.0)), Value(i_21825)}; call(G.hash_29, undefined, t42045, uint32_t(3)); }); less(t42051, Value(({ Value t42050 = ({ const Value t42046 = get(o_21812, NM(445), SITE(26956)); !t42046.none() ? t42046 : Value(0.86); }); (num(t42050) * num(({ Value t42049 = ({ const Value t42047 = get(o_21812, NM(1511), SITE(26957)); !t42047.none() ? t42047 : Value(0.22); }); add(t42049, Value(((1.0 - num(({ const Value t42048 = get(o_21812, NM(1511), SITE(26958)); !t42048.none() ? t42048 : Value(0.22); }))) * num(crowd4_21829)))); }))); })), 1); }) || !truthy(({ const Value t42052 = K_21811; ({ const Value t42053[] = {Value(X_21826), Value(((num(G14_21820) * 0.6) + 9.0))}; invoke(t42052, NM(269), SITE(26959), t42053, uint32_t(2)); }); }))); t42056 ? Value(t42056) : ({ const Value t42054 = around_21817; ({ const Value t42055[] = {Value(function(w2529, "", 1, {Value(X_21826), o_21812, G14_21820}, 2))}; invoke(t42054, NM(8), SITE(26960), t42055, uint32_t(1)); }); }); }))) {
continue;
}
Value n3_21830 = lengthOf(kinds3_21828, SITE(26961)); double R3_21831 = std::floor((i_21825 / num(n3_21830))); double e_21832 = Jmod(num(add(Value(Jmod(i_21825, num(n3_21830))), n3_21830)), num(n3_21830)); double off3_21833 = double(i32((num(({ const Value t42057[] = {get(world_21813, NM(72), SITE(26962)), add(sd_21821, Value(3.0)), Value(R3_21831)}; call(G.hash_29, undefined, t42057, uint32_t(3)); })) * num(n3_21830))) | i32(0.0)); Value step3_21834 = ({ const Value t42058 = listed({Value(5.0), Value(7.0), Value(3.0), Value(1.0)}); ({ const Value t42059[] = {Value(function(w2530, "", 1, {n3_21830}, 2))}; invoke(t42058, NM(326), SITE(26963), t42059, uint32_t(1)); }); }); Value name_21835 = element(kinds3_21828, Jmod(((e_21832 * num(step3_21834)) + off3_21833), num(n3_21830))); Value S37_21836 = ({ double t42060 = double(i32(num(add(Value((i_21825 * 7.0)), sd_21821))) & i32(65535.0)); f2511(K_21811, Value(X_21826), z_21818, t42060, made(SHAPE(421), {get(o_21812, NM(96), SITE(26964)), get(o_21812, NM(356), SITE(26965))})); });
(void)({ const Value t42061 = get(o_21812, NM(271), SITE(26966)); const Value t42062 = element(t42061, name_21835); ({ const Value t42063[] = {S37_21836}; call(t42062, t42061, t42063, uint32_t(1)); }); });
if (less(({ const Value t42064 = S37_21836; ({ const Value t42065[] = {Value(77.0)}; invoke(t42064, NM(97), SITE(26967), t42065, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t42066 = S37_21836; ({ const Value t42067[] = {Value(0.2), Value(2.05), Value(3.0)}; invoke(t42066, NM(1509), SITE(26968), t42067, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// function 67724
Value w2569(const Call& c) { (void)c;     Value a2_22068 = c[0]; Value b_22069 = c[1]; 
return Value(({ Value t42567 = element(b_22069, 2.0); (num(t42567) - num(element(a2_22068, 2.0))); }));
}
// function 70159
Value w2653(const Call& c) { (void)c;      
return null;
}
// run9 77803
Value f2775(double G14_23979, bool kind3_23980, Value draw4_23981, Value s2_23967, Value PX_23963, double z_23971, Value box10_23962, double m3_23972, Value right_23961, Value world_23960, Value around_23968, Value c2_23970, Value ink_23974, Value clearOf_23969, Value wide3_23976, Value K_23959, Value PY_23964, Value mat5_23973) { Globals& G = *now_; 
double a2_23982 = (std::floor(((num(s2_23967) - ((({ Value t46573 = ({ const Value t46572[] = {s2_23967, Value(z_23971)}; call(PX_23963, undefined, t46572, uint32_t(2)); }); (num(t46573) - num(get(box10_23962, NM(0), SITE(29598)))); }) + 60.0) / m3_23972)) / G14_23979)) - 1.0); double b_23983 = std::ceil((num(add(s2_23967, Value((((num(right_23961) - num(({ const Value t46574[] = {s2_23967, Value(z_23971)}; call(PX_23963, undefined, t46574, uint32_t(2)); }))) + 40.0) / m3_23972)))) / G14_23979));
{ Box* i_23984 = box(Value(a2_23982));
for (bool t46575 = false;; t46575 = true) { if (t46575) { i_23984 = box(i_23984->v); (i_23984->v = Value((num(i_23984->v) + 1.0)));
 } if (!less(i_23984->v, Value(b_23983), 2)) break;
{
double X_23985 = (num(i_23984->v) * G14_23979); Value r_23986 = Value(function(w2776, "r", 1, {world_23960, Value(reinterpret_cast<uint64_t>(i_23984), 0)}, 2)); Value t_23987 = ({ const Value t46576 = around_23968; ({ const Value t46577[] = {Value(function(w2777, "", 1, {Value(X_23985), Value(G14_23979)}, 2))}; invoke(t46576, NM(326), SITE(29599), t46577, uint32_t(1)); }); });
(void)({ const double t46578 = 0.9; set(c2_23970, NM(135), Value(t46578), SITE(29600)); t46578; });
(void)({ const Value t46579 = ink_23974; set(c2_23970, NM(131), t46579, SITE(29601)); t46579; });
if (truthy(({ const bool t46583 = (((!truthy(t_23987) || !(f2774((X_23985 + (G14_23979 / 2.0)), world_23960) == kind3_23980)) || less(f2776(Value(0.0), world_23960, i_23984), Value(0.93), 1)) || !truthy(({ const Value t46580[] = {Value((X_23985 + (G14_23979 / 2.0))), Value(26.0)}; call(clearOf_23969, undefined, t46580, uint32_t(2)); }))); t46583 ? Value(t46583) : ({ const Value t46581 = around_23968; ({ const Value t46582[] = {Value(function(w2778, "", 1, {Value(X_23985), Value(G14_23979), wide3_23976}, 2))}; invoke(t46581, NM(8), SITE(29602), t46582, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t46584[] = {K_23959, ({ const Value t46585[] = {K_23959, ({ const Value t46586[] = {Value(X_23985), Value(z_23971)}; call(PX_23963, undefined, t46586, uint32_t(2)); }), add(({ const Value t46587[] = {({ const Value t46588 = world_23960; ({ const Value t46589[] = {Value((X_23985 + (G14_23979 / 2.0)))}; invoke(t46588, NM(338), SITE(29603), t46589, uint32_t(1)); }); }), Value(z_23971)}; call(PY_23964, undefined, t46587, uint32_t(2)); }), Value(2.0)), Value(m3_23972), ink_23974}; call(G.pen4_1916, undefined, t46585, uint32_t(5)); }), r_23986, mat5_23973, i_23984->v, Value(G14_23979), Value(X_23985)}; call(draw4_23981, undefined, t46584, uint32_t(7)); });
}
} }
return undefined;
}
// P14 81765
Value f2868(Value i_24801, Value lo_24720, Value q2_24692, Value hi_24721, Box* S37_24693) { 
return (less(i_24801, Value(0.0), 0) ? lo_24720 : (less(i_24801, get(q2_24692, NM(1548), SITE(30716)), 3) ? hi_24721 : element(get(S37_24693->v, NM(571), SITE(30715)), i_24801)));
}
// lay 82116
Value w2875(const Call& c) { Globals& G = *now_; (void)c;     Value K_24852 = c[0]; Value key7_24853 = c[1]; Value w_24854 = c[2]; Value lo_24855 = c[3]; Value hi_24856 = c[4]; Value x_24857 = c[5]; Value y_24858 = c[6]; Value m3_24859 = c[7]; Value paint4_24860 = c[8]; Value t48699 = c[9]; if (t48699.undef()) t48699 = get(get(K_24852, NM(190), SITE(30752)), NM(179), SITE(30753)); Value n3_24861 = t48699; Value t48700 = c[10]; if (t48700.undef()) t48700 = Value(object()); const Value t48701 = t48700; needObject(t48701); Value t48702 = get(t48701, NM(730), SITE(30754)); if (t48702.undef()) t48702 = Value(false); Value down5_24862 = t48702; Value t48703 = get(t48701, NM(100), SITE(30755)); if (t48703.undef()) t48703 = Value(1.0); Value a2_24863 = t48703; Value t48704 = get(t48701, NM(953), SITE(30756)); if (t48704.undef()) t48704 = Value(false); Value flip4_24864 = t48704; 
if (truthy(get(K_24852, NM(1557), SITE(30757)))) {
{
(void)({ const Value t48705 = K_24852; ({ const Value t48706[] = {TX(1965), made(SHAPE(442), {key7_24853, w_24854, lo_24855, hi_24856, x_24857, Value((1.0 / num(m3_24859))), Value((-num(y_24858))), paint4_24860, down5_24862, a2_24863, flip4_24864})}; invoke(t48705, NM(1557), SITE(30758), t48706, uint32_t(2)); }); });
return undefined;
}
}
if ((({ Value t48708 = ({ Value t48707 = x_24857; add(t48707, Value(((num(w_24854) * num(m3_24859)) / 2.0))); }); less(t48708, Value((num(get(get(K_24852, NM(204), SITE(30759)), NM(0), SITE(30760))) - 2.0)), 0); }) || ({ double t48710 = ({ Value t48709 = x_24857; (num(t48709) - ((num(w_24854) * num(m3_24859)) / 2.0)); }); less(Value(t48710), add(get(K_24852, NM(264), SITE(30761)), Value(2.0)), 1); }))) {
return undefined;
}
const Value t48711 = K_24852; needObject(t48711); Value c2_24865 = get(t48711, NM(99), SITE(30762)); Value S37_24866 = f2873(key7_24853, w_24854, lo_24855, hi_24856, m3_24859, paint4_24860); Value o_24867 = get(c2_24865, NM(151), SITE(30763));
if (!truthy(S37_24866)) {
{
(void)({ const Value t48712 = c2_24865; invoke(t48712, NM(54), SITE(30764), nullptr, uint32_t(0)); });
(void)({ const Value t48713 = c2_24865; ({ const Value t48714[] = {x_24857, y_24858}; invoke(t48713, NM(153), SITE(30765), t48714, uint32_t(2)); }); });
(void)({ const Value t48715 = c2_24865; ({ const Value t48716[] = {(truthy(flip4_24864) ? Value((-num(m3_24859))) : m3_24859), (truthy(down5_24862) ? m3_24859 : Value((-num(m3_24859))))}; invoke(t48715, NM(128), SITE(30766), t48716, uint32_t(2)); }); });
(void)({ const double t48717 = (num(o_24867) * num(a2_24863)); set(c2_24865, NM(151), Value(t48717), SITE(30767)); t48717; });
(void)({ const Value t48718[] = {({ const Value t48719[] = {c2_24865, Value((less(n3_24861, Value(0.5), 1) ? 1.0 : 0.0)), Value((1.0 / num(m3_24859)))}; construct(G.Brush_2367, t48719, uint32_t(3)); })}; call(paint4_24860, undefined, t48718, uint32_t(1)); });
(void)({ const Value t48720 = c2_24865; invoke(t48720, NM(61), SITE(30768), nullptr, uint32_t(0)); });
return undefined;
}
}
if (truthy(({ const Value t48721 = down5_24862; truthy(t48721) ? t48721 : flip4_24864; }))) {
{
(void)({ const Value t48722 = c2_24865; invoke(t48722, NM(54), SITE(30769), nullptr, uint32_t(0)); });
(void)({ const Value t48723 = c2_24865; ({ const Value t48724[] = {x_24857, y_24858}; invoke(t48723, NM(153), SITE(30770), t48724, uint32_t(2)); }); });
(void)({ const Value t48725 = c2_24865; ({ const Value t48726[] = {Value((truthy(flip4_24864) ? (-1.0) : 1.0)), Value((truthy(down5_24862) ? (-1.0) : 1.0))}; invoke(t48725, NM(128), SITE(30771), t48726, uint32_t(2)); }); });
(void)(x_24857 = (y_24858 = Value(0.0)));
}
}
double X_24868 = ({ Value t48727 = x_24857; (num(t48727) - ((num(get(S37_24866, NM(32), SITE(30772))) / 2.0) * num(m3_24859))); }); double Y_24869 = ({ Value t48728 = y_24858; (num(t48728) - (num(get(S37_24866, NM(603), SITE(30773))) * num(m3_24859))); }); double W6_24870 = (num(get(S37_24866, NM(32), SITE(30774))) * num(m3_24859)); double H5_24871 = (num(get(S37_24866, NM(155), SITE(30775))) * num(m3_24859));
(void)({ const double t48729 = (num(o_24867) * num(a2_24863)); set(c2_24865, NM(151), Value(t48729), SITE(30776)); t48729; });
if ((less(n3_24861, Value(0.995), 0) || less(a2_24863, Value(1.0), 0))) {
(void)({ const Value t48730 = c2_24865; ({ const Value t48731[] = {get(S37_24866, NM(223), SITE(30777)), Value(X_24868), Value(Y_24869), Value(W6_24870), Value(H5_24871)}; invoke(t48730, NM(152), SITE(30778), t48731, uint32_t(5)); }); });
}
if (less(n3_24861, Value(0.005), 1)) {
{
(void)({ const double t48732 = ((num(o_24867) * num(a2_24863)) * num(n3_24861)); set(c2_24865, NM(151), Value(t48732), SITE(30779)); t48732; });
(void)({ const Value t48733 = c2_24865; ({ const Value t48734[] = {get(S37_24866, NM(292), SITE(30780)), Value(X_24868), Value(Y_24869), Value(W6_24870), Value(H5_24871)}; invoke(t48733, NM(152), SITE(30781), t48734, uint32_t(5)); }); });
}
}
(void)({ const Value t48735 = o_24867; set(c2_24865, NM(151), t48735, SITE(30782)); t48735; });
if (truthy(({ const Value t48736 = down5_24862; truthy(t48736) ? t48736 : flip4_24864; }))) {
(void)({ const Value t48737 = c2_24865; invoke(t48737, NM(61), SITE(30783), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 83875
Value w2953(const Call& c) { Globals& G = *now_; (void)c;   const Value thing2_25307 = c.fn->held_()[0]; const double X_25383 = num(c.fn->held_()[1]); const double z_25385 = num(c.fn->held_()[2]); const Value busy3_25302 = c.fn->held_()[3]; const Value time_25300 = c.fn->held_()[4]; const Value r_25382 = c.fn->held_()[5]; const Value K_25295 = c.fn->held_()[6]; const Value seen2_25305 = c.fn->held_()[7]; const Value Q_25296 = c.fn->held_()[8];   
(void)f2937(TX(1985), Value(X_25383), Value(z_25385), Value(6.0), Value(3.0), Value(1.0), G.PLAY_2442, seen2_25305, K_25295, Q_25296);
if (less(busy3_25302, Value(0.4), 1)) {
{ double e_25395 = 0.0;
for (; (e_25395 < 3.0); (e_25395 = (e_25395 + 1.0))) {
{
double u_25396 = (std::sin(({ double t49895 = (num(time_25300) * (0.5 + (0.2 * num(({ const Value t49894[] = {Value((6.0 + e_25395))}; call(r_25382, undefined, t49894, uint32_t(1)); }))))); (t49895 + (e_25395 * 2.0)); })) * 2.6);
(void)f2919(K_25295, Value((X_25383 + u_25396)), Value((z_25385 - 0.3)), ({ Obj* t49896 = object(7); copyInto(t49896, f2916(Value(std::floor((num(({ const Value t49897[] = {Value((9.0 + e_25395))}; call(r_25382, undefined, t49897, uint32_t(1)); })) * 1000000.0))))); t49896->put(NM(107), Value(0.62)); t49896->put(NM(304), Value((e_25395 == 1.0))); t49896->put(NM(79), Value(Jmod(({ double t49898 = (num(time_25300) * 6.0); (t49898 + e_25395); }), 10000.0))); t49896->put(NM(85), Value(((std::cos(({ double t49900 = (num(time_25300) * (0.5 + (0.2 * num(({ const Value t49899[] = {Value((6.0 + e_25395))}; call(r_25382, undefined, t49899, uint32_t(1)); }))))); (t49900 + (e_25395 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t49896->put(NM(117), Value(0.0)); t49896->put(NM(1), Value(e_25395)); Value{t49896}; }), MISSING);
}
} }
}
return undefined;
}
// front5 84772
bool f3050(Value p_26006, Value K_25977, double Zc_25988, Value G14_25987) { 
return (({ double t51598 = ({ double t51595 = ({ Value t51593 = element(p_26006, 3.0); (num(t51593) * ({ Value t51592 = get(K_25977, NM(81), SITE(32544)); (num(t51592) - num(element(p_26006, 0.0))); })); }); (t51595 + ({ Value t51594 = element(p_26006, 4.0); (num(t51594) * (Zc_25988 - num(element(p_26006, 1.0)))); })); }); (t51598 + ({ Value t51597 = element(p_26006, 5.0); (num(t51597) * ({ double t51596 = (num(get(K_25977, NM(575), SITE(32545))) - num(G14_25987)); (t51596 - num(element(p_26006, 2.0))); })); })); }) > 0.0);
}
// nebula 85152
Value f3102(Value sd_26275) { Globals& G = *now_; 
if (!equal(({ Value t51999; t51999 = ({ const Value t52000 = G.cloudy2_2472; if (t52000.none()) goto L51998; get(t52000, NM(1561), SITE(32836)); }); L51998: t51999; }), sd_26275)) {
{
(void)(G.cloudy2_2472 = null);
if (equal(Value(kindOf(globalOr(NM(30)))), TX(24))) {
return null;
}
Value el2_26279 = ({ const Value t52001 = global(NM(30), SITE(32837)); ({ const Value t52002[] = {TX(303)}; invoke(t52001, NM(591), SITE(32838), t52002, uint32_t(1)); }); });
(void)({ const double t52003 = G.NW_2473; set(el2_26279, NM(51), Value(t52003), SITE(32839)); t52003; });
(void)({ const double t52004 = G.NT_2475; set(el2_26279, NM(338), Value(t52004), SITE(32840)); t52004; });
Value g_26280 = ({ const Value t52005 = el2_26279; ({ const Value t52006[] = {TX(304)}; invoke(t52005, NM(592), SITE(32841), t52006, uint32_t(1)); }); }); Value im2_26281 = ({ Value t52008; t52008 = ({ const Value t52009 = g_26280; if (t52009.none()) goto L52007; const Value t52010 = get(t52009, NM(593), SITE(32842)); if (t52010.none()) goto L52007; ({ const Value t52011[] = {Value(G.NW_2473), Value(G.NT_2475)}; call(t52010, t52009, t52011, uint32_t(2)); }); }); L52007: t52008; });
if (!truthy(({ Value t52013; t52013 = ({ const Value t52014 = im2_26281; if (t52014.none()) goto L52012; get(t52014, NM(594), SITE(32843)); }); L52012: t52013; }))) {
return null;
}
(void)(G.cloudy2_2472 = made(SHAPE(480), {sd_26275, el2_26279, g_26280, im2_26281, Value(0.0)}));
}
}
Value q2_26276 = G.cloudy2_2472;
if (({ Value t52015 = get(q2_26276, NM(327), SITE(32844)); less(t52015, Value(G.NT_2475), 3); })) {
return get(q2_26276, NM(290), SITE(32845));
}
Value im_26278 = get(q2_26276, NM(1587), SITE(32846));
{ double n3_26291 = 0.0;
for (; ((n3_26291 < 6.0) && ({ Value t52021 = get(q2_26276, NM(327), SITE(32849)); less(t52021, Value(G.NT_2475), 0); })); (n3_26291 = (n3_26291 + 1.0)), ({ const Value t52016 = q2_26276; const Value t52018 = get(t52016, NM(327), SITE(32847)); const double t52019 = (num(t52018) + 1.0); set(t52016, NM(327), Value(t52019), SITE(32848)); t52019; })) {
{ double i_26292 = 0.0;
for (; ({ double t52023 = i_26292; (t52023 < G.NW_2473); }); (i_26292 = (i_26292 + 1.0))) {
{
Value j_26293 = get(q2_26276, NM(327), SITE(32850)); double x_26294 = ({ double t52025 = ({ double t52024 = i_26292; (t52024 / G.NW_2473); }); (t52025 * G.TAU45_2459); }); double y_26295 = (((num(j_26293) / G.NH_2474) - 0.5) * 2.0); double line8_26296 = ((y_26295 + 0.42) - (0.52 * std::sin((x_26294 + 1.0)))); double o_26297 = (({ double t52026 = (num(j_26293) * G.NW_2473); (t52026 + i_26292); }) * 4.0);
if ((std::fabs(line8_26296) > 0.75)) {
{
(void)({ const double t52027 = 0.0; put(get(im_26278, NM(594), SITE(32851)), Value((o_26297 + 3.0)), Value(t52027)); t52027; });
continue;
}
}
double f1_26298 = f3103(3300.0, (x_26294 * 1.4), (y_26295 * 2.4), sd_26275); double f22_26299 = f3103(3330.0, ((x_26294 * 2.0) + 2.0), (y_26295 * 3.0), sd_26275); double band5_26300 = ((0.8 * std::exp((-Jpow((line8_26296 / 0.13), 2.0)))) + (0.34 * std::exp((-Jpow((line8_26296 / 0.34), 2.0))))); double core_26301 = (std::exp((-Jpow((line8_26296 / 0.1), 2.0))) * std::exp((-Jpow((std::sin(((x_26294 - 1.2) / 2.0)) / 0.34), 2.0)))); double dust2_26302 = (num(({ const Value t52028[] = {Value((f22_26299 + (0.35 * f1_26298))), Value((-0.16)), Value(0.3)}; call(G.ease_28, undefined, t52028, uint32_t(3)); })) * std::exp((-Jpow(((line8_26296 - (0.05 * f1_26298)) / 0.085), 2.0)))); double k_26303 = (Jmax(0.0, ((band5_26300 * (0.55 + (0.75 * num(({ const Value t52029[] = {Value(f1_26298), Value((-0.45)), Value(0.6)}; call(G.ease_28, undefined, t52029, uint32_t(3)); }))))) + (0.75 * core_26301))) * (1.0 - (0.84 * dust2_26302)));
(void)({ const double t52030 = 150.0; put(get(im_26278, NM(594), SITE(32852)), Value(o_26297), Value(t52030)); t52030; });
(void)({ const double t52031 = (152.0 - (6.0 * core_26301)); put(get(im_26278, NM(594), SITE(32853)), Value((o_26297 + 1.0)), Value(t52031)); t52031; });
(void)({ const double t52032 = (170.0 - (40.0 * core_26301)); put(get(im_26278, NM(594), SITE(32854)), Value((o_26297 + 2.0)), Value(t52032)); t52032; });
(void)({ const double t52033 = Jmin(230.0, (176.0 * k_26303)); put(get(im_26278, NM(594), SITE(32855)), Value((o_26297 + 3.0)), Value(t52033)); t52033; });
}
} }
} }
if (({ Value t52034 = get(q2_26276, NM(327), SITE(32856)); less(t52034, Value(G.NT_2475), 3); })) {
(void)({ const Value t52035 = get(q2_26276, NM(192), SITE(32857)); ({ const Value t52036[] = {im_26278, Value(0.0), Value(0.0)}; invoke(t52035, NM(595), SITE(32858), t52036, uint32_t(3)); }); });
}
return null;
}
// function 89679
Value w3305(const Call& c) { (void)c;   const Value a2_27927 = c.fn->held_()[0]; const Value w_27928 = c.fn->held_()[1]; const double top2_27939 = num(c.fn->held_()[2]);  Value v_27980 = c[0]; 
return listed({listed({add(a2_27927, Value((num(w_27928) * num(v_27980)))), Value(top2_27939)}), listed({add(a2_27927, Value((num(w_27928) * num(v_27980)))), Value((top2_27939 + 1.3))})});
}
// function 89704
Value w3312(const Call& c) { (void)c;     Value v_28009 = c[0]; 
return Value((num(v_28009) * 0.85));
}
// r 91334
Value f3453(double n3_29080, double s2_29072) { Globals& G = *now_; 
return ({ const Value t58901[] = {Value(s2_29072), Value(n3_29080), Value(83.0)}; call(G.hash_29, undefined, t58901, uint32_t(3)); });
}
// function 91374
Value w3458(const Call& c) { Globals& G = *now_; (void)c;   const double a2_29095 = num(c.fn->held_()[0]); const Value wheel5_29100 = c.fn->held_()[1]; const double h4_29096 = num(c.fn->held_()[2]);  Value e_29101 = c[0]; 
return listed({listed({Value((a2_29095 - (0.5 * std::cos(num(add(wheel5_29100, Value(((num(e_29101) * G.TAU50_2618) / 6.0)))))))), Value(((h4_29096 + 0.3) - (0.5 * std::sin(num(add(wheel5_29100, Value(((num(e_29101) * G.TAU50_2618) / 6.0))))))))}), listed({Value((a2_29095 + (0.5 * std::cos(num(add(wheel5_29100, Value(((num(e_29101) * G.TAU50_2618) / 6.0)))))))), Value(((h4_29096 + 0.3) + (0.5 * std::sin(num(add(wheel5_29100, Value(((num(e_29101) * G.TAU50_2618) / 6.0))))))))})});
}
// function 92429
Value w3472(const Call& c) { (void)c;     Value r_29210 = c[0]; 
return ({ const Value t59230 = get(r_29210, NM(1620), SITE(36715)); truthy(t59230) ? t59230 : Value(0.0); });
}
// function 94890
Value w3496(const Call& c) { (void)c;   const Value t_29389 = c.fn->held_()[0]; const Value o_29386 = c.fn->held_()[1]; const Value m3_29387 = c.fn->held_()[2]; const Value e_29388 = c.fn->held_()[3];  Value i_29390 = c[0]; 
return Value(({ double t59610 = ({ double t59608 = ({ double t59605 = Jpow((1.0 - num(t_29389)), 2.0); (t59605 * num(element(o_29386, i_29390))); }); (t59608 + ({ double t59607 = ({ double t59606 = (2.0 * num(t_29389)); (t59606 * (1.0 - num(t_29389))); }); (t59607 * num(element(m3_29387, i_29390))); })); }); (t59610 + ({ double t59609 = (num(t_29389) * num(t_29389)); (t59609 * num(element(e_29388, i_29390))); })); }));
}
// ring5 98250
Value w3617(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_30112 = c.fn->held_()[0]; Box* B8_30124 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* D9_30125 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ex_30119 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* eb_30120 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value V3_30094 = c.fn->held_()[5]; Box* at11_30118 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value w_30217 = c[0]; Value y02_30218 = c[1]; Value y12_30219 = c[2]; Value c2_30220 = c[3]; 
double N8_30221 = 12.0; double x_30222 = (num(({ Value t61340 = get(s2_30112, NM(297), SITE(38256)); add(t61340, get(s2_30112, NM(597), SITE(38257))); })) / 2.0); Value z_30223 = add(B8_30124->v, Value((num(D9_30125->v) / 2.0)));
{ double e_30224 = 0.0;
for (; (e_30224 < N8_30221); (e_30224 = (e_30224 + 1.0))) {
{
double a2_30225 = ((e_30224 / N8_30221) * 6.2832); double b_30226 = (((e_30224 + 1.0) / N8_30221) * 6.2832); Value n3_30228 = f3630(Value(std::sin(((a2_30225 + b_30226) / 2.0))), 0.0, (-std::cos(((a2_30225 + b_30226) / 2.0))), ex_30119, eb_30120);
(void)({ Value t61342 = listed({f3618(a2_30225, y02_30218, x_30222, w_30217, z_30223), f3618(b_30226, y02_30218, x_30222, w_30217, z_30223), f3618(b_30226, y12_30219, x_30222, w_30217, z_30223), f3618(a2_30225, y12_30219, x_30222, w_30217, z_30223)}); f3633(t61342, G.PLAIN4_3004, c2_30220, n3_30228, undefined, undefined, V3_30094, at11_30118); });
}
} }
return undefined;
}
// function 98566
Value w3688(const Call& c) { Globals& G = *now_; (void)c;   Box* x02_30541 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x12_30542 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value card2_30510 = c.fn->held_()[2]; const double q2_30522 = num(c.fn->held_()[3]); const double k_30516 = num(c.fn->held_()[4]);  Value s2_30573 = c[0]; 
return Value(less(({ const Value t61776[] = {get(s2_30573, NM(297), SITE(38615)), get(s2_30573, NM(597), SITE(38616)), f3686(x02_30541->v, card2_30510, q2_30522, k_30516), f3686(x12_30542->v, card2_30510, q2_30522, k_30516)}; call(G.cross2_2987, undefined, t61776, uint32_t(4)); }), Value(0.0), 1));
}
// ds 98709
double f3701(Value x_30667, Value b_30668, Value sg_30626, double cs2_30635, double sn_30636) { 
return ({ double t61921 = (less(sg_30626, Value(0.0), 0) ? (num(x_30667) * cs2_30635) : ((-num(x_30667)) * cs2_30635)); (t61921 + (num(b_30668) * sn_30636)); });
}
// z 99611
Value w3768(const Call& c) { Globals& G = *now_; (void)c;     Value s2_31075 = c[0]; Value at11_31076 = c[1]; Value t62495 = c[2]; if (t62495.undef()) t62495 = Value(1.0); Value dir_31077 = t62495; 
return ({ const Value t62496[] = {G.STRIP2_3075, at11_31076, dir_31077}; call(G.zOf_40, undefined, t62496, uint32_t(3)); });
}
// function 99809
Value w3794(const Call& c) { (void)c;   const double f3_31251 = num(c.fn->held_()[0]);  Value v_31252 = c[0]; 
return Value((num(v_31252) * f3_31251));
}
// function 101770
Value w3821(const Call& c) { (void)c;   const Value f3_31418 = c.fn->held_()[0];  Value q2_31422 = c[0]; 
return ({ const Value t63063[] = {get(q2_31422, NM(571), SITE(39428))}; call(f3_31418, undefined, t63063, uint32_t(1)); });
}
// f3 102350
Value w3937(const Call& c) { (void)c;      
return listed({Value(0.0), Value(0.0)});
}
// function 102660
Value w4013(const Call& c) { (void)c;   Box* topH_31798 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value len_31766 = c.fn->held_()[1]; const Value m3_32483 = c.fn->held_()[2]; const Value liftH_31796 = c.fn->held_()[3]; const Value Ol_31774 = c.fn->held_()[4];  Value __32487 = c[0]; Value i_32488 = c[1]; 
return Value((num(f4011(((num(i_32488) * 5.0) + 0.5), topH_31798, len_31766, m3_32483, liftH_31796, Ol_31774)) / 100.0));
}
// function 102876
Value w4043(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_32587 = c.fn->held_()[0]; const Value P14_32596 = c.fn->held_()[1]; const Value v_32600 = c.fn->held_()[2]; const double w_32590 = num(c.fn->held_()[3]);   
if (!equal(get(q2_32587, NM(1713), SITE(40326)), Value(0.0))) {
(void)({ const Value t64801[] = {P14_32596, Value((num(element(v_32600, 1.0)) * 0.5)), add(element(v_32600, 0.0), Value(4.0)), Value(0.9)}; call(G.seat_3173, undefined, t64801, uint32_t(4)); });
}
(void)({ double t64814 = ({ Value t64807 = ({ const Value t64802[] = {P14_32596, q2_32587}; call(G.drv_3174, undefined, t64802, uint32_t(2)); }); (num(t64807) * num(({ const Value t64806 = ({ Value t64804; t64804 = ({ const Value t64805 = get(q2_32587, NM(515), SITE(40327)); if (t64805.none()) goto L64803; element(t64805, 0.0); }); L64803: t64804; }); !t64806.none() ? t64806 : Value((w_32590 * 0.42)); }))); }); f4025(P14_32596, Value(t64814), ({ const Value t64813 = ({ Value t64809; t64809 = ({ const Value t64810 = get(q2_32587, NM(515), SITE(40328)); if (t64810.none()) goto L64808; element(t64810, 1.0); }); L64808: t64809; }); !t64813.none() ? t64813 : ({ Value t64812 = element(v_32600, 0.0); add(t64812, Value((({ Value t64811 = element(v_32600, 2.0); (num(t64811) - num(element(v_32600, 0.0))); }) * 0.52))); }); }), Value(0.72), 0.45); });
return undefined;
}
// doors2 104894
Value f4059(Value P14_32641, double x_32642, double y02_32643, double y12_32644, Value o_32645) { Globals& G = *now_; if (missing(o_32645)) o_32645 = Value(object()); 
(void)({ const Value t65073 = P14_32641; ({ const Value t65074[] = {({ const Value t65075[] = {Value((-x_32642)), Value(y02_32643), Value(x_32642), Value(y12_32644), Value(1.5)}; call(G.bx_3162, undefined, t65075, uint32_t(5)); }), Value(1.2), TX(2304), Value(0.8)}; invoke(t65073, NM(156), SITE(40452), t65074, uint32_t(4)); }); });
(void)({ const Value t65076 = P14_32641; ({ const Value t65077[] = {glue({TX(2313), Value(y02_32643), TX(2316), Value(y12_32644)}), Value(1.6), TX(1408), Value(0.85)}; invoke(t65076, NM(156), SITE(40453), t65077, uint32_t(4)); }); });
Value n3_32646 = ({ const Value t65078 = get(o_32645, NM(1721), SITE(40454)); !t65078.none() ? t65078 : Value(4.0); });
{ double i_32647 = 0.0;
for (; less(Value(i_32647), n3_32646, 0); (i_32647 = (i_32647 + 1.0))) {
{
Value y_32648 = ({ const Value t65080[] = {Value((y02_32643 + 14.0)), Value((y12_32644 - 20.0)), Value(({ double t65081 = i_32647; (t65081 / (num(n3_32646) - 1.0)); }))}; call(G.I_3160, undefined, t65080, uint32_t(3)); });
(void)({ const Value t65082 = P14_32641; ({ const Value t65083[] = {({ const Value t65084[] = {Value((x_32642 - 15.0)), y_32648, Value((x_32642 + 2.0)), add(y_32648, Value(5.4)), Value(1.0)}; call(G.bx_3162, undefined, t65084, uint32_t(5)); }), TX(2317)}; invoke(t65082, NM(169), SITE(40455), t65083, uint32_t(2)); }); });
(void)({ const Value t65085 = P14_32641; ({ const Value t65086[] = {glue({TX(2295), Value((x_32642 - 15.0)), TX(25), ({ const Value t65087[] = {y_32648}; call(G.N4_3159, undefined, t65087, uint32_t(1)); }), TX(2296), Value((x_32642 + 1.0)), TX(25), ({ const Value t65088[] = {y_32648}; call(G.N4_3159, undefined, t65088, uint32_t(1)); })}), Value(0.7), TX(1408), Value(0.6)}; invoke(t65085, NM(1709), SITE(40456), t65086, uint32_t(4)); }); });
}
} }
for (Walk t65089(({ const Value t65090 = get(o_32645, NM(1722), SITE(40457)); truthy(t65090) ? t65090 : listed({Value(26.0), Value(66.0)}); })); t65089.next();) { Value r_32649 = t65089.now();
{
double X_32650 = ((x_32642 * num(r_32649)) / 100.0);
(void)({ const Value t65091 = P14_32641; ({ const Value t65092[] = {glue({TX(2295), ({ const Value t65093[] = {Value(X_32650)}; call(G.N4_3159, undefined, t65093, uint32_t(1)); }), TX(25), Value((y02_32643 + 2.0)), TX(2296), ({ const Value t65094[] = {Value(X_32650)}; call(G.N4_3159, undefined, t65094, uint32_t(1)); }), TX(25), Value((y12_32644 - 2.0))}), Value(2.6), TX(2317), Value(1.0)}; invoke(t65091, NM(1709), SITE(40458), t65092, uint32_t(4)); }); });
(void)({ const Value t65095 = P14_32641; ({ const Value t65096[] = {glue({TX(2295), ({ const Value t65097[] = {Value((X_32650 - 0.7))}; call(G.N4_3159, undefined, t65097, uint32_t(1)); }), TX(25), Value((y02_32643 + 2.0)), TX(2296), ({ const Value t65098[] = {Value((X_32650 - 0.7))}; call(G.N4_3159, undefined, t65098, uint32_t(1)); }), TX(25), Value((y12_32644 - 2.0))}), Value(0.7), TX(1551), Value(0.4)}; invoke(t65095, NM(1709), SITE(40459), t65096, uint32_t(4)); }); });
(void)({ const Value t65099 = P14_32641; ({ const Value t65100[] = {glue({TX(2295), ({ const Value t65101[] = {Value((X_32650 + 1.4))}; call(G.N4_3159, undefined, t65101, uint32_t(1)); }), TX(25), Value((y02_32643 + 2.0)), TX(2296), ({ const Value t65102[] = {Value((X_32650 + 1.4))}; call(G.N4_3159, undefined, t65102, uint32_t(1)); }), TX(25), Value((y12_32644 - 2.0))}), Value(0.5), TX(1408), Value(0.5)}; invoke(t65099, NM(1709), SITE(40460), t65100, uint32_t(4)); }); });
for (Walk t65103(listed({Value(0.03), Value(0.33), Value(0.66), Value(0.97)})); t65103.next();) { Value t_32652 = t65103.now();
(void)({ const Value t65104 = P14_32641; ({ const Value t65105[] = {({ const Value t65106[] = {Value((X_32650 - 3.6)), Value((num(({ const Value t65107[] = {Value(y02_32643), Value(y12_32644), t_32652}; call(G.I_3160, undefined, t65107, uint32_t(3)); })) - 2.6)), Value((X_32650 + 3.6)), add(({ const Value t65108[] = {Value(y02_32643), Value(y12_32644), t_32652}; call(G.I_3160, undefined, t65108, uint32_t(3)); }), Value(2.6)), Value(1.0)}; call(G.bx_3162, undefined, t65106, uint32_t(5)); }), TX(2317)}; invoke(t65104, NM(169), SITE(40461), t65105, uint32_t(2)); }); });
}
Value h4_32651 = add(Value(y02_32643), ({ const Value t65109 = get(o_32645, NM(611), SITE(40462)); !t65109.none() ? t65109 : Value(34.0); }));
(void)({ const Value t65110 = P14_32641; ({ const Value t65111[] = {glue({TX(2295), ({ const Value t65112[] = {Value(X_32650)}; call(G.N4_3159, undefined, t65112, uint32_t(1)); }), TX(25), h4_32651, TX(2296), ({ const Value t65113[] = {Value((X_32650 - (x_32642 * 0.24)))}; call(G.N4_3159, undefined, t65113, uint32_t(1)); }), TX(25), Value((num(h4_32651) - 2.0))}), Value(3.0), TX(2317), Value(1.0)}; invoke(t65110, NM(1709), SITE(40463), t65111, uint32_t(4)); }); });
(void)({ const Value t65114 = P14_32641; ({ const Value t65115[] = {glue({TX(2295), ({ const Value t65116[] = {Value(X_32650)}; call(G.N4_3159, undefined, t65116, uint32_t(1)); }), TX(25), Value((num(h4_32651) - 1.4)), TX(2296), ({ const Value t65117[] = {Value((X_32650 - (x_32642 * 0.24)))}; call(G.N4_3159, undefined, t65117, uint32_t(1)); }), TX(25), Value((num(h4_32651) - 3.4))}), Value(0.7), TX(1408), Value(0.5)}; invoke(t65114, NM(1709), SITE(40464), t65115, uint32_t(4)); }); });
}
}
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
// PARTS 107701
Value f4091(Value k_32835, Value rear2_32836, Value land_32837) { Globals& G = *now_; 
if (equal(k_32835, TX(2359))) {
return listed({TX(2360), (truthy(element(G.KINDS7_3188, rear2_32836)) ? rear2_32836 : TX(235))});
}
if (equal(k_32835, TX(1654))) {
return listed({TX(1653), TX(1655)});
}
if (equal(k_32835, TX(2361))) {
return listed({TX(2362), TX(2363)});
}
if (equal(k_32835, TX(300))) {
return listed({(truthy(({ const Value t65736 = Value(toStr(({ const Value t65735 = rear2_32836; truthy(t65735) ? t65735 : TX(26); }))); ({ const Value t65737[] = {TX(1913)}; invoke(t65736, NM(325), SITE(40707), t65737, uint32_t(1)); }); })) ? TX(1913) : TX(1915)), (truthy(({ const Value t65739 = Value(toStr(({ const Value t65738 = rear2_32836; truthy(t65738) ? t65738 : TX(26); }))); ({ const Value t65740[] = {TX(2365)}; invoke(t65739, NM(1028), SITE(40708), t65740, uint32_t(1)); }); })) ? TX(2364) : TX(300))});
}
if ((equal(k_32835, TX(2053)) && equal(land_32837, TX(40)))) {
return listed({TX(2366), null});
}
return listed({k_32835, ({ const Value t65741 = element(G.TOWS_3286, k_32835); truthy(t65741) ? t65741 : null; })});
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
// P14 125853
Value w4129(const Call& c) { (void)c;   const Value B8_33057 = c.fn->held_()[0]; const double turn4_33061 = num(c.fn->held_()[1]); const Value cx_33060 = c.fn->held_()[2]; const Value f3_33058 = c.fn->held_()[3]; const Value box10_33055 = c.fn->held_()[4]; const Value hy2_33059 = c.fn->held_()[5];  Value X_33070 = c[0]; Value h4_33071 = c[1]; Value z_33072 = c[2]; 
double Z5_33073 = Jmax(0.12, num(z_33072)); Value a2_33074 = add(X_33070, Value(((num(z_33072) - (num(get(B8_33057, NM(6), SITE(41040))) * 0.55)) * turn4_33061)));
return listed({add(cx_33060, Value(((num(a2_33074) / Z5_33073) * num(f3_33058)))), ({ Value t66212 = add(get(box10_33055, NM(33), SITE(41041)), hy2_33059); add(t66212, Value((((num(get(B8_33057, NM(603), SITE(41042))) - num(h4_33071)) / Z5_33073) * num(f3_33058)))); })});
}
// soft9 125912
Value f4138(Value l_33127, Value x_33054) { 
{ double n3_33128 = 1.0;
for (; ({ double t66241 = n3_33128; less(Value(t66241), lengthOf(l_33127, SITE(41055)), 0); }); (n3_33128 = (n3_33128 + 1.0))) {
(void)({ const Value t66242 = x_33054; ({ Arr* t66243 = array(3); spread(t66243, element(l_33127, (n3_33128 - 1.0))); t66243->push(Value((num(({ Value t66244 = element(element(l_33127, (n3_33128 - 1.0)), 0.0); add(t66244, element(element(l_33127, n3_33128), 0.0)); })) / 2.0))); t66243->push(Value((num(({ Value t66245 = element(element(l_33127, (n3_33128 - 1.0)), 1.0); add(t66245, element(element(l_33127, n3_33128), 1.0)); })) / 2.0))); const Value t66243r = invoke(t66242, NM(322), SITE(41056), t66243->a, uint32_t(t66243->n)); keep(t66243); t66243r; }); });
} }
(void)({ const Value t66246 = x_33054; ({ Arr* t66247 = array(1); spread(t66247, element(l_33127, (num(lengthOf(l_33127, SITE(41057))) - 1.0))); const Value t66247r = invoke(t66246, NM(138), SITE(41058), t66247->a, uint32_t(t66247->n)); keep(t66247); t66247r; }); });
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
// door4 139453
Value f4270(Value s2_33992, Value c2_33993, Box* cap3_33854, Box* stamp3_33836, Box* die2_33842) { Globals& G = *now_; 
if (truthy(({ const Value t68048 = get(c2_33993, NM(1842), SITE(42275)); truthy(t68048) ? t68048 : Value((less(get(c2_33993, NM(78), SITE(42276)), Value((-10.0)), 1) && !truthy(({ const Value t68046 = ({ Arr* t68041 = array(2); spread(t68041, ({ const Value t68042 = global(NM(2), SITE(42277)); ({ const Value t68043[] = {G.KITS_161}; invoke(t68042, NM(1114), SITE(42278), t68043, uint32_t(1)); }); })); spread(t68041, ({ const Value t68044 = global(NM(2), SITE(42279)); ({ const Value t68045[] = {G.DOOMED_162}; invoke(t68044, NM(1114), SITE(42280), t68045, uint32_t(1)); }); })); Value{t68041}; }); ({ const Value t68047[] = {Value(function(w4271, "", 1, {c2_33993}, 2))}; invoke(t68046, NM(8), SITE(42281), t68047, uint32_t(1)); }); })))); }))) {
return Value(array());
}
Value k_33994 = ({ const Value t68049[] = {get(c2_33993, NM(78), SITE(42282))}; call(G.kitOf_163, undefined, t68049, uint32_t(1)); }); Value off3_33995 = (!truthy(f4296(s2_33992, c2_33993, stamp3_33836)) ? TX(2631) : TX(26));
if (truthy(k_33994)) {
return listed({made(SHAPE(631), {TX(26), listed({made(SHAPE(632), {TX(2632), listed({TX(1091), Value(toStr(get(c2_33993, NM(1), SITE(42283))))}), glue({({ const Value t68050[] = {get(element(G.KITS_161, k_33994), NM(1205), SITE(42284))}; call(cap3_33854->v, undefined, t68050, uint32_t(1)); }), TX(2633)}), off3_33995})})})});
}
Value l_33996 = ({ const Value t68053 = ({ const Value t68051 = global(NM(2), SITE(42285)); ({ const Value t68052[] = {G.KITS_161}; invoke(t68051, NM(415), SITE(42286), t68052, uint32_t(1)); }); }); ({ const Value t68054[] = {Value(function(w4272, "", 1, {c2_33993, s2_33992}, 2))}; invoke(t68053, NM(4), SITE(42287), t68054, uint32_t(1)); }); }); Value d_33997 = f4307(s2_33992, c2_33993, die2_33842); Value more7_33998 = ({ const Value t68057 = ({ const Value t68055 = global(NM(2), SITE(42288)); ({ const Value t68056[] = {G.KITS_161}; invoke(t68055, NM(415), SITE(42289), t68056, uint32_t(1)); }); }); ({ const Value t68058[] = {Value(function(w4273, "", 1, {c2_33993, s2_33992}, 2))}; invoke(t68057, NM(8), SITE(42290), t68058, uint32_t(1)); }); });
if (((!truthy(lengthOf(l_33996, SITE(42291))) && !truthy(d_33997)) && !truthy(more7_33998))) {
return Value(array());
}
return listed({made(SHAPE(631), {TX(26), listed({made(SHAPE(632), {TX(2632), listed({TX(1091), Value(toStr(get(c2_33993, NM(1), SITE(42292))))}), ({ const Value t68064 = ({ const Value t68062 = ({ Arr* t68059 = array(2); spread(t68059, ({ const Value t68060 = l_33996; ({ const Value t68061[] = {Value(function(w4274, "", 1, {}, 2))}; invoke(t68060, NM(41), SITE(42293), t68061, uint32_t(1)); }); })); spread(t68059, (truthy(d_33997) ? listed({get(element(G.DOOMED_162, d_33997), NM(18), SITE(42294))}) : Value(array()))); Value{t68059}; }); ({ const Value t68063[] = {TX(2582)}; invoke(t68062, NM(42), SITE(42295), t68063, uint32_t(1)); }); }); truthy(t68064) ? t68064 : TX(2634); }), off3_33995})})})});
}
Value w4270(const Call& c) { (void)c; Box* cap3_33854 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stamp3_33836 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* die2_33842 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f4270(c[0], c[1], cap3_33854, stamp3_33836, die2_33842)); }
// function 139943
Value w4397(const Call& c) { (void)c;     Value x_34361 = c[0]; Value y_34362 = c[1]; 
return Value(({ const double t69098 = ({ Value t69096 = get(y_34362, NM(1895), SITE(43236)); (num(t69096) - num(get(x_34361, NM(1895), SITE(43237)))); }); truthy(t69098) ? t69098 : ({ Value t69097 = get(y_34362, NM(1926), SITE(43238)); (num(t69097) - num(get(x_34361, NM(1926), SITE(43239)))); }); }));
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
// function 140497
Value w4463(const Call& c) { (void)c;     Value x_34591 = c[0]; 
return Value(!equal(get(x_34591, NM(154), SITE(43925)), TX(2577)));
}
// function 142257
Value w4571(const Call& c) { (void)c;     Value x_34958 = c[0]; 
return get(x_34958, NM(820), SITE(45680));
}
// function 143222
Value w4638(const Call& c) { (void)c;     Value p2_35217 = c[0]; 
return ({ const Value t72158 = p2_35217; ({ const Value t72159[] = {Value(0.0), Value(0.0), Value(0.34), Value(0.03), TX(3544)}; invoke(t72158, NM(97), SITE(46061), t72159, uint32_t(5)); }); });
}
// function 144186
Value w4727(const Call& c) { (void)c;   const Value x_35522 = c.fn->held_()[0]; const Value y_35520 = c.fn->held_()[1]; const bool old2_35519 = truthy(c.fn->held_()[2]); const Value i1_35505 = c.fn->held_()[3]; const Value i2_35506 = c.fn->held_()[4];  Value p_35526 = c[0]; 
(void)({ const Value t72776 = p_35526; ({ const Value t72777[] = {x_35522, Value(0.0), Value(function(w4728, "", 1, {y_35520}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t72776, NM(404), SITE(46463), t72777, uint32_t(6)); }); });
(void)({ const Value t72778 = p_35526; ({ const Value t72779[] = {x_35522, y_35520, Value(function(w4729, "", 1, {Value(old2_35519), i1_35505, i2_35506}, 2))}; invoke(t72778, NM(404), SITE(46464), t72779, uint32_t(3)); }); });
return undefined;
}
// function 146135
Value w4865(const Call& c) { (void)c;   const Value w_35999 = c.fn->held_()[0]; const Value k_35996 = c.fn->held_()[1]; const Value X_35997 = c.fn->held_()[2]; const Value P14_35993 = c.fn->held_()[3];  Value p2_36034 = c[0]; 
double L2_36035 = (num(w_35999) / num(k_35996));
(void)({ const Value t74336 = p2_36034; ({ const Value t74337[] = {Value(0.0), Value(0.0), Value(L2_36035), Value(0.13), TX(3529)}; invoke(t74336, NM(97), SITE(47273), t74337, uint32_t(5)); }); });
(void)({ const Value t74338 = p2_36034; ({ const Value t74339[] = {listed({listed({Value(0.0), Value(0.015)}), listed({Value(L2_36035), Value(0.015)})}), TX(3942), Value(0.01)}; invoke(t74338, NM(156), SITE(47274), t74339, uint32_t(3)); }); });
{ double a2_36036 = (Jmod((num(({ const Value t74341[] = {get(P14_35993, NM(99), SITE(47275))}; call(X_35997, undefined, t74341, uint32_t(1)); })) / num(k_35996)), 1.2) - 1.2);
for (; (a2_36036 < L2_36035); (void)(a2_36036 = (a2_36036 + 1.2))) {
(void)({ const Value t74342 = p2_36034; ({ const Value t74343[] = {Value(a2_36036), Value((-0.02)), Value(0.07), Value(0.15), TX(3943)}; invoke(t74342, NM(97), SITE(47276), t74343, uint32_t(5)); }); });
} }
return undefined;
}
// function 146619
Value w4926(const Call& c) { (void)c;   const Value t_36130 = c.fn->held_()[0];  Value p3_36151 = c[0]; 
(void)({ const Value t74704 = p3_36151; ({ const Value t74705[] = {Value(9.0), Value((-0.07)), Value(0.0), Value(0.055), made(SHAPE(790), {Value(1.0)})}; invoke(t74704, NM(898), SITE(47479), t74705, uint32_t(5)); }); });
(void)({ const Value t74706 = p3_36151; ({ const Value t74707[] = {Value(0.0), Value(0.07), Value(function(w4927, "", 1, {t_36130}, 2)), Value(0.0), Value(0.7)}; invoke(t74706, NM(404), SITE(47480), t74707, uint32_t(5)); }); });
return undefined;
}
// view 147407
Value w4967(const Call& c) { Globals& G = *now_; (void)c;   const Value X_36268 = c.fn->held_()[0];  Value t_36271 = c[0]; 
return (less(t_36271, Value(7.2), 0) ? listed({Value((num(X_36268) - 0.1)), Value(1.0), ({ const Value t75078[] = {Value(1.5), Value(1.75), ({ const Value t75079[] = {t_36271, Value(0.0), Value(6.0)}; call(G.S19_4564, undefined, t75079, uint32_t(3)); })}; call(G.mix24_4559, undefined, t75078, uint32_t(3)); })}) : (less(t_36271, Value(12.2), 0) ? listed({({ const Value t75080[] = {add(X_36268, Value(0.16)), add(X_36268, Value(0.34)), ({ const Value t75081[] = {t_36271, Value(9.6), Value(10.8)}; call(G.S19_4564, undefined, t75081, uint32_t(3)); })}; call(G.mix24_4559, undefined, t75080, uint32_t(3)); }), ({ const Value t75082[] = {Value(1.02), Value(0.66), ({ const Value t75083[] = {t_36271, Value(9.6), Value(10.8)}; call(G.S19_4564, undefined, t75083, uint32_t(3)); })}; call(G.mix24_4559, undefined, t75082, uint32_t(3)); }), ({ const Value t75084[] = {Value(5.4), Value(5.8), ({ const Value t75085[] = {t_36271, Value(9.6), Value(10.8)}; call(G.S19_4564, undefined, t75085, uint32_t(3)); })}; call(G.mix24_4559, undefined, t75084, uint32_t(3)); })}) : listed({X_36268, Value(1.0), Value(1.7)})));
}
// at 147455
Value w4978(const Call& c) { Globals& G = *now_; (void)c;   const double t1_36285 = num(c.fn->held_()[0]); const Value z_36290 = c.fn->held_()[1]; const Value r_36289 = c.fn->held_()[2]; const Value G14_36284 = c.fn->held_()[3]; const Value t2_36291 = c.fn->held_()[4]; const Value w_36288 = c.fn->held_()[5]; const Value d_36282 = c.fn->held_()[6]; const Value P14_36283 = c.fn->held_()[7]; const double run9_36286 = num(c.fn->held_()[8]);  Value t_36298 = c[0]; 
double dx_36299 = f4976(Jmin(num(t_36298), t1_36285), run9_36286, t1_36285); bool going2_36300 = less(t_36298, Value(t1_36285), 0); Value M6_36301 = listed({({ const Value t75149 = z_36290; ({ const Value t75150[] = {t_36298}; invoke(t75149, NM(6), SITE(47683), t75150, uint32_t(1)); }); }), ({ const Value t75151 = r_36289; ({ const Value t75152[] = {t_36298}; invoke(t75151, NM(6), SITE(47684), t75152, uint32_t(1)); }); })});
if (going2_36300) {
{
(void)({ const Value t75153 = M6_36301; ({ const Value t75154[] = {Value(function(w4979, "", 2, {G14_36284, Value(dx_36299)}, 2))}; invoke(t75153, NM(12), SITE(47685), t75154, uint32_t(1)); }); });
}
} else {
if (truthy(({ const Value t75155[] = {t_36298, t2_36291, add(t2_36291, Value(1.4))}; call(G.on6_4565, undefined, t75155, uint32_t(3)); }))) {
(void)({ Value t75156 = element(M6_36301, 1.0); Value t75157 = add(element(w_36288, 0.0), Value(0.1)); Value t75158 = add(element(w_36288, 1.0), Value(0.06)); f4698(t75156, t75157, t75158, made(SHAPE(766), {Value(1.0)})); });
}
}
return made(SHAPE(798), {({ Obj* t75159 = object(5); t75159->put(NM(193), Value(dx_36299)); t75159->put(NM(516), Value((dx_36299 / num(get(get(G14_36284, NM(330), SITE(47686)), NM(97), SITE(47687)))))); t75159->put(NM(445), Value((dx_36299 / num(get(get(G14_36284, NM(330), SITE(47688)), NM(97), SITE(47689)))))); t75159->put(NM(433), Value(0.0)); copyInto(t75159, ({ const Value t75160[] = {d_36282}; call(G.low7_4586, undefined, t75160, uint32_t(1)); })); Value{t75159}; }), ({ const Value t75161 = M6_36301; ({ const Value t75162[] = {global(NM(476), SITE(47690))}; invoke(t75161, NM(4), SITE(47691), t75162, uint32_t(1)); }); }), made(SHAPE(799), {Value(1.0), Value((less(t_36298, Value((num(get(z_36290, NM(93), SITE(47692))) - 1.4)), 1) ? 1.0 : 0.0))}), listed({({ const Value t75163[] = {d_36282, G14_36284, get(({ const Value t75164[] = {d_36282}; call(G.low7_4586, undefined, t75164, uint32_t(1)); }), NM(143), SITE(47693)), Value(dx_36299)}; call(G.ghost_4589, undefined, t75163, uint32_t(4)); })}), listed({Value(function(w4980, "", 1, {t_36298, t2_36291, G14_36284, z_36290, P14_36283}, 2))})});
}
// function 148217
Value w5163(const Call& c) { (void)c;   const Value c2_36936 = c.fn->held_()[0];  Value p2_36963 = c[0]; 
(void)({ const Value t76309 = p2_36963; ({ const Value t76310[] = {listed({listed({Value((-0.07)), Value((-0.2))}), listed({Value(0.08), Value((-0.2))}), listed({Value(0.08), Value(0.04)}), listed({Value(0.02), Value(0.1)}), listed({Value((-0.07)), Value(0.1)})}), (equal(get(c2_36936, NM(877), SITE(48473)), TX(2707)) ? TX(2428) : TX(3547))}; invoke(t76309, NM(571), SITE(48474), t76310, uint32_t(2)); }); });
(void)({ const Value t76311 = p2_36963; ({ const Value t76312[] = {Value((-0.045)), Value(0.1), Value(0.05), Value(0.035), TX(4223)}; invoke(t76311, NM(97), SITE(48475), t76312, uint32_t(5)); }); });
(void)({ const Value t76313 = p2_36963; ({ const Value t76314[] = {Value((-0.045)), Value((-0.14)), Value(0.1), Value(0.1), TX(3565), Value(0.0)}; invoke(t76313, NM(97), SITE(48476), t76314, uint32_t(6)); }); });
(void)({ const Value t76315 = p2_36963; ({ const Value t76316[] = {TX(3546), Value(0.005), Value((-0.115)), Value(0.055), TX(3710)}; invoke(t76315, NM(93), SITE(48477), t76316, uint32_t(5)); }); });
return undefined;
}
// rust 150739
Value f5254(Value p_37331, Value G14_37332, Value much2_37333) { Globals& G = *now_; 
Value q2_37334 = ({ const Value t76907[] = {({ const Value t76908[] = {get(G14_37332, NM(78), SITE(48815))}; call(G.bodyOf_158, undefined, t76908, uint32_t(1)); })}; call(G.archOf_1120, undefined, t76907, uint32_t(1)); }); Value cx_37335 = ({ Value t76913 = get(get(G14_37332, NM(508), SITE(48816)), NM(0), SITE(48817)); add(t76913, ({ const Value t76912 = ({ Value t76910; t76910 = ({ const Value t76911 = q2_37334; if (t76911.none()) goto L76909; get(t76911, NM(193), SITE(48818)); }); L76909: t76910; }); truthy(t76912) ? t76912 : Value(0.0); })); }); Value cy_37336 = ({ Value t76919 = ({ const Value t76914 = get(get(G14_37332, NM(508), SITE(48819)), NM(33), SITE(48820)); !t76914.none() ? t76914 : get(get(G14_37332, NM(508), SITE(48821)), NM(97), SITE(48822)); }); add(t76919, ({ const Value t76918 = ({ Value t76916; t76916 = ({ const Value t76917 = q2_37334; if (t76917.none()) goto L76915; get(t76917, NM(194), SITE(48823)); }); L76915: t76916; }); truthy(t76918) ? t76918 : Value(0.0); })); }); Value R3_37337 = ({ const Value t76923 = ({ Value t76921; t76921 = ({ const Value t76922 = q2_37334; if (t76922.none()) goto L76920; get(t76922, NM(97), SITE(48824)); }); L76920: t76921; }); truthy(t76923) ? t76923 : add(get(get(G14_37332, NM(508), SITE(48825)), NM(97), SITE(48826)), Value(0.05)); }); double n1_37338 = (2.0 + Jround((num(much2_37333) * 3.0))); Value x02_37339 = add(({ Value t76924 = get(get(G14_37332, NM(508), SITE(48827)), NM(0), SITE(48828)); add(t76924, get(get(G14_37332, NM(508), SITE(48829)), NM(97), SITE(48830))); }), Value(0.2)); double x12_37340 = (({ Value t76925 = get(get(G14_37332, NM(330), SITE(48831)), NM(0), SITE(48832)); (num(t76925) - num(get(get(G14_37332, NM(330), SITE(48833)), NM(97), SITE(48834)))); }) - 0.2); Value at11_37341 = (truthy(q2_37334) ? Value(function(w5255, "", 2, {cx_37335, cy_37336}, 2)) : Value(function(w5256, "", 2, {x02_37339, Value(x12_37340), G14_37332, R3_37337}, 2)));
{ Box* n3_37346 = box(Value(0.0));
for (bool t76926 = false;; t76926 = true) { if (t76926) { n3_37346 = box(n3_37346->v); (n3_37346->v = Value((num(n3_37346->v) + 1.0)));
 } if (!less(n3_37346->v, Value(n1_37338), 0)) break;
{
Value mid6_37347 = ({ Value t76927 = listed({Value(0.62), Value(2.42), Value(1.02), Value(2.02), Value(1.5)}); element(t76927, n3_37346->v); }); double half5_37348 = (0.09 + ({ double t76928 = (0.11 * num(much2_37333)); (t76928 * (1.0 - (0.13 * num(n3_37346->v)))); })); double deep4_37349 = ({ double t76929 = (0.022 + (0.034 * num(much2_37333))); (t76929 * (1.0 - (0.12 * num(n3_37346->v)))); }); double N8_37350 = 14.0;
(void)({ const Value t76930 = p_37331; ({ const Value t76931[] = {f5257(1.0, N8_37350, n3_37346, at11_37341, mid6_37347, half5_37348, R3_37337, deep4_37349), TX(4256), Value(0.0)}; invoke(t76930, NM(571), SITE(48835), t76931, uint32_t(3)); }); });
(void)({ const Value t76932 = p_37331; ({ const Value t76933[] = {f5257(0.66, N8_37350, n3_37346, at11_37341, mid6_37347, half5_37348, R3_37337, deep4_37349), TX(4257), Value(0.0)}; invoke(t76932, NM(571), SITE(48836), t76933, uint32_t(3)); }); });
(void)({ const Value t76934 = p_37331; ({ const Value t76935[] = {f5257(0.3, N8_37350, n3_37346, at11_37341, mid6_37347, half5_37348, R3_37337, deep4_37349), TX(4258), Value(0.0)}; invoke(t76934, NM(571), SITE(48837), t76935, uint32_t(3)); }); });
{ double m3_37358 = 0.0;
for (; (m3_37358 < 4.0); (m3_37358 = (m3_37358 + 1.0))) {
{
const Value t76939 = listOf(({ const Value t76937[] = {add(mid6_37347, Value((((m3_37358 - 1.5) * half5_37348) * 0.62))), add(R3_37337, Value((deep4_37349 * (1.25 + (0.5 * Jmod(num(({ double t76938 = (m3_37358 * 5.0); add(Value(t76938), n3_37346->v); })), 3.0))))))}; call(at11_37341, undefined, t76937, uint32_t(2)); })); Value x_37359 = element(t76939, 0.0); Value y_37360 = element(t76939, 1.0); double r_37361 = (0.005 + (0.0035 * Jmod(num(({ double t76940 = m3_37358; add(Value(t76940), n3_37346->v); })), 3.0)));
(void)({ const Value t76941 = p_37331; ({ const Value t76942[] = {x_37359, y_37360, Value(r_37361), TX(4259), Value(0.0)}; invoke(t76941, NM(80), SITE(48838), t76942, uint32_t(5)); }); });
(void)({ const Value t76943 = p_37331; ({ const Value t76944[] = {Value((num(x_37359) - (r_37361 * 0.25))), add(y_37360, Value((r_37361 * 0.3))), Value((r_37361 * 0.6)), TX(4260), Value(0.0)}; invoke(t76943, NM(80), SITE(48839), t76944, uint32_t(5)); }); });
}
} }
}
} }
return undefined;
}
// set 1137
Value w5571(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value mode_38634 = c[0]; Value car3_38635 = c[1]; 
if (!looseEqual(mode_38634, null)) {
(void)({ const double t80664 = num(mode_38634); set(self, NM(988), Value(t80664), SITE(52459)); t80664; });
}
(void)({ const Value t80667 = (equal(get(self, NM(988), SITE(52463)), Value(1.0)) ? G.US_105 : (truthy(({ const bool t80666 = equal(get(self, NM(988), SITE(52462)), Value(2.0)); !t80666 ? Value(t80666) : car3_38635; })) ? ({ const Value t80665[] = {get(car3_38635, NM(446), SITE(52460)), get(car3_38635, NM(368), SITE(52461))}; call(G.own_106, undefined, t80665, uint32_t(2)); }) : G.METRIC_104)); set(self, NM(524), t80667, SITE(52464)); t80667; });
(void)({ const Value t80668 = get(get(self, NM(524), SITE(52467)), NM(867), SITE(52468)); const Value t80669 = listOf(t80668); ({ const Value t80670 = element(t80669, 0.0); set(self, NM(107), t80670, SITE(52465)); t80670; }); ({ const Value t80671 = element(t80669, 1.0); set(self, NM(86), t80671, SITE(52466)); t80671; }); t80668; });
return undefined;
}
// function 1893
Value w5666(const Call& c) { Globals& G = *now_; (void)c;   const double base9_39005 = num(c.fn->held_()[0]); const Value w_39000 = c.fn->held_()[1]; const bool two6_39002 = truthy(c.fn->held_()[2]); const Value h4_39001 = c.fn->held_()[3];  Value q2_39013 = c[0]; 
(void)({ const Value t81615 = get(G.C_113, NM(195), SITE(53335)); set(q2_39013, NM(49), t81615, SITE(53336)); t81615; });
(void)({ const Value t81616 = q2_39013; ({ const Value t81617[] = {Value(0.0), Value(base9_39005), w_39000, Value(1.0)}; invoke(t81616, NM(235), SITE(53337), t81617, uint32_t(4)); }); });
Value marks3_39014 = (two6_39002 ? listed({listed({Value(0.0), TX(2544)}), listed({Value(0.5), TX(4732)}), listed({Value(1.0), TX(2544)})}) : listed({listed({Value(0.0), TX(4733)}), listed({Value(0.25), TX(4734)}), listed({Value(0.5), TX(4735)}), listed({Value(0.75), TX(3641)})}));
for (Walk t81618(marks3_39014); t81618.next();) { const Value t81619 = listOf(t81618.now()); Value f3_39015 = element(t81619, 0.0); Value n4_39016 = element(t81619, 1.0);
{
(void)({ const Value t81620 = TX(1469); set(q2_39013, NM(49), t81620, SITE(53338)); t81620; });
if (truthy(({ const Value t81621 = f3_39015; !truthy(t81621) ? t81621 : Value(less(f3_39015, Value(1.0), 0)); }))) {
(void)({ const Value t81622 = q2_39013; ({ const Value t81623[] = {Value((num(w_39000) * num(f3_39015))), Value(0.0), Value(1.0), Value(base9_39005)}; invoke(t81622, NM(235), SITE(53339), t81623, uint32_t(4)); }); });
}
(void)({ const Value t81624[] = {q2_39013, n4_39016, ({ const Value t81625[] = {Value(({ double t81626 = (num(f3_39015) * num(w_39000)); (t81626 + (truthy(f3_39015) ? 0.0 : 0.0)); })), Value(0.0), w_39000}; call(G.clamp2_117, undefined, t81625, uint32_t(3)); }), Value((num(h4_39001) - 5.0)), Value(11.0), get(G.C_113, NM(210), SITE(53340)), (equal(f3_39015, Value(0.0)) ? TX(35) : (equal(f3_39015, Value(1.0)) ? TX(32) : TX(34)))}; call(G.label_132, undefined, t81624, uint32_t(7)); });
}
}
return undefined;
}
// back 5286
Value w5942(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_40818 = c[0]; Value S37_40819 = c[1]; 
Value H5_40820 = row({-144.0, 22.0, -104.0, -84.0, -62.0, -100.0, 62.0, -100.0, 104.0, -84.0, 144.0, 22.0, 122.0, 100.0, -122.0, 100.0});
(void)({ const Value t85770 = p_40818; ({ const Value t85771[] = {H5_40820, Value(5.0), TX(5187), TX(5450), Value(1.6)}; invoke(t85770, NM(242), SITE(55869), t85771, uint32_t(5)); }); });
(void)({ const Value t85772 = p_40818; ({ const Value t85773[] = {({ const Value t85774 = H5_40820; ({ const Value t85775[] = {Value(function(w5943, "", 2, {}, 2))}; invoke(t85774, NM(41), SITE(55870), t85775, uint32_t(1)); }); }), Value(4.0), ({ const Value t85776 = p_40818; ({ const Value t85777[] = {Value(0.0), Value((-100.0)), Value(0.0), Value(100.0), TX(5451), TX(3487)}; invoke(t85776, NM(1031), SITE(55871), t85777, uint32_t(6)); }); })}; invoke(t85772, NM(242), SITE(55872), t85773, uint32_t(3)); }); });
(void)({ const Value t85778 = self; ({ const Value t85779[] = {p_40818, S37_40819, Value(function(w5944, "", 2, {S37_40819}, 2))}; invoke(t85778, NM(909), SITE(55873), t85779, uint32_t(3)); }); });
(void)({ const Value t85780 = p_40818; ({ const Value t85781[] = {S37_40819, Value(91.0), Value(12.5), TX(5452), made(SHAPE(1021), {({ Obj* t85782 = object(2); copyInto(t85782, G.SQUARE_192); t85782->put(NM(2423), Value(0.16)); Value{t85782}; }), TX(5453)})}; invoke(t85780, NM(2432), SITE(55874), t85781, uint32_t(5)); }); });
(void)({ const Value t85783 = p_40818; ({ const Value t85784[] = {row({-124.0, 63.0, -44.0, 63.0, -36.0, 57.0, 36.0, 57.0, 44.0, 63.0, 124.0, 63.0, 110.0, 93.0, -110.0, 93.0}), Value(2.0), TX(5454)}; invoke(t85783, NM(242), SITE(55875), t85784, uint32_t(3)); }); });
(void)({ const Value t85785 = p_40818; ({ const Value t85786[] = {add(TX(5455), get(S37_40819, NM(2433), SITE(55876))), Value(0.0), Value(45.5), Value(7.5), TX(3874), made(SHAPE(956), {Value(1.0)})}; invoke(t85785, NM(565), SITE(55877), t85786, uint32_t(6)); }); });
(void)({ const Value t85787 = p_40818; ({ const Value t85788[] = {TX(4869), Value((-100.0)), Value(71.0), Value(7.0), TX(5456), made(SHAPE(1064), {Value(700.0), Value(1.0), Value(4.6)})}; invoke(t85787, NM(565), SITE(55878), t85788, uint32_t(6)); }); });
return undefined;
}
// live 6010
Value w5996(const Call& c) { Globals& G = *now_; (void)c;     Value p_41124 = c[0]; Value S37_41125 = c[1]; Value D9_41126 = c[2]; Value v_41127 = c[3]; 
Value J4_41128 = made(SHAPE(1084), {Value(0.62), Value(0.12), Value(0.9), TX(70), Value(0.06)});
(void)({ const Value t86889 = p_41124; ({ const Value t86890[] = {get(v_41127, NM(57), SITE(56554)), Value((-44.0)), Value(73.0), Value(25.0), ({ const Value t86891 = v_41127; ({ const Value t86892[] = {TX(5668), TX(5676)}; invoke(t86891, NM(196), SITE(56555), t86892, uint32_t(2)); }); }), ({ Obj* t86893 = object(2); copyInto(t86893, J4_41128); t86893->put(NM(2400), Value(32.0)); Value{t86893}; })}; invoke(t86889, NM(2430), SITE(56556), t86890, uint32_t(6)); }); });
(void)({ const Value t86894 = p_41124; ({ const Value t86895[] = {get(v_41127, NM(867), SITE(56557)), Value(14.0), Value(73.0), Value(20.0), TX(5668), ({ Obj* t86896 = object(2); copyInto(t86896, J4_41128); t86896->put(NM(2400), Value(38.0)); Value{t86896}; })}; invoke(t86894, NM(2430), SITE(56558), t86895, uint32_t(6)); }); });
(void)({ const Value t86897 = p_41124; ({ const Value t86898[] = {get(v_41127, NM(2439), SITE(56559)), Value(52.0), Value(76.0), Value(9.0), TX(5668), made(SHAPE(1062), {TX(4336), Value(700.0), Value(26.0)})}; invoke(t86897, NM(60), SITE(56560), t86898, uint32_t(6)); }); });
Value x_41129 = get(p_41124, NM(0), SITE(56561)); Value on13_41130 = get(v_41127, NM(200), SITE(56562));
if (truthy(on13_41130)) {
{
(void)({ const double t86899 = 0.3; set(x_41129, NM(151), Value(t86899), SITE(56563)); t86899; });
(void)({ const Value t86900 = p_41124; ({ const Value t86901[] = {Value(72.0), Value((-68.0)), Value(16.0), TX(5596)}; invoke(t86900, NM(207), SITE(56564), t86901, uint32_t(4)); }); });
(void)({ const double t86902 = 1.0; set(x_41129, NM(151), Value(t86902), SITE(56565)); t86902; });
}
}
(void)({ const Value t86903 = (truthy(on13_41130) ? TX(5116) : TX(3532)); set(x_41129, NM(49), t86903, SITE(56566)); t86903; });
(void)({ const Value t86904 = x_41129; invoke(t86904, NM(132), SITE(56567), nullptr, uint32_t(0)); });
(void)({ const Value t86905 = x_41129; ({ const Value t86906[] = {Value(70.0), Value((-67.6)), Value(9.0), Value(5.6), Value(0.06), Value(0.0), Value(G.TAU3_166)}; invoke(t86905, NM(133), SITE(56568), t86906, uint32_t(7)); }); });
(void)({ const Value t86907 = x_41129; invoke(t86907, NM(134), SITE(56569), nullptr, uint32_t(0)); });
(void)({ const Value t86908 = p_41124; ({ const Value t86909[] = {TX(5677), Value(1.4), Value(65.0), Value((-70.0)), Value(71.0), Value((-70.5))}; invoke(t86908, NM(195), SITE(56570), t86909, uint32_t(6)); }); });
(void)({ const Value t86910 = x_41129; invoke(t86910, NM(54), SITE(56571), nullptr, uint32_t(0)); });
(void)({ const Value t86911 = x_41129; ({ const Value t86912[] = {Value((-2.0)), Value((-8.0))}; invoke(t86911, NM(153), SITE(56572), t86912, uint32_t(2)); }); });

double a2_41132 = (num(({ const Value t86913 = p_41124; ({ const Value t86914[] = {S37_41125, get(v_41127, NM(28), SITE(56573))}; invoke(t86913, NM(1353), SITE(56574), t86914, uint32_t(2)); }); })) - 0.06);
(void)({ const Value t86915 = x_41129; invoke(t86915, NM(54), SITE(56575), nullptr, uint32_t(0)); });
(void)({ const Value t86916 = x_41129; ({ const Value t86917[] = {Value(1.4), Value(2.4)}; invoke(t86916, NM(153), SITE(56576), t86917, uint32_t(2)); }); });
(void)({ const Value t86918 = x_41129; ({ const Value t86919[] = {Value(a2_41132)}; invoke(t86918, NM(526), SITE(56577), t86919, uint32_t(1)); }); });
(void)f5997(TX(5678), x_41129);
(void)({ const Value t86920 = x_41129; invoke(t86920, NM(61), SITE(56578), nullptr, uint32_t(0)); });
(void)({ const Value t86921 = x_41129; ({ const Value t86922[] = {Value(a2_41132)}; invoke(t86921, NM(526), SITE(56579), t86922, uint32_t(1)); }); });
(void)f5997(TX(5679), x_41129);
(void)({ const Value t86923 = x_41129; invoke(t86923, NM(61), SITE(56580), nullptr, uint32_t(0)); });
(void)({ const Value t86924 = p_41124; ({ const Value t86925[] = {Value((-2.0)), Value((-8.0)), Value(6.0), TX(5680)}; invoke(t86924, NM(207), SITE(56581), t86925, uint32_t(4)); }); });
(void)({ const Value t86926 = p_41124; ({ const Value t86927[] = {Value((-3.6)), Value((-9.8)), Value(2.0), TX(5681)}; invoke(t86926, NM(207), SITE(56582), t86927, uint32_t(4)); }); });
return undefined;
}
// cell 6563
Value w6050(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41368 = c[0]; Value m3_41369 = c[1]; Value f3_41370 = c[2]; Value c2_41371 = c[3]; Value t87672 = c[4]; if (t87672.undef()) t87672 = Value(26.0); Value n3_41372 = t87672; 
const Value t87675 = listOf(({ const Value t87673 = self; ({ const Value t87674[] = {m3_41369, f3_41370}; invoke(t87673, NM(601), SITE(57058), t87674, uint32_t(2)); }); })); Value x_41373 = element(t87675, 0.0); Value y_41374 = element(t87675, 1.0); Value w_41375 = ({ const Value t87676[] = {Value(20.0), Value(9.0), f3_41370}; call(G.mix2_169, undefined, t87676, uint32_t(3)); }); double h4_41376 = ((100.0 / num(n3_41372)) * 0.74);
(void)({ const Value t87677 = p_41368; ({ const Value t87678[] = {listed({Value((num(x_41373) - ({ double t87679 = (num(w_41375) / 2.0); (t87679 * (less(m3_41369, Value(0.0), 0) ? 1.0 : 1.0)); }))), add(y_41374, Value((h4_41376 / 2.0))), add(x_41373, Value((num(w_41375) / 2.0))), add(y_41374, Value((h4_41376 / 2.0))), Value(({ Value t87680 = add(x_41373, Value((num(w_41375) / 2.0))); (num(t87680) - ((num(m3_41369) * h4_41376) * 0.6)); })), Value((num(y_41374) - (h4_41376 / 2.0))), Value(({ double t87681 = (num(x_41373) - (num(w_41375) / 2.0)); (t87681 - ((num(m3_41369) * h4_41376) * 0.6)); })), Value((num(y_41374) - (h4_41376 / 2.0)))})}; invoke(t87677, NM(202), SITE(57059), t87678, uint32_t(1)); }); });
(void)({ const Value t87682 = c2_41371; set(get(p_41368, NM(0), SITE(57060)), NM(49), t87682, SITE(57061)); t87682; });
(void)({ const Value t87683 = get(p_41368, NM(0), SITE(57062)); invoke(t87683, NM(134), SITE(57063), nullptr, uint32_t(0)); });
return undefined;
}
// cell 6682
Value w6067(const Call& c) { (void)c; Value self = c.self;    Value p_41433 = c[0]; Value f3_41434 = c[1]; Value c2_41435 = c[2]; 
(void)({ const Value t87833 = p_41433; ({ const Value t87834[] = {Value((num(({ const Value t87835 = self; ({ const Value t87836[] = {f3_41434}; invoke(t87835, NM(76), SITE(57171), t87836, uint32_t(1)); }); })) - 1.8)), ({ const Value t87837 = self; ({ const Value t87838[] = {f3_41434}; invoke(t87837, NM(798), SITE(57172), t87838, uint32_t(1)); }); }), Value(3.6), Value((34.0 - num(({ const Value t87839 = self; ({ const Value t87840[] = {f3_41434}; invoke(t87839, NM(798), SITE(57173), t87840, uint32_t(1)); }); })))), c2_41435}; invoke(t87833, NM(227), SITE(57174), t87834, uint32_t(5)); }); });
return undefined;
}
// back 6973
Value w6096(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41563 = c[0]; Value S37_41564 = c[1]; 
(void)({ const Value t88254 = p_41563; ({ const Value t88255[] = {Value((-144.0)), Value((-92.0)), Value(288.0), Value(184.0), Value(7.0), TX(3758), TX(5142), Value(1.4)}; invoke(t88254, NM(204), SITE(57459), t88255, uint32_t(8)); }); });
(void)({ const Value t88256 = p_41563; ({ const Value t88257[] = {Value((-137.0)), Value((-85.0)), Value(274.0), Value(170.0), Value(4.0), TX(5918), TX(5919)}; invoke(t88256, NM(204), SITE(57460), t88257, uint32_t(7)); }); });
(void)({ const Value t88258 = self; ({ const Value t88259[] = {p_41563, S37_41564, Value(function(w6097, "", 1, {S37_41564}, 2))}; invoke(t88258, NM(146), SITE(57461), t88259, uint32_t(3)); }); });
(void)({ const Value t88260 = p_41563; ({ const Value t88261[] = {S37_41564, Value(104.0), Value(10.5), TX(5920), made(SHAPE(1096), {({ Obj* t88262 = object(2); copyInto(t88262, G.SQUARE_192); t88262->put(NM(93), Value(0.13)); Value{t88262}; }), TX(5875), Value(((({ Value t88263 = get(S37_41564, NM(252), SITE(57462)); (num(t88263) / num(get(S37_41564, NM(2452), SITE(57463)))); }) > 11.0) ? 2.0 : 1.0))})}; invoke(t88260, NM(2432), SITE(57464), t88261, uint32_t(5)); }); });
(void)({ const Value t88264 = p_41563; ({ const Value t88265[] = {add(TX(4843), get(S37_41564, NM(2433), SITE(57465))), Value(0.0), Value((-23.0)), Value(7.8), TX(5921)}; invoke(t88264, NM(565), SITE(57466), t88265, uint32_t(5)); }); });
(void)({ const Value t88266 = p_41563; ({ const Value t88267[] = {TX(4754), Value((-123.0)), Value(74.0), Value(7.6), TX(5921)}; invoke(t88266, NM(565), SITE(57467), t88267, uint32_t(5)); }); });
(void)({ const Value t88268 = p_41563; ({ const Value t88269[] = {TX(4751), Value(18.0), Value(74.0), Value(7.6), TX(5921)}; invoke(t88268, NM(565), SITE(57468), t88269, uint32_t(5)); }); });
(void)({ const Value t88270 = p_41563; ({ const Value t88271[] = {TX(5922), Value(1.2), Value((-130.0)), Value(62.0), Value(130.0), Value(62.0)}; invoke(t88270, NM(195), SITE(57469), t88271, uint32_t(6)); }); });
return undefined;
}
// r 9705
Value w6260(const Call& c) { Globals& G = *now_; (void)c;   const Value K_42361 = c.fn->held_()[0]; Box* i_42396 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value e_42400 = c[0]; 
return ({ const Value t90139[] = {get(get(K_42361, NM(90), SITE(58914)), NM(72), SITE(58915)), add(Value(1480.0), e_42400), i_42396->v}; call(G.hash_29, undefined, t90139, uint32_t(3)); });
}
// alphut 11259
Value w6379(const Call& c) { Globals& G = *now_; (void)c;     Value K_43076 = c[0]; Value i_43077 = c[1]; Value T4_43078 = c[2]; 
Value w_43079 = ({ const Value t91707[] = {K_43076, get(T4_43078, NM(76), SITE(59883)), add(get(T4_43078, NM(33), SITE(59884)), Value(1.0)), get(T4_43078, NM(191), SITE(59885)), get(i_43077, NM(72), SITE(59886)), get(T4_43078, NM(197), SITE(59887)), Value(less(({ const Value t91708 = T4_43078; ({ const Value t91709[] = {Value(1.0)}; invoke(t91708, NM(97), SITE(59888), t91709, uint32_t(1)); }); }), Value(0.4), 0))}; call(G.hut_419, undefined, t91707, uint32_t(7)); });
if (less(({ const Value t91710 = T4_43078; ({ const Value t91711[] = {Value(2.0)}; invoke(t91710, NM(97), SITE(59889), t91711, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t91712[] = {K_43076, ({ Value t91714 = get(T4_43078, NM(76), SITE(59890)); add(t91714, Value(({ Value t91713 = add(w_43079, Value(5.0)); (num(t91713) * num(get(T4_43078, NM(191), SITE(59891)))); }))); }), add(get(T4_43078, NM(33), SITE(59892)), Value(1.0)), Value((num(get(T4_43078, NM(191), SITE(59893))) * 0.8)), add(get(i_43077, NM(72), SITE(59894)), Value(3.0)), get(T4_43078, NM(197), SITE(59895)), Value(less(({ const Value t91715 = T4_43078; ({ const Value t91716[] = {Value(1.0)}; invoke(t91715, NM(97), SITE(59896), t91716, uint32_t(1)); }); }), Value(0.4), 0))}; call(G.hut_419, undefined, t91712, uint32_t(7)); });
}
if (less(({ const Value t91717 = T4_43078; ({ const Value t91718[] = {Value(3.0)}; invoke(t91717, NM(97), SITE(59897), t91718, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t91719[] = {K_43076, ({ Value t91721 = get(T4_43078, NM(76), SITE(59898)); add(t91721, Value(({ double t91720 = (num(w_43079) * 0.7); (t91720 * num(get(T4_43078, NM(191), SITE(59899)))); }))); }), Value(({ Value t91722 = get(T4_43078, NM(33), SITE(59900)); (num(t91722) - (4.6 * num(get(T4_43078, NM(191), SITE(59901))))); })), get(T4_43078, NM(191), SITE(59902)), ({ const Value t91723 = T4_43078; ({ const Value t91724[] = {Value(4.0)}; invoke(t91723, NM(97), SITE(59903), t91724, uint32_t(1)); }); })}; call(G.smoke_418, undefined, t91719, uint32_t(5)); });
}
if ((less(({ const Value t91725 = T4_43078; ({ const Value t91726[] = {Value(5.0)}; invoke(t91725, NM(97), SITE(59904), t91726, uint32_t(1)); }); }), Value(0.5), 0) && less(get(T4_43078, NM(191), SITE(59905)), Value(0.8), 1))) {
(void)({ double t91728 = ({ Value t91727 = get(T4_43078, NM(76), SITE(59906)); (num(t91727) - (2.5 * num(get(T4_43078, NM(191), SITE(59907))))); }); Value t91729 = get(T4_43078, NM(33), SITE(59908)); Value t91730 = get(T4_43078, NM(191), SITE(59909)); f193(K_43076, Value(t91728), t91729, t91730, 6.0, get(i_43077, NM(72), SITE(59910))); });
}
return undefined;
}
// snowblower 12556
Value w6467(const Call& c) { Globals& G = *now_; (void)c;     Value K_43718 = c[0]; Value q2_43719 = c[1]; Value T4_43720 = c[2]; 
const Value t93788 = K_43718; needObject(t93788); Value c2_43721 = get(t93788, NM(99), SITE(61443)); Value css11_43722 = get(t93788, NM(188), SITE(61444)); Value L2_43723 = get(t93788, NM(190), SITE(61445)); Value a2_43724 = ({ const Value t93789[] = {K_43718, Value(0.0), Value(40.0), Value(0.7), Value((num(({ const Value t93790 = T4_43720; ({ const Value t93791[] = {Value(1.0)}; invoke(t93790, NM(97), SITE(61446), t93791, uint32_t(1)); }); })) * 2.0))}; call(G.loop_417, undefined, t93789, uint32_t(5)); }); Value X_43725 = ({ Value t93792 = get(q2_43719, NM(81), SITE(61447)); add(t93792, get(a2_43724, NM(0), SITE(61448))); });
(void)({ const Value t93793 = K_43718; ({ const Value t93794[] = {made(SHAPE(1135), {TX(1653), X_43725, get(a2_43724, NM(85), SITE(61449)), Value(0.7), Value(4.0), TX(6064), get(a2_43724, NM(1204), SITE(61450)), Value(less(get(L2_43723, NM(321), SITE(61451)), Value(1.5), 1))}), get(q2_43719, NM(74), SITE(61452)), get(T4_43720, NM(1407), SITE(61453))}; invoke(t93793, NM(1442), SITE(61454), t93794, uint32_t(3)); }); });
const Value t93797 = listOf(({ const Value t93795 = T4_43720; ({ const Value t93796[] = {add(X_43725, Value((num(get(a2_43724, NM(85), SITE(61455))) * 2.4)))}; invoke(t93795, NM(6), SITE(61456), t93796, uint32_t(1)); }); })); Value x_43726 = element(t93797, 0.0); Value y_43727 = element(t93797, 1.0); Value m3_43728 = get(T4_43720, NM(191), SITE(61457));
{ double e_43729 = 0.0;
for (; (e_43729 < 22.0); (e_43729 = (e_43729 + 1.0))) {
{
Value u_43730 = ({ Value t93799 = get(K_43718, NM(94), SITE(61458)); f45(t93799, 0.9, e_43729, Value(22.0), undefined); });
(void)({ Value t93803 = add(x_43726, Value((((num(get(a2_43724, NM(85), SITE(61459))) * num(u_43730)) * 8.0) * num(m3_43728)))); double t93804 = (num(y_43727) - ((1.0 + ({ double t93800 = (num(u_43730) * 10.0); (t93800 * (1.0 - num(u_43730))); })) * num(m3_43728))); double t93805 = ((0.22 + (num(u_43730) * 1.1)) * num(m3_43728)); Value t93806 = ({ const Value t93801 = K_43718; ({ const Value t93802[] = {get(L2_43723, NM(238), SITE(61460)), G.WHITE5_408, Value(0.6)}; invoke(t93801, NM(189), SITE(61461), t93802, uint32_t(3)); }); }); double t93807 = (0.7 * (1.0 - (num(u_43730) * 0.8))); f52(c2_43721, t93803, Value(t93804), t93805, t93806, Value(t93807), Value(e_43729)); });
}
} }
(void)({ css11_43722; undefined; });
return undefined;
}
// marshchurch 13212
Value w6502(const Call& c) { Globals& G = *now_; (void)c;     Value K_44059 = c[0]; Value i_44060 = c[1]; Value T4_44061 = c[2]; 
Value P14_44062 = f89(K_44059, T4_44061, made(SHAPE(1144), {Value(1.0), Value((less(({ const Value t94729 = T4_44061; ({ const Value t94730[] = {Value(1.0)}; invoke(t94729, NM(97), SITE(62051), t94730, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value white2_44063 = listed({Value(222.0), Value(218.0), Value(206.0)});
(void)({ const Value t94731 = P14_44062; ({ const Value t94732[] = {Value(0.0), Value((-0.3)), Value(24.0), Value(7.0), Value(7.0), listed({Value(152.0), Value(84.0), Value(64.0)}), G.TILE_266, Value(0.0)}; invoke(t94731, NM(123), SITE(62052), t94732, uint32_t(8)); }); });
(void)({ const Value t94733 = P14_44062; ({ const Value t94734[] = {Value(3.0), Value(2.4), Value(5.0), Value(1.0), Value(4.3), Value(0.0), Value(1.6), Value(3.2), get(i_44060, NM(72), SITE(62053)), made(SHAPE(1145), {Value(1.0), white2_44063})}; invoke(t94733, NM(214), SITE(62054), t94734, uint32_t(10)); }); });
(void)({ const Value t94735 = P14_44062; ({ const Value t94736[] = {Value((-13.0)), Value(0.0), Value(8.0), Value(11.0), listed({Value(96.0), Value(72.0), Value(56.0)})}; invoke(t94735, NM(204), SITE(62055), t94736, uint32_t(5)); }); });
Value l_44064 = Value(array());
{ double e_44065 = 1.0;
for (; (e_44065 < 8.0); (e_44065 = (e_44065 + 1.0))) {
(void)({ const Value t94738 = l_44064; ({ const Value t94739[] = {listed({listed({Value(((-13.0) + e_44065)), Value(0.0)}), listed({Value(((-13.0) + e_44065)), Value(11.0)})})}; invoke(t94738, NM(5), SITE(62056), t94739, uint32_t(1)); }); });
} }
(void)({ const Value t94740 = P14_44062; ({ const Value t94741[] = {l_44064, get(P14_44062, NM(196), SITE(62057)), Value(0.5)}; invoke(t94740, NM(205), SITE(62058), t94741, uint32_t(3)); }); });
(void)({ const Value t94742 = P14_44062; ({ const Value t94743[] = {listed({listed({Value((-13.8)), Value(11.0)}), listed({Value((-11.0)), Value(16.0)}), listed({Value((-9.0)), Value(38.0)}), listed({Value((-7.0)), Value(16.0)}), listed({Value((-4.2)), Value(11.0)})}), ({ const Value t94744 = P14_44062; ({ const Value t94745[] = {listed({Value(88.0), Value(100.0), Value(98.0)})}; invoke(t94744, NM(209), SITE(62059), t94745, uint32_t(1)); }); })}; invoke(t94742, NM(203), SITE(62060), t94743, uint32_t(2)); }); });
(void)({ const Value t94746 = P14_44062; ({ const Value t94747[] = {listed({listed({listed({Value((-9.0)), Value(38.0)}), listed({Value((-9.0)), Value(40.4)})}), listed({listed({Value((-9.7)), Value(39.4)}), listed({Value((-8.3)), Value(39.4)})})}), get(P14_44062, NM(196), SITE(62061)), Value(0.9)}; invoke(t94746, NM(205), SITE(62062), t94747, uint32_t(3)); }); });
(void)({ const Value t94748 = P14_44062; ({ const Value t94749[] = {Value((-9.0)), Value(9.0), Value(1.0), white2_44063, Value(false)}; invoke(t94748, NM(207), SITE(62063), t94749, uint32_t(5)); }); });
(void)({ const Value t94750 = P14_44062; ({ const Value t94751[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.0)}), listed({Value(24.0), Value(7.0)}), listed({Value(24.0), Value(0.0)})}), Value(0.3), Value(0.4)}; invoke(t94750, NM(212), SITE(62064), t94751, uint32_t(3)); }); });
(void)({ const Value t94752 = P14_44062; ({ const Value t94753[] = {Value(30.0), Value(0.0), Value(14.0), TX(70), Value(1.0)}; invoke(t94752, NM(221), SITE(62065), t94753, uint32_t(5)); }); });
(void)({ const Value t94754 = P14_44062; ({ const Value t94755[] = {Value((-19.0)), Value(0.0), Value(15.0), TX(70), Value(3.0)}; invoke(t94754, NM(221), SITE(62066), t94755, uint32_t(5)); }); });
return undefined;
}
// shed 14339
Value w6589(const Call& c) { (void)c;     Value P14_44762 = c[0]; Value r_44763 = c[1]; Value s2_44764 = c[2]; 
double w_44765 = (60.0 + (50.0 * num(({ const Value t96815[] = {Value(2.0)}; call(r_44763, undefined, t96815, uint32_t(1)); })))); Value q2_44766 = ({ Value t96817 = listed({listed({Value(176.0), Value(180.0), Value(180.0)}), listed({Value(160.0), Value(96.0), Value(78.0)}), listed({Value(196.0), Value(190.0), Value(176.0)}), listed({Value(120.0), Value(142.0), Value(156.0)})}); element(t96817, double(i32((num(({ const Value t96816[] = {Value(3.0)}; call(r_44763, undefined, t96816, uint32_t(1)); })) * 4.0)) | i32(0.0))); });
(void)({ const Value t96818 = P14_44762; ({ const Value t96819[] = {Value(((-w_44765) / 2.0)), Value((-1.0)), Value(w_44765), Value(10.0), Value(2.4), q2_44766, listed({Value(116.0), Value(120.0), Value(122.0)}), Value(0.0)}; invoke(t96818, NM(123), SITE(63269), t96819, uint32_t(8)); }); });
(void)({ const Value t96820 = P14_44762; ({ const Value t96821[] = {Value((((-w_44765) / 2.0) + 3.0)), Value(0.0), Value(double(i32((w_44765 / 9.0)) | i32(0.0))), Value(1.0), Value(9.0), Value(0.0), Value(5.0), Value(5.0), s2_44764, made(SHAPE(1152), {listed({Value(92.0), Value(96.0), Value(98.0)}), Value(0.35)})}; invoke(t96820, NM(214), SITE(63270), t96821, uint32_t(10)); }); });
if (less(({ const Value t96822[] = {Value(4.0)}; call(r_44763, undefined, t96822, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t96823 = P14_44762; ({ const Value t96824[] = {Value(((w_44765 / 2.0) + 4.0)), Value((-1.0)), Value(3.0), Value(38.0), listed({Value(176.0), Value(172.0), Value(162.0)}), Value(2.0)}; invoke(t96823, NM(215), SITE(63271), t96824, uint32_t(6)); }); });
}
return undefined;
}
// fresh 19557
Value w6924(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t100376 = 0.0; set(get(self, NM(156), SITE(66171)), NM(7), Value(t100376), SITE(66172)); t100376; });
(void)({ Value t100379 = get(self, NM(2564), SITE(66174)); ({ const double t100378 = ({ const double t100377 = 0.0; put(get(self, NM(2564), SITE(66173)), Value(1.0), Value(t100377)); t100377; }); put(t100379, Value(0.0), Value(t100378)); t100378; }); });
return undefined;
}
// slip 19647
Value w6934(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_46245 = c[0]; Value z_46246 = c[1]; 
return Value((less(get(o_46245, NM(85), SITE(66279)), Value(0.0), 1) ? ({ double t100491 = (num(z_46246) - G.OURS_33); (t100491 / G.LANE_32); }) : ({ double t100494 = (num(get(get(o_46245, NM(524), SITE(66276)), NM(191), SITE(66277))) - 1.0); (t100494 - ({ double t100493 = (num(z_46246) - num(({ const Value t100492[] = {get(o_46245, NM(524), SITE(66278))}; call(G.base_39, undefined, t100492, uint32_t(1)); }))); (t100493 / G.LANE_32); })); })));
}
// lane 19844
Value w6959(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_46395 = c[0]; 
(void)({ const Value t100781 = null; set(self, NM(107), t100781, SITE(66522)); t100781; });
(void)({ const Value t100782 = x_46395; set(self, NM(156), t100782, SITE(66523)); t100782; });
return undefined;
}
// pick0 20493
Value w7008(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_46685 = c[0]; 
Value M6_46686 = get(get(self, NM(798), SITE(67521)), NM(557), SITE(67522)); Value k_46687 = get(({ Value t101723 = get(get(get(self, NM(32), SITE(67523)), NM(62), SITE(67524)), NM(365), SITE(67525)); element(t101723, get(p_46685, NM(348), SITE(67526))); }), NM(557), SITE(67527)); Value l_46688 = element(M6_46686, (truthy(({ const Value t101726 = get(p_46685, NM(66), SITE(67531)); truthy(t101726) ? t101726 : Value(equal(get(p_46685, NM(385), SITE(67532)), TX(97))); })) ? TX(97) : (truthy(({ const Value t101725 = ({ const Value t101724 = k_46687; !truthy(t101724) ? t101724 : element(M6_46686, k_46687); }); !truthy(t101725) ? t101725 : Value(!equal(get(p_46685, NM(385), SITE(67530)), TX(161))); })) ? k_46687 : (truthy(element(M6_46686, get(p_46685, NM(385), SITE(67529)))) ? get(p_46685, NM(385), SITE(67528)) : TX(4)))));
return ({ const Value t101727[] = {(truthy(({ const Value t101730 = l_46688; ({ const Value t101731[] = {Value(function(w7009, "", 1, {}, 2))}; invoke(t101730, NM(8), SITE(67534), t101731, uint32_t(1)); }); })) ? ({ const Value t101728 = l_46688; ({ const Value t101729[] = {Value(function(w7010, "", 1, {self}, 2))}; invoke(t101728, NM(4), SITE(67533), t101729, uint32_t(1)); }); }) : l_46688), ({ const Value t101732 = self; invoke(t101732, NM(1274), SITE(67535), nullptr, uint32_t(0)); })}; call(G.pick2_588, undefined, t101727, uint32_t(2)); });
}
// halt 20727
Value w7025(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_46803 = c[0]; 
Value r_46804 = null;
for (Walk t102075(get(self, NM(2545), SITE(67947))); t102075.next();) { Value h4_46805 = t102075.now();
if (truthy(get(h4_46805, NM(233), SITE(67948)))) {
{
double d_46806 = ({ double t102077 = (({ double t102076 = (num(get(h4_46805, NM(81), SITE(67949))) - num(s2_46803)); (t102076 - num(get(h4_46805, NM(314), SITE(67950)))); }) - 7.5); (t102077 - (num(get(self, NM(11), SITE(67951))) / 2.0)); });
if ((((d_46806 > (-1.0)) && (!truthy(r_46804) || less(Value(d_46806), get(r_46804, NM(755), SITE(67952)), 0))) && !({ Value t102078 = get(self, NM(2599), SITE(67953)); equal(t102078, get(h4_46805, NM(81), SITE(67954))); }))) {
(void)(r_46804 = made(SHAPE(1223), {Value(d_46806), Value(0.0), get(h4_46805, NM(81), SITE(67955))}));
}
}
}
}
if ((!truthy(r_46804) || less(get(r_46804, NM(755), SITE(67956)), Value(260.0), 1))) {
return null;
}
for (Walk t102079(get(self, NM(156), SITE(67957))); t102079.next();) { Value o_46807 = t102079.now();
if (((less(get(o_46807, NM(85), SITE(67958)), Value(0.0), 1) && !truthy(get(o_46807, NM(497), SITE(67959)))) && (std::fabs(({ Value t102080 = get(o_46807, NM(6), SITE(67960)); (num(t102080) - Jmax(0.0, num(get(self, NM(892), SITE(67961))))); })) < 0.5))) {
{
double d_46808 = (({ double t102082 = (num(get(o_46807, NM(81), SITE(67962))) - num(s2_46803)); (t102082 - (num(({ Value t102081 = get(o_46807, NM(11), SITE(67963)); add(t102081, get(self, NM(11), SITE(67964))); })) / 2.0)); }) - 2.5);
if ((((d_46808 > (-1.0)) && less(Value(d_46808), get(r_46804, NM(755), SITE(67965)), 0)) && ({ Value t102083 = get(o_46807, NM(81), SITE(67966)); less(t102083, get(r_46804, NM(81), SITE(67967)), 0); }))) {
(void)(r_46804 = made(SHAPE(1223), {Value(d_46808), Value((less(get(o_46807, NM(141), SITE(67969)), Value(1.0), 0) ? 0.0 : (num(get(o_46807, NM(141), SITE(67968))) * 0.6))), get(r_46804, NM(81), SITE(67970))}));
}
}
}
}
return r_46804;
}
// cross 21636
Value w7049(const Call& c) { Globals& G = *now_; (void)c;     Value t_47066 = c[0]; 
return made(SHAPE(1231), {Value((-0.03)), listed({Value(0.2), Value((-0.22))}), listed({Value(0.24), Value((-0.26))}), Value((0.06 * num(({ const Value t102942[] = {Value((num(t_47066) * 0.6))}; call(G.sin2_668, undefined, t102942, uint32_t(1)); }))))});
}
// monkeyWalk 25316
Value w7216(const Call& c) { (void)c;      
return Value(0.4);
}
// paved 25674
Value w7231(const Call& c) { (void)c;     Value q2_47492 = c[0]; Value side7_47493 = c[1]; 
return (less(side7_47493, Value(0.0), 0) ? get(q2_47492, NM(305), SITE(69338)) : get(q2_47492, NM(1127), SITE(69339)));
}
// need 26046
Value w7288(const Call& c) { Globals& G = *now_; (void)c;     Value len_47725 = c[0]; Value t104124 = c[1]; if (t104124.undef()) t104124 = Value(1.8); Value wid_47726 = t104124; 
Value k_47727 = add(add(Value(Jround((num(len_47725) * 5.0))), TX(183)), wid_47726);
Value n3_47728 = ({ const Value t104125 = G.need__838; ({ const Value t104126[] = {k_47727}; invoke(t104125, NM(147), SITE(69658), t104126, uint32_t(1)); }); });
if (({ Value t104127 = n3_47728; equal(t104127, ({ 0.0; undefined; })); })) {
{
{ (void)(n3_47728 = Value(0.3));
for (; less(n3_47728, Value(6.0), 0); (void)(n3_47728 = add(n3_47728, Value(0.1)))) {
if (!truthy(get(({ Value t104131 = made(SHAPE(1280), {Value(0.0), get(G.STOP_527, NM(820), SITE(69659)), Value(0.0), len_47725, Value(0.0), wid_47726}); Value t104132 = get(G.YARD_816, NM(827), SITE(69660)); f685(t104131, t104132, Value(0.0), listed({made(SHAPE(1279), {({ const Value t104129[] = {add(({ double t104130 = (num(len_47725) / 2.0); add(Value(t104130), n3_47728); }), Value(2.2)), get(G.STOP_527, NM(820), SITE(69661)), Value(4.4), Value(1.8)}; call(G.box3_828, undefined, t104129, uint32_t(4)); })})}), Value(14.0), MISSING, undefined, undefined, undefined); }), NM(823), SITE(69662)))) {
break;
}
} }
(void)({ const Value t104133 = G.need__838; ({ const Value t104134[] = {k_47727, n3_47728}; invoke(t104133, NM(150), SITE(69663), t104134, uint32_t(2)); }); });
}
}
return n3_47728;
}
// function 27827
Value w7428(const Call& c) { (void)c;   const Value S37_48215 = c.fn->held_()[0];  Value q2_48221 = c[0]; 
return ((equal(get(get(S37_48215, NM(907), SITE(71296)), NM(62), SITE(71297)), TX(11)) && (std::fabs(num(q2_48221)) < 5.0)) ? Value(({ double t105945 = (less(q2_48221, Value(0.0), 0) ? (-1.0) : 1.0); (t105945 * num(({ const Value t105943 = S37_48215; ({ const Value t105944[] = {Value(5.5), Value(10.0)}; invoke(t105943, NM(86), SITE(71295), t105944, uint32_t(2)); }); }))); })) : q2_48221);
}
// function 27902
Value w7435(const Call& c) { (void)c;     Value q2_48245 = c[0]; 
return Value(!truthy(get(q2_48245, NM(825), SITE(71420))));
}
// flight 31152
Value w7474(const Call& c) { (void)c;     Value u0_48338 = c[0]; Value up1_48339 = c[1]; Value high4_48340 = c[2]; 
return Value(({ double t106477 = std::sqrt(((2.0 * num(high4_48340)) / 1.62)); (t106477 + std::sqrt(((2.0 * (num(add(high4_48340, u0_48338)) - num(up1_48339))) / 1.62))); }));
}
// r 33868
Value w7602(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(get(self, NM(839), SITE(73492)), NM(1274), SITE(73493));
}
// vac 34395
Value w7683(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(get(self, NM(907), SITE(74219)), NM(62), SITE(74220)), TX(40)) && !truthy(get(get(self, NM(907), SITE(74221)), NM(465), SITE(74222)))));
}
// function 34544
Value w7721(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_49103 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_49135 = c[0]; Value q2_49136 = c[1]; 
return Value(({ Value t110074 = ({ const Value t110070[] = {Value(({ Value t110071 = element(p_49135, 0.0); (num(t110071) - num(z0_49103->v)); }))}; call(G.abs7_975, undefined, t110070, uint32_t(1)); }); (num(t110074) - num(({ const Value t110072[] = {Value(({ Value t110073 = element(q2_49136, 0.0); (num(t110073) - num(z0_49103->v)); }))}; call(G.abs7_975, undefined, t110072, uint32_t(1)); }))); }));
}
// outside 34600
Value w7740(const Call& c) { (void)c;     Value K_49178 = c[0]; Value a2_49179 = c[1]; 
return Value(((equal(get(get(get(K_49178, NM(90), SITE(74641)), NM(62), SITE(74642)), NM(1), SITE(74643)), TX(40)) && !truthy(get(a2_49179, NM(404), SITE(74644)))) && !truthy(({ Value t110181; t110181 = ({ const Value t110183 = ({ const Value t110182 = get(K_49178, NM(839), SITE(74645)); if (t110182.none()) goto L110180; get(t110182, NM(907), SITE(74646)); }); if (t110183.none()) goto L110180; get(t110183, NM(465), SITE(74647)); }); L110180: t110181; }))));
}
// handcart 34960
Value w7799(const Call& c) { Globals& G = *now_; (void)c;     Value K_49593 = c[0]; Value a2_49594 = c[1]; Value x_49595 = c[2]; Value y_49596 = c[3]; Value m3_49597 = c[4]; Value t_49598 = c[5]; Value line8_49599 = c[6]; 
Value P14_49600 = ({ const Value t110712[] = {K_49593, a2_49594, x_49595, y_49596, m3_49597, line8_49599}; call(G.pen2_997, undefined, t110712, uint32_t(6)); });
(void)({ const Value t110713 = P14_49600; ({ const Value t110714[] = {listed({listed({Value((-0.3)), Value(1.1)}), listed({Value((-0.08)), Value(0.06)}), listed({Value(0.3), Value(0.06)})}), ({ const Value t110715[] = {TX(692)}; call(t_49598, undefined, t110715, uint32_t(1)); }), Value(0.045)}; invoke(t110713, NM(195), SITE(74888), t110714, uint32_t(3)); }); });
(void)({ const Value t110716[] = {P14_49600, t_49598, Value((-0.08)), Value(0.12)}; call(G.wheel2_998, undefined, t110716, uint32_t(4)); });
{ double i_49601 = 0.0;
for (; ({ double t110719 = i_49601; less(Value(t110719), ({ const Value t110718 = get(a2_49594, NM(86), SITE(74889)); truthy(t110718) ? t110718 : Value(3.0); }), 0); }); (i_49601 = (i_49601 + 1.0))) {
(void)({ const Value t110720 = P14_49600; ({ const Value t110721[] = {Value(((-0.08) + (i_49601 * 0.02))), Value((0.1 + (i_49601 * 0.31))), Value(0.4), Value(0.3), ({ const Value t110722[] = {({ Value t110723 = listed({TX(410), TX(998), TX(6309)}); element(t110723, Jmod(i_49601, 3.0)); })}; call(t_49598, undefined, t110722, uint32_t(1)); })}; invoke(t110720, NM(204), SITE(74890), t110721, uint32_t(5)); }); });
} }
return undefined;
}
// flash 35023
Value w7804(const Call& c) { Globals& G = *now_; (void)c;     Value K_49641 = c[0]; Value a2_49642 = c[1]; Value x_49643 = c[2]; Value y_49644 = c[3]; Value m3_49645 = c[4]; 
double u_49646 = ({ Value t110822 = get(a2_49642, NM(93), SITE(74960)); Jmod(num(t110822), num(({ const Value t110821 = get(a2_49642, NM(268), SITE(74961)); truthy(t110821) ? t110821 : Value(1.1); }))); });
if ((u_49646 < 0.09)) {
{
Value P14_49647 = ({ const Value t110823[] = {K_49641, a2_49642, x_49643, y_49644, m3_49645}; call(G.pen2_997, undefined, t110823, uint32_t(5)); });
(void)({ const Value t110824 = P14_49647; ({ const Value t110825[] = {Value(0.0), Value(1.5), Value(0.4), ({ const Value t110826 = K_49641; ({ const Value t110827[] = {listed({Value(255.0), Value(255.0), Value(240.0)}), Value(0.7)}; invoke(t110826, NM(188), SITE(74962), t110827, uint32_t(2)); }); }), Value(false)}; invoke(t110824, NM(207), SITE(74963), t110825, uint32_t(5)); }); });
}
}
return undefined;
}
// kite 35061
Value w7809(const Call& c) { Globals& G = *now_; (void)c;     Value K_49680 = c[0]; Value a2_49681 = c[1]; Value x_49682 = c[2]; Value y_49683 = c[3]; Value m3_49684 = c[4]; Value t_49685 = c[5]; Value line8_49686 = c[6]; 
Value P14_49687 = ({ const Value t110883[] = {K_49680, a2_49681, x_49682, y_49683, m3_49684, line8_49686}; call(G.pen2_997, undefined, t110883, uint32_t(6)); }); double s2_49688 = std::sin((num(get(K_49680, NM(94), SITE(75001))) * 1.4)); double X_49689 = (2.6 + (0.5 * s2_49688)); double Y_49690 = (4.2 + (0.3 * std::cos((num(get(K_49680, NM(94), SITE(75002))) * 1.9))));
(void)({ const Value t110884 = P14_49687; ({ const Value t110885[] = {listed({listed({Value(0.0), Value(1.3)}), listed({Value(X_49689), Value(Y_49690)})}), ({ const Value t110886 = K_49680; ({ const Value t110887[] = {listed({Value(230.0), Value(230.0), Value(225.0)}), Value(0.5)}; invoke(t110886, NM(188), SITE(75003), t110887, uint32_t(2)); }); }), Value(0.008)}; invoke(t110884, NM(195), SITE(75004), t110885, uint32_t(3)); }); });
(void)({ const Value t110888 = P14_49687; ({ const Value t110889[] = {listed({listed({Value(X_49689), Value((Y_49690 + 0.45))}), listed({Value((X_49689 + 0.3)), Value(Y_49690)}), listed({Value(X_49689), Value((Y_49690 - 0.5))}), listed({Value((X_49689 - 0.3)), Value(Y_49690)})}), ({ const Value t110890[] = {TX(819)}; call(t_49685, undefined, t110890, uint32_t(1)); })}; invoke(t110888, NM(242), SITE(75005), t110889, uint32_t(2)); }); });
(void)({ const Value t110891 = P14_49687; ({ const Value t110892[] = {listed({listed({Value(X_49689), Value((Y_49690 - 0.5))}), listed({Value(((X_49689 - 0.25) + (0.1 * s2_49688))), Value((Y_49690 - 0.95))}), listed({Value((X_49689 - 0.1)), Value((Y_49690 - 1.4))})}), ({ const Value t110893[] = {TX(371)}; call(t_49685, undefined, t110893, uint32_t(1)); })}; invoke(t110891, NM(195), SITE(75006), t110892, uint32_t(2)); }); });
return undefined;
}
// blink 35530
Value w7835(const Call& c) { (void)c;     Value c2_49838 = c[0]; Value x_49839 = c[1]; Value y_49840 = c[2]; Value o_49841 = c[3]; 
if ((Jmod(num(get(o_49841, NM(94), SITE(75504))), 1.1) < 0.12)) {
{
(void)({ const Value t111545 = ({ const Value t111543 = o_49841; ({ const Value t111544[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(o_49841, NM(179), SITE(75505))}; invoke(t111543, NM(188), SITE(75506), t111544, uint32_t(2)); }); }); set(c2_49838, NM(49), t111545, SITE(75507)); t111545; });
(void)({ const Value t111546 = c2_49838; ({ const Value t111547[] = {Value((num(x_49839) - 1.0)), add(y_49840, Value(1.0)), Value(2.2), Value(2.2)}; invoke(t111546, NM(235), SITE(75508), t111547, uint32_t(4)); }); });
}
}
return undefined;
}
// idOf 38039
Value w7922(const Call& c) { (void)c;     Value name_50271 = c[0]; 
double h4_50272 = 7.0;
for (Walk t112336(Value(toStr(name_50271))); t112336.next();) { Value c2_50273 = t112336.now();
(void)(h4_50272 = Jmod(num(({ double t112339 = (h4_50272 * 31.0); add(Value(t112339), ({ const Value t112337 = c2_50273; ({ const Value t112338[] = {Value(0.0)}; invoke(t112337, NM(122), SITE(76087), t112338, uint32_t(1)); }); })); })), 9973.0));
}
return Value(h4_50272);
}
// round4 38270
Value w7935(const Call& c) { (void)c;     Value g_50311 = c[0]; Value M6_50312 = c[1]; Value tone3_50313 = c[2]; 
for (Walk t112443(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.14), Value(2.0)}), listed({Value(0.3), Value(2.0)}), listed({Value(0.48), Value(1.0)}), listed({Value(0.74), Value(0.0)}), listed({Value(0.9), Value(3.0)}), listed({Value(1.0), Value(0.0)})})); t112443.next();) { const Value t112444 = listOf(t112443.now()); Value t_50314 = element(t112444, 0.0); Value n3_50315 = element(t112444, 1.0);
(void)({ const Value t112445 = g_50311; ({ const Value t112446[] = {t_50314, ({ const Value t112447[] = {element(M6_50312, n3_50315)}; call(tone3_50313, undefined, t112447, uint32_t(1)); })}; invoke(t112445, NM(226), SITE(76136), t112446, uint32_t(2)); }); });
}
return g_50311;
}
// function 41258
Value w7969(const Call& c) { (void)c;   const Value c2_50436 = c.fn->held_()[0];  Value n3_50437 = c[0]; 
return ({ const Value t112686[] = {({ const Value t112687 = c2_50436; ({ const Value t112688[] = {n3_50437, add(n3_50437, Value(2.0))}; invoke(t112687, NM(187), SITE(76282), t112688, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(76281)), undefined, t112686, uint32_t(2)); });
}
// lanes2 43325
Value f8054(Value X_50783, Value w_50727) { Globals& G = *now_; 
Value q2_50784 = ({ const Value t113411 = w_50727; ({ const Value t113412[] = {X_50783}; invoke(t113411, NM(87), SITE(76807), t113412, uint32_t(1)); }); });
return listed({({ const Value t113413[] = {q2_50784, Value(1.0)}; call(G.lanesOf_44, undefined, t113413, uint32_t(2)); }), ({ const Value t113414[] = {q2_50784, Value((-1.0))}; call(G.lanesOf_44, undefined, t113414, uint32_t(2)); }), q2_50784});
}
// bite 43499
Value w8078(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_50944 = c[0]; Value l_50945 = c[1]; Value d_50946 = c[2]; Value side7_50947 = c[3]; Value near11_50948 = c[4]; Value far6_50949 = c[5]; Value j_50950 = c[6]; Value u_50951 = c[7]; Value put5_50952 = c[8]; 
Value n3_50953 = ({ const Value t113699[] = {Value(3.0), ({ const Value t113700[] = {Value((num(l_50945) / 1.6))}; call(G.round5_1150, undefined, t113700, uint32_t(1)); })}; call(G.max9_1152, undefined, t113699, uint32_t(2)); }); Value out7_50954 = Value(array()); Value back4_50955 = Value(array()); Value id_50956 = ({ const Value t113701[] = {Value((num(u_50951) * 9999.0))}; call(G.floor4_1149, undefined, t113701, uint32_t(1)); });
{ double i_50957 = 0.0;
for (; less(Value(i_50957), n3_50953, 2); (i_50957 = (i_50957 + 1.0))) {
{
Value s2_50958 = add(X_50944, Value(((num(l_50945) * i_50957) / num(n3_50953)))); Value e_50959 = (less(side7_50947, Value(0.0), 1) ? Value((num(({ const Value t113703[] = {s2_50958}; call(near11_50948, undefined, t113703, uint32_t(1)); })) - 0.02)) : add(({ const Value t113704[] = {s2_50958}; call(far6_50949, undefined, t113704, uint32_t(1)); }), Value(0.02))); double k_50960 = ({ double t113708 = (Jpow(num(({ const Value t113705[] = {Value(((M_PI * i_50957) / num(n3_50953)))}; call(G.sin8_1154, undefined, t113705, uint32_t(1)); })), 0.6) * num(d_50946)); (t113708 * (0.55 + (0.8 * num(({ const Value t113706 = self; ({ const Value t113707[] = {Value(206.0), add(id_50956, j_50950), Value(i_50957)}; invoke(t113706, NM(155), SITE(76862), t113707, uint32_t(3)); }); }))))); });
(void)({ const Value t113709 = out7_50954; ({ const Value t113710[] = {listed({s2_50958, e_50959})}; invoke(t113709, NM(5), SITE(76863), t113710, uint32_t(1)); }); });
if (truthy(({ const double t113711 = i_50957; !truthy(t113711) ? Value(t113711) : Value(less(Value(i_50957), n3_50953, 0)); }))) {
(void)({ const Value t113712 = back4_50955; ({ const Value t113713[] = {listed({s2_50958, add(e_50959, Value((num(side7_50947) * k_50960)))})}; invoke(t113712, NM(942), SITE(76864), t113713, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t113714[] = {({ Arr* t113715 = array(2); spread(t113715, out7_50954); spread(t113715, back4_50955); Value{t113715}; })}; call(put5_50952, undefined, t113714, uint32_t(1)); });
return undefined;
}
// join 44245
Value w8121(const Call& c) { Globals& G = *now_; (void)c;     Value a2_51170 = c[0]; Value b_51171 = c[1]; Value k_51172 = c[2]; 
Value h4_51173 = ({ const Value t114000[] = {Value((0.5 + ((0.5 * (num(a2_51170) - num(b_51171))) / num(k_51172))))}; call(G.clamp_25, undefined, t114000, uint32_t(1)); });
return ({ Value t114002 = add(b_51171, Value(((num(a2_51170) - num(b_51171)) * num(h4_51173)))); add(t114002, Value(({ double t114001 = (num(k_51172) * num(h4_51173)); (t114001 * (1.0 - num(h4_51173))); }))); });
}
// frac 44686
Value w8149(const Call& c) { Globals& G = *now_; (void)c;     Value W6_51513 = c[0]; Value seed2_51514 = c[1]; Value ph_51515 = c[2]; 
Value r_51516 = ({ const Value t114494[] = {seed2_51514, Value(25.0)}; call(G.dice4_1202, undefined, t114494, uint32_t(2)); }); Value s2_51517 = ({ const Value t114495[] = {Value(0.0), Value(9.0)}; call(r_51516, undefined, t114495, uint32_t(2)); }); Value s22_51518 = ({ const Value t114496[] = {Value(0.0), Value(9.0)}; call(r_51516, undefined, t114496, uint32_t(2)); }); Value lean5_51519 = ({ const Value t114497[] = {Value(0.25), Value(0.6)}; call(r_51516, undefined, t114497, uint32_t(2)); });
return Value(function(w8150, "", 2, {lean5_51519, s2_51517, ph_51515, s22_51518, W6_51513}, 2));
}
// ground 46610
Value w8256(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52125 = c[0]; Value X_52126 = c[1]; Value z_52127 = c[2]; 
return (less(z_52127, Value(52.0), 0) ? ({ const Value t116121 = get(self, NM(32), SITE(78429)); ({ const Value t116122[] = {X_52126}; invoke(t116121, NM(338), SITE(78430), t116122, uint32_t(1)); }); }) : ({ const Value t116123 = get(K_52125, NM(62), SITE(78431)); ({ const Value t116124[] = {X_52126, z_52127}; invoke(t116123, NM(6), SITE(78432), t116124, uint32_t(2)); }); }));
}
// swarm 47421
Value w8322(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[13];  const double dusty2_52466 = num(c.fn->held_()[0]); const Value css11_52442 = c.fn->held_()[1]; const Value mixc12_52443 = c.fn->held_()[2]; const Value L2_52444 = c.fn->held_()[3]; const Value air_52458 = c.fn->held_()[4]; const Value c2_52441 = c.fn->held_()[5]; const Value time_52446 = c.fn->held_()[6]; const Value q2_52440 = c.fn->held_()[7]; const double slim2_52455 = num(c.fn->held_()[8]); const double m3_52449 = num(c.fn->held_()[9]); const Value K_52439 = c.fn->held_()[10]; const Value z_52448 = c.fn->held_()[11]; const Value G14_52450 = c.fn->held_()[12];  Value front5_52480 = c[0]; 
if ((dusty2_52466 < 0.05)) {
return undefined;
}
double n3_52481 = Jround(((34.0 * num(get(get(self, NM(141), SITE(79425)), NM(863), SITE(79426)))) + 8.0));
(void)({ const Value t117445 = ({ const Value t117443[] = {({ const Value t117444[] = {listed({Value(44.0), Value(40.0), Value(36.0)}), get(L2_52444, NM(238), SITE(79427)), Value((num(air_52458) * 0.6))}; call(mixc12_52443, undefined, t117444, uint32_t(3)); }), Value((0.95 * dusty2_52466))}; call(css11_52442, undefined, t117443, uint32_t(2)); }); set(c2_52441, NM(49), t117445, SITE(79428)); t117445; });
(void)({ const Value t117446 = c2_52441; invoke(t117446, NM(132), SITE(79429), nullptr, uint32_t(0)); });
{ double i_52482 = 0.0;
for (; (i_52482 < n3_52481); (i_52482 = (i_52482 + 1.0))) {
{
double w_52483 = (1.9 / (1.0 + (0.5 * num(({ const Value t117448[] = {Value(i_52482), Value(81.0)}; call(G.hash_29, undefined, t117448, uint32_t(2)); }))))); double a2_52484 = ({ double t117451 = (num(time_52446) * w_52483); (t117451 + ({ Value t117450 = ({ const Value t117449[] = {Value(i_52482), Value(82.0)}; call(G.hash_29, undefined, t117449, uint32_t(2)); }); (num(t117450) * G.TAU26_1287); })); }); bool F6_52485 = (std::sin(a2_52484) > 0.0);
if (!equal(Value(F6_52485), front5_52480)) {
continue;
}
double h4_52486 = ({ double t117454 = (150.0 * Jpow(num(({ const Value t117452[] = {Value(i_52482), Value(83.0)}; call(G.hash_29, undefined, t117452, uint32_t(2)); })), 1.7)); (t117454 + (12.0 * std::sin(({ double t117453 = (num(time_52446) * 0.8); (t117453 + i_52482); })))); }); double R3_52487 = (((({ Value t117456 = get(q2_52440, NM(97), SITE(79430)); (num(t117456) * (1.2 + (1.5 * num(({ const Value t117455[] = {Value(i_52482), Value(84.0)}; call(G.hash_29, undefined, t117455, uint32_t(2)); }))))); }) + (0.16 * h4_52486)) * slim2_52455) + 6.0); Value x_52488 = add(f8316(Value(h4_52486), K_52439, q2_52440, time_52446, z_52448), Value(((std::cos(a2_52484) * R3_52487) * m3_52449))); double y_52489 = (num(f8317(Value(h4_52486), K_52439, G14_52450, z_52448)) - (((std::sin(a2_52484) * R3_52487) * 0.16) * m3_52449)); double s2_52490 = Jmax(0.7, ({ double t117458 = ((1.2 + (3.0 * num(({ const Value t117457[] = {Value(i_52482), Value(85.0)}; call(G.hash_29, undefined, t117457, uint32_t(2)); })))) * m3_52449); (t117458 * (less(get(q2_52440, NM(74), SITE(79431)), Value(420.0), 0) ? 0.8 : 1.0)); })); double b_52491 = ({ double t117459 = (num(time_52446) * 5.0); (t117459 + i_52482); });
(void)({ const Value t117460 = c2_52441; ({ const Value t117461[] = {add(x_52488, Value((std::cos(b_52491) * s2_52490))), Value((y_52489 + (std::sin(b_52491) * s2_52490)))}; invoke(t117460, NM(139), SITE(79432), t117461, uint32_t(2)); }); });
(void)({ const Value t117462 = c2_52441; ({ const Value t117463[] = {Value((num(x_52488) - ((std::sin(b_52491) * s2_52490) * 0.4))), Value((y_52489 + ((std::cos(b_52491) * s2_52490) * 0.4)))}; invoke(t117462, NM(138), SITE(79433), t117463, uint32_t(2)); }); });
(void)({ const Value t117464 = c2_52441; ({ const Value t117465[] = {Value((num(x_52488) - (std::cos(b_52491) * s2_52490))), Value((y_52489 - (std::sin(b_52491) * s2_52490)))}; invoke(t117464, NM(138), SITE(79434), t117465, uint32_t(2)); }); });
(void)({ const Value t117466 = c2_52441; invoke(t117466, NM(137), SITE(79435), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t117467 = c2_52441; invoke(t117467, NM(134), SITE(79436), nullptr, uint32_t(0)); });
if (truthy(({ const Value t117468 = front5_52480; !truthy(t117468) ? t117468 : Value(less(get(q2_52440, NM(74), SITE(79437)), Value(460.0), 0)); }))) {
{
Value a2_52492 = ({ double t117469 = (num(time_52446) * 0.9); add(Value(t117469), get(q2_52440, NM(72), SITE(79438))); }); double F6_52493 = std::sin(num(a2_52492));
if ((F6_52493 > 0.0)) {
{
double h4_52494 = (34.0 + (18.0 * std::sin((num(time_52446) * 0.5)))); Value x_52495 = ({ Value t117470 = f8316(Value(h4_52494), K_52439, q2_52440, time_52446, z_52448); add(t117470, Value(((std::cos(num(a2_52492)) * ((num(get(q2_52440, NM(97), SITE(79439))) * 1.8) + 8.0)) * m3_52449))); }); double k_52496 = Jmax(3.4, (m3_52449 * 1.7));
(void)({ const Value t117471 = c2_52441; invoke(t117471, NM(54), SITE(79440), nullptr, uint32_t(0)); });
(void)({ const Value t117472 = c2_52441; ({ const Value t117473[] = {x_52495, Value((num(f8317(Value(h4_52494), K_52439, G14_52450, z_52448)) - ((F6_52493 * 5.0) * m3_52449)))}; invoke(t117472, NM(153), SITE(79441), t117473, uint32_t(2)); }); });
(void)({ const Value t117474 = c2_52441; ({ const Value t117475[] = {Value((0.4 * std::sin(num(time_52446))))}; invoke(t117474, NM(526), SITE(79442), t117475, uint32_t(1)); }); });
Value col_52497 = ({ const Value t117476[] = {({ const Value t117477[] = {listed({Value(120.0), Value(86.0), Value(64.0)}), get(L2_52444, NM(238), SITE(79443)), Value((num(air_52458) * 0.5))}; call(mixc12_52443, undefined, t117477, uint32_t(3)); })}; call(css11_52442, undefined, t117476, uint32_t(1)); });
(void)({ const Value t117478 = K_52439; ({ const Value t117479[] = {c2_52441, TX(433), Value(0.0), Value(k_52496), Value(k_52496), made(SHAPE(1424), {Value(((std::cos(num(a2_52492)) > 0.0) ? (-1.0) : 1.0)), time_52446, col_52497, col_52497, ({ const Value t117480[] = {({ const Value t117481[] = {listed({Value(214.0), Value(208.0), Value(196.0)}), get(L2_52444, NM(238), SITE(79444)), Value((num(air_52458) * 0.5))}; call(mixc12_52443, undefined, t117481, uint32_t(3)); })}; call(css11_52442, undefined, t117480, uint32_t(1)); }), ({ const Value t117482[] = {({ const Value t117483[] = {get(L2_52444, NM(195), SITE(79445)), get(L2_52444, NM(238), SITE(79446)), air_52458}; call(mixc12_52443, undefined, t117483, uint32_t(3)); }), Value(0.5)}; call(css11_52442, undefined, t117482, uint32_t(2)); }), time_52446, Value(0.5)})}; invoke(t117478, NM(1451), SITE(79447), t117479, uint32_t(6)); }); });
(void)({ const Value t117484 = c2_52441; invoke(t117484, NM(61), SITE(79448), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// rainAt 47611
Value w8334(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_52557 = c[0]; Value t_52558 = c[1]; 
Value W6_52559 = get(self, NM(736), SITE(79532)); double n3_52560 = Jround((num(X_52557) / 400.0)); Value m3_52561 = ({ const Value t117577 = self; Value t117576 = get(t117577, NM(305), SITE(79533)); if (!truthy(t117576)) { t117576 = construct(global(NM(369), SITE(79535)), nullptr, uint32_t(0)); set(t117577, NM(305), t117576, SITE(79534)); } t117576; }); Value v_52562 = ({ const Value t117578 = m3_52561; ({ const Value t117579[] = {Value(n3_52560)}; invoke(t117578, NM(147), SITE(79536), t117579, uint32_t(1)); }); });
if (truthy(({ const Value t117581 = v_52562; !truthy(t117581) ? t117581 : Value((({ Value t117580 = get(self, NM(94), SITE(79537)); (num(t117580) - num(element(v_52562, 2.0))); }) < 3.0)); }))) {
return v_52562;
}
Value o_52563 = ({ const Value t117582 = get(self, NM(32), SITE(79538)); ({ const Value t117583[] = {Value((n3_52560 * 400.0)), t_52558}; invoke(t117582, NM(6), SITE(79539), t117583, uint32_t(2)); }); });
if (less(get(m3_52561, NM(148), SITE(79540)), Value(160.0), 1)) {
(void)({ const Value t117584 = m3_52561; invoke(t117584, NM(149), SITE(79541), nullptr, uint32_t(0)); });
}
Value r_52564 = listed({(((({ Value t117585 = get(o_52563, NM(466), SITE(79544)); !equal(t117585, ({ 0.0; undefined; })); }) && equal(get(W6_52559, NM(907), SITE(79545)), TX(6423))) && less(get(W6_52559, NM(818), SITE(79546)), Value(1.0), 3)) ? get(o_52563, NM(466), SITE(79542)) : get(o_52563, NM(69), SITE(79543))), get(o_52563, NM(159), SITE(79547)), get(self, NM(94), SITE(79548))});
(void)({ const Value t117586 = m3_52561; ({ const Value t117587[] = {Value(n3_52560), r_52564}; invoke(t117586, NM(150), SITE(79549), t117587, uint32_t(2)); }); });
return r_52564;
}
// function 48016
Value w8370(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value K_52894 = c.fn->held_()[0]; const double X_52931 = num(c.fn->held_()[1]);   
const Value t118280 = K_52894; needObject(t118280); Value c3_52932 = get(t118280, NM(99), SITE(80162)); Value was_52933 = get(c3_52932, NM(151), SITE(80163));
(void)({ const double t118282 = (num(was_52933) * num(({ const Value t118281[] = {get(get(get(self, NM(736), SITE(80164)), NM(336), SITE(80165)), NM(212), SITE(80166)), Value(3.0), Value(7.0)}; call(G.ease_28, undefined, t118281, uint32_t(3)); }))); set(c3_52932, NM(151), Value(t118282), SITE(80167)); t118282; });
(void)({ const Value t118283 = self; ({ const Value t118284[] = {K_52894, Value(X_52931)}; invoke(t118283, NM(353), SITE(80168), t118284, uint32_t(2)); }); });
(void)({ const Value t118285 = was_52933; set(c3_52932, NM(151), t118285, SITE(80169)); t118285; });
return undefined;
}
// rgb2 48429
Value w8398(const Call& c) { Globals& G = *now_; (void)c;     Value L2_53406 = c[0]; Value a2_53407 = c[1]; Value b_53408 = c[2]; 
double l_53409 = Jpow(num(({ Value t118993 = add(L2_53406, Value((0.3963377774 * num(a2_53407)))); add(t118993, Value((0.2158037573 * num(b_53408)))); })), 3.0); double m3_53410 = Jpow(({ double t118994 = (num(L2_53406) - (0.1055613458 * num(a2_53407))); (t118994 - (0.0638541728 * num(b_53408))); }), 3.0); double s2_53411 = Jpow(({ double t118995 = (num(L2_53406) - (0.0894841775 * num(a2_53407))); (t118995 - (1.291485548 * num(b_53408))); }), 3.0);
return listed({({ const Value t118996[] = {Value((((4.0767416621 * l_53409) - (3.3077115913 * m3_53410)) + (0.2309699292 * s2_53411)))}; call(G.s8_1322, undefined, t118996, uint32_t(1)); }), ({ const Value t118997[] = {Value(((((-1.2684380046) * l_53409) + (2.6097574011 * m3_53410)) - (0.3413193965 * s2_53411)))}; call(G.s8_1322, undefined, t118997, uint32_t(1)); }), ({ const Value t118998[] = {Value(((((-0.0041960863) * l_53409) - (0.7034186147 * m3_53410)) + (1.707614701 * s2_53411)))}; call(G.s8_1322, undefined, t118998, uint32_t(1)); })});
}
// cypress 53818
Value w8509(const Call& c) { Globals& G = *now_; (void)c;     Value P14_53965 = c[0]; Value a2_53966 = c[1]; Value b_53967 = c[2]; Value h4_53968 = c[3]; Value t120154 = c[4]; if (t120154.undef()) t120154 = Value(0.0); Value n3_53969 = t120154; 
double w_53970 = (num(h4_53968) * (0.085 + (0.02 * double(i32(num(n3_53969)) & i32(1.0))))); double N8_53971 = (((num(h4_53968) * num(get(P14_53965, NM(191), SITE(81440)))) > 40.0) ? 14.0 : 6.0); Value L__53973 = Value(array()); Value R__53974 = Value(array());
{ double e_53976 = 0.0;
for (; (e_53976 <= N8_53971); (e_53976 = (e_53976 + 1.0))) {
{
double u_53977 = (e_53976 / N8_53971);
(void)({ const Value t120156 = L__53973; ({ const Value t120157[] = {listed({Value((num(a2_53966) - f8510(u_53977, w_53970, n3_53969))), add(b_53967, Value((num(h4_53968) * u_53977)))})}; invoke(t120156, NM(5), SITE(81441), t120157, uint32_t(1)); }); });
(void)({ const Value t120158 = R__53974; ({ const Value t120159[] = {listed({add(a2_53966, Value((f8510(u_53977, w_53970, n3_53969) * 0.97))), add(b_53967, Value((num(h4_53968) * u_53977)))})}; invoke(t120158, NM(942), SITE(81442), t120159, uint32_t(1)); }); });
}
} }
(void)({ const Value t120160 = P14_53965; ({ const Value t120161[] = {Value((num(a2_53966) - 0.16)), Value((num(b_53967) - 0.2)), Value(0.32), Value((num(h4_53968) * 0.06)), listed({Value(92.0), Value(74.0), Value(58.0)}), Value(false)}; invoke(t120160, NM(204), SITE(81443), t120161, uint32_t(6)); }); });
(void)({ const Value t120162 = P14_53965; ({ const Value t120163[] = {({ Arr* t120164 = array(2); spread(t120164, L__53973); spread(t120164, R__53974); Value{t120164}; }), ({ const Value t120165 = get(P14_53965, NM(956), SITE(81444)); ({ const Value t120166[] = {listed({Value(46.0), Value(66.0), Value(48.0)}), Value(0.4)}; invoke(t120165, NM(245), SITE(81445), t120166, uint32_t(2)); }); })}; invoke(t120162, NM(203), SITE(81446), t120163, uint32_t(2)); }); });
(void)({ const Value t120167 = P14_53965; ({ const Value t120168[] = {({ Arr* t120169 = array(3); t120169->push(listed({add(a2_53966, Value((w_53970 * 0.1))), add(b_53967, Value((num(h4_53968) * 0.97)))})); spread(t120169, R__53974); t120169->push(listed({add(a2_53966, Value((w_53970 * 0.1))), b_53967})); Value{t120169}; }), Value(0.16)}; invoke(t120167, NM(210), SITE(81447), t120168, uint32_t(2)); }); });
if ((N8_53971 > 6.0)) {
{
Value l_53978 = Value(array()); Value d_53979 = Value(array());
{ double e_53980 = 0.0;
for (; (e_53980 < 26.0); (e_53980 = (e_53980 + 1.0))) {
{
double u_53981 = (0.05 + ((0.84 * num(({ double t120172 = e_53980; add(Value(t120172), ({ const Value t120171[] = {n3_53969, Value(e_53980), Value(6.0)}; call(G.hash_29, undefined, t120171, uint32_t(3)); })); }))) / 26.0)); Value x_53982 = add(a2_53966, Value(({ double t120174 = (f8510(u_53981, w_53970, n3_53969) * 1.5); (t120174 * (num(({ const Value t120173[] = {n3_53969, Value(e_53980), Value(7.0)}; call(G.hash_29, undefined, t120173, uint32_t(3)); })) - 0.5)); }))); double s2_53983 = (w_53970 * (0.16 + (0.14 * num(({ const Value t120175[] = {n3_53969, Value(e_53980), Value(8.0)}; call(G.hash_29, undefined, t120175, uint32_t(3)); })))));
(void)({ const Value t120176 = (truthy(double(i32(e_53980) & i32(1.0))) ? l_53978 : d_53979); ({ const Value t120177[] = {listed({listed({Value((num(x_53982) - s2_53983)), add(b_53967, Value((num(h4_53968) * u_53981)))}), listed({x_53982, add(add(b_53967, Value((num(h4_53968) * u_53981))), Value((s2_53983 * 1.1)))}), listed({add(x_53982, Value(s2_53983)), Value((num(add(b_53967, Value((num(h4_53968) * u_53981)))) - (s2_53983 * 0.2)))})})}; invoke(t120176, NM(5), SITE(81448), t120177, uint32_t(1)); }); });
}
} }
(void)({ const Value t120178 = P14_53965; ({ const Value t120179[] = {d_53979, ({ const Value t120180 = get(P14_53965, NM(956), SITE(81449)); ({ const Value t120181[] = {listed({Value(18.0), Value(28.0), Value(22.0)}), Value(0.4)}; invoke(t120180, NM(188), SITE(81450), t120181, uint32_t(2)); }); }), Value(Jmax(0.7, (0.07 * num(get(P14_53965, NM(191), SITE(81451))))))}; invoke(t120178, NM(205), SITE(81452), t120179, uint32_t(3)); }); });
(void)({ const Value t120182 = P14_53965; ({ const Value t120183[] = {l_53978, ({ const Value t120184 = get(P14_53965, NM(956), SITE(81453)); ({ const Value t120185[] = {({ const Value t120186 = get(get(P14_53965, NM(956), SITE(81454)), NM(190), SITE(81455)); ({ const Value t120187[] = {listed({Value(84.0), Value(108.0), Value(76.0)})}; invoke(t120186, NM(229), SITE(81456), t120187, uint32_t(1)); }); }), Value(0.4)}; invoke(t120184, NM(188), SITE(81457), t120185, uint32_t(2)); }); }), Value(Jmax(0.7, (0.07 * num(get(P14_53965, NM(191), SITE(81458))))))}; invoke(t120182, NM(205), SITE(81459), t120183, uint32_t(3)); }); });
}
}
return undefined;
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
// lookOf3 55261
Value w8660(const Call& c) { Globals& G = *now_; (void)c;     Value w_54908 = c[0]; Value X_54909 = c[1]; 
Value c2_54910 = ({ const Value t122575 = w_54908; ({ const Value t122576[] = {X_54909}; invoke(t122575, NM(64), SITE(82897), t122576, uint32_t(1)); }); });
if (truthy(({ Value t122577 = G.LOOK6_1508; element(t122577, get(c2_54910, NM(67), SITE(82898))); }))) {
return ({ Value t122578 = G.LOOK6_1508; element(t122578, get(c2_54910, NM(67), SITE(82899))); });
}
Value a2_54911 = get(({ const Value t122581 = ({ const Value t122579 = w_54908; ({ const Value t122580[] = {Value((num(get(c2_54910, NM(324), SITE(82900))) - 1.0))}; invoke(t122579, NM(64), SITE(82901), t122580, uint32_t(1)); }); }); truthy(t122581) ? t122581 : Value(object()); }), NM(67), SITE(82902)); Value b_54912 = get(({ const Value t122584 = ({ const Value t122582 = w_54908; ({ const Value t122583[] = {add(get(c2_54910, NM(82), SITE(82903)), Value(1.0))}; invoke(t122582, NM(64), SITE(82904), t122583, uint32_t(1)); }); }); truthy(t122584) ? t122584 : Value(object()); }), NM(67), SITE(82905));
return ({ const Value t122586 = ({ const Value t122585 = element(G.BESIDE_1509, a2_54911); truthy(t122585) ? t122585 : element(G.BESIDE_1509, b_54912); }); truthy(t122586) ? t122586 : TX(1733); });
}
// netboats 55686
Value w8709(const Call& c) { Globals& G = *now_; (void)c;     Value K_55043 = c[0]; Value q2_55044 = c[1]; Value T4_55045 = c[2]; 
Value P14_55046 = f89(K_55043, T4_55045, undefined);
{ double e_55048 = 0.0;
for (; (e_55048 < 2.0); (e_55048 = (e_55048 + 1.0))) {
{
double a2_55049 = ((-5.0) + (e_55048 * 5.4)); Value c2_55050 = ({ Value t122777 = listed({listed({Value(60.0), Value(104.0), Value(140.0)}), listed({Value(178.0), Value(66.0), Value(52.0)}), listed({Value(88.0), Value(128.0), Value(92.0)})}); element(t122777, Jmod(double(i32(num(({ double t122776 = e_55048; add(Value(t122776), get(q2_55044, NM(78), SITE(83071))); }))) & i32(3.0)), 3.0)); });
(void)({ const Value t122778 = P14_55046; ({ const Value t122779[] = {listed({listed({Value((a2_55049 - 2.2)), Value(0.95)}), listed({Value((a2_55049 - 1.6)), Value(0.0)}), listed({Value((a2_55049 + 1.5)), Value(0.0)}), listed({Value((a2_55049 + 2.4)), Value(1.1)}), listed({Value((a2_55049 + 0.4)), Value(0.78)})}), c2_55050}; invoke(t122778, NM(203), SITE(83072), t122779, uint32_t(2)); }); });
(void)({ const Value t122780 = P14_55046; ({ const Value t122781[] = {listed({listed({listed({Value((a2_55049 - 2.1)), Value(0.82)}), listed({Value((a2_55049 + 2.2)), Value(0.95)})})}), listed({Value(232.0), Value(226.0), Value(210.0)}), Value(1.2)}; invoke(t122780, NM(205), SITE(83073), t122781, uint32_t(3)); }); });
}
} }
(void)({ const Value t122782 = P14_55046; ({ const Value t122783[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.0)})}), listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(2.0)})}), listed({listed({Value(4.0), Value(1.9)}), listed({Value(9.0), Value(1.9)})})}), listed({Value(110.0), Value(88.0), Value(66.0)}), Value(1.3)}; invoke(t122782, NM(205), SITE(83074), t122783, uint32_t(3)); }); });
Value l_55047 = Value(array());
{ double e_55051 = 0.0;
for (; (e_55051 <= 12.0); (e_55051 = (e_55051 + 1.0))) {
(void)({ const Value t122785 = l_55047; ({ const Value t122786[] = {listed({listed({Value((4.0 + (e_55051 * 0.417))), Value(1.9)}), listed({Value((4.1 + (e_55051 * 0.4))), Value((0.55 + (0.2 * std::sin(e_55051))))})})}; invoke(t122785, NM(5), SITE(83075), t122786, uint32_t(1)); }); });
} }
(void)({ const Value t122787 = P14_55046; ({ const Value t122788[] = {l_55047, ({ const Value t122789 = K_55043; ({ const Value t122790[] = {({ const Value t122791 = get(K_55043, NM(190), SITE(83076)); ({ const Value t122792[] = {listed({Value(110.0), Value(140.0), Value(128.0)})}; invoke(t122791, NM(229), SITE(83077), t122792, uint32_t(1)); }); }), Value(0.8)}; invoke(t122789, NM(188), SITE(83078), t122790, uint32_t(2)); }); }), Value(0.8)}; invoke(t122787, NM(205), SITE(83079), t122788, uint32_t(3)); }); });
if (truthy(({ const Value t122793[] = {K_55043}; call(G.out3_1533, undefined, t122793, uint32_t(1)); }))) {
{
(void)({ const Value t122794[] = {K_55043, q2_55044, Value(7.0), made(SHAPE(1164), {TX(608), Value((-1.0)), Value(2.0), TX(363)})}; call(G.one3_1536, undefined, t122794, uint32_t(4)); });
(void)({ const Value t122795 = K_55043; ({ const Value t122796[] = {add(get(q2_55044, NM(81), SITE(83080)), Value(8.4)), get(q2_55044, NM(74), SITE(83081)), ({ const Value t122797[] = {K_55043, get(q2_55044, NM(78), SITE(83082)), made(SHAPE(171), {Value((-1.0))})}; call(G.kids_271, undefined, t122797, uint32_t(3)); })}; invoke(t122795, NM(96), SITE(83083), t122796, uint32_t(3)); }); });
}
}
return undefined;
}
// flagthrower 55907
Value w8727(const Call& c) { Globals& G = *now_; (void)c;     Value K_55159 = c[0]; Value q2_55160 = c[1]; Value T4_55161 = c[2]; 
if (!truthy(({ const Value t123077[] = {K_55159}; call(G.out3_1533, undefined, t123077, uint32_t(1)); }))) {
return undefined;
}
double u_55162 = (Jmod(num(get(K_55159, NM(94), SITE(83235))), 4.2) / 4.2); double up6_55163 = (1.9 + (7.0 * Jmax(0.0, std::sin((Jmin(1.0, (u_55162 * 1.3)) * M_PI))))); double t_55164 = (num(get(K_55159, NM(94), SITE(83236))) * 7.0); Value P14_55165 = f89(K_55159, T4_55161, undefined); double s2_55166 = 0.6;
(void)({ const Value t123078[] = {K_55159, q2_55160, Value(0.0), made(SHAPE(1454), {TX(940), Value(1.0), TX(6107), TX(6592)})}; call(G.one3_1536, undefined, t123078, uint32_t(4)); });

(void)({ const Value t123079 = P14_55165; ({ const Value t123080[] = {listed({f8728((-s2_55166), (-s2_55166), t_55164, up6_55163), f8728(s2_55166, (-s2_55166), t_55164, up6_55163), f8728(s2_55166, s2_55166, t_55164, up6_55163), f8728((-s2_55166), s2_55166, t_55164, up6_55163)}), listed({Value(196.0), Value(46.0), Value(42.0)})}; invoke(t123079, NM(203), SITE(83237), t123080, uint32_t(2)); }); });
(void)({ const Value t123081 = P14_55165; ({ const Value t123082[] = {listed({f8728((-0.13), (-0.4), t_55164, up6_55163), f8728(0.13, (-0.4), t_55164, up6_55163), f8728(0.13, 0.4, t_55164, up6_55163), f8728((-0.13), 0.4, t_55164, up6_55163)}), listed({Value(240.0), Value(238.0), Value(232.0)}), Value(false)}; invoke(t123081, NM(203), SITE(83238), t123082, uint32_t(3)); }); });
(void)({ const Value t123083 = P14_55165; ({ const Value t123084[] = {listed({f8728((-0.4), (-0.13), t_55164, up6_55163), f8728(0.4, (-0.13), t_55164, up6_55163), f8728(0.4, 0.13, t_55164, up6_55163), f8728((-0.4), 0.13, t_55164, up6_55163)}), listed({Value(240.0), Value(238.0), Value(232.0)}), Value(false)}; invoke(t123083, NM(203), SITE(83239), t123084, uint32_t(3)); }); });
{ double e_55170 = 0.0;
for (; (e_55170 < 4.0); (e_55170 = (e_55170 + 1.0))) {
(void)({ const Value t123086[] = {K_55159, q2_55160, Value((4.0 + e_55170)), made(SHAPE(171), {Value((-1.0))}), Value((e_55170 + 1.0))}; call(G.one3_1536, undefined, t123086, uint32_t(5)); });
} }
return undefined;
}
// function 55923
Value w8730(const Call& c) { (void)c;     Value a2_55176 = c[0]; 
return listed({listed({a2_55176, Value(0.0)}), listed({a2_55176, Value(1.05)})});
}
// disc 56075
Value f8747(double a2_55268, Value P14_55265) { 
(void)({ const Value t123295 = P14_55265; ({ const Value t123296[] = {Value((a2_55268 - 0.16)), Value(0.1), Value(0.32), Value(0.12), listed({Value(60.0), Value(60.0), Value(66.0)})}; invoke(t123295, NM(204), SITE(83374), t123296, uint32_t(5)); }); });
(void)({ const Value t123297 = P14_55265; ({ const Value t123298[] = {listed({listed({listed({Value(a2_55268), Value(0.2)}), listed({Value((a2_55268 + 0.04)), Value(0.5)})})}), listed({Value(150.0), Value(100.0), Value(60.0)}), Value(1.2)}; invoke(t123297, NM(205), SITE(83375), t123298, uint32_t(3)); }); });
return undefined;
}
// function 58284
Value w8936(const Call& c) { (void)c;   const Value g_56256 = c.fn->held_()[0];  Value q2_56257 = c[0]; Value h4_56258 = c[1]; Value S37_56259 = c[2]; 
return ({ const Value t126091[] = {q2_56257, h4_56258, S37_56259}; call(g_56256, undefined, t126091, uint32_t(3)); });
}
// flat2 58358
Value w8954(const Call& c) { (void)c;     Value r_56329 = c[0]; Value rough_56330 = c[1]; 
return Value(function(w8955, "", 5, {rough_56330, r_56329}, 2));
}
// has4 58398
Value w8961(const Call& c) { (void)c;     Value K_56381 = c[0]; Value k_56382 = c[1]; 
return ({ const Value t126307 = element(({ Value t126305 = get(K_56381, NM(344), SITE(85233)); element(t126305, get(K_56381, NM(345), SITE(85234))); }), k_56382); truthy(t126307) ? t126307 : element(({ Value t126306 = get(K_56381, NM(344), SITE(85235)); element(t126306, get(K_56381, NM(347), SITE(85236))); }), k_56382); });
}
// palmtree 58460
Value w8981(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t126380[] = {Value(6.0), G.palmtree_1639}; call(G.set4_1633, undefined, t126380, uint32_t(2)); });
}
// function 59183
Value w9018(const Call& c) { Globals& G = *now_; (void)c;     const Value t126605 = listOf(c[0]); Value k_56581 = element(t126605, 0.0); Value f3_56582 = element(t126605, 1.0); 
return listed({k_56581, (truthy(({ const Value t126608 = G.FLOAT2_1675; ({ const Value t126609[] = {k_56581}; invoke(t126608, NM(241), SITE(85417), t126609, uint32_t(1)); }); })) ? f3_56582 : ({ const Value t126606 = global(NM(2), SITE(85415)); ({ const Value t126607[] = {Value(function(w9019, "", 3, {f3_56582}, 2)), made(SHAPE(755), {f3_56582})}; invoke(t126606, NM(400), SITE(85416), t126607, uint32_t(2)); }); }))});
}
// BANK4 59759
Value w9053(const Call& c) { Globals& G = *now_; (void)c;     Value sd_56666 = c[0]; Value X_56667 = c[1]; 
return Value((176.0 + (34.0 * num(({ const Value t126733[] = {sd_56666, Value(1988.0), Value((num(X_56667) / 700.0))}; call(G.noise_30, undefined, t126733, uint32_t(3)); })))));
}
// function 60213
Value w9083(const Call& c) { (void)c;     Value p_56785 = c[0]; 
return element(p_56785, 0.0);
}
// function 60538
Value w9119(const Call& c) { (void)c;     Value v_57018 = c[0]; 
return Value((num(v_57018) * 0.93));
}
// function 60868
Value w9145(const Call& c) { (void)c;   const double a2_57194 = num(c.fn->held_()[0]);  Value b_57195 = c[0]; 
return listed({listed({add(Value(a2_57194), b_57195), Value(0.4)}), listed({add(Value(a2_57194), b_57195), Value(4.0)})});
}
// pylonline 60921
Value w9149(const Call& c) { Globals& G = *now_; (void)c;     Value K_57214 = c[0]; Value i_57215 = c[1]; Value T4_57216 = c[2]; 
Value P14_57217 = ({ const Value t128130[] = {K_57214, T4_57216}; call(G.kit3_1717, undefined, t128130, uint32_t(2)); });
{ double e_57219 = 0.0;
for (; (e_57219 < 3.0); (e_57219 = (e_57219 + 1.0))) {
{
double a2_57220 = ((-34.0) + (e_57219 * 32.0)); double l_57221 = 4.0;
(void)({ const Value t128132 = P14_57217; ({ const Value t128133[] = {listed({listed({Value((a2_57220 - 2.6)), Value(0.0)}), listed({Value((a2_57220 + l_57221)), Value(22.0)})}), listed({listed({Value((a2_57220 + 2.0)), Value(0.0)}), listed({Value(((a2_57220 + l_57221) + 1.4)), Value(22.0)})}), Value(6.0), listed({Value(146.0), Value(150.0), Value(152.0)}), Value(1.0)}; invoke(t128132, NM(216), SITE(86325), t128133, uint32_t(5)); }); });
for (Walk t128134(listed({Value(15.0), Value(19.0)})); t128134.next();) { Value b_57222 = t128134.now();
{
(void)({ const Value t128135 = P14_57217; ({ const Value t128136[] = {listed({listed({listed({Value(((a2_57220 + l_57221) - 5.6)), b_57222}), listed({Value(((a2_57220 + l_57221) + 5.6)), b_57222})})}), listed({Value(146.0), Value(150.0), Value(152.0)}), Value(1.4)}; invoke(t128135, NM(205), SITE(86326), t128136, uint32_t(3)); }); });
for (Walk t128137(listed({Value((-5.0)), Value(5.0)})); t128137.next();) { Value d_57223 = t128137.now();
(void)({ const Value t128138 = P14_57217; ({ const Value t128139[] = {listed({listed({listed({add(Value((a2_57220 + l_57221)), d_57223), b_57222}), listed({add(Value((a2_57220 + l_57221)), d_57223), Value((num(b_57222) - 1.5))})})}), listed({Value(110.0), Value(90.0), Value(80.0)}), Value(1.4)}; invoke(t128138, NM(205), SITE(86327), t128139, uint32_t(3)); }); });
}
}
}
}
} }
Value w_57218 = Value(array());
for (Walk t128140(listed({Value(13.5), Value(17.5)})); t128140.next();) { Value b_57224 = t128140.now();
for (Walk t128141(listed({Value((-5.0)), Value(5.0)})); t128141.next();) { Value d_57225 = t128141.now();
{ double e_57226 = (-1.0);
for (; (e_57226 < 3.0); (e_57226 = (e_57226 + 1.0))) {
{
Value a2_57227 = add(Value((((-34.0) + (e_57226 * 32.0)) + 4.0)), d_57225); Value l_57228 = Value(array());
{ double q2_57229 = 0.0;
for (; (q2_57229 <= 8.0); (q2_57229 = (q2_57229 + 1.0))) {
(void)({ const Value t128144 = l_57228; ({ const Value t128145[] = {listed({add(a2_57227, Value((q2_57229 * 4.0))), Value((num(b_57224) - (2.6 * std::sin(((M_PI * q2_57229) / 8.0)))))})}; invoke(t128144, NM(5), SITE(86328), t128145, uint32_t(1)); }); });
} }
(void)({ const Value t128146 = w_57218; ({ const Value t128147[] = {l_57228}; invoke(t128146, NM(5), SITE(86329), t128147, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t128148 = get(K_57214, NM(99), SITE(86330)); invoke(t128148, NM(54), SITE(86331), nullptr, uint32_t(0)); });
{
Value g_57230 = ({ const Value t128149 = get(K_57214, NM(99), SITE(86332)); ({ const Value t128150[] = {({ const Value t128151 = P14_57217; ({ const Value t128152[] = {Value((-66.0))}; invoke(t128151, NM(76), SITE(86333), t128152, uint32_t(1)); }); }), Value(0.0), ({ const Value t128153 = P14_57217; ({ const Value t128154[] = {Value(72.0)}; invoke(t128153, NM(76), SITE(86334), t128154, uint32_t(1)); }); }), Value(0.0)}; invoke(t128149, NM(225), SITE(86335), t128150, uint32_t(4)); }); }); Value q2_57231 = ({ const Value t128155 = K_57214; ({ const Value t128156[] = {({ const Value t128157 = get(K_57214, NM(190), SITE(86336)); ({ const Value t128158[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; invoke(t128157, NM(229), SITE(86337), t128158, uint32_t(1)); }); }), get(get(K_57214, NM(190), SITE(86338)), NM(62), SITE(86339)), Value(0.2)}; invoke(t128155, NM(189), SITE(86340), t128156, uint32_t(3)); }); });
(void)({ const Value t128159 = g_57230; ({ const Value t128160[] = {Value(0.0), ({ const Value t128161 = K_57214; ({ const Value t128162[] = {q2_57231, Value(0.0)}; invoke(t128161, NM(188), SITE(86341), t128162, uint32_t(2)); }); })}; invoke(t128159, NM(226), SITE(86342), t128160, uint32_t(2)); }); });
(void)({ const Value t128163 = g_57230; ({ const Value t128164[] = {Value(0.22), ({ const Value t128165 = K_57214; ({ const Value t128166[] = {q2_57231}; invoke(t128165, NM(188), SITE(86343), t128166, uint32_t(1)); }); })}; invoke(t128163, NM(226), SITE(86344), t128164, uint32_t(2)); }); });
(void)({ const Value t128167 = g_57230; ({ const Value t128168[] = {Value(0.78), ({ const Value t128169 = K_57214; ({ const Value t128170[] = {q2_57231}; invoke(t128169, NM(188), SITE(86345), t128170, uint32_t(1)); }); })}; invoke(t128167, NM(226), SITE(86346), t128168, uint32_t(2)); }); });
(void)({ const Value t128171 = g_57230; ({ const Value t128172[] = {Value(1.0), ({ const Value t128173 = K_57214; ({ const Value t128174[] = {q2_57231, Value(0.0)}; invoke(t128173, NM(188), SITE(86347), t128174, uint32_t(2)); }); })}; invoke(t128171, NM(226), SITE(86348), t128172, uint32_t(2)); }); });
(void)({ const Value t128175 = get(K_57214, NM(99), SITE(86349)); invoke(t128175, NM(132), SITE(86350), nullptr, uint32_t(0)); });
for (Walk t128176(w_57218); t128176.next();) { Value l_57232 = t128176.now();
(void)({ const Value t128177 = l_57232; ({ const Value t128178[] = {Value(function(w9150, "", 2, {K_57214, P14_57217}, 2))}; invoke(t128177, NM(12), SITE(86351), t128178, uint32_t(1)); }); });
}
(void)({ const Value t128179 = g_57230; set(get(K_57214, NM(99), SITE(86352)), NM(131), t128179, SITE(86353)); t128179; });
(void)({ const double t128180 = 0.7; set(get(K_57214, NM(99), SITE(86354)), NM(135), Value(t128180), SITE(86355)); t128180; });
(void)({ const Value t128181 = get(K_57214, NM(99), SITE(86356)); invoke(t128181, NM(136), SITE(86357), nullptr, uint32_t(0)); });
}
(void)({ const Value t128182 = get(K_57214, NM(99), SITE(86358)); invoke(t128182, NM(61), SITE(86359), nullptr, uint32_t(0)); });
return undefined;
}
// y 61302
double f9183(double u_57450) { 
return ((-40.0) + (250.0 * u_57450));
}
// yoga 61890
Value w9256(const Call& c) { Globals& G = *now_; (void)c;     Value K_57859 = c[0]; Value q2_57860 = c[1]; Value T4_57861 = c[2]; 
if ((less(get(get(K_57859, NM(91), SITE(87409)), NM(69), SITE(87410)), Value(0.1), 1) || !truthy(({ const Value t129853[] = {K_57859}; call(G.day7_1742, undefined, t129853, uint32_t(1)); })))) {
return undefined;
}
Value P14_57862 = f89(K_57859, T4_57861, undefined);
{ double e_57863 = 0.0;
for (; (e_57863 < 3.0); (e_57863 = (e_57863 + 1.0))) {
{
(void)({ const Value t129855 = P14_57862; ({ const Value t129856[] = {Value(((-3.6) + (e_57863 * 2.6))), Value(0.0), Value(1.8), Value(0.06), ({ Value t129857 = listed({listed({Value(190.0), Value(90.0), Value(120.0)}), listed({Value(80.0), Value(130.0), Value(140.0)}), listed({Value(214.0), Value(160.0), Value(80.0)})}); element(t129857, e_57863); }), Value(false)}; invoke(t129855, NM(204), SITE(87411), t129856, uint32_t(6)); }); });
(void)({ const Value t129858[] = {K_57859, q2_57860, Value(((-2.7) + (e_57863 * 2.6))), made(SHAPE(2), {({ Value t129860 = listed({TX(1016), TX(243), TX(7023)}); element(t129860, Jmod(({ double t129859 = e_57863; (t129859 + std::fabs(num(get(q2_57860, NM(78), SITE(87412))))); }), 3.0)); }), Value(1.0)}), Value(e_57863)}; call(G.doer_1745, undefined, t129858, uint32_t(5)); });
}
} }
return undefined;
}
// oldwreck 62302
Value w9299(const Call& c) { Globals& G = *now_; (void)c;     Value K_58095 = c[0]; Value q2_58096 = c[1]; Value T4_58097 = c[2]; 
if (!truthy(({ const Value t130427[] = {K_58095, q2_58096}; call(G.byWater_1738, undefined, t130427, uint32_t(2)); }))) {
return undefined;
}
Value P14_58098 = f89(K_58095, T4_58097, undefined);
(void)({ const Value t130428 = P14_58098; ({ const Value t130429[] = {listed({listed({Value((-4.6)), Value((-0.2))}), listed({Value((-4.2)), Value(1.6)}), listed({Value(2.4), Value(1.2)}), listed({Value(5.2), Value(1.7)}), listed({Value(3.4), Value((-0.2))})}), listed({Value(176.0), Value(158.0), Value(138.0)})}; invoke(t130428, NM(203), SITE(87753), t130429, uint32_t(2)); }); });
(void)({ const Value t130430 = P14_58098; ({ const Value t130431[] = {listed({listed({Value((-1.8)), Value(1.4)}), listed({Value((-1.6)), Value(2.7)}), listed({Value(0.8), Value(2.5)}), listed({Value(1.0), Value(1.3)})}), listed({Value(156.0), Value(136.0), Value(118.0)})}; invoke(t130430, NM(203), SITE(87754), t130431, uint32_t(2)); }); });
(void)({ const Value t130432 = P14_58098; ({ const Value t130433[] = {listed({listed({Value((-1.2)), Value(1.7)}), listed({Value((-1.1)), Value(2.3)}), listed({Value(0.2), Value(2.2)}), listed({Value(0.3), Value(1.6)})}), listed({Value(58.0), Value(52.0), Value(50.0)}), Value(false)}; invoke(t130432, NM(203), SITE(87755), t130433, uint32_t(3)); }); });
(void)({ const Value t130434 = P14_58098; ({ const Value t130435[] = {({ const Value t130436 = listed({Value((-3.4)), Value((-2.2)), Value(1.8), Value(3.0)}); ({ const Value t130437[] = {Value(function(w9300, "", 1, {}, 2))}; invoke(t130436, NM(41), SITE(87756), t130437, uint32_t(1)); }); }), listed({Value(130.0), Value(110.0), Value(92.0)}), Value(0.9)}; invoke(t130434, NM(205), SITE(87757), t130435, uint32_t(3)); }); });
(void)({ const Value t130438 = P14_58098; ({ const Value t130439[] = {listed({listed({Value((-2.8)), Value(0.2)}), listed({Value((-2.2)), Value(0.8)}), listed({Value((-1.4)), Value(0.3)})}), listed({Value(70.0), Value(58.0), Value(52.0)}), Value(false)}; invoke(t130438, NM(203), SITE(87758), t130439, uint32_t(3)); }); });
if (truthy(({ const Value t130443 = ({ const Value t130440[] = {K_58095}; call(G.out4_1740, undefined, t130440, uint32_t(1)); }); !truthy(t130443) ? t130443 : Value(less(({ const Value t130441 = T4_58097; ({ const Value t130442[] = {Value(1.0)}; invoke(t130441, NM(97), SITE(87759), t130442, uint32_t(1)); }); }), Value(0.6), 0)); }))) {
(void)({ const Value t130444[] = {K_58095, q2_58096, Value((-6.4)), made(SHAPE(198), {TX(607), Value(1.0)})}; call(G.one4_1743, undefined, t130444, uint32_t(4)); });
}
return undefined;
}
// horses 62771
Value w9357(const Call& c) { (void)c;     Value K_58407 = c[0]; Value q2_58408 = c[1]; 
(void)({ const Value t131177 = K_58407; ({ const Value t131178[] = {q2_58408, TX(958), made(SHAPE(1126), {Value(5.0), Value(18.0)})}; invoke(t131177, NM(1419), SITE(88208), t131178, uint32_t(3)); }); });
return undefined;
}
// h4 64379
Value f9484(Value n3_59175, Value s2_59170) { Globals& G = *now_; 
return ({ const Value t132885[] = {s2_59170, n3_59175}; call(G.hash_29, undefined, t132885, uint32_t(2)); });
}
// oryxes 64861
Value w9576(const Call& c) { Globals& G = *now_; (void)c;     Value K_59466 = c[0]; Value q2_59467 = c[1]; Value T4_59468 = c[2]; 
if (less(({ const Value t133326 = T4_59468; ({ const Value t133327[] = {Value(2.0)}; invoke(t133326, NM(97), SITE(89397), t133327, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)f2461(K_59466, q2_59467, T4_59468, TX(7181), Value(3.0), 4.6, 1.2, 110.0, undefined);
} else {
(void)({ Value t133329 = ({ const Value t133328[] = {T4_59468, Value(1.0), Value(2.0), Value(7.0)}; call(G.some_1837, undefined, t133328, uint32_t(4)); }); f2459(K_59466, q2_59467, T4_59468, TX(7181), t133329, 22.0, made(SHAPE(1583), {Value(0.1)})); });
}
return undefined;
}
// crocs 64884
Value w9580(const Call& c) { Globals& G = *now_; (void)c;     Value K_59488 = c[0]; Value q2_59489 = c[1]; Value T4_59490 = c[2]; 
Value lv_59491 = ({ const Value t133369 = ({ Value t133362; t133362 = ({ const Value t133364 = get(({ Value t133363 = get(K_59488, NM(344), SITE(89419)); element(t133363, get(K_59488, NM(345), SITE(89420))); }), NM(394), SITE(89421)); if (t133364.none()) goto L133361; get(t133364, NM(395), SITE(89422)); }); L133361: t133362; }); !t133369.none() ? t133369 : ({ Value t133366; t133366 = ({ const Value t133368 = get(({ Value t133367 = get(K_59488, NM(344), SITE(89423)); element(t133367, get(K_59488, NM(347), SITE(89424))); }), NM(394), SITE(89425)); if (t133368.none()) goto L133365; get(t133368, NM(395), SITE(89426)); }); L133365: t133366; }); });
if (equal(lv_59491, ({ 0.0; undefined; }))) {
return undefined;
}
Value n3_59492 = ({ const Value t133370[] = {T4_59490, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_1837, undefined, t133370, uint32_t(4)); }); Value y_59493 = ({ const Value t133371 = K_59488; ({ const Value t133372[] = {lv_59491, get(q2_59489, NM(74), SITE(89427))}; invoke(t133371, NM(261), SITE(89428), t133372, uint32_t(2)); }); }); double m3_59494 = ({ Value t133374 = get(K_59488, NM(154), SITE(89429)); (num(t133374) / num(({ Value t133373 = get(q2_59489, NM(74), SITE(89430)); add(t133373, get(K_59488, NM(249), SITE(89431))); }))); }); Value P14_59495 = ({ const Value t133375[] = {K_59488, ({ const Value t133376 = K_59488; ({ const Value t133377[] = {get(q2_59489, NM(81), SITE(89432)), get(q2_59489, NM(74), SITE(89433))}; invoke(t133376, NM(260), SITE(89434), t133377, uint32_t(2)); }); }), y_59493, Value(m3_59494), get(T4_59490, NM(196), SITE(89435))}; call(G.pen3_1569, undefined, t133375, uint32_t(5)); }); double L2_59496 = (5.0 + (5.5 * num(n3_59492)));
(void)({ const Value t133378 = P14_59495; ({ const Value t133379[] = {listed({listed({Value((-4.4)), Value((-0.1))}), listed({Value((-3.0)), Value(0.12)}), listed({Value(0.0), Value(0.3)}), listed({Value((L2_59496 * 0.4)), Value(0.34)}), listed({Value((L2_59496 * 0.8)), Value(0.16)}), listed({Value(L2_59496), Value((-0.1))})}), ({ const Value t133380 = T4_59490; ({ const Value t133381[] = {listed({Value(196.0), Value(172.0), Value(124.0)})}; invoke(t133380, NM(134), SITE(89436), t133381, uint32_t(1)); }); })}; invoke(t133378, NM(203), SITE(89437), t133379, uint32_t(2)); }); });
{ double j_59497 = 0.0;
for (; less(Value(j_59497), n3_59492, 0); (j_59497 = (j_59497 + 1.0))) {
(void)({ const Value t133383 = K_59488; ({ const Value t133384[] = {TX(7183), ({ Value t133385 = add(get(q2_59489, NM(81), SITE(89438)), Value(0.4)); add(t133385, Value((j_59497 * 5.5))); }), get(q2_59489, NM(74), SITE(89439)), made(SHAPE(1586), {Value((less(({ const Value t133386 = T4_59490; ({ const Value t133387[] = {Value((8.0 + j_59497))}; invoke(t133386, NM(97), SITE(89440), t133387, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.1), Value((num(y_59493) - (0.28 * m3_59494)))})}; invoke(t133383, NM(914), SITE(89441), t133384, uint32_t(4)); }); });
} }
return undefined;
}
// function 65477
Value w9658(const Call& c) { (void)c;   const Value T4_59908 = c.fn->held_()[0]; const Value K_59906 = c.fn->held_()[1]; const Value i_59907 = c.fn->held_()[2];   
return f9656(listed({listed({TX(7178), Value((-20.0)), Value(1.0)}), listed({TX(7178), Value((-15.0)), Value(1.0)}), listed({TX(1022), Value(20.0), Value((-1.0))}), listed({TX(1078), Value(32.0), Value((-1.0))})}), T4_59908, K_59906, i_59907);
}
// pots 66932
Value w9798(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60558 = c[0]; 
const Value t136720 = S37_60558; needObject(t136720); Value P14_60559 = get(t136720, NM(601), SITE(91634)); Value mat5_60560 = get(t136720, NM(197), SITE(91635)); Value r_60561 = get(t136720, NM(97), SITE(91636));
{ double e_60567 = 0.0;
for (; (e_60567 < 5.0); (e_60567 = (e_60567 + 1.0))) {
(void)({ double t136724 = ((-1.9) + (e_60567 * 0.84)); f9799(t136724, 0.0, 0.78, ({ Value t136723 = listed({listed({Value(176.0), Value(104.0), Value(72.0)}), listed({Value(150.0), Value(86.0), Value(62.0)}), listed({Value(196.0), Value(128.0), Value(88.0)})}); element(t136723, Jmod(num(({ double t136722 = e_60567; add(Value(t136722), get(S37_60558, NM(78), SITE(91637))); })), 3.0)); }), P14_60559, mat5_60560); });
} }
{ double e_60568 = 0.0;
for (; (e_60568 < 3.0); (e_60568 = (e_60568 + 1.0))) {
(void)({ double t136727 = ((-1.3) + (e_60568 * 0.92)); f9799(t136727, 0.7, 0.62, ({ Value t136726 = listed({listed({Value(196.0), Value(128.0), Value(88.0)}), listed({Value(70.0), Value(58.0), Value(54.0)}), listed({Value(176.0), Value(104.0), Value(72.0)})}); element(t136726, e_60568); }), P14_60559, mat5_60560); });
} }
(void)({ const Value t136728 = S37_60558; ({ const Value t136729[] = {Value(function(w9800, "", 0, {P14_60559, mat5_60560}, 2))}; invoke(t136728, NM(1003), SITE(91638), t136729, uint32_t(1)); }); });
(void)({ const Value t136730[] = {S37_60558, Value(1.3)}; call(G.seller_1893, undefined, t136730, uint32_t(2)); });
(void)({ const Value t136731[] = {S37_60558, listed({Value((-2.7))})}; call(G.buyers_1894, undefined, t136731, uint32_t(2)); });
if (less(({ const Value t136732[] = {Value(4.0)}; call(r_60561, undefined, t136732, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t136733[] = {S37_60558, Value(0.8), ({ const Value t136734 = S37_60558; ({ const Value t136735[] = {G.CLOTHS_1879, Value(2.0)}; invoke(t136734, NM(887), SITE(91639), t136735, uint32_t(2)); }); })}; call(G.sunshade_5525, undefined, t136733, uint32_t(3)); });
}
return undefined;
}
// mats 67048
Value w9813(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60612 = c[0]; 
const Value t136888 = S37_60612; needObject(t136888); Value P14_60613 = get(t136888, NM(601), SITE(91719)); Value mat5_60614 = get(t136888, NM(197), SITE(91720));
{ double e_60615 = 0.0;
for (; (e_60615 < 5.0); (e_60615 = (e_60615 + 1.0))) {
{
double x_60616 = ((-1.8) + (e_60615 * 0.5)); double h4_60617 = (1.5 + (0.3 * num(({ const Value t136890 = S37_60612; ({ const Value t136891[] = {Value((10.0 + e_60615))}; invoke(t136890, NM(97), SITE(91721), t136891, uint32_t(1)); }); }))));
(void)({ const Value t136892 = P14_60613; ({ const Value t136893[] = {listed({listed({Value((x_60616 - 0.17)), Value(0.0)}), listed({Value((x_60616 - 0.13)), Value(h4_60617)}), listed({Value((x_60616 + 0.15)), Value(h4_60617)}), listed({Value((x_60616 + 0.19)), Value(0.0)})}), ({ const Value t136894[] = {({ Value t136896 = listed({listed({Value(212.0), Value(184.0), Value(126.0)}), listed({Value(190.0), Value(96.0), Value(66.0)}), listed({Value(222.0), Value(200.0), Value(146.0)}), listed({Value(110.0), Value(122.0), Value(92.0)})}); element(t136896, Jmod(num(({ double t136895 = e_60615; add(Value(t136895), get(S37_60612, NM(78), SITE(91722))); })), 4.0)); })}; call(mat5_60614, undefined, t136894, uint32_t(1)); })}; invoke(t136892, NM(203), SITE(91723), t136893, uint32_t(2)); }); });
}
} }
(void)({ const Value t136897 = S37_60612; ({ const Value t136898[] = {Value(function(w9814, "", 0, {P14_60613, mat5_60614, S37_60612}, 2))}; invoke(t136897, NM(1003), SITE(91724), t136898, uint32_t(1)); }); });
(void)({ const Value t136899[] = {S37_60612, Value(0.4)}; call(G.seller_1893, undefined, t136899, uint32_t(2)); });
(void)({ const Value t136900[] = {S37_60612, listed({Value(3.0)})}; call(G.buyers_1894, undefined, t136900, uint32_t(2)); });
return undefined;
}
// r 67177
Value w9826(const Call& c) { Globals& G = *now_; (void)c;   const Value i_60640 = c.fn->held_()[0]; Box* e_60651 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_60652 = c[0]; 
return ({ const Value t137026[] = {get(i_60640, NM(72), SITE(91797)), n3_60652, e_60651->v}; call(G.hash_29, undefined, t137026, uint32_t(3)); });
}
// function 67518
Value w9871(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_60900 = c.fn->held_()[0];  Value s2_60901 = c[0]; 
Value g_60902 = ({ const Value t137457[] = {s2_60901}; call(f3_60900, undefined, t137457, uint32_t(1)); });
(void)(G.FINE_1928 = 0.0);
(void)({ const Value t137459 = ({ const Value t137458[] = {s2_60901}; call(f3_60900, undefined, t137458, uint32_t(1)); }); set(g_60902, NM(523), t137459, SITE(92005)); t137459; });
(void)(G.FINE_1928 = 1.0);
return g_60902;
}
// function 70604
Value w10029(const Call& c) { (void)c;   const Value r_62131 = c.fn->held_()[0]; const double W6_62134 = num(c.fn->held_()[1]); const double H5_62135 = num(c.fn->held_()[2]);  Value __62150 = c[0]; Value e_62151 = c[1]; 
double a2_62152 = (((num(({ const Value t141101[] = {add(Value(60.0), e_62151)}; call(r_62131, undefined, t141101, uint32_t(1)); })) - 0.5) * 1.8) * W6_62134); double b_62153 = (H5_62135 * (0.2 + (0.6 * num(({ const Value t141102[] = {add(Value(75.0), e_62151)}; call(r_62131, undefined, t141102, uint32_t(1)); })))));
return listed({listed({Value(a2_62152), Value(b_62153)}), listed({Value((a2_62152 + 0.3)), Value(((b_62153 - 2.0) - (2.0 * num(({ const Value t141103[] = {add(Value(90.0), e_62151)}; call(r_62131, undefined, t141103, uint32_t(1)); })))))})});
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
// function 71199
Value w10084(const Call& c) { (void)c;     const Value t142512 = listOf(c[0]); Value x_62597 = element(t142512, 0.0); Value b_62598 = element(t142512, 1.0); 
return listed({x_62597, Value(Jmax((-0.2), num(b_62598)))});
}
// shadow2 71635
Value w10118(const Call& c) { Globals& G = *now_; (void)c;     Value K_62884 = c[0]; Value P14_62885 = c[1]; Value l_62886 = c[2]; Value t143280 = c[3]; if (t143280.undef()) t143280 = Value(0.13); Value a2_62887 = t143280; 
if (less(get(get(K_62884, NM(190), SITE(95765)), NM(222), SITE(95766)), Value(0.05), 1)) {
(void)({ const Value t143281 = P14_62885; ({ const Value t143282[] = {({ const Value t143283 = l_62886; ({ const Value t143284[] = {Value(function(w10119, "", 1, {K_62884, P14_62885}, 2))}; invoke(t143283, NM(41), SITE(95767), t143284, uint32_t(1)); }); }), ({ const Value t143285[] = {K_62884, Value((num(a2_62887) * num(get(get(K_62884, NM(190), SITE(95768)), NM(222), SITE(95769)))))}; call(G.shade6_2026, undefined, t143285, uint32_t(2)); }), Value(false)}; invoke(t143281, NM(203), SITE(95770), t143282, uint32_t(3)); }); });
}
return undefined;
}
// granaries 72508
Value w10181(const Call& c) { Globals& G = *now_; (void)c;     Value K_63317 = c[0]; Value i_63318 = c[1]; Value T4_63319 = c[2]; 
const Value t144446 = T4_63319; needObject(t144446); Value r_63320 = get(t144446, NM(97), SITE(96364)); Value P14_63321 = ({ const Value t144447[] = {K_63317, T4_63319, ({ const Value t144448[] = {T4_63319}; call(G.flip_2027, undefined, t144448, uint32_t(1)); })}; call(G.P02_2024, undefined, t144447, uint32_t(3)); }); Value hat3_63322 = ({ const Value t144449 = T4_63319; ({ const Value t144450[] = {listed({Value(176.0), Value(146.0), Value(92.0)})}; invoke(t144449, NM(197), SITE(96365), t144450, uint32_t(1)); }); });
{ Box* e_63323 = box(Value(0.0));
for (bool t144451 = false;; t144451 = true) { if (t144451) { e_63323 = box(e_63323->v); (e_63323->v = Value((num(e_63323->v) + 1.0)));
 } if (!less(e_63323->v, Value(4.0), 0)) break;
{
Value Q_63324 = ({ const Value t144452[] = {K_63317, ({ const Value t144453 = P14_63321; ({ const Value t144454[] = {Value(((-26.0) + (num(e_63323->v) * 17.0)))}; invoke(t144453, NM(76), SITE(96366), t144454, uint32_t(1)); }); }), ({ const Value t144455 = P14_63321; ({ const Value t144456[] = {Value(0.0)}; invoke(t144455, NM(198), SITE(96367), t144456, uint32_t(1)); }); }), get(T4_63319, NM(191), SITE(96368)), get(T4_63319, NM(195), SITE(96369))}; call(G.pen4_1916, undefined, t144452, uint32_t(5)); });
(void)({ Value t144461 = get(T4_63319, NM(197), SITE(96370)); Value t144462 = Value(function(w10182, "", 1, {r_63320, Value(reinterpret_cast<uint64_t>(e_63323), 0)}, 2)); double t144463 = (7.0 + (2.0 * num(({ const Value t144457[] = {e_63323->v}; call(r_63320, undefined, t144457, uint32_t(1)); })))); Value t144464 = add(Value(3.0), ({ const Value t144458[] = {add(e_63323->v, Value(5.0))}; call(r_63320, undefined, t144458, uint32_t(1)); })); f2703(K_63317, Q_63324, t144461, t144462, Value(t144463), t144464, ({ Value t144460 = G.MUD_2041; element(t144460, double(i32((num(({ const Value t144459[] = {add(e_63323->v, Value(10.0))}; call(r_63320, undefined, t144459, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), false); });
}
} }
{ double e_63326 = 0.0;
for (; (e_63326 < 8.0); (e_63326 = (e_63326 + 1.0))) {
{
double a2_63327 = ({ double t144467 = ((-30.0) + (e_63326 * 8.4)); (t144467 + (2.0 * num(({ const Value t144466[] = {Value((e_63326 + 20.0))}; call(r_63320, undefined, t144466, uint32_t(1)); })))); }); double h4_63328 = (2.6 + (1.4 * num(({ const Value t144468[] = {Value((e_63326 + 30.0))}; call(r_63320, undefined, t144468, uint32_t(1)); })))); double w_63329 = (1.3 + (0.3 * num(({ const Value t144469[] = {Value((e_63326 + 40.0))}; call(r_63320, undefined, t144469, uint32_t(1)); }))));
(void)({ const Value t144470 = P14_63321; ({ const Value t144471[] = {listed({listed({listed({Value((a2_63327 - (w_63329 * 0.7))), Value(0.0)}), listed({Value((a2_63327 - (w_63329 * 0.7))), Value(0.5)})}), listed({listed({Value((a2_63327 + (w_63329 * 0.7))), Value(0.0)}), listed({Value((a2_63327 + (w_63329 * 0.7))), Value(0.5)})})}), ({ const Value t144472 = T4_63319; ({ const Value t144473[] = {listed({Value(120.0), Value(104.0), Value(90.0)})}; invoke(t144472, NM(197), SITE(96371), t144473, uint32_t(1)); }); }), Value(1.6)}; invoke(t144470, NM(205), SITE(96372), t144471, uint32_t(3)); }); });
(void)({ const Value t144474 = P14_63321; ({ const Value t144475[] = {listed({listed({Value((a2_63327 - w_63329)), Value(0.4)}), listed({Value((a2_63327 - (w_63329 * 1.15))), Value((h4_63328 * 0.7)), Value((a2_63327 - (w_63329 * 0.8))), Value(h4_63328)}), listed({Value((a2_63327 + (w_63329 * 0.8))), Value(h4_63328)}), listed({Value((a2_63327 + (w_63329 * 1.15))), Value((h4_63328 * 0.7)), Value((a2_63327 + w_63329)), Value(0.4)})}), ({ const Value t144476 = T4_63319; ({ const Value t144477[] = {({ Value t144479 = G.MUD_2041; element(t144479, double(i32((num(({ const Value t144478[] = {Value((e_63326 + 50.0))}; call(r_63320, undefined, t144478, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t144476, NM(197), SITE(96373), t144477, uint32_t(1)); }); })}; invoke(t144474, NM(456), SITE(96374), t144475, uint32_t(2)); }); });
(void)({ const Value t144480 = P14_63321; ({ const Value t144481[] = {listed({listed({Value((a2_63327 - (w_63329 * 1.3))), Value((h4_63328 - 0.3))}), listed({Value(a2_63327), Value((h4_63328 + 2.1))}), listed({Value((a2_63327 + (w_63329 * 1.3))), Value((h4_63328 - 0.3))})}), hat3_63322}; invoke(t144480, NM(203), SITE(96375), t144481, uint32_t(2)); }); });
(void)({ const Value t144482 = P14_63321; ({ const Value t144483[] = {Value((a2_63327 - 0.25)), Value((h4_63328 * 0.6)), Value(0.5), Value(0.5), ({ const Value t144484[] = {K_63317, Value(0.5)}; call(G.shade6_2026, undefined, t144484, uint32_t(2)); })}; invoke(t144482, NM(204), SITE(96376), t144483, uint32_t(5)); }); });
}
} }
(void)({ Value t144486 = ({ Value t144485 = get(i_63318, NM(81), SITE(96377)); add(t144485, Value((num(get(P14_63321, NM(85), SITE(96378))) * 36.0))); }); Value t144487 = add(get(i_63318, NM(74), SITE(96379)), Value(1.0)); double t144488 = double(i32(num(get(i_63318, NM(72), SITE(96380)))) & i32(7.0)); f2458(K_63317, TX(61), t144486, t144487, Value(8.0), Value(t144488), get(T4_63319, NM(197), SITE(96381)), undefined, undefined); });
(void)({ const Value t144489[] = {K_63317, ({ const Value t144490[] = {K_63317, get(i_63318, NM(72), SITE(96382))}; call(G.day10_1819, undefined, t144490, uint32_t(2)); }), Value(function(w10183, "", 0, {K_63317, i_63318}, 2))}; call(G.show_1821, undefined, t144489, uint32_t(3)); });
return undefined;
}
// grapepickers 72805
Value w10211(const Call& c) { Globals& G = *now_; (void)c;     Value K_63522 = c[0]; Value q2_63523 = c[1]; Value T4_63524 = c[2]; 
Value f3_63525 = get(T4_63524, NM(134), SITE(96795));
{ double j_63527 = 0.0;
for (; (j_63527 < 4.0); (j_63527 = (j_63527 + 1.0))) {
(void)({ const Value t145127 = K_63522; ({ const Value t145128[] = {Value(({ double t145129 = (num(get(q2_63523, NM(81), SITE(96796))) - 6.0); (t145129 + (j_63527 * 3.2)); })), ({ Value t145130 = get(q2_63523, NM(74), SITE(96797)); add(t145130, Value(double(i32(j_63527) & i32(1.0)))); }), ({ Obj* t145131 = object(5); copyInto(t145131, ({ const Value t145132 = K_63522; ({ const Value t145133[] = {({ Value t145134 = get(q2_63523, NM(78), SITE(96798)); add(t145134, Value(j_63527)); })}; invoke(t145132, NM(323), SITE(96799), t145133, uint32_t(1)); }); })); t145131->put(NM(84), TX(608)); t145131->put(NM(85), Value((truthy(double(i32(j_63527) & i32(1.0))) ? (-1.0) : 1.0))); t145131->put(NM(115), Value(1.0)); t145131->put(NM(116), ({ Value t145135 = listed({TX(7226), TX(7196), TX(7338)}); element(t145135, Jmod(j_63527, 3.0)); })); Value{t145131}; })}; invoke(t145127, NM(96), SITE(96800), t145128, uint32_t(3)); }); });
} }
Value P14_63526 = ({ const Value t145136[] = {K_63522, get(T4_63524, NM(0), SITE(96801)), get(T4_63524, NM(33), SITE(96802)), get(T4_63524, NM(191), SITE(96803)), get(T4_63524, NM(196), SITE(96804))}; call(G.pen4_1916, undefined, t145136, uint32_t(5)); });
{ double e_63528 = 0.0;
for (; (e_63528 < 5.0); (e_63528 = (e_63528 + 1.0))) {
{
(void)({ const Value t145138 = P14_63526; ({ const Value t145139[] = {Value((4.6 + (Jmod(e_63528, 3.0) * 0.72))), Value((double(i32((e_63528 / 3.0)) | i32(0.0)) * 0.36)), Value(0.66), Value(0.34), ({ const Value t145140[] = {listed({Value(206.0), Value(96.0), Value(60.0)})}; call(f3_63525, undefined, t145140, uint32_t(1)); })}; invoke(t145138, NM(204), SITE(96805), t145139, uint32_t(5)); }); });
(void)({ const Value t145141 = P14_63526; ({ const Value t145142[] = {({ const Value t145143[] = {Value(double(i32(num(({ Value t145144 = get(q2_63523, NM(78), SITE(96806)); add(t145144, Value(e_63528)); }))) & i32(255.0))), Value((4.93 + (Jmod(e_63528, 3.0) * 0.72))), Value(((double(i32((e_63528 / 3.0)) | i32(0.0)) * 0.36) + 0.36)), Value(0.27), Value(0.1), Value(9.0), Value(0.3)}; call(G.blob2_1930, undefined, t145143, uint32_t(7)); }), ({ const Value t145145[] = {listed({Value(92.0), Value(60.0), Value(96.0)})}; call(f3_63525, undefined, t145145, uint32_t(1)); }), Value(false)}; invoke(t145141, NM(203), SITE(96807), t145142, uint32_t(3)); }); });
}
} }
(void)({ const Value t145146 = K_63522; ({ const Value t145147[] = {made(SHAPE(415), {TX(1653), add(get(q2_63523, NM(81), SITE(96808)), Value(10.6)), Value((-1.0)), Value(0.0), Value(3.6), TX(7339), Value(0.0), Value(1.0), Value(true)}), get(q2_63523, NM(74), SITE(96809)), Value(function(w10212, "", 1, {q2_63523, K_63522}, 2))}; invoke(t145146, NM(1442), SITE(96810), t145147, uint32_t(3)); }); });
return undefined;
}
// function 73035
Value w10239(const Call& c) { Globals& G = *now_; (void)c;   const Value b_63701 = c.fn->held_()[0]; const Value t_63702 = c.fn->held_()[1];  Value q2_63703 = c[0]; Value i_63704 = c[1]; 
return ({ const Value t145608[] = {q2_63703, element(b_63701, i_63704), t_63702}; call(G.mix_26, undefined, t145608, uint32_t(3)); });
}
// species 73642
Value w10282(const Call& c) { (void)c;     Value r_63837 = c[0]; 
return (less(r_63837, Value(0.74), 0) ? listed({TX(1568), Value(0.4), Value(0.9)}) : (less(r_63837, Value(0.84), 0) ? listed({TX(1829), Value(4.0), Value(8.0)}) : (less(r_63837, Value(0.92), 0) ? listed({TX(7239), Value(3.0), Value(6.0)}) : listed({TX(95), Value(0.5), Value(1.8)}))));
}
// snowline 74221
Value w10300(const Call& c) { Globals& G = *now_; (void)c;     Value d_63857 = c[0]; 
return Value(((less(d_63857, Value(150.0), 1) && less(d_63857, Value(262.0), 0)) ? (3050.0 - (500.0 * num(({ const Value t145744[] = {Value(std::fabs((num(d_63857) - 206.0))), Value(56.0), Value(20.0)}; call(G.ease_28, undefined, t145744, uint32_t(3)); })))) : 9000.0));
}
// cane 74466
Value w10324(const Call& c) { Globals& G = *now_; (void)c;     Value S37_63924 = c[0]; 
const Value t145963 = S37_63924; needObject(t145963); Value P14_63925 = get(t145963, NM(601), SITE(97286)); Value mat5_63926 = get(t145963, NM(197), SITE(97287)); Value K_63927 = get(t145963, NM(956), SITE(97288));
(void)({ const Value t145964[] = {S37_63924, Value(0.0), Value(1.7), listed({Value(84.0), Value(146.0), Value(96.0)})}; call(G.cart_2095, undefined, t145964, uint32_t(4)); });
(void)({ const Value t145965 = P14_63925; ({ const Value t145966[] = {Value((-0.6)), Value(1.12), Value(0.7), Value(0.8), ({ const Value t145967[] = {listed({Value(178.0), Value(184.0), Value(184.0)})}; call(mat5_63926, undefined, t145967, uint32_t(1)); })}; invoke(t145965, NM(204), SITE(97289), t145966, uint32_t(5)); }); });
(void)({ const Value t145968 = P14_63925; ({ const Value t145969[] = {Value((-0.25)), Value(1.55), Value(0.36), ({ const Value t145970[] = {listed({Value(140.0), Value(146.0), Value(148.0)})}; call(mat5_63926, undefined, t145970, uint32_t(1)); })}; invoke(t145968, NM(207), SITE(97290), t145969, uint32_t(4)); }); });
(void)({ const Value t145971 = P14_63925; ({ const Value t145972[] = {({ const Value t145973 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t145974[] = {Value(function(w10325, "", 1, {K_63927, S37_63924}, 2))}; invoke(t145973, NM(41), SITE(97291), t145974, uint32_t(1)); }); }), get(S37_63924, NM(196), SITE(97292)), Value(1.0)}; invoke(t145971, NM(205), SITE(97293), t145972, uint32_t(3)); }); });
(void)({ const Value t145975 = S37_63924; ({ const Value t145976[] = {Value(function(w10326, "", 0, {P14_63925, S37_63924, mat5_63926}, 2))}; invoke(t145975, NM(1003), SITE(97294), t145976, uint32_t(1)); }); });
(void)({ const Value t145977[] = {S37_63924, Value(0.1), ({ const Value t145978 = S37_63924; ({ const Value t145979[] = {G.CLOTHS_1879, Value(2.0)}; invoke(t145978, NM(887), SITE(97295), t145979, uint32_t(2)); }); }), made(SHAPE(203), {Value(2.6)})}; call(G.sunshade_5525, undefined, t145977, uint32_t(4)); });
(void)({ const Value t145980[] = {S37_63924, listed({Value(0.5)})}; call(G.buyers2_2093, undefined, t145980, uint32_t(2)); });
return undefined;
}
// baldcypress 75803
Value w10441(const Call& c) { Globals& G = *now_; (void)c;     Value s2_64340 = c[0]; 
Value bark2_64341 = listed({listed({Value((-0.075)), Value(0.0)}), listed({Value((-0.03)), Value(0.1)}), listed({Value((-0.014)), Value(0.3)}), listed({Value((-0.006)), Value(0.92)}), listed({Value(0.006), Value(0.92)}), listed({Value(0.014), Value(0.3)}), listed({Value(0.03), Value(0.1)}), listed({Value(0.075), Value(0.0)}), listed({Value(0.03), Value(0.03)}), listed({Value(0.0), Value(0.0)}), listed({Value((-0.03)), Value(0.03)})}); Value m3_64342 = listed({bark2_64341});
{ double i_64344 = 0.0;
for (; (i_64344 < 9.0); (i_64344 = (i_64344 + 1.0))) {
{
double y_64345 = (0.42 + ((0.5 * i_64344) / 8.0)); double d_64346 = (truthy(double(i32(i_64344) & i32(1.0))) ? 1.0 : (-1.0)); double w_64347 = ({ double t146809 = (0.17 - ((0.1 * i_64344) / 8.0)); (t146809 * (0.6 + (0.6 * num(({ const Value t146808[] = {s2_64340, Value(i_64344)}; call(G.hash_29, undefined, t146808, uint32_t(2)); }))))); });
(void)({ const Value t146810 = m3_64342; ({ const Value t146811[] = {({ const Value t146812[] = {Value(0.0), Value((y_64345 - 0.02)), Value((d_64346 * w_64347)), Value((y_64345 + 0.03)), Value(0.006), Value(0.003)}; call(G.stick3_1927, undefined, t146812, uint32_t(6)); })}; invoke(t146810, NM(5), SITE(97775), t146811, uint32_t(1)); }); });
(void)({ const Value t146813 = m3_64342; ({ const Value t146814[] = {({ const Value t146815[] = {Value(({ double t146816 = (num(s2_64340) * 9.0); (t146816 + i_64344); })), Value(((d_64346 * w_64347) * 0.8)), Value((y_64345 + 0.03)), Value(0.08), Value(0.03), Value(8.0), Value(0.5)}; call(G.blob2_1930, undefined, t146815, uint32_t(7)); })}; invoke(t146813, NM(5), SITE(97776), t146814, uint32_t(1)); }); });
if (less(({ const Value t146817[] = {s2_64340, Value(i_64344), Value(4.0)}; call(G.hash_29, undefined, t146817, uint32_t(3)); }), Value(0.6), 0)) {
(void)({ const Value t146818 = m3_64342; ({ const Value t146819[] = {listed({listed({Value((((d_64346 * w_64347) * 0.7) - 0.01)), Value((y_64345 + 0.01))}), listed({Value(((d_64346 * w_64347) * 0.7)), Value((y_64345 - 0.1))}), listed({Value((((d_64346 * w_64347) * 0.7) + 0.01)), Value((y_64345 + 0.01))})})}; invoke(t146818, NM(5), SITE(97777), t146819, uint32_t(1)); }); });
}
}
} }
for (Walk t146820(listed({Value((-0.13)), Value(0.1), Value(0.15)})); t146820.next();) { Value x_64348 = t146820.now();
(void)({ const Value t146821 = m3_64342; ({ const Value t146822[] = {listed({listed({Value((num(x_64348) - 0.012)), Value(0.0)}), listed({Value((num(x_64348) - 0.004)), Value(0.05)}), listed({add(x_64348, Value(0.005)), Value(0.05)}), listed({add(x_64348, Value(0.012)), Value(0.0)})})}; invoke(t146821, NM(5), SITE(97778), t146822, uint32_t(1)); }); });
}
Value g_64343 = ({ const Value t146823[] = {m3_64342}; call(G.many3_1926, undefined, t146823, uint32_t(1)); });
(void)({ const Value t146824 = bark2_64341; set(g_64343, NM(185), t146824, SITE(97779)); t146824; });
(void)({ const double t146825 = 14.0; set(g_64343, NM(1392), Value(t146825), SITE(97780)); t146825; });
(void)({ const Value t146826 = listed({listed({Value((-0.06)), Value(0.0)}), listed({Value((-0.015)), Value(0.3)}), listed({Value((-0.18)), Value(0.42)}), listed({Value((-0.15)), Value(0.66)}), listed({Value((-0.06)), Value(0.92)}), listed({Value(0.0), Value(1.0)}), listed({Value(0.07), Value(0.9)}), listed({Value(0.16), Value(0.64)}), listed({Value(0.17), Value(0.42)}), listed({Value(0.015), Value(0.3)}), listed({Value(0.06), Value(0.0)})}); set(g_64343, NM(305), t146826, SITE(97781)); t146826; });
return g_64343;
}
// fireflies 77680
Value w10600(const Call& c) { Globals& G = *now_; (void)c;     Value K_65471 = c[0]; Value q2_65472 = c[1]; Value T4_65473 = c[2]; 
const Value t150303 = K_65471; needObject(t150303); Value c2_65474 = get(t150303, NM(99), SITE(99916)); Value css11_65475 = get(t150303, NM(188), SITE(99917)); Value L2_65476 = get(t150303, NM(190), SITE(99918)); Value time_65477 = get(t150303, NM(94), SITE(99919));
if (less(get(get(K_65471, NM(91), SITE(99920)), NM(69), SITE(99921)), Value(0.3), 1)) {
return undefined;
}
{ double j_65478 = 0.0;
for (; (j_65478 < 20.0); (j_65478 = (j_65478 + 1.0))) {
{
double p_65479 = ({ double t150309 = Jpow(Jmax(0.0, std::sin(({ double t150307 = (num(time_65477) * (0.7 + (0.5 * num(({ const Value t150305 = T4_65473; ({ const Value t150306[] = {Value(j_65478)}; invoke(t150305, NM(97), SITE(99922), t150306, uint32_t(1)); }); }))))); (t150307 + (j_65478 * 2.4)); }))), 6.0); (t150309 * num(({ const Value t150308[] = {get(L2_65476, NM(179), SITE(99923)), Value(0.6), Value(0.95)}; call(G.ease_28, undefined, t150308, uint32_t(3)); }))); });
if ((p_65479 < 0.03)) {
continue;
}
Value X_65480 = ({ Value t150314 = ({ Value t150312 = get(q2_65472, NM(81), SITE(99924)); add(t150312, Value(((num(({ const Value t150310 = T4_65473; ({ const Value t150311[] = {Value((20.0 + j_65478))}; invoke(t150310, NM(97), SITE(99925), t150311, uint32_t(1)); }); })) - 0.5) * 30.0))); }); add(t150314, Value((0.8 * std::sin(({ double t150313 = (num(time_65477) * 0.5); (t150313 + j_65478); }))))); }); double z_65481 = ({ Value t150317 = get(q2_65472, NM(74), SITE(99926)); (num(t150317) - (5.0 * num(({ const Value t150315 = T4_65473; ({ const Value t150316[] = {Value((40.0 + j_65478))}; invoke(t150315, NM(97), SITE(99927), t150316, uint32_t(1)); }); })))); }); double m3_65482 = ({ Value t150318 = get(K_65471, NM(154), SITE(99928)); (num(t150318) / num(add(Value(z_65481), get(K_65471, NM(249), SITE(99929))))); }); Value x_65483 = ({ const Value t150319 = K_65471; ({ const Value t150320[] = {X_65480, Value(z_65481)}; invoke(t150319, NM(260), SITE(99930), t150320, uint32_t(2)); }); }); Value y_65484 = ({ const Value t150321 = K_65471; ({ const Value t150322[] = {({ Value t150327 = add(({ const Value t150323 = get(K_65471, NM(62), SITE(99931)); ({ const Value t150324[] = {X_65480, Value(z_65481)}; invoke(t150323, NM(6), SITE(99932), t150324, uint32_t(2)); }); }), Value(0.5)); add(t150327, Value((2.0 * num(({ const Value t150325 = T4_65473; ({ const Value t150326[] = {Value((60.0 + j_65478))}; invoke(t150325, NM(97), SITE(99933), t150326, uint32_t(1)); }); }))))); }), Value(z_65481)}; invoke(t150321, NM(261), SITE(99934), t150322, uint32_t(2)); }); });
(void)({ const Value t150328[] = {K_65471, x_65483, y_65484, Value(5.0), listed({Value(210.0), Value(255.0), Value(120.0)}), Value((0.5 * p_65479))}; call(G.glow2_1917, undefined, t150328, uint32_t(6)); });
(void)({ const Value t150330 = ({ const Value t150329[] = {listed({Value(236.0), Value(255.0), Value(170.0)}), Value(p_65479)}; call(css11_65475, undefined, t150329, uint32_t(2)); }); set(c2_65474, NM(49), t150330, SITE(99935)); t150330; });
(void)({ const Value t150331 = c2_65474; ({ const Value t150332[] = {Value((num(x_65483) - 0.8)), Value((num(y_65484) - 0.8)), Value(1.6), Value(1.6)}; invoke(t150331, NM(235), SITE(99936), t150332, uint32_t(4)); }); });
(void)({ m3_65482; undefined; });
}
} }
return undefined;
}
// room 77950
Value w10612(const Call& c) { (void)c;      
return made(SHAPE(1633), {Value((-7.8)), Value(8.8), Value(2.95), listed({listed({Value((-7.3)), Value(0.5), Value(6.2), Value(2.35), Value(3.0)}), listed({Value(2.5), Value(0.5), Value(6.0), Value(2.35), Value(3.0)})}), listed({Value((-0.75)), Value(2.7), Value(2.6), TX(624)}), listed({Value(226.0), Value(232.0), Value(222.0)}), listed({Value(186.0), Value(178.0), Value(160.0)}), listed({Value(150.0), Value(176.0), Value(176.0)})});
}
// function 78123
Value w10628(const Call& c) { (void)c;   const Value K_65581 = c.fn->held_()[0]; const Value i_65583 = c.fn->held_()[1];  Value u_65588 = c[0]; 
return ({ const Value t150641 = get(K_65581, NM(62), SITE(100159)); ({ const Value t150642[] = {add(get(i_65583, NM(81), SITE(100160)), u_65588), get(i_65583, NM(74), SITE(100161))}; invoke(t150641, NM(6), SITE(100162), t150642, uint32_t(2)); }); });
}
// f3 79014
Value f10678(Value q2_65916, bool s2_65917, Value mat5_65912) { 
return listed({({ const Value t151497[] = {q2_65916}; call(mat5_65912, undefined, t151497, uint32_t(1)); }), Value(s2_65917)});
}
// feedstore 79309
Value w10698(const Call& c) { Globals& G = *now_; (void)c;     Value K_66090 = c[0]; Value i_66091 = c[1]; Value T4_66092 = c[2]; 
Value P14_66093 = ({ const Value t152089[] = {K_66090, T4_66092}; call(G.P04_2217, undefined, t152089, uint32_t(2)); }); const Value t152090 = T4_66092; needObject(t152090); Value mat5_66094 = get(t152090, NM(197), SITE(100898)); Value r_66095 = get(t152090, NM(97), SITE(100899)); double k_66096 = Jmod(num(get(i_66091, NM(72), SITE(100900))), 3.0); Value wall4_66097 = ({ const Value t152091[] = {element(listed({listed({Value(176.0), Value(84.0), Value(66.0)}), listed({Value(226.0), Value(214.0), Value(178.0)}), listed({Value(112.0), Value(136.0), Value(128.0)})}), k_66096)}; call(mat5_66094, undefined, t152091, uint32_t(1)); }); Value w_66098 = ({ const Value t152092[] = {listed({Value(240.0), Value(236.0), Value(224.0)})}; call(mat5_66094, undefined, t152092, uint32_t(1)); });
(void)({ const Value t152093 = P14_66093; ({ const Value t152094[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(5.0), wall4_66097}; invoke(t152093, NM(204), SITE(100901), t152094, uint32_t(5)); }); });
(void)({ const Value t152095 = P14_66093; ({ const Value t152096[] = {Value((-10.0)), Value(4.8), Value(20.0), Value(3.0), wall4_66097}; invoke(t152095, NM(204), SITE(100902), t152096, uint32_t(5)); }); });
(void)({ const Value t152097 = P14_66093; ({ const Value t152098[] = {TX(7584), Value(0.0), Value(5.8), Value(1.5), w_66098}; invoke(t152097, NM(60), SITE(100903), t152098, uint32_t(5)); }); });
(void)({ const Value t152099 = P14_66093; ({ const Value t152100[] = {listed({listed({Value((-14.6)), Value(3.4)}), listed({Value((-13.0)), Value(4.2)}), listed({Value(13.0), Value(4.2)}), listed({Value(14.6), Value(3.4)})}), ({ const Value t152101[] = {G.TIN4_2215}; call(mat5_66094, undefined, t152101, uint32_t(1)); })}; invoke(t152099, NM(203), SITE(100904), t152100, uint32_t(2)); }); });
(void)({ const Value t152102 = P14_66093; ({ const Value t152103[] = {({ const Value t152104 = listed({Value((-14.0)), Value((-7.0)), Value(0.0), Value(7.0), Value(14.0)}); ({ const Value t152105[] = {Value(function(w10699, "", 1, {}, 2))}; invoke(t152104, NM(41), SITE(100905), t152105, uint32_t(1)); }); }), w_66098, Value(1.6)}; invoke(t152102, NM(205), SITE(100906), t152103, uint32_t(3)); }); });
for (Walk t152106(listed({Value((-11.0)), Value(4.4)})); t152106.next();) { Value x_66100 = t152106.now();
(void)({ const Value t152107 = P14_66093; ({ const Value t152108[] = {x_66100, Value(0.9), Value(5.0), Value(1.8), ({ const Value t152109[] = {K_66090, ({ const Value t152110[] = {add(x_66100, Value(20.0))}; call(r_66095, undefined, t152110, uint32_t(1)); })}; call(G.pane3_1915, undefined, t152109, uint32_t(2)); })}; invoke(t152107, NM(204), SITE(100907), t152108, uint32_t(5)); }); });
}
(void)({ const Value t152111 = P14_66093; ({ const Value t152112[] = {Value((-1.6)), Value(0.0), Value(3.0), Value(2.7), ({ const Value t152113[] = {listed({Value(84.0), Value(74.0), Value(66.0)})}; call(mat5_66094, undefined, t152113, uint32_t(1)); })}; invoke(t152111, NM(204), SITE(100908), t152112, uint32_t(5)); }); });
{ double e_66101 = 0.0;
for (; (e_66101 < 6.0); (e_66101 = (e_66101 + 1.0))) {
(void)({ const Value t152115 = P14_66093; ({ const Value t152116[] = {Value((14.6 + (Jmod(e_66101, 3.0) * 1.5))), Value((double(i32((e_66101 / 3.0)) | i32(0.0)) * 0.9)), Value(1.4), Value(0.85), ({ const Value t152117[] = {listed({Value(206.0), Value(178.0), Value(104.0)})}; call(mat5_66094, undefined, t152117, uint32_t(1)); })}; invoke(t152115, NM(204), SITE(100909), t152116, uint32_t(5)); }); });
} }
{ double e_66102 = 0.0;
for (; (e_66102 < 4.0); (e_66102 = (e_66102 + 1.0))) {
(void)({ const Value t152119 = P14_66093; ({ const Value t152120[] = {Value(((-6.0) + (e_66102 * 0.9))), Value(0.0), Value(0.8), Value((0.5 + (0.2 * double(i32(e_66102) & i32(1.0))))), ({ const Value t152121[] = {(truthy(double(i32(e_66102) & i32(1.0))) ? listed({Value(214.0), Value(196.0), Value(160.0)}) : listed({Value(186.0), Value(160.0), Value(120.0)}))}; call(mat5_66094, undefined, t152121, uint32_t(1)); })}; invoke(t152119, NM(204), SITE(100910), t152120, uint32_t(5)); }); });
} }
(void)({ const Value t152122 = K_66090; ({ const Value t152123[] = {TX(958), get(i_66091, NM(81), SITE(100911)), get(i_66091, NM(74), SITE(100912)), made(SHAPE(1675), {({ const Value t152124 = P14_66093; ({ const Value t152125[] = {Value(7.8)}; invoke(t152124, NM(198), SITE(100913), t152125, uint32_t(1)); }); }), Value(1.0), Value(0.0), TX(6298), TX(7585), Value(0.8)})}; invoke(t152122, NM(914), SITE(100914), t152123, uint32_t(4)); }); });
(void)({ const Value t152126[] = {K_66090, made(SHAPE(415), {TX(1267), Value((num(get(i_66091, NM(81), SITE(100915))) - 19.0)), Value(1.0), Value(0.0), Value(5.0), ({ Value t152127 = G.COATS4_2158; element(t152127, Jmod(num(get(i_66091, NM(72), SITE(100916))), 8.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_66091, NM(74), SITE(100917))) - 2.0)), Value(function(w10700, "", 1, {K_66090, i_66091}, 2))}; call(G.park_2157, undefined, t152126, uint32_t(4)); });
if (truthy(({ const Value t152128[] = {K_66090}; call(G.day13_2222, undefined, t152128, uint32_t(1)); }))) {
(void)({ const Value t152129 = K_66090; ({ const Value t152130[] = {add(get(i_66091, NM(81), SITE(100918)), Value(13.6)), Value((num(get(i_66091, NM(74), SITE(100919))) - 1.6)), ({ Obj* t152131 = object(3); copyInto(t152131, ({ const Value t152132 = K_66090; ({ const Value t152133[] = {get(i_66091, NM(72), SITE(100920))}; invoke(t152132, NM(323), SITE(100921), t152133, uint32_t(1)); }); })); t152131->put(NM(84), TX(608)); t152131->put(NM(85), Value(1.0)); Value{t152131}; })}; invoke(t152129, NM(96), SITE(100922), t152130, uint32_t(3)); }); });
}
(void)({ const Value t152134[] = {K_66090, P14_66093, listed({listed({Value((-7.0)), Value(3.2)}), listed({Value(7.0), Value(3.2)})}), G.WARM15_2210, Value(1.0), Value(3.0)}; call(G.lampRow_1966, undefined, t152134, uint32_t(6)); });
return undefined;
}
// edge5 79328
Value f10703(double k_66130, double e_66131, Value sd_66115, Value i_66105, double zn_66114, double zf_66113) { Globals& G = *now_; 
double g2_66132 = ((e_66131 / 48.0) * G.TAU40_2208); double q2_66133 = (k_66130 * (1.0 + (0.12 * num(({ const Value t152252[] = {sd_66115, Value((1780.0 + double(i32(num(get(i_66105, NM(72), SITE(100992)))) & i32(63.0)))), Value((((std::cos(g2_66132) * 1.6) + 5.0) + std::sin(g2_66132)))}; call(G.noise_30, undefined, t152252, uint32_t(3)); })))));
return listed({Value(((std::cos(g2_66132) * 46.0) * q2_66133)), ({ const Value t152253[] = {Value(zn_66114), Value(zf_66113), ({ const Value t152254[] = {Value((0.5 + ((0.5 * std::sin(g2_66132)) * q2_66133))), Value((-0.03)), Value(1.05)}; call(G.clamp_25, undefined, t152254, uint32_t(3)); })}; call(G.mix_26, undefined, t152253, uint32_t(3)); })});
}
// function 79463
Value w10722(const Call& c) { (void)c;   const double x02_66213 = num(c.fn->held_()[0]);  Value __66235 = c[0]; Value e_66236 = c[1]; 
return Value((num(add(Value(std::ceil((x02_66213 / 45.0))), e_66236)) * 45.0));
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
// shellpickers 80029
Value w10777(const Call& c) { Globals& G = *now_; (void)c;     Value K_66634 = c[0]; Value q2_66635 = c[1]; Value T4_66636 = c[2]; 
(void)({ const Value t153818 = K_66634; ({ const Value t153819[] = {get(q2_66635, NM(81), SITE(101815)), get(q2_66635, NM(74), SITE(101816)), ({ Obj* t153820 = object(5); copyInto(t153820, ({ const Value t153821 = K_66634; ({ const Value t153822[] = {get(q2_66635, NM(78), SITE(101817))}; invoke(t153821, NM(323), SITE(101818), t153822, uint32_t(1)); }); })); t153820->put(NM(84), TX(608)); t153820->put(NM(85), Value(1.0)); t153820->put(NM(115), Value(1.0)); t153820->put(NM(116), TX(7343)); Value{t153820}; })}; invoke(t153818, NM(96), SITE(101819), t153819, uint32_t(3)); }); });
(void)({ const Value t153823 = K_66634; ({ const Value t153824[] = {add(get(q2_66635, NM(81), SITE(101820)), Value(2.4)), add(get(q2_66635, NM(74), SITE(101821)), Value(1.0)), ({ Obj* t153825 = object(3); copyInto(t153825, ({ const Value t153826 = K_66634; ({ const Value t153827[] = {add(get(q2_66635, NM(78), SITE(101822)), Value(1.0))}; invoke(t153826, NM(323), SITE(101823), t153827, uint32_t(1)); }); })); t153825->put(NM(85), Value((-1.0))); t153825->put(NM(84), TX(940)); Value{t153825}; })}; invoke(t153823, NM(96), SITE(101824), t153824, uint32_t(3)); }); });
(void)({ const Value t153828 = K_66634; ({ const Value t153829[] = {add(get(q2_66635, NM(81), SITE(101825)), Value(4.0)), get(q2_66635, NM(74), SITE(101826)), ({ Obj* t153830 = object(4); copyInto(t153830, ({ const Value t153831 = K_66634; ({ const Value t153832[] = {add(get(q2_66635, NM(78), SITE(101827)), Value(2.0))}; invoke(t153831, NM(323), SITE(101828), t153832, uint32_t(1)); }); })); t153830->put(NM(107), Value(0.6)); t153830->put(NM(84), TX(608)); t153830->put(NM(85), Value((-1.0))); Value{t153830}; })}; invoke(t153828, NM(96), SITE(101829), t153829, uint32_t(3)); }); });
Value P14_66637 = ({ const Value t153833[] = {K_66634, T4_66636}; call(G.S0_2259, undefined, t153833, uint32_t(2)); }); Value f3_66638 = get(T4_66636, NM(134), SITE(101830));
(void)({ const Value t153834 = P14_66637; ({ const Value t153835[] = {listed({listed({Value(4.7), Value(0.0)}), listed({Value(4.62), Value(0.3)}), listed({Value(5.0), Value(0.3)}), listed({Value(4.92), Value(0.0)})}), ({ const Value t153836[] = {listed({Value(226.0), Value(84.0), Value(72.0)})}; call(f3_66638, undefined, t153836, uint32_t(1)); })}; invoke(t153834, NM(203), SITE(101831), t153835, uint32_t(2)); }); });
{ double e_66639 = 0.0;
for (; (e_66639 < 8.0); (e_66639 = (e_66639 + 1.0))) {
(void)({ const Value t153838 = P14_66637; ({ const Value t153839[] = {Value(({ double t153842 = ((-3.0) + (e_66639 * 0.5)); (t153842 + (num(({ const Value t153840 = T4_66636; ({ const Value t153841[] = {Value(e_66639)}; invoke(t153840, NM(97), SITE(101832), t153841, uint32_t(1)); }); })) * 0.3)); })), Value(0.05), Value(0.06), ({ const Value t153843[] = {(truthy(double(i32(e_66639) & i32(1.0))) ? listed({Value(240.0), Value(214.0), Value(196.0)}) : listed({Value(214.0), Value(170.0), Value(150.0)}))}; call(f3_66638, undefined, t153843, uint32_t(1)); }), Value(false)}; invoke(t153838, NM(207), SITE(101833), t153839, uint32_t(5)); }); });
} }
return undefined;
}
// sail 82200
Value w10972(const Call& c) { Globals& G = *now_; (void)c;     Value B8_67336 = c[0]; Value w_67337 = c[1]; Value h4_67338 = c[2]; Value sd_67339 = c[3]; 
double s2_67340 = (truthy(double(i32(num(sd_67339)) & i32(1.0))) ? 1.0 : (-1.0)); Value l_67343 = Value(array()); double n3_67344 = 14.0;
{ double i_67348 = 0.0;
for (; (i_67348 <= n3_67344); (i_67348 = (i_67348 + 1.0))) {
(void)({ const Value t155208 = l_67343; ({ const Value t155209[] = {listed({Value((s2_67340 * f10973((i_67348 / n3_67344), w_67337))), Value(((num(h4_67338) * i_67348) / n3_67344))})}; invoke(t155208, NM(5), SITE(102708), t155209, uint32_t(1)); }); });
} }
{ double i_67349 = n3_67344;
for (; (i_67349 >= 0.0); (i_67349 = (i_67349 - 1.0))) {
(void)({ const Value t155211 = l_67343; ({ const Value t155212[] = {listed({Value((s2_67340 * f10974((i_67349 / n3_67344), w_67337))), Value(((num(h4_67338) * i_67349) / n3_67344))})}; invoke(t155211, NM(5), SITE(102709), t155212, uint32_t(1)); }); });
} }
(void)({ const Value t155213 = B8_67336; ({ const Value t155214[] = {l_67343, listed({Value(86.0), Value(108.0), Value(122.0)})}; invoke(t155213, NM(203), SITE(102710), t155214, uint32_t(2)); }); });
Value c2_67345 = get(B8_67336, NM(99), SITE(102711));
(void)({ const Value t155215 = c2_67345; invoke(t155215, NM(54), SITE(102712), nullptr, uint32_t(0)); });
(void)({ const Value t155216 = B8_67336; ({ const Value t155217[] = {l_67343}; invoke(t155216, NM(202), SITE(102713), t155217, uint32_t(1)); }); });
(void)({ const Value t155218 = c2_67345; invoke(t155218, NM(137), SITE(102714), nullptr, uint32_t(0)); });
(void)({ const Value t155219 = c2_67345; invoke(t155219, NM(254), SITE(102715), nullptr, uint32_t(0)); });
(void)({ const Value t155220 = B8_67336; ({ const Value t155221[] = {Value(((-num(w_67337)) / 2.0)), Value((num(w_67337) / 2.0)), Value(3.0), Value((num(h4_67338) - 3.0)), Value(2.5), Value(3.8), Value(0.86), Value(0.5), sd_67339, Value(0.56), (truthy(Jmod(num(sd_67339), 3.0)) ? G.WARM17_2357 : G.TEAL_2360)}; invoke(t155220, NM(1568), SITE(102716), t155221, uint32_t(11)); }); });
{ double y_67350 = (-num(w_67337));
for (; ({ double t155224 = y_67350; less(Value(t155224), add(h4_67338, w_67337), 0); }); (void)(y_67350 = ({ double t155222 = y_67350; (t155222 + (num(w_67337) * 0.62)); }))) {
{
(void)({ const Value t155225 = B8_67336; ({ const Value t155226[] = {listed({listed({Value(((-num(w_67337)) / 2.0)), Value(y_67350)}), listed({Value((num(w_67337) / 2.0)), Value(({ double t155227 = y_67350; (t155227 + (num(w_67337) * 0.8)); }))})}), element(G.STONE3_2364, 2.0), Value(0.8), Value(0.9)}; invoke(t155225, NM(195), SITE(102717), t155226, uint32_t(4)); }); });
(void)({ const Value t155228 = B8_67336; ({ const Value t155229[] = {listed({listed({Value((num(w_67337) / 2.0)), Value(y_67350)}), listed({Value(((-num(w_67337)) / 2.0)), Value(({ double t155230 = y_67350; (t155230 + (num(w_67337) * 0.8)); }))})}), element(G.STONE3_2364, 2.0), Value(0.8), Value(0.9)}; invoke(t155228, NM(195), SITE(102718), t155229, uint32_t(4)); }); });
}
} }
(void)({ const Value t155231 = c2_67345; invoke(t155231, NM(61), SITE(102719), nullptr, uint32_t(0)); });
(void)({ const Value t155232 = B8_67336; ({ const Value t155233[] = {({ const Value t155234 = l_67343; ({ const Value t155235[] = {Value(0.0), Value((n3_67344 + 1.0))}; invoke(t155234, NM(187), SITE(102720), t155235, uint32_t(2)); }); }), element(G.STONE3_2364, 2.0), Value(1.1)}; invoke(t155232, NM(195), SITE(102721), t155233, uint32_t(3)); }); });
(void)({ const Value t155236 = B8_67336; ({ const Value t155237[] = {({ const Value t155238 = l_67343; ({ const Value t155239[] = {Value((n3_67344 + 1.0))}; invoke(t155238, NM(187), SITE(102722), t155239, uint32_t(1)); }); }), element(G.STONE3_2364, 2.0), Value(1.1)}; invoke(t155236, NM(195), SITE(102723), t155237, uint32_t(3)); }); });
return undefined;
}
// lampDay 83261
Value w11095(const Call& c) { Globals& G = *now_; (void)c;     Value h4_67940 = c[0]; 
return Value(({ Value t156596 = ({ const Value t156594[] = {h4_67940, Value(5.4), Value(7.4)}; call(G.ease_28, undefined, t156594, uint32_t(3)); }); (num(t156596) * (1.0 - num(({ const Value t156595[] = {h4_67940, Value(19.6), Value(21.6)}; call(G.ease_28, undefined, t156595, uint32_t(3)); })))); }));
}
// hallPlace 83290
Value w11100(const Call& c) { Globals& G = *now_; (void)c;     Value w_67972 = c[0]; Value h4_67973 = c[1]; 
return ({ const Value t156632[] = {w_67972, add(TX(504), Value(Jround(num(get(h4_67973, NM(100), SITE(103438)))))), Value(function(w11101, "", 0, {h4_67973, w_67972}, 2))}; call(G.remember_2420, undefined, t156632, uint32_t(3)); });
}
// vents 85442
Value w11185(const Call& c) { Globals& G = *now_; (void)c;     Value B8_68180 = c[0]; 
(void)({ const Value t156981[] = {B8_68180, G.HULL2_2497, G.DADO_2498}; call(G.base5_2496, undefined, t156981, uint32_t(3)); });
for (Walk t156982(listed({Value((-4.4)), Value(0.6)})); t156982.next();) { Value x_68181 = t156982.now();
{
(void)({ const Value t156983 = B8_68180; ({ const Value t156984[] = {x_68181, Value(1.7), Value(3.6), Value(2.5), listed({Value(84.0), Value(90.0), Value(96.0)}), Value(0.5)}; invoke(t156983, NM(204), SITE(103705), t156984, uint32_t(6)); }); });
{ double y_68182 = 1.85;
for (; (y_68182 < 4.1); (void)(y_68182 = (y_68182 + 0.26))) {
(void)({ const Value t156986 = B8_68180; ({ const Value t156987[] = {add(x_68181, Value(0.14)), Value(y_68182), Value(3.32), Value(0.13), listed({Value(40.0), Value(44.0), Value(50.0)}), Value(0.0)}; invoke(t156986, NM(204), SITE(103706), t156987, uint32_t(6)); }); });
} }
(void)({ const Value t156988[] = {B8_68180, x_68181, Value(4.24), Value(3.6), Value(0.2)}; call(G.hazard_2500, undefined, t156988, uint32_t(5)); });
}
}
(void)({ const Value t156989[] = {B8_68180, Value(5.3), listed({Value(176.0), Value(120.0), Value(84.0)}), Value(0.3)}; call(G.pipe_2499, undefined, t156989, uint32_t(4)); });
(void)({ const Value t156990[] = {B8_68180, Value(5.75), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.2)}; call(G.pipe_2499, undefined, t156990, uint32_t(4)); });
(void)({ const Value t156991[] = {B8_68180, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2495, undefined, t156991, uint32_t(2)); });
return undefined;
}
// cliffhomes 86212
Value w11234(const Call& c) { Globals& G = *now_; (void)c;     Value K_68406 = c[0]; Value i_68407 = c[1]; Value T4_68408 = c[2]; 
Value P14_68409 = ({ const Value t157532[] = {K_68406, i_68407, T4_68408}; call(G.begin2_2574, undefined, t157532, uint32_t(3)); }); Value mat5_68410 = ({ const Value t157533[] = {K_68406, T4_68408}; call(G.matOf_2591, undefined, t157533, uint32_t(2)); }); const Value t157534 = K_68406; needObject(t157534); Value c2_68411 = get(t157534, NM(99), SITE(103983)); Value L2_68412 = get(t157534, NM(190), SITE(103984)); Value r_68413 = get(T4_68408, NM(97), SITE(103985)); Value rock2_68414 = ({ const Value t157535 = K_68406; ({ const Value t157536[] = {get(i_68407, NM(74), SITE(103986)), get(K_68406, NM(336), SITE(103987))}; invoke(t157535, NM(248), SITE(103988), t157536, uint32_t(2)); }); }); Value edge5_68415 = listed({listed({Value((-118.0)), Value((-3.0))}), listed({Value((-88.0)), Value(38.0), Value((-60.0)), Value(52.0)}), listed({Value((-30.0)), Value(66.0), Value(0.0), Value(58.0)}), listed({Value(36.0), Value(62.0), Value(62.0), Value(40.0)}), listed({Value(88.0), Value(28.0), Value(122.0), Value((-3.0))})});
(void)({ const Value t157537 = P14_68409; ({ const Value t157538[] = {edge5_68415, ({ const Value t157539 = K_68406; ({ const Value t157540[] = {({ const Value t157541 = K_68406; ({ const Value t157542[] = {rock2_68414, G.BLACK17_2519, Value(0.05)}; invoke(t157541, NM(189), SITE(103989), t157542, uint32_t(3)); }); })}; invoke(t157539, NM(188), SITE(103990), t157540, uint32_t(1)); }); }), Value(false)}; invoke(t157537, NM(456), SITE(103991), t157538, uint32_t(3)); }); });
(void)({ const Value t157543 = P14_68409; ({ const Value t157544[] = {edge5_68415, null}; invoke(t157543, NM(456), SITE(103992), t157544, uint32_t(2)); }); });
(void)({ const Value t157545 = P14_68409; ({ const Value t157546[] = {listed({listed({Value((-118.0)), Value((-3.0))}), listed({Value((-88.0)), Value(38.0), Value((-60.0)), Value(52.0)}), listed({Value((-70.0)), Value(30.0), Value((-74.0)), Value((-3.0))})}), ({ const Value t157547 = K_68406; ({ const Value t157548[] = {({ const Value t157549 = K_68406; ({ const Value t157550[] = {rock2_68414, G.BLACK17_2519, Value(((0.3 * num(get(L2_68412, NM(223), SITE(103993)))) + 0.1))}; invoke(t157549, NM(189), SITE(103994), t157550, uint32_t(3)); }); })}; invoke(t157547, NM(188), SITE(103995), t157548, uint32_t(1)); }); }), Value(false)}; invoke(t157545, NM(456), SITE(103996), t157546, uint32_t(3)); }); });
{ double j_68418 = 0.0;
for (; (j_68418 < 4.0); (j_68418 = (j_68418 + 1.0))) {
{
double y_68419 = (7.0 + (j_68418 * 11.0)); double a2_68420 = ({ double t157553 = ((-70.0) + (9.0 * j_68418)); (t157553 + (8.0 * num(({ const Value t157552[] = {Value(j_68418)}; call(r_68413, undefined, t157552, uint32_t(1)); })))); }); double b_68421 = ({ double t157555 = (66.0 - (9.0 * j_68418)); (t157555 - (9.0 * num(({ const Value t157554[] = {Value((j_68418 + 4.0))}; call(r_68413, undefined, t157554, uint32_t(1)); })))); });
(void)({ const Value t157556 = P14_68409; ({ const Value t157557[] = {Value(a2_68420), Value((y_68419 - 1.2)), Value((b_68421 - a2_68420)), Value(1.2), ({ const Value t157558[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; call(mat5_68410, undefined, t157558, uint32_t(1)); })}; invoke(t157556, NM(204), SITE(103997), t157557, uint32_t(5)); }); });
{ double x_68422 = (a2_68420 + 1.0);
for (; (x_68422 < (b_68421 - 5.0)); (void)(x_68422 = (x_68422 + 7.4))) {
{
Value q2_68423 = ({ const Value t157560[] = {get(i_68407, NM(72), SITE(103998)), Value(j_68418), Value(double(i32(x_68422) | i32(0.0)))}; call(G.hash_29, undefined, t157560, uint32_t(3)); });
if (less(q2_68423, Value(0.24), 0)) {
continue;
}
(void)({ const Value t157561 = P14_68409; ({ const Value t157562[] = {listed({listed({Value(x_68422), Value(y_68419)}), listed({Value(x_68422), Value((y_68419 + 5.4)), Value((x_68422 + 2.8)), Value((y_68419 + 5.6))}), listed({Value((x_68422 + 5.6)), Value((y_68419 + 5.4)), Value((x_68422 + 5.6)), Value(y_68419)})}), ({ const Value t157563 = K_68406; ({ const Value t157564[] = {({ const Value t157565 = K_68406; ({ const Value t157566[] = {({ const Value t157567 = mat5_68410; ({ const Value t157568[] = {(less(q2_68423, Value(0.5), 0) ? listed({Value(96.0), Value(122.0), Value(104.0)}) : listed({Value(84.0), Value(98.0), Value(110.0)}))}; invoke(t157567, NM(1593), SITE(103999), t157568, uint32_t(1)); }); }), (less(q2_68423, Value(0.5), 0) ? listed({Value(170.0), Value(226.0), Value(170.0)}) : G.WARM17_2357), Value((0.75 * num(({ const Value t157569 = L2_68412; ({ const Value t157570[] = {q2_68423, Value(1.0), Value((-3.0)), Value(0.5)}; invoke(t157569, NM(171), SITE(104000), t157570, uint32_t(4)); }); }))))}; invoke(t157565, NM(189), SITE(104001), t157566, uint32_t(3)); }); })}; invoke(t157563, NM(188), SITE(104002), t157564, uint32_t(1)); }); })}; invoke(t157561, NM(456), SITE(104003), t157562, uint32_t(2)); }); });
}
} }
}
} }
double u_68416 = Jmod(num(({ double t157572 = (num(get(K_68406, NM(94), SITE(104004))) * 0.06); add(Value(t157572), ({ const Value t157571[] = {Value(9.0)}; call(r_68413, undefined, t157571, uint32_t(1)); })); })), 2.0); double h4_68417 = (44.0 * num(({ const Value t157573[] = {Value(((u_68416 < 1.0) ? u_68416 : (2.0 - u_68416))), Value(0.15), Value(0.85)}; call(G.ease_28, undefined, t157573, uint32_t(3)); })));
(void)({ const Value t157574 = P14_68409; ({ const Value t157575[] = {listed({listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(48.0)})})}), ({ const Value t157576[] = {listed({Value(120.0), Value(126.0), Value(130.0)})}; call(mat5_68410, undefined, t157576, uint32_t(1)); }), Value(1.4)}; invoke(t157574, NM(205), SITE(104005), t157575, uint32_t(3)); }); });
(void)({ const Value t157577 = P14_68409; ({ const Value t157578[] = {Value(6.4), Value(h4_68417), Value(3.2), Value(3.6), ({ const Value t157579 = K_68406; ({ const Value t157580[] = {G.WARM17_2357, Value(0.9)}; invoke(t157579, NM(188), SITE(104006), t157580, uint32_t(2)); }); })}; invoke(t157577, NM(204), SITE(104007), t157578, uint32_t(5)); }); });
if (less(get(L2_68412, NM(179), SITE(104008)), Value(0.02), 1)) {
(void)({ const Value t157581[] = {K_68406, ({ const Value t157582 = P14_68409; ({ const Value t157583[] = {Value(0.0)}; invoke(t157582, NM(76), SITE(104009), t157583, uint32_t(1)); }); }), ({ const Value t157584 = P14_68409; ({ const Value t157585[] = {Value(22.0)}; invoke(t157584, NM(198), SITE(104010), t157585, uint32_t(1)); }); }), Value((80.0 * num(get(P14_68409, NM(191), SITE(104011))))), G.WARM17_2357, Value((0.2 * num(get(L2_68412, NM(179), SITE(104012)))))}; call(G.glow2_1917, undefined, t157581, uint32_t(6)); });
}
(void)({ const double t157586 = 1.0; set(c2_68411, NM(151), Value(t157586), SITE(104013)); t157586; });
return undefined;
}
// doors 86899
Value w11282(const Call& c) { (void)c;     Value K_68774 = c[0]; Value i_68775 = c[1]; 
Value L2_68776 = get(get(get(K_68774, NM(90), SITE(104658)), NM(62), SITE(104659)), NM(839), SITE(104660)); Value l_68777 = (truthy(({ const Value t158742 = ({ Value t158739; t158739 = ({ const Value t158740 = L2_68776; if (t158740.none()) goto L158738; get(t158740, NM(897), SITE(104662)); }); L158738: t158739; }); !truthy(t158742) ? t158742 : Value((std::fabs(({ Value t158741 = get(get(L2_68776, NM(897), SITE(104663)), NM(81), SITE(104664)); (num(t158741) - num(get(i_68775, NM(81), SITE(104665)))); })) < 1.0)); })) ? ({ const Value t158737 = L2_68776; invoke(t158737, NM(232), SITE(104661), nullptr, uint32_t(0)); }) : Value(array()));
return Value(function(w11283, "", 1, {l_68777}, 2));
}
// resting2 87038
Value w11284(const Call& c) { Globals& G = *now_; (void)c;     Value world_68783 = c[0]; Value i_68784 = c[1]; 
Value o_68785 = ({ const Value t158751[] = {world_68783, get(i_68784, NM(81), SITE(104674))}; call(G.roofOver_2342, undefined, t158751, uint32_t(2)); });
return (equal(o_68785, TX(1394)) ? G.GLASS4_2559 : (equal(o_68785, TX(1617)) ? G.ROCK_2558 : G.OPEN2_2557));
}
// function 87898
Value w11352(const Call& c) { (void)c;   const Value K_69188 = c.fn->held_()[0];  Value X_69193 = c[0]; 
return ({ const Value t159816 = get(K_69188, NM(90), SITE(105370)); ({ const Value t159817[] = {X_69193}; invoke(t159816, NM(338), SITE(105371), t159817, uint32_t(1)); }); });
}
// function 87993
Value w11359(const Call& c) { (void)c;   const Value g_69204 = c.fn->held_()[0];  Value q2_69205 = c[0]; 
return ({ const Value t159836[] = {q2_69205}; call(g_69204, undefined, t159836, uint32_t(1)); });
}
// function 88527
Value w11426(const Call& c) { Globals& G = *now_; (void)c;   const Value o_69507 = c.fn->held_()[0];  Value K2_69508 = c[0]; Value P15_69509 = c[1]; 
return ({ Arr* t160347 = array(3); t160347->push(K2_69508); t160347->push(P15_69509); spread(t160347, o_69507); const Value t160347r = call(G.curtain_2654, undefined, t160347->a, uint32_t(t160347->n)); keep(t160347); t160347r; });
}
// r 89208
Value f11478(double e_69803, double k_69804, double n3_69805) { Globals& G = *now_; 
return ({ const Value t160859[] = {Value((777.0 + n3_69805)), Value(e_69803), Value(k_69804)}; call(G.hash_29, undefined, t160859, uint32_t(3)); });
}
// reflect 92256
Value w11618(const Call& c) { (void)c;     Value K_70773 = c[0]; Value P14_70774 = c[1]; Value l_70775 = c[2]; Value q2_70776 = c[3]; Value t163331 = c[4]; if (t163331.undef()) t163331 = Value(0.42); Value al_70777 = t163331; 
const Value t163332 = K_70773; needObject(t163332); Value c2_70778 = get(t163332, NM(99), SITE(107085));
(void)({ const Value t163333 = c2_70778; invoke(t163333, NM(54), SITE(107086), nullptr, uint32_t(0)); });
(void)({ const Value t163340 = ({ const Value t163334 = K_70773; ({ const Value t163335[] = {({ const Value t163336 = K_70773; ({ const Value t163337[] = {({ const Value t163338 = get(K_70773, NM(190), SITE(107087)); ({ const Value t163339[] = {q2_70776}; invoke(t163338, NM(229), SITE(107088), t163339, uint32_t(1)); }); }), get(get(K_70773, NM(190), SITE(107089)), NM(238), SITE(107090)), Value(0.35)}; invoke(t163336, NM(189), SITE(107091), t163337, uint32_t(3)); }); }), al_70777}; invoke(t163334, NM(188), SITE(107092), t163335, uint32_t(2)); }); }); set(c2_70778, NM(49), t163340, SITE(107093)); t163340; });
(void)({ const Value t163341 = c2_70778; invoke(t163341, NM(132), SITE(107094), nullptr, uint32_t(0)); });
for (Walk t163342(l_70775); t163342.next();) { const Value t163343 = listOf(t163342.now()); Value a2_70779 = element(t163343, 0.0); Value w_70780 = element(t163343, 1.0); Value h4_70781 = element(t163343, 2.0);
{ double e_70782 = 0.0;
for (; (e_70782 < 7.0); (e_70782 = (e_70782 + 1.0))) {
{
double y_70783 = (({ double t163345 = ((-num(h4_70781)) * 0.5); (t163345 * (e_70782 + 0.4)); }) / 7.0); Value x_70784 = add(a2_70779, Value(({ double t163347 = (0.22 * num(w_70780)); (t163347 * std::sin(({ double t163346 = (num(get(K_70773, NM(94), SITE(107095))) * 1.1); (t163346 + (e_70782 * 1.9)); }))); }))); double W6_70785 = (num(w_70780) * (1.0 - (e_70782 * 0.08)));
(void)({ const Value t163348 = c2_70778; ({ const Value t163349[] = {({ const Value t163350 = P14_70774; ({ const Value t163351[] = {Value((num(x_70784) - (W6_70785 / 2.0)))}; invoke(t163350, NM(76), SITE(107096), t163351, uint32_t(1)); }); }), ({ const Value t163352 = P14_70774; ({ const Value t163353[] = {Value(y_70783)}; invoke(t163352, NM(198), SITE(107097), t163353, uint32_t(1)); }); }), Value((W6_70785 * num(get(P14_70774, NM(191), SITE(107098))))), Value(Jmax(0.7, ({ double t163354 = (num(h4_70781) * 0.042); (t163354 * num(get(P14_70774, NM(191), SITE(107099)))); })))}; invoke(t163348, NM(227), SITE(107100), t163349, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t163355 = c2_70778; invoke(t163355, NM(134), SITE(107101), nullptr, uint32_t(0)); });
(void)({ const Value t163356 = c2_70778; invoke(t163356, NM(61), SITE(107102), nullptr, uint32_t(0)); });
return undefined;
}
// diamond 92545
Value w11646(const Call& c) { Globals& G = *now_; (void)c;     Value K_70931 = c[0]; Value P14_70932 = c[1]; Value a2_70933 = c[2]; Value b_70934 = c[3]; Value r_70935 = c[4]; Value draw4_70936 = c[5]; 
(void)({ const Value t163617 = P14_70932; ({ const Value t163618[] = {listed({listed({Value((num(a2_70933) - num(r_70935))), b_70934}), listed({a2_70933, add(b_70934, r_70935)}), listed({add(a2_70933, r_70935), b_70934}), listed({a2_70933, Value((num(b_70934) - num(r_70935)))})}), ({ const Value t163620 = ({ const Value t163619[] = {K_70931}; call(G.near6_1913, undefined, t163619, uint32_t(1)); }); ({ const Value t163621[] = {listed({Value(240.0), Value(196.0), Value(40.0)})}; call(t163620, undefined, t163621, uint32_t(1)); }); })}; invoke(t163617, NM(203), SITE(107245), t163618, uint32_t(2)); }); });
(void)({ Value t163623; t163623 = ({ const Value t163624 = draw4_70936; if (t163624.none()) goto L163622; call(t163624, undefined, nullptr, uint32_t(0)); }); L163622: t163623; });
return undefined;
}
// r 93245
Value f11724(double n4_71448, Value q2_71428, Box* j_71433, double k_71435) { Globals& G = *now_; 
return ({ const Value t165241[] = {({ double t165242 = (num(get(q2_71428, NM(78), SITE(108214))) * 13.0); add(Value(t165242), j_71433->v); }), Value(k_71435), Value(n4_71448)}; call(G.hash_29, undefined, t165241, uint32_t(3)); });
}
// sh2 95743
Value f11930(Value c3_72405, double k_72406) { 
return ({ const Value t167099 = c3_72405; ({ const Value t167100[] = {Value(function(w11931, "", 1, {Value(k_72406)}, 2))}; invoke(t167099, NM(41), SITE(109370), t167100, uint32_t(1)); }); });
}
// r 96013
Value w11946(const Call& c) { Globals& G = *now_; (void)c;   const Value w_72499 = c.fn->held_()[0]; const Value v_72506 = c.fn->held_()[1];  Value n4_72510 = c[0]; 
return ({ const Value t167206[] = {get(w_72499, NM(72), SITE(109447)), add(Value(964.0), n4_72510), get(v_72506, NM(78), SITE(109448))}; call(G.hash_29, undefined, t167206, uint32_t(3)); });
}
// flat 96057
Value w11953(const Call& c) { (void)c;   const Value L2_72532 = c.fn->held_()[0]; const Value a2_72535 = c.fn->held_()[1]; const Value sc_72531 = c.fn->held_()[2]; const Value out7_72534 = c.fn->held_()[3]; const Value at11_72533 = c.fn->held_()[4];  Value s0_72544 = c[0]; Value s1_72545 = c[1]; Value o0_72546 = c[2]; Value o1_72547 = c[3]; Value c2_72548 = c[4]; Value t167220 = c[5]; if (t167220.undef()) t167220 = Value(0.03); Value h4_72549 = t167220; Value t167221 = c[6]; if (t167221.undef()) t167221 = Value(3.0); Value k_72550 = t167221; Value t167222 = c[7]; if (t167222.undef()) t167222 = o0_72546; Value o2_72551 = t167222; Value t167223 = c[8]; if (t167223.undef()) t167223 = o1_72547; Value o3_72552 = t167223; 
return ({ const Value t167224 = L2_72532; ({ const Value t167225[] = {f11951(s0_72544, o0_72546, h4_72549, sc_72531, out7_72534, at11_72533), f11951(s0_72544, o1_72547, h4_72549, sc_72531, out7_72534, at11_72533), f11951(s1_72545, o3_72552, h4_72549, sc_72531, out7_72534, at11_72533), f11951(s1_72545, o2_72551, h4_72549, sc_72531, out7_72534, at11_72533), c2_72548, k_72550}; invoke(t167224, NM(1588), SITE(109461), t167225, uint32_t(6)); }); });
}
// alps 96260
Value w11962(const Call& c) { Globals& G = *now_; (void)c;     Value R3_72571 = c[0]; 
return (truthy(get(R3_72571, NM(1470), SITE(109481))) ? ({ const Value t167248[] = {listed({Value(150.0), Value(104.0), Value(124.0), Value(24.0)}), listed({Value(150.0), Value(146.0), Value(124.0), Value(24.0)}), listed({Value(260.0), Value(212.0), Value(124.0), Value(24.0)})}; call(G.own5_2942, undefined, t167248, uint32_t(3)); }) : null);
}
// hill 96615
Value w12015(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M6_72816 = c[0]; Value p_72817 = c[1]; Value z_72818 = c[2]; Value d_72819 = c[3]; Value h4_72820 = c[4]; 
Value t_72821 = get(M6_72816, NM(93), SITE(109855)); Value s2_72822 = get(p_72817, NM(81), SITE(109856));
if (!truthy(t_72821)) {
return Value(Jmax(num(h4_72820), num(add(get(p_72817, NM(176), SITE(109857)), Value(10.3)))));
}
double q2_72823 = Jmax(0.0, (({ double t167728 = (num(s2_72822) - num(get(t_72821, NM(81), SITE(109858)))); Jmin(t167728, (num(get(t_72821, NM(82), SITE(109859))) - num(s2_72822))); }) - 10.0)); Value n3_72824 = ({ const Value t167729[] = {get(get(self, NM(32), SITE(109860)), NM(72), SITE(109861)), Value(70.0), Value(({ double t167730 = (num(s2_72822) / 47.0); (t167730 + (num(d_72819) / 90.0)); }))}; call(G.noise_30, undefined, t167729, uint32_t(3)); }); double top2_72825 = Jmin(1.0, (({ Value t167731 = get(t_72821, NM(82), SITE(109862)); (num(t167731) - num(get(t_72821, NM(81), SITE(109863)))); }) / 900.0));
double up6_72826 = ({ double t167736 = ({ double t167734 = (10.3 + (((24.0 + (62.0 * top2_72825)) + (14.0 * num(n3_72824))) * (1.0 - std::exp(((-q2_72823) / 95.0))))); (t167734 + ({ double t167733 = Jmin(30.0, (num(d_72819) * 0.3)); (t167733 * num(({ const Value t167732[] = {Value(q2_72823), Value(0.0), Value(60.0)}; call(G.ease_28, undefined, t167732, uint32_t(3)); }))); })); }); (t167736 * (1.0 - num(({ const Value t167735[] = {d_72819, Value(40.0), Value(460.0)}; call(G.ease_28, undefined, t167735, uint32_t(3)); })))); });
if (less(d_72819, Value(14.0), 0)) {
(void)(up6_72826 = Jmax(up6_72826, 10.3));
}
for (Walk t167737(({ const Value t167739 = M6_72816; Value t167738 = get(t167739, NM(2900), SITE(109864)); if (!truthy(t167738)) { t167738 = get(t_72821, NM(1348), SITE(109866)); set(t167739, NM(2900), t167738, SITE(109865)); } t167738; })); t167737.next();) { Value H5_72827 = t167737.now();
{
double k_72828 = ({ Value t167742 = ({ const Value t167740[] = {Value((num(s2_72822) - num(get(H5_72827, NM(100), SITE(109867))))), Value((-330.0)), Value((-20.0))}; call(G.ease_28, undefined, t167740, uint32_t(3)); }); (num(t167742) * num(({ const Value t167741[] = {Value((num(get(H5_72827, NM(169), SITE(109868))) - num(s2_72822))), Value((-330.0)), Value((-20.0))}; call(G.ease_28, undefined, t167741, uint32_t(3)); }))); });
if ((k_72828 > 0.0)) {
(void)(up6_72826 = ({ double t167752 = up6_72826; Jmax(t167752, ({ double t167751 = ({ double t167749 = (k_72828 * ({ double t167743 = ((num(get(H5_72827, NM(401), SITE(109869))) * 1.17) + 22.0); (t167743 + (16.0 * num(n3_72824))); })); (t167749 * ({ double t167748 = (1.0 + (0.22 * num(add(Value(1.0), ({ const Value t167744[] = {get(get(self, NM(32), SITE(109870)), NM(72), SITE(109871)), Value(77.0), Value(({ double t167745 = (num(d_72819) / 210.0); (t167745 + (num(s2_72822) / 330.0)); }))}; call(G.noise_30, undefined, t167744, uint32_t(3)); }))))); (t167748 + (0.1 * num(add(Value(1.0), ({ const Value t167746[] = {get(get(self, NM(32), SITE(109872)), NM(72), SITE(109873)), Value(78.0), Value(({ double t167747 = (num(d_72819) / 74.0); (t167747 - (num(s2_72822) / 90.0)); }))}; call(G.noise_30, undefined, t167746, uint32_t(3)); }))))); })); }); (t167751 * (1.0 - num(({ const Value t167750[] = {z_72818, add(get(H5_72827, NM(98), SITE(109874)), Value(60.0)), add(get(H5_72827, NM(98), SITE(109875)), Value(1200.0))}; call(G.ease_28, undefined, t167750, uint32_t(3)); })))); })); }));
}
}
}
return Value(({ Value t167757 = ({ Value t167753 = get(p_72817, NM(176), SITE(109876)); add(t167753, Value(up6_72826)); }); Jmax(Jmax(num(h4_72820), num(t167757)), num(({ Value t167756 = get(p_72817, NM(176), SITE(109877)); add(t167756, ({ const Value t167754 = self; ({ const Value t167755[] = {M6_72816, s2_72822, z_72818}; invoke(t167754, NM(454), SITE(109878), t167755, uint32_t(3)); }); })); }))); }));
}
// constructor 100038
Value w12374(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_74451 = c[0]; Value world_74452 = c[1]; Value track3_74453 = c[2]; Value stamps_74454 = c[3]; Value s2_74455 = c[4]; 
(void)({ const Value t170317 = gl_74451; set(self, NM(278), t170317, SITE(111607)); t170317; });
(void)({ const Value t170318 = world_74452; set(self, NM(32), t170318, SITE(111608)); t170318; });
(void)({ const Value t170319 = track3_74453; set(self, NM(93), t170319, SITE(111609)); t170319; });
(void)({ const Value t170320 = stamps_74454; set(self, NM(92), t170320, SITE(111610)); t170320; });
(void)({ const Value t170321 = stamps_74454; ({ const Value t170322[] = {s2_74455, Value(function(w12375, "", 1, {stamps_74454}, 2))}; invoke(t170321, NM(2873), SITE(111611), t170322, uint32_t(2)); }); });
(void)({ const Value t170324 = ({ const Value t170323 = get(stamps_74454, NM(62), SITE(111612)); set(self, NM(2882), t170323, SITE(111613)); t170323; }); set(self, NM(62), t170324, SITE(111614)); t170324; });
(void)({ const Value t170325 = get(get(self, NM(62), SITE(111615)), NM(77), SITE(111616)); set(self, NM(77), t170325, SITE(111617)); t170325; });
(void)({ const Value t170326 = get(world_74452, NM(320), SITE(111618)); set(self, NM(301), t170326, SITE(111619)); t170326; });
(void)({ const double t170327 = 9000000000.0; set(self, NM(565), Value(t170327), SITE(111620)); t170327; });
(void)({ const Value t170328 = construct(global(NM(369), SITE(111621)), nullptr, uint32_t(0)); set(self, NM(173), t170328, SITE(111622)); t170328; });
(void)({ const Value t170329 = construct(global(NM(369), SITE(111623)), nullptr, uint32_t(0)); set(self, NM(263), t170329, SITE(111624)); t170329; });
(void)({ const Value t170330 = construct(global(NM(369), SITE(111625)), nullptr, uint32_t(0)); set(self, NM(583), t170330, SITE(111626)); t170330; });
(void)({ const Value t170331 = Value(array()); set(self, NM(1680), t170331, SITE(111627)); t170331; });
(void)({ const double t170332 = 0.0; set(self, NM(300), Value(t170332), SITE(111628)); t170332; });
(void)({ const double t170333 = 0.0; set(self, NM(20), Value(t170333), SITE(111629)); t170333; });
(void)({ const Value t170334 = construct(global(NM(369), SITE(111630)), nullptr, uint32_t(0)); set(self, NM(429), t170334, SITE(111631)); t170334; });
(void)({ const Value t170337 = (truthy(({ const Value t170336 = get(world_74452, NM(63), SITE(111632)); truthy(t170336) ? t170336 : Value(equal(get(get(world_74452, NM(62), SITE(111633)), NM(1), SITE(111634)), TX(40))); })) ? null : ({ const Value t170335[] = {self}; construct(G.Rails_2903, t170335, uint32_t(1)); })); set(self, NM(1037), t170337, SITE(111635)); t170337; });
(void)({ const Value t170341 = ({ const Value t170339 = stamps_74454; Value t170338 = get(t170339, NM(802), SITE(111636)); if (!truthy(t170338)) { t170338 = ({ const Value t170340[] = {gl_74451, stamps_74454}; construct(G.Close2_2954, t170340, uint32_t(2)); }); set(t170339, NM(802), t170338, SITE(111637)); } t170338; }); set(self, NM(802), t170341, SITE(111638)); t170341; });
(void)({ const Value t170345 = ((equal(get(get(world_74452, NM(62), SITE(111641)), NM(1), SITE(111642)), TX(40)) && !truthy(get(world_74452, NM(63), SITE(111643)))) ? ({ const Value t170343 = stamps_74454; Value t170342 = get(t170343, NM(291), SITE(111639)); if (!truthy(t170342)) { t170342 = ({ const Value t170344[] = {gl_74451, world_74452, stamps_74454}; construct(G.Moon_2975, t170344, uint32_t(3)); }); set(t170343, NM(291), t170342, SITE(111640)); } t170342; }) : null); set(self, NM(291), t170345, SITE(111644)); t170345; });
if (truthy(get(world_74452, NM(63), SITE(111645)))) {
(void)({ const Value t170349 = ({ const Value t170347 = stamps_74454; Value t170346 = get(t170347, NM(2933), SITE(111646)); if (!truthy(t170346)) { t170346 = ({ const Value t170348 = Value(function(w12376, "", 0, {gl_74451}, 2)); call(t170348, undefined, nullptr, uint32_t(0)); }); set(t170347, NM(2933), t170346, SITE(111647)); } t170346; }); set(self, NM(2933), t170349, SITE(111648)); t170349; });
}
return self;
}
// function 100061
Value w12376(const Call& c) { Globals& G = *now_; (void)c;   const Value gl_74451 = c.fn->held_()[0];   
double w_74457 = 96.0; Value c2_74458 = ({ const Value t170351 = global(NM(30), SITE(111651)); ({ const Value t170352[] = {TX(303)}; invoke(t170351, NM(591), SITE(111652), t170352, uint32_t(1)); }); });
(void)({ const double t170353 = (G.FANS_3017 * w_74457); set(c2_74458, NM(51), Value(t170353), SITE(111653)); t170353; });
(void)({ const double t170354 = ((G.FRAMES_3018 * 2.0) * w_74457); set(c2_74458, NM(338), Value(t170354), SITE(111654)); t170354; });
(void)({ Value t170357 = ({ const Value t170355 = c2_74458; ({ const Value t170356[] = {TX(304), made(SHAPE(279), {Value(true)})}; invoke(t170355, NM(592), SITE(111655), t170356, uint32_t(2)); }); }); f3746(t170357, w_74457, Value(function(w12377, "", 1, {}, 2))); });
Value t_74459 = ({ const Value t170358 = gl_74451; ({ const Value t170359[] = {get(c2_74458, NM(51), SITE(111656)), get(c2_74458, NM(338), SITE(111657))}; invoke(t170358, NM(1283), SITE(111658), t170359, uint32_t(2)); }); });
(void)({ const Value t170360 = gl_74451; ({ const Value t170361[] = {t_74459, c2_74458}; invoke(t170360, NM(134), SITE(111659), t170361, uint32_t(2)); }); });
return t_74459;
}
// function 100236
Value w12412(const Call& c) { (void)c;   const Value s2_74639 = c.fn->held_()[0];  Value i_74640 = c[0]; 
return Value((less(s2_74639, get(i_74640, NM(81), SITE(112087)), 1) && less(s2_74639, get(i_74640, NM(82), SITE(112088)), 0)));
}
// function 100369
Value w12436(const Call& c) { Globals& G = *now_; (void)c;   const Value p_74743 = c.fn->held_()[0];  Value i_74744 = c[0]; 
double d_74745 = std::fabs(({ Value t170927 = get(p_74743, NM(81), SITE(112192)); (num(t170927) - num(get(i_74744, NM(81), SITE(112193)))); }));
return Value((((d_74745 > 103.0) && less(Value(d_74745), add(get(G.STOP_527, NM(127), SITE(112194)), Value(20.0)), 0)) && ({ double t170930 = (({ Value t170929 = ({ const Value t170928[] = {Value(d_74745)}; call(G.slip_528, undefined, t170928, uint32_t(1)); }); (num(t170929) * num(get(G.YARD_816, NM(737), SITE(112195)))); }) - 1.75); less(Value(t170930), add(get(p_74743, NM(1630), SITE(112196)), Value(1.0)), 0); })));
}
// mid4 101225
Value w12578(const Call& c) { Globals& G = *now_; (void)c;     Value a2_75626 = c[0]; Value b_75627 = c[1]; Value t_75628 = c[2]; 
return listed({({ const Value t172673[] = {element(a2_75626, 0.0), element(b_75627, 0.0), t_75628}; call(G.mix_26, undefined, t172673, uint32_t(3)); }), ({ const Value t172674[] = {element(a2_75626, 1.0), element(b_75627, 1.0), t_75628}; call(G.mix_26, undefined, t172674, uint32_t(3)); }), ({ const Value t172675[] = {element(a2_75626, 2.0), element(b_75627, 2.0), t_75628}; call(G.mix_26, undefined, t172675, uint32_t(3)); })});
}
// soft7 101236
Value w12581(const Call& c) { (void)c;     Value u_75631 = c[0]; 
(void)(u_75631 = Value(Jmax(0.0, Jmin(1.0, num(u_75631)))));
return Value(({ double t172680 = ({ Value t172679 = u_75631; (num(t172679) * num(u_75631)); }); (t172680 * (3.0 - (2.0 * num(u_75631)))); }));
}
// over 103462
Value w12718(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76133 = c[0]; 
(void)({ const Value t174084 = P14_76133; ({ const Value t174085[] = {({ const Value t174086[] = {Value((-32.0)), Value(147.0), Value(32.0), Value(151.0), Value(1.0)}; call(G.bx_3162, undefined, t174086, uint32_t(5)); }), TX(2336)}; invoke(t174084, NM(154), SITE(114854), t174085, uint32_t(2)); }); });
(void)({ Arr* t174087 = array(5); t174087->push(P14_76133); t174087->push(Value(50.0)); t174087->push(Value(152.0)); t174087->push(Value(163.0)); spread(t174087, get(G.LTS_3199, NM(2996), SITE(114855))); const Value t174087r = call(G.beam_3196, undefined, t174087->a, uint32_t(t174087->n)); keep(t174087); t174087r; });
return undefined;
}
// sheets 104930
Value w12825(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76374 = c[0]; Value y_76375 = c[1]; Value t175721 = c[2]; if (t175721.undef()) t175721 = Value(88.0); Value x_76376 = t175721; Value t175722 = c[3]; if (t175722.undef()) t175722 = Value(46.0); Value w_76377 = t175722; 
Value d_76378 = ({ const Value t175723[] = {Value((num(x_76376) - (num(w_76377) / 2.0))), y_76375, add(x_76376, Value((num(w_76377) / 2.0))), add(y_76375, Value(17.0)), Value(1.0)}; call(G.bx_3162, undefined, t175723, uint32_t(5)); });
(void)({ const Value t175724 = P14_76374; ({ const Value t175725[] = {d_76378, listed({Value(214.0), Value(178.0), Value(52.0)})}; invoke(t175724, NM(169), SITE(115298), t175725, uint32_t(2)); }); });
(void)({ const Value t175726 = P14_76374; ({ const Value t175727[] = {({ const Value t175728[] = {Value(((num(x_76376) - (num(w_76377) / 2.0)) + 1.4)), add(y_76375, Value(1.4)), Value((num(add(x_76376, Value((num(w_76377) / 2.0)))) - 1.4)), add(y_76375, Value(15.6)), Value(1.0)}; call(G.bx_3162, undefined, t175728, uint32_t(5)); }), Value(2.6), listed({Value(168.0), Value(36.0), Value(30.0)}), Value(1.0)}; invoke(t175726, NM(1709), SITE(115299), t175727, uint32_t(4)); }); });
(void)({ const Value t175729 = P14_76374; ({ const Value t175730[] = {d_76378, y_76375, add(y_76375, Value(17.0)), listed({listed({Value(0.0), TX(1408), Value(0.25)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t175729, NM(1710), SITE(115300), t175730, uint32_t(4)); }); });
return undefined;
}
// back 105538
Value w12871(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76496 = c[0]; 
Value d_76497 = ({ const Value t176266[] = {Value((-86.0)), Value(80.0), Value(86.0), Value(220.0), Value(2.0)}; call(G.bx_3162, undefined, t176266, uint32_t(5)); });
(void)({ const Value t176267 = P14_76496; ({ const Value t176268[] = {d_76497, listed({Value(186.0), Value(190.0), Value(190.0)})}; invoke(t176267, NM(154), SITE(115465), t176268, uint32_t(2)); }); });
{ double y_76498 = 90.0;
for (; (y_76498 < 218.0); (void)(y_76498 = (y_76498 + 11.0))) {
{
(void)({ const Value t176270 = P14_76496; ({ const Value t176271[] = {glue({TX(8185), Value(y_76498), TX(8186), Value(y_76498)}), Value(1.0), TX(1408), Value(0.3)}; invoke(t176270, NM(156), SITE(115466), t176271, uint32_t(4)); }); });
(void)({ const Value t176272 = P14_76496; ({ const Value t176273[] = {glue({TX(8185), Value((y_76498 - 1.4)), TX(8186), Value((y_76498 - 1.4))}), Value(0.7), TX(1551), Value(0.4)}; invoke(t176272, NM(156), SITE(115467), t176273, uint32_t(4)); }); });
}
} }
(void)({ const Value t176274 = P14_76496; ({ const Value t176275[] = {d_76497, Value(80.0), Value(220.0), listed({listed({Value(0.0), TX(1408), Value(0.28)}), listed({Value(0.5), TX(1408), Value(0.0)})})}; invoke(t176274, NM(192), SITE(115468), t176275, uint32_t(4)); }); });
(void)({ const Value t176276 = P14_76496; ({ const Value t176277[] = {d_76497, Value(1.4), TX(2304), Value(0.8)}; invoke(t176276, NM(156), SITE(115469), t176277, uint32_t(4)); }); });
(void)({ const Value t176278 = P14_76496; ({ const Value t176279[] = {({ const Value t176280[] = {Value((-12.0)), Value(88.0), Value(12.0), Value(93.0), Value(1.0)}; call(G.bx_3162, undefined, t176280, uint32_t(5)); }), TX(2304)}; invoke(t176278, NM(154), SITE(115470), t176279, uint32_t(2)); }); });
(void)f4073(P14_76496, 74.0, made(SHAPE(1875), {Value(94.0), Value(66.0), TX(2315), Value(0.0), listed({Value(54.0), Value(96.0), Value(74.0)}), Value(0.0)}));
(void)({ const Value t176281[] = {P14_76496, Value(34.0), Value(45.0), TX(2318), Value(92.0), Value(88.0)}; call(G.bump2_5881, undefined, t176281, uint32_t(6)); });
(void)({ const Value t176282[] = {P14_76496, Value(88.0), Value(278.0)}; call(G.tops_3241, undefined, t176282, uint32_t(3)); });
(void)({ const Value t176283 = P14_76496; ({ const Value t176284[] = {TX(1405), ({ const Value t176285[] = {Value((-12.0)), Value(268.0), Value(12.0), Value(271.0), Value(1.0)}; call(G.bx_3162, undefined, t176285, uint32_t(5)); })}; invoke(t176283, NM(217), SITE(115471), t176284, uint32_t(2)); }); });
return undefined;
}
// first 106183
Value w12924(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76626 = c[0]; 
for (Walk t176969(listed({Value(0.0)})); t176969.next();) { Value x_76627 = t176969.now();
{
Value d_76628 = ({ const Value t176970[] = {Value(358.0), Value(52.0), Value(372.0), Value(46.0), Value(5.0)}; call(G.pan_3164, undefined, t176970, uint32_t(5)); });
(void)({ const Value t176971 = P14_76626; ({ const Value t176972[] = {d_76628, TX(1339)}; invoke(t176971, NM(154), SITE(115686), t176972, uint32_t(2)); }); });
(void)({ const Value t176973 = P14_76626; ({ const Value t176974[] = {d_76628, Value(358.0), Value(373.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t176973, NM(192), SITE(115687), t176974, uint32_t(4)); }); });
(void)({ const Value t176975 = P14_76626; ({ const Value t176976[] = {d_76628, Value(0.5), TX(2299), Value(0.6)}; invoke(t176975, NM(156), SITE(115688), t176976, uint32_t(4)); }); });
}
}
return undefined;
}
// nose 106739
Value w12957(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76746 = c[0]; 
Value v_76747 = ({ const Value t177773[] = {Value(102.0), Value(44.0), Value(180.0), Value(45.0), Value(6.0), Value(0.0), Value(0.6)}; call(G.pan_3164, undefined, t177773, uint32_t(7)); });
(void)({ const Value t177774[] = {P14_76746, listed({listed({Value((-36.0)), Value(158.0), Value(2.0)}), listed({Value(36.0), Value(160.0), Value(4.0)})}), Value(0.7)}; call(G.crowd2_3275, undefined, t177774, uint32_t(3)); });
if (!truthy(get(get(P14_76746, NM(80), SITE(115965)), NM(514), SITE(115966)))) {
{
(void)({ Value t177775 = listed({Value(200.0), Value(190.0), Value(160.0)}); Value t177776 = listed({Value(146.0), Value(102.0), Value(74.0)}); f4049(P14_76746, Value(0.0), Value(152.0), 0.95, t177775, t177776, listed({Value(36.0), Value(30.0), Value(28.0)}), Value(true)); });
}
}
(void)({ const Value t177777 = P14_76746; ({ const Value t177778[] = {v_76747, Value(102.0), Value(180.0), listed({listed({Value(0.0), listed({Value(34.0), Value(42.0), Value(47.0)}), Value(0.55)}), listed({Value(0.5), G.SKY3_3172, Value(0.34)}), listed({Value(1.0), listed({Value(130.0), Value(146.0), Value(156.0)}), Value(0.4)})})}; invoke(t177777, NM(192), SITE(115967), t177778, uint32_t(4)); }); });
(void)({ const Value t177779 = P14_76746; ({ const Value t177780[] = {v_76747, Value(2.6), TX(2304), Value(1.0)}; invoke(t177779, NM(156), SITE(115968), t177780, uint32_t(4)); }); });
(void)({ const Value t177781 = P14_76746; ({ const Value t177782[] = {v_76747, Value(0.8), TX(1407), Value(0.8)}; invoke(t177781, NM(156), SITE(115969), t177782, uint32_t(4)); }); });
(void)({ const Value t177783 = P14_76746; ({ const Value t177784[] = {TX(8287), Value(1.1), TX(1408), Value(0.95)}; invoke(t177783, NM(156), SITE(115970), t177784, uint32_t(4)); }); });
Value f3_76748 = ({ const Value t177785[] = {listed({Value((-20.0)), Value(40.0), Value(6.0)}), listed({Value(20.0), Value(40.0), Value(6.0)}), listed({Value(44.0), Value(66.0), Value(14.0)}), listed({Value(47.0), Value(100.0), Value(5.0)}), listed({Value((-47.0)), Value(100.0), Value(5.0)}), listed({Value((-44.0)), Value(66.0), Value(14.0)})}; call(G.pp_3161, undefined, t177785, uint32_t(6)); });
(void)({ const Value t177786 = P14_76746; ({ const Value t177787[] = {({ const Value t177788[] = {listed({Value((-64.0)), Value(28.0)}), listed({Value(64.0), Value(28.0)}), listed({Value(64.0), Value(98.0)}), listed({Value((-64.0)), Value(98.0)})}; call(G.pp_3161, undefined, t177788, uint32_t(4)); }), TX(1408), Value(0.34)}; invoke(t177786, NM(154), SITE(115971), t177787, uint32_t(3)); }); });
(void)({ const Value t177789 = P14_76746; ({ const Value t177790[] = {f3_76748, TX(1430)}; invoke(t177789, NM(154), SITE(115972), t177790, uint32_t(2)); }); });
(void)({ const Value t177791 = P14_76746; ({ const Value t177792[] = {f3_76748, Value(40.0), Value(100.0), listed({listed({Value(0.0), G.SH_3170, Value(0.4)}), listed({Value(0.5), G.SH_3170, Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.26)})})}; invoke(t177791, NM(192), SITE(115973), t177792, uint32_t(4)); }); });
(void)({ const Value t177793 = P14_76746; ({ const Value t177794[] = {f3_76748, Value((-47.0)), Value(47.0), listed({listed({Value(0.0), G.SH_3170, Value(0.3)}), listed({Value(0.25), G.SH_3170, Value(0.0)}), listed({Value(0.75), G.SH_3170, Value(0.0)}), listed({Value(1.0), G.SH_3170, Value(0.3)})})}; invoke(t177793, NM(1708), SITE(115974), t177794, uint32_t(4)); }); });
(void)({ const Value t177795 = P14_76746; ({ const Value t177796[] = {f3_76748, Value(0.6), TX(2299), Value(0.7)}; invoke(t177795, NM(156), SITE(115975), t177796, uint32_t(4)); }); });
(void)({ const Value t177797 = P14_76746; ({ const Value t177798[] = {({ const Value t177799[] = {Value(60.0), Value(34.0), Value(63.0), Value(36.0), Value(1.0)}; call(G.pan_3164, undefined, t177799, uint32_t(5)); }), TX(2349)}; invoke(t177797, NM(154), SITE(115976), t177798, uint32_t(2)); }); });
(void)({ const Value t177800 = P14_76746; ({ const Value t177801[] = {TX(8288), Value(3.0), TX(2317), Value(1.0)}; invoke(t177800, NM(156), SITE(115977), t177801, uint32_t(4)); }); });
Value m3_76749 = TX(8289);
(void)({ const Value t177802 = P14_76746; ({ const Value t177803[] = {m3_76749, TX(1430)}; invoke(t177802, NM(154), SITE(115978), t177803, uint32_t(2)); }); });
(void)({ const Value t177804 = P14_76746; ({ const Value t177805[] = {m3_76749, Value(0.5), TX(2299), Value(0.7)}; invoke(t177804, NM(156), SITE(115979), t177805, uint32_t(4)); }); });
(void)({ const Value t177806 = P14_76746; ({ const Value t177807[] = {({ const Value t177808[] = {Value(0.0), Value(78.0), Value(9.6)}; call(G.ov_3163, undefined, t177808, uint32_t(3)); }), TX(1407)}; invoke(t177806, NM(154), SITE(115980), t177807, uint32_t(2)); }); });
(void)({ const Value t177809 = P14_76746; ({ const Value t177810[] = {TX(166), glue({TX(8290)}), listed({Value(184.0), Value(196.0), Value(202.0)})}; invoke(t177809, NM(217), SITE(115981), t177810, uint32_t(3)); }); });
(void)({ const Value t177811 = P14_76746; ({ const Value t177812[] = {({ const Value t177813[] = {Value(0.0), Value(78.0), Value(9.6)}; call(G.ov_3163, undefined, t177813, uint32_t(3)); }), Value(0.5), TX(1408), Value(0.6)}; invoke(t177811, NM(156), SITE(115982), t177812, uint32_t(4)); }); });
(void)({ const Value t177814 = P14_76746; ({ const Value t177815[] = {TX(1711), ({ const Value t177816[] = {Value(30.0), Value(78.0), Value(4.6)}; call(G.ov_3163, undefined, t177816, uint32_t(3)); })}; invoke(t177814, NM(217), SITE(115983), t177815, uint32_t(2)); }); });
(void)({ const Value t177817 = P14_76746; ({ const Value t177818[] = {({ const Value t177819[] = {Value(30.0), Value(78.0), Value(5.0)}; call(G.ov_3163, undefined, t177819, uint32_t(3)); }), Value(1.0), TX(1407), Value(0.9)}; invoke(t177817, NM(1709), SITE(115984), t177818, uint32_t(4)); }); });
(void)({ const Value t177820 = P14_76746; ({ const Value t177821[] = {TX(8291), Value(1.8), TX(1407), Value(1.0)}; invoke(t177820, NM(1709), SITE(115985), t177821, uint32_t(4)); }); });
(void)({ const Value t177822 = P14_76746; ({ const Value t177823[] = {({ const Value t177824[] = {Value(60.0), Value(114.0), Value(70.0), Value(130.0), Value(3.0)}; call(G.bx_3162, undefined, t177824, uint32_t(5)); }), TX(2304)}; invoke(t177822, NM(169), SITE(115986), t177823, uint32_t(2)); }); });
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
// bonnet 111640
Value w13208(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77925 = c[0]; 
for (Walk t186936(listed({Value((-25.0)), Value(53.0)})); t186936.next();) { Value x_77927 = t186936.now();
{
(void)({ const Value t186937 = P14_77925; ({ const Value t186938[] = {({ const Value t186939[] = {x_77927, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box5_3321, undefined, t186939, uint32_t(5)); }), TX(1407)}; invoke(t186937, NM(154), SITE(119042), t186938, uint32_t(2)); }); });
(void)({ const Value t186940 = P14_77925; ({ const Value t186941[] = {({ const Value t186942[] = {x_77927, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box5_3321, undefined, t186942, uint32_t(5)); }), x_77927, add(x_77927, Value(15.0)), listed({listed({Value(0.0), listed({Value(62.0), Value(70.0), Value(76.0)})}), listed({Value(0.25), TX(1551)}), listed({Value(0.5), listed({Value(120.0), Value(130.0), Value(136.0)})}), listed({Value(0.8), TX(1407)}), listed({Value(1.0), listed({Value(72.0), Value(80.0), Value(86.0)})})})}; invoke(t186940, NM(1708), SITE(119043), t186941, uint32_t(4)); }); });
(void)({ const Value t186943 = P14_77925; ({ const Value t186944[] = {({ const Value t186945[] = {x_77927, Value((-20.6)), Value(15.0), Value(3.2)}; call(G.box5_3321, undefined, t186945, uint32_t(4)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t186943, NM(154), SITE(119044), t186944, uint32_t(2)); }); });
(void)({ const Value t186946 = P14_77925; ({ const Value t186947[] = {({ const Value t186948[] = {Value((num(x_77927) - 0.6)), Value((-17.4)), Value(16.2), Value(1.8), Value(0.8)}; call(G.box5_3321, undefined, t186948, uint32_t(5)); }), TX(2317)}; invoke(t186946, NM(154), SITE(119045), t186947, uint32_t(2)); }); });
(void)({ const Value t186949 = P14_77925; ({ const Value t186950[] = {({ const Value t186951[] = {x_77927, Value((-40.0)), Value(15.0), Value(24.0), Value(2.0)}; call(G.box5_3321, undefined, t186951, uint32_t(5)); }), Value(0.4), TX(1408), Value(0.6)}; invoke(t186949, NM(156), SITE(119046), t186950, uint32_t(4)); }); });
}
}
Value b_77926 = ({ const Value t186952[] = {TX(9917)}; call(G.shut_3318, undefined, t186952, uint32_t(1)); });
(void)({ const Value t186953 = P14_77925; ({ const Value t186954[] = {b_77926}; invoke(t186953, NM(154), SITE(119047), t186954, uint32_t(1)); }); });
(void)({ const Value t186955 = P14_77925; ({ const Value t186956[] = {b_77926, Value((-32.0)), Value((-7.0)), listed({listed({Value(0.0), TX(1400)}), listed({Value(0.5), TX(1430), Value(0.4)}), listed({Value(1.0), TX(1339), Value(0.9)})})}; invoke(t186955, NM(192), SITE(119048), t186956, uint32_t(4)); }); });
(void)({ const Value t186957 = P14_77925; ({ const Value t186958[] = {b_77926, Value(0.5), TX(2299), Value(0.7)}; invoke(t186957, NM(156), SITE(119049), t186958, uint32_t(4)); }); });
(void)({ const Value t186959 = P14_77925; ({ const Value t186960[] = {({ const Value t186961[] = {TX(9918)}; call(G.run4_3319, undefined, t186961, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t186959, NM(156), SITE(119050), t186960, uint32_t(4)); }); });
(void)({ const Value t186962 = P14_77925; ({ const Value t186963[] = {({ const Value t186964[] = {TX(9919)}; call(G.run4_3319, undefined, t186964, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t186962, NM(156), SITE(119051), t186963, uint32_t(4)); }); });
(void)({ const Value t186965 = P14_77925; ({ const Value t186966[] = {({ const Value t186967[] = {TX(9920)}; call(G.run4_3319, undefined, t186967, uint32_t(1)); }), Value(0.9), TX(1407), Value(1.0)}; invoke(t186965, NM(156), SITE(119052), t186966, uint32_t(4)); }); });
(void)({ const Value t186968 = P14_77925; ({ const Value t186969[] = {({ const Value t186970[] = {Value((-81.0)), Value((-14.0)), Value(11.0), Value(24.0), Value(2.0)}; call(G.box5_3321, undefined, t186970, uint32_t(5)); }), TX(1407)}; invoke(t186968, NM(154), SITE(119053), t186969, uint32_t(2)); }); });
(void)({ const Value t186971 = P14_77925; ({ const Value t186972[] = {({ const Value t186973[] = {Value((-79.8)), Value((-13.0)), Value(8.6), Value(22.0), Value(1.4)}; call(G.box5_3321, undefined, t186973, uint32_t(5)); }), Value((-13.0)), Value(9.0), listed({listed({Value(0.0), listed({Value(66.0), Value(76.0), Value(72.0)})}), listed({Value(0.5), listed({Value(112.0), Value(124.0), Value(122.0)})}), listed({Value(0.54), listed({Value(144.0), Value(162.0), Value(174.0)})}), listed({Value(1.0), listed({Value(172.0), Value(190.0), Value(202.0)})})})}; invoke(t186971, NM(192), SITE(119054), t186972, uint32_t(4)); }); });
(void)({ const Value t186974 = P14_77925; ({ const Value t186975[] = {({ const Value t186976[] = {Value((-81.0)), Value((-14.0)), Value(11.0), Value(24.0), Value(2.0)}; call(G.box5_3321, undefined, t186976, uint32_t(5)); }), Value(0.4), TX(1408), Value(0.6)}; invoke(t186974, NM(156), SITE(119055), t186975, uint32_t(4)); }); });
return undefined;
}
// draw 114928
Value w13359(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78745 = c[0]; 
Value c2_78746 = listed({Value(44.0), Value(47.0), Value(50.0)});
(void)f13360(TX(11060), P14_78745, c2_78746);
(void)f13360(TX(11061), P14_78745, c2_78746);
(void)({ const Value t192629 = P14_78745; ({ const Value t192630[] = {TX(11062), Value(1.8), c2_78746, Value(1.0)}; invoke(t192629, NM(1709), SITE(121201), t192630, uint32_t(4)); }); });
(void)({ const Value t192631[] = {P14_78745, Value(18.2), Value(3.0), listed({Value(28.0), Value(30.0), Value(32.0)}), listed({Value(108.0), Value(112.0), Value(115.0)})}; call(G.rim3_3413, undefined, t192631, uint32_t(5)); });
(void)({ const Value t192632 = P14_78745; ({ const Value t192633[] = {({ const Value t192634[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_3403, undefined, t192634, uint32_t(3)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t192632, NM(154), SITE(121202), t192633, uint32_t(2)); }); });
(void)({ const Value t192635 = P14_78745; ({ const Value t192636[] = {({ const Value t192637[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_3403, undefined, t192637, uint32_t(3)); }), Value((-6.6)), Value(6.6), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), listed({Value(110.0), Value(115.0), Value(119.0)}), Value(0.35)})})}; invoke(t192635, NM(192), SITE(121203), t192636, uint32_t(4)); }); });
(void)({ const Value t192638 = P14_78745; ({ const Value t192639[] = {({ const Value t192640[] = {Value(0.0), Value(0.0), Value(6.6)}; call(G.el_3403, undefined, t192640, uint32_t(3)); }), Value(0.35), TX(1408), Value(0.8)}; invoke(t192638, NM(156), SITE(121204), t192639, uint32_t(4)); }); });
{ double i_78749 = 0.0;
for (; (i_78749 < 6.0); (i_78749 = (i_78749 + 1.0))) {
{
double q2_78750 = (((30.0 + (i_78749 * 60.0)) * M_PI) / 180.0);
(void)({ const Value t192642 = P14_78745; ({ const Value t192643[] = {({ const Value t192644[] = {Value((std::cos(q2_78750) * 5.0)), Value((std::sin(q2_78750) * 5.0)), Value(0.65)}; call(G.el_3403, undefined, t192644, uint32_t(3)); }), listed({Value(150.0), Value(140.0), Value(122.0)})}; invoke(t192642, NM(154), SITE(121205), t192643, uint32_t(2)); }); });
}
} }
(void)({ const Value t192645 = P14_78745; ({ const Value t192646[] = {({ const Value t192647[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.el_3403, undefined, t192647, uint32_t(3)); }), TX(1408)}; invoke(t192645, NM(154), SITE(121206), t192646, uint32_t(2)); }); });
(void)({ const Value t192648 = P14_78745; ({ const Value t192649[] = {({ const Value t192650[] = {Value(0.0), Value(0.0), Value(3.3)}; call(G.el_3403, undefined, t192650, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(96.0), Value(100.0)}), Value(0.7)}; invoke(t192648, NM(156), SITE(121207), t192649, uint32_t(4)); }); });
return undefined;
}
// q2 117299
Value f13439(Value a2_79402, Value s2_79399) { 
return ({ const Value t196758 = ({ const Value t196756 = a2_79402; ({ const Value t196757[] = {Value(function(w13440, "", 1, {s2_79399}, 2))}; invoke(t196756, NM(41), SITE(122820), t196757, uint32_t(1)); }); }); ({ const Value t196759[] = {TX(183)}; invoke(t196758, NM(42), SITE(122821), t196759, uint32_t(1)); }); });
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
// bulb 118624
Value w13486(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79669 = c[0]; Value x_79670 = c[1]; Value y_79671 = c[2]; Value r_79672 = c[3]; Value c2_79673 = c[4]; 
(void)({ const Value t199369 = P14_79669; ({ const Value t199370[] = {({ const Value t199371[] = {x_79670, y_79671, add(r_79672, Value(0.7))}; call(G.ov2_3320, undefined, t199371, uint32_t(3)); }), listed({Value(20.0), Value(21.0), Value(23.0)})}; invoke(t199369, NM(154), SITE(123695), t199370, uint32_t(2)); }); });
(void)({ const Value t199372 = P14_79669; ({ const Value t199373[] = {({ const Value t199374[] = {x_79670, y_79671, add(r_79672, Value(0.5))}; call(G.ov2_3320, undefined, t199374, uint32_t(3)); }), Value(0.35), listed({Value(104.0), Value(110.0), Value(115.0)}), Value(0.8)}; invoke(t199372, NM(156), SITE(123696), t199373, uint32_t(4)); }); });
(void)({ const Value t199375 = P14_79669; ({ const Value t199376[] = {({ const Value t199377[] = {x_79670, y_79671, r_79672}; call(G.ov2_3320, undefined, t199377, uint32_t(3)); }), Value((num(y_79671) - num(r_79672))), add(y_79671, r_79672), listed({listed({Value(0.0), ({ const Value t199378 = c2_79673; ({ const Value t199379[] = {Value(function(w13487, "", 1, {}, 2))}; invoke(t199378, NM(41), SITE(123697), t199379, uint32_t(1)); }); })}), listed({Value(0.7), c2_79673}), listed({Value(1.0), ({ const Value t199380 = c2_79673; ({ const Value t199381[] = {Value(function(w13488, "", 1, {}, 2))}; invoke(t199380, NM(41), SITE(123698), t199381, uint32_t(1)); }); })})})}; invoke(t199375, NM(192), SITE(123699), t199376, uint32_t(4)); }); });
(void)({ const Value t199382 = P14_79669; ({ const Value t199383[] = {({ const Value t199384[] = {Value((num(x_79670) - (num(r_79672) * 0.3))), add(y_79671, Value((num(r_79672) * 0.4))), Value((num(r_79672) * 0.28))}; call(G.ov2_3320, undefined, t199384, uint32_t(3)); }), TX(1551), Value(0.5)}; invoke(t199382, NM(154), SITE(123700), t199383, uint32_t(3)); }); });
return undefined;
}
// draw 119415
Value w13534(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79993 = c[0]; Value L2_79994 = c[1]; Value X_79995 = c[2]; 
(void)({ const Value t200826[] = {P14_79993, L2_79994, X_79995, made(SHAPE(1901), {Value(0.84), Value(0.8), Value(8.0), Value(9.0), Value(4.0), Value(0.8), Value(0.42), Value(2.0), Value(0.06)})}; call(G.plain9_3494, undefined, t200826, uint32_t(4)); });
return undefined;
}
// draw 119498
Value w13545(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80049 = c[0]; Value L2_80050 = c[1]; Value X_80051 = c[2]; 
const Value t200970 = listOf(({ const Value t200969[] = {P14_80049, L2_80050, X_80051, made(SHAPE(1895), {Value(0.9), Value(0.92), Value(3.0), Value(3.0), Value(1.0)})}; call(G.gap2_3483, undefined, t200969, uint32_t(4)); })); Value x_80052 = element(t200970, 0.0); Value y_80053 = element(t200970, 1.0);
(void)({ const Value t200971[] = {P14_80049, ({ const Value t200972[] = {Value((num(x_80052) * 0.6)), Value(0.0), Value((num(x_80052) * 0.36)), y_80053}; call(G.between4_3493, undefined, t200972, uint32_t(4)); }), Value(0.0), y_80053, Value(0.07)}; call(G.raise_3486, undefined, t200971, uint32_t(5)); });
(void)({ const Value t200973[] = {P14_80049, ({ const Value t200974[] = {Value((num(x_80052) * 0.6)), Value(0.0), Value((num(x_80052) * 0.36)), y_80053}; call(G.two5_3491, undefined, t200974, uint32_t(4)); }), Value(0.36)}; call(G.fold_3485, undefined, t200973, uint32_t(3)); });
(void)({ const Value t200975[] = {P14_80049, Value((num(x_80052) * 0.3)), Value((num(L2_80050) * 0.36))}; call(G.jets_3490, undefined, t200975, uint32_t(3)); });
return undefined;
}
// draw 119609
Value w13557(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80121 = c[0]; Value L2_80122 = c[1]; Value X_80123 = c[2]; 

(void)({ const Value t201160[] = {P14_80121, glue({TX(2295), ({ const Value t201161[] = {Value((num(({ const Value t201162[] = {Value(2.0)}; call(X_80123, undefined, t201162, uint32_t(1)); })) * 0.78))}; call(G.N5_3479, undefined, t201161, uint32_t(1)); }), TX(12581), ({ const Value t201163[] = {Value((num(({ const Value t201164[] = {Value(9.0)}; call(X_80123, undefined, t201164, uint32_t(1)); })) * 0.66))}; call(G.N5_3479, undefined, t201163, uint32_t(1)); }), TX(25), ({ const Value t201165[] = {Value((num(L2_80122) * 0.3))}; call(G.N5_3479, undefined, t201165, uint32_t(1)); }), TX(183), ({ const Value t201166[] = {Value((num(({ const Value t201167[] = {Value((num(L2_80122) * 0.6))}; call(X_80123, undefined, t201167, uint32_t(1)); })) * 0.56))}; call(G.N5_3479, undefined, t201166, uint32_t(1)); }), TX(25), ({ const Value t201168[] = {Value((num(L2_80122) * 0.5))}; call(G.N5_3479, undefined, t201168, uint32_t(1)); }), TX(11333), ({ const Value t201169[] = {Value((num(L2_80122) - 26.0))}; call(G.N5_3479, undefined, t201169, uint32_t(1)); })}), Value(0.34), Value(1.5)}; call(G.fold_3485, undefined, t201160, uint32_t(4)); });
(void)({ const Value t201170[] = {P14_80121, Value((num(({ const Value t201171[] = {Value(8.0)}; call(X_80123, undefined, t201171, uint32_t(1)); })) * 0.9)), Value(66.0), Value(0.0), add(L2_80122, Value(20.0)), Value(6.0), Value(26.0), made(SHAPE(1892), {Value(4.0)})}; call(G.wing_3481, undefined, t201170, uint32_t(8)); });
(void)({ const Value t201172[] = {P14_80121, Value((num(({ const Value t201173[] = {Value(2.0)}; call(X_80123, undefined, t201173, uint32_t(1)); })) * 0.66)), Value(40.0), Value(0.0), Value((num(L2_80122) - 20.0)), Value((-1.2)), Value(10.0), made(SHAPE(1892), {Value((-6.0))})}; call(G.swell_3480, undefined, t201172, uint32_t(8)); });
(void)({ const Value t201174 = P14_80121; ({ const Value t201175[] = {glue({TX(2295), ({ const Value t201176[] = {Value((num(({ const Value t201177[] = {Value(2.0)}; call(X_80123, undefined, t201177, uint32_t(1)); })) * 0.62))}; call(G.N5_3479, undefined, t201176, uint32_t(1)); }), TX(12581), ({ const Value t201178[] = {Value((num(({ const Value t201179[] = {Value(9.0)}; call(X_80123, undefined, t201179, uint32_t(1)); })) * 0.6))}; call(G.N5_3479, undefined, t201178, uint32_t(1)); }), TX(25), ({ const Value t201180[] = {Value((num(L2_80122) * 0.3))}; call(G.N5_3479, undefined, t201180, uint32_t(1)); }), TX(11966), ({ const Value t201181[] = {Value((num(L2_80122) * 0.5))}; call(G.N5_3479, undefined, t201181, uint32_t(1)); }), TX(12582), ({ const Value t201182[] = {Value((num(L2_80122) - 24.0))}; call(G.N5_3479, undefined, t201182, uint32_t(1)); }), TX(12583), ({ const Value t201183[] = {Value((num(L2_80122) - 14.0))}; call(G.N5_3479, undefined, t201183, uint32_t(1)); }), TX(2344), ({ const Value t201184[] = {Value((num(L2_80122) - 12.0))}; call(G.N5_3479, undefined, t201184, uint32_t(1)); })}), Value(0.7), TX(1408), Value(0.7)}; invoke(t201174, NM(1709), SITE(124223), t201175, uint32_t(4)); }); });
Value O2_80126 = f13558(listed({listed({Value(4.6), Value(43.0)}), listed({Value(15.0), Value(45.0)}), listed({Value(26.0), Value(52.0)}), listed({Value(38.0), Value(66.0)}), listed({Value(51.0), Value(80.0)}), listed({Value(44.0), Value(81.0)}), listed({Value(32.0), Value(76.0)}), listed({Value(20.0), Value(69.0)}), listed({Value(4.6), Value(64.0)})}), X_80123, L2_80122);
(void)f13560(O2_80126, TX(1408), Value(0.94), P14_80121);
{ double k_80133 = 1.0;
for (; (k_80133 < 5.0); (k_80133 = (k_80133 + 1.0))) {
(void)({ const Value t201186 = P14_80121; ({ const Value t201187[] = {glue({TX(12584), ({ const Value t201188[] = {Value(({ double t201189 = (num(L2_80122) - 43.0); (t201189 - (k_80133 * 4.4)); }))}; call(G.N5_3479, undefined, t201188, uint32_t(1)); }), TX(12585), ({ const Value t201190[] = {Value(({ double t201191 = (num(L2_80122) - 48.0); (t201191 - (k_80133 * 4.8)); }))}; call(G.N5_3479, undefined, t201190, uint32_t(1)); }), TX(183), ({ const Value t201192[] = {Value((26.0 + (k_80133 * 5.0)))}; call(G.N5_3479, undefined, t201192, uint32_t(1)); }), TX(25), ({ const Value t201193[] = {Value(({ double t201194 = (num(L2_80122) - 56.0); (t201194 - (k_80133 * 4.8)); }))}; call(G.N5_3479, undefined, t201193, uint32_t(1)); })}), Value(0.9), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t201186, NM(1709), SITE(124224), t201187, uint32_t(4)); }); });
} }
(void)({ Value t201195 = f13558(listed({listed({Value(49.0), Value(24.0)}), listed({Value(51.0), Value(21.6)}), listed({Value(58.0), Value(23.0)}), listed({Value(70.0), Value(36.0)}), listed({Value(77.0), Value(51.0)}), listed({Value(76.0), Value(58.0)}), listed({Value(69.0), Value(60.0)}), listed({Value(60.0), Value(53.0)}), listed({Value(52.0), Value(38.0)})}), X_80123, L2_80122); f13560(t201195, listed({Value(36.0), Value(40.0), Value(43.0)}), undefined, P14_80121); });
(void)({ Value t201196 = f13558(listed({listed({Value(51.0), Value(25.0)}), listed({Value(57.0), Value(25.0)}), listed({Value(68.0), Value(37.0)}), listed({Value(74.4), Value(51.0)}), listed({Value(73.4), Value(56.0)}), listed({Value(69.0), Value(57.0)}), listed({Value(61.4), Value(51.0)}), listed({Value(54.0), Value(38.0)})}), X_80123, L2_80122); f13560(t201196, listed({Value(128.0), Value(137.0), Value(143.0)}), Value(0.9), P14_80121); });
(void)({ Value t201199 = glue({TX(2295), ({ const Value t201197[] = {Value((58.0 + 4.0))}; call(G.N5_3479, undefined, t201197, uint32_t(1)); }), TX(25), ({ const Value t201198[] = {Value((num(L2_80122) - 33.0))}; call(G.N5_3479, undefined, t201198, uint32_t(1)); }), TX(12586)}); f13560(t201199, listed({Value(24.0), Value(27.0), Value(29.0)}), undefined, P14_80121); });
(void)({ Value t201200 = f13558(listed({listed({Value(58.0), Value(28.0)}), listed({Value(61.4), Value(30.0)}), listed({Value(62.0), Value(34.0)}), listed({Value(59.0), Value(35.4)}), listed({Value(56.0), Value(32.0)})}), X_80123, L2_80122); f13560(t201200, listed({Value(196.0), Value(204.0), Value(208.0)}), undefined, P14_80121); });
(void)({ Value t201201 = f13558(listed({listed({Value(63.0), Value(38.0)}), listed({Value(67.0), Value(40.6)}), listed({Value(68.4), Value(46.0)}), listed({Value(65.0), Value(47.0)}), listed({Value(61.4), Value(42.0)})}), X_80123, L2_80122); f13560(t201201, listed({Value(196.0), Value(204.0), Value(208.0)}), undefined, P14_80121); });
(void)({ Value t201202 = f13558(listed({listed({Value(37.0), Value(12.0)}), listed({Value(42.0), Value(12.6)}), listed({Value(48.0), Value(19.0)}), listed({Value(47.4), Value(29.0)}), listed({Value(44.4), Value(31.0)}), listed({Value(39.6), Value(23.0)})}), X_80123, L2_80122); f13560(t201202, listed({Value(36.0), Value(40.0), Value(43.0)}), undefined, P14_80121); });
(void)({ Value t201203 = f13558(listed({listed({Value(38.6), Value(14.0)}), listed({Value(41.6), Value(14.4)}), listed({Value(46.4), Value(20.0)}), listed({Value(45.8), Value(27.4)}), listed({Value(44.6), Value(28.6)}), listed({Value(41.0), Value(22.0)})}), X_80123, L2_80122); f13560(t201203, listed({Value(188.0), Value(196.0), Value(201.0)}), undefined, P14_80121); });
return undefined;
}
// lean3 120113
Value w13615(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t201746; t201746 = ({ const Value t201747 = G.spare2_3507; if (t201747.none()) goto L201745; invoke(t201747, NM(3012), SITE(124613), nullptr, uint32_t(0)); }); L201745: t201746; });
(void)({ Value t201749; t201749 = ({ const Value t201750 = G.spare22_3508; if (t201750.none()) goto L201748; invoke(t201750, NM(3012), SITE(124614), nullptr, uint32_t(0)); }); L201748: t201749; });
(void)(G.spare2_3507 = (G.spare22_3508 = null));
return undefined;
}
// toSim 120401
Value w13641(const Call& c) { Globals& G = *now_; (void)c;     Value r_80423 = c[0]; 
return ({ const Value t202089 = ({ const Value t202087 = G.RULES_3516; ({ const Value t202088[] = {Value(function(w13642, "", 1, {}, 2))}; invoke(t202087, NM(4), SITE(124949), t202088, uint32_t(1)); }); }); ({ const Value t202090[] = {Value(function(w13643, "", 1, {r_80423}, 2))}; invoke(t202089, NM(41), SITE(124950), t202090, uint32_t(1)); }); });
}
// function 121089
Value w13720(const Call& c) { (void)c;   const Value eye3_80913 = c.fn->held_()[0];  Value v_80915 = c[0]; Value i_80916 = c[1]; 
return Value((num(v_80915) - num(element(eye3_80913, i_80916))));
}
// unlit 121594
Value w13740(const Call& c) { (void)c;     Value o_81108 = c[0]; 
return Value((equal(get(o_81108, NM(820), SITE(126291)), Value(1.0)) || equal(get(o_81108, NM(820), SITE(126292)), Value(true))));
}
// wire 122105
Value w13800(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_81484 = c[0]; 
Value o_81485 = Value(object());
for (Keys t204649(st4_81484); t204649.next();) { Value k_81489 = t204649.now();
{
Value v_81490 = element(st4_81484, k_81489);
if (((equal(Value(kindOf(v_81490)), TX(1581)) || equal(Value(kindOf(v_81490)), TX(86))) || equal(Value(kindOf(v_81490)), TX(12649)))) {
(void)({ const Value t204650 = v_81490; put(o_81485, k_81489, t204650); t204650; });
}
}
}
Value W6_81486 = get(get(self, NM(32), SITE(127081)), NM(383), SITE(127082)); Value H5_81487 = get(get(self, NM(956), SITE(127083)), NM(91), SITE(127084)); Value here3_81488 = Value(object());
for (Walk t204651(G.AIR5_3593); t204651.next();) { Value k_81491 = t204651.now();
if (({ Value t204652 = element(H5_81487, k_81491); !equal(t204652, ({ 0.0; undefined; })); })) {
(void)({ const Value t204653 = element(H5_81487, k_81491); put(here3_81488, k_81491, t204653); t204653; });
}
}
if (truthy(get(st4_81484, NM(383), SITE(127085)))) {
(void)({ const Value t204654 = get(st4_81484, NM(383), SITE(127086)); set(o_81485, NM(383), t204654, SITE(127087)); t204654; });
}
if (truthy(get(st4_81484, NM(2674), SITE(127088)))) {
(void)({ const Value t204655 = get(st4_81484, NM(2674), SITE(127089)); set(o_81485, NM(2674), t204655, SITE(127090)); t204655; });
}
(void)({ const Value t204656 = here3_81488; set(o_81485, NM(91), t204656, SITE(127091)); t204656; });
(void)({ const Value t204661 = (truthy(W6_81486) ? made(SHAPE(1945), {({ const Value t204657 = get(W6_81486, NM(9), SITE(127092)); truthy(t204657) ? t204657 : TX(26); }), ({ const Value t204658 = get(W6_81486, NM(907), SITE(127093)); truthy(t204658) ? t204658 : TX(26); }), ({ const Value t204659 = get(W6_81486, NM(818), SITE(127094)); !t204659.none() ? t204659 : Value(1.0); }), ({ Obj* t204660 = object(1); copyInto(t204660, get(W6_81486, NM(2675), SITE(127095))); Value{t204660}; })}) : made(SHAPE(1945), {TX(26), TX(26), Value(1.0), Value(object())})); set(o_81485, NM(287), t204661, SITE(127096)); t204661; });
return o_81485;
}
// bodies 122460
Value w13831(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near11_81643 = c[0]; Value far6_81644 = c[1]; Value K_81645 = c[2]; Value L2_81646 = c[3]; Value lit6_81647 = c[4]; Value O2_81648 = c[5]; Value seen2_81649 = c[6]; Value roofed2_81650 = c[7]; 
Value gl_81651 = get(self, NM(278), SITE(127809)); Value g_81652 = get(gl_81651, NM(192), SITE(127810)); Value sun_81653 = get(get(K_81645, NM(287), SITE(127811)), NM(222), SITE(127812)); double a2_81655 = Jmax(0.02, std::sin(num(get(sun_81653, NM(290), SITE(127813)))));
(void)({ const Value t205384 = g_81652; ({ const Value t205385[] = {get(g_81652, NM(1675), SITE(127814))}; invoke(t205384, NM(2978), SITE(127815), t205385, uint32_t(1)); }); });
(void)({ const Value t205386 = gl_81651; ({ const Value t205387[] = {TX(641), made(SHAPE(1957), {Value(0.0), seen2_81649, Value(0.0), listed({Value(({ double t205388 = std::sin(num(get(sun_81653, NM(293), SITE(127816)))); (t205388 * std::cos(num(get(sun_81653, NM(290), SITE(127817))))); })), Value(a2_81655), Value(({ double t205389 = (-std::cos(num(get(sun_81653, NM(293), SITE(127818))))); (t205389 * std::cos(num(get(sun_81653, NM(290), SITE(127819))))); }))}), Value((truthy(roofed2_81650) ? 0.0 : ({ double t205391 = Jmin(1.0, num(get(L2_81646, NM(246), SITE(127820)))); (t205391 * num(({ const Value t205390[] = {Value(std::sin(num(get(sun_81653, NM(290), SITE(127821))))), Value((-0.02)), Value(0.06)}; call(G.ease_28, undefined, t205390, uint32_t(3)); }))); }))), listed({Value(f13832(0.0, L2_81646)), Value(f13832(1.0, L2_81646)), Value(f13832(2.0, L2_81646))}), listed({Value(f13832(3.0, L2_81646)), Value(f13832(4.0, L2_81646)), Value(f13832(5.0, L2_81646))})})}; invoke(t205386, NM(568), SITE(127822), t205387, uint32_t(2)); }); });

{ Value n3_81662 = lengthOf(near11_81643, SITE(127823));
for (; truthy(({ const double t205393 = num(n3_81662); n3_81662 = Value((t205393 - 1.0)); t205393; })); ) {
{
Value q2_81663 = element(near11_81643, n3_81662);
bool on13_81664 = false;
for (Walk t205394(get(q2_81663, NM(413), SITE(127824))); t205394.next();) { Value i_81665 = t205394.now();
if (truthy(({ Value t205396; t205396 = ({ const Value t205397 = i_81665; if (t205397.none()) goto L205395; get(t205397, NM(417), SITE(127825)); }); L205395: t205396; }))) {
{
if (!on13_81664) {
{
(void)({ const Value t205398 = gl_81651; ({ const Value t205399[] = {TX(2292), ({ const Value t205400[] = {q2_81663}; call(O2_81648, undefined, t205400, uint32_t(1)); })}; invoke(t205398, NM(150), SITE(127826), t205399, uint32_t(2)); }); });
(void)(on13_81664 = true);
}
}
(void)f13833(i_81665, gl_81651, lit6_81647);
}
}
}
}
} }
Value edge5_81657 = ({ const Value t205401 = near11_81643; ({ const Value t205402[] = {Value(function(w13835, "", 1, {K_81645, seen2_81649}, 2))}; invoke(t205401, NM(4), SITE(127827), t205402, uint32_t(1)); }); });
if (truthy(lengthOf(edge5_81657, SITE(127828)))) {
{
(void)({ const Value t205403 = gl_81651; ({ const Value t205404[] = {TX(12653), Value(1.0)}; invoke(t205403, NM(150), SITE(127829), t205404, uint32_t(2)); }); });

(void)({ const Value t205405 = g_81652; ({ const Value t205406[] = {Value(false), Value(false), Value(false), Value(false)}; invoke(t205405, NM(3095), SITE(127830), t205406, uint32_t(4)); }); });
(void)f13837(edge5_81657, gl_81651, O2_81648, lit6_81647);
(void)({ const Value t205407 = g_81652; ({ const Value t205408[] = {Value(true), Value(true), Value(true), Value(true)}; invoke(t205407, NM(3095), SITE(127831), t205408, uint32_t(4)); }); });
(void)({ const Value t205409 = g_81652; ({ const Value t205410[] = {get(g_81652, NM(1675), SITE(127832))}; invoke(t205409, NM(1676), SITE(127833), t205410, uint32_t(1)); }); });
(void)({ const Value t205411 = g_81652; ({ const Value t205412[] = {get(g_81652, NM(3046), SITE(127834))}; invoke(t205411, NM(3047), SITE(127835), t205412, uint32_t(1)); }); });
(void)f13837(edge5_81657, gl_81651, O2_81648, lit6_81647);
(void)({ const Value t205413 = g_81652; ({ const Value t205414[] = {get(g_81652, NM(1675), SITE(127836))}; invoke(t205413, NM(2978), SITE(127837), t205414, uint32_t(1)); }); });
(void)({ const Value t205415 = gl_81651; ({ const Value t205416[] = {TX(12653), Value(0.0)}; invoke(t205415, NM(150), SITE(127838), t205416, uint32_t(2)); }); });
}
}
(void)({ const Value t205417 = gl_81651; ({ const Value t205418[] = {TX(12654), Value(1000000.0)}; invoke(t205417, NM(150), SITE(127839), t205418, uint32_t(2)); }); });
for (Walk t205419(far6_81644); t205419.next();) { Value q2_81671 = t205419.now();
{
(void)({ const Value t205420 = gl_81651; ({ const Value t205421[] = {TX(2292), ({ const Value t205422 = self; ({ const Value t205423[] = {q2_81671, get(self, NM(772), SITE(127840))}; invoke(t205422, NM(3102), SITE(127841), t205423, uint32_t(2)); }); })}; invoke(t205420, NM(150), SITE(127842), t205421, uint32_t(2)); }); });
(void)f13833(q2_81671, gl_81651, lit6_81647);
}
}
(void)({ const Value t205424 = g_81652; ({ const Value t205425[] = {get(g_81652, NM(1675), SITE(127843))}; invoke(t205424, NM(1676), SITE(127844), t205425, uint32_t(1)); }); });
return undefined;
}
// function 122750
Value w13863(const Call& c) { Globals& G = *now_; (void)c;     Value n3_81854 = c[0]; 
return Value(Jround(num(({ const Value t205911[] = {n3_81854, Value(0.0), Value(255.0)}; call(G.clamp11_3597, undefined, t205911, uint32_t(3)); }))));
}
// v 122763
Value w13867(const Call& c) { (void)c;     Value t_81859 = c[0]; 
return ({ const Value t205921 = get(t_81859, NM(2419), SITE(128329)); truthy(t205921) ? t205921 : Value(0.0); });
}
// show 123730
Value w13964(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_82401 = c[0]; Value what_82402 = c[1]; Value x_82403 = c[2]; Value y_82404 = c[3]; Value h4_82405 = c[4]; Value col_82406 = c[5]; 
if (({ double t207015 = (num(h4_82405) * num(get(p_82401, NM(3120), SITE(129357)))); (t207015 < (G.LEAST_3603 * 0.98)); })) {
return undefined;
}
Value s2_82407 = (equal(what_82402, TX(12669)) ? ({ const Value t207016 = self; invoke(t207016, NM(2457), SITE(129358), nullptr, uint32_t(0)); }) : ({ const Value t207017 = self; invoke(t207017, NM(3140), SITE(129359), nullptr, uint32_t(0)); })); double w_82408 = (num(h4_82405) * 0.74); Value o_82409 = made(SHAPE(1087), {Value(0.06)});
if (equal(what_82402, TX(12669))) {
{
(void)({ const Value t207018 = p_82401; ({ const Value t207019[] = {({ const Value t207020 = s2_82407; ({ const Value t207021[] = {Value(0.0), Value((-2.0))}; invoke(t207020, NM(187), SITE(129360), t207021, uint32_t(2)); }); }), Value((num(x_82403) - (w_82408 * 0.3))), y_82404, h4_82405, col_82406, Value(0.0), ({ Obj* t207022 = object(2); copyInto(t207022, o_82409); t207022->put(NM(234), Value(1.0)); Value{t207022}; })}; invoke(t207018, NM(2438), SITE(129361), t207019, uint32_t(7)); }); });
(void)({ const Value t207023 = p_82401; ({ const Value t207024[] = {({ const Value t207025 = s2_82407; ({ const Value t207026[] = {Value((-2.0))}; invoke(t207025, NM(187), SITE(129362), t207026, uint32_t(1)); }); }), add(x_82403, Value((w_82408 * 0.3))), y_82404, h4_82405, col_82406, Value(0.0), ({ Obj* t207027 = object(2); copyInto(t207027, o_82409); t207027->put(NM(234), Value((-1.0))); Value{t207027}; })}; invoke(t207023, NM(2438), SITE(129363), t207024, uint32_t(7)); }); });
for (Walk t207028(listed({Value((-1.0)), Value(1.0)})); t207028.next();) { Value m3_82413 = t207028.now();
(void)({ const Value t207029 = p_82401; ({ const Value t207030[] = {x_82403, add(y_82404, Value(((num(m3_82413) * num(h4_82405)) * 0.2))), Value((num(h4_82405) * 0.08)), col_82406}; invoke(t207029, NM(207), SITE(129364), t207030, uint32_t(4)); }); });
}
return undefined;
}
}
const Value t207033 = listOf(({ const Value t207031 = s2_82407; ({ const Value t207032[] = {TX(2621)}; invoke(t207031, NM(45), SITE(129365), t207032, uint32_t(1)); }); })); Value a2_82410 = element(t207033, 0.0); Value b_82411 = element(t207033, 1.0); double all6_82412 = (num(({ Value t207034 = lengthOf(a2_82410, SITE(129366)); add(t207034, Value((truthy(b_82411) ? 1.0 : 0.0))); })) * w_82408);
(void)({ const Value t207035 = p_82401; ({ const Value t207036[] = {a2_82410, Value(({ Value t207037 = add(x_82403, Value((all6_82412 / 2.0))); (num(t207037) - (truthy(b_82411) ? (w_82408 * 1.15) : 0.0)); })), y_82404, h4_82405, col_82406, Value(0.0), ({ Obj* t207038 = object(2); copyInto(t207038, o_82409); t207038->put(NM(234), Value(1.0)); Value{t207038}; })}; invoke(t207035, NM(2438), SITE(129367), t207036, uint32_t(7)); }); });
if (truthy(b_82411)) {
{
(void)({ const Value t207039 = p_82401; ({ const Value t207040[] = {b_82411, Value((num(add(x_82403, Value((all6_82412 / 2.0)))) - (w_82408 * 0.8))), y_82404, h4_82405, col_82406, Value(0.0), ({ Obj* t207041 = object(2); copyInto(t207041, o_82409); t207041->put(NM(234), Value((-1.0))); Value{t207041}; })}; invoke(t207039, NM(2438), SITE(129368), t207040, uint32_t(7)); }); });
(void)({ const Value t207042 = p_82401; ({ const Value t207043[] = {Value((num(add(x_82403, Value((all6_82412 / 2.0)))) - (w_82408 * 0.96))), add(y_82404, Value((num(h4_82405) * 0.45))), Value((num(h4_82405) * 0.09)), col_82406}; invoke(t207042, NM(207), SITE(129369), t207043, uint32_t(4)); }); });
}
}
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
// door 124313
Value w14041(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82732 = c[0]; 
Value L2_82733 = TX(12799);
(void)({ const Value t207906 = D9_82732; ({ const Value t207907[] = {L2_82733, listed({Value(122.0), Value(121.0), Value(116.0)})}; invoke(t207906, NM(154), SITE(129823), t207907, uint32_t(2)); }); });
(void)({ const Value t207908 = D9_82732; ({ const Value t207909[] = {L2_82733, listed({listed({Value(0.0), TX(1408), Value(0.72)}), listed({Value(0.6), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1408), Value(0.05)})})}; invoke(t207908, NM(192), SITE(129824), t207909, uint32_t(2)); }); });
(void)({ const Value t207910 = D9_82732; ({ const Value t207911[] = {TX(12800), Value(0.5), TX(1408), Value(0.8)}; invoke(t207910, NM(156), SITE(129825), t207911, uint32_t(4)); }); });
(void)({ const Value t207912 = D9_82732; ({ const Value t207913[] = {TX(12801), Value(0.45), TX(1408), Value(0.7)}; invoke(t207912, NM(156), SITE(129826), t207913, uint32_t(4)); }); });
Value I2_82734 = TX(12802);
(void)({ const Value t207914 = D9_82732; ({ const Value t207915[] = {I2_82734, listed({Value(74.0), Value(78.0), Value(84.0)})}; invoke(t207914, NM(154), SITE(129827), t207915, uint32_t(2)); }); });
(void)({ const Value t207916 = D9_82732; ({ const Value t207917[] = {I2_82734, listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(1.0), TX(1408), Value(0.06)})})}; invoke(t207916, NM(192), SITE(129828), t207917, uint32_t(2)); }); });
(void)({ const Value t207918 = D9_82732; ({ const Value t207919[] = {I2_82734, Value(0.4), TX(1408), Value(0.7)}; invoke(t207918, NM(306), SITE(129829), t207919, uint32_t(4)); }); });
(void)({ const Value t207920[] = {D9_82732, Value(5.0), Value(8.6), listed({Value(120.0), Value(126.0), Value(130.0)})}; call(G.opener_3650, undefined, t207920, uint32_t(4)); });
(void)({ const Value t207921 = D9_82732; ({ const Value t207922[] = {({ const Value t207923 = D9_82732; ({ const Value t207924[] = {Value(17.0), Value(11.0), Value(1.3)}; invoke(t207923, NM(40), SITE(129830), t207924, uint32_t(3)); }); }), TX(1408)}; invoke(t207921, NM(154), SITE(129831), t207922, uint32_t(2)); }); });
(void)({ const Value t207925 = D9_82732; ({ const Value t207926[] = {({ const Value t207927 = D9_82732; ({ const Value t207928[] = {Value(17.0), Value(11.0), Value(1.3)}; invoke(t207927, NM(40), SITE(129832), t207928, uint32_t(3)); }); }), Value(0.3), TX(2318), Value(0.8)}; invoke(t207925, NM(306), SITE(129833), t207926, uint32_t(4)); }); });
(void)({ const Value t207929 = D9_82732; ({ const Value t207930[] = {TX(12803), listed({Value(30.0), Value(33.0), Value(38.0)}), Value(1.0), Value(5.0)}; invoke(t207929, NM(154), SITE(129834), t207930, uint32_t(4)); }); });
(void)({ const Value t207931 = D9_82732; ({ const Value t207932[] = {TX(12804), Value(0.6), listed({Value(104.0), Value(112.0), Value(124.0)}), Value(0.6), Value(5.0)}; invoke(t207931, NM(156), SITE(129835), t207932, uint32_t(5)); }); });
(void)({ const Value t207933[] = {D9_82732, Value(8.0), Value(34.0), Value(6.6), listed({Value(48.0), Value(48.0), Value(46.0)})}; call(G.speaker2_3649, undefined, t207933, uint32_t(5)); });
return undefined;
}
// door 125320
Value w14103(const Call& c) { (void)c;     Value D9_82929 = c[0]; 
(void)({ const Value t209151 = D9_82929; ({ const Value t209152[] = {TX(12826), Value(0.4), TX(1408), Value(0.8)}; invoke(t209151, NM(156), SITE(130409), t209152, uint32_t(4)); }); });
{ double b_82930 = 4.0;
for (; (b_82930 < 60.0); (void)(b_82930 = (b_82930 + 7.0))) {
(void)({ const Value t209154 = D9_82929; ({ const Value t209155[] = {({ const Value t209156 = D9_82929; ({ const Value t209157[] = {Value(b_82930), Value(1.7), Value(0.5)}; invoke(t209156, NM(40), SITE(130410), t209157, uint32_t(3)); }); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t209154, NM(154), SITE(130411), t209155, uint32_t(2)); }); });
} }
(void)({ const Value t209158 = D9_82929; ({ const Value t209159[] = {({ const Value t209160 = D9_82929; ({ const Value t209161[] = {Value(9.0), Value(9.0), Value(19.0), Value(12.4), Value(1.0)}; invoke(t209160, NM(204), SITE(130412), t209161, uint32_t(5)); }); }), TX(1408)}; invoke(t209158, NM(154), SITE(130413), t209159, uint32_t(2)); }); });
(void)({ const Value t209162 = D9_82929; ({ const Value t209163[] = {TX(12982), Value(1.2), TX(22), Value(0.9), Value(2.0)}; invoke(t209162, NM(156), SITE(130414), t209163, uint32_t(5)); }); });
(void)({ const Value t209164 = D9_82929; ({ const Value t209165[] = {TX(12983), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t209164, NM(306), SITE(130415), t209165, uint32_t(4)); }); });
(void)({ const Value t209166 = D9_82929; ({ const Value t209167[] = {({ const Value t209168 = D9_82929; ({ const Value t209169[] = {Value(26.0), Value(16.0), Value(48.0), Value(30.0), Value(2.0)}; invoke(t209168, NM(204), SITE(130416), t209169, uint32_t(5)); }); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t209166, NM(154), SITE(130417), t209167, uint32_t(2)); }); });
(void)({ const Value t209170 = D9_82929; ({ const Value t209171[] = {({ const Value t209172 = D9_82929; ({ const Value t209173[] = {Value(26.0), Value(16.0), Value(48.0), Value(30.0), Value(2.0)}; invoke(t209172, NM(204), SITE(130418), t209173, uint32_t(5)); }); }), Value(0.4), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.6)}; invoke(t209170, NM(306), SITE(130419), t209171, uint32_t(4)); }); });
return undefined;
}
// wall3 125400
Value w14107(const Call& c) { (void)c;     Value D9_82939 = c[0]; Value q2_82940 = c[1]; Value P14_82941 = c[2]; Value far6_82942 = c[3]; 
Value m3_82943 = (truthy(far6_82942) ? ({ const Value t209251 = get(q2_82940, NM(3145), SITE(130455)); !t209251.none() ? t209251 : get(q2_82940, NM(1068), SITE(130456)); }) : get(q2_82940, NM(1068), SITE(130457))); Value sail_82944 = (truthy(far6_82942) ? ({ const Value t209252 = get(q2_82940, NM(3146), SITE(130458)); !t209252.none() ? t209252 : get(q2_82940, NM(3147), SITE(130459)); }) : get(q2_82940, NM(3147), SITE(130460))); Value post2_82945 = (truthy(far6_82942) ? ({ const Value t209253 = get(q2_82940, NM(3148), SITE(130461)); !t209253.none() ? t209253 : get(q2_82940, NM(849), SITE(130462)); }) : get(q2_82940, NM(849), SITE(130463)));
if (truthy(get(q2_82940, NM(240), SITE(130464)))) {
return ({ const Value t209254 = q2_82940; ({ const Value t209255[] = {D9_82939, P14_82941, far6_82942}; invoke(t209254, NM(826), SITE(130465), t209255, uint32_t(3)); }); });
}
(void)({ Value t209257; t209257 = ({ const Value t209258 = q2_82940; const Value t209259 = get(t209258, NM(1278), SITE(130466)); if (t209259.none()) goto L209256; ({ const Value t209260[] = {D9_82939, P14_82941, far6_82942}; call(t209259, t209258, t209260, uint32_t(3)); }); }); L209256: t209257; });
if (truthy(m3_82943)) {
(void)({ const Value t209261 = D9_82939; ({ const Value t209262[] = {m3_82943}; invoke(t209261, NM(1068), SITE(130467), t209262, uint32_t(1)); }); });
}
(void)({ const Value t209263 = D9_82939; ({ const Value t209264[] = {get(q2_82940, NM(199), SITE(130468))}; invoke(t209263, NM(336), SITE(130469), t209264, uint32_t(1)); }); });
Value c2_82946 = get(P14_82941, NM(99), SITE(130470));
(void)({ const Value t209265 = c2_82946; invoke(t209265, NM(54), SITE(130471), nullptr, uint32_t(0)); });
(void)({ const Value t209266 = c2_82946; ({ const Value t209267[] = {({ const Value t209268[] = {get(D9_82939, NM(1724), SITE(130472))}; construct(global(NM(342), SITE(130473)), t209268, uint32_t(1)); })}; invoke(t209266, NM(254), SITE(130474), t209267, uint32_t(1)); }); });
if (truthy(get(q2_82940, NM(516), SITE(130475)))) {
(void)({ const Value t209269 = D9_82939; ({ Arr* t209270 = array(1); spread(t209270, get(q2_82940, NM(516), SITE(130476))); const Value t209270r = invoke(t209269, NM(516), SITE(130477), t209270->a, uint32_t(t209270->n)); keep(t209270); t209270r; }); });
}
(void)({ Value t209272; t209272 = ({ const Value t209273 = q2_82940; const Value t209274 = get(t209273, NM(826), SITE(130478)); if (t209274.none()) goto L209271; ({ const Value t209275[] = {D9_82939, P14_82941, far6_82942}; call(t209274, t209273, t209275, uint32_t(3)); }); }); L209271: t209272; });
(void)({ const Value t209276 = P14_82941; ({ const Value t209277[] = {get(D9_82939, NM(1724), SITE(130479)), Value((-64.0)), Value((-44.0)), listed({listed({Value(0.0), TX(1408), Value(1.0)}), listed({Value(0.45), TX(1408), Value(0.5)}), listed({Value(1.0), TX(1408), Value(0.0)})})}; invoke(t209276, NM(192), SITE(130480), t209277, uint32_t(4)); }); });
(void)({ const Value t209278 = c2_82946; invoke(t209278, NM(61), SITE(130481), nullptr, uint32_t(0)); });
(void)({ const Value t209279 = D9_82939; ({ const Value t209280[] = {get(q2_82940, NM(3149), SITE(130482))}; invoke(t209279, NM(3149), SITE(130483), t209280, uint32_t(1)); }); });
(void)({ const Value t209281 = D9_82939; ({ const Value t209282[] = {get(q2_82940, NM(267), SITE(130484))}; invoke(t209281, NM(267), SITE(130485), t209282, uint32_t(1)); }); });
if (truthy(get(D9_82939, NM(240), SITE(130486)))) {
return ({ Value t209284; t209284 = ({ const Value t209285 = q2_82940; const Value t209286 = get(t209285, NM(1290), SITE(130487)); if (t209286.none()) goto L209283; ({ const Value t209287[] = {D9_82939, P14_82941, far6_82942}; call(t209286, t209285, t209287, uint32_t(3)); }); }); L209283: t209284; });
}
if (truthy(post2_82945)) {
(void)({ const Value t209288 = D9_82939; ({ Arr* t209289 = array(1); spread(t209289, post2_82945); const Value t209289r = invoke(t209288, NM(849), SITE(130488), t209289->a, uint32_t(t209289->n)); keep(t209289); t209289r; }); });
}
(void)({ const Value t209290 = D9_82939; invoke(t209290, NM(3143), SITE(130489), nullptr, uint32_t(0)); });
if (truthy(sail_82944)) {
(void)({ const Value t209291 = D9_82939; ({ Arr* t209292 = array(1); spread(t209292, sail_82944); const Value t209292r = invoke(t209291, NM(3147), SITE(130490), t209292->a, uint32_t(t209292->n)); keep(t209292); t209292r; }); });
}
(void)({ Value t209294; t209294 = ({ const Value t209295 = q2_82940; const Value t209296 = get(t209295, NM(1290), SITE(130491)); if (t209296.none()) goto L209293; ({ const Value t209297[] = {D9_82939, P14_82941, far6_82942}; call(t209296, t209295, t209297, uint32_t(3)); }); }); L209293: t209294; });
return undefined;
}
// o 126209
Value w14255(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_83233 = c[0]; Value b_83234 = c[1]; Value r_83235 = c[2]; Value f3_83236 = c[3]; Value t209925 = c[4]; if (t209925.undef()) t209925 = Value(1.0); Value s2_83237 = t209925; Value lw_83238 = c[5]; 
Value x_83239 = get(self, NM(0), SITE(131048));
(void)({ const Value t209926 = x_83239; invoke(t209926, NM(132), SITE(131049), nullptr, uint32_t(0)); });
(void)({ const Value t209927 = x_83239; ({ const Value t209928[] = {a2_83233, b_83234, r_83235, Value(0.0), Value(G.TAU58_3700)}; invoke(t209927, NM(146), SITE(131050), t209928, uint32_t(5)); }); });
if (truthy(f3_83236)) {
{
(void)({ const Value t209929 = f3_83236; set(x_83239, NM(49), t209929, SITE(131051)); t209929; });
(void)({ const Value t209930 = x_83239; invoke(t209930, NM(134), SITE(131052), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t209931 = self; ({ const Value t209932[] = {s2_83237, lw_83238}; invoke(t209931, NM(196), SITE(131053), t209932, uint32_t(2)); }); });
return undefined;
}
// creeper 126382
Value w14278(const Call& c) { (void)c;     Value p_83343 = c[0]; 
for (Walk t210133(listed({Value(0.1), Value(0.5), Value(0.92)})); t210133.next();) { Value a2_83344 = t210133.now();
(void)({ const Value t210134 = p_83343; ({ const Value t210135[] = {a2_83344, Value(0.028), Value(0.028), TX(197)}; invoke(t210134, NM(80), SITE(131184), t210135, uint32_t(4)); }); });
}
(void)({ const Value t210136 = p_83343; ({ const Value t210137[] = {Value(0.0), Value(0.055), Value(1.02), Value(0.035), TX(13022), Value(1.0), Value(0.015)}; invoke(t210136, NM(97), SITE(131185), t210137, uint32_t(7)); }); });
(void)({ const Value t210138 = p_83343; ({ const Value t210139[] = {Value(0.02), Value(0.09), Value(0.22), Value(0.045), TX(3832), Value(1.0), Value(0.02)}; invoke(t210138, NM(97), SITE(131186), t210139, uint32_t(7)); }); });
return undefined;
}
// function 127115
Value w14362(const Call& c) { (void)c;   const Value o_83592 = c.fn->held_()[0];  Value p3_83594 = c[0]; 
return f4149(p3_83594, o_83592);
}
// stroll 128329
Value w14463(const Call& c) { (void)c;     Value by2_84008 = c[0]; 
return made(SHAPE(1990), {TX(49), by2_84008});
}
// function 128335
Value w14470(const Call& c) { (void)c;   const Value w_84019 = c.fn->held_()[0];  Value s2_84020 = c[0]; 
(void)({ const Value t211845 = w_84019; set(s2_84020, NM(10), t211845, SITE(132121)); t211845; });
return undefined;
}
// thick 129746
double f14560(Value i_84726, Value n3_84720) { 
return (0.022 + ({ double t214264 = (0.05 * Jmin(1.0, (num(i_84726) / 3.0))); (t214264 * Jmin(1.0, ((((num(n3_84720) - 1.0) - num(i_84726)) / 1.5) + 0.4))); }));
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
// clocks 130972
Value w14649(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value box10_85380 = c[0]; 
Value i_85381 = get(self, NM(898), SITE(135689)); Value k_85382 = ({ const Value t215902[] = {box10_85380}; call(G.scaleOf_3905, undefined, t215902, uint32_t(1)); }); Value m3_85383 = ({ const Value t215903[] = {i_85381, box10_85380, k_85382}; call(G.aside3_3670, undefined, t215903, uint32_t(3)); }); Value D9_85384 = ({ const Value t215904[] = {i_85381, get(element(G.ENDS_3497, i_85381), NM(3150), SITE(135690))}; call(G.chief_3633, undefined, t215904, uint32_t(2)); }); Value l_85385 = ({ const Value t215906 = ({ const Value t215905[] = {i_85381}; call(G.reach3_3631, undefined, t215905, uint32_t(1)); }); truthy(t215906) ? t215906 : listed({get(D9_85384, NM(0), SITE(135691)), get(D9_85384, NM(0), SITE(135692))}); });
return listed({Value(f14650(({ Value t215908 = element(l_85385, 0.0); Jmin(num(t215908), ({ Value t215907 = get(D9_85384, NM(0), SITE(135693)); (num(t215907) - num(get(D9_85384, NM(97), SITE(135694)))); })); }), box10_85380, m3_85383, k_85382)), Value(f14650(({ Value t215910 = element(l_85385, 1.0); Jmax(num(t215910), num(({ Value t215909 = get(D9_85384, NM(0), SITE(135695)); add(t215909, get(D9_85384, NM(97), SITE(135696))); }))); }), box10_85380, m3_85383, k_85382))});
}
// save 132004
Value w14777(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(get(get(get(self, NM(3283), SITE(137308)), NM(3301), SITE(137309)), NM(2184), SITE(137310)), NM(1983), SITE(137311)))) {
(void)({ const Value t217425 = get(get(self, NM(3283), SITE(137312)), NM(1479), SITE(137313)); ({ const Value t217426[] = {add(TX(13431), get(self, NM(78), SITE(137314))), (truthy(get(get(get(get(self, NM(3283), SITE(137323)), NM(3301), SITE(137324)), NM(2184), SITE(137325)), NM(414), SITE(137326))) ? get(self, NM(93), SITE(137315)) : ({ Obj* t217427 = object(2); copyInto(t217427, get(self, NM(93), SITE(137316))); t217427->put(NM(414), ({ const Value t217430 = get(({ const Value t217428 = get(self, NM(3283), SITE(137317)); ({ const Value t217429[] = {get(self, NM(78), SITE(137318))}; invoke(t217428, NM(3323), SITE(137319), t217429, uint32_t(1)); }); }), NM(414), SITE(137320)); !t217430.none() ? t217430 : get(get(self, NM(93), SITE(137321)), NM(414), SITE(137322)); })); Value{t217427}; }))}; invoke(t217425, NM(150), SITE(137327), t217426, uint32_t(2)); }); });
} else {
(void)({ const Value t217431 = get(get(self, NM(3283), SITE(137328)), NM(1479), SITE(137329)); ({ const Value t217432[] = {add(TX(13431), get(self, NM(78), SITE(137330))), ({ Obj* t217433 = object(2); copyInto(t217433, ({ const Value t217434 = get(self, NM(3283), SITE(137331)); ({ const Value t217435[] = {get(self, NM(78), SITE(137332))}; invoke(t217434, NM(3323), SITE(137333), t217435, uint32_t(1)); }); })); t217433->put(NM(414), get(get(self, NM(93), SITE(137334)), NM(414), SITE(137335))); Value{t217433}; })}; invoke(t217431, NM(150), SITE(137336), t217432, uint32_t(2)); }); });
}
(void)({ const Value t217436 = get(self, NM(3283), SITE(137337)); invoke(t217436, NM(3303), SITE(137338), nullptr, uint32_t(0)); });
(void)({ const Value t217437 = self; invoke(t217437, NM(3302), SITE(137339), nullptr, uint32_t(0)); });
(void)({ const Value t217438[] = {get(self, NM(3324), SITE(137341))}; call(global(NM(1219), SITE(137340)), undefined, t217438, uint32_t(1)); });
(void)({ const Value t217440 = ({ const Value t217439[] = {Value(function(w14778, "", 0, {self}, 2)), Value(220.0)}; call(global(NM(999), SITE(137342)), undefined, t217439, uint32_t(2)); }); set(self, NM(3324), t217440, SITE(137343)); t217440; });
return undefined;
}
// o 132013
Value w14780(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k_85835 = c[0]; Value v_85836 = c[1]; 
Value e_85837 = ({ const Value t217472 = get(self, NM(204), SITE(137380)); ({ const Value t217473[] = {glue({TX(13448), k_85835, TX(13449)})}; invoke(t217472, NM(2232), SITE(137381), t217473, uint32_t(1)); }); });
if (truthy(e_85837)) {
(void)({ const Value t217474 = v_85836; set(e_85837, NM(2172), t217474, SITE(137382)); t217474; });
}
return undefined;
}
// function 133472
Value w15110(const Call& c) { (void)c;     Value e_86420 = c[0]; 
return Value(1.0);
}
// function 133538
Value w15127(const Call& c) { (void)c;     Value e_86442 = c[0]; 
return Value((({ double t220520 = ({ double t220519 = ({ Value t220516 = ({ const Value t220512 = e_86442; ({ const Value t220513[] = {TX(191), TX(137), TX(13490)}; invoke(t220512, NM(6), SITE(139598), t220513, uint32_t(3)); }); }); (num(t220516) * num(({ const Value t220514 = e_86442; ({ const Value t220515[] = {Value((-5.0)), Value(1.0)}; invoke(t220514, NM(350), SITE(139599), t220515, uint32_t(2)); }); }))); }); (t220519 * num(({ const Value t220517 = e_86442; ({ const Value t220518[] = {Value(50.0), Value(200.0)}; invoke(t220517, NM(368), SITE(139600), t220518, uint32_t(2)); }); }))); }); (t220520 * double(less(get(e_86442, NM(155), SITE(139601)), Value(2200.0), 0))); }) * 1.5));
}
// function 133657
Value w15239(const Call& c) { (void)c;     Value e_86554 = c[0]; 
return Value((({ Value t221304 = ({ Value t221301 = get(e_86554, NM(292), SITE(140024)); add(t221301, Value((0.3 * num(get(e_86554, NM(3415), SITE(140025)))))); }); (num(t221304) * num(({ const Value t221302 = e_86554; ({ const Value t221303[] = {TX(13503), TX(1904)}; invoke(t221302, NM(6), SITE(140026), t221303, uint32_t(2)); }); }))); }) * 1.1));
}
// function 133667
Value w15255(const Call& c) { (void)c;     Value e_86570 = c[0]; 
return Value(({ double t221442 = ({ Value t221439 = ({ Value t221436 = get(e_86570, NM(292), SITE(140098)); add(t221436, Value((0.6 * num(get(e_86570, NM(3415), SITE(140099)))))); }); (num(t221439) * num(({ const Value t221437 = e_86570; ({ const Value t221438[] = {TX(1760)}; invoke(t221437, NM(6), SITE(140100), t221438, uint32_t(1)); }); }))); }); (t221442 * num(add(Value(0.4), ({ const Value t221440 = e_86570; ({ const Value t221441[] = {Value(290.0), Value(110.0), Value(25.0)}; invoke(t221440, NM(368), SITE(140101), t221441, uint32_t(3)); }); })))); }));
}
// cast 133888
Value w15293(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value kmh_86660 = c[0]; 
Value e_86661 = get(self, NM(586), SITE(140465)); Value t_86662 = get(self, NM(93), SITE(140466)); Value far6_86663 = Value(function(w15294, "far6", 1, {self}, 2));
(void)({ const Value t221889 = ({ const Value t221887 = get(self, NM(757), SITE(140467)); ({ const Value t221888[] = {Value(function(w15295, "", 1, {far6_86663, t_86662, self}, 2))}; invoke(t221887, NM(4), SITE(140468), t221888, uint32_t(1)); }); }); set(self, NM(757), t221889, SITE(140469)); t221889; });
double rich_86664 = (less(get(e_86661, NM(69), SITE(140473)), Value(0.25), 1) ? 2.0 : (less(get(e_86661, NM(292), SITE(140472)), Value(0.5), 1) ? 3.0 : ((less(get(e_86661, NM(3414), SITE(140470)), Value(0.5), 1) || less(get(e_86661, NM(3415), SITE(140471)), Value(0.5), 1)) ? 6.0 : 4.0))); double want_86665 = Jround(({ double t221898 = ({ double t221897 = (rich_86664 * (truthy(({ const Value t221895 = ({ const Value t221894 = ({ const Value t221893 = ({ const Value t221892 = ({ const Value t221890 = e_86661; ({ const Value t221891[] = {Value(70.0), Value(200.0)}; invoke(t221890, NM(368), SITE(140474), t221891, uint32_t(2)); }); }); truthy(t221892) ? t221892 : Value(equal(get(e_86661, NM(62), SITE(140475)), TX(57))); }); truthy(t221893) ? t221893 : Value(equal(get(e_86661, NM(62), SITE(140476)), TX(13528))); }); truthy(t221894) ? t221894 : Value(equal(get(e_86661, NM(62), SITE(140477)), TX(634))); }); truthy(t221895) ? t221895 : Value(equal(get(e_86661, NM(62), SITE(140478)), TX(10))); })) ? 1.25 : 0.9)); (t221897 * (truthy(({ const Value t221896 = get(e_86661, NM(2879), SITE(140479)); !truthy(t221896) ? t221896 : Value(less(get(e_86661, NM(70), SITE(140480)), Value(26.0), 1)); })) ? 0.7 : 1.0)); }); (t221898 * (1.0 - (0.65 * num(get(e_86661, NM(514), SITE(140481)))))); }));
(void)({ const double t221899 = want_86665; set(self, NM(2169), Value(t221899), SITE(140482)); t221899; });
if (((less(lengthOf(get(self, NM(757), SITE(140483)), SITE(140484)), Value(want_86665), 3) || less(t_86662, get(self, NM(469), SITE(140485)), 0)) || less(kmh_86660, Value(62.0), 1))) {
return undefined;
}
Value W6_86666 = Value(array());
Value sum5_86667 = Value(0.0);
Value busy3_86668 = ({ const bool t221902 = less(t_86662, get(self, NM(3423), SITE(140486)), 0); t221902 ? Value(t221902) : ({ const Value t221900 = get(self, NM(757), SITE(140487)); ({ const Value t221901[] = {Value(function(w15296, "", 1, {}, 2))}; invoke(t221900, NM(8), SITE(140488), t221901, uint32_t(1)); }); }); });
for (Keys t221903(G.VOX_4001); t221903.next();) { Value v_86673 = t221903.now();
{
Value V3_86674 = element(G.VOX_4001, v_86673);
if (truthy(({ const Value t221905 = get(element(V3_86674, 7.0), NM(3436), SITE(140489)); truthy(t221905) ? t221905 : ({ const Value t221904 = get(element(V3_86674, 7.0), NM(1804), SITE(140490)); !truthy(t221904) ? t221904 : busy3_86668; }); }))) {
continue;
}
Value n3_86675 = lengthOf(({ const Value t221906 = get(self, NM(757), SITE(140491)); ({ const Value t221907[] = {Value(function(w15297, "", 1, {v_86673}, 2))}; invoke(t221906, NM(4), SITE(140492), t221907, uint32_t(1)); }); }), SITE(140493));
if (less(n3_86675, ({ const Value t221908 = get(element(V3_86674, 7.0), NM(929), SITE(140494)); !t221908.none() ? t221908 : Value(2.0); }), 3)) {
continue;
}
Value w_86676 = ({ const Value t221909 = self; ({ const Value t221910[] = {v_86673}; invoke(t221909, NM(1776), SITE(140495), t221910, uint32_t(1)); }); });
if (!truthy(w_86676)) {
continue;
}
double ago_86677 = (num(t_86662) - num(({ const Value t221913 = ({ const Value t221911 = get(self, NM(37), SITE(140496)); ({ const Value t221912[] = {v_86673}; invoke(t221911, NM(147), SITE(140497), t221912, uint32_t(1)); }); }); !t221913.none() ? t221913 : Value((-1000000000.0)); })));
if (truthy(({ const Value t221916 = ({ const Value t221914 = get(element(V3_86674, 7.0), NM(1403), SITE(140498)); !truthy(t221914) ? t221914 : Value(less(Value(ago_86677), get(element(V3_86674, 7.0), NM(1403), SITE(140499)), 0)); }); truthy(t221916) ? t221916 : ({ const Value t221915 = get(element(V3_86674, 7.0), NM(1403), SITE(140500)); !truthy(t221915) ? t221915 : Value(less(t_86662, Value(25.0), 0)); }); }))) {
continue;
}
(void)(w_86676 = Value(({ Value t221918 = w_86676; (num(t221918) * (0.06 + (0.94 * num(({ const Value t221917[] = {Value((ago_86677 / 260.0))}; call(G.lim4_3994, undefined, t221917, uint32_t(1)); }))))); })));
(void)(w_86676 = Value(({ Value t221919 = w_86676; (num(t221919) * (truthy(n3_86675) ? (truthy(get(element(V3_86674, 7.0), NM(3440), SITE(140501))) ? 0.55 : 0.25) : 1.0)); })));
(void)({ const Value t221920 = W6_86666; ({ const Value t221921[] = {listed({v_86673, w_86676})}; invoke(t221920, NM(5), SITE(140502), t221921, uint32_t(1)); }); });
(void)(sum5_86667 = ({ Value t221922 = sum5_86667; add(t221922, w_86676); }));
}
}
(void)({ const Value t221924 = add(t_86662, Value((less(lengthOf(get(self, NM(757), SITE(140504)), SITE(140505)), Value(2.0), 0) ? 1.5 : (3.0 + (7.0 * num(({ const Value t221923 = self; invoke(t221923, NM(1274), SITE(140503), nullptr, uint32_t(0)); }))))))); set(self, NM(469), t221924, SITE(140506)); t221924; });
if (less(sum5_86667, Value(0.05), 0)) {
return undefined;
}
if (truthy(({ const bool t221927 = ({ Value t221926 = ({ const Value t221925 = self; invoke(t221925, NM(1274), SITE(140507), nullptr, uint32_t(0)); }); less(t221926, Value((num(sum5_86667) * 1.6)), 1); }); !t221927 ? Value(t221927) : lengthOf(get(self, NM(757), SITE(140508)), SITE(140509)); }))) {
return undefined;
}
double q2_86669 = ({ Value t221929 = ({ const Value t221928 = self; invoke(t221928, NM(1274), SITE(140510), nullptr, uint32_t(0)); }); (num(t221929) * num(sum5_86667)); });
for (Walk t221930(W6_86666); t221930.next();) { const Value t221931 = listOf(t221930.now()); Value v_86679 = element(t221931, 0.0); Value w_86680 = element(t221931, 1.0);
if (((q2_86669 = (q2_86669 - num(w_86680))) <= 0.0)) {
{
(void)({ const Value t221932 = self; ({ const Value t221933[] = {v_86679}; invoke(t221932, NM(42), SITE(140511), t221933, uint32_t(1)); }); });
break;
}
}
}
return undefined;
}
// function 133890
Value w15295(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value far6_86663 = c.fn->held_()[0]; const Value t_86662 = c.fn->held_()[1];  Value r_86671 = c[0]; 
return Value((!truthy(({ const Value t221939 = ({ const Value t221936[] = {r_86671}; call(far6_86663, undefined, t221936, uint32_t(1)); }); truthy(t221939) ? t221939 : Value(((less(get(r_86671, NM(469), SITE(140515)), t_86662, 1) && less(get(r_86671, NM(86), SITE(140516)), Value(0.0), 2)) && (less(t_86662, get(r_86671, NM(837), SITE(140517)), 1) || less(({ const Value t221937 = self; ({ const Value t221938[] = {get(r_86671, NM(141), SITE(140518))}; invoke(t221937, NM(1776), SITE(140519), t221938, uint32_t(1)); }); }), Value(0.0), 2)))); })) || ({ ({ const Value t221940 = get(self, NM(37), SITE(140520)); ({ const Value t221941[] = {get(r_86671, NM(141), SITE(140521)), t_86662}; invoke(t221940, NM(150), SITE(140522), t221941, uint32_t(2)); }); }); (false); })));
}
// function 135821
Value w15526(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* who4_87565 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value w_87579 = c[0]; 
return (equal(Value(kindOf(w_87579)), TX(1581)) ? w_87579 : (truthy(get(w_87579, NM(2499), SITE(143414))) ? ({ const Value t224990 = self; ({ const Value t224991[] = {who4_87565->v, w_87579}; invoke(t224990, NM(1204), SITE(143412), t224991, uint32_t(2)); }); }) : ({ const Value t224992 = self; ({ const Value t224993[] = {who4_87565->v, w_87579}; invoke(t224992, NM(887), SITE(143413), t224993, uint32_t(2)); }); })));
}
// function 136215
Value w15575(const Call& c) { (void)c;     Value q2_87743 = c[0]; 
return Value(less(lengthOf(({ const Value t225462 = q2_87743; ({ const Value t225463[] = {Value(function(w15576, "", 1, {}, 2))}; invoke(t225462, NM(4), SITE(143950), t225463, uint32_t(1)); }); }), SITE(143951)), Value(9.0), 1));
}
// clamp24 137729
Value w15674(const Call& c) { (void)c;     Value x_88467 = c[0]; Value t227525 = c[1]; if (t227525.undef()) t227525 = Value(0.0); Value a2_88468 = t227525; Value t227526 = c[2]; if (t227526.undef()) t227526 = Value(1.0); Value b_88469 = t227526; 
return (less(x_88467, a2_88468, 0) ? a2_88468 : (less(x_88467, b_88469, 1) ? b_88469 : x_88467));
}
// function 138037
Value w15709(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_88543 = c[0]; 
(void)({ const Value t227851 = global(NM(2151), SITE(146072)); ({ const Value t227852[] = {TX(13286), get(e_88543, NM(2312), SITE(146073))}; invoke(t227851, NM(58), SITE(146074), t227852, uint32_t(2)); }); });
(void)({ const Value t227853 = null; set(self, NM(2509), t227853, SITE(146075)); t227853; });
(void)({ const Value t227854 = TX(13288); set(self, NM(3276), t227854, SITE(146076)); t227854; });
return undefined;
}
// an 139530
Value w15832(const Call& c) { Globals& G = *now_; (void)c;     Value v_88943 = c[0]; 
return (looseEqual(v_88943, null) ? TX(3336) : ({ Value t229168 = (truthy(({ const Value t229164 = regex(TX(13789), ""); ({ const Value t229165[] = {({ const Value t229166[] = {v_88943}; call(G.sec4_4134, undefined, t229166, uint32_t(1)); })}; invoke(t229164, NM(186), SITE(147591), t229165, uint32_t(1)); }); })) ? TX(13787) : TX(13788)); add(t229168, ({ const Value t229167[] = {v_88943}; call(G.sec4_4134, undefined, t229167, uint32_t(1)); })); }));
}
// function 139863
Value w15890(const Call& c) { (void)c;     Value l_89062 = c[0]; 
return get(l_89062, NM(1919), SITE(147717));
}
// ok 140397
Value w16029(const Call& c) { (void)c;     Value s2_89230 = c[0]; 
return ({ const bool t229667 = ((!truthy(get(s2_89230, NM(1888), SITE(147965))) && !truthy(get(s2_89230, NM(1889), SITE(147966)))) && less(get(s2_89230, NM(1849), SITE(147967)), Value(0.0), 1)); !t229667 ? Value(t229667) : ({ const Value t229665 = get(s2_89230, NM(1363), SITE(147968)); ({ const Value t229666[] = {Value(function(w16030, "", 1, {s2_89230}, 2))}; invoke(t229665, NM(8), SITE(147969), t229666, uint32_t(1)); }); }); });
}
// function 140397
Value w16030(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89230 = c.fn->held_()[0];  Value c2_89231 = c[0]; 
return ({ const bool t229674 = ({ Value t229672 = get(c2_89231, NM(1), SITE(147970)); equal(t229672, ({ Value t229669; t229669 = ({ const Value t229671 = ({ const Value t229670 = get(s2_89230, NM(735), SITE(147971)); if (t229670.none()) goto L229668; get(t229670, NM(192), SITE(147972)); }); if (t229671.none()) goto L229668; get(t229671, NM(898), SITE(147973)); }); L229668: t229669; })); }); !t229674 ? Value(t229674) : ({ const Value t229673[] = {s2_89230, c2_89231}; call(G.fit_4281, undefined, t229673, uint32_t(2)); }); });
}
// price 141284
Value w16129(const Call& c) { (void)c;      
return Value(750.0);
}
// function 141291
Value w16140(const Call& c) { (void)c;     Value x_89528 = c[0]; 
return element(x_89528, 1.0);
}
// function 142322
Value w16191(const Call& c) { (void)c;   const Value s2_89630 = c.fn->held_()[0];  Value k_89636 = c[0]; 
return made(SHAPE(2253), {k_89636, f4466(s2_89630, k_89636)});
}
// function 142327
Value w16197(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89630 = c.fn->held_()[0];  Value o_89644 = c[0]; Value k_89645 = c[1]; 
return ({ const Value t231135[] = {({ const Value t231136[] = {get(o_89644, NM(1752), SITE(149194))}; call(G.cap2_4196, undefined, t231136, uint32_t(1)); }), listed({TX(14133), k_89645}), made(SHAPE(2254), {get(o_89644, NM(603), SITE(149195)), glue({get(o_89644, NM(60), SITE(149196)), TX(13977), get(o_89644, NM(837), SITE(149197)), TX(14134), ({ const Value t231137[] = {Value(({ Value t231138 = get(o_89644, NM(828), SITE(149198)); (num(t231138) - num(get(o_89644, NM(603), SITE(149199)))); }))}; call(G.money_4132, undefined, t231137, uint32_t(1)); }), TX(14135)}), (less(lengthOf(get(s2_89630, NM(1817), SITE(149200)), SITE(149201)), Value(2.0), 3) ? TX(13973) : TX(26))})}; call(G.ch_4341, undefined, t231135, uint32_t(3)); });
}
// function 142330
Value w16201(const Call& c) { (void)c;     Value m3_89653 = c[0]; 
return ({ const bool t231153 = !truthy(get(m3_89653, NM(820), SITE(149219))); t231153 ? Value(t231153) : ({ const Value t231151 = regex(TX(14136), ""); ({ const Value t231152[] = {get(m3_89653, NM(820), SITE(149220))}; invoke(t231151, NM(186), SITE(149221), t231152, uint32_t(1)); }); }); });
}
// function 142420
Value w16256(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89764 = c.fn->held_()[0];  Value k2_89777 = c[0]; 
return Value((equal(get(element(G.GEAR_4227, k2_89777), NM(877), SITE(149920)), TX(2701)) && !truthy(element(get(s2_89764, NM(57), SITE(149921)), k2_89777))));
}
// function 142427
Value w16258(const Call& c) { (void)c;     Value x_89779 = c[0]; 
return ({ const Value t231887 = ({ const Value t231886 = get(x_89779, NM(1784), SITE(149926)); truthy(t231886) ? t231886 : get(x_89779, NM(1763), SITE(149927)); }); truthy(t231887) ? t231887 : get(x_89779, NM(1941), SITE(149928)); });
}
// race 142535
Value w16332(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_89897 = c[0]; const Value t232232 = c[1]; needObject(t232232); Value began_89898 = get(t232232, NM(3634), SITE(150338)); Value done2_89899 = get(t232232, NM(825), SITE(150339)); Value home2_89900 = get(t232232, NM(420), SITE(150340)); 
const Value t232233 = get(self, NM(3283), SITE(150341)); needObject(t232233); Value S37_89901 = get(t232233, NM(616), SITE(150342)); Value applyCar2_89902 = get(t232233, NM(3635), SITE(150343)); Value go4_89903 = get(t232233, NM(886), SITE(150344)); Value l_89904 = ({ const Value t232235 = ({ Value t232234 = G.LEVELS3_3519; element(t232234, get(run9_89897, NM(395), SITE(150345))); }); truthy(t232235) ? t232235 : element(G.LEVELS3_3519, 1.0); });
(void)({ const Value t232236 = self; ({ const Value t232237[] = {made(SHAPE(2312), {run9_89897, get(run9_89897, NM(898), SITE(150346)), began_89898, done2_89899, home2_89900})}; invoke(t232236, NM(425), SITE(150347), t232237, uint32_t(1)); }); });
(void)({ const Value t232238 = get(run9_89897, NM(1300), SITE(150348)); set(S37_89901, NM(1300), t232238, SITE(150349)); t232238; });
(void)({ const Value t232239 = get(run9_89897, NM(395), SITE(150350)); set(S37_89901, NM(395), t232239, SITE(150351)); t232239; });
(void)({ const double t232240 = double(equal(get(run9_89897, NM(221), SITE(150352)), TX(3079))); set(S37_89901, NM(1664), Value(t232240), SITE(150353)); t232240; });
(void)({ const Value t232246 = ({ Obj* t232241 = object(7); copyInto(t232241, get(l_89904, NM(150), SITE(150354))); t232241->put(NM(204), get(get(S37_89901, NM(2184), SITE(150355)), NM(204), SITE(150356))); t232241->put(NM(1017), get(get(S37_89901, NM(2184), SITE(150357)), NM(1017), SITE(150358))); t232241->put(NM(233), get(get(S37_89901, NM(2184), SITE(150359)), NM(233), SITE(150360))); copyInto(t232241, ({ const Value t232242 = global(NM(2), SITE(150361)); ({ const Value t232243[] = {({ const Value t232244 = G.TASTE_3518; ({ const Value t232245[] = {Value(function(w16333, "", 1, {S37_89901}, 2))}; invoke(t232244, NM(41), SITE(150362), t232245, uint32_t(1)); }); })}; invoke(t232242, NM(1053), SITE(150363), t232243, uint32_t(1)); }); })); t232241->put(NM(2185), Value(2.0)); t232241->put(NM(1983), Value(1.0)); Value{t232241}; }); set(S37_89901, NM(2184), t232246, SITE(150364)); t232246; });
(void)({ Value t232252 = get(S37_89901, NM(2158), SITE(150368)); ({ const double t232251 = (truthy(get(run9_89897, NM(431), SITE(150367))) ? 62.0 : Jmax(40.0, ({ double t232250 = G.ROOM11_4353; (t232250 + ({ double t232249 = ({ Value t232248 = ({ const Value t232247 = get(self, NM(2175), SITE(150365)); truthy(t232247) ? t232247 : Value(80.0); }); (num(t232248) - G.ROOM11_4353); }); (t232249 * std::exp(((-num(get(run9_89897, NM(1991), SITE(150366)))) / 15.0))); })); }))); set(t232252, NM(2175), Value(t232251), SITE(150369)); t232251; }); });
(void)({ const Value t232253 = TX(15); set(S37_89901, NM(988), t232253, SITE(150370)); t232253; });
(void)({ const Value t232254[] = {TX(15)}; call(go4_89903, undefined, t232254, uint32_t(1)); });
(void)call(applyCar2_89902, undefined, nullptr, uint32_t(0));
(void)({ const bool t232255 = true; set(get(S37_89901, NM(2158), SITE(150371)), NM(171), Value(t232255), SITE(150372)); t232255; });
(void)({ const Value t232256 = get(self, NM(3283), SITE(150373)); ({ const Value t232257[] = {get(run9_89897, NM(272), SITE(150374)), get(S37_89901, NM(78), SITE(150375)), ({ Value t232259; t232259 = ({ const Value t232260 = get(run9_89897, NM(1968), SITE(150376)); if (t232260.none()) goto L232258; get(t232260, NM(78), SITE(150377)); }); L232258: t232259; })}; invoke(t232256, NM(1980), SITE(150378), t232257, uint32_t(3)); }); });
return undefined;
}
// sum5 142637
bool f16349(Value k_89951, bool yes_89952, double need3_89953, Value n3_89941, double q2_89942) { 
if (yes_89952) {
(void)({ const Value t232432 = add(({ const Value t232431 = element(n3_89941, k_89951); truthy(t232431) ? t232431 : Value(0.0); }), Value(q2_89942)); put(n3_89941, k_89951, t232432); t232432; });
}
return less(element(n3_89941, k_89951), Value(need3_89953), 3);
}
// title 142746
Value w16365(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_90004 = get(get(get(self, NM(3283), SITE(150768)), NM(616), SITE(150769)), NM(2158), SITE(150770));
return (truthy(get(r_90004, NM(385), SITE(150794))) ? (truthy(({ Value t232544; t232544 = ({ const Value t232545 = get(r_90004, NM(1577), SITE(150776)); if (t232545.none()) goto L232543; get(t232545, NM(1829), SITE(150777)); }); L232543: t232544; })) ? glue({get(get(r_90004, NM(1577), SITE(150771)), NM(1829), SITE(150772)), TX(2582), ({ const Value t232541 = G.U_107; ({ const Value t232542[] = {TX(2607), get(get(r_90004, NM(1577), SITE(150773)), NM(1463), SITE(150774)), Value(1.0)}; invoke(t232541, NM(81), SITE(150775), t232542, uint32_t(3)); }); }), TX(14518)}) : TX(14519)) : (truthy(get(get(r_90004, NM(304), SITE(150792)), NM(1968), SITE(150793))) ? glue({TX(14520), get(get(get(r_90004, NM(304), SITE(150778)), NM(1968), SITE(150779)), NM(18), SITE(150780)), (truthy(get(get(r_90004, NM(304), SITE(150788)), NM(59), SITE(150789))) ? ({ const Value t232546 = self; ({ const Value t232547[] = {get(r_90004, NM(304), SITE(150781))}; invoke(t232546, NM(431), SITE(150782), t232547, uint32_t(1)); }); }) : (truthy(get(get(r_90004, NM(304), SITE(150786)), NM(1921), SITE(150787))) ? glue({TX(14521), ({ const Value t232548 = get(get(r_90004, NM(304), SITE(150783)), NM(1921), SITE(150784)); ({ const Value t232549[] = {Value(2.0)}; invoke(t232548, NM(145), SITE(150785), t232549, uint32_t(1)); }); })}) : TX(26)))}) : add(({ const Value t232550[] = {made(SHAPE(2320), {made(SHAPE(2321), {get(get(r_90004, NM(304), SITE(150790)), NM(9), SITE(150791))})})}; call(G.dayOf3_4333, undefined, t232550, uint32_t(1)); }), TX(14522))));
}
// function 142795
Value w16374(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value host4_90036 = c.fn->held_()[0]; const Value t0_90037 = c.fn->held_()[1]; const Value broke_90033 = c.fn->held_()[2]; const Value S37_90035 = c.fn->held_()[3]; const Value car3_90032 = c.fn->held_()[4];   
Value t_90038 = get(host4_90036, NM(907), SITE(150928));
if (((((num(({ const Value t232652 = global(NM(997), SITE(150929)); invoke(t232652, NM(907), SITE(150930), nullptr, uint32_t(0)); })) - num(t0_90037)) > 900.0) && less(get(t_90038, NM(2178), SITE(150931)), Value(0.0), 1)) || ((num(({ const Value t232653 = global(NM(997), SITE(150932)); invoke(t232653, NM(907), SITE(150933), nullptr, uint32_t(0)); })) - num(t0_90037)) > 9000.0))) {
{
(void)({ const Value t232654 = host4_90036; ({ const Value t232655[] = {TX(1125), made(SHAPE(55), {Value(false)})}; invoke(t232654, NM(2174), SITE(150934), t232655, uint32_t(2)); }); });
(void)({ const Value t232656[] = {get(self, NM(167), SITE(150936))}; call(global(NM(2196), SITE(150935)), undefined, t232656, uint32_t(1)); });
if (truthy(broke_90033)) {
(void)({ const Value t232658 = ({ const Value t232657[] = {Value(function(w16375, "", 0, {host4_90036, S37_90035, car3_90032, broke_90033, self}, 2)), Value(200.0)}; call(global(NM(2199), SITE(150937)), undefined, t232657, uint32_t(2)); }); set(self, NM(167), t232658, SITE(150938)); t232658; });
}
}
}
return undefined;
}
// go 144004
Value w16504(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90352 = c[0]; Value t233422 = c[1]; if (t233422.undef()) t233422 = Value(1.15); Value v_90353 = t233422; Value t233423 = c[2]; if (t233423.undef()) t233423 = Value(object()); Value o_90354 = t233423; 
if ((std::fabs((num(x_90352) - num(get(self, NM(0), SITE(151701))))) > 0.03)) {
{
(void)({ const Value t233424 = get(self, NM(107), SITE(151702)); ({ const Value t233425[] = {listed({get(self, NM(93), SITE(151703)), get(self, NM(0), SITE(151704)), TX(48), o_90354})}; invoke(t233424, NM(5), SITE(151705), t233425, uint32_t(1)); }); });
(void)({ const Value t233426 = self; const Value t233428 = get(t233426, NM(93), SITE(151706)); const Value t233429 = add(t233428, Value((std::fabs((num(x_90352) - num(get(self, NM(0), SITE(151707))))) / num(v_90353)))); set(t233426, NM(93), t233429, SITE(151708)); t233429; });
(void)({ const Value t233430 = (truthy(get(o_90354, NM(508), SITE(151711))) ? get(self, NM(85), SITE(151709)) : Value(Jsign((num(x_90352) - num(get(self, NM(0), SITE(151710))))))); set(self, NM(85), t233430, SITE(151712)); t233430; });
(void)({ const Value t233431 = x_90352; set(self, NM(0), t233431, SITE(151713)); t233431; });
}
}
return self;
}
// plan 144060
Value w16534(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan5_6044;
}
// state 144941
Value w16640(const Call& c) { Globals& G = *now_; (void)c;     Value shop2_90652 = c[0]; Value s2_90653 = c[1]; Value r_90654 = c[2]; Value touch2_90655 = c[3]; Value n3_90656 = c[4]; 
Value cold3_90657 = ({ const Value t234160 = ({ const Value t234159 = ({ const Value t234158 = get(get(shop2_90652, NM(524), SITE(152207)), NM(945), SITE(152208)); truthy(t234158) ? t234158 : get(get(shop2_90652, NM(141), SITE(152209)), NM(1647), SITE(152210)); }); truthy(t234159) ? t234159 : get(get(shop2_90652, NM(398), SITE(152211)), NM(1140), SITE(152212)); }); truthy(t234160) ? t234160 : Value(!truthy(get(get(shop2_90652, NM(398), SITE(152213)), NM(898), SITE(152214)))); }); Value G14_90658 = get(shop2_90652, NM(398), SITE(152215)); Value run9_90659 = get(shop2_90652, NM(304), SITE(152216)); double x_90660 = (truthy(get(G14_90658, NM(525), SITE(152221))) ? ({ Value t234161 = get(G14_90658, NM(1805), SITE(152217)); Jmax(num(t234161), num(add(get(G14_90658, NM(509), SITE(152218)), Value(0.3)))); }) : ({ Value t234162 = add(get(G14_90658, NM(1805), SITE(152219)), Value(0.1)); Jmin(num(t234162), (num(get(G14_90658, NM(507), SITE(152220))) - 0.35)); })); Value lid6_90661 = ({ const bool t234164 = (!truthy(cold3_90657) && !truthy(get(get(shop2_90652, NM(524), SITE(152222)), NM(425), SITE(152223)))); !t234164 ? Value(t234164) : ({ const Value t234163[] = {shop2_90652, Value(x_90660)}; call(G.lidAt_4470, undefined, t234163, uint32_t(2)); }); });
if (truthy(({ const Value t234165 = run9_90659; !truthy(t234165) ? t234165 : Value(!truthy(get(get(shop2_90652, NM(141), SITE(152224)), NM(1647), SITE(152225)))); }))) {
(void)({ const double t234166 = 1.0; set(get(shop2_90652, NM(141), SITE(152226)), NM(1647), Value(t234166), SITE(152227)); t234166; });
}
if ((equal(({ Value t234168; t234168 = ({ const Value t234169 = run9_90659; if (t234169.none()) goto L234167; get(t234169, NM(1), SITE(152228)); }); L234167: t234168; }), TX(2562)) && ({ Value t234170 = get(run9_90659, NM(818), SITE(152229)); less(t234170, Value((num(get(run9_90659, NM(11), SITE(152230))) - 0.5)), 1); }))) {
(void)({ const double t234171 = 0.0; set(get(shop2_90652, NM(141), SITE(152231)), NM(1647), Value(t234171), SITE(152232)); t234171; });
}
return made(SHAPE(2338), {(equal(r_90654, TX(14709)) ? TX(3660) : (truthy(({ const Value t234172 = lid6_90661; !truthy(t234172) ? t234172 : Value(!truthy(run9_90659)); })) ? TX(1090) : TX(3660))), ({ const Value t234174 = lid6_90661; !truthy(t234174) ? t234174 : ({ Arr* t234173 = array(2); t234173->push(Value(x_90660)); spread(t234173, lid6_90661); Value{t234173}; }); }), Value((less(({ const Value t234175[] = {TX(3660)}; call(touch2_90655, undefined, t234175, uint32_t(1)); }), Value(5.0), 0) || less(({ const Value t234176[] = {TX(891)}; call(touch2_90655, undefined, t234176, uint32_t(1)); }), Value(5.0), 0))), Value(less(({ const Value t234177[] = {TX(3658)}; call(touch2_90655, undefined, t234177, uint32_t(1)); }), Value(6.0), 0)), Value(less(({ const Value t234178[] = {TX(3650)}; call(touch2_90655, undefined, t234178, uint32_t(1)); }), Value(5.0), 0)), Value(0.0), Value((truthy(double(i32(num(({ const Value t234179[] = {TX(14710)}; call(n3_90656, undefined, t234179, uint32_t(1)); }))) & i32(1.0))) ? 0.04 : 1.0)), Value((truthy(double(i32(num(({ const Value t234180[] = {TX(14711)}; call(n3_90656, undefined, t234180, uint32_t(1)); }))) & i32(1.0))) ? 0.04 : 1.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t234181[] = {TX(14710)}; call(touch2_90655, undefined, t234181, uint32_t(1)); })) / 4.0)))), Value(Jmax(0.0, (1.0 - (num(({ const Value t234182[] = {TX(14711)}; call(touch2_90655, undefined, t234182, uint32_t(1)); })) / 4.0)))), Value((equal(r_90654, TX(32)) || (less(({ const Value t234183[] = {TX(3653)}; call(touch2_90655, undefined, t234183, uint32_t(1)); }), Value(2.2), 0) && (Jmod(num(({ const Value t234184[] = {TX(3653)}; call(n3_90656, undefined, t234184, uint32_t(1)); })), 5.0) == 0.0)))), Value(equal(r_90654, TX(1569))), (equal(r_90654, TX(7982)) ? Value(1.0) : ({ 0.0; undefined; })), Value(equal(r_90654, TX(6472))), Value(equal(r_90654, TX(14709))), Value(equal(r_90654, TX(14712))), Value(less(({ const Value t234185[] = {TX(14713)}; call(touch2_90655, undefined, t234185, uint32_t(1)); }), Value(8.0), 0)), Value(equal(r_90654, TX(14712))), Value(equal(r_90654, TX(3614))), Value(equal(r_90654, TX(14714))), Value(equal(r_90654, TX(14715))), Value(0.0)});
}
// function 145131
Value w16666(const Call& c) { (void)c;   const double x_90722 = num(c.fn->held_()[0]);  Value p_90726 = c[0]; 
return ({ const Value t234311 = p_90726; ({ const Value t234312[] = {Value((x_90722 + 0.22)), Value(1.24), Value(function(w16667, "", 1, {}, 2))}; invoke(t234311, NM(404), SITE(152326), t234312, uint32_t(3)); }); });
}
// at 145176
Value w16681(const Call& c) { Globals& G = *now_; (void)c;   const Value w_90754 = c.fn->held_()[0]; const Value t0_90755 = c.fn->held_()[1]; const double x_90753 = num(c.fn->held_()[2]);  Value t_90756 = c[0]; 
return made(SHAPE(2341), {({ const Value t234421 = w_90754; ({ const Value t234422[] = {t_90756}; invoke(t234421, NM(6), SITE(152404), t234422, uint32_t(1)); }); }), made(SHAPE(2347), {Value((less(t_90756, add(t0_90755, Value(1.6)), 0) && less(t_90756, Value(0.1), 1)))}), (truthy(({ const Value t234423[] = {t_90756, t0_90755, add(t0_90755, Value(2.0))}; call(G.on4_4428, undefined, t234423, uint32_t(3)); })) ? listed({Value(function(w16682, "", 1, {Value(x_90753)}, 2))}) : Value(array()))});
}
// function 146469
Value w16857(const Call& c) { (void)c;   const double u_91081 = num(c.fn->held_()[0]);  Value p2_91085 = c[0]; 
(void)({ const Value t235394 = p2_91085; ({ const Value t235395[] = {listed({listed({Value((-0.05)), Value(0.0)}), listed({Value(0.05), Value(0.0)}), listed({Value(0.06), Value(0.1)}), listed({Value((-0.06)), Value(0.1)})}), TX(3984)}; invoke(t235394, NM(571), SITE(153119), t235395, uint32_t(2)); }); });
(void)({ const Value t235396 = p2_91085; ({ const Value t235397[] = {TX(14860), Value(0.0), Value(0.03), Value(0.03), TX(3778)}; invoke(t235396, NM(93), SITE(153120), t235397, uint32_t(5)); }); });
if ((u_91081 < 0.15)) {
(void)({ const Value t235398 = p2_91085; ({ const Value t235399[] = {Value(0.0), Value(0.1), Value((0.02 + (u_91081 * 0.2))), Value(0.0), Value(M_PI), TX(14861), Value(0.005)}; invoke(t235398, NM(146), SITE(153121), t235399, uint32_t(7)); }); });
}
return undefined;
}
// function 146497
Value w16865(const Call& c) { (void)c;   const Value c2_91096 = c.fn->held_()[0]; const double u_91097 = num(c.fn->held_()[1]);  Value p_91099 = c[0]; 
return ({ const Value t235438 = p_91099; ({ const Value t235439[] = {Value(0.0), Value(0.0), Value(function(w16866, "", 1, {c2_91096}, 2)), Value((num(get(c2_91096, NM(93), SITE(153162))) * ((u_91097 < 0.7) ? 2.0 : 0.0)))}; invoke(t235438, NM(404), SITE(153163), t235439, uint32_t(4)); }); });
}
// function 147159
Value w16977(const Call& c) { (void)c;     Value c2_91381 = c[0]; 
const Value t236320 = c2_91381; needObject(t236320); Value V3_91382 = get(t236320, NM(2067), SITE(153743)); Value P14_91383 = get(t236320, NM(601), SITE(153744));
{ Box* n3_91384 = box(Value(0.0));
for (bool t236321 = false;; t236321 = true) { if (t236321) { n3_91384 = box(n3_91384->v); (n3_91384->v = Value((num(n3_91384->v) + 1.0)));
 } if (!less(n3_91384->v, Value(7.0), 0)) break;
{
Value a2_91385 = ({ Value t236323 = ({ Value t236322 = add(get(P14_91383, NM(37), SITE(153745)), Value(0.5)); add(t236322, Value((num(n3_91384->v) * 1.05))); }); add(t236323, Value((0.2 * std::sin((num(n3_91384->v) * 7.0))))); }); double j_91386 = (truthy(({ const Value t236324 = get(get(c2_91381, NM(81), SITE(153746)), NM(351), SITE(153747)); !truthy(t236324) ? t236324 : Value(Jmod(num(n3_91384->v), 3.0)); })) ? 0.0 : 0.0);
(void)({ const Value t236325 = get(c2_91381, NM(571), SITE(153748)); ({ const Value t236326[] = {({ const Value t236327 = c2_91381; ({ const Value t236328[] = {a2_91385}; invoke(t236327, NM(76), SITE(153749), t236328, uint32_t(1)); }); }), Value(({ Value t236331 = get(V3_91382, NM(799), SITE(153750)); (num(t236331) - ({ double t236330 = (0.62 + (0.05 * std::sin(num(({ double t236329 = (num(get(c2_91381, NM(93), SITE(153751))) * 2.0); add(Value(t236329), n3_91384->v); }))))); (t236330 * num(get(V3_91382, NM(107), SITE(153752)))); })); })), Value(function(w16978, "", 1, {Value(reinterpret_cast<uint64_t>(n3_91384), 0)}, 2))}; invoke(t236325, NM(6), SITE(153753), t236326, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 147308
Value w17002(const Call& c) { (void)c;     Value q3_91485 = c[0]; 
return Value(less(element(q3_91485, 0.0), Value(0.3), 1));
}
// function 147442
Value w17042(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_91557 = c.fn->held_()[0]; const Value t_91558 = c.fn->held_()[1]; const Value run9_91559 = c.fn->held_()[2];  Value p_91560 = c[0]; 
return ({ const Value t236713[] = {p_91560, Value((num(get(G14_91557, NM(509), SITE(153966))) - 0.3)), made(SHAPE(775), {t_91558, run9_91559})}; call(G.dropped_4591, undefined, t236713, uint32_t(3)); });
}
// function 148491
Value w17083(const Call& c) { Globals& G = *now_; (void)c;     Value t_91698 = c[0]; 
return Value((num(t_91698) - G.HALF7_4637));
}
// function 148999
Value w17157(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91874 = c[0]; 
const Value t237287 = c2_91874; needObject(t237287); Value P14_91875 = get(t237287, NM(601), SITE(154396)); Value w_91876 = ({ const Value t237288[] = {TX(2705), Value((num(get(P14_91875, NM(37), SITE(154397))) - 0.4)), made(SHAPE(801), {made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4405, t237288, uint32_t(3)); }); double a2_91877 = (num(get(P14_91875, NM(99), SITE(154398))) - 0.5); Value h4_91878 = ({ const Value t237289[] = {TX(2707), get(P14_91875, NM(420), SITE(154399))}; construct(G.Way2_4405, t237289, uint32_t(2)); }); Value k_91879 = ({ const Value t237290[] = {TX(925), Value((num(get(P14_91875, NM(37), SITE(154400))) - 0.4)), made(SHAPE(832), {Value(9.5), Value(1.0), made(SHAPE(455), {Value(1.0)})})}; construct(G.Way2_4405, t237290, uint32_t(3)); });
(void)({ const Value t237293 = ({ const Value t237291 = w_91876; ({ const Value t237292[] = {Value(a2_91877), Value(0.95)}; invoke(t237291, NM(886), SITE(154401), t237292, uint32_t(2)); }); }); ({ const Value t237294[] = {Value(1.0)}; invoke(t237293, NM(613), SITE(154402), t237294, uint32_t(1)); }); });
Value t0_91880 = get(w_91876, NM(93), SITE(154403));
(void)({ const Value t237299 = ({ const Value t237297 = ({ const Value t237295 = w_91876; ({ const Value t237296[] = {TX(655), Value(2.6), made(SHAPE(95), {TX(606), TX(3565)})}; invoke(t237295, NM(890), SITE(154404), t237296, uint32_t(3)); }); }); ({ const Value t237298[] = {Value((num(get(P14_91875, NM(37), SITE(154405))) - 0.5)), Value(1.05)}; invoke(t237297, NM(886), SITE(154406), t237298, uint32_t(2)); }); }); ({ const Value t237300[] = {Value(1.0)}; invoke(t237299, NM(82), SITE(154407), t237300, uint32_t(1)); }); });
Value n0_91881 = add(t0_91880, Value(2.6));
(void)({ const double t237302 = ({ Value t237301 = get(k_91879, NM(93), SITE(154408)); Jmax(num(t237301), num(add(get(w_91876, NM(93), SITE(154409)), Value(0.3)))); }); set(k_91879, NM(93), Value(t237302), SITE(154410)); t237302; });
(void)({ Value t237304 = get(k_91879, NM(107), SITE(154412)); ({ const Value t237303 = listed({Value(0.0), Value((num(get(P14_91875, NM(37), SITE(154411))) - 0.4)), TX(48), made(SHAPE(813), {Value(1.0)})}); put(t237304, Value(0.0), t237303); t237303; }); });
(void)({ const Value t237309 = ({ const Value t237307 = ({ const Value t237305 = k_91879; ({ const Value t237306[] = {Value(a2_91877), Value(0.62), made(SHAPE(92), {TX(609)})}; invoke(t237305, NM(886), SITE(154413), t237306, uint32_t(3)); }); }); ({ const Value t237308[] = {Value((num(get(P14_91875, NM(37), SITE(154414))) - 0.5)), Value(1.3), made(SHAPE(92), {TX(609)})}; invoke(t237307, NM(886), SITE(154415), t237308, uint32_t(3)); }); }); ({ const Value t237310[] = {Value(1.0)}; invoke(t237309, NM(82), SITE(154416), t237310, uint32_t(1)); }); });
(void)({ const Value t237321 = ({ const Value t237319 = ({ const Value t237317 = ({ const Value t237315 = ({ const Value t237313 = ({ const Value t237311 = h4_91878; ({ const Value t237312[] = {Value((num(t0_91880) - 0.6))}; invoke(t237311, NM(903), SITE(154417), t237312, uint32_t(1)); }); }); ({ const Value t237314[] = {Value((-1.0))}; invoke(t237313, NM(613), SITE(154418), t237314, uint32_t(1)); }); }); ({ const Value t237316[] = {TX(743), Value(3.4)}; invoke(t237315, NM(890), SITE(154419), t237316, uint32_t(2)); }); }); ({ const Value t237318[] = {TX(452), Value(1.6)}; invoke(t237317, NM(890), SITE(154420), t237318, uint32_t(2)); }); }); ({ const Value t237320[] = {TX(922), Value(2.0)}; invoke(t237319, NM(890), SITE(154421), t237320, uint32_t(2)); }); }); invoke(t237321, NM(82), SITE(154422), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {Value(({ Value t237322 = get(k_91879, NM(93), SITE(154423)); Jmax(num(t237322), num(get(h4_91878, NM(93), SITE(154424)))); })), listed({listed({add(t0_91880, Value(0.5)), TX(2707), TX(15041)})}), Value(array()), Value(function(w17158, "at", 1, {w_91876, k_91879, t0_91880, Value(a2_91877), P14_91875, h4_91878}, 0))});
}
// some2 149679
static Sleeper g17280(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; const Value self = c.fn->held_()[5]; const Value l_92163 = c.fn->held_()[0]; const Value c2_92154 = c.fn->held_()[1]; const Value get_92157 = c.fn->held_()[2]; const Value put5_92164 = c.fn->held_()[3]; Box* miss_92165 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  
{ Value k_92182 = undefined;
for (; truthy(({ const Value t238169 = (k_92182 = ({ const Value t238168 = l_92163; invoke(t238168, NM(200), SITE(155136), nullptr, uint32_t(0)); })); !truthy(t238169) ? t238169 : Value(equal(get(self, NM(1854), SITE(155137)), c2_92154)); })); ) {
{ bool t238172 = false; Value t238171; try {
Value b_92183 = (co_await Wait{({ const Value t238173[] = {glue({get(self, NM(3698), SITE(155138)), k_92182, TX(13481)}), TX(15073)}; call(get_92157, undefined, t238173, uint32_t(2)); })});
(void)({ const Value t238174[] = {k_92182, (co_await Wait{f17273(b_92183, c2_92154)})}; call(put5_92164, undefined, t238174, uint32_t(2)); });
}
 catch (Thrown& t238170) { t238172 = true; t238171 = t238170.v; } if (t238172) { Value e_92184 = t238171;
(void)({ const Value t238175 = get(self, NM(1970), SITE(155139)); ({ const Value t238176[] = {k_92182}; invoke(t238175, NM(471), SITE(155140), t238176, uint32_t(1)); }); });
(miss_92165->v = Value((num(miss_92165->v) + 1.0)));
(void)({ const Value t238177 = global(NM(2151), SITE(155141)); ({ const Value t238178[] = {TX(15074), k_92182, e_92184}; invoke(t238177, NM(58), SITE(155142), t238178, uint32_t(3)); }); });
} }
} }
co_return undefined;
}
Value w17280(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g17280(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 149936
Value w17308(const Call& c) { (void)c;   const Value x_92275 = c.fn->held_()[0];   
(void)eraseName(x_92275, NM(53));
return undefined;
}
// function 150045
Value w17323(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value p_92315 = c[0]; 
return ({ const Value t238694 = p_92315; ({ const Value t238695[] = {add(get(get(self, NM(418), SITE(155667)), NM(420), SITE(155668)), Value(0.4)), Value(1.5), Value(function(w17324, "", 1, {}, 2))}; invoke(t238694, NM(404), SITE(155669), t238695, uint32_t(3)); }); });
}
// flash3 151103
Value w17519(const Call& c) { Globals& G = *now_; (void)c;     Value x_92854 = c[0]; Value V3_92855 = c[1]; Value t_92856 = c[2]; Value at11_92857 = c[3]; 
for (Walk t240314(at11_92857); t240314.next();) { Value a2_92858 = t240314.now();
if (truthy(({ const Value t240315[] = {t_92856, a2_92858, add(a2_92858, Value(0.16))}; call(G.on11_4735, undefined, t240315, uint32_t(3)); }))) {
{
(void)({ const Value t240316 = glue({TX(1506), Value((0.75 * (1.0 - ((num(t_92856) - num(a2_92858)) / 0.16)))), TX(74)}); set(x_92854, NM(49), t240316, SITE(157234)); t240316; });
(void)({ const Value t240317 = x_92854; ({ const Value t240318[] = {Value(0.0), Value(0.0), get(V3_92855, NM(32), SITE(157235)), get(V3_92855, NM(155), SITE(157236))}; invoke(t240317, NM(235), SITE(157237), t240318, uint32_t(4)); }); });
}
}
}
return undefined;
}
// rng7 151476
Value w17572(const Call& c) { (void)c;     Box* s2_92964 = box(c[0]); 
return Value(function(w17573, "", 0, {Value(reinterpret_cast<uint64_t>(s2_92964), 0)}, 2));
}
// function 151476
Value w17573(const Call& c) { (void)c;   Box* s2_92964 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_92964->v = Value(Jmod((num(s2_92964->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 153386
Value w17819(const Call& c) { (void)c;   const Value d_94052 = c.fn->held_()[0];  const Value t243461 = listOf(c[0]); Value k_94054 = element(t243461, 0.0); Value v_94055 = element(t243461, 1.0); 
return glue({({ const Value t243462 = d_94052; ({ const Value t243463[] = {k_94054}; invoke(t243462, NM(1625), SITE(159568), t243463, uint32_t(1)); }); }), TX(183), (less(v_94055, Value(0.0), 1) ? TX(0) : TX(1)), TX(183), ({ const Value t243464 = d_94052; ({ const Value t243465[] = {Value(std::fabs(num(v_94055)))}; invoke(t243464, NM(852), SITE(159569), t243465, uint32_t(1)); }); })});
}
// function 153886
Value w17887(const Call& c) { Globals& G = *now_; (void)c;   const double l_94355 = num(c.fn->held_()[0]); const Value c2_94354 = c.fn->held_()[1];  Value p3_94356 = c[0]; 
(void)({ const Value t244223 = get(p3_94356, NM(0), SITE(160058)); invoke(t244223, NM(132), SITE(160059), nullptr, uint32_t(0)); });
(void)({ const Value t244224 = get(p3_94356, NM(0), SITE(160060)); ({ const Value t244225[] = {Value(0.0), Value(((-l_94355) / 2.0)), Value(0.017), Value((l_94355 / 2.0)), Value(0.0), Value(0.0), G.TAU81_4863}; invoke(t244224, NM(133), SITE(160061), t244225, uint32_t(7)); }); });
(void)({ Value t244227 = get(p3_94356, NM(0), SITE(160062)); ({ const Value t244226 = G.INK20_4864; set(t244227, NM(131), t244226, SITE(160063)); t244226; }); });
(void)({ const double t244228 = 0.0125; set(get(p3_94356, NM(0), SITE(160064)), NM(135), Value(t244228), SITE(160065)); t244228; });
(void)({ const Value t244229 = get(p3_94356, NM(0), SITE(160066)); invoke(t244229, NM(136), SITE(160067), nullptr, uint32_t(0)); });
(void)({ const Value t244230 = c2_94354; set(get(p3_94356, NM(0), SITE(160068)), NM(131), t244230, SITE(160069)); t244230; });
(void)({ const double t244231 = 0.0092; set(get(p3_94356, NM(0), SITE(160070)), NM(135), Value(t244231), SITE(160071)); t244231; });
(void)({ const Value t244232 = get(p3_94356, NM(0), SITE(160072)); invoke(t244232, NM(136), SITE(160073), nullptr, uint32_t(0)); });
(void)({ const Value t244233 = p3_94356; ({ const Value t244234[] = {Value((-0.006)), Value(((-l_94355) - 0.003)), Value(0.012), Value(0.008), TX(4217), Value(0.0)}; invoke(t244233, NM(97), SITE(160074), t244234, uint32_t(6)); }); });
return undefined;
}
// function 154369
Value w17950(const Call& c) { Globals& G = *now_; (void)c;   const Value w_94626 = c.fn->held_()[0]; const Value h4_94627 = c.fn->held_()[1]; const Value c2_94628 = c.fn->held_()[2];  Value p2_94630 = c[0]; 
(void)({ const Value t244887 = p2_94630; ({ const Value t244888[] = {Value(0.0), Value(0.0), w_94626, h4_94627, c2_94628, G.INK21_4886, Value(0.004)}; invoke(t244887, NM(97), SITE(160368), t244888, uint32_t(7)); }); });
(void)({ const Value t244889[] = {(truthy(get(p2_94630, NM(404), SITE(160369))) ? p2_94630 : p2_94630), Value(0.03), Value((num(h4_94627) - 0.06)), Value((num(w_94626) - 0.07)), Value(4.0)}; call(G.lines_4918, undefined, t244889, uint32_t(5)); });
(void)({ const Value t244890 = p2_94630; ({ const Value t244891[] = {Value((num(w_94626) / 2.0)), Value((num(h4_94627) - 0.015)), Value(0.012), TX(15207), Value(0.0)}; invoke(t244890, NM(80), SITE(160370), t244891, uint32_t(5)); }); });
return undefined;
}
// function 154381
Value w17955(const Call& c) { (void)c;     Value p3_94636 = c[0]; 
return f4139(p3_94636, Value(0.0), Value(object()));
}
// live 154460
Value w17972(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94663 = c.fn->held_()[0];  Value p_94667 = c[0]; Value t_94668 = c[1]; 
double h4_94669 = (num(({ const Value t244973[] = {get(q2_94663, NM(815), SITE(160403))}; call(G.long2_4898, undefined, t244973, uint32_t(1)); })) / 2.0); double a2_94670 = (3.3 + h4_94669); double l_94671 = ((a2_94670 - h4_94669) - 0.55); double r_94672 = ((a2_94670 + h4_94669) + 0.5); bool back4_94673 = (less(t_94668, Value(2.7), 1) && less(t_94668, Value(4.9), 0));

if (less(t_94668, Value(2.7), 0)) {
{
(void)({ const Value t244974[] = {p_94667, get(q2_94663, NM(815), SITE(160404)), Value(a2_94670)}; call(G.auto_4900, undefined, t244974, uint32_t(3)); });
(void)f17973(back4_94673, p_94667, t_94668, r_94672, l_94671);
}
} else {
if (back4_94673) {
{
(void)f17973(back4_94673, p_94667, t_94668, r_94672, l_94671);
(void)({ const Value t244975[] = {p_94667, get(q2_94663, NM(815), SITE(160405)), Value(a2_94670)}; call(G.auto_4900, undefined, t244975, uint32_t(3)); });
}
} else {
{
(void)({ const Value t244976[] = {p_94667, get(q2_94663, NM(815), SITE(160406)), Value(a2_94670)}; call(G.auto_4900, undefined, t244976, uint32_t(3)); });
Value u_94676 = ({ const Value t244977[] = {t_94668, Value(6.2), Value(7.0)}; call(G.st3_4843, undefined, t244977, uint32_t(3)); });
(void)({ const Value t244978[] = {p_94667, Value(l_94671), TX(4289), ({ Obj* t244979 = object(4); t244979->put(NM(93), t_94668); t244979->put(NM(85), Value(1.0)); t244979->put(NM(84), TX(743)); copyInto(t244979, (truthy(u_94676) ? made(SHAPE(793), {made(SHAPE(1257), {listed({Value((0.1 + (0.24 * num(u_94676)))), Value(((-0.42) + (0.24 * num(u_94676))))}), listed({Value((0.2 * num(u_94676))), Value(((-0.42) + (0.16 * num(u_94676))))}), Value((less(u_94676, Value(0.5), 0) ? 1.0 : 0.0)), Value(0.1)})}) : Value(0.0))); Value{t244979}; })}; call(G.man2_4896, undefined, t244978, uint32_t(4)); });
if (less(u_94676, Value(0.3), 1)) {
(void)({ const Value t244980 = p_94667; ({ const Value t244981[] = {Value(((l_94671 + 0.1) + (0.24 * num(u_94676)))), Value(((1.42 - 0.42) + (0.24 * num(u_94676)))), Value(function(w17975, "", 1, {}, 2))}; invoke(t244980, NM(404), SITE(160407), t244981, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t244982[] = {p_94667, Value(Jmin(9.7, (r_94672 + 1.1))), TX(2701), made(SHAPE(2503), {add(t_94668, Value(3.0)), Value((-1.0)), TX(922)})}; call(G.man2_4896, undefined, t244982, uint32_t(4)); });
return undefined;
}
// phorn 154632
Value w17997(const Call& c) { Globals& G = *now_; (void)c;     Value q2_94747 = c[0]; 
return (truthy(get(q2_94747, NM(1935), SITE(160500))) ? made(SHAPE(2501), {Value(5.0), Value((-0.66)), Value(7.6), listed({Value(232.0), Value(218.0), Value(192.0)}), listed({listed({Value(2.5), Value(1.9), Value(2.8), Value(1.0), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.22)})}), listed({listed({Value(1.0), TX(6204), Value((-10.0)), Value(0.3)}), listed({Value(3.2), TX(914), Value((-13.0)), Value(0.5)})}), Value(function(w17998, "back", 1, {}, 2)), Value(function(w17999, "live", 2, {}, 2))}) : made(SHAPE(2504), {Value(11.5), Value(7.8), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER3_4911, listed({listed({Value(0.4), TX(13599), Value((-6.0)), Value(0.6)}), listed({Value(1.2), TX(13600), Value((-7.0)), Value(0.6)}), listed({Value(6.2), TX(13601), Value((-7.0)), Value(0.6)})}), Value(function(w18001, "back", 3, {}, 2)), Value(function(w18002, "live", 2, {}, 2))}));
}
// front5 155220
Value f18100(Value p2_95000, double W6_94983, double H5_94984) { Globals& G = *now_; 
return ({ const Value t245967[] = {p2_95000, Value(W6_94983), Value(H5_94984), Value(1.0), Value(function(w18101, "", 1, {Value(W6_94983), Value(H5_94984)}, 2))}; call(G.page3_4917, undefined, t245967, uint32_t(5)); });
}
Value w18100(const Call& c) { (void)c; const double W6_94983 = num(c.fn->held_()[0]); const double H5_94984 = num(c.fn->held_()[1]); return Value(f18100(c[0], W6_94983, H5_94984)); }
// info 155817
Value w18216(const Call& c) { (void)c;   const Value all6_95228 = c.fn->held_()[0];  Value i_95232 = c[0]; 
return ({ const Value t246851 = all6_95228; ({ const Value t246852[] = {Value(function(w18217, "", 1, {i_95232}, 2))}; invoke(t246851, NM(326), SITE(161733), t246852, uint32_t(1)); }); });
}
// function 155875
Value w18251(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_95299 = c[0]; 
return ({ const Value t247127 = self; ({ const Value t247128[] = {c2_95299}; invoke(t247127, NM(1345), SITE(161996), t247128, uint32_t(1)); }); });
}
// thumbs 155908
Value w18262(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_95330 = c[0]; Value c2_95331 = c[1]; Value shift_95332 = c[2]; 
double L2_95333 = (truthy(get(c2_95331, NM(37), SITE(162054))) ? 47.0 : 3.0); double R3_95334 = (truthy(get(c2_95331, NM(37), SITE(162055))) ? 3.0 : 47.0); Value on13_95335 = element(made(SHAPE(2550), {listed({TX(1417)}), listed({TX(555), TX(1340)}), listed({TX(1340), TX(2288)}), (truthy(shift_95332) ? listed({TX(555), TX(13678)}) : listed({TX(555)}))}), n3_95330); Value up6_95336 = (truthy(({ const Value t247187 = shift_95332; !truthy(t247187) ? t247187 : Value(!truthy(get(c2_95331, NM(173), SITE(162056)))); })) ? listed({Value(16.0), Value(13.0)}) : listed({Value(37.0), Value(13.0)})); Value br_95337 = (truthy(shift_95332) ? (truthy(get(c2_95331, NM(173), SITE(162057))) ? listed({Value(16.0), Value(19.0)}) : listed({Value(31.0), Value(19.0)})) : listed({Value(16.0), Value(34.0)})); Value box10_95338 = Value(function(w18263, "box10", 4, {on13_95335}, 2));
return glue({TX(16051), ({ const Value t247188[] = {Value(L2_95333), listed({Value(3.0), Value(10.0)}), TX(1417), (equal(n3_95330, TX(13475)) ? TX(4533) : TX(26))}; call(box10_95338, undefined, t247188, uint32_t(4)); }), (truthy(shift_95332) ? ({ const Value t247189[] = {Value(L2_95333), up6_95336, TX(13678), TX(4405)}; call(box10_95338, undefined, t247189, uint32_t(4)); }) : TX(26)), ({ const Value t247190[] = {Value(L2_95333), br_95337, TX(555), TX(4726)}; call(box10_95338, undefined, t247190, uint32_t(4)); }), ({ const Value t247191[] = {Value(R3_95334), listed({Value(3.0), Value(10.0)}), TX(1579), TX(26)}; call(box10_95338, undefined, t247191, uint32_t(4)); }), ({ const Value t247192[] = {Value(R3_95334), listed({Value(16.0), Value(34.0)}), TX(1340), TX(4550)}; call(box10_95338, undefined, t247192, uint32_t(4)); }), TX(16052)});
}
// built2 156009
Value w18305(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t247494 = ({ const Value t247493 = ({ Value t247489; t247489 = ({ const Value t247492 = ({ const Value t247490 = G.store4_3934; ({ const Value t247491[] = {TX(4414), null}; invoke(t247490, NM(147), SITE(162382), t247491, uint32_t(2)); }); }); if (t247492.none()) goto L247488; get(t247492, NM(1363), SITE(162383)); }); L247488: t247489; }); truthy(t247493) ? t247493 : Value(array()); }); ({ const Value t247495[] = {Value(function(w18306, "", 1, {}, 2))}; invoke(t247494, NM(4), SITE(162384), t247495, uint32_t(1)); }); });
}
// togAbs 157072
Value w18433(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248178[] = {TX(4461)}; call(G.flip3_5074, undefined, t248178, uint32_t(1)); });
}
// pick6 157225
Value w18451(const Call& c) { (void)c;     Value k_95556 = c[0]; Value o_95557 = c[1]; Value on13_95558 = c[2]; 
return glue({TX(16236), ({ const Value t248252 = ({ const Value t248250 = o_95557; ({ const Value t248251[] = {Value(function(w18452, "", 1, {k_95556, on13_95558}, 2))}; invoke(t248250, NM(41), SITE(163100), t248251, uint32_t(1)); }); }); ({ const Value t248253[] = {TX(26)}; invoke(t248252, NM(42), SITE(163101), t248253, uint32_t(1)); }); }), TX(4392)});
}
// levelName 157775
Value w18577(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248971[] = {get(G.S36_4966, NM(395), SITE(163773)), call(G.ruled_5010, undefined, nullptr, uint32_t(0))}; call(G.levelName_3521, undefined, t248971, uint32_t(2)); });
}
// turn 157798
Value w18592(const Call& c) { Globals& G = *now_; (void)c;     Value v_95721 = c[0]; 
return ({ const Value t249005 = G.host3_4947; ({ const Value t249006[] = {TX(1125), made(SHAPE(55), {v_95721})}; invoke(t249005, NM(2174), SITE(163814), t249006, uint32_t(2)); }); });
}
// hold3 157904
Value w18614(const Call& c) { (void)c;     Value down5_95741 = c[0]; Value up6_95742 = c[1]; 
return made(SHAPE(2568), {down5_95741, up6_95742});
}
// on 157910
Value w18617(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.pad_5152, NM(171), SITE(163901));
}
// function 157966
Value w18649(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(G.micT_5147)) {
{
(void)({ const Value t249175[] = {G.micT_5147}; call(global(NM(1219), SITE(163932)), undefined, t249175, uint32_t(1)); });
(void)(G.micT_5147 = Value(0.0));
(void)call(G.cycMic_5078, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// press 157993
Value w18657(const Call& c) { Globals& G = *now_; (void)c;      
Value c2_95751 = call(G.here2_5144, undefined, nullptr, uint32_t(0));
if (!truthy(c2_95751)) {
return ({ const Value t249203[] = {call(G.first2_5145, undefined, nullptr, uint32_t(0))}; call(G.point_5143, undefined, t249203, uint32_t(1)); });
}
(void)({ const Value t249204[] = {Value(function(w18658, "", 0, {c2_95751}, 2))}; call(G.keep3_5146, undefined, t249204, uint32_t(1)); });
return undefined;
}
void endOf39() {}
extern const Place PLACES39[] = {{(const void*)w13, "roadshape.js:74 function"},
{(const void*)f153, "germanyview.js:10 timber"}, {(const void*)w153, "germanyview.js:10 timber"},
{(const void*)w179, "germanchurches.js:49 function"},
{(const void*)f353, "road.js:164 find"}, {(const void*)w353, "road.js:164 find"},
{(const void*)w523, "figure.js:195 squeegee"},
{(const void*)w534, "figure.js:196 sticks"},
{(const void*)w737, "roadstop.js:34 function"},
{(const void*)w773, "restplace.js:22 function"},
{(const void*)w941, "stationlocal.js:122 function"},
{(const void*)w1010, "stationlocal.js:161 function"},
{(const void*)w1036, "stationwild.js:18 function"},
{(const void*)w1088, "stationwild.js:39 function"},
{(const void*)w1091, "stationwild.js:40 function"},
{(const void*)g1162, "stationwild.js:65 function"}, {(const void*)w1162, "stationwild.js:65 function"},
{(const void*)g1350, "stationmoon.js:25 function"}, {(const void*)w1350, "stationmoon.js:25 function"},
{(const void*)g1379, "stationmoon.js:34 function"}, {(const void*)w1379, "stationmoon.js:34 function"},
{(const void*)w1432, "africabeasts.js:102 function"},
{(const void*)f1693, "roadpaint.js:46 ends4"},
{(const void*)f1789, "clouds.js:100 small9"},
{(const void*)f1883, "roadview.js:225 rainbow"},
{(const void*)f1888, "roadview.js:238 lane_"},
{(const void*)f1910, "roadview.js:335 face5"},
{(const void*)f1990, "roadview.js:474 pt"},
{(const void*)f2031, "roadview.js:574 z"},
{(const void*)w2040, "roadview.js:579 function"},
{(const void*)f2293, "nevadaview.js:305 block"},
{(const void*)w2351, "nevadaland.js:122 r"},
{(const void*)f2355, "nevadaland.js:125 free4"},
{(const void*)w2365, "nevadaland.js:136 function"},
{(const void*)w2375, "nevadaland.js:159 function"},
{(const void*)w2441, "nevadacity.js:161 function"},
{(const void*)f2527, "stalls.js:48 stallRow"},
{(const void*)w2569, "asiaview.js:110 function"},
{(const void*)w2653, "asiaplaces.js:74 function"},
{(const void*)f2775, "floridaview.js:314 run9"},
{(const void*)f2868, "moonlock.js:69 P14"},
{(const void*)w2875, "moonstamp.js:42 lay"},
{(const void*)w2953, "mooncity.js:108 function"},
{(const void*)f3050, "mooncity.js:212 front5"},
{(const void*)f3102, "moonsky.js:54 nebula"},
{(const void*)w3305, "japantokyo.js:130 function"},
{(const void*)w3312, "japantokyo.js:134 function"},
{(const void*)f3453, "japanplaces.js:6 r"},
{(const void*)w3458, "japanplaces.js:11 function"},
{(const void*)w3472, "japanroad.js:24 function"},
{(const void*)w3496, "mould.js:15 function"},
{(const void*)w3617, "form3.js:135 ring5"},
{(const void*)w3688, "form3.js:179 function"},
{(const void*)f3701, "houses.js:16 ds"},
{(const void*)w3768, "meet.js:9 z"},
{(const void*)w3794, "meet.js:55 function"},
{(const void*)w3821, "skin.js:15 function"},
{(const void*)w3937, "solid.js:64 f3"},
{(const void*)w4013, "solid.js:120 function"},
{(const void*)w4043, "traffic.js:52 function"},
{(const void*)f4059, "traffic.js:331 doors2"},
{(const void*)f4077, "traffic.js:447 longnose"},
{(const void*)f4091, "traffic.js:683 PARTS"},
{(const void*)f4128, "fork.js:12 fork"},
{(const void*)w4129, "fork.js:13 P14"},
{(const void*)f4138, "fork.js:24 soft9"},
{(const void*)f4139, "shopthings.js:70 engine"}, {(const void*)w4139, "shopthings.js:70 engine"},
{(const void*)f4171, "scene.js:237 prop"},
{(const void*)f4270, "builder.js:101 door4"}, {(const void*)w4270, "builder.js:101 door4"},
{(const void*)w4397, "career.js:268 function"},
{(const void*)f4420, "career.js:343 out5"},
{(const void*)w4463, "career.js:500 function"},
{(const void*)w4571, "career.js:842 function"},
{(const void*)w4638, "shoprudy.js:35 function"},
{(const void*)w4727, "shopunder.js:47 function"},
{(const void*)w4865, "shophome.js:49 function"},
{(const void*)w4926, "shophome.js:116 function"},
{(const void*)w4967, "shopshed.js:143 view"},
{(const void*)w4978, "shopshed.js:164 at"},
{(const void*)w5163, "shopacts.js:48 function"},
{(const void*)f5254, "shopdeal.js:8 rust"},
{(const void*)w5571, "units.js:17 set"},
{(const void*)w5666, "draw.js:211 function"},
{(const void*)w5942, "dials.js:149 back"},
{(const void*)w5996, "dials.js:282 live"},
{(const void*)w6050, "dials.js:366 cell"},
{(const void*)w6067, "dials.js:380 cell"},
{(const void*)w6096, "dials.js:415 back"},
{(const void*)w6260, "germanyview.js:89 r"},
{(const void*)w6379, "alpsview.js:40 alphut"},
{(const void*)w6467, "alpsview.js:160 snowblower"},
{(const void*)w6502, "germanysights.js:73 marshchurch"},
{(const void*)w6589, "germanyland.js:43 shed"},
{(const void*)w6924, "roadknown.js:7 fresh"},
{(const void*)w6934, "roadroom.js:15 slip"},
{(const void*)w6959, "roadhand.js:12 lane"},
{(const void*)w7008, "traffic.js:24 pick0"},
{(const void*)w7025, "traffic.js:72 halt"},
{(const void*)w7049, "figure.js:12 cross"},
{(const void*)w7216, "wildkin.js:139 monkeyWalk"},
{(const void*)w7231, "roadside.js:13 paved"},
{(const void*)w7288, "roadyard.js:49 need"},
{(const void*)w7428, "stationlocal.js:16 function"},
{(const void*)w7435, "stationlocal.js:26 function"},
{(const void*)w7474, "stationmoonrest.js:10 flight"},
{(const void*)w7602, "stationlife.js:72 r"},
{(const void*)w7683, "stationlife.js:170 vac"},
{(const void*)w7721, "stationlife.js:206 function"},
{(const void*)w7740, "stationlife.js:224 outside"},
{(const void*)w7799, "stationlife.js:257 handcart"},
{(const void*)w7804, "stationlife.js:260 flash"},
{(const void*)w7809, "stationlife.js:260 kite"},
{(const void*)w7835, "roadsky.js:79 blink"},
{(const void*)w7922, "paint.js:96 idOf"},
{(const void*)w7935, "carpipes.js:32 round4"},
{(const void*)w7969, "carart.js:1321 function"},
{(const void*)f8054, "roadage.js:92 lanes2"},
{(const void*)w8078, "roadage.js:136 bite"},
{(const void*)w8121, "cloudpaint.js:27 join"},
{(const void*)w8149, "cloudpaint.js:155 frac"},
{(const void*)w8256, "wild.js:44 ground"},
{(const void*)w8322, "wild.js:149 swarm"},
{(const void*)w8334, "weatherview.js:42 rainAt"},
{(const void*)w8370, "weatherview.js:111 function"},
{(const void*)w8398, "light.js:18 rgb2"},
{(const void*)w8509, "alpssights.js:10 cypress"},
{(const void*)w8528, "alpssights.js:42 watercastle"},
{(const void*)w8660, "alpsland.js:58 lookOf3"},
{(const void*)w8709, "alpslittles.js:15 netboats"},
{(const void*)w8727, "alpslittles.js:47 flagthrower"},
{(const void*)w8730, "alpslittles.js:49 function"},
{(const void*)f8747, "alpslittles.js:77 disc"},
{(const void*)w8936, "nevadaview.js:336 function"},
{(const void*)w8954, "nevadaland.js:9 flat2"},
{(const void*)w8961, "nevadaland.js:23 has4"},
{(const void*)w8981, "nevadaland.js:31 palmtree"},
{(const void*)w9018, "nevadaland.js:178 function"},
{(const void*)w9053, "nevadacanyon.js:28 BANK4"},
{(const void*)w9083, "nevadasights.js:17 function"},
{(const void*)w9119, "nevadasights.js:55 function"},
{(const void*)w9145, "nevadasights.js:88 function"},
{(const void*)w9149, "nevadasights.js:94 pylonline"},
{(const void*)f9183, "nevadasights.js:133 y"},
{(const void*)w9256, "nevadalittles.js:53 yoga"},
{(const void*)w9299, "nevadalittles.js:109 oldwreck"},
{(const void*)w9357, "nevadalittles.js:175 horses"},
{(const void*)f9484, "africaplants.js:29 h4"},
{(const void*)w9576, "africalittles.js:49 oryxes"},
{(const void*)w9580, "africalittles.js:54 crocs"},
{(const void*)w9658, "africaview.js:29 function"},
{(const void*)w9798, "africamarket.js:33 pots"},
{(const void*)w9813, "africamarket.js:44 mats"},
{(const void*)w9826, "africamarket.js:78 r"},
{(const void*)w9871, "asiaview.js:52 function"},
{(const void*)w10029, "asiaplaces.js:159 function"},
{(const void*)w10046, "asiaplaces.js:176 splitgate"},
{(const void*)w10084, "asiaplaces.js:214 function"},
{(const void*)w10118, "africaplaces.js:8 shadow2"},
{(const void*)w10181, "africaplaces.js:162 granaries"},
{(const void*)w10211, "africaplaces.js:201 grapepickers"},
{(const void*)w10239, "africa.js:8 function"},
{(const void*)w10282, "africa.js:102 species"},
{(const void*)w10300, "africa.js:169 snowline"},
{(const void*)w10324, "asiabazaar.js:23 cane"},
{(const void*)w10441, "floridaview.js:24 baldcypress"},
{(const void*)w10600, "floridaview.js:289 fireflies"},
{(const void*)w10612, "floridaview.js:349 room"},
{(const void*)w10628, "floridaplaces.js:11 function"},
{(const void*)f10678, "floridaplaces.js:167 f3"},
{(const void*)w10698, "floridaplaces.js:194 feedstore"},
{(const void*)f10703, "floridaplaces.js:197 edge5"},
{(const void*)w10722, "floridaplaces.js:209 function"},
{(const void*)w10726, "floridaplaces.js:213 spongeboats"},
{(const void*)w10777, "floridaplaces.js:270 shellpickers"},
{(const void*)w10972, "moonstamp.js:60 sail"},
{(const void*)w11095, "mooncity.js:7 lampDay"},
{(const void*)w11100, "mooncity.js:15 hallPlace"},
{(const void*)w11185, "moonlockview.js:20 vents"},
{(const void*)w11234, "moonsights.js:18 cliffhomes"},
{(const void*)w11282, "moonrest.js:11 doors"},
{(const void*)w11284, "moonrest.js:46 resting2"},
{(const void*)w11352, "dreamview.js:161 function"},
{(const void*)w11359, "dreamview.js:190 function"},
{(const void*)w11426, "japankit.js:84 function"},
{(const void*)f11478, "japantokyo.js:26 r"},
{(const void*)w11618, "japanplaces.js:95 reflect"},
{(const void*)w11646, "japanlittles.js:31 diamond"},
{(const void*)f11724, "japanlittles.js:116 r"},
{(const void*)f11930, "rails.js:68 sh2"},
{(const void*)w11946, "alive.js:11 r"},
{(const void*)w11953, "stop.js:12 flat"},
{(const void*)w11962, "backs.js:11 alps"},
{(const void*)w12015, "moon.js:32 hill"},
{(const void*)w12374, "scene.js:25 constructor"},
{(const void*)w12376, "scene.js:25 function"},
{(const void*)w12412, "scene.js:71 function"},
{(const void*)w12436, "scene.js:90 function"},
{(const void*)w12578, "scene.js:252 mid4"},
{(const void*)w12581, "sky.js:7 soft7"},
{(const void*)w12718, "traffic.js:144 over"},
{(const void*)w12825, "traffic.js:341 sheets"},
{(const void*)w12871, "traffic.js:425 back"},
{(const void*)w12924, "traffic.js:508 first"},
{(const void*)w12957, "traffic.js:575 nose"},
{(const void*)w13057, "eight.js:58 front"},
{(const void*)w13181, "young.js:316 dash"},
{(const void*)w13208, "young.js:584 bonnet"},
{(const void*)w13359, "icons.js:443 draw"},
{(const void*)f13439, "cars3.js:459 q2"},
{(const void*)w13464, "cars2.js:214 rear"},
{(const void*)w13486, "groupc.js:5 bulb"},
{(const void*)w13534, "hoods.js:47 draw"},
{(const void*)w13545, "hoods.js:64 draw"},
{(const void*)w13557, "hoods.js:80 draw"},
{(const void*)w13615, "mirror.js:8 lean3"},
{(const void*)w13641, "rules.js:40 toSim"},
{(const void*)w13720, "folk.js:26 function"},
{(const void*)w13740, "others.js:4 unlit"},
{(const void*)w13800, "view.js:22 wire"},
{(const void*)w13831, "view.js:78 bodies"},
{(const void*)w13863, "clocks.js:7 function"},
{(const void*)w13867, "clocks.js:18 v"},
{(const void*)w13964, "clocks.js:317 show"},
{(const void*)w14002, "room.js:47 pillar"},
{(const void*)w14041, "street.js:30 door"},
{(const void*)w14103, "cars2.js:47 door"},
{(const void*)w14107, "sides.js:7 wall3"},
{(const void*)w14255, "shopthings.js:29 o"},
{(const void*)w14278, "shopthings.js:60 creeper"},
{(const void*)w14362, "shopwrecks.js:66 function"},
{(const void*)w14463, "scene.js:250 stroll"},
{(const void*)w14470, "scene.js:250 function"},
{(const void*)f14560, "scene.js:595 thick"},
{(const void*)w14613, "crash.js:92 bits"},
{(const void*)w14649, "ride.js:42 clocks"},
{(const void*)w14777, "garage.js:81 save"},
{(const void*)w14780, "garage.js:83 o"},
{(const void*)w15110, "surroundlife.js:210 function"},
{(const void*)w15127, "surround.js:35 function"},
{(const void*)w15239, "surround.js:152 function"},
{(const void*)w15255, "surround.js:163 function"},
{(const void*)w15293, "surround.js:215 cast"},
{(const void*)w15295, "surround.js:216 function"},
{(const void*)w15526, "announcer.js:61 function"},
{(const void*)w15575, "stage.js:74 function"},
{(const void*)w15674, "roadfeel.js:4 clamp24"},
{(const void*)w15709, "tour.js:55 function"},
{(const void*)w15832, "career.js:15 an"},
{(const void*)w15890, "career.js:223 function"},
{(const void*)w16029, "career.js:464 ok"},
{(const void*)w16030, "career.js:464 function"},
{(const void*)w16129, "career.js:594 price"},
{(const void*)w16140, "career.js:600 function"},
{(const void*)w16191, "career.js:873 function"},
{(const void*)w16197, "career.js:875 function"},
{(const void*)w16201, "career.js:876 function"},
{(const void*)w16256, "career.js:918 function"},
{(const void*)w16258, "career.js:920 function"},
{(const void*)w16332, "careerrun.js:25 race"},
{(const void*)f16349, "careerrun.js:52 sum5"},
{(const void*)w16365, "careerrun.js:84 title"},
{(const void*)w16374, "careerrun.js:102 function"},
{(const void*)w16504, "shopway.js:23 go"},
{(const void*)w16534, "shopollie.js:1 plan"},
{(const void*)w16640, "shopollie.js:121 state"},
{(const void*)w16666, "shopollie.js:178 function"},
{(const void*)w16681, "shopollie.js:182 at"},
{(const void*)w16857, "shophome.js:94 function"},
{(const void*)w16865, "shophome.js:98 function"},
{(const void*)w16977, "shopshed.js:72 function"},
{(const void*)w17002, "shopshed.js:101 function"},
{(const void*)w17042, "shopshed.js:161 function"},
{(const void*)w17083, "shopacts.js:169 function"},
{(const void*)w17157, "shoplife.js:35 function"},
{(const void*)g17280, "shopsound.js:32 some2"}, {(const void*)w17280, "shopsound.js:32 some2"},
{(const void*)w17308, "shop.js:14 function"},
{(const void*)w17323, "shop.js:33 function"},
{(const void*)w17519, "shopbig.js:21 flash3"},
{(const void*)w17572, "firstplaces.js:7 rng7"},
{(const void*)w17573, "firstplaces.js:7 function"},
{(const void*)w17819, "tin.js:70 function"},
{(const void*)w17887, "lastweek.js:79 function"},
{(const void*)w17950, "weekcard.js:91 function"},
{(const void*)w17955, "weekcard.js:92 function"},
{(const void*)w17972, "weekcard.js:104 live"},
{(const void*)w17997, "weekcard.js:119 phorn"},
{(const void*)f18100, "weekcard.js:185 front5"}, {(const void*)w18100, "weekcard.js:185 front5"},
{(const void*)w18216, "careerview.js:166 info"},
{(const void*)w18251, "careerview.js:193 function"},
{(const void*)w18262, "careerview.js:215 thumbs"},
{(const void*)w18305, "main.js:21 built2"},
{(const void*)w18433, "main.js:257 togAbs"},
{(const void*)w18451, "main.js:286 pick6"},
{(const void*)w18577, "main.js:402 levelName"},
{(const void*)w18592, "main.js:407 turn"},
{(const void*)w18614, "main.js:425 hold3"},
{(const void*)w18617, "main.js:427 on"},
{(const void*)w18649, "main.js:430 function"},
{(const void*)w18657, "main.js:432 press"},
{(const void*)endOf39, nullptr}};
extern const size_t PLACED39 = sizeof PLACES39 / sizeof(Place);
