#include "game.hpp"
// half5 8004
Value f72(Value l_6957) { 
Value r_6958 = Value(array());
for (Walk t646(l_6957); t646.next();) { Value q2_6959 = t646.now();
{
while ((less(lengthOf(r_6958, SITE(536)), Value(1.0), 1) && (({ Value t647 = element(r_6958, (num(lengthOf(r_6958, SITE(537))) - 2.0)); f71(t647, element(r_6958, (num(lengthOf(r_6958, SITE(538))) - 1.0)), q2_6959); }) <= 0.0))) {
(void)({ const Value t648 = r_6958; invoke(t648, NM(188), SITE(539), nullptr, uint32_t(0)); });
}
(void)({ const Value t649 = r_6958; ({ const Value t650[] = {q2_6959}; invoke(t649, NM(5), SITE(540), t650, uint32_t(1)); }); });
}
}
(void)({ const Value t651 = r_6958; invoke(t651, NM(188), SITE(541), nullptr, uint32_t(0)); });
return r_6958;
}
// timber 9541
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
// function 9974
Value w163(const Call& c) { (void)c;     Value p_7852 = c[0]; 
return element(p_7852, 1.0);
}
// foot7 11976
double f214(double q2_8249, Value a2_8243, Value y_8197, double W8_8201, Value m3_8195, double H6_8202, Value i_8189) { 
return ((({ Value t3112 = element(a2_8243, 1.0); (num(t3112) - (num(y_8197) - (f210((1.0 + (q2_8249 / W8_8201)), H6_8202, i_8189) * num(m3_8195)))); }) / num(m3_8195)) - 2.0);
}
// function 14962
Value w252(const Call& c) { (void)c;   const double a2_8570 = num(c.fn->held_()[0]); const double g0_8520 = num(c.fn->held_()[1]); Box* f3_8569 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double f0_8521 = num(c.fn->held_()[3]);  Value e_8571 = c[0]; 
return listed({listed({Value(((a2_8570 + 0.1) + (num(e_8571) * 0.457))), Value(((g0_8520 + ((num(f3_8569->v) - 1.0) * f0_8521)) + 0.2))}), listed({Value(((a2_8570 + 0.1) + (num(e_8571) * 0.457))), Value(((g0_8520 + ((num(f3_8569->v) - 1.0) * f0_8521)) + 1.15))})});
}
// function 15067
Value w261(const Call& c) { Globals& G = *now_; (void)c;   const double here3_8642 = num(c.fn->held_()[0]); const double w_8638 = num(c.fn->held_()[1]);  Value q2_8646 = c[0]; 
return ({ const Value t3984 = ({ const bool t3981 = equal(get(q2_8646, NM(9), SITE(2522)), TX(165)); !t3981 ? Value(t3981) : ({ Value t3980 = G.ROOM4_419; element(t3980, get(q2_8646, NM(149), SITE(2523))); }); }); !truthy(t3984) ? t3984 : Value(({ double t3983 = std::fabs(((here3_8642 + (w_8638 / 2.0)) - num(get(q2_8646, NM(64), SITE(2524))))); less(Value(t3983), add(({ Value t3982 = G.ROOM4_419; element(t3982, get(q2_8646, NM(149), SITE(2525))); }), Value((w_8638 / 2.0))), 0); })); });
}
// function 17162
Value w298(const Call& c) { (void)c;   const Value x2_8940 = c.fn->held_()[0]; const Value len_8939 = c.fn->held_()[1];  Value o_8941 = c[0]; 
return ({ const Value t4634 = get(o_8941, NM(415), SITE(2908)); !truthy(t4634) ? t4634 : Value(({ double t4633 = std::fabs((num(get(o_8941, NM(0), SITE(2909))) - num(x2_8940))); (t4633 < ((num(len_8939) / 2.0) + 120.0)); })); });
}
// function 16913
Value w346(const Call& c) { (void)c;   Box* REG_8661 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_9096 = c[0]; 
return f325(q2_9096, TX(181), REG_8661);
}
// room7 16918
double f349(Value c2_9104, Box* REG_8661) { 
Value R3_9105 = element(REG_8661->v, get(c2_9104, NM(68), SITE(3063)));
return (truthy(get(R3_9105, NM(396), SITE(3068))) ? 1000000000.0 : ({ double t4825 = ((num((truthy(get(R3_9105, NM(393), SITE(3066))) ? Value(Jmin(num(get(R3_9105, NM(260), SITE(3064))), 4.5)) : get(R3_9105, NM(260), SITE(3065)))) / 100.0) * 0.7); (t4825 * Jmax(200.0, (num(get(c2_9104, NM(154), SITE(3067))) - 1300.0))); }));
}
// laneEnds 17366
Value f376(Value a2_9177, Value b_9178, Box* find2_8698, Box* here3_8697, Box* journeys9_8668, Box* JOURNEYS_8662, Box* seed2_8658, Box* N8_8676, Box* chapters_8670, Box* build8_8694, Box* land_8660, Box* REG_8661) { 
Value out8_9179 = Value(array());
Box* c2_9180 = box(f368(a2_9177, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694));
{ double n3_9181 = 0.0;
for (; truthy(({ const bool t4925 = (n3_9181 < 9.0); !t4925 ? Value(t4925) : c2_9180->v; })); (n3_9181 = (n3_9181 + 1.0))) {
{
Value l_9182 = ({ const Value t4927 = c2_9180->v; Value t4926 = get(t4927, NM(483), SITE(3166)); if (!truthy(t4926)) { t4926 = ({ const Value t4928 = Value(function(w377, "", 0, {Value(reinterpret_cast<uint64_t>(c2_9180), 0), Value(reinterpret_cast<uint64_t>(journeys9_8668), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8662), 0), Value(reinterpret_cast<uint64_t>(seed2_8658), 0), Value(reinterpret_cast<uint64_t>(land_8660), 0), Value(reinterpret_cast<uint64_t>(REG_8661), 0)}, 2)); call(t4928, undefined, nullptr, uint32_t(0)); }); set(t4927, NM(483), t4926, SITE(3167)); } t4926; });
for (Walk t4929(l_9182); t4929.next();) { Value q2_9192 = t4929.now();
if ((less(get(q2_9192, NM(64), SITE(3168)), a2_9177, 3) && less(get(q2_9192, NM(64), SITE(3169)), b_9178, 2))) {
(void)({ const Value t4930 = out8_9179; ({ const Value t4931[] = {q2_9192}; invoke(t4930, NM(5), SITE(3170), t4931, uint32_t(1)); }); });
}
}
if (less(get(c2_9180->v, NM(65), SITE(3171)), b_9178, 3)) {
break;
}
(void)(c2_9180->v = f368(add(get(c2_9180->v, NM(65), SITE(3172)), Value(1.0)), here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694));
}
} }
return out8_9179;
}
Value w376(const Call& c) { (void)c; Box* find2_8698 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_8697 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_8668 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_8662 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_8658 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_8676 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_8670 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build8_8694 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land_8660 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* REG_8661 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f376(c[0], c[1], find2_8698, here3_8697, journeys9_8668, JOURNEYS_8662, seed2_8658, N8_8676, chapters_8670, build8_8694, land_8660, REG_8661)); }
// put5 22486
Value f490(Value got_10072, Value c2_10045, bool big3_10058, double w_10052, Value line8_10055) { Globals& G = *now_; 
if (!truthy(lengthOf(got_10072, SITE(4755)))) {
return undefined;
}
Value l_10106 = ({ const Value t6963 = got_10072; ({ const Value t6964[] = {Value(0.0)}; invoke(t6963, NM(292), SITE(4756), t6964, uint32_t(1)); }); }); Value cols_10107 = ({ const Value t6970 = ({ Arr* t6965 = array(1); spread(t6965, ({ const Value t6966[] = {({ const Value t6969 = ({ const Value t6967 = l_10106; ({ const Value t6968[] = {Value(function(w492, "", 1, {}, 2))}; invoke(t6967, NM(41), SITE(4757), t6968, uint32_t(1)); }); }); invoke(t6969, NM(187), SITE(4758), nullptr, uint32_t(0)); })}; construct(global(NM(433), SITE(4759)), t6966, uint32_t(1)); })); Value{t6965}; }); invoke(t6970, NM(187), SITE(4760), nullptr, uint32_t(0)); });
(void)({ const Value t6971[] = {Value(function(w493, "", 0, {Value(big3_10058), l_10106, Value(w_10052), line8_10055, c2_10045, cols_10107}, 2))}; call(G.plain_321, undefined, t6971, uint32_t(1)); });
return undefined;
}
// bone2 22520
Value f497(Value p_10126, Value T4_10127, Value col_10128, Box* few_10071, Value got_10072, Value c2_10045, bool big3_10058, Value line8_10055, double w_10052) { Globals& G = *now_; 
if (truthy(few_10071->v)) {
return ({ ({ const Value t7001 = got_10072; ({ const Value t7002[] = {listed({p_10126, T4_10127, col_10128, Value(true)})}; invoke(t7001, NM(5), SITE(4773), t7002, uint32_t(1)); }); }); undefined; });
}
(void)({ const Value t7003 = c2_10045; invoke(t7003, NM(141), SITE(4774), nullptr, uint32_t(0)); });
(void)({ const Value t7004 = p_10126; ({ const Value t7005[] = {Value(function(w498, "", 2, {c2_10045}, 2))}; invoke(t7004, NM(12), SITE(4775), t7005, uint32_t(1)); }); });
if (big3_10058) {
{
(void)({ const Value t7006 = line8_10055; set(c2_10045, NM(140), t7006, SITE(4776)); t7006; });
(void)({ const Value t7007 = add(T4_10127, Value((1.3 * w_10052))); set(c2_10045, NM(144), t7007, SITE(4777)); t7007; });
(void)({ const Value t7008 = c2_10045; invoke(t7008, NM(145), SITE(4778), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t7009 = col_10128; set(c2_10045, NM(140), t7009, SITE(4779)); t7009; });
(void)({ const Value t7011 = ({ const Value t7010[] = {T4_10127, Value((1.1 * w_10052))}; call(G.max2_711, undefined, t7010, uint32_t(2)); }); set(c2_10045, NM(144), t7011, SITE(4780)); t7011; });
(void)({ const Value t7012 = c2_10045; invoke(t7012, NM(145), SITE(4781), nullptr, uint32_t(0)); });
return undefined;
}
Value w497(const Call& c) { (void)c; Box* few_10071 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value got_10072 = c.fn->held_()[1]; const Value c2_10045 = c.fn->held_()[2]; const bool big3_10058 = truthy(c.fn->held_()[3]); const Value line8_10055 = c.fn->held_()[4]; const double w_10052 = num(c.fn->held_()[5]); return Value(f497(c[0], c[1], c[2], few_10071, got_10072, c2_10045, big3_10058, line8_10055, w_10052)); }
// jack 23069
Value w572(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value line8_10198 = c.fn->held_()[3]; const Value c2_10194 = c.fn->held_()[4]; const Value w_10195 = c.fn->held_()[5];   
(void)({ Value t7556 = listed({listed({x_10205, y_10206}), listed({add(x_10205, Value(0.3)), Value(0.1)})}); f516(t7556, 0.03, ({ const Value t7555[] = {TX(391)}; call(tint4_10197, undefined, t7555, uint32_t(1)); }), line8_10198, c2_10194, w_10195); });
return undefined;
}
// harp 23158
Value w596(const Call& c) { (void)c;   const Value x_10205 = c.fn->held_()[0]; const Value y_10206 = c.fn->held_()[1]; const Value tint4_10197 = c.fn->held_()[2]; const Value area5_10200 = c.fn->held_()[3];   
return ({ double t7677 = (num(x_10205) - 0.1); double t7678 = (num(y_10206) - 0.02); f515(Value(t7677), Value(t7678), 0.11, 0.045, ({ const Value t7676[] = {TX(384)}; call(tint4_10197, undefined, t7676, uint32_t(1)); }), undefined, area5_10200); });
}
// function 26824
Value w722(const Call& c) { Globals& G = *now_; (void)c;   const Value D9_11328 = c.fn->held_()[0];  Value q2_11354 = c[0]; Value u_11355 = c[1]; 
return ((!truthy(q2_11354) || (({ Value t11647 = ({ const Value t11645[] = {Value((num(get(u_11355, NM(0), SITE(7472))) - num(D9_11328)))}; call(G.abs5_904, undefined, t11645, uint32_t(1)); }); less(t11647, ({ const Value t11646[] = {Value((num(get(q2_11354, NM(0), SITE(7473))) - num(D9_11328)))}; call(G.abs5_904, undefined, t11646, uint32_t(1)); }), 1); }) && less(({ const Value t11648[] = {Value((num(({ Value t11649 = get(u_11355, NM(0), SITE(7474)); add(t11649, Value((num(get(u_11355, NM(30), SITE(7475))) / 2.0))); })) - num(D9_11328)))}; call(G.abs5_904, undefined, t11648, uint32_t(1)); }), Value(6.5), 0))) ? u_11355 : q2_11354);
}
// function 28819
Value w875(const Call& c) { (void)c;   const Value S37_12101 = c.fn->held_()[0];  Value a2_12105 = c[0]; Value i_12106 = c[1]; 
return ({ const Value t13853 = a2_12105; ({ const Value t13854[] = {Value(({ double t13855 = (num(get(S37_12101, NM(0), SITE(8786))) - 3.0); (t13855 + (num(i_12106) * 3.0)); })), get(S37_12101, NM(88), SITE(8787))}; invoke(t13853, NM(898), SITE(8788), t13854, uint32_t(2)); }); });
}
// function 29063
Value w928(const Call& c) { (void)c;   const Value S37_12199 = c.fn->held_()[0];  Value b_12205 = c[0]; 
return ({ const Value t14367 = b_12205; ({ const Value t14368[] = {({ const Value t14369 = S37_12199; ({ const Value t14370[] = {TX(781), TX(964), TX(610)}; invoke(t14369, NM(899), SITE(9121), t14370, uint32_t(3)); }); }), Value(7.0), made(SHAPE(98), {({ 0.0; undefined; })})}; invoke(t14367, NM(902), SITE(9122), t14368, uint32_t(3)); }); });
}
// function 29948
Value w1071(const Call& c) { (void)c;     Value q2_12501 = c[0]; 
return Value(equal(get(q2_12501, NM(916), SITE(10434)), TX(1110)));
}
// function 30631
Value w1138(const Call& c) { (void)c;     Value a2_12675 = c[0]; 
(void)({ const Value t17819 = TX(139); set(a2_12675, NM(10), t17819, SITE(11467)); t17819; });
(void)({ const Value t17820 = TX(372); set(a2_12675, NM(131), t17820, SITE(11468)); t17820; });
return undefined;
}
// function 30743
static Sleeper g1151(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value b_12699 = c.fn->held_()[0]; const Value S37_12687 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18014 = b_12699; ({ const Value t18015[] = {Value((num(element(get(S37_12687, NM(296), SITE(11619)), 0.0)) - 3.0)), get(b_12699, NM(88), SITE(11620)), made(SHAPE(175), {Value(4.0)})}; invoke(t18014, NM(898), SITE(11621), t18015, uint32_t(3)); }); })});
(void)({ const bool t18016 = true; set(b_12699, NM(908), Value(t18016), SITE(11622)); t18016; });
co_return undefined;
}
Value w1151(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1151(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31078
Value w1199(const Call& c) { (void)c;   const Value S37_12780 = c.fn->held_()[0]; const Value t0_12795 = c.fn->held_()[1]; const Value secs_12793 = c.fn->held_()[2];   
return ({ const Value t18721 = get(S37_12780, NM(513), SITE(12134)); truthy(t18721) ? t18721 : Value(less(Value((num(get(S37_12780, NM(104), SITE(12135))) - num(t0_12795))), secs_12793, 1)); });
}
// function 32131
static Sleeper g1323(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13154 = c[0]; 
Value a2_13155 = ({ const Value t20947 = S37_13154; ({ const Value t20948[] = {({ const Value t20949 = S37_13154; ({ const Value t20950[] = {TX(16), TX(711), TX(876)}; invoke(t20949, NM(899), SITE(13510), t20950, uint32_t(3)); }); }), TX(35)}; invoke(t20947, NM(900), SITE(13511), t20948, uint32_t(2)); }); });
(void)({ const Value t20951 = TX(972); set(a2_13155, NM(10), t20951, SITE(13512)); t20951; });
(void)(co_await Each{({ const Value t20952 = a2_13155; ({ const Value t20953[] = {Value((num(get(S37_13154, NM(0), SITE(13513))) - 1.4)), get(S37_13154, NM(88), SITE(13514)), G.slow_980}; invoke(t20952, NM(898), SITE(13515), t20953, uint32_t(3)); }); })});
{ double i_13157 = 0.0;
for (; (i_13157 < 3.0); (i_13157 = (i_13157 + 1.0))) {
{
(void)(co_await Each{({ const Value t20955 = a2_13155; ({ const Value t20956[] = {TX(779), ({ const Value t20957 = S37_13154; ({ const Value t20958[] = {Value(3.0), Value(5.0)}; invoke(t20957, NM(97), SITE(13516), t20958, uint32_t(2)); }); })}; invoke(t20955, NM(902), SITE(13517), t20956, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20959 = a2_13155; ({ const Value t20960[] = {TX(672), Value(2.4)}; invoke(t20959, NM(902), SITE(13518), t20960, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20961 = a2_13155; ({ const Value t20962[] = {({ Value t20965 = get(a2_13155, NM(0), SITE(13519)); add(t20965, ({ const Value t20963 = S37_13154; ({ const Value t20964[] = {Value(0.7), Value(1.2)}; invoke(t20963, NM(97), SITE(13520), t20964, uint32_t(2)); }); })); }), get(S37_13154, NM(88), SITE(13521)), G.slow_980}; invoke(t20961, NM(898), SITE(13522), t20962, uint32_t(3)); }); })});
}
} }
Value b_13156 = ({ const Value t20966 = S37_13154; ({ const Value t20967[] = {TX(934), TX(32)}; invoke(t20966, NM(900), SITE(13523), t20967, uint32_t(2)); }); });
(void)({ const Value t20968 = ({ 0.0; undefined; }); set(b_13156, NM(10), t20968, SITE(13524)); t20968; });
(void)(co_await Each{({ const Value t20969 = b_13156; ({ const Value t20970[] = {add(get(a2_13155, NM(0), SITE(13525)), Value(1.1)), get(S37_13154, NM(88), SITE(13526)), G.slow_980}; invoke(t20969, NM(898), SITE(13527), t20970, uint32_t(3)); }); })});
(void)({ const double t20971 = (-1.0); set(b_13156, NM(96), Value(t20971), SITE(13528)); t20971; });
(void)({ const double t20972 = 1.0; set(a2_13155, NM(96), Value(t20972), SITE(13529)); t20972; });
(void)(co_await Each{({ const Value t20973 = S37_13154; ({ const Value t20974[] = {({ const Value t20975 = a2_13155; ({ const Value t20976[] = {TX(909), Value(4.0)}; invoke(t20975, NM(902), SITE(13530), t20976, uint32_t(2)); }); }), ({ const Value t20977 = b_13156; ({ const Value t20978[] = {TX(173), Value(4.0)}; invoke(t20977, NM(902), SITE(13531), t20978, uint32_t(2)); }); })}; invoke(t20973, NM(240), SITE(13532), t20974, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20979 = b_13156; ({ const Value t20980[] = {TX(781), Value(1.6)}; invoke(t20979, NM(902), SITE(13533), t20980, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20981 = S37_13154; ({ const Value t20982[] = {({ const Value t20983 = a2_13155; ({ const Value t20984[] = {Value(1.0), G.slow_980}; invoke(t20983, NM(904), SITE(13534), t20984, uint32_t(2)); }); }), ({ const Value t20985 = b_13156; ({ const Value t20986[] = {Value(1.0), G.slow_980}; invoke(t20985, NM(904), SITE(13535), t20986, uint32_t(2)); }); })}; invoke(t20981, NM(240), SITE(13536), t20982, uint32_t(2)); }); })});
co_return undefined;
}
Value w1323(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1323(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32367
Value w1336(const Call& c) { (void)c;     Value q2_13218 = c[0]; 
return get(q2_13218, NM(838), SITE(13783));
}
// function 33919
Value w1404(const Call& c) { (void)c;   const Value S37_13416 = c.fn->held_()[0];  Value a2_13424 = c[0]; 
return ({ const Value t22582 = a2_13424; ({ const Value t22583[] = {({ const Value t22584 = S37_13416; ({ const Value t22585[] = {TX(676), TX(721), TX(720)}; invoke(t22584, NM(899), SITE(14584), t22585, uint32_t(3)); }); }), Value(2.6)}; invoke(t22582, NM(902), SITE(14585), t22583, uint32_t(2)); }); });
}
// fly 35853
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
// tip 38922
Value f1517(Value c2_14290, Value q2_14291, Value A3_14292, Value tone3_14293, bool fine_14294) { Globals& G = *now_; 
Value g_14295 = ({ const Value t24539 = c2_14290; ({ const Value t24540[] = {({ Value t24542 = get(q2_14291, NM(1031), SITE(16059)); add(t24542, Value(({ Value t24541 = get(q2_14291, NM(1033), SITE(16060)); (num(t24541) * num(get(q2_14291, NM(600), SITE(16061)))); }))); }), ({ Value t24544 = get(q2_14291, NM(1032), SITE(16062)); add(t24544, Value(({ Value t24543 = get(q2_14291, NM(1034), SITE(16063)); (num(t24543) * num(get(q2_14291, NM(600), SITE(16064)))); }))); }), ({ Value t24546 = get(q2_14291, NM(1031), SITE(16065)); add(t24546, Value(({ Value t24545 = get(q2_14291, NM(1033), SITE(16066)); (num(t24545) * num(get(q2_14291, NM(1035), SITE(16067)))); }))); }), ({ Value t24548 = get(q2_14291, NM(1032), SITE(16068)); add(t24548, Value(({ Value t24547 = get(q2_14291, NM(1034), SITE(16069)); (num(t24547) * num(get(q2_14291, NM(1035), SITE(16070)))); }))); })}; invoke(t24539, NM(233), SITE(16071), t24540, uint32_t(4)); }); }); double w_14296 = ({ Value t24549 = get(q2_14291, NM(610), SITE(16072)); (num(t24549) - num(get(q2_14291, NM(304), SITE(16073)))); });
(void)({ const Value t24550 = c2_14290; invoke(t24550, NM(54), SITE(16074), nullptr, uint32_t(0)); });
(void)({ const Value t24551 = A3_14292; set(c2_14290, NM(163), t24551, SITE(16075)); t24551; });
(void)({ const Value t24553 = ({ const Value t24552[] = {g_14295, get(G.METAL_1137, NM(1036), SITE(16076)), tone3_14293}; call(G.round4_1138, undefined, t24552, uint32_t(3)); }); set(c2_14290, NM(49), t24553, SITE(16077)); t24553; });
(void)({ const Value t24554 = c2_14290; ({ const Value t24555[] = {get(q2_14291, NM(584), SITE(16078))}; invoke(t24554, NM(143), SITE(16079), t24555, uint32_t(1)); }); });
(void)({ const Value t24556 = c2_14290; ({ const Value t24557[] = {get(q2_14291, NM(584), SITE(16080))}; invoke(t24556, NM(262), SITE(16081), t24557, uint32_t(1)); }); });
Value s2_14297 = ({ const Value t24558 = c2_14290; ({ const Value t24559[] = {get(q2_14291, NM(304), SITE(16082)), Value(0.0), get(q2_14291, NM(610), SITE(16083)), Value(0.0)}; invoke(t24558, NM(233), SITE(16084), t24559, uint32_t(4)); }); });
(void)({ const Value t24560 = s2_14297; ({ const Value t24561[] = {Value(0.0), TX(1365)}; invoke(t24560, NM(234), SITE(16085), t24561, uint32_t(2)); }); });
(void)({ const Value t24562 = s2_14297; ({ const Value t24563[] = {Value(0.45), TX(1366)}; invoke(t24562, NM(234), SITE(16086), t24563, uint32_t(2)); }); });
(void)({ const Value t24564 = s2_14297; ({ const Value t24565[] = {Value(1.0), TX(1367)}; invoke(t24564, NM(234), SITE(16087), t24565, uint32_t(2)); }); });
(void)({ const Value t24566 = s2_14297; set(c2_14290, NM(49), t24566, SITE(16088)); t24566; });
(void)({ const Value t24567 = c2_14290; ({ const Value t24568[] = {Value((num(get(q2_14291, NM(304), SITE(16089))) - 1.0)), Value((num(get(q2_14291, NM(1032), SITE(16090))) - 20.0)), Value((w_14296 + 2.0)), Value(40.0)}; invoke(t24567, NM(243), SITE(16091), t24568, uint32_t(4)); }); });
if (fine_14294) {
{
double h4_14298 = ({ Value t24569 = get(q2_14291, NM(600), SITE(16092)); (num(t24569) - num(get(q2_14291, NM(1035), SITE(16093)))); }); double e_14299 = Jmin(1.5, (w_14296 * 0.16)); Value y_14300 = ({ Value t24573 = get(q2_14291, NM(1032), SITE(16094)); add(t24573, Value(({ double t24572 = ({ Value t24570 = get(q2_14291, NM(304), SITE(16095)); (num(t24570) - num(get(q2_14291, NM(1031), SITE(16096)))); }); (t24572 * ({ double t24571 = (-num(get(q2_14291, NM(1033), SITE(16097)))); (t24571 / num(get(q2_14291, NM(1034), SITE(16098)))); })); }))); });
(void)({ const Value t24575 = ({ const Value t24574[] = {TX(1368)}; call(tone3_14293, undefined, t24574, uint32_t(1)); }); set(c2_14290, NM(49), t24575, SITE(16099)); t24575; });
(void)({ const Value t24576 = c2_14290; invoke(t24576, NM(141), SITE(16100), nullptr, uint32_t(0)); });
(void)({ const Value t24577 = c2_14290; ({ const Value t24578[] = {add(get(q2_14291, NM(304), SITE(16101)), Value((e_14299 * 0.45))), y_14300, Value((e_14299 * 0.62)), Value((h4_14298 * 0.36)), Value(0.0), Value(0.0), Value(7.0)}; invoke(t24577, NM(142), SITE(16102), t24578, uint32_t(7)); }); });
(void)({ const Value t24579 = c2_14290; invoke(t24579, NM(143), SITE(16103), nullptr, uint32_t(0)); });
(void)({ const Value t24580 = TX(1369); set(c2_14290, NM(49), t24580, SITE(16104)); t24580; });
(void)({ const Value t24581 = c2_14290; ({ const Value t24582[] = {add(get(q2_14291, NM(304), SITE(16105)), Value((e_14299 * 1.35))), Value((num(y_14300) - h4_14298)), Value(0.35), Value((2.0 * h4_14298))}; invoke(t24581, NM(243), SITE(16106), t24582, uint32_t(4)); }); });
}
}
(void)({ const Value t24583 = c2_14290; invoke(t24583, NM(61), SITE(16107), nullptr, uint32_t(0)); });
return undefined;
}
// function 41983
Value w1596(const Call& c) { (void)c;     Value h4_14840 = c[0]; 
return ({ const Value t25696[] = {h4_14840, Value(16.0)}; call(global(NM(1087), SITE(16920)), undefined, t25696, uint32_t(2)); });
}
// heaps 43846
Value w1651(const Call& c) { Globals& G = *now_; (void)c;     Value W8_15169 = c[0]; Value o_15170 = c[1]; Value seed2_15171 = c[2]; Value ph_15172 = c[3]; const Value t27001 = c[4]; needObject(t27001); Value t27002 = get(t27001, NM(173), SITE(17874)); if (t27002.undef()) t27002 = Value(0.06); Value foot7_15173 = t27002; Value t27003 = get(t27001, NM(618), SITE(17875)); if (t27003.undef()) t27003 = Value(1.0); Value flat9_15174 = t27003; Value t27004 = get(t27001, NM(19), SITE(17876)); if (t27004.undef()) t27004 = Value(0.5); Value rough_15175 = t27004; Value t27005 = get(t27001, NM(59), SITE(17877)); if (t27005.undef()) t27005 = Value(0.3); Value soft9_15176 = t27005; Value t27006 = get(t27001, NM(811), SITE(17878)); if (t27006.undef()) t27006 = Value(2.2); Value fine_15177 = t27006; Value t27007 = get(t27001, NM(1109), SITE(17879)); if (t27007.undef()) t27007 = Value(0.1); Value wisp_15178 = t27007; Value t27008 = get(t27001, NM(189), SITE(17880)); if (t27008.undef()) t27008 = Value(0.55); Value dark4_15179 = t27008; Value t27009 = get(t27001, NM(407), SITE(17881)); if (t27009.undef()) t27009 = Value(1.0); Value high4_15180 = t27009; Value t27010 = get(t27001, NM(1110), SITE(17882)); if (t27010.undef()) t27010 = Value(0.3); Value melt_15181 = t27010; Value t27011 = get(t27001, NM(1111), SITE(17883)); if (t27011.undef()) t27011 = Value(0.1); Value fray_15182 = t27011; Value t27012 = get(t27001, NM(1063), SITE(17884)); if (t27012.undef()) t27012 = Value(1.0); Value bump3_15183 = t27012; Value t27013 = get(t27001, NM(1112), SITE(17885)); if (t27013.undef()) t27013 = Value(0.05); Value knit_15184 = t27013; 
Value ox_15185 = ({ const Value t27014[] = {seed2_15171, Value(1.0)}; call(G.hash_29, undefined, t27014, uint32_t(2)); }); Value oy_15186 = ({ Value t27016 = ({ const Value t27015[] = {seed2_15171, Value(2.0)}; call(G.hash_29, undefined, t27015, uint32_t(2)); }); add(t27016, Value((num(ph_15172) * 0.012))); }); Value near13_15187 = Value(array());
Box* row7_15188 = box(Value((-1.0)));
return Value(function(w1652, "", 2, {Value(reinterpret_cast<uint64_t>(row7_15188), 0), near13_15187, o_15170, flat9_15174, ox_15185, oy_15186, knit_15184, melt_15181, foot7_15173, fine_15177, rough_15175, wisp_15178, fray_15182, soft9_15176, bump3_15183, dark4_15179, high4_15180}, 2));
}
// engine 48316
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
// function 49375
Value w1756(const Call& c) { (void)c;   const double w_16387 = num(c.fn->held_()[0]); const Value c2_16291 = c.fn->held_()[1]; const Value PX_16295 = c.fn->held_()[2]; const Value z_16301 = c.fn->held_()[3]; const Value m3_16302 = c.fn->held_()[4]; const Value PY_16296 = c.fn->held_()[5]; const Value world_16297 = c.fn->held_()[6];  const Value t29394 = listOf(c[0]); Value x_16391 = element(t29394, 0.0); Value v_16392 = element(t29394, 1.0); Value e_16393 = c[1]; 
Value g_16394 = f1749(Value((num(x_16391) - ((w_16387 * num(e_16393)) / 4.0))), v_16392, PX_16295, z_16301, m3_16302, PY_16296, world_16297);
(void)({ const Value t29395 = c2_16291; const Value t29396 = element(t29395, (truthy(e_16393) ? TX(89) : TX(90))); ({ const Value t29397[] = {element(g_16394, 0.0), element(g_16394, 1.0)}; call(t29396, t29395, t29397, uint32_t(2)); }); });
return undefined;
}
// function 49598
Value w1774(const Call& c) { Globals& G = *now_; (void)c;   const Value side7_16592 = c.fn->held_()[0]; const Value PY_16527 = c.fn->held_()[1]; const Value z_16519 = c.fn->held_()[2]; const Value z2_16520 = c.fn->held_()[3]; const Value box10_16534 = c.fn->held_()[4]; const Value right_16535 = c.fn->held_()[5]; const Value c2_16522 = c.fn->held_()[6];  Value p_16593 = c[0]; Value x_16594 = c[1]; Value y_16595 = c[2]; Value k_16596 = c[3]; 
if ((!equal(get(p_16593, NM(91), SITE(19163)), side7_16592) || less(get(p_16593, NM(333), SITE(19164)), Value(0.62), 1))) {
return undefined;
}
Value y2_16597 = ({ const Value t29597[] = {({ const Value t29598[] = {element(get(p_16593, NM(405), SITE(19165)), 0.0), z_16519}; call(PY_16527, undefined, t29598, uint32_t(2)); }), ({ const Value t29599[] = {element(get(p_16593, NM(405), SITE(19166)), 1.0), z2_16520}; call(PY_16527, undefined, t29599, uint32_t(2)); }), get(p_16593, NM(832), SITE(19167))}; call(G.mix_26, undefined, t29597, uint32_t(3)); }); double w_16598 = (num(get(p_16593, NM(747), SITE(19168))) * num(k_16596)); double h4_16599 = ({ double t29603 = ((({ double t29600 = (0.9 + (2.2 * num(get(p_16593, NM(333), SITE(19169))))); Jmin(t29600, (num(get(p_16593, NM(747), SITE(19170))) * 0.16)); }) * num(k_16596)) * 0.62); double t29604 = ((num(y_16595) - num(({ const Value t29601[] = {element(get(p_16593, NM(186), SITE(19171)), 0.0), z_16519}; call(PY_16527, undefined, t29601, uint32_t(2)); }))) / 1.35); Jmin(Jmin(t29603, t29604), ((num(y2_16597) - num(({ const Value t29602[] = {element(get(p_16593, NM(405), SITE(19172)), 0.0), z_16519}; call(PY_16527, undefined, t29602, uint32_t(2)); }))) / 1.35)); });
if (((((h4_16599 < 0.35) || ({ Value t29605 = add(x_16594, Value(w_16598)); less(t29605, get(box10_16534, NM(0), SITE(19173)), 0); })) || less(x_16594, right_16535, 1)) || (std::fabs((num(y2_16597) - num(y_16595))) > (w_16598 * 0.6)))) {
return undefined;
}

(void)({ const Value t29606 = c2_16522; ({ const Value t29607[] = {x_16594, y_16595}; invoke(t29606, NM(148), SITE(19174), t29607, uint32_t(2)); }); });
for (Walk t29608(listed({listed({Value(0.16), Value(0.62)}), listed({Value(0.38), Value((0.95 + (0.3 * num(get(p_16593, NM(333), SITE(19175))))))}), listed({Value(0.62), Value(0.7)}), listed({Value(0.84), Value(0.52)})})); t29608.next();) { const Value t29609 = listOf(t29608.now()); Value u_16602 = element(t29609, 0.0); Value v_16603 = element(t29609, 1.0);
(void)({ const Value t29610 = c2_16522; ({ const Value t29611[] = {add(x_16594, Value((num(u_16602) * w_16598))), Value(({ Value t29612 = f1775(u_16602, y_16595, y2_16597); (num(t29612) - (num(v_16603) * h4_16599)); }))}; invoke(t29610, NM(147), SITE(19176), t29611, uint32_t(2)); }); });
}
(void)({ const Value t29613 = c2_16522; ({ const Value t29614[] = {add(x_16594, Value(w_16598)), y2_16597}; invoke(t29613, NM(147), SITE(19177), t29614, uint32_t(2)); }); });
for (Walk t29615(listed({listed({Value(0.78), Value(0.5)}), listed({Value(0.5), Value((0.72 + (0.4 * num(get(p_16593, NM(333), SITE(19178))))))}), listed({Value(0.24), Value(0.5)})})); t29615.next();) { const Value t29616 = listOf(t29615.now()); Value u_16604 = element(t29616, 0.0); Value v_16605 = element(t29616, 1.0);
(void)({ const Value t29617 = c2_16522; ({ const Value t29618[] = {add(x_16594, Value((num(u_16604) * w_16598))), ({ Value t29619 = f1775(u_16604, y_16595, y2_16597); add(t29619, Value((num(v_16605) * h4_16599))); })}; invoke(t29617, NM(147), SITE(19179), t29618, uint32_t(2)); }); });
}
(void)({ const Value t29620 = c2_16522; invoke(t29620, NM(146), SITE(19180), nullptr, uint32_t(0)); });
return undefined;
}
// put5 49902
Value f1792(Value x_16706, Value o_16707, Value PY_16680, Value H6_16688) { Globals& G = *now_; 
return ({ const Value t29860[] = {({ const Value t29861[] = {x_16706}; call(H6_16688, undefined, t29861, uint32_t(1)); }), add(Value(G.OURS_33), o_16707)}; call(PY_16680, undefined, t29860, uint32_t(2)); });
}
// function 50170
Value w1836(const Call& c) { (void)c;   const Value Q_16889 = c.fn->held_()[0];  Value i_16983 = c[0]; 
return Value((28.35 - (Jmin(0.0, num(get(element(Q_16889, i_16983), NM(1288), SITE(19644)))) * 0.9)));
}
// cone 51213
Value f1914(Value K_17634, Value x_17635, double y02_17636, double y12_17637, double w0_17638, double w1_17639, Value col_17640, double a2_17641) { 
if ((a2_17641 < 0.008)) {
return undefined;
}
const Value t31357 = K_17634; needObject(t31357); Value c2_17642 = get(t31357, NM(110), SITE(20158)); Value css11_17643 = get(t31357, NM(198), SITE(20159)); Value g_17644 = ({ const Value t31358 = c2_17642; ({ const Value t31359[] = {Value(0.0), Value(y02_17636), Value(0.0), Value(y12_17637)}; invoke(t31358, NM(233), SITE(20160), t31359, uint32_t(4)); }); });
double q2_17645 = ((a2_17641 > 0.04) ? 0.7 : 1.0);
(void)({ const Value t31360 = g_17644; ({ const Value t31361[] = {Value(0.0), ({ const Value t31362[] = {col_17640, Value(((a2_17641 * 0.42) * q2_17645))}; call(css11_17643, undefined, t31362, uint32_t(2)); })}; invoke(t31360, NM(234), SITE(20161), t31361, uint32_t(2)); }); });
(void)({ const Value t31363 = g_17644; ({ const Value t31364[] = {Value(0.45), ({ const Value t31365[] = {col_17640, Value(((a2_17641 * 0.26) * q2_17645))}; call(css11_17643, undefined, t31365, uint32_t(2)); })}; invoke(t31363, NM(234), SITE(20162), t31364, uint32_t(2)); }); });
(void)({ const Value t31366 = g_17644; ({ const Value t31367[] = {Value(1.0), ({ const Value t31368[] = {col_17640, Value(((a2_17641 * 0.14) * q2_17645))}; call(css11_17643, undefined, t31368, uint32_t(2)); })}; invoke(t31366, NM(234), SITE(20163), t31367, uint32_t(2)); }); });
(void)({ const Value t31369 = g_17644; set(c2_17642, NM(49), t31369, SITE(20164)); t31369; });
double n3_17646 = ((a2_17641 > 0.04) ? 7.0 : 3.0);
{ double i_17647 = 1.0;
for (; (i_17647 <= n3_17646); (i_17647 = (i_17647 + 1.0))) {
{
double e_17648 = (i_17647 / n3_17646);
(void)({ const Value t31371 = c2_17642; invoke(t31371, NM(141), SITE(20165), nullptr, uint32_t(0)); });
(void)({ const Value t31372 = c2_17642; ({ const Value t31373[] = {Value((num(x_17635) - w0_17638)), Value(y02_17636)}; invoke(t31372, NM(148), SITE(20166), t31373, uint32_t(2)); }); });
(void)({ const Value t31374 = c2_17642; ({ const Value t31375[] = {add(x_17635, Value(w0_17638)), Value(y02_17636)}; invoke(t31374, NM(147), SITE(20167), t31375, uint32_t(2)); }); });
(void)({ const Value t31376 = c2_17642; ({ const Value t31377[] = {add(x_17635, Value((w1_17639 * e_17648))), Value(y12_17637)}; invoke(t31376, NM(147), SITE(20168), t31377, uint32_t(2)); }); });
(void)({ const Value t31378 = c2_17642; ({ const Value t31379[] = {Value((num(x_17635) - (w1_17639 * e_17648))), Value(y12_17637)}; invoke(t31378, NM(147), SITE(20169), t31379, uint32_t(2)); }); });
(void)({ const Value t31380 = c2_17642; invoke(t31380, NM(143), SITE(20170), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// turn4 51936
Value f2153(Value key7_19743, Value rate_19744, Box* gone__17730) { 
return ({ const Value t37692 = gone__17730->v; ({ const Value t37693[] = {key7_19743, rate_19744}; invoke(t37692, NM(341), SITE(24060), t37693, uint32_t(2)); }); });
}
Value w2153(const Call& c) { (void)c; Box* gone__17730 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2153(c[0], c[1], gone__17730)); }
// function 52002
Value w2190(const Call& c) { (void)c;   const Value mk_19814 = c.fn->held_()[0]; Box* keep4_17822 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* big3_17815 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* turn4_17731 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sunX_17756 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* view10_17752 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* along3_17920 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* inTunnel_17828 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* c2_17714 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value box10_17715 = c.fn->held_()[9]; Box* right_17749 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value world_17716 = c.fn->held_()[11]; Box* land_17732 = reinterpret_cast<Box*>(c.fn->held_()[12].b); const Value st4_17717 = c.fn->held_()[13]; Box* s2_17737 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* v_17724 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* vel_17723 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* f3_17735 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* k_17734 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* dz_17727 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* PX_17750 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* PY_17751 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* H0_17744 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* yh_17747 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* bot_17748 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* X02_17846 = reinterpret_cast<Box*>(c.fn->held_()[25].b); Box* X12_17847 = reinterpret_cast<Box*>(c.fn->held_()[26].b); Box* L2_17771 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* line8_17807 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* pale2_17806 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* white2_17765 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* here3_17742 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* here__17769 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* time_17729 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* sky2_17753 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* lamps3_17784 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* lampK_17781 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* glare_17786 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* thick_17788 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* win3_17791 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* hour_17787 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* dew_17814 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* doy_17760 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* sunEl_17754 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* bare6_17762 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* autumn2_17761 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* snow2_17763 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* ra_17766 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* rb_17767 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* rt_17768 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* RG_17728 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* now3_17793 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* own8_17722 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* len_17733 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* water5_17827 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* seaNow_17836 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* FARS2_17841 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* motor_17842 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* tone3_17811 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* across2_17881 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* airy2_17809 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* frost_17801 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* dry6_17802 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* ground4_17804 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* rock3_17805 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* smear_17812 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* ride4_17957 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* veh_17959 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* folk3_17913 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* lives_17909 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* herd_17917 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* animal_17915 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* stroll2_17914 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* looks_17912 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* dust2_17918 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* blinkOn_17919 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* headlamp_17961 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* near13_17854 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* clearOf_17861 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* kit__17818 = reinterpret_cast<Box*>(c.fn->held_()[79].b);  Value l_19818 = c[0]; 
Value K_19819 = f2176(keep4_17822, big3_17815, turn4_17731, sunX_17756, view10_17752, along3_17920, inTunnel_17828, c2_17714, box10_17715, right_17749, world_17716, land_17732, st4_17717, s2_17737, v_17724, vel_17723, f3_17735, k_17734, dz_17727, PX_17750, PY_17751, H0_17744, yh_17747, bot_17748, X02_17846, X12_17847, L2_17771, line8_17807, pale2_17806, white2_17765, here3_17742, here__17769, time_17729, sky2_17753, lamps3_17784, lampK_17781, glare_17786, thick_17788, win3_17791, hour_17787, dew_17814, doy_17760, sunEl_17754, bare6_17762, autumn2_17761, snow2_17763, ra_17766, rb_17767, rt_17768, RG_17728, now3_17793, own8_17722, len_17733, water5_17827, seaNow_17836, FARS2_17841, motor_17842, tone3_17811, across2_17881, airy2_17809, frost_17801, dry6_17802, ground4_17804, rock3_17805, smear_17812, ride4_17957, veh_17959, folk3_17913, lives_17909, herd_17917, animal_17915, stroll2_17914, looks_17912, dust2_17918, blinkOn_17919, headlamp_17961, near13_17854, clearOf_17861, kit__17818); Value P15_19820 = ({ Value t37787; t37787 = ({ const Value t37788 = mk_19814; if (t37788.none()) goto L37786; ({ const Value t37789[] = {K_19819}; call(t37788, undefined, t37789, uint32_t(1)); }); }); L37786: t37787; });
for (Walk t37790(l_19818); t37790.next();) { Value f4_19821 = t37790.now();
(void)({ const Value t37791[] = {K_19819, P15_19820}; call(f4_19821, undefined, t37791, uint32_t(2)); });
}
return undefined;
}
// top2 54462
Value f2235(Value i_20051, Box* X02_17846, double dX_17845, Value A3_17851, Box* seaNow_17836, Value world_17716, Box* PX_17750, Box* PY_17751, Value P14_17849, Value V3_17850, Box* carX_17745, Box* s2_17737, Box* f3_17735, Box* dz_17727, Box* yh_17747, Box* H0_17744) { Globals& G = *now_; 
double X_20052 = num(add(X02_17846->v, Value((num(i_20051) * dX_17845)))); Value z_20053 = ({ Value t38056 = element(A3_17851, i_20051); add(t38056, Value((truthy(seaNow_17836->v) ? (4.2 + (1.2 * num(({ const Value t38055[] = {get(world_17716, NM(86), SITE(24288)), Value(645.0), Value((X_20052 / 9.0))}; call(G.noise_30, undefined, t38055, uint32_t(3)); })))) : 5.0))); });
return listed({f2154(Value(X_20052), z_20053, carX_17745, s2_17737, f3_17735, dz_17727), Value(f2155(Value(({ Value t38058 = element(P14_17849, i_20051); (num(t38058) - ({ Value t38057 = element(V3_17850, i_20051); (num(t38057) * (less(element(V3_17850, i_20051), Value(1.0), 1) ? 1.0 : 0.0)); })); })), z_20053, yh_17747, H0_17744, f3_17735, dz_17727))});
}
// function 54586
Value w2242(const Call& c) { (void)c;     Value a2_20103 = c[0]; Value b_20104 = c[1]; 
return add(a2_20103, b_20104);
}
// strata 60673
Value f2381(Value K_20953, Value z_20954, Value i0_20955, Value N8_20956, Value x02_20957, Value dx_20958, Value SP_20959, Value Y_20960, Value want_20961, Value bands_20962, double al_20963, double wave_20964) { Globals& G = *now_; if (missing(al_20963)) al_20963 = 1.0; if (missing(wave_20964)) wave_20964 = 1.0; 
const Value t39905 = K_20953; needObject(t39905); Value c2_20965 = get(t39905, NM(110), SITE(25538)); Value css11_20966 = get(t39905, NM(198), SITE(25539)); Value sd_20967 = get(get(K_20953, NM(101), SITE(25540)), NM(86), SITE(25541)); Value W8_20968 = get(K_20953, NM(101), SITE(25542)); double m3_20969 = ({ Value t39906 = get(K_20953, NM(166), SITE(25543)); (num(t39906) / num(add(z_20954, get(K_20953, NM(257), SITE(25544))))); });
(void)({ const Value t39907[] = {N8_20956, Value(function(w2382, "", 1, {W8_20968, i0_20955, dx_20958, want_20961}, 2)), Value(function(w2383, "", 2, {c2_20965, x02_20957, SP_20959, Y_20960, K_20953, bands_20962, z_20954, Value(wave_20964), Value(m3_20969), sd_20967, i0_20955, dx_20958, css11_20966, Value(al_20963)}, 2))}; call(G.runs_1810, undefined, t39907, uint32_t(3)); });
return undefined;
}
// function 60832
Value w2400(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_21146 = c.fn->held_()[0]; const Value x02_21142 = c.fn->held_()[1]; const Value SP_21144 = c.fn->held_()[2]; const Value Y_21145 = c.fn->held_()[3]; const Value d_21152 = c.fn->held_()[4]; const Value sd_21149 = c.fn->held_()[5]; const Value i0_21140 = c.fn->held_()[6]; const double m3_21150 = num(c.fn->held_()[7]); const Value K_21137 = c.fn->held_()[8]; const Value z_21139 = c.fn->held_()[9];  Value a2_21156 = c[0]; Value b_21157 = c[1]; 
{ Value e_21158 = a2_21156;
for (; less(e_21158, b_21157, 2); (e_21158 = Value((num(e_21158) + 1.0)))) {
(void)({ const Value t40193 = c2_21146; const Value t40194 = element(t40193, (equal(e_21158, a2_21156) ? TX(90) : TX(89))); ({ const Value t40195[] = {add(x02_21142, Value((num(e_21158) * num(SP_21144)))), Value(({ Value t40198 = element(Y_21145, e_21158); (num(t40198) - (({ double t40197 = Jmin(1.0, (num(element(d_21152, e_21158)) * 5.0)); (t40197 * (9.0 + (17.0 * num(({ const Value t40196[] = {sd_21149, Value(1826.0), add(i0_21140, e_21158)}; call(G.hash_29, undefined, t40196, uint32_t(3)); }))))); }) * m3_21150)); }))}; call(t40194, t40193, t40195, uint32_t(2)); }); });
} }
{ Value e_21159 = b_21157;
for (; less(e_21159, a2_21156, 3); (e_21159 = Value((num(e_21159) - 1.0)))) {
(void)({ const Value t40200 = c2_21146; ({ const Value t40201[] = {add(x02_21142, Value((num(e_21159) * num(SP_21144)))), Value(({ Value t40205 = ({ const Value t40202 = K_21137; ({ const Value t40203[] = {add(get(G.LEVEL4_1783, NM(1507), SITE(25735)), Value(1.5)), z_21139}; invoke(t40202, NM(269), SITE(25736), t40203, uint32_t(2)); }); }); Jmin(num(t40205), num(({ Value t40204 = element(Y_21145, e_21159); add(t40204, Value((((Jmin(1.0, (num(element(d_21152, e_21159)) * 2.0)) * num(z_21139)) * 0.1) * m3_21150))); }))); }))}; invoke(t40200, NM(147), SITE(25737), t40201, uint32_t(2)); }); });
} }
(void)({ const Value t40206 = c2_21146; invoke(t40206, NM(146), SITE(25738), nullptr, uint32_t(0)); });
return undefined;
}
// function 65927
Value w2498(const Call& c) { Globals& G = *now_; (void)c;   Box* g_21770 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double H6_21775 = num(c.fn->held_()[1]); const double W8_21773 = num(c.fn->held_()[2]);  Value K3_21792 = c[0]; Value P15_21793 = c[1]; 
return f2497(K3_21792, P15_21793, ({ const Value t41666[] = {K3_21792, Value(double(i32(num(g_21770->v)) & i32(15.0))), Value(24.0)}; call(G.hue_1814, undefined, t41666, uint32_t(3)); }), H6_21775, W8_21773);
}
// y 68535
Value f2574(Value X_22320, Value z_22321, Value PY_22307, Value world_22308) { 
return ({ const Value t42849[] = {({ const Value t42850 = world_22308; ({ const Value t42851[] = {X_22320}; invoke(t42850, NM(344), SITE(27372), t42851, uint32_t(1)); }); }), z_22321}; call(PY_22307, undefined, t42849, uint32_t(2)); });
}
// function 69318
Value w2604(const Call& c) { (void)c;   const Value w_22557 = c.fn->held_()[0];  Value a2_22585 = c[0]; 
return listed({listed({Value((num(a2_22585) * num(w_22557))), Value(0.1)}), listed({Value((num(a2_22585) * num(w_22557))), Value(3.05)})});
}
// r 69910
Value f2634(Value e_22774, Value sd_22763, Value n3_22749, Box* i_22767) { Globals& G = *now_; 
return ({ const Value t43655[] = {sd_22763, add(Value((1920.0 + (num(n3_22749) * 20.0))), e_22774), i_22767->v}; call(G.hash_29, undefined, t43655, uint32_t(3)); });
}
Value w2634(const Call& c) { (void)c; const Value sd_22763 = c.fn->held_()[0]; const Value n3_22749 = c.fn->held_()[1]; Box* i_22767 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f2634(c[0], sd_22763, n3_22749, i_22767)); }
// function 72300
Value w2716(const Call& c) { (void)c;     Value q2_23533 = c[0]; 
return ({ const Value t45268 = get(q2_23533, NM(1548), SITE(28833)); truthy(t45268) ? t45268 : Value(0.0); });
}
// r 74229
Value f2783(Value n3_24175, Value world_24152, Box* i_24169) { Globals& G = *now_; 
return ({ const Value t46679[] = {get(world_24152, NM(86), SITE(29540)), add(Value(2550.0), n3_24175), i_24169->v}; call(G.hash_29, undefined, t46679, uint32_t(3)); });
}
Value w2783(const Call& c) { (void)c; const Value world_24152 = c.fn->held_()[0]; Box* i_24169 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2783(c[0], world_24152, i_24169)); }
// lev 78260
Value f2811(Value X_24432, Value K_24409, Value world_24416) { 
return ({ Value t47212 = ({ Value t47207; t47207 = ({ const Value t47209 = get(({ Value t47208 = get(K_24409, NM(351), SITE(29868)); element(t47208, get(K_24409, NM(352), SITE(29869))); }), NM(400), SITE(29870)); if (t47209.none()) goto L47206; get(t47209, NM(401), SITE(29871)); }); L47206: t47207; }); add(t47212, Value(Jmax(0.0, (num(({ const Value t47210 = world_24416; ({ const Value t47211[] = {X_24432}; invoke(t47210, NM(344), SITE(29872), t47211, uint32_t(1)); }); })) - 5.5)))); });
}
// down5 83913
bool f2922(Value k_25471, Box* S37_25394) { 
return ((equal(element(get(S37_25394->v, NM(94), SITE(31286)), k_25471), Value(0.0)) && equal(element(get(S37_25394->v, NM(150), SITE(31287)), k_25471), Value(0.0))) && !truthy(element(get(S37_25394->v, NM(273), SITE(31288)), k_25471)));
}
// function 85381
Value w2943(const Call& c) { Globals& G = *now_; (void)c;   const Value k_25601 = c.fn->held_()[0]; const Value w_25604 = c.fn->held_()[1]; const Value h4_25605 = c.fn->held_()[2]; const Value sd_25606 = c.fn->held_()[3];  Value B12_25607 = c[0]; 
return ({ const Value t49874 = G.S10_2560; const Value t49875 = element(t49874, k_25601); ({ const Value t49876[] = {B12_25607, w_25604, h4_25605, sd_25606}; call(t49875, t49874, t49876, uint32_t(4)); }); });
}
// function 86106
Value w3019(const Call& c) { (void)c;   const Value K_25996 = c.fn->held_()[0]; const Value Q_25997 = c.fn->held_()[1]; const double S37_26012 = num(c.fn->held_()[2]); const Value st4_25998 = c.fn->held_()[3];   
return f2985(K_25996, Q_25997, 39.7, (-2.9), 90.0, (0.5 * S37_26012), 4.0, ({ Obj* t51027 = object(4); copyInto(t51027, st4_25998); t51027->put(NM(311), Value(true)); t51027->put(NM(1583), Value(0.2)); t51027->put(NM(1584), Value(0.1)); Value{t51027}; }));
}
// before 87157
Value w3145(const Call& c) { Globals& G = *now_; (void)c;   const Value sun_26861 = c.fn->held_()[0]; const double v_26858 = num(c.fn->held_()[1]);  Value q2_26862 = c[0]; 
return ({ Obj* t52858 = object(13); copyInto(t52858, q2_26862); t52858->put(NM(417), ({ 0.0; undefined; })); t52858->put(NM(1602), get(q2_26862, NM(298), SITE(33271))); t52858->put(NM(298), ({ const Value t52859[] = {({ const Value t52860[] = {Value((-12.0)), Value(Jmax(num(get(q2_26862, NM(298), SITE(33272))), 34.0)), ({ const Value t52861[] = {get(q2_26862, NM(298), SITE(33273)), Value((-1.5)), Value(1.1)}; call(G.ease_28, undefined, t52861, uint32_t(3)); })}; call(G.mix_26, undefined, t52860, uint32_t(3)); }), sun_26861, Value(v_26858)}; call(G.mix_26, undefined, t52859, uint32_t(3)); })); t52858->put(NM(171), Value((0.9 * v_26858))); t52858->put(NM(343), Value(0.1)); t52858->put(NM(83), Value(0.0)); t52858->put(NM(468), Value(0.0)); t52858->put(NM(1128), Value(0.0)); t52858->put(NM(175), Value(0.0)); t52858->put(NM(407), Value(0.0)); t52858->put(NM(299), ({ const Value t52862[] = {Value(Jmax(num(({ const Value t52863 = get(q2_26862, NM(299), SITE(33274)); truthy(t52863) ? t52863 : Value(0.0); })), 0.85)), Value(0.7), Value(v_26858)}; call(G.mix_26, undefined, t52862, uint32_t(3)); })); t52858->put(NM(169), get(q2_26862, NM(169), SITE(33275))); Value{t52858}; });
}
// function 90125
Value w3276(const Call& c) { (void)c;   const double i_27922 = num(c.fn->held_()[0]); const Value K_27918 = c.fn->held_()[1];  Value e_27936 = c[0]; 
return Value(Jmod(num(add(Value(f3275(i_27922, K_27918)), e_27936)), 5.0));
}
// wood4 91192
Value f3308(double e_28212, Value W__28189, Value world_28179) { 
Value v_28213 = ({ const Value t55830 = W__28189; ({ const Value t55831[] = {Value(e_28212)}; invoke(t55830, NM(159), SITE(35084), t55831, uint32_t(1)); }); });
if (({ Value t55832 = v_28213; equal(t55832, ({ 0.0; undefined; })); })) {
(void)({ const Value t55833 = W__28189; ({ const Value t55834[] = {Value(e_28212), (v_28213 = ({ const Value t55835 = world_28179; ({ const Value t55836[] = {Value((e_28212 * 160.0)), Value(function(w3309, "", 1, {}, 2))}; invoke(t55835, NM(274), SITE(35085), t55836, uint32_t(2)); }); }))}; invoke(t55833, NM(162), SITE(35086), t55834, uint32_t(2)); }); });
}
return v_28213;
}
// function 92110
Value w3396(const Call& c) { (void)c;   const Value K_28825 = c.fn->held_()[0];  Value q2_28834 = c[0]; 
return ({ const Value t57263 = get(K_28825, NM(101), SITE(35802)); ({ const Value t57264[] = {q2_28834}; invoke(t57263, NM(344), SITE(35803), t57264, uint32_t(1)); }); });
}
// function 93492
Value w3513(const Call& c) { (void)c;   const Value a2_29762 = c.fn->held_()[0];  Value e_29765 = c[0]; 
return listed({listed({Value((num(a2_29762) - 15.0)), Value((0.7 + (truthy(double(i32(num(e_29765)) & i32(1.0))) ? 0.0 : 9.0)))}), listed({Value((num(a2_29762) - 10.0)), Value((0.7 + (truthy(double(i32(num(e_29765)) & i32(1.0))) ? 9.0 : 0.0)))})});
}
// W8 97633
Value f3598(double a2_30363, double y_30364, double wide4_30330, Value seed2_30331) { 
return listed({Value((((a2_30363 * wide4_30330) * 0.33) + Jmod(num(seed2_30331), 97.0))), Value((y_30364 * 1.6))});
}
// fan2 98706
Value f3682(Value c2_30990, double n3_30991, double frame5_30992_p, Value tone3_30993) { Globals& G = *now_; Box* frame5_30992 = box(Value(frame5_30992_p)); if (missing(tone3_30993)) tone3_30993 = Value(function(w3683, "tone3", 1, {}, 2)); 
if ((equal(frame5_30992->v, Value(3.0)) && (equal(element(G.HAS2_3123, n3_30991), TX(1336)) || equal(element(G.HAS2_3123, n3_30991), TX(1579))))) {
(void)(frame5_30992->v = Value(1.0));
}
Value skin3_30997 = ({ Value t61883 = G.SKIN6_3119; element(t61883, double(i32((num(f3685(1.0, n3_30991)) * 5.0)) | i32(0.0))); }); bool dark4_30998 = less(element(skin3_30997, 0.0), Value(160.0), 0); Value hair_30999 = ({ Value t61885 = G.HAIR4_3120; element(t61885, (dark4_30998 ? ({ Value t61884 = listed({Value(0.0), Value(3.0), Value(4.0)}); element(t61884, double(i32((num(f3685(2.0, n3_30991)) * 3.0)) | i32(0.0))); }) : Value(double(i32((num(f3685(2.0, n3_30991)) * 6.0)) | i32(0.0))))); }); Value top2_31000 = element(G.TOP6_3122, n3_30991); Value legs_31001 = ({ Value t61886 = G.LEGS6_3121; element(t61886, double(i32((num(f3685(3.0, n3_30991)) * 4.0)) | i32(0.0))); }); bool up6_31002 = less(frame5_30992->v, Value(0.0), 1); Value has8_31003 = element(G.HAS2_3123, n3_30991); double big3_31004 = (0.94 + (0.1 * num(f3685(4.0, n3_30991)))); Value L2_31005 = Value(array()); bool fem_31006 = less(f3685(5.0, n3_30991), Value(0.42), 0); double d_31007 = (equal(frame5_30992->v, Value(1.0)) ? (-1.0) : 1.0);
double hip_31011 = (up6_31002 ? 0.86 : 0.46); double sh3_31012 = (hip_31011 + 0.54); double head5_31013 = (sh3_31012 + 0.23); double lean5_31014 = (up6_31002 ? ((0.05 * d_31007) * (less(frame5_30992->v, Value(3.0), 0) ? 1.0 : 0.0)) : 0.0);
Value hand5_31016 = Value(array());
if ((equal(has8_31003, TX(1336)) && up6_31002)) {
{
double x02_31041 = ((0.27 * d_31007) + lean5_31014); double y02_31042 = (head5_31013 + 0.1); double y12_31043 = (head5_31013 + 0.5); Value q2_31044 = element(G.CLOTH5_3124, n3_30991);
(void)({ Value t61887 = listed({listed({Value((x02_31041 * 0.8)), Value((y02_31042 - 0.1))}), listed({Value(x02_31041), Value(y12_31043)})}); f3686(t61887, 0.022, listed({Value(150.0), Value(140.0), Value(120.0)}), L2_31005); });

if (equal(q2_31044, TX(2364))) {
{ double i_31048 = 0.0;
for (; (i_31048 < 4.0); (i_31048 = (i_31048 + 1.0))) {
{ double j_31049 = 0.0;
for (; (j_31049 < 3.0); (j_31049 = (j_31049 + 1.0))) {
(void)({ Value t61895 = listed({({ double t61890 = (i_31048 / 4.0); f3691(t61890, (j_31049 / 3.0), x02_31041, d_31007, y12_31043, frame5_30992); }), ({ double t61891 = ((i_31048 + 1.0) / 4.0); f3691(t61891, (j_31049 / 3.0), x02_31041, d_31007, y12_31043, frame5_30992); }), ({ double t61892 = ((i_31048 + 1.0) / 4.0); f3691(t61892, ((j_31049 + 1.0) / 3.0), x02_31041, d_31007, y12_31043, frame5_30992); }), ({ double t61893 = (i_31048 / 4.0); f3691(t61893, ((j_31049 + 1.0) / 3.0), x02_31041, d_31007, y12_31043, frame5_30992); })}); f3688(t61895, (truthy(Jmod(({ double t61894 = i_31048; (t61894 + j_31049); }), 2.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : listed({Value(26.0), Value(28.0), Value(30.0)})), L2_31005); });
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
(void)({ Value t61896 = listed({listed({Value((-0.11)), Value(0.03)}), listed({Value((-0.14)), Value(0.03)})}); f3686(t61896, 0.09, listed({Value(40.0), Value(40.0), Value(42.0)}), L2_31005); });
(void)({ Value t61897 = listed({listed({Value(0.11), Value(0.03)}), listed({Value(0.14), Value(0.03)})}); f3686(t61897, 0.09, listed({Value(40.0), Value(40.0), Value(42.0)}), L2_31005); });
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
const Value t61898 = listOf(hand5_31016); Value a2_31051 = element(t61898, 0.0); Value b_31052 = element(t61898, 1.0); Value q2_31053 = element(G.CLOTH5_3124, n3_30991);
{ double i_31054 = 0.0;
for (; (i_31054 < 6.0); (i_31054 = (i_31054 + 1.0))) {
{
double u_31055 = (i_31054 / 6.0); double v_31056 = ((i_31054 + 1.0) / 6.0);
(void)({ Value t61900 = listed({listed({f3693(u_31055, a2_31051, b_31052), Value((f3692(u_31055, a2_31051, b_31052) + 0.06))}), listed({f3693(v_31056, a2_31051, b_31052), Value((f3692(v_31056, a2_31051, b_31052) + 0.06))}), listed({f3693(v_31056, a2_31051, b_31052), Value((f3692(v_31056, a2_31051, b_31052) - 0.06))}), listed({f3693(u_31055, a2_31051, b_31052), Value((f3692(u_31055, a2_31051, b_31052) - 0.06))})}); f3688(t61900, (truthy(Jmod(i_31054, 2.0)) ? listed({Value(232.0), Value(230.0), Value(222.0)}) : q2_31053), L2_31005); });
}
} }
}
} else {
if (equal(has8_31003, TX(483))) {
(void)({ Value t61901 = listed({listed({Value((-0.09)), Value((sh3_31012 + 0.05))}), listed({Value(0.0), Value((sh3_31012 - 0.02))}), listed({Value(0.09), Value((sh3_31012 + 0.05))})}); f3686(t61901, 0.08, element(G.CLOTH5_3124, n3_30991), L2_31005); });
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
const Value t61902 = listOf(element(hand5_31016, 0.0)); Value x_31062 = element(t61902, 0.0); Value y_31063 = element(t61902, 1.0);
(void)({ Value t61903 = listed({listed({Value((num(x_31062) - 0.1)), add(y_31063, Value(0.02))}), listed({Value((num(x_31062) - 0.08)), add(y_31063, Value(0.12))}), listed({add(x_31062, Value(0.06)), add(y_31063, Value(0.13))}), listed({add(x_31062, Value(0.1)), add(y_31063, Value(0.02))})}); f3688(t61903, element(G.TOP6_3122, Jmod(((n3_30991 * 5.0) + 3.0), 16.0)), L2_31005); });
}
}
if (equal(has8_31003, TX(2365))) {
{
const Value t61904 = listOf(hand5_31016); Value a2_31064 = element(t61904, 0.0); Value b_31065 = element(t61904, 1.0);
if (!up6_31002) {
(void)({ Value t61905 = listed({listed({Value((-0.08)), element(a2_31064, 1.0)}), listed({Value(0.08), element(b_31065, 1.0)}), listed({Value(0.08), add(element(a2_31064, 1.0), Value(0.09))}), listed({Value((-0.08)), add(element(a2_31064, 1.0), Value(0.09))})}); f3688(t61905, listed({Value(28.0), Value(30.0), Value(34.0)}), L2_31005); });
}
}
} else {
(void)f3687(hx7_31018, (head5_31013 - 0.055), 0.03, (up6_31002 ? 0.022 : 0.008), listed({Value(92.0), Value(40.0), Value(36.0)}), L2_31005);
}
(void)({ const Value t61906 = c2_30990; invoke(t61906, NM(54), SITE(38102), nullptr, uint32_t(0)); });
(void)({ const Value t61907 = c2_30990; ({ const Value t61908[] = {Value(big3_31004), Value(big3_31004)}; invoke(t61907, NM(137), SITE(38103), t61908, uint32_t(2)); }); });
(void)({ const Value t61910 = ({ const Value t61909 = TX(72); set(c2_30990, NM(138), t61909, SITE(38104)); t61909; }); set(c2_30990, NM(139), t61910, SITE(38105)); t61910; });
for (Walk t61911(listed({Value(0.0), Value(1.0)})); t61911.next();) { Value pass2_31066 = t61911.now();
for (Walk t61912(L2_31005); t61912.next();) { const Value t61913 = listOf(t61912.now()); Value k_31067 = element(t61913, 0.0); Value p_31068 = element(t61913, 1.0); Value w_31069 = element(t61913, 2.0); Value col_31070 = element(t61913, 3.0);
{
(void)({ const Value t61915 = ({ const Value t61914 = (truthy(pass2_31066) ? f3684(col_31070, tone3_30993) : f3684(G.INK6_3117, tone3_30993)); set(c2_30990, NM(140), t61914, SITE(38106)); t61914; }); set(c2_30990, NM(49), t61915, SITE(38107)); t61915; });
double g_31071 = (truthy(pass2_31066) ? 0.0 : 0.034);
(void)({ const Value t61916 = c2_30990; invoke(t61916, NM(141), SITE(38108), nullptr, uint32_t(0)); });
if (equal(k_31067, Value(1.0))) {
{
(void)({ const Value t61917 = c2_30990; ({ const Value t61918[] = {element(p_31068, 0.0), element(p_31068, 1.0), add(element(p_31068, 2.0), Value((g_31071 / 2.0))), add(element(p_31068, 3.0), Value((g_31071 / 2.0))), Value(0.0), Value(0.0), Value(G.TAU53_3118)}; invoke(t61917, NM(142), SITE(38109), t61918, uint32_t(7)); }); });
(void)({ const Value t61919 = c2_30990; invoke(t61919, NM(143), SITE(38110), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t61920 = p_31068; ({ const Value t61921[] = {Value(function(w3694, "", 2, {c2_30990}, 2))}; invoke(t61920, NM(12), SITE(38111), t61921, uint32_t(1)); }); });
if (equal(k_31067, Value(0.0))) {
{
(void)({ const Value t61922 = add(w_31069, Value(g_31071)); set(c2_30990, NM(144), t61922, SITE(38112)); t61922; });
(void)({ const Value t61923 = c2_30990; invoke(t61923, NM(145), SITE(38113), nullptr, uint32_t(0)); });
}
} else {
{
(void)({ const Value t61924 = c2_30990; invoke(t61924, NM(146), SITE(38114), nullptr, uint32_t(0)); });
(void)({ const Value t61925 = c2_30990; invoke(t61925, NM(143), SITE(38115), nullptr, uint32_t(0)); });
if (truthy(g_31071)) {
{
(void)({ const double t61926 = g_31071; set(c2_30990, NM(144), Value(t61926), SITE(38116)); t61926; });
(void)({ const Value t61927 = c2_30990; invoke(t61927, NM(145), SITE(38117), nullptr, uint32_t(0)); });
}
}
}
}
}
}
}
}
}
(void)({ const Value t61928 = c2_30990; invoke(t61928, NM(61), SITE(38118), nullptr, uint32_t(0)); });
return undefined;
}
// fields 99644
Value w3698(const Call& c) { Globals& G = *now_; (void)c;     Value K_31091 = c[0]; Value X_31092 = c[1]; Value near13_31093 = c[2]; Value s2_31094 = c[3]; const Value t61981 = c[4]; needObject(t61981); Value t61982 = get(t61981, NM(943), SITE(38143)); if (t61982.undef()) t61982 = Value(1.0); Value food_31095 = t61982; Value t61983 = get(t61981, NM(1655), SITE(38144)); if (t61983.undef()) t61983 = Value(0.0); Value alps2_31096 = t61983; 
(void)({ const Value t61984 = K_31091; ({ const Value t61985[] = {add(X_31092, Value(12.0)), Value(1.0)}; invoke(t61984, NM(6), SITE(38145), t61985, uint32_t(2)); }); });
(void)({ const double t61986 = (0.25 + (0.75 * num(near13_31093))); set(K_31091, NM(1656), Value(t61986), SITE(38146)); t61986; });
if (less(near13_31093, Value(0.06), 1)) {
(void)({ const Value t61987 = K_31091; ({ const Value t61988[] = {X_31092, add(X_31092, Value(25.0)), Value(0.85), Value((0.85 + (0.8 * (1.0 - num(near13_31093)))))}; invoke(t61987, NM(1657), SITE(38147), t61988, uint32_t(4)); }); });
}
(void)({ const double t61989 = 1.0; set(K_31091, NM(1656), Value(t61989), SITE(38148)); t61989; });
Value x_31097 = X_31092;
Value n3_31098 = get(K_31091, NM(97), SITE(38149));
if ((equal(n3_31098, Value(0.0)) || (equal(n3_31098, Value(1.0)) && less(s2_31094, Value(0.0), 1)))) {
{
(void)({ const Value t61990 = K_31091; ({ const Value t61991[] = {add(X_31092, Value(1.0)), Value(21.0), Value(2.6), Value(5.0)}; invoke(t61990, NM(602), SITE(38150), t61991, uint32_t(4)); }); });
(void)(x_31097 = add(X_31092, Value(26.0)));
}
}
if (truthy(({ const Value t61992 = food_31095; !truthy(t61992) ? t61992 : Value(equal(n3_31098, Value((less(s2_31094, Value(0.0), 0) ? 1.0 : 2.0)))); }))) {
{
(void)({ const Value t61993 = K_31091; ({ const Value t61994[] = {x_31097, Value(5.0), listed({Value(188.0), Value(184.0), Value(170.0)})}; invoke(t61993, NM(1658), SITE(38151), t61994, uint32_t(3)); }); });
(void)(x_31097 = add(x_31097, Value(7.4)));
(void)({ const Value t61995 = K_31091; ({ const Value t61996[] = {x_31097, Value(5.0), Value(3.2), get(G.C2_3128, NM(1079), SITE(38152)), made(SHAPE(575), {listed({listed({Value(186.0), Value(148.0), Value(78.0)}), listed({Value(150.0), Value(88.0), Value(48.0)}), listed({Value(198.0), Value(180.0), Value(130.0)})})})}; invoke(t61995, NM(1659), SITE(38153), t61996, uint32_t(5)); }); });
(void)(x_31097 = add(x_31097, Value(4.4)));
(void)({ const Value t61997 = K_31091; ({ const Value t61998[] = {add(x_31097, Value(1.5)), Value(6.0), get(G.C2_3128, NM(1660), SITE(38154))}; invoke(t61997, NM(1661), SITE(38155), t61998, uint32_t(3)); }); });
(void)({ const Value t61999 = K_31091; ({ const Value t62000[] = {add(x_31097, Value(4.6)), Value(6.5), get(G.C2_3128, NM(1476), SITE(38156))}; invoke(t61999, NM(1661), SITE(38157), t62000, uint32_t(3)); }); });
(void)(x_31097 = add(x_31097, Value(6.0)));
}
}
while (({ Value t62001 = x_31097; less(t62001, add(X_31092, Value(23.0)), 0); })) {
{
Value q2_31099 = ({ const Value t62002 = K_31091; invoke(t62002, NM(108), SITE(38158), nullptr, uint32_t(0)); }); double d_31100 = (7.0 + (4.0 * num(({ const Value t62003 = K_31091; invoke(t62003, NM(108), SITE(38159), nullptr, uint32_t(0)); }))));
if (({ Value t62005 = ({ const Value t62004 = K_31091; invoke(t62004, NM(108), SITE(38160), nullptr, uint32_t(0)); }); less(t62005, Value((0.15 + (0.85 * num(near13_31093)))), 1); })) {
{
(void)(x_31097 = add(x_31097, Value(7.0)));
continue;
}
}
if (less(q2_31099, Value(0.26), 0)) {
{
(void)({ const Value t62006 = K_31091; ({ const Value t62007[] = {x_31097, Value(d_31100), ({ const Value t62008 = K_31091; ({ const Value t62009[] = {G.CARS2_3131}; invoke(t62008, NM(899), SITE(38161), t62009, uint32_t(1)); }); })}; invoke(t62006, NM(1662), SITE(38162), t62007, uint32_t(3)); }); });
(void)(x_31097 = add(x_31097, Value(6.4)));
}
} else {
if (less(q2_31099, Value(0.44), 0)) {
{
(void)({ const Value t62010 = K_31091; ({ const Value t62011[] = {x_31097, Value(d_31100), ({ const Value t62012 = K_31091; ({ const Value t62013[] = {G.CARS2_3131}; invoke(t62012, NM(899), SITE(38163), t62013, uint32_t(1)); }); }), Value(less(({ const Value t62014 = K_31091; invoke(t62014, NM(108), SITE(38164), nullptr, uint32_t(0)); }), Value(0.5), 0))}; invoke(t62010, NM(910), SITE(38165), t62011, uint32_t(4)); }); });
(void)(x_31097 = add(x_31097, Value(5.2)));
}
} else {
if (less(q2_31099, Value(0.64), 0)) {
{
Value c2_31101 = ({ const Value t62015 = K_31091; ({ const Value t62016[] = {G.TENTS_3129}; invoke(t62015, NM(899), SITE(38166), t62016, uint32_t(1)); }); });
(void)({ const Value t62017 = K_31091; ({ const Value t62018[] = {x_31097, Value((d_31100 - 1.0)), Value(3.6), c2_31101}; invoke(t62017, NM(1663), SITE(38167), t62018, uint32_t(4)); }); });
(void)({ const Value t62019 = K_31091; ({ const Value t62020[] = {Value((num(x_31097) - 0.4)), Value((d_31100 - 0.6)), ({ const Value t62021 = K_31091; ({ const Value t62022[] = {G.CARS2_3131}; invoke(t62021, NM(899), SITE(38168), t62022, uint32_t(1)); }); })}; invoke(t62019, NM(910), SITE(38169), t62020, uint32_t(3)); }); });
(void)({ const Value t62023 = K_31091; ({ const Value t62024[] = {add(x_31097, Value(4.2)), Value((d_31100 - 1.2))}; invoke(t62023, NM(1664), SITE(38170), t62024, uint32_t(2)); }); });
(void)(x_31097 = add(x_31097, Value(6.0)));
}
} else {
if (less(q2_31099, Value(0.78), 0)) {
{
(void)({ const Value t62025 = K_31091; ({ const Value t62026[] = {x_31097, Value((d_31100 + 1.0))}; invoke(t62025, NM(1665), SITE(38171), t62026, uint32_t(2)); }); });
(void)(x_31097 = add(x_31097, Value(7.6)));
}
} else {
if (truthy(alps2_31096)) {
{
(void)({ const Value t62027 = K_31091; ({ const Value t62028[] = {x_31097, Value(d_31100)}; invoke(t62027, NM(6), SITE(38172), t62028, uint32_t(2)); }); });
(void)({ const Value t62029 = K_31091; ({ const Value t62030[] = {x_31097, add(x_31097, Value(2.6)), Value(d_31100), Value((d_31100 + 1.1)), Value(0.68), Value(0.76), get(G.C2_3128, NM(596), SITE(38173))}; invoke(t62029, NM(212), SITE(38174), t62030, uint32_t(7)); }); });
(void)({ const Value t62031 = K_31091; ({ const Value t62032[] = {add(x_31097, Value(0.4)), Value((d_31100 + 0.5)), Value(0.0), Value(0.7), Value(0.1), get(G.C2_3128, NM(596), SITE(38175))}; invoke(t62031, NM(440), SITE(38176), t62032, uint32_t(6)); }); });
(void)({ const Value t62033 = K_31091; ({ const Value t62034[] = {add(x_31097, Value(2.2)), Value((d_31100 + 0.5)), Value(0.0), Value(0.7), Value(0.1), get(G.C2_3128, NM(596), SITE(38177))}; invoke(t62033, NM(440), SITE(38178), t62034, uint32_t(6)); }); });
(void)({ const Value t62035 = K_31091; ({ const Value t62036[] = {add(x_31097, Value(0.7)), Value((d_31100 + 1.3)), Value(0.45), Value(1.0)}; invoke(t62035, NM(1638), SITE(38179), t62036, uint32_t(4)); }); });
(void)({ const Value t62037 = K_31091; ({ const Value t62038[] = {add(x_31097, Value(1.8)), Value((d_31100 + 1.3)), Value(0.45), Value(1.0)}; invoke(t62037, NM(1638), SITE(38180), t62038, uint32_t(4)); }); });
(void)(x_31097 = add(x_31097, Value(4.0)));
}
} else {
{
(void)({ const Value t62039 = K_31091; ({ const Value t62040[] = {x_31097, Value(d_31100), ({ const Value t62041 = K_31091; ({ const Value t62042[] = {G.CARS2_3131}; invoke(t62041, NM(899), SITE(38181), t62042, uint32_t(1)); }); }), Value(3.0)}; invoke(t62039, NM(1666), SITE(38182), t62040, uint32_t(4)); }); });
(void)(x_31097 = add(x_31097, Value(6.2)));
}
}
}
}
}
}
}
}
return undefined;
}
// function 99796
Value w3712(const Call& c) { (void)c;   const Value out8_31140 = c.fn->held_()[0]; const Value L2_31141 = c.fn->held_()[1]; const Value R3_31142 = c.fn->held_()[2];  Value i_31184 = c[0]; Value X_31185 = c[1]; Value h4_31186 = c[2]; 
if (less(({ const Value t62204[] = {Value(0.0)}; call(h4_31186, undefined, t62204, uint32_t(1)); }), Value(0.6), 0)) {
(void)({ const Value t62205 = out8_31140; ({ const Value t62206[] = {made(SHAPE(577), {listed({listed({X_31185, L2_31141}), listed({add(X_31185, Value(0.5)), add(Value((-3.0)), ({ const Value t62207[] = {Value(1.0)}; call(h4_31186, undefined, t62207, uint32_t(1)); }))}), listed({add(X_31185, Value(0.2)), R3_31142})}), Value(0.07), listed({Value(0.58), Value(0.58), Value(0.59)})})}; invoke(t62205, NM(5), SITE(38248), t62206, uint32_t(1)); }); });
}
return undefined;
}
// function 101849
Value w3772(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_31625 = c.fn->held_()[0];  Value s2_31636 = c[0]; 
return Value((((({ Value t63160 = ({ const Value t63159[] = {get(q2_31625, NM(304), SITE(38910)), get(q2_31625, NM(610), SITE(38911)), Value((num(get(s2_31636, NM(304), SITE(38912))) - 0.3)), add(get(s2_31636, NM(610), SITE(38913)), Value(0.3))}; call(G.cross3_3220, undefined, t63159, uint32_t(4)); }); less(t63160, Value((0.55 * num(get(q2_31625, NM(30), SITE(38914))))), 1); }) && ({ Value t63161 = get(q2_31625, NM(611), SITE(38915)); less(t63161, add((truthy(get(s2_31636, NM(217), SITE(38919))) ? get(get(s2_31636, NM(217), SITE(38916)), NM(612), SITE(38917)) : get(s2_31636, NM(612), SITE(38918))), Value(0.45)), 0); })) && ({ Value t63162 = get(q2_31625, NM(611), SITE(38920)); less(t63162, Value((num(get(s2_31636, NM(611), SITE(38921))) - 0.3)), 1); })) && !truthy(get(s2_31636, NM(547), SITE(38922)))));
}
// p 102294
Value f3819(double t_31892, Value y_31893, double x_31885, Value w_31880, Value z_31886) { 
return listed({Value((x_31885 + ((num(w_31880) / 2.0) * std::sin(t_31892)))), y_31893, Value((num(z_31886) - ((num(w_31880) / 2.0) * std::cos(t_31892))))});
}
// function 102376
Value w3846(const Call& c) { (void)c;   const Value ys_31995 = c.fn->held_()[0];  Value y_32006 = c[0]; Value i_32007 = c[1]; 
return Value((!truthy(i_32007) || ((num(y_32006) - num(element(ys_31995, (num(i_32007) - 1.0)))) > 1.6)));
}
// land 102757
Value f3904(Value x_32340, Value b_32341, Value swim2_32286, Value i_32282, double lat2_32304, Value sc_32281, Value out8_32283, Value sg_32289, double cs2_32298, double sn_32299) { 
if (!equal(swim2_32286, ({ 0.0; undefined; }))) {
return swim2_32286;
}
Value s2_32342 = ({ Value t64365 = get(i_32282, NM(90), SITE(40006)); add(t64365, Value(f3902(x_32340, b_32341, sg_32289, cs2_32298, sn_32299))); }); double o_32343 = (lat2_32304 + f3903(x_32340, b_32341, sn_32299, sg_32289, cs2_32298)); Value Q_32344 = ({ const Value t64366 = sc_32281; ({ const Value t64367[] = {s2_32342, out8_32283}; invoke(t64366, NM(156), SITE(40007), t64367, uint32_t(2)); }); });
return (({ double t64370 = (o_32343 * num(sg_32289)); less(Value(t64370), add((less(sg_32289, Value(0.0), 0) ? get(Q_32344, NM(1646), SITE(40010)) : get(Q_32344, NM(1647), SITE(40011))), Value(1.0)), 0); }) ? get(Q_32344, NM(186), SITE(40008)) : ({ const Value t64368 = sc_32281; ({ const Value t64369[] = {Q_32344, sg_32289, Value(std::fabs(o_32343)), s2_32342}; invoke(t64368, NM(1147), SITE(40009), t64369, uint32_t(4)); }); }));
}
// up6 102832
Value f3919(Value s2_32425, Value lots_32404, Value drawn_32396, Value ground4_32395, Value off3_32394, Value sg_32398, Value M7_32399, Value cols_32400, Value sc_32390, Value out8_32392) { 
Value u_32426 = s2_32425;
while (truthy(get(u_32426, NM(1271), SITE(40066)))) {
(void)(u_32426 = get(u_32426, NM(1271), SITE(40067)));
}
return f3918(Value((num(({ Value t64434 = get(u_32426, NM(304), SITE(40068)); add(t64434, get(u_32426, NM(610), SITE(40069))); })) / 2.0)), lots_32404, drawn_32396, ground4_32395, off3_32394, sg_32398, M7_32399, cols_32400, sc_32390, out8_32392);
}
// blind 103504
Value w3956(const Call& c) { (void)c;      
return Value(false);
}
// W8 104225
Value f4054(double i2_33289, Value h4_33290, Value C4_33253, double z_33259, double s0_33251, Value l_33263, Value P14_33246) { 
return listed({Value((num(h4_33290) * 0.4)), Value(({ double t65862 = (2.4 * f4053(i2_33289, s0_33251, l_33263, P14_33246)); (t65862 / num(element(get(C4_33253, NM(265), SITE(40984)), z_33259))); }))});
}
// function 104250
Value w4064(const Call& c) { (void)c;   const Value k_33341 = c.fn->held_()[0];  Value q2_33342 = c[0]; 
return Value((truthy(element(q2_33342, k_33341)) ? 1.0 : 0.0));
}
// at14 106340
Value f4081(Value l_33459, Value y_33460, Value base9_33446, double N8_33450) { Globals& G = *now_; 
Value i_33461 = ({ const Value t66026[] = {Value((num(y_33460) - num(base9_33446))), Value(0.0), Value((N8_33450 - 1.0))}; call(G.clamp_25, undefined, t66026, uint32_t(3)); }); double a2_33462 = std::floor(num(i_33461));
return ({ const Value t66027[] = {element(l_33459, a2_33462), element(l_33459, Jmin((N8_33450 - 1.0), (a2_33462 + 1.0))), Value((num(i_33461) - a2_33462))}; call(G.mix_26, undefined, t66027, uint32_t(3)); });
}
// tile 106700
Value f4161(double q2_33873, double r_33874, Value f3_33875, Value lit6_33876, Value n3_33877, double tw_33833, double sideY_33832, double th_33834, Value c2_33836, Value E2_33818, Value body3_33819, Value cut3_33839, double kE_33835, Box* more7_33822, Box* trim_33820, Value note2_33840, Value wheels2_33842, Value wheelsF_33843) { Globals& G = *now_; 
double x_33878 = (q2_33873 * tw_33833); double y_33879 = (sideY_33832 + (r_33874 * th_33834));
(void)({ const Value t67132 = c2_33836; invoke(t67132, NM(54), SITE(41686), nullptr, uint32_t(0)); });
(void)({ const Value t67133 = c2_33836; ({ const Value t67134[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t67133, NM(1020), SITE(41687), t67134, uint32_t(6)); }); });
(void)({ const Value t67135 = c2_33836; invoke(t67135, NM(141), SITE(41688), nullptr, uint32_t(0)); });
(void)({ const Value t67136 = c2_33836; ({ const Value t67137[] = {Value(x_33878), Value(y_33879), Value(tw_33833), Value(th_33834)}; invoke(t67136, NM(235), SITE(41689), t67137, uint32_t(4)); }); });
(void)({ const Value t67138 = c2_33836; invoke(t67138, NM(262), SITE(41690), nullptr, uint32_t(0)); });
if (!truthy(get(E2_33818, NM(618), SITE(41691)))) {
{
(void)({ const Value t67142 = ({ const Value t67139[] = {({ const Value t67140 = body3_33819; ({ const Value t67141[] = {Value(function(w4162, "", 1, {}, 2))}; invoke(t67140, NM(41), SITE(41692), t67141, uint32_t(1)); }); })}; call(G.css4_3404, undefined, t67139, uint32_t(1)); }); set(c2_33836, NM(49), t67142, SITE(41693)); t67142; });
if (!truthy(cut3_33839)) {
(void)({ const Value t67143 = c2_33836; ({ const Value t67144[] = {Value(x_33878), Value(y_33879), Value(tw_33833), Value(th_33834)}; invoke(t67143, NM(243), SITE(41694), t67144, uint32_t(4)); }); });
} else {
{
(void)({ const Value t67145 = c2_33836; invoke(t67145, NM(141), SITE(41695), nullptr, uint32_t(0)); });
Value s2_33884 = get(E2_33818, NM(1738), SITE(41696)); Value l_33885 = ({ Arr* t67146 = array(2); t67146->push(listed({add(element(element(s2_33884, 0.0), 0.0), Value(3.0)), Value((num(element(element(s2_33884, 0.0), 1.0)) - 3.0))})); spread(t67146, ({ const Value t67147 = s2_33884; ({ const Value t67148[] = {Value(function(w4165, "", 2, {s2_33884}, 2))}; invoke(t67147, NM(41), SITE(41697), t67148, uint32_t(1)); }); })); Value{t67146}; });
(void)({ const Value t67149 = l_33885; ({ const Value t67150[] = {Value(function(w4166, "", 2, {c2_33836, Value(x_33878), Value(tw_33833), Value(kE_33835), Value(y_33879), Value(th_33834)}, 2))}; invoke(t67149, NM(12), SITE(41698), t67150, uint32_t(1)); }); });
for (Walk t67151(({ const Value t67154 = ({ const Value t67153 = l_33885; invoke(t67153, NM(197), SITE(41699), nullptr, uint32_t(0)); }); invoke(t67154, NM(187), SITE(41700), nullptr, uint32_t(0)); })); t67151.next();) { const Value t67152 = listOf(t67151.now()); Value a2_33894 = element(t67152, 0.0); Value b_33895 = element(t67152, 1.0);
(void)({ const Value t67155 = c2_33836; ({ const Value t67156[] = {Value(f4163(Value((-num(a2_33894))), x_33878, tw_33833, kE_33835)), Value(f4164(b_33895, y_33879, th_33834, kE_33835))}; invoke(t67155, NM(147), SITE(41701), t67156, uint32_t(2)); }); });
}
(void)({ const Value t67157 = c2_33836; invoke(t67157, NM(146), SITE(41702), nullptr, uint32_t(0)); });
(void)({ const Value t67158 = c2_33836; invoke(t67158, NM(143), SITE(41703), nullptr, uint32_t(0)); });
(void)({ const Value t67159 = c2_33836; invoke(t67159, NM(141), SITE(41704), nullptr, uint32_t(0)); });
(void)({ const Value t67160 = c2_33836; ({ const Value t67161[] = {Value(x_33878), Value(y_33879), Value(tw_33833), Value(th_33834)}; invoke(t67160, NM(235), SITE(41705), t67161, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t67162 = c2_33836; ({ const Value t67163[] = {Value(kE_33835), Value(0.0), Value(0.0), Value((-kE_33835)), Value((x_33878 + (tw_33833 / 2.0))), Value(((y_33879 + th_33834) - 2.0))}; invoke(t67162, NM(1020), SITE(41706), t67163, uint32_t(6)); }); });
Value P14_33880 = ({ const Value t67164[] = {c2_33836, ({ Obj* t67165 = object(6); copyInto(t67165, more7_33822->v); t67165->put(NM(32), body3_33819); t67165->put(NM(1037), trim_33820->v); t67165->put(NM(190), lit6_33876); t67165->put(NM(456), n3_33877); t67165->put(NM(958), Value(1.0)); Value{t67165}; })}; construct(G.Pen3_3399, t67164, uint32_t(2)); });
if (truthy(n3_33877)) {
{
Value o_33896 = ({ const Value t67166 = get(P14_33880, NM(518), SITE(41707)); ({ const Value t67167[] = {P14_33880}; invoke(t67166, NM(1747), SITE(41708), t67167, uint32_t(1)); }); }); Value l_33897 = (equal(n3_33877, note2_33840) ? wheels2_33842 : wheelsF_33843);
(void)({ const Value t67168 = Value(function(w4167, "", 0, {l_33897, o_33896}, 2)); set(P14_33880, NM(518), t67168, SITE(41709)); t67168; });
}
}
(void)({ const Value t67169 = f3_33875; ({ const Value t67170[] = {E2_33818, P14_33880}; invoke(t67169, NM(280), SITE(41710), t67170, uint32_t(2)); }); });
(void)({ const Value t67171 = c2_33836; invoke(t67171, NM(61), SITE(41711), nullptr, uint32_t(0)); });
return undefined;
}
// uH 106764
Value f4170(Value p_33906, Value xH_33851, double kH_33850, double S37_33823, double yH_33852, double zH_33848, double TT_33825) { 
return listed({Value((num(add(xH_33851, Value((num(element(p_33906, 0.0)) * kH_33850)))) / S37_33823)), Value(((yH_33852 - ((num(element(p_33906, 2.0)) - zH_33848) * kH_33850)) / TT_33825))});
}
Value w4170(const Call& c) { (void)c; const Value xH_33851 = c.fn->held_()[0]; const double kH_33850 = num(c.fn->held_()[1]); const double S37_33823 = num(c.fn->held_()[2]); const double yH_33852 = num(c.fn->held_()[3]); const double zH_33848 = num(c.fn->held_()[4]); const double TT_33825 = num(c.fn->held_()[5]); return Value(f4170(c[0], xH_33851, kH_33850, S37_33823, yH_33852, zH_33848, TT_33825)); }
// pipe6 106938
bool f4200(double z_34117, double y_34118, Value pz_34054, Value py2_34055) { 
return (less(Value(z_34117), pz_34054, 0) && less(Value(y_34118), py2_34055, 0));
}
// fore2 106987
bool f4216(double i2_34178, Value skin3_34062, Value kind3_34063, Value nor_34053, Value m3_34052, Value ring5_34050, Value E2_33818) { Globals& G = *now_; 
if (truthy(skin3_34062)) {
return equal(element(kind3_34063, i2_34178), Value(2.0));
}
Value a2_34179 = ({ Value t67414 = element(nor_34053, i2_34178); element(t67414, (num(m3_34052) - 1.0)); }); Value b_34180 = ({ Value t67415 = element(nor_34053, (i2_34178 + 1.0)); element(t67415, (num(m3_34052) - 1.0)); }); Value N8_34181 = ({ const Value t67416[] = {listed({Value(0.0), ({ Value t67417 = element(a2_34179, 1.0); add(t67417, element(b_34180, 1.0)); }), ({ Value t67418 = element(a2_34179, 2.0); add(t67418, element(b_34180, 2.0)); })})}; call(G.norm_3407, undefined, t67416, uint32_t(1)); }); bool over21_34182 = ({ double t67423 = (num(({ Value t67421 = element(({ Value t67419 = element(ring5_34050, i2_34178); element(t67419, (num(m3_34052) - 1.0)); }), 1.0); add(t67421, element(({ Value t67420 = element(ring5_34050, (i2_34178 + 1.0)); element(t67420, (num(m3_34052) - 1.0)); }), 1.0)); })) / 2.0); less(Value(t67423), add(({ const Value t67422 = get(E2_33818, NM(636), SITE(41808)); truthy(t67422) ? t67422 : Value(90.0); }), Value(3.0)), 1); });
return (less(element(N8_34181, 2.0), Value((over21_34182 ? 0.16 : 0.5)), 1) && (({ Value t67424 = element(N8_34181, 2.0); less(t67424, Value((num(element(N8_34181, 1.0)) * 0.9)), 1); }) || over21_34182));
}
// at14 107412
Value f4305(double u_34640, double v_34641, Value a2_34623, Value b_34624, Value d_34626, Value c2_34625) { Globals& G = *now_; 
return listed({({ const Value t67736[] = {({ const Value t67737[] = {element(a2_34623, 0.0), element(b_34624, 0.0), Value(u_34640)}; call(G.I_3411, undefined, t67737, uint32_t(3)); }), ({ const Value t67738[] = {element(d_34626, 0.0), element(c2_34625, 0.0), Value(u_34640)}; call(G.I_3411, undefined, t67738, uint32_t(3)); }), Value(v_34641)}; call(G.I_3411, undefined, t67736, uint32_t(3)); }), ({ const Value t67739[] = {({ const Value t67740[] = {element(a2_34623, 1.0), element(b_34624, 1.0), Value(u_34640)}; call(G.I_3411, undefined, t67740, uint32_t(3)); }), ({ const Value t67741[] = {element(d_34626, 1.0), element(c2_34625, 1.0), Value(u_34640)}; call(G.I_3411, undefined, t67741, uint32_t(3)); }), Value(v_34641)}; call(G.I_3411, undefined, t67739, uint32_t(3)); })});
}
// function 107543
Value w4321(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_34702 = c.fn->held_()[0]; const Value v_34703 = c.fn->held_()[1]; const double at14_34707 = num(c.fn->held_()[2]);   
(void)({ const Value t67967[] = {P14_34702, Value((num(element(v_34703, 1.0)) * 0.47)), add(element(v_34703, 0.0), Value(7.0)), Value(0.9), Value(0.3)}; call(G.seat_3424, undefined, t67967, uint32_t(5)); });
(void)f4299(P14_34702, Value(at14_34707), ({ const Value t67968[] = {element(v_34703, 0.0), element(v_34703, 2.0), Value(0.56)}; call(G.I_3411, undefined, t67968, uint32_t(3)); }), Value(0.82), 0.62);
return undefined;
}
// function 130300
Value w4416(const Call& c) { (void)c;   const double s2_35197 = num(c.fn->held_()[0]);  const Value t69151 = listOf(c[0]); Value u_35206 = element(t69151, 0.0); Value v_35207 = element(t69151, 1.0); 
return listed({Value(((-num(u_35206)) * s2_35197)), v_35207});
}
// page4 143754
Value f4556(Value s2_36109, Value arg_36110, Box* own8_35943, Value K_35929, Box* ours3_35953, Box* cap3_35960, Box* sec6_35965, Box* par_35966, Box* ch2_35949, Box* go4_35950, Box* money2_35962, Box* stamp3_35942, Box* low9_35961, Box* HANDS2_35931, Box* ready7_35944, Box* cond2_35951, Box* round53_35963, Box* clamp51_35964, Box* needs2_35967, Box* GEAR2_35933, Box* die2_35948) { Globals& G = *now_; 
const Value t70871 = listOf(({ const Value t70869 = Value(toStr(arg_36110)); ({ const Value t70870[] = {TX(103)}; invoke(t70869, NM(45), SITE(43828), t70870, uint32_t(1)); }); })); Value id_36111 = element(t70871, 0.0); Value key7_36112 = element(t70871, 1.0); Value c2_36113 = ({ const Value t70872[] = {s2_36109, id_36111}; call(own8_35943->v, undefined, t70872, uint32_t(2)); });
if (!truthy(c2_36113)) {
return null;
}
Value base9_36114 = made(SHAPE(678), {TX(1100), Value(1.0), get(c2_36113, NM(92), SITE(43829)), ({ const Value t70873 = K_35929; ({ const Value t70874[] = {c2_36113}; invoke(t70873, NM(1884), SITE(43830), t70874, uint32_t(1)); }); }), listed({TX(185), get(c2_36113, NM(1), SITE(43831))}), TX(2656), ({ const Value t70875[] = {get(c2_36113, NM(92), SITE(43832))}; call(ours3_35953->v, undefined, t70875, uint32_t(1)); }), Value(array()), Value(array())});
if (truthy(({ const Value t70879 = get(c2_36113, NM(428), SITE(43833)); !truthy(t70879) ? t70879 : Value(equal(({ Value t70877; t70877 = ({ const Value t70878 = get(c2_36113, NM(1841), SITE(43834)); if (t70878.none()) goto L70876; get(t70878, NM(149), SITE(43835)); }); L70876: t70877; }), TX(2586))); }))) {
return f4567(s2_36109, c2_36113, base9_36114, stamp3_35942, ch2_35949, low9_35961, HANDS2_35931, sec6_35965, par_35966, round53_35963, money2_35962, clamp51_35964);
}
if (truthy(({ const Value t70883 = ({ const Value t70881 = ({ const Value t70880 = key7_36112; !truthy(t70880) ? t70880 : element(G.KITS_163, key7_36112); }); !truthy(t70881) ? t70881 : element(f4580(s2_36109), key7_36112); }); !truthy(t70883) ? t70883 : Value(({ Value t70882 = get(c2_36113, NM(92), SITE(43836)); equal(t70882, get(element(G.KITS_163, key7_36112), NM(32), SITE(43837))); })); }))) {
return f4561(s2_36109, c2_36113, key7_36112, base9_36114, ready7_35944, ch2_35949, cap3_35960, cond2_35951, ours3_35953, sec6_35965, par_35966, money2_35962, stamp3_35942, needs2_35967, K_35929, GEAR2_35933);
}
if (truthy(({ const Value t70885 = ({ const Value t70884 = key7_36112; !truthy(t70884) ? t70884 : element(G.DOOMED_164, key7_36112); }); !truthy(t70885) ? t70885 : Value(equal(f4588(s2_36109, c2_36113, die2_35948), key7_36112)); }))) {
return f4571(s2_36109, c2_36113, key7_36112, base9_36114, HANDS2_35931, ch2_35949, stamp3_35942);
}
if (truthy(({ const Value t70887 = ({ const Value t70886 = get(c2_36113, NM(365), SITE(43838)); !truthy(t70886) ? t70886 : get(c2_36113, NM(428), SITE(43839)); }); !truthy(t70887) ? t70887 : Value(!truthy(get(c2_36113, NM(1855), SITE(43840)))); }))) {
{
Value k_36118 = get(get(c2_36113, NM(428), SITE(43841)), NM(117), SITE(43842));
return ({ Obj* t70888 = object(4); copyInto(t70888, base9_36114); t70888->put(NM(60), glue({({ const Value t70889[] = {get(element(G.KITS_163, k_36118), NM(122), SITE(43843))}; call(cap3_35960->v, undefined, t70889, uint32_t(1)); }), TX(2659), ({ const Value t70890[] = {get(element(G.KITS_163, k_36118), NM(1181), SITE(43844))}; call(cap3_35960->v, undefined, t70890, uint32_t(1)); }), TX(2660)})); t70888->put(NM(1882), listed({listed({TX(2661), glue({({ const Value t70891[] = {({ const Value t70892[] = {get(element(G.KITS_163, k_36118), NM(32), SITE(43845))}; call(par_35966->v, undefined, t70892, uint32_t(1)); })}; call(sec6_35965->v, undefined, t70891, uint32_t(1)); }), TX(2662)})}), listed({TX(2663), glue({({ const Value t70893[] = {({ const Value t70894[] = {get(c2_36113, NM(92), SITE(43846))}; call(par_35966->v, undefined, t70894, uint32_t(1)); })}; call(sec6_35965->v, undefined, t70893, uint32_t(1)); }), TX(2662)})})})); t70888->put(NM(1883), listed({made(SHAPE(679), {TX(2664), TX(2665), listed({({ const Value t70895[] = {TX(2666), listed({TX(2667), get(c2_36113, NM(1), SITE(43847))}), made(SHAPE(680), {Value(G.GASKETS_4322), Value(3.0), Value(1.0), glue({({ const Value t70896[] = {get(element(G.KITS_163, k_36118), NM(122), SITE(43848))}; call(cap3_35960->v, undefined, t70896, uint32_t(1)); }), TX(2668)}), (!truthy(f4577(s2_36109, c2_36113, stamp3_35942)) ? TX(2655) : (truthy(get(c2_36113, NM(1886), SITE(43850))) ? TX(2669) : (less(lengthOf(f4573(s2_36109), SITE(43849)), Value(1.0), 1) ? TX(2670) : TX(26))))})}; call(ch2_35949->v, undefined, t70895, uint32_t(3)); })})})})); Value{t70888}; });
}
}
Value l_36115 = ({ const Value t70899 = ({ const Value t70897 = global(NM(2), SITE(43851)); ({ const Value t70898[] = {G.KITS_163}; invoke(t70897, NM(421), SITE(43852), t70898, uint32_t(1)); }); }); ({ const Value t70900[] = {Value(function(w4557, "", 1, {c2_36113}, 2))}; invoke(t70899, NM(4), SITE(43853), t70900, uint32_t(1)); }); }); Value g_36116 = get(base9_36114, NM(1883), SITE(43854)); Value d_36117 = f4588(s2_36109, c2_36113, die2_35948);
for (Walk t70901(l_36115); t70901.next();) { Value k_36120 = t70901.now();
if (truthy(element(f4580(s2_36109), k_36120))) {
{
Value q2_36121 = element(G.KITS_163, k_36120); Value from3_36122 = ({ const Value t70906 = ({ const Value t70904 = ({ const Value t70902 = global(NM(2), SITE(43855)); ({ const Value t70903[] = {get(q2_36121, NM(80), SITE(43856))}; invoke(t70902, NM(1277), SITE(43857), t70903, uint32_t(1)); }); }); ({ const Value t70905[] = {Value(function(w4558, "", 1, {}, 2))}; invoke(t70904, NM(4), SITE(43858), t70905, uint32_t(1)); }); }); ({ const Value t70907[] = {Value(function(w4559, "", 1, {}, 2))}; invoke(t70906, NM(41), SITE(43859), t70907, uint32_t(1)); }); });
(void)({ const Value t70908 = g_36116; ({ const Value t70909[] = {made(SHAPE(679), {get(q2_36121, NM(18), SITE(43860)), get(q2_36121, NM(60), SITE(43861)), listed({({ const Value t70910[] = {TX(2671), listed({TX(1100), glue({get(c2_36113, NM(1), SITE(43862)), TX(103), k_36120})}), made(SHAPE(681), {glue({TX(2672), f4635(({ const Value t70911[] = {k_36120}; call(G.eveningsOf_4325, undefined, t70911, uint32_t(1)); })), TX(2673), ({ const Value t70912[] = {({ Value t70916 = ({ const Value t70913[] = {k_36120}; call(G.partsOf2_4324, undefined, t70913, uint32_t(1)); }); add(t70916, ({ const Value t70914 = global(NM(39), SITE(43863)); ({ Arr* t70915 = array(1); spread(t70915, from3_36122); const Value t70915r = invoke(t70914, NM(259), SITE(43864), t70915->a, uint32_t(t70915->n)); keep(t70915); t70915r; }); })); })}; call(money2_35962->v, undefined, t70912, uint32_t(1)); }), TX(2674), ({ const Value t70917[] = {({ Value t70921 = ({ const Value t70918[] = {k_36120}; call(G.partsOf2_4324, undefined, t70918, uint32_t(1)); }); add(t70921, ({ const Value t70919 = global(NM(39), SITE(43865)); ({ Arr* t70920 = array(1); spread(t70920, from3_36122); const Value t70920r = invoke(t70919, NM(260), SITE(43866), t70920->a, uint32_t(t70920->n)); keep(t70920); t70920r; }); })); })}; call(money2_35962->v, undefined, t70917, uint32_t(1)); }), TX(2645)})})}; call(go4_35950->v, undefined, t70910, uint32_t(3)); })})})}; invoke(t70908, NM(5), SITE(43867), t70909, uint32_t(1)); }); });
}
}
}
if (truthy(d_36117)) {
{
Value D9_36125 = element(G.DOOMED_164, d_36117); Value x_36126 = get(get(s2_36109, NM(1852), SITE(43868)), NM(1855), SITE(43869)); bool struck_36127 = (!!truthy(x_36126) && !equal(get(x_36126, NM(1471), SITE(43870)), TX(43)));
(void)({ const Value t70922 = g_36116; ({ const Value t70923[] = {made(SHAPE(682), {get(D9_36125, NM(18), SITE(43871)), Value(struck_36127), (struck_36127 ? TX(2675) : get(D9_36125, NM(497), SITE(43872))), listed({({ const Value t70924[] = {(struck_36127 ? TX(2676) : TX(2677)), listed({TX(1100), glue({get(c2_36113, NM(1), SITE(43873)), TX(103), d_36117})})}; call(go4_35950->v, undefined, t70924, uint32_t(2)); })})})}; invoke(t70922, NM(5), SITE(43874), t70923, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t70925 = l_36115; ({ const Value t70926[] = {Value(function(w4560, "", 1, {s2_36109}, 2))}; invoke(t70925, NM(8), SITE(43875), t70926, uint32_t(1)); }); }))) {
(void)({ const Value t70927 = g_36116; ({ const Value t70928[] = {made(SHAPE(679), {(truthy(({ const Value t70929 = f4580(s2_36109); !truthy(t70929) ? t70929 : lengthOf(g_36116, SITE(43876)); })) ? TX(2678) : TX(2679)), TX(2680), listed({({ const Value t70930[] = {TX(2681), listed({TX(2682), get(c2_36113, NM(1), SITE(43877))}), made(SHAPE(683), {Value(1.0), TX(2683)})}; call(ch2_35949->v, undefined, t70930, uint32_t(3)); })})})}; invoke(t70927, NM(5), SITE(43878), t70928, uint32_t(1)); }); });
}
return ({ Obj* t70931 = object(2); copyInto(t70931, base9_36114); t70931->put(NM(60), (truthy(lengthOf(g_36116, SITE(43879))) ? TX(2684) : TX(2685))); Value{t70931}; });
}
Value w4556(const Call& c) { (void)c; Box* own8_35943 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K_35929 = c.fn->held_()[1]; Box* ours3_35953 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* cap3_35960 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* sec6_35965 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* par_35966 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* ch2_35949 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* go4_35950 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* money2_35962 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* stamp3_35942 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* low9_35961 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* HANDS2_35931 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* ready7_35944 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* cond2_35951 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* round53_35963 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* clamp51_35964 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* needs2_35967 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* GEAR2_35933 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* die2_35948 = reinterpret_cast<Box*>(c.fn->held_()[18].b); return Value(f4556(c[0], c[1], own8_35943, K_35929, ours3_35953, cap3_35960, sec6_35965, par_35966, ch2_35949, go4_35950, money2_35962, stamp3_35942, low9_35961, HANDS2_35931, ready7_35944, cond2_35951, round53_35963, clamp51_35964, needs2_35967, GEAR2_35933, die2_35948)); }
// idle 143608
Value w4623(const Call& c) { (void)c;   const Value free4_35968 = c.fn->held_()[0]; Box* own8_35943 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value need3_35939 = c.fn->held_()[2]; Box* ready7_35944 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* fell_35998 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* stamp3_35942 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* note2_35935 = reinterpret_cast<Box*>(c.fn->held_()[6].b);  Value s2_36298 = c[0]; Value id_36299 = c[1]; 
(void)({ const Value t71431[] = {s2_36298}; call(free4_35968, undefined, t71431, uint32_t(1)); });
Value c2_36300 = ({ const Value t71432[] = {s2_36298, id_36299}; call(own8_35943->v, undefined, t71432, uint32_t(2)); });
(void)({ const Value t71433[] = {({ const Value t71438 = ({ Value t71435; t71435 = ({ const Value t71436 = c2_36300; if (t71436.none()) goto L71434; get(t71436, NM(1855), SITE(44362)); }); L71434: t71435; }); !truthy(t71438) ? t71438 : ({ const Value t71437[] = {s2_36298, c2_36300}; call(ready7_35944->v, undefined, t71437, uint32_t(2)); }); }), TX(2793)}; call(need3_35939, undefined, t71433, uint32_t(2)); });
(void)f4538(s2_36298, c2_36300, TX(2752), stamp3_35942, note2_35935);
return undefined;
}
// function 144029
Value w4658(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_36372 = c.fn->held_()[0]; Box* n3_36369 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value f3_36367 = c.fn->held_()[2]; const Value l_36368 = c.fn->held_()[3]; const Value s2_36366 = c.fn->held_()[4];  Value __36373 = c[0]; Value k_36374 = c[1]; 
Value w_36375 = get(element(G.CLASSES_4370, c2_36372), NM(889), SITE(44560)); double m3_36376 = ({ const double t71633 = num(n3_36369->v); n3_36369->v = Value((t71633 + 1.0)); t71633; });
return made(SHAPE(716), {glue({element(f3_36367, Jmod(m3_36376, 30.0)), TX(190), element(l_36368, Jmod((m3_36376 + (11.0 * std::floor((m3_36376 / 30.0)))), 30.0))}), ({ Value t71634 = element(G.LOCALCARS_4392, c2_36372); element(t71634, Jmod(num(k_36374), num(lengthOf(element(G.LOCALCARS_4392, c2_36372), SITE(44561))))); }), ({ const Value t71635[] = {Value(({ Value t71637 = get(w_36375, NM(1449), SITE(44562)); (num(t71637) * num(({ const Value t71636[] = {s2_36366, Value(0.6), Value(1.5)}; call(G.between5_4339, undefined, t71636, uint32_t(3)); }))); }))}; call(G.r3_4331, undefined, t71635, uint32_t(1)); }), ({ const Value t71638[] = {Value(({ Value t71640 = get(w_36375, NM(1948), SITE(44563)); (num(t71640) * num(({ const Value t71639[] = {s2_36366, Value(0.8), Value(1.3)}; call(G.between5_4339, undefined, t71639, uint32_t(3)); }))); }))}; call(G.r3_4331, undefined, t71638, uint32_t(1)); }), ({ const Value t71641[] = {Value(({ Value t71643 = get(w_36375, NM(182), SITE(44564)); (num(t71643) * num(({ const Value t71642[] = {s2_36366, Value(0.75), Value(1.4)}; call(G.between5_4339, undefined, t71642, uint32_t(3)); }))); }))}; call(G.r3_4331, undefined, t71641, uint32_t(1)); }), ({ const Value t71644[] = {({ const Value t71645[] = {s2_36366, Value(0.99), Value(1.04)}; call(G.between5_4339, undefined, t71645, uint32_t(3)); })}; call(G.r3_4331, undefined, t71644, uint32_t(1)); }), Value(0.01)});
}
// function 144392
Value w4703(const Call& c) { (void)c;     Value x_36549 = c[0]; 
return element(x_36549, 0.0);
}
// function 146161
Value w4798(const Call& c) { (void)c;   const Value car3_36891 = c.fn->held_()[0];  Value x_36906 = c[0]; 
return Value(!equal(x_36906, car3_36891));
}
// lift3 148075
Value f4959(Value p_37431, Value G15_37432, Value up6_37433, Value near13_37434) { Globals& G = *now_; 
double top2_37435 = Jmax(0.06, (num(add(up6_37433, get(G15_37432, NM(508), SITE(47774)))) - 0.13)); double a2_37436 = (truthy(near13_37434) ? 0.0 : 0.05); Value c2_37437 = (truthy(near13_37434) ? TX(3634) : TX(1532)); double y_37438 = (truthy(near13_37434) ? 0.0 : 0.02);
(void)({ const Value t75242 = p_37431; ({ const Value t75243[] = {Value((num(get(G15_37432, NM(110), SITE(47775))) - 0.32)), Value((-0.012)), Value(0.64), Value(0.02), TX(1618), Value(1.0)}; invoke(t75242, NM(108), SITE(47776), t75243, uint32_t(6)); }); });
if (less(up6_37433, Value(0.02), 1)) {
(void)({ const Value t75244 = p_37431; ({ const Value t75245[] = {Value(((num(get(G15_37432, NM(110), SITE(47777))) - 0.065) + a2_37436)), Value(y_37438), Value(0.13), Value((top2_37435 - 0.05)), ({ const Value t75246 = p_37431; ({ const Value t75247[] = {Value((num(get(G15_37432, NM(110), SITE(47778))) - 0.065)), Value(0.0), add(get(G15_37432, NM(110), SITE(47779)), Value(0.065)), Value(0.0), listed({Value(0.0), (truthy(near13_37434) ? TX(3635) : TX(3636))}), listed({Value(0.35), (truthy(near13_37434) ? TX(3637) : TX(3638))}), listed({Value(1.0), (truthy(near13_37434) ? TX(3639) : TX(2516))})}; invoke(t75246, NM(201), SITE(47780), t75247, uint32_t(7)); }); })}; invoke(t75244, NM(108), SITE(47781), t75245, uint32_t(5)); }); });
}
if (less(up6_37433, Value(0.3), 1)) {
(void)({ const Value t75248 = p_37431; ({ const Value t75249[] = {TX(3640), get(G15_37432, NM(110), SITE(47782)), Value((top2_37435 - 0.03)), Value(0.05), TX(3522), TX(34), Value(600.0)}; invoke(t75248, NM(104), SITE(47783), t75249, uint32_t(7)); }); });
}
const Value t75252 = listOf(listed({Value(({ Value t75250 = get(G15_37432, NM(110), SITE(47784)); (num(t75250) - Jmin(0.92, (num(get(G15_37432, NM(1099), SITE(47785))) * 0.33))); })), ({ Value t75251 = get(G15_37432, NM(110), SITE(47786)); add(t75251, Value(Jmin(0.92, (num(get(G15_37432, NM(1099), SITE(47787))) * 0.33)))); })})); Value s2_37439 = element(t75252, 0.0); Value e_37440 = element(t75252, 1.0);
(void)({ const Value t75253 = p_37431; ({ const Value t75254[] = {Value((num(s2_37439) - 0.05)), Value((top2_37435 - 0.075)), Value(((num(e_37440) - num(s2_37439)) + 0.1)), Value(0.085), (truthy(near13_37434) ? TX(3641) : TX(3642)), Value(1.0), Value(0.015)}; invoke(t75253, NM(108), SITE(47788), t75254, uint32_t(7)); }); });
if (less(up6_37433, Value(0.02), 1)) {
for (Walk t75255(listed({s2_37439, e_37440})); t75255.next();) { Value q2_37441 = t75255.now();
{
(void)({ const Value t75256 = p_37431; ({ const Value t75257[] = {Value((num(q2_37441) - 0.035)), Value(top2_37435), Value(0.07), Value(Jmax(0.02, ((num(add(up6_37433, get(G15_37432, NM(508), SITE(47789)))) - top2_37435) - 0.02))), TX(1618)}; invoke(t75256, NM(108), SITE(47790), t75257, uint32_t(5)); }); });
(void)({ const Value t75258 = p_37431; ({ const Value t75259[] = {Value((num(q2_37441) - 0.06)), Value((num(add(up6_37433, get(G15_37432, NM(508), SITE(47791)))) - 0.035)), Value(0.12), Value(0.035), TX(226), Value(1.0), Value(0.01)}; invoke(t75258, NM(108), SITE(47792), t75259, uint32_t(7)); }); });
}
}
}
if (truthy(({ const Value t75261 = ({ const Value t75260 = near13_37434; !truthy(t75260) ? t75260 : Value(equal(get(G15_37432, NM(9), SITE(47793)), TX(1216))); }); !truthy(t75261) ? t75261 : Value(less(up6_37433, Value(0.02), 1)); }))) {
for (Walk t75262(listed({listed({Value((num(get(get(G15_37432, NM(336), SITE(47794)), NM(0), SITE(47795))) - 0.2)), Value((num(get(G15_37432, NM(407), SITE(47796))) * 0.6)), e_37440}), listed({add(get(get(G15_37432, NM(513), SITE(47797)), NM(0), SITE(47798)), Value(0.2)), Value((num(get(G15_37432, NM(407), SITE(47799))) * 0.56)), s2_37439})})); t75262.next();) { const Value t75263 = listOf(t75262.now()); Value a3_37442 = element(t75263, 0.0); Value b_37443 = element(t75263, 1.0); Value q2_37444 = element(t75263, 2.0);
{
Value y2_37445 = add(up6_37433, b_37443); double m3_37446 = 0.42; Value X_37447 = ({ const Value t75264[] = {a3_37442, q2_37444, Value(m3_37446)}; call(G.mix18_4588, undefined, t75264, uint32_t(3)); }); Value Y_37448 = ({ const Value t75265[] = {y2_37445, Value((top2_37435 - 0.02)), Value(m3_37446)}; call(G.mix18_4588, undefined, t75265, uint32_t(3)); }); double r_37449 = ({ double t75266 = ((top2_37435 - 0.02) - num(y2_37445)); std::atan2(t75266, (num(q2_37444) - num(a3_37442))); });
(void)({ const Value t75267 = p_37431; ({ const Value t75268[] = {listed({listed({a3_37442, y2_37445}), listed({q2_37444, Value((top2_37435 - 0.02))})}), TX(3643), Value(0.036)}; invoke(t75267, NM(168), SITE(47800), t75268, uint32_t(3)); }); });
(void)({ const Value t75269 = p_37431; ({ const Value t75270[] = {listed({listed({a3_37442, y2_37445}), listed({q2_37444, Value((top2_37435 - 0.02))})}), TX(3644), Value(0.024)}; invoke(t75269, NM(168), SITE(47801), t75270, uint32_t(3)); }); });
(void)({ const Value t75271 = p_37431; ({ const Value t75272[] = {X_37447, Y_37448, Value(function(w4960, "", 1, {}, 2)), Value(r_37449)}; invoke(t75271, NM(410), SITE(47802), t75272, uint32_t(4)); }); });
(void)({ const Value t75273 = p_37431; ({ const Value t75274[] = {a3_37442, y2_37445, Value(0.014), TX(1643), Value(0.7)}; invoke(t75273, NM(94), SITE(47803), t75274, uint32_t(5)); }); });
(void)({ const Value t75275 = p_37431; ({ const Value t75276[] = {q2_37444, Value((top2_37435 - 0.02)), Value(0.014), TX(1643), Value(0.7)}; invoke(t75275, NM(94), SITE(47804), t75276, uint32_t(5)); }); });
}
}
}
return undefined;
}
// at14 148553
Value f5009(Value t_37636, double T1_37634, Value y02_37629, double y12_37630, bool swap3_37625, Value X_37628, double end_37631, Value c2_37619, double mx_37632, Value up6_37627, Value i1_37623, Value i2_37624) { Globals& G = *now_; 
bool old3_37637 = less(t_37636, Value(T1_37634), 0); Value y_37638 = (old3_37637 ? ({ const Value t75611[] = {y02_37629, Value(y12_37630), ({ const Value t75612[] = {t_37636, Value(0.9), Value(2.1)}; call(G.S16_4620, undefined, t75612, uint32_t(3)); })}; call(G.mix21_4617, undefined, t75611, uint32_t(3)); }) : ({ const Value t75613[] = {Value(y12_37630), y02_37629, Value((num(({ Value t75618 = ({ Value t75616 = ({ const Value t75614[] = {t_37636, Value(5.14), Value(5.5)}; call(G.S16_4620, undefined, t75614, uint32_t(3)); }); add(t75616, ({ const Value t75615[] = {t_37636, Value(5.6), Value(5.96)}; call(G.S16_4620, undefined, t75615, uint32_t(3)); })); }); add(t75618, ({ const Value t75617[] = {t_37636, Value(6.06), Value(6.42)}; call(G.S16_4620, undefined, t75617, uint32_t(3)); })); })) / 3.0))}; call(G.mix21_4617, undefined, t75613, uint32_t(3)); })); Value u_37639 = (old3_37637 ? ({ const Value t75619[] = {t_37636, Value(2.3), Value((swap3_37625 ? 3.6 : 4.5))}; call(G.S16_4620, undefined, t75619, uint32_t(3)); }) : Value((1.0 - num(({ const Value t75620[] = {t_37636, Value(3.8), Value(5.0)}; call(G.S16_4620, undefined, t75620, uint32_t(3)); }))))); Value x_37640 = ({ const Value t75621[] = {X_37628, Value(end_37631), u_37639}; call(G.mix21_4617, undefined, t75621, uint32_t(3)); }); bool bolts2_37641 = (old3_37637 ? less(t_37636, Value(0.85), 0) : less(t_37636, Value(6.7), 1)); Value m3_37642 = (bolts2_37641 ? ({ const Value t75622[] = {t_37636, get(c2_37619, NM(889), SITE(48024)), Value(((num(X_37628) - 0.1) + 0.72)), Value(1.0), made(SHAPE(98), {TX(3677)})}; call(G.lies2_4627, undefined, t75622, uint32_t(5)); }) : made(SHAPE(812), {get(c2_37619, NM(889), SITE(48025)), Value((mx_37632 - 0.02)), Value(1.0), t_37636, TX(3679)}));
if (bolts2_37641) {
(void)({ const Value t75623[] = {m3_37642, add(X_37628, Value(0.1)), Value(({ double t75625 = Jmin(num(add(y02_37629, Value(0.03))), 0.69); (t75625 + (0.03 * num(({ const Value t75624[] = {(old3_37637 ? t_37636 : Value(Jmin(num(t_37636), 7.9))), Value((old3_37637 ? 0.02 : 6.72))}; call(G.swing2_4608, undefined, t75624, uint32_t(2)); })))); }))}; call(G.reach5_4623, undefined, t75623, uint32_t(3)); });
} else {
(void)({ double t75626 = Jmin((num(x_37640) - 0.5), (mx_37632 + 0.62)); f4981(m3_37642, Value(t75626), Value(0.36), made(SHAPE(813), {Value(1.0)})); });
}
double j_37643 = ((bolts2_37641 || (!old3_37637 && less(y_37638, Value((num(y02_37629) - 0.02)), 1))) ? 0.0 : 1.0);
return ({ Obj* t75627 = object(5); t75627->put(NM(910), made(SHAPE(241), {up6_37627})); t75627->put(NM(2084), listed({m3_37642})); t75627->put(NM(429), (bolts2_37641 ? listed({({ const Value t75628[] = {add(X_37628, Value(0.62)), Value(1.0)}; call(G.board7_4624, undefined, t75628, uint32_t(2)); })}) : Value(array()))); { const Name k_ = nameOf((less(u_37639, Value(0.02), 1) ? TX(654) : TX(484))); t75627->put(k_, listed({Value(function(w5010, "", 1, {x_37640, y_37638, Value(old3_37637), i1_37623, i2_37624}, 2))})); } t75627->put(NM(2094), Value(j_37643)); Value{t75627}; });
}
Value w5009(const Call& c) { (void)c; const double T1_37634 = num(c.fn->held_()[0]); const Value y02_37629 = c.fn->held_()[1]; const double y12_37630 = num(c.fn->held_()[2]); const bool swap3_37625 = truthy(c.fn->held_()[3]); const Value X_37628 = c.fn->held_()[4]; const double end_37631 = num(c.fn->held_()[5]); const Value c2_37619 = c.fn->held_()[6]; const double mx_37632 = num(c.fn->held_()[7]); const Value up6_37627 = c.fn->held_()[8]; const Value i1_37623 = c.fn->held_()[9]; const Value i2_37624 = c.fn->held_()[10]; return Value(f5009(c[0], T1_37634, y02_37629, y12_37630, swap3_37625, X_37628, end_37631, c2_37619, mx_37632, up6_37627, i1_37623, i2_37624)); }
// function 148814
Value w5021(const Call& c) { (void)c;   const Value w_37680 = c.fn->held_()[0]; const Value k_37677 = c.fn->held_()[1];  Value p2_37697 = c[0]; 
return ({ const Value t75775 = p2_37697; ({ const Value t75776[] = {Value(0.0), Value(0.0), Value((num(w_37680) / num(k_37677))), Value(0.14), TX(3713)}; invoke(t75775, NM(108), SITE(48108), t75776, uint32_t(5)); }); });
}
// function 148825
Value w5023(const Call& c) { (void)c;     Value p2_37702 = c[0]; 
(void)({ const Value t75783 = p2_37702; ({ const Value t75784[] = {TX(3716), TX(3717)}; invoke(t75783, NM(766), SITE(48112), t75784, uint32_t(2)); }); });
{ double n3_37703 = 0.0;
for (; (n3_37703 < 11.0); (n3_37703 = (n3_37703 + 1.0))) {
(void)({ const Value t75786 = p2_37702; ({ const Value t75787[] = {listed({listed({Value((0.15 + (n3_37703 * 0.3))), Value(0.03)}), listed({Value((0.15 + (n3_37703 * 0.3))), Value(0.33)})}), TX(3718), Value(0.01)}; invoke(t75786, NM(168), SITE(48113), t75787, uint32_t(3)); }); });
} }
(void)({ const Value t75788 = p2_37702; ({ const Value t75789[] = {Value(2.7), Value(0.18), Value(0.1), TX(3719), Value(0.0)}; invoke(t75788, NM(94), SITE(48114), t75789, uint32_t(5)); }); });
(void)({ const Value t75790 = p2_37702; ({ const Value t75791[] = {Value(2.7), Value(0.18), Value(0.06), TX(2406), Value(0.0)}; invoke(t75790, NM(94), SITE(48115), t75791, uint32_t(5)); }); });
(void)({ const Value t75792 = p2_37702; ({ const Value t75793[] = {Value(2.7), Value(0.18), Value(0.025), TX(3720), Value(0.0)}; invoke(t75792, NM(94), SITE(48116), t75793, uint32_t(5)); }); });
return undefined;
}
// function 150648
Value w5173(const Call& c) { Globals& G = *now_; (void)c;   const Value H6_38122 = c.fn->held_()[0];  Value p2_38192 = c[0]; 
if (truthy(({ const Value t77317[] = {H6_38122, TX(3927)}; call(G.has7_4737, undefined, t77317, uint32_t(2)); }))) {
{
(void)({ const Value t77318 = p2_38192; ({ const Value t77319[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.78), TX(4021)}; invoke(t77318, NM(108), SITE(48903), t77319, uint32_t(5)); }); });
if (less(get(p2_38192, NM(117), SITE(48904)), Value(40.0), 1)) {
{ double a2_38194 = 0.06;
for (; (a2_38194 < 1.24); (void)(a2_38194 = (a2_38194 + 0.08))) {
{ double b_38195 = 0.06;
for (; (b_38195 < 0.76); (void)(b_38195 = (b_38195 + 0.08))) {
(void)({ const Value t77322 = p2_38192; ({ const Value t77323[] = {Value(a2_38194), Value(b_38195), Value(0.011), Value(0.011), TX(4022), Value(0.0)}; invoke(t77322, NM(108), SITE(48905), t77323, uint32_t(6)); }); });
} }
} }
}
Value n3_38193 = ({ const Value t77324[] = {Value(std::floor(((num(get(H6_38122, NM(1899), SITE(48906))) - 30.0) / 5.0))), Value(1.0), Value(11.0)}; call(G.clamp37_4720, undefined, t77324, uint32_t(3)); });
{ double i_38196 = 0.0;
for (; (i_38196 < 11.0); (i_38196 = (i_38196 + 1.0))) {
{
double a2_38197 = (0.08 + (i_38196 * 0.072)); double L2_38198 = (0.13 + (i_38196 * 0.017));
if ((i_38196 == 3.0)) {
{
(void)({ const Value t77326 = p2_38192; ({ const Value t77327[] = {Value(a2_38197), Value((0.68 - L2_38198)), Value(function(w5174, "", 1, {Value(L2_38198)}, 2))}; invoke(t77326, NM(410), SITE(48907), t77327, uint32_t(3)); }); });
(void)({ const Value t77328 = p2_38192; ({ const Value t77329[] = {TX(4023), Value(a2_38197), Value(((0.69 - L2_38198) - 0.06)), Value(0.035), TX(3922)}; invoke(t77328, NM(104), SITE(48908), t77329, uint32_t(5)); }); });
}
} else {
if (({ double t77330 = i_38196; less(Value(t77330), add(n3_38193, Value(1.0)), 0); })) {
(void)({ const Value t77331 = p2_38192; ({ const Value t77332[] = {Value(a2_38197), Value((0.68 - L2_38198)), Value(function(w5176, "", 1, {Value(L2_38198)}, 2))}; invoke(t77331, NM(410), SITE(48909), t77332, uint32_t(3)); }); });
} else {
(void)({ const Value t77333 = p2_38192; ({ const Value t77334[] = {Value(a2_38197), Value((0.68 - L2_38198)), Value(function(w5177, "", 1, {Value(L2_38198)}, 2))}; invoke(t77333, NM(410), SITE(48910), t77334, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t77335 = p2_38192; ({ const Value t77336[] = {Value(1.0), Value(0.3), Value(function(w5179, "", 1, {}, 2))}; invoke(t77335, NM(410), SITE(48911), t77336, uint32_t(3)); }); });
(void)({ const Value t77337 = p2_38192; ({ const Value t77338[] = {Value(1.14), Value(0.32), Value(function(w5180, "", 1, {}, 2))}; invoke(t77337, NM(410), SITE(48912), t77338, uint32_t(3)); }); });
(void)({ const Value t77339 = p2_38192; ({ const Value t77340[] = {Value(0.5), Value(0.16), Value(function(w5181, "", 1, {}, 2))}; invoke(t77339, NM(410), SITE(48913), t77340, uint32_t(3)); }); });
(void)({ const Value t77341 = p2_38192; ({ const Value t77342[] = {TX(4024), Value(0.3), Value(0.06), Value(0.035), TX(3922)}; invoke(t77341, NM(104), SITE(48914), t77342, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t77343 = p2_38192; ({ const Value t77344[] = {listed({listed({Value(0.0), Value(0.5)}), listed({Value(1.2), Value(0.5)})}), TX(3733), Value(0.03)}; invoke(t77343, NM(223), SITE(48915), t77344, uint32_t(3)); }); });
for (Walk t77345(listed({listed({Value(0.2), Value(0.2)}), listed({Value(0.42), Value(0.26)})})); t77345.next();) { const Value t77346 = listOf(t77345.now()); Value a2_38205 = element(t77346, 0.0); Value L2_38206 = element(t77346, 1.0);
{
(void)({ const Value t77347 = p2_38192; ({ const Value t77348[] = {listed({listed({a2_38205, Value(0.5)}), listed({a2_38205, Value(0.46)})}), G.INK13_4723, Value(0.008)}; invoke(t77347, NM(168), SITE(48916), t77348, uint32_t(3)); }); });
(void)({ const Value t77349 = p2_38192; ({ const Value t77350[] = {a2_38205, Value((0.44 - num(L2_38206))), Value(function(w5182, "", 1, {L2_38206}, 2))}; invoke(t77349, NM(410), SITE(48917), t77350, uint32_t(3)); }); });
}
}
(void)({ const Value t77351 = p2_38192; ({ const Value t77352[] = {Value(0.7), Value(0.16), Value(function(w5183, "", 1, {}, 2))}; invoke(t77351, NM(410), SITE(48918), t77352, uint32_t(3)); }); });
(void)({ const Value t77353 = p2_38192; ({ const Value t77354[] = {Value(0.98), Value(0.2), Value(function(w5184, "", 1, {}, 2))}; invoke(t77353, NM(410), SITE(48919), t77354, uint32_t(3)); }); });
}
}
return undefined;
}
// fx 152016
Value w5303(const Call& c) { Globals& G = *now_; (void)c;   const Value t_38548 = c.fn->held_()[0]; const double dies_38541 = num(c.fn->held_()[1]); const Value G15_38539 = c.fn->held_()[2]; const Value d_38537 = c.fn->held_()[3]; const double len_38542 = num(c.fn->held_()[4]);  Value x_38560 = c[0]; Value V3_38561 = c[1]; 
if ((less(t_38548, Value(0.7), 1) && less(t_38548, Value((dies_38541 + 1.5)), 0))) {
(void)({ const Value t78211[] = {x_38560, V3_38561, G15_38539, get(d_38537, NM(92), SITE(49408)), t_38548, Value(5.0), listed({Value(196.0), Value(198.0), Value(200.0)}), Value((0.35 * (1.0 - num(({ const Value t78212[] = {t_38548, Value(dies_38541), Value((dies_38541 + 1.5))}; call(G.S19_4773, undefined, t78212, uint32_t(3)); })))))}; call(G.hazy_4789, undefined, t78211, uint32_t(8)); });
}
if (less(t_38548, Value(2.6), 1)) {
(void)({ const Value t78213[] = {x_38560, V3_38561, G15_38539, t_38548, Value(({ double t78216 = (0.55 * num(({ const Value t78214[] = {t_38548, Value(2.6), Value(5.0)}; call(G.S19_4773, undefined, t78214, uint32_t(3)); }))); (t78216 * (1.0 - (0.8 * num(({ const Value t78215[] = {t_38548, Value((dies_38541 + 2.0)), Value(len_38542)}; call(G.S19_4773, undefined, t78215, uint32_t(3)); }))))); }))}; call(G.fumes2_4806, undefined, t78213, uint32_t(5)); });
}
return undefined;
}
// function 152094
Value w5334(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_38641 = c.fn->held_()[0]; const double push_38653 = num(c.fn->held_()[1]); const Value t_38651 = c.fn->held_()[2];  Value p_38660 = c[0]; 
(void)({ const Value t78368[] = {p_38660, add(get(P14_38641, NM(317), SITE(49536)), Value(0.6)), Value(5.0), Value((push_38653 * 0.3)), Value(1.0)}; call(G.tyres_4784, undefined, t78368, uint32_t(5)); });
if (less(t_38651, Value(9.6), 0)) {
(void)({ const Value t78369 = p_38660; ({ const Value t78370[] = {add(get(P14_38641, NM(168), SITE(49537)), Value(0.72)), Value(0.02), Value(function(w5335, "", 1, {}, 2))}; invoke(t78369, NM(410), SITE(49538), t78370, uint32_t(3)); }); });
}
if (truthy(({ const Value t78371[] = {t_38651, Value(9.0), Value(10.2)}; call(G.on6_4774, undefined, t78371, uint32_t(3)); }))) {
(void)({ const Value t78372 = p_38660; ({ const Value t78373[] = {add(get(P14_38641, NM(168), SITE(49539)), Value(0.62)), Value((0.3 + (num(({ const Value t78374[] = {t_38651, Value(9.4), Value(10.2)}; call(G.S19_4773, undefined, t78374, uint32_t(3)); })) * 1.3))), Value(function(w5336, "", 1, {}, 2))}; invoke(t78372, NM(410), SITE(49540), t78373, uint32_t(3)); }); });
}
return undefined;
}
// function 152268
Value w5392(const Call& c) { (void)c;   const Value d1_38812 = c.fn->held_()[0]; const Value d0_38811 = c.fn->held_()[1];  Value q2_38818 = c[0]; 
return Value(({ Value t78726 = get(q2_38818, NM(1), SITE(49761)); equal(t78726, ({ Value t78723; t78723 = ({ const Value t78725 = ({ const Value t78724 = d1_38812; truthy(t78724) ? t78724 : d0_38811; }); if (t78725.none()) goto L78722; get(t78725, NM(1), SITE(49762)); }); L78722: t78723; })); }));
}
// function 152674
Value w5466(const Call& c) { (void)c;   const bool engine3_39141 = truthy(c.fn->held_()[0]); const Value G15_39137 = c.fn->held_()[1]; const double down5_39149 = num(c.fn->held_()[2]);  Value p2_39157 = c[0]; 
return (engine3_39141 ? ({ Value t79280 = get(G15_39137, NM(92), SITE(50103)); f1717(p2_39157, t79280, made(SHAPE(792), {Value(0.0)})); }) : ({ const Value t79281 = p2_39157; ({ const Value t79282[] = {Value(0.0), Value(0.0), Value(function(w5467, "", 1, {G15_39137, Value(down5_39149)}, 2)), Value(0.0), get(G15_39137, NM(2073), SITE(50104)), Value(1.0)}; invoke(t79281, NM(410), SITE(50105), t79282, uint32_t(6)); }); }));
}
// function 152849
Value w5509(const Call& c) { (void)c;   const Value X_39306 = c.fn->held_()[0]; const double u_39320 = num(c.fn->held_()[1]); const double jack2_39321 = num(c.fn->held_()[2]); const double F6_39305 = num(c.fn->held_()[3]); const double y02_39307 = num(c.fn->held_()[4]); const double y12_39308 = num(c.fn->held_()[5]); const Value t_39314 = c.fn->held_()[6]; const Value y_39319 = c.fn->held_()[7]; const bool old3_39315 = truthy(c.fn->held_()[8]); const Value i1_39300 = c.fn->held_()[9]; const Value i2_39301 = c.fn->held_()[10]; const Value c2_39299 = c.fn->held_()[11]; const Value G15_39302 = c.fn->held_()[12];  Value p_39324 = c[0]; 
(void)({ const Value t79553 = p_39324; ({ const Value t79554[] = {add(add(X_39306, Value(u_39320)), Value(jack2_39321)), Value(F6_39305), Value(function(w5510, "", 1, {Value(jack2_39321), Value(y02_39307), Value(y12_39308), t_39314, y_39319, Value(F6_39305)}, 2))}; invoke(t79553, NM(410), SITE(50254), t79554, uint32_t(3)); }); });
(void)({ const Value t79555 = p_39324; ({ const Value t79556[] = {add(X_39306, Value(u_39320)), y_39319, Value(function(w5511, "", 1, {Value(old3_39315), i1_39300, i2_39301, c2_39299, G15_39302}, 2))}; invoke(t79555, NM(410), SITE(50255), t79556, uint32_t(3)); }); });
return undefined;
}
// talk2 153870
Value f5534(Value ctx_39439, Value st4_39440, Value id_39441) { Globals& G = *now_; 
Value q2_39442 = get(st4_39440, NM(1939), SITE(50358));
(void)({ const Value t79748[] = {G.soon_4881}; call(global(NM(1195), SITE(50359)), undefined, t79748, uint32_t(1)); });
if ((!truthy(q2_39442) || !truthy(ctx_39439))) {
return undefined;
}
(void)({ const Value t79749 = G.voice2_4879; ({ const Value t79750[] = {ctx_39439, get(st4_39440, NM(398), SITE(50360))}; invoke(t79749, NM(544), SITE(50361), t79750, uint32_t(2)); }); });
Value now3_39443 = call(G.clock3_4882, undefined, nullptr, uint32_t(0)); double rest5_39444 = (num(G.until_4880) - num(now3_39443)); double first3_39445 = Jmax(0.0, (-num(get(q2_39442, NM(104), SITE(50362)))));
if ((((rest5_39444 <= 0.0) || (rest5_39444 > 1.6)) || !truthy(get(get(G.voice2_4879, NM(81), SITE(50363)), NM(160), SITE(50364))))) {
(void)({ const Value t79751 = G.voice2_4879; invoke(t79751, NM(924), SITE(50365), nullptr, uint32_t(0)); });
}

if (truthy(({ const bool t79752 = ((rest5_39444 > first3_39445) && (rest5_39444 <= 1.6)); !t79752 ? Value(t79752) : get(get(G.voice2_4879, NM(81), SITE(50366)), NM(160), SITE(50367)); }))) {
{
(void)({ const double t79753 = Jmin(num(get(q2_39442, NM(104), SITE(50368))), ((-rest5_39444) - 0.12)); set(q2_39442, NM(104), Value(t79753), SITE(50369)); t79753; });
(void)(G.soon_4881 = ({ const Value t79754[] = {Value(function(w5536, "", 0, {st4_39440, q2_39442, id_39441}, 2)), Value(((rest5_39444 + 0.12) * 1000.0))}; call(global(NM(1011), SITE(50370)), undefined, t79754, uint32_t(2)); }));
}
} else {
(void)f5535(first3_39445, id_39441, st4_39440, q2_39442);
}
return undefined;
}
// function 153886
Value w5536(const Call& c) { (void)c;   const Value st4_39440 = c.fn->held_()[0]; const Value q2_39442 = c.fn->held_()[1]; const Value id_39441 = c.fn->held_()[2];   
return ({ const bool t79764 = equal(get(st4_39440, NM(1939), SITE(50380)), q2_39442); !t79764 ? Value(t79764) : f5535(0.0, id_39441, st4_39440, q2_39442); });
}
// at 155390
Value w5567(const Call& c) { Globals& G = *now_; (void)c;   const Value G15_39604 = c.fn->held_()[0]; const Value go4_39616 = c.fn->held_()[1]; const Value z_39609 = c.fn->held_()[2]; const Value a2_39605 = c.fn->held_()[3]; const Value t1_39612 = c.fn->held_()[4]; const Value kick_39611 = c.fn->held_()[5]; const Value t2_39613 = c.fn->held_()[6]; const bool back4_39614 = truthy(c.fn->held_()[7]); const bool dealer2_39606 = truthy(c.fn->held_()[8]); const Value len0_39615 = c.fn->held_()[9]; const Value d_39602 = c.fn->held_()[10]; const Value f3_39608 = c.fn->held_()[11]; const bool girls_39619 = truthy(c.fn->held_()[12]); const Value foot7_39618 = c.fn->held_()[13]; const Value b_39607 = c.fn->held_()[14]; const Value P14_39603 = c.fn->held_()[15];  Value t_39621 = c[0]; 
Value g_39622 = ({ const Value t80101[] = {G15_39604, Value((num(t_39621) - num(go4_39616)))}; call(G.away_4933, undefined, t80101, uint32_t(2)); }); Value m3_39623 = ({ const Value t80102 = z_39609; ({ const Value t80103[] = {t_39621}; invoke(t80102, NM(6), SITE(50676), t80103, uint32_t(1)); }); }); Value y_39624 = made(SHAPE(878), {TX(2726), add(a2_39605, Value(1.0)), Value((-1.0)), (less(t_39621, Value((num(t1_39612) - 1.0)), 0) ? ((less(t_39621, kick_39611, 1) && less(t_39621, add(kick_39611, Value(1.6)), 0)) ? TX(672) : TX(931)) : TX(51)), t_39621}); Value it_39625 = Value(array());
if (truthy(({ const Value t80105 = ({ const Value t80104 = m3_39623; !truthy(t80104) ? t80104 : Value(less(t_39621, Value((num(t1_39612) - 0.6)), 1)); }); !truthy(t80105) ? t80105 : Value(less(t_39621, add(t2_39613, Value(1.6)), 0)); }))) {
{
(void)({ const Value t80106 = it_39625; ({ const Value t80107[] = {f5559(m3_39623, y_39624, t_39621, t1_39612, TX(2806)), f5559(y_39624, m3_39623, t_39621, t2_39613, TX(4321))}; invoke(t80106, NM(5), SITE(50677), t80107, uint32_t(2)); }); });
if (truthy(({ const Value t80108[] = {t_39621, add(t1_39612, Value(1.6)), Value((num(t2_39613) - 0.6))}; call(G.on10_4918, undefined, t80108, uint32_t(3)); }))) {
{
(void)({ const Value t80109 = TX(2806); set(y_39624, NM(10), t80109, SITE(50678)); t80109; });
(void)({ const Value t80110 = made(SHAPE(79), {listed({Value((0.3 + (0.03 * std::sin((num(t_39621) * 14.0))))), Value((-0.12))}), listed({Value(0.26), Value((-0.16))})}); set(y_39624, NM(614), t80110, SITE(50679)); t80110; });
}
}
}
}
if (less(t_39621, go4_39616, 1)) {
{
(void)({ const Value t80111 = ((back4_39614 && less(t_39621, add(go4_39616, Value(2.0)), 0)) ? TX(51) : ((less(t_39621, add(go4_39616, Value(1.4)), 1) && !dealer2_39606) ? (back4_39614 ? TX(916) : TX(978)) : TX(949))); set(y_39624, NM(95), t80111, SITE(50680)); t80111; });
if ((back4_39614 && less(t_39621, add(go4_39616, Value(2.0)), 0))) {
(void)({ const Value t80112 = made(SHAPE(889), {listed({Value(0.34), Value(0.3)})}); set(y_39624, NM(614), t80112, SITE(50681)); t80112; });
}
}
}
if (truthy(({ const Value t80113 = m3_39623; !truthy(t80113) ? t80113 : Value(less(t_39621, len0_39615, 1)); }))) {
(void)({ const double t80114 = 1.0; set(m3_39623, NM(88), Value(t80114), SITE(50682)); t80114; });
}
Value girl_39626 = ((equal(get(d_39602, NM(889), SITE(50684)), TX(711)) && less(t_39621, add(len0_39615, Value(1.0)), 0)) ? made(SHAPE(968), {TX(711), add(get(G15_39604, NM(512), SITE(50683)), Value(0.02)), Value((-1.0)), TX(4109), t_39621, Value(1.0)}) : null);
return made(SHAPE(960), {made(SHAPE(969), {g_39622, Value((num(g_39622) / num(get(f3_39608, NM(108), SITE(50685))))), Value((num(g_39622) / num(get(f3_39608, NM(108), SITE(50686))))), Value(0.0), Value(((less(t_39621, go4_39616, 1) || (girls_39619 && less(t_39621, add(kick_39611, Value(2.2)), 1))) && !truthy(foot7_39618))), Value((less(t_39621, add(kick_39611, Value(1.0)), 0) ? Jmax(0.0, (0.02 - (std::fabs((num(t_39621) - num(kick_39611))) * 0.06))) : ((girls_39619 && less(t_39621, add(kick_39611, Value(2.0)), 1)) ? (0.005 * std::sin((num(t_39621) * 90.0))) : 0.0))), Value(((less(t_39621, get(z_39609, NM(104), SITE(50687)), 1) && !truthy(foot7_39618)) ? 1.0 : 0.0))}), ({ Arr* t80115 = array(4); spread(t80115, (truthy(({ const Value t80117 = foot7_39618; !truthy(t80117) ? t80117 : Value(less(t_39621, get(z_39609, NM(104), SITE(50688)), 1)); })) ? listed({({ const Value t80116[] = {b_39607, G15_39604, t_39621, g_39622}; call(G.leads_4934, undefined, t80116, uint32_t(4)); })}) : Value(array()))); spread(t80115, (truthy(girl_39626) ? listed({girl_39626}) : Value(array()))); t80115->push(y_39624); spread(t80115, (truthy(m3_39623) ? listed({m3_39623}) : Value(array()))); Value{t80115}; }), (dealer2_39606 ? listed({Value(function(w5568, "", 1, {P14_39603}, 2))}) : Value(array())), listed({Value(function(w5570, "", 1, {G15_39604, d_39602}, 2))}), ({ Arr* t80118 = array(3); t80118->push(Value(function(w5571, "", 1, {g_39622, G15_39604, d_39602, t_39621}, 2))); spread(t80118, ({ const Value t80119 = it_39625; ({ const Value t80120[] = {global(NM(481), SITE(50689))}; invoke(t80119, NM(4), SITE(50690), t80120, uint32_t(1)); }); })); spread(t80118, (truthy(({ const bool t80122 = back4_39614; !t80122 ? Value(t80122) : ({ const Value t80121[] = {t_39621, go4_39616, add(go4_39616, Value(2.0))}; call(G.on10_4918, undefined, t80121, uint32_t(3)); }); })) ? listed({Value(function(w5573, "", 1, {y_39624}, 2))}) : Value(array()))); Value{t80118}; })});
}
// function 155642
Value w5628(const Call& c) { (void)c;     Value c3_39824 = c[0]; 
return Value(!truthy(get(c3_39824, NM(1855), SITE(50942))));
}
// describe 160473
Value f5645(Value i_39896, Value mode_39897) { Globals& G = *now_; 
Value c2_39898 = element(G.cars5_5153, i_39896); Value v_39899 = element(c2_39898, (equal(mode_39897, TX(15)) ? TX(15) : TX(4377))); Value t_39900 = ({ const Value t80595[] = {i_39896}; call(G.tuneOf_5181, undefined, t80595, uint32_t(1)); }); Value tuned_39901 = ({ const Value t80596[] = {i_39896}; call(G.curveOf_5182, undefined, t80596, uint32_t(1)); }); Value d_39902 = ({ const Value t80597 = tuned_39901; truthy(t80597) ? t80597 : get(c2_39898, NM(1849), SITE(51051)); }); double grow3_39903 = ({ Value t80598 = (equal(get(v_39899, NM(1920), SITE(51053)), TX(2822)) ? Value(1.0) : get(t_39900, NM(1840), SITE(51052))); (num(t80598) * num(add(Value(1.0), get(t_39900, NM(1953), SITE(51054))))); });
Value ratio_39904 = ({ const Value t80599 = get(v_39899, NM(1784), SITE(51055)); ({ const Value t80600[] = {Value(function(w5646, "", 2, {t_39900}, 2))}; invoke(t80599, NM(41), SITE(51056), t80600, uint32_t(1)); }); }); double kw_39905 = num(({ const Value t80601 = global(NM(39), SITE(51057)); ({ Arr* t80602 = array(1); spread(t80602, ({ const Value t80603 = get(d_39902, NM(28), SITE(51058)); ({ const Value t80604[] = {Value(function(w5647, "", 2, {d_39902}, 2))}; invoke(t80603, NM(41), SITE(51059), t80604, uint32_t(1)); }); })); const Value t80602r = invoke(t80601, NM(260), SITE(51060), t80602->a, uint32_t(t80602->n)); keep(t80602); t80602r; }); })); double nm_39906 = num(({ const Value t80605 = global(NM(39), SITE(51061)); ({ Arr* t80606 = array(1); spread(t80606, get(d_39902, NM(29), SITE(51062))); const Value t80606r = invoke(t80605, NM(260), SITE(51063), t80606->a, uint32_t(t80606->n)); keep(t80606); t80606r; }); }));
return ({ Obj* t80607 = object(15); t80607->put(NM(92), i_39896); copyInto(t80607, v_39899); t80607->put(NM(18), (truthy(get(G.S36_5175, NM(2191), SITE(51068))) ? ({ const Value t80608 = get(get(get(G.S36_5175, NM(2191), SITE(51064)), NM(910), SITE(51065)), NM(18), SITE(51066)); truthy(t80608) ? t80608 : get(v_39899, NM(18), SITE(51067)); }) : ({ const Value t80609[] = {c2_39898}; call(G.called_4113, undefined, t80609, uint32_t(1)); }))); t80607->put(NM(1424), Value(equal(mode_39897, TX(2185)))); t80607->put(NM(2018), t_39900); t80607->put(NM(1784), ratio_39904); t80607->put(NM(2192), ({ Value t80610 = get(v_39899, NM(1783), SITE(51069)); f16(d_39902, ratio_39904, t80610, get(t_39900, NM(2193), SITE(51070))); })); t80607->put(NM(2194), Value((({ double t80611 = (kw_39905 * num(add(Value(1.0), get(t_39900, NM(1953), SITE(51071))))); Jmax(t80611, num(get(c2_39898, NM(1779), SITE(51072)))); }) * 1.2))); t80607->put(NM(2195), Value((({ double t80612 = (nm_39906 * num(add(Value(1.0), get(t_39900, NM(1953), SITE(51073))))); Jmax(t80612, num(get(c2_39898, NM(29), SITE(51074)))); }) * 1.2))); t80607->put(NM(2196), Value(((num(({ const Value t80613 = global(NM(39), SITE(51075)); ({ Arr* t80614 = array(1); spread(t80614, get(get(c2_39898, NM(1849), SITE(51076)), NM(2197), SITE(51077))); const Value t80614r = invoke(t80613, NM(260), SITE(51078), t80614->a, uint32_t(t80614->n)); keep(t80614); t80614r; }); })) * 1.5) * grow3_39903))); t80607->put(NM(2198), Value((equal(mode_39897, TX(15)) ? (num(get(({ Value t80615 = get(c2_39898, NM(1320), SITE(51079)); element(t80615, get(G.S36_5175, NM(1320), SITE(51080))); }), NM(1907), SITE(51081))) * 1.25) : ({ double t80618 = (num(get(v_39899, NM(2199), SITE(51082))) * 1.05); Jmax(Jmax(60.0, t80618), num((less(i_39896, Value((-10.0)), 0) ? get(({ const Value t80616 = get(c2_39898, NM(1320), SITE(51083)); ({ const Value t80617[] = {Value((-1.0))}; invoke(t80616, NM(6), SITE(51084), t80617, uint32_t(1)); }); }), NM(1907), SITE(51085)) : Value(0.0)))); })))); t80607->put(NM(1849), get(c2_39898, NM(1849), SITE(51086))); t80607->put(NM(2200), tuned_39901); t80607->put(NM(1973), ({ const Value t80619[] = {v_39899}; call(G.tankOf_112, undefined, t80619, uint32_t(1)); })); t80607->put(NM(1415), ({ const Value t80620[] = {i_39896}; call(G.track2_5178, undefined, t80620, uint32_t(1)); })); Value{t80607}; });
}
Value w5645(const Call& c) { (void)c;  return Value(f5645(c[0], c[1])); }
// endTrial 160625
Value f5660(Value stop2_39934) { Globals& G = *now_; 
if (!truthy(G.trial_5198)) {
return undefined;
}
(void)({ const Value t80783[] = {G.trial_5198}; call(global(NM(2228), SITE(51321)), undefined, t80783, uint32_t(1)); });
(void)(G.trial_5198 = Value(0.0));
(void)({ const Value t80784 = G.host3_5156; ({ const Value t80785[] = {TX(1134), made(SHAPE(58), {Value(false)})}; invoke(t80784, NM(2207), SITE(51322), t80785, uint32_t(2)); }); });
(void)({ const Value t80786 = G.host3_5156; ({ const Value t80787[] = {TX(4386), made(SHAPE(999), {Value(0.0), Value(0.0), Value(0.0)})}; invoke(t80786, NM(2207), SITE(51323), t80787, uint32_t(2)); }); });
if (truthy(stop2_39934)) {
(void)({ const Value t80788 = G.host3_5156; ({ const Value t80789[] = {TX(4384), made(SHAPE(58), {Value(false)})}; invoke(t80788, NM(2207), SITE(51324), t80789, uint32_t(2)); }); });
}
return undefined;
}
// whirlUp 953
Value w5847(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_40598 = c[0]; Value X_40599 = c[1]; Value v_40600 = c[2]; Value rate_40601 = c[3]; Value z_40602 = c[4]; Value wide4_40603 = c[5]; 
if ((less(lengthOf(get(self, NM(168), SITE(53836)), SITE(53837)), Value(44.0), 1) || !truthy(get(self, NM(1436), SITE(53838))))) {
return undefined;
}
Value R3_40604 = ({ Value t83275 = get(K_40598, NM(351), SITE(53839)); element(t83275, get(K_40598, NM(352), SITE(53840))); }); double many4_40605 = ({ double t83282 = ({ double t83280 = ({ Value t83279 = ({ const Value t83276 = get(R3_40604, NM(871), SITE(53841)); truthy(t83276) ? t83276 : Value(0.0); }); (num(t83279) * num(({ const Value t83277[] = {Value(({ double t83278 = (num(get(K_40598, NM(252), SITE(53842))) * 1.6); (t83278 + (0.16 * (1.0 - num(get(K_40598, NM(248), SITE(53843)))))); }))}; call(G.clamp_25, undefined, t83277, uint32_t(1)); }))); }); (t83280 * (1.0 - num(get(K_40598, NM(307), SITE(53844))))); }); (t83282 * (1.0 - num(({ const Value t83281[] = {Value((num(get(get(K_40598, NM(102), SITE(53845)), NM(468), SITE(53846))) * 2.0))}; call(G.clamp_25, undefined, t83281, uint32_t(1)); })))); });
if (truthy(({ const Value t83287 = ({ const bool t83283 = (many4_40605 < 0.04); t83283 ? Value(t83283) : get(get(K_40598, NM(102), SITE(53847)), NM(432), SITE(53848)); }); truthy(t83287) ? t83287 : Value(({ Value t83286 = call(G.rnd_87, undefined, nullptr, uint32_t(0)); less(t83286, Value(({ double t83285 = ((num(rate_40601) * many4_40605) * 0.016); (t83285 * num(({ const Value t83284[] = {Value((std::fabs(num(v_40600)) / 30.0))}; call(G.clamp_25, undefined, t83284, uint32_t(1)); }))); })), 1); })); }))) {
return undefined;
}
(void)({ const Value t83288 = get(self, NM(168), SITE(53849)); ({ const Value t83289[] = {made(SHAPE(1034), {X_40599, Value((0.1 + (0.35 * num(call(G.rnd_87, undefined, nullptr, uint32_t(0)))))), add(z_40602, Value((((num(call(G.rnd_87, undefined, nullptr, uint32_t(0))) - 0.4) * 2.0) * num(wide4_40603)))), Value((num(v_40600) * (0.25 + (0.4 * num(call(G.rnd_87, undefined, nullptr, uint32_t(0))))))), Value((1.2 + ({ double t83291 = (2.6 * num(call(G.rnd_87, undefined, nullptr, uint32_t(0)))); (t83291 * num(({ const Value t83290[] = {Value((std::fabs(num(v_40600)) / 30.0))}; call(G.clamp_25, undefined, t83290, uint32_t(1)); }))); }))), Value((num(call(G.rnd_87, undefined, nullptr, uint32_t(0))) * 6.0)), Value((5.0 + (9.0 * num(call(G.rnd_87, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value((1.4 + (1.6 * num(call(G.rnd_87, undefined, nullptr, uint32_t(0)))))), Value(double(i32((num(call(G.rnd_87, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0)))})}; invoke(t83288, NM(5), SITE(53850), t83289, uint32_t(1)); }); });
return undefined;
}
// end 1434
Value w5883(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value F6_40840 = get(G.CHIP_126, NM(255), SITE(54371));
if (equal(({ Value t83858; t83858 = ({ const Value t83859 = F6_40840; if (t83859.none()) goto L83857; get(t83859, NM(2086), SITE(54372)); }); L83857: t83858; }), self)) {
(void)({ const Value t83860 = F6_40840; invoke(t83860, NM(65), SITE(54373), nullptr, uint32_t(0)); });
}
return undefined;
}
// function 1496
Value w5887(const Call& c) { (void)c;   const Value a2_40850 = c.fn->held_()[0]; Box* l_40848 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value q2_40851 = c[0]; Value i_40852 = c[1]; 
if (equal(q2_40851, ({ 0.0; undefined; }))) {
return undefined;
}
Value p_40853 = ({ const Value t83904 = element(a2_40850, (num(i_40852) - 1.0)); !t83904.none() ? t83904 : q2_40851; }); Value r_40854 = ({ const Value t83905 = element(a2_40850, add(i_40852, Value(1.0))); !t83905.none() ? t83905 : q2_40851; });
(void)({ Value t83907 = l_40848->v; ({ const double t83906 = (num(add(add(p_40853, Value((2.0 * num(q2_40851)))), r_40854)) / 4.0); put(t83907, i_40852, Value(t83906)); t83906; }); });
return undefined;
}
// function 1999
Value w5970(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  Box* k_41202 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value X_41169 = c.fn->held_()[1]; const double y02_41203 = num(c.fn->held_()[2]); const double H6_41168 = num(c.fn->held_()[3]); Box* on13_41204 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value x_41164 = c.fn->held_()[5];  Value q2_41205 = c[0]; Value n3_41206 = c[1]; 
if (!less(n3_41206, Value(3.0), 1)) {
return undefined;
}
Value v_41207 = (truthy(k_41202->v) ? Value(({ double t84622 = ((num(q2_41205) * 30000.0) / M_PI); (t84622 / (num(n3_41206) * 100.0)); })) : q2_41205); Value p_41208 = listed({({ const Value t84623[] = {Value((num(n3_41206) * 100.0))}; call(X_41169, undefined, t84623, uint32_t(1)); }), Value((y02_41203 - (num(({ const Value t84624[] = {Value((num(v_41207) / num(({ Value t84625 = get(self, NM(38), SITE(55057)); element(t84625, k_41202->v); }))))}; call(G.clamp2_117, undefined, t84624, uint32_t(1)); })) * (H6_41168 - 20.0))))});
if (truthy(on13_41204->v)) { (void)({ const Value t84626 = x_41164; ({ Arr* t84627 = array(1); spread(t84627, p_41208); const Value t84627r = invoke(t84626, NM(147), SITE(55058), t84627->a, uint32_t(t84627->n)); keep(t84627); t84627r; }); });
 } else { (void)({ const Value t84628 = x_41164; ({ Arr* t84629 = array(1); spread(t84629, p_41208); const Value t84629r = invoke(t84628, NM(148), SITE(55059), t84629->a, uint32_t(t84629->n)); keep(t84629); t84629r; }); });
 }
(void)(on13_41204->v = Value(true));
return undefined;
}
// draw 2026
Value w5973(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_41215 = c[0]; Value ratios_41216 = c[1]; Value shiftAt_41217 = c[2]; Value trap_41218 = c[3]; 
Value x_41219 = ({ const Value t84647 = get(self, NM(64), SITE(55074)); invoke(t84647, NM(1169), SITE(55075), nullptr, uint32_t(0)); });
if (!truthy(x_41219)) {
return undefined;
}
const Value t84648 = get(self, NM(64), SITE(55076)); needObject(t84648); Value w_41220 = get(t84648, NM(30), SITE(55077)); Value h4_41221 = get(t84648, NM(167), SITE(55078)); double end_41222 = (num(trap_41218) * num(get(G.U_107, NM(117), SITE(55079)))); double foot7_41223 = 18.0; Value red_41224 = get(car3_41215, NM(1783), SITE(55080)); double vmax_41226 = (f5974(red_41224, element(ratios_41216, (num(lengthOf(ratios_41216, SITE(55081))) - 1.0))) * 1.04);
double step4_41229 = ((vmax_41226 > 160.0) ? 50.0 : 20.0);
{ double v_41235 = step4_41229;
for (; (v_41235 < vmax_41226); (void)(v_41235 = (v_41235 + step4_41229))) {
{
(void)({ const Value t84650 = TX(1475); set(x_41219, NM(49), t84650, SITE(55082)); t84650; });
(void)({ const Value t84651 = x_41219; ({ const Value t84652[] = {Value(f5975(v_41235, vmax_41226, w_41220)), Value(0.0), Value(1.0), Value((num(h4_41221) - foot7_41223))}; invoke(t84651, NM(243), SITE(55083), t84652, uint32_t(4)); }); });
(void)({ const Value t84653[] = {x_41219, Value(toStr(Value(v_41235))), Value(f5975(v_41235, vmax_41226, w_41220)), Value((num(h4_41221) - 4.0)), Value(11.0), get(G.C_113, NM(218), SITE(55084)), TX(34)}; call(G.label_133, undefined, t84653, uint32_t(7)); });
}
} }
(void)({ const Value t84654 = TX(4778); set(x_41219, NM(49), t84654, SITE(55085)); t84654; });
(void)({ const Value t84655 = x_41219; ({ const Value t84656[] = {Value(0.0), Value(f5976(red_41224, h4_41221, foot7_41223, red_41224)), w_41220, Value(1.0)}; invoke(t84655, NM(243), SITE(55086), t84656, uint32_t(4)); }); });
if (truthy(trap_41218)) {
{
(void)({ const Value t84657 = get(G.C_113, NM(879), SITE(55087)); set(x_41219, NM(49), t84657, SITE(55088)); t84657; });
(void)({ const Value t84658 = x_41219; ({ const Value t84659[] = {Value(f5975(Jmin(end_41222, vmax_41226), vmax_41226, w_41220)), Value(0.0), Value(1.0), Value((num(h4_41221) - foot7_41223))}; invoke(t84658, NM(243), SITE(55089), t84659, uint32_t(4)); }); });
(void)({ const Value t84660[] = {x_41219, TX(4780), Value((f5975(Jmin(end_41222, vmax_41226), vmax_41226, w_41220) - 4.0)), Value(((num(h4_41221) - foot7_41223) - 5.0)), Value(11.0), get(G.C_113, NM(59), SITE(55090)), TX(32)}; call(G.label_133, undefined, t84660, uint32_t(7)); });
}
}
Box* from3_41230 = box(Value(0.0));
(void)({ const Value t84661 = ratios_41216; ({ const Value t84662[] = {Value(function(w5977, "", 2, {shiftAt_41217, red_41224, ratios_41216, x_41219, Value(reinterpret_cast<uint64_t>(from3_41230), 0), Value(vmax_41226), w_41220, h4_41221, Value(foot7_41223)}, 2))}; invoke(t84661, NM(12), SITE(55091), t84662, uint32_t(1)); }); });
return undefined;
}
// back 3714
Value w6116(const Call& c) { (void)c; Value self = c.self;  const Value figured_41270 = c.fn->held_()[0]; const Value U2_41253 = c.fn->held_()[1]; const Value clk2_41242 = c.fn->held_()[2];  Value p_42226 = c[0]; Value S37_42227 = c[1]; Value D9_42228 = c[2]; 
Value W8_42229 = TX(5340); Value st4_42230 = made(SHAPE(1042), {Value(0.58), Value(0.12), Value(1.0)});
(void)({ const Value t87173 = p_42226; ({ const Value t87174[] = {row({-186.0, 88.0, -184.0, -20.0, -164.0, -60.0, -110.0, -84.0, -40.0, -94.0, 40.0, -94.0, 110.0, -84.0, 164.0, -60.0, 184.0, -20.0, 186.0, 88.0}), row({10.0, 40.0, 44.0, 50.0, 60.0, 60.0, 50.0, 44.0, 40.0, 10.0}), ({ const Value t87175 = p_42226; ({ const Value t87176[] = {Value(0.0), Value((-94.0)), Value(0.0), Value(88.0), TX(5341), TX(5342), TX(5104)}; invoke(t87175, NM(1043), SITE(56544), t87176, uint32_t(7)); }); }), TX(5190), Value(1.4)}; invoke(t87173, NM(250), SITE(56545), t87174, uint32_t(5)); }); });
(void)({ const Value t87177 = p_42226; ({ const Value t87178[] = {row({-177.0, 82.0, -175.0, -16.0, -157.0, -52.0, -106.0, -74.0, -40.0, -84.0, 40.0, -84.0, 106.0, -74.0, 157.0, -52.0, 175.0, -16.0, 177.0, 82.0}), row({8.0, 36.0, 40.0, 46.0, 56.0, 56.0, 46.0, 40.0, 36.0, 8.0}), TX(4295), TX(4843), Value(1.0)}; invoke(t87177, NM(250), SITE(56546), t87178, uint32_t(5)); }); });
(void)({ const Value t87179 = p_42226; ({ const Value t87180[] = {S37_42227, get(S37_42227, NM(1079), SITE(56547)), get(S37_42227, NM(260), SITE(56548)), Value(53.6), Value(3.8), TX(5251)}; invoke(t87179, NM(881), SITE(56549), t87180, uint32_t(6)); }); });
(void)({ const Value t87181 = p_42226; ({ const Value t87182[] = {S37_42227, Value(56.0), made(SHAPE(1094), {listed({Value(8.4), Value(5.0), Value(3.0)}), listed({Value(2.4), Value(1.4), Value(0.8)}), listed({W8_42229, W8_42229, TX(5252)}), Value(5.0), TX(5093)})}; invoke(t87181, NM(2465), SITE(56550), t87182, uint32_t(3)); }); });
(void)({ const Value t87183 = p_42226; ({ const Value t87184[] = {S37_42227, Value(40.6), Value(11.2), W8_42229, made(SHAPE(1068), {st4_42230, TX(5093)})}; invoke(t87183, NM(2466), SITE(56551), t87184, uint32_t(5)); }); });
(void)({ const Value t87185 = p_42226; ({ const Value t87186[] = {add(add(TX(4834), get(S37_42227, NM(2467), SITE(56552))), TX(4848)), Value((-58.0)), Value((-16.0)), Value(6.0), TX(5250), made(SHAPE(1071), {Value(44.0)})}; invoke(t87185, NM(570), SITE(56553), t87186, uint32_t(6)); }); });
(void)({ const Value t87187[] = {p_42226, Value(58.0), Value(6.0), Value(56.0), Value(f5980(D9_42228)), made(SHAPE(1093), {Value((-140.0)), Value(128.0), Value(40.0), Value(8.8), st4_42230, listed({Value(0.14), Value(0.085)}), listed({Value(2.4), Value(1.4)}), Value(0.73), Value(0.3)})}; call(figured_41270, undefined, t87187, uint32_t(6)); });
(void)({ const Value t87188 = p_42226; ({ const Value t87189[] = {get(U2_41253, NM(97), SITE(56554)), Value(58.0), Value((-16.0)), Value(6.4), TX(5250)}; invoke(t87188, NM(570), SITE(56555), t87189, uint32_t(5)); }); });
for (Walk t87190(get(self, NM(1135), SITE(56556))); t87190.next();) { const Value t87191 = listOf(t87190.now()); Value X_42231 = element(t87191, 0.0); Value y_42232 = element(t87191, 1.0); Value n3_42233 = element(t87191, 2.0); Value a2_42234 = element(t87191, 3.0); Value b_42235 = element(t87191, 4.0);
{
{ double k_42236 = 0.0;
for (; (k_42236 <= 8.0); (k_42236 = (k_42236 + 1.0))) {
{
Value w_42237 = ({ const Value t87193[] = {Value(((-120.0) + (30.0 * k_42236)))}; call(clk2_41242, undefined, t87193, uint32_t(1)); }); double c2_42238 = std::cos(num(w_42237)); double s2_42239 = std::sin(num(w_42237)); bool q2_42240 = (Jmod(k_42236, 4.0) == 0.0);
(void)({ const Value t87194 = p_42226; ({ const Value t87195[] = {((equal(n3_42233, TX(4792)) ? (k_42236 == 8.0) : (k_42236 == 0.0)) ? TX(5254) : W8_42229), Value((q2_42240 ? 1.9 : 1.0)), add(X_42231, Value((c2_42238 * 26.0))), add(y_42232, Value((s2_42239 * 26.0))), add(X_42231, Value((c2_42238 * (q2_42240 ? 20.0 : 22.6)))), add(y_42232, Value((s2_42239 * (q2_42240 ? 20.0 : 22.6))))}; invoke(t87194, NM(204), SITE(56557), t87195, uint32_t(6)); }); });
}
} }
for (Walk t87196(listed({listed({a2_42234, Value((-14.0))}), listed({b_42235, Value(14.0)})})); t87196.next();) { const Value t87197 = listOf(t87196.now()); Value q2_42241 = element(t87197, 0.0); Value u_42242 = element(t87197, 1.0);
if (truthy(({ const Value t87198[] = {q2_42241}; call(global(NM(1051), SITE(56558)), undefined, t87198, uint32_t(1)); }))) {
(void)({ const Value t87199 = p_42226; ({ const Value t87200[] = {q2_42241, add(X_42231, u_42242), add(y_42232, Value(17.0)), Value(7.0), W8_42229, made(SHAPE(102), {Value(5.0)})}; invoke(t87199, NM(570), SITE(56559), t87200, uint32_t(6)); }); });
} else {
(void)({ const Value t87201 = p_42226; ({ const Value t87202[] = {q2_42241, add(X_42231, u_42242), add(y_42232, Value(17.0)), Value(6.4), W8_42229, st4_42230}; invoke(t87201, NM(2464), SITE(56560), t87202, uint32_t(6)); }); });
}
}
(void)({ const Value t87203 = p_42226; ({ const Value t87204[] = {n3_42233, X_42231, add(y_42232, Value(25.0)), Value(5.4), TX(5250), made(SHAPE(1085), {Value(26.0), Value(5.0)})}; invoke(t87203, NM(570), SITE(56561), t87204, uint32_t(6)); }); });
}
}
return undefined;
}
// X 4813
double f6172(double i_42588, double L2_42582, Value q2_42584, double cw_42581, Value jit_42567, Value px3_42553, Box* h4_42555) { 
return ({ double t87962 = (L2_42582 + (num(element(q2_42584, (i_42588 * 2.0))) * cw_42581)); (t87962 + (truthy(jit_42567) ? ({ double t87961 = (std::sin(num(add(Value(((i_42588 * 7.3) + (cw_42581 * 31.0))), px3_42553))) * num(jit_42567)); (t87961 * num(h4_42555->v)); }) : 0.0)); });
}
// screw 5027
Value w6193(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_42749 = c[0]; Value py2_42750 = c[1]; Value r_42751 = c[2]; Value t88166 = c[3]; if (t88166.undef()) t88166 = Value(0.6); Value a2_42752 = t88166; 
(void)({ const Value t88167 = self; ({ const Value t88168[] = {px3_42749, py2_42750, r_42751, ({ const Value t88169 = self; ({ const Value t88170[] = {px3_42749, py2_42750, r_42751}; invoke(t88169, NM(1667), SITE(57156), t88170, uint32_t(3)); }); })}; invoke(t88167, NM(215), SITE(57157), t88168, uint32_t(4)); }); });
(void)({ const Value t88171 = self; ({ const Value t88172[] = {TX(5429), Value((num(r_42751) * 0.32)), Value((num(px3_42749) - ((std::cos(num(a2_42752)) * num(r_42751)) * 0.7))), Value((num(py2_42750) - ((std::sin(num(a2_42752)) * num(r_42751)) * 0.7))), add(px3_42749, Value(((std::cos(num(a2_42752)) * num(r_42751)) * 0.7))), add(py2_42750, Value(((std::sin(num(a2_42752)) * num(r_42751)) * 0.7)))}; invoke(t88171, NM(204), SITE(57158), t88172, uint32_t(6)); }); });
return undefined;
}
// live 6100
Value w6282(const Call& c) { Globals& G = *now_; (void)c;     Value p_43258 = c[0]; Value S37_43259 = c[1]; Value D9_43260 = c[2]; Value v_43261 = c[3]; 
Value J4_43262 = made(SHAPE(1131), {Value(0.62), Value(0.12), Value(0.9), TX(72), Value(0.06)});
(void)({ const Value t89802 = p_43258; ({ const Value t89803[] = {get(v_43261, NM(57), SITE(58181)), Value((-44.0)), Value(73.0), Value(25.0), ({ const Value t89804 = v_43261; ({ const Value t89805[] = {TX(5708), TX(5716)}; invoke(t89804, NM(205), SITE(58182), t89805, uint32_t(2)); }); }), ({ Obj* t89806 = object(2); copyInto(t89806, J4_43262); t89806->put(NM(2435), Value(32.0)); Value{t89806}; })}; invoke(t89802, NM(2464), SITE(58183), t89803, uint32_t(6)); }); });
(void)({ const Value t89807 = p_43258; ({ const Value t89808[] = {get(v_43261, NM(879), SITE(58184)), Value(14.0), Value(73.0), Value(20.0), TX(5708), ({ Obj* t89809 = object(2); copyInto(t89809, J4_43262); t89809->put(NM(2435), Value(38.0)); Value{t89809}; })}; invoke(t89807, NM(2464), SITE(58185), t89808, uint32_t(6)); }); });
(void)({ const Value t89810 = p_43258; ({ const Value t89811[] = {get(v_43261, NM(2473), SITE(58186)), Value(52.0), Value(76.0), Value(9.0), TX(5708), made(SHAPE(1109), {TX(4369), Value(700.0), Value(26.0)})}; invoke(t89810, NM(60), SITE(58187), t89811, uint32_t(6)); }); });
Value x_43263 = get(p_43258, NM(0), SITE(58188)); Value on13_43264 = get(v_43261, NM(208), SITE(58189));
if (truthy(on13_43264)) {
{
(void)({ const double t89812 = 0.3; set(x_43263, NM(163), Value(t89812), SITE(58190)); t89812; });
(void)({ const Value t89813 = p_43258; ({ const Value t89814[] = {Value(72.0), Value((-68.0)), Value(16.0), TX(5636)}; invoke(t89813, NM(215), SITE(58191), t89814, uint32_t(4)); }); });
(void)({ const double t89815 = 1.0; set(x_43263, NM(163), Value(t89815), SITE(58192)); t89815; });
}
}
(void)({ const Value t89816 = (truthy(on13_43264) ? TX(5156) : TX(3567)); set(x_43263, NM(49), t89816, SITE(58193)); t89816; });
(void)({ const Value t89817 = x_43263; invoke(t89817, NM(141), SITE(58194), nullptr, uint32_t(0)); });
(void)({ const Value t89818 = x_43263; ({ const Value t89819[] = {Value(70.0), Value((-67.6)), Value(9.0), Value(5.6), Value(0.06), Value(0.0), Value(G.TAU3_168)}; invoke(t89818, NM(142), SITE(58195), t89819, uint32_t(7)); }); });
(void)({ const Value t89820 = x_43263; invoke(t89820, NM(143), SITE(58196), nullptr, uint32_t(0)); });
(void)({ const Value t89821 = p_43258; ({ const Value t89822[] = {TX(5717), Value(1.4), Value(65.0), Value((-70.0)), Value(71.0), Value((-70.5))}; invoke(t89821, NM(204), SITE(58197), t89822, uint32_t(6)); }); });
(void)({ const Value t89823 = x_43263; invoke(t89823, NM(54), SITE(58198), nullptr, uint32_t(0)); });
(void)({ const Value t89824 = x_43263; ({ const Value t89825[] = {Value((-2.0)), Value((-8.0))}; invoke(t89824, NM(165), SITE(58199), t89825, uint32_t(2)); }); });

double a2_43266 = (num(({ const Value t89826 = p_43258; ({ const Value t89827[] = {S37_43259, get(v_43261, NM(28), SITE(58200))}; invoke(t89826, NM(1369), SITE(58201), t89827, uint32_t(2)); }); })) - 0.06);
(void)({ const Value t89828 = x_43263; invoke(t89828, NM(54), SITE(58202), nullptr, uint32_t(0)); });
(void)({ const Value t89829 = x_43263; ({ const Value t89830[] = {Value(1.4), Value(2.4)}; invoke(t89829, NM(165), SITE(58203), t89830, uint32_t(2)); }); });
(void)({ const Value t89831 = x_43263; ({ const Value t89832[] = {Value(a2_43266)}; invoke(t89831, NM(531), SITE(58204), t89832, uint32_t(1)); }); });
(void)f6283(TX(5718), x_43263);
(void)({ const Value t89833 = x_43263; invoke(t89833, NM(61), SITE(58205), nullptr, uint32_t(0)); });
(void)({ const Value t89834 = x_43263; ({ const Value t89835[] = {Value(a2_43266)}; invoke(t89834, NM(531), SITE(58206), t89835, uint32_t(1)); }); });
(void)f6283(TX(5719), x_43263);
(void)({ const Value t89836 = x_43263; invoke(t89836, NM(61), SITE(58207), nullptr, uint32_t(0)); });
(void)({ const Value t89837 = p_43258; ({ const Value t89838[] = {Value((-2.0)), Value((-8.0)), Value(6.0), TX(5720)}; invoke(t89837, NM(215), SITE(58208), t89838, uint32_t(4)); }); });
(void)({ const Value t89839 = p_43258; ({ const Value t89840[] = {Value((-3.6)), Value((-9.8)), Value(2.0), TX(5721)}; invoke(t89839, NM(215), SITE(58209), t89840, uint32_t(4)); }); });
return undefined;
}
// live 6562
Value w6322(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_43457 = c[0]; Value S37_43458 = c[1]; Value D9_43459 = c[2]; Value v_43460 = c[3]; 
(void)({ const Value t90439 = p_43457; ({ const Value t90440[] = {get(v_43460, NM(879), SITE(58587)), Value(78.0), Value(30.5), Value(13.0), TX(5836), ({ Obj* t90441 = object(2); copyInto(t90441, G.SANS_191); t90441->put(NM(2435), Value(37.0)); Value{t90441}; })}; invoke(t90439, NM(2464), SITE(58588), t90440, uint32_t(6)); }); });
(void)({ const Value t90442 = p_43457; ({ const Value t90443[] = {get(v_43460, NM(2473), SITE(58589)), Value(78.0), Value(48.0), Value(7.6), TX(5838), made(SHAPE(1071), {Value(30.0)})}; invoke(t90442, NM(60), SITE(58590), t90443, uint32_t(6)); }); });
(void)({ const Value t90444 = p_43457; ({ const Value t90445[] = {get(v_43460, NM(57), SITE(58591)), Value(0.0), Value(45.0), Value(22.0), ({ const Value t90446 = v_43460; ({ const Value t90447[] = {TX(5836), TX(5840)}; invoke(t90446, NM(205), SITE(58592), t90447, uint32_t(2)); }); }), ({ Obj* t90448 = object(2); copyInto(t90448, G.SANS_191); t90448->put(NM(2435), Value(24.0)); Value{t90448}; })}; invoke(t90444, NM(2464), SITE(58593), t90445, uint32_t(6)); }); });
(void)({ const Value t90449 = p_43457; ({ const Value t90450[] = {Value(78.0), Value(0.0), ({ const Value t90451 = p_43457; ({ const Value t90452[] = {get(self, NM(2101), SITE(58594)), Value(({ Value t90453 = get(v_43460, NM(1777), SITE(58595)); (num(t90453) * num(get(G.U_107, NM(117), SITE(58596)))); }))}; invoke(t90451, NM(1369), SITE(58597), t90452, uint32_t(2)); }); }), TX(4837), Value(61.0), Value(5.0), TX(4862), Value(10.0)}; invoke(t90449, NM(527), SITE(58598), t90450, uint32_t(8)); }); });
(void)({ const Value t90454 = p_43457; ({ const Value t90455[] = {Value(78.0), Value(0.0), Value(11.0), TX(4877)}; invoke(t90454, NM(215), SITE(58599), t90455, uint32_t(4)); }); });
(void)({ const Value t90456 = p_43457; ({ const Value t90457[] = {Value((-78.0)), Value(0.0), ({ const Value t90458 = p_43457; ({ const Value t90459[] = {S37_43458, get(v_43460, NM(28), SITE(58600))}; invoke(t90458, NM(1369), SITE(58601), t90459, uint32_t(2)); }); }), TX(4837), Value(61.0), Value(5.0), TX(4862), Value(10.0)}; invoke(t90456, NM(527), SITE(58602), t90457, uint32_t(8)); }); });
(void)({ const Value t90460 = p_43457; ({ const Value t90461[] = {Value((-78.0)), Value(0.0), Value(11.0), TX(4877)}; invoke(t90460, NM(215), SITE(58603), t90461, uint32_t(4)); }); });
return undefined;
}
// X 6908
Value w6367(const Call& c) { (void)c;     Value f3_43628 = c[0]; 
return Value(((-140.0) + (280.0 * num(f3_43628))));
}
// p 10771
Value f6639(Value X_44994, Value h4_44995, Value z_44996, Value K_44968) { 
return listed({({ const Value t94113 = K_44968; ({ const Value t94114[] = {X_44994, z_44996}; invoke(t94113, NM(268), SITE(61204), t94114, uint32_t(2)); }); }), ({ const Value t94115 = K_44968; ({ const Value t94116[] = {h4_44995, z_44996}; invoke(t94115, NM(269), SITE(61205), t94116, uint32_t(2)); }); })});
}
// function 13092
Value w6772(const Call& c) { (void)c;   const Value a2_45946 = c.fn->held_()[0];  const Value t96988 = listOf(c[0]); Value x_45960 = element(t96988, 0.0); Value b_45961 = element(t96988, 1.0); 
return listed({add(a2_45946, Value(((num(x_45960) - num(a2_45946)) * 0.35))), b_45961});
}
// on13 14720
double f6907(Value X_47017, Value sd_47000, Value K_46991) { Globals& G = *now_; 
return ({ Value t99965 = ({ const Value t99962[] = {sd_47000, X_47017}; call(G.pit_469, undefined, t99962, uint32_t(2)); }); (num(t99965) * num(({ const Value t99963 = get(K_46991, NM(101), SITE(65082)); ({ const Value t99964[] = {X_47017, Value(function(w6908, "", 1, {}, 2))}; invoke(t99963, NM(274), SITE(65083), t99964, uint32_t(2)); }); }))); });
}
Value w6907(const Call& c) { (void)c; const Value sd_47000 = c.fn->held_()[0]; const Value K_46991 = c.fn->held_()[1]; return Value(f6907(c[0], sd_47000, K_46991)); }
// a2 14878
double f6917(Value q2_47082, Value sd_47077, Value n3_47079) { Globals& G = *now_; 
return double(i32((num(({ const Value t100017[] = {sd_47077, Value(1752.0), q2_47082}; call(G.hash_29, undefined, t100017, uint32_t(3)); })) * num(n3_47079))) | i32(0.0));
}
// winter 15193
Value w6937(const Call& c) { (void)c;     Value e_47150 = c[0]; 
return Value(less(get(e_47150, NM(307), SITE(65245)), Value(0.4), 1));
}
// function 16178
Value w7008(const Call& c) { Globals& G = *now_; (void)c;   const Value g_47497 = c.fn->held_()[0]; const Value r_47505 = c.fn->held_()[1]; const Value a2_47504 = c.fn->held_()[2];  Value e_47506 = c[0]; 
double u_47507 = ({ double t101059 = ((num(get(g_47497, NM(1180), SITE(65798))) / num(r_47505)) * (-1.0)); (t101059 + ((num(e_47506) * G.TAU6_273) / 6.0)); });
return listed({listed({Value((num(a2_47504) - (std::cos(u_47507) * num(r_47505)))), Value((num(r_47505) - (std::sin(u_47507) * num(r_47505))))}), listed({add(a2_47504, Value((std::cos(u_47507) * num(r_47505)))), add(r_47505, Value((std::sin(u_47507) * num(r_47505))))})});
}
// function 16840
Value w7049(const Call& c) { (void)c;     Value p_47712 = c[0]; 
return add(({ const Value t101622 = ({ const Value t101620 = Value((std::floor((num(p_47712) * 100.0)) / 100.0)); ({ const Value t101621[] = {Value(2.0)}; invoke(t101620, NM(157), SITE(66119), t101621, uint32_t(1)); }); }); ({ const Value t101623[] = {TX(2645), TX(25)}; invoke(t101622, NM(1515), SITE(66120), t101623, uint32_t(2)); }); }), TX(36));
}
// function 17979
Value w7078(const Call& c) { (void)c;     Value i_47781 = c[0]; 
return glue({TX(1625), Value(((-10.8) + (num(i_47781) * 0.61))), TX(6175)});
}
// step 18704
Value w7113(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_47870 = c[0]; Value s2_47871 = c[1]; Value v_47872 = c[2]; Value here3_47873 = c[3]; const Value t101922 = c[4]; needObject(t101922); Value off3_47874 = get(t101922, NM(833), SITE(66314)); Value special_47875 = get(t101922, NM(1379), SITE(66315)); Value odd3_47876 = get(t101922, NM(2532), SITE(66316)); Value idler_47877 = get(t101922, NM(2533), SITE(66317)); 
const Value t101923 = self; needObject(t101923); Value Q_47878 = get(t101923, NM(1135), SITE(66318)); Value T4_47879 = get(t101923, NM(809), SITE(66319)); Value t_47880 = get(T4_47879, NM(105), SITE(66320)); double kmh_47881 = (num(v_47872) * 3.6); double me_47882 = (num(get(T4_47879, NM(11), SITE(66321))) / 2.0);
(void)({ const double t101925 = Jmax(0.0, ({ Value t101924 = get(self, NM(1910), SITE(66322)); (num(t101924) - (num(dt_47870) / 13.0)); })); set(self, NM(1910), Value(t101925), SITE(66323)); t101925; });
(void)({ const double t101927 = Jmax(0.0, ({ Value t101926 = get(self, NM(2085), SITE(66324)); (num(t101926) - (num(dt_47870) / 9.0)); })); set(self, NM(2085), Value(t101927), SITE(66325)); t101927; });
{ double i_47887 = (num(lengthOf(get(self, NM(1873), SITE(66326)), SITE(66327))) - 1.0);
for (; (i_47887 >= 0.0); (i_47887 = (i_47887 - 1.0))) {
{
Value q2_47888 = ({ Value t101929 = get(self, NM(1873), SITE(66328)); element(t101929, i_47887); });
if ((({ const Value t101930 = q2_47888; const Value t101932 = get(t101930, NM(104), SITE(66329)); const double t101933 = (num(t101932) - num(dt_47870)); set(t101930, NM(104), Value(t101933), SITE(66330)); t101933; }) <= 0.0)) {
{
(void)({ const Value t101934 = get(self, NM(1873), SITE(66331)); ({ const Value t101935[] = {Value(i_47887), Value(1.0)}; invoke(t101934, NM(292), SITE(66332), t101935, uint32_t(2)); }); });
if (truthy(({ const Value t101936 = get(T4_47879, NM(168), SITE(66333)); ({ const Value t101937[] = {get(q2_47888, NM(94), SITE(66334))}; invoke(t101936, NM(249), SITE(66335), t101937, uint32_t(1)); }); }))) {
(void)({ const Value t101938 = q2_47888; ({ const Value t101939[] = {get(q2_47888, NM(94), SITE(66336))}; invoke(t101938, NM(902), SITE(66337), t101939, uint32_t(1)); }); });
}
}
}
}
} }
(void)({ const Value t101941 = self; Value t101940 = get(t101941, NM(2530), SITE(66338)); if (t101940.none()) { t101940 = Value(({ Value t101945 = ({ const Value t101942 = self; invoke(t101942, NM(1250), SITE(66340), nullptr, uint32_t(0)); }); (num(t101945) * num(({ const Value t101943 = self; ({ const Value t101944[] = {get(Q_47878, NM(879), SITE(66341))}; invoke(t101943, NM(835), SITE(66342), t101944, uint32_t(1)); }); }))); })); set(t101941, NM(2530), t101940, SITE(66339)); } t101940; });
(void)({ const Value t101947 = self; Value t101946 = get(t101947, NM(2529), SITE(66343)); if (t101946.none()) { t101946 = Value(({ Value t101951 = ({ const Value t101948 = self; invoke(t101948, NM(1250), SITE(66345), nullptr, uint32_t(0)); }); (num(t101951) * num(({ const Value t101949 = self; ({ const Value t101950[] = {get(Q_47878, NM(2534), SITE(66346))}; invoke(t101949, NM(835), SITE(66347), t101950, uint32_t(1)); }); }))); })); set(t101947, NM(2529), t101946, SITE(66344)); } t101946; });
(void)({ const Value t101953 = self; Value t101952 = get(t101953, NM(2528), SITE(66348)); if (t101952.none()) { t101952 = Value(0.0); set(t101953, NM(2528), t101952, SITE(66349)); } t101952; });
(void)({ const Value t101954 = self; const Value t101956 = get(t101954, NM(2528), SITE(66350)); const double t101957 = (num(t101956) - num(dt_47870)); set(t101954, NM(2528), Value(t101957), SITE(66351)); t101957; });
bool fast_47883 = ((less(Value(kmh_47881), get(get(Q_47878, NM(879), SITE(66352)), NM(2535), SITE(66353)), 1) && !truthy(off3_47874)) && !equal(get(here3_47873, NM(448), SITE(66354)), Value(0.0)));
if (fast_47883) {
(void)({ const Value t101958 = self; const Value t101960 = get(t101958, NM(2530), SITE(66355)); const double t101961 = (num(t101960) - num(dt_47870)); set(t101958, NM(2530), Value(t101961), SITE(66356)); t101961; });
}
Value known4_47884 = ({ const Value t101964 = ({ const Value t101963 = ({ const Value t101962 = special_47875; !truthy(t101962) ? t101962 : Value((kmh_47881 > 25.0)); }); !truthy(t101963) ? t101963 : Value((kmh_47881 < 190.0)); }); !truthy(t101964) ? t101964 : Value(!truthy(off3_47874)); });
if (truthy(known4_47884)) {
(void)({ const Value t101965 = self; const Value t101967 = get(t101965, NM(2529), SITE(66357)); const double t101968 = (num(t101967) - num(dt_47870)); set(t101965, NM(2529), Value(t101968), SITE(66358)); t101968; });
}
Value tear_47885 = ({ const Value t101971 = ({ const Value t101970 = ({ const Value t101969 = get(here3_47873, NM(79), SITE(66359)); !truthy(t101969) ? t101969 : Value(!truthy(off3_47874)); }); !truthy(t101970) ? t101970 : Value(less(get(here3_47873, NM(448), SITE(66360)), Value(0.0), 1)); }); !truthy(t101971) ? t101971 : Value((kmh_47881 > Jmax(75.0, (1.5 * num(get(here3_47873, NM(448), SITE(66361))))))); });
(void)({ const Value t101973 = self; Value t101972 = get(t101973, NM(2536), SITE(66362)); if (t101972.none()) { t101972 = Value((2.0 + (3.0 * num(({ const Value t101974 = self; invoke(t101974, NM(1250), SITE(66364), nullptr, uint32_t(0)); }))))); set(t101973, NM(2536), t101972, SITE(66363)); } t101972; });
if (truthy(tear_47885)) {
(void)({ const Value t101975 = self; const Value t101977 = get(t101975, NM(2536), SITE(66365)); const double t101978 = (num(t101977) - num(dt_47870)); set(t101975, NM(2536), Value(t101978), SITE(66366)); t101978; });
}
Value way2_47886 = ({ const Value t101980 = self; Value t101979 = get(t101980, NM(1180), SITE(66367)); if (t101979.none()) { t101979 = ({ const Value t101981[] = {get(get(Q_47878, NM(879), SITE(66369)), NM(2531), SITE(66370)), ({ const Value t101982 = self; invoke(t101982, NM(1250), SITE(66371), nullptr, uint32_t(0)); })}; call(G.pickWay_629, undefined, t101981, uint32_t(2)); }); set(t101980, NM(1180), t101979, SITE(66368)); } t101979; });
for (Walk t101983(get(T4_47879, NM(168), SITE(66372))); t101983.next();) { Value o_47889 = t101983.now();
{
if (truthy(({ const Value t101984 = get(o_47889, NM(502), SITE(66373)); truthy(t101984) ? t101984 : get(o_47889, NM(552), SITE(66374)); }))) {
continue;
}
double d_47890 = (num(get(o_47889, NM(64), SITE(66375))) - num(s2_47871)); double rel_47891 = (({ Value t101985 = get(o_47889, NM(150), SITE(66376)); (num(t101985) * num(get(o_47889, NM(96), SITE(66377)))); }) - num(v_47872)); double ttc_47892 = (((rel_47891 * d_47890) < 0.0) ? ((-d_47890) / rel_47891) : 99.0); Value was_47893 = ({ const Value t101986 = get(o_47889, NM(2537), SITE(66378)); !t101986.none() ? t101986 : Value(99.0); });
(void)({ const double t101987 = ttc_47892; set(o_47889, NM(2537), Value(t101987), SITE(66379)); t101987; });
if (truthy(({ const Value t101991 = ({ const Value t101988 = get(T4_47879, NM(2538), SITE(66380)); !truthy(t101988) ? t101988 : Value(less(v_47872, Value(3.0), 1)); }); !truthy(t101991) ? t101991 : Value(!truthy(({ const Value t101989 = G.SILENT_620; ({ const Value t101990[] = {get(o_47889, NM(117), SITE(66381))}; invoke(t101989, NM(10), SITE(66382), t101990, uint32_t(1)); }); }))); }))) {
{
bool first3_47895 = ((({ Value t101992 = get(o_47889, NM(2087), SITE(66383)); equal(t101992, ({ 0.0; undefined; })); }) && (ttc_47892 < 1.7)) && (less(get(o_47889, NM(96), SITE(66384)), Value(0.0), 0) ? (d_47890 > 0.0) : (d_47890 < 0.0)));
if ((first3_47895 || (((less(get(o_47889, NM(96), SITE(66385)), Value(0.0), 1) && (d_47890 < (-4.0))) && (d_47890 > ((-30.0) - (num(v_47872) * 0.5)))) && (({ const double t101995 = (num(({ const Value t101994 = get(o_47889, NM(2087), SITE(66386)); !t101994.none() ? t101994 : Value((0.4 + (2.0 * num(({ const Value t101993 = self; invoke(t101993, NM(1250), SITE(66387), nullptr, uint32_t(0)); }))))); })) - num(dt_47870)); set(o_47889, NM(2087), Value(t101995), SITE(66388)); t101995; }) < 0.0)))) {
{
(void)({ const double t101997 = (9.0 + (22.0 * num(({ const Value t101996 = self; invoke(t101996, NM(1250), SITE(66389), nullptr, uint32_t(0)); })))); set(o_47889, NM(2087), Value(t101997), SITE(66390)); t101997; });
(void)({ const Value t101998 = self; ({ const Value t101999[] = {o_47889, Value(true)}; invoke(t101998, NM(855), SITE(66391), t101999, uint32_t(2)); }); });
}
}
}
}
if (truthy(({ const Value t102000 = off3_47874; truthy(t102000) ? t102000 : Value(less(t_47880, get(self, NM(2006), SITE(66392)), 0)); }))) {
continue;
}

if (truthy(({ const Value t102004 = ({ const Value t102002 = ({ const Value t102001 = tear_47885; !truthy(t102001) ? t102001 : Value(less(get(self, NM(2536), SITE(66393)), Value(0.0), 0)); }); !truthy(t102002) ? t102002 : Value(f7114(element(G.LEAD3_630, way2_47886), was_47893, ttc_47892)); }); !truthy(t102004) ? t102004 : Value((less(get(o_47889, NM(96), SITE(66394)), Value(0.0), 0) || less(({ const Value t102003 = self; invoke(t102003, NM(1250), SITE(66395), nullptr, uint32_t(0)); }), Value(0.5), 0))); }))) {
{
if (truthy(({ const Value t102005 = self; ({ const Value t102006[] = {o_47889, ({ const Value t102007 = self; ({ const Value t102008[] = {way2_47886}; invoke(t102007, NM(1305), SITE(66396), t102008, uint32_t(1)); }); }), TX(40)}; invoke(t102005, NM(2527), SITE(66397), t102006, uint32_t(3)); }); }))) {
{
(void)({ const double t102012 = ({ double t102011 = (4.0 + (9.0 * num(({ const Value t102009 = self; invoke(t102009, NM(1250), SITE(66398), nullptr, uint32_t(0)); })))); (t102011 * num(({ const Value t102010[] = {Value((90.0 / kmh_47881)), Value(0.5), Value(1.2)}; call(G.clamp_25, undefined, t102010, uint32_t(3)); }))); }); set(self, NM(2536), Value(t102012), SITE(66399)); t102012; });
(void)({ const Value t102013 = null; set(self, NM(1180), t102013, SITE(66400)); t102013; });
(void)({ const Value t102014 = add(t_47880, Value(2.5)); set(self, NM(2006), t102014, SITE(66401)); t102014; });
return undefined;
}
}
}
}
if (((((fast_47883 && less(get(self, NM(2530), SITE(66402)), Value(0.0), 0)) && f7114(element(G.LEAD3_630, way2_47886), was_47893, ttc_47892)) && (less(get(o_47889, NM(96), SITE(66403)), Value(0.0), 0) || less(({ const Value t102015 = self; invoke(t102015, NM(1250), SITE(66404), nullptr, uint32_t(0)); }), Value(0.3), 0))) && !truthy(get(here3_47873, NM(79), SITE(66405))))) {
{
if (truthy(({ const Value t102016 = self; ({ const Value t102017[] = {o_47889, way2_47886, TX(4737)}; invoke(t102016, NM(2527), SITE(66406), t102017, uint32_t(3)); }); }))) {
{
(void)({ const Value t102020 = ({ const Value t102018 = self; ({ const Value t102019[] = {get(Q_47878, NM(879), SITE(66407))}; invoke(t102018, NM(835), SITE(66408), t102019, uint32_t(1)); }); }); set(self, NM(2530), t102020, SITE(66409)); t102020; });
(void)({ const Value t102021 = null; set(self, NM(1180), t102021, SITE(66410)); t102021; });
(void)({ const Value t102022 = add(t_47880, Value(20.0)); set(self, NM(2006), t102022, SITE(66411)); t102022; });
return undefined;
}
}
}
}
if ((((((((less(get(self, NM(2528), SITE(66412)), Value(0.0), 0) && !fast_47883) && !equal(get(here3_47873, NM(448), SITE(66413)), Value(0.0))) && less(get(o_47889, NM(96), SITE(66414)), Value(0.0), 1)) && ((-rel_47891) > 30.0)) && (std::fabs(num(({ const Value t102023 = self; ({ const Value t102024[] = {o_47889}; invoke(t102023, NM(91), SITE(66415), t102024, uint32_t(1)); }); }))) < 4.0)) && f7114(Value(0.12), was_47893, ttc_47892)) && ({ Value t102026 = ({ const Value t102025 = self; invoke(t102025, NM(1250), SITE(66416), nullptr, uint32_t(0)); }); less(t102026, get(get(Q_47878, NM(812), SITE(66417)), NM(928), SITE(66418)), 0); }))) {
{
if (truthy(({ const Value t102027 = self; ({ const Value t102028[] = {o_47889, ({ const Value t102029[] = {({ const Value t102030 = get(get(Q_47878, NM(812), SITE(66419)), NM(2531), SITE(66420)); truthy(t102030) ? t102030 : get(Q_47878, NM(2531), SITE(66421)); }), ({ const Value t102031 = self; invoke(t102031, NM(1250), SITE(66422), nullptr, uint32_t(0)); })}; call(G.pickWay_629, undefined, t102029, uint32_t(2)); }), TX(4627)}; invoke(t102027, NM(2527), SITE(66423), t102028, uint32_t(3)); }); }))) {
{
(void)({ const Value t102034 = ({ const Value t102032 = self; ({ const Value t102033[] = {get(Q_47878, NM(812), SITE(66424))}; invoke(t102032, NM(835), SITE(66425), t102033, uint32_t(1)); }); }); set(self, NM(2528), t102034, SITE(66426)); t102034; });
(void)({ const Value t102035 = add(t_47880, Value(12.0)); set(self, NM(2006), t102035, SITE(66427)); t102035; });
return undefined;
}
}
}
}
if (truthy(({ const Value t102039 = ({ const Value t102037 = ({ const Value t102036 = known4_47884; !truthy(t102036) ? t102036 : Value(less(get(self, NM(2529), SITE(66428)), Value(0.0), 0)); }); !truthy(t102037) ? t102037 : Value(f7114(Value(0.7), was_47893, ttc_47892)); }); !truthy(t102039) ? t102039 : Value(less(({ const Value t102038 = self; invoke(t102038, NM(1250), SITE(66429), nullptr, uint32_t(0)); }), Value(0.4), 0)); }))) {
{
if (truthy(({ const Value t102040 = self; ({ const Value t102041[] = {o_47889, Value((less(({ const Value t102042 = self; invoke(t102042, NM(1250), SITE(66430), nullptr, uint32_t(0)); }), Value(0.6), 0) ? G.DOUBLE_627 : G.TAP_624)), TX(6184)}; invoke(t102040, NM(2527), SITE(66431), t102041, uint32_t(3)); }); }))) {
{
if (less(({ const Value t102043 = self; invoke(t102043, NM(1250), SITE(66432), nullptr, uint32_t(0)); }), Value(0.5), 0)) {
(void)({ const double t102044 = 0.8; set(o_47889, NM(190), Value(t102044), SITE(66433)); t102044; });
}
(void)({ const Value t102047 = ({ const Value t102045 = self; ({ const Value t102046[] = {get(Q_47878, NM(2534), SITE(66434))}; invoke(t102045, NM(835), SITE(66435), t102046, uint32_t(1)); }); }); set(self, NM(2529), t102047, SITE(66436)); t102047; });
(void)({ const Value t102048 = add(t_47880, Value(20.0)); set(self, NM(2006), t102048, SITE(66437)); t102048; });
return undefined;
}
}
}
}
}
}
return undefined;
}
// rate 20164
Value w7242(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_48511 = c[0]; 
return Value(({ double t103656 = ({ double t103655 = (1.25 * num(get(self, NM(623), SITE(68191)))); (t103655 * (truthy(get(o_48511, NM(567), SITE(68192))) ? 0.78 : 1.0)); }); Jmin(t103656, (0.1 + (num(get(o_48511, NM(150), SITE(68193))) * 0.14))); }));
}
// downdog 22380
Value w7456(const Call& c) { (void)c;      
return made(SHAPE(1289), {Value(0.86), Value(2.3), listed({Value(0.34), Value((-0.44))}), listed({Value(0.3), Value((-0.44))}), listed({listed({Value((-0.36)), Value(0.0)}), listed({Value((-0.42)), Value(0.0)})}), Value(0.2)});
}
// monkey 25894
Value w7527(const Call& c) { Globals& G = *now_; (void)c;     Value c2_49713 = c[0]; Value x_49714 = c[1]; Value y_49715 = c[2]; Value m3_49716 = c[3]; Value o_49717 = c[4]; 
return f670(c2_49713, x_49714, y_49715, m3_49716, o_49717, get(G.KINDS3_798, NM(2640), SITE(71277)), 0.0);
}
// verge_ 26546
Value w7595(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_49989 = c[0]; Value side7_49990 = c[1]; 
if (truthy(get(get(self, NM(30), SITE(71642)), NM(71), SITE(71643)))) {
return Value(0.2);
}
Value q2_49991 = ({ const Value t107331 = get(self, NM(30), SITE(71644)); ({ const Value t107332[] = {s2_49989}; invoke(t107331, NM(98), SITE(71645), t107332, uint32_t(1)); }); });
if (truthy(({ const Value t107333 = self; ({ const Value t107334[] = {Value(std::floor((num(s2_49989) / G.STEP3_835))), side7_49990}; invoke(t107333, NM(81), SITE(71646), t107334, uint32_t(2)); }); }))) {
return Value((num(({ const Value t107335[] = {q2_49991, side7_49990}; call(G.railOff_843, undefined, t107335, uint32_t(2)); })) - 0.2));
}
Value k_49992 = ({ const Value t107336 = self; ({ const Value t107337[] = {s2_49989, side7_49990}; invoke(t107336, NM(362), SITE(71647), t107337, uint32_t(2)); }); });
if ((equal(k_49992, TX(40)) || equal(k_49992, TX(189)))) {
{
for (Walk t107338(({ const Value t107339 = self; ({ const Value t107340[] = {s2_49989, add(s2_49989, Value(0.01)), side7_49990}; invoke(t107339, NM(1412), SITE(71648), t107340, uint32_t(3)); }); })); t107338.next();) { Value b_49994 = t107338.now();
if (truthy(get(b_49994, NM(529), SITE(71649)))) {
return Value(0.2);
}
}
return Value((G.KERB_841 - 0.2));
}
}
if (truthy(({ const Value t107342 = ({ const Value t107341 = k_49992; !truthy(t107341) ? t107341 : Value(!equal(k_49992, TX(6238))); }); !truthy(t107342) ? t107342 : Value(!equal(k_49992, TX(165))); }))) {
return Value(0.2);
}
for (Walk t107343(({ const Value t107344 = self; ({ const Value t107345[] = {s2_49989, add(s2_49989, Value(0.01)), side7_49990}; invoke(t107344, NM(1412), SITE(71650), t107345, uint32_t(3)); }); })); t107343.next();) { Value b_49995 = t107343.now();
if (truthy(get(b_49995, NM(529), SITE(71651)))) {
return Value(0.2);
}
}
double free4_49993 = (num(({ const Value t107346[] = {q2_49991, side7_49990}; call(G.postOff_844, undefined, t107346, uint32_t(2)); })) - 0.1);
return Value((truthy(({ const bool t107352 = less(side7_49990, Value(0.0), 0); !t107352 ? Value(t107352) : ({ Value t107348; t107348 = lengthOf(({ const Value t107349 = get(self, NM(63), SITE(71652)); const Value t107350 = get(t107349, NM(1339), SITE(71653)); if (t107350.none()) goto L107347; ({ const Value t107351[] = {Value((num(s2_49989) - 1.0)), add(s2_49989, Value(1.0))}; call(t107350, t107349, t107351, uint32_t(2)); }); }), SITE(71654)); L107347: t107348; }); })) ? Jmin(free4_49993, 1.8) : free4_49993));
}
// inner 26568
Value w7597(const Call& c) { Globals& G = *now_; (void)c;     Value d_49997 = c[0]; 
return Value((2.1 - (0.15 * num(({ const Value t107355[] = {({ const Value t107356[] = {d_49997}; call(G.abs4_854, undefined, t107356, uint32_t(1)); }), get(G.STOP_553, NM(484), SITE(71657)), add(get(G.STOP_553, NM(484), SITE(71658)), Value(30.0))}; call(G.ease_28, undefined, t107355, uint32_t(3)); })))));
}
// sit 26936
static Sleeper g7648(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value a2_50135 = c[0]; Value secs_50136 = c[1]; 
Value S37_50137 = get(a2_50135, NM(575), SITE(71979)); Value p_50138 = get(self, NM(584), SITE(71980));
if (looseEqual(get(p_50138, NM(809), SITE(71981)), null)) {
co_return Value(false);
}
Value n3_50139 = ({ const Value t107710 = get(self, NM(938), SITE(71982)); ({ const Value t107711[] = {null}; invoke(t107710, NM(334), SITE(71983), t107711, uint32_t(1)); }); });
if (less(n3_50139, Value(0.0), 0)) {
co_return Value(false);
}
(void)({ const Value t107712 = a2_50135; put(get(self, NM(938), SITE(71984)), n3_50139, t107712); t107712; });
(void)(co_await Each{({ const Value t107713 = a2_50135; ({ const Value t107714[] = {({ Value t107715 = get(p_50138, NM(809), SITE(71985)); add(t107715, Value((truthy(n3_50139) ? 0.62 : (-0.62)))); }), add(get(G.IN_911, NM(336), SITE(71986)), Value(0.3)), made(SHAPE(1335), {Value(true)})}; invoke(t107713, NM(898), SITE(71987), t107714, uint32_t(3)); }); })});
(void)({ const double t107716 = (truthy(n3_50139) ? (-1.0) : 1.0); set(a2_50135, NM(96), Value(t107716), SITE(71988)); t107716; });
(void)({ const Value t107718 = ({ const Value t107717 = TX(856); set(a2_50135, NM(95), t107717, SITE(71989)); t107717; }); set(a2_50135, NM(438), t107718, SITE(71990)); t107718; });
Value T4_50140 = add(get(S37_50137, NM(104), SITE(71991)), secs_50136);
while ((less(get(S37_50137, NM(104), SITE(71992)), T4_50140, 0) && !truthy(get(self, NM(2646), SITE(71993))))) {
{
Value two6_50141 = ({ const Value t107719 = get(self, NM(938), SITE(71994)); ({ const Value t107720[] = {global(NM(481), SITE(71995))}; invoke(t107719, NM(276), SITE(71996), t107720, uint32_t(1)); }); }); Value k_50142 = (truthy(({ const Value t107725 = two6_50141; !truthy(t107725) ? t107725 : ({ const Value t107723 = S37_50137; ({ const Value t107724[] = {Value(0.6)}; invoke(t107723, NM(584), SITE(71998), t107724, uint32_t(1)); }); }); })) ? TX(1000) : ({ const Value t107721 = S37_50137; ({ const Value t107722[] = {TX(999), TX(1156), TX(856), TX(999), TX(49), TX(683)}; invoke(t107721, NM(899), SITE(71997), t107722, uint32_t(6)); }); }));
if ((equal(k_50142, TX(49)) || equal(k_50142, TX(683)))) {
(void)(co_await Each{({ const Value t107726 = a2_50135; ({ const Value t107727[] = {TX(856), ({ const Value t107728 = S37_50137; ({ const Value t107729[] = {Value(5.0), Value(12.0)}; invoke(t107728, NM(97), SITE(71999), t107729, uint32_t(2)); }); }), made(SHAPE(98), {k_50142})}; invoke(t107726, NM(902), SITE(72000), t107727, uint32_t(3)); }); })});
} else {
(void)(co_await Each{({ const Value t107730 = a2_50135; ({ const Value t107731[] = {k_50142, ({ const Value t107732 = S37_50137; ({ const Value t107733[] = {Value(4.0), Value(11.0)}; invoke(t107732, NM(97), SITE(72001), t107733, uint32_t(2)); }); }), made(SHAPE(98), {(equal(k_50142, TX(999)) ? TX(613) : (equal(k_50142, TX(1156)) ? TX(666) : ({ 0.0; undefined; })))})}; invoke(t107730, NM(902), SITE(72002), t107731, uint32_t(3)); }); })});
}
}
}
(void)({ const double t107734 = 0.0; set(a2_50135, NM(438), Value(t107734), SITE(72003)); t107734; });
(void)({ const Value t107735 = TX(51); set(a2_50135, NM(95), t107735, SITE(72004)); t107735; });
(void)({ const Value t107736 = null; put(get(self, NM(938), SITE(72005)), n3_50139, t107736); t107736; });
co_return Value(true);
}
Value w7648(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7648(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// merge 28019
Value w7722(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_50434 = c[0]; Value i_50435 = c[1]; Value dt_50436 = c[2]; 
if (truthy(({ const Value t108934 = get(g_50434, NM(161), SITE(73080)); truthy(t108934) ? t108934 : Value(!truthy(({ Value t108932; t108932 = ({ const Value t108933 = get(self, NM(391), SITE(73081)); if (t108933.none()) goto L108931; get(t108933, NM(168), SITE(73082)); }); L108931: t108932; }))); }))) {
return Value(true);
}
(void)({ const Value t108937 = ({ Value t108936 = ({ const Value t108935 = get(g_50434, NM(1426), SITE(73083)); truthy(t108935) ? t108935 : Value(0.0); }); add(t108936, (less(get(g_50434, NM(150), SITE(73084)), Value(0.5), 0) ? dt_50436 : Value(0.0))); }); set(g_50434, NM(1426), t108937, SITE(73085)); t108937; });
if (less(get(g_50434, NM(1426), SITE(73086)), Value(25.0), 1)) {
return Value(({ const bool t108938 = true; set(g_50434, NM(161), Value(t108938), SITE(73087)); t108938; }));
}
for (Walk t108939(get(get(self, NM(391), SITE(73088)), NM(168), SITE(73089))); t108939.next();) { Value o_50437 = t108939.now();
if (((less(get(o_50437, NM(96), SITE(73090)), Value(0.0), 1) && less(({ const Value t108940 = get(o_50437, NM(6), SITE(73091)); !t108940.none() ? t108940 : Value(0.0); }), Value(0.7), 0)) && !truthy(get(o_50437, NM(502), SITE(73092))))) {
{
Value m3_50438 = add(({ Value t108941 = get(i_50435, NM(64), SITE(73093)); add(t108941, get(G.STOP_553, NM(80), SITE(73094))); }), Value(90.0)); double his2_50439 = ({ double t108942 = (num(m3_50438) - num(get(o_50437, NM(64), SITE(73095)))); (t108942 / Jmax(4.0, num(get(o_50437, NM(150), SITE(73096))))); }); double mine5_50440 = ({ double t108943 = (num(m3_50438) - num(get(g_50434, NM(64), SITE(73097)))); (t108943 / Jmax(9.0, num(add(get(g_50434, NM(150), SITE(73098)), Value(5.0))))); });
if (((less(get(o_50437, NM(64), SITE(73099)), m3_50438, 0) && (his2_50439 < (mine5_50440 + 1.5))) && ({ Value t108944 = get(o_50437, NM(64), SITE(73100)); less(t108944, Value((num(get(g_50434, NM(64), SITE(73101))) - 500.0)), 1); }))) {
return Value(false);
}
}
}
}
return Value((({ Value t108946 = get(g_50434, NM(64), SITE(73103)); less(t108946, add(get(i_50435, NM(64), SITE(73104)), Value(140.0)), 1); }) ? ({ const bool t108945 = true; set(g_50434, NM(161), Value(t108945), SITE(73102)); t108945; }) : true));
}
// truck 31176
Value w7790(const Call& c) { (void)c;     Value S37_50632 = c[0]; 
return ({ const Value t109742 = get(get(get(S37_50632, NM(852), SITE(73687)), NM(1382), SITE(73688)), NM(168), SITE(73689)); ({ const Value t109743[] = {Value(function(w7791, "", 1, {S37_50632}, 2))}; invoke(t109742, NM(332), SITE(73690), t109743, uint32_t(1)); }); });
}
// look 34393
Value w7915(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at14_51021 = c[0]; 
Value X_51022 = (equal(Value(kindOf(at14_51021)), TX(1736)) ? at14_51021 : ({ Value t112065; t112065 = ({ const Value t112066 = at14_51021; if (t112066.none()) goto L112064; get(t112066, NM(0), SITE(75383)); }); L112064: t112065; }));
if ((!equal(X_51022, ({ 0.0; undefined; })) && less(({ const Value t112067[] = {Value((num(X_51022) - num(get(self, NM(0), SITE(75384)))))}; call(G.abs7_1023, undefined, t112067, uint32_t(1)); }), Value(0.1), 1))) {
(void)({ const double t112068 = (less(X_51022, get(self, NM(0), SITE(75385)), 0) ? (-1.0) : 1.0); set(self, NM(96), Value(t112068), SITE(75386)); t112068; });
}
return self;
}
// p 34534
Value w7929(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_51075 = c[0]; 
return Value(less(({ const Value t112222 = self; invoke(t112222, NM(108), SITE(75529), nullptr, uint32_t(0)); }), q2_51075, 0));
}
// z 34685
Value w7953(const Call& c) { (void)c;   const Value g_51142 = c.fn->held_()[0];   
return Value(f7951(g_51142));
}
// step 34734
Value w7965(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_51161 = c[0]; 
(void)({ const Value t112543 = self; const Value t112545 = get(t112543, NM(104), SITE(75775)); const Value t112546 = add(t112545, dt_51161); set(t112543, NM(104), t112546, SITE(75776)); t112546; });
for (Walk t112547(({ Arr* t112548 = array(1); spread(t112548, get(self, NM(1473), SITE(75777))); Value{t112548}; })); t112547.next();) { Value q2_51162 = t112547.now();
if (truthy(({ const bool t112551 = !truthy(get(q2_51162, NM(838), SITE(75778))); !t112551 ? Value(t112551) : get(({ const Value t112549 = get(q2_51162, NM(922), SITE(75779)); ({ const Value t112550[] = {dt_51161}; invoke(t112549, NM(474), SITE(75780), t112550, uint32_t(1)); }); }), NM(838), SITE(75781)); }))) {
(void)({ const bool t112552 = true; set(q2_51162, NM(838), Value(t112552), SITE(75782)); t112552; });
}
}
(void)({ const Value t112555 = ({ const Value t112553 = get(self, NM(1473), SITE(75783)); ({ const Value t112554[] = {Value(function(w7966, "", 1, {}, 2))}; invoke(t112553, NM(4), SITE(75784), t112554, uint32_t(1)); }); }); set(self, NM(1473), t112555, SITE(75785)); t112555; });
for (Walk t112556(get(self, NM(168), SITE(75786))); t112556.next();) { Value a2_51164 = t112556.now();
{
if (less(get(a2_51164, NM(616), SITE(75787)), Value(0.0), 0)) {
(void)({ const double t112557 = 0.0; set(a2_51164, NM(616), Value(t112557), SITE(75788)); t112557; });
}
(void)({ const Value t112558 = a2_51164; const Value t112560 = get(t112558, NM(104), SITE(75789)); const Value t112561 = add(t112560, dt_51161); set(t112558, NM(104), t112561, SITE(75790)); t112561; });
if (truthy(({ const Value t112564 = ({ const Value t112562 = get(a2_51164, NM(926), SITE(75791)); !truthy(t112562) ? t112562 : Value(!truthy(get(a2_51164, NM(2663), SITE(75792)))); }); !truthy(t112564) ? t112564 : ({ Value t112563 = G.FOWL_777; element(t112563, get(a2_51164, NM(926), SITE(75793))); }); }))) {
{
double v_51165 = (less(dt_51161, Value(0.0), 1) ? (num(({ const Value t112565[] = {Value(({ Value t112569 = ({ const Value t112566 = get(a2_51164, NM(616), SITE(75794)); truthy(t112566) ? t112566 : Value(0.0); }); (num(t112569) - num(({ const Value t112568 = ({ const Value t112567 = get(a2_51164, NM(2674), SITE(75795)); !t112567.none() ? t112567 : get(a2_51164, NM(616), SITE(75796)); }); !t112568.none() ? t112568 : Value(0.0); }))); }))}; call(G.abs7_1023, undefined, t112565, uint32_t(1)); })) / num(dt_51161)) : 0.0);
(void)({ const Value t112573 = ({ const Value t112570[] = {({ Value t112572 = ({ const Value t112571 = get(a2_51164, NM(555), SITE(75797)); truthy(t112571) ? t112571 : Value(0.0); }); add(t112572, Value(((v_51165 > 0.4) ? (num(dt_51161) / 0.15) : ((-num(dt_51161)) / 0.4)))); })}; call(G.clamp5_1027, undefined, t112570, uint32_t(1)); }); set(a2_51164, NM(555), t112573, SITE(75798)); t112573; });
if (truthy(get(a2_51164, NM(555), SITE(75799)))) {
{
(void)({ const Value t112578 = ({ Value t112577 = ({ const Value t112574 = get(a2_51164, NM(799), SITE(75800)); truthy(t112574) ? t112574 : Value(0.0); }); add(t112577, Value(({ double t112576 = (num(dt_51161) * G.TAU18_1026); (t112576 * num(get(({ Value t112575 = G.FOWL_777; element(t112575, get(a2_51164, NM(926), SITE(75801))); }), NM(2440), SITE(75802)))); }))); }); set(a2_51164, NM(799), t112578, SITE(75803)); t112578; });
(void)({ const double t112579 = ((v_51165 > 0.4) ? 1.0 : 0.0); set(a2_51164, NM(113), Value(t112579), SITE(75804)); t112579; });
}
}
}
}
(void)({ const Value t112581 = ({ const Value t112580 = get(a2_51164, NM(616), SITE(75805)); truthy(t112580) ? t112580 : Value(0.0); }); set(a2_51164, NM(2674), t112581, SITE(75806)); t112581; });
if (truthy(({ const Value t112582 = get(a2_51164, NM(936), SITE(75807)); !truthy(t112582) ? t112582 : Value(!truthy(get(a2_51164, NM(450), SITE(75808)))); }))) {
(void)({ const Value t112583 = self; ({ const Value t112584[] = {a2_51164, dt_51161}; invoke(t112583, NM(2441), SITE(75809), t112584, uint32_t(2)); }); });
}
}
}
(void)({ const Value t112587 = ({ const Value t112585 = get(self, NM(168), SITE(75810)); ({ const Value t112586[] = {Value(function(w7967, "", 1, {}, 2))}; invoke(t112585, NM(4), SITE(75811), t112586, uint32_t(1)); }); }); set(self, NM(168), t112587, SITE(75812)); t112587; });
if (((less(get(self, NM(104), SITE(75813)), Value(420.0), 1) && !truthy(get(get(self, NM(869), SITE(75814)), NM(398), SITE(75815)))) && !truthy(get(get(self, NM(869), SITE(75816)), NM(74), SITE(75817))))) {
(void)({ const Value t112588 = Value(array()); set(self, NM(1473), t112588, SITE(75818)); t112588; });
}
return Value(less(lengthOf(get(self, NM(1473), SITE(75819)), SITE(75820)), Value(0.0), 1));
}
// follow 34757
Value w7968(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_51167 = c[0]; Value dt_51168 = c[1]; 
Value o_51169 = get(a2_51167, NM(936), SITE(75823)); Value L2_51170 = get(self, NM(852), SITE(75824));
if (truthy(get(o_51169, NM(908), SITE(75825)))) {
{
(void)({ const bool t112589 = true; set(a2_51167, NM(908), Value(t112589), SITE(75826)); t112589; });
return undefined;
}
}
(void)({ const Value t112590 = get(o_51169, NM(931), SITE(75827)); set(a2_51167, NM(931), t112590, SITE(75828)); t112590; });
(void)({ const Value t112591 = get(o_51169, NM(410), SITE(75829)); set(a2_51167, NM(410), t112591, SITE(75830)); t112591; });
if (truthy(get(o_51169, NM(931), SITE(75831)))) {
{
(void)({ const Value t112592 = get(o_51169, NM(0), SITE(75832)); set(a2_51167, NM(0), t112592, SITE(75833)); t112592; });
(void)({ const Value t112593 = get(o_51169, NM(88), SITE(75834)); set(a2_51167, NM(88), t112593, SITE(75835)); t112593; });
return undefined;
}
}
if (truthy(get(a2_51167, NM(903), SITE(75836)))) {
return undefined;
}
const Value t112595 = listOf(({ const Value t112594 = f1416(a2_51167); truthy(t112594) ? t112594 : listed({Value(0.3), Value(0.1)}); })); Value w_51171 = element(t112595, 0.0); Value h4_51172 = element(t112595, 1.0); double far6_51173 = ({ double t112600 = Jsign(num(({ const Value t112596 = get(a2_51167, NM(918), SITE(75837)); truthy(t112596) ? t112596 : Value(1.0); }))); (t112600 * num(({ const Value t112597[] = {({ const Value t112598[] = {({ const Value t112599 = get(a2_51167, NM(918), SITE(75838)); truthy(t112599) ? t112599 : Value(1.0); })}; call(G.abs7_1023, undefined, t112598, uint32_t(1)); }), add(w_51171, Value(0.32))}; call(G.max8_1022, undefined, t112597, uint32_t(2)); }))); });
Value X_51174 = ({ Value t112601 = get(o_51169, NM(0), SITE(75839)); add(t112601, Value((num((truthy(get(a2_51167, NM(937), SITE(75842))) ? Value((-num(get(o_51169, NM(96), SITE(75840))))) : get(o_51169, NM(96), SITE(75841)))) * far6_51173))); }); Value Z6_51175 = ({ const Value t112602[] = {({ const Value t112603[] = {Value(9.9), get(o_51169, NM(88), SITE(75843))}; call(G.min8_1021, undefined, t112603, uint32_t(2)); }), Value(((num(get(o_51169, NM(88), SITE(75844))) - 0.24) - num(h4_51172)))}; call(G.max8_1022, undefined, t112602, uint32_t(2)); });

if (truthy(({ const bool t112605 = (!truthy(get(L2_51170, NM(382), SITE(75845))) && !truthy(get(o_51169, NM(410), SITE(75846)))); !t112605 ? Value(t112605) : ({ Value t112604 = X_51174; f7969(t112604, Z6_51175, L2_51170, a2_51167, w_51171, h4_51172); }); }))) {
{
for (Walk t112606(listed({listed({Value(0.0), Value((-0.4))}), listed({Value(0.0), Value((-0.75))}), listed({Value(((-2.0) * ({ Value t112608 = X_51174; (num(t112608) - num(get(o_51169, NM(0), SITE(75847)))); }))), Value((-0.1))}), listed({Value(((-2.0) * ({ Value t112609 = X_51174; (num(t112609) - num(get(o_51169, NM(0), SITE(75848)))); }))), Value((-0.5))}), listed({Value(0.0), Value(0.5)})})); t112606.next();) { const Value t112607 = listOf(t112606.now()); Value u_51183 = element(t112607, 0.0); Value v_51184 = element(t112607, 1.0);
if ((less(add(Z6_51175, v_51184), Value(9.7), 1) && !truthy(({ Value t112610 = add(X_51174, u_51183); f7969(t112610, add(Z6_51175, v_51184), L2_51170, a2_51167, w_51171, h4_51172); })))) {
{
(void)(X_51174 = add(X_51174, u_51183));
(void)(Z6_51175 = add(Z6_51175, v_51184));
break;
}
}
}
}
}
double d_51177 = ({ Value t112611 = X_51174; (num(t112611) - num(get(a2_51167, NM(0), SITE(75849)))); }); double dz_51178 = ({ Value t112612 = Z6_51175; (num(t112612) - num(get(a2_51167, NM(88), SITE(75850)))); }); Value D9_51179 = ({ const Value t112613[] = {Value(d_51177), Value(dz_51178)}; call(G.hypot5_1024, undefined, t112613, uint32_t(2)); });
Value D02_51180 = D9_51179;
if (((less(D9_51179, Value(1.3), 1) && !truthy(get(o_51169, NM(410), SITE(75851)))) && !truthy(get(L2_51170, NM(382), SITE(75852))))) {
{
Value W8_51185 = ({ const Value t112614 = L2_51170; ({ const Value t112615[] = {get(a2_51167, NM(0), SITE(75853)), get(a2_51167, NM(88), SITE(75854)), X_51174, Z6_51175, a2_51167}; invoke(t112614, NM(1180), SITE(75855), t112615, uint32_t(5)); }); }); Value q2_51186 = ({ const Value t112620 = ({ const bool t112619 = less(({ const Value t112616[] = {Value(({ Value t112617 = element(element(W8_51185, 0.0), 0.0); (num(t112617) - num(get(a2_51167, NM(0), SITE(75856)))); })), Value(({ Value t112618 = element(element(W8_51185, 0.0), 1.0); (num(t112618) - num(get(a2_51167, NM(88), SITE(75857)))); }))}; call(G.hypot5_1024, undefined, t112616, uint32_t(2)); }), Value(0.15), 0); !t112619 ? Value(t112619) : element(W8_51185, 1.0); }); truthy(t112620) ? t112620 : element(W8_51185, 0.0); });
(void)(d_51177 = ({ Value t112621 = element(q2_51186, 0.0); (num(t112621) - num(get(a2_51167, NM(0), SITE(75858)))); }));
(void)(dz_51178 = ({ Value t112622 = element(q2_51186, 1.0); (num(t112622) - num(get(a2_51167, NM(88), SITE(75859)))); }));
(void)(D9_51179 = ({ const Value t112624 = ({ const Value t112623[] = {Value(d_51177), Value(dz_51178)}; call(G.hypot5_1024, undefined, t112623, uint32_t(2)); }); truthy(t112624) ? t112624 : Value(0.01); }));
}
}
if ((less(D9_51179, Value(0.12), 1) || (({ Value t112625 = get(o_51169, NM(93), SITE(75860)); !equal(t112625, ({ 0.0; undefined; })); }) && less(D9_51179, Value(0.02), 1)))) {
{
Value v_51187 = ({ const Value t112626[] = {Value((num(D02_51180) * 2.2)), Value(0.5), Value((truthy(get(o_51169, NM(311), SITE(75861))) ? 4.4 : 2.0))}; call(G.clamp5_1027, undefined, t112626, uint32_t(3)); }); Value q2_51188 = ({ const Value t112627[] = {D9_51179, Value((num(v_51187) * num(dt_51168)))}; call(G.min8_1021, undefined, t112627, uint32_t(2)); }); Value to_51189 = (truthy(({ const Value t112637 = ({ const Value t112636 = get(L2_51170, NM(382), SITE(75866)); truthy(t112636) ? t112636 : get(o_51169, NM(410), SITE(75867)); }); truthy(t112637) ? t112637 : Value(less(D02_51180, Value(9.0), 1)); })) ? listed({Value(({ double t112628 = d_51177; (t112628 / num(D9_51179)); })), Value(({ double t112629 = dz_51178; (t112629 / num(D9_51179)); }))}) : ({ const Value t112635 = ({ const Value t112630[] = {L2_51170, a2_51167, ({ Value t112631 = get(a2_51167, NM(0), SITE(75862)); add(t112631, Value(d_51177)); }), ({ Value t112632 = get(a2_51167, NM(88), SITE(75863)); add(t112632, Value(dz_51178)); }), made(SHAPE(58), {v_51187}), made(SHAPE(1356), {Value((less(get(a2_51167, NM(362), SITE(75864)), Value(6.0), 1) ? 0.5 : 1.0))})}; call(G.ahead_5594, undefined, t112630, uint32_t(6)); }); truthy(t112635) ? t112635 : ((less(D02_51180, Value(2.6), 1) && less(get(a2_51167, NM(362), SITE(75865)), Value(9.0), 1)) ? listed({Value(({ double t112633 = d_51177; (t112633 / num(D9_51179)); })), Value(({ double t112634 = dz_51178; (t112634 / num(D9_51179)); }))}) : null); }));
(void)({ const Value t112642 = (truthy(to_51189) ? ({ const Value t112638[] = {Value(0.0), Value(({ Value t112640 = ({ const Value t112639 = get(a2_51167, NM(362), SITE(75868)); truthy(t112639) ? t112639 : Value(0.0); }); (num(t112640) - (num(dt_51168) * 0.5)); }))}; call(G.max8_1022, undefined, t112638, uint32_t(2)); }) : add(({ const Value t112641 = get(a2_51167, NM(362), SITE(75869)); truthy(t112641) ? t112641 : Value(0.0); }), dt_51168)); set(a2_51167, NM(362), t112642, SITE(75870)); t112642; });
if (truthy(({ const bool t112650 = !truthy(to_51189); t112650 ? Value(t112650) : ({ const bool t112649 = (!truthy(get(a2_51167, NM(410), SITE(75871))) && less(D02_51180, Value(5.0), 0)); !t112649 ? Value(t112649) : ({ const Value t112643 = L2_51170; ({ const Value t112644[] = {({ Value t112646 = get(a2_51167, NM(0), SITE(75872)); add(t112646, Value(({ Value t112645 = element(to_51189, 0.0); (num(t112645) * num(add(q2_51188, Value(0.1)))); }))); }), ({ Value t112648 = get(a2_51167, NM(88), SITE(75873)); add(t112648, Value(({ Value t112647 = element(to_51189, 1.0); (num(t112647) * num(add(q2_51188, Value(0.1)))); }))); }), get(a2_51167, NM(0), SITE(75874)), get(a2_51167, NM(88), SITE(75875))}; invoke(t112643, NM(921), SITE(75876), t112644, uint32_t(4)); }); }); }); }))) {
{
(void)({ const Value t112651 = a2_51167; invoke(t112651, NM(502), SITE(75877), nullptr, uint32_t(0)); });
return undefined;
}
}
(void)({ const Value t112652 = a2_51167; const Value t112654 = get(t112652, NM(0), SITE(75878)); const Value t112655 = add(t112654, Value((num(element(to_51189, 0.0)) * num(q2_51188)))); set(t112652, NM(0), t112655, SITE(75879)); t112655; });
(void)({ const Value t112656 = a2_51167; const Value t112658 = get(t112656, NM(88), SITE(75880)); const Value t112659 = add(t112658, Value((num(element(to_51189, 1.0)) * num(q2_51188)))); set(t112656, NM(88), t112659, SITE(75881)); t112659; });
if ((less(({ const Value t112660[] = {Value(d_51177)}; call(G.abs7_1023, undefined, t112660, uint32_t(1)); }), Value(0.06), 1) && less(({ const Value t112661[] = {element(to_51189, 0.0)}; call(G.abs7_1023, undefined, t112661, uint32_t(1)); }), Value(0.3), 1))) {
(void)({ const double t112662 = (less(element(to_51189, 0.0), Value(0.0), 0) ? (-1.0) : 1.0); set(a2_51167, NM(96), Value(t112662), SITE(75882)); t112662; });
}
(void)({ const Value t112663 = listed({Value((num(element(to_51189, 0.0)) * num(v_51187))), Value((num(element(to_51189, 1.0)) * num(v_51187)))}); set(a2_51167, NM(963), t112663, SITE(75883)); t112663; });
(void)({ const Value t112664 = a2_51167; ({ const Value t112665[] = {q2_51188, v_51187}; invoke(t112664, NM(1685), SITE(75884), t112665, uint32_t(2)); }); });
(void)({ const double t112666 = 0.0; set(a2_51167, NM(738), Value(t112666), SITE(75885)); t112666; });
}
} else {
{
(void)({ const Value t112667 = a2_51167; invoke(t112667, NM(502), SITE(75886), nullptr, uint32_t(0)); });
if (({ Value t112668 = get(o_51169, NM(93), SITE(75887)); !equal(t112668, ({ 0.0; undefined; })); })) {
(void)({ const Value t112669 = get(o_51169, NM(96), SITE(75888)); set(a2_51167, NM(96), t112669, SITE(75889)); t112669; });
}
}
}
return undefined;
}
// function 35106
Value w8026(const Call& c) { Globals& G = *now_; (void)c;   const Value x_51350 = c.fn->held_()[0]; const Value h4_51354 = c.fn->held_()[1]; const Value z_51351 = c.fn->held_()[2];  Value s2_51355 = c[0]; 
return Value(((!equal(get(s2_51355, NM(18), SITE(76417)), TX(1322)) && ({ Value t113177 = ({ const Value t113176[] = {Value((num(get(s2_51355, NM(0), SITE(76418))) - num(x_51350)))}; call(G.abs7_1023, undefined, t113176, uint32_t(1)); }); less(t113177, add(get(s2_51355, NM(30), SITE(76419)), h4_51354), 0); })) && ({ Value t113179 = ({ const Value t113178[] = {Value((num(get(s2_51355, NM(88), SITE(76420))) - num(z_51351)))}; call(G.abs7_1023, undefined, t113178, uint32_t(1)); }); less(t113179, add(get(s2_51355, NM(766), SITE(76421)), Value(0.22)), 0); })));
}
// dirt 35432
Value w8086(const Call& c) { Globals& G = *now_; (void)c;     Value K_51622 = c[0]; Value a2_51623 = c[1]; Value x_51624 = c[2]; Value y_51625 = c[3]; Value m3_51626 = c[4]; Value t_51627 = c[5]; Value line8_51628 = c[6]; 
Value P14_51629 = ({ const Value t113672[] = {K_51622, a2_51623, x_51624, y_51625, m3_51626, line8_51628}; call(G.pen2_1045, undefined, t113672, uint32_t(6)); }); Value k_51630 = ({ const Value t113673 = get(a2_51623, NM(160), SITE(76772)); truthy(t113673) ? t113673 : Value(1.0); });
(void)({ const Value t113674 = P14_51629; ({ const Value t113675[] = {Value(0.0), Value((0.02 * num(k_51630))), Value((0.09 * num(k_51630))), Value((0.035 * num(k_51630))), ({ const Value t113676[] = {TX(6329)}; call(t_51627, undefined, t113676, uint32_t(1)); })}; invoke(t113674, NM(216), SITE(76773), t113675, uint32_t(5)); }); });
(void)({ const Value t113677 = P14_51629; ({ const Value t113678[] = {Value(0.01), Value((0.06 * num(k_51630))), Value((0.06 * num(k_51630))), Value((0.03 * num(k_51630))), ({ const Value t113679[] = {TX(6330)}; call(t_51627, undefined, t113679, uint32_t(1)); })}; invoke(t113677, NM(216), SITE(76774), t113678, uint32_t(5)); }); });
(void)({ const Value t113680 = P14_51629; ({ const Value t113681[] = {Value(0.0), Value((0.095 * num(k_51630))), Value((0.03 * num(k_51630))), Value((0.025 * num(k_51630))), ({ const Value t113682[] = {TX(6331)}; call(t_51627, undefined, t113682, uint32_t(1)); })}; invoke(t113680, NM(216), SITE(76775), t113681, uint32_t(5)); }); });
return undefined;
}
// drum 43247
Value w8340(const Call& c) { Globals& G = *now_; (void)c;      
return G.drum_1374;
}
// ease 43248
Value w8341(const Call& c) { Globals& G = *now_; (void)c;      
return G.ease5_1330;
}
// looks 43410
Value w8404(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_52846 = c[0]; Value b_52847 = c[1]; Value t116208 = c[2]; if (t116208.undef()) t116208 = Value(1.0); Value side7_52848 = t116208; 
Value out8_52849 = Value(array());
{ Value n3_52850 = ({ const Value t116210[] = {Value((num(a2_52846) / G.STEP5_1182))}; call(G.floor4_1185, undefined, t116210, uint32_t(1)); });
for (; less(Value(({ Value t116211 = n3_52850; (num(t116211) * G.STEP5_1182); })), b_52847, 0); (n3_52850 = Value((num(n3_52850) + 1.0)))) {
{
Value k_52851 = ({ const Value t116212 = self; ({ const Value t116213[] = {Value((({ Value t116214 = n3_52850; (num(t116214) * G.STEP5_1182); }) + 1.0)), side7_52848}; invoke(t116212, NM(70), SITE(78452), t116213, uint32_t(2)); }); }); Value q2_52852 = ({ const Value t116215 = out8_52849; ({ const Value t116216[] = {Value((-1.0))}; invoke(t116215, NM(6), SITE(78453), t116216, uint32_t(1)); }); });
if (truthy(({ const Value t116218 = q2_52852; !truthy(t116218) ? t116218 : Value(({ Value t116217 = get(get(q2_52852, NM(117), SITE(78454)), NM(179), SITE(78455)); equal(t116217, get(k_52851, NM(179), SITE(78456))); })); }))) {
(void)({ const Value t116222 = ({ const Value t116219[] = {b_52847, Value(({ double t116221 = ({ Value t116220 = n3_52850; (num(t116220) * G.STEP5_1182); }); (t116221 + G.STEP5_1182); }))}; call(G.min9_1187, undefined, t116219, uint32_t(2)); }); set(q2_52852, NM(76), t116222, SITE(78457)); t116222; });
} else {
(void)({ const Value t116223 = out8_52849; ({ const Value t116224[] = {made(SHAPE(1419), {({ const Value t116225[] = {a2_52846, Value(({ Value t116226 = n3_52850; (num(t116226) * G.STEP5_1182); }))}; call(G.max9_1188, undefined, t116225, uint32_t(2)); }), ({ const Value t116227[] = {b_52847, Value(({ double t116229 = ({ Value t116228 = n3_52850; (num(t116228) * G.STEP5_1182); }); (t116229 + G.STEP5_1182); }))}; call(G.min9_1187, undefined, t116227, uint32_t(2)); }), k_52851})}; invoke(t116223, NM(5), SITE(78458), t116224, uint32_t(1)); }); });
}
}
} }
return out8_52849;
}
// dirt2 43679
Value w8458(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value X_53155 = c[0]; 
return Value(equal(get(({ const Value t116775 = self; ({ const Value t116776[] = {X_53155}; invoke(t116775, NM(70), SITE(78663), t116776, uint32_t(1)); }); }), NM(9), SITE(78664)), TX(5)));
}
// fall 44262
Value w8513(const Call& c) { Globals& G = *now_; (void)c;     Value W8_53587 = c[0]; Value seed2_53588 = c[1]; Value ph_53589 = c[2]; 
Value r_53590 = ({ const Value t117419[] = {seed2_53588, Value(20.0)}; call(G.dice3_1225, undefined, t117419, uint32_t(2)); }); double d_53591 = ({ call(r_53590, undefined, nullptr, uint32_t(0)); ((-1.0)); }); double x02_53592 = (num(W8_53587) * num(((d_53591 > 0.0) ? ({ const Value t117420[] = {Value(0.5), Value(0.62)}; call(r_53590, undefined, t117420, uint32_t(2)); }) : ({ const Value t117421[] = {Value(0.38), Value(0.5)}; call(r_53590, undefined, t117421, uint32_t(2)); })))); double wide4_53593 = (num(W8_53587) * num(({ const Value t117422[] = {Value(0.16), Value(0.23)}; call(r_53590, undefined, t117422, uint32_t(2)); }))); Value top2_53594 = ({ const Value t117423[] = {Value(0.72), Value(0.84)}; call(r_53590, undefined, t117423, uint32_t(2)); }); Value long3_53595 = ({ const Value t117424[] = {Value(0.46), Value(0.62)}; call(r_53590, undefined, t117424, uint32_t(2)); }); Value slant_53596 = ({ const Value t117425[] = {Value(0.5), Value(0.95)}; call(r_53590, undefined, t117425, uint32_t(2)); }); Value s2_53597 = ({ const Value t117426[] = {Value(0.0), Value(9.0)}; call(r_53590, undefined, t117426, uint32_t(2)); });
return Value(function(w8514, "", 2, {s2_53597, ph_53589, top2_53594, long3_53595, Value(x02_53592), Value(d_53591), slant_53596, Value(wide4_53593)}, 2));
}
// paper 45202
Value w8570(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_53955 = c[0]; 
Value id_53956 = ({ double t118076 = (num(get(q2_53955, NM(594), SITE(79193))) * 1000.0); add(Value(t118076), get(q2_53955, NM(1134), SITE(79194))); });
Value m3_53957 = ({ const Value t118077 = get(self, NM(1649), SITE(79195)); ({ const Value t118078[] = {id_53956}; invoke(t118077, NM(159), SITE(79196), t118078, uint32_t(1)); }); });
if (!truthy(get(q2_53955, NM(653), SITE(79197)))) {
{
Value e_53958 = ({ Value t118079 = get(q2_53955, NM(594), SITE(79198)); f1665(t118079, get(q2_53955, NM(1134), SITE(79199)), undefined, undefined); });
(void)({ const Value t118080 = get(e_53958, NM(653), SITE(79200)); set(q2_53955, NM(653), t118080, SITE(79201)); t118080; });
(void)({ const Value t118081 = get(e_53958, NM(201), SITE(79202)); set(q2_53955, NM(201), t118081, SITE(79203)); t118081; });
(void)({ const bool t118082 = true; set(q2_53955, NM(1254), Value(t118082), SITE(79204)); t118082; });
}
}
if (!truthy(m3_53957)) {
{
if (less(get(get(self, NM(1649), SITE(79205)), NM(160), SITE(79206)), Value(8.0), 1)) {
(void)({ const Value t118083 = get(self, NM(1649), SITE(79207)); invoke(t118083, NM(161), SITE(79208), nullptr, uint32_t(0)); });
}
(void)(m3_53957 = ({ Value t118085; t118085 = ({ const Value t118086 = get(q2_53955, NM(201), SITE(79209)); const Value t118087 = get(t118086, NM(606), SITE(79210)); if (t118087.none()) goto L118084; ({ const Value t118088[] = {get(q2_53955, NM(594), SITE(79211)), get(q2_53955, NM(1134), SITE(79212))}; call(t118087, t118086, t118088, uint32_t(2)); }); }); L118084: t118085; }));
if (!truthy(({ Value t118090; t118090 = ({ const Value t118091 = m3_53957; if (t118091.none()) goto L118089; get(t118091, NM(607), SITE(79213)); }); L118089: t118090; }))) {
return null;
}
(void)({ const Value t118092 = get(self, NM(1649), SITE(79214)); ({ const Value t118093[] = {id_53956, m3_53957}; invoke(t118092, NM(162), SITE(79215), t118093, uint32_t(2)); }); });
}
}
return m3_53957;
}
// field 45700
Value w8589(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_54046 = c[0]; Value s2_54047 = c[1]; Value t_54048 = c[2]; Value o_54049 = c[3]; Value F6_54050 = c[4]; 
Value n1_54051 = ({ const Value t118332[] = {get(self, NM(86), SITE(79449)), Value(111.0), Value(({ double t118333 = (num(t_54048) * 0.31); (t118333 + (num(s2_54047) / 61000.0)); }))}; call(G.noise_30, undefined, t118332, uint32_t(3)); }); Value n22_54052 = ({ const Value t118334[] = {get(self, NM(86), SITE(79450)), Value(112.0), Value(({ double t118335 = (num(t_54048) * 0.23); (t118335 - (num(s2_54047) / 83000.0)); }))}; call(G.noise_30, undefined, t118334, uint32_t(3)); }); Value n3_54053 = ({ const Value t118336[] = {get(self, NM(86), SITE(79451)), Value(113.0), Value(({ double t118337 = (num(t_54048) * 0.37); (t118337 + (num(s2_54047) / 47000.0)); }))}; call(G.noise_30, undefined, t118336, uint32_t(3)); });
if (equal(name_54046, TX(3007))) {
{
(void)({ const Value t118338 = get(o_54049, NM(171), SITE(79452)); set(F6_54050, NM(171), t118338, SITE(79453)); t118338; });
(void)({ const Value t118339 = get(o_54049, NM(67), SITE(79454)); set(F6_54050, NM(83), t118339, SITE(79455)); t118339; });
(void)({ const Value t118340 = get(o_54049, NM(343), SITE(79456)); set(F6_54050, NM(343), t118340, SITE(79457)); t118340; });
(void)({ const Value t118341 = get(o_54049, NM(84), SITE(79458)); set(F6_54050, NM(84), t118341, SITE(79459)); t118341; });
(void)({ const Value t118342 = get(o_54049, NM(293), SITE(79460)); set(F6_54050, NM(245), t118342, SITE(79461)); t118342; });
(void)({ const Value t118343 = get(o_54049, NM(96), SITE(79462)); set(F6_54050, NM(96), t118343, SITE(79463)); t118343; });
(void)({ const double t118348 = ({ const double t118347 = ({ const double t118346 = ({ const double t118345 = ({ const double t118344 = 0.0; set(F6_54050, NM(429), Value(t118344), SITE(79464)); t118344; }); set(F6_54050, NM(1328), Value(t118345), SITE(79465)); t118345; }); set(F6_54050, NM(2710), Value(t118346), SITE(79466)); t118346; }); set(F6_54050, NM(175), Value(t118347), SITE(79467)); t118347; }); set(F6_54050, NM(1236), Value(t118348), SITE(79468)); t118348; });
(void)({ const Value t118350 = ({ const Value t118349[] = {Value(((num(get(o_54049, NM(293), SITE(79469))) - 4.0) / 9.0))}; call(G.clamp_25, undefined, t118349, uint32_t(1)); }); set(F6_54050, NM(1237), t118350, SITE(79470)); t118350; });
(void)({ const double t118351 = ((less(get(o_54049, NM(67), SITE(79472)), Value(0.75), 1) && less(get(o_54049, NM(84), SITE(79473)), Value(7.0), 1)) ? (0.67 * (num(get(o_54049, NM(67), SITE(79471))) - 0.55)) : 0.0); set(F6_54050, NM(1145), Value(t118351), SITE(79474)); t118351; });
double h4_54056 = Jmod(num(t_54048), 24.0); double early2_54057 = ({ Value t118354 = ({ const Value t118352[] = {Value(h4_54056), Value(2.5), Value(5.0)}; call(G.ease_28, undefined, t118352, uint32_t(3)); }); (num(t118354) * (1.0 - num(({ const Value t118353[] = {Value(h4_54056), Value(8.2), Value(10.5)}; call(G.ease_28, undefined, t118353, uint32_t(3)); })))); });
(void)({ const double t118368 = (((early2_54057 > 0.0) && less(get(o_54049, NM(67), SITE(79483)), Value(0.1), 0)) ? ({ double t118367 = ({ double t118365 = ({ double t118362 = ((truthy(({ Value t118356; t118356 = ({ const Value t118358 = ({ const Value t118357 = get(get(self, NM(63), SITE(79475)), NM(371), SITE(79476)); if (t118357.none()) goto L118355; element(t118357, get(o_54049, NM(355), SITE(79477))); }); if (t118358.none()) goto L118355; get(t118358, NM(458), SITE(79478)); }); L118355: t118356; })) ? 0.0 : 0.8) * early2_54057); (t118362 * num(({ const Value t118359[] = {({ const Value t118360[] = {get(self, NM(86), SITE(79479)), Value(91.0), Value(({ double t118361 = (num(s2_54047) / 7000.0); (t118361 + (std::floor((num(t_54048) / 24.0)) * 3.7)); }))}; call(G.noise_30, undefined, t118360, uint32_t(3)); }), Value(0.1), Value(0.55)}; call(G.ease_28, undefined, t118359, uint32_t(3)); }))); }); (t118365 * (1.0 - num(({ const Value t118363[] = {({ const Value t118364 = get(o_54049, NM(737), SITE(79480)); !t118364.none() ? t118364 : get(o_54049, NM(293), SITE(79481)); }), Value(3.5), Value(6.0)}; call(G.ease_28, undefined, t118363, uint32_t(3)); })))); }); (t118367 * (1.0 - num(({ const Value t118366[] = {get(o_54049, NM(171), SITE(79482)), Value(0.5), Value(0.9)}; call(G.ease_28, undefined, t118366, uint32_t(3)); })))); }) : 0.0); set(F6_54050, NM(1128), Value(t118368), SITE(79484)); t118368; });
Value c2_54058 = get(o_54049, NM(171), SITE(79485)); Value w_54059 = get(o_54049, NM(67), SITE(79486));
(void)({ const Value t118372 = ({ const Value t118369[] = {Value(({ double t118371 = ({ double t118370 = ((num(c2_54058) * 1.25) - 0.3); (t118370 + (0.2 * num(n1_54051))); }); (t118371 + (0.5 * num(w_54059))); }))}; call(G.clamp_25, undefined, t118369, uint32_t(1)); }); set(F6_54050, NM(1234), t118372, SITE(79487)); t118372; });
(void)({ const Value t118377 = ({ const Value t118373[] = {Value(({ double t118376 = (num(c2_54058) * 0.8); (t118376 + ({ double t118375 = (0.25 * num(n22_54052)); (t118375 * num(({ const Value t118374[] = {c2_54058, Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t118374, uint32_t(3)); }))); })); }))}; call(G.clamp_25, undefined, t118373, uint32_t(1)); }); set(F6_54050, NM(1235), t118377, SITE(79488)); t118377; });
(void)({ const Value t118380 = ({ const Value t118378[] = {Value(({ double t118379 = (0.42 + (0.75 * num(n3_54053))); (t118379 * (1.0 - (0.8 * num(w_54059)))); }))}; call(G.clamp_25, undefined, t118378, uint32_t(1)); }); set(F6_54050, NM(170), t118380, SITE(79489)); t118380; });
(void)({ const Value t118386 = ({ const Value t118381[] = {Value(({ double t118385 = ({ double t118382 = (1.12 - (0.95 * num(c2_54058))); (t118382 - (0.3 * num(w_54059))); }); (t118385 + ({ double t118384 = (0.3 * num(n22_54052)); (t118384 * num(({ const Value t118383[] = {c2_54058, Value(0.1), Value(0.4)}; call(G.ease_28, undefined, t118383, uint32_t(3)); }))); })); }))}; call(G.clamp_25, undefined, t118381, uint32_t(1)); }); set(F6_54050, NM(445), t118386, SITE(79490)); t118386; });
(void)({ const Value t118392 = ({ const Value t118387[] = {Value(({ double t118391 = ({ double t118388 = (1.05 - (0.8 * num(c2_54058))); (t118388 - (0.35 * num(w_54059))); }); (t118391 + ({ double t118390 = (0.55 * num(n1_54051)); (t118390 * num(({ const Value t118389[] = {c2_54058, Value(0.15), Value(0.5)}; call(G.ease_28, undefined, t118389, uint32_t(3)); }))); })); }))}; call(G.clamp_25, undefined, t118387, uint32_t(1)); }); set(F6_54050, NM(275), t118392, SITE(79491)); t118392; });
return F6_54050;
}
}
if (equal(name_54046, TX(6460))) {
{
Value q2_54060 = get(self, NM(2703), SITE(79492)); Value w_54061 = get(q2_54060, NM(83), SITE(79493)); double c2_54062 = ({ Value t118394 = get(q2_54060, NM(826), SITE(79494)); double t118395 = (0.92 * num(({ const Value t118393[] = {w_54061, Value(0.0), Value(0.22)}; call(G.ease_28, undefined, t118393, uint32_t(3)); }))); Jmax(Jmax(num(t118394), t118395), (0.5 * num(get(q2_54060, NM(1162), SITE(79495))))); });
(void)({ const double t118396 = c2_54062; set(F6_54050, NM(171), Value(t118396), SITE(79496)); t118396; });
(void)({ const Value t118397 = w_54061; set(F6_54050, NM(83), t118397, SITE(79497)); t118397; });
(void)({ const double t118398 = (0.12 * c2_54062); set(F6_54050, NM(343), Value(t118398), SITE(79498)); t118398; });
(void)({ const Value t118399 = get(o_54049, NM(84), SITE(79499)); set(F6_54050, NM(84), t118399, SITE(79500)); t118399; });
(void)({ const double t118400 = (30.0 * Jpow(num(get(q2_54060, NM(245), SITE(79501))), 1.4)); set(F6_54050, NM(245), Value(t118400), SITE(79502)); t118400; });
(void)({ const double t118403 = ({ double t118402 = (258.0 + (34.0 * num(({ const Value t118401[] = {get(self, NM(86), SITE(79503)), Value(92.0), Value((num(get(self, NM(105), SITE(79504))) / 420.0))}; call(G.noise_30, undefined, t118401, uint32_t(3)); })))); (t118402 * G.RAD5_1282); }); set(F6_54050, NM(96), Value(t118403), SITE(79505)); t118403; });
(void)({ const double t118407 = ({ const double t118406 = ({ const double t118405 = ({ const double t118404 = 0.0; set(F6_54050, NM(1328), Value(t118404), SITE(79506)); t118404; }); set(F6_54050, NM(2710), Value(t118405), SITE(79507)); t118405; }); set(F6_54050, NM(175), Value(t118406), SITE(79508)); t118406; }); set(F6_54050, NM(1236), Value(t118407), SITE(79509)); t118407; });
(void)({ const double t118411 = ({ Value t118410 = ({ const Value t118408[] = {get(F6_54050, NM(245), SITE(79510)), Value(25.0), Value(34.0)}; call(G.ease_28, undefined, t118408, uint32_t(3)); }); (num(t118410) * num(({ const Value t118409[] = {w_54061, Value(0.5), Value(0.9)}; call(G.ease_28, undefined, t118409, uint32_t(3)); }))); }); set(F6_54050, NM(429), Value(t118411), SITE(79511)); t118411; });
(void)({ const Value t118413 = ({ const Value t118412[] = {Value(((num(get(F6_54050, NM(245), SITE(79512))) - 4.0) / 14.0))}; call(G.clamp_25, undefined, t118412, uint32_t(1)); }); set(F6_54050, NM(1237), t118413, SITE(79513)); t118413; });
(void)({ const Value t118414 = get(q2_54060, NM(1162), SITE(79514)); set(F6_54050, NM(1145), t118414, SITE(79515)); t118414; });
(void)({ const double t118415 = (0.95 * Jpow(num(get(q2_54060, NM(1128), SITE(79516))), 1.7)); set(F6_54050, NM(1128), Value(t118415), SITE(79517)); t118415; });
(void)({ const Value t118417 = ({ const Value t118416[] = {Value((((c2_54062 * 1.25) - 0.3) + (0.5 * num(w_54061))))}; call(G.clamp_25, undefined, t118416, uint32_t(1)); }); set(F6_54050, NM(1234), t118417, SITE(79518)); t118417; });
(void)({ const Value t118419 = ({ const Value t118418[] = {Value((c2_54062 * 0.8))}; call(G.clamp_25, undefined, t118418, uint32_t(1)); }); set(F6_54050, NM(1235), t118419, SITE(79519)); t118419; });
(void)({ const Value t118422 = ({ const Value t118420[] = {Value(({ double t118421 = (0.42 + (0.4 * num(n3_54053))); (t118421 * (1.0 - (0.8 * num(w_54061)))); }))}; call(G.clamp_25, undefined, t118420, uint32_t(1)); }); set(F6_54050, NM(170), t118422, SITE(79520)); t118422; });
(void)({ const Value t118424 = ({ const Value t118423[] = {Value(((1.12 - (0.95 * c2_54062)) - (0.3 * num(w_54061))))}; call(G.clamp_25, undefined, t118423, uint32_t(1)); }); set(F6_54050, NM(445), t118424, SITE(79521)); t118424; });
(void)({ const Value t118426 = ({ const Value t118425[] = {Value(((1.05 - (0.8 * c2_54062)) - (0.35 * num(w_54061))))}; call(G.clamp_25, undefined, t118425, uint32_t(1)); }); set(F6_54050, NM(275), t118426, SITE(79522)); t118426; });
return F6_54050;
}
}
Value p_54054 = (equal(name_54046, TX(6461)) ? ({ const Value t118427 = get(self, NM(768), SITE(79523)); truthy(t118427) ? t118427 : get(G.P9_1289, NM(2725), SITE(79524)); }) : element(G.P9_1289, name_54046));
for (Walk t118428(G.KEYS_1292); t118428.next();) { Value k_54063 = t118428.now();
(void)({ const Value t118430 = ({ const Value t118429 = element(p_54054, k_54063); truthy(t118429) ? t118429 : Value(0.0); }); put(F6_54050, k_54063, t118430); t118430; });
}
{
Value l_54064 = (equal(name_54046, TX(6461)) ? null : element(G.LAYERS_1290, name_54046));
if (truthy(l_54064)) {
{
(void)({ const Value t118431 = element(l_54064, 0.0); set(F6_54050, NM(1234), t118431, SITE(79525)); t118431; });
(void)({ const Value t118434 = ({ const Value t118432[] = {Value(({ Value t118433 = element(l_54064, 1.0); (num(t118433) * (1.0 + (0.3 * num(n22_54052)))); }))}; call(G.clamp_25, undefined, t118432, uint32_t(1)); }); set(F6_54050, NM(1235), t118434, SITE(79526)); t118434; });
(void)({ const Value t118437 = ({ const Value t118435[] = {Value(({ Value t118436 = element(l_54064, 2.0); (num(t118436) * (1.0 + (1.1 * num(n3_54053)))); }))}; call(G.clamp_25, undefined, t118435, uint32_t(1)); }); set(F6_54050, NM(170), t118437, SITE(79527)); t118437; });
(void)({ const Value t118441 = ({ const Value t118438[] = {({ Value t118440 = element(l_54064, 3.0); add(t118440, Value(({ double t118439 = (0.22 * num(n22_54052)); (t118439 * num(element(l_54064, 1.0))); }))); })}; call(G.clamp_25, undefined, t118438, uint32_t(1)); }); set(F6_54050, NM(445), t118441, SITE(79528)); t118441; });
(void)({ const Value t118446 = ({ const Value t118442[] = {({ Value t118445 = element(l_54064, 4.0); add(t118445, Value(({ double t118444 = ({ double t118443 = (0.4 * num(n1_54051)); (t118443 * Jmin(1.0, (3.0 * num(element(l_54064, 4.0))))); }); (t118444 * (less(element(l_54064, 0.0), Value(0.3), 1) ? 1.0 : 0.1)); }))); })}; call(G.clamp_25, undefined, t118442, uint32_t(1)); }); set(F6_54050, NM(275), t118446, SITE(79529)); t118446; });
}
} else {
if (equal(({ Value t118448 = ({ Value t118447 = get(F6_54050, NM(1234), SITE(79530)); add(t118447, get(F6_54050, NM(1235), SITE(79531))); }); add(t118448, get(F6_54050, NM(170), SITE(79532))); }), Value(0.0))) {
{
(void)({ const Value t118449 = get(F6_54050, NM(171), SITE(79533)); set(F6_54050, NM(1234), t118449, SITE(79534)); t118449; });
}
}
}
}
(void)({ const Value t118451 = ({ const Value t118450 = get(p_54054, NM(343), SITE(79535)); !t118450.none() ? t118450 : Value((0.12 * num(get(F6_54050, NM(171), SITE(79536))))); }); set(F6_54050, NM(343), t118451, SITE(79537)); t118451; });
Value T4_54055 = (equal(name_54046, TX(6461)) ? ({ Value t118454 = get(p_54054, NM(84), SITE(79538)); add(t118454, Value((0.0065 * ({ Value t118453 = ({ const Value t118452 = get(p_54054, NM(1238), SITE(79539)); !t118452.none() ? t118452 : Value(500.0); }); (num(t118453) - num(get(o_54049, NM(344), SITE(79540)))); })))); }) : get(o_54049, NM(84), SITE(79541)));
if (!equal(name_54046, TX(6461))) {
{
if ((({ Value t118455 = get(p_54054, NM(886), SITE(79542)); !equal(t118455, ({ 0.0; undefined; })); }) && ({ Value t118456 = T4_54055; less(t118456, get(p_54054, NM(886), SITE(79543)), 1); }))) {
(void)(T4_54055 = Value(({ Value t118458 = get(p_54054, NM(886), SITE(79544)); Jmax(num(t118458), ({ Value t118457 = T4_54055; (num(t118457) - num(get(p_54054, NM(893), SITE(79545)))); })); })));
}
if ((({ Value t118459 = get(p_54054, NM(1256), SITE(79546)); !equal(t118459, ({ 0.0; undefined; })); }) && ({ Value t118460 = T4_54055; less(t118460, get(p_54054, NM(1256), SITE(79547)), 0); }))) {
(void)(T4_54055 = Value(({ Value t118462 = get(p_54054, NM(1256), SITE(79548)); Jmin(num(t118462), num(({ Value t118461 = T4_54055; add(t118461, get(p_54054, NM(626), SITE(79549))); }))); })));
}
if ((({ Value t118463 = get(p_54054, NM(2535), SITE(79550)); !equal(t118463, ({ 0.0; undefined; })); }) && ({ Value t118464 = T4_54055; less(t118464, get(p_54054, NM(2535), SITE(79551)), 0); }))) {
(void)(T4_54055 = Value(({ Value t118465 = get(p_54054, NM(2535), SITE(79552)); Jmin(num(t118465), num(add(T4_54055, Value(10.0)))); })));
}
}
}
(void)({ const Value t118466 = T4_54055; set(F6_54050, NM(84), t118466, SITE(79553)); t118466; });
(void)({ const Value t118470 = ({ const Value t118469 = get(p_54054, NM(96), SITE(79554)); !t118469.none() ? t118469 : Value(({ double t118468 = (258.0 + (34.0 * num(({ const Value t118467[] = {get(self, NM(86), SITE(79555)), Value(92.0), Value((num(get(self, NM(105), SITE(79556))) / 420.0))}; call(G.noise_30, undefined, t118467, uint32_t(3)); })))); (t118468 * G.RAD5_1282); })); }); set(F6_54050, NM(96), t118470, SITE(79557)); t118470; });
if (truthy(get(p_54054, NM(1590), SITE(79558)))) {
{
Value q2_54065 = ({ const Value t118471[] = {Value(({ double t118475 = (num(({ const Value t118472[] = {get(self, NM(86), SITE(79559)), Value(93.0), Value(({ Value t118473 = add(s2_54047, Value((num(get(self, NM(105), SITE(79560))) * 9.0))); (num(t118473) / num(get(p_54054, NM(1590), SITE(79561)))); }))}; call(G.noise_30, undefined, t118472, uint32_t(3)); })) * 0.8); (t118475 + (num(({ const Value t118474[] = {get(self, NM(86), SITE(79562)), Value(94.0), Value((num(s2_54047) / (num(get(p_54054, NM(1590), SITE(79563))) * 0.3)))}; call(G.noise_30, undefined, t118474, uint32_t(3)); })) * 0.3)); })), Value((-0.45)), Value(0.25)}; call(G.ease_28, undefined, t118471, uint32_t(3)); });
(void)({ const Value t118476 = F6_54050; const Value t118478 = get(t118476, NM(83), SITE(79564)); const double t118479 = (num(t118478) * (0.12 + (0.88 * num(q2_54065)))); set(t118476, NM(83), Value(t118479), SITE(79565)); t118479; });
(void)({ const Value t118480 = F6_54050; const Value t118482 = get(t118480, NM(1236), SITE(79566)); const double t118483 = (num(t118482) * num((less(q2_54065, Value(0.6), 1) ? Value(1.0) : ({ const Value t118484[] = {q2_54065, Value(0.3), Value(0.6)}; call(G.ease_28, undefined, t118484, uint32_t(3)); })))); set(t118480, NM(1236), Value(t118483), SITE(79567)); t118483; });
}
}
if (truthy(get(F6_54050, NM(1128), SITE(79568)))) {
(void)({ const Value t118485 = F6_54050; const Value t118487 = get(t118485, NM(1128), SITE(79569)); const double t118488 = (num(t118487) * num(({ const Value t118489[] = {Value(({ double t118492 = (0.78 + (0.34 * num(({ const Value t118490[] = {get(self, NM(86), SITE(79570)), Value(95.0), Value((num(s2_54047) / 900.0))}; call(G.noise_30, undefined, t118490, uint32_t(3)); })))); (t118492 + (0.3 * num(({ const Value t118491[] = {get(self, NM(86), SITE(79571)), Value(96.0), Value((num(s2_54047) / 260.0))}; call(G.noise_30, undefined, t118491, uint32_t(3)); })))); }))}; call(G.clamp_25, undefined, t118489, uint32_t(1)); }))); set(t118485, NM(1128), Value(t118488), SITE(79572)); t118488; });
}
if (equal(name_54046, TX(6463))) {
{
Value e_54066 = get(self, NM(783), SITE(79573));
(void)({ const Value t118493 = F6_54050; const Value t118495 = get(t118493, NM(245), SITE(79574)); const double t118496 = (num(t118495) * num(({ const Value t118497[] = {Value(1.0), Value(0.07), e_54066}; call(G.mix_26, undefined, t118497, uint32_t(3)); }))); set(t118493, NM(245), Value(t118496), SITE(79575)); t118496; });
(void)({ const Value t118498 = F6_54050; const Value t118500 = get(t118498, NM(83), SITE(79576)); const double t118501 = (num(t118500) * (1.0 - num(e_54066))); set(t118498, NM(83), Value(t118501), SITE(79577)); t118501; });
(void)({ const Value t118503 = ({ const Value t118502[] = {Value(1.0), Value(0.32), e_54066}; call(G.mix_26, undefined, t118502, uint32_t(3)); }); set(F6_54050, NM(171), t118503, SITE(79578)); t118503; });
(void)({ const Value t118505 = ({ const Value t118504[] = {get(F6_54050, NM(1234), SITE(79579)), Value(0.2), e_54066}; call(G.mix_26, undefined, t118504, uint32_t(3)); }); set(F6_54050, NM(1234), t118505, SITE(79580)); t118505; });
(void)({ const Value t118507 = ({ const Value t118506[] = {get(F6_54050, NM(1235), SITE(79581)), Value(0.2), e_54066}; call(G.mix_26, undefined, t118506, uint32_t(3)); }); set(F6_54050, NM(1235), t118507, SITE(79582)); t118507; });
(void)({ const Value t118509 = ({ const Value t118508[] = {get(F6_54050, NM(170), SITE(79583)), Value(0.5), e_54066}; call(G.mix_26, undefined, t118508, uint32_t(3)); }); set(F6_54050, NM(170), t118509, SITE(79584)); t118509; });
(void)({ const Value t118511 = ({ const Value t118510[] = {get(F6_54050, NM(445), SITE(79585)), Value(0.8), e_54066}; call(G.mix_26, undefined, t118510, uint32_t(3)); }); set(F6_54050, NM(445), t118511, SITE(79586)); t118511; });
(void)({ const Value t118513 = ({ const Value t118512[] = {get(F6_54050, NM(275), SITE(79587)), Value(0.1), e_54066}; call(G.mix_26, undefined, t118512, uint32_t(3)); }); set(F6_54050, NM(275), t118513, SITE(79588)); t118513; });
(void)({ const Value t118514 = F6_54050; const Value t118516 = get(t118514, NM(1237), SITE(79589)); const double t118517 = (num(t118516) * (1.0 - num(e_54066))); set(t118514, NM(1237), Value(t118517), SITE(79590)); t118517; });
if (({ Value t118518 = get(self, NM(1117), SITE(79591)); less(t118518, Value((G.EYE3_1304 + 100.0)), 1); })) {
(void)({ const Value t118519 = F6_54050; const Value t118521 = get(t118519, NM(96), SITE(79592)); const Value t118522 = add(t118521, Value(M_PI)); set(t118519, NM(96), t118522, SITE(79593)); t118522; });
}
}
}
return F6_54050;
}
// function 46963
Value w8680(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value K_54527 = c.fn->held_()[0]; const Value z_54534 = c.fn->held_()[1]; const Value here3_54529 = c.fn->held_()[2]; const double X_54533 = num(c.fn->held_()[3]); const Value S37_54531 = c.fn->held_()[4]; Box* i_54532 = reinterpret_cast<Box*>(c.fn->held_()[5].b);   
double m3_54535 = ({ Value t120242 = get(K_54527, NM(166), SITE(81050)); (num(t120242) / num(add(z_54534, get(K_54527, NM(257), SITE(81051))))); }); const Value t120243 = K_54527; needObject(t120243); Value c2_54536 = get(t120243, NM(110), SITE(81052));
(void)({ const Value t120244 = c2_54536; invoke(t120244, NM(54), SITE(81053), nullptr, uint32_t(0)); });
(void)({ const Value t120246 = ({ const Value t120245[] = {get(here3_54529, NM(2721), SITE(81054)), Value(1.4), Value(2.4)}; call(G.ease_28, undefined, t120245, uint32_t(3)); }); set(c2_54536, NM(163), t120246, SITE(81055)); t120246; });
(void)({ const Value t120247 = c2_54536; ({ const Value t120248[] = {({ const Value t120249 = K_54527; ({ const Value t120250[] = {Value(X_54533), z_54534}; invoke(t120249, NM(268), SITE(81056), t120250, uint32_t(2)); }); }), ({ const Value t120251 = K_54527; ({ const Value t120252[] = {({ const Value t120253 = get(self, NM(30), SITE(81057)); ({ const Value t120254[] = {Value(X_54533)}; invoke(t120253, NM(344), SITE(81058), t120254, uint32_t(1)); }); }), z_54534}; invoke(t120251, NM(269), SITE(81059), t120252, uint32_t(2)); }); })}; invoke(t120247, NM(165), SITE(81060), t120248, uint32_t(2)); }); });
(void)({ const Value t120255 = c2_54536; ({ const Value t120256[] = {Value(m3_54535), Value((-m3_54535))}; invoke(t120255, NM(137), SITE(81061), t120256, uint32_t(2)); }); });
(void)({ const double t120257 = (0.9 / m3_54535); set(c2_54536, NM(144), Value(t120257), SITE(81062)); t120257; });
(void)({ const Value t120259 = ({ const Value t120258 = TX(72); set(c2_54536, NM(139), t120258, SITE(81063)); t120258; }); set(c2_54536, NM(138), t120259, SITE(81064)); t120259; });
(void)({ const Value t120260 = get(K_54527, NM(205), SITE(81065)); set(c2_54536, NM(140), t120260, SITE(81066)); t120260; });
(void)({ const Value t120261 = self; ({ const Value t120262[] = {c2_54536, Value(function(w8681, "", 2, {K_54527, z_54534, self}, 2)), ({ const Value t120263[] = {S37_54531, Value(1342.0), i_54532->v}; call(G.hash_29, undefined, t120263, uint32_t(3)); }), Value(1.0)}; invoke(t120261, NM(2100), SITE(81067), t120262, uint32_t(4)); }); });
(void)({ const Value t120264 = c2_54536; invoke(t120264, NM(61), SITE(81068), nullptr, uint32_t(0)); });
return undefined;
}
// lying 48228
Value w8787(const Call& c) { (void)c;     Value p_55630 = c[0]; Value n3_55631 = c[1]; Value t122143 = c[2]; if (t122143.undef()) t122143 = Value(object()); Value s2_55632 = t122143; 
{ double i_55633 = 0.0;
for (; less(Value(i_55633), n3_55631, 0); (i_55633 = (i_55633 + 1.0))) {
{
double o_55634 = ((Jmod((i_55633 * 37.0), 5.0) - 2.0) * 0.008);
(void)({ const Value t122145 = p_55630; ({ const Value t122146[] = {Value(((-0.315) + o_55634)), Value((i_55633 * 0.205)), Value(0.63), Value(0.2), ({ const Value t122147 = p_55630; ({ const Value t122148[] = {Value(0.0), Value((i_55633 * 0.205)), Value(0.0), Value(((i_55633 * 0.205) + 0.2)), listed({Value(0.0), TX(1619)}), listed({Value(0.55), TX(211)}), listed({Value(1.0), TX(6487)})}; invoke(t122147, NM(201), SITE(82630), t122148, uint32_t(7)); }); }), Value(1.0), Value(0.07)}; invoke(t122145, NM(108), SITE(82631), t122146, uint32_t(7)); }); });
{ double q2_55635 = (-4.0);
for (; (q2_55635 < 5.0); (q2_55635 = (q2_55635 + 1.0))) {
(void)({ const Value t122150 = p_55630; ({ const Value t122151[] = {listed({listed({Value(((q2_55635 * 0.066) + o_55634)), Value(((i_55633 * 0.205) + 0.035))}), listed({Value(({ double t122152 = ((q2_55635 * 0.066) + o_55634); (t122152 + (truthy(double(i32(q2_55635) & i32(1.0))) ? 0.02 : (-0.02))); })), Value(((i_55633 * 0.205) + 0.165))})}), TX(6488), Value(0.008)}; invoke(t122150, NM(168), SITE(82632), t122151, uint32_t(3)); }); });
} }
(void)({ const Value t122153 = p_55630; ({ const Value t122154[] = {listed({listed({Value(((-0.27) + o_55634)), Value(((i_55633 * 0.205) + 0.18))}), listed({Value((0.27 + o_55634)), Value(((i_55633 * 0.205) + 0.18))})}), TX(6489), Value(0.01)}; invoke(t122153, NM(168), SITE(82633), t122154, uint32_t(3)); }); });
}
} }
return undefined;
}
// silencer 48443
Value w8804(const Call& c) { Globals& G = *now_; (void)c;     Value p_55685 = c[0]; Value t122336 = c[1]; if (t122336.undef()) t122336 = Value(object()); Value s2_55686 = t122336; 
Value C4_55687 = (truthy(get(s2_55686, NM(1254), SITE(82732))) ? TX(1643) : TX(3566));
(void)({ const Value t122337 = p_55685; ({ const Value t122338[] = {listed({listed({Value(0.3), Value(0.1)}), listed({Value(0.75), Value(0.12)}), listed({Value(1.05), Value(0.1)})}), (truthy(get(s2_55686, NM(1254), SITE(82733))) ? TX(4052) : G.RUST_1337), Value(0.05)}; invoke(t122337, NM(223), SITE(82734), t122338, uint32_t(3)); }); });
(void)({ const Value t122339 = p_55685; ({ const Value t122340[] = {Value((-0.28)), Value(0.02), Value(0.58), Value(0.17), ({ const Value t122341 = p_55685; ({ const Value t122342[] = {Value(0.0), Value(0.02), Value(0.0), Value(0.19), listed({Value(0.0), TX(6520)}), listed({Value(0.6), C4_55687}), listed({Value(1.0), (truthy(get(s2_55686, NM(1254), SITE(82735))) ? TX(6521) : TX(6522))})}; invoke(t122341, NM(201), SITE(82736), t122342, uint32_t(7)); }); }), Value(1.0), Value(0.06)}; invoke(t122339, NM(108), SITE(82737), t122340, uint32_t(7)); }); });
(void)({ const Value t122343 = p_55685; ({ const Value t122344[] = {listed({listed({Value((-0.28)), Value(0.1)}), listed({Value((-0.42)), Value(0.1)})}), C4_55687, Value(0.055)}; invoke(t122343, NM(223), SITE(82738), t122344, uint32_t(3)); }); });
if (!truthy(get(s2_55686, NM(1254), SITE(82739)))) {
{
(void)({ const Value t122345 = p_55685; ({ const Value t122346[] = {Value((-0.08)), Value(0.1), Value(0.035), TX(6523), Value(0.0)}; invoke(t122345, NM(94), SITE(82740), t122346, uint32_t(5)); }); });
(void)({ const Value t122347 = p_55685; ({ const Value t122348[] = {Value(0.12), Value(0.06), Value(0.016), TX(6523), Value(0.0)}; invoke(t122347, NM(94), SITE(82741), t122348, uint32_t(5)); }); });
}
}
return undefined;
}
// tan 51547
Value w9024(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_56557 = c.fn->held_()[0]; const Value H6_56572 = c.fn->held_()[1];  Value q2_56576 = c[0]; 
return Value(((num(({ const Value t124430 = self; ({ const Value t124431[] = {get(i_56557, NM(64), SITE(84060)), q2_56576}; invoke(t124430, NM(6), SITE(84061), t124431, uint32_t(2)); }); })) - num(H6_56572)) / num(q2_56576)));
}
// at 51568
Value w9026(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_56583 = c[0]; Value z_56584 = c[1]; 
double n3_56585 = 0.0;
while ((({ double t124439 = n3_56585; (t124439 < (num(lengthOf(G.Z3_1537, SITE(84062))) - 1.0)); }) && less(({ Value t124440 = G.Z3_1537; element(t124440, (n3_56585 + 1.0)); }), z_56584, 3))) {
(n3_56585 = (n3_56585 + 1.0));
}
double u_56586 = (({ double t124446 = (n3_56585 + 1.0); less(Value(t124446), lengthOf(G.Z3_1537, SITE(84063)), 0); }) ? ({ double t124445 = (num(z_56584) - num(({ Value t124441 = G.Z3_1537; element(t124441, n3_56585); }))); (t124445 / ({ Value t124444 = ({ Value t124442 = G.Z3_1537; element(t124442, (n3_56585 + 1.0)); }); (num(t124444) - num(({ Value t124443 = G.Z3_1537; element(t124443, n3_56585); }))); })); }) : 0.0); Value a2_56587 = element(({ const Value t124447 = self; ({ const Value t124448[] = {X_56583, ({ Value t124449 = G.Z3_1537; element(t124449, n3_56585); }), Value((700.0 + n3_56585))}; invoke(t124447, NM(344), SITE(84064), t124448, uint32_t(3)); }); }), 0.0);
return ((u_56586 > 0.01) ? ({ const Value t124450[] = {a2_56587, element(({ const Value t124451 = self; ({ const Value t124452[] = {X_56583, ({ Value t124453 = G.Z3_1537; element(t124453, (n3_56585 + 1.0)); }), Value((701.0 + n3_56585))}; invoke(t124451, NM(344), SITE(84065), t124452, uint32_t(3)); }); }), 0.0), Value(u_56586)}; call(G.mix_26, undefined, t124450, uint32_t(3)); }) : a2_56587);
}
// function 51792
Value w9057(const Call& c) { Globals& G = *now_; (void)c;     Value s2_56769 = c[0]; 
return ({ const Value t124708[] = {s2_56769, Value((0.29 + (0.09 * num(({ const Value t124709[] = {s2_56769, Value(9.0)}; call(G.hash_29, undefined, t124709, uint32_t(2)); }))))), Value(0.17)}; call(G.crown_1554, undefined, t124708, uint32_t(3)); });
}
// function 51792
Value w9058(const Call& c) { Globals& G = *now_; (void)c;     Value s2_56770 = c[0]; 
return ({ const Value t124710[] = {add(s2_56770, Value(20.0))}; call(G.firBig_1556, undefined, t124710, uint32_t(1)); });
}
// function 51811
Value w9061(const Call& c) { (void)c;   Box* l_56781 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g_56783 = c[0]; Value z_56784 = c[1]; 
return ({ const Value t124796 = get(get(l_56781->v, NM(560), SITE(84238)), NM(1316), SITE(84239)); ({ const Value t124797[] = {g_56783, z_56784}; invoke(t124796, NM(1397), SITE(84240), t124797, uint32_t(2)); }); });
}
// function 57323
Value w9219(const Call& c) { (void)c;     Value R3_57751 = c[0]; 
return Value((truthy(get(R3_57751, NM(2707), SITE(85769))) ? 1.0 : 0.0));
}
// function 57466
Value w9231(const Call& c) { (void)c;     Value v_57819 = c[0]; 
return Value((num(v_57819) * 0.62));
}
// function 59408
Value w9406(const Call& c) { Globals& G = *now_; (void)c;   const Value K_58500 = c.fn->held_()[0]; const Value i_58501 = c.fn->held_()[1]; const Value r_58503 = c.fn->held_()[2];   
return ({ const Value t128787[] = {K_58500, i_58501, Value((-0.6)), Value((num(get(i_58501, NM(88), SITE(86640))) - 5.0)), Value(Jmod(num(get(i_58501, NM(86), SITE(86641))), 97.0)), made(SHAPE(547), {(less(({ const Value t128788[] = {Value(7.0)}; call(r_58503, undefined, t128788, uint32_t(1)); }), Value(0.5), 0) ? TX(49) : TX(51))})}; call(G.people2_1764, undefined, t128787, uint32_t(6)); });
}
// function 59443
Value w9410(const Call& c) { Globals& G = *now_; (void)c;   const Value K_58518 = c.fn->held_()[0]; const Value i_58519 = c.fn->held_()[1];   
return ({ const Value t128867[] = {K_58518, i_58519, Value(3.4), Value((num(get(i_58519, NM(88), SITE(86694))) - 4.5)), Value(Jmod(num(get(i_58519, NM(86), SITE(86695))), 89.0)), made(SHAPE(1524), {TX(51), TX(613)})}; call(G.people2_1764, undefined, t128867, uint32_t(6)); });
}
// function 62496
Value w9662(const Call& c) { (void)c;   const double x_59734 = num(c.fn->held_()[0]); const double d_59733 = num(c.fn->held_()[1]);  const Value t131851 = listOf(c[0]); Value a2_59740 = element(t131851, 0.0); Value b_59741 = element(t131851, 1.0); 
return listed({Value((x_59734 + (num(a2_59740) * d_59733))), Value((num(b_59741) - 0.4))});
}
// lakesail 63327
Value w9734(const Call& c) { Globals& G = *now_; (void)c;     Value K_60220 = c[0]; Value i_60221 = c[1]; Value T4_60222 = c[2]; 
if (less(get(({ const Value t133284 = get(K_60220, NM(101), SITE(89446)); ({ const Value t133285[] = {get(i_60221, NM(64), SITE(89447)), Value(13.0)}; invoke(t133284, NM(6), SITE(89448), t133285, uint32_t(2)); }); }), NM(84), SITE(89449)), Value(5.0), 0)) {
return undefined;
}
Value o_60223 = ({ const Value t133286[] = {K_60220, i_60221, T4_60222, Value(1.2), Value(420.0)}; call(G.afloat2_1610, undefined, t133286, uint32_t(5)); });
if (!truthy(o_60223)) {
return undefined;
}
Value P14_60224 = ({ const Value t133287[] = {K_60220, get(o_60223, NM(809), SITE(89450)), made(SHAPE(1492), {get(o_60223, NM(96), SITE(89451)), Value(Jmax(1.0, (1.6 / num(get(o_60223, NM(200), SITE(89452))))))})}; call(G.kit3_1879, undefined, t133287, uint32_t(3)); });
for (Walk t133288(listed({listed({Value(0.0), Value(1.0), listed({Value(240.0), Value(238.0), Value(230.0)})}), listed({Value(17.0), Value(0.8), listed({Value(206.0), Value(96.0), Value(66.0)})}), listed({Value((-20.0)), Value(0.7), listed({Value(236.0), Value(236.0), Value(230.0)})})})); t133288.next();) { const Value t133289 = listOf(t133288.now()); Value a2_60225 = element(t133289, 0.0); Value k_60226 = element(t133289, 1.0); Value q2_60227 = element(t133289, 2.0);
{
double e_60228 = (0.04 * std::sin(num(add(Value((num(get(K_60220, NM(105), SITE(89453))) * 0.8)), a2_60225))));
(void)({ const Value t133290 = P14_60224; ({ const Value t133291[] = {listed({listed({Value((num(a2_60225) - (3.4 * num(k_60226)))), Value(0.0)}), listed({Value((num(a2_60225) - (3.7 * num(k_60226)))), Value((0.8 * num(k_60226)))}), listed({add(a2_60225, Value((3.6 * num(k_60226)))), Value((0.9 * num(k_60226)))}), listed({add(a2_60225, Value((2.8 * num(k_60226)))), Value(0.0)})}), listed({Value(236.0), Value(236.0), Value(232.0)})}; invoke(t133290, NM(211), SITE(89454), t133291, uint32_t(2)); }); });
(void)({ const Value t133292 = P14_60224; ({ const Value t133293[] = {listed({listed({Value(({ double t133294 = (num(a2_60225) - 0.1); (t133294 + ((10.0 * num(k_60226)) * e_60228)); })), Value((10.4 * num(k_60226)))}), listed({Value((num(a2_60225) - 0.1)), Value((1.4 * num(k_60226)))}), listed({Value((num(a2_60225) - (3.2 * num(k_60226)))), Value((1.5 * num(k_60226)))})}), q2_60227}; invoke(t133292, NM(211), SITE(89455), t133293, uint32_t(2)); }); });
(void)({ const Value t133295 = P14_60224; ({ const Value t133296[] = {listed({listed({({ Value t133297 = add(a2_60225, Value(0.2)); add(t133297, Value(((9.0 * num(k_60226)) * e_60228))); }), Value((9.0 * num(k_60226)))}), listed({add(a2_60225, Value(0.2)), Value((1.5 * num(k_60226)))}), listed({add(a2_60225, Value((3.2 * num(k_60226)))), Value((1.3 * num(k_60226)))})}), listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t133295, NM(211), SITE(89456), t133296, uint32_t(2)); }); });
(void)({ const Value t133298[] = {K_60220, P14_60224, Value((num(a2_60225) - (3.0 * num(k_60226)))), add(a2_60225, Value((3.0 * num(k_60226)))), Value(1.1)}; call(G.mirror_286, undefined, t133298, uint32_t(5)); });
}
}
(void)({ const double t133299 = 1.0; set(get(K_60220, NM(110), SITE(89457)), NM(163), Value(t133299), SITE(89458)); t133299; });
return undefined;
}
// pivot 63654
Value w9765(const Call& c) { Globals& G = *now_; (void)c;     Value K_60432 = c[0]; Value i_60433 = c[1]; Value T4_60434 = c[2]; 
Value P14_60435 = ({ const Value t133875[] = {K_60432, T4_60434, made(SHAPE(177), {Value((less(({ const Value t133876 = T4_60434; ({ const Value t133877[] = {Value(1.0)}; invoke(t133876, NM(108), SITE(89754), t133877, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1879, undefined, t133875, uint32_t(3)); }); double n3_60436 = 6.0; double W8_60437 = 26.0; bool wet__60438 = (less(get(get(K_60432, NM(102), SITE(89755)), NM(84), SITE(89756)), Value(4.0), 1) && less(get(({ const Value t133878 = get(K_60432, NM(101), SITE(89757)); ({ const Value t133879[] = {get(i_60433, NM(64), SITE(89758)), Value(12.0)}; invoke(t133878, NM(6), SITE(89759), t133879, uint32_t(2)); }); }), NM(84), SITE(89760)), Value(4.0), 1));
(void)({ const Value t133880 = P14_60435; ({ const Value t133881[] = {listed({listed({Value((-90.0)), Value((-4.0))}), listed({Value((-84.0)), Value(0.2)}), listed({Value(84.0), Value(0.2)}), listed({Value(92.0), Value((-4.0))})}), ({ const Value t133882 = K_60432; ({ const Value t133883[] = {listed({Value(100.0), Value(146.0), Value(60.0)}), Value(0.8)}; invoke(t133882, NM(253), SITE(89761), t133883, uint32_t(2)); }); }), Value(false)}; invoke(t133880, NM(211), SITE(89762), t133881, uint32_t(3)); }); });
if (wet__60438) {
{ double e_60441 = 0.0;
for (; (e_60441 < (n3_60436 * 5.0)); (e_60441 = (e_60441 + 1.0))) {
{
double a2_60442 = ((-76.0) + ((e_60441 * W8_60437) / 5.0)); Value g_60443 = ({ const Value t133885 = get(K_60432, NM(110), SITE(89763)); ({ const Value t133886[] = {Value(0.0), ({ const Value t133887 = P14_60435; ({ const Value t133888[] = {Value(3.6)}; invoke(t133887, NM(207), SITE(89764), t133888, uint32_t(1)); }); }), Value(0.0), ({ const Value t133889 = P14_60435; ({ const Value t133890[] = {Value(0.0)}; invoke(t133889, NM(207), SITE(89765), t133890, uint32_t(1)); }); })}; invoke(t133885, NM(233), SITE(89766), t133886, uint32_t(4)); }); }); Value q2_60444 = ({ const Value t133891 = K_60432; ({ const Value t133892[] = {get(get(K_60432, NM(154), SITE(89767)), NM(63), SITE(89768)), listed({Value(226.0), Value(236.0), Value(242.0)}), Value((0.3 + (0.55 * num(get(get(K_60432, NM(154), SITE(89769)), NM(231), SITE(89770))))))}; invoke(t133891, NM(199), SITE(89771), t133892, uint32_t(3)); }); }); double al_60445 = (0.16 + (0.05 * std::sin(({ double t133893 = (num(get(K_60432, NM(105), SITE(89772))) * 2.0); (t133893 + e_60441); }))));
(void)({ const Value t133894 = g_60443; ({ const Value t133895[] = {Value(0.0), ({ const Value t133896 = K_60432; ({ const Value t133897[] = {q2_60444, Value((al_60445 * 1.6))}; invoke(t133896, NM(198), SITE(89773), t133897, uint32_t(2)); }); })}; invoke(t133894, NM(234), SITE(89774), t133895, uint32_t(2)); }); });
(void)({ const Value t133898 = g_60443; ({ const Value t133899[] = {Value(1.0), ({ const Value t133900 = K_60432; ({ const Value t133901[] = {q2_60444, Value(0.0)}; invoke(t133900, NM(198), SITE(89775), t133901, uint32_t(2)); }); })}; invoke(t133898, NM(234), SITE(89776), t133899, uint32_t(2)); }); });
(void)({ const Value t133902 = P14_60435; ({ const Value t133903[] = {listed({listed({Value(a2_60442), Value(3.5)}), listed({Value((a2_60442 - 3.0)), Value(0.0)}), listed({Value((a2_60442 + 3.0)), Value(0.0)})})}; invoke(t133902, NM(210), SITE(89777), t133903, uint32_t(1)); }); });
(void)({ const Value t133904 = g_60443; set(get(K_60432, NM(110), SITE(89778)), NM(49), t133904, SITE(89779)); t133904; });
(void)({ const Value t133905 = get(K_60432, NM(110), SITE(89780)); invoke(t133905, NM(143), SITE(89781), nullptr, uint32_t(0)); });
}
} }
}
Value pipe6_60439 = Value(array()); Value low9_60440 = Value(array());
{ double e_60446 = 0.0;
for (; (e_60446 < n3_60436); (e_60446 = (e_60446 + 1.0))) {
{
double a2_60447 = ((-78.0) + (e_60446 * W8_60437)); Value l_60448 = Value(array());
{ double q2_60449 = 0.0;
for (; (q2_60449 <= 6.0); (q2_60449 = (q2_60449 + 1.0))) {
(void)({ const Value t133908 = l_60448; ({ const Value t133909[] = {listed({Value((a2_60447 + ((q2_60449 * W8_60437) / 6.0))), Value((3.6 + (0.9 * std::sin(((M_PI * q2_60449) / 6.0)))))})}; invoke(t133908, NM(5), SITE(89782), t133909, uint32_t(1)); }); });
} }
(void)({ const Value t133910 = pipe6_60439; ({ const Value t133911[] = {l_60448}; invoke(t133910, NM(5), SITE(89783), t133911, uint32_t(1)); }); });
(void)({ const Value t133912 = low9_60440; ({ Arr* t133913 = array(2); t133913->push(listed({listed({Value(a2_60447), Value(3.6)}), listed({Value((a2_60447 + (W8_60437 * 0.3))), Value(3.0)}), listed({Value((a2_60447 + (W8_60437 * 0.7))), Value(3.0)}), listed({Value((a2_60447 + W8_60437)), Value(3.6)})})); spread(t133913, ({ const Value t133914 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t133915[] = {Value(function(w9766, "", 1, {Value(a2_60447), Value(W8_60437)}, 2))}; invoke(t133914, NM(41), SITE(89784), t133915, uint32_t(1)); }); })); const Value t133913r = invoke(t133912, NM(5), SITE(89785), t133913->a, uint32_t(t133913->n)); keep(t133913); t133913r; }); });
}
} }
(void)({ const Value t133916 = P14_60435; ({ const Value t133917[] = {low9_60440, listed({Value(150.0), Value(154.0), Value(156.0)}), Value(0.8)}; invoke(t133916, NM(213), SITE(89786), t133917, uint32_t(3)); }); });
(void)({ const Value t133918 = P14_60435; ({ const Value t133919[] = {pipe6_60439, listed({Value(186.0), Value(190.0), Value(192.0)}), Value(Jmax(1.4, (0.24 * num(get(P14_60435, NM(200), SITE(89787))))))}; invoke(t133918, NM(213), SITE(89788), t133919, uint32_t(3)); }); });
{ double e_60451 = 0.0;
for (; (e_60451 <= n3_60436); (e_60451 = (e_60451 + 1.0))) {
{
double a2_60452 = ((-78.0) + (e_60451 * W8_60437));
(void)({ const Value t133921 = P14_60435; ({ const Value t133922[] = {listed({listed({listed({Value((a2_60452 - 1.9)), Value(0.7)}), listed({Value(a2_60452), Value(3.7)}), listed({Value((a2_60452 + 1.9)), Value(0.7)}), listed({Value((a2_60452 - 1.9)), Value(0.7)})})}), listed({Value(170.0), Value(174.0), Value(176.0)}), Value(1.1)}; invoke(t133921, NM(213), SITE(89789), t133922, uint32_t(3)); }); });
for (Walk t133923(listed({Value((-1.9)), Value(1.9)})); t133923.next();) { Value d_60453 = t133923.now();
(void)({ const Value t133924 = P14_60435; ({ const Value t133925[] = {add(Value(a2_60452), d_60453), Value(0.6), Value(0.62), listed({Value(58.0), Value(54.0), Value(50.0)})}; invoke(t133924, NM(215), SITE(89790), t133925, uint32_t(4)); }); });
}
(void)({ const Value t133926 = P14_60435; ({ const Value t133927[] = {Value(a2_60452), Value(4.0), Value(1.6), listed({Value(255.0), Value(180.0), Value(90.0)}), Value(((e_60451 == n3_60436) ? 0.9 : 0.0))}; invoke(t133926, NM(225), SITE(89791), t133927, uint32_t(5)); }); });
}
} }
return undefined;
}
// umbrella3 63889
Value w9798(const Call& c) { (void)c;     Value P14_60609 = c[0]; Value a2_60610 = c[1]; Value h4_60611 = c[2]; Value w_60612 = c[3]; Value q2_60613 = c[4]; 
(void)({ const Value t134313 = P14_60609; ({ const Value t134314[] = {listed({listed({listed({a2_60610, Value(0.0)}), listed({a2_60610, h4_60611})})}), get(P14_60609, NM(205), SITE(90066)), Value(1.0)}; invoke(t134313, NM(213), SITE(90067), t134314, uint32_t(3)); }); });
(void)({ const Value t134315 = P14_60609; ({ const Value t134316[] = {listed({listed({Value((num(a2_60610) - num(w_60612))), Value((num(h4_60611) - 0.5))}), listed({Value((num(a2_60610) - (num(w_60612) * 0.5))), Value((num(h4_60611) - 0.05))}), listed({a2_60610, add(h4_60611, Value(0.15))}), listed({add(a2_60610, Value((num(w_60612) * 0.5))), Value((num(h4_60611) - 0.05))}), listed({add(a2_60610, w_60612), Value((num(h4_60611) - 0.5))})}), q2_60613}; invoke(t134315, NM(211), SITE(90068), t134316, uint32_t(2)); }); });
return undefined;
}
// blast 64800
Value w9903(const Call& c) { Globals& G = *now_; (void)c;     Value K_61168 = c[0]; Value q2_61169 = c[1]; Value T4_61170 = c[2]; 
double t_61171 = Jmod(num(({ Value t135677 = get(K_61168, NM(105), SITE(90917)); add(t135677, Value((num(({ const Value t135675 = T4_61170; ({ const Value t135676[] = {Value(1.0)}; invoke(t135675, NM(108), SITE(90918), t135676, uint32_t(1)); }); })) * 60.0))); })), 60.0); Value x_61172 = get(T4_61170, NM(0), SITE(90919)); Value m3_61173 = get(T4_61170, NM(200), SITE(90920));
if ((t_61171 > 30.0)) {
return undefined;
}
Value col_61174 = ({ const Value t135678 = K_61168; ({ const Value t135679[] = {get(get(K_61168, NM(154), SITE(90921)), NM(246), SITE(90922)), ({ const Value t135680 = get(K_61168, NM(154), SITE(90923)); ({ const Value t135681[] = {listed({Value(196.0), Value(146.0), Value(110.0)})}; invoke(t135680, NM(237), SITE(90924), t135681, uint32_t(1)); }); }), Value(0.7)}; invoke(t135678, NM(199), SITE(90925), t135679, uint32_t(3)); }); });
{ double e_61175 = 0.0;
for (; (e_61175 < 9.0); (e_61175 = (e_61175 + 1.0))) {
{
Value u_61176 = ({ const Value t135683[] = {Value(((t_61171 - (e_61175 * 0.22)) / 24.0)), Value(0.0), Value(1.0)}; call(G.clamp_25, undefined, t135683, uint32_t(3)); });
if (less(u_61176, Value(0.0), 2)) {
continue;
}
double h4_61177 = (34.0 * (1.0 - Jpow((1.0 - Jmin(1.0, (num(u_61176) * 3.4))), 3.0))); double a2_61178 = ((e_61175 - 4.0) * 15.0);
(void)({ Value t135688 = get(K_61168, NM(110), SITE(90926)); Value t135689 = add(x_61172, Value(((a2_61178 + (26.0 * num(u_61176))) * num(m3_61173)))); double t135690 = ({ Value t135685 = get(T4_61170, NM(33), SITE(90927)); (num(t135685) - ((6.0 + (h4_61177 * (0.7 + (0.5 * num(({ const Value t135684[] = {Value(e_61175), Value(3.0)}; call(G.hash_29, undefined, t135684, uint32_t(2)); })))))) * num(m3_61173))); }); double t135691 = ((9.0 + (22.0 * num(u_61176))) * num(m3_61173)); double t135692 = ({ double t135687 = (0.62 * (1.0 - num(u_61176))); (t135687 * num(({ const Value t135686[] = {u_61176, Value(0.0), Value(0.02)}; call(G.ease_28, undefined, t135686, uint32_t(3)); }))); }); f55(t135688, t135689, Value(t135690), t135691, col_61174, Value(t135692), Value(e_61175)); });
}
} }
return undefined;
}
// digteam 64824
Value w9905(const Call& c) { Globals& G = *now_; (void)c;     Value K_61188 = c[0]; Value q2_61189 = c[1]; Value T4_61190 = c[2]; 
Value P14_61191 = f92(K_61188, T4_61190, undefined);
(void)({ const Value t135716 = P14_61191; ({ const Value t135717[] = {listed({listed({Value((-4.0)), Value((-0.1))}), listed({Value((-3.4)), Value(0.4)}), listed({Value(3.6), Value(0.4)}), listed({Value(4.2), Value((-0.1))})}), listed({Value(170.0), Value(134.0), Value(116.0)})}; invoke(t135716, NM(211), SITE(90940), t135717, uint32_t(2)); }); });
(void)({ const Value t135718 = P14_61191; ({ const Value t135719[] = {listed({listed({listed({Value((-1.4)), Value(0.5)}), listed({Value((-0.6)), Value(0.56)}), listed({Value(0.2), Value(0.5)}), listed({Value(1.0), Value(0.56)})}), listed({listed({Value((-0.6)), Value(0.56)}), listed({Value((-0.7)), Value(0.2)})}), listed({listed({Value(0.2), Value(0.5)}), listed({Value(0.1), Value(0.2)})})}), listed({Value(234.0), Value(224.0), Value(200.0)}), Value(Jmax(1.8, (0.12 * num(get(T4_61190, NM(200), SITE(90941))))))}; invoke(t135718, NM(213), SITE(90942), t135719, uint32_t(3)); }); });
(void)({ const Value t135720 = P14_61191; ({ const Value t135721[] = {Value(1.5), Value(0.55), Value(0.4), Value(0.26), listed({Value(234.0), Value(224.0), Value(200.0)})}; invoke(t135720, NM(216), SITE(90943), t135721, uint32_t(5)); }); });
(void)({ const Value t135722[] = {P14_61191, Value(0.0), Value(2.9), Value(2.2), listed({Value(226.0), Value(214.0), Value(184.0)})}; call(G.umbrella3_1912, undefined, t135722, uint32_t(5)); });
(void)({ const Value t135723[] = {K_61188, q2_61189, Value((-2.4)), made(SHAPE(1211), {TX(615), Value(1.0), Value(2.0), TX(6154)})}; call(G.one4_1905, undefined, t135723, uint32_t(4)); });
(void)({ const Value t135724[] = {K_61188, q2_61189, Value(2.8), made(SHAPE(1211), {TX(615), Value((-1.0)), Value(2.0), TX(6154)}), Value(1.0)}; call(G.one4_1905, undefined, t135724, uint32_t(5)); });
(void)({ const Value t135725[] = {K_61188, q2_61189, Value(5.4), made(SHAPE(181), {Value((-1.0)), TX(613)}), Value(2.0)}; call(G.one4_1905, undefined, t135725, uint32_t(5)); });
return undefined;
}
// rimpoint 65554
Value w9978(const Call& c) { Globals& G = *now_; (void)c;     Value K_61668 = c[0]; Value i_61669 = c[1]; Value T4_61670 = c[2]; 
Value P14_61671 = ({ const Value t137025[] = {K_61668, ({ const Value t137026[] = {K_61668, i_61669, T4_61670}; call(G.atRoad_1923, undefined, t137026, uint32_t(3)); })}; call(G.kit4_1921, undefined, t137025, uint32_t(2)); });
for (Walk t137027(listed({listed({Value((-11.5)), Value(4.6), Value(1.0)}), listed({Value(12.4), Value(3.6), Value(4.0)})})); t137027.next();) { const Value t137028 = listOf(t137027.now()); Value a2_61672 = element(t137028, 0.0); Value h4_61673 = element(t137028, 1.0); Value n3_61674 = element(t137028, 2.0);
(void)({ const Value t137029 = P14_61671; ({ const Value t137030[] = {a2_61672, Value((-0.2)), h4_61673, TX(96), n3_61674}; invoke(t137029, NM(229), SITE(91737), t137030, uint32_t(5)); }); });
}
(void)({ const Value t137031 = P14_61671; ({ const Value t137032[] = {({ Arr* t137033 = array(5); t137033->push(listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.0)), Value(1.1)})})); t137033->push(listed({listed({Value(9.0), Value(0.0)}), listed({Value(9.0), Value(1.1)})})); t137033->push(listed({listed({Value((-9.0)), Value(1.05)}), listed({Value(9.0), Value(1.05)})})); t137033->push(listed({listed({Value((-9.0)), Value(0.55)}), listed({Value(9.0), Value(0.55)})})); spread(t137033, ({ const Value t137034 = global(NM(136), SITE(91738)); ({ const Value t137035[] = {made(SHAPE(10), {Value(11.0)}), Value(function(w9979, "", 2, {}, 2))}; invoke(t137034, NM(80), SITE(91739), t137035, uint32_t(2)); }); })); Value{t137033}; }), listed({Value(126.0), Value(116.0), Value(104.0)}), Value(Jmax(1.2, (0.06 * num(get(P14_61671, NM(200), SITE(91740))))))}; invoke(t137031, NM(213), SITE(91741), t137032, uint32_t(3)); }); });
(void)({ const Value t137036 = P14_61671; ({ const Value t137037[] = {listed({listed({listed({Value(5.4), Value(0.0)}), listed({Value(5.4), Value(1.25)})})}), listed({Value(96.0), Value(100.0), Value(104.0)}), Value(2.0)}; invoke(t137036, NM(213), SITE(91742), t137037, uint32_t(3)); }); });
(void)({ const Value t137038 = P14_61671; ({ const Value t137039[] = {listed({listed({Value(4.8), Value(1.2)}), listed({Value(4.9), Value(1.7)}), listed({Value(6.1), Value(1.8)}), listed({Value(6.1), Value(1.4)})}), listed({Value(70.0), Value(100.0), Value(120.0)})}; invoke(t137038, NM(211), SITE(91743), t137039, uint32_t(2)); }); });
(void)({ const Value t137040 = P14_61671; ({ const Value t137041[] = {listed({listed({Value((-6.9)), Value(0.8)}), listed({Value((-6.7)), Value(1.25)}), listed({Value((-4.9)), Value(1.25)}), listed({Value((-5.1)), Value(0.8)})}), listed({Value(96.0), Value(74.0), Value(56.0)})}; invoke(t137040, NM(211), SITE(91744), t137041, uint32_t(2)); }); });
(void)({ const Value t137042 = P14_61671; ({ const Value t137043[] = {listed({listed({listed({Value((-6.4)), Value(0.0)}), listed({Value((-6.4)), Value(0.8)})}), listed({listed({Value((-5.4)), Value(0.0)}), listed({Value((-5.4)), Value(0.8)})})}), get(P14_61671, NM(205), SITE(91745)), Value(1.2)}; invoke(t137042, NM(213), SITE(91746), t137043, uint32_t(3)); }); });
(void)({ const Value t137044[] = {K_61668, i_61669, Value((num(get(i_61669, NM(88), SITE(91747))) - 0.8)), listed({listed({Value((-3.4)), made(SHAPE(181), {Value(1.0), TX(614)})}), listed({Value((-2.4)), made(SHAPE(1208), {Value(1.0), TX(51)})}), listed({Value(0.6), made(SHAPE(1208), {Value((-1.0)), TX(949)})}), listed({Value(4.6), made(SHAPE(1208), {Value(1.0), TX(615)})}), listed({Value(7.4), made(SHAPE(1500), {Value(1.0), Value(2.0), TX(7386)})}), listed({Value(8.3), made(SHAPE(1547), {Value((-1.0)), Value(0.7)})})})}; call(G.people4_1924, undefined, t137044, uint32_t(4)); });
return undefined;
}
// set5 66384
Value w10018(const Call& c) { (void)c;     Value n3_61840 = c[0]; Value f3_61841 = c[1]; 
return ({ const Value t137403 = global(NM(136), SITE(91988)); ({ const Value t137404[] = {made(SHAPE(10), {n3_61840}), Value(function(w10019, "", 2, {f3_61841}, 2))}; invoke(t137403, NM(80), SITE(91989), t137404, uint32_t(2)); }); });
}
// function 66597
Value w10062(const Call& c) { Globals& G = *now_; (void)c;     Value s2_62080 = c[0]; 
return ({ const Value t137689[] = {add(s2_62080, Value(40.0)), made(SHAPE(1616), {Value(0.16), Value(0.62), Value(0.06), Value(8.0), Value(0.85)})}; call(G.round6_1963, undefined, t137689, uint32_t(2)); });
}
// straight2 66863
Value w10094(const Call& c) { Globals& G = *now_; (void)c;     Value K_62169 = c[0]; Value q2_62170 = c[1]; Value T4_62171 = c[2]; 
return ({ const Value t137851[] = {K_62169, get(T4_62171, NM(0), SITE(92112)), get(T4_62171, NM(33), SITE(92113)), get(T4_62171, NM(200), SITE(92114)), get(T4_62171, NM(205), SITE(92115))}; call(G.pen4_1730, undefined, t137851, uint32_t(5)); });
}
// warthogs 66959
Value w10115(const Call& c) { (void)c;     Value K_62253 = c[0]; Value q2_62254 = c[1]; Value T4_62255 = c[2]; 
double t_62256 = Jmod(num(({ double t137935 = (num(get(K_62253, NM(105), SITE(92166))) * 0.06); add(Value(t137935), ({ const Value t137933 = T4_62255; ({ const Value t137934[] = {Value(1.0)}; invoke(t137933, NM(108), SITE(92167), t137934, uint32_t(1)); }); })); })), 1.0);
if ((t_62256 < 0.42)) {
(void)({ Value t137937 = ({ Obj* t137936 = object(2); copyInto(t137936, q2_62254); t137936->put(NM(64), get(q2_62254, NM(64), SITE(92168))); Value{t137936}; }); Value t137938 = made(SHAPE(1624), {Value(function(w10116, "r", 1, {T4_62255}, 2))}); f2529(K_62253, t137937, t137938, TX(863), Value(4.0), 1.3, 2.6, 60.0, made(SHAPE(1625), {Value(1.0), Value(function(w10117, "each", 1, {}, 2))})); });
} else {
(void)f2527(K_62253, q2_62254, T4_62255, TX(863), Value(3.0), 5.0, made(SHAPE(1626), {Value(0.8), Value(0.4)}));
}
return undefined;
}
// devil 67426
Value w10194(const Call& c) { Globals& G = *now_; (void)c;     Value K_62636 = c[0]; Value q2_62637 = c[1]; Value T4_62638 = c[2]; 
const Value t139020 = K_62636; needObject(t139020); Value c2_62639 = get(t139020, NM(110), SITE(92833)); double u_62640 = Jmod(num(({ double t139023 = (num(get(K_62636, NM(105), SITE(92834))) * 0.012); add(Value(t139023), ({ const Value t139021 = T4_62638; ({ const Value t139022[] = {Value(1.0)}; invoke(t139021, NM(108), SITE(92835), t139022, uint32_t(1)); }); })); })), 1.0); Value X_62641 = add(get(q2_62637, NM(64), SITE(92836)), Value(((u_62640 - 0.5) * 420.0))); double a2_62642 = (std::sin((u_62640 * M_PI)) * 0.5); Value x_62643 = ({ const Value t139024 = K_62636; ({ const Value t139025[] = {X_62641, get(q2_62637, NM(88), SITE(92837))}; invoke(t139024, NM(268), SITE(92838), t139025, uint32_t(2)); }); }); Value y_62644 = ({ const Value t139026 = K_62636; ({ const Value t139027[] = {({ const Value t139028 = get(K_62636, NM(63), SITE(92839)); ({ const Value t139029[] = {X_62641, get(q2_62637, NM(88), SITE(92840))}; invoke(t139028, NM(6), SITE(92841), t139029, uint32_t(2)); }); }), get(q2_62637, NM(88), SITE(92842))}; invoke(t139026, NM(269), SITE(92843), t139027, uint32_t(2)); }); }); double H6_62645 = (60.0 + (50.0 * num(({ const Value t139030 = T4_62638; ({ const Value t139031[] = {Value(2.0)}; invoke(t139030, NM(108), SITE(92844), t139031, uint32_t(1)); }); }))));
{ double j_62646 = 0.0;
for (; (j_62646 < 22.0); (j_62646 = (j_62646 + 1.0))) {
{
double h4_62647 = (j_62646 / 22.0); double w_62648 = ((1.6 + ((h4_62647 * h4_62647) * 9.0)) * num(get(T4_62638, NM(200), SITE(92845)))); double s2_62649 = ((std::sin(({ double t139033 = (num(get(K_62636, NM(105), SITE(92846))) * 5.0); (t139033 - (j_62646 * 0.9)); })) * w_62648) * 0.5);
(void)({ const Value t139042 = ({ const Value t139034 = K_62636; ({ const Value t139035[] = {({ const Value t139036 = K_62636; ({ const Value t139037[] = {({ const Value t139038 = K_62636; ({ const Value t139039[] = {get(q2_62637, NM(88), SITE(92847))}; invoke(t139038, NM(256), SITE(92848), t139039, uint32_t(1)); }); }), ({ const Value t139040 = K_62636; ({ const Value t139041[] = {get(get(K_62636, NM(154), SITE(92849)), NM(246), SITE(92850)), G.WARM9_1987, Value(0.2)}; invoke(t139040, NM(199), SITE(92851), t139041, uint32_t(3)); }); }), Value(0.5)}; invoke(t139036, NM(199), SITE(92852), t139037, uint32_t(3)); }); }), Value(((a2_62642 * 0.28) * (1.0 - (h4_62647 * 0.8))))}; invoke(t139034, NM(198), SITE(92853), t139035, uint32_t(2)); }); }); set(c2_62639, NM(49), t139042, SITE(92854)); t139042; });
(void)({ const Value t139043 = c2_62639; invoke(t139043, NM(141), SITE(92855), nullptr, uint32_t(0)); });
(void)({ const Value t139044 = c2_62639; ({ const Value t139045[] = {({ Value t139046 = add(x_62643, Value(s2_62649)); add(t139046, Value(((((h4_62647 * h4_62647) * 14.0) * num(get(T4_62638, NM(200), SITE(92856)))) * 0.8))); }), Value((num(y_62644) - ((h4_62647 * H6_62645) * num(get(T4_62638, NM(200), SITE(92857)))))), Value(w_62648), Value(((H6_62645 * num(get(T4_62638, NM(200), SITE(92858)))) / 17.0)), Value(0.0), Value(0.0), Value(G.TAU36_1985)}; invoke(t139044, NM(142), SITE(92859), t139045, uint32_t(7)); }); });
(void)({ const Value t139047 = c2_62639; invoke(t139047, NM(143), SITE(92860), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 67586
Value w10210(const Call& c) { (void)c;   const double k_62735 = num(c.fn->held_()[0]);  Value q2_62741 = c[0]; 
return (({ double t139251 = std::fabs((num(element(q2_62741, 0.0)) - k_62735)); (t139251 < (num(element(q2_62741, 2.0)) * 0.5)); }) ? ({ Value t139250 = element(q2_62741, 1.0); add(t139250, Value(({ double t139249 = ((num(element(q2_62741, 2.0)) * 0.8) * 0.9); (t139249 * std::sqrt((1.0 - Jpow(({ double t139248 = (num(element(q2_62741, 0.0)) - k_62735); (t139248 / num(element(q2_62741, 2.0))); }), 2.0)))); }))); }) : Value(0.0));
}
// function 67643
Value w10219(const Call& c) { Globals& G = *now_; (void)c;   const Value K_62767 = c.fn->held_()[0]; const Value i_62768 = c.fn->held_()[1]; const Value T4_62769 = c.fn->held_()[2]; const double n3_62770 = num(c.fn->held_()[3]);   
Value F6_62786 = ({ const Value t139369[] = {K_62767, i_62768, T4_62769, Value((f10217(1.0, n3_62770, T4_62769) + 3.6))}; call(G.at5_2018, undefined, t139369, uint32_t(4)); });
(void)f2525(K_62767, F6_62786, 0.0, 0.9);
(void)({ const Value t139370 = K_62767; ({ const Value t139371[] = {add(({ Value t139372 = get(i_62768, NM(64), SITE(93072)); add(t139372, Value(f10217(1.0, n3_62770, T4_62769))); }), Value(5.0)), Value((num(get(i_62768, NM(88), SITE(93073))) - 1.0)), ({ Obj* t139373 = object(4); copyInto(t139373, ({ const Value t139374 = K_62767; ({ const Value t139375[] = {Value(Jmod(num(get(i_62768, NM(86), SITE(93074))), 83.0))}; invoke(t139374, NM(330), SITE(93075), t139375, uint32_t(1)); }); })); t139373->put(NM(95), TX(856)); t139373->put(NM(517), TX(1960)); t139373->put(NM(96), Value((-1.0))); Value{t139373}; })}; invoke(t139370, NM(107), SITE(93076), t139371, uint32_t(3)); }); });
(void)({ const Value t139376 = K_62767; ({ const Value t139377[] = {add(({ Value t139378 = get(i_62768, NM(64), SITE(93077)); add(t139378, Value(f10217(1.0, n3_62770, T4_62769))); }), Value(2.2)), Value((num(get(i_62768, NM(88), SITE(93078))) - 1.0)), ({ Obj* t139379 = object(3); copyInto(t139379, ({ const Value t139380 = K_62767; ({ const Value t139381[] = {Value(Jmod(num(get(i_62768, NM(86), SITE(93079))), 79.0))}; invoke(t139380, NM(330), SITE(93080), t139381, uint32_t(1)); }); })); t139379->put(NM(95), TX(856)); t139379->put(NM(517), TX(1960)); Value{t139379}; })}; invoke(t139376, NM(107), SITE(93081), t139377, uint32_t(3)); }); });
(void)({ const Value t139382[] = {K_62767, F6_62786, Value(0.0), Value(1.0), Value(12.0), Value(0.14)}; call(G.smoke2_1994, undefined, t139382, uint32_t(6)); });
return undefined;
}
// pagoda 70499
Value w10466(const Call& c) { Globals& G = *now_; (void)c;     Value K_63929 = c[0]; Value i_63930 = c[1]; Value T4_63931 = c[2]; 
const Value t142561 = T4_63931; needObject(t142561); Value r_63932 = get(t142561, NM(108), SITE(95102)); double n3_63933 = (less(({ const Value t142562[] = {Value(1.0)}; call(r_63932, undefined, t142562, uint32_t(1)); }), Value(0.4), 0) ? 7.0 : 5.0); double m3_63934 = ({ Value t142564 = get(T4_63931, NM(200), SITE(95103)); (num(t142564) * (1.0 + (0.4 * num(({ const Value t142563[] = {Value(2.0)}; call(r_63932, undefined, t142563, uint32_t(1)); }))))); }); Value P14_63935 = ({ const Value t142565[] = {K_63929, get(T4_63931, NM(90), SITE(95104)), add(get(T4_63931, NM(33), SITE(95105)), Value(1.0)), Value(m3_63934), get(T4_63931, NM(204), SITE(95106))}; call(G.pen5_2078, undefined, t142565, uint32_t(5)); }); Value wall4_63936 = ({ const Value t142566 = T4_63931; ({ const Value t142567[] = {listed({Value(206.0), Value(176.0), Value(122.0)})}; invoke(t142566, NM(206), SITE(95107), t142567, uint32_t(1)); }); }); Value roof4_63937 = ({ const Value t142568 = T4_63931; ({ const Value t142569[] = {listed({Value(152.0), Value(78.0), Value(54.0)})}; invoke(t142568, NM(206), SITE(95108), t142569, uint32_t(1)); }); }); Value red_63938 = ({ const Value t142570 = T4_63931; ({ const Value t142571[] = {listed({Value(138.0), Value(54.0), Value(44.0)})}; invoke(t142570, NM(206), SITE(95109), t142571, uint32_t(1)); }); }); const Value t142572 = K_63929; needObject(t142572); Value c2_63939 = get(t142572, NM(110), SITE(95110));
(void)({ const double t142573 = 0.9; set(c2_63939, NM(144), Value(t142573), SITE(95111)); t142573; });
(void)({ const Value t142574 = P14_63935; ({ const Value t142575[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(1.2), ({ const Value t142576 = T4_63931; ({ const Value t142577[] = {listed({Value(160.0), Value(152.0), Value(136.0)})}; invoke(t142576, NM(206), SITE(95112), t142577, uint32_t(1)); }); })}; invoke(t142574, NM(212), SITE(95113), t142575, uint32_t(5)); }); });
for (Walk t142578(listed({Value((-1.0)), Value(1.0)})); t142578.next();) { Value d_63942 = t142578.now();
{
(void)({ const Value t142579 = P14_63935; ({ const Value t142580[] = {Value(((num(d_63942) * 15.0) - 5.0)), Value(0.0), Value(10.0), Value(3.0), wall4_63936}; invoke(t142579, NM(212), SITE(95114), t142580, uint32_t(5)); }); });
(void)({ const Value t142581 = P14_63935; ({ const Value t142582[] = {listed({listed({Value(((num(d_63942) * 15.0) - 6.6)), Value(3.4)}), listed({Value(((num(d_63942) * 15.0) - 5.0)), Value(3.1), Value(((num(d_63942) * 15.0) - 3.6)), Value(5.0)}), listed({Value(((num(d_63942) * 15.0) + 3.6)), Value(5.0)}), listed({Value(((num(d_63942) * 15.0) + 5.0)), Value(3.1), Value(((num(d_63942) * 15.0) + 6.6)), Value(3.4)}), listed({Value(((num(d_63942) * 15.0) + 5.4)), Value(2.7)}), listed({Value(((num(d_63942) * 15.0) - 5.4)), Value(2.7)})}), roof4_63937}; invoke(t142581, NM(461), SITE(95115), t142582, uint32_t(2)); }); });
}
}
Box* y_63940 = box(Value(1.2)); Box* w_63941 = box(Value(5.4));
{ double e_63943 = 0.0;
for (; (e_63943 < n3_63933); (e_63943 = (e_63943 + 1.0))) {
{
double h4_63944 = (3.0 - (e_63943 * 0.16));
(void)({ const Value t142584 = P14_63935; ({ const Value t142585[] = {Value((-num(w_63941->v))), y_63940->v, Value((num(w_63941->v) * 2.0)), Value(h4_63944), wall4_63936}; invoke(t142584, NM(212), SITE(95116), t142585, uint32_t(5)); }); });
(void)({ const Value t142586 = P14_63935; ({ const Value t142587[] = {Value(((-num(w_63941->v)) * 0.32)), add(y_63940->v, Value(0.2)), Value((num(w_63941->v) * 0.64)), Value((h4_63944 * 0.72)), ({ const Value t142588[] = {K_63929, ({ const Value t142589[] = {Value((20.0 + e_63943))}; call(r_63932, undefined, t142589, uint32_t(1)); }), G.KEROSENE_2115}; call(G.pane3_2077, undefined, t142588, uint32_t(3)); })}; invoke(t142586, NM(212), SITE(95117), t142587, uint32_t(5)); }); });
if ((m3_63934 > 2.0)) {
(void)({ const Value t142590 = P14_63935; ({ const Value t142591[] = {({ const Value t142592 = listed({Value((-0.66)), Value(0.66)}); ({ const Value t142593[] = {Value(function(w10467, "", 1, {Value(reinterpret_cast<uint64_t>(w_63941), 0), Value(reinterpret_cast<uint64_t>(y_63940), 0), Value(h4_63944)}, 2))}; invoke(t142592, NM(41), SITE(95118), t142593, uint32_t(1)); }); }), red_63938, Value(Jmax(1.0, (0.2 * m3_63934)))}; invoke(t142590, NM(213), SITE(95119), t142591, uint32_t(3)); }); });
}
(void)({ const Value t142594 = P14_63935; ({ const Value t142595[] = {listed({listed({Value(((-num(w_63941->v)) - 2.2)), add(add(y_63940->v, Value(h4_63944)), Value(0.9))}), listed({Value(((-num(w_63941->v)) - 0.6)), add(add(y_63940->v, Value(h4_63944)), Value(0.1)), Value(((-num(w_63941->v)) + 0.5)), add(add(y_63940->v, Value(h4_63944)), Value(1.5))}), listed({Value((num(w_63941->v) - 0.5)), add(add(y_63940->v, Value(h4_63944)), Value(1.5))}), listed({add(w_63941->v, Value(0.6)), add(add(y_63940->v, Value(h4_63944)), Value(0.1)), add(w_63941->v, Value(2.2)), add(add(y_63940->v, Value(h4_63944)), Value(0.9))}), listed({add(w_63941->v, Value(0.8)), Value((num(add(y_63940->v, Value(h4_63944))) - 0.3))}), listed({Value(((-num(w_63941->v)) - 0.8)), Value((num(add(y_63940->v, Value(h4_63944))) - 0.3))})}), roof4_63937}; invoke(t142594, NM(461), SITE(95120), t142595, uint32_t(2)); }); });
(void)(y_63940->v = add(y_63940->v, Value((h4_63944 + 1.3))));
(void)(w_63941->v = Value((num(w_63941->v) * 0.84)));
}
} }
(void)({ const Value t142596 = P14_63935; ({ const Value t142597[] = {listed({listed({listed({Value(0.0), y_63940->v}), listed({Value(0.0), add(y_63940->v, Value(4.0))})})}), ({ const Value t142598 = T4_63931; ({ const Value t142599[] = {listed({Value(206.0), Value(170.0), Value(88.0)})}; invoke(t142598, NM(206), SITE(95121), t142599, uint32_t(1)); }); }), Value(Jmax(1.2, (0.3 * m3_63934)))}; invoke(t142596, NM(213), SITE(95122), t142597, uint32_t(3)); }); });
(void)({ const Value t142600 = P14_63935; ({ const Value t142601[] = {Value(0.0), add(y_63940->v, Value(1.4)), Value(0.5), ({ const Value t142602 = T4_63931; ({ const Value t142603[] = {listed({Value(206.0), Value(170.0), Value(88.0)})}; invoke(t142602, NM(206), SITE(95123), t142603, uint32_t(1)); }); })}; invoke(t142600, NM(215), SITE(95124), t142601, uint32_t(4)); }); });
if (less(get(get(K_63929, NM(154), SITE(95125)), NM(189), SITE(95126)), Value(0.01), 1)) {
{
(void)({ const Value t142604[] = {K_63929, ({ const Value t142605 = P14_63935; ({ const Value t142606[] = {Value(0.0)}; invoke(t142605, NM(90), SITE(95127), t142606, uint32_t(1)); }); }), ({ const Value t142607 = P14_63935; ({ const Value t142608[] = {Value((num(y_63940->v) * 0.5))}; invoke(t142607, NM(207), SITE(95128), t142608, uint32_t(1)); }); }), Value(((num(y_63940->v) * 0.6) * m3_63934)), G.WARM11_2069, Value((0.14 * num(get(get(K_63929, NM(154), SITE(95129)), NM(189), SITE(95130)))))}; call(G.glow2_2079, undefined, t142604, uint32_t(6)); });
}
}
return undefined;
}
// squid 70912
Value w10492(const Call& c) { Globals& G = *now_; (void)c;     Value K_64221 = c[0]; Value i_64222 = c[1]; Value T4_64223 = c[2]; 
const Value t143570 = K_64221; needObject(t143570); Value c2_64224 = get(t143570, NM(110), SITE(95750)); Value css11_64225 = get(t143570, NM(198), SITE(95751)); Value L2_64226 = get(t143570, NM(154), SITE(95752)); const Value t143571 = T4_64223; needObject(t143571); Value r_64227 = get(t143571, NM(108), SITE(95753)); Value y_64228 = ({ const Value t143572 = K_64221; ({ const Value t143573[] = {Value(0.0), get(i_64222, NM(88), SITE(95754))}; invoke(t143572, NM(269), SITE(95755), t143573, uint32_t(2)); }); }); double n3_64229 = 6.0;
{ double j_64230 = 0.0;
for (; (j_64230 < n3_64229); (j_64230 = (j_64230 + 1.0))) {
{
Value x_64231 = ({ Value t143578 = get(T4_64223, NM(90), SITE(95756)); add(t143578, Value(({ double t143577 = ({ double t143576 = ((j_64230 - (n3_64229 / 2.0)) * 240.0); (t143576 + (160.0 * num(({ const Value t143575[] = {Value(j_64230)}; call(r_64227, undefined, t143575, uint32_t(1)); })))); }); (t143577 * num(get(T4_64223, NM(200), SITE(95757)))); }))); });
if (less(get(L2_64226, NM(189), SITE(95758)), Value(0.9), 0)) {
{
(void)({ const Value t143581 = ({ const Value t143579 = T4_64223; ({ const Value t143580[] = {listed({Value(86.0), Value(100.0), Value(110.0)})}; invoke(t143579, NM(206), SITE(95759), t143580, uint32_t(1)); }); }); set(c2_64224, NM(49), t143581, SITE(95760)); t143581; });
(void)({ const Value t143582 = c2_64224; ({ const Value t143583[] = {Value((num(x_64231) - 2.4)), Value((num(y_64228) - 1.6)), Value(4.8), Value(1.8)}; invoke(t143582, NM(243), SITE(95761), t143583, uint32_t(4)); }); });
(void)({ const Value t143584 = c2_64224; ({ const Value t143585[] = {Value((num(x_64231) - 1.0)), Value((num(y_64228) - 3.4)), Value(1.0), Value(2.0)}; invoke(t143584, NM(243), SITE(95762), t143585, uint32_t(4)); }); });
}
}
if (less(get(L2_64226, NM(189), SITE(95763)), Value(0.01), 0)) {
continue;
}
(void)({ const Value t143586[] = {K_64221, x_64231, Value((num(y_64228) - 2.0)), Value(30.0), (less(({ const Value t143587[] = {Value((10.0 + j_64230))}; call(r_64227, undefined, t143587, uint32_t(1)); }), Value(0.7), 0) ? listed({Value(120.0), Value(255.0), Value(190.0)}) : listed({Value(220.0), Value(240.0), Value(255.0)})), Value((0.5 * num(get(L2_64226, NM(189), SITE(95764)))))}; call(G.glow2_2079, undefined, t143586, uint32_t(6)); });
(void)({ const Value t143589 = ({ const Value t143588[] = {listed({Value(226.0), Value(255.0), Value(240.0)}), get(L2_64226, NM(189), SITE(95765))}; call(css11_64225, undefined, t143588, uint32_t(2)); }); set(c2_64224, NM(49), t143589, SITE(95766)); t143589; });
(void)({ const Value t143590 = c2_64224; ({ const Value t143591[] = {Value((num(x_64231) - 1.8)), Value((num(y_64228) - 2.4)), Value(3.6), Value(1.8)}; invoke(t143590, NM(243), SITE(95767), t143591, uint32_t(4)); }); });
(void)({ const Value t143593 = ({ const Value t143592[] = {listed({Value(120.0), Value(255.0), Value(190.0)}), Value((0.26 * num(get(L2_64226, NM(189), SITE(95768)))))}; call(css11_64225, undefined, t143592, uint32_t(2)); }); set(c2_64224, NM(49), t143593, SITE(95769)); t143593; });
(void)({ const Value t143594 = c2_64224; ({ const Value t143595[] = {Value((num(x_64231) - 0.8)), add(y_64228, Value(0.6)), Value(1.6), Value(9.0)}; invoke(t143594, NM(243), SITE(95770), t143595, uint32_t(4)); }); });
}
} }
return undefined;
}
// liondance 71658
Value w10551(const Call& c) { Globals& G = *now_; (void)c;     Value K_64780 = c[0]; Value q2_64781 = c[1]; Value T4_64782 = c[2]; 
Value P14_64783 = ({ const Value t145175[] = {K_64780, get(T4_64782, NM(0), SITE(96892)), get(T4_64782, NM(33), SITE(96893)), get(T4_64782, NM(200), SITE(96894)), get(T4_64782, NM(205), SITE(96895))}; call(G.pen5_2078, undefined, t145175, uint32_t(5)); }); Value f3_64784 = get(T4_64782, NM(143), SITE(96896)); Value t_64785 = get(K_64780, NM(105), SITE(96897)); double hop2_64786 = (std::fabs(std::sin((num(t_64785) * 2.4))) * 0.3); Value red_64787 = ({ const Value t145176[] = {listed({Value(206.0), Value(58.0), Value(46.0)})}; call(f3_64784, undefined, t145176, uint32_t(1)); }); Value gold_64788 = ({ const Value t145177[] = {listed({Value(232.0), Value(182.0), Value(70.0)})}; call(f3_64784, undefined, t145177, uint32_t(1)); });
for (Walk t145178(listed({Value((-1.2)), Value((-0.95)), Value(0.55), Value(0.8)})); t145178.next();) { Value a2_64790 = t145178.now();
(void)({ const Value t145179 = P14_64783; ({ const Value t145180[] = {listed({listed({listed({a2_64790, Value(0.85)}), listed({add(a2_64790, Value((0.12 * std::sin(({ double t145181 = (num(t_64785) * 7.0); (t145181 + (num(a2_64790) * 5.0)); }))))), Value(0.0)})})}), gold_64788, Value(Jmax(2.0, (0.16 * num(get(T4_64782, NM(200), SITE(96898))))))}; invoke(t145179, NM(213), SITE(96899), t145180, uint32_t(3)); }); });
}
(void)({ const Value t145182 = P14_64783; ({ const Value t145183[] = {listed({listed({Value((-1.6)), Value(0.8)}), listed({Value((-1.7)), Value(1.6), Value((-0.6)), Value((1.6 + (hop2_64786 * 0.3)))}), listed({Value(0.4), Value((1.7 + hop2_64786)), Value(0.9), Value((1.5 + hop2_64786))}), listed({Value(0.9), Value((0.8 + hop2_64786))}), listed({Value((-0.4)), Value(0.65), Value((-1.6)), Value(0.8)})}), red_64787}; invoke(t145182, NM(461), SITE(96900), t145183, uint32_t(2)); }); });
(void)({ const Value t145184 = P14_64783; ({ const Value t145185[] = {({ const Value t145186 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t145187[] = {Value(function(w10552, "", 1, {Value(hop2_64786)}, 2))}; invoke(t145186, NM(41), SITE(96901), t145187, uint32_t(1)); }); }), gold_64788, Value(1.4)}; invoke(t145184, NM(213), SITE(96902), t145185, uint32_t(3)); }); });
Value h4_64789 = ({ const Value t145188[] = {K_64780, ({ const Value t145189 = P14_64783; ({ const Value t145190[] = {Value(1.15)}; invoke(t145189, NM(90), SITE(96903), t145190, uint32_t(1)); }); }), ({ const Value t145191 = P14_64783; ({ const Value t145192[] = {Value((1.3 + hop2_64786))}; invoke(t145191, NM(207), SITE(96904), t145192, uint32_t(1)); }); }), get(T4_64782, NM(200), SITE(96905)), get(T4_64782, NM(205), SITE(96906))}; call(G.pen5_2078, undefined, t145188, uint32_t(5)); });
(void)({ const Value t145193 = h4_64789; ({ const Value t145194[] = {Value(0.0), Value(0.15), Value(0.52), red_64787, Value(true)}; invoke(t145193, NM(215), SITE(96907), t145194, uint32_t(5)); }); });
(void)({ const Value t145195 = h4_64789; ({ const Value t145196[] = {Value(0.2), Value(0.3), Value(0.15), ({ const Value t145197[] = {listed({Value(240.0), Value(240.0), Value(230.0)})}; call(f3_64784, undefined, t145197, uint32_t(1)); }), Value(true)}; invoke(t145195, NM(215), SITE(96908), t145196, uint32_t(5)); }); });
(void)({ const Value t145198 = h4_64789; ({ const Value t145199[] = {Value(0.24), Value(0.3), Value(0.06), ({ const Value t145200[] = {listed({Value(20.0), Value(20.0), Value(20.0)})}; call(f3_64784, undefined, t145200, uint32_t(1)); })}; invoke(t145198, NM(215), SITE(96909), t145199, uint32_t(4)); }); });
(void)({ const Value t145201 = h4_64789; ({ const Value t145202[] = {listed({listed({Value(0.1), Value((-0.1))}), listed({Value(0.62), Value(((-0.02) + (0.1 * std::sin((num(t_64785) * 9.0)))))}), listed({Value(0.62), Value((-0.3))}), listed({Value(0.1), Value((-0.32))})}), gold_64788}; invoke(t145201, NM(211), SITE(96910), t145202, uint32_t(2)); }); });
(void)({ const Value t145203 = h4_64789; ({ const Value t145204[] = {listed({listed({listed({Value((-0.1)), Value(0.6)}), listed({Value((-0.2)), Value(1.0)}), listed({Value(0.0), Value(0.66)}), listed({Value(0.1), Value(1.0)}), listed({Value(0.2), Value(0.6)})})}), gold_64788, Value(1.6)}; invoke(t145203, NM(213), SITE(96911), t145204, uint32_t(3)); }); });
(void)({ const Value t145205 = K_64780; ({ const Value t145206[] = {add(get(q2_64781, NM(64), SITE(96912)), Value(3.4)), get(q2_64781, NM(88), SITE(96913)), ({ Obj* t145207 = object(3); copyInto(t145207, ({ const Value t145208 = K_64780; ({ const Value t145209[] = {get(q2_64781, NM(92), SITE(96914))}; invoke(t145208, NM(330), SITE(96915), t145209, uint32_t(1)); }); })); t145207->put(NM(95), TX(615)); t145207->put(NM(96), Value(1.0)); Value{t145207}; })}; invoke(t145205, NM(107), SITE(96916), t145206, uint32_t(3)); }); });
(void)({ const Value t145210 = P14_64783; ({ const Value t145211[] = {Value(3.9), Value(0.3), Value(0.7), Value(0.5), red_64787}; invoke(t145210, NM(212), SITE(96917), t145211, uint32_t(5)); }); });
{ double e_64792 = 0.0;
for (; (e_64792 < 6.0); (e_64792 = (e_64792 + 1.0))) {
(void)({ const Value t145213 = K_64780; ({ const Value t145214[] = {Value(({ double t145215 = (num(get(q2_64781, NM(64), SITE(96918))) - 3.0); (t145215 - (e_64792 * 0.7)); })), add(get(q2_64781, NM(88), SITE(96919)), Value(0.3)), ({ Obj* t145216 = object(4); copyInto(t145216, ({ const Value t145217 = K_64780; ({ const Value t145218[] = {({ Value t145219 = get(q2_64781, NM(92), SITE(96920)); add(t145219, Value(e_64792)); })}; invoke(t145217, NM(330), SITE(96921), t145218, uint32_t(1)); }); })); t145216->put(NM(117), Value(((Jmod(e_64792, 3.0) == 2.0) ? 0.64 : 1.0))); t145216->put(NM(96), Value(1.0)); t145216->put(NM(95), (truthy(double(i32(e_64792) & i32(1.0))) ? TX(949) : TX(51))); Value{t145216}; })}; invoke(t145213, NM(107), SITE(96922), t145214, uint32_t(3)); }); });
} }
return undefined;
}
// PT 72049
Value w10570(const Call& c) { Globals& G = *now_; (void)c;     Value K_64860 = c[0]; Value i_64861 = c[1]; Value T4_64862 = c[2]; 
(void)({ const double t145444 = 0.9; set(get(K_64860, NM(110), SITE(97073)), NM(144), Value(t145444), SITE(97074)); t145444; });
return ({ const Value t145445[] = {K_64860, get(T4_64862, NM(90), SITE(97075)), add(({ const Value t145446 = K_64860; ({ const Value t145447[] = {({ const Value t145448 = get(K_64860, NM(101), SITE(97076)); ({ const Value t145449[] = {get(i_64861, NM(64), SITE(97077))}; invoke(t145448, NM(344), SITE(97078), t145449, uint32_t(1)); }); }), get(i_64861, NM(88), SITE(97079))}; invoke(t145446, NM(269), SITE(97080), t145447, uint32_t(2)); }); }), Value(2.0)), get(T4_64862, NM(200), SITE(97081)), get(T4_64862, NM(204), SITE(97082))}; call(G.pen5_2078, undefined, t145445, uint32_t(5)); });
}
// gable 73033
Value f10618(double a2_65211, double w_65212, double y_65213, double h4_65214, Value P14_65204, Value wall4_65206, double k_65203, Value beam2_65207, Value T4_65201, Value roof4_65208, Value K_65199, Value r_65202) { Globals& G = *now_; 
(void)({ const Value t146480 = P14_65204; ({ const Value t146481[] = {listed({listed({Value((a2_65211 - w_65212)), Value(y_65213)}), listed({Value((a2_65211 - w_65212)), Value((y_65213 + 3.2))}), listed({Value(a2_65211), Value(((y_65213 + 3.2) + h4_65214))}), listed({Value((a2_65211 + w_65212)), Value((y_65213 + 3.2))}), listed({Value((a2_65211 + w_65212)), Value(y_65213)})}), wall4_65206}; invoke(t146480, NM(211), SITE(97628), t146481, uint32_t(2)); }); });
if (!(k_65203 == 1.0)) {
(void)({ const Value t146482 = P14_65204; ({ const Value t146483[] = {listed({listed({listed({Value((a2_65211 - w_65212)), Value((y_65213 + 3.2))}), listed({Value((a2_65211 + w_65212)), Value((y_65213 + 3.2))})}), listed({listed({Value((a2_65211 - (w_65212 * 0.5))), Value(y_65213)}), listed({Value((a2_65211 - (w_65212 * 0.5))), Value(((y_65213 + 3.2) + (h4_65214 * 0.5)))})}), listed({listed({Value((a2_65211 + (w_65212 * 0.5))), Value(y_65213)}), listed({Value((a2_65211 + (w_65212 * 0.5))), Value(((y_65213 + 3.2) + (h4_65214 * 0.5)))})}), listed({listed({Value(a2_65211), Value((y_65213 + 3.2))}), listed({Value(a2_65211), Value(((y_65213 + 3.2) + h4_65214))})}), listed({listed({Value((a2_65211 - w_65212)), Value((y_65213 + 1.0))}), listed({Value((a2_65211 - (w_65212 * 0.5))), Value((y_65213 + 3.2))})}), listed({listed({Value((a2_65211 + w_65212)), Value((y_65213 + 1.0))}), listed({Value((a2_65211 + (w_65212 * 0.5))), Value((y_65213 + 3.2))})})}), beam2_65207, Value(Jmax(1.0, (0.18 * num(get(T4_65201, NM(200), SITE(97629))))))}; invoke(t146482, NM(213), SITE(97630), t146483, uint32_t(3)); }); });
}
(void)({ const Value t146484 = P14_65204; ({ const Value t146485[] = {listed({listed({listed({Value(((a2_65211 - w_65212) - 0.7)), Value((y_65213 + 2.6))}), listed({Value(a2_65211), Value(((y_65213 + 3.4) + h4_65214))}), listed({Value(((a2_65211 + w_65212) + 0.7)), Value((y_65213 + 2.6))})})}), roof4_65208, Value(Jmax(1.6, (0.5 * num(get(T4_65201, NM(200), SITE(97631))))))}; invoke(t146484, NM(213), SITE(97632), t146485, uint32_t(3)); }); });
(void)({ const Value t146486 = P14_65204; ({ const Value t146487[] = {Value((a2_65211 - 0.8)), Value((y_65213 + 0.8)), Value(1.6), Value(1.6), ({ const Value t146488[] = {K_65199, ({ const Value t146489[] = {Value(double(i32((30.0 + a2_65211)) | i32(0.0)))}; call(r_65202, undefined, t146489, uint32_t(1)); })}; call(G.pane3_2077, undefined, t146488, uint32_t(2)); })}; invoke(t146486, NM(212), SITE(97633), t146487, uint32_t(5)); }); });
return undefined;
}
// B4 73762
Value w10678(const Call& c) { (void)c;     Value w_65746 = c[0]; Value d_65747 = c[1]; Value h4_65748 = c[2]; Value m3_65749 = restArgs(c, 3); 
return made(SHAPE(1691), {listed({w_65746, d_65747, h4_65748}), m3_65749});
}
// function 74754
Value w10753(const Call& c) { (void)c;     Value __66244 = c[0]; Value e_66245 = c[1]; 
return listed({listed({Value(((-6.8) + (num(e_66245) * 1.4))), Value(1.0)}), listed({Value(((-7.2) + (num(e_66245) * 1.44))), Value((4.2 + (0.1 * Jmod(num(e_66245), 3.0))))})});
}
// rgb3 75228
Value w10804(const Call& c) { (void)c;     Value a2_66583 = c[0]; Value b_66584 = c[1]; Value t_66585 = c[2]; 
return ({ const Value t150383 = a2_66583; ({ const Value t150384[] = {Value(function(w10805, "", 2, {b_66584, t_66585}, 2))}; invoke(t150383, NM(41), SITE(100011), t150384, uint32_t(1)); }); });
}
// dry 75637
Value w10842(const Call& c) { Globals& G = *now_; (void)c;     Value d_66714 = c[0]; 
return Value(((0.3 * num(({ const Value t150513[] = {d_66714}; call(G.green2_2220, undefined, t150513, uint32_t(1)); }))) - 0.05));
}
// species 76137
Value w10858(const Call& c) { (void)c;     Value r_66731 = c[0]; Value d_66732 = c[1]; 
return (less(d_66732, Value(5.0), 0) ? (less(r_66731, Value(0.66), 0) ? listed({TX(7622), Value(7.0), Value(14.0)}) : (less(r_66731, Value(0.82), 0) ? listed({TX(7510), Value(3.0), Value(6.0)}) : listed({TX(79), Value(1.0), Value(2.4)}))) : (less(r_66731, Value(0.3), 0) ? listed({TX(1792), Value(0.6), Value(1.4)}) : (less(r_66731, Value(0.5), 0) ? listed({TX(7622), Value(6.0), Value(12.0)}) : (less(r_66731, Value(0.8), 0) ? listed({TX(97), Value(0.5), Value(2.0)}) : listed({TX(7510), Value(3.0), Value(5.0)})))));
}
// early 77031
Value w10947(const Call& c) { (void)c;     Value e_67014 = c[0]; 
return Value((less(get(e_67014, NM(189), SITE(100495)), Value(0.75), 0) && less(get(e_67014, NM(297), SITE(100496)), Value(24.0), 0)));
}
// marina 78803
Value w11061(const Call& c) { Globals& G = *now_; (void)c;     Value K_67580 = c[0]; Value i_67581 = c[1]; Value T4_67582 = c[2]; 
const Value t152517 = T4_67582; needObject(t152517); Value r_67583 = get(t152517, NM(108), SITE(101166)); const Value t152518 = K_67580; needObject(t152518); Value c2_67584 = get(t152518, NM(110), SITE(101167)); Value L2_67585 = get(t152518, NM(154), SITE(101168)); Value time_67586 = get(t152518, NM(105), SITE(101169)); Value P14_67587 = ({ const Value t152519[] = {K_67580, i_67581, T4_67582}; call(G.float_2317, undefined, t152519, uint32_t(3)); }); Value mat5_67588 = ({ const Value t152520[] = {K_67580}; call(G.near6_2075, undefined, t152520, uint32_t(1)); });
{ double e_67589 = 8.0;
for (; (e_67589 >= 0.0); (e_67589 = (e_67589 - 1.0))) {
{
Value x_67590 = ({ double t152523 = ((-21.0) + (e_67589 * 5.4)); add(Value(t152523), ({ const Value t152522[] = {Value(e_67589)}; call(r_67583, undefined, t152522, uint32_t(1)); })); }); double b_67591 = (0.12 * std::sin(({ double t152524 = (num(time_67586) * 0.9); (t152524 + e_67589); }))); bool sail_67592 = less(({ const Value t152525[] = {Value((20.0 + e_67589))}; call(r_67583, undefined, t152525, uint32_t(1)); }), Value(0.4), 0); Value col_67593 = ({ const Value t152526[] = {(truthy(Jmod(e_67589, 3.0)) ? listed({Value(236.0), Value(236.0), Value(230.0)}) : ({ Value t152527 = G.TRIM_2309; element(t152527, Jmod(e_67589, 5.0)); }))}; call(mat5_67588, undefined, t152526, uint32_t(1)); });
Value B_2_67594 = ({ const Value t152528[] = {K_67580, ({ const Value t152529 = P14_67587; ({ const Value t152530[] = {Value(0.0)}; invoke(t152529, NM(90), SITE(101170), t152530, uint32_t(1)); }); }), ({ const Value t152531 = P14_67587; ({ const Value t152532[] = {Value(b_67591)}; invoke(t152531, NM(207), SITE(101171), t152532, uint32_t(1)); }); }), get(P14_67587, NM(200), SITE(101172)), get(P14_67587, NM(205), SITE(101173))}; call(G.pen5_2078, undefined, t152528, uint32_t(5)); });
(void)({ const Value t152533[] = {K_67580, B_2_67594, x_67590, Value(6.4), col_67593, made(SHAPE(485), {Value(1.0)})}; call(G.boat2_2302, undefined, t152533, uint32_t(6)); });
if (sail_67592) {
(void)({ const Value t152534 = B_2_67594; ({ const Value t152535[] = {listed({listed({listed({x_67590, Value(1.2)}), listed({x_67590, Value((11.0 + (3.0 * num(({ const Value t152536[] = {Value((30.0 + e_67589))}; call(r_67583, undefined, t152536, uint32_t(1)); })))))})}), listed({listed({x_67590, Value(2.3)}), listed({Value((num(x_67590) - 2.6)), Value(2.4)})})}), ({ const Value t152537 = K_67580; ({ const Value t152538[] = {({ const Value t152539 = K_67580; ({ const Value t152540[] = {({ const Value t152541 = get(K_67580, NM(154), SITE(101174)); ({ const Value t152542[] = {listed({Value(220.0), Value(220.0), Value(214.0)})}; invoke(t152541, NM(237), SITE(101175), t152542, uint32_t(1)); }); }), get(K_67580, NM(204), SITE(101176)), Value(0.3)}; invoke(t152539, NM(199), SITE(101177), t152540, uint32_t(3)); }); })}; invoke(t152537, NM(198), SITE(101178), t152538, uint32_t(1)); }); }), Value(1.0)}; invoke(t152534, NM(213), SITE(101179), t152535, uint32_t(3)); }); });
} else {
{
(void)({ const Value t152543 = B_2_67594; ({ const Value t152544[] = {listed({listed({Value((num(x_67590) - 1.4)), Value(1.2)}), listed({Value((num(x_67590) - 1.1)), Value(2.7)}), listed({add(x_67590, Value(0.8)), Value(2.7)}), listed({add(x_67590, Value(1.5)), Value(1.2)})}), ({ const Value t152545[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; call(mat5_67588, undefined, t152545, uint32_t(1)); })}; invoke(t152543, NM(211), SITE(101180), t152544, uint32_t(2)); }); });
(void)({ const Value t152546 = B_2_67594; ({ const Value t152547[] = {listed({listed({Value((num(x_67590) - 0.9)), Value(1.7)}), listed({Value((num(x_67590) - 0.8)), Value(2.4)}), listed({add(x_67590, Value(0.7)), Value(2.4)}), listed({add(x_67590, Value(1.0)), Value(1.7)})}), ({ const Value t152548 = K_67580; ({ const Value t152549[] = {({ const Value t152550 = K_67580; ({ const Value t152551[] = {({ const Value t152552 = L2_67585; ({ const Value t152553[] = {listed({Value(60.0), Value(82.0), Value(92.0)})}; invoke(t152552, NM(237), SITE(101181), t152553, uint32_t(1)); }); }), G.WARM14_2305, Value((0.5 * num(get(L2_67585, NM(189), SITE(101182)))))}; invoke(t152550, NM(199), SITE(101183), t152551, uint32_t(3)); }); })}; invoke(t152548, NM(198), SITE(101184), t152549, uint32_t(1)); }); }), Value(false)}; invoke(t152546, NM(211), SITE(101185), t152547, uint32_t(3)); }); });
if (truthy(double(i32(e_67589) & i32(1.0)))) {
(void)({ const Value t152554 = B_2_67594; ({ const Value t152555[] = {listed({listed({listed({Value((num(x_67590) - 0.8)), Value(2.7)}), listed({Value((num(x_67590) - 3.0)), Value(6.0)})}), listed({listed({Value((num(x_67590) - 0.2)), Value(2.7)}), listed({Value((num(x_67590) - 2.0)), Value(6.4)})})}), ({ const Value t152556 = K_67580; ({ const Value t152557[] = {get(K_67580, NM(204), SITE(101186)), Value(0.7)}; invoke(t152556, NM(198), SITE(101187), t152557, uint32_t(2)); }); }), Value(0.8)}; invoke(t152554, NM(213), SITE(101188), t152555, uint32_t(3)); }); });
}
}
}
}
} }
(void)({ const Value t152558 = P14_67587; ({ const Value t152559[] = {Value((-25.0)), Value(0.5), Value(50.0), Value(0.35), ({ const Value t152560[] = {listed({Value(176.0), Value(152.0), Value(120.0)})}; call(mat5_67588, undefined, t152560, uint32_t(1)); })}; invoke(t152558, NM(212), SITE(101189), t152559, uint32_t(5)); }); });
(void)({ const Value t152561 = P14_67587; ({ const Value t152562[] = {({ const Value t152563 = global(NM(136), SITE(101190)); ({ const Value t152564[] = {made(SHAPE(10), {Value(13.0)}), Value(function(w11062, "", 2, {}, 2))}; invoke(t152563, NM(80), SITE(101191), t152564, uint32_t(2)); }); }), ({ const Value t152565[] = {listed({Value(140.0), Value(118.0), Value(92.0)})}; call(mat5_67588, undefined, t152565, uint32_t(1)); }), Value(Jmax(1.3, (0.24 * num(get(P14_67587, NM(200), SITE(101192))))))}; invoke(t152561, NM(213), SITE(101193), t152562, uint32_t(3)); }); });
(void)({ const Value t152566 = P14_67587; ({ const Value t152567[] = {Value(15.0), Value(0.8), Value(10.0), Value(2.6), ({ const Value t152568[] = {listed({Value(214.0), Value(124.0), Value(96.0)})}; call(mat5_67588, undefined, t152568, uint32_t(1)); })}; invoke(t152566, NM(212), SITE(101194), t152567, uint32_t(5)); }); });
(void)({ const Value t152569 = P14_67587; ({ const Value t152570[] = {listed({listed({Value(14.0), Value(3.3)}), listed({Value(16.4), Value(5.6)}), listed({Value(23.6), Value(5.6)}), listed({Value(26.0), Value(3.3)})}), ({ const Value t152571[] = {element(G.TIN3_2313, 0.0)}; call(mat5_67588, undefined, t152571, uint32_t(1)); })}; invoke(t152569, NM(211), SITE(101195), t152570, uint32_t(2)); }); });
(void)({ const Value t152572 = P14_67587; ({ const Value t152573[] = {Value(16.4), Value(1.2), Value(3.6), Value(1.4), ({ const Value t152574[] = {K_67580, ({ const Value t152575[] = {Value(3.0)}; call(r_67583, undefined, t152575, uint32_t(1)); })}; call(G.pane3_2077, undefined, t152574, uint32_t(2)); })}; invoke(t152572, NM(212), SITE(101196), t152573, uint32_t(5)); }); });
(void)({ const Value t152576 = P14_67587; ({ const Value t152577[] = {Value(16.2), Value(2.8), Value(7.6), Value(0.7), ({ const Value t152578[] = {listed({Value(240.0), Value(236.0), Value(222.0)})}; call(mat5_67588, undefined, t152578, uint32_t(1)); })}; invoke(t152576, NM(212), SITE(101197), t152577, uint32_t(5)); }); });
(void)({ const Value t152579 = P14_67587; ({ const Value t152580[] = {TX(7757), Value(20.0), Value(2.92), Value(0.5), ({ const Value t152581 = K_67580; ({ const Value t152582[] = {listed({Value(40.0), Value(66.0), Value(84.0)})}; invoke(t152581, NM(198), SITE(101198), t152582, uint32_t(1)); }); })}; invoke(t152579, NM(60), SITE(101199), t152580, uint32_t(5)); }); });
(void)({ const Value t152583[] = {K_67580, P14_67587, listed({listed({listed({Value(14.0), Value(3.36)}), listed({Value(26.0), Value(3.36)})})}), get(G.NEON3_2073, NM(1516), SITE(101200)), Value(1.2)}; call(G.tube4_2080, undefined, t152583, uint32_t(5)); });
{ double e_67597 = 0.0;
for (; (e_67597 < 3.0); (e_67597 = (e_67597 + 1.0))) {
if (less(({ const Value t152585[] = {Value((50.0 + e_67597))}; call(r_67583, undefined, t152585, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t152586 = K_67580; ({ const Value t152587[] = {TX(792), Value(({ double t152588 = (num(get(i_67581, NM(64), SITE(101201))) - 20.0); (t152588 + (e_67597 * 12.0)); })), get(i_67581, NM(88), SITE(101202)), made(SHAPE(1715), {({ const Value t152589 = P14_67587; ({ const Value t152590[] = {Value(1.7)}; invoke(t152589, NM(207), SITE(101203), t152590, uint32_t(1)); }); }), Value((less(({ const Value t152591[] = {Value((54.0 + e_67597))}; call(r_67583, undefined, t152591, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0))), TX(7758)})}; invoke(t152586, NM(926), SITE(101204), t152587, uint32_t(4)); }); });
}
} }
(void)({ const Value t152592[] = {K_67580, P14_67587, listed({listed({Value((-22.0)), Value(2.4)}), listed({Value((-10.0)), Value(2.4)}), listed({Value(2.0), Value(2.4)})}), G.WARM14_2305}; call(G.lampRow_2128, undefined, t152592, uint32_t(4)); });
return undefined;
}
// pondfountain 79915
Value w11172(const Call& c) { Globals& G = *now_; (void)c;     Value K_68394 = c[0]; Value q2_68395 = c[1]; Value T4_68396 = c[2]; 
Value P14_68397 = ({ const Value t155189[] = {K_68394, T4_68396}; call(G.small5_2316, undefined, t155189, uint32_t(2)); }); const Value t155190 = K_68394; needObject(t155190); Value c2_68398 = get(t155190, NM(110), SITE(102852)); Value css11_68399 = get(t155190, NM(198), SITE(102853)); Value L2_68400 = get(t155190, NM(154), SITE(102854)); Value time_68401 = get(t155190, NM(105), SITE(102855));
(void)({ const Value t155191 = c2_68398; invoke(t155191, NM(141), SITE(102856), nullptr, uint32_t(0)); });
(void)({ const Value t155192 = c2_68398; ({ const Value t155193[] = {get(T4_68396, NM(0), SITE(102857)), get(T4_68396, NM(33), SITE(102858)), Value((13.0 * num(get(T4_68396, NM(200), SITE(102859))))), Value((1.5 * num(get(T4_68396, NM(200), SITE(102860))))), Value(0.0), Value(0.0), Value(G.TAU41_2303)}; invoke(t155192, NM(142), SITE(102861), t155193, uint32_t(7)); }); });
(void)({ const Value t155197 = ({ const Value t155194[] = {({ const Value t155195 = K_68394; ({ const Value t155196[] = {get(L2_68400, NM(246), SITE(102862)), get(L2_68400, NM(38), SITE(102863)), Value(0.3)}; invoke(t155195, NM(199), SITE(102864), t155196, uint32_t(3)); }); })}; call(css11_68399, undefined, t155194, uint32_t(1)); }); set(c2_68398, NM(49), t155197, SITE(102865)); t155197; });
(void)({ const Value t155198 = c2_68398; invoke(t155198, NM(143), SITE(102866), nullptr, uint32_t(0)); });
(void)({ const Value t155200 = ({ const Value t155199[] = {get(K_68394, NM(204), SITE(102867)), Value(0.4)}; call(css11_68399, undefined, t155199, uint32_t(2)); }); set(c2_68398, NM(140), t155200, SITE(102868)); t155200; });
(void)({ const Value t155201 = c2_68398; invoke(t155201, NM(145), SITE(102869), nullptr, uint32_t(0)); });
double h4_68402 = (3.4 + (0.3 * std::sin((num(time_68401) * 1.3))));
(void)({ const Value t155202 = P14_68397; ({ const Value t155203[] = {listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-1.6)), Value((h4_68402 * 1.2)), Value(0.0), Value(h4_68402)}), listed({Value(1.6), Value((h4_68402 * 1.2)), Value(2.2), Value(0.0)}), listed({Value(0.9), Value((h4_68402 * 0.5)), Value(0.0), Value((h4_68402 * 0.7))}), listed({Value((-0.9)), Value((h4_68402 * 0.5)), Value((-2.2)), Value(0.0)})}), ({ const Value t155204[] = {({ const Value t155205 = K_68394; ({ const Value t155206[] = {get(L2_68400, NM(246), SITE(102870)), G.WHITE15_2304, Value(((0.4 * num(get(L2_68400, NM(231), SITE(102871)))) + 0.1))}; invoke(t155205, NM(199), SITE(102872), t155206, uint32_t(3)); }); }), Value(0.55)}; call(css11_68399, undefined, t155204, uint32_t(2)); }), Value(false)}; invoke(t155202, NM(461), SITE(102873), t155203, uint32_t(3)); }); });
return undefined;
}
// starisle 80959
Value w11219(const Call& c) { Globals& G = *now_; (void)c;     Value K_68617 = c[0]; Value i_68618 = c[1]; Value T4_68619 = c[2]; 
Value P14_68620 = ({ const Value t155633[] = {K_68617, i_68618, T4_68619}; call(G.float_2317, undefined, t155633, uint32_t(3)); }); const Value t155634 = T4_68619; needObject(t155634); Value r_68621 = get(t155634, NM(108), SITE(103115)); Value mat5_68622 = get(t155634, NM(206), SITE(103116)); Value g_68623 = ({ const Value t155635[] = {listed({Value(114.0), Value(134.0), Value(87.0)})}; call(mat5_68622, undefined, t155635, uint32_t(1)); });
(void)({ const Value t155636 = P14_68620; ({ const Value t155637[] = {Value((-84.0)), Value((-0.3)), Value(168.0), Value(1.7), ({ const Value t155638[] = {listed({Value(206.0), Value(200.0), Value(186.0)})}; call(mat5_68622, undefined, t155638, uint32_t(1)); })}; invoke(t155636, NM(212), SITE(103117), t155637, uint32_t(5)); }); });
(void)({ const Value t155639 = P14_68620; ({ const Value t155640[] = {listed({listed({Value((-84.0)), Value(1.3)}), listed({Value((-80.0)), Value(2.3)}), listed({Value(80.0), Value(2.3)}), listed({Value(84.0), Value(1.3)})}), g_68623, Value(false)}; invoke(t155639, NM(211), SITE(103118), t155640, uint32_t(3)); }); });
{ double e_68624 = 0.0;
for (; (e_68624 < 5.0); (e_68624 = (e_68624 + 1.0))) {
{
double a2_68625 = ((-76.0) + (e_68624 * 31.5)); double k_68626 = Jmod(num(({ Value t155642 = get(i_68618, NM(86), SITE(103119)); add(t155642, Value((e_68624 * 3.0))); })), 4.0); Value wall4_68627 = ({ const Value t155643[] = {element(listed({listed({Value(240.0), Value(236.0), Value(226.0)}), listed({Value(232.0), Value(206.0), Value(170.0)}), listed({Value(226.0), Value(190.0), Value(176.0)}), listed({Value(236.0), Value(236.0), Value(236.0)})}), k_68626)}; call(mat5_68622, undefined, t155643, uint32_t(1)); }); Value tile_68628 = ({ const Value t155644[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_68622, undefined, t155644, uint32_t(1)); });
if ((k_68626 == 3.0)) {
{
(void)({ const Value t155645 = P14_68620; ({ const Value t155646[] = {Value(a2_68625), Value(2.0), Value(20.0), Value(4.0), wall4_68627}; invoke(t155645, NM(212), SITE(103120), t155646, uint32_t(5)); }); });
(void)({ const Value t155647 = P14_68620; ({ const Value t155648[] = {Value((a2_68625 + 4.0)), Value(6.0), Value(13.0), Value(3.6), wall4_68627}; invoke(t155647, NM(212), SITE(103121), t155648, uint32_t(5)); }); });
(void)({ const Value t155649 = P14_68620; ({ const Value t155650[] = {Value((a2_68625 + 1.0)), Value(2.6), Value(17.0), Value(2.4), ({ const Value t155651[] = {K_68617, ({ const Value t155652[] = {Value(e_68624)}; call(r_68621, undefined, t155652, uint32_t(1)); })}; call(G.glass_2387, undefined, t155651, uint32_t(2)); })}; invoke(t155649, NM(212), SITE(103122), t155650, uint32_t(5)); }); });
(void)({ const Value t155653 = P14_68620; ({ const Value t155654[] = {Value((a2_68625 + 5.0)), Value(6.5), Value(11.0), Value(2.2), ({ const Value t155655[] = {K_68617, ({ const Value t155656[] = {Value((e_68624 + 9.0))}; call(r_68621, undefined, t155656, uint32_t(1)); })}; call(G.glass_2387, undefined, t155655, uint32_t(2)); })}; invoke(t155653, NM(212), SITE(103123), t155654, uint32_t(5)); }); });
(void)({ const Value t155657 = P14_68620; ({ const Value t155658[] = {Value((a2_68625 - 1.0)), Value(5.6), Value(22.0), Value(0.5), ({ const Value t155659[] = {G.CREAM3_2378}; call(mat5_68622, undefined, t155659, uint32_t(1)); })}; invoke(t155657, NM(212), SITE(103124), t155658, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t155660 = P14_68620; ({ const Value t155661[] = {Value(a2_68625), Value(2.0), Value(21.0), Value(6.4), wall4_68627}; invoke(t155660, NM(212), SITE(103125), t155661, uint32_t(5)); }); });
(void)({ const Value t155662 = P14_68620; ({ const Value t155663[] = {listed({listed({Value((a2_68625 - 1.0)), Value(8.2)}), listed({Value((a2_68625 + 3.0)), Value(11.0)}), listed({Value((a2_68625 + 18.0)), Value(11.0)}), listed({Value((a2_68625 + 22.0)), Value(8.2)})}), ((k_68626 == 1.0) ? tile_68628 : ({ const Value t155664[] = {listed({Value(150.0), Value(100.0), Value(84.0)})}; call(mat5_68622, undefined, t155664, uint32_t(1)); }))}; invoke(t155662, NM(211), SITE(103126), t155663, uint32_t(2)); }); });
if ((k_68626 < 2.0)) {
{
(void)({ const Value t155665 = P14_68620; ({ const Value t155666[] = {Value((a2_68625 + 14.0)), Value(8.0), Value(4.0), Value(5.0), wall4_68627}; invoke(t155665, NM(212), SITE(103127), t155666, uint32_t(5)); }); });
(void)({ const Value t155667 = P14_68620; ({ const Value t155668[] = {listed({listed({Value((a2_68625 + 13.4)), Value(13.0)}), listed({Value((a2_68625 + 16.0)), Value(15.0)}), listed({Value((a2_68625 + 18.6)), Value(13.0)})}), tile_68628}; invoke(t155667, NM(211), SITE(103128), t155668, uint32_t(2)); }); });
}
}
(void)({ const Value t155669[] = {K_68617, P14_68620, Value((a2_68625 + 1.0)), Value(2.4), Value(19.0), Value(5.6), Value(6.0), Value(2.0), listed({Value(70.0), Value(92.0), Value(100.0)}), Value(double(i32(num(({ Value t155670 = get(i_68618, NM(86), SITE(103129)); add(t155670, Value(e_68624)); }))) & i32(1023.0))), Value(0.5), Value(0.55)}; call(G.grid_2388, undefined, t155669, uint32_t(12)); });
}
}
for (Walk t155671(listed({listed({Value((-3.0)), Value(10.0)}), listed({Value(24.0), Value(12.0)}), listed({Value(9.0), Value(6.0)})})); t155671.next();) { const Value t155672 = listOf(t155671.now()); Value x_68629 = element(t155672, 0.0); Value h4_68630 = element(t155672, 1.0);
(void)({ Value t155676 = add(Value(a2_68625), x_68629); Value t155677 = add(h4_68630, Value((3.0 * num(({ const Value t155673[] = {add(Value((e_68624 * 5.0)), x_68629)}; call(r_68621, undefined, t155673, uint32_t(1)); }))))); double t155678 = double(i32(num(add(({ Value t155674 = get(i_68618, NM(86), SITE(103130)); add(t155674, Value((e_68624 * 7.0))); }), x_68629))) | i32(0.0)); Value t155679 = ({ const Value t155675[] = {G.LEAF2_2375}; call(mat5_68622, undefined, t155675, uint32_t(1)); }); f2823(K_68617, P14_68620, t155676, t155677, Value(t155678), t155679, (equal(x_68629, Value(24.0)) ? TX(2033) : TX(2032))); });
}
(void)({ const Value t155680 = P14_68620; ({ const Value t155681[] = {Value((a2_68625 + 6.0)), Value(0.4), Value(0.7), Value(1.0), ({ const Value t155682[] = {listed({Value(150.0), Value(128.0), Value(102.0)})}; call(mat5_68622, undefined, t155682, uint32_t(1)); })}; invoke(t155680, NM(212), SITE(103131), t155681, uint32_t(5)); }); });
if (less(({ const Value t155683[] = {Value((40.0 + e_68624))}; call(r_68621, undefined, t155683, uint32_t(1)); }), Value(0.75), 0)) {
{
Value Q_68631 = ({ const Value t155684[] = {K_68617, ({ const Value t155685 = K_68617; ({ const Value t155686[] = {add(add(get(i_68618, NM(64), SITE(103132)), Value(a2_68625)), Value(8.0)), Value((num(get(i_68618, NM(88), SITE(103133))) - 8.0))}; invoke(t155685, NM(268), SITE(103134), t155686, uint32_t(2)); }); }), ({ const Value t155687 = K_68617; ({ const Value t155688[] = {Value((0.08 * std::sin(num(({ Value t155689 = get(K_68617, NM(105), SITE(103135)); add(t155689, Value(e_68624)); }))))), Value((num(get(i_68618, NM(88), SITE(103136))) - 8.0))}; invoke(t155687, NM(269), SITE(103137), t155688, uint32_t(2)); }); }), Value(({ Value t155691 = get(K_68617, NM(166), SITE(103138)); (num(t155691) / num(({ double t155690 = (num(get(i_68618, NM(88), SITE(103139))) - 8.0); add(Value(t155690), get(K_68617, NM(257), SITE(103140))); }))); })), get(P14_68620, NM(205), SITE(103141))}; call(G.pen5_2078, undefined, t155684, uint32_t(5)); });
(void)({ const Value t155692[] = {K_68617, Q_68631, Value(0.0), Value(11.0), ({ const Value t155693[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(mat5_68622, undefined, t155693, uint32_t(1)); }), made(SHAPE(485), {Value(1.1)})}; call(G.boat2_2302, undefined, t155692, uint32_t(6)); });
(void)({ const Value t155694 = Q_68631; ({ const Value t155695[] = {listed({listed({Value((-3.0)), Value(1.4)}), listed({Value((-2.0)), Value(3.2)}), listed({Value(2.0), Value(3.2)}), listed({Value(3.4), Value(1.8)})}), ({ const Value t155696[] = {listed({Value(224.0), Value(228.0), Value(228.0)})}; call(mat5_68622, undefined, t155696, uint32_t(1)); })}; invoke(t155694, NM(211), SITE(103142), t155695, uint32_t(2)); }); });
(void)({ const Value t155697 = Q_68631; ({ const Value t155698[] = {Value((-1.8)), Value(2.0), Value(3.2), Value(0.8), ({ const Value t155699[] = {K_68617, Value(0.4)}; call(G.glass_2387, undefined, t155699, uint32_t(2)); })}; invoke(t155697, NM(212), SITE(103143), t155698, uint32_t(5)); }); });
}
}
}
} }
(void)({ const Value t155700[] = {K_68617, P14_68620, ({ const Value t155701 = listed({Value((-70.0)), Value((-40.0)), Value((-8.0)), Value(24.0), Value(55.0)}); ({ const Value t155702[] = {Value(function(w11220, "", 1, {}, 2))}; invoke(t155701, NM(41), SITE(103144), t155702, uint32_t(1)); }); }), G.WARM15_2372}; call(G.lampRow_2128, undefined, t155700, uint32_t(4)); });
return undefined;
}
// brickfort 81386
Value w11256(const Call& c) { Globals& G = *now_; (void)c;     Value K_68895 = c[0]; Value i_68896 = c[1]; Value T4_68897 = c[2]; 
Value P14_68898 = ({ const Value t156601[] = {K_68895, T4_68897}; call(G.P04_2379, undefined, t156601, uint32_t(2)); }); const Value t156602 = T4_68897; needObject(t156602); Value mat5_68899 = get(t156602, NM(206), SITE(103627)); Value br_68900 = ({ const Value t156603[] = {listed({Value(168.0), Value(96.0), Value(76.0)})}; call(mat5_68899, undefined, t156603, uint32_t(1)); }); Value dk_68901 = ({ const Value t156604[] = {listed({Value(92.0), Value(62.0), Value(54.0)})}; call(mat5_68899, undefined, t156604, uint32_t(1)); }); Value g_68902 = ({ const Value t156605[] = {listed({Value(135.0), Value(145.0), Value(98.0)})}; call(mat5_68899, undefined, t156605, uint32_t(1)); });
(void)({ const Value t156606 = P14_68898; ({ const Value t156607[] = {listed({listed({Value((-52.0)), Value(0.0)}), listed({Value((-46.0)), Value(7.0)}), listed({Value(46.0), Value(7.0)}), listed({Value(52.0), Value(0.0)})}), br_68900}; invoke(t156606, NM(211), SITE(103628), t156607, uint32_t(2)); }); });
(void)({ const Value t156608 = P14_68898; ({ const Value t156609[] = {listed({listed({Value((-46.0)), Value(7.0)}), listed({Value((-40.0)), Value(9.6)}), listed({Value(40.0), Value(9.6)}), listed({Value(46.0), Value(7.0)})}), g_68902}; invoke(t156608, NM(211), SITE(103629), t156609, uint32_t(2)); }); });
{ double e_68904 = 0.0;
for (; (e_68904 < 13.0); (e_68904 = (e_68904 + 1.0))) {
{
double x_68905 = ((-39.0) + (e_68904 * 6.5));
if ((e_68904 == 6.0)) {
continue;
}
(void)({ const Value t156611 = P14_68898; ({ const Value t156612[] = {listed({listed({Value((x_68905 - 1.9)), Value(0.4)}), listed({Value((x_68905 - 1.9)), Value(3.0)}), listed({Value(x_68905), Value(5.4), Value((x_68905 + 1.9)), Value(3.0)}), listed({Value((x_68905 + 1.9)), Value(0.4)})}), dk_68901}; invoke(t156611, NM(461), SITE(103630), t156612, uint32_t(2)); }); });
}
} }
(void)({ const Value t156613 = P14_68898; ({ const Value t156614[] = {Value((-4.0)), Value(0.0), Value(8.0), Value(8.6), ({ const Value t156615[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_68899, undefined, t156615, uint32_t(1)); })}; invoke(t156613, NM(212), SITE(103631), t156614, uint32_t(5)); }); });
(void)({ const Value t156616 = P14_68898; ({ const Value t156617[] = {listed({listed({Value((-2.0)), Value(0.0)}), listed({Value((-2.0)), Value(3.6)}), listed({Value(0.0), Value(5.8), Value(2.0), Value(3.6)}), listed({Value(2.0), Value(0.0)})}), dk_68901}; invoke(t156616, NM(461), SITE(103632), t156617, uint32_t(2)); }); });
(void)({ const Value t156618 = P14_68898; ({ const Value t156619[] = {Value((-46.0)), Value(6.7), Value(92.0), Value(0.5), ({ const Value t156620[] = {listed({Value(206.0), Value(198.0), Value(180.0)})}; call(mat5_68899, undefined, t156620, uint32_t(1)); }), Value(false)}; invoke(t156618, NM(212), SITE(103633), t156619, uint32_t(6)); }); });
(void)({ const Value t156621 = P14_68898; ({ const Value t156622[] = {listed({listed({listed({Value(22.0), Value(10.2)}), listed({Value(25.4), Value(10.7)})})}), ({ const Value t156623[] = {listed({Value(62.0), Value(66.0), Value(66.0)})}; call(mat5_68899, undefined, t156623, uint32_t(1)); }), Value(Jmax(1.6, (0.7 * num(get(P14_68898, NM(200), SITE(103634))))))}; invoke(t156621, NM(213), SITE(103635), t156622, uint32_t(3)); }); });
(void)({ const Value t156624 = P14_68898; ({ const Value t156625[] = {Value(21.0), Value(9.4), Value(2.6), Value(0.7), ({ const Value t156626[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_68899, undefined, t156626, uint32_t(1)); })}; invoke(t156624, NM(212), SITE(103636), t156625, uint32_t(5)); }); });
(void)({ const Value t156627 = P14_68898; ({ const Value t156628[] = {listed({listed({listed({Value((-26.0)), Value(10.2)}), listed({Value((-22.6)), Value(10.7)})})}), ({ const Value t156629[] = {listed({Value(62.0), Value(66.0), Value(66.0)})}; call(mat5_68899, undefined, t156629, uint32_t(1)); }), Value(Jmax(1.6, (0.7 * num(get(P14_68898, NM(200), SITE(103637))))))}; invoke(t156627, NM(213), SITE(103638), t156628, uint32_t(3)); }); });
(void)({ const Value t156630 = P14_68898; ({ const Value t156631[] = {Value((-27.0)), Value(9.4), Value(2.6), Value(0.7), ({ const Value t156632[] = {listed({Value(112.0), Value(84.0), Value(64.0)})}; call(mat5_68899, undefined, t156632, uint32_t(1)); })}; invoke(t156630, NM(212), SITE(103639), t156631, uint32_t(5)); }); });
(void)({ const Value t156633 = P14_68898; ({ const Value t156634[] = {listed({listed({listed({Value(0.0), Value(8.6)}), listed({Value(0.0), Value(19.0)})})}), ({ const Value t156635[] = {listed({Value(222.0), Value(216.0), Value(200.0)})}; call(mat5_68899, undefined, t156635, uint32_t(1)); }), Value(1.4)}; invoke(t156633, NM(213), SITE(103640), t156634, uint32_t(3)); }); });
double s2_68903 = (0.3 * std::sin((num(get(K_68895, NM(105), SITE(103641))) * 2.0)));
{ double e_68906 = 0.0;
for (; (e_68906 < 5.0); (e_68906 = (e_68906 + 1.0))) {
(void)({ const Value t156637 = P14_68898; ({ const Value t156638[] = {listed({listed({Value(0.0), Value((18.8 - (e_68906 * 0.7)))}), listed({Value(3.0), Value(((18.8 - (e_68906 * 0.7)) + s2_68903))}), listed({Value(5.6), Value(((18.8 - (e_68906 * 0.7)) - (s2_68903 * 0.4)))}), listed({Value(5.6), Value(((18.1 - (e_68906 * 0.7)) - (s2_68903 * 0.4)))}), listed({Value(3.0), Value(((18.1 - (e_68906 * 0.7)) + s2_68903))}), listed({Value(0.0), Value((18.1 - (e_68906 * 0.7)))})}), ({ const Value t156639[] = {(truthy(double(i32(e_68906) & i32(1.0))) ? listed({Value(240.0), Value(236.0), Value(226.0)}) : listed({Value(190.0), Value(62.0), Value(56.0)}))}; call(mat5_68899, undefined, t156639, uint32_t(1)); }), Value(false)}; invoke(t156637, NM(211), SITE(103642), t156638, uint32_t(3)); }); });
} }
(void)({ const Value t156640 = P14_68898; ({ const Value t156641[] = {Value(0.0), Value(17.0), Value(2.4), Value(1.8), ({ const Value t156642[] = {listed({Value(54.0), Value(76.0), Value(116.0)})}; call(mat5_68899, undefined, t156642, uint32_t(1)); }), Value(false)}; invoke(t156640, NM(212), SITE(103643), t156641, uint32_t(6)); }); });
return undefined;
}
// function 83375
Value w11445(const Call& c) { (void)c;     Value e_69879 = c[0]; 
return Value(less(get(e_69879, NM(189), SITE(105198)), Value(0.9), 0));
}
// row3 83741
Value w11467(const Call& c) { Globals& G = *now_; (void)c;     Value x_69921 = c[0]; Value n3_69922 = c[1]; Value t159498 = c[2]; if (t159498.undef()) t159498 = Value(G.ROOM9_2475); Value d_69923 = t159498; 
return ({ const Value t159499 = global(NM(136), SITE(105257)); ({ const Value t159500[] = {made(SHAPE(10), {add(n3_69922, Value(1.0))}), Value(function(w11468, "", 2, {x_69921, d_69923}, 2))}; invoke(t159499, NM(80), SITE(105258), t159500, uint32_t(2)); }); });
}
// lamp6 87397
Value w11736(const Call& c) { Globals& G = *now_; (void)c;     Value c2_71013 = c[0]; Value x_71014 = c[1]; Value y_71015 = c[2]; Value r_71016 = c[3]; Value col_71017 = c[4]; Value a2_71018 = c[5]; 
if (less(a2_71018, Value(0.004), 0)) {
return undefined;
}
Value g_71019 = ({ const Value t161669 = c2_71013; ({ const Value t161670[] = {x_71014, y_71015, Value(0.0), x_71014, y_71015, r_71016}; invoke(t161669, NM(244), SITE(106527), t161670, uint32_t(6)); }); });
(void)({ const Value t161671 = g_71019; ({ const Value t161672[] = {Value(0.0), ({ const Value t161673[] = {col_71017, a2_71018}; call(G.css_1467, undefined, t161673, uint32_t(2)); })}; invoke(t161671, NM(234), SITE(106528), t161672, uint32_t(2)); }); });
(void)({ const Value t161674 = g_71019; ({ const Value t161675[] = {Value(0.35), ({ const Value t161676[] = {col_71017, Value((num(a2_71018) * 0.32))}; call(G.css_1467, undefined, t161676, uint32_t(2)); })}; invoke(t161674, NM(234), SITE(106529), t161675, uint32_t(2)); }); });
(void)({ const Value t161677 = g_71019; ({ const Value t161678[] = {Value(1.0), ({ const Value t161679[] = {col_71017, Value(0.0)}; call(G.css_1467, undefined, t161679, uint32_t(2)); })}; invoke(t161677, NM(234), SITE(106530), t161678, uint32_t(2)); }); });
(void)({ const Value t161680 = g_71019; set(c2_71013, NM(49), t161680, SITE(106531)); t161680; });
(void)({ const Value t161681 = c2_71013; ({ const Value t161682[] = {Value((num(x_71014) - num(r_71016))), Value((num(y_71015) - num(r_71016))), Value((2.0 * num(r_71016))), Value((2.0 * num(r_71016)))}; invoke(t161681, NM(243), SITE(106532), t161682, uint32_t(4)); }); });
return undefined;
}
// mat5 89065
Value f11838(Value q2_71614, Value K_71608, Value T4_71611) { 
return ({ const Value t163445 = K_71608; ({ const Value t163446[] = {({ const Value t163447 = T4_71611; ({ const Value t163448[] = {q2_71614}; invoke(t163447, NM(614), SITE(107499), t163448, uint32_t(1)); }); })}; invoke(t163445, NM(198), SITE(107500), t163446, uint32_t(1)); }); });
}
Value w11838(const Call& c) { (void)c; const Value K_71608 = c.fn->held_()[0]; const Value T4_71611 = c.fn->held_()[1]; return Value(f11838(c[0], K_71608, T4_71611)); }
// function 89071
Value w11842(const Call& c) { (void)c;   const Value T4_71619 = c.fn->held_()[0];  Value q2_71624 = c[0]; 
return ({ const Value t163466 = T4_71619; ({ const Value t163467[] = {q2_71624}; invoke(t163466, NM(614), SITE(107509), t163467, uint32_t(1)); }); });
}
// function 90193
Value w11924(const Call& c) { (void)c;   const Value g_72086 = c.fn->held_()[0];  Value q2_72087 = c[0]; 
return ({ const Value t164615[] = {q2_72087}; call(g_72086, undefined, t164615, uint32_t(1)); });
}
// function 90863
Value w12011(const Call& c) { (void)c;     const Value t165296 = listOf(c[0]); Value k_72514 = element(t165296, 0.0); const Value t165297 = listOf(element(t165296, 1.0)); Value a2_72515 = element(t165297, 0.0); Value b_72516 = element(t165297, 1.0); 
return listed({k_72514, Value(function(w12012, "", 3, {a2_72515, b_72516, k_72514}, 2))});
}
// brackets 92597
Value w12086(const Call& c) { Globals& G = *now_; (void)c;     Value K_72889 = c[0]; Value P14_72890 = c[1]; Value x_72891 = c[2]; Value w_72892 = c[3]; Value y_72893 = c[4]; Value h4_72894 = c[5]; Value red_72895 = c[6]; 
Value f3_72896 = ({ const Value t165880[] = {K_72889}; call(G.near6_2075, undefined, t165880, uint32_t(1)); });
(void)({ const Value t165881 = P14_72890; ({ const Value t165882[] = {Value(((num(x_72891) - (num(w_72892) / 2.0)) - 0.5)), y_72893, add(w_72892, Value(1.0)), h4_72894, ({ const Value t165883[] = {(truthy(red_72895) ? listed({Value(150.0), Value(56.0), Value(40.0)}) : listed({Value(80.0), Value(66.0), Value(56.0)}))}; call(f3_72896, undefined, t165883, uint32_t(1)); })}; invoke(t165881, NM(212), SITE(108793), t165882, uint32_t(5)); }); });
if (less(get(P14_72890, NM(200), SITE(108794)), Value(3.0), 0)) {
return undefined;
}
Value l_72897 = Value(array()); double n3_72898 = Jmax(4.0, Jround((num(w_72892) / 1.6)));
{ double e_72899 = 0.0;
for (; (e_72899 <= n3_72898); (e_72899 = (e_72899 + 1.0))) {
{
double a2_72900 = ({ double t165886 = ((num(x_72891) - (num(w_72892) / 2.0)) - 0.3); (t165886 + (({ double t165885 = e_72899; (t165885 * num(add(w_72892, Value(0.6)))); }) / n3_72898)); });
(void)({ const Value t165887 = l_72897; ({ const Value t165888[] = {listed({listed({Value((a2_72900 - 0.34)), add(y_72893, h4_72894)}), listed({Value((a2_72900 - 0.34)), add(y_72893, Value((num(h4_72894) * 0.5)))}), listed({Value(a2_72900), add(y_72893, Value((num(h4_72894) * 0.1)))}), listed({Value((a2_72900 + 0.34)), add(y_72893, Value((num(h4_72894) * 0.5)))}), listed({Value((a2_72900 + 0.34)), add(y_72893, h4_72894)})})}; invoke(t165887, NM(5), SITE(108795), t165888, uint32_t(1)); }); });
}
} }
(void)({ const Value t165889 = P14_72890; ({ const Value t165890[] = {l_72897, ({ const Value t165891[] = {(truthy(red_72895) ? listed({Value(226.0), Value(206.0), Value(160.0)}) : listed({Value(190.0), Value(176.0), Value(150.0)}))}; call(f3_72896, undefined, t165891, uint32_t(1)); }), Value(Jmax(0.8, (0.1 * num(get(P14_72890, NM(200), SITE(108796))))))}; invoke(t165889, NM(213), SITE(108797), t165890, uint32_t(3)); }); });
return undefined;
}
// factoryhall 93782
Value w12127(const Call& c) { Globals& G = *now_; (void)c;     Value K_73192 = c[0]; Value i_73193 = c[1]; Value T4_73194 = c[2]; 
Value P14_73195 = ({ const Value t166653[] = {K_73192, T4_73194}; call(G.at6_2906, undefined, t166653, uint32_t(2)); }); Value q2_73196 = get(T4_73194, NM(206), SITE(109203)); Value s2_73197 = get(i_73193, NM(86), SITE(109204));
(void)({ const Value t166654 = P14_73195; ({ const Value t166655[] = {Value((-45.0)), Value(0.0), Value(90.0), Value(12.0), ({ const Value t166656[] = {listed({Value(222.0), Value(224.0), Value(222.0)})}; call(q2_73196, undefined, t166656, uint32_t(1)); })}; invoke(t166654, NM(212), SITE(109205), t166655, uint32_t(5)); }); });
(void)({ const Value t166657 = P14_73195; ({ const Value t166658[] = {Value((-45.0)), Value(8.6), Value(90.0), Value(1.0), ({ const Value t166659[] = {({ Value t166661 = G.BAND_2788; element(t166661, ({ const Value t166660[] = {s2_73197, Value(7.0)}; call(G.mod2_2855, undefined, t166660, uint32_t(2)); })); })}; call(q2_73196, undefined, t166659, uint32_t(1)); }), Value(false)}; invoke(t166657, NM(212), SITE(109206), t166658, uint32_t(6)); }); });
(void)({ const Value t166662 = P14_73195; ({ const Value t166663[] = {Value(18.0), Value(12.0), Value(26.0), Value(5.0), ({ const Value t166664[] = {listed({Value(210.0), Value(212.0), Value(210.0)})}; call(q2_73196, undefined, t166664, uint32_t(1)); })}; invoke(t166662, NM(212), SITE(109207), t166663, uint32_t(5)); }); });
(void)({ const Value t166665 = P14_73195; ({ const Value t166666[] = {({ Value t166668 = listed({TX(8101), TX(8102), TX(8103)}); element(t166668, ({ const Value t166667[] = {s2_73197, Value(3.0)}; call(G.mod2_2855, undefined, t166667, uint32_t(2)); })); }), Value((-18.0)), Value(9.9), Value(1.7), ({ const Value t166669[] = {listed({Value(60.0), Value(70.0), Value(84.0)})}; call(q2_73196, undefined, t166669, uint32_t(1)); })}; invoke(t166665, NM(60), SITE(109208), t166666, uint32_t(5)); }); });
(void)({ const Value t166670[] = {K_73192, P14_73195, Value((-44.0)), Value(1.0), Value(60.0), Value(6.6), Value(16.0), Value(2.0), s2_73197, made(SHAPE(1815), {Value(0.9)})}; call(G.panes4_2808, undefined, t166670, uint32_t(10)); });
(void)({ const Value t166671 = P14_73195; ({ const Value t166672[] = {listed({listed({listed({Value(36.0), Value(17.0)}), listed({Value(36.0), Value(34.0)})})}), ({ const Value t166673[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(q2_73196, undefined, t166673, uint32_t(1)); }), Value(Jmax(1.6, (1.4 * num(get(P14_73195, NM(200), SITE(109209))))))}; invoke(t166671, NM(213), SITE(109210), t166672, uint32_t(3)); }); });
(void)({ const Value t166674[] = {K_73192, P14_73195, Value(36.0), Value(34.0), Value(2.4), Value(26.0), Value(0.5), s2_73197}; call(G.steam_2850, undefined, t166674, uint32_t(8)); });
(void)({ const Value t166675[] = {K_73192, P14_73195, ({ const Value t166676 = global(NM(136), SITE(109211)); ({ const Value t166677[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w12128, "", 2, {}, 2))}; invoke(t166676, NM(80), SITE(109212), t166677, uint32_t(2)); }); }), s2_73197}; call(G.trees_2911, undefined, t166675, uint32_t(4)); });
return undefined;
}
// function 93812
Value w12132(const Call& c) { (void)c;   const double dir_73218 = num(c.fn->held_()[0]);  Value __73221 = c[0]; Value e_73222 = c[1]; 
return f12131(Value((num(e_73222) / 12.0)), dir_73218);
}
// redbridge 94297
Value w12174(const Call& c) { Globals& G = *now_; (void)c;     Value K_73565 = c[0]; Value i_73566 = c[1]; Value T4_73567 = c[2]; 
Value P14_73568 = ({ const Value t167845[] = {K_73565, T4_73567}; call(G.at6_2906, undefined, t167845, uint32_t(2)); }); Value f3_73569 = ({ const Value t167846[] = {K_73565}; call(G.near6_2075, undefined, t167846, uint32_t(1)); }); Value q2_73570 = ({ const Value t167847[] = {G.VERM_2786}; call(f3_73569, undefined, t167847, uint32_t(1)); }); Value s2_73571 = get(i_73566, NM(86), SITE(109809));
(void)({ const Value t167848 = P14_73568; ({ const Value t167849[] = {listed({listed({Value((-16.0)), Value((-0.8))}), listed({Value((-13.0)), Value(0.3)}), listed({Value(13.0), Value(0.3)}), listed({Value(16.0), Value((-0.8))}), listed({Value(15.0), Value((-2.0))}), listed({Value((-15.0)), Value((-2.0))})}), ({ const Value t167850 = K_73565; ({ const Value t167851[] = {({ const Value t167852 = K_73565; ({ const Value t167853[] = {get(get(K_73565, NM(154), SITE(109810)), NM(246), SITE(109811)), ({ const Value t167854 = get(K_73565, NM(154), SITE(109812)); ({ const Value t167855[] = {listed({Value(84.0), Value(116.0), Value(110.0)})}; invoke(t167854, NM(237), SITE(109813), t167855, uint32_t(1)); }); }), Value(0.45)}; invoke(t167852, NM(199), SITE(109814), t167853, uint32_t(3)); }); })}; invoke(t167850, NM(198), SITE(109815), t167851, uint32_t(1)); }); }), Value(false)}; invoke(t167848, NM(211), SITE(109816), t167849, uint32_t(3)); }); });
for (Walk t167856(listed({Value((-1.0)), Value(1.0)})); t167856.next();) { Value d_73576 = t167856.now();
{
(void)({ const Value t167857 = P14_73568; ({ const Value t167858[] = {listed({listed({Value((num(d_73576) * 11.0)), Value((-0.6))}), listed({Value((num(d_73576) * 11.6)), Value(1.6)}), listed({Value((num(d_73576) * 17.0)), Value(2.0)}), listed({Value((num(d_73576) * 18.0)), Value((-0.6))})}), ({ const Value t167859[] = {listed({Value(140.0), Value(136.0), Value(126.0)})}; call(f3_73569, undefined, t167859, uint32_t(1)); })}; invoke(t167857, NM(211), SITE(109817), t167858, uint32_t(2)); }); });
(void)({ const Value t167860[] = {K_73565, P14_73568, Value((num(d_73576) * 15.0)), Value(6.4), TX(2277), ({ const Value t167861[] = {add(s2_73571, d_73576), Value(6.0)}; call(G.mod2_2855, undefined, t167861, uint32_t(2)); }), null, Value(1.8)}; call(G.grow2_2842, undefined, t167860, uint32_t(8)); });
}
}
(void)({ const Value t167862[] = {K_73565, P14_73568, Value((-14.6)), Value(14.6), Value((-1.9)), s2_73571, Value(13.0)}; call(G.rim_2929, undefined, t167862, uint32_t(7)); });
Value l_73573 = Value(array()); Value top2_73574 = Value(array());
{ double e_73577 = (-6.0);
for (; (e_73577 <= 6.0); (e_73577 = (e_73577 + 1.0))) {
{
double x_73578 = (e_73577 * 2.1);
(void)({ const Value t167864 = l_73573; ({ const Value t167865[] = {listed({listed({Value(x_73578), Value((f12175(Value(x_73578)) - 0.4))}), listed({Value(x_73578), Value((f12175(Value(x_73578)) + 1.3))})})}; invoke(t167864, NM(5), SITE(109818), t167865, uint32_t(1)); }); });
(void)({ const Value t167866 = top2_73574; ({ const Value t167867[] = {listed({Value(x_73578), Value((f12175(Value(x_73578)) + 1.1))})}; invoke(t167866, NM(5), SITE(109819), t167867, uint32_t(1)); }); });
}
} }
(void)({ const Value t167868 = P14_73568; ({ const Value t167869[] = {listed({listed({listed({Value((-6.0)), Value((-0.8))}), listed({Value((-6.0)), Value(2.4)})}), listed({listed({Value(6.0), Value((-0.8))}), listed({Value(6.0), Value(2.4)})})}), q2_73570, Value(Jmax(2.0, (0.4 * num(get(P14_73568, NM(200), SITE(109820))))))}; invoke(t167868, NM(213), SITE(109821), t167869, uint32_t(3)); }); });
(void)({ const Value t167870 = P14_73568; ({ const Value t167871[] = {listed({({ const Value t167872 = global(NM(136), SITE(109822)); ({ const Value t167873[] = {made(SHAPE(10), {Value(13.0)}), Value(function(w12176, "", 2, {}, 2))}; invoke(t167872, NM(80), SITE(109823), t167873, uint32_t(2)); }); })}), ({ const Value t167874[] = {listed({Value(150.0), Value(60.0), Value(44.0)})}; call(f3_73569, undefined, t167874, uint32_t(1)); }), Value(Jmax(2.4, (0.5 * num(get(P14_73568, NM(200), SITE(109824))))))}; invoke(t167870, NM(213), SITE(109825), t167871, uint32_t(3)); }); });
(void)({ const Value t167875 = P14_73568; ({ const Value t167876[] = {({ Arr* t167877 = array(2); spread(t167877, l_73573); t167877->push(top2_73574); Value{t167877}; }), q2_73570, Value(Jmax(1.3, (0.17 * num(get(P14_73568, NM(200), SITE(109826))))))}; invoke(t167875, NM(213), SITE(109827), t167876, uint32_t(3)); }); });
for (Walk t167878(listed({Value((-12.6)), Value(0.0), Value(12.6)})); t167878.next();) { Value x_73581 = t167878.now();
(void)({ const Value t167879 = P14_73568; ({ const Value t167880[] = {x_73581, Value((f12175(x_73581) + 1.45)), Value(0.2), ({ const Value t167881[] = {listed({Value(196.0), Value(160.0), Value(70.0)})}; call(f3_73569, undefined, t167881, uint32_t(1)); }), Value(false)}; invoke(t167879, NM(215), SITE(109828), t167880, uint32_t(5)); }); });
}
{ double e_73582 = 0.0;
for (; (e_73582 < 2.0); (e_73582 = (e_73582 + 1.0))) {
{
const Value t167884 = listOf(({ const Value t167883[] = {get(K_73565, NM(105), SITE(109829)), Value(0.7), Value(24.0), Value(((12.0 * e_73582) + 5.0)), Value(3.0)}; call(G.way_2852, undefined, t167883, uint32_t(5)); })); Value u_73583 = element(t167884, 0.0); Value a2_73584 = element(t167884, 1.0); Value x_73585 = (truthy(e_73582) ? Value((-num(u_73583))) : u_73583); Value g_73586 = get(get(K_73565, NM(110), SITE(109830)), NM(163), SITE(109831));
(void)({ Value t167886 = get(K_73565, NM(110), SITE(109832)); ({ const double t167885 = (num(g_73586) * num(a2_73584)); set(t167886, NM(163), Value(t167885), SITE(109833)); t167885; }); });
(void)({ const Value t167887 = get(K_73565, NM(110), SITE(109834)); invoke(t167887, NM(54), SITE(109835), nullptr, uint32_t(0)); });
(void)({ const Value t167888 = get(K_73565, NM(110), SITE(109836)); ({ const Value t167889[] = {Value(0.0), Value(({ double t167890 = (-f12175(x_73585)); (t167890 * num(get(P14_73568, NM(200), SITE(109837)))); }))}; invoke(t167888, NM(165), SITE(109838), t167889, uint32_t(2)); }); });
(void)({ const Value t167891 = K_73565; ({ const Value t167892[] = {add(get(i_73566, NM(64), SITE(109839)), x_73585), get(i_73566, NM(88), SITE(109840)), ({ Obj* t167893 = object(5); copyInto(t167893, ({ const Value t167894 = K_73565; ({ const Value t167895[] = {add(s2_73571, Value(e_73582))}; invoke(t167894, NM(330), SITE(109841), t167895, uint32_t(1)); }); })); t167893->put(NM(112), TX(8128)); t167893->put(NM(113), TX(8128)); t167893->put(NM(96), Value((truthy(e_73582) ? (-1.0) : 1.0))); t167893->put(NM(93), Value(((num(u_73583) / 0.72) * M_PI))); Value{t167893}; })}; invoke(t167891, NM(107), SITE(109842), t167892, uint32_t(3)); }); });
(void)({ const Value t167896 = get(K_73565, NM(110), SITE(109843)); invoke(t167896, NM(61), SITE(109844), nullptr, uint32_t(0)); });
(void)({ const Value t167897 = g_73586; set(get(K_73565, NM(110), SITE(109845)), NM(163), t167897, SITE(109846)); t167897; });
}
} }
if (less(({ const Value t167898[] = {K_73565}; call(G.eve3_2801, undefined, t167898, uint32_t(1)); }), Value(0.05), 1)) {
for (Walk t167899(listed({Value((-9.0)), Value(9.0)})); t167899.next();) { Value x_73587 = t167899.now();
{
(void)({ const Value t167900[] = {K_73565, P14_73568, x_73587, Value((f12175(x_73587) + 2.2)), Value(0.5), Value(0.7), TX(26)}; call(G.chochin_2814, undefined, t167900, uint32_t(7)); });
}
}
}
(void)({ const Value t167901[] = {K_73565, P14_73568, Value(5.0), Value((-0.6)), Value(2.0), Value(6.0), Value(0.5), s2_73571}; call(G.steam_2850, undefined, t167901, uint32_t(8)); });
return undefined;
}
// boat3 94416
Value w12182(const Call& c) { Globals& G = *now_; (void)c;     Value K_73641 = c[0]; Value P14_73642 = c[1]; Value s2_73643 = c[2]; Value q2_73644 = c[3]; 
Value b_73645 = ({ Value t168060 = listed({listed({Value(36.0), Value(96.0), Value(160.0)}), listed({Value(200.0), Value(60.0), Value(52.0)}), listed({Value(40.0), Value(130.0), Value(120.0)})}); element(t168060, ({ const Value t168059[] = {s2_73643, Value(3.0)}; call(G.mod2_2855, undefined, t168059, uint32_t(2)); })); });
(void)({ const Value t168061 = P14_73642; ({ const Value t168062[] = {listed({listed({Value((-5.4)), Value(0.0)}), listed({Value((-5.6)), Value(1.4)}), listed({Value(2.6), Value(1.3)}), listed({Value(5.0), Value(1.6), Value(6.6), Value(2.4)}), listed({Value(5.4), Value(0.6), Value(4.4), Value(0.0)})}), ({ const Value t168063[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(q2_73644, undefined, t168063, uint32_t(1)); })}; invoke(t168061, NM(461), SITE(109912), t168062, uint32_t(2)); }); });
(void)({ const Value t168064 = P14_73642; ({ const Value t168065[] = {listed({listed({listed({Value((-5.5)), Value(1.0)}), listed({Value(3.0), Value(0.95)}), listed({Value(6.0), Value(1.8)})})}), ({ const Value t168066[] = {b_73645}; call(q2_73644, undefined, t168066, uint32_t(1)); }), Value(Jmax(1.1, (0.2 * num(get(P14_73642, NM(200), SITE(109913))))))}; invoke(t168064, NM(213), SITE(109914), t168065, uint32_t(3)); }); });
(void)({ const Value t168067 = P14_73642; ({ const Value t168068[] = {Value((-2.4)), Value(1.3), Value(2.7), Value(2.0), ({ const Value t168069[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(q2_73644, undefined, t168069, uint32_t(1)); })}; invoke(t168067, NM(212), SITE(109915), t168068, uint32_t(5)); }); });
(void)({ const Value t168070 = P14_73642; ({ const Value t168071[] = {Value((-2.1)), Value(2.3), Value(2.1), Value(0.7), ({ const Value t168072[] = {listed({Value(70.0), Value(90.0), Value(104.0)})}; call(q2_73644, undefined, t168072, uint32_t(1)); }), Value(false)}; invoke(t168070, NM(212), SITE(109916), t168071, uint32_t(6)); }); });
(void)({ const Value t168073 = P14_73642; ({ const Value t168074[] = {Value((-2.7)), Value(3.2), Value(3.3), Value(0.2), ({ const Value t168075[] = {b_73645}; call(q2_73644, undefined, t168075, uint32_t(1)); }), Value(false)}; invoke(t168073, NM(212), SITE(109917), t168074, uint32_t(6)); }); });
(void)({ const Value t168076 = P14_73642; ({ const Value t168077[] = {listed({listed({listed({Value(0.9), Value(1.3)}), listed({Value(0.9), Value(5.2)})}), listed({listed({Value((-4.6)), Value(1.3)}), listed({Value((-4.6)), Value(3.6)})}), listed({listed({Value(0.9), Value(5.0)}), listed({Value((-4.6)), Value(3.6)})})}), ({ const Value t168078[] = {listed({Value(150.0), Value(152.0), Value(150.0)})}; call(q2_73644, undefined, t168078, uint32_t(1)); }), Value(1.0)}; invoke(t168076, NM(213), SITE(109918), t168077, uint32_t(3)); }); });
{ double e_73646 = 0.0;
for (; (e_73646 < 4.0); (e_73646 = (e_73646 + 1.0))) {
(void)({ const Value t168080 = P14_73642; ({ const Value t168081[] = {Value(((-3.6) + (e_73646 * 1.1))), Value((3.4 + (0.33 * e_73646))), Value(0.22), ({ const Value t168082 = K_73641; ({ const Value t168083[] = {({ const Value t168084 = K_73641; ({ const Value t168085[] = {({ const Value t168086 = get(K_73641, NM(154), SITE(109919)); ({ const Value t168087[] = {listed({Value(230.0), Value(230.0), Value(220.0)})}; invoke(t168086, NM(237), SITE(109920), t168087, uint32_t(1)); }); }), listed({Value(246.0), Value(252.0), Value(255.0)}), ({ const Value t168088[] = {K_73641}; call(G.eve3_2801, undefined, t168088, uint32_t(1)); })}; invoke(t168084, NM(199), SITE(109921), t168085, uint32_t(3)); }); })}; invoke(t168082, NM(198), SITE(109922), t168083, uint32_t(1)); }); }), Value(false)}; invoke(t168080, NM(215), SITE(109923), t168081, uint32_t(5)); }); });
} }
if (less(({ const Value t168089[] = {K_73641}; call(G.eve3_2801, undefined, t168089, uint32_t(1)); }), Value(0.3), 1)) {
(void)({ const Value t168090[] = {K_73641, ({ const Value t168091 = P14_73642; ({ const Value t168092[] = {Value((-1.6))}; invoke(t168091, NM(90), SITE(109924), t168092, uint32_t(1)); }); }), ({ const Value t168093 = P14_73642; ({ const Value t168094[] = {Value(3.0)}; invoke(t168093, NM(207), SITE(109925), t168094, uint32_t(1)); }); }), Value((4.0 * num(get(P14_73642, NM(200), SITE(109926))))), G.WARM21_2782, Value((0.3 * num(({ const Value t168095[] = {K_73641}; call(G.eve3_2801, undefined, t168095, uint32_t(1)); }))))}; call(G.glow2_2079, undefined, t168090, uint32_t(6)); });
}
return undefined;
}
// deckAt2 94505
Value w12192(const Call& c) { (void)c;     Value K_73711 = c[0]; Value X_73712 = c[1]; 
return ({ const Value t168213 = ({ const Value t168210 = ({ Value t168203; t168203 = ({ const Value t168207 = ({ Value t168206 = get(get(get(K_73711, NM(101), SITE(109986)), NM(63), SITE(109987)), NM(371), SITE(109988)); element(t168206, get(({ const Value t168204 = get(K_73711, NM(101), SITE(109989)); ({ const Value t168205[] = {X_73712}; invoke(t168204, NM(6), SITE(109990), t168205, uint32_t(1)); }); }), NM(355), SITE(109991))); }); if (t168207.none()) goto L168202; get(t168207, NM(1126), SITE(109992)); }); L168202: t168203; }); !truthy(t168210) ? t168210 : ({ const Value t168208 = K_73711; ({ const Value t168209[] = {X_73712, Value(30.0)}; invoke(t168208, NM(277), SITE(109993), t168209, uint32_t(2)); }); }); }); !truthy(t168213) ? t168213 : Value(!less(({ const Value t168211 = get(K_73711, NM(101), SITE(109994)); ({ const Value t168212[] = {X_73712}; invoke(t168211, NM(380), SITE(109995), t168212, uint32_t(1)); }); }), Value(1.2), 1)); });
}
// mast3 94718
Value w12211(const Call& c) { Globals& G = *now_; (void)c;     Value K_73806 = c[0]; Value P14_73807 = c[1]; Value a2_73808 = c[2]; Value h4_73809 = c[3]; 
return ({ const Value t168380 = P14_73807; ({ const Value t168381[] = {listed({listed({listed({a2_73808, Value(0.0)}), listed({a2_73808, h4_73809})})}), ({ const Value t168383 = ({ const Value t168382[] = {K_73806}; call(G.near6_2075, undefined, t168382, uint32_t(1)); }); ({ const Value t168384[] = {listed({Value(186.0), Value(190.0), Value(190.0)})}; call(t168383, undefined, t168384, uint32_t(1)); }); }), Value(Jmax(1.2, (0.07 * num(get(P14_73807, NM(200), SITE(110086))))))}; invoke(t168380, NM(213), SITE(110087), t168381, uint32_t(3)); }); });
}
// buskers 95314
Value w12278(const Call& c) { Globals& G = *now_; (void)c;     Value K_74241 = c[0]; Value q2_74242 = c[1]; Value T4_74243 = c[2]; 
Value P14_74244 = ({ const Value t169734[] = {K_74241, T4_74243}; call(G.at7_2945, undefined, t169734, uint32_t(2)); }); Value f3_74245 = ({ const Value t169735[] = {K_74241}; call(G.near6_2075, undefined, t169735, uint32_t(1)); });
(void)({ const Value t169736 = T4_74243; ({ const Value t169737[] = {get(T4_74243, NM(0), SITE(110863)), get(T4_74243, NM(33), SITE(110864)), Value(1.2)}; invoke(t169736, NM(289), SITE(110865), t169737, uint32_t(3)); }); });
(void)({ const Value t169738 = K_74241; ({ const Value t169739[] = {get(q2_74242, NM(64), SITE(110866)), get(q2_74242, NM(88), SITE(110867)), ({ Obj* t169740 = object(3); copyInto(t169740, ({ const Value t169741 = K_74241; ({ const Value t169742[] = {get(q2_74242, NM(92), SITE(110868))}; invoke(t169741, NM(330), SITE(110869), t169742, uint32_t(1)); }); })); t169740->put(NM(95), TX(647)); t169740->put(NM(96), Value(1.0)); Value{t169740}; })}; invoke(t169738, NM(107), SITE(110870), t169739, uint32_t(3)); }); });
(void)({ const Value t169743 = P14_74244; ({ const Value t169744[] = {listed({listed({Value(0.02), Value(1.0)}), listed({Value(0.2), Value(0.84), Value(0.4), Value(0.98)}), listed({Value(0.42), Value(1.16), Value(0.2), Value(1.18)})}), ({ const Value t169745[] = {listed({Value(190.0), Value(120.0), Value(60.0)})}; call(f3_74245, undefined, t169745, uint32_t(1)); })}; invoke(t169743, NM(461), SITE(110871), t169744, uint32_t(2)); }); });
(void)({ const Value t169746 = P14_74244; ({ const Value t169747[] = {listed({listed({listed({Value(0.38), Value(1.12)}), listed({Value(0.86), Value(1.4)})})}), ({ const Value t169748[] = {listed({Value(70.0), Value(50.0), Value(40.0)})}; call(f3_74245, undefined, t169748, uint32_t(1)); }), Value(1.4)}; invoke(t169746, NM(213), SITE(110872), t169747, uint32_t(3)); }); });
(void)({ const Value t169749 = P14_74244; ({ const Value t169750[] = {Value(0.9), Value(0.0), Value(0.5), Value(0.6), ({ const Value t169751[] = {listed({Value(40.0), Value(42.0), Value(46.0)})}; call(f3_74245, undefined, t169751, uint32_t(1)); })}; invoke(t169749, NM(212), SITE(110873), t169750, uint32_t(5)); }); });
(void)({ const Value t169752 = P14_74244; ({ const Value t169753[] = {listed({listed({listed({Value(0.5), Value(0.0)}), listed({Value(0.5), Value(1.5)})})}), ({ const Value t169754[] = {listed({Value(60.0), Value(62.0), Value(66.0)})}; call(f3_74245, undefined, t169754, uint32_t(1)); }), Value(0.9)}; invoke(t169752, NM(213), SITE(110874), t169753, uint32_t(3)); }); });
(void)({ const Value t169755[] = {K_74241, Value((num(get(q2_74242, NM(64), SITE(110875))) - 2.4)), Value((num(get(q2_74242, NM(88), SITE(110876))) - 0.2)), Value(3.0), get(q2_74242, NM(92), SITE(110877)), Value(2.0), made(SHAPE(177), {Value(1.0)})}; call(G.crowd_2908, undefined, t169755, uint32_t(7)); });
return undefined;
}
// kamakura 95674
Value w12321(const Call& c) { Globals& G = *now_; (void)c;     Value K_74517 = c[0]; Value q2_74518 = c[1]; Value T4_74519 = c[2]; 
Value P14_74520 = ({ const Value t170492[] = {K_74517, T4_74519}; call(G.at7_2945, undefined, t170492, uint32_t(2)); }); Value w_74521 = ({ const Value t170493 = K_74517; ({ const Value t170494[] = {({ const Value t170495 = K_74517; ({ const Value t170496[] = {({ const Value t170497 = get(K_74517, NM(154), SITE(111289)); ({ const Value t170498[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t170497, NM(237), SITE(111290), t170498, uint32_t(1)); }); }), get(get(K_74517, NM(154), SITE(111291)), NM(63), SITE(111292)), Value(0.1)}; invoke(t170495, NM(199), SITE(111293), t170496, uint32_t(3)); }); })}; invoke(t170493, NM(198), SITE(111294), t170494, uint32_t(1)); }); }); double n3_74522 = Jmax(0.25, num(({ const Value t170499[] = {K_74517}; call(G.eve3_2801, undefined, t170499, uint32_t(1)); })));
(void)({ const Value t170500 = T4_74519; ({ const Value t170501[] = {get(T4_74519, NM(0), SITE(111295)), get(T4_74519, NM(33), SITE(111296)), Value(1.7)}; invoke(t170500, NM(289), SITE(111297), t170501, uint32_t(3)); }); });
(void)({ const Value t170502 = P14_74520; ({ const Value t170503[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.6)), Value(2.1), Value(0.0), Value(2.2)}), listed({Value(1.6), Value(2.1), Value(1.7), Value(0.0)})}), w_74521}; invoke(t170502, NM(461), SITE(111298), t170503, uint32_t(2)); }); });
(void)({ const Value t170504 = P14_74520; ({ const Value t170505[] = {listed({listed({Value((-0.6)), Value(0.0)}), listed({Value((-0.6)), Value(1.2), Value(0.0), Value(1.25)}), listed({Value(0.6), Value(1.2), Value(0.6), Value(0.0)})}), ({ const Value t170506 = K_74517; ({ const Value t170507[] = {({ const Value t170508 = K_74517; ({ const Value t170509[] = {({ const Value t170510 = get(K_74517, NM(154), SITE(111299)); ({ const Value t170511[] = {listed({Value(120.0), Value(130.0), Value(150.0)})}; invoke(t170510, NM(237), SITE(111300), t170511, uint32_t(1)); }); }), listed({Value(255.0), Value(196.0), Value(110.0)}), Value(n3_74522)}; invoke(t170508, NM(199), SITE(111301), t170509, uint32_t(3)); }); })}; invoke(t170506, NM(198), SITE(111302), t170507, uint32_t(1)); }); }), Value(false)}; invoke(t170504, NM(461), SITE(111303), t170505, uint32_t(3)); }); });
(void)({ const Value t170512[] = {K_74517, ({ const Value t170513 = P14_74520; ({ const Value t170514[] = {Value(0.0)}; invoke(t170513, NM(90), SITE(111304), t170514, uint32_t(1)); }); }), ({ const Value t170515 = P14_74520; ({ const Value t170516[] = {Value(0.6)}; invoke(t170515, NM(207), SITE(111305), t170516, uint32_t(1)); }); }), Value((2.6 * num(get(P14_74520, NM(200), SITE(111306))))), G.WARM21_2782, Value(((0.6 * n3_74522) * num(({ const Value t170517[] = {K_74517}; call(G.eve3_2801, undefined, t170517, uint32_t(1)); }))))}; call(G.glow2_2079, undefined, t170512, uint32_t(6)); });
(void)({ const Value t170518[] = {K_74517, get(q2_74518, NM(64), SITE(111307)), get(q2_74518, NM(88), SITE(111308)), ({ Obj* t170519 = object(4); copyInto(t170519, ({ const Value t170520 = K_74517; ({ const Value t170521[] = {get(q2_74518, NM(92), SITE(111309))}; invoke(t170520, NM(330), SITE(111310), t170521, uint32_t(1)); }); })); t170519->put(NM(117), Value(0.62)); t170519->put(NM(95), TX(8009)); t170519->put(NM(112), TX(8219)); Value{t170519}; })}; call(G.onFloor_2944, undefined, t170518, uint32_t(4)); });
return undefined;
}
// breathe 97198
Value w12420(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_74886 = c[0]; 
(void)({ const Value t171236 = self; ({ const Value t171237[] = {s2_74886, Value(function(w12421, "", 1, {self}, 2))}; invoke(t171236, NM(1728), SITE(111714), t171237, uint32_t(2)); }); });
return undefined;
}
// clip 97347
Value w12441(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_74986 = c[0]; 
for (Walk t171394(({ Arr* t171395 = array(2); t171395->push(get(self, NM(70), SITE(111848))); spread(t171395, ({ const Value t171399 = ({ Value t171397; t171397 = ({ const Value t171398 = get(self, NM(2326), SITE(111849)); if (t171398.none()) goto L171396; invoke(t171398, NM(1277), SITE(111850), nullptr, uint32_t(0)); }); L171396: t171397; }); truthy(t171399) ? t171399 : Value(array()); })); Value{t171395}; })); t171394.next();) { Value c2_74987 = t171394.now();
if (truthy(on13_74986)) {
(void)({ const Value t171400 = Value(function(w12442, "", 0, {}, 2)); set(c2_74987, NM(262), t171400, SITE(111851)); t171400; });
} else {
(void)eraseName(c2_74987, NM(262));
}
}
return undefined;
}
// side7 98176
Value f12508(Value u0_75337, Value u1_75338, double y02_75339, double y12_75340, double w2_75341, Value c3_75342, double k_75343, double e_75344, Value L2_75304, double near13_75312, Value m3_75309, Value U2_75307, Value V3_75308) { if (missing(k_75343)) k_75343 = 3.0; if (missing(e_75344)) e_75344 = 0.0; 
return ({ const Value t171971 = L2_75304; ({ const Value t171972[] = {f12505(u0_75337, Value(y02_75339), Value((near13_75312 * (w2_75341 + e_75344))), m3_75309, U2_75307, V3_75308), f12505(u1_75338, Value(y02_75339), Value((near13_75312 * (w2_75341 + e_75344))), m3_75309, U2_75307, V3_75308), f12505(u1_75338, Value(y12_75340), Value((near13_75312 * (w2_75341 + e_75344))), m3_75309, U2_75307, V3_75308), f12505(u0_75337, Value(y12_75340), Value((near13_75312 * (w2_75341 + e_75344))), m3_75309, U2_75307, V3_75308), c3_75342, Value(k_75343)}; invoke(t171971, NM(1605), SITE(112285), t171972, uint32_t(6)); }); });
}
// p 98266
Value f12514(double q2_75409) { 
return listed({Value((1.5 * std::cos((((q2_75409 * M_PI) / 5.0) - 0.5)))), Value((2.8 + (1.5 * std::sin((((q2_75409 * M_PI) / 5.0) - 0.5)))))});
}
// up 99541
Value w12592(const Call& c) { (void)c;      
return TX(8240);
}
// function 100831
Value w12738(const Call& c) { (void)c;   const Value lats_76462 = c.fn->held_()[0]; const Value R3_76471 = c.fn->held_()[1]; const Value l_76460 = c.fn->held_()[2]; const Value h4_76444 = c.fn->held_()[3]; const Value side7_76470 = c.fn->held_()[4]; const Value base9_76458 = c.fn->held_()[5];  Value s2_76475 = c[0]; Value i_76476 = c[1]; 
return ({ const Value t174393 = lats_76462; ({ const Value t174394[] = {Value(function(w12739, "", 2, {R3_76471, i_76476, lats_76462, l_76460, h4_76444, s2_76475, side7_76470, base9_76458}, 2))}; invoke(t174393, NM(41), SITE(113759), t174394, uint32_t(1)); }); });
}
// function 100927
Value w12758(const Call& c) { (void)c;     Value f3_76627 = c[0]; 
return add(get(f3_76627, NM(1650), SITE(113816)), Value(0.5));
}
// function 101128
Value w12803(const Call& c) { (void)c;     Value v_76901 = c[0]; 
return Value((num(v_76901) / 255.0));
}
// function 101141
Value w12806(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value g_76911 = c.fn->held_()[0]; const Value flat9_76912 = c.fn->held_()[1]; const Value X2_76910 = c.fn->held_()[2];  Value K_76913 = c[0]; 
(void)({ const Value t174850 = get(get(K_76913, NM(154), SITE(114018)), NM(189), SITE(114019)); set(self, NM(189), t174850, SITE(114020)); t174850; });
(void)f3142(({ Obj* t174851 = object(2); copyInto(t174851, K_76913); t174851->put(NM(101), ({ Obj* t174852 = object(2); copyInto(t174852, get(K_76913, NM(101), SITE(114021))); t174852->put(NM(344), Value(function(w12807, "height", 0, {g_76911}, 2))); Value{t174852}; })); Value{t174851}; }), flat9_76912, X2_76910, 50.0);
return undefined;
}
// function 101157
Value w12814(const Call& c) { (void)c;   const Value o_76928 = c.fn->held_()[0];  Value f3_76943 = c[0]; 
return Value((num(({ const Value t174905[] = {f3_76943}; call(o_76928, undefined, t174905, uint32_t(1)); })) - 2.2));
}
// function 101203
Value w12845(const Call& c) { (void)c;   const Value o_77028 = c.fn->held_()[0]; const Value e_77036 = c.fn->held_()[1];  Value f3_77040 = c[0]; 
return ({ Value t175014 = ({ const Value t175013[] = {f3_77040}; call(o_77028, undefined, t175013, uint32_t(1)); }); add(t175014, Value((num(e_77036) * 0.84))); });
}
// P14 101308
Value f12877(double e_77225, double r_77226, double u_77227, Value pt_77220, Value f3_77221, Value o_77222, Value Q_77210, Value wd_77214) { 
Value p_77228 = ({ const Value t175194[] = {f3_77221, add(add(o_77222, Value((num(get(Q_77210, NM(91), SITE(114245))) * 9.0))), Value(((std::sin(e_77225) * r_77226) * 24.0))), Value(u_77227)}; call(pt_77220, undefined, t175194, uint32_t(3)); }); double d_77229 = (((std::cos(e_77225) * r_77226) * num(wd_77214)) * 1.15);
return listed({({ Value t175195 = element(p_77228, 0.0); add(t175195, Value((num(get(f3_77221, NM(97), SITE(114246))) * d_77229))); }), element(p_77228, 1.0), Value(({ Value t175196 = element(p_77228, 2.0); (num(t175196) - (num(get(f3_77221, NM(110), SITE(114247))) * d_77229)); }))});
}
// step 103041
Value w13001(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Helper_77692 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value dt_77698 = c[0]; Value pos_77699 = c[1]; Value phase2_77700 = c[2]; 
if ((less(pos_77699, Value((num(get(self, NM(1181), SITE(114974))) - 3.0)), 0) || less(phase2_77700, get(self, NM(2396), SITE(114975)), 0))) {
(void)({ const Value t175987 = self; invoke(t175987, NM(898), SITE(114976), nullptr, uint32_t(0)); });
}
(void)({ const Value t175988 = pos_77699; set(self, NM(1181), t175988, SITE(114977)); t175988; });
(void)({ const Value t175989 = phase2_77700; set(self, NM(2396), t175989, SITE(114978)); t175989; });
(void)({ const Value t175990 = self; const Value t175992 = get(t175990, NM(104), SITE(114979)); const Value t175993 = add(t175992, dt_77698); set(t175990, NM(104), t175993, SITE(114980)); t175993; });
Value what_77701 = ({ const Value t175995 = ({ const Value t175994[] = {pos_77699, phase2_77700}; call(G.call_3259, undefined, t175994, uint32_t(2)); }); set(self, NM(149), t175995, SITE(114981)); t175995; }); Value Q_77703 = ({ const Value t175996 = _Helper_77692->v; ({ const Value t175997[] = {what_77701, get(self, NM(104), SITE(114982)), pos_77699}; invoke(t175996, NM(479), SITE(114983), t175997, uint32_t(3)); }); }); Value P14_77704 = ({ const Value t175999 = self; Value t175998 = get(t175999, NM(614), SITE(114984)); if (!truthy(t175998)) { t175998 = Q_77703; set(t175999, NM(614), t175998, SITE(114985)); } t175998; });
(void)({ const Value t176000 = get(Q_77703, NM(166), SITE(114986)); set(self, NM(166), t176000, SITE(114987)); t176000; });
(void)({ const Value t176006 = made(SHAPE(1878), {({ const Value t176001 = listed({Value(0.0), Value(1.0)}); ({ const Value t176002[] = {Value(function(w13003, "", 1, {P14_77704, Q_77703, dt_77698}, 2))}; invoke(t176001, NM(41), SITE(114988), t176002, uint32_t(1)); }); }), ({ const Value t176003 = listed({Value(0.0), Value(1.0)}); ({ const Value t176004[] = {Value(function(w13004, "", 1, {P14_77704, Q_77703, dt_77698}, 2))}; invoke(t176003, NM(41), SITE(114989), t176004, uint32_t(1)); }); }), ({ const Value t176005[] = {get(P14_77704, NM(766), SITE(114990)), get(Q_77703, NM(766), SITE(114991)), Value(f13002(8.0, dt_77698))}; call(G.mix7_3251, undefined, t176005, uint32_t(3)); })}); set(self, NM(614), t176006, SITE(114992)); t176006; });
bool flee_77705 = less(pos_77699, Value((num(get(self, NM(64), SITE(114993))) - 1.9)), 1); double so_77706 = ((equal(what_77701, TX(2409)) || flee_77705) ? 2.75 : 1.5); double ss_77707 = Jmax(3.4, num(add(pos_77699, Value(2.9)))); Value mo_77708 = ({ const Value t176007[] = {Value((so_77706 - num(get(self, NM(94), SITE(114994))))), Value(((-1.5) * num(dt_77698))), Value(((flee_77705 ? 3.4 : 1.5) * num(dt_77698)))}; call(G.clamp11_3250, undefined, t176007, uint32_t(3)); }); Value ms_77709 = ({ const Value t176008[] = {Value((ss_77707 - num(get(self, NM(64), SITE(114995))))), Value(((-1.2) * num(dt_77698))), Value((1.8 * num(dt_77698)))}; call(G.clamp11_3250, undefined, t176008, uint32_t(3)); });
(void)({ const Value t176009 = self; const Value t176011 = get(t176009, NM(94), SITE(114996)); const Value t176012 = add(t176011, mo_77708); set(t176009, NM(94), t176012, SITE(114997)); t176012; });
(void)({ const Value t176013 = self; const Value t176015 = get(t176013, NM(64), SITE(114998)); const Value t176016 = add(t176015, ms_77709); set(t176013, NM(64), t176016, SITE(114999)); t176016; });
(void)({ const Value t176019 = (((std::fabs(num(mo_77708)) + std::fabs(num(ms_77709))) > (0.3 * num(dt_77698))) ? ({ Value t176018 = ({ const Value t176017 = get(self, NM(93), SITE(115000)); truthy(t176017) ? t176017 : Value(0.0); }); add(t176018, Value((num(dt_77698) * 8.5))); }) : Value(0.0)); set(self, NM(93), t176019, SITE(115001)); t176019; });
(void)({ const bool t176020 = (std::fabs(num(mo_77708)) > (0.3 * num(dt_77698))); set(self, NM(91), Value(t176020), SITE(115002)); t176020; });
return undefined;
}
// drop 104431
Value w13066(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t176573(listed({get(self, NM(183), SITE(115359)), get(self, NM(271), SITE(115360)), get(self, NM(596), SITE(115361))})); t176573.next();) { Value m3_77947 = t176573.now();
{
for (Walk t176574(({ const Value t176575 = m3_77947; invoke(t176575, NM(1277), SITE(115362), nullptr, uint32_t(0)); })); t176574.next();) { Value q2_77948 = t176574.now();
(void)({ const Value t176576 = self; ({ const Value t176577[] = {q2_77948}; invoke(t176576, NM(450), SITE(115363), t176577, uint32_t(1)); }); });
}
(void)({ const Value t176578 = m3_77947; invoke(t176578, NM(161), SITE(115364), nullptr, uint32_t(0)); });
}
}
for (Walk t176579(({ const Value t176580 = get(self, NM(434), SITE(115365)); invoke(t176580, NM(1277), SITE(115366), nullptr, uint32_t(0)); })); t176579.next();) { Value q2_77949 = t176579.now();
{
(void)({ Value t176582; t176582 = ({ const Value t176583 = get(q2_77949, NM(1690), SITE(115367)); if (t176583.none()) goto L176581; invoke(t176583, NM(450), SITE(115368), nullptr, uint32_t(0)); }); L176581: t176582; });
(void)({ const Value t176584 = get(self, NM(286), SITE(115369)); ({ const Value t176585[] = {get(q2_77949, NM(423), SITE(115370))}; invoke(t176584, NM(450), SITE(115371), t176585, uint32_t(1)); }); });
(void)({ const Value t176586 = get(self, NM(286), SITE(115372)); ({ const Value t176587[] = {get(q2_77949, NM(200), SITE(115373))}; invoke(t176586, NM(450), SITE(115374), t176587, uint32_t(1)); }); });
}
}
(void)({ const Value t176588 = get(self, NM(434), SITE(115375)); invoke(t176588, NM(161), SITE(115376), nullptr, uint32_t(0)); });
return undefined;
}
// function 105160
Value w13226(const Call& c) { (void)c;   const Value X_78687 = c.fn->held_()[0]; const Value z_78677 = c.fn->held_()[1];  Value q3_78711 = c[0]; 
return Value(((less(X_78687, Value((num(get(q3_78711, NM(64), SITE(116703))) - 6.0)), 1) && less(X_78687, add(get(q3_78711, NM(65), SITE(116704)), Value(6.0)), 0)) && less(z_78677, Value(300.0), 0)));
}
// terrace 105543
Value w13279(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_79077 = c[0]; Value out8_79078 = c[1]; 
Value c2_79079 = get(i_79077, NM(1690), SITE(117663)); Value L2_79080 = ({ const Value t178848[] = {Value(60.0)}; construct(G.Heap_3373, t178848, uint32_t(1)); }); Value sg_79081 = get(i_79077, NM(91), SITE(117664)); Value F6_79082 = get(i_79077, NM(173), SITE(117665)); double x02_79083 = (num(({ Value t178849 = get(i_79077, NM(373), SITE(117666)); add(t178849, get(c2_79079, NM(304), SITE(117667))); })) - 0.5); Value x12_79084 = add(({ Value t178850 = get(i_79077, NM(373), SITE(117668)); add(t178850, get(c2_79079, NM(610), SITE(117669))); }), Value(0.5)); Value p0_79085 = ({ const Value t178851 = self; ({ const Value t178852[] = {get(i_79077, NM(90), SITE(117670)), out8_79078}; invoke(t178851, NM(156), SITE(117671), t178852, uint32_t(2)); }); }); Value C4_79086 = ({ const Value t178853 = self; ({ const Value t178854[] = {get(({ const Value t178855 = self; ({ const Value t178856[] = {get(i_79077, NM(90), SITE(117672)), ({ const Value t178857 = self; ({ const Value t178858[] = {p0_79085, get(i_79077, NM(373), SITE(117673))}; invoke(t178857, NM(2920), SITE(117674), t178858, uint32_t(2)); }); }), F6_79082, sg_79081}; invoke(t178855, NM(1670), SITE(117675), t178856, uint32_t(4)); }); }), NM(110), SITE(117676))}; invoke(t178853, NM(253), SITE(117677), t178854, uint32_t(1)); }); });
Value land_79088 = Value(function(w13281, "land", 2, {out8_79078, sg_79081, self}, 2)); Value pt_79089 = Value(function(w13282, "pt", 3, {out8_79078, self}, 2)); Value W8_79090 = Value(function(w13283, "W8", 2, {}, 2));
double n3_79092 = 6.0; double near13_79093 = (num(get(i_79077, NM(90), SITE(117678))) - 1.6); Value far6_79094 = add(get(i_79077, NM(90), SITE(117679)), Value(7.0));
{ double e_79120 = 0.0;
for (; (e_79120 < n3_79092); (e_79120 = (e_79120 + 1.0))) {
{
Value a2_79121 = ({ const Value t178860[] = {Value(x02_79083), x12_79084, Value((e_79120 / n3_79092))}; call(G.mix_26, undefined, t178860, uint32_t(3)); }); Value b_79122 = ({ const Value t178861[] = {Value(x02_79083), x12_79084, Value(((e_79120 + 1.0) / n3_79092))}; call(G.mix_26, undefined, t178861, uint32_t(3)); });
(void)({ Value t178862 = listed({Value(near13_79093), a2_79121, F6_79082}); Value t178863 = listed({Value(near13_79093), b_79122, F6_79082}); Value t178864 = listed({far6_79094, b_79122, F6_79082}); f13284(t178862, t178863, t178864, listed({far6_79094, a2_79121, F6_79082}), 1.03, L2_79080, pt_79089, C4_79086, W8_79090); });
(void)({ Value t178865 = f13286(Value(near13_79093), a2_79121, (-1.0), Value(0.0), F6_79082, land_79088); Value t178866 = f13286(Value(near13_79093), b_79122, (-1.0), Value(0.0), F6_79082, land_79088); Value t178867 = listed({Value(near13_79093), b_79122, F6_79082}); f13284(t178865, t178866, t178867, listed({Value(near13_79093), a2_79121, F6_79082}), 0.9, L2_79080, pt_79089, C4_79086, W8_79090); });
}
} }
for (Walk t178868(listed({listed({Value(x02_79083), Value((-1.0))}), listed({x12_79084, Value(1.0)})})); t178868.next();) { const Value t178869 = listOf(t178868.now()); Value x_79123 = element(t178869, 0.0); Value d_79124 = element(t178869, 1.0);
{
Value a2_79125 = f13286(Value(near13_79093), x_79123, 0.0, d_79124, F6_79082, land_79088); Value b_79126 = f13286(far6_79094, x_79123, 0.0, d_79124, F6_79082, land_79088);
(void)({ Value t178870 = listed({far6_79094, x_79123, F6_79082}); Value t178871 = listed({Value(near13_79093), x_79123, F6_79082}); f13284(a2_79125, b_79126, t178870, t178871, (less(d_79124, Value(0.0), 0) ? 0.84 : 0.98), L2_79080, pt_79089, C4_79086, W8_79090); });
Value q2_79127 = f13286(Value(near13_79093), x_79123, (-1.0), Value(0.0), F6_79082, land_79088);
(void)({ Value t178872 = listed({Value(near13_79093), x_79123, F6_79082}); f13284(q2_79127, a2_79125, t178872, listed({Value(near13_79093), x_79123, F6_79082}), 0.88, L2_79080, pt_79089, C4_79086, W8_79090); });
}
}
(void)({ const Value t178876 = ({ const Value t178873 = get(self, NM(286), SITE(117680)); ({ const Value t178874[] = {TX(1745), ({ const Value t178875 = L2_79080; invoke(t178875, NM(607), SITE(117681), nullptr, uint32_t(0)); })}; invoke(t178873, NM(1694), SITE(117682), t178874, uint32_t(2)); }); }); set(i_79077, NM(221), t178876, SITE(117683)); t178876; });
return undefined;
}
// at14 105584
Value w13291(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value out8_79129 = c.fn->held_()[0]; const double Y02_79144 = num(c.fn->held_()[1]); const Value up6_79143 = c.fn->held_()[2];  Value X_79153 = c[0]; Value l_79154 = c[1]; 
Value p_79155 = ({ const Value t178972 = self; ({ const Value t178973[] = {X_79153, out8_79129}; invoke(t178972, NM(156), SITE(117755), t178973, uint32_t(2)); }); }); Value o_79156 = ({ const Value t178974[] = {p_79155, l_79154}; call(G.bow2_3027, undefined, t178974, uint32_t(2)); });
return listed({({ Value t178975 = get(p_79155, NM(0), SITE(117756)); add(t178975, Value((num(get(p_79155, NM(110), SITE(117757))) * num(o_79156)))); }), ({ Value t178976 = get(p_79155, NM(88), SITE(117758)); add(t178976, Value((num(get(p_79155, NM(97), SITE(117759))) * num(o_79156)))); }), add(Value(Y02_79144), ({ const Value t178977[] = {X_79153}; call(up6_79143, undefined, t178977, uint32_t(1)); }))});
}
// over 108044
Value w13454(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79869 = c[0]; 
(void)({ Arr* t180771 = array(5); t180771->push(P14_79869); t180771->push(Value(56.0)); t180771->push(Value(151.0)); t180771->push(Value(160.0)); spread(t180771, get(G.LTS_3450, NM(2812), SITE(119060))); const Value t180771r = call(G.beam_3447, undefined, t180771->a, uint32_t(t180771->n)); keep(t180771); t180771r; });
return undefined;
}
// nose 109172
Value w13537(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80074 = c[0]; 
Value v_80075 = listed({Value(128.0), Value(118.0), Value(254.0), Value(111.0), Value(12.0), Value((-1.0)), Value(0.0)});
(void)f4330(P14_80074, v_80075, TX(32), made(SHAPE(639), {Value(186.0), Value(64.0), Value(1.2), Value(0.0), Value(2.6)}));
(void)({ const Value t182091 = P14_80074; ({ const Value t182092[] = {TX(8436), Value(2.4), TX(1414), Value(1.0)}; invoke(t182091, NM(168), SITE(119426), t182092, uint32_t(4)); }); });
(void)({ const Value t182093[] = {P14_80074, Value(131.0), Value(108.0)}; call(G.wipe2_3430, undefined, t182093, uint32_t(3)); });
(void)({ const Value t182094 = P14_80074; ({ const Value t182095[] = {({ const Value t182096[] = {Value(258.0), Value(104.0), Value(286.0), Value(98.0), Value(6.0), Value(0.0), Value(1.0)}; call(G.pan2_3415, undefined, t182096, uint32_t(7)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t182094, NM(166), SITE(119427), t182095, uint32_t(2)); }); });
(void)({ const Value t182097 = P14_80074; ({ const Value t182098[] = {({ const Value t182099[] = {Value((-62.0)), Value(263.0), Value(88.0), Value(281.0), Value(2.0)}; call(G.bx_3413, undefined, t182099, uint32_t(5)); }), listed({Value(214.0), Value(126.0), Value(44.0)}), Value(0.45)}; invoke(t182097, NM(166), SITE(119428), t182098, uint32_t(3)); }); });
for (Walk t182100(listed({Value(80.0), Value(102.0)})); t182100.next();) { Value x_80076 = t182100.now();
{
(void)({ const Value t182101 = P14_80074; ({ const Value t182102[] = {TX(173), ({ const Value t182103[] = {x_80076, Value(86.0), Value(8.6)}; call(G.ov_3414, undefined, t182103, uint32_t(3)); }), listed({Value(180.0), Value(192.0), Value(198.0)})}; invoke(t182101, NM(225), SITE(119429), t182102, uint32_t(3)); }); });
(void)({ const Value t182104 = P14_80074; ({ const Value t182105[] = {({ const Value t182106[] = {x_80076, Value(86.0), Value(9.4)}; call(G.ov_3414, undefined, t182106, uint32_t(3)); }), Value(1.6), TX(1413), Value(0.9)}; invoke(t182104, NM(1753), SITE(119430), t182105, uint32_t(4)); }); });
}
}
(void)({ const Value t182107 = P14_80074; ({ const Value t182108[] = {TX(1838), ({ const Value t182109[] = {Value(112.0), Value(78.0), Value(121.0), Value(94.0), Value(2.0)}; call(G.bx_3413, undefined, t182109, uint32_t(5)); })}; invoke(t182107, NM(225), SITE(119431), t182108, uint32_t(2)); }); });
(void)({ const Value t182110 = P14_80074; ({ const Value t182111[] = {({ const Value t182112[] = {Value(66.0), Value(74.0), Value(124.0), Value(98.0), Value(6.0)}; call(G.bx_3413, undefined, t182112, uint32_t(5)); }), TX(1414), Value(0.1)}; invoke(t182110, NM(76), SITE(119432), t182111, uint32_t(3)); }); });
(void)({ const Value t182113[] = {P14_80074, ({ const Value t182114[] = {Value((-44.0)), Value(80.0), Value(44.0), Value(96.0), Value(3.0)}; call(G.bx_3413, undefined, t182114, uint32_t(5)); }), Value(80.0), Value(96.0)}; call(G.hole2_3438, undefined, t182113, uint32_t(4)); });
(void)({ const Value t182115[] = {P14_80074, Value(81.0), Value(95.0), Value(2.0), Value(42.0), Value(42.0)}; call(G.slats_3437, undefined, t182115, uint32_t(6)); });
(void)({ const Value t182116[] = {P14_80074, Value(38.0), Value(62.0), TX(2434), Value(123.0), Value(114.0), Value(1.0)}; call(G.bump2_6159, undefined, t182116, uint32_t(7)); });
(void)({ const Value t182117 = P14_80074; ({ const Value t182118[] = {Value(0.0), Value(50.0), Value(44.0), Value(20.0)}; invoke(t182117, NM(547), SITE(119433), t182118, uint32_t(4)); }); });
(void)({ const Value t182119 = P14_80074; ({ const Value t182120[] = {({ const Value t182121[] = {Value((-21.4)), Value(41.0), Value(21.4), Value(59.0), Value(1.0)}; call(G.bx_3413, undefined, t182121, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t182119, NM(166), SITE(119434), t182120, uint32_t(2)); }); });
(void)({ const Value t182122 = P14_80074; ({ const Value t182123[] = {({ const Value t182124[] = {Value(92.0), Value(288.0), Value(100.0), Value(292.0), Value(1.0)}; call(G.bx_3413, undefined, t182124, uint32_t(5)); }), TX(1416)}; invoke(t182122, NM(76), SITE(119435), t182123, uint32_t(2)); }); });
return undefined;
}
// function 109397
Value w13559(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_80104 = c.fn->held_()[0];   
(void)({ const Value t182367 = P14_80104; ({ const Value t182368[] = {({ const Value t182369[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(104.0)}; call(G.bx_3413, undefined, t182369, uint32_t(4)); }), Value(97.0), Value(104.0), listed({listed({Value(0.0), TX(1414), Value(0.65)}), listed({Value(1.0), TX(1414), Value(0.3)})})}; invoke(t182367, NM(201), SITE(119500), t182368, uint32_t(4)); }); });
return undefined;
}
// lamps 109988
Value w13600(const Call& c) { Globals& G = *now_; (void)c;     Value P15_80199 = c[0]; 
(void)({ Value t182794 = ({ const Value t182793[] = {listed({Value(62.0), Value(90.0), Value(4.0)}), listed({Value(92.0), Value(92.0), Value(5.0)}), listed({Value(95.0), Value(122.0), Value(8.0)}), listed({Value(70.0), Value(118.0), Value(5.0)})}; call(G.pp_3412, undefined, t182793, uint32_t(4)); }); f4310(P15_80199, t182794, Value(90.0), Value(122.0), Value(78.0), Value(104.0), 7.6, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t182795 = P15_80199; ({ const Value t182796[] = {TX(1838), ({ const Value t182797[] = {listed({Value(90.0), Value(92.0), Value(3.0)}), listed({Value(98.0), Value(96.0), Value(3.0)}), listed({Value(97.0), Value(122.0), Value(4.0)}), listed({Value(94.0), Value(119.0), Value(2.0)})}; call(G.pp_3412, undefined, t182797, uint32_t(4)); })}; invoke(t182795, NM(225), SITE(119620), t182796, uint32_t(2)); }); });
(void)({ const Value t182798 = P15_80199; ({ const Value t182799[] = {({ const Value t182800[] = {Value(76.0), Value(60.0), Value(6.0)}; call(G.ov_3414, undefined, t182800, uint32_t(3)); }), TX(1414)}; invoke(t182798, NM(76), SITE(119621), t182799, uint32_t(2)); }); });
(void)f4322(P15_80199, 76.0, 60.0, 4.0);
return undefined;
}
// nose 110141
Value w13609(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80233 = c[0]; 
(void)f4346(P14_80233, made(SHAPE(1941), {Value(118.0), Value(50.0), Value(276.0), TX(32), listed({Value(176.0), Value(108.0), Value(250.0), Value(102.0), Value(8.0), Value((-1.2)), Value(1.2)}), Value(212.0), Value(0.0), listed({Value(114.0), Value(146.0), Value(62.0), Value(66.0), Value(3.0)}), TX(2466), listed({Value(50.0), Value(88.0), TX(1413)}), Value(function(w13610, "lamps", 1, {}, 0)), TX(16), Value(1.0)}));
(void)({ const Value t182966 = P14_80233; ({ const Value t182967[] = {({ const Value t182968[] = {Value((-96.0)), Value(278.0), Value(96.0), Value(304.0), Value(5.0)}; call(G.bx_3413, undefined, t182968, uint32_t(5)); }), TX(2479)}; invoke(t182966, NM(166), SITE(119677), t182967, uint32_t(2)); }); });
(void)({ const Value t182969 = P14_80233; ({ const Value t182970[] = {({ const Value t182971[] = {Value((-96.0)), Value(278.0), Value(96.0), Value(304.0), Value(5.0)}; call(G.bx_3413, undefined, t182971, uint32_t(5)); }), Value(278.0), Value(304.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1557), Value(0.15)})})}; invoke(t182969, NM(201), SITE(119678), t182970, uint32_t(4)); }); });
(void)({ const Value t182972 = P14_80233; ({ const Value t182973[] = {({ const Value t182974[] = {Value((-84.0)), Value(283.0), Value(84.0), Value(299.0), Value(3.0)}; call(G.bx_3413, undefined, t182974, uint32_t(5)); }), listed({Value(176.0), Value(48.0), Value(40.0)})}; invoke(t182972, NM(166), SITE(119679), t182973, uint32_t(2)); }); });
{ double x_80236 = 12.0;
for (; (x_80236 < 96.0); (void)(x_80236 = (x_80236 + 21.0))) {
(void)({ const Value t182976 = P14_80233; ({ const Value t182977[] = {({ const Value t182978[] = {Value(x_80236), Value(308.0), Value(3.0)}; call(G.ov_3414, undefined, t182978, uint32_t(3)); }), (truthy(Jmod(x_80236, 2.0)) ? TX(1416) : listed({Value(60.0), Value(140.0), Value(90.0)}))}; invoke(t182976, NM(76), SITE(119680), t182977, uint32_t(2)); }); });
} }
(void)({ const Value t182979 = P14_80233; ({ const Value t182980[] = {({ const Value t182981[] = {Value((-108.0)), Value(158.0), Value(108.0), Value(166.0), Value(1.0)}; call(G.bx_3413, undefined, t182981, uint32_t(5)); }), TX(2479), Value(0.9)}; invoke(t182979, NM(166), SITE(119681), t182980, uint32_t(3)); }); });
return undefined;
}
// function 110520
Value w13642(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_80311 = c.fn->held_()[0]; const Value O2_80312 = c.fn->held_()[1];   
{ double j_80313 = 0.0;
for (; (j_80313 < 9.0); (j_80313 = (j_80313 + 1.0))) {
{ double i_80314 = (-10.0);
for (; (i_80314 < 11.0); (i_80314 = (i_80314 + 1.0))) {
{
double x_80315 = ({ double t183332 = (i_80314 * 12.0); (t183332 + (double(i32(j_80313) & i32(1.0)) * 6.0)); }); double y_80316 = (294.0 + (j_80313 * 8.4)); double q2_80317 = Jmod((({ double t183333 = (i_80314 * 7.0); (t183333 + (j_80313 * 13.0)); }) + 90.0), 5.0);
(void)({ const Value t183334 = P14_80311; ({ const Value t183335[] = {({ const Value t183336[] = {Value(x_80315), Value(y_80316), Value(6.6)}; call(G.ov_3414, undefined, t183336, uint32_t(3)); }), element(listed({listed({Value(226.0), Value(128.0), Value(34.0)}), listed({Value(214.0), Value(112.0), Value(26.0)}), listed({Value(234.0), Value(142.0), Value(44.0)}), listed({Value(206.0), Value(104.0), Value(24.0)}), listed({Value(222.0), Value(134.0), Value(50.0)})}), q2_80317)}; invoke(t183334, NM(166), SITE(119794), t183335, uint32_t(2)); }); });
(void)({ const Value t183337 = P14_80311; ({ const Value t183338[] = {({ const Value t183339[] = {Value((x_80315 + 1.4)), Value((y_80316 + 2.2)), Value(2.4), Value(1.7)}; call(G.ov_3414, undefined, t183339, uint32_t(4)); }), TX(1557), Value(0.16)}; invoke(t183337, NM(166), SITE(119795), t183338, uint32_t(3)); }); });
}
} }
} }
(void)({ const Value t183340 = P14_80311; ({ const Value t183341[] = {O2_80312, Value(292.0), Value(362.0), listed({listed({Value(0.0), TX(1414), Value(0.3)}), listed({Value(1.0), TX(1414), Value(0.0)})})}; invoke(t183340, NM(201), SITE(119796), t183341, uint32_t(4)); }); });
return undefined;
}
// mooncar 111483
Value w13703(const Call& c) { (void)c;     Value q2_80511 = c[0]; 
return f4324(({ Obj* t184669 = object(4); t184669->put(NM(117), Value(0.7)); t184669->put(NM(636), Value(100.0)); copyInto(t184669, q2_80511); t184669->put(NM(1594), ({ Obj* t184670 = object(2); t184670->put(NM(1015), listed({TX(7503), TX(8602)})); copyInto(t184670, ({ const Value t184671 = get(q2_80511, NM(1594), SITE(120245)); truthy(t184671) ? t184671 : Value(object()); })); Value{t184670}; })); Value{t184669}; }));
}
// first 111917
Value w13740(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80589 = c[0]; Value back4_80590 = c[1]; 
(void)({ const Value t185070[] = {P14_80589, Value(91.0), Value(41.0), Value(23.0)}; call(G.wire2_3528, undefined, t185070, uint32_t(4)); });
(void)({ const Value t185071 = P14_80589; ({ const Value t185072[] = {TX(8616), listed({Value(196.0), Value(146.0), Value(62.0)})}; invoke(t185071, NM(76), SITE(120368), t185072, uint32_t(2)); }); });
(void)({ const Value t185073 = P14_80589; ({ const Value t185074[] = {TX(8617), Value(4.0), TX(2466), Value(1.0)}; invoke(t185073, NM(1753), SITE(120369), t185074, uint32_t(4)); }); });
(void)({ const Value t185075 = P14_80589; ({ const Value t185076[] = {TX(8618), Value(2.6), TX(2466), Value(1.0)}; invoke(t185075, NM(168), SITE(120370), t185076, uint32_t(4)); }); });
Value e_80591 = ({ const Value t185077[] = {Value((-50.0)), Value(214.0), Value(33.0), Value(31.0)}; call(G.ov_3414, undefined, t185077, uint32_t(4)); });
(void)f13741(P14_80589, e_80591, back4_80590);
(void)({ const Value t185078 = P14_80589; ({ const Value t185079[] = {TX(8619), Value(1.6), TX(2466), Value(1.0)}; invoke(t185078, NM(168), SITE(120371), t185079, uint32_t(4)); }); });
(void)({ const Value t185080 = P14_80589; ({ const Value t185081[] = {({ const Value t185082[] = {Value(50.0), Value(194.0), Value(58.0), Value(202.0), Value(1.0)}; call(G.bx_3413, undefined, t185082, uint32_t(5)); }), TX(1557)}; invoke(t185080, NM(166), SITE(120372), t185081, uint32_t(2)); }); });
if (!truthy(back4_80590)) {
{
for (Walk t185083(listed({Value((-34.0)), Value(34.0)})); t185083.next();) { Value x_80595 = t185083.now();
(void)f4358(P14_80589, x_80595, 168.0, 1.0, 1.0, undefined);
}
(void)({ const Value t185084 = P14_80589; ({ const Value t185085[] = {({ const Value t185086[] = {Value(18.0), Value(72.0), Value(30.0), Value(108.0), Value(5.0)}; call(G.bx_3413, undefined, t185086, uint32_t(5)); }), listed({Value(198.0), Value(198.0), Value(192.0)})}; invoke(t185084, NM(76), SITE(120373), t185085, uint32_t(2)); }); });
(void)({ const Value t185087 = P14_80589; ({ const Value t185088[] = {({ const Value t185089[] = {Value(38.0), Value(72.0), Value(50.0), Value(108.0), Value(5.0)}; call(G.bx_3413, undefined, t185089, uint32_t(5)); }), listed({Value(198.0), Value(198.0), Value(192.0)})}; invoke(t185087, NM(76), SITE(120374), t185088, uint32_t(2)); }); });
(void)({ const Value t185090 = P14_80589; ({ const Value t185091[] = {({ const Value t185092[] = {Value((-14.0)), Value(72.0), Value(14.0), Value(104.0), Value(3.0)}; call(G.bx_3413, undefined, t185092, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t185090, NM(166), SITE(120375), t185091, uint32_t(2)); }); });
(void)({ const Value t185093 = P14_80589; ({ const Value t185094[] = {({ const Value t185095[] = {Value((-11.0)), Value(92.0), Value(11.0), Value(101.0), Value(1.0)}; call(G.bx_3413, undefined, t185095, uint32_t(5)); }), listed({Value(30.0), Value(60.0), Value(66.0)})}; invoke(t185093, NM(166), SITE(120376), t185094, uint32_t(2)); }); });
}
}
return undefined;
}
// draw 114951
Value w13905(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81461 = c[0]; 
Value c2_81462 = listed({Value(44.0), Value(47.0), Value(50.0)}); Value e_81463 = listed({Value(32.0), Value(35.0), Value(37.0)});
(void)({ const Value t190804[] = {P14_81461, Value(3.6)}; call(G.stalks_3581, undefined, t190804, uint32_t(2)); });
for (Walk t190805(listed({Value((-1.0)), Value(1.0)})); t190805.next();) { Value k_81464 = t190805.now();
{
(void)({ const Value t190806[] = {P14_81461, listed({listed({Value((num(k_81464) * 5.0)), Value(0.2)}), listed({Value((num(k_81464) * 16.4)), Value((-0.6))})}), Value(9.4), Value(6.6), c2_81462}; call(G.spoke2_3579, undefined, t190806, uint32_t(5)); });
(void)({ const Value t190807 = P14_81461; ({ const Value t190808[] = {({ const Value t190809[] = {glue({Value((num(k_81464) * 8.4)), TX(9659), Value((num(k_81464) * 13.6)), TX(9660), Value((num(k_81464) * 13.4)), TX(9661), Value((num(k_81464) * 9.2)), TX(9662)})}; call(G.shut_3569, undefined, t190809, uint32_t(1)); }), e_81463}; invoke(t190807, NM(166), SITE(122321), t190808, uint32_t(2)); }); });
}
}
(void)({ const Value t190810[] = {P14_81461, listed({listed({Value(0.0), Value((-5.0))}), listed({Value(0.0), Value((-16.8))})}), Value(12.0), Value(9.0), c2_81462}; call(G.spoke2_3579, undefined, t190810, uint32_t(5)); });
(void)({ const Value t190811 = P14_81461; ({ const Value t190812[] = {({ const Value t190813[] = {TX(9663)}; call(G.shut_3569, undefined, t190813, uint32_t(1)); }), TX(1414), Value(0.75)}; invoke(t190811, NM(166), SITE(122322), t190812, uint32_t(3)); }); });
(void)({ const Value t190814[] = {P14_81461, Value(18.4), Value(3.6), listed({Value(38.0), Value(41.0), Value(43.0)})}; call(G.rim2_3578, undefined, t190814, uint32_t(4)); });
(void)({ const Value t190815 = P14_81461; ({ const Value t190816[] = {TX(9664), Value(0.3), listed({Value(190.0), Value(42.0), Value(36.0)}), Value(0.8)}; invoke(t190815, NM(168), SITE(122323), t190816, uint32_t(4)); }); });
(void)({ const Value t190817 = P14_81461; ({ const Value t190818[] = {({ const Value t190819[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov2_3571, undefined, t190819, uint32_t(3)); }), listed({Value(54.0), Value(58.0), Value(61.0)})}; invoke(t190817, NM(166), SITE(122324), t190818, uint32_t(2)); }); });
(void)({ const Value t190820 = P14_81461; ({ const Value t190821[] = {({ const Value t190822[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov2_3571, undefined, t190822, uint32_t(3)); }), Value((-7.0)), Value(7.0), listed({listed({Value(0.0), TX(1414), Value(0.35)}), listed({Value(1.0), TX(1557), Value(0.14)})})}; invoke(t190820, NM(201), SITE(122325), t190821, uint32_t(4)); }); });
(void)({ const Value t190823 = P14_81461; ({ const Value t190824[] = {({ const Value t190825[] = {Value(0.0), Value(0.0), Value(6.2)}; call(G.ov2_3571, undefined, t190825, uint32_t(3)); }), Value(0.9), TX(2466), Value(0.95)}; invoke(t190823, NM(168), SITE(122326), t190824, uint32_t(4)); }); });
(void)({ const Value t190826 = P14_81461; ({ const Value t190827[] = {({ const Value t190828[] = {Value(0.0), Value(0.0), Value(7.0)}; call(G.ov2_3571, undefined, t190828, uint32_t(3)); }), Value(0.35), TX(1414), Value(0.7)}; invoke(t190826, NM(168), SITE(122327), t190827, uint32_t(4)); }); });
(void)({ const Value t190829 = P14_81461; ({ const Value t190830[] = {({ const Value t190831[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ov2_3571, undefined, t190831, uint32_t(3)); }), listed({Value(34.0), Value(37.0), Value(39.0)})}; invoke(t190829, NM(166), SITE(122328), t190830, uint32_t(2)); }); });
(void)({ const Value t190832 = P14_81461; ({ const Value t190833[] = {({ const Value t190834[] = {Value(0.0), Value(0.0), Value(3.0)}; call(G.ov2_3571, undefined, t190834, uint32_t(3)); }), Value(0.4), TX(2466), Value(0.7)}; invoke(t190832, NM(168), SITE(122329), t190833, uint32_t(4)); }); });
return undefined;
}
// rear 117850
Value w14017(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82024 = c[0]; 
Value D9_82025 = ({ const Value t196353[] = {G.B35_3638}; call(G.sym_3618, undefined, t196353, uint32_t(1)); });
(void)({ const Value t196354 = P14_82024; ({ const Value t196355[] = {Value(74.0), Value(29.2), Value(18.5)}; invoke(t196354, NM(518), SITE(124259), t196355, uint32_t(3)); }); });
(void)({ const Value t196356[] = {P14_82024, Value(126.0), Value(12.0), Value(29.0)}; call(G.under5_3624, undefined, t196356, uint32_t(4)); });
(void)({ const Value t196357 = P14_82024; ({ const Value t196358[] = {({ const Value t196359[] = {Value(40.0), Value(23.0), Value(10.0), Value(7.4), Value(1.4)}; call(G.box7_3621, undefined, t196359, uint32_t(5)); }), TX(2447)}; invoke(t196357, NM(166), SITE(124260), t196358, uint32_t(2)); }); });
(void)({ const Value t196360 = P14_82024; ({ const Value t196361[] = {({ const Value t196362[] = {Value(40.0), Value(23.0), Value(8.2), Value(5.6), Value(0.9)}; call(G.box7_3621, undefined, t196362, uint32_t(5)); }), TX(1414)}; invoke(t196360, NM(166), SITE(124261), t196361, uint32_t(2)); }); });
(void)({ const Value t196363 = P14_82024; ({ const Value t196364[] = {D9_82025}; invoke(t196363, NM(166), SITE(124262), t196364, uint32_t(1)); }); });
(void)({ const Value t196365[] = {P14_82024, D9_82025, Value(84.7), Value(27.0), Value(137.5)}; call(G.round11_3622, undefined, t196365, uint32_t(5)); });
(void)({ const Value t196366[] = {P14_82024, D9_82025, Value(55.0), Value(60.0), Value(64.4), TX(1345), Value(0.55)}; call(G.band4_3623, undefined, t196366, uint32_t(7)); });
(void)({ const Value t196367[] = {P14_82024, D9_82025, Value(33.0), Value(41.0), Value(55.0), TX(1406), Value(0.32)}; call(G.band4_3623, undefined, t196367, uint32_t(7)); });
(void)({ const Value t196368[] = {P14_82024, D9_82025, Value(27.0), Value(32.0), Value(36.0), TX(1345), Value(0.22)}; call(G.band4_3623, undefined, t196368, uint32_t(7)); });
Value W8_82026 = TX(10757);
(void)({ const Value t196369[] = {P14_82024, W8_82026, TX(10758), Value(102.0), Value(129.0), listed({listed({Value(33.0), Value(108.4), Value(21.0), Value(12.0)}), listed({Value(33.0), Value(119.6), Value(20.0), Value(9.6)})})}; call(G.pane6_3625, undefined, t196369, uint32_t(6)); });
(void)({ const Value t196370 = P14_82024; ({ const Value t196371[] = {W8_82026, Value(0.45), TX(2429), Value(0.7)}; invoke(t196370, NM(168), SITE(124263), t196371, uint32_t(4)); }); });
(void)({ const Value t196372 = P14_82024; ({ const Value t196373[] = {({ const Value t196374[] = {Value((-3.0)), Value(102.8), Value(2.4), Value(2.0)}; call(G.ell_3620, undefined, t196374, uint32_t(4)); }), TX(1414)}; invoke(t196372, NM(166), SITE(124264), t196373, uint32_t(2)); }); });
(void)({ const Value t196375 = P14_82024; ({ const Value t196376[] = {TX(10759), Value(1.2), TX(1414), Value(1.0)}; invoke(t196375, NM(168), SITE(124265), t196376, uint32_t(4)); }); });
(void)({ const Value t196377 = P14_82024; ({ const Value t196378[] = {TX(10760), Value(0.8), TX(1414), Value(1.0)}; invoke(t196377, NM(168), SITE(124266), t196378, uint32_t(4)); }); });
Value S37_82027 = TX(10761);
(void)({ const Value t196379 = P14_82024; ({ const Value t196380[] = {S37_82027}; invoke(t196379, NM(166), SITE(124267), t196380, uint32_t(1)); }); });
(void)({ const Value t196381 = P14_82024; ({ const Value t196382[] = {S37_82027, Value(126.0), Value(134.6), listed({listed({Value(0.0), TX(1748), Value(0.4)}), listed({Value(0.4), TX(1406), Value(0.15)}), listed({Value(1.0), TX(1345), Value(0.55)})})}; invoke(t196381, NM(201), SITE(124268), t196382, uint32_t(4)); }); });
(void)({ const Value t196383 = P14_82024; ({ const Value t196384[] = {TX(10762), Value(0.5), TX(2429), Value(0.85)}; invoke(t196383, NM(168), SITE(124269), t196384, uint32_t(4)); }); });
(void)({ const Value t196385 = P14_82024; ({ const Value t196386[] = {TX(1411), TX(10763), TX(8325)}; invoke(t196385, NM(225), SITE(124270), t196386, uint32_t(3)); }); });
(void)({ const Value t196387 = P14_82024; ({ const Value t196388[] = {TX(10764), Value(0.55), TX(2429), Value(0.85)}; invoke(t196387, NM(1753), SITE(124271), t196388, uint32_t(4)); }); });
(void)({ const Value t196389 = P14_82024; ({ const Value t196390[] = {TX(10765), Value(94.0), Value(99.0), listed({listed({Value(0.0), TX(1345), Value(0.0)}), listed({Value(1.0), TX(1345), Value(0.45)})})}; invoke(t196389, NM(1754), SITE(124272), t196390, uint32_t(4)); }); });
Value H6_82028 = TX(10766);
(void)({ const Value t196391 = P14_82024; ({ const Value t196392[] = {H6_82028, TX(2434)}; invoke(t196391, NM(166), SITE(124273), t196392, uint32_t(2)); }); });
(void)({ const Value t196393 = P14_82024; ({ const Value t196394[] = {H6_82028, Value(68.0), Value(92.4), listed({listed({Value(0.0), TX(2448), Value(0.5)}), listed({Value(0.3), TX(1414), Value(0.0)}), listed({Value(1.0), TX(1414), Value(0.85)})})}; invoke(t196393, NM(201), SITE(124274), t196394, uint32_t(4)); }); });
(void)({ const Value t196395 = P14_82024; ({ const Value t196396[] = {H6_82028, Value(0.5), TX(2429), Value(0.7)}; invoke(t196395, NM(168), SITE(124275), t196396, uint32_t(4)); }); });
(void)({ const Value t196397 = P14_82024; ({ const Value t196398[] = {Value(0.0), Value(80.6), Value(52.0), Value(11.0)}; invoke(t196397, NM(547), SITE(124276), t196398, uint32_t(4)); }); });
(void)({ const Value t196399 = P14_82024; ({ const Value t196400[] = {({ const Value t196401[] = {Value(0.0), Value(71.0), Value(18.0), Value(2.6), Value(0.8)}; call(G.box7_3621, undefined, t196401, uint32_t(5)); }), TX(1414)}; invoke(t196399, NM(166), SITE(124277), t196400, uint32_t(2)); }); });
Value L2_82029 = TX(10767);
(void)({ const Value t196402 = P14_82024; ({ const Value t196403[] = {L2_82029, TX(1414)}; invoke(t196402, NM(76), SITE(124278), t196403, uint32_t(2)); }); });
(void)({ const Value t196404 = P14_82024; ({ const Value t196405[] = {TX(23), TX(10768), listed({Value(156.0), Value(22.0), Value(24.0)})}; invoke(t196404, NM(225), SITE(124279), t196405, uint32_t(3)); }); });
(void)({ const Value t196406 = P14_82024; ({ const Value t196407[] = {TX(1838), TX(10769), listed({Value(200.0), Value(100.0), Value(30.0)})}; invoke(t196406, NM(225), SITE(124280), t196407, uint32_t(3)); }); });
(void)({ const Value t196408 = P14_82024; ({ const Value t196409[] = {TX(2459), TX(10770), listed({Value(196.0), Value(196.0), Value(190.0)})}; invoke(t196408, NM(225), SITE(124281), t196409, uint32_t(3)); }); });
for (Walk t196410(listed({Value(69.6), Value(72.2), Value(85.0), Value(87.6), Value(90.2), Value(92.8), Value(95.4)})); t196410.next();) { Value y_82031 = t196410.now();
(void)({ const Value t196411 = P14_82024; ({ const Value t196412[] = {glue({TX(10771), y_82031, TX(2426), Value(Jmin(76.0, (76.6 - (Jpow(Jmax(0.0, (num(y_82031) - 74.0)), 1.6) * 0.072)))), TX(25), y_82031}), Value(0.25), TX(8325), Value(0.55)}; invoke(t196411, NM(1753), SITE(124282), t196412, uint32_t(4)); }); });
}
(void)({ const Value t196413 = P14_82024; ({ const Value t196414[] = {L2_82029, Value(0.45), TX(2429), Value(0.8)}; invoke(t196413, NM(1753), SITE(124283), t196414, uint32_t(4)); }); });
(void)({ const Value t196415 = P14_82024; ({ const Value t196416[] = {TX(10772), Value(0.5), TX(2429), Value(0.7)}; invoke(t196415, NM(1753), SITE(124284), t196416, uint32_t(4)); }); });
Value K_82030 = TX(10773);
(void)({ const Value t196417 = P14_82024; ({ const Value t196418[] = {K_82030, TX(2434)}; invoke(t196417, NM(76), SITE(124285), t196418, uint32_t(2)); }); });
(void)({ const Value t196419 = P14_82024; ({ const Value t196420[] = {K_82030, Value(49.6), Value(55.6), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(0.6), TX(1414), Value(0.0)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.8)})})}; invoke(t196419, NM(1754), SITE(124286), t196420, uint32_t(4)); }); });
(void)({ const Value t196421 = P14_82024; ({ const Value t196422[] = {K_82030, Value(0.4), TX(2429), Value(0.7)}; invoke(t196421, NM(1753), SITE(124287), t196422, uint32_t(4)); }); });
return undefined;
}
// bonnet 120443
Value w14134(const Call& c) { (void)c;     Value P14_82720 = c[0]; 
Value N8_82721 = TX(11657);
(void)({ const Value t200822 = P14_82720; ({ const Value t200823[] = {N8_82721, Value((-20.0)), Value((-8.4)), listed({listed({Value(0.0), TX(1406)}), listed({Value(0.55), TX(1436)}), listed({Value(1.0), TX(1345)})})}; invoke(t200822, NM(201), SITE(126012), t200823, uint32_t(4)); }); });
(void)({ const Value t200824 = P14_82720; ({ const Value t200825[] = {TX(11658), Value(0.4), TX(2429), Value(0.6)}; invoke(t200824, NM(168), SITE(126013), t200825, uint32_t(4)); }); });
(void)({ const Value t200826 = P14_82720; ({ const Value t200827[] = {TX(11659), Value(0.9), TX(1406), Value(0.3)}; invoke(t200826, NM(168), SITE(126014), t200827, uint32_t(4)); }); });
(void)({ const Value t200828 = P14_82720; ({ const Value t200829[] = {TX(11660), Value(0.4), TX(2429), Value(0.4)}; invoke(t200828, NM(168), SITE(126015), t200829, uint32_t(4)); }); });
for (Walk t200830(listed({Value(6.0), Value(46.0)})); t200830.next();) { Value x_82722 = t200830.now();
(void)({ const Value t200831 = P14_82720; ({ const Value t200832[] = {glue({TX(1625), Value((num(x_82722) - 6.0)), TX(11661), add(x_82722, Value(6.0)), TX(11661), add(x_82722, Value(7.0)), TX(11662), Value((num(x_82722) - 7.0)), TX(11663)}), TX(1414), Value(0.55)}; invoke(t200831, NM(166), SITE(126016), t200832, uint32_t(3)); }); });
}
(void)({ const Value t200833 = P14_82720; ({ const Value t200834[] = {TX(11664), Value(0.8), TX(2466), Value(0.9)}; invoke(t200833, NM(168), SITE(126017), t200834, uint32_t(4)); }); });
return undefined;
}
// p 120953
Value f14150(Value r_82866, double t_82867, double c2_82862, double s2_82863) { 
return glue({({ const Value t201805 = Value(((num(r_82866) * c2_82862) - (t_82867 * s2_82863))); ({ const Value t201806[] = {Value(2.0)}; invoke(t201805, NM(157), SITE(126390), t201806, uint32_t(1)); }); }), TX(25), ({ const Value t201807 = Value(((num(r_82866) * s2_82863) + (t_82867 * c2_82862))); ({ const Value t201808[] = {Value(2.0)}; invoke(t201807, NM(157), SITE(126391), t201808, uint32_t(1)); }); })});
}
// draw 124291
Value w14315(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83950 = c[0]; Value L2_83951 = c[1]; Value X_83952 = c[2]; 
const Value t208033 = listOf(({ const Value t208032[] = {P14_83950, L2_83951, X_83952, made(SHAPE(1962), {Value(0.84), Value(0.74), Value(9.0), Value(12.0), Value(5.0)})}; call(G.gap2_3732, undefined, t208032, uint32_t(4)); })); Value x_83953 = element(t208033, 0.0); Value y_83954 = element(t208033, 1.0);
(void)({ const Value t208034[] = {P14_83950, ({ const Value t208035[] = {Value((num(x_83953) * 0.7)), Value(0.0), Value((num(x_83953) * 0.48)), Value((num(y_83954) - 4.0)), Value(3.0)}; call(G.between4_3742, undefined, t208035, uint32_t(5)); }), Value(0.0), y_83954, Value(0.07)}; call(G.raise_3735, undefined, t208034, uint32_t(5)); });
(void)({ const Value t208036[] = {P14_83950, ({ const Value t208037[] = {Value((num(x_83953) * 0.7)), Value(0.0), Value((num(x_83953) * 0.48)), Value((num(y_83954) - 4.0)), Value(3.0)}; call(G.two5_3740, undefined, t208037, uint32_t(5)); }), Value(0.28)}; call(G.fold_3734, undefined, t208036, uint32_t(3)); });
return undefined;
}
// car3 124769
Value w14397(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_84253 = c.fn->held_()[0];  Value i_84266 = c[0]; 
Value c2_84267 = element(({ const Value t208562 = l_84253; ({ const Value t208563[] = {i_84266, Value(1.0)}; invoke(t208562, NM(292), SITE(128817), t208563, uint32_t(2)); }); }), 0.0);
Value q3_84268 = null;
{ try {
(void)(q3_84268 = f4378(get(self, NM(286), SITE(128818)), c2_84267));
}
 catch (Thrown& t208564) { (void)t208564; Value e_84269 = t208564.v;
(void)({ const Value t208565 = self; ({ const Value t208566[] = {TX(12873), ({ Value t208567 = add(add(TX(12874), get(c2_84267, NM(179), SITE(128819))), TX(2609)); add(t208567, get(e_84269, NM(2347), SITE(128820))); })}; invoke(t208565, NM(947), SITE(128821), t208566, uint32_t(2)); }); });
} }
(void)({ const Value t208568 = self; ({ const Value t208569[] = {TX(2441), get(c2_84267, NM(179), SITE(128822)), q3_84268}; invoke(t208568, NM(947), SITE(128823), t208569, uint32_t(3)); }); });
return Value(true);
}
// constructor 125498
Value w14476(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_84594 = c[0]; 
(void)({ const Value t209431 = A3_84594; set(self, NM(1369), t209431, SITE(129637)); t209431; });
(void)({ const Value t209432 = get(A3_84594, NM(286), SITE(129638)); set(self, NM(286), t209432, SITE(129639)); t209432; });
(void)({ const Value t209433 = get(A3_84594, NM(30), SITE(129640)); set(self, NM(30), t209433, SITE(129641)); t209433; });
(void)({ const Value t209434 = TX(26); set(self, NM(179), t209434, SITE(129642)); t209434; });
(void)({ const Value t209435 = null; set(self, NM(1283), t209435, SITE(129643)); t209435; });
(void)({ const Value t209437 = ({ const Value t209436[] = {Value(24000.0)}; construct(global(NM(490), SITE(129644)), t209436, uint32_t(1)); }); set(self, NM(963), t209437, SITE(129645)); t209437; });
(void)({ const Value t209438 = construct(global(NM(375), SITE(129646)), nullptr, uint32_t(0)); set(self, NM(1642), t209438, SITE(129647)); t209438; });
(void)({ const Value t209439 = Value(array()); set(self, NM(73), t209439, SITE(129648)); t209439; });
return self;
}
// function 125614
Value w14494(const Call& c) { (void)c;     Value a2_84671 = c[0]; Value b_84672 = c[1]; 
return Value(({ Value t209717 = get(b_84672, NM(75), SITE(129881)); (num(t209717) - num(get(a2_84671, NM(75), SITE(129882)))); }));
}
// function 126563
Value w14553(const Call& c) { (void)c;     Value q2_85166 = c[0]; 
return Value((equal(element(q2_85166, 0.0), TX(1832)) && !truthy(get(element(q2_85166, 3.0), NM(150), SITE(131044)))));
}
// constructor 126734
Value w14572(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t211332 = ({ const Value t211331[] = {Value(60000.0)}; construct(global(NM(490), SITE(131298)), t211331, uint32_t(1)); }); set(self, NM(75), t211332, SITE(131299)); t211332; });
(void)({ const double t211333 = 0.0; set(self, NM(97), Value(t211333), SITE(131300)); t211333; });
(void)({ const Value t211334 = construct(global(NM(375), SITE(131301)), nullptr, uint32_t(0)); set(self, NM(59), t211334, SITE(131302)); t211334; });
return self;
}
// on 127938
Value w14704(const Call& c) { Globals& G = *now_; (void)c;     Value p_86016 = c[0]; Value v_86017 = c[1]; 
(void)({ const Value t213196 = p_86016; ({ const Value t213197[] = {get(v_86017, NM(879), SITE(132960)), Value((-1.2)), Value((-1.0)), Value(4.4), TX(259)}; invoke(t213196, NM(2415), SITE(132961), t213197, uint32_t(5)); }); });
(void)({ const Value t213198 = p_86016; ({ const Value t213199[] = {get(G.U_107, NM(97), SITE(132962)), Value((-1.2)), Value(3.2), Value(1.2), TX(12963)}; invoke(t213198, NM(3092), SITE(132963), t213199, uint32_t(5)); }); });
(void)({ const Value t213200 = p_86016; ({ const Value t213201[] = {get(v_86017, NM(57), SITE(132964)), Value(7.4), Value((-0.6)), Value(3.2), TX(259)}; invoke(t213200, NM(2415), SITE(132965), t213201, uint32_t(5)); }); });
return undefined;
}
// pillar 128748
Value w14804(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value q2_86562 = get(self, NM(529), SITE(133951)); Value P14_86563 = get(self, NM(614), SITE(133952)); const Value t214347 = listOf(get(q2_86562, NM(173), SITE(133953))); Value uf_86564 = element(t214347, 0.0); Value vf_86565 = element(t214347, 1.0); const Value t214349 = listOf(({ const Value t214348 = get(q2_86562, NM(271), SITE(133954)); truthy(t214348) ? t214348 : listed({Value(9.0), Value(12.0)}); })); Value wf_86566 = element(t214349, 0.0); Value col_86567 = ({ const Value t214350 = get(q2_86562, NM(3197), SITE(133955)); truthy(t214350) ? t214350 : TX(1414); }); double H6_86568 = (num(element(get(q2_86562, NM(38), SITE(133956)), 1.0)) - num(vf_86565)); Value fr_86569 = get(q2_86562, NM(238), SITE(133957)); Value base9_86570 = Value(function(w14805, "base9", 1, {uf_86564, self}, 2)); double grow3_86571 = (equal(get(q2_86562, NM(826), SITE(133958)), Value(0.0)) ? 0.0 : 1.7);
Value side7_86572 = Value(function(w14806, "side7", 1, {Value(H6_86568), base9_86570, vf_86565, self}, 2));
Value sh3_86573 = Value(function(w14808, "sh3", 2, {self}, 2)); Value ln_86574 = Value(function(w14811, "ln", 1, {self}, 2));
if (truthy(fr_86569)) {
{
(void)({ const Value t214351 = P14_86563; ({ const Value t214352[] = {({ const Value t214353[] = {({ const Value t214354[] = {Value(1.0), Value((-0.6))}; call(side7_86572, undefined, t214354, uint32_t(2)); }), ({ const Value t214355[] = {Value(1.0), element(fr_86569, 0.0)}; call(side7_86572, undefined, t214355, uint32_t(2)); })}; call(sh3_86573, undefined, t214353, uint32_t(2)); }), element(fr_86569, 1.0)}; invoke(t214351, NM(166), SITE(133959), t214352, uint32_t(2)); }); });
(void)({ const Value t214356 = P14_86563; ({ const Value t214357[] = {({ const Value t214358[] = {({ const Value t214359[] = {Value(1.0), element(fr_86569, 0.0)}; call(side7_86572, undefined, t214359, uint32_t(2)); })}; call(ln_86574, undefined, t214358, uint32_t(1)); }), Value(0.7), TX(1414), Value(0.95)}; invoke(t214356, NM(168), SITE(133960), t214357, uint32_t(4)); }); });
}
}
Value body3_86575 = ({ const Value t214360[] = {({ const Value t214361[] = {Value(0.0), Value(0.0), Value(grow3_86571)}; call(side7_86572, undefined, t214361, uint32_t(3)); }), ({ const Value t214362[] = {Value(1.0)}; call(side7_86572, undefined, t214362, uint32_t(1)); })}; call(sh3_86573, undefined, t214360, uint32_t(2)); });
(void)({ const Value t214363 = P14_86563; ({ const Value t214364[] = {body3_86575, col_86567}; invoke(t214363, NM(166), SITE(133961), t214364, uint32_t(2)); }); });
(void)({ const Value t214365 = P14_86563; ({ const Value t214366[] = {({ const Value t214367[] = {({ const Value t214368[] = {Value(0.5)}; call(side7_86572, undefined, t214368, uint32_t(1)); }), ({ const Value t214369[] = {Value(1.0)}; call(side7_86572, undefined, t214369, uint32_t(1)); })}; call(sh3_86573, undefined, t214367, uint32_t(2)); }), listed({Value(200.0), Value(206.0), Value(210.0)}), Value(0.07)}; invoke(t214365, NM(166), SITE(133962), t214366, uint32_t(3)); }); });
Value c2_86576 = get(P14_86563, NM(110), SITE(133963));
(void)({ const Value t214370 = c2_86576; invoke(t214370, NM(54), SITE(133964), nullptr, uint32_t(0)); });
(void)({ const Value t214371 = c2_86576; ({ const Value t214372[] = {({ const Value t214373[] = {body3_86575}; construct(global(NM(348), SITE(133965)), t214373, uint32_t(1)); })}; invoke(t214371, NM(262), SITE(133966), t214372, uint32_t(1)); }); });
if (!equal(get(q2_86562, NM(826), SITE(133967)), Value(0.0))) {
{
Value n3_86594 = add(vf_86565, Value(3.6)); double m3_86595 = (num(vf_86565) - 3.0);
(void)({ const Value t214374 = P14_86563; ({ const Value t214375[] = {body3_86575, Value(m3_86595), add(n3_86594, Value(4.0)), listed({listed({Value(0.0), TX(1414), Value(0.5)}), listed({Value(1.0), TX(1414), Value(0.0)})})}; invoke(t214374, NM(201), SITE(133968), t214375, uint32_t(4)); }); });
(void)({ const Value t214376 = P14_86563; ({ const Value t214377[] = {glue({TX(1625), Value(({ double t214378 = (num(uf_86564) - 6.0); (t214378 * num(get(self, NM(64), SITE(133969)))); })), TX(25), n3_86594, TX(2426), Value(({ Value t214379 = add(add(uf_86564, wf_86566), Value(6.0)); (num(t214379) * num(get(self, NM(64), SITE(133970)))); })), TX(25), Value((num(n3_86594) - 0.5))}), Value(0.35), TX(1414), Value(0.7)}; invoke(t214376, NM(168), SITE(133971), t214377, uint32_t(4)); }); });
}
}
(void)({ const Value t214380 = P14_86563; ({ const Value t214381[] = {({ const Value t214382[] = {({ const Value t214383[] = {Value(1.0)}; call(side7_86572, undefined, t214383, uint32_t(1)); })}; call(ln_86574, undefined, t214382, uint32_t(1)); }), Value((truthy(fr_86569) ? 1.0 : 1.8)), TX(1414), Value(0.95)}; invoke(t214380, NM(168), SITE(133972), t214381, uint32_t(4)); }); });
if (!truthy(fr_86569)) {
(void)({ const Value t214384 = P14_86563; ({ const Value t214385[] = {({ const Value t214386[] = {({ const Value t214387[] = {Value(1.0), Value((-1.3))}; call(side7_86572, undefined, t214387, uint32_t(2)); })}; call(ln_86574, undefined, t214386, uint32_t(1)); }), Value(0.3), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(0.3)}; invoke(t214384, NM(168), SITE(133973), t214385, uint32_t(4)); }); });
}
(void)({ const Value t214388 = c2_86576; invoke(t214388, NM(61), SITE(133974), nullptr, uint32_t(0)); });
(void)({ const Value t214389 = P14_86563; ({ const Value t214390[] = {({ const Value t214391[] = {({ const Value t214392[] = {Value(0.0), Value(0.0), Value(grow3_86571)}; call(side7_86572, undefined, t214392, uint32_t(3)); })}; call(ln_86574, undefined, t214391, uint32_t(1)); }), Value(0.45), TX(1414), Value(0.85)}; invoke(t214389, NM(168), SITE(133975), t214390, uint32_t(4)); }); });
(void)({ const Value t214393 = P14_86563; ({ const Value t214394[] = {({ const Value t214395[] = {listed({element(({ const Value t214396[] = {Value(0.0), Value(0.0), Value(grow3_86571)}; call(side7_86572, undefined, t214396, uint32_t(3)); }), 0.0), element(({ const Value t214397[] = {Value(1.0)}; call(side7_86572, undefined, t214397, uint32_t(1)); }), 0.0)})}; call(ln_86574, undefined, t214395, uint32_t(1)); }), Value(0.45), TX(1414), Value(0.85)}; invoke(t214393, NM(168), SITE(133976), t214394, uint32_t(4)); }); });
return undefined;
}
// shrug 131295
Value w14998(const Call& c) { Globals& G = *now_; (void)c;     Value o_87337 = c[0]; Value u_87338 = c[1]; 
double s2_87339 = ({ Value t217196 = ({ const Value t217194[] = {Value((num(u_87338) * 4.0))}; call(G.ease9_3985, undefined, t217194, uint32_t(1)); }); (num(t217196) * (1.0 - num(({ const Value t217195[] = {Value(((num(u_87338) * 4.0) - 4.4))}; call(G.ease9_3985, undefined, t217195, uint32_t(1)); })))); });
(void)({ const Value t217197[] = {o_87337, Value(G.STAND2_4002), Value((-2.0)), Value((6.0 - (10.0 * s2_87339))), TX(2095), TX(2095)}; call(G.pose2_4018, undefined, t217197, uint32_t(6)); });
{ double h4_87340 = 9.0;
for (; (h4_87340 < 13.0); (void)(h4_87340 = (h4_87340 + 2.0))) {
{
(void)({ double t217201 = h4_87340; ({ const Value t217200 = ({ const Value t217199[] = {element(o_87337, h4_87340), element(get(G.SPOTS_4016, NM(904), SITE(135676)), 0.0), Value(s2_87339)}; call(G.mix13_3984, undefined, t217199, uint32_t(3)); }); put(o_87337, Value(t217201), t217200); t217200; }); });
(void)({ double t217204 = (h4_87340 + 1.0); ({ const Value t217203 = ({ const Value t217202[] = {element(o_87337, (h4_87340 + 1.0)), Value((num(element(get(G.SPOTS_4016, NM(904), SITE(135677)), 1.0)) - 0.06)), Value(s2_87339)}; call(G.mix13_3984, undefined, t217202, uint32_t(3)); }); put(o_87337, Value(t217204), t217203); t217203; }); });
}
} }
(void)({ const double t217205 = (1.0 + s2_87339); put(o_87337, Value(13.0), Value(t217205)); t217205; });
return undefined;
}
// heads 131355
Value w15009(const Call& c) { Globals& G = *now_; (void)c;     Value o_87369 = c[0]; 
return ({ const Value t217272[] = {o_87369, Value(G.STAND2_4002), Value((-2.0)), Value((-4.0)), TX(23), TX(23)}; call(G.pose2_4018, undefined, t217272, uint32_t(6)); });
}
// reset 132034
Value w15053(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t217711 = self; invoke(t217711, NM(161), SITE(135991), nullptr, uint32_t(0)); });
(void)({ const double t217712 = 0.0; set(get(self, NM(111), SITE(135992)), NM(7), Value(t217712), SITE(135993)); t217712; });
(void)({ const Value t217721 = ({ const Value t217720 = ({ const Value t217719 = ({ const Value t217718 = ({ const Value t217717 = ({ const Value t217716 = ({ const Value t217715 = ({ const Value t217714 = ({ const Value t217713 = null; set(self, NM(675), t217713, SITE(135994)); t217713; }); set(self, NM(1638), t217714, SITE(135995)); t217714; }); set(self, NM(1996), t217715, SITE(135996)); t217715; }); set(self, NM(3235), t217716, SITE(135997)); t217716; }); set(self, NM(1974), t217717, SITE(135998)); t217717; }); set(self, NM(212), t217718, SITE(135999)); t217718; }); set(self, NM(1920), t217719, SITE(136000)); t217719; }); set(self, NM(1725), t217720, SITE(136001)); t217720; }); set(self, NM(2039), t217721, SITE(136002)); t217721; });
(void)({ const double t217722 = (-1.0); set(self, NM(3236), Value(t217722), SITE(136003)); t217722; });
(void)({ const double t217742 = ({ const double t217741 = ({ const double t217740 = ({ const double t217739 = ({ const double t217738 = ({ const double t217737 = ({ const double t217736 = ({ const double t217735 = ({ const double t217734 = ({ const double t217733 = ({ const double t217732 = ({ const double t217731 = ({ const double t217730 = ({ const double t217729 = ({ const double t217728 = ({ const double t217727 = ({ const double t217726 = ({ const double t217725 = ({ const double t217724 = ({ const double t217723 = 0.0; set(self, NM(459), Value(t217723), SITE(136004)); t217723; }); set(self, NM(3237), Value(t217724), SITE(136005)); t217724; }); set(self, NM(3238), Value(t217725), SITE(136006)); t217725; }); set(self, NM(3239), Value(t217726), SITE(136007)); t217726; }); set(self, NM(891), Value(t217727), SITE(136008)); t217727; }); set(self, NM(202), Value(t217728), SITE(136009)); t217728; }); set(self, NM(3240), Value(t217729), SITE(136010)); t217729; }); set(self, NM(1260), Value(t217730), SITE(136011)); t217730; }); set(self, NM(3241), Value(t217731), SITE(136012)); t217731; }); set(self, NM(3242), Value(t217732), SITE(136013)); t217732; }); set(self, NM(3243), Value(t217733), SITE(136014)); t217733; }); set(self, NM(3244), Value(t217734), SITE(136015)); t217734; }); set(self, NM(188), Value(t217735), SITE(136016)); t217735; }); set(self, NM(3245), Value(t217736), SITE(136017)); t217736; }); set(self, NM(1187), Value(t217737), SITE(136018)); t217737; }); set(self, NM(2139), Value(t217738), SITE(136019)); t217738; }); set(self, NM(3246), Value(t217739), SITE(136020)); t217739; }); set(self, NM(1299), Value(t217740), SITE(136021)); t217740; }); set(self, NM(3247), Value(t217741), SITE(136022)); t217741; }); set(self, NM(2090), Value(t217742), SITE(136023)); t217742; });
(void)({ const double t217744 = ({ const double t217743 = (-1.0); set(self, NM(1103), Value(t217743), SITE(136024)); t217743; }); set(self, NM(57), Value(t217744), SITE(136025)); t217744; });
(void)({ const double t217745 = 0.0; set(self, NM(925), Value(t217745), SITE(136026)); t217745; });
(void)({ const bool t217746 = false; set(self, NM(1390), Value(t217746), SITE(136027)); t217746; });
(void)({ const bool t217751 = ({ const bool t217750 = ({ const bool t217749 = ({ const bool t217748 = ({ const bool t217747 = false; set(self, NM(350), Value(t217747), SITE(136028)); t217747; }); set(self, NM(1940), Value(t217748), SITE(136029)); t217748; }); set(self, NM(1943), Value(t217749), SITE(136030)); t217749; }); set(self, NM(2234), Value(t217750), SITE(136031)); t217750; }); set(self, NM(326), Value(t217751), SITE(136032)); t217751; });
(void)({ const bool t217752 = true; set(self, NM(3248), Value(t217752), SITE(136033)); t217752; });
(void)({ const double t217753 = 99.0; set(self, NM(3249), Value(t217753), SITE(136034)); t217753; });
(void)({ const double t217758 = ({ const double t217757 = ({ const double t217756 = ({ const double t217755 = ({ const double t217754 = (-1.0); set(self, NM(3250), Value(t217754), SITE(136035)); t217754; }); set(self, NM(1759), Value(t217755), SITE(136036)); t217755; }); set(self, NM(3251), Value(t217756), SITE(136037)); t217756; }); set(self, NM(3252), Value(t217757), SITE(136038)); t217757; }); set(self, NM(3253), Value(t217758), SITE(136039)); t217758; });
Value p_87529 = get(self, NM(2304), SITE(136040));
(void)({ const double t217768 = ({ const double t217767 = ({ const double t217766 = ({ const double t217765 = ({ const double t217764 = ({ const double t217763 = ({ const double t217762 = ({ const double t217761 = ({ const double t217760 = ({ const double t217759 = 0.0; set(p_87529, NM(798), Value(t217759), SITE(136041)); t217759; }); set(p_87529, NM(2112), Value(t217760), SITE(136042)); t217760; }); set(p_87529, NM(3230), Value(t217761), SITE(136043)); t217761; }); set(p_87529, NM(3254), Value(t217762), SITE(136044)); t217762; }); set(p_87529, NM(1070), Value(t217763), SITE(136045)); t217763; }); set(p_87529, NM(626), Value(t217764), SITE(136046)); t217764; }); set(p_87529, NM(3255), Value(t217765), SITE(136047)); t217765; }); set(p_87529, NM(3229), Value(t217766), SITE(136048)); t217766; }); set(p_87529, NM(3256), Value(t217767), SITE(136049)); t217767; }); set(p_87529, NM(152), Value(t217768), SITE(136050)); t217768; });
(void)({ const bool t217769 = true; set(p_87529, NM(1084), Value(t217769), SITE(136051)); t217769; });
return undefined;
}
// fetchCap 132410
Value w15091(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_87734 = c[0]; 
Value i_87735 = (truthy(get(self, NM(2039), SITE(136569))) ? get(get(self, NM(2039), SITE(136567)), NM(570), SITE(136568)) : Value((-1.0))); Value x_87736 = (less(i_87735, Value(0.0), 3) ? element(get(self, NM(777), SITE(136570)), i_87735) : Value(NAN)); Value more7_87737 = ((std::fabs((num(x_87736) - num(get(s2_87734, NM(0), SITE(136572))))) < 14.0) ? listed({({ const Value t218503[] = {add(x_87736, Value((less(x_87736, get(s2_87734, NM(0), SITE(136571)), 1) ? (-0.3) : 0.3)))}; call(G.walk2_4036, undefined, t218503, uint32_t(1)); }), ({ const Value t218504[] = {TX(1274), Value(1.2)}; call(G.act_4040, undefined, t218504, uint32_t(2)); }), ({ const Value t218505[] = {Value(function(w15092, "", 1, {i_87735, self}, 2))}; call(G.call2_4041, undefined, t218505, uint32_t(1)); }), ({ const Value t218506[] = {Value(90.0), Value(0.4)}; call(G.turn3_4039, undefined, t218506, uint32_t(2)); }), ({ const Value t218507[] = {TX(171), Value(1.2)}; call(G.act_4040, undefined, t218507, uint32_t(2)); }), ({ const Value t218508[] = {Value(180.0), Value(0.4)}; call(G.turn3_4039, undefined, t218508, uint32_t(2)); })}) : listed({({ const Value t218509[] = {Value(90.0), Value(0.4)}; call(G.turn3_4039, undefined, t218509, uint32_t(2)); }), ({ const Value t218510[] = {TX(782), Value(1.4)}; call(G.act_4040, undefined, t218510, uint32_t(2)); }), ({ const Value t218511[] = {Value(180.0), Value(0.4)}; call(G.turn3_4039, undefined, t218511, uint32_t(2)); })}));
(void)({ const Value t218512 = get(s2_87734, NM(529), SITE(136573)); ({ Arr* t218513 = array(3); t218513->push(add(get(s2_87734, NM(117), SITE(136574)), Value(1.0))); t218513->push(Value(0.0)); spread(t218513, more7_87737); const Value t218513r = invoke(t218512, NM(292), SITE(136575), t218513->a, uint32_t(t218513->n)); keep(t218513); t218513r; }); });
return undefined;
}
// on 133759
Value w15165(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(self, NM(104), SITE(138431)), Value(0.0), 3));
}
// function 134305
Value w15200(const Call& c) { Globals& G = *now_; (void)c;     Value v_88806 = c[0]; 
return ({ const Value t221543[] = {add(v_88806, Value(0.1)), Value(0.12), Value(1.0)}; call(G.clamp19_4059, undefined, t221543, uint32_t(3)); });
}
// clocks 134566
Value w15223(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value box10_88857 = c[0]; 
Value i_88858 = get(self, NM(910), SITE(139462)); Value k_88859 = ({ const Value t221681[] = {box10_88857}; call(G.scaleOf_4076, undefined, t221681, uint32_t(1)); }); Value m3_88860 = ({ const Value t221682[] = {i_88858, box10_88857, k_88859}; call(G.aside3_3938, undefined, t221682, uint32_t(3)); }); Value D9_88861 = ({ const Value t221683[] = {i_88858, get(element(G.ENDS_3746, i_88858), NM(3204), SITE(139463))}; call(G.chief_3899, undefined, t221683, uint32_t(2)); }); Value l_88862 = ({ const Value t221685 = ({ const Value t221684[] = {i_88858}; call(G.reach4_3897, undefined, t221684, uint32_t(1)); }); truthy(t221685) ? t221685 : listed({get(D9_88861, NM(0), SITE(139464)), get(D9_88861, NM(0), SITE(139465))}); });
return listed({Value(f15224(({ Value t221687 = element(l_88862, 0.0); Jmin(num(t221687), ({ Value t221686 = get(D9_88861, NM(0), SITE(139466)); (num(t221686) - num(get(D9_88861, NM(108), SITE(139467)))); })); }), box10_88857, m3_88860, k_88859)), Value(f15224(({ Value t221689 = element(l_88862, 1.0); Jmax(num(t221689), num(({ Value t221688 = get(D9_88861, NM(0), SITE(139468)); add(t221688, get(D9_88861, NM(108), SITE(139469))); }))); }), box10_88857, m3_88860, k_88859))});
}
// function 135138
Value w15284(const Call& c) { (void)c;     Value c2_89159 = c[0]; 
return Value(equal(get(get(c2_89159, NM(1150), SITE(140547)), NM(3346), SITE(140548)), Value(12.0)));
}
// function 135928
Value w15394(const Call& c) { (void)c;   const Value stay_89411 = c.fn->held_()[0];  const Value t223632 = listOf(c[0]); Value k2_89414 = element(t223632, 0.0); 
return ({ const Value t223633 = stay_89411; ({ const Value t223634[] = {k2_89414}; invoke(t223633, NM(10), SITE(141498), t223634, uint32_t(1)); }); });
}
// function 136952
Value w15572(const Call& c) { Globals& G = *now_; (void)c;     Value e_89805 = c[0]; 
return Value((({ Value t225537 = ({ Value t225534 = ({ const Value t225532[] = {e_89805, TX(1887)}; call(G.at11_4146, undefined, t225532, uint32_t(2)); }); add(t225534, Value((0.6 * num(({ const Value t225533[] = {e_89805, TX(7512), TX(13572), TX(13569), TX(7508)}; call(G.at11_4146, undefined, t225533, uint32_t(5)); }))))); }); (num(t225537) * num(({ Value t225536 = ({ Value t225535 = get(e_89805, NM(231), SITE(143043)); add(t225535, get(e_89805, NM(3473), SITE(143044))); }); add(t225536, Value((0.35 * num(get(e_89805, NM(300), SITE(143045)))))); }))); }) * 0.7));
}
// function 137174
Value w15728(const Call& c) { (void)c;     Value e_89969 = c[0]; 
return Value((({ double t226500 = ({ Value t226498 = ({ const Value t226494 = e_89969; ({ const Value t226495[] = {Value(285.0), Value(325.0), Value(8.0)}; invoke(t226494, NM(374), SITE(143488), t226495, uint32_t(3)); }); }); (num(t226498) * num(({ const Value t226496 = e_89969; ({ const Value t226497[] = {TX(198), TX(13551), TX(1781)}; invoke(t226496, NM(6), SITE(143489), t226497, uint32_t(3)); }); }))); }); (t226500 * num(({ Value t226499 = get(e_89969, NM(231), SITE(143490)); add(t226499, get(e_89969, NM(3473), SITE(143491))); }))); }) * 0.7));
}
// function 137269
Value w15817(const Call& c) { Globals& G = *now_; (void)c;     Value e_90058 = c[0]; 
return Value(({ double t227110 = ({ double t227107 = ({ Value t227105 = ({ const Value t227101 = e_90058; ({ const Value t227102[] = {Value(165.0), Value(245.0), Value(8.0)}; invoke(t227101, NM(374), SITE(143832), t227102, uint32_t(3)); }); }); (num(t227105) * num(({ const Value t227103 = e_90058; ({ const Value t227104[] = {TX(175)}; invoke(t227103, NM(6), SITE(143833), t227104, uint32_t(1)); }); }))); }); (t227107 * num(({ const Value t227106[] = {get(e_90058, NM(245), SITE(143834)), Value(0.8), Value(2.5)}; call(G.up4_4166, undefined, t227106, uint32_t(3)); }))); }); (t227110 * num(({ Value t227109 = ({ Value t227108 = get(e_90058, NM(231), SITE(143835)); add(t227108, get(e_90058, NM(3473), SITE(143836))); }); add(t227109, Value((0.4 * num(get(e_90058, NM(300), SITE(143837)))))); }))); }));
}
// function 137886
Value w15929(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    const Value t228512 = listOf(c[0]); Value k_90387 = element(t228512, 0.0); 
return lengthOf(({ const Value t228513 = self; ({ const Value t228514[] = {k_90387}; invoke(t228513, NM(3502), SITE(145032), t228514, uint32_t(1)); }); }), SITE(145033));
}
// function 139471
Value w16121(const Call& c) { (void)c;     Value c2_91109 = c[0]; 
return ({ const Value t230900 = get(c2_91109, NM(2222), SITE(147285)); !t230900.none() ? t230900 : Value(1.0); });
}
// function 140199
Value w16183(const Call& c) { (void)c;     Value q2_91426 = c[0]; 
return Value((({ Value t231862 = element(q2_91426, 1.0); !equal(t231862, ({ 0.0; undefined; })); }) && less(element(q2_91426, 0.0), Value(300.0), 1)));
}
// function 141272
Value w16287(const Call& c) { (void)c;   const Value n3_92049 = c.fn->held_()[0];  Value q2_92053 = c[0]; 
double X_92054 = num(({ const Value t233411 = global(NM(39), SITE(149447)); ({ Arr* t233412 = array(1); spread(t233412, ({ const Value t233414 = ({ const Value t233413 = get(q2_92053, NM(584), SITE(149448)); truthy(t233413) ? t233413 : get(q2_92053, NM(168), SITE(149449)); }); ({ const Value t233415[] = {Value(function(w16288, "", 1, {}, 2))}; invoke(t233414, NM(41), SITE(149450), t233415, uint32_t(1)); }); })); const Value t233412r = invoke(t233411, NM(259), SITE(149451), t233412->a, uint32_t(t233412->n)); keep(t233412); t233412r; }); }));
return Value(((X_92054 >= (num(n3_92049) * 50.0)) && (X_92054 < ((num(n3_92049) * 50.0) + 50.0))));
}
// glow 141287
Value w16290(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t233427 = get(self, NM(968), SITE(149458)); needObject(t233427); Value c2_92063 = get(t233427, NM(110), SITE(149459)); Value lit6_92064 = get(t233427, NM(190), SITE(149460)); Value thick_92065 = get(t233427, NM(980), SITE(149461));
if (less(lit6_92064, Value(0.04), 0)) {
return undefined;
}
double h4_92066 = Jmin(1.0, (0.35 + (num(thick_92065) * 2.5)));
for (Walk t233428(({ const Value t233430 = get(self, NM(3584), SITE(149462)); truthy(t233430) ? t233430 : Value(array()); })); t233428.next();) { const Value t233429 = listOf(t233428.now()); Value x_92067 = element(t233429, 0.0); Value y_92068 = element(t233429, 1.0); Value e_92069 = element(t233429, 2.0);
{
(void)({ Value t233433 = add(y_92068, Value(1.0)); double t233434 = (13.0 + (24.0 * num(thick_92065))); double t233435 = (11.0 + (20.0 * num(thick_92065))); Value t233436 = (truthy(e_92069) ? ({ const Value t233431 = get(e_92069, NM(110), SITE(149463)); ({ const Value t233432[] = {Value(function(w16291, "", 1, {}, 2))}; invoke(t233431, NM(41), SITE(149464), t233432, uint32_t(1)); }); }) : G.LAMP5_4245); f1710(c2_92063, x_92067, t233433, Value(t233434), Value(t233435), t233436, Value(((0.5 * num(lit6_92064)) * h4_92066))); });
(void)({ const Value t233438 = ({ const Value t233437[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), lit6_92064}; call(G.css_1467, undefined, t233437, uint32_t(2)); }); set(c2_92063, NM(49), t233438, SITE(149465)); t233438; });
(void)({ const Value t233439 = c2_92063; ({ const Value t233440[] = {Value((num(x_92067) - 4.0)), Value((num(y_92068) - 1.0)), Value(8.0), Value(2.0)}; invoke(t233439, NM(243), SITE(149466), t233440, uint32_t(4)); }); });
}
}
return undefined;
}
// wish 141349
Value w16299(const Call& c) { (void)c;     Value D9_92094 = c[0]; Value side7_92095 = c[1]; Value over21_92096 = c[2]; Value hand5_92097 = c[3]; 
if (truthy(({ const bool t233490 = !truthy(D9_92094); t233490 ? Value(t233490) : get(D9_92094, NM(410), SITE(149548)); }))) {
return null;
}
if (truthy(({ const bool t233491 = less(side7_92095, Value(0.0), 0); !t233491 ? Value(t233491) : get(D9_92094, NM(341), SITE(149549)); }))) {
return Value(true);
}
if ((less(side7_92095, Value(0.0), 1) && !truthy(over21_92096))) {
{
if ((!truthy(get(D9_92094, NM(341), SITE(149550))) && (equal(get(get(D9_92094, NM(420), SITE(149551)), NM(499), SITE(149552)), TX(198)) || equal(get(get(D9_92094, NM(420), SITE(149553)), NM(499), SITE(149554)), TX(199))))) {
return Value(true);
}
if (truthy(({ const Value t233492 = get(D9_92094, NM(341), SITE(149555)); truthy(t233492) ? t233492 : hand5_92097; }))) {
return Value(false);
}
}
}
return null;
}
// constructor 141359
Value w16300(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value world_92098 = c[0]; 
(void)({ const Value t233493 = world_92098; set(self, NM(30), t233493, SITE(149556)); t233493; });
(void)({ const double t233494 = 0.0; set(self, NM(833), Value(t233494), SITE(149557)); t233494; });
(void)({ const double t233495 = 0.0; set(self, NM(67), Value(t233495), SITE(149558)); t233495; });
(void)({ const double t233496 = 0.0; set(self, NM(832), Value(t233496), SITE(149559)); t233496; });
(void)({ const double t233497 = 0.0; set(self, NM(580), Value(t233497), SITE(149560)); t233497; });
(void)({ const double t233498 = 0.0; set(self, NM(1269), Value(t233498), SITE(149561)); t233498; });
(void)({ const Value t233499 = construct(G.Aside_888, nullptr, uint32_t(0)); set(self, NM(2130), t233499, SITE(149562)); t233499; });
(void)({ const bool t233500 = false; set(self, NM(410), Value(t233500), SITE(149563)); t233500; });
(void)({ const bool t233501 = false; set(self, NM(1167), Value(t233501), SITE(149564)); t233501; });
(void)({ const bool t233502 = false; set(self, NM(341), Value(t233502), SITE(149565)); t233502; });
(void)({ const bool t233503 = false; set(self, NM(1181), Value(t233503), SITE(149566)); t233503; });
(void)({ const double t233504 = 0.0; set(self, NM(104), Value(t233504), SITE(149567)); t233504; });
(void)({ const Value t233505 = null; set(self, NM(1252), t233505, SITE(149568)); t233505; });
(void)({ const Value t233506 = made(SHAPE(2255), {TX(196), Value(0.0), Value(0.0), Value(false), Value((-1.0)), Value(0.0), Value(0.0), null}); set(self, NM(420), t233506, SITE(149569)); t233506; });
return self;
}
// function 143819
Value w16497(const Call& c) { (void)c;     Value x_92825 = c[0]; Value y_92826 = c[1]; 
return add(x_92825, y_92826);
}
// an 143823
Value w16501(const Call& c) { Globals& G = *now_; (void)c;     Value v_92831 = c[0]; 
return (looseEqual(v_92831, null) ? TX(3371) : ({ Value t235971 = (truthy(({ const Value t235967 = regex(TX(13881), ""); ({ const Value t235968[] = {({ const Value t235969[] = {v_92831}; call(G.sec4_4335, undefined, t235969, uint32_t(1)); })}; invoke(t235967, NM(196), SITE(152232), t235968, uint32_t(1)); }); })) ? TX(13879) : TX(13880)); add(t235971, ({ const Value t235970[] = {v_92831}; call(G.sec4_4335, undefined, t235970, uint32_t(1)); })); }));
}
// baseOf2 144098
Value w16543(const Call& c) { Globals& G = *now_; (void)c;     Value i_92914 = c[0]; 
Value c2_92915 = element(G.CARS4_4344, i_92914);
return made(SHAPE(2299), {get(c2_92915, NM(1842), SITE(152302)), get(c2_92915, NM(212), SITE(152303)), get(c2_92915, NM(1915), SITE(152304)), get(c2_92915, NM(1844), SITE(152305)), get(c2_92915, NM(1914), SITE(152306))});
}
// function 144680
Value w16655(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93100 = c.fn->held_()[0];  Value c3_93102 = c[0]; 
return ({ const Value t236449 = ({ const Value t236448[] = {s2_93100, c3_93102}; call(G.fit_4485, undefined, t236448, uint32_t(2)); }); !truthy(t236449) ? t236449 : Value((f4664(c3_93102) > 1200.0)); });
}
// function 144688
Value w16673(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93109 = c.fn->held_()[0];  Value c2_93110 = c[0]; 
return ({ const Value t236462[] = {s2_93109, c2_93110}; call(G.fit_4485, undefined, t236462, uint32_t(2)); });
}
// hear 144832
Value w16716(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93148 = c[0]; Value id_93149 = c[1]; 
Value l_93150 = ({ const Value t236528 = get(s2_93148, NM(1691), SITE(152640)); ({ const Value t236529[] = {Value(function(w16717, "", 1, {id_93149}, 2))}; invoke(t236528, NM(332), SITE(152641), t236529, uint32_t(1)); }); });
(void)({ const Value t236530[] = {l_93150, TX(13964)}; call(G.need2_4493, undefined, t236530, uint32_t(2)); });
(void)({ const Value t236538 = ({ Arr* t236531 = array(1); spread(t236531, ({ const Value t236532[] = {({ Arr* t236533 = array(2); spread(t236533, get(l_93150, NM(1821), SITE(152642))); spread(t236533, ({ const Value t236536 = ({ const Value t236534 = get(get(l_93150, NM(910), SITE(152643)), NM(1838), SITE(152644)); ({ const Value t236535[] = {Value(function(w16718, "", 1, {}, 2))}; invoke(t236534, NM(4), SITE(152645), t236535, uint32_t(1)); }); }); ({ const Value t236537[] = {Value(function(w16719, "", 1, {}, 2))}; invoke(t236536, NM(41), SITE(152646), t236537, uint32_t(1)); }); })); Value{t236533}; })}; construct(global(NM(433), SITE(152647)), t236532, uint32_t(1)); })); Value{t236531}; }); set(l_93150, NM(1821), t236538, SITE(152648)); t236538; });
(void)({ const bool t236539 = true; set(l_93150, NM(3691), Value(t236539), SITE(152649)); t236539; });
return undefined;
}
// function 144840
Value w16721(const Call& c) { (void)c;   const Value id_93155 = c.fn->held_()[0];  Value x_93157 = c[0]; 
return Value(({ Value t236559 = get(x_93157, NM(1), SITE(152666)); equal(t236559, Value(num(id_93155))); }));
}
// function 144897
Value w16734(const Call& c) { (void)c;   const Value l_93184 = c.fn->held_()[0];  Value x_93190 = c[0]; 
return Value(!equal(x_93190, l_93184));
}
// dial 145515
Value w16792(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93384 = c[0]; Value v_93385 = c[1]; 
Value e_93386 = get(s2_93384, NM(1934), SITE(153424));
(void)({ const Value t237589[] = {({ const Value t237591 = ({ const Value t237590 = e_93386; !truthy(t237590) ? t237590 : Value(equal(get(e_93386, NM(1717), SITE(153425)), TX(3093))); }); !truthy(t237591) ? t237591 : get(e_93386, NM(1955), SITE(153426)); }), TX(14154)}; call(G.need2_4493, undefined, t237589, uint32_t(2)); });
(void)(v_93385 = ({ const Value t237592[] = {Value(num(v_93385))}; call(G.r2_4330, undefined, t237592, uint32_t(1)); }));
Value c2_93387 = ({ Value t237593 = G.CLASSES_4370; element(t237593, get(e_93386, NM(1960), SITE(153427))); });
if (truthy(({ const Value t237594 = c2_93387; !truthy(t237594) ? t237594 : Value(equal(get(e_93386, NM(1320), SITE(153428)), Value(2.0))); }))) {
(void)(v_93385 = ({ const Value t237595[] = {v_93385, get(c2_93387, NM(1035), SITE(153429)), get(c2_93387, NM(600), SITE(153430))}; call(G.clamp29_4329, undefined, t237595, uint32_t(3)); }));
}
(void)({ const Value t237596 = v_93385; set(e_93386, NM(1956), t237596, SITE(153431)); t237596; });
return undefined;
}
// function 146736
Value w16902(const Call& c) { (void)c;     Value x_93630 = c[0]; 
return element(get(x_93630, NM(1879), SITE(154313)), 0.0);
}
// garage 146753
Value w16929(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93668 = c[0]; Value id_93669 = c[1]; 
Value g_93670 = Value(array());
if ((looseEqual(id_93669, null) || !truthy(({ const Value t238524[] = {s2_93668, id_93669}; call(G.own7_4430, undefined, t238524, uint32_t(2)); })))) {
{
for (Walk t238525(get(s2_93668, NM(1375), SITE(154401))); t238525.next();) { Value c3_93678 = t238525.now();
(void)({ const Value t238526 = g_93670; ({ const Value t238527[] = {made(SHAPE(2361), {TX(2441), get(c3_93678, NM(92), SITE(154402)), c3_93678, ({ const Value t238528[] = {get(c3_93678, NM(92), SITE(154403))}; call(G.ours2_4353, undefined, t238528, uint32_t(1)); }), ({ const Value t238529[] = {c3_93678}; call(G.coatOf_4413, undefined, t238529, uint32_t(1)); }), (({ Value t238534 = get(c3_93678, NM(904), SITE(154414)); less(t238534, ({ const Value t238533[] = {s2_93668}; call(G.stamp2_4429, undefined, t238533, uint32_t(1)); }), 1); }) ? (truthy(({ const Value t238531 = ({ const Value t238530 = get(c3_93678, NM(2076), SITE(154404)); !truthy(t238530) ? t238530 : Value(!truthy(get(c3_93678, NM(1432), SITE(154405)))); }); !truthy(t238531) ? t238531 : Value(!truthy(get(c3_93678, NM(1479), SITE(154406)))); })) ? TX(14418) : TX(3383)) : (truthy(get(c3_93678, NM(1841), SITE(154413))) ? TX(3384) : (truthy(get(c3_93678, NM(1855), SITE(154412))) ? ((less(get(c3_93678, NM(1817), SITE(154407)), Value(0.0), 1) && less(get(c3_93678, NM(1837), SITE(154408)), Value(0.0), 1)) ? TX(14419) : TX(14420)) : glue({get(({ Value t238532 = G.CARS4_4344; element(t238532, get(c3_93678, NM(92), SITE(154409))); }), NM(374), SITE(154410)), TX(2606), get(c3_93678, NM(1432), SITE(154411)), TX(14421)})))), listed({({ const Value t238535[] = {TX(14422), (equal(({ Value t238537; t238537 = ({ const Value t238538 = get(c3_93678, NM(1841), SITE(154417)); if (t238538.none()) goto L238536; get(t238538, NM(149), SITE(154418)); }); L238536: t238537; }), TX(2586)) ? listed({TX(1100), Value(toStr(get(c3_93678, NM(1), SITE(154415))))}) : listed({TX(185), get(c3_93678, NM(1), SITE(154416))}))}; call(G.go_4551, undefined, t238535, uint32_t(2)); })})})}; invoke(t238526, NM(5), SITE(154419), t238527, uint32_t(1)); }); });
}
(void)({ const Value t238539 = g_93670; ({ const Value t238540[] = {made(SHAPE(2362), {Value(1.0), TX(14423), ({ const Value t238549 = ({ const Value t238547 = ({ const Value t238545 = ({ const Value t238543 = ({ const Value t238541 = global(NM(2), SITE(154420)); ({ const Value t238542[] = {G.GEAR_4431}; invoke(t238541, NM(421), SITE(154421), t238542, uint32_t(1)); }); }); ({ const Value t238544[] = {Value(function(w16930, "", 1, {s2_93668}, 2))}; invoke(t238543, NM(4), SITE(154422), t238544, uint32_t(1)); }); }); ({ const Value t238546[] = {Value(function(w16931, "", 1, {}, 2))}; invoke(t238545, NM(41), SITE(154423), t238546, uint32_t(1)); }); }); ({ const Value t238548[] = {TX(2701)}; invoke(t238547, NM(42), SITE(154424), t238548, uint32_t(1)); }); }); truthy(t238549) ? t238549 : TX(14424); }), ({ const Value t238554 = ({ const Value t238552 = ({ const Value t238550 = global(NM(2), SITE(154425)); ({ const Value t238551[] = {G.GEAR_4431}; invoke(t238550, NM(421), SITE(154426), t238551, uint32_t(1)); }); }); ({ const Value t238553[] = {Value(function(w16932, "", 1, {s2_93668}, 2))}; invoke(t238552, NM(4), SITE(154427), t238553, uint32_t(1)); }); }); ({ const Value t238555[] = {Value(function(w16933, "", 1, {}, 2))}; invoke(t238554, NM(41), SITE(154428), t238555, uint32_t(1)); }); })})}; invoke(t238539, NM(5), SITE(154429), t238540, uint32_t(1)); }); });
(void)({ const Value t238556 = g_93670; ({ Arr* t238557 = array(1); spread(t238557, ({ const Value t238558 = G.W7_4557; ({ const Value t238559[] = {s2_93668}; invoke(t238558, NM(849), SITE(154430), t238559, uint32_t(1)); }); })); const Value t238557r = invoke(t238556, NM(5), SITE(154431), t238557->a, uint32_t(t238557->n)); keep(t238557); t238557r; }); });
if (!truthy(lengthOf(get(s2_93668, NM(1375), SITE(154432)), SITE(154433)))) {
(void)({ const Value t238560 = g_93670; ({ const Value t238561[] = {made(SHAPE(679), {TX(14425), TX(14426), listed({({ const Value t238562[] = {TX(1918), listed({TX(3379)})}; call(G.go_4551, undefined, t238562, uint32_t(2)); })})})}; invoke(t238560, NM(954), SITE(154434), t238561, uint32_t(1)); }); });
}
return made(SHAPE(2363), {TX(185), TX(14427), g_93670, G.SCREENS_4553});
}
}
if (truthy(get(({ const Value t238563[] = {s2_93668, id_93669}; call(G.own7_4430, undefined, t238563, uint32_t(2)); }), NM(1855), SITE(154435)))) {
return ({ const Value t238564 = G.W7_4557; ({ const Value t238565[] = {s2_93668, ({ const Value t238566[] = {s2_93668, id_93669}; call(G.own7_4430, undefined, t238566, uint32_t(2)); })}; invoke(t238564, NM(1831), SITE(154436), t238565, uint32_t(2)); }); });
}
if (equal(({ Value t238568; t238568 = ({ const Value t238570 = get(({ const Value t238569[] = {s2_93668, id_93669}; call(G.own7_4430, undefined, t238569, uint32_t(2)); }), NM(1841), SITE(154437)); if (t238570.none()) goto L238567; get(t238570, NM(149), SITE(154438)); }); L238567: t238568; }), TX(2586))) {
return ({ const Value t238571 = G.W7_4557; ({ const Value t238572[] = {s2_93668, Value(toStr(id_93669))}; invoke(t238571, NM(1830), SITE(154439), t238572, uint32_t(2)); }); });
}
Value c2_93671 = ({ const Value t238573[] = {s2_93668, id_93669}; call(G.own7_4430, undefined, t238573, uint32_t(2)); }); Value k_93672 = ({ Value t238574 = G.CARS4_4344; element(t238574, get(c2_93671, NM(92), SITE(154440))); }); Value heard_93673 = ({ const Value t238575 = get(c2_93671, NM(1838), SITE(154441)); ({ const Value t238576[] = {Value(function(w16934, "", 1, {}, 2))}; invoke(t238575, NM(4), SITE(154442), t238576, uint32_t(1)); }); }); bool away3_93674 = ({ Value t238578 = get(c2_93671, NM(904), SITE(154443)); less(t238578, ({ const Value t238577[] = {s2_93668}; call(G.stamp2_4429, undefined, t238577, uint32_t(1)); }), 1); }); Value jobs_93675 = ({ const Value t238584 = ({ Arr* t238579 = array(8); spread(t238579, ({ const Value t238582 = ({ const Value t238580 = heard_93673; ({ const Value t238581[] = {Value(function(w16935, "", 1, {}, 2))}; invoke(t238580, NM(4), SITE(154444), t238581, uint32_t(1)); }); }); ({ const Value t238583[] = {Value(function(w16936, "", 1, {}, 2))}; invoke(t238582, NM(41), SITE(154445), t238583, uint32_t(1)); }); })); t238579->push(TX(2988)); t238579->push(TX(2979)); t238579->push(TX(2978)); t238579->push(TX(242)); t238579->push(TX(2572)); spread(t238579, (truthy(get(k_93672, NM(1844), SITE(154446))) ? listed({TX(2570)}) : Value(array()))); spread(t238579, (less(get(c2_93671, NM(32), SITE(154447)), Value(80.0), 0) ? listed({TX(1436)}) : Value(array()))); Value{t238579}; }); ({ const Value t238585[] = {Value(function(w16937, "", 1, {c2_93671, k_93672}, 2))}; invoke(t238584, NM(4), SITE(154448), t238585, uint32_t(1)); }); });
(void)({ const Value t238586 = g_93670; ({ const Value t238587[] = {made(SHAPE(679), {TX(14375), (truthy(lengthOf(heard_93673, SITE(154452))) ? ({ const Value t238590 = ({ const Value t238588 = heard_93673; ({ const Value t238589[] = {Value(function(w16938, "", 1, {s2_93668, c2_93671}, 2))}; invoke(t238588, NM(41), SITE(154449), t238589, uint32_t(1)); }); }); ({ const Value t238591[] = {TX(190)}; invoke(t238590, NM(42), SITE(154450), t238591, uint32_t(1)); }); }) : (truthy(get(c2_93671, NM(1850), SITE(154451))) ? TX(14428) : TX(14429))), listed({({ const Value t238592[] = {TX(14430), listed({TX(171), get(c2_93671, NM(1), SITE(154453))}), made(SHAPE(685), {Value(1.0), (less(({ const Value t238593 = get(c2_93671, NM(1900), SITE(154454)); truthy(t238593) ? t238593 : Value(0.0); }), Value(70.0), 3) ? TX(14431) : TX(14432)), (truthy(({ const bool t238594 = away3_93674; t238594 ? Value(t238594) : get(c2_93671, NM(1841), SITE(154455)); })) ? TX(2655) : TX(26))})}; call(G.ch_4550, undefined, t238592, uint32_t(3)); }), ({ const Value t238595[] = {TX(14433), listed({TX(2364), get(c2_93671, NM(1), SITE(154456)), TX(2730)}), made(SHAPE(684), {Value(50.0), TX(14434), (truthy(({ const bool t238596 = away3_93674; t238596 ? Value(t238596) : get(c2_93671, NM(1841), SITE(154457)); })) ? TX(2655) : TX(26))})}; call(G.ch_4550, undefined, t238595, uint32_t(3)); }), ({ const Value t238597[] = {TX(14435), listed({TX(2364), get(c2_93671, NM(1), SITE(154458)), TX(2732)}), made(SHAPE(684), {Value(140.0), TX(14436), (truthy(({ const bool t238598 = away3_93674; t238598 ? Value(t238598) : get(c2_93671, NM(1841), SITE(154459)); })) ? TX(2655) : TX(26))})}; call(G.ch_4550, undefined, t238597, uint32_t(3)); }), ({ const Value t238599[] = {TX(2750), listed({TX(2577), get(c2_93671, NM(1), SITE(154460))}), made(SHAPE(687), {Value(200.0), Value(1.0), TX(14437), (truthy(({ const Value t238600[] = {s2_93668, c2_93671}; call(G.ready6_4427, undefined, t238600, uint32_t(2)); })) ? TX(26) : TX(2886))})}; call(G.ch_4550, undefined, t238599, uint32_t(3)); })})})}; invoke(t238586, NM(5), SITE(154461), t238587, uint32_t(1)); }); });
if (truthy(({ const Value t238603 = ({ const Value t238601[] = {s2_93668, c2_93671}; call(G.ready6_4427, undefined, t238601, uint32_t(2)); }); !truthy(t238603) ? t238603 : ({ const Value t238602[] = {get(c2_93671, NM(92), SITE(154462))}; call(G.roadable_4410, undefined, t238602, uint32_t(1)); }); }))) {
(void)({ const Value t238604 = g_93670; ({ const Value t238605[] = {made(SHAPE(676), {TX(26), listed({made(SHAPE(2364), {TX(2748), listed({TX(2631), get(c2_93671, NM(1), SITE(154463))}), (less(get(c2_93671, NM(1479), SITE(154464)), Value(800.0), 0) ? TX(14438) : TX(14439))})})})}; invoke(t238604, NM(5), SITE(154465), t238605, uint32_t(1)); }); });
}
if (truthy(get(c2_93671, NM(1841), SITE(154466)))) {
(void)({ const Value t238606 = g_93670; ({ const Value t238607[] = {made(SHAPE(679), {TX(2719), glue({({ const Value t238613 = ({ Value t238609; t238609 = ({ const Value t238611 = ({ Value t238610 = G.JOBS_4487; element(t238610, get(get(c2_93671, NM(1841), SITE(154467)), NM(149), SITE(154468))); }); if (t238611.none()) goto L238608; get(t238611, NM(18), SITE(154469)); }); L238608: t238609; }); truthy(t238613) ? t238613 : get(({ Value t238612 = G.FAULTS_4360; element(t238612, get(get(c2_93671, NM(1841), SITE(154470)), NM(149), SITE(154471))); }), NM(18), SITE(154472)); }), TX(2606), get(get(c2_93671, NM(1841), SITE(154473)), NM(37), SITE(154474)), TX(2796), (less(get(get(c2_93671, NM(1841), SITE(154475)), NM(37), SITE(154476)), Value(1.0), 1) ? TX(483) : TX(26)), TX(2709)}), listed({({ const Value t238614[] = {TX(2710), listed({TX(2711), get(c2_93671, NM(1), SITE(154477))}), made(SHAPE(2365), {Value(1.0)})}; call(G.ch_4550, undefined, t238614, uint32_t(3)); })})})}; invoke(t238606, NM(5), SITE(154478), t238607, uint32_t(1)); }); });
}
(void)({ const Value t238615 = g_93670; ({ Arr* t238616 = array(1); spread(t238616, ({ const Value t238617 = G.W7_4557; ({ const Value t238618[] = {s2_93668, c2_93671}; invoke(t238617, NM(839), SITE(154479), t238618, uint32_t(2)); }); })); const Value t238616r = invoke(t238615, NM(5), SITE(154480), t238616->a, uint32_t(t238616->n)); keep(t238616); t238616r; }); });
for (Walk t238619(jobs_93675); t238619.next();) { Value j_93688 = t238619.now();
{
Value w_93689 = ({ const Value t238624 = ({ const Value t238622 = ({ const Value t238620 = global(NM(2), SITE(154481)); ({ const Value t238621[] = {G.HANDS_4368}; invoke(t238620, NM(421), SITE(154482), t238621, uint32_t(1)); }); }); ({ const Value t238623[] = {Value(function(w16939, "", 1, {s2_93668, c2_93671, j_93688}, 2))}; invoke(t238622, NM(41), SITE(154483), t238623, uint32_t(1)); }); }); ({ const Value t238625[] = {Value(function(w16940, "", 1, {}, 2))}; invoke(t238624, NM(4), SITE(154484), t238625, uint32_t(1)); }); });
(void)({ const Value t238626 = g_93670; ({ const Value t238627[] = {made(SHAPE(2366), {Value(1.0), glue({TX(14440), ({ const Value t238628[] = {({ const Value t238629 = global(NM(39), SITE(154485)); ({ Arr* t238630 = array(1); spread(t238630, ({ const Value t238631 = w_93689; ({ const Value t238632[] = {Value(function(w16941, "", 1, {}, 2))}; invoke(t238631, NM(41), SITE(154486), t238632, uint32_t(1)); }); })); const Value t238630r = invoke(t238629, NM(259), SITE(154487), t238630->a, uint32_t(t238630->n)); keep(t238630); t238630r; }); })}; call(G.money_4333, undefined, t238628, uint32_t(1)); })}), ({ const Value t238636 = ({ Value t238634; t238634 = ({ const Value t238635 = element(G.JOBS_4487, j_93688); if (t238635.none()) goto L238633; get(t238635, NM(18), SITE(154488)); }); L238633: t238634; }); truthy(t238636) ? t238636 : get(element(G.FAULTS_4360, j_93688), NM(18), SITE(154489)); }), glue({({ const Value t238640 = ({ Value t238638; t238638 = ({ const Value t238639 = element(G.JOBS_4487, j_93688); if (t238639.none()) goto L238637; get(t238639, NM(3696), SITE(154490)); }); L238637: t238638; }); truthy(t238640) ? t238640 : get(element(G.FAULTS_4360, j_93688), NM(110), SITE(154491)); }), (({ Value t238645 = ({ const Value t238641 = global(NM(39), SITE(154492)); ({ Arr* t238642 = array(1); spread(t238642, ({ const Value t238643 = w_93689; ({ const Value t238644[] = {Value(function(w16942, "", 1, {}, 2))}; invoke(t238643, NM(41), SITE(154493), t238644, uint32_t(1)); }); })); const Value t238642r = invoke(t238641, NM(259), SITE(154494), t238642->a, uint32_t(t238642->n)); keep(t238642); t238642r; }); }); less(t238645, Value(f4664(c2_93671)), 1); }) ? glue({TX(14441)}) : TX(26))}), ({ const Value t238646 = w_93689; ({ const Value t238647[] = {Value(function(w16943, "", 1, {c2_93671, j_93688}, 2))}; invoke(t238646, NM(41), SITE(154495), t238647, uint32_t(1)); }); })})}; invoke(t238626, NM(5), SITE(154496), t238627, uint32_t(1)); }); });
}
}
(void)({ const Value t238648 = g_93670; ({ const Value t238649[] = {made(SHAPE(2366), {Value(1.0), glue({Value(Jround(num(get(get(c2_93671, NM(1664), SITE(154497)), NM(37), SITE(154498))))), TX(14442)}), TX(14292), glue({get(({ Value t238650 = G.TYRES2_4358; element(t238650, get(get(c2_93671, NM(1664), SITE(154499)), NM(9), SITE(154500))); }), NM(18), SITE(154501)), TX(2645)}), ({ Arr* t238651 = array(2); spread(t238651, ({ const Value t238652 = get(c2_93671, NM(849), SITE(154502)); ({ const Value t238653[] = {Value(function(w16944, "", 2, {c2_93671}, 2))}; invoke(t238652, NM(41), SITE(154503), t238653, uint32_t(1)); }); })); spread(t238651, ({ const Value t238655 = ({ const Value t238654[] = {get(c2_93671, NM(92), SITE(154504))}; call(G.kindsFor_4359, undefined, t238654, uint32_t(1)); }); ({ const Value t238656[] = {Value(function(w16945, "", 1, {c2_93671}, 2))}; invoke(t238655, NM(41), SITE(154505), t238656, uint32_t(1)); }); })); Value{t238651}; })})}; invoke(t238648, NM(5), SITE(154506), t238649, uint32_t(1)); }); });
{
Value l_93699 = ({ const Value t238657[] = {get(c2_93671, NM(92), SITE(154507))}; call(G.hornsFor_4444, undefined, t238657, uint32_t(1)); }); Value now3_93700 = ({ const Value t238658[] = {({ const Value t238659[] = {c2_93671}; call(G.hornOf_4443, undefined, t238659, uint32_t(1)); })}; call(G.hornAt_4442, undefined, t238658, uint32_t(1)); }); Value off3_93701 = (truthy(({ const bool t238660 = away3_93674; t238660 ? Value(t238660) : get(c2_93671, NM(1841), SITE(154508)); })) ? TX(2655) : TX(26));
if (truthy(lengthOf(l_93699, SITE(154509)))) {
(void)({ const Value t238661 = g_93670; ({ const Value t238662[] = {made(SHAPE(2366), {Value(1.0), (truthy(now3_93700) ? get(now3_93700, NM(18), SITE(154510)) : get(({ const Value t238663[] = {get(c2_93671, NM(92), SITE(154511))}; call(G.builtHorn_4445, undefined, t238663, uint32_t(1)); }), NM(18), SITE(154512))), TX(14443), (truthy(now3_93700) ? get(now3_93700, NM(456), SITE(154513)) : get(({ const Value t238664[] = {get(c2_93671, NM(92), SITE(154514))}; call(G.builtHorn_4445, undefined, t238664, uint32_t(1)); }), NM(60), SITE(154515))), ({ Arr* t238665 = array(2); spread(t238665, (truthy(now3_93700) ? listed({({ const Value t238666[] = {glue({TX(14444), ({ const Value t238667[] = {get(now3_93700, NM(18), SITE(154516))}; call(G.low6_4398, undefined, t238667, uint32_t(1)); })}), listed({TX(14445), get(c2_93671, NM(1), SITE(154517))}), made(SHAPE(2367), {get(now3_93700, NM(97), SITE(154518)), TX(14446), off3_93701})}; call(G.ch_4550, undefined, t238666, uint32_t(3)); })}) : Value(array()))); spread(t238665, ({ const Value t238672 = ({ const Value t238670 = ({ const Value t238668 = l_93699; ({ const Value t238669[] = {Value(function(w16946, "", 1, {now3_93700}, 2))}; invoke(t238668, NM(4), SITE(154519), t238669, uint32_t(1)); }); }); ({ const Value t238671[] = {Value(function(w16947, "", 2, {s2_93668}, 2))}; invoke(t238670, NM(21), SITE(154520), t238671, uint32_t(1)); }); }); ({ const Value t238673[] = {Value(function(w16948, "", 1, {s2_93668, c2_93671, off3_93701}, 2))}; invoke(t238672, NM(41), SITE(154521), t238673, uint32_t(1)); }); })); Value{t238665}; })})}; invoke(t238661, NM(5), SITE(154522), t238662, uint32_t(1)); }); });
}
}
if (!truthy(get(c2_93671, NM(1878), SITE(154523)))) {
(void)({ const Value t238674 = g_93670; ({ const Value t238675[] = {made(SHAPE(676), {TX(26), listed({made(SHAPE(677), {TX(14447), listed({TX(3928), get(c2_93671, NM(1), SITE(154524))}), glue({TX(14448), get(({ const Value t238676[] = {get(c2_93671, NM(92), SITE(154525)), ({ const Value t238677[] = {c2_93671}; call(G.coatOf_4413, undefined, t238677, uint32_t(1)); })}; call(G.paintOf2_1121, undefined, t238676, uint32_t(2)); }), NM(97), SITE(154526)), TX(14449), ({ const Value t238678[] = {({ const Value t238679[] = {get(c2_93671, NM(92), SITE(154527)), TX(1331)}; call(G.sprayPrice_4414, undefined, t238679, uint32_t(2)); })}; call(G.money_4333, undefined, t238678, uint32_t(1)); }), TX(2645)}), (truthy(({ const bool t238680 = away3_93674; t238680 ? Value(t238680) : get(c2_93671, NM(1841), SITE(154528)); })) ? TX(2655) : TX(26))})})})}; invoke(t238674, NM(5), SITE(154529), t238675, uint32_t(1)); }); });
}
(void)({ const Value t238681 = g_93670; ({ const Value t238682[] = {made(SHAPE(2362), {Value(1.0), TX(14450), (equal(get(c2_93671, NM(1848), SITE(154531)), Value(1.0)) ? TX(14451) : glue({TX(14452), (less(get(c2_93671, NM(1848), SITE(154530)), Value(1.0), 0) ? TX(14023) : TX(14024)), TX(2645)})), ({ Arr* t238683 = array(3); spread(t238683, (!equal(get(k_93672, NM(9), SITE(154534)), TX(1149)) ? ({ const Value t238686 = ({ const Value t238684 = listed({Value(0.92), Value(1.0), Value(1.1)}); ({ const Value t238685[] = {Value(function(w16949, "", 1, {c2_93671}, 2))}; invoke(t238684, NM(4), SITE(154532), t238685, uint32_t(1)); }); }); ({ const Value t238687[] = {Value(function(w16950, "", 1, {c2_93671, k_93672, Value(away3_93674)}, 2))}; invoke(t238686, NM(452), SITE(154533), t238687, uint32_t(1)); }); }) : Value(array()))); spread(t238683, ({ const Value t238692 = ({ const Value t238690 = ({ const Value t238688 = global(NM(2), SITE(154535)); ({ const Value t238689[] = {G.PARTS2_4498}; invoke(t238688, NM(421), SITE(154536), t238689, uint32_t(1)); }); }); ({ const Value t238691[] = {Value(function(w16952, "", 1, {c2_93671}, 2))}; invoke(t238690, NM(4), SITE(154537), t238691, uint32_t(1)); }); }); ({ const Value t238693[] = {Value(function(w16953, "", 1, {c2_93671}, 2))}; invoke(t238692, NM(41), SITE(154538), t238693, uint32_t(1)); }); })); spread(t238683, (truthy(get(get(c2_93671, NM(511), SITE(154542)), NM(1953), SITE(154543))) ? listed({({ const Value t238694[] = {TX(14453), listed({TX(804), get(c2_93671, NM(1), SITE(154539))}), made(SHAPE(684), {Value(90.0), glue({Value(Jround(((num(({ const Value t238695 = get(c2_93671, NM(654), SITE(154540)); truthy(t238695) ? t238695 : Value(0.0); })) / 5.0) * 100.0))), TX(14454)}), (less(get(c2_93671, NM(654), SITE(154541)), Value(5.0), 3) ? TX(14044) : TX(26))})}; call(G.ch_4550, undefined, t238694, uint32_t(3)); })}) : Value(array()))); Value{t238683}; })})}; invoke(t238681, NM(5), SITE(154544), t238682, uint32_t(1)); }); });
(void)({ const Value t238696 = g_93670; ({ const Value t238697[] = {made(SHAPE(2362), {Value(1.0), TX(14455), (!truthy(get(c2_93671, NM(562), SITE(154558))) ? TX(14456) : (truthy(({ const Value t238701 = get(get(c2_93671, NM(562), SITE(154551)), NM(2234), SITE(154552)); truthy(t238701) ? t238701 : Value(((!truthy(get(get(c2_93671, NM(562), SITE(154553)), NM(2234), SITE(154554))) && !truthy(get(get(c2_93671, NM(562), SITE(154555)), NM(1196), SITE(154556)))) && ({ Value t238700 = get(c2_93671, NM(1850), SITE(154557)); equal(t238700, ({ const Value t238699[] = {s2_93668}; call(G.stamp2_4429, undefined, t238699, uint32_t(1)); })); }))); })) ? (truthy(get(get(c2_93671, NM(562), SITE(154547)), NM(1196), SITE(154548))) ? (equal(get(get(c2_93671, NM(562), SITE(154545)), NM(117), SITE(154546)), TX(13890)) ? TX(14457) : TX(14458)) : TX(14459)) : glue({({ const Value t238698[] = {get(get(c2_93671, NM(562), SITE(154549)), NM(117), SITE(154550))}; call(G.cap2_4397, undefined, t238698, uint32_t(1)); }), TX(14460)}))), (equal(get(k_93672, NM(9), SITE(154560)), TX(1149)) ? Value(array()) : ({ const Value t238702 = listed({TX(13890), TX(13535)}); ({ const Value t238703[] = {Value(function(w16954, "", 1, {s2_93668, c2_93671}, 2))}; invoke(t238702, NM(452), SITE(154559), t238703, uint32_t(1)); }); }))})}; invoke(t238696, NM(5), SITE(154561), t238697, uint32_t(1)); }); });
if (truthy(({ const Value t238704 = get(get(c2_93671, NM(511), SITE(154562)), NM(1953), SITE(154563)); truthy(t238704) ? t238704 : get(get(c2_93671, NM(511), SITE(154564)), NM(1840), SITE(154565)); }))) {
(void)({ const Value t238705 = g_93670; ({ const Value t238706[] = {made(SHAPE(2347), {TX(14308), TX(14461), ({ const Value t238707[] = {c2_93671}; call(G.tuneLimits_4526, undefined, t238707, uint32_t(1)); }), ({ const Value t238708[] = {s2_93668, c2_93671}; call(G.dials_4539, undefined, t238708, uint32_t(2)); })})}; invoke(t238705, NM(5), SITE(154566), t238706, uint32_t(1)); }); });
}
Value et_93676 = ({ const Value t238709[] = {c2_93671}; call(G.expected_4426, undefined, t238709, uint32_t(1)); }); Value miss_93677 = ({ const Value t238710 = listed({TX(2827), TX(2826), TX(2829), TX(2828), TX(2830)}); ({ const Value t238711[] = {Value(function(w16956, "", 1, {c2_93671}, 2))}; invoke(t238710, NM(4), SITE(154567), t238711, uint32_t(1)); }); });
if (truthy(({ const Value t238712 = listed({TX(2441)}); ({ const Value t238713[] = {get(k_93672, NM(9), SITE(154568))}; invoke(t238712, NM(249), SITE(154569), t238713, uint32_t(1)); }); }))) {
(void)({ const Value t238714 = g_93670; ({ const Value t238715[] = {made(SHAPE(2362), {Value(1.0), TX(14462), glue({TX(14463), ({ const Value t238716[] = {et_93676}; call(G.sec4_4335, undefined, t238716, uint32_t(1)); }), TX(2606), ({ const Value t238723 = ({ const Value t238721 = ({ const Value t238719 = ({ const Value t238717 = global(NM(2), SITE(154570)); ({ const Value t238718[] = {get(c2_93671, NM(1950), SITE(154571))}; invoke(t238717, NM(421), SITE(154572), t238718, uint32_t(1)); }); }); ({ const Value t238720[] = {Value(function(w16957, "", 1, {}, 2))}; invoke(t238719, NM(41), SITE(154573), t238720, uint32_t(1)); }); }); ({ const Value t238722[] = {TX(2701)}; invoke(t238721, NM(42), SITE(154574), t238722, uint32_t(1)); }); }); truthy(t238723) ? t238723 : TX(14464); })}), ({ const Value t238724 = miss_93677; ({ const Value t238725[] = {Value(function(w16958, "", 1, {c2_93671}, 2))}; invoke(t238724, NM(41), SITE(154575), t238725, uint32_t(1)); }); })})}; invoke(t238714, NM(5), SITE(154576), t238715, uint32_t(1)); }); });
}
if (truthy(get(c2_93671, NM(1990), SITE(154577)))) {
(void)({ const Value t238726 = g_93670; ({ const Value t238727[] = {made(SHAPE(679), {TX(2754), G.NOTYOURS_4535, Value(array())})}; invoke(t238726, NM(5), SITE(154578), t238727, uint32_t(1)); }); });
} else {
(void)({ const Value t238728 = g_93670; ({ const Value t238729[] = {made(SHAPE(2366), {Value(1.0), ({ const Value t238730[] = {({ const Value t238731[] = {c2_93671, ({ const Value t238732[] = {c2_93671}; call(G.dealer_4453, undefined, t238732, uint32_t(1)); })}; call(G.ofWorth_4455, undefined, t238731, uint32_t(2)); })}; call(G.money_4333, undefined, t238730, uint32_t(1)); }), TX(2754), ({ const Value t238742 = ({ const Value t238740 = listed({(less(({ const Value t238738[] = {c2_93671}; call(G.told2_4452, undefined, t238738, uint32_t(1)); }), Value(0.1), 1) ? glue({TX(14465), ({ const Value t238733[] = {Value(({ Value t238737 = ({ const Value t238734[] = {c2_93671, ({ const Value t238735[] = {c2_93671}; call(G.dealer_4453, undefined, t238735, uint32_t(1)); })}; call(G.ofWorth_4455, undefined, t238734, uint32_t(2)); }); (num(t238737) - num(({ const Value t238736[] = {c2_93671, Value(0.76)}; call(G.ofWorth_4455, undefined, t238736, uint32_t(2)); }))); }))}; call(G.money_4333, undefined, t238733, uint32_t(1)); }), TX(2645)}) : TX(26)), (truthy(({ const Value t238739[] = {c2_93671}; call(G.hornOf_4443, undefined, t238739, uint32_t(1)); })) ? TX(14466) : TX(26))}); ({ const Value t238741[] = {global(NM(481), SITE(154579))}; invoke(t238740, NM(4), SITE(154580), t238741, uint32_t(1)); }); }); ({ const Value t238743[] = {TX(190)}; invoke(t238742, NM(42), SITE(154581), t238743, uint32_t(1)); }); }), listed({({ const Value t238744[] = {TX(14467), listed({TX(4335), get(c2_93671, NM(1), SITE(154582))}), made(SHAPE(2330), {({ const Value t238745[] = {c2_93671, ({ const Value t238746[] = {c2_93671}; call(G.dealer_4453, undefined, t238746, uint32_t(1)); })}; call(G.ofWorth_4455, undefined, t238745, uint32_t(2)); }), TX(14468), (truthy(({ const bool t238747 = away3_93674; t238747 ? Value(t238747) : get(c2_93671, NM(1841), SITE(154583)); })) ? TX(13999) : TX(26))})}; call(G.ch_4550, undefined, t238744, uint32_t(3)); }), ({ const Value t238748[] = {TX(14469), listed({TX(14470), get(c2_93671, NM(1), SITE(154584))}), made(SHAPE(684), {Value(40.0), glue({TX(14471), ({ const Value t238752 = ({ const Value t238750 = ({ const Value t238749[] = {c2_93671}; call(G.advert_4454, undefined, t238749, uint32_t(1)); }); ({ const Value t238751[] = {Value(function(w16959, "", 1, {c2_93671}, 2))}; invoke(t238750, NM(41), SITE(154585), t238751, uint32_t(1)); }); }); ({ const Value t238753[] = {TX(3265)}; invoke(t238752, NM(42), SITE(154586), t238753, uint32_t(1)); }); }), TX(14472)}), (truthy(get(c2_93671, NM(1886), SITE(154588))) ? TX(2669) : (truthy(({ const bool t238754 = away3_93674; t238754 ? Value(t238754) : get(c2_93671, NM(1841), SITE(154587)); })) ? TX(13999) : TX(26)))})}; call(G.ch_4550, undefined, t238748, uint32_t(3)); })})})}; invoke(t238728, NM(5), SITE(154589), t238729, uint32_t(1)); }); });
}
return made(SHAPE(2368), {TX(185), (equal(get(c2_93671, NM(9), SITE(154591)), TX(1149)) ? null : made(SHAPE(58), {({ const Value t238755 = get(c2_93671, NM(1900), SITE(154590)); truthy(t238755) ? t238755 : Value(0.0); })})), ({ const Value t238756[] = {get(c2_93671, NM(92), SITE(154592))}; call(G.ours2_4353, undefined, t238756, uint32_t(1)); }), glue({get(k_93672, NM(374), SITE(154593)), (truthy(get(c2_93671, NM(1859), SITE(154595))) ? glue({TX(2701), ({ const Value t238757[] = {get(c2_93671, NM(1859), SITE(154594))}; call(G.kms_4548, undefined, t238757, uint32_t(1)); })}) : TX(26)), TX(2606), (truthy(get(c2_93671, NM(1432), SITE(154598))) ? glue({get(c2_93671, NM(1432), SITE(154596)), TX(3223), (less(get(c2_93671, NM(1432), SITE(154597)), Value(1.0), 1) ? TX(483) : TX(26)), TX(14473)}) : TX(14474)), (truthy(({ const Value t238761 = ({ const Value t238760[] = {get(c2_93671, NM(92), SITE(154600))}; call(G.roadable_4410, undefined, t238760, uint32_t(1)); }); !truthy(t238761) ? t238761 : Value(!truthy(get(c2_93671, NM(1878), SITE(154601)))); })) ? glue({TX(190), get(({ Value t238759 = G.FEEL_4446; element(t238759, ({ const Value t238758[] = {c2_93671}; call(G.feelAt_4447, undefined, t238758, uint32_t(1)); })); }), NM(18), SITE(154599)), TX(2645)}) : TX(26)), TX(190), (less(get(c2_93671, NM(1479), SITE(154603)), Value(800.0), 0) ? glue({Value(Jround((800.0 - num(get(c2_93671, NM(1479), SITE(154602)))))), TX(2891)}) : TX(26))}), get(c2_93671, NM(92), SITE(154604)), ({ const Value t238762[] = {c2_93671}; call(G.coatOf_4413, undefined, t238762, uint32_t(1)); }), f4782(s2_93668, c2_93671), (truthy(({ const Value t238763[] = {s2_93668, c2_93671}; call(G.ready6_4427, undefined, t238763, uint32_t(2)); })) ? get(c2_93671, NM(1), SITE(154605)) : null), TX(14475), ({ Arr* t238764 = array(6); t238764->push(listed({TX(2741), (truthy(get(c2_93671, NM(1888), SITE(154608))) ? TX(196) : (truthy(get(c2_93671, NM(382), SITE(154607))) ? TX(14476) : ({ const Value t238765[] = {get(c2_93671, NM(1817), SITE(154606))}; call(G.cond_4549, undefined, t238765, uint32_t(1)); })))})); t238764->push(listed({TX(2744), ({ const Value t238766[] = {get(c2_93671, NM(1837), SITE(154609))}; call(G.cond_4549, undefined, t238766, uint32_t(1)); })})); t238764->push(listed({TX(4483), ({ const Value t238767[] = {get(c2_93671, NM(1845), SITE(154610))}; call(G.cond_4549, undefined, t238767, uint32_t(1)); })})); spread(t238764, (truthy(get(k_93672, NM(1844), SITE(154612))) ? listed({listed({TX(14477), ({ const Value t238768[] = {get(c2_93671, NM(1847), SITE(154611))}; call(G.cond_4549, undefined, t238768, uint32_t(1)); })})}) : Value(array()))); t238764->push(listed({TX(14478), (truthy(({ Value t238771 = get(get(s2_93668, NM(1839), SITE(154616)), NM(1943), SITE(154617)); element(t238771, get(c2_93671, NM(92), SITE(154618))); })) ? ({ const Value t238769[] = {({ Value t238770 = get(get(s2_93668, NM(1839), SITE(154613)), NM(1943), SITE(154614)); element(t238770, get(c2_93671, NM(92), SITE(154615))); }), Value(3.0)}; call(G.sec4_4335, undefined, t238769, uint32_t(2)); }) : TX(13414))})); t238764->push(listed({TX(3396), ({ const Value t238772[] = {get(s2_93668, NM(864), SITE(154619))}; call(G.money_4333, undefined, t238772, uint32_t(1)); })})); Value{t238764}; }), g_93670, listed({TX(2738)})});
}
// function 146804
Value w16969(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_93733 = c.fn->held_()[0];  Value k_93739 = c[0]; 
return made(SHAPE(2377), {TX(2441), k_93739, Value(0.0), ({ const Value t238892[] = {k_93739}; call(G.carName_4350, undefined, t238892, uint32_t(1)); }), glue({({ const Value t238893[] = {({ const Value t238894[] = {s2_93733, k_93739}; call(G.newPrice_4415, undefined, t238894, uint32_t(2)); })}; call(G.money_4333, undefined, t238893, uint32_t(1)); }), TX(2606), (({ Value t238896 = ({ const Value t238895[] = {s2_93733, k_93739}; call(G.newPrice_4415, undefined, t238895, uint32_t(2)); }); less(t238896, get(s2_93733, NM(864), SITE(154769)), 1); }) ? TX(14510) : glue({lengthOf(element(G.PAINTS_1116, k_93739), SITE(154768)), TX(14511)}))}), listed({({ const Value t238897[] = {({ const Value t238898[] = {k_93739}; call(G.carName_4350, undefined, t238898, uint32_t(1)); }), listed({TX(14505), k_93739})}; call(G.go_4551, undefined, t238897, uint32_t(2)); })})});
}
// table 146821
Value w16982(const Call& c) { Globals& G = *now_; (void)c;     Value s2_93762 = c[0]; 
return made(SHAPE(2382), {TX(653), TX(14563), TX(14564), G.SCREENS_4553, ({ const Value t239015 = ({ const Value t239013 = global(NM(2), SITE(154932)); ({ const Value t239014[] = {G.CLASSES_4370}; invoke(t239013, NM(421), SITE(154933), t239014, uint32_t(1)); }); }); ({ const Value t239016[] = {Value(function(w16983, "", 1, {s2_93762}, 2))}; invoke(t239015, NM(41), SITE(154934), t239016, uint32_t(1)); }); }), listed({made(SHAPE(679), {TX(14565), (truthy(lengthOf(get(s2_93762, NM(1937), SITE(154938)), SITE(154939))) ? add(({ const Value t239019 = ({ const Value t239017 = get(s2_93762, NM(1937), SITE(154935)); ({ const Value t239018[] = {Value(function(w16985, "", 1, {}, 2))}; invoke(t239017, NM(41), SITE(154936), t239018, uint32_t(1)); }); }); ({ const Value t239020[] = {TX(2606)}; invoke(t239019, NM(42), SITE(154937), t239020, uint32_t(1)); }); }), TX(2645)) : TX(14566)), Value(array())}), made(SHAPE(679), {TX(14567), ({ const Value t239027 = ({ const Value t239025 = ({ const Value t239023 = ({ const Value t239021 = global(NM(2), SITE(154940)); ({ const Value t239022[] = {get(s2_93762, NM(992), SITE(154941))}; invoke(t239021, NM(3), SITE(154942), t239022, uint32_t(1)); }); }); ({ const Value t239024[] = {Value(function(w16986, "", 1, {}, 2))}; invoke(t239023, NM(41), SITE(154943), t239024, uint32_t(1)); }); }); ({ const Value t239026[] = {TX(2606)}; invoke(t239025, NM(42), SITE(154944), t239026, uint32_t(1)); }); }); truthy(t239027) ? t239027 : TX(14566); }), Value(array())})})});
}
// planks 147202
Value w17063(const Call& c) { Globals& G = *now_; (void)c;      
return G.planks_6309;
}
// function 147718
Value w17077(const Call& c) { Globals& G = *now_; (void)c;     Value p3_93973 = c[0]; 
return ({ const Value t239636[] = {p3_93973, listed({listed({TX(14646), Value(0.15), Value(0.12)}), listed({TX(14647), Value(0.055), Value(0.062), TX(6594)})})}; call(G.plate2_1380, undefined, t239636, uint32_t(2)); });
}
// sheet9 147944
Value f17127(Value a2_94101, Value b_94102, Value c2_94103, Value d_94104, Value main_94105, Value u_94106, Value paper2_94093, Value p_94099) { 
if (!truthy(paper2_94093)) {
{
(void)({ const Value t240017 = p_94099; ({ const Value t240018[] = {a2_94101, b_94102, Value((num(c2_94103) - num(a2_94101))), Value((num(d_94104) - num(b_94102))), TX(14667), Value(0.0)}; invoke(t240017, NM(108), SITE(156165), t240018, uint32_t(6)); }); });
{ Value y_94107 = add(b_94102, Value(0.09));
for (; less(y_94107, d_94104, 0); (void)(y_94107 = add(y_94107, Value(0.13)))) {
(void)({ const Value t240020 = p_94099; ({ const Value t240021[] = {listed({listed({a2_94101, y_94107}), listed({c2_94103, add(y_94107, Value(0.015))})}), TX(14671), Value(0.006)}; invoke(t240020, NM(168), SITE(156166), t240021, uint32_t(3)); }); });
} }
return undefined;
}
}
(void)({ const Value t240022 = p_94099; ({ const Value t240023[] = {a2_94101, b_94102, Value((num(c2_94103) - num(a2_94101))), Value((num(d_94104) - num(b_94102))), (truthy(double(i32(num(u_94106)) & i32(1.0))) ? TX(14672) : TX(14666)), Value(0.0)}; invoke(t240022, NM(108), SITE(156167), t240023, uint32_t(6)); }); });
{ double y_94108 = (num(d_94104) - 0.05);
for (; less(Value(y_94108), b_94102, 1); (void)(y_94108 = (y_94108 - 0.034))) {
{ Value q2_94109 = add(a2_94101, Value(0.03));
for (; less(q2_94109, c2_94103, 0); (void)(q2_94109 = add(q2_94109, Value(0.15)))) {
if ((((!truthy(main_94105) || ({ double t240026 = y_94108; (t240026 < (num(element(main_94105, 1.0)) - 0.02)); })) || ({ double t240027 = y_94108; less(Value(t240027), add(element(main_94105, 1.0), Value(0.2)), 1); })) || (std::fabs(({ Value t240028 = add(q2_94109, Value(0.06)); (num(t240028) - num(element(main_94105, 0.0))); })) > 0.36))) {
(void)({ const Value t240029 = p_94099; ({ const Value t240030[] = {listed({listed({q2_94109, Value(y_94108)}), listed({add(q2_94109, Value(0.12)), Value(y_94108)})}), TX(14673), Value(0.009)}; invoke(t240029, NM(168), SITE(156168), t240030, uint32_t(3)); }); });
}
} }
} }
{ Value q2_94110 = add(a2_94101, Value(0.5));
for (; less(q2_94110, c2_94103, 0); (void)(q2_94110 = add(q2_94110, Value(0.5)))) {
(void)({ const Value t240032 = p_94099; ({ const Value t240033[] = {listed({listed({q2_94110, b_94102}), listed({add(q2_94110, Value(0.02)), d_94104})}), TX(14674), Value(0.008)}; invoke(t240032, NM(168), SITE(156169), t240033, uint32_t(3)); }); });
} }
if (truthy(main_94105)) {
{
(void)({ const Value t240034 = p_94099; ({ const Value t240035[] = {Value((num(element(main_94105, 0.0)) - 0.34)), Value((num(element(main_94105, 1.0)) - 0.015)), Value(0.68), Value(0.2), TX(14666), Value(0.0)}; invoke(t240034, NM(108), SITE(156170), t240035, uint32_t(6)); }); });
(void)({ const Value t240036 = p_94099; ({ const Value t240037[] = {TX(14675), element(main_94105, 0.0), add(element(main_94105, 1.0), Value(0.092)), Value(0.086), TX(6606)}; invoke(t240036, NM(104), SITE(156171), t240037, uint32_t(5)); }); });
(void)({ const Value t240038 = p_94099; ({ const Value t240039[] = {TX(14676), element(main_94105, 0.0), add(element(main_94105, 1.0), Value(0.012)), Value(0.086), TX(6606)}; invoke(t240038, NM(104), SITE(156172), t240039, uint32_t(5)); }); });
}
}
return undefined;
}
// RARE 148418
Value w17198(const Call& c) { Globals& G = *now_; (void)c;      
return G.RARE2_4695;
}
// key4 149312
Value w17317(const Call& c) { (void)c;     Value s2_94567 = c[0]; 
return ({ const Value t241096 = listed({get(s2_94567, NM(248), SITE(156974)), get(s2_94567, NM(2974), SITE(156975)), get(s2_94567, NM(2097), SITE(156976)), get(s2_94567, NM(350), SITE(156977)), get(s2_94567, NM(1972), SITE(156978)), get(s2_94567, NM(2098), SITE(156979)), get(s2_94567, NM(1761), SITE(156980))}); invoke(t241096, NM(42), SITE(156981), nullptr, uint32_t(0)); });
}
// at 149611
Value w17379(const Call& c) { Globals& G = *now_; (void)c;   const Value w_94719 = c.fn->held_()[0]; const Value t0_94720 = c.fn->held_()[1];  Value t_94721 = c[0]; 
return made(SHAPE(2428), {({ const Value t241539 = w_94719; ({ const Value t241540[] = {t_94721}; invoke(t241539, NM(6), SITE(157299), t241540, uint32_t(1)); }); }), made(SHAPE(2429), {TX(3695), ({ const Value t241541[] = {t_94721, add(t0_94720, Value(0.6)), add(t0_94720, Value(5.0))}; call(G.on4_4637, undefined, t241541, uint32_t(3)); })})});
}
// lift5 150187
Value w17466(const Call& c) { (void)c;      
return undefined;
}
// function 150826
Value w17525(const Call& c) { (void)c;   const Value t_94984 = c.fn->held_()[0];  Value p_94988 = c[0]; 
double f3_94989 = (0.5 + (0.5 * std::sin((num(t_94984) * 40.0))));
(void)({ const Value t242305 = p_94988; ({ const Value t242306[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value((-0.03)), Value(((0.02 * f3_94989) + 0.006))}), listed({Value((-0.024)), Value((-0.012))})}), TX(14958), Value(0.0)}; invoke(t242305, NM(584), SITE(157857), t242306, uint32_t(3)); }); });
(void)({ const Value t242307 = p_94988; ({ const Value t242308[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.03), Value(((0.02 * f3_94989) + 0.006))}), listed({Value(0.024), Value((-0.012))})}), TX(14958), Value(0.0)}; invoke(t242307, NM(584), SITE(157858), t242308, uint32_t(3)); }); });
return undefined;
}
// function 151050
Value w17567(const Call& c) { (void)c;     Value p2_95083 = c[0]; 
for (Walk t242565(listed({Value((-0.12)), Value(0.12)})); t242565.next();) { Value a2_95084 = t242565.now();
(void)({ const Value t242566 = p2_95083; ({ const Value t242567[] = {listed({listed({Value((-1.05)), a2_95084}), listed({Value(1.05), a2_95084})}), TX(4052), Value(0.03)}; invoke(t242566, NM(223), SITE(158087), t242567, uint32_t(3)); }); });
}
{ double n3_95085 = 0.0;
for (; (n3_95085 < 8.0); (n3_95085 = (n3_95085 + 1.0))) {
(void)({ const Value t242569 = p2_95083; ({ const Value t242570[] = {Value(((-0.9) + (n3_95085 * 0.25))), Value((-0.12)), Value(0.025), Value(0.24), TX(1679)}; invoke(t242569, NM(108), SITE(158088), t242570, uint32_t(5)); }); });
} }
return undefined;
}
// at 151110
Value w17586(const Call& c) { (void)c;   const Value w_95129 = c.fn->held_()[0];  Value t_95131 = c[0]; 
return made(SHAPE(2420), {({ const Value t242712 = w_95129; ({ const Value t242713[] = {t_95131}; invoke(t242712, NM(6), SITE(158194), t242713, uint32_t(1)); }); })});
}
// still 151492
Value w17653(const Call& c) { Globals& G = *now_; (void)c;     Value x_95276 = c[0]; Value V3_95277 = c[1]; Value P14_95278 = c[2]; Value s2_95279 = c[3]; 
const Value t243193 = V3_95277; needObject(t243193); Value k_95280 = get(t243193, NM(117), SITE(158479)); Value X_95281 = get(t243193, NM(90), SITE(158480)); Value g_95282 = get(t243193, NM(33), SITE(158481)); Value w_95283 = get(t243193, NM(30), SITE(158482)); Value h4_95284 = get(t243193, NM(167), SITE(158483)); Value B12_95285 = get(V3_95277, NM(67), SITE(158484)); Value R3_95286 = ({ const Value t243194[] = {Value(31.0)}; call(G.rng6_4775, undefined, t243194, uint32_t(1)); }); Value p_95287 = ({ const Value t243195[] = {x_95276, k_95280}; construct(G.Pen2_1335, t243195, uint32_t(2)); }); double L2_95288 = (num(w_95283) / num(k_95280));
Value G15_95289 = ({ const Value t243196 = x_95276; ({ const Value t243197[] = {Value(0.0), Value(0.0), Value(0.0), B12_95285}; invoke(t243196, NM(233), SITE(158485), t243197, uint32_t(4)); }); });
(void)({ const Value t243198 = G15_95289; ({ const Value t243199[] = {Value(0.0), TX(15056)}; invoke(t243198, NM(234), SITE(158486), t243199, uint32_t(2)); }); });
(void)({ const Value t243200 = G15_95289; ({ const Value t243201[] = {Value(1.0), TX(15057)}; invoke(t243200, NM(234), SITE(158487), t243201, uint32_t(2)); }); });
(void)({ const Value t243202 = G15_95289; set(x_95276, NM(49), t243202, SITE(158488)); t243202; });
(void)({ const Value t243203 = x_95276; ({ const Value t243204[] = {Value(0.0), Value(0.0), w_95283, B12_95285}; invoke(t243203, NM(243), SITE(158489), t243204, uint32_t(4)); }); });
(void)({ const Value t243205 = p_95287; ({ const Value t243206[] = {Value(0.0), B12_95285, Value(function(w17654, "", 1, {Value(L2_95288), R3_95286}, 2))}; invoke(t243205, NM(6), SITE(158490), t243206, uint32_t(3)); }); });
(void)(G15_95289 = ({ const Value t243207 = x_95276; ({ const Value t243208[] = {Value(0.0), B12_95285, Value(0.0), g_95282}; invoke(t243207, NM(233), SITE(158491), t243208, uint32_t(4)); }); }));
(void)({ const Value t243209 = G15_95289; ({ const Value t243210[] = {Value(0.0), TX(15058)}; invoke(t243209, NM(234), SITE(158492), t243210, uint32_t(2)); }); });
(void)({ const Value t243211 = G15_95289; ({ const Value t243212[] = {Value(1.0), TX(15059)}; invoke(t243211, NM(234), SITE(158493), t243212, uint32_t(2)); }); });
(void)({ const Value t243213 = G15_95289; set(x_95276, NM(49), t243213, SITE(158494)); t243213; });
(void)({ const Value t243214 = x_95276; ({ const Value t243215[] = {Value(0.0), B12_95285, w_95283, Value((num(h4_95284) - num(B12_95285)))}; invoke(t243214, NM(243), SITE(158495), t243215, uint32_t(4)); }); });
{ double n3_95295 = 0.0;
for (; (n3_95295 < (L2_95288 * 110.0)); (n3_95295 = (n3_95295 + 1.0))) {
{
(void)({ const Value t243217 = (less(call(R3_95286, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? TX(15060) : TX(15061)); set(x_95276, NM(49), t243217, SITE(158496)); t243217; });
(void)({ const Value t243218 = x_95276; ({ const Value t243219[] = {Value((num(call(R3_95286, undefined, nullptr, uint32_t(0))) * num(w_95283))), add(B12_95285, Value(({ Value t243220 = call(R3_95286, undefined, nullptr, uint32_t(0)); (num(t243220) * (num(h4_95284) - num(B12_95285))); }))), Value(2.2), Value(1.5)}; invoke(t243218, NM(243), SITE(158497), t243219, uint32_t(4)); }); });
}
} }
(void)({ const Value t243221 = TX(15062); set(x_95276, NM(140), t243221, SITE(158498)); t243221; });
for (Walk t243222(listed({Value(0.2), Value(0.04)})); t243222.next();) { Value y_95296 = t243222.now();
{
(void)({ const double t243223 = (0.11 * num(k_95280)); set(x_95276, NM(144), Value(t243223), SITE(158499)); t243223; });
(void)({ const Value t243224 = x_95276; invoke(t243224, NM(141), SITE(158500), nullptr, uint32_t(0)); });
(void)({ const Value t243225 = x_95276; ({ const Value t243226[] = {({ const Value t243227[] = {add(get(P14_95278, NM(317), SITE(158501)), Value(0.3))}; call(X_95281, undefined, t243227, uint32_t(1)); }), Value((num(g_95282) - (num(y_95296) * num(k_95280))))}; invoke(t243225, NM(148), SITE(158502), t243226, uint32_t(2)); }); });
(void)({ const Value t243228 = x_95276; ({ const Value t243229[] = {({ const Value t243230[] = {add(get(P14_95278, NM(110), SITE(158503)), Value(1.0))}; call(X_95281, undefined, t243230, uint32_t(1)); }), Value((num(g_95282) - ((num(y_95296) - 0.05) * num(k_95280)))), add(w_95283, Value(9.0)), Value((num(g_95282) - ((num(y_95296) - 0.16) * num(k_95280))))}; invoke(t243228, NM(329), SITE(158504), t243229, uint32_t(4)); }); });
(void)({ const Value t243231 = x_95276; invoke(t243231, NM(145), SITE(158505), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t243232 = TX(14873); set(x_95276, NM(49), t243232, SITE(158506)); t243232; });
(void)({ const Value t243233 = x_95276; ({ const Value t243234[] = {Value(0.0), B12_95285, w_95283, Value((0.03 * num(k_95280)))}; invoke(t243233, NM(243), SITE(158507), t243234, uint32_t(4)); }); });
return undefined;
}
// function 151680
Value w17679(const Call& c) { (void)c;     Value m3_95400 = c[0]; 
return listed({Value((num(element(m3_95400, 1.0)) / 100.0)), Value((num(element(m3_95400, 2.0)) / 100.0))});
}
// function 151906
Value w17727(const Call& c) { Globals& G = *now_; (void)c;     Value p3_95490 = c[0]; 
(void)({ const Value t243707 = p3_95490; ({ const Value t243708[] = {TX(15112), TX(15113), G.INK14_4772, Value(0.012)}; invoke(t243707, NM(766), SITE(158768), t243708, uint32_t(4)); }); });
{ double n3_95491 = 0.0;
for (; (n3_95491 < 9.0); (n3_95491 = (n3_95491 + 1.0))) {
(void)({ const Value t243710 = p3_95490; ({ const Value t243711[] = {listed({listed({Value(((-0.5) + (n3_95491 * 0.115))), Value((-0.13))}), listed({Value(((-0.46) + (n3_95491 * 0.112))), Value(0.14)})}), TX(15114), Value(0.012)}; invoke(t243710, NM(168), SITE(158769), t243711, uint32_t(3)); }); });
} }
return undefined;
}
// function 153418
Value w17847(const Call& c) { (void)c;   const Value u_95832 = c.fn->held_()[0]; const Value t_95829 = c.fn->held_()[1];  Value p_95833 = c[0]; 
return ({ const Value t244356 = p_95833; ({ const Value t244357[] = {u_95832, Value(0.0), Value(function(w17848, "", 1, {t_95829}, 2))}; invoke(t244356, NM(410), SITE(159267), t244357, uint32_t(3)); }); });
}
// step 154432
Value w18003(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_96234 = c[0]; 
if (truthy(({ const bool t245640 = !truthy(get(self, NM(398), SITE(160447))); t245640 ? Value(t245640) : ({ const Value t245639 = get(self, NM(398), SITE(160448)); !truthy(t245639) ? t245639 : Value(!truthy(get(self, NM(424), SITE(160449)))); }); }))) {
return undefined;
}
(void)(dt_96234 = Value(Jmin(0.1, num(dt_96234))));
(void)({ const Value t245641 = self; const Value t245643 = get(t245641, NM(104), SITE(160450)); const Value t245644 = add(t245643, dt_96234); set(t245641, NM(104), t245644, SITE(160451)); t245644; });
Value c2_96235 = get(self, NM(1326), SITE(160452)); Value g_96236 = (truthy(({ Value t245660; t245660 = ({ const Value t245661 = get(self, NM(311), SITE(160466)); if (t245661.none()) goto L245659; get(t245661, NM(296), SITE(160467)); }); L245659: t245660; })) ? ({ const Value t245645 = self; ({ const Value t245646[] = {get(self, NM(296), SITE(160453))}; invoke(t245645, NM(238), SITE(160454), t245646, uint32_t(1)); }); }) : ({ const Value t245658 = ({ const Value t245655 = get(self, NM(484), SITE(160455)); truthy(t245655) ? t245655 : (truthy(({ const Value t245654 = ({ Value t245652; t245652 = ({ const Value t245653 = get(self, NM(2015), SITE(160461)); if (t245653.none()) goto L245651; get(t245653, NM(296), SITE(160462)); }); L245651: t245652; }); !truthy(t245654) ? t245654 : Value(equal(get(self, NM(2262), SITE(160463)), Value(2.0))); })) ? ({ const Value t245647 = self; ({ const Value t245648[] = {({ const Value t245649 = get(self, NM(2015), SITE(160456)); ({ const Value t245650[] = {get(get(self, NM(2015), SITE(160457)), NM(104), SITE(160458))}; invoke(t245649, NM(296), SITE(160459), t245650, uint32_t(1)); }); })}; invoke(t245647, NM(238), SITE(160460), t245648, uint32_t(1)); }); }) : null); }); truthy(t245658) ? t245658 : made(SHAPE(2492), {Value(1.0), Value(({ const double t245656 = (num(get(c2_96235, NM(30), SITE(160464))) / 2.0); truthy(t245656) ? t245656 : 0.0; })), Value(({ const double t245657 = (num(get(c2_96235, NM(167), SITE(160465))) / 2.0); truthy(t245657) ? t245657 : 0.0; }))}); })); double u_96237 = (1.0 - std::exp(((-num(dt_96234)) * 7.0)));
(void)({ const Value t245662 = c2_96235; const Value t245664 = get(t245662, NM(88), SITE(160468)); const Value t245665 = add(t245664, Value((({ Value t245666 = get(g_96236, NM(88), SITE(160469)); (num(t245666) - num(get(c2_96235, NM(88), SITE(160470)))); }) * u_96237))); set(t245662, NM(88), t245665, SITE(160471)); t245665; });
(void)({ const Value t245667 = c2_96235; const Value t245669 = get(t245667, NM(0), SITE(160472)); const Value t245670 = add(t245669, Value((({ Value t245671 = get(g_96236, NM(0), SITE(160473)); (num(t245671) - num(get(c2_96235, NM(0), SITE(160474)))); }) * u_96237))); set(t245667, NM(0), t245670, SITE(160475)); t245670; });
(void)({ const Value t245672 = c2_96235; const Value t245674 = get(t245672, NM(33), SITE(160476)); const Value t245675 = add(t245674, Value((({ Value t245676 = get(g_96236, NM(33), SITE(160477)); (num(t245676) - num(get(c2_96235, NM(33), SITE(160478)))); }) * u_96237))); set(t245672, NM(33), t245675, SITE(160479)); t245675; });
if ((std::fabs(({ Value t245677 = get(c2_96235, NM(88), SITE(160480)); (num(t245677) - num(get(g_96236, NM(88), SITE(160481)))); })) < 0.004)) {
(void)({ const Value t245678 = global(NM(2), SITE(160482)); ({ const Value t245679[] = {c2_96235, made(SHAPE(2498), {get(g_96236, NM(88), SITE(160483)), get(g_96236, NM(0), SITE(160484)), get(g_96236, NM(33), SITE(160485)), Value(true)})}; invoke(t245678, NM(406), SITE(160486), t245679, uint32_t(2)); }); });
} else {
(void)({ const bool t245680 = false; set(c2_96235, NM(502), Value(t245680), SITE(160487)); t245680; });
}
if (truthy(({ const Value t245685 = get(self, NM(484), SITE(160488)); !truthy(t245685) ? t245685 : Value((({ const Value t245681 = get(self, NM(484), SITE(160489)); const Value t245683 = get(t245681, NM(64), SITE(160490)); const double t245684 = (num(t245683) - num(dt_96234)); set(t245681, NM(64), Value(t245684), SITE(160491)); t245684; }) < 0.0)); }))) {
(void)({ const Value t245686 = self; invoke(t245686, NM(513), SITE(160492), nullptr, uint32_t(0)); });
}
if (truthy(({ const Value t245692 = get(self, NM(1939), SITE(160493)); !truthy(t245692) ? t245692 : Value(({ Value t245691 = ({ const Value t245687 = get(self, NM(1939), SITE(160494)); const Value t245689 = get(t245687, NM(104), SITE(160495)); const Value t245690 = add(t245689, dt_96234); set(t245687, NM(104), t245690, SITE(160496)); t245690; }); less(t245691, get(get(self, NM(1939), SITE(160497)), NM(64), SITE(160498)), 1); })); }))) {
(void)({ const Value t245693 = null; set(self, NM(1939), t245693, SITE(160499)); t245693; });
}
Value fire4_96238 = Value(function(w18004, "fire4", 3, {self}, 2)); Value r_96239 = get(self, NM(311), SITE(160500));
(void)({ const Value t245694 = self; ({ const Value t245695[] = {dt_96234}; invoke(t245694, NM(1896), SITE(160501), t245695, uint32_t(1)); }); });
if (truthy(r_96239)) {
{
Value a2_96246 = get(r_96239, NM(832), SITE(160502));
(void)({ const Value t245696 = r_96239; const Value t245698 = get(t245696, NM(832), SITE(160503)); const Value t245699 = add(t245698, dt_96234); set(t245696, NM(832), t245699, SITE(160504)); t245699; });
if (truthy(({ const Value t245704 = ({ Value t245701; t245701 = ({ const Value t245702 = get(r_96239, NM(2085), SITE(160505)); if (t245702.none()) goto L245700; ({ const Value t245703[] = {Value(function(w18005, "", 1, {a2_96246, r_96239}, 2))}; invoke(t245702, NM(8), SITE(160506), t245703, uint32_t(1)); }); }); L245700: t245701; }); !truthy(t245704) ? t245704 : get(self, NM(424), SITE(160507)); }))) {
(void)({ const Value t245705 = global(NM(2), SITE(160508)); ({ const Value t245706[] = {c2_96235, ({ const Value t245707 = self; ({ const Value t245708[] = {get(self, NM(296), SITE(160509))}; invoke(t245707, NM(238), SITE(160510), t245708, uint32_t(1)); }); }), made(SHAPE(272), {Value(true)})}; invoke(t245705, NM(406), SITE(160511), t245706, uint32_t(3)); }); });
}
(void)({ const Value t245709[] = {r_96239, (equal(a2_96246, get(r_96239, NM(80), SITE(160512))) ? Value((num(a2_96246) - 0.01)) : a2_96246), get(r_96239, NM(832), SITE(160513))}; call(fire4_96238, undefined, t245709, uint32_t(3)); });
if (truthy(({ const Value t245712 = ({ const Value t245710 = get(r_96239, NM(912), SITE(160514)); !truthy(t245710) ? t245710 : Value(less(a2_96246, Value((num(element(get(r_96239, NM(912), SITE(160515)), 0.0)) - 0.6)), 0)); }); !truthy(t245712) ? t245712 : Value(({ Value t245711 = get(r_96239, NM(832), SITE(160516)); less(t245711, Value((num(element(get(r_96239, NM(912), SITE(160517)), 0.0)) - 0.6)), 3); })); }))) {
(void)({ Value t245714; t245714 = ({ const Value t245715 = get(r_96239, NM(94), SITE(160518)); const Value t245716 = get(t245715, NM(1817), SITE(160519)); if (t245716.none()) goto L245713; ({ const Value t245717[] = {Value(true)}; call(t245716, t245715, t245717, uint32_t(1)); }); }); L245713: t245714; });
}
if (({ Value t245718 = get(r_96239, NM(832), SITE(160520)); less(t245718, get(r_96239, NM(484), SITE(160521)), 3); })) {
(void)({ const Value t245719 = self; invoke(t245719, NM(483), SITE(160522), nullptr, uint32_t(0)); });
}
return undefined;
}
}
if (truthy(get(self, NM(2015), SITE(160523)))) {
{
Value s3_96248 = get(self, NM(2015), SITE(160524)); Value a2_96249 = get(s3_96248, NM(104), SITE(160525));
(void)({ const Value t245720 = s3_96248; const Value t245722 = get(t245720, NM(104), SITE(160526)); const Value t245723 = add(t245722, dt_96234); set(t245720, NM(104), t245723, SITE(160527)); t245723; });
(void)({ const Value t245724[] = {s3_96248, a2_96249, get(s3_96248, NM(104), SITE(160528))}; call(fire4_96238, undefined, t245724, uint32_t(3)); });
if (({ Value t245725 = get(s3_96248, NM(104), SITE(160529)); less(t245725, get(s3_96248, NM(11), SITE(160530)), 3); })) {
{
(void)({ const Value t245726 = null; set(self, NM(2015), t245726, SITE(160531)); t245726; });
(void)({ const Value t245727 = get(self, NM(104), SITE(160532)); set(self, NM(3397), t245727, SITE(160533)); t245727; });
}
}
return undefined;
}
}
Value n3_96240 = ({ Value t245729; t245729 = ({ const Value t245730 = get(self, NM(2908), SITE(160534)); if (t245730.none()) goto L245728; element(t245730, 0.0); }); L245728: t245729; });
if (truthy(({ const Value t245736 = ({ const Value t245735 = ({ const Value t245734 = n3_96240; !truthy(t245734) ? t245734 : Value(({ double t245733 = ({ Value t245732 = get(self, NM(104), SITE(160535)); (num(t245732) - num(({ const Value t245731 = get(self, NM(2006), SITE(160536)); truthy(t245731) ? t245731 : Value(0.0); }))); }); less(Value(t245733), get(n3_96240, NM(6), SITE(160537)), 1); })); }); !truthy(t245735) ? t245735 : Value(!truthy(get(self, NM(484), SITE(160538)))); }); !truthy(t245736) ? t245736 : Value(!truthy(get(self, NM(1939), SITE(160539)))); }))) {
{
(void)({ const Value t245737 = get(self, NM(2908), SITE(160540)); invoke(t245737, NM(208), SITE(160541), nullptr, uint32_t(0)); });
(void)({ const Value t245741 = ({ Obj* t245738 = object(2); copyInto(t245738, ({ const Value t245739[] = {get(n3_96240, NM(1), SITE(160542)), ({ const Value t245740 = self; invoke(t245740, NM(3433), SITE(160543), nullptr, uint32_t(0)); })}; call(G.story2_4869, undefined, t245739, uint32_t(2)); })); t245738->put(NM(104), Value(0.0)); Value{t245738}; }); set(self, NM(2015), t245741, SITE(160544)); t245741; });
if (truthy(get(get(self, NM(2015), SITE(160545)), NM(893), SITE(160546)))) {
{
(void)({ Value t245744 = get(self, NM(2376), SITE(160549)); ({ const Value t245743 = add(({ const Value t245742 = get(get(self, NM(2376), SITE(160547)), NM(3779), SITE(160548)); truthy(t245742) ? t245742 : Value(0.0); }), Value(1.0)); set(t245744, NM(3779), t245743, SITE(160550)); t245743; }); });
({ const Value t245745 = get(self, NM(1045), SITE(160551)); const Value t245747 = get(t245745, NM(2078), SITE(160552)); const double t245748 = (num(t245747) + 1.0); set(t245745, NM(2078), Value(t245748), SITE(160553)); t245748; });
(void)({ const Value t245749 = null; set(get(self, NM(3777), SITE(160554)), NM(87), t245749, SITE(160555)); t245749; });
(void)({ const Value t245750 = self; invoke(t245750, NM(54), SITE(160556), nullptr, uint32_t(0)); });
}
}
}
}
Value s2_96241 = get(self, NM(162), SITE(160557));
if (truthy(({ const Value t245753 = ({ const Value t245752 = ({ const Value t245751 = s2_96241; !truthy(t245751) ? t245751 : Value(equal(get(self, NM(398), SITE(160558)), TX(2730))); }); !truthy(t245752) ? t245752 : Value(!truthy(get(self, NM(2015), SITE(160559)))); }); !truthy(t245753) ? t245753 : Value(!truthy(get(self, NM(484), SITE(160560)))); }))) {
{
Value on13_96250 = ({ const Value t245754[] = {get(self, NM(104), SITE(160561)), s2_96241}; call(G.pumping_4586, undefined, t245754, uint32_t(2)); });
if (truthy(({ const Value t245756 = ({ const Value t245755 = on13_96250; !truthy(t245755) ? t245755 : Value(!truthy(get(self, NM(857), SITE(160562)))); }); !truthy(t245756) ? t245756 : Value(!truthy(get(self, NM(3778), SITE(160563)))); }))) {
{
(void)({ const Value t245757 = get(self, NM(104), SITE(160564)); set(self, NM(2607), t245757, SITE(160565)); t245757; });
(void)({ const double t245758 = 1.0; set(self, NM(3778), Value(t245758), SITE(160566)); t245758; });
if (!truthy(get(self, NM(1939), SITE(160567)))) {
{
Value l_96251 = ({ Value t245761 = ({ const Value t245760 = get(self, NM(2376), SITE(160570)); Value t245759 = get(t245760, NM(1939), SITE(160568)); if (!truthy(t245759)) { t245759 = Value(object()); set(t245760, NM(1939), t245759, SITE(160569)); } t245759; }); f5520(t245761, TX(2730), TX(940), get(get(self, NM(150), SITE(160571)), NM(97), SITE(160572)), undefined); });
if (truthy(l_96251)) {
(void)({ const Value t245762 = self; ({ const Value t245763[] = {TX(2730), l_96251, Value(0.9)}; invoke(t245762, NM(3742), SITE(160573), t245763, uint32_t(3)); }); });
}
}
}
}
}
(void)({ const Value t245764 = on13_96250; set(self, NM(857), t245764, SITE(160574)); t245764; });
}
}
return undefined;
}
// function 154451
Value w18005(const Call& c) { (void)c;   const Value a2_96246 = c.fn->held_()[0]; const Value r_96239 = c.fn->held_()[1];  Value b_96247 = c[0]; 
return Value((less(a2_96246, b_96247, 0) && less(get(r_96239, NM(832), SITE(160577)), b_96247, 3)));
}
// state 154640
Value w18039(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value d_96324 = ({ const Value t246067 = ({ Value t246064; t246064 = ({ const Value t246065 = get(self, NM(2086), SITE(160888)); const Value t246066 = get(t246065, NM(919), SITE(160889)); if (t246066.none()) goto L246063; call(t246066, t246065, nullptr, uint32_t(0)); }); L246063: t246064; }); truthy(t246067) ? t246067 : construct(global(NM(491), SITE(160890)), nullptr, uint32_t(0)); }); Value q2_96325 = get(self, NM(529), SITE(160891)); Value v_96326 = get(self, NM(150), SITE(160892)); Value w_96327 = get(self, NM(1045), SITE(160893)); Value r_96328 = get(v_96326, NM(1413), SITE(160894)); Value t_96329 = get(self, NM(104), SITE(160895)); Value touch2_96330 = Value(function(w18040, "touch2", 1, {t_96329, self}, 2)); Value s2_96331 = ({ Obj* t246068 = object(8); t246068->put(NM(104), t_96329); t246068->put(NM(2121), d_96324); t246068->put(NM(82), ({ Value t246071 = ({ const Value t246069 = d_96324; invoke(t246069, NM(1248), SITE(160896), nullptr, uint32_t(0)); }); add(t246071, Value((num(({ const Value t246070 = d_96324; invoke(t246070, NM(1249), SITE(160897), nullptr, uint32_t(0)); })) / 60.0))); })); t246068->put(NM(468), ({ const Value t246072[] = {({ const Value t246073 = get(q2_96325, NM(1325), SITE(160898)); truthy(t246073) ? t246073 : Value(1.0); }), get(q2_96325, NM(1826), SITE(160899))}; call(G.wetOf_4867, undefined, t246072, uint32_t(2)); })); t246068->put(NM(1329), ({ const Value t246074[] = {get(q2_96325, NM(1826), SITE(160900))}; call(G.season4_4866, undefined, t246074, uint32_t(1)); })); t246068->put(NM(97), get(v_96326, NM(97), SITE(160901))); t246068->put(NM(2066), get(v_96326, NM(2066), SITE(160902))); copyInto(t246068, w_96327); Value{t246068}; });
if (truthy(({ Value t246075 = G.PLACE4_4814; element(t246075, get(self, NM(398), SITE(160903))); }))) {
(void)({ const Value t246076 = global(NM(2), SITE(160904)); ({ const Value t246077[] = {s2_96331, ({ Value t246079; t246079 = ({ const Value t246081 = ({ Value t246080 = G.PLACE4_4814; element(t246080, get(self, NM(398), SITE(160905))); }); const Value t246082 = get(t246081, NM(499), SITE(160906)); if (t246082.none()) goto L246078; ({ const Value t246083[] = {self, s2_96331, r_96328, touch2_96330, Value(function(w18041, "", 1, {self}, 2))}; call(t246082, t246081, t246083, uint32_t(5)); }); }); L246078: t246079; })}; invoke(t246076, NM(406), SITE(160907), t246077, uint32_t(2)); }); });
} else {
if (equal(get(self, NM(398), SITE(160908)), TX(2730))) {
(void)({ const Value t246084 = global(NM(2), SITE(160909)); ({ const Value t246085[] = {s2_96331, made(SHAPE(2505), {({ const Value t246086[] = {get(q2_96325, NM(92), SITE(160910))}; call(G.fires_1354, undefined, t246086, uint32_t(1)); }), Value(equal(r_96328, TX(3534))), (equal(r_96328, TX(15181)) ? TX(651) : null), Value(equal(r_96328, TX(1967))), (equal(r_96328, TX(15182)) ? get(q2_96325, NM(2068), SITE(160911)) : null), (equal(r_96328, TX(15184)) ? TX(15183) : get(w_96327, NM(212), SITE(160912))), (equal(r_96328, TX(15185)) ? ({ Obj* t246087 = object(2); copyInto(t246087, get(q2_96325, NM(436), SITE(160913))); t246087->put(NM(104), Value(14.0)); Value{t246087}; }) : null), ({ Obj* t246088 = object(4); t246088->put(NM(75), get(q2_96325, NM(92), SITE(160914))); t246088->put(NM(2694), get(q2_96325, NM(1002), SITE(160915))); t246088->put(NM(76), Value((equal(get(q2_96325, NM(92), SITE(160916)), Value(36.0)) ? 1.0 : 36.0))); copyInto(t246088, (truthy(({ const bool t246089 = equal(r_96328, TX(15186)); !t246089 ? Value(t246089) : get(q2_96325, NM(1252), SITE(160918)); })) ? made(SHAPE(2506), {get(q2_96325, NM(1252), SITE(160917))}) : Value(0.0))); Value{t246088}; }), Value(equal(r_96328, TX(15187))), Value(equal(r_96328, TX(15187))), Value(equal(r_96328, TX(15188))), Value((less(({ const Value t246090[] = {TX(3541)}; call(touch2_96330, undefined, t246090, uint32_t(1)); }), Value(5.0), 0) ? 1.0 : 0.0)), Value(less(({ const Value t246091[] = {TX(3541)}; call(touch2_96330, undefined, t246091, uint32_t(1)); }), Value(5.0), 0)), Value(less(({ const Value t246092[] = {TX(3541)}; call(touch2_96330, undefined, t246092, uint32_t(1)); }), Value(3.4), 0)), Value((less(({ const Value t246093[] = {TX(3537)}; call(touch2_96330, undefined, t246093, uint32_t(1)); }), Value(6.0), 0) ? 1.0 : 0.72)), Value(!truthy(double(i32(num(({ const Value t246097 = ({ Value t246095; t246095 = ({ const Value t246096 = get(get(self, NM(1307), SITE(160919)), NM(2224), SITE(160920)); if (t246096.none()) goto L246094; get(t246096, NM(97), SITE(160921)); }); L246094: t246095; }); truthy(t246097) ? t246097 : Value(0.0); }))) & i32(1.0)))), (truthy(double(i32(num(({ const Value t246102 = ({ Value t246100; t246100 = ({ const Value t246101 = get(get(self, NM(1307), SITE(160922)), NM(3789), SITE(160923)); if (t246101.none()) goto L246099; get(t246101, NM(97), SITE(160924)); }); L246099: t246100; }); truthy(t246102) ? t246102 : Value(0.0); }))) & i32(1.0))) ? Value((less(({ const Value t246098[] = {TX(15189)}; call(touch2_96330, undefined, t246098, uint32_t(1)); }), Value(0.7), 0) ? ((std::sin((num(t_96329) * 70.0)) > 0.0) ? 1.0 : 0.0) : 1.0)) : ({ 0.0; undefined; })), Value((truthy(double(i32(num(({ const Value t246106 = ({ Value t246104; t246104 = ({ const Value t246105 = get(get(self, NM(1307), SITE(160925)), NM(3790), SITE(160926)); if (t246105.none()) goto L246103; get(t246105, NM(97), SITE(160927)); }); L246103: t246104; }); truthy(t246106) ? t246106 : Value(0.0); }))) & i32(1.0))) ? 0.04 : 1.0)), Value(Jmax(0.0, (1.0 - (num(({ const Value t246107[] = {TX(15178)}; call(touch2_96330, undefined, t246107, uint32_t(1)); })) / 4.0)))), Value(!truthy(double(i32(num(({ const Value t246111 = ({ Value t246109; t246109 = ({ const Value t246110 = get(get(self, NM(1307), SITE(160928)), NM(1526), SITE(160929)); if (t246110.none()) goto L246108; get(t246110, NM(97), SITE(160930)); }); L246108: t246109; }); truthy(t246111) ? t246111 : Value(0.0); }))) & i32(1.0)))), (less(({ const Value t246112[] = {TX(3524)}; call(touch2_96330, undefined, t246112, uint32_t(1)); }), Value(5.0), 0) ? Value(true) : ({ 0.0; undefined; })), get(self, NM(2607), SITE(160931)), (({ Value t246118 = ({ Value t246115; t246115 = ({ const Value t246116 = get(get(self, NM(2376), SITE(160939)), NM(459), SITE(160940)); if (t246116.none()) goto L246114; get(t246116, NM(1325), SITE(160941)); }); L246114: t246115; }); equal(t246118, ({ const Value t246117 = get(q2_96325, NM(1325), SITE(160942)); truthy(t246117) ? t246117 : Value(0.0); })); }) ? get(({ const Value t246113[] = {get(get(get(self, NM(2376), SITE(160932)), NM(459), SITE(160933)), NM(92), SITE(160934)), get(get(get(self, NM(2376), SITE(160935)), NM(459), SITE(160936)), NM(1002), SITE(160937))}; call(G.paintOf2_1121, undefined, t246113, uint32_t(2)); }), NM(110), SITE(160938)) : null)})}; invoke(t246084, NM(406), SITE(160943), t246085, uint32_t(2)); }); });
} else {
(void)({ const Value t246119 = global(NM(2), SITE(160944)); ({ const Value t246120[] = {s2_96331, made(SHAPE(2507), {(equal(r_96328, TX(15190)) ? get(q2_96325, NM(1252), SITE(160945)) : null), Value((equal(r_96328, TX(15191)) ? 1.0 : 0.0)), (equal(r_96328, TX(15192)) ? Value(1.0) : get(w_96327, NM(2078), SITE(160946))), Value(equal(r_96328, TX(3527))), Value(equal(r_96328, TX(806))), Value(equal(r_96328, TX(15193))), Value(equal(r_96328, TX(15194))), Value(equal(r_96328, TX(15195))), Value(equal(r_96328, TX(15194))), Value(equal(r_96328, TX(15195))), Value(!truthy(double(i32(num(({ const Value t246124 = ({ Value t246122; t246122 = ({ const Value t246123 = get(get(self, NM(1307), SITE(160947)), NM(2224), SITE(160948)); if (t246123.none()) goto L246121; get(t246123, NM(97), SITE(160949)); }); L246121: t246122; }); truthy(t246124) ? t246124 : Value(0.0); }))) & i32(1.0)))), Value(less(({ const Value t246125[] = {TX(900)}; call(touch2_96330, undefined, t246125, uint32_t(1)); }), Value(4.0), 0)), Value((truthy(({ Value t246127; t246127 = ({ const Value t246128 = get(self, NM(2908), SITE(160950)); if (t246128.none()) goto L246126; ({ const Value t246129[] = {Value(function(w18042, "", 1, {}, 2))}; invoke(t246128, NM(8), SITE(160951), t246129, uint32_t(1)); }); }); L246126: t246127; })) ? 0.06 : 0.0))})}; invoke(t246119, NM(406), SITE(160952), t246120, uint32_t(2)); }); });
}
}
return s2_96331;
}
// function 154735
Value w18053(const Call& c) { (void)c;   const Value R3_96355 = c.fn->held_()[0]; const Value G15_96353 = c.fn->held_()[1]; const double up6_96361 = num(c.fn->held_()[2]); const Value a2_96357 = c.fn->held_()[3];  Value p2_96402 = c[0]; 
return ({ const Value t246431 = R3_96355; ({ const Value t246432[] = {p2_96402, G15_96353, Value(up6_96361), a2_96357}; invoke(t246431, NM(1669), SITE(161217), t246432, uint32_t(4)); }); });
}
// bonnet 154859
Value w18073(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_96468 = c[0]; Value V3_96469 = c[1]; Value G15_96470 = c[2]; Value rudy_96471 = c[3]; Value R3_96472 = c[4]; 
Value L2_96473 = get(get(get(self, NM(910), SITE(161369)), NM(1127), SITE(161370)), NM(830), SITE(161371)); Value q2_96474 = ({ const Value t246557 = L2_96473; !truthy(t246557) ? t246557 : (truthy(get(G15_96470, NM(530), SITE(161374))) ? get(L2_96473, NM(753), SITE(161372)) : get(L2_96473, NM(1260), SITE(161373))); });
if ((!truthy(q2_96474) || less(lengthOf(q2_96474, SITE(161375)), Value(3.0), 0))) {
return undefined;
}
double w_96475 = ({ Value t246560 = element(({ const Value t246558 = q2_96474; ({ const Value t246559[] = {Value((-1.0))}; invoke(t246558, NM(6), SITE(161376), t246559, uint32_t(1)); }); }), 0.0); (num(t246560) - num(element(element(q2_96474, 0.0), 0.0))); }); Value m3_96476 = (truthy(R3_96472) ? get(get(self, NM(424), SITE(161377)), NM(1746), SITE(161378)) : (truthy(rudy_96471) ? Value((num(get(get(get(get(self, NM(424), SITE(161379)), NM(6), SITE(161380)), NM(1470), SITE(161381)), NM(0), SITE(161382))) - 0.02)) : add(get(get(get(get(self, NM(424), SITE(161383)), NM(6), SITE(161384)), NM(613), SITE(161385)), NM(0), SITE(161386)), Value(0.1))));
(void)({ const Value t246561 = p_96468; ({ const Value t246562[] = {({ const Value t246563 = V3_96469; ({ const Value t246564[] = {m3_96476}; invoke(t246563, NM(90), SITE(161387), t246564, uint32_t(1)); }); }), ({ Value t246565 = get(V3_96469, NM(67), SITE(161388)); add(t246565, Value((0.05 * num(get(V3_96469, NM(117), SITE(161389)))))); }), Value(function(w18074, "", 1, {Value(w_96475), self}, 2))}; invoke(t246561, NM(6), SITE(161390), t246562, uint32_t(3)); }); });
return undefined;
}
// function 154926
Value w18090(const Call& c) { Globals& G = *now_; (void)c;   const Value t_96498 = c.fn->held_()[0];  Value p2_96525 = c[0]; 
(void)({ const Value t246670 = p2_96525; ({ const Value t246671[] = {Value(0.35), Value(0.06), Value(0.5), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(0.3), Value(0.1)}; invoke(t246670, NM(288), SITE(161479), t246671, uint32_t(6)); }); });
(void)({ const Value t246672[] = {p2_96525, made(SHAPE(2513), {t_96498, Value(1.0), Value(1.0)})}; call(G.robot_1389, undefined, t246672, uint32_t(2)); });
return undefined;
}
// function 156355
Value w18325(const Call& c) { Globals& G = *now_; (void)c;   const double H6_97229 = num(c.fn->held_()[0]);  Value p2_97250 = c[0]; 
(void)({ const Value t248409 = p2_97250; ({ const Value t248410[] = {Value((H6_97229 + 0.35)), Value(1.5), Value(1.4), Value(0.72), TX(15415), G.INK17_4967, Value(0.0), Value(0.02)}; invoke(t248409, NM(108), SITE(162694), t248410, uint32_t(8)); }); });
(void)({ const Value t248411 = p2_97250; ({ const Value t248412[] = {listed({listed({Value((H6_97229 + 1.05)), Value(1.5)}), listed({Value((H6_97229 + 1.05)), Value(2.22)})}), TX(15416), Value(0.045)}; invoke(t248411, NM(168), SITE(162695), t248412, uint32_t(3)); }); });
(void)({ const Value t248413 = p2_97250; ({ const Value t248414[] = {glue({TX(1625), Value((H6_97229 + 0.46)), TX(15417), Value((H6_97229 + 0.47)), TX(15418), Value((H6_97229 + 0.68)), TX(15419), Value((H6_97229 + 0.89)), TX(15418), Value((H6_97229 + 0.9)), TX(15420)}), TX(15421), Value(0.0)}; invoke(t248413, NM(766), SITE(162696), t248414, uint32_t(3)); }); });
(void)({ const Value t248415 = p2_97250; ({ const Value t248416[] = {Value((H6_97229 + 0.68)), Value(1.89), Value(0.1), TX(15421), Value(0.0)}; invoke(t248415, NM(94), SITE(162697), t248416, uint32_t(5)); }); });
return undefined;
}
// box 156432
Value w18330(const Call& c) { (void)c;     Value v_97268 = c[0]; 
return listed({Value((((-num(v_97268)) / 2.0) - 0.5)), Value(((num(v_97268) / 2.0) + 1.8))});
}
// hand3 156620
Value w18358(const Call& c) { (void)c;     Value p_97366 = c[0]; Value s2_97367 = c[1]; Value a2_97368 = c[2]; Value b_97369 = c[3]; Value z_97370 = c[4]; Value col_97371 = c[5]; Value w_97372 = c[6]; 
return ({ const Value t248766 = ({ Arr* t248765 = array(1); spread(t248765, s2_97367); Value{t248765}; }); ({ const Value t248767[] = {Value(function(w18359, "", 2, {p_97366, a2_97368, z_97370, b_97369, col_97371, w_97372}, 2))}; invoke(t248766, NM(12), SITE(162924), t248767, uint32_t(1)); }); });
}
// place 156932
Value w18392(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_97469 = c[0]; 
const Value t249190 = self; needObject(t249190); Value L2_97470 = get(t249190, NM(154), SITE(163363)); Value pd_97471 = get(t249190, NM(3815), SITE(163364)); Value q2_97472 = element(G.PLACES7_5018, id_97469); Value b_97473 = ({ const Value t249191 = q2_97472; ({ const Value t249192[] = {get(L2_97470, NM(150), SITE(163365)), get(self, NM(766), SITE(163366))}; invoke(t249191, NM(212), SITE(163367), t249192, uint32_t(2)); }); }); double z_97474 = (equal(id_97469, TX(2806)) ? 0.6 : 1.0); double k_97475 = (num(get(L2_97470, NM(3816), SITE(163368))) * num(pd_97471)); double hi_97476 = ({ double t249196 = G.HIGH8_4974; Jmin(t249196, ((({ double t249195 = ({ double t249194 = ({ Value t249193 = get(get(L2_97470, NM(2523), SITE(163369)), NM(167), SITE(163370)); (num(t249193) / num(get(L2_97470, NM(312), SITE(163371)))); }); Jmax(t249194, num((truthy(get(self, NM(429), SITE(163373))) ? Value(0.0) : get(L2_97470, NM(809), SITE(163372))))); }); (t249195 / num(get(L2_97470, NM(3816), SITE(163374)))); }) / z_97474) + 0.3)); }); double lo_97477 = ({ double t249197 = G.DEEP5_4975; Jmax(t249197, (((-num(get(L2_97470, NM(3132), SITE(163375)))) / z_97474) - 0.3)); }); Value c2_97478 = ({ const Value t249198 = self; ({ const Value t249199[] = {Value((({ Value t249200 = element(b_97473, 1.0); (num(t249200) - num(element(b_97473, 0.0))); }) * k_97475)), Value(((hi_97476 - lo_97477) * k_97475))}; invoke(t249198, NM(1476), SITE(163376), t249199, uint32_t(2)); }); }); Value x_97479 = ({ const Value t249201 = c2_97478; ({ const Value t249202[] = {TX(311)}; invoke(t249201, NM(605), SITE(163377), t249202, uint32_t(1)); }); }); Value p_97480 = ({ const Value t249203[] = {x_97479, Value(k_97475)}; construct(G.Pen5_5021, t249203, uint32_t(2)); });
(void)({ const Value t249204 = p_97480; ({ const Value t249205[] = {Value(((-num(element(b_97473, 0.0))) * k_97475)), Value((hi_97476 * k_97475)), Value(function(w18393, "", 1, {q2_97472, b_97473, self}, 2))}; invoke(t249204, NM(6), SITE(163378), t249205, uint32_t(3)); }); });
return made(SHAPE(2552), {c2_97478, b_97473, Value(hi_97476), Value(lo_97477)});
}
// notes 157384
Value w18433(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
bool on13_97764 = equal(get(self, NM(81), SITE(164043)), TX(2806)); Value t_97765 = (on13_97764 ? get(self, NM(104), SITE(164044)) : Value(0.0)); double FLY_97768 = 0.36; Value L2_97769 = get(self, NM(154), SITE(164045));
double out8_97770 = 0.0; double down5_97771 = 0.0;
if (on13_97764) {
{ double i_97786 = 0.0;
for (; (i_97786 < 50.0); (i_97786 = (i_97786 + 1.0))) {
{
if (less(t_97765, Value((num(f18435(i_97786)) - FLY_97768)), 1)) {
(out8_97770 = (out8_97770 + 1.0));
}
if (less(t_97765, f18435(i_97786), 1)) {
(down5_97771 = (down5_97771 + 1.0));
}
}
} }
}
double full_97772 = (1.0 - ((out8_97770 / 50.0) * 0.86));
Value heap5_97774 = Value(function(w18437, "heap5", 2, {L2_97769, self}, 2));
{ double s2_97798 = 0.0;
for (; (s2_97798 < 5.0); (s2_97798 = (s2_97798 + 1.0))) {
{
Value m3_97799 = ({ const Value t249965[] = {Value(({ double t249966 = down5_97771; (t249966 - (s2_97798 * 10.0)); })), Value(0.0), Value(10.0)}; call(G.clamp47_5024, undefined, t249965, uint32_t(3)); });
if (truthy(m3_97799)) {
(void)({ const Value t249967[] = {Value(s2_97798), m3_97799}; call(heap5_97774, undefined, t249967, uint32_t(2)); });
}
}
} }
double th_97775 = (0.003 + (0.021 * full_97772)); double w_97776 = 0.162; double h4_97777 = 0.108; double rot_97778 = 0.05;
(void)({ const Value t249968 = self; ({ const Value t249969[] = {Value(1.0), Value(0.0), Value((-0.004)), Value(0.105), Value(0.08), Value(0.62)}; invoke(t249968, NM(3820), SITE(164046), t249969, uint32_t(6)); }); });
Value face4_97779 = Value(function(w18440, "face4", 2, {Value(w_97776), Value(h4_97777), Value(rot_97778), self}, 2));
{ double z_97805 = 0.0;
for (; (z_97805 < th_97775); (void)(z_97805 = (z_97805 + 0.0022))) {
(void)({ const Value t249971[] = {Value(z_97805), ((z_97805 < 0.001) ? TX(15584) : TX(15585)), ((z_97805 < 0.001) ? Value(1.0) : TX(15586))}; call(face4_97779, undefined, t249971, uint32_t(3)); });
} }
double mouth2_97780 = (num(({ const Value t249972[] = {t_97765, Value(0.25), Value(0.5)}; call(G.st2_5027, undefined, t249972, uint32_t(3)); })) * (on13_97764 ? 1.0 : 0.0));
if (((mouth2_97780 > 0.01) && (out8_97770 < 50.0))) {
(void)({ const Value t249973 = self; ({ const Value t249974[] = {Value(1.0), Value((th_97775 * 0.6)), Value(function(w18443, "", 1, {Value(h4_97777), Value(mouth2_97780), Value(rot_97778), self}, 2))}; invoke(t249973, NM(1174), SITE(164047), t249974, uint32_t(3)); }); });
}
(void)({ const Value t249975[] = {Value(th_97775), TX(15587)}; call(face4_97779, undefined, t249975, uint32_t(2)); });
(void)({ const Value t249976 = self; ({ const Value t249977[] = {Value(1.0), Value(th_97775), Value(function(w18446, "", 1, {Value(w_97776), Value(h4_97777), Value(mouth2_97780), Value(rot_97778)}, 2))}; invoke(t249976, NM(1174), SITE(164048), t249977, uint32_t(3)); }); });
Value b_97781 = (on13_97764 ? ({ const Value t249978[] = {t_97765, Value(0.06), Value(0.3)}; call(G.st2_5027, undefined, t249978, uint32_t(3)); }) : Value(0.0));
if (less(b_97781, Value(1.0), 0)) {
{ Box* z_97811 = box(Value(0.0));
for (bool t249979 = false;; t249979 = true) { if (t249979) { z_97811 = box(z_97811->v); (void)(z_97811->v = add(z_97811->v, Value(0.004)));
 } if (!less(z_97811->v, Value((th_97775 + 0.001)), 2)) break;
(void)({ const Value t249980 = self; ({ const Value t249981[] = {Value(1.0), z_97811->v, Value(function(w18448, "", 1, {b_97781, Value(h4_97777), Value(reinterpret_cast<uint64_t>(z_97811), 0), Value(th_97775), Value(rot_97778)}, 2))}; invoke(t249980, NM(1174), SITE(164049), t249981, uint32_t(3)); }); });
} }
} else {
(void)({ const Value t249982 = self; ({ const Value t249983[] = {Value(1.0), Value(0.001), Value(function(w18450, "", 1, {Value(w_97776)}, 2))}; invoke(t249982, NM(1174), SITE(164050), t249983, uint32_t(3)); }); });
}
if (on13_97764) {
{ Box* i_97816 = box(Value(0.0));
for (bool t249984 = false;; t249984 = true) { if (t249984) { i_97816 = box(i_97816->v); (i_97816->v = Value((num(i_97816->v) + 1.0)));
 } if (!less(i_97816->v, Value(50.0), 0)) break;
{
double u_97817 = (((num(t_97765) - num(f18435(num(i_97816->v)))) + FLY_97768) / FLY_97768);
if (((u_97817 <= 0.0) || (u_97817 >= 1.0))) {
continue;
}
double s2_97818 = double(i32((num(i_97816->v) / 10.0)) | i32(0.0)); const Value t249987 = listOf(({ const Value t249985 = self; ({ const Value t249986[] = {Value(s2_97818)}; invoke(t249985, NM(2708), SITE(164051), t249986, uint32_t(1)); }); })); Value X_97819 = element(t249987, 0.0); Value Y_97820 = element(t249987, 1.0); const Value t249988 = listOf(f18436(num(i_97816->v))); Value r_97821 = element(t249988, 0.0); Value uu_97822 = element(t249988, 1.0); Value vv_97823 = element(t249988, 2.0); const Value t249991 = listOf(({ const Value t249989 = self; ({ const Value t249990[] = {Value(1.0), Value(0.0), Value(((h4_97777 / 2.0) + 0.02)), Value(0.0)}; invoke(t249989, NM(805), SITE(164052), t249990, uint32_t(4)); }); })); Value X02_97824 = element(t249991, 0.0); Value Y02_97825 = element(t249991, 1.0); Value e_97826 = ({ const Value t249992[] = {Value(u_97817)}; call(G.ease24_5026, undefined, t249992, uint32_t(1)); }); double z_97827 = (((0.02 * (1.0 - u_97817)) + ((0.3 * u_97817) * (1.0 - u_97817))) + (Jmod(num(i_97816->v), 10.0) * 0.0011));
(void)({ const Value t249993 = self; ({ const Value t249994[] = {listed({({ const Value t249995[] = {X02_97824, X_97819, e_97826}; call(G.mix35_5025, undefined, t249995, uint32_t(3)); }), ({ const Value t249996[] = {Y02_97825, Y_97820, e_97826}; call(G.mix35_5025, undefined, t249996, uint32_t(3)); })}), Value(z_97827), Value(function(w18451, "", 1, {uu_97822, Value(u_97817), vv_97823, r_97821, Value(reinterpret_cast<uint64_t>(i_97816), 0), self}, 2))}; invoke(t249993, NM(1174), SITE(164053), t249994, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// shine 158311
Value w18569(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u_98289 = c[0]; 
return (less(u_98289, Value(0.0), 0) ? Value(0.0) : ({ const Value t251222 = global(NM(39), SITE(164902)); ({ Arr* t251223 = array(2); t251223->push(Value(0.0)); spread(t251223, ({ const Value t251224 = G.FIRE_5091; ({ const Value t251225[] = {Value(function(w18570, "", 1, {u_98289}, 2))}; invoke(t251224, NM(41), SITE(164903), t251225, uint32_t(1)); }); })); const Value t251223r = invoke(t251222, NM(260), SITE(164904), t251223->a, uint32_t(t251223->n)); keep(t251223); t251223r; }); }));
}
// live 158664
Value w18616(const Call& c) { Globals& G = *now_; (void)c;     Value p_98518 = c[0]; Value t_98519 = c[1]; 
bool dead2_98520 = less(t_98519, Value(1.9), 1); Value on13_98521 = ({ const Value t251735[] = {Value((1.0 - ((num(t_98519) - 1.9) * 6.0)))}; call(G.clamp50_5096, undefined, t251735, uint32_t(1)); }); double hit2_98522 = ({ double t251736 = (1.0 - (std::fabs((num(t_98519) - 3.62)) * 9.0)); Jmax(Jmax(0.0, t251736), (1.0 - (std::fabs((num(t_98519) - 4.37)) * 9.0))); });
(void)({ const Value t251737[] = {p_98518, Value(3.95), TX(2535), made(SHAPE(2566), {t_98519, Value((-1.0)), (less(t_98519, Value(5.0), 0) ? TX(931) : TX(915)), (less(t_98519, Value(5.0), 0) ? Value(0.0) : TX(683))})}; call(G.man2_5105, undefined, t251737, uint32_t(4)); });
(void)({ const Value t251738[] = {p_98518, Value(1.55), TX(15796), made(SHAPE(2567), {TX(3820), TX(15797), TX(14855), Value(1.0), TX(15798), TX(14854), G.L_5103, t_98519, TX(615), (less(t_98519, Value(3.2), 0) ? made(SHAPE(1280), {Value(0.16), listed({Value(0.42), Value(((-0.3) + ((0.03 * num(({ const Value t251739[] = {Value((num(t_98519) * 13.0))}; call(G.sin9_5100, undefined, t251739, uint32_t(1)); }))) * (dead2_98520 ? 0.0 : 1.0))))}), listed({Value(0.36), Value((-0.32))}), Value(0.2)}) : (less(t_98519, Value(4.9), 0) ? made(SHAPE(1280), {Value(0.2), listed({Value(0.52), Value((0.18 - (0.32 * hit2_98522)))}), listed({Value(0.3), Value((-0.34))}), Value(0.2)}) : made(SHAPE(1280), {Value((-0.04)), listed({Value(0.04), Value((0.2 + (0.015 * num(({ const Value t251740[] = {Value((num(t_98519) * 9.0))}; call(G.sin9_5100, undefined, t251740, uint32_t(1)); })))))}), listed({Value((-0.02)), Value((-0.4))}), Value(0.15)})))})}; call(G.man2_5105, undefined, t251738, uint32_t(4)); });
(void)({ const Value t251741 = p_98518; ({ const Value t251742[] = {Value(1.85), Value(0.0), Value(function(w18617, "", 1, {Value(dead2_98520), Value(hit2_98522), on13_98521}, 2))}; invoke(t251741, NM(410), SITE(165102), t251742, uint32_t(3)); }); });
if (dead2_98520) {
(void)({ const Value t251743[] = {p_98518, t_98519, Value(2.7), Value(1.34), Value(6.0), Value(0.34), Value(0.1), listed({Value(96.0), Value(98.0), Value(100.0)}), Value((0.55 * num(({ const Value t251744[] = {Value(((num(t_98519) - 1.9) * 2.0))}; call(G.clamp50_5096, undefined, t251744, uint32_t(1)); })))), Value(0.22), Value(0.5)}; call(G.smoke5_5112, undefined, t251743, uint32_t(11)); });
}
return undefined;
}
// live 158885
Value w18661(const Call& c) { Globals& G = *now_; (void)c;     Value p_98616 = c[0]; Value t_98617 = c[1]; 
Value u_98618 = ({ const Value t251942[] = {t_98617, Value(2.6), Value(3.6)}; call(G.st3_5052, undefined, t251942, uint32_t(3)); }); Value v_98619 = ({ const Value t251943[] = {t_98617, Value(4.0), Value(4.8)}; call(G.st3_5052, undefined, t251943, uint32_t(3)); }); Value x_98620 = ({ const Value t251944[] = {Value(3.05), Value(2.35), u_98618}; call(G.mix38_5097, undefined, t251944, uint32_t(3)); });
(void)({ const Value t251945[] = {p_98616, x_98620, TX(15825), made(SHAPE(2584), {t_98617, Value((less(t_98617, Value(2.5), 0) ? 1.0 : (-1.0))), (less(t_98617, Value(2.5), 0) ? made(SHAPE(1282), {listed({Value(0.4), Value((-0.28))}), listed({Value(0.1), Value((-0.4))}), Value(0.2)}) : (less(t_98617, Value(5.0), 0) ? made(SHAPE(1282), {listed({({ const Value t251946[] = {Value(0.3), Value(0.46), v_98619}; call(G.mix38_5097, undefined, t251946, uint32_t(3)); }), Value((-0.32))}), listed({Value(0.24), Value((-0.36))}), Value(0.1)}) : made(SHAPE(1293), {listed({Value(0.14), Value(((-0.02) + (0.03 * num(({ const Value t251947[] = {Value((num(t_98617) * 5.0))}; call(G.sin9_5100, undefined, t251947, uint32_t(1)); })))))}), listed({Value(0.22), Value((-0.38))}), Value(0.14), Value((0.06 * num(({ const Value t251948[] = {Value((num(t_98617) * 2.0))}; call(G.sin9_5100, undefined, t251948, uint32_t(1)); }))))})))})}; call(G.man2_5105, undefined, t251945, uint32_t(4)); });
(void)({ const Value t251949[] = {p_98616, Value(5.0), Value(0.6)}; call(G.bar2_5122, undefined, t251949, uint32_t(3)); });
(void)({ const Value t251950[] = {p_98616, Value(0.75)}; call(G.till_5123, undefined, t251950, uint32_t(2)); });
if (less(t_98617, Value(2.5), 0)) {
(void)({ const Value t251951[] = {p_98616, Value(3.5), Value(1.09), TX(1720)}; call(G.cup3_5115, undefined, t251951, uint32_t(4)); });
} else {
if (less(t_98617, Value(4.8), 0)) {
(void)({ const Value t251952[] = {p_98616, Value((num(x_98620) - num(({ const Value t251953[] = {Value(0.32), Value(0.48), v_98619}; call(G.mix38_5097, undefined, t251953, uint32_t(3)); })))), Value((0.99 + (0.1 * (1.0 - num(v_98619))))), TX(1720)}; call(G.cup3_5115, undefined, t251952, uint32_t(4)); });
}
}
Value c2_98621 = (less(t_98617, Value(4.8), 0) ? Value(array()) : listed({Value(1.87)}));
for (Walk t251954(({ Arr* t251955 = array(2); spread(t251955, c2_98621); t251955->push(Value(1.66)); Value{t251955}; })); t251954.next();) { Value a2_98622 = t251954.now();
(void)({ const Value t251956[] = {p_98616, a2_98622, Value(0.99), TX(1720)}; call(G.cup3_5115, undefined, t251956, uint32_t(4)); });
}
for (Walk t251957(({ Arr* t251958 = array(2); spread(t251958, c2_98621); t251958->push(Value(1.66)); Value{t251958}; })); t251957.next();) { Value a2_98623 = t251957.now();
(void)({ const Value t251959[] = {p_98616, t_98617, a2_98623, Value(1.12)}; call(G.steam2_5113, undefined, t251959, uint32_t(4)); });
}
return undefined;
}
// back 158906
Value w18663(const Call& c) { Globals& G = *now_; (void)c;     Value p_98625 = c[0]; 
(void)({ const Value t251960[] = {p_98625, Value(1.5), Value(0.42)}; call(G.board8_5125, undefined, t251960, uint32_t(3)); });
(void)({ const double t251961 = 0.4; set(get(p_98625, NM(0), SITE(165189)), NM(163), Value(t251961), SITE(165190)); t251961; });
(void)({ const Value t251962 = p_98625; ({ const Value t251963[] = {Value(0.27), Value(0.27), Value(0.042), Value(0.3), Value(5.9), TX(5933), Value(0.006)}; invoke(t251962, NM(158), SITE(165191), t251963, uint32_t(7)); }); });
(void)({ const double t251964 = 1.0; set(get(p_98625, NM(0), SITE(165192)), NM(163), Value(t251964), SITE(165193)); t251964; });
(void)({ const Value t251965 = p_98625; ({ const Value t251966[] = {Value(1.27), Value(0.1), Value(function(w18664, "", 1, {}, 2))}; invoke(t251965, NM(410), SITE(165194), t251966, uint32_t(3)); }); });
(void)({ const Value t251967 = p_98625; ({ const Value t251968[] = {listed({listed({Value(0.12), Value(0.06)}), listed({Value(0.2), Value(0.1)}), listed({Value(0.3), Value(0.055)}), listed({Value(0.4), Value(0.07)})}), TX(3908), Value(0.004)}; invoke(t251967, NM(168), SITE(165195), t251968, uint32_t(3)); }); });
(void)({ const Value t251969 = p_98625; ({ const Value t251970[] = {Value(0.4), Value(0.07), Value(function(w18665, "", 1, {}, 2)), Value(0.25)}; invoke(t251969, NM(410), SITE(165196), t251970, uint32_t(4)); }); });
return undefined;
}
// function 159049
Value w18685(const Call& c) { (void)c;     Value p4_98685 = c[0]; 
return ({ const Value t252151 = p4_98685; ({ const Value t252152[] = {listed({listed({Value((-0.03)), Value(0.05)}), listed({Value(0.03), Value(0.05)}), listed({Value(0.045), Value(0.18)}), listed({Value((-0.045)), Value(0.18)})}), TX(6491), Value(0.0)}; invoke(t252151, NM(584), SITE(165287), t252152, uint32_t(3)); }); });
}
// function 159419
Value w18748(const Call& c) { Globals& G = *now_; (void)c;     Value p2_98845 = c[0]; 
(void)({ const Value t252670 = p2_98845; ({ const Value t252671[] = {Value((-0.03)), Value(0.0), Value(0.06), Value(0.1), TX(15925), G.INK21_5095, Value(0.01)}; invoke(t252670, NM(108), SITE(165456), t252671, uint32_t(7)); }); });
(void)({ const Value t252672 = p2_98845; ({ const Value t252673[] = {Value((-0.03)), Value(0.09), Value(0.06), Value(0.03), TX(3908), G.INK21_5095, Value(0.008)}; invoke(t252672, NM(108), SITE(165457), t252673, uint32_t(7)); }); });
return undefined;
}
// function 160167
Value w18882(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_99124 = c[0]; 
return ({ const Value t253730 = self; ({ const Value t253731[] = {c2_99124}; invoke(t253730, NM(1363), SITE(166459), t253731, uint32_t(1)); }); });
}
// function 160171
Value w18884(const Call& c) { Globals& G = *now_; (void)c;     Value x_99126 = c[0]; 
return glue({TX(16049), (truthy(get(x_99126, NM(838), SITE(166465))) ? TX(3120) : (truthy(get(x_99126, NM(919), SITE(166464))) ? TX(4593) : TX(26))), TX(16050), (truthy(get(x_99126, NM(838), SITE(166467))) ? TX(3120) : (truthy(get(x_99126, NM(919), SITE(166466))) ? TX(4532) : TX(16051))), TX(4440), (truthy(get(x_99126, NM(838), SITE(166469))) ? TX(16052) : (truthy(get(x_99126, NM(919), SITE(166468))) ? TX(16053) : TX(16054))), TX(16040), ({ const Value t253737[] = {get(x_99126, NM(18), SITE(166470))}; call(G.h3_5140, undefined, t253737, uint32_t(1)); }), TX(15494), (truthy(get(x_99126, NM(838), SITE(166472))) ? TX(26) : ({ const Value t253738[] = {get(x_99126, NM(272), SITE(166471))}; call(G.h3_5140, undefined, t253738, uint32_t(1)); })), TX(16055)});
}
// function 160193
Value w18895(const Call& c) { (void)c;   const Value i_99150 = c.fn->held_()[0];  Value c2_99151 = c[0]; 
return Value(equal(get(c2_99151, NM(92), SITE(166505)), i_99150));
}
// track2 160452
Value w18989(const Call& c) { Globals& G = *now_; (void)c;     Value i_99344 = c[0]; 
Value c2_99345 = element(G.cars5_5153, i_99344); Value d_99346 = ({ Value t254444 = get(c2_99345, NM(1320), SITE(167170)); element(t254444, get(G.S36_5175, NM(1320), SITE(167171))); });
return made(SHAPE(2628), {get(({ Value t254445 = G.DIST2_110; element(t254445, get(G.S36_5175, NM(1320), SITE(167172))); }), NM(200), SITE(167173)), Value(({ Value t254451 = get(d_99346, NM(2236), SITE(167174)); (num(t254451) * num(({ const Value t254450 = ({ const bool t254449 = equal(get(G.S36_5175, NM(1000), SITE(167175)), TX(15)); !t254449 ? Value(t254449) : ({ Value t254447; t254447 = get(({ const Value t254448 = G.place7_5176; if (t254448.none()) goto L254446; get(t254448, NM(342), SITE(167176)); }), NM(398), SITE(167177)); L254446: t254447; }); }); truthy(t254450) ? t254450 : Value(1.0); }))); })), get(d_99346, NM(1811), SITE(167178)), get(d_99346, NM(1907), SITE(167179)), get(d_99346, NM(1299), SITE(167180)), get(c2_99345, NM(2286), SITE(167181)), get(c2_99345, NM(3841), SITE(167182)), get(c2_99345, NM(2296), SITE(167183))});
}
// nosOn 161100
Value w19034(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((less(get(get(get(G.S36_5175, NM(910), SITE(167526)), NM(2018), SITE(167527)), NM(1953), SITE(167528)), Value(0.0), 1) && !truthy(call(G.off2_5259, undefined, nullptr, uint32_t(0)))) && !(equal(get(G.S36_5175, NM(1000), SITE(167529)), TX(15)) && equal(call(G.phase_5274, undefined, nullptr, uint32_t(0)), Value(0.0)))));
}
// function 161724
Value w19186(const Call& c) { (void)c;     Value q2_99570 = c[0]; 
return element(q2_99570, 1.0);
}
// sound 161763
Value w19200(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t255618[] = {made(SHAPE(2634), {({ Obj* t255619 = object(1); copyInto(t255619, G.MIX2_5171); Value{t255619}; }), Value(0.9), Value(0.0), ({ Obj* t255620 = object(1); copyInto(t255620, G.TALKS_5174); Value{t255620}; }), Value(0.0)})}; call(G.put4_5335, undefined, t255618, uint32_t(1)); });
(void)({ const Value t255621 = G.pa_5157; ({ const Value t255622[] = {get(G.S36_5175, NM(2225), SITE(168289))}; invoke(t255621, NM(2263), SITE(168290), t255622, uint32_t(1)); }); });
(void)f5656();
return undefined;
}
// function 161801
Value w19221(const Call& c) { Globals& G = *now_; (void)c;     Value k_99605 = c[0]; 
return Value(({ Value t255707 = element(get(G.S36_5175, NM(1015), SITE(168371)), k_99605); equal(t255707, element(G.SPEED_70, k_99605)); }));
}
// function 162433
Value w19350(const Call& c) { (void)c;   const Value c2_99697 = c.fn->held_()[0];   
return ({ const Value t256244 = c2_99697; invoke(t256244, NM(3827), SITE(168806), nullptr, uint32_t(0)); });
}
void endOf34() {}
extern const Place PLACES34[] = {{(const void*)f72, "shadows.js:40 half5"},
{(const void*)f156, "germanyview.js:10 timber"}, {(const void*)w156, "germanyview.js:10 timber"},
{(const void*)w163, "germanyview.js:107 function"},
{(const void*)f214, "alpsview.js:114 foot7"},
{(const void*)w252, "germanyland.js:128 function"},
{(const void*)w261, "germanyland.js:146 function"},
{(const void*)w298, "road.js:135 function"},
{(const void*)w346, "road.js:38 function"},
{(const void*)f349, "road.js:43 room7"},
{(const void*)f376, "road.js:181 laneEnds"}, {(const void*)w376, "road.js:181 laneEnds"},
{(const void*)f490, "figure.js:151 put5"},
{(const void*)f497, "figure.js:152 bone2"}, {(const void*)w497, "figure.js:152 bone2"},
{(const void*)w572, "figure.js:197 jack"},
{(const void*)w596, "figure.js:200 harp"},
{(const void*)w722, "stationroom.js:15 function"},
{(const void*)w875, "stationlocal.js:61 function"},
{(const void*)w928, "stationlocal.js:94 function"},
{(const void*)w1071, "stationwild.js:19 function"},
{(const void*)w1138, "stationwild.js:53 function"},
{(const void*)g1151, "stationwild.js:55 function"}, {(const void*)w1151, "stationwild.js:55 function"},
{(const void*)w1199, "stationrest.js:16 function"},
{(const void*)g1323, "stationmoonrest.js:42 function"}, {(const void*)w1323, "stationmoonrest.js:42 function"},
{(const void*)w1336, "stationplays.js:36 function"},
{(const void*)w1404, "stationmoon.js:33 function"},
{(const void*)f1447, "roadsky.js:53 fly"},
{(const void*)f1517, "carpipes.js:34 tip"},
{(const void*)w1596, "carart.js:1345 function"},
{(const void*)w1651, "cloudpaint.js:28 heaps"},
{(const void*)f1717, "shopthings.js:70 engine"}, {(const void*)w1717, "shopthings.js:70 engine"},
{(const void*)w1756, "roadcut.js:30 function"},
{(const void*)w1774, "groundwork.js:16 function"},
{(const void*)f1792, "roadpaint.js:17 put5"},
{(const void*)w1836, "roadpaint.js:66 function"},
{(const void*)f1914, "lightview.js:28 cone"},
{(const void*)f2153, "roadview.js:154 turn4"}, {(const void*)w2153, "roadview.js:154 turn4"},
{(const void*)w2190, "roadview.js:181 function"},
{(const void*)f2235, "roadview.js:535 top2"},
{(const void*)w2242, "roadview.js:551 function"},
{(const void*)f2381, "nevadaland.js:40 strata"},
{(const void*)w2400, "nevadaland.js:64 function"},
{(const void*)w2498, "nevadacity.js:155 function"},
{(const void*)f2574, "africaview.js:139 y"},
{(const void*)w2604, "africamarket.js:66 function"},
{(const void*)f2634, "asiaview.js:109 r"}, {(const void*)w2634, "asiaview.js:109 r"},
{(const void*)w2716, "asiaplaces.js:71 function"},
{(const void*)f2783, "africaplaces.js:104 r"}, {(const void*)w2783, "africaplaces.js:104 r"},
{(const void*)f2811, "floridaview.js:91 lev"},
{(const void*)f2922, "moonlock.js:58 down5"},
{(const void*)w2943, "moontown.js:142 function"},
{(const void*)w3019, "mooncity.js:110 function"},
{(const void*)w3145, "moonsky.js:11 before"},
{(const void*)w3276, "dreamview.js:172 function"},
{(const void*)f3308, "japankit.js:168 wood4"},
{(const void*)w3396, "japantokyo.js:166 function"},
{(const void*)w3513, "japansights.js:90 function"},
{(const void*)f3598, "coarse.js:47 W8"},
{(const void*)f3682, "fans.js:9 fan2"},
{(const void*)w3698, "sites.js:135 fields"},
{(const void*)w3712, "sites.js:158 function"},
{(const void*)w3772, "form3.js:29 function"},
{(const void*)f3819, "form3.js:135 p"},
{(const void*)w3846, "form3.js:114 function"},
{(const void*)f3904, "houses.js:19 land"},
{(const void*)f3919, "houses.js:33 up6"},
{(const void*)w3956, "meet.js:10 blind"},
{(const void*)f4054, "cliffs.js:13 W8"},
{(const void*)w4064, "wetland.js:10 function"},
{(const void*)f4081, "skin.js:10 at14"},
{(const void*)f4161, "solid.js:34 tile"},
{(const void*)f4170, "solid.js:39 uH"}, {(const void*)w4170, "solid.js:39 uH"},
{(const void*)f4200, "solid.js:61 pipe6"},
{(const void*)f4216, "solid.js:69 fore2"},
{(const void*)f4305, "traffic.js:27 at14"},
{(const void*)w4321, "traffic.js:57 function"},
{(const void*)w4416, "sides.js:10 function"},
{(const void*)f4556, "builder.js:107 page4"}, {(const void*)w4556, "builder.js:107 page4"},
{(const void*)w4623, "builder.js:57 idle"},
{(const void*)w4658, "career.js:170 function"},
{(const void*)w4703, "career.js:349 function"},
{(const void*)w4798, "career.js:750 function"},
{(const void*)f4959, "shopcar.js:53 lift3"},
{(const void*)f5009, "shopunder.js:46 at14"}, {(const void*)w5009, "shopunder.js:46 at14"},
{(const void*)w5021, "shopollie.js:53 function"},
{(const void*)w5023, "shopollie.js:55 function"},
{(const void*)w5173, "shophome.js:64 function"},
{(const void*)w5303, "shopshed.js:219 fx"},
{(const void*)w5334, "shopshed.js:254 function"},
{(const void*)w5392, "shopshed.js:301 function"},
{(const void*)w5466, "shopacts.js:76 function"},
{(const void*)w5509, "shopacts.js:162 function"},
{(const void*)f5534, "shopvoice.js:76 talk2"},
{(const void*)w5536, "shopvoice.js:79 function"},
{(const void*)w5567, "shopdeal.js:97 at"},
{(const void*)w5628, "shopbig.js:74 function"},
{(const void*)f5645, "main.js:43 describe"}, {(const void*)w5645, "main.js:43 describe"},
{(const void*)f5660, "main.js:92 endTrial"},
{(const void*)w5847, "motion.js:111 whirlUp"},
{(const void*)w5883, "draw.js:57 end"},
{(const void*)w5887, "draw.js:79 function"},
{(const void*)w5970, "draw.js:241 function"},
{(const void*)w5973, "draw.js:249 draw"},
{(const void*)w6116, "dials2.js:351 back"},
{(const void*)f6172, "dials.js:35 X"},
{(const void*)w6193, "dials.js:72 screw"},
{(const void*)w6282, "dials.js:282 live"},
{(const void*)w6322, "dials.js:355 live"},
{(const void*)w6367, "dials.js:398 X"},
{(const void*)f6639, "germanydom.js:66 p"},
{(const void*)w6772, "germanysights.js:6 function"},
{(const void*)f6907, "germanyland.js:70 on13"}, {(const void*)w6907, "germanyland.js:70 on13"},
{(const void*)f6917, "germanyland.js:111 a2"},
{(const void*)w6937, "germanyregions.js:7 winter"},
{(const void*)w7008, "germanylittles.js:91 function"},
{(const void*)w7049, "europe.js:99 function"},
{(const void*)w7078, "roadcars.js:18 function"},
{(const void*)w7113, "roadhorn.js:28 step"},
{(const void*)w7242, "roadroom.js:13 rate"},
{(const void*)w7456, "figure.js:105 downdog"},
{(const void*)w7527, "wildkin.js:137 monkey"},
{(const void*)w7595, "roadside.js:96 verge_"},
{(const void*)w7597, "roadyard.js:12 inner"},
{(const void*)g7648, "stationroom.js:37 sit"}, {(const void*)w7648, "stationroom.js:37 sit"},
{(const void*)w7722, "roadstop.js:182 merge"},
{(const void*)w7790, "stationrest.js:37 truck"},
{(const void*)w7915, "stationlife.js:50 look"},
{(const void*)w7929, "stationlife.js:73 p"},
{(const void*)w7953, "stationlife.js:105 z"},
{(const void*)w7965, "stationlife.js:111 step"},
{(const void*)w7968, "stationlife.js:113 follow"},
{(const void*)w8026, "stationlife.js:187 function"},
{(const void*)w8086, "stationlife.js:253 dirt"},
{(const void*)w8340, "shopthings.js:1 drum"},
{(const void*)w8341, "shopthings.js:1 ease"},
{(const void*)w8404, "roadage.js:67 looks"},
{(const void*)w8458, "roadage.js:139 dirt2"},
{(const void*)w8513, "cloudpaint.js:147 fall"},
{(const void*)w8570, "clouds.js:157 paper"},
{(const void*)w8589, "weather.js:67 field"},
{(const void*)w8680, "wild.js:139 function"},
{(const void*)w8787, "shopthings.js:47 lying"},
{(const void*)w8804, "shopthings.js:87 silencer"},
{(const void*)w9024, "roadview.js:85 tan"},
{(const void*)w9026, "roadview.js:89 at"},
{(const void*)w9057, "roadview.js:123 function"},
{(const void*)w9058, "roadview.js:123 function"},
{(const void*)w9061, "roadview.js:129 function"},
{(const void*)w9219, "alpsland.js:27 function"},
{(const void*)w9231, "alpsland.js:61 function"},
{(const void*)w9406, "nevadaview.js:159 function"},
{(const void*)w9410, "nevadaview.js:166 function"},
{(const void*)w9662, "nevadasights.js:29 function"},
{(const void*)w9734, "nevadasights.js:115 lakesail"},
{(const void*)w9765, "nevadasights.js:153 pivot"},
{(const void*)w9798, "nevadalittles.js:21 umbrella3"},
{(const void*)w9903, "nevadalittles.js:151 blast"},
{(const void*)w9905, "nevadalittles.js:154 digteam"},
{(const void*)w9978, "nevadacity.js:88 rimpoint"},
{(const void*)w10018, "africaplants.js:3 set5"},
{(const void*)w10062, "africaplants.js:32 function"},
{(const void*)w10094, "africalittles.js:4 straight2"},
{(const void*)w10115, "africalittles.js:36 warthogs"},
{(const void*)w10194, "africalittles.js:97 devil"},
{(const void*)w10210, "africaview.js:17 function"},
{(const void*)w10219, "africaview.js:26 function"},
{(const void*)w10466, "asiaview.js:210 pagoda"},
{(const void*)w10492, "asiaview.js:279 squid"},
{(const void*)w10551, "asiaview.js:369 liondance"},
{(const void*)w10570, "asiaplaces.js:8 PT"},
{(const void*)f10618, "asiaplaces.js:184 gable"},
{(const void*)w10678, "asiaplaces.js:260 B4"},
{(const void*)w10753, "africaplaces.js:168 function"},
{(const void*)w10804, "africa.js:8 rgb3"},
{(const void*)w10842, "africa.js:77 dry"},
{(const void*)w10858, "africa.js:137 species"},
{(const void*)w10947, "asia.js:5 early"},
{(const void*)w11061, "floridaview.js:168 marina"},
{(const void*)w11172, "floridaview.js:294 pondfountain"},
{(const void*)w11219, "floridaplaces.js:145 starisle"},
{(const void*)w11256, "floridaplaces.js:183 brickfort"},
{(const void*)w11445, "florida.js:84 function"},
{(const void*)w11467, "moonlock.js:12 row3"},
{(const void*)w11736, "moonsky.js:62 lamp6"},
{(const void*)f11838, "moonstation.js:71 mat5"}, {(const void*)w11838, "moonstation.js:71 mat5"},
{(const void*)w11842, "moonstation.js:72 function"},
{(const void*)w11924, "dreamview.js:190 function"},
{(const void*)w12011, "japankit.js:105 function"},
{(const void*)w12086, "japantowns.js:14 brackets"},
{(const void*)w12127, "japanplaces.js:36 factoryhall"},
{(const void*)w12132, "japanplaces.js:39 function"},
{(const void*)w12174, "japanplaces.js:80 redbridge"},
{(const void*)w12182, "japanplaces.js:92 boat3"},
{(const void*)w12192, "japanroad.js:10 deckAt2"},
{(const void*)w12211, "japanlittles.js:30 mast3"},
{(const void*)w12278, "japanlittles.js:104 buskers"},
{(const void*)w12321, "japanlittles.js:147 kamakura"},
{(const void*)w12420, "stamps.js:15 breathe"},
{(const void*)w12441, "stamps.js:37 clip"},
{(const void*)f12508, "rails.js:76 side7"},
{(const void*)f12514, "rails.js:90 p"},
{(const void*)w12592, "sites.js:118 up"},
{(const void*)w12738, "moon.js:79 function"},
{(const void*)w12758, "moon.js:100 function"},
{(const void*)w12803, "moon.js:134 function"},
{(const void*)w12806, "moon.js:138 function"},
{(const void*)w12814, "moon.js:140 function"},
{(const void*)w12845, "moon.js:146 function"},
{(const void*)f12877, "moon.js:158 P14"},
{(const void*)w13001, "lineup.js:34 step"},
{(const void*)w13066, "scene.js:26 drop"},
{(const void*)w13226, "scene.js:167 function"},
{(const void*)w13279, "scene.js:242 terrace"},
{(const void*)w13291, "scene.js:252 at14"},
{(const void*)w13454, "traffic.js:138 over"},
{(const void*)w13537, "traffic.js:285 nose"},
{(const void*)w13559, "traffic.js:316 function"},
{(const void*)w13600, "traffic.js:406 lamps"},
{(const void*)w13609, "traffic.js:421 nose"},
{(const void*)w13642, "traffic.js:470 function"},
{(const void*)w13703, "traffic.js:587 mooncar"},
{(const void*)w13740, "traffic.js:642 first"},
{(const void*)w13905, "young.js:134 draw"},
{(const void*)w14017, "street.js:325 rear"},
{(const void*)w14134, "cars3.js:81 bonnet"},
{(const void*)f14150, "cars3.js:215 p"},
{(const void*)w14315, "hoods.js:102 draw"},
{(const void*)w14397, "maker.js:25 car3"},
{(const void*)w14476, "moonview.js:44 constructor"},
{(const void*)w14494, "moonview.js:72 function"},
{(const void*)w14553, "others.js:45 function"},
{(const void*)w14572, "fall.js:31 constructor"},
{(const void*)w14704, "clocks.js:140 on"},
{(const void*)w14804, "room.js:49 pillar"},
{(const void*)w14998, "scene.js:130 shrug"},
{(const void*)w15009, "scene.js:141 heads"},
{(const void*)w15053, "scene.js:279 reset"},
{(const void*)w15091, "scene.js:404 fetchCap"},
{(const void*)w15165, "crash.js:15 on"},
{(const void*)w15200, "crash.js:122 function"},
{(const void*)w15223, "ride.js:44 clocks"},
{(const void*)w15284, "order.js:4 function"},
{(const void*)w15394, "crowd.js:67 function"},
{(const void*)w15572, "surroundlife.js:95 function"},
{(const void*)w15728, "surround.js:49 function"},
{(const void*)w15817, "surround.js:142 function"},
{(const void*)w15929, "surround.js:288 function"},
{(const void*)w16121, "announcer.js:70 function"},
{(const void*)w16183, "stage.js:118 function"},
{(const void*)w16287, "venue.js:115 function"},
{(const void*)w16290, "venue.js:118 glow"},
{(const void*)w16299, "roaddock.js:17 wish"},
{(const void*)w16300, "roaddock.js:19 constructor"},
{(const void*)w16497, "career.js:13 function"},
{(const void*)w16501, "career.js:16 an"},
{(const void*)w16543, "career.js:194 baseOf2"},
{(const void*)w16655, "career.js:455 function"},
{(const void*)w16673, "career.js:461 function"},
{(const void*)w16716, "career.js:517 hear"},
{(const void*)w16721, "career.js:518 function"},
{(const void*)w16734, "career.js:521 function"},
{(const void*)w16792, "career.js:590 dial"},
{(const void*)w16902, "career.js:927 function"},
{(const void*)w16929, "career.js:935 garage"},
{(const void*)w16969, "career.js:960 function"},
{(const void*)w16982, "career.js:968 table"},
{(const void*)w17063, "shoprudy.js:1 planks"},
{(const void*)w17077, "shoprudy.js:61 function"},
{(const void*)f17127, "shopcar.js:28 sheet9"},
{(const void*)w17198, "shopollie.js:1 RARE"},
{(const void*)w17317, "shopollie.js:120 key4"},
{(const void*)w17379, "shopollie.js:188 at"},
{(const void*)w17466, "shopdrive.js:69 lift5"},
{(const void*)w17525, "shophome.js:90 function"},
{(const void*)w17567, "shophome.js:131 function"},
{(const void*)w17586, "shophome.js:137 at"},
{(const void*)w17653, "shopshed.js:67 still"},
{(const void*)w17679, "shopshed.js:101 function"},
{(const void*)w17727, "shopshed.js:178 function"},
{(const void*)w17847, "shoplife.js:37 function"},
{(const void*)w18003, "shop.js:35 step"},
{(const void*)w18005, "shop.js:39 function"},
{(const void*)w18039, "shop.js:71 state"},
{(const void*)w18053, "shop.js:92 function"},
{(const void*)w18073, "shop.js:107 bonnet"},
{(const void*)w18090, "shop.js:117 function"},
{(const void*)w18325, "firstplaces.js:124 function"},
{(const void*)w18330, "firstplaces.js:142 box"},
{(const void*)w18358, "firstevening.js:32 hand3"},
{(const void*)w18392, "firstevening.js:94 place"},
{(const void*)w18433, "firstevening.js:172 notes"},
{(const void*)w18569, "lastweek.js:91 shine"},
{(const void*)w18616, "weekcard.js:79 live"},
{(const void*)w18661, "weekcard.js:109 live"},
{(const void*)w18663, "weekcard.js:112 back"},
{(const void*)w18685, "weekcard.js:124 function"},
{(const void*)w18748, "weekcard.js:168 function"},
{(const void*)w18882, "careerview.js:154 function"},
{(const void*)w18884, "careerview.js:156 function"},
{(const void*)w18895, "careerview.js:166 function"},
{(const void*)w18989, "main.js:35 track2"},
{(const void*)w19034, "main.js:204 nosOn"},
{(const void*)w19186, "main.js:333 function"},
{(const void*)w19200, "main.js:349 sound"},
{(const void*)w19221, "main.js:353 function"},
{(const void*)w19350, "main.js:446 function"},
{(const void*)endOf34, nullptr}};
extern const size_t PLACED34 = sizeof PLACES34 / sizeof(Place);
