#include "game.hpp"
// lie 7950
Value f64(Value D9_6899, Value ground4_6900, Value X_6901, Value H6_6902, Value z_6903, double T4_6904, Value prof_6905, double near13_6906, double reach6_6907, Value memo2_6908, double k_6909, double soft9_6910, double foot7_6911) { Globals& G = *now_; if (missing(reach6_6907)) reach6_6907 = 1000000000.0; if (missing(memo2_6908)) memo2_6908 = Value(object()); if (missing(k_6909)) k_6909 = 1.0; if (missing(soft9_6910)) soft9_6910 = 0.0; if (missing(foot7_6911)) foot7_6911 = 0.0; 
double ex_6912 = (num(get(D9_6899, NM(0), SITE(466))) * T4_6904); double ez_6913 = (num(get(D9_6899, NM(88), SITE(467))) * T4_6904);
double tl_6914 = 1.0;
if (less(add(z_6903, Value(ez_6913)), Value(near13_6906), 0)) {
(void)(tl_6914 = Jmax(0.02, ((num(z_6903) - near13_6906) / (-ez_6913))));
}
if (((std::fabs(ez_6913) * tl_6914) > reach6_6907)) {
(void)(tl_6914 = (reach6_6907 / std::fabs(ez_6913)));
}
if ((({ Value t562 = get(memo2_6908, NM(179), SITE(468)); !equal(t562, get(D9_6899, NM(179), SITE(469))); }) || (std::fabs(({ Value t563 = get(memo2_6908, NM(180), SITE(470)); (num(t563) - tl_6914); })) > 0.08))) {
{
(void)({ const Value t564 = get(D9_6899, NM(179), SITE(471)); set(memo2_6908, NM(179), t564, SITE(472)); t564; });
(void)({ const double t565 = tl_6914; set(memo2_6908, NM(180), Value(t565), SITE(473)); t565; });
(void)({ const Value t567 = ({ const Value t566[] = {add(X_6901, Value(((ex_6912 * tl_6914) / 2.0))), add(z_6903, Value(((ez_6913 * tl_6914) / 2.0)))}; call(ground4_6900, undefined, t566, uint32_t(2)); }); set(memo2_6908, NM(75), t567, SITE(474)); t567; });
(void)({ const Value t569 = ({ const Value t568[] = {add(X_6901, Value((ex_6912 * tl_6914))), add(z_6903, Value((ez_6913 * tl_6914)))}; call(ground4_6900, undefined, t568, uint32_t(2)); }); set(memo2_6908, NM(76), t569, SITE(475)); t569; });
}
}
double t0_6915 = tl_6914; double ray_6916 = (T4_6904 * Jhypot(1.0, num(get(D9_6899, NM(168), SITE(476)))));
(void)(tl_6914 = Jmax(0.05, ({ double t571 = tl_6914; (t571 + Jmax((-0.3), ({ double t570 = f65(tl_6914, foot7_6911, soft9_6910, ray_6916); (t570 / Jmax(0.3, (num(get(D9_6899, NM(168), SITE(477))) * T4_6904))); }))); })));
if ((less(add(z_6903, Value((ez_6913 * tl_6914))), Value(near13_6906), 0) && (ez_6913 < 0.0))) {
(void)(tl_6914 = Jmax(0.02, ((num(z_6903) - near13_6906) / (-ez_6913))));
}
Value L2_6919 = Value(array()); Value R3_6920 = Value(array());
double last3_6921 = 0.0;
{ double i_6925 = 0.0;
for (; ({ double t573 = i_6925; less(Value(t573), lengthOf(G.LEVELS_254, SITE(478)), 0); }); (i_6925 = (i_6925 + 1.0))) {
{
double u_6926 = ({ Value t575 = ({ Value t574 = G.LEVELS_254; element(t574, i_6925); }); Jmin(num(t575), tl_6914); }); double w_6927 = Jmax(0.0, ({ double t576 = ((num(element(prof_6905, i_6925)) * T4_6904) * k_6909); (t576 + f65(u_6926, foot7_6911, soft9_6910, ray_6916)); })); Value y_6928 = f66(u_6926, t0_6915, H6_6902, memo2_6908);
(void)({ const Value t577 = L2_6919; ({ const Value t578[] = {Value(({ Value t579 = add(X_6901, Value((ex_6912 * u_6926))); (num(t579) - (num(get(D9_6899, NM(177), SITE(479))) * w_6927)); })), y_6928, Value(Jmax(near13_6906, ({ Value t580 = add(z_6903, Value((ez_6913 * u_6926))); (num(t580) - (num(get(D9_6899, NM(178), SITE(480))) * w_6927)); })))}; invoke(t577, NM(5), SITE(481), t578, uint32_t(3)); }); });
(void)({ const Value t581 = R3_6920; ({ const Value t582[] = {listed({({ Value t583 = add(X_6901, Value((ex_6912 * u_6926))); add(t583, Value((num(get(D9_6899, NM(177), SITE(482))) * w_6927))); }), y_6928, Value(Jmax(near13_6906, num(({ Value t584 = add(z_6903, Value((ez_6913 * u_6926))); add(t584, Value((num(get(D9_6899, NM(178), SITE(483))) * w_6927))); }))))})}; invoke(t581, NM(5), SITE(484), t582, uint32_t(1)); }); });
(void)(last3_6921 = u_6926);
if (({ Value t586 = ({ Value t585 = G.LEVELS_254; element(t585, i_6925); }); less(t586, Value(tl_6914), 3); })) {
break;
}
}
} }
if (({ double t587 = last3_6921; (t587 < tl_6914); })) {
(void)({ const Value t588 = L2_6919; ({ const Value t589[] = {add(X_6901, Value((ex_6912 * tl_6914))), f66(tl_6914, t0_6915, H6_6902, memo2_6908), add(z_6903, Value((ez_6913 * tl_6914)))}; invoke(t588, NM(5), SITE(485), t589, uint32_t(3)); }); });
}
{ double i_6929 = (num(lengthOf(R3_6920, SITE(486))) - 1.0);
for (; (i_6929 >= 0.0); (i_6929 = (i_6929 - 1.0))) {
(void)({ const Value t591 = L2_6919; ({ Arr* t592 = array(1); spread(t592, element(R3_6920, i_6929)); const Value t592r = invoke(t591, NM(5), SITE(487), t592->a, uint32_t(t592->n)); keep(t592); t592r; }); });
} }
(void)({ const Value t593 = add(z_6903, Value(Jmin(0.0, (ez_6913 * tl_6914)))); set(L2_6919, NM(65), t593, SITE(488)); t593; });
return L2_6919;
}
// box 8343
Value w99(const Call& c) { (void)c;   Box* P14_7192 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_7203 = c[0]; Value b_7204 = c[1]; Value w_7205 = c[2]; Value h4_7206 = c[3]; Value q2_7207 = c[4]; Value t930 = c[5]; if (t930.undef()) t930 = Value(true); Value s2_7208 = t930; 
(void)({ const Value t931 = P14_7192->v; ({ const Value t932[] = {listed({listed({a2_7203, b_7204}), listed({add(a2_7203, w_7205), b_7204}), listed({add(a2_7203, w_7205), add(b_7204, h4_7206)}), listed({a2_7203, add(b_7204, h4_7206)})}), q2_7207, s2_7208}; invoke(t931, NM(211), SITE(662), t932, uint32_t(3)); }); });
return undefined;
}
// timber 9538
Value f156(Value K_7776, Value x_7777, Value y_7778, Value m3_7779, Value o_7780) { Globals& G = *now_; 
const Value t2001 = K_7776; needObject(t2001); Value c2_7781 = get(t2001, NM(110), SITE(1369)); Value mat5_7783 = ({ const Value t2003 = get(o_7780, NM(206), SITE(1370)); truthy(t2003) ? t2003 : ({ const Value t2002[] = {K_7776}; call(G.near_345, undefined, t2002, uint32_t(1)); }); }); Value w_7784 = ({ const Value t2004 = get(o_7780, NM(30), SITE(1371)); truthy(t2004) ? t2004 : Value(9.0); }); Value fl_7785 = ({ const Value t2005 = get(o_7780, NM(232), SITE(1372)); truthy(t2005) ? t2005 : Value(2.0); }); double H1_7786 = 2.9; double H6_7787 = (H1_7786 + ((num(fl_7785) - 1.0) * 2.7)); double rise_7788 = (num(w_7784) * (0.5 + (0.1 * num(f157(1.0, o_7780))))); bool all6_7789 = less(m3_7779, Value(3.0), 1); Value P14_7790 = ({ const Value t2006[] = {K_7776, x_7777, y_7778, m3_7779, ({ const Value t2007 = get(o_7780, NM(205), SITE(1373)); truthy(t2007) ? t2007 : get(K_7776, NM(205), SITE(1374)); })}; call(G.pen_346, undefined, t2006, uint32_t(5)); }); Value wall4_7791 = ({ const Value t2008[] = {({ Value t2010 = listed({listed({Value(222.0), Value(212.0), Value(188.0)}), listed({Value(214.0), Value(206.0), Value(192.0)}), listed({Value(204.0), Value(178.0), Value(128.0)}), listed({Value(196.0), Value(166.0), Value(146.0)})}); element(t2010, (({ Value t2009 = get(o_7780, NM(256), SITE(1376)); !equal(t2009, ({ 0.0; undefined; })); }) ? Jmod((Jmod(num(get(o_7780, NM(256), SITE(1375))), 4.0) + 4.0), 4.0) : double(i32((num(f157(2.0, o_7780)) * 4.0)) | i32(0.0)))); })}; call(mat5_7783, undefined, t2008, uint32_t(1)); }); Value wood4_7792 = ({ const Value t2011[] = {({ Value t2013 = listed({listed({Value(84.0), Value(58.0), Value(44.0)}), listed({Value(70.0), Value(56.0), Value(50.0)}), listed({Value(112.0), Value(60.0), Value(46.0)})}); element(t2013, (({ Value t2012 = get(o_7780, NM(256), SITE(1378)); !equal(t2012, ({ 0.0; undefined; })); }) ? Jmod((Jmod(num(get(o_7780, NM(256), SITE(1377))), 3.0) + 3.0), 3.0) : double(i32((num(f157(3.0, o_7780)) * 3.0)) | i32(0.0)))); })}; call(mat5_7783, undefined, t2011, uint32_t(1)); }); Value ground4_7793 = ({ const Value t2014[] = {({ Value t2015 = listed({listed({Value(176.0), Value(164.0), Value(146.0)}), listed({Value(150.0), Value(134.0), Value(120.0)}), listed({Value(206.0), Value(196.0), Value(176.0)})}); element(t2015, double(i32((num(f157(4.0, o_7780)) * 3.0)) | i32(0.0))); })}; call(mat5_7783, undefined, t2014, uint32_t(1)); });
(void)({ const double t2016 = (all6_7789 ? 1.0 : 0.7); set(c2_7781, NM(144), Value(t2016), SITE(1379)); t2016; });
(void)({ const Value t2017 = P14_7790; ({ const Value t2018[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H1_7786)}), listed({w_7784, Value(H1_7786)}), listed({w_7784, Value((-0.3))})}), ground4_7793}; invoke(t2017, NM(211), SITE(1380), t2018, uint32_t(2)); }); });
(void)({ const Value t2019 = P14_7790; ({ const Value t2020[] = {listed({listed({Value(0.0), Value(H1_7786)}), listed({Value(0.0), Value(H6_7787)}), listed({Value((num(w_7784) / 2.0)), Value((H6_7787 + rise_7788))}), listed({w_7784, Value(H6_7787)}), listed({w_7784, Value(H1_7786)})}), wall4_7791}; invoke(t2019, NM(211), SITE(1381), t2020, uint32_t(2)); }); });
double n3_7794 = Jmax(3.0, Jround((num(w_7784) / 1.9))); double g_7795 = (num(w_7784) / n3_7794); Value l_7796 = Value(array());
{ double b_7803 = H1_7786;
for (; (b_7803 < (H6_7787 + (rise_7788 * 0.8))); (void)(b_7803 = ({ double t2021 = b_7803; (t2021 + ((b_7803 < H6_7787) ? 2.7 : (rise_7788 * 0.42))); }))) {
(void)({ const Value t2023 = l_7796; ({ const Value t2024[] = {listed({listed({Value(f158(b_7803, H6_7787, rise_7788, w_7784)), Value(b_7803)}), listed({Value((num(w_7784) - f158(b_7803, H6_7787, rise_7788, w_7784))), Value(b_7803)})})}; invoke(t2023, NM(5), SITE(1382), t2024, uint32_t(1)); }); });
} }
if (less(m3_7779, Value(0.9), 1)) {
{
{ double e_7804 = 0.0;
for (; (e_7804 <= n3_7794); (e_7804 = (e_7804 + 1.0))) {
{
double a2_7805 = (e_7804 * g_7795); double top2_7806 = Jmin((H6_7787 + (rise_7788 * 0.92)), (H6_7787 + (rise_7788 * (1.0 - ({ double t2026 = std::fabs((a2_7805 - (num(w_7784) / 2.0))); (t2026 / (num(w_7784) / 2.0)); })))));
(void)({ const Value t2027 = l_7796; ({ const Value t2028[] = {listed({listed({Value(a2_7805), Value(H1_7786)}), listed({Value(a2_7805), Value(Jmax(H6_7787, top2_7806))})})}; invoke(t2027, NM(5), SITE(1383), t2028, uint32_t(1)); }); });
}
} }
}
}
if (less(m3_7779, Value(1.7), 1)) {
{ double f3_7807 = 1.0;
for (; less(Value(f3_7807), fl_7785, 0); (f3_7807 = (f3_7807 + 1.0))) {
{
double b_7808 = (H1_7786 + ((f3_7807 - 1.0) * 2.7));
(void)({ const Value t2030 = l_7796; ({ const Value t2031[] = {listed({listed({Value(0.0), Value((b_7808 + 1.9))}), listed({Value(g_7795), Value(b_7808)})}), listed({listed({w_7784, Value((b_7808 + 1.9))}), listed({Value((num(w_7784) - g_7795)), Value(b_7808)})})}; invoke(t2030, NM(5), SITE(1384), t2031, uint32_t(2)); }); });
if ((n3_7794 > 4.0)) {
{
double a2_7809 = ((1.0 + double(i32((num(f157((5.0 + f3_7807), o_7780)) * (n3_7794 - 3.0))) | i32(0.0))) * g_7795);
(void)({ const Value t2032 = l_7796; ({ const Value t2033[] = {listed({listed({Value(a2_7809), Value(b_7808)}), listed({Value((a2_7809 + g_7795)), Value((b_7808 + 1.1))})}), listed({listed({Value((a2_7809 + g_7795)), Value(b_7808)}), listed({Value(a2_7809), Value((b_7808 + 1.1))})})}; invoke(t2032, NM(5), SITE(1385), t2033, uint32_t(2)); }); });
}
}
(void)({ const Value t2034 = l_7796; ({ const Value t2035[] = {listed({listed({Value(0.0), Value((b_7808 + 1.1))}), listed({w_7784, Value((b_7808 + 1.1))})})}; invoke(t2034, NM(5), SITE(1386), t2035, uint32_t(1)); }); });
}
} }
}
(void)({ const Value t2036 = P14_7790; ({ const Value t2037[] = {l_7796, wood4_7792, Value((all6_7789 ? (0.2 * num(m3_7779)) : 0.8))}; invoke(t2036, NM(213), SITE(1387), t2037, uint32_t(3)); }); });
(void)({ const Value t2039 = ({ const Value t2038 = get(o_7780, NM(205), SITE(1388)); truthy(t2038) ? t2038 : get(K_7776, NM(205), SITE(1389)); }); set(c2_7781, NM(140), t2039, SITE(1390)); t2039; });
(void)({ const double t2040 = 0.7; set(c2_7781, NM(144), Value(t2040), SITE(1391)); t2040; });
if (less(m3_7779, Value(1.0), 1)) {
{
{ double f3_7810 = 1.0;
for (; less(Value(f3_7810), fl_7785, 0); (f3_7810 = (f3_7810 + 1.0))) {
{ double e_7811 = 0.0;
for (; (e_7811 < n3_7794); (e_7811 = (e_7811 + 1.0))) {
if (truthy(({ const double t2044 = double(i32(({ double t2043 = e_7811; (t2043 + f3_7810); })) & i32(1.0)); truthy(t2044) ? Value(t2044) : Value((n3_7794 < 4.0)); }))) {
(void)({ const Value t2045 = P14_7790; ({ const Value t2046[] = {Value(((e_7811 * g_7795) + (g_7795 * 0.22))), Value(((H1_7786 + ((f3_7810 - 1.0) * 2.7)) + 1.2)), Value((g_7795 * 0.56)), Value(1.1), ({ const Value t2047[] = {K_7776, ({ const Value t2048[] = {get(o_7780, NM(86), SITE(1392)), Value((20.0 + f3_7810)), Value(e_7811)}; call(G.hash_29, undefined, t2048, uint32_t(3)); })}; call(G.pane_347, undefined, t2047, uint32_t(2)); }), Value(all6_7789)}; invoke(t2045, NM(212), SITE(1393), t2046, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t2049 = P14_7790; ({ const Value t2050[] = {Value(((num(w_7784) / 2.0) - 0.45)), Value((H6_7787 + (rise_7788 * 0.12))), Value(0.9), Value(1.0), ({ const Value t2051[] = {K_7776, f157(30.0, o_7780)}; call(G.pane_347, undefined, t2051, uint32_t(2)); }), Value(all6_7789)}; invoke(t2049, NM(212), SITE(1394), t2050, uint32_t(6)); }); });
if (all6_7789) {
{
(void)({ const Value t2052 = P14_7790; ({ const Value t2053[] = {Value((num(w_7784) * 0.14)), Value(0.0), Value(1.1), Value(2.1), ({ const Value t2054[] = {listed({Value(88.0), Value(62.0), Value(46.0)})}; call(mat5_7783, undefined, t2054, uint32_t(1)); })}; invoke(t2052, NM(212), SITE(1395), t2053, uint32_t(5)); }); });
(void)({ const Value t2055 = P14_7790; ({ const Value t2056[] = {Value((num(w_7784) * 0.42)), Value(1.0), Value((num(w_7784) * 0.4)), Value(1.2), ({ const Value t2057[] = {K_7776, f157(31.0, o_7780)}; call(G.pane_347, undefined, t2057, uint32_t(2)); })}; invoke(t2055, NM(212), SITE(1396), t2056, uint32_t(5)); }); });
{ double f3_7812 = 1.0;
for (; less(Value(f3_7812), fl_7785, 0); (f3_7812 = (f3_7812 + 1.0))) {
if (((less(get(K_7776, NM(307), SITE(1397)), Value(0.3), 0) && less(get(get(K_7776, NM(154), SITE(1398)), NM(231), SITE(1399)), Value(0.1), 1)) && less(f157(33.0, o_7780), Value(0.6), 0))) {
{
{ double e_7813 = 0.0;
for (; (e_7813 < n3_7794); (e_7813 = (e_7813 + 1.0))) {
if (truthy(double(i32(({ double t2060 = e_7813; (t2060 + f3_7812); })) & i32(1.0)))) {
(void)({ const Value t2061 = P14_7790; ({ const Value t2062[] = {Value(((e_7813 * g_7795) + (g_7795 * 0.16))), Value(((H1_7786 + ((f3_7812 - 1.0) * 2.7)) + 0.98)), Value((g_7795 * 0.68)), Value(0.24), ({ const Value t2063[] = {listed({Value(190.0), Value(62.0), Value(66.0)})}; call(mat5_7783, undefined, t2063, uint32_t(1)); }), Value(false)}; invoke(t2061, NM(212), SITE(1400), t2062, uint32_t(6)); }); });
}
} }
}
}
} }
}
}
}
}
double th_7798 = 0.42; double k_7799 = (rise_7788 / (num(w_7784) / 2.0)); Value roof4_7800 = (less(get(K_7776, NM(307), SITE(1403)), Value(0.4), 1) ? ({ const Value t2064[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; call(mat5_7783, undefined, t2064, uint32_t(1)); }) : ({ const Value t2066 = ({ const Value t2065 = get(mat5_7783, NM(230), SITE(1401)); truthy(t2065) ? t2065 : mat5_7783; }); ({ const Value t2067[] = {(truthy(get(o_7780, NM(325), SITE(1402))) ? listed({Value(88.0), Value(92.0), Value(100.0)}) : ({ Value t2068 = listed({listed({Value(148.0), Value(78.0), Value(58.0)}), listed({Value(134.0), Value(70.0), Value(54.0)}), listed({Value(120.0), Value(74.0), Value(62.0)})}); element(t2068, double(i32((num(f157(6.0, o_7780)) * 3.0)) | i32(0.0))); }))}; call(t2066, undefined, t2067, uint32_t(1)); }); }));
(void)({ const double t2069 = (all6_7789 ? 1.0 : 0.7); set(c2_7781, NM(144), Value(t2069), SITE(1404)); t2069; });
(void)({ const Value t2070 = P14_7790; ({ const Value t2071[] = {listed({listed({Value((-0.55)), Value((H6_7787 - (0.55 * k_7799)))}), listed({Value((num(w_7784) / 2.0)), Value((H6_7787 + rise_7788))}), listed({add(w_7784, Value(0.55)), Value((H6_7787 - (0.55 * k_7799)))}), listed({add(w_7784, Value(0.55)), Value(((H6_7787 - (0.55 * k_7799)) + th_7798))}), listed({Value((num(w_7784) / 2.0)), Value(((H6_7787 + rise_7788) + (th_7798 * 1.5)))}), listed({Value((-0.55)), Value(((H6_7787 - (0.55 * k_7799)) + th_7798))})}), roof4_7800}; invoke(t2070, NM(211), SITE(1405), t2071, uint32_t(2)); }); });
if (less(m3_7779, Value(1.2), 1)) {
{
double a2_7814 = (num(w_7784) * 0.7); double b_7815 = (H6_7787 + (rise_7788 * 0.6));
(void)({ const Value t2072 = P14_7790; ({ const Value t2073[] = {Value(a2_7814), Value(b_7815), Value(0.7), Value(1.7), ({ const Value t2074[] = {listed({Value(150.0), Value(104.0), Value(84.0)})}; call(mat5_7783, undefined, t2074, uint32_t(1)); })}; invoke(t2072, NM(212), SITE(1406), t2073, uint32_t(5)); }); });
}
}
return undefined;
}
Value w156(const Call& c) { (void)c;  return Value(f156(c[0], c[1], c[2], c[3], c[4])); }
// mast 11013
Value f195(Value K_8066, Value P14_8067, Value a2_8068, double H6_8069, double on13_8070) { 
(void)({ const Value t2574 = P14_8067; ({ const Value t2575[] = {listed({listed({Value((num(a2_8068) - 2.6)), Value((-1.0))}), listed({Value((num(a2_8068) - 1.6)), Value(H6_8069)})}), listed({listed({add(a2_8068, Value(2.6)), Value((-1.0))}), listed({add(a2_8068, Value(1.6)), Value(H6_8069)})}), Value(16.0), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(Jmax(0.9, (0.3 * num(get(P14_8067, NM(200), SITE(1685))))))}; invoke(t2574, NM(224), SITE(1686), t2575, uint32_t(5)); }); });
(void)({ const Value t2576 = P14_8067; ({ const Value t2577[] = {listed({listed({listed({Value((num(a2_8068) - 2.6)), Value((-1.0))}), listed({Value((num(a2_8068) - 1.6)), Value(H6_8069)})}), listed({listed({add(a2_8068, Value(2.6)), Value((-1.0))}), listed({add(a2_8068, Value(1.6)), Value(H6_8069)})})}), listed({Value(168.0), Value(174.0), Value(176.0)}), Value(Jmax(1.1, (0.5 * num(get(P14_8067, NM(200), SITE(1687))))))}; invoke(t2576, NM(213), SITE(1688), t2577, uint32_t(3)); }); });
(void)({ const Value t2578 = P14_8067; ({ const Value t2579[] = {Value((num(a2_8068) - 5.0)), Value(H6_8069), Value(10.0), Value(5.0), listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t2578, NM(212), SITE(1689), t2579, uint32_t(5)); }); });
if ((on13_8070 > 0.02)) {
{
(void)({ const Value t2580 = P14_8067; ({ const Value t2581[] = {Value((num(a2_8068) - 4.6)), Value((H6_8069 + 0.4)), Value(9.2), Value(4.2), ({ const Value t2582 = K_8066; ({ const Value t2583[] = {listed({Value(244.0), Value(248.0), Value(255.0)}), Value(Jmin(1.0, on13_8070))}; invoke(t2582, NM(198), SITE(1690), t2583, uint32_t(2)); }); }), Value(false)}; invoke(t2580, NM(212), SITE(1691), t2581, uint32_t(6)); }); });
Value c2_8071 = get(K_8066, NM(110), SITE(1692)); double r_8072 = (26.0 * num(get(P14_8067, NM(200), SITE(1693)))); Value x_8073 = ({ const Value t2584 = P14_8067; ({ const Value t2585[] = {a2_8068}; invoke(t2584, NM(90), SITE(1694), t2585, uint32_t(1)); }); }); Value y_8074 = ({ const Value t2586 = P14_8067; ({ const Value t2587[] = {Value((H6_8069 + 2.5))}; invoke(t2586, NM(207), SITE(1695), t2587, uint32_t(1)); }); }); Value g_8075 = ({ const Value t2588 = c2_8071; ({ const Value t2589[] = {x_8073, y_8074, Value(0.0), x_8073, y_8074, Value(r_8072)}; invoke(t2588, NM(244), SITE(1696), t2589, uint32_t(6)); }); });
(void)({ const Value t2590 = g_8075; ({ const Value t2591[] = {Value(0.0), ({ const Value t2592 = K_8066; ({ const Value t2593[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.42 * on13_8070))}; invoke(t2592, NM(198), SITE(1697), t2593, uint32_t(2)); }); })}; invoke(t2590, NM(234), SITE(1698), t2591, uint32_t(2)); }); });
(void)({ const Value t2594 = g_8075; ({ const Value t2595[] = {Value(0.25), ({ const Value t2596 = K_8066; ({ const Value t2597[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.16 * on13_8070))}; invoke(t2596, NM(198), SITE(1699), t2597, uint32_t(2)); }); })}; invoke(t2594, NM(234), SITE(1700), t2595, uint32_t(2)); }); });
(void)({ const Value t2598 = g_8075; ({ const Value t2599[] = {Value(0.6), ({ const Value t2600 = K_8066; ({ const Value t2601[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value((0.04 * on13_8070))}; invoke(t2600, NM(198), SITE(1701), t2601, uint32_t(2)); }); })}; invoke(t2598, NM(234), SITE(1702), t2599, uint32_t(2)); }); });
(void)({ const Value t2602 = g_8075; ({ const Value t2603[] = {Value(1.0), ({ const Value t2604 = K_8066; ({ const Value t2605[] = {listed({Value(226.0), Value(238.0), Value(255.0)}), Value(0.0)}; invoke(t2604, NM(198), SITE(1703), t2605, uint32_t(2)); }); })}; invoke(t2602, NM(234), SITE(1704), t2603, uint32_t(2)); }); });
(void)({ const Value t2606 = g_8075; set(c2_8071, NM(49), t2606, SITE(1705)); t2606; });
(void)({ const Value t2607 = c2_8071; ({ const Value t2608[] = {Value((num(x_8073) - r_8072)), Value((num(y_8074) - r_8072)), Value((2.0 * r_8072)), Value((2.0 * r_8072))}; invoke(t2607, NM(243), SITE(1706), t2608, uint32_t(4)); }); });
}
}
return undefined;
}
// function 11901
Value w212(const Call& c) { (void)c;      
return Value(0.0);
}
// Yb 14770
double f242(Value b_8483, Value y_8455, Value m3_8456) { 
return (num(y_8455) - (num(b_8483) * num(m3_8456)));
}
Value w242(const Call& c) { (void)c; const Value y_8455 = c.fn->held_()[0]; const Value m3_8456 = c.fn->held_()[1]; return Value(f242(c[0], y_8455, m3_8456)); }
// function 14899
Value w251(const Call& c) { (void)c;   const Value w_8518 = c.fn->held_()[0];  const Value t3862 = listOf(c[0]); Value a2_8553 = element(t3862, 0.0); Value b_8554 = element(t3862, 1.0); 
return listed({Value((num(w_8518) - num(a2_8553))), b_8554});
}
// function 16855
Value w265(const Call& c) { (void)c;     Value q2_8657 = c[0]; 
return Value((((equal(get(q2_8657, NM(9), SITE(2538)), TX(45)) || equal(get(q2_8657, NM(9), SITE(2539)), TX(44))) || equal(get(q2_8657, NM(9), SITE(2540)), TX(46))) || equal(get(q2_8657, NM(9), SITE(2541)), TX(166))));
}
// fuel 17152
Value w297(const Call& c) { (void)c;   const Value taken_8769 = c.fn->held_()[0]; const Value put5_8771 = c.fn->held_()[1]; const Value r_8728 = c.fn->held_()[2]; const Value c2_8726 = c.fn->held_()[3]; Box* NAMES13_8663 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value items_8768 = c.fn->held_()[5];  Value x2_8929 = c[0]; Value over21_8930 = c[1]; 
(void)({ const Value t4629 = taken_8769; ({ const Value t4630[] = {listed({Value((num(x2_8929) - 1100.0)), add(x2_8929, Value(350.0))})}; invoke(t4629, NM(5), SITE(2905), t4630, uint32_t(1)); }); });
(void)f286(TX(17), x2_8929, made(SHAPE(57), {f330(r_8728, get(c2_8726, NM(68), SITE(2906)), NAMES13_8663), TX(186), over21_8930, Value(std::floor((num(call(r_8728, undefined, nullptr, uint32_t(0))) * 1000000.0))), TX(26), Value((Jround((num(add(Value(1.72), ({ const Value t4631 = r_8728; ({ const Value t4632[] = {Value((-0.05)), Value(0.05)}; invoke(t4631, NM(410), SITE(2907), t4632, uint32_t(2)); }); }))) * 1000.0)) / 1000.0))}), c2_8726, items_8768);
return undefined;
}
// function 17173
Value w299(const Call& c) { (void)c;   const Value c2_8726 = c.fn->held_()[0]; Box* owners_8685 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* seed2_8658 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* REG_8661 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* journeys9_8668 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* JOURNEYS_8662 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value q2_8946 = c[0]; 
return f365(c2_8726, element(q2_8946, 0.0), owners_8685, seed2_8658, REG_8661, journeys9_8668, JOURNEYS_8662);
}
// journey 16887
Value f331(Value j_9058, Box* journeys9_8668, Box* JOURNEYS_8662, Box* seed2_8658) { 
return f326(journeys9_8668->v, j_9058, Value(function(w332, "", 0, {Value(reinterpret_cast<uint64_t>(JOURNEYS_8662), 0), j_9058, Value(reinterpret_cast<uint64_t>(seed2_8658), 0)}, 2)), 6.0);
}
// function 17479
Value w399(const Call& c) { (void)c;   const Value b_9252 = c.fn->held_()[0]; const Value a2_9251 = c.fn->held_()[1]; const Value kind4_9253 = c.fn->held_()[2]; const Value out8_9254 = c.fn->held_()[3];  Value c2_9255 = c[0]; 
for (Walk t5021(get(c2_9255, NM(419), SITE(3243))); t5021.next();) { Value i_9256 = t5021.now();
if (((less(get(i_9256, NM(64), SITE(3244)), b_9252, 0) && less(({ const Value t5022 = get(i_9256, NM(65), SITE(3245)); !t5022.none() ? t5022 : get(i_9256, NM(64), SITE(3246)); }), a2_9251, 3)) && (!truthy(kind4_9253) || equal(get(i_9256, NM(9), SITE(3247)), kind4_9253)))) {
(void)({ const Value t5023 = out8_9254; ({ const Value t5024[] = {i_9256}; invoke(t5023, NM(5), SITE(3248), t5024, uint32_t(1)); }); });
}
}
return undefined;
}
// function 22498
Value w493(const Call& c) { (void)c;   const bool big3_10058 = truthy(c.fn->held_()[0]); const Value l_10106 = c.fn->held_()[1]; const double w_10052 = num(c.fn->held_()[2]); const Value line8_10055 = c.fn->held_()[3]; const Value c2_10045 = c.fn->held_()[4]; const Value cols_10107 = c.fn->held_()[5];   
if (big3_10058) {
{
(void)f491(({ const Value t6992 = l_10106; ({ const Value t6993[] = {Value(function(w494, "", 1, {}, 2))}; invoke(t6992, NM(4), SITE(4767), t6993, uint32_t(1)); }); }), (1.3 * w_10052), 0.0, c2_10045);
(void)({ const Value t6994 = line8_10055; set(c2_10045, NM(49), t6994, SITE(4768)); t6994; });
(void)({ const Value t6995 = c2_10045; invoke(t6995, NM(143), SITE(4769), nullptr, uint32_t(0)); });
}
}
for (Walk t6996(cols_10107); t6996.next();) { Value q2_10122 = t6996.now();
{
(void)f491(({ const Value t6997 = l_10106; ({ const Value t6998[] = {Value(function(w495, "", 1, {q2_10122}, 2))}; invoke(t6997, NM(4), SITE(4770), t6998, uint32_t(1)); }); }), 0.0, (1.1 * w_10052), c2_10045);
(void)({ const Value t6999 = q2_10122; set(c2_10045, NM(49), t6999, SITE(4771)); t6999; });
(void)({ const Value t7000 = c2_10045; invoke(t7000, NM(143), SITE(4772), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// straw 22843
Value f518(Value a2_10223, Value b_10224, Value S37_10202, Value tint4_10197, Value c2_10194, Value w_10195, Value line8_10198) { Globals& G = *now_; 
Value p_10225 = listed({add(element(S37_10202, 0.0), Value(0.13)), add(element(S37_10202, 1.0), Value(0.1))}); Value d_10226 = ({ const Value t7306[] = {Value((num(element(p_10225, 0.0)) - num(a2_10223))), Value((num(element(p_10225, 1.0)) - num(b_10224)))}; call(G.hypot2_714, undefined, t7306, uint32_t(2)); });
if (less(d_10226, Value(0.36), 1)) {
{
(void)({ Value t7308 = listed({listed({a2_10223, b_10224}), listed({add(a2_10223, Value(0.02)), add(b_10224, Value(0.1))})}); f516(t7308, 0.014, ({ const Value t7307[] = {TX(330)}; call(tint4_10197, undefined, t7307, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
return undefined;
}
}
(void)({ const Value t7310 = ({ const Value t7309[] = {TX(330)}; call(tint4_10197, undefined, t7309, uint32_t(1)); }); set(c2_10194, NM(140), t7310, SITE(4997)); t7310; });
(void)({ const Value t7312 = ({ const Value t7311[] = {Value(0.014), Value((0.9 * num(w_10195)))}; call(G.max2_711, undefined, t7311, uint32_t(2)); }); set(c2_10194, NM(144), t7312, SITE(4998)); t7312; });
(void)({ const Value t7313 = c2_10194; invoke(t7313, NM(141), SITE(4999), nullptr, uint32_t(0)); });
(void)({ const Value t7314 = c2_10194; ({ const Value t7315[] = {a2_10223, b_10224}; invoke(t7314, NM(148), SITE(5000), t7315, uint32_t(2)); }); });
(void)({ const Value t7316 = c2_10194; ({ const Value t7317[] = {add(a2_10223, Value(0.01)), add(b_10224, Value(0.09)), element(p_10225, 0.0), element(p_10225, 1.0)}; invoke(t7316, NM(329), SITE(5001), t7317, uint32_t(4)); }); });
(void)({ const Value t7318 = c2_10194; invoke(t7318, NM(145), SITE(5002), nullptr, uint32_t(0)); });
return undefined;
}
// knife 23069
Value w573(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value line8_10198 = c.fn->held_()[3]; const Value c2_10194 = c.fn->held_()[4]; const Value w_10195 = c.fn->held_()[5];   
return ({ Value t7558 = listed({listed({x_10205, y_10206}), listed({add(x_10205, Value(0.16)), add(y_10206, Value(0.02))})}); f516(t7558, 0.025, ({ const Value t7557[] = {TX(384)}; call(tint4_10197, undefined, t7557, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
}
// part 25601
Value f683(Value key7_10999, Value box10_11000, Value f3_11001, Box* c2_10952, Value base9_10960, Value fine_10962, Value near13_10961, Value close3_10963, Value al_10964, Box* A3_10976, Value K_10957) { Globals& G = *now_; 
return ({ const Value t10709[] = {c2_10952->v, add(add(add(add(add(key7_10999, TX(590)), base9_10960), fine_10962), near13_10961), close3_10963), box10_11000, Value(function(w684, "", 1, {Value(reinterpret_cast<uint64_t>(c2_10952), 0), al_10964, Value(reinterpret_cast<uint64_t>(A3_10976), 0), K_10957, f3_11001}, 2))}; call(G.still3_748, undefined, t10709, uint32_t(4)); });
}
// mirrorAt 26321
Value f708(Value w_11235, Value l_11236, Value X_11237, Value z_11238, Value moon3_11239) { Globals& G = *now_; 
double n3_11240 = 0.0;
while ((({ double t11384 = n3_11240; (t11384 < (num(lengthOf(G.RIGHTS_846, SITE(7288))) - 1.0)); }) && less(({ Value t11385 = G.RIGHTS_846; element(t11385, (n3_11240 + 1.0)); }), z_11238, 2))) {
(n3_11240 = (n3_11240 + 1.0));
}
double a2_11241 = f707(w_11235, l_11236, X_11237, ({ Value t11386 = G.RIGHTS_846; element(t11386, n3_11240); }), moon3_11239);
return ((({ double t11394 = (n3_11240 + 1.0); less(Value(t11394), lengthOf(G.RIGHTS_846, SITE(7289)), 0); }) && less(z_11238, add(({ Value t11395 = G.RIGHTS_846; element(t11395, n3_11240); }), Value(0.01)), 1)) ? ({ const Value t11387[] = {Value(a2_11241), Value(f707(w_11235, l_11236, X_11237, ({ Value t11388 = G.RIGHTS_846; element(t11388, (n3_11240 + 1.0)); }), moon3_11239)), Value(({ double t11393 = (num(z_11238) - num(({ Value t11389 = G.RIGHTS_846; element(t11389, n3_11240); }))); (t11393 / ({ Value t11392 = ({ Value t11390 = G.RIGHTS_846; element(t11390, (n3_11240 + 1.0)); }); (num(t11392) - num(({ Value t11391 = G.RIGHTS_846; element(t11391, n3_11240); }))); })); }))}; call(G.mix_26, undefined, t11387, uint32_t(3)); }) : Value(a2_11241));
}
// function 26828
Value w724(const Call& c) { (void)c;     Value u2_11361 = c[0]; 
return Value(equal(get(u2_11361, NM(117), SITE(7477)), TX(138)));
}
// function 27128
Value w737(const Call& c) { (void)c;      
return Value(array());
}
// function 27254
Value w750(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_11369 = c.fn->held_()[0]; const Value p_11374 = c.fn->held_()[1]; const Value css11_11371 = c.fn->held_()[2]; const Value I2_11386 = c.fn->held_()[3]; const Value T4_11364 = c.fn->held_()[4]; const Value n3_11376 = c.fn->held_()[5];   
Value V3_11511 = ({ const Value t12190[] = {add(get(G.IN_911, NM(336), SITE(7782)), Value(0.28))}; call(box10_11369, undefined, t12190, uint32_t(1)); });
(void)({ const Value t12191 = V3_11511; ({ const Value t12192[] = {Value((num(get(p_11374, NM(809), SITE(7783))) - 0.36)), Value(0.7), Value(0.72), Value(0.05), f729(listed({Value(222.0), Value(214.0), Value(196.0)}), undefined, css11_11371, I2_11386, T4_11364, n3_11376)}; invoke(t12191, NM(235), SITE(7784), t12192, uint32_t(5)); }); });
(void)({ const Value t12193 = V3_11511; ({ const Value t12194[] = {Value((num(get(p_11374, NM(809), SITE(7785))) - 0.03)), Value(0.0), Value(0.06), Value(0.7), f729(listed({Value(110.0), Value(112.0), Value(114.0)}), undefined, css11_11371, I2_11386, T4_11364, n3_11376), Value(false)}; invoke(t12193, NM(235), SITE(7786), t12194, uint32_t(6)); }); });
(void)({ const Value t12195 = V3_11511; ({ const Value t12196[] = {Value((num(get(p_11374, NM(809), SITE(7787))) - 0.05)), Value(0.75), Value(0.07), Value(0.12), f729(listed({Value(206.0), Value(70.0), Value(60.0)}), undefined, css11_11371, I2_11386, T4_11364, n3_11376), Value(false)}; invoke(t12195, NM(235), SITE(7788), t12196, uint32_t(6)); }); });
return undefined;
}
// r 28164
Value f806(Value n4_11845, Value i_11826) { Globals& G = *now_; 
return ({ const Value t12811[] = {({ const Value t12812 = get(i_11826, NM(86), SITE(8243)); truthy(t12812) ? t12812 : Value(1.0); }), n4_11845}; call(G.hash_29, undefined, t12811, uint32_t(2)); });
}
Value w806(const Call& c) { (void)c; const Value i_11826 = c.fn->held_()[0]; return Value(f806(c[0], i_11826)); }
// function 29190
Value w942(const Call& c) { (void)c;     Value a2_12238 = c[0]; 
(void)({ const double t14625 = 1.0; set(a2_12238, NM(96), Value(t14625), SITE(9311)); t14625; });
(void)({ const Value t14626 = ({ 0.0; undefined; }); set(a2_12238, NM(10), t14626, SITE(9312)); t14626; });
(void)({ const Value t14627 = TX(856); set(a2_12238, NM(438), t14627, SITE(9313)); t14627; });
return undefined;
}
// function 29601
Value w1017(const Call& c) { (void)c;     Value a2_12385 = c[0]; 
return ({ const Value t15517 = a2_12385; ({ const Value t15518[] = {Value(1.0)}; invoke(t15517, NM(904), SITE(9944), t15518, uint32_t(1)); }); });
}
// function 29604
static Sleeper g1018(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12386 = c[0]; 
Value v_12387 = (co_await Each{({ const Value t15519 = S37_12386; ({ const Value t15520[] = {made(SHAPE(182), {TX(922), TX(1041), Value((num(({ const Value t15521 = get(get(S37_12386, NM(909), SITE(9945)), NM(839), SITE(9946)); !t15521.none() ? t15521 : Value(0.0); })) - 5.0))})}; invoke(t15519, NM(910), SITE(9947), t15520, uint32_t(1)); }); })});
if (!truthy(v_12387)) {
co_return undefined;
}
(void)({ const Value t15522 = S37_12386; ({ const Value t15523[] = {TX(1042), Value((-14.0)), v_12387}; invoke(t15522, NM(882), SITE(9948), t15523, uint32_t(3)); }); });
Value l_12388 = Value(array());
{ Box* i_12389 = box(Value(0.0));
for (bool t15524 = false;; t15524 = true) { if (t15524) { i_12389 = box(i_12389->v); (i_12389->v = Value((num(i_12389->v) + 1.0)));
 } if (!less(i_12389->v, Value(6.0), 0)) break;
{
(void)({ const Value t15525 = l_12388; ({ const Value t15526[] = {({ const Value t15527 = v_12387; ({ const Value t15528[] = {({ const Value t15529 = S37_12386; ({ const Value t15530[] = {TX(662), TX(876), TX(876), TX(708), TX(16)}; invoke(t15529, NM(899), SITE(9949), t15530, uint32_t(5)); }); }), Value((0.4 + (num(i_12389->v) * 0.15)))}; invoke(t15527, NM(904), SITE(9950), t15528, uint32_t(2)); }); })}; invoke(t15525, NM(5), SITE(9951), t15526, uint32_t(1)); }); });
Value a2_12390 = element(l_12388, i_12389->v);
(void)({ const Value t15531 = S37_12386; ({ const Value t15532[] = {({ const Value t15533 = Value(function(w1019, "", 0, {a2_12390, v_12387, Value(reinterpret_cast<uint64_t>(i_12389), 0), S37_12386}, 0)); call(t15533, undefined, nullptr, uint32_t(0)); })}; invoke(t15531, NM(291), SITE(9952), t15532, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15534 = S37_12386; ({ const Value t15535[] = {Value(0.9)}; invoke(t15534, NM(835), SITE(9953), t15535, uint32_t(1)); }); })});
}
} }
(void)(co_await Each{({ const Value t15536 = S37_12386; ({ const Value t15537[] = {Value(24.0)}; invoke(t15536, NM(835), SITE(9954), t15537, uint32_t(1)); }); })});
(void)({ const Value t15538 = S37_12386; ({ const Value t15539[] = {TX(1043), Value((-14.0)), v_12387}; invoke(t15538, NM(882), SITE(9955), t15539, uint32_t(3)); }); });
for (Walk t15540(l_12388); t15540.next();) { Value a2_12391 = t15540.now();
(void)({ const Value t15541 = S37_12386; ({ const Value t15542[] = {({ const Value t15543 = v_12387; ({ const Value t15544[] = {a2_12391, Value(0.6)}; invoke(t15543, NM(911), SITE(9956), t15544, uint32_t(2)); }); })}; invoke(t15541, NM(291), SITE(9957), t15542, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t15545 = S37_12386; ({ const Value t15546[] = {Value(function(w1020, "", 0, {l_12388}, 2)), Value(60.0)}; invoke(t15545, NM(915), SITE(9958), t15546, uint32_t(2)); }); })});
(void)({ const Value t15547 = v_12387; invoke(t15547, NM(912), SITE(9959), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t15548 = S37_12386; ({ const Value t15549[] = {Value(1.4)}; invoke(t15548, NM(835), SITE(9960), t15549, uint32_t(1)); }); })});
(void)({ const Value t15550 = v_12387; invoke(t15550, NM(913), SITE(9961), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1018(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1018(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29674
static Sleeper g1025(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value CREW_12040 = c.fn->held_()[0]; Value S37_12407 = c[0]; 
Value a2_12408 = ({ const Value t15654 = S37_12407; ({ const Value t15655[] = {({ const Value t15656 = S37_12407; ({ const Value t15657[] = {TX(669), ({ Obj* t15658 = object(2); copyInto(t15658, CREW_12040); t15658->put(NM(634), ({ 0.0; undefined; })); Value{t15658}; })}; invoke(t15656, NM(889), SITE(10033), t15657, uint32_t(2)); }); }), TX(35)}; invoke(t15654, NM(900), SITE(10034), t15655, uint32_t(2)); }); }); Value b_12409 = ({ const Value t15659 = S37_12407; ({ const Value t15660[] = {({ const Value t15661 = S37_12407; ({ const Value t15662[] = {TX(669), ({ Obj* t15663 = object(3); copyInto(t15663, CREW_12040); t15663->put(NM(634), ({ 0.0; undefined; })); t15663->put(NM(125), Value(0.0)); Value{t15663}; })}; invoke(t15661, NM(889), SITE(10035), t15662, uint32_t(2)); }); }), TX(35)}; invoke(t15659, NM(900), SITE(10036), t15660, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t15664 = S37_12407; ({ const Value t15665[] = {({ const Value t15666 = a2_12408; ({ const Value t15667[] = {add(get(S37_12407, NM(0), SITE(10037)), Value(0.6)), get(S37_12407, NM(88), SITE(10038)), made(SHAPE(185), {Value(true)})}; invoke(t15666, NM(898), SITE(10039), t15667, uint32_t(3)); }); }), ({ const Value t15668 = b_12409; ({ const Value t15669[] = {Value((num(get(S37_12407, NM(0), SITE(10040))) - 0.6)), get(S37_12407, NM(88), SITE(10041)), made(SHAPE(185), {Value(true)})}; invoke(t15668, NM(898), SITE(10042), t15669, uint32_t(3)); }); })}; invoke(t15664, NM(240), SITE(10043), t15665, uint32_t(2)); }); })});
(void)({ const double t15671 = ({ const double t15670 = 1.0; set(b_12409, NM(96), Value(t15670), SITE(10044)); t15670; }); set(a2_12408, NM(96), Value(t15671), SITE(10045)); t15671; });
(void)(co_await Each{({ const Value t15672 = S37_12407; ({ const Value t15673[] = {({ const Value t15674 = a2_12408; ({ const Value t15675[] = {TX(949), Value(3.0)}; invoke(t15674, NM(902), SITE(10046), t15675, uint32_t(2)); }); }), ({ const Value t15676 = b_12409; ({ const Value t15677[] = {TX(898), Value(3.4)}; invoke(t15676, NM(902), SITE(10047), t15677, uint32_t(2)); }); })}; invoke(t15672, NM(240), SITE(10048), t15673, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15678 = S37_12407; ({ const Value t15679[] = {({ const Value t15680 = a2_12408; ({ const Value t15681[] = {TX(898), Value(3.4)}; invoke(t15680, NM(902), SITE(10049), t15681, uint32_t(2)); }); }), ({ const Value t15682 = b_12409; ({ const Value t15683[] = {TX(898), Value(3.4)}; invoke(t15682, NM(902), SITE(10050), t15683, uint32_t(2)); }); })}; invoke(t15678, NM(240), SITE(10051), t15679, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15684 = a2_12408; ({ const Value t15685[] = {TX(50), Value(1.5)}; invoke(t15684, NM(902), SITE(10052), t15685, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15686 = S37_12407; ({ const Value t15687[] = {({ const Value t15688 = a2_12408; ({ const Value t15689[] = {TX(677)}; invoke(t15688, NM(904), SITE(10053), t15689, uint32_t(1)); }); }), ({ const Value t15690 = b_12409; ({ const Value t15691[] = {TX(677)}; invoke(t15690, NM(904), SITE(10054), t15691, uint32_t(1)); }); })}; invoke(t15686, NM(240), SITE(10055), t15687, uint32_t(2)); }); })});
co_return undefined;
}
Value w1025(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1025(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29759
static Sleeper g1044(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12444 = c[0]; 
Value a2_12445 = ({ const Value t15911 = S37_12444; ({ const Value t15912[] = {TX(662)}; invoke(t15911, NM(900), SITE(10183), t15912, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t15913 = a2_12445; ({ const Value t15914[] = {Value((num(get(S37_12444, NM(0), SITE(10184))) - 0.5)), get(S37_12444, NM(88), SITE(10185)), made(SHAPE(175), {Value(0.8)})}; invoke(t15913, NM(898), SITE(10186), t15914, uint32_t(3)); }); })});
(void)({ const Value t15915 = S37_12444; ({ const Value t15916[] = {TX(1050), get(S37_12444, NM(0), SITE(10187)), get(S37_12444, NM(88), SITE(10188)), Value(200.0), made(SHAPE(183), {({ const Value t15917 = S37_12444; ({ const Value t15918[] = {TX(828), TX(1051), TX(827)}; invoke(t15917, NM(899), SITE(10189), t15918, uint32_t(3)); }); })})}; invoke(t15915, NM(913), SITE(10190), t15916, uint32_t(5)); }); });
(void)(co_await Each{({ const Value t15919 = a2_12445; ({ const Value t15920[] = {TX(672), Value(3.0)}; invoke(t15919, NM(902), SITE(10191), t15920, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15921 = a2_12445; ({ const Value t15922[] = {TX(610), Value(3.0), made(SHAPE(98), {TX(614)})}; invoke(t15921, NM(902), SITE(10192), t15922, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t15923 = a2_12445; ({ const Value t15924[] = {Value(0.0), made(SHAPE(175), {Value(0.8)})}; invoke(t15923, NM(904), SITE(10193), t15924, uint32_t(2)); }); })});
co_return undefined;
}
Value w1044(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1044(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31029
Value w1190(const Call& c) { (void)c;     Value q2_12770 = c[0]; 
return ({ const Value t18604 = q2_12770; ({ const Value t18605[] = {Value(1.0)}; invoke(t18604, NM(904), SITE(12046), t18605, uint32_t(1)); }); });
}
// function 31400
Value w1237(const Call& c) { (void)c;   const Value at14_12896 = c.fn->held_()[0]; const Value S37_12892 = c.fn->held_()[1];  Value a2_12897 = c[0]; Value i_12898 = c[1]; 
return ({ const Value t19332 = a2_12897; ({ const Value t19333[] = {add(at14_12896, Value(((num(i_12898) - 1.0) * 0.9))), ({ Value t19334 = get(S37_12892, NM(88), SITE(12470)); add(t19334, Value(((num(i_12898) - 1.0) * 0.14))); }), made(SHAPE(185), {Value(true)})}; invoke(t19332, NM(898), SITE(12471), t19333, uint32_t(3)); }); });
}
// function 31620
static Sleeper g1259(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12962 = c[0]; 
Value a2_12963 = ({ const Value t19773 = S37_12962; ({ const Value t19774[] = {TX(876), TX(35)}; invoke(t19773, NM(900), SITE(12772), t19774, uint32_t(2)); }); }); Value b_12964 = ({ const Value t19775 = S37_12962; ({ const Value t19776[] = {TX(662), TX(35)}; invoke(t19775, NM(900), SITE(12773), t19776, uint32_t(2)); }); });
(void)({ const double t19777 = 0.0; set(b_12964, NM(628), Value(t19777), SITE(12774)); t19777; });
(void)({ const double t19778 = 0.0; set(b_12964, NM(641), Value(t19778), SITE(12775)); t19778; });
(void)(co_await Each{({ const Value t19779 = S37_12962; ({ const Value t19780[] = {({ const Value t19781 = a2_12963; ({ const Value t19782[] = {Value((num(get(S37_12962, NM(0), SITE(12776))) - 0.7)), get(S37_12962, NM(88), SITE(12777))}; invoke(t19781, NM(898), SITE(12778), t19782, uint32_t(2)); }); }), ({ const Value t19783 = b_12964; ({ const Value t19784[] = {get(S37_12962, NM(0), SITE(12779)), get(S37_12962, NM(88), SITE(12780))}; invoke(t19783, NM(898), SITE(12781), t19784, uint32_t(2)); }); })}; invoke(t19779, NM(240), SITE(12782), t19780, uint32_t(2)); }); })});
Value c2_12965 = ({ const Value t19785 = S37_12962; ({ const Value t19786[] = {TX(1034), get(S37_12962, NM(0), SITE(12783)), add(get(S37_12962, NM(88), SITE(12784)), Value(0.03))}; invoke(t19785, NM(907), SITE(12785), t19786, uint32_t(3)); }); });
(void)({ const double t19787 = 1.0; set(b_12964, NM(96), Value(t19787), SITE(12786)); t19787; });
(void)({ const Value t19789 = ({ const Value t19788 = TX(856); set(b_12964, NM(95), t19788, SITE(12787)); t19788; }); set(b_12964, NM(438), t19789, SITE(12788)); t19789; });
(void)({ const Value t19790 = TX(1222); set(b_12964, NM(635), t19790, SITE(12789)); t19790; });
{ double i_12966 = 0.0;
for (; (i_12966 < 5.0); (i_12966 = (i_12966 + 1.0))) {
{
(void)({ const Value t19792 = S37_12962; ({ const Value t19793[] = {TX(1223), Value((-26.0)), a2_12963}; invoke(t19792, NM(882), SITE(12790), t19793, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19794 = a2_12963; ({ const Value t19795[] = {TX(682), ({ const Value t19796 = S37_12962; ({ const Value t19797[] = {Value(4.0), Value(7.0)}; invoke(t19796, NM(97), SITE(12791), t19797, uint32_t(2)); }); }), made(SHAPE(177), {Value(1.0)})}; invoke(t19794, NM(902), SITE(12792), t19795, uint32_t(3)); }); })});
if ((i_12966 == 3.0)) {
{
(void)(co_await Each{({ const Value t19798 = a2_12963; ({ const Value t19799[] = {TX(916), Value(1.6)}; invoke(t19798, NM(902), SITE(12793), t19799, uint32_t(2)); }); })});
(void)({ const double t19800 = 1.0; set(b_12964, NM(641), Value(t19800), SITE(12794)); t19800; });
}
}
}
} }
(void)({ const double t19801 = 0.0; set(b_12964, NM(438), Value(t19801), SITE(12795)); t19801; });
(void)({ const Value t19802 = TX(51); set(b_12964, NM(95), t19802, SITE(12796)); t19802; });
(void)({ const bool t19803 = true; set(c2_12965, NM(908), Value(t19803), SITE(12797)); t19803; });
(void)(co_await Each{({ const Value t19804 = b_12964; ({ const Value t19805[] = {TX(978), Value(3.0)}; invoke(t19804, NM(902), SITE(12798), t19805, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19806 = S37_12962; ({ const Value t19807[] = {({ const Value t19808 = a2_12963; ({ const Value t19809[] = {TX(782), Value(2.0)}; invoke(t19808, NM(902), SITE(12799), t19809, uint32_t(2)); }); }), ({ const Value t19810 = b_12964; ({ const Value t19811[] = {TX(916), Value(2.0)}; invoke(t19810, NM(902), SITE(12800), t19811, uint32_t(2)); }); })}; invoke(t19806, NM(240), SITE(12801), t19807, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19812 = S37_12962; ({ const Value t19813[] = {({ const Value t19814 = a2_12963; ({ const Value t19815[] = {Value((-1.0))}; invoke(t19814, NM(904), SITE(12802), t19815, uint32_t(1)); }); }), ({ const Value t19816 = b_12964; ({ const Value t19817[] = {Value((-1.0))}; invoke(t19816, NM(904), SITE(12803), t19817, uint32_t(1)); }); })}; invoke(t19812, NM(240), SITE(12804), t19813, uint32_t(2)); }); })});
co_return undefined;
}
Value w1259(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1259(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31933
static Sleeper g1289(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13079 = c[0]; 
Value T4_13080 = ({ const Value t20427 = get(S37_13079, NM(852), SITE(13201)); ({ const Value t20428[] = {S37_13079, get(S37_13079, NM(0), SITE(13202))}; invoke(t20427, NM(938), SITE(13203), t20428, uint32_t(2)); }); });
if (!truthy(T4_13080)) {
co_return undefined;
}
Value a2_13081 = ({ const Value t20429 = S37_13079; ({ const Value t20430[] = {({ const Value t20431 = S37_13079; ({ const Value t20432[] = {TX(662), TX(902), TX(708)}; invoke(t20431, NM(899), SITE(13204), t20432, uint32_t(3)); }); }), TX(35)}; invoke(t20429, NM(900), SITE(13205), t20430, uint32_t(2)); }); }); Value b_13082 = ({ const Value t20433 = S37_13079; ({ const Value t20434[] = {TX(876), TX(35)}; invoke(t20433, NM(900), SITE(13206), t20434, uint32_t(2)); }); }); const Value t20436 = listOf(({ const Value t20435[] = {T4_13080}; call(G.seats_974, undefined, t20435, uint32_t(1)); })); Value p_13083 = element(t20436, 0.0); Value q2_13084 = element(t20436, 1.0);
(void)({ const Value t20438 = ({ const Value t20437 = ({ 0.0; undefined; }); set(b_13082, NM(10), t20437, SITE(13207)); t20437; }); set(a2_13081, NM(10), t20438, SITE(13208)); t20438; });
(void)({ const Value t20439 = b_13082; const Value t20441 = get(t20439, NM(0), SITE(13209)); const double t20442 = (num(t20441) - 0.9); set(t20439, NM(0), Value(t20442), SITE(13210)); t20442; });
(void)(co_await Each{({ const Value t20443 = S37_13079; ({ const Value t20444[] = {({ const Value t20445 = a2_13081; ({ const Value t20446[] = {element(p_13083, 0.0), element(p_13083, 1.0), G.slow_980}; invoke(t20445, NM(898), SITE(13211), t20446, uint32_t(3)); }); }), ({ const Value t20447 = b_13082; ({ const Value t20448[] = {element(q2_13084, 0.0), element(q2_13084, 1.0), G.slow_980}; invoke(t20447, NM(898), SITE(13212), t20448, uint32_t(3)); }); })}; invoke(t20443, NM(240), SITE(13213), t20444, uint32_t(2)); }); })});
(void)({ const Value t20449 = element(p_13083, 2.0); set(a2_13081, NM(96), t20449, SITE(13214)); t20449; });
(void)({ const Value t20450 = element(q2_13084, 2.0); set(b_13082, NM(96), t20450, SITE(13215)); t20450; });
(void)({ const Value t20454 = ({ const Value t20453 = ({ const Value t20452 = ({ const Value t20451 = TX(856); set(b_13082, NM(95), t20451, SITE(13216)); t20451; }); set(b_13082, NM(438), t20452, SITE(13217)); t20452; }); set(a2_13081, NM(95), t20453, SITE(13218)); t20453; }); set(a2_13081, NM(438), t20454, SITE(13219)); t20454; });
(void)(co_await Each{({ const Value t20455 = S37_13079; ({ const Value t20456[] = {({ const Value t20457 = a2_13081; ({ const Value t20458[] = {TX(999), Value(8.0), made(SHAPE(98), {TX(684)})}; invoke(t20457, NM(902), SITE(13220), t20458, uint32_t(3)); }); }), ({ const Value t20459 = b_13082; ({ const Value t20460[] = {TX(1156), Value(8.0), made(SHAPE(98), {TX(666)})}; invoke(t20459, NM(902), SITE(13221), t20460, uint32_t(3)); }); })}; invoke(t20455, NM(240), SITE(13222), t20456, uint32_t(2)); }); })});
Value k_13085 = ({ const Value t20461 = S37_13079; ({ const Value t20462[] = {TX(1261), add(get(a2_13081, NM(0), SITE(13223)), Value(0.3)), Value((G.TZ_943 - 0.1)), made(SHAPE(241), {Value(1.1)})}; invoke(t20461, NM(907), SITE(13224), t20462, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20463 = a2_13081; ({ const Value t20464[] = {TX(1000), Value(0.5), made(SHAPE(177), {Value(1.0)})}; invoke(t20463, NM(902), SITE(13225), t20464, uint32_t(3)); }); })});
(void)({ const Value t20465 = S37_13079; ({ const Value t20466[] = {({ const Value t20467 = b_13082; ({ const Value t20468[] = {TX(856), Value(6.0)}; invoke(t20467, NM(902), SITE(13226), t20468, uint32_t(2)); }); })}; invoke(t20465, NM(291), SITE(13227), t20466, uint32_t(1)); }); });
double to_13086 = ({ double t20469 = (num(element(get(S37_13079, NM(296), SITE(13228)), 1.0)) - 1.0); Jmin(t20469, (G.BIN_946 + 4.5)); });
(void)(co_await Each{({ const Value t20470[] = {S37_13079, k_13085, Value(to_13086), Value(0.0), Value(1.4)}; call(G.lob_5570, undefined, t20470, uint32_t(5)); })});
(void)({ const Value t20471 = S37_13079; ({ const Value t20472[] = {TX(1024), Value((-20.0)), b_13082}; invoke(t20471, NM(882), SITE(13229), t20472, uint32_t(3)); }); });
(void)({ const double t20473 = 0.0; set(a2_13081, NM(438), Value(t20473), SITE(13230)); t20473; });
(void)({ const Value t20474 = S37_13079; ({ const Value t20475[] = {({ const Value t20476 = b_13082; ({ const Value t20477[] = {TX(1000), Value(6.0)}; invoke(t20476, NM(902), SITE(13231), t20477, uint32_t(2)); }); })}; invoke(t20474, NM(291), SITE(13232), t20475, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20478 = a2_13081; ({ const Value t20479[] = {TX(916), Value(1.6)}; invoke(t20478, NM(902), SITE(13233), t20479, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20480 = a2_13081; ({ const Value t20481[] = {Value((to_13086 - 0.3)), Value(24.3), G.slow_980}; invoke(t20480, NM(898), SITE(13234), t20481, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20482 = a2_13081; ({ const Value t20483[] = {TX(173), Value(1.6)}; invoke(t20482, NM(902), SITE(13235), t20483, uint32_t(2)); }); })});
(void)({ const bool t20484 = true; set(k_13085, NM(908), Value(t20484), SITE(13236)); t20484; });
(void)({ const Value t20485 = TX(684); set(a2_13081, NM(10), t20485, SITE(13237)); t20485; });
(void)(co_await Each{({ const Value t20486 = a2_13081; ({ const Value t20487[] = {Value((G.BIN_946 - 0.2)), Value(24.2), G.slow_980}; invoke(t20486, NM(898), SITE(13238), t20487, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20488 = a2_13081; ({ const Value t20489[] = {TX(173), Value(1.6)}; invoke(t20488, NM(902), SITE(13239), t20489, uint32_t(2)); }); })});
(void)({ const Value t20490 = ({ 0.0; undefined; }); set(a2_13081, NM(10), t20490, SITE(13240)); t20490; });
(void)(co_await Each{({ const Value t20491 = a2_13081; ({ const Value t20492[] = {TX(806), Value(1.6), made(SHAPE(177), {Value((-1.0))})}; invoke(t20491, NM(902), SITE(13241), t20492, uint32_t(3)); }); })});
(void)({ const double t20493 = 0.0; set(b_13082, NM(438), Value(t20493), SITE(13242)); t20493; });
(void)(co_await Each{({ const Value t20494 = S37_13079; ({ const Value t20495[] = {({ const Value t20496 = a2_13081; ({ const Value t20497[] = {Value(1.0), G.slow_980}; invoke(t20496, NM(904), SITE(13243), t20497, uint32_t(2)); }); }), ({ const Value t20498 = b_13082; ({ const Value t20499[] = {Value(1.0), G.slow_980}; invoke(t20498, NM(904), SITE(13244), t20499, uint32_t(2)); }); })}; invoke(t20494, NM(240), SITE(13245), t20495, uint32_t(2)); }); })});
co_return undefined;
}
Value w1289(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1289(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// fly 35850
Value f1447(Value K_13641, Value g_13642) { Globals& G = *now_; 
const Value t23123 = K_13641; needObject(t23123); Value c2_13643 = get(t23123, NM(110), SITE(15019)); Value PX_13644 = get(t23123, NM(268), SITE(15020)); Value PY_13645 = get(t23123, NM(269), SITE(15021)); Value css11_13646 = get(t23123, NM(198), SITE(15022)); Value mixc14_13647 = get(t23123, NM(199), SITE(15023)); Value L2_13648 = get(t23123, NM(154), SITE(15024)); Value f3_13649 = get(t23123, NM(166), SITE(15025)); Value dz_13650 = get(t23123, NM(257), SITE(15026)); Value time_13651 = get(t23123, NM(105), SITE(15027)); Value q2_13652 = get(g_13642, NM(968), SITE(15028)); double m3_13653 = (num(f3_13649) / num(add(get(g_13642, NM(88), SITE(15029)), dz_13650))); double air_13654 = (1.0 - std::exp(({ double t23124 = ((-3.912) * num(get(g_13642, NM(88), SITE(15030)))); (t23124 / num(get(get(K_13641, NM(102), SITE(15031)), NM(169), SITE(15032)))); }))); Value col_13655 = Value(function(w1448, "col", 1, {css11_13646, mixc14_13647, L2_13648, Value(air_13654)}, 2));
if (truthy(get(q2_13652, NM(969), SITE(15033)))) {
{
{ double i_13660 = 0.0;
for (; ({ double t23126 = i_13660; less(Value(t23126), get(g_13642, NM(97), SITE(15034)), 0); }); (i_13660 = (i_13660 + 1.0))) {
{
Value a2_13661 = ({ Value t23127 = get(g_13642, NM(75), SITE(15035)); add(t23127, Value((i_13660 * 2.1))); }); Value x_13662 = ({ const Value t23128[] = {({ Value t23130 = f1449(i_13660, g_13642, q2_13652); add(t23130, Value(({ double t23129 = (std::cos(num(a2_13661)) * num(get(g_13642, NM(69), SITE(15036)))); (t23129 * num(get(g_13642, NM(110), SITE(15037)))); }))); }), get(g_13642, NM(88), SITE(15038))}; call(PX_13644, undefined, t23128, uint32_t(2)); }); Value y_13663 = ({ const Value t23131[] = {({ Value t23135 = get(g_13642, NM(186), SITE(15039)); add(t23135, Value((({ double t23134 = (num(({ const Value t23132[] = {get(g_13642, NM(1), SITE(15040)), Value(i_13660), Value(2.0)}; call(G.hash_29, undefined, t23132, uint32_t(3)); })) - 0.5); (t23134 * num(({ const Value t23133 = get(q2_13652, NM(435), SITE(15041)); truthy(t23133) ? t23133 : Value(0.0); }))); }) * 0.3))); }), get(g_13642, NM(88), SITE(15042))}; call(PY_13645, undefined, t23131, uint32_t(2)); }); Value dir_13664 = (less(get(g_13642, NM(110), SITE(15046)), Value(0.5), 1) ? Value(({ double t23136 = ((((-std::sin(num(a2_13661))) * num(get(g_13642, NM(510), SITE(15043)))) >= 0.0) ? 1.0 : (-1.0)); (t23136 * (less(get(g_13642, NM(96), SITE(15044)), Value(0.0), 1) ? 1.0 : 1.0)); })) : get(g_13642, NM(96), SITE(15045)));
(void)({ const Value t23137 = G.CRAFT_1053; const Value t23138 = element(t23137, get(q2_13652, NM(969), SITE(15047))); ({ const Value t23139[] = {c2_13643, x_13662, y_13663, Value(m3_13653), dir_13664, made(SHAPE(277), {add(time_13651, Value(i_13660)), col_13655, ({ const Value t23140[] = {({ const Value t23141[] = {({ const Value t23142[] = {get(K_13641, NM(204), SITE(15048)), listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.2)}; call(mixc14_13647, undefined, t23142, uint32_t(3)); }), get(L2_13648, NM(246), SITE(15049)), Value((air_13654 * 0.8))}; call(mixc14_13647, undefined, t23141, uint32_t(3)); }), Value(0.9)}; call(css11_13646, undefined, t23140, uint32_t(2)); }), get(L2_13648, NM(189), SITE(15050)), Value((num(get(g_13642, NM(110), SITE(15051))) * std::fabs(std::cos(num(a2_13661))))), ({ const Value t23143[] = {get(g_13642, NM(1), SITE(15052)), Value(i_13660), Value(3.0)}; call(G.hash_29, undefined, t23143, uint32_t(3)); }), css11_13646})}; call(t23138, t23137, t23139, uint32_t(6)); }); });
}
} }
return undefined;
}
}
(void)({ const Value t23144 = c2_13643; invoke(t23144, NM(141), SITE(15053), nullptr, uint32_t(0)); });
double R3_13657 = ({ double t23145 = (num(get(q2_13652, NM(108), SITE(15054))) * m3_13653); (t23145 * (less(get(g_13642, NM(88), SITE(15055)), Value(250.0), 1) ? 1.25 : 1.1)); });
{ double i_13665 = 0.0;
for (; ({ double t23147 = i_13665; less(Value(t23147), get(g_13642, NM(97), SITE(15056)), 0); }); (i_13665 = (i_13665 + 1.0))) {
{
Value x_13666 = undefined; Value y_13667 = undefined; double bank6_13668 = 0.0; Value way2_13669 = get(g_13642, NM(96), SITE(15057));
Value h1_13670 = ({ const Value t23148[] = {get(g_13642, NM(1), SITE(15058)), Value(i_13665)}; call(G.hash_29, undefined, t23148, uint32_t(2)); }); Value h22_13671 = ({ const Value t23149[] = {get(g_13642, NM(1), SITE(15059)), Value(i_13665), Value(2.0)}; call(G.hash_29, undefined, t23149, uint32_t(3)); }); Value t_13672 = ({ Value t23150 = get(g_13642, NM(104), SITE(15060)); add(t23150, Value((num(h22_13671) * 9.0))); });
if (truthy(({ const Value t23151 = get(q2_13652, NM(800), SITE(15061)); truthy(t23151) ? t23151 : get(q2_13652, NM(204), SITE(15062)); }))) {
{
double e_13675 = double(i32((i_13665 + 1.0)) >> (u32(1.0) & 31)); double s2_13676 = (truthy(double(i32(i_13665) & i32(1.0))) ? 1.0 : (-1.0)); double far6_13677 = (truthy(get(q2_13652, NM(204), SITE(15063))) ? i_13665 : e_13675);
(void)(x_13666 = ({ const Value t23152[] = {Value(({ Value t23155 = get(g_13642, NM(90), SITE(15064)); (num(t23155) - ({ double t23154 = ({ double t23153 = ((num(get(g_13642, NM(96), SITE(15065))) * far6_13677) * 2.1); (t23153 * num(get(q2_13652, NM(108), SITE(15066)))); }); (t23154 * (truthy(get(q2_13652, NM(204), SITE(15067))) ? 1.3 : 1.25)); })); })), get(g_13642, NM(88), SITE(15068))}; call(PX_13644, undefined, t23152, uint32_t(2)); }));
(void)(y_13667 = ({ const Value t23156[] = {({ Value t23160 = get(g_13642, NM(186), SITE(15069)); add(t23160, Value((truthy(get(q2_13652, NM(204), SITE(15071))) ? (0.5 * std::sin(({ double t23157 = (num(time_13651) * 0.9); (t23157 - (i_13665 * 0.5)); }))) : ({ double t23159 = ((((s2_13676 * e_13675) * 0.42) * num(get(q2_13652, NM(108), SITE(15070)))) * 1.6); (t23159 + (0.25 * std::sin(({ double t23158 = (num(time_13651) * 0.8); (t23158 + i_13665); })))); })))); }), get(g_13642, NM(88), SITE(15072))}; call(PY_13645, undefined, t23156, uint32_t(2)); }));
}
} else {
if (truthy(get(q2_13652, NM(971), SITE(15073)))) {
{
Value a2_13678 = ({ Value t23161 = get(g_13642, NM(75), SITE(15074)); add(t23161, Value((num(h1_13670) * 6.0))); });
(void)(x_13666 = ({ const Value t23162[] = {({ Value t23166 = ({ double t23164 = ({ Value t23163 = f1449(i_13665, g_13642, q2_13652); (num(t23163) * (less(get(g_13642, NM(97), SITE(15075)), Value(1.0), 1) ? 1.0 : 0.0)); }); add(Value(t23164), (less(get(g_13642, NM(97), SITE(15077)), Value(1.0), 1) ? Value(0.0) : get(g_13642, NM(90), SITE(15076)))); }); add(t23166, Value(({ double t23165 = (std::cos(num(a2_13678)) * num(get(g_13642, NM(69), SITE(15078)))); (t23165 * num(get(g_13642, NM(110), SITE(15079)))); }))); }), get(g_13642, NM(88), SITE(15080))}; call(PX_13644, undefined, t23162, uint32_t(2)); }));
(void)(y_13667 = ({ const Value t23167[] = {({ Value t23170 = ({ Value t23168 = get(g_13642, NM(186), SITE(15081)); add(t23168, Value((i_13665 * 5.0))); }); add(t23170, Value(({ double t23169 = ((std::sin(num(a2_13678)) * num(get(g_13642, NM(69), SITE(15082)))) * 0.16); (t23169 * num(get(g_13642, NM(110), SITE(15083)))); }))); }), get(g_13642, NM(88), SITE(15084))}; call(PY_13645, undefined, t23167, uint32_t(2)); }));
(void)(bank6_13668 = (((-std::sin(num(a2_13678))) * num(get(g_13642, NM(110), SITE(15085)))) * 0.9));
(void)(way2_13669 = ({ const Value t23171[] = {get(g_13642, NM(96), SITE(15086)), Value(({ const double t23172 = ((-std::sin(num(a2_13678))) * num(get(g_13642, NM(510), SITE(15087)))); truthy(t23172) ? t23172 : 0.01; })), get(g_13642, NM(110), SITE(15088))}; call(G.mix_26, undefined, t23171, uint32_t(3)); }));
}
} else {
if (truthy(get(q2_13652, NM(171), SITE(15089)))) {
{
double a2_13679 = (num(h1_13670) * 6.28); double r_13680 = ({ double t23173 = (std::sqrt(num(h22_13671)) * num(get(q2_13652, NM(435), SITE(15090)))); (t23173 * (1.0 + (0.3 * std::sin((num(get(g_13642, NM(104), SITE(15091))) * 0.5))))); });
(void)(x_13666 = ({ const Value t23174[] = {({ Value t23175 = get(g_13642, NM(90), SITE(15092)); add(t23175, Value(((std::cos((a2_13679 + (num(get(g_13642, NM(104), SITE(15093))) * 0.15))) * r_13680) * 1.5))); }), get(g_13642, NM(88), SITE(15094))}; call(PX_13644, undefined, t23174, uint32_t(2)); }));
(void)(y_13667 = ({ const Value t23176[] = {({ Value t23180 = ({ Value t23177 = get(g_13642, NM(186), SITE(15095)); add(t23177, Value(((std::sin((a2_13679 + (num(get(g_13642, NM(104), SITE(15096))) * 0.15))) * r_13680) * 0.35))); }); add(t23180, Value(({ Value t23179 = get(q2_13652, NM(134), SITE(15097)); (num(t23179) * std::sin(({ double t23178 = (num(get(g_13642, NM(104), SITE(15098))) * 0.6); (t23178 + ((std::cos((a2_13679 + (num(get(g_13642, NM(104), SITE(15099))) * 0.15))) * r_13680) * 0.05)); }))); }))); }), get(g_13642, NM(88), SITE(15100))}; call(PY_13645, undefined, t23176, uint32_t(2)); }));
}
} else {
{
(void)(x_13666 = ({ const Value t23181[] = {({ Value t23182 = f1449(i_13665, g_13642, q2_13652); add(t23182, Value((3.0 * std::sin((num(t_13672) * 0.7))))); }), get(g_13642, NM(88), SITE(15101))}; call(PX_13644, undefined, t23181, uint32_t(2)); }));
(void)(y_13667 = ({ const Value t23183[] = {({ Value t23189 = ({ Value t23186 = get(g_13642, NM(186), SITE(15102)); add(t23186, Value((({ double t23185 = (num(({ const Value t23184[] = {get(g_13642, NM(1), SITE(15103)), Value(i_13665), Value(3.0)}; call(G.hash_29, undefined, t23184, uint32_t(3)); })) - 0.5); (t23185 * num(get(q2_13652, NM(435), SITE(15104)))); }) * 0.35))); }); add(t23189, Value(({ Value t23188 = get(q2_13652, NM(134), SITE(15105)); (num(t23188) * std::sin(((num(t_13672) * num(({ const Value t23187 = get(q2_13652, NM(341), SITE(15106)); truthy(t23187) ? t23187 : Value(0.5); }))) * 1.7))); }))); }), get(g_13642, NM(88), SITE(15107))}; call(PY_13645, undefined, t23183, uint32_t(2)); }));
(void)(bank6_13668 = (truthy(get(q2_13652, NM(341), SITE(15109))) ? (0.5 * std::cos(((num(t_13672) * num(get(q2_13652, NM(341), SITE(15108)))) * 1.7))) : 0.0));
}
}
}
}
Value beats2_13673 = (less(get(q2_13652, NM(972), SITE(15113)), Value(1.0), 3) ? Value(0.0) : (less(get(q2_13652, NM(972), SITE(15112)), Value(0.0), 2) ? Value(1.0) : ({ const Value t23190[] = {Value(std::sin(({ double t23191 = (num(t_13672) * 0.8); (t23191 + (num(h1_13670) * 6.0)); }))), Value(((num(get(q2_13652, NM(972), SITE(15110))) * 2.0) - 1.18)), Value(((num(get(q2_13652, NM(972), SITE(15111))) * 2.0) - 0.82))}; call(G.ease_28, undefined, t23190, uint32_t(3)); }))); bool glide_13674 = less(beats2_13673, Value(0.5), 0);
if ((R3_13657 < 1.6)) {
{
(void)({ const Value t23192 = c2_13643; ({ const Value t23193[] = {Value((num(x_13666) - R3_13657)), Value(({ Value t23194 = y_13667; (num(t23194) - (glide_13674 ? 0.0 : ((std::sin((num(t_13672) * num(get(q2_13652, NM(799), SITE(15114))))) * R3_13657) * 0.5))); }))}; invoke(t23192, NM(148), SITE(15115), t23193, uint32_t(2)); }); });
(void)({ const Value t23195 = c2_13643; ({ const Value t23196[] = {x_13666, y_13667}; invoke(t23195, NM(147), SITE(15116), t23196, uint32_t(2)); }); });
(void)({ const Value t23197 = c2_13643; ({ const Value t23198[] = {add(x_13666, Value(R3_13657)), Value(({ Value t23199 = y_13667; (num(t23199) - (glide_13674 ? 0.0 : ((std::sin((num(t_13672) * num(get(q2_13652, NM(799), SITE(15117))))) * R3_13657) * 0.5))); }))}; invoke(t23197, NM(147), SITE(15118), t23198, uint32_t(2)); }); });
}
} else {
(void)({ Value t23201 = x_13666; Value t23202 = y_13667; double t23203 = (num(t_13672) * num(({ const Value t23200 = get(q2_13652, NM(799), SITE(15119)); truthy(t23200) ? t23200 : Value(16.0); }))); double t23204 = bank6_13668; Value t23205 = get(q2_13652, NM(555), SITE(15120)); Value t23206 = way2_13669; f698(c2_13643, t23201, t23202, Value(R3_13657), Value(t23203), beats2_13673, Value(t23204), t23205, t23206, get(q2_13652, NM(973), SITE(15121))); });
}
}
} }
(void)({ const Value t23208 = ({ const Value t23207 = f1448(get(q2_13652, NM(156), SITE(15122)), css11_13646, mixc14_13647, L2_13648, air_13654); set(c2_13643, NM(49), t23207, SITE(15123)); t23207; }); set(c2_13643, NM(140), t23208, SITE(15124)); t23208; });
if ((R3_13657 > 3.0)) {
(void)({ const Value t23209 = c2_13643; invoke(t23209, NM(143), SITE(15125), nullptr, uint32_t(0)); });
}
(void)({ const Value t23212 = ((R3_13657 > 3.0) ? ({ const Value t23210[] = {Value((R3_13657 * 0.09)), Value(0.7), Value(1.2)}; call(G.clamp_25, undefined, t23210, uint32_t(3)); }) : ({ const Value t23211[] = {Value((R3_13657 * 0.2)), Value(0.8), Value(1.7)}; call(G.clamp_25, undefined, t23211, uint32_t(3)); })); set(c2_13643, NM(144), t23212, SITE(15126)); t23212; });
(void)({ const Value t23214 = ({ const Value t23213 = TX(72); set(c2_13643, NM(138), t23213, SITE(15127)); t23213; }); set(c2_13643, NM(139), t23214, SITE(15128)); t23214; });
(void)({ const Value t23215 = c2_13643; invoke(t23215, NM(145), SITE(15129), nullptr, uint32_t(0)); });
(void)({ const Value t23216 = TX(656); set(c2_13643, NM(139), t23216, SITE(15130)); t23216; });
(void)({ const Value t23217 = TX(1332); set(c2_13643, NM(138), t23217, SITE(15131)); t23217; });
return undefined;
}
// ray 41577
Value f1558(Value P14_14599, double t_14600, double r0_14601, Value w0_14602, Value r12_14603, Value w1_14604) { 
double c2_14605 = std::cos(t_14600); double s2_14606 = std::sin(t_14600);
(void)({ const Value t25173 = P14_14599; ({ Arr* t25174 = array(1); spread(t25174, f1559(Value(r0_14601), w0_14602, c2_14605, s2_14606)); const Value t25174r = invoke(t25173, NM(148), SITE(16473), t25174->a, uint32_t(t25174->n)); keep(t25174); t25174r; }); });
(void)({ const Value t25175 = P14_14599; ({ Arr* t25176 = array(1); spread(t25176, f1559(r12_14603, w1_14604, c2_14605, s2_14606)); const Value t25176r = invoke(t25175, NM(147), SITE(16474), t25176->a, uint32_t(t25176->n)); keep(t25176); t25176r; }); });
return undefined;
}
// function 41967
Value w1592(const Call& c) { Globals& G = *now_; (void)c;   const Value g_14824 = c.fn->held_()[0]; const Value lum2_14770 = c.fn->held_()[1]; const Value fill_14769 = c.fn->held_()[2]; const Value pale2_14772 = c.fn->held_()[3]; const Value own8_14825 = c.fn->held_()[4];  Value t_14826 = c[0]; Value n3_14827 = c[1]; 
return ({ const Value t25670 = g_14824; ({ const Value t25671[] = {t_14826, (less(lum2_14770, Value(0.2), 0) ? (truthy(n3_14827) ? ({ const Value t25672[] = {fill_14769, TX(1476), element(listed({Value(0.0), Value(0.45), Value(0.8)}), n3_14827)}; call(G.mix4_1170, undefined, t25672, uint32_t(3)); }) : ({ const Value t25673[] = {fill_14769, pale2_14772, Value(0.16)}; call(G.mix4_1170, undefined, t25673, uint32_t(3)); })) : ({ const Value t25674[] = {own8_14825, TX(1477), element(listed({Value(0.46), Value(0.66), Value(0.84)}), n3_14827)}; call(G.mix4_1170, undefined, t25674, uint32_t(3)); }))}; invoke(t25670, NM(234), SITE(16911), t25671, uint32_t(2)); }); });
}
// dots2 42740
Value f1634(double n3_15052, double R3_15053, double h4_15054, Value c2_15055, double off3_15056, Value ctx_14749, Value tone3_14767, Value base9_14777, Value blur3_15043) { Globals& G = *now_; if (missing(off3_15056)) off3_15056 = 0.0; 
(void)({ const Value t26639 = ctx_14749; invoke(t26639, NM(141), SITE(17645), nullptr, uint32_t(0)); });
{ double k2_15057 = 0.0;
for (; (k2_15057 < n3_15052); (k2_15057 = (k2_15057 + 1.0))) {
{
double t_15058 = (({ double t26641 = (k2_15057 + off3_15056); (t26641 * G.TAU21_1139); }) / n3_15052);
(void)({ const Value t26642 = ctx_14749; ({ const Value t26643[] = {Value(((R3_15053 * std::cos(t_15058)) + h4_15054)), Value((R3_15053 * std::sin(t_15058)))}; invoke(t26642, NM(148), SITE(17646), t26643, uint32_t(2)); }); });
(void)({ const Value t26644 = ctx_14749; ({ const Value t26645[] = {Value((R3_15053 * std::cos(t_15058))), Value((R3_15053 * std::sin(t_15058))), Value(h4_15054), Value(0.0), Value(G.TAU21_1139)}; invoke(t26644, NM(158), SITE(17647), t26645, uint32_t(5)); }); });
}
} }
(void)({ const Value t26647 = ({ const Value t26646[] = {c2_15055}; call(tone3_14767, undefined, t26646, uint32_t(1)); }); set(ctx_14749, NM(49), t26647, SITE(17648)); t26647; });
(void)({ const double t26648 = (num(base9_14777) * (1.0 - (num(blur3_15043) * 0.8))); set(ctx_14749, NM(163), Value(t26648), SITE(17649)); t26648; });
(void)({ const Value t26649 = ctx_14749; invoke(t26649, NM(143), SITE(17650), nullptr, uint32_t(0)); });
(void)({ const Value t26650 = base9_14777; set(ctx_14749, NM(163), t26650, SITE(17651)); t26650; });
return undefined;
}
// halo 45455
Value f1688(Value K_15928, double a2_15929) { Globals& G = *now_; 
const Value t28294 = K_15928; needObject(t28294); Value c2_15930 = get(t28294, NM(110), SITE(18453)); Value css11_15931 = get(t28294, NM(198), SITE(18454)); Value L2_15932 = get(t28294, NM(154), SITE(18455)); Value yh_15933 = get(t28294, NM(587), SITE(18456)); Value f3_15934 = get(t28294, NM(166), SITE(18457)); Value sunX_15935 = get(t28294, NM(595), SITE(18458)); Value sunEl_15936 = get(t28294, NM(297), SITE(18459)); Value sky2_15937 = get(t28294, NM(295), SITE(18460)); Value w_15938 = get(t28294, NM(30), SITE(18461)); Value box10_15939 = get(t28294, NM(212), SITE(18462)); double on13_15940 = ({ double t28299 = ({ double t28297 = (a2_15929 * num(({ const Value t28295[] = {sunEl_15936, Value(2.0), Value(9.0)}; call(G.ease_28, undefined, t28295, uint32_t(3)); }))); (t28297 * (1.0 - num(({ const Value t28296[] = {sunEl_15936, Value(50.0), Value(62.0)}; call(G.ease_28, undefined, t28296, uint32_t(3)); })))); }); (t28299 * (1.0 - (0.4 * num(({ const Value t28298[] = {get(get(K_15928, NM(102), SITE(18463)), NM(171), SITE(18464)), Value(0.5), Value(1.0)}; call(G.ease_28, undefined, t28298, uint32_t(3)); }))))); });
if ((on13_15940 < 0.02)) {
return undefined;
}
double Y_15941 = (num(yh_15933) - (num(f3_15934) * std::tan(Jmin(1.2, num(get(get(sky2_15937, NM(230), SITE(18465)), NM(298), SITE(18466))))))); double R3_15942 = ({ double t28300 = (num(f3_15934) * std::tan((22.0 * G.RAD4_1256))); (t28300 * (1.0 + (0.1 * Jmin(1.0, num(get(get(sky2_15937, NM(230), SITE(18467)), NM(298), SITE(18468))))))); });
if (((({ Value t28301 = add(sunX_15935, Value((R3_15942 * 1.2))); less(t28301, get(box10_15939, NM(0), SITE(18469)), 0); }) || ({ double t28302 = (num(sunX_15935) - (R3_15942 * 1.2)); less(Value(t28302), add(get(box10_15939, NM(0), SITE(18470)), w_15938), 1); })) || less(Value((Y_15941 + (R3_15942 * 1.2))), get(box10_15939, NM(33), SITE(18471)), 0))) {
return undefined;
}
Value g_15943 = ({ const Value t28303 = c2_15930; ({ const Value t28304[] = {sunX_15935, Value(Y_15941), Value((R3_15942 * 0.62)), sunX_15935, Value(Y_15941), Value((R3_15942 * 1.3))}; invoke(t28303, NM(244), SITE(18472), t28304, uint32_t(6)); }); }); Value q2_15944 = ({ const Value t28305 = K_15928; ({ const Value t28306[] = {({ const Value t28307 = L2_15932; ({ const Value t28308[] = {Value(0.0), Value(25.0)}; invoke(t28307, NM(295), SITE(18473), t28308, uint32_t(2)); }); }), listed({Value(240.0), Value(238.0), Value(230.0)}), Value(0.62)}; invoke(t28305, NM(199), SITE(18474), t28306, uint32_t(3)); }); });
for (Walk t28309(listed({listed({Value(0.0), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.0)}), listed({Value(0.45), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.09)}), listed({Value(0.53), listed({Value(96.0), Value(112.0), Value(130.0)}), Value(0.07)}), listed({Value(0.565), ({ const Value t28311 = K_15928; ({ const Value t28312[] = {q2_15944, listed({Value(226.0), Value(160.0), Value(130.0)}), Value(0.45)}; invoke(t28311, NM(199), SITE(18475), t28312, uint32_t(3)); }); }), Value(0.2)}), listed({Value(0.61), q2_15944, Value(0.24)}), listed({Value(0.68), q2_15944, Value(0.11)}), listed({Value(1.0), q2_15944, Value(0.0)})})); t28309.next();) { const Value t28310 = listOf(t28309.now()); Value u_15945 = element(t28310, 0.0); Value col_15946 = element(t28310, 1.0); Value v_15947 = element(t28310, 2.0);
(void)({ const Value t28313 = g_15943; ({ const Value t28314[] = {u_15945, ({ const Value t28315[] = {col_15946, Value((num(v_15947) * on13_15940))}; call(css11_15931, undefined, t28315, uint32_t(2)); })}; invoke(t28313, NM(234), SITE(18476), t28314, uint32_t(2)); }); });
}
(void)({ const Value t28316 = g_15943; set(c2_15930, NM(49), t28316, SITE(18477)); t28316; });
(void)({ const Value t28317 = c2_15930; invoke(t28317, NM(141), SITE(18478), nullptr, uint32_t(0)); });
(void)({ const Value t28318 = c2_15930; ({ const Value t28319[] = {sunX_15935, Value(Y_15941), Value((R3_15942 * 1.3)), Value(0.0), Value(G.TAU24_1255)}; invoke(t28318, NM(158), SITE(18479), t28319, uint32_t(5)); }); });
(void)({ const Value t28320 = c2_15930; ({ const Value t28321[] = {sunX_15935, Value(Y_15941), Value((R3_15942 * 0.62)), Value(G.TAU24_1255), Value(0.0), Value(true)}; invoke(t28320, NM(158), SITE(18480), t28321, uint32_t(6)); }); });
(void)({ const Value t28322 = c2_15930; invoke(t28322, NM(143), SITE(18481), nullptr, uint32_t(0)); });
return undefined;
}
// engine 48313
Value f1717(Value p_16167, Value place8_16168, Value s2_16169) { Globals& G = *now_; if (missing(s2_16169)) s2_16169 = Value(object()); 
Value i_16170 = ({ const Value t28631[] = {place8_16168}; call(G.engineOf_161, undefined, t28631, uint32_t(1)); });
const Value t28633 = listOf(({ const Value t28632 = element(G.ENGINES_1351, i_16170); truthy(t28632) ? t28632 : listed({Value(4.0), TX(1603)}); })); Value n3_16171 = element(t28633, 0.0); Value kind3_16172 = element(t28633, 1.0); Value across2_16173 = element(t28633, 2.0); Value blower2_16174 = element(t28633, 3.0); const Value t28635 = listOf(({ const Value t28634[] = {i_16170}; call(G.engineSize_1355, undefined, t28634, uint32_t(1)); })); Value W8_16175 = element(t28635, 0.0); Value H6_16176 = element(t28635, 1.0); Value bank6_16177 = ((equal(kind3_16172, TX(1604)) || equal(kind3_16172, TX(1605))) ? Value((num(n3_16171) / 2.0)) : n3_16171); Value C4_16178 = (truthy(get(s2_16169, NM(1253), SITE(18713))) ? TX(1606) : ({ Value t28636 = listed({TX(1607), TX(1608), TX(1609)}); element(t28636, Jmod(num(i_16170), 3.0)); })); Value cover3_16179 = ({ const Value t28638 = get(s2_16169, NM(826), SITE(18714)); truthy(t28638) ? t28638 : ({ Value t28637 = listed({TX(1610), TX(1611), TX(1612), TX(1613), TX(1611)}); element(t28637, Jmod(num(i_16170), 5.0)); }); }); double a2_16180 = ((-num(W8_16175)) / 2.0); double b_16181 = (num(W8_16175) / 2.0); Value G15_16182 = ({ const Value t28639 = p_16167; ({ const Value t28640[] = {Value(0.0), Value(0.0), Value(0.0), H6_16176, listed({Value(0.0), TX(244)}), listed({Value(0.5), C4_16178}), listed({Value(1.0), TX(1614)})}; invoke(t28639, NM(201), SITE(18715), t28640, uint32_t(7)); }); });
if (!equal(get(s2_16169, NM(289), SITE(18716)), Value(0.0))) {
(void)({ const Value t28641 = p_16167; ({ const Value t28642[] = {Value(0.0), Value((num(W8_16175) * 0.62)), Value(0.5)}; invoke(t28641, NM(289), SITE(18717), t28642, uint32_t(3)); }); });
}
if (equal(kind3_16172, TX(38))) {
{
(void)({ const Value t28643 = p_16167; ({ const Value t28644[] = {Value(0.0), Value((num(H6_16176) / 2.0)), Value(0.2), G15_16182}; invoke(t28643, NM(94), SITE(18718), t28644, uint32_t(4)); }); });
{ double q2_16183 = 0.0;
for (; (q2_16183 < 9.0); (q2_16183 = (q2_16183 + 1.0))) {
(void)({ const Value t28646 = p_16167; ({ const Value t28647[] = {Value(0.0), Value((num(H6_16176) / 2.0)), Value(function(w1718, "", 1, {C4_16178}, 2)), Value((({ double t28648 = q2_16183; (t28648 * G.TAU27_1327); }) / 9.0))}; invoke(t28646, NM(410), SITE(18719), t28647, uint32_t(4)); }); });
} }
return undefined;
}
}
if (truthy(({ const Value t28649 = across2_16173; !truthy(t28649) ? t28649 : Value(equal(kind3_16172, TX(1603))); }))) {
{
(void)({ const Value t28650 = p_16167; ({ const Value t28651[] = {listed({listed({Value((-0.17)), Value(0.0)}), listed({Value(0.17), Value(0.0)}), listed({Value(0.2), Value(0.1)}), listed({Value((-0.2)), Value(0.1)})}), TX(1611)}; invoke(t28650, NM(584), SITE(18720), t28651, uint32_t(2)); }); });
(void)({ const Value t28652 = p_16167; ({ const Value t28653[] = {listed({listed({Value((-0.2)), Value(0.1)}), listed({Value(0.2), Value(0.1)}), listed({Value(0.18), Value(0.4)}), listed({Value((-0.18)), Value(0.4)})}), G15_16182}; invoke(t28652, NM(584), SITE(18721), t28653, uint32_t(2)); }); });
(void)({ const Value t28654 = p_16167; ({ const Value t28655[] = {listed({listed({Value((-0.18)), Value(0.4)}), listed({Value(0.18), Value(0.4)}), listed({Value(0.16), Value(0.53)}), listed({Value((-0.16)), Value(0.53)})}), TX(1615)}; invoke(t28654, NM(584), SITE(18722), t28655, uint32_t(2)); }); });
(void)({ const Value t28656 = p_16167; ({ const Value t28657[] = {Value((-0.15)), Value(0.53), Value(0.3), Value(0.075), cover3_16179, Value(1.0), Value(0.025)}; invoke(t28656, NM(108), SITE(18723), t28657, uint32_t(7)); }); });
(void)({ const Value t28658 = p_16167; ({ const Value t28659[] = {Value((-0.02)), Value(0.605), Value(0.022), G.BLACK5_1341}; invoke(t28658, NM(94), SITE(18724), t28659, uint32_t(4)); }); });
(void)({ const Value t28660 = p_16167; ({ const Value t28661[] = {TX(1616), TX(1617)}; invoke(t28660, NM(766), SITE(18725), t28661, uint32_t(2)); }); });
for (Walk t28662(listed({listed({Value(0.0), Value(0.13), Value(0.07)}), listed({Value((-0.12)), Value(0.24), Value(0.035)}), listed({Value(0.13), Value(0.27), Value(0.045)}), listed({Value(0.0), Value(0.44), Value(0.05)})})); t28662.next();) { const Value t28663 = listOf(t28662.now()); Value u_16186 = element(t28663, 0.0); Value v_16187 = element(t28663, 1.0); Value r_16188 = element(t28663, 2.0);
{
(void)({ const Value t28664 = p_16167; ({ const Value t28665[] = {u_16186, v_16187, r_16188, TX(1618)}; invoke(t28664, NM(94), SITE(18726), t28665, uint32_t(4)); }); });
(void)({ const Value t28666 = p_16167; ({ const Value t28667[] = {u_16186, v_16187, Value((num(r_16188) * 0.35)), G.BLACK5_1341, Value(0.0)}; invoke(t28666, NM(94), SITE(18727), t28667, uint32_t(5)); }); });
}
}
(void)({ const Value t28668 = get(p_16167, NM(0), SITE(18728)); invoke(t28668, NM(141), SITE(18729), nullptr, uint32_t(0)); });
(void)({ const Value t28669 = get(p_16167, NM(0), SITE(18730)); ({ const Value t28670[] = {Value((-0.07)), Value(0.12)}; invoke(t28669, NM(148), SITE(18731), t28670, uint32_t(2)); }); });
(void)({ const Value t28671 = get(p_16167, NM(0), SITE(18732)); ({ const Value t28672[] = {Value((-0.155)), Value(0.25)}; invoke(t28671, NM(147), SITE(18733), t28672, uint32_t(2)); }); });
(void)({ const Value t28673 = get(p_16167, NM(0), SITE(18734)); ({ const Value t28674[] = {Value(0.05), Value(0.32)}; invoke(t28673, NM(147), SITE(18735), t28674, uint32_t(2)); }); });
(void)({ const Value t28675 = get(p_16167, NM(0), SITE(18736)); ({ const Value t28676[] = {Value(0.175), Value(0.29)}; invoke(t28675, NM(147), SITE(18737), t28676, uint32_t(2)); }); });
(void)({ const Value t28677 = get(p_16167, NM(0), SITE(18738)); ({ const Value t28678[] = {Value(0.07), Value(0.12)}; invoke(t28677, NM(147), SITE(18739), t28678, uint32_t(2)); }); });
(void)({ const Value t28679 = p_16167; ({ const Value t28680[] = {TX(1619), Value(0.012)}; invoke(t28679, NM(205), SITE(18740), t28680, uint32_t(2)); }); });
(void)({ const Value t28681 = p_16167; ({ const Value t28682[] = {TX(1620), (truthy(get(s2_16169, NM(1254), SITE(18741))) ? TX(1621) : G.RUST_1337)}; invoke(t28681, NM(766), SITE(18742), t28682, uint32_t(2)); }); });
(void)({ const Value t28683 = p_16167; ({ const Value t28684[] = {TX(1622), TX(1614)}; invoke(t28683, NM(766), SITE(18743), t28684, uint32_t(2)); }); });
return undefined;
}
}
(void)({ const Value t28685 = p_16167; ({ const Value t28686[] = {listed({listed({Value((a2_16180 + 0.1)), Value(0.0)}), listed({Value((b_16181 - 0.08)), Value(0.0)}), listed({Value((b_16181 - 0.03)), Value(0.1)}), listed({Value((a2_16180 + 0.03)), Value(0.1)})}), TX(1611)}; invoke(t28685, NM(584), SITE(18744), t28686, uint32_t(2)); }); });
if (equal(kind3_16172, TX(1623))) {
{
{ double q2_16189 = 0.0;
for (; less(Value(q2_16189), n3_16171, 0); (q2_16189 = (q2_16189 + 1.0))) {
{
double X_16190 = ((a2_16180 + 0.07) + (({ double t28688 = q2_16189; (t28688 * (num(W8_16175) - 0.14)); }) / num(n3_16171)));
(void)({ const Value t28689 = p_16167; ({ const Value t28690[] = {Value(X_16190), Value(0.1), Value((((num(W8_16175) - 0.14) / num(n3_16171)) - 0.012)), Value(0.32), G15_16182, Value(1.0), Value(0.04)}; invoke(t28689, NM(108), SITE(18745), t28690, uint32_t(7)); }); });
(void)({ const Value t28691 = p_16167; ({ const Value t28692[] = {Value((X_16190 + (((num(W8_16175) - 0.14) / num(n3_16171)) / 2.0))), Value(0.26), Value(0.035), TX(1624)}; invoke(t28691, NM(94), SITE(18746), t28692, uint32_t(4)); }); });
}
} }
(void)({ const Value t28693 = p_16167; ({ const Value t28694[] = {Value(a2_16180), Value(0.13), Value(0.07), Value(0.26), C4_16178}; invoke(t28693, NM(108), SITE(18747), t28694, uint32_t(5)); }); });
(void)({ const Value t28695 = p_16167; ({ const Value t28696[] = {Value((a2_16180 + 0.06)), Value(0.42), Value((num(W8_16175) - 0.16)), Value(0.04), TX(1614)}; invoke(t28695, NM(108), SITE(18748), t28696, uint32_t(5)); }); });
}
} else {
if (equal(kind3_16172, TX(1605))) {
{
(void)({ const Value t28697 = p_16167; ({ const Value t28698[] = {Value(a2_16180), Value(0.1), W8_16175, Value(0.13), G15_16182, Value(1.0), Value(0.02)}; invoke(t28697, NM(108), SITE(18749), t28698, uint32_t(7)); }); });
{ double q2_16191 = 0.0;
for (; less(Value(q2_16191), bank6_16177, 0); (q2_16191 = (q2_16191 + 1.0))) {
(void)({ const Value t28700 = p_16167; ({ const Value t28701[] = {Value(((a2_16180 + 0.03) + (({ double t28702 = q2_16191; (t28702 * (num(W8_16175) - 0.06)); }) / num(bank6_16177)))), Value(0.12), Value((((num(W8_16175) - 0.06) / num(bank6_16177)) - 0.02)), Value(0.09), cover3_16179, Value(1.0), Value(0.015)}; invoke(t28700, NM(108), SITE(18750), t28701, uint32_t(7)); }); });
} }
(void)({ const Value t28703 = p_16167; ({ const Value t28704[] = {Value((a2_16180 + 0.02)), Value(0.23), Value((num(W8_16175) - 0.06)), Value(0.06), TX(1618)}; invoke(t28703, NM(108), SITE(18751), t28704, uint32_t(5)); }); });
(void)({ const Value t28705 = p_16167; ({ const Value t28706[] = {glue({TX(1625), Value((a2_16180 + 0.05)), TX(1626), Value((b_16181 - 0.07)), TX(1627)}), TX(1614)}; invoke(t28705, NM(766), SITE(18752), t28706, uint32_t(2)); }); });
if (((equal(n3_16171, Value(6.0)) || equal(i_16170, Value(22.0))) || equal(i_16170, Value(30.0)))) {
{
(void)({ const Value t28707 = p_16167; ({ const Value t28708[] = {Value((b_16181 - 0.06)), Value(0.32), Value(0.1), TX(1613)}; invoke(t28707, NM(94), SITE(18753), t28708, uint32_t(4)); }); });
{ double e_16192 = 0.0;
for (; (e_16192 < 7.0); (e_16192 = (e_16192 + 1.0))) {
(void)({ const Value t28710 = p_16167; ({ const Value t28711[] = {listed({listed({Value((b_16181 - 0.06)), Value(0.32)}), listed({Value(((b_16181 - 0.06) + (std::cos((({ double t28712 = e_16192; (t28712 * G.TAU27_1327); }) / 7.0)) * 0.09))), Value((0.32 + (std::sin((({ double t28713 = e_16192; (t28713 * G.TAU27_1327); }) / 7.0)) * 0.09)))})}), G.BLACK5_1341, Value(0.01)}; invoke(t28710, NM(168), SITE(18754), t28711, uint32_t(3)); }); });
} }
}
}
}
} else {
if (equal(kind3_16172, TX(1604))) {
{
(void)({ const Value t28714 = p_16167; ({ const Value t28715[] = {Value((a2_16180 + 0.02)), Value(0.1), Value((num(W8_16175) - 0.05)), Value(0.17), G15_16182}; invoke(t28714, NM(108), SITE(18755), t28715, uint32_t(5)); }); });
(void)({ const Value t28716 = p_16167; ({ const Value t28717[] = {listed({listed({Value((a2_16180 + 0.03)), Value(0.27)}), listed({Value((b_16181 - 0.05)), Value(0.27)}), listed({Value((b_16181 - 0.03)), Value(0.42)}), listed({Value((a2_16180 + 0.02)), Value(0.42)})}), C4_16178}; invoke(t28716, NM(584), SITE(18756), t28717, uint32_t(2)); }); });
{ double q2_16193 = 0.0;
for (; less(Value(q2_16193), bank6_16177, 0); (q2_16193 = (q2_16193 + 1.0))) {
{
double X_16194 = ((a2_16180 + 0.07) + (({ double t28719 = q2_16193; (t28719 * (num(W8_16175) - 0.15)); }) / num(bank6_16177)));
(void)({ const Value t28720 = p_16167; ({ const Value t28721[] = {glue({TX(1625), Value(X_16194), TX(1628), Value((X_16194 + 0.02)), TX(1629), Value((X_16194 + 0.05)), TX(1630)}), Value(0.0), G.RUST_1337, Value(0.035)}; invoke(t28720, NM(766), SITE(18757), t28721, uint32_t(4)); }); });
}
} }
(void)({ const Value t28722 = p_16167; ({ const Value t28723[] = {Value((a2_16180 + 0.02)), Value(0.42), Value((num(W8_16175) - 0.07)), Value(0.065), cover3_16179, Value(1.0), Value(0.02)}; invoke(t28722, NM(108), SITE(18758), t28723, uint32_t(7)); }); });
(void)({ const Value t28724 = p_16167; ({ const Value t28725[] = {listed({listed({Value((a2_16180 + 0.06)), Value(0.465)}), listed({Value((b_16181 - 0.09)), Value(0.465)})}), TX(1631), Value(0.01)}; invoke(t28724, NM(168), SITE(18759), t28725, uint32_t(3)); }); });
if (less(n3_16171, Value(8.0), 1)) {
{
{ double q2_16195 = 0.0;
for (; less(Value(q2_16195), bank6_16177, 0); (q2_16195 = (q2_16195 + 1.0))) {
(void)({ const Value t28727 = p_16167; ({ const Value t28728[] = {glue({TX(1625), Value(((a2_16180 + 0.06) + (({ double t28729 = q2_16195; (t28729 * (num(W8_16175) - 0.16)); }) / num(bank6_16177)))), TX(1632), Value(((a2_16180 + 0.06) + (({ double t28730 = q2_16195; (t28730 * (num(W8_16175) - 0.16)); }) / num(bank6_16177)))), TX(1633), Value(((a2_16180 + 0.1) + (({ double t28731 = q2_16195; (t28731 * (num(W8_16175) - 0.16)); }) / num(bank6_16177)))), TX(1634)}), Value(0.0), TX(1613), Value(0.035)}; invoke(t28727, NM(766), SITE(18760), t28728, uint32_t(4)); }); });
} }
}
} else {
{
(void)({ const Value t28732 = p_16167; ({ const Value t28733[] = {Value((a2_16180 + 0.1)), Value(0.485), Value((num(W8_16175) - 0.24)), Value(0.035), TX(1614)}; invoke(t28732, NM(108), SITE(18761), t28733, uint32_t(5)); }); });
(void)({ const Value t28734 = p_16167; ({ const Value t28735[] = {Value((a2_16180 + (num(W8_16175) * 0.47))), Value(0.545), Value(0.15), Value(0.03), (equal(i_16170, Value(0.0)) ? TX(1611) : TX(1613))}; invoke(t28734, NM(599), SITE(18762), t28735, uint32_t(5)); }); });
}
}
if (truthy(blower2_16174)) {
{
(void)({ const Value t28736 = p_16167; ({ const Value t28737[] = {Value((a2_16180 + 0.05)), Value(0.5), Value((num(W8_16175) - 0.18)), Value(0.17), TX(1613), Value(1.0), Value(0.02)}; invoke(t28736, NM(108), SITE(18763), t28737, uint32_t(7)); }); });
{ double e_16196 = 0.0;
for (; (e_16196 < 6.0); (e_16196 = (e_16196 + 1.0))) {
(void)({ const Value t28739 = p_16167; ({ const Value t28740[] = {listed({listed({Value(((a2_16180 + 0.08) + (e_16196 * 0.06))), Value(0.51)}), listed({Value(((a2_16180 + 0.08) + (e_16196 * 0.06))), Value(0.66)})}), TX(1608), Value(0.008)}; invoke(t28739, NM(168), SITE(18764), t28740, uint32_t(3)); }); });
} }
(void)({ const Value t28741 = p_16167; ({ const Value t28742[] = {Value((a2_16180 + 0.1)), Value(0.67), Value(0.2), Value(0.07), G.RED4_1342}; invoke(t28741, NM(108), SITE(18765), t28742, uint32_t(5)); }); });
}
}
}
} else {
{
(void)({ const Value t28743 = p_16167; ({ const Value t28744[] = {Value((a2_16180 + 0.02)), Value(0.1), Value((num(W8_16175) - 0.05)), Value(0.28), G15_16182}; invoke(t28743, NM(108), SITE(18766), t28744, uint32_t(5)); }); });
{ double q2_16197 = 0.0;
for (; (q2_16197 < Jmax(1.0, num(bank6_16177))); (q2_16197 = (q2_16197 + 1.0))) {
{
double X_16198 = ((a2_16180 + 0.05) + (({ double t28746 = q2_16197; (t28746 * (num(W8_16175) - 0.12)); }) / num(bank6_16177)));
(void)({ const Value t28747 = p_16167; ({ const Value t28748[] = {glue({TX(1625), Value((X_16198 + 0.02)), TX(1635), Value((X_16198 + 0.03)), TX(1636), Value(((X_16198 + 0.05) + (less(bank6_16177, Value(2.0), 1) ? 0.03 : 0.0))), TX(1637)}), Value(0.0), (truthy(get(s2_16169, NM(1254), SITE(18767))) ? TX(1621) : G.RUST_1337), Value(0.035)}; invoke(t28747, NM(766), SITE(18768), t28748, uint32_t(4)); }); });
}
} }
(void)({ const Value t28749 = p_16167; ({ const Value t28750[] = {Value((a2_16180 + 0.02)), Value(0.38), Value((num(W8_16175) - 0.05)), Value(0.11), TX(1615)}; invoke(t28749, NM(108), SITE(18769), t28750, uint32_t(5)); }); });
(void)({ const Value t28751 = p_16167; ({ const Value t28752[] = {Value((a2_16180 + 0.03)), Value(0.49), Value((num(W8_16175) - 0.08)), Value(0.075), cover3_16179, Value(1.0), Value(0.025)}; invoke(t28751, NM(108), SITE(18770), t28752, uint32_t(7)); }); });
(void)({ const Value t28753 = p_16167; ({ const Value t28754[] = {listed({listed({Value((a2_16180 + 0.08)), Value(0.545)}), listed({Value((b_16181 - 0.12)), Value(0.545)})}), TX(1631), Value(0.01)}; invoke(t28753, NM(168), SITE(18771), t28754, uint32_t(3)); }); });
{ double q2_16199 = 0.0;
for (; less(Value(q2_16199), bank6_16177, 0); (q2_16199 = (q2_16199 + 1.0))) {
(void)({ const Value t28756 = p_16167; ({ const Value t28757[] = {Value(((a2_16180 + 0.06) + (({ double t28758 = q2_16199; (t28758 * (num(W8_16175) - 0.12)); }) / num(bank6_16177)))), Value(0.56), Value(0.022), Value(0.035), G.BLACK5_1341, Value(0.0)}; invoke(t28756, NM(108), SITE(18772), t28757, uint32_t(6)); }); });
} }
}
}
}
}
(void)({ const Value t28759 = p_16167; ({ const Value t28760[] = {Value(a2_16180), Value(0.12), Value(0.035), Value(0.26), TX(1614)}; invoke(t28759, NM(108), SITE(18773), t28760, uint32_t(5)); }); });
(void)({ const Value t28761 = p_16167; ({ const Value t28762[] = {Value((b_16181 - 0.005)), Value(0.17), Value(0.065), TX(1618)}; invoke(t28761, NM(94), SITE(18774), t28762, uint32_t(4)); }); });
(void)({ const Value t28763 = p_16167; ({ const Value t28764[] = {Value((b_16181 - 0.005)), Value(0.17), Value(0.02), G.BLACK5_1341, Value(0.0)}; invoke(t28763, NM(94), SITE(18775), t28764, uint32_t(5)); }); });
if ((!equal(kind3_16172, TX(1605)) && !equal(kind3_16172, TX(1623)))) {
{
(void)({ const Value t28765 = p_16167; ({ const Value t28766[] = {Value(b_16181), Value(0.34), Value(0.035), TX(1618)}; invoke(t28765, NM(94), SITE(18776), t28766, uint32_t(4)); }); });
(void)({ const Value t28767 = p_16167; ({ const Value t28768[] = {listed({listed({Value((b_16181 + 0.05)), Value(0.16)}), listed({Value((b_16181 + 0.03)), Value(0.35)})}), TX(1619), Value(0.014)}; invoke(t28767, NM(168), SITE(18777), t28768, uint32_t(3)); }); });
}
}
return undefined;
}
Value w1717(const Call& c) { (void)c;  return Value(f1717(c[0], c[1], c[2])); }
// function 49324
Value w1746(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_16312 = c.fn->held_()[0];  Value X_16341 = c[0]; 
return Value((0.5 + (0.3 * num(({ const Value t29363[] = {sd_16312, Value(1013.0), Value((num(X_16341) / 7.0))}; call(G.noise_30, undefined, t29363, uint32_t(3)); })))));
}
// hi 52851
Value f1954(Value X_18233, double dx_18224, double i0_18221, double N8_18222, Box* Y_17870) { Globals& G = *now_; 
Value j_18234 = ({ const Value t33453[] = {Value(((num(X_18233) / dx_18224) - i0_18221)), Value(0.0), Value((N8_18222 - 1.0))}; call(G.clamp_25, undefined, t33453, uint32_t(3)); });
return element(Y_17870->v, double(i32(num(j_18234)) | i32(0.0)));
}
// step4 53393
double f1995(double i_18570, Value l_18551) { 
return Jmin(5.0, std::ceil(((num(element(l_18551, (i_18570 + 3.0))) - 28.0) / 4.4)));
}
// pt 54148
Value f2041(double u_18937, double w__18938, Value x_18890, double K_18933, double S37_18932, double m3_18885, Value y_18891) { 
return listed({add(x_18890, Value((((u_18937 * K_18933) - (w__18938 * S37_18932)) * m3_18885))), Value((num(y_18891) - (((4.0 + (u_18937 * S37_18932)) + (w__18938 * K_18933)) * m3_18885)))});
}
// PX 51935
Value f2154(Value X_19745, Value z_19746, Box* carX_17745, Box* s2_17737, Box* f3_17735, Box* dz_17727) { 
return add(carX_17745->v, Value(({ double t37694 = ((num(X_19745) - num(s2_17737->v)) * num(f3_17735->v)); (t37694 / num(add(z_19746, dz_17727->v))); })));
}
Value w2154(const Call& c) { (void)c; Box* carX_17745 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2154(c[0], c[1], carX_17745, s2_17737, f3_17735, dz_17727)); }
// dim10 58731
Value f2320(Value v_20521, Value K_20509, Value L2_20516) { 
return ({ const Value t38948 = K_20509; ({ const Value t38949[] = {({ const Value t38950 = K_20509; ({ const Value t38951[] = {({ const Value t38952 = K_20509; ({ const Value t38953[] = {({ const Value t38954 = L2_20516; ({ const Value t38955[] = {v_20521}; invoke(t38954, NM(237), SITE(24980), t38955, uint32_t(1)); }); }), get(L2_20516, NM(63), SITE(24981)), Value(0.1)}; invoke(t38952, NM(199), SITE(24982), t38953, uint32_t(3)); }); }), listed({Value(8.0), Value(10.0), Value(12.0)}), Value((0.2 * num(get(L2_20516, NM(189), SITE(24983)))))}; invoke(t38950, NM(199), SITE(24984), t38951, uint32_t(3)); }); })}; invoke(t38948, NM(198), SITE(24985), t38949, uint32_t(1)); }); });
}
Value w2320(const Call& c) { (void)c; const Value K_20509 = c.fn->held_()[0]; const Value L2_20516 = c.fn->held_()[1]; return Value(f2320(c[0], K_20509, L2_20516)); }
// at14 59203
Value f2342(Value x_20710, Value Y_20688, Value x02_20685, Value SP_20687, Value N8_20684) { Globals& G = *now_; 
return element(Y_20688, ({ const Value t39363[] = {Value(Jround(((num(x_20710) - num(x02_20685)) / num(SP_20687)))), Value(0.0), Value((num(N8_20684) - 1.0))}; call(G.clamp_25, undefined, t39363, uint32_t(3)); }));
}
// function 60403
Value w2376(const Call& c) { Globals& G = *now_; (void)c;   const Value K_20870 = c.fn->held_()[0]; const Value P14_20871 = c.fn->held_()[1]; const double a2_20922 = num(c.fn->held_()[2]); const double H6_20918 = num(c.fn->held_()[3]); const double i_20874 = num(c.fn->held_()[4]); const Value on13_20923 = c.fn->held_()[5];  Value q2_20925 = c[0]; Value e_20926 = c[1]; 
return ({ const Value t39885[] = {K_20870, P14_20871, q2_20925, Value((a2_20922 + 0.57)), Value(((H6_20918 - 0.75) - (num(e_20926) * 0.9))), Value(0.86), ({ Value t39886 = G.NEON2_1727; element(t39886, element(G.COLS2_1760, (truthy(double(i32(i_20874) & i32(3.0))) ? double(i32((Jmod(i_20874, 6.0) + 6.0)) & i32(3.0)) : 0.0))); }), on13_20923}; call(G.neonText_1733, undefined, t39885, uint32_t(8)); });
}
// under10 71682
Value f2685(double w_23202, Value col_23203, double a2_23204, Value c2_23187, Value K_23180, double m3_23185) { Globals& G = *now_; 
(void)({ const Value t44656 = c2_23187; invoke(t44656, NM(54), SITE(28470), nullptr, uint32_t(0)); });
(void)({ const Value t44657 = c2_23187; ({ const Value t44658[] = {Value(1.0), Value(0.22)}; invoke(t44657, NM(137), SITE(28471), t44658, uint32_t(2)); }); });
(void)({ const Value t44659[] = {K_23180, Value(0.0), Value(0.0), Value((w_23202 * m3_23185)), col_23203, Value(a2_23204)}; call(G.glow2_2079, undefined, t44659, uint32_t(6)); });
(void)({ const Value t44660 = c2_23187; invoke(t44660, NM(61), SITE(28472), nullptr, uint32_t(0)); });
return undefined;
}
// citystreet 72688
Value f2745(Value K_23807) { Globals& G = *now_; 
const Value t45963 = K_23807; needObject(t45963); Value world_23808 = get(t45963, NM(101), SITE(29151)); Value right_23809 = get(t45963, NM(272), SITE(29152)); Value box10_23810 = get(t45963, NM(212), SITE(29153)); Value PX_23811 = get(t45963, NM(268), SITE(29154)); Value PY_23812 = get(t45963, NM(269), SITE(29155)); Value f3_23813 = get(t45963, NM(166), SITE(29156)); Value dz_23814 = get(t45963, NM(257), SITE(29157)); Value s2_23815 = get(t45963, NM(64), SITE(29158)); Value around_23816 = get(t45963, NM(183), SITE(29159)); Value clearOf_23817 = get(t45963, NM(277), SITE(29160)); Value c2_23818 = get(t45963, NM(110), SITE(29161)); double z_23819 = 62.0; double m3_23820 = (num(f3_23813) / num(add(Value(z_23819), dz_23814))); double G15_23821 = 24.0; double a2_23822 = (std::floor(((num(s2_23815) - ((({ Value t45965 = ({ const Value t45964[] = {s2_23815, Value(z_23819)}; call(PX_23811, undefined, t45964, uint32_t(2)); }); (num(t45965) - num(get(box10_23810, NM(0), SITE(29162)))); }) + 40.0) / m3_23820)) / G15_23821)) - 1.0); double b_23823 = std::ceil((num(add(s2_23815, Value((((num(right_23809) - num(({ const Value t45966[] = {s2_23815, Value(z_23819)}; call(PX_23811, undefined, t45966, uint32_t(2)); }))) + 40.0) / m3_23820)))) / G15_23821)); Value mat5_23824 = ({ const Value t45967[] = {K_23807}; call(G.near6_2075, undefined, t45967, uint32_t(1)); }); Value ink_23825 = ({ const Value t45968 = K_23807; ({ const Value t45969[] = {get(K_23807, NM(204), SITE(29163)), Value(0.6)}; invoke(t45968, NM(198), SITE(29164), t45969, uint32_t(2)); }); }); Value wide4_23826 = made(SHAPE(443), {Value(26.0), Value(21.0), Value(25.0), Value(18.0), Value(9.0)});
(void)({ const double t45970 = 0.9; set(c2_23818, NM(144), Value(t45970), SITE(29165)); t45970; });
{ Box* i_23828 = box(Value(a2_23822));
for (bool t45971 = false;; t45971 = true) { if (t45971) { i_23828 = box(i_23828->v); (i_23828->v = Value((num(i_23828->v) + 1.0)));
 } if (!less(i_23828->v, Value(b_23823), 2)) break;
{
double X_23829 = (num(i_23828->v) * G15_23821); Value r_23830 = Value(function(w2746, "r", 1, {world_23808, Value(reinterpret_cast<uint64_t>(i_23828), 0)}, 2)); Value t2_23831 = ({ const Value t45972[] = {K_23807, Value(X_23829), Value((X_23829 + 18.0))}; call(G.homeAt_212, undefined, t45972, uint32_t(3)); });
if (truthy(({ const bool t45976 = ((!truthy(t2_23831) || less(f2746(Value(0.0), world_23808, i_23828), Value(0.97), 1)) || !truthy(({ const Value t45973[] = {Value((X_23829 + 11.0)), Value(27.0)}; call(clearOf_23817, undefined, t45973, uint32_t(2)); }))); t45976 ? Value(t45976) : ({ const Value t45974 = around_23816; ({ const Value t45975[] = {Value(function(w2747, "", 1, {Value(X_23829), wide4_23826}, 2))}; invoke(t45974, NM(8), SITE(29166), t45975, uint32_t(1)); }); }); }))) {
continue;
}
Value x_23832 = ({ const Value t45977[] = {Value(X_23829), Value(z_23819)}; call(PX_23811, undefined, t45977, uint32_t(2)); }); Value y_23833 = add(({ const Value t45978[] = {({ const Value t45979 = world_23808; ({ const Value t45980[] = {Value((X_23829 + 11.0))}; invoke(t45979, NM(344), SITE(29167), t45980, uint32_t(1)); }); }), Value(z_23819)}; call(PY_23812, undefined, t45978, uint32_t(2)); }), Value(2.0));
(void)({ const Value t45981[] = {K_23807, glue({TX(2004), i_23828->v}), x_23832, y_23833, Value(m3_23820), listed({Value((-6.0)), Value(130.0), Value((G15_23821 + 22.0)), Value(2.0)}), Value(function(w2748, "", 2, {r_23830, Value(reinterpret_cast<uint64_t>(i_23828), 0), Value(G15_23821), Value(X_23829)}, 2)), Value(function(w2749, "", 1, {x_23832, y_23833, Value(m3_23820), ink_23825}, 2))}; call(G.kept4_1523, undefined, t45981, uint32_t(8)); });
}
} }
Value t_23827 = ({ const Value t45982 = around_23816; ({ const Value t45983[] = {Value(function(w2750, "", 1, {s2_23815}, 2))}; invoke(t45982, NM(332), SITE(29168), t45983, uint32_t(1)); }); });
if (truthy(t_23827)) {
(void)f2739(K_23807, t_23827);
}
return undefined;
}
// function 72700
Value w2750(const Call& c) { (void)c;   const Value s2_23815 = c.fn->held_()[0];  Value q2_23839 = c[0]; 
return Value(((equal(get(q2_23839, NM(9), SITE(29176)), TX(40)) && less(Value((num(get(q2_23839, NM(64), SITE(29177))) - 900.0)), s2_23815, 0)) && less(add(get(q2_23839, NM(65), SITE(29178)), Value(900.0)), s2_23815, 1)));
}
// make6 84291
Value f2934(double n3_25548, double W8_25545, double H6_25546, Value q2_25542, Value lo_25538, Value paint4_25541) { Globals& G = *now_; 
Value el2_25549 = ({ const Value t49783 = global(NM(31), SITE(31335)); ({ const Value t49784[] = {TX(310)}; invoke(t49783, NM(604), SITE(31336), t49784, uint32_t(1)); }); });
(void)({ const double t49785 = W8_25545; set(el2_25549, NM(51), Value(t49785), SITE(31337)); t49785; });
(void)({ const double t49786 = H6_25546; set(el2_25549, NM(344), Value(t49786), SITE(31338)); t49786; });
Value c2_25550 = ({ const Value t49787 = el2_25549; ({ const Value t49788[] = {TX(311)}; invoke(t49787, NM(605), SITE(31339), t49788, uint32_t(1)); }); });
if (!truthy(c2_25550)) {
return null;
}
(void)({ const Value t49789 = c2_25550; ({ const Value t49790[] = {q2_25542, Value(0.0), Value(0.0), Value((-num(q2_25542))), Value((W8_25545 / 2.0)), Value(((H6_25546 - 1.0) + (num(lo_25538) * num(q2_25542))))}; invoke(t49789, NM(1020), SITE(31340), t49790, uint32_t(6)); }); });
(void)({ const Value t49791[] = {({ const Value t49792[] = {c2_25550, Value(n3_25548), Value(({ double t49793 = (1.0 / num(q2_25542)); (t49793 * num(call(G.dpr_2533, undefined, nullptr, uint32_t(0)))); }))}; construct(G.Brush_2529, t49792, uint32_t(3)); })}; call(paint4_25541, undefined, t49791, uint32_t(1)); });
return el2_25549;
}
// function 86212
Value w3042(const Call& c) { (void)c;   const Value K_26175 = c.fn->held_()[0]; const Value Q_26176 = c.fn->held_()[1]; const Value U2_26177 = c.fn->held_()[2]; const double X_26182 = num(c.fn->held_()[3]); const Value i_26180 = c.fn->held_()[4];   
return f3048(K_26175, Q_26176, U2_26177, Value(X_26182), i_26180);
}
// belt 86322
Value f3054(Value K_26271, Value Q_26272, Value U2_26273, double z_26274) { Globals& G = *now_; 
if (truthy(get(K_26271, NM(1574), SITE(32370)))) {
{
(void)({ const Value t51465 = K_26271; ({ const Value t51466[] = {TX(498), made(SHAPE(474), {Value(z_26274), Value(5.2)})}; invoke(t51465, NM(1574), SITE(32371), t51466, uint32_t(2)); }); });
return undefined;
}
}
const Value t51467 = K_26271; needObject(t51467); Value c2_26275 = get(t51467, NM(110), SITE(32372)); Value time_26276 = get(t51467, NM(105), SITE(32373)); const Value t51469 = listOf(({ const Value t51468[] = {K_26271, Value(z_26274), Value(6.0)}; call(G.span3_2576, undefined, t51468, uint32_t(3)); })); Value x02_26277 = element(t51469, 0.0); Value x12_26278 = element(t51469, 1.0); double a2_26279 = Jmax(num(x02_26277), num(add(({ const Value t51470 = Q_26272; ({ const Value t51471[] = {Value(z_26274)}; invoke(t51470, NM(75), SITE(32374), t51471, uint32_t(1)); }); }), Value(14.0)))); double b_26280 = Jmin(num(x12_26278), (num(({ const Value t51472 = Q_26272; ({ const Value t51473[] = {Value(z_26274)}; invoke(t51472, NM(76), SITE(32375), t51473, uint32_t(1)); }); })) - 14.0)); double m3_26281 = ({ Value t51474 = get(K_26271, NM(166), SITE(32376)); (num(t51474) / num(add(Value(z_26274), get(K_26271, NM(257), SITE(32377))))); }); double H6_26282 = 5.2;
if ((b_26280 <= a2_26279)) {
return undefined;
}

(void)({ const Value t51475 = c2_26275; invoke(t51475, NM(141), SITE(32378), nullptr, uint32_t(0)); });
{ double X_26288 = (std::ceil((a2_26279 / 9.0)) * 9.0);
for (; (X_26288 < b_26280); (void)(X_26288 = (X_26288 + 9.0))) {
{
(void)({ const Value t51477 = c2_26275; ({ const Value t51478[] = {({ const Value t51479 = K_26271; ({ const Value t51480[] = {Value((X_26288 - 0.7)), Value(z_26274)}; invoke(t51479, NM(268), SITE(32379), t51480, uint32_t(2)); }); }), f3055(X_26288, 0.0, K_26271, Q_26272, z_26274)}; invoke(t51477, NM(148), SITE(32380), t51478, uint32_t(2)); }); });
(void)({ const Value t51481 = c2_26275; ({ const Value t51482[] = {({ const Value t51483 = K_26271; ({ const Value t51484[] = {Value(X_26288), Value(z_26274)}; invoke(t51483, NM(268), SITE(32381), t51484, uint32_t(2)); }); }), f3055(X_26288, H6_26282, K_26271, Q_26272, z_26274)}; invoke(t51481, NM(147), SITE(32382), t51482, uint32_t(2)); }); });
(void)({ const Value t51485 = c2_26275; ({ const Value t51486[] = {({ const Value t51487 = K_26271; ({ const Value t51488[] = {Value((X_26288 + 0.7)), Value(z_26274)}; invoke(t51487, NM(268), SITE(32383), t51488, uint32_t(2)); }); }), f3055(X_26288, 0.0, K_26271, Q_26272, z_26274)}; invoke(t51485, NM(147), SITE(32384), t51486, uint32_t(2)); }); });
}
} }
(void)({ const Value t51489 = f3056(listed({Value(112.0), Value(118.0), Value(124.0)}), K_26271, U2_26273); set(c2_26275, NM(140), t51489, SITE(32385)); t51489; });
(void)({ const double t51490 = Jmax(1.2, (0.16 * m3_26281)); set(c2_26275, NM(144), Value(t51490), SITE(32386)); t51490; });
(void)({ const Value t51491 = c2_26275; invoke(t51491, NM(145), SITE(32387), nullptr, uint32_t(0)); });
{ double i_26289 = std::floor(((a2_26279 - (num(time_26276) * 1.9)) / 1.3));
for (; ({ double t51493 = i_26289; (t51493 < ((b_26280 - (num(time_26276) * 1.9)) / 1.3)); }); (i_26289 = (i_26289 + 1.0))) {
{
Value r_26290 = ({ const Value t51494[] = {Value(77.0), Value(i_26289)}; call(G.hash_29, undefined, t51494, uint32_t(2)); });
if (less(r_26290, Value(0.8), 1)) {
continue;
}
double X_26291 = ({ double t51495 = (i_26289 * 1.3); (t51495 + (num(time_26276) * 1.9)); });
if (((X_26291 < a2_26279) || (X_26291 > b_26280))) {
continue;
}
(void)({ const Value t51496 = f3056((less(r_26290, Value(0.08), 0) ? listed({Value(110.0), Value(170.0), Value(190.0)}) : listed({Value(140.0), Value(128.0), Value(120.0)})), K_26271, U2_26273); set(c2_26275, NM(49), t51496, SITE(32388)); t51496; });
(void)({ const Value t51497 = c2_26275; invoke(t51497, NM(141), SITE(32389), nullptr, uint32_t(0)); });
{ double e_26292 = 0.0;
for (; (e_26292 < 6.0); (e_26292 = (e_26292 + 1.0))) {
{
double a3_26293 = ({ double t51501 = (({ double t51500 = e_26292; (t51500 + (0.5 * num(({ const Value t51499[] = {Value(i_26289), Value(78.0), Value(e_26292)}; call(G.hash_29, undefined, t51499, uint32_t(3)); })))); }) / 6.0); (t51501 * G.TAU46_2572); }); double R3_26294 = (({ double t51503 = (0.26 + (0.3 * num(r_26290))); (t51503 * (0.8 + (0.4 * num(({ const Value t51502[] = {Value(i_26289), Value(79.0), Value(e_26292)}; call(G.hash_29, undefined, t51502, uint32_t(3)); }))))); }) * m3_26281);
(void)({ const Value t51504 = c2_26275; ({ const Value t51505[] = {add(({ const Value t51506 = K_26271; ({ const Value t51507[] = {Value(X_26291), Value(z_26274)}; invoke(t51506, NM(268), SITE(32390), t51507, uint32_t(2)); }); }), Value(((std::cos(a3_26293) * R3_26294) * 1.15))), add(f3055(X_26291, ((H6_26282 + 0.45) + (0.28 * num(r_26290))), K_26271, Q_26272, z_26274), Value(((std::sin(a3_26293) * R3_26294) * 0.9)))}; invoke(t51504, NM(147), SITE(32391), t51505, uint32_t(2)); }); });
}
} }
(void)({ const Value t51508 = c2_26275; invoke(t51508, NM(146), SITE(32392), nullptr, uint32_t(0)); });
(void)({ const Value t51509 = c2_26275; invoke(t51509, NM(143), SITE(32393), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t51510 = c2_26275; invoke(t51510, NM(141), SITE(32394), nullptr, uint32_t(0)); });
(void)({ const Value t51511 = c2_26275; ({ const Value t51512[] = {({ const Value t51513 = K_26271; ({ const Value t51514[] = {Value(a2_26279), Value(z_26274)}; invoke(t51513, NM(268), SITE(32395), t51514, uint32_t(2)); }); }), f3055(a2_26279, H6_26282, K_26271, Q_26272, z_26274)}; invoke(t51511, NM(148), SITE(32396), t51512, uint32_t(2)); }); });
(void)({ const Value t51515 = c2_26275; ({ const Value t51516[] = {({ const Value t51517 = K_26271; ({ const Value t51518[] = {Value(b_26280), Value(z_26274)}; invoke(t51517, NM(268), SITE(32397), t51518, uint32_t(2)); }); }), f3055(b_26280, H6_26282, K_26271, Q_26272, z_26274)}; invoke(t51515, NM(147), SITE(32398), t51516, uint32_t(2)); }); });
(void)({ const Value t51519 = f3056(listed({Value(62.0), Value(66.0), Value(72.0)}), K_26271, U2_26273); set(c2_26275, NM(140), t51519, SITE(32399)); t51519; });
(void)({ const double t51520 = Jmax(2.4, (0.5 * m3_26281)); set(c2_26275, NM(144), Value(t51520), SITE(32400)); t51520; });
(void)({ const Value t51521 = c2_26275; invoke(t51521, NM(145), SITE(32401), nullptr, uint32_t(0)); });
(void)({ const Value t51522 = c2_26275; invoke(t51522, NM(141), SITE(32402), nullptr, uint32_t(0)); });
(void)({ const Value t51523 = c2_26275; ({ const Value t51524[] = {({ const Value t51525 = K_26271; ({ const Value t51526[] = {Value(a2_26279), Value(z_26274)}; invoke(t51525, NM(268), SITE(32403), t51526, uint32_t(2)); }); }), f3055(a2_26279, (H6_26282 + 0.3), K_26271, Q_26272, z_26274)}; invoke(t51523, NM(148), SITE(32404), t51524, uint32_t(2)); }); });
(void)({ const Value t51527 = c2_26275; ({ const Value t51528[] = {({ const Value t51529 = K_26271; ({ const Value t51530[] = {Value(b_26280), Value(z_26274)}; invoke(t51529, NM(268), SITE(32405), t51530, uint32_t(2)); }); }), f3055(b_26280, (H6_26282 + 0.3), K_26271, Q_26272, z_26274)}; invoke(t51527, NM(147), SITE(32406), t51528, uint32_t(2)); }); });
(void)({ const Value t51531 = f3056(listed({Value(214.0), Value(164.0), Value(62.0)}), K_26271, U2_26273); set(c2_26275, NM(140), t51531, SITE(32407)); t51531; });
(void)({ const double t51532 = 1.0; set(c2_26275, NM(144), Value(t51532), SITE(32408)); t51532; });
(void)({ const Value t51533 = c2_26275; invoke(t51533, NM(145), SITE(32409), nullptr, uint32_t(0)); });
return undefined;
}
// G15 86798
Value f3095(Value X_26597, Value world_26583) { 
return ({ const Value t52331 = world_26583; ({ const Value t52332[] = {X_26597}; invoke(t52331, NM(344), SITE(32896), t52332, uint32_t(1)); }); });
}
// after 87155
Value w3146(const Call& c) { Globals& G = *now_; (void)c;   const double v_26858 = num(c.fn->held_()[0]); const double d_26859 = num(c.fn->held_()[1]);  Value L2_26863 = c[0]; Value q2_26864 = c[1]; 
(void)({ const double t52862 = 1.0; set(L2_26863, NM(1332), Value(t52862), SITE(33275)); t52862; });
{
double up6_26867 = (num(({ const Value t52863[] = {get(q2_26864, NM(1602), SITE(33276)), Value((-0.9)), Value(1.0)}; call(G.ease_28, undefined, t52863, uint32_t(3)); })) * (1.0 - v_26858)); double e_26868 = ({ double t52864 = Jmax(num(get(q2_26864, NM(1602), SITE(33277))), 2.6); (t52864 * G.RAD8_2622); }); double len_26869 = Jmin(16.0, (1.0 / std::tan(e_26868)));
(void)({ const Value t52867 = made(SHAPE(335), {Value(((-std::sin(num(({ const Value t52865 = get(q2_26864, NM(301), SITE(33278)); !t52865.none() ? t52865 : Value(1.4); })))) * len_26869)), Value(((-std::cos(num(({ const Value t52866 = get(q2_26864, NM(301), SITE(33279)); !t52866.none() ? t52866 : Value(1.4); })))) * len_26869)), Value(len_26869), Value(0.95)}); set(L2_26863, NM(1016), t52867, SITE(33280)); t52867; });
(void)({ const double t52868 = up6_26867; set(L2_26863, NM(254), Value(t52868), SITE(33281)); t52868; });
(void)({ const double t52870 = (up6_26867 * (1.0 - num(({ const Value t52869[] = {get(q2_26864, NM(1602), SITE(33282)), Value(6.0), Value(46.0)}; call(G.ease_28, undefined, t52869, uint32_t(3)); })))); set(L2_26863, NM(429), Value(t52870), SITE(33283)); t52870; });
}
Value T4_26865 = get(L2_26863, NM(1302), SITE(33284));
{ double r_26870 = 0.0;
for (; ({ double t52872 = r_26870; less(Value(t52872), get(L2_26863, NM(1304), SITE(33285)), 0); }); (r_26870 = (r_26870 + 1.0))) {
{
Value c2_26871 = ({ const Value t52873[] = {Value(((1.0 - ({ double t52874 = r_26870; (t52874 / (num(get(L2_26863, NM(1304), SITE(33286))) - 1.0)); })) * 0.48))}; call(G.space_2626, undefined, t52873, uint32_t(1)); });
{ double k_26872 = 0.0;
for (; ({ double t52876 = k_26872; less(Value(t52876), get(L2_26863, NM(1303), SITE(33287)), 0); }); (k_26872 = (k_26872 + 1.0))) {
{
double o_26873 = (({ double t52878 = ({ double t52877 = r_26870; (t52877 * num(get(L2_26863, NM(1303), SITE(33288)))); }); (t52878 + k_26872); }) * 4.0);
(void)({ const Value t52879 = element(c2_26871, 0.0); put(T4_26865, Value(o_26873), t52879); t52879; });
(void)({ const Value t52880 = element(c2_26871, 1.0); put(T4_26865, Value((o_26873 + 1.0)), t52880); t52880; });
(void)({ const Value t52881 = element(c2_26871, 2.0); put(T4_26865, Value((o_26873 + 2.0)), t52881); t52881; });
}
} }
}
} }
(void)({ const Value t52883 = ({ const Value t52882[] = {Value(0.005)}; call(G.space_2626, undefined, t52882, uint32_t(1)); }); set(L2_26863, NM(246), t52883, SITE(33289)); t52883; });
(void)({ const Value t52885 = ({ const Value t52884[] = {Value(0.37)}; call(G.space_2626, undefined, t52884, uint32_t(1)); }); set(L2_26863, NM(38), t52885, SITE(33290)); t52885; });
(void)({ const Value t52887 = ({ const Value t52886[] = {Value(1.0)}; call(G.space_2626, undefined, t52886, uint32_t(1)); }); set(L2_26863, NM(459), t52887, SITE(33291)); t52887; });
(void)({ const Value t52888 = Value(function(w3147, "", 0, {}, 2)); set(L2_26863, NM(324), t52888, SITE(33292)); t52888; });
(void)({ const Value t52889 = Value(function(w3148, "", 2, {}, 2)); set(L2_26863, NM(295), t52889, SITE(33293)); t52889; });
Value cl_26866 = get(L2_26863, NM(171), SITE(33294));
(void)({ const Value t52890 = Value(function(w3149, "", 3, {cl_26866}, 2)); set(L2_26863, NM(171), t52890, SITE(33295)); t52890; });
(void)({ const double t52891 = 0.0; set(L2_26863, NM(594), Value(t52891), SITE(33296)); t52891; });
(void)({ const double t52892 = 0.0; set(L2_26863, NM(1307), Value(t52892), SITE(33297)); t52892; });
(void)({ const Value t52894 = ({ const Value t52893[] = {Value(0.01)}; call(G.space_2626, undefined, t52893, uint32_t(1)); }); set(L2_26863, NM(312), t52894, SITE(33298)); t52894; });
if (truthy(get(L2_26863, NM(1306), SITE(33299)))) {
(void)({ const Value t52895 = Value(function(w3151, "", 0, {}, 2)); set(L2_26863, NM(1306), t52895, SITE(33300)); t52895; });
}
(void)({ const Value t52896 = listed({Value(255.0), Value(252.0), Value(244.0)}); set(L2_26863, NM(215), t52896, SITE(33301)); t52896; });
(void)({ const Value t52898 = ({ const Value t52897[] = {get(L2_26863, NM(63), SITE(33302)), listed({Value(15.0), Value(16.0), Value(20.0)}), Value(((0.55 * (1.0 - num(get(L2_26863, NM(231), SITE(33303))))) * (1.0 - v_26858)))}; call(G.mixc_1468, undefined, t52897, uint32_t(3)); }); set(L2_26863, NM(63), t52898, SITE(33304)); t52898; });
if ((v_26858 > 0.0)) {
(void)({ const Value t52900 = ({ const Value t52899[] = {get(L2_26863, NM(63), SITE(33305)), listed({Value(34.0), Value(34.0), Value(42.0)}), Value(((0.5 * v_26858) * (1.0 - d_26859)))}; call(G.mixc_1468, undefined, t52899, uint32_t(3)); }); set(L2_26863, NM(63), t52900, SITE(33306)); t52900; });
}
(void)({ const Value t52901 = L2_26863; const Value t52903 = get(t52901, NM(192), SITE(33307)); const double t52904 = (num(t52903) * 0.4); set(t52901, NM(192), Value(t52904), SITE(33308)); t52904; });
(void)({ const Value t52905 = L2_26863; const Value t52907 = get(t52905, NM(230), SITE(33309)); const double t52908 = (num(t52907) * (1.0 - v_26858)); set(t52905, NM(230), Value(t52908), SITE(33310)); t52908; });
(void)({ const Value t52909 = listed({Value(0.0), Value(0.0)}); set(L2_26863, NM(1187), t52909, SITE(33311)); t52909; });
return undefined;
}
// slab 88150
Value f3198(Value K_27355, Value q2_27356, Value S37_27357, double k_27358) { Globals& G = *now_; 
Value X_27359 = element(get(q2_27356, NM(1564), SITE(33896)), k_27358); Value o_27360 = element(get(S37_27357, NM(94), SITE(33897)), k_27358); const Value t53930 = K_27355; needObject(t53930); Value c2_27361 = get(t53930, NM(110), SITE(33898)); const Value t53932 = ({ const Value t53931[] = {K_27355, X_27359}; call(G.quadOf_2670, undefined, t53931, uint32_t(2)); }); needObject(t53932); Value p_27362 = get(t53932, NM(584), SITE(33899)); Value quad2_27363 = get(t53932, NM(1605), SITE(33900)); double s2_27364 = (less(get(K_27355, NM(64), SITE(33901)), X_27359, 1) ? G.T2_2671 : (-G.T2_2671)); Value inner2_27365 = (truthy(get(q2_27356, NM(91), SITE(33903))) ? Value(equal(({ const Value t53933[] = {q2_27356, Value(Jmin((num(get(q2_27356, NM(1565), SITE(33902))) - 1.0), k_27358))}; call(G.role_2654, undefined, t53933, uint32_t(2)); }), Value(3.0))) : Value(0.0)); Value face4_27366 = (truthy(inner2_27365) ? listed({Value(214.0), Value(200.0), Value(172.0)}) : listed({Value(168.0), Value(176.0), Value(182.0)})); double up6_27367 = (G.HALF3_2645 * num(o_27360)); double z1_27368 = (num(G.Z1_2643) - 0.5);
(void)({ const Value t53934 = c2_27361; invoke(t53934, NM(54), SITE(33904), nullptr, uint32_t(0)); });
(void)({ const Value t53935 = c2_27361; invoke(t53935, NM(141), SITE(33905), nullptr, uint32_t(0)); });
(void)({ const Value t53936 = c2_27361; ({ Arr* t53937 = array(1); spread(t53937, ({ const Value t53938[] = {G.Z0_2642, Value(0.0), Value(s2_27364)}; call(p_27362, undefined, t53938, uint32_t(3)); })); const Value t53937r = invoke(t53936, NM(148), SITE(33906), t53937->a, uint32_t(t53937->n)); keep(t53937); t53937r; }); });
(void)({ const Value t53939 = c2_27361; ({ Arr* t53940 = array(1); spread(t53940, ({ const Value t53941[] = {Value(z1_27368), Value(0.0), Value(s2_27364)}; call(p_27362, undefined, t53941, uint32_t(3)); })); const Value t53940r = invoke(t53939, NM(147), SITE(33907), t53940->a, uint32_t(t53940->n)); keep(t53940); t53940r; }); });
(void)({ const Value t53942 = c2_27361; ({ Arr* t53943 = array(1); spread(t53943, ({ const Value t53944[] = {Value(z1_27368), Value(G.H3_2644), Value(s2_27364)}; call(p_27362, undefined, t53944, uint32_t(3)); })); const Value t53943r = invoke(t53942, NM(147), SITE(33908), t53943->a, uint32_t(t53943->n)); keep(t53943); t53943r; }); });
(void)({ const Value t53945 = c2_27361; ({ Arr* t53946 = array(1); spread(t53946, ({ const Value t53947[] = {G.Z0_2642, Value(G.H3_2644), Value(s2_27364)}; call(p_27362, undefined, t53947, uint32_t(3)); })); const Value t53946r = invoke(t53945, NM(147), SITE(33909), t53946->a, uint32_t(t53946->n)); keep(t53946); t53946r; }); });
(void)({ const Value t53948 = c2_27361; invoke(t53948, NM(146), SITE(33910), nullptr, uint32_t(0)); });
(void)({ const Value t53949 = c2_27361; invoke(t53949, NM(262), SITE(33911), nullptr, uint32_t(0)); });
for (Walk t53950(listed({listed({Value((-up6_27367)), Value(0.0)}), listed({Value((G.HALF3_2645 + up6_27367)), Value(1.0)})})); t53950.next();) { const Value t53951 = listOf(t53950.now()); Value y_27369 = element(t53951, 0.0); Value e_27370 = element(t53951, 1.0);
{
(void)({ const Value t53952[] = {G.Z0_2642, Value(z1_27368), y_27369, add(y_27369, Value(G.HALF3_2645)), ({ const Value t53953[] = {K_27355, face4_27366, Value((0.8 * num(({ const Value t53954[] = {K_27355}; call(G.soft5_2651, undefined, t53954, uint32_t(1)); }))))}; call(G.lit3_2652, undefined, t53953, uint32_t(3)); }), Value(s2_27364)}; call(quad2_27363, undefined, t53952, uint32_t(6)); });
(void)({ const Value t53955[] = {G.Z0_2642, Value(z1_27368), (truthy(e_27370) ? y_27369 : Value((num(add(y_27369, Value(G.HALF3_2645))) - 0.16))), (truthy(e_27370) ? add(y_27369, Value(0.16)) : add(y_27369, Value(G.HALF3_2645))), ({ const Value t53956[] = {K_27355, listed({Value(26.0), Value(28.0), Value(32.0)}), Value(1.0)}; call(G.lit3_2652, undefined, t53956, uint32_t(3)); }), Value(s2_27364), Value(s2_27364), Value(0.0)}; call(quad2_27363, undefined, t53955, uint32_t(8)); });
Value h4_27371 = (truthy(e_27370) ? add(y_27369, Value(0.3)) : Value((num(add(y_27369, Value(G.HALF3_2645))) - 0.75)));
{ double i_27372 = 0.0;
for (; (i_27372 < 9.0); (i_27372 = (i_27372 + 1.0))) {
{
Value a2_27373 = ({ const Value t53958[] = {G.Z0_2642, Value(z1_27368), Value((i_27372 / 9.0))}; call(G.mix_26, undefined, t53958, uint32_t(3)); }); Value b_27374 = ({ const Value t53959[] = {G.Z0_2642, Value(z1_27368), Value(((i_27372 + 0.5) / 9.0))}; call(G.mix_26, undefined, t53959, uint32_t(3)); }); Value g_27375 = ({ const Value t53960[] = {G.Z0_2642, Value(z1_27368), Value(Jmin(1.0, ((i_27372 + 0.75) / 9.0)))}; call(G.mix_26, undefined, t53960, uint32_t(3)); }); Value d_27376 = ({ const Value t53961[] = {G.Z0_2642, Value(z1_27368), Value(((i_27372 + 0.25) / 9.0))}; call(G.mix_26, undefined, t53961, uint32_t(3)); });
(void)({ const Value t53962 = c2_27361; invoke(t53962, NM(141), SITE(33912), nullptr, uint32_t(0)); });
(void)({ const Value t53963 = c2_27361; ({ Arr* t53964 = array(1); spread(t53964, ({ const Value t53965[] = {a2_27373, h4_27371, Value(s2_27364)}; call(p_27362, undefined, t53965, uint32_t(3)); })); const Value t53964r = invoke(t53963, NM(148), SITE(33913), t53964->a, uint32_t(t53964->n)); keep(t53964); t53964r; }); });
(void)({ const Value t53966 = c2_27361; ({ Arr* t53967 = array(1); spread(t53967, ({ const Value t53968[] = {b_27374, h4_27371, Value(s2_27364)}; call(p_27362, undefined, t53968, uint32_t(3)); })); const Value t53967r = invoke(t53966, NM(147), SITE(33914), t53967->a, uint32_t(t53967->n)); keep(t53967); t53967r; }); });
(void)({ const Value t53969 = c2_27361; ({ Arr* t53970 = array(1); spread(t53970, ({ const Value t53971[] = {g_27375, add(h4_27371, Value(0.45)), Value(s2_27364)}; call(p_27362, undefined, t53971, uint32_t(3)); })); const Value t53970r = invoke(t53969, NM(147), SITE(33915), t53970->a, uint32_t(t53970->n)); keep(t53970); t53970r; }); });
(void)({ const Value t53972 = c2_27361; ({ Arr* t53973 = array(1); spread(t53973, ({ const Value t53974[] = {d_27376, add(h4_27371, Value(0.45)), Value(s2_27364)}; call(p_27362, undefined, t53974, uint32_t(3)); })); const Value t53973r = invoke(t53972, NM(147), SITE(33916), t53973->a, uint32_t(t53973->n)); keep(t53973); t53973r; }); });
(void)({ const Value t53975 = c2_27361; invoke(t53975, NM(146), SITE(33917), nullptr, uint32_t(0)); });
(void)({ const Value t53978 = ({ const Value t53976[] = {K_27355, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.9 * num(({ const Value t53977[] = {K_27355}; call(G.soft5_2651, undefined, t53977, uint32_t(1)); }))))}; call(G.lit3_2652, undefined, t53976, uint32_t(3)); }); set(c2_27361, NM(49), t53978, SITE(33918)); t53978; });
(void)({ const Value t53979 = c2_27361; invoke(t53979, NM(143), SITE(33919), nullptr, uint32_t(0)); });
}
} }
for (Walk t53980(listed({Value(0.9), Value(1.5), Value(2.1)})); t53980.next();) { Value r_27377 = t53980.now();
{
Value hh_27378 = (truthy(e_27370) ? add(add(y_27369, r_27377), Value(0.2)) : Value(((num(add(y_27369, Value(G.HALF3_2645))) - num(r_27377)) - 0.4)));
(void)({ const Value t53981[] = {G.Z0_2642, Value(z1_27368), hh_27378, add(hh_27378, Value(0.14)), ({ const Value t53982[] = {K_27355, ({ const Value t53983 = face4_27366; ({ const Value t53984[] = {Value(function(w3199, "", 1, {}, 2))}; invoke(t53983, NM(41), SITE(33920), t53984, uint32_t(1)); }); }), Value(0.8)}; call(G.lit3_2652, undefined, t53982, uint32_t(3)); }), Value(s2_27364), Value(s2_27364), Value(0.3)}; call(quad2_27363, undefined, t53981, uint32_t(8)); });
}
}
}
}
(void)({ const Value t53986 = ({ const Value t53985[] = {K_27355, listed({Value(60.0), Value(64.0), Value(70.0)}), Value(1.0)}; call(G.lit3_2652, undefined, t53985, uint32_t(3)); }); set(c2_27361, NM(49), t53986, SITE(33921)); t53986; });
for (Walk t53987(listed({Value(((G.HALF3_2645 + up6_27367) + 0.5)), Value(((G.HALF3_2645 + up6_27367) + 2.2)), Value(((G.HALF3_2645 - up6_27367) - 0.6))})); t53987.next();) { Value y_27380 = t53987.now();
{
const Value t53989 = listOf(({ const Value t53988[] = {Value(z1_27368), y_27380, Value(s2_27364)}; call(p_27362, undefined, t53988, uint32_t(3)); })); Value x_27381 = element(t53989, 0.0); Value yy_27382 = element(t53989, 1.0);
(void)({ const Value t53990 = c2_27361; invoke(t53990, NM(141), SITE(33922), nullptr, uint32_t(0)); });
(void)({ const Value t53991 = c2_27361; ({ const Value t53992[] = {x_27381, yy_27382, Value(Jmax(1.0, ({ double t53993 = (0.16 * num(get(K_27355, NM(166), SITE(33923)))); (t53993 / num(add(Value(z1_27368), get(K_27355, NM(257), SITE(33924))))); }))), Value(0.0), Value(7.0)}; invoke(t53991, NM(158), SITE(33925), t53992, uint32_t(5)); }); });
(void)({ const Value t53994 = c2_27361; invoke(t53994, NM(143), SITE(33926), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t53995 = c2_27361; invoke(t53995, NM(61), SITE(33927), nullptr, uint32_t(0)); });
return undefined;
}
// function 88177
Value w3199(const Call& c) { (void)c;     Value v_27379 = c[0]; 
return Value((num(v_27379) * 0.7));
}
// r 89418
Value f3246(double n3_27742, Value world_27726, Box* e_27732, Box* i_27738) { Globals& G = *now_; 
return ({ const Value t54792[] = {get(world_27726, NM(86), SITE(34447)), add(add(Value(3400.0), e_27732->v), Value((n3_27742 * 9.0))), i_27738->v}; call(G.hash_29, undefined, t54792, uint32_t(3)); });
}
// trail2 89453
Value f3250(Value K_27753, Value o_27754, Value x_27755, Value y_27756, Value m3_27757) { Globals& G = *now_; 
double v_27758 = std::fabs(num(({ const Value t54801 = get(o_27754, NM(150), SITE(34454)); truthy(t54801) ? t54801 : Value(0.0); })));
if (truthy(({ const Value t54803 = ({ const bool t54802 = (v_27758 < 4.0); t54802 ? Value(t54802) : get(o_27754, NM(833), SITE(34455)); }); truthy(t54803) ? t54803 : get(K_27753, NM(106), SITE(34456)); }))) {
return undefined;
}
Value X_27759 = get(o_27754, NM(64), SITE(34457)); Value roof4_27760 = ({ const Value t54804[] = {get(K_27753, NM(101), SITE(34458)), X_27759}; call(G.roofOver_2504, undefined, t54804, uint32_t(2)); });
if (truthy(({ const Value t54814 = ({ const Value t54811 = ({ const Value t54807 = roof4_27760; truthy(t54807) ? t54807 : ({ const Value t54805 = G.FLOATS_2688; ({ const Value t54806[] = {get(o_27754, NM(117), SITE(34459))}; invoke(t54805, NM(10), SITE(34460), t54806, uint32_t(1)); }); }); }); truthy(t54811) ? t54811 : get(({ Value t54810 = get(K_27753, NM(351), SITE(34461)); element(t54810, get(({ const Value t54808 = get(K_27753, NM(101), SITE(34462)); ({ const Value t54809[] = {X_27759}; invoke(t54808, NM(66), SITE(34463), t54809, uint32_t(1)); }); }), NM(68), SITE(34464))); }), NM(79), SITE(34465)); }); truthy(t54814) ? t54814 : ({ const Value t54812 = get(K_27753, NM(183), SITE(34466)); ({ const Value t54813[] = {Value(function(w3251, "", 1, {X_27759}, 2))}; invoke(t54812, NM(8), SITE(34467), t54813, uint32_t(1)); }); }); }))) {
return undefined;
}
const Value t54815 = K_27753; needObject(t54815); Value c2_27761 = get(t54815, NM(110), SITE(34468)); Value L2_27762 = get(t54815, NM(154), SITE(34469)); Value css11_27763 = get(t54815, NM(198), SITE(34470)); Value mixc14_27764 = get(t54815, NM(199), SITE(34471)); Value time_27765 = get(t54815, NM(105), SITE(34472)); Value len_27766 = ({ const Value t54816 = get(o_27754, NM(11), SITE(34473)); truthy(t54816) ? t54816 : Value(4.5); }); Value d_27767 = ({ const Value t54817 = get(o_27754, NM(96), SITE(34474)); truthy(t54817) ? t54817 : Value(1.0); }); double much2_27768 = ({ Value t54820 = ({ const Value t54818[] = {Value((v_27758 / 32.0))}; call(G.clamp_25, undefined, t54818, uint32_t(1)); }); (num(t54820) * (0.55 + (0.45 * num(({ const Value t54819[] = {get(get(K_27753, NM(101), SITE(34475)), NM(86), SITE(34476)), Value(3600.0), Value((num(X_27759) / 90.0))}; call(G.noise_30, undefined, t54819, uint32_t(3)); }))))); }); Value col_27769 = listed({Value(188.0), Value(187.0), Value(182.0)});
double dir_27770 = (Jsign(num(({ const Value t54821 = get(o_27754, NM(150), SITE(34477)); truthy(t54821) ? t54821 : Value(1.0); }))) * num(d_27767)); Value H6_27771 = get(get(K_27753, NM(101), SITE(34478)), NM(344), SITE(34479)); bool own8_27772 = !!truthy(get(o_27754, NM(74), SITE(34480))); Value l_27773 = ({ const Value t54822[] = {get(K_27753, NM(101), SITE(34481)), (own8_27772 ? TX(1341) : ({ const Value t54823 = get(o_27754, NM(1), SITE(34482)); !t54823.none() ? t54823 : Value(5.0); })), Value((num(X_27759) - ((dir_27770 * num(len_27766)) * 0.36))), Value((dir_27770 * v_27758)), time_27765, made(SHAPE(512), {Value((own8_27772 ? 90.0 : 36.0)), Value((own8_27772 ? 40.0 : 22.0)), Value(function(w3252, "much", 1, {Value(v_27758), K_27753}, 2)), Value(function(w3253, "r", 2, {o_27754}, 2))})}; call(G.fly2_5852, undefined, t54822, uint32_t(6)); }); Value y02_27774 = ({ const Value t54824[] = {X_27759}; call(H6_27771, undefined, t54824, uint32_t(1)); });
(void)({ const Value t54825 = c2_27761; invoke(t54825, NM(141), SITE(34483), nullptr, uint32_t(0)); });
for (Walk t54826(l_27773); t54826.next();) { Value g_27779 = t54826.now();
{
const Value t54828 = listOf(({ const Value t54827[] = {g_27779, time_27765}; call(G.place3_2474, undefined, t54827, uint32_t(2)); })); Value gx_27780 = element(t54828, 0.0); Value gh_27781 = element(t54828, 1.0); double e_27782 = Jmax(0.8, ((0.035 + (0.05 * num(get(g_27779, NM(599), SITE(34484))))) * num(m3_27757)));
(void)({ const Value t54829 = c2_27761; ({ const Value t54830[] = {Value((num(add(x_27755, Value(((num(gx_27780) - num(X_27759)) * num(m3_27757))))) - (e_27782 / 2.0))), Value(((num(y_27756) - ((num(add(({ const Value t54831[] = {gx_27780}; call(H6_27771, undefined, t54831, uint32_t(1)); }), gh_27781)) - num(y02_27774)) * num(m3_27757))) - (e_27782 / 2.0))), Value((e_27782 * 1.3)), Value(e_27782)}; invoke(t54829, NM(235), SITE(34485), t54830, uint32_t(4)); }); });
}
}
(void)({ const Value t54836 = ({ const Value t54832[] = {({ const Value t54833[] = {({ const Value t54834 = L2_27762; ({ const Value t54835[] = {col_27769}; invoke(t54834, NM(237), SITE(34486), t54835, uint32_t(1)); }); }), G.WHITE22_2726, Value(0.1)}; call(mixc14_27764, undefined, t54833, uint32_t(3)); }), Value(0.8)}; call(css11_27763, undefined, t54832, uint32_t(2)); }); set(c2_27761, NM(49), t54836, SITE(34487)); t54836; });
(void)({ const Value t54837 = c2_27761; invoke(t54837, NM(143), SITE(34488), nullptr, uint32_t(0)); });
return undefined;
}
Value w3250(const Call& c) { (void)c;  return Value(f3250(c[0], c[1], c[2], c[3], c[4])); }
// function 91752
Value w3354(const Call& c) { (void)c;   const Value a2_28566 = c.fn->held_()[0]; const double h4_28568 = num(c.fn->held_()[1]);  Value __28592 = c[0]; Value e_28593 = c[1]; Value l_28594 = c[2]; 
return listed({({ Value t56665 = add(a2_28566, Value(0.2)); add(t56665, Value((num(e_28593) * 0.7))); }), Value((h4_28568 - 1.08))});
}
// function 95936
Value w3549(const Call& c) { Globals& G = *now_; (void)c;   const Value z_30028 = c.fn->held_()[0]; const Value K_30026 = c.fn->held_()[1]; const Value n3_30027 = c.fn->held_()[2]; const Value i0_30029 = c.fn->held_()[3]; const Value N8_30030 = c.fn->held_()[4]; const Value x02_30031 = c.fn->held_()[5]; const Value dx_30032 = c.fn->held_()[6]; const Value SP_30033 = c.fn->held_()[7]; const Value Y_30034 = c.fn->held_()[8]; const Value A3_30035 = c.fn->held_()[9]; const Value B12_30036 = c.fn->held_()[10];   
if (truthy(({ const bool t60583 = equal(z_30028, Value(15000.0)); !t60583 ? Value(t60583) : ({ const Value t60582 = f3548(TX(2360), A3_30035, B12_30036); truthy(t60582) ? t60582 : f3548(TX(2361), A3_30035, B12_30036); }); }))) {
(void)f3284(K_30026);
}
if (truthy(({ const bool t60584 = (less(z_30028, Value(1800.0), 2) && less(z_30028, Value(95.0), 3)); !t60584 ? Value(t60584) : f3548(TX(2362), A3_30035, B12_30036); }))) {
(void)f3307(K_30026, n3_30027, z_30028, i0_30029, N8_30030, x02_30031, dx_30032, SP_30033, Y_30034);
}
if (truthy(({ const Value t60585 = element(G.FIELD3_2975, z_30028); !truthy(t60585) ? t60585 : f3548(TX(1970), A3_30035, B12_30036); }))) {
(void)f3291(K_30026, n3_30027, z_30028, i0_30029, N8_30030, x02_30031, dx_30032, SP_30033, Y_30034);
}
if (truthy(({ const Value t60586 = element(G.FIELD3_2975, z_30028); !truthy(t60586) ? t60586 : f3548(TX(1969), A3_30035, B12_30036); }))) {
(void)f3298(K_30026, n3_30027, z_30028, i0_30029, N8_30030, x02_30031, dx_30032, SP_30033, Y_30034);
}
return undefined;
}
// strip4 97907
Value f3621(Value o0_30553, double h0_30554, Value o1_30555, double h1_30556, Value c2_30557, double k_30558, Value L2_30521, Value p_30550, Value q2_30551, Value out8_30522) { if (missing(k_30558)) k_30558 = 3.0; 
return ({ const Value t61276 = L2_30521; ({ const Value t61277[] = {f3617(p_30550, ({ const Value t61278[] = {p_30550}; call(o0_30553, undefined, t61278, uint32_t(1)); }), h0_30554, out8_30522), f3617(q2_30551, ({ const Value t61279[] = {q2_30551}; call(o0_30553, undefined, t61279, uint32_t(1)); }), h0_30554, out8_30522), f3617(q2_30551, ({ const Value t61280[] = {q2_30551}; call(o1_30555, undefined, t61280, uint32_t(1)); }), h1_30556, out8_30522), f3617(p_30550, ({ const Value t61281[] = {p_30550}; call(o1_30555, undefined, t61281, uint32_t(1)); }), h1_30556, out8_30522), c2_30557, Value(k_30558)}; invoke(t61276, NM(1605), SITE(37791), t61277, uint32_t(6)); }); });
}
// function 97913
Value w3625(const Call& c) { (void)c;   const Value ro_30536 = c.fn->held_()[0];  Value p2_30562 = c[0]; 
return add(f3619(p2_30562), Value(0.4));
}
// fan2 98703
Value f3682(Value c2_30990, double n3_30991, double frame5_30992_p, Value tone3_30993) { Globals& G = *now_; Box* frame5_30992 = box(Value(frame5_30992_p)); if (missing(tone3_30993)) tone3_30993 = Value(function(w3683, "tone3", 1, {}, 2)); 
if ((equal(frame5_30992->v, Value(3.0)) && (equal(element(G.HAS2_3123, n3_30991), TX(1336)) || equal(element(G.HAS2_3123, n3_30991), TX(1579))))) {
(void)(frame5_30992->v = Value(1.0));
}
Value skin3_30997 = ({ Value t61881 = G.SKIN6_3119; element(t61881, double(i32((num(f3685(1.0, n3_30991)) * 5.0)) | i32(0.0))); }); bool dark4_30998 = less(element(skin3_30997, 0.0), Value(160.0), 0); Value hair_30999 = ({ Value t61883 = G.HAIR4_3120; element(t61883, (dark4_30998 ? ({ Value t61882 = listed({Value(0.0), Value(3.0), Value(4.0)}); element(t61882, double(i32((num(f3685(2.0, n3_30991)) * 3.0)) | i32(0.0))); }) : Value(double(i32((num(f3685(2.0, n3_30991)) * 6.0)) | i32(0.0))))); }); Value top2_31000 = element(G.TOP6_3122, n3_30991); Value legs_31001 = ({ Value t61884 = G.LEGS6_3121; element(t61884, double(i32((num(f3685(3.0, n3_30991)) * 4.0)) | i32(0.0))); }); bool up6_31002 = less(frame5_30992->v, Value(0.0), 1); Value has8_31003 = element(G.HAS2_3123, n3_30991); double big3_31004 = (0.94 + (0.1 * num(f3685(4.0, n3_30991)))); Value L2_31005 = Value(array()); bool fem_31006 = less(f3685(5.0, n3_30991), Value(0.42), 0); double d_31007 = (equal(frame5_30992->v, Value(1.0)) ? (-1.0) : 1.0);
double hip_31011 = (up6_31002 ? 0.86 : 0.46); double sh3_31012 = (hip_31011 + 0.54); double head5_31013 = (sh3_31012 + 0.23); double lean5_31014 = (up6_31002 ? ((0.05 * d_31007) * (less(frame5_30992->v, Value(3.0), 0) ? 1.0 : 0.0)) : 0.0);
Value hand5_31016 = Value(array());
if ((equal(has8_31003, TX(1336)) && up6_31002)) {
{
double x02_31041 = ((0.27 * d_31007) + lean5_31014); double y02_31042 = (head5_31013 + 0.1); double y12_31043 = (head5_31013 + 0.5); Value q2_31044 = element(G.CLOTH5_3124, n3_30991);
(void)({ Value t61885 = listed({listed({Value((x02_31041 * 0.8)), Value((y02_31042 - 0.1))}), listed({Value(x02_31041), Value(y12_31043)})}); f3686(t61885, 0.022, listed({Value(150.0), Value(140.0), Value(120.0)}), L2_31005); });

if (equal(q2_31044, TX(2364))) {
{ double i_31048 = 0.0;
for (; (i_31048 < 4.0); (i_31048 = (i_31048 + 1.0))) {
{ double j_31049 = 0.0;
for (; (j_31049 < 3.0); (j_31049 = (j_31049 + 1.0))) {
(void)({ Value t61893 = listed({({ double t61888 = (i_31048 / 4.0); f3691(t61888, (j_31049 / 3.0), x02_31041, d_31007, y12_31043, frame5_30992); }), ({ double t61889 = ((i_31048 + 1.0) / 4.0); f3691(t61889, (j_31049 / 3.0), x02_31041, d_31007, y12_31043, frame5_30992); }), ({ double t61890 = ((i_31048 + 1.0) / 4.0); f3691(t61890, ((j_31049 + 1.0) / 3.0), x02_31041, d_31007, y12_31043, frame5_30992); }), ({ double t61891 = (i_31048 / 4.0); f3691(t61891, ((j_31049 + 1.0) / 3.0), x02_31041, d_31007, y12_31043, frame5_30992); })}); f3688(t61893, (truthy(Jmod(({ double t61892 = i_31048; (t61892 + j_31049); }), 2.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : listed({Value(26.0), Value(28.0), Value(30.0)})), L2_31005); });
} }
} }
} else {
(void)f3688(listed({f3691(0.0, 0.0, x02_31041, d_31007, y12_31043, frame5_30992), f3691(0.33, 0.0, x02_31041, d_31007, y12_31043, frame5_30992), f3691(0.66, 0.0, x02_31041, d_31007, y12_31043, frame5_30992), f3691(1.0, 0.0, x02_31041, d_31007, y12_31043, frame5_30992), f3691(1.0, 1.0, x02_31041, d_31007, y12_31043, frame5_30992), f3691(0.66, 1.0, x02_31041, d_31007, y12_31043, frame5_30992), f3691(0.33, 1.0, x02_31041, d_31007, y12_31043, frame5_30992), f3691(0.0, 1.0, x02_31041, d_31007, y12_31043, frame5_30992)}), q2_31044, L2_31005);
}
}
}
if (up6_31002) {
{
(void)f3686(listed({listed({Value((-0.09)), Value(hip_31011)}), listed({Value((-0.1)), Value(0.04)})}), 0.15, legs_31001, L2_31005);
(void)f3686(listed({listed({Value(0.09), Value(hip_31011)}), listed({Value(0.1), Value(0.04)})}), 0.15, legs_31001, L2_31005);
(void)({ Value t61894 = listed({listed({Value((-0.11)), Value(0.03)}), listed({Value((-0.14)), Value(0.03)})}); f3686(t61894, 0.09, listed({Value(40.0), Value(40.0), Value(42.0)}), L2_31005); });
(void)({ Value t61895 = listed({listed({Value(0.11), Value(0.03)}), listed({Value(0.14), Value(0.03)})}); f3686(t61895, 0.09, listed({Value(40.0), Value(40.0), Value(42.0)}), L2_31005); });
}
} else {
{
(void)f3686(listed({listed({Value((-0.1)), Value((hip_31011 - 0.02))}), listed({Value((-0.12)), Value(0.04)})}), 0.16, legs_31001, L2_31005);
(void)f3686(listed({listed({Value(0.1), Value((hip_31011 - 0.02))}), listed({Value(0.12), Value(0.04)})}), 0.16, legs_31001, L2_31005);
}
}
(void)f3688(listed({listed({Value((-0.17)), Value((hip_31011 - 0.05))}), listed({Value(0.17), Value((hip_31011 - 0.05))}), listed({Value((0.22 + f3689(sh3_31012, lean5_31014, hip_31011))), Value(sh3_31012)}), listed({Value((0.1 + f3689(sh3_31012, lean5_31014, hip_31011))), Value((sh3_31012 + 0.06))}), listed({Value(((-0.1) + f3689(sh3_31012, lean5_31014, hip_31011))), Value((sh3_31012 + 0.06))}), listed({Value(((-0.22) + f3689(sh3_31012, lean5_31014, hip_31011))), Value(sh3_31012)})}), top2_31000, L2_31005);
if (!up6_31002) {
{
if (equal(has8_31003, TX(2365))) {
{
(void)f3690((-1.0), (-0.24), (sh3_31012 - 0.28), (-0.06), (sh3_31012 - 0.02), sh3_31012, top2_31000, skin3_30997, hand5_31016, lean5_31014, hip_31011, L2_31005, n3_30991);
(void)f3690(1.0, 0.24, (sh3_31012 - 0.28), 0.06, (sh3_31012 - 0.02), sh3_31012, top2_31000, skin3_30997, hand5_31016, lean5_31014, hip_31011, L2_31005, n3_30991);
}
} else {
{
(void)f3690((-1.0), (-0.27), (sh3_31012 - 0.3), (-0.1), (hip_31011 + 0.04), sh3_31012, top2_31000, skin3_30997, hand5_31016, lean5_31014, hip_31011, L2_31005, n3_30991);
(void)f3690(1.0, 0.27, (sh3_31012 - 0.3), 0.1, (hip_31011 + 0.04), sh3_31012, top2_31000, skin3_30997, hand5_31016, lean5_31014, hip_31011, L2_31005, n3_30991);
}
}
}
} else {
if (equal(frame5_30992->v, Value(3.0))) {
{
if (equal(has8_31003, TX(483))) {
{
(void)f3690((-1.0), (-0.32), (sh3_31012 + 0.12), (-0.3), (head5_31013 + 0.24), sh3_31012, top2_31000, skin3_30997, hand5_31016, lean5_31014, hip_31011, L2_31005, n3_30991);
(void)f3690(1.0, 0.32, (sh3_31012 + 0.12), 0.3, (head5_31013 + 0.24), sh3_31012, top2_31000, skin3_30997, hand5_31016, lean5_31014, hip_31011, L2_31005, n3_30991);
}
} else {
{
double w_31050 = 0.05;
(void)f3690((-1.0), (-0.3), (sh3_31012 - 0.14), (-w_31050), (sh3_31012 + 0.06), sh3_31012, top2_31000, skin3_30997, hand5_31016, lean5_31014, hip_31011, L2_31005, n3_30991);
(void)f3690(1.0, 0.3, (sh3_31012 - 0.14), w_31050, (sh3_31012 + 0.06), sh3_31012, top2_31000, skin3_30997, hand5_31016, lean5_31014, hip_31011, L2_31005, n3_30991);
}
}
}
} else {
if (equal(has8_31003, TX(483))) {
{
(void)f3690((-1.0), ((-0.3) + (0.05 * d_31007)), (sh3_31012 + 0.14), ((-0.3) + (0.09 * d_31007)), (head5_31013 + 0.2), sh3_31012, top2_31000, skin3_30997, hand5_31016, lean5_31014, hip_31011, L2_31005, n3_30991);
(void)f3690(1.0, (0.3 + (0.05 * d_31007)), (sh3_31012 + 0.14), (0.3 + (0.09 * d_31007)), (head5_31013 + 0.2), sh3_31012, top2_31000, skin3_30997, hand5_31016, lean5_31014, hip_31011, L2_31005, n3_30991);
}
} else {
if ((equal(has8_31003, TX(1336)) || equal(has8_31003, TX(1579)))) {
{
(void)f3690(d_31007, (0.3 * d_31007), (sh3_31012 + 0.12), ((0.23 * d_31007) + lean5_31014), (head5_31013 + 0.14), sh3_31012, top2_31000, skin3_30997, hand5_31016, lean5_31014, hip_31011, L2_31005, n3_30991);
(void)f3690((-d_31007), ((-0.29) * d_31007), (sh3_31012 - 0.24), ((-0.22) * d_31007), (hip_31011 + 0.1), sh3_31012, top2_31000, skin3_30997, hand5_31016, lean5_31014, hip_31011, L2_31005, n3_30991);
}
} else {
{
(void)f3690((-1.0), ((-0.31) + (0.05 * d_31007)), (sh3_31012 + 0.16), ((-0.27) + (0.12 * d_31007)), (head5_31013 + 0.26), sh3_31012, top2_31000, skin3_30997, hand5_31016, lean5_31014, hip_31011, L2_31005, n3_30991);
(void)f3690(1.0, (0.31 + (0.05 * d_31007)), (sh3_31012 + 0.16), (0.27 + (0.12 * d_31007)), (head5_31013 + 0.26), sh3_31012, top2_31000, skin3_30997, hand5_31016, lean5_31014, hip_31011, L2_31005, n3_30991);
}
}
}
}
}
if ((equal(has8_31003, TX(483)) && up6_31002)) {
{
const Value t61896 = listOf(hand5_31016); Value a2_31051 = element(t61896, 0.0); Value b_31052 = element(t61896, 1.0); Value q2_31053 = element(G.CLOTH5_3124, n3_30991);
{ double i_31054 = 0.0;
for (; (i_31054 < 6.0); (i_31054 = (i_31054 + 1.0))) {
{
double u_31055 = (i_31054 / 6.0); double v_31056 = ((i_31054 + 1.0) / 6.0);
(void)({ Value t61898 = listed({listed({f3693(u_31055, a2_31051, b_31052), Value((f3692(u_31055, a2_31051, b_31052) + 0.06))}), listed({f3693(v_31056, a2_31051, b_31052), Value((f3692(v_31056, a2_31051, b_31052) + 0.06))}), listed({f3693(v_31056, a2_31051, b_31052), Value((f3692(v_31056, a2_31051, b_31052) - 0.06))}), listed({f3693(u_31055, a2_31051, b_31052), Value((f3692(u_31055, a2_31051, b_31052) - 0.06))})}); f3688(t61898, (truthy(Jmod(i_31054, 2.0)) ? listed({Value(232.0), Value(230.0), Value(222.0)}) : q2_31053), L2_31005); });
}
} }
}
} else {
if (equal(has8_31003, TX(483))) {
(void)({ Value t61899 = listed({listed({Value((-0.09)), Value((sh3_31012 + 0.05))}), listed({Value(0.0), Value((sh3_31012 - 0.02))}), listed({Value(0.09), Value((sh3_31012 + 0.05))})}); f3686(t61899, 0.08, element(G.CLOTH5_3124, n3_30991), L2_31005); });
}
}
double hx7_31018 = (f3689(head5_31013, lean5_31014, hip_31011) * 1.1);
if (fem_31006) {
(void)f3687(hx7_31018, (head5_31013 - 0.03), 0.135, 0.165, hair_30999, L2_31005);
}
(void)f3686(listed({listed({Value(f3689(sh3_31012, lean5_31014, hip_31011)), Value((sh3_31012 + 0.02))}), listed({Value(hx7_31018), Value((head5_31013 - 0.06))})}), 0.09, skin3_30997, L2_31005);
(void)f3687(hx7_31018, head5_31013, 0.105, 0.13, skin3_30997, L2_31005);
(void)f3688(listed({listed({Value((hx7_31018 - 0.115)), Value(head5_31013)}), listed({Value((hx7_31018 - 0.11)), Value((head5_31013 + 0.09))}), listed({Value((hx7_31018 - 0.05)), Value((head5_31013 + 0.15))}), listed({Value((hx7_31018 + 0.05)), Value((head5_31013 + 0.15))}), listed({Value((hx7_31018 + 0.11)), Value((head5_31013 + 0.09))}), listed({Value((hx7_31018 + 0.115)), Value(head5_31013)}), listed({Value((hx7_31018 + 0.08)), Value((head5_31013 + 0.055))}), listed({Value((hx7_31018 - 0.08)), Value((head5_31013 + 0.055))})}), hair_30999, L2_31005);
bool cap3_31019 = (equal(has8_31003, TX(1579)) ? (!up6_31002 || equal(frame5_30992->v, Value(3.0))) : less(f3685(7.0, n3_30991), Value(0.34), 0));
if (cap3_31019) {
{
Value q2_31061 = element(G.TOP6_3122, Jmod(((n3_30991 * 5.0) + 3.0), 16.0));
(void)f3688(listed({listed({Value((hx7_31018 - 0.12)), Value((head5_31013 + 0.05))}), listed({Value((hx7_31018 - 0.1)), Value((head5_31013 + 0.14))}), listed({Value(hx7_31018), Value((head5_31013 + 0.18))}), listed({Value((hx7_31018 + 0.1)), Value((head5_31013 + 0.14))}), listed({Value((hx7_31018 + 0.12)), Value((head5_31013 + 0.05))})}), q2_31061, L2_31005);
(void)f3686(listed({listed({Value((hx7_31018 - 0.1)), Value((head5_31013 + 0.055))}), listed({Value((hx7_31018 + 0.1)), Value((head5_31013 + 0.055))})}), 0.035, q2_31061, L2_31005);
}
}
if (((equal(has8_31003, TX(1579)) && up6_31002) && less(frame5_30992->v, Value(3.0), 0))) {
{
const Value t61900 = listOf(element(hand5_31016, 0.0)); Value x_31062 = element(t61900, 0.0); Value y_31063 = element(t61900, 1.0);
(void)({ Value t61901 = listed({listed({Value((num(x_31062) - 0.1)), add(y_31063, Value(0.02))}), listed({Value((num(x_31062) - 0.08)), add(y_31063, Value(0.12))}), listed({add(x_31062, Value(0.06)), add(y_31063, Value(0.13))}), listed({add(x_31062, Value(0.1)), add(y_31063, Value(0.02))})}); f3688(t61901, element(G.TOP6_3122, Jmod(((n3_30991 * 5.0) + 3.0), 16.0)), L2_31005); });
}
}
if (equal(has8_31003, TX(2365))) {
{
const Value t61902 = listOf(hand5_31016); Value a2_31064 = element(t61902, 0.0); Value b_31065 = element(t61902, 1.0);
if (!up6_31002) {
(void)({ Value t61903 = listed({listed({Value((-0.08)), element(a2_31064, 1.0)}), listed({Value(0.08), element(b_31065, 1.0)}), listed({Value(0.08), add(element(a2_31064, 1.0), Value(0.09))}), listed({Value((-0.08)), add(element(a2_31064, 1.0), Value(0.09))})}); f3688(t61903, listed({Value(28.0), Value(30.0), Value(34.0)}), L2_31005); });
}
}
} else {
(void)f3687(hx7_31018, (head5_31013 - 0.055), 0.03, (up6_31002 ? 0.022 : 0.008), listed({Value(92.0), Value(40.0), Value(36.0)}), L2_31005);
}
(void)({ const Value t61904 = c2_30990; invoke(t61904, NM(54), SITE(38101), nullptr, uint32_t(0)); });
(void)({ const Value t61905 = c2_30990; ({ const Value t61906[] = {Value(big3_31004), Value(big3_31004)}; invoke(t61905, NM(137), SITE(38102), t61906, uint32_t(2)); }); });
(void)({ const Value t61908 = ({ const Value t61907 = TX(72); set(c2_30990, NM(138), t61907, SITE(38103)); t61907; }); set(c2_30990, NM(139), t61908, SITE(38104)); t61908; });
for (Walk t61909(listed({Value(0.0), Value(1.0)})); t61909.next();) { Value pass2_31066 = t61909.now();
for (Walk t61910(L2_31005); t61910.next();) { const Value t61911 = listOf(t61910.now()); Value k_31067 = element(t61911, 0.0); Value p_31068 = element(t61911, 1.0); Value w_31069 = element(t61911, 2.0); Value col_31070 = element(t61911, 3.0);
{
(void)({ const Value t61913 = ({ const Value t61912 = (truthy(pass2_31066) ? f3684(col_31070, tone3_30993) : f3684(G.INK6_3117, tone3_30993)); set(c2_30990, NM(140), t61912, SITE(38105)); t61912; }); set(c2_30990, NM(49), t61913, SITE(38106)); t61913; });
double g_31071 = (truthy(pass2_31066) ? 0.0 : 0.034);
(void)({ const Value t61914 = c2_30990; invoke(t61914, NM(141), SITE(38107), nullptr, uint32_t(0)); });
if (equal(k_31067, Value(1.0))) {
{
(void)({ const Value t61915 = c2_30990; ({ const Value t61916[] = {element(p_31068, 0.0), element(p_31068, 1.0), add(element(p_31068, 2.0), Value((g_31071 / 2.0))), add(element(p_31068, 3.0), Value((g_31071 / 2.0))), Value(0.0), Value(0.0), Value(G.TAU53_3118)}; invoke(t61915, NM(142), SITE(38108), t61916, uint32_t(7)); }); });
(void)({ const Value t61917 = c2_30990; invoke(t61917, NM(143), SITE(38109), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t61918 = p_31068; ({ const Value t61919[] = {Value(function(w3694, "", 2, {c2_30990}, 2))}; invoke(t61918, NM(12), SITE(38110), t61919, uint32_t(1)); }); });
if (equal(k_31067, Value(0.0))) {
{
(void)({ const Value t61920 = add(w_31069, Value(g_31071)); set(c2_30990, NM(144), t61920, SITE(38111)); t61920; });
(void)({ const Value t61921 = c2_30990; invoke(t61921, NM(145), SITE(38112), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t61922 = c2_30990; invoke(t61922, NM(146), SITE(38113), nullptr, uint32_t(0)); });
(void)({ const Value t61923 = c2_30990; invoke(t61923, NM(143), SITE(38114), nullptr, uint32_t(0)); });
if (truthy(g_31071)) {
{
(void)({ const double t61924 = g_31071; set(c2_30990, NM(144), Value(t61924), SITE(38115)); t61924; });
(void)({ const Value t61925 = c2_30990; invoke(t61925, NM(145), SITE(38116), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
}
}
(void)({ const Value t61926 = c2_30990; invoke(t61926, NM(61), SITE(38117), nullptr, uint32_t(0)); });
return undefined;
}
// clear2 101985
bool f3780(Value i_31697, Value j_31698, Value box10_31691) { Globals& G = *now_; 
return less(({ const Value t63310[] = {element(element(box10_31691, i_31697), 0.0), element(element(box10_31691, i_31697), 1.0), element(element(box10_31691, j_31698), 0.0), element(element(box10_31691, j_31698), 1.0)}; call(G.cross3_3220, undefined, t63310, uint32_t(4)); }), Value(0.15), 1);
}
// tower5 103642
Value f3971(double X_32715, double o0_32716, Value s2_32717, Value out8_32648, Value L2_32647, Value cache2_32653, Value sc_32646, Value S03_32650) { Globals& G = *now_; 
double o1_32718 = (o0_32716 + (num(s2_32717) * 7.0)); Value c2_32719 = listed({Value(196.0), Value(192.0), Value(180.0)});
(void)f3981((X_32715 + 3.0), Value((X_32715 + 15.0)), (o0_32716 + (num(s2_32717) * 0.4)), Value(o1_32718), 0.0, 6.4, c2_32719, MISSING, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650);
(void)({ double t65101 = (o0_32716 - (num(s2_32717) * 0.2)); double t65102 = (o1_32718 + (num(s2_32717) * 0.3)); f3981((X_32715 + 2.4), Value((X_32715 + 15.6)), t65101, Value(t65102), 6.4, 9.0, f3976(c2_32719, 0.96), MISSING, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650); });
(void)({ double t65103 = (o0_32716 - (num(s2_32717) * 0.7)); double t65104 = (o1_32718 + (num(s2_32717) * 0.7)); f3981((X_32715 + 2.0), Value((X_32715 + 16.0)), t65103, Value(t65104), 9.0, 9.35, f3976(G.DARK7_3312, 1.6), MISSING, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650); });
{ double q2_32720 = 0.0;
for (; (q2_32720 < 6.0); (q2_32720 = (q2_32720 + 1.0))) {
(void)({ double t65106 = ((X_32715 + 2.9) + (q2_32720 * 2.1)); double t65107 = ((X_32715 + 4.7) + (q2_32720 * 2.1)); double t65108 = (o0_32716 - (num(s2_32717) * 0.23)); double t65109 = (o0_32716 - (num(s2_32717) * 0.23)); f3979(t65106, Value(t65107), t65108, Value(t65109), Value(7.0), Value(8.6), listed({Value(54.0), Value(74.0), Value(86.0)}), MISSING, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650); });
} }
{ double q2_32721 = 0.0;
for (; (q2_32721 < 3.0); (q2_32721 = (q2_32721 + 1.0))) {
(void)({ double t65111 = (o0_32716 + (num(s2_32717) * (0.2 + (q2_32721 * 2.3)))); double t65112 = (o0_32716 + (num(s2_32717) * (2.1 + (q2_32721 * 2.3)))); f3979((X_32715 + 2.37), Value((X_32715 + 2.37)), t65111, Value(t65112), Value(7.0), Value(8.6), listed({Value(54.0), Value(74.0), Value(86.0)}), MISSING, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650); });
} }
for (Walk t65113(listed({Value(1.2), Value(3.8)})); t65113.next();) { Value y_32722 = t65113.now();
{ double q2_32723 = 0.0;
for (; (q2_32723 < 4.0); (q2_32723 = (q2_32723 + 1.0))) {
(void)({ double t65115 = ((X_32715 + 4.0) + (q2_32723 * 2.7)); double t65116 = ((X_32715 + 5.5) + (q2_32723 * 2.7)); double t65117 = (o0_32716 + (num(s2_32717) * 0.37)); double t65118 = (o0_32716 + (num(s2_32717) * 0.37)); Value t65119 = add(y_32722, Value(1.3)); f3979(t65115, Value(t65116), t65117, Value(t65118), y_32722, t65119, listed({Value(62.0), Value(78.0), Value(88.0)}), MISSING, L2_32647, out8_32648, cache2_32653, sc_32646, S03_32650); });
} }
}
(void)({ const Value t65122 = ({ const Value t65121 = out8_32648; Value t65120 = get(t65121, NM(226), SITE(40444)); if (!truthy(t65120)) { t65120 = Value(array()); set(t65121, NM(226), t65120, SITE(40445)); } t65120; }); ({ const Value t65123[] = {made(SHAPE(600), {f3975(Value((X_32715 + 9.0)), Value((o0_32716 - (num(s2_32717) * 0.3))), Value(7.8), out8_32648, cache2_32653, sc_32646, S03_32650), Value(5.0), listed({Value(1.0), Value(0.92), Value(0.74)}), Value(0.3), Value(5.0)})}; invoke(t65122, NM(5), SITE(40446), t65123, uint32_t(1)); }); });
return undefined;
}
// barrier 103733
Value f3985(Value A3_32833, Value st4_32834) { Globals& G = *now_; 
Value m3_32835 = get(get(A3_32833, NM(30), SITE(40475)), NM(71), SITE(40476)); Value E2_32836 = get(m3_32835, NM(65), SITE(40477)); Value H6_32837 = ({ const Value t65168 = A3_32833; Value t65167 = get(t65168, NM(1707), SITE(40478)); if (!truthy(t65167)) { t65167 = ({ const Value t65169[] = {Value(900.0)}; construct(G.Heap_3373, t65169, uint32_t(1)); }); set(t65168, NM(1707), t65167, SITE(40479)); } t65167; }); Value W8_32838 = get(st4_32834, NM(1422), SITE(40480)); Value c2_32839 = ({ Value t65171; t65171 = ({ const Value t65172 = W8_32838; if (t65172.none()) goto L65170; get(t65172, NM(1063), SITE(40481)); }); L65170: t65171; }); Value was_32840 = ({ const Value t65173 = get(A3_32833, NM(1708), SITE(40482)); truthy(t65173) ? t65173 : TX(26); }); Value key7_32841 = (truthy(c2_32839) ? ({ const Value t65174 = get(W8_32838, NM(104), SITE(40483)); ({ const Value t65175[] = {Value(3.0)}; invoke(t65174, NM(157), SITE(40484), t65175, uint32_t(1)); }); }) : TX(2419));
if ((({ Value t65176 = add(get(m3_32835, NM(64), SITE(40485)), E2_32836); (num(t65176) - num(get(st4_32834, NM(64), SITE(40486)))); }) > 1500.0)) {
{
(void)({ const Value t65177 = null; set(A3_32833, NM(1709), t65177, SITE(40487)); t65177; });
return undefined;
}
}
Value p_32842 = ({ const Value t65178 = get(A3_32833, NM(1415), SITE(40488)); ({ const Value t65179[] = {add(get(m3_32835, NM(64), SITE(40489)), E2_32836), Value(object())}; invoke(t65178, NM(6), SITE(40490), t65179, uint32_t(2)); }); }); Value e_32843 = get(A3_32833, NM(783), SITE(40491)); double ca_32844 = std::cos(num(get(p_32842, NM(75), SITE(40492)))); double sa_32845 = std::sin(num(get(p_32842, NM(75), SITE(40493))));
if (!equal(was_32840, key7_32841)) {
{
(void)({ const Value t65180 = key7_32841; set(A3_32833, NM(1708), t65180, SITE(40494)); t65180; });
(void)({ const double t65181 = 0.0; set(H6_32837, NM(97), Value(t65181), SITE(40495)); t65181; });
Value mid6_32846 = ({ const Value t65185 = ({ Value t65183; t65183 = get(({ const Value t65184 = W8_32838; if (t65184.none()) goto L65182; get(t65184, NM(584), SITE(40496)); }), NM(91), SITE(40497)); L65182: t65183; }); truthy(t65185) ? t65185 : Value(0.0); }); Value give_32847 = (truthy(c2_32839) ? ({ const Value t65186[] = {c2_32839, get(W8_32838, NM(104), SITE(40498))}; call(G.wallAt_3287, undefined, t65186, uint32_t(2)); }) : Value(0.0)); double soft9_32848 = (truthy(c2_32839) ? Jmax(num(give_32847), (({ Value t65187 = get(c2_32839, NM(240), SITE(40499)); Jmin(num(t65187), num(get(c2_32839, NM(202), SITE(40500)))); }) + 0.1)) : 0.0);

{ double i_32870 = 0.0;
for (; (i_32870 < 44.0); (i_32870 = (i_32870 + 1.0))) {
{
double o_32871 = ({ double t65189 = G.EL_3294; (t65189 + (i_32870 * 0.235)); }); Value q2_32872 = (truthy(double(i32(double(i32(i_32870) >> (u32(2.0) & 31))) & i32(1.0))) ? G.RED14_3313 : G.WHITE26_3314);
(void)f3989(0.0, 0.0, Value(o_32871), Value((o_32871 + 0.235)), 0.0, 1.15, q2_32872, give_32847, undefined, H6_32837, mid6_32846, ca_32844, sa_32845);
(void)({ Value t65191 = f3987(G.WHITE26_3314, 0.8); f3989(0.0, 0.8, Value(o_32871), Value((o_32871 + 0.235)), 1.15, 1.15, t65191, give_32847, Value(({ double t65190 = (num(give_32847) * 0.6); Jmax(t65190, (num(give_32847) - 0.55)); })), H6_32837, mid6_32846, ca_32844, sa_32845); });
}
} }
{ double r_32873 = 0.0;
for (; (r_32873 < 3.0); (r_32873 = (r_32873 + 1.0))) {
{ double i_32874 = 0.0;
for (; (i_32874 < 17.0); (i_32874 = (i_32874 + 1.0))) {
{
double o_32875 = ({ double t65194 = (G.EL_3294 + 0.05); (t65194 + (i_32874 * 0.605)); }); double lean5_32876 = (truthy(c2_32839) ? ((0.05 * std::sin(({ double t65195 = (i_32874 * 3.1); (t65195 + (r_32873 * 2.3)); }))) * Jmin(1.0, soft9_32848)) : 0.0); double d_32877 = Jmin((soft9_32848 + 0.45), num(add(give_32847, Value(0.55))));
for (Walk t65196(listed({listed({Value(0.0), Value(0.13), Value(0.7)}), listed({Value(0.13), Value(0.41), Value(1.0)}), listed({Value(0.41), Value(0.54), Value(0.7)})})); t65196.next();) { const Value t65197 = listOf(t65196.now()); Value a2_32878 = element(t65197, 0.0); Value b_32879 = element(t65197, 1.0); Value k_32880 = element(t65197, 2.0);
(void)({ Value t65200 = add(Value(o_32875), a2_32878); Value t65201 = add(Value(o_32875), b_32879); double t65202 = ((r_32873 * 0.27) + 0.01); double t65203 = ((r_32873 * 0.27) + 0.25); Value t65204 = ({ Value t65199 = G.DARK7_3312; f3987(t65199, (num(k_32880) * (1.0 + (0.12 * double(i32(({ double t65198 = i_32874; (t65198 + r_32873); })) & i32(1.0)))))); }); f3989((-0.7), (-0.7), t65200, t65201, t65202, t65203, t65204, Value((truthy(c2_32839) ? (d_32877 + lean5_32876) : 0.0)), undefined, H6_32837, mid6_32846, ca_32844, sa_32845); });
}
}
} }
} }
{ double i_32881 = 0.0;
for (; (i_32881 < 17.0); (i_32881 = (i_32881 + 1.0))) {
(void)({ double t65208 = ({ double t65206 = (G.EL_3294 + 0.05); (t65206 + (i_32881 * 0.605)); }); double t65209 = ({ double t65207 = (G.EL_3294 + 0.59); (t65207 + (i_32881 * 0.605)); }); Value t65210 = f3987(G.DARK7_3312, 1.3); f3989((-0.7), 0.0, Value(t65208), Value(t65209), 0.8, 0.8, t65210, Value((truthy(c2_32839) ? Jmin((soft9_32848 + 0.45), num(add(give_32847, Value(0.55)))) : 0.0)), give_32847, H6_32837, mid6_32846, ca_32844, sa_32845); });
} }
}
}
(void)({ const Value t65211 = get(A3_32833, NM(286), SITE(40501)); ({ const Value t65212[] = {TX(1745)}; invoke(t65211, NM(573), SITE(40502), t65212, uint32_t(1)); }); });
(void)({ const Value t65213 = p_32842; set(A3_32833, NM(1709), t65213, SITE(40503)); t65213; });
(void)({ const Value t65214 = get(A3_32833, NM(286), SITE(40504)); ({ const Value t65215[] = {TX(2420), Value(1.0)}; invoke(t65214, NM(162), SITE(40505), t65215, uint32_t(2)); }); });
(void)f3991(A3_32833);
return undefined;
}
Value w3985(const Call& c) { (void)c;  return Value(f3985(c[0], c[1])); }
// tokyo 104019
Value f4020(Value sc_33067, Value L2_33068, Value at14_33069, Value out8_33070) { Globals& G = *now_; 
Value w_33071 = get(sc_33067, NM(30), SITE(40776)); Value S03_33072 = get(out8_33070, NM(64), SITE(40777)); Value S110_33073 = add(S03_33072, get(out8_33070, NM(11), SITE(40778))); Value V3_33074 = Value(array());
for (Walk t65558(f23(w_33071, S03_33072, S110_33073)); t65558.next();) { Value q2_33075 = t65558.now();
{
if (equal(get(q2_33075, NM(70), SITE(40779)), TX(2191))) {
(void)f4021(sc_33067, L2_33068, at14_33069, out8_33070, q2_33075, V3_33074);
} else {
if (equal(get(q2_33075, NM(70), SITE(40780)), TX(308))) {
(void)f4028(sc_33067, L2_33068, at14_33069, out8_33070, q2_33075);
} else {
if (truthy(({ const Value t65559 = listed({TX(2193), TX(1890), TX(2192)}); ({ const Value t65560[] = {get(q2_33075, NM(70), SITE(40781))}; invoke(t65559, NM(249), SITE(40782), t65560, uint32_t(1)); }); }))) {
(void)f4039(sc_33067, L2_33068, at14_33069, out8_33070, q2_33075, V3_33074);
}
}
}
}
}
(void)({ const Value t65561[] = {sc_33067, out8_33070, V3_33074}; call(G.hang_3326, undefined, t65561, uint32_t(3)); });
return undefined;
}
// function 104223
Value w4055(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_33250 = c.fn->held_()[0]; const Value a2_33279 = c.fn->held_()[1]; const double z_33259 = num(c.fn->held_()[2]);  Value v_33291 = c[0]; 
return Value((num(v_33291) * (0.92 + (0.16 * num(({ const Value t65861[] = {sd_33250, Value(1620.0), Value(Jround((num(get(a2_33279, NM(64), SITE(40984))) / 10.0))), Value(z_33259)}; call(G.hash_29, undefined, t65861, uint32_t(4)); }))))));
}
// function 104271
Value w4074(const Call& c) { Globals& G = *now_; (void)c;   const Value k_33390 = c.fn->held_()[0]; const Value mid6_33381 = c.fn->held_()[1]; const double at0_33383 = num(c.fn->held_()[2]); const Value side7_33373 = c.fn->held_()[3]; const double z_33372 = num(c.fn->held_()[4]);  const Value t65995 = listOf(c[0]); Value p_33394 = element(t65995, 0.0); Value u_33395 = element(t65995, 1.0); Value v_33396 = element(t65995, 2.0); 
return listed({(equal(k_33390, Value(1.0)) ? p_33394 : ({ const Value t65996 = p_33394; ({ const Value t65997[] = {Value(function(w4075, "", 2, {mid6_33381, k_33390}, 2))}; invoke(t65996, NM(41), SITE(41051), t65997, uint32_t(1)); }); })), listed({({ const Value t65998[] = {Value(at0_33383), u_33395, k_33390}; call(G.mix_26, undefined, t65998, uint32_t(3)); }), ({ const Value t65999[] = {Value((num(side7_33373) * z_33372)), v_33396, k_33390}; call(G.mix_26, undefined, t65999, uint32_t(3)); })})});
}
// plain8 106646
Value f4151(double w_33800, double h4_33801, double belt2_33802, Value box10_33803) { 
double W8_33804 = (w_33800 / 2.0); Value sec6_33805 = (truthy(box10_33803) ? listed({listed({Value((W8_33804 * 0.8)), Value(26.0)}), listed({Value((W8_33804 * 0.97)), Value(34.0)}), listed({Value(W8_33804), Value(60.0)}), listed({Value(W8_33804), Value((h4_33801 * 0.93))}), listed({Value((W8_33804 * 0.97)), Value((h4_33801 * 0.98))}), listed({Value((W8_33804 * 0.8)), Value(h4_33801)}), listed({Value(0.0), Value(h4_33801)})}) : listed({listed({Value((W8_33804 * 0.78)), Value(16.0)}), listed({Value((W8_33804 * 0.92)), Value(22.0)}), listed({Value(W8_33804), Value(45.0)}), listed({Value((W8_33804 * 0.99)), Value((belt2_33802 * 0.85))}), listed({Value((W8_33804 * 0.93)), Value(belt2_33802)}), listed({Value((W8_33804 * 0.74)), Value((h4_33801 * 0.93))}), listed({Value((W8_33804 * 0.6)), Value((h4_33801 * 0.985))}), listed({Value((W8_33804 * 0.3)), Value(h4_33801)}), listed({Value(0.0), Value(h4_33801)})}));
Value glass3_33807 = glue({TX(1625), Value(((-W8_33804) * 0.68)), TX(25), Value((belt2_33802 + 2.0)), TX(2426), Value(((-W8_33804) * 0.56)), TX(25), Value((h4_33801 * 0.93)), TX(2426), Value((W8_33804 * 0.56)), TX(25), Value((h4_33801 * 0.93)), TX(2426), Value((W8_33804 * 0.68)), TX(25), Value((belt2_33802 + 2.0)), TX(2427)}); double low9_33808 = Jmin(belt2_33802, 100.0);
return made(SHAPE(621), {Value(w_33800), Value(h4_33801), Value(belt2_33802), sec6_33805, (truthy(box10_33803) ? listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)})}) : listed({listed({Value(0.0), Value(0.84)}), listed({Value(0.05), Value(0.95)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.8), Value(1.0)}), listed({Value(0.94), Value(0.93)}), listed({Value(1.0), Value(0.74)})})), Value(function(w4157, "rear", 1, {box10_33803, glass3_33807, Value(h4_33801), Value(W8_33804), Value(low9_33808), sec6_33805}, 0)), Value(function(w4158, "front", 1, {box10_33803, Value(W8_33804), Value(h4_33801), glass3_33807, Value(low9_33808), sec6_33805}, 0))});
}
// function 107249
Value w4274(const Call& c) { (void)c;   const Value rod2_34069 = c.fn->held_()[0];   
return rod2_34069;
}
// function 107495
Value w4316(const Call& c) { (void)c;   const Value q2_34686 = c.fn->held_()[0]; const Value P14_34695 = c.fn->held_()[1];   
return ({ Value t67858; t67858 = ({ const Value t67859 = q2_34686; const Value t67860 = get(t67859, NM(1746), SITE(42007)); if (t67860.none()) goto L67857; ({ const Value t67861[] = {P14_34695}; call(t67860, t67859, t67861, uint32_t(1)); }); }); L67857: t67858; });
}
// monowheel 111770
Value f4362(Value P14_34920, double front6_34921) { Globals& G = *now_; 
double r_34922 = 98.0; Value d_34923 = ({ const Value t68720[] = {Value((-8.5)), Value(0.0), Value(8.5), Value((2.0 * r_34922)), Value(7.5)}; call(G.bx_3413, undefined, t68720, uint32_t(5)); });
Value b_34924 = ({ const Value t68721[] = {listed({Value((-24.0)), Value(60.0), Value(8.0)}), listed({Value(24.0), Value(60.0), Value(8.0)}), listed({Value(30.0), Value(92.0), Value(12.0)}), listed({Value(26.0), Value(118.0), Value(8.0)}), listed({Value((-26.0)), Value(118.0), Value(8.0)}), listed({Value((-30.0)), Value(92.0), Value(12.0)})}; call(G.pp_3412, undefined, t68721, uint32_t(6)); });
if (!truthy(get(get(P14_34920, NM(94), SITE(42358)), NM(519), SITE(42359)))) {
{
Value c2_34925 = listed({Value(70.0), Value(84.0), Value(96.0)});
(void)({ const Value t68722 = P14_34920; ({ const Value t68723[] = {TX(2481), Value(11.0), listed({Value(44.0), Value(48.0), Value(54.0)}), Value(1.0)}; invoke(t68722, NM(1753), SITE(42360), t68723, uint32_t(4)); }); });
(void)({ const Value t68724 = P14_34920; ({ const Value t68725[] = {({ const Value t68726[] = {Value(19.0), Value(44.0), Value(32.0), Value(54.0), Value(3.0)}; call(G.bx_3413, undefined, t68726, uint32_t(5)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t68724, NM(76), SITE(42361), t68725, uint32_t(2)); }); });
(void)({ const Value t68727 = P14_34920; ({ const Value t68728[] = {({ const Value t68729[] = {listed({Value(10.0), Value(106.0), Value(3.0)}), listed({Value(26.0), Value(108.0), Value(5.0)}), listed({Value(25.0), Value(142.0), Value(9.0)}), listed({Value(10.0), Value(148.0), Value(3.0)})}; call(G.pp_3412, undefined, t68729, uint32_t(4)); }), c2_34925}; invoke(t68727, NM(76), SITE(42362), t68728, uint32_t(2)); }); });
(void)({ const Value t68730 = P14_34920; ({ const Value t68731[] = {TX(2482), Value(8.0), c2_34925, Value(1.0)}; invoke(t68730, NM(1753), SITE(42363), t68731, uint32_t(4)); }); });
(void)({ const Value t68732 = P14_34920; ({ const Value t68733[] = {({ const Value t68734[] = {Value(27.0), Value(103.0), Value(4.4)}; call(G.ov_3414, undefined, t68734, uint32_t(3)); }), TX(2434)}; invoke(t68732, NM(76), SITE(42364), t68733, uint32_t(2)); }); });
}
}
(void)({ const Value t68735 = P14_34920; ({ const Value t68736[] = {b_34924, TX(1436)}; invoke(t68735, NM(166), SITE(42365), t68736, uint32_t(2)); }); });
(void)({ const Value t68737 = P14_34920; ({ const Value t68738[] = {b_34924, Value(60.0), Value(118.0), listed({listed({Value(0.0), G.SH_3421, Value(0.45)}), listed({Value(0.5), G.SH_3421, Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.28)})})}; invoke(t68737, NM(201), SITE(42366), t68738, uint32_t(4)); }); });
(void)({ const Value t68739 = P14_34920; ({ const Value t68740[] = {b_34924, Value(0.6), TX(2429), Value(0.7)}; invoke(t68739, NM(168), SITE(42367), t68740, uint32_t(4)); }); });
if (!truthy(get(get(P14_34920, NM(94), SITE(42368)), NM(519), SITE(42369)))) {
{
(void)({ const Value t68741 = P14_34920; ({ const Value t68742[] = {({ const Value t68743[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov_3414, undefined, t68743, uint32_t(4)); }), TX(2479)}; invoke(t68741, NM(166), SITE(42370), t68742, uint32_t(2)); }); });
if (truthy(front6_34921)) {
(void)({ const Value t68744 = P14_34920; ({ const Value t68745[] = {({ const Value t68746[] = {Value(0.0), Value(156.0), Value(11.0), Value(7.0)}; call(G.ov_3414, undefined, t68746, uint32_t(4)); }), listed({Value(20.0), Value(25.0), Value(29.0)})}; invoke(t68744, NM(166), SITE(42371), t68745, uint32_t(2)); }); });
}
(void)({ const Value t68747 = P14_34920; ({ const Value t68748[] = {({ const Value t68749[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov_3414, undefined, t68749, uint32_t(4)); }), Value(143.0), Value(173.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.3)})})}; invoke(t68747, NM(201), SITE(42372), t68748, uint32_t(4)); }); });
(void)({ const Value t68750 = P14_34920; ({ const Value t68751[] = {({ const Value t68752[] = {Value(0.0), Value(158.0), Value(13.0), Value(14.6)}; call(G.ov_3414, undefined, t68752, uint32_t(4)); }), Value(0.5), TX(1414), Value(0.6)}; invoke(t68750, NM(168), SITE(42373), t68751, uint32_t(4)); }); });
}
}
(void)({ const Value t68753 = P14_34920; ({ const Value t68754[] = {d_34923, listed({Value(40.0), Value(44.0), Value(48.0)})}; invoke(t68753, NM(166), SITE(42374), t68754, uint32_t(2)); }); });
(void)({ const Value t68755 = P14_34920; ({ const Value t68756[] = {d_34923, Value((-8.5)), Value(8.5), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.3), TX(1557), Value(0.1)}), listed({Value(0.7), TX(1557), Value(0.02)}), listed({Value(1.0), TX(1414), Value(0.5)})})}; invoke(t68755, NM(1752), SITE(42375), t68756, uint32_t(4)); }); });
{ double y_34926 = 8.0;
for (; (y_34926 < 192.0); (void)(y_34926 = (y_34926 + 9.0))) {
(void)({ const Value t68758 = P14_34920; ({ const Value t68759[] = {glue({TX(2483), Value(y_34926), TX(2446), Value((y_34926 + 4.0)), TX(2484), Value(y_34926)}), Value(1.5), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.7)}; invoke(t68758, NM(168), SITE(42376), t68759, uint32_t(4)); }); });
} }
(void)({ const Value t68760 = P14_34920; ({ const Value t68761[] = {d_34923, Value(0.0), Value(196.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(0.3), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.1)})})}; invoke(t68760, NM(201), SITE(42377), t68761, uint32_t(4)); }); });
(void)({ const Value t68762 = P14_34920; ({ const Value t68763[] = {d_34923, Value(0.7), TX(1414), Value(0.8)}; invoke(t68762, NM(168), SITE(42378), t68763, uint32_t(4)); }); });
(void)({ const Value t68764 = P14_34920; ({ const Value t68765[] = {({ const Value t68766[] = {Value(13.0), Value(80.0), Value(25.0), Value(90.0), Value(3.0)}; call(G.bx_3413, undefined, t68766, uint32_t(5)); }), TX(1414)}; invoke(t68764, NM(76), SITE(42379), t68765, uint32_t(2)); }); });
if (truthy(front6_34921)) {
(void)({ const Value t68767 = P14_34920; ({ const Value t68768[] = {TX(173), ({ const Value t68769[] = {Value(14.4), Value(81.4), Value(23.6), Value(88.6), Value(2.0)}; call(G.bx_3413, undefined, t68769, uint32_t(5)); })}; invoke(t68767, NM(225), SITE(42380), t68768, uint32_t(2)); }); });
} else {
(void)({ const Value t68770 = P14_34920; ({ const Value t68771[] = {TX(23), ({ const Value t68772[] = {Value(14.4), Value(81.4), Value(23.6), Value(88.6), Value(2.0)}; call(G.bx_3413, undefined, t68772, uint32_t(5)); })}; invoke(t68770, NM(225), SITE(42381), t68771, uint32_t(2)); }); });
}
(void)({ const Value t68773 = P14_34920; ({ const Value t68774[] = {TX(1838), ({ const Value t68775[] = {Value(16.0), Value(94.0), Value(24.0), Value(98.0), Value(1.6)}; call(G.bx_3413, undefined, t68775, uint32_t(5)); })}; invoke(t68773, NM(225), SITE(42382), t68774, uint32_t(2)); }); });
return undefined;
}
// put5 125468
Value f4398(double X2_35102, double z2_35103, Value o_35104, Value side7_35081, Value w_35064, Value out8_35069, double id_35097, double dir_35093) { Globals& G = *now_; 
double near13_35105 = (less(side7_35081, Value(0.0), 0) ? (z2_35103 - 30.0) : (((30.0 - num(({ const Value t69038[] = {({ const Value t69039 = w_35064; ({ const Value t69040[] = {Value(X2_35102)}; invoke(t69039, NM(98), SITE(42554), t69040, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t69038, uint32_t(1)); }))) + z2_35103) - 35.6));
(void)({ const Value t69041 = out8_35069; ({ const Value t69042[] = {({ Obj* t69043 = object(7); t69043->put(NM(90), Value(X2_35102)); t69043->put(NM(91), side7_35081); t69043->put(NM(88), Value(z2_35103)); t69043->put(NM(94), Value((num(side7_35081) * near13_35105))); t69043->put(NM(92), Value(id_35097)); t69043->put(NM(96), Value(dir_35093)); copyInto(t69043, o_35104); Value{t69043}; })}; invoke(t69041, NM(5), SITE(42555), t69042, uint32_t(1)); }); });
return undefined;
}
// clip 130299
Value w4418(const Call& c) { (void)c;   const Value q2_35196 = c.fn->held_()[0]; const Value near13_35198 = c.fn->held_()[1]; const double s2_35197 = num(c.fn->held_()[2]); const Value far6_35199 = c.fn->held_()[3];  Value c2_35211 = c[0]; Value kind3_35212 = c[1]; 
if (!truthy(get(q2_35196, NM(350), SITE(42612)))) {
(void)({ const Value t69157 = c2_35211; ({ const Value t69158[] = {f4414(kind3_35212, near13_35198, s2_35197, far6_35199)}; invoke(t69157, NM(262), SITE(42613), t69158, uint32_t(1)); }); });
}
return undefined;
}
// function 143752
Value w4557(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_36113 = c.fn->held_()[0];  Value k_36119 = c[0]; 
return Value(({ Value t70930 = get(element(G.KITS_163, k_36119), NM(32), SITE(43879)); equal(t70930, get(c2_36113, NM(92), SITE(43880))); }));
}
// function 143910
Value w4656(const Call& c) { (void)c;     Value c2_36359 = c[0]; 
return get(c2_36359, NM(92), SITE(44535));
}
// R3 144189
Value f4671(bool win3_36438, Value why_36439, double margin_36440) { Globals& G = *now_; if (missing(margin_36440)) margin_36440 = 0.0; 
return made(SHAPE(719), {Value(win3_36438), why_36439, Value((truthy(margin_36440) ? Jmax(0.001, num(({ const Value t71836[] = {Value(std::fabs(margin_36440))}; call(G.r3_4331, undefined, t71836, uint32_t(1)); }))) : 0.0))});
}
// function 144541
Value w4717(const Call& c) { (void)c;   const Value s2_36581 = c.fn->held_()[0];  Value l_36593 = c[0]; 
return Value(({ Value t72415 = get(l_36593, NM(497), SITE(45203)); less(t72415, Value(Jmax(1200.0, num(get(s2_36581, NM(864), SITE(45204))))), 2); }));
}
// function 145676
Value w4753(const Call& c) { (void)c;     Value c2_36732 = c[0]; 
return add(TX(3065), c2_36732);
}
// function 146279
Value w4805(const Call& c) { (void)c;     Value x_36946 = c[0]; 
return Value(!looseEqual(get(x_36946, NM(1954), SITE(46726)), null));
}
// function 148555
Value w5013(const Call& c) { (void)c;   const Value c2_37619 = c.fn->held_()[0];  const Value t75635 = listOf(c[0]); Value t_37647 = element(t75635, 0.0); Value q2_37648 = element(t75635, 2.0); 
return listed({t_37647, ({ const Value t75636 = get(c2_37619, NM(1340), SITE(48028)); truthy(t75636) ? t75636 : get(c2_37619, NM(889), SITE(48029)); }), q2_37648});
}
// view 148555
Value w5014(const Call& c) { (void)c;   const Value G15_37622 = c.fn->held_()[0]; const Value a2_37633 = c.fn->held_()[1];  Value t_37649 = c[0]; 
return (less(t_37649, Value(8.7), 0) ? listed({add(get(G15_37622, NM(514), SITE(48030)), Value(0.35)), Value(0.85), Value(1.45)}) : ({ const Value t75637 = a2_37633; ({ const Value t75638[] = {t_37649}; invoke(t75637, NM(296), SITE(48031), t75638, uint32_t(1)); }); }));
}
// function 149888
Value w5126(const Call& c) { (void)c;   const double L2_37966 = num(c.fn->held_()[0]); const Value dim10_37963 = c.fn->held_()[1]; const Value R3_37960 = c.fn->held_()[2]; const Value d_37962 = c.fn->held_()[3];  Value p2_38053 = c[0]; 
double S03_38054 = (L2_37966 * 0.1);
(void)({ const Value t76745 = p2_38053; ({ const Value t76746[] = {listed({listed({Value(S03_38054), Value(0.82)}), listed({Value((S03_38054 + 3.1)), Value(0.82)}), listed({Value((S03_38054 + 3.1)), Value(2.15)}), listed({Value((S03_38054 + 2.7)), Value(2.15)})}), ({ const Value t76747[] = {TX(3884)}; call(dim10_37963, undefined, t76747, uint32_t(1)); })}; invoke(t76745, NM(584), SITE(48607), t76746, uint32_t(2)); }); });
{ double r_38056 = 0.0;
for (; (r_38056 < 6.0); (r_38056 = (r_38056 + 1.0))) {
{
double y_38057 = (0.95 + (r_38056 * 0.2)); double a2_38058 = ((S03_38054 + 0.4) + (r_38056 * 0.42));
{ double q2_38059 = a2_38058;
for (; (q2_38059 < (S03_38054 + 3.0)); (void)(q2_38059 = (q2_38059 + 0.13))) {
if (less(call(R3_37960, undefined, nullptr, uint32_t(0)), Value(0.8), 0)) {
{
(void)({ const Value t76750 = p2_38053; ({ const Value t76751[] = {Value(q2_38059), Value((y_38057 + 0.1)), Value(0.05), ({ const Value t76752[] = {({ Value t76753 = listed({TX(3885), TX(1612), TX(3596), TX(1720), TX(3886), TX(204)}); element(t76753, double(i32((num(call(R3_37960, undefined, nullptr, uint32_t(0))) * 6.0)) | i32(0.0))); })}; call(dim10_37963, undefined, t76752, uint32_t(1)); }), Value(0.0)}; invoke(t76750, NM(94), SITE(48608), t76751, uint32_t(5)); }); });
(void)({ const Value t76754 = p2_38053; ({ const Value t76755[] = {Value(q2_38059), Value((y_38057 + 0.19)), Value(0.034), ({ const Value t76756[] = {({ Value t76757 = listed({TX(3887), TX(3888), TX(3578)}); element(t76757, double(i32((num(call(R3_37960, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0))); })}; call(dim10_37963, undefined, t76756, uint32_t(1)); }), Value(0.0)}; invoke(t76754, NM(94), SITE(48609), t76755, uint32_t(5)); }); });
}
}
} }
}
} }
(void)({ const Value t76758 = p2_38053; ({ const Value t76759[] = {listed({listed({Value((S03_38054 + 2.2)), Value(2.55)}), listed({Value((S03_38054 + 3.35)), Value(2.75)}), listed({Value((S03_38054 + 3.35)), Value(2.68)}), listed({Value((S03_38054 + 2.2)), Value(2.47)})}), ({ const Value t76760[] = {TX(3567)}; call(dim10_37963, undefined, t76760, uint32_t(1)); })}; invoke(t76758, NM(584), SITE(48610), t76759, uint32_t(2)); }); });
(void)({ const Value t76761 = p2_38053; ({ const Value t76762[] = {Value((S03_38054 + 3.12)), Value(0.8), Value(0.07), Value(1.95), ({ const Value t76763[] = {TX(1661)}; call(dim10_37963, undefined, t76763, uint32_t(1)); }), Value(0.0)}; invoke(t76761, NM(108), SITE(48611), t76762, uint32_t(6)); }); });
double T03_38055 = (L2_37966 * 0.56);
(void)({ const Value t76764 = p2_38053; ({ const Value t76765[] = {Value(T03_38055), Value(0.8), Value(0.9), Value(2.5), ({ const Value t76766[] = {TX(1613)}; call(dim10_37963, undefined, t76766, uint32_t(1)); })}; invoke(t76764, NM(108), SITE(48612), t76765, uint32_t(5)); }); });
(void)({ const Value t76767 = p2_38053; ({ const Value t76768[] = {Value((T03_38055 - 0.12)), Value(3.2), Value(1.14), Value(0.62), ({ const Value t76769[] = {TX(1645)}; call(dim10_37963, undefined, t76769, uint32_t(1)); })}; invoke(t76767, NM(108), SITE(48613), t76768, uint32_t(5)); }); });
(void)({ const Value t76770 = p2_38053; ({ const Value t76771[] = {Value((T03_38055 - 0.05)), Value(3.32), Value(1.0), Value(0.36), (less(d_37962, Value(0.5), 0) ? TX(3854) : ({ const Value t76772[] = {listed({Value(110.0), Value(140.0), Value(152.0)})}; call(dim10_37963, undefined, t76772, uint32_t(1)); }))}; invoke(t76770, NM(108), SITE(48614), t76771, uint32_t(5)); }); });
(void)({ const Value t76773 = p2_38053; ({ const Value t76774[] = {Value((T03_38055 + 0.1)), Value(2.4), Value(0.7), Value(0.36), TX(1438)}; invoke(t76773, NM(108), SITE(48615), t76774, uint32_t(5)); }); });
(void)({ const Value t76775 = p2_38053; ({ const Value t76776[] = {TX(3889), Value((T03_38055 + 0.45)), Value(2.5), Value(0.2), TX(3890), TX(34), Value(600.0)}; invoke(t76775, NM(104), SITE(48616), t76776, uint32_t(7)); }); });
(void)({ const Value t76777 = p2_38053; ({ const Value t76778[] = {TX(3891), Value((T03_38055 + 0.45)), Value(2.12), Value(0.085), ({ const Value t76779[] = {TX(3892)}; call(dim10_37963, undefined, t76779, uint32_t(1)); })}; invoke(t76777, NM(104), SITE(48617), t76778, uint32_t(5)); }); });
(void)({ const Value t76780 = p2_38053; ({ const Value t76781[] = {TX(3893), Value((T03_38055 + 0.45)), Value(2.0), Value(0.085), ({ const Value t76782[] = {TX(3892)}; call(dim10_37963, undefined, t76782, uint32_t(1)); })}; invoke(t76780, NM(104), SITE(48618), t76781, uint32_t(5)); }); });
for (Walk t76783(listed({Value((L2_37966 * 0.04)), Value((L2_37966 * 0.5)), Value((L2_37966 * 0.97))})); t76783.next();) { Value a2_38060 = t76783.now();
{
(void)({ const Value t76784 = p2_38053; ({ const Value t76785[] = {a2_38060, Value(0.8), Value(0.07), Value(3.3), ({ const Value t76786[] = {TX(1618)}; call(dim10_37963, undefined, t76786, uint32_t(1)); }), Value(0.0)}; invoke(t76784, NM(108), SITE(48619), t76785, uint32_t(6)); }); });
(void)({ const Value t76787 = p2_38053; ({ const Value t76788[] = {Value((num(a2_38060) - 0.22)), Value(4.0), Value(0.5), Value(0.2), ({ const Value t76789[] = {TX(3894)}; call(dim10_37963, undefined, t76789, uint32_t(1)); })}; invoke(t76787, NM(108), SITE(48620), t76788, uint32_t(5)); }); });
for (Walk t76790(listed({Value((-0.1)), Value(0.14)})); t76790.next();) { Value q2_38061 = t76790.now();
{
(void)({ const Value t76791 = p2_38053; ({ const Value t76792[] = {add(a2_38060, q2_38061), Value(4.1), Value(0.07), (less(d_37962, Value(0.5), 0) ? TX(3895) : ({ const Value t76793[] = {TX(3896)}; call(dim10_37963, undefined, t76793, uint32_t(1)); })), Value(0.0)}; invoke(t76791, NM(94), SITE(48621), t76792, uint32_t(5)); }); });
if (less(d_37962, Value(0.5), 0)) {
(void)({ const Value t76794 = p2_38053; ({ const Value t76795[] = {add(a2_38060, q2_38061), Value(4.05), Value(1.2), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.35)}; invoke(t76794, NM(288), SITE(48622), t76795, uint32_t(5)); }); });
}
}
}
}
}
(void)({ const Value t76796 = p2_38053; ({ const Value t76797[] = {Value(0.0), Value(0.0), Value(L2_37966), Value(0.86), ({ const Value t76798[] = {TX(3897)}; call(dim10_37963, undefined, t76798, uint32_t(1)); })}; invoke(t76796, NM(108), SITE(48623), t76797, uint32_t(5)); }); });
{ double a2_38062 = 0.0;
for (; (a2_38062 < L2_37966); (void)(a2_38062 = (a2_38062 + 1.2))) {
(void)({ const Value t76800 = p2_38053; ({ const Value t76801[] = {listed({listed({Value(a2_38062), Value(0.0)}), listed({Value(a2_38062), Value(0.86)})}), TX(3898), Value(0.012)}; invoke(t76800, NM(168), SITE(48624), t76801, uint32_t(3)); }); });
} }
(void)({ const Value t76802 = p2_38053; ({ const Value t76803[] = {Value(0.0), Value(0.8), Value(L2_37966), Value(0.07), ({ const Value t76804[] = {TX(3813)}; call(dim10_37963, undefined, t76804, uint32_t(1)); }), Value(0.0)}; invoke(t76802, NM(108), SITE(48625), t76803, uint32_t(6)); }); });
(void)({ const Value t76805 = p2_38053; ({ const Value t76806[] = {TX(3899), Value((L2_37966 * 0.3)), Value(0.36), Value(0.22), ({ const Value t76807[] = {TX(3900)}; call(dim10_37963, undefined, t76807, uint32_t(1)); }), TX(34), Value(600.0)}; invoke(t76805, NM(104), SITE(48626), t76806, uint32_t(7)); }); });
return undefined;
}
// function 150562
Value w5155(const Call& c) { (void)c;     Value p2_38167 = c[0]; 
(void)({ const Value t77215 = p2_38167; ({ const Value t77216[] = {Value((-0.06)), Value((-0.09)), Value(1.04), Value(0.07), TX(3984)}; invoke(t77215, NM(108), SITE(48851), t77216, uint32_t(5)); }); });
(void)({ const Value t77217 = p2_38167; ({ const Value t77218[] = {Value((-0.04)), Value((-0.04)), Value(1.0), Value(0.8), TX(3985)}; invoke(t77217, NM(108), SITE(48852), t77218, uint32_t(5)); }); });
return undefined;
}
// blanket 151242
Value f5222(Value p_38320, Value w_38321, Value h4_38322, Value u_38323, double x_38324, double y_38325, Value t_38326) { Globals& G = *now_; 
Value P14_38327 = listed({listed({Value(((-num(w_38321)) - 0.1)), Value(0.02)}), listed({Value(((-num(w_38321)) - 0.06)), Value((num(h4_38322) * 0.5))}), listed({Value(((-num(w_38321)) + 0.02)), Value((num(h4_38322) * 0.9))}), listed({Value(((-num(w_38321)) * 0.45)), add(h4_38322, Value(0.015))}), listed({Value(0.0), add(h4_38322, Value(0.03))}), listed({Value((num(w_38321) * 0.5)), add(h4_38322, Value(0.01))}), listed({Value((num(w_38321) - 0.02)), Value((num(h4_38322) * 0.88))}), listed({add(w_38321, Value(0.07)), Value((num(h4_38322) * 0.45))}), listed({add(w_38321, Value(0.12)), Value(0.02)}), listed({Value((num(w_38321) * 0.6)), Value(0.05)}), listed({Value((num(w_38321) * 0.2)), Value(0.0)}), listed({Value(((-num(w_38321)) * 0.3)), Value(0.06)}), listed({Value(((-num(w_38321)) * 0.7)), Value(0.01)})}); Value n3_38328 = lengthOf(P14_38327, SITE(49095)); Value Q_38329 = ({ const Value t77674 = P14_38327; ({ const Value t77675[] = {Value(function(w5223, "", 2, {u_38323, n3_38328, Value(x_38324), t_38326, Value(y_38325)}, 2))}; invoke(t77674, NM(41), SITE(49096), t77675, uint32_t(1)); }); });
(void)({ const Value t77676 = p_38320; ({ const Value t77677[] = {Q_38329, TX(4105), G.INK14_4772, Value(0.012)}; invoke(t77676, NM(584), SITE(49097), t77677, uint32_t(4)); }); });
if (less(u_38323, Value(0.5), 0)) {
{
(void)({ const Value t77678 = get(p_38320, NM(0), SITE(49098)); invoke(t77678, NM(54), SITE(49099), nullptr, uint32_t(0)); });
(void)({ const Value t77679 = get(p_38320, NM(0), SITE(49100)); const Value t77681 = get(t77679, NM(163), SITE(49101)); const double t77682 = (num(t77681) * (1.0 - (num(u_38323) * 2.0))); set(t77679, NM(163), Value(t77682), SITE(49102)); t77682; });
for (Walk t77683(listed({listed({Value(1.0), Value(7.0), TX(4106)}), listed({Value(0.0), Value(8.0), TX(3813)})})); t77683.next();) { const Value t77684 = listOf(t77683.now()); Value i_38336 = element(t77684, 0.0); Value j_38337 = element(t77684, 1.0); Value c2_38338 = element(t77684, 2.0);
(void)({ const Value t77685 = p_38320; ({ const Value t77686[] = {listed({element(Q_38329, i_38336), ({ const Value t77687 = element(Q_38329, (equal(i_38336, Value(0.0)) ? 11.0 : (4.0 - 1.0))); ({ const Value t77688[] = {Value(function(w5224, "", 2, {Q_38329, i_38336, j_38337}, 2))}; invoke(t77687, NM(41), SITE(49103), t77688, uint32_t(1)); }); }), element(Q_38329, j_38337)}), c2_38338, Value(0.03)}; invoke(t77685, NM(168), SITE(49104), t77686, uint32_t(3)); }); });
}
for (Walk t77689(listed({Value(3.0), Value(5.0)})); t77689.next();) { Value i_38341 = t77689.now();
(void)({ const Value t77690 = p_38320; ({ const Value t77691[] = {listed({element(Q_38329, i_38341), listed({Value((num(element(element(Q_38329, i_38341), 0.0)) * 1.1)), Value((num(element(element(Q_38329, i_38341), 1.0)) * 0.35))})}), TX(4107), Value(0.02)}; invoke(t77690, NM(168), SITE(49105), t77691, uint32_t(3)); }); });
}
(void)({ const Value t77692 = p_38320; ({ const Value t77693[] = {TX(4108), Value(0.0), Value((num(h4_38322) * 0.3)), Value(0.085), TX(4106), TX(34), Value(600.0)}; invoke(t77692, NM(104), SITE(49106), t77693, uint32_t(7)); }); });
(void)({ const Value t77694 = get(p_38320, NM(0), SITE(49107)); invoke(t77694, NM(61), SITE(49108), nullptr, uint32_t(0)); });
}
}
{ double i_38342 = 0.0;
for (; (i_38342 < 6.0); (i_38342 = (i_38342 + 1.0))) {
(void)({ const Value t77696 = p_38320; ({ const Value t77697[] = {listed({listed({Value(({ double t77698 = (num(element(element(Q_38329, 8.0), 0.0)) - 0.02); (t77698 - (i_38342 * 0.03)); })), element(element(Q_38329, 8.0), 1.0)}), listed({Value(({ double t77699 = (num(element(element(Q_38329, 8.0), 0.0)) - 0.02); (t77699 - (i_38342 * 0.03)); })), Value((num(element(element(Q_38329, 8.0), 1.0)) - 0.03))})}), TX(4106), Value(0.008)}; invoke(t77696, NM(168), SITE(49109), t77697, uint32_t(3)); }); });
} }
return undefined;
}
// function 151934
Value w5280(const Call& c) { Globals& G = *now_; (void)c;   const Value t_38480 = c.fn->held_()[0]; const double t1_38475 = num(c.fn->held_()[1]); const Value G15_38472 = c.fn->held_()[2]; const Value f3_38477 = c.fn->held_()[3];  Value p_38491 = c[0]; 
double j_38492 = (0.012 * std::sin((num(t_38480) * 34.0)));
if (less(t_38480, Value(t1_38475), 1)) {
{
for (Walk t78117(listed({listed({add(get(G15_38472, NM(512), SITE(49332)), Value(0.16)), Value(0.02)}), listed({Value((num(get(G15_38472, NM(512), SITE(49333))) - 0.1)), Value(0.015)}), listed({add(get(f3_38477, NM(0), SITE(49334)), Value(0.5)), Value(0.018)})})); t78117.next();) { const Value t78118 = listOf(t78117.now()); Value q2_38493 = element(t78118, 0.0); Value b_38494 = element(t78118, 1.0);
(void)({ const Value t78119 = p_38491; ({ const Value t78120[] = {listed({listed({q2_38493, Value(0.0)}), listed({add(q2_38493, Value(0.06)), Value(0.0)}), listed({add(q2_38493, Value(0.04)), Value((num(b_38494) * 2.0))})}), TX(1606), G.INK14_4772, Value(0.006)}; invoke(t78119, NM(584), SITE(49335), t78120, uint32_t(4)); }); });
}
(void)({ const Value t78121 = p_38491; ({ const Value t78122[] = {Value((({ Value t78123 = get(f3_38477, NM(0), SITE(49336)); (num(t78123) - num(get(f3_38477, NM(108), SITE(49337)))); }) - 0.1)), Value(0.03), Value(function(w5281, "", 1, {}, 2))}; invoke(t78121, NM(410), SITE(49338), t78122, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t78124[] = {t_38480, Value(1.0), Value(12.4)}; call(G.on6_4774, undefined, t78124, uint32_t(3)); }))) {
(void)({ const Value t78125 = p_38491; ({ const Value t78126[] = {Value((num(get(G15_38472, NM(512), SITE(49339))) - 0.5)), add(get(G15_38472, NM(2074), SITE(49340)), Value(0.02)), Value(function(w5282, "", 1, {Value(j_38492)}, 2))}; invoke(t78125, NM(410), SITE(49341), t78126, uint32_t(3)); }); });
}
return undefined;
}
// filmOf 152254
Value f5390(Value a2_38807, Value s2_38808, Value n3_38809, Value coat3_38810) { Globals& G = *now_; 
Value d0_38811 = ({ Value t78648; t78648 = ({ const Value t78649 = get(s2_38808, NM(1852), SITE(49719)); if (t78649.none()) goto L78647; get(t78649, NM(1855), SITE(49720)); }); L78647: t78648; }); Value d1_38812 = ({ Value t78651; t78651 = ({ const Value t78652 = get(n3_38809, NM(1852), SITE(49721)); if (t78652.none()) goto L78650; get(t78652, NM(1855), SITE(49722)); }); L78650: t78651; }); Value k_38813 = ({ const Value t78659 = ({ Value t78654; t78654 = ({ const Value t78655 = d1_38812; if (t78655.none()) goto L78653; get(t78655, NM(117), SITE(49723)); }); L78653: t78654; }); truthy(t78659) ? t78659 : ({ Value t78657; t78657 = ({ const Value t78658 = d0_38811; if (t78658.none()) goto L78656; get(t78658, NM(117), SITE(49724)); }); L78656: t78657; }); }); Value c2_38814 = ({ const Value t78664 = ({ const Value t78660 = get(n3_38809, NM(1375), SITE(49725)); ({ const Value t78661[] = {Value(function(w5391, "", 1, {d1_38812, d0_38811}, 2))}; invoke(t78660, NM(332), SITE(49726), t78661, uint32_t(1)); }); }); truthy(t78664) ? t78664 : ({ const Value t78662 = get(s2_38808, NM(1375), SITE(49727)); ({ const Value t78663[] = {Value(function(w5392, "", 1, {d1_38812, d0_38811}, 2))}; invoke(t78662, NM(332), SITE(49728), t78663, uint32_t(1)); }); }); }); Value was_38815 = ({ const Value t78665 = get(s2_38808, NM(1375), SITE(49729)); ({ const Value t78666[] = {Value(function(w5393, "", 1, {c2_38814}, 2))}; invoke(t78665, NM(332), SITE(49730), t78666, uint32_t(1)); }); }); Value base9_38816 = ({ const Value t78669 = c2_38814; !truthy(t78669) ? t78669 : made(SHAPE(894), {k_38813, get(c2_38814, NM(92), SITE(49731)), ({ const Value t78667[] = {c2_38814}; call(coat3_38810, undefined, t78667, uint32_t(1)); }), get(n3_38809, NM(1826), SITE(49732)), ({ double t78668 = ((num(get(n3_38809, NM(374), SITE(49733))) - 1.0) * 20.0); add(Value(t78668), get(n3_38809, NM(1826), SITE(49734))); })}); });
if (!truthy(k_38813)) {
return null;
}
if ((equal(({ Value t78671; t78671 = ({ const Value t78672 = get(n3_38809, NM(746), SITE(49735)); if (t78672.none()) goto L78670; get(t78672, NM(117), SITE(49736)); }); L78670: t78671; }), TX(2611)) && !equal(({ Value t78674; t78674 = ({ const Value t78675 = get(s2_38808, NM(746), SITE(49737)); if (t78675.none()) goto L78673; get(t78675, NM(117), SITE(49738)); }); L78673: t78674; }), TX(2611)))) {
return made(SHAPE(895), {TX(3679), base9_38816});
}
if ((equal(({ Value t78677; t78677 = ({ const Value t78678 = get(s2_38808, NM(746), SITE(49739)); if (t78678.none()) goto L78676; get(t78678, NM(117), SITE(49740)); }); L78676: t78677; }), TX(2611)) && equal(({ Value t78680; t78680 = ({ const Value t78681 = d1_38812; if (t78681.none()) goto L78679; get(t78681, NM(1471), SITE(49741)); }); L78679: t78680; }), TX(2627)))) {
return (truthy(({ const Value t78682[] = {made(SHAPE(143), {k_38813})}; call(G.kin2_4777, undefined, t78682, uint32_t(1)); })) ? made(SHAPE(895), {TX(2627), base9_38816}) : null);
}
if ((equal(({ Value t78684; t78684 = ({ const Value t78685 = get(n3_38809, NM(746), SITE(49742)); if (t78685.none()) goto L78683; get(t78685, NM(117), SITE(49743)); }); L78683: t78684; }), TX(2613)) && !equal(({ Value t78687; t78687 = ({ const Value t78688 = get(s2_38808, NM(746), SITE(49744)); if (t78688.none()) goto L78686; get(t78688, NM(117), SITE(49745)); }); L78686: t78687; }), TX(2613)))) {
return made(SHAPE(895), {TX(4201), base9_38816});
}
if (truthy(({ const Value t78697 = ({ const Value t78696 = ({ const Value t78695 = ({ Value t78690; t78690 = ({ const Value t78691 = c2_38814; if (t78691.none()) goto L78689; get(t78691, NM(1855), SITE(49746)); }); L78689: t78690; }); !truthy(t78695) ? t78695 : ({ Value t78693; t78693 = ({ const Value t78694 = was_38815; if (t78694.none()) goto L78692; get(t78694, NM(1855), SITE(49747)); }); L78692: t78693; }); }); !truthy(t78696) ? t78696 : get(was_38815, NM(904), SITE(49748)); }); !truthy(t78697) ? t78697 : Value(!truthy(get(c2_38814, NM(904), SITE(49749)))); }))) {
return made(SHAPE(895), {TX(4202), base9_38816});
}
if ((equal(({ Value t78699; t78699 = ({ const Value t78700 = d0_38811; if (t78700.none()) goto L78698; get(t78700, NM(1471), SITE(49750)); }); L78698: t78699; }), TX(652)) && equal(({ Value t78702; t78702 = ({ const Value t78703 = d1_38812; if (t78703.none()) goto L78701; get(t78703, NM(1471), SITE(49751)); }); L78701: t78702; }), TX(2597)))) {
return made(SHAPE(895), {TX(2597), ({ Obj* t78704 = object(2); copyInto(t78704, base9_38816); t78704->put(NM(2138), (equal(a2_38807, TX(4203)) ? TX(2631) : (equal(a2_38807, TX(2577)) ? TX(2577) : (truthy(({ const Value t78705 = listed({TX(2752), TX(171)}); ({ const Value t78706[] = {a2_38807}; invoke(t78705, NM(249), SITE(49752), t78706, uint32_t(1)); }); })) ? TX(2752) : (equal(a2_38807, TX(2819)) ? TX(15) : TX(2631)))))); Value{t78704}; })});
}
if ((equal(({ Value t78708; t78708 = ({ const Value t78709 = get(n3_38809, NM(746), SITE(49753)); if (t78709.none()) goto L78707; get(t78709, NM(117), SITE(49754)); }); L78707: t78708; }), TX(2626)) && !equal(({ Value t78711; t78711 = ({ const Value t78712 = get(s2_38808, NM(746), SITE(49755)); if (t78712.none()) goto L78710; get(t78712, NM(117), SITE(49756)); }); L78710: t78711; }), TX(2626)))) {
return made(SHAPE(895), {TX(4204), base9_38816});
}
if (truthy(({ const Value t78714 = ({ const Value t78713 = d0_38811; !truthy(t78713) ? t78713 : Value(!truthy(d1_38812)); }); !truthy(t78714) ? t78714 : Value(equal(get(d0_38811, NM(1471), SITE(49757)), TX(2597))); }))) {
return made(SHAPE(895), {TX(4205), base9_38816});
}
return null;
}
// function 152255
Value w5393(const Call& c) { (void)c;   const Value c2_38814 = c.fn->held_()[0];  Value q2_38819 = c[0]; 
return Value(({ Value t78728 = get(q2_38819, NM(1), SITE(49762)); equal(t78728, ({ Value t78726; t78726 = ({ const Value t78727 = c2_38814; if (t78727.none()) goto L78725; get(t78727, NM(1), SITE(49763)); }); L78725: t78726; })); }));
}
// round12 155287
Value f5550(Value c2_39516, Value d_39517) { Globals& G = *now_; 
const Value t79894 = c2_39516; needObject(t79894); Value P14_39518 = get(t79894, NM(614), SITE(50500)); Value G15_39519 = get(t79894, NM(404), SITE(50501)); Value q2_39520 = ({ Value t79895 = G.SELLERS_4925; element(t79895, get(d_39517, NM(80), SITE(50502))); }); Value a2_39521 = ({ const Value t79896[] = {P14_39518}; call(G.spot4_4927, undefined, t79896, uint32_t(1)); }); Value f3_39522 = get(G15_39519, NM(336), SITE(50503)); Value e_39523 = ({ const Value t79897[] = {G15_39519}; call(G.pipe5_4920, undefined, t79897, uint32_t(1)); }); Value y_39524 = ({ const Value t79898[] = {TX(2726), add(a2_39521, Value(0.1))}; construct(G.Way2_4614, t79898, uint32_t(2)); }); Value X_39525 = add(({ Value t79899 = get(f3_39522, NM(0), SITE(50504)); add(t79899, get(f3_39522, NM(108), SITE(50505))); }), Value(0.2));
(void)({ const Value t79906 = ({ const Value t79904 = ({ const Value t79902 = ({ const Value t79900 = y_39524; ({ const Value t79901[] = {Value((-1.0))}; invoke(t79900, NM(625), SITE(50506), t79901, uint32_t(1)); }); }); ({ const Value t79903[] = {TX(752), Value(0.7)}; invoke(t79902, NM(902), SITE(50507), t79903, uint32_t(2)); }); }); ({ const Value t79905[] = {X_39525, Value(1.1)}; invoke(t79904, NM(898), SITE(50508), t79905, uint32_t(2)); }); }); ({ const Value t79907[] = {Value((-1.0))}; invoke(t79906, NM(625), SITE(50509), t79907, uint32_t(1)); }); });
Value kick_39526 = add(get(y_39524, NM(104), SITE(50510)), Value(0.45));
(void)({ const Value t79924 = ({ const Value t79922 = ({ const Value t79920 = ({ const Value t79918 = ({ const Value t79916 = ({ const Value t79914 = ({ const Value t79912 = ({ const Value t79910 = ({ const Value t79908 = y_39524; ({ const Value t79909[] = {TX(755), Value(1.2)}; invoke(t79908, NM(902), SITE(50511), t79909, uint32_t(2)); }); }); ({ const Value t79911[] = {TX(51), Value(0.5)}; invoke(t79910, NM(902), SITE(50512), t79911, uint32_t(2)); }); }); ({ const Value t79913[] = {TX(779), Value(2.2)}; invoke(t79912, NM(902), SITE(50513), t79913, uint32_t(2)); }); }); ({ const Value t79915[] = {get(G15_39519, NM(110), SITE(50514)), Value(1.2)}; invoke(t79914, NM(898), SITE(50515), t79915, uint32_t(2)); }); }); ({ const Value t79917[] = {Value((-1.0))}; invoke(t79916, NM(625), SITE(50516), t79917, uint32_t(1)); }); }); ({ const Value t79919[] = {TX(778), Value(1.7)}; invoke(t79918, NM(902), SITE(50517), t79919, uint32_t(2)); }); }); ({ const Value t79921[] = {add(get(e_39523, NM(0), SITE(50518)), Value(0.35)), Value(1.3)}; invoke(t79920, NM(898), SITE(50519), t79921, uint32_t(2)); }); }); ({ const Value t79923[] = {Value((-1.0))}; invoke(t79922, NM(625), SITE(50520), t79923, uint32_t(1)); }); }); ({ const Value t79925[] = {TX(779), Value(2.3)}; invoke(t79924, NM(902), SITE(50521), t79925, uint32_t(2)); }); });
Value back4_39527 = get(y_39524, NM(104), SITE(50522));
(void)({ const Value t79934 = ({ const Value t79932 = ({ const Value t79930 = ({ const Value t79928 = ({ const Value t79926 = y_39524; ({ const Value t79927[] = {TX(51), Value(0.6)}; invoke(t79926, NM(902), SITE(50523), t79927, uint32_t(2)); }); }); ({ const Value t79929[] = {a2_39521, Value(1.6)}; invoke(t79928, NM(898), SITE(50524), t79929, uint32_t(2)); }); }); ({ const Value t79931[] = {Value(1.0)}; invoke(t79930, NM(625), SITE(50525), t79931, uint32_t(1)); }); }); ({ const Value t79933[] = {TX(931), Value(3.4)}; invoke(t79932, NM(902), SITE(50526), t79933, uint32_t(2)); }); }); invoke(t79934, NM(65), SITE(50527), nullptr, uint32_t(0)); });
Value A3_39528 = add(kick_39526, Value(1.6)); Value B12_39529 = add(A3_39528, Value(3.0)); Value C4_39530 = add(B12_39529, Value(2.7)); Value D9_39531 = add(C4_39530, Value(2.7)); Value len_39532 = add(D9_39531, Value(3.2)); double sill3_39533 = Jmax(0.5, num(add(get(G15_39519, NM(508), SITE(50528)), Value(0.28))));
return made(SHAPE(842), {len_39532, listed({A3_39528, B12_39529, C4_39530, D9_39531}), Value(function(w5551, "view", 1, {A3_39528, B12_39529, f3_39522, G15_39519, C4_39530, Value(sill3_39533), D9_39531, e_39523, P14_39518}, 2)), listed({listed({add(kick_39526, Value(0.5)), get(q2_39520, NM(889), SITE(50529)), get(q2_39520, NM(1), SITE(50530))})}), ({ Arr* t79935 = array(4); t79935->push(listed({Value(0.1), TX(4144), Value(0.0), Value(0.5), len_39532})); t79935->push(listed({kick_39526, TX(4162), Value(0.0), Value(0.6)})); spread(t79935, (truthy(get(q2_39520, NM(2172), SITE(50531))) ? listed({listed({kick_39526, TX(1212), Value(0.0), Value(0.9)})}) : Value(array()))); spread(t79935, (truthy(get(q2_39520, NM(1656), SITE(50532))) ? listed({listed({kick_39526, TX(957), Value(0.0), Value(0.5), add(kick_39526, Value(1.2))})}) : Value(array()))); Value{t79935}; }), Value(function(w5552, "at", 1, {D9_39531, y_39524, back4_39527, a2_39521, q2_39520, kick_39526, c2_39516, G15_39519, d_39517, A3_39528, B12_39529, f3_39522}, 0))});
}
// go4 157519
Value w5638(const Call& c) { (void)c;   Box* t_39864 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value H6_39856 = c.fn->held_()[1];  Value x_39867 = c[0]; Value y_39868 = c[1]; Value hold4_39869 = c[2]; Value t80532 = c[3]; if (t80532.undef()) t80532 = Value(0.4); Value s2_39870 = t80532; 
(void)(t_39864->v = add(t_39864->v, s2_39870));
(void)({ const Value t80533 = H6_39856; ({ const Value t80534[] = {listed({t_39864->v, x_39867, y_39868, hold4_39869})}; invoke(t80533, NM(5), SITE(51010), t80534, uint32_t(1)); }); });
return undefined;
}
// frame4 162903
Value f5716(Value now3_40143) { Globals& G = *now_; 
(void)({ const Value t81974[] = {G.frame4_6466}; call(global(NM(2307), SITE(52673)), undefined, t81974, uint32_t(1)); });
if ((((num(now3_40143) - num(G.drawnAt_5394)) < 11.5) && less(now3_40143, G.drawnAt_5394, 3))) {
return undefined;
}
(void)(G.drawnAt_5394 = now3_40143);
(void)({ const Value t81975 = G.report_12; ({ const Value t81976[] = {now3_40143}; invoke(t81975, NM(912), SITE(52674), t81976, uint32_t(1)); }); });
{ Finally fin_81977([&] {
(void)({ const Value t81978 = G.report_12; invoke(t81978, NM(924), SITE(52675), nullptr, uint32_t(0)); });
});
{
(void)f5717(now3_40143);
}
}
return undefined;
}
Value w5716(const Call& c) { (void)c;  return Value(f5716(c[0])); }
// function 12
Value w5731(const Call& c) { (void)c;   const Value no_40161 = c.fn->held_()[0];   
return made(SHAPE(1016), {Value(false), no_40161, no_40161});
}
// function 85
Value w5746(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value t_40180 = c[0]; 
return ({ const Value t82274 = self; ({ const Value t82275[] = {TX(4656), t_40180}; invoke(t82274, NM(2350), SITE(52977), t82275, uint32_t(2)); }); });
}
// function 2261
Value w6002(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_41392 = c.fn->held_()[0];  Value f3_41397 = c[0]; Value i_41398 = c[1]; 
return ({ const Value t85014 = p_41392; ({ Arr* t85015 = array(6); spread(t85015, element(get(self, NM(186), SITE(55308)), i_41398)); t85015->push(Value(20.5)); t85015->push(Value((-125.0))); t85015->push(Value(125.0)); t85015->push(f3_41397); t85015->push(TX(4899)); const Value t85015r = invoke(t85014, NM(2470), SITE(55309), t85015->a, uint32_t(t85015->n)); keep(t85015); t85015r; }); });
}
// press 5217
Value w6214(const Call& c) { (void)c;     Value t_42898 = c[0]; Value D9_42899 = c[1]; 
return Value((equal(get(get(D9_42899, NM(910), SITE(57357)), NM(1920), SITE(57358)), TX(2822)) ? (num(({ const Value t88454 = get(t_42898, NM(41), SITE(57353)); truthy(t88454) ? t88454 : Value(0.0); })) / 1.1) : ({ Value t88456 = add(({ const Value t88455 = get(t_42898, NM(1840), SITE(57354)); truthy(t88455) ? t88455 : Value(0.0); }), Value(0.4)); (num(t88456) / ((num(get(get(D9_42899, NM(910), SITE(57355)), NM(1840), SITE(57356))) * 1.6) + 0.4)); })));
}
// back 7063
Value w6382(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_43697 = c[0]; Value S37_43698 = c[1]; 
(void)({ const Value t91165 = p_43697; ({ const Value t91166[] = {Value((-144.0)), Value((-92.0)), Value(288.0), Value(184.0), Value(7.0), TX(3793), TX(5183), Value(1.4)}; invoke(t91165, NM(212), SITE(59085), t91166, uint32_t(8)); }); });
(void)({ const Value t91167 = p_43697; ({ const Value t91168[] = {Value((-137.0)), Value((-85.0)), Value(274.0), Value(170.0), Value(4.0), TX(5958), TX(5959)}; invoke(t91167, NM(212), SITE(59086), t91168, uint32_t(7)); }); });
(void)({ const Value t91169 = self; ({ const Value t91170[] = {p_43697, S37_43698, Value(function(w6383, "", 1, {S37_43698}, 2))}; invoke(t91169, NM(158), SITE(59087), t91170, uint32_t(3)); }); });
(void)({ const Value t91171 = p_43697; ({ const Value t91172[] = {S37_43698, Value(104.0), Value(10.5), TX(5960), made(SHAPE(1143), {({ Obj* t91173 = object(2); copyInto(t91173, G.SQUARE_194); t91173->put(NM(104), Value(0.13)); Value{t91173}; }), TX(5915), Value(((({ Value t91174 = get(S37_43698, NM(260), SITE(59088)); (num(t91174) / num(get(S37_43698, NM(2485), SITE(59089)))); }) > 11.0) ? 2.0 : 1.0))})}; invoke(t91171, NM(2466), SITE(59090), t91172, uint32_t(5)); }); });
(void)({ const Value t91175 = p_43697; ({ const Value t91176[] = {add(TX(4883), get(S37_43698, NM(2467), SITE(59091))), Value(0.0), Value((-23.0)), Value(7.8), TX(5961)}; invoke(t91175, NM(570), SITE(59092), t91176, uint32_t(5)); }); });
(void)({ const Value t91177 = p_43697; ({ const Value t91178[] = {TX(4794), Value((-123.0)), Value(74.0), Value(7.6), TX(5961)}; invoke(t91177, NM(570), SITE(59093), t91178, uint32_t(5)); }); });
(void)({ const Value t91179 = p_43697; ({ const Value t91180[] = {TX(4791), Value(18.0), Value(74.0), Value(7.6), TX(5961)}; invoke(t91179, NM(570), SITE(59094), t91180, uint32_t(5)); }); });
(void)({ const Value t91181 = p_43697; ({ const Value t91182[] = {TX(5962), Value(1.2), Value((-130.0)), Value(62.0), Value(130.0), Value(62.0)}; invoke(t91181, NM(204), SITE(59095), t91182, uint32_t(6)); }); });
return undefined;
}
// unit 7114
Value w6391(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return get(G.U_107, NM(97), SITE(59156));
}
// clip 8909
Value w6473(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_44105 = restArgs(c, 0); 
if (G.held2_303) {
(void)call(G.flush_314, undefined, nullptr, uint32_t(0));
}
(void)({ const Value t91921 = get(G.P_287, NM(262), SITE(59730)); ({ const Value t91922[] = {self, l_44105}; invoke(t91921, NM(1641), SITE(59731), t91922, uint32_t(2)); }); });
return undefined;
}
// r 9140
Value f6494(double n3_44171, Value sd_44164, Value i_44161, Value t_44162) { Globals& G = *now_; 
return ({ const Value t92023[] = {sd_44164, Value((2600.0 + n3_44171)), i_44161, t_44162}; call(G.hash_29, undefined, t92023, uint32_t(4)); });
}
// function 9602
Value w6527(const Call& c) { (void)c;     Value p_44328 = c[0]; Value q2_44329 = c[1]; 
return Value(({ Value t92334 = element(q2_44329, 1.0); (num(t92334) - num(element(p_44328, 1.0))); }));
}
// spikes 10455
Value w6605(const Call& c) { (void)c;     Value P14_44833 = c[0]; Value l_44834 = c[1]; Value q2_44835 = c[2]; 
const Value t93679 = P14_44833; needObject(t93679); Value c2_44836 = get(t93679, NM(110), SITE(60902));
(void)({ const Value t93680 = c2_44836; invoke(t93680, NM(141), SITE(60903), nullptr, uint32_t(0)); });
for (Walk t93681(l_44834); t93681.next();) { const Value t93682 = listOf(t93681.now()); Value a2_44837 = element(t93682, 0.0); Value b_44838 = element(t93682, 1.0); Value w_44839 = element(t93682, 2.0); Value h4_44840 = element(t93682, 3.0);
{
(void)({ const Value t93683 = c2_44836; ({ const Value t93684[] = {({ const Value t93685 = P14_44833; ({ const Value t93686[] = {Value((num(a2_44837) - (num(w_44839) / 2.0)))}; invoke(t93685, NM(90), SITE(60904), t93686, uint32_t(1)); }); }), ({ const Value t93687 = P14_44833; ({ const Value t93688[] = {b_44838}; invoke(t93687, NM(207), SITE(60905), t93688, uint32_t(1)); }); })}; invoke(t93683, NM(148), SITE(60906), t93684, uint32_t(2)); }); });
(void)({ const Value t93689 = c2_44836; ({ const Value t93690[] = {({ const Value t93691 = P14_44833; ({ const Value t93692[] = {Value((num(a2_44837) - (num(w_44839) * 0.4)))}; invoke(t93691, NM(90), SITE(60907), t93692, uint32_t(1)); }); }), ({ const Value t93693 = P14_44833; ({ const Value t93694[] = {add(b_44838, Value((num(h4_44840) * 0.34)))}; invoke(t93693, NM(207), SITE(60908), t93694, uint32_t(1)); }); })}; invoke(t93689, NM(147), SITE(60909), t93690, uint32_t(2)); }); });
(void)({ const Value t93695 = c2_44836; ({ const Value t93696[] = {({ const Value t93697 = P14_44833; ({ const Value t93698[] = {Value((num(a2_44837) - (num(w_44839) * 0.62)))}; invoke(t93697, NM(90), SITE(60910), t93698, uint32_t(1)); }); }), ({ const Value t93699 = P14_44833; ({ const Value t93700[] = {add(b_44838, Value((num(h4_44840) * 0.36)))}; invoke(t93699, NM(207), SITE(60911), t93700, uint32_t(1)); }); })}; invoke(t93695, NM(147), SITE(60912), t93696, uint32_t(2)); }); });
(void)({ const Value t93701 = c2_44836; ({ const Value t93702[] = {({ const Value t93703 = P14_44833; ({ const Value t93704[] = {a2_44837}; invoke(t93703, NM(90), SITE(60913), t93704, uint32_t(1)); }); }), ({ const Value t93705 = P14_44833; ({ const Value t93706[] = {add(b_44838, h4_44840)}; invoke(t93705, NM(207), SITE(60914), t93706, uint32_t(1)); }); })}; invoke(t93701, NM(147), SITE(60915), t93702, uint32_t(2)); }); });
(void)({ const Value t93707 = c2_44836; ({ const Value t93708[] = {({ const Value t93709 = P14_44833; ({ const Value t93710[] = {add(a2_44837, Value((num(w_44839) * 0.62)))}; invoke(t93709, NM(90), SITE(60916), t93710, uint32_t(1)); }); }), ({ const Value t93711 = P14_44833; ({ const Value t93712[] = {add(b_44838, Value((num(h4_44840) * 0.36)))}; invoke(t93711, NM(207), SITE(60917), t93712, uint32_t(1)); }); })}; invoke(t93707, NM(147), SITE(60918), t93708, uint32_t(2)); }); });
(void)({ const Value t93713 = c2_44836; ({ const Value t93714[] = {({ const Value t93715 = P14_44833; ({ const Value t93716[] = {add(a2_44837, Value((num(w_44839) * 0.4)))}; invoke(t93715, NM(90), SITE(60919), t93716, uint32_t(1)); }); }), ({ const Value t93717 = P14_44833; ({ const Value t93718[] = {add(b_44838, Value((num(h4_44840) * 0.34)))}; invoke(t93717, NM(207), SITE(60920), t93718, uint32_t(1)); }); })}; invoke(t93713, NM(147), SITE(60921), t93714, uint32_t(2)); }); });
(void)({ const Value t93719 = c2_44836; ({ const Value t93720[] = {({ const Value t93721 = P14_44833; ({ const Value t93722[] = {add(a2_44837, Value((num(w_44839) / 2.0)))}; invoke(t93721, NM(90), SITE(60922), t93722, uint32_t(1)); }); }), ({ const Value t93723 = P14_44833; ({ const Value t93724[] = {b_44838}; invoke(t93723, NM(207), SITE(60923), t93724, uint32_t(1)); }); })}; invoke(t93719, NM(147), SITE(60924), t93720, uint32_t(2)); }); });
(void)({ const Value t93725 = c2_44836; invoke(t93725, NM(146), SITE(60925), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t93728 = ({ const Value t93726 = P14_44833; ({ const Value t93727[] = {q2_44835}; invoke(t93726, NM(156), SITE(60926), t93727, uint32_t(1)); }); }); set(c2_44836, NM(49), t93728, SITE(60927)); t93728; });
(void)({ const Value t93729 = c2_44836; invoke(t93729, NM(143), SITE(60928), nullptr, uint32_t(0)); });
if (less(get(P14_44833, NM(200), SITE(60929)), Value(1.2), 1)) {
{
(void)({ const Value t93730 = get(P14_44833, NM(335), SITE(60930)); set(c2_44836, NM(140), t93730, SITE(60931)); t93730; });
(void)({ const double t93731 = 0.7; set(c2_44836, NM(144), Value(t93731), SITE(60932)); t93731; });
(void)({ const Value t93732 = c2_44836; invoke(t93732, NM(145), SITE(60933), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// on13 10535
Value f6609(double y_44859, double u_44860, Value hue2_44861, Box* g_44855, Value css11_44846, Value mixc14_44847, Value b_44857, double k_44856, Value v_44848) { 
return ({ const Value t93761 = g_44855->v; ({ const Value t93762[] = {Value(y_44859), ({ const Value t93763[] = {({ const Value t93764[] = {b_44857, ({ const Value t93765 = hue2_44861; ({ const Value t93766[] = {Value(function(w6610, "", 1, {Value(k_44856)}, 2))}; invoke(t93765, NM(41), SITE(60962), t93766, uint32_t(1)); }); }), Value((u_44860 * num(v_44848)))}; call(mixc14_44847, undefined, t93764, uint32_t(3)); })}; call(css11_44846, undefined, t93763, uint32_t(1)); })}; invoke(t93761, NM(234), SITE(60963), t93762, uint32_t(2)); }); });
}
// skislope 11622
Value w6694(const Call& c) { Globals& G = *now_; (void)c;     Value K_45386 = c[0]; Value i_45387 = c[1]; Value T4_45388 = c[2]; 
const Value t95054 = K_45386; needObject(t95054); Value c2_45389 = get(t95054, NM(110), SITE(61846)); Value css11_45390 = get(t95054, NM(198), SITE(61847)); Value L2_45391 = get(t95054, NM(154), SITE(61848)); Value z_45392 = get(i_45387, NM(88), SITE(61849)); double up6_45393 = (less(({ const Value t95055 = T4_45388; ({ const Value t95056[] = {Value(1.0)}; invoke(t95055, NM(108), SITE(61850), t95056, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double z2_45394 = (num(z_45392) * 2.1); double w_45395 = 26.0; Value pts3_45397 = ({ const Value t95060 = ({ Arr* t95057 = array(1); spread(t95057, ({ const Value t95059 = ({ const Value t95058[] = {Value(13.0)}; call(global(NM(136), SITE(61851)), undefined, t95058, uint32_t(1)); }); invoke(t95059, NM(421), SITE(61852), nullptr, uint32_t(0)); })); Value{t95057}; }); ({ const Value t95061[] = {Value(function(w6696, "", 1, {z_45392, Value(z2_45394), i_45387, Value(up6_45393), K_45386, Value(w_45395)}, 2))}; invoke(t95060, NM(41), SITE(61853), t95061, uint32_t(1)); }); });
if ((({ Value t95066 = ({ const Value t95062 = global(NM(39), SITE(61854)); ({ Arr* t95063 = array(1); spread(t95063, ({ const Value t95064 = pts3_45397; ({ const Value t95065[] = {Value(function(w6697, "", 1, {}, 2))}; invoke(t95064, NM(41), SITE(61855), t95065, uint32_t(1)); }); })); const Value t95063r = invoke(t95062, NM(259), SITE(61856), t95063->a, uint32_t(t95063->n)); keep(t95063); t95063r; }); }); less(t95066, add(get(K_45386, NM(272), SITE(61857)), Value(40.0)), 1); }) || ({ Value t95071 = ({ const Value t95067 = global(NM(39), SITE(61858)); ({ Arr* t95068 = array(1); spread(t95068, ({ const Value t95069 = pts3_45397; ({ const Value t95070[] = {Value(function(w6698, "", 1, {}, 2))}; invoke(t95069, NM(41), SITE(61859), t95070, uint32_t(1)); }); })); const Value t95068r = invoke(t95067, NM(260), SITE(61860), t95068->a, uint32_t(t95068->n)); keep(t95068); t95068r; }); }); less(t95071, Value((num(get(get(K_45386, NM(212), SITE(61861)), NM(0), SITE(61862))) - 40.0)), 0); }))) {
return undefined;
}
{ double e_45404 = 1.0;
for (; (e_45404 < 13.0); (e_45404 = (e_45404 + 1.0))) {
(void)({ Value t95076 = element(pts3_45397, e_45404); ({ const double t95075 = ({ Value t95074 = element(element(pts3_45397, e_45404), 1.0); Jmin(num(t95074), ({ Value t95073 = element(element(pts3_45397, (e_45404 - 1.0)), 1.0); (num(t95073) - (1.2 * num(get(T4_45388, NM(200), SITE(61863))))); })); }); put(t95076, Value(1.0), Value(t95075)); t95075; }); });
} }
(void)({ const Value t95077 = c2_45389; invoke(t95077, NM(141), SITE(61864), nullptr, uint32_t(0)); });
(void)({ const Value t95078 = pts3_45397; ({ const Value t95079[] = {Value(function(w6699, "", 2, {c2_45389}, 2))}; invoke(t95078, NM(12), SITE(61865), t95079, uint32_t(1)); }); });
(void)({ const Value t95082 = ({ const Value t95081 = ({ const Value t95080 = pts3_45397; invoke(t95080, NM(197), SITE(61866), nullptr, uint32_t(0)); }); invoke(t95081, NM(187), SITE(61867), nullptr, uint32_t(0)); }); ({ const Value t95083[] = {Value(function(w6700, "", 1, {c2_45389}, 2))}; invoke(t95082, NM(12), SITE(61868), t95083, uint32_t(1)); }); });
(void)({ const Value t95084 = c2_45389; invoke(t95084, NM(146), SITE(61869), nullptr, uint32_t(0)); });
(void)({ const Value t95090 = (less(get(K_45386, NM(307), SITE(61874)), Value(0.3), 1) ? ({ const Value t95085[] = {({ const Value t95086 = K_45386; ({ const Value t95087[] = {get(L2_45391, NM(63), SITE(61870)), listed({Value(214.0), Value(224.0), Value(234.0)}), Value((0.2 + (0.62 * num(get(L2_45391, NM(231), SITE(61871))))))}; invoke(t95086, NM(199), SITE(61872), t95087, uint32_t(3)); }); }), Value(0.95)}; call(css11_45390, undefined, t95085, uint32_t(2)); }) : ({ const Value t95088 = T4_45388; ({ const Value t95089[] = {listed({Value(117.0), Value(135.0), Value(86.0)}), Value(0.7)}; invoke(t95088, NM(206), SITE(61873), t95089, uint32_t(2)); }); })); set(c2_45389, NM(49), t95090, SITE(61875)); t95090; });
(void)({ const Value t95091 = c2_45389; invoke(t95091, NM(143), SITE(61876), nullptr, uint32_t(0)); });
if ((less(get(K_45386, NM(307), SITE(61877)), Value(0.3), 0) && ({ Value t95092 = get(K_45386, NM(209), SITE(61878)); less(t95092, add(get(get(K_45386, NM(102), SITE(61879)), NM(344), SITE(61880)), Value(500.0)), 1); }))) {
return undefined;
}
if (less(get(K_45386, NM(307), SITE(61881)), Value(0.3), 1)) {
{
{ double j_45408 = 0.0;
for (; (j_45408 < 9.0); (j_45408 = (j_45408 + 1.0))) {
if (({ Value t95096 = get(L2_45391, NM(328), SITE(61882)); less(t95096, Value((1.0 - (5.0 * num(({ const Value t95094 = T4_45388; ({ const Value t95095[] = {Value(6.0), Value(j_45408)}; invoke(t95094, NM(108), SITE(61883), t95095, uint32_t(2)); }); }))))), 1); })) {
{
double u_45409 = (1.0 - Jmod(num(({ double t95102 = ({ Value t95099 = get(K_45386, NM(105), SITE(61884)); (num(t95099) / (26.0 + (14.0 * num(({ const Value t95097 = T4_45388; ({ const Value t95098[] = {Value(3.0), Value(j_45408)}; invoke(t95097, NM(108), SITE(61885), t95098, uint32_t(2)); }); }))))); }); add(Value(t95102), ({ const Value t95100 = T4_45388; ({ const Value t95101[] = {Value(4.0), Value(j_45408)}; invoke(t95100, NM(108), SITE(61886), t95101, uint32_t(2)); }); })); })), 1.0)); double e_45410 = Jmin(11.0, double(i32((u_45409 * 12.0)) | i32(0.0))); double g_45411 = ((u_45409 * 12.0) - e_45410); Value a2_45412 = element(pts3_45397, e_45410); Value b_45413 = element(pts3_45397, (e_45410 + 1.0)); double wob_45414 = (std::sin(({ double t95103 = (num(get(K_45386, NM(105), SITE(61887))) * 2.2); (t95103 + (j_45408 * 2.0)); })) * 0.34); Value x_45415 = ({ Value t95106 = ({ const Value t95104[] = {element(a2_45412, 0.0), element(b_45413, 0.0), Value(g_45411)}; call(G.mix_26, undefined, t95104, uint32_t(3)); }); add(t95106, Value((wob_45414 * num(({ const Value t95105[] = {element(a2_45412, 2.0), element(b_45413, 2.0), Value(g_45411)}; call(G.mix_26, undefined, t95105, uint32_t(3)); }))))); }); Value y_45416 = ({ const Value t95107[] = {element(a2_45412, 1.0), element(b_45413, 1.0), Value(g_45411)}; call(G.mix_26, undefined, t95107, uint32_t(3)); }); double s2_45417 = Jmax(1.4, ((1.7 * num(get(T4_45388, NM(200), SITE(61888)))) * (1.0 - (0.45 * u_45409))));
(void)({ const Value t95113 = ({ const Value t95108[] = {({ const Value t95109 = L2_45391; ({ const Value t95110[] = {({ const Value t95111[] = {({ Value t95112 = get(get(get(get(K_45386, NM(101), SITE(61889)), NM(63), SITE(61890)), NM(111), SITE(61891)), NM(119), SITE(61892)); element(t95112, Jmod(j_45408, 9.0)); })}; call(G.hex_428, undefined, t95111, uint32_t(1)); })}; invoke(t95109, NM(237), SITE(61893), t95110, uint32_t(1)); }); })}; call(css11_45390, undefined, t95108, uint32_t(1)); }); set(c2_45389, NM(49), t95113, SITE(61894)); t95113; });
(void)({ const Value t95114 = c2_45389; ({ const Value t95115[] = {Value((num(x_45415) - (s2_45417 * 0.25))), Value((num(y_45416) - s2_45417)), Value((s2_45417 * 0.5)), Value((s2_45417 * 0.8))}; invoke(t95114, NM(243), SITE(61895), t95115, uint32_t(4)); }); });
(void)({ const Value t95117 = ({ const Value t95116[] = {listed({Value(30.0), Value(34.0), Value(40.0)})}; call(css11_45390, undefined, t95116, uint32_t(1)); }); set(c2_45389, NM(140), t95117, SITE(61896)); t95117; });
(void)({ const double t95118 = 0.7; set(c2_45389, NM(144), Value(t95118), SITE(61897)); t95118; });
(void)({ const Value t95119 = c2_45389; invoke(t95119, NM(141), SITE(61898), nullptr, uint32_t(0)); });
(void)({ const Value t95120 = c2_45389; ({ const Value t95121[] = {Value((num(x_45415) - (s2_45417 * 0.6))), add(y_45416, Value(((wob_45414 * s2_45417) * 0.5)))}; invoke(t95120, NM(148), SITE(61899), t95121, uint32_t(2)); }); });
(void)({ const Value t95122 = c2_45389; ({ const Value t95123[] = {add(x_45415, Value((s2_45417 * 0.6))), Value((num(y_45416) - ((wob_45414 * s2_45417) * 0.5)))}; invoke(t95122, NM(147), SITE(61900), t95123, uint32_t(2)); }); });
(void)({ const Value t95124 = c2_45389; invoke(t95124, NM(145), SITE(61901), nullptr, uint32_t(0)); });
}
}
} }
}
}
return undefined;
}
// photo 12696
Value w6758(const Call& c) { Globals& G = *now_; (void)c;     Value K_45867 = c[0]; Value q2_45868 = c[1]; 
(void)({ const Value t96687 = K_45867; ({ const Value t96688[] = {get(q2_45868, NM(64), SITE(63077)), get(q2_45868, NM(88), SITE(63078)), ({ Obj* t96689 = object(4); copyInto(t96689, ({ const Value t96690 = K_45867; ({ const Value t96691[] = {get(q2_45868, NM(92), SITE(63079))}; invoke(t96690, NM(330), SITE(63080), t96691, uint32_t(1)); }); })); t96689->put(NM(10), TX(614)); t96689->put(NM(96), Value(1.0)); t96689->put(NM(125), Value(1.0)); Value{t96689}; })}; invoke(t96687, NM(107), SITE(63081), t96688, uint32_t(3)); }); });
(void)({ const Value t96692 = K_45867; ({ const Value t96693[] = {add(get(q2_45868, NM(64), SITE(63082)), Value(3.2)), get(q2_45868, NM(88), SITE(63083)), ({ Obj* t96694 = object(3); copyInto(t96694, ({ const Value t96695 = K_45867; ({ const Value t96696[] = {add(get(q2_45868, NM(92), SITE(63084)), Value(1.0))}; invoke(t96695, NM(330), SITE(63085), t96696, uint32_t(1)); }); })); t96694->put(NM(95), TX(949)); t96694->put(NM(96), Value((-1.0))); Value{t96694}; })}; invoke(t96692, NM(107), SITE(63086), t96693, uint32_t(3)); }); });
(void)({ const Value t96697 = K_45867; ({ const Value t96698[] = {add(get(q2_45868, NM(64), SITE(63087)), Value(4.0)), get(q2_45868, NM(88), SITE(63088)), ({ const Value t96699[] = {K_45867, add(get(q2_45868, NM(92), SITE(63089)), Value(2.0)), made(SHAPE(177), {Value((-1.0))})}; call(G.kid_438, undefined, t96699, uint32_t(3)); })}; invoke(t96697, NM(107), SITE(63090), t96698, uint32_t(3)); }); });
(void)({ const Value t96700 = K_45867; ({ const Value t96701[] = {made(SHAPE(430), {({ Value t96702 = listed({TX(306), TX(2042), TX(1279), TX(6087)}); element(t96702, Jmod(std::fabs(num(get(q2_45868, NM(92), SITE(63091)))), 4.0)); }), Value((num(get(q2_45868, NM(64), SITE(63092))) - 5.4)), Value(1.0), Value(0.0), Value(4.6), TX(6103), Value(0.0), Value(1.0), Value(true)}), get(q2_45868, NM(88), SITE(63093)), get(get(K_45867, NM(101), SITE(63094)), NM(344), SITE(63095))}; invoke(t96700, NM(1454), SITE(63096), t96701, uint32_t(3)); }); });
return undefined;
}
// function 14203
Value w6844(const Call& c) { Globals& G = *now_; (void)c;   const Value P1_46607 = c.fn->held_()[0]; const Value i_46599 = c.fn->held_()[1]; const Value type_46604 = c.fn->held_()[2];   
return ({ const Value t98989[] = {P1_46607, Value(({ double t98992 = Jmod(num(get(i_46599, NM(86), SITE(64511))), 5.0); (t98992 + (truthy(({ const Value t98990 = G.SOUTH_463; ({ const Value t98991[] = {type_46604}; invoke(t98990, NM(249), SITE(64512), t98991, uint32_t(1)); }); })) ? 1.0 : 0.0)); })), (truthy(({ const Value t98994 = G.BRICKED_462; ({ const Value t98995[] = {type_46604}; invoke(t98994, NM(249), SITE(64514), t98995, uint32_t(1)); }); })) ? listed({Value(150.0), Value(84.0), Value(66.0)}) : ({ Value t98993 = G.PALE_461; element(t98993, Jmod(num(get(i_46599, NM(86), SITE(64513))), 3.0)); })), (truthy(({ const Value t98996 = listed({TX(6107), TX(6108)}); ({ const Value t98997[] = {type_46604}; invoke(t98996, NM(249), SITE(64515), t98997, uint32_t(1)); }); })) ? G.SLATE_278 : G.TILE_279)}; call(G.kirk_465, undefined, t98989, uint32_t(4)); });
}
// hall 14652
Value w6888(const Call& c) { Globals& G = *now_; (void)c;     Value P14_46944 = c[0]; Value r_46945 = c[1]; Value s2_46946 = c[2]; 
(void)({ const Value t99792 = P14_46944; ({ const Value t99793[] = {Value((-20.0)), Value((-1.0)), Value(40.0), Value(15.0), ({ Value t99795 = G.BRICKS_477; element(t99795, double(i32((num(({ const Value t99794[] = {Value(2.0)}; call(r_46945, undefined, t99794, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; invoke(t99792, NM(212), SITE(64951), t99793, uint32_t(5)); }); });
(void)({ const Value t99796 = P14_46944; ({ const Value t99797[] = {Value((-18.0)), Value(3.0), Value(8.0), Value(1.0), Value(4.6), Value(0.0), Value(2.8), Value(9.0), s2_46946, made(SHAPE(420), {Value(1.0), Value(0.4)})}; invoke(t99796, NM(222), SITE(64952), t99797, uint32_t(10)); }); });
(void)({ const Value t99798 = P14_46944; ({ const Value t99799[] = {Value((-21.0)), Value(14.0), Value(42.0), Value(1.6), listed({Value(206.0), Value(196.0), Value(176.0)})}; invoke(t99798, NM(212), SITE(64953), t99799, uint32_t(5)); }); });
if (less(({ const Value t99800[] = {Value(3.0)}; call(r_46945, undefined, t99800, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t99801 = P14_46944; ({ const Value t99802[] = {listed({listed({listed({Value(26.0), Value(0.0)}), listed({Value(33.0), Value(38.0)})}), listed({listed({Value(44.0), Value(0.0)}), listed({Value(36.0), Value(38.0)})}), listed({listed({Value(34.5), Value(0.0)}), listed({Value(34.5), Value(38.0)})}), listed({listed({Value(22.0), Value(0.0)}), listed({Value(33.0), Value(34.0)})})}), listed({Value(120.0), Value(132.0), Value(128.0)}), Value(Jmax(1.2, (1.3 * num(get(P14_46944, NM(200), SITE(64954))))))}; invoke(t99801, NM(213), SITE(64955), t99802, uint32_t(3)); }); });
(void)({ const Value t99803 = P14_46944; ({ const Value t99804[] = {Value(34.5), Value(40.0), Value(3.2), null}; invoke(t99803, NM(215), SITE(64956), t99804, uint32_t(4)); }); });
(void)({ const Value t99805 = P14_46944; ({ const Value t99806[] = {listed({listed({listed({Value(31.3), Value(40.0)}), listed({Value(37.7), Value(40.0)})}), listed({listed({Value(34.5), Value(36.8)}), listed({Value(34.5), Value(43.2)})})}), listed({Value(120.0), Value(132.0), Value(128.0)}), Value(0.8)}; invoke(t99805, NM(213), SITE(64957), t99806, uint32_t(3)); }); });
}
} else {
(void)({ const Value t99807 = P14_46944; ({ const Value t99808[] = {Value(26.0), Value((-1.0)), Value(4.0), Value(44.0), listed({Value(156.0), Value(96.0), Value(78.0)}), Value(2.6)}; invoke(t99807, NM(223), SITE(64958), t99808, uint32_t(6)); }); });
}
return undefined;
}
// town 15191
Value w6943(const Call& c) { (void)c;     Value more7_47155 = c[0]; 
return ({ Obj* t100201 = object(27); t100201->put(NM(401), Value(0.0)); t100201->put(NM(24), Value(3000.0)); t100201->put(NM(454), Value(6.0)); t100201->put(NM(376), listed({Value(380.0), Value(500.0)})); t100201->put(NM(455), Value(2.0)); t100201->put(NM(260), Value(3.5)); t100201->put(NM(394), Value(55.0)); t100201->put(NM(395), Value(26.0)); t100201->put(NM(108), listed({Value(460.0), Value(1700.0)})); t100201->put(NM(416), Value(0.55)); t100201->put(NM(420), Value(6.0)); t100201->put(NM(245), Value(2.6)); t100201->put(NM(391), listed({TX(40)})); t100201->put(NM(79), Value(true)); t100201->put(NM(402), Value(5.0)); t100201->put(NM(326), Value(0.0)); t100201->put(NM(428), Value(array())); t100201->put(NM(342), listed({Value(88.0), Value(96.0), Value(72.0)})); t100201->put(NM(829), listed({listed({Value(96.0), Value(108.0), Value(64.0)}), listed({Value(122.0), Value(112.0), Value(74.0)})})); t100201->put(NM(1392), Value(0.3)); t100201->put(NM(315), listed({Value(118.0), Value(110.0), Value(94.0)})); t100201->put(NM(63), listed({Value(0.014), Value(90.0)})); t100201->put(NM(871), Value(0.28)); t100201->put(NM(62), Value(0.5)); t100201->put(NM(1339), Value(0.0)); t100201->put(NM(872), Value(function(w6944, "species", 1, {}, 2))); copyInto(t100201, more7_47155); Value{t100201}; });
}
// lanterns 16331
Value w7021(const Call& c) { Globals& G = *now_; (void)c;     Value K_47595 = c[0]; Value q2_47596 = c[1]; Value T4_47597 = c[2]; 
Value doy_47598 = ({ const Value t101363[] = {K_47595}; call(G.doyOf_283, undefined, t101363, uint32_t(1)); }); bool nov_47599 = (less(doy_47598, Value(304.0), 1) && less(doy_47598, Value(322.0), 0)); Value g_47600 = ({ const Value t101364[] = {K_47595, Value(60.0), Value(0.8), Value((num(({ const Value t101365 = T4_47597; ({ const Value t101366[] = {Value(1.0)}; invoke(t101365, NM(108), SITE(65987), t101366, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_282, undefined, t101364, uint32_t(4)); });
if ((!nov_47599 && !truthy(({ const Value t101367[] = {K_47595}; call(G.out_521, undefined, t101367, uint32_t(1)); })))) {
return undefined;
}
if ((nov_47599 && less(get(get(K_47595, NM(154), SITE(65988)), NM(328), SITE(65989)), Value((-11.0)), 0))) {
return undefined;
}
Value P14_47601 = f92(K_47595, ({ Obj* t101368 = object(3); copyInto(t101368, T4_47597); t101368->put(NM(0), element(({ const Value t101369 = T4_47597; ({ const Value t101370[] = {({ Value t101371 = get(q2_47596, NM(64), SITE(65990)); add(t101371, get(g_47600, NM(0), SITE(65991))); })}; invoke(t101369, NM(6), SITE(65992), t101370, uint32_t(1)); }); }), 0.0)); t101368->put(NM(33), element(({ const Value t101372 = T4_47597; ({ const Value t101373[] = {({ Value t101374 = get(q2_47596, NM(64), SITE(65993)); add(t101374, get(g_47600, NM(0), SITE(65994))); })}; invoke(t101372, NM(6), SITE(65995), t101373, uint32_t(1)); }); }), 1.0)); Value{t101368}; }), undefined);
{ double e_47602 = 0.0;
for (; (e_47602 < 8.0); (e_47602 = (e_47602 + 1.0))) {
{
double a2_47603 = (({ double t101376 = (-num(get(g_47600, NM(96), SITE(65996)))); (t101376 * e_47602); }) * 1.05);
(void)({ const Value t101377 = K_47595; ({ const Value t101378[] = {add(({ Value t101379 = get(q2_47596, NM(64), SITE(65997)); add(t101379, get(g_47600, NM(0), SITE(65998))); }), Value(a2_47603)), get(q2_47596, NM(88), SITE(65999)), ((Jmod(e_47602, 4.0) == 0.0) ? ({ Obj* t101380 = object(3); copyInto(t101380, ({ const Value t101381 = K_47595; ({ const Value t101382[] = {({ Value t101383 = get(q2_47596, NM(92), SITE(66000)); add(t101383, Value(e_47602)); })}; invoke(t101381, NM(330), SITE(66001), t101382, uint32_t(1)); }); })); t101380->put(NM(93), Value(({ double t101384 = (num(get(g_47600, NM(1180), SITE(66002))) * 4.4); (t101384 + e_47602); }))); t101380->put(NM(96), get(g_47600, NM(96), SITE(66003))); Value{t101380}; }) : ({ const Value t101385[] = {K_47595, ({ Value t101386 = get(q2_47596, NM(92), SITE(66004)); add(t101386, Value(e_47602)); }), made(SHAPE(1225), {Value(({ double t101387 = (num(get(g_47600, NM(1180), SITE(66005))) * 6.0); (t101387 + e_47602); })), get(g_47600, NM(96), SITE(66006)), (nov_47599 ? ({ 0.0; undefined; }) : TX(62)), ({ Value t101388 = listed({TX(6074), TX(951), TX(6127)}); element(t101388, Jmod(e_47602, 3.0)); }), Value((nov_47599 ? 3.0 : 1.0)), ({ Value t101389 = listed({TX(6156), TX(231), TX(6157)}); element(t101389, Jmod(e_47602, 3.0)); })})}; call(G.kids_284, undefined, t101385, uint32_t(3)); }))}; invoke(t101377, NM(107), SITE(66007), t101378, uint32_t(3)); }); });
if (truthy(({ const bool t101390 = nov_47599; !t101390 ? Value(t101390) : Value(Jmod(e_47602, 4.0)); }))) {
{
double lx2_47604 = (a2_47603 + (num(get(g_47600, NM(96), SITE(66008))) * 0.5));
(void)({ const Value t101391 = P14_47601; ({ const Value t101392[] = {listed({listed({listed({Value((lx2_47604 - (num(get(g_47600, NM(96), SITE(66009))) * 0.2))), Value(0.9)}), listed({Value(lx2_47604), Value(1.25)}), listed({Value(lx2_47604), Value(1.0)})})}), get(P14_47601, NM(205), SITE(66010)), Value(0.7)}; invoke(t101391, NM(213), SITE(66011), t101392, uint32_t(3)); }); });
{
Value q1_47605 = ({ Value t101393 = listed({listed({Value(230.0), Value(150.0), Value(60.0)}), listed({Value(220.0), Value(90.0), Value(80.0)}), listed({Value(240.0), Value(210.0), Value(100.0)})}); element(t101393, Jmod(e_47602, 3.0)); }); Value on13_47606 = ({ const Value t101394 = get(K_47595, NM(154), SITE(66012)); ({ const Value t101395[] = {Value(0.7), Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t101394, NM(81), SITE(66013), t101395, uint32_t(4)); }); });
(void)({ const Value t101396 = P14_47601; ({ const Value t101397[] = {Value(lx2_47604), Value(0.85), Value(2.2), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(0.16), Value(0.7)}; invoke(t101396, NM(227), SITE(66014), t101397, uint32_t(6)); }); });
(void)({ const Value t101398 = P14_47601; ({ const Value t101399[] = {Value(lx2_47604), Value(0.85), Value(0.17), (less(on13_47606, Value(0.02), 1) ? ({ const Value t101400 = K_47595; ({ const Value t101401[] = {({ const Value t101402 = K_47595; ({ const Value t101403[] = {({ const Value t101404 = get(K_47595, NM(154), SITE(66015)); ({ const Value t101405[] = {q1_47605}; invoke(t101404, NM(237), SITE(66016), t101405, uint32_t(1)); }); }), ({ const Value t101406 = K_47595; ({ const Value t101407[] = {q1_47605, listed({Value(255.0), Value(220.0), Value(150.0)}), Value(0.4)}; invoke(t101406, NM(199), SITE(66017), t101407, uint32_t(3)); }); }), on13_47606}; invoke(t101402, NM(199), SITE(66018), t101403, uint32_t(3)); }); })}; invoke(t101400, NM(198), SITE(66019), t101401, uint32_t(1)); }); }) : q1_47605), Value(false)}; invoke(t101398, NM(215), SITE(66020), t101399, uint32_t(5)); }); });
}
}
}
}
} }
return undefined;
}
// farm 18033
Value w7085(const Call& c) { Globals& G = *now_; (void)c;      
return listed({get(G.CARS_600, NM(2524), SITE(66174)), get(G.TOW_601, NM(2525), SITE(66175))});
}
// quick 18678
Value w7110(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value how_47860 = c[0]; 
return ((equal(how_47860, Value(G.LONG_626)) && !truthy(({ Value t101885 = get(get(self, NM(1135), SITE(66275)), NM(2531), SITE(66276)); element(t101885, G.LONG_626); }))) ? Value((less(({ const Value t101884 = self; invoke(t101884, NM(1250), SITE(66274), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.DOUBLE_627 : G.SHORT2_625)) : how_47860);
}
// step 18701
Value w7113(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_47869 = c[0]; Value s2_47870 = c[1]; Value v_47871 = c[2]; Value here3_47872 = c[3]; const Value t101920 = c[4]; needObject(t101920); Value off3_47873 = get(t101920, NM(833), SITE(66312)); Value special_47874 = get(t101920, NM(1379), SITE(66313)); Value odd3_47875 = get(t101920, NM(2532), SITE(66314)); Value idler_47876 = get(t101920, NM(2533), SITE(66315)); 
const Value t101921 = self; needObject(t101921); Value Q_47877 = get(t101921, NM(1135), SITE(66316)); Value T4_47878 = get(t101921, NM(809), SITE(66317)); Value t_47879 = get(T4_47878, NM(105), SITE(66318)); double kmh_47880 = (num(v_47871) * 3.6); double me_47881 = (num(get(T4_47878, NM(11), SITE(66319))) / 2.0);
(void)({ const double t101923 = Jmax(0.0, ({ Value t101922 = get(self, NM(1910), SITE(66320)); (num(t101922) - (num(dt_47869) / 13.0)); })); set(self, NM(1910), Value(t101923), SITE(66321)); t101923; });
(void)({ const double t101925 = Jmax(0.0, ({ Value t101924 = get(self, NM(2085), SITE(66322)); (num(t101924) - (num(dt_47869) / 9.0)); })); set(self, NM(2085), Value(t101925), SITE(66323)); t101925; });
{ double i_47886 = (num(lengthOf(get(self, NM(1873), SITE(66324)), SITE(66325))) - 1.0);
for (; (i_47886 >= 0.0); (i_47886 = (i_47886 - 1.0))) {
{
Value q2_47887 = ({ Value t101927 = get(self, NM(1873), SITE(66326)); element(t101927, i_47886); });
if ((({ const Value t101928 = q2_47887; const Value t101930 = get(t101928, NM(104), SITE(66327)); const double t101931 = (num(t101930) - num(dt_47869)); set(t101928, NM(104), Value(t101931), SITE(66328)); t101931; }) <= 0.0)) {
{
(void)({ const Value t101932 = get(self, NM(1873), SITE(66329)); ({ const Value t101933[] = {Value(i_47886), Value(1.0)}; invoke(t101932, NM(292), SITE(66330), t101933, uint32_t(2)); }); });
if (truthy(({ const Value t101934 = get(T4_47878, NM(168), SITE(66331)); ({ const Value t101935[] = {get(q2_47887, NM(94), SITE(66332))}; invoke(t101934, NM(249), SITE(66333), t101935, uint32_t(1)); }); }))) {
(void)({ const Value t101936 = q2_47887; ({ const Value t101937[] = {get(q2_47887, NM(94), SITE(66334))}; invoke(t101936, NM(902), SITE(66335), t101937, uint32_t(1)); }); });
}
}
}
}
} }
(void)({ const Value t101939 = self; Value t101938 = get(t101939, NM(2530), SITE(66336)); if (t101938.none()) { t101938 = Value(({ Value t101943 = ({ const Value t101940 = self; invoke(t101940, NM(1250), SITE(66338), nullptr, uint32_t(0)); }); (num(t101943) * num(({ const Value t101941 = self; ({ const Value t101942[] = {get(Q_47877, NM(879), SITE(66339))}; invoke(t101941, NM(835), SITE(66340), t101942, uint32_t(1)); }); }))); })); set(t101939, NM(2530), t101938, SITE(66337)); } t101938; });
(void)({ const Value t101945 = self; Value t101944 = get(t101945, NM(2529), SITE(66341)); if (t101944.none()) { t101944 = Value(({ Value t101949 = ({ const Value t101946 = self; invoke(t101946, NM(1250), SITE(66343), nullptr, uint32_t(0)); }); (num(t101949) * num(({ const Value t101947 = self; ({ const Value t101948[] = {get(Q_47877, NM(2534), SITE(66344))}; invoke(t101947, NM(835), SITE(66345), t101948, uint32_t(1)); }); }))); })); set(t101945, NM(2529), t101944, SITE(66342)); } t101944; });
(void)({ const Value t101951 = self; Value t101950 = get(t101951, NM(2528), SITE(66346)); if (t101950.none()) { t101950 = Value(0.0); set(t101951, NM(2528), t101950, SITE(66347)); } t101950; });
(void)({ const Value t101952 = self; const Value t101954 = get(t101952, NM(2528), SITE(66348)); const double t101955 = (num(t101954) - num(dt_47869)); set(t101952, NM(2528), Value(t101955), SITE(66349)); t101955; });
bool fast_47882 = ((less(Value(kmh_47880), get(get(Q_47877, NM(879), SITE(66350)), NM(2535), SITE(66351)), 1) && !truthy(off3_47873)) && !equal(get(here3_47872, NM(448), SITE(66352)), Value(0.0)));
if (fast_47882) {
(void)({ const Value t101956 = self; const Value t101958 = get(t101956, NM(2530), SITE(66353)); const double t101959 = (num(t101958) - num(dt_47869)); set(t101956, NM(2530), Value(t101959), SITE(66354)); t101959; });
}
Value known4_47883 = ({ const Value t101962 = ({ const Value t101961 = ({ const Value t101960 = special_47874; !truthy(t101960) ? t101960 : Value((kmh_47880 > 25.0)); }); !truthy(t101961) ? t101961 : Value((kmh_47880 < 190.0)); }); !truthy(t101962) ? t101962 : Value(!truthy(off3_47873)); });
if (truthy(known4_47883)) {
(void)({ const Value t101963 = self; const Value t101965 = get(t101963, NM(2529), SITE(66355)); const double t101966 = (num(t101965) - num(dt_47869)); set(t101963, NM(2529), Value(t101966), SITE(66356)); t101966; });
}
Value tear_47884 = ({ const Value t101969 = ({ const Value t101968 = ({ const Value t101967 = get(here3_47872, NM(79), SITE(66357)); !truthy(t101967) ? t101967 : Value(!truthy(off3_47873)); }); !truthy(t101968) ? t101968 : Value(less(get(here3_47872, NM(448), SITE(66358)), Value(0.0), 1)); }); !truthy(t101969) ? t101969 : Value((kmh_47880 > Jmax(75.0, (1.5 * num(get(here3_47872, NM(448), SITE(66359))))))); });
(void)({ const Value t101971 = self; Value t101970 = get(t101971, NM(2536), SITE(66360)); if (t101970.none()) { t101970 = Value((2.0 + (3.0 * num(({ const Value t101972 = self; invoke(t101972, NM(1250), SITE(66362), nullptr, uint32_t(0)); }))))); set(t101971, NM(2536), t101970, SITE(66361)); } t101970; });
if (truthy(tear_47884)) {
(void)({ const Value t101973 = self; const Value t101975 = get(t101973, NM(2536), SITE(66363)); const double t101976 = (num(t101975) - num(dt_47869)); set(t101973, NM(2536), Value(t101976), SITE(66364)); t101976; });
}
Value way2_47885 = ({ const Value t101978 = self; Value t101977 = get(t101978, NM(1180), SITE(66365)); if (t101977.none()) { t101977 = ({ const Value t101979[] = {get(get(Q_47877, NM(879), SITE(66367)), NM(2531), SITE(66368)), ({ const Value t101980 = self; invoke(t101980, NM(1250), SITE(66369), nullptr, uint32_t(0)); })}; call(G.pickWay_629, undefined, t101979, uint32_t(2)); }); set(t101978, NM(1180), t101977, SITE(66366)); } t101977; });
for (Walk t101981(get(T4_47878, NM(168), SITE(66370))); t101981.next();) { Value o_47888 = t101981.now();
{
if (truthy(({ const Value t101982 = get(o_47888, NM(502), SITE(66371)); truthy(t101982) ? t101982 : get(o_47888, NM(552), SITE(66372)); }))) {
continue;
}
double d_47889 = (num(get(o_47888, NM(64), SITE(66373))) - num(s2_47870)); double rel_47890 = (({ Value t101983 = get(o_47888, NM(150), SITE(66374)); (num(t101983) * num(get(o_47888, NM(96), SITE(66375)))); }) - num(v_47871)); double ttc_47891 = (((rel_47890 * d_47889) < 0.0) ? ((-d_47889) / rel_47890) : 99.0); Value was_47892 = ({ const Value t101984 = get(o_47888, NM(2537), SITE(66376)); !t101984.none() ? t101984 : Value(99.0); });
(void)({ const double t101985 = ttc_47891; set(o_47888, NM(2537), Value(t101985), SITE(66377)); t101985; });
if (truthy(({ const Value t101989 = ({ const Value t101986 = get(T4_47878, NM(2538), SITE(66378)); !truthy(t101986) ? t101986 : Value(less(v_47871, Value(3.0), 1)); }); !truthy(t101989) ? t101989 : Value(!truthy(({ const Value t101987 = G.SILENT_620; ({ const Value t101988[] = {get(o_47888, NM(117), SITE(66379))}; invoke(t101987, NM(10), SITE(66380), t101988, uint32_t(1)); }); }))); }))) {
{
bool first3_47894 = ((({ Value t101990 = get(o_47888, NM(2087), SITE(66381)); equal(t101990, ({ 0.0; undefined; })); }) && (ttc_47891 < 1.7)) && (less(get(o_47888, NM(96), SITE(66382)), Value(0.0), 0) ? (d_47889 > 0.0) : (d_47889 < 0.0)));
if ((first3_47894 || (((less(get(o_47888, NM(96), SITE(66383)), Value(0.0), 1) && (d_47889 < (-4.0))) && (d_47889 > ((-30.0) - (num(v_47871) * 0.5)))) && (({ const double t101993 = (num(({ const Value t101992 = get(o_47888, NM(2087), SITE(66384)); !t101992.none() ? t101992 : Value((0.4 + (2.0 * num(({ const Value t101991 = self; invoke(t101991, NM(1250), SITE(66385), nullptr, uint32_t(0)); }))))); })) - num(dt_47869)); set(o_47888, NM(2087), Value(t101993), SITE(66386)); t101993; }) < 0.0)))) {
{
(void)({ const double t101995 = (9.0 + (22.0 * num(({ const Value t101994 = self; invoke(t101994, NM(1250), SITE(66387), nullptr, uint32_t(0)); })))); set(o_47888, NM(2087), Value(t101995), SITE(66388)); t101995; });
(void)({ const Value t101996 = self; ({ const Value t101997[] = {o_47888, Value(true)}; invoke(t101996, NM(855), SITE(66389), t101997, uint32_t(2)); }); });
}
}
}
}
if (truthy(({ const Value t101998 = off3_47873; truthy(t101998) ? t101998 : Value(less(t_47879, get(self, NM(2006), SITE(66390)), 0)); }))) {
continue;
}

if (truthy(({ const Value t102002 = ({ const Value t102000 = ({ const Value t101999 = tear_47884; !truthy(t101999) ? t101999 : Value(less(get(self, NM(2536), SITE(66391)), Value(0.0), 0)); }); !truthy(t102000) ? t102000 : Value(f7114(element(G.LEAD3_630, way2_47885), was_47892, ttc_47891)); }); !truthy(t102002) ? t102002 : Value((less(get(o_47888, NM(96), SITE(66392)), Value(0.0), 0) || less(({ const Value t102001 = self; invoke(t102001, NM(1250), SITE(66393), nullptr, uint32_t(0)); }), Value(0.5), 0))); }))) {
{
if (truthy(({ const Value t102003 = self; ({ const Value t102004[] = {o_47888, ({ const Value t102005 = self; ({ const Value t102006[] = {way2_47885}; invoke(t102005, NM(1305), SITE(66394), t102006, uint32_t(1)); }); }), TX(40)}; invoke(t102003, NM(2527), SITE(66395), t102004, uint32_t(3)); }); }))) {
{
(void)({ const double t102010 = ({ double t102009 = (4.0 + (9.0 * num(({ const Value t102007 = self; invoke(t102007, NM(1250), SITE(66396), nullptr, uint32_t(0)); })))); (t102009 * num(({ const Value t102008[] = {Value((90.0 / kmh_47880)), Value(0.5), Value(1.2)}; call(G.clamp_25, undefined, t102008, uint32_t(3)); }))); }); set(self, NM(2536), Value(t102010), SITE(66397)); t102010; });
(void)({ const Value t102011 = null; set(self, NM(1180), t102011, SITE(66398)); t102011; });
(void)({ const Value t102012 = add(t_47879, Value(2.5)); set(self, NM(2006), t102012, SITE(66399)); t102012; });
return undefined;
}
}
}
}
if (((((fast_47882 && less(get(self, NM(2530), SITE(66400)), Value(0.0), 0)) && f7114(element(G.LEAD3_630, way2_47885), was_47892, ttc_47891)) && (less(get(o_47888, NM(96), SITE(66401)), Value(0.0), 0) || less(({ const Value t102013 = self; invoke(t102013, NM(1250), SITE(66402), nullptr, uint32_t(0)); }), Value(0.3), 0))) && !truthy(get(here3_47872, NM(79), SITE(66403))))) {
{
if (truthy(({ const Value t102014 = self; ({ const Value t102015[] = {o_47888, way2_47885, TX(4737)}; invoke(t102014, NM(2527), SITE(66404), t102015, uint32_t(3)); }); }))) {
{
(void)({ const Value t102018 = ({ const Value t102016 = self; ({ const Value t102017[] = {get(Q_47877, NM(879), SITE(66405))}; invoke(t102016, NM(835), SITE(66406), t102017, uint32_t(1)); }); }); set(self, NM(2530), t102018, SITE(66407)); t102018; });
(void)({ const Value t102019 = null; set(self, NM(1180), t102019, SITE(66408)); t102019; });
(void)({ const Value t102020 = add(t_47879, Value(20.0)); set(self, NM(2006), t102020, SITE(66409)); t102020; });
return undefined;
}
}
}
}
if ((((((((less(get(self, NM(2528), SITE(66410)), Value(0.0), 0) && !fast_47882) && !equal(get(here3_47872, NM(448), SITE(66411)), Value(0.0))) && less(get(o_47888, NM(96), SITE(66412)), Value(0.0), 1)) && ((-rel_47890) > 30.0)) && (std::fabs(num(({ const Value t102021 = self; ({ const Value t102022[] = {o_47888}; invoke(t102021, NM(91), SITE(66413), t102022, uint32_t(1)); }); }))) < 4.0)) && f7114(Value(0.12), was_47892, ttc_47891)) && ({ Value t102024 = ({ const Value t102023 = self; invoke(t102023, NM(1250), SITE(66414), nullptr, uint32_t(0)); }); less(t102024, get(get(Q_47877, NM(812), SITE(66415)), NM(928), SITE(66416)), 0); }))) {
{
if (truthy(({ const Value t102025 = self; ({ const Value t102026[] = {o_47888, ({ const Value t102027[] = {({ const Value t102028 = get(get(Q_47877, NM(812), SITE(66417)), NM(2531), SITE(66418)); truthy(t102028) ? t102028 : get(Q_47877, NM(2531), SITE(66419)); }), ({ const Value t102029 = self; invoke(t102029, NM(1250), SITE(66420), nullptr, uint32_t(0)); })}; call(G.pickWay_629, undefined, t102027, uint32_t(2)); }), TX(4627)}; invoke(t102025, NM(2527), SITE(66421), t102026, uint32_t(3)); }); }))) {
{
(void)({ const Value t102032 = ({ const Value t102030 = self; ({ const Value t102031[] = {get(Q_47877, NM(812), SITE(66422))}; invoke(t102030, NM(835), SITE(66423), t102031, uint32_t(1)); }); }); set(self, NM(2528), t102032, SITE(66424)); t102032; });
(void)({ const Value t102033 = add(t_47879, Value(12.0)); set(self, NM(2006), t102033, SITE(66425)); t102033; });
return undefined;
}
}
}
}
if (truthy(({ const Value t102037 = ({ const Value t102035 = ({ const Value t102034 = known4_47883; !truthy(t102034) ? t102034 : Value(less(get(self, NM(2529), SITE(66426)), Value(0.0), 0)); }); !truthy(t102035) ? t102035 : Value(f7114(Value(0.7), was_47892, ttc_47891)); }); !truthy(t102037) ? t102037 : Value(less(({ const Value t102036 = self; invoke(t102036, NM(1250), SITE(66427), nullptr, uint32_t(0)); }), Value(0.4), 0)); }))) {
{
if (truthy(({ const Value t102038 = self; ({ const Value t102039[] = {o_47888, Value((less(({ const Value t102040 = self; invoke(t102040, NM(1250), SITE(66428), nullptr, uint32_t(0)); }), Value(0.6), 0) ? G.DOUBLE_627 : G.TAP_624)), TX(6184)}; invoke(t102038, NM(2527), SITE(66429), t102039, uint32_t(3)); }); }))) {
{
if (less(({ const Value t102041 = self; invoke(t102041, NM(1250), SITE(66430), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const double t102042 = 0.8; set(o_47888, NM(190), Value(t102042), SITE(66431)); t102042; });
}
(void)({ const Value t102045 = ({ const Value t102043 = self; ({ const Value t102044[] = {get(Q_47877, NM(2534), SITE(66432))}; invoke(t102043, NM(835), SITE(66433), t102044, uint32_t(1)); }); }); set(self, NM(2529), t102045, SITE(66434)); t102045; });
(void)({ const Value t102046 = add(t_47879, Value(20.0)); set(self, NM(2006), t102046, SITE(66435)); t102046; });
return undefined;
}
}
}
}
}
}
return undefined;
}
// calm2 19662
Value f7206(Value o_48306, double u_48296, double dv2_48293) { 
(void)({ const double t103155 = Jmax(num(get(o_48306, NM(570), SITE(67647))), (u_48296 + dv2_48293)); set(o_48306, NM(570), Value(t103155), SITE(67648)); t103155; });
return undefined;
}
Value w7206(const Call& c) { (void)c; const double u_48296 = num(c.fn->held_()[0]); const double dv2_48293 = num(c.fn->held_()[1]); return Value(f7206(c[0], u_48296, dv2_48293)); }
// function 21257
Value w7339(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_49085 = c[0]; 
return Value((((((less(get(o_49085, NM(96), SITE(69900)), Value(0.0), 1) && !truthy(get(o_49085, NM(502), SITE(69901)))) && less(get(o_49085, NM(6), SITE(69902)), Value(0.6), 0)) && ({ Value t105289 = get(o_49085, NM(64), SITE(69903)); less(t105289, get(self, NM(64), SITE(69904)), 1); })) && ({ Value t105290 = get(self, NM(150), SITE(69905)); less(t105290, add(get(o_49085, NM(150), SITE(69906)), Value(0.5)), 1); })) && (({ double t105293 = ({ Value t105291 = get(o_49085, NM(64), SITE(69907)); (num(t105291) - num(get(self, NM(64), SITE(69908)))); }); (t105293 / ({ Value t105292 = get(self, NM(150), SITE(69909)); (num(t105292) - num(get(o_49085, NM(150), SITE(69910)))); })); }) < 9.0)));
}
// ground 22285
Value w7397(const Call& c) { Globals& G = *now_; (void)c;     Value t_49401 = c[0]; 
return made(SHAPE(1289), {Value(0.13), Value((-0.16)), listed({Value((-0.14)), Value((-0.52))}), listed({Value(0.22), Value((-0.36))}), listed({listed({Value(0.74), Value(0.02)}), listed({Value(0.6), Value(0.02)})}), Value((0.04 * num(({ const Value t106284[] = {Value((num(t_49401) * 0.6))}; call(G.sin2_708, undefined, t106284, uint32_t(1)); }))))});
}
// function 25119
Value w7517(const Call& c) { Globals& G = *now_; (void)c;   const Value b_49660 = c.fn->held_()[0]; const Value k_49661 = c.fn->held_()[1];  Value p_49662 = c[0]; Value i_49663 = c[1]; 
return listed({({ const Value t106706[] = {element(p_49662, 0.0), element(element(b_49660, i_49663), 0.0), k_49661}; call(G.mix_26, undefined, t106706, uint32_t(3)); }), ({ const Value t106707[] = {element(p_49662, 1.0), element(element(b_49660, i_49663), 1.0), k_49661}; call(G.mix_26, undefined, t106707, uint32_t(3)); })});
}
// track 26490
Value w7583(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_49940 = c[0]; Value z_49941 = c[1]; Value side7_49942 = c[2]; 
Value w_49943 = get(self, NM(30), SITE(71581)); Value q2_49944 = ({ const Value t107227 = w_49943; ({ const Value t107228[] = {X_49940}; invoke(t107227, NM(98), SITE(71582), t107228, uint32_t(1)); }); });
if (truthy(({ const Value t107234 = ({ const Value t107231 = ({ const Value t107229 = self; ({ const Value t107230[] = {X_49940, side7_49942, Value(16.0)}; invoke(t107229, NM(362), SITE(71583), t107230, uint32_t(3)); }); }); truthy(t107231) ? t107231 : Value(less(get(q2_49944, NM(485), SITE(71584)), Value(0.02), 1)); }); truthy(t107234) ? t107234 : ({ const Value t107232 = self; ({ const Value t107233[] = {X_49940, side7_49942}; invoke(t107232, NM(468), SITE(71585), t107233, uint32_t(2)); }); }); }))) {
return Value(false);
}
for (Walk t107235(listed({Value((-16.0)), Value(0.0), Value(16.0)})); t107235.next();) { Value d_49947 = t107235.now();
if (truthy(({ const Value t107236 = self; ({ const Value t107237[] = {Value(std::floor(({ Value t107238 = add(X_49940, d_49947); (num(t107238) / G.STEP3_835); }))), side7_49942}; invoke(t107236, NM(81), SITE(71586), t107237, uint32_t(2)); }); }))) {
return Value(false);
}
}
if (truthy(({ const bool t107244 = less(side7_49942, Value(0.0), 0); !t107244 ? Value(t107244) : ({ Value t107240; t107240 = lengthOf(({ const Value t107241 = get(self, NM(63), SITE(71587)); const Value t107242 = get(t107241, NM(1339), SITE(71588)); if (t107242.none()) goto L107239; ({ const Value t107243[] = {Value((num(X_49940) - 20.0)), add(X_49940, Value(20.0))}; call(t107242, t107241, t107243, uint32_t(2)); }); }), SITE(71589)); L107239: t107240; }); }))) {
return Value(false);
}
Value was_49945 = ({ const Value t107245 = w_49943; ({ const Value t107246[] = {X_49940}; invoke(t107245, NM(344), SITE(71590), t107246, uint32_t(1)); }); }); double at14_49946 = 45.0;
if ((std::fabs(({ Value t107249 = ({ const Value t107247 = self; ({ const Value t107248[] = {X_49940, Value(53.0), side7_49942}; invoke(t107247, NM(342), SITE(71591), t107248, uint32_t(3)); }); }); (num(t107249) - num(was_49945)); })) > 1.6)) {
return Value(false);
}
{ double e_49948 = 53.0;
for (; less(Value(e_49948), z_49941, 2); (void)(e_49948 = (e_49948 + 5.0))) {
{
Value h4_49949 = ({ const Value t107251 = self; ({ const Value t107252[] = {X_49940, Value(e_49948), side7_49942}; invoke(t107251, NM(342), SITE(71592), t107252, uint32_t(3)); }); });
if (({ double t107254 = std::fabs((num(h4_49949) - num(was_49945))); (t107254 > ((0.24 * ({ double t107253 = e_49948; (t107253 - at14_49946); })) + 0.3)); })) {
return Value(false);
}
(void)(was_49945 = h4_49949);
(void)(at14_49946 = e_49948);
}
} }
return Value(true);
}
// need 26680
Value w7608(const Call& c) { Globals& G = *now_; (void)c;     Value len_50023 = c[0]; Value t107398 = c[1]; if (t107398.undef()) t107398 = Value(1.8); Value wid_50024 = t107398; 
Value k_50025 = add(add(Value(Jround((num(len_50023) * 5.0))), TX(190)), wid_50024);
Value n3_50026 = ({ const Value t107399 = G.need__884; ({ const Value t107400[] = {k_50025}; invoke(t107399, NM(159), SITE(71677), t107400, uint32_t(1)); }); });
if (({ Value t107401 = n3_50026; equal(t107401, ({ 0.0; undefined; })); })) {
{
{ (void)(n3_50026 = Value(0.3));
for (; less(n3_50026, Value(6.0), 0); (void)(n3_50026 = add(n3_50026, Value(0.1)))) {
if (!truthy(get(({ Value t107405 = made(SHAPE(1329), {Value(0.0), get(G.STOP_553, NM(833), SITE(71678)), Value(0.0), len_50023, Value(0.0), wid_50024}); Value t107406 = get(G.YARD_862, NM(840), SITE(71679)); f714(t107405, t107406, Value(0.0), listed({made(SHAPE(1328), {({ const Value t107403[] = {add(({ double t107404 = (num(len_50023) / 2.0); add(Value(t107404), n3_50026); }), Value(2.2)), get(G.STOP_553, NM(833), SITE(71680)), Value(4.4), Value(1.8)}; call(G.box3_874, undefined, t107403, uint32_t(4)); })})}), Value(14.0), MISSING, undefined, undefined, undefined); }), NM(836), SITE(71681)))) {
break;
}
} }
(void)({ const Value t107407 = G.need__884; ({ const Value t107408[] = {k_50025, n3_50026}; invoke(t107407, NM(162), SITE(71682), t107408, uint32_t(2)); }); });
}
}
return n3_50026;
}
// function 27899
Value w7712(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value g_50340 = c.fn->held_()[0]; const Value i_50341 = c.fn->held_()[1]; Box* r_50391 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value q3_50393 = c[0]; 
return ({ const Value t108883 = ({ const Value t108879 = ({ const Value t108878 = ({ const bool t108877 = ((!equal(q3_50393, g_50340) && !truthy(get(q3_50393, NM(2651), SITE(73020)))) && !truthy(get(q3_50393, NM(341), SITE(73021)))); !t108877 ? Value(t108877) : ({ const bool t108876 = less(get(q3_50393, NM(104), SITE(73022)), Value(0.0), 0); t108876 ? Value(t108876) : get(q3_50393, NM(908), SITE(73023)); }); }); !truthy(t108878) ? t108878 : Value((std::fabs(num(get(q3_50393, NM(150), SITE(73024)))) < 0.1)); }); !truthy(t108879) ? t108879 : Value(!less(get(q3_50393, NM(513), SITE(73025)), Value(0.0), 1)); }); !truthy(t108883) ? t108883 : Value(({ Value t108882 = get(q3_50393, NM(212), SITE(73026)); f712(t108882, ({ const Value t108880 = self; ({ const Value t108881[] = {g_50340, i_50341, add(r_50391->v, Value(0.5))}; invoke(t108880, NM(530), SITE(73027), t108881, uint32_t(3)); }); }), Value(0.05), Value(0.05)); })); });
}
// mix32 28162
Value w7732(const Call& c) { (void)c;     Value a2_50453 = c[0]; Value b_50454 = c[1]; Value u_50455 = c[2]; 
return ({ const Value t108988 = a2_50453; ({ const Value t108989[] = {Value(function(w7733, "", 2, {b_50454, u_50455}, 2))}; invoke(t108988, NM(41), SITE(73145), t108989, uint32_t(1)); }); });
}
// function 28617
Value w7768(const Call& c) { (void)c;     Value q2_50580 = c[0]; 
return Value(({ const bool t109557 = true; set(q2_50580, NM(908), Value(t109557), SITE(73554)); t109557; }));
}
// heard 33132
bool f7846(Value S37_50794) { 
return less(get(get(S37_50794, NM(919), SITE(74573)), NM(927), SITE(74574)), Value(0.5), 1);
}
// function 33248
Value w7859(const Call& c) { (void)c;   const Value S37_50828 = c.fn->held_()[0];  Value b_50843 = c[0]; 
return ({ const Value t111216 = Value(function(w7860, "", 0, {b_50843, S37_50828}, 0)); call(t111216, undefined, nullptr, uint32_t(0)); });
}
// home 34425
static Sleeper g7918(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value o_51036 = c[0]; 
Value P14_51037 = get(get(self, NM(852), SITE(75429)), NM(909), SITE(75430)); Value R3_51038 = get(get(self, NM(852), SITE(75431)), NM(398), SITE(75432));
(void)(co_await Each{({ const Value t112105 = self; ({ const Value t112106[] = {({ const Value t112107 = get(P14_51037, NM(839), SITE(75433)); !t112107.none() ? t112107 : Value(0.0); }), get(G.Z2_1029, NM(317), SITE(75434)), o_51036}; invoke(t112105, NM(898), SITE(75435), t112106, uint32_t(3)); }); })});
if (truthy(R3_51038)) {
{
(void)({ const Value t112108 = get(self, NM(575), SITE(75436)); ({ const Value t112109[] = {TX(1126), Value((-22.0)), self}; invoke(t112108, NM(882), SITE(75437), t112109, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t112110 = self; ({ const Value t112111[] = {get(get(R3_51038, NM(584), SITE(75438)), NM(844), SITE(75439)), add(get(G.IN_911, NM(513), SITE(75440)), Value(0.1)), ({ Obj* t112112 = object(2); copyInto(t112112, o_51036); t112112->put(NM(410), Value(true)); Value{t112112}; })}; invoke(t112110, NM(898), SITE(75441), t112111, uint32_t(3)); }); })});
}
}
(void)({ const bool t112113 = true; set(self, NM(908), Value(t112113), SITE(75442)); t112113; });
co_return undefined;
}
Value w7918(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7918(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35044
Value w8006(const Call& c) { (void)c;     Value S37_51291 = c[0]; 
return get(S37_51291, NM(271), SITE(76249));
}
// behind 35114
Value w8029(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_51362 = c[0]; Value z_51363 = c[1]; Value half5_51364 = c[2]; Value X_51365 = c[3]; Value Z03_51366 = c[4]; Value h4_51367 = c[5]; 
const Value t113195 = get(self, NM(783), SITE(76452)); needObject(t113195); Value s2_51368 = get(t113195, NM(64), SITE(76453)); Value dz_51369 = get(t113195, NM(257), SITE(76454)); double k_51370 = (1.0 / num(add(z_51363, dz_51369))); double K_51371 = (1.0 / num(add(Z03_51366, dz_51369))); double a2_51372 = (((num(x_51362) - num(half5_51364)) - num(s2_51368)) * k_51370); double b_51373 = ((num(add(x_51362, half5_51364)) - num(s2_51368)) * k_51370); double A3_51374 = (((num(X_51365) - num(h4_51367)) - num(s2_51368)) * K_51371); double B12_51375 = ((num(add(X_51365, h4_51367)) - num(s2_51368)) * K_51371);
return ({ const Value t113196[] = {Value((({ Value t113199 = ({ const Value t113197[] = {Value(b_51373), Value(B12_51375)}; call(G.min8_1021, undefined, t113197, uint32_t(2)); }); (num(t113199) - num(({ const Value t113198[] = {Value(a2_51372), Value(A3_51374)}; call(G.max8_1022, undefined, t113198, uint32_t(2)); }))); }) / (b_51373 - a2_51372))), Value(0.0), Value(1.0)}; call(G.clamp5_1027, undefined, t113196, uint32_t(3)); });
}
// function 35178
Value w8039(const Call& c) { Globals& G = *now_; (void)c;   Box* z0_51408 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_51407 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  const Value t113348 = listOf(c[0]); Value zb_51427 = element(t113348, 0.0); Value a3_51428 = element(t113348, 1.0); Value b_51429 = element(t113348, 2.0); 
return Value(((less(({ const Value t113349[] = {Value((num(zb_51427) - num(z0_51408->v)))}; call(G.abs7_1023, undefined, t113349, uint32_t(1)); }), Value(1.0), 0) && less(x02_51407->v, a3_51428, 1)) && less(x02_51407->v, b_51429, 0)));
}
// stone 35360
Value w8076(const Call& c) { Globals& G = *now_; (void)c;     Value K_51534 = c[0]; Value a2_51535 = c[1]; Value x_51536 = c[2]; Value y_51537 = c[3]; Value m3_51538 = c[4]; Value t_51539 = c[5]; Value line8_51540 = c[6]; 
Value P14_51541 = ({ const Value t113545[] = {K_51534, a2_51535, x_51536, y_51537, m3_51538, line8_51540}; call(G.pen2_1045, undefined, t113545, uint32_t(6)); }); Value k_51542 = ({ const Value t113546 = get(a2_51535, NM(160), SITE(76715)); truthy(t113546) ? t113546 : Value(1.0); });
if (truthy(get(a2_51535, NM(190), SITE(76716)))) {
{
Value g_51543 = ({ const Value t113547 = get(K_51534, NM(110), SITE(76717)); ({ const Value t113548[] = {x_51536, Value((num(y_51537) - (0.08 * num(m3_51538)))), Value(0.0), x_51536, Value((num(y_51537) - (0.08 * num(m3_51538)))), Value((0.9 * num(m3_51538)))}; invoke(t113547, NM(244), SITE(76718), t113548, uint32_t(6)); }); });
(void)({ const Value t113549 = g_51543; ({ const Value t113550[] = {Value(0.0), TX(6307)}; invoke(t113549, NM(234), SITE(76719), t113550, uint32_t(2)); }); });
(void)({ const Value t113551 = g_51543; ({ const Value t113552[] = {Value(1.0), TX(6308)}; invoke(t113551, NM(234), SITE(76720), t113552, uint32_t(2)); }); });
(void)({ const Value t113553 = g_51543; set(get(K_51534, NM(110), SITE(76721)), NM(49), t113553, SITE(76722)); t113553; });
(void)({ const Value t113554 = get(K_51534, NM(110), SITE(76723)); ({ const Value t113555[] = {Value((num(x_51536) - (0.9 * num(m3_51538)))), Value((num(y_51537) - num(m3_51538))), Value((1.8 * num(m3_51538))), Value((1.8 * num(m3_51538)))}; invoke(t113554, NM(243), SITE(76724), t113555, uint32_t(4)); }); });
}
}
(void)({ const Value t113556 = P14_51541; ({ const Value t113557[] = {listed({listed({Value(((-0.17) * num(k_51542))), Value(0.0)}), listed({Value(((-0.19) * num(k_51542))), Value(0.1)}), listed({Value(((-0.09) * num(k_51542))), Value(0.19)}), listed({Value((0.1 * num(k_51542))), Value(0.18)}), listed({Value((0.18 * num(k_51542))), Value(0.09)}), listed({Value((0.15 * num(k_51542))), Value(0.0)})}), (truthy(get(a2_51535, NM(190), SITE(76726))) ? TX(6309) : ({ const Value t113558[] = {({ const Value t113559 = get(a2_51535, NM(131), SITE(76725)); truthy(t113559) ? t113559 : TX(6310); })}; call(t_51539, undefined, t113558, uint32_t(1)); }))}; invoke(t113556, NM(250), SITE(76727), t113557, uint32_t(2)); }); });
return undefined;
}
// bowl 35435
Value w8087(const Call& c) { Globals& G = *now_; (void)c;     Value K_51630 = c[0]; Value a2_51631 = c[1]; Value x_51632 = c[2]; Value y_51633 = c[3]; Value m3_51634 = c[4]; Value t_51635 = c[5]; Value line8_51636 = c[6]; 
Value P14_51637 = ({ const Value t113681[] = {K_51630, a2_51631, x_51632, y_51633, m3_51634, line8_51636}; call(G.pen2_1045, undefined, t113681, uint32_t(6)); });
(void)({ const Value t113682 = P14_51637; ({ const Value t113683[] = {listed({listed({Value((-0.12)), Value(0.08)}), listed({Value(0.12), Value(0.08)}), listed({Value(0.15), Value(0.0)}), listed({Value((-0.15)), Value(0.0)})}), ({ const Value t113684[] = {({ const Value t113685 = get(a2_51631, NM(131), SITE(76774)); truthy(t113685) ? t113685 : TX(6332); })}; call(t_51635, undefined, t113684, uint32_t(1)); })}; invoke(t113682, NM(250), SITE(76775), t113683, uint32_t(2)); }); });
return undefined;
}
// flowers 35544
Value w8114(const Call& c) { Globals& G = *now_; (void)c;     Value K_51849 = c[0]; Value a2_51850 = c[1]; Value x_51851 = c[2]; Value y_51852 = c[3]; Value m3_51853 = c[4]; Value t_51854 = c[5]; 
Value P14_51855 = ({ const Value t113886[] = {K_51849, a2_51850, x_51851, y_51852, m3_51853}; call(G.pen2_1045, undefined, t113886, uint32_t(5)); });
{ double i_51856 = 0.0;
for (; (i_51856 < 6.0); (i_51856 = (i_51856 + 1.0))) {
{
(void)({ const Value t113888 = P14_51855; ({ const Value t113889[] = {listed({listed({Value(((i_51856 * 0.1) - 0.25)), Value(0.0)}), listed({Value(((i_51856 * 0.1) - 0.25)), Value(0.22)})}), ({ const Value t113890[] = {TX(376)}; call(t_51854, undefined, t113890, uint32_t(1)); }), Value(0.015)}; invoke(t113888, NM(204), SITE(76849), t113889, uint32_t(3)); }); });
(void)({ const Value t113891 = P14_51855; ({ const Value t113892[] = {Value(((i_51856 * 0.1) - 0.25)), Value(0.25), Value(0.05), ({ const Value t113893[] = {({ Value t113894 = listed({TX(377), TX(378), TX(6345)}); element(t113894, Jmod(i_51856, 3.0)); })}; call(t_51854, undefined, t113893, uint32_t(1)); }), Value(false)}; invoke(t113891, NM(215), SITE(76850), t113892, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 35824
Value w8144(const Call& c) { (void)c;     Value q2_52079 = c[0]; Value r_52080 = c[1]; 
return add(q2_52079, element(r_52080, 1.0));
}
// function 35847
Value w8147(const Call& c) { (void)c;   const Value K_52087 = c.fn->held_()[0];  Value g_52088 = c[0]; 
return made(SHAPE(1395), {get(g_52088, NM(88), SITE(77256)), g_52088, Value(function(w8148, "draw", 0, {K_52087, g_52088}, 2))});
}
// hang 35953
Value w8151(const Call& c) { Globals& G = *now_; (void)c;     Value c2_52106 = c[0]; Value x_52107 = c[1]; Value y_52108 = c[2]; Value m3_52109 = c[3]; Value d_52110 = c[4]; Value o_52111 = c[5]; 
double k_52112 = Jmax(num(m3_52109), 0.55);
(void)({ const Value t114501 = ({ const Value t114498 = o_52111; ({ const Value t114499[] = {({ Value t114500 = G.HUES_1052; element(t114500, double(i32((num(get(o_52111, NM(970), SITE(77307))) * 5.0)) | i32(0.0))); })}; invoke(t114498, NM(156), SITE(77308), t114499, uint32_t(1)); }); }); set(c2_52106, NM(49), t114501, SITE(77309)); t114501; });
(void)({ const Value t114502 = c2_52106; invoke(t114502, NM(141), SITE(77310), nullptr, uint32_t(0)); });
(void)({ const Value t114503 = c2_52106; ({ const Value t114504[] = {add(x_52107, Value(((num(d_52110) * 2.0) * k_52112))), Value((num(y_52108) - (2.3 * k_52112)))}; invoke(t114503, NM(148), SITE(77311), t114504, uint32_t(2)); }); });
(void)({ const Value t114505 = c2_52106; ({ const Value t114506[] = {Value((num(x_52107) - ((num(d_52110) * 2.6) * k_52112))), Value((num(y_52108) - (3.5 * k_52112)))}; invoke(t114505, NM(147), SITE(77312), t114506, uint32_t(2)); }); });
(void)({ const Value t114507 = c2_52106; ({ const Value t114508[] = {Value((num(x_52107) - ((num(d_52110) * 1.5) * k_52112))), Value((num(y_52108) - (2.3 * k_52112)))}; invoke(t114507, NM(147), SITE(77313), t114508, uint32_t(2)); }); });
(void)({ const Value t114509 = c2_52106; invoke(t114509, NM(146), SITE(77314), nullptr, uint32_t(0)); });
(void)({ const Value t114510 = c2_52106; invoke(t114510, NM(143), SITE(77315), nullptr, uint32_t(0)); });
(void)({ const Value t114511 = get(o_52111, NM(205), SITE(77316)); set(c2_52106, NM(140), t114511, SITE(77317)); t114511; });
(void)({ const double t114512 = 0.7; set(c2_52106, NM(144), Value(t114512), SITE(77318)); t114512; });
(void)({ const Value t114513 = c2_52106; invoke(t114513, NM(141), SITE(77319), nullptr, uint32_t(0)); });
(void)({ const Value t114514 = c2_52106; ({ const Value t114515[] = {add(x_52107, Value(((num(d_52110) * 0.3) * k_52112))), Value((num(y_52108) - (2.4 * k_52112)))}; invoke(t114514, NM(148), SITE(77320), t114515, uint32_t(2)); }); });
(void)({ const Value t114516 = c2_52106; ({ const Value t114517[] = {add(x_52107, Value(((num(d_52110) * 0.5) * k_52112))), Value((num(y_52108) - (0.3 * k_52112)))}; invoke(t114516, NM(147), SITE(77321), t114517, uint32_t(2)); }); });
(void)({ const Value t114518 = c2_52106; ({ const Value t114519[] = {Value((num(x_52107) - ((num(d_52110) * 0.1) * k_52112))), Value((num(y_52108) - (0.2 * k_52112)))}; invoke(t114518, NM(147), SITE(77322), t114519, uint32_t(2)); }); });
(void)({ const Value t114520 = c2_52106; ({ const Value t114521[] = {add(x_52107, Value(((num(d_52110) * 0.1) * k_52112))), Value((num(y_52108) - (2.4 * k_52112)))}; invoke(t114520, NM(147), SITE(77323), t114521, uint32_t(2)); }); });
(void)({ const Value t114522 = c2_52106; invoke(t114522, NM(145), SITE(77324), nullptr, uint32_t(0)); });
(void)({ const double t114523 = Jmax(1.0, (0.32 * k_52112)); set(c2_52106, NM(144), Value(t114523), SITE(77325)); t114523; });
(void)({ const Value t114524 = c2_52106; invoke(t114524, NM(141), SITE(77326), nullptr, uint32_t(0)); });
(void)({ const Value t114525 = c2_52106; ({ const Value t114526[] = {Value((num(x_52107) - ((num(d_52110) * 1.2) * k_52112))), Value((num(y_52108) - (0.55 * k_52112)))}; invoke(t114525, NM(148), SITE(77327), t114526, uint32_t(2)); }); });
(void)({ const Value t114527 = c2_52106; ({ const Value t114528[] = {add(x_52107, Value(((num(d_52110) * 0.5) * k_52112))), Value((num(y_52108) - (0.75 * k_52112)))}; invoke(t114527, NM(147), SITE(77328), t114528, uint32_t(2)); }); });
(void)({ const Value t114529 = c2_52106; invoke(t114529, NM(145), SITE(77329), nullptr, uint32_t(0)); });
return undefined;
}
// other 38689
Value w8244(const Call& c) { Globals& G = *now_; (void)c;     Value i_52579 = c[0]; Value t115626 = c[1]; if (t115626.undef()) t115626 = Value(0.0); Value id_52580 = t115626; Value t115627 = c[2]; if (t115627.undef()) t115627 = ({ const Value t115628[] = {i_52579}; call(G.worn_1126, undefined, t115628, uint32_t(1)); }); Value not_52581 = t115627; 
Value l_52582 = element(G.PAINTS_1116, i_52579);
double n3_52583 = ({ double t115630 = std::fabs((({ double t115629 = (num(id_52580) * 7.0); (t115629 + (num(i_52579) * 3.0)); }) + 1.0)); Jmod(t115630, num(lengthOf(l_52582, SITE(78112)))); });
if (equal(element(l_52582, n3_52583), not_52581)) {
(void)(n3_52583 = ({ double t115631 = (n3_52583 + 1.0); Jmod(t115631, num(lengthOf(l_52582, SITE(78113)))); }));
}
return element(l_52582, n3_52583);
}
// function 41904
Value w8291(const Call& c) { (void)c;   const Value y_52740 = c.fn->held_()[0]; const Value t_52737 = c.fn->held_()[1];  Value v_52743 = c[0]; Value n3_52744 = c[1]; 
return ({ const Value t115977 = ({ const Value t115975 = Value(Jround(num(add(v_52743, Value(((num(element(y_52740, n3_52744)) - num(v_52743)) * num(t_52737))))))); ({ const Value t115976[] = {Value(16.0)}; invoke(t115975, NM(966), SITE(78307), t115976, uint32_t(1)); }); }); ({ const Value t115978[] = {Value(2.0), TX(33)}; invoke(t115977, NM(967), SITE(78308), t115978, uint32_t(2)); }); });
}
// calm 44082
Value w8499(const Call& c) { Globals& G = *now_; (void)c;     Value a2_53397 = c[0]; Value y_53398 = c[1]; 
return ({ const Value t117164[] = {y_53398, Value(0.52), Value(0.74)}; call(G.ease_28, undefined, t117164, uint32_t(3)); });
}
// cc 44302
Value w8521(const Call& c) { Globals& G = *now_; (void)c;     Value s2_53654 = c[0]; Value ph_53655 = c[1]; Value r_53656 = c[2]; 
Value a2_53657 = ({ const Value t117495[] = {Value((-0.6)), Value(0.6)}; call(r_53656, undefined, t117495, uint32_t(2)); }); double ca_53658 = std::cos(num(a2_53657)); double sa_53659 = std::sin(num(a2_53657)); Value k_53660 = ({ const Value t117496[] = {Value(9.0), Value(12.0)}; call(r_53656, undefined, t117496, uint32_t(2)); }); Value s0_53661 = ({ const Value t117497[] = {s2_53654, Value(7.0)}; call(G.hash_29, undefined, t117497, uint32_t(2)); }); Value s1_53662 = ({ const Value t117498[] = {s2_53654, Value(8.0)}; call(G.hash_29, undefined, t117498, uint32_t(2)); });
return Value(function(w8522, "", 3, {s0_53661, s1_53662, ph_53655, Value(ca_53658), Value(sa_53659), k_53660}, 2));
}
// field 45697
Value w8589(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_54045 = c[0]; Value s2_54046 = c[1]; Value t_54047 = c[2]; Value o_54048 = c[3]; Value F6_54049 = c[4]; 
Value n1_54050 = ({ const Value t118330[] = {get(self, NM(86), SITE(79447)), Value(111.0), Value(({ double t118331 = (num(t_54047) * 0.31); (t118331 + (num(s2_54046) / 61000.0)); }))}; call(G.noise_30, undefined, t118330, uint32_t(3)); }); Value n22_54051 = ({ const Value t118332[] = {get(self, NM(86), SITE(79448)), Value(112.0), Value(({ double t118333 = (num(t_54047) * 0.23); (t118333 - (num(s2_54046) / 83000.0)); }))}; call(G.noise_30, undefined, t118332, uint32_t(3)); }); Value n3_54052 = ({ const Value t118334[] = {get(self, NM(86), SITE(79449)), Value(113.0), Value(({ double t118335 = (num(t_54047) * 0.37); (t118335 + (num(s2_54046) / 47000.0)); }))}; call(G.noise_30, undefined, t118334, uint32_t(3)); });
if (equal(name_54045, TX(3007))) {
{
(void)({ const Value t118336 = get(o_54048, NM(171), SITE(79450)); set(F6_54049, NM(171), t118336, SITE(79451)); t118336; });
(void)({ const Value t118337 = get(o_54048, NM(67), SITE(79452)); set(F6_54049, NM(83), t118337, SITE(79453)); t118337; });
(void)({ const Value t118338 = get(o_54048, NM(343), SITE(79454)); set(F6_54049, NM(343), t118338, SITE(79455)); t118338; });
(void)({ const Value t118339 = get(o_54048, NM(84), SITE(79456)); set(F6_54049, NM(84), t118339, SITE(79457)); t118339; });
(void)({ const Value t118340 = get(o_54048, NM(293), SITE(79458)); set(F6_54049, NM(245), t118340, SITE(79459)); t118340; });
(void)({ const Value t118341 = get(o_54048, NM(96), SITE(79460)); set(F6_54049, NM(96), t118341, SITE(79461)); t118341; });
(void)({ const double t118346 = ({ const double t118345 = ({ const double t118344 = ({ const double t118343 = ({ const double t118342 = 0.0; set(F6_54049, NM(429), Value(t118342), SITE(79462)); t118342; }); set(F6_54049, NM(1328), Value(t118343), SITE(79463)); t118343; }); set(F6_54049, NM(2710), Value(t118344), SITE(79464)); t118344; }); set(F6_54049, NM(175), Value(t118345), SITE(79465)); t118345; }); set(F6_54049, NM(1236), Value(t118346), SITE(79466)); t118346; });
(void)({ const Value t118348 = ({ const Value t118347[] = {Value(((num(get(o_54048, NM(293), SITE(79467))) - 4.0) / 9.0))}; call(G.clamp_25, undefined, t118347, uint32_t(1)); }); set(F6_54049, NM(1237), t118348, SITE(79468)); t118348; });
(void)({ const double t118349 = ((less(get(o_54048, NM(67), SITE(79470)), Value(0.75), 1) && less(get(o_54048, NM(84), SITE(79471)), Value(7.0), 1)) ? (0.67 * (num(get(o_54048, NM(67), SITE(79469))) - 0.55)) : 0.0); set(F6_54049, NM(1145), Value(t118349), SITE(79472)); t118349; });
double h4_54055 = Jmod(num(t_54047), 24.0); double early2_54056 = ({ Value t118352 = ({ const Value t118350[] = {Value(h4_54055), Value(2.5), Value(5.0)}; call(G.ease_28, undefined, t118350, uint32_t(3)); }); (num(t118352) * (1.0 - num(({ const Value t118351[] = {Value(h4_54055), Value(8.2), Value(10.5)}; call(G.ease_28, undefined, t118351, uint32_t(3)); })))); });
(void)({ const double t118366 = (((early2_54056 > 0.0) && less(get(o_54048, NM(67), SITE(79481)), Value(0.1), 0)) ? ({ double t118365 = ({ double t118363 = ({ double t118360 = ((truthy(({ Value t118354; t118354 = ({ const Value t118356 = ({ const Value t118355 = get(get(self, NM(63), SITE(79473)), NM(371), SITE(79474)); if (t118355.none()) goto L118353; element(t118355, get(o_54048, NM(355), SITE(79475))); }); if (t118356.none()) goto L118353; get(t118356, NM(458), SITE(79476)); }); L118353: t118354; })) ? 0.0 : 0.8) * early2_54056); (t118360 * num(({ const Value t118357[] = {({ const Value t118358[] = {get(self, NM(86), SITE(79477)), Value(91.0), Value(({ double t118359 = (num(s2_54046) / 7000.0); (t118359 + (std::floor((num(t_54047) / 24.0)) * 3.7)); }))}; call(G.noise_30, undefined, t118358, uint32_t(3)); }), Value(0.1), Value(0.55)}; call(G.ease_28, undefined, t118357, uint32_t(3)); }))); }); (t118363 * (1.0 - num(({ const Value t118361[] = {({ const Value t118362 = get(o_54048, NM(737), SITE(79478)); !t118362.none() ? t118362 : get(o_54048, NM(293), SITE(79479)); }), Value(3.5), Value(6.0)}; call(G.ease_28, undefined, t118361, uint32_t(3)); })))); }); (t118365 * (1.0 - num(({ const Value t118364[] = {get(o_54048, NM(171), SITE(79480)), Value(0.5), Value(0.9)}; call(G.ease_28, undefined, t118364, uint32_t(3)); })))); }) : 0.0); set(F6_54049, NM(1128), Value(t118366), SITE(79482)); t118366; });
Value c2_54057 = get(o_54048, NM(171), SITE(79483)); Value w_54058 = get(o_54048, NM(67), SITE(79484));
(void)({ const Value t118370 = ({ const Value t118367[] = {Value(({ double t118369 = ({ double t118368 = ((num(c2_54057) * 1.25) - 0.3); (t118368 + (0.2 * num(n1_54050))); }); (t118369 + (0.5 * num(w_54058))); }))}; call(G.clamp_25, undefined, t118367, uint32_t(1)); }); set(F6_54049, NM(1234), t118370, SITE(79485)); t118370; });
(void)({ const Value t118375 = ({ const Value t118371[] = {Value(({ double t118374 = (num(c2_54057) * 0.8); (t118374 + ({ double t118373 = (0.25 * num(n22_54051)); (t118373 * num(({ const Value t118372[] = {c2_54057, Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t118372, uint32_t(3)); }))); })); }))}; call(G.clamp_25, undefined, t118371, uint32_t(1)); }); set(F6_54049, NM(1235), t118375, SITE(79486)); t118375; });
(void)({ const Value t118378 = ({ const Value t118376[] = {Value(({ double t118377 = (0.42 + (0.75 * num(n3_54052))); (t118377 * (1.0 - (0.8 * num(w_54058)))); }))}; call(G.clamp_25, undefined, t118376, uint32_t(1)); }); set(F6_54049, NM(170), t118378, SITE(79487)); t118378; });
(void)({ const Value t118384 = ({ const Value t118379[] = {Value(({ double t118383 = ({ double t118380 = (1.12 - (0.95 * num(c2_54057))); (t118380 - (0.3 * num(w_54058))); }); (t118383 + ({ double t118382 = (0.3 * num(n22_54051)); (t118382 * num(({ const Value t118381[] = {c2_54057, Value(0.1), Value(0.4)}; call(G.ease_28, undefined, t118381, uint32_t(3)); }))); })); }))}; call(G.clamp_25, undefined, t118379, uint32_t(1)); }); set(F6_54049, NM(445), t118384, SITE(79488)); t118384; });
(void)({ const Value t118390 = ({ const Value t118385[] = {Value(({ double t118389 = ({ double t118386 = (1.05 - (0.8 * num(c2_54057))); (t118386 - (0.35 * num(w_54058))); }); (t118389 + ({ double t118388 = (0.55 * num(n1_54050)); (t118388 * num(({ const Value t118387[] = {c2_54057, Value(0.15), Value(0.5)}; call(G.ease_28, undefined, t118387, uint32_t(3)); }))); })); }))}; call(G.clamp_25, undefined, t118385, uint32_t(1)); }); set(F6_54049, NM(275), t118390, SITE(79489)); t118390; });
return F6_54049;
}
}
if (equal(name_54045, TX(6460))) {
{
Value q2_54059 = get(self, NM(2703), SITE(79490)); Value w_54060 = get(q2_54059, NM(83), SITE(79491)); double c2_54061 = ({ Value t118392 = get(q2_54059, NM(826), SITE(79492)); double t118393 = (0.92 * num(({ const Value t118391[] = {w_54060, Value(0.0), Value(0.22)}; call(G.ease_28, undefined, t118391, uint32_t(3)); }))); Jmax(Jmax(num(t118392), t118393), (0.5 * num(get(q2_54059, NM(1162), SITE(79493))))); });
(void)({ const double t118394 = c2_54061; set(F6_54049, NM(171), Value(t118394), SITE(79494)); t118394; });
(void)({ const Value t118395 = w_54060; set(F6_54049, NM(83), t118395, SITE(79495)); t118395; });
(void)({ const double t118396 = (0.12 * c2_54061); set(F6_54049, NM(343), Value(t118396), SITE(79496)); t118396; });
(void)({ const Value t118397 = get(o_54048, NM(84), SITE(79497)); set(F6_54049, NM(84), t118397, SITE(79498)); t118397; });
(void)({ const double t118398 = (30.0 * Jpow(num(get(q2_54059, NM(245), SITE(79499))), 1.4)); set(F6_54049, NM(245), Value(t118398), SITE(79500)); t118398; });
(void)({ const double t118401 = ({ double t118400 = (258.0 + (34.0 * num(({ const Value t118399[] = {get(self, NM(86), SITE(79501)), Value(92.0), Value((num(get(self, NM(105), SITE(79502))) / 420.0))}; call(G.noise_30, undefined, t118399, uint32_t(3)); })))); (t118400 * G.RAD5_1282); }); set(F6_54049, NM(96), Value(t118401), SITE(79503)); t118401; });
(void)({ const double t118405 = ({ const double t118404 = ({ const double t118403 = ({ const double t118402 = 0.0; set(F6_54049, NM(1328), Value(t118402), SITE(79504)); t118402; }); set(F6_54049, NM(2710), Value(t118403), SITE(79505)); t118403; }); set(F6_54049, NM(175), Value(t118404), SITE(79506)); t118404; }); set(F6_54049, NM(1236), Value(t118405), SITE(79507)); t118405; });
(void)({ const double t118409 = ({ Value t118408 = ({ const Value t118406[] = {get(F6_54049, NM(245), SITE(79508)), Value(25.0), Value(34.0)}; call(G.ease_28, undefined, t118406, uint32_t(3)); }); (num(t118408) * num(({ const Value t118407[] = {w_54060, Value(0.5), Value(0.9)}; call(G.ease_28, undefined, t118407, uint32_t(3)); }))); }); set(F6_54049, NM(429), Value(t118409), SITE(79509)); t118409; });
(void)({ const Value t118411 = ({ const Value t118410[] = {Value(((num(get(F6_54049, NM(245), SITE(79510))) - 4.0) / 14.0))}; call(G.clamp_25, undefined, t118410, uint32_t(1)); }); set(F6_54049, NM(1237), t118411, SITE(79511)); t118411; });
(void)({ const Value t118412 = get(q2_54059, NM(1162), SITE(79512)); set(F6_54049, NM(1145), t118412, SITE(79513)); t118412; });
(void)({ const double t118413 = (0.95 * Jpow(num(get(q2_54059, NM(1128), SITE(79514))), 1.7)); set(F6_54049, NM(1128), Value(t118413), SITE(79515)); t118413; });
(void)({ const Value t118415 = ({ const Value t118414[] = {Value((((c2_54061 * 1.25) - 0.3) + (0.5 * num(w_54060))))}; call(G.clamp_25, undefined, t118414, uint32_t(1)); }); set(F6_54049, NM(1234), t118415, SITE(79516)); t118415; });
(void)({ const Value t118417 = ({ const Value t118416[] = {Value((c2_54061 * 0.8))}; call(G.clamp_25, undefined, t118416, uint32_t(1)); }); set(F6_54049, NM(1235), t118417, SITE(79517)); t118417; });
(void)({ const Value t118420 = ({ const Value t118418[] = {Value(({ double t118419 = (0.42 + (0.4 * num(n3_54052))); (t118419 * (1.0 - (0.8 * num(w_54060)))); }))}; call(G.clamp_25, undefined, t118418, uint32_t(1)); }); set(F6_54049, NM(170), t118420, SITE(79518)); t118420; });
(void)({ const Value t118422 = ({ const Value t118421[] = {Value(((1.12 - (0.95 * c2_54061)) - (0.3 * num(w_54060))))}; call(G.clamp_25, undefined, t118421, uint32_t(1)); }); set(F6_54049, NM(445), t118422, SITE(79519)); t118422; });
(void)({ const Value t118424 = ({ const Value t118423[] = {Value(((1.05 - (0.8 * c2_54061)) - (0.35 * num(w_54060))))}; call(G.clamp_25, undefined, t118423, uint32_t(1)); }); set(F6_54049, NM(275), t118424, SITE(79520)); t118424; });
return F6_54049;
}
}
Value p_54053 = (equal(name_54045, TX(6461)) ? ({ const Value t118425 = get(self, NM(768), SITE(79521)); truthy(t118425) ? t118425 : get(G.P9_1289, NM(2725), SITE(79522)); }) : element(G.P9_1289, name_54045));
for (Walk t118426(G.KEYS_1292); t118426.next();) { Value k_54062 = t118426.now();
(void)({ const Value t118428 = ({ const Value t118427 = element(p_54053, k_54062); truthy(t118427) ? t118427 : Value(0.0); }); put(F6_54049, k_54062, t118428); t118428; });
}
{
Value l_54063 = (equal(name_54045, TX(6461)) ? null : element(G.LAYERS_1290, name_54045));
if (truthy(l_54063)) {
{
(void)({ const Value t118429 = element(l_54063, 0.0); set(F6_54049, NM(1234), t118429, SITE(79523)); t118429; });
(void)({ const Value t118432 = ({ const Value t118430[] = {Value(({ Value t118431 = element(l_54063, 1.0); (num(t118431) * (1.0 + (0.3 * num(n22_54051)))); }))}; call(G.clamp_25, undefined, t118430, uint32_t(1)); }); set(F6_54049, NM(1235), t118432, SITE(79524)); t118432; });
(void)({ const Value t118435 = ({ const Value t118433[] = {Value(({ Value t118434 = element(l_54063, 2.0); (num(t118434) * (1.0 + (1.1 * num(n3_54052)))); }))}; call(G.clamp_25, undefined, t118433, uint32_t(1)); }); set(F6_54049, NM(170), t118435, SITE(79525)); t118435; });
(void)({ const Value t118439 = ({ const Value t118436[] = {({ Value t118438 = element(l_54063, 3.0); add(t118438, Value(({ double t118437 = (0.22 * num(n22_54051)); (t118437 * num(element(l_54063, 1.0))); }))); })}; call(G.clamp_25, undefined, t118436, uint32_t(1)); }); set(F6_54049, NM(445), t118439, SITE(79526)); t118439; });
(void)({ const Value t118444 = ({ const Value t118440[] = {({ Value t118443 = element(l_54063, 4.0); add(t118443, Value(({ double t118442 = ({ double t118441 = (0.4 * num(n1_54050)); (t118441 * Jmin(1.0, (3.0 * num(element(l_54063, 4.0))))); }); (t118442 * (less(element(l_54063, 0.0), Value(0.3), 1) ? 1.0 : 0.1)); }))); })}; call(G.clamp_25, undefined, t118440, uint32_t(1)); }); set(F6_54049, NM(275), t118444, SITE(79527)); t118444; });
}
} else {
if (equal(({ Value t118446 = ({ Value t118445 = get(F6_54049, NM(1234), SITE(79528)); add(t118445, get(F6_54049, NM(1235), SITE(79529))); }); add(t118446, get(F6_54049, NM(170), SITE(79530))); }), Value(0.0))) {
{
(void)({ const Value t118447 = get(F6_54049, NM(171), SITE(79531)); set(F6_54049, NM(1234), t118447, SITE(79532)); t118447; });
}
}
}
}
(void)({ const Value t118449 = ({ const Value t118448 = get(p_54053, NM(343), SITE(79533)); !t118448.none() ? t118448 : Value((0.12 * num(get(F6_54049, NM(171), SITE(79534))))); }); set(F6_54049, NM(343), t118449, SITE(79535)); t118449; });
Value T4_54054 = (equal(name_54045, TX(6461)) ? ({ Value t118452 = get(p_54053, NM(84), SITE(79536)); add(t118452, Value((0.0065 * ({ Value t118451 = ({ const Value t118450 = get(p_54053, NM(1238), SITE(79537)); !t118450.none() ? t118450 : Value(500.0); }); (num(t118451) - num(get(o_54048, NM(344), SITE(79538)))); })))); }) : get(o_54048, NM(84), SITE(79539)));
if (!equal(name_54045, TX(6461))) {
{
if ((({ Value t118453 = get(p_54053, NM(886), SITE(79540)); !equal(t118453, ({ 0.0; undefined; })); }) && ({ Value t118454 = T4_54054; less(t118454, get(p_54053, NM(886), SITE(79541)), 1); }))) {
(void)(T4_54054 = Value(({ Value t118456 = get(p_54053, NM(886), SITE(79542)); Jmax(num(t118456), ({ Value t118455 = T4_54054; (num(t118455) - num(get(p_54053, NM(893), SITE(79543)))); })); })));
}
if ((({ Value t118457 = get(p_54053, NM(1256), SITE(79544)); !equal(t118457, ({ 0.0; undefined; })); }) && ({ Value t118458 = T4_54054; less(t118458, get(p_54053, NM(1256), SITE(79545)), 0); }))) {
(void)(T4_54054 = Value(({ Value t118460 = get(p_54053, NM(1256), SITE(79546)); Jmin(num(t118460), num(({ Value t118459 = T4_54054; add(t118459, get(p_54053, NM(626), SITE(79547))); }))); })));
}
if ((({ Value t118461 = get(p_54053, NM(2535), SITE(79548)); !equal(t118461, ({ 0.0; undefined; })); }) && ({ Value t118462 = T4_54054; less(t118462, get(p_54053, NM(2535), SITE(79549)), 0); }))) {
(void)(T4_54054 = Value(({ Value t118463 = get(p_54053, NM(2535), SITE(79550)); Jmin(num(t118463), num(add(T4_54054, Value(10.0)))); })));
}
}
}
(void)({ const Value t118464 = T4_54054; set(F6_54049, NM(84), t118464, SITE(79551)); t118464; });
(void)({ const Value t118468 = ({ const Value t118467 = get(p_54053, NM(96), SITE(79552)); !t118467.none() ? t118467 : Value(({ double t118466 = (258.0 + (34.0 * num(({ const Value t118465[] = {get(self, NM(86), SITE(79553)), Value(92.0), Value((num(get(self, NM(105), SITE(79554))) / 420.0))}; call(G.noise_30, undefined, t118465, uint32_t(3)); })))); (t118466 * G.RAD5_1282); })); }); set(F6_54049, NM(96), t118468, SITE(79555)); t118468; });
if (truthy(get(p_54053, NM(1590), SITE(79556)))) {
{
Value q2_54064 = ({ const Value t118469[] = {Value(({ double t118473 = (num(({ const Value t118470[] = {get(self, NM(86), SITE(79557)), Value(93.0), Value(({ Value t118471 = add(s2_54046, Value((num(get(self, NM(105), SITE(79558))) * 9.0))); (num(t118471) / num(get(p_54053, NM(1590), SITE(79559)))); }))}; call(G.noise_30, undefined, t118470, uint32_t(3)); })) * 0.8); (t118473 + (num(({ const Value t118472[] = {get(self, NM(86), SITE(79560)), Value(94.0), Value((num(s2_54046) / (num(get(p_54053, NM(1590), SITE(79561))) * 0.3)))}; call(G.noise_30, undefined, t118472, uint32_t(3)); })) * 0.3)); })), Value((-0.45)), Value(0.25)}; call(G.ease_28, undefined, t118469, uint32_t(3)); });
(void)({ const Value t118474 = F6_54049; const Value t118476 = get(t118474, NM(83), SITE(79562)); const double t118477 = (num(t118476) * (0.12 + (0.88 * num(q2_54064)))); set(t118474, NM(83), Value(t118477), SITE(79563)); t118477; });
(void)({ const Value t118478 = F6_54049; const Value t118480 = get(t118478, NM(1236), SITE(79564)); const double t118481 = (num(t118480) * num((less(q2_54064, Value(0.6), 1) ? Value(1.0) : ({ const Value t118482[] = {q2_54064, Value(0.3), Value(0.6)}; call(G.ease_28, undefined, t118482, uint32_t(3)); })))); set(t118478, NM(1236), Value(t118481), SITE(79565)); t118481; });
}
}
if (truthy(get(F6_54049, NM(1128), SITE(79566)))) {
(void)({ const Value t118483 = F6_54049; const Value t118485 = get(t118483, NM(1128), SITE(79567)); const double t118486 = (num(t118485) * num(({ const Value t118487[] = {Value(({ double t118490 = (0.78 + (0.34 * num(({ const Value t118488[] = {get(self, NM(86), SITE(79568)), Value(95.0), Value((num(s2_54046) / 900.0))}; call(G.noise_30, undefined, t118488, uint32_t(3)); })))); (t118490 + (0.3 * num(({ const Value t118489[] = {get(self, NM(86), SITE(79569)), Value(96.0), Value((num(s2_54046) / 260.0))}; call(G.noise_30, undefined, t118489, uint32_t(3)); })))); }))}; call(G.clamp_25, undefined, t118487, uint32_t(1)); }))); set(t118483, NM(1128), Value(t118486), SITE(79570)); t118486; });
}
if (equal(name_54045, TX(6463))) {
{
Value e_54065 = get(self, NM(783), SITE(79571));
(void)({ const Value t118491 = F6_54049; const Value t118493 = get(t118491, NM(245), SITE(79572)); const double t118494 = (num(t118493) * num(({ const Value t118495[] = {Value(1.0), Value(0.07), e_54065}; call(G.mix_26, undefined, t118495, uint32_t(3)); }))); set(t118491, NM(245), Value(t118494), SITE(79573)); t118494; });
(void)({ const Value t118496 = F6_54049; const Value t118498 = get(t118496, NM(83), SITE(79574)); const double t118499 = (num(t118498) * (1.0 - num(e_54065))); set(t118496, NM(83), Value(t118499), SITE(79575)); t118499; });
(void)({ const Value t118501 = ({ const Value t118500[] = {Value(1.0), Value(0.32), e_54065}; call(G.mix_26, undefined, t118500, uint32_t(3)); }); set(F6_54049, NM(171), t118501, SITE(79576)); t118501; });
(void)({ const Value t118503 = ({ const Value t118502[] = {get(F6_54049, NM(1234), SITE(79577)), Value(0.2), e_54065}; call(G.mix_26, undefined, t118502, uint32_t(3)); }); set(F6_54049, NM(1234), t118503, SITE(79578)); t118503; });
(void)({ const Value t118505 = ({ const Value t118504[] = {get(F6_54049, NM(1235), SITE(79579)), Value(0.2), e_54065}; call(G.mix_26, undefined, t118504, uint32_t(3)); }); set(F6_54049, NM(1235), t118505, SITE(79580)); t118505; });
(void)({ const Value t118507 = ({ const Value t118506[] = {get(F6_54049, NM(170), SITE(79581)), Value(0.5), e_54065}; call(G.mix_26, undefined, t118506, uint32_t(3)); }); set(F6_54049, NM(170), t118507, SITE(79582)); t118507; });
(void)({ const Value t118509 = ({ const Value t118508[] = {get(F6_54049, NM(445), SITE(79583)), Value(0.8), e_54065}; call(G.mix_26, undefined, t118508, uint32_t(3)); }); set(F6_54049, NM(445), t118509, SITE(79584)); t118509; });
(void)({ const Value t118511 = ({ const Value t118510[] = {get(F6_54049, NM(275), SITE(79585)), Value(0.1), e_54065}; call(G.mix_26, undefined, t118510, uint32_t(3)); }); set(F6_54049, NM(275), t118511, SITE(79586)); t118511; });
(void)({ const Value t118512 = F6_54049; const Value t118514 = get(t118512, NM(1237), SITE(79587)); const double t118515 = (num(t118514) * (1.0 - num(e_54065))); set(t118512, NM(1237), Value(t118515), SITE(79588)); t118515; });
if (({ Value t118516 = get(self, NM(1117), SITE(79589)); less(t118516, Value((G.EYE3_1304 + 100.0)), 1); })) {
(void)({ const Value t118517 = F6_54049; const Value t118519 = get(t118517, NM(96), SITE(79590)); const Value t118520 = add(t118519, Value(M_PI)); set(t118517, NM(96), t118520, SITE(79591)); t118520; });
}
}
}
return F6_54049;
}
// when 46136
Value w8610(const Call& c) { Globals& G = *now_; (void)c;     Value q2_54194 = c[0]; 
return ({ const Value t118997[] = {get(q2_54194, NM(103), SITE(80059)), Value(0.4), Value(0.8)}; call(G.ease_28, undefined, t118997, uint32_t(3)); });
}
// P14 46539
Value w8649(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_54368 = c.fn->held_()[0]; const Value y_54369 = c.fn->held_()[1];  Value col_54391 = c[0]; Value a2_54392 = c[1]; 
return ({ const Value t119632 = self; ({ const Value t119633[] = {K_54368, get(y_54369, NM(88), SITE(80566)), col_54391, a2_54392}; invoke(t119632, NM(237), SITE(80567), t119633, uint32_t(4)); }); });
}
// function 46595
Value w8654(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value c2_54372 = c.fn->held_()[0]; const double blow3_54383 = num(c.fn->held_()[1]); const Value wh_54386 = c.fn->held_()[2]; const Value q2_54376 = c.fn->held_()[3]; const Value L2_54374 = c.fn->held_()[4]; const Value h4_54379 = c.fn->held_()[5]; const Value time_54375 = c.fn->held_()[6]; const Value P14_54377 = c.fn->held_()[7]; const Value K_54368 = c.fn->held_()[8]; const Value st4_54380 = c.fn->held_()[9];   
(void)({ const Value t119709 = c2_54372; invoke(t119709, NM(141), SITE(80617), nullptr, uint32_t(0)); });
(void)({ const Value t119710 = c2_54372; ({ const Value t119711[] = {Value((-3.0)), Value(0.0)}; invoke(t119710, NM(148), SITE(80618), t119711, uint32_t(2)); }); });
(void)({ const Value t119712 = c2_54372; ({ const Value t119713[] = {Value((-3.0)), Value(1.95)}; invoke(t119712, NM(147), SITE(80619), t119713, uint32_t(2)); }); });
(void)({ const Value t119714 = c2_54372; ({ const Value t119715[] = {Value(3.0), Value(0.0)}; invoke(t119714, NM(148), SITE(80620), t119715, uint32_t(2)); }); });
(void)({ const Value t119716 = c2_54372; ({ const Value t119717[] = {Value(3.0), Value(1.95)}; invoke(t119716, NM(147), SITE(80621), t119717, uint32_t(2)); }); });
(void)({ const Value t119718 = c2_54372; ({ const Value t119719[] = {Value((-3.0)), Value(1.9)}; invoke(t119718, NM(148), SITE(80622), t119719, uint32_t(2)); }); });
(void)({ const Value t119720 = c2_54372; ({ const Value t119721[] = {Value(0.0), Value((1.68 + (0.1 * std::fabs(blow3_54383)))), Value(3.0), Value(1.9)}; invoke(t119720, NM(329), SITE(80623), t119721, uint32_t(4)); }); });
(void)({ const Value t119722 = c2_54372; invoke(t119722, NM(145), SITE(80624), nullptr, uint32_t(0)); });
double hung3_54401 = ({ double t119726 = ({ double t119725 = (1.0 - num(wh_54386)); (t119725 * (1.0 - ({ Value t119724 = ({ const Value t119723[] = {get(q2_54376, NM(83), SITE(80625)), Value(0.15), Value(0.35)}; call(G.ease_28, undefined, t119723, uint32_t(3)); }); (num(t119724) * f8652(0.1, 0.25, undefined, st4_54380)); }))); }); (t119726 * f8652(0.6, 0.9, get(L2_54374, NM(189), SITE(80626)), st4_54380)); });
if ((hung3_54401 < 0.02)) {
return undefined;
}
double n3_54402 = 5.0; double last3_54403 = double(i32((num(({ const Value t119727[] = {Value(3.0)}; call(h4_54379, undefined, t119727, uint32_t(1)); })) * n3_54402)) | i32(0.0));
{ double j_54404 = 0.0;
for (; (j_54404 < n3_54402); (j_54404 = (j_54404 + 1.0))) {
{
Value k_54405 = ((j_54404 == last3_54403) ? Value(3.0) : ({ Value t119731 = listed({Value(0.0), Value(1.0), Value(4.0), Value(2.0), Value(1.0)}); element(t119731, Jmod(({ double t119730 = j_54404; (t119730 + double(i32((num(({ const Value t119729[] = {Value(9.0)}; call(h4_54379, undefined, t119729, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), 5.0)); })); double gone2_54406 = ((j_54404 == last3_54403) ? 1.4 : (0.3 + (0.5 * num(({ const Value t119732[] = {Value((20.0 + j_54404))}; call(h4_54379, undefined, t119732, uint32_t(1)); })))));
double a__54407 = (hung3_54401 * f8652((gone2_54406 - 0.05), gone2_54406, undefined, st4_54380));
if ((a__54407 < 0.02)) {
continue;
}
double X_54408 = ((-2.2) + (j_54404 * 1.1));
(void)({ const Value t119733 = c2_54372; invoke(t119733, NM(54), SITE(80627), nullptr, uint32_t(0)); });
(void)({ const double t119734 = a__54407; set(c2_54372, NM(163), Value(t119734), SITE(80628)); t119734; });
(void)({ const Value t119735 = c2_54372; ({ const Value t119736[] = {Value(X_54408), Value((1.76 + (0.02 * Jpow((j_54404 - 2.0), 2.0))))}; invoke(t119735, NM(165), SITE(80629), t119736, uint32_t(2)); }); });
double a2_54409 = ({ double t119739 = (blow3_54383 * (1.25 + (0.2 * std::sin(({ double t119737 = (num(time_54375) * 5.0); (t119737 + j_54404); }))))); (t119739 + (0.06 * std::sin(({ double t119738 = (num(time_54375) * 1.3); (t119738 + j_54404); })))); });
(void)({ const Value t119740 = c2_54372; ({ const Value t119741[] = {({ const Value t119742[] = {Value(a2_54409), Value((-1.7)), Value(1.7)}; call(G.clamp_25, undefined, t119742, uint32_t(3)); })}; invoke(t119740, NM(531), SITE(80630), t119741, uint32_t(1)); }); });
(void)({ const Value t119743 = c2_54372; ({ const Value t119744[] = {Value((equal(k_54405, Value(0.0)) ? 0.62 : 0.85)), Value(0.85)}; invoke(t119743, NM(137), SITE(80631), t119744, uint32_t(2)); }); });
(void)({ const Value t119745 = self; ({ const Value t119746[] = {c2_54372, P14_54377, k_54405, Value((std::sin(num(({ Value t119749 = (truthy(get(K_54368, NM(341), SITE(80633))) ? ({ const Value t119747 = K_54368; ({ const Value t119748[] = {TX(6477), Value((3.0 + (8.0 * std::fabs(blow3_54383))))}; invoke(t119747, NM(341), SITE(80632), t119748, uint32_t(2)); }); }) : Value((num(time_54375) * 5.0))); add(t119749, Value((j_54404 * 2.0))); }))) * (0.25 + (0.75 * std::fabs(blow3_54383))))), Value((std::sin(({ double t119750 = (num(time_54375) * 4.4); (t119750 + j_54404); })) * std::fabs(blow3_54383)))}; invoke(t119745, NM(2743), SITE(80634), t119746, uint32_t(5)); }); });
(void)({ const Value t119751 = c2_54372; invoke(t119751, NM(61), SITE(80635), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 47020
Value w8689(const Call& c) { (void)c;   const double d_54592 = num(c.fn->held_()[0]); const double k_54593 = num(c.fn->held_()[1]); const double m3_54565 = num(c.fn->held_()[2]); const Value K_54555 = c.fn->held_()[3]; const Value q2_54556 = c.fn->held_()[4]; const Value time_54562 = c.fn->held_()[5]; const Value z_54564 = c.fn->held_()[6]; const double slim2_54571 = num(c.fn->held_()[7]); const double H6_54567 = num(c.fn->held_()[8]); const double tip2_54570 = num(c.fn->held_()[9]); const Value G15_54566 = c.fn->held_()[10];  Value h4_54594 = c[0]; 
return listed({({ Value t120437 = f8684(h4_54594, K_54555, q2_54556, time_54562, z_54564); add(t120437, Value((((d_54592 * k_54593) * f8686(h4_54594, q2_54556, slim2_54571, H6_54567, time_54562, tip2_54570)) * m3_54565))); }), f8685(h4_54594, K_54555, G15_54566, z_54564)});
}
// look 47709
Value w8742(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_55129 = c[0]; 
double m3_55130 = ({ Value t121411 = get(K_55129, NM(166), SITE(82037)); (num(t121411) / num(add(Value(30.0), get(K_55129, NM(257), SITE(82038))))); }); Value X_55131 = ({ Value t121416 = get(K_55129, NM(64), SITE(82039)); add(t121416, Value((({ Value t121415 = ({ Value t121412 = get(get(K_55129, NM(212), SITE(82040)), NM(0), SITE(82041)); add(t121412, Value((num(get(get(K_55129, NM(212), SITE(82042)), NM(30), SITE(82043))) / 2.0))); }); (num(t121415) - num(({ const Value t121413 = K_55129; ({ const Value t121414[] = {get(K_55129, NM(64), SITE(82044)), Value(30.0)}; invoke(t121413, NM(268), SITE(82045), t121414, uint32_t(2)); }); }))); }) / m3_55130))); }); Value own8_55132 = ({ const Value t121417 = get(get(K_55129, NM(103), SITE(82046)), NM(150), SITE(82047)); truthy(t121417) ? t121417 : Value(0.0); }); double d_55133 = ((({ Value t121419 = get(self, NM(2761), SITE(82050)); equal(t121419, ({ 0.0; undefined; })); }) || !less(get(self, NM(2309), SITE(82051)), Value(0.002), 1)) ? 0.0 : (({ double t121418 = (num(X_55131) - num(get(self, NM(2761), SITE(82048)))); (t121418 / num(get(self, NM(2309), SITE(82049)))); }) - num(own8_55132)));
(void)({ const Value t121420 = X_55131; set(self, NM(2761), t121420, SITE(82052)); t121420; });
(void)({ const Value t121425 = ((std::fabs(d_55133) > 25.0) ? Value(0.0) : ({ Value t121424 = ({ const Value t121421 = get(self, NM(906), SITE(82053)); truthy(t121421) ? t121421 : Value(0.0); }); add(t121424, Value(({ double t121423 = (d_55133 - num(({ const Value t121422 = get(self, NM(906), SITE(82054)); truthy(t121422) ? t121422 : Value(0.0); }))); (t121423 * Jmin(1.0, (num(get(self, NM(2309), SITE(82055))) * 10.0))); }))); })); set(self, NM(906), t121425, SITE(82056)); t121425; });
return undefined;
}
// l 48100
Value w8769(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_55533 = c[0]; Value s2_55534 = c[1]; Value w_55535 = c[2]; 
Value x_55536 = get(self, NM(0), SITE(82542));
(void)({ const Value t122027 = x_55536; invoke(t122027, NM(141), SITE(82543), nullptr, uint32_t(0)); });
(void)({ const Value t122028 = q2_55533; ({ const Value t122029[] = {Value(function(w8770, "", 2, {x_55536}, 2))}; invoke(t122028, NM(12), SITE(82544), t122029, uint32_t(1)); }); });
(void)({ const Value t122030 = self; ({ const Value t122031[] = {s2_55534, w_55535}; invoke(t122030, NM(205), SITE(82545), t122031, uint32_t(2)); }); });
return undefined;
}
// o 48122
Value w8774(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_55549 = c[0]; Value b_55550 = c[1]; Value r_55551 = c[2]; Value f3_55552 = c[3]; Value t122053 = c[4]; if (t122053.undef()) t122053 = Value(1.0); Value s2_55553 = t122053; Value lw_55554 = c[5]; 
Value x_55555 = get(self, NM(0), SITE(82560));
(void)({ const Value t122054 = x_55555; invoke(t122054, NM(141), SITE(82561), nullptr, uint32_t(0)); });
(void)({ const Value t122055 = x_55555; ({ const Value t122056[] = {a2_55549, b_55550, r_55551, Value(0.0), Value(G.TAU27_1327)}; invoke(t122055, NM(158), SITE(82562), t122056, uint32_t(5)); }); });
if (truthy(f3_55552)) {
{
(void)({ const Value t122057 = f3_55552; set(x_55555, NM(49), t122057, SITE(82563)); t122057; });
(void)({ const Value t122058 = x_55555; invoke(t122058, NM(143), SITE(82564), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t122059 = self; ({ const Value t122060[] = {s2_55553, lw_55554}; invoke(t122059, NM(205), SITE(82565), t122060, uint32_t(2)); }); });
return undefined;
}
// spanner 48540
Value w8815(const Call& c) { (void)c;     Value p_55726 = c[0]; Value L2_55727 = c[1]; Value t122503 = c[2]; if (t122503.undef()) t122503 = TX(3789); Value c2_55728 = t122503; 
(void)({ const Value t122504 = p_55726; ({ const Value t122505[] = {listed({listed({Value(0.0), Value(0.015)}), listed({Value(0.0), Value((num(L2_55727) - 0.02))})}), c2_55728, Value(0.016)}; invoke(t122504, NM(168), SITE(82813), t122505, uint32_t(3)); }); });
(void)({ const Value t122506 = p_55726; ({ const Value t122507[] = {Value(0.0), Value((num(L2_55727) - 0.012)), Value(0.02), Value(0.0), c2_55728, Value(0.012)}; invoke(t122506, NM(94), SITE(82814), t122507, uint32_t(6)); }); });
(void)({ const Value t122508 = p_55726; ({ const Value t122509[] = {Value(0.0), Value(0.008), Value(0.016), Value((M_PI * 0.85)), Value((M_PI * 2.15)), c2_55728, Value(0.013)}; invoke(t122508, NM(158), SITE(82815), t122509, uint32_t(7)); }); });
return undefined;
}
// function 49028
Value w8881(const Call& c) { (void)c;   const Value hx7_55909 = c.fn->held_()[0]; const Value G15_55905 = c.fn->held_()[1]; const Value hy2_55910 = c.fn->held_()[2]; const Value f3_55913 = c.fn->held_()[3];  Value p2_55914 = c[0]; 
return ({ const Value t123072 = p2_55914; ({ const Value t123073[] = {Value((-num(hx7_55909))), Value((num(get(G15_55905, NM(108), SITE(83126))) - num(hy2_55910))), f3_55913}; invoke(t123072, NM(410), SITE(83127), t123073, uint32_t(3)); }); });
}
// packed 49244
Value w8918(const Call& c) { Globals& G = *now_; (void)c;     Value p_56040 = c[0]; Value t123343 = c[1]; if (t123343.undef()) t123343 = Value(0.34); Value w_56041 = t123343; 
(void)({ const Value t123344 = p_56040; ({ const Value t123345[] = {Value(((-num(w_56041)) / 2.0)), Value(0.0), w_56041, Value((num(w_56041) * 0.72)), TX(6719), G.INK4_1400, Value(0.05)}; invoke(t123344, NM(108), SITE(83284), t123345, uint32_t(7)); }); });
(void)({ const Value t123346 = p_56040; ({ const Value t123347[] = {listed({listed({Value(((-num(w_56041)) / 2.0)), Value((num(w_56041) * 0.5))}), listed({Value((num(w_56041) / 2.0)), Value((num(w_56041) * 0.5))})}), TX(6743), Value(0.012)}; invoke(t123346, NM(168), SITE(83285), t123347, uint32_t(3)); }); });
for (Walk t123348(listed({Value((-0.28)), Value(0.28)})); t123348.next();) { Value a2_56042 = t123348.now();
(void)({ const Value t123349 = p_56040; ({ const Value t123350[] = {Value(((num(a2_56042) * num(w_56041)) - 0.012)), Value(0.0), Value(0.024), Value((num(w_56041) * 0.72)), TX(6743), Value(0.0)}; invoke(t123349, NM(108), SITE(83286), t123350, uint32_t(6)); }); });
}
(void)({ const Value t123351 = p_56040; ({ const Value t123352[] = {Value(((-num(w_56041)) * 0.2)), Value((num(w_56041) * 0.16)), Value((num(w_56041) * 0.4)), Value((num(w_56041) * 0.2)), TX(4140), G.INK4_1400, Value(0.004)}; invoke(t123351, NM(108), SITE(83287), t123352, uint32_t(7)); }); });
(void)({ const Value t123353 = p_56040; ({ const Value t123354[] = {TX(6744), Value(0.0), Value((num(w_56041) * 0.2)), Value((num(w_56041) * 0.13)), TX(1610)}; invoke(t123353, NM(104), SITE(83288), t123354, uint32_t(5)); }); });
(void)({ const Value t123355 = p_56040; ({ const Value t123356[] = {glue({TX(1625), Value((num(w_56041) * 0.5)), TX(190), Value((num(w_56041) * 0.3)), TX(6745)}), Value(0.0), TX(1701), Value(0.012)}; invoke(t123355, NM(766), SITE(83289), t123356, uint32_t(4)); }); });
return undefined;
}
// draw 51068
Value w9002(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_56419 = c[0]; Value key7_56420 = c[1]; Value x_56421 = c[2]; Value y_56422 = c[3]; Value m3_56423 = c[4]; Value box10_56424 = c[5]; Value turn4_56425 = c[6]; Value paint4_56426 = c[7]; Value again3_56427 = c[8]; Value t124047 = c[9]; if (t124047.undef()) t124047 = Value(1000000000.0); Value high4_56428 = t124047; 
if (truthy(({ const Value t124050 = ({ const Value t124048 = get(self, NM(1949), SITE(83738)); ({ const Value t124049[] = {key7_56420}; invoke(t124048, NM(10), SITE(83739), t124049, uint32_t(1)); }); }); truthy(t124050) ? t124050 : Value(equal(Value(kindOf(globalOr(NM(31)))), TX(24))); }))) {
return call(paint4_56426, undefined, nullptr, uint32_t(0));
}
Value e_56429 = ({ const Value t124051 = get(self, NM(200), SITE(83740)); ({ const Value t124052[] = {key7_56420}; invoke(t124051, NM(159), SITE(83741), t124052, uint32_t(1)); }); });
if (truthy(({ const Value t124054 = e_56429; !truthy(t124054) ? t124054 : Value(({ Value t124053 = get(get(e_56429, NM(298), SITE(83742)), NM(255), SITE(83743)); !equal(t124053, (equal(get(c2_56419, NM(286), SITE(83745)), Value(true)) ? get(c2_56419, NM(255), SITE(83744)) : ({ 0.0; undefined; }))); })); }))) {
{
(void)({ const Value t124055 = self; ({ const Value t124056[] = {key7_56420, e_56429}; invoke(t124055, NM(893), SITE(83746), t124056, uint32_t(2)); }); });
(void)(e_56429 = null);
}
}
if (truthy(e_56429)) {
{
(void)({ Value t124058 = e_56429; ({ const Value t124057 = get(self, NM(97), SITE(83747)); set(t124058, NM(2704), t124057, SITE(83748)); t124057; }); });
(void)({ const Value t124059 = m3_56423; set(e_56429, NM(2780), t124059, SITE(83749)); t124059; });
if ((({ Value t124060 = get(e_56429, NM(616), SITE(83750)); less(t124060, element(box10_56424, 1.0), 0); }) && less(get(e_56429, NM(616), SITE(83751)), high4_56428, 0))) {
{
(void)({ const Value t124061 = self; ({ const Value t124062[] = {key7_56420, e_56429}; invoke(t124061, NM(893), SITE(83752), t124062, uint32_t(2)); }); });
(void)(e_56429 = null);
}
}
}
}
if (!truthy(e_56429)) {
{
Value d_56431 = get(self, NM(766), SITE(83753)); double up6_56432 = ({ Value t124063 = element(box10_56424, 1.0); Jmin(num(t124063), num(add(high4_56428, Value((60.0 / num(m3_56423)))))); }); double ox_56433 = (std::ceil((((-num(element(box10_56424, 0.0))) * num(m3_56423)) * num(d_56431))) + 3.0); double oy_56434 = (std::ceil(((up6_56432 * num(m3_56423)) * num(d_56431))) + 3.0); double W8_56435 = ((ox_56433 + std::ceil(((num(element(box10_56424, 2.0)) * num(m3_56423)) * num(d_56431)))) + 3.0); double H6_56436 = ((oy_56434 + std::ceil(((num(element(box10_56424, 3.0)) * num(m3_56423)) * num(d_56431)))) + 3.0);
if ((((!((W8_56435 > 0.0) && (H6_56436 > 0.0)) || ((W8_56435 * H6_56436) > G.BIG3_1525)) || less(get(self, NM(37), SITE(83754)), Value(0.0), 2)) || ({ Value t124064 = add(get(self, NM(2778), SITE(83755)), Value(((W8_56435 * H6_56436) * 4.0))); less(t124064, Value(G.MOST7_1524), 1); }))) {
return call(paint4_56426, undefined, nullptr, uint32_t(0));
}
Value el2_56437 = (equal(get(c2_56419, NM(286), SITE(83760)), Value(true)) ? ({ const Value t124065 = get(c2_56419, NM(255), SITE(83756)); ({ const Value t124066[] = {Value(W8_56435), Value(H6_56436)}; invoke(t124065, NM(1147), SITE(83757), t124066, uint32_t(2)); }); }) : ({ const Value t124067 = global(NM(31), SITE(83758)); ({ const Value t124068[] = {TX(310)}; invoke(t124067, NM(604), SITE(83759), t124068, uint32_t(1)); }); }));
(void)({ const double t124069 = W8_56435; set(el2_56437, NM(51), Value(t124069), SITE(83761)); t124069; });
(void)({ const double t124070 = H6_56436; set(el2_56437, NM(344), Value(t124070), SITE(83762)); t124070; });
Value X_56438 = ({ const Value t124071 = el2_56437; ({ const Value t124072[] = {TX(311)}; invoke(t124071, NM(605), SITE(83763), t124072, uint32_t(1)); }); });
if (!truthy(X_56438)) {
return call(paint4_56426, undefined, nullptr, uint32_t(0));
}
(void)(e_56429 = made(SHAPE(1484), {el2_56437, X_56438, Value(up6_56432), Value(W8_56435), Value(H6_56436), Value(ox_56433), Value(oy_56434), m3_56423, m3_56423, m3_56423, null, null, get(self, NM(97), SITE(83764))}));
if (truthy(({ const Value t124073 = self; ({ const Value t124074[] = {e_56429, x_56421, y_56422, turn4_56425, paint4_56426}; invoke(t124073, NM(143), SITE(83765), t124074, uint32_t(5)); }); }))) {
{
(void)({ const Value t124075 = get(self, NM(1949), SITE(83766)); ({ const Value t124076[] = {key7_56420}; invoke(t124075, NM(437), SITE(83767), t124076, uint32_t(1)); }); });
(void)({ const double t124078 = ({ const double t124077 = 0.0; set(el2_56437, NM(344), Value(t124077), SITE(83768)); t124077; }); set(el2_56437, NM(51), Value(t124078), SITE(83769)); t124078; });
return call(paint4_56426, undefined, nullptr, uint32_t(0));
}
}
(void)({ const Value t124079 = get(self, NM(200), SITE(83770)); ({ const Value t124080[] = {key7_56420, e_56429}; invoke(t124079, NM(162), SITE(83771), t124080, uint32_t(2)); }); });
(void)({ const Value t124081 = self; const Value t124083 = get(t124081, NM(2778), SITE(83772)); const Value t124084 = add(t124083, Value(((W8_56435 * H6_56436) * 4.0))); set(t124081, NM(2778), t124084, SITE(83773)); t124084; });
}
} else {
if (truthy(({ const bool t124088 = (less(get(self, NM(37), SITE(83774)), Value(0.0), 1) && ({ Value t124085 = get(e_56429, NM(6), SITE(83775)); !equal(t124085, get(self, NM(97), SITE(83776))); })); !t124088 ? Value(t124088) : ({ const Value t124086 = self; ({ const Value t124087[] = {e_56429}; invoke(t124086, NM(365), SITE(83777), t124087, uint32_t(1)); }); }); }))) {
{
double q3_56439 = (num(m3_56423) / num(get(e_56429, NM(2783), SITE(83778))));
if (((q3_56439 > 1.008) || (q3_56439 < 0.97))) {
{
(void)({ const Value t124089 = self; ({ const Value t124090[] = {key7_56420, e_56429}; invoke(t124089, NM(893), SITE(83779), t124090, uint32_t(2)); }); });
return ({ const Value t124091 = self; ({ const Value t124092[] = {c2_56419, key7_56420, x_56421, y_56422, m3_56423, box10_56424, turn4_56425, paint4_56426, again3_56427, high4_56428}; invoke(t124091, NM(279), SITE(83780), t124092, uint32_t(10)); }); });
}
}
(void)({ const Value t124093 = m3_56423; set(e_56429, NM(200), t124093, SITE(83781)); t124093; });
(void)({ const Value t124094 = get(e_56429, NM(90), SITE(83782)); ({ const Value t124095[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t124094, NM(1020), SITE(83783), t124095, uint32_t(6)); }); });
(void)({ const Value t124096 = get(e_56429, NM(90), SITE(83784)); ({ const Value t124097[] = {Value(0.0), Value(0.0), get(e_56429, NM(747), SITE(83785)), get(e_56429, NM(186), SITE(83786))}; invoke(t124096, NM(1723), SITE(83787), t124097, uint32_t(4)); }); });
(void)({ const Value t124098 = self; ({ const Value t124099[] = {e_56429, x_56421, y_56422, turn4_56425, paint4_56426}; invoke(t124098, NM(143), SITE(83788), t124099, uint32_t(5)); }); });
}
}
}
if (truthy(lengthOf(get(get(e_56429, NM(479), SITE(83789)), NM(1271), SITE(83790)), SITE(83791)))) {
(void)({ const Value t124100[] = {get(get(e_56429, NM(479), SITE(83792)), NM(1271), SITE(83793))}; call(again3_56427, undefined, t124100, uint32_t(1)); });
}
double q2_56430 = ({ double t124101 = (num(m3_56423) / num(get(e_56429, NM(200), SITE(83794)))); (t124101 / num(get(self, NM(766), SITE(83795)))); });
(void)({ const Value t124102 = c2_56419; ({ const Value t124103[] = {get(e_56429, NM(298), SITE(83796)), Value((num(x_56421) - (num(get(e_56429, NM(2781), SITE(83797))) * q2_56430))), Value((num(y_56422) - (num(get(e_56429, NM(2782), SITE(83798))) * q2_56430))), Value((num(get(e_56429, NM(747), SITE(83799))) * q2_56430)), Value((num(get(e_56429, NM(186), SITE(83800))) * q2_56430))}; invoke(t124102, NM(164), SITE(83801), t124103, uint32_t(5)); }); });
({ const Value t124104 = self; const Value t124106 = get(t124104, NM(303), SITE(83802)); const double t124107 = (num(t124106) + 1.0); set(t124104, NM(303), Value(t124107), SITE(83803)); t124107; });
if (truthy(lengthOf(get(e_56429, NM(479), SITE(83804)), SITE(83805)))) {
(void)({ const Value t124108[] = {get(e_56429, NM(479), SITE(83806))}; call(again3_56427, undefined, t124108, uint32_t(1)); });
}
return undefined;
}
// poplar 51674
Value w9037(const Call& c) { Globals& G = *now_; (void)c;     Value s2_56669 = c[0]; 
Value l_56670 = listed({listed({Value((-0.015)), Value(0.0)}), listed({Value((-0.02)), Value(0.1)})});
{ double i_56671 = 0.0;
for (; (i_56671 <= 6.0); (i_56671 = (i_56671 + 1.0))) {
(void)({ const Value t124577 = l_56670; ({ const Value t124578[] = {listed({Value(({ double t124580 = (-(0.085 + (0.03 * num(({ const Value t124579[] = {s2_56669, Value(i_56671)}; call(G.hash_29, undefined, t124579, uint32_t(2)); }))))); (t124580 * std::sin((M_PI * (0.12 + ((0.88 * i_56671) / 6.0))))); })), Value((0.1 + ((0.9 * i_56671) / 6.0)))})}; invoke(t124577, NM(5), SITE(84139), t124578, uint32_t(1)); }); });
} }
{ double i_56672 = 5.0;
for (; (i_56672 >= 0.0); (i_56672 = (i_56672 - 1.0))) {
(void)({ const Value t124582 = l_56670; ({ const Value t124583[] = {listed({Value(({ double t124585 = (0.085 + (0.03 * num(({ const Value t124584[] = {s2_56669, Value(i_56672), Value(1.0)}; call(G.hash_29, undefined, t124584, uint32_t(3)); })))); (t124585 * std::sin((M_PI * (0.12 + ((0.88 * i_56672) / 6.0))))); })), Value((0.1 + ((0.9 * i_56672) / 6.0)))})}; invoke(t124582, NM(5), SITE(84140), t124583, uint32_t(1)); }); });
} }
(void)({ const Value t124586 = l_56670; ({ const Value t124587[] = {listed({Value(0.015), Value(0.0)})}; invoke(t124586, NM(5), SITE(84141), t124587, uint32_t(1)); }); });
(void)({ const Value t124588 = listed({listed({Value((-0.017)), Value(0.0)}), listed({Value((-0.015)), Value(0.115)}), listed({Value(0.015), Value(0.115)}), listed({Value(0.015), Value(0.0)})}); set(l_56670, NM(195), t124588, SITE(84142)); t124588; });
return l_56670;
}
// edgeOf 51898
Value w9067(const Call& c) { Globals& G = *now_; (void)c;     Value col_56810 = c[0]; Value line8_56811 = c[1]; 
return ({ const Value t124843[] = {({ const Value t124844[] = {col_56810, line8_56811, Value(0.34)}; call(G.mixc_1468, undefined, t124844, uint32_t(3)); }), ({ const Value t124845[] = {col_56810, G.BLACK7_1546, Value(0.66)}; call(G.mixc_1468, undefined, t124845, uint32_t(3)); }), ({ const Value t124846[] = {Value(({ double t124848 = ({ double t124847 = (num(element(col_56810, 0.0)) * 0.3); (t124847 + (num(element(col_56810, 1.0)) * 0.59)); }); (t124848 + (num(element(col_56810, 2.0)) * 0.11)); })), Value(34.0), Value(78.0)}; call(G.ease_28, undefined, t124846, uint32_t(3)); })}; call(G.mixc_1468, undefined, t124843, uint32_t(3)); });
}
// isola 56204
Value w9093(const Call& c) { Globals& G = *now_; (void)c;     Value K_56998 = c[0]; Value i_56999 = c[1]; Value T4_57000 = c[2]; 
Value R3_57001 = ({ const Value t125275[] = {K_56998}; call(G.river3_1603, undefined, t125275, uint32_t(1)); });
if (!truthy(R3_57001)) {
return undefined;
}
Value B12_57002 = ({ const Value t125276[] = {get(K_56998, NM(101), SITE(84496)), get(i_56999, NM(64), SITE(84497))}; call(G.far2_358, undefined, t125276, uint32_t(2)); }); double z_57003 = Jmin(470.0, (num(B12_57002) * (0.5 + (0.14 * num(({ const Value t125277 = T4_57000; ({ const Value t125278[] = {Value(6.0)}; invoke(t125277, NM(108), SITE(84498), t125278, uint32_t(1)); }); }))))));
if ((less(B12_57002, Value(420.0), 0) || ({ Value t125281 = ({ const Value t125279 = get(K_56998, NM(63), SITE(84499)); ({ const Value t125280[] = {get(i_56999, NM(64), SITE(84500)), Value(z_57003)}; invoke(t125279, NM(6), SITE(84501), t125280, uint32_t(2)); }); }); less(t125281, Value((num(get(R3_57001, NM(401), SITE(84502))) - 1.0)), 1); }))) {
return undefined;
}
double m3_57004 = ({ Value t125282 = get(K_56998, NM(166), SITE(84503)); (num(t125282) / num(add(Value(z_57003), get(K_56998, NM(257), SITE(84504))))); }); Value P14_57005 = ({ const Value t125283[] = {K_56998, ({ Obj* t125284 = object(4); copyInto(t125284, T4_57000); t125284->put(NM(90), ({ const Value t125285 = K_56998; ({ const Value t125286[] = {get(i_56999, NM(64), SITE(84505)), Value(z_57003)}; invoke(t125285, NM(268), SITE(84506), t125286, uint32_t(2)); }); })); t125284->put(NM(33), ({ const Value t125287 = K_56998; ({ const Value t125288[] = {get(R3_57001, NM(401), SITE(84507)), Value(z_57003)}; invoke(t125287, NM(269), SITE(84508), t125288, uint32_t(2)); }); })); t125284->put(NM(200), Value(m3_57004)); Value{t125284}; }), made(SHAPE(1492), {Value((less(({ const Value t125289 = T4_57000; ({ const Value t125290[] = {Value(1.0)}; invoke(t125289, NM(108), SITE(84509), t125290, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.8)})}; call(G.kit2_1614, undefined, t125283, uint32_t(3)); });
(void)({ const Value t125291 = P14_57005; ({ const Value t125292[] = {listed({listed({Value((-122.0)), Value((-1.0))}), listed({Value((-116.0)), Value(3.0)}), listed({Value(116.0), Value(3.0)}), listed({Value(124.0), Value((-1.0))})}), G.STONE2_1606}; invoke(t125291, NM(211), SITE(84510), t125292, uint32_t(2)); }); });
(void)({ const Value t125293 = P14_57005; ({ const Value t125294[] = {Value((-106.0)), Value(3.0), Value(84.0), Value(17.0), listed({Value(226.0), Value(206.0), Value(166.0)})}; invoke(t125293, NM(212), SITE(84511), t125294, uint32_t(5)); }); });
(void)({ const Value t125295 = P14_57005; ({ const Value t125296[] = {Value((-103.0)), Value(5.0), Value(17.0), Value(3.0), Value(4.8), Value(5.0), Value(1.7), Value(2.8), get(i_56999, NM(86), SITE(84512))}; invoke(t125295, NM(222), SITE(84513), t125296, uint32_t(9)); }); });
(void)({ const Value t125297 = P14_57005; ({ const Value t125298[] = {listed({listed({Value((-108.0)), Value(20.0)}), listed({Value((-103.0)), Value(24.0)}), listed({Value((-26.0)), Value(24.0)}), listed({Value((-20.0)), Value(20.0)})}), ({ const Value t125299 = P14_57005; ({ const Value t125300[] = {G.TERRA_1605}; invoke(t125299, NM(217), SITE(84514), t125300, uint32_t(1)); }); })}; invoke(t125297, NM(211), SITE(84515), t125298, uint32_t(2)); }); });
(void)({ const Value t125301 = P14_57005; ({ const Value t125302[] = {Value((-72.0)), Value(20.0), Value(16.0), Value(9.0), listed({Value(226.0), Value(206.0), Value(166.0)})}; invoke(t125301, NM(212), SITE(84516), t125302, uint32_t(5)); }); });
(void)({ const Value t125303 = P14_57005; ({ const Value t125304[] = {listed({listed({Value((-74.0)), Value(29.0)}), listed({Value((-64.0)), Value(35.0)}), listed({Value((-54.0)), Value(29.0)})}), ({ const Value t125305 = P14_57005; ({ const Value t125306[] = {G.TERRA_1605}; invoke(t125305, NM(217), SITE(84517), t125306, uint32_t(1)); }); })}; invoke(t125303, NM(211), SITE(84518), t125304, uint32_t(2)); }); });
{ double e_57006 = 0.0;
for (; (e_57006 < 5.0); (e_57006 = (e_57006 + 1.0))) {
(void)({ const Value t125308 = P14_57005; ({ const Value t125309[] = {Value((20.0 + (e_57006 * 8.0))), Value((3.0 + (e_57006 * 5.0))), Value((84.0 - (e_57006 * 16.0))), Value(5.0), (truthy(double(i32(e_57006) & i32(1.0))) ? listed({Value(128.0), Value(148.0), Value(96.0)}) : listed({Value(214.0), Value(206.0), Value(188.0)}))}; invoke(t125308, NM(212), SITE(84519), t125309, uint32_t(5)); }); });
} }
{ double e_57007 = 0.0;
for (; (e_57007 < 9.0); (e_57007 = (e_57007 + 1.0))) {
if (!(e_57007 == 4.0)) {
(void)({ const Value t125311[] = {P14_57005, Value((24.0 + (e_57007 * 9.4))), Value((6.0 + (({ double t125312 = e_57007; Jmin(t125312, (8.0 - e_57007)); }) * 5.0))), Value(9.0), Value(e_57007)}; call(G.cypress_1612, undefined, t125311, uint32_t(5)); });
}
} }
(void)({ const Value t125313 = P14_57005; ({ const Value t125314[] = {Value(56.0), Value(28.0), Value(12.0), Value(7.0), listed({Value(214.0), Value(206.0), Value(188.0)})}; invoke(t125313, NM(212), SITE(84520), t125314, uint32_t(5)); }); });
(void)({ const Value t125315 = P14_57005; ({ const Value t125316[] = {Value((-10.0)), Value(3.0), Value(17.0), TX(72), Value(1.0)}; invoke(t125315, NM(229), SITE(84521), t125316, uint32_t(5)); }); });
(void)({ const Value t125317 = P14_57005; ({ const Value t125318[] = {Value(4.0), Value(3.0), Value(20.0), TX(72), Value(2.0)}; invoke(t125317, NM(229), SITE(84522), t125318, uint32_t(5)); }); });
(void)({ const Value t125319 = P14_57005; ({ const Value t125320[] = {Value(12.0), Value(3.0), Value(14.0), TX(72), Value(4.0)}; invoke(t125319, NM(229), SITE(84523), t125320, uint32_t(5)); }); });
(void)({ const Value t125321 = P14_57005; ({ const Value t125322[] = {listed({listed({Value((-106.0)), Value(3.0)}), listed({Value((-106.0)), Value(20.0)}), listed({Value((-22.0)), Value(20.0)}), listed({Value((-22.0)), Value(3.0)})}), Value(0.4), Value(0.1)}; invoke(t125321, NM(220), SITE(84524), t125322, uint32_t(3)); }); });
(void)({ const Value t125323[] = {K_56998, P14_57005, Value((-116.0)), Value(118.0), Value(12.0)}; call(G.mirror_286, undefined, t125323, uint32_t(5)); });
return undefined;
}
// function 56863
Value w9150(const Call& c) { Globals& G = *now_; (void)c;   const Value X_57429 = c.fn->held_()[0]; const Value wide4_57430 = c.fn->held_()[1];  Value q2_57431 = c[0]; 
return ({ const Value t126514 = ({ const bool t126511 = equal(get(q2_57431, NM(9), SITE(85280)), TX(165)); !t126511 ? Value(t126511) : ({ Value t126510 = G.AIR5_1634; element(t126510, get(q2_57431, NM(149), SITE(85281))); }); }); !truthy(t126514) ? t126514 : Value(({ double t126513 = std::fabs((num(X_57429) - num(get(q2_57431, NM(64), SITE(85282))))); less(Value(t126513), add(({ Value t126512 = G.AIR5_1634; element(t126512, get(q2_57431, NM(149), SITE(85283))); }), wide4_57430), 0); })); });
}
// over5 56866
Value w9151(const Call& c) { (void)c;     Value first3_57432 = c[0]; 
return Value(function(w9152, "", 9, {first3_57432}, 2));
}
// z 57096
double f9177(double u_57557) { 
return (96.0 + (280.0 * u_57557));
}
// pinyon 58941
Value w9384(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58445 = c[0]; 
double lean5_58446 = ((num(({ const Value t128633[] = {s2_58445, Value(1.0)}; call(G.hash_29, undefined, t128633, uint32_t(2)); })) - 0.5) * 0.12); Value m3_58447 = listed({({ const Value t128634[] = {Value(0.0), Value(0.0), Value(lean5_58446), Value(0.5), Value(0.04), Value(0.022)}; call(G.stick_1738, undefined, t128634, uint32_t(6)); })}); double n3_58448 = 11.0;
{ double i_58450 = 0.0;
for (; (i_58450 < n3_58448); (i_58450 = (i_58450 + 1.0))) {
{
Value a2_58451 = add(Value((i_58450 * 2.4)), s2_58445); double q2_58452 = std::sqrt(((i_58450 + 0.4) / n3_58448)); double x_58453 = (lean5_58446 + ((std::cos(num(a2_58451)) * 0.34) * q2_58452)); double y_58454 = (0.56 + ((std::sin(num(a2_58451)) * 0.33) * q2_58452));
(void)({ const Value t128636 = m3_58447; ({ const Value t128637[] = {({ const Value t128638[] = {Value(({ double t128639 = (num(s2_58445) * 5.0); (t128639 + i_58450); })), Value(x_58453), Value(y_58454), Value((0.15 + (0.07 * num(({ const Value t128640[] = {s2_58445, Value(i_58450), Value(3.0)}; call(G.hash_29, undefined, t128640, uint32_t(3)); }))))), Value(13.0)}; call(G.head3_1745, undefined, t128638, uint32_t(5)); })}; invoke(t128636, NM(5), SITE(86558), t128637, uint32_t(1)); }); });
}
} }
(void)({ const Value t128641 = m3_58447; ({ const Value t128642[] = {({ const Value t128643[] = {s2_58445, Value(lean5_58446), Value(0.86), Value(0.13), Value(11.0)}; call(G.head3_1745, undefined, t128643, uint32_t(5)); })}; invoke(t128641, NM(5), SITE(86559), t128642, uint32_t(1)); }); });
Value g_58449 = ({ const Value t128644[] = {m3_58447}; call(G.many_1736, undefined, t128644, uint32_t(1)); });
(void)({ const Value t128646 = listed({({ const Value t128645[] = {Value(0.0), Value(0.0), Value((lean5_58446 * 0.6)), Value(0.27), Value(0.04), Value(0.03)}; call(G.stick_1738, undefined, t128645, uint32_t(6)); })}); set(g_58449, NM(596), t128646, SITE(86560)); t128646; });
return g_58449;
}
// ironflower 62500
Value w9664(const Call& c) { Globals& G = *now_; (void)c;     Value K_59743 = c[0]; Value i_59744 = c[1]; Value T4_59745 = c[2]; 
Value P14_59746 = ({ const Value t131851[] = {K_59743, T4_59745}; call(G.kit3_1879, undefined, t131851, uint32_t(2)); }); bool k_59747 = less(({ const Value t131852 = T4_59745; ({ const Value t131853[] = {Value(1.0)}; invoke(t131852, NM(108), SITE(88552), t131853, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t131854 = P14_59746; ({ const Value t131855[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.7), listed({Value(176.0), Value(168.0), Value(156.0)})}; invoke(t131854, NM(212), SITE(88553), t131855, uint32_t(5)); }); });
(void)({ const Value t131856 = P14_59746; ({ const Value t131857[] = {listed({listed({Value((-0.7)), Value(0.7)}), listed({Value((-0.4)), Value(13.0)}), listed({Value(0.4), Value(13.0)}), listed({Value(0.7), Value(0.7)})}), listed({Value(130.0), Value(96.0), Value(80.0)})}; invoke(t131856, NM(211), SITE(88554), t131857, uint32_t(2)); }); });
if (k_59747) {
{ double e_59748 = 0.0;
for (; (e_59748 < 7.0); (e_59748 = (e_59748 + 1.0))) {
{
double a2_59749 = ((M_PI * (e_59748 + 0.5)) / 7.0); double u_59750 = std::cos(a2_59749); double v_59751 = std::sin(a2_59749); Value q2_59752 = ({ Value t131859 = listed({listed({Value(206.0), Value(92.0), Value(56.0)}), listed({Value(226.0), Value(168.0), Value(70.0)}), listed({Value(80.0), Value(138.0), Value(150.0)})}); element(t131859, Jmod(e_59748, 3.0)); });
(void)({ const Value t131860 = P14_59746; ({ const Value t131861[] = {listed({listed({Value(0.0), Value(13.0)}), listed({Value(((u_59750 * 3.4) - (v_59751 * 1.3))), Value(((13.0 + (v_59751 * 3.4)) + (u_59750 * 1.3)))}), listed({Value((u_59750 * 8.0)), Value((13.0 + (v_59751 * 7.4)))}), listed({Value(((u_59750 * 3.4) + (v_59751 * 1.3))), Value(((13.0 + (v_59751 * 3.4)) - (u_59750 * 1.3)))})}), q2_59752}; invoke(t131860, NM(211), SITE(88555), t131861, uint32_t(2)); }); });
}
} }
} else {
for (Walk t131862(listed({listed({Value((-3.4)), Value(11.0), Value(2.4), listed({Value(206.0), Value(92.0), Value(56.0)})}), listed({Value(2.6), Value(12.4), Value(3.0), listed({Value(80.0), Value(138.0), Value(150.0)})}), listed({Value((-0.6)), Value(17.0), Value(2.2), listed({Value(226.0), Value(168.0), Value(70.0)})}), listed({Value(4.6), Value(18.0), Value(1.5), listed({Value(206.0), Value(92.0), Value(56.0)})}), listed({Value((-4.8)), Value(17.4), Value(1.4), listed({Value(80.0), Value(138.0), Value(150.0)})})})); t131862.next();) { const Value t131863 = listOf(t131862.now()); Value a2_59753 = element(t131863, 0.0); Value b_59754 = element(t131863, 1.0); Value h4_59755 = element(t131863, 2.0); Value q2_59756 = element(t131863, 3.0);
{
(void)({ const Value t131864 = P14_59746; ({ const Value t131865[] = {listed({listed({listed({Value(0.0), Value(9.0)}), listed({a2_59753, b_59754})})}), listed({Value(130.0), Value(96.0), Value(80.0)}), Value(Jmax(1.2, (0.3 * num(get(P14_59746, NM(200), SITE(88556))))))}; invoke(t131864, NM(213), SITE(88557), t131865, uint32_t(3)); }); });
(void)({ const Value t131866 = P14_59746; ({ const Value t131867[] = {a2_59753, b_59754, h4_59755, q2_59756}; invoke(t131866, NM(215), SITE(88558), t131867, uint32_t(4)); }); });
(void)({ const Value t131868 = P14_59746; ({ const Value t131869[] = {listed({listed({a2_59753, Value((num(b_59754) - (num(h4_59755) * 0.96)))}), listed({add(a2_59753, Value((num(h4_59755) * 0.9))), Value((num(b_59754) - (num(h4_59755) * 0.3)))}), listed({add(a2_59753, Value((num(h4_59755) * 0.7))), add(b_59754, Value((num(h4_59755) * 0.6)))}), listed({add(a2_59753, Value((num(h4_59755) * 0.2))), add(b_59754, Value((num(h4_59755) * 0.2)))})}), Value(0.16)}; invoke(t131868, NM(218), SITE(88559), t131869, uint32_t(2)); }); });
}
}
}
(void)({ const Value t131870[] = {K_59743, i_59744, Value((num(get(i_59744, NM(88), SITE(88560))) - 1.0)), listed({listed({Value((-15.0)), TX(2040), ({ Value t131871 = G.PAINT_1889; element(t131871, Jmod(num(get(i_59744, NM(86), SITE(88561))), 7.0)); })})})}; call(G.cars2_1886, undefined, t131870, uint32_t(4)); });
(void)({ const Value t131872[] = {K_59743, i_59744, Value((num(get(i_59744, NM(88), SITE(88562))) - 1.0)), listed({listed({Value((-6.6)), made(SHAPE(204), {TX(614), Value(1.0)})}), listed({Value(5.0), made(SHAPE(3), {TX(949), Value((-1.0))})})})}; call(G.people3_1885, undefined, t131872, uint32_t(4)); });
return undefined;
}
// logcabins 63141
Value w9717(const Call& c) { Globals& G = *now_; (void)c;     Value K_60118 = c[0]; Value i_60119 = c[1]; Value T4_60120 = c[2]; 
Value P14_60121 = ({ const Value t132966[] = {K_60118, T4_60120, made(SHAPE(177), {Value((less(({ const Value t132967 = T4_60120; ({ const Value t132968[] = {Value(1.0)}; invoke(t132967, NM(108), SITE(89237), t132968, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1879, undefined, t132966, uint32_t(3)); }); Value log_60122 = ({ Value t132969 = listed({listed({Value(134.0), Value(92.0), Value(62.0)}), listed({Value(118.0), Value(82.0), Value(58.0)})}); element(t132969, double(i32(num(get(i_60119, NM(86), SITE(89238)))) & i32(1.0))); });
for (Walk t132970(listed({listed({Value((-17.0)), Value(1.4), Value(8.0)}), listed({Value(7.0), Value(0.0), Value(10.0)}), listed({Value((-5.0)), Value((-0.4)), Value(9.0)})})); t132970.next();) { const Value t132971 = listOf(t132970.now()); Value a2_60123 = element(t132971, 0.0); Value b_60124 = element(t132971, 1.0); Value w_60125 = element(t132971, 2.0);
{
(void)({ const Value t132972 = P14_60121; ({ const Value t132973[] = {a2_60123, b_60124, w_60125, Value(3.0), Value((num(w_60125) * 0.42)), log_60122, listed({Value(92.0), Value(104.0), Value(90.0)}), Value(1.0)}; invoke(t132972, NM(221), SITE(89239), t132973, uint32_t(8)); }); });
if (less(get(P14_60121, NM(200), SITE(89240)), Value(1.8), 1)) {
(void)({ const Value t132974 = P14_60121; ({ const Value t132975[] = {({ const Value t132976 = global(NM(136), SITE(89241)); ({ const Value t132977[] = {made(SHAPE(10), {Value(5.0)}), Value(function(w9718, "", 2, {a2_60123, b_60124, w_60125}, 2))}; invoke(t132976, NM(80), SITE(89242), t132977, uint32_t(2)); }); }), ({ const Value t132978 = log_60122; ({ const Value t132979[] = {Value(function(w9719, "", 1, {}, 2))}; invoke(t132978, NM(41), SITE(89243), t132979, uint32_t(1)); }); }), Value(0.8)}; invoke(t132974, NM(213), SITE(89244), t132975, uint32_t(3)); }); });
}
(void)({ const Value t132980 = P14_60121; ({ const Value t132981[] = {add(a2_60123, Value(1.2)), add(b_60124, Value(1.0)), Value(2.0), Value(1.0), Value((num(w_60125) - 3.8)), Value(0.0), Value(1.4), Value(1.2), add(get(i_60119, NM(86), SITE(89245)), a2_60123), made(SHAPE(27), {listed({Value(206.0), Value(196.0), Value(176.0)})})}; invoke(t132980, NM(222), SITE(89246), t132981, uint32_t(10)); }); });
(void)({ const Value t132982 = P14_60121; ({ const Value t132983[] = {Value((num(add(a2_60123, Value((num(w_60125) / 2.0)))) - 0.6)), b_60124, Value(1.2), Value(2.1), listed({Value(150.0), Value(62.0), Value(50.0)})}; invoke(t132982, NM(212), SITE(89247), t132983, uint32_t(5)); }); });
(void)({ const Value t132984 = P14_60121; ({ const Value t132985[] = {add(a2_60123, Value((num(w_60125) * 0.74))), ({ Value t132986 = add(b_60124, Value(3.0)); add(t132986, Value((num(w_60125) * 0.14))); }), Value(1.1), Value((num(w_60125) * 0.34)), listed({Value(140.0), Value(132.0), Value(122.0)})}; invoke(t132984, NM(212), SITE(89248), t132985, uint32_t(5)); }); });
if (less(get(get(K_60118, NM(102), SITE(89249)), NM(84), SITE(89250)), Value(10.0), 0)) {
(void)({ const Value t132987 = P14_60121; ({ const Value t132988[] = {add(add(a2_60123, Value((num(w_60125) * 0.74))), Value(0.5)), ({ Value t132989 = add(b_60124, Value(3.4)); add(t132989, Value((num(w_60125) * 0.48))); }), Value(0.3), Value(1.3), Value(8.0), Value(0.4), Value(9.0)}; invoke(t132987, NM(228), SITE(89251), t132988, uint32_t(7)); }); });
}
}
}
(void)({ const Value t132990 = P14_60121; ({ const Value t132991[] = {Value(19.0), Value(0.0), Value(4.0), Value(1.4), listed({Value(156.0), Value(116.0), Value(80.0)})}; invoke(t132990, NM(212), SITE(89252), t132991, uint32_t(5)); }); });
for (Walk t132992(listed({listed({Value((-24.0)), Value(13.0)}), listed({Value((-21.0)), Value(10.0)}), listed({Value(22.0), Value(14.0)}), listed({Value(27.0), Value(11.0)}), listed({Value(1.6), Value(9.0)})})); t132992.next();) { const Value t132993 = listOf(t132992.now()); Value a2_60129 = element(t132993, 0.0); Value h4_60130 = element(t132993, 1.0);
(void)({ const Value t132994 = P14_60121; ({ const Value t132995[] = {a2_60129, Value(0.0), h4_60130, TX(92), Value(double(i32(num(a2_60129)) & i32(7.0)))}; invoke(t132994, NM(229), SITE(89253), t132995, uint32_t(5)); }); });
}
(void)({ const Value t132996[] = {K_60118, i_60119, Value((num(get(i_60119, NM(88), SITE(89254))) - 1.0)), listed({listed({Value((-9.0)), TX(1274), ({ Value t132997 = G.PAINT_1889; element(t132997, Jmod(num(get(i_60119, NM(86), SITE(89255))), 7.0)); })})})}; call(G.cars2_1886, undefined, t132996, uint32_t(4)); });
(void)({ const Value t132998[] = {K_60118, i_60119, Value((num(get(i_60119, NM(88), SITE(89256))) - 1.0)), listed({listed({Value(18.0), made(SHAPE(3), {TX(615), Value(1.0)})})})}; call(G.people3_1885, undefined, t132998, uint32_t(4)); });
return undefined;
}
// oldlodge 63262
Value w9728(const Call& c) { Globals& G = *now_; (void)c;     Value K_60181 = c[0]; Value i_60182 = c[1]; Value T4_60183 = c[2]; 
Value o_60184 = ({ const Value t133189[] = {K_60181, i_60182, T4_60183, Value(18.0)}; call(G.across_1609, undefined, t133189, uint32_t(4)); });
if (!truthy(o_60184)) {
return undefined;
}
Value P14_60185 = ({ const Value t133190[] = {K_60181, get(o_60184, NM(809), SITE(89386)), made(SHAPE(1195), {Value(Jmax(1.0, (0.9 / num(get(get(o_60184, NM(809), SITE(89387)), NM(200), SITE(89388)))))), Value((less(({ const Value t133191 = T4_60183; ({ const Value t133192[] = {Value(1.0)}; invoke(t133191, NM(108), SITE(89389), t133192, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1879, undefined, t133190, uint32_t(3)); }); Value wood4_60186 = listed({Value(118.0), Value(76.0), Value(54.0)});
for (Walk t133193(listed({listed({Value((-44.0)), Value(34.0), Value(11.0)}), listed({Value(14.0), Value(32.0), Value(11.0)}), listed({Value((-16.0)), Value(34.0), Value(15.0)})})); t133193.next();) { const Value t133194 = listOf(t133193.now()); Value a2_60187 = element(t133194, 0.0); Value w_60188 = element(t133194, 1.0); Value h4_60189 = element(t133194, 2.0);
{
(void)({ const Value t133195 = P14_60185; ({ const Value t133196[] = {a2_60187, Value((-1.0)), w_60188, h4_60189, Value(8.0), wood4_60186, listed({Value(82.0), Value(104.0), Value(92.0)}), Value(3.0), Value(1.2)}; invoke(t133195, NM(133), SITE(89390), t133196, uint32_t(9)); }); });
(void)({ const Value t133197 = P14_60185; ({ const Value t133198[] = {add(a2_60187, Value(2.0)), Value(1.4), Value(double(i32((num(w_60188) / 4.2)) | i32(0.0))), Value(3.0), Value(4.2), Value(4.0), Value(1.9), Value(2.1), add(get(i_60182, NM(86), SITE(89391)), a2_60187)}; invoke(t133197, NM(222), SITE(89392), t133198, uint32_t(9)); }); });
}
}
for (Walk t133199(listed({Value((-34.0)), Value(1.0), Value(30.0)})); t133199.next();) { Value a2_60190 = t133199.now();
{
(void)({ const Value t133200 = P14_60185; ({ const Value t133201[] = {a2_60190, Value(14.0), Value(3.0), Value(12.0), listed({Value(146.0), Value(140.0), Value(132.0)})}; invoke(t133200, NM(212), SITE(89393), t133201, uint32_t(5)); }); });
if (less(get(get(K_60181, NM(102), SITE(89394)), NM(84), SITE(89395)), Value(8.0), 0)) {
(void)({ const Value t133202 = P14_60185; ({ const Value t133203[] = {add(a2_60190, Value(1.5)), Value(26.0), Value(0.7), Value(3.0), Value(16.0), Value(0.35), Value(9.0)}; invoke(t133202, NM(228), SITE(89396), t133203, uint32_t(7)); }); });
}
}
}
(void)({ const Value t133204 = P14_60185; ({ const Value t133205[] = {Value((-54.0)), Value((-3.0)), Value(104.0), Value(2.0), listed({Value(140.0), Value(128.0), Value(112.0)})}; invoke(t133204, NM(212), SITE(89397), t133205, uint32_t(5)); }); });
{ double e_60191 = 0.0;
for (; (e_60191 < 9.0); (e_60191 = (e_60191 + 1.0))) {
(void)({ const Value t133207 = P14_60185; ({ const Value t133208[] = {Value(((-66.0) + (e_60191 * 17.0))), Value((-1.0)), Value((22.0 + (9.0 * num(({ const Value t133209[] = {get(i_60182, NM(86), SITE(89398)), Value(e_60191)}; call(G.hash_29, undefined, t133209, uint32_t(2)); }))))), TX(92), Value(e_60191)}; invoke(t133207, NM(229), SITE(89399), t133208, uint32_t(5)); }); });
} }
(void)({ const Value t133210 = P14_60185; ({ const Value t133211[] = {Value((-3.0)), Value((-2.6)), Value(26.0), Value(0.7), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t133210, NM(212), SITE(89400), t133211, uint32_t(5)); }); });
(void)({ const Value t133212[] = {K_60181, P14_60185, Value((-54.0)), Value(50.0), Value(6.0), Value((-3.0))}; call(G.mirror_286, undefined, t133212, uint32_t(6)); });
return undefined;
}
// stonepier 63304
Value w9732(const Call& c) { Globals& G = *now_; (void)c;     Value K_60209 = c[0]; Value i_60210 = c[1]; Value T4_60211 = c[2]; 
Value o_60212 = ({ const Value t133252[] = {K_60209, i_60210, T4_60211, Value(0.0), Value(1.0)}; call(G.afloat2_1610, undefined, t133252, uint32_t(5)); });
if (!truthy(o_60212)) {
return undefined;
}
Value P14_60213 = ({ const Value t133253[] = {K_60209, get(o_60212, NM(809), SITE(89426))}; call(G.kit3_1879, undefined, t133253, uint32_t(2)); });
(void)({ const Value t133254 = P14_60213; ({ const Value t133255[] = {({ const Value t133256 = global(NM(136), SITE(89427)); ({ const Value t133257[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w9733, "", 2, {}, 2))}; invoke(t133256, NM(80), SITE(89428), t133257, uint32_t(2)); }); }), listed({Value(118.0), Value(96.0), Value(76.0)}), Value(1.8)}; invoke(t133254, NM(213), SITE(89429), t133255, uint32_t(3)); }); });
(void)({ const Value t133258 = P14_60213; ({ const Value t133259[] = {Value((-13.0)), Value(1.1), Value(26.0), Value(0.3), listed({Value(168.0), Value(142.0), Value(112.0)})}; invoke(t133258, NM(212), SITE(89430), t133259, uint32_t(5)); }); });
(void)({ const Value t133260 = P14_60213; ({ const Value t133261[] = {Value(9.0), Value(1.4), Value(3.6), Value(2.4), listed({Value(134.0), Value(92.0), Value(64.0)})}; invoke(t133260, NM(212), SITE(89431), t133261, uint32_t(5)); }); });
(void)({ const Value t133262 = P14_60213; ({ const Value t133263[] = {listed({listed({Value(8.4), Value(3.7)}), listed({Value(10.8), Value(5.2)}), listed({Value(13.2), Value(3.7)})}), ({ const Value t133264 = P14_60213; ({ const Value t133265[] = {listed({Value(88.0), Value(106.0), Value(94.0)})}; invoke(t133264, NM(217), SITE(89432), t133265, uint32_t(1)); }); })}; invoke(t133262, NM(211), SITE(89433), t133263, uint32_t(2)); }); });
for (Walk t133266(listed({listed({Value((-19.0)), listed({Value(236.0), Value(236.0), Value(230.0)})}), listed({Value(18.0), listed({Value(150.0), Value(86.0), Value(52.0)})})})); t133266.next();) { const Value t133267 = listOf(t133266.now()); Value a2_60216 = element(t133267, 0.0); Value q2_60217 = element(t133267, 1.0);
{
double b_60218 = (0.08 * std::sin(num(add(get(K_60209, NM(105), SITE(89434)), a2_60216))));
(void)({ const Value t133268 = P14_60213; ({ const Value t133269[] = {listed({listed({Value((num(a2_60216) - 2.6)), Value(b_60218)}), listed({Value((num(a2_60216) - 2.8)), Value((0.9 + b_60218))}), listed({add(a2_60216, Value(2.0)), Value((0.9 + b_60218))}), listed({add(a2_60216, Value(3.2)), Value((1.0 + b_60218))}), listed({add(a2_60216, Value(2.4)), Value(b_60218)})}), q2_60217}; invoke(t133268, NM(211), SITE(89435), t133269, uint32_t(2)); }); });
(void)({ const Value t133270 = P14_60213; ({ const Value t133271[] = {listed({listed({Value((num(a2_60216) - 0.2)), Value((0.9 + b_60218))}), listed({a2_60216, Value((1.6 + b_60218))}), listed({add(a2_60216, Value(0.8)), Value((0.9 + b_60218))})}), listed({Value(110.0), Value(136.0), Value(148.0)})}; invoke(t133270, NM(211), SITE(89436), t133271, uint32_t(2)); }); });
(void)({ const Value t133272[] = {K_60209, P14_60213, Value((num(a2_60216) - 2.6)), add(a2_60216, Value(2.6)), Value(0.6)}; call(G.mirror_286, undefined, t133272, uint32_t(5)); });
}
}
if (truthy(({ const Value t133273[] = {K_60209}; call(G.day6_1880, undefined, t133273, uint32_t(1)); }))) {
{
(void)({ const Value t133274 = P14_60213; ({ const Value t133275[] = {Value((-7.3)), Value(1.4), Value(0.6), Value(0.36), listed({Value(120.0), Value(98.0), Value(78.0)})}; invoke(t133274, NM(212), SITE(89437), t133275, uint32_t(5)); }); });
(void)({ const Value t133276[] = {K_60209, get(i_60210, NM(88), SITE(89438)), ({ const Value t133277 = P14_60213; ({ const Value t133278[] = {Value((-7.0))}; invoke(t133277, NM(90), SITE(89439), t133278, uint32_t(1)); }); }), ({ const Value t133279 = P14_60213; ({ const Value t133280[] = {Value(1.4)}; invoke(t133279, NM(207), SITE(89440), t133280, uint32_t(1)); }); }), get(i_60210, NM(86), SITE(89441)), made(SHAPE(3), {TX(856), Value((-1.0))})}; call(G.manAt_1906, undefined, t133276, uint32_t(6)); });
}
}
(void)({ const double t133281 = 1.0; set(get(K_60209, NM(110), SITE(89442)), NM(163), Value(t133281), SITE(89443)); t133281; });
return undefined;
}
// campfire 64064
Value w9820(const Call& c) { Globals& G = *now_; (void)c;     Value K_60731 = c[0]; Value q2_60732 = c[1]; Value T4_60733 = c[2]; 
Value P14_60734 = f92(K_60731, T4_60733, undefined); double n3_60735 = (3.0 + double(i32((num(({ const Value t134612 = T4_60733; ({ const Value t134613[] = {Value(1.0)}; invoke(t134612, NM(108), SITE(90278), t134613, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_60736 = 0.0;
for (; (e_60736 < 7.0); (e_60736 = (e_60736 + 1.0))) {
(void)({ const Value t134615 = P14_60734; ({ const Value t134616[] = {Value(((-0.75) + (e_60736 * 0.25))), Value(0.06), Value(0.13), listed({Value(120.0), Value(110.0), Value(100.0)}), Value(false)}; invoke(t134615, NM(215), SITE(90279), t134616, uint32_t(5)); }); });
} }
(void)({ const Value t134617[] = {K_60731, P14_60734, Value(0.0), Value(0.05), Value(1.0)}; call(G.fire_1917, undefined, t134617, uint32_t(5)); });
{ double e_60737 = 0.0;
for (; (e_60737 < n3_60735); (e_60737 = (e_60737 + 1.0))) {
{
Value d_60738 = ({ Value t134619 = listed({Value((-1.7)), Value(1.7), Value((-2.7)), Value(2.8), Value(3.8)}); element(t134619, e_60737); });
(void)({ const Value t134620[] = {K_60731, q2_60732, d_60738, made(SHAPE(1545), {TX(856), Value((less(d_60738, Value(0.0), 0) ? 1.0 : (-1.0))), Value((truthy(double(i32(e_60737) & i32(1.0))) ? 2.0 : 0.0))}), Value(e_60737)}; call(G.one4_1905, undefined, t134620, uint32_t(5)); });
}
} }
(void)({ const Value t134621[] = {P14_60734, Value((-6.4)), Value(3.2), Value(1.6), ({ Value t134622 = listed({listed({Value(206.0), Value(120.0), Value(60.0)}), listed({Value(80.0), Value(120.0), Value(130.0)}), listed({Value(120.0), Value(140.0), Value(90.0)})}); element(t134622, Jmod(std::fabs(num(get(q2_60732, NM(92), SITE(90280)))), 3.0)); })}; call(G.tent_1914, undefined, t134621, uint32_t(5)); });
if (less(({ const Value t134623 = T4_60733; ({ const Value t134624[] = {Value(5.0)}; invoke(t134623, NM(108), SITE(90281), t134624, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t134625[] = {K_60731, q2_60732, Value(9.0), TX(1274), Value(5.4), ({ Value t134626 = G.PAINT2_1909; element(t134626, Jmod(std::fabs(num(get(q2_60732, NM(92), SITE(90282)))), 7.0)); }), Value((-1.0))}; call(G.lying2_1910, undefined, t134625, uint32_t(7)); });
}
return undefined;
}
// schoolkids 64415
Value w9859(const Call& c) { Globals& G = *now_; (void)c;     Value K_60944 = c[0]; Value q2_60945 = c[1]; Value T4_60946 = c[2]; 
if (less(get(get(K_60944, NM(102), SITE(90573)), NM(83), SITE(90574)), Value(0.4), 1)) {
return undefined;
}
Value P14_60947 = f92(K_60944, T4_60946, undefined);
(void)({ const Value t135110 = P14_60947; ({ const Value t135111[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.4)})})}), get(P14_60947, NM(205), SITE(90575)), Value(1.1)}; invoke(t135110, NM(213), SITE(90576), t135111, uint32_t(3)); }); });
(void)({ const Value t135112 = P14_60947; ({ const Value t135113[] = {listed({listed({Value((-0.42)), Value(1.7)}), listed({Value((-0.42)), Value(2.2)}), listed({Value(0.0), Value(2.62)}), listed({Value(0.42), Value(2.2)}), listed({Value(0.42), Value(1.7)})}), listed({Value(226.0), Value(190.0), Value(50.0)})}; invoke(t135112, NM(211), SITE(90577), t135113, uint32_t(2)); }); });
for (Walk t135114(listed({Value((-0.15)), Value(0.14)})); t135114.next();) { Value a2_60948 = t135114.now();
{
(void)({ const Value t135115 = P14_60947; ({ const Value t135116[] = {a2_60948, Value(2.16), Value(0.06), listed({Value(40.0), Value(38.0), Value(36.0)}), Value(false)}; invoke(t135115, NM(215), SITE(90578), t135116, uint32_t(5)); }); });
(void)({ const Value t135117 = P14_60947; ({ const Value t135118[] = {listed({listed({listed({a2_60948, Value(2.1)}), listed({a2_60948, Value(1.96)}), listed({Value((num(a2_60948) - 0.07)), Value(1.8)})}), listed({listed({a2_60948, Value(1.96)}), listed({add(a2_60948, Value(0.07)), Value(1.8)})})}), listed({Value(40.0), Value(38.0), Value(36.0)}), Value(1.0)}; invoke(t135117, NM(213), SITE(90579), t135118, uint32_t(3)); }); });
}
}
{ double e_60949 = 0.0;
for (; (e_60949 < 5.0); (e_60949 = (e_60949 + 1.0))) {
(void)({ const Value t135120 = K_60944; ({ const Value t135121[] = {({ Value t135122 = add(get(q2_60945, NM(64), SITE(90580)), Value(1.2)); add(t135122, Value((e_60949 * 0.8))); }), get(q2_60945, NM(88), SITE(90581)), ({ const Value t135123[] = {K_60944, ({ Value t135124 = get(q2_60945, NM(92), SITE(90582)); add(t135124, Value(e_60949)); }), made(SHAPE(1587), {Value((truthy(Jmod(e_60949, 2.0)) ? 1.0 : (-1.0))), TX(62), ({ Value t135125 = listed({TX(7341), TX(951), TX(979)}); element(t135125, Jmod(e_60949, 3.0)); })})}; call(G.kids_284, undefined, t135123, uint32_t(3)); })}; invoke(t135120, NM(107), SITE(90583), t135121, uint32_t(3)); }); });
} }
(void)({ const Value t135126[] = {K_60944, q2_60945, Value((-1.4)), made(SHAPE(181), {Value(1.0), TX(613)})}; call(G.one4_1905, undefined, t135126, uint32_t(4)); });
return undefined;
}
// jetwatchers 64641
Value w9885(const Call& c) { Globals& G = *now_; (void)c;     Value K_61077 = c[0]; Value q2_61078 = c[1]; Value T4_61079 = c[2]; 
Value P14_61080 = f92(K_61077, T4_61079, undefined);
(void)({ const Value t135438[] = {K_61077, q2_61078, Value((-5.0)), TX(306), Value(7.0), TX(7296)}; call(G.lying2_1910, undefined, t135438, uint32_t(6)); });
(void)({ const Value t135439 = P14_61080; ({ const Value t135440[] = {listed({listed({listed({Value(1.4), Value(0.0)}), listed({Value(1.9), Value(1.4)}), listed({Value(2.4), Value(0.0)})})}), get(P14_61080, NM(205), SITE(90768)), Value(1.0)}; invoke(t135439, NM(213), SITE(90769), t135440, uint32_t(3)); }); });
(void)({ const Value t135441 = P14_61080; ({ const Value t135442[] = {Value(1.5), Value(1.4), Value(2.7), Value(1.75), Value(0.2), listed({Value(50.0), Value(50.0), Value(54.0)})}; invoke(t135441, NM(214), SITE(90770), t135442, uint32_t(6)); }); });
(void)({ const Value t135443[] = {K_61077, q2_61078, Value(0.8), made(SHAPE(1560), {Value(1.0), TX(615), Value(1.0)})}; call(G.one4_1905, undefined, t135443, uint32_t(4)); });
(void)({ const Value t135444[] = {K_61077, q2_61078, Value(3.6), made(SHAPE(181), {Value(1.0), TX(614)}), Value(1.0)}; call(G.one4_1905, undefined, t135444, uint32_t(5)); });
(void)({ const Value t135445[] = {K_61077, q2_61078, Value(5.0), made(SHAPE(1208), {Value(1.0), TX(856)}), Value(2.0)}; call(G.one4_1905, undefined, t135445, uint32_t(5)); });
return undefined;
}
// cropduster 64975
Value w9925(const Call& c) { Globals& G = *now_; (void)c;     Value K_61300 = c[0]; Value q2_61301 = c[1]; Value T4_61302 = c[2]; 
Value D9_61303 = ({ const Value t135974[] = {({ Value t135977 = get(K_61300, NM(105), SITE(91089)); add(t135977, Value((num(({ const Value t135975 = T4_61302; ({ const Value t135976[] = {Value(1.0)}; invoke(t135975, NM(108), SITE(91090), t135976, uint32_t(1)); }); })) * 60.0))); })}; call(G.duster_1876, undefined, t135974, uint32_t(1)); }); Value z_61304 = ({ Value t135978 = get(q2_61301, NM(88), SITE(91091)); add(t135978, get(D9_61303, NM(833), SITE(91092))); }); Value x_61305 = ({ const Value t135979 = K_61300; ({ const Value t135980[] = {({ Value t135981 = get(q2_61301, NM(64), SITE(91093)); add(t135981, get(D9_61303, NM(0), SITE(91094))); }), z_61304}; invoke(t135979, NM(268), SITE(91095), t135980, uint32_t(2)); }); }); Value y_61306 = ({ const Value t135982 = K_61300; ({ const Value t135983[] = {({ Value t135985 = ({ const Value t135984[] = {K_61300, get(q2_61301, NM(64), SITE(91096)), z_61304}; call(G.floorOf_1877, undefined, t135984, uint32_t(3)); }); add(t135985, get(D9_61303, NM(616), SITE(91097))); }), z_61304}; invoke(t135982, NM(269), SITE(91098), t135983, uint32_t(2)); }); }); Value k_61307 = ({ const Value t135986[] = {get(D9_61303, NM(167), SITE(91099)), Value(0.3)}; call(G.broad_1875, undefined, t135986, uint32_t(2)); }); Value P14_61308 = ({ Value t135988 = ({ Obj* t135987 = object(3); copyInto(t135987, T4_61302); t135987->put(NM(0), Value(0.0)); t135987->put(NM(33), Value(0.0)); Value{t135987}; }); f92(K_61300, t135988, made(SHAPE(177), {k_61307})); });
if ((less(x_61305, Value(({ Value t135989 = get(get(K_61300, NM(212), SITE(91100)), NM(0), SITE(91101)); (num(t135989) - (60.0 * num(get(T4_61302, NM(200), SITE(91102))))); })), 0) || less(x_61305, ({ Value t135990 = get(K_61300, NM(272), SITE(91103)); add(t135990, Value((60.0 * num(get(T4_61302, NM(200), SITE(91104)))))); }), 1))) {
return undefined;
}
(void)({ const Value t135991 = get(K_61300, NM(110), SITE(91105)); invoke(t135991, NM(54), SITE(91106), nullptr, uint32_t(0)); });
(void)({ const Value t135992 = get(K_61300, NM(110), SITE(91107)); ({ const Value t135993[] = {x_61305, y_61306}; invoke(t135992, NM(165), SITE(91108), t135993, uint32_t(2)); }); });
(void)({ const Value t135994 = get(K_61300, NM(110), SITE(91109)); ({ const Value t135995[] = {Value(({ double t135996 = (less(k_61307, Value(0.0), 0) ? 1.0 : (-1.0)); (t135996 * num(get(D9_61303, NM(2835), SITE(91110)))); }))}; invoke(t135994, NM(531), SITE(91111), t135995, uint32_t(1)); }); });
if (less(get(D9_61303, NM(1170), SITE(91112)), Value(0.02), 1)) {
{ double e_61309 = 12.0;
for (; (e_61309 > 0.0); (e_61309 = (e_61309 - 1.0))) {
(void)({ Value t136006 = get(K_61300, NM(110), SITE(91113)); Value t136007 = ({ const Value t135998 = P14_61308; ({ const Value t135999[] = {Value(((-4.0) - (e_61309 * 3.4)))}; invoke(t135998, NM(90), SITE(91114), t135999, uint32_t(1)); }); }); Value t136008 = ({ const Value t136000 = P14_61308; ({ const Value t136001[] = {Value(((-0.6) - (e_61309 * 0.06)))}; invoke(t136000, NM(207), SITE(91115), t136001, uint32_t(1)); }); }); double t136009 = ({ double t136002 = (1.0 + (e_61309 * 0.22)); (t136002 * num(get(P14_61308, NM(200), SITE(91116)))); }); Value t136010 = ({ const Value t136003 = K_61300; ({ const Value t136004[] = {get(get(K_61300, NM(154), SITE(91117)), NM(246), SITE(91118)), G.WHITE2_274, Value((0.3 * num(get(get(K_61300, NM(154), SITE(91119)), NM(231), SITE(91120)))))}; invoke(t136003, NM(199), SITE(91121), t136004, uint32_t(3)); }); }); double t136011 = ({ double t136005 = (0.3 * num(get(D9_61303, NM(1170), SITE(91122)))); (t136005 * (1.0 - (e_61309 / 13.0))); }); f55(t136006, t136007, t136008, t136009, t136010, Value(t136011), Value(e_61309)); });
} }
}
(void)({ const Value t136012 = P14_61308; ({ const Value t136013[] = {listed({listed({Value((-5.0)), Value(0.4)}), listed({Value((-4.8)), Value(1.1)}), listed({Value((-1.0)), Value(1.5)}), listed({Value(2.6), Value(1.5)}), listed({Value(4.0), Value(0.9)}), listed({Value(3.8), Value(0.2)}), listed({Value((-1.0)), Value((-0.1))})}), listed({Value(226.0), Value(186.0), Value(60.0)})}; invoke(t136012, NM(211), SITE(91123), t136013, uint32_t(2)); }); });
(void)({ const Value t136014 = P14_61308; ({ const Value t136015[] = {listed({listed({Value((-5.0)), Value(0.8)}), listed({Value((-5.6)), Value(2.4)}), listed({Value((-4.5)), Value(2.4)}), listed({Value((-3.6)), Value(1.1)})}), listed({Value(226.0), Value(186.0), Value(60.0)})}; invoke(t136014, NM(211), SITE(91124), t136015, uint32_t(2)); }); });
(void)({ const Value t136016 = P14_61308; ({ const Value t136017[] = {listed({listed({Value((-0.8)), Value(1.4)}), listed({Value((-0.5)), Value(2.2)}), listed({Value(0.5), Value(2.2)}), listed({Value(1.0), Value(1.45)})}), listed({Value(80.0), Value(98.0), Value(108.0)})}; invoke(t136016, NM(211), SITE(91125), t136017, uint32_t(2)); }); });
(void)({ const Value t136018 = P14_61308; ({ const Value t136019[] = {Value((-1.6)), Value(0.1), Value(3.6), Value(0.24), listed({Value(206.0), Value(90.0), Value(50.0)})}; invoke(t136018, NM(212), SITE(91126), t136019, uint32_t(5)); }); });
(void)({ const Value t136020 = P14_61308; ({ const Value t136021[] = {Value(1.4), Value((-0.5)), Value(0.36), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t136020, NM(215), SITE(91127), t136021, uint32_t(4)); }); });
(void)({ const Value t136022 = P14_61308; ({ const Value t136023[] = {Value(4.15), Value(0.6), Value(0.08), Value(1.3), ({ const Value t136024 = K_61300; ({ const Value t136025[] = {get(get(K_61300, NM(154), SITE(91128)), NM(63), SITE(91129)), Value(0.35)}; invoke(t136024, NM(198), SITE(91130), t136025, uint32_t(2)); }); }), Value(false)}; invoke(t136022, NM(216), SITE(91131), t136023, uint32_t(6)); }); });
(void)({ const Value t136026 = get(K_61300, NM(110), SITE(91132)); invoke(t136026, NM(61), SITE(91133), nullptr, uint32_t(0)); });
return undefined;
}
// function 66377
Value w10017(const Call& c) { (void)c;     Value p_61838 = c[0]; 
return add(({ const Value t137399 = Value((std::floor((num(p_61838) * 190.0)) / 100.0)); ({ const Value t137400[] = {Value(2.0)}; invoke(t137399, NM(157), SITE(91985), t137400, uint32_t(1)); }); }), TX(36));
}
// h4 66569
Value f10050(Value n3_62057, Value s2_62052) { Globals& G = *now_; 
return ({ const Value t137660[] = {s2_62052, n3_62057}; call(G.hash_29, undefined, t137660, uint32_t(2)); });
}
// jacaranda 66594
Value w10065(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137690[] = {Value(5.0), Value(function(w10066, "", 1, {}, 2))}; call(G.set5_1954, undefined, t137690, uint32_t(2)); });
}
// nguni 67194
Value w10165(const Call& c) { Globals& G = *now_; (void)c;     Value K_62474 = c[0]; Value q2_62475 = c[1]; Value T4_62476 = c[2]; 
(void)({ Value t138458 = ({ const Value t138457[] = {T4_62476, Value(1.0), Value(3.0), Value(8.0)}; call(G.some_1999, undefined, t138457, uint32_t(4)); }); f2527(K_62474, q2_62475, T4_62476, TX(1146), t138458, 22.0, made(SHAPE(1618), {Value(function(w10166, "each", 2, {}, 2))})); });
if (less(({ const Value t138459 = T4_62476; ({ const Value t138460[] = {Value(5.0)}; invoke(t138459, NM(108), SITE(92496), t138460, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t138461[] = {K_62474, ({ const Value t138462[] = {K_62474, get(q2_62475, NM(92), SITE(92497)), Value((-0.6))}; call(G.day10_1981, undefined, t138462, uint32_t(3)); }), Value(function(w10167, "", 0, {K_62474, q2_62475}, 2))}; call(G.show_1983, undefined, t138461, uint32_t(3)); });
}
return undefined;
}
// arm3 67596
Value f10214(double x_62753, double y_62754, Value a2_62755, double L2_62756, double t_62757, double d_62758, Value P14_62746, Value bark2_62749, Value T4_62745, Value ends4_62751) { 
double X_62759 = (x_62753 + (std::sin(num(a2_62755)) * L2_62756)); double Y_62760 = (y_62754 + (std::cos(num(a2_62755)) * L2_62756));
(void)({ const Value t139302 = P14_62746; ({ const Value t139303[] = {listed({listed({Value((x_62753 - t_62757)), Value((y_62754 - 0.2))}), listed({Value((x_62753 + t_62757)), Value((y_62754 - 0.2))}), listed({Value((X_62759 + (t_62757 * 0.45))), Value(Y_62760)}), listed({Value((X_62759 - (t_62757 * 0.45))), Value(Y_62760)})}), bark2_62749, Value(false)}; invoke(t139302, NM(211), SITE(93029), t139303, uint32_t(3)); }); });
(void)({ const Value t139304 = P14_62746; ({ const Value t139305[] = {listed({listed({listed({Value((x_62753 - t_62757)), Value(y_62754)}), listed({Value((X_62759 - (t_62757 * 0.45))), Value(Y_62760)})}), listed({listed({Value((x_62753 + t_62757)), Value(y_62754)}), listed({Value((X_62759 + (t_62757 * 0.45))), Value(Y_62760)})})}), get(T4_62745, NM(204), SITE(93030)), Value(0.7)}; invoke(t139304, NM(213), SITE(93031), t139305, uint32_t(3)); }); });
(void)({ const Value t139306 = ends4_62751; ({ const Value t139307[] = {listed({Value(X_62759), Value(Y_62760)})}; invoke(t139306, NM(5), SITE(93032), t139307, uint32_t(1)); }); });
if (truthy(d_62758)) {
for (Walk t139308(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t139308.next();) { Value e_62761 = t139308.now();
(void)f10214(X_62759, (Y_62760 - 0.05), Value(({ double t139311 = (num(a2_62755) * 0.7); (t139311 + (num(e_62761) * (0.55 + (0.2 * num(({ const Value t139309 = T4_62745; ({ const Value t139310[] = {lengthOf(ends4_62751, SITE(93033))}; invoke(t139309, NM(108), SITE(93034), t139310, uint32_t(1)); }); })))))); })), (L2_62756 * 0.56), (t_62757 * 0.46), (d_62758 - 1.0), P14_62746, bark2_62749, T4_62745, ends4_62751);
}
}
return undefined;
}
// function 67647
Value w10220(const Call& c) { (void)c;   const Value K_62766 = c.fn->held_()[0]; const Value i_62767 = c.fn->held_()[1]; const double n3_62769 = num(c.fn->held_()[2]); const Value T4_62768 = c.fn->held_()[3];   
{ double j_62786 = 0.0;
for (; (j_62786 < 4.0); (j_62786 = (j_62786 + 1.0))) {
{
double u_62787 = ({ double t139382 = (num(get(K_62766, NM(105), SITE(93080))) * 0.06); (t139382 + j_62786); });
(void)({ const Value t139383 = K_62766; ({ const Value t139384[] = {({ Value t139386 = add(({ Value t139385 = get(i_62767, NM(64), SITE(93081)); add(t139385, Value(f10217(1.0, n3_62769, T4_62768))); }), Value(4.0)); add(t139386, Value((5.0 * std::sin((u_62787 + (j_62786 * 2.0)))))); }), Value((num(get(i_62767, NM(88), SITE(93082))) - 1.5)), ({ Obj* t139387 = object(4); copyInto(t139387, ({ const Value t139388 = K_62766; ({ const Value t139389[] = {Value(Jmod(num(({ Value t139390 = get(i_62767, NM(86), SITE(93083)); add(t139390, Value(j_62786)); })), 89.0))}; invoke(t139388, NM(330), SITE(93084), t139389, uint32_t(1)); }); })); t139387->put(NM(117), Value(((j_62786 > 1.0) ? 0.66 : 1.0))); t139387->put(NM(96), Value(((std::cos((u_62787 + (j_62786 * 2.0))) > 0.0) ? 1.0 : (-1.0)))); t139387->put(NM(93), ((j_62786 > 1.0) ? Value(({ double t139391 = (num(get(K_62766, NM(105), SITE(93085))) * 5.0); (t139391 + j_62786); })) : ({ 0.0; undefined; }))); Value{t139387}; })}; invoke(t139383, NM(107), SITE(93086), t139384, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 68668
Value w10292(const Call& c) { (void)c;     Value a2_63209 = c[0]; 
return listed({listed({a2_63209, Value(0.0)}), listed({a2_63209, Value(2.4)})});
}
// r 69367
Value w10392(const Call& c) { Globals& G = *now_; (void)c;   const Value i_63522 = c.fn->held_()[0]; Box* e_63533 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value n3_63534 = c[0]; 
return ({ const Value t141801[] = {get(i_63522, NM(86), SITE(94671)), n3_63534, e_63533->v}; call(G.hash_29, undefined, t141801, uint32_t(3)); });
}
// Y 69430
double f10404(Value b_63570, Value y_63562, Value m3_63563) { 
return (num(y_63562) - (num(b_63570) * num(m3_63563)));
}
Value w10404(const Call& c) { (void)c; const Value y_63562 = c.fn->held_()[0]; const Value m3_63563 = c.fn->held_()[1]; return Value(f10404(c[0], y_63562, m3_63563)); }
// curve 69460
Value w10407(const Call& c) { (void)c;   const Value c2_63566 = c.fn->held_()[0]; const Value X_63567 = c.fn->held_()[1]; const Value Y_63568 = c.fn->held_()[2]; const Value ink_63564 = c.fn->held_()[3]; const Value x_63561 = c.fn->held_()[4]; const Value m3_63563 = c.fn->held_()[5]; const Value dir_63565 = c.fn->held_()[6]; const Value y_63562 = c.fn->held_()[7];  Value l_63581 = c[0]; Value f3_63582 = c[1]; Value t141904 = c[2]; if (t141904.undef()) t141904 = Value(true); Value s2_63583 = t141904; 
(void)({ const Value t141905 = c2_63566; invoke(t141905, NM(141), SITE(94745), nullptr, uint32_t(0)); });
(void)({ const Value t141906 = c2_63566; ({ const Value t141907[] = {f10403(element(element(l_63581, 0.0), 0.0), x_63561, m3_63563, dir_63565), Value(f10404(element(element(l_63581, 0.0), 1.0), y_63562, m3_63563))}; invoke(t141906, NM(148), SITE(94746), t141907, uint32_t(2)); }); });
{ double i_63584 = 1.0;
for (; ({ double t141909 = i_63584; less(Value(t141909), lengthOf(l_63581, SITE(94747)), 0); }); (i_63584 = (i_63584 + 1.0))) {
{
Value q2_63585 = element(l_63581, i_63584);
if (less(lengthOf(q2_63585, SITE(94748)), Value(2.0), 1)) { (void)({ const Value t141910 = c2_63566; ({ const Value t141911[] = {f10403(element(q2_63585, 0.0), x_63561, m3_63563, dir_63565), Value(f10404(element(q2_63585, 1.0), y_63562, m3_63563)), f10403(element(q2_63585, 2.0), x_63561, m3_63563, dir_63565), Value(f10404(element(q2_63585, 3.0), y_63562, m3_63563))}; invoke(t141910, NM(329), SITE(94749), t141911, uint32_t(4)); }); });
 } else { (void)({ const Value t141912 = c2_63566; ({ const Value t141913[] = {f10403(element(q2_63585, 0.0), x_63561, m3_63563, dir_63565), Value(f10404(element(q2_63585, 1.0), y_63562, m3_63563))}; invoke(t141912, NM(147), SITE(94750), t141913, uint32_t(2)); }); });
 }
}
} }
if (truthy(f3_63582)) {
{
(void)({ const Value t141914 = c2_63566; invoke(t141914, NM(146), SITE(94751), nullptr, uint32_t(0)); });
(void)({ const Value t141915 = f3_63582; set(c2_63566, NM(49), t141915, SITE(94752)); t141915; });
(void)({ const Value t141916 = c2_63566; invoke(t141916, NM(143), SITE(94753), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_63583)) {
{
(void)({ const Value t141917 = (equal(s2_63583, Value(true)) ? ink_63564 : s2_63583); set(c2_63566, NM(140), t141917, SITE(94754)); t141917; });
(void)({ const Value t141918 = c2_63566; invoke(t141918, NM(145), SITE(94755), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// sampans 70771
Value w10483(const Call& c) { Globals& G = *now_; (void)c;     Value K_64113 = c[0]; Value i_64114 = c[1]; Value T4_64115 = c[2]; 
const Value t143217 = T4_64115; needObject(t143217); Value r_64116 = get(t143217, NM(108), SITE(95522)); const Value t143218 = K_64113; needObject(t143218); Value c2_64117 = get(t143218, NM(110), SITE(95523)); double end_64118 = (less(({ Value t143221; t143221 = ({ const Value t143225 = get(({ Value t143224 = get(K_64113, NM(351), SITE(95526)); element(t143224, get(({ const Value t143222 = get(K_64113, NM(101), SITE(95527)); ({ const Value t143223[] = {get(i_64114, NM(64), SITE(95528)), Value(12.0)}; invoke(t143222, NM(6), SITE(95529), t143223, uint32_t(2)); }); }), NM(355), SITE(95530))); }), NM(400), SITE(95531)); if (t143225.none()) goto L143220; get(t143225, NM(401), SITE(95532)); }); L143220: t143221; }), Value(1.0), 1) ? (num(({ const Value t143219[] = {get(K_64113, NM(101), SITE(95524)), get(i_64114, NM(64), SITE(95525))}; call(G.far2_358, undefined, t143219, uint32_t(2)); })) - 16.0) : 214.0);
if ((end_64118 < 130.0)) {
return undefined;
}
{ double j_64119 = 0.0;
for (; (j_64119 < 4.0); (j_64119 = (j_64119 + 1.0))) {
{
const Value t143231 = listOf(({ const Value t143227[] = {({ Value t143229 = get(K_64113, NM(105), SITE(95533)); add(t143229, Value((300.0 * num(({ const Value t143228[] = {Value((4.0 + j_64119))}; call(r_64116, undefined, t143228, uint32_t(1)); }))))); }), add(Value(1.1), ({ const Value t143230[] = {Value(j_64119)}; call(r_64116, undefined, t143230, uint32_t(1)); })), Value(125.0), Value(2.0)}; call(G.lap_1874, undefined, t143227, uint32_t(4)); })); Value run9_64120 = element(t143231, 0.0); Value off3_64121 = element(t143231, 1.0); Value turned3_64122 = element(t143231, 2.0); Value z_64123 = add(Value((104.0 + (((end_64118 - 104.0) * j_64119) / 3.0))), off3_64121); double m3_64124 = ({ Value t143232 = get(K_64113, NM(166), SITE(95534)); (num(t143232) / num(add(z_64123, get(K_64113, NM(257), SITE(95535))))); }); Value P14_64125 = ({ const Value t143233[] = {K_64113, ({ const Value t143234 = K_64113; ({ const Value t143235[] = {add(get(i_64114, NM(64), SITE(95536)), run9_64120), z_64123}; invoke(t143234, NM(268), SITE(95537), t143235, uint32_t(2)); }); }), ({ const Value t143236 = K_64113; ({ const Value t143237[] = {({ const Value t143238[] = {K_64113}; call(G.level_2127, undefined, t143238, uint32_t(1)); }), z_64123}; invoke(t143236, NM(269), SITE(95538), t143237, uint32_t(2)); }); }), Value(m3_64124), get(T4_64115, NM(204), SITE(95539)), ({ const Value t143239[] = {turned3_64122, Value(0.4)}; call(G.broad_1875, undefined, t143239, uint32_t(2)); })}; call(G.pen5_2078, undefined, t143233, uint32_t(6)); });
(void)({ const double t143240 = 0.9; set(c2_64117, NM(144), Value(t143240), SITE(95540)); t143240; });
bool barge_64126 = ((j_64119 == 3.0) && less(({ const Value t143241[] = {Value(9.0)}; call(r_64116, undefined, t143241, uint32_t(1)); }), Value(0.7), 0));
if (barge_64126) {
{
(void)({ const Value t143242 = P14_64125; ({ const Value t143243[] = {listed({listed({Value((-13.0)), Value(1.8)}), listed({Value((-12.0)), Value((-0.1)), Value((-9.0)), Value((-0.1))}), listed({Value(11.0), Value((-0.1))}), listed({Value(13.0), Value(0.0), Value(14.4), Value(2.0)}), listed({Value(11.0), Value(1.1)}), listed({Value((-8.0)), Value(1.1)})}), ({ const Value t143244 = T4_64115; ({ const Value t143245[] = {listed({Value(112.0), Value(74.0), Value(56.0)})}; invoke(t143244, NM(206), SITE(95541), t143245, uint32_t(1)); }); })}; invoke(t143242, NM(461), SITE(95542), t143243, uint32_t(2)); }); });
(void)({ const Value t143246 = P14_64125; ({ const Value t143247[] = {Value((-12.0)), Value(1.6), Value(5.0), Value(2.4), ({ const Value t143248 = T4_64115; ({ const Value t143249[] = {listed({Value(84.0), Value(122.0), Value(132.0)})}; invoke(t143248, NM(206), SITE(95543), t143249, uint32_t(1)); }); })}; invoke(t143246, NM(212), SITE(95544), t143247, uint32_t(5)); }); });
(void)({ const Value t143250 = P14_64125; ({ const Value t143251[] = {listed({listed({Value((-7.0)), Value(1.1)}), listed({Value((-5.0)), Value(3.6)}), listed({Value((-1.0)), Value(2.6)}), listed({Value(2.0), Value(3.9)}), listed({Value(6.0), Value(2.7)}), listed({Value(9.6), Value(1.1)})}), ({ const Value t143252 = T4_64115; ({ const Value t143253[] = {listed({Value(196.0), Value(160.0), Value(96.0)})}; invoke(t143252, NM(206), SITE(95545), t143253, uint32_t(1)); }); })}; invoke(t143250, NM(211), SITE(95546), t143251, uint32_t(2)); }); });
(void)({ const Value t143254 = P14_64125; ({ const Value t143255[] = {Value((-11.2)), Value(2.4), Value(1.0), Value(0.9), ({ const Value t143256[] = {K_64113, Value(0.1), G.KEROSENE_2115}; call(G.pane3_2077, undefined, t143256, uint32_t(3)); })}; invoke(t143254, NM(212), SITE(95547), t143255, uint32_t(5)); }); });
(void)({ const Value t143257 = P14_64125; ({ const Value t143258[] = {Value(12.4), Value(1.2), Value(0.22), ({ const Value t143259 = T4_64115; ({ const Value t143260[] = {listed({Value(200.0), Value(60.0), Value(50.0)})}; invoke(t143259, NM(206), SITE(95548), t143260, uint32_t(1)); }); })}; invoke(t143257, NM(215), SITE(95549), t143258, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t143261[] = {K_64113, P14_64125, Value(0.0), Value(7.0), ({ const Value t143262 = T4_64115; ({ const Value t143263[] = {({ Value t143264 = G.TEAK_2117; element(t143264, j_64119); })}; invoke(t143262, NM(206), SITE(95550), t143263, uint32_t(1)); }); })}; call(G.boat_2124, undefined, t143261, uint32_t(5)); });
if ((m3_64124 > 1.6)) {
{
Value Q_64127 = ({ const Value t143265[] = {K_64113, ({ const Value t143266 = P14_64125; ({ const Value t143267[] = {Value((-2.4))}; invoke(t143266, NM(90), SITE(95551), t143267, uint32_t(1)); }); }), ({ const Value t143268 = P14_64125; ({ const Value t143269[] = {Value(0.6)}; invoke(t143268, NM(207), SITE(95552), t143269, uint32_t(1)); }); }), Value(m3_64124), get(T4_64115, NM(204), SITE(95553)), get(P14_64125, NM(96), SITE(95554))}; call(G.pen5_2078, undefined, t143265, uint32_t(6)); }); double w_64128 = (std::sin(({ double t143270 = (num(get(K_64113, NM(105), SITE(95555))) * 1.6); (t143270 + j_64119); })) * 0.2);
(void)({ const Value t143271 = Q_64127; ({ const Value t143272[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(0.8)})}), listed({listed({Value((-0.14)), Value(0.0)}), listed({Value(0.06), Value(0.8)})})}), ({ const Value t143273 = T4_64115; ({ const Value t143274[] = {listed({Value(60.0), Value(60.0), Value(66.0)})}; invoke(t143273, NM(206), SITE(95556), t143274, uint32_t(1)); }); }), Value(Jmax(1.3, (0.16 * m3_64124)))}; invoke(t143271, NM(213), SITE(95557), t143272, uint32_t(3)); }); });
(void)({ const Value t143275 = Q_64127; ({ const Value t143276[] = {listed({listed({Value((-0.12)), Value(0.7)}), listed({Value(((-0.06) + (w_64128 * 0.4))), Value(1.36)}), listed({Value((0.24 + (w_64128 * 0.4))), Value(1.36)}), listed({Value(0.24), Value(0.7)})}), ({ const Value t143277 = T4_64115; ({ const Value t143278[] = {listed({Value(120.0), Value(70.0), Value(84.0)})}; invoke(t143277, NM(206), SITE(95558), t143278, uint32_t(1)); }); })}; invoke(t143275, NM(211), SITE(95559), t143276, uint32_t(2)); }); });
(void)({ const Value t143279 = Q_64127; ({ const Value t143280[] = {listed({listed({listed({Value((0.2 + (w_64128 * 0.4))), Value(1.2)}), listed({Value((0.9 + w_64128)), Value(1.1)})}), listed({listed({Value(((-0.4) + w_64128)), Value(1.9)}), listed({Value((1.8 - w_64128)), Value((-0.7))})})}), get(T4_64115, NM(204), SITE(95560)), Value(1.0)}; invoke(t143279, NM(213), SITE(95561), t143280, uint32_t(3)); }); });
(void)({ const Value t143281[] = {K_64113, ({ const Value t143282 = Q_64127; ({ const Value t143283[] = {Value((0.1 + (w_64128 * 0.4)))}; invoke(t143282, NM(90), SITE(95562), t143283, uint32_t(1)); }); }), ({ const Value t143284 = P14_64125; ({ const Value t143285[] = {Value(0.6)}; invoke(t143284, NM(207), SITE(95563), t143285, uint32_t(1)); }); }), Value(m3_64124), Value(1.62), Value(0.3), z_64123}; call(G.cone4_2119, undefined, t143281, uint32_t(7)); });
}
}
}
}
(void)({ const Value t143286 = P14_64125; ({ const Value t143287[] = {listed({listed({listed({Value((-9.0)), Value((-0.1))}), listed({Value((-16.0)), Value((-0.3))})}), listed({listed({Value((-7.0)), Value((-0.3))}), listed({Value((-12.0)), Value((-0.6))})})}), ({ const Value t143288 = K_64113; ({ const Value t143289[] = {({ const Value t143290 = K_64113; ({ const Value t143291[] = {get(get(K_64113, NM(154), SITE(95564)), NM(204), SITE(95565)), G.WHITE12_2068, Value((0.4 * num(get(get(K_64113, NM(154), SITE(95566)), NM(231), SITE(95567)))))}; invoke(t143290, NM(199), SITE(95568), t143291, uint32_t(3)); }); }), Value(0.35)}; invoke(t143288, NM(198), SITE(95569), t143289, uint32_t(2)); }); }), Value(0.8)}; invoke(t143286, NM(213), SITE(95570), t143287, uint32_t(3)); }); });
if (less(get(get(K_64113, NM(154), SITE(95571)), NM(189), SITE(95572)), Value(0.01), 1)) {
(void)({ const Value t143292[] = {K_64113, P14_64125, listed({listed({Value((-1.0)), Value(1.1)})}), G.KEROSENE_2115, Value(0.9), Value(2.0)}; call(G.lampRow_2128, undefined, t143292, uint32_t(6)); });
}
}
} }
return undefined;
}
// function 72832
Value w10599(const Call& c) { (void)c;     const Value t145945 = listOf(c[0]); Value a2_65057 = element(t145945, 0.0); 
return listed({listed({a2_65057, Value(0.9)}), listed({a2_65057, Value(2.3)})});
}
// function 73128
Value w10627(const Call& c) { (void)c;   const double u_65277 = num(c.fn->held_()[0]);  Value y_65285 = c[0]; 
double q2_65286 = (9.0 * std::sqrt(Jmax(0.04, (1.0 - Jpow(((num(y_65285) - 25.6) / 17.0), 2.0)))));
return listed({listed({Value(((-q2_65286) * u_65277)), Value((num(y_65285) * u_65277))}), listed({Value((q2_65286 * u_65277)), Value((num(y_65285) * u_65277))})});
}
// nightmarket 73348
Value w10646(const Call& c) { Globals& G = *now_; (void)c;     Value K_65442 = c[0]; Value i_65443 = c[1]; Value T4_65444 = c[2]; 
const Value t147137 = T4_65444; needObject(t147137); Value r_65445 = get(t147137, NM(108), SITE(98021)); Value P14_65446 = ({ const Value t147138[] = {K_65442, i_65443, T4_65444}; call(G.PT_2150, undefined, t147138, uint32_t(3)); }); const Value t147139 = K_65442; needObject(t147139); Value L2_65447 = get(t147139, NM(154), SITE(98022)); Value c2_65448 = get(t147139, NM(110), SITE(98023)); Value time_65449 = get(t147139, NM(105), SITE(98024)); double t_65450 = Jmod((Jmod(num(get(get(K_65442, NM(103), SITE(98025)), NM(104), SITE(98026))), 24.0) + 24.0), 24.0); Value open10_65451 = ({ Value t147142 = ({ const Value t147140[] = {Value(t_65450), Value(16.2), Value(17.6)}; call(G.ease_28, undefined, t147140, uint32_t(3)); }); add(t147142, Value(((1.0 - num(({ const Value t147141[] = {Value(t_65450), Value(1.0), Value(2.4)}; call(G.ease_28, undefined, t147141, uint32_t(3)); }))) * ((t_65450 < 12.0) ? 1.0 : 0.0)))); }); Value q2_65452 = listed({listed({Value(206.0), Value(70.0), Value(58.0)}), listed({Value(70.0), Value(122.0), Value(176.0)}), listed({Value(226.0), Value(180.0), Value(76.0)}), listed({Value(92.0), Value(150.0), Value(104.0)}), listed({Value(222.0), Value(214.0), Value(198.0)})});
{ double y_65453 = 2.0;
for (; (y_65453 >= 0.0); (y_65453 = (y_65453 - 1.0))) {
{ double e_65454 = 0.0;
for (; (e_65454 < 11.0); (e_65454 = (e_65454 + 1.0))) {
{
double a2_65455 = ({ double t147145 = ((-24.0) + (e_65454 * 4.4)); (t147145 + (double(i32(y_65453) & i32(1.0)) * 2.2)); }); double b_65456 = (y_65453 * 0.5);
(void)({ const Value t147146 = P14_65446; ({ const Value t147147[] = {listed({listed({Value(a2_65455), Value((b_65456 + 2.1))}), listed({Value((a2_65455 + 2.0)), Value((b_65456 + 3.3))}), listed({Value((a2_65455 + 4.0)), Value((b_65456 + 2.1))})}), ({ const Value t147148 = T4_65444; ({ const Value t147149[] = {element(q2_65452, Jmod(num(({ double t147151 = ({ double t147150 = (e_65454 * 3.0); (t147150 + y_65453); }); add(Value(t147151), get(i_65443, NM(86), SITE(98027))); })), 5.0))}; invoke(t147148, NM(206), SITE(98028), t147149, uint32_t(1)); }); })}; invoke(t147146, NM(211), SITE(98029), t147147, uint32_t(2)); }); });
(void)({ const Value t147152 = P14_65446; ({ const Value t147153[] = {listed({listed({listed({Value((a2_65455 + 0.1)), Value(b_65456)}), listed({Value((a2_65455 + 0.1)), Value((b_65456 + 2.1))})}), listed({listed({Value((a2_65455 + 3.9)), Value(b_65456)}), listed({Value((a2_65455 + 3.9)), Value((b_65456 + 2.1))})})}), ({ const Value t147154 = T4_65444; ({ const Value t147155[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; invoke(t147154, NM(206), SITE(98030), t147155, uint32_t(1)); }); }), Value(Jmax(1.0, (0.09 * num(get(T4_65444, NM(200), SITE(98031))))))}; invoke(t147152, NM(213), SITE(98032), t147153, uint32_t(3)); }); });
if ((y_65453 == 0.0)) {
{
(void)({ const Value t147156 = P14_65446; ({ const Value t147157[] = {Value((a2_65455 + 0.4)), Value(0.0), Value(3.2), Value(0.95), ({ const Value t147158 = T4_65444; ({ const Value t147159[] = {listed({Value(176.0), Value(150.0), Value(116.0)})}; invoke(t147158, NM(206), SITE(98033), t147159, uint32_t(1)); }); })}; invoke(t147156, NM(212), SITE(98034), t147157, uint32_t(5)); }); });
if (less(open10_65451, Value(0.5), 1)) {
{ double k_65457 = 0.0;
for (; (k_65457 < 6.0); (k_65457 = (k_65457 + 1.0))) {
(void)({ const Value t147161 = P14_65446; ({ const Value t147162[] = {Value(((a2_65455 + 0.7) + (k_65457 * 0.5))), Value(1.05), Value(0.18), ({ const Value t147163 = T4_65444; ({ const Value t147164[] = {({ Value t147166 = G.FRUIT3_2130; element(t147166, Jmod(({ double t147165 = e_65454; (t147165 + k_65457); }), 5.0)); })}; invoke(t147163, NM(206), SITE(98035), t147164, uint32_t(1)); }); }), Value(false)}; invoke(t147161, NM(215), SITE(98036), t147162, uint32_t(5)); }); });
} }
}
}
}
if ((less(open10_65451, Value(0.02), 1) && less(get(L2_65447, NM(189), SITE(98037)), Value(0.01), 1))) {
{
(void)({ const Value t147170 = ({ const Value t147167 = K_65442; ({ const Value t147168[] = {G.WARM12_2145, Value(({ double t147169 = (0.34 * num(open10_65451)); (t147169 * num(get(L2_65447, NM(189), SITE(98038)))); }))}; invoke(t147167, NM(198), SITE(98039), t147168, uint32_t(2)); }); }); set(c2_65448, NM(49), t147170, SITE(98040)); t147170; });
(void)({ const Value t147171 = c2_65448; invoke(t147171, NM(141), SITE(98041), nullptr, uint32_t(0)); });
(void)({ const Value t147172 = c2_65448; ({ const Value t147173[] = {({ const Value t147174 = P14_65446; ({ const Value t147175[] = {Value(a2_65455)}; invoke(t147174, NM(90), SITE(98042), t147175, uint32_t(1)); }); }), ({ const Value t147176 = P14_65446; ({ const Value t147177[] = {Value((b_65456 + 2.1))}; invoke(t147176, NM(207), SITE(98043), t147177, uint32_t(1)); }); })}; invoke(t147172, NM(148), SITE(98044), t147173, uint32_t(2)); }); });
(void)({ const Value t147178 = c2_65448; ({ const Value t147179[] = {({ const Value t147180 = P14_65446; ({ const Value t147181[] = {Value((a2_65455 + 4.0))}; invoke(t147180, NM(90), SITE(98045), t147181, uint32_t(1)); }); }), ({ const Value t147182 = P14_65446; ({ const Value t147183[] = {Value((b_65456 + 2.1))}; invoke(t147182, NM(207), SITE(98046), t147183, uint32_t(1)); }); })}; invoke(t147178, NM(147), SITE(98047), t147179, uint32_t(2)); }); });
(void)({ const Value t147184 = c2_65448; ({ const Value t147185[] = {({ const Value t147186 = P14_65446; ({ const Value t147187[] = {Value((a2_65455 + 4.0))}; invoke(t147186, NM(90), SITE(98048), t147187, uint32_t(1)); }); }), ({ const Value t147188 = P14_65446; ({ const Value t147189[] = {Value(b_65456)}; invoke(t147188, NM(207), SITE(98049), t147189, uint32_t(1)); }); })}; invoke(t147184, NM(147), SITE(98050), t147185, uint32_t(2)); }); });
(void)({ const Value t147190 = c2_65448; ({ const Value t147191[] = {({ const Value t147192 = P14_65446; ({ const Value t147193[] = {Value(a2_65455)}; invoke(t147192, NM(90), SITE(98051), t147193, uint32_t(1)); }); }), ({ const Value t147194 = P14_65446; ({ const Value t147195[] = {Value(b_65456)}; invoke(t147194, NM(207), SITE(98052), t147195, uint32_t(1)); }); })}; invoke(t147190, NM(147), SITE(98053), t147191, uint32_t(2)); }); });
(void)({ const Value t147196 = c2_65448; invoke(t147196, NM(143), SITE(98054), nullptr, uint32_t(0)); });
}
}
}
} }
} }
if (less(open10_65451, Value(0.3), 1)) {
{
{ double e_65458 = 0.0;
for (; (e_65458 < 9.0); (e_65458 = (e_65458 + 1.0))) {
(void)({ const Value t147198 = K_65442; ({ const Value t147199[] = {Value(({ double t147202 = ({ double t147200 = (num(get(i_65443, NM(64), SITE(98055))) - 22.0); (t147200 + (e_65458 * 5.2)); }); (t147202 + (2.0 * std::sin(({ double t147201 = (num(time_65449) * 0.15); (t147201 + (e_65458 * 2.0)); })))); })), Value((num(get(i_65443, NM(88), SITE(98056))) - 1.8)), ({ Obj* t147203 = object(5); copyInto(t147203, ({ const Value t147204 = K_65442; ({ const Value t147205[] = {Value(({ double t147206 = Jmod(num(get(i_65443, NM(86), SITE(98057))), 60.0); (t147206 + e_65458); }))}; invoke(t147204, NM(330), SITE(98058), t147205, uint32_t(1)); }); })); t147203->put(NM(96), Value(((std::cos(({ double t147207 = (num(time_65449) * 0.15); (t147207 + (e_65458 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t147203->put(NM(93), (truthy(Jmod(e_65458, 3.0)) ? Value(({ double t147208 = (num(time_65449) * 2.4); (t147208 + e_65458); })) : ({ 0.0; undefined; }))); t147203->put(NM(10), ((Jmod(e_65458, 4.0) == 0.0) ? TX(613) : ({ 0.0; undefined; }))); t147203->put(NM(117), Value(((Jmod(e_65458, 5.0) == 4.0) ? 0.66 : 1.0))); Value{t147203}; })}; invoke(t147198, NM(107), SITE(98059), t147199, uint32_t(3)); }); });
} }
{ double j_65459 = 0.0;
for (; (j_65459 < 3.0); (j_65459 = (j_65459 + 1.0))) {
{ double e_65460 = 0.0;
for (; (e_65460 < 4.0); (e_65460 = (e_65460 + 1.0))) {
{
Value u_65461 = ({ double t147211 = e_65460; f47(time_65449, 0.2, t147211, Value(4.0), Value((j_65459 * 0.1))); });
(void)({ Value t147220 = ({ const Value t147212 = P14_65446; ({ const Value t147213[] = {add(Value(((-15.0) + (j_65459 * 14.0))), u_65461)}; invoke(t147212, NM(90), SITE(98060), t147213, uint32_t(1)); }); }); Value t147221 = ({ const Value t147214 = P14_65446; ({ const Value t147215[] = {Value((1.4 + (4.4 * num(u_65461))))}; invoke(t147214, NM(207), SITE(98061), t147215, uint32_t(1)); }); }); double t147222 = ({ double t147216 = (0.3 + (1.2 * num(u_65461))); (t147216 * num(get(T4_65444, NM(200), SITE(98062)))); }); Value t147223 = ({ const Value t147217 = K_65442; ({ const Value t147218[] = {get(L2_65447, NM(246), SITE(98063)), G.WARM12_2145, Value((0.3 * num(get(L2_65447, NM(189), SITE(98064)))))}; invoke(t147217, NM(199), SITE(98065), t147218, uint32_t(3)); }); }); double t147224 = ({ double t147219 = (0.34 * num(open10_65451)); (t147219 * (1.0 - num(u_65461))); }); f55(c2_65448, t147220, t147221, t147222, t147223, Value(t147224), Value(e_65460)); });
}
} }
} }
if (less(get(L2_65447, NM(189), SITE(98066)), Value(0.01), 1)) {
{
(void)({ const Value t147225[] = {K_65442, P14_65446, ({ const Value t147226 = global(NM(136), SITE(98067)); ({ const Value t147227[] = {made(SHAPE(10), {Value(11.0)}), Value(function(w10647, "", 2, {}, 2))}; invoke(t147226, NM(80), SITE(98068), t147227, uint32_t(2)); }); }), G.WARM12_2145, open10_65451, Value(2.2)}; call(G.lampRow_2128, undefined, t147225, uint32_t(6)); });
(void)({ const Value t147228[] = {K_65442, ({ const Value t147229 = P14_65446; ({ const Value t147230[] = {Value(0.0)}; invoke(t147229, NM(90), SITE(98069), t147230, uint32_t(1)); }); }), ({ const Value t147231 = P14_65446; ({ const Value t147232[] = {Value(3.0)}; invoke(t147231, NM(207), SITE(98070), t147232, uint32_t(1)); }); }), Value((27.0 * num(get(T4_65444, NM(200), SITE(98071))))), G.WARM12_2145, Value(((0.3 * num(get(L2_65447, NM(189), SITE(98072)))) * num(open10_65451)))}; call(G.glow2_2079, undefined, t147228, uint32_t(6)); });
}
}
}
}
(void)({ r_65445; undefined; });
return undefined;
}
// function 75287
Value w10829(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_66696 = c.fn->held_()[0]; const Value b_66697 = c.fn->held_()[1]; const Value most_66698 = c.fn->held_()[2];  Value d_66699 = c[0]; 
return ({ const Value t150502[] = {a2_66696, b_66697, Value((num(({ const Value t150503[] = {d_66699}; call(G.rainNorth_2241, undefined, t150503, uint32_t(1)); })) * num(most_66698)))}; call(G.rgb3_2221, undefined, t150502, uint32_t(3)); });
}
// snowline 76165
Value w10859(const Call& c) { Globals& G = *now_; (void)c;     Value d_66732 = c[0]; 
return Value((2600.0 + (1550.0 * num(({ const Value t150517[] = {Value(std::fabs((Jmod(num(add(d_66732, Value(145.0))), 365.0) - 182.5))), Value(20.0), Value(140.0)}; call(G.ease_28, undefined, t150517, uint32_t(3)); })))));
}
// royal 78069
Value w11014(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t151667[] = {Value(4.0), ({ const Value t151668[] = {G.royal_2323}; call(G.mid3_2103, undefined, t151668, uint32_t(1)); })}; call(G.set6_2086, undefined, t151667, uint32_t(2)); });
}
// function 79572
Value w11128(const Call& c) { (void)c;   const Value K_68113 = c.fn->held_()[0]; const Value q2_68114 = c.fn->held_()[1];  Value X_68117 = c[0]; 
return ({ const Value t154342 = get(K_68113, NM(63), SITE(102275)); ({ const Value t154343[] = {X_68117, get(q2_68114, NM(88), SITE(102276))}; invoke(t154342, NM(6), SITE(102277), t154343, uint32_t(2)); }); });
}
// function 81497
Value w11262(const Call& c) { (void)c;   const Value d_68968 = c.fn->held_()[0];  Value __68969 = c[0]; Value e_68970 = c[1]; 
return listed({listed({Value((num(d_68968) * (1.3 + (num(e_68970) * 0.5)))), Value(0.4)}), listed({Value((num(d_68968) * (1.3 + (num(e_68970) * 0.5)))), Value((2.94 - (num(e_68970) * 0.06)))})});
}
// function 81978
Value w11314(const Call& c) { Globals& G = *now_; (void)c;   const double H6_69330 = num(c.fn->held_()[0]); const double a0_69332 = num(c.fn->held_()[1]); const double R3_69329 = num(c.fn->held_()[2]);  Value __69338 = c[0]; Value e_69339 = c[1]; 
return listed({listed({Value(0.0), Value(H6_69330)}), f11313((a0_69332 + ({ double t158084 = (num(e_69339) / 24.0); (t158084 * G.TAU42_2370); })), MISSING, R3_69329, H6_69330)});
}
// blackbear 82374
Value w11360(const Call& c) { Globals& G = *now_; (void)c;     Value K_69628 = c[0]; Value q2_69629 = c[1]; Value T4_69630 = c[2]; 
double dir_69631 = (less(({ const Value t158948 = T4_69630; ({ const Value t158949[] = {Value(1.0)}; invoke(t158948, NM(108), SITE(104897), t158949, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t158951 = listOf(({ const Value t158950[] = {K_69628, T4_69630, Value(0.7), Value(26.0)}; call(G.pace3_2422, undefined, t158950, uint32_t(4)); })); Value u_69632 = element(t158951, 0.0); Value a2_69633 = element(t158951, 1.0); Value f3_69634 = get(T4_69630, NM(143), SITE(104898));
(void)({ const Value t158952[] = {K_69628, a2_69633, Value(function(w11361, "", 0, {K_69628, q2_69629, Value(dir_69631), u_69632, T4_69630, f3_69634}, 2))}; call(G.faded2_2423, undefined, t158952, uint32_t(3)); });
return undefined;
}
// shade 82601
Value w11383(const Call& c) { (void)c;      
return undefined;
}
// function 82679
Value w11390(const Call& c) { Globals& G = *now_; (void)c;   const Value K_69748 = c.fn->held_()[0]; const Value sd_69749 = c.fn->held_()[1];  Value b_69751 = c[0]; Value X02_69752 = c[1]; 
if (truthy(({ const Value t159221 = ({ const Value t159219 = ({ const Value t159217 = ({ const Value t159215[] = {K_69748, add(X02_69752, Value(72.0))}; call(G.isCity_2438, undefined, t159215, uint32_t(2)); }); !truthy(t159217) ? t159217 : ({ const Value t159216[] = {K_69748, add(X02_69752, Value(72.0)), Value(150.0)}; call(G.inTown_2437, undefined, t159216, uint32_t(3)); }); }); !truthy(t159219) ? t159219 : Value(equal(({ const Value t159218[] = {sd_69749, b_69751}; call(G.kindOf4_2436, undefined, t159218, uint32_t(2)); }), TX(7896))); }); !truthy(t159221) ? t159221 : ({ const Value t159220[] = {K_69748, add(X02_69752, Value(72.0)), Value(40.0)}; call(G.free_2440, undefined, t159220, uint32_t(3)); }); }))) {
(void)f2901(K_69748, b_69751);
}
return undefined;
}
// lampOf 84083
Value w11501(const Call& c) { Globals& G = *now_; (void)c;     Value w_70033 = c[0]; Value s2_70034 = c[1]; 
Value t_70035 = get(({ const Value t159667[] = {w_70033, s2_70034}; call(G.chapter_2500, undefined, t159667, uint32_t(2)); }), NM(1271), SITE(105397));
if (!truthy(t_70035)) {
return Value(0.0);
}
double v_70036 = 0.1;
for (Walk t159668(get(t_70035, NM(1315), SITE(105398))); t159668.next();) { Value h4_70037 = t159668.now();
(void)(v_70036 = ({ double t159674 = v_70036; Jmax(t159674, num(({ const Value t159669[] = {Value(0.1), ({ Value t159670 = G.LAMP4_2508; element(t159670, get(h4_70037, NM(9), SITE(105399))); }), Value(({ Value t159673 = ({ const Value t159671[] = {Value((num(s2_70034) - num(get(h4_70037, NM(75), SITE(105400))))), Value((-30.0)), Value(170.0)}; call(G.ease_28, undefined, t159671, uint32_t(3)); }); (num(t159673) * num(({ const Value t159672[] = {Value((num(get(h4_70037, NM(76), SITE(105401))) - num(s2_70034))), Value((-30.0)), Value(170.0)}; call(G.ease_28, undefined, t159672, uint32_t(3)); }))); }))}; call(G.mix_26, undefined, t159669, uint32_t(3)); }))); }));
}
return Value(v_70036);
}
// r 84569
Value f11556(double q2_70360, Value sd_70344, Box* i_70347) { Globals& G = *now_; 
return ({ const Value t160264[] = {sd_70344, Value((40.0 + q2_70360)), i_70347->v}; call(G.hash_29, undefined, t160264, uint32_t(3)); });
}
// function 84625
Value w11562(const Call& c) { (void)c;     Value a2_70393 = c[0]; Value b_70394 = c[1]; 
return Value(({ Value t160320 = element(a2_70393, 0.0); (num(t160320) - num(element(b_70394, 0.0))); }));
}
// hives 84880
Value w11592(const Call& c) { Globals& G = *now_; (void)c;     Value B12_70566 = c[0]; 
for (Walk t160698(listed({listed({Value((-1.5)), listed({Value(240.0), Value(214.0), Value(120.0)})}), listed({Value(0.0), listed({Value(150.0), Value(190.0), Value(200.0)})}), listed({Value(1.5), listed({Value(230.0), Value(160.0), Value(120.0)})})})); t160698.next();) { const Value t160699 = listOf(t160698.now()); Value x_70567 = element(t160699, 0.0); Value q2_70568 = element(t160699, 1.0);
{
for (Walk t160700(listed({Value((-0.3)), Value(0.3)})); t160700.next();) { Value e_70569 = t160700.now();
(void)({ const Value t160701 = B12_70566; ({ const Value t160702[] = {Value((num(add(x_70567, e_70569)) - 0.04)), Value(0.0), Value(0.08), Value(0.3), G.POST_2559}; invoke(t160701, NM(212), SITE(105860), t160702, uint32_t(5)); }); });
}
{ double i_70570 = 0.0;
for (; (i_70570 < 3.0); (i_70570 = (i_70570 + 1.0))) {
(void)({ const Value t160704 = B12_70566; ({ const Value t160705[] = {Value((num(x_70567) - 0.42)), Value((0.3 + (i_70570 * 0.32))), Value(0.84), Value(0.3), q2_70568}; invoke(t160704, NM(212), SITE(105861), t160705, uint32_t(5)); }); });
} }
(void)({ const Value t160706 = B12_70566; ({ const Value t160707[] = {Value((num(x_70567) - 0.5)), Value(1.26), Value(1.0), Value(0.12), listed({Value(190.0), Value(196.0), Value(196.0)})}; invoke(t160706, NM(212), SITE(105862), t160707, uint32_t(5)); }); });
(void)({ const Value t160708 = B12_70566; ({ const Value t160709[] = {Value((num(x_70567) - 0.2)), Value(0.34), Value(0.4), Value(0.06), listed({Value(50.0), Value(44.0), Value(40.0)}), Value(0.0)}; invoke(t160708, NM(212), SITE(105863), t160709, uint32_t(6)); }); });
}
}
return undefined;
}
// spot3 86248
Value w11710(const Call& c) { Globals& G = *now_; (void)c;     Value K_70953 = c[0]; Value Q_70954 = c[1]; Value U2_70955 = c[2]; Value X_70956 = c[3]; Value z_70957 = c[4]; 
double m3_70958 = ({ Value t161579 = get(K_70953, NM(166), SITE(106450)); (num(t161579) / num(add(z_70957, get(K_70953, NM(257), SITE(106451))))); });
return listed({({ const Value t161580[] = {K_70953, ({ const Value t161581 = K_70953; ({ const Value t161582[] = {X_70956, z_70957}; invoke(t161581, NM(268), SITE(106452), t161582, uint32_t(2)); }); }), ({ const Value t161583 = K_70953; ({ const Value t161584[] = {add(({ const Value t161585 = Q_70954; ({ const Value t161586[] = {X_70956}; invoke(t161585, NM(342), SITE(106453), t161586, uint32_t(1)); }); }), Value(0.3)), z_70957}; invoke(t161583, NM(269), SITE(106454), t161584, uint32_t(2)); }); }), Value(m3_70958), ({ const Value t161587 = K_70953; ({ const Value t161588[] = {get(K_70953, NM(204), SITE(106455)), Value(0.7)}; invoke(t161587, NM(198), SITE(106456), t161588, uint32_t(2)); }); })}; call(G.pen5_2078, undefined, t161580, uint32_t(5)); }), Value(m3_70958), Value(function(w11711, "", 1, {K_70953, U2_70955}, 2))});
}
// hexa 87932
Value w11764(const Call& c) { (void)c;     Value v_71150 = c[0]; 
return (equal(Value(kindOf(v_71150)), TX(88)) ? ({ const Value t162026 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t162027[] = {Value(function(w11765, "", 1, {v_71150}, 2))}; invoke(t162026, NM(41), SITE(106683), t162027, uint32_t(1)); }); }) : v_71150);
}
// grow2 90900
Value w12016(const Call& c) { Globals& G = *now_; (void)c;     Value K_72535 = c[0]; Value P14_72536 = c[1]; Value a2_72537 = c[2]; Value h4_72538 = c[3]; Value name_72539 = c[4]; Value s2_72540 = c[5]; Value q2_72541 = c[6]; Value t165368 = c[7]; if (t165368.undef()) t165368 = Value(0.0); Value y02_72542 = t165368; Value t165369 = c[8]; if (t165369.undef()) t165369 = Value(1.0); Value w_72543 = t165369; 
const Value t165370 = K_72535; needObject(t165370); Value c2_72544 = get(t165370, NM(110), SITE(108540)); Value g_72545 = ({ const Value t165371[] = {name_72539, s2_72540}; call(G.treeOf_2838, undefined, t165371, uint32_t(2)); }); Value l_72546 = (truthy(({ const Value t165373 = get(g_72545, NM(194), SITE(108545)); !truthy(t165373) ? t165373 : Value(((num(h4_72538) * num(get(P14_72536, NM(200), SITE(108546)))) > 16.0)); })) ? get(g_72545, NM(194), SITE(108541)) : (truthy(get(g_72545, NM(312), SITE(108544))) ? listed({get(g_72545, NM(312), SITE(108542))}) : ({ const Value t165372 = get(g_72545, NM(194), SITE(108543)); truthy(t165372) ? t165372 : listed({g_72545}); }))); Value at14_72547 = Value(function(w12017, "at14", 1, {P14_72536, a2_72537, h4_72538, w_72543, y02_72542}, 2));
Value col_72549 = ({ const Value t165381 = ({ const Value t165380 = ({ const Value t165377 = q2_72541; truthy(t165377) ? t165377 : ({ Value t165375; t165375 = ({ const Value t165376 = get(K_72535, NM(2888), SITE(108547)); if (t165376.none()) goto L165374; element(t165376, name_72539); }); L165374: t165375; }); }); truthy(t165380) ? t165380 : element(({ const Value t165378[] = {get(get(K_72535, NM(63), SITE(108548)), NM(830), SITE(108549)), ({ const Value t165379[] = {K_72535}; call(G.dayOf2_2789, undefined, t165379, uint32_t(1)); })}; call(G.season3_2841, undefined, t165378, uint32_t(2)); }), name_72539); }); truthy(t165381) ? t165381 : listed({Value(80.0), Value(110.0), Value(60.0)}); });
(void)({ const Value t165382 = c2_72544; invoke(t165382, NM(141), SITE(108550), nullptr, uint32_t(0)); });
for (Walk t165383(l_72546); t165383.next();) { Value e_72555 = t165383.now();
if (less(lengthOf(e_72555, SITE(108551)), Value(2.0), 1)) {
(void)f12018(e_72555, c2_72544, at14_72547);
}
}
(void)({ const Value t165389 = (equal(Value(kindOf(col_72549)), TX(88)) ? col_72549 : ({ const Value t165385 = ({ const Value t165384[] = {K_72535}; call(G.near6_2075, undefined, t165384, uint32_t(1)); }); ({ const Value t165386[] = {(truthy(get(K_72535, NM(253), SITE(108553))) ? ({ const Value t165387 = K_72535; ({ const Value t165388[] = {col_72549, Value(0.7)}; invoke(t165387, NM(253), SITE(108552), t165388, uint32_t(2)); }); }) : col_72549)}; call(t165385, undefined, t165386, uint32_t(1)); }); })); set(c2_72544, NM(49), t165389, SITE(108554)); t165389; });
(void)({ const Value t165390 = c2_72544; invoke(t165390, NM(143), SITE(108555), nullptr, uint32_t(0)); });
if (truthy(({ const Value t165391 = get(g_72545, NM(195), SITE(108556)); !truthy(t165391) ? t165391 : Value(((num(h4_72538) * num(get(P14_72536, NM(200), SITE(108557)))) > 16.0)); }))) {
{
(void)({ const Value t165392 = c2_72544; invoke(t165392, NM(141), SITE(108558), nullptr, uint32_t(0)); });
(void)f12018(get(g_72545, NM(195), SITE(108559)), c2_72544, at14_72547);
(void)({ const Value t165396 = ({ const Value t165394 = ({ const Value t165393[] = {K_72535}; call(G.near6_2075, undefined, t165393, uint32_t(1)); }); ({ const Value t165395[] = {listed({Value(96.0), Value(80.0), Value(66.0)})}; call(t165394, undefined, t165395, uint32_t(1)); }); }); set(c2_72544, NM(49), t165396, SITE(108560)); t165396; });
(void)({ const Value t165397 = c2_72544; invoke(t165397, NM(143), SITE(108561), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// komainu 92574
Value w12082(const Call& c) { Globals& G = *now_; (void)c;     Value K_72863 = c[0]; Value P14_72864 = c[1]; Value x_72865 = c[2]; Value d_72866 = c[3]; 
Value f3_72867 = ({ const Value t165844 = ({ const Value t165843[] = {K_72863}; call(G.near6_2075, undefined, t165843, uint32_t(1)); }); ({ const Value t165845[] = {listed({Value(158.0), Value(156.0), Value(146.0)})}; call(t165844, undefined, t165845, uint32_t(1)); }); });
(void)({ const Value t165846 = P14_72864; ({ const Value t165847[] = {Value((num(x_72865) - 0.5)), Value(0.0), Value(1.0), Value(0.9), f3_72867}; invoke(t165846, NM(212), SITE(108777), t165847, uint32_t(5)); }); });
(void)({ const Value t165848 = P14_72864; ({ const Value t165849[] = {listed({listed({Value((num(x_72865) - (0.34 * num(d_72866)))), Value(0.9)}), listed({Value((num(x_72865) - (0.4 * num(d_72866)))), Value(1.5)}), listed({Value((num(x_72865) - (0.16 * num(d_72866)))), Value(1.86)}), listed({add(x_72865, Value((0.02 * num(d_72866)))), Value(2.02)}), listed({add(x_72865, Value((0.3 * num(d_72866)))), Value(1.96)}), listed({add(x_72865, Value((0.36 * num(d_72866)))), Value(1.74)}), listed({add(x_72865, Value((0.2 * num(d_72866)))), Value(1.62)}), listed({add(x_72865, Value((0.3 * num(d_72866)))), Value(0.9)})}), f3_72867}; invoke(t165848, NM(211), SITE(108778), t165849, uint32_t(2)); }); });
return undefined;
}
// quay3 93329
Value w12105(const Call& c) { Globals& G = *now_; (void)c;     Value K_73020 = c[0]; Value P14_73021 = c[1]; Value w_73022 = c[2]; Value T4_73023 = c[3]; Value s2_73024 = c[4]; 
(void)({ const Value t166136 = P14_73021; ({ const Value t166137[] = {Value((-num(w_73022))), Value((-9.0)), Value((2.0 * num(w_73022))), Value(11.0), ({ const Value t166138 = T4_73023; ({ const Value t166139[] = {listed({Value(168.0), Value(166.0), Value(156.0)})}; invoke(t166138, NM(206), SITE(108911), t166139, uint32_t(1)); }); })}; invoke(t166136, NM(212), SITE(108912), t166137, uint32_t(5)); }); });
(void)({ const Value t166140 = P14_73021; ({ const Value t166141[] = {Value((-num(w_73022))), Value(0.6), Value((2.0 * num(w_73022))), Value(1.6), ({ const Value t166142 = T4_73023; ({ const Value t166143[] = {(equal(s2_73024, ({ 0.0; undefined; })) ? listed({Value(150.0), Value(150.0), Value(144.0)}) : listed({Value(110.0), Value(127.0), Value(84.0)}))}; invoke(t166142, NM(206), SITE(108913), t166143, uint32_t(1)); }); }), Value(false)}; invoke(t166140, NM(212), SITE(108914), t166141, uint32_t(6)); }); });
if (!equal(s2_73024, ({ 0.0; undefined; }))) {
{
{ double e_73025 = 0.0;
for (; (e_73025 < 14.0); (e_73025 = (e_73025 + 1.0))) {
if ((std::fabs((e_73025 - 6.5)) > 2.4)) {
(void)({ const Value t166145[] = {K_73020, P14_73021, Value(({ double t166147 = ((-num(w_73022)) + 8.0); (t166147 + (({ double t166146 = e_73025; (t166146 * ((2.0 * num(w_73022)) - 16.0)); }) / 13.0)); })), Value((8.0 + (4.0 * num(({ const Value t166148[] = {s2_73024, Value(e_73025)}; call(G.hash_29, undefined, t166148, uint32_t(2)); }))))), TX(2245), Value(Jmod(e_73025, 6.0)), null, Value(1.6)}; call(G.grow2_2842, undefined, t166145, uint32_t(8)); });
}
} }
}
}
return undefined;
}
// diamond 94716
Value w12212(const Call& c) { Globals& G = *now_; (void)c;     Value K_73809 = c[0]; Value P14_73810 = c[1]; Value a2_73811 = c[2]; Value b_73812 = c[3]; Value r_73813 = c[4]; Value draw4_73814 = c[5]; 
(void)({ const Value t168383 = P14_73810; ({ const Value t168384[] = {listed({listed({Value((num(a2_73811) - num(r_73813))), b_73812}), listed({a2_73811, add(b_73812, r_73813)}), listed({add(a2_73811, r_73813), b_73812}), listed({a2_73811, Value((num(b_73812) - num(r_73813)))})}), ({ const Value t168386 = ({ const Value t168385[] = {K_73809}; call(G.near6_2075, undefined, t168385, uint32_t(1)); }); ({ const Value t168387[] = {listed({Value(240.0), Value(196.0), Value(40.0)})}; call(t168386, undefined, t168387, uint32_t(1)); }); })}; invoke(t168383, NM(211), SITE(110086), t168384, uint32_t(2)); }); });
(void)({ Value t168389; t168389 = ({ const Value t168390 = draw4_73814; if (t168390.none()) goto L168388; call(t168390, undefined, nullptr, uint32_t(0)); }); L168388: t168389; });
return undefined;
}
// anglers 95383
Value w12286(const Call& c) { Globals& G = *now_; (void)c;     Value K_74288 = c[0]; Value q2_74289 = c[1]; Value T4_74290 = c[2]; 
if ((less(({ const Value t169893 = get(K_74288, NM(63), SITE(110981)); ({ const Value t169894[] = {add(get(q2_74289, NM(64), SITE(110982)), Value(4.0)), Value(70.0)}; invoke(t169893, NM(6), SITE(110983), t169894, uint32_t(2)); }); }), Value(0.6), 1) && less(({ const Value t169895 = get(K_74288, NM(63), SITE(110984)); ({ const Value t169896[] = {add(get(q2_74289, NM(64), SITE(110985)), Value(4.0)), Value(96.0)}; invoke(t169895, NM(6), SITE(110986), t169896, uint32_t(2)); }); }), Value(0.6), 1))) {
return undefined;
}
double n3_74291 = (1.0 + double(i32((num(({ const Value t169897 = T4_74290; ({ const Value t169898[] = {Value(1.0)}; invoke(t169897, NM(108), SITE(110987), t169898, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); Value P14_74292 = ({ const Value t169899[] = {K_74288, T4_74290}; call(G.at7_2945, undefined, t169899, uint32_t(2)); });
{ double j_74293 = 0.0;
for (; (j_74293 < n3_74291); (j_74293 = (j_74293 + 1.0))) {
{
(void)({ const Value t169901 = K_74288; ({ const Value t169902[] = {({ Value t169903 = get(q2_74289, NM(64), SITE(110988)); add(t169903, Value((j_74293 * 3.0))); }), get(q2_74289, NM(88), SITE(110989)), ({ Obj* t169904 = object(6); copyInto(t169904, ({ const Value t169905 = K_74288; ({ const Value t169906[] = {({ Value t169907 = get(q2_74289, NM(92), SITE(110990)); add(t169907, Value(j_74293)); })}; invoke(t169905, NM(330), SITE(110991), t169906, uint32_t(1)); }); })); t169904->put(NM(95), TX(856)); t169904->put(NM(517), TX(918)); t169904->put(NM(96), Value(1.0)); t169904->put(NM(125), Value(2.0)); t169904->put(NM(126), TX(8199)); Value{t169904}; })}; invoke(t169901, NM(107), SITE(110992), t169902, uint32_t(3)); }); });
double w_74294 = (0.08 * std::sin(({ double t169908 = (num(get(K_74288, NM(105), SITE(110993))) * 0.9); (t169908 + j_74293); })));
(void)({ const Value t169909 = P14_74292; ({ const Value t169910[] = {listed({listed({Value(((j_74293 * 3.0) + 0.4)), Value(0.9)}), listed({Value(((j_74293 * 3.0) + 1.6)), Value(2.6), Value(((j_74293 * 3.0) + 3.4)), Value((2.9 + w_74294))})}), null, get(T4_74290, NM(205), SITE(110994))}; invoke(t169909, NM(461), SITE(110995), t169910, uint32_t(3)); }); });
(void)({ const Value t169911 = P14_74292; ({ const Value t169912[] = {listed({listed({listed({Value(((j_74293 * 3.0) + 3.4)), Value((2.9 + w_74294))}), listed({Value(((j_74293 * 3.0) + 3.6)), Value(1.2)})})}), get(T4_74290, NM(205), SITE(110996)), Value(0.5)}; invoke(t169911, NM(213), SITE(110997), t169912, uint32_t(3)); }); });
(void)({ const Value t169913 = P14_74292; ({ const Value t169914[] = {Value(((j_74293 * 3.0) - 0.8)), Value(0.0), Value(0.5), Value(0.36), ({ const Value t169916 = ({ const Value t169915[] = {K_74288}; call(G.near6_2075, undefined, t169915, uint32_t(1)); }); ({ const Value t169917[] = {listed({Value(70.0), Value(130.0), Value(190.0)})}; call(t169916, undefined, t169917, uint32_t(1)); }); })}; invoke(t169913, NM(212), SITE(110998), t169914, uint32_t(5)); }); });
}
} }
return undefined;
}
// photographers 95616
Value w12314(const Call& c) { Globals& G = *now_; (void)c;     Value K_74468 = c[0]; Value q2_74469 = c[1]; Value T4_74470 = c[2]; 
double n3_74471 = (1.0 + double(i32((num(({ const Value t170372 = T4_74470; ({ const Value t170373[] = {Value(1.0)}; invoke(t170372, NM(108), SITE(111220), t170373, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value P14_74472 = ({ const Value t170374[] = {K_74468, T4_74470}; call(G.at7_2945, undefined, t170374, uint32_t(2)); }); Value f3_74473 = ({ const Value t170375[] = {K_74468}; call(G.near6_2075, undefined, t170375, uint32_t(1)); });
{ double j_74474 = 0.0;
for (; (j_74474 < n3_74471); (j_74474 = (j_74474 + 1.0))) {
{
double a2_74475 = (j_74474 * 1.7);
(void)({ const Value t170377 = P14_74472; ({ const Value t170378[] = {listed({listed({listed({Value((a2_74475 + 0.4)), Value(0.0)}), listed({Value((a2_74475 + 0.6)), Value(1.3)})}), listed({listed({Value((a2_74475 + 0.8)), Value(0.0)}), listed({Value((a2_74475 + 0.6)), Value(1.3)})}), listed({listed({Value((a2_74475 + 0.6)), Value(0.0)}), listed({Value((a2_74475 + 0.6)), Value(1.3)})})}), ({ const Value t170379[] = {listed({Value(50.0), Value(52.0), Value(56.0)})}; call(f3_74473, undefined, t170379, uint32_t(1)); }), Value(1.0)}; invoke(t170377, NM(213), SITE(111221), t170378, uint32_t(3)); }); });
(void)({ const Value t170380 = P14_74472; ({ const Value t170381[] = {Value((a2_74475 + 0.45)), Value(1.3), Value(0.3), Value(0.2), ({ const Value t170382[] = {listed({Value(36.0), Value(38.0), Value(42.0)})}; call(f3_74473, undefined, t170382, uint32_t(1)); })}; invoke(t170380, NM(212), SITE(111222), t170381, uint32_t(5)); }); });
(void)({ const Value t170383 = P14_74472; ({ const Value t170384[] = {Value((a2_74475 + 0.7)), Value(1.34), Value(0.24), Value(0.12), ({ const Value t170385[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(f3_74473, undefined, t170385, uint32_t(1)); })}; invoke(t170383, NM(212), SITE(111223), t170384, uint32_t(5)); }); });
(void)({ const Value t170386 = K_74468; ({ const Value t170387[] = {add(get(q2_74469, NM(64), SITE(111224)), Value(a2_74475)), get(q2_74469, NM(88), SITE(111225)), ({ Obj* t170388 = object(6); copyInto(t170388, ({ const Value t170389 = K_74468; ({ const Value t170390[] = {({ Value t170391 = get(q2_74469, NM(92), SITE(111226)); add(t170391, Value(j_74474)); })}; invoke(t170389, NM(330), SITE(111227), t170390, uint32_t(1)); }); })); t170388->put(NM(95), TX(647)); t170388->put(NM(96), Value(1.0)); t170388->put(NM(10), TX(62)); t170388->put(NM(125), Value(1.0)); t170388->put(NM(126), TX(8217)); Value{t170388}; })}; invoke(t170386, NM(107), SITE(111228), t170387, uint32_t(3)); }); });
}
} }
return undefined;
}
// hills3 96171
Value w12370(const Call& c) { Globals& G = *now_; (void)c;     Value X_74719 = c[0]; Value z_74720 = c[1]; Value base9_74721 = c[2]; Value k_74722 = c[3]; Value sd_74723 = c[4]; Value w_74724 = c[5]; 
Value n3_74725 = ({ const Value t170909[] = {sd_74723, k_74722, X_74719, Value(((num(z_74720) * 0.4) + 180.0)), Value(((num(z_74720) * 0.15) + 60.0)), Value(((num(z_74720) * 0.05) + 20.0))}; call(G.N34_2993, undefined, t170909, uint32_t(6)); }); double off3_74726 = Jmax(0.0, (num(z_74720) - 42.0)); Value r_74727 = ({ const Value t170910[] = {sd_74723, add(k_74722, Value(100.0)), X_74719, Value(((num(z_74720) * 0.24) + 190.0))}; call(G.ribs2_2995, undefined, t170910, uint32_t(4)); }); Value view10_74728 = ({ const Value t170911[] = {w_74724, X_74719}; call(G.open6_3001, undefined, t170911, uint32_t(2)); }); double side7_74729 = ({ Value t170914 = ({ const Value t170912[] = {({ const Value t170913[] = {sd_74723, Value(610.0), Value((num(X_74719) / 900.0))}; call(G.noise_30, undefined, t170913, uint32_t(3)); }), Value((-0.42)), Value(0.1)}; call(G.ease_28, undefined, t170912, uint32_t(3)); }); (num(t170914) * (1.0 - (0.95 * num(view10_74728)))); });
if (less(z_74720, Value(60.0), 0)) {
return add(base9_74721, Value(((off3_74726 * 0.06) * side7_74729)));
}
return ({ Value t170918 = ({ Value t170917 = add(base9_74721, Value((((side7_74729 * Jmin(off3_74726, 420.0)) * 0.42) * (0.35 + (0.9 * num(r_74727)))))); add(t170917, Value(({ double t170916 = (less(z_74720, Value(420.0), 1) ? ({ double t170915 = (60.0 + ((Jmin(num(z_74720), 6000.0) * 0.052) * num(r_74727))); (t170915 + (less(z_74720, Value(8000.0), 1) ? (500.0 * num(r_74727)) : 0.0)); }) : 0.0); (t170916 * (1.0 - (0.9 * num(view10_74728)))); }))); }); add(t170918, Value(((Jmin(off3_74726, 300.0) * 0.04) * num(n3_74725)))); });
}
// pt 98172
Value f12505(Value u_75330, Value y_75331, Value v_75332, Value m3_75308, Value U2_75306, Value V3_75307) { 
return listed({({ Value t171963 = ({ Value t171962 = element(m3_75308, 0.0); add(t171962, Value((num(element(U2_75306, 0.0)) * num(u_75330)))); }); add(t171963, Value((num(element(V3_75307, 0.0)) * num(v_75332)))); }), add(({ Value t171964 = element(m3_75308, 1.0); add(t171964, Value((num(element(U2_75306, 1.0)) * num(u_75330)))); }), y_75331), ({ Value t171966 = ({ Value t171965 = element(m3_75308, 2.0); add(t171965, Value((num(element(U2_75306, 2.0)) * num(u_75330)))); }); add(t171966, Value((num(element(V3_75307, 2.0)) * num(v_75332)))); })});
}
// plastic 99152
Value w12570(const Call& c) { Globals& G = *now_; (void)c;     Value K_75720 = c[0]; Value a2_75721 = c[1]; Value b_75722 = c[2]; 
{ double X_75723 = (std::ceil((num(a2_75721) / 2.0)) * 2.0);
for (; less(Value(X_75723), b_75722, 0); (void)(X_75723 = (X_75723 + 2.0))) {
{
Value c2_75724 = (truthy(double(i32(Jround((X_75723 / 2.0))) & i32(1.0))) ? listed({Value(164.0), Value(74.0), Value(60.0)}) : listed({Value(198.0), Value(196.0), Value(188.0)}));
(void)({ const Value t172504 = K_75720; ({ const Value t172505[] = {listed({listed({Value((X_75723 + 0.03)), Value(0.0), Value(0.0)}), listed({Value((X_75723 + 1.97)), Value(0.0), Value(0.0)}), listed({Value((X_75723 + 1.9)), Value(0.92), Value(0.16)}), listed({Value((X_75723 + 0.1)), Value(0.92), Value(0.16)})}), ({ const Value t172506[] = {c2_75724, Value(0.92)}; call(G.dim5_3127, undefined, t172506, uint32_t(2)); })}; invoke(t172504, NM(625), SITE(112578), t172505, uint32_t(2)); }); });
(void)({ const Value t172507 = K_75720; ({ const Value t172508[] = {Value((X_75723 + 0.35)), Value((X_75723 + 1.65)), Value(0.3), Value(0.52), Value(0.03), ({ const Value t172509[] = {c2_75724, Value(0.78)}; call(G.dim5_3127, undefined, t172509, uint32_t(2)); })}; invoke(t172507, NM(317), SITE(112579), t172508, uint32_t(6)); }); });
(void)({ const Value t172510 = K_75720; ({ const Value t172511[] = {Value((X_75723 + 0.1)), Value((X_75723 + 1.9)), Value(0.16), Value(0.36), Value(0.92), Value(0.92), ({ const Value t172512[] = {c2_75724, Value(1.06)}; call(G.dim5_3127, undefined, t172512, uint32_t(2)); })}; invoke(t172510, NM(397), SITE(112580), t172511, uint32_t(7)); }); });
}
} }
return undefined;
}
// closed 100626
Value w12670(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_76221 = c[0]; Value b_76222 = c[1]; 
return ({ const Value t173849 = ({ const Value t173848[] = {get(self, NM(30), SITE(113440)), a2_76221, b_76222}; call(G.locksNear_2485, undefined, t173848, uint32_t(3)); }); ({ const Value t173850[] = {Value(function(w12671, "", 1, {}, 2))}; invoke(t173849, NM(41), SITE(113441), t173850, uint32_t(1)); }); });
}
// function 100727
Value w12696(const Call& c) { (void)c;     Value p_76344 = c[0]; Value q3_76345 = c[1]; 
return Value(({ Value t174029 = get(p_76344, NM(75), SITE(113619)); (num(t174029) - num(get(q3_76345, NM(75), SITE(113620)))); }));
}
// function 100798
Value w12729(const Call& c) { (void)c;   const Value o_76427 = c.fn->held_()[0]; const Value u_76428 = c.fn->held_()[1];  Value e_76430 = c[0]; Value n3_76431 = c[1]; 
return add(e_76430, element(listed({o_76427, u_76428}), n3_76431));
}
// bar3 100977
Value f12768(double d0_76685, double d1_76686, double x02_76687, Value x12_76688, Value col_76689, double y_76690, Value F6_76602, Value g_76662, Value L2_76601, Value pt_76603) { 
Value p_76691 = ({ const Value t174594[] = {add(g_76662, Value(d0_76685))}; call(F6_76602, undefined, t174594, uint32_t(1)); }); Value r_76692 = ({ const Value t174595[] = {add(g_76662, Value(d1_76686))}; call(F6_76602, undefined, t174595, uint32_t(1)); });
(void)({ const Value t174596 = L2_76601; ({ const Value t174597[] = {({ const Value t174598[] = {p_76691, Value(x02_76687), Value(y_76690)}; call(pt_76603, undefined, t174598, uint32_t(3)); }), ({ const Value t174599[] = {p_76691, x12_76688, Value(y_76690)}; call(pt_76603, undefined, t174599, uint32_t(3)); }), ({ const Value t174600[] = {r_76692, x12_76688, Value(y_76690)}; call(pt_76603, undefined, t174600, uint32_t(3)); }), ({ const Value t174601[] = {r_76692, Value(x02_76687), Value(y_76690)}; call(pt_76603, undefined, t174601, uint32_t(3)); }), col_76689, Value(18.0)}; invoke(t174596, NM(1605), SITE(113836), t174597, uint32_t(6)); }); });
return undefined;
}
// at14 101036
Value f12785(double i_76777, double j_76778, double nu_76725, Value pts3_76736, double nv_76726, Value d_76709, Value F6_76712, Value pt_76713, Value G15_76724, Value out8_76717) { 
double n3_76779 = ((Jmod(i_76777, nu_76725) * 10.0) + j_76778);
Value p_76780 = ({ const Value t174716 = pts3_76736; ({ const Value t174717[] = {Value(n3_76779)}; invoke(t174716, NM(159), SITE(113912), t174717, uint32_t(1)); }); });
if (!truthy(p_76780)) {
(void)({ const Value t174718 = pts3_76736; ({ const Value t174719[] = {Value(n3_76779), (p_76780 = f12778(Jmod(i_76777, nu_76725), j_76778, nu_76725, nv_76726, d_76709, F6_76712, pt_76713, G15_76724, out8_76717))}; invoke(t174718, NM(162), SITE(113913), t174719, uint32_t(2)); }); });
}
return p_76780;
}
// function 101324
Value w12880(const Call& c) { (void)c;   const Value s2_77233 = c.fn->held_()[0];  Value p_77240 = c[0]; Value q2_77241 = c[1]; 
return Value(({ Value t175237 = ({ const Value t175233 = p_77240; ({ const Value t175234[] = {s2_77233}; invoke(t175233, NM(312), SITE(114291), t175234, uint32_t(1)); }); }); (num(t175237) - num(({ const Value t175235 = q2_77241; ({ const Value t175236[] = {s2_77233}; invoke(t175235, NM(312), SITE(114292), t175236, uint32_t(1)); }); }))); }));
}
// quad2 101627
Value f12915(Value p_77413, Value q2_77414, Value r_77415, Value w_77416, Value F6_77398) { 
for (Walk t175580(listed({p_77413, q2_77414, r_77415, p_77413, r_77415, w_77416})); t175580.next();) { Value e2_77417 = t175580.now();
(void)({ Arr* t175581 = array(1); spread(t175581, e2_77417); const Value t175581r = call(F6_77398, undefined, t175581->a, uint32_t(t175581->n)); keep(t175581); t175581r; });
}
return undefined;
}
// mix7 102922
Value w12993(const Call& c) { (void)c;     Value a2_77679 = c[0]; Value b_77680 = c[1]; Value t_77681 = c[2]; 
return add(a2_77679, Value(((num(b_77680) - num(a2_77679)) * num(t_77681))));
}
// flow 103306
Value w13019(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_77759 = c[0]; Value rate_77760 = c[1]; Value dt_77761 = c[2]; 
Value a2_77762 = get(self, NM(2563), SITE(115063));
(void)({ const Value t176091 = a2_77762; const Value t176092 = n3_77759; const Value t176093 = element(t176091, t176092); const Value t176094 = add(t176093, Value((num(rate_77760) * num(dt_77761)))); put(t176091, t176092, t176094); t176094; });
double k_77763 = double(i32(num(element(a2_77762, n3_77759))) | i32(0.0));
(void)({ const Value t176095 = a2_77762; const Value t176096 = n3_77759; const Value t176097 = element(t176095, t176096); const double t176098 = (num(t176097) - k_77763); put(t176095, t176096, Value(t176098)); t176098; });
return Value(Jmin(k_77763, 6.0));
}
// japan 104158
Value w13040(const Call& c) { (void)c;     Value R3_77880 = c[0]; 
return (truthy(get(R3_77880, NM(1618), SITE(115212))) ? listed({listed({Value(900.0), Value(600.0), Value(330.0), Value(1.0)}), listed({Value(1800.0), Value(900.0), Value(330.0), Value(0.6)}), listed({Value(3600.0), Value(1800.0), Value(330.0), Value(0.34)})}) : null);
}
// function 104785
Value w13138(const Call& c) { (void)c;   const Value sh3_78278 = c.fn->held_()[0];  Value v_78281 = c[0]; 
return Value((num(v_78281) * num(sh3_78278)));
}
// pts3 105051
Value f13203(double x02_78551, double x12_78552, double d_78553) { 
Value l_78554 = listed({Value(x02_78551)});
{ double X_78555 = ((std::floor(((x02_78551 / d_78553) + 0.000001)) * d_78553) + d_78553);
for (; (X_78555 < (x12_78552 - 0.01)); (void)(X_78555 = (X_78555 + d_78553))) {
(void)({ const Value t177933 = l_78554; ({ const Value t177934[] = {Value(X_78555)}; invoke(t177933, NM(5), SITE(116550), t177934, uint32_t(1)); }); });
} }
(void)({ const Value t177935 = l_78554; ({ const Value t177936[] = {Value(x12_78552)}; invoke(t177935, NM(5), SITE(116551), t177936, uint32_t(1)); }); });
return l_78554;
}
// hang 105199
Value w13232(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value out8_78766 = c[0]; Value S03_78767 = c[1]; Value S110_78768 = c[2]; Value tun_78769 = c[3]; Value all6_78770 = c[4]; 
Value w_78771 = get(self, NM(30), SITE(116764)); Value st4_78772 = get(self, NM(103), SITE(116765)); Value sd_78773 = get(w_78771, NM(86), SITE(116766));
for (Walk t178150(listed({Value((-1.0)), Value(1.0)})); t178150.next();) { Value side7_78774 = t178150.now();
(void)({ const Value t178151 = row({98.0, 116.0, 140.0, 172.0, 214.0, 268.0, 338.0, 430.0, 550.0}); ({ const Value t178152[] = {Value(function(w13233, "", 2, {S03_78767, S110_78768, side7_78774, sd_78773, tun_78769, out8_78766, st4_78772, all6_78770, self}, 2))}; invoke(t178151, NM(12), SITE(116767), t178152, uint32_t(1)); }); });
}
return undefined;
}
// function 105259
Value w13243(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_78850 = c.fn->held_()[0]; const Value ch2_78815 = c.fn->held_()[1];  Value e_78851 = c[0]; 
return Value(({ double t178365 = std::fabs(({ Value t178364 = get(e_78851, NM(64), SITE(116973)); (num(t178364) - f13242(q2_78850, ch2_78815)); })); less(Value(t178365), add(get(G.STOP_553, NM(80), SITE(116974)), Value(20.0)), 0); }));
}
// quad2 105548
Value f13284(Value a2_79106, Value b_79107, Value d_79108, Value e_79109, double k_79110, Value L2_79079, Value pt_79088, Value C4_79085, Value W8_79089) { 
return ({ const Value t178888 = L2_79079; ({ const Value t178889[] = {({ Arr* t178890 = array(1); spread(t178890, a2_79106); const Value t178890r = call(pt_79088, undefined, t178890->a, uint32_t(t178890->n)); keep(t178890); t178890r; }), ({ Arr* t178891 = array(1); spread(t178891, b_79107); const Value t178891r = call(pt_79088, undefined, t178891->a, uint32_t(t178891->n)); keep(t178891); t178891r; }), ({ Arr* t178892 = array(1); spread(t178892, d_79108); const Value t178892r = call(pt_79088, undefined, t178892->a, uint32_t(t178892->n)); keep(t178892); t178892r; }), ({ Arr* t178893 = array(1); spread(t178893, e_79109); const Value t178893r = call(pt_79088, undefined, t178893->a, uint32_t(t178893->n)); keep(t178893); t178893r; }), ({ const Value t178894 = C4_79085; ({ const Value t178895[] = {Value(function(w13285, "", 1, {Value(k_79110)}, 2))}; invoke(t178894, NM(41), SITE(117694), t178895, uint32_t(1)); }); }), Value(0.0), ({ Arr* t178896 = array(1); spread(t178896, a2_79106); const Value t178896r = call(W8_79089, undefined, t178896->a, uint32_t(t178896->n)); keep(t178896); t178896r; }), ({ Arr* t178897 = array(1); spread(t178897, b_79107); const Value t178897r = call(W8_79089, undefined, t178897->a, uint32_t(t178897->n)); keep(t178897); t178897r; }), ({ Arr* t178898 = array(1); spread(t178898, d_79108); const Value t178898r = call(W8_79089, undefined, t178898->a, uint32_t(t178898->n)); keep(t178898); t178898r; }), ({ Arr* t178899 = array(1); spread(t178899, e_79109); const Value t178899r = call(W8_79089, undefined, t178899->a, uint32_t(t178899->n)); keep(t178899); t178899r; })}; invoke(t178888, NM(1605), SITE(117695), t178889, uint32_t(10)); }); });
}
// mixc9 106193
Value w13351(const Call& c) { (void)c;     Value a2_79528 = c[0]; Value b_79529 = c[1]; Value t_79530 = c[2]; 
return ({ const Value t179891 = a2_79528; ({ const Value t179892[] = {Value(function(w13352, "", 2, {b_79529, t_79530}, 2))}; invoke(t179891, NM(41), SITE(118737), t179892, uint32_t(1)); }); });
}
// back 108239
Value w13470(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79917 = c[0]; 
for (Walk t180919(listed({listed({Value(70.0), Value(91.0)}), listed({Value(140.0), Value(91.0)}), listed({Value(190.0), Value(86.0)}), listed({Value(230.0), Value(81.0)})})); t180919.next();) { const Value t180920 = listOf(t180919.now()); Value y_79918 = element(t180920, 0.0); Value x_79919 = element(t180920, 1.0);
(void)({ const Value t180921 = P14_79917; ({ const Value t180922[] = {({ const Value t180923[] = {Value((num(x_79919) - 4.0)), y_79918, add(x_79919, Value(3.0)), add(y_79918, Value(6.0)), Value(1.4)}; call(G.bx_3413, undefined, t180923, uint32_t(5)); }), TX(2434), Value(0.8)}; invoke(t180921, NM(76), SITE(119102), t180922, uint32_t(3)); }); });
}
(void)({ const Value t180924 = P14_79917; ({ const Value t180925[] = {TX(8371), Value(0.9), TX(2429), Value(0.9)}; invoke(t180924, NM(168), SITE(119103), t180925, uint32_t(4)); }); });
(void)({ const Value t180926 = P14_79917; ({ const Value t180927[] = {TX(8372), Value(0.6), TX(2429), Value(0.7)}; invoke(t180926, NM(1753), SITE(119104), t180927, uint32_t(4)); }); });
(void)({ const Value t180928[] = {P14_79917, ({ const Value t180929[] = {listed({Value(8.0), Value(156.0), Value(5.0)}), listed({Value(77.0), Value(156.0), Value(5.0)}), listed({Value(72.0), Value(222.0), Value(8.0)}), listed({Value(8.0), Value(224.0), Value(5.0)})}; call(G.pp_3412, undefined, t180929, uint32_t(4)); }), Value(156.0), Value(224.0)}; call(G.pane4_3455, undefined, t180928, uint32_t(4)); });
(void)({ const Value t180930[] = {P14_79917, Value(36.0), Value(57.0), TX(2434), Value(97.0), Value(86.0), Value(0.0)}; call(G.bump2_6159, undefined, t180930, uint32_t(7)); });
(void)({ const Value t180931 = P14_79917; ({ const Value t180932[] = {({ const Value t180933[] = {Value((-44.0)), Value(56.0), Value(44.0), Value(58.4), Value(1.0)}; call(G.bx_3413, undefined, t180933, uint32_t(5)); }), TX(1414)}; invoke(t180931, NM(166), SITE(119105), t180932, uint32_t(2)); }); });
(void)({ const Value t180934[] = {P14_79917, listed({listed({Value(88.0), Value(84.0)}), listed({Value(98.5), Value(84.0)}), listed({Value(97.6), Value(134.0)}), listed({Value(89.6), Value(134.0)})}), TX(8373), Value(true), Value(1.6)}; call(G.lam_6156, undefined, t180934, uint32_t(5)); });
(void)({ const Value t180935 = P14_79917; ({ const Value t180936[] = {({ const Value t180937[] = {Value((-6.0)), Value(106.0), Value(3.0), Value(118.0), Value(2.0)}; call(G.bx_3413, undefined, t180937, uint32_t(5)); }), TX(2434)}; invoke(t180935, NM(166), SITE(119106), t180936, uint32_t(2)); }); });
(void)({ const Value t180938 = P14_79917; ({ const Value t180939[] = {({ const Value t180940[] = {Value((-59.0)), Value(86.0), Value((-2.0)), Value(104.0), Value(2.0)}; call(G.bx_3413, undefined, t180940, uint32_t(5)); }), TX(1406), Value(0.6)}; invoke(t180938, NM(166), SITE(119107), t180939, uint32_t(3)); }); });
(void)({ const Value t180941[] = {P14_79917, Value(95.0), TX(1812), Value((-30.0))}; call(G.plate4_6160, undefined, t180941, uint32_t(4)); });
(void)({ const Value t180942 = P14_79917; ({ const Value t180943[] = {TX(1411), ({ const Value t180944[] = {Value((-10.0)), Value(250.0), Value(10.0), Value(252.6), Value(1.0)}; call(G.bx_3413, undefined, t180944, uint32_t(5)); })}; invoke(t180942, NM(225), SITE(119108), t180943, uint32_t(2)); }); });
(void)({ const Value t180945[] = {P14_79917, Value((-58.0)), Value(33.0), Value(3.0)}; call(G.pipe2_3428, undefined, t180945, uint32_t(4)); });
return undefined;
}
// function 109397
Value w13560(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_80101 = c.fn->held_()[0];   
(void)({ const Value t182358[] = {P14_80101, Value(26.0), Value(116.0), Value(0.9), Value(0.4)}; call(G.seat_3424, undefined, t182358, uint32_t(5)); });
(void)f4299(P14_80101, Value(26.0), Value(138.0), Value(0.7), 0.5);
return undefined;
}
// lid 110898
Value w13672(const Call& c) { (void)c;     Value P14_80381 = c[0]; 
(void)({ const Value t183813 = P14_80381; ({ const Value t183814[] = {TX(8534), TX(2479), Value(0.9)}; invoke(t183813, NM(166), SITE(119939), t183814, uint32_t(3)); }); });
return undefined;
}
// moonface 111801
Value w13729(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80550 = c[0]; Value w_80551 = c[1]; Value v_80552 = c[2]; Value y_80553 = c[3]; Value foot7_80554 = c[4]; 
(void)f4330(P14_80550, v_80552, TX(35), made(SHAPE(1952), {Value((num(element(v_80552, 1.0)) * 0.5)), ({ const Value t184939[] = {element(v_80552, 0.0), element(v_80552, 2.0), Value(0.48)}; call(G.I_3411, undefined, t184939, uint32_t(3)); }), Value(1.25), Value(0.0), Value(3.4)}));
(void)({ const Value t184940 = P14_80550; ({ const Value t184941[] = {({ const Value t184942[] = {Value((num(element(v_80552, 1.0)) * 0.2)), Value((num(element(v_80552, 2.0)) - 14.0)), Value(((num(element(v_80552, 1.0)) * 0.2) + 22.0)), Value((num(element(v_80552, 2.0)) - 9.0)), Value(1.0)}; call(G.bx_3413, undefined, t184942, uint32_t(5)); }), TX(1414), Value(0.5)}; invoke(t184940, NM(76), SITE(120324), t184941, uint32_t(3)); }); });
Value d_80555 = ({ const Value t184943[] = {y_80553, Value((num(w_80551) - 14.0)), add(y_80553, Value(15.0)), Value((num(w_80551) - 11.0)), Value(6.0)}; call(G.pan2_3415, undefined, t184943, uint32_t(5)); });
(void)({ const Value t184944 = P14_80550; ({ const Value t184945[] = {d_80555, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t184944, NM(166), SITE(120325), t184945, uint32_t(2)); }); });
(void)({ const Value t184946 = P14_80550; ({ const Value t184947[] = {d_80555, Value(0.6), TX(1414), Value(0.8)}; invoke(t184946, NM(168), SITE(120326), t184947, uint32_t(4)); }); });
(void)({ const Value t184948[] = {P14_80550, TX(173), ({ const Value t184949[] = {Value((num(w_80551) - 52.0)), add(y_80553, Value(3.4)), Value((num(w_80551) - 18.0)), add(y_80553, Value(11.6)), Value(3.0)}; call(G.bx_3413, undefined, t184949, uint32_t(5)); })}; call(G.strip2_3530, undefined, t184948, uint32_t(3)); });
(void)({ const Value t184950[] = {P14_80550, TX(1838), ({ const Value t184951[] = {Value((num(w_80551) - 66.0)), add(y_80553, Value(3.4)), Value((num(w_80551) - 57.0)), add(y_80553, Value(11.6)), Value(2.0)}; call(G.bx_3413, undefined, t184951, uint32_t(5)); })}; call(G.strip2_3530, undefined, t184950, uint32_t(3)); });
(void)({ const Value t184952[] = {P14_80550, foot7_80554, add(foot7_80554, Value(24.0)), TX(2448), Value((num(w_80551) - 2.0)), Value((num(w_80551) - 8.0))}; call(G.bump2_6159, undefined, t184952, uint32_t(6)); });
return undefined;
}
// nose 112077
Value w13758(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80617 = c[0]; 
Value d_80618 = ({ const Value t185252[] = {Value((-20.0)), Value(34.0), Value(20.0), Value(57.0), Value(7.0)}; call(G.bx_3413, undefined, t185252, uint32_t(5)); });
(void)({ const Value t185253 = P14_80617; ({ const Value t185254[] = {d_80618, listed({Value(24.0), Value(28.0), Value(31.0)})}; invoke(t185253, NM(166), SITE(120413), t185254, uint32_t(2)); }); });
(void)({ const Value t185255 = P14_80617; ({ const Value t185256[] = {d_80618, Value(34.0), Value(57.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.14)})})}; invoke(t185255, NM(201), SITE(120414), t185256, uint32_t(4)); }); });
(void)({ const Value t185257 = P14_80617; ({ const Value t185258[] = {d_80618, Value(0.6), TX(1414), Value(0.8)}; invoke(t185257, NM(168), SITE(120415), t185258, uint32_t(4)); }); });
(void)({ const Value t185259 = P14_80617; ({ const Value t185260[] = {({ const Value t185261[] = {Value(8.0), Value(46.0), Value(4.0)}; call(G.ov_3414, undefined, t185261, uint32_t(3)); }), listed({Value(110.0), Value(208.0), Value(204.0)})}; invoke(t185259, NM(76), SITE(120416), t185260, uint32_t(2)); }); });
(void)({ const Value t185262 = P14_80617; ({ const Value t185263[] = {({ const Value t185264[] = {Value(8.0), Value(46.0), Value(1.6)}; call(G.ov_3414, undefined, t185264, uint32_t(3)); }), TX(1557), Value(0.8)}; invoke(t185262, NM(76), SITE(120417), t185263, uint32_t(3)); }); });
(void)({ const Value t185265[] = {P14_80617, TX(173), ({ const Value t185266[] = {Value(12.0), Value(25.0), Value(22.0), Value(28.6), Value(1.4)}; call(G.bx_3413, undefined, t185266, uint32_t(5)); })}; call(G.strip2_3530, undefined, t185265, uint32_t(3)); });
(void)({ const Value t185267[] = {P14_80617, TX(1838), ({ const Value t185268[] = {Value(23.0), Value(36.0), Value(25.4), Value(44.0), Value(1.0)}; call(G.bx_3413, undefined, t185268, uint32_t(5)); })}; call(G.strip2_3530, undefined, t185267, uint32_t(3)); });
return undefined;
}
// back 112213
Value w13771(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80642 = c[0]; 
Value e_80643 = ({ const Value t185397[] = {Value(0.0), Value(219.0), Value(96.0), Value(88.0)}; call(G.ov_3414, undefined, t185397, uint32_t(4)); });
(void)({ const Value t185398 = P14_80642; ({ const Value t185399[] = {e_80643, Value(0.9), TX(2429), Value(0.6)}; invoke(t185398, NM(168), SITE(120455), t185399, uint32_t(4)); }); });
(void)({ const Value t185400 = P14_80642; ({ const Value t185401[] = {e_80643, Value(131.0), Value(307.0), listed({listed({Value(0.0), TX(1414), Value(0.28)}), listed({Value(0.45), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1557), Value(0.28)})})}; invoke(t185400, NM(201), SITE(120456), t185401, uint32_t(4)); }); });
(void)({ const Value t185402[] = {P14_80642, Value(50.0), Value(78.0), Value(104.0), Value(326.0), Value(9.0)}; call(G.rungs_3457, undefined, t185402, uint32_t(6)); });
Value m3_80644 = ({ const Value t185403[] = {Value((-34.0)), Value(120.0), Value(34.0), Value(160.0), Value(6.0)}; call(G.bx_3413, undefined, t185403, uint32_t(5)); });
(void)({ const Value t185404 = P14_80642; ({ const Value t185405[] = {m3_80644, TX(2447)}; invoke(t185404, NM(166), SITE(120457), t185405, uint32_t(2)); }); });
(void)({ const Value t185406 = P14_80642; ({ const Value t185407[] = {m3_80644, Value(120.0), Value(160.0), listed({listed({Value(0.0), TX(1414), Value(0.4)}), listed({Value(1.0), TX(1557), Value(0.2)})})}; invoke(t185406, NM(201), SITE(120458), t185407, uint32_t(4)); }); });
(void)({ const Value t185408 = P14_80642; ({ const Value t185409[] = {m3_80644, Value(0.7), TX(1414), Value(0.7)}; invoke(t185408, NM(168), SITE(120459), t185409, uint32_t(4)); }); });
for (Walk t185410(listed({Value((-17.0)), Value(17.0)})); t185410.next();) { Value x_80645 = t185410.now();
{
(void)({ const Value t185411 = P14_80642; ({ const Value t185412[] = {({ const Value t185413[] = {x_80645, Value(140.0), Value(11.0)}; call(G.ov_3414, undefined, t185413, uint32_t(3)); }), TX(2448)}; invoke(t185411, NM(166), SITE(120460), t185412, uint32_t(2)); }); });
(void)({ const Value t185414 = P14_80642; ({ const Value t185415[] = {({ const Value t185416[] = {x_80645, Value(140.0), Value(11.0)}; call(G.ov_3414, undefined, t185416, uint32_t(3)); }), Value(1.4), TX(1414), Value(0.7)}; invoke(t185414, NM(168), SITE(120461), t185415, uint32_t(4)); }); });
(void)({ const Value t185417 = P14_80642; ({ const Value t185418[] = {({ const Value t185419[] = {x_80645, Value(140.0), Value(4.0)}; call(G.ov_3414, undefined, t185419, uint32_t(3)); }), TX(1414)}; invoke(t185417, NM(166), SITE(120462), t185418, uint32_t(2)); }); });
}
}
(void)({ const Value t185420[] = {P14_80642, Value((-112.0)), Value(84.0), Value(112.0), Value(120.0)}; call(G.dust_3535, undefined, t185420, uint32_t(5)); });
(void)({ const Value t185421[] = {P14_80642, Value(112.0), Value(84.0)}; call(G.moontail_3533, undefined, t185421, uint32_t(3)); });
(void)({ const Value t185422 = P14_80642; ({ const Value t185423[] = {TX(1411), ({ const Value t185424[] = {Value((-20.0)), Value(310.0), Value(20.0), Value(314.0), Value(1.6)}; call(G.bx_3413, undefined, t185424, uint32_t(5)); })}; invoke(t185422, NM(225), SITE(120463), t185423, uint32_t(2)); }); });
return undefined;
}
// beat 125232
Value w14444(const Call& c) { (void)c;     Value q2_84381 = c[0]; 
return Value(({ double t209022 = (less(get(q2_84381, NM(1767), SITE(129294)), Value(260.0), 1) ? 1.0 : (less(get(q2_84381, NM(1767), SITE(129293)), Value(110.0), 1) ? 2.0 : (less(get(q2_84381, NM(1767), SITE(129292)), Value(45.0), 1) ? 3.0 : 6.0))); (t209022 * (truthy(get(q2_84381, NM(503), SITE(129295))) ? 2.0 : 1.0)); }));
}
// function 125299
Value w14452(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value K_84389 = c.fn->held_()[0]; const Value m3_84425 = c.fn->held_()[1]; const Value id_84426 = c.fn->held_()[2];   
return ({ const Value t209178 = K_84389; ({ const Value t209179[] = {get(m3_84425, NM(90), SITE(129443)), get(m3_84425, NM(88), SITE(129444)), ({ Obj* t209180 = object(2); copyInto(t209180, ({ const Value t209181[] = {m3_84425, K_84389}; call(G.herdsman_1080, undefined, t209181, uint32_t(2)); })); t209180->put(NM(96), ({ const Value t209187 = ({ Value t209183; t209183 = ({ const Value t209186 = ({ const Value t209184 = get(self, NM(529), SITE(129445)); ({ const Value t209185[] = {id_84426}; invoke(t209184, NM(159), SITE(129446), t209185, uint32_t(1)); }); }); if (t209186.none()) goto L209182; get(t209186, NM(484), SITE(129447)); }); L209182: t209183; }); truthy(t209187) ? t209187 : Value(1.0); })); Value{t209180}; })}; invoke(t209178, NM(107), SITE(129448), t209179, uint32_t(3)); }); });
}
// function 125315
Value w14456(const Call& c) { (void)c;     Value a2_84433 = c[0]; Value b_84434 = c[1]; 
return Value(({ Value t209194 = get(b_84434, NM(312), SITE(129461)); (num(t209194) - num(get(a2_84433, NM(312), SITE(129462)))); }));
}
// function 125583
Value w14490(const Call& c) { (void)c;     Value e_84647 = c[0]; 
return Value(equal(({ Value t209548; t209548 = ({ const Value t209550 = ({ const Value t209549 = e_84647; if (t209549.none()) goto L209547; get(t209549, NM(200), SITE(129743)); }); if (t209550.none()) goto L209547; get(t209550, NM(9), SITE(129744)); }); L209547: t209548; }), TX(8020)));
}
// V3 125663
double f14497(Value y_84717) { 
return ({ double t209727 = ((744.0 + (280.0 * (1.0 - (num(y_84717) / 5.6)))) / 1024.0); (t209727 + (less(y_84717, Value(5.5), 1) ? 0.0012 : (less(y_84717, Value(0.1), 0) ? (-0.0012) : 0.0))); });
}
// look 126910
Value w14598(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_85432 = c[0]; Value cock_85433 = c[1]; Value hood_85434 = c[2]; Value back4_85435 = c[3]; Value off3_85436 = c[4]; Value up6_85437 = c[5]; 
Value W8_85438 = get(st4_85432, NM(1422), SITE(131452));
if (!truthy(W8_85438)) {
return null;
}
Value e_85439 = (truthy(({ const Value t211592 = cock_85433; truthy(t211592) ? t211592 : hood_85434; })) ? listed({off3_85436, up6_85437, Value((-num(back4_85435)))}) : listed({Value(0.0), up6_85437, Value((-num(back4_85435)))})); Value q2_85440 = Value(object());
Value J4_85441 = ({ const Value t211593 = W8_85438; ({ const Value t211594[] = {(truthy(cock_85433) ? TX(12926) : (truthy(hood_85434) ? TX(12927) : TX(305))), e_85439, q2_85440}; invoke(t211593, NM(70), SITE(131453), t211594, uint32_t(3)); }); });
if (!truthy(J4_85441)) {
return null;
}
if (truthy(({ const Value t211595 = cock_85433; !truthy(t211595) ? t211595 : Value(equal(get(get(W8_85438, NM(110), SITE(131454)), NM(9), SITE(131455)), TX(1216))); }))) {
(void)(J4_85441 = ({ const Value t211596 = W8_85438; ({ const Value t211597[] = {J4_85441, e_85439, Value(({ Value t211598 = get(get(W8_85438, NM(489), SITE(131456)), NM(304), SITE(131457)); (num(t211598) - num(get(get(W8_85438, NM(110), SITE(131458)), NM(530), SITE(131459)))); }))}; invoke(t211596, NM(3125), SITE(131460), t211597, uint32_t(3)); }); }));
}
Value a2_85442 = get(({ const Value t211599 = get(self, NM(1415), SITE(131461)); ({ const Value t211600[] = {get(st4_85432, NM(64), SITE(131462)), Value(object())}; invoke(t211599, NM(6), SITE(131463), t211600, uint32_t(2)); }); }), NM(75), SITE(131464)); double c2_85443 = std::cos(num(a2_85442)); double s2_85444 = std::sin(num(a2_85442)); Value E2_85445 = get(self, NM(783), SITE(131465));
(void)({ const Value t211601 = E2_85445; const Value t211602 = Value(0.0); const Value t211603 = element(t211601, t211602); const Value t211604 = add(t211603, Value(({ double t211605 = (c2_85443 * num(get(J4_85441, NM(108), SITE(131466)))); (t211605 + (s2_85444 * num(get(J4_85441, NM(166), SITE(131467))))); }))); put(t211601, t211602, t211604); t211604; });
(void)({ const Value t211606 = E2_85445; const Value t211607 = Value(1.0); const Value t211608 = element(t211606, t211607); const Value t211609 = add(t211608, get(J4_85441, NM(832), SITE(131468))); put(t211606, t211607, t211609); t211609; });
(void)({ const Value t211610 = E2_85445; const Value t211611 = Value(2.0); const Value t211612 = element(t211610, t211611); const Value t211613 = add(t211612, Value(({ double t211614 = (s2_85444 * num(get(J4_85441, NM(108), SITE(131469)))); (t211614 - (c2_85443 * num(get(J4_85441, NM(166), SITE(131470))))); }))); put(t211610, t211611, t211613); t211613; });
return J4_85441;
}
// function 127507
Value w14652(const Call& c) { (void)c;     Value a2_85775 = c[0]; Value b_85776 = c[1]; 
return Value(({ Value t212815 = element(a2_85775, 0.0); (num(t212815) - num(element(b_85776, 0.0))); }));
}
// function 127966
Value w14708(const Call& c) { Globals& G = *now_; (void)c;   const Value p_86017 = c.fn->held_()[0];  const Value t213215 = listOf(c[0]); Value k_86029 = element(t213215, 0.0); Value f3_86030 = element(t213215, 1.0); Value hot3_86031 = element(t213215, 2.0); Value m3_86032 = element(t213215, 3.0); 
double x_86033 = (num(m3_86032) * 13.6);
(void)({ const Value t213216 = p_86017; ({ const Value t213217[] = {k_86029, Value(x_86033), Value(6.6), Value(1.5), (truthy(hot3_86031) ? TX(12943) : TX(1647))}; invoke(t213216, NM(1481), SITE(132983), t213217, uint32_t(5)); }); });
(void)({ const Value t213218 = p_86017; ({ const Value t213219[] = {Value((x_86033 - 0.5)), Value((-4.4)), Value(1.0), Value(9.0), TX(2543)}; invoke(t213218, NM(235), SITE(132984), t213219, uint32_t(5)); }); });
(void)({ const Value t213220 = p_86017; ({ const Value t213221[] = {Value((x_86033 - 0.5)), Value((4.6 - (9.0 * num(({ const Value t213222[] = {f3_86030}; call(G.clamp13_3863, undefined, t213222, uint32_t(1)); }))))), Value(1.0), Value((9.0 * num(({ const Value t213223[] = {f3_86030}; call(G.clamp13_3863, undefined, t213223, uint32_t(1)); })))), (truthy(hot3_86031) ? TX(12943) : TX(3501))}; invoke(t213220, NM(235), SITE(132985), t213221, uint32_t(5)); }); });
return undefined;
}
// function 128098
Value w14720(const Call& c) { (void)c;     Value c2_86063 = c[0]; 
return Value(({ Value t213285 = get(c2_86063, NM(0), SITE(133036)); (num(t213285) - num(f14719(c2_86063))); }));
}
// lcd 128392
Value w14752(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_86259 = c[0]; Value c2_86260 = c[1]; Value ink_86261 = c[2]; Value on13_86262 = c[3]; 
const Value t213716 = c2_86260; needObject(t213716); Value X_86263 = get(t213716, NM(0), SITE(133439)); Value Y_86264 = get(t213716, NM(207), SITE(133440)); Value w_86265 = get(t213716, NM(30), SITE(133441)); Value h4_86266 = get(t213716, NM(167), SITE(133442));
(void)({ const Value t213717 = p_86259; ({ const Value t213718[] = {Value((num(X_86263) - (num(w_86265) / 2.0))), Value((num(Y_86264) - (num(h4_86266) / 2.0))), w_86265, h4_86266, Value(0.3), (truthy(get(c2_86260, NM(190), SITE(133446))) ? ({ const Value t213719[] = {get(c2_86260, NM(1485), SITE(133443))}; call(ink_86261, undefined, t213719, uint32_t(1)); }) : (truthy(on13_86262) ? ({ const Value t213720[] = {get(c2_86260, NM(1485), SITE(133444)), get(c2_86260, NM(3181), SITE(133445))}; call(ink_86261, undefined, t213720, uint32_t(2)); }) : ({ const Value t213721[] = {TX(13013)}; call(ink_86261, undefined, t213721, uint32_t(1)); })))}; invoke(t213717, NM(212), SITE(133447), t213718, uint32_t(6)); }); });
(void)({ Value t213724 = get(p_86259, NM(0), SITE(133448)); ({ const Value t213723 = ({ const Value t213722[] = {TX(4818)}; call(ink_86261, undefined, t213722, uint32_t(1)); }); set(t213724, NM(140), t213723, SITE(133449)); t213723; }); });
(void)({ const double t213725 = 0.2; set(get(p_86259, NM(0), SITE(133450)), NM(144), Value(t213725), SITE(133451)); t213725; });
(void)({ const Value t213726 = get(p_86259, NM(0), SITE(133452)); invoke(t213726, NM(145), SITE(133453), nullptr, uint32_t(0)); });
(void)({ const Value t213730 = (truthy(get(c2_86260, NM(190), SITE(133456))) ? ({ const Value t213727[] = {({ const Value t213728[] = {get(c2_86260, NM(190), SITE(133454))}; call(G.rgb5_3867, undefined, t213728, uint32_t(1)); })}; call(G.css5_3868, undefined, t213727, uint32_t(1)); }) : ({ const Value t213729[] = {get(c2_86260, NM(3187), SITE(133455))}; call(ink_86261, undefined, t213729, uint32_t(1)); })); set(c2_86260, NM(156), t213730, SITE(133457)); t213730; });
return undefined;
}
// function 128708
Value w14795(const Call& c) { (void)c;   const Value uf_86514 = c.fn->held_()[0];  const Value t214254 = listOf(c[0]); Value u_86522 = element(t214254, 0.0); 
return Value(less(u_86522, uf_86514, 1));
}
// door 130251
Value w14904(const Call& c) { Globals& G = *now_; (void)c;     Value D9_86917 = c[0]; 
(void)({ const Value t216264 = D9_86917; ({ const Value t216265[] = {TX(13028), Value(0.4), TX(1414), Value(0.7)}; invoke(t216264, NM(168), SITE(134889), t216265, uint32_t(4)); }); });
Value I2_86918 = TX(13271);
(void)({ const Value t216266 = D9_86917; ({ const Value t216267[] = {I2_86918, listed({Value(24.0), Value(26.0), Value(27.0)})}; invoke(t216266, NM(166), SITE(134890), t216267, uint32_t(2)); }); });
{ double h4_86919 = 10.0;
for (; (h4_86919 < 40.0); (void)(h4_86919 = (h4_86919 + 2.4))) {
(void)({ const Value t216269 = D9_86917; ({ const Value t216270[] = {listed({listed({Value(5.0), Value(h4_86919)}), listed({Value(60.0), Value(h4_86919)})}), Value(0.3), listed({Value(58.0), Value(62.0), Value(65.0)}), Value(0.45)}; invoke(t216269, NM(168), SITE(134891), t216270, uint32_t(4)); }); });
} }
(void)({ const Value t216271 = D9_86917; ({ const Value t216272[] = {I2_86918, Value(0.4), TX(1414), Value(0.8)}; invoke(t216271, NM(313), SITE(134892), t216272, uint32_t(4)); }); });
(void)({ const Value t216273 = D9_86917; ({ const Value t216274[] = {({ const Value t216275 = D9_86917; ({ const Value t216276[] = {Value(9.0), Value(9.6), Value(17.0), Value(11.4), Value(0.8)}; invoke(t216275, NM(212), SITE(134893), t216276, uint32_t(5)); }); }), TX(2466), Value(0.9), Value(1.2)}; invoke(t216273, NM(166), SITE(134894), t216274, uint32_t(4)); }); });
(void)({ const Value t216277 = D9_86917; ({ const Value t216278[] = {({ const Value t216279 = D9_86917; ({ const Value t216280[] = {Value(11.0), Value(15.0), Value(19.6), Value(20.6), Value(1.2)}; invoke(t216279, NM(212), SITE(134895), t216280, uint32_t(5)); }); }), TX(1413), Value(0.95), Value(1.0)}; invoke(t216277, NM(166), SITE(134896), t216278, uint32_t(4)); }); });
(void)({ const Value t216281 = D9_86917; ({ const Value t216282[] = {({ const Value t216283 = D9_86917; ({ const Value t216284[] = {Value(12.4), Value(16.4), Value(18.2), Value(19.4), Value(0.8)}; invoke(t216283, NM(212), SITE(134897), t216284, uint32_t(5)); }); }), TX(1414), Value(0.8), Value(1.0)}; invoke(t216281, NM(166), SITE(134898), t216282, uint32_t(4)); }); });
(void)({ const Value t216285 = D9_86917; ({ const Value t216286[] = {TX(13272), Value(1.0), TX(1413), Value(1.0), Value(2.4)}; invoke(t216285, NM(168), SITE(134899), t216286, uint32_t(5)); }); });
(void)({ const Value t216287 = D9_86917; ({ const Value t216288[] = {TX(13273), Value(3.0), listed({Value(16.0), Value(18.0), Value(19.0)}), Value(1.0), Value(5.0)}; invoke(t216287, NM(168), SITE(134900), t216288, uint32_t(5)); }); });
(void)({ const Value t216289 = D9_86917; ({ const Value t216290[] = {TX(13274), Value(0.5), listed({Value(104.0), Value(108.0), Value(111.0)}), Value(0.7), Value(5.0)}; invoke(t216289, NM(168), SITE(134901), t216290, uint32_t(5)); }); });
(void)({ const Value t216291[] = {D9_86917, Value(7.0), Value(27.0), Value(5.4)}; call(G.speaker4_3927, undefined, t216291, uint32_t(4)); });
(void)({ const Value t216292[] = {D9_86917, Value(21.0), Value(25.0), Value((-4.0)), Value(7.0)}; call(G.crank5_3928, undefined, t216292, uint32_t(5)); });
return undefined;
}
// place 130374
Value w14917(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D9_86950 = get(self, NM(766), SITE(134977)); Value w_86951 = get(get(self, NM(64), SITE(134978)), NM(30), SITE(134979)); Value S37_86952 = get(self, NM(575), SITE(134980)); bool round13_86953 = ({ const bool t216391 = ((!truthy(get(self, NM(618), SITE(134981))) && !truthy(get(D9_86950, NM(1716), SITE(134982)))) && !truthy(get(D9_86950, NM(1881), SITE(134983)))); set(self, NM(40), Value(t216391), SITE(134984)); t216391; }); double k_86954 = (round13_86953 ? ({ double t216392 = (num(w_86951) / 2.0); (t216392 / (num(get(S37_86952, NM(108), SITE(134985))) * 1.17)); }) : (num(w_86951) / (200.0 * Jmax(1.0, num(get(D9_86950, NM(2458), SITE(134986)))))));
return made(SHAPE(1144), {Value(({ double t216393 = (num(w_86951) / 2.0); (t216393 - (round13_86953 ? (num(get(S37_86952, NM(0), SITE(134987))) * k_86954) : 0.0)); })), Value(({ double t216394 = (num(w_86951) / 2.0); (t216394 - (round13_86953 ? (num(get(S37_86952, NM(33), SITE(134988))) * k_86954) : 0.0)); })), Value(k_86954), Value((200.0 * k_86954)), Value((num(w_86951) / 2.0)), Value(0.0), w_86951, w_86951});
}
// facepalm 131306
Value w15000(const Call& c) { Globals& G = *now_; (void)c;     Value o_87342 = c[0]; Value u_87343 = c[1]; 
return ({ const Value t217202[] = {o_87342, Value(G.STAND2_4002), Value(5.0), Value((18.0 * num(({ const Value t217203[] = {Value((num(u_87343) * 2.0))}; call(G.ease9_3985, undefined, t217203, uint32_t(1)); })))), TX(2095), (less(u_87343, Value(0.25), 1) ? TX(497) : TX(2095))}; call(G.pose2_4018, undefined, t217202, uint32_t(6)); });
}
// truck 133537
Value w15146(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_88263 = c[0]; Value v_88264 = c[1]; 
Value r_88265 = get(self, NM(1996), SITE(138191));
if (!truthy(r_88265)) {
return undefined;
}
Value k_88266 = get(v_88264, NM(117), SITE(138192)); Value y_88267 = get(v_88264, NM(33), SITE(138193)); Value X_88268 = ({ const Value t220252 = v_88264; ({ const Value t220253[] = {get(r_88265, NM(0), SITE(138194))}; invoke(t220252, NM(90), SITE(138195), t220253, uint32_t(1)); }); });
if ((less(X_88268, Value((-20.0)), 0) || ({ double t220254 = (num(X_88268) - (7.0 * num(k_88266))); less(Value(t220254), get(v_88264, NM(30), SITE(138196)), 1); }))) {
return undefined;
}

Value Tn_88271 = ({ const Value t220255 = get(self, NM(256), SITE(138197)); truthy(t220255) ? t220255 : Value(function(w15149, "", 1, {}, 2)); });
(void)({ const Value t220257 = ({ const Value t220256 = get(self, NM(3294), SITE(138198)); truthy(t220256) ? t220256 : G.EDGE4_4021; }); set(x_88263, NM(140), t220257, SITE(138199)); t220257; });
(void)({ const Value t220259 = ({ const Value t220258[] = {TX(13323)}; call(Tn_88271, undefined, t220258, uint32_t(1)); }); set(x_88263, NM(49), t220259, SITE(138200)); t220259; });
(void)({ const double t220260 = 1.2; set(x_88263, NM(144), Value(t220260), SITE(138201)); t220260; });
(void)({ const Value t220261 = x_88263; invoke(t220261, NM(141), SITE(138202), nullptr, uint32_t(0)); });
{ double i_88276 = 0.0;
for (; ({ double t220263 = i_88276; less(Value(t220263), lengthOf(G.TRUCK_4052, SITE(138203)), 0); }); (void)(i_88276 = (i_88276 + 2.0))) {
(void)({ const Value t220264 = x_88263; ({ const Value t220265[] = {Value(f15147(({ Value t220266 = G.TRUCK_4052; element(t220266, i_88276); }), X_88268, k_88266)), Value(f15148(({ Value t220267 = G.TRUCK_4052; element(t220267, (i_88276 + 1.0)); }), y_88267, k_88266))}; invoke(t220264, NM(147), SITE(138204), t220265, uint32_t(2)); }); });
} }
(void)({ const Value t220268 = x_88263; invoke(t220268, NM(146), SITE(138205), nullptr, uint32_t(0)); });
(void)({ const Value t220269 = x_88263; invoke(t220269, NM(143), SITE(138206), nullptr, uint32_t(0)); });
(void)({ const Value t220270 = x_88263; invoke(t220270, NM(145), SITE(138207), nullptr, uint32_t(0)); });
(void)({ const Value t220271 = x_88263; invoke(t220271, NM(141), SITE(138208), nullptr, uint32_t(0)); });
(void)({ const Value t220272 = x_88263; ({ const Value t220273[] = {Value(f15147(Value(3.75), X_88268, k_88266)), Value(f15148(Value(2.1), y_88267, k_88266))}; invoke(t220272, NM(148), SITE(138209), t220273, uint32_t(2)); }); });
(void)({ const Value t220274 = x_88263; ({ const Value t220275[] = {Value(f15147(Value(4.6), X_88268, k_88266)), Value(f15148(Value(2.1), y_88267, k_88266))}; invoke(t220274, NM(147), SITE(138210), t220275, uint32_t(2)); }); });
(void)({ const Value t220276 = x_88263; ({ const Value t220277[] = {Value(f15147(Value(5.02), X_88268, k_88266)), Value(f15148(Value(1.45), y_88267, k_88266))}; invoke(t220276, NM(147), SITE(138211), t220277, uint32_t(2)); }); });
(void)({ const Value t220278 = x_88263; ({ const Value t220279[] = {Value(f15147(Value(3.75), X_88268, k_88266)), Value(f15148(Value(1.45), y_88267, k_88266))}; invoke(t220278, NM(147), SITE(138212), t220279, uint32_t(2)); }); });
(void)({ const Value t220280 = x_88263; invoke(t220280, NM(146), SITE(138213), nullptr, uint32_t(0)); });
(void)({ const Value t220282 = ({ const Value t220281[] = {TX(13324)}; call(Tn_88271, undefined, t220281, uint32_t(1)); }); set(x_88263, NM(49), t220282, SITE(138214)); t220282; });
(void)({ const Value t220283 = x_88263; invoke(t220283, NM(143), SITE(138215), nullptr, uint32_t(0)); });
(void)({ const Value t220284 = x_88263; invoke(t220284, NM(145), SITE(138216), nullptr, uint32_t(0)); });
(void)({ const Value t220286 = ({ const Value t220285[] = {TX(13325)}; call(Tn_88271, undefined, t220285, uint32_t(1)); }); set(x_88263, NM(140), t220286, SITE(138217)); t220286; });
(void)({ const double t220287 = 1.6; set(x_88263, NM(144), Value(t220287), SITE(138218)); t220287; });
(void)({ const Value t220288 = x_88263; invoke(t220288, NM(141), SITE(138219), nullptr, uint32_t(0)); });
(void)({ const Value t220289 = x_88263; ({ const Value t220290[] = {Value(f15147(Value(2.3), X_88268, k_88266)), Value(f15148(Value(1.0), y_88267, k_88266))}; invoke(t220289, NM(148), SITE(138220), t220290, uint32_t(2)); }); });
(void)({ const Value t220291 = x_88263; ({ const Value t220292[] = {Value(f15147(Value(0.15), X_88268, k_88266)), Value(f15148(Value(2.1), y_88267, k_88266))}; invoke(t220291, NM(147), SITE(138221), t220292, uint32_t(2)); }); });
(void)({ const Value t220293 = x_88263; ({ const Value t220294[] = {Value(f15147(Value(1.2), X_88268, k_88266)), Value(f15148(Value(1.0), y_88267, k_88266))}; invoke(t220293, NM(147), SITE(138222), t220294, uint32_t(2)); }); });
(void)({ const Value t220295 = x_88263; ({ const Value t220296[] = {Value(f15147(Value(0.15), X_88268, k_88266)), Value(f15148(Value(2.1), y_88267, k_88266))}; invoke(t220295, NM(148), SITE(138223), t220296, uint32_t(2)); }); });
(void)({ const Value t220297 = x_88263; ({ const Value t220298[] = {Value(f15147(({ const Value t220299[] = {Value(0.15), Value((-0.5)), get(r_88265, NM(3293), SITE(138224))}; call(G.mix13_3984, undefined, t220299, uint32_t(3)); }), X_88268, k_88266)), Value(f15148(({ const Value t220300[] = {Value(1.7), Value((0.5 + (0.35 * num(get(r_88265, NM(616), SITE(138225)))))), get(r_88265, NM(3293), SITE(138226))}; call(G.mix13_3984, undefined, t220300, uint32_t(3)); }), y_88267, k_88266))}; invoke(t220297, NM(147), SITE(138227), t220298, uint32_t(2)); }); });
(void)({ const Value t220301 = x_88263; invoke(t220301, NM(145), SITE(138228), nullptr, uint32_t(0)); });
for (Walk t220302(listed({Value(1.25), Value(5.1)})); t220302.next();) { Value q2_88277 = t220302.now();
{
double a2_88278 = f15147(q2_88277, X_88268, k_88266); double b_88279 = f15148(Value(0.42), y_88267, k_88266); double R3_88280 = (0.42 * num(k_88266));
(void)({ const double t220303 = 1.1; set(x_88263, NM(144), Value(t220303), SITE(138229)); t220303; });
(void)({ const Value t220305 = ({ const Value t220304 = get(self, NM(3294), SITE(138230)); truthy(t220304) ? t220304 : G.EDGE4_4021; }); set(x_88263, NM(140), t220305, SITE(138231)); t220305; });
for (Walk t220306(listed({listed({Value(1.0), TX(227)}), listed({Value(0.6), TX(2541)}), listed({Value(0.46), TX(13326)}), listed({Value(0.2), TX(6573)})})); t220306.next();) { const Value t220307 = listOf(t220306.now()); Value m3_88281 = element(t220307, 0.0); Value c2_88282 = element(t220307, 1.0);
{
(void)({ const Value t220309 = ({ const Value t220308[] = {c2_88282}; call(Tn_88271, undefined, t220308, uint32_t(1)); }); set(x_88263, NM(49), t220309, SITE(138232)); t220309; });
(void)({ const Value t220310 = x_88263; invoke(t220310, NM(141), SITE(138233), nullptr, uint32_t(0)); });
(void)({ const Value t220311 = x_88263; ({ const Value t220312[] = {Value(a2_88278), Value(b_88279), Value((R3_88280 * num(m3_88281))), Value(0.0), Value(G.TAU61_3977)}; invoke(t220311, NM(158), SITE(138234), t220312, uint32_t(5)); }); });
(void)({ const Value t220313 = x_88263; invoke(t220313, NM(143), SITE(138235), nullptr, uint32_t(0)); });
if (less(m3_88281, Value(0.5), 1)) {
(void)({ const Value t220314 = x_88263; invoke(t220314, NM(145), SITE(138236), nullptr, uint32_t(0)); });
}
}
}
(void)({ const Value t220316 = ({ const Value t220315[] = {TX(227)}; call(Tn_88271, undefined, t220315, uint32_t(1)); }); set(x_88263, NM(49), t220316, SITE(138237)); t220316; });
{ double n3_88283 = 0.0;
for (; (n3_88283 < 6.0); (n3_88283 = (n3_88283 + 1.0))) {
{
Value u_88284 = ({ Value t220319 = get(r_88265, NM(30), SITE(138238)); add(t220319, Value((({ double t220318 = n3_88283; (t220318 * G.TAU61_3977); }) / 6.0))); });
(void)({ const Value t220320 = x_88263; invoke(t220320, NM(141), SITE(138239), nullptr, uint32_t(0)); });
(void)({ const Value t220321 = x_88263; ({ const Value t220322[] = {Value((a2_88278 + ((std::cos(num(u_88284)) * R3_88280) * 0.36))), Value((b_88279 + ((std::sin(num(u_88284)) * R3_88280) * 0.36))), Value((R3_88280 * 0.075)), Value(0.0), Value(G.TAU61_3977)}; invoke(t220321, NM(158), SITE(138240), t220322, uint32_t(5)); }); });
(void)({ const Value t220323 = x_88263; invoke(t220323, NM(143), SITE(138241), nullptr, uint32_t(0)); });
}
} }
}
}
double s2_88272 = std::sin((num(get(self, NM(105), SITE(138242))) * 9.0));
(void)({ const Value t220324 = ((s2_88272 > 0.0) ? get(G.C_113, NM(58), SITE(138243)) : TX(13327)); set(x_88263, NM(49), t220324, SITE(138244)); t220324; });
(void)({ const Value t220325 = x_88263; ({ const Value t220326[] = {Value(f15147(Value(4.2), X_88268, k_88266)), Value(f15148(Value(2.38), y_88267, k_88266)), Value((0.3 * num(k_88266))), Value((0.12 * num(k_88266)))}; invoke(t220325, NM(243), SITE(138245), t220326, uint32_t(4)); }); });
if ((s2_88272 > 0.4)) {
{
(void)({ const Value t220327 = get(G.C_113, NM(58), SITE(138246)); set(x_88263, NM(140), t220327, SITE(138247)); t220327; });
(void)({ const double t220328 = 0.5; set(x_88263, NM(163), Value(t220328), SITE(138248)); t220328; });
(void)({ const double t220329 = 1.0; set(x_88263, NM(144), Value(t220329), SITE(138249)); t220329; });
(void)({ const Value t220330 = x_88263; invoke(t220330, NM(141), SITE(138250), nullptr, uint32_t(0)); });
{ double d_88285 = (-1.0);
for (; (d_88285 < 2.0); (void)(d_88285 = (d_88285 + 2.0))) {
{
(void)({ const Value t220332 = x_88263; ({ const Value t220333[] = {Value(({ double t220334 = f15147(Value(4.05), X_88268, k_88266); (t220334 + ((d_88285 * 0.4) * num(k_88266))); })), Value(f15148(Value(2.45), y_88267, k_88266))}; invoke(t220332, NM(148), SITE(138251), t220333, uint32_t(2)); }); });
(void)({ const Value t220335 = x_88263; ({ const Value t220336[] = {Value(({ double t220337 = f15147(Value(4.05), X_88268, k_88266); (t220337 + ((d_88285 * 0.8) * num(k_88266))); })), Value(f15148(Value(2.6), y_88267, k_88266))}; invoke(t220335, NM(147), SITE(138252), t220336, uint32_t(2)); }); });
}
} }
(void)({ const Value t220338 = x_88263; invoke(t220338, NM(145), SITE(138253), nullptr, uint32_t(0)); });
(void)({ const double t220339 = 1.0; set(x_88263, NM(163), Value(t220339), SITE(138254)); t220339; });
}
}
return undefined;
}
// Y 133542
double f15148(Value q2_88274, Value y_88267, Value k_88266) { 
return (num(y_88267) - (num(q2_88274) * num(k_88266)));
}
// function 133673
Value w15153(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_88333 = c[0]; Value j_88334 = c[1]; 
Value own8_88335 = (truthy(({ const Value t220483 = get(self, NM(13), SITE(138354)); !truthy(t220483) ? t220483 : Value((equal(j_88334, Value(0.0)) || equal(j_88334, Value(5.0)))); })) ? get(self, NM(13), SITE(138353)) : element(m3_88333, 0.0)); Value t_88336 = (truthy(get(self, NM(256), SITE(138356))) ? ({ const Value t220484 = self; ({ const Value t220485[] = {own8_88335}; invoke(t220484, NM(256), SITE(138355), t220485, uint32_t(1)); }); }) : own8_88335);
return ((equal(element(t_88336, 0.0), TX(1331)) && less(lengthOf(t_88336, SITE(138359)), Value(6.0), 1)) ? add(TX(1331), ({ const Value t220488 = ({ const Value t220486 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t220487[] = {Value(function(w15154, "", 1, {t_88336}, 2))}; invoke(t220486, NM(41), SITE(138357), t220487, uint32_t(1)); }); }); ({ const Value t220489[] = {TX(26)}; invoke(t220488, NM(42), SITE(138358), t220489, uint32_t(1)); }); })) : own8_88335);
}
// down 134522
Value w15217(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(2188), SITE(139404)))) {
{
(void)({ const Value t221619 = get(self, NM(2188), SITE(139405)); invoke(t221619, NM(2272), SITE(139406), nullptr, uint32_t(0)); });
(void)({ const Value t221620 = null; set(self, NM(2188), t221620, SITE(139407)); t221620; });
}
}
if (truthy(get(self, NM(459), SITE(139408)))) {
{
(void)({ const Value t221621 = TX(26); set(get(get(self, NM(459), SITE(139409)), NM(46), SITE(139410)), NM(3323), t221621, SITE(139411)); t221621; });
(void)({ const Value t221622 = null; set(self, NM(459), t221622, SITE(139412)); t221622; });
}
}
return undefined;
}
// floor 135017
Value w15265(const Call& c) { (void)c;   const Value f3_89007 = c.fn->held_()[0];   
return Value((truthy(get(f3_89007, NM(1899), SITE(140390))) ? 0.797 : 0.715));
}
// function 135134
Value w15278(const Call& c) { (void)c;     Value c2_89150 = c[0]; 
return Value(equal(get(get(c2_89150, NM(1150), SITE(140526)), NM(3346), SITE(140527)), Value(2.0)));
}
// paste 135225
Value w15314(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value text2_89195 = c[0]; 
Value o_89196 = undefined;
{ try {
(void)(o_89196 = ({ const Value t222798 = global(NM(2348), SITE(140633)); ({ const Value t222799[] = {text2_89195}; invoke(t222798, NM(3349), SITE(140634), t222799, uint32_t(1)); }); }));
}
 catch (Thrown& t222797) { (void)t222797; 
return Value(false);
} }
if (((!equal(({ Value t222801; t222801 = ({ const Value t222802 = o_89196; if (t222802.none()) goto L222800; get(t222802, NM(3339), SITE(140635)); }); L222800: t222801; }), TX(13378)) || !truthy(get(o_89196, NM(607), SITE(140636)))) || !equal(Value(kindOf(get(o_89196, NM(607), SITE(140637)))), TX(200)))) {
return Value(false);
}
double id_89197 = ({ const Value t222803 = G.D7_4105; const double t222805 = num(get(t222803, NM(474), SITE(140638))); const double t222806 = (t222805 + 1.0); set(t222803, NM(474), Value(t222806), SITE(140639)); t222805; });
for (Walk t222807(({ const Value t222809 = global(NM(2), SITE(140640)); ({ const Value t222810[] = {get(o_89196, NM(607), SITE(140641))}; invoke(t222809, NM(3), SITE(140642), t222810, uint32_t(1)); }); })); t222807.next();) { const Value t222808 = listOf(t222807.now()); Value k_89198 = element(t222808, 0.0); Value v_89199 = element(t222808, 1.0);
if (truthy(({ const bool t222813 = equal(Value(kindOf(v_89199)), TX(88)); !t222813 ? Value(t222813) : ({ const Value t222811 = regex(TX(13379), ""); ({ const Value t222812[] = {k_89198}; invoke(t222811, NM(196), SITE(140643), t222812, uint32_t(1)); }); }); }))) {
{
{ try {
(void)({ const Value t222815 = global(NM(2348), SITE(140644)); ({ const Value t222816[] = {v_89199}; invoke(t222815, NM(3349), SITE(140645), t222816, uint32_t(1)); }); });
}
 catch (Thrown& t222814) { (void)t222814; 
continue;
} }
(void)({ const Value t222817 = global(NM(3347), SITE(140646)); ({ const Value t222818[] = {add(({ const Value t222819[] = {Value(id_89197)}; call(G.pre_4101, undefined, t222819, uint32_t(1)); }), k_89198), v_89199}; invoke(t222817, NM(3350), SITE(140647), t222818, uint32_t(2)); }); });
}
}
}
(void)({ const Value t222820 = get(G.D7_4105, NM(73), SITE(140648)); ({ const Value t222821[] = {made(SHAPE(2121), {Value(id_89197), ({ const Value t222823 = Value(toStr(({ const Value t222822 = get(o_89196, NM(18), SITE(140649)); truthy(t222822) ? t222822 : TX(13380); }))); ({ const Value t222824[] = {Value(0.0), Value(18.0)}; invoke(t222823, NM(197), SITE(140650), t222824, uint32_t(2)); }); }), ({ const Value t222825 = global(NM(491), SITE(140651)); invoke(t222825, NM(919), SITE(140652), nullptr, uint32_t(0)); })})}; invoke(t222820, NM(5), SITE(140653), t222821, uint32_t(1)); }); });
(void)({ const double t222826 = id_89197; set(G.D7_4105, NM(919), Value(t222826), SITE(140654)); t222826; });
(void)({ const Value t222827 = self; invoke(t222827, NM(54), SITE(140655), nullptr, uint32_t(0)); });
return Value(true);
}
// function 136270
Value w15411(const Call& c) { (void)c;     Value p_89453 = c[0]; 
return Value(less(get(p_89453, NM(3417), SITE(141758)), Value(1.0), 1));
}
// function 136477
Value w15432(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value s2_89533 = c.fn->held_()[0];  Value t_89535 = c[0]; 
return Value(less(Value((num(get(self, NM(104), SITE(142063))) - num(t_89535))), s2_89533, 0));
}
// function 136879
Value w15507(const Call& c) { Globals& G = *now_; (void)c;     Value e_89737 = c[0]; 
return Value((({ double t225044 = ({ Value t225041 = ({ const Value t225038[] = {e_89737, TX(2006), TX(13550)}; call(G.at11_4146, undefined, t225038, uint32_t(3)); }); (num(t225041) * num(({ Value t225040 = ({ Value t225039 = get(e_89737, NM(300), SITE(142806)); add(t225039, get(e_89737, NM(3473), SITE(142807))); }); add(t225040, get(e_89737, NM(3472), SITE(142808))); }))); }); (t225044 * num(({ const Value t225042 = e_89737; ({ const Value t225043[] = {Value(78.0), Value(172.0)}; invoke(t225042, NM(374), SITE(142809), t225043, uint32_t(2)); }); }))); }) * 0.5));
}
// function 136883
Value w15511(const Call& c) { Globals& G = *now_; (void)c;     Value e_89741 = c[0]; 
return Value((({ double t225082 = ({ Value t225079 = ({ const Value t225077[] = {e_89741, TX(13551), TX(13548)}; call(G.at11_4146, undefined, t225077, uint32_t(3)); }); (num(t225079) * num(({ Value t225078 = get(e_89741, NM(3473), SITE(142826)); add(t225078, get(e_89741, NM(300), SITE(142827))); }))); }); (t225082 * num(({ const Value t225080 = e_89741; ({ const Value t225081[] = {Value(130.0), Value(214.0), Value(8.0)}; invoke(t225080, NM(374), SITE(142828), t225081, uint32_t(3)); }); }))); }) * 1.2));
}
// function 136890
Value w15518(const Call& c) { Globals& G = *now_; (void)c;     Value e_89748 = c[0]; 
return Value((({ double t225148 = ({ Value t225145 = ({ const Value t225143[] = {e_89748, TX(6111), TX(13004), TX(6114)}; call(G.at11_4146, undefined, t225143, uint32_t(4)); }); (num(t225145) * num(({ Value t225144 = get(e_89748, NM(300), SITE(142855)); add(t225144, Value((0.8 * num(get(e_89748, NM(3473), SITE(142856)))))); }))); }); (t225148 * num(add(Value(0.25), ({ const Value t225146 = e_89748; ({ const Value t225147[] = {Value(35.0), Value(130.0)}; invoke(t225146, NM(374), SITE(142857), t225147, uint32_t(2)); }); })))); }) * 0.7));
}
// function 136928
Value w15553(const Call& c) { Globals& G = *now_; (void)c;     Value e_89783 = c[0]; 
return Value((({ double t225406 = ({ Value t225403 = ({ const Value t225399[] = {e_89783, TX(13568), TX(13566)}; call(G.at11_4146, undefined, t225399, uint32_t(3)); }); (num(t225403) * num(({ Value t225402 = ({ Value t225401 = ({ Value t225400 = get(e_89783, NM(3472), SITE(142982)); add(t225400, get(e_89783, NM(3473), SITE(142983))); }); add(t225401, Value((0.15 * num(get(e_89783, NM(231), SITE(142984)))))); }); add(t225402, Value((0.1 * num(get(e_89783, NM(300), SITE(142985)))))); }))); }); (t225406 * num(({ const Value t225404 = e_89783; ({ const Value t225405[] = {Value(40.0), Value(215.0)}; invoke(t225404, NM(374), SITE(142986), t225405, uint32_t(2)); }); }))); }) * 0.6));
}
// function 136932
Value w15557(const Call& c) { Globals& G = *now_; (void)c;     Value e_89787 = c[0]; 
return Value((({ Value t225433 = ({ Value t225430 = ({ const Value t225427 = e_89787; ({ const Value t225428[] = {TX(13564)}; invoke(t225427, NM(6), SITE(142994), t225428, uint32_t(1)); }); }); add(t225430, ({ const Value t225429[] = {e_89787, TX(13565)}; call(G.at11_4146, undefined, t225429, uint32_t(2)); })); }); (num(t225433) * num(({ Value t225432 = ({ Value t225431 = get(e_89787, NM(231), SITE(142995)); add(t225431, get(e_89787, NM(3473), SITE(142996))); }); add(t225432, Value((0.2 * num(get(e_89787, NM(300), SITE(142997)))))); }))); }) * 0.7));
}
// function 136982
Value w15603(const Call& c) { Globals& G = *now_; (void)c;     Value e_89833 = c[0]; 
return Value(({ double t225715 = ({ double t225713 = ({ Value t225710 = ({ const Value t225707 = e_89833; ({ const Value t225708[] = {Value(232.0), Value(300.0), Value(8.0)}; invoke(t225707, NM(374), SITE(143134), t225708, uint32_t(3)); }); }); (num(t225710) * num(({ Value t225709 = get(e_89833, NM(300), SITE(143135)); add(t225709, Value((0.5 * num(get(e_89833, NM(3473), SITE(143136)))))); }))); }); (t225713 * num(({ const Value t225711 = e_89833; ({ const Value t225712[] = {TX(3111), TX(192), TX(175)}; invoke(t225711, NM(6), SITE(143137), t225712, uint32_t(3)); }); }))); }); (t225715 * num(({ const Value t225714[] = {get(e_89833, NM(84), SITE(143138)), Value(11.0), Value(16.0)}; call(G.up3_4144, undefined, t225714, uint32_t(3)); }))); }));
}
// function 137264
Value w15816(const Call& c) { (void)c;     Value e_90054 = c[0]; 
return Value((({ double t227087 = ({ Value t227085 = ({ const Value t227083 = e_90054; ({ const Value t227084[] = {TX(40)}; invoke(t227083, NM(6), SITE(143819), t227084, uint32_t(1)); }); }); (num(t227085) * double(!equal(get(e_90054, NM(355), SITE(143820)), TX(13587)))); }); (t227087 * num(({ Value t227086 = get(e_90054, NM(231), SITE(143821)); add(t227086, get(e_90054, NM(3473), SITE(143822))); }))); }) * 0.7));
}
// sees 137379
Value w15863(const Call& c) { (void)c;   const Value S37_90117 = c.fn->held_()[0];  Value what_90120 = c[0]; Value r_90121 = c[1]; 
return ({ const Value t227549 = S37_90117; ({ const Value t227550[] = {what_90120, r_90121}; invoke(t227549, NM(3485), SITE(144116), t227550, uint32_t(2)); }); });
}
// function 138269
Value w15972(const Call& c) { (void)c;     Value p_90552 = c[0]; 
return Value(!equal(get(p_90552, NM(1995), SITE(145620)), TX(197)));
}
// play 139464
Value w16118(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_91098 = c[0]; Value cut3_91099 = c[1]; Value who4_91100 = c[2]; 
if (truthy(({ Value t230864; t230864 = ({ const Value t230865 = self; const Value t230866 = get(t230865, NM(1430), SITE(147253)); if (t230866.none()) goto L230863; call(t230866, t230865, nullptr, uint32_t(0)); }); L230863: t230864; }))) {
return Value(false);
}
Value now3_91101 = ({ const Value t230867 = global(NM(1009), SITE(147254)); invoke(t230867, NM(919), SITE(147255), nullptr, uint32_t(0)); }); Value sec6_91102 = ({ const Value t230868 = l_91098; ({ const Value t230869[] = {Value(function(w16119, "", 2, {}, 2)), Value(0.0)}; invoke(t230868, NM(478), SITE(147256), t230869, uint32_t(2)); }); });
(void)({ const Value t230870 = get(self, NM(167), SITE(147257)); ({ const Value t230871[] = {TX(13677), made(SHAPE(2221), {({ const Value t230872 = l_91098; ({ const Value t230873[] = {Value(function(w16120, "", 1, {}, 2))}; invoke(t230872, NM(41), SITE(147258), t230873, uint32_t(1)); }); }), ({ const Value t230874 = l_91098; ({ const Value t230875[] = {Value(function(w16121, "", 1, {}, 2))}; invoke(t230874, NM(41), SITE(147259), t230875, uint32_t(1)); }); }), cut3_91099})}; invoke(t230870, NM(2207), SITE(147260), t230871, uint32_t(2)); }); });
(void)({ const Value t230877 = add(({ Value t230876 = (truthy(cut3_91099) ? now3_91101 : Value(Jmax(num(now3_91101), num(get(self, NM(915), SITE(147261)))))); add(t230876, Value((num(sec6_91102) * 1000.0))); }), Value(250.0)); set(self, NM(915), t230877, SITE(147262)); t230877; });
(void)({ const Value t230878 = get(self, NM(915), SITE(147263)); set(self, NM(2006), t230878, SITE(147264)); t230878; });
(void)({ const Value t230879 = who4_91100; set(self, NM(889), t230879, SITE(147265)); t230879; });
(void)({ const Value t230880 = get(self, NM(1839), SITE(147266)); ({ const Value t230881[] = {({ const Value t230884 = ({ const Value t230882 = l_91098; ({ const Value t230883[] = {Value(function(w16122, "", 1, {}, 2))}; invoke(t230882, NM(41), SITE(147267), t230883, uint32_t(1)); }); }); ({ const Value t230885[] = {TX(190)}; invoke(t230884, NM(42), SITE(147268), t230885, uint32_t(1)); }); })}; invoke(t230880, NM(5), SITE(147269), t230881, uint32_t(1)); }); });
if (less(lengthOf(get(self, NM(1839), SITE(147270)), SITE(147271)), Value(60.0), 1)) {
(void)({ const Value t230886 = get(self, NM(1839), SITE(147272)); invoke(t230886, NM(208), SITE(147273), nullptr, uint32_t(0)); });
}
return Value(true);
}
// go4 139713
Value f16153(Value to_91208, double v_91209) { if (missing(v_91209)) v_91209 = 1.25; 
return made(SHAPE(2224), {to_91208, Value(v_91209)});
}
// grade 140933
Value w16240(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ double t232757 = (num(({ const Value t232751 = ({ const Value t232749 = global(NM(2), SITE(148875)); ({ const Value t232750[] = {G.GROUNDS_4232}; invoke(t232749, NM(1277), SITE(148876), t232750, uint32_t(1)); }); }); ({ const Value t232752[] = {get(self, NM(342), SITE(148877))}; invoke(t232751, NM(334), SITE(148878), t232752, uint32_t(1)); }); })) * 10000.0); (t232757 + (truthy(get(self, NM(326), SITE(148882))) ? 0.0 : ({ double t232756 = (1.0 + Jround((num(({ const Value t232753 = self; ({ const Value t232754[] = {Value(12.0)}; invoke(t232753, NM(14), SITE(148879), t232754, uint32_t(1)); }); })) * 12.0))); (t232756 + (100.0 * Jround((num(({ const Value t232755 = get(get(self, NM(102), SITE(148880)), NM(245), SITE(148881)); truthy(t232755) ? t232755 : Value(0.0); })) / 3.0)))); }))); }));
}
// function 141170
Value w16274(const Call& c) { (void)c;      
return Value(0.0);
}
// lies 141259
Value w16286(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_92046 = c[0]; Value S37_92047 = c[1]; 
Value M7_92048 = get(self, NM(3588), SITE(149428));
if ((!truthy(M7_92048) || !equal(get(M7_92048, NM(1702), SITE(149429)), S37_92047))) {
{
(void)(M7_92048 = ({ const Value t233388 = construct(global(NM(375), SITE(149430)), nullptr, uint32_t(0)); set(self, NM(3588), t233388, SITE(149431)); t233388; }));
(void)({ const Value t233389 = S37_92047; set(M7_92048, NM(1702), t233389, SITE(149432)); t233389; });
}
}
Value l_92049 = ({ const Value t233390 = M7_92048; ({ const Value t233391[] = {n3_92046}; invoke(t233390, NM(159), SITE(149433), t233391, uint32_t(1)); }); });
if (!truthy(l_92049)) {
{
if (less(get(M7_92048, NM(160), SITE(149434)), Value(40.0), 1)) {
(void)({ const Value t233392 = M7_92048; invoke(t233392, NM(161), SITE(149435), nullptr, uint32_t(0)); });
}
(void)({ const Value t233393 = M7_92048; ({ const Value t233394[] = {n3_92046, (l_92049 = ({ const Value t233396 = ({ double t233395 = (num(n3_92046) * 50.0); f3704(S37_92047, Value(t233395), Value(((num(n3_92046) * 50.0) + 50.0))); }); ({ const Value t233397[] = {Value(function(w16287, "", 1, {n3_92046}, 2))}; invoke(t233396, NM(4), SITE(149436), t233397, uint32_t(1)); }); }))}; invoke(t233393, NM(162), SITE(149437), t233394, uint32_t(2)); }); });
}
}
return l_92049;
}
// function 141371
Value w16305(const Call& c) { (void)c;   const Value s2_92096 = c.fn->held_()[0];  Value q2_92124 = c[0]; 
return Value(less(get(q2_92124, NM(64), SITE(149714)), s2_92096, 2));
}
// to 141462
double f16309(Value x_92146, Value goes2_92141) { Globals& G = *now_; 
return (truthy(goes2_92141) ? ({ Value t233664 = ({ const Value t233663[] = {x_92146}; call(G.slip_554, undefined, t233663, uint32_t(1)); }); (num(t233664) * num(get(G.STOP_553, NM(833), SITE(149756)))); }) : 0.0);
}
// function 145216
Value w16768(const Call& c) { (void)c;     Value x_93314 = c[0]; Value y_93315 = c[1]; 
return Value(({ double t237178 = f4664(x_93314); (t237178 - f4664(y_93315)); }));
}
// riskOf 145632
Value w16823(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93436 = c[0]; Value car3_93437 = c[1]; 
return ({ const Value t237691[] = {Value(Jmax(250.0, ({ double t237692 = f4664(car3_93437); (t237692 * (0.1 + (0.05 * num(get(s2_93436, NM(1927), SITE(153541)))))); })))}; call(G.round52_4334, undefined, t237691, uint32_t(1)); });
}
// d 146705
Value f16894(Value v_93602, Value name_93603, Value note2_93604, Value e_93587) { Globals& G = *now_; 
return ({ const Value t238275[] = {glue({name_93603, TX(2701), ({ const Value t238276[] = {({ const Value t238277[] = {e_93587, v_93602}; call(G.clampDial_4527, undefined, t238277, uint32_t(2)); })}; call(G.sec4_4335, undefined, t238276, uint32_t(1)); })}), listed({TX(2152), ({ const Value t238278[] = {e_93587, v_93602}; call(G.clampDial_4527, undefined, t238278, uint32_t(2)); })}), made(SHAPE(2351), {note2_93604, ({ const Value t238279[] = {e_93587, v_93602}; call(G.clampDial_4527, undefined, t238279, uint32_t(2)); })})}; call(G.ch_4550, undefined, t238275, uint32_t(3)); });
}
// function 146718
Value w16898(const Call& c) { Globals& G = *now_; (void)c;     Value c3_93618 = c[0]; 
return ({ const Value t238372[] = {get(c3_93618, NM(92), SITE(154290))}; call(G.roadable_4410, undefined, t238372, uint32_t(1)); });
}
// function 146733
Value w16915(const Call& c) { (void)c;   const Value p_93638 = c.fn->held_()[0];  const Value t238439 = listOf(c[0]); Value k_93641 = element(t238439, 0.0); Value n3_93642 = element(t238439, 1.0); 
return listed({n3_93642, ({ const Value t238440 = get(p_93638, NM(1828), SITE(154349)); ({ const Value t238441[] = {k_93641}; invoke(t238440, NM(249), SITE(154350), t238441, uint32_t(1)); }); })});
}
// garage 146740
Value w16929(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93663 = c[0]; Value id_93664 = c[1]; 
Value g_93665 = Value(array());
if ((looseEqual(id_93664, null) || !truthy(({ const Value t238490[] = {s2_93663, id_93664}; call(G.own7_4430, undefined, t238490, uint32_t(2)); })))) {
{
for (Walk t238491(get(s2_93663, NM(1375), SITE(154382))); t238491.next();) { Value c3_93673 = t238491.now();
(void)({ const Value t238492 = g_93665; ({ const Value t238493[] = {made(SHAPE(2361), {TX(2441), get(c3_93673, NM(92), SITE(154383)), c3_93673, ({ const Value t238494[] = {get(c3_93673, NM(92), SITE(154384))}; call(G.ours2_4353, undefined, t238494, uint32_t(1)); }), ({ const Value t238495[] = {c3_93673}; call(G.coatOf_4413, undefined, t238495, uint32_t(1)); }), (({ Value t238500 = get(c3_93673, NM(904), SITE(154395)); less(t238500, ({ const Value t238499[] = {s2_93663}; call(G.stamp2_4429, undefined, t238499, uint32_t(1)); }), 1); }) ? (truthy(({ const Value t238497 = ({ const Value t238496 = get(c3_93673, NM(2076), SITE(154385)); !truthy(t238496) ? t238496 : Value(!truthy(get(c3_93673, NM(1432), SITE(154386)))); }); !truthy(t238497) ? t238497 : Value(!truthy(get(c3_93673, NM(1479), SITE(154387)))); })) ? TX(14419) : TX(3383)) : (truthy(get(c3_93673, NM(1841), SITE(154394))) ? TX(3384) : (truthy(get(c3_93673, NM(1855), SITE(154393))) ? ((less(get(c3_93673, NM(1817), SITE(154388)), Value(0.0), 1) && less(get(c3_93673, NM(1837), SITE(154389)), Value(0.0), 1)) ? TX(14420) : TX(14421)) : glue({get(({ Value t238498 = G.CARS4_4344; element(t238498, get(c3_93673, NM(92), SITE(154390))); }), NM(374), SITE(154391)), TX(2606), get(c3_93673, NM(1432), SITE(154392)), TX(14422)})))), listed({({ const Value t238501[] = {TX(14423), (equal(({ Value t238503; t238503 = ({ const Value t238504 = get(c3_93673, NM(1841), SITE(154398)); if (t238504.none()) goto L238502; get(t238504, NM(149), SITE(154399)); }); L238502: t238503; }), TX(2586)) ? listed({TX(1100), Value(toStr(get(c3_93673, NM(1), SITE(154396))))}) : listed({TX(185), get(c3_93673, NM(1), SITE(154397))}))}; call(G.go_4551, undefined, t238501, uint32_t(2)); })})})}; invoke(t238492, NM(5), SITE(154400), t238493, uint32_t(1)); }); });
}
(void)({ const Value t238505 = g_93665; ({ const Value t238506[] = {made(SHAPE(2362), {Value(1.0), TX(14424), ({ const Value t238515 = ({ const Value t238513 = ({ const Value t238511 = ({ const Value t238509 = ({ const Value t238507 = global(NM(2), SITE(154401)); ({ const Value t238508[] = {G.GEAR_4431}; invoke(t238507, NM(421), SITE(154402), t238508, uint32_t(1)); }); }); ({ const Value t238510[] = {Value(function(w16930, "", 1, {s2_93663}, 2))}; invoke(t238509, NM(4), SITE(154403), t238510, uint32_t(1)); }); }); ({ const Value t238512[] = {Value(function(w16931, "", 1, {}, 2))}; invoke(t238511, NM(41), SITE(154404), t238512, uint32_t(1)); }); }); ({ const Value t238514[] = {TX(2701)}; invoke(t238513, NM(42), SITE(154405), t238514, uint32_t(1)); }); }); truthy(t238515) ? t238515 : TX(14425); }), ({ const Value t238520 = ({ const Value t238518 = ({ const Value t238516 = global(NM(2), SITE(154406)); ({ const Value t238517[] = {G.GEAR_4431}; invoke(t238516, NM(421), SITE(154407), t238517, uint32_t(1)); }); }); ({ const Value t238519[] = {Value(function(w16932, "", 1, {s2_93663}, 2))}; invoke(t238518, NM(4), SITE(154408), t238519, uint32_t(1)); }); }); ({ const Value t238521[] = {Value(function(w16933, "", 1, {}, 2))}; invoke(t238520, NM(41), SITE(154409), t238521, uint32_t(1)); }); })})}; invoke(t238505, NM(5), SITE(154410), t238506, uint32_t(1)); }); });
(void)({ const Value t238522 = g_93665; ({ Arr* t238523 = array(1); spread(t238523, ({ const Value t238524 = G.W7_4557; ({ const Value t238525[] = {s2_93663}; invoke(t238524, NM(849), SITE(154411), t238525, uint32_t(1)); }); })); const Value t238523r = invoke(t238522, NM(5), SITE(154412), t238523->a, uint32_t(t238523->n)); keep(t238523); t238523r; }); });
if (!truthy(lengthOf(get(s2_93663, NM(1375), SITE(154413)), SITE(154414)))) {
(void)({ const Value t238526 = g_93665; ({ const Value t238527[] = {made(SHAPE(679), {TX(14426), TX(14427), listed({({ const Value t238528[] = {TX(1918), listed({TX(3379)})}; call(G.go_4551, undefined, t238528, uint32_t(2)); })})})}; invoke(t238526, NM(954), SITE(154415), t238527, uint32_t(1)); }); });
}
return made(SHAPE(2363), {TX(185), TX(14428), g_93665, G.SCREENS_4553});
}
}
if (truthy(get(({ const Value t238529[] = {s2_93663, id_93664}; call(G.own7_4430, undefined, t238529, uint32_t(2)); }), NM(1855), SITE(154416)))) {
return ({ const Value t238530 = G.W7_4557; ({ const Value t238531[] = {s2_93663, ({ const Value t238532[] = {s2_93663, id_93664}; call(G.own7_4430, undefined, t238532, uint32_t(2)); })}; invoke(t238530, NM(1831), SITE(154417), t238531, uint32_t(2)); }); });
}
if (equal(({ Value t238534; t238534 = ({ const Value t238536 = get(({ const Value t238535[] = {s2_93663, id_93664}; call(G.own7_4430, undefined, t238535, uint32_t(2)); }), NM(1841), SITE(154418)); if (t238536.none()) goto L238533; get(t238536, NM(149), SITE(154419)); }); L238533: t238534; }), TX(2586))) {
return ({ const Value t238537 = G.W7_4557; ({ const Value t238538[] = {s2_93663, Value(toStr(id_93664))}; invoke(t238537, NM(1830), SITE(154420), t238538, uint32_t(2)); }); });
}
Value c2_93666 = ({ const Value t238539[] = {s2_93663, id_93664}; call(G.own7_4430, undefined, t238539, uint32_t(2)); }); Value k_93667 = ({ Value t238540 = G.CARS4_4344; element(t238540, get(c2_93666, NM(92), SITE(154421))); }); Value heard_93668 = ({ const Value t238541 = get(c2_93666, NM(1838), SITE(154422)); ({ const Value t238542[] = {Value(function(w16934, "", 1, {}, 2))}; invoke(t238541, NM(4), SITE(154423), t238542, uint32_t(1)); }); }); bool away3_93669 = ({ Value t238544 = get(c2_93666, NM(904), SITE(154424)); less(t238544, ({ const Value t238543[] = {s2_93663}; call(G.stamp2_4429, undefined, t238543, uint32_t(1)); }), 1); }); Value jobs_93670 = ({ const Value t238550 = ({ Arr* t238545 = array(8); spread(t238545, ({ const Value t238548 = ({ const Value t238546 = heard_93668; ({ const Value t238547[] = {Value(function(w16935, "", 1, {}, 2))}; invoke(t238546, NM(4), SITE(154425), t238547, uint32_t(1)); }); }); ({ const Value t238549[] = {Value(function(w16936, "", 1, {}, 2))}; invoke(t238548, NM(41), SITE(154426), t238549, uint32_t(1)); }); })); t238545->push(TX(2988)); t238545->push(TX(2979)); t238545->push(TX(2978)); t238545->push(TX(242)); t238545->push(TX(2572)); spread(t238545, (truthy(get(k_93667, NM(1844), SITE(154427))) ? listed({TX(2570)}) : Value(array()))); spread(t238545, (less(get(c2_93666, NM(32), SITE(154428)), Value(80.0), 0) ? listed({TX(1436)}) : Value(array()))); Value{t238545}; }); ({ const Value t238551[] = {Value(function(w16937, "", 1, {c2_93666, k_93667}, 2))}; invoke(t238550, NM(4), SITE(154429), t238551, uint32_t(1)); }); });
(void)({ const Value t238552 = g_93665; ({ const Value t238553[] = {made(SHAPE(679), {TX(14376), (truthy(lengthOf(heard_93668, SITE(154433))) ? ({ const Value t238556 = ({ const Value t238554 = heard_93668; ({ const Value t238555[] = {Value(function(w16938, "", 1, {s2_93663, c2_93666}, 2))}; invoke(t238554, NM(41), SITE(154430), t238555, uint32_t(1)); }); }); ({ const Value t238557[] = {TX(190)}; invoke(t238556, NM(42), SITE(154431), t238557, uint32_t(1)); }); }) : (truthy(get(c2_93666, NM(1850), SITE(154432))) ? TX(14429) : TX(14430))), listed({({ const Value t238558[] = {TX(14431), listed({TX(171), get(c2_93666, NM(1), SITE(154434))}), made(SHAPE(685), {Value(1.0), (less(({ const Value t238559 = get(c2_93666, NM(1900), SITE(154435)); truthy(t238559) ? t238559 : Value(0.0); }), Value(70.0), 3) ? TX(14432) : TX(14433)), (truthy(({ const bool t238560 = away3_93669; t238560 ? Value(t238560) : get(c2_93666, NM(1841), SITE(154436)); })) ? TX(2655) : TX(26))})}; call(G.ch_4550, undefined, t238558, uint32_t(3)); }), ({ const Value t238561[] = {TX(14434), listed({TX(2364), get(c2_93666, NM(1), SITE(154437)), TX(2730)}), made(SHAPE(684), {Value(50.0), TX(14435), (truthy(({ const bool t238562 = away3_93669; t238562 ? Value(t238562) : get(c2_93666, NM(1841), SITE(154438)); })) ? TX(2655) : TX(26))})}; call(G.ch_4550, undefined, t238561, uint32_t(3)); }), ({ const Value t238563[] = {TX(14436), listed({TX(2364), get(c2_93666, NM(1), SITE(154439)), TX(2732)}), made(SHAPE(684), {Value(140.0), TX(14437), (truthy(({ const bool t238564 = away3_93669; t238564 ? Value(t238564) : get(c2_93666, NM(1841), SITE(154440)); })) ? TX(2655) : TX(26))})}; call(G.ch_4550, undefined, t238563, uint32_t(3)); }), ({ const Value t238565[] = {TX(2750), listed({TX(2577), get(c2_93666, NM(1), SITE(154441))}), made(SHAPE(687), {Value(200.0), Value(1.0), TX(14438), (truthy(({ const Value t238566[] = {s2_93663, c2_93666}; call(G.ready6_4427, undefined, t238566, uint32_t(2)); })) ? TX(26) : TX(2886))})}; call(G.ch_4550, undefined, t238565, uint32_t(3)); })})})}; invoke(t238552, NM(5), SITE(154442), t238553, uint32_t(1)); }); });
if (truthy(({ const Value t238569 = ({ const Value t238567[] = {s2_93663, c2_93666}; call(G.ready6_4427, undefined, t238567, uint32_t(2)); }); !truthy(t238569) ? t238569 : ({ const Value t238568[] = {get(c2_93666, NM(92), SITE(154443))}; call(G.roadable_4410, undefined, t238568, uint32_t(1)); }); }))) {
(void)({ const Value t238570 = g_93665; ({ const Value t238571[] = {made(SHAPE(676), {TX(26), listed({made(SHAPE(2364), {TX(2748), listed({TX(2631), get(c2_93666, NM(1), SITE(154444))}), (less(get(c2_93666, NM(1479), SITE(154445)), Value(800.0), 0) ? TX(14439) : TX(14440))})})})}; invoke(t238570, NM(5), SITE(154446), t238571, uint32_t(1)); }); });
}
if (truthy(get(c2_93666, NM(1841), SITE(154447)))) {
(void)({ const Value t238572 = g_93665; ({ const Value t238573[] = {made(SHAPE(679), {TX(2719), glue({({ const Value t238579 = ({ Value t238575; t238575 = ({ const Value t238577 = ({ Value t238576 = G.JOBS_4487; element(t238576, get(get(c2_93666, NM(1841), SITE(154448)), NM(149), SITE(154449))); }); if (t238577.none()) goto L238574; get(t238577, NM(18), SITE(154450)); }); L238574: t238575; }); truthy(t238579) ? t238579 : get(({ Value t238578 = G.FAULTS_4360; element(t238578, get(get(c2_93666, NM(1841), SITE(154451)), NM(149), SITE(154452))); }), NM(18), SITE(154453)); }), TX(2606), get(get(c2_93666, NM(1841), SITE(154454)), NM(37), SITE(154455)), TX(2796), (less(get(get(c2_93666, NM(1841), SITE(154456)), NM(37), SITE(154457)), Value(1.0), 1) ? TX(483) : TX(26)), TX(2709)}), listed({({ const Value t238580[] = {TX(2710), listed({TX(2711), get(c2_93666, NM(1), SITE(154458))}), made(SHAPE(2365), {Value(1.0)})}; call(G.ch_4550, undefined, t238580, uint32_t(3)); })})})}; invoke(t238572, NM(5), SITE(154459), t238573, uint32_t(1)); }); });
}
(void)({ const Value t238581 = g_93665; ({ Arr* t238582 = array(1); spread(t238582, ({ const Value t238583 = G.W7_4557; ({ const Value t238584[] = {s2_93663, c2_93666}; invoke(t238583, NM(839), SITE(154460), t238584, uint32_t(2)); }); })); const Value t238582r = invoke(t238581, NM(5), SITE(154461), t238582->a, uint32_t(t238582->n)); keep(t238582); t238582r; }); });
for (Walk t238585(jobs_93670); t238585.next();) { Value j_93683 = t238585.now();
{
Value w_93684 = ({ const Value t238590 = ({ const Value t238588 = ({ const Value t238586 = global(NM(2), SITE(154462)); ({ const Value t238587[] = {G.HANDS_4368}; invoke(t238586, NM(421), SITE(154463), t238587, uint32_t(1)); }); }); ({ const Value t238589[] = {Value(function(w16939, "", 1, {s2_93663, c2_93666, j_93683}, 2))}; invoke(t238588, NM(41), SITE(154464), t238589, uint32_t(1)); }); }); ({ const Value t238591[] = {Value(function(w16940, "", 1, {}, 2))}; invoke(t238590, NM(4), SITE(154465), t238591, uint32_t(1)); }); });
(void)({ const Value t238592 = g_93665; ({ const Value t238593[] = {made(SHAPE(2366), {Value(1.0), glue({TX(14441), ({ const Value t238594[] = {({ const Value t238595 = global(NM(39), SITE(154466)); ({ Arr* t238596 = array(1); spread(t238596, ({ const Value t238597 = w_93684; ({ const Value t238598[] = {Value(function(w16941, "", 1, {}, 2))}; invoke(t238597, NM(41), SITE(154467), t238598, uint32_t(1)); }); })); const Value t238596r = invoke(t238595, NM(259), SITE(154468), t238596->a, uint32_t(t238596->n)); keep(t238596); t238596r; }); })}; call(G.money_4333, undefined, t238594, uint32_t(1)); })}), ({ const Value t238602 = ({ Value t238600; t238600 = ({ const Value t238601 = element(G.JOBS_4487, j_93683); if (t238601.none()) goto L238599; get(t238601, NM(18), SITE(154469)); }); L238599: t238600; }); truthy(t238602) ? t238602 : get(element(G.FAULTS_4360, j_93683), NM(18), SITE(154470)); }), glue({({ const Value t238606 = ({ Value t238604; t238604 = ({ const Value t238605 = element(G.JOBS_4487, j_93683); if (t238605.none()) goto L238603; get(t238605, NM(3696), SITE(154471)); }); L238603: t238604; }); truthy(t238606) ? t238606 : get(element(G.FAULTS_4360, j_93683), NM(110), SITE(154472)); }), (({ Value t238611 = ({ const Value t238607 = global(NM(39), SITE(154473)); ({ Arr* t238608 = array(1); spread(t238608, ({ const Value t238609 = w_93684; ({ const Value t238610[] = {Value(function(w16942, "", 1, {}, 2))}; invoke(t238609, NM(41), SITE(154474), t238610, uint32_t(1)); }); })); const Value t238608r = invoke(t238607, NM(259), SITE(154475), t238608->a, uint32_t(t238608->n)); keep(t238608); t238608r; }); }); less(t238611, Value(f4664(c2_93666)), 1); }) ? glue({TX(14442)}) : TX(26))}), ({ const Value t238612 = w_93684; ({ const Value t238613[] = {Value(function(w16943, "", 1, {c2_93666, j_93683}, 2))}; invoke(t238612, NM(41), SITE(154476), t238613, uint32_t(1)); }); })})}; invoke(t238592, NM(5), SITE(154477), t238593, uint32_t(1)); }); });
}
}
(void)({ const Value t238614 = g_93665; ({ const Value t238615[] = {made(SHAPE(2366), {Value(1.0), glue({Value(Jround(num(get(get(c2_93666, NM(1664), SITE(154478)), NM(37), SITE(154479))))), TX(14443)}), TX(14293), glue({get(({ Value t238616 = G.TYRES2_4358; element(t238616, get(get(c2_93666, NM(1664), SITE(154480)), NM(9), SITE(154481))); }), NM(18), SITE(154482)), TX(2645)}), ({ Arr* t238617 = array(2); spread(t238617, ({ const Value t238618 = get(c2_93666, NM(849), SITE(154483)); ({ const Value t238619[] = {Value(function(w16944, "", 2, {c2_93666}, 2))}; invoke(t238618, NM(41), SITE(154484), t238619, uint32_t(1)); }); })); spread(t238617, ({ const Value t238621 = ({ const Value t238620[] = {get(c2_93666, NM(92), SITE(154485))}; call(G.kindsFor_4359, undefined, t238620, uint32_t(1)); }); ({ const Value t238622[] = {Value(function(w16945, "", 1, {c2_93666}, 2))}; invoke(t238621, NM(41), SITE(154486), t238622, uint32_t(1)); }); })); Value{t238617}; })})}; invoke(t238614, NM(5), SITE(154487), t238615, uint32_t(1)); }); });
{
Value l_93694 = ({ const Value t238623[] = {get(c2_93666, NM(92), SITE(154488))}; call(G.hornsFor_4444, undefined, t238623, uint32_t(1)); }); Value now3_93695 = ({ const Value t238624[] = {({ const Value t238625[] = {c2_93666}; call(G.hornOf_4443, undefined, t238625, uint32_t(1)); })}; call(G.hornAt_4442, undefined, t238624, uint32_t(1)); }); Value off3_93696 = (truthy(({ const bool t238626 = away3_93669; t238626 ? Value(t238626) : get(c2_93666, NM(1841), SITE(154489)); })) ? TX(2655) : TX(26));
if (truthy(lengthOf(l_93694, SITE(154490)))) {
(void)({ const Value t238627 = g_93665; ({ const Value t238628[] = {made(SHAPE(2366), {Value(1.0), (truthy(now3_93695) ? get(now3_93695, NM(18), SITE(154491)) : get(({ const Value t238629[] = {get(c2_93666, NM(92), SITE(154492))}; call(G.builtHorn_4445, undefined, t238629, uint32_t(1)); }), NM(18), SITE(154493))), TX(14444), (truthy(now3_93695) ? get(now3_93695, NM(456), SITE(154494)) : get(({ const Value t238630[] = {get(c2_93666, NM(92), SITE(154495))}; call(G.builtHorn_4445, undefined, t238630, uint32_t(1)); }), NM(60), SITE(154496))), ({ Arr* t238631 = array(2); spread(t238631, (truthy(now3_93695) ? listed({({ const Value t238632[] = {glue({TX(14445), ({ const Value t238633[] = {get(now3_93695, NM(18), SITE(154497))}; call(G.low6_4398, undefined, t238633, uint32_t(1)); })}), listed({TX(14446), get(c2_93666, NM(1), SITE(154498))}), made(SHAPE(2367), {get(now3_93695, NM(97), SITE(154499)), TX(14447), off3_93696})}; call(G.ch_4550, undefined, t238632, uint32_t(3)); })}) : Value(array()))); spread(t238631, ({ const Value t238638 = ({ const Value t238636 = ({ const Value t238634 = l_93694; ({ const Value t238635[] = {Value(function(w16946, "", 1, {now3_93695}, 2))}; invoke(t238634, NM(4), SITE(154500), t238635, uint32_t(1)); }); }); ({ const Value t238637[] = {Value(function(w16947, "", 2, {s2_93663}, 2))}; invoke(t238636, NM(21), SITE(154501), t238637, uint32_t(1)); }); }); ({ const Value t238639[] = {Value(function(w16948, "", 1, {s2_93663, c2_93666, off3_93696}, 2))}; invoke(t238638, NM(41), SITE(154502), t238639, uint32_t(1)); }); })); Value{t238631}; })})}; invoke(t238627, NM(5), SITE(154503), t238628, uint32_t(1)); }); });
}
}
if (!truthy(get(c2_93666, NM(1878), SITE(154504)))) {
(void)({ const Value t238640 = g_93665; ({ const Value t238641[] = {made(SHAPE(676), {TX(26), listed({made(SHAPE(677), {TX(14448), listed({TX(3928), get(c2_93666, NM(1), SITE(154505))}), glue({TX(14449), get(({ const Value t238642[] = {get(c2_93666, NM(92), SITE(154506)), ({ const Value t238643[] = {c2_93666}; call(G.coatOf_4413, undefined, t238643, uint32_t(1)); })}; call(G.paintOf2_1121, undefined, t238642, uint32_t(2)); }), NM(97), SITE(154507)), TX(14450), ({ const Value t238644[] = {({ const Value t238645[] = {get(c2_93666, NM(92), SITE(154508)), TX(1331)}; call(G.sprayPrice_4414, undefined, t238645, uint32_t(2)); })}; call(G.money_4333, undefined, t238644, uint32_t(1)); }), TX(2645)}), (truthy(({ const bool t238646 = away3_93669; t238646 ? Value(t238646) : get(c2_93666, NM(1841), SITE(154509)); })) ? TX(2655) : TX(26))})})})}; invoke(t238640, NM(5), SITE(154510), t238641, uint32_t(1)); }); });
}
(void)({ const Value t238647 = g_93665; ({ const Value t238648[] = {made(SHAPE(2362), {Value(1.0), TX(14451), (equal(get(c2_93666, NM(1848), SITE(154512)), Value(1.0)) ? TX(14452) : glue({TX(14453), (less(get(c2_93666, NM(1848), SITE(154511)), Value(1.0), 0) ? TX(14024) : TX(14025)), TX(2645)})), ({ Arr* t238649 = array(3); spread(t238649, (!equal(get(k_93667, NM(9), SITE(154515)), TX(1149)) ? ({ const Value t238652 = ({ const Value t238650 = listed({Value(0.92), Value(1.0), Value(1.1)}); ({ const Value t238651[] = {Value(function(w16949, "", 1, {c2_93666}, 2))}; invoke(t238650, NM(4), SITE(154513), t238651, uint32_t(1)); }); }); ({ const Value t238653[] = {Value(function(w16950, "", 1, {c2_93666, k_93667, Value(away3_93669)}, 2))}; invoke(t238652, NM(452), SITE(154514), t238653, uint32_t(1)); }); }) : Value(array()))); spread(t238649, ({ const Value t238658 = ({ const Value t238656 = ({ const Value t238654 = global(NM(2), SITE(154516)); ({ const Value t238655[] = {G.PARTS2_4498}; invoke(t238654, NM(421), SITE(154517), t238655, uint32_t(1)); }); }); ({ const Value t238657[] = {Value(function(w16952, "", 1, {c2_93666}, 2))}; invoke(t238656, NM(4), SITE(154518), t238657, uint32_t(1)); }); }); ({ const Value t238659[] = {Value(function(w16953, "", 1, {c2_93666}, 2))}; invoke(t238658, NM(41), SITE(154519), t238659, uint32_t(1)); }); })); spread(t238649, (truthy(get(get(c2_93666, NM(511), SITE(154523)), NM(1953), SITE(154524))) ? listed({({ const Value t238660[] = {TX(14454), listed({TX(804), get(c2_93666, NM(1), SITE(154520))}), made(SHAPE(684), {Value(90.0), glue({Value(Jround(((num(({ const Value t238661 = get(c2_93666, NM(654), SITE(154521)); truthy(t238661) ? t238661 : Value(0.0); })) / 5.0) * 100.0))), TX(14455)}), (less(get(c2_93666, NM(654), SITE(154522)), Value(5.0), 3) ? TX(14045) : TX(26))})}; call(G.ch_4550, undefined, t238660, uint32_t(3)); })}) : Value(array()))); Value{t238649}; })})}; invoke(t238647, NM(5), SITE(154525), t238648, uint32_t(1)); }); });
(void)({ const Value t238662 = g_93665; ({ const Value t238663[] = {made(SHAPE(2362), {Value(1.0), TX(14456), (!truthy(get(c2_93666, NM(562), SITE(154539))) ? TX(14457) : (truthy(({ const Value t238667 = get(get(c2_93666, NM(562), SITE(154532)), NM(2234), SITE(154533)); truthy(t238667) ? t238667 : Value(((!truthy(get(get(c2_93666, NM(562), SITE(154534)), NM(2234), SITE(154535))) && !truthy(get(get(c2_93666, NM(562), SITE(154536)), NM(1196), SITE(154537)))) && ({ Value t238666 = get(c2_93666, NM(1850), SITE(154538)); equal(t238666, ({ const Value t238665[] = {s2_93663}; call(G.stamp2_4429, undefined, t238665, uint32_t(1)); })); }))); })) ? (truthy(get(get(c2_93666, NM(562), SITE(154528)), NM(1196), SITE(154529))) ? (equal(get(get(c2_93666, NM(562), SITE(154526)), NM(117), SITE(154527)), TX(13891)) ? TX(14458) : TX(14459)) : TX(14460)) : glue({({ const Value t238664[] = {get(get(c2_93666, NM(562), SITE(154530)), NM(117), SITE(154531))}; call(G.cap2_4397, undefined, t238664, uint32_t(1)); }), TX(14461)}))), (equal(get(k_93667, NM(9), SITE(154541)), TX(1149)) ? Value(array()) : ({ const Value t238668 = listed({TX(13891), TX(13535)}); ({ const Value t238669[] = {Value(function(w16954, "", 1, {s2_93663, c2_93666}, 2))}; invoke(t238668, NM(452), SITE(154540), t238669, uint32_t(1)); }); }))})}; invoke(t238662, NM(5), SITE(154542), t238663, uint32_t(1)); }); });
if (truthy(({ const Value t238670 = get(get(c2_93666, NM(511), SITE(154543)), NM(1953), SITE(154544)); truthy(t238670) ? t238670 : get(get(c2_93666, NM(511), SITE(154545)), NM(1840), SITE(154546)); }))) {
(void)({ const Value t238671 = g_93665; ({ const Value t238672[] = {made(SHAPE(2347), {TX(14309), TX(14462), ({ const Value t238673[] = {c2_93666}; call(G.tuneLimits_4526, undefined, t238673, uint32_t(1)); }), ({ const Value t238674[] = {s2_93663, c2_93666}; call(G.dials_4539, undefined, t238674, uint32_t(2)); })})}; invoke(t238671, NM(5), SITE(154547), t238672, uint32_t(1)); }); });
}
Value et_93671 = ({ const Value t238675[] = {c2_93666}; call(G.expected_4426, undefined, t238675, uint32_t(1)); }); Value miss_93672 = ({ const Value t238676 = listed({TX(2827), TX(2826), TX(2829), TX(2828), TX(2830)}); ({ const Value t238677[] = {Value(function(w16956, "", 1, {c2_93666}, 2))}; invoke(t238676, NM(4), SITE(154548), t238677, uint32_t(1)); }); });
if (truthy(({ const Value t238678 = listed({TX(2441)}); ({ const Value t238679[] = {get(k_93667, NM(9), SITE(154549))}; invoke(t238678, NM(249), SITE(154550), t238679, uint32_t(1)); }); }))) {
(void)({ const Value t238680 = g_93665; ({ const Value t238681[] = {made(SHAPE(2362), {Value(1.0), TX(14463), glue({TX(14464), ({ const Value t238682[] = {et_93671}; call(G.sec4_4335, undefined, t238682, uint32_t(1)); }), TX(2606), ({ const Value t238689 = ({ const Value t238687 = ({ const Value t238685 = ({ const Value t238683 = global(NM(2), SITE(154551)); ({ const Value t238684[] = {get(c2_93666, NM(1950), SITE(154552))}; invoke(t238683, NM(421), SITE(154553), t238684, uint32_t(1)); }); }); ({ const Value t238686[] = {Value(function(w16957, "", 1, {}, 2))}; invoke(t238685, NM(41), SITE(154554), t238686, uint32_t(1)); }); }); ({ const Value t238688[] = {TX(2701)}; invoke(t238687, NM(42), SITE(154555), t238688, uint32_t(1)); }); }); truthy(t238689) ? t238689 : TX(14465); })}), ({ const Value t238690 = miss_93672; ({ const Value t238691[] = {Value(function(w16958, "", 1, {c2_93666}, 2))}; invoke(t238690, NM(41), SITE(154556), t238691, uint32_t(1)); }); })})}; invoke(t238680, NM(5), SITE(154557), t238681, uint32_t(1)); }); });
}
if (truthy(get(c2_93666, NM(1990), SITE(154558)))) {
(void)({ const Value t238692 = g_93665; ({ const Value t238693[] = {made(SHAPE(679), {TX(2754), G.NOTYOURS_4535, Value(array())})}; invoke(t238692, NM(5), SITE(154559), t238693, uint32_t(1)); }); });
} else {
(void)({ const Value t238694 = g_93665; ({ const Value t238695[] = {made(SHAPE(2366), {Value(1.0), ({ const Value t238696[] = {({ const Value t238697[] = {c2_93666, ({ const Value t238698[] = {c2_93666}; call(G.dealer_4453, undefined, t238698, uint32_t(1)); })}; call(G.ofWorth_4455, undefined, t238697, uint32_t(2)); })}; call(G.money_4333, undefined, t238696, uint32_t(1)); }), TX(2754), ({ const Value t238708 = ({ const Value t238706 = listed({(less(({ const Value t238704[] = {c2_93666}; call(G.told2_4452, undefined, t238704, uint32_t(1)); }), Value(0.1), 1) ? glue({TX(14466), ({ const Value t238699[] = {Value(({ Value t238703 = ({ const Value t238700[] = {c2_93666, ({ const Value t238701[] = {c2_93666}; call(G.dealer_4453, undefined, t238701, uint32_t(1)); })}; call(G.ofWorth_4455, undefined, t238700, uint32_t(2)); }); (num(t238703) - num(({ const Value t238702[] = {c2_93666, Value(0.76)}; call(G.ofWorth_4455, undefined, t238702, uint32_t(2)); }))); }))}; call(G.money_4333, undefined, t238699, uint32_t(1)); }), TX(2645)}) : TX(26)), (truthy(({ const Value t238705[] = {c2_93666}; call(G.hornOf_4443, undefined, t238705, uint32_t(1)); })) ? TX(14467) : TX(26))}); ({ const Value t238707[] = {global(NM(481), SITE(154560))}; invoke(t238706, NM(4), SITE(154561), t238707, uint32_t(1)); }); }); ({ const Value t238709[] = {TX(190)}; invoke(t238708, NM(42), SITE(154562), t238709, uint32_t(1)); }); }), listed({({ const Value t238710[] = {TX(14468), listed({TX(4335), get(c2_93666, NM(1), SITE(154563))}), made(SHAPE(2330), {({ const Value t238711[] = {c2_93666, ({ const Value t238712[] = {c2_93666}; call(G.dealer_4453, undefined, t238712, uint32_t(1)); })}; call(G.ofWorth_4455, undefined, t238711, uint32_t(2)); }), TX(14469), (truthy(({ const bool t238713 = away3_93669; t238713 ? Value(t238713) : get(c2_93666, NM(1841), SITE(154564)); })) ? TX(14000) : TX(26))})}; call(G.ch_4550, undefined, t238710, uint32_t(3)); }), ({ const Value t238714[] = {TX(14470), listed({TX(14471), get(c2_93666, NM(1), SITE(154565))}), made(SHAPE(684), {Value(40.0), glue({TX(14472), ({ const Value t238718 = ({ const Value t238716 = ({ const Value t238715[] = {c2_93666}; call(G.advert_4454, undefined, t238715, uint32_t(1)); }); ({ const Value t238717[] = {Value(function(w16959, "", 1, {c2_93666}, 2))}; invoke(t238716, NM(41), SITE(154566), t238717, uint32_t(1)); }); }); ({ const Value t238719[] = {TX(3265)}; invoke(t238718, NM(42), SITE(154567), t238719, uint32_t(1)); }); }), TX(14473)}), (truthy(get(c2_93666, NM(1886), SITE(154569))) ? TX(2669) : (truthy(({ const bool t238720 = away3_93669; t238720 ? Value(t238720) : get(c2_93666, NM(1841), SITE(154568)); })) ? TX(14000) : TX(26)))})}; call(G.ch_4550, undefined, t238714, uint32_t(3)); })})})}; invoke(t238694, NM(5), SITE(154570), t238695, uint32_t(1)); }); });
}
return made(SHAPE(2368), {TX(185), (equal(get(c2_93666, NM(9), SITE(154572)), TX(1149)) ? null : made(SHAPE(58), {({ const Value t238721 = get(c2_93666, NM(1900), SITE(154571)); truthy(t238721) ? t238721 : Value(0.0); })})), ({ const Value t238722[] = {get(c2_93666, NM(92), SITE(154573))}; call(G.ours2_4353, undefined, t238722, uint32_t(1)); }), glue({get(k_93667, NM(374), SITE(154574)), (truthy(get(c2_93666, NM(1859), SITE(154576))) ? glue({TX(2701), ({ const Value t238723[] = {get(c2_93666, NM(1859), SITE(154575))}; call(G.kms_4548, undefined, t238723, uint32_t(1)); })}) : TX(26)), TX(2606), (truthy(get(c2_93666, NM(1432), SITE(154579))) ? glue({get(c2_93666, NM(1432), SITE(154577)), TX(3223), (less(get(c2_93666, NM(1432), SITE(154578)), Value(1.0), 1) ? TX(483) : TX(26)), TX(14474)}) : TX(14475)), (truthy(({ const Value t238727 = ({ const Value t238726[] = {get(c2_93666, NM(92), SITE(154581))}; call(G.roadable_4410, undefined, t238726, uint32_t(1)); }); !truthy(t238727) ? t238727 : Value(!truthy(get(c2_93666, NM(1878), SITE(154582)))); })) ? glue({TX(190), get(({ Value t238725 = G.FEEL_4446; element(t238725, ({ const Value t238724[] = {c2_93666}; call(G.feelAt_4447, undefined, t238724, uint32_t(1)); })); }), NM(18), SITE(154580)), TX(2645)}) : TX(26)), TX(190), (less(get(c2_93666, NM(1479), SITE(154584)), Value(800.0), 0) ? glue({Value(Jround((800.0 - num(get(c2_93666, NM(1479), SITE(154583)))))), TX(2891)}) : TX(26))}), get(c2_93666, NM(92), SITE(154585)), ({ const Value t238728[] = {c2_93666}; call(G.coatOf_4413, undefined, t238728, uint32_t(1)); }), f4782(s2_93663, c2_93666), (truthy(({ const Value t238729[] = {s2_93663, c2_93666}; call(G.ready6_4427, undefined, t238729, uint32_t(2)); })) ? get(c2_93666, NM(1), SITE(154586)) : null), TX(14476), ({ Arr* t238730 = array(6); t238730->push(listed({TX(2741), (truthy(get(c2_93666, NM(1888), SITE(154589))) ? TX(196) : (truthy(get(c2_93666, NM(382), SITE(154588))) ? TX(14477) : ({ const Value t238731[] = {get(c2_93666, NM(1817), SITE(154587))}; call(G.cond_4549, undefined, t238731, uint32_t(1)); })))})); t238730->push(listed({TX(2744), ({ const Value t238732[] = {get(c2_93666, NM(1837), SITE(154590))}; call(G.cond_4549, undefined, t238732, uint32_t(1)); })})); t238730->push(listed({TX(4483), ({ const Value t238733[] = {get(c2_93666, NM(1845), SITE(154591))}; call(G.cond_4549, undefined, t238733, uint32_t(1)); })})); spread(t238730, (truthy(get(k_93667, NM(1844), SITE(154593))) ? listed({listed({TX(14478), ({ const Value t238734[] = {get(c2_93666, NM(1847), SITE(154592))}; call(G.cond_4549, undefined, t238734, uint32_t(1)); })})}) : Value(array()))); t238730->push(listed({TX(14479), (truthy(({ Value t238737 = get(get(s2_93663, NM(1839), SITE(154597)), NM(1943), SITE(154598)); element(t238737, get(c2_93666, NM(92), SITE(154599))); })) ? ({ const Value t238735[] = {({ Value t238736 = get(get(s2_93663, NM(1839), SITE(154594)), NM(1943), SITE(154595)); element(t238736, get(c2_93666, NM(92), SITE(154596))); }), Value(3.0)}; call(G.sec4_4335, undefined, t238735, uint32_t(2)); }) : TX(13414))})); t238730->push(listed({TX(3396), ({ const Value t238738[] = {get(s2_93663, NM(864), SITE(154600))}; call(G.money_4333, undefined, t238738, uint32_t(1)); })})); Value{t238730}; }), g_93665, listed({TX(2738)})});
}
// tick 146965
Value w17022(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t239251 = get(self, NM(3339), SITE(155254)); needObject(t239251); Value S37_93843 = get(t239251, NM(575), SITE(155255)); Value host4_93844 = get(t239251, NM(2086), SITE(155256)); Value r_93845 = get(S37_93843, NM(2191), SITE(155257)); Value t_93846 = get(host4_93844, NM(919), SITE(155258));
if ((!truthy(r_93845) || ({ Value t239252 = get(t_93846, NM(2275), SITE(155259)); equal(t239252, ({ 0.0; undefined; })); }))) {
return undefined;
}
(void)({ const Value t239253 = self; ({ const Value t239254[] = {r_93845, t_93846}; invoke(t239253, NM(2180), SITE(155260), t239254, uint32_t(2)); }); });
if ((less(get(t_93846, NM(2211), SITE(155261)), Value(0.0), 1) && less(get(t_93846, NM(1777), SITE(155262)), Value(5.0), 1))) {
{
({ const Value t239255 = r_93845; const Value t239257 = get(t239255, NM(97), SITE(155263)); const double t239258 = (num(t239257) + 1.0); set(t239255, NM(97), Value(t239258), SITE(155264)); t239258; });
if (({ Value t239259 = get(t_93846, NM(28), SITE(155265)); less(t239259, Value((num(get(t_93846, NM(1783), SITE(155266))) * 0.82)), 1); })) {
({ const Value t239260 = r_93845; const Value t239262 = get(t239260, NM(1288), SITE(155267)); const double t239263 = (num(t239262) + 1.0); set(t239260, NM(1288), Value(t239263), SITE(155268)); t239263; });
}
}
}
if (truthy(({ const bool t239266 = ((!truthy(get(r_93845, NM(3708), SITE(155269))) && !truthy(get(r_93845, NM(2234), SITE(155270)))) && less(get(t_93846, NM(1717), SITE(155271)), Value(1.0), 0)); !t239266 ? Value(t239266) : ({ const Value t239264 = self; ({ const Value t239265[] = {r_93845, t_93846}; invoke(t239264, NM(459), SITE(155272), t239265, uint32_t(2)); }); }); }))) {
{
(void)({ const bool t239267 = true; set(r_93845, NM(3708), Value(t239267), SITE(155273)); t239267; });
(void)({ const Value t239268 = get(self, NM(3339), SITE(155274)); ({ const Value t239269[] = {TX(14611), TX(4605), Value(9000.0)}; invoke(t239268, NM(947), SITE(155275), t239269, uint32_t(3)); }); });
}
}
if (((((!truthy(get(r_93845, NM(391), SITE(155276))) && !truthy(get(r_93845, NM(3709), SITE(155277)))) && !truthy(get(r_93845, NM(2234), SITE(155278)))) && less(get(t_93846, NM(1717), SITE(155279)), Value(1.0), 3)) && (({ Value t239271 = ({ const Value t239270 = global(NM(1009), SITE(155280)); invoke(t239270, NM(919), SITE(155281), nullptr, uint32_t(0)); }); (num(t239271) - num(get(S37_93843, NM(2215), SITE(155282)))); }) > 600.0))) {
{
(void)({ const bool t239272 = true; set(r_93845, NM(3709), Value(t239272), SITE(155283)); t239272; });
(void)({ Value t239274; t239274 = ({ const Value t239275 = r_93845; const Value t239276 = get(t239275, NM(3703), SITE(155284)); if (t239276.none()) goto L239273; call(t239276, t239275, nullptr, uint32_t(0)); }); L239273: t239274; });
}
}
if (truthy(({ const Value t239279 = get(r_93845, NM(1828), SITE(155285)); !truthy(t239279) ? t239279 : Value((({ Value t239278 = ({ const Value t239277 = global(NM(1009), SITE(155286)); invoke(t239277, NM(919), SITE(155287), nullptr, uint32_t(0)); }); (num(t239278) - num(get(S37_93843, NM(2215), SITE(155288)))); }) > 1500.0)); }))) {
(void)({ const Value t239280 = self; ({ const Value t239281[] = {r_93845, t_93846}; invoke(t239280, NM(1900), SITE(155289), t239281, uint32_t(2)); }); });
}
return undefined;
}
// function 147360
Value w17067(const Call& c) { Globals& G = *now_; (void)c;   const Value b_93953 = c.fn->held_()[0]; const Value u_93954 = c.fn->held_()[1];  Value q2_93955 = c[0]; Value i_93956 = c[1]; 
return Value(double(i32(num(({ const Value t239585[] = {q2_93955, element(b_93953, i_93956), u_93954}; call(G.mix5_1329, undefined, t239585, uint32_t(3)); }))) | i32(0.0)));
}
// function 148017
Value w17135(const Call& c) { (void)c;     Value p_94145 = c[0]; 
return ({ const Value t240107 = ({ const Value t240105 = p_94145; ({ const Value t240106[] = {Value(function(w17136, "", 1, {}, 2))}; invoke(t240105, NM(41), SITE(156226), t240106, uint32_t(1)); }); }); ({ const Value t240108[] = {TX(190)}; invoke(t240107, NM(42), SITE(156227), t240108, uint32_t(1)); }); });
}
// constructor 148102
Value w17140(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS;  
(void)({ const Value t240138[] = {null}; superCall(self, c.fn, t240138, uint32_t(1), fresh); });
(void)({ const double t240139 = 1.0; set(get(self, NM(1638), SITE(156241)), NM(2443), Value(t240139), SITE(156242)); t240139; });
return self;
}
// covered 148410
Value w17203(const Call& c) { Globals& G = *now_; (void)c;      
return G.covered_4660;
}
// state 148423
Value w17216(const Call& c) { Globals& G = *now_; (void)c;      
return G.state_4682;
}
// folds 148714
Value w17248(const Call& c) { (void)c;     Value p_94352 = c[0]; Value l_94353 = c[1]; Value t240562 = c[2]; if (t240562.undef()) t240562 = TX(14728); Value c2_94354 = t240562; 
for (Walk t240563(l_94353); t240563.next();) { Value q2_94355 = t240563.now();
(void)({ const Value t240564 = p_94352; ({ const Value t240565[] = {q2_94355, Value(0.0), c2_94354, Value(0.009)}; invoke(t240564, NM(766), SITE(156598), t240565, uint32_t(4)); }); });
}
return undefined;
}
// function 149557
Value w17366(const Call& c) { Globals& G = *now_; (void)c;     Value c2_94683 = c[0]; 
const Value t241371 = c2_94683; needObject(t241371); Value P14_94684 = get(t241371, NM(614), SITE(157192)); Value w_94685 = ({ const Value t241372[] = {TX(2731), get(P14_94684, NM(426), SITE(157193))}; construct(G.Way2_4614, t241372, uint32_t(2)); });
(void)({ const Value t241381 = ({ const Value t241379 = ({ const Value t241377 = ({ const Value t241375 = ({ const Value t241373 = w_94685; ({ const Value t241374[] = {Value(1.0)}; invoke(t241373, NM(625), SITE(157194), t241374, uint32_t(1)); }); }); ({ const Value t241376[] = {TX(51), Value(3.4), made(SHAPE(2423), {made(SHAPE(1282), {listed({Value(0.24), Value(0.08)}), listed({Value(0.2), Value((-0.1))}), Value(0.1)}), TX(3683)})}; invoke(t241375, NM(902), SITE(157195), t241376, uint32_t(3)); }); }); ({ const Value t241378[] = {TX(4109), Value(2.4), made(SHAPE(840), {made(SHAPE(2424), {Value(0.14), listed({Value(0.2), Value(0.1)}), Value(0.2)})})}; invoke(t241377, NM(902), SITE(157196), t241378, uint32_t(3)); }); }); ({ const Value t241380[] = {TX(806), Value(1.6)}; invoke(t241379, NM(902), SITE(157197), t241380, uint32_t(2)); }); }); invoke(t241381, NM(65), SITE(157198), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {get(w_94685, NM(104), SITE(157199)), listed({listed({Value(4.0), TX(2731), TX(14831)})}), ({ const Value t241382 = G.RING_4692; ({ const Value t241383[] = {Value(function(w17367, "", 1, {}, 2))}; invoke(t241382, NM(41), SITE(157200), t241383, uint32_t(1)); }); }), Value(function(w17368, "at", 1, {w_94685, P14_94684}, 2))});
}
// PLACES 149652
Value w17419(const Call& c) { Globals& G = *now_; (void)c;      
return G.PLACES6_4711;
}
// function 150347
Value w17497(const Call& c) { (void)c;     Value p2_94899 = c[0]; 
(void)({ const Value t242018 = p2_94899; ({ const Value t242019[] = {TX(14921), TX(14922)}; invoke(t242018, NM(766), SITE(157684), t242019, uint32_t(2)); }); });
(void)({ const Value t242020 = p2_94899; ({ const Value t242021[] = {TX(14921), Value(0.0), TX(14923), Value(0.003)}; invoke(t242020, NM(766), SITE(157685), t242021, uint32_t(4)); }); });
return undefined;
}
// function 150824
Value w17533(const Call& c) { (void)c;   const Value c2_94991 = c.fn->held_()[0]; const double u_94992 = num(c.fn->held_()[1]);  Value p_94994 = c[0]; 
if (truthy(get(get(c2_94991, NM(64), SITE(157871)), NM(3751), SITE(157872)))) {
return undefined;
}
(void)({ const Value t242295 = p_94994; ({ const Value t242296[] = {Value(0.0), Value((-0.0 - ((u_94992 * u_94992) * 0.22))), Value(0.006), Value(0.011), TX(14960), Value(0.0)}; invoke(t242295, NM(599), SITE(157873), t242296, uint32_t(6)); }); });
return undefined;
}
// function 151027
Value w17564(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95068 = c[0]; 
const Value t242495 = c2_95068; needObject(t242495); Value P14_95069 = get(t242495, NM(614), SITE(158047)); Value g_95070 = ({ const Value t242496[] = {TX(4084), ({ const Value t242497[] = {P14_95069}; call(G.door3_4764, undefined, t242497, uint32_t(1)); }), made(SHAPE(848), {made(SHAPE(470), {Value(1.0)})})}; construct(G.Way2_4614, t242496, uint32_t(3)); }); Value h4_95071 = ({ const Value t242498[] = {TX(2726), get(P14_95069, NM(426), SITE(158048))}; construct(G.Way2_4614, t242498, uint32_t(2)); }); double x_95072 = (num(get(P14_95069, NM(426), SITE(158049))) - 0.75);
(void)({ const Value t242501 = ({ const Value t242499 = g_95070; ({ const Value t242500[] = {Value(x_95072), Value(1.0)}; invoke(t242499, NM(898), SITE(158050), t242500, uint32_t(2)); }); }); ({ const Value t242502[] = {Value(1.0)}; invoke(t242501, NM(625), SITE(158051), t242502, uint32_t(1)); }); });
Value t0_95073 = get(g_95070, NM(104), SITE(158052));
(void)({ const Value t242505 = ({ const Value t242503 = g_95070; ({ const Value t242504[] = {TX(459), Value(2.6)}; invoke(t242503, NM(902), SITE(158053), t242504, uint32_t(2)); }); }); ({ const Value t242506[] = {TX(752), Value(1.6)}; invoke(t242505, NM(902), SITE(158054), t242506, uint32_t(2)); }); });
Value t1_95074 = get(g_95070, NM(104), SITE(158055));
(void)({ const Value t242510 = ({ const Value t242507 = g_95070; ({ const Value t242508[] = {({ const Value t242509[] = {P14_95069}; call(G.door3_4764, undefined, t242509, uint32_t(1)); }), Value(0.8), made(SHAPE(840), {made(SHAPE(79), {listed({Value(0.1), Value(0.16)}), listed({Value(0.3), Value((-0.3))})})})}; invoke(t242507, NM(898), SITE(158056), t242508, uint32_t(3)); }); }); ({ const Value t242511[] = {Value(1.0)}; invoke(t242510, NM(65), SITE(158057), t242511, uint32_t(1)); }); });
(void)({ const Value t242522 = ({ const Value t242520 = ({ const Value t242518 = ({ const Value t242516 = ({ const Value t242514 = ({ const Value t242512 = h4_95071; ({ const Value t242513[] = {Value((num(t0_95073) - 0.2))}; invoke(t242512, NM(915), SITE(158058), t242513, uint32_t(1)); }); }); ({ const Value t242515[] = {Value((-1.0))}; invoke(t242514, NM(625), SITE(158059), t242515, uint32_t(1)); }); }); ({ const Value t242517[] = {TX(51), Value(2.6)}; invoke(t242516, NM(902), SITE(158060), t242517, uint32_t(2)); }); }); ({ const Value t242519[] = {TX(916), Value(1.6)}; invoke(t242518, NM(902), SITE(158061), t242519, uint32_t(2)); }); }); ({ const Value t242521[] = {TX(949), Value(1.4)}; invoke(t242520, NM(902), SITE(158062), t242521, uint32_t(2)); }); }); invoke(t242522, NM(65), SITE(158063), nullptr, uint32_t(0)); });
return made(SHAPE(2415), {({ const Value t242523[] = {g_95070, h4_95071}; call(G.longest_4615, undefined, t242523, uint32_t(2)); }), listed({listed({add(t0_95073, Value(0.2)), TX(4084), TX(14986)})}), listed({listed({t1_95074, TX(3682), Value((-10.0)), Value(0.3)})}), Value(function(w17565, "at", 1, {g_95070, h4_95071, t1_95074}, 2))});
}
// plan 151476
Value w17650(const Call& c) { (void)c;     Value i_95268 = c[0]; Value wide4_95269 = c[1]; Value G15_95270 = c[2]; 
return made(SHAPE(1480), {Value(array()), Value(object()), get(G15_95270, NM(110), SITE(158455)), Value((num(get(G15_95270, NM(514), SITE(158456))) - 0.3)), add(get(G15_95270, NM(512), SITE(158457)), Value(0.3)), add(get(G15_95270, NM(512), SITE(158458)), Value(1.2)), Value((num(get(G15_95270, NM(514), SITE(158459))) - 0.02))});
}
// function 152850
Value w17764(const Call& c) { Globals& G = *now_; (void)c;     Value q2_95613 = c[0]; 
return Value(({ Value t243839 = ({ const Value t243838 = element(q2_95613, 4.0); !t243838.none() ? t243838 : element(q2_95613, 0.0); }); less(t243839, Value((G.HALF7_4846 + 0.2)), 1); }));
}
// at 153276
Value w17809(const Call& c) { (void)c;   const Value h4_95712 = c.fn->held_()[0]; const Value w_95711 = c.fn->held_()[1];  Value q2_95714 = c[0]; 
return made(SHAPE(2426), {({ const Value t244037 = h4_95712; ({ const Value t244038[] = {q2_95714}; invoke(t244037, NM(6), SITE(159009), t244038, uint32_t(1)); }); }), listed({({ const Value t244039 = w_95711; ({ const Value t244040[] = {q2_95714}; invoke(t244039, NM(6), SITE(159010), t244040, uint32_t(1)); }); })})});
}
// at 153455
Value w17863(const Call& c) { Globals& G = *now_; (void)c;   const Value w_95874 = c.fn->held_()[0]; const double x_95873 = num(c.fn->held_()[1]); const double d_95872 = num(c.fn->held_()[2]); const Value G15_95871 = c.fn->held_()[3]; const Value t0_95875 = c.fn->held_()[4];  Value t_95876 = c[0]; 
Value m3_95877 = ({ const Value t244477 = w_95874; ({ const Value t244478[] = {t_95876}; invoke(t244477, NM(6), SITE(159368), t244478, uint32_t(1)); }); });
if (equal(get(m3_95877, NM(95), SITE(159369)), TX(4109))) {
(void)f4981(m3_95877, Value((x_95873 - (d_95872 * 0.5))), get(G15_95871, NM(2074), SITE(159370)), undefined);
}
return made(SHAPE(2470), {m3_95877, made(SHAPE(2480), {Value(({ Value t244481 = ({ const Value t244479[] = {t_95876, Value(0.2), Value(0.8)}; call(G.S23_4858, undefined, t244479, uint32_t(3)); }); (num(t244481) * (1.0 - num(({ const Value t244480[] = {t_95876, Value((num(get(w_95874, NM(104), SITE(159371))) - 1.4)), Value((num(get(w_95874, NM(104), SITE(159372))) - 0.7))}; call(G.S23_4858, undefined, t244480, uint32_t(3)); })))); })), Value((truthy(({ const Value t244482[] = {t_95876, Value((num(t0_95875) - 0.5)), add(t0_95875, Value(4.0))}; call(G.on9_4859, undefined, t244482, uint32_t(3)); })) ? (0.005 * std::sin((num(t_95876) * 77.0))) : 0.0))})});
}
// function 153514
Value w17878(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95918 = c[0]; 
const Value t244570 = c2_95918; needObject(t244570); Value P14_95919 = get(t244570, NM(614), SITE(159444)); Value G15_95920 = get(t244570, NM(404), SITE(159445)); double d_95921 = (truthy(get(G15_95920, NM(530), SITE(159446))) ? 1.0 : (-1.0)); Value x_95922 = add(get(G15_95920, NM(110), SITE(159447)), Value((d_95921 * 0.95))); double b_95923 = 1.0; double UP3_95924 = 3.62; double t1_95925 = (b_95923 + UP3_95924); Value w_95926 = ({ const Value t244571[] = {TX(2732), get(P14_95919, NM(426), SITE(159448))}; construct(G.Way2_4614, t244571, uint32_t(2)); });
(void)({ const Value t244578 = ({ const Value t244576 = ({ const Value t244574 = ({ const Value t244572 = w_95926; ({ const Value t244573[] = {Value((-1.0))}; invoke(t244572, NM(625), SITE(159449), t244573, uint32_t(1)); }); }); ({ const Value t244575[] = {TX(3827), Value((t1_95925 + 0.3)), made(SHAPE(98), {TX(84)})}; invoke(t244574, NM(902), SITE(159450), t244575, uint32_t(3)); }); }); ({ const Value t244577[] = {add(x_95922, Value(0.5)), Value(1.2)}; invoke(t244576, NM(898), SITE(159451), t244577, uint32_t(2)); }); }); ({ const Value t244579[] = {Value((-1.0))}; invoke(t244578, NM(625), SITE(159452), t244579, uint32_t(1)); }); });
(void)({ const Value t244586 = ({ const Value t244584 = ({ const Value t244582 = ({ const Value t244580 = w_95926; ({ const Value t244581[] = {TX(173), Value(2.8), made(SHAPE(98), {TX(6279)})}; invoke(t244580, NM(902), SITE(159453), t244581, uint32_t(3)); }); }); ({ const Value t244583[] = {TX(752), Value(0.6)}; invoke(t244582, NM(902), SITE(159454), t244583, uint32_t(2)); }); }); ({ const Value t244585[] = {get(P14_95919, NM(426), SITE(159455)), Value(1.2)}; invoke(t244584, NM(898), SITE(159456), t244585, uint32_t(2)); }); }); ({ const Value t244587[] = {Value((-1.0))}; invoke(t244586, NM(625), SITE(159457), t244587, uint32_t(1)); }); });
Value t3_95927 = add(get(w_95926, NM(104), SITE(159458)), Value(0.3)); double DOWN4_95928 = 2.4;
(void)({ const Value t244590 = ({ const Value t244588 = w_95926; ({ const Value t244589[] = {TX(3827), Value((DOWN4_95928 + 1.1)), made(SHAPE(98), {TX(84)})}; invoke(t244588, NM(902), SITE(159459), t244589, uint32_t(3)); }); }); invoke(t244590, NM(65), SITE(159460), nullptr, uint32_t(0)); });

return made(SHAPE(2415), {get(w_95926, NM(104), SITE(159461)), Value(array()), listed({listed({Value(b_95923), TX(4167), Value(0.0), Value(0.5)}), listed({add(t3_95927, Value(0.15)), TX(3678), Value(0.0), Value(0.5), Value((num(add(t3_95927, Value(DOWN4_95928))) - 0.08))})}), Value(function(w17880, "at", 1, {w_95926, Value(b_95923), Value(UP3_95924), t3_95927, Value(DOWN4_95928)}, 2))});
}
// seeded 153573
Value w17909(const Call& c) { (void)c;     Value n3_95962 = c[0]; 
Box* s2_95963 = box(Value(({ const double t244630 = Jmod(((num(n3_95962) * 48271.0) + 11.0), 2147483647.0); truthy(t244630) ? t244630 : 1.0; })));
{ double i_95964 = 0.0;
for (; (i_95964 < 5.0); (i_95964 = (i_95964 + 1.0))) {
(void)(s2_95963->v = Value(Jmod((num(s2_95963->v) * 16807.0), 2147483647.0)));
} }
return Value(function(w17910, "", 0, {Value(reinterpret_cast<uint64_t>(s2_95963), 0)}, 2));
}
// open 154001
Value w17947(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value room7_96060 = c[0]; Value t244978 = c[1]; if (t244978.undef()) t244978 = null; Value only2_96061 = t244978; 
(void)({ const Value t244979 = room7_96060; set(self, NM(398), t244979, SITE(159814)); t244979; });
Value c2_96062 = get(self, NM(3433), SITE(159815));
if ((!truthy(c2_96062) || !truthy(get(self, NM(603), SITE(159816))))) {
return get(self, NM(3771), SITE(159817));
}
if (!equal(get(self, NM(1891), SITE(159818)), c2_96062)) {
{
(void)({ const Value t244980 = c2_96062; set(self, NM(1891), t244980, SITE(159819)); t244980; });
(void)({ const Value t244981 = get(self, NM(3769), SITE(159820)); invoke(t244981, NM(161), SITE(159821), nullptr, uint32_t(0)); });
(void)({ const Value t244982 = get(self, NM(1656), SITE(159822)); invoke(t244982, NM(161), SITE(159823), nullptr, uint32_t(0)); });
(void)({ const Value t244983 = construct(global(NM(433), SITE(159824)), nullptr, uint32_t(0)); set(self, NM(2005), t244983, SITE(159825)); t244983; });
}
}
Value id_96063 = (truthy(only2_96061) ? ({ const Value t244986 = ({ const Value t244985 = ({ Arr* t244984 = array(1); spread(t244984, only2_96061); Value{t244984}; }); invoke(t244985, NM(21), SITE(159826), nullptr, uint32_t(0)); }); invoke(t244986, NM(42), SITE(159827), nullptr, uint32_t(0)); }) : room7_96060);
if (truthy(({ const Value t244991 = ({ const Value t244987 = get(self, NM(1656), SITE(159828)); ({ const Value t244988[] = {id_96063}; invoke(t244987, NM(10), SITE(159829), t244988, uint32_t(1)); }); }); truthy(t244991) ? t244991 : Value(({ Value t244990 = get(self, NM(1537), SITE(159830)); less(t244990, ({ const Value t244989 = global(NM(491), SITE(159831)); invoke(t244989, NM(919), SITE(159832), nullptr, uint32_t(0)); }), 1); })); }))) {
return get(self, NM(3771), SITE(159833));
}
(void)({ const Value t244992 = get(self, NM(1656), SITE(159834)); ({ const Value t244993[] = {id_96063}; invoke(t244992, NM(437), SITE(159835), t244993, uint32_t(1)); }); });
return ({ const Value t244998 = ({ const Value t244996 = ({ const Value t244994 = self; ({ const Value t244995[] = {c2_96062, room7_96060, only2_96061}; invoke(t244994, NM(544), SITE(159836), t244995, uint32_t(3)); }); }); ({ const Value t244997[] = {Value(function(w17948, "", 1, {id_96063, self}, 2))}; invoke(t244996, NM(2346), SITE(159837), t244997, uint32_t(1)); }); }); set(self, NM(3771), t244998, SITE(159838)); t244998; });
}
// step 154419
Value w18003(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_96229 = c[0]; 
if (truthy(({ const bool t245606 = !truthy(get(self, NM(398), SITE(160428))); t245606 ? Value(t245606) : ({ const Value t245605 = get(self, NM(398), SITE(160429)); !truthy(t245605) ? t245605 : Value(!truthy(get(self, NM(424), SITE(160430)))); }); }))) {
return undefined;
}
(void)(dt_96229 = Value(Jmin(0.1, num(dt_96229))));
(void)({ const Value t245607 = self; const Value t245609 = get(t245607, NM(104), SITE(160431)); const Value t245610 = add(t245609, dt_96229); set(t245607, NM(104), t245610, SITE(160432)); t245610; });
Value c2_96230 = get(self, NM(1326), SITE(160433)); Value g_96231 = (truthy(({ Value t245626; t245626 = ({ const Value t245627 = get(self, NM(311), SITE(160447)); if (t245627.none()) goto L245625; get(t245627, NM(296), SITE(160448)); }); L245625: t245626; })) ? ({ const Value t245611 = self; ({ const Value t245612[] = {get(self, NM(296), SITE(160434))}; invoke(t245611, NM(238), SITE(160435), t245612, uint32_t(1)); }); }) : ({ const Value t245624 = ({ const Value t245621 = get(self, NM(484), SITE(160436)); truthy(t245621) ? t245621 : (truthy(({ const Value t245620 = ({ Value t245618; t245618 = ({ const Value t245619 = get(self, NM(2015), SITE(160442)); if (t245619.none()) goto L245617; get(t245619, NM(296), SITE(160443)); }); L245617: t245618; }); !truthy(t245620) ? t245620 : Value(equal(get(self, NM(2262), SITE(160444)), Value(2.0))); })) ? ({ const Value t245613 = self; ({ const Value t245614[] = {({ const Value t245615 = get(self, NM(2015), SITE(160437)); ({ const Value t245616[] = {get(get(self, NM(2015), SITE(160438)), NM(104), SITE(160439))}; invoke(t245615, NM(296), SITE(160440), t245616, uint32_t(1)); }); })}; invoke(t245613, NM(238), SITE(160441), t245614, uint32_t(1)); }); }) : null); }); truthy(t245624) ? t245624 : made(SHAPE(2492), {Value(1.0), Value(({ const double t245622 = (num(get(c2_96230, NM(30), SITE(160445))) / 2.0); truthy(t245622) ? t245622 : 0.0; })), Value(({ const double t245623 = (num(get(c2_96230, NM(167), SITE(160446))) / 2.0); truthy(t245623) ? t245623 : 0.0; }))}); })); double u_96232 = (1.0 - std::exp(((-num(dt_96229)) * 7.0)));
(void)({ const Value t245628 = c2_96230; const Value t245630 = get(t245628, NM(88), SITE(160449)); const Value t245631 = add(t245630, Value((({ Value t245632 = get(g_96231, NM(88), SITE(160450)); (num(t245632) - num(get(c2_96230, NM(88), SITE(160451)))); }) * u_96232))); set(t245628, NM(88), t245631, SITE(160452)); t245631; });
(void)({ const Value t245633 = c2_96230; const Value t245635 = get(t245633, NM(0), SITE(160453)); const Value t245636 = add(t245635, Value((({ Value t245637 = get(g_96231, NM(0), SITE(160454)); (num(t245637) - num(get(c2_96230, NM(0), SITE(160455)))); }) * u_96232))); set(t245633, NM(0), t245636, SITE(160456)); t245636; });
(void)({ const Value t245638 = c2_96230; const Value t245640 = get(t245638, NM(33), SITE(160457)); const Value t245641 = add(t245640, Value((({ Value t245642 = get(g_96231, NM(33), SITE(160458)); (num(t245642) - num(get(c2_96230, NM(33), SITE(160459)))); }) * u_96232))); set(t245638, NM(33), t245641, SITE(160460)); t245641; });
if ((std::fabs(({ Value t245643 = get(c2_96230, NM(88), SITE(160461)); (num(t245643) - num(get(g_96231, NM(88), SITE(160462)))); })) < 0.004)) {
(void)({ const Value t245644 = global(NM(2), SITE(160463)); ({ const Value t245645[] = {c2_96230, made(SHAPE(2498), {get(g_96231, NM(88), SITE(160464)), get(g_96231, NM(0), SITE(160465)), get(g_96231, NM(33), SITE(160466)), Value(true)})}; invoke(t245644, NM(406), SITE(160467), t245645, uint32_t(2)); }); });
} else {
(void)({ const bool t245646 = false; set(c2_96230, NM(502), Value(t245646), SITE(160468)); t245646; });
}
if (truthy(({ const Value t245651 = get(self, NM(484), SITE(160469)); !truthy(t245651) ? t245651 : Value((({ const Value t245647 = get(self, NM(484), SITE(160470)); const Value t245649 = get(t245647, NM(64), SITE(160471)); const double t245650 = (num(t245649) - num(dt_96229)); set(t245647, NM(64), Value(t245650), SITE(160472)); t245650; }) < 0.0)); }))) {
(void)({ const Value t245652 = self; invoke(t245652, NM(513), SITE(160473), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t245658 = get(self, NM(1939), SITE(160474)); !truthy(t245658) ? t245658 : Value(({ Value t245657 = ({ const Value t245653 = get(self, NM(1939), SITE(160475)); const Value t245655 = get(t245653, NM(104), SITE(160476)); const Value t245656 = add(t245655, dt_96229); set(t245653, NM(104), t245656, SITE(160477)); t245656; }); less(t245657, get(get(self, NM(1939), SITE(160478)), NM(64), SITE(160479)), 1); })); }))) {
(void)({ const Value t245659 = null; set(self, NM(1939), t245659, SITE(160480)); t245659; });
}
Value fire4_96233 = Value(function(w18004, "fire4", 3, {self}, 2)); Value r_96234 = get(self, NM(311), SITE(160481));
(void)({ const Value t245660 = self; ({ const Value t245661[] = {dt_96229}; invoke(t245660, NM(1896), SITE(160482), t245661, uint32_t(1)); }); });
if (truthy(r_96234)) {
{
Value a2_96241 = get(r_96234, NM(832), SITE(160483));
(void)({ const Value t245662 = r_96234; const Value t245664 = get(t245662, NM(832), SITE(160484)); const Value t245665 = add(t245664, dt_96229); set(t245662, NM(832), t245665, SITE(160485)); t245665; });
if (truthy(({ const Value t245670 = ({ Value t245667; t245667 = ({ const Value t245668 = get(r_96234, NM(2085), SITE(160486)); if (t245668.none()) goto L245666; ({ const Value t245669[] = {Value(function(w18005, "", 1, {a2_96241, r_96234}, 2))}; invoke(t245668, NM(8), SITE(160487), t245669, uint32_t(1)); }); }); L245666: t245667; }); !truthy(t245670) ? t245670 : get(self, NM(424), SITE(160488)); }))) {
(void)({ const Value t245671 = global(NM(2), SITE(160489)); ({ const Value t245672[] = {c2_96230, ({ const Value t245673 = self; ({ const Value t245674[] = {get(self, NM(296), SITE(160490))}; invoke(t245673, NM(238), SITE(160491), t245674, uint32_t(1)); }); }), made(SHAPE(272), {Value(true)})}; invoke(t245671, NM(406), SITE(160492), t245672, uint32_t(3)); }); });
}
(void)({ const Value t245675[] = {r_96234, (equal(a2_96241, get(r_96234, NM(80), SITE(160493))) ? Value((num(a2_96241) - 0.01)) : a2_96241), get(r_96234, NM(832), SITE(160494))}; call(fire4_96233, undefined, t245675, uint32_t(3)); });
if (truthy(({ const Value t245678 = ({ const Value t245676 = get(r_96234, NM(912), SITE(160495)); !truthy(t245676) ? t245676 : Value(less(a2_96241, Value((num(element(get(r_96234, NM(912), SITE(160496)), 0.0)) - 0.6)), 0)); }); !truthy(t245678) ? t245678 : Value(({ Value t245677 = get(r_96234, NM(832), SITE(160497)); less(t245677, Value((num(element(get(r_96234, NM(912), SITE(160498)), 0.0)) - 0.6)), 3); })); }))) {
(void)({ Value t245680; t245680 = ({ const Value t245681 = get(r_96234, NM(94), SITE(160499)); const Value t245682 = get(t245681, NM(1817), SITE(160500)); if (t245682.none()) goto L245679; ({ const Value t245683[] = {Value(true)}; call(t245682, t245681, t245683, uint32_t(1)); }); }); L245679: t245680; });
}
if (({ Value t245684 = get(r_96234, NM(832), SITE(160501)); less(t245684, get(r_96234, NM(484), SITE(160502)), 3); })) {
(void)({ const Value t245685 = self; invoke(t245685, NM(483), SITE(160503), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (truthy(get(self, NM(2015), SITE(160504)))) {
{
Value s3_96243 = get(self, NM(2015), SITE(160505)); Value a2_96244 = get(s3_96243, NM(104), SITE(160506));
(void)({ const Value t245686 = s3_96243; const Value t245688 = get(t245686, NM(104), SITE(160507)); const Value t245689 = add(t245688, dt_96229); set(t245686, NM(104), t245689, SITE(160508)); t245689; });
(void)({ const Value t245690[] = {s3_96243, a2_96244, get(s3_96243, NM(104), SITE(160509))}; call(fire4_96233, undefined, t245690, uint32_t(3)); });
if (({ Value t245691 = get(s3_96243, NM(104), SITE(160510)); less(t245691, get(s3_96243, NM(11), SITE(160511)), 3); })) {
{
(void)({ const Value t245692 = null; set(self, NM(2015), t245692, SITE(160512)); t245692; });
(void)({ const Value t245693 = get(self, NM(104), SITE(160513)); set(self, NM(3397), t245693, SITE(160514)); t245693; });
}
}
return undefined;
}
}
Value n3_96235 = ({ Value t245695; t245695 = ({ const Value t245696 = get(self, NM(2908), SITE(160515)); if (t245696.none()) goto L245694; element(t245696, 0.0); }); L245694: t245695; });
if (truthy(({ const Value t245702 = ({ const Value t245701 = ({ const Value t245700 = n3_96235; !truthy(t245700) ? t245700 : Value(({ double t245699 = ({ Value t245698 = get(self, NM(104), SITE(160516)); (num(t245698) - num(({ const Value t245697 = get(self, NM(2006), SITE(160517)); truthy(t245697) ? t245697 : Value(0.0); }))); }); less(Value(t245699), get(n3_96235, NM(6), SITE(160518)), 1); })); }); !truthy(t245701) ? t245701 : Value(!truthy(get(self, NM(484), SITE(160519)))); }); !truthy(t245702) ? t245702 : Value(!truthy(get(self, NM(1939), SITE(160520)))); }))) {
{
(void)({ const Value t245703 = get(self, NM(2908), SITE(160521)); invoke(t245703, NM(208), SITE(160522), nullptr, uint32_t(0)); });
(void)({ const Value t245707 = ({ Obj* t245704 = object(2); copyInto(t245704, ({ const Value t245705[] = {get(n3_96235, NM(1), SITE(160523)), ({ const Value t245706 = self; invoke(t245706, NM(3433), SITE(160524), nullptr, uint32_t(0)); })}; call(G.story2_4869, undefined, t245705, uint32_t(2)); })); t245704->put(NM(104), Value(0.0)); Value{t245704}; }); set(self, NM(2015), t245707, SITE(160525)); t245707; });
if (truthy(get(get(self, NM(2015), SITE(160526)), NM(893), SITE(160527)))) {
{
(void)({ Value t245710 = get(self, NM(2376), SITE(160530)); ({ const Value t245709 = add(({ const Value t245708 = get(get(self, NM(2376), SITE(160528)), NM(3779), SITE(160529)); truthy(t245708) ? t245708 : Value(0.0); }), Value(1.0)); set(t245710, NM(3779), t245709, SITE(160531)); t245709; }); });
({ const Value t245711 = get(self, NM(1045), SITE(160532)); const Value t245713 = get(t245711, NM(2078), SITE(160533)); const double t245714 = (num(t245713) + 1.0); set(t245711, NM(2078), Value(t245714), SITE(160534)); t245714; });
(void)({ const Value t245715 = null; set(get(self, NM(3777), SITE(160535)), NM(87), t245715, SITE(160536)); t245715; });
(void)({ const Value t245716 = self; invoke(t245716, NM(54), SITE(160537), nullptr, uint32_t(0)); });
}
}
}
}
Value s2_96236 = get(self, NM(162), SITE(160538));
if (truthy(({ const Value t245719 = ({ const Value t245718 = ({ const Value t245717 = s2_96236; !truthy(t245717) ? t245717 : Value(equal(get(self, NM(398), SITE(160539)), TX(2730))); }); !truthy(t245718) ? t245718 : Value(!truthy(get(self, NM(2015), SITE(160540)))); }); !truthy(t245719) ? t245719 : Value(!truthy(get(self, NM(484), SITE(160541)))); }))) {
{
Value on13_96245 = ({ const Value t245720[] = {get(self, NM(104), SITE(160542)), s2_96236}; call(G.pumping_4586, undefined, t245720, uint32_t(2)); });
if (truthy(({ const Value t245722 = ({ const Value t245721 = on13_96245; !truthy(t245721) ? t245721 : Value(!truthy(get(self, NM(857), SITE(160543)))); }); !truthy(t245722) ? t245722 : Value(!truthy(get(self, NM(3778), SITE(160544)))); }))) {
{
(void)({ const Value t245723 = get(self, NM(104), SITE(160545)); set(self, NM(2607), t245723, SITE(160546)); t245723; });
(void)({ const double t245724 = 1.0; set(self, NM(3778), Value(t245724), SITE(160547)); t245724; });
if (!truthy(get(self, NM(1939), SITE(160548)))) {
{
Value l_96246 = ({ Value t245727 = ({ const Value t245726 = get(self, NM(2376), SITE(160551)); Value t245725 = get(t245726, NM(1939), SITE(160549)); if (!truthy(t245725)) { t245725 = Value(object()); set(t245726, NM(1939), t245725, SITE(160550)); } t245725; }); f5520(t245727, TX(2730), TX(940), get(get(self, NM(150), SITE(160552)), NM(97), SITE(160553)), undefined); });
if (truthy(l_96246)) {
(void)({ const Value t245728 = self; ({ const Value t245729[] = {TX(2730), l_96246, Value(0.9)}; invoke(t245728, NM(3742), SITE(160554), t245729, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t245730 = on13_96245; set(self, NM(857), t245730, SITE(160555)); t245730; });
}
}
return undefined;
}
// layout 154602
Value w18037(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_96303 = c[0]; Value h4_96304 = c[1]; 
if (truthy(({ const Value t245987 = ({ const Value t245986 = get(self, NM(424), SITE(160800)); !truthy(t245986) ? t245986 : Value(equal(get(self, NM(810), SITE(160801)), w_96303)); }); !truthy(t245987) ? t245987 : Value(equal(get(self, NM(3785), SITE(160802)), h4_96304)); }))) {
return undefined;
}
(void)({ const Value t245988 = w_96303; set(self, NM(810), t245988, SITE(160803)); t245988; });
(void)({ const Value t245989 = h4_96304; set(self, NM(3785), t245989, SITE(160804)); t245989; });
(void)({ const Value t245990 = Value(object()); set(self, NM(3777), t245990, SITE(160805)); t245990; });
(void)({ const Value t245991 = global(NM(2), SITE(160806)); ({ const Value t245992[] = {get(self, NM(1326), SITE(160807)), made(SHAPE(530), {w_96303, h4_96304})}; invoke(t245991, NM(406), SITE(160808), t245992, uint32_t(2)); }); });
if (equal(get(get(self, NM(1326), SITE(160809)), NM(88), SITE(160810)), Value(1.0))) {
(void)({ const Value t245993 = global(NM(2), SITE(160811)); ({ const Value t245994[] = {get(self, NM(1326), SITE(160812)), made(SHAPE(73), {Value((num(w_96303) / 2.0)), Value((num(h4_96304) / 2.0))})}; invoke(t245993, NM(406), SITE(160813), t245994, uint32_t(2)); }); });
}
Value i_96305 = get(get(self, NM(529), SITE(160814)), NM(92), SITE(160815)); Value A3_96306 = element(G.ART_1167, i_96305);
if (equal(get(self, NM(398), SITE(160816)), TX(2732))) {
{
(void)({ const Value t245995 = get(self, NM(1563), SITE(160817)); ({ const Value t245996[] = {i_96305, ({ const Value t245997 = get(get(self, NM(529), SITE(160818)), NM(3233), SITE(160819)); truthy(t245997) ? t245997 : Value(object()); }), w_96303, h4_96304}; invoke(t245995, NM(427), SITE(160820), t245996, uint32_t(4)); }); });
(void)({ const Value t245998 = get(self, NM(1563), SITE(160821)); ({ const Value t245999[] = {({ const Value t246001 = self; Value t246000 = get(t246001, NM(326), SITE(160822)); if (!truthy(t246000)) { t246000 = ({ const Value t246004 = ({ const Value t246002 = global(NM(31), SITE(160824)); ({ const Value t246003[] = {TX(310)}; invoke(t246002, NM(604), SITE(160825), t246003, uint32_t(1)); }); }); ({ const Value t246005[] = {TX(311)}; invoke(t246004, NM(605), SITE(160826), t246005, uint32_t(1)); }); }); set(t246001, NM(326), t246000, SITE(160823)); } t246000; }), w_96303, h4_96304}; invoke(t245998, NM(398), SITE(160827), t245999, uint32_t(3)); }); });
Value v_96317 = get(get(self, NM(1563), SITE(160828)), NM(150), SITE(160829));
(void)({ const Value t246006 = made(SHAPE(2503), {get(v_96317, NM(90), SITE(160830)), get(v_96317, NM(33), SITE(160831)), get(v_96317, NM(117), SITE(160832)), w_96303, h4_96304, get(get(self, NM(1563), SITE(160833)), NM(67), SITE(160834)), get(get(self, NM(1563), SITE(160835)), NM(513), SITE(160836)), get(get(self, NM(1563), SITE(160837)), NM(1039), SITE(160838))}); set(self, NM(2101), t246006, SITE(160839)); t246006; });
(void)({ const Value t246008 = ({ Value t246007 = get(self, NM(2101), SITE(160840)); f4961(i_96305, t246007, get(self, NM(1563), SITE(160841))); }); set(self, NM(424), t246008, SITE(160842)); t246008; });
(void)({ Value t246010 = get(self, NM(424), SITE(160844)); ({ const Value t246009 = add(get(A3_96306, NM(512), SITE(160843)), Value(0.4)); set(t246010, NM(3760), t246009, SITE(160845)); t246009; }); });
(void)({ Value t246012 = get(self, NM(2101), SITE(160847)); ({ const double t246011 = (num(get(v_96317, NM(117), SITE(160846))) * 0.1); set(t246012, NM(429), Value(t246011), SITE(160848)); t246011; }); });
return undefined;
}
}
Value R3_96307 = ({ const Value t246014 = ({ Value t246013 = G.PLACE4_4814; element(t246013, get(self, NM(398), SITE(160849))); }); truthy(t246014) ? t246014 : G.shoprudy_exports_4567; }); Value D9_96308 = ({ const Value t246015 = get(R3_96307, NM(3786), SITE(160850)); truthy(t246015) ? t246015 : listed({Value(1.72), Value(2.36), Value(G.TOP9_4901)}); }); double c2_96309 = (num(({ Value t246016 = get(A3_96306, NM(514), SITE(160851)); add(t246016, get(A3_96306, NM(512), SITE(160852))); })) / 2.0); double half5_96310 = Jmax(1.95, (num(lengthOf(A3_96306, SITE(160853))) / 2.0)); Value need3_96311 = ({ Value t246017 = add(Value(((2.0 * half5_96310) + 0.42)), element(D9_96308, 0.0)); add(t246017, element(D9_96308, 1.0)); }); double k_96312 = ({ double t246018 = (num(w_96303) / num(need3_96311)); Jmin(t246018, (num(h4_96304) / num(element(D9_96308, 2.0)))); }); double y_96313 = Jround((num(h4_96304) - ({ double t246019 = (num(get(R3_96307, NM(3787), SITE(160854))) * k_96312); Jmin(t246019, (num(h4_96304) * 0.36)); }))); double wide4_96314 = ((num(w_96303) / k_96312) - num(need3_96311)); double l_96315 = (((c2_96309 - half5_96310) - 0.22) - num(element(D9_96308, 0.0))); double cx_96316 = (((Jmin(0.5, 0.36) * wide4_96314) * k_96312) - (l_96315 * k_96312));
(void)({ const Value t246020 = made(SHAPE(2504), {Value(function(w18038, "X", 1, {Value(cx_96316), Value(k_96312)}, 2)), Value(y_96313), Value(k_96312), w_96303, h4_96304, Value((y_96313 - (0.42 * k_96312))), Value((y_96313 - (0.42 * k_96312))), Value(cx_96316), Value((0.2 * k_96312))}); set(self, NM(2101), t246020, SITE(160855)); t246020; });
(void)({ const Value t246023 = ({ const Value t246021 = R3_96307; ({ const Value t246022[] = {i_96305, Value(wide4_96314), get(self, NM(404), SITE(160856)), get(self, NM(529), SITE(160857))}; invoke(t246021, NM(424), SITE(160858), t246022, uint32_t(4)); }); }); set(self, NM(424), t246023, SITE(160859)); t246023; });
(void)({ const double t246024 = ((-cx_96316) / k_96312); set(get(self, NM(424), SITE(160860)), NM(37), Value(t246024), SITE(160861)); t246024; });
(void)({ Value t246026 = get(self, NM(424), SITE(160862)); ({ const double t246025 = ((num(w_96303) - cx_96316) / k_96312); set(t246026, NM(272), Value(t246025), SITE(160863)); t246025; }); });
(void)({ const Value t246028 = get(self, NM(424), SITE(160866)); Value t246027 = get(t246028, NM(426), SITE(160864)); if (t246027.none()) { t246027 = Value((num(get(get(self, NM(424), SITE(160867)), NM(168), SITE(160868))) - 0.34)); set(t246028, NM(426), t246027, SITE(160865)); } t246027; });
return undefined;
}
// layer 154672
Value f18047(Value n3_96373, Value a2_96352, Value live3_96362, Value run9_96341, bool marta_96351, Value c2_96363) { 
if (!truthy(get(a2_96352, NM(2141), SITE(161193)))) {
{
for (Keys t246384(live3_96362); t246384.next();) { Value id_96374 = t246384.now();
if ((equal(element(element(live3_96362, id_96374), 0.0), n3_96373) && !truthy(({ const Value t246386 = ({ const Value t246385 = run9_96341; !truthy(t246385) ? t246385 : Value(marta_96351); }); !truthy(t246386) ? t246386 : Value(equal(id_96374, TX(15201))); })))) {
(void)({ const Value t246387 = element(live3_96362, id_96374); const Value t246388 = element(t246387, Value(1.0)); ({ const Value t246389[] = {c2_96363}; call(t246388, t246387, t246389, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// function 154728
Value w18057(const Call& c) { Globals& G = *now_; (void)c;   const double up6_96356 = num(c.fn->held_()[0]); const Value G15_96348 = c.fn->held_()[1];  Value p3_96402 = c[0]; 
(void)({ const Value t246407 = p3_96402; ({ const Value t246408[] = {Value(0.0), Value(0.2), Value(0.5)}; invoke(t246407, NM(289), SITE(161205), t246408, uint32_t(3)); }); });
(void)({ const Value t246409[] = {p3_96402, add(Value(up6_96356), get(G15_96348, NM(508), SITE(161206)))}; call(G.stand2_1348, undefined, t246409, uint32_t(2)); });
return undefined;
}
// swap 155034
Value w18125(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_96577 = c[0]; Value was_96578 = c[1]; Value next3_96579 = c[2]; 
const Value t246862 = listOf(a2_96577); Value n3_96580 = element(t246862, 0.0); Value id_96581 = element(t246862, 1.0); Value x_96582 = element(t246862, 2.0); Value w_96583 = element(t246862, 3.0); Value b_96584 = ({ const Value t246863 = get(was_96578, NM(1375), SITE(161682)); ({ const Value t246864[] = {Value(function(w18126, "", 1, {id_96581}, 2))}; invoke(t246863, NM(332), SITE(161683), t246864, uint32_t(1)); }); }); Value c2_96585 = ({ const Value t246865 = get(next3_96579, NM(1375), SITE(161684)); ({ const Value t246866[] = {Value(function(w18127, "", 1, {id_96581}, 2))}; invoke(t246865, NM(332), SITE(161685), t246866, uint32_t(1)); }); });
if ((!truthy(b_96584) || !truthy(c2_96585))) {
return ({ 0.0; undefined; });
}
if (equal(n3_96580, TX(43))) {
{
Value k_96598 = ({ const Value t246873 = ({ Value t246868; t246868 = ({ const Value t246869 = get(get(next3_96579, NM(1852), SITE(161686)), NM(1855), SITE(161687)); if (t246869.none()) goto L246867; get(t246869, NM(117), SITE(161688)); }); L246867: t246868; }); truthy(t246873) ? t246873 : ({ Value t246871; t246871 = ({ const Value t246872 = get(get(was_96578, NM(1852), SITE(161689)), NM(1855), SITE(161690)); if (t246872.none()) goto L246870; get(t246872, NM(117), SITE(161691)); }); L246870: t246871; }); }); Value say5_96599 = ({ const Value t246879 = element(({ const Value t246874[] = {x_96582, add(TX(15226), k_96598)}; call(G.about_4853, undefined, t246874, uint32_t(2)); }), 0.0); truthy(t246879) ? t246879 : ({ Value t246876; t246876 = ({ const Value t246878 = ({ const Value t246877 = element(G.DOOMED_164, k_96598); if (t246877.none()) goto L246875; get(t246877, NM(1991), SITE(161692)); }); if (t246878.none()) goto L246875; element(t246878, x_96582); }); L246875: t246876; }); });
return (truthy(({ const Value t246880 = element(G.ROOM12_4902, x_96582); !truthy(t246880) ? t246880 : say5_96599; })) ? Value(function(w18128, "", 0, {x_96582, next3_96579, id_96581, say5_96599, self}, 2)) : null);
}
}
if (equal(n3_96580, TX(1100))) {
return null;
}
Value job3_96586 = (equal(({ Value t246882; t246882 = ({ const Value t246883 = get(b_96584, NM(1841), SITE(161694)); if (t246883.none()) goto L246881; get(t246883, NM(149), SITE(161695)); }); L246881: t246882; }), TX(2586)) ? get(b_96584, NM(1841), SITE(161693)) : null);
if ((!truthy(({ const Value t246884 = listed({TX(2700), TX(147), TX(18), TX(2667)}); ({ const Value t246885[] = {n3_96580}; invoke(t246884, NM(249), SITE(161696), t246885, uint32_t(1)); }); })) && !truthy(({ const bool t246886 = equal(n3_96580, TX(2711)); !t246886 ? Value(t246886) : job3_96586; })))) {
return ({ 0.0; undefined; });
}
if ((equal(n3_96580, TX(147)) && equal(w_96583, TX(2714)))) {
return null;
}
Value build8_96587 = ({ const Value t246887 = get(c2_96585, NM(428), SITE(161697)); truthy(t246887) ? t246887 : get(b_96584, NM(428), SITE(161698)); }); Value kit5_96588 = ({ const Value t246889 = build8_96587; !truthy(t246889) ? t246889 : ({ Value t246888 = G.KITS_163; element(t246888, get(build8_96587, NM(117), SITE(161699))); }); }); Value step4_96589 = (equal(n3_96580, TX(2711)) ? get(job3_96586, NM(376), SITE(161700)) : (equal(n3_96580, TX(2700)) ? ({ const Value t246893 = ({ Value t246891; t246891 = ({ const Value t246892 = get(c2_96585, NM(1841), SITE(161701)); if (t246892.none()) goto L246890; get(t246892, NM(376), SITE(161702)); }); L246890: t246891; }); truthy(t246893) ? t246893 : TX(2587); }) : (equal(n3_96580, TX(147)) ? x_96582 : (equal(n3_96580, TX(18)) ? TX(2594) : TX(652))))); bool done2_96590 = !truthy(({ Value t246895; t246895 = ({ const Value t246896 = get(c2_96585, NM(1841), SITE(161703)); if (t246896.none()) goto L246894; get(t246896, NM(37), SITE(161704)); }); L246894: t246895; })); Value who4_96591 = (equal(n3_96580, TX(147)) ? w_96583 : (equal(n3_96580, TX(18)) ? TX(2732) : TX(2726))); Value act5_96592 = (equal(step4_96589, TX(652)) ? TX(2586) : ({ Value t246898; t246898 = ({ const Value t246902 = ({ const Value t246900 = ({ const Value t246899 = kit5_96588; if (t246899.none()) goto L246897; get(t246899, NM(602), SITE(161705)); }); ({ const Value t246901[] = {Value(function(w18129, "", 1, {step4_96589}, 2))}; invoke(t246900, NM(332), SITE(161706), t246901, uint32_t(1)); }); }); if (t246902.none()) goto L246897; get(t246902, NM(1904), SITE(161707)); }); L246897: t246898; }));
if ((!truthy(act5_96592) || (equal(act5_96592, TX(2586)) && !done2_96590))) {
return null;
}
bool whole2_96593 = (equal(step4_96589, TX(652)) ? ({ Value t246903 = get(b_96584, NM(92), SITE(161708)); !equal(t246903, get(c2_96585, NM(92), SITE(161709))); }) : !!truthy(({ Value t246905; t246905 = ({ const Value t246906 = get(get(build8_96587, NM(1842), SITE(161710)), NM(1077), SITE(161711)); if (t246906.none()) goto L246904; get(t246906, NM(240), SITE(161712)); }); L246904: t246905; }))); Value room7_96594 = ({ const Value t246907 = self; ({ const Value t246908[] = {who4_96591}; invoke(t246907, NM(6), SITE(161713), t246908, uint32_t(1)); }); }); Value last3_96595 = ({ const Value t246909[] = {next3_96579}; call(G.jobShow_4491, undefined, t246909, uint32_t(1)); });
return ({ const Value t246910 = self; ({ const Value t246911[] = {next3_96579, id_96581, room7_96594, act5_96592, made(SHAPE(2519), {Value((equal(act5_96592, TX(2586)) && !whole2_96593)), (equal(step4_96589, TX(652)) ? ({ const Value t246912[] = {get(b_96584, NM(92), SITE(161714))}; call(G.engineOf_161, undefined, t246912, uint32_t(1)); }) : ({ const Value t246913[] = {get(b_96584, NM(92), SITE(161715))}; call(G.bodyOf_160, undefined, t246913, uint32_t(1)); })), (equal(step4_96589, TX(652)) ? ({ const Value t246914[] = {get(b_96584, NM(92), SITE(161716))}; call(G.bodyOf_160, undefined, t246914, uint32_t(1)); }) : get(kit5_96588, NM(1817), SITE(161717))), (equal(({ const Value t246915[] = {room7_96594}; call(G.HOST_4904, undefined, t246915, uint32_t(1)); }), who4_96591) ? null : who4_96591), Value((equal(who4_96591, TX(2730)) && !!truthy(({ Value t246917; t246917 = ({ const Value t246918 = last3_96595; if (t246918.none()) goto L246916; get(t246918, NM(3690), SITE(161718)); }); L246916: t246917; })))), Value(function(w18130, "engine", 1, {next3_96579, c2_96585, self}, 2))})}; invoke(t246910, NM(869), SITE(161719), t246911, uint32_t(5)); }); });
}
// function 155325
Value w18178(const Call& c) { (void)c;     Value p2_96729 = c[0]; 
{ double n3_96730 = 0.0;
for (; (n3_96730 < 3.0); (n3_96730 = (n3_96730 + 1.0))) {
(void)({ const Value t247163 = p2_96729; ({ const Value t247164[] = {Value(0.0), Value((n3_96730 * 0.012)), Value(function(w18179, "", 1, {}, 2)), Value((0.1 * (n3_96730 - 1.0)))}; invoke(t247163, NM(410), SITE(161950), t247164, uint32_t(4)); }); });
} }
(void)({ const Value t247165 = p2_96729; ({ const Value t247166[] = {Value(0.0), Value(0.05), Value(0.016), TX(15259), Value(0.0)}; invoke(t247165, NM(94), SITE(161951), t247166, uint32_t(5)); }); });
return undefined;
}
// function 157406
Value w18447(const Call& c) { Globals& G = *now_; (void)c;   const double w_97771 = num(c.fn->held_()[0]); const double h4_97772 = num(c.fn->held_()[1]); const double mouth2_97775 = num(c.fn->held_()[2]);  Value p2_97805 = c[0]; 
(void)({ const Value t250005 = p2_97805; ({ const Value t250006[] = {listed({listed({Value(((-w_97771) / 2.0)), Value((h4_97772 / 2.0))}), listed({Value((w_97771 / 2.0)), Value((h4_97772 / 2.0))}), listed({Value(((w_97771 / 2.0) - 0.012)), Value((((h4_97772 / 2.0) - 0.02) + (0.055 * mouth2_97775)))}), listed({Value((((-w_97771) / 2.0) + 0.012)), Value((((h4_97772 / 2.0) - 0.02) + (0.055 * mouth2_97775)))})}), ((mouth2_97775 > 0.4) ? TX(15589) : TX(15590)), Value(1.0), Value(0.0011)}; invoke(t250005, NM(584), SITE(164049), t250006, uint32_t(4)); }); });
(void)({ const Value t250007 = p2_97805; ({ const Value t250008[] = {listed({listed({Value((((-w_97771) / 2.0) + 0.01)), Value((((-h4_97772) / 2.0) + 0.02))}), listed({Value((((-w_97771) / 2.0) + 0.034)), Value((((-h4_97772) / 2.0) + 0.004))})}), TX(15591), Value(0.0012)}; invoke(t250007, NM(168), SITE(164050), t250008, uint32_t(3)); }); });
(void)({ const Value t250009 = p2_97805; ({ const Value t250010[] = {listed({listed({Value(((w_97771 / 2.0) - 0.03)), Value(((h4_97772 / 2.0) - 0.03))}), listed({Value(((w_97771 / 2.0) - 0.008)), Value(((h4_97772 / 2.0) - 0.05))})}), TX(15592), Value(0.0012)}; invoke(t250009, NM(168), SITE(164051), t250010, uint32_t(3)); }); });
(void)({ const Value t250011 = p2_97805; ({ const Value t250012[] = {listed({listed({Value((((-w_97771) / 2.0) + 0.004)), Value((-0.012))}), listed({Value(((w_97771 / 2.0) - 0.004)), Value((-0.016))})}), TX(15593), Value(0.003)}; invoke(t250011, NM(168), SITE(164052), t250012, uint32_t(3)); }); });
(void)({ const Value t250013 = p2_97805; ({ const Value t250014[] = {Value(0.05), Value((-0.034)), Value(0.013), Value(0.011), Value(0.0), TX(15594), Value(0.0016)}; invoke(t250013, NM(599), SITE(164053), t250014, uint32_t(7)); }); });
(void)({ const Value t250015[] = {p2_97805, TX(3831), Value((-0.052)), Value((-0.026)), Value(0.0165), TX(15595), Value(0.0021)}; call(G.hand3_5043, undefined, t250015, uint32_t(7)); });
return undefined;
}
// reach 157713
Value w18493(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_97955 = c[0]; Value a2_97956 = c[1]; 
const Value t250291 = listOf(({ const Value t250290 = ({ Value t250289 = G.SLEEVE_5064; element(t250289, get(a2_97956, NM(889), SITE(164261))); }); truthy(t250290) ? t250290 : G.YOU_5065; })); Value cloth4_97957 = element(t250291, 0.0); Value cuff2_97958 = element(t250291, 1.0); Value skin3_97959 = (equal(get(a2_97956, NM(889), SITE(164262)), TX(3318)) ? TX(15622) : TX(3887)); bool oil3_97960 = equal(cloth4_97957, TX(15611));
if (equal(get(a2_97956, NM(479), SITE(164263)), TX(62))) {
(void)({ const Value t250292 = self; ({ const Value t250293[] = {p_97955, Value((num(get(a2_97956, NM(0), SITE(164264))) - 0.03)), Value((num(get(a2_97956, NM(33), SITE(164265))) - 0.018)), Value(0.0), Value(1.0)}; invoke(t250292, NM(129), SITE(164266), t250293, uint32_t(5)); }); });
}
if (equal(get(a2_97956, NM(479), SITE(164267)), TX(2004))) {
(void)({ const Value t250294 = self; ({ const Value t250295[] = {p_97955, Value((num(get(a2_97956, NM(0), SITE(164268))) - 0.03)), Value((num(get(a2_97956, NM(33), SITE(164269))) - 0.06))}; invoke(t250294, NM(921), SITE(164270), t250295, uint32_t(3)); }); });
}
if (equal(get(a2_97956, NM(479), SITE(164271)), TX(4368))) {
{
(void)({ const Value t250296 = p_97955; ({ const Value t250297[] = {Value((num(get(a2_97956, NM(0), SITE(164272))) - 0.004)), Value((num(get(a2_97956, NM(33), SITE(164273))) - 0.008)), Value(0.0125), TX(4027)}; invoke(t250296, NM(94), SITE(164274), t250297, uint32_t(4)); }); });
(void)({ const Value t250298 = p_97955; ({ const Value t250299[] = {Value((num(get(a2_97956, NM(0), SITE(164275))) - 0.004)), Value((num(get(a2_97956, NM(33), SITE(164276))) - 0.008)), Value(0.0085), Value(0.0), TX(15623), Value(0.0014)}; invoke(t250298, NM(94), SITE(164277), t250299, uint32_t(6)); }); });
}
}
(void)({ const Value t250300 = p_97955; ({ const Value t250301[] = {get(a2_97956, NM(0), SITE(164278)), get(a2_97956, NM(33), SITE(164279)), Value(function(w18494, "", 1, {skin3_97959, Value(oil3_97960), cloth4_97957, cuff2_97958, a2_97956}, 2)), Value(0.3)}; invoke(t250300, NM(410), SITE(164280), t250301, uint32_t(4)); }); });
return undefined;
}
// function 157749
Value w18497(const Call& c) { (void)c;   const Value d_97965 = c.fn->held_()[0];  const Value t250359 = listOf(c[0]); Value k_97967 = element(t250359, 0.0); Value v_97968 = element(t250359, 1.0); 
return glue({({ const Value t250360 = d_97965; ({ const Value t250361[] = {k_97967}; invoke(t250360, NM(1642), SITE(164320), t250361, uint32_t(1)); }); }), TX(190), (less(v_97968, Value(0.0), 1) ? TX(0) : TX(1)), TX(190), ({ const Value t250362 = d_97965; ({ const Value t250363[] = {Value(std::fabs(num(v_97968)))}; invoke(t250362, NM(864), SITE(164321), t250363, uint32_t(1)); }); })});
}
// function 158050
Value w18538(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value a2_98099 = c.fn->held_()[0]; const double f3_98103 = num(c.fn->held_()[1]); const double g_98104 = num(c.fn->held_()[2]); const Value y02_98100 = c.fn->held_()[3]; const Value w_98101 = c.fn->held_()[4]; const Value h4_98102 = c.fn->held_()[5];  Value p2_98106 = c[0]; 
(void)({ const Value t250783 = p2_98106; ({ const Value t250784[] = {Value((((num(a2_98099) - f3_98103) - g_98104) + 0.006)), Value((((num(y02_98100) - f3_98103) - g_98104) - 0.008)), add(w_98101, Value((2.0 * (f3_98103 + g_98104)))), add(h4_98102, Value((2.0 * (f3_98103 + g_98104)))), TX(15693), Value(0.0)}; invoke(t250783, NM(108), SITE(164635), t250784, uint32_t(6)); }); });
(void)({ const Value t250785 = p2_98106; ({ const Value t250786[] = {Value(((num(a2_98099) - f3_98103) - g_98104)), Value((num(y02_98100) - f3_98103)), add(w_98101, Value((2.0 * (f3_98103 + g_98104)))), add(add(h4_98102, Value((2.0 * f3_98103))), Value(g_98104)), TX(15511), G.INK20_5073, Value(0.0), Value(0.002)}; invoke(t250785, NM(108), SITE(164636), t250786, uint32_t(8)); }); });
(void)({ const Value t250787 = p2_98106; ({ const Value t250788[] = {Value((num(a2_98099) - g_98104)), Value((num(y02_98100) - g_98104)), add(w_98101, Value((2.0 * g_98104))), add(h4_98102, Value((2.0 * g_98104))), TX(15512), G.INK20_5073, Value(0.0), Value(0.002)}; invoke(t250787, NM(108), SITE(164637), t250788, uint32_t(8)); }); });
(void)({ const Value t250789 = p2_98106; ({ const Value t250790[] = {Value((num(a2_98099) - g_98104)), add(add(y02_98100, h4_98102), Value((g_98104 * 0.6))), add(w_98101, Value((2.0 * g_98104))), Value((g_98104 * 0.4)), TX(15515), Value(0.0)}; invoke(t250789, NM(108), SITE(164638), t250790, uint32_t(6)); }); });
(void)({ const Value t250791 = p2_98106; ({ const Value t250792[] = {add(add(a2_98099, w_98101), Value((g_98104 * 0.25))), add(y02_98100, Value((num(h4_98102) * 0.46))), Value((g_98104 * 0.5)), Value(0.03), TX(15448), G.INK20_5073, Value(0.0), Value(0.0014)}; invoke(t250791, NM(108), SITE(164639), t250792, uint32_t(8)); }); });
(void)({ const Value t250793 = p2_98106; ({ const Value t250794[] = {add(add(a2_98099, w_98101), Value((g_98104 * 0.3))), Value((num(add(y02_98100, Value((num(h4_98102) * 0.46)))) - 0.045)), Value((g_98104 * 0.36)), Value(0.055), TX(1541), G.INK20_5073, Value(0.003), Value(0.0014)}; invoke(t250793, NM(108), SITE(164640), t250794, uint32_t(8)); }); });
(void)({ const Value t250795 = p2_98106; ({ const Value t250796[] = {Value((-0.01)), Value((-0.03)), Value(1.02), Value(0.03), TX(15656), Value(0.0)}; invoke(t250795, NM(108), SITE(164641), t250796, uint32_t(6)); }); });
(void)({ const Value t250797 = self; ({ const Value t250798[] = {p2_98106}; invoke(t250797, NM(1676), SITE(164642), t250798, uint32_t(1)); }); });
(void)({ const Value t250799 = self; ({ const Value t250800[] = {p2_98106}; invoke(t250799, NM(3819), SITE(164643), t250800, uint32_t(1)); }); });
(void)({ const Value t250801 = p2_98106; ({ const Value t250802[] = {element(G.NAIL_5082, 0.0), element(G.NAIL_5082, 1.0), Value(0.005), TX(6516), G.INK20_5073, Value(0.0014)}; invoke(t250801, NM(94), SITE(164644), t250802, uint32_t(6)); }); });
(void)({ const Value t250803 = p2_98106; ({ const Value t250804[] = {Value((((num(a2_98099) - f3_98103) - g_98104) - 0.012)), Value((((num(y02_98100) - f3_98103) - g_98104) - 0.006)), add(add(w_98101, Value((2.0 * (f3_98103 + g_98104)))), Value(0.024)), Value(0.02), TX(15514), G.INK20_5073, Value(0.002), Value(0.0018)}; invoke(t250803, NM(108), SITE(164645), t250804, uint32_t(8)); }); });
(void)({ const Value t250805 = p2_98106; ({ const Value t250806[] = {Value(0.66), Value(0.0), Value(function(w18539, "", 1, {}, 2))}; invoke(t250805, NM(410), SITE(164646), t250806, uint32_t(3)); }); });
return undefined;
}
// function 159484
Value w18759(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_98855 = c.fn->held_()[0]; const bool T4_98856 = truthy(c.fn->held_()[1]); const Value y02_98858 = c.fn->held_()[2]; const Value draw4_98857 = c.fn->held_()[3]; const Value big3_98859 = c.fn->held_()[4]; const Value t_98873 = c.fn->held_()[5]; const double foot7_98862 = num(c.fn->held_()[6]); const Value bw_98860 = c.fn->held_()[7]; const Value bh_98861 = c.fn->held_()[8];  Value p2_98874 = c[0]; 
(void)({ const Value t252737 = p2_98874; ({ const Value t252738[] = {Value(0.0), Value(0.95), Value(0.6)}; invoke(t252737, NM(289), SITE(165472), t252738, uint32_t(3)); }); });
if (equal(get(q2_98855, NM(1855), SITE(165473)), TX(2500))) {
{
(void)({ const Value t252739 = p2_98874; ({ const Value t252740[] = {listed({listed({Value((-0.64)), Value(0.0)}), listed({Value((-0.3)), Value(0.0)}), listed({Value((-0.43)), Value(0.24)})}), TX(15914)}; invoke(t252739, NM(584), SITE(165474), t252740, uint32_t(2)); }); });
(void)({ const Value t252741 = p2_98874; ({ const Value t252742[] = {listed({listed({Value(0.64), Value(0.0)}), listed({Value(0.3), Value(0.0)}), listed({Value(0.43), Value(0.24)})}), TX(15914)}; invoke(t252741, NM(584), SITE(165475), t252742, uint32_t(2)); }); });
}
} else {
{
for (Walk t252743(listed({Value((-0.75)), Value((-0.06)), Value(0.62)})); t252743.next();) { Value a2_98875 = t252743.now();
(void)({ const Value t252744 = p2_98874; ({ const Value t252745[] = {a2_98875, Value(0.0), Value(0.14), Value(0.09), TX(15914)}; invoke(t252744, NM(108), SITE(165476), t252745, uint32_t(5)); }); });
}
(void)({ const Value t252746 = p2_98874; ({ const Value t252747[] = {Value((-0.8)), Value(0.09), Value(1.6), Value(0.04), TX(15048)}; invoke(t252746, NM(108), SITE(165477), t252747, uint32_t(5)); }); });
}
}
if (T4_98856) {
(void)({ const Value t252748 = p2_98874; ({ const Value t252749[] = {Value(0.0), Value(0.13), Value(function(w18760, "", 1, {}, 2))}; invoke(t252748, NM(410), SITE(165478), t252749, uint32_t(3)); }); });
} else {
{
(void)({ const Value t252750 = p2_98874; ({ const Value t252751[] = {Value(0.0), y02_98858, Value(function(w18761, "", 1, {draw4_98857}, 2)), Value(0.0), big3_98859}; invoke(t252750, NM(410), SITE(165479), t252751, uint32_t(5)); }); });
Value u_98877 = ({ const Value t252752[] = {Value(((num(t_98873) - 2.4) / 2.0))}; call(G.clamp50_5096, undefined, t252752, uint32_t(1)); });
if (less(u_98877, Value(1.0), 0)) {
(void)({ const Value t252753 = p2_98874; ({ const Value t252754[] = {Value(0.0), Value(foot7_98862), Value(function(w18762, "", 1, {bw_98860, bh_98861, u_98877, big3_98859, t_98873}, 2)), Value(0.0), big3_98859}; invoke(t252753, NM(410), SITE(165480), t252754, uint32_t(5)); }); });
} else {
(void)({ const Value t252755 = p2_98874; ({ const Value t252756[] = {Value(1.35), Value(0.0), Value(function(w18763, "", 1, {}, 2))}; invoke(t252755, NM(410), SITE(165481), t252756, uint32_t(3)); }); });
}
}
}
return undefined;
}
// function 159765
Value w18819(const Call& c) { Globals& G = *now_; (void)c;     Value l_99001 = c[0]; 
return ({ const Value t253101 = l_99001; !truthy(t253101) ? t253101 : ({ const Value t253100[] = {l_99001}; call(G.useHorns2_4441, undefined, t253100, uint32_t(1)); }); });
}
// mutedHere 160605
Value w19011(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S36_5175, NM(296), SITE(167279)), TX(185)) && !truthy(get(G.S36_5175, NM(2229), SITE(167280)))));
}
// function 160973
Value w19030(const Call& c) { Globals& G = *now_; (void)c;     Value e_99400 = c[0]; 
if ((({ Value t254782 = ({ const Value t254781 = global(NM(1009), SITE(167484)); invoke(t254781, NM(919), SITE(167485), nullptr, uint32_t(0)); }); (num(t254782) - num(G.swallow_5213)); }) < 900.0)) {
{
(void)(G.swallow_5213 = Value((-9000000000.0)));
(void)({ const Value t254783 = e_99400; invoke(t254783, NM(3380), SITE(167486), nullptr, uint32_t(0)); });
(void)({ const Value t254784 = e_99400; invoke(t254784, NM(2251), SITE(167487), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// handUp 161174
Value w19049(const Call& c) { Globals& G = *now_; (void)c;      
if ((!truthy(G.handOff_5235) && (({ Value t254868 = ({ const Value t254867 = global(NM(1009), SITE(167573)); invoke(t254867, NM(919), SITE(167574), nullptr, uint32_t(0)); }); (num(t254868) - num(G.handAt_5234)); }) > 350.0))) {
(void)({ const Value t254869[] = {Value(false)}; call(G.hand4_5237, undefined, t254869, uint32_t(1)); });
}
return undefined;
}
// function 161677
Value w19161(const Call& c) { (void)c;     Value k_99525 = c[0]; 
return element(k_99525, 1.0);
}
// function 162008
Value w19239(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.sure2_5342 = Value(0.0));
if (truthy(({ const Value t255921 = G.sheet8_5305; !truthy(t255921) ? t255921 : Value(!equal(G.sheet8_5305, TX(4463))); }))) {
(void)f5690(G.sheet8_5305, Value(true));
}
return undefined;
}
// tour 162220
Value w19272(const Call& c) { Globals& G = *now_; (void)c;      
return G.tour_5348;
}
// function 162367
Value w19318(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const bool t256167 = equal(get(G.S36_5175, NM(1000), SITE(168758)), TX(2631)); !t256167 ? Value(t256167) : call(G.togDemo_5295, undefined, nullptr, uint32_t(0)); });
}
void endOf34() {}
extern const Place PLACES34[] = {{(const void*)f64, "shadows.js:24 lie"},
{(const void*)w99, "germanykit.js:11 box"},
{(const void*)f156, "germanyview.js:10 timber"}, {(const void*)w156, "germanyview.js:10 timber"},
{(const void*)f195, "germanydom.js:98 mast"},
{(const void*)w212, "alpsview.js:109 function"},
{(const void*)f242, "germanyland.js:84 Yb"}, {(const void*)w242, "germanyland.js:84 Yb"},
{(const void*)w251, "germanyland.js:119 function"},
{(const void*)w265, "road.js:10 function"},
{(const void*)w297, "road.js:131 fuel"},
{(const void*)w299, "road.js:138 function"},
{(const void*)f331, "road.js:26 journey"},
{(const void*)w399, "road.js:208 function"},
{(const void*)w493, "figure.js:151 function"},
{(const void*)f518, "figure.js:188 straw"},
{(const void*)w573, "figure.js:197 knife"},
{(const void*)f683, "wildkin.js:99 part"},
{(const void*)f708, "roadside.js:19 mirrorAt"},
{(const void*)w724, "stationroom.js:15 function"},
{(const void*)w737, "stationroom.js:83 function"},
{(const void*)w750, "stationroom.js:99 function"},
{(const void*)f806, "restplace.js:34 r"}, {(const void*)w806, "restplace.js:34 r"},
{(const void*)w942, "stationlocal.js:109 function"},
{(const void*)w1017, "stationlocal.js:147 function"},
{(const void*)g1018, "stationlocal.js:149 function"}, {(const void*)w1018, "stationlocal.js:149 function"},
{(const void*)g1025, "stationlocal.js:156 function"}, {(const void*)w1025, "stationlocal.js:156 function"},
{(const void*)g1044, "stationlocal.js:168 function"}, {(const void*)w1044, "stationlocal.js:168 function"},
{(const void*)w1190, "stationwild.js:64 function"},
{(const void*)w1237, "stationrest.js:59 function"},
{(const void*)g1259, "stationrest.js:69 function"}, {(const void*)w1259, "stationrest.js:69 function"},
{(const void*)g1289, "stationmoonrest.js:25 function"}, {(const void*)w1289, "stationmoonrest.js:25 function"},
{(const void*)f1447, "roadsky.js:53 fly"},
{(const void*)f1558, "carart.js:1242 ray"},
{(const void*)w1592, "carart.js:1340 function"},
{(const void*)f1634, "carart.js:1419 dots2"},
{(const void*)f1688, "clouds.js:227 halo"},
{(const void*)f1717, "shopthings.js:70 engine"}, {(const void*)w1717, "shopthings.js:70 engine"},
{(const void*)w1746, "roadcut.js:18 function"},
{(const void*)f1954, "roadview.js:328 hi"},
{(const void*)f1995, "roadview.js:410 step4"},
{(const void*)f2041, "roadview.js:483 pt"},
{(const void*)f2154, "roadview.js:156 PX"}, {(const void*)w2154, "roadview.js:156 PX"},
{(const void*)f2320, "tow.js:14 dim10"}, {(const void*)w2320, "tow.js:14 dim10"},
{(const void*)f2342, "nevadaview.js:112 at14"},
{(const void*)w2376, "nevadaview.js:325 function"},
{(const void*)f2685, "asiaview.js:376 under10"},
{(const void*)f2745, "asiaplaces.js:137 citystreet"},
{(const void*)w2750, "asiaplaces.js:140 function"},
{(const void*)f2934, "moonstamp.js:38 make6"},
{(const void*)w3042, "mooncity.js:128 function"},
{(const void*)f3054, "mooncity.js:142 belt"},
{(const void*)f3095, "mooncity.js:192 G15"},
{(const void*)w3146, "moonsky.js:12 after"},
{(const void*)f3198, "moonlockview.js:99 slab"},
{(const void*)w3199, "moonlockview.js:101 function"},
{(const void*)f3246, "dreamview.js:49 r"},
{(const void*)f3250, "dreamview.js:54 trail2"}, {(const void*)w3250, "dreamview.js:54 trail2"},
{(const void*)w3354, "japantokyo.js:100 function"},
{(const void*)w3549, "japanview.js:11 function"},
{(const void*)f3621, "gallery.js:16 strip4"},
{(const void*)w3625, "gallery.js:17 function"},
{(const void*)f3682, "fans.js:9 fan2"},
{(const void*)f3780, "form3.js:62 clear2"},
{(const void*)f3971, "meet.js:51 tower5"},
{(const void*)f3985, "meet.js:68 barrier"}, {(const void*)w3985, "meet.js:68 barrier"},
{(const void*)f4020, "tokyo.js:8 tokyo"},
{(const void*)w4055, "cliffs.js:14 function"},
{(const void*)w4074, "wetland.js:17 function"},
{(const void*)f4151, "solid.js:21 plain8"},
{(const void*)w4274, "solid.js:117 function"},
{(const void*)w4316, "traffic.js:51 function"},
{(const void*)f4362, "traffic.js:623 monowheel"},
{(const void*)f4398, "moonview.js:32 put5"},
{(const void*)w4418, "sides.js:11 clip"},
{(const void*)w4557, "builder.js:111 function"},
{(const void*)w4656, "career.js:75 function"},
{(const void*)f4671, "career.js:249 R3"},
{(const void*)w4717, "career.js:389 function"},
{(const void*)w4753, "career.js:645 function"},
{(const void*)w4805, "career.js:786 function"},
{(const void*)w5013, "shopunder.js:49 function"},
{(const void*)w5014, "shopunder.js:49 view"},
{(const void*)w5126, "shopdrive.js:43 function"},
{(const void*)w5155, "shophome.js:54 function"},
{(const void*)f5222, "shopshed.js:29 blanket"},
{(const void*)w5280, "shopshed.js:193 function"},
{(const void*)f5390, "shopshed.js:300 filmOf"},
{(const void*)w5393, "shopshed.js:301 function"},
{(const void*)f5550, "shopdeal.js:63 round12"},
{(const void*)w5638, "tin.js:23 go4"},
{(const void*)f5716, "main.js:558 frame4"}, {(const void*)w5716, "main.js:558 frame4"},
{(const void*)w5731, "shim.js:2 function"},
{(const void*)w5746, "report.js:17 function"},
{(const void*)w6002, "dials2.js:50 function"},
{(const void*)w6214, "dials.js:111 press"},
{(const void*)w6382, "dials.js:415 back"},
{(const void*)w6391, "dials.js:434 unit"},
{(const void*)w6473, "form.js:42 clip"},
{(const void*)f6494, "water.js:52 r"},
{(const void*)w6527, "germanyview.js:29 function"},
{(const void*)w6605, "germanydom.js:11 spikes"},
{(const void*)f6609, "germanydom.js:20 on13"},
{(const void*)w6694, "alpsview.js:71 skislope"},
{(const void*)w6758, "alpsview.js:158 photo"},
{(const void*)w6844, "germanysights.js:152 function"},
{(const void*)w6888, "germanyland.js:50 hall"},
{(const void*)w6943, "germanyregions.js:8 town"},
{(const void*)w7021, "germanylittles.js:107 lanterns"},
{(const void*)w7085, "roadcars.js:68 farm"},
{(const void*)w7110, "roadhorn.js:20 quick"},
{(const void*)w7113, "roadhorn.js:28 step"},
{(const void*)f7206, "roadclose.js:54 calm2"}, {(const void*)w7206, "roadclose.js:54 calm2"},
{(const void*)w7339, "traffic.js:72 function"},
{(const void*)w7397, "figure.js:46 ground"},
{(const void*)w7517, "wildkin.js:9 function"},
{(const void*)w7583, "roadside.js:79 track"},
{(const void*)w7608, "roadyard.js:49 need"},
{(const void*)w7712, "roadstop.js:159 function"},
{(const void*)w7732, "restplace.js:30 mix32"},
{(const void*)w7768, "stationlocal.js:37 function"},
{(const void*)f7846, "stationplays.js:99 heard"},
{(const void*)w7859, "stationplays.js:106 function"},
{(const void*)g7918, "stationlife.js:55 home"}, {(const void*)w7918, "stationlife.js:55 home"},
{(const void*)w8006, "stationlife.js:171 function"},
{(const void*)w8029, "stationlife.js:192 behind"},
{(const void*)w8039, "stationlife.js:203 function"},
{(const void*)w8076, "stationlife.js:245 stone"},
{(const void*)w8087, "stationlife.js:253 bowl"},
{(const void*)w8114, "stationlife.js:256 flowers"},
{(const void*)w8144, "roadsky.js:42 function"},
{(const void*)w8147, "roadsky.js:51 function"},
{(const void*)w8151, "roadsky.js:71 hang"},
{(const void*)w8244, "paint.js:98 other"},
{(const void*)w8291, "carart.js:1321 function"},
{(const void*)w8499, "cloudpaint.js:94 calm"},
{(const void*)w8521, "cloudpaint.js:163 cc"},
{(const void*)w8589, "weather.js:67 field"},
{(const void*)w8610, "wild.js:14 when"},
{(const void*)w8649, "wild.js:83 P14"},
{(const void*)w8654, "wild.js:88 function"},
{(const void*)w8689, "wild.js:146 function"},
{(const void*)w8742, "weatherview.js:127 look"},
{(const void*)w8769, "shopthings.js:26 l"},
{(const void*)w8774, "shopthings.js:29 o"},
{(const void*)w8815, "shopthings.js:102 spanner"},
{(const void*)w8881, "shopwrecks.js:67 function"},
{(const void*)w8918, "shopwrecks.js:118 packed"},
{(const void*)w9002, "stills.js:24 draw"},
{(const void*)w9037, "roadview.js:104 poplar"},
{(const void*)w9067, "roadview.js:146 edgeOf"},
{(const void*)w9093, "alpssights.js:37 isola"},
{(const void*)w9150, "alpsvillage.js:13 function"},
{(const void*)w9151, "alpsvillage.js:16 over5"},
{(const void*)f9177, "alpsvillage.js:67 z"},
{(const void*)w9384, "nevadaview.js:40 pinyon"},
{(const void*)w9664, "nevadasights.js:31 ironflower"},
{(const void*)w9717, "nevadasights.js:96 logcabins"},
{(const void*)w9728, "nevadasights.js:110 oldlodge"},
{(const void*)w9732, "nevadasights.js:114 stonepier"},
{(const void*)w9820, "nevadalittles.js:51 campfire"},
{(const void*)w9859, "nevadalittles.js:101 schoolkids"},
{(const void*)w9885, "nevadalittles.js:131 jetwatchers"},
{(const void*)w9925, "nevadalittles.js:178 cropduster"},
{(const void*)w10017, "nevada.js:92 function"},
{(const void*)f10050, "africaplants.js:29 h4"},
{(const void*)w10065, "africaplants.js:32 jacaranda"},
{(const void*)w10165, "africalittles.js:68 nguni"},
{(const void*)f10214, "africaview.js:19 arm3"},
{(const void*)w10220, "africaview.js:26 function"},
{(const void*)w10292, "africaview.js:157 function"},
{(const void*)w10392, "africamarket.js:78 r"},
{(const void*)f10404, "asiaview.js:11 Y"}, {(const void*)w10404, "asiaview.js:11 Y"},
{(const void*)w10407, "asiaview.js:14 curve"},
{(const void*)w10483, "asiaview.js:257 sampans"},
{(const void*)w10599, "asiaplaces.js:164 function"},
{(const void*)w10627, "asiaplaces.js:193 function"},
{(const void*)w10646, "asiaplaces.js:212 nightmarket"},
{(const void*)w10829, "africa.js:32 function"},
{(const void*)w10859, "africa.js:139 snowline"},
{(const void*)w11014, "floridaview.js:31 royal"},
{(const void*)w11128, "floridaview.js:245 function"},
{(const void*)w11262, "floridaplaces.js:192 function"},
{(const void*)w11314, "floridaplaces.js:238 function"},
{(const void*)w11360, "floridaplaces.js:290 blackbear"},
{(const void*)w11383, "floridacity.js:25 shade"},
{(const void*)w11390, "floridacity.js:43 function"},
{(const void*)w11501, "moonplace.js:39 lampOf"},
{(const void*)f11556, "moonstamp.js:78 r"},
{(const void*)w11562, "moontown.js:9 function"},
{(const void*)w11592, "moontown.js:51 hives"},
{(const void*)w11710, "mooncity.js:134 spot3"},
{(const void*)w11764, "moonlockview.js:60 hexa"},
{(const void*)w12016, "japankit.js:116 grow2"},
{(const void*)w12082, "japantowns.js:10 komainu"},
{(const void*)w12105, "japansights.js:78 quay3"},
{(const void*)w12212, "japanlittles.js:31 diamond"},
{(const void*)w12286, "japanlittles.js:112 anglers"},
{(const void*)w12314, "japanlittles.js:140 photographers"},
{(const void*)w12370, "japan.js:19 hills3"},
{(const void*)f12505, "rails.js:74 pt"},
{(const void*)w12570, "sites.js:66 plastic"},
{(const void*)w12670, "moon.js:25 closed"},
{(const void*)w12696, "moon.js:50 function"},
{(const void*)w12729, "moon.js:70 function"},
{(const void*)f12768, "moon.js:107 bar3"},
{(const void*)f12785, "moon.js:118 at14"},
{(const void*)w12880, "moon.js:162 function"},
{(const void*)f12915, "moon.js:212 quad2"},
{(const void*)w12993, "lineup.js:5 mix7"},
{(const void*)w13019, "loose.js:43 flow"},
{(const void*)w13040, "skyline.js:5 japan"},
{(const void*)w13138, "scene.js:92 function"},
{(const void*)f13203, "scene.js:147 pts3"},
{(const void*)w13232, "scene.js:182 hang"},
{(const void*)w13243, "scene.js:196 function"},
{(const void*)f13284, "scene.js:244 quad2"},
{(const void*)w13351, "pen.js:13 mixc9"},
{(const void*)w13470, "traffic.js:177 back"},
{(const void*)w13560, "traffic.js:316 function"},
{(const void*)w13672, "traffic.js:515 lid"},
{(const void*)w13729, "traffic.js:628 moonface"},
{(const void*)w13758, "traffic.js:658 nose"},
{(const void*)w13771, "traffic.js:670 back"},
{(const void*)w14444, "herd.js:6 beat"},
{(const void*)w14452, "herd.js:17 function"},
{(const void*)w14456, "herd.js:25 function"},
{(const void*)w14490, "moonview.js:61 function"},
{(const void*)f14497, "moonview.js:77 V3"},
{(const void*)w14598, "view.js:22 look"},
{(const void*)w14652, "view.js:120 function"},
{(const void*)w14708, "clocks.js:156 function"},
{(const void*)w14720, "clocks.js:211 function"},
{(const void*)w14752, "clocks.js:277 lcd"},
{(const void*)w14795, "room.js:36 function"},
{(const void*)w14904, "cars2.js:63 door"},
{(const void*)w14917, "cab.js:18 place"},
{(const void*)w15000, "scene.js:132 facepalm"},
{(const void*)w15146, "scene.js:632 truck"},
{(const void*)f15148, "scene.js:633 Y"},
{(const void*)w15153, "scene.js:655 function"},
{(const void*)w15217, "ride.js:24 down"},
{(const void*)w15265, "strip.js:66 floor"},
{(const void*)w15278, "order.js:4 function"},
{(const void*)w15314, "profile.js:20 paste"},
{(const void*)w15411, "crowd.js:154 function"},
{(const void*)w15432, "crowd.js:227 function"},
{(const void*)w15507, "surroundlife.js:27 function"},
{(const void*)w15511, "surroundlife.js:31 function"},
{(const void*)w15518, "surroundlife.js:38 function"},
{(const void*)w15553, "surroundlife.js:75 function"},
{(const void*)w15557, "surroundlife.js:79 function"},
{(const void*)w15603, "surroundlife.js:128 function"},
{(const void*)w15816, "surround.js:141 function"},
{(const void*)w15863, "surround.js:185 sees"},
{(const void*)w15972, "station.js:98 function"},
{(const void*)w16118, "announcer.js:69 play"},
{(const void*)f16153, "stage.js:45 go4"},
{(const void*)w16240, "venue.js:47 grade"},
{(const void*)w16274, "venue.js:98 function"},
{(const void*)w16286, "venue.js:115 lies"},
{(const void*)w16305, "roaddock.js:22 function"},
{(const void*)f16309, "roaddock.js:44 to"},
{(const void*)w16768, "career.js:556 function"},
{(const void*)w16823, "career.js:627 riskOf"},
{(const void*)f16894, "career.js:920 d"},
{(const void*)w16898, "career.js:926 function"},
{(const void*)w16915, "career.js:933 function"},
{(const void*)w16929, "career.js:935 garage"},
{(const void*)w17022, "careerrun.js:50 tick"},
{(const void*)w17067, "shopyard.js:4 function"},
{(const void*)w17135, "shopcar.js:40 function"},
{(const void*)w17140, "shopmarta.js:5 constructor"},
{(const void*)w17203, "shopollie.js:1 covered"},
{(const void*)w17216, "shopollie.js:1 state"},
{(const void*)w17248, "shopollie.js:34 folds"},
{(const void*)w17366, "shopollie.js:184 function"},
{(const void*)w17419, "shopdrive.js:1 PLACES"},
{(const void*)w17497, "shophome.js:33 function"},
{(const void*)w17533, "shophome.js:94 function"},
{(const void*)w17564, "shophome.js:131 function"},
{(const void*)w17650, "shopshed.js:66 plan"},
{(const void*)w17764, "shopacts.js:169 function"},
{(const void*)w17809, "shoplife.js:26 at"},
{(const void*)w17863, "shoplife.js:43 at"},
{(const void*)w17878, "shoplife.js:48 function"},
{(const void*)w17909, "shoplife.js:70 seeded"},
{(const void*)w17947, "shopsound.js:25 open"},
{(const void*)w18003, "shop.js:35 step"},
{(const void*)w18037, "shop.js:67 layout"},
{(const void*)f18047, "shop.js:83 layer"},
{(const void*)w18057, "shop.js:92 function"},
{(const void*)w18125, "shopview.js:43 swap"},
{(const void*)w18178, "shopdeal.js:83 function"},
{(const void*)w18447, "firstevening.js:177 function"},
{(const void*)w18493, "tin.js:59 reach"},
{(const void*)w18497, "tin.js:70 function"},
{(const void*)w18538, "lastweek.js:30 function"},
{(const void*)w18759, "weekcard.js:175 function"},
{(const void*)w18819, "careerview.js:68 function"},
{(const void*)w19011, "main.js:90 mutedHere"},
{(const void*)w19030, "main.js:171 function"},
{(const void*)w19049, "main.js:222 handUp"},
{(const void*)w19161, "main.js:315 function"},
{(const void*)w19239, "main.js:380 function"},
{(const void*)w19272, "main.js:419 tour"},
{(const void*)w19318, "main.js:442 function"},
{(const void*)endOf34, nullptr}};
extern const size_t PLACED34 = sizeof PLACES34 / sizeof(Place);
