#include "game.hpp"
// one 7474
Value f27(Value w_6834, Value c2_6835, double f3_6836, double j_6837, Value side7_6838, Value time_6839, Value a2_6840, Value b_6841, Value q2_6842, Value out9_6843) { Globals& G = *now_; 
Value T4_6845 = ({ const Value t273[] = {c2_6835}; call(G.townOf_226, undefined, t273, uint32_t(1)); }); double s0_6846 = (f3_6836 * G.FIELD_217); double L3_6847 = (50.0 + (110.0 * Jpow(num(f28(0.0, w_6834, side7_6838, f3_6836, j_6837)), 2.0))); double x02_6848 = ((s0_6846 + ({ double t274 = G.FIELD_217; (t274 * num(f28(1.0, w_6834, side7_6838, f3_6836, j_6837))); })) - (L3_6847 / 2.0)); double x12_6849 = (x02_6848 + L3_6847);
if ((less(Value(x12_6849), a2_6840, 0) || less(Value(x02_6848), b_6841, 1))) {
return undefined;
}
if (truthy(({ const Value t275 = T4_6845; !truthy(t275) ? t275 : Value((less(Value(x02_6848), add(get(T4_6845, NM(64), SITE(224)), Value(8.0)), 0) || (x12_6849 > (num(get(T4_6845, NM(65), SITE(225))) - 8.0)))); }))) {
return undefined;
}
for (Walk t276(({ const Value t277 = w_6834; ({ const Value t278[] = {Value((x02_6848 - 150.0)), Value((x12_6849 + 150.0))}; invoke(t277, NM(73), SITE(226), t278, uint32_t(2)); }); })); t276.next();) { Value i_6867 = t276.now();
{
if ((((((equal(get(i_6867, NM(9), SITE(227)), TX(44)) || equal(get(i_6867, NM(9), SITE(228)), TX(45))) || equal(get(i_6867, NM(9), SITE(229)), TX(46))) || equal(get(i_6867, NM(9), SITE(230)), TX(47))) && less(get(i_6867, NM(64), SITE(231)), Value((x12_6849 + 6.0)), 0)) && less(({ const Value t281 = get(i_6867, NM(65), SITE(232)); !t281.none() ? t281 : ({ Value t280 = get(i_6867, NM(64), SITE(233)); add(t280, ({ const Value t279 = get(i_6867, NM(11), SITE(234)); truthy(t279) ? t279 : Value(0.0); })); }); }), Value((x02_6848 - 6.0)), 1))) {
return undefined;
}
if (((less(side7_6838, Value(0.0), 1) && (equal(get(i_6867, NM(9), SITE(235)), TX(17)) || equal(get(i_6867, NM(9), SITE(236)), TX(18)))) && (std::fabs((num(get(i_6867, NM(64), SITE(237))) - ((x02_6848 + x12_6849) / 2.0))) < ((L3_6847 / 2.0) + 95.0)))) {
return undefined;
}
}
}
Value what_6850 = f28(2.0, w_6834, side7_6838, f3_6836, j_6837); bool front6_6851 = less(f28(3.0, w_6834, side7_6838, f3_6836, j_6837), Value(0.5), 0); double id_6852 = (((f3_6836 * 16.0) + j_6837) + (less(side7_6838, Value(0.0), 1) ? 8.0 : 0.0)); double n3_6853 = std::floor(({ Value t282 = f28(4.0, w_6834, side7_6838, f3_6836, j_6837); (num(t282) * G.KINDS_216); })); bool kid3_6854 = (Jmod(n3_6853, 8.0) == 7.0);


if (less(what_6850, Value(0.2), 0)) {
{
double X2_6876 = (x02_6848 + (L3_6847 * num(f28(5.0, w_6834, side7_6838, f3_6836, j_6837))));
if ((less(Value(X2_6876), a2_6840, 0) || less(Value(X2_6876), b_6841, 1))) {
return undefined;
}
bool pair3_6877 = less(f28(6.0, w_6834, side7_6838, f3_6836, j_6837), Value(0.62), 0); Value m4_6878 = f28(7.0, w_6834, side7_6838, f3_6836, j_6837);
(void)f30(X2_6876, m4_6878, made(SHAPE(3), {(pair3_6877 ? TX(48) : ({ Value t283 = listed({TX(49), TX(50), TX(51)}); element(t283, double(i32((num(f28(8.0, w_6834, side7_6838, f3_6836, j_6837)) * 3.0)) | i32(0.0))); })), Value(1.0)}), out9_6843, side7_6838, n3_6853, id_6852, w_6834, front6_6851, q2_6842);
if (pair3_6877) {
(void)f30((X2_6876 + 0.95), m4_6878, made(SHAPE(4), {TX(50), Value((-1.0)), Value(({ double t284 = ((n3_6853 + 3.0) + double(i32((num(f28(9.0, w_6834, side7_6838, f3_6836, j_6837)) * 9.0)) | i32(0.0))); Jmod(t284, G.KINDS_216); })), Value((id_6852 + 0.5))}), out9_6843, side7_6838, n3_6853, id_6852, w_6834, front6_6851, q2_6842);
}
return undefined;
}
}
Value v_6857 = (kid3_6854 ? Value(1.15) : ({ const Value t285[] = {Value(1.05), Value(1.6), f28(5.0, w_6834, side7_6838, f3_6836, j_6837)}; call(G.mix_26, undefined, t285, uint32_t(3)); })); double trip3_6858 = (L3_6847 / num(v_6857)); double u_6859 = Jmod(({ double t286 = (num(time_6839) / trip3_6858); (t286 + (num(f28(6.0, w_6834, side7_6838, f3_6836, j_6837)) * 2.0)); }), 2.0); double dir_6860 = ((u_6859 < 1.0) ? 1.0 : (-1.0)); double k_6861 = ((u_6859 < 1.0) ? u_6859 : (2.0 - u_6859)); double X_6862 = (x02_6848 + (L3_6847 * k_6861));
if ((less(Value(X_6862), a2_6840, 0) || less(Value(X_6862), b_6841, 1))) {
return undefined;
}
double kk_6863 = (kid3_6854 ? 0.66 : 1.0); Value m3_6864 = f28(8.0, w_6834, side7_6838, f3_6836, j_6837); double walk4_6865 = ((((Jmod(u_6859, 1.0) * L3_6847) / (0.72 * kk_6863)) * M_PI) + (num(f28(9.0, w_6834, side7_6838, f3_6836, j_6837)) * 6.0));
(void)f30(X_6862, m3_6864, made(SHAPE(5), {Value(dir_6860), Value(walk4_6865), TX(52)}), out9_6843, side7_6838, n3_6853, id_6852, w_6834, front6_6851, q2_6842);
if (less(what_6850, Value(0.86), 1)) {
(void)({ Value t287 = (less(m3_6864, Value(0.5), 1) ? Value((num(m3_6864) - 0.17)) : add(m3_6864, Value(0.17))); f30((X_6862 - (dir_6860 * 0.25)), t287, made(SHAPE(6), {Value(dir_6860), Value((walk4_6865 + 1.1)), TX(52), Value(Jmod((n3_6853 + 5.0), G.KINDS_216)), Value((id_6852 + 0.5))}), out9_6843, side7_6838, n3_6853, id_6852, w_6834, front6_6851, q2_6842); });
}
return undefined;
}
// timber 9542
Value f156(Value K_7967, Value x_7968, Value y_7969, Value m3_7970, Value o_7971) { Globals& G = *now_; 
const Value t2001 = K_7967; needObject(t2001); Value c2_7972 = get(t2001, NM(110), SITE(1369)); Value mat5_7974 = ({ const Value t2003 = get(o_7971, NM(206), SITE(1370)); truthy(t2003) ? t2003 : ({ const Value t2002[] = {K_7967}; call(G.near_346, undefined, t2002, uint32_t(1)); }); }); Value w_7975 = ({ const Value t2004 = get(o_7971, NM(30), SITE(1371)); truthy(t2004) ? t2004 : Value(9.0); }); Value fl_7976 = ({ const Value t2005 = get(o_7971, NM(232), SITE(1372)); truthy(t2005) ? t2005 : Value(2.0); }); double H1_7977 = 2.9; double H6_7978 = (H1_7977 + ((num(fl_7976) - 1.0) * 2.7)); double rise_7979 = (num(w_7975) * (0.5 + (0.1 * num(f157(1.0, o_7971))))); bool all6_7980 = less(m3_7970, Value(3.0), 1); Value P14_7981 = ({ const Value t2006[] = {K_7967, x_7968, y_7969, m3_7970, ({ const Value t2007 = get(o_7971, NM(205), SITE(1373)); truthy(t2007) ? t2007 : get(K_7967, NM(205), SITE(1374)); })}; call(G.pen_347, undefined, t2006, uint32_t(5)); }); Value wall4_7982 = ({ const Value t2008[] = {({ Value t2010 = listed({listed({Value(222.0), Value(212.0), Value(188.0)}), listed({Value(214.0), Value(206.0), Value(192.0)}), listed({Value(204.0), Value(178.0), Value(128.0)}), listed({Value(196.0), Value(166.0), Value(146.0)})}); element(t2010, (({ Value t2009 = get(o_7971, NM(256), SITE(1376)); !equal(t2009, ({ 0.0; undefined; })); }) ? Jmod((Jmod(num(get(o_7971, NM(256), SITE(1375))), 4.0) + 4.0), 4.0) : double(i32((num(f157(2.0, o_7971)) * 4.0)) | i32(0.0)))); })}; call(mat5_7974, undefined, t2008, uint32_t(1)); }); Value wood4_7983 = ({ const Value t2011[] = {({ Value t2013 = listed({listed({Value(84.0), Value(58.0), Value(44.0)}), listed({Value(70.0), Value(56.0), Value(50.0)}), listed({Value(112.0), Value(60.0), Value(46.0)})}); element(t2013, (({ Value t2012 = get(o_7971, NM(256), SITE(1378)); !equal(t2012, ({ 0.0; undefined; })); }) ? Jmod((Jmod(num(get(o_7971, NM(256), SITE(1377))), 3.0) + 3.0), 3.0) : double(i32((num(f157(3.0, o_7971)) * 3.0)) | i32(0.0)))); })}; call(mat5_7974, undefined, t2011, uint32_t(1)); }); Value ground4_7984 = ({ const Value t2014[] = {({ Value t2015 = listed({listed({Value(176.0), Value(164.0), Value(146.0)}), listed({Value(150.0), Value(134.0), Value(120.0)}), listed({Value(206.0), Value(196.0), Value(176.0)})}); element(t2015, double(i32((num(f157(4.0, o_7971)) * 3.0)) | i32(0.0))); })}; call(mat5_7974, undefined, t2014, uint32_t(1)); });
(void)({ const double t2016 = (all6_7980 ? 1.0 : 0.7); set(c2_7972, NM(144), Value(t2016), SITE(1379)); t2016; });
(void)({ const Value t2017 = P14_7981; ({ const Value t2018[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H1_7977)}), listed({w_7975, Value(H1_7977)}), listed({w_7975, Value((-0.3))})}), ground4_7984}; invoke(t2017, NM(211), SITE(1380), t2018, uint32_t(2)); }); });
(void)({ const Value t2019 = P14_7981; ({ const Value t2020[] = {listed({listed({Value(0.0), Value(H1_7977)}), listed({Value(0.0), Value(H6_7978)}), listed({Value((num(w_7975) / 2.0)), Value((H6_7978 + rise_7979))}), listed({w_7975, Value(H6_7978)}), listed({w_7975, Value(H1_7977)})}), wall4_7982}; invoke(t2019, NM(211), SITE(1381), t2020, uint32_t(2)); }); });
double n3_7985 = Jmax(3.0, Jround((num(w_7975) / 1.9))); double g_7986 = (num(w_7975) / n3_7985); Value l_7987 = Value(array());
{ double b_7994 = H1_7977;
for (; (b_7994 < (H6_7978 + (rise_7979 * 0.8))); (void)(b_7994 = ({ double t2021 = b_7994; (t2021 + ((b_7994 < H6_7978) ? 2.7 : (rise_7979 * 0.42))); }))) {
(void)({ const Value t2023 = l_7987; ({ const Value t2024[] = {listed({listed({Value(f158(b_7994, H6_7978, rise_7979, w_7975)), Value(b_7994)}), listed({Value((num(w_7975) - f158(b_7994, H6_7978, rise_7979, w_7975))), Value(b_7994)})})}; invoke(t2023, NM(5), SITE(1382), t2024, uint32_t(1)); }); });
} }
if (less(m3_7970, Value(0.9), 1)) {
{
{ double e_7995 = 0.0;
for (; (e_7995 <= n3_7985); (e_7995 = (e_7995 + 1.0))) {
{
double a2_7996 = (e_7995 * g_7986); double top2_7997 = Jmin((H6_7978 + (rise_7979 * 0.92)), (H6_7978 + (rise_7979 * (1.0 - ({ double t2026 = std::fabs((a2_7996 - (num(w_7975) / 2.0))); (t2026 / (num(w_7975) / 2.0)); })))));
(void)({ const Value t2027 = l_7987; ({ const Value t2028[] = {listed({listed({Value(a2_7996), Value(H1_7977)}), listed({Value(a2_7996), Value(Jmax(H6_7978, top2_7997))})})}; invoke(t2027, NM(5), SITE(1383), t2028, uint32_t(1)); }); });
}
} }
}
}
if (less(m3_7970, Value(1.7), 1)) {
{ double f3_7998 = 1.0;
for (; less(Value(f3_7998), fl_7976, 0); (f3_7998 = (f3_7998 + 1.0))) {
{
double b_7999 = (H1_7977 + ((f3_7998 - 1.0) * 2.7));
(void)({ const Value t2030 = l_7987; ({ const Value t2031[] = {listed({listed({Value(0.0), Value((b_7999 + 1.9))}), listed({Value(g_7986), Value(b_7999)})}), listed({listed({w_7975, Value((b_7999 + 1.9))}), listed({Value((num(w_7975) - g_7986)), Value(b_7999)})})}; invoke(t2030, NM(5), SITE(1384), t2031, uint32_t(2)); }); });
if ((n3_7985 > 4.0)) {
{
double a2_8000 = ((1.0 + double(i32((num(f157((5.0 + f3_7998), o_7971)) * (n3_7985 - 3.0))) | i32(0.0))) * g_7986);
(void)({ const Value t2032 = l_7987; ({ const Value t2033[] = {listed({listed({Value(a2_8000), Value(b_7999)}), listed({Value((a2_8000 + g_7986)), Value((b_7999 + 1.1))})}), listed({listed({Value((a2_8000 + g_7986)), Value(b_7999)}), listed({Value(a2_8000), Value((b_7999 + 1.1))})})}; invoke(t2032, NM(5), SITE(1385), t2033, uint32_t(2)); }); });
}
}
(void)({ const Value t2034 = l_7987; ({ const Value t2035[] = {listed({listed({Value(0.0), Value((b_7999 + 1.1))}), listed({w_7975, Value((b_7999 + 1.1))})})}; invoke(t2034, NM(5), SITE(1386), t2035, uint32_t(1)); }); });
}
} }
}
(void)({ const Value t2036 = P14_7981; ({ const Value t2037[] = {l_7987, wood4_7983, Value((all6_7980 ? (0.2 * num(m3_7970)) : 0.8))}; invoke(t2036, NM(213), SITE(1387), t2037, uint32_t(3)); }); });
(void)({ const Value t2039 = ({ const Value t2038 = get(o_7971, NM(205), SITE(1388)); truthy(t2038) ? t2038 : get(K_7967, NM(205), SITE(1389)); }); set(c2_7972, NM(140), t2039, SITE(1390)); t2039; });
(void)({ const double t2040 = 0.7; set(c2_7972, NM(144), Value(t2040), SITE(1391)); t2040; });
if (less(m3_7970, Value(1.0), 1)) {
{
{ double f3_8001 = 1.0;
for (; less(Value(f3_8001), fl_7976, 0); (f3_8001 = (f3_8001 + 1.0))) {
{ double e_8002 = 0.0;
for (; (e_8002 < n3_7985); (e_8002 = (e_8002 + 1.0))) {
if (truthy(({ const double t2044 = double(i32(({ double t2043 = e_8002; (t2043 + f3_8001); })) & i32(1.0)); truthy(t2044) ? Value(t2044) : Value((n3_7985 < 4.0)); }))) {
(void)({ const Value t2045 = P14_7981; ({ const Value t2046[] = {Value(((e_8002 * g_7986) + (g_7986 * 0.22))), Value(((H1_7977 + ((f3_8001 - 1.0) * 2.7)) + 1.2)), Value((g_7986 * 0.56)), Value(1.1), ({ const Value t2047[] = {K_7967, ({ const Value t2048[] = {get(o_7971, NM(86), SITE(1392)), Value((20.0 + f3_8001)), Value(e_8002)}; call(G.hash_29, undefined, t2048, uint32_t(3)); })}; call(G.pane_348, undefined, t2047, uint32_t(2)); }), Value(all6_7980)}; invoke(t2045, NM(212), SITE(1393), t2046, uint32_t(6)); }); });
}
} }
} }
(void)({ const Value t2049 = P14_7981; ({ const Value t2050[] = {Value(((num(w_7975) / 2.0) - 0.45)), Value((H6_7978 + (rise_7979 * 0.12))), Value(0.9), Value(1.0), ({ const Value t2051[] = {K_7967, f157(30.0, o_7971)}; call(G.pane_348, undefined, t2051, uint32_t(2)); }), Value(all6_7980)}; invoke(t2049, NM(212), SITE(1394), t2050, uint32_t(6)); }); });
if (all6_7980) {
{
(void)({ const Value t2052 = P14_7981; ({ const Value t2053[] = {Value((num(w_7975) * 0.14)), Value(0.0), Value(1.1), Value(2.1), ({ const Value t2054[] = {listed({Value(88.0), Value(62.0), Value(46.0)})}; call(mat5_7974, undefined, t2054, uint32_t(1)); })}; invoke(t2052, NM(212), SITE(1395), t2053, uint32_t(5)); }); });
(void)({ const Value t2055 = P14_7981; ({ const Value t2056[] = {Value((num(w_7975) * 0.42)), Value(1.0), Value((num(w_7975) * 0.4)), Value(1.2), ({ const Value t2057[] = {K_7967, f157(31.0, o_7971)}; call(G.pane_348, undefined, t2057, uint32_t(2)); })}; invoke(t2055, NM(212), SITE(1396), t2056, uint32_t(5)); }); });
{ double f3_8003 = 1.0;
for (; less(Value(f3_8003), fl_7976, 0); (f3_8003 = (f3_8003 + 1.0))) {
if (((less(get(K_7967, NM(307), SITE(1397)), Value(0.3), 0) && less(get(get(K_7967, NM(154), SITE(1398)), NM(231), SITE(1399)), Value(0.1), 1)) && less(f157(33.0, o_7971), Value(0.6), 0))) {
{
{ double e_8004 = 0.0;
for (; (e_8004 < n3_7985); (e_8004 = (e_8004 + 1.0))) {
if (truthy(double(i32(({ double t2060 = e_8004; (t2060 + f3_8003); })) & i32(1.0)))) {
(void)({ const Value t2061 = P14_7981; ({ const Value t2062[] = {Value(((e_8004 * g_7986) + (g_7986 * 0.16))), Value(((H1_7977 + ((f3_8003 - 1.0) * 2.7)) + 0.98)), Value((g_7986 * 0.68)), Value(0.24), ({ const Value t2063[] = {listed({Value(190.0), Value(62.0), Value(66.0)})}; call(mat5_7974, undefined, t2063, uint32_t(1)); }), Value(false)}; invoke(t2061, NM(212), SITE(1400), t2062, uint32_t(6)); }); });
}
} }
}
}
} }
}
}
}
}
double th_7989 = 0.42; double k_7990 = (rise_7979 / (num(w_7975) / 2.0)); Value roof4_7991 = (less(get(K_7967, NM(307), SITE(1403)), Value(0.4), 1) ? ({ const Value t2064[] = {listed({Value(214.0), Value(221.0), Value(228.0)})}; call(mat5_7974, undefined, t2064, uint32_t(1)); }) : ({ const Value t2066 = ({ const Value t2065 = get(mat5_7974, NM(230), SITE(1401)); truthy(t2065) ? t2065 : mat5_7974; }); ({ const Value t2067[] = {(truthy(get(o_7971, NM(325), SITE(1402))) ? listed({Value(88.0), Value(92.0), Value(100.0)}) : ({ Value t2068 = listed({listed({Value(148.0), Value(78.0), Value(58.0)}), listed({Value(134.0), Value(70.0), Value(54.0)}), listed({Value(120.0), Value(74.0), Value(62.0)})}); element(t2068, double(i32((num(f157(6.0, o_7971)) * 3.0)) | i32(0.0))); }))}; call(t2066, undefined, t2067, uint32_t(1)); }); }));
(void)({ const double t2069 = (all6_7980 ? 1.0 : 0.7); set(c2_7972, NM(144), Value(t2069), SITE(1404)); t2069; });
(void)({ const Value t2070 = P14_7981; ({ const Value t2071[] = {listed({listed({Value((-0.55)), Value((H6_7978 - (0.55 * k_7990)))}), listed({Value((num(w_7975) / 2.0)), Value((H6_7978 + rise_7979))}), listed({add(w_7975, Value(0.55)), Value((H6_7978 - (0.55 * k_7990)))}), listed({add(w_7975, Value(0.55)), Value(((H6_7978 - (0.55 * k_7990)) + th_7989))}), listed({Value((num(w_7975) / 2.0)), Value(((H6_7978 + rise_7979) + (th_7989 * 1.5)))}), listed({Value((-0.55)), Value(((H6_7978 - (0.55 * k_7990)) + th_7989))})}), roof4_7991}; invoke(t2070, NM(211), SITE(1405), t2071, uint32_t(2)); }); });
if (less(m3_7970, Value(1.2), 1)) {
{
double a2_8005 = (num(w_7975) * 0.7); double b_8006 = (H6_7978 + (rise_7979 * 0.6));
(void)({ const Value t2072 = P14_7981; ({ const Value t2073[] = {Value(a2_8005), Value(b_8006), Value(0.7), Value(1.7), ({ const Value t2074[] = {listed({Value(150.0), Value(104.0), Value(84.0)})}; call(mat5_7974, undefined, t2074, uint32_t(1)); })}; invoke(t2072, NM(212), SITE(1406), t2073, uint32_t(5)); }); });
}
}
return undefined;
}
Value w156(const Call& c) { (void)c;  return Value(f156(c[0], c[1], c[2], c[3], c[4])); }
// long3 14785
Value f244(double a2_8680, double w2_8681, double H6_8682, double R3_8683, Value wall4_8684, Value roof4_8685, double hip_8686, Value walls2_8665, Value dim11_8659, Value css11_8652, Value mixc14_8653, Value K_8646, Value o_8650, Value L3_8654, Value c2_8651, Value X_8661, Value Yb_8662, Value x_8647, Value m3_8649, Value y_8648) { if (missing(hip_8686)) hip_8686 = 0.0; 
(void)({ const Value t3616 = walls2_8665; ({ const Value t3617[] = {listed({Value(a2_8680), Value(w2_8681), Value(H6_8682), Value(0.0)})}; invoke(t3616, NM(5), SITE(2313), t3617, uint32_t(1)); }); });
(void)({ Value t3618 = listed({listed({Value(a2_8680), Value(0.0)}), listed({Value(a2_8680), Value(H6_8682)}), listed({Value((a2_8680 + w2_8681)), Value(H6_8682)}), listed({Value((a2_8680 + w2_8681)), Value(0.0)})}); f243(t3618, f239(wall4_8684, css11_8652, mixc14_8653, K_8646, o_8650, L3_8654), c2_8651, X_8661, Yb_8662, x_8647, m3_8649, y_8648); });
(void)({ Value t3619 = listed({listed({Value((a2_8680 - 0.5)), Value((H6_8682 - 0.2))}), listed({Value((a2_8680 + hip_8686)), Value((H6_8682 + R3_8683))}), listed({Value(((a2_8680 + w2_8681) - hip_8686)), Value((H6_8682 + R3_8683))}), listed({Value(((a2_8680 + w2_8681) + 0.5)), Value((H6_8682 - 0.2))})}); f243(t3619, f240(roof4_8685, K_8646, dim11_8659, css11_8652, mixc14_8653, o_8650, L3_8654), c2_8651, X_8661, Yb_8662, x_8647, m3_8649, y_8648); });
return undefined;
}
// hold4 16995
Value f279(double q2_9011, double m3_8939, double lim9_8927, Value X_8937, Value H6_8943) { Globals& G = *now_; 
{ double i_9012 = 2.0;
for (; (i_9012 < (m3_8939 - 1.0)); (i_9012 = (i_9012 + 1.0))) {
{
double d_9013 = ((lim9_8927 * q2_9011) * ({ Value t4517 = element(X_8937, i_9012); (num(t4517) - num(element(X_8937, (i_9012 - 1.0)))); }));
(void)({ double t4520 = i_9012; ({ const Value t4519 = ({ const Value t4518[] = {element(H6_8943, i_9012), Value((num(element(H6_8943, (i_9012 - 1.0))) - d_9013)), add(element(H6_8943, (i_9012 - 1.0)), Value(d_9013))}; call(G.clamp_25, undefined, t4518, uint32_t(3)); }); put(H6_8943, Value(t4520), t4519); t4519; }); });
}
} }
{ double i_9014 = (m3_8939 - 2.0);
for (; (i_9014 > 1.0); (i_9014 = (i_9014 - 1.0))) {
{
double d_9015 = ((lim9_8927 * q2_9011) * ({ Value t4522 = element(X_8937, (i_9014 + 1.0)); (num(t4522) - num(element(X_8937, i_9014))); }));
(void)({ double t4525 = i_9014; ({ const Value t4524 = ({ const Value t4523[] = {element(H6_8943, i_9014), Value((num(element(H6_8943, (i_9014 + 1.0))) - d_9015)), add(element(H6_8943, (i_9014 + 1.0)), Value(d_9015))}; call(G.clamp_25, undefined, t4523, uint32_t(3)); }); put(H6_8943, Value(t4525), t4524); t4524; }); });
}
} }
return undefined;
}
// function 17125
Value w289(const Call& c) { (void)c;   const Value high4_8950 = c.fn->held_()[0]; const Value a2_9106 = c.fn->held_()[1]; const Value humps_8948 = c.fn->held_()[2]; const double m3_8939 = num(c.fn->held_()[3]); const Value X_8937 = c.fn->held_()[4]; const Value E2_8945 = c.fn->held_()[5]; const Value H6_8943 = c.fn->held_()[6]; const Value G15_8944 = c.fn->held_()[7];  Value u_9108 = c[0]; 
return Value(std::fabs(num(element(f281(add(a2_9106, u_9108), humps_8948, m3_8939, X_8937, E2_8945, H6_8943, G15_8944), 1.0))));
}
// function 17229
Value w310(const Call& c) { (void)c;   const Value high4_8950 = c.fn->held_()[0]; const double y_9168 = num(c.fn->held_()[1]); const Value humps_8948 = c.fn->held_()[2]; const double m3_8939 = num(c.fn->held_()[3]); const Value X_8937 = c.fn->held_()[4]; const Value E2_8945 = c.fn->held_()[5]; const Value H6_8943 = c.fn->held_()[6]; const Value G15_8944 = c.fn->held_()[7];  Value u_9170 = c[0]; 
return Value(std::fabs(num(element(f281(add(Value(y_9168), u_9170), humps_8948, m3_8939, X_8937, E2_8945, H6_8943, G15_8944), 1.0))));
}
// sky 17510
Value w410(const Call& c) { (void)c;   const Value year_8860 = c.fn->held_()[0]; Box* day0_8859 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double lat2_8858 = num(c.fn->held_()[2]);  Value t_9480 = c[0]; 
return f411(year_8860, day0_8859->v, t_9480, lat2_8858, MISSING, MISSING);
}
// kindOf2 18043
Value f433(Value k_9702, Value rear2_9703) { Globals& G = *now_; if (missing(rear2_9703)) rear2_9703 = TX(26); 
Value id_9704 = add(k_9702, rear2_9703);
Value q2_9705 = ({ const Value t5506 = G.kinds_606; ({ const Value t5507[] = {id_9704}; invoke(t5506, NM(159), SITE(3562), t5507, uint32_t(1)); }); });
if (!truthy(q2_9705)) {
{
Value p_9706 = (truthy(element(G.JOINT_604, k_9702)) ? ({ const Value t5508 = G.JOINT_604; const Value t5509 = element(t5508, k_9702); ({ const Value t5510[] = {({ const Value t5511 = rear2_9703; truthy(t5511) ? t5511 : TX(242); })}; call(t5509, t5508, t5510, uint32_t(1)); }); }) : listed({element(G.CARS_601, k_9702)})); Value nose_9707 = get(element(p_9706, 0.0), NM(512), SITE(3563)); Value back4_9708 = (truthy(element(p_9706, 1.0)) ? ({ Value t5512 = element(get(element(p_9706, 0.0), NM(415), SITE(3564)), 0.0); add(t5512, get(element(p_9706, 1.0), NM(513), SITE(3565))); }) : get(element(p_9706, 0.0), NM(513), SITE(3566)));
(void)({ const Value t5513 = G.kinds_606; ({ const Value t5514[] = {id_9704, (q2_9705 = made(SHAPE(70), {p_9706, Value((num(nose_9707) - num(back4_9708))), Value((num(add(nose_9707, back4_9708)) / 2.0)), ({ const Value t5515 = global(NM(39), SITE(3567)); ({ Arr* t5516 = array(1); spread(t5516, ({ const Value t5517 = p_9706; ({ const Value t5518[] = {Value(function(w434, "", 1, {}, 2))}; invoke(t5517, NM(41), SITE(3568), t5518, uint32_t(1)); }); })); const Value t5516r = invoke(t5515, NM(260), SITE(3569), t5516->a, uint32_t(t5516->n)); keep(t5516); t5516r; }); }), element(p_9706, 0.0)}))}; invoke(t5513, NM(162), SITE(3570), t5514, uint32_t(2)); }); });
}
}
return q2_9705;
}
// necks 23993
Value f637(Box* c2_10474, Value nc_10563, Value N8_10541, Value W8_10535, Value C5_10536, Value q2_10480, bool young_10485, Value eat_10513, Value R3_10529, Value crest2_10543) { 
(void)({ const Value t8710 = c2_10474->v; invoke(t8710, NM(141), SITE(5639), nullptr, uint32_t(0)); });
(void)f614(N8_10541, W8_10535, C5_10536, q2_10480, young_10485, eat_10513, R3_10529, crest2_10543, c2_10474);
(void)({ const Value t8711 = nc_10563; set(c2_10474->v, NM(49), t8711, SITE(5640)); t8711; });
(void)({ const Value t8712 = c2_10474->v; invoke(t8712, NM(143), SITE(5641), nullptr, uint32_t(0)); });
return undefined;
}
// on13 24003
Value f639(Value f3_10742, Box* c2_10474) { 
return Value(function(w640, "", 1, {Value(reinterpret_cast<uint64_t>(c2_10474), 0), f3_10742}, 2));
}
// function 24232
Value w646(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_10480 = c.fn->held_()[0]; const bool near13_10490 = truthy(c.fn->held_()[1]); const double px3_10484 = num(c.fn->held_()[2]); const bool blink2_10507 = truthy(c.fn->held_()[3]); Box* c2_10474 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value ink_10501 = c.fn->held_()[5]; const Value hcol_10500 = c.fn->held_()[6]; const Value pat_10498 = c.fn->held_()[7]; const Value face4_10548 = c.fn->held_()[8]; const bool fine_10489 = truthy(c.fn->held_()[9]); const Value al_10512 = c.fn->held_()[10]; const Value line8_10493 = c.fn->held_()[11]; const double lw_10492 = num(c.fn->held_()[12]); const double hs_10539 = num(c.fn->held_()[13]); const Value id_10486 = c.fn->held_()[14]; const Value o_10479 = c.fn->held_()[15]; const Value pale2_10502 = c.fn->held_()[16]; const Value other2_10499 = c.fn->held_()[17]; const Value base9_10497 = c.fn->held_()[18]; const Value chew_10508 = c.fn->held_()[19]; const bool young_10485 = truthy(c.fn->held_()[20]); const Value suit2_10494 = c.fn->held_()[21]; const Value T4_10487 = c.fn->held_()[22]; const Value itch_10506 = c.fn->held_()[23]; const Value eat_10513 = c.fn->held_()[24]; const Value name_10475 = c.fn->held_()[25]; const Value given2_10496 = c.fn->held_()[26]; const double m3_10483 = num(c.fn->held_()[27]); const bool close3_10491 = truthy(c.fn->held_()[28]); const double flick22_10510 = num(c.fn->held_()[29]); const double flick3_10509 = num(c.fn->held_()[30]); const Value ha_10542 = c.fn->held_()[31]; const bool step4_10488 = truthy(c.fn->held_()[32]); const double ph_10514 = num(c.fn->held_()[33]);   
Value iris_10787 = (truthy(get(q2_10480, NM(784), SITE(5767))) ? TX(495) : (truthy(({ const Value t8866 = ({ const Value t8864 = ({ const Value t8863 = get(q2_10480, NM(766), SITE(5762)); !truthy(t8863) ? t8863 : Value(!truthy(get(q2_10480, NM(783), SITE(5763)))); }); !truthy(t8864) ? t8864 : Value(!truthy(get(q2_10480, NM(767), SITE(5764)))); }); truthy(t8866) ? t8866 : ({ const Value t8865 = get(q2_10480, NM(121), SITE(5765)); !truthy(t8865) ? t8865 : Value(!truthy(get(q2_10480, NM(767), SITE(5766)))); }); })) ? TX(496) : TX(497))); Value eyeAt_10788 = Value(function(w647, "eyeAt", 3, {Value(near13_10490), Value(px3_10484), Value(blink2_10507), Value(reinterpret_cast<uint64_t>(c2_10474), 0), ink_10501, hcol_10500, iris_10787, q2_10480}, 2)); bool wmark_10789 = (((((equal(pat_10498, TX(441)) || equal(pat_10498, TX(498))) || equal(pat_10498, TX(448))) || equal(pat_10498, TX(499))) || equal(pat_10498, TX(500))) || equal(pat_10498, TX(434))); Value white2_10790 = (wmark_10789 ? (less(element(({ const Value t8867[] = {hcol_10500}; call(G.rgb_741, undefined, t8867, uint32_t(1)); }), 0.0), Value(190.0), 1) ? Value(0.0) : TX(501)) : Value(0.0));
if (truthy(face4_10548)) {
{
const Value t8868 = listOf(get(q2_10480, NM(625), SITE(5768))); Value a2_10794 = element(t8868, 0.0); Value b_10795 = element(t8868, 1.0); Value l_10796 = element(t8868, 2.0); Value dy_10797 = element(get(q2_10480, NM(785), SITE(5769)), 1.0);
(void)f618(true, q2_10480, young_10485, o_10479, near13_10490, m3_10483, c2_10474, close3_10491, face4_10548, id_10486);
(void)f618(false, q2_10480, young_10485, o_10479, near13_10490, m3_10483, c2_10474, close3_10491, face4_10548, id_10486);
Value E2_10798 = get(q2_10480, NM(777), SITE(5770));
for (Walk t8869(listed({Value((-1.0)), Value(1.0)})); t8869.next();) { Value sg_10801 = t8869.now();
{
bool flap_10802 = (equal(element(E2_10798, 5.0), TX(458)) || equal(element(E2_10798, 5.0), TX(459))); bool up6_10803 = (equal(element(E2_10798, 5.0), TX(460)) || equal(element(E2_10798, 5.0), TX(72)));
(void)f617(listed({Value(((num(sg_10801) * num(a2_10794)) * (up6_10803 ? 0.62 : 0.9))), Value((up6_10803 ? 0.13 : 0.075)), Value((num(element(E2_10798, 2.0)) * (up6_10803 ? 0.95 : 0.92))), element(E2_10798, 3.0), Value((up6_10803 ? 1.25 : (flap_10802 ? (-1.15) : (truthy(get(q2_10480, NM(759), SITE(5771))) ? 1.25 : (0.12 + (less(element(E2_10798, 2.0), Value(0.24), 1) ? 0.7 : 0.0)))))), element(E2_10798, 5.0)}), false, sg_10801, undefined, hcol_10500, flick22_10510, flick3_10509, face4_10548, ha_10542, step4_10488, ph_10514, eat_10513, c2_10474, near13_10490, al_10512, line8_10493, lw_10492, hs_10539);
}
}
(void)({ const Value t8870 = c2_10474->v; invoke(t8870, NM(141), SITE(5772), nullptr, uint32_t(0)); });
(void)({ const Value t8871 = c2_10474->v; ({ const Value t8872[] = {Value(0.0), Value(0.15)}; invoke(t8871, NM(148), SITE(5773), t8872, uint32_t(2)); }); });
(void)({ const Value t8873 = c2_10474->v; ({ const Value t8874[] = {Value((num(a2_10794) * 1.05)), Value(0.16), Value((num(a2_10794) * 1.25)), Value(0.04), Value((num(a2_10794) * 0.95)), Value((-0.06))}; invoke(t8873, NM(340), SITE(5774), t8874, uint32_t(6)); }); });
(void)({ const Value t8875 = c2_10474->v; ({ const Value t8876[] = {Value((num(a2_10794) * 0.75)), Value(((-num(l_10796)) * 0.4)), Value((num(b_10795) * 1.25)), Value(((-num(l_10796)) * 0.5)), Value((num(b_10795) * 1.15)), Value(((-num(l_10796)) * 0.68))}; invoke(t8875, NM(340), SITE(5775), t8876, uint32_t(6)); }); });
(void)({ const Value t8877 = c2_10474->v; ({ const Value t8878[] = {Value((num(b_10795) * 1.05)), Value(((-num(l_10796)) * 0.86)), Value((num(b_10795) * 0.5)), Value(((-num(l_10796)) * 0.88)), Value(0.0), Value(((-num(l_10796)) * 0.88))}; invoke(t8877, NM(340), SITE(5776), t8878, uint32_t(6)); }); });
(void)({ const Value t8879 = c2_10474->v; ({ const Value t8880[] = {Value(((-num(b_10795)) * 0.5)), Value(((-num(l_10796)) * 0.88)), Value(((-num(b_10795)) * 1.05)), Value(((-num(l_10796)) * 0.86)), Value(((-num(b_10795)) * 1.15)), Value(((-num(l_10796)) * 0.68))}; invoke(t8879, NM(340), SITE(5777), t8880, uint32_t(6)); }); });
(void)({ const Value t8881 = c2_10474->v; ({ const Value t8882[] = {Value(((-num(b_10795)) * 1.25)), Value(((-num(l_10796)) * 0.5)), Value(((-num(a2_10794)) * 0.75)), Value(((-num(l_10796)) * 0.4)), Value(((-num(a2_10794)) * 0.95)), Value((-0.06))}; invoke(t8881, NM(340), SITE(5778), t8882, uint32_t(6)); }); });
(void)({ const Value t8883 = c2_10474->v; ({ const Value t8884[] = {Value(((-num(a2_10794)) * 1.25)), Value(0.04), Value(((-num(a2_10794)) * 1.05)), Value(0.16), Value(0.0), Value(0.15)}; invoke(t8883, NM(340), SITE(5779), t8884, uint32_t(6)); }); });
(void)({ const Value t8885 = c2_10474->v; invoke(t8885, NM(146), SITE(5780), nullptr, uint32_t(0)); });
if (fine_10489) {
{
(void)({ Value t8887 = c2_10474->v; ({ const double t8886 = (num(al_10512) * 0.72); set(t8887, NM(163), Value(t8886), SITE(5781)); t8886; }); });
(void)({ const Value t8888 = line8_10493; set(c2_10474->v, NM(140), t8888, SITE(5782)); t8888; });
(void)({ const double t8889 = ((lw_10492 * 2.0) / hs_10539); set(c2_10474->v, NM(144), Value(t8889), SITE(5783)); t8889; });
(void)({ const Value t8890 = c2_10474->v; invoke(t8890, NM(145), SITE(5784), nullptr, uint32_t(0)); });
(void)({ const Value t8891 = al_10512; set(c2_10474->v, NM(163), t8891, SITE(5785)); t8891; });
}
}
(void)({ const Value t8892 = hcol_10500; set(c2_10474->v, NM(49), t8892, SITE(5786)); t8892; });
(void)({ const Value t8893 = c2_10474->v; invoke(t8893, NM(143), SITE(5787), nullptr, uint32_t(0)); });
(void)({ const Value t8894 = c2_10474->v; invoke(t8894, NM(54), SITE(5788), nullptr, uint32_t(0)); });
(void)({ const Value t8895 = c2_10474->v; invoke(t8895, NM(262), SITE(5789), nullptr, uint32_t(0)); });
if (truthy(({ const Value t8898 = ({ const Value t8897 = get(q2_10480, NM(786), SITE(5790)); !truthy(t8897) ? t8897 : Value(less(({ const Value t8896[] = {id_10486, Value(45.0)}; call(G.hash_29, undefined, t8896, uint32_t(2)); }), Value(0.6), 0)); }); truthy(t8898) ? t8898 : white2_10790; }))) {
{
(void)({ const Value t8899 = c2_10474->v; invoke(t8899, NM(141), SITE(5791), nullptr, uint32_t(0)); });
(void)({ const Value t8900 = c2_10474->v; ({ const Value t8901[] = {Value((-0.02)), Value(0.16)}; invoke(t8900, NM(148), SITE(5792), t8901, uint32_t(2)); }); });
(void)({ const Value t8902 = c2_10474->v; ({ const Value t8903[] = {Value(0.02), Value(0.16)}; invoke(t8902, NM(147), SITE(5793), t8903, uint32_t(2)); }); });
(void)({ const Value t8904 = c2_10474->v; ({ const Value t8905[] = {Value((num(b_10795) * 0.5)), Value(((-num(l_10796)) * 0.8))}; invoke(t8904, NM(147), SITE(5794), t8905, uint32_t(2)); }); });
(void)({ const Value t8906 = c2_10474->v; ({ const Value t8907[] = {Value(((-num(b_10795)) * 0.5)), Value(((-num(l_10796)) * 0.8))}; invoke(t8906, NM(147), SITE(5795), t8907, uint32_t(2)); }); });
(void)({ const Value t8908 = c2_10474->v; invoke(t8908, NM(146), SITE(5796), nullptr, uint32_t(0)); });
(void)({ Value t8913 = c2_10474->v; ({ const Value t8912 = (truthy(({ const Value t8911 = white2_10790; !truthy(t8911) ? t8911 : get(o_10479, NM(263), SITE(5798)); })) ? ({ const Value t8909 = o_10479; ({ const Value t8910[] = {white2_10790}; invoke(t8909, NM(263), SITE(5797), t8910, uint32_t(1)); }); }) : pale2_10502); set(t8913, NM(49), t8912, SITE(5799)); t8912; }); });
(void)({ const Value t8914 = c2_10474->v; invoke(t8914, NM(143), SITE(5800), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8915 = get(q2_10480, NM(767), SITE(5801)); truthy(t8915) ? t8915 : get(q2_10480, NM(174), SITE(5802)); }))) {
{
(void)({ const Value t8916 = c2_10474->v; invoke(t8916, NM(141), SITE(5803), nullptr, uint32_t(0)); });
(void)({ const Value t8917 = c2_10474->v; ({ const Value t8918[] = {Value(0.0), Value(((-num(l_10796)) * 0.74)), Value((num(b_10795) * 1.3)), Value((num(l_10796) * 0.2)), Value(0.0), Value(0.0), Value(G.TAU15_728)}; invoke(t8917, NM(142), SITE(5804), t8918, uint32_t(7)); }); });
(void)({ Value t8922 = c2_10474->v; ({ const Value t8921 = (truthy(get(q2_10480, NM(174), SITE(5805))) ? pale2_10502 : (equal(pat_10498, TX(441)) ? ({ const Value t8919[] = {pale2_10502, TX(462), Value(0.5)}; call(G.blend2_743, undefined, t8919, uint32_t(3)); }) : ({ const Value t8920[] = {hcol_10500, TX(476), Value(0.55)}; call(G.blend2_743, undefined, t8920, uint32_t(3)); }))); set(t8922, NM(49), t8921, SITE(5806)); t8921; }); });
(void)({ const Value t8923 = c2_10474->v; invoke(t8923, NM(143), SITE(5807), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t8924 = equal(pat_10498, TX(502)); t8924 ? Value(t8924) : get(q2_10480, NM(649), SITE(5808)); }))) {
{
(void)({ Value t8927 = c2_10474->v; ({ const Value t8926 = ({ const Value t8925[] = {hcol_10500, TX(435), Value(0.72)}; call(G.blend2_743, undefined, t8925, uint32_t(3)); }); set(t8927, NM(49), t8926, SITE(5809)); t8926; }); });
for (Walk t8928(listed({Value((-1.0)), Value(1.0)})); t8928.next();) { Value sg_10804 = t8928.now();
{
(void)({ const Value t8929 = c2_10474->v; invoke(t8929, NM(141), SITE(5810), nullptr, uint32_t(0)); });
(void)({ const Value t8930 = c2_10474->v; ({ const Value t8931[] = {Value(((num(sg_10804) * num(a2_10794)) * 0.5)), Value(0.1)}; invoke(t8930, NM(148), SITE(5811), t8931, uint32_t(2)); }); });
(void)({ const Value t8932 = c2_10474->v; ({ const Value t8933[] = {Value(((num(sg_10804) * num(a2_10794)) * 0.95)), Value(0.02)}; invoke(t8932, NM(147), SITE(5812), t8933, uint32_t(2)); }); });
(void)({ const Value t8934 = c2_10474->v; ({ const Value t8935[] = {Value(((num(sg_10804) * num(b_10795)) * 0.95)), Value(((-num(l_10796)) * 0.6))}; invoke(t8934, NM(147), SITE(5813), t8935, uint32_t(2)); }); });
(void)({ const Value t8936 = c2_10474->v; ({ const Value t8937[] = {Value(((num(sg_10804) * num(b_10795)) * 0.4)), Value(((-num(l_10796)) * 0.55))}; invoke(t8936, NM(147), SITE(5814), t8937, uint32_t(2)); }); });
(void)({ const Value t8938 = c2_10474->v; invoke(t8938, NM(146), SITE(5815), nullptr, uint32_t(0)); });
(void)({ const Value t8939 = c2_10474->v; invoke(t8939, NM(143), SITE(5816), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t8941 = ((((equal(pat_10498, TX(449)) || equal(pat_10498, TX(450))) || equal(pat_10498, TX(503))) || equal(pat_10498, TX(451))) || equal(pat_10498, TX(504))); t8941 ? Value(t8941) : ({ const bool t8940 = equal(pat_10498, TX(485)); !t8940 ? Value(t8940) : get(q2_10480, NM(745), SITE(5817)); }); }))) {
{
(void)({ const Value t8942 = c2_10474->v; invoke(t8942, NM(141), SITE(5818), nullptr, uint32_t(0)); });
(void)({ const Value t8943 = c2_10474->v; ({ const Value t8944[] = {Value(0.0), Value(((-num(l_10796)) * 0.7)), Value((num(a2_10794) * 0.8)), Value((num(l_10796) * 0.3)), Value(0.0), Value(0.0), Value(G.TAU15_728)}; invoke(t8943, NM(142), SITE(5819), t8944, uint32_t(7)); }); });
(void)({ const Value t8945 = other2_10499; set(c2_10474->v, NM(49), t8945, SITE(5820)); t8945; });
(void)({ const Value t8946 = c2_10474->v; invoke(t8946, NM(143), SITE(5821), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const bool t8948 = (equal(pat_10498, TX(451)) || equal(pat_10498, TX(505))); t8948 ? Value(t8948) : ({ const Value t8947 = get(q2_10480, NM(787), SITE(5822)); !truthy(t8947) ? t8947 : Value(equal(pat_10498, TX(26))); }); }))) {
{
(void)({ const Value t8949 = c2_10474->v; invoke(t8949, NM(141), SITE(5823), nullptr, uint32_t(0)); });
(void)({ const Value t8950 = c2_10474->v; ({ const Value t8951[] = {Value(0.0), Value(-0.0), Value((num(a2_10794) * 1.1)), Value(0.05), Value(0.0), Value(0.0), Value(G.TAU15_728)}; invoke(t8950, NM(142), SITE(5824), t8951, uint32_t(7)); }); });
(void)({ Value t8954 = c2_10474->v; ({ const Value t8953 = ({ const Value t8952[] = {base9_10497, TX(435), Value(0.75)}; call(G.blend2_743, undefined, t8952, uint32_t(3)); }); set(t8954, NM(49), t8953, SITE(5825)); t8953; }); });
(void)({ const Value t8955 = c2_10474->v; invoke(t8955, NM(143), SITE(5826), nullptr, uint32_t(0)); });
if (equal(pat_10498, TX(505))) {
{
(void)({ const Value t8956 = c2_10474->v; invoke(t8956, NM(141), SITE(5827), nullptr, uint32_t(0)); });
(void)({ const Value t8957 = c2_10474->v; ({ const Value t8958[] = {Value(0.0), Value(((-num(l_10796)) * 0.55)), Value((num(b_10795) * 1.3)), Value((num(l_10796) * 0.36)), Value(0.0), Value(0.0), Value(G.TAU15_728)}; invoke(t8957, NM(142), SITE(5828), t8958, uint32_t(7)); }); });
(void)({ const Value t8959 = c2_10474->v; invoke(t8959, NM(143), SITE(5829), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t8960 = c2_10474->v; invoke(t8960, NM(61), SITE(5830), nullptr, uint32_t(0)); });
double ex_10799 = (num(a2_10794) * (truthy(get(q2_10480, NM(745), SITE(5831))) ? 0.5 : 0.82)); double ey_10800 = (truthy(get(q2_10480, NM(745), SITE(5832))) ? 0.02 : 0.025);
(void)({ const Value t8961[] = {Value((-ex_10799)), Value(ey_10800), Value((num(element(get(q2_10480, NM(785), SITE(5833)), 2.0)) * 1.05))}; call(eyeAt_10788, undefined, t8961, uint32_t(3)); });
(void)({ const Value t8962[] = {Value(ex_10799), Value(ey_10800), Value((num(element(get(q2_10480, NM(785), SITE(5834)), 2.0)) * 1.05))}; call(eyeAt_10788, undefined, t8962, uint32_t(3)); });
if (near13_10490) {
{
double ny_10805 = ({ double t8963 = (-num(l_10796)); (t8963 * (truthy(get(q2_10480, NM(745), SITE(5835))) ? 0.52 : 0.7)); });
(void)({ Value t8965 = c2_10474->v; ({ const Value t8964 = (truthy(get(q2_10480, NM(788), SITE(5836))) ? TX(506) : TX(476)); set(t8965, NM(49), t8964, SITE(5837)); t8964; }); });
if (truthy(({ const Value t8967 = ({ const Value t8966 = get(q2_10480, NM(783), SITE(5838)); truthy(t8966) ? t8966 : get(q2_10480, NM(788), SITE(5839)); }); truthy(t8967) ? t8967 : get(q2_10480, NM(745), SITE(5840)); }))) {
{
(void)({ const Value t8968 = c2_10474->v; invoke(t8968, NM(141), SITE(5841), nullptr, uint32_t(0)); });
(void)({ const Value t8969 = c2_10474->v; ({ const Value t8970[] = {Value(0.0), Value(ny_10805), Value((num(b_10795) * 0.42)), Value((num(b_10795) * 0.3)), Value(0.0), Value(0.0), Value(G.TAU15_728)}; invoke(t8969, NM(142), SITE(5842), t8970, uint32_t(7)); }); });
(void)({ const Value t8971 = c2_10474->v; invoke(t8971, NM(143), SITE(5843), nullptr, uint32_t(0)); });
}
} else {
{
if (truthy(get(q2_10480, NM(215), SITE(5844)))) {
{
(void)({ const Value t8972 = c2_10474->v; invoke(t8972, NM(141), SITE(5845), nullptr, uint32_t(0)); });
(void)({ const Value t8973 = c2_10474->v; ({ const Value t8974[] = {Value(0.0), Value(ny_10805), Value((num(b_10795) * 0.8)), Value((num(b_10795) * 0.62)), Value(0.0), Value(0.0), Value(G.TAU15_728)}; invoke(t8973, NM(142), SITE(5846), t8974, uint32_t(7)); }); });
(void)({ Value t8977 = c2_10474->v; ({ const Value t8976 = ({ const Value t8975[] = {base9_10497, TX(507), Value(0.5)}; call(G.blend2_743, undefined, t8975, uint32_t(3)); }); set(t8977, NM(49), t8976, SITE(5847)); t8976; }); });
(void)({ const Value t8978 = c2_10474->v; invoke(t8978, NM(143), SITE(5848), nullptr, uint32_t(0)); });
(void)({ const Value t8979 = TX(508); set(c2_10474->v, NM(49), t8979, SITE(5849)); t8979; });
}
}
for (Walk t8980(listed({Value((-1.0)), Value(1.0)})); t8980.next();) { Value sg_10807 = t8980.now();
{
(void)({ const Value t8981 = c2_10474->v; invoke(t8981, NM(141), SITE(5850), nullptr, uint32_t(0)); });
(void)({ const Value t8982 = c2_10474->v; ({ const Value t8983[] = {Value(((num(sg_10807) * num(b_10795)) * 0.42)), Value(ny_10805), Value((num(b_10795) * 0.17)), Value((num(b_10795) * 0.22)), Value((num(sg_10807) * 0.5)), Value(0.0), Value(G.TAU15_728)}; invoke(t8982, NM(142), SITE(5851), t8983, uint32_t(7)); }); });
(void)({ const Value t8984 = c2_10474->v; invoke(t8984, NM(143), SITE(5852), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t8985 = c2_10474->v; invoke(t8985, NM(141), SITE(5853), nullptr, uint32_t(0)); });
(void)({ const Value t8986 = c2_10474->v; ({ const Value t8987[] = {Value(0.0), Value((ny_10805 - (num(b_10795) * 0.3)))}; invoke(t8986, NM(148), SITE(5854), t8987, uint32_t(2)); }); });
(void)({ const Value t8988 = c2_10474->v; ({ const Value t8989[] = {Value(0.0), Value((ny_10805 - (num(b_10795) * 0.55)))}; invoke(t8988, NM(147), SITE(5855), t8989, uint32_t(2)); }); });
double w_10806 = (num(chew_10508) * 0.01);
(void)({ const Value t8990 = c2_10474->v; ({ const Value t8991[] = {Value((((-num(b_10795)) * 0.5) + w_10806)), Value((ny_10805 - (num(b_10795) * 0.8)))}; invoke(t8990, NM(148), SITE(5856), t8991, uint32_t(2)); }); });
(void)({ const Value t8992 = c2_10474->v; ({ const Value t8993[] = {Value(w_10806), Value((ny_10805 - (num(b_10795) * 0.52))), Value(((num(b_10795) * 0.5) + w_10806)), Value((ny_10805 - (num(b_10795) * 0.8)))}; invoke(t8992, NM(329), SITE(5857), t8993, uint32_t(4)); }); });
(void)({ const Value t8994 = TX(509); set(c2_10474->v, NM(140), t8994, SITE(5858)); t8994; });
(void)({ const double t8995 = 0.01; set(c2_10474->v, NM(144), Value(t8995), SITE(5859)); t8995; });
(void)({ const Value t8996 = c2_10474->v; invoke(t8996, NM(145), SITE(5860), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t8997 = get(q2_10480, NM(121), SITE(5861)); !truthy(t8997) ? t8997 : Value(!young_10485); }))) {
{
(void)({ const Value t8998 = c2_10474->v; invoke(t8998, NM(141), SITE(5862), nullptr, uint32_t(0)); });
(void)({ const Value t8999 = c2_10474->v; ({ const Value t9000[] = {Value(((-num(b_10795)) * 0.5)), Value(((-num(l_10796)) * 0.84))}; invoke(t8999, NM(148), SITE(5863), t9000, uint32_t(2)); }); });
(void)({ const Value t9001 = c2_10474->v; ({ const Value t9002[] = {Value(((-num(b_10795)) * 0.3)), Value(({ double t9003 = ((-num(l_10796)) * 0.84); (t9003 - (num(get(q2_10480, NM(121), SITE(5864))) * 0.8)); })), Value((num(b_10795) * 0.15)), Value(({ double t9004 = ((-num(l_10796)) * 0.84); (t9004 - num(get(q2_10480, NM(121), SITE(5865)))); }))}; invoke(t9001, NM(329), SITE(5866), t9002, uint32_t(4)); }); });
(void)({ const Value t9005 = c2_10474->v; ({ const Value t9006[] = {Value((num(b_10795) * 0.6)), Value(((-num(l_10796)) * 0.9)), Value((num(b_10795) * 0.5)), Value(((-num(l_10796)) * 0.84))}; invoke(t9005, NM(329), SITE(5867), t9006, uint32_t(4)); }); });
(void)({ const Value t9007 = c2_10474->v; invoke(t9007, NM(146), SITE(5868), nullptr, uint32_t(0)); });
(void)({ Value t9009 = c2_10474->v; ({ const Value t9008 = (truthy(get(q2_10480, NM(767), SITE(5869))) ? ink_10501 : pale2_10502); set(t9009, NM(49), t9008, SITE(5870)); t9008; }); });
(void)({ const Value t9010 = c2_10474->v; invoke(t9010, NM(143), SITE(5871), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_10494)) {
{
(void)({ const Value t9011 = c2_10474->v; invoke(t9011, NM(141), SITE(5872), nullptr, uint32_t(0)); });
(void)({ const Value t9012 = c2_10474->v; ({ const Value t9013[] = {Value(0.0), Value((-0.04)), Value(0.26), Value(0.0), Value(G.TAU15_728)}; invoke(t9012, NM(158), SITE(5873), t9013, uint32_t(5)); }); });
(void)({ const Value t9014 = TX(510); set(c2_10474->v, NM(49), t9014, SITE(5874)); t9014; });
(void)({ const Value t9015 = c2_10474->v; invoke(t9015, NM(143), SITE(5875), nullptr, uint32_t(0)); });
(void)({ const Value t9016 = TX(318); set(c2_10474->v, NM(140), t9016, SITE(5876)); t9016; });
(void)({ const double t9017 = 0.012; set(c2_10474->v, NM(144), Value(t9017), SITE(5877)); t9017; });
(void)({ const Value t9018 = c2_10474->v; invoke(t9018, NM(145), SITE(5878), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
if (truthy(({ const Value t9020 = ({ const Value t9019 = get(q2_10480, NM(121), SITE(5879)); !truthy(t9019) ? t9019 : Value(!young_10485); }); !truthy(t9020) ? t9020 : Value(!truthy(get(q2_10480, NM(737), SITE(5880)))); }))) {
{
double s1_10808 = (0.02 * num(({ const Value t9021[] = {add(Value((num(T4_10487) * 1.9)), id_10486)}; call(G.sin3_729, undefined, t9021, uint32_t(1)); })));
(void)({ const Value t9022 = c2_10474->v; invoke(t9022, NM(141), SITE(5881), nullptr, uint32_t(0)); });
(void)({ const Value t9023 = c2_10474->v; ({ const Value t9024[] = {Value(0.13), Value((-0.09))}; invoke(t9023, NM(148), SITE(5882), t9024, uint32_t(2)); }); });
(void)({ const Value t9025 = c2_10474->v; ({ const Value t9026[] = {Value((0.13 + s1_10808)), Value(((-0.09) - (num(get(q2_10480, NM(121), SITE(5883))) * 0.7))), Value((0.19 + (s1_10808 * 2.0))), Value(((-0.1) - num(get(q2_10480, NM(121), SITE(5884)))))}; invoke(t9025, NM(329), SITE(5885), t9026, uint32_t(4)); }); });
(void)({ const Value t9027 = c2_10474->v; ({ const Value t9028[] = {Value(0.25), Value((-0.12)), Value(0.25), Value((-0.085))}; invoke(t9027, NM(329), SITE(5886), t9028, uint32_t(4)); }); });
(void)({ const Value t9029 = c2_10474->v; invoke(t9029, NM(146), SITE(5887), nullptr, uint32_t(0)); });
(void)({ Value t9031 = c2_10474->v; ({ const Value t9030 = (truthy(get(q2_10480, NM(767), SITE(5888))) ? ink_10501 : pale2_10502); set(t9031, NM(49), t9030, SITE(5889)); t9030; }); });
(void)({ const Value t9032 = c2_10474->v; invoke(t9032, NM(143), SITE(5890), nullptr, uint32_t(0)); });
if (fine_10489) {
{
(void)({ Value t9034 = c2_10474->v; ({ const double t9033 = (num(al_10512) * 0.5); set(t9034, NM(163), Value(t9033), SITE(5891)); t9033; }); });
(void)({ const Value t9035 = line8_10493; set(c2_10474->v, NM(140), t9035, SITE(5892)); t9035; });
(void)({ const double t9036 = lw_10492; set(c2_10474->v, NM(144), Value(t9036), SITE(5893)); t9036; });
(void)({ const Value t9037 = c2_10474->v; invoke(t9037, NM(145), SITE(5894), nullptr, uint32_t(0)); });
(void)({ const Value t9038 = al_10512; set(c2_10474->v, NM(163), t9038, SITE(5895)); t9038; });
}
}
}
}
if (truthy(({ const bool t9044 = near13_10490; !t9044 ? Value(t9044) : ({ const Value t9043 = chew_10508; truthy(t9043) ? t9043 : ({ const Value t9042 = ({ const Value t9040 = ({ const Value t9039 = get(q2_10480, NM(771), SITE(5896)); !truthy(t9039) ? t9039 : Value(!truthy(itch_10506)); }); !truthy(t9040) ? t9040 : Value(!truthy(eat_10513)); }); !truthy(t9042) ? t9042 : Value(less(({ const Value t9041[] = {T4_10487, id_10486, Value(17.0), Value(0.4), Value(0.1), Value(0.9), Value(0.03), Value(8.0)}; call(G.spell_768, undefined, t9041, uint32_t(8)); }), Value(0.5), 1)); }); }); }))) {
{
double j_10809 = (truthy(chew_10508) ? (0.012 + (0.012 * num(chew_10508))) : 0.035); const Value t9045 = listOf(get(q2_10480, NM(789), SITE(5897))); Value a2_10810 = element(t9045, 0.0); Value b_10811 = element(t9045, 1.0); Value d_10812 = element(t9045, 2.0); Value e_10813 = element(t9045, 3.0);
(void)({ const Value t9046 = c2_10474->v; invoke(t9046, NM(141), SITE(5898), nullptr, uint32_t(0)); });
(void)({ const Value t9047 = c2_10474->v; ({ const Value t9048[] = {d_10812, add(e_10813, Value(0.01))}; invoke(t9047, NM(148), SITE(5899), t9048, uint32_t(2)); }); });
(void)({ const Value t9049 = c2_10474->v; ({ const Value t9050[] = {Value((num(a2_10810) - 0.02)), Value(((num(b_10811) - 0.05) - j_10809)), Value((num(a2_10810) - 0.012)), Value((num(b_10811) - (j_10809 * 0.6)))}; invoke(t9049, NM(329), SITE(5900), t9050, uint32_t(4)); }); });
(void)({ const Value t9051 = c2_10474->v; ({ const Value t9052[] = {Value((num(a2_10810) - 0.02)), add(b_10811, Value(0.01))}; invoke(t9051, NM(147), SITE(5901), t9052, uint32_t(2)); }); });
(void)({ const Value t9053 = c2_10474->v; invoke(t9053, NM(146), SITE(5902), nullptr, uint32_t(0)); });
(void)({ Value t9056 = c2_10474->v; ({ const Value t9055 = ({ const Value t9054[] = {hcol_10500, TX(461), Value(0.16)}; call(G.blend2_743, undefined, t9054, uint32_t(3)); }); set(t9056, NM(49), t9055, SITE(5903)); t9055; }); });
(void)({ const Value t9057 = c2_10474->v; invoke(t9057, NM(143), SITE(5904), nullptr, uint32_t(0)); });
if (!truthy(chew_10508)) {
{
(void)({ const Value t9058 = c2_10474->v; invoke(t9058, NM(141), SITE(5905), nullptr, uint32_t(0)); });
(void)({ const Value t9059 = c2_10474->v; ({ const Value t9060[] = {Value((num(a2_10810) - 0.06)), Value(({ double t9062 = (num(b_10811) - 0.045); (t9062 - (0.008 * num(({ const Value t9061[] = {Value((num(T4_10487) * 16.0))}; call(G.sin3_729, undefined, t9061, uint32_t(1)); })))); })), Value(0.026), Value(0.045), Value(0.35), Value(0.0), Value(G.TAU15_728)}; invoke(t9059, NM(142), SITE(5906), t9060, uint32_t(7)); }); });
(void)({ const Value t9063 = TX(511); set(c2_10474->v, NM(49), t9063, SITE(5907)); t9063; });
(void)({ const Value t9064 = c2_10474->v; invoke(t9064, NM(143), SITE(5908), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ const Value t9065[] = {c2_10474->v, glue({TX(512), name_10475, TX(478), hcol_10500, TX(478), base9_10497, TX(478), other2_10499, TX(478), pat_10498, TX(478), ({ const Value t9066 = white2_10790; truthy(t9066) ? t9066 : TX(26); }), TX(478), Value(fine_10489), Value(near13_10490), TX(478), Value((truthy(given2_10496) ? 1.0 : 0.0))}), listed({Value((-0.3)), Value((-0.3)), Value(0.55), Value(0.42)}), f639(Value(function(w648, "", 0, {hcol_10500, Value(reinterpret_cast<uint64_t>(c2_10474), 0), q2_10480, Value(fine_10489), white2_10790, o_10479, pat_10498, other2_10499, pale2_10502, base9_10497, Value(near13_10490), suit2_10494}, 2)), c2_10474)}; call(G.still3_749, undefined, t9065, uint32_t(4)); });
(void)({ Arr* t9067 = array(1); spread(t9067, get(q2_10480, NM(785), SITE(5909))); const Value t9067r = call(eyeAt_10788, undefined, t9067->a, uint32_t(t9067->n)); keep(t9067); t9067r; });
if (near13_10490) {
{
const Value t9068 = listOf(get(q2_10480, NM(512), SITE(5910))); Value nx_10826 = element(t9068, 0.0); Value ny_10827 = element(t9068, 1.0); double n3_10828 = 0.014;
(void)({ Value t9071 = c2_10474->v; ({ const Value t9070 = (truthy(get(q2_10480, NM(788), SITE(5912))) ? TX(506) : (truthy(get(q2_10480, NM(215), SITE(5911))) ? ({ const Value t9069[] = {base9_10497, TX(507), Value(0.5)}; call(G.blend2_743, undefined, t9069, uint32_t(3)); }) : TX(513))); set(t9071, NM(49), t9070, SITE(5913)); t9070; }); });
(void)({ const Value t9072 = c2_10474->v; invoke(t9072, NM(141), SITE(5914), nullptr, uint32_t(0)); });
if (truthy(get(q2_10480, NM(215), SITE(5915)))) {
{
(void)({ const Value t9073 = c2_10474->v; ({ const Value t9074[] = {add(nx_10826, Value(0.015)), Value((num(ny_10827) - 0.01)), Value(0.028), Value(0.078), Value(0.05), Value(0.0), Value(G.TAU15_728)}; invoke(t9073, NM(142), SITE(5916), t9074, uint32_t(7)); }); });
(void)({ const Value t9075 = c2_10474->v; invoke(t9075, NM(143), SITE(5917), nullptr, uint32_t(0)); });
(void)({ const Value t9076 = c2_10474->v; invoke(t9076, NM(141), SITE(5918), nullptr, uint32_t(0)); });
(void)({ const Value t9077 = TX(508); set(c2_10474->v, NM(49), t9077, SITE(5919)); t9077; });
(void)({ const Value t9078 = c2_10474->v; ({ const Value t9079[] = {add(nx_10826, Value(0.02)), add(ny_10827, Value(0.01)), Value(0.008), Value(0.018), Value(0.0), Value(0.0), Value(G.TAU15_728)}; invoke(t9078, NM(142), SITE(5920), t9079, uint32_t(7)); }); });
}
} else {
if (truthy(({ const Value t9081 = ({ const Value t9080 = get(q2_10480, NM(783), SITE(5921)); truthy(t9080) ? t9080 : get(q2_10480, NM(788), SITE(5922)); }); truthy(t9081) ? t9081 : get(q2_10480, NM(745), SITE(5923)); }))) {
(void)({ const Value t9082 = c2_10474->v; ({ const Value t9083[] = {Value((num(nx_10826) - 0.004)), ny_10827, Value(0.03), Value(0.024), Value(0.0), Value(0.0), Value(G.TAU15_728)}; invoke(t9082, NM(142), SITE(5924), t9083, uint32_t(7)); }); });
} else {
(void)({ const Value t9084 = c2_10474->v; ({ const Value t9085[] = {Value((num(nx_10826) - 0.012)), ny_10827, Value((n3_10828 * 1.3)), Value((n3_10828 * 0.8)), Value((-0.8)), Value(0.0), Value(G.TAU15_728)}; invoke(t9084, NM(142), SITE(5925), t9085, uint32_t(7)); }); });
}
}
(void)({ const Value t9086 = c2_10474->v; invoke(t9086, NM(143), SITE(5926), nullptr, uint32_t(0)); });
const Value t9087 = listOf(get(q2_10480, NM(789), SITE(5927))); Value a2_10829 = element(t9087, 0.0); Value b_10830 = element(t9087, 1.0); Value d_10831 = element(t9087, 2.0); Value e_10832 = element(t9087, 3.0);
(void)({ const Value t9088 = c2_10474->v; invoke(t9088, NM(141), SITE(5928), nullptr, uint32_t(0)); });
(void)({ const Value t9089 = c2_10474->v; ({ const Value t9090[] = {a2_10829, b_10830}; invoke(t9089, NM(148), SITE(5929), t9090, uint32_t(2)); }); });
(void)({ const Value t9091 = c2_10474->v; ({ const Value t9092[] = {Value((num(add(a2_10829, d_10831)) / 2.0)), Value(({ double t9093 = (num(b_10830) - 0.012); (t9093 - (0.01 * num(chew_10508))); })), d_10831, e_10832}; invoke(t9091, NM(329), SITE(5930), t9092, uint32_t(4)); }); });
(void)({ const Value t9094 = TX(514); set(c2_10474->v, NM(140), t9094, SITE(5931)); t9094; });
(void)({ Value t9097 = c2_10474->v; ({ const Value t9096 = ({ const Value t9095[] = {Value(0.008), Value((0.6 / m3_10483))}; call(G.max3_732, undefined, t9095, uint32_t(2)); }); set(t9097, NM(144), t9096, SITE(5932)); t9096; }); });
(void)({ const Value t9098 = c2_10474->v; invoke(t9098, NM(145), SITE(5933), nullptr, uint32_t(0)); });
if (truthy(({ const Value t9099 = get(q2_10480, NM(784), SITE(5934)); !truthy(t9099) ? t9099 : Value(close3_10491); }))) {
{
(void)({ const Value t9100 = c2_10474->v; invoke(t9100, NM(141), SITE(5935), nullptr, uint32_t(0)); });
for (Walk t9101(listed({Value((-0.03)), Value(0.0), Value(0.03)})); t9101.next();) { Value e2_10833 = t9101.now();
{
(void)({ const Value t9102 = c2_10474->v; ({ const Value t9103[] = {Value(0.2), Value((0.0 + (num(e2_10833) * 0.4)))}; invoke(t9102, NM(148), SITE(5936), t9103, uint32_t(2)); }); });
(void)({ const Value t9104 = c2_10474->v; ({ const Value t9105[] = {Value(0.34), e2_10833}; invoke(t9104, NM(147), SITE(5937), t9105, uint32_t(2)); }); });
}
}
(void)({ const Value t9106 = TX(515); set(c2_10474->v, NM(140), t9106, SITE(5938)); t9106; });
(void)({ const double t9107 = 0.005; set(c2_10474->v, NM(144), Value(t9107), SITE(5939)); t9107; });
(void)({ const Value t9108 = c2_10474->v; invoke(t9108, NM(145), SITE(5940), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const Value t9109 = get(q2_10480, NM(790), SITE(5941)); !truthy(t9109) ? t9109 : Value(near13_10490); }))) {
{
(void)({ const Value t9110 = c2_10474->v; invoke(t9110, NM(141), SITE(5942), nullptr, uint32_t(0)); });
(void)({ const Value t9111 = c2_10474->v; ({ const Value t9112[] = {Value(0.27), Value((-0.08))}; invoke(t9111, NM(148), SITE(5943), t9112, uint32_t(2)); }); });
(void)({ const Value t9113 = c2_10474->v; ({ const Value t9114[] = {Value(0.31), Value((-0.04)), Value(0.29), Value(0.03)}; invoke(t9113, NM(329), SITE(5944), t9114, uint32_t(4)); }); });
(void)({ const Value t9115 = TX(516); set(c2_10474->v, NM(140), t9115, SITE(5945)); t9115; });
(void)({ const double t9116 = 0.02; set(c2_10474->v, NM(144), Value(t9116), SITE(5946)); t9116; });
(void)({ const Value t9117 = c2_10474->v; invoke(t9117, NM(145), SITE(5947), nullptr, uint32_t(0)); });
}
}
(void)f618(false, q2_10480, young_10485, o_10479, near13_10490, m3_10483, c2_10474, close3_10491, face4_10548, id_10486);
if (truthy(get(q2_10480, NM(777), SITE(5948)))) {
(void)({ Value t9118 = get(q2_10480, NM(777), SITE(5949)); f617(t9118, false, Value(1.0), ((equal(pat_10498, TX(500)) || (equal(pat_10498, TX(517)) && !equal(element(get(q2_10480, NM(777), SITE(5950)), 5.0), TX(460)))) ? other2_10499 : (equal(pat_10498, TX(441)) ? hcol_10500 : hcol_10500)), hcol_10500, flick22_10510, flick3_10509, face4_10548, ha_10542, step4_10488, ph_10514, eat_10513, c2_10474, near13_10490, al_10512, line8_10493, lw_10492, hs_10539); });
}
if (truthy(({ const Value t9120 = ({ const Value t9119 = get(q2_10480, NM(759), SITE(5951)); !truthy(t9119) ? t9119 : Value(fine_10489); }); !truthy(t9120) ? t9120 : Value(!truthy(suit2_10494)); }))) {
{
(void)({ const Value t9121 = c2_10474->v; invoke(t9121, NM(141), SITE(5952), nullptr, uint32_t(0)); });
(void)({ const Value t9122 = c2_10474->v; ({ const Value t9123[] = {Value((-0.03)), Value(0.12)}; invoke(t9122, NM(148), SITE(5953), t9123, uint32_t(2)); }); });
(void)({ const Value t9124 = c2_10474->v; ({ const Value t9125[] = {Value(0.06), Value(0.13), Value(0.1), Value(0.05)}; invoke(t9124, NM(329), SITE(5954), t9125, uint32_t(4)); }); });
(void)({ const Value t9126 = c2_10474->v; ({ const Value t9127[] = {Value(0.03), Value(0.07), Value((-0.04)), Value(0.06)}; invoke(t9126, NM(329), SITE(5955), t9127, uint32_t(4)); }); });
(void)({ const Value t9128 = c2_10474->v; invoke(t9128, NM(146), SITE(5956), nullptr, uint32_t(0)); });
(void)({ Value t9131 = c2_10474->v; ({ const Value t9130 = (equal(pat_10498, TX(455)) ? other2_10499 : ({ const Value t9129[] = {base9_10497, TX(454), Value((equal(pat_10498, TX(440)) ? 0.15 : 0.72))}; call(G.blend2_743, undefined, t9129, uint32_t(3)); })); set(t9131, NM(49), t9130, SITE(5957)); t9130; }); });
(void)({ const Value t9132 = c2_10474->v; invoke(t9132, NM(143), SITE(5958), nullptr, uint32_t(0)); });
}
}
if (truthy(suit2_10494)) {
{
(void)({ const Value t9133 = c2_10474->v; invoke(t9133, NM(141), SITE(5959), nullptr, uint32_t(0)); });
(void)({ const Value t9134 = c2_10474->v; ({ const Value t9135[] = {Value(0.1), Value(0.02), Value(0.28), Value(0.0), Value(G.TAU15_728)}; invoke(t9134, NM(158), SITE(5960), t9135, uint32_t(5)); }); });
(void)({ const Value t9136 = TX(510); set(c2_10474->v, NM(49), t9136, SITE(5961)); t9136; });
(void)({ const Value t9137 = c2_10474->v; invoke(t9137, NM(143), SITE(5962), nullptr, uint32_t(0)); });
(void)({ const Value t9138 = TX(318); set(c2_10474->v, NM(140), t9138, SITE(5963)); t9138; });
(void)({ Value t9141 = c2_10474->v; ({ const Value t9140 = ({ const Value t9139[] = {Value(0.012), Value((0.8 / m3_10483))}; call(G.max3_732, undefined, t9139, uint32_t(2)); }); set(t9141, NM(144), t9140, SITE(5964)); t9140; }); });
(void)({ const Value t9142 = c2_10474->v; invoke(t9142, NM(145), SITE(5965), nullptr, uint32_t(0)); });
if (near13_10490) {
{
(void)({ const Value t9143 = c2_10474->v; invoke(t9143, NM(141), SITE(5966), nullptr, uint32_t(0)); });
(void)({ const Value t9144 = c2_10474->v; ({ const Value t9145[] = {Value(0.1), Value(0.02), Value(0.225), Value(1.75), Value(2.65)}; invoke(t9144, NM(158), SITE(5967), t9145, uint32_t(5)); }); });
(void)({ const Value t9146 = TX(319); set(c2_10474->v, NM(140), t9146, SITE(5968)); t9146; });
(void)({ const Value t9147 = c2_10474->v; invoke(t9147, NM(145), SITE(5969), nullptr, uint32_t(0)); });
}
}
}
}
return undefined;
}
// face 25509
Value f679(Value c2_11134, Value K_11135, Value q2_11136, Value skin3_11137, Value base9_11138) { Globals& G = *now_; 
double e_11139 = (truthy(get(q2_11136, NM(760), SITE(6720))) ? 0.024 : 0.032);
(void)({ const Value t10486 = c2_11134; invoke(t10486, NM(141), SITE(6721), nullptr, uint32_t(0)); });
for (Walk t10487(listed({Value((-1.0)), Value(1.0)})); t10487.next();) { Value s2_11140 = t10487.now();
{
(void)({ const Value t10488 = c2_11134; ({ const Value t10489[] = {Value(((num(s2_11140) * (truthy(get(q2_11136, NM(760), SITE(6722))) ? 0.078 : 0.082)) + e_11139)), Value(0.085)}; invoke(t10488, NM(148), SITE(6723), t10489, uint32_t(2)); }); });
(void)({ const Value t10490 = c2_11134; ({ const Value t10491[] = {Value((num(s2_11140) * (truthy(get(q2_11136, NM(760), SITE(6724))) ? 0.078 : 0.082))), Value(0.085), Value((e_11139 * 0.8)), Value(e_11139), Value(0.0), Value(0.0), Value(G.TAU16_780)}; invoke(t10490, NM(142), SITE(6725), t10491, uint32_t(7)); }); });
}
}
(void)({ const Value t10492 = K_11135; invoke(t10492, NM(313), SITE(6726), nullptr, uint32_t(0)); });
(void)({ const Value t10493 = K_11135; ({ const Value t10494[] = {(truthy(get(q2_11136, NM(760), SITE(6727))) ? ({ const Value t10495[] = {base9_11138, TX(576), Value(0.25)}; call(G.blend2_743, undefined, t10495, uint32_t(3)); }) : ({ const Value t10496[] = {skin3_11137, base9_11138, Value(0.25)}; call(G.blend2_743, undefined, t10496, uint32_t(3)); }))}; invoke(t10493, NM(143), SITE(6728), t10494, uint32_t(1)); }); });
if (truthy(get(q2_11136, NM(760), SITE(6729)))) {
{
(void)({ const Value t10497 = c2_11134; invoke(t10497, NM(141), SITE(6730), nullptr, uint32_t(0)); });
double n3_11141 = 22.0;
{ double i_11142 = 0.0;
for (; (i_11142 <= n3_11141); (i_11142 = (i_11142 + 1.0))) {
{
double a2_11143 = ({ double t10499 = (i_11142 / n3_11141); (t10499 * G.TAU16_780); }); double k_11144 = (truthy(double(i32(i_11142) & i32(1.0))) ? 1.1 : 0.97); double low9_11145 = (less(({ const Value t10500[] = {Value(a2_11143)}; call(G.sin4_781, undefined, t10500, uint32_t(1)); }), Value(0.0), 0) ? 1.12 : 1.0);
(void)({ const Value t10501 = c2_11134; const Value t10502 = element(t10501, (truthy(i_11142) ? TX(89) : TX(90))); ({ const Value t10503[] = {Value(((num(({ const Value t10504[] = {Value(a2_11143)}; call(G.cos4_782, undefined, t10504, uint32_t(1)); })) * 0.096) * k_11144)), Value((0.072 + (((num(({ const Value t10505[] = {Value(a2_11143)}; call(G.sin4_781, undefined, t10505, uint32_t(1)); })) * 0.1) * k_11144) * low9_11145)))}; call(t10502, t10501, t10503, uint32_t(2)); }); });
}
} }
(void)({ const Value t10506 = c2_11134; invoke(t10506, NM(146), SITE(6731), nullptr, uint32_t(0)); });
(void)({ const Value t10507 = K_11135; invoke(t10507, NM(313), SITE(6732), nullptr, uint32_t(0)); });
(void)({ const Value t10508 = K_11135; ({ const Value t10509[] = {({ const Value t10510[] = {base9_11138, TX(575), Value(0.2)}; call(G.blend2_743, undefined, t10510, uint32_t(3)); })}; invoke(t10508, NM(143), SITE(6733), t10509, uint32_t(1)); }); });
}
}
(void)({ const Value t10511 = c2_11134; invoke(t10511, NM(141), SITE(6734), nullptr, uint32_t(0)); });
(void)({ const Value t10512 = c2_11134; ({ const Value t10513[] = {Value(0.0), Value(0.082), Value(0.076), Value(0.086), Value(0.0), Value(0.0), Value(G.TAU16_780)}; invoke(t10512, NM(142), SITE(6735), t10513, uint32_t(7)); }); });
if (!truthy(get(q2_11136, NM(760), SITE(6736)))) {
(void)({ const Value t10514 = K_11135; invoke(t10514, NM(313), SITE(6737), nullptr, uint32_t(0)); });
}
(void)({ const Value t10515 = K_11135; ({ const Value t10516[] = {base9_11138}; invoke(t10515, NM(143), SITE(6738), t10516, uint32_t(1)); }); });
(void)({ const Value t10517 = c2_11134; invoke(t10517, NM(141), SITE(6739), nullptr, uint32_t(0)); });
(void)({ const Value t10518[] = {c2_11134, listed({listed({Value(0.0), Value(0.108)}), listed({Value(0.03), Value(0.126)}), listed({Value(0.054), Value(0.108)}), listed({Value(0.05), Value(0.074)}), listed({Value(0.036), Value(0.05)}), listed({Value(0.036), Value(0.012)}), listed({Value(0.0), Value((-0.008))}), listed({Value((-0.036)), Value(0.012)}), listed({Value((-0.036)), Value(0.05)}), listed({Value((-0.05)), Value(0.074)}), listed({Value((-0.054)), Value(0.108)}), listed({Value((-0.03)), Value(0.126)})})}; call(G.trace_790, undefined, t10518, uint32_t(2)); });
(void)({ const Value t10519 = K_11135; ({ const Value t10520[] = {skin3_11137}; invoke(t10519, NM(143), SITE(6740), t10520, uint32_t(1)); }); });
(void)({ const Value t10521 = c2_11134; invoke(t10521, NM(141), SITE(6741), nullptr, uint32_t(0)); });
(void)({ const Value t10522 = c2_11134; ({ const Value t10523[] = {Value((-0.05)), Value(0.12)}; invoke(t10522, NM(148), SITE(6742), t10523, uint32_t(2)); }); });
(void)({ const Value t10524 = c2_11134; ({ const Value t10525[] = {Value((-0.026)), Value(0.134), Value(0.0), Value(0.116)}; invoke(t10524, NM(329), SITE(6743), t10525, uint32_t(4)); }); });
(void)({ const Value t10526 = c2_11134; ({ const Value t10527[] = {Value(0.026), Value(0.134), Value(0.05), Value(0.12)}; invoke(t10526, NM(329), SITE(6744), t10527, uint32_t(4)); }); });
(void)({ const Value t10528 = K_11135; ({ const Value t10529[] = {({ const Value t10530[] = {base9_11138, TX(435), Value(0.5)}; call(G.blend2_743, undefined, t10530, uint32_t(3)); }), Value(0.011)}; invoke(t10528, NM(279), SITE(6745), t10529, uint32_t(2)); }); });
for (Walk t10531(listed({Value((-1.0)), Value(1.0)})); t10531.next();) { Value s2_11146 = t10531.now();
(void)({ const Value t10532 = K_11135; ({ const Value t10533[] = {Value((num(s2_11146) * 0.027)), Value(0.096), Value(0.0105), TX(565)}; invoke(t10532, NM(785), SITE(6746), t10533, uint32_t(4)); }); });
}
if (truthy(get(K_11135, NM(183), SITE(6747)))) {
{
(void)({ const Value t10534 = c2_11134; invoke(t10534, NM(141), SITE(6748), nullptr, uint32_t(0)); });
(void)({ const Value t10535 = c2_11134; ({ const Value t10536[] = {Value((-0.008)), Value(0.05)}; invoke(t10535, NM(148), SITE(6749), t10536, uint32_t(2)); }); });
(void)({ const Value t10537 = c2_11134; ({ const Value t10538[] = {Value((-0.004)), Value(0.044)}; invoke(t10537, NM(147), SITE(6750), t10538, uint32_t(2)); }); });
(void)({ const Value t10539 = c2_11134; ({ const Value t10540[] = {Value(0.008), Value(0.05)}; invoke(t10539, NM(148), SITE(6751), t10540, uint32_t(2)); }); });
(void)({ const Value t10541 = c2_11134; ({ const Value t10542[] = {Value(0.004), Value(0.044)}; invoke(t10541, NM(147), SITE(6752), t10542, uint32_t(2)); }); });
(void)({ const Value t10543 = K_11135; ({ const Value t10544[] = {TX(566), Value(0.006)}; invoke(t10543, NM(279), SITE(6753), t10544, uint32_t(2)); }); });
(void)({ const Value t10545 = c2_11134; invoke(t10545, NM(141), SITE(6754), nullptr, uint32_t(0)); });
(void)({ const Value t10546 = c2_11134; ({ const Value t10547[] = {Value((-0.024)), Value(0.024)}; invoke(t10546, NM(148), SITE(6755), t10547, uint32_t(2)); }); });
(void)({ const Value t10548 = c2_11134; ({ const Value t10549[] = {Value(0.0), Value(0.014), Value(0.024), Value(0.024)}; invoke(t10548, NM(329), SITE(6756), t10549, uint32_t(4)); }); });
(void)({ const Value t10550 = K_11135; ({ const Value t10551[] = {TX(567), Value(0.0055)}; invoke(t10550, NM(279), SITE(6757), t10551, uint32_t(2)); }); });
}
}
return undefined;
}
// I2 27097
Value f727(Value v_11587, Value T4_11559, Value n3_11571) { 
Value o2_11588 = ({ const Value t12123 = T4_11559; ({ const Value t12124[] = {v_11587}; invoke(t12123, NM(614), SITE(7752), t12124, uint32_t(1)); }); }); double k_11589 = (0.34 + (0.62 * num(n3_11571)));
return ({ const Value t12125 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t12126[] = {Value(function(w728, "", 1, {o2_11588, Value(k_11589), v_11587, n3_11571}, 2))}; invoke(t12125, NM(41), SITE(7753), t12126, uint32_t(1)); }); });
}
Value w727(const Call& c) { (void)c; const Value T4_11559 = c.fn->held_()[0]; const Value n3_11571 = c.fn->held_()[1]; return Value(f727(c[0], T4_11559, n3_11571)); }
// function 27135
Value w732(const Call& c) { (void)c;     Value v_11627 = c[0]; 
return Value((num(v_11627) * 0.86));
}
// function 27399
Value w758(const Call& c) { (void)c;   const Value near13_11753 = c.fn->held_()[0]; const Value i_11737 = c.fn->held_()[1];  Value X_11774 = c[0]; 
return add(f754(X_11774, i_11737), Value(0.25));
}
// function 28801
static Sleeper g868(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12281 = c[0]; 
Value a2_12282 = ({ const Value t13757 = S37_12281; ({ const Value t13758[] = {TX(663)}; invoke(t13757, NM(902), SITE(8718), t13758, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t13759 = a2_12282; ({ const Value t13760[] = {get(S37_12281, NM(0), SITE(8719)), get(S37_12281, NM(88), SITE(8720))}; invoke(t13759, NM(900), SITE(8721), t13760, uint32_t(2)); }); })});
Value l_12283 = ({ const Value t13761 = S37_12281; ({ const Value t13762[] = {TX(928), get(S37_12281, NM(0), SITE(8722)), Value((num(get(S37_12281, NM(88), SITE(8723))) - 0.02)), made(SHAPE(183), {TX(929)})}; invoke(t13761, NM(909), SITE(8724), t13762, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t13763 = a2_12282; ({ const Value t13764[] = {TX(757), Value(2.0), made(SHAPE(98), {({ 0.0; undefined; })})}; invoke(t13763, NM(904), SITE(8725), t13764, uint32_t(3)); }); })});
Value t_12284 = ({ const Value t13765 = S37_12281; ({ const Value t13766[] = {TX(930), add(get(S37_12281, NM(0), SITE(8726)), Value(0.3)), Value((num(get(S37_12281, NM(88), SITE(8727))) - 0.06)), made(SHAPE(184), {TX(931), Value(0.8), Value(0.28)})}; invoke(t13765, NM(909), SITE(8728), t13766, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t13767 = a2_12282; ({ const Value t13768[] = {TX(807), Value(1.6)}; invoke(t13767, NM(904), SITE(8729), t13768, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13769 = a2_12282; ({ const Value t13770[] = {Value((num(element(get(S37_12281, NM(296), SITE(8730)), 0.0)) - 1.0)), get(S37_12281, NM(88), SITE(8731))}; invoke(t13769, NM(900), SITE(8732), t13770, uint32_t(2)); }); })});
Value b_12285 = ({ const Value t13771 = S37_12281; ({ const Value t13772[] = {TX(662), TX(32)}; invoke(t13771, NM(902), SITE(8733), t13772, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t13773 = b_12285; ({ const Value t13774[] = {add(get(S37_12281, NM(0), SITE(8734)), Value(1.0)), get(S37_12281, NM(88), SITE(8735))}; invoke(t13773, NM(900), SITE(8736), t13774, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13775 = b_12285; ({ const Value t13776[] = {TX(460), Value(2.0), made(SHAPE(177), {Value((-1.0))})}; invoke(t13775, NM(904), SITE(8737), t13776, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t13777 = b_12285; ({ const Value t13778[] = {TX(932), Value(3.0)}; invoke(t13777, NM(904), SITE(8738), t13778, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13779 = a2_12282; ({ const Value t13780[] = {Value((num(get(S37_12281, NM(0), SITE(8739))) - 1.2)), get(S37_12281, NM(88), SITE(8740))}; invoke(t13779, NM(900), SITE(8741), t13780, uint32_t(2)); }); })});
(void)({ const double t13781 = 1.0; set(a2_12282, NM(96), Value(t13781), SITE(8742)); t13781; });
(void)(co_await Each{({ const Value t13782 = S37_12281; ({ const Value t13783[] = {({ const Value t13784 = a2_12282; ({ const Value t13785[] = {TX(914), Value(3.0)}; invoke(t13784, NM(904), SITE(8743), t13785, uint32_t(2)); }); }), ({ const Value t13786 = b_12285; ({ const Value t13787[] = {TX(914), Value(3.0)}; invoke(t13786, NM(904), SITE(8744), t13787, uint32_t(2)); }); })}; invoke(t13782, NM(240), SITE(8745), t13783, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13788 = a2_12282; ({ const Value t13789[] = {TX(460), Value(2.0)}; invoke(t13788, NM(904), SITE(8746), t13789, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t13790 = S37_12281; ({ const Value t13791[] = {({ const Value t13792 = b_12285; ({ const Value t13793[] = {Value(1.0)}; invoke(t13792, NM(906), SITE(8747), t13793, uint32_t(1)); }); }), ({ const Value t13794 = a2_12282; ({ const Value t13795[] = {TX(933), Value(12.0)}; invoke(t13794, NM(904), SITE(8748), t13795, uint32_t(2)); }); })}; invoke(t13790, NM(240), SITE(8749), t13791, uint32_t(2)); }); })});
(void)({ const bool t13797 = ({ const bool t13796 = true; set(t_12284, NM(910), Value(t13796), SITE(8750)); t13796; }); set(l_12283, NM(910), Value(t13797), SITE(8751)); t13797; });
(void)(co_await Each{({ const Value t13798 = a2_12282; ({ const Value t13799[] = {Value((-1.0))}; invoke(t13798, NM(906), SITE(8752), t13799, uint32_t(1)); }); })});
co_return undefined;
}
Value w868(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g868(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28826
Value w872(const Call& c) { (void)c;   const Value S37_12286 = c.fn->held_()[0];  Value a2_12293 = c[0]; 
Value p_12294 = ({ const Value t13831 = S37_12286; ({ const Value t13832[] = {TX(754), TX(722), TX(932), TX(665), TX(48), TX(753)}; invoke(t13831, NM(901), SITE(8774), t13832, uint32_t(6)); }); });
return ({ const Value t13833 = a2_12293; ({ const Value t13834[] = {p_12294, ({ const Value t13835 = S37_12286; ({ const Value t13836[] = {Value(3.0), Value(7.0)}; invoke(t13835, NM(97), SITE(8775), t13836, uint32_t(2)); }); }), made(SHAPE(98), {(equal(p_12294, TX(754)) ? TX(755) : (equal(p_12294, TX(665)) ? TX(614) : ({ 0.0; undefined; })))})}; invoke(t13833, NM(904), SITE(8776), t13834, uint32_t(3)); }); });
}
// function 28976
Value w907(const Call& c) { (void)c;     Value a2_12361 = c[0]; 
return ({ const Value t14151 = a2_12361; ({ const Value t14152[] = {TX(899), Value(2.5)}; invoke(t14151, NM(904), SITE(8983), t14152, uint32_t(2)); }); });
}
// function 29064
Value w921(const Call& c) { (void)c;   const Value S37_12386 = c.fn->held_()[0];  Value b_12389 = c[0]; Value i_12390 = c[1]; 
return ({ const Value t14346 = b_12389; ({ const Value t14347[] = {({ Value t14348 = add(get(S37_12386, NM(0), SITE(9113)), Value(0.8)); add(t14348, Value((num(i_12390) * 0.7))); }), get(S37_12386, NM(88), SITE(9114))}; invoke(t14346, NM(900), SITE(9115), t14347, uint32_t(2)); }); });
}
// function 29542
Value w1001(const Call& c) { (void)c;   Box* i_12551 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_12552 = c[0]; 
return ({ const Value t15370 = a2_12552; ({ const Value t15371[] = {(truthy(Jmod(num(i_12551->v), 2.0)) ? TX(965) : TX(964)), Value(8.0)}; invoke(t15370, NM(904), SITE(9839), t15371, uint32_t(2)); }); });
}
// function 29809
static Sleeper g1046(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12645 = c[0]; 
const Value t15977 = listOf(({ const Value t15976[] = {S37_12645, TX(663), Value(2.0)}; call(G.group_969, undefined, t15976, uint32_t(3)); })); Value a2_12646 = element(t15977, 0.0); Value b_12647 = element(t15977, 1.0);
(void)(co_await Each{({ const Value t15978 = S37_12645; ({ const Value t15979[] = {({ const Value t15980 = a2_12646; ({ const Value t15981[] = {add(get(S37_12645, NM(0), SITE(10232)), Value(0.5)), get(S37_12645, NM(88), SITE(10233)), made(SHAPE(175), {Value(0.8)})}; invoke(t15980, NM(900), SITE(10234), t15981, uint32_t(3)); }); }), ({ const Value t15982 = b_12647; ({ const Value t15983[] = {Value((num(get(S37_12645, NM(0), SITE(10235))) - 0.5)), get(S37_12645, NM(88), SITE(10236)), made(SHAPE(175), {Value(0.8)})}; invoke(t15982, NM(900), SITE(10237), t15983, uint32_t(3)); }); })}; invoke(t15978, NM(240), SITE(10238), t15979, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15984[] = {S37_12645, a2_12646, b_12647, Value(14.0)}; call(G.chat_5743, undefined, t15984, uint32_t(4)); })});
(void)(co_await Each{({ const Value t15985 = S37_12645; ({ const Value t15986[] = {({ const Value t15987 = a2_12646; ({ const Value t15988[] = {Value(1.0), made(SHAPE(175), {Value(0.8)})}; invoke(t15987, NM(906), SITE(10239), t15988, uint32_t(2)); }); }), ({ const Value t15989 = b_12647; ({ const Value t15990[] = {Value((-1.0)), made(SHAPE(175), {Value(0.8)})}; invoke(t15989, NM(906), SITE(10240), t15990, uint32_t(2)); }); })}; invoke(t15985, NM(240), SITE(10241), t15986, uint32_t(2)); }); })});
co_return undefined;
}
Value w1046(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1046(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29872
static Sleeper g1054(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value c2_12661 = c.fn->held_()[0]; const Value v_12663 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t16075 = c2_12661; ({ const Value t16076[] = {Value((num(get(v_12663, NM(0), SITE(10298))) - 1.2)), get(v_12663, NM(91), SITE(10299)), made(SHAPE(175), {Value(1.1)})}; invoke(t16075, NM(900), SITE(10300), t16076, uint32_t(3)); }); })});
co_return undefined;
}
Value w1054(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1054(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30177
static Sleeper g1089(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12752 = c[0]; 
Value v_12753 = (co_await Each{({ const Value t16824 = S37_12752; ({ const Value t16825[] = {made(SHAPE(224), {TX(1099)})}; invoke(t16824, NM(912), SITE(10768), t16825, uint32_t(1)); }); })});
if (!truthy(v_12753)) {
co_return undefined;
}
Value a2_12754 = ({ const Value t16826 = v_12753; ({ const Value t16827[] = {TX(675)}; invoke(t16826, NM(906), SITE(10769), t16827, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16828 = a2_12754; ({ const Value t16829[] = {add(get(v_12753, NM(513), SITE(10770)), Value(0.5)), get(v_12753, NM(91), SITE(10771))}; invoke(t16828, NM(900), SITE(10772), t16829, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16830 = a2_12754; ({ const Value t16831[] = {TX(648), Value(14.0), made(SHAPE(204), {TX(1073), Value((-1.0))})}; invoke(t16830, NM(904), SITE(10773), t16831, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16832 = a2_12754; ({ const Value t16833[] = {Value(8.0)}; invoke(t16832, NM(337), SITE(10774), t16833, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t16834 = v_12753; ({ const Value t16835[] = {a2_12754}; invoke(t16834, NM(913), SITE(10775), t16835, uint32_t(1)); }); })});
(void)({ const Value t16836 = v_12753; invoke(t16836, NM(914), SITE(10776), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t16837 = S37_12752; ({ const Value t16838[] = {Value(1.0)}; invoke(t16837, NM(837), SITE(10777), t16838, uint32_t(1)); }); })});
Value b_12755 = ({ const Value t16839 = S37_12752; ({ const Value t16840[] = {TX(898), TX(678)}; invoke(t16839, NM(902), SITE(10778), t16840, uint32_t(2)); }); });
(void)({ const Value t16841 = S37_12752; ({ const Value t16842[] = {TX(1044), Value((-10.0)), b_12755}; invoke(t16841, NM(884), SITE(10779), t16842, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t16843 = b_12755; ({ const Value t16844[] = {add(get(v_12753, NM(336), SITE(10780)), Value(1.4)), get(v_12753, NM(91), SITE(10781)), made(SHAPE(185), {Value(true)})}; invoke(t16843, NM(900), SITE(10782), t16844, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16845 = b_12755; ({ const Value t16846[] = {TX(781), Value(3.0), made(SHAPE(177), {Value((-1.0))})}; invoke(t16845, NM(904), SITE(10783), t16846, uint32_t(3)); }); })});
Value c2_12756 = ({ const Value t16847 = v_12753; ({ const Value t16848[] = {get(a2_12754, NM(9), SITE(10784))}; invoke(t16847, NM(906), SITE(10785), t16848, uint32_t(1)); }); });
(void)({ const Value t16849 = global(NM(2), SITE(10786)); ({ const Value t16850[] = {c2_12756, made(SHAPE(231), {get(a2_12754, NM(112), SITE(10787)), get(a2_12754, NM(113), SITE(10788)), get(a2_12754, NM(114), SITE(10789)), get(a2_12754, NM(115), SITE(10790)), get(a2_12754, NM(117), SITE(10791)), get(a2_12754, NM(125), SITE(10792)), get(a2_12754, NM(126), SITE(10793)), get(a2_12754, NM(133), SITE(10794)), get(a2_12754, NM(120), SITE(10795))})}; invoke(t16849, NM(406), SITE(10796), t16850, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16851 = c2_12756; ({ const Value t16852[] = {add(get(v_12753, NM(513), SITE(10797)), Value(0.5)), get(v_12753, NM(91), SITE(10798))}; invoke(t16851, NM(900), SITE(10799), t16852, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16853 = c2_12756; ({ const Value t16854[] = {TX(917), Value(2.0)}; invoke(t16853, NM(904), SITE(10800), t16854, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16855 = c2_12756; ({ const Value t16856[] = {TX(648), Value(2.0), made(SHAPE(204), {TX(1073), Value((-1.0))})}; invoke(t16855, NM(904), SITE(10801), t16856, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t16857 = S37_12752; ({ const Value t16858[] = {({ const Value t16859 = c2_12756; ({ const Value t16860[] = {TX(722), Value(2.0)}; invoke(t16859, NM(904), SITE(10802), t16860, uint32_t(2)); }); }), ({ const Value t16861 = b_12755; ({ const Value t16862[] = {TX(673), Value(3.0)}; invoke(t16861, NM(904), SITE(10803), t16862, uint32_t(2)); }); })}; invoke(t16857, NM(240), SITE(10804), t16858, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16863 = S37_12752; ({ const Value t16864[] = {({ const Value t16865 = v_12753; ({ const Value t16866[] = {c2_12756}; invoke(t16865, NM(913), SITE(10805), t16866, uint32_t(1)); }); }), ({ const Value t16867 = b_12755; invoke(t16867, NM(426), SITE(10806), nullptr, uint32_t(0)); })}; invoke(t16863, NM(240), SITE(10807), t16864, uint32_t(2)); }); })});
(void)({ const Value t16868 = v_12753; invoke(t16868, NM(914), SITE(10808), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t16869 = S37_12752; ({ const Value t16870[] = {Value(1.2)}; invoke(t16869, NM(837), SITE(10809), t16870, uint32_t(1)); }); })});
(void)({ const Value t16871 = v_12753; invoke(t16871, NM(915), SITE(10810), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1089(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1089(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30327
Value w1116(const Call& c) { (void)c;     Value a2_12812 = c[0]; 
return Value(({ const bool t17266 = true; set(a2_12812, NM(933), Value(t17266), SITE(11092)); t17266; }));
}
// function 30651
Value w1138(const Call& c) { (void)c;     Value a2_12870 = c[0]; 
(void)({ const Value t17847 = TX(139); set(a2_12870, NM(10), t17847, SITE(11488)); t17847; });
(void)({ const Value t17848 = TX(373); set(a2_12870, NM(131), t17848, SITE(11489)); t17848; });
return undefined;
}
// each 31206
static Sleeper g1202(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13001 = c[0]; Value l_13002 = c[1]; 
Value a2_13003 = ({ const Value t18850 = S37_13001; ({ const Value t18851[] = {l_13002}; invoke(t18850, NM(901), SITE(12172), t18851, uint32_t(1)); }); });
(void)({ const Value t18852 = S37_13001; ({ const Value t18853[] = {TX(1044), Value((-26.0)), a2_13003}; invoke(t18852, NM(884), SITE(12173), t18853, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18854 = a2_13003; ({ const Value t18855[] = {TX(1001), Value(2.0)}; invoke(t18854, NM(904), SITE(12174), t18855, uint32_t(2)); }); })});
co_return undefined;
}
Value w1202(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1202(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31405
static Sleeper g1230(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13076 = c[0]; 
Value l_13077 = ({ const Value t19279 = listed({Value((-1.4)), Value(0.0), Value(1.4)}); ({ const Value t19280[] = {Value(function(w1231, "", 2, {S37_13076}, 2))}; invoke(t19279, NM(41), SITE(12445), t19280, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t19281 = S37_13076; ({ Arr* t19282 = array(1); spread(t19282, ({ const Value t19283 = l_13077; ({ const Value t19284[] = {Value(function(w1232, "", 1, {S37_13076}, 2))}; invoke(t19283, NM(41), SITE(12446), t19284, uint32_t(1)); }); })); const Value t19282r = invoke(t19281, NM(240), SITE(12447), t19282->a, uint32_t(t19282->n)); keep(t19282); t19282r; }); })});
for (Walk t19285(listed({TX(721), TX(1031), TX(1045), ({ const Value t19286 = S37_13076; ({ const Value t19287[] = {TX(966), TX(500)}; invoke(t19286, NM(901), SITE(12448), t19287, uint32_t(2)); }); }), TX(721)})); t19285.next();) { Value p_13082 = t19285.now();
(void)(co_await Each{({ const Value t19288 = S37_13076; ({ Arr* t19289 = array(1); spread(t19289, ({ const Value t19290 = l_13077; ({ const Value t19291[] = {Value(function(w1233, "", 2, {p_13082}, 2))}; invoke(t19290, NM(41), SITE(12449), t19291, uint32_t(1)); }); })); const Value t19289r = invoke(t19288, NM(240), SITE(12450), t19289->a, uint32_t(t19289->n)); keep(t19289); t19289r; }); })});
}
(void)({ const Value t19292 = S37_13076; ({ const Value t19293[] = {TX(1025), Value((-23.0)), element(l_13077, 1.0)}; invoke(t19292, NM(884), SITE(12451), t19293, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t19294 = S37_13076; ({ Arr* t19295 = array(1); spread(t19295, ({ const Value t19296 = l_13077; ({ const Value t19297[] = {Value(function(w1234, "", 1, {}, 2))}; invoke(t19296, NM(41), SITE(12452), t19297, uint32_t(1)); }); })); const Value t19295r = invoke(t19294, NM(240), SITE(12453), t19295->a, uint32_t(t19295->n)); keep(t19295); t19295r; }); })});
(void)(co_await Each{({ const Value t19298 = S37_13076; ({ Arr* t19299 = array(1); spread(t19299, ({ const Value t19300 = l_13077; ({ const Value t19301[] = {Value(function(w1235, "", 1, {}, 2))}; invoke(t19300, NM(41), SITE(12454), t19301, uint32_t(1)); }); })); const Value t19299r = invoke(t19298, NM(240), SITE(12455), t19299->a, uint32_t(t19299->n)); keep(t19299); t19299r; }); })});
co_return undefined;
}
Value w1230(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1230(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31779
Value w1274(const Call& c) { (void)c;   const Value S37_13191 = c.fn->held_()[0];  Value a2_13199 = c[0]; Value i_13200 = c[1]; 
return ({ const Value t20103 = Value(function(w1275, "", 0, {a2_13199, S37_13191, i_13200}, 0)); call(t20103, undefined, nullptr, uint32_t(0)); });
}
// O2 31840
Value f1280(Value id_13232, double r_13233, Value o_13234, Value f3_13235, Value P14_13228) { 
return ({ const Value t20190[] = {id_13232, Value(r_13233), ({ Obj* t20191 = object(5); t20191->put(NM(882), listed({TX(43)})); t20191->put(NM(299), Value(1.0)); t20191->put(NM(899), Value(1.0)); t20191->put(NM(468), Value(true)); copyInto(t20191, o_13234); Value{t20191}; }), f3_13235}; call(P14_13228, undefined, t20190, uint32_t(4)); });
}
// function 33899
Value w1394(const Call& c) { (void)c;   const Value S37_13589 = c.fn->held_()[0];  Value a2_13593 = c[0]; Value i_13594 = c[1]; 
return ({ const Value t22510 = a2_13593; ({ const Value t22511[] = {add(Value((num(get(S37_13589, NM(0), SITE(14540))) - 1.9)), i_13594), get(S37_13589, NM(88), SITE(14541))}; invoke(t22510, NM(900), SITE(14542), t22511, uint32_t(2)); }); });
}
// function 38915
Value w1511(const Call& c) { (void)c;     Value q2_14471 = c[0]; 
return element(q2_14471, 0.0);
}
// closePath 41575
Value w1552(const Call& c) { (void)c;   const Value o_14755 = c.fn->held_()[0];   
return ({ const Value t25111 = o_14755; invoke(t25111, NM(146), SITE(16456), nullptr, uint32_t(0)); });
}
// pen7 41972
Value f1589(Value w_15013, Value al_15014, double u_14970, Value ctx_14944, Value base9_14972) { if (missing(al_15014)) al_15014 = Value(1.0); 
(void)({ const double t25684 = (num(w_15013) / u_14970); set(ctx_14944, NM(144), Value(t25684), SITE(16923)); t25684; });
(void)({ const double t25685 = (num(base9_14972) * num(al_15014)); set(ctx_14944, NM(163), Value(t25685), SITE(16924)); t25685; });
return undefined;
}
// function 42220
Value w1612(const Call& c) { (void)c;   const Value g_15114 = c.fn->held_()[0]; const Value l_15115 = c.fn->held_()[1]; const Value tone3_14962 = c.fn->held_()[2];  Value h4_15116 = c[0]; Value n3_15117 = c[1]; 
return ({ const Value t26021 = g_15114; ({ const Value t26022[] = {Value((num(n3_15117) / (num(lengthOf(l_15115, SITE(17179))) - 1.0))), ({ const Value t26023[] = {h4_15116}; call(tone3_14962, undefined, t26023, uint32_t(1)); })}; invoke(t26021, NM(234), SITE(17180), t26022, uint32_t(2)); }); });
}
// function 42645
Value w1627(const Call& c) { (void)c;   const Value g_15221 = c.fn->held_()[0]; const Value S37_15219 = c.fn->held_()[1]; const Value tone3_14962 = c.fn->held_()[2];  Value h4_15222 = c[0]; Value n3_15223 = c[1]; 
return ({ const Value t26573 = g_15221; ({ const Value t26574[] = {Value((num(n3_15223) / (num(lengthOf(S37_15219, SITE(17596))) - 1.0))), ({ const Value t26575[] = {h4_15222}; call(tone3_14962, undefined, t26575, uint32_t(1)); })}; invoke(t26573, NM(234), SITE(17597), t26574, uint32_t(2)); }); });
}
// function 49524
Value w1766(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_16507 = c.fn->held_()[0]; const Value c2_16486 = c.fn->held_()[1]; const Value m3_16497 = c.fn->held_()[2]; const Value PX_16490 = c.fn->held_()[3]; const Value z_16496 = c.fn->held_()[4]; const Value PY_16491 = c.fn->held_()[5]; const Value world_16492 = c.fn->held_()[6];  Value X_16683 = c[0]; Value t_16684 = c[1]; Value i_16685 = c[2]; 
double v_16686 = ({ double t29496 = (num(t_16684) - 0.8); (t29496 * Jpow(num(({ const Value t29495[] = {sd_16507, Value(1062.0), i_16685}; call(G.hash_29, undefined, t29495, uint32_t(3)); })), 1.6)); }); double r_16687 = (0.14 + (0.26 * num(({ const Value t29497[] = {sd_16507, Value(1063.0), i_16685}; call(G.hash_29, undefined, t29497, uint32_t(3)); })))); const Value t29498 = listOf(f1758(X_16683, Value(v_16686), PX_16490, z_16496, m3_16497, PY_16491, world_16492)); Value x_16688 = element(t29498, 0.0); Value y_16689 = element(t29498, 1.0);
{ double e_16690 = (-2.0);
for (; (e_16690 <= 2.0); (e_16690 = (e_16690 + 1.0))) {
{
(void)({ const Value t29500 = c2_16486; ({ const Value t29501[] = {add(x_16688, Value(((((e_16690 * 0.35) - 0.1) * r_16687) * num(m3_16497)))), y_16689}; invoke(t29500, NM(148), SITE(19098), t29501, uint32_t(2)); }); });
(void)({ const Value t29502 = c2_16486; ({ const Value t29503[] = {add(x_16688, Value((((e_16690 * 0.62) * r_16687) * num(m3_16497)))), Value((num(y_16689) - (((1.1 - ({ double t29504 = (0.16 * e_16690); (t29504 * e_16690); })) * r_16687) * num(m3_16497))))}; invoke(t29502, NM(147), SITE(19099), t29503, uint32_t(2)); }); });
(void)({ const Value t29505 = c2_16486; ({ const Value t29506[] = {add(x_16688, Value(((((e_16690 * 0.35) + 0.1) * r_16687) * num(m3_16497)))), y_16689}; invoke(t29505, NM(147), SITE(19100), t29506, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 49954
Value w1791(const Call& c) { (void)c;     Value q2_16903 = c[0]; 
return Value(!equal(get(get(q2_16903, NM(117), SITE(19426)), NM(9), SITE(19427)), TX(5)));
}
// function 50111
Value w1816(const Call& c) { (void)c;   const Value z_17051 = c.fn->held_()[0]; const Value w_17052 = c.fn->held_()[1]; const Value noise3_17024 = c.fn->held_()[2]; const Value sd_17028 = c.fn->held_()[3];  Value X_17055 = c[0]; 
return ({ Value t30085 = add(z_17051, w_17052); add(t30085, Value((0.16 * num(({ const Value t30084[] = {sd_17028, Value((1750.0 + double(i32(num(z_17051)) | i32(0.0)))), Value((num(X_17055) / 19.0))}; call(noise3_17024, undefined, t30084, uint32_t(3)); }))))); });
}
// function 53563
Value w2006(const Call& c) { (void)c;     Value w2_18821 = c[0]; 
return get(w2_18821, NM(193), SITE(22184));
}
// function 53588
Value w2009(const Call& c) { (void)c;   const bool pole2_18845 = truthy(c.fn->held_()[0]);  Value q2_18857 = c[0]; 
return ({ const Value t34568 = q2_18857; !truthy(t34568) ? t34568 : Value(equal(get(q2_18857, NM(440), SITE(22238)), Value(pole2_18845))); });
}
// done2 53651
Value f2019(Box* c2_17911) { 
(void)({ const Value t35222 = c2_17911->v; invoke(t35222, NM(143), SITE(22622), nullptr, uint32_t(0)); });
(void)({ const Value t35223 = c2_17911->v; invoke(t35223, NM(145), SITE(22623), nullptr, uint32_t(0)); });
return undefined;
}
Value w2019(const Call& c) { (void)c; Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2019(c2_17911)); }
// function 53735
Value w2022(const Call& c) { (void)c;   const Value lit6_18894 = c.fn->held_()[0]; Box* c2_17911 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* X_18885 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double m3_18884 = num(c.fn->held_()[3]); Box* y_18886 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* L3_17968 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value r_18887 = c.fn->held_()[6]; Box* win3_17988 = reinterpret_cast<Box*>(c.fn->held_()[7].b); const double haze2_18888 = num(c.fn->held_()[8]); const Value i_18883 = c.fn->held_()[9];  const Value t35242 = listOf(c[0]); Value a2_18933 = element(t35242, 0.0); Value b_18934 = element(t35242, 1.0); Value j_18935 = c[1]; 
(void)({ Value t35244 = c2_17911->v; ({ const Value t35243 = f2017(Value(0.9), j_18935, L3_17968, r_18887, win3_17988, haze2_18888, i_18883); set(t35244, NM(49), t35243, SITE(22630)); t35243; }); });
(void)({ const Value t35245 = c2_17911->v; ({ const Value t35246[] = {({ Value t35247 = X_18885->v; add(t35247, Value(((num(a2_18933) * 1.2) * m3_18884))); }), Value(({ Value t35248 = y_18886->v; (num(t35248) - ((num(b_18934) * 1.2) * m3_18884)); })), Value(1.3), Value(1.6)}; invoke(t35245, NM(243), SITE(22631), t35246, uint32_t(4)); }); });
return undefined;
}
// turn5 51993
Value f2153(Value key7_19947, Value rate_19948, Box* gone__17927) { 
return ({ const Value t37735 = gone__17927->v; ({ const Value t37736[] = {key7_19947, rate_19948}; invoke(t37735, NM(341), SITE(24086), t37736, uint32_t(2)); }); });
}
Value w2153(const Call& c) { (void)c; Box* gone__17927 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f2153(c[0], c[1], gone__17927)); }
// free4 59385
Value f2359(double X_21021, Value busy3_21011) { 
return ({ const Value t39505 = busy3_21011; ({ const Value t39506[] = {Value(function(w2360, "", 2, {Value(X_21021)}, 2)), Value(1.0)}; invoke(t39505, NM(478), SITE(25330), t39506, uint32_t(2)); }); });
}
// function 60884
Value w2399(const Call& c) { (void)c;     Value p_21341 = c[0]; Value q2_21342 = c[1]; 
return Value(({ Value t40200 = element(p_21341, 1.0); (num(t40200) - num(element(q2_21342, 1.0))); }));
}
// skyline2 61194
Value f2425(Value K_21523, Value zr_21524) { Globals& G = *now_; 
const Value t40519 = K_21523; needObject(t40519); Value world_21525 = get(t40519, NM(101), SITE(25914)); Value sd_21526 = get(world_21525, NM(86), SITE(25915)); Value on13_21527 = ({ const Value t40520[] = {K_21523, TX(1896)}; call(G.share_1795, undefined, t40520, uint32_t(2)); }); Value towns2_21528 = ({ const Value t40521 = get(K_21523, NM(183), SITE(25916)); ({ const Value t40522[] = {Value(function(w2426, "", 1, {}, 2))}; invoke(t40521, NM(4), SITE(25917), t40522, uint32_t(1)); }); }); Value great__21529 = ({ const Value t40523 = towns2_21528; ({ const Value t40524[] = {Value(function(w2427, "", 1, {K_21523}, 2))}; invoke(t40523, NM(452), SITE(25918), t40524, uint32_t(1)); }); });
Value set__21531 = (equal(zr_21524, Value(480.0)) ? listed({listed({Value(440.0), Value(128.0), Value(96.0), Value(160.0), Value(66.0), Value(100.0), Value(0.86)})}) : (equal(zr_21524, Value(260.0)) ? listed({listed({Value(250.0), Value(108.0), Value(52.0), Value(104.0), Value(44.0), Value(78.0), Value(0.74)})}) : listed({listed({Value(140.0), Value(74.0), Value(9.0), Value(17.0), Value(48.0), Value(68.0), Value(0.9)})})));
for (Walk t40525(set__21531); t40525.next();) { const Value t40526 = listOf(t40525.now()); Value z_21539 = element(t40526, 0.0); Value G15_21540 = element(t40526, 1.0); Value lo_21541 = element(t40526, 2.0); Value hi_21542 = element(t40526, 3.0); Value w0_21543 = element(t40526, 4.0); Value w1_21544 = element(t40526, 5.0); Value p_21545 = element(t40526, 6.0);
{
double m3_21546 = ({ Value t40527 = get(K_21523, NM(166), SITE(25919)); (num(t40527) / num(add(z_21539, get(K_21523, NM(257), SITE(25920))))); }); Value xl_21547 = ({ const Value t40528 = K_21523; ({ const Value t40529[] = {get(K_21523, NM(64), SITE(25921)), z_21539}; invoke(t40528, NM(268), SITE(25922), t40529, uint32_t(2)); }); }); double a2_21548 = (std::floor((({ Value t40530 = get(K_21523, NM(64), SITE(25923)); (num(t40530) - ((num(xl_21547) - num(get(get(K_21523, NM(212), SITE(25924)), NM(0), SITE(25925)))) / m3_21546)); }) / num(G15_21540))) - 2.0); double b_21549 = (std::ceil((num(({ Value t40531 = get(K_21523, NM(64), SITE(25926)); add(t40531, Value(((num(get(K_21523, NM(272), SITE(25927))) - num(xl_21547)) / m3_21546))); })) / num(G15_21540))) + 1.0);
{ Box* g_21550 = box(Value(a2_21548));
for (bool t40532 = false;; t40532 = true) { if (t40532) { g_21550 = box(g_21550->v); (g_21550->v = Value((num(g_21550->v) + 1.0)));
 } if (!less(g_21550->v, Value(b_21549), 2)) break;
{
Value r_21551 = Value(function(w2431, "r", 1, {sd_21526, zr_21524, Value(reinterpret_cast<uint64_t>(g_21550), 0)}, 2)); double X_21552 = (num(({ Value t40533 = g_21550->v; add(t40533, Value((0.24 * num(f2431(Value(1.0), sd_21526, zr_21524, g_21550))))); })) * num(G15_21540)); Value W8_21553 = ({ const Value t40534[] = {w0_21543, w1_21544, f2431(Value(2.0), sd_21526, zr_21524, g_21550)}; call(G.mix_26, undefined, t40534, uint32_t(3)); }); Value H6_21554 = ({ const Value t40535[] = {lo_21541, hi_21542, Value(Jpow(num(f2431(Value(3.0), sd_21526, zr_21524, g_21550)), 1.3))}; call(G.mix_26, undefined, t40535, uint32_t(3)); });
if ((((less(f2431(Value(0.0), sd_21526, zr_21524, g_21550), p_21545, 1) || less(({ const Value t40536[] = {Value((X_21552 + (num(W8_21553) / 2.0)))}; call(on13_21527, undefined, t40536, uint32_t(1)); }), Value(0.5), 0)) || !truthy(({ const Value t40537 = towns2_21528; ({ const Value t40538[] = {Value(function(w2432, "", 1, {Value(X_21552), W8_21553}, 2))}; invoke(t40537, NM(8), SITE(25928), t40538, uint32_t(1)); }); }))) || !f2428(X_21552, W8_21553, z_21539, great__21529, K_21523))) {
continue;
}
Value x_21555 = ({ const Value t40539 = K_21523; ({ const Value t40540[] = {Value(X_21552), z_21539}; invoke(t40539, NM(268), SITE(25929), t40540, uint32_t(2)); }); }); Value y_21556 = add(({ const Value t40541 = K_21523; ({ const Value t40542[] = {({ const Value t40543 = get(K_21523, NM(63), SITE(25930)); ({ const Value t40544[] = {Value((X_21552 + (num(W8_21553) / 2.0))), z_21539}; invoke(t40543, NM(6), SITE(25931), t40544, uint32_t(2)); }); }), z_21539}; invoke(t40541, NM(269), SITE(25932), t40542, uint32_t(2)); }); }), Value(2.0));
if ((less(x_21555, add(get(K_21523, NM(272), SITE(25933)), Value(20.0)), 1) || ({ Value t40545 = add(x_21555, Value((num(W8_21553) * m3_21546))); less(t40545, Value((num(get(get(K_21523, NM(212), SITE(25934)), NM(0), SITE(25935))) - 20.0)), 0); }))) {
continue;
}
double s2_21557 = double(i32(num(add(Value((num(g_21550->v) * 13.0)), zr_21524))) & i32(1023.0));
(void)({ const Value t40546 = K_21523; ({ const Value t40547[] = {glue({TX(1259), zr_21524, TX(103), g_21550->v}), x_21555, y_21556, Value(m3_21546), listed({Value((-2.0)), add(H6_21554, Value(6.0)), add(W8_21553, Value(3.0)), Value((equal(zr_21524, Value(150.0)) ? 9.0 : 31.0))}), Value(function(w2433, "", 2, {zr_21524, W8_21553, H6_21554, Value(s2_21557), world_21525, Value(X_21552), towns2_21528, G15_21540, Value(reinterpret_cast<uint64_t>(g_21550), 0), sd_21526}, 2)), Value(function(w2434, "", 1, {x_21555, y_21556, Value(m3_21546), z_21539, r_21551}, 2))}; invoke(t40546, NM(619), SITE(25936), t40547, uint32_t(7)); }); });
}
} }
}
}
return undefined;
}
// Q 67579
Value f2544(Value a2_22303, Value K_22293, Value X_22294, Value z_22295) { Globals& G = *now_; 
return ({ const Value t42313[] = {K_22293, add(X_22294, a2_22303), z_22295}; call(G.spot_1993, undefined, t42313, uint32_t(3)); });
}
Value w2544(const Call& c) { (void)c; const Value K_22293 = c.fn->held_()[0]; const Value X_22294 = c.fn->held_()[1]; const Value z_22295 = c.fn->held_()[2]; return Value(f2544(c[0], K_22293, X_22294, z_22295)); }
// street3 74335
Value f2791(Value K_24406, double G15_24407, Value draw4_24408, double free4_24409, Value rooms2_24410) { Globals& G = *now_; 
const Value t46796 = K_24406; needObject(t46796); Value world_24411 = get(t46796, NM(101), SITE(29570)); Value right_24412 = get(t46796, NM(272), SITE(29571)); Value box10_24413 = get(t46796, NM(212), SITE(29572)); Value PX_24414 = get(t46796, NM(268), SITE(29573)); Value PY_24415 = get(t46796, NM(269), SITE(29574)); Value f3_24416 = get(t46796, NM(166), SITE(29575)); Value dz_24417 = get(t46796, NM(257), SITE(29576)); Value s2_24418 = get(t46796, NM(64), SITE(29577)); Value around_24419 = get(t46796, NM(183), SITE(29578)); Value clearOf_24420 = get(t46796, NM(277), SITE(29579)); Value c2_24421 = get(t46796, NM(110), SITE(29580)); double z_24422 = 60.0; double m3_24423 = (num(f3_24416) / num(add(Value(z_24422), dz_24417))); double a2_24424 = (std::floor(((num(s2_24418) - ((({ Value t46798 = ({ const Value t46797[] = {s2_24418, Value(z_24422)}; call(PX_24414, undefined, t46797, uint32_t(2)); }); (num(t46798) - num(get(box10_24413, NM(0), SITE(29581)))); }) + 60.0) / m3_24423)) / G15_24407)) - 1.0); double b_24425 = std::ceil((num(add(s2_24418, Value((((num(right_24412) - num(({ const Value t46799[] = {s2_24418, Value(z_24422)}; call(PX_24414, undefined, t46799, uint32_t(2)); }))) + 40.0) / m3_24423)))) / G15_24407)); Value mat5_24426 = ({ const Value t46800[] = {K_24406}; call(G.near6_2076, undefined, t46800, uint32_t(1)); }); Value ink_24427 = ({ const Value t46801 = K_24406; ({ const Value t46802[] = {get(K_24406, NM(204), SITE(29582)), Value(0.7)}; invoke(t46801, NM(198), SITE(29583), t46802, uint32_t(2)); }); });
(void)({ const double t46803 = 0.9; set(c2_24421, NM(144), Value(t46803), SITE(29584)); t46803; });
(void)({ const Value t46804 = ink_24427; set(c2_24421, NM(140), t46804, SITE(29585)); t46804; });
{ Box* i_24428 = box(Value(a2_24424));
for (bool t46805 = false;; t46805 = true) { if (t46805) { i_24428 = box(i_24428->v); (i_24428->v = Value((num(i_24428->v) + 1.0)));
 } if (!less(i_24428->v, Value(b_24425), 2)) break;
{
double X_24429 = (num(i_24428->v) * G15_24407); Value r_24430 = Value(function(w2792, "r", 1, {world_24411, Value(reinterpret_cast<uint64_t>(i_24428), 0)}, 2)); Value t_24431 = ({ const Value t46806[] = {K_24406, Value(X_24429), Value((X_24429 + G15_24407))}; call(G.homeAt_213, undefined, t46806, uint32_t(3)); });
if (truthy(({ const bool t46810 = ((!truthy(t_24431) || less(f2792(Value(0.0), world_24411, i_24428), Value(free4_24409), 1)) || !truthy(({ const Value t46807[] = {Value((X_24429 + (G15_24407 / 2.0))), Value(((G15_24407 / 2.0) + 18.0))}; call(clearOf_24420, undefined, t46807, uint32_t(2)); }))); t46810 ? Value(t46810) : ({ const Value t46808 = around_24419; ({ const Value t46809[] = {Value(function(w2793, "", 1, {Value(X_24429), Value(G15_24407), rooms2_24410}, 2))}; invoke(t46808, NM(8), SITE(29586), t46809, uint32_t(1)); }); }); }))) {
continue;
}
Value x_24432 = ({ const Value t46811[] = {Value(X_24429), Value(z_24422)}; call(PX_24414, undefined, t46811, uint32_t(2)); }); Value y_24433 = add(({ const Value t46812[] = {({ const Value t46813 = world_24411; ({ const Value t46814[] = {Value((X_24429 + (G15_24407 / 2.0)))}; invoke(t46813, NM(344), SITE(29587), t46814, uint32_t(1)); }); }), Value(z_24422)}; call(PY_24415, undefined, t46812, uint32_t(2)); }), Value(2.0));
(void)({ const Value t46815[] = {K_24406, ({ Value t46816 = get(draw4_24408, NM(18), SITE(29588)); add(t46816, i_24428->v); }), x_24432, y_24433, Value(m3_24423), listed({Value((-6.0)), Value(130.0), Value((G15_24407 + 8.0)), Value(2.0)}), Value(function(w2794, "", 2, {ink_24427, draw4_24408, r_24430, Value(reinterpret_cast<uint64_t>(i_24428), 0), Value(G15_24407), Value(X_24429)}, 2)), Value(function(w2795, "", 1, {x_24432, y_24433, Value(m3_24423), ink_24427}, 2))}; call(G.kept4_1524, undefined, t46815, uint32_t(8)); });
}
} }
return undefined;
}
// function 80178
Value w2857(const Call& c) { (void)c;   const double a2_24987 = num(c.fn->held_()[0]); const double w_24988 = num(c.fn->held_()[1]);  Value __25023 = c[0]; Value e_25024 = c[1]; 
return listed({listed({Value((a2_24987 + ((num(e_25024) * w_24988) / 4.0))), Value(0.5)}), listed({Value((a2_24987 + ((num(e_25024) * w_24988) / 4.0))), Value(3.1)})});
}
// lobby 82752
Value f2912(Value K_25575, Value i_25576, Value X_25577, Value m3_25578) { Globals& G = *now_; 
Value mat5_25580 = ({ const Value t49334[] = {K_25575}; call(G.near6_2076, undefined, t49334, uint32_t(1)); }); Value P14_25581 = ({ const Value t49335[] = {K_25575, ({ const Value t49336 = K_25575; ({ const Value t49337[] = {X_25577, Value(60.0)}; invoke(t49336, NM(268), SITE(30954), t49337, uint32_t(2)); }); }), add(({ const Value t49338 = K_25575; ({ const Value t49339[] = {({ const Value t49340 = get(K_25575, NM(101), SITE(30955)); ({ const Value t49341[] = {add(X_25577, Value(24.0))}; invoke(t49340, NM(344), SITE(30956), t49341, uint32_t(1)); }); }), Value(60.0)}; invoke(t49338, NM(269), SITE(30957), t49339, uint32_t(2)); }); }), Value(1.0)), m3_25578, ({ const Value t49342 = K_25575; ({ const Value t49343[] = {get(K_25575, NM(204), SITE(30958)), Value(0.7)}; invoke(t49342, NM(198), SITE(30959), t49343, uint32_t(2)); }); })}; call(G.pen5_2079, undefined, t49335, uint32_t(5)); }); const Value t49344 = K_25575; needObject(t49344); Value L3_25582 = get(t49344, NM(154), SITE(30960));
(void)({ const double t49345 = 0.9; set(get(K_25575, NM(110), SITE(30961)), NM(144), Value(t49345), SITE(30962)); t49345; });
double w_25583 = 34.0; Value lit6_25584 = ({ const Value t49346 = L3_25582; ({ const Value t49347[] = {Value(0.3), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t49346, NM(81), SITE(30963), t49347, uint32_t(4)); }); });
(void)({ const Value t49348 = P14_25581; ({ const Value t49349[] = {Value(4.0), Value(0.0), Value(w_25583), Value(6.4), ({ const Value t49350[] = {listed({Value(232.0), Value(226.0), Value(214.0)})}; call(mat5_25580, undefined, t49350, uint32_t(1)); })}; invoke(t49348, NM(212), SITE(30964), t49349, uint32_t(5)); }); });
(void)({ const Value t49351 = P14_25581; ({ const Value t49352[] = {Value(5.4), Value(0.3), Value((w_25583 - 2.8)), Value(4.8), ({ const Value t49353 = K_25575; ({ const Value t49354[] = {({ const Value t49355 = K_25575; ({ const Value t49356[] = {({ const Value t49357 = L3_25582; ({ const Value t49358[] = {listed({Value(92.0), Value(128.0), Value(138.0)})}; invoke(t49357, NM(237), SITE(30965), t49358, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(168.0)}), Value((0.8 * num(lit6_25584)))}; invoke(t49355, NM(199), SITE(30966), t49356, uint32_t(3)); }); })}; invoke(t49353, NM(198), SITE(30967), t49354, uint32_t(1)); }); })}; invoke(t49351, NM(212), SITE(30968), t49352, uint32_t(5)); }); });
(void)f229(K_25575, P14_25581, Value(5.4), 0.3, (w_25583 - 2.8), 4.8, i_25576, lit6_25584);
(void)({ const Value t49359 = P14_25581; ({ const Value t49360[] = {({ const Value t49361 = global(NM(136), SITE(30969)); ({ const Value t49362[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w2914, "", 2, {}, 2))}; invoke(t49361, NM(80), SITE(30970), t49362, uint32_t(2)); }); }), ({ const Value t49363[] = {G.CREAM4_2433}; call(mat5_25580, undefined, t49363, uint32_t(1)); }), Value(1.1)}; invoke(t49359, NM(213), SITE(30971), t49360, uint32_t(3)); }); });
(void)({ const Value t49364 = P14_25581; ({ const Value t49365[] = {Value(2.6), Value(6.2), Value((w_25583 + 2.8)), Value(0.8), ({ const Value t49366[] = {listed({Value(242.0), Value(240.0), Value(234.0)})}; call(mat5_25580, undefined, t49366, uint32_t(1)); })}; invoke(t49364, NM(212), SITE(30972), t49365, uint32_t(5)); }); });
(void)({ const Value t49367 = P14_25581; ({ const Value t49368[] = {listed({listed({Value(14.0), Value(4.0)}), listed({Value(12.6), Value(4.8)}), listed({Value(29.4), Value(4.8)}), listed({Value(28.0), Value(4.0)})}), ({ const Value t49369[] = {({ Value t49370 = G.SHADE_2312; element(t49370, double(i32((num(f2913(1.0, K_25575, i_25576)) * 6.0)) | i32(0.0))); })}; call(mat5_25580, undefined, t49369, uint32_t(1)); })}; invoke(t49367, NM(211), SITE(30973), t49368, uint32_t(2)); }); });
(void)({ const Value t49371 = P14_25581; ({ const Value t49372[] = {listed({listed({listed({Value(13.6), Value(0.0)}), listed({Value(13.6), Value(4.2)})}), listed({listed({Value(28.4), Value(0.0)}), listed({Value(28.4), Value(4.2)})})}), ({ const Value t49373[] = {G.CREAM4_2433}; call(mat5_25580, undefined, t49373, uint32_t(1)); }), Value(2.0)}; invoke(t49371, NM(213), SITE(30974), t49372, uint32_t(3)); }); });
Value t_25585 = ({ Value t49374 = G.RESORTS_2446; element(t49374, Jmod((double(i32(num(i_25576)) & i32(1023.0)) * 5.0), 8.0)); });
{
Value col_25589 = ({ Value t49376 = G.NEON3_2074; element(t49376, ({ Value t49375 = listed({TX(2050), TX(2052), TX(1968), TX(2051)}); element(t49375, double(i32((num(f2913(2.0, K_25575, i_25576)) * 4.0)) | i32(0.0))); })); });
(void)({ const Value t49377[] = {K_25575, P14_25581, t_25585, Value(21.0), Value(7.4), Value(1.5), ({ const Value t49378 = K_25575; ({ const Value t49379[] = {listed({Value(232.0), Value(228.0), Value(218.0)}), col_25589, ({ const Value t49380[] = {get(L3_25582, NM(189), SITE(30975)), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t49380, uint32_t(3)); })}; invoke(t49378, NM(199), SITE(30976), t49379, uint32_t(3)); }); }), Value(1.0)}; call(G.neonText2_2082, undefined, t49377, uint32_t(8)); });
}
for (Walk t49381(listed({Value(2.0), Value(40.0), Value(43.4)})); t49381.next();) { Value a2_25590 = t49381.now();
(void)({ double t49384 = (9.0 + (4.0 * num(({ const Value t49382[] = {i_25576, Value(double(i32(num(a2_25590)) | i32(0.0)))}; call(G.hash_29, undefined, t49382, uint32_t(2)); })))); double t49385 = double(i32(num(add(Value((num(i_25576) * 3.0)), a2_25590))) & i32(1023.0)); f2832(K_25575, P14_25581, a2_25590, Value(t49384), Value(t49385), ({ const Value t49383[] = {G.LEAF3_2432}; call(mat5_25580, undefined, t49383, uint32_t(1)); }), TX(2034)); });
}
{ double e_25591 = 0.0;
for (; (e_25591 < 5.0); (e_25591 = (e_25591 + 1.0))) {
(void)({ const Value t49387 = P14_25581; ({ const Value t49388[] = {Value((39.6 + (e_25591 * 1.5))), Value(0.5), Value(0.85), ({ const Value t49389[] = {(truthy(double(i32(e_25591) & i32(1.0))) ? listed({Value(102.0), Value(120.0), Value(75.0)}) : listed({Value(206.0), Value(84.0), Value(118.0)}))}; call(mat5_25580, undefined, t49389, uint32_t(1)); }), Value(false)}; invoke(t49387, NM(215), SITE(30977), t49388, uint32_t(5)); }); });
} }
for (Walk t49390(listed({listed({Value(7.0), ({ Value t49392 = listed({TX(198), TX(1944), TX(198), TX(2041)}); element(t49392, double(i32((num(f2913(3.0, K_25575, i_25576)) * 4.0)) | i32(0.0))); })}), listed({Value(31.0), ({ Value t49393 = listed({TX(2041), TX(198), TX(1944)}); element(t49393, double(i32((num(f2913(4.0, K_25575, i_25576)) * 3.0)) | i32(0.0))); })})})); t49390.next();) { const Value t49391 = listOf(t49390.now()); Value a2_25592 = element(t49391, 0.0); Value k_25593 = element(t49391, 1.0);
(void)({ const Value t49394 = K_25575; ({ const Value t49395[] = {made(SHAPE(430), {k_25593, add(X_25577, a2_25592), Value(1.0), Value(0.0), Value(4.6), ({ Value t49397 = G.COATS4_2321; element(t49397, ({ double t49396 = double(i32(num(add(Value((num(f2913(5.0, K_25575, i_25576)) * 8.0)), a2_25592))) | i32(0.0)); Jmod(t49396, num(lengthOf(G.COATS4_2321, SITE(30978)))); })); }), Value(0.0), Value(1.0), Value(true)}), Value(58.0), get(get(K_25575, NM(101), SITE(30979)), NM(344), SITE(30980))}; invoke(t49394, NM(1455), SITE(30981), t49395, uint32_t(3)); }); });
}
if (less(get(L3_25582, NM(328), SITE(30982)), Value((-20.0)), 1)) {
{ double e_25594 = 0.0;
for (; (e_25594 < 4.0); (e_25594 = (e_25594 + 1.0))) {
(void)({ const Value t49399 = K_25575; ({ const Value t49400[] = {({ Value t49401 = add(X_25577, Value(15.0)); add(t49401, Value((e_25594 * 4.0))); }), Value(59.0), ({ Obj* t49402 = object(4); copyInto(t49402, ({ const Value t49403 = K_25575; ({ const Value t49404[] = {Value(double(i32(({ double t49405 = (num(i_25576) * 5.0); (t49405 + e_25594); })) & i32(4095.0)))}; invoke(t49403, NM(330), SITE(30983), t49404, uint32_t(1)); }); })); t49402->put(NM(112), (truthy(e_25594) ? ({ 0.0; undefined; }) : TX(2082))); t49402->put(NM(96), Value((truthy(double(i32(e_25594) & i32(1.0))) ? 1.0 : (-1.0)))); t49402->put(NM(10), ((e_25594 == 2.0) ? TX(2083) : ({ 0.0; undefined; }))); Value{t49402}; })}; invoke(t49399, NM(107), SITE(30984), t49400, uint32_t(3)); }); });
} }
}
if (less(get(L3_25582, NM(189), SITE(30985)), Value(0.01), 1)) {
(void)({ const Value t49406[] = {K_25575, ({ const Value t49407 = P14_25581; ({ const Value t49408[] = {Value(21.0)}; invoke(t49407, NM(90), SITE(30986), t49408, uint32_t(1)); }); }), ({ const Value t49409 = P14_25581; ({ const Value t49410[] = {Value(3.0)}; invoke(t49409, NM(207), SITE(30987), t49410, uint32_t(1)); }); }), Value((16.0 * num(get(P14_25581, NM(200), SITE(30988))))), G.WARM16_2431, Value((0.2 * num(lit6_25584)))}; call(G.glow2_2080, undefined, t49406, uint32_t(6)); });
}
return undefined;
}
// lockSounds 84109
Value f2938(Value w_25774, Value s2_25775) { Globals& G = *now_; 
Value q2_25776 = ({ const Value t49872[] = {w_25774, s2_25775}; call(G.lockAt_2485, undefined, t49872, uint32_t(2)); }); Value S37_25777 = ({ const Value t49874 = q2_25776; !truthy(t49874) ? t49874 : ({ const Value t49873[] = {w_25774, q2_25776}; call(G.stateOf_2492, undefined, t49873, uint32_t(2)); }); });
return (truthy(S37_25777) ? ({ const Value t49877 = ({ const Value t49875 = get(S37_25777, NM(906), SITE(31356)); ({ const Value t49876[] = {Value(0.0)}; invoke(t49875, NM(292), SITE(31357), t49876, uint32_t(1)); }); }); ({ const Value t49878[] = {Value(function(w2939, "", 1, {s2_25775}, 2))}; invoke(t49877, NM(41), SITE(31358), t49878, uint32_t(1)); }); }) : Value(array()));
}
Value w2938(const Call& c) { (void)c;  return Value(f2938(c[0], c[1])); }
// id 85468
double f2946(Value k_25846, Value Q_25833, Value i_25839) { Globals& G = *now_; 
return std::floor((1000000.0 * num(({ const Value t49989[] = {get(Q_25833, NM(86), SITE(31438)), add(Value(7950.0), k_25846), i_25839}; call(G.hash_29, undefined, t49989, uint32_t(3)); }))));
}
// tree 85493
Value w2953(const Call& c) { Globals& G = *now_; (void)c;   const Value U2_25834 = c.fn->held_()[0]; const double X_25836 = num(c.fn->held_()[1]); const double z_25837 = num(c.fn->held_()[2]);  Value x_25867 = c[0]; Value dz_25868 = c[1]; Value w_25869 = c[2]; Value h4_25870 = c[3]; Value sd_25871 = c[4]; 
return ({ const Value t50015 = U2_25834; ({ const Value t50016[] = {TX(250), add(Value(X_25836), x_25867), add(Value(z_25837), dz_25868), w_25869, h4_25870, sd_25871, get(G.TOWER2_2537, NM(229), SITE(31451))}; invoke(t50015, NM(918), SITE(31452), t50016, uint32_t(7)); }); });
}
// frame 85701
Value f2975(Value K_26020, Value Q_26021, Value z_26022, Value col_26023, Value lit6_26024) { Globals& G = *now_; 
if (truthy(get(K_26020, NM(1575), SITE(31681)))) {
return undefined;
}
const Value t50341 = K_26020; needObject(t50341); Value c2_26025 = get(t50341, NM(110), SITE(31682)); Value f3_26026 = get(t50341, NM(166), SITE(31683)); Value dz_26027 = get(t50341, NM(257), SITE(31684)); Value PX_26028 = get(t50341, NM(268), SITE(31685)); Value PY_26029 = get(t50341, NM(269), SITE(31686)); Value box10_26030 = get(t50341, NM(212), SITE(31687)); Value right_26031 = get(t50341, NM(272), SITE(31688)); double dx_26032 = ((7.0 * num(z_26022)) / num(f3_26026)); double i0_26033 = (std::floor((num(element(({ const Value t50342[] = {K_26020, z_26022}; call(G.span3_2577, undefined, t50342, uint32_t(2)); }), 0.0)) / dx_26032)) - 1.0); double n3_26034 = (std::ceil(({ double t50344 = (num(right_26031) - num(get(box10_26030, NM(0), SITE(31689)))); (t50344 / ({ double t50343 = (7.0 * num(z_26022)); (t50343 / num(add(z_26022, dz_26027))); })); })) + 3.0); double top2_26035 = (num(get(box10_26030, NM(33), SITE(31690))) - 6.0); Value ys_26036 = Value(array());
bool any2_26037 = false;
{ double i_26042 = 0.0;
for (; (i_26042 < n3_26034); (i_26042 = (i_26042 + 1.0))) {
{
double X_26043 = ((i0_26033 + i_26042) * dx_26032); Value y_26044 = ({ const Value t50346[] = {({ Value t50351 = ({ const Value t50347 = Q_26021; ({ const Value t50348[] = {Value(X_26043)}; invoke(t50347, NM(342), SITE(31691), t50348, uint32_t(1)); }); }); add(t50351, ({ const Value t50349 = Q_26021; ({ const Value t50350[] = {Value(X_26043), z_26022}; invoke(t50349, NM(217), SITE(31692), t50350, uint32_t(2)); }); })); }), z_26022}; call(PY_26029, undefined, t50346, uint32_t(2)); });
(void)({ const Value t50352 = ys_26036; ({ const Value t50353[] = {Value(Jmax(top2_26035, num(y_26044)))}; invoke(t50352, NM(5), SITE(31693), t50353, uint32_t(1)); }); });
if (less(y_26044, Value(top2_26035), 1)) {
(void)(any2_26037 = true);
}
}
} }
if (!any2_26037) {
return undefined;
}
Value bottom2_26039 = add(get(K_26020, NM(266), SITE(31694)), Value(4.0));

(void)({ const Value t50354 = c2_26025; invoke(t50354, NM(141), SITE(31695), nullptr, uint32_t(0)); });
(void)f2977(0.0, n3_26034, i0_26033, dx_26032, ys_26036, c2_26025, top2_26035, Q_26021, z_26022, bottom2_26039, PX_26028);
(void)({ const Value t50355 = c2_26025; ({ const Value t50356[] = {f2976((n3_26034 - 1.0), PX_26028, i0_26033, dx_26032, z_26022), Value((top2_26035 - 9.0))}; invoke(t50355, NM(147), SITE(31696), t50356, uint32_t(2)); }); });
(void)({ const Value t50357 = c2_26025; ({ const Value t50358[] = {f2976(0.0, PX_26028, i0_26033, dx_26032, z_26022), Value((top2_26035 - 9.0))}; invoke(t50357, NM(147), SITE(31697), t50358, uint32_t(2)); }); });
(void)({ const Value t50359 = c2_26025; invoke(t50359, NM(146), SITE(31698), nullptr, uint32_t(0)); });
(void)({ const Value t50362 = ({ const Value t50360 = K_26020; ({ const Value t50361[] = {lit6_26024}; invoke(t50360, NM(198), SITE(31699), t50361, uint32_t(1)); }); }); set(c2_26025, NM(49), t50362, SITE(31700)); t50362; });
(void)({ const Value t50363 = c2_26025; invoke(t50363, NM(143), SITE(31701), nullptr, uint32_t(0)); });
double d_26041 = (3.0 + (900.0 / num(add(z_26022, Value(60.0)))));
(void)({ const Value t50364 = c2_26025; invoke(t50364, NM(141), SITE(31702), nullptr, uint32_t(0)); });
(void)f2977(d_26041, n3_26034, i0_26033, dx_26032, ys_26036, c2_26025, top2_26035, Q_26021, z_26022, bottom2_26039, PX_26028);
(void)({ const Value t50365 = c2_26025; ({ const Value t50366[] = {f2976((n3_26034 - 1.0), PX_26028, i0_26033, dx_26032, z_26022), Value((top2_26035 - 9.0))}; invoke(t50365, NM(147), SITE(31703), t50366, uint32_t(2)); }); });
(void)({ const Value t50367 = c2_26025; ({ const Value t50368[] = {f2976(0.0, PX_26028, i0_26033, dx_26032, z_26022), Value((top2_26035 - 9.0))}; invoke(t50367, NM(147), SITE(31704), t50368, uint32_t(2)); }); });
(void)({ const Value t50369 = c2_26025; invoke(t50369, NM(146), SITE(31705), nullptr, uint32_t(0)); });
(void)({ const Value t50372 = ({ const Value t50370 = K_26020; ({ const Value t50371[] = {col_26023}; invoke(t50370, NM(198), SITE(31706), t50371, uint32_t(1)); }); }); set(c2_26025, NM(49), t50372, SITE(31707)); t50372; });
(void)({ const Value t50373 = c2_26025; invoke(t50373, NM(143), SITE(31708), nullptr, uint32_t(0)); });
(void)({ const Value t50374 = c2_26025; invoke(t50374, NM(141), SITE(31709), nullptr, uint32_t(0)); });
(void)f2977((d_26041 * 2.6), n3_26034, i0_26033, dx_26032, ys_26036, c2_26025, top2_26035, Q_26021, z_26022, bottom2_26039, PX_26028);
(void)({ const Value t50375 = c2_26025; ({ const Value t50376[] = {f2976((n3_26034 - 1.0), PX_26028, i0_26033, dx_26032, z_26022), Value((top2_26035 - 9.0))}; invoke(t50375, NM(147), SITE(31710), t50376, uint32_t(2)); }); });
(void)({ const Value t50377 = c2_26025; ({ const Value t50378[] = {f2976(0.0, PX_26028, i0_26033, dx_26032, z_26022), Value((top2_26035 - 9.0))}; invoke(t50377, NM(147), SITE(31711), t50378, uint32_t(2)); }); });
(void)({ const Value t50379 = c2_26025; invoke(t50379, NM(146), SITE(31712), nullptr, uint32_t(0)); });
(void)({ const Value t50384 = ({ const Value t50380 = K_26020; ({ const Value t50381[] = {({ const Value t50382 = K_26020; ({ const Value t50383[] = {col_26023, G.BLACK16_2575, Value(0.22)}; invoke(t50382, NM(199), SITE(31713), t50383, uint32_t(3)); }); })}; invoke(t50380, NM(198), SITE(31714), t50381, uint32_t(1)); }); }); set(c2_26025, NM(49), t50384, SITE(31715)); t50384; });
(void)({ const Value t50385 = c2_26025; invoke(t50385, NM(143), SITE(31716), nullptr, uint32_t(0)); });
(void)({ const Value t50386 = c2_26025; invoke(t50386, NM(141), SITE(31717), nullptr, uint32_t(0)); });
(void)f2977(0.0, n3_26034, i0_26033, dx_26032, ys_26036, c2_26025, top2_26035, Q_26021, z_26022, bottom2_26039, PX_26028);
(void)({ const Value t50391 = ({ const Value t50387 = K_26020; ({ const Value t50388[] = {({ const Value t50389 = K_26020; ({ const Value t50390[] = {lit6_26024, G.WHITE18_2574, Value(0.3)}; invoke(t50389, NM(199), SITE(31718), t50390, uint32_t(3)); }); }), Value(0.5)}; invoke(t50387, NM(198), SITE(31719), t50388, uint32_t(2)); }); }); set(c2_26025, NM(140), t50391, SITE(31720)); t50391; });
(void)({ const double t50392 = 0.9; set(c2_26025, NM(144), Value(t50392), SITE(31721)); t50392; });
(void)({ const Value t50393 = c2_26025; invoke(t50393, NM(145), SITE(31722), nullptr, uint32_t(0)); });
return undefined;
}
// function 86332
Value w3055(const Call& c) { (void)c;   const Value K_26434 = c.fn->held_()[0]; const Value Q_26435 = c.fn->held_()[1];   
return f3066(K_26434, Q_26435, 48.0, 1.0, 4.2, 74.0);
}
// isles 86678
Value f3083(Value K_26671, Value Q_26672, Value z_26673, Value fog_26674) { Globals& G = *now_; 
const Value t51950 = K_26671; needObject(t51950); Value c2_26675 = get(t51950, NM(110), SITE(32618)); double G15_26676 = 210.0;
const Value t51952 = listOf(({ const Value t51951[] = {K_26671, z_26673, Value(90.0)}; call(G.span3_2577, undefined, t51951, uint32_t(3)); })); Value x02_26677 = element(t51952, 0.0); Value x12_26678 = element(t51952, 1.0);
{ Box* i_26679 = box(Value(std::floor((num(x02_26677) / G15_26676))));
for (bool t51953 = false;; t51953 = true) { if (t51953) { i_26679 = box(i_26679->v); (i_26679->v = Value((num(i_26679->v) + 1.0)));
 } if (!({ Value t51954 = i_26679->v; less(t51954, Value(std::ceil((num(x12_26678) / G15_26676))), 2); })) break;
{

if (less(f3084(0.0, Q_26672, z_26673, i_26679), Value(0.72), 1)) {
continue;
}
double X_26681 = (num(({ Value t51955 = add(i_26679->v, Value(0.3)); add(t51955, Value((0.4 * num(f3084(1.0, Q_26672, z_26673, i_26679))))); })) * G15_26676); double w_26682 = (34.0 + (30.0 * num(f3084(2.0, Q_26672, z_26673, i_26679)))); double g_26683 = ({ Value t51958 = ({ const Value t51956 = Q_26672; ({ const Value t51957[] = {Value(X_26681)}; invoke(t51956, NM(342), SITE(32619), t51957, uint32_t(1)); }); }); (num(t51958) - G.DEEP_2613); });
if ((less(Value((X_26681 - w_26682)), add(({ const Value t51959 = Q_26672; ({ const Value t51960[] = {z_26673}; invoke(t51959, NM(75), SITE(32620), t51960, uint32_t(1)); }); }), Value(12.0)), 0) || ((X_26681 + w_26682) > (num(({ const Value t51961 = Q_26672; ({ const Value t51962[] = {z_26673}; invoke(t51961, NM(76), SITE(32621), t51962, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
double m3_26684 = ({ Value t51963 = get(K_26671, NM(166), SITE(32622)); (num(t51963) / num(add(z_26673, get(K_26671, NM(257), SITE(32623))))); }); Value P14_26685 = ({ const Value t51964[] = {K_26671, ({ const Value t51965 = K_26671; ({ const Value t51966[] = {Value(X_26681), z_26673}; invoke(t51965, NM(268), SITE(32624), t51966, uint32_t(2)); }); }), ({ const Value t51967 = K_26671; ({ const Value t51968[] = {Value(g_26683), z_26673}; invoke(t51967, NM(269), SITE(32625), t51968, uint32_t(2)); }); }), Value(m3_26684), ({ const Value t51969 = K_26671; ({ const Value t51970[] = {get(K_26671, NM(204), SITE(32626)), Value(0.5)}; invoke(t51969, NM(198), SITE(32627), t51970, uint32_t(2)); }); })}; call(G.pen5_2079, undefined, t51964, uint32_t(5)); }); Value D9_26687 = Value(array());
{ double e_26690 = (-1.0);
for (; (e_26690 <= 1.0); (e_26690 = (e_26690 + 1.0))) {
{
Value kind3_26691 = ({ Value t51972 = listed({TX(2134), TX(800), TX(2135), TX(2136)}); element(t51972, double(i32((num(f3084((4.0 + e_26690), Q_26672, z_26673, i_26679)) * 4.0)) | i32(0.0))); });
if (truthy(({ const double t51973 = e_26690; !truthy(t51973) ? Value(t51973) : Value(less(f3084((7.0 + e_26690), Q_26672, z_26673, i_26679), Value(0.3), 0)); }))) {
continue;
}
(void)({ const Value t51974 = D9_26687; ({ const Value t51975[] = {listed({Value((X_26681 + ((e_26690 * w_26682) * 0.56))), made(SHAPE(459), {kind3_26691, Value(Jround((equal(kind3_26691, TX(2134)) ? 30.0 : 15.0))), Value(Jround(({ double t51976 = (truthy(e_26690) ? 16.0 : 26.0); (t51976 + (34.0 * num(f3084((9.0 + e_26690), Q_26672, z_26673, i_26679)))); }))), Value(double(i32((num(f3084((12.0 + e_26690), Q_26672, z_26673, i_26679)) * 99.0)) | i32(0.0)))})})}; invoke(t51974, NM(5), SITE(32628), t51975, uint32_t(1)); }); });
}
} }
if (truthy(get(K_26671, NM(1575), SITE(32629)))) {
(void)({ const Value t51977 = K_26671; ({ const Value t51978[] = {TX(2137), made(SHAPE(487), {Value(X_26681), z_26673, Value(w_26682)})}; invoke(t51977, NM(1575), SITE(32630), t51978, uint32_t(2)); }); });
}
(void)({ const Value t51979 = c2_26675; invoke(t51979, NM(54), SITE(32631), nullptr, uint32_t(0)); });
(void)({ const Value t51980 = c2_26675; invoke(t51980, NM(141), SITE(32632), nullptr, uint32_t(0)); });
(void)({ const Value t51981 = c2_26675; ({ const Value t51982[] = {get(get(K_26671, NM(212), SITE(32633)), NM(0), SITE(32634)), ({ const Value t51983 = P14_26685; ({ const Value t51984[] = {Value(0.0)}; invoke(t51983, NM(207), SITE(32635), t51984, uint32_t(1)); }); }), Value(({ Value t51985 = get(K_26671, NM(272), SITE(32636)); (num(t51985) - num(get(get(K_26671, NM(212), SITE(32637)), NM(0), SITE(32638)))); })), Value(900.0)}; invoke(t51981, NM(235), SITE(32639), t51982, uint32_t(4)); }); });
(void)({ const Value t51986 = c2_26675; invoke(t51986, NM(262), SITE(32640), nullptr, uint32_t(0)); });
for (Walk t51987(D9_26687); t51987.next();) { const Value t51988 = listOf(t51987.now()); Value x_26692 = element(t51988, 0.0); Value d_26693 = element(t51988, 1.0);
(void)f2961(K_26671, Q_26672, d_26693, x_26692, z_26673, Value((g_26683 - 3.0)), made(SHAPE(461), {Value(true), Value(0.32), Value(1.0)}));
}
(void)({ const Value t51989 = c2_26675; invoke(t51989, NM(61), SITE(32641), nullptr, uint32_t(0)); });
(void)({ const Value t51990 = P14_26685; ({ const Value t51991[] = {listed({listed({Value(((-w_26682) * 1.15)), Value(0.0)}), listed({Value((-w_26682)), Value(3.4), Value(((-w_26682) * 0.6)), Value(3.2)}), listed({Value((w_26682 * 0.6)), Value(3.4)}), listed({Value(w_26682), Value(3.2), Value((w_26682 * 1.15)), Value(0.0)})}), f3085(listed({Value(104.0), Value(100.0), Value(96.0)}), K_26671, fog_26674, z_26673)}; invoke(t51990, NM(461), SITE(32642), t51991, uint32_t(2)); }); });
(void)({ const Value t51992 = P14_26685; ({ const Value t51993[] = {Value((-w_26682)), Value(2.6), Value((2.0 * w_26682)), Value(0.9), f3085(listed({Value(150.0), Value(146.0), Value(136.0)}), K_26671, fog_26674, z_26673), Value(false)}; invoke(t51992, NM(212), SITE(32643), t51993, uint32_t(6)); }); });
for (Walk t51994(D9_26687); t51994.next();) { const Value t51995 = listOf(t51994.now()); Value x_26694 = element(t51995, 0.0); Value d_26695 = element(t51995, 1.0);
(void)f2961(K_26671, Q_26672, d_26695, x_26694, z_26673, Value((g_26683 + 3.0)), undefined);
}
{ double e_26696 = 0.0;
for (; (e_26696 < 7.0); (e_26696 = (e_26696 + 1.0))) {
{
double x_26697 = (X_26681 + (((num(f3084((20.0 + e_26696), Q_26672, z_26673, i_26679)) - 0.5) * 2.0) * w_26682)); double sd_26698 = double(i32((num(f3084((30.0 + e_26696), Q_26672, z_26673, i_26679)) * 9.0)) | i32(0.0));
(void)({ const Value t51997[] = {K_26671, glue({TX(2138), Value(sd_26698)}), Value(9.0), Value((-0.3)), Value(12.0), ({ const Value t51998 = K_26671; ({ const Value t51999[] = {Value(x_26697), z_26673}; invoke(t51998, NM(268), SITE(32644), t51999, uint32_t(2)); }); }), ({ const Value t52000 = K_26671; ({ const Value t52001[] = {Value((g_26683 + 3.0)), z_26673}; invoke(t52000, NM(269), SITE(32645), t52001, uint32_t(2)); }); }), Value(m3_26684), Value(function(w3086, "", 1, {Value(sd_26698)}, 2))}; call(G.lay_6024, undefined, t51997, uint32_t(9)); });
}
} }
(void)({ const Value t52004 = ({ const Value t52002 = K_26671; ({ const Value t52003[] = {G.WARM17_2520, Value(0.9)}; invoke(t52002, NM(198), SITE(32646), t52003, uint32_t(2)); }); }); set(c2_26675, NM(49), t52004, SITE(32647)); t52004; });
{ double e_26700 = (-5.0);
for (; (e_26700 <= 5.0); (e_26700 = (e_26700 + 1.0))) {
(void)({ const Value t52006 = c2_26675; ({ const Value t52007[] = {({ const Value t52008 = P14_26685; ({ const Value t52009[] = {Value(((e_26700 * w_26682) * 0.19))}; invoke(t52008, NM(90), SITE(32648), t52009, uint32_t(1)); }); }), ({ const Value t52010 = P14_26685; ({ const Value t52011[] = {Value(2.2)}; invoke(t52010, NM(207), SITE(32649), t52011, uint32_t(1)); }); }), Value(1.5), Value(1.5)}; invoke(t52006, NM(243), SITE(32650), t52007, uint32_t(4)); }); });
} }
}
} }
return undefined;
}
// pave 86999
Value f3115(Value K_26904, Value h4_26905) { Globals& G = *now_; 
const Value t52576 = K_26904; needObject(t52576); Value c2_26906 = get(t52576, NM(110), SITE(33005)); Value PX_26907 = get(t52576, NM(268), SITE(33006)); Value PY_26908 = get(t52576, NM(269), SITE(33007)); Value world_26909 = get(t52576, NM(101), SITE(33008)); Value bot_26910 = get(t52576, NM(266), SITE(33009)); Value L3_26911 = get(t52576, NM(154), SITE(33010));
if (({ double t52579 = ({ Value t52577 = get(h4_26905, NM(76), SITE(33011)); Jmin(num(t52577), num(get(K_26904, NM(100), SITE(33012)))); }); (t52579 <= ({ Value t52578 = get(h4_26905, NM(75), SITE(33013)); Jmax(num(t52578), num(get(K_26904, NM(99), SITE(33014)))); })); })) {
return undefined;
}
if (equal(get(h4_26905, NM(9), SITE(33015)), TX(1401))) {
{
(void)({ const Value t52580 = c2_26906; invoke(t52580, NM(54), SITE(33016), nullptr, uint32_t(0)); });
for (Walk t52581(get(K_26904, NM(183), SITE(33017))); t52581.next();) { Value q2_26912 = t52581.now();
{
if ((((!equal(get(q2_26912, NM(9), SITE(33018)), TX(17)) && !equal(get(q2_26912, NM(9), SITE(33019)), TX(18))) || ({ Value t52582 = get(q2_26912, NM(64), SITE(33020)); less(t52582, get(h4_26905, NM(75), SITE(33021)), 0); })) || ({ Value t52583 = get(q2_26912, NM(64), SITE(33022)); less(t52583, get(h4_26905, NM(76), SITE(33023)), 1); }))) {
continue;
}
double R3_26913 = 222.0; double n3_26914 = 74.0;
if ((({ Value t52584 = add(get(q2_26912, NM(64), SITE(33024)), Value(R3_26913)); less(t52584, get(K_26904, NM(99), SITE(33025)), 0); }) || ({ double t52585 = (num(get(q2_26912, NM(64), SITE(33026))) - R3_26913); less(Value(t52585), get(K_26904, NM(100), SITE(33027)), 1); }))) {
continue;
}
(void)({ const Value t52586 = c2_26906; invoke(t52586, NM(141), SITE(33028), nullptr, uint32_t(0)); });
(void)({ const Value t52587 = c2_26906; ({ const Value t52588[] = {Value((num(get(get(K_26904, NM(212), SITE(33029)), NM(0), SITE(33030))) - 40.0)), Value((num(get(get(K_26904, NM(212), SITE(33031)), NM(33), SITE(33032))) - 40.0)), Value((({ Value t52589 = get(K_26904, NM(272), SITE(33033)); (num(t52589) - num(get(get(K_26904, NM(212), SITE(33034)), NM(0), SITE(33035)))); }) + 80.0)), Value(((num(bot_26910) - num(get(get(K_26904, NM(212), SITE(33036)), NM(33), SITE(33037)))) + 80.0))}; invoke(t52587, NM(235), SITE(33038), t52588, uint32_t(4)); }); });
(void)({ const Value t52590 = c2_26906; ({ const Value t52591[] = {({ const Value t52592[] = {Value((num(get(q2_26912, NM(64), SITE(33039))) - R3_26913)), Value(28.2)}; call(PX_26907, undefined, t52592, uint32_t(2)); }), ({ const Value t52593[] = {({ const Value t52594 = world_26909; ({ const Value t52595[] = {Value((num(get(q2_26912, NM(64), SITE(33040))) - R3_26913))}; invoke(t52594, NM(344), SITE(33041), t52595, uint32_t(1)); }); }), Value(28.2)}; call(PY_26908, undefined, t52593, uint32_t(2)); })}; invoke(t52590, NM(148), SITE(33042), t52591, uint32_t(2)); }); });
{ double i_26918 = 0.0;
for (; (i_26918 <= n3_26914); (i_26918 = (i_26918 + 1.0))) {
(void)f3116(Value(({ double t52597 = (num(get(q2_26912, NM(64), SITE(33043))) - R3_26913); (t52597 + (((2.0 * R3_26913) * i_26918) / n3_26914)); })), 28.2, c2_26906, PX_26907, PY_26908, world_26909);
} }
{ double i_26919 = n3_26914;
for (; (i_26919 >= 0.0); (i_26919 = (i_26919 - 1.0))) {
{
double d_26920 = ((-R3_26913) + (((2.0 * R3_26913) * i_26919) / n3_26914));
(void)({ Value t52600 = add(get(q2_26912, NM(64), SITE(33044)), Value(d_26920)); f3116(t52600, Jmin(28.2, num(({ const Value t52599[] = {Value(d_26920)}; call(G.tarmac_870, undefined, t52599, uint32_t(1)); }))), c2_26906, PX_26907, PY_26908, world_26909); });
}
} }
(void)({ const Value t52601 = c2_26906; invoke(t52601, NM(146), SITE(33045), nullptr, uint32_t(0)); });
(void)({ const Value t52602 = c2_26906; ({ const Value t52603[] = {TX(201)}; invoke(t52602, NM(262), SITE(33046), t52603, uint32_t(1)); }); });
}
}
}
}
{
double a2_26921 = ({ Value t52604 = get(h4_26905, NM(75), SITE(33047)); Jmax(num(t52604), num(get(K_26904, NM(99), SITE(33048)))); }); double b_26922 = ({ Value t52605 = get(h4_26905, NM(76), SITE(33049)); Jmin(num(t52605), num(get(K_26904, NM(100), SITE(33050)))); });
if ((b_26922 <= a2_26921)) {
return undefined;
}
double zb_26923 = ({ double t52607 = Jmax(4.0, ({ double t52606 = (4.6 * num(get(K_26904, NM(166), SITE(33051)))); (t52606 / Jmax(1.0, (num(bot_26910) - num(get(K_26904, NM(587), SITE(33052)))))); })); (t52607 - num(get(K_26904, NM(257), SITE(33053)))); }); Value col_26924 = ({ Value t52608 = made(SHAPE(488), {listed({Value(116.0), Value(116.0), Value(112.0)}), listed({Value(120.0), Value(118.0), Value(110.0)}), listed({Value(70.0), Value(68.0), Value(76.0)}), listed({Value(92.0), Value(92.0), Value(92.0)}), listed({Value(142.0), Value(140.0), Value(134.0)})}); element(t52608, get(h4_26905, NM(9), SITE(33054))); }); double n3_26925 = Jmax(2.0, std::ceil(((b_26922 - a2_26921) / 8.0)));
(void)({ const Value t52609 = c2_26906; invoke(t52609, NM(141), SITE(33055), nullptr, uint32_t(0)); });
{ double i_26927 = 0.0;
for (; (i_26927 <= n3_26925); (i_26927 = (i_26927 + 1.0))) {
{
Value X_26928 = ({ const Value t52611[] = {Value(a2_26921), Value(b_26922), Value((i_26927 / n3_26925))}; call(G.mix_26, undefined, t52611, uint32_t(3)); });
(void)({ const Value t52612 = c2_26906; ({ const Value t52613[] = {({ const Value t52614[] = {X_26928, Value(28.1)}; call(PX_26907, undefined, t52614, uint32_t(2)); }), ({ const Value t52615[] = {add(({ const Value t52616 = world_26909; ({ const Value t52617[] = {X_26928}; invoke(t52616, NM(344), SITE(33056), t52617, uint32_t(1)); }); }), Value(0.02)), Value(28.1)}; call(PY_26908, undefined, t52615, uint32_t(2)); })}; invoke(t52612, NM(147), SITE(33057), t52613, uint32_t(2)); }); });
}
} }
(void)({ const Value t52618 = c2_26906; ({ const Value t52619[] = {({ const Value t52620[] = {Value(b_26922), Value(zb_26923)}; call(PX_26907, undefined, t52620, uint32_t(2)); }), add(bot_26910, Value(2.0))}; invoke(t52618, NM(147), SITE(33058), t52619, uint32_t(2)); }); });
(void)({ const Value t52621 = c2_26906; ({ const Value t52622[] = {({ const Value t52623[] = {Value(a2_26921), Value(zb_26923)}; call(PX_26907, undefined, t52623, uint32_t(2)); }), add(bot_26910, Value(2.0))}; invoke(t52621, NM(147), SITE(33059), t52622, uint32_t(2)); }); });
(void)({ const Value t52624 = c2_26906; invoke(t52624, NM(146), SITE(33060), nullptr, uint32_t(0)); });
(void)({ const Value t52631 = ({ const Value t52625 = K_26904; ({ const Value t52626[] = {({ const Value t52627 = K_26904; ({ const Value t52628[] = {({ const Value t52629 = L3_26911; ({ const Value t52630[] = {col_26924}; invoke(t52629, NM(237), SITE(33061), t52630, uint32_t(1)); }); }), get(L3_26911, NM(63), SITE(33062)), Value(0.12)}; invoke(t52627, NM(199), SITE(33063), t52628, uint32_t(3)); }); })}; invoke(t52625, NM(198), SITE(33064), t52626, uint32_t(1)); }); }); set(c2_26906, NM(49), t52631, SITE(33065)); t52631; });
(void)({ const Value t52632 = c2_26906; invoke(t52632, NM(143), SITE(33066), nullptr, uint32_t(0)); });
(void)({ const Value t52633 = c2_26906; invoke(t52633, NM(54), SITE(33067), nullptr, uint32_t(0)); });
(void)({ const Value t52634 = c2_26906; invoke(t52634, NM(262), SITE(33068), nullptr, uint32_t(0)); });
for (Walk t52635(listed({listed({Value(24.6), Value(23.9), listed({Value(170.0), Value(168.0), Value(160.0)})}), listed({Value(21.0), Value(17.0), ({ Value t52637 = made(SHAPE(488), {listed({Value(84.0), Value(112.0), Value(66.0)}), listed({Value(84.0), Value(112.0), Value(66.0)}), listed({Value(58.0), Value(56.0), Value(66.0)}), listed({Value(80.0), Value(80.0), Value(80.0)}), listed({Value(92.0), Value(126.0), Value(70.0)})}); element(t52637, get(h4_26905, NM(9), SITE(33069))); })})})); t52635.next();) { const Value t52636 = listOf(t52635.now()); Value z0_26929 = element(t52636, 0.0); Value z1_26930 = element(t52636, 1.0); Value q2_26931 = element(t52636, 2.0);
{
if (less(add(z1_26930, get(K_26904, NM(257), SITE(33070))), Value(6.0), 0)) {
continue;
}
(void)({ const Value t52638 = c2_26906; invoke(t52638, NM(141), SITE(33071), nullptr, uint32_t(0)); });
(void)({ const Value t52639 = c2_26906; ({ const Value t52640[] = {({ const Value t52641[] = {Value(a2_26921), z0_26929}; call(PX_26907, undefined, t52641, uint32_t(2)); }), ({ const Value t52642[] = {({ const Value t52643 = world_26909; ({ const Value t52644[] = {Value(a2_26921)}; invoke(t52643, NM(344), SITE(33072), t52644, uint32_t(1)); }); }), z0_26929}; call(PY_26908, undefined, t52642, uint32_t(2)); })}; invoke(t52639, NM(148), SITE(33073), t52640, uint32_t(2)); }); });
{ double i_26932 = 1.0;
for (; (i_26932 <= n3_26925); (i_26932 = (i_26932 + 1.0))) {
{
Value X_26933 = ({ const Value t52646[] = {Value(a2_26921), Value(b_26922), Value((i_26932 / n3_26925))}; call(G.mix_26, undefined, t52646, uint32_t(3)); });
(void)({ const Value t52647 = c2_26906; ({ const Value t52648[] = {({ const Value t52649[] = {X_26933, z0_26929}; call(PX_26907, undefined, t52649, uint32_t(2)); }), ({ const Value t52650[] = {({ const Value t52651 = world_26909; ({ const Value t52652[] = {X_26933}; invoke(t52651, NM(344), SITE(33074), t52652, uint32_t(1)); }); }), z0_26929}; call(PY_26908, undefined, t52650, uint32_t(2)); })}; invoke(t52647, NM(147), SITE(33075), t52648, uint32_t(2)); }); });
}
} }
{ double i_26934 = n3_26925;
for (; (i_26934 >= 0.0); (i_26934 = (i_26934 - 1.0))) {
{
Value X_26935 = ({ const Value t52654[] = {Value(a2_26921), Value(b_26922), Value((i_26934 / n3_26925))}; call(G.mix_26, undefined, t52654, uint32_t(3)); });
(void)({ const Value t52655 = c2_26906; ({ const Value t52656[] = {({ const Value t52657[] = {X_26935, z1_26930}; call(PX_26907, undefined, t52657, uint32_t(2)); }), ({ const Value t52658[] = {({ const Value t52659 = world_26909; ({ const Value t52660[] = {X_26935}; invoke(t52659, NM(344), SITE(33076), t52660, uint32_t(1)); }); }), z1_26930}; call(PY_26908, undefined, t52658, uint32_t(2)); })}; invoke(t52655, NM(147), SITE(33077), t52656, uint32_t(2)); }); });
}
} }
(void)({ const Value t52661 = c2_26906; invoke(t52661, NM(146), SITE(33078), nullptr, uint32_t(0)); });
(void)({ const Value t52668 = ({ const Value t52662 = K_26904; ({ const Value t52663[] = {({ const Value t52664 = K_26904; ({ const Value t52665[] = {({ const Value t52666 = L3_26911; ({ const Value t52667[] = {q2_26931}; invoke(t52666, NM(237), SITE(33079), t52667, uint32_t(1)); }); }), get(L3_26911, NM(63), SITE(33080)), Value(0.14)}; invoke(t52664, NM(199), SITE(33081), t52665, uint32_t(3)); }); })}; invoke(t52662, NM(198), SITE(33082), t52663, uint32_t(1)); }); }); set(c2_26906, NM(49), t52668, SITE(33083)); t52668; });
(void)({ const Value t52669 = c2_26906; invoke(t52669, NM(143), SITE(33084), nullptr, uint32_t(0)); });
}
}
double calm2_26926 = (1.0 - num(({ const Value t52670[] = {Value((num(get(K_26904, NM(349), SITE(33085))) / 1.1))}; call(G.clamp_25, undefined, t52670, uint32_t(1)); })));
if ((calm2_26926 > 0.04)) {
{
(void)({ const Value t52671 = c2_26906; invoke(t52671, NM(141), SITE(33086), nullptr, uint32_t(0)); });
{ double X_26936 = (std::ceil((a2_26921 / 3.0)) * 3.0);
for (; (X_26936 < b_26922); (void)(X_26936 = (X_26936 + 3.0))) {
{
(void)({ const Value t52673 = c2_26906; ({ const Value t52674[] = {({ const Value t52675[] = {Value(X_26936), Value(28.0)}; call(PX_26907, undefined, t52675, uint32_t(2)); }), ({ const Value t52676[] = {({ const Value t52677 = world_26909; ({ const Value t52678[] = {Value(X_26936)}; invoke(t52677, NM(344), SITE(33087), t52678, uint32_t(1)); }); }), Value(28.0)}; call(PY_26908, undefined, t52676, uint32_t(2)); })}; invoke(t52673, NM(148), SITE(33088), t52674, uint32_t(2)); }); });
(void)({ const Value t52679 = c2_26906; ({ const Value t52680[] = {({ const Value t52681[] = {Value(X_26936), Value(24.7)}; call(PX_26907, undefined, t52681, uint32_t(2)); }), ({ const Value t52682[] = {({ const Value t52683 = world_26909; ({ const Value t52684[] = {Value(X_26936)}; invoke(t52683, NM(344), SITE(33089), t52684, uint32_t(1)); }); }), Value(24.7)}; call(PY_26908, undefined, t52682, uint32_t(2)); })}; invoke(t52679, NM(147), SITE(33090), t52680, uint32_t(2)); }); });
}
} }
(void)({ const Value t52687 = ({ const Value t52685 = K_26904; ({ const Value t52686[] = {get(K_26904, NM(204), SITE(33091)), Value((0.2 * calm2_26926))}; invoke(t52685, NM(198), SITE(33092), t52686, uint32_t(2)); }); }); set(c2_26906, NM(140), t52687, SITE(33093)); t52687; });
(void)({ const double t52688 = 0.8; set(c2_26906, NM(144), Value(t52688), SITE(33094)); t52688; });
(void)({ const Value t52689 = c2_26906; invoke(t52689, NM(145), SITE(33095), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t52690 = c2_26906; invoke(t52690, NM(61), SITE(33096), nullptr, uint32_t(0)); });
}
if (equal(get(h4_26905, NM(9), SITE(33097)), TX(1401))) {
(void)({ const Value t52691 = c2_26906; invoke(t52691, NM(61), SITE(33098), nullptr, uint32_t(0)); });
}
return undefined;
}
// G15 88227
Value f3205(double X_27605, Value K_27592) { 
return ({ const Value t54048 = get(K_27592, NM(101), SITE(33936)); ({ const Value t54049[] = {Value(X_27605)}; invoke(t54048, NM(344), SITE(33937), t54049, uint32_t(1)); }); });
}
// function 90274
Value w3291(const Call& c) { (void)c;   const double h4_28212 = num(c.fn->held_()[0]);  Value __28213 = c[0]; Value e_28214 = c[1]; 
return listed({listed({Value((0.8 + (num(e_28214) * 0.12))), Value(((h4_28212 * num(add(e_28214, Value(1.0)))) / 9.0))}), listed({Value((17.4 - (num(e_28214) * 0.12))), Value(((h4_28212 * num(add(e_28214, Value(1.0)))) / 9.0))})});
}
// r 91643
Value f3342(Value e_28673, Value sd_28621, Value z_28640, Box* i_28644) { Globals& G = *now_; 
return ({ const Value t56231[] = {sd_28621, add(add(Value(4300.0), z_28640), e_28673), i_28644->v}; call(G.hash_29, undefined, t56231, uint32_t(3)); });
}
Value w3342(const Call& c) { (void)c; const Value sd_28621 = c.fn->held_()[0]; const Value z_28640 = c.fn->held_()[1]; Box* i_28644 = reinterpret_cast<Box*>(c.fn->held_()[2].b); return Value(f3342(c[0], sd_28621, z_28640, i_28644)); }
// function 91983
Value w3374(const Call& c) { (void)c;     Value v_28939 = c[0]; 
return Value((num(v_28939) * 0.55));
}
// back4 92287
double f3418(double Zf_29117) { 
return Zf_29117;
}
Value w3418(const Call& c) { (void)c; const double Zf_29117 = num(c.fn->held_()[0]); return Value(f3418(Zf_29117)); }
// nakamise 93297
Value f3503(Value K_29789, Value i_29790, Value T4_29791) { Globals& G = *now_; 
Value P14_29792 = ({ const Value t59254[] = {K_29789, T4_29791}; call(G.at6_2908, undefined, t59254, uint32_t(2)); }); Value f3_29793 = ({ const Value t59255[] = {K_29789}; call(G.near6_2076, undefined, t59255, uint32_t(1)); }); const Value t59256 = K_29789; needObject(t59256); Value L3_29794 = get(t59256, NM(154), SITE(36727)); Value s2_29795 = get(i_29790, NM(86), SITE(36728)); double n3_29796 = 6.0; double w_29797 = 3.6; Value GOODS4_29798 = listed({listed({TX(2303), listed({Value(214.0), Value(160.0), Value(90.0)})}), listed({TX(2304), listed({Value(200.0), Value(140.0), Value(80.0)})}), listed({TX(2305), listed({Value(90.0), Value(130.0), Value(190.0)})}), listed({TX(2306), listed({Value(230.0), Value(90.0), Value(80.0)})}), listed({TX(2307), listed({Value(120.0), Value(90.0), Value(150.0)})}), listed({TX(2308), listed({Value(230.0), Value(190.0), Value(110.0)})}), listed({TX(2309), listed({Value(120.0), Value(190.0), Value(210.0)})}), listed({TX(2310), listed({Value(200.0), Value(60.0), Value(60.0)})})}); Value t_29799 = ({ const Value t59257[] = {K_29789}; call(G.hourOf_2791, undefined, t59257, uint32_t(1)); }); bool open11_29800 = (less(t_29799, Value(9.0), 1) && less(t_29799, Value(19.5), 0));
{ double e_29801 = 0.0;
for (; (e_29801 < n3_29796); (e_29801 = (e_29801 + 1.0))) {
{
double a2_29802 = ((e_29801 - (n3_29796 / 2.0)) * w_29797); const Value t59260 = listOf(element(GOODS4_29798, ({ const Value t59259[] = {add(s2_29795, Value(e_29801)), Value(8.0)}; call(G.mod2_2856, undefined, t59259, uint32_t(2)); }))); Value name_29803 = element(t59260, 0.0); Value q2_29804 = element(t59260, 1.0);
(void)({ const Value t59261 = P14_29792; ({ const Value t59262[] = {Value(a2_29802), Value(0.0), Value(w_29797), Value(4.4), ({ const Value t59263[] = {listed({Value(176.0), Value(48.0), Value(40.0)})}; call(f3_29793, undefined, t59263, uint32_t(1)); })}; invoke(t59261, NM(212), SITE(36729), t59262, uint32_t(5)); }); });
if (open11_29800) {
{
(void)({ const Value t59264 = P14_29792; ({ const Value t59265[] = {Value((a2_29802 + 0.25)), Value(0.0), Value((w_29797 - 0.5)), Value(2.6), ({ const Value t59266 = K_29789; ({ const Value t59267[] = {({ const Value t59268 = K_29789; ({ const Value t59269[] = {({ const Value t59270 = L3_29794; ({ const Value t59271[] = {listed({Value(110.0), Value(80.0), Value(62.0)})}; invoke(t59270, NM(237), SITE(36730), t59271, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.25 + (0.65 * num(({ const Value t59272[] = {K_29789}; call(G.eve3_2802, undefined, t59272, uint32_t(1)); })))))}; invoke(t59268, NM(199), SITE(36731), t59269, uint32_t(3)); }); })}; invoke(t59266, NM(198), SITE(36732), t59267, uint32_t(1)); }); })}; invoke(t59264, NM(212), SITE(36733), t59265, uint32_t(5)); }); });
{ double k_29805 = 0.0;
for (; (k_29805 < 10.0); (k_29805 = (k_29805 + 1.0))) {
(void)({ const Value t59274 = P14_29792; ({ const Value t59275[] = {Value(((a2_29802 + 0.35) + (Jmod(k_29805, 5.0) * 0.58))), Value((0.5 + (0.5 * double(i32((k_29805 / 5.0)) | i32(0.0))))), Value(0.5), Value(0.36), ({ const Value t59276[] = {({ const Value t59277 = K_29789; ({ const Value t59278[] = {q2_29804, ({ Value t59281 = G.BAND_2789; element(t59281, ({ const Value t59279[] = {Value(({ double t59280 = k_29805; (t59280 + e_29801); })), Value(8.0)}; call(G.mod2_2856, undefined, t59279, uint32_t(2)); })); }), Value(0.35)}; invoke(t59277, NM(199), SITE(36734), t59278, uint32_t(3)); }); })}; call(f3_29793, undefined, t59276, uint32_t(1)); }), Value(false)}; invoke(t59274, NM(212), SITE(36735), t59275, uint32_t(6)); }); });
} }
(void)({ const Value t59282 = P14_29792; ({ const Value t59283[] = {Value((a2_29802 + 0.2)), Value(0.1), Value((w_29797 - 0.4)), Value(0.5), ({ const Value t59284[] = {listed({Value(150.0), Value(110.0), Value(76.0)})}; call(f3_29793, undefined, t59284, uint32_t(1)); })}; invoke(t59282, NM(212), SITE(36736), t59283, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t59285 = P14_29792; ({ const Value t59286[] = {Value((a2_29802 + 0.2)), Value(0.0), Value((w_29797 - 0.4)), Value(2.7), ({ const Value t59287[] = {listed({Value(150.0), Value(156.0), Value(160.0)})}; call(f3_29793, undefined, t59287, uint32_t(1)); })}; invoke(t59285, NM(212), SITE(36737), t59286, uint32_t(5)); }); });
(void)({ const Value t59288 = P14_29792; ({ const Value t59289[] = {({ const Value t59290 = global(NM(136), SITE(36738)); ({ const Value t59291[] = {made(SHAPE(10), {Value(6.0)}), Value(function(w3504, "", 2, {Value(a2_29802), Value(w_29797)}, 2))}; invoke(t59290, NM(80), SITE(36739), t59291, uint32_t(2)); }); }), ({ const Value t59292[] = {K_29789, Value(0.2)}; call(G.shade7_2810, undefined, t59292, uint32_t(2)); }), Value(0.8)}; invoke(t59288, NM(213), SITE(36740), t59289, uint32_t(3)); }); });
}
}
(void)({ const Value t59293[] = {K_29789, P14_29792, Value((a2_29802 + 0.2)), Value(2.8), Value((w_29797 - 0.4)), Value(0.8), name_29803, listed({Value(250.0), Value(240.0), Value(214.0)}), made(SHAPE(525), {Value((open11_29800 ? 0.8 : 0.1)), listed({Value(150.0), Value(30.0), Value(30.0)})})}; call(G.plate3_2808, undefined, t59293, uint32_t(9)); });
(void)({ const Value t59294 = P14_29792; ({ const Value t59295[] = {listed({listed({Value((a2_29802 - 0.1)), Value(4.3)}), listed({Value((a2_29802 + 0.2)), Value(5.1)}), listed({Value(((a2_29802 + w_29797) - 0.2)), Value(5.1)}), listed({Value(((a2_29802 + w_29797) + 0.1)), Value(4.3)})}), ({ const Value t59296[] = {listed({Value(84.0), Value(92.0), Value(98.0)})}; call(f3_29793, undefined, t59296, uint32_t(1)); })}; invoke(t59294, NM(211), SITE(36741), t59295, uint32_t(2)); }); });
(void)({ const Value t59297[] = {K_29789, P14_29792, Value((a2_29802 + (w_29797 / 2.0))), Value(3.95), Value(0.5), Value(0.6), TX(26)}; call(G.chochin_2815, undefined, t59297, uint32_t(7)); });
}
} }
if (open11_29800) {
{ double e_29808 = 0.0;
for (; (e_29808 < 5.0); (e_29808 = (e_29808 + 1.0))) {
(void)({ const Value t59299[] = {K_29789, get(i_29790, NM(64), SITE(36742)), Value((num(get(i_29790, NM(88), SITE(36743))) - 0.7)), Value(({ double t59300 = (num(s2_29795) * 11.0); (t59300 + e_29808); })), Value(26.0), Value((0.6 + (0.1 * e_29808))), (truthy(Jmod(e_29808, 2.0)) ? Value(object()) : made(SHAPE(159), {({ Value t59301 = listed({TX(2311), TX(2312), TX(2313)}); element(t59301, Jmod(e_29808, 3.0)); }), ({ Value t59302 = listed({TX(2311), TX(2312), TX(2313)}); element(t59302, Jmod(e_29808, 3.0)); })}))}; call(G.goes_2912, undefined, t59299, uint32_t(7)); });
} }
}
return undefined;
}
Value w3503(const Call& c) { (void)c;  return Value(f3503(c[0], c[1], c[2])); }
// function 97229
Value w3574(const Call& c) { (void)c;   const Value t_30382 = c.fn->held_()[0]; const Value o_30378 = c.fn->held_()[1]; const Value m3_30379 = c.fn->held_()[2]; const Value q2_30380 = c.fn->held_()[3]; const Value z_30381 = c.fn->held_()[4];  Value i_30383 = c[0]; 
return Value(({ double t60876 = ({ double t60874 = ({ double t60871 = ({ double t60868 = Jpow((1.0 - num(t_30382)), 3.0); (t60868 * num(element(o_30378, i_30383))); }); (t60871 + ({ double t60870 = ({ double t60869 = (3.0 * num(t_30382)); (t60869 * Jpow((1.0 - num(t_30382)), 2.0)); }); (t60870 * num(element(m3_30379, i_30383))); })); }); (t60874 + ({ double t60873 = ({ double t60872 = ((3.0 * num(t_30382)) * num(t_30382)); (t60872 * (1.0 - num(t_30382))); }); (t60873 * num(element(q2_30380, i_30383))); })); }); (t60876 + ({ double t60875 = Jpow(num(t_30382), 3.0); (t60875 * num(element(z_30381, i_30383))); })); }));
}
// function 98789
Value w3686(const Call& c) { (void)c;     Value t_31225 = c[0]; 
return get(t_31225, NM(167), SITE(38120));
}
// arm3 98882
Value f3705(double s2_31330, double ex_31331, double ey_31332, double hx8_31333, double hy2_31334, double sh3_31299, Value sleeve2_31303, Value worn4_31294, Value top2_31286, Value skin3_31283, Value hand7_31304, double lean5_31301, double hip_31298, Value L3_31291, double n3_31270) { Globals& G = *now_; 
(void)f3701(listed({listed({Value(((s2_31330 * 0.19) + f3704(sh3_31299, lean5_31301, hip_31298))), Value((sh3_31299 - 0.05))}), listed({Value(ex_31331), Value(ey_31332)})}), 0.1, sleeve2_31303, L3_31291);
(void)({ Value t62197 = listed({listed({Value(ex_31331), Value(ey_31332)}), listed({Value(hx8_31333), Value(hy2_31334)})}); f3701(t62197, 0.085, ((((equal(worn4_31294, TX(2379)) || equal(worn4_31294, TX(2380))) || equal(worn4_31294, TX(2377))) || (((less(f3700(6.0, n3_31270), Value(0.5), 3) && !truthy(element(G.LONG4_3132, worn4_31294))) && !equal(worn4_31294, TX(2373))) && !equal(worn4_31294, TX(2369)))) ? top2_31286 : skin3_31283), L3_31291); });
(void)f3702(hx8_31333, hy2_31334, 0.055, 0.055, skin3_31283, L3_31291);
(void)({ const Value t62198 = hand7_31304; ({ const Value t62199[] = {listed({Value(hx8_31333), Value(hy2_31334)})}; invoke(t62198, NM(5), SITE(38217), t62199, uint32_t(1)); }); });
return undefined;
}
// skin2 101064
Value f3720(Value site_31465, Value a2_31466, Value b_31467, Value finish2_31468) { Globals& G = *now_; if (missing(finish2_31468)) finish2_31468 = Value((-999.0)); 
Value out9_31469 = Value(array()); const Value t62404 = listOf(G.EDGE2_3160); Value L3_31470 = element(t62404, 0.0); Value R3_31471 = element(t62404, 1.0); Value q2_31472 = get(site_31465, NM(463), SITE(38338));
if (((equal(q2_31472, TX(9)) || equal(q2_31472, TX(2391))) || equal(q2_31472, TX(2392)))) {
{
double d_31494 = (equal(q2_31472, TX(2392)) ? 10.0 : 5.0);
(void)f3722(d_31494, 0.0, Value(function(w3726, "", 3, {q2_31472, L3_31470, R3_31471, out9_31469, Value(d_31494)}, 2)), a2_31466, b_31467);
(void)f3725(Value((-1.85)), MISSING, MISSING, out9_31469, a2_31466, b_31467);
}
}
if ((equal(q2_31472, TX(16)) || equal(q2_31472, TX(2393)))) {
{
(void)f3722(9.0, 1.0, Value(function(w3727, "", 3, {q2_31472, L3_31470, out9_31469}, 2)), a2_31466, b_31467);
if (equal(q2_31472, TX(16))) {
(void)f3722(17.0, 2.0, Value(function(w3728, "", 3, {out9_31469, L3_31470, R3_31471}, 2)), a2_31466, b_31467);
} else {
(void)f3722(46.0, 3.0, Value(function(w3729, "", 3, {out9_31469}, 2)), a2_31466, b_31467);
}
}
}
if (equal(q2_31472, TX(448))) {
{
Value lime_31519 = listed({Value(212.0), Value(206.0), Value(188.0)}); Value EARTH2_31520 = listed({Value(150.0), Value(122.0), Value(88.0)});

(void)f3722(58.0, 8.0, Value(function(w3737, "", 3, {L3_31470, R3_31471, out9_31469}, 2)), a2_31466, b_31467);
(void)f3722(8.0, 9.0, Value(function(w3738, "", 3, {L3_31470, out9_31469}, 2)), a2_31466, b_31467);
(void)f3722(6.0, 10.0, Value(function(w3740, "", 3, {L3_31470, out9_31469}, 2)), a2_31466, b_31467);

for (Walk t62405(listed({listed({Value(19.5), Value(5.4), Value((-1.45)), Value(3.1)}), listed({Value(92.0), Value(6.4), Value((-6.2)), Value(3.4)}), listed({Value(205.0), Value(4.6), Value((-1.2)), Value(2.8)}), listed({Value(318.0), Value(6.0), Value((-5.4)), Value(3.0)})})); t62405.next();) { const Value t62406 = listOf(t62405.now()); Value X_31589 = element(t62406, 0.0); Value l_31590 = element(t62406, 1.0); Value o_31591 = element(t62406, 2.0); Value w_31592 = element(t62406, 3.0);
if ((({ Value t62407 = add(X_31589, l_31590); less(t62407, Value((num(a2_31466) - 8.0)), 1); }) && less(X_31589, add(b_31467, Value(1.0)), 0))) {
(void)f3741(X_31589, l_31590, o_31591, w_31592, out9_31469);
}
}
(void)f3722(17.0, 11.0, Value(function(w3742, "", 3, {L3_31470, out9_31469}, 2)), a2_31466, b_31467);
if (truthy(({ const Value t62408 = get(site_31465, NM(1676), SITE(38339)); !t62408.none() ? t62408 : Value(1.0); }))) {
{
if (((131.0 >= (num(a2_31466) - 1.0)) && less(Value(131.0), b_31467, 0))) {
{
(void)({ const Value t62409 = out9_31469; ({ const Value t62410[] = {made(SHAPE(576), {listed({listed({Value(128.6), L3_31470}), listed({Value(134.0), L3_31470}), listed({Value(134.6), R3_31471}), listed({Value(129.2), R3_31471})}), listed({Value(0.7), Value(0.69), Value(0.67)}), Value(1.0)})}; invoke(t62409, NM(5), SITE(38340), t62410, uint32_t(1)); }); });
(void)({ const Value t62411 = out9_31469; ({ const Value t62412[] = {made(SHAPE(576), {listed({listed({Value(130.0), L3_31470}), listed({Value(132.4), L3_31470}), listed({Value(132.8), R3_31471}), listed({Value(130.5), R3_31471})}), listed({Value(0.86), Value(0.85), Value(0.83)}), Value(1.0)})}; invoke(t62411, NM(5), SITE(38341), t62412, uint32_t(1)); }); });
}
}
if (((66.0 >= (num(a2_31466) - 1.0)) && less(Value(66.0), b_31467, 0))) {
{
double k_31603 = 0.07; Value c2_31604 = listed({Value(82.0), Value(78.0), Value(73.0)});
for (Walk t62413(listed({listed({Value(65.4), Value(65.75), Value(0.004), Value(k_31603), Value(1.12)}), listed({Value(65.75), Value(66.25), Value(k_31603), Value(k_31603), Value(1.0)}), listed({Value(66.25), Value(66.6), Value(k_31603), Value(0.004), Value(0.74)})})); t62413.next();) { const Value t62414 = listOf(t62413.now()); Value x02_31605 = element(t62414, 0.0); Value x12_31606 = element(t62414, 1.0); Value y02_31607 = element(t62414, 2.0); Value y12_31608 = element(t62414, 3.0); Value g_31609 = element(t62414, 4.0);
(void)({ Value t62416 = listed({listed({x02_31605, L3_31470}), listed({x12_31606, L3_31470}), listed({x12_31606, R3_31471}), listed({x02_31605, R3_31471})}); Value t62417 = ({ const Value t62415[] = {c2_31604, g_31609}; call(G.dim5_3137, undefined, t62415, uint32_t(2)); }); f3731(t62416, t62417, 6.0, listed({y02_31607, y12_31608, y12_31608, y02_31607}), out9_31469); });
}
{ double i_31610 = 0.0;
for (; (i_31610 < 8.0); (i_31610 = (i_31610 + 1.0))) {
if (!(i_31610 == 3.0)) {
{
Value o_31611 = ({ Value t62421 = ({ Value t62419 = add(L3_31470, Value(0.5)); add(t62419, Value((i_31610 * 1.24))); }); add(t62421, Value((0.1 * num(({ const Value t62420[] = {Value(i_31610), Value(651.0)}; call(G.hash_29, undefined, t62420, uint32_t(2)); }))))); }); double w_31612 = (0.4 + (0.16 * num(({ const Value t62422[] = {Value(i_31610), Value(652.0)}; call(G.hash_29, undefined, t62422, uint32_t(2)); }))));
(void)({ Value t62424 = listed({listed({Value(65.45), o_31611}), listed({Value(65.75), add(o_31611, Value(0.05))}), listed({Value(65.75), add(o_31611, Value(w_31612))}), listed({Value(65.45), Value((num(add(o_31611, Value(w_31612))) - 0.06))})}); Value t62425 = ({ const Value t62423[] = {lime_31519, Value(0.8)}; call(G.dim5_3137, undefined, t62423, uint32_t(2)); }); f3731(t62424, t62425, 7.0, listed({Value(0.02), Value((k_31603 + 0.006)), Value((k_31603 + 0.006)), Value(0.02)}), out9_31469); });
(void)({ Value t62427 = listed({listed({Value(65.75), add(o_31611, Value(0.05))}), listed({Value(66.2), add(o_31611, Value(0.1))}), listed({Value(66.2), add(add(o_31611, Value(w_31612)), Value(0.04))}), listed({Value(65.75), add(o_31611, Value(w_31612))})}); Value t62428 = ({ const Value t62426[] = {lime_31519, Value(0.76)}; call(G.dim5_3137, undefined, t62426, uint32_t(2)); }); f3731(t62427, t62428, 7.0, listed({Value((k_31603 + 0.006)), Value((k_31603 + 0.006)), Value((k_31603 + 0.006)), Value((k_31603 + 0.006))}), out9_31469); });
}
}
} }
}
}
}
}
(void)f3722(1.6, 12.0, Value(function(w3743, "", 3, {L3_31470, R3_31471, EARTH2_31520, out9_31469}, 2)), a2_31466, b_31467);
(void)f3722(12.0, 13.0, Value(function(w3745, "", 3, {L3_31470, R3_31471, out9_31469}, 2)), a2_31466, b_31467);
if (less(a2_31466, Value(24.0), 0)) {
{
for (Walk t62429(listed({listed({Value((-0.8)), Value(0.4), Value(9.0), Value(0.5)}), listed({Value(0.76), Value(0.5), Value(6.5), Value(0.56)}), listed({Value((-4.5)), Value(0.3), Value(7.5), Value(0.54)}), listed({Value((-2.95)), Value(0.6), Value(11.0), Value(0.6)}), listed({Value(0.7), Value(9.0), Value(6.0), Value(0.72)})})); t62429.next();) { const Value t62430 = listOf(t62429.now()); Value o_31637 = element(t62430, 0.0); Value x_31638 = element(t62430, 1.0); Value l_31639 = element(t62430, 2.0); Value v_31640 = element(t62430, 3.0);
if ((less(x_31638, a2_31466, 3) && less(x_31638, b_31467, 0))) {
(void)({ const Value t62431 = out9_31469; ({ const Value t62432[] = {made(SHAPE(577), {listed({listed({x_31638, o_31637}), listed({add(x_31638, Value((num(l_31639) * 0.5))), add(o_31637, Value(0.05))}), listed({add(x_31638, l_31639), ({ Value t62433 = add(o_31637, Value(0.02)); add(t62433, Value((0.12 * (num(v_31640) - 0.5)))); })})}), Value(0.19), listed({v_31640, v_31640, v_31640}), Value(2.0)})}; invoke(t62431, NM(5), SITE(38342), t62432, uint32_t(1)); }); });
}
}
}
}
if ((less(a2_31466, Value(1.0), 0) && less(b_31467, Value((-1.0)), 1))) {
{ double i_31641 = 0.0;
for (; (i_31641 < 8.0); (i_31641 = (i_31641 + 1.0))) {
{
Value o0_31642 = ({ Value t62435 = add(L3_31470, Value(0.5)); add(t62435, Value((i_31641 * 1.2))); }); double w_31644 = (0.1 + (0.05 * num(({ const Value t62436[] = {Value(i_31641), Value(659.0)}; call(G.hash_29, undefined, t62436, uint32_t(2)); }))));
(void)({ Value t62438 = listed({listed({Value((f3746(i_31641) - w_31644)), o0_31642}), listed({Value((f3746(i_31641) + w_31644)), o0_31642}), listed({Value((f3746((i_31641 + 1.0)) + w_31644)), add(o0_31642, Value(1.16))}), listed({Value((f3746((i_31641 + 1.0)) - w_31644)), add(o0_31642, Value(1.16))})}); f3731(t62438, ({ const Value t62437[] = {lime_31519, Value((truthy(double(i32(i_31641) & i32(1.0))) ? 0.93 : 1.0))}; call(G.dim5_3137, undefined, t62437, uint32_t(2)); }), 7.0, undefined, out9_31469); });
if ((i_31641 < 5.0)) {
(void)({ Value t62440 = listed({listed({Value((f3746(i_31641) - 0.62)), add(o0_31642, Value(0.1))}), listed({Value((f3746(i_31641) - 0.52)), add(o0_31642, Value(0.1))}), listed({Value((f3746((i_31641 + 1.0)) - 0.5)), add(o0_31642, Value(1.2))}), listed({Value((f3746((i_31641 + 1.0)) - 0.6)), add(o0_31642, Value(1.2))})}); f3731(t62440, ({ const Value t62439[] = {lime_31519, Value(0.8)}; call(G.dim5_3137, undefined, t62439, uint32_t(2)); }), 7.0, undefined, out9_31469); });
}
}
} }
}
{

(void)f3722(1.5, 14.0, Value(function(w3749, "", 3, {lime_31519, out9_31469}, 2)), a2_31466, b_31467);
if ((less(Value(86.0), a2_31466, 3) && less(Value(86.0), b_31467, 0))) {
for (Walk t62441(listed({listed({Value(86.2), Value((-2.75)), Value(0.26)}), listed({Value(86.9), Value((-2.5)), Value(0.11)}), listed({Value(87.3), Value((-2.9)), Value(0.08)}), listed({Value(85.6), Value((-3.1)), Value(0.07)})})); t62441.next();) { const Value t62442 = listOf(t62441.now()); Value x_31655 = element(t62442, 0.0); Value o_31656 = element(t62442, 1.0); Value r_31657 = element(t62442, 2.0);
(void)f3731(listed({listed({Value((num(x_31655) - num(r_31657))), Value((num(o_31656) - (num(r_31657) * 0.5)))}), listed({add(x_31655, Value((num(r_31657) * 0.4))), Value((num(o_31656) - num(r_31657)))}), listed({add(x_31655, r_31657), add(o_31656, Value((num(r_31657) * 0.6)))}), listed({Value((num(x_31655) - (num(r_31657) * 0.5))), add(o_31656, r_31657)})}), lime_31519, 7.0, undefined, out9_31469);
}
}
}
if ((less(finish2_31468, a2_31466, 3) && less(finish2_31468, b_31467, 0))) {
{
{ Box* i_31658 = box(Value(0.0));
for (bool t62443 = false;; t62443 = true) { if (t62443) { i_31658 = box(i_31658->v); (i_31658->v = Value((num(i_31658->v) + 1.0)));
 } if (!less(i_31658->v, Value(11.0), 0)) break;
for (Walk t62444(listed({Value(0.0), Value(1.0)})); t62444.next();) { Value j_31659 = t62444.now();
if (truthy(double(i32(num(add(i_31658->v, j_31659))) & i32(1.0)))) {
{
double w_31660 = (((num(R3_31471) - num(L3_31470)) - 0.8) / 11.0); Value o_31661 = ({ Value t62445 = add(L3_31470, Value(0.4)); add(t62445, Value((num(i_31658->v) * w_31660))); }); Value g_31662 = Value(function(w3751, "g", 0, {Value(reinterpret_cast<uint64_t>(i_31658), 0), j_31659}, 2)); Value x_31663 = add(finish2_31468, Value((num(j_31659) * 0.74)));
(void)({ Value t62459 = listed({listed({add(x_31663, ({ const Value t62446[] = {Value(0.0)}; call(g_31662, undefined, t62446, uint32_t(1)); })), add(o_31661, ({ const Value t62447[] = {Value(1.0)}; call(g_31662, undefined, t62447, uint32_t(1)); }))}), listed({({ Value t62449 = add(x_31663, Value(0.72)); add(t62449, ({ const Value t62448[] = {Value(2.0)}; call(g_31662, undefined, t62448, uint32_t(1)); })); }), add(o_31661, ({ const Value t62450[] = {Value(3.0)}; call(g_31662, undefined, t62450, uint32_t(1)); }))}), listed({({ Value t62452 = add(x_31663, Value(0.74)); add(t62452, ({ const Value t62451[] = {Value(4.0)}; call(g_31662, undefined, t62451, uint32_t(1)); })); }), ({ Value t62454 = add(o_31661, Value(w_31660)); add(t62454, ({ const Value t62453[] = {Value(5.0)}; call(g_31662, undefined, t62453, uint32_t(1)); })); })}), listed({add(x_31663, ({ const Value t62455[] = {Value(6.0)}; call(g_31662, undefined, t62455, uint32_t(1)); })), ({ Value t62457 = add(o_31661, Value(w_31660)); add(t62457, ({ const Value t62456[] = {Value(7.0)}; call(g_31662, undefined, t62456, uint32_t(1)); })); })})}); f3731(t62459, ({ const Value t62458[] = {lime_31519, Value((truthy(double(i32(num(i_31658->v)) & i32(2.0))) ? 0.95 : 1.02))}; call(G.dim5_3137, undefined, t62458, uint32_t(2)); }), 7.0, undefined, out9_31469); });
}
}
}
} }
}
}
(void)({ const Value t62460 = out9_31469; ({ const Value t62461[] = {Value(function(w3752, "", 2, {}, 2))}; invoke(t62460, NM(21), SITE(38343), t62461, uint32_t(1)); }); });
}
}
if (equal(q2_31472, TX(2394))) {
{
(void)f3722(8.0, 11.0, Value(function(w3753, "", 3, {L3_31470, R3_31471, out9_31469}, 2)), a2_31466, b_31467);
(void)f3725(Value((-1.85)), 0.78, 0.03, out9_31469, a2_31466, b_31467);
for (Walk t62462(listed({Value((-0.78)), Value(0.78), Value((-4.48)), Value((-2.92))})); t62462.next();) { Value o_31675 = t62462.now();
(void)f3725(o_31675, 0.93, 0.34, out9_31469, a2_31466, b_31467);
}
(void)f3722(11.0, 12.0, Value(function(w3754, "", 3, {L3_31470, R3_31471, out9_31469}, 2)), a2_31466, b_31467);
(void)f3722(24.0, 13.0, Value(function(w3755, "", 2, {out9_31469}, 2)), a2_31466, b_31467);
if (((48.0 >= (num(a2_31466) - 1.0)) && less(Value(48.0), b_31467, 0))) {
{
(void)({ const Value t62463 = out9_31469; ({ const Value t62464[] = {made(SHAPE(578), {listed({listed({Value(47.84), L3_31470}), listed({Value(48.16), L3_31470}), listed({Value(48.16), R3_31471}), listed({Value(47.84), R3_31471})}), listed({Value(122.0), Value(127.0), Value(130.0)})})}; invoke(t62463, NM(5), SITE(38344), t62464, uint32_t(1)); }); });
(void)f3724(Value(48.0), 0.4, 0.05, out9_31469, L3_31470, R3_31471);
{ double i_31693 = 0.0;
for (; (i_31693 < 17.0); (i_31693 = (i_31693 + 1.0))) {
for (Walk t62466(listed({Value(47.88), Value(48.07)})); t62466.next();) { Value x_31694 = t62466.now();
(void)({ const Value t62467 = out9_31469; ({ const Value t62468[] = {made(SHAPE(578), {listed({listed({x_31694, ({ Value t62469 = add(L3_31470, Value(0.3)); add(t62469, Value((i_31693 * 0.6))); })}), listed({add(x_31694, Value(0.06)), ({ Value t62470 = add(L3_31470, Value(0.3)); add(t62470, Value((i_31693 * 0.6))); })}), listed({add(x_31694, Value(0.06)), ({ Value t62471 = add(L3_31470, Value(0.42)); add(t62471, Value((i_31693 * 0.6))); })}), listed({x_31694, ({ Value t62472 = add(L3_31470, Value(0.42)); add(t62472, Value((i_31693 * 0.6))); })})}), listed({Value(58.0), Value(60.0), Value(62.0)})})}; invoke(t62467, NM(5), SITE(38345), t62468, uint32_t(1)); }); });
}
} }
}
}

if ((less(a2_31466, Value(1.0), 0) && less(b_31467, Value((-1.0)), 1))) {
(void)f3756((-0.09), 0.18, 1.0, L3_31470, R3_31471, out9_31469);
}
if ((((100.584 >= (num(a2_31466) - 1.0)) && less(Value(100.584), b_31467, 0)) && equal(get(site_31465, NM(1321), SITE(38346)), Value(5.0)))) {
(void)f3756(100.584, 0.26, 2.0, L3_31470, R3_31471, out9_31469);
}
if (((30.0 >= (num(a2_31466) - 6.0)) && less(Value(30.0), b_31467, 0))) {
{
(void)f3721(Value(27.6), Value(1.7), 3.4, 1.3, listed({Value(0.74), Value(0.76), Value(0.78)}), MISSING, out9_31469);
(void)f3721(Value(28.4), Value(2.0), 1.8, 0.7, listed({Value(0.62), Value(0.65), Value(0.68)}), MISSING, out9_31469);
}
}
}
}
if (equal(q2_31472, TX(1729))) {
{
(void)f3722(13.0, 4.0, Value(function(w3757, "", 3, {L3_31470, R3_31471, out9_31469}, 2)), a2_31466, b_31467);
(void)f3722(31.0, 5.0, Value(function(w3758, "", 3, {out9_31469, L3_31470, R3_31471}, 2)), a2_31466, b_31467);
}
}
if (equal(q2_31472, TX(2395))) {
{
for (Walk t62473(listed({Value((-0.78)), Value(0.78), Value((-4.48)), Value((-2.92))})); t62473.next();) { Value o_31715 = t62473.now();
(void)f3725(o_31715, 0.93, 0.5, out9_31469, a2_31466, b_31467);
}
(void)f3722(4.0, 6.0, Value(function(w3759, "", 3, {L3_31470, R3_31471, out9_31469}, 2)), a2_31466, b_31467);
}
}
if (equal(q2_31472, TX(1730))) {
{
for (Walk t62474(listed({Value((-0.78)), Value(0.78), Value((-4.48)), Value((-2.92))})); t62474.next();) { Value o_31723 = t62474.now();
(void)f3725(o_31723, 1.1, 0.45, out9_31469, a2_31466, b_31467);
}
(void)f3722(6.0, 7.0, Value(function(w3760, "", 3, {L3_31470, out9_31469}, 2)), a2_31466, b_31467);
}
}
if ((equal(get(site_31465, NM(20), SITE(38347)), Value(1.0)) && less(a2_31466, Value(30.0), 0))) {
for (Walk t62475(listed({Value((-0.8)), Value(0.8), Value((-4.5)), Value((-2.9))})); t62475.next();) { Value o_31728 = t62475.now();
{ double i_31729 = 0.0;
for (; (i_31729 < 5.0); (i_31729 = (i_31729 + 1.0))) {
{
Value X_31730 = ({ double t62478 = ((-3.0) + (i_31729 * 4.2)); add(Value(t62478), ({ const Value t62477[] = {Value(i_31729), Value(660.0), Value((num(o_31728) * 10.0))}; call(G.hash_29, undefined, t62477, uint32_t(3)); })); }); double v_31731 = (equal(q2_31472, TX(2395)) ? 0.8 : 0.78);
if ((less(add(X_31730, Value(5.0)), a2_31466, 1) && less(X_31730, b_31467, 0))) {
(void)({ const Value t62479 = out9_31469; ({ const Value t62480[] = {made(SHAPE(579), {listed({listed({X_31730, Value((num(o_31728) - 0.16))}), listed({add(X_31730, Value(4.5)), Value((num(o_31728) - 0.12))}), listed({add(X_31730, Value(4.5)), add(o_31728, Value(0.12))}), listed({X_31730, add(o_31728, Value(0.16))})}), listed({Value((v_31731 + (i_31729 * 0.04))), Value((v_31731 + (i_31729 * 0.04))), Value((v_31731 + (i_31729 * 0.035)))})})}; invoke(t62479, NM(5), SITE(38348), t62480, uint32_t(1)); }); });
}
}
} }
}
}
return out9_31469;
}
// function 101175
Value w3743(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_31470 = c.fn->held_()[0]; const Value R3_31471 = c.fn->held_()[1]; const Value EARTH2_31520 = c.fn->held_()[2]; const Value out9_31469 = c.fn->held_()[3];  Value i_31613 = c[0]; Value X_31614 = c[1]; Value h4_31615 = c[2]; 
for (Walk t62626(listed({listed({L3_31470, Value(1.0), Value(0.0)}), listed({R3_31471, Value((-1.0)), Value(1.0)})})); t62626.next();) { const Value t62627 = listOf(t62626.now()); Value e_31616 = element(t62627, 0.0); Value g_31617 = element(t62627, 1.0); Value j_31618 = element(t62627, 2.0);
{
double d0_31620 = (f3744(i_31613, j_31618) * num(g_31617)); double d1_31621 = (f3744(add(i_31613, Value(1.0)), j_31618) * num(g_31617));
(void)({ Value t62632 = listed({listed({X_31614, Value(({ Value t62628 = add(e_31616, Value(d0_31620)); (num(t62628) - (0.01 * num(g_31617))); }))}), listed({add(X_31614, Value(1.6)), Value(({ Value t62629 = add(e_31616, Value(d1_31621)); (num(t62629) - (0.01 * num(g_31617))); }))}), listed({add(X_31614, Value(1.6)), ({ Value t62630 = add(e_31616, Value(d1_31621)); add(t62630, Value((0.09 * num(g_31617)))); })}), listed({X_31614, ({ Value t62631 = add(e_31616, Value(d0_31620)); add(t62631, Value((0.07 * num(g_31617)))); })})}); f3731(t62632, listed({Value(64.0), Value(60.0), Value(55.0)}), 3.0, undefined, out9_31469); });
(void)({ Value t62635 = listed({listed({X_31614, Value((num(e_31616) - (0.1 * num(g_31617))))}), listed({add(X_31614, Value(1.6)), Value((num(e_31616) - (0.1 * num(g_31617))))}), listed({add(X_31614, Value(1.6)), add(e_31616, Value(d1_31621))}), listed({X_31614, add(e_31616, Value(d0_31620))})}); f3731(t62635, ({ const Value t62633[] = {EARTH2_31520, Value((less(({ const Value t62634[] = {j_31618}; call(h4_31615, undefined, t62634, uint32_t(1)); }), Value(0.5), 0) ? 0.95 : 1.03))}; call(G.dim5_3137, undefined, t62633, uint32_t(2)); }), 4.0, undefined, out9_31469); });
}
}
return undefined;
}
// function 101358
Value w3770(const Call& c) { (void)c;   const Value t_31774 = c.fn->held_()[0];  Value v_31775 = c[0]; 
return Value((128.0 * (1.0 + ((num(v_31775) - 1.0) * num(t_31774)))));
}
// ears 103582
Value f3837(Value p_32256) { 
(void)(p_32256 = ({ const Value t63954 = p_32256; invoke(t63954, NM(197), SITE(39413), nullptr, uint32_t(0)); }));
Value out9_32257 = Value(array());
double guard2_32258 = 200.0;
while (truthy(({ const bool t63956 = less(lengthOf(p_32256, SITE(39414)), Value(3.0), 1); !t63956 ? Value(t63956) : Value(({ const double t63955 = guard2_32258; guard2_32258 = (t63955 - 1.0); t63955; })); }))) {
{
bool hit2_32259 = false;
{ double i_32260 = 0.0;
for (; ({ double t63958 = i_32260; less(Value(t63958), lengthOf(p_32256, SITE(39415)), 0); }); (i_32260 = (i_32260 + 1.0))) {
{
Value a2_32261 = ({ Value t63961 = p_32256; element(t63961, ({ double t63960 = (num(({ double t63959 = i_32260; add(Value(t63959), lengthOf(p_32256, SITE(39416))); })) - 1.0); Jmod(t63960, num(lengthOf(p_32256, SITE(39417)))); })); }); Value b_32262 = ({ Value t63962 = p_32256; element(t63962, i_32260); }); Value c2_32263 = ({ Value t63964 = p_32256; element(t63964, ({ double t63963 = (i_32260 + 1.0); Jmod(t63963, num(lengthOf(p_32256, SITE(39418)))); })); }); double k_32264 = ({ double t63971 = ({ double t63967 = ({ Value t63965 = element(b_32262, 0.0); (num(t63965) - num(element(a2_32261, 0.0))); }); (t63967 * ({ Value t63966 = element(c2_32263, 1.0); (num(t63966) - num(element(b_32262, 1.0))); })); }); (t63971 - ({ double t63970 = ({ Value t63968 = element(b_32262, 1.0); (num(t63968) - num(element(a2_32261, 1.0))); }); (t63970 * ({ Value t63969 = element(c2_32263, 0.0); (num(t63969) - num(element(b_32262, 0.0))); })); })); });
if ((k_32264 < 1e-7)) {
{
if ((k_32264 > (-1e-7))) {
{
(void)({ const Value t63972 = p_32256; ({ const Value t63973[] = {Value(i_32260), Value(1.0)}; invoke(t63972, NM(292), SITE(39419), t63973, uint32_t(2)); }); });
(void)(hit2_32259 = true);
break;
}
}
continue;
}
}
if (truthy(({ const Value t63974 = p_32256; ({ const Value t63975[] = {Value(function(w3838, "", 1, {a2_32261, b_32262, c2_32263}, 2))}; invoke(t63974, NM(8), SITE(39420), t63975, uint32_t(1)); }); }))) {
continue;
}
(void)({ const Value t63976 = out9_32257; ({ const Value t63977[] = {listed({a2_32261, b_32262, c2_32263})}; invoke(t63976, NM(5), SITE(39421), t63977, uint32_t(1)); }); });
(void)({ const Value t63978 = p_32256; ({ const Value t63979[] = {Value(i_32260), Value(1.0)}; invoke(t63978, NM(292), SITE(39422), t63979, uint32_t(2)); }); });
(void)(hit2_32259 = true);
break;
}
} }
if (!hit2_32259) {
break;
}
}
}
if (equal(lengthOf(p_32256, SITE(39423)), Value(3.0))) {
(void)({ const Value t63980 = out9_32257; ({ const Value t63981[] = {p_32256}; invoke(t63980, NM(5), SITE(39424), t63981, uint32_t(1)); }); });
}
return out9_32257;
}
// hw 103734
double f3856(Value x_32366, Value s2_32288, Box* D9_32301) { Globals& G = *now_; 
Value u_32367 = ({ const Value t64273[] = {Value(({ double t64274 = (num(x_32366) - num(get(s2_32288, NM(304), SITE(39642)))); (t64274 / num(get(s2_32288, NM(30), SITE(39643)))); }))}; call(G.clamp_25, undefined, t64273, uint32_t(1)); });
return ({ double t64275 = (num(D9_32301->v) / 2.0); (t64275 * Jmin(1.0, (Jpow((Jmin(num(u_32367), ((1.0 - num(u_32367)) * 1.3)) / 0.24), 0.6) + 0.04))); });
}
// street7 104268
Value f3957(Value sc_32903, Value i_32904, Value out9_32905, Value W8_32906, Value off3_32907, Value ground4_32908, Value drawn_32909) { 
Value f3_32910 = get(i_32904, NM(361), SITE(40168)); Value sg_32911 = get(i_32904, NM(91), SITE(40169)); Value M7_32912 = ({ Value t64900 = get(i_32904, NM(90), SITE(40170)); add(t64900, Value((num(W8_32906) / 2.0))); }); Value cols_32913 = construct(global(NM(375), SITE(40171)), nullptr, uint32_t(0)); Value at14_32915 = Value(function(w3959, "at14", 2, {off3_32907, sg_32911, cols_32913, sc_32903, M7_32912, out9_32905}, 2));
(void)f3938(f3_32910);
Value lots_32917 = construct(global(NM(375), SITE(40172)), nullptr, uint32_t(0)); Value mid6_32919 = construct(global(NM(375), SITE(40173)), nullptr, uint32_t(0));
for (Walk t64901(get(f3_32910, NM(168), SITE(40174))); t64901.next();) { Value s2_32936 = t64901.now();
if (!truthy(get(s2_32936, NM(1272), SITE(40175)))) {
{
Value e_32937 = ({ const Value t64902 = mid6_32919; ({ const Value t64903[] = {get(s2_32936, NM(1699), SITE(40176))}; invoke(t64902, NM(159), SITE(40177), t64903, uint32_t(1)); }); });
if (!truthy(e_32937)) {
(void)({ const Value t64904 = mid6_32919; ({ const Value t64905[] = {get(s2_32936, NM(1699), SITE(40178)), listed({get(s2_32936, NM(304), SITE(40179)), get(s2_32936, NM(610), SITE(40180))})}; invoke(t64904, NM(162), SITE(40181), t64905, uint32_t(2)); }); });
} else {
{
(void)({ const double t64907 = ({ Value t64906 = element(e_32937, 0.0); Jmin(num(t64906), num(get(s2_32936, NM(304), SITE(40182)))); }); put(e_32937, Value(0.0), Value(t64907)); t64907; });
(void)({ const double t64909 = ({ Value t64908 = element(e_32937, 1.0); Jmax(num(t64908), num(get(s2_32936, NM(610), SITE(40183)))); }); put(e_32937, Value(1.0), Value(t64909)); t64909; });
}
}
}
}
}
Value p0_32921 = f3958(Value(0.0), cols_32913, sc_32903, M7_32912, sg_32911, out9_32905); Value side7_32922 = listed({get(p0_32921, NM(110), SITE(40184)), get(p0_32921, NM(97), SITE(40185))});
return made(SHAPE(598), {Value(std::fabs(num(({ const Value t64910[] = {p0_32921}; call(off3_32907, undefined, t64910, uint32_t(1)); })))), listed({Value(((-num(W8_32906)) / 2.0)), Value((num(W8_32906) / 2.0))}), side7_32922, listed({Value(0.0), Value(0.0)}), listed({Value(({ double t64911 = (-num(sg_32911)); (t64911 * num(get(p0_32921, NM(97), SITE(40186)))); })), Value((num(sg_32911) * num(get(p0_32921, NM(110), SITE(40187)))))}), listed({Value((num(sg_32911) * num(get(p0_32921, NM(110), SITE(40188))))), Value((num(sg_32911) * num(get(p0_32921, NM(97), SITE(40189)))))}), Value(function(w3963, "body", 1, {at14_32915, out9_32905, sg_32911, lots_32917, drawn_32909, ground4_32908, off3_32907, M7_32912, cols_32913, sc_32903}, 2)), at14_32915, Value(function(w3965, "sheet", 2, {at14_32915, out9_32905, off3_32907, sg_32911, cols_32913, sc_32903, M7_32912, lots_32917, drawn_32909, ground4_32908}, 2))});
}
// barrier 105669
Value f4059(Value A3_33546, Value st4_33547) { Globals& G = *now_; 
Value m3_33548 = get(get(A3_33546, NM(30), SITE(40942)), NM(71), SITE(40943)); Value E2_33549 = get(m3_33548, NM(65), SITE(40944)); Value H6_33550 = ({ const Value t66197 = A3_33546; Value t66196 = get(t66197, NM(1721), SITE(40945)); if (!truthy(t66196)) { t66196 = ({ const Value t66198[] = {Value(900.0)}; construct(G.Heap_3411, t66198, uint32_t(1)); }); set(t66197, NM(1721), t66196, SITE(40946)); } t66196; }); Value W8_33551 = get(st4_33547, NM(1423), SITE(40947)); Value c2_33552 = ({ Value t66200; t66200 = ({ const Value t66201 = W8_33551; if (t66201.none()) goto L66199; get(t66201, NM(1064), SITE(40948)); }); L66199: t66200; }); Value was_33553 = ({ const Value t66202 = get(A3_33546, NM(1722), SITE(40949)); truthy(t66202) ? t66202 : TX(26); }); Value key7_33554 = (truthy(c2_33552) ? ({ const Value t66203 = get(W8_33551, NM(104), SITE(40950)); ({ const Value t66204[] = {Value(3.0)}; invoke(t66203, NM(157), SITE(40951), t66204, uint32_t(1)); }); }) : TX(2474));
if ((({ Value t66205 = add(get(m3_33548, NM(64), SITE(40952)), E2_33549); (num(t66205) - num(get(st4_33547, NM(64), SITE(40953)))); }) > 1500.0)) {
{
(void)({ const Value t66206 = null; set(A3_33546, NM(1723), t66206, SITE(40954)); t66206; });
return undefined;
}
}
Value p_33555 = ({ const Value t66207 = get(A3_33546, NM(1416), SITE(40955)); ({ const Value t66208[] = {add(get(m3_33548, NM(64), SITE(40956)), E2_33549), Value(object())}; invoke(t66207, NM(6), SITE(40957), t66208, uint32_t(2)); }); }); Value e_33556 = get(A3_33546, NM(785), SITE(40958)); double ca_33557 = std::cos(num(get(p_33555, NM(75), SITE(40959)))); double sa_33558 = std::sin(num(get(p_33555, NM(75), SITE(40960))));
if (!equal(was_33553, key7_33554)) {
{
(void)({ const Value t66209 = key7_33554; set(A3_33546, NM(1722), t66209, SITE(40961)); t66209; });
(void)({ const double t66210 = 0.0; set(H6_33550, NM(97), Value(t66210), SITE(40962)); t66210; });
Value mid6_33559 = ({ const Value t66214 = ({ Value t66212; t66212 = get(({ const Value t66213 = W8_33551; if (t66213.none()) goto L66211; get(t66213, NM(584), SITE(40963)); }), NM(91), SITE(40964)); L66211: t66212; }); truthy(t66214) ? t66214 : Value(0.0); }); Value give_33560 = (truthy(c2_33552) ? ({ const Value t66215[] = {c2_33552, get(W8_33551, NM(104), SITE(40965))}; call(G.wallAt_3308, undefined, t66215, uint32_t(2)); }) : Value(0.0)); double soft9_33561 = (truthy(c2_33552) ? Jmax(num(give_33560), (({ Value t66216 = get(c2_33552, NM(240), SITE(40966)); Jmin(num(t66216), num(get(c2_33552, NM(202), SITE(40967)))); }) + 0.1)) : 0.0);

{ double i_33583 = 0.0;
for (; (i_33583 < 44.0); (i_33583 = (i_33583 + 1.0))) {
{
double o_33584 = ({ double t66218 = G.EL2_3330; (t66218 + (i_33583 * 0.235)); }); Value q2_33585 = (truthy(double(i32(double(i32(i_33583) >> (u32(2.0) & 31))) & i32(1.0))) ? G.RED14_3351 : G.WHITE26_3352);
(void)f4063(0.0, 0.0, Value(o_33584), Value((o_33584 + 0.235)), 0.0, 1.15, q2_33585, give_33560, undefined, H6_33550, mid6_33559, ca_33557, sa_33558);
(void)({ Value t66220 = f4061(G.WHITE26_3352, 0.8); f4063(0.0, 0.8, Value(o_33584), Value((o_33584 + 0.235)), 1.15, 1.15, t66220, give_33560, Value(({ double t66219 = (num(give_33560) * 0.6); Jmax(t66219, (num(give_33560) - 0.55)); })), H6_33550, mid6_33559, ca_33557, sa_33558); });
}
} }
{ double r_33586 = 0.0;
for (; (r_33586 < 3.0); (r_33586 = (r_33586 + 1.0))) {
{ double i_33587 = 0.0;
for (; (i_33587 < 17.0); (i_33587 = (i_33587 + 1.0))) {
{
double o_33588 = ({ double t66223 = (G.EL2_3330 + 0.05); (t66223 + (i_33587 * 0.605)); }); double lean5_33589 = (truthy(c2_33552) ? ((0.05 * std::sin(({ double t66224 = (i_33587 * 3.1); (t66224 + (r_33586 * 2.3)); }))) * Jmin(1.0, soft9_33561)) : 0.0); double d_33590 = Jmin((soft9_33561 + 0.45), num(add(give_33560, Value(0.55))));
for (Walk t66225(listed({listed({Value(0.0), Value(0.13), Value(0.7)}), listed({Value(0.13), Value(0.41), Value(1.0)}), listed({Value(0.41), Value(0.54), Value(0.7)})})); t66225.next();) { const Value t66226 = listOf(t66225.now()); Value a2_33591 = element(t66226, 0.0); Value b_33592 = element(t66226, 1.0); Value k_33593 = element(t66226, 2.0);
(void)({ Value t66229 = add(Value(o_33588), a2_33591); Value t66230 = add(Value(o_33588), b_33592); double t66231 = ((r_33586 * 0.27) + 0.01); double t66232 = ((r_33586 * 0.27) + 0.25); Value t66233 = ({ Value t66228 = G.DARK7_3350; f4061(t66228, (num(k_33593) * (1.0 + (0.12 * double(i32(({ double t66227 = i_33587; (t66227 + r_33586); })) & i32(1.0)))))); }); f4063((-0.7), (-0.7), t66229, t66230, t66231, t66232, t66233, Value((truthy(c2_33552) ? (d_33590 + lean5_33589) : 0.0)), undefined, H6_33550, mid6_33559, ca_33557, sa_33558); });
}
}
} }
} }
{ double i_33594 = 0.0;
for (; (i_33594 < 17.0); (i_33594 = (i_33594 + 1.0))) {
(void)({ double t66237 = ({ double t66235 = (G.EL2_3330 + 0.05); (t66235 + (i_33594 * 0.605)); }); double t66238 = ({ double t66236 = (G.EL2_3330 + 0.59); (t66236 + (i_33594 * 0.605)); }); Value t66239 = f4061(G.DARK7_3350, 1.3); f4063((-0.7), 0.0, Value(t66237), Value(t66238), 0.8, 0.8, t66239, Value((truthy(c2_33552) ? Jmin((soft9_33561 + 0.45), num(add(give_33560, Value(0.55)))) : 0.0)), give_33560, H6_33550, mid6_33559, ca_33557, sa_33558); });
} }
}
}
(void)({ const Value t66240 = get(A3_33546, NM(286), SITE(40968)); ({ const Value t66241[] = {TX(1746)}; invoke(t66240, NM(573), SITE(40969), t66241, uint32_t(1)); }); });
(void)({ const Value t66242 = p_33555; set(A3_33546, NM(1723), t66242, SITE(40970)); t66242; });
(void)({ const Value t66243 = get(A3_33546, NM(286), SITE(40971)); ({ const Value t66244[] = {TX(2475), Value(1.0)}; invoke(t66243, NM(162), SITE(40972), t66244, uint32_t(2)); }); });
(void)f4065(A3_33546);
return undefined;
}
Value w4059(const Call& c) { (void)c;  return Value(f4059(c[0], c[1])); }
// steam2 105762
Value f4073(Value A3_33652, Value st4_33653) { Globals& G = *now_; 
Value m3_33654 = get(get(A3_33652, NM(30), SITE(41076)), NM(71), SITE(41077)); Value S37_33655 = ({ const Value t66364[] = {get(A3_33652, NM(30), SITE(41078))}; call(G.siteOf_3161, undefined, t66364, uint32_t(1)); });
if ((!equal(get(S37_33655, NM(463), SITE(41079)), TX(448)) || !truthy(get(st4_33653, NM(770), SITE(41080))))) {
return undefined;
}
if (!equal(get(A3_33652, NM(1736), SITE(41081)), m3_33654)) {
{
(void)({ const Value t66365 = m3_33654; set(A3_33652, NM(1736), t66365, SITE(41082)); t66365; });
(void)({ const Value t66366 = construct(global(NM(375), SITE(41083)), nullptr, uint32_t(0)); set(A3_33652, NM(1737), t66366, SITE(41084)); t66366; });
}
}
double n0_33656 = std::floor(({ double t66368 = (({ Value t66367 = get(st4_33653, NM(64), SITE(41085)); (num(t66367) - num(get(m3_33654, NM(64), SITE(41086)))); }) - 8.0); (t66368 / G.G11_3338); })); Value l_33657 = Value(array()); Value e_33658 = get(A3_33652, NM(785), SITE(41087)); Value L3_33659 = ({ Value t66370; t66370 = ({ const Value t66371 = get(A3_33652, NM(970), SITE(41088)); if (t66371.none()) goto L66369; get(t66371, NM(154), SITE(41089)); }); L66369: t66370; });
double made4_33661 = 0.0;
{ double n3_33668 = n0_33656;
for (; (n3_33668 < (n0_33656 + 4.0)); (n3_33668 = (n3_33668 + 1.0))) {
for (Walk t66373(listed({Value((-1.0)), Value(1.0)})); t66373.next();) { Value s2_33669 = t66373.now();
{
double k_33670 = ({ double t66374 = (n3_33668 * 2.0); (t66374 + double(less(s2_33669, Value(0.0), 1))); });
Value q2_33671 = ({ const Value t66375 = get(A3_33652, NM(1737), SITE(41090)); ({ const Value t66376[] = {Value(k_33670)}; invoke(t66375, NM(159), SITE(41091), t66376, uint32_t(1)); }); });
if (!truthy(q2_33671)) {
{
if (truthy(({ const double t66377 = made4_33661; made4_33661 = (t66377 + 1.0); t66377; }))) {
continue;
}
(void)({ const Value t66378 = get(A3_33652, NM(1737), SITE(41092)); ({ const Value t66379[] = {Value(k_33670), (q2_33671 = get(({ double t66380 = n3_33668; f3719(S37_33655, Value(t66380), s2_33669, get(m3_33654, NM(1677), SITE(41093)), MISSING); }), NM(1738), SITE(41094)))}; invoke(t66378, NM(162), SITE(41095), t66379, uint32_t(2)); }); });
}
}
for (Walk t66381(q2_33671); t66381.next();) { Value p_33672 = t66381.now();
for (Walk t66382(({ const Value t66384[] = {p_33672, get(st4_33653, NM(105), SITE(41096)), Value(0.0)}; call(G.puffs3_3159, undefined, t66384, uint32_t(3)); })); t66382.next();) { const Value t66383 = listOf(t66382.now()); Value dx_33673 = element(t66383, 0.0); Value y_33674 = element(t66383, 1.0); Value r_33675 = element(t66383, 2.0); Value a2_33676 = element(t66383, 3.0);
{
Value w_33677 = ({ const Value t66385 = get(A3_33652, NM(1416), SITE(41097)); ({ const Value t66386[] = {add(({ Value t66387 = get(m3_33654, NM(64), SITE(41098)); add(t66387, get(p_33672, NM(90), SITE(41099))); }), dx_33673), (less(s2_33669, Value(0.0), 0) ? Value(({ double t66388 = (G.EL2_3330 - 0.15); (t66388 - num(get(p_33672, NM(768), SITE(41100)))); })) : ({ double t66389 = (G.ER2_3331 + 0.15); add(Value(t66389), get(p_33672, NM(768), SITE(41101))); })), y_33674}; invoke(t66385, NM(807), SITE(41102), t66386, uint32_t(3)); }); });
(void)({ const Value t66390 = l_33657; ({ const Value t66391[] = {listed({Value(({ Value t66392 = element(w_33677, 0.0); (num(t66392) - num(element(e_33658, 0.0))); })), Value(({ Value t66393 = element(w_33677, 1.0); (num(t66393) - num(element(e_33658, 1.0))); })), Value(({ Value t66394 = element(w_33677, 2.0); (num(t66394) - num(element(e_33658, 2.0))); })), r_33675, f4074(get(p_33672, NM(110), SITE(41103)), L3_33659), a2_33676})}; invoke(t66390, NM(5), SITE(41104), t66391, uint32_t(1)); }); });
}
}
}
}
}
} }
if (!truthy(lengthOf(l_33657, SITE(41105)))) {
return undefined;
}
Value g_33662 = get(get(A3_33652, NM(286), SITE(41106)), NM(201), SITE(41107)); Value X_33663 = get(A3_33652, NM(1450), SITE(41108)); Value b_33664 = ({ const Value t66396 = A3_33652; Value t66395 = get(t66396, NM(1739), SITE(41109)); if (!truthy(t66395)) { t66395 = ({ const Value t66397[] = {Value(((9.0 * 6.0) * 160.0))}; construct(global(NM(490), SITE(41111)), t66397, uint32_t(1)); }); set(t66396, NM(1739), t66395, SITE(41110)); } t66395; });
double j_33665 = 0.0;
for (Walk t66398(({ const Value t66400 = l_33657; ({ const Value t66401[] = {Value(0.0), Value(160.0)}; invoke(t66400, NM(197), SITE(41112), t66401, uint32_t(2)); }); })); t66398.next();) { const Value t66399 = listOf(t66398.now()); Value x_33678 = element(t66399, 0.0); Value y_33679 = element(t66399, 1.0); Value z_33680 = element(t66399, 2.0); Value r_33681 = element(t66399, 3.0); Value c2_33682 = element(t66399, 4.0); Value a2_33683 = element(t66399, 5.0);
for (Walk t66402(G.CORNER_3328); t66402.next();) { const Value t66403 = listOf(t66402.now()); Value u_33684 = element(t66403, 0.0); Value v_33685 = element(t66403, 1.0);
{
(void)({ double t66406 = ({ const double t66404 = j_33665; j_33665 = (t66404 + 1.0); t66404; }); ({ const Value t66405 = add(x_33678, Value(((num(element(X_33663, 0.0)) * num(u_33684)) * num(r_33681)))); put(b_33664, Value(t66406), t66405); t66405; }); });
(void)({ double t66409 = ({ const double t66407 = j_33665; j_33665 = (t66407 + 1.0); t66407; }); ({ const Value t66408 = add(y_33679, Value((num(v_33685) * num(r_33681)))); put(b_33664, Value(t66409), t66408); t66408; }); });
(void)({ double t66412 = ({ const double t66410 = j_33665; j_33665 = (t66410 + 1.0); t66410; }); ({ const Value t66411 = add(z_33680, Value(((num(element(X_33663, 2.0)) * num(u_33684)) * num(r_33681)))); put(b_33664, Value(t66412), t66411); t66411; }); });
(void)({ const Value t66414 = u_33684; put(b_33664, Value(({ const double t66413 = j_33665; j_33665 = (t66413 + 1.0); t66413; })), t66414); t66414; });
(void)({ const Value t66416 = v_33685; put(b_33664, Value(({ const double t66415 = j_33665; j_33665 = (t66415 + 1.0); t66415; })), t66416); t66416; });
(void)({ double t66419 = ({ const double t66417 = j_33665; j_33665 = (t66417 + 1.0); t66417; }); ({ const Value t66418 = element(c2_33682, 0.0); put(b_33664, Value(t66419), t66418); t66418; }); });
(void)({ double t66422 = ({ const double t66420 = j_33665; j_33665 = (t66420 + 1.0); t66420; }); ({ const Value t66421 = element(c2_33682, 1.0); put(b_33664, Value(t66422), t66421); t66421; }); });
(void)({ double t66425 = ({ const double t66423 = j_33665; j_33665 = (t66423 + 1.0); t66423; }); ({ const Value t66424 = element(c2_33682, 2.0); put(b_33664, Value(t66425), t66424); t66424; }); });
(void)({ const Value t66427 = a2_33683; put(b_33664, Value(({ const double t66426 = j_33665; j_33665 = (t66426 + 1.0); t66426; })), t66427); t66427; });
}
}
}
(void)({ const Value t66428 = g_33662; ({ const Value t66429[] = {get(g_33662, NM(1725), SITE(41113))}; invoke(t66428, NM(1726), SITE(41114), t66429, uint32_t(1)); }); });
(void)({ const Value t66430 = g_33662; ({ const Value t66431[] = {Value(false)}; invoke(t66430, NM(1727), SITE(41115), t66431, uint32_t(1)); }); });
(void)({ const Value t66432 = get(A3_33652, NM(286), SITE(41116)); ({ const Value t66433[] = {TX(2476)}; invoke(t66432, NM(573), SITE(41117), t66433, uint32_t(1)); }); });
(void)({ const Value t66434 = g_33662; ({ const Value t66435[] = {element(get(get(get(get(get(A3_33652, NM(286), SITE(41118)), NM(584), SITE(41119)), NM(59), SITE(41120)), NM(834), SITE(41121)), NM(6), SITE(41122)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t66434, NM(1728), SITE(41123), t66435, uint32_t(4)); }); });
(void)({ const Value t66436 = get(A3_33652, NM(286), SITE(41124)); ({ const Value t66437[] = {TX(2476), b_33664, Value(j_33665)}; invoke(t66436, NM(770), SITE(41125), t66437, uint32_t(3)); }); });
(void)({ const Value t66438 = g_33662; ({ const Value t66439[] = {Value(true)}; invoke(t66438, NM(1727), SITE(41126), t66439, uint32_t(1)); }); });
return undefined;
}
Value w4073(const Call& c) { (void)c;  return Value(f4073(c[0], c[1])); }
// helper 105837
Value f4083(Value A3_33719, Value st4_33720, Value lit6_33721) { Globals& G = *now_; 
Value q2_33722 = get(st4_33720, NM(71), SITE(41193)); Value H6_33723 = ({ Value t66509; t66509 = ({ const Value t66510 = q2_33722; if (t66510.none()) goto L66508; get(t66510, NM(1742), SITE(41194)); }); L66508: t66509; });
if (!truthy(H6_33723)) {
return undefined;
}
Value gl_33724 = get(A3_33719, NM(286), SITE(41195)); Value g_33725 = get(gl_33724, NM(201), SITE(41196)); Value T4_33726 = ({ const Value t66512 = A3_33719; Value t66511 = get(t66512, NM(1743), SITE(41197)); if (!truthy(t66511)) { t66511 = ({ const Value t66513 = gl_33724; ({ const Value t66514[] = {Value(G.CW_3355), Value(G.CH_3356)}; invoke(t66513, NM(1303), SITE(41199), t66514, uint32_t(2)); }); }); set(t66512, NM(1743), t66511, SITE(41198)); } t66511; }); Value c2_33727 = ({ const Value t66516 = A3_33719; Value t66515 = get(t66516, NM(1744), SITE(41200)); if (!truthy(t66515)) { t66515 = ({ const Value t66521 = ({ const Value t66517 = global(NM(2), SITE(41202)); ({ const Value t66518[] = {({ const Value t66519 = global(NM(31), SITE(41203)); ({ const Value t66520[] = {TX(310)}; invoke(t66519, NM(604), SITE(41204), t66520, uint32_t(1)); }); }), made(SHAPE(613), {Value(G.CW_3355), Value(G.CH_3356)})}; invoke(t66517, NM(406), SITE(41205), t66518, uint32_t(2)); }); }); ({ const Value t66522[] = {TX(311), made(SHAPE(285), {Value(true)})}; invoke(t66521, NM(605), SITE(41206), t66522, uint32_t(2)); }); }); set(t66516, NM(1744), t66515, SITE(41201)); } t66515; }); double m3_33728 = ({ double t66523 = G.CH_3356; (t66523 / G.TALL6_3357); });
if ((!truthy(get(A3_33719, NM(1745), SITE(41207))) || (Jmod(({ const Value t66524 = A3_33719; const double t66526 = num(get(t66524, NM(1745), SITE(41208))); const double t66527 = (t66526 + 1.0); set(t66524, NM(1745), Value(t66527), SITE(41209)); t66526; }), 2.0) == 0.0))) {
{
(void)({ const Value t66529 = A3_33719; Value t66528 = get(t66529, NM(1745), SITE(41210)); if (!truthy(t66528)) { t66528 = Value(1.0); set(t66529, NM(1745), t66528, SITE(41211)); } t66528; });
(void)({ const Value t66530 = c2_33727; ({ const Value t66531[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t66530, NM(1021), SITE(41212), t66531, uint32_t(6)); }); });
(void)({ const Value t66532 = c2_33727; ({ const Value t66533[] = {Value(0.0), Value(0.0), Value(G.CW_3355), Value(G.CH_3356)}; invoke(t66532, NM(1746), SITE(41213), t66533, uint32_t(4)); }); });
(void)({ const Value t66534 = c2_33727; ({ const Value t66535[] = {Value((G.CW_3355 / 2.0)), Value((G.CH_3356 - 6.0))}; invoke(t66534, NM(165), SITE(41214), t66535, uint32_t(2)); }); });
(void)f3982(c2_33727, m3_33728, H6_33723, undefined);
(void)({ const Value t66536 = gl_33724; ({ const Value t66537[] = {T4_33726, get(c2_33727, NM(1477), SITE(41215))}; invoke(t66536, NM(143), SITE(41216), t66537, uint32_t(2)); }); });
}
}
Value p_33729 = ({ const Value t66538 = get(A3_33719, NM(1416), SITE(41217)); ({ const Value t66539[] = {({ Value t66540 = get(get(get(A3_33719, NM(30), SITE(41218)), NM(71), SITE(41219)), NM(64), SITE(41220)); add(t66540, get(H6_33723, NM(64), SITE(41221))); }), get(H6_33723, NM(94), SITE(41222)), Value(0.0)}; invoke(t66538, NM(807), SITE(41223), t66539, uint32_t(3)); }); }); Value e_33730 = get(A3_33719, NM(785), SITE(41224)); Value X_33731 = get(A3_33719, NM(1450), SITE(41225)); double w_33732 = (({ double t66542 = ({ double t66541 = G.TALL6_3357; (t66541 * G.CW_3355); }); (t66542 / G.CH_3356); }) / 2.0); Value d_33734 = Value(array());
for (Walk t66543(listed({listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(0.0)}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t66543.next();) { const Value t66544 = listOf(t66543.now()); Value u_33740 = element(t66544, 0.0); Value v_33741 = element(t66544, 1.0);
(void)({ const Value t66545 = d_33734; ({ Arr* t66546 = array(1); spread(t66546, f4084(u_33740, v_33741, p_33729, e_33730, X_33731, w_33732, m3_33728)); const Value t66546r = invoke(t66545, NM(5), SITE(41226), t66546->a, uint32_t(t66546->n)); keep(t66546); t66546r; }); });
}
Value S37_33735 = ({ const Value t66548 = A3_33719; Value t66547 = get(t66548, NM(1747), SITE(41227)); if (!truthy(t66547)) { t66547 = ({ const Value t66549[] = {Value(54.0)}; construct(global(NM(490), SITE(41229)), t66549, uint32_t(1)); }); set(t66548, NM(1747), t66547, SITE(41228)); } t66547; }); Value k_33736 = listed({Value(({ Value t66550 = element(p_33729, 0.0); (num(t66550) - num(element(e_33730, 0.0))); })), Value((({ Value t66551 = element(p_33729, 1.0); (num(t66551) - num(element(e_33730, 1.0))); }) + 0.03)), Value(({ Value t66552 = element(p_33729, 2.0); (num(t66552) - num(element(e_33730, 2.0))); }))});
double j_33737 = 0.0;
for (Walk t66553(listed({listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value((-1.0))}), listed({Value(1.0), Value(1.0)}), listed({Value((-1.0)), Value(1.0)})})); t66553.next();) { const Value t66554 = listOf(t66553.now()); Value u_33742 = element(t66554, 0.0); Value v_33743 = element(t66554, 1.0);
{
(void)({ double t66558 = ({ const double t66556 = j_33737; j_33737 = (t66556 + 1.0); t66556; }); ({ const Value t66557 = ({ Value t66555 = element(k_33736, 0.0); add(t66555, Value((num(u_33742) * 0.34))); }); put(S37_33735, Value(t66558), t66557); t66557; }); });
(void)({ double t66561 = ({ const double t66559 = j_33737; j_33737 = (t66559 + 1.0); t66559; }); ({ const Value t66560 = element(k_33736, 1.0); put(S37_33735, Value(t66561), t66560); t66560; }); });
(void)({ double t66565 = ({ const double t66563 = j_33737; j_33737 = (t66563 + 1.0); t66563; }); ({ const Value t66564 = ({ Value t66562 = element(k_33736, 2.0); add(t66562, Value((num(v_33743) * 0.34))); }); put(S37_33735, Value(t66565), t66564); t66564; }); });
(void)({ const Value t66567 = u_33742; put(S37_33735, Value(({ const double t66566 = j_33737; j_33737 = (t66566 + 1.0); t66566; })), t66567); t66567; });
(void)({ const Value t66569 = v_33743; put(S37_33735, Value(({ const double t66568 = j_33737; j_33737 = (t66568 + 1.0); t66568; })), t66569); t66569; });
(void)({ const double t66571 = 0.02; put(S37_33735, Value(({ const double t66570 = j_33737; j_33737 = (t66570 + 1.0); t66570; })), Value(t66571)); t66571; });
(void)({ const double t66573 = 0.02; put(S37_33735, Value(({ const double t66572 = j_33737; j_33737 = (t66572 + 1.0); t66572; })), Value(t66573)); t66573; });
(void)({ const double t66575 = 0.025; put(S37_33735, Value(({ const double t66574 = j_33737; j_33737 = (t66574 + 1.0); t66574; })), Value(t66575)); t66575; });
(void)({ const double t66577 = 0.5; put(S37_33735, Value(({ const double t66576 = j_33737; j_33737 = (t66576 + 1.0); t66576; })), Value(t66577)); t66577; });
}
}
(void)({ const Value t66578 = g_33725; ({ const Value t66579[] = {get(g_33725, NM(1725), SITE(41230))}; invoke(t66578, NM(1726), SITE(41231), t66579, uint32_t(1)); }); });
(void)({ const Value t66580 = g_33725; ({ const Value t66581[] = {Value(false)}; invoke(t66580, NM(1727), SITE(41232), t66581, uint32_t(1)); }); });
(void)({ const Value t66582 = gl_33724; ({ const Value t66583[] = {TX(2476)}; invoke(t66582, NM(573), SITE(41233), t66583, uint32_t(1)); }); });
(void)({ const Value t66584 = g_33725; ({ const Value t66585[] = {element(get(get(get(get(gl_33724, NM(584), SITE(41234)), NM(59), SITE(41235)), NM(834), SITE(41236)), NM(6), SITE(41237)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t66584, NM(1728), SITE(41238), t66585, uint32_t(4)); }); });
(void)({ const Value t66586 = gl_33724; ({ const Value t66587[] = {TX(2476), S37_33735, Value(54.0)}; invoke(t66586, NM(770), SITE(41239), t66587, uint32_t(3)); }); });
(void)({ const Value t66588 = g_33725; ({ const Value t66589[] = {Value(true)}; invoke(t66588, NM(1727), SITE(41240), t66589, uint32_t(1)); }); });
(void)({ const Value t66590 = gl_33724; ({ const Value t66591[] = {TX(2406), made(SHAPE(614), {Value(0.0), listed({Value(1.0), Value(0.0), Value(1000000.0), Value(0.0)}), ({ const Value t66592 = lit6_33721; ({ const Value t66593[] = {Value(function(w4085, "", 1, {A3_33719}, 2))}; invoke(t66592, NM(41), SITE(41241), t66593, uint32_t(1)); }); })})}; invoke(t66590, NM(573), SITE(41242), t66591, uint32_t(2)); }); });
(void)({ const Value t66594 = gl_33724; ({ const Value t66595[] = {T4_33726}; invoke(t66594, NM(901), SITE(41243), t66595, uint32_t(1)); }); });
(void)({ const Value t66596 = g_33725; ({ const Value t66597[] = {element(get(get(get(get(gl_33724, NM(584), SITE(41244)), NM(1698), SITE(41245)), NM(834), SITE(41246)), NM(6), SITE(41247)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t66596, NM(1728), SITE(41248), t66597, uint32_t(4)); }); });
(void)({ const Value t66598 = gl_33724; ({ const Value t66599[] = {TX(2406), ({ const Value t66600[] = {d_33734}; construct(global(NM(490), SITE(41249)), t66600, uint32_t(1)); }), Value(30.0)}; invoke(t66598, NM(770), SITE(41250), t66599, uint32_t(3)); }); });
return undefined;
}
Value w4083(const Call& c) { (void)c;  return Value(f4083(c[0], c[1], c[2])); }
// relit 105934
Value f4093(Value sc_33782) { Globals& G = *now_; 
Value st4_33783 = get(sc_33782, NM(103), SITE(41300)); Value c2_33784 = ({ const Value t66658 = st4_33783; Value t66657 = get(t66658, NM(1749), SITE(41301)); if (!truthy(t66657)) { t66657 = ({ const Value t66659 = global(NM(31), SITE(41303)); ({ const Value t66660[] = {TX(310)}; invoke(t66659, NM(604), SITE(41304), t66660, uint32_t(1)); }); }); set(t66658, NM(1749), t66657, SITE(41302)); } t66657; }); double x02_33785 = (G.W3_3360 * 0.575); double u_33786 = (G.H4_3361 / 46.0);
if (!truthy(get(st4_33783, NM(1750), SITE(41305)))) {
return undefined;
}
(void)({ const double t66661 = G.W3_3360; set(c2_33784, NM(51), Value(t66661), SITE(41306)); t66661; });
(void)({ const double t66662 = G.H4_3361; set(c2_33784, NM(344), Value(t66662), SITE(41307)); t66662; });
Value g_33789 = ({ const Value t66663 = c2_33784; ({ const Value t66664[] = {TX(311), made(SHAPE(285), {Value(true)})}; invoke(t66663, NM(605), SITE(41308), t66664, uint32_t(2)); }); });
Box* wood4_33790 = box(TX(26)); Box* steel_33791 = box(TX(26));
(void)({ const Value t66665 = st4_33783; ({ const Value t66666[] = {({ const Value t66668 = ({ const Value t66667 = get(st4_33783, NM(6), SITE(41309)); !t66667.none() ? t66667 : get(sc_33782, NM(78), SITE(41310)); }); !t66668.none() ? t66668 : Value(0.0); }), Value(function(w4096, "", 1, {Value(reinterpret_cast<uint64_t>(wood4_33790), 0), Value(reinterpret_cast<uint64_t>(steel_33791), 0)}, 2))}; invoke(t66665, NM(1751), SITE(41311), t66666, uint32_t(2)); }); });
(void)({ const Value t66669 = wood4_33790->v; set(g_33789, NM(49), t66669, SITE(41312)); t66669; });
(void)({ const Value t66670 = g_33789; ({ const Value t66671[] = {Value(0.0), Value(((G.H4_3361 / 2.0) - 24.0)), Value((G.W3_3360 * 0.12)), Value(48.0)}; invoke(t66670, NM(243), SITE(41313), t66671, uint32_t(4)); }); });
(void)({ const Value t66672 = steel_33791->v; set(g_33789, NM(140), t66672, SITE(41314)); t66672; });
(void)({ const double t66673 = 2.0; set(g_33789, NM(144), Value(t66673), SITE(41315)); t66673; });
(void)({ const Value t66674 = g_33789; invoke(t66674, NM(141), SITE(41316), nullptr, uint32_t(0)); });
Value line8_33792 = Value(function(w4098, "line8", 0, {g_33789, Value(x02_33785), Value(u_33786)}, 2));
(void)({ const Value t66675[] = {listed({Value((-3.4)), Value(0.0)}), listed({Value((-0.7)), Value(30.0)}), listed({Value(0.0), Value(44.0)}), listed({Value(0.7), Value(30.0)}), listed({Value(3.4), Value(0.0)})}; call(line8_33792, undefined, t66675, uint32_t(5)); });
for (Walk t66676(listed({listed({Value(27.0), Value(6.0)}), listed({Value(33.0), Value(8.0)}), listed({Value(39.0), Value(5.0)})})); t66676.next();) { const Value t66677 = listOf(t66676.now()); Value y_33803 = element(t66677, 0.0); Value q2_33804 = element(t66677, 1.0);
{
(void)({ const Value t66678[] = {listed({Value((-num(q2_33804))), y_33803}), listed({q2_33804, y_33803})}; call(line8_33792, undefined, t66678, uint32_t(2)); });
(void)({ const Value t66679[] = {listed({Value((-num(q2_33804))), y_33803}), listed({Value(0.0), add(y_33803, Value(2.2))}), listed({q2_33804, y_33803})}; call(line8_33792, undefined, t66679, uint32_t(3)); });
}
}
{ double e_33805 = 0.0;
for (; (e_33805 < 4.0); (e_33805 = (e_33805 + 1.0))) {
{
double a2_33806 = (e_33805 * 7.4); double b_33807 = (a2_33806 + 7.4);
(void)({ const Value t66681[] = {listed({Value((-f4100(a2_33806))), Value(a2_33806)}), listed({Value(f4100(b_33807)), Value(b_33807)})}; call(line8_33792, undefined, t66681, uint32_t(2)); });
(void)({ const Value t66682[] = {listed({Value(f4100(a2_33806)), Value(a2_33806)}), listed({Value((-f4100(b_33807))), Value(b_33807)})}; call(line8_33792, undefined, t66682, uint32_t(2)); });
}
} }
(void)({ const Value t66683 = g_33789; invoke(t66683, NM(145), SITE(41317), nullptr, uint32_t(0)); });
(void)({ const Value t66684 = get(sc_33782, NM(286), SITE(41318)); ({ const Value t66685[] = {get(st4_33783, NM(1750), SITE(41319)), c2_33784}; invoke(t66684, NM(143), SITE(41320), t66685, uint32_t(2)); }); });
return undefined;
}
// O2 106155
double f4129(Value p_34002) { 
return ((-num(get(p_34002, NM(1647), SITE(41516)))) - 3.2);
}
// function 106229
Value w4139(const Call& c) { Globals& G = *now_; (void)c;   const Value on13_34050 = c.fn->held_()[0]; const Value C5_34049 = c.fn->held_()[1]; const Value sd_34046 = c.fn->held_()[2]; const Value side7_34053 = c.fn->held_()[3]; const double z_34055 = num(c.fn->held_()[4]); const Value far6_34057 = c.fn->held_()[5]; const Value sc_34040 = c.fn->held_()[6]; const Value near13_34058 = c.fn->held_()[7]; const Value at14_34043 = c.fn->held_()[8];  Value p_34061 = c[0]; Value i_34062 = c[1]; 
Value X_34063 = get(p_34061, NM(64), SITE(41593)); double q2_34064 = ({ Value t67057 = element(on13_34050, i_34062); (num(t67057) * num(({ const Value t67055 = C5_34049; ({ const Value t67056[] = {sd_34046, (less(side7_34053, Value(0.0), 0) ? X_34063 : add(X_34063, Value(40000.0))), Value(z_34055)}; invoke(t67055, NM(14), SITE(41594), t67056, uint32_t(3)); }); }))); });
if (truthy(({ const bool t67058 = (q2_34064 < 0.02); t67058 ? Value(t67058) : get(p_34061, NM(1756), SITE(41595)); }))) {
return null;
}
Value e_34065 = (less(side7_34053, Value(0.0), 0) ? get(p_34061, NM(1647), SITE(41596)) : get(p_34061, NM(1648), SITE(41597))); Value o_34066 = add(e_34065, far6_34057);
if (({ double t67060 = std::fabs(num(({ const Value t67059[] = {p_34061, Value((num(side7_34053) * num(o_34066)))}; call(G.bow2_3029, undefined, t67059, uint32_t(2)); }))); (t67060 < (num(o_34066) * 0.7)); })) {
return null;
}
double deep4_34067 = ({ double t67063 = (q2_34064 * num(element(get(C5_34049, NM(109), SITE(41598)), z_34055))); (t67063 * (0.72 + (0.5 * num(({ const Value t67061[] = {add(sd_34046, get(C5_34049, NM(179), SITE(41599))), add(Value(1610.0), ({ const Value t67062[] = {Value(z_34055)}; call(G.rowOf2_3048, undefined, t67062, uint32_t(1)); })), Value((num(X_34063) / ((z_34055 * 0.09) + 20.0)))}; call(G.noise_30, undefined, t67061, uint32_t(3)); }))))); }); Value h1_34068 = ({ const Value t67064 = sc_34040; ({ const Value t67065[] = {p_34061, side7_34053, add(e_34065, far6_34057), X_34063}; invoke(t67064, NM(1148), SITE(41600), t67065, uint32_t(4)); }); }); Value h0_34069 = ({ const Value t67066 = sc_34040; ({ const Value t67067[] = {p_34061, side7_34053, add(e_34065, near13_34058), X_34063}; invoke(t67066, NM(1148), SITE(41601), t67067, uint32_t(4)); }); }); double rise_34070 = (num(h1_34068) - num(h0_34069));
if ((rise_34070 < 12.0)) {
return null;
}
Value u_34071 = ({ const Value t67068[] = {Value(((deep4_34067 / rise_34070) + ((0.05 * q2_34064) * num(add(Value(1.0), ({ const Value t67069[] = {add(sd_34046, get(C5_34049, NM(179), SITE(41602))), Value(1618.0), Value((num(X_34063) / ((z_34055 * 0.05) + 14.0)))}; call(G.noise_30, undefined, t67069, uint32_t(3)); })))))), Value(0.0), Value(0.92)}; call(G.clamp_25, undefined, t67068, uint32_t(3)); }); Value d_34072 = ({ const Value t67070[] = {far6_34057, near13_34058, u_34071}; call(G.mix_26, undefined, t67070, uint32_t(3)); }); double foot7_34073 = (num(h1_34068) - (rise_34070 * num(u_34071)));
return made(SHAPE(623), {X_34063, Value((num(h1_34068) - (1.5 * num(u_34071)))), Value((foot7_34073 - 2.0)), ({ const Value t67071[] = {p_34061, Value((num(side7_34053) * num(add(e_34065, d_34072)))), Value((foot7_34073 - 2.0))}; call(at14_34043, undefined, t67071, uint32_t(3)); }), ({ const Value t67072[] = {p_34061, Value((num(side7_34053) * num(add(e_34065, d_34072)))), Value((num(h1_34068) - (1.5 * num(u_34071))))}; call(at14_34043, undefined, t67072, uint32_t(3)); }), ({ const Value t67073[] = {p_34061, Value((num(side7_34053) * num(o_34066))), add(h1_34068, Value(0.4))}; call(at14_34043, undefined, t67073, uint32_t(3)); }), Value(q2_34064)});
}
// bare6 108412
double f4190(Value i_34335, Value p_34336, Value least_34337, Value D9_34314) { if (missing(least_34337)) least_34337 = Value(0.16); 
if (less(element(D9_34314, add(i_34335, Value(3.0))), Value(200.0), 0)) {
return 0.0;
}
Value u_34338 = element(D9_34314, i_34335); Value v_34339 = element(D9_34314, add(i_34335, Value(1.0))); Value w_34340 = element(D9_34314, add(i_34335, Value(2.0))); double k_34341 = ({ double t67496 = ({ double t67495 = ({ double t67494 = (num(u_34338) * num(element(p_34336, 0.0))); (t67494 + (num(v_34339) * num(element(p_34336, 1.0)))); }); (t67495 + (num(w_34340) * num(element(p_34336, 2.0)))); }); (t67496 / num(element(p_34336, 3.0))); });
if (less(Value(k_34341), least_34337, 2)) {
return 0.0;
}
double a2_34342 = (num(u_34338) - (k_34341 * num(element(p_34336, 0.0)))); double b_34343 = (num(v_34339) - (k_34341 * num(element(p_34336, 1.0)))); double g_34344 = (num(w_34340) - (k_34341 * num(element(p_34336, 2.0)))); double r_34345 = (((a2_34342 * a2_34342) + (b_34343 * b_34343)) + (g_34344 * g_34344)); double far6_34346 = (less(least_34337, Value(0.5), 0) ? 62.0 : Jmin(62.0, (num(element(p_34336, 4.0)) * 0.2))); double near13_34347 = (far6_34346 * 0.52);
return ((r_34345 >= (far6_34346 * far6_34346)) ? 0.0 : ((less(Value(k_34341), add(least_34337, Value(0.16)), 3) ? 1.0 : ((k_34341 - num(least_34337)) / 0.16)) * ((r_34345 <= (near13_34347 * near13_34347)) ? 1.0 : ((far6_34346 - std::sqrt(r_34345)) / (far6_34346 - near13_34347)))));
}
// bare6 108791
Value f4259(Value z_34703, Value Ol_34633, Value len_34625) { Globals& G = *now_; 
return element(({ const Value t68397 = Ol_34633; ({ const Value t68398[] = {({ const Value t68399[] = {z_34703, Value(1.0), Value((num(len_34625) - 1.0))}; call(G.clamp_25, undefined, t68399, uint32_t(3)); })}; invoke(t68397, NM(6), SITE(42336), t68398, uint32_t(1)); }); }), 0.0);
}
// function 109065
Value w4317(const Call& c) { (void)c;   const Value back0_34844 = c.fn->held_()[0]; const Value len_34625 = c.fn->held_()[1];  Value u_35020 = c[0]; 
return add(back0_34844, Value((num(u_35020) * (num(len_34625) - num(back0_34844)))));
}
// function 109167
Value w4343(const Call& c) { (void)c;   const Value p_35114 = c.fn->held_()[0]; const double X_35116 = num(c.fn->held_()[1]); const Value w1_35118 = c.fn->held_()[2]; const double kS_34627 = num(c.fn->held_()[3]); const double S37_34619 = num(c.fn->held_()[4]); const double sideY_34628 = num(c.fn->held_()[5]); const double TT_34621 = num(c.fn->held_()[6]);  Value v_35163 = c[0]; 
return (truthy(get(p_35114, NM(616), SITE(42497))) ? ({ Value t68791 = element(v_35163, 2.0); f4273(t68791, ({ Value t68790 = get(p_35114, NM(616), SITE(42495)); add(t68790, Value(({ double t68789 = ((num(element(v_35163, 0.0)) - X_35116) / num(w1_35118)); (t68789 * num(({ const Value t68788 = get(p_35114, NM(768), SITE(42496)); truthy(t68788) ? t68788 : Value(0.0); }))); }))); }), kS_34627, S37_34619, sideY_34628, TT_34621); }) : listed({Value(0.0), Value(0.0)}));
}
// ink 109216
bool f4353(double x_35253, double y_35254, Value d_35247, double sideY_34628, double kS_34627, double S37_34619) { 
return less(element(d_35247, ((((Jround(((sideY_34628 - 3.0) - (y_35254 * kS_34627))) * S37_34619) + Jround(((3.0 * kS_34627) + (x_35253 * kS_34627)))) * 4.0) + 3.0)), Value(120.0), 1);
}
// function 109315
Value w4373(const Call& c) { (void)c;   const Value liftH_34656 = c.fn->held_()[0]; const double d_35379 = num(c.fn->held_()[1]);  Value x_35380 = c[0]; 
return ({ const Value t68857[] = {x_35380, Value((d_35379 + 14.0))}; call(liftH_34656, undefined, t68857, uint32_t(2)); });
}
// plate4 109497
Value w4400(const Call& c) { Globals& G = *now_; (void)c;     Value P14_35475 = c[0]; Value y_35476 = c[1]; Value t68993 = c[2]; if (t68993.undef()) t68993 = TX(1813); Value t_35477 = t68993; Value t68994 = c[3]; if (t68994.undef()) t68994 = Value(0.0); Value x_35478 = t68994; Value col_35479 = c[4]; 
const Value t68995 = listOf(element(G.plateOf_3469, t_35477)); Value w_35480 = element(t68995, 0.0); Value h4_35481 = element(t68995, 1.0);
(void)({ const Value t68996 = P14_35475; ({ const Value t68997[] = {x_35478, y_35476, w_35480, h4_35481}; invoke(t68996, NM(547), SITE(42578), t68997, uint32_t(4)); }); });
if (truthy(col_35479)) {
(void)({ const Value t68998 = P14_35475; ({ const Value t68999[] = {({ const Value t69000[] = {Value(((num(x_35478) - (num(w_35480) / 2.0)) + 0.6)), Value(((num(y_35476) - (num(h4_35481) / 2.0)) + 0.6)), Value((num(add(x_35478, Value((num(w_35480) / 2.0)))) - 0.6)), Value((num(add(y_35476, Value((num(h4_35481) / 2.0)))) - 0.6)), Value(1.0)}; call(G.bx_3451, undefined, t69000, uint32_t(5)); }), col_35479}; invoke(t68998, NM(166), SITE(42579), t68999, uint32_t(2)); }); });
}
(void)({ const Value t69001 = P14_35475; ({ const Value t69002[] = {({ const Value t69003[] = {Value((num(x_35478) - (num(w_35480) / 2.0))), Value((num(y_35476) - (num(h4_35481) / 2.0))), add(x_35478, Value((num(w_35480) / 2.0))), add(y_35476, Value((num(h4_35481) / 2.0)))}; call(G.bx_3451, undefined, t69003, uint32_t(4)); }), Value((num(y_35476) - (num(h4_35481) / 2.0))), add(y_35476, Value((num(h4_35481) / 2.0))), listed({listed({Value(0.0), TX(1415), Value(0.16)}), listed({Value(1.0), TX(1415), Value(0.0)})})}; invoke(t69001, NM(201), SITE(42580), t69002, uint32_t(4)); }); });
return undefined;
}
// moonFolk 127490
Value f4480(Value w_35860, Value a2_35861, Value b_35862, Value time_35863, Value hour_35864) { Globals& G = *now_; 
Value out9_35865 = Value(array()); Value T4_35866 = ({ const Value t70215 = get(({ const Value t70211 = w_35860; ({ const Value t70212[] = {Value((num(add(a2_35861, b_35862)) / 2.0))}; invoke(t70211, NM(66), SITE(43148), t70212, uint32_t(1)); }); }), NM(1272), SITE(43149)); truthy(t70215) ? t70215 : get(({ const Value t70213 = w_35860; ({ const Value t70214[] = {b_35862}; invoke(t70213, NM(66), SITE(43150), t70214, uint32_t(1)); }); }), NM(1272), SITE(43151)); }); double day17_35867 = (0.25 + ({ double t70218 = (0.75 * num(({ const Value t70216[] = {hour_35864, Value(5.5), Value(8.5)}; call(G.ease_28, undefined, t70216, uint32_t(3)); }))); (t70218 * (1.0 - num(({ const Value t70217[] = {hour_35864, Value(20.0), Value(24.0)}; call(G.ease_28, undefined, t70217, uint32_t(3)); })))); })); Value places2_35868 = ({ Arr* t70219 = array(2); spread(t70219, ({ const Value t70222 = ({ const Value t70220 = (truthy(T4_35866) ? get(T4_35866, NM(1316), SITE(43152)) : Value(array())); ({ const Value t70221[] = {Value(function(w4481, "", 1, {b_35862, a2_35861}, 2))}; invoke(t70220, NM(4), SITE(43153), t70221, uint32_t(1)); }); }); ({ const Value t70223[] = {Value(function(w4482, "", 1, {w_35860}, 2))}; invoke(t70222, NM(41), SITE(43154), t70223, uint32_t(1)); }); })); spread(t70219, ({ const Value t70225 = ({ const Value t70224[] = {w_35860, a2_35861, b_35862}; call(G.domesNear_2513, undefined, t70224, uint32_t(3)); }); ({ const Value t70226[] = {Value(function(w4483, "", 1, {w_35860}, 2))}; invoke(t70225, NM(41), SITE(43155), t70226, uint32_t(1)); }); })); Value{t70219}; });
for (Walk t70227(places2_35868); t70227.next();) { const Value t70228 = listOf(t70227.now()); Value x_35872 = element(t70228, 0.0); Value y_35873 = element(t70228, 1.0); Value many4_35874 = element(t70228, 2.0); Value tram2_35875 = element(t70228, 3.0);
{ Box* f3_35876 = box(Value((std::floor((Jmax(num(a2_35861), num(x_35872)) / 60.0)) - 1.0)));
for (bool t70229 = false;; t70229 = true) { if (t70229) { f3_35876 = box(f3_35876->v); (f3_35876->v = Value((num(f3_35876->v) + 1.0)));
 } if (!((num(f3_35876->v) * 60.0) < (Jmin(num(b_35862), num(y_35873)) + 60.0))) break;
for (Walk t70230(listed({Value((-1.0)), Value(1.0)})); t70230.next();) { Value side7_35877 = t70230.now();
{
double e_35878 = (less(side7_35877, Value(0.0), 1) ? 40.0 : 0.0); double n3_35879 = std::floor(num(({ double t70234 = ({ double t70232 = (num(many4_35874) * day17_35867); (t70232 * (0.4 + (1.2 * num(({ const Value t70231[] = {get(w_35860, NM(86), SITE(43156)), Value((7840.0 + e_35878)), f3_35876->v}; call(G.hash_29, undefined, t70231, uint32_t(3)); }))))); }); add(Value(t70234), ({ const Value t70233[] = {get(w_35860, NM(86), SITE(43157)), Value((7841.0 + e_35878)), f3_35876->v}; call(G.hash_29, undefined, t70233, uint32_t(3)); })); })));
{ Box* j_35880 = box(Value(0.0));
for (bool t70235 = false;; t70235 = true) { if (t70235) { j_35880 = box(j_35880->v); (j_35880->v = Value((num(j_35880->v) + 1.0)));
 } if (!less(j_35880->v, Value(n3_35879), 0)) break;
{
double L3_35882 = (40.0 + (90.0 * Jpow(num(f4484(0.0, w_35860, e_35878, f3_35876, j_35880)), 2.0))); double x02_35883 = (({ double t70236 = (num(f3_35876->v) * 60.0); (t70236 + (60.0 * num(f4484(1.0, w_35860, e_35878, f3_35876, j_35880)))); }) - (L3_35882 / 2.0)); double x12_35884 = (x02_35883 + L3_35882);
if (truthy(({ const Value t70244 = ({ const bool t70238 = (((less(Value(x02_35883), x_35872, 0) || less(Value(x12_35884), y_35873, 1)) || less(Value(x12_35884), a2_35861, 0)) || less(Value(x02_35883), b_35862, 1)); t70238 ? Value(t70238) : lengthOf(({ const Value t70237[] = {w_35860, Value((x02_35883 - 4.0)), Value((x12_35884 + 4.0))}; call(G.locksNear_2486, undefined, t70237, uint32_t(3)); }), SITE(43158)); }); truthy(t70244) ? t70244 : ({ const bool t70243 = less(side7_35877, Value(0.0), 1); !t70243 ? Value(t70243) : ({ const Value t70241 = ({ const Value t70239 = w_35860; ({ const Value t70240[] = {Value((x02_35883 - 200.0)), Value((x12_35884 + 200.0))}; invoke(t70239, NM(73), SITE(43159), t70240, uint32_t(2)); }); }); ({ const Value t70242[] = {Value(function(w4485, "", 1, {Value(x02_35883), Value(x12_35884), Value(L3_35882)}, 2))}; invoke(t70241, NM(8), SITE(43160), t70242, uint32_t(1)); }); }); }); }))) {
continue;
}
double n1_35885 = std::floor((num(f4484(2.0, w_35860, e_35878, f3_35876, j_35880)) * 16.0)); bool kid3_35886 = (Jmod(n1_35885, 8.0) == 7.0); Value v_35887 = (kid3_35886 ? Value(1.1) : ({ const Value t70245[] = {Value(1.0), Value(1.5), f4484(3.0, w_35860, e_35878, f3_35876, j_35880)}; call(G.mix_26, undefined, t70245, uint32_t(3)); })); double u_35888 = Jmod(({ double t70246 = ((num(time_35863) * num(v_35887)) / L3_35882); (t70246 + (num(f4484(4.0, w_35860, e_35878, f3_35876, j_35880)) * 2.0)); }), 2.0); double dir_35889 = ((u_35888 < 1.0) ? 1.0 : (-1.0)); double X_35890 = (x02_35883 + (L3_35882 * ((u_35888 < 1.0) ? u_35888 : (2.0 - u_35888)))); Value m3_35891 = f4484(5.0, w_35860, e_35878, f3_35876, j_35880); double z_35892 = (truthy(({ const Value t70247 = tram2_35875; !truthy(t70247) ? t70247 : Value(less(side7_35877, Value(0.0), 0)); })) ? (less(m3_35891, Value(0.7), 0) ? (41.0 + (5.0 * num(m3_35891))) : (50.4 + (4.0 * (num(m3_35891) - 0.7)))) : (41.0 + (9.5 * num(m3_35891)))); double id_35893 = num(({ Value t70249 = ({ double t70248 = (num(f3_35876->v) * 16.0); add(Value(t70248), j_35880->v); }); add(t70249, Value((less(side7_35877, Value(0.0), 1) ? 8.0 : 0.0))); }));
if ((less(Value(X_35890), a2_35861, 0) || less(Value(X_35890), b_35862, 1))) {
continue;
}
double walk4_35895 = ((((Jmod(u_35888, 1.0) * L3_35882) / (0.72 * (kid3_35886 ? 0.66 : 1.0))) * M_PI) + (num(f4484(6.0, w_35860, e_35878, f3_35876, j_35880)) * 6.0));
(void)f4486(X_35890, z_35892, made(SHAPE(658), {Value(n1_35885), Value(walk4_35895), TX(52)}), side7_35877, w_35860, out9_35865, id_35893, dir_35889);
if (less(f4484(7.0, w_35860, e_35878, f3_35876, j_35880), Value(0.72), 1)) {
(void)f4486((X_35890 - (dir_35889 * 0.2)), (z_35892 + 0.75), made(SHAPE(659), {Value(Jmod((n1_35885 + 5.0), 16.0)), Value((walk4_35895 + 1.1)), TX(52), Value((id_35893 + 0.5))}), side7_35877, w_35860, out9_35865, id_35893, dir_35889);
}
}
} }
}
}
} }
}
return out9_35865;
}
// function 146005
Value w4617(const Call& c) { (void)c;   Box* FAULTS2_36736 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value o_36823 = c.fn->held_()[1]; const Value c2_36821 = c.fn->held_()[2];  Value x_36826 = c[0]; 
return ({ const bool t71834 = equal(get(element(FAULTS2_36736->v, get(x_36826, NM(166), SITE(44137))), NM(1759), SITE(44138)), TX(242)); !t71834 ? Value(t71834) : ({ const Value t71833 = ({ const Value t71829 = get(o_36823, NM(1861), SITE(44139)); ({ const Value t71830[] = {Value(function(w4618, "", 1, {x_36826}, 2))}; invoke(t71829, NM(8), SITE(44140), t71830, uint32_t(1)); }); }); truthy(t71833) ? t71833 : Value(!truthy(({ const Value t71831 = get(get(c2_36821, NM(428), SITE(44141)), NM(1538), SITE(44142)); ({ const Value t71832[] = {get(x_36826, NM(166), SITE(44143))}; invoke(t71831, NM(249), SITE(44144), t71832, uint32_t(1)); }); }))); }); });
}
// function 146008
Value w4619(const Call& c) { (void)c;   Box* FAULTS2_36736 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_36829 = c[0]; 
return Value(!equal(get(element(FAULTS2_36736->v, get(x_36829, NM(166), SITE(44147))), NM(1759), SITE(44148)), TX(242)));
}
// function 146021
Value w4622(const Call& c) { (void)c;     Value id_36847 = c[0]; 
return Value((!equal(id_36847, TX(2642)) && !equal(id_36847, TX(2649))));
}
// function 149592
Value w4903(const Call& c) { (void)c;   const Value q2_37716 = c.fn->held_()[0];  Value i_37743 = c[0]; 
return Value((!equal(get(q2_37716, NM(2042), SITE(46781)), TX(3207)) || !equal(i_37743, Value(19.0))));
}
// function 150368
Value w4975(const Call& c) { (void)c;   const Value car3_38008 = c.fn->held_()[0];  Value l_38011 = c[0]; 
return f4974(get(l_38011, NM(912), SITE(48122)));
}
// function 151457
Value w5073(const Call& c) { (void)c;     Value p2_38326 = c[0]; 
return ({ const Value t76693 = p2_38326; ({ const Value t76694[] = {Value(0.033), Value(0.0), Value(function(w5074, "", 1, {}, 2))}; invoke(t76693, NM(410), SITE(48699), t76694, uint32_t(3)); }); });
}
// function 151532
Value w5091(const Call& c) { Globals& G = *now_; (void)c;     Value p3_38375 = c[0]; 
return ({ const Value t76814[] = {p3_38375, listed({listed({Value(0.0), Value(0.09), Value(0.12), TX(1611), TX(26)}), listed({Value(0.13), Value(0.11), Value(0.09), TX(3711), TX(26)})})}; call(G.tins_1383, undefined, t76814, uint32_t(2)); });
}
// function 152762
Value w5176(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_38652 = c.fn->held_()[0];  Value p2_38728 = c[0]; 
(void)({ const Value t77524 = p2_38728; ({ const Value t77525[] = {Value((-0.03)), Value((-0.03)), Value(0.92), Value(0.68), TX(3844)}; invoke(t77524, NM(108), SITE(49216), t77525, uint32_t(5)); }); });
(void)({ const Value t77526 = p2_38728; ({ const Value t77527[] = {Value(0.0), Value(0.0), Value(0.86), Value(0.62), TX(3871)}; invoke(t77526, NM(108), SITE(49217), t77527, uint32_t(5)); }); });
(void)({ const Value t77528 = p2_38728; ({ const Value t77529[] = {Value(0.5), Value(0.3), Value(0.3), Value(0.16), TX(3872), Value(0.0)}; invoke(t77528, NM(599), SITE(49218), t77529, uint32_t(6)); }); });
Value C5_38729 = TX(3873); Value q3_38730 = ({ const Value t77532 = ({ Value t77531 = G.SAID_4741; element(t77531, ({ const Value t77530 = get(s2_38652, NM(2146), SITE(49219)); !t77530.none() ? t77530 : Value(0.0); })); }); ({ const Value t77533[] = {TX(478)}; invoke(t77532, NM(45), SITE(49220), t77533, uint32_t(1)); }); });
(void)({ const Value t77534 = p2_38728; ({ const Value t77535[] = {element(q3_38730, 0.0), Value(0.43), Value(0.45), Value(0.095), C5_38729}; invoke(t77534, NM(104), SITE(49221), t77535, uint32_t(5)); }); });
(void)({ const Value t77536 = p2_38728; ({ const Value t77537[] = {element(q3_38730, 1.0), Value(0.43), Value(0.33), Value(0.095), C5_38729}; invoke(t77536, NM(104), SITE(49222), t77537, uint32_t(5)); }); });
(void)({ const Value t77538 = p2_38728; ({ const Value t77539[] = {listed({listed({Value(0.14), Value(0.29)}), listed({Value(0.72), Value(0.28)})}), TX(3874), Value(0.008)}; invoke(t77538, NM(168), SITE(49223), t77539, uint32_t(3)); }); });
(void)({ const Value t77540 = p2_38728; ({ const Value t77541[] = {TX(3875), Value(0.2), Value(0.17), Value(0.06), TX(3876)}; invoke(t77540, NM(104), SITE(49224), t77541, uint32_t(5)); }); });
(void)({ const Value t77542 = p2_38728; ({ const Value t77543[] = {TX(3877), Value(0.2), Value(0.1), Value(0.06), TX(3876)}; invoke(t77542, NM(104), SITE(49225), t77543, uint32_t(5)); }); });
(void)({ const Value t77544 = p2_38728; ({ const Value t77545[] = {TX(3878), Value(0.2), Value(0.03), Value(0.06), TX(3876)}; invoke(t77544, NM(104), SITE(49226), t77545, uint32_t(5)); }); });
{ double n3_38731 = 0.0;
for (; ({ double t77548 = n3_38731; less(Value(t77548), ({ const Value t77547 = get(s2_38652, NM(2147), SITE(49227)); truthy(t77547) ? t77547 : Value(1.0); }), 0); }); (n3_38731 = (n3_38731 + 1.0))) {
{
double a2_38732 = ({ double t77549 = (0.46 + (n3_38731 * 0.035)); (t77549 + (double(i32((n3_38731 / 5.0)) | i32(0.0)) * 0.03)); });
if ((Jmod(n3_38731, 5.0) == 4.0)) {
(void)({ const Value t77550 = p2_38728; ({ const Value t77551[] = {listed({listed({Value((a2_38732 - 0.13)), Value(0.07)}), listed({Value((a2_38732 - 0.02)), Value(0.15)})}), C5_38729, Value(0.008)}; invoke(t77550, NM(168), SITE(49228), t77551, uint32_t(3)); }); });
} else {
(void)({ const Value t77552 = p2_38728; ({ const Value t77553[] = {listed({listed({Value(a2_38732), Value(0.06)}), listed({Value((a2_38732 + 0.004)), Value(0.16)})}), C5_38729, Value(0.008)}; invoke(t77552, NM(168), SITE(49229), t77553, uint32_t(3)); }); });
}
}
} }
(void)({ const Value t77554 = p2_38728; ({ const Value t77555[] = {Value(0.06), Value((-0.05)), Value(0.09), Value(0.018), TX(3879)}; invoke(t77554, NM(108), SITE(49230), t77555, uint32_t(5)); }); });
(void)({ const Value t77556 = p2_38728; ({ const Value t77557[] = {Value(0.6), Value((-0.052)), Value(0.13), Value(0.03), TX(3880)}; invoke(t77556, NM(108), SITE(49231), t77557, uint32_t(5)); }); });
return undefined;
}
// function 154472
Value w5309(const Call& c) { Globals& G = *now_; (void)c;     Value p2_39167 = c[0]; 
(void)({ const Value t78946 = p2_39167; ({ const Value t78947[] = {TX(4130), TX(4119)}; invoke(t78946, NM(768), SITE(49952), t78947, uint32_t(2)); }); });
(void)({ const Value t78948 = p2_39167; ({ const Value t78949[] = {listed({listed({Value(0.15), Value(0.02)}), listed({Value(0.15), Value(0.0)})}), G.INK13_4800, Value(0.005)}; invoke(t78948, NM(168), SITE(49953), t78949, uint32_t(3)); }); });
(void)({ const Value t78950 = p2_39167; ({ const Value t78951[] = {TX(4131), Value(0.15), Value(0.003), Value(0.017), TX(4101)}; invoke(t78950, NM(104), SITE(49954), t78951, uint32_t(5)); }); });
return undefined;
}
// function 155618
Value w5393(const Call& c) { (void)c;   const Value u_39367 = c.fn->held_()[0]; const Value t_39366 = c.fn->held_()[1];  Value p2_39373 = c[0]; 
return f5359(p2_39373, Value(0.42), Value(0.96), u_39367, 0.84, 0.75, t_39366);
}
// fx 155846
Value w5440(const Call& c) { Globals& G = *now_; (void)c;   const Value t_39524 = c.fn->held_()[0]; const double dies_39517 = num(c.fn->held_()[1]); const Value G15_39515 = c.fn->held_()[2]; const Value d_39513 = c.fn->held_()[3]; const double len_39518 = num(c.fn->held_()[4]);  Value x_39536 = c[0]; Value V3_39537 = c[1]; 
if ((less(t_39524, Value(0.7), 1) && less(t_39524, Value((dies_39517 + 1.5)), 0))) {
(void)({ const Value t79846[] = {x_39536, V3_39537, G15_39515, get(d_39513, NM(92), SITE(50460)), t_39524, Value(5.0), listed({Value(196.0), Value(198.0), Value(200.0)}), Value((0.35 * (1.0 - num(({ const Value t79847[] = {t_39524, Value(dies_39517), Value((dies_39517 + 1.5))}; call(G.S19_4850, undefined, t79847, uint32_t(3)); })))))}; call(G.hazy_4866, undefined, t79846, uint32_t(8)); });
}
if (less(t_39524, Value(2.6), 1)) {
(void)({ const Value t79848[] = {x_39536, V3_39537, G15_39515, t_39524, Value(({ double t79851 = (0.55 * num(({ const Value t79849[] = {t_39524, Value(2.6), Value(5.0)}; call(G.S19_4850, undefined, t79849, uint32_t(3)); }))); (t79851 * (1.0 - (0.8 * num(({ const Value t79850[] = {t_39524, Value((dies_39517 + 2.0)), Value(len_39518)}; call(G.S19_4850, undefined, t79850, uint32_t(3)); }))))); }))}; call(G.fumes2_4883, undefined, t79848, uint32_t(5)); });
}
return undefined;
}
// view 155978
Value w5492(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_39679 = c.fn->held_()[0]; const Value G15_39680 = c.fn->held_()[1];  Value t_39688 = c[0]; 
return (less(t_39688, Value(9.6), 0) ? listed({({ const Value t80094[] = {Value((num(get(P14_39679, NM(110), SITE(50647))) - 0.4)), Value((num(get(P14_39679, NM(110), SITE(50648))) - 0.1)), ({ const Value t80095[] = {t_39688, Value(1.0), Value(3.0)}; call(G.S19_4850, undefined, t80095, uint32_t(3)); })}; call(G.mix25_4845, undefined, t80094, uint32_t(3)); }), Value(1.15), Value(1.35)}) : listed({add(get(G15_39680, NM(514), SITE(50649)), Value(0.2)), Value(0.9), Value(3.4)}));
}
// function 155983
Value w5497(const Call& c) { Globals& G = *now_; (void)c;     Value p2_39699 = c[0]; 
return ({ const Value t80115[] = {p2_39699, Value(0.36)}; call(G.packed_1422, undefined, t80115, uint32_t(2)); });
}
// ditched 155997
Value f5500(Value c2_39707) { 
const Value t80135 = c2_39707; needObject(t80135); Value P14_39708 = get(t80135, NM(614), SITE(50679)); Value G15_39709 = get(t80135, NM(404), SITE(50680)); Value X_39710 = get(P14_39708, NM(0), SITE(50681)); double len_39711 = 13.0;

return made(SHAPE(865), {Value(len_39711), listed({Value(6.8)}), Value(function(w5502, "view", 1, {P14_39708}, 2)), listed({listed({Value(2.6), TX(2675), TX(4282)}), listed({Value(8.6), TX(3201), TX(4283)})}), listed({listed({Value(0.1), TX(4277), Value(0.0), Value(0.5), Value(len_39711)}), listed({Value(1.0), TX(4284), Value(0.0), Value(0.8), Value(8.0)}), listed({Value(9.08), TX(4278), Value(0.0), Value(0.7), Value(10.75)}), listed({Value(9.0), TX(1842), Value(0.0), Value(0.2), Value(len_39711)})}), Value(function(w5503, "at", 1, {P14_39708, X_39710}, 0))});
}
Value w5500(const Call& c) { (void)c;  return Value(f5500(c[0])); }
// function 156098
Value w5528(const Call& c) { (void)c;   const Value d1_39788 = c.fn->held_()[0]; const Value d0_39787 = c.fn->held_()[1];  Value q2_39793 = c[0]; 
return Value(({ Value t80356 = get(q2_39793, NM(1), SITE(50811)); equal(t80356, ({ Value t80353; t80353 = ({ const Value t80355 = ({ const Value t80354 = d1_39788; truthy(t80354) ? t80354 : d0_39787; }); if (t80355.none()) goto L80352; get(t80355, NM(1), SITE(50812)); }); L80352: t80353; })); }));
}
// choose2 156994
Value f5657(Value mem_40321, Value who4_40322, Value when_40323, Value visit3_40324, Value rnd5_40325) { Globals& G = *now_; if (missing(rnd5_40325)) rnd5_40325 = get(global(NM(39), SITE(51344)), NM(1252), SITE(51345)); 
Value l_40326 = ({ const Value t81247[] = {who4_40322, when_40323}; call(G.about_4930, undefined, t81247, uint32_t(2)); });
if (!truthy(lengthOf(l_40326, SITE(51346)))) {
return null;
}
Value fresh4_40327 = ({ const Value t81248 = l_40326; ({ const Value t81249[] = {Value(function(w5658, "", 1, {visit3_40324, mem_40321}, 2))}; invoke(t81248, NM(4), SITE(51347), t81249, uint32_t(1)); }); }); Value old3_40328 = ({ const Value t81251 = ({ Arr* t81250 = array(1); spread(t81250, l_40326); Value{t81250}; }); ({ const Value t81252[] = {Value(function(w5659, "", 2, {mem_40321}, 2))}; invoke(t81251, NM(21), SITE(51348), t81252, uint32_t(1)); }); });
Value id_40329 = (truthy(lengthOf(fresh4_40327, SITE(51350))) ? element(fresh4_40327, double(i32(({ Value t81253 = call(rnd5_40325, undefined, nullptr, uint32_t(0)); (num(t81253) * num(lengthOf(fresh4_40327, SITE(51349)))); })) | i32(0.0))) : null);
if (equal(id_40329, null)) {
return null;
}
(void)({ const Value t81254 = visit3_40324; put(mem_40321, id_40329, t81254); t81254; });
return ({ const Value t81255 = id_40329; truthy(t81255) ? t81255 : element(old3_40328, 0.0); });
}
// y 159390
double f5755(double u_40763) { 
return (2.5 - (0.34 * std::sin((u_40763 * M_PI))));
}
// bare5 169035
Value f5869() { Globals& G = *now_; 
bool h4_41157 = ((!!truthy(get(G.pad_5533, NM(81), SITE(53238))) && !!truthy(get(get(G.S36_5332, NM(2314), SITE(53239)), NM(1428), SITE(53240)))) && !truthy(call(G.away2_5509, undefined, nullptr, uint32_t(0))));
if (!equal(({ const Value t83355 = get(G.body2_5306, NM(43), SITE(53241)); ({ const Value t83356[] = {TX(4604)}; invoke(t83355, NM(2300), SITE(53242), t83356, uint32_t(1)); }); }), Value(h4_41157))) {
{
(void)({ const Value t83357 = get(G.body2_5306, NM(43), SITE(53243)); ({ const Value t83358[] = {TX(4604), Value(h4_41157)}; invoke(t83357, NM(44), SITE(53244), t83358, uint32_t(2)); }); });
if (truthy(get(G.S36_5332, NM(912), SITE(53245)))) {
{
(void)({ Value t83360 = G.mini_5320; ({ const Value t83359 = call(G.sideWant_5459, undefined, nullptr, uint32_t(0)); set(t83360, NM(2264), t83359, SITE(53246)); t83359; }); });
(void)({ const Value t83361 = G.mini_5320; ({ const Value t83362[] = {get(G.S36_5332, NM(912), SITE(53247)), get(get(get(G.S36_5332, NM(912), SITE(53248)), NM(2066), SITE(53249)), NM(2255), SITE(53250))}; invoke(t83361, NM(2265), SITE(53251), t83362, uint32_t(2)); }); });
}
}
}
}
(void)({ Value t83365 = G.tour_5510; ({ const double t83364 = ({ const double t83363 = 0.0; set(G.strip4_5324, NM(2319), Value(t83363), SITE(53252)); t83363; }); set(t83365, NM(2319), Value(t83364), SITE(53253)); t83364; }); });
return undefined;
}
// there 1679
Value w6080(const Call& c) { (void)c;      
return Value(!equal(get(get(get(global(NM(31), SITE(55933)), NM(32), SITE(55934)), NM(2316), SITE(55935)), NM(296), SITE(55936)), TX(2186)));
}
// function 2549
Value w6189(const Call& c) { (void)c;   const Value p_42625 = c.fn->held_()[0]; const Value dim11_42631 = c.fn->held_()[1]; const Value W8_42630 = c.fn->held_()[2]; const Value clamp52_42350 = c.fn->held_()[3];  const Value t87426 = listOf(c[0]); Value n3_42632 = element(t87426, 0.0); Value s2_42633 = element(t87426, 1.0); Value f3_42634 = element(t87426, 2.0); Value i_42635 = c[1]; 
double y_42636 = ((-35.0) + (num(i_42635) * 34.0));
(void)({ const Value t87427 = p_42625; ({ const Value t87428[] = {n3_42632, Value((-131.0)), Value(y_42636), Value(7.0), dim11_42631, made(SHAPE(1125), {TX(35), Value(30.0), Value(9.0)})}; invoke(t87427, NM(570), SITE(56865), t87428, uint32_t(6)); }); });
(void)({ const Value t87429 = p_42625; ({ const Value t87430[] = {s2_42633, Value((-131.0)), Value((y_42636 + 9.5)), Value(10.0), W8_42630, made(SHAPE(1126), {TX(35), Value(1.0), Value(700.0), Value(30.0)})}; invoke(t87429, NM(60), SITE(56866), t87430, uint32_t(6)); }); });
(void)({ const Value t87431 = p_42625; ({ const Value t87432[] = {Value((-131.0)), Value((y_42636 + 16.5)), Value(32.0), Value(2.2), TX(5247)}; invoke(t87431, NM(235), SITE(56867), t87432, uint32_t(5)); }); });
(void)({ const Value t87433 = p_42625; ({ const Value t87434[] = {Value((-131.0)), Value((y_42636 + 16.5)), Value((32.0 * num(({ const Value t87435[] = {f3_42634}; call(clamp52_42350, undefined, t87435, uint32_t(1)); })))), Value(2.2), ((equal(n3_42632, TX(5001)) ? less(f3_42634, Value(0.12), 0) : less(f3_42634, Value(0.92), 1)) ? TX(5239) : W8_42630)}; invoke(t87433, NM(235), SITE(56868), t87434, uint32_t(5)); }); });
return undefined;
}
// function 4017
Value w6314(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value clk2_42348 = c.fn->held_()[0]; const Value clamp52_42350 = c.fn->held_()[1]; const Value p_43540 = c.fn->held_()[2]; const Value N8_43545 = c.fn->held_()[3];  Value f3_43548 = c[0]; Value i_43549 = c[1]; 
const Value t89656 = listOf(element(get(self, NM(1136), SITE(58149)), i_43549)); Value X_43550 = element(t89656, 0.0); Value y_43551 = element(t89656, 1.0); Value d_43552 = element(t89656, 2.0); Value w_43553 = ({ const Value t89657[] = {Value((num(d_43552) * (134.0 - (88.0 * num(({ const Value t89658[] = {f3_43548, Value((-0.02)), Value(1.02)}; call(clamp52_42350, undefined, t89658, uint32_t(3)); }))))))}; call(clk2_42348, undefined, t89657, uint32_t(1)); }); double c2_43554 = std::cos(num(w_43553)); double s2_43555 = std::sin(num(w_43553));
(void)({ const Value t89659 = p_43540; ({ const Value t89660[] = {N8_43545, Value(1.9), add(X_43550, Value((c2_43554 * 17.0))), add(y_43551, Value((s2_43555 * 17.0))), add(X_43550, Value((c2_43554 * 31.5))), add(y_43551, Value((s2_43555 * 31.5)))}; invoke(t89659, NM(204), SITE(58150), t89660, uint32_t(6)); }); });
return undefined;
}
// function 5019
Value w6358(const Call& c) { (void)c;   const Value g_43847 = c.fn->held_()[0];  Value s2_43848 = c[0]; 
return ({ const Value t90145 = g_43847; ({ Arr* t90146 = array(1); spread(t90146, s2_43848); const Value t90146r = invoke(t90145, NM(234), SITE(58464), t90146->a, uint32_t(t90146->n)); keep(t90146); t90146r; }); });
}
// hand 5072
Value w6366(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_43898 = c[0]; Value py2_43899 = c[1]; Value a2_43900 = c[2]; Value kind3_43901 = c[3]; Value L3_43902 = c[4]; Value w_43903 = c[5]; Value c2_43904 = c[6]; Value t90202 = c[7]; if (t90202.undef()) t90202 = Value(0.0); Value tail3_43905 = t90202; Value t90203 = c[8]; if (t90203.undef()) t90203 = Value(object()); Value o_43906 = t90203; 
Value x_43907 = get(self, NM(0), SITE(58497)); Value T4_43908 = tail3_43905; double h4_43909 = (num(w_43903) / 2.0);
(void)({ const Value t90204 = x_43907; invoke(t90204, NM(54), SITE(58498), nullptr, uint32_t(0)); });
(void)({ const Value t90205 = x_43907; ({ const Value t90206[] = {px3_43898, py2_43899}; invoke(t90205, NM(165), SITE(58499), t90206, uint32_t(2)); }); });
if ((!equal(kind3_43901, TX(4483)) && !truthy(get(o_43906, NM(618), SITE(58500))))) {
{
(void)({ const Value t90207 = x_43907; invoke(t90207, NM(54), SITE(58501), nullptr, uint32_t(0)); });
(void)({ const Value t90208 = x_43907; ({ const Value t90209[] = {Value(1.2), Value(2.2)}; invoke(t90208, NM(165), SITE(58502), t90209, uint32_t(2)); }); });
(void)({ const Value t90210 = x_43907; ({ const Value t90211[] = {a2_43900}; invoke(t90210, NM(531), SITE(58503), t90211, uint32_t(1)); }); });
(void)f6367(x_43907, kind3_43901, T4_43908, h4_43909, L3_43902, w_43903, o_43906);
(void)({ const Value t90212 = TX(3967); set(x_43907, NM(49), t90212, SITE(58504)); t90212; });
(void)({ const Value t90213 = x_43907; invoke(t90213, NM(143), SITE(58505), nullptr, uint32_t(0)); });
(void)({ const Value t90214 = x_43907; invoke(t90214, NM(61), SITE(58506), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t90215 = x_43907; ({ const Value t90216[] = {a2_43900}; invoke(t90215, NM(531), SITE(58507), t90216, uint32_t(1)); }); });
if (truthy(get(o_43906, NM(288), SITE(58508)))) {
{
(void)({ const Value t90217 = x_43907; invoke(t90217, NM(54), SITE(58509), nullptr, uint32_t(0)); });
(void)({ const double t90218 = 0.22; set(x_43907, NM(163), Value(t90218), SITE(58510)); t90218; });
(void)({ const double t90219 = (num(w_43903) * 1.2); set(x_43907, NM(144), Value(t90219), SITE(58511)); t90219; });
(void)({ const Value t90220 = TX(72); set(x_43907, NM(138), t90220, SITE(58512)); t90220; });
(void)({ const Value t90221 = get(o_43906, NM(288), SITE(58513)); set(x_43907, NM(140), t90221, SITE(58514)); t90221; });
(void)f6367(x_43907, kind3_43901, T4_43908, h4_43909, L3_43902, w_43903, o_43906);
(void)({ const Value t90222 = x_43907; invoke(t90222, NM(145), SITE(58515), nullptr, uint32_t(0)); });
(void)({ const Value t90223 = x_43907; invoke(t90223, NM(61), SITE(58516), nullptr, uint32_t(0)); });
}
}
(void)f6367(x_43907, kind3_43901, T4_43908, h4_43909, L3_43902, w_43903, o_43906);
(void)({ const Value t90224 = c2_43904; set(x_43907, NM(49), t90224, SITE(58517)); t90224; });
(void)({ const Value t90225 = x_43907; invoke(t90225, NM(143), SITE(58518), nullptr, uint32_t(0)); });
(void)({ const Value t90226 = x_43907; invoke(t90226, NM(61), SITE(58519), nullptr, uint32_t(0)); });
return undefined;
}
// lamp 5188
Value w6374(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_43972 = c[0]; Value py2_43973 = c[1]; Value r_43974 = c[2]; Value c2_43975 = c[3]; Value on13_43976 = c[4]; Value t90387 = c[5]; if (t90387.undef()) t90387 = TX(5646); Value rim4_43977 = t90387; 
if (truthy(on13_43976)) {
{
(void)({ const double t90388 = 0.22; set(get(self, NM(0), SITE(58630)), NM(163), Value(t90388), SITE(58631)); t90388; });
(void)({ const Value t90389 = self; ({ const Value t90390[] = {px3_43972, py2_43973, Value((num(r_43974) * 2.0)), c2_43975}; invoke(t90389, NM(215), SITE(58632), t90390, uint32_t(4)); }); });
(void)({ const double t90391 = 1.0; set(get(self, NM(0), SITE(58633)), NM(163), Value(t90391), SITE(58634)); t90391; });
}
}
(void)({ const Value t90392 = self; ({ const Value t90393[] = {px3_43972, py2_43973, Value((num(r_43974) * 1.18)), rim4_43977}; invoke(t90392, NM(215), SITE(58635), t90393, uint32_t(4)); }); });
(void)({ const Value t90394 = self; ({ const Value t90395[] = {px3_43972, py2_43973, r_43974, (truthy(on13_43976) ? c2_43975 : TX(5155))}; invoke(t90394, NM(215), SITE(58636), t90395, uint32_t(4)); }); });
if (truthy(on13_43976)) {
(void)({ const Value t90396 = self; ({ const Value t90397[] = {Value((num(px3_43972) - (num(r_43974) * 0.25))), Value((num(py2_43973) - (num(r_43974) * 0.3))), Value((num(r_43974) * 0.3)), TX(4360)}; invoke(t90396, NM(215), SITE(58637), t90397, uint32_t(4)); }); });
}
return undefined;
}
// small 5199
Value w6375(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_43978 = c[0]; Value py2_43979 = c[1]; Value r_43980 = c[2]; Value a0_43981 = c[3]; Value a1_43982 = c[4]; Value t90398 = c[5]; if (t90398.undef()) t90398 = Value(object()); Value o_43983 = t90398; 
Value n3_43984 = ({ const Value t90399 = get(o_43983, NM(97), SITE(58638)); truthy(t90399) ? t90399 : Value(4.0); });
(void)({ const Value t90400 = self; ({ const Value t90401[] = {px3_43978, py2_43979, r_43980, ({ const Value t90402 = get(o_43983, NM(192), SITE(58639)); truthy(t90402) ? t90402 : TX(5029); })}; invoke(t90400, NM(215), SITE(58640), t90401, uint32_t(4)); }); });
(void)({ const Value t90403 = self; ({ Arr* t90404 = array(4); t90404->push(px3_43978); t90404->push(py2_43979); t90404->push(Value((num(r_43980) - num(({ const Value t90405 = get(o_43983, NM(2525), SITE(58641)); truthy(t90405) ? t90405 : Value(1.6); }))))); spread(t90404, ({ const Value t90406 = get(o_43983, NM(625), SITE(58642)); truthy(t90406) ? t90406 : listed({TX(5049), TX(5037)}); })); const Value t90404r = invoke(t90403, NM(663), SITE(58643), t90404->a, uint32_t(t90404->n)); keep(t90404); t90404r; }); });
{ double i_43985 = 0.0;
for (; less(Value(i_43985), n3_43984, 2); (i_43985 = (i_43985 + 1.0))) {
{
Value a2_43986 = ({ const Value t90408[] = {({ const Value t90409[] = {a0_43981, a1_43982, Value((i_43985 / num(n3_43984)))}; call(G.mix2_172, undefined, t90409, uint32_t(3)); })}; call(G.clk_171, undefined, t90408, uint32_t(1)); }); double c2_43987 = std::cos(num(a2_43986)); double s2_43988 = std::sin(num(a2_43986)); double R3_43989 = ({ double t90411 = (num(r_43980) - num(({ const Value t90410 = get(o_43983, NM(2525), SITE(58644)); truthy(t90410) ? t90410 : Value(1.6); }))); (t90411 - (num(r_43980) * 0.07)); });
(void)({ const Value t90412 = self; ({ const Value t90413[] = {(truthy(({ const Value t90417 = get(o_43983, NM(1257), SITE(58647)); !truthy(t90417) ? t90417 : Value(({ double t90416 = i_43985; (t90416 >= (num(n3_43984) - num(({ const Value t90415 = get(o_43983, NM(2543), SITE(58648)); !t90415.none() ? t90415 : Value(1.0); })))); })); })) ? get(o_43983, NM(1257), SITE(58645)) : ({ const Value t90414 = get(o_43983, NM(205), SITE(58646)); truthy(t90414) ? t90414 : TX(5647); })), Value((truthy(Jmod(i_43985, 2.0)) ? (num(r_43980) * 0.035) : (num(r_43980) * 0.06))), add(px3_43978, Value((c2_43987 * R3_43989))), add(py2_43979, Value((s2_43988 * R3_43989))), add(px3_43978, Value(((c2_43987 * R3_43989) * 0.8))), add(py2_43979, Value(((s2_43988 * R3_43989) * 0.8)))}; invoke(t90412, NM(204), SITE(58649), t90413, uint32_t(6)); }); });
}
} }
if (truthy(get(o_43983, NM(18), SITE(58650)))) {
(void)({ const Value t90418 = self; ({ const Value t90419[] = {get(o_43983, NM(18), SITE(58651)), px3_43978, add(py2_43979, Value((num(r_43980) * num(({ const Value t90420 = get(o_43983, NM(1035), SITE(58652)); truthy(t90420) ? t90420 : Value(0.52); }))))), ({ const Value t90421 = get(o_43983, NM(2526), SITE(58653)); truthy(t90421) ? t90421 : Value((num(r_43980) * 0.34)); }), ({ const Value t90423 = ({ const Value t90422 = get(o_43983, NM(1496), SITE(58654)); truthy(t90422) ? t90422 : get(o_43983, NM(205), SITE(58655)); }); truthy(t90423) ? t90423 : TX(5033); }), made(SHAPE(102), {Value(6.6)})}; invoke(t90418, NM(570), SITE(58656), t90419, uint32_t(6)); }); });
}
return undefined;
}
// back 5806
Value w6423(const Call& c) { (void)c; Value self = c.self;    Value p_44227 = c[0]; Value S37_44228 = c[1]; 
(void)({ const Value t91343 = p_44227; ({ const Value t91344[] = {row({-149.0, -40.0, -128.0, -84.0, 128.0, -84.0, 149.0, -40.0, 142.0, 84.0, -142.0, 84.0}), listed({Value(22.0), Value(20.0), Value(20.0), Value(22.0), Value(20.0), Value(20.0)}), TX(5032), TX(5715), Value(1.4)}; invoke(t91343, NM(250), SITE(59220), t91344, uint32_t(5)); }); });
(void)({ const Value t91345 = p_44227; ({ const Value t91346[] = {Value((-112.0)), Value((-72.0)), Value(224.0), Value(144.0), Value(5.0), TX(1554), TX(5849)}; invoke(t91345, NM(212), SITE(59221), t91346, uint32_t(7)); }); });
{ Value v_44229 = Value(0.0);
for (; ({ Value t91349 = v_44229; less(t91349, get(S37_44228, NM(260), SITE(59223)), 2); }); (void)(v_44229 = ({ Value t91347 = v_44229; add(t91347, get(S37_44228, NM(2542), SITE(59222))); }))) {
{
double f3_44230 = ({ Value t91350 = v_44229; (num(t91350) / num(get(S37_44228, NM(260), SITE(59224)))); }); Value q2_44231 = ({ const Value t91351 = self; ({ const Value t91352[] = {Value(f3_44230)}; invoke(t91351, NM(38), SITE(59225), t91352, uint32_t(1)); }); });
(void)({ const Value t91353 = p_44227; ({ const Value t91354[] = {Value(toStr(Value(({ Value t91355 = v_44229; (num(t91355) / num(get(S37_44228, NM(2524), SITE(59226)))); })))), ({ const Value t91356 = self; ({ const Value t91357[] = {Value(f3_44230)}; invoke(t91356, NM(90), SITE(59227), t91357, uint32_t(1)); }); }), Value(((num(q2_44231) - 10.0) + 1.0)), Value(10.4), (({ Value t91358 = v_44229; less(t91358, get(S37_44228, NM(1080), SITE(59228)), 3); }) ? TX(1441) : TX(259)), made(SHAPE(1160), {Value(700.0), Value(1.0)})}; invoke(t91353, NM(60), SITE(59229), t91354, uint32_t(6)); }); });
(void)({ const Value t91359 = p_44227; ({ const Value t91360[] = {(({ Value t91361 = v_44229; less(t91361, get(S37_44228, NM(1080), SITE(59230)), 3); }) ? TX(1441) : TX(259)), Value(1.4), ({ const Value t91362 = self; ({ const Value t91363[] = {Value(f3_44230)}; invoke(t91362, NM(90), SITE(59231), t91363, uint32_t(1)); }); }), Value((num(q2_44231) - 3.0)), ({ const Value t91364 = self; ({ const Value t91365[] = {Value(f3_44230)}; invoke(t91364, NM(90), SITE(59232), t91365, uint32_t(1)); }); }), q2_44231}; invoke(t91359, NM(204), SITE(59233), t91360, uint32_t(6)); }); });
}
} }
(void)({ const Value t91366 = self; ({ const Value t91367[] = {p_44227, Value(0.0), Value(1.0), TX(5850)}; invoke(t91366, NM(542), SITE(59234), t91367, uint32_t(4)); }); });
(void)({ const Value t91368 = self; ({ const Value t91369[] = {p_44227, Value(({ Value t91370 = get(S37_44228, NM(1080), SITE(59235)); (num(t91370) / num(get(S37_44228, NM(260), SITE(59236)))); })), Value(1.0), TX(5851)}; invoke(t91368, NM(542), SITE(59237), t91369, uint32_t(4)); }); });
(void)({ const Value t91371 = p_44227; ({ const Value t91372[] = {add(add(TX(5764), get(S37_44228, NM(2524), SITE(59238))), TX(5058)), Value((-76.0)), Value((-62.0)), Value(7.6), TX(5852), made(SHAPE(1039), {Value(1.0)})}; invoke(t91371, NM(570), SITE(59239), t91372, uint32_t(6)); }); });
(void)({ const Value t91373 = p_44227; ({ const Value t91374[] = {Value((-104.0)), Value(41.0), Value(208.0), Value(1.0), TX(5849)}; invoke(t91373, NM(235), SITE(59240), t91374, uint32_t(5)); }); });
(void)({ const Value t91375 = p_44227; ({ const Value t91376[] = {TX(5853), Value((-91.0)), Value(52.0), Value(8.0), TX(5852), made(SHAPE(1039), {Value(1.0)})}; invoke(t91375, NM(570), SITE(59241), t91376, uint32_t(6)); }); });
(void)({ const Value t91377 = p_44227; ({ const Value t91378[] = {TX(3970), Value(15.0), Value(52.0), Value(8.0), TX(5852), made(SHAPE(1039), {Value(1.0)})}; invoke(t91377, NM(570), SITE(59242), t91378, uint32_t(6)); }); });
(void)({ const Value t91379 = p_44227; ({ const Value t91380[] = {Value((-74.0)), Value(49.0), Value(68.0), Value(7.0), TX(5854)}; invoke(t91379, NM(235), SITE(59243), t91380, uint32_t(5)); }); });
(void)({ const Value t91381 = p_44227; ({ const Value t91382[] = {Value(32.0), Value(49.0), Value(72.0), Value(7.0), TX(5854)}; invoke(t91381, NM(235), SITE(59244), t91382, uint32_t(5)); }); });
return undefined;
}
// live 6101
Value w6449(const Call& c) { Globals& G = *now_; (void)c;     Value p_44364 = c[0]; Value S37_44365 = c[1]; Value D9_44366 = c[2]; Value v_44367 = c[3]; 
Value J4_44368 = made(SHAPE(1169), {Value(0.62), Value(0.12), Value(0.9), TX(72), Value(0.06)});
(void)({ const Value t91791 = p_44364; ({ const Value t91792[] = {get(v_44367, NM(57), SITE(59495)), Value((-44.0)), Value(73.0), Value(25.0), ({ const Value t91793 = v_44367; ({ const Value t91794[] = {TX(5918), TX(5926)}; invoke(t91793, NM(205), SITE(59496), t91794, uint32_t(2)); }); }), ({ Obj* t91795 = object(2); copyInto(t91795, J4_44368); t91795->put(NM(2493), Value(32.0)); Value{t91795}; })}; invoke(t91791, NM(2521), SITE(59497), t91792, uint32_t(6)); }); });
(void)({ const Value t91796 = p_44364; ({ const Value t91797[] = {get(v_44367, NM(881), SITE(59498)), Value(14.0), Value(73.0), Value(20.0), TX(5918), ({ Obj* t91798 = object(2); copyInto(t91798, J4_44368); t91798->put(NM(2493), Value(38.0)); Value{t91798}; })}; invoke(t91796, NM(2521), SITE(59499), t91797, uint32_t(6)); }); });
(void)({ const Value t91799 = p_44364; ({ const Value t91800[] = {get(v_44367, NM(2530), SITE(59500)), Value(52.0), Value(76.0), Value(9.0), TX(5918), made(SHAPE(1147), {TX(4479), Value(700.0), Value(26.0)})}; invoke(t91799, NM(60), SITE(59501), t91800, uint32_t(6)); }); });
Value x_44369 = get(p_44364, NM(0), SITE(59502)); Value on13_44370 = get(v_44367, NM(208), SITE(59503));
if (truthy(on13_44370)) {
{
(void)({ const double t91801 = 0.3; set(x_44369, NM(163), Value(t91801), SITE(59504)); t91801; });
(void)({ const Value t91802 = p_44364; ({ const Value t91803[] = {Value(72.0), Value((-68.0)), Value(16.0), TX(5846)}; invoke(t91802, NM(215), SITE(59505), t91803, uint32_t(4)); }); });
(void)({ const double t91804 = 1.0; set(x_44369, NM(163), Value(t91804), SITE(59506)); t91804; });
}
}
(void)({ const Value t91805 = (truthy(on13_44370) ? TX(5366) : TX(3679)); set(x_44369, NM(49), t91805, SITE(59507)); t91805; });
(void)({ const Value t91806 = x_44369; invoke(t91806, NM(141), SITE(59508), nullptr, uint32_t(0)); });
(void)({ const Value t91807 = x_44369; ({ const Value t91808[] = {Value(70.0), Value((-67.6)), Value(9.0), Value(5.6), Value(0.06), Value(0.0), Value(G.TAU3_169)}; invoke(t91807, NM(142), SITE(59509), t91808, uint32_t(7)); }); });
(void)({ const Value t91809 = x_44369; invoke(t91809, NM(143), SITE(59510), nullptr, uint32_t(0)); });
(void)({ const Value t91810 = p_44364; ({ const Value t91811[] = {TX(5927), Value(1.4), Value(65.0), Value((-70.0)), Value(71.0), Value((-70.5))}; invoke(t91810, NM(204), SITE(59511), t91811, uint32_t(6)); }); });
(void)({ const Value t91812 = x_44369; invoke(t91812, NM(54), SITE(59512), nullptr, uint32_t(0)); });
(void)({ const Value t91813 = x_44369; ({ const Value t91814[] = {Value((-2.0)), Value((-8.0))}; invoke(t91813, NM(165), SITE(59513), t91814, uint32_t(2)); }); });

double a2_44372 = (num(({ const Value t91815 = p_44364; ({ const Value t91816[] = {S37_44365, get(v_44367, NM(28), SITE(59514))}; invoke(t91815, NM(1370), SITE(59515), t91816, uint32_t(2)); }); })) - 0.06);
(void)({ const Value t91817 = x_44369; invoke(t91817, NM(54), SITE(59516), nullptr, uint32_t(0)); });
(void)({ const Value t91818 = x_44369; ({ const Value t91819[] = {Value(1.4), Value(2.4)}; invoke(t91818, NM(165), SITE(59517), t91819, uint32_t(2)); }); });
(void)({ const Value t91820 = x_44369; ({ const Value t91821[] = {Value(a2_44372)}; invoke(t91820, NM(531), SITE(59518), t91821, uint32_t(1)); }); });
(void)f6450(TX(5928), x_44369);
(void)({ const Value t91822 = x_44369; invoke(t91822, NM(61), SITE(59519), nullptr, uint32_t(0)); });
(void)({ const Value t91823 = x_44369; ({ const Value t91824[] = {Value(a2_44372)}; invoke(t91823, NM(531), SITE(59520), t91824, uint32_t(1)); }); });
(void)f6450(TX(5929), x_44369);
(void)({ const Value t91825 = x_44369; invoke(t91825, NM(61), SITE(59521), nullptr, uint32_t(0)); });
(void)({ const Value t91826 = p_44364; ({ const Value t91827[] = {Value((-2.0)), Value((-8.0)), Value(6.0), TX(5930)}; invoke(t91826, NM(215), SITE(59522), t91827, uint32_t(4)); }); });
(void)({ const Value t91828 = p_44364; ({ const Value t91829[] = {Value((-3.6)), Value((-9.8)), Value(2.0), TX(5931)}; invoke(t91828, NM(215), SITE(59523), t91829, uint32_t(4)); }); });
return undefined;
}
// cell 6608
Value w6494(const Call& c) { (void)c; Value self = c.self;    Value p_44580 = c[0]; Value f3_44581 = c[1]; Value c2_44582 = c[2]; 
(void)({ const Value t92504 = p_44580; ({ const Value t92505[] = {Value((num(({ const Value t92506 = self; ({ const Value t92507[] = {f3_44581}; invoke(t92506, NM(90), SITE(59951), t92507, uint32_t(1)); }); })) - 2.3)), ({ const Value t92508 = self; ({ const Value t92509[] = {f3_44581}; invoke(t92508, NM(811), SITE(59952), t92509, uint32_t(1)); }); }), Value(4.6), Value((20.0 - num(({ const Value t92510 = self; ({ const Value t92511[] = {f3_44581}; invoke(t92510, NM(811), SITE(59953), t92511, uint32_t(1)); }); })))), c2_44582}; invoke(t92504, NM(235), SITE(59954), t92505, uint32_t(5)); }); });
return undefined;
}
// function 6727
Value w6515(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_44657 = c.fn->held_()[0]; const Value S37_44655 = c.fn->held_()[1]; const Value p_44654 = c.fn->held_()[2];  Value i_44658 = c[0]; Value f3_44659 = c[1]; 
if (truthy(({ const Value t92686 = v_44657; ({ const Value t92687[] = {Value((num(f3_44659) * num(get(S37_44655, NM(260), SITE(60079)))))}; invoke(t92686, NM(190), SITE(60080), t92687, uint32_t(1)); }); }))) {
(void)({ const Value t92688 = self; ({ const Value t92689[] = {p_44654, f3_44659, (({ double t92690 = (num(f3_44659) * num(get(S37_44655, NM(260), SITE(60081)))); less(Value(t92690), get(S37_44655, NM(1080), SITE(60082)), 3); }) ? TX(6096) : TX(6097))}; invoke(t92688, NM(1582), SITE(60083), t92689, uint32_t(3)); }); });
}
return undefined;
}
// pos 6957
Value w6541(const Call& c) { Globals& G = *now_; (void)c;     Value S37_44758 = c[0]; Value r_44759 = c[1]; 
return listed({Value((-13.0)), Value((56.0 - (112.0 * num(({ const Value t93006[] = {Value((num(r_44759) / num(get(S37_44758, NM(260), SITE(60301)))))}; call(G.clamp3_170, undefined, t93006, uint32_t(1)); }))))), Value(1.0), Value(0.0)});
}
// frac 7669
Value w6584(const Call& c) { (void)c;     Value x_45012 = c[0]; 
return Value((num(x_45012) - std::floor(num(x_45012))));
}
// ellipse 8884
Value w6635(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_45197 = c[0]; Value y_45198 = c[1]; Value r_45199 = c[2]; Value s2_45200 = c[3]; Value t_45201 = c[4]; Value a2_45202 = c[5]; Value b_45203 = c[6]; Value q2_45204 = c[7]; 
if (G.held2_304) {
(void)call(G.flush_315, undefined, nullptr, uint32_t(0));
}
(void)(G.has_303 = false);
(void)({ const Value t93891[] = {Value((num(x_45197) - num(r_45199))), Value((num(y_45198) - num(s2_45200)))}; call(G.see_301, undefined, t93891, uint32_t(2)); });
(void)({ const Value t93892[] = {add(x_45197, r_45199), add(y_45198, s2_45200)}; call(G.see_301, undefined, t93892, uint32_t(2)); });
(void)({ const Value t93893 = get(G.P_288, NM(142), SITE(61030)); ({ const Value t93894[] = {self, x_45197, y_45198, r_45199, s2_45200, t_45201, a2_45202, b_45203, q2_45204}; invoke(t93893, NM(280), SITE(61031), t93894, uint32_t(9)); }); });
return undefined;
}
// function 9266
Value w6676(const Call& c) { (void)c;     Value q2_45364 = c[0]; 
return Value(less(get(q2_45364, NM(183), SITE(61316)), Value(1200.0), 0));
}
// box 9537
Value w6690(const Call& c) { (void)c; Value self = c.self;    Value a2_45399 = c[0]; Value b_45400 = c[1]; Value w_45401 = c[2]; Value h4_45402 = c[3]; Value f3_45403 = c[4]; Value s2_45404 = c[5]; 
(void)({ const Value t94243 = self; ({ const Value t94244[] = {listed({listed({a2_45399, b_45400}), listed({add(a2_45399, w_45401), b_45400}), listed({add(a2_45399, w_45401), add(b_45400, h4_45402)}), listed({a2_45399, add(b_45400, h4_45402)})}), f3_45403, s2_45404}; invoke(t94243, NM(211), SITE(61354), t94244, uint32_t(3)); }); });
return undefined;
}
// refuge 11429
Value w6840(const Call& c) { Globals& G = *now_; (void)c;     Value K_46347 = c[0]; Value i_46348 = c[1]; Value T4_46349 = c[2]; 
const Value t96666 = K_46347; needObject(t96666); Value c2_46350 = get(t96666, NM(110), SITE(62902)); const Value t96667 = T4_46349; needObject(t96667); Value m3_46351 = get(t96667, NM(200), SITE(62903)); Value X_46352 = get(t96667, NM(90), SITE(62904)); Value y_46353 = get(t96667, NM(33), SITE(62905)); Value mat5_46354 = get(t96667, NM(206), SITE(62906)); double w_46355 = 17.0;
(void)({ const Value t96668 = get(T4_46349, NM(204), SITE(62907)); set(c2_46350, NM(140), t96668, SITE(62908)); t96668; });
(void)({ const double t96669 = 0.8; set(c2_46350, NM(144), Value(t96669), SITE(62909)); t96669; });

(void)({ Value t96671 = listed({listed({Value((-3.0)), Value((-4.0))}), listed({Value(0.0), Value(0.0)}), listed({Value(w_46355), Value(0.0)}), listed({Value((w_46355 + 4.0)), Value((-4.0))})}); f6841(t96671, ({ const Value t96670[] = {listed({Value(132.0), Value(128.0), Value(120.0)})}; call(mat5_46354, undefined, t96670, uint32_t(1)); }), c2_46350, X_46352, m3_46351, y_46353); });
(void)({ Value t96673 = listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(7.5)}), listed({Value(w_46355), Value(7.5)}), listed({Value(w_46355), Value(0.0)})}); f6841(t96673, ({ const Value t96672[] = {listed({Value(156.0), Value(148.0), Value(136.0)})}; call(mat5_46354, undefined, t96672, uint32_t(1)); }), c2_46350, X_46352, m3_46351, y_46353); });
(void)({ Value t96676 = listed({listed({Value((-1.0)), Value(7.3)}), listed({Value(2.0), Value(11.5)}), listed({Value((w_46355 - 2.0)), Value(11.5)}), listed({Value((w_46355 + 1.0)), Value(7.3)})}); f6841(t96676, (less(get(K_46347, NM(307), SITE(62910)), Value(0.3), 1) ? ({ const Value t96674[] = {listed({Value(222.0), Value(229.0), Value(236.0)})}; call(mat5_46354, undefined, t96674, uint32_t(1)); }) : ({ const Value t96675[] = {listed({Value(96.0), Value(92.0), Value(90.0)})}; call(mat5_46354, undefined, t96675, uint32_t(1)); })), c2_46350, X_46352, m3_46351, y_46353); });
{ double f3_46362 = 0.0;
for (; (f3_46362 < 2.0); (f3_46362 = (f3_46362 + 1.0))) {
{ double e_46363 = 0.0;
for (; (e_46363 < 6.0); (e_46363 = (e_46363 + 1.0))) {
{
(void)({ const Value t96690 = ({ const Value t96679 = K_46347; ({ const Value t96680[] = {({ const Value t96681[] = {K_46347, listed({Value(60.0), Value(70.0), Value(78.0)}), Value((0.9 * num(({ const Value t96682 = get(K_46347, NM(154), SITE(62911)); ({ const Value t96683[] = {({ const Value t96684 = T4_46349; ({ const Value t96685[] = {Value(4.0), Value(({ double t96686 = (e_46363 * 2.0); (t96686 + f3_46362); }))}; invoke(t96684, NM(108), SITE(62912), t96685, uint32_t(2)); }); }), ({ const Value t96687 = T4_46349; ({ const Value t96688[] = {Value(14.0), Value(({ double t96689 = (e_46363 * 2.0); (t96689 + f3_46362); }))}; invoke(t96687, NM(108), SITE(62913), t96688, uint32_t(2)); }); })}; invoke(t96682, NM(239), SITE(62914), t96683, uint32_t(2)); }); }))))}; call(G.lamp_430, undefined, t96681, uint32_t(3)); })}; invoke(t96679, NM(198), SITE(62915), t96680, uint32_t(1)); }); }); set(c2_46350, NM(49), t96690, SITE(62916)); t96690; });
(void)({ const Value t96691 = c2_46350; ({ const Value t96692[] = {add(X_46352, Value(((1.4 + (e_46363 * 2.7)) * num(m3_46351)))), Value((num(y_46353) - ((2.6 + (f3_46362 * 3.2)) * num(m3_46351)))), Value(Jmax(1.0, (1.1 * num(m3_46351)))), Value(Jmax(1.0, (1.3 * num(m3_46351))))}; invoke(t96691, NM(243), SITE(62917), t96692, uint32_t(4)); }); });
if (less(m3_46351, Value(1.0), 1)) {
{
(void)({ const Value t96694 = ({ const Value t96693[] = {listed({Value(176.0), Value(50.0), Value(44.0)})}; call(mat5_46354, undefined, t96693, uint32_t(1)); }); set(c2_46350, NM(49), t96694, SITE(62918)); t96694; });
(void)({ const Value t96695 = c2_46350; ({ const Value t96696[] = {add(X_46352, Value(((0.9 + (e_46363 * 2.7)) * num(m3_46351)))), Value((num(y_46353) - ((2.6 + (f3_46362 * 3.2)) * num(m3_46351)))), Value((0.45 * num(m3_46351))), Value((1.3 * num(m3_46351)))}; invoke(t96695, NM(243), SITE(62919), t96696, uint32_t(4)); }); });
}
}
}
} }
} }
(void)({ const Value t96698 = ({ const Value t96697[] = {listed({Value(92.0), Value(66.0), Value(50.0)})}; call(mat5_46354, undefined, t96697, uint32_t(1)); }); set(c2_46350, NM(49), t96698, SITE(62920)); t96698; });
if (less(m3_46351, Value(0.7), 1)) {
(void)({ const Value t96699 = c2_46350; ({ const Value t96700[] = {add(X_46352, Value((7.9 * num(m3_46351)))), Value((num(y_46353) - (2.3 * num(m3_46351)))), Value((1.3 * num(m3_46351))), Value((2.3 * num(m3_46351)))}; invoke(t96699, NM(243), SITE(62921), t96700, uint32_t(4)); }); });
}
(void)({ Value t96701 = add(X_46352, Value(((w_46355 + 2.5) * num(m3_46351)))); f196(K_46347, t96701, y_46353, Value(Jmax(num(m3_46351), 0.8)), 8.0, get(i_46348, NM(86), SITE(62922))); });
return undefined;
}
// boathouses 13903
Value w6990(const Call& c) { Globals& G = *now_; (void)c;     Value K_47556 = c[0]; Value i_47557 = c[1]; Value T4_47558 = c[2]; 
Value R3_47559 = ({ const Value t100418[] = {K_47556}; call(G.river2_453, undefined, t100418, uint32_t(1)); });
if (!truthy(R3_47559)) {
return undefined;
}
double n3_47560 = (5.0 + double(i32((num(({ const Value t100419 = T4_47558; ({ const Value t100420[] = {Value(1.0)}; invoke(t100419, NM(108), SITE(65486), t100420, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); Value y_47561 = ({ const Value t100421 = K_47556; ({ const Value t100422[] = {get(R3_47559, NM(401), SITE(65487)), get(i_47557, NM(88), SITE(65488))}; invoke(t100421, NM(269), SITE(65489), t100422, uint32_t(2)); }); });
{ double e_47563 = 0.0;
for (; (e_47563 < n3_47560); (e_47563 = (e_47563 + 1.0))) {
{
Value P15_47564 = ({ Value t100425 = ({ Obj* t100424 = object(2); copyInto(t100424, T4_47558); t100424->put(NM(33), y_47561); Value{t100424}; }); f92(K_47556, t100425, made(SHAPE(907), {Value(((e_47563 - (n3_47560 / 2.0)) * 7.6))})); }); Value s2_47565 = ({ Value t100426 = get(i_47557, NM(86), SITE(65490)); add(t100426, Value(e_47563)); }); Value q2_47566 = ({ Value t100428 = listed({listed({Value(128.0), Value(74.0), Value(54.0)}), listed({Value(86.0), Value(108.0), Value(92.0)}), listed({Value(104.0), Value(84.0), Value(64.0)}), listed({Value(148.0), Value(62.0), Value(50.0)})}); element(t100428, double(i32((num(({ const Value t100427[] = {s2_47565, Value(1.0)}; call(G.hash_29, undefined, t100427, uint32_t(2)); })) * 4.0)) | i32(0.0))); }); bool reed3_47567 = less(({ const Value t100429[] = {s2_47565, Value(2.0)}; call(G.hash_29, undefined, t100429, uint32_t(2)); }), Value(0.6), 0);
(void)({ const Value t100430 = P15_47564; ({ const Value t100431[] = {listed({listed({listed({Value(0.6), Value((-0.4))}), listed({Value(0.6), Value(1.0)})}), listed({listed({Value(5.6), Value((-0.4))}), listed({Value(5.6), Value(1.0)})})}), get(P15_47564, NM(205), SITE(65491)), Value(1.0)}; invoke(t100430, NM(213), SITE(65492), t100431, uint32_t(3)); }); });
(void)({ const Value t100432 = P15_47564; ({ const Value t100433[] = {Value(0.0), Value(0.8), Value(6.2), Value(2.6), Value(2.6), q2_47566, (reed3_47567 ? listed({Value(130.0), Value(116.0), Value(90.0)}) : listed({Value(98.0), Value(96.0), Value(94.0)})), Value(0.5)}; invoke(t100432, NM(221), SITE(65493), t100433, uint32_t(8)); }); });
(void)({ const Value t100434 = P15_47564; ({ const Value t100435[] = {Value(1.5), Value(0.5), Value(3.2), Value(2.5), listed({Value(44.0), Value(42.0), Value(40.0)})}; invoke(t100434, NM(212), SITE(65494), t100435, uint32_t(5)); }); });
(void)({ const Value t100436 = P15_47564; ({ const Value t100437[] = {Value(2.5), Value(3.6), Value(1.2), Value(0.9), listed({Value(206.0), Value(200.0), Value(186.0)}), Value(false)}; invoke(t100436, NM(212), SITE(65495), t100437, uint32_t(6)); }); });
if (less(({ const Value t100438[] = {s2_47565, Value(3.0)}; call(G.hash_29, undefined, t100438, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ const Value t100439 = P15_47564; ({ const Value t100440[] = {Value(3.1), Value(3.4), Value(1.7), G.WARM3_276, Value(0.7), ({ const Value t100441[] = {s2_47565, Value(4.0)}; call(G.hash_29, undefined, t100441, uint32_t(2)); })}; invoke(t100439, NM(225), SITE(65496), t100440, uint32_t(6)); }); });
}
}
} }
Value P14_47562 = f92(K_47556, ({ Obj* t100442 = object(2); copyInto(t100442, T4_47558); t100442->put(NM(33), y_47561); Value{t100442}; }), undefined);
(void)({ const Value t100443 = P14_47562; ({ const Value t100444[] = {Value((((-n3_47560) * 3.8) - 9.0)), Value(0.3), Value(9.0), Value(0.35), listed({Value(140.0), Value(118.0), Value(90.0)})}; invoke(t100443, NM(212), SITE(65497), t100444, uint32_t(5)); }); });
(void)({ const Value t100445 = P14_47562; ({ const Value t100446[] = {({ const Value t100447 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t100448[] = {Value(function(w6991, "", 1, {Value(n3_47560)}, 2))}; invoke(t100447, NM(41), SITE(65498), t100448, uint32_t(1)); }); }), listed({Value(110.0), Value(92.0), Value(72.0)}), Value(1.0)}; invoke(t100445, NM(213), SITE(65499), t100446, uint32_t(3)); }); });
(void)({ const Value t100449[] = {K_47556, P14_47562, Value(((-n3_47560) * 3.8)), Value((n3_47560 * 3.8)), Value(2.0)}; call(G.mirror_287, undefined, t100449, uint32_t(5)); });
return undefined;
}
// rhine 14386
Value w7033(const Call& c) { Globals& G = *now_; (void)c;     Value X_47853 = c[0]; Value z_47854 = c[1]; Value base9_47855 = c[2]; Value k_47856 = c[3]; Value sd_47857 = c[4]; Value w_47858 = c[5]; 
Value V3_47859 = get(G.LEVEL2_468, NM(2568), SITE(66006)); Value B12_47860 = ({ const Value t101356[] = {w_47858, X_47853}; call(G.far2_359, undefined, t101356, uint32_t(2)); }); Value R3_47861 = ({ const Value t101357[] = {sd_47857, add(Value(1430.0), k_47856), Value((num(X_47853) / ((num(z_47854) * 0.9) + 300.0)))}; call(G.noise_30, undefined, t101357, uint32_t(3)); }); Value q2_47862 = ({ const Value t101358[] = {sd_47857, add(Value(1440.0), k_47856), Value((num(X_47853) / ((num(z_47854) * 0.2) + 80.0)))}; call(G.noise_30, undefined, t101358, uint32_t(3)); });
if (less(z_47854, Value(62.0), 0)) {
return Value(({ double t101360 = ({ Value t101359 = add(V3_47859, Value(2.0)); Jmax(num(t101359), (num(base9_47855) - 6.5)); }); (t101360 + (0.5 * num(q2_47862))); }));
}
if (less(z_47854, Value(80.0), 0)) {
return ({ Value t101361 = add(V3_47859, Value(2.0)); add(t101361, Value((0.5 * num(q2_47862)))); });
}
if ((less(z_47854, Value(262.0), 0) && less(z_47854, B12_47860, 0))) {
return Value((num(V3_47859) - 4.0));
}
if (less(z_47854, Value(400.0), 0)) {
return ({ Value t101362 = add(V3_47859, Value(4.0)); add(t101362, Value((1.5 * num(q2_47862)))); });
}
if (less(z_47854, Value(700.0), 0)) {
return ({ Value t101363 = add(V3_47859, Value(9.0)); add(t101363, Value((2.0 * num(q2_47862)))); });
}
Value hill2_47863 = ({ const Value t101364[] = {sd_47857, Value(1462.0), Value((num(X_47853) / 1500.0))}; call(G.noise_30, undefined, t101364, uint32_t(3)); });
if (less(z_47854, Value(1200.0), 0)) {
return ({ Value t101366 = ({ Value t101365 = add(V3_47859, Value(118.0)); add(t101365, Value((46.0 * num(add(R3_47861, Value((num(hill2_47863) * 0.6))))))); }); add(t101366, Value((14.0 * num(q2_47862)))); });
}
if (less(z_47854, Value(2400.0), 0)) {
return ({ Value t101368 = ({ Value t101367 = add(V3_47859, Value(206.0)); add(t101367, Value((34.0 * num(R3_47861)))); }); add(t101368, Value((9.0 * num(q2_47862)))); });
}
return ({ Value t101370 = ({ Value t101369 = add(V3_47859, Value(300.0)); add(t101369, Value((40.0 * num(R3_47861)))); }); add(t101370, Value((9.0 * num(q2_47862)))); });
}
// slew 14633
Value w7052(const Call& c) { Globals& G = *now_; (void)c;     Value P14_48031 = c[0]; Value r_48032 = c[1]; Value s2_48033 = c[2]; 
for (Walk t101748(listed({Value((-30.0)), Value(6.0)})); t101748.next();) { Value a2_48034 = t101748.now();
{
double d_48035 = (less(({ const Value t101749[] = {s2_48033, a2_48034}; call(G.hash_29, undefined, t101749, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value q2_48036 = ({ Value t101751 = listed({listed({Value(70.0), Value(110.0), Value(140.0)}), listed({Value(190.0), Value(150.0), Value(60.0)}), listed({Value(90.0), Value(120.0), Value(104.0)})}); element(t101751, double(i32((num(({ const Value t101750[] = {Value(2.0)}; call(r_48032, undefined, t101750, uint32_t(1)); })) * 3.0)) | i32(0.0))); }); double u_48037 = (0.9 + (0.25 * num(({ const Value t101752[] = {s2_48033, a2_48034, Value(1.0)}; call(G.hash_29, undefined, t101752, uint32_t(3)); }))));
(void)({ const Value t101753 = P14_48031; ({ const Value t101754[] = {listed({listed({listed({Value((num(a2_48034) - 4.0)), Value(0.0)}), listed({Value((num(a2_48034) - 2.0)), Value(14.0)})}), listed({listed({add(a2_48034, Value(4.0)), Value(0.0)}), listed({add(a2_48034, Value(2.0)), Value(14.0)})})}), q2_48036, Value(Jmax(1.2, (1.2 * num(get(P14_48031, NM(200), SITE(66254))))))}; invoke(t101753, NM(213), SITE(66255), t101754, uint32_t(3)); }); });
(void)({ const Value t101755 = P14_48031; ({ const Value t101756[] = {Value((num(a2_48034) - 3.6)), Value(14.0), Value(8.0), Value(6.0), q2_48036}; invoke(t101755, NM(212), SITE(66256), t101756, uint32_t(5)); }); });
(void)({ const Value t101757 = P14_48031; ({ const Value t101758[] = {listed({listed({add(a2_48034, Value((d_48035 * 3.0))), Value(19.0)}), listed({add(a2_48034, Value((d_48035 * (3.0 + (30.0 * std::cos(u_48037)))))), Value((19.0 + (34.0 * std::sin(u_48037))))})}), listed({listed({add(a2_48034, Value((d_48035 * 5.0))), Value(17.0)}), listed({add(a2_48034, Value((d_48035 * (3.6 + (30.0 * std::cos(u_48037)))))), Value((18.0 + (34.0 * std::sin(u_48037))))})}), Value(7.0), q2_48036, Value(0.8)}; invoke(t101757, NM(224), SITE(66257), t101758, uint32_t(5)); }); });
(void)({ const Value t101759 = P14_48031; ({ const Value t101760[] = {listed({listed({listed({add(a2_48034, Value((d_48035 * (3.0 + (30.0 * std::cos(u_48037)))))), Value((19.0 + (34.0 * std::sin(u_48037))))}), listed({add(a2_48034, Value((d_48035 * (3.0 + (30.0 * std::cos(u_48037)))))), Value(11.0)})})}), get(P14_48031, NM(205), SITE(66258)), Value(0.8)}; invoke(t101759, NM(213), SITE(66259), t101760, uint32_t(3)); }); });
}
}
(void)({ const Value t101761 = P14_48031; ({ const Value t101762[] = {Value(24.0), Value((-1.0)), Value(46.0), Value(9.0), Value(2.6), listed({Value(168.0), Value(160.0), Value(146.0)}), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.0)}; invoke(t101761, NM(133), SITE(66260), t101762, uint32_t(8)); }); });
(void)({ const Value t101763 = P14_48031; ({ const Value t101764[] = {Value(27.0), Value(1.0), Value(7.0), Value(1.0), Value(6.0), Value(0.0), Value(3.4), Value(4.6), s2_48033, made(SHAPE(428), {Value(0.5)})}; invoke(t101763, NM(222), SITE(66261), t101764, uint32_t(10)); }); });
return undefined;
}
// has 14719
Value w7072(const Call& c) { (void)c;     Value R3_48119 = c[0]; 
return get(R3_48119, NM(369), SITE(66394));
}
// winter 15195
Value w7104(const Call& c) { (void)c;     Value e_48256 = c[0]; 
return Value(less(get(e_48256, NM(307), SITE(66559)), Value(0.4), 1));
}
// table 15665
Value w7131(const Call& c) { (void)c;     Value P14_48306 = c[0]; Value a2_48307 = c[1]; Value t102218 = c[2]; if (t102218.undef()) t102218 = Value(1.8); Value w_48308 = t102218; 
(void)({ const Value t102219 = P14_48306; ({ const Value t102220[] = {a2_48307, Value(0.7), w_48308, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t102219, NM(212), SITE(66597), t102220, uint32_t(5)); }); });
(void)({ const Value t102221 = P14_48306; ({ const Value t102222[] = {listed({listed({listed({add(a2_48307, Value(0.2)), Value(0.0)}), listed({add(a2_48307, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_48307, w_48308)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_48307, w_48308)) - 0.2)), Value(0.7)})}), listed({listed({Value((num(a2_48307) - 0.3)), Value(0.42)}), listed({add(a2_48307, Value(0.2)), Value(0.42)})}), listed({listed({Value((num(add(a2_48307, w_48308)) - 0.2)), Value(0.42)}), listed({add(add(a2_48307, w_48308), Value(0.3)), Value(0.42)})})}), get(P14_48306, NM(205), SITE(66598)), Value(Jmax(1.0, (0.06 * num(get(P14_48306, NM(200), SITE(66599))))))}; invoke(t102221, NM(213), SITE(66600), t102222, uint32_t(3)); }); });
return undefined;
}
// fruitstall 15859
Value w7149(const Call& c) { Globals& G = *now_; (void)c;     Value K_48420 = c[0]; Value q2_48421 = c[1]; Value T4_48422 = c[2]; 
Value P14_48423 = f92(K_48420, T4_48422, undefined); Value doy_48424 = ({ const Value t102524[] = {K_48420}; call(G.doyOf_284, undefined, t102524, uint32_t(1)); }); Value what_48425 = ((less(doy_48424, Value(140.0), 1) && less(doy_48424, Value(176.0), 0)) ? listed({TX(6340), listed({Value(200.0), Value(40.0), Value(44.0)})}) : ((less(doy_48424, Value(215.0), 0) && less(doy_48424, Value(140.0), 1)) ? listed({TX(6341), listed({Value(130.0), Value(24.0), Value(40.0)})}) : ((less(doy_48424, Value(245.0), 0) && less(doy_48424, Value(140.0), 1)) ? listed({TX(6342), listed({Value(84.0), Value(60.0), Value(110.0)})}) : ((less(doy_48424, Value(90.0), 1) && less(doy_48424, Value(141.0), 0)) ? listed({TX(6343), listed({Value(226.0), Value(220.0), Value(196.0)})}) : listed({TX(6344), listed({Value(196.0), Value(66.0), Value(50.0)})})))));
(void)({ const Value t102525 = T4_48422; ({ const Value t102526[] = {get(T4_48422, NM(0), SITE(66782)), get(T4_48422, NM(33), SITE(66783)), Value(2.0)}; invoke(t102525, NM(289), SITE(66784), t102526, uint32_t(3)); }); });
(void)({ const Value t102527 = P14_48423; ({ const Value t102528[] = {Value((-1.8)), Value(0.0), Value(3.6), Value(0.85), listed({Value(150.0), Value(112.0), Value(76.0)})}; invoke(t102527, NM(212), SITE(66785), t102528, uint32_t(5)); }); });
{ double e_48426 = 0.0;
for (; (e_48426 < 6.0); (e_48426 = (e_48426 + 1.0))) {
{
(void)({ const Value t102530 = P14_48423; ({ const Value t102531[] = {Value(((-1.7) + (e_48426 * 0.58))), Value(0.85), Value(0.5), Value(0.2), listed({Value(186.0), Value(156.0), Value(110.0)}), Value(false)}; invoke(t102530, NM(212), SITE(66786), t102531, uint32_t(6)); }); });
(void)({ const Value t102532 = P14_48423; ({ const Value t102533[] = {Value(((-1.45) + (e_48426 * 0.58))), Value(1.06), Value(0.23), Value(0.13), element(what_48425, 1.0), Value(false)}; invoke(t102532, NM(216), SITE(66787), t102533, uint32_t(6)); }); });
}
} }
(void)({ const Value t102534 = P14_48423; ({ const Value t102535[] = {listed({listed({listed({Value((-1.8)), Value(0.8)}), listed({Value((-1.8)), Value(2.3)})}), listed({listed({Value(1.8), Value(0.8)}), listed({Value(1.8), Value(2.3)})})}), get(P14_48423, NM(205), SITE(66788)), Value(1.2)}; invoke(t102534, NM(213), SITE(66789), t102535, uint32_t(3)); }); });
(void)({ const Value t102536[] = {P14_48423, Value((-1.8)), Value(2.1), Value(3.6), Value(0.3), Value(0.6), Value(8.0), listed({Value(70.0), Value(128.0), Value(84.0)}), listed({Value(232.0), Value(230.0), Value(220.0)})}; call(G.stripes_526, undefined, t102536, uint32_t(9)); });
(void)({ const Value t102537 = P14_48423; ({ const Value t102538[] = {listed({listed({listed({Value(2.8), Value(0.0)}), listed({Value(2.8), Value(0.5)})}), listed({listed({Value(4.3), Value(0.0)}), listed({Value(4.3), Value(0.5)})})}), listed({Value(112.0), Value(90.0), Value(66.0)}), Value(Jmax(1.0, (0.08 * num(get(P14_48423, NM(200), SITE(66790))))))}; invoke(t102537, NM(213), SITE(66791), t102538, uint32_t(3)); }); });
(void)({ const Value t102539 = P14_48423; ({ const Value t102540[] = {Value(2.5), Value(0.5), Value(2.1), Value(1.1), listed({Value(58.0), Value(70.0), Value(62.0)})}; invoke(t102539, NM(212), SITE(66792), t102540, uint32_t(5)); }); });
(void)({ const Value t102541 = P14_48423; ({ const Value t102542[] = {element(what_48425, 0.0), Value(3.55), Value(0.88), Value(0.4)}; invoke(t102541, NM(60), SITE(66793), t102542, uint32_t(4)); }); });
if (truthy(({ const bool t102546 = less(({ const Value t102543 = T4_48422; ({ const Value t102544[] = {Value(3.0)}; invoke(t102543, NM(108), SITE(66794), t102544, uint32_t(1)); }); }), Value(0.6), 0); !t102546 ? Value(t102546) : ({ const Value t102545[] = {K_48420}; call(G.out_522, undefined, t102545, uint32_t(1)); }); }))) {
{
(void)({ const Value t102547[] = {K_48420, q2_48421, Value((-2.6)), made(SHAPE(177), {Value(1.0)})}; call(G.one2_524, undefined, t102547, uint32_t(4)); });
if (less(({ const Value t102548 = T4_48422; ({ const Value t102549[] = {Value(4.0)}; invoke(t102548, NM(108), SITE(66795), t102549, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t102550 = K_48420; ({ const Value t102551[] = {Value((num(get(q2_48421, NM(64), SITE(66796))) - 3.5)), get(q2_48421, NM(88), SITE(66797)), ({ const Value t102552[] = {K_48420, add(get(q2_48421, NM(92), SITE(66798)), Value(3.0)), made(SHAPE(177), {Value(1.0)})}; call(G.kids_285, undefined, t102552, uint32_t(3)); })}; invoke(t102550, NM(107), SITE(66799), t102551, uint32_t(3)); }); });
}
}
}
return undefined;
}
// fleamarket 16151
Value w7172(const Call& c) { Globals& G = *now_; (void)c;     Value K_48585 = c[0]; Value q2_48586 = c[1]; Value T4_48587 = c[2]; 
Value P14_48588 = f92(K_48585, T4_48587, undefined);
{ double e_48589 = 0.0;
for (; (e_48589 < 4.0); (e_48589 = (e_48589 + 1.0))) {
{
double a2_48590 = ((e_48589 - 1.5) * 4.0);
(void)({ const Value t102971[] = {P14_48588, Value((a2_48590 - 1.4)), Value(2.8)}; call(G.table_528, undefined, t102971, uint32_t(3)); });
{ double u_48591 = 0.0;
for (; (u_48591 < 6.0); (u_48591 = (u_48591 + 1.0))) {
(void)({ const Value t102973 = P14_48588; ({ const Value t102974[] = {Value(((a2_48590 - 1.3) + (u_48591 * 0.45))), Value(0.8), Value(0.3), Value((0.2 + (0.4 * num(({ const Value t102975[] = {get(q2_48586, NM(92), SITE(67053)), Value(e_48589), Value(u_48591)}; call(G.hash_29, undefined, t102975, uint32_t(3)); }))))), ({ Value t102977 = listed({listed({Value(196.0), Value(160.0), Value(90.0)}), listed({Value(90.0), Value(120.0), Value(150.0)}), listed({Value(170.0), Value(70.0), Value(60.0)}), listed({Value(200.0), Value(200.0), Value(190.0)}), listed({Value(90.0), Value(80.0), Value(70.0)})}); element(t102977, double(i32((num(({ const Value t102976[] = {get(q2_48586, NM(92), SITE(67054)), Value(u_48591), Value(e_48589)}; call(G.hash_29, undefined, t102976, uint32_t(3)); })) * 5.0)) | i32(0.0))); }), Value(false)}; invoke(t102973, NM(212), SITE(67055), t102974, uint32_t(6)); }); });
} }
if (truthy(double(i32(e_48589) & i32(1.0)))) {
(void)({ const Value t102978[] = {P14_48588, Value(a2_48590), Value(2.6), Value(1.5), ({ Value t102979 = listed({listed({Value(120.0), Value(140.0), Value(90.0)}), listed({Value(196.0), Value(80.0), Value(60.0)})}); element(t102979, double(i32(e_48589) >> (u32(1.0) & 31))); })}; call(G.umbrella_527, undefined, t102978, uint32_t(5)); });
}
(void)({ const Value t102980 = P14_48588; ({ const Value t102981[] = {listed({listed({listed({Value((a2_48590 + 1.8)), Value(0.0)}), listed({Value((a2_48590 + 1.8)), Value(1.7)}), listed({Value((a2_48590 + 3.0)), Value(1.7)}), listed({Value((a2_48590 + 3.0)), Value(0.0)})})}), get(P14_48588, NM(205), SITE(67056)), Value(0.9)}; invoke(t102980, NM(213), SITE(67057), t102981, uint32_t(3)); }); });
{ double u_48592 = 0.0;
for (; (u_48592 < 4.0); (u_48592 = (u_48592 + 1.0))) {
(void)({ const Value t102983 = P14_48588; ({ const Value t102984[] = {Value(((a2_48590 + 1.9) + (u_48592 * 0.28))), Value(0.7), Value(0.24), Value(0.95), ({ Value t102985 = listed({listed({Value(150.0), Value(60.0), Value(70.0)}), listed({Value(60.0), Value(84.0), Value(120.0)}), listed({Value(190.0), Value(170.0), Value(120.0)}), listed({Value(70.0), Value(100.0), Value(80.0)})}); element(t102985, u_48592); }), Value(false)}; invoke(t102983, NM(212), SITE(67058), t102984, uint32_t(6)); }); });
} }
}
} }
if (truthy(({ const Value t102986[] = {K_48585}; call(G.out_522, undefined, t102986, uint32_t(1)); }))) {
{ double e_48593 = 0.0;
for (; (e_48593 < 7.0); (e_48593 = (e_48593 + 1.0))) {
(void)({ const Value t102988[] = {K_48585, q2_48586, Value(((-7.0) + (e_48593 * 2.3))), made(SHAPE(181), {Value((truthy(double(i32(e_48593) & i32(1.0))) ? 1.0 : (-1.0))), ((e_48593 == 3.0) ? TX(62) : ({ 0.0; undefined; }))}), Value(e_48593)}; call(G.one2_524, undefined, t102988, uint32_t(5)); });
} }
}
return undefined;
}
// plan 19363
Value w7334(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_49219 = c[0]; Value v_49220 = c[1]; Value c2_49221 = c[2]; 
Value T4_49222 = get(self, NM(811), SITE(68410)); Value w_49223 = get(T4_49222, NM(30), SITE(68411));
{ Box* x_49224 = box(add(s2_49219, Value(Jmax(1900.0, (num(v_49220) * num(({ const Value t104637 = self; ({ const Value t104638[] = {Value(55.0), Value(100.0)}; invoke(t104637, NM(410), SITE(68412), t104638, uint32_t(2)); }); }))))))); double n3_49225 = 0.0;
for (bool t104636 = false;; t104636 = true) { if (t104636) { x_49224 = box(x_49224->v); (n3_49225 = (n3_49225 + 1.0));
(void)(x_49224->v = add(x_49224->v, Value(130.0)));
 } if (!(n3_49225 < 60.0)) break;
{
bool ok2_49226 = true;
for (Walk t104639(listed({Value((-60.0)), Value(0.0), Value(60.0)})); t104639.next();) { Value a2_49227 = t104639.now();
{
Value q2_49228 = ({ const Value t104640 = get(T4_49222, NM(1181), SITE(68413)); ({ const Value t104641[] = {add(x_49224->v, a2_49227)}; invoke(t104640, NM(6), SITE(68414), t104641, uint32_t(1)); }); });
if (truthy(({ const Value t104649 = ({ const Value t104645 = ({ const Value t104644 = ({ const Value t104643 = ({ const Value t104642 = get(q2_49228, NM(79), SITE(68415)); truthy(t104642) ? t104642 : get(q2_49228, NM(432), SITE(68416)); }); truthy(t104643) ? t104643 : Value(less(get(q2_49228, NM(461), SITE(68417)), Value((1.0 / 420.0)), 1)); }); truthy(t104644) ? t104644 : Value((std::fabs(num(get(q2_49228, NM(370), SITE(68418)))) > 0.045)); }); truthy(t104645) ? t104645 : Value(equal(get(q2_49228, NM(391), SITE(68419)), TX(168))); }); truthy(t104649) ? t104649 : Value(({ Value t104648 = get(q2_49228, NM(1054), SITE(68420)); !equal(t104648, get(({ const Value t104646 = get(T4_49222, NM(1181), SITE(68421)); ({ const Value t104647[] = {x_49224->v}; invoke(t104646, NM(6), SITE(68422), t104647, uint32_t(1)); }); }), NM(1054), SITE(68423))); })); }))) {
(void)(ok2_49226 = false);
}
}
}
if (truthy(({ const bool t104650 = ok2_49226; !t104650 ? Value(t104650) : get(T4_49222, NM(261), SITE(68424)); }))) {
{
for (Walk t104651(listed({Value((-45.0)), Value((-20.0)), Value(0.0), Value(15.0)})); t104651.next();) { Value a2_49229 = t104651.now();
if (truthy(({ const Value t104659 = ({ const Value t104656 = ({ const Value t104652 = get(T4_49222, NM(261), SITE(68425)); ({ const Value t104653[] = {add(x_49224->v, a2_49229), Value(1.0)}; invoke(t104652, NM(485), SITE(68426), t104653, uint32_t(2)); }); }); truthy(t104656) ? t104656 : ({ const Value t104654 = get(T4_49222, NM(261), SITE(68427)); ({ const Value t104655[] = {add(x_49224->v, a2_49229), Value(1.0)}; invoke(t104654, NM(362), SITE(68428), t104655, uint32_t(2)); }); }); }); truthy(t104659) ? t104659 : Value(less(({ const Value t104657 = get(T4_49222, NM(261), SITE(68429)); ({ const Value t104658[] = {add(x_49224->v, a2_49229), Value(1.0)}; invoke(t104657, NM(1273), SITE(68430), t104658, uint32_t(2)); }); }), Value(1.2), 0)); }))) {
(void)(ok2_49226 = false);
}
}
}
}
if (truthy(({ const bool t104664 = !ok2_49226; t104664 ? Value(t104664) : ({ const Value t104662 = ({ const Value t104660 = w_49223; ({ const Value t104661[] = {Value((num(x_49224->v) - 420.0)), add(x_49224->v, Value(420.0))}; invoke(t104660, NM(73), SITE(68431), t104661, uint32_t(2)); }); }); ({ const Value t104663[] = {Value(function(w7335, "", 1, {Value(reinterpret_cast<uint64_t>(x_49224), 0)}, 2))}; invoke(t104662, NM(8), SITE(68432), t104663, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t104665 = made(SHAPE(1279), {x_49224->v, get(c2_49221, NM(168), SITE(68433)), null}); set(self, NM(1939), t104665, SITE(68434)); t104665; });
return undefined;
}
} }
return undefined;
}
// function 19412
Value w7341(const Call& c) { (void)c;   const Value T4_49242 = c.fn->held_()[0];  Value a2_49254 = c[0]; Value b_49255 = c[1]; 
return Value(({ double t104775 = ({ double t104773 = ({ double t104772 = (truthy(get(a2_49254, NM(552), SITE(68535))) ? 0.0 : 10000.0); (t104772 + std::fabs(({ Value t104771 = get(a2_49254, NM(64), SITE(68536)); (num(t104771) - num(get(T4_49242, NM(64), SITE(68537)))); }))); }); (t104773 - (truthy(get(b_49255, NM(552), SITE(68538))) ? 0.0 : 10000.0)); }); (t104775 - std::fabs(({ Value t104774 = get(b_49255, NM(64), SITE(68539)); (num(t104774) - num(get(T4_49242, NM(64), SITE(68540)))); }))); }));
}
// function 19415
Value w7343(const Call& c) { (void)c;   const Value used_49257 = c.fn->held_()[0];  Value i_49260 = c[0]; 
return Value(!truthy(({ const Value t104776 = used_49257; ({ const Value t104777[] = {i_49260}; invoke(t104776, NM(10), SITE(68542), t104777, uint32_t(1)); }); })));
}
// function 19641
Value w7369(const Call& c) { (void)c;   const double u_49386 = num(c.fn->held_()[0]);  Value o2_49394 = c[0]; 
(void)({ const double t105087 = Jmax(num(get(o2_49394, NM(570), SITE(68901))), u_49386); set(o2_49394, NM(570), Value(t105087), SITE(68902)); t105087; });
return undefined;
}
// hits 20766
Value w7470(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_49969 = c[0]; Value me_49970 = c[1]; Value t106478 = c[2]; if (t106478.undef()) t106478 = ({ const Value t106479 = get(get(self, NM(811), SITE(70320)), NM(30), SITE(70321)); ({ const Value t106480[] = {get(o_49969, NM(64), SITE(70322)), get(o_49969, NM(6), SITE(70323)), get(o_49969, NM(96), SITE(70324))}; invoke(t106479, NM(88), SITE(70325), t106480, uint32_t(3)); }); }); Value z_49971 = t106478; Value t106481 = c[3]; if (t106481.undef()) t106481 = Value(0.1); Value air_49972 = t106481; 
Value h4_49973 = add(({ const Value t106482[] = {o_49969}; call(G.halfOf_675, undefined, t106482, uint32_t(1)); }), air_49972);
return Value((({ Value t106483 = add(z_49971, h4_49973); less(t106483, get(me_49970, NM(75), SITE(70326)), 1); }) && ({ double t106484 = (num(z_49971) - num(h4_49973)); less(Value(t106484), get(me_49970, NM(76), SITE(70327)), 0); })));
}
// function 21044
Value w7488(const Call& c) { (void)c;     Value e_50077 = c[0]; 
return element(e_50077, 4.0);
}
// pocket 22219
Value w7532(const Call& c) { Globals& G = *now_; (void)c;     Value t_50462 = c[0]; 
Value u_50463 = ({ const Value t108199[] = {t_50462, Value(13.0), Value(5.0), Value(1.0)}; call(G.tog_720, undefined, t108199, uint32_t(4)); });
return made(SHAPE(1319), {({ const Value t108200[] = {Value(0.05), Value((-0.03)), u_50463}; call(G.mix3_718, undefined, t108200, uint32_t(3)); }), Value(0.885), ({ Value t108203 = ({ const Value t108201[] = {Value((-0.07)), Value(0.0), u_50463}; call(G.mix3_718, undefined, t108201, uint32_t(3)); }); add(t108203, Value((0.008 * num(({ const Value t108202[] = {Value((num(t_50462) * 0.8))}; call(G.sin2_709, undefined, t108202, uint32_t(1)); }))))); }), listed({Value(0.035), Value((-0.4))}), listed({Value(0.07), Value((-0.42))}), Value(1.0), listed({listed({({ const Value t108204[] = {Value(0.17), Value(0.1), u_50463}; call(G.mix3_718, undefined, t108204, uint32_t(3)); }), Value(0.0)}), listed({({ const Value t108205[] = {Value((-0.03)), Value((-0.09)), u_50463}; call(G.mix3_718, undefined, t108205, uint32_t(3)); }), Value(0.0)})}), Value((0.05 * num(({ const Value t108206[] = {Value((num(t_50462) * 0.3))}; call(G.sin2_709, undefined, t108206, uint32_t(1)); }))))});
}
// lotus 22296
Value w7566(const Call& c) { Globals& G = *now_; (void)c;     Value t_50511 = c[0]; 
return made(SHAPE(1328), {Value(0.13), Value(0.0), listed({Value(0.32), Value((-0.4))}), listed({Value(0.24), Value((-0.4))}), listed({listed({Value(0.18), Value(0.04)}), listed({Value(0.3), Value(0.04)})}), Value((0.02 * num(({ const Value t108285[] = {t_50511}; call(G.sin2_709, undefined, t108285, uint32_t(1)); }))))});
}
// trumpet 22328
Value w7580(const Call& c) { Globals& G = *now_; (void)c;     Value t_50531 = c[0]; 
return made(SHAPE(1332), {listed({Value(0.32), Value((0.1 + (0.01 * num(({ const Value t108330[] = {Value((num(t_50531) * 12.0))}; call(G.sin2_709, undefined, t108330, uint32_t(1)); })))))}), listed({Value(0.28), Value(0.06)}), Value((-0.06)), Value((-0.08))});
}
// trundle 22431
Value w7649(const Call& c) { Globals& G = *now_; (void)c;     Value t_50606 = c[0]; 
return made(SHAPE(1326), {Value(0.42), Value(0.84), listed({Value(0.4), Value(((-0.4) + (0.03 * num(({ const Value t108450[] = {Value((num(t_50606) * 6.0))}; call(G.sin2_709, undefined, t108450, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.42))}), Value((-0.1))});
}
// dome 25958
Value w7705(const Call& c) { (void)c;     Value s2_50845 = c[0]; 
Value n3_50846 = ({ const Value t108843 = ({ const Value t108842 = ({ const Value t108840 = s2_50845; ({ const Value t108841[] = {regex(TX(6440), "g")}; invoke(t108840, NM(1027), SITE(72605), t108841, uint32_t(1)); }); }); truthy(t108842) ? t108842 : Value(array()); }); ({ const Value t108844[] = {global(NM(1025), SITE(72606))}; invoke(t108843, NM(41), SITE(72607), t108844, uint32_t(1)); }); }); Value l_50847 = Value(array());
{ double i_50852 = 0.0;
for (; ({ double t108846 = (i_50852 + 1.0); less(Value(t108846), lengthOf(n3_50846, SITE(72608)), 0); }); (void)(i_50852 = (i_50852 + 2.0))) {
if (less(element(n3_50846, (i_50852 + 1.0)), Value((-0.005)), 1)) {
(void)({ const Value t108847 = l_50847; ({ const Value t108848[] = {listed({element(n3_50846, i_50852), element(n3_50846, (i_50852 + 1.0))})}; invoke(t108847, NM(5), SITE(72609), t108848, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(l_50847, SITE(72610)))) {
return listed({Value(0.0), Value(0.0), Value(0.2)});
}
Value a2_50848 = ({ const Value t108849 = l_50847; ({ const Value t108850[] = {Value(function(w7706, "", 1, {}, 2))}; invoke(t108849, NM(41), SITE(72611), t108850, uint32_t(1)); }); }); Value b_50849 = ({ const Value t108851 = l_50847; ({ const Value t108852[] = {Value(function(w7707, "", 1, {}, 2))}; invoke(t108851, NM(41), SITE(72612), t108852, uint32_t(1)); }); }); double X_50850 = (num(({ Value t108857 = ({ const Value t108853 = global(NM(39), SITE(72613)); ({ Arr* t108854 = array(1); spread(t108854, a2_50848); const Value t108854r = invoke(t108853, NM(259), SITE(72614), t108854->a, uint32_t(t108854->n)); keep(t108854); t108854r; }); }); add(t108857, ({ const Value t108855 = global(NM(39), SITE(72615)); ({ Arr* t108856 = array(1); spread(t108856, a2_50848); const Value t108856r = invoke(t108855, NM(260), SITE(72616), t108856->a, uint32_t(t108856->n)); keep(t108856); t108856r; }); })); })) / 2.0); double Y_50851 = (num(({ Value t108862 = ({ const Value t108858 = global(NM(39), SITE(72617)); ({ Arr* t108859 = array(1); spread(t108859, b_50849); const Value t108859r = invoke(t108858, NM(259), SITE(72618), t108859->a, uint32_t(t108859->n)); keep(t108859); t108859r; }); }); add(t108862, ({ const Value t108860 = global(NM(39), SITE(72619)); ({ Arr* t108861 = array(1); spread(t108861, b_50849); const Value t108861r = invoke(t108860, NM(260), SITE(72620), t108861->a, uint32_t(t108861->n)); keep(t108861); t108861r; }); })); })) / 2.0);
return listed({Value(X_50850), Value(Y_50851), Value(((num(({ const Value t108863 = global(NM(39), SITE(72621)); ({ Arr* t108864 = array(1); spread(t108864, ({ const Value t108865 = l_50847; ({ const Value t108866[] = {Value(function(w7708, "", 1, {Value(X_50850), Value(Y_50851)}, 2))}; invoke(t108865, NM(41), SITE(72622), t108866, uint32_t(1)); }); })); const Value t108864r = invoke(t108863, NM(260), SITE(72623), t108864->a, uint32_t(t108864->n)); keep(t108864); t108864r; }); })) * 0.9) + 0.012))});
}
// slope 26593
Value w7770(const Call& c) { Globals& G = *now_; (void)c;     Value d_51112 = c[0]; Value u_51113 = c[1]; 
return Value(std::atan(({ Value t109375 = ({ const Value t109373[] = {add(d_51112, Value(0.5)), u_51113}; call(G.lat_868, undefined, t109373, uint32_t(2)); }); (num(t109375) - num(({ const Value t109374[] = {Value((num(d_51112) - 0.5)), u_51113}; call(G.lat_868, undefined, t109374, uint32_t(2)); }))); })));
}
// q 26772
Value w7787(const Call& c) { Globals& G = *now_; (void)c;     Value l_51175 = c[0]; Value a2_51176 = restArgs(c, 1); 
return element(l_51175, std::floor(({ Value t109490 = ({ Arr* t109489 = array(1); spread(t109489, a2_51176); const Value t109489r = call(G.hash_29, undefined, t109489->a, uint32_t(t109489->n)); keep(t109489); t109489r; }); (num(t109490) * num(lengthOf(l_51175, SITE(73084)))); })));
}
// function 28622
Value w7933(const Call& c) { (void)c;   const Value X_51676 = c.fn->held_()[0]; const Value S37_51671 = c.fn->held_()[1];  Value a2_51682 = c[0]; Value i_51683 = c[1]; 
(void)({ const double t111542 = (less(element(X_51676, i_51683), Value(0.0), 0) ? 1.0 : (-1.0)); set(a2_51682, NM(96), Value(t111542), SITE(74858)); t111542; });
(void)({ const Value t111544 = ({ const Value t111543 = TX(1157); set(a2_51682, NM(95), t111543, SITE(74859)); t111543; }); set(a2_51682, NM(438), t111544, SITE(74860)); t111544; });
return ({ const Value t111545 = S37_51671; ({ const Value t111546[] = {TX(1035), get(a2_51682, NM(0), SITE(74861)), add(get(a2_51682, NM(88), SITE(74862)), Value(0.02)), made(SHAPE(183), {TX(6465)})}; invoke(t111545, NM(909), SITE(74863), t111546, uint32_t(4)); }); });
}
// group2 29820
Value w7942(const Call& c) { (void)c;     Value S37_51701 = c[0]; Value who4_51702 = c[1]; Value n3_51703 = c[2]; Value t111580 = c[3]; if (t111580.undef()) t111580 = TX(35); Value from3_51704 = t111580; Value t111581 = c[4]; if (t111581.undef()) t111581 = Value(0.9); Value gap3_51705 = t111581; 
return ({ const Value t111582 = global(NM(136), SITE(74886)); ({ const Value t111583[] = {made(SHAPE(10), {n3_51703}), Value(function(w7943, "", 2, {S37_51701, who4_51702, from3_51704, gap3_51705}, 2))}; invoke(t111582, NM(80), SITE(74887), t111583, uint32_t(2)); }); });
}
// function 33281
Value w8030(const Call& c) { (void)c;   const Value q2_51946 = c.fn->held_()[0]; const Value S37_51937 = c.fn->held_()[1];   
return ({ const Value t113238 = ({ const Value t113237 = ({ const Value t113235 = q2_51946; ({ const Value t113236[] = {Value(function(w8031, "", 1, {}, 2))}; invoke(t113235, NM(276), SITE(76065), t113236, uint32_t(1)); }); }); truthy(t113237) ? t113237 : get(get(S37_51937, NM(921), SITE(76066)), NM(766), SITE(76067)); }); truthy(t113238) ? t113238 : Value(less(get(get(S37_51937, NM(921), SITE(76068)), NM(929), SITE(76069)), Value(0.6), 1)); });
}
// function 35067
Value w8174(const Call& c) { (void)c;     Value S37_52400 = c[0]; 
return get(S37_52400, NM(271), SITE(77565));
}
// covered 35129
Value w8196(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_52465 = c[0]; Value z_52466 = c[1]; Value half5_52467 = c[2]; 
Value E2_52468 = get(self, NM(785), SITE(77744));
if ((!truthy(E2_52468) || equal(get(get(self, NM(911), SITE(77745)), NM(9), SITE(77746)), TX(18)))) {
return Value((truthy(({ const Value t115186 = ({ const Value t115185 = get(self, NM(827), SITE(77754)); !truthy(t115185) ? t115185 : E2_52468; }); !truthy(t115186) ? t115186 : Value(less(z_52466, get(get(self, NM(827), SITE(77755)), NM(88), SITE(77756)), 1)); })) ? (num(({ const Value t115183 = self; ({ const Value t115184[] = {x_52465, z_52466, half5_52467, get(get(self, NM(827), SITE(77747)), NM(0), SITE(77748)), get(get(self, NM(827), SITE(77749)), NM(88), SITE(77750)), Value((num(get(get(self, NM(827), SITE(77751)), NM(11), SITE(77752))) / 2.0))}; invoke(t115183, NM(1368), SITE(77753), t115184, uint32_t(6)); }); })) * 0.6) : 0.0));
}
Value c2_52469 = Value(0.0);
if (less(z_52466, Value(18.2), 1)) {
{ double q2_52470 = (-2.0);
for (; (q2_52470 < 3.0); (q2_52470 = (q2_52470 + 1.0))) {
(void)(c2_52469 = ({ const Value t115188[] = {c2_52469, ({ const Value t115189 = self; ({ const Value t115190[] = {x_52465, z_52466, half5_52467, Value((q2_52470 * 6.6)), Value(18.2), Value(0.5)}; invoke(t115189, NM(1368), SITE(77757), t115190, uint32_t(6)); }); })}; call(G.max8_1023, undefined, t115188, uint32_t(2)); }));
} }
}
if (truthy(({ const Value t115191 = get(self, NM(827), SITE(77758)); !truthy(t115191) ? t115191 : Value(less(z_52466, get(get(self, NM(827), SITE(77759)), NM(88), SITE(77760)), 1)); }))) {
(void)(c2_52469 = ({ const Value t115192[] = {c2_52469, Value((0.6 * num(({ const Value t115193 = self; ({ const Value t115194[] = {x_52465, z_52466, half5_52467, get(get(self, NM(827), SITE(77761)), NM(0), SITE(77762)), get(get(self, NM(827), SITE(77763)), NM(88), SITE(77764)), Value(((num(get(get(self, NM(827), SITE(77765)), NM(11), SITE(77766))) / 2.0) - 0.3))}; invoke(t115193, NM(1368), SITE(77767), t115194, uint32_t(6)); }); }))))}; call(G.max8_1023, undefined, t115192, uint32_t(2)); }));
}
return c2_52469;
}
// draw 35870
Value w8316(const Call& c) { (void)c;   const Value K_53196 = c.fn->held_()[0]; const Value g_53197 = c.fn->held_()[1];   
return f1447(K_53196, g_53197);
}
// herd 37028
Value w8348(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_53383 = c[0]; Value dt_53384 = c[1]; Value s2_53385 = c[2]; Value v_53386 = c[3]; Value len_53387 = c[4]; Value cars6_53388 = c[5]; Value honk_53389 = c[6]; 
(void)({ const Value t117044 = g_53383; const Value t117046 = get(t117044, NM(104), SITE(79024)); const Value t117047 = add(t117046, dt_53384); set(t117044, NM(104), t117047, SITE(79025)); t117047; });
const Value t117048 = g_53383; needObject(t117048); Value K_53390 = get(t117048, NM(970), SITE(79026)); double d_53391 = ({ double t117050 = ({ Value t117049 = get(g_53383, NM(64), SITE(79027)); (num(t117049) - num(get(g_53383, NM(321), SITE(79028)))); }); (t117050 - num(add(s2_53385, Value((num(len_53387) / 2.0))))); });
if ((((std::fabs(d_53391) < 60.0) && (std::fabs(num(v_53386)) < 4.0)) || less(get(g_53383, NM(104), SITE(79029)), Value(150.0), 1))) {
(void)({ const bool t117051 = true; set(g_53383, NM(1948), Value(t117051), SITE(79030)); t117051; });
}
if (truthy(({ const Value t117052 = honk_53389; !truthy(t117052) ? t117052 : Value((std::fabs((num(get(g_53383, NM(64), SITE(79031))) - num(s2_53385))) < 160.0)); }))) {
(void)({ const bool t117054 = ({ const bool t117053 = true; set(g_53383, NM(1004), Value(t117053), SITE(79032)); t117053; }); set(g_53383, NM(1948), Value(t117054), SITE(79033)); t117054; });
}
if (truthy(get(g_53383, NM(1948), SITE(79034)))) {
(void)({ const Value t117055 = g_53383; const Value t117057 = get(t117055, NM(1949), SITE(79035)); const Value t117058 = add(t117057, Value((num(dt_53384) * (truthy(({ const Value t117059 = get(g_53383, NM(1004), SITE(79037)); !truthy(t117059) ? t117059 : honk_53389; })) ? 3.0 : (truthy(get(g_53383, NM(1004), SITE(79036))) ? 1.6 : 1.0))))); set(t117055, NM(1949), t117058, SITE(79038)); t117058; });
}
Value soon2_53392 = Value(function(w8349, "soon2", 2, {s2_53385, v_53386, len_53387, cars6_53388, self}, 2));
double left_53393 = 0.0; bool ours3_53394 = false; bool other2_53395 = false;
Value all6_53396 = get(g_53383, NM(168), SITE(79039));
for (Walk t117060(all6_53396); t117060.next();) { Value q2_53406 = t117060.now();
{
Value want_53407 = (equal(get(q2_53406, NM(1001), SITE(79045)), TX(6417)) ? get(q2_53406, NM(88), SITE(79040)) : ((equal(get(q2_53406, NM(1001), SITE(79043)), TX(2642)) || equal(get(q2_53406, NM(1001), SITE(79044)), TX(3125))) ? get(q2_53406, NM(906), SITE(79041)) : get(q2_53406, NM(863), SITE(79042)))); double lane3_53408 = (({ double t117064 = std::fabs(({ Value t117063 = get(q2_53406, NM(88), SITE(79047)); (num(t117063) - G.OURS2_1072); })); (t117064 < G.CLEAR_1075); }) ? 1.0 : (({ double t117062 = std::fabs(({ Value t117061 = get(q2_53406, NM(88), SITE(79046)); (num(t117061) - G.THEIRS_1073); })); (t117062 < G.CLEAR_1075); }) ? 2.0 : 0.0));
Value fast_53409 = Value(({ Value t117066 = get(K_53390, NM(93), SITE(79048)); (num(t117066) * (truthy(({ const bool t117065 = equal(get(q2_53406, NM(1001), SITE(79049)), TX(2642)); !t117065 ? Value(t117065) : get(g_53383, NM(1004), SITE(79050)); })) ? 2.1 : 1.0)); })); Value goal_53410 = want_53407;
if (((equal(get(q2_53406, NM(1001), SITE(79051)), TX(6417)) && ({ Value t117067 = get(g_53383, NM(104), SITE(79052)); less(t117067, get(q2_53406, NM(6), SITE(79053)), 1); })) && !truthy(get(g_53383, NM(1948), SITE(79054))))) {
(void)({ const Value t117068 = TX(1339); set(q2_53406, NM(1001), t117068, SITE(79055)); t117068; });
}
if ((equal(get(q2_53406, NM(1001), SITE(79056)), TX(1339)) && (std::fabs(({ Value t117069 = get(q2_53406, NM(88), SITE(79057)); (num(t117069) - num(get(q2_53406, NM(863), SITE(79058)))); })) < 0.15))) {
(void)({ const Value t117070 = TX(51); set(q2_53406, NM(1001), t117070, SITE(79059)); t117070; });
}
if (((({ Value t117071 = get(g_53383, NM(1949), SITE(79060)); less(t117071, get(q2_53406, NM(900), SITE(79061)), 1); }) && !equal(get(q2_53406, NM(1001), SITE(79062)), TX(3125))) && (!equal(get(q2_53406, NM(1001), SITE(79063)), TX(6417)) || less(get(g_53383, NM(80), SITE(79064)), Value(0.0), 0)))) {
(void)({ const Value t117072 = TX(2642); set(q2_53406, NM(1001), t117072, SITE(79065)); t117072; });
}
if ((equal(get(q2_53406, NM(1001), SITE(79066)), TX(2642)) && (std::fabs(({ Value t117073 = get(q2_53406, NM(88), SITE(79067)); (num(t117073) - num(get(q2_53406, NM(906), SITE(79068)))); })) < 0.2))) {
(void)({ const Value t117074 = TX(3125); set(q2_53406, NM(1001), t117074, SITE(79069)); t117074; });
}
Value a2_53411 = (({ double t117077 = std::fabs(({ Value t117076 = get(q2_53406, NM(88), SITE(79071)); (num(t117076) - G.OURS2_1072); })); (t117077 < (G.CLEAR_1075 + 1.2)); }) ? ({ const Value t117075[] = {get(q2_53406, NM(90), SITE(79070)), Value(true)}; call(soon2_53392, undefined, t117075, uint32_t(2)); }) : Value(99.0)); Value b_53412 = (({ double t117080 = std::fabs(({ Value t117079 = get(q2_53406, NM(88), SITE(79073)); (num(t117079) - G.THEIRS_1073); })); (t117080 < (G.CLEAR_1075 + 1.2)); }) ? ({ const Value t117078[] = {get(q2_53406, NM(90), SITE(79072)), Value(false)}; call(soon2_53392, undefined, t117078, uint32_t(2)); }) : Value(99.0));
(void)({ const double t117081 = 0.0; set(q2_53406, NM(2674), Value(t117081), SITE(79074)); t117081; });
if (truthy(({ const bool t117083 = (Jmin(num(a2_53411), num(b_53412)) < 2.4); !t117083 ? Value(t117083) : ({ const double t117082 = lane3_53408; truthy(t117082) ? Value(t117082) : get(q2_53406, NM(999), SITE(79075)); }); }))) {
{
(void)({ const double t117084 = 1.0; set(q2_53406, NM(2674), Value(t117084), SITE(79076)); t117084; });
(void)(fast_53409 = get(K_53390, NM(311), SITE(79077)));
if (!truthy(get(q2_53406, NM(999), SITE(79078)))) {
{
double T4_53417 = Jmin(num(a2_53411), num(b_53412));
(void)({ const Value t117089 = element(({ const Value t117087 = listed({Value((({ double t117085 = G.OURS2_1072; (t117085 - G.CLEAR_1075); }) - 0.6)), Value(G.MID_1076), Value((({ double t117086 = G.THEIRS_1073; (t117086 + G.CLEAR_1075); }) + 0.5))}); ({ const Value t117088[] = {Value(function(w8352, "", 2, {q2_53406, a2_53411, b_53412, K_53390, Value(T4_53417)}, 2))}; invoke(t117087, NM(21), SITE(79079), t117088, uint32_t(1)); }); }), 0.0); set(q2_53406, NM(484), t117089, SITE(79080)); t117089; });
}
}
(void)(goal_53410 = get(q2_53406, NM(484), SITE(79081)));
(void)({ const double t117090 = 1.6; set(q2_53406, NM(999), Value(t117090), SITE(79082)); t117090; });
}
} else {
if (truthy(get(q2_53406, NM(999), SITE(79083)))) {
(void)(goal_53410 = get(q2_53406, NM(88), SITE(79084)));
} else {
if (({ Value t117091 = goal_53410; !equal(t117091, get(q2_53406, NM(88), SITE(79085))); })) {
{
double into2_53422 = (({ Value t117092 = goal_53410; less(t117092, get(q2_53406, NM(88), SITE(79086)), 1); }) ? 1.0 : (-1.0)); double stop1_53423 = ({ double t117093 = G.OURS2_1072; (t117093 - (into2_53422 * (G.CLEAR_1075 + 0.4))); }); double stop2_53424 = ({ double t117094 = G.THEIRS_1073; (t117094 - (into2_53422 * (G.CLEAR_1075 + 0.1))); });
if (!truthy(lane3_53408)) {
{
if (((((((num(get(q2_53406, NM(88), SITE(79087))) - stop1_53423) * into2_53422) <= 0.05) && (((num(goal_53410) - stop1_53423) * into2_53422) > 0.0)) && (std::fabs((num(get(q2_53406, NM(88), SITE(79088))) - stop1_53423)) < 0.5)) && less(({ const Value t117095[] = {get(q2_53406, NM(90), SITE(79089)), Value(true)}; call(soon2_53392, undefined, t117095, uint32_t(2)); }), Value(6.0), 0))) {
(void)(goal_53410 = get(q2_53406, NM(88), SITE(79090)));
}
if ((((into2_53422 < 0.0) && (std::fabs((num(get(q2_53406, NM(88), SITE(79091))) - stop2_53424)) < 0.5)) && less(({ const Value t117096[] = {get(q2_53406, NM(90), SITE(79092)), Value(false)}; call(soon2_53392, undefined, t117096, uint32_t(2)); }), Value(6.0), 0))) {
(void)(goal_53410 = get(q2_53406, NM(88), SITE(79093)));
}
}
}
}
}
}
}
(void)({ const double t117098 = Jmax(0.0, (num(({ const Value t117097 = get(q2_53406, NM(999), SITE(79094)); truthy(t117097) ? t117097 : Value(0.0); })) - num(dt_53384))); set(q2_53406, NM(999), Value(t117098), SITE(79095)); t117098; });
double dz_53413 = ({ Value t117099 = goal_53410; (num(t117099) - num(get(q2_53406, NM(88), SITE(79096)))); }); double st4_53414 = Jmin(std::fabs(dz_53413), (({ Value t117100 = fast_53409; (num(t117100) * (truthy(get(q2_53406, NM(2674), SITE(79097))) ? 1.0 : 0.72)); }) * num(dt_53384)));
(void)({ const Value t117101 = q2_53406; const Value t117103 = get(t117101, NM(88), SITE(79098)); const Value t117104 = add(t117103, Value((Jsign(dz_53413) * st4_53414))); set(t117101, NM(88), t117104, SITE(79099)); t117104; });
bool on13_53415 = (st4_53414 > 0.00001);
if (on13_53415) {
{
double x_53425 = (truthy(get(q2_53406, NM(2674), SITE(79100))) ? (0.35 * st4_53414) : (0.9 * st4_53414));
(void)({ const Value t117105 = q2_53406; const Value t117107 = get(t117105, NM(90), SITE(79101)); const Value t117108 = add(t117107, Value((num(get(q2_53406, NM(96), SITE(79102))) * x_53425))); set(t117105, NM(90), t117108, SITE(79103)); t117108; });
(void)({ const Value t117109 = q2_53406; const Value t117111 = get(t117109, NM(200), SITE(79104)); const Value t117112 = add(t117111, Value((st4_53414 + x_53425))); set(t117109, NM(200), t117112, SITE(79105)); t117112; });
(void)({ const Value t117115 = ({ const Value t117114 = get(q2_53406, NM(2674), SITE(79106)); truthy(t117114) ? t117114 : ({ const Value t117113 = get(g_53383, NM(1004), SITE(79107)); !truthy(t117113) ? t117113 : get(K_53390, NM(1002), SITE(79108)); }); }); set(q2_53406, NM(311), t117115, SITE(79109)); t117115; });
}
}
(void)({ const double t117117 = (truthy(({ const bool t117116 = on13_53415; !t117116 ? Value(t117116) : dt_53384; })) ? (st4_53414 / num(dt_53384)) : 0.0); set(q2_53406, NM(150), Value(t117117), SITE(79110)); t117117; });
(void)({ const bool t117118 = on13_53415; set(q2_53406, NM(81), Value(t117118), SITE(79111)); t117118; });
(void)({ const double t117121 = (truthy(get(q2_53406, NM(2674), SITE(79114))) ? Jmin(1.0, num(({ Value t117119 = get(q2_53406, NM(616), SITE(79112)); add(t117119, Value((num(dt_53384) * 7.0))); }))) : Jmax(0.0, ({ Value t117120 = get(q2_53406, NM(616), SITE(79113)); (num(t117120) - (num(dt_53384) * 4.0)); }))); set(q2_53406, NM(616), Value(t117121), SITE(79115)); t117121; });
if (!equal(get(q2_53406, NM(1001), SITE(79116)), TX(3125))) {
(left_53393 = (left_53393 + 1.0));
}

if (f8353(G.OURS2_1072, q2_53406)) {
(void)(ours3_53394 = true);
}
if (f8353(G.THEIRS_1073, q2_53406)) {
(void)(other2_53395 = true);
}
}
}
if (truthy(get(g_53383, NM(1639), SITE(79117)))) {
{
Value m3_53427 = get(g_53383, NM(1639), SITE(79118)); double last3_53428 = (num(({ const Value t117122 = global(NM(39), SITE(79119)); ({ Arr* t117123 = array(1); spread(t117123, ({ const Value t117124 = all6_53396; ({ const Value t117125[] = {Value(function(w8354, "", 1, {}, 2))}; invoke(t117124, NM(41), SITE(79120), t117125, uint32_t(1)); }); })); const Value t117123r = invoke(t117122, NM(259), SITE(79121), t117123->a, uint32_t(t117123->n)); keep(t117123); t117123r; }); })) - 1.6); Value z_53429 = (truthy(get(g_53383, NM(1948), SITE(79126))) ? ({ const Value t117126[] = {Value((num(({ const Value t117127 = global(NM(39), SITE(79122)); ({ Arr* t117128 = array(1); spread(t117128, ({ const Value t117129 = all6_53396; ({ const Value t117130[] = {Value(function(w8355, "", 1, {}, 2))}; invoke(t117129, NM(41), SITE(79123), t117130, uint32_t(1)); }); })); const Value t117128r = invoke(t117127, NM(259), SITE(79124), t117128->a, uint32_t(t117128->n)); keep(t117128); t117128r; }); })) - 0.8)), Value(25.6), Value(40.0)}; call(G.clamp_25, undefined, t117126, uint32_t(3)); }) : get(m3_53427, NM(88), SITE(79125))); Value zz_53430 = ((({ double t117131 = std::fabs((num(z_53429) - G.OURS2_1072)); (t117131 < G.CLEAR_1075); }) && less(({ const Value t117132[] = {Value(last3_53428), Value(true)}; call(soon2_53392, undefined, t117132, uint32_t(2)); }), Value(6.0), 0)) ? Value(26.6) : z_53429); Value dz_53431 = ({ const Value t117133[] = {Value((num(zz_53430) - num(get(m3_53427, NM(88), SITE(79127))))), Value(((-3.0) * num(dt_53384))), Value((3.0 * num(dt_53384)))}; call(G.clamp_25, undefined, t117133, uint32_t(3)); }); Value dx_53432 = ({ const Value t117134[] = {Value((last3_53428 - num(get(m3_53427, NM(90), SITE(79128))))), Value(((-1.4) * num(dt_53384))), Value((1.4 * num(dt_53384)))}; call(G.clamp_25, undefined, t117134, uint32_t(3)); });
(void)({ const Value t117135 = m3_53427; const Value t117137 = get(t117135, NM(88), SITE(79129)); const Value t117138 = add(t117137, dz_53431); set(t117135, NM(88), t117138, SITE(79130)); t117138; });
(void)({ const Value t117139 = m3_53427; const Value t117141 = get(t117139, NM(90), SITE(79131)); const Value t117142 = add(t117141, dx_53432); set(t117139, NM(90), t117142, SITE(79132)); t117142; });
(void)({ const Value t117143 = m3_53427; const Value t117145 = get(t117143, NM(200), SITE(79133)); const Value t117146 = add(t117145, Value((std::fabs(num(dz_53431)) + std::fabs(num(dx_53432))))); set(t117143, NM(200), t117146, SITE(79134)); t117146; });
(void)({ const bool t117147 = ((std::fabs(num(dz_53431)) + std::fabs(num(dx_53432))) > (0.2 * num(dt_53384))); set(m3_53427, NM(81), Value(t117147), SITE(79135)); t117147; });
if ((std::fabs(({ Value t117148 = get(m3_53427, NM(88), SITE(79136)); (num(t117148) - G.OURS2_1072); })) < 1.8)) {
(void)(ours3_53394 = true);
}
}
}
(void)({ const double t117149 = left_53393; set(g_53383, NM(37), Value(t117149), SITE(79137)); t117149; });
(void)({ const bool t117150 = ours3_53394; set(g_53383, NM(85), Value(t117150), SITE(79138)); t117150; });
(void)({ const bool t117151 = other2_53395; set(g_53383, NM(1574), Value(t117151), SITE(79139)); t117151; });
if (!truthy(left_53393)) {
(void)({ const bool t117152 = true; set(g_53383, NM(450), Value(t117152), SITE(79140)); t117152; });
}
return undefined;
}
// boxjack 43255
Value w8496(const Call& c) { Globals& G = *now_; (void)c;      
return G.boxjack_1364;
}
// function 43394
Value w8561(const Call& c) { (void)c;     Value i_53920 = c[0]; 
return Value(equal(get(i_53920, NM(9), SITE(79719)), TX(44)));
}
// gaps 43747
Value w8637(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_54315 = c[0]; Value k_54316 = c[1]; 
return ({ const Value t118896 = self; ({ const Value t118897[] = {get(self, NM(614), SITE(80009)), add(Value((num(j_54315) * 16.0)), k_54316), Value(function(w8638, "", 0, {j_54315, k_54316, self}, 2)), Value(700.0)}; invoke(t118896, NM(619), SITE(80010), t118897, uint32_t(4)); }); });
}
// cas 44040
Value w8662(const Call& c) { Globals& G = *now_; (void)c;     Value W8_54439 = c[0]; Value seed2_54440 = c[1]; Value r_54441 = c[2]; 
Value l_54442 = Value(array()); double foot7_54443 = 0.16;
double at14_54444 = (num(W8_54439) * num(({ const Value t119035[] = {Value(0.05), Value(0.12)}; call(r_54441, undefined, t119035, uint32_t(2)); })));
while (({ double t119036 = at14_54444; (t119036 < (num(W8_54439) * 0.9)); })) {
{
double g_54445 = ({ double t119039 = Jpow(num(({ const Value t119037[] = {Value(0.35), Value(1.5)}; call(r_54441, undefined, t119037, uint32_t(2)); })), 1.3); Jmin(t119039, ({ double t119038 = (num(W8_54439) * 0.93); (t119038 - at14_54444); })); }); Value k_54446 = ({ const Value t119040[] = {Value(0.45), Value(1.0)}; call(r_54441, undefined, t119040, uint32_t(2)); }); Value up6_54447 = ({ const Value t119041[] = {Value((-0.03)), Value(0.16)}; call(r_54441, undefined, t119041, uint32_t(2)); });
if ((g_54445 < 0.16)) {
break;
}
(void)({ const Value t119042[] = {l_54442, r_54441, Value(at14_54444), Value((at14_54444 + g_54445)), add(Value(foot7_54443), up6_54447), Value(({ Value t119044 = ({ const Value t119043[] = {Value(0.15), Value(0.24)}; call(r_54441, undefined, t119043, uint32_t(2)); }); (num(t119044) * (0.7 + (0.4 * num(k_54446)))); })), Value((std::ceil((g_54445 * 8.0)) + 3.0))}; call(G.bank2_1230, undefined, t119042, uint32_t(7)); });
double n3_54448 = (1.0 + double(i32((g_54445 * num(({ const Value t119045[] = {Value(1.0), Value(2.4)}; call(r_54441, undefined, t119045, uint32_t(2)); })))) | i32(0.0)));
{ double i_54449 = 0.0;
for (; (i_54449 < n3_54448); (i_54449 = (i_54449 + 1.0))) {
{
double x_54450 = ({ double t119050 = at14_54444; (t119050 + (g_54445 * num(({ const Value t119047[] = {Value((num(({ double t119049 = i_54449; add(Value(t119049), ({ const Value t119048[] = {Value(0.2), Value(0.8)}; call(r_54441, undefined, t119048, uint32_t(2)); })); })) / n3_54448)), Value(0.12), Value(0.88)}; call(G.clamp_25, undefined, t119047, uint32_t(3)); })))); }); double t_54451 = (Jpow(num(({ const Value t119051[] = {Value(0.2), Value(0.62)}; call(r_54441, undefined, t119051, uint32_t(2)); })), 1.2) * num(k_54446)); double wa_54452 = Jmin((g_54445 * 0.42), num(({ Value t119054 = ({ const Value t119052[] = {Value(0.09), Value(0.16)}; call(r_54441, undefined, t119052, uint32_t(2)); }); add(t119054, Value((t_54451 * num(({ const Value t119053[] = {Value(0.14), Value(0.26)}; call(r_54441, undefined, t119053, uint32_t(2)); }))))); })));
(void)({ Value t119058 = ({ const Value t119055[] = {W8_54439, Value(x_54450), Value(wa_54452)}; call(G.within_1229, undefined, t119055, uint32_t(3)); }); Value t119059 = add(Value(foot7_54443), up6_54447); Value t119060 = ({ const Value t119056[] = {Value(1.8), Value(3.2)}; call(r_54441, undefined, t119056, uint32_t(2)); }); f1655(l_54442, r_54441, t119058, t119059, Value(t_54451), wa_54452, t119060, ({ const Value t119057[] = {Value((-0.34)), Value((-0.05))}; call(r_54441, undefined, t119057, uint32_t(2)); }), undefined); });
}
} }
if (less(call(r_54441, undefined, nullptr, uint32_t(0)), Value(0.5), 0)) {
(void)({ const Value t119061 = l_54442; ({ const Value t119062[] = {listed({({ double t119064 = (at14_54444 + g_54445); add(Value(t119064), ({ const Value t119063[] = {Value(0.03), Value(0.1)}; call(r_54441, undefined, t119063, uint32_t(2)); })); }), ({ Value t119066 = add(Value(foot7_54443), up6_54447); add(t119066, ({ const Value t119065[] = {Value(0.02), Value(0.12)}; call(r_54441, undefined, t119065, uint32_t(2)); })); }), Value(0.0), ({ const Value t119067[] = {Value(0.02), Value(0.04)}; call(r_54441, undefined, t119067, uint32_t(2)); })})}; invoke(t119061, NM(5), SITE(80044), t119062, uint32_t(1)); }); });
}
(void)(at14_54444 = ({ double t119069 = at14_54444; (t119069 + (g_54445 + Jpow(num(({ const Value t119068[] = {Value(0.05), Value(0.7)}; call(r_54441, undefined, t119068, uint32_t(2)); })), 1.4))); }));
}
}
return listed({l_54442, made(SHAPE(1472), {Value(3.0), Value(6.0), Value(0.012), Value(0.06), Value(1.3)}), made(SHAPE(1473), {Value(0.12), Value(0.6), Value(0.42), Value(0.5), Value(0.5), Value(0.05)})});
}
// tick 46932
Value w8842(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_55607 = c[0]; Value here3_55608 = c[1]; 
(void)({ const Value t122163 = ({ Value t122162 = ({ const Value t122159 = get(self, NM(1731), SITE(82267)); truthy(t122159) ? t122159 : Value(0.0); }); add(t122162, Value((num(dt_55607) * num(({ const Value t122160[] = {Value(0.45), Value(1.35), ({ const Value t122161[] = {get(here3_55608, NM(83), SITE(82268)), Value(0.1), Value(0.85)}; call(G.ease_28, undefined, t122161, uint32_t(3)); })}; call(G.mix_26, undefined, t122160, uint32_t(3)); }))))); }); set(self, NM(1731), t122163, SITE(82269)); t122163; });
return undefined;
}
// held 47309
Value w8876(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_55838 = c[0]; Value x_55839 = c[1]; Value y_55840 = c[2]; Value m3_55841 = c[3]; Value o_55842 = c[4]; 
(void)({ const Value t122675 = get(self, NM(1023), SITE(82730)); ({ const Value t122676[] = {K_55838, x_55839, y_55840, m3_55841, o_55842}; invoke(t122675, NM(1427), SITE(82731), t122676, uint32_t(5)); }); });
return undefined;
}
// function 49285
Value w9089(const Call& c) { (void)c;     Value n3_57153 = c[0]; 
return made(SHAPE(73), {Value((2.44 + (num(n3_57153) * 0.228))), Value(1.02)});
}
// soilOf2 49319
Value w9094(const Call& c) { Globals& G = *now_; (void)c;     Value land_57157 = c[0]; Value region2_57158 = c[1]; 
return ({ Value t125370; t125370 = ({ const Value t125371 = element(G.SOIL_1435, land_57157); if (t125371.none()) goto L125369; element(t125371, region2_57158); }); L125369: t125370; });
}
// mixc 50493
Value w9131(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57399 = c[0]; Value b_57400 = c[1]; Value t_57401 = c[2]; 
return listed({({ const Value t125781[] = {element(a2_57399, 0.0), element(b_57400, 0.0), t_57401}; call(G.mix_26, undefined, t125781, uint32_t(3)); }), ({ const Value t125782[] = {element(a2_57399, 1.0), element(b_57400, 1.0), t_57401}; call(G.mix_26, undefined, t125782, uint32_t(3)); }), ({ const Value t125783[] = {element(a2_57399, 2.0), element(b_57400, 2.0), t_57401}; call(G.mix_26, undefined, t125783, uint32_t(3)); })});
}
// seen2 51604
bool f9200(Value q2_57727, Value tall2_57728, Value tan_57723) { 
double top2_57729 = (-9.0);
{ double p_57730 = 50.0;
for (; ({ double t126500 = p_57730; (t126500 < (num(q2_57727) - 1.0)); }); (void)(p_57730 = (p_57730 * 1.05))) {
(void)(top2_57729 = ({ double t126502 = top2_57729; Jmax(t126502, num(({ const Value t126501[] = {Value(p_57730)}; call(tan_57723, undefined, t126501, uint32_t(1)); }))); }));
} }
return ({ Value t126505 = ({ const Value t126503[] = {q2_57727}; call(tan_57723, undefined, t126503, uint32_t(1)); }); less(t126505, Value(({ double t126504 = top2_57729; (t126504 - ((0.06 * num(tall2_57728)) / num(q2_57727))); })), 3); });
}
// at14 51694
Value f9208(double i_57792, double d_57793, double n3_57789, double w_57790, Value s2_57786) { Globals& G = *now_; 
double u_57794 = (i_57792 / n3_57789); double y_57795 = (0.055 + (0.93 * Jpow(u_57794, 0.93)));
return listed({Value(((w_57790 * Jpow((1.0 - u_57794), 0.86)) * (0.78 + (0.44 * num(({ const Value t126621[] = {s2_57786, Value(i_57792), Value(d_57793)}; call(G.hash_29, undefined, t126621, uint32_t(3)); })))))), Value(y_57795)});
}
// cypress 56101
Value w9251(const Call& c) { Globals& G = *now_; (void)c;     Value P14_57997 = c[0]; Value a2_57998 = c[1]; Value b_57999 = c[2]; Value h4_58000 = c[3]; Value t126993 = c[4]; if (t126993.undef()) t126993 = Value(0.0); Value n3_58001 = t126993; 
double w_58002 = (num(h4_58000) * (0.085 + (0.02 * double(i32(num(n3_58001)) & i32(1.0))))); double N8_58003 = (((num(h4_58000) * num(get(P14_57997, NM(200), SITE(85675)))) > 40.0) ? 14.0 : 6.0); Value L__58005 = Value(array()); Value R__58006 = Value(array());
{ double e_58008 = 0.0;
for (; (e_58008 <= N8_58003); (e_58008 = (e_58008 + 1.0))) {
{
double u_58009 = (e_58008 / N8_58003);
(void)({ const Value t126995 = L__58005; ({ const Value t126996[] = {listed({Value((num(a2_57998) - f9252(u_58009, w_58002, n3_58001))), add(b_57999, Value((num(h4_58000) * u_58009)))})}; invoke(t126995, NM(5), SITE(85676), t126996, uint32_t(1)); }); });
(void)({ const Value t126997 = R__58006; ({ const Value t126998[] = {listed({add(a2_57998, Value((f9252(u_58009, w_58002, n3_58001) * 0.97))), add(b_57999, Value((num(h4_58000) * u_58009)))})}; invoke(t126997, NM(956), SITE(85677), t126998, uint32_t(1)); }); });
}
} }
(void)({ const Value t126999 = P14_57997; ({ const Value t127000[] = {Value((num(a2_57998) - 0.16)), Value((num(b_57999) - 0.2)), Value(0.32), Value((num(h4_58000) * 0.06)), listed({Value(92.0), Value(74.0), Value(58.0)}), Value(false)}; invoke(t126999, NM(212), SITE(85678), t127000, uint32_t(6)); }); });
(void)({ const Value t127001 = P14_57997; ({ const Value t127002[] = {({ Arr* t127003 = array(2); spread(t127003, L__58005); spread(t127003, R__58006); Value{t127003}; }), ({ const Value t127004 = get(P14_57997, NM(970), SITE(85679)); ({ const Value t127005[] = {listed({Value(46.0), Value(66.0), Value(48.0)}), Value(0.4)}; invoke(t127004, NM(253), SITE(85680), t127005, uint32_t(2)); }); })}; invoke(t127001, NM(211), SITE(85681), t127002, uint32_t(2)); }); });
(void)({ const Value t127006 = P14_57997; ({ const Value t127007[] = {({ Arr* t127008 = array(3); t127008->push(listed({add(a2_57998, Value((w_58002 * 0.1))), add(b_57999, Value((num(h4_58000) * 0.97)))})); spread(t127008, R__58006); t127008->push(listed({add(a2_57998, Value((w_58002 * 0.1))), b_57999})); Value{t127008}; }), Value(0.16)}; invoke(t127006, NM(218), SITE(85682), t127007, uint32_t(2)); }); });
if ((N8_58003 > 6.0)) {
{
Value l_58010 = Value(array()); Value d_58011 = Value(array());
{ double e_58012 = 0.0;
for (; (e_58012 < 26.0); (e_58012 = (e_58012 + 1.0))) {
{
double u_58013 = (0.05 + ((0.84 * num(({ double t127011 = e_58012; add(Value(t127011), ({ const Value t127010[] = {n3_58001, Value(e_58012), Value(6.0)}; call(G.hash_29, undefined, t127010, uint32_t(3)); })); }))) / 26.0)); Value x_58014 = add(a2_57998, Value(({ double t127013 = (f9252(u_58013, w_58002, n3_58001) * 1.5); (t127013 * (num(({ const Value t127012[] = {n3_58001, Value(e_58012), Value(7.0)}; call(G.hash_29, undefined, t127012, uint32_t(3)); })) - 0.5)); }))); double s2_58015 = (w_58002 * (0.16 + (0.14 * num(({ const Value t127014[] = {n3_58001, Value(e_58012), Value(8.0)}; call(G.hash_29, undefined, t127014, uint32_t(3)); })))));
(void)({ const Value t127015 = (truthy(double(i32(e_58012) & i32(1.0))) ? l_58010 : d_58011); ({ const Value t127016[] = {listed({listed({Value((num(x_58014) - s2_58015)), add(b_57999, Value((num(h4_58000) * u_58013)))}), listed({x_58014, add(add(b_57999, Value((num(h4_58000) * u_58013))), Value((s2_58015 * 1.1)))}), listed({add(x_58014, Value(s2_58015)), Value((num(add(b_57999, Value((num(h4_58000) * u_58013)))) - (s2_58015 * 0.2)))})})}; invoke(t127015, NM(5), SITE(85683), t127016, uint32_t(1)); }); });
}
} }
(void)({ const Value t127017 = P14_57997; ({ const Value t127018[] = {d_58011, ({ const Value t127019 = get(P14_57997, NM(970), SITE(85684)); ({ const Value t127020[] = {listed({Value(18.0), Value(28.0), Value(22.0)}), Value(0.4)}; invoke(t127019, NM(198), SITE(85685), t127020, uint32_t(2)); }); }), Value(Jmax(0.7, (0.07 * num(get(P14_57997, NM(200), SITE(85686))))))}; invoke(t127017, NM(213), SITE(85687), t127018, uint32_t(3)); }); });
(void)({ const Value t127021 = P14_57997; ({ const Value t127022[] = {l_58010, ({ const Value t127023 = get(P14_57997, NM(970), SITE(85688)); ({ const Value t127024[] = {({ const Value t127025 = get(get(P14_57997, NM(970), SITE(85689)), NM(154), SITE(85690)); ({ const Value t127026[] = {listed({Value(84.0), Value(108.0), Value(76.0)})}; invoke(t127025, NM(237), SITE(85691), t127026, uint32_t(1)); }); }), Value(0.4)}; invoke(t127023, NM(198), SITE(85692), t127024, uint32_t(2)); }); }), Value(Jmax(0.7, (0.07 * num(get(P14_57997, NM(200), SITE(85693))))))}; invoke(t127021, NM(213), SITE(85694), t127022, uint32_t(3)); }); });
}
}
return undefined;
}
// function 56545
Value w9287(const Call& c) { (void)c;     const Value t127898 = listOf(c[0]); Value x_58316 = element(t127898, 0.0); Value y_58317 = element(t127898, 1.0); 
return listed({x_58316, y_58317});
}
// function 57025
Value w9338(const Call& c) { (void)c;     Value a2_58651 = c[0]; 
return listed({listed({a2_58651, Value((-2.9))}), listed({add(a2_58651, Value(0.04)), Value((-1.75))})});
}
// coyote 60127
Value w9638(const Call& c) { Globals& G = *now_; (void)c;     Value K_60056 = c[0]; Value q2_60057 = c[1]; Value T4_60058 = c[2]; 
Value howls_60059 = ({ const Value t132307[] = {K_60056, ({ const Value t132308 = T4_60058; ({ const Value t132309[] = {Value(5.0)}; invoke(t132308, NM(108), SITE(88938), t132309, uint32_t(1)); }); }), Value((-2.0)), Value((-6.0))}; call(G.night__1763, undefined, t132307, uint32_t(4)); });
(void)({ const Value t132310[] = {K_60056, howls_60059, Value(function(w9639, "", 0, {K_60056, q2_60057, T4_60058}, 2))}; call(G.shown_1764, undefined, t132310, uint32_t(3)); });
double span6_60060 = 70.0; double t_60061 = Jmod(num(({ double t132313 = (num(get(K_60056, NM(105), SITE(88939))) * 0.055); add(Value(t132313), ({ const Value t132311 = T4_60058; ({ const Value t132312[] = {Value(1.0)}; invoke(t132311, NM(108), SITE(88940), t132312, uint32_t(1)); }); })); })), 1.0); double go4_60062 = ((t_60061 < 0.4) ? ((t_60061 / 0.4) * 0.5) : ((t_60061 < 0.55) ? 0.5 : (0.5 + (((t_60061 - 0.55) / 0.45) * 0.5)))); bool on13_60063 = ((t_60061 < 0.4) || (t_60061 > 0.55)); double dir_60064 = (less(({ const Value t132314 = T4_60058; ({ const Value t132315[] = {Value(2.0)}; invoke(t132314, NM(108), SITE(88941), t132315, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value X_60065 = add(get(q2_60057, NM(64), SITE(88942)), Value(((dir_60064 * (go4_60062 - 0.5)) * span6_60060)));
(void)({ const Value t132316[] = {K_60056, Value((1.0 - num(howls_60059))), Value(function(w9640, "", 0, {K_60056, X_60065, q2_60057, Value(dir_60064), Value(on13_60063), Value(go4_60062), Value(span6_60060)}, 2))}; call(G.shown_1764, undefined, t132316, uint32_t(3)); });
return undefined;
}
// group5 60695
Value w9711(const Call& c) { (void)c;     Value l_60442 = c[0]; 
return ({ const Value t133167 = global(NM(2), SITE(89477)); ({ const Value t133168[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(481), {l_60442})}; invoke(t133167, NM(406), SITE(89478), t133168, uint32_t(2)); }); });
}
// function 61800
Value w9782(const Call& c) { Globals& G = *now_; (void)c;     Value e_60653 = c[0]; 
return ({ const Value t133506 = ({ const Value t133505[] = {e_60653}; call(G.warm7_1843, undefined, t133505, uint32_t(1)); }); !truthy(t133506) ? t133506 : Value(less(get(get(e_60653, NM(102), SITE(89701)), NM(84), SITE(89702)), Value(19.0), 1)); });
}
// rooted 62472
Value w9821(const Call& c) { (void)c;     Value K_60782 = c[0]; Value i_60783 = c[1]; Value draw4_60784 = c[2]; 
const Value t133661 = K_60782; needObject(t133661); Value c2_60785 = get(t133661, NM(110), SITE(89765)); double z_60786 = Jmax(53.0, (num(get(i_60783, NM(88), SITE(89766))) - 3.0));
(void)({ const Value t133662 = c2_60785; invoke(t133662, NM(54), SITE(89767), nullptr, uint32_t(0)); });
(void)({ const Value t133663 = c2_60785; invoke(t133663, NM(141), SITE(89768), nullptr, uint32_t(0)); });
(void)({ const Value t133664 = c2_60785; ({ const Value t133665[] = {Value((num(get(get(K_60782, NM(212), SITE(89769)), NM(0), SITE(89770))) - 60.0)), Value((num(get(get(K_60782, NM(212), SITE(89771)), NM(33), SITE(89772))) - 10.0))}; invoke(t133664, NM(148), SITE(89773), t133665, uint32_t(2)); }); });
{ double x_60787 = (num(get(get(K_60782, NM(212), SITE(89774)), NM(0), SITE(89775))) - 60.0);
for (; ({ double t133667 = x_60787; less(Value(t133667), add(get(K_60782, NM(272), SITE(89776)), Value(60.0)), 2); }); (void)(x_60787 = (x_60787 + 12.0))) {
{
Value X_60788 = ({ Value t133673 = get(K_60782, NM(64), SITE(89777)); add(t133673, Value(({ double t133672 = ({ double t133670 = x_60787; (t133670 - num(({ const Value t133668 = K_60782; ({ const Value t133669[] = {get(K_60782, NM(64), SITE(89778)), Value(z_60786)}; invoke(t133668, NM(268), SITE(89779), t133669, uint32_t(2)); }); }))); }); (t133672 / ({ Value t133671 = get(K_60782, NM(166), SITE(89780)); (num(t133671) / num(add(Value(z_60786), get(K_60782, NM(257), SITE(89781))))); })); }))); });
(void)({ const Value t133674 = c2_60785; ({ const Value t133675[] = {Value(x_60787), add(({ const Value t133676 = K_60782; ({ const Value t133677[] = {({ const Value t133678 = get(K_60782, NM(63), SITE(89782)); ({ const Value t133679[] = {X_60788, Value(z_60786)}; invoke(t133678, NM(6), SITE(89783), t133679, uint32_t(2)); }); }), Value(z_60786)}; invoke(t133676, NM(269), SITE(89784), t133677, uint32_t(2)); }); }), Value(1.0))}; invoke(t133674, NM(147), SITE(89785), t133675, uint32_t(2)); }); });
}
} }
(void)({ const Value t133680 = c2_60785; ({ const Value t133681[] = {add(get(K_60782, NM(272), SITE(89786)), Value(60.0)), Value((num(get(get(K_60782, NM(212), SITE(89787)), NM(33), SITE(89788))) - 10.0))}; invoke(t133680, NM(147), SITE(89789), t133681, uint32_t(2)); }); });
(void)({ const Value t133682 = c2_60785; invoke(t133682, NM(146), SITE(89790), nullptr, uint32_t(0)); });
(void)({ const Value t133683 = c2_60785; invoke(t133683, NM(262), SITE(89791), nullptr, uint32_t(0)); });
(void)call(draw4_60784, undefined, nullptr, uint32_t(0));
(void)({ const Value t133684 = c2_60785; invoke(t133684, NM(61), SITE(89792), nullptr, uint32_t(0)); });
return undefined;
}
// shade3 62514
Value w9826(const Call& c) { (void)c;     Value K_60827 = c[0]; Value P14_60828 = c[1]; Value l_60829 = c[2]; Value d_60830 = c[3]; Value al_60831 = c[4]; 
Value c2_60832 = get(K_60827, NM(110), SITE(89829));
(void)({ const Value t133756 = c2_60832; invoke(t133756, NM(54), SITE(89830), nullptr, uint32_t(0)); });
(void)({ const Value t133757 = P14_60828; ({ const Value t133758[] = {l_60829}; invoke(t133757, NM(210), SITE(89831), t133758, uint32_t(1)); }); });
(void)({ const Value t133759 = c2_60832; invoke(t133759, NM(262), SITE(89832), nullptr, uint32_t(0)); });
(void)({ const Value t133760 = P14_60828; ({ const Value t133761[] = {d_60830, al_60831}; invoke(t133760, NM(218), SITE(89833), t133761, uint32_t(2)); }); });
(void)({ const Value t133762 = c2_60832; invoke(t133762, NM(61), SITE(89834), nullptr, uint32_t(0)); });
return undefined;
}
// function 62592
Value w9837(const Call& c) { (void)c;   const double x_60884 = num(c.fn->held_()[0]); const double d_60883 = num(c.fn->held_()[1]);  const Value t133918 = listOf(c[0]); Value a2_60890 = element(t133918, 0.0); Value b_60891 = element(t133918, 1.0); 
return listed({Value((x_60884 + (num(a2_60890) * d_60883))), Value((num(b_60891) - 0.4))});
}
// orecarts 64829
Value w10072(const Call& c) { (void)c;     Value K_62282 = c[0]; Value q2_62283 = c[1]; Value T4_62284 = c[2]; 
Value P14_62285 = f92(K_62282, T4_62284, undefined);
(void)({ const Value t137638 = P14_62285; ({ const Value t137639[] = {listed({listed({listed({Value((-4.6)), Value(0.08)}), listed({Value(4.6), Value(0.08)})})}), listed({Value(120.0), Value(100.0), Value(86.0)}), Value(1.6)}; invoke(t137638, NM(213), SITE(92205), t137639, uint32_t(3)); }); });
{ double e_62286 = 0.0;
for (; (e_62286 < 3.0); (e_62286 = (e_62286 + 1.0))) {
{
double a2_62287 = ((-2.8) + (e_62286 * 2.3));
(void)({ const Value t137641 = P14_62285; ({ const Value t137642[] = {listed({listed({Value((a2_62287 - 0.9)), Value(0.5)}), listed({Value((a2_62287 - 1.0)), Value(1.4)}), listed({Value((a2_62287 + 1.0)), Value(1.4)}), listed({Value((a2_62287 + 0.9)), Value(0.5)})}), listed({Value(150.0), Value(92.0), Value(66.0)})}; invoke(t137641, NM(211), SITE(92206), t137642, uint32_t(2)); }); });
(void)({ const Value t137643 = P14_62285; ({ const Value t137644[] = {listed({listed({Value((a2_62287 - 0.9)), Value(1.4)}), listed({Value((a2_62287 - 0.3)), Value(1.8)}), listed({Value((a2_62287 + 0.5)), Value(1.7)}), listed({Value((a2_62287 + 0.9)), Value(1.4)})}), ({ Value t137645 = listed({listed({Value(116.0), Value(150.0), Value(134.0)}), listed({Value(176.0), Value(116.0), Value(84.0)}), listed({Value(150.0), Value(130.0), Value(116.0)})}); element(t137645, e_62286); })}; invoke(t137643, NM(211), SITE(92207), t137644, uint32_t(2)); }); });
for (Walk t137646(listed({Value((-0.5)), Value(0.5)})); t137646.next();) { Value b_62288 = t137646.now();
(void)({ const Value t137647 = P14_62285; ({ const Value t137648[] = {add(Value(a2_62287), b_62288), Value(0.3), Value(0.24), listed({Value(70.0), Value(66.0), Value(64.0)})}; invoke(t137647, NM(215), SITE(92208), t137648, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// ranger 64930
Value w10081(const Call& c) { Globals& G = *now_; (void)c;     Value K_62342 = c[0]; Value q2_62343 = c[1]; Value T4_62344 = c[2]; 
(void)({ const Value t137793[] = {K_62342, q2_62343, Value((-4.6)), TX(2041), Value(4.9), TX(2082)}; call(G.lying2_1911, undefined, t137793, uint32_t(6)); });
(void)({ const Value t137794[] = {K_62342, q2_62343, Value(0.2), made(SHAPE(1643), {Value(1.0), Value(2.0), TX(7592), TX(7593), TX(7594), TX(616)})}; call(G.one4_1906, undefined, t137794, uint32_t(4)); });
{ double e_62345 = 0.0;
for (; (e_62345 < 4.0); (e_62345 = (e_62345 + 1.0))) {
(void)({ const Value t137796[] = {K_62342, q2_62343, Value((2.0 + (e_62345 * 0.9))), made(SHAPE(1616), {Value((-1.0)), Value((((e_62345 == 1.0) || (e_62345 == 3.0)) ? 0.7 : 1.0)), ((e_62345 == 2.0) ? TX(615) : ({ 0.0; undefined; }))}), Value((e_62345 + 1.0))}; call(G.one4_1906, undefined, t137796, uint32_t(5)); });
} }
return undefined;
}
// irontower 65414
Value w10129(const Call& c) { Globals& G = *now_; (void)c;     Value K_62666 = c[0]; Value i_62667 = c[1]; Value T4_62668 = c[2]; 
Value P14_62669 = ({ const Value t138610[] = {K_62666, T4_62668}; call(G.kit4_1922, undefined, t138610, uint32_t(2)); }); Value d_62670 = get(get(K_62666, NM(154), SITE(92817)), NM(189), SITE(92818)); Value q2_62671 = listed({Value(150.0), Value(122.0), Value(88.0)}); Value S37_62672 = listed({Value(222.0), Value(208.0), Value(180.0)});
(void)({ const Value t138611 = P14_62669; ({ const Value t138612[] = {Value((-86.0)), Value((-20.0)), Value(60.0), Value((20.0 + 62.0)), S37_62672}; invoke(t138611, NM(212), SITE(92819), t138612, uint32_t(5)); }); });
(void)({ const Value t138613 = P14_62669; ({ const Value t138614[] = {Value((-62.0)), Value((-20.0)), Value(104.0), Value((20.0 + 26.0)), S37_62672}; invoke(t138613, NM(212), SITE(92820), t138614, uint32_t(5)); }); });
(void)({ const Value t138615 = P14_62669; ({ const Value t138616[] = {Value((-82.0)), Value(4.0), Value(9.0), Value(8.0), Value(6.2), Value(6.6), Value(2.6), Value(3.8), get(i_62667, NM(86), SITE(92821))}; invoke(t138615, NM(222), SITE(92822), t138616, uint32_t(9)); }); });
(void)({ const Value t138617 = P14_62669; ({ const Value t138618[] = {listed({listed({Value((-88.0)), Value(60.0)}), listed({Value((-84.0)), Value(74.0)}), listed({Value((-28.0)), Value(74.0)}), listed({Value((-24.0)), Value(60.0)})}), ({ const Value t138619 = P14_62669; ({ const Value t138620[] = {listed({Value(92.0), Value(100.0), Value(112.0)})}; invoke(t138619, NM(217), SITE(92823), t138620, uint32_t(1)); }); })}; invoke(t138617, NM(211), SITE(92824), t138618, uint32_t(2)); }); });
(void)({ const Value t138621 = P14_62669; ({ const Value t138622[] = {Value((-80.0)), Value(63.0), Value(8.0), Value(1.0), Value(6.6), Value(0.0), Value(2.6), Value(4.0), add(get(i_62667, NM(86), SITE(92825)), Value(3.0))}; invoke(t138621, NM(222), SITE(92826), t138622, uint32_t(9)); }); });
(void)({ const Value t138623[] = {K_62666, P14_62669, listed({listed({Value((-86.0)), Value(0.0)}), listed({Value((-86.0)), Value(62.0)}), listed({Value((-26.0)), Value(62.0)}), listed({Value((-26.0)), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.46)}; call(G.wash3_1927, undefined, t138623, uint32_t(5)); });
(void)({ const Value t138624 = P14_62669; ({ const Value t138625[] = {Value(44.0), Value((-20.0)), Value(40.0), Value((20.0 + 22.0)), S37_62672}; invoke(t138624, NM(212), SITE(92827), t138625, uint32_t(5)); }); });
(void)({ const Value t138626 = P14_62669; ({ const Value t138627[] = {Value(47.0), Value(3.0), Value(5.0), Value(2.0), Value(7.4), Value(8.0), Value(3.0), Value(5.0), add(get(i_62667, NM(86), SITE(92828)), Value(5.0)), made(SHAPE(423), {Value(1.0)})}; invoke(t138626, NM(222), SITE(92829), t138627, uint32_t(10)); }); });

(void)f10133((-1.0), P14_62669, K_62666, i_62667, q2_62671);
(void)f10133(1.0, P14_62669, K_62666, i_62667, q2_62671);
(void)({ const Value t138628 = P14_62669; ({ const Value t138629[] = {Value((-19.0)), Value(26.0), Value(38.0), Value(3.0), q2_62671}; invoke(t138628, NM(212), SITE(92830), t138629, uint32_t(5)); }); });
(void)({ const Value t138630 = P14_62669; ({ const Value t138631[] = {Value((-17.0)), Value(55.0), Value(34.0), Value(3.2), q2_62671}; invoke(t138630, NM(212), SITE(92831), t138631, uint32_t(5)); }); });
{
Value o_62684 = ({ const Value t138632[] = {Value(14.0), Value(function(w10136, "", 1, {}, 2))}; call(G.ring_1931, undefined, t138632, uint32_t(2)); }); Value n3_62685 = ({ const Value t138633 = o_62684; ({ const Value t138634[] = {Value(function(w10137, "", 1, {}, 2))}; invoke(t138633, NM(41), SITE(92832), t138634, uint32_t(1)); }); });
(void)({ const Value t138635 = P14_62669; ({ const Value t138636[] = {({ Arr* t138637 = array(2); spread(t138637, o_62684); spread(t138637, ({ const Value t138639 = ({ const Value t138638 = n3_62685; invoke(t138638, NM(197), SITE(92833), nullptr, uint32_t(0)); }); invoke(t138639, NM(187), SITE(92834), nullptr, uint32_t(0)); })); Value{t138637}; }), ({ const Value t138640 = K_62666; ({ const Value t138641[] = {({ const Value t138642 = K_62666; ({ const Value t138643[] = {({ const Value t138644 = K_62666; ({ const Value t138645[] = {get(i_62667, NM(88), SITE(92835)), ({ const Value t138646 = get(K_62666, NM(154), SITE(92836)); ({ const Value t138647[] = {q2_62671}; invoke(t138646, NM(237), SITE(92837), t138647, uint32_t(1)); }); })}; invoke(t138644, NM(256), SITE(92838), t138645, uint32_t(2)); }); }), get(get(K_62666, NM(154), SITE(92839)), NM(63), SITE(92840)), Value(0.3)}; invoke(t138642, NM(199), SITE(92841), t138643, uint32_t(3)); }); }), Value(0.4)}; invoke(t138640, NM(198), SITE(92842), t138641, uint32_t(2)); }); }), Value(false)}; invoke(t138635, NM(211), SITE(92843), t138636, uint32_t(3)); }); });
(void)({ const Value t138648 = P14_62669; ({ const Value t138649[] = {o_62684, n3_62685, Value(18.0), q2_62671, Value(1.0)}; invoke(t138648, NM(224), SITE(92844), t138649, uint32_t(5)); }); });
}
(void)({ const Value t138650 = P14_62669; ({ const Value t138651[] = {Value((-3.0)), Value(138.0), Value(6.0), Value(3.0), q2_62671}; invoke(t138650, NM(212), SITE(92845), t138651, uint32_t(5)); }); });
(void)({ const Value t138652 = P14_62669; ({ const Value t138653[] = {listed({listed({listed({Value(0.0), Value(150.0)}), listed({Value(0.0), Value(165.0)})})}), q2_62671, Value(1.6)}; invoke(t138652, NM(213), SITE(92846), t138653, uint32_t(3)); }); });
(void)f10130(P14_62669, q2_62671);
if (less(d_62670, Value(0.02), 1)) {
{
(void)({ const Value t138654[] = {K_62666, P14_62669, listed({listed({Value((-31.0)), Value(0.0)}), listed({Value((-9.0)), Value(60.0)}), listed({Value(0.0), Value(165.0)}), listed({Value(9.0), Value(60.0)}), listed({Value(31.0), Value(0.0)})}), listed({Value(255.0), Value(190.0), Value(90.0)}), Value(0.62)}; call(G.wash3_1927, undefined, t138654, uint32_t(5)); });
double u_62689 = (Jmod(num(get(K_62666, NM(105), SITE(92847))), 60.0) / 60.0);
{ double e_62690 = 0.0;
for (; (e_62690 < 34.0); (e_62690 = (e_62690 + 1.0))) {
{
double y_62691 = (160.0 * num(({ const Value t138656[] = {Value(e_62690), Value(3.0)}; call(G.hash_29, undefined, t138656, uint32_t(2)); }))); double v_62692 = std::sin(({ double t138659 = ({ Value t138658 = get(K_62666, NM(105), SITE(92848)); (num(t138658) * (2.0 + (2.0 * num(({ const Value t138657[] = {Value(e_62690), Value(5.0)}; call(G.hash_29, undefined, t138657, uint32_t(2)); }))))); }); (t138659 + (e_62690 * 2.1)); }));
if (((u_62689 < 0.5) && (v_62692 > 0.2))) {
(void)({ const Value t138660 = P14_62669; ({ const Value t138661[] = {Value(({ double t138663 = ((num(({ const Value t138662[] = {Value(e_62690), Value(4.0)}; call(G.hash_29, undefined, t138662, uint32_t(2)); })) - 0.5) * 2.0); (t138663 * num(f10132(y_62691))); })), Value(y_62691), Value(1.8), listed({Value(255.0), Value(250.0), Value(230.0)}), Value(({ double t138666 = ((v_62692 - 0.2) * num(({ const Value t138664[] = {Value(u_62689), Value(0.0), Value(0.05)}; call(G.ease_28, undefined, t138664, uint32_t(3)); }))); (t138666 * (1.0 - num(({ const Value t138665[] = {Value(u_62689), Value(0.42), Value(0.5)}; call(G.ease_28, undefined, t138665, uint32_t(3)); })))); }))}; invoke(t138660, NM(225), SITE(92849), t138661, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t138667 = P14_62669; ({ const Value t138668[] = {Value(0.0), Value(165.0), Value(2.4), listed({Value(255.0), Value(90.0), Value(70.0)}), Value(0.9)}; invoke(t138667, NM(225), SITE(92850), t138668, uint32_t(5)); }); });
(void)({ const Value t138669 = P14_62669; ({ const Value t138670[] = {Value(0.0), Value(60.0), Value(70.0), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(0.2)}; invoke(t138669, NM(227), SITE(92851), t138670, uint32_t(5)); }); });
}
}
(void)({ const Value t138671 = P14_62669; ({ const Value t138672[] = {Value(50.0), Value(0.0), Value(6.0), Value(21.0), S37_62672}; invoke(t138671, NM(212), SITE(92852), t138672, uint32_t(5)); }); });
(void)({ const Value t138673 = P14_62669; ({ const Value t138674[] = {Value(64.0), Value(0.0), Value(6.0), Value(21.0), S37_62672}; invoke(t138673, NM(212), SITE(92853), t138674, uint32_t(5)); }); });
(void)({ const Value t138675 = P14_62669; ({ const Value t138676[] = {Value(49.0), Value(20.0), Value(22.0), Value(8.0), S37_62672}; invoke(t138675, NM(212), SITE(92854), t138676, uint32_t(5)); }); });
(void)({ const Value t138677 = P14_62669; ({ const Value t138678[] = {listed({listed({Value(56.0), Value(12.0)}), listed({Value(57.0), Value(18.0)}), listed({Value(60.0), Value(20.4)}), listed({Value(63.0), Value(18.0)}), listed({Value(64.0), Value(12.0)}), listed({Value(64.0), Value(21.0)}), listed({Value(56.0), Value(21.0)})}), S37_62672, Value(false)}; invoke(t138677, NM(211), SITE(92855), t138678, uint32_t(3)); }); });
(void)({ const Value t138679 = P14_62669; ({ const Value t138680[] = {Value(48.4), Value(24.0), Value(23.2), Value(1.0), listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t138679, NM(212), SITE(92856), t138680, uint32_t(5)); }); });
(void)({ const Value t138681[] = {K_62666, P14_62669, listed({listed({Value(50.0), Value(0.0)}), listed({Value(50.0), Value(28.0)}), listed({Value(71.0), Value(28.0)}), listed({Value(71.0), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.6)}; call(G.wash3_1927, undefined, t138681, uint32_t(5)); });
for (Walk t138682(listed({Value((-50.0)), Value((-40.0)), Value(38.0), Value(46.0), Value(78.0)})); t138682.next();) { Value a2_62693 = t138682.now();
(void)({ const Value t138683[] = {P14_62669, a2_62693, Value(0.0), Value(10.0), Value(double(i32(num(a2_62693)) & i32(15.0)))}; call(G.palm_1614, undefined, t138683, uint32_t(5)); });
}
return undefined;
}
// spot 66734
Value w10259(const Call& c) { Globals& G = *now_; (void)c;     Value K_63257 = c[0]; Value X_63258 = c[1]; Value z_63259 = c[2]; Value t139803 = c[3]; if (t139803.undef()) t139803 = get(K_63257, NM(205), SITE(93419)); Value ink_63260 = t139803; Value t139804 = c[4]; if (t139804.undef()) t139804 = Value(1.0); Value dir_63261 = t139804; Value y_63262 = c[5]; 
return ({ const Value t139805[] = {K_63257, ({ const Value t139806 = K_63257; ({ const Value t139807[] = {X_63258, z_63259}; invoke(t139806, NM(268), SITE(93420), t139807, uint32_t(2)); }); }), ({ const Value t139809 = y_63262; !t139809.none() ? t139809 : ({ const Value t139808[] = {K_63257, X_63258, z_63259}; call(G.floor5_1992, undefined, t139808, uint32_t(3)); }); }), Value(({ Value t139810 = get(K_63257, NM(166), SITE(93421)); (num(t139810) / num(add(z_63259, get(K_63257, NM(257), SITE(93422))))); })), ink_63260, dir_63261}; call(G.pen4_1731, undefined, t139805, uint32_t(6)); });
}
// smoke2 66818
Value w10261(const Call& c) { Globals& G = *now_; (void)c;     Value K_63264 = c[0]; Value P14_63265 = c[1]; Value x_63266 = c[2]; Value y_63267 = c[3]; Value t139811 = c[4]; if (t139811.undef()) t139811 = Value(9.0); Value tall_63268 = t139811; Value t139812 = c[5]; if (t139812.undef()) t139812 = Value(0.22); Value a0_63269 = t139812; 
const Value t139813 = K_63264; needObject(t139813); Value c2_63270 = get(t139813, NM(110), SITE(93424)); double w_63271 = ((-num(get(get(K_63264, NM(102), SITE(93425)), NM(245), SITE(93426)))) * 0.25);
{ double j_63272 = 0.0;
for (; (j_63272 < 9.0); (j_63272 = (j_63272 + 1.0))) {
{
Value u_63273 = ({ Value t139815 = get(K_63264, NM(105), SITE(93427)); f47(t139815, 0.09, j_63272, Value(9.0), undefined); });
(void)({ Value t139826 = ({ const Value t139816 = P14_63265; ({ const Value t139817[] = {({ Value t139819 = add(x_63266, Value((((w_63271 * num(u_63273)) * num(u_63273)) * 2.0))); add(t139819, Value((0.3 * num(({ const Value t139818[] = {Value(j_63272), Value(3.0), Value((num(get(K_63264, NM(105), SITE(93428))) * 0.4))}; call(G.noise_30, undefined, t139818, uint32_t(3)); }))))); })}; invoke(t139816, NM(90), SITE(93429), t139817, uint32_t(1)); }); }); Value t139827 = ({ const Value t139820 = P14_63265; ({ const Value t139821[] = {add(y_63267, Value((num(u_63273) * num(tall_63268))))}; invoke(t139820, NM(207), SITE(93430), t139821, uint32_t(1)); }); }); double t139828 = ({ double t139822 = (0.2 + (num(u_63273) * 1.1)); (t139822 * num(get(P14_63265, NM(200), SITE(93431)))); }); Value t139829 = ({ const Value t139823 = K_63264; ({ const Value t139824[] = {get(get(K_63264, NM(154), SITE(93432)), NM(246), SITE(93433)), G.WHITE10_1987, Value(0.3)}; invoke(t139823, NM(199), SITE(93434), t139824, uint32_t(3)); }); }); double t139830 = ({ double t139825 = (num(a0_63269) * 1.5); (t139825 * (1.0 - num(u_63273))); }); f55(c2_63270, t139826, t139827, t139828, t139829, Value(t139830), Value(j_63272)); });
}
} }
return undefined;
}
// each 67045
Value w10286(const Call& c) { (void)c;   const Value K_63388 = c.fn->held_()[0]; const Value l_63392 = c.fn->held_()[1]; const Value T4_63390 = c.fn->held_()[2];  Value j_63395 = c[0]; 
return made(SHAPE(1660), {Value((0.3 + (0.3 * std::sin(num(add(Value((num(get(K_63388, NM(105), SITE(93515))) * 0.7)), j_63395)))))), Value((equal(element(l_63392, j_63395), TX(1032)) ? (0.86 + (0.22 * num(({ const Value t139992 = T4_63390; ({ const Value t139993[] = {add(Value(20.0), j_63395)}; invoke(t139992, NM(108), SITE(93516), t139993, uint32_t(1)); }); })))) : (0.8 + (0.3 * num(({ const Value t139994 = T4_63390; ({ const Value t139995[] = {add(Value(20.0), j_63395)}; invoke(t139994, NM(108), SITE(93517), t139995, uint32_t(1)); }); }))))))});
}
// function 67128
Value w10310(const Call& c) { (void)c;   const Value T4_63478 = c.fn->held_()[0];  Value o_63480 = c[0]; 
return ({ const Value t140141 = T4_63478; ({ const Value t140142[] = {o_63480}; invoke(t140141, NM(143), SITE(93606), t140142, uint32_t(1)); }); });
}
// function 67365
Value w10349(const Call& c) { (void)c;   const Value K_63664 = c.fn->held_()[0]; const Value q2_63665 = c.fn->held_()[1];  Value X_63676 = c[0]; 
return ({ const Value t140720 = get(K_63664, NM(63), SITE(93966)); ({ const Value t140721[] = {X_63676, get(q2_63665, NM(88), SITE(93967))}; invoke(t140720, NM(6), SITE(93968), t140721, uint32_t(2)); }); });
}
// q2 68252
Value f10447(double n3_64250, Value i_64239, Box* e_64242) { Globals& G = *now_; 
return ({ const Value t142558[] = {get(i_64239, NM(86), SITE(95231)), Value((870.0 + n3_64250)), e_64242->v}; call(G.hash_29, undefined, t142558, uint32_t(3)); });
}
// function 68766
Value w10465(const Call& c) { (void)c;     Value a2_64355 = c[0]; 
return listed({listed({Value((num(a2_64355) * 0.5)), Value(6.5)}), listed({a2_64355, Value(2.9)})});
}
// function 68779
Value w10467(const Call& c) { (void)c;     Value a2_64360 = c[0]; 
return listed({listed({a2_64360, Value(0.0)}), listed({a2_64360, Value(2.4)})});
}
// under10 68789
Value f10471(double a2_64378, Value col_64379, Value c2_64372, Value B12_64364, double y_64370, Value F6_64369, Value K_64362, Value T4_64365, Value L3_64373) { 
(void)({ const Value t142980 = c2_64372; invoke(t142980, NM(141), SITE(95492), nullptr, uint32_t(0)); });
(void)({ const Value t142981 = c2_64372; ({ const Value t142982[] = {({ const Value t142983 = B12_64364; ({ const Value t142984[] = {Value((-a2_64378))}; invoke(t142983, NM(90), SITE(95493), t142984, uint32_t(1)); }); }), ({ const Value t142985 = B12_64364; ({ const Value t142986[] = {Value(y_64370)}; invoke(t142985, NM(207), SITE(95494), t142986, uint32_t(1)); }); })}; invoke(t142981, NM(148), SITE(95495), t142982, uint32_t(2)); }); });
(void)({ const Value t142987 = c2_64372; ({ const Value t142988[] = {({ const Value t142989 = B12_64364; ({ const Value t142990[] = {Value(a2_64378)}; invoke(t142989, NM(90), SITE(95496), t142990, uint32_t(1)); }); }), ({ const Value t142991 = B12_64364; ({ const Value t142992[] = {Value(y_64370)}; invoke(t142991, NM(207), SITE(95497), t142992, uint32_t(1)); }); })}; invoke(t142987, NM(147), SITE(95498), t142988, uint32_t(2)); }); });
(void)({ const Value t142993 = c2_64372; ({ const Value t142994[] = {({ const Value t142995 = F6_64369; ({ const Value t142996[] = {Value(a2_64378)}; invoke(t142995, NM(90), SITE(95499), t142996, uint32_t(1)); }); }), ({ const Value t142997 = F6_64369; ({ const Value t142998[] = {Value(y_64370)}; invoke(t142997, NM(207), SITE(95500), t142998, uint32_t(1)); }); })}; invoke(t142993, NM(147), SITE(95501), t142994, uint32_t(2)); }); });
(void)({ const Value t142999 = c2_64372; ({ const Value t143000[] = {({ const Value t143001 = F6_64369; ({ const Value t143002[] = {Value((-a2_64378))}; invoke(t143001, NM(90), SITE(95502), t143002, uint32_t(1)); }); }), ({ const Value t143003 = F6_64369; ({ const Value t143004[] = {Value(y_64370)}; invoke(t143003, NM(207), SITE(95503), t143004, uint32_t(1)); }); })}; invoke(t142999, NM(147), SITE(95504), t143000, uint32_t(2)); }); });
(void)({ const Value t143005 = c2_64372; invoke(t143005, NM(146), SITE(95505), nullptr, uint32_t(0)); });
(void)({ const Value t143006 = f10470(col_64379, K_64362, T4_64365, L3_64373); set(c2_64372, NM(49), t143006, SITE(95506)); t143006; });
(void)({ const Value t143007 = c2_64372; invoke(t143007, NM(143), SITE(95507), nullptr, uint32_t(0)); });
return undefined;
}
// function 69304
Value w10549(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_64624 = c.fn->held_()[0]; const Value P14_64625 = c.fn->held_()[1]; const Value mat5_64626 = c.fn->held_()[2];   
{ double e_64627 = 0.0;
for (; (e_64627 < 7.0); (e_64627 = (e_64627 + 1.0))) {
{
double x_64628 = ((-1.5) + (e_64627 * 0.5)); Value q2_64629 = ({ Value t143663 = G.SPICE_2054; element(t143663, Jmod(double(i32(num(({ double t143662 = e_64627; add(Value(t143662), get(S37_64624, NM(92), SITE(95908))); }))) & i32(15.0)), 5.0)); });
(void)({ const Value t143664 = P14_64625; ({ const Value t143665[] = {listed({listed({Value((x_64628 - 0.22)), Value(0.62)}), listed({Value(x_64628), Value(1.12)}), listed({Value((x_64628 + 0.22)), Value(0.62)})}), ({ const Value t143666[] = {q2_64629}; call(mat5_64626, undefined, t143666, uint32_t(1)); })}; invoke(t143664, NM(211), SITE(95909), t143665, uint32_t(2)); }); });
(void)({ const Value t143667 = P14_64625; ({ const Value t143668[] = {listed({listed({Value((x_64628 - 0.24)), Value(0.6)}), listed({Value((x_64628 - 0.24)), Value(0.72)}), listed({Value((x_64628 + 0.24)), Value(0.72)}), listed({Value((x_64628 + 0.24)), Value(0.6)})}), ({ const Value t143669[] = {listed({Value(206.0), Value(190.0), Value(156.0)})}; call(mat5_64626, undefined, t143669, uint32_t(1)); }), Value(false)}; invoke(t143667, NM(211), SITE(95910), t143668, uint32_t(3)); }); });
}
} }
{ double e_64630 = 0.0;
for (; (e_64630 < 4.0); (e_64630 = (e_64630 + 1.0))) {
(void)({ double t143673 = ((-1.4) + (e_64630 * 0.9)); f2600(S37_64624, t143673, ({ Value t143672 = G.SPICE_2054; element(t143672, Jmod(double(i32(num(({ double t143671 = (e_64630 * 2.0); add(Value(t143671), get(S37_64624, NM(92), SITE(95911))); }))) & i32(15.0)), 5.0)); }), 0.6, 0.42); });
} }
return undefined;
}
// function 69819
Value w10612(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_64933 = c.fn->held_()[0];  Value s2_64934 = c[0]; 
Value g_64935 = ({ const Value t144301[] = {s2_64934}; call(f3_64933, undefined, t144301, uint32_t(1)); });
(void)(G.FINE_2091 = 0.0);
(void)({ const Value t144303 = ({ const Value t144302[] = {s2_64934}; call(f3_64933, undefined, t144302, uint32_t(1)); }); set(g_64935, NM(528), t144303, SITE(96235)); t144303; });
(void)(G.FINE_2091 = 1.0);
return g_64935;
}
// banyan 69826
Value w10618(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t144314[] = {Value(5.0), ({ const Value t144315[] = {G.banyan_2100}; call(G.mid3_2104, undefined, t144315, uint32_t(1)); })}; call(G.set6_2087, undefined, t144314, uint32_t(2)); });
}
// function 71242
Value w10684(const Call& c) { (void)c;   const Value h4_65530 = c.fn->held_()[0];  Value e_65533 = c[0]; 
return ({ const Value t146152[] = {({ const Value t146153 = h4_65530; ({ const Value t146154[] = {e_65533, add(e_65533, Value(2.0))}; invoke(t146153, NM(197), SITE(97425), t146154, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1088), SITE(97424)), undefined, t146152, uint32_t(2)); });
}
// toddy 72202
Value w10751(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t147558[] = {Value(5.0), ({ const Value t147559[] = {G.toddy_2154}; call(G.mid3_2104, undefined, t147559, uint32_t(1)); })}; call(G.set6_2087, undefined, t147558, uint32_t(2)); });
}
// function 72207
Value w10755(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_66041 = c.fn->held_()[0];  Value j_66044 = c[0]; 
return listed({Value((num(({ Value t147567 = add(j_66044, Value(0.5)); add(t147567, Value((0.3 * (num(({ const Value t147566[] = {sd_66041, Value(2300.0), j_66044}; call(G.hash_29, undefined, t147566, uint32_t(3)); })) - 0.5)))); })) * 19000.0)), Value((1700.0 + (600.0 * num(({ const Value t147568[] = {sd_66041, Value(2301.0), j_66044}; call(G.hash_29, undefined, t147568, uint32_t(3)); })))))});
}
// function 73339
Value w10813(const Call& c) { (void)c;     Value __66507 = c[0]; Value e_66508 = c[1]; 
return listed({listed({Value(((-25.0) + (num(e_66508) * 2.2))), Value(0.0)}), listed({Value(((-25.0) + (num(e_66508) * 2.2))), Value(10.8)})});
}
// function 74826
Value w10924(const Call& c) { (void)c;   const Value K_67350 = c.fn->held_()[0]; const Value i_67351 = c.fn->held_()[1];   
{ double e_67363 = 0.0;
for (; (e_67363 < 3.0); (e_67363 = (e_67363 + 1.0))) {
(void)({ const Value t151337 = K_67350; ({ const Value t151338[] = {Value(({ double t151339 = (num(get(i_67351, NM(64), SITE(100613))) - 8.0); (t151339 + (e_67363 * 1.6)); })), Value((num(get(i_67351, NM(88), SITE(100614))) - 1.6)), ({ Obj* t151340 = object(3); copyInto(t151340, ({ const Value t151341 = K_67350; ({ const Value t151342[] = {({ Value t151343 = get(i_67351, NM(86), SITE(100615)); add(t151343, Value(e_67363)); })}; invoke(t151341, NM(330), SITE(100616), t151342, uint32_t(1)); }); })); t151340->put(NM(95), ((e_67363 == 1.0) ? TX(616) : TX(51))); t151340->put(NM(96), Value((truthy(double(i32(e_67363) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t151340}; })}; invoke(t151337, NM(107), SITE(100617), t151338, uint32_t(3)); }); });
} }
return undefined;
}
// coralruins 74907
Value w10931(const Call& c) { Globals& G = *now_; (void)c;     Value K_67409 = c[0]; Value i_67410 = c[1]; Value T4_67411 = c[2]; 
const Value t151529 = T4_67411; needObject(t151529); Value r_67412 = get(t151529, NM(108), SITE(100762)); Value P14_67413 = ({ const Value t151530[] = {K_67409, T4_67411, ({ const Value t151531[] = {T4_67411}; call(G.flip_2190, undefined, t151531, uint32_t(1)); }), Value(2.0)}; call(G.P02_2187, undefined, t151530, uint32_t(4)); }); Value st4_67414 = ({ const Value t151532 = T4_67411; ({ const Value t151533[] = {listed({Value(176.0), Value(164.0), Value(142.0)})}; invoke(t151532, NM(206), SITE(100763), t151533, uint32_t(1)); }); }); Value dk_67415 = ({ const Value t151534 = K_67409; ({ const Value t151535[] = {({ const Value t151536 = K_67409; ({ const Value t151537[] = {G.BLACK13_2184, get(get(K_67409, NM(154), SITE(100764)), NM(63), SITE(100765)), Value(0.5)}; invoke(t151536, NM(199), SITE(100766), t151537, uint32_t(3)); }); }), Value(0.8)}; invoke(t151534, NM(198), SITE(100767), t151535, uint32_t(2)); }); });
(void)({ const Value t151538 = P14_67413; ({ const Value t151539[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(4.6)}), listed({Value((-17.0)), Value(5.0)}), listed({Value((-14.0)), Value(4.0)}), listed({Value((-11.0)), Value(5.4)}), listed({Value((-4.0)), Value(5.2)}), listed({Value((-3.0)), Value(6.2)}), listed({Value(3.0), Value(6.0)}), listed({Value(4.0), Value(3.6)}), listed({Value(9.0), Value(4.0)}), listed({Value(13.0), Value(2.4)}), listed({Value(16.0), Value(2.8)}), listed({Value(18.0), Value(0.0)})}), st4_67414}; invoke(t151538, NM(211), SITE(100768), t151539, uint32_t(2)); }); });
for (Walk t151540(listed({listed({Value((-15.6)), Value(0.8), Value(2.6)}), listed({Value((-8.0)), Value(1.1), Value(3.4)}), listed({Value(0.0), Value(1.4), Value(4.2)}), listed({Value(8.0), Value(0.9), Value(2.8)})})); t151540.next();) { const Value t151541 = listOf(t151540.now()); Value a2_67416 = element(t151541, 0.0); Value w_67417 = element(t151541, 1.0); Value h4_67418 = element(t151541, 2.0);
(void)({ const Value t151542 = P14_67413; ({ const Value t151543[] = {listed({listed({Value((num(a2_67416) - num(w_67417))), Value(0.0)}), listed({Value((num(a2_67416) - num(w_67417))), Value((num(h4_67418) - num(w_67417)))}), listed({Value((num(a2_67416) - (num(w_67417) * 0.7))), Value((num(h4_67418) - (num(w_67417) * 0.3)))}), listed({a2_67416, h4_67418}), listed({add(a2_67416, Value((num(w_67417) * 0.7))), Value((num(h4_67418) - (num(w_67417) * 0.3)))}), listed({add(a2_67416, w_67417), Value((num(h4_67418) - num(w_67417)))}), listed({add(a2_67416, w_67417), Value(0.0)})}), dk_67415}; invoke(t151542, NM(211), SITE(100769), t151543, uint32_t(2)); }); });
}
(void)({ const Value t151544 = P14_67413; ({ const Value t151545[] = {Value(20.0), Value(0.0), Value(1.4), Value(7.4), st4_67414}; invoke(t151544, NM(212), SITE(100770), t151545, uint32_t(5)); }); });
{ double e_67419 = 0.0;
for (; (e_67419 < 3.0); (e_67419 = (e_67419 + 1.0))) {
(void)({ const Value t151547 = P14_67413; ({ const Value t151548[] = {Value(20.7), Value((5.0 + (e_67419 * 0.8))), Value(0.2), ({ const Value t151549 = T4_67411; ({ const Value t151550[] = {listed({Value(106.0), Value(142.0), Value(156.0)})}; invoke(t151549, NM(206), SITE(100771), t151550, uint32_t(1)); }); })}; invoke(t151547, NM(215), SITE(100772), t151548, uint32_t(4)); }); });
} }
(void)({ const Value t151551 = P14_67413; ({ const Value t151552[] = {listed({listed({Value(19.8), Value(7.4)}), listed({Value(20.7), Value(8.6)}), listed({Value(21.6), Value(7.4)})}), st4_67414}; invoke(t151551, NM(211), SITE(100773), t151552, uint32_t(2)); }); });
for (Walk t151553(listed({listed({Value((-13.4)), Value(0.1), Value(0.22)}), listed({Value((-12.2)), Value(1.2), Value(0.16)}), listed({Value((-11.2)), Value(0.0), Value(0.3)}), listed({Value((-10.0)), Value(0.8), Value(0.16)}), listed({Value((-9.0)), Value(0.1), Value(0.2)})})); t151553.next();) { const Value t151554 = listOf(t151553.now()); Value a2_67420 = element(t151554, 0.0); Value b_67421 = element(t151554, 1.0); Value w_67422 = element(t151554, 2.0);
(void)({ const Value t151555 = P14_67413; ({ const Value t151556[] = {listed({listed({listed({Value(((-11.0) + (num(add(a2_67420, Value(11.0))) * 0.2))), Value(3.6)}), listed({Value(((-11.0) + (num(add(a2_67420, Value(11.0))) * 0.7))), Value(2.4)}), listed({a2_67420, b_67421})})}), ({ const Value t151557 = T4_67411; ({ const Value t151558[] = {listed({Value(134.0), Value(120.0), Value(100.0)})}; invoke(t151557, NM(206), SITE(100774), t151558, uint32_t(1)); }); }), Value(Jmax(1.0, (num(w_67422) * num(get(P14_67413, NM(200), SITE(100775))))))}; invoke(t151555, NM(213), SITE(100776), t151556, uint32_t(3)); }); });
}
(void)({ double t151562 = ({ Value t151559 = get(i_67410, NM(64), SITE(100777)); (num(t151559) - (num(get(P14_67413, NM(96), SITE(100778))) * 11.0)); }); Value t151563 = add(get(i_67410, NM(88), SITE(100779)), Value(0.4)); double t151564 = double(i32(num(get(i_67410, NM(86), SITE(100780)))) & i32(7.0)); Value t151565 = get(T4_67411, NM(206), SITE(100781)); Value t151566 = ({ 0.0; undefined; }); f2531(K_67409, TX(7712), Value(t151562), t151563, Value(12.0), Value(t151564), t151565, t151566, ({ const Value t151560 = P14_67413; ({ const Value t151561[] = {Value(3.4)}; invoke(t151560, NM(207), SITE(100782), t151561, uint32_t(1)); }); })); });
{ double e_67423 = 0.0;
for (; (e_67423 < 6.0); (e_67423 = (e_67423 + 1.0))) {
(void)({ const Value t151568 = P14_67413; ({ const Value t151569[] = {({ const Value t151570[] = {({ Value t151571 = get(i_67410, NM(86), SITE(100783)); add(t151571, Value(e_67423)); }), Value(((-18.0) + (e_67423 * 7.0))), Value(0.5), Value(1.6), Value(0.8), Value(11.0), Value(0.35)}; call(G.blob2_2093, undefined, t151570, uint32_t(7)); }), ({ const Value t151572 = T4_67411; ({ const Value t151573[] = {listed({Value(100.0), Value(116.0), Value(73.0)})}; invoke(t151572, NM(206), SITE(100784), t151573, uint32_t(1)); }); }), Value(false)}; invoke(t151568, NM(211), SITE(100785), t151569, uint32_t(3)); }); });
} }
(void)({ r_67412; undefined; });
return undefined;
}
// carpets 75187
Value w10964(const Call& c) { Globals& G = *now_; (void)c;     Value K_67618 = c[0]; Value q2_67619 = c[1]; Value T4_67620 = c[2]; 
Value P14_67621 = ({ const Value t152130[] = {K_67618, get(T4_67620, NM(0), SITE(101138)), get(T4_67620, NM(33), SITE(101139)), get(T4_67620, NM(200), SITE(101140)), get(T4_67620, NM(205), SITE(101141))}; call(G.pen5_2079, undefined, t152130, uint32_t(5)); }); Value f3_67622 = get(T4_67620, NM(143), SITE(101142));
(void)({ const Value t152131 = P14_67621; ({ const Value t152132[] = {listed({listed({listed({Value((-4.2)), Value(0.0)}), listed({Value((-4.2)), Value(2.3)})}), listed({listed({Value(4.2), Value(0.0)}), listed({Value(4.2), Value(2.3)})}), listed({listed({Value((-4.2)), Value(2.2)}), listed({Value(4.2), Value(2.2)})})}), ({ const Value t152133[] = {listed({Value(140.0), Value(112.0), Value(88.0)})}; call(f3_67622, undefined, t152133, uint32_t(1)); }), Value(Jmax(1.1, (0.1 * num(get(T4_67620, NM(200), SITE(101143))))))}; invoke(t152131, NM(213), SITE(101144), t152132, uint32_t(3)); }); });
{ double e_67623 = 0.0;
for (; (e_67623 < 6.0); (e_67623 = (e_67623 + 1.0))) {
{
double a2_67624 = ((-4.0) + (e_67623 * 1.36)); Value q0_67625 = ({ Value t152136 = listed({listed({Value(176.0), Value(54.0), Value(48.0)}), listed({Value(206.0), Value(142.0), Value(66.0)}), listed({Value(62.0), Value(84.0), Value(124.0)}), listed({Value(150.0), Value(70.0), Value(62.0)}), listed({Value(110.0), Value(120.0), Value(82.0)}), listed({Value(222.0), Value(206.0), Value(172.0)})}); element(t152136, Jmod(double(i32(num(({ double t152135 = e_67623; add(Value(t152135), get(q2_67619, NM(92), SITE(101145))); }))) & i32(255.0)), 6.0)); });
(void)({ const Value t152137 = P14_67621; ({ const Value t152138[] = {Value(a2_67624), Value(0.34), Value(1.24), Value(1.86), ({ const Value t152139[] = {q0_67625}; call(f3_67622, undefined, t152139, uint32_t(1)); })}; invoke(t152137, NM(212), SITE(101146), t152138, uint32_t(5)); }); });
if (less(get(T4_67620, NM(200), SITE(101147)), Value(5.0), 1)) {
{
(void)({ const Value t152140 = P14_67621; ({ const Value t152141[] = {Value((a2_67624 + 0.16)), Value(0.54), Value(0.92), Value(1.46), ({ const Value t152142[] = {({ const Value t152143 = K_67618; ({ const Value t152144[] = {q0_67625, listed({Value(232.0), Value(214.0), Value(176.0)}), Value(0.3)}; invoke(t152143, NM(199), SITE(101148), t152144, uint32_t(3)); }); })}; call(f3_67622, undefined, t152142, uint32_t(1)); }), Value(false)}; invoke(t152140, NM(212), SITE(101149), t152141, uint32_t(6)); }); });
(void)({ const Value t152145 = P14_67621; ({ const Value t152146[] = {listed({listed({Value((a2_67624 + 0.62)), Value(0.74)}), listed({Value((a2_67624 + 0.3)), Value(1.26)}), listed({Value((a2_67624 + 0.62)), Value(1.8)}), listed({Value((a2_67624 + 0.94)), Value(1.26)})}), ({ const Value t152147[] = {q0_67625}; call(f3_67622, undefined, t152147, uint32_t(1)); }), Value(false)}; invoke(t152145, NM(211), SITE(101150), t152146, uint32_t(3)); }); });
(void)({ const Value t152148 = P14_67621; ({ const Value t152149[] = {listed({listed({listed({Value((a2_67624 + 0.08)), Value(0.34)}), listed({Value((a2_67624 + 0.08)), Value(0.22)})}), listed({listed({Value((a2_67624 + 0.6)), Value(0.34)}), listed({Value((a2_67624 + 0.6)), Value(0.22)})}), listed({listed({Value((a2_67624 + 1.14)), Value(0.34)}), listed({Value((a2_67624 + 1.14)), Value(0.22)})})}), get(T4_67620, NM(205), SITE(101151)), Value(0.7)}; invoke(t152148, NM(213), SITE(101152), t152149, uint32_t(3)); }); });
}
}
}
} }
(void)({ Value t152150 = add(get(q2_67619, NM(64), SITE(101153)), Value(5.2)); Value t152151 = get(q2_67619, NM(88), SITE(101154)); f2803(K_67618, t152150, t152151, get(q2_67619, NM(92), SITE(101155)), Value((-1.0)), undefined); });
return undefined;
}
// lorry 76861
Value w11080(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68000 = c[0]; 
const Value t152969 = S37_68000; needObject(t152969); Value K_68001 = get(t152969, NM(970), SITE(101607)); Value P14_68002 = get(t152969, NM(614), SITE(101608));
(void)({ const Value t152970 = K_68001; ({ const Value t152971[] = {made(SHAPE(430), {TX(1275), get(S37_68000, NM(90), SITE(101609)), Value((less(({ const Value t152972 = S37_68000; ({ const Value t152973[] = {Value(4.0)}; invoke(t152972, NM(108), SITE(101610), t152973, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t152974 = listed({TX(7765), TX(7858), TX(7776)}); element(t152974, Jmod(num(get(S37_68000, NM(92), SITE(101611))), 3.0)); }), Value(0.0), Value(1.0), Value(true)}), get(S37_68000, NM(88), SITE(101612)), get(get(K_68001, NM(101), SITE(101613)), NM(344), SITE(101614))}; invoke(t152970, NM(1455), SITE(101615), t152971, uint32_t(3)); }); });
double d_68003 = (less(({ const Value t152975 = S37_68000; ({ const Value t152976[] = {Value(4.0)}; invoke(t152975, NM(108), SITE(101616), t152976, uint32_t(1)); }); }), Value(0.5), 0) ? (-1.0) : 1.0);
(void)({ const Value t152977 = S37_68000; ({ const Value t152978[] = {Value(function(w11081, "", 0, {S37_68000, Value(d_68003)}, 2))}; invoke(t152977, NM(1016), SITE(101617), t152978, uint32_t(1)); }); });
(void)({ const Value t152979[] = {S37_68000, listed({Value((d_68003 * 1.6))})}; call(G.buyers2_2256, undefined, t152979, uint32_t(2)); });
(void)({ P14_68002; undefined; });
return undefined;
}
// function 77925
Value w11158(const Call& c) { (void)c;     Value k_68261 = c[0]; 
return listed({k_68261, listed({listed({TX(7885), TX(7886), TX(7887), TX(7888), TX(7889), TX(7890), TX(7891), TX(7892), TX(7893), TX(7894), TX(7895), TX(7896), TX(7897), TX(7898), TX(7899), TX(7900)}), (equal(k_68261, TX(1888)) ? listed({TX(7901), TX(7902), TX(7903), TX(7904), TX(7905), TX(7906), TX(7907)}) : ((equal(k_68261, TX(143)) || equal(k_68261, TX(7931))) ? listed({TX(7908), TX(7909), TX(7910), TX(7911), TX(7912), TX(7913)}) : ((((equal(k_68261, TX(7930)) || equal(k_68261, TX(7879))) || equal(k_68261, TX(1970))) || equal(k_68261, TX(7303))) ? listed({TX(7914), TX(7915), TX(7916), TX(7917), TX(7918), TX(7919), TX(7920)}) : listed({TX(7921), TX(7922), TX(7923), TX(7924), TX(7925), TX(7916), TX(7926), TX(7927), TX(7928), TX(7929)}))))})});
}
// mangrove 78122
Value w11182(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68381 = c[0]; 
Value m3_68382 = Value(array());
{ double i_68384 = 0.0;
for (; (i_68384 < 7.0); (i_68384 = (i_68384 + 1.0))) {
{
double u_68385 = (((i_68384 / 6.0) * 2.0) - 1.0);
(void)({ const Value t153671 = m3_68382; ({ const Value t153672[] = {({ const Value t153673[] = {Value(({ double t153674 = (num(s2_68381) * 7.0); (t153674 + i_68384); })), Value((u_68385 * 0.56)), Value(((0.62 + (0.1 * (1.0 - (u_68385 * u_68385)))) + (0.06 * num(({ const Value t153675[] = {s2_68381, Value(i_68384)}; call(G.hash_29, undefined, t153675, uint32_t(2)); }))))), Value(0.22), Value(0.2), Value(11.0), Value(0.24)}; call(G.blob2_2093, undefined, t153673, uint32_t(7)); })}; invoke(t153671, NM(5), SITE(102007), t153672, uint32_t(1)); }); });
}
} }
(void)({ const Value t153676 = m3_68382; ({ const Value t153677[] = {({ const Value t153678[] = {Value((num(s2_68381) * 3.0)), Value(0.0), Value(0.8), Value(0.36), Value(0.17), Value(12.0), Value(0.2)}; call(G.blob2_2093, undefined, t153678, uint32_t(7)); })}; invoke(t153676, NM(5), SITE(102008), t153677, uint32_t(1)); }); });
{ double i_68386 = 0.0;
for (; (i_68386 < 9.0); (i_68386 = (i_68386 + 1.0))) {
{
double x_68387 = ((((i_68386 / 8.0) * 2.0) - 1.0) * 0.6); double k_68388 = (0.06 * (num(({ const Value t153680[] = {s2_68381, Value(i_68386), Value(2.0)}; call(G.hash_29, undefined, t153680, uint32_t(3)); })) - 0.5));
(void)({ const Value t153681 = m3_68382; ({ const Value t153682[] = {listed({listed({Value((x_68387 * 0.7)), Value(0.5)}), listed({Value(((x_68387 * 0.95) + k_68388)), Value(0.24)}), listed({Value(((x_68387 * 1.05) + k_68388)), Value(0.0)}), listed({Value((((x_68387 * 1.05) + k_68388) + 0.022)), Value(0.0)}), listed({Value((((x_68387 * 0.95) + k_68388) + 0.024)), Value(0.25)}), listed({Value(((x_68387 * 0.7) + 0.03)), Value(0.5)})})}; invoke(t153681, NM(5), SITE(102009), t153682, uint32_t(1)); }); });
}
} }
Value g_68383 = ({ const Value t153683[] = {m3_68382}; call(G.many3_2089, undefined, t153683, uint32_t(1)); });
(void)({ const double t153684 = 12.0; set(g_68383, NM(1403), Value(t153684), SITE(102010)); t153684; });
(void)({ const Value t153685 = listed({listed({Value((-0.7)), Value(0.0)}), listed({Value((-0.76)), Value(0.5)}), listed({Value((-0.5)), Value(0.84)}), listed({Value((-0.1)), Value(1.0)}), listed({Value(0.3), Value(0.96)}), listed({Value(0.62), Value(0.76)}), listed({Value(0.78), Value(0.46)}), listed({Value(0.68), Value(0.0)})}); set(g_68383, NM(312), t153685, SITE(102011)); t153685; });
return g_68383;
}
// bayway 80465
Value w11375(const Call& c) { Globals& G = *now_; (void)c;     Value X_69666 = c[0]; Value z_69667 = c[1]; Value base9_69668 = c[2]; Value k_69669 = c[3]; Value sd_69670 = c[4]; Value w_69671 = c[5]; Value land_69672 = c[6]; 
Value d_69673 = ({ const Value t157557 = land_69672; ({ const Value t157558[] = {X_69666, z_69667}; invoke(t157557, NM(278), SITE(104425), t157558, uint32_t(2)); }); }); Value n3_69674 = ({ const Value t157559[] = {sd_69670, k_69669, X_69666, z_69667}; call(G.roll3_2391, undefined, t157559, uint32_t(4)); });
(void)({ const Value t157560 = land_69672; ({ const Value t157561[] = {X_69666, Value(1000000000.0), Value(0.0)}; invoke(t157560, NM(318), SITE(104426), t157561, uint32_t(3)); }); });
Value end_69675 = ({ const Value t157562[] = {land_69672, X_69666, Value((46.0 + (34.0 * num(({ const Value t157563[] = {({ const Value t157564[] = {sd_69670, Value(1621.0), Value((num(X_69666) / 520.0))}; call(G.noise_30, undefined, t157564, uint32_t(3)); }), Value((-0.2)), Value(0.3)}; call(G.ease_28, undefined, t157563, uint32_t(3)); }))))), Value(12.0)}; call(G.ends2_2393, undefined, t157562, uint32_t(4)); });
if (less(z_69667, add(end_69675, Value(14.0)), 0)) {
{
Value h4_69676 = ({ const Value t157565[] = {({ Value t157568 = ({ const Value t157566[] = {Value((num(base9_69668) - 0.5)), Value(Jmax(1.3, (num(base9_69668) - 3.2))), ({ const Value t157567[] = {z_69667, Value(40.0), Value(58.0)}; call(G.ease_28, undefined, t157567, uint32_t(3)); })}; call(G.mix_26, undefined, t157566, uint32_t(3)); }); add(t157568, Value((0.12 * num(n3_69674)))); }), Value((-5.0)), ({ const Value t157569[] = {z_69667, Value((num(end_69675) - 4.0)), add(end_69675, Value(14.0))}; call(G.ease_28, undefined, t157569, uint32_t(3)); })}; call(G.mix_26, undefined, t157565, uint32_t(3)); });
return (less(d_69673, Value(0.0), 1) ? Value(Jmin(num(h4_69676), (num(base9_69668) - num(d_69673)))) : h4_69676);
}
}
return Value(((less(z_69667, Value(1500.0), 1) && less(({ const Value t157570[] = {sd_69670, add(k_69669, Value(200.0)), Value((num(X_69666) / ((num(z_69667) * 0.3) + 900.0)))}; call(G.noise_30, undefined, t157570, uint32_t(3)); }), Value((-0.42)), 1)) ? (2.4 + (0.0003 * num(z_69667))) : (-8.0)));
}
// function 82115
Value w11497(const Call& c) { (void)c;     Value x_70515 = c[0]; 
return f11494(listed({listed({add(x_70515, Value(0.5)), Value(0.4)}), listed({add(x_70515, Value(0.5)), Value(13.0)})}));
}
// S0 82214
Value w11502(const Call& c) { Globals& G = *now_; (void)c;     Value K_70563 = c[0]; Value T4_70564 = c[1]; Value t160428 = c[2]; if (t160428.undef()) t160428 = Value(1.0); Value dir_70565 = t160428; 
(void)({ const double t160429 = 0.9; set(get(K_70563, NM(110), SITE(105913)), NM(144), Value(t160429), SITE(105914)); t160429; });
return ({ const Value t160430[] = {K_70563, get(T4_70564, NM(0), SITE(105915)), get(T4_70564, NM(33), SITE(105916)), get(T4_70564, NM(200), SITE(105917)), get(T4_70564, NM(205), SITE(105918)), dir_70565}; call(G.pen5_2079, undefined, t160430, uint32_t(6)); });
}
// glades 82934
Value w11584(const Call& c) { Globals& G = *now_; (void)c;     Value X_70983 = c[0]; Value z_70984 = c[1]; Value base9_70985 = c[2]; Value k_70986 = c[3]; Value sd_70987 = c[4]; 
Value q2_70988 = ({ const Value t161485[] = {sd_70987, add(Value(1440.0), k_70986), Value((num(X_70983) / ((num(z_70984) * 0.22) + 90.0)))}; call(G.noise_30, undefined, t161485, uint32_t(3)); }); double up6_70989 = Jmax(0.0, (num(base9_70985) - 5.5));
if (less(z_70984, Value(58.0), 0)) {
return Value(({ double t161486 = ((G.CANAL_2459 + 1.0) + up6_70989); Jmax(t161486, ((num(base9_70985) - 1.0) - (up6_70989 * 0.2))); }));
}
if (less(z_70984, Value(78.0), 0)) {
return Value(((G.CANAL_2459 + up6_70989) - 1.5));
}
return Value(({ double t161489 = (({ double t161488 = G.CANAL_2459; (t161488 + (up6_70989 * num(({ const Value t161487[] = {z_70984, Value(700.0), Value(90.0)}; call(G.ease_28, undefined, t161487, uint32_t(3)); })))); }) + 0.5); (t161489 + (0.22 * num(q2_70988))); }));
}
// function 83406
Value w11615(const Call& c) { (void)c;     Value e_71024 = c[0]; 
return Value(less(get(e_71024, NM(189), SITE(106547)), Value(0.3), 1));
}
// a 87233
Value w11899(const Call& c) { (void)c;   const Value q2_72130 = c.fn->held_()[0];  Value z_72147 = c[0]; 
return Value((({ Value t163716 = get(q2_72130, NM(1040), SITE(107864)); (num(t163716) - f11898(z_72147, q2_72130)); }) + 14.0));
}
// r 87876
Value f11934(double n3_72275, Value sd_72268, Box* i_72269) { Globals& G = *now_; 
return ({ const Value t164044[] = {sd_72268, add(Value(20.0), i_72269->v), Value(n3_72275)}; call(G.hash_29, undefined, t164044, uint32_t(3)); });
}
// p 88114
Value f11945(Value z_72323, Value h4_72324, Value d_72325, Value K_72319, Value X_72320, Value G15_72321) { if (missing(d_72325)) d_72325 = Value(0.0); 
return listed({({ const Value t164139 = K_72319; ({ const Value t164140[] = {add(X_72320, d_72325), z_72323}; invoke(t164139, NM(268), SITE(108061), t164140, uint32_t(2)); }); }), ({ const Value t164141 = K_72319; ({ const Value t164142[] = {add(G15_72321, h4_72324), z_72323}; invoke(t164141, NM(269), SITE(108062), t164142, uint32_t(2)); }); })});
}
Value w11945(const Call& c) { (void)c; const Value K_72319 = c.fn->held_()[0]; const Value X_72320 = c.fn->held_()[1]; const Value G15_72321 = c.fn->held_()[2]; return Value(f11945(c[0], c[1], c[2], K_72319, X_72320, G15_72321)); }
// function 88512
Value w11973(const Call& c) { (void)c;     Value x_72437 = c[0]; 
return listed({listed({x_72437, Value(11.0)}), listed({add(x_72437, Value(3.0)), Value(9.8)})});
}
// pts 90007
Value w12073(const Call& c) { (void)c;     Value sd_73086 = c[0]; Value n3_73087 = c[1]; Value k_73088 = c[2]; 
return ({ const Value t166283 = global(NM(136), SITE(109311)); ({ const Value t166284[] = {made(SHAPE(10), {n3_73087}), Value(function(w12074, "", 2, {n3_73087, sd_73086, k_73088}, 2))}; invoke(t166283, NM(80), SITE(109312), t166284, uint32_t(2)); }); });
}
// B7 90306
Value w12100(const Call& c) { (void)c;     Value w_73238 = c[0]; Value d_73239 = c[1]; Value h4_73240 = c[2]; Value m3_73241 = restArgs(c, 3); 
return made(SHAPE(1730), {listed({w_73238, d_73239, h4_73240}), m3_73241});
}
// span4 90619
Value w12119(const Call& c) { Globals& G = *now_; (void)c;     Value d_73319 = c[0]; Value a2_73320 = c[1]; Value b_73321 = c[2]; Value c2_73322 = c[3]; Value e_73323 = c[4]; 
return Value(({ Value t166794 = ({ const Value t166792[] = {d_73319, a2_73320, b_73321}; call(G.ease_28, undefined, t166792, uint32_t(3)); }); (num(t166794) * (1.0 - num(({ const Value t166793[] = {d_73319, c2_73322, e_73323}; call(G.ease_28, undefined, t166793, uint32_t(3)); })))); }));
}
// windows2 90681
Value w12145(const Call& c) { Globals& G = *now_; (void)c;     Value K_73367 = c[0]; Value u_73368 = c[1]; Value p_73369 = c[2]; 
return Value(({ Value t166861 = ({ const Value t166854 = get(K_73367, NM(154), SITE(109660)); ({ const Value t166855[] = {u_73368, p_73369}; invoke(t166854, NM(239), SITE(109661), t166855, uint32_t(2)); }); }); Jmax(num(t166861), ((Jmod(num(get(get(K_73367, NM(103), SITE(109664)), NM(104), SITE(109665))), 24.0) > 12.0) ? ({ double t166860 = ({ Value t166859 = ({ const Value t166856[] = {({ const Value t166857[] = {K_73367}; call(G.eve3_2802, undefined, t166857, uint32_t(1)); }), Value((0.25 + (0.6 * num(u_73368)))), Value((0.4 + (0.6 * num(u_73368))))}; call(G.ease_28, undefined, t166856, uint32_t(3)); }); (num(t166859) * num(({ const Value t166858[] = {get(get(K_73367, NM(154), SITE(109662)), NM(189), SITE(109663)), Value(0.75), Value(0.35)}; call(G.ease_28, undefined, t166858, uint32_t(3)); }))); }); (t166860 * (less(u_73368, add(p_73369, Value(0.25)), 0) ? 1.0 : 0.0)); }) : 0.0)); }));
}
// tex 91533
Value w12217(const Call& c) { Globals& G = *now_; (void)c;     Value K_73822 = c[0]; Value kind3_73823 = c[1]; Value px3_73824 = c[2]; 
Value key7_73825 = ({ Value t167646 = add(kind3_73823, px3_73824); add(t167646, Value(equal(get(get(K_73822, NM(110), SITE(110023)), NM(286), SITE(110024)), Value(true)))); });
if (isIn(key7_73825, G.TEX_2865)) {
return element(G.TEX_2865, key7_73825);
}
Value o_73826 = ({ const Value t167647[] = {Value((16.0 * num(px3_73824))), Value((32.0 * num(px3_73824)))}; call(G.can3_2866, undefined, t167647, uint32_t(2)); }); Value g_73827 = ({ Value t167649; t167649 = ({ const Value t167650 = o_73826; if (t167650.none()) goto L167648; const Value t167651 = get(t167650, NM(605), SITE(110025)); if (t167651.none()) goto L167648; ({ const Value t167652[] = {TX(311)}; call(t167651, t167650, t167652, uint32_t(1)); }); }); L167648: t167649; });
if ((!truthy(g_73827) || !truthy(get(get(K_73822, NM(110), SITE(110026)), NM(2831), SITE(110027))))) {
return ({ const Value t167653 = null; put(G.TEX_2865, key7_73825, t167653); t167653; });
}

{ double e_73832 = 0.0;
for (; (e_73832 < 32.0); (e_73832 = (e_73832 + 1.0))) {
{ double k_73833 = 0.0;
for (; (k_73833 < 16.0); (k_73833 = (k_73833 + 1.0))) {
{
Value v_73834 = ({ double t167656 = e_73832; f12218(t167656, k_73833, 1.0); }); double x_73835 = (k_73833 * num(px3_73824)); double y_73836 = (e_73832 * num(px3_73824));
if (equal(kind3_73823, TX(2196))) {
{
(void)({ const Value t167657 = glue({TX(75), Value(double(i32((30.0 + (40.0 * num(v_73834)))) | i32(0.0))), TX(25), Value(double(i32((42.0 + (40.0 * num(v_73834)))) | i32(0.0))), TX(25), Value(double(i32((56.0 + (40.0 * num(v_73834)))) | i32(0.0))), TX(2605)}); set(g_73827, NM(49), t167657, SITE(110028)); t167657; });
(void)({ const Value t167658 = g_73827; ({ const Value t167659[] = {Value((x_73835 + (num(px3_73824) * 0.2))), Value((y_73836 + (num(px3_73824) * 0.24))), Value((num(px3_73824) * 0.6)), Value((num(px3_73824) * 0.54))}; invoke(t167658, NM(243), SITE(110029), t167659, uint32_t(4)); }); });
}
} else {
if (equal(kind3_73823, TX(2197))) {
{
(void)({ const Value t167660 = glue({TX(75), Value(double(i32((34.0 + (34.0 * num(v_73834)))) | i32(0.0))), TX(25), Value(double(i32((48.0 + (34.0 * num(v_73834)))) | i32(0.0))), TX(25), Value(double(i32((62.0 + (34.0 * num(v_73834)))) | i32(0.0))), TX(8276)}); set(g_73827, NM(49), t167660, SITE(110030)); t167660; });
(void)({ const Value t167661 = g_73827; ({ const Value t167662[] = {Value(x_73835), Value((y_73836 + (num(px3_73824) * 0.3))), px3_73824, Value((num(px3_73824) * 0.5))}; invoke(t167661, NM(243), SITE(110031), t167662, uint32_t(4)); }); });
if (less(px3_73824, Value(7.0), 1)) {
{
(void)({ const Value t167663 = TX(8277); set(g_73827, NM(49), t167663, SITE(110032)); t167663; });
(void)({ const Value t167664 = g_73827; ({ const Value t167665[] = {Value(x_73835), Value((y_73836 + (num(px3_73824) * 0.3))), Value((num(px3_73824) * 0.06)), Value((num(px3_73824) * 0.5))}; invoke(t167664, NM(243), SITE(110033), t167665, uint32_t(4)); }); });
}
}
}
} else {
if (equal(kind3_73823, TX(2195))) {
{
(void)({ const Value t167666 = (less(v_73834, Value(0.5), 0) ? glue({TX(8278), Value((0.05 + (0.2 * num(v_73834)))), TX(76)}) : glue({TX(8279), Value((0.12 * (num(v_73834) - 0.5))), TX(76)})); set(g_73827, NM(49), t167666, SITE(110034)); t167666; });
(void)({ const Value t167667 = g_73827; ({ const Value t167668[] = {Value(x_73835), Value(y_73836), px3_73824, px3_73824}; invoke(t167667, NM(243), SITE(110035), t167668, uint32_t(4)); }); });
(void)({ const Value t167669 = TX(8280); set(g_73827, NM(49), t167669, SITE(110036)); t167669; });
(void)({ const Value t167670 = g_73827; ({ const Value t167671[] = {Value(x_73835), Value(y_73836), Value(Jmax(0.6, (num(px3_73824) * 0.07))), px3_73824}; invoke(t167670, NM(243), SITE(110037), t167671, uint32_t(4)); }); });
(void)({ const Value t167672 = g_73827; ({ const Value t167673[] = {Value(x_73835), Value((y_73836 + (num(px3_73824) * 0.82))), px3_73824, Value((num(px3_73824) * 0.18))}; invoke(t167672, NM(243), SITE(110038), t167673, uint32_t(4)); }); });
}
} else {
if (equal(kind3_73823, TX(2198))) {
{
(void)({ const Value t167674 = TX(8281); set(g_73827, NM(49), t167674, SITE(110039)); t167674; });
(void)({ const Value t167675 = g_73827; ({ const Value t167676[] = {Value((x_73835 + (num(px3_73824) * 0.05))), Value((y_73836 + (num(px3_73824) * 0.1))), Value((num(px3_73824) * 0.9)), Value((num(px3_73824) * 0.5))}; invoke(t167675, NM(243), SITE(110040), t167676, uint32_t(4)); }); });
(void)({ const Value t167677 = glue({TX(75), Value(double(i32((200.0 + (40.0 * num(v_73834)))) | i32(0.0))), TX(25), Value(double(i32((196.0 + (40.0 * num(v_73834)))) | i32(0.0))), TX(25), Value(double(i32((186.0 + (40.0 * num(v_73834)))) | i32(0.0))), TX(8282)}); set(g_73827, NM(49), t167677, SITE(110041)); t167677; });
(void)({ const Value t167678 = g_73827; ({ const Value t167679[] = {Value((x_73835 + (num(px3_73824) * 0.02))), Value((y_73836 + (num(px3_73824) * 0.56))), Value((num(px3_73824) * 0.96)), Value((num(px3_73824) * 0.3))}; invoke(t167678, NM(243), SITE(110042), t167679, uint32_t(4)); }); });
if (less(v_73834, Value(0.16), 0)) {
{
(void)({ const Value t167681 = ({ Value t167680 = listed({TX(8283), TX(8284), TX(8285)}); element(t167680, Jmod(k_73833, 3.0)); }); set(g_73827, NM(49), t167681, SITE(110043)); t167681; });
(void)({ const Value t167682 = g_73827; ({ const Value t167683[] = {Value((x_73835 + (num(px3_73824) * 0.2))), Value((y_73836 + (num(px3_73824) * 0.5))), Value((num(px3_73824) * 0.5)), Value((num(px3_73824) * 0.24))}; invoke(t167682, NM(243), SITE(110044), t167683, uint32_t(4)); }); });
}
}
}
}
}
}
}
}
} }
} }
return ({ Value t167687 = G.TEX_2865; ({ const Value t167686 = ({ const Value t167684 = get(K_73822, NM(110), SITE(110045)); ({ const Value t167685[] = {o_73826, TX(6953)}; invoke(t167684, NM(2831), SITE(110046), t167685, uint32_t(2)); }); }); put(t167687, key7_73825, t167686); t167686; }); });
}
// townhouse2 92199
Value w12248(const Call& c) { Globals& G = *now_; (void)c;     Value l_73969 = restArgs(c, 0); 
return ({ Arr* t167834 = array(3); t167834->push(TX(8289)); t167834->push(G.townhouse__6159); spread(t167834, l_73969); const Value t167834r = call(G.whole_2860, undefined, t167834->a, uint32_t(t167834->n)); keep(t167834); t167834r; });
}
// diamond 94860
Value w12388(const Call& c) { Globals& G = *now_; (void)c;     Value K_74962 = c[0]; Value P14_74963 = c[1]; Value a2_74964 = c[2]; Value b_74965 = c[3]; Value r_74966 = c[4]; Value draw4_74967 = c[5]; 
(void)({ const Value t170453 = P14_74963; ({ const Value t170454[] = {listed({listed({Value((num(a2_74964) - num(r_74966))), b_74965}), listed({a2_74964, add(b_74965, r_74966)}), listed({add(a2_74964, r_74966), b_74965}), listed({a2_74964, Value((num(b_74965) - num(r_74966)))})}), ({ const Value t170456 = ({ const Value t170455[] = {K_74962}; call(G.near6_2076, undefined, t170455, uint32_t(1)); }); ({ const Value t170457[] = {listed({Value(240.0), Value(196.0), Value(40.0)})}; call(t170456, undefined, t170457, uint32_t(1)); }); })}; invoke(t170453, NM(211), SITE(111448), t170454, uint32_t(2)); }); });
(void)({ Value t170459; t170459 = ({ const Value t170460 = draw4_74967; if (t170460.none()) goto L170458; call(t170460, undefined, nullptr, uint32_t(0)); }); L170458: t170459; });
return undefined;
}
// function 95035
Value w12412(const Call& c) { Globals& G = *now_; (void)c;   const Value K_75079 = c.fn->held_()[0]; const Value q2_75080 = c.fn->held_()[1]; const Value T4_75081 = c.fn->held_()[2];  Value X_75082 = c[0]; Value d_75083 = c[1]; Value u_75084 = c[2]; 
(void)({ const Value t170806 = K_75079; ({ const Value t170807[] = {X_75082, get(q2_75080, NM(88), SITE(111646)), ({ Obj* t170808 = object(9); copyInto(t170808, ({ const Value t170809 = K_75079; ({ const Value t170810[] = {get(q2_75080, NM(92), SITE(111647))}; invoke(t170809, NM(330), SITE(111648), t170810, uint32_t(1)); }); })); t170808->put(NM(117), Value(0.84)); t170808->put(NM(95), TX(52)); t170808->put(NM(93), ({ const Value t170811[] = {u_75084}; call(G.step3_2952, undefined, t170811, uint32_t(1)); })); t170808->put(NM(96), d_75083); t170808->put(NM(114), TX(8357)); t170808->put(NM(125), Value(2.0)); t170808->put(NM(126), TX(8358)); t170808->put(NM(112), ({ Value t170812 = listed({TX(8359), TX(8360), TX(8361)}); element(t170812, double(i32(Jmod(num(get(q2_75080, NM(92), SITE(111649))), 3.0)) | i32(0.0))); })); Value{t170808}; })}; invoke(t170806, NM(107), SITE(111650), t170807, uint32_t(3)); }); });
Value P14_75085 = ({ const Value t170813[] = {K_75079, ({ const Value t170814 = K_75079; ({ const Value t170815[] = {X_75082, get(q2_75080, NM(88), SITE(111651))}; invoke(t170814, NM(268), SITE(111652), t170815, uint32_t(2)); }); }), ({ const Value t170816 = K_75079; ({ const Value t170817[] = {({ const Value t170818 = get(K_75079, NM(101), SITE(111653)); ({ const Value t170819[] = {X_75082}; invoke(t170818, NM(344), SITE(111654), t170819, uint32_t(1)); }); }), get(q2_75080, NM(88), SITE(111655))}; invoke(t170816, NM(269), SITE(111656), t170817, uint32_t(2)); }); }), get(T4_75081, NM(200), SITE(111657)), get(T4_75081, NM(205), SITE(111658)), d_75083}; call(G.pen6_2793, undefined, t170813, uint32_t(6)); }); Value f3_75086 = ({ const Value t170820[] = {K_75079}; call(G.near6_2076, undefined, t170820, uint32_t(1)); });
(void)({ const Value t170821 = P14_75085; ({ const Value t170822[] = {Value(0.4), Value(0.22), Value(0.5), Value(0.42), ({ const Value t170823[] = {listed({Value(110.0), Value(60.0), Value(80.0)})}; call(f3_75086, undefined, t170823, uint32_t(1)); })}; invoke(t170821, NM(212), SITE(111659), t170822, uint32_t(5)); }); });
(void)({ const Value t170824 = P14_75085; ({ const Value t170825[] = {listed({listed({listed({Value(0.3), Value(0.92)}), listed({Value(0.46), Value(0.62)})})}), ({ const Value t170826[] = {listed({Value(170.0), Value(172.0), Value(174.0)})}; call(f3_75086, undefined, t170826, uint32_t(1)); }), Value(1.0)}; invoke(t170824, NM(213), SITE(111660), t170825, uint32_t(3)); }); });
(void)({ const Value t170827 = P14_75085; ({ const Value t170828[] = {Value(0.5), Value(0.12), Value(0.1), ({ const Value t170829[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_75086, undefined, t170829, uint32_t(1)); }), Value(false)}; invoke(t170827, NM(215), SITE(111661), t170828, uint32_t(5)); }); });
(void)({ const Value t170830 = P14_75085; ({ const Value t170831[] = {Value(0.82), Value(0.12), Value(0.1), ({ const Value t170832[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_75086, undefined, t170832, uint32_t(1)); }), Value(false)}; invoke(t170830, NM(215), SITE(111662), t170831, uint32_t(5)); }); });
return undefined;
}
// rickshaw 95488
Value w12459(const Call& c) { Globals& G = *now_; (void)c;     Value K_75419 = c[0]; Value q2_75420 = c[1]; Value T4_75421 = c[2]; 
Value one8_75422 = Value(function(w12460, "one8", 3, {K_75419, q2_75420, T4_75421}, 2));
(void)({ const Value t171869[] = {K_75419, get(q2_75420, NM(64), SITE(112275)), get(q2_75420, NM(88), SITE(112276)), get(q2_75420, NM(92), SITE(112277)), Value(60.0), Value(1.9), Value(object()), one8_75422}; call(G.goes_2912, undefined, t171869, uint32_t(8)); });
return undefined;
}
// function 95657
Value w12476(const Call& c) { (void)c;   const Value P14_75538 = c.fn->held_()[0]; const Value W8_75540 = c.fn->held_()[1]; const Value f3_75539 = c.fn->held_()[2];  const Value t172247 = listOf(c[0]); Value t_75546 = element(t172247, 0.0); Value e_75547 = element(t172247, 1.0); 
(void)({ const Value t172248 = P14_75538; ({ const Value t172249[] = {Value(((-1.2) + (num(e_75547) * 0.86))), Value(2.94), Value(0.72), Value(0.72), W8_75540}; invoke(t172248, NM(212), SITE(112497), t172249, uint32_t(5)); }); });
(void)({ const Value t172250 = P14_75538; ({ const Value t172251[] = {t_75546, Value(((-0.84) + (num(e_75547) * 0.86))), Value(3.08), Value(0.5), ({ const Value t172252[] = {listed({Value(16.0), Value(112.0), Value(72.0)})}; call(f3_75539, undefined, t172252, uint32_t(1)); })}; invoke(t172250, NM(60), SITE(112498), t172251, uint32_t(5)); }); });
return undefined;
}
// function 97421
Value w12611(const Call& c) { (void)c;   Box* text2_76073 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value left_76111 = c.fn->held_()[1]; const Value own8_76110 = c.fn->held_()[2]; const Value n3_76113 = c.fn->held_()[3]; const Value out9_76070 = c.fn->held_()[4];  Value t3_76114 = c[0]; Value x_76115 = c[1]; Value y_76116 = c[2]; Value a2_76117 = restArgs(c, 3); 
(void)(text2_76073->v = Value(true));
if (!truthy(left_76111)) {
{
(void)({ const Value t173420 = element(own8_76110, n3_76113); ({ Arr* t173421 = array(5); t173421->push(out9_76070); t173421->push(t3_76114); t173421->push(x_76115); t173421->push(y_76116); spread(t173421, a2_76117); const Value t173421r = invoke(t173420, NM(280), SITE(113177), t173421->a, uint32_t(t173421->n)); keep(t173421); t173421r; }); });
return undefined;
}
}
Value M7_76118 = ({ const Value t173422 = out9_76070; invoke(t173422, NM(1311), SITE(113178), nullptr, uint32_t(0)); }); double wide4_76119 = ({ Value t173426 = get(({ const Value t173423 = out9_76070; ({ const Value t173424[] = {t3_76114}; invoke(t173423, NM(50), SITE(113179), t173424, uint32_t(1)); }); }), NM(51), SITE(113180)); Jmin(num(t173426), num(({ const Value t173425 = element(a2_76117, 0.0); !t173425.none() ? t173425 : Value(1000000000.0); }))); }); Value al_76120 = get(out9_76070, NM(52), SITE(113181)); Value cx_76121 = add(x_76115, Value((equal(al_76120, TX(34)) ? 0.0 : ((equal(al_76120, TX(32)) || equal(al_76120, TX(8441))) ? ((-wide4_76119) / 2.0) : (wide4_76119 / 2.0))))); Value X_76122 = ({ double t173428 = ({ double t173427 = (num(get(M7_76118, NM(75), SITE(113182))) * num(cx_76121)); (t173427 + (num(get(M7_76118, NM(110), SITE(113183))) * num(y_76116))); }); add(Value(t173428), get(M7_76118, NM(599), SITE(113184))); });
(void)({ const Value t173429 = out9_76070; ({ const Value t173430[] = {Value((-num(get(M7_76118, NM(75), SITE(113185))))), get(M7_76118, NM(76), SITE(113186)), Value((-num(get(M7_76118, NM(110), SITE(113187))))), get(M7_76118, NM(768), SITE(113188)), Value(({ double t173431 = (2.0 * num(X_76122)); (t173431 - num(get(M7_76118, NM(599), SITE(113189)))); })), get(M7_76118, NM(166), SITE(113190))}; invoke(t173429, NM(1021), SITE(113191), t173430, uint32_t(6)); }); });
(void)({ const Value t173432 = element(own8_76110, n3_76113); ({ Arr* t173433 = array(5); t173433->push(out9_76070); t173433->push(t3_76114); t173433->push(x_76115); t173433->push(y_76116); spread(t173433, a2_76117); const Value t173433r = invoke(t173432, NM(280), SITE(113192), t173433->a, uint32_t(t173433->n)); keep(t173433); t173433r; }); });
(void)({ const Value t173434 = out9_76070; ({ const Value t173435[] = {M7_76118}; invoke(t173434, NM(1021), SITE(113193), t173435, uint32_t(1)); }); });
return undefined;
}
// function 98151
Value w12652(const Call& c) { (void)c;   const Value c2_76268 = c.fn->held_()[0];  Value i_76276 = c[0]; 
return ({ const Value t173714 = get(c2_76268, NM(2970), SITE(113422)); ({ const Value t173715[] = {i_76276, Value(4.6)}; invoke(t173714, NM(1472), SITE(113423), t173715, uint32_t(2)); }); });
}
// panes5 98326
Value f12687(double a2_76506, double z_76507, double y02_76508, double y12_76509, double w2_76510, double every_76511, double wide4_76512, Value far6_76454, Value glass3_76471, double gk_76472, Value L3_76456, double near13_76464, Value m3_76461, Value U2_76459, Value V3_76460) { Globals& G = *now_; 
if ((std::fabs(num(far6_76454)) > 700.0)) {
{
(void)f12684(Value(a2_76506), Value(z_76507), y02_76508, y12_76509, w2_76510, ({ const Value t174048[] = {glass3_76471, listed({Value(120.0), Value(116.0), Value(108.0)}), Value(0.25)}; call(G.mix33_3082, undefined, t174048, uint32_t(3)); }), gk_76472, 0.02, L3_76456, near13_76464, m3_76461, U2_76459, V3_76460);
return undefined;
}
}
{ double u_76513 = a2_76506;
for (; ((u_76513 + wide4_76512) <= (z_76507 + 0.01)); (void)(u_76513 = (u_76513 + every_76511))) {
(void)({ double t174050 = u_76513; f12684(Value(t174050), Value((u_76513 + wide4_76512)), y02_76508, y12_76509, w2_76510, glass3_76471, gk_76472, 0.02, L3_76456, near13_76464, m3_76461, U2_76459, V3_76460); });
} }
return undefined;
}
// wing 98487
Value w12694(const Call& c) { Globals& G = *now_; (void)c;     Value e_76581 = c[0]; 
return Value(({ double t174078 = G.WING_3087; (t174078 + (0.1 * Jmax(0.0, (-num(e_76581))))); }));
}
// wheels 99246
Value w12728(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_76723 = c[0]; Value d_76724 = c[1]; Value r_76725 = c[2]; 
for (Walk t174243(l_76723); t174243.next();) { Value X_76726 = t174243.now();
{
(void)({ const Value t174244 = self; ({ const Value t174245[] = {X_76726, r_76725, r_76725, d_76724, get(G.C2_3138, NM(729), SITE(113778))}; invoke(t174244, NM(215), SITE(113779), t174245, uint32_t(5)); }); });
(void)({ const Value t174246 = self; ({ const Value t174247[] = {X_76726, r_76725, Value((num(r_76725) * 0.52)), Value((num(d_76724) - 0.02)), listed({Value(128.0), Value(130.0), Value(130.0)})}; invoke(t174246, NM(215), SITE(113780), t174247, uint32_t(5)); }); });
}
}
return undefined;
}
// conc 99877
Value w12787(const Call& c) { Globals& G = *now_; (void)c;     Value K_77201 = c[0]; Value a2_77202 = c[1]; Value b_77203 = c[2]; 
{ Value X_77204 = a2_77202;
for (; ({ Value t175262 = X_77204; less(t175262, Value((num(b_77203) - 0.1)), 0); }); (void)(X_77204 = add(X_77204, Value(10.0)))) {
{
double i_77205 = Jround((num(X_77204) / 10.0)); Value p_77206 = ((less(X_77204, Value(140.0), 0) || (std::fabs(({ Value t175263 = X_77204; (num(t175263) - num(get(K_77201, NM(255), SITE(114253)))); })) < 90.0)) ? Value(double(i32(i_77205) & i32(1.0))) : Value((Jmod(i_77205, 5.0) == 0.0))); Value c2_77207 = (truthy(p_77206) ? ({ const Value t175264[] = {({ Value t175266 = listed({listed({Value(150.0), Value(54.0), Value(46.0)}), listed({Value(52.0), Value(84.0), Value(118.0)}), listed({Value(186.0), Value(150.0), Value(72.0)}), listed({Value(70.0), Value(104.0), Value(80.0)}), listed({Value(206.0), Value(204.0), Value(194.0)})}); element(t175266, double(i32((num(({ const Value t175265[] = {Value(77.0), Value(i_77205), add(get(K_77201, NM(64), SITE(114254)), Value(2.0))}; call(G.hash_29, undefined, t175265, uint32_t(3)); })) * 5.0)) | i32(0.0))); }), Value(0.92)}; call(G.dim5_3137, undefined, t175264, uint32_t(2)); }) : ({ const Value t175267[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(0.92)}; call(G.dim5_3137, undefined, t175267, uint32_t(2)); }));
(void)({ const Value t175268 = K_77201; ({ const Value t175269[] = {X_77204, Value(Jmin(num(b_77203), num(add(X_77204, Value(10.0))))), Value(0.0), Value(0.16), Value(0.0), ({ const Value t175270[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(0.55)}; call(G.dim5_3137, undefined, t175270, uint32_t(2)); })}; invoke(t175268, NM(317), SITE(114255), t175269, uint32_t(6)); }); });
(void)({ const Value t175271 = K_77201; ({ const Value t175272[] = {X_77204, Value(Jmin(num(b_77203), num(add(X_77204, Value(10.0))))), Value(0.16), Value(0.92), Value(0.0), c2_77207}; invoke(t175271, NM(317), SITE(114256), t175272, uint32_t(6)); }); });
(void)({ const Value t175273 = K_77201; ({ const Value t175274[] = {X_77204, Value(Jmin(num(b_77203), num(add(X_77204, Value(10.0))))), Value(0.0), Value(0.32), Value(0.92), Value(0.92), ({ const Value t175275[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(1.12)}; call(G.dim5_3137, undefined, t175275, uint32_t(2)); })}; invoke(t175273, NM(397), SITE(114257), t175274, uint32_t(7)); }); });
(void)({ const Value t175276 = K_77201; ({ const Value t175277[] = {X_77204, Value(Jmin(num(b_77203), num(add(X_77204, Value(10.0))))), Value(0.0), Value(0.92), Value(0.32), ({ const Value t175278[] = {listed({Value(166.0), Value(166.0), Value(160.0)}), Value(0.6)}; call(G.dim5_3137, undefined, t175278, uint32_t(2)); })}; invoke(t175276, NM(317), SITE(114258), t175277, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 102394
Value w13036(const Call& c) { (void)c;     Value f3_78445 = c[0]; 
return add(get(f3_78445, NM(1651), SITE(115895)), Value(0.5));
}
// at14 102752
Value f13147(Value p_79005, Value o2_79006, Value y_79007, Value pt_78994) { 
return ({ const Value t178817[] = {p_79005, o2_79006, Value((num(y_79007) - num(get(p_79005, NM(186), SITE(116304)))))}; call(pt_78994, undefined, t178817, uint32_t(3)); });
}
Value w13147(const Call& c) { (void)c; const Value pt_78994 = c.fn->held_()[0]; return Value(f13147(c[0], c[1], c[2], pt_78994)); }
// area4 103182
Value w13212(const Call& c) { (void)c;     Value p_79345 = c[0]; 
double a2_79346 = 0.0;
{ double i_79347 = 0.0; double j_79348 = (num(lengthOf(p_79345, SITE(116849))) - 1.0);
for (; ({ double t179330 = i_79347; less(Value(t179330), lengthOf(p_79345, SITE(116850)), 0); }); (void)(j_79348 = ({ const double t179328 = i_79347; i_79347 = (t179328 + 1.0); t179328; }))) {
(void)(a2_79346 = ({ double t179334 = a2_79346; (t179334 + ({ double t179333 = ({ Value t179331 = element(element(p_79345, j_79348), 0.0); (num(t179331) * num(element(element(p_79345, i_79347), 1.0))); }); (t179333 - ({ Value t179332 = element(element(p_79345, i_79347), 0.0); (num(t179332) * num(element(element(p_79345, j_79348), 1.0))); })); })); }));
} }
return Value((a2_79346 / 2.0));
}
// convex 103575
Value w13228(const Call& c) { (void)c;     Value p_79403 = c[0]; 
{ double i_79404 = 0.0;
for (; ({ double t179432 = i_79404; less(Value(t179432), lengthOf(p_79403, SITE(116918)), 0); }); (i_79404 = (i_79404 + 1.0))) {
{
Value a2_79405 = element(p_79403, i_79404); Value b_79406 = element(p_79403, ({ double t179433 = (i_79404 + 1.0); Jmod(t179433, num(lengthOf(p_79403, SITE(116919)))); })); Value c2_79407 = element(p_79403, ({ double t179434 = (i_79404 + 2.0); Jmod(t179434, num(lengthOf(p_79403, SITE(116920)))); }));
if ((({ double t179441 = ({ double t179437 = ({ Value t179435 = element(b_79406, 0.0); (num(t179435) - num(element(a2_79405, 0.0))); }); (t179437 * ({ Value t179436 = element(c2_79407, 1.0); (num(t179436) - num(element(b_79406, 1.0))); })); }); (t179441 - ({ double t179440 = ({ Value t179438 = element(b_79406, 1.0); (num(t179438) - num(element(a2_79405, 1.0))); }); (t179440 * ({ Value t179439 = element(c2_79407, 0.0); (num(t179439) - num(element(b_79406, 0.0))); })); })); }) < (-0.0001))) {
return Value(false);
}
}
} }
return Value(true);
}
// o 107102
Value w13507(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value to_80441 = c.fn->held_()[0]; const Value side7_80424 = c.fn->held_()[1];  Value p_80452 = c[0]; 
double u_80453 = 0.0;
for (Walk t181798(to_80441); t181798.next();) { Value i_80454 = t181798.now();
(void)(u_80453 = ({ double t181804 = u_80453; Jmax(t181804, (1.0 - num(({ const Value t181799[] = {Value((({ Value t181803 = get(p_80452, NM(64), SITE(118840)); less(t181803, get(i_80454, NM(64), SITE(118841)), 0); }) ? ({ Value t181800 = get(i_80454, NM(64), SITE(118834)); (num(t181800) - num(get(p_80452, NM(64), SITE(118835)))); }) : (({ Value t181802 = get(p_80452, NM(64), SITE(118838)); less(t181802, get(i_80454, NM(65), SITE(118839)), 1); }) ? ({ Value t181801 = get(p_80452, NM(64), SITE(118836)); (num(t181801) - num(get(i_80454, NM(65), SITE(118837)))); }) : 0.0))), Value(0.0), Value(26.0)}; call(G.ease_28, undefined, t181799, uint32_t(3)); })))); }));
}
return Value((num(side7_80424) * num(({ Value t181811 = (less(side7_80424, Value(0.0), 0) ? get(p_80452, NM(1647), SITE(118842)) : get(p_80452, NM(1651), SITE(118843))); add(t181811, ({ const Value t181805[] = {({ const Value t181806[] = {({ const Value t181808 = p_80452; Value t181807 = get(t181808, NM(529), SITE(118844)); if (!truthy(t181807)) { t181807 = ({ const Value t181809 = get(self, NM(30), SITE(118846)); ({ const Value t181810[] = {get(p_80452, NM(64), SITE(118847))}; invoke(t181809, NM(98), SITE(118848), t181810, uint32_t(1)); }); }); set(t181808, NM(529), t181807, SITE(118845)); } t181807; }), side7_80424}; call(G.railOff_844, undefined, t181806, uint32_t(2)); }), Value(0.24), Value(u_80453)}; call(G.mix_26, undefined, t181805, uint32_t(3)); })); }))));
}
// w 107156
double f13513(Value X_80504, Value q2_80498) { Globals& G = *now_; 
return ({ Value t181837 = get(G.BAY_833, NM(271), SITE(118862)); (num(t181837) * ({ Value t181836 = ({ const Value t181832[] = {X_80504, get(q2_80498, NM(75), SITE(118863)), ({ Value t181833 = get(q2_80498, NM(75), SITE(118864)); add(t181833, get(G.BAY_833, NM(311), SITE(118865))); })}; call(G.ease_28, undefined, t181832, uint32_t(3)); }); Jmin(num(t181836), (1.0 - num(({ const Value t181834[] = {X_80504, Value(({ Value t181835 = get(q2_80498, NM(76), SITE(118866)); (num(t181835) - num(get(G.BAY_833, NM(311), SITE(118867)))); })), get(q2_80498, NM(76), SITE(118868))}; call(G.ease_28, undefined, t181834, uint32_t(3)); })))); })); });
}
// sec 109381
Value w13697(const Call& c) { (void)c;     Value p_81598 = restArgs(c, 0); 
Value o_81599 = Value(array());
(void)({ const Value t184056 = p_81598; ({ const Value t184057[] = {Value(function(w13698, "", 2, {p_81598, o_81599}, 2))}; invoke(t184056, NM(12), SITE(121152), t184057, uint32_t(1)); }); });
return o_81599;
}
// back 110047
Value w13747(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81733 = c[0]; 
(void)({ const Value t184578 = P14_81733; ({ const Value t184579[] = {TX(8596), Value(0.5), TX(2484), Value(0.7)}; invoke(t184578, NM(168), SITE(121310), t184579, uint32_t(4)); }); });
(void)({ const Value t184580[] = {P14_81733, TX(8597)}; call(G.line5_3474, undefined, t184580, uint32_t(2)); });
(void)({ const Value t184581 = P14_81733; ({ const Value t184582[] = {({ const Value t184583[] = {Value((-97.0)), Value(44.0), Value(97.0), Value(47.0)}; call(G.bx_3451, undefined, t184583, uint32_t(4)); }), TX(2489), Value(0.8)}; invoke(t184581, NM(166), SITE(121311), t184582, uint32_t(3)); }); });
(void)({ const Value t184584[] = {P14_81733, listed({listed({Value(52.0), Value(70.0)}), listed({Value(92.0), Value(70.0)}), listed({Value(94.0), Value(91.0)}), listed({Value(62.0), Value(91.0)})}), TX(8598), Value(false), Value(4.0)}; call(G.lam_6332, undefined, t184584, uint32_t(5)); });
(void)({ const Value t184585 = P14_81733; ({ const Value t184586[] = {({ const Value t184587[] = {Value((-46.0)), Value(86.0), Value(46.0), Value(88.0), Value(0.8)}; call(G.bx_3451, undefined, t184587, uint32_t(5)); }), TX(2489), Value(0.8)}; invoke(t184585, NM(166), SITE(121312), t184586, uint32_t(3)); }); });
(void)({ const Value t184588 = P14_81733; ({ const Value t184589[] = {TX(1412), ({ const Value t184590[] = {Value((-12.0)), Value(105.4), Value(12.0), Value(107.6), Value(0.8)}; call(G.bx_3451, undefined, t184590, uint32_t(5)); })}; invoke(t184588, NM(225), SITE(121313), t184589, uint32_t(2)); }); });
(void)({ const Value t184591 = P14_81733; ({ const Value t184592[] = {({ const Value t184593[] = {Value(47.0), Value(106.8), Value(2.4), Value(1.2)}; call(G.ov_3452, undefined, t184593, uint32_t(4)); }), TX(22), Value(0.9)}; invoke(t184591, NM(76), SITE(121314), t184592, uint32_t(3)); }); });
return undefined;
}
// back 111784
Value w13883(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82039 = c[0]; 
(void)f4431(P14_82039, 1.0);
(void)({ const Value t186514[] = {P14_82039, Value(100.0), Value(125.0)}; call(G.deck3_3535, undefined, t186514, uint32_t(3)); });
for (Walk t186515(listed({Value(58.0)})); t186515.next();) { Value x_82040 = t186515.now();
{
Value r_82041 = ({ const Value t186516[] = {listed({Value((num(x_82040) - 34.0)), Value(118.0), Value(1.0)}), listed({add(x_82040, Value(34.0)), Value(118.0), Value(1.0)}), listed({add(x_82040, Value(30.0)), Value(196.0), Value(1.0)}), listed({Value((num(x_82040) - 30.0)), Value(196.0), Value(1.0)})}; call(G.pp_3450, undefined, t186516, uint32_t(4)); });
(void)({ const Value t186517 = P14_82039; ({ const Value t186518[] = {r_82041, Value(5.0), TX(2489), Value(1.0)}; invoke(t186517, NM(1775), SITE(121845), t186518, uint32_t(4)); }); });
{ double y_82042 = 128.0;
for (; (y_82042 < 194.0); (void)(y_82042 = (y_82042 + 11.0))) {
(void)({ const Value t186520 = P14_82039; ({ const Value t186521[] = {glue({TX(1626), Value((num(x_82040) - 31.0)), TX(25), Value(y_82042), TX(2481), add(x_82040, Value(31.0)), TX(25), Value(y_82042)}), Value(3.4), TX(2489), Value(1.0)}; invoke(t186520, NM(1775), SITE(121846), t186521, uint32_t(4)); }); });
} }
(void)({ const Value t186522 = P14_82039; ({ const Value t186523[] = {r_82041, Value(0.8), TX(2503), Value(0.5)}; invoke(t186522, NM(1775), SITE(121847), t186523, uint32_t(4)); }); });
}
}
(void)({ const Value t186524 = P14_82039; ({ const Value t186525[] = {({ const Value t186526[] = {Value(110.0), Value(130.0), Value(124.0), Value(178.0)}; call(G.bx_3451, undefined, t186526, uint32_t(4)); }), listed({Value(226.0), Value(226.0), Value(220.0)})}; invoke(t186524, NM(76), SITE(121848), t186525, uint32_t(2)); }); });
{ double i_82043 = 0.0;
for (; (i_82043 < 4.0); (i_82043 = (i_82043 + 1.0))) {
(void)({ const Value t186528 = P14_82039; ({ const Value t186529[] = {({ const Value t186530[] = {listed({Value(110.0), Value((130.0 + (i_82043 * 13.0)))}), listed({Value(124.0), Value((137.0 + (i_82043 * 13.0)))}), listed({Value(124.0), Value((143.0 + (i_82043 * 13.0)))}), listed({Value(110.0), Value((136.0 + (i_82043 * 13.0)))})}; call(G.pp_3450, undefined, t186530, uint32_t(4)); }), listed({Value(186.0), Value(36.0), Value(30.0)})}; invoke(t186528, NM(76), SITE(121849), t186529, uint32_t(2)); }); });
} }
(void)f4422(P14_82039, 104.0, made(SHAPE(1998), {Value(0.0)}));
return undefined;
}
// function 111921
Value w13888(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_82047 = c.fn->held_()[0]; const Value x12_82048 = c.fn->held_()[1]; const Value y02_82049 = c.fn->held_()[2]; const Value y12_82050 = c.fn->held_()[3]; const Value r_82051 = c.fn->held_()[4];  Value P14_82052 = c[0]; 
Value m3_82053 = ({ const Value t186539[] = {x02_82047, x12_82048, Value(0.74)}; call(G.I_3449, undefined, t186539, uint32_t(3)); }); Value d_82054 = ({ const Value t186540[] = {x02_82047, y02_82049, m3_82053, y12_82050, r_82051}; call(G.bx_3451, undefined, t186540, uint32_t(5)); });
(void)({ const Value t186541 = P14_82052; ({ const Value t186542[] = {({ const Value t186543[] = {Value((num(x02_82047) - 2.0)), Value((num(y02_82049) - 2.0)), add(x12_82048, Value(2.0)), add(y12_82050, Value(2.0)), add(r_82051, Value(1.0))}; call(G.bx_3451, undefined, t186543, uint32_t(5)); }), TX(1415)}; invoke(t186541, NM(76), SITE(121852), t186542, uint32_t(2)); }); });
(void)({ Value t186546 = ({ const Value t186544[] = {x02_82047, m3_82053, Value(0.3)}; call(G.I_3449, undefined, t186544, uint32_t(3)); }); Value t186547 = ({ const Value t186545[] = {y02_82049, y12_82050, Value(0.5)}; call(G.I_3449, undefined, t186545, uint32_t(3)); }); double t186548 = ((num(y12_82050) - num(y02_82049)) * 0.32); f4398(P14_82052, d_82054, y02_82049, y12_82050, t186546, t186547, t186548, listed({Value(130.0), Value(142.0), Value(148.0)})); });
(void)({ const Value t186549 = P14_82052; ({ const Value t186550[] = {({ const Value t186551[] = {({ const Value t186552[] = {x02_82047, m3_82053, Value(0.74)}; call(G.I_3449, undefined, t186552, uint32_t(3)); }), ({ const Value t186553[] = {y02_82049, y12_82050, Value(0.5)}; call(G.I_3449, undefined, t186553, uint32_t(3)); }), Value(((num(y12_82050) - num(y02_82049)) * 0.26))}; call(G.ov_3452, undefined, t186551, uint32_t(3)); }), Value(0.7), TX(2521), Value(0.8)}; invoke(t186549, NM(1775), SITE(121853), t186550, uint32_t(4)); }); });
(void)({ const Value t186554 = P14_82052; ({ const Value t186555[] = {TX(1839), ({ const Value t186556[] = {add(m3_82053, Value(1.0)), y02_82049, x12_82048, y12_82050, r_82051}; call(G.bx_3451, undefined, t186556, uint32_t(5)); })}; invoke(t186554, NM(225), SITE(121854), t186555, uint32_t(2)); }); });
return undefined;
}
// nose 112734
Value w13955(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82224 = c[0]; 
(void)({ const Value t187418 = P14_82224; ({ const Value t187419[] = {({ const Value t187420[] = {Value(100.0), Value(96.0), Value(108.0), Value(101.0), Value(1.0)}; call(G.bx_3451, undefined, t187420, uint32_t(5)); }), TX(1579)}; invoke(t187418, NM(76), SITE(122126), t187419, uint32_t(2)); }); });
(void)({ const Value t187421[] = {P14_82224, Value(60.0), Value(60.0)}; call(G.drawbar_3547, undefined, t187421, uint32_t(3)); });
return undefined;
}
// strip2 113511
Value w13999(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82379 = c[0]; Value kind3_82380 = c[1]; Value d_82381 = c[2]; 
(void)({ const Value t188524 = P14_82379; ({ const Value t188525[] = {d_82381, TX(1415)}; invoke(t188524, NM(76), SITE(122509), t188525, uint32_t(2)); }); });
(void)({ const Value t188526 = P14_82379; ({ const Value t188527[] = {d_82381, Value(1.8), TX(1415), Value(1.0)}; invoke(t188526, NM(1775), SITE(122510), t188527, uint32_t(4)); }); });
(void)({ const Value t188528 = P14_82379; ({ const Value t188529[] = {kind3_82380, d_82381}; invoke(t188528, NM(225), SITE(122511), t188529, uint32_t(2)); }); });
if (truthy(({ const Value t188530[] = {P14_82379}; call(G.dim8_3460, undefined, t188530, uint32_t(1)); }))) {
{
Value n3_82382 = ({ const Value t188535 = ({ const Value t188533 = ({ const Value t188531 = d_82381; ({ const Value t188532[] = {regex(TX(6440), "g")}; invoke(t188531, NM(1027), SITE(122512), t188532, uint32_t(1)); }); }); ({ const Value t188534[] = {global(NM(1025), SITE(122513))}; invoke(t188533, NM(41), SITE(122514), t188534, uint32_t(1)); }); }); ({ const Value t188536[] = {Value(function(w14000, "", 2, {}, 2))}; invoke(t188535, NM(4), SITE(122515), t188536, uint32_t(1)); }); }); double a2_82383 = num(({ const Value t188537 = global(NM(39), SITE(122516)); ({ Arr* t188538 = array(1); spread(t188538, n3_82382); const Value t188538r = invoke(t188537, NM(259), SITE(122517), t188538->a, uint32_t(t188538->n)); keep(t188538); t188538r; }); })); double b_82384 = num(({ const Value t188539 = global(NM(39), SITE(122518)); ({ Arr* t188540 = array(1); spread(t188540, n3_82382); const Value t188540r = invoke(t188539, NM(260), SITE(122519), t188540->a, uint32_t(t188540->n)); keep(t188540); t188540r; }); }));
(void)({ const Value t188541 = P14_82379; ({ const Value t188542[] = {d_82381, Value(a2_82383), Value(b_82384), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(0.5), TX(1415), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.26)})})}; invoke(t188541, NM(1776), SITE(122520), t188542, uint32_t(4)); }); });
}
}
return undefined;
}
// rear 114598
Value w14097(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82602 = c[0]; 
Value B12_82603 = ({ const Value t189794[] = {G.S22_3588, TX(8978)}; call(G.hull4_3582, undefined, t189794, uint32_t(2)); });
(void)({ const Value t189795 = P14_82602; ({ const Value t189796[] = {Value(80.3), Value(35.7), Value(29.5)}; invoke(t189795, NM(518), SITE(122907), t189796, uint32_t(3)); }); });
(void)({ const Value t189797 = P14_82602; ({ const Value t189798[] = {({ const Value t189799[] = {TX(8979)}; call(G.m_3581, undefined, t189799, uint32_t(1)); }), TX(1415)}; invoke(t189797, NM(166), SITE(122908), t189798, uint32_t(2)); }); });
(void)({ const Value t189800 = P14_82602; ({ const Value t189801[] = {B12_82603}; invoke(t189800, NM(166), SITE(122909), t189801, uint32_t(1)); }); });
(void)({ const Value t189802[] = {P14_82602, B12_82603, Value(193.7), Value(121.3), Value(18.0), Value(62.0)}; call(G.round10_3585, undefined, t189802, uint32_t(6)); });
(void)({ const Value t189803 = P14_82602; ({ const Value t189804[] = {({ const Value t189805[] = {TX(8980)}; call(G.m_3581, undefined, t189805, uint32_t(1)); }), TX(1415)}; invoke(t189803, NM(166), SITE(122910), t189804, uint32_t(2)); }); });
(void)({ const Value t189806 = P14_82602; ({ const Value t189807[] = {({ const Value t189808[] = {TX(8981)}; call(G.m_3581, undefined, t189808, uint32_t(1)); }), Value(89.0), Value(117.0), listed({listed({Value(0.0), TX(1401)}), listed({Value(1.0), listed({Value(64.0), Value(80.0), Value(88.0)})})})}; invoke(t189806, NM(201), SITE(122911), t189807, uint32_t(4)); }); });
(void)({ const Value t189809 = P14_82602; ({ const Value t189810[] = {({ const Value t189811[] = {TX(8982)}; call(G.s_3580, undefined, t189811, uint32_t(1)); }), Value(95.0), Value(116.0), listed({listed({Value(0.0), listed({Value(22.0), Value(27.0), Value(31.0)})}), listed({Value(1.0), listed({Value(40.0), Value(48.0), Value(54.0)})})})}; invoke(t189809, NM(1776), SITE(122912), t189810, uint32_t(4)); }); });
(void)({ const Value t189812 = P14_82602; ({ const Value t189813[] = {TX(8983), Value(0.5), TX(1415), Value(0.9)}; invoke(t189812, NM(1775), SITE(122913), t189813, uint32_t(4)); }); });
(void)({ const Value t189814 = P14_82602; ({ const Value t189815[] = {({ const Value t189816[] = {TX(8984)}; call(G.s_3580, undefined, t189816, uint32_t(1)); }), Value(87.0), Value(104.0), listed({listed({Value(0.0), TX(1407), Value(0.5)}), listed({Value(0.45), TX(1346), Value(0.12)}), listed({Value(1.0), TX(1346), Value(0.5)})})}; invoke(t189814, NM(1776), SITE(122914), t189815, uint32_t(4)); }); });
(void)({ const Value t189817 = P14_82602; ({ const Value t189818[] = {({ const Value t189819[] = {TX(8985)}; call(G.s_3580, undefined, t189819, uint32_t(1)); }), Value(0.35), TX(2484), Value(0.7)}; invoke(t189817, NM(1775), SITE(122915), t189818, uint32_t(4)); }); });
(void)({ const Value t189820 = P14_82602; ({ const Value t189821[] = {TX(8986), Value(0.3), TX(2484), Value(0.4)}; invoke(t189820, NM(1775), SITE(122916), t189821, uint32_t(4)); }); });
(void)({ const Value t189822 = P14_82602; ({ const Value t189823[] = {({ const Value t189824[] = {TX(8987)}; call(G.s_3580, undefined, t189824, uint32_t(1)); }), Value(74.0), Value(91.0), listed({listed({Value(0.0), TX(1346), Value(0.0)}), listed({Value(0.6), TX(1346), Value(0.2)}), listed({Value(1.0), TX(1346), Value(0.5)})})}; invoke(t189822, NM(1776), SITE(122917), t189823, uint32_t(4)); }); });
Value K_82604 = ({ const Value t189825[] = {TX(8988)}; call(G.m_3581, undefined, t189825, uint32_t(1)); });
(void)({ const Value t189826 = P14_82602; ({ const Value t189827[] = {K_82604, Value(82.0), Value(90.0), listed({listed({Value(0.0), TX(1346), Value(0.05)}), listed({Value(0.7), TX(1346), Value(0.32)}), listed({Value(1.0), TX(1346), Value(0.5)})})}; invoke(t189826, NM(201), SITE(122918), t189827, uint32_t(4)); }); });
(void)({ const Value t189828 = P14_82602; ({ const Value t189829[] = {({ const Value t189830[] = {TX(8989)}; call(G.s_3580, undefined, t189830, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.7)}; invoke(t189828, NM(168), SITE(122919), t189829, uint32_t(4)); }); });
(void)({ const Value t189831 = P14_82602; ({ const Value t189832[] = {({ const Value t189833[] = {TX(8990)}; call(G.s_3580, undefined, t189833, uint32_t(1)); }), Value(0.3), TX(2484), Value(0.5)}; invoke(t189831, NM(168), SITE(122920), t189832, uint32_t(4)); }); });
(void)({ const Value t189834 = P14_82602; ({ const Value t189835[] = {TX(1412), ({ const Value t189836[] = {TX(8991)}; call(G.m_3581, undefined, t189836, uint32_t(1)); }), TX(8564)}; invoke(t189834, NM(225), SITE(122921), t189835, uint32_t(3)); }); });
Value G15_82605 = ({ const Value t189837[] = {TX(8992)}; call(G.s_3580, undefined, t189837, uint32_t(1)); });
(void)({ const Value t189838 = P14_82602; ({ const Value t189839[] = {G15_82605, TX(1415)}; invoke(t189838, NM(76), SITE(122922), t189839, uint32_t(2)); }); });
{ double q2_82608 = 0.0;
for (; (q2_82608 < 15.0); (q2_82608 = (q2_82608 + 1.0))) {
for (Walk t189841(listed({Value(1.0), Value((-1.0))})); t189841.next();) { Value e_82609 = t189841.now();
{
double x_82610 = (34.0 + (q2_82608 * 2.1)); double y02_82611 = Jmax(72.6, (82.4 - (Jmax(0.0, (x_82610 - 31.0)) * 0.88))); double y12_82612 = 81.6;
if (((y12_82612 - y02_82611) > 1.0)) {
(void)({ const Value t189842 = P14_82602; ({ const Value t189843[] = {glue({TX(1626), Value(x_82610), TX(25), Value((less(e_82609, Value(0.0), 1) ? y02_82611 : y12_82612)), TX(2481), Value(Jmin(66.0, (x_82610 + ((y12_82612 - y02_82611) * 0.7)))), TX(25), Value((less(e_82609, Value(0.0), 1) ? y12_82612 : y02_82611))}), Value(0.22), listed({Value(60.0), Value(66.0), Value(70.0)}), Value(0.55)}; invoke(t189842, NM(1775), SITE(122923), t189843, uint32_t(4)); }); });
}
}
}
} }
(void)({ const Value t189844 = P14_82602; ({ const Value t189845[] = {G15_82605, Value(0.35), TX(2484), Value(0.8)}; invoke(t189844, NM(1775), SITE(122924), t189845, uint32_t(4)); }); });
(void)({ const Value t189846 = P14_82602; ({ const Value t189847[] = {({ const Value t189848[] = {Value(72.4), Value(81.0), Value(7.9)}; call(G.ring3_3583, undefined, t189848, uint32_t(3)); }), TX(1415)}; invoke(t189846, NM(76), SITE(122925), t189847, uint32_t(2)); }); });
(void)({ const Value t189849 = P14_82602; ({ const Value t189850[] = {TX(23), ({ const Value t189851[] = {Value(72.4), Value(81.0), Value(7.5)}; call(G.ring3_3583, undefined, t189851, uint32_t(3)); })}; invoke(t189849, NM(225), SITE(122926), t189850, uint32_t(2)); }); });
{ double q2_82613 = 0.0;
for (; (q2_82613 < 24.0); (q2_82613 = (q2_82613 + 1.0))) {
{
double a2_82614 = ((q2_82613 * M_PI) / 12.0); double c2_82615 = std::cos(a2_82614); double t_82616 = std::sin(a2_82614);
(void)({ const Value t189853 = P14_82602; ({ const Value t189854[] = {({ const Value t189855[] = {Value((72.4 + (c2_82615 * 6.0))), Value((81.0 + (t_82616 * 6.0))), Value(0.42)}; call(G.ring3_3583, undefined, t189855, uint32_t(3)); }), listed({Value(214.0), Value(74.0), Value(62.0)}), Value(0.75)}; invoke(t189853, NM(76), SITE(122927), t189854, uint32_t(3)); }); });
}
} }
(void)({ const Value t189856 = P14_82602; ({ const Value t189857[] = {TX(1839), ({ const Value t189858[] = {Value(72.4), Value(81.0), Value(4.4)}; call(G.ring3_3583, undefined, t189858, uint32_t(3)); }), listed({Value(140.0), Value(148.0), Value(153.0)})}; invoke(t189856, NM(225), SITE(122928), t189857, uint32_t(3)); }); });
(void)({ const Value t189859 = P14_82602; ({ const Value t189860[] = {TX(2514), ({ const Value t189861[] = {Value(72.4), Value(81.0), Value(2.5)}; call(G.ring3_3583, undefined, t189861, uint32_t(3)); }), listed({Value(172.0), Value(179.0), Value(184.0)})}; invoke(t189859, NM(225), SITE(122929), t189860, uint32_t(3)); }); });
(void)({ const Value t189862 = P14_82602; ({ const Value t189863[] = {({ const Value t189864[] = {Value(72.4), Value(81.0), Value(3.5)}; call(G.ring3_3583, undefined, t189864, uint32_t(3)); }), Value(0.3), listed({Value(104.0), Value(112.0), Value(118.0)}), Value(0.8)}; invoke(t189862, NM(1775), SITE(122930), t189863, uint32_t(4)); }); });
(void)({ const Value t189865[] = {P14_82602, B12_82603, Value(65.0), Value(74.0), TX(1346), Value(0.34)}; call(G.band3_3586, undefined, t189865, uint32_t(6)); });
(void)({ const Value t189866 = P14_82602; ({ const Value t189867[] = {({ const Value t189868[] = {TX(8993)}; call(G.m_3581, undefined, t189868, uint32_t(1)); }), Value(57.0), Value(65.6), listed({listed({Value(0.0), TX(1407), Value(0.0)}), listed({Value(1.0), TX(1749), Value(0.5)})})}; invoke(t189866, NM(201), SITE(122931), t189867, uint32_t(4)); }); });
(void)({ const Value t189869 = P14_82602; ({ const Value t189870[] = {({ const Value t189871[] = {TX(8994)}; call(G.s_3580, undefined, t189871, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.65)}; invoke(t189869, NM(168), SITE(122932), t189870, uint32_t(4)); }); });
(void)({ const Value t189872 = P14_82602; ({ const Value t189873[] = {({ const Value t189874[] = {TX(8995)}; call(G.s_3580, undefined, t189874, uint32_t(1)); }), Value(0.35), TX(2484), Value(0.4)}; invoke(t189872, NM(1775), SITE(122933), t189873, uint32_t(4)); }); });
(void)({ const Value t189875 = P14_82602; ({ const Value t189876[] = {Value(0.0), Value(56.6), Value(52.0), Value(11.0)}; invoke(t189875, NM(547), SITE(122934), t189876, uint32_t(4)); }); });
Value U2_82606 = ({ const Value t189877[] = {TX(8996)}; call(G.m_3581, undefined, t189877, uint32_t(1)); });
(void)({ const Value t189878 = P14_82602; ({ const Value t189879[] = {U2_82606, Value(28.0), Value(52.0), listed({listed({Value(0.0), TX(1749), Value(0.55)}), listed({Value(0.6), TX(1407), Value(0.55)}), listed({Value(1.0), TX(1407), Value(0.15)})})}; invoke(t189878, NM(201), SITE(122935), t189879, uint32_t(4)); }); });
(void)({ const Value t189880 = P14_82602; ({ const Value t189881[] = {({ const Value t189882[] = {TX(8997)}; call(G.s_3580, undefined, t189882, uint32_t(1)); }), Value(0.35), TX(2484), Value(0.45)}; invoke(t189880, NM(1775), SITE(122936), t189881, uint32_t(4)); }); });
(void)({ const Value t189883 = P14_82602; ({ const Value t189884[] = {({ const Value t189885[] = {TX(8998)}; call(G.s_3580, undefined, t189885, uint32_t(1)); }), TX(1415)}; invoke(t189883, NM(76), SITE(122937), t189884, uint32_t(2)); }); });
(void)({ const Value t189886 = P14_82602; ({ const Value t189887[] = {({ const Value t189888[] = {TX(8999)}; call(G.s_3580, undefined, t189888, uint32_t(1)); }), Value(28.0), Value(45.0), listed({listed({Value(0.0), listed({Value(26.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(44.0), Value(49.0), Value(53.0)})})})}; invoke(t189886, NM(1776), SITE(122938), t189887, uint32_t(4)); }); });
{ double x_82617 = 27.0;
for (; (x_82617 < 60.0); (void)(x_82617 = (x_82617 + 2.2))) {
(void)({ const Value t189890 = P14_82602; ({ const Value t189891[] = {glue({TX(1626), Value(x_82617), TX(25), Value(((x_82617 < 41.0) ? 37.0 : Jmax(29.6, (37.0 - ((x_82617 - 41.0) * 1.0))))), TX(2481), Value((x_82617 + 1.0)), TX(25), Value((39.0 + ((x_82617 - 27.0) * 0.16)))}), Value(0.25), TX(1415), Value(0.7)}; invoke(t189890, NM(1775), SITE(122939), t189891, uint32_t(4)); }); });
} }
(void)({ const Value t189892 = P14_82602; ({ const Value t189893[] = {({ const Value t189894[] = {TX(9000)}; call(G.s_3580, undefined, t189894, uint32_t(1)); }), Value(1.0), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.95)}; invoke(t189892, NM(1775), SITE(122940), t189893, uint32_t(4)); }); });
for (Walk t189895(listed({Value(20.4), Value(32.6), Value(45.0)})); t189895.next();) { Value x_82618 = t189895.now();
(void)({ const Value t189896 = P14_82602; ({ const Value t189897[] = {glue({TX(1626), x_82618, TX(25), Value((less(x_82618, Value(40.0), 1) ? 30.0 : 35.0)), TX(2481), Value((num(x_82618) * 0.98)), TX(9001)}), Value(0.8), listed({Value(56.0), Value(61.0), Value(65.0)}), Value(0.9)}; invoke(t189896, NM(1775), SITE(122941), t189897, uint32_t(4)); }); });
}
(void)({ const Value t189898 = P14_82602; ({ const Value t189899[] = {({ const Value t189900[] = {TX(9002)}; call(G.s_3580, undefined, t189900, uint32_t(1)); }), listed({Value(44.0), Value(49.0), Value(53.0)})}; invoke(t189898, NM(76), SITE(122942), t189899, uint32_t(2)); }); });
(void)({ const Value t189901 = P14_82602; ({ const Value t189902[] = {({ const Value t189903[] = {TX(9003)}; call(G.s_3580, undefined, t189903, uint32_t(1)); }), listed({Value(118.0), Value(18.0), Value(18.0)})}; invoke(t189901, NM(76), SITE(122943), t189902, uint32_t(2)); }); });
(void)({ const Value t189904 = P14_82602; ({ const Value t189905[] = {({ const Value t189906[] = {TX(9003)}; call(G.s_3580, undefined, t189906, uint32_t(1)); }), Value(39.0), Value(45.0), listed({listed({Value(0.0), TX(22), Value(0.9)}), listed({Value(0.5), TX(22), Value(0.0)}), listed({Value(1.0), TX(22), Value(0.5)})})}; invoke(t189904, NM(1776), SITE(122944), t189905, uint32_t(4)); }); });
(void)({ const Value t189907 = P14_82602; ({ const Value t189908[] = {({ const Value t189909[] = {TX(9004)}; call(G.s_3580, undefined, t189909, uint32_t(1)); }), Value(0.35), TX(2484), Value(0.7)}; invoke(t189907, NM(1775), SITE(122945), t189908, uint32_t(4)); }); });
Value O2_82607 = ({ const Value t189910[] = {TX(9005)}; call(G.m_3581, undefined, t189910, uint32_t(1)); });
(void)({ const Value t189911 = P14_82602; ({ const Value t189912[] = {({ const Value t189913[] = {TX(9006)}; call(G.m_3581, undefined, t189913, uint32_t(1)); })}; invoke(t189911, NM(166), SITE(122946), t189912, uint32_t(1)); }); });
(void)({ const Value t189914 = P14_82602; ({ const Value t189915[] = {({ const Value t189916[] = {TX(9006)}; call(G.m_3581, undefined, t189916, uint32_t(1)); }), Value(28.0), Value(47.0), listed({listed({Value(0.0), TX(1749), Value(0.7)}), listed({Value(0.35), TX(1407), Value(0.3)}), listed({Value(1.0), TX(1407), Value(0.25)})})}; invoke(t189914, NM(201), SITE(122947), t189915, uint32_t(4)); }); });
(void)({ const Value t189917 = P14_82602; ({ const Value t189918[] = {O2_82607, TX(1415)}; invoke(t189917, NM(166), SITE(122948), t189918, uint32_t(2)); }); });
(void)({ const Value t189919 = P14_82602; ({ const Value t189920[] = {O2_82607, Value(0.35), TX(2484), Value(0.8)}; invoke(t189919, NM(168), SITE(122949), t189920, uint32_t(4)); }); });
for (Walk t189921(listed({Value(0.0), Value(11.6)})); t189921.next();) { Value x_82619 = t189921.now();
{
(void)({ const Value t189922 = P14_82602; ({ const Value t189923[] = {x_82619, Value(37.4), Value(5.2), Value(5.2), Value(less(x_82619, Value(0.0), 1))}; invoke(t189922, NM(722), SITE(122950), t189923, uint32_t(5)); }); });
(void)({ const Value t189924 = P14_82602; const Value t189925 = element(t189924, (truthy(x_82619) ? TX(8546) : TX(3229))); ({ const Value t189926[] = {({ const Value t189927[] = {x_82619, Value(37.4), Value(4.9)}; call(G.ring3_3583, undefined, t189927, uint32_t(3)); }), Value(0.5), TX(2502), Value(0.9)}; call(t189925, t189924, t189926, uint32_t(4)); }); });
}
}
return undefined;
}
// function 116595
Value w14166(const Call& c) { Globals& G = *now_; (void)c;     Value s2_83132 = c[0]; 
return ({ const Value t193914[] = {({ const Value t193915[] = {s2_83132}; call(G.list_3602, undefined, t193915, uint32_t(1)); }), Value(true)}; call(G.curve2_3603, undefined, t193914, uint32_t(2)); });
}
// bonnet 117758
Value w14223(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83446 = c[0]; 
Value b_83447 = ({ const Value t196364[] = {TX(10255)}; call(G.shut_3607, undefined, t196364, uint32_t(1)); });
(void)({ const Value t196365 = P14_83446; ({ const Value t196366[] = {b_83447, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1407)}), listed({Value(0.6), TX(1437)}), listed({Value(1.0), TX(1346)})})}; invoke(t196365, NM(201), SITE(125144), t196366, uint32_t(4)); }); });
(void)({ const Value t196367 = P14_83446; ({ const Value t196368[] = {({ const Value t196369[] = {TX(10256)}; call(G.run4_3608, undefined, t196369, uint32_t(1)); }), Value(0.5), TX(2484), Value(0.7)}; invoke(t196367, NM(168), SITE(125145), t196368, uint32_t(4)); }); });
(void)({ const Value t196370 = P14_83446; ({ const Value t196371[] = {({ const Value t196372[] = {TX(10257)}; call(G.run4_3608, undefined, t196372, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.5)}; invoke(t196370, NM(168), SITE(125146), t196371, uint32_t(4)); }); });
(void)({ const Value t196373 = P14_83446; ({ const Value t196374[] = {({ const Value t196375[] = {TX(10258)}; call(G.run4_3608, undefined, t196375, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.4)}; invoke(t196373, NM(168), SITE(125147), t196374, uint32_t(4)); }); });
(void)({ const Value t196376 = P14_83446; ({ const Value t196377[] = {({ const Value t196378[] = {TX(10259)}; call(G.run4_3608, undefined, t196378, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.4)}; invoke(t196376, NM(168), SITE(125148), t196377, uint32_t(4)); }); });
return undefined;
}
// draw 118316
Value w14245(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83539 = c[0]; 
Value c2_83540 = listed({Value(38.0), Value(41.0), Value(43.0)});
(void)({ const Value t197526 = P14_83539; ({ const Value t197527[] = {({ const Value t197528[] = {TX(10459)}; call(G.run4_3608, undefined, t197528, uint32_t(1)); }), Value(3.2), c2_83540, Value(1.0)}; invoke(t197526, NM(1775), SITE(125532), t197527, uint32_t(4)); }); });
(void)({ const Value t197529 = P14_83539; ({ const Value t197530[] = {({ const Value t197531[] = {TX(10460)}; call(G.run4_3608, undefined, t197531, uint32_t(1)); }), Value(3.2), c2_83540, Value(1.0)}; invoke(t197529, NM(1775), SITE(125533), t197530, uint32_t(4)); }); });
(void)({ const Value t197532 = P14_83539; ({ const Value t197533[] = {({ const Value t197534[] = {TX(10461)}; call(G.run4_3608, undefined, t197534, uint32_t(1)); }), Value(0.4), TX(1558), Value(0.2)}; invoke(t197532, NM(1775), SITE(125534), t197533, uint32_t(4)); }); });
(void)({ const Value t197535[] = {P14_83539, Value(23.4), Value(2.6), c2_83540}; call(G.rim2_3616, undefined, t197535, uint32_t(4)); });
Value p_83541 = ({ const Value t197536[] = {TX(10462)}; call(G.half2_3605, undefined, t197536, uint32_t(1)); });
(void)({ const Value t197537 = P14_83539; ({ const Value t197538[] = {p_83541, c2_83540}; invoke(t197537, NM(166), SITE(125535), t197538, uint32_t(2)); }); });
(void)({ const Value t197539 = P14_83539; ({ const Value t197540[] = {p_83541, Value((-7.4)), Value(6.6), listed({listed({Value(0.0), TX(1415), Value(0.4)}), listed({Value(1.0), TX(1558), Value(0.16)})})}; invoke(t197539, NM(201), SITE(125536), t197540, uint32_t(4)); }); });
(void)({ const Value t197541 = P14_83539; ({ const Value t197542[] = {p_83541, Value(0.4), TX(1415), Value(0.7)}; invoke(t197541, NM(168), SITE(125537), t197542, uint32_t(4)); }); });
(void)({ const Value t197543 = P14_83539; ({ const Value t197544[] = {({ const Value t197545[] = {Value(0.0), Value((-0.4)), Value(4.6), Value(2.6)}; call(G.ov2_3609, undefined, t197545, uint32_t(4)); }), Value(0.4), TX(2503), Value(0.6)}; invoke(t197543, NM(168), SITE(125538), t197544, uint32_t(4)); }); });
return undefined;
}
// rear 118498
Value w14252(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83568 = c[0]; 
Value c2_83569 = ({ const Value t197868[] = {P14_83568}; call(G.under4_3633, undefined, t197868, uint32_t(1)); });
(void)({ const Value t197869 = P14_83568; ({ const Value t197870[] = {TX(10516), Value(1.8), TX(1415), Value(1.0)}; invoke(t197869, NM(1775), SITE(125640), t197870, uint32_t(4)); }); });
(void)({ const Value t197871 = P14_83568; ({ const Value t197872[] = {({ const Value t197873[] = {TX(10517)}; call(G.shut_3607, undefined, t197873, uint32_t(1)); }), TX(1415)}; invoke(t197871, NM(76), SITE(125641), t197872, uint32_t(2)); }); });
(void)({ const Value t197874 = P14_83568; ({ const Value t197875[] = {({ const Value t197876[] = {TX(10518)}; call(G.shut_3607, undefined, t197876, uint32_t(1)); }), Value(103.0), Value(110.0), listed({listed({Value(0.0), listed({Value(70.0), Value(80.0), Value(86.0)})}), listed({Value(1.0), listed({Value(126.0), Value(142.0), Value(152.0)})})})}; invoke(t197874, NM(1776), SITE(125642), t197875, uint32_t(4)); }); });
(void)({ const Value t197877[] = {P14_83568, TX(10519), Value(3.2), TX(1415), Value(0.1)}; call(G.tube6_3631, undefined, t197877, uint32_t(5)); });
Value l_83570 = ({ const Value t197878[] = {TX(10520)}; call(G.half2_3605, undefined, t197878, uint32_t(1)); });
(void)({ const Value t197879 = P14_83568; ({ const Value t197880[] = {l_83570, c2_83569}; invoke(t197879, NM(166), SITE(125643), t197880, uint32_t(2)); }); });
(void)({ const Value t197881 = P14_83568; ({ const Value t197882[] = {l_83570, Value(14.0), Value(84.0), listed({listed({Value(0.0), TX(1415), Value(0.75)}), listed({Value(0.5), TX(1415), Value(0.4)}), listed({Value(1.0), TX(1415), Value(0.1)})})}; invoke(t197881, NM(201), SITE(125644), t197882, uint32_t(4)); }); });
Value u_83571 = ({ const Value t197883[] = {TX(10521)}; call(G.half2_3605, undefined, t197883, uint32_t(1)); });
(void)({ const Value t197884 = P14_83568; ({ const Value t197885[] = {u_83571}; invoke(t197884, NM(166), SITE(125645), t197885, uint32_t(1)); }); });
(void)({ const Value t197886 = P14_83568; ({ const Value t197887[] = {u_83571, Value(79.0), Value(112.0), listed({listed({Value(0.0), TX(1749), Value(0.7)}), listed({Value(1.0), TX(1749), Value(0.0)})})}; invoke(t197886, NM(201), SITE(125646), t197887, uint32_t(4)); }); });
(void)({ const Value t197888 = P14_83568; ({ const Value t197889[] = {({ const Value t197890[] = {TX(10522)}; call(G.half2_3605, undefined, t197890, uint32_t(1)); }), TX(1415), Value(0.9)}; invoke(t197888, NM(166), SITE(125647), t197889, uint32_t(3)); }); });
(void)({ const Value t197891[] = {P14_83568, listed({listed({Value(31.0), Value(88.0), Value(4.0)}), listed({Value(34.0), Value(87.6), Value(3.8)})}), G.GLOVE_3625}; call(G.limb4_3623, undefined, t197891, uint32_t(3)); });
(void)({ const Value t197892[] = {P14_83568, listed({listed({Value(19.0), Value(112.0), Value(6.8)}), listed({Value(30.0), Value(98.0), Value(5.4)}), listed({Value(31.4), Value(89.0), Value(4.0)})})}; call(G.limb4_3623, undefined, t197892, uint32_t(2)); });
(void)({ const Value t197893[] = {P14_83568, listed({listed({Value(10.0), Value(94.0), Value(10.0)}), listed({Value(22.0), Value(86.6), Value(8.8)}), listed({Value(25.0), Value(76.0), Value(7.0)}), listed({Value(22.0), Value(60.0), Value(5.8)}), listed({Value(20.0), Value(50.0), Value(4.6)})})}; call(G.limb4_3623, undefined, t197893, uint32_t(2)); });
(void)({ const Value t197894[] = {P14_83568, listed({listed({Value(19.8), Value(50.0), Value(4.4)}), listed({Value(20.0), Value(42.4), Value(4.6)})}), G.GLOVE_3625}; call(G.limb4_3623, undefined, t197894, uint32_t(3)); });
(void)({ const Value t197895[] = {P14_83568, Value(122.4)}; call(G.hat2_3626, undefined, t197895, uint32_t(2)); });
(void)({ const Value t197896[] = {P14_83568, ({ const Value t197897[] = {TX(10523)}; call(G.half2_3605, undefined, t197897, uint32_t(1)); }), Value(86.0), Value(127.0)}; call(G.back3_3624, undefined, t197896, uint32_t(4)); });
(void)({ const Value t197898 = P14_83568; ({ const Value t197899[] = {({ const Value t197900[] = {TX(10524)}; call(G.half2_3605, undefined, t197900, uint32_t(1)); }), TX(1415)}; invoke(t197898, NM(166), SITE(125648), t197899, uint32_t(2)); }); });
(void)({ const Value t197901 = P14_83568; ({ const Value t197902[] = {({ const Value t197903[] = {TX(10525)}; call(G.shut_3607, undefined, t197903, uint32_t(1)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t197901, NM(76), SITE(125649), t197902, uint32_t(2)); }); });
(void)({ const Value t197904 = P14_83568; ({ const Value t197905[] = {({ const Value t197906[] = {TX(10525)}; call(G.shut_3607, undefined, t197906, uint32_t(1)); }), Value(0.4), listed({Value(70.0), Value(76.0), Value(80.0)}), Value(0.6)}; invoke(t197904, NM(1775), SITE(125650), t197905, uint32_t(4)); }); });
(void)({ const Value t197907 = P14_83568; ({ const Value t197908[] = {({ const Value t197909[] = {Value(14.6), Value(32.0), Value(2.2)}; call(G.ov2_3609, undefined, t197909, uint32_t(3)); }), TX(2502)}; invoke(t197907, NM(76), SITE(125651), t197908, uint32_t(2)); }); });
(void)({ const Value t197910 = P14_83568; ({ const Value t197911[] = {({ const Value t197912[] = {Value((-12.4)), Value(22.0), Value(1.8), Value(20.0), Value(0.8)}; call(G.box6_3610, undefined, t197912, uint32_t(5)); }), listed({Value(150.0), Value(122.0), Value(60.0)})}; invoke(t197910, NM(166), SITE(125652), t197911, uint32_t(2)); }); });
Value e_83572 = ({ const Value t197913[] = {TX(10526)}; call(G.shut_3607, undefined, t197913, uint32_t(1)); });
(void)({ const Value t197914 = P14_83568; ({ const Value t197915[] = {e_83572, listed({Value(142.0), Value(142.0), Value(140.0)})}; invoke(t197914, NM(166), SITE(125653), t197915, uint32_t(2)); }); });
(void)({ const Value t197916 = P14_83568; ({ const Value t197917[] = {e_83572, Value(43.0), Value(64.0), listed({listed({Value(0.0), TX(1415), Value(0.55)}), listed({Value(0.6), TX(1415), Value(0.05)}), listed({Value(1.0), TX(1558), Value(0.3)})})}; invoke(t197916, NM(201), SITE(125654), t197917, uint32_t(4)); }); });
(void)({ const Value t197918 = P14_83568; ({ const Value t197919[] = {e_83572, Value(0.4), TX(1415), Value(0.7)}; invoke(t197918, NM(168), SITE(125655), t197919, uint32_t(4)); }); });
(void)({ const Value t197920 = P14_83568; ({ const Value t197921[] = {({ const Value t197922[] = {TX(10527)}; call(G.shut_3607, undefined, t197922, uint32_t(1)); }), listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t197920, NM(166), SITE(125656), t197921, uint32_t(2)); }); });
(void)({ const Value t197923 = P14_83568; ({ const Value t197924[] = {({ const Value t197925[] = {Value(19.6), Value(53.0), Value(4.2)}; call(G.ov2_3609, undefined, t197925, uint32_t(3)); }), TX(2502)}; invoke(t197923, NM(166), SITE(125657), t197924, uint32_t(2)); }); });
(void)({ const Value t197926 = P14_83568; ({ const Value t197927[] = {({ const Value t197928[] = {Value(19.6), Value(53.0), Value(3.5)}; call(G.ov2_3609, undefined, t197928, uint32_t(3)); }), TX(1415)}; invoke(t197926, NM(166), SITE(125658), t197927, uint32_t(2)); }); });
(void)({ const Value t197929[] = {P14_83568, Value(32.0), Value(19.0)}; call(G.tread_3630, undefined, t197929, uint32_t(3)); });
(void)({ const Value t197930 = P14_83568; ({ const Value t197931[] = {({ const Value t197932[] = {TX(10528)}; call(G.half2_3605, undefined, t197932, uint32_t(1)); }), TX(1415)}; invoke(t197930, NM(166), SITE(125659), t197931, uint32_t(2)); }); });
(void)({ const Value t197933 = P14_83568; ({ const Value t197934[] = {TX(10529), Value(1.3), TX(1415), Value(1.0)}; invoke(t197933, NM(1775), SITE(125660), t197934, uint32_t(4)); }); });
(void)({ const Value t197935 = P14_83568; ({ const Value t197936[] = {({ const Value t197937[] = {Value(14.6), Value(82.0), Value(3.4), Value(2.1)}; call(G.ov2_3609, undefined, t197937, uint32_t(4)); }), TX(1415)}; invoke(t197935, NM(76), SITE(125661), t197936, uint32_t(2)); }); });
(void)({ const Value t197938 = P14_83568; ({ const Value t197939[] = {TX(1839), ({ const Value t197940[] = {Value(14.8), Value(82.0), Value(2.8), Value(1.6)}; call(G.ov2_3609, undefined, t197940, uint32_t(4)); }), listed({Value(196.0), Value(108.0), Value(36.0)})}; invoke(t197938, NM(225), SITE(125662), t197939, uint32_t(3)); }); });
(void)({ const Value t197941 = P14_83568; ({ const Value t197942[] = {Value(0.0), Value(69.6), Value(20.0), Value(14.0)}; invoke(t197941, NM(547), SITE(125663), t197942, uint32_t(4)); }); });
(void)({ const Value t197943 = P14_83568; ({ const Value t197944[] = {({ const Value t197945[] = {TX(10530)}; call(G.half2_3605, undefined, t197945, uint32_t(1)); }), TX(10471)}; invoke(t197943, NM(166), SITE(125664), t197944, uint32_t(2)); }); });
Value t_83573 = ({ const Value t197946[] = {TX(10531)}; call(G.half2_3605, undefined, t197946, uint32_t(1)); });
(void)({ const Value t197947 = P14_83568; ({ const Value t197948[] = {t_83573}; invoke(t197947, NM(166), SITE(125665), t197948, uint32_t(1)); }); });
(void)({ const Value t197949 = P14_83568; ({ const Value t197950[] = {t_83573, Value(89.0), Value(103.4), listed({listed({Value(0.0), TX(1749), Value(0.8)}), listed({Value(0.5), TX(1749), Value(0.1)}), listed({Value(1.0), TX(1346), Value(0.8)})})}; invoke(t197949, NM(201), SITE(125666), t197950, uint32_t(4)); }); });
(void)({ const Value t197951 = P14_83568; ({ const Value t197952[] = {t_83573, Value(0.4), TX(2484), Value(0.7)}; invoke(t197951, NM(168), SITE(125667), t197952, uint32_t(4)); }); });
(void)({ const Value t197953 = P14_83568; ({ const Value t197954[] = {({ const Value t197955[] = {TX(10532)}; call(G.half2_3605, undefined, t197955, uint32_t(1)); }), TX(1415)}; invoke(t197953, NM(166), SITE(125668), t197954, uint32_t(2)); }); });
(void)({ const Value t197956 = P14_83568; ({ const Value t197957[] = {TX(23), ({ const Value t197958[] = {TX(10533)}; call(G.shut_3607, undefined, t197958, uint32_t(1)); }), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t197956, NM(225), SITE(125669), t197957, uint32_t(3)); }); });
(void)({ const Value t197959 = P14_83568; ({ const Value t197960[] = {({ const Value t197961[] = {TX(10534)}; call(G.arch2_3606, undefined, t197961, uint32_t(1)); }), Value(0.3), TX(2484), Value(0.5)}; invoke(t197959, NM(168), SITE(125670), t197960, uint32_t(4)); }); });
return undefined;
}
// rear 120647
Value w14361(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84173 = c[0]; 
(void)({ const Value t201503 = P14_84173; ({ const Value t201504[] = {Value(71.0), Value(30.3), Value(20.5)}; invoke(t201503, NM(518), SITE(127043), t201504, uint32_t(3)); }); });
(void)({ const Value t201505 = P14_84173; ({ const Value t201506[] = {TX(11252), TX(1415)}; invoke(t201505, NM(166), SITE(127044), t201506, uint32_t(2)); }); });
(void)({ const Value t201507 = P14_84173; ({ const Value t201508[] = {TX(11253), listed({Value(66.0), Value(58.0), Value(52.0)})}; invoke(t201507, NM(166), SITE(127045), t201508, uint32_t(2)); }); });
(void)({ const Value t201509[] = {P14_84173, ({ const Value t201510[] = {G.S31_3706}; call(G.hull5_3688, undefined, t201510, uint32_t(1)); }), Value(84.0), Value(137.0)}; call(G.shell3_3692, undefined, t201509, uint32_t(4)); });
(void)({ const Value t201511[] = {P14_84173, ({ const Value t201512[] = {listed({listed({Value(0.0), Value(91.0)}), listed({Value(64.0), Value(90.5), Value(1.0)}), listed({Value(66.0), Value(92.6), Value(1.0)}), listed({Value(55.0), Value(120.0)}), listed({Value(50.0), Value(127.4)}), listed({Value(42.0), Value(130.4)}), listed({Value(0.0), Value(131.6)})})}; call(G.hull5_3688, undefined, t201512, uint32_t(1)); }), ({ const Value t201513[] = {listed({listed({Value(0.0), Value(92.6)}), listed({Value(60.5), Value(92.0), Value(1.0)}), listed({Value(52.0), Value(116.0)}), listed({Value(47.4), Value(124.6)}), listed({Value(40.0), Value(127.8)}), listed({Value(0.0), Value(129.0)})})}; call(G.hull5_3688, undefined, t201513, uint32_t(1)); }), Value(91.0), Value(130.0), listed({listed({Value(20.0), Value(92.0), Value(21.0), Value(13.0)})})}; call(G.pane7_3693, undefined, t201511, uint32_t(6)); });
(void)({ const Value t201514 = P14_84173; ({ const Value t201515[] = {({ const Value t201516[] = {listed({listed({Value(0.0), Value(75.4)}), listed({Value(75.0), Value(75.4), Value(1.0)}), listed({Value(73.4), Value(84.0)}), listed({Value(71.6), Value(90.0), Value(1.0)}), listed({Value(0.0), Value(91.4)})})}; call(G.hull5_3688, undefined, t201516, uint32_t(1)); }), Value(75.0), Value(91.4), listed({listed({Value(0.0), TX(1407), Value(0.42)}), listed({Value(0.6), TX(1437), Value(0.1)}), listed({Value(1.0), TX(1346), Value(0.6)})})}; invoke(t201514, NM(201), SITE(127046), t201515, uint32_t(4)); }); });
(void)({ const Value t201517 = P14_84173; ({ const Value t201518[] = {TX(11254), Value(0.8), TX(2484), Value(0.95)}; invoke(t201517, NM(168), SITE(127047), t201518, uint32_t(4)); }); });
(void)({ const Value t201519 = P14_84173; ({ const Value t201520[] = {TX(11255), Value(0.5), TX(2484), Value(0.75)}; invoke(t201519, NM(1775), SITE(127048), t201520, uint32_t(4)); }); });
(void)({ const Value t201521 = P14_84173; ({ const Value t201522[] = {TX(11256), Value(55.0), Value(75.0), listed({listed({Value(0.0), TX(1407), Value(0.15)}), listed({Value(0.7), TX(1407), Value(0.55)}), listed({Value(1.0), TX(1749), Value(0.9)})})}; invoke(t201521, NM(201), SITE(127049), t201522, uint32_t(4)); }); });
(void)({ const Value t201523 = P14_84173; ({ const Value t201524[] = {TX(11257), Value(0.5), TX(2484), Value(0.6)}; invoke(t201523, NM(168), SITE(127050), t201524, uint32_t(4)); }); });
(void)({ const Value t201525 = P14_84173; ({ const Value t201526[] = {({ const Value t201527[] = {Value((-4.4)), Value(71.8), Value(8.8), Value(3.0), Value(0.6)}; call(G.rr_3690, undefined, t201527, uint32_t(5)); }), TX(1415)}; invoke(t201525, NM(166), SITE(127051), t201526, uint32_t(2)); }); });
(void)({ const Value t201528 = P14_84173; ({ const Value t201529[] = {({ const Value t201530[] = {Value(0.0), Value(73.3), Value(0.8)}; call(G.el_3691, undefined, t201530, uint32_t(3)); }), TX(2521)}; invoke(t201528, NM(166), SITE(127052), t201529, uint32_t(2)); }); });
(void)({ const Value t201531 = P14_84173; ({ const Value t201532[] = {Value(0.0), Value(63.4), Value(52.0), Value(11.0)}; invoke(t201531, NM(547), SITE(127053), t201532, uint32_t(4)); }); });
(void)({ const Value t201533 = P14_84173; ({ const Value t201534[] = {TX(11258), listed({Value(112.0), Value(18.0), Value(18.0)})}; invoke(t201533, NM(76), SITE(127054), t201534, uint32_t(2)); }); });
(void)({ const Value t201535 = P14_84173; ({ const Value t201536[] = {TX(1839), TX(11259)}; invoke(t201535, NM(225), SITE(127055), t201536, uint32_t(2)); }); });
(void)({ const Value t201537 = P14_84173; ({ const Value t201538[] = {TX(23), TX(11260)}; invoke(t201537, NM(225), SITE(127056), t201538, uint32_t(2)); }); });
(void)({ const Value t201539 = P14_84173; ({ const Value t201540[] = {TX(11261), TX(22)}; invoke(t201539, NM(76), SITE(127057), t201540, uint32_t(2)); }); });
(void)({ const Value t201541 = P14_84173; ({ const Value t201542[] = {TX(23), TX(11262)}; invoke(t201541, NM(225), SITE(127058), t201542, uint32_t(2)); }); });
(void)({ const Value t201543 = P14_84173; ({ const Value t201544[] = {TX(2514), TX(11263)}; invoke(t201543, NM(225), SITE(127059), t201544, uint32_t(2)); }); });
for (Walk t201545(listed({Value(62.0), Value(64.6), Value(67.2), Value(69.8), Value(72.2)})); t201545.next();) { Value y_84174 = t201545.now();
(void)({ const Value t201546 = P14_84173; ({ const Value t201547[] = {glue({TX(11264), y_84174, TX(11265), y_84174}), Value(0.25), TX(1415), Value(0.3)}; invoke(t201546, NM(1775), SITE(127060), t201547, uint32_t(4)); }); });
}
(void)({ const Value t201548 = P14_84173; ({ const Value t201549[] = {TX(11266), Value(67.0), Value(75.0), listed({listed({Value(0.0), TX(1558), Value(0.02)}), listed({Value(1.0), TX(1558), Value(0.2)})})}; invoke(t201548, NM(1776), SITE(127061), t201549, uint32_t(4)); }); });
(void)({ const Value t201550 = P14_84173; ({ const Value t201551[] = {TX(11267), Value(0.4), TX(2484), Value(0.6)}; invoke(t201550, NM(1775), SITE(127062), t201551, uint32_t(4)); }); });
(void)({ const Value t201552 = P14_84173; ({ const Value t201553[] = {TX(11268), Value(1.0), TX(2484), Value(0.95)}; invoke(t201552, NM(168), SITE(127063), t201553, uint32_t(4)); }); });
(void)({ const Value t201554 = P14_84173; ({ const Value t201555[] = {({ const Value t201556[] = {listed({listed({Value(0.0), Value(38.6)}), listed({Value(80.0), Value(38.6), Value(1.0)}), listed({Value(82.4), Value(44.0)}), listed({Value(81.4), Value(51.0), Value(1.0)}), listed({Value(0.0), Value(51.0)})})}; call(G.hull5_3688, undefined, t201556, uint32_t(1)); }), Value(38.0), Value(51.0), listed({listed({Value(0.0), TX(1407), Value(0.0)}), listed({Value(0.7), TX(1346), Value(0.1)}), listed({Value(1.0), TX(1346), Value(0.55)})})}; invoke(t201554, NM(201), SITE(127064), t201555, uint32_t(4)); }); });
(void)({ const Value t201557 = P14_84173; ({ const Value t201558[] = {({ const Value t201559[] = {listed({listed({Value(0.0), Value(44.6)}), listed({Value(83.4), Value(44.6), Value(1.0)}), listed({Value(83.2), Value(46.6), Value(1.0)}), listed({Value(0.0), Value(46.6)})})}; call(G.hull5_3688, undefined, t201559, uint32_t(1)); }), TX(1415)}; invoke(t201557, NM(166), SITE(127065), t201558, uint32_t(2)); }); });
(void)({ const Value t201560 = P14_84173; ({ const Value t201561[] = {({ const Value t201562[] = {listed({listed({Value(0.0), Value(29.0)}), listed({Value(77.0), Value(29.0), Value(1.0)}), listed({Value(80.0), Value(38.4), Value(1.0)}), listed({Value(0.0), Value(38.4)})})}; call(G.hull5_3688, undefined, t201562, uint32_t(1)); }), Value(29.0), Value(38.4), listed({listed({Value(0.0), TX(1749), Value(0.85)}), listed({Value(1.0), TX(1749), Value(0.2)})})}; invoke(t201560, NM(201), SITE(127066), t201561, uint32_t(4)); }); });
(void)({ const Value t201563 = P14_84173; ({ const Value t201564[] = {({ const Value t201565[] = {Value(41.0), Value(30.4), Value(15.0), Value(6.6), Value(1.2)}; call(G.rr_3690, undefined, t201565, uint32_t(5)); }), TX(1415)}; invoke(t201563, NM(166), SITE(127067), t201564, uint32_t(2)); }); });
(void)({ const Value t201566 = P14_84173; ({ const Value t201567[] = {({ const Value t201568[] = {Value(47.6), Value(39.6), Value(4.2), Value(4.0), Value(0.4)}; call(G.rr_3690, undefined, t201568, uint32_t(5)); }), TX(1407), Value(0.35)}; invoke(t201566, NM(76), SITE(127068), t201567, uint32_t(3)); }); });
(void)({ const Value t201569 = P14_84173; ({ const Value t201570[] = {({ const Value t201571[] = {Value(47.6), Value(39.6), Value(4.2), Value(4.0), Value(0.4)}; call(G.rr_3690, undefined, t201571, uint32_t(5)); }), Value(0.25), TX(2484), Value(0.6)}; invoke(t201569, NM(1775), SITE(127069), t201570, uint32_t(4)); }); });
(void)({ const Value t201572 = P14_84173; ({ const Value t201573[] = {({ const Value t201574[] = {listed({listed({Value(0.0), Value(22.4)}), listed({Value(77.0), Value(22.4), Value(1.0)}), listed({Value(80.4), Value(24.4)}), listed({Value(77.0), Value(28.8), Value(1.0)}), listed({Value(0.0), Value(28.8)})})}; call(G.hull5_3688, undefined, t201574, uint32_t(1)); }), Value(22.0), Value(29.0), listed({listed({Value(0.0), TX(1407), Value(0.7)}), listed({Value(0.6), TX(1437), Value(0.9)}), listed({Value(1.0), TX(1346), Value(0.45)})})}; invoke(t201572, NM(201), SITE(127070), t201573, uint32_t(4)); }); });
(void)({ const Value t201575 = P14_84173; ({ const Value t201576[] = {TX(11269), Value(0.4), TX(2484), Value(0.5)}; invoke(t201575, NM(168), SITE(127071), t201576, uint32_t(4)); }); });
(void)({ const Value t201577 = P14_84173; ({ const Value t201578[] = {TX(11270), TX(1415)}; invoke(t201577, NM(166), SITE(127072), t201578, uint32_t(2)); }); });
(void)({ const Value t201579 = P14_84173; ({ const Value t201580[] = {Value((-52.6)), Value(25.0), Value(3.5), Value(3.5), Value(false)}; invoke(t201579, NM(722), SITE(127073), t201580, uint32_t(5)); }); });
(void)({ const Value t201581 = P14_84173; ({ const Value t201582[] = {Value((-44.4)), Value(25.0), Value(3.5), Value(3.5), Value(false)}; invoke(t201581, NM(722), SITE(127074), t201582, uint32_t(5)); }); });
(void)({ const Value t201583 = P14_84173; ({ const Value t201584[] = {TX(11271), Value(52.0), Value(75.0), listed({listed({Value(0.0), TX(1346), Value(0.0)}), listed({Value(1.0), TX(1346), Value(0.5)})})}; invoke(t201583, NM(1776), SITE(127075), t201584, uint32_t(4)); }); });
(void)({ const Value t201585 = P14_84173; ({ const Value t201586[] = {({ const Value t201587[] = {listed({listed({Value(65.4), Value(90.6), Value(1.0)}), listed({Value(72.6), Value(90.2), Value(1.0)}), listed({Value(70.0), Value(99.0)}), listed({Value(67.8), Value(102.2), Value(1.0)}), listed({Value(0.0), Value(102.8)})})}; call(G.hull5_3688, undefined, t201587, uint32_t(1)); }), Value(90.0), Value(103.0), listed({listed({Value(0.0), TX(1415), Value(0.0)}), listed({Value(1.0), TX(1415), Value(0.0)})})}; invoke(t201585, NM(201), SITE(127076), t201586, uint32_t(4)); }); });
if (!truthy(get(get(P14_84173, NM(94), SITE(127077)), NM(960), SITE(127078)))) {
{
(void)({ const Value t201588 = P14_84173; ({ const Value t201589[] = {TX(11272), Value(90.0), Value(102.0), listed({listed({Value(0.0), TX(1407)}), listed({Value(1.0), TX(1437)})})}; invoke(t201588, NM(1776), SITE(127079), t201589, uint32_t(4)); }); });
(void)({ const Value t201590 = P14_84173; ({ const Value t201591[] = {({ const Value t201592[] = {listed({listed({Value(0.0), Value(96.8)}), listed({Value(64.4), Value(96.4), Value(1.0)}), listed({Value(66.8), Value(102.3), Value(1.0)}), listed({Value(0.0), Value(102.9)})})}; call(G.hull5_3688, undefined, t201592, uint32_t(1)); }), Value(96.4), Value(102.9), listed({listed({Value(0.0), TX(1749)}), listed({Value(0.45), TX(1407)}), listed({Value(0.5), TX(1437)}), listed({Value(1.0), TX(1346)})})}; invoke(t201590, NM(201), SITE(127080), t201591, uint32_t(4)); }); });
(void)({ const Value t201593 = P14_84173; ({ const Value t201594[] = {TX(11273), Value(0.35), TX(1346), Value(0.6)}; invoke(t201593, NM(168), SITE(127081), t201594, uint32_t(4)); }); });
(void)({ const Value t201595 = P14_84173; ({ const Value t201596[] = {TX(11274), Value(0.4), TX(2484), Value(0.8)}; invoke(t201595, NM(168), SITE(127082), t201596, uint32_t(4)); }); });
}
}
return undefined;
}
// function 126451
Value w14630(const Call& c) { Globals& G = *now_; (void)c;     Value a2_85880 = c[0]; Value b_85881 = c[1]; 
return ({ const Value t211994[] = {a2_85880, b_85881}; call(G.add9_3788, undefined, t211994, uint32_t(2)); });
}
// constructor 127427
Value w14758(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t213151 = ({ const Value t213150[] = {Value(6000.0)}; construct(G.Heap_3411, t213150, uint32_t(1)); }); set(self, NM(154), t213151, SITE(131816)); t213151; });
(void)({ const Value t213152 = Value(array()); set(self, NM(226), t213152, SITE(131817)); t213152; });
return self;
}
// drop 127848
Value w14805(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(104), SITE(132267)))) {
(void)({ const Value t213796 = get(self, NM(286), SITE(132268)); ({ const Value t213797[] = {get(self, NM(104), SITE(132269))}; invoke(t213796, NM(910), SITE(132270), t213797, uint32_t(1)); }); });
}
(void)({ const Value t213798 = null; set(self, NM(104), t213798, SITE(132271)); t213798; });
(void)({ const Value t213799 = TX(26); set(self, NM(179), t213799, SITE(132272)); t213799; });
(void)({ const Value t213800 = null; set(self, NM(110), t213800, SITE(132273)); t213800; });
return undefined;
}
// VS 128145
Value w14819(const Call& c) { (void)c;     Value attr_86853 = c[0]; Value out9_86854 = c[1]; Value body3_86855 = c[2]; 
return glue({TX(13132), attr_86853, TX(13133), ({ const Value t214253 = out9_86854; ({ const Value t214254[] = {regex(TX(13134), "g"), TX(2642)}; invoke(t214253, NM(1516), SITE(132677), t214254, uint32_t(2)); }); }), TX(13135), body3_86855, TX(13136)});
}
// r 128590
Value w14847(const Call& c) { Globals& G = *now_; (void)c;   const Value w_87026 = c.fn->held_()[0]; const Value v_87030 = c.fn->held_()[1];  Value n3_87032 = c[0]; 
return ({ const Value t214918[] = {get(w_87026, NM(86), SITE(133305)), add(Value(964.0), n3_87032), get(v_87030, NM(92), SITE(133306))}; call(G.hash_29, undefined, t214918, uint32_t(3)); });
}
// bars 129532
Value w14953(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gl_87596 = c[0]; Value g_87597 = c[1]; Value s2_87598 = c[2]; Value me_87599 = c[3]; Value hd_87600 = c[4]; Value cock_87601 = c[5]; Value off3_87602 = c[6]; 
if ((!truthy(hd_87600) && !truthy(cock_87601))) {
return undefined;
}
double R3_87603 = (num(get(get(get(self, NM(30), SITE(134851)), NM(1716), SITE(134852)), NM(217), SITE(134853))) - 0.2); Value e_87604 = get(self, NM(785), SITE(134854)); double cx_87605 = std::cos(num(get(me_87599, NM(75), SITE(134855)))); double sx_87606 = std::sin(num(get(me_87599, NM(75), SITE(134856)))); Value m3_87607 = get(get(self, NM(30), SITE(134857)), NM(71), SITE(134858)); double X02_87608 = (num(s2_87598) - num(get(m3_87607, NM(64), SITE(134859)))); Value c2_87609 = listed({Value(0.9), Value(1.0), Value(0.94)});
(void)({ const double t216614 = 0.0; set(self, NM(3189), Value(t216614), SITE(134860)); t216614; });
Value put6_87610 = Value(function(w14954, "put6", 5, {e_87604, Value(sx_87606), Value(cx_87605), c2_87609, self}, 2));
{ double q2_87616 = ((std::ceil(((X02_87608 - 2.0) / 4.0)) * 4.0) + 2.0); double n3_87617 = 0.0;
for (; (n3_87617 < 6.0); (void)(q2_87616 = (q2_87616 + 4.0)), (n3_87617 = (n3_87617 + 1.0))) {
{
double D9_87618 = ({ double t216616 = (q2_87616 - X02_87608); (t216616 + (truthy(hd_87600) ? (-num(get(hd_87600, NM(88), SITE(134861)))) : 0.0)); });
if ((((D9_87618 <= 0.0) || ({ double t216617 = q2_87616; less(Value(t216617), add(get(m3_87607, NM(65), SITE(134862)), Value(12.0)), 1); })) || (q2_87616 < (-70.0)))) {
continue;
}
if (truthy(hd_87600)) {
{
double E2_87619 = 0.34; double u_87620 = (E2_87619 / ((E2_87619 + R3_87603) - (({ Value t216618 = element(e_87604, 1.0); (num(t216618) - num(get(me_87599, NM(33), SITE(134863)))); }) - E2_87619))); double z_87621 = (D9_87618 * u_87620); double a2_87622 = ({ Value t216621 = ({ const Value t216619[] = {Value(z_87621), Value(0.5), Value(0.56)}; call(G.ease_28, undefined, t216619, uint32_t(3)); }); (num(t216621) * (1.0 - num(({ const Value t216620[] = {Value(z_87621), Value(0.92), Value(1.05)}; call(G.ease_28, undefined, t216620, uint32_t(3)); })))); });
if ((a2_87622 > 0.01)) {
{ double i_87623 = (-4.0);
for (; (i_87623 <= 4.0); (i_87623 = (i_87623 + 1.0))) {
(void)({ const Value t216623[] = {Value(z_87621), Value(({ double t216624 = (((-num(off3_87602)) * u_87620) * 1.5); (t216624 + (i_87623 * 0.042)); })), Value(((num(element(e_87604, 1.0)) - E2_87619) + 0.02)), Value(0.09), Value((a2_87622 * 0.75))}; call(put6_87610, undefined, t216623, uint32_t(5)); });
} }
}
}
} else {
if ((D9_87618 < 7.0)) {
{
double p_87624 = (1.0 - (D9_87618 / 7.0)); double a2_87625 = ({ double t216627 = (0.12 * num(({ const Value t216625[] = {Value(p_87624), Value(0.0), Value(0.3)}; call(G.ease_28, undefined, t216625, uint32_t(3)); }))); (t216627 * (1.0 - num(({ const Value t216626[] = {Value(p_87624), Value(0.8), Value(1.0)}; call(G.ease_28, undefined, t216626, uint32_t(3)); })))); });
{ double i_87626 = (-5.0);
for (; (i_87626 <= 5.0); (i_87626 = (i_87626 + 1.0))) {
(void)({ const Value t216629 = self; ({ const Value t216630[] = {listed({({ Value t216631 = add(element(e_87604, 0.0), Value((sx_87606 * 0.8))); add(t216631, Value(((cx_87605 * i_87626) * 0.15))); }), Value(((num(element(e_87604, 1.0)) - 0.1) + (0.42 * p_87624))), Value(({ double t216632 = (num(element(e_87604, 2.0)) - (cx_87605 * 0.8)); (t216632 + ((sx_87606 * i_87626) * 0.15)); }))}), Value(0.24), c2_87609, Value((a2_87625 * 0.8))}; invoke(t216629, NM(807), SITE(134864), t216630, uint32_t(4)); }); });
} }
}
}
}
}
} }
if (!truthy(get(self, NM(3189), SITE(134865)))) {
return undefined;
}
(void)({ const Value t216633 = g_87597; ({ const Value t216634[] = {get(g_87597, NM(3096), SITE(134866))}; invoke(t216633, NM(3095), SITE(134867), t216634, uint32_t(1)); }); });
(void)({ const Value t216635 = g_87597; ({ const Value t216636[] = {Value(false)}; invoke(t216635, NM(1727), SITE(134868), t216636, uint32_t(1)); }); });
(void)({ const Value t216637 = g_87597; ({ const Value t216638[] = {get(g_87597, NM(3106), SITE(134869)), get(g_87597, NM(3151), SITE(134870))}; invoke(t216637, NM(3152), SITE(134871), t216638, uint32_t(2)); }); });
(void)({ const Value t216639 = gl_87596; ({ const Value t216640[] = {TX(13129)}; invoke(t216639, NM(573), SITE(134872), t216640, uint32_t(1)); }); });
(void)({ const Value t216641 = g_87597; ({ const Value t216642[] = {element(get(get(get(get(gl_87596, NM(584), SITE(134873)), NM(288), SITE(134874)), NM(834), SITE(134875)), NM(6), SITE(134876)), 0.0), Value(0.0), Value(0.0), Value(0.0)}; invoke(t216641, NM(1728), SITE(134877), t216642, uint32_t(4)); }); });
(void)({ const Value t216643 = gl_87596; ({ const Value t216644[] = {TX(13129), get(self, NM(3187), SITE(134878)), get(self, NM(3189), SITE(134879))}; invoke(t216643, NM(770), SITE(134880), t216644, uint32_t(3)); }); });
(void)({ const Value t216645 = g_87597; ({ const Value t216646[] = {Value(true)}; invoke(t216645, NM(1727), SITE(134881), t216646, uint32_t(1)); }); });
(void)({ const Value t216647 = g_87597; ({ const Value t216648[] = {get(g_87597, NM(3096), SITE(134882))}; invoke(t216647, NM(1726), SITE(134883), t216648, uint32_t(1)); }); });
(void)({ const Value t216649 = g_87597; ({ const Value t216650[] = {get(g_87597, NM(3106), SITE(134884)), get(g_87597, NM(3107), SITE(134885))}; invoke(t216649, NM(3152), SITE(134886), t216650, uint32_t(2)); }); });
return undefined;
}
// css5 129716
Value w14975(const Call& c) { (void)c;     Value v_87755 = c[0]; Value t216947 = c[1]; if (t216947.undef()) t216947 = Value(1.0); Value a2_87756 = t216947; 
return glue({TX(75), ({ const Value t216948 = v_87755; ({ const Value t216949[] = {Value(function(w14976, "", 1, {}, 2))}; invoke(t216948, NM(41), SITE(135134), t216949, uint32_t(1)); }); }), TX(25), a2_87756, TX(76)});
}
// v 129726
Value w14977(const Call& c) { (void)c;     Value t_87758 = c[0]; Value s2_87759 = c[1]; 
return Value(({ Value t216957 = ({ const Value t216951 = get(t_87758, NM(2333), SITE(135135)); truthy(t216951) ? t216951 : Value(0.0); }); (num(t216957) / num(({ const Value t216956 = ({ const Value t216955 = ({ Value t216953; t216953 = ({ const Value t216954 = get(s2_87759, NM(2021), SITE(135136)); if (t216954.none()) goto L216952; get(t216954, NM(260), SITE(135137)); }); L216952: t216953; }); truthy(t216955) ? t216955 : get(s2_87759, NM(2021), SITE(135138)); }); truthy(t216956) ? t216956 : Value(60.0); }))); }));
}
// lone 130548
Value w15068(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_88219 = c[0]; Value c2_88220 = c[1]; Value ink_88221 = c[2]; 
const Value t217792 = c2_88220; needObject(t217792); Value r_88222 = get(t217792, NM(108), SITE(135881)); Value k_88223 = get(t217792, NM(117), SITE(135882)); const Value t217793 = listOf(get(c2_88220, NM(64), SITE(135883))); Value lo_88224 = element(t217793, 0.0); Value hi_88225 = element(t217793, 1.0); Value kc_88226 = get(p_88219, NM(3239), SITE(135884)); Value X_88227 = ({ Value t217794 = get(c2_88220, NM(0), SITE(135885)); add(t217794, element(get(c2_88220, NM(835), SITE(135886)), 0.0)); }); Value Y_88228 = ({ Value t217795 = get(c2_88220, NM(207), SITE(135887)); add(t217795, element(get(c2_88220, NM(835), SITE(135888)), 1.0)); }); double least_88229 = (G.LEAST_3912 / num(kc_88226)); double h4_88230 = Jmax((num(r_88222) * num(({ const Value t217796 = get(c2_88220, NM(3248), SITE(135889)); truthy(t217796) ? t217796 : Value(0.24); }))), least_88229); Value I2_88231 = get(c2_88220, NM(2520), SITE(135890));
(void)({ const Value t217797 = k_88223; set(self, NM(6), t217797, SITE(135891)); t217797; });
if ((h4_88230 > (num(r_88222) * 0.42))) {
return undefined;
}
Value lab2_88232 = get(c2_88220, NM(3254), SITE(135892));
if (!truthy(lab2_88232)) {
(void)(lab2_88232 = (equal(k_88223, TX(4939)) ? listed({listed({lo_88224, TX(3894)}), listed({Value((num(add(lo_88224, hi_88225)) / 2.0)), TX(5024)}), listed({hi_88225, TX(5012)})}) : (equal(k_88223, TX(13256)) ? listed({listed({Value(8.0), TX(5014)}), listed({Value(12.0), TX(13238)}), listed({Value(16.0), TX(5016)})}) : (equal(k_88223, TX(4748)) ? ({ const Value t217799 = ({ Arr* t217798 = array(5); t217798->push(listed({Value(std::ceil(num(lo_88224))), Value(toStr(Value(std::fabs(std::ceil(num(lo_88224))))))})); t217798->push(listed({Value(0.0), TX(33)})); t217798->push(listed({Value(1.0), TX(4456)})); spread(t217798, (less(hi_88225, Value(2.0), 3) ? listed({listed({Value(2.0), TX(5481)})}) : Value(array()))); spread(t217798, (less(hi_88225, Value(3.0), 3) ? listed({listed({Value(3.0), TX(7504)})}) : Value(array()))); Value{t217798}; }); ({ const Value t217800[] = {Value(function(w15069, "", 3, {}, 2))}; invoke(t217799, NM(4), SITE(135893), t217800, uint32_t(1)); }); }) : listed({listed({lo_88224, Value(toStr(lo_88224))}), listed({hi_88225, Value(toStr(hi_88225))})})))));
}
if (((equal(k_88223, TX(4939)) && !truthy(get(c2_88220, NM(3254), SITE(135894)))) && less(({ const Value t217801 = G.U_107; ({ const Value t217802[] = {TX(4811), Value(100.0)}; invoke(t217801, NM(274), SITE(135895), t217802, uint32_t(2)); }); }), Value(150.0), 1))) {
(void)(lab2_88232 = listed({listed({lo_88224, TX(5406)}), listed({Value((num(add(lo_88224, hi_88225)) / 2.0)), TX(13257)}), listed({hi_88225, TX(13258)})}));
}
if ((equal(k_88223, TX(4941)) && equal(({ const Value t217803 = G.U_107; ({ const Value t217804[] = {TX(4913)}; invoke(t217803, NM(18), SITE(135896), t217804, uint32_t(1)); }); }), TX(13259)))) {
(void)(lab2_88232 = ({ const Value t217805 = lab2_88232; ({ const Value t217806[] = {Value(function(w15071, "", 1, {}, 2))}; invoke(t217805, NM(41), SITE(135897), t217806, uint32_t(1)); }); }));
}
Value put6_88233 = Value(array());
for (Walk t217807(lab2_88232); t217807.next();) { const Value t217808 = listOf(t217807.now()); Value v_88240 = element(t217808, 0.0); Value s2_88241 = element(t217808, 1.0);
{
Value a2_88242 = ({ const Value t217809 = self; ({ const Value t217810[] = {c2_88220, v_88240}; invoke(t217809, NM(3247), SITE(135898), t217810, uint32_t(2)); }); }); double C5_88243 = std::cos(num(a2_88242)); double q2_88244 = std::sin(num(a2_88242)); double wd_88245 = ((num(lengthOf(s2_88241, SITE(135899))) * 0.72) * h4_88230); double R3_88246 = (({ Value t217811 = get(c2_88220, NM(3253), SITE(135900)); (num(t217811) - (num(r_88222) * 0.2)); }) - (((std::fabs(C5_88243) * wd_88245) + (std::fabs(q2_88244) * h4_88230)) / 2.0)); Value e_88247 = listed({s2_88241, add(X_88227, Value((C5_88243 * R3_88246))), add(Y_88228, Value((q2_88244 * R3_88246))), Value(wd_88245)});
if (truthy(({ const Value t217812 = put6_88233; ({ const Value t217813[] = {Value(function(w15072, "", 1, {e_88247, Value(wd_88245), Value(h4_88230)}, 2))}; invoke(t217812, NM(276), SITE(135901), t217813, uint32_t(1)); }); }))) {
(void)({ const Value t217814 = put6_88233; ({ const Value t217815[] = {e_88247}; invoke(t217814, NM(5), SITE(135902), t217815, uint32_t(1)); }); });
}
}
}
for (Walk t217816(put6_88233); t217816.next();) { const Value t217817 = listOf(t217816.now()); Value s2_88249 = element(t217817, 0.0); Value a2_88250 = element(t217817, 1.0); Value b_88251 = element(t217817, 2.0);
(void)({ const Value t217818 = self; ({ const Value t217819[] = {p_88219, s2_88249, a2_88250, b_88251, Value(h4_88230), I2_88231, ({ Obj* t217820 = object(2); copyInto(t217820, get(c2_88220, NM(103), SITE(135903))); t217820->put(NM(2515), Value(0.0)); Value{t217820}; })}; invoke(t217818, NM(1714), SITE(135904), t217819, uint32_t(7)); }); });
}
bool top2_88234 = (std::fabs(({ Value t217821 = element(get(c2_88220, NM(75), SITE(135905)), 1.0); (num(t217821) - num(element(get(c2_88220, NM(75), SITE(135906)), 0.0))); })) > 200.0);
if (truthy(({ const Value t217823 = ({ const Value t217822 = get(c2_88220, NM(1482), SITE(135907)); !truthy(t217822) ? t217822 : Value(!equal(get(c2_88220, NM(2822), SITE(135908)), Value(0.0))); }); !truthy(t217823) ? t217823 : Value(!truthy(get(c2_88220, NM(212), SITE(135909)))); }))) {
{
double hi__88252 = ({ double t217825 = (num(r_88222) * 0.42); Jmin(t217825, ({ double t217824 = (num(r_88222) * 0.3); Jmax(t217824, (7.0 / num(kc_88226))); })); }); Value m3_88253 = ({ const Value t217826[] = {Value(((num(({ Value t217827 = element(get(c2_88220, NM(75), SITE(135910)), 0.0); add(t217827, element(get(c2_88220, NM(75), SITE(135911)), 1.0)); })) / 2.0) + 180.0))}; call(G.rad_3908, undefined, t217826, uint32_t(1)); }); double d_88254 = (truthy(({ const Value t217829 = ({ const bool t217828 = top2_88234; t217828 ? Value(t217828) : element(get(c2_88220, NM(835), SITE(135912)), 0.0); }); truthy(t217829) ? t217829 : element(get(c2_88220, NM(835), SITE(135913)), 1.0); })) ? 0.5 : 0.52);
(void)({ const Value t217830 = p_88219; ({ const Value t217831[] = {get(c2_88220, NM(1482), SITE(135914)), add(X_88227, Value((num(({ const Value t217836 = ({ Value t217833; t217833 = ({ const Value t217834 = get(c2_88220, NM(2822), SITE(135915)); if (t217834.none()) goto L217832; element(t217834, 0.0); }); L217832: t217833; }); !t217836.none() ? t217836 : Value(((std::cos(num(m3_88253)) * d_88254) * (truthy(({ const Value t217835 = element(get(c2_88220, NM(835), SITE(135916)), 0.0); truthy(t217835) ? t217835 : element(get(c2_88220, NM(835), SITE(135917)), 1.0); })) ? 0.4 : 1.0))); })) * num(r_88222)))), add(Y_88228, Value((num(({ const Value t217841 = ({ Value t217838; t217838 = ({ const Value t217839 = get(c2_88220, NM(2822), SITE(135918)); if (t217839.none()) goto L217837; element(t217839, 1.0); }); L217837: t217838; }); !t217841.none() ? t217841 : Value(((std::sin(num(m3_88253)) * d_88254) * (truthy(({ const Value t217840 = element(get(c2_88220, NM(835), SITE(135919)), 0.0); truthy(t217840) ? t217840 : element(get(c2_88220, NM(835), SITE(135920)), 1.0); })) ? 0.4 : 1.0))); })) * num(r_88222)))), Value(hi__88252), ({ const Value t217842[] = {get(c2_88220, NM(205), SITE(135921)), get(c2_88220, NM(97), SITE(135922)), Value(0.85)}; call(ink_88221, undefined, t217842, uint32_t(3)); })}; invoke(t217830, NM(1482), SITE(135923), t217831, uint32_t(5)); }); });
}
} else {
if (((equal(k_88223, TX(4748)) && !equal(get(c2_88220, NM(2822), SITE(135924)), Value(0.0))) && ({ double t217843 = ((num(r_88222) * 0.3) * num(kc_88226)); (t217843 > G.LEAST_3912); }))) {
(void)({ const Value t217844 = p_88219; ({ const Value t217845[] = {TX(5015), X_88227, add(Y_88228, Value((num(r_88222) * 0.56))), Value(Jmax((num(r_88222) * 0.2), least_88229)), ({ const Value t217846[] = {get(c2_88220, NM(205), SITE(135925)), get(c2_88220, NM(97), SITE(135926)), Value(0.85)}; call(ink_88221, undefined, t217846, uint32_t(3)); }), TX(34), Value(500.0), Value(0.85)}; invoke(t217844, NM(3158), SITE(135927), t217845, uint32_t(8)); }); });
}
}
return undefined;
}
// function 130838
Value w15108(const Call& c) { (void)c;   const Value uf_88444 = c.fn->held_()[0];  const Value t218289 = listOf(c[0]); Value u_88452 = element(t218289, 0.0); 
return Value(less(u_88452, uf_88444, 1));
}
// door 131074
Value w15140(const Call& c) { Globals& G = *now_; (void)c;     Value D9_88607 = c[0]; 
(void)({ const Value t218691 = D9_88607; ({ const Value t218692[] = {({ const Value t218693 = D9_88607; ({ const Value t218694[] = {Value(0.0), Value(60.0)}; invoke(t218693, NM(1151), SITE(136524), t218694, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1415), Value(0.74)}), listed({Value(0.6), TX(1415), Value(0.4)}), listed({Value(1.0), TX(1415), Value(0.04)})})}; invoke(t218691, NM(201), SITE(136525), t218692, uint32_t(2)); }); });
(void)({ const Value t218695 = D9_88607; ({ const Value t218696[] = {TX(13277), listed({Value(30.0), Value(32.0), Value(34.0)})}; invoke(t218695, NM(166), SITE(136526), t218696, uint32_t(2)); }); });
(void)({ const Value t218697 = D9_88607; ({ const Value t218698[] = {TX(13278), Value(0.4), TX(1415), Value(0.7)}; invoke(t218697, NM(168), SITE(136527), t218698, uint32_t(4)); }); });
(void)({ const Value t218699 = D9_88607; ({ const Value t218700[] = {({ const Value t218701 = D9_88607; ({ const Value t218702[] = {Value(4.0), Value(7.0), Value(13.0), Value(12.0), Value(1.0)}; invoke(t218701, NM(212), SITE(136528), t218702, uint32_t(5)); }); }), TX(1415)}; invoke(t218699, NM(166), SITE(136529), t218700, uint32_t(2)); }); });
(void)({ const Value t218703 = D9_88607; ({ const Value t218704[] = {({ const Value t218705 = D9_88607; ({ const Value t218706[] = {Value(5.4), Value(8.2), Value(12.0), Value(10.2), Value(0.7)}; invoke(t218705, NM(212), SITE(136530), t218706, uint32_t(5)); }); }), TX(2521), Value(1.0), Value(1.3)}; invoke(t218703, NM(166), SITE(136531), t218704, uint32_t(4)); }); });
Value I2_88608 = TX(13279);
(void)({ const Value t218707 = D9_88607; ({ const Value t218708[] = {I2_88608, Value(0.4), TX(1415), Value(0.6)}; invoke(t218707, NM(313), SITE(136532), t218708, uint32_t(4)); }); });
(void)({ const Value t218709 = D9_88607; ({ const Value t218710[] = {I2_88608, listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(1.0), TX(1558), Value(0.08)})})}; invoke(t218709, NM(201), SITE(136533), t218710, uint32_t(2)); }); });
(void)({ const Value t218711 = D9_88607; ({ const Value t218712[] = {TX(13280), listed({Value(70.0), Value(73.0), Value(75.0)}), Value(1.0), Value(5.0)}; invoke(t218711, NM(166), SITE(136534), t218712, uint32_t(4)); }); });
(void)({ const Value t218713 = D9_88607; ({ const Value t218714[] = {TX(13281), Value(0.6), listed({Value(156.0), Value(161.0), Value(163.0)}), Value(0.55), Value(5.0)}; invoke(t218713, NM(168), SITE(136535), t218714, uint32_t(5)); }); });
(void)({ const Value t218715 = D9_88607; ({ const Value t218716[] = {TX(13282), Value(0.5), TX(1415), Value(0.6)}; invoke(t218715, NM(168), SITE(136536), t218716, uint32_t(4)); }); });
(void)({ const Value t218717[] = {D9_88607, Value(5.0), Value(27.0), Value(6.6), listed({Value(34.0), Value(36.0), Value(38.0)})}; call(G.speaker_3954, undefined, t218717, uint32_t(5)); });
return undefined;
}
// door 132337
Value w15215(const Call& c) { (void)c;     Value D9_88842 = c[0]; 
(void)({ const Value t220251 = D9_88842; ({ const Value t220252[] = {TX(13347), Value(0.4), TX(1415), Value(0.8)}; invoke(t220251, NM(168), SITE(137262), t220252, uint32_t(4)); }); });
{ double b_88843 = 4.0;
for (; (b_88843 < 60.0); (void)(b_88843 = (b_88843 + 6.0))) {
(void)({ const Value t220254 = D9_88842; ({ const Value t220255[] = {({ const Value t220256 = D9_88842; ({ const Value t220257[] = {Value(b_88843), Value(1.7), Value(0.5)}; invoke(t220256, NM(40), SITE(137263), t220257, uint32_t(3)); }); }), listed({Value(128.0), Value(134.0), Value(138.0)})}; invoke(t220254, NM(166), SITE(137264), t220255, uint32_t(2)); }); });
} }
(void)({ const Value t220258 = D9_88842; ({ const Value t220259[] = {({ const Value t220260 = D9_88842; ({ const Value t220261[] = {Value(8.0), Value(12.0), Value(40.0), Value(30.0), Value(3.0)}; invoke(t220260, NM(212), SITE(137265), t220261, uint32_t(5)); }); }), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t220258, NM(166), SITE(137266), t220259, uint32_t(2)); }); });
(void)({ const Value t220262 = D9_88842; ({ const Value t220263[] = {({ const Value t220264 = D9_88842; ({ const Value t220265[] = {Value(8.0), Value(12.0), Value(40.0), Value(30.0), Value(3.0)}; invoke(t220264, NM(212), SITE(137267), t220265, uint32_t(5)); }); }), Value(0.4), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.6)}; invoke(t220262, NM(313), SITE(137268), t220263, uint32_t(4)); }); });
(void)({ const Value t220266 = D9_88842; ({ const Value t220267[] = {({ const Value t220268 = D9_88842; ({ const Value t220269[] = {Value(44.0), Value(9.0), Value(54.0), Value(12.0), Value(1.0)}; invoke(t220268, NM(212), SITE(137269), t220269, uint32_t(5)); }); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t220266, NM(166), SITE(137270), t220267, uint32_t(2)); }); });
(void)({ const Value t220270 = D9_88842; ({ const Value t220271[] = {TX(13507), Value(1.1), listed({Value(180.0), Value(28.0), Value(30.0)}), Value(0.9), Value(2.0)}; invoke(t220270, NM(168), SITE(137271), t220271, uint32_t(5)); }); });
(void)({ const Value t220272 = D9_88842; ({ const Value t220273[] = {TX(13506), Value(0.5), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.7)}; invoke(t220272, NM(313), SITE(137272), t220273, uint32_t(4)); }); });
return undefined;
}
// function 134058
Value w15357(const Call& c) { (void)c;   const Value w_89419 = c.fn->held_()[0];  Value s2_89420 = c[0]; 
(void)({ const Value t221632 = w_89419; set(s2_89420, NM(10), t221632, SITE(138262)); t221632; });
return undefined;
}
// canopy 134813
Value w15416(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_89787 = c[0]; Value dt_89788 = c[1]; Value v_89789 = c[2]; 
Value c2_89790 = get(self, NM(1748), SITE(139486));
if (!truthy(c2_89790)) {
return undefined;
}
(void)({ const Value t223153 = c2_89790; const Value t223155 = get(t223153, NM(104), SITE(139487)); const Value t223156 = add(t223155, dt_89788); set(t223153, NM(104), t223156, SITE(139488)); t223156; });
if (truthy(get(c2_89790, NM(2747), SITE(139489)))) {
{
(void)({ const Value t223157 = c2_89790; const Value t223159 = get(t223157, NM(2458), SITE(139490)); const double t223160 = (num(t223159) - ({ Value t223161 = get(c2_89790, NM(2458), SITE(139491)); (num(t223161) * Jmin(1.0, (num(dt_89788) * 1.6))); })); set(t223157, NM(2458), Value(t223160), SITE(139492)); t223160; });
(void)({ const Value t223162 = c2_89790; const Value t223164 = get(t223162, NM(579), SITE(139493)); const Value t223165 = add(t223164, Value((({ double t223166 = ((-G.G12_4022) * 0.22); (t223166 - (num(get(c2_89790, NM(579), SITE(139494))) * 0.9)); }) * num(dt_89788)))); set(t223162, NM(579), t223165, SITE(139495)); t223165; });
(void)({ const Value t223167 = c2_89790; const Value t223169 = get(t223167, NM(0), SITE(139496)); const Value t223170 = add(t223169, Value((num(({ Value t223171 = get(c2_89790, NM(2458), SITE(139497)); add(t223171, Value((num(get(self, NM(245), SITE(139498))) * 0.6))); })) * num(dt_89788)))); set(t223167, NM(0), t223170, SITE(139499)); t223170; });
(void)({ const double t223173 = Jmax(0.12, num(({ Value t223172 = get(c2_89790, NM(33), SITE(139500)); add(t223172, Value((num(get(c2_89790, NM(579), SITE(139501))) * num(dt_89788)))); }))); set(c2_89790, NM(33), Value(t223173), SITE(139502)); t223173; });
(void)({ const Value t223174 = c2_89790; const Value t223176 = get(t223174, NM(75), SITE(139503)); const Value t223177 = add(t223176, Value((num(dt_89788) * (less(get(c2_89790, NM(33), SITE(139504)), Value(0.2), 1) ? 1.4 : 0.0)))); set(t223174, NM(75), t223177, SITE(139505)); t223177; });
return undefined;
}
}
double want_89791 = (truthy(get(self, NM(1932), SITE(139507))) ? 0.0 : ({ Value t223180 = ({ const Value t223178[] = {Value((num(get(c2_89790, NM(104), SITE(139506))) / 0.55))}; call(G.ease9_4028, undefined, t223178, uint32_t(1)); }); (num(t223180) * num(({ const Value t223179[] = {Value(((num(v_89789) - 4.0) / 7.0))}; call(G.clamp18_4026, undefined, t223179, uint32_t(1)); }))); })); double W8_89792 = 2.3; double size2_89793 = Jmin(2.7, (1.0 + (std::sqrt((num(({ const Value t223181 = get(get(self, NM(3295), SITE(139508)), NM(2475), SITE(139509)); truthy(t223181) ? t223181 : Value(900.0); })) / 900.0)) * 0.9))); Value y02_89794 = add(get(get(get(self, NM(3037), SITE(139510)), NM(1748), SITE(139511)), NM(33), SITE(139512)), Value(0.1));
(void)({ const Value t223182 = c2_89790; const Value t223184 = get(t223182, NM(1661), SITE(139513)); const Value t223185 = add(t223184, Value(({ double t223186 = (want_89791 - num(get(c2_89790, NM(1661), SITE(139514)))); (t223186 * Jmin(1.0, (num(dt_89788) * (less(Value(want_89791), get(c2_89790, NM(1661), SITE(139515)), 1) ? 14.0 : 2.2)))); }))); set(t223182, NM(1661), t223185, SITE(139516)); t223185; });
(void)({ const Value t223187 = c2_89790; const Value t223189 = get(t223187, NM(3321), SITE(139517)); const Value t223190 = add(t223189, Value((({ double t223195 = ({ double t223191 = (((-num(get(c2_89790, NM(75), SITE(139518)))) * W8_89792) * W8_89792); (t223191 - (num(get(c2_89790, NM(3321), SITE(139519))) * 0.35)); }); (t223195 + ({ double t223194 = ({ double t223193 = (num(call(G.bi_3294, undefined, nullptr, uint32_t(0))) * 7.0); (t223193 * num(({ const Value t223192[] = {Value((num(v_89789) / 30.0))}; call(G.clamp18_4026, undefined, t223192, uint32_t(1)); }))); }); (t223194 * num(get(c2_89790, NM(1661), SITE(139520)))); })); }) * num(dt_89788)))); set(t223187, NM(3321), t223190, SITE(139521)); t223190; });
(void)({ const Value t223198 = ({ const Value t223196[] = {({ Value t223197 = get(c2_89790, NM(75), SITE(139522)); add(t223197, Value((num(get(c2_89790, NM(3321), SITE(139523))) * num(dt_89788)))); }), Value((-0.17)), Value(0.17)}; call(G.clamp18_4026, undefined, t223196, uint32_t(3)); }); set(c2_89790, NM(75), t223198, SITE(139524)); t223198; });
(void)({ const double t223199 = (size2_89793 / 2.0); set(c2_89790, NM(108), Value(t223199), SITE(139525)); t223199; });
bool down5_89795 = (less(get(c2_89790, NM(1661), SITE(139526)), Value(0.35), 0) && less(get(c2_89790, NM(104), SITE(139527)), Value(0.6), 1));
(void)({ const double t223201 = Jmin((3.2 + (size2_89793 * 2.2)), (0.5 + ({ Value t223200 = get(c2_89790, NM(104), SITE(139528)); (num(t223200) * Jmax(8.0, (num(v_89789) * 0.7))); }))); set(c2_89790, NM(768), Value(t223201), SITE(139529)); t223201; });
(void)({ const double t223208 = (down5_89795 ? Jmax(0.1, ({ Value t223202 = get(c2_89790, NM(167), SITE(139530)); (num(t223202) - (num(dt_89788) * 1.1)); })) : ({ double t223207 = ((({ Value t223203 = get(c2_89790, NM(108), SITE(139531)); (num(t223203) * num(get(c2_89790, NM(1661), SITE(139532)))); }) * 0.9) + 0.05); Jmax(t223207, num(({ const Value t223204[] = {get(c2_89790, NM(167), SITE(139533)), ({ Value t223206 = add(y02_89794, Value(0.25)); add(t223206, Value(({ double t223205 = std::sin(num(get(c2_89790, NM(75), SITE(139534)))); (t223205 * num(get(c2_89790, NM(768), SITE(139535)))); }))); }), Value(Jmin(1.0, (num(dt_89788) * 9.0)))}; call(G.mix13_4027, undefined, t223204, uint32_t(3)); }))); })); set(c2_89790, NM(167), Value(t223208), SITE(139536)); t223208; });
return undefined;
}
// gone2 134983
Value f15424(double r_89869, double n3_89870, Value c2_89842) { 
return ({ const Value t223461 = ({ const Value t223460 = ({ const Value t223459 = ({ const Value t223458 = ({ const Value t223457 = c2_89842; !truthy(t223457) ? t223457 : Value(less(get(c2_89842, NM(1289), SITE(139773)), Value(0.75), 1)); }); !truthy(t223458) ? t223458 : Value((n3_89870 == 4.0)); }); !truthy(t223459) ? t223459 : Value((r_89869 > 0.0)); }); !truthy(t223460) ? t223460 : Value((r_89869 < 4.0)); }); !truthy(t223461) ? t223461 : get(c2_89842, NM(2828), SITE(139774)); });
}
// function 135805
Value w15466(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_90264 = c[0]; Value j_90265 = c[1]; 
Value own8_90266 = (truthy(({ const Value t224523 = get(self, NM(13), SITE(140749)); !truthy(t224523) ? t224523 : Value((equal(j_90265, Value(0.0)) || equal(j_90265, Value(5.0)))); })) ? get(self, NM(13), SITE(140748)) : element(m3_90264, 0.0)); Value t_90267 = (truthy(get(self, NM(256), SITE(140751))) ? ({ const Value t224524 = self; ({ const Value t224525[] = {own8_90266}; invoke(t224524, NM(256), SITE(140750), t224525, uint32_t(1)); }); }) : own8_90266);
return ((equal(element(t_90267, 0.0), TX(1332)) && less(lengthOf(t_90267, SITE(140754)), Value(6.0), 1)) ? add(TX(1332), ({ const Value t224528 = ({ const Value t224526 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t224527[] = {Value(function(w15467, "", 1, {t_90267}, 2))}; invoke(t224526, NM(41), SITE(140752), t224527, uint32_t(1)); }); }); ({ const Value t224529[] = {TX(26)}; invoke(t224528, NM(42), SITE(140753), t224529, uint32_t(1)); }); })) : own8_90266);
}
// blaze 136414
Value w15509(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90712 = c[0]; Value q2_90713 = c[1]; Value time_90714 = c[2]; Value in__90715 = c[3]; 
Value f3_90716 = get(self, NM(1188), SITE(141652));
if (less(f3_90716, Value(0.02), 0)) {
return undefined;
}
double m3_90717 = 70.0; double W8_90718 = 256.0; double H6_90719 = 256.0;
(void)({ const Value t225533 = self; ({ const Value t225534[] = {A3_90712, TX(4986), Value(W8_90718), Value(H6_90719), Value(m3_90717), Value(function(w15510, "", 1, {Value(W8_90718), Value(H6_90719), Value(m3_90717), f3_90716, time_90714, self}, 2)), ({ const Value t225535 = self; ({ const Value t225536[] = {A3_90712, q2_90713, ({ const Value t225537 = self; invoke(t225537, NM(1840), SITE(141653), nullptr, uint32_t(0)); }), get(get(self, NM(584), SITE(141654)), NM(91), SITE(141655)), Value((({ Value t225542 = get(get(self, NM(110), SITE(141656)), NM(167), SITE(141657)); (num(t225542) * (0.52 - (0.2 * num(({ const Value t225541 = ({ Value t225539; t225539 = ({ const Value t225540 = get(get(self, NM(489), SITE(141658)), NM(1932), SITE(141659)); if (t225540.none()) goto L225538; get(t225540, NM(2776), SITE(141660)); }); L225538: t225539; }); truthy(t225541) ? t225541 : Value(0.0); }))))); }) - (4.0 / m3_90717)))}; invoke(t225535, NM(6), SITE(141661), t225536, uint32_t(5)); }); }), null, ({ const Value t225543 = in__90715; truthy(t225543) ? t225543 : Value(true); })}; invoke(t225533, NM(1698), SITE(141662), t225534, uint32_t(9)); }); });
return undefined;
}
// floor 136680
Value w15534(const Call& c) { (void)c;   const Value foot7_90770 = c.fn->held_()[0]; const Value box10_90768 = c.fn->held_()[1];  Value a2_90777 = c[0]; Value b_90778 = c[1]; 
return Value(((less(b_90778, Value(0.06), 0) || less(a2_90777, Value(0.94), 1)) ? 9.0 : (1.0 - ({ Value t225696 = add(foot7_90770, Value(2.0)); (num(t225696) / num(get(box10_90768, NM(167), SITE(141835)))); }))));
}
// X 136827
Value w15556(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value m3_90877 = c[0]; 
return Value(({ double t225996 = (num(m3_90877) - num(get(self, NM(785), SITE(142164)))); (t225996 * num(get(get(self, NM(296), SITE(142165)), NM(117), SITE(142166)))); }));
}
// function 136872
Value w15565(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    const Value t226051 = listOf(c[0]); Value r_90889 = element(t226051, 0.0); Value m3_90890 = element(t226051, 1.0); Value c2_90891 = element(t226051, 2.0); 
(void)({ const Value t226052 = null; set(self, NM(2596), t226052, SITE(142238)); t226052; });
if (!truthy(({ const Value t226053 = r_90889; invoke(t226053, NM(3396), SITE(142239), nullptr, uint32_t(0)); }))) {
{
(void)({ Value t226055 = get(self, NM(3394), SITE(142240)); ({ const Value t226054 = G.CANNOT_20; set(t226055, NM(3395), t226054, SITE(142241)); t226054; }); });
return undefined;
}
}
(void)({ const Value t226056 = get(m3_90890, NM(71), SITE(142242)); set(self, NM(71), t226056, SITE(142243)); t226056; });
(void)({ const Value t226057 = get(c2_90891, NM(3397), SITE(142244)); set(self, NM(3397), t226057, SITE(142245)); t226057; });
(void)({ const Value t226058 = made(SHAPE(2166), {null, null, Value(false), Value(0.0)}); set(self, NM(69), t226058, SITE(142246)); t226058; });
(void)({ const Value t226060 = ({ const Value t226059[] = {get(self, NM(69), SITE(142247))}; construct(get(r_90889, NM(3398), SITE(142248)), t226059, uint32_t(1)); }); set(self, NM(1454), t226060, SITE(142249)); t226060; });
return undefined;
}
// car 137610
Value w15654(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t227046 = get(self, NM(3402), SITE(143234)); ({ const Value t227047[] = {get(self, NM(92), SITE(143235)), TX(15)}; invoke(t227046, NM(3427), SITE(143236), t227047, uint32_t(2)); }); });
}
// at10 137866
Value w15690(const Call& c) { (void)c;     Value g_91307 = c[0]; Value d_91308 = c[1]; 
Value k_91309 = ({ const Value t227427 = g_91307; ({ const Value t227428[] = {Value(function(w15691, "", 1, {d_91308}, 2))}; invoke(t227427, NM(480), SITE(143662), t227428, uint32_t(1)); }); });
return (less(k_91309, Value(1.0), 0) ? null : Value((num(k_91309) - ({ double t227430 = (num(element(g_91307, k_91309)) - num(d_91308)); (t227430 / Jmax(0.000001, ({ Value t227429 = element(g_91307, k_91309); (num(t227429) - num(element(g_91307, (num(k_91309) - 1.0)))); }))); }))));
}
// sound 138911
static Sleeper g15792(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value v_91609 = c[0]; 
if (!truthy(({ const Value t228743 = self; invoke(t228743, NM(3500), SITE(144907), nullptr, uint32_t(0)); }))) {
co_return undefined;
}
(void)({ const Value t228744 = self; invoke(t228744, NM(3325), SITE(144908), nullptr, uint32_t(0)); });
Value c2_91610 = get(self, NM(1942), SITE(144909)); Value p_91611 = get(v_91609, NM(584), SITE(144910)); Value t0_91612 = get(self, NM(104), SITE(144911)); Value buf2_91613 = (co_await Wait{({ const Value t228745 = self; ({ const Value t228746[] = {get(v_91609, NM(1), SITE(144912))}; invoke(t228745, NM(3518), SITE(144913), t228746, uint32_t(1)); }); })});
if (truthy(({ const Value t228751 = ({ const Value t228750 = ({ const Value t228748 = ({ const bool t228747 = (!truthy(buf2_91613) || !equal(c2_91610, get(self, NM(1942), SITE(144914)))); t228747 ? Value(t228747) : get(v_91609, NM(2077), SITE(144915)); }); truthy(t228748) ? t228748 : Value(((num(get(self, NM(104), SITE(144916))) - num(t0_91612)) > 1.3)); }); truthy(t228750) ? t228750 : Value(!truthy(({ const Value t228749 = self; invoke(t228749, NM(3463), SITE(144917), nullptr, uint32_t(0)); }))); }); truthy(t228751) ? t228751 : Value(!equal(get(c2_91610, NM(499), SITE(144918)), TX(13785))); }))) {
co_return undefined;
}
Value over21_91614 = ({ const Value t228754 = get(get(p_91611, NM(110), SITE(144919)), NM(891), SITE(144920)); !truthy(t228754) ? t228754 : ({ const Value t228752 = get(self, NM(1342), SITE(144921)); ({ const Value t228753[] = {Value(function(w15793, "", 1, {}, 2))}; invoke(t228752, NM(8), SITE(144922), t228753, uint32_t(1)); }); }); });
Value s2_91615 = ({ const Value t228755 = c2_91610; invoke(t228755, NM(3519), SITE(144923), nullptr, uint32_t(0)); }); Value f3_91616 = ({ const Value t228756 = c2_91610; invoke(t228756, NM(3515), SITE(144924), nullptr, uint32_t(0)); }); Value g_91617 = ({ const Value t228757 = c2_91610; invoke(t228757, NM(3514), SITE(144925), nullptr, uint32_t(0)); }); Value at14_91618 = add(get(c2_91610, NM(3496), SITE(144926)), Value(0.01));
(void)({ const Value t228758 = buf2_91613; set(s2_91615, NM(1644), t228758, SITE(144927)); t228758; });
(void)({ Value t228760 = get(s2_91615, NM(3520), SITE(144929)); ({ const Value t228759 = get(p_91611, NM(1570), SITE(144928)); set(t228760, NM(475), t228759, SITE(144930)); t228759; }); });
(void)({ const Value t228761 = TX(13783); set(f3_91616, NM(68), t228761, SITE(144931)); t228761; });
(void)({ Value t228764 = get(f3_91616, NM(3516), SITE(144936)); ({ const double t228763 = (truthy(get(get(p_91611, NM(110), SITE(144934)), NM(891), SITE(144935))) ? ({ double t228762 = (2600.0 * (1.0 - num(get(p_91611, NM(312), SITE(144932))))); (t228762 + (truthy(over21_91614) ? 2600.0 : 900.0)); }) : ((15000.0 * Jpow((1.0 - num(get(p_91611, NM(312), SITE(144933)))), 1.5)) + 1700.0)); set(t228764, NM(475), Value(t228763), SITE(144937)); t228763; }); });
(void)({ const Value t228765 = get(g_91617, NM(603), SITE(144938)); ({ const Value t228766[] = {Value(0.0), at14_91618}; invoke(t228765, NM(3521), SITE(144939), t228766, uint32_t(2)); }); });
(void)({ const Value t228767 = get(g_91617, NM(603), SITE(144940)); ({ const Value t228768[] = {({ const Value t228769[] = {({ Value t228770 = get(p_91611, NM(885), SITE(144941)); add(t228770, Value((truthy(over21_91614) ? 12.0 : 0.0))); })}; call(G.db_4193, undefined, t228769, uint32_t(1)); }), add(at14_91618, Value(0.008))}; invoke(t228767, NM(3522), SITE(144942), t228768, uint32_t(2)); }); });
(void)({ const Value t228771 = s2_91615; ({ const Value t228772[] = {f3_91616}; invoke(t228771, NM(3506), SITE(144943), t228772, uint32_t(1)); }); });
(void)({ const Value t228773 = f3_91616; ({ const Value t228774[] = {g_91617}; invoke(t228773, NM(3506), SITE(144944), t228774, uint32_t(1)); }); });
(void)({ const Value t228775 = s2_91615; set(v_91609, NM(826), t228775, SITE(144945)); t228775; });
(void)({ const Value t228776 = g_91617; set(v_91609, NM(603), t228776, SITE(144946)); t228776; });
double len_91619 = ({ Value t228777 = get(buf2_91613, NM(3523), SITE(144947)); (num(t228777) / num(get(p_91611, NM(1570), SITE(144948)))); }); double held6_91620 = Jmin(len_91619, num(get(p_91611, NM(896), SITE(144949))));
(void)({ const Value t228778 = add(get(self, NM(104), SITE(144950)), Value(held6_91620)); set(v_91609, NM(484), t228778, SITE(144951)); t228778; });
Value till2_91621 = add(at14_91618, Value(held6_91620));
Box* end_91622 = box(g_91617);
if (truthy(({ const Value t228779 = get(c2_91610, NM(3524), SITE(144952)); !truthy(t228779) ? t228779 : Value((std::fabs(num(get(p_91611, NM(720), SITE(144953)))) > 0.05)); }))) {
{
(void)(end_91622->v = ({ const Value t228780 = c2_91610; invoke(t228780, NM(3524), SITE(144954), nullptr, uint32_t(0)); }));
(void)({ Value t228782 = get(end_91622->v, NM(720), SITE(144956)); ({ const Value t228781 = get(p_91611, NM(720), SITE(144955)); set(t228782, NM(475), t228781, SITE(144957)); t228781; }); });
(void)({ const Value t228783 = g_91617; ({ const Value t228784[] = {end_91622->v}; invoke(t228783, NM(3506), SITE(144958), t228784, uint32_t(1)); }); });
}
}
(void)({ const Value t228785 = end_91622->v; ({ const Value t228786[] = {(truthy(({ const Value t228788 = ({ const Value t228787 = get(v_91609, NM(194), SITE(144961)); !truthy(t228787) ? t228787 : Value(equal(get(buf2_91613, NM(3525), SITE(144962)), Value(1.0))); }); !truthy(t228788) ? t228788 : Value(less(get(get(p_91611, NM(110), SITE(144963)), NM(160), SITE(144964)), Value(1.0), 1)); })) ? get(self, NM(271), SITE(144959)) : get(self, NM(183), SITE(144960)))}; invoke(t228785, NM(3506), SITE(144965), t228786, uint32_t(1)); }); });
(void)({ const Value t228789 = Value(function(w15794, "", 0, {Value(reinterpret_cast<uint64_t>(end_91622), 0), g_91617, f3_91616, s2_91615}, 2)); set(s2_91615, NM(3526), t228789, SITE(144966)); t228789; });
(void)({ const Value t228790 = s2_91615; ({ const Value t228791[] = {at14_91618}; invoke(t228790, NM(914), SITE(144967), t228791, uint32_t(1)); }); });
if ((held6_91620 < (len_91619 - 0.3))) {
{
(void)({ const Value t228792 = get(g_91617, NM(603), SITE(144968)); ({ const Value t228793[] = {Value(0.0), Value((num(till2_91621) - 1.8)), Value(0.5)}; invoke(t228792, NM(3498), SITE(144969), t228793, uint32_t(3)); }); });
(void)({ const Value t228794 = s2_91615; ({ const Value t228795[] = {add(till2_91621, Value(0.3))}; invoke(t228794, NM(926), SITE(144970), t228795, uint32_t(1)); }); });
}
} else {
(void)({ const Value t228796 = get(g_91617, NM(603), SITE(144971)); ({ const Value t228797[] = {Value(0.0), Value((num(add(at14_91618, Value(len_91619))) - 0.025)), Value(0.006)}; invoke(t228796, NM(3498), SITE(144972), t228797, uint32_t(3)); }); });
}
co_return undefined;
}
Value w15792(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g15792(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 139099
Value w15827(const Call& c) { Globals& G = *now_; (void)c;     Value e_91695 = c[0]; 
return Value((({ double t229134 = ({ Value t229131 = ({ const Value t229128[] = {e_91695, TX(2007), TX(13790)}; call(G.at12_4200, undefined, t229128, uint32_t(3)); }); (num(t229131) * num(({ Value t229130 = ({ Value t229129 = get(e_91695, NM(300), SITE(145232)); add(t229129, get(e_91695, NM(3535), SITE(145233))); }); add(t229130, get(e_91695, NM(3534), SITE(145234))); }))); }); (t229134 * num(({ const Value t229132 = e_91695; ({ const Value t229133[] = {Value(78.0), Value(172.0)}; invoke(t229132, NM(374), SITE(145235), t229133, uint32_t(2)); }); }))); }) * 0.5));
}
// function 139124
Value w15851(const Call& c) { Globals& G = *now_; (void)c;     Value e_91719 = c[0]; 
return Value(({ double t229334 = ({ double t229332 = ({ double t229330 = ({ Value t229327 = ({ const Value t229325[] = {e_91719, TX(13798), TX(13799)}; call(G.at12_4200, undefined, t229325, uint32_t(3)); }); (num(t229327) * num(({ Value t229326 = get(e_91719, NM(300), SITE(145327)); add(t229326, Value((0.7 * num(get(e_91719, NM(3535), SITE(145328)))))); }))); }); (t229330 * num(({ const Value t229328 = e_91719; ({ const Value t229329[] = {Value(80.0), Value(235.0)}; invoke(t229328, NM(374), SITE(145329), t229329, uint32_t(2)); }); }))); }); (t229332 * num(({ const Value t229331[] = {get(e_91719, NM(84), SITE(145330)), Value(10.0), Value(16.0)}; call(G.up3_4198, undefined, t229331, uint32_t(3)); }))); }); (t229334 * (truthy(({ const bool t229333 = equal(get(e_91719, NM(355), SITE(145331)), TX(13798)); t229333 ? Value(t229333) : get(e_91719, NM(1310), SITE(145332)); })) ? 1.0 : 0.0)); }));
}
// function 139233
Value w15951(const Call& c) { Globals& G = *now_; (void)c;     Value e_91819 = c[0]; 
return Value(({ Value t230058 = ({ const Value t230055 = e_91819; ({ const Value t230056[] = {TX(13839), Value(1600.0)}; invoke(t230055, NM(2136), SITE(145663), t230056, uint32_t(2)); }); }); (num(t230058) * num(({ const Value t230057[] = {e_91819}; call(G.work_4203, undefined, t230057, uint32_t(1)); }))); }));
}
// function 139276
Value w15991(const Call& c) { Globals& G = *now_; (void)c;     Value e_91859 = c[0]; 
return Value(({ double t230326 = ({ double t230324 = ({ Value t230322 = ({ const Value t230319 = e_91859; ({ const Value t230320[] = {Value(202.0), Value(268.0), Value(8.0)}; invoke(t230319, NM(374), SITE(145794), t230320, uint32_t(3)); }); }); (num(t230322) * num(({ Value t230321 = get(e_91859, NM(300), SITE(145795)); add(t230321, Value((0.5 * num(get(e_91859, NM(3535), SITE(145796)))))); }))); }); (t230324 * num(({ const Value t230323[] = {get(e_91859, NM(84), SITE(145797)), Value(14.0), Value(18.0)}; call(G.up3_4198, undefined, t230323, uint32_t(3)); }))); }); (t230326 * num(({ const Value t230325[] = {e_91859, TX(6318), TX(6317), TX(6321)}; call(G.at12_4200, undefined, t230325, uint32_t(4)); }))); }));
}
// old3 139862
Value w16222(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value t_92199 = c.fn->held_()[0];  Value k2_92219 = c[0]; 
return Value((num(t_92199) - num(({ const Value t232168 = ({ const Value t232166 = get(self, NM(2759), SITE(147052)); ({ const Value t232167[] = {k2_92219}; invoke(t232166, NM(159), SITE(147053), t232167, uint32_t(1)); }); }); !t232168.none() ? t232168 : Value((-1000000000.0)); }))));
}
// credits 140281
Value w16273(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t232798 = ({ const Value t232796 = global(NM(2), SITE(147661)); ({ const Value t232797[] = {get(self, NM(3579), SITE(147662))}; invoke(t232796, NM(1278), SITE(147663), t232797, uint32_t(1)); }); }); ({ const Value t232799[] = {Value(function(w16274, "", 1, {}, 2))}; invoke(t232798, NM(41), SITE(147664), t232799, uint32_t(1)); }); });
}
// function 141708
Value w16438(const Call& c) { (void)c;     Value a2_93067 = c[0]; Value b_93068 = c[1]; 
return add(a2_93067, b_93068);
}
// function 142884
Value w16545(const Call& c) { (void)c;   const Value b_93552 = c.fn->held_()[0]; const Value l_93548 = c.fn->held_()[1]; const Value k_93544 = c.fn->held_()[2]; const double y_93549 = num(c.fn->held_()[3]); const double R3_93550 = num(c.fn->held_()[4]); const Value hair_93566 = c.fn->held_()[5];  Value f3_93567 = c[0]; Value pace5_93568 = c[1]; Value r_93569 = c[2]; 
double q2_93570 = ((num(({ const Value t236605[] = {Value(10.0)}; call(r_93569, undefined, t236605, uint32_t(1)); })) * 2.0) - 1.0); double L3_93571 = ({ double t236607 = Jmax(0.012, (((9.0 * num(b_93552)) * num(pace5_93568)) * 0.021)); (t236607 * (0.6 + (0.8 * num(({ const Value t236606[] = {Value(11.0)}; call(r_93569, undefined, t236606, uint32_t(1)); }))))); }); double X02_93572 = (0.1 + (num(f3_93567) * 1.15)); double a2_93573 = (num(l_93548) - (X02_93572 * num(k_93544))); double y02_93574 = ({ double t236612 = ({ double t236608 = (y_93549 + ((q2_93570 * R3_93550) * (0.82 + (0.28 * num(f3_93567))))); (t236608 - ((((num(f3_93567) * num(f3_93567)) * 0.1) * num(k_93544)) * (1.0 - q2_93570))); }); (t236612 + ({ double t236611 = (0.012 * num(k_93544)); (t236611 * std::sin(({ double t236610 = (num(f3_93567) * 9.0); (t236610 + (num(({ const Value t236609[] = {Value(12.0)}; call(r_93569, undefined, t236609, uint32_t(1)); })) * 6.0)); }))); })); }); double dy_93575 = (((((q2_93570 * R3_93550) * 0.28) - ((((2.0 * num(f3_93567)) * 0.1) * num(k_93544)) * (1.0 - q2_93570))) / 1.15) * L3_93571); double s2_93576 = ({ double t236614 = (num(b_93552) * std::sin((M_PI * num(f3_93567)))); (t236614 * (0.35 + (0.65 * num(({ const Value t236613[] = {Value(13.0)}; call(r_93569, undefined, t236613, uint32_t(1)); }))))); });
(void)({ const Value t236615 = element(hair_93566, Jmin(2.0, double(i32((s2_93576 * 3.0)) | i32(0.0)))); ({ const Value t236616[] = {Value(a2_93573), Value(y02_93574), Value((L3_93571 * num(k_93544))), Value(dy_93575)}; invoke(t236615, NM(5), SITE(151057), t236616, uint32_t(4)); }); });
return undefined;
}
// clock 142946
Value w16549(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93604 = c[0]; 
const Value t236694 = listOf(get(self, NM(2004), SITE(151109))); Value a2_93605 = element(t236694, 0.0); Value b_93606 = element(t236694, 1.0); Value r_93607 = element(t236694, 2.0);
if (less(r_93607, Value(5.0), 0)) {
return undefined;
}
Value d_93608 = construct(global(NM(491), SITE(151110)), nullptr, uint32_t(0)); Value m3_93609 = ({ Value t236697 = ({ const Value t236695 = d_93608; invoke(t236695, NM(1250), SITE(151111), nullptr, uint32_t(0)); }); add(t236697, Value((num(({ const Value t236696 = d_93608; invoke(t236696, NM(3639), SITE(151112), nullptr, uint32_t(0)); })) / 60.0))); }); double h4_93610 = ({ double t236699 = Jmod(num(({ const Value t236698 = d_93608; invoke(t236698, NM(1249), SITE(151113), nullptr, uint32_t(0)); })), 12.0); (t236699 + (num(m3_93609) / 60.0)); });
(void)({ const Value t236700 = x_93604; invoke(t236700, NM(141), SITE(151114), nullptr, uint32_t(0)); });
(void)({ const Value t236701 = x_93604; ({ const Value t236702[] = {a2_93605, b_93606, r_93607, Value(0.0), Value(G.TAU65_4276)}; invoke(t236701, NM(158), SITE(151115), t236702, uint32_t(5)); }); });
(void)({ const Value t236703 = TX(5714); set(x_93604, NM(49), t236703, SITE(151116)); t236703; });
(void)({ const Value t236704 = x_93604; invoke(t236704, NM(143), SITE(151117), nullptr, uint32_t(0)); });
(void)({ const Value t236705 = G.INK8_4278; set(x_93604, NM(140), t236705, SITE(151118)); t236705; });
(void)({ const double t236706 = 1.5; set(x_93604, NM(144), Value(t236706), SITE(151119)); t236706; });
(void)({ const Value t236707 = x_93604; invoke(t236707, NM(145), SITE(151120), nullptr, uint32_t(0)); });
(void)({ const double t236708 = 0.8; set(x_93604, NM(144), Value(t236708), SITE(151121)); t236708; });
(void)({ const Value t236709 = x_93604; invoke(t236709, NM(141), SITE(151122), nullptr, uint32_t(0)); });
{ double n3_93616 = 0.0;
for (; (n3_93616 < 12.0); (n3_93616 = (n3_93616 + 1.0))) {
{
double u_93617 = (({ double t236711 = n3_93616; (t236711 * G.TAU65_4276); }) / 12.0);
(void)({ const Value t236712 = x_93604; ({ const Value t236713[] = {add(a2_93605, Value(((std::cos(u_93617) * num(r_93607)) * 0.78))), add(b_93606, Value(((std::sin(u_93617) * num(r_93607)) * 0.78)))}; invoke(t236712, NM(148), SITE(151123), t236713, uint32_t(2)); }); });
(void)({ const Value t236714 = x_93604; ({ const Value t236715[] = {add(a2_93605, Value(((std::cos(u_93617) * num(r_93607)) * 0.9))), add(b_93606, Value(((std::sin(u_93617) * num(r_93607)) * 0.9)))}; invoke(t236714, NM(147), SITE(151124), t236715, uint32_t(2)); }); });
}
} }
(void)({ const Value t236716 = x_93604; invoke(t236716, NM(145), SITE(151125), nullptr, uint32_t(0)); });
(void)f16550((h4_93610 / 12.0), 0.48, 1.5, undefined, x_93604, a2_93605, b_93606, r_93607);
(void)f16550((num(m3_93609) / 60.0), 0.72, 1.1, undefined, x_93604, a2_93605, b_93606, r_93607);
(void)({ double t236718 = (num(({ const Value t236717 = d_93608; invoke(t236717, NM(3639), SITE(151126), nullptr, uint32_t(0)); })) / 60.0); f16550(t236718, 0.76, 0.6, G.RED17_4283, x_93604, a2_93605, b_93606, r_93607); });
return undefined;
}
// lie 143210
Value w16574(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_93702 = c[0]; Value pos_93703 = c[1]; 
if (truthy(get(self, NM(3645), SITE(151493)))) {
(void)({ const Value t237119 = get(self, NM(3645), SITE(151494)); set(w_93702, NM(1716), t237119, SITE(151495)); t237119; });
} else {
(void)eraseName(w_93702, NM(1716));
}
(void)({ const Value t237122 = (truthy(get(self, NM(3644), SITE(151497))) ? ({ const Value t237120 = self; ({ const Value t237121[] = {w_93702}; invoke(t237120, NM(2505), SITE(151496), t237121, uint32_t(1)); }); }) : null); set(w_93702, NM(963), t237122, SITE(151498)); t237122; });
Value id_93704 = ({ const Value t237123 = get(self, NM(3645), SITE(151499)); truthy(t237123) ? t237123 : TX(26); });
return Value((Jround((num(({ Value t237125 = f3761(w_93702, pos_93703, ({ const Value t237124[] = {w_93702}; call(G.siteOf_3161, undefined, t237124, uint32_t(1)); })); add(t237125, Value((equal(id_93704, TX(3221)) ? 300.0 : (equal(id_93704, TX(3220)) ? 600.0 : 0.0)))); })) / 100.0)) * 100.0));
}
// open 143225
Value w16577(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_93706 = c[0]; 
Value s2_93707 = get(self, NM(64), SITE(151512)); Value H6_93708 = ({ const Value t237138 = w_93706; ({ const Value t237139[] = {s2_93707}; invoke(t237138, NM(344), SITE(151513), t237139, uint32_t(1)); }); }); Value a2_93709 = ({ const Value t237140 = w_93706; ({ const Value t237141[] = {s2_93707}; invoke(t237140, NM(390), SITE(151514), t237141, uint32_t(1)); }); }); Value height_93710 = Value(function(w16578, "height", 1, {s2_93707, H6_93708, w_93706}, 2));
return ({ const Value t237142 = global(NM(2), SITE(151515)); ({ const Value t237143[] = {({ const Value t237144 = global(NM(2), SITE(151516)); ({ const Value t237145[] = {({ const Value t237146 = get(w_93706, NM(963), SITE(151517)); truthy(t237146) ? t237146 : w_93706; })}; invoke(t237144, NM(1467), SITE(151518), t237145, uint32_t(1)); }); }), made(SHAPE(2312), {a2_93709, H6_93708, height_93710, Value(function(w16579, "heading", 0, {a2_93709}, 2)), Value(function(w16580, "lanes", 0, {}, 2)), Value(function(w16581, "blind", 0, {}, 2)), Value(function(w16582, "wires", 0, {}, 2)), null, null, Value(function(w16583, "list", 3, {w_93706}, 2)), Value(function(w16584, "at", 2, {w_93706, height_93710, a2_93709, s2_93707, H6_93708, self}, 2))})}; invoke(t237142, NM(406), SITE(151519), t237143, uint32_t(2)); }); });
}
// tone3 143691
Value f16643(Value q2_94136, Value I2_94133, Value L3_94130) { Globals& G = *now_; 
Value v_94137 = ({ const Value t238043 = I2_94133; ({ const Value t238044[] = {q2_94136}; invoke(t238043, NM(159), SITE(152278), t238044, uint32_t(1)); }); });
if (!truthy(v_94137)) {
(void)({ const Value t238045 = I2_94133; ({ const Value t238046[] = {q2_94136, (v_94137 = ({ const Value t238047[] = {({ const Value t238048[] = {({ const Value t238049 = L3_94130; ({ const Value t238050[] = {({ const Value t238051[] = {q2_94136}; call(G.hex3_1467, undefined, t238051, uint32_t(1)); })}; invoke(t238049, NM(237), SITE(152279), t238050, uint32_t(1)); }); }), get(L3_94130, NM(63), SITE(152280)), Value((0.3 * num(get(L3_94130, NM(189), SITE(152281)))))}; call(G.mixc_1469, undefined, t238048, uint32_t(3)); })}; call(G.css_1468, undefined, t238047, uint32_t(1)); }))}; invoke(t238045, NM(162), SITE(152282), t238046, uint32_t(2)); }); });
}
return v_94137;
}
Value w16643(const Call& c) { (void)c; const Value I2_94133 = c.fn->held_()[0]; const Value L3_94130 = c.fn->held_()[1]; return Value(f16643(c[0], I2_94133, L3_94130)); }
// wedge2 145158
Value w16789(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value x_94713 = c.fn->held_()[0];  Value X_94817 = c[0]; Value y2_94818 = c[1]; 
return f16786((truthy(get(self, NM(1141), SITE(154675))) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-7.0))}), listed({Value(12.4), Value(0.0)}), listed({Value(0.0), Value(0.0)})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(12.4), Value((-7.0))}), listed({Value(12.4), Value(0.0)}), listed({Value(0.0), Value(0.0)})})), X_94817, y2_94818, x_94713);
}
// step 145307
Value w16805(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value raw_94853 = c[0]; Value now4_94854 = c[1]; 
double dt_94855 = (truthy(get(self, NM(104), SITE(154762))) ? Jmin(0.2, ((num(now4_94854) - num(get(self, NM(104), SITE(154761)))) / 1000.0)) : 0.0);
(void)({ const Value t240218 = now4_94854; set(self, NM(104), t240218, SITE(154763)); t240218; });

if (equal(get(self, NM(528), SITE(154764)), null)) {
{
(void)({ const double t240219 = f16806(raw_94853); set(self, NM(528), Value(t240219), SITE(154765)); t240219; });
(void)({ const Value t240220 = raw_94853; set(self, NM(150), t240220, SITE(154766)); t240220; });
}
}
(void)({ const Value t240221 = self; const Value t240223 = get(t240221, NM(150), SITE(154767)); const Value t240224 = add(t240223, Value(((num(raw_94853) - num(get(self, NM(150), SITE(154768)))) * (1.0 - std::exp(((-dt_94855) / 0.05)))))); set(t240221, NM(150), t240224, SITE(154769)); t240224; });
double d_94857 = ({ Value t240225 = get(self, NM(150), SITE(154770)); (num(t240225) - num(get(self, NM(528), SITE(154771)))); });
(void)({ const double t240226 = d_94857; set(self, NM(3247), Value(t240226), SITE(154772)); t240226; });
if ((std::fabs(d_94857) < G.BACK4_4342)) {
{
(void)({ const double t240227 = 0.0; set(self, NM(906), Value(t240227), SITE(154773)); t240227; });
(void)({ const double t240228 = f16806(add(get(self, NM(528), SITE(154774)), Value((d_94857 * (1.0 - std::exp(((-dt_94855) / 6.0))))))); set(self, NM(528), Value(t240228), SITE(154775)); t240228; });
}
}
if ((!truthy(get(self, NM(906), SITE(154776))) && (std::fabs(d_94857) > G.OUT4_4341))) {
{
(void)({ const double t240229 = Jsign(d_94857); set(self, NM(906), Value(t240229), SITE(154777)); t240229; });
if (truthy(({ const Value t240230 = self; invoke(t240230, NM(1578), SITE(154778), nullptr, uint32_t(0)); }))) {
(void)({ const Value t240231 = self; ({ const Value t240232[] = {get(self, NM(906), SITE(154779))}; invoke(t240231, NM(2339), SITE(154780), t240232, uint32_t(1)); }); });
}
}
}
return undefined;
}
// constructor 145348
Value w16809(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_94866 = c[0]; const Value t240235 = c[1]; needObject(t240235); Value t240236 = get(t240235, NM(502), SITE(154781)); if (t240236.undef()) t240236 = Value(function(w16810, "still11", 0, {}, 2)); Value still11_94867 = t240236; Value done2_94868 = get(t240235, NM(840), SITE(154782)); 
Box* go4_94869 = box();
(void)({ const Value t240237 = el2_94866; set(self, NM(298), t240237, SITE(154783)); t240237; });
(void)({ const Value t240238 = still11_94867; set(self, NM(502), t240238, SITE(154784)); t240238; });
(void)({ const double t240239 = 0.0; set(self, NM(104), Value(t240239), SITE(154785)); t240239; });
(void)({ const double t240240 = 0.0; set(self, NM(1253), Value(t240240), SITE(154786)); t240240; });
(void)({ const Value t240245 = glue({TX(14090), ({ const Value t240243 = ({ const Value t240241 = G.TEXT_4349; ({ const Value t240242[] = {Value(function(w16811, "", 1, {}, 2))}; invoke(t240241, NM(41), SITE(154787), t240242, uint32_t(1)); }); }); ({ const Value t240244[] = {TX(26)}; invoke(t240243, NM(42), SITE(154788), t240244, uint32_t(1)); }); }), TX(14091)}); set(el2_94866, NM(2306), t240245, SITE(154789)); t240245; });
(void)({ const Value t240248 = ({ const Value t240246 = el2_94866; ({ const Value t240247[] = {TX(310)}; invoke(t240246, NM(2324), SITE(154790), t240247, uint32_t(1)); }); }); set(self, NM(110), t240248, SITE(154791)); t240248; });
(void)({ const Value t240251 = ({ const Value t240249 = get(self, NM(110), SITE(154792)); ({ const Value t240250[] = {TX(311)}; invoke(t240249, NM(605), SITE(154793), t240250, uint32_t(1)); }); }); set(self, NM(0), t240251, SITE(154794)); t240251; });
(void)({ const bool t240252 = false; set(el2_94866, NM(933), Value(t240252), SITE(154795)); t240252; });
(void)({ Value t240256 = ({ const Value t240253 = el2_94866; ({ const Value t240254[] = {TX(14092)}; invoke(t240253, NM(2324), SITE(154796), t240254, uint32_t(1)); }); }); ({ const Value t240255 = Value(function(w16812, "", 0, {el2_94866, done2_94868, self}, 2)); set(t240256, NM(3417), t240255, SITE(154797)); t240255; }); });
go4_94869->v = Value(function(w16813, "go4", 1, {Value(reinterpret_cast<uint64_t>(go4_94869), 0), self}, 2));
(void)({ const Value t240257[] = {go4_94869->v}; call(global(NM(2366), SITE(154798)), undefined, t240257, uint32_t(1)); });
return self;
}
// function 145550
Value w16831(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_94937 = c[0]; 
return ({ const Value t240493 = self; ({ const Value t240494[] = {c2_94937}; invoke(t240493, NM(18), SITE(154957), t240494, uint32_t(1)); }); });
}
// function 145603
Value w16841(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const Value side7_94955 = c.fn->held_()[0]; const Value p_94953 = c.fn->held_()[1];  Value q2_94963 = c[0]; 
return Value((f16839(q2_94963, p_94953) && ({ Value t240640 = ({ const Value t240638 = self; ({ const Value t240639[] = {p_94953, q2_94963}; invoke(t240638, NM(1611), SITE(155092), t240639, uint32_t(2)); }); }); less(t240640, Value(G.ON_4361), 1); })));
}
// still 145757
Value w16859(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t240744 = Value(array()); set(self, NM(2676), t240744, SITE(155194)); t240744; });
if (truthy(({ const Value t240745 = element(get(self, NM(2381), SITE(155195)), 0.0); truthy(t240745) ? t240745 : element(get(self, NM(2381), SITE(155196)), 1.0); }))) {
{
(void)({ const double t240746 = 0.0; set(self, NM(117), Value(t240746), SITE(155197)); t240746; });
(void)({ const Value t240747 = self; ({ const Value t240748[] = {Value(0.0), Value(0.0)}; invoke(t240747, NM(2269), SITE(155198), t240748, uint32_t(2)); }); });
}
}
return undefined;
}
// step 145817
Value w16864(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_95028 = c[0]; Value dt_95029 = c[1]; Value t240799 = c[2]; if (t240799.undef()) t240799 = Value(object()); const Value t240800 = t240799; needObject(t240800); Value t240801 = get(t240800, NM(81), SITE(155239)); if (t240801.undef()) t240801 = Value(true); Value on13_95030 = t240801; Value t240802 = get(t240800, NM(391), SITE(155240)); if (t240802.undef()) t240802 = null; Value road6_95031 = t240802; 
(void)({ const Value t240803 = self; const Value t240805 = get(t240803, NM(811), SITE(155241)); const Value t240806 = add(t240805, dt_95029); set(t240803, NM(811), t240806, SITE(155242)); t240806; });
if ((!truthy(get(get(self, NM(718), SITE(155243)), NM(81), SITE(155244))) || !truthy(get(self, NM(1379), SITE(155245))))) {
{
(void)({ const Value t240807 = null; set(self, NM(57), t240807, SITE(155246)); t240807; });
return ({ const Value t240808 = self; ({ const Value t240809[] = {Value(0.0), Value(0.0)}; invoke(t240808, NM(2269), SITE(155247), t240809, uint32_t(2)); }); });
}
}
Value s2_95032 = Value(0.0); Value w_95033 = Value(0.0);
if (truthy(({ const Value t240810 = on13_95030; !truthy(t240810) ? t240810 : t_95028; }))) {
{
double g_95034 = Jround(num(({ const Value t240811 = get(t_95028, NM(57), SITE(155248)); truthy(t240811) ? t240811 : Value(0.0); })));
if ((((!equal(get(self, NM(57), SITE(155249)), null) && !equal(Value(g_95034), get(self, NM(57), SITE(155250)))) && !(g_95034 == 0.0)) && less(get(t_95028, NM(2273), SITE(155251)), Value(0.0), 1))) {
{
double hard_95037 = ({ Value t240818 = ({ const Value t240812[] = {Value(({ Value t240815 = ({ const Value t240813 = get(t_95028, NM(28), SITE(155252)); truthy(t240813) ? t240813 : Value(0.0); }); (num(t240815) / num(({ const Value t240814 = get(t_95028, NM(1811), SITE(155253)); truthy(t240814) ? t240814 : Value(7000.0); }))); }))}; call(G.clamp28_4364, undefined, t240812, uint32_t(1)); }); (num(t240818) * (0.4 + (0.6 * num(({ const Value t240816[] = {({ const Value t240817 = get(t_95028, NM(522), SITE(155254)); truthy(t240817) ? t240817 : Value(0.0); })}; call(G.clamp28_4364, undefined, t240816, uint32_t(1)); }))))); });
(void)({ const Value t240819 = self; ({ const Value t240820[] = {Value((55.0 + (40.0 * hard_95037))), Value((0.22 + (0.5 * hard_95037))), Value((0.15 + (0.3 * hard_95037)))}; invoke(t240819, NM(838), SITE(155255), t240820, uint32_t(3)); }); });
}
}
(void)({ const double t240821 = g_95034; set(self, NM(57), Value(t240821), SITE(155256)); t240821; });
bool go4_95035 = (equal(get(t_95028, NM(1731), SITE(155257)), Value(2.0)) && !equal(get(self, NM(1731), SITE(155258)), Value(2.0)));
(void)({ const Value t240822 = get(t_95028, NM(1731), SITE(155259)); set(self, NM(1731), t240822, SITE(155260)); t240822; });
if (go4_95035) {
(void)({ const Value t240823 = self; ({ const Value t240824[] = {Value(260.0), Value(0.5), Value(0.25)}; invoke(t240823, NM(838), SITE(155261), t240824, uint32_t(3)); }); });
}
(void)({ const Value t240825 = ({ const Value t240827 = self; ({ const Value t240828[] = {t_95028, dt_95029, road6_95031}; invoke(t240827, NM(3726), SITE(155262), t240828, uint32_t(3)); }); }); const Value t240826 = listOf(t240825); s2_95032 = element(t240826, 0.0); w_95033 = element(t240826, 1.0); t240825; });
(void)({ const Value t240831 = (less(({ Value t240830 = s2_95032; add(t240830, w_95033); }), Value(0.1), 1) ? add(get(self, NM(133), SITE(155263)), dt_95029) : Value(Jmax(0.0, ({ Value t240829 = get(self, NM(133), SITE(155264)); (num(t240829) - (num(dt_95029) * 2.0)); })))); set(self, NM(133), t240831, SITE(155265)); t240831; });
double k_95036 = (1.0 - (0.45 * num(({ const Value t240832[] = {Value(((num(get(self, NM(133), SITE(155266))) - 1.5) / 3.0))}; call(G.clamp28_4364, undefined, t240832, uint32_t(1)); }))));
(void)(s2_95032 = Value((num(s2_95032) * k_95036)));
(void)(w_95033 = Value((num(w_95033) * k_95036)));
}
} else {
(void)({ const Value t240833 = null; set(self, NM(57), t240833, SITE(155267)); t240833; });
}
(void)({ const Value t240836 = ({ const Value t240834 = get(self, NM(2676), SITE(155268)); ({ const Value t240835[] = {Value(function(w16865, "", 1, {self}, 2))}; invoke(t240834, NM(4), SITE(155269), t240835, uint32_t(1)); }); }); set(self, NM(2676), t240836, SITE(155270)); t240836; });
for (Walk t240837(get(self, NM(2676), SITE(155271))); t240837.next();) { Value h4_95039 = t240837.now();
if (({ Value t240838 = get(h4_95039, NM(75), SITE(155272)); less(t240838, get(self, NM(811), SITE(155273)), 2); })) {
{
(void)(s2_95032 = Value(({ Value t240839 = s2_95032; Jmax(num(t240839), num(get(h4_95039, NM(64), SITE(155274)))); })));
(void)(w_95033 = Value(({ Value t240840 = w_95033; Jmax(num(t240840), num(get(h4_95039, NM(30), SITE(155275)))); })));
}
}
}
(void)({ const Value t240841 = self; ({ const Value t240842[] = {({ const Value t240843[] = {Value(({ Value t240844 = s2_95032; (num(t240844) * num(get(self, NM(1379), SITE(155276)))); }))}; call(G.clamp28_4364, undefined, t240843, uint32_t(1)); }), ({ const Value t240845[] = {Value(({ Value t240846 = w_95033; (num(t240846) * num(get(self, NM(1379), SITE(155277)))); }))}; call(G.clamp28_4364, undefined, t240845, uint32_t(1)); })}; invoke(t240841, NM(2269), SITE(155278), t240842, uint32_t(2)); }); });
return undefined;
}
// grown 147711
Value w17172(const Call& c) { (void)c;     Value x_95376 = c[0]; 
return Value((0.15 + (0.85 * num(({ const Value t241142 = get(x_95376, NM(201), SITE(155700)); !t241142.none() ? t241142 : Value(1.0); })))));
}
// wearOf 147851
Value w17194(const Call& c) { (void)c;     Value car3_95409 = c[0]; Value part_95410 = c[1]; 
return ({ const Value t241204 = get(car3_95409, NM(1861), SITE(155747)); ({ const Value t241205[] = {Value(function(w17195, "", 2, {part_95410}, 2)), Value(1.0)}; invoke(t241204, NM(478), SITE(155748), t241205, uint32_t(2)); }); });
}
// function 148031
Value w17245(const Call& c) { Globals& G = *now_; (void)c;   const Value i_95519 = c.fn->held_()[0];  Value h4_95520 = c[0]; 
return ({ const bool t241395 = (!equal(get(h4_95520, NM(3736), SITE(155885)), Value(false)) && less(get(h4_95520, NM(457), SITE(155886)), Value(0.0), 1)); !t241395 ? Value(t241395) : ({ const Value t241391 = get(h4_95520, NM(2653), SITE(155887)); ({ const Value t241392[] = {({ const Value t241394 = ({ Value t241393 = made(SHAPE(2377), {TX(15099), TX(1276)}); element(t241393, get(element(G.CARS4_4412, i_95519), NM(9), SITE(155888))); }); truthy(t241394) ? t241394 : TX(2496); })}; invoke(t241391, NM(249), SITE(155889), t241392, uint32_t(1)); }); }); });
}
// ok 148459
Value w17360(const Call& c) { (void)c;      
return Value(true);
}
// order 148678
Value w17395(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95708 = c[0]; Value i_95709 = c[1]; Value v_95710 = c[2]; 
(void)({ const Value t241838[] = {s2_95708}; call(G.free2_4568, undefined, t241838, uint32_t(1)); });
(void)(i_95709 = Value(num(i_95709)));
(void)({ const Value t241839[] = {({ const Value t241844 = ({ const Value t241840[] = {i_95709}; call(G.forNew_4484, undefined, t241840, uint32_t(1)); }); !truthy(t241844) ? t241844 : Value(({ Value t241843 = get(({ Value t241841 = G.CARS4_4412; element(t241841, i_95709); }), NM(1897), SITE(156237)); less(t241843, ({ const Value t241842[] = {s2_95708}; call(G.tier_4550, undefined, t241842, uint32_t(1)); }), 2); })); }), TX(15193)}; call(G.need2_4567, undefined, t241839, uint32_t(2)); });
(void)({ const Value t241845[] = {Value(less(lengthOf(get(s2_95708, NM(1376), SITE(156238)), SITE(156239)), Value(4.0), 0)), TX(15176)}; call(G.need2_4567, undefined, t241845, uint32_t(2)); });
(void)({ const Value t241846[] = {element(({ Value t241847 = G.PAINTS_1117; element(t241847, i_95709); }), v_95710), TX(15194)}; call(G.need2_4567, undefined, t241846, uint32_t(2)); });
Value p_95711 = ({ const Value t241848[] = {s2_95708, i_95709}; call(G.newPrice_4483, undefined, t241848, uint32_t(2)); });
(void)({ const Value t241849[] = {s2_95708, p_95711}; call(G.cash_4570, undefined, t241849, uint32_t(2)); });
(void)f4791(s2_95708, Value((-num(p_95711))), TX(3277));
Value car3_95712 = f4793(s2_95708, i_95709, Value(0.0));
(void)({ const Value t241850 = global(NM(2), SITE(156240)); ({ const Value t241851[] = {car3_95712, made(SHAPE(2387), {Value(98.0), Value(98.0), Value(98.0), Value(100.0), Value(98.0), Value(array()), Value(0.0), Value(100.0), Value(100.0), p_95711, Value(num(v_95710)), add(({ const Value t241852[] = {s2_95708}; call(G.stamp2_4502, undefined, t241852, uint32_t(1)); }), Value(2.0)), Value(1.0), made(SHAPE(737), {get(({ Value t241853 = G.CARS4_4412; element(t241853, i_95709); }), NM(74), SITE(156241)), Value(98.0)}), glue({TX(15195), ({ const Value t241854[] = {i_95709}; call(G.carName_4418, undefined, t241854, uint32_t(1)); }), TX(2756), ({ const Value t241856 = get(element(({ Value t241855 = G.PAINTS_1117; element(t241855, i_95709); }), v_95710), NM(97), SITE(156242)); invoke(t241856, NM(1930), SITE(156243), nullptr, uint32_t(0)); }), TX(15196)})})}; invoke(t241850, NM(406), SITE(156244), t241851, uint32_t(2)); }); });
(void)({ const Value t241857 = get(s2_95708, NM(1376), SITE(156245)); ({ const Value t241858[] = {car3_95712}; invoke(t241857, NM(5), SITE(156246), t241858, uint32_t(1)); }); });
(void)({ Value t241861 = get(s2_95708, NM(1875), SITE(156249)); ({ const Value t241860 = add(({ const Value t241859 = get(get(s2_95708, NM(1875), SITE(156247)), NM(2069), SITE(156248)); truthy(t241859) ? t241859 : Value(0.0); }), Value(1.0)); set(t241861, NM(2069), t241860, SITE(156250)); t241860; }); });
(void)({ const Value t241862[] = {s2_95708, glue({TX(15197), ({ const Value t241863[] = {i_95709}; call(G.carName_4418, undefined, t241863, uint32_t(1)); }), TX(3349), ({ const Value t241865 = get(element(({ Value t241864 = G.PAINTS_1117; element(t241864, i_95709); }), v_95710), NM(97), SITE(156251)); invoke(t241865, NM(1930), SITE(156252), nullptr, uint32_t(0)); }), TX(2661), ({ const Value t241866[] = {p_95711}; call(G.money_4401, undefined, t241866, uint32_t(1)); }), TX(15198)})}; call(G.note_4468, undefined, t241862, uint32_t(2)); });
return undefined;
}
// no 149273
Value w17451(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95896 = c[0]; Value k_95897 = c[1]; 
(void)({ const Value t242720[] = {s2_95896}; call(G.free2_4568, undefined, t242720, uint32_t(1)); });
Value g_95898 = ({ Value t242721 = get(s2_95896, NM(1884), SITE(156873)); element(t242721, num(k_95897)); });
(void)({ const Value t242722[] = {g_95898, TX(15337)}; call(G.need2_4567, undefined, t242722, uint32_t(2)); });
(void)({ const Value t242723 = get(s2_95896, NM(1884), SITE(156874)); ({ const Value t242724[] = {Value(num(k_95897)), Value(1.0)}; invoke(t242723, NM(292), SITE(156875), t242724, uint32_t(2)); }); });
if (less(get(({ Value t242725 = get(s2_95896, NM(1900), SITE(156876)); element(t242725, get(g_95898, NM(1732), SITE(156877))); }), NM(1992), SITE(156878)), Value(2.0), 1)) {
(void)({ const Value t242726 = ({ Value t242730 = get(s2_95896, NM(1900), SITE(156879)); element(t242730, get(g_95898, NM(1732), SITE(156880))); }); const Value t242728 = get(t242726, NM(1992), SITE(156881)); const Value t242729 = add(t242728, Value(1.0)); set(t242726, NM(1992), t242729, SITE(156882)); t242729; });
}
return undefined;
}
// briefing 150426
Value w17520(const Call& c) { Globals& G = *now_; (void)c;     Value s2_96036 = c[0]; Value r_96037 = c[1]; 
return (equal(get(r_96037, NM(1001), SITE(157207)), TX(3224)) ? TX(15402) : (equal(get(r_96037, NM(9), SITE(157206)), TX(3116)) ? glue({TX(15403), ({ const Value t243041[] = {get(get(s2_96036, NM(1985), SITE(157193)), NM(736), SITE(157194)), Value(3.0)}; call(G.sec5_4403, undefined, t243041, uint32_t(2)); }), TX(2700)}) : (equal(get(r_96037, NM(9), SITE(157205)), TX(3064)) ? TX(15404) : (truthy(get(r_96037, NM(59), SITE(157204))) ? TX(15405) : (truthy(get(r_96037, NM(2003), SITE(157203))) ? glue({TX(15406), ({ const Value t243042[] = {get(r_96037, NM(2004), SITE(157195))}; call(G.sec5_4403, undefined, t243042, uint32_t(1)); }), TX(2700)}) : (equal(get(r_96037, NM(9), SITE(157202)), TX(3119)) ? (truthy(get(get(get(s2_96036, NM(1985), SITE(157199)), NM(201), SITE(157200)), NM(788), SITE(157201))) ? TX(15407) : glue({({ const Value t243043[] = {get(get(get(s2_96036, NM(1985), SITE(157196)), NM(201), SITE(157197)), NM(2017), SITE(157198))}; call(G.money_4401, undefined, t243043, uint32_t(1)); }), TX(15408)})) : TX(15405)))))));
}
// pits 150496
Value w17555(const Call& c) { Globals& G = *now_; (void)c;     Value s2_96112 = c[0]; 
Value e_96113 = get(s2_96112, NM(1985), SITE(157577)); Value c2_96114 = ({ const Value t243331[] = {s2_96112}; call(G.carOf_4586, undefined, t243331, uint32_t(1)); }); Value g_96115 = Value(array()); Value l_96116 = ({ const Value t243332[] = {({ const Value t243333 = c2_96114; truthy(t243333) ? t243333 : made(SHAPE(808), {Value(array())}); }), get(e_96113, NM(1321), SITE(157578)), ({ const Value t243334[] = {e_96113}; call(G.groundOf_4492, undefined, t243334, uint32_t(1)); })}; call(G.lastRuns_4498, undefined, t243332, uint32_t(3)); }); Value facts_96117 = listed({listed({(truthy(get(e_96113, NM(944), SITE(157579))) ? TX(15494) : TX(15495)), (truthy(get(e_96113, NM(944), SITE(157585))) ? glue({Value(Jmax(1.0, num(get(e_96113, NM(40), SITE(157580))))), TX(2643), get(e_96113, NM(944), SITE(157581))}) : (equal(get(e_96113, NM(9), SITE(157584)), TX(3116)) ? glue({get(e_96113, NM(1433), SITE(157582)), TX(15496)}) : glue({get(e_96113, NM(2040), SITE(157583)), TX(15496)})))}), listed({TX(3508), ({ const Value t243335[] = {get(s2_96112, NM(866), SITE(157586))}; call(G.money_4401, undefined, t243335, uint32_t(1)); })})});
if (truthy(c2_96114)) {
(void)({ const Value t243336 = facts_96117; ({ const Value t243337[] = {listed({TX(2796), ({ const Value t243338[] = {get(c2_96114, NM(1840), SITE(157587))}; call(G.cond_4624, undefined, t243338, uint32_t(1)); })}), listed({TX(15497), add(Value(Jround(num(get(get(c2_96114, NM(1669), SITE(157588)), NM(37), SITE(157589))))), TX(4665))})}; invoke(t243336, NM(5), SITE(157590), t243337, uint32_t(2)); }); });
}
if (equal(get(e_96113, NM(1731), SITE(157591)), TX(3219))) {
return made(SHAPE(2414), {TX(3202), TX(15498), ({ const Value t243342 = glue({get(e_96113, NM(2078), SITE(157592)), TX(190), ({ const Value t243340 = ({ const Value t243339 = get(e_96113, NM(2031), SITE(157593)); truthy(t243339) ? t243339 : Value(array()); }); ({ const Value t243341[] = {TX(190)}; invoke(t243340, NM(42), SITE(157594), t243341, uint32_t(1)); }); })}); invoke(t243342, NM(1038), SITE(157595), nullptr, uint32_t(0)); }), ({ Arr* t243343 = array(2); spread(t243343, ({ const Value t243344[] = {e_96113}; call(G.ran_4622, undefined, t243344, uint32_t(1)); })); spread(t243343, facts_96117); Value{t243343}; }), listed({made(SHAPE(689), {TX(26), listed({({ const Value t243345[] = {TX(15499), listed({TX(4741)}), made(SHAPE(2415), {Value(true), ({ const Value t243346[] = {s2_96112, e_96113}; call(G.roundPay_4609, undefined, t243346, uint32_t(2)); })})}; call(G.ch_4625, undefined, t243345, uint32_t(3)); }), ({ const Value t243347[] = {TX(15500), listed({TX(3221)}), ({ Obj* t243348 = object(2); copyInto(t243348, ({ const Value t243349[] = {s2_96112}; call(G.homeSum_4608, undefined, t243349, uint32_t(1)); })); t243348->put(NM(456), TX(15501)); Value{t243348}; })}; call(G.ch_4625, undefined, t243347, uint32_t(3)); })})})})});
}
if ((equal(get(e_96113, NM(1731), SITE(157596)), TX(3228)) || equal(get(e_96113, NM(1731), SITE(157597)), TX(3230)))) {
return made(SHAPE(2414), {TX(3202), (truthy(get(e_96113, NM(2072), SITE(157598))) ? TX(15502) : TX(15503)), ({ const Value t243354 = glue({({ const Value t243350 = get(e_96113, NM(2078), SITE(157599)); truthy(t243350) ? t243350 : TX(26); }), TX(190), ({ const Value t243352 = ({ const Value t243351 = get(e_96113, NM(2031), SITE(157600)); truthy(t243351) ? t243351 : Value(array()); }); ({ const Value t243353[] = {TX(190)}; invoke(t243352, NM(42), SITE(157601), t243353, uint32_t(1)); }); })}); invoke(t243354, NM(1038), SITE(157602), nullptr, uint32_t(0)); }), ({ Arr* t243355 = array(2); spread(t243355, ({ const Value t243356[] = {e_96113}; call(G.ran_4622, undefined, t243356, uint32_t(1)); })); spread(t243355, facts_96117); Value{t243355}; }), listed({made(SHAPE(689), {TX(26), ({ Arr* t243357 = array(2); spread(t243357, (truthy(get(e_96113, NM(2079), SITE(157606))) ? listed({({ const Value t243358[] = {TX(15504), listed({TX(15505)}), made(SHAPE(2416), {get(e_96113, NM(2041), SITE(157603)), Value(({ Value t243359 = get(s2_96112, NM(866), SITE(157604)); less(t243359, get(e_96113, NM(2041), SITE(157605)), 3); })), TX(15506)})}; call(G.ch_4625, undefined, t243358, uint32_t(3)); })}) : Value(array()))); t243357->push(({ const Value t243360[] = {TX(15507), listed({TX(3221)}), ({ Obj* t243361 = object(2); copyInto(t243361, ({ const Value t243362[] = {s2_96112}; call(G.homeSum_4608, undefined, t243362, uint32_t(1)); })); t243361->put(NM(1912), Value((!truthy(get(e_96113, NM(2079), SITE(157607))) || ({ Value t243363 = get(s2_96112, NM(866), SITE(157608)); less(t243363, get(e_96113, NM(2041), SITE(157609)), 0); })))); Value{t243361}; })}; call(G.ch_4625, undefined, t243360, uint32_t(3)); })); Value{t243357}; })})})});
}
if (truthy(({ const Value t243364 = get(e_96113, NM(2049), SITE(157610)); !truthy(t243364) ? t243364 : get(e_96113, NM(1933), SITE(157611)); }))) {
{
Value p_96120 = (truthy(get(e_96113, NM(2057), SITE(157613))) ? null : ({ const Value t243365[] = {s2_96112, get(e_96113, NM(2049), SITE(157612))}; call(G.person5_4507, undefined, t243365, uint32_t(2)); })); Value r_96121 = ({ Value t243366 = G.RIVALS_4455; element(t243366, get(e_96113, NM(2049), SITE(157614))); }); Value m3_96122 = ({ Value t243367 = get(s2_96112, NM(1900), SITE(157615)); element(t243367, get(e_96113, NM(2049), SITE(157616))); });
(void)({ const Value t243368 = g_96115; ({ const Value t243369[] = {made(SHAPE(2417), {get(get(e_96113, NM(1933), SITE(157617)), NM(92), SITE(157618)), (truthy(get(e_96113, NM(2057), SITE(157621))) ? ({ const Value t243370[] = {get(e_96113, NM(2057), SITE(157619))}; call(G.carName_4418, undefined, t243370, uint32_t(1)); }) : ({ const Value t243371[] = {s2_96112, get(e_96113, NM(2049), SITE(157620))}; call(G.nameOf_4508, undefined, t243371, uint32_t(2)); })), (truthy(get(e_96113, NM(2057), SITE(157626))) ? ({ const Value t243372[] = {get(e_96113, NM(2057), SITE(157622))}; call(G.carName_4418, undefined, t243372, uint32_t(1)); }) : glue({({ const Value t243373[] = {s2_96112, get(e_96113, NM(2049), SITE(157623))}; call(G.nameOf_4508, undefined, t243373, uint32_t(2)); }), TX(2756), ({ const Value t243374[] = {get(get(e_96113, NM(1933), SITE(157624)), NM(92), SITE(157625))}; call(G.carName_4418, undefined, t243374, uint32_t(1)); })})), ({ const Value t243386 = glue({(truthy(r_96121) ? add(get(r_96121, NM(204), SITE(157627)), TX(190)) : TX(26)), (truthy(get(e_96113, NM(2003), SITE(157631))) ? glue({(truthy(get(e_96113, NM(59), SITE(157628))) ? TX(15508) : TX(15509)), TX(190), ({ const Value t243375[] = {get(get(e_96113, NM(1933), SITE(157629)), NM(2004), SITE(157630))}; call(G.sec5_4403, undefined, t243375, uint32_t(1)); }), TX(2661)}) : TX(26)), (truthy(({ const Value t243377 = m3_96122; !truthy(t243377) ? t243377 : ({ Value t243376 = get(m3_96122, NM(30), SITE(157635)); add(t243376, get(m3_96122, NM(168), SITE(157636))); }); })) ? glue({TX(15454), get(m3_96122, NM(168), SITE(157632)), TX(2756), (equal(get(r_96121, NM(3735), SITE(157633)), TX(1337)) ? TX(15092) : TX(15093)), TX(190), get(m3_96122, NM(30), SITE(157634)), TX(2661)}) : TX(26)), (truthy(({ const Value t243384 = ({ Value t243382; t243382 = ({ const Value t243383 = m3_96122; if (t243383.none()) goto L243381; get(t243383, NM(1995), SITE(157638)); }); L243381: t243382; }); !truthy(t243384) ? t243384 : get(e_96113, NM(2003), SITE(157639)); })) ? glue({({ const Value t243378[] = {({ const Value t243379[] = {r_96121}; call(G.he_4463, undefined, t243379, uint32_t(1)); })}; call(G.cap3_4465, undefined, t243378, uint32_t(1)); }), TX(15510), ({ const Value t243380[] = {r_96121}; call(G.he_4463, undefined, t243380, uint32_t(1)); }), TX(15511), (less(get(r_96121, NM(59), SITE(157637)), Value(0.04), 1) ? TX(2476) : TX(15512)), TX(2700)}) : TX(26)), ({ const Value t243385 = get(e_96113, NM(2061), SITE(157640)); truthy(t243385) ? t243385 : TX(26); })}); invoke(t243386, NM(1038), SITE(157641), nullptr, uint32_t(0)); }), Value(array())})}; invoke(t243368, NM(5), SITE(157642), t243369, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t243390 = ({ const Value t243388 = ({ const Value t243387 = c2_96114; !truthy(t243387) ? t243387 : Value(!truthy(get(c2_96114, NM(1901), SITE(157643)))); }); !truthy(t243388) ? t243388 : Value(!truthy(get(e_96113, NM(1016), SITE(157644)))); }); !truthy(t243390) ? t243390 : ({ const Value t243389 = get(get(c2_96114, NM(511), SITE(157645)), NM(2001), SITE(157646)); truthy(t243389) ? t243389 : get(get(c2_96114, NM(511), SITE(157647)), NM(1863), SITE(157648)); }); }))) {
(void)({ const Value t243391 = g_96115; ({ const Value t243392[] = {made(SHAPE(2418), {TX(15513), TX(26), ({ const Value t243393[] = {c2_96114}; call(G.tuneLimits_4601, undefined, t243393, uint32_t(1)); }), ({ const Value t243394[] = {s2_96112, c2_96114}; call(G.dials_4614, undefined, t243394, uint32_t(2)); })})}; invoke(t243391, NM(5), SITE(157649), t243392, uint32_t(1)); }); });
}
if (less(get(e_96113, NM(2040), SITE(157650)), Value(0.0), 1)) {
(void)({ const Value t243395 = g_96115; ({ const Value t243396[] = {made(SHAPE(692), {(equal(get(e_96113, NM(9), SITE(157651)), TX(3118)) ? TX(15514) : TX(15515)), ({ const Value t243401 = get(e_96113, NM(2078), SITE(157652)); truthy(t243401) ? t243401 : (truthy(lengthOf(l_96116, SITE(157655))) ? glue({TX(15516), ({ const Value t243399 = ({ const Value t243397 = l_96116; ({ const Value t243398[] = {Value(function(w17556, "", 1, {}, 2))}; invoke(t243397, NM(41), SITE(157653), t243398, uint32_t(1)); }); }); ({ const Value t243400[] = {TX(2756)}; invoke(t243399, NM(42), SITE(157654), t243400, uint32_t(1)); }); }), TX(2700)}) : TX(15517)); }), listed({({ const Value t243402[] = {(equal(get(e_96113, NM(9), SITE(157656)), TX(3118)) ? TX(15518) : TX(15519)), listed({TX(3224)}), made(SHAPE(2406), {glue({get(e_96113, NM(2040), SITE(157657)), TX(15520)}), Value((equal(get(e_96113, NM(9), SITE(157658)), TX(3118)) || !truthy(lengthOf(l_96116, SITE(157659)))))})}; call(G.ch_4625, undefined, t243402, uint32_t(3)); })})})}; invoke(t243395, NM(5), SITE(157660), t243396, uint32_t(1)); }); });
}
Value byEar_96118 = ({ const Value t243407 = get(e_96113, NM(1306), SITE(157661)); !truthy(t243407) ? t243407 : Value(less(({ const Value t243406 = ({ Value t243404; t243404 = ({ const Value t243405 = c2_96114; if (t243405.none()) goto L243403; get(t243405, NM(1923), SITE(157662)); }); L243403: t243404; }); truthy(t243406) ? t243406 : Value(0.0); }), Value(45.0), 3)); }); Value look7_96119 = ({ const Value t243408[] = {TX(15521), listed({TX(15522), TX(2370)}), made(SHAPE(694), {glue({(less(({ const Value t243412 = ({ Value t243410; t243410 = ({ const Value t243411 = c2_96114; if (t243411.none()) goto L243409; get(t243411, NM(1923), SITE(157663)); }); L243409: t243410; }); truthy(t243412) ? t243412 : Value(0.0); }), Value(70.0), 3) ? TX(15523) : TX(15524)), TX(15525)})})}; call(G.ch_4625, undefined, t243408, uint32_t(3)); });
if (truthy(({ const Value t243413 = byEar_96118; !truthy(t243413) ? t243413 : Value(!truthy(get(e_96113, NM(1998), SITE(157664)))); }))) {
(void)({ const Value t243414 = g_96115; ({ const Value t243415[] = {made(SHAPE(692), {TX(15526), TX(15527), listed({look7_96119})})}; invoke(t243414, NM(5), SITE(157665), t243415, uint32_t(1)); }); });
}
if (truthy(({ const Value t243416 = get(e_96113, NM(1306), SITE(157666)); !truthy(t243416) ? t243416 : Value(!truthy(get(e_96113, NM(1851), SITE(157667)))); }))) {
(void)({ const Value t243417 = g_96115; ({ const Value t243418[] = {made(SHAPE(692), {TX(15528), TX(15529), ({ Arr* t243419 = array(4); t243419->push(({ const Value t243420[] = {TX(15530), listed({TX(15522), TX(15361)}), made(SHAPE(694), {TX(15531)})}; call(G.ch_4625, undefined, t243420, uint32_t(3)); })); spread(t243419, (truthy(byEar_96118) ? Value(array()) : listed({look7_96119}))); t243419->push(({ const Value t243421[] = {TX(15532), listed({TX(15522), TX(4913)}), made(SHAPE(694), {TX(15533)})}; call(G.ch_4625, undefined, t243421, uint32_t(3)); })); t243419->push(({ const Value t243422[] = {glue({TX(15534), element(({ const Value t243424 = ({ const Value t243423[] = {s2_96112, get(e_96113, NM(2049), SITE(157668))}; call(G.nameOf_4508, undefined, t243423, uint32_t(2)); }); ({ const Value t243425[] = {TX(190)}; invoke(t243424, NM(45), SITE(157669), t243425, uint32_t(1)); }); }), 0.0)}), listed({TX(15522), TX(13536)}), made(SHAPE(694), {TX(15535)})}; call(G.ch_4625, undefined, t243422, uint32_t(3)); })); Value{t243419}; })})}; invoke(t243417, NM(5), SITE(157670), t243418, uint32_t(1)); }); });
}
if (equal(get(e_96113, NM(9), SITE(157671)), TX(3116))) {
(void)({ const Value t243426 = g_96115; ({ const Value t243427[] = {made(SHAPE(692), {TX(15536), glue({({ const Value t243428[] = {get(e_96113, NM(736), SITE(157672)), Value(3.0)}; call(G.sec5_4403, undefined, t243428, uint32_t(2)); }), TX(2661), ({ const Value t243429 = get(e_96113, NM(2078), SITE(157673)); truthy(t243429) ? t243429 : TX(26); })}), listed({({ const Value t243430[] = {TX(15537), listed({TX(2153)}), made(SHAPE(2419), {Value(true)})}; call(G.ch_4625, undefined, t243430, uint32_t(3)); })})})}; invoke(t243426, NM(5), SITE(157674), t243427, uint32_t(1)); }); });
} else {
if (!equal(get(e_96113, NM(9), SITE(157675)), TX(3118))) {
{
if (truthy(get(e_96113, NM(59), SITE(157676)))) {
(void)({ const Value t243431 = g_96115; ({ const Value t243432[] = {made(SHAPE(692), {TX(15538), (truthy(({ const Value t243439 = lengthOf(l_96116, SITE(157689)); truthy(t243439) ? t243439 : Value(!truthy(get(e_96113, NM(2040), SITE(157690)))); })) ? glue({TX(15539), ({ const Value t243433[] = {get(e_96113, NM(2004), SITE(157677))}; call(G.sec5_4403, undefined, t243433, uint32_t(1)); }), TX(15540), ({ const Value t243434[] = {get(get(e_96113, NM(1933), SITE(157678)), NM(2004), SITE(157679))}; call(G.sec5_4403, undefined, t243434, uint32_t(1)); }), TX(2661), (({ Value t243438 = get(e_96113, NM(2004), SITE(157686)); equal(t243438, get(get(e_96113, NM(1933), SITE(157687)), NM(2004), SITE(157688))); }) ? TX(15541) : glue({(({ Value t243435 = get(e_96113, NM(2004), SITE(157680)); less(t243435, get(get(e_96113, NM(1933), SITE(157681)), NM(2004), SITE(157682)), 1); }) ? TX(15542) : TX(15543)), TX(190), ({ const Value t243436[] = {Value(std::fabs(({ Value t243437 = get(e_96113, NM(2004), SITE(157683)); (num(t243437) - num(get(get(e_96113, NM(1933), SITE(157684)), NM(2004), SITE(157685)))); })))}; call(G.sec5_4403, undefined, t243436, uint32_t(1)); }), TX(15544)}))}) : TX(15545)), listed({({ const Value t243440[] = {TX(15546), listed({TX(2153)}), made(SHAPE(2419), {Value((!!truthy(lengthOf(l_96116, SITE(157691))) || !truthy(get(e_96113, NM(2040), SITE(157692)))))})}; call(G.ch_4625, undefined, t243440, uint32_t(3)); })})})}; invoke(t243431, NM(5), SITE(157693), t243432, uint32_t(1)); }); });
} else {
if (truthy(get(e_96113, NM(2003), SITE(157694)))) {
{
Value x_96124 = ({ const Value t243441[] = {c2_96114, get(e_96113, NM(1321), SITE(157695)), ({ const Value t243442[] = {e_96113}; call(G.groundOf_4492, undefined, t243442, uint32_t(1)); })}; call(G.expected_4499, undefined, t243441, uint32_t(3)); }); double sp_96125 = (less(lengthOf(l_96116, SITE(157698)), Value(2.0), 1) ? std::sqrt(({ Value t243446 = ({ const Value t243443[] = {({ const Value t243444 = l_96116; ({ const Value t243445[] = {Value(function(w17557, "", 1, {l_96116}, 2))}; invoke(t243444, NM(41), SITE(157696), t243445, uint32_t(1)); }); })}; call(G.sum3_4400, undefined, t243443, uint32_t(1)); }); (num(t243446) / num(lengthOf(l_96116, SITE(157697)))); })) : 0.06);
(void)({ const Value t243447 = g_96115; ({ const Value t243448[] = {made(SHAPE(2420), {TX(15547), glue({(truthy(lengthOf(l_96116, SITE(157701))) ? glue({TX(15548), ({ const Value t243451 = ({ const Value t243449 = l_96116; ({ const Value t243450[] = {Value(function(w17559, "", 1, {}, 2))}; invoke(t243449, NM(41), SITE(157699), t243450, uint32_t(1)); }); }); ({ const Value t243452[] = {TX(2756)}; invoke(t243451, NM(42), SITE(157700), t243452, uint32_t(1)); }); }), TX(2700)}) : TX(15549)), TX(15550)}), made(SHAPE(2421), {get(e_96113, NM(2004), SITE(157702)), Value(0.01)}), listed({f17558(Value((num(x_96124) - (sp_96125 * 0.8))), TX(15551), TX(15552), e_96113), ({ Obj* t243453 = object(2); copyInto(t243453, f17558(x_96124, TX(15553), TX(15554), e_96113)); t243453->put(NM(1912), Value(true)); Value{t243453}; }), f17558(add(x_96124, Value((sp_96125 * 1.2))), TX(15555), TX(15556), e_96113)})})}; invoke(t243447, NM(5), SITE(157703), t243448, uint32_t(1)); }); });
}
} else {
(void)({ const Value t243454 = g_96115; ({ const Value t243455[] = {made(SHAPE(692), {TX(15557), (truthy(get(e_96113, NM(908), SITE(157707))) ? glue({(less(get(e_96113, NM(908), SITE(157705)), Value(0.0), 1) ? TX(15542) : glue({({ const Value t243456[] = {s2_96112, get(e_96113, NM(2049), SITE(157704))}; call(G.nameOf_4508, undefined, t243456, uint32_t(2)); }), TX(15558)})), TX(190), ({ const Value t243457[] = {Value(std::fabs(num(get(e_96113, NM(908), SITE(157706)))))}; call(G.sec5_4403, undefined, t243457, uint32_t(1)); }), TX(15544)}) : TX(15559)), ({ Arr* t243458 = array(2); t243458->push(({ const Value t243459[] = {(equal(({ Value t243461; t243461 = ({ const Value t243462 = get(e_96113, NM(295), SITE(157708)); if (t243462.none()) goto L243460; get(t243462, NM(83), SITE(157709)); }); L243460: t243461; }), TX(3120)) ? TX(15560) : TX(15546)), listed({TX(2153)}), ({ Obj* t243463 = object(2); t243463->put(NM(1912), Value(true)); copyInto(t243463, (equal(({ Value t243465; t243465 = ({ const Value t243466 = get(e_96113, NM(295), SITE(157710)); if (t243466.none()) goto L243464; get(t243466, NM(83), SITE(157711)); }); L243464: t243465; }), TX(3120)) ? made(SHAPE(694), {TX(15561)}) : Value(object()))); Value{t243463}; })}; call(G.ch_4625, undefined, t243459, uint32_t(3)); })); spread(t243458, (truthy(({ const bool t243472 = equal(({ Value t243469; t243469 = ({ const Value t243470 = get(e_96113, NM(295), SITE(157712)); if (t243470.none()) goto L243468; get(t243470, NM(83), SITE(157713)); }); L243468: t243469; }), TX(3120)); !t243472 ? Value(t243472) : ({ const Value t243471[] = {s2_96112, e_96113}; call(G.roadRubber_4585, undefined, t243471, uint32_t(2)); }); })) ? listed({({ const Value t243467[] = {TX(15562), listed({TX(13982)}), made(SHAPE(694), {TX(15563)})}; call(G.ch_4625, undefined, t243467, uint32_t(3)); })}) : Value(array()))); Value{t243458}; })})}; invoke(t243454, NM(5), SITE(157714), t243455, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t243473 = g_96115; ({ const Value t243474[] = {made(SHAPE(689), {TX(26), listed({({ const Value t243475[] = {(equal(get(e_96113, NM(9), SITE(157715)), TX(3118)) ? TX(15507) : TX(15564)), listed({TX(3221)}), ({ Obj* t243476 = object(2); copyInto(t243476, ({ const Value t243477[] = {s2_96112}; call(G.homeSum_4608, undefined, t243477, uint32_t(1)); })); t243476->put(NM(456), ((equal(get(e_96113, NM(9), SITE(157716)), TX(3118)) || !truthy(get(e_96113, NM(944), SITE(157717)))) ? TX(26) : TX(15565))); Value{t243476}; })}; call(G.ch_4625, undefined, t243475, uint32_t(3)); })})})}; invoke(t243473, NM(5), SITE(157718), t243474, uint32_t(1)); }); });
return made(SHAPE(2414), {TX(3202), get(e_96113, NM(18), SITE(157719)), ({ const Value t243483 = ({ Value t243479; t243479 = ({ const Value t243480 = get(e_96113, NM(2031), SITE(157720)); if (t243480.none()) goto L243478; ({ const Value t243481[] = {TX(190)}; invoke(t243480, NM(42), SITE(157721), t243481, uint32_t(1)); }); }); L243478: t243479; }); truthy(t243483) ? t243483 : ({ const Value t243482[] = {e_96113}; call(G.skyText_4584, undefined, t243482, uint32_t(1)); }); }), facts_96117, g_96115});
}
// function 150527
Value w17564(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_96134 = c.fn->held_()[0];  Value c3_96146 = c[0]; 
return ({ const Value t243586[] = {s2_96134, c3_96146}; call(G.ready6_4500, undefined, t243586, uint32_t(2)); });
}
// function 150572
Value w17612(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_96189 = c.fn->held_()[0]; const Value c2_96192 = c.fn->held_()[1]; const Value off3_96222 = c.fn->held_()[2];  Value h4_96226 = c[0]; 
Value have2_96227 = ({ const Value t243993 = ({ const Value t243992 = get(s2_96189, NM(2991), SITE(158183)); truthy(t243992) ? t243992 : Value(array()); }); ({ const Value t243994[] = {get(h4_96226, NM(97), SITE(158184))}; invoke(t243993, NM(249), SITE(158185), t243994, uint32_t(1)); }); });
return ({ const Value t243995[] = {get(h4_96226, NM(18), SITE(158186)), listed({TX(309), get(c2_96192, NM(1), SITE(158187)), get(h4_96226, NM(97), SITE(158188))}), made(SHAPE(2442), {get(h4_96226, NM(97), SITE(158189)), (truthy(have2_96227) ? Value(0.0) : get(h4_96226, NM(457), SITE(158190))), ({ const Value t243997 = glue({({ const Value t243996 = get(h4_96226, NM(456), SITE(158191)); truthy(t243996) ? t243996 : TX(26); }), (truthy(have2_96227) ? TX(15694) : TX(26))}); invoke(t243997, NM(1038), SITE(158192), nullptr, uint32_t(0)); }), off3_96222})}; call(G.ch_4625, undefined, t243995, uint32_t(3)); });
}
// function 151548
Value w17754(const Call& c) { Globals& G = *now_; (void)c;     Value p3_96518 = c[0]; 
return ({ const Value t244870[] = {p3_96518, listed({listed({TX(15855), Value(0.15), Value(0.12)}), listed({TX(15856), Value(0.055), Value(0.062), TX(6801)})})}; call(G.plate2_1381, undefined, t244870, uint32_t(2)); });
}
// function 152119
Value w17842(const Call& c) { (void)c;     Value c2_96770 = c[0]; 
return ({ const Value t245526 = get(c2_96770, NM(584), SITE(159964)); ({ const Value t245527[] = {({ const Value t245528 = c2_96770; ({ const Value t245529[] = {add(get(get(get(get(c2_96770, NM(614), SITE(159965)), NM(6), SITE(159966)), NM(3006), SITE(159967)), NM(0), SITE(159968)), Value(0.52))}; invoke(t245528, NM(90), SITE(159969), t245529, uint32_t(1)); }); }), get(get(c2_96770, NM(2150), SITE(159970)), NM(67), SITE(159971)), Value(function(w17843, "", 1, {c2_96770}, 2))}; invoke(t245526, NM(6), SITE(159972), t245527, uint32_t(3)); }); });
}
// host 152256
Value w17883(const Call& c) { Globals& G = *now_; (void)c;      
return G.host_4715;
}
// weeks 153484
Value w18090(const Call& c) { Globals& G = *now_; (void)c;      
return G.weeks2_4834;
}
// function 154255
Value w18182(const Call& c) { (void)c;     Value p2_97471 = c[0]; 
for (Walk t247387(listed({Value((-0.2)), Value(0.22)})); t247387.next();) { Value a2_97472 = t247387.now();
(void)({ const Value t247388 = p2_97471; ({ const Value t247389[] = {a2_97472, Value(0.08), Value(0.08), TX(204)}; invoke(t247388, NM(94), SITE(161292), t247389, uint32_t(4)); }); });
}
(void)({ const Value t247390 = p2_97471; ({ const Value t247391[] = {TX(16150), TX(3765)}; invoke(t247390, NM(768), SITE(161293), t247391, uint32_t(2)); }); });
(void)({ const Value t247392 = p2_97471; ({ const Value t247393[] = {Value((-0.08)), Value(0.22), Value(0.22), Value(0.14), TX(3837)}; invoke(t247392, NM(108), SITE(161294), t247393, uint32_t(5)); }); });
(void)({ const Value t247394 = p2_97471; ({ const Value t247395[] = {Value((-0.04)), Value(0.36), Value(0.14), Value(0.05), TX(204)}; invoke(t247394, NM(108), SITE(161295), t247395, uint32_t(5)); }); });
{ double n3_97473 = 0.0;
for (; (n3_97473 < 4.0); (n3_97473 = (n3_97473 + 1.0))) {
(void)({ const Value t247397 = p2_97471; ({ const Value t247398[] = {listed({listed({Value((-0.07)), Value((0.24 + (n3_97473 * 0.03)))}), listed({Value(0.13), Value((0.24 + (n3_97473 * 0.03)))})}), TX(16135), Value(0.008)}; invoke(t247397, NM(168), SITE(161296), t247398, uint32_t(3)); }); });
} }
(void)({ const Value t247399 = p2_97471; ({ const Value t247400[] = {listed({listed({Value((-0.24)), Value(0.16)}), listed({Value((-0.86)), Value(0.95)})}), TX(1680), Value(0.022)}; invoke(t247399, NM(223), SITE(161297), t247400, uint32_t(3)); }); });
(void)({ const Value t247401 = p2_97471; ({ const Value t247402[] = {Value((-0.86)), Value(0.95), Value(0.025), TX(204)}; invoke(t247401, NM(94), SITE(161298), t247402, uint32_t(4)); }); });
return undefined;
}
// at 154892
Value w18246(const Call& c) { Globals& G = *now_; (void)c;   const Value w_97633 = c.fn->held_()[0]; const Value t0_97635 = c.fn->held_()[1];  Value t_97636 = c[0]; 
return made(SHAPE(2508), {({ const Value t247822 = w_97633; ({ const Value t247823[] = {t_97636}; invoke(t247822, NM(6), SITE(161638), t247823, uint32_t(1)); }); }), made(SHAPE(2509), {Value(less(t_97636, add(t0_97635, Value(0.4)), 3))}), made(SHAPE(2510), {Value((less(t_97636, add(t0_97635, Value(2.4)), 0) ? 1.0 : 0.0)), Value((less(t_97636, add(t0_97635, Value(0.4)), 0) ? ({ double t247825 = ((-0.24) * num(({ const Value t247824[] = {Value((num(t_97636) / num(t0_97635)))}; call(G.clamp37_4797, undefined, t247824, uint32_t(1)); }))); (t247825 + (0.012 * std::sin((num(t_97636) * 50.0)))); }) : ((-0.24) * (1.0 - num(({ const Value t247826[] = {t_97636, add(t0_97635, Value(0.4)), add(t0_97635, Value(2.0))}; call(G.S18_4802, undefined, t247826, uint32_t(3)); }))))))})});
}
// at 157298
Value w18540(const Call& c) { Globals& G = *now_; (void)c;   const Value w_98424 = c.fn->held_()[0]; const double x_98423 = num(c.fn->held_()[1]); const double d_98422 = num(c.fn->held_()[2]); const Value G15_98421 = c.fn->held_()[3]; const Value t0_98425 = c.fn->held_()[4];  Value t_98426 = c[0]; 
Value m3_98427 = ({ const Value t249745 = w_98424; ({ const Value t249746[] = {t_98426}; invoke(t249745, NM(6), SITE(162922), t249746, uint32_t(1)); }); });
if (equal(get(m3_98427, NM(95), SITE(162923)), TX(4220))) {
(void)f5118(m3_98427, Value((x_98423 - (d_98422 * 0.5))), get(G15_98421, NM(2123), SITE(162924)), undefined);
}
return made(SHAPE(2542), {m3_98427, made(SHAPE(2552), {Value(({ Value t249749 = ({ const Value t249747[] = {t_98426, Value(0.2), Value(0.8)}; call(G.S23_4935, undefined, t249747, uint32_t(3)); }); (num(t249749) * (1.0 - num(({ const Value t249748[] = {t_98426, Value((num(get(w_98424, NM(104), SITE(162925))) - 1.4)), Value((num(get(w_98424, NM(104), SITE(162926))) - 0.7))}; call(G.S23_4935, undefined, t249748, uint32_t(3)); })))); })), Value((truthy(({ const Value t249750[] = {t_98426, Value((num(t0_98425) - 0.5)), add(t0_98425, Value(4.0))}; call(G.on9_4936, undefined, t249750, uint32_t(3)); })) ? (0.005 * std::sin((num(t_98426) * 77.0))) : 0.0))})});
}
// frame 158361
Value w18694(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   const Value t251078 = listOf(c[0]); Value m3_98814 = element(t251078, 0.0); Value y_98815 = element(t251078, 1.0); Value z_98816 = element(t251078, 2.0); 
Value V3_98817 = get(self, NM(2150), SITE(164191)); Value X_98818 = ({ const Value t251079 = V3_98817; ({ const Value t251080[] = {m3_98814}; invoke(t251079, NM(90), SITE(164192), t251080, uint32_t(1)); }); }); double Y_98819 = ({ Value t251081 = get(V3_98817, NM(33), SITE(164193)); (num(t251081) - (num(y_98815) * num(get(V3_98817, NM(117), SITE(164194))))); });
(void)(z_98816 = Value(({ Value t251083 = z_98816; Jmin(num(t251083), (({ Value t251082 = get(V3_98817, NM(30), SITE(164195)); (num(t251082) / num(get(V3_98817, NM(117), SITE(164196)))); }) / 3.4)); })));
return made(SHAPE(2564), {z_98816, ({ const Value t251084[] = {X_98818, Value(({ double t251085 = (num(get(V3_98817, NM(30), SITE(164197))) / 2.0); (t251085 / num(z_98816)); })), Value(({ Value t251087 = get(V3_98817, NM(30), SITE(164198)); (num(t251087) - ({ double t251086 = (num(get(V3_98817, NM(30), SITE(164199))) / 2.0); (t251086 / num(z_98816)); })); }))}; call(G.clamp42_4973, undefined, t251084, uint32_t(3)); }), ({ const Value t251088[] = {Value(Y_98819), Value(({ double t251089 = (num(get(V3_98817, NM(167), SITE(164200))) / 2.0); (t251089 / num(z_98816)); })), Value(({ Value t251091 = get(V3_98817, NM(167), SITE(164201)); (num(t251091) - ({ double t251090 = (num(get(V3_98817, NM(167), SITE(164202))) / 2.0); (t251090 / num(z_98816)); })); }))}; call(G.clamp42_4973, undefined, t251088, uint32_t(3)); })});
}
// function 159035
Value w18821(const Call& c) { Globals& G = *now_; (void)c;   const Value w_99190 = c.fn->held_()[0]; const Value l_99191 = c.fn->held_()[1];  Value p2_99193 = c[0]; 
(void)({ const Value t252301 = p2_99193; ({ const Value t252302[] = {Value(((-num(w_99190)) / 2.0)), Value(0.0), w_99190, Value(0.3), TX(16446), G.INK15_4993, Value(0.01)}; invoke(t252301, NM(108), SITE(165406), t252302, uint32_t(7)); }); });
(void)({ const Value t252303 = l_99191; ({ const Value t252304[] = {Value(function(w18822, "", 2, {p2_99193}, 2))}; invoke(t252303, NM(12), SITE(165407), t252304, uint32_t(1)); }); });
return undefined;
}
// away 159166
Value w18852(const Call& c) { Globals& G = *now_; (void)c;     Value G15_99269 = c[0]; Value t_99270 = c[1]; 
return Value((truthy(({ const Value t252425[] = {G15_99269}; call(G.pushed2_5009, undefined, t252425, uint32_t(1)); })) ? ({ double t252424 = ((-0.95) * num(({ const Value t252423[] = {Value(Jmin(1.0, (num(t_99270) / 1.2)))}; call(G.ease21_4992, undefined, t252423, uint32_t(1)); }))); (t252424 * Jmax(0.0, (num(t_99270) - 0.3))); }) : ((-0.8) * Jpow(Jmax(0.0, num(t_99270)), 2.0))));
}
// haggle 159243
Value w18860(const Call& c) { Globals& G = *now_; (void)c;     Value d_99285 = c[0]; 
return made(SHAPE(2519), {({ Value t252446 = made(SHAPE(985), {TX(16467), TX(16468), TX(16469), TX(16470)}); element(t252446, get(d_99285, NM(65), SITE(165511))); }), listed({({ const Value t252447[] = {d_99285, Value(function(w18861, "", 1, {d_99285}, 2)), Value(15.6)}; call(G.scene2_5007, undefined, t252447, uint32_t(3)); })})});
}
// function 159429
Value w18880(const Call& c) { Globals& G = *now_; (void)c;   const Value u_99337 = c.fn->held_()[0]; const Value d_99336 = c.fn->held_()[1];  Value p2_99338 = c[0]; 
(void)({ const Value t252545 = p2_99338; ({ const Value t252546[] = {Value((-2.9)), Value((-0.5)), Value(2.55), Value(0.36), TX(4129), G.INK16_5019, Value(0.1)}; invoke(t252545, NM(108), SITE(165576), t252546, uint32_t(7)); }); });

(void)({ const Value t252547 = p2_99338; ({ const Value t252548[] = {Value((-0.45)), Value((-0.3)), Value(0.52), Value(0.42), TX(3998), G.INK16_5019, Value(0.1)}; invoke(t252547, NM(108), SITE(165577), t252548, uint32_t(7)); }); });
(void)f18881((-0.05), 0.07, 0.56, 0.115, p2_99338);
(void)f18881((-0.03), (-0.04), 0.64, 0.12, p2_99338);
(void)f18881((-0.04), (-0.155), 0.58, 0.115, p2_99338);
(void)f18881((-0.07), (-0.255), 0.44, 0.1, p2_99338);
(void)({ const Value t252549 = p2_99338; ({ const Value t252550[] = {Value((-0.3)), Value(0.06), Value(function(w18883, "", 1, {}, 2)), Value(0.62)}; invoke(t252549, NM(410), SITE(165578), t252550, uint32_t(4)); }); });
for (Walk t252551(listed({listed({Value((-0.3)), Value((-0.1)), Value(0.1)}), listed({Value(0.1), Value((-0.03)), Value(0.05)}), listed({Value(0.36), Value(0.07), Value(0.06)}), listed({Value((-0.1)), Value(0.02), Value(0.07)})})); t252551.next();) { const Value t252552 = listOf(t252551.now()); Value a2_99347 = element(t252552, 0.0); Value b_99348 = element(t252552, 1.0); Value w_99349 = element(t252552, 2.0);
(void)({ const Value t252553 = p2_99338; ({ const Value t252554[] = {listed({listed({a2_99347, b_99348}), listed({add(a2_99347, w_99349), add(b_99348, Value(0.012))})}), TX(16489), Value(0.02)}; invoke(t252553, NM(168), SITE(165579), t252554, uint32_t(3)); }); });
}
for (Walk t252555(listed({listed({Value(0.45), Value(0.07)}), listed({Value(0.56), Value((-0.04))}), listed({Value(0.48), Value((-0.155))}), listed({Value(0.32), Value((-0.255))})})); t252555.next();) { const Value t252556 = listOf(t252555.now()); Value a2_99350 = element(t252556, 0.0); Value b_99351 = element(t252556, 1.0);
(void)({ const Value t252557 = p2_99338; ({ const Value t252558[] = {a2_99350, Value((num(b_99351) - 0.035)), Value(0.05), Value(0.07), TX(16490), Value(0.0), Value(0.02)}; invoke(t252557, NM(108), SITE(165580), t252558, uint32_t(7)); }); });
}
Value X_99340 = ({ const Value t252559[] = {Value(0.85), Value(0.19), u_99337}; call(G.mix31_5017, undefined, t252559, uint32_t(3)); });
(void)({ const Value t252560 = p2_99338; ({ const Value t252561[] = {X_99340, Value((-0.112)), Value(0.075), Value(0.144), TX(16474), G.INK16_5019, Value(0.02)}; invoke(t252560, NM(108), SITE(165581), t252561, uint32_t(7)); }); });
(void)({ const Value t252562 = p2_99338; ({ const Value t252563[] = {Value((num(X_99340) - 0.012)), Value((-0.085)), Value(0.1), Value(0.09), TX(4299), G.INK16_5019, Value(0.012)}; invoke(t252562, NM(108), SITE(165582), t252563, uint32_t(7)); }); });
(void)({ const Value t252564 = p2_99338; ({ const Value t252565[] = {get(d_99336, NM(736), SITE(165583)), add(X_99340, Value(0.037)), Value((-0.06)), Value(0.05), TX(16491), TX(34), Value(600.0)}; invoke(t252564, NM(104), SITE(165584), t252565, uint32_t(7)); }); });
if (less(u_99337, Value(0.97), 1)) {
{ double n3_99352 = 0.0;
for (; (n3_99352 < 4.0); (n3_99352 = (n3_99352 + 1.0))) {
(void)({ const Value t252567 = p2_99338; ({ const Value t252568[] = {listed({listed({({ Value t252569 = add(X_99340, Value(0.04)); add(t252569, Value((0.1 * std::cos(((n3_99352 * 1.57) + 0.8))))); }), Value(((-0.04) + (0.1 * std::sin(((n3_99352 * 1.57) + 0.8)))))}), listed({({ Value t252570 = add(X_99340, Value(0.04)); add(t252570, Value((0.16 * std::cos(((n3_99352 * 1.57) + 0.8))))); }), Value(((-0.04) + (0.16 * std::sin(((n3_99352 * 1.57) + 0.8)))))})}), TX(16492), Value(0.012)}; invoke(t252567, NM(168), SITE(165585), t252568, uint32_t(3)); }); });
} }
}
return undefined;
}
// sign 160138
Value w18990(const Call& c) { (void)c;     Value l_99753 = c[0]; 
return Value(((num(({ Value t253548 = get(element(l_99753, 2.0), NM(200), SITE(166175)); add(t253548, get(element(l_99753, 3.0), NM(200), SITE(166176))); })) / 2.0) + 0.1));
}
// curve4 160447
Value w19031(const Call& c) { (void)c;     Value f3_99906 = c[0]; 
return ({ const Value t253992 = global(NM(136), SITE(166457)); ({ const Value t253993[] = {made(SHAPE(10), {Value(70.0)}), Value(function(w19032, "", 2, {f3_99906}, 2))}; invoke(t253992, NM(80), SITE(166458), t253993, uint32_t(2)); }); });
}
// label 160586
Value w19051(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_99935 = ({ Value t254171; t254171 = ({ const Value t254172 = get(self, NM(2096), SITE(166622)); if (t254172.none()) goto L254170; ({ const Value t254173[] = {Value(function(w19052, "", 1, {self}, 2))}; invoke(t254172, NM(332), SITE(166623), t254173, uint32_t(1)); }); }); L254170: t254171; }); bool key7_99936 = ({ const bool t254178 = !!truthy(({ Value t254175; t254175 = get(({ const Value t254176 = get(self, NM(3402), SITE(166624)); const Value t254177 = get(t254176, NM(3878), SITE(166625)); if (t254177.none()) goto L254174; call(t254177, t254176, nullptr, uint32_t(0)); }), NM(421), SITE(166626)); L254174: t254175; })); set(self, NM(421), Value(t254178), SITE(166627)); t254178; });
for (Keys t254179(get(self, NM(3865), SITE(166628))); t254179.next();) { Value id_99938 = t254179.now();
{
(void)({ const Value t254180 = element(get(self, NM(3865), SITE(166629)), id_99938); ({ const Value t254181[] = {TX(4700), Value(toStr(Value(equal(id_99938, get(self, NM(81), SITE(166630))))))}; invoke(t254180, NM(2309), SITE(166631), t254181, uint32_t(2)); }); });
(void)({ const Value t254182 = get(element(get(self, NM(3865), SITE(166632)), id_99938), NM(43), SITE(166633)); ({ const Value t254183[] = {TX(2400), Value(equal(id_99938, ({ const Value t254184 = get(self, NM(81), SITE(166634)); truthy(t254184) ? t254184 : get(self, NM(1253), SITE(166635)); })))}; invoke(t254182, NM(44), SITE(166636), t254183, uint32_t(2)); }); });
}
}
(void)({ const Value t254185 = get(get(self, NM(212), SITE(166637)), NM(43), SITE(166638)); ({ const Value t254186[] = {TX(16699), Value(!!truthy(get(self, NM(81), SITE(166639))))}; invoke(t254185, NM(44), SITE(166640), t254186, uint32_t(2)); }); });
(void)({ const Value t254187 = get(get(self, NM(212), SITE(166641)), NM(43), SITE(166642)); ({ const Value t254188[] = {TX(16433), Value(((!!truthy(get(self, NM(81), SITE(166643))) && !truthy(get(self, NM(502), SITE(166644)))) && ({ Value t254190 = get(self, NM(104), SITE(166645)); less(t254190, ({ Value t254189 = G.END_5110; element(t254189, get(self, NM(81), SITE(166646))); }), 0); })))}; invoke(t254187, NM(44), SITE(166647), t254188, uint32_t(2)); }); });
(void)({ Value t254198 = get(self, NM(2038), SITE(166652)); ({ const Value t254197 = (truthy(s2_99935) ? glue({TX(16700), ({ const Value t254196 = ({ Value t254192; t254192 = ({ const Value t254193 = get(self, NM(3402), SITE(166648)); const Value t254194 = get(t254193, NM(1643), SITE(166649)); if (t254194.none()) goto L254191; ({ const Value t254195[] = {get(s2_99935, NM(60), SITE(166650))}; call(t254194, t254193, t254195, uint32_t(1)); }); }); L254191: t254192; }); !t254196.none() ? t254196 : get(s2_99935, NM(60), SITE(166651)); }), TX(16701), (key7_99936 ? TX(16702) : TX(16703)), TX(16704)}) : glue({TX(16705), (key7_99936 ? TX(16702) : TX(16703)), TX(16706)})); set(t254198, NM(2306), t254197, SITE(166653)); t254197; }); });
return undefined;
}
// function 160969
Value w19079(const Call& c) { (void)c;   const Value q2_100104 = c.fn->held_()[0]; const Value c2_100107 = c.fn->held_()[1];  Value p2_100129 = c[0]; 
return ({ const Value t254815 = q2_100104; ({ const Value t254816[] = {p2_100129, c2_100107}; invoke(t254815, NM(459), SITE(167297), t254816, uint32_t(2)); }); });
}
// rag 161225
Value f19113(double i_100332) { Globals& G = *now_; 
return listed({Value(((num(({ const Value t255232[] = {Value(7.0), Value(i_100332)}; call(G.hash_29, undefined, t255232, uint32_t(2)); })) - 0.5) * 0.13)), Value(((num(({ const Value t255233[] = {Value(8.0), Value(i_100332)}; call(G.hash_29, undefined, t255233, uint32_t(2)); })) - 0.5) * 0.006)), Value(((num(({ const Value t255234[] = {Value(9.0), Value(i_100332)}; call(G.hash_29, undefined, t255234, uint32_t(2)); })) - 0.5) * 0.006))});
}
// function 161348
Value w19148(const Call& c) { (void)c;     Value q2_100442 = c[0]; 
return Value(!equal(element(q2_100442, 0.0), TX(2674)));
}
// wall 161521
Value w19166(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100477 = c[0]; Value b_100478 = c[1]; Value d_100479 = c[2]; 
Value k_100480 = get(self, NM(117), SITE(167787));
(void)({ const Value t255514 = TX(16708); set(x_100477, NM(49), t255514, SITE(167788)); t255514; });
(void)({ const Value t255515 = x_100477; ({ const Value t255516[] = {Value(0.0), Value(0.0), get(b_100478, NM(51), SITE(167789)), get(b_100478, NM(344), SITE(167790))}; invoke(t255515, NM(243), SITE(167791), t255516, uint32_t(4)); }); });
{ double a2_100481 = 0.0;
for (; (a2_100481 < 1.0); (void)(a2_100481 = (a2_100481 + 0.06))) {
{
(void)({ const Value t255518 = TX(16820); set(x_100477, NM(49), t255518, SITE(167792)); t255518; });
(void)({ const Value t255519 = x_100477; ({ const Value t255520[] = {Value((a2_100481 * num(k_100480))), Value(0.0), Value((0.028 * num(k_100480))), get(b_100478, NM(344), SITE(167793))}; invoke(t255519, NM(243), SITE(167794), t255520, uint32_t(4)); }); });
}
} }
{ double i_100482 = 0.0;
for (; (i_100482 < 260.0); (i_100482 = (i_100482 + 1.0))) {
{
(void)({ const Value t255522 = (truthy(Jmod(i_100482, 2.0)) ? TX(16821) : TX(16822)); set(x_100477, NM(49), t255522, SITE(167795)); t255522; });
(void)({ const Value t255523 = x_100477; ({ const Value t255524[] = {Value(({ Value t255526 = ({ const Value t255525[] = {Value(1.0), Value(i_100482)}; call(G.hash_29, undefined, t255525, uint32_t(2)); }); (num(t255526) * num(get(b_100478, NM(51), SITE(167796)))); })), Value(({ Value t255528 = ({ const Value t255527[] = {Value(2.0), Value(i_100482)}; call(G.hash_29, undefined, t255527, uint32_t(2)); }); (num(t255528) * num(get(b_100478, NM(344), SITE(167797)))); })), Value(((2.0 + (4.0 * num(({ const Value t255529[] = {Value(3.0), Value(i_100482)}; call(G.hash_29, undefined, t255529, uint32_t(2)); })))) * num(d_100479))), Value((1.1 * num(d_100479)))}; invoke(t255523, NM(243), SITE(167798), t255524, uint32_t(4)); }); });
}
} }
return undefined;
}
// live 162555
Value w19302(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_101078 = c.fn->held_()[0];  Value p_101079 = c[0]; Value t_101080 = c[1]; 
double x_101081 = 5.8; double tail3_101082 = (x_101081 - (num(({ const Value t257037[] = {get(q2_101078, NM(827), SITE(168662))}; call(G.long2_5184, undefined, t257037, uint32_t(1)); })) / 2.0));
(void)({ const Value t257038[] = {p_101079, get(q2_101078, NM(827), SITE(168663)), Value(x_101081), Value(1.0), made(SHAPE(811), {Value(1.0)})}; call(G.auto_5186, undefined, t257038, uint32_t(5)); });
if ((!truthy(get(({ Value t257039 = G.ART_1168; element(t257039, get(get(q2_101078, NM(827), SITE(168664)), NM(92), SITE(168665))); }), NM(350), SITE(168666))) || !equal(get(get(q2_101078, NM(827), SITE(168667)), NM(92), SITE(168668)), Value(35.0)))) {
(void)({ const Value t257040[] = {p_101079, t_101080, Value((tail3_101082 - 0.05)), Value(0.3), Value(6.0), Value(0.55), Value(0.11), listed({Value(186.0), Value(188.0), Value(188.0)}), Value(0.42), Value((-0.75)), Value(0.4)}; call(G.smoke5_5189, undefined, t257040, uint32_t(11)); });
}
double a2_101083 = Jmax(0.7, (tail3_101082 - 1.05));
(void)({ const Value t257041[] = {p_101079, t_101080, get(q2_101078, NM(1), SITE(168669)), listed({listed({Value(0.0), Value((a2_101083 - 1.4))}), listed({Value(1.3), Value(a2_101083)}), listed({Value(9.0), Value(a2_101083)})}), made(SHAPE(547), {(less(t_101080, Value(5.4), 0) ? TX(4220) : TX(460))})}; call(G.walk3_5183, undefined, t257041, uint32_t(5)); });
return undefined;
}
// live 162909
Value w19366(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_101236 = c.fn->held_()[0];  Value p_101237 = c[0]; Value t_101238 = c[1]; 
(void)({ const Value t257401[] = {p_101237, get(q2_101236, NM(827), SITE(168827)), Value(7.0)}; call(G.auto_5186, undefined, t257401, uint32_t(3)); });
Value u_101239 = ({ const Value t257402[] = {Value((num(t_101238) / 3.0))}; call(G.clamp50_5173, undefined, t257402, uint32_t(1)); }); Value x_101240 = ({ const Value t257403[] = {Value((-1.1)), Value(2.1), u_101239}; call(G.mix38_5174, undefined, t257403, uint32_t(3)); }); double tilt2_101241 = (less(t_101238, Value(3.0), 0) ? 0.32 : (0.32 * (1.0 - num(({ const Value t257404[] = {t_101238, Value(3.0), Value(3.25)}; call(G.st3_5129, undefined, t257404, uint32_t(3)); })))));
(void)({ const Value t257405[] = {p_101237, Value((num(x_101240) - 0.72)), TX(17049), ({ Obj* t257406 = object(3); t257406->put(NM(104), t_101238); t257406->put(NM(96), Value(1.0)); copyInto(t257406, (less(t_101238, Value(3.0), 0) ? made(SHAPE(2658), {Value((num(x_101240) * 4.8)), Value(1.0), made(SHAPE(601), {listed({Value(0.4), Value((-0.34))}), listed({Value(0.36), Value((-0.36))}), Value(0.12)})}) : (less(t_101238, Value(5.8), 0) ? made(SHAPE(863), {made(SHAPE(1332), {listed({Value((0.46 + ({ double t257408 = (0.05 * num(({ const Value t257407[] = {Value((num(t_101238) * 9.0))}; call(G.sin9_5177, undefined, t257407, uint32_t(1)); }))); (t257408 * (less(t_101238, Value(4.5), 1) ? 1.0 : 0.0)); }))), Value(((-0.5) + ({ double t257410 = (0.1 * num(({ const Value t257409[] = {Value((num(t_101238) * 6.0))}; call(G.sin9_5177, undefined, t257409, uint32_t(1)); }))); (t257410 * (less(t_101238, Value(4.5), 1) ? 1.0 : 0.0)); })))}), listed({Value(0.3), Value((-0.4))}), Value(0.24), Value(0.15)})}) : made(SHAPE(863), {made(SHAPE(1321), {listed({({ const Value t257411[] = {Value(0.4), Value(0.46), ({ const Value t257412[] = {t_101238, Value(5.8), Value(6.3)}; call(G.st3_5129, undefined, t257412, uint32_t(3)); })}; call(G.mix38_5174, undefined, t257411, uint32_t(3)); }), ({ const Value t257413[] = {Value((-0.4)), Value(0.0), ({ const Value t257414[] = {t_101238, Value(5.8), Value(6.3)}; call(G.st3_5129, undefined, t257414, uint32_t(3)); })}; call(G.mix38_5174, undefined, t257413, uint32_t(3)); })}), listed({Value(0.1), Value((-0.44))}), Value((-0.05))})})))); Value{t257406}; })}; call(G.man2_5182, undefined, t257405, uint32_t(4)); });
(void)({ const Value t257415 = p_101237; ({ const Value t257416[] = {x_101240, Value(0.02), Value(function(w19367, "", 1, {}, 2)), Value(tilt2_101241)}; invoke(t257415, NM(410), SITE(168828), t257416, uint32_t(4)); }); });
return undefined;
}
// function 163258
Value w19427(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101393 = c[0]; 
{ double i_101394 = 0.0;
for (; (i_101394 < 2.0); (i_101394 = (i_101394 + 1.0))) {
(void)({ const Value t257916 = p2_101393; ({ const Value t257917[] = {Value((-0.05)), Value((0.008 * i_101394)), Value(0.1), Value(0.01), TX(17128), G.INK21_5172, Value(0.0), Value(0.004)}; invoke(t257916, NM(108), SITE(168996), t257917, uint32_t(8)); }); });
} }
return undefined;
}
// dawn 164746
Value w19653(const Call& c) { (void)c;      
return f5800(0.0);
}
// there 164748
Value w19655(const Call& c) { (void)c;      
return f5800(2.0);
}
// function 164830
Value w19667(const Call& c) { Globals& G = *now_; (void)c;     Value p2_102087 = c[0]; 
(void)({ const Value t259783 = p2_102087; ({ const Value t259784[] = {Value(0.02), Value(0.5), Value(0.35), Value(0.06)}; invoke(t259783, NM(289), SITE(169901), t259784, uint32_t(4)); }); });
(void)({ const Value t259785 = p2_102087; ({ const Value t259786[] = {Value((-0.32)), Value(0.0), Value(0.64), Value(0.4), TX(17399), G.INK22_5224, Value(0.03)}; invoke(t259785, NM(108), SITE(169902), t259786, uint32_t(7)); }); });
(void)({ const Value t259787 = p2_102087; ({ const Value t259788[] = {Value((-0.34)), Value(0.36), Value(0.68), Value(0.08), TX(17212), G.INK22_5224, Value(0.02)}; invoke(t259787, NM(108), SITE(169903), t259788, uint32_t(7)); }); });
return undefined;
}
// live 165099
Value w19715(const Call& c) { Globals& G = *now_; (void)c;     Value p_102236 = c[0]; Value t_102237 = c[1]; Value q3_102238 = c[2]; 
double y_102239 = (num(get(q3_102238, NM(186), SITE(170063))) / 2.0); Value no_102240 = (equal(get(q3_102238, NM(901), SITE(170064)), TX(3121)) ? ({ const Value t260112[] = {({ const Value t260113[] = {q3_102238, t_102237}; call(G.now3_5272, undefined, t260113, uint32_t(2)); }), Value(0.3), Value(0.9)}; call(G.st3_5129, undefined, t260112, uint32_t(3)); }) : Value(0.0)); Value yes_102241 = (equal(get(q3_102238, NM(901), SITE(170065)), TX(14640)) ? ({ const Value t260114[] = {({ const Value t260115[] = {q3_102238, t_102237}; call(G.now3_5272, undefined, t260115, uint32_t(2)); }), Value(0.2), Value(0.8)}; call(G.st3_5129, undefined, t260114, uint32_t(3)); }) : Value(0.0)); double d_102242 = (0.012 * num(({ const Value t260116[] = {Value((num(t_102237) * 0.9))}; call(G.sin11_5227, undefined, t260116, uint32_t(1)); }))); double x_102243 = (0.3 - (0.05 * num(no_102240))); double e_102244 = (0.56 + (0.06 * num(yes_102241)));
(void)({ const Value t260117 = p_102236; ({ const Value t260118[] = {listed({listed({Value((x_102243 + 0.07)), Value((y_102239 - 0.055))}), listed({Value(e_102244), Value(((y_102239 - 0.05) + d_102242))}), listed({Value(e_102244), Value(((y_102239 - 0.025) + d_102242))}), listed({Value((x_102243 + 0.07)), Value((y_102239 - 0.03))})}), TX(17323), G.INK22_5224, Value(0.002)}; invoke(t260117, NM(584), SITE(170066), t260118, uint32_t(4)); }); });
{ double i_102245 = 1.0;
for (; (i_102245 < 12.0); (i_102245 = (i_102245 + 1.0))) {
(void)({ const Value t260120 = p_102236; ({ const Value t260121[] = {listed({listed({({ const Value t260122[] = {Value((x_102243 + 0.08)), Value(e_102244), Value((i_102245 / 12.0))}; call(G.mix39_5226, undefined, t260122, uint32_t(3)); }), Value((y_102239 - 0.03))}), listed({({ const Value t260123[] = {Value((x_102243 + 0.08)), Value(e_102244), Value((i_102245 / 12.0))}; call(G.mix39_5226, undefined, t260123, uint32_t(3)); }), Value(((y_102239 - 0.036) - (truthy(Jmod(i_102245, 2.0)) ? 0.0 : 0.006)))})}), TX(5210), Value(0.0014)}; invoke(t260120, NM(168), SITE(170067), t260121, uint32_t(3)); }); });
} }
(void)({ const Value t260124 = p_102236; ({ const Value t260125[] = {Value((e_102244 - 0.004)), Value(((y_102239 - 0.062) + d_102242)), Value(0.008), Value(0.042), TX(1644), G.INK22_5224, Value(0.001), Value(0.0014)}; invoke(t260124, NM(108), SITE(170068), t260125, uint32_t(8)); }); });
(void)({ double t260126 = (0.13 - (0.05 * num(no_102240))); f5788(p_102236, TX(4529), Value(t260126), Value((y_102239 - 0.02)), Value(0.06), 1.15, get(G.CUFF_5275, NM(1952), SITE(170069))); });
(void)({ const Value t260127 = p_102236; ({ const Value t260128[] = {Value(x_102243), Value(y_102239), Value(0.092), TX(17505), G.INK22_5224, Value(0.003)}; invoke(t260127, NM(94), SITE(170070), t260128, uint32_t(6)); }); });
(void)({ const Value t260129 = p_102236; ({ const Value t260130[] = {Value(x_102243), Value(y_102239), Value(0.07), TX(17506), TX(17507), Value(0.002)}; invoke(t260129, NM(94), SITE(170071), t260130, uint32_t(6)); }); });
(void)({ const Value t260131 = p_102236; ({ const Value t260132[] = {Value(x_102243), Value(y_102239), Value(0.02), TX(1644), G.INK22_5224, Value(0.002)}; invoke(t260131, NM(94), SITE(170072), t260132, uint32_t(6)); }); });
(void)({ const Value t260133 = p_102236; ({ const Value t260134[] = {listed({listed({Value(x_102243), Value(y_102239)}), listed({Value((x_102243 + (0.05 * num(({ const Value t260135[] = {Value((num(t_102237) * 0.2))}; call(G.cos10_5228, undefined, t260135, uint32_t(1)); }))))), Value((y_102239 + 0.05))})}), TX(1644), Value(0.009)}; invoke(t260133, NM(223), SITE(170073), t260134, uint32_t(3)); }); });
(void)({ const Value t260136 = p_102236; ({ const Value t260137[] = {TX(17508), Value(x_102243), Value((y_102239 - 0.05)), Value(0.03), TX(17243)}; invoke(t260136, NM(104), SITE(170074), t260137, uint32_t(5)); }); });
(void)({ Value t260140 = (truthy(yes_102241) ? TX(4561) : TX(198)); double t260141 = ({ double t260138 = (0.77 + (0.1 * num(no_102240))); (t260138 - (0.03 * num(yes_102241))); }); double t260142 = (((y_102239 - 0.05) + d_102242) - (0.04 * num(no_102240))); double t260143 = ((-0.05) + (0.1 * num(no_102240))); f5788(p_102236, t260140, Value(t260141), Value(t260142), Value(t260143), 1.05, ({ Obj* t260139 = object(2); copyInto(t260139, get(G.CUFF_5275, NM(2009), SITE(170075))); t260139->put(NM(96), Value((-1.0))); Value{t260139}; })); });
return undefined;
}
// function 165232
Value w19740(const Call& c) { Globals& G = *now_; (void)c;     Value p3_102326 = c[0]; 
(void)({ const Value t260369 = p3_102326; ({ const Value t260370[] = {Value(0.0), Value(0.0), Value(0.15), Value(0.035), TX(16838), G.INK22_5224, Value(0.003)}; invoke(t260369, NM(599), SITE(170176), t260370, uint32_t(7)); }); });
(void)({ const Value t260371 = p3_102326; ({ const Value t260372[] = {TX(17554), TX(16838), G.INK22_5224, Value(0.003)}; invoke(t260371, NM(768), SITE(170177), t260372, uint32_t(4)); }); });
(void)({ const Value t260373 = p3_102326; ({ const Value t260374[] = {Value((-0.084)), Value(0.008), Value(0.168), Value(0.024), TX(3578), Value(0.0)}; invoke(t260373, NM(108), SITE(170178), t260374, uint32_t(6)); }); });
return undefined;
}
// function 165572
Value w19813(const Call& c) { Globals& G = *now_; (void)c;     Value p_102549 = c[0]; Value w_102550 = c[1]; Value h4_102551 = c[2]; 
(void)({ const Value t260914[] = {p_102549, w_102550, h4_102551, TX(17631)}; call(G.speck2_5277, undefined, t260914, uint32_t(4)); });
(void)({ const Value t260915 = p_102549; ({ const Value t260916[] = {Value((-0.1)), Value((num(h4_102551) * 0.74)), add(w_102550, Value(0.2)), Value((num(h4_102551) * 0.13)), TX(17592), Value(0.0)}; invoke(t260915, NM(108), SITE(170439), t260916, uint32_t(6)); }); });
for (Walk t260917(listed({listed({Value(0.1), Value(0.2)}), listed({Value(0.23), Value(0.2)}), listed({Value(0.1), Value(0.46)}), listed({Value(0.23), Value(0.46)})})); t260917.next();) { const Value t260918 = listOf(t260917.now()); Value a2_102552 = element(t260918, 0.0); Value b_102553 = element(t260918, 1.0);
{
(void)({ const Value t260919 = p_102549; ({ const Value t260920[] = {a2_102552, Value((num(h4_102551) * num(b_102553))), Value(0.022), TX(17632), G.INK22_5224, Value(0.002)}; invoke(t260919, NM(94), SITE(170440), t260920, uint32_t(6)); }); });
(void)({ const Value t260921 = p_102549; ({ const Value t260922[] = {a2_102552, Value((num(h4_102551) * num(b_102553))), Value(0.015), TX(17633), Value(0.0)}; invoke(t260921, NM(94), SITE(170441), t260922, uint32_t(5)); }); });
}
}
return undefined;
}
// ask 167102
static Sleeper g20131(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;   
if (truthy(({ const Value t263312 = get(global(NM(31), SITE(172784)), NM(933), SITE(172785)); truthy(t263312) ? t263312 : get(self, NM(2610), SITE(172786)); }))) {
co_return undefined;
}
{ bool t263315 = false; Value t263314; try {
Value r_103235 = (co_await Wait{({ const Value t263316[] = {TX(4876), made(SHAPE(2794), {TX(4887)})}; call(global(NM(1190), SITE(172787)), undefined, t263316, uint32_t(2)); })});
if (!truthy(get(r_103235, NM(1197), SITE(172788)))) {
co_return undefined;
}
const Value t263318 = (co_await Wait{({ const Value t263317 = r_103235; invoke(t263317, NM(1198), SITE(172789), nullptr, uint32_t(0)); })}); needObject(t263318); Value v_103236 = get(t263318, NM(150), SITE(172790));
if (!truthy(v_103236)) {
co_return undefined;
}
if (equal(get(self, NM(150), SITE(172791)), null)) {
(void)({ const Value t263319 = v_103236; set(self, NM(150), t263319, SITE(172792)); t263319; });
} else {
if (!equal(v_103236, get(self, NM(150), SITE(172793)))) {
(void)({ const bool t263320 = true; set(self, NM(2610), Value(t263320), SITE(172794)); t263320; });
}
}
}
 catch (Thrown& t263313) { t263315 = true; t263314 = t263313.v; } if (t263315) { 
} }
co_return undefined;
}
Value w20131(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g20131(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 168202
Value w20266(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(({ const Value t264034 = ({ const Value t264033 = ({ const Value t264032 = get(get(G.S36_5332, NM(2314), SITE(173449)), NM(2888), SITE(173450)); !truthy(t264032) ? t264032 : Value(!truthy(get(G.tilt_5464, NM(81), SITE(173451)))); }); !truthy(t264033) ? t264033 : Value(!equal(get(G.tilt_5464, NM(499), SITE(173452)), TX(2682))); }); !truthy(t264034) ? t264034 : Value(!equal(get(G.tilt_5464, NM(499), SITE(173453)), TX(196))); }))) {
(void)call(G.tiltNow_5465, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// sky 168363
Value w20344(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t264516 = G.SKYSET_5499; ({ const Value t264517[] = {Value(function(w20345, "", 1, {}, 2))}; invoke(t264516, NM(276), SITE(173882), t264517, uint32_t(1)); }); });
}
// function 169002
Value w20487(const Call& c) { (void)c;   const Value c2_103578 = c.fn->held_()[0];   
return ({ const Value t265101 = c2_103578; invoke(t265101, NM(3904), SITE(174382), nullptr, uint32_t(0)); });
}
void endOf24() {}
extern const Place PLACES24[] = {{(const void*)f27, "townfolk.js:28 one"},
{(const void*)f156, "germanyview.js:10 timber"}, {(const void*)w156, "germanyview.js:10 timber"},
{(const void*)f244, "germanyland.js:85 long3"},
{(const void*)f279, "road.js:76 hold4"},
{(const void*)w289, "road.js:124 function"},
{(const void*)w310, "road.js:139 function"},
{(const void*)w410, "road.js:211 sky"},
{(const void*)f433, "roadcars.js:72 kindOf2"},
{(const void*)f637, "fauna.js:196 necks"},
{(const void*)f639, "fauna.js:196 on13"},
{(const void*)w646, "fauna.js:221 function"},
{(const void*)f679, "wildkin.js:79 face"},
{(const void*)f727, "stationroom.js:73 I2"}, {(const void*)w727, "stationroom.js:73 I2"},
{(const void*)w732, "stationroom.js:79 function"},
{(const void*)w758, "roadstop.js:20 function"},
{(const void*)g868, "stationlocal.js:59 function"}, {(const void*)w868, "stationlocal.js:59 function"},
{(const void*)w872, "stationlocal.js:60 function"},
{(const void*)w907, "stationlocal.js:80 function"},
{(const void*)w921, "stationlocal.js:92 function"},
{(const void*)w1001, "stationlocal.js:137 function"},
{(const void*)g1046, "stationlocal.js:171 function"}, {(const void*)w1046, "stationlocal.js:171 function"},
{(const void*)g1054, "stationwild.js:12 function"}, {(const void*)w1054, "stationwild.js:12 function"},
{(const void*)g1089, "stationwild.js:29 function"}, {(const void*)w1089, "stationwild.js:29 function"},
{(const void*)w1116, "stationwild.js:39 function"},
{(const void*)w1138, "stationwild.js:53 function"},
{(const void*)g1202, "stationrest.js:44 each"}, {(const void*)w1202, "stationrest.js:44 each"},
{(const void*)g1230, "stationrest.js:58 function"}, {(const void*)w1230, "stationrest.js:58 function"},
{(const void*)w1274, "stationrest.js:74 function"},
{(const void*)f1280, "stationmoonrest.js:13 O2"},
{(const void*)w1394, "stationmoon.js:31 function"},
{(const void*)w1511, "carpipes.js:24 function"},
{(const void*)w1552, "carart.js:1235 closePath"},
{(const void*)f1589, "carart.js:1338 pen7"},
{(const void*)w1612, "carart.js:1377 function"},
{(const void*)w1627, "carart.js:1411 function"},
{(const void*)w1766, "roadcut.js:46 function"},
{(const void*)w1791, "roadpaint.js:17 function"},
{(const void*)w1816, "roadpaint.js:48 function"},
{(const void*)w2006, "roadview.js:423 function"},
{(const void*)w2009, "roadview.js:429 function"},
{(const void*)f2019, "roadview.js:440 done2"}, {(const void*)w2019, "roadview.js:440 done2"},
{(const void*)w2022, "roadview.js:446 function"},
{(const void*)f2153, "roadview.js:156 turn5"}, {(const void*)w2153, "roadview.js:156 turn5"},
{(const void*)f2359, "nevadaview.js:130 free4"},
{(const void*)w2399, "nevadaland.js:59 function"},
{(const void*)f2425, "nevadaland.js:124 skyline2"},
{(const void*)f2544, "africalittles.js:106 Q"}, {(const void*)w2544, "africalittles.js:106 Q"},
{(const void*)f2791, "africaplaces.js:102 street3"},
{(const void*)w2857, "floridaview.js:331 function"},
{(const void*)f2912, "floridacity.js:38 lobby"},
{(const void*)f2938, "moonlock.js:77 lockSounds"}, {(const void*)w2938, "moonlock.js:77 lockSounds"},
{(const void*)f2946, "moontown.js:138 id"},
{(const void*)w2953, "moontown.js:142 tree"},
{(const void*)f2975, "mooncity.js:45 frame"},
{(const void*)w3055, "mooncity.js:129 function"},
{(const void*)f3083, "mooncity.js:177 isles"},
{(const void*)f3115, "mooncity.js:203 pave"},
{(const void*)f3205, "moonlockview.js:95 G15"},
{(const void*)w3291, "dreamview.js:181 function"},
{(const void*)f3342, "japantokyo.js:51 r"}, {(const void*)w3342, "japantokyo.js:51 r"},
{(const void*)w3374, "japantokyo.js:124 function"},
{(const void*)f3418, "japantokyo.js:176 back4"}, {(const void*)w3418, "japantokyo.js:176 back4"},
{(const void*)f3503, "japansights.js:55 nakamise"}, {(const void*)w3503, "japansights.js:55 nakamise"},
{(const void*)w3574, "mould.js:16 function"},
{(const void*)w3686, "bridges.js:42 function"},
{(const void*)f3705, "fans.js:33 arm3"},
{(const void*)f3720, "sites.js:311 skin2"},
{(const void*)w3743, "sites.js:329 function"},
{(const void*)w3770, "mend.js:14 function"},
{(const void*)f3837, "form3.js:83 ears"},
{(const void*)f3856, "form3.js:131 hw"},
{(const void*)f3957, "houses.js:31 street7"},
{(const void*)f4059, "meet.js:80 barrier"}, {(const void*)w4059, "meet.js:80 barrier"},
{(const void*)f4073, "meet.js:102 steam2"}, {(const void*)w4073, "meet.js:102 steam2"},
{(const void*)f4083, "meet.js:118 helper"}, {(const void*)w4083, "meet.js:118 helper"},
{(const void*)f4093, "lines.js:6 relit"},
{(const void*)f4129, "tokyo.js:42 O2"},
{(const void*)w4139, "cliffs.js:9 function"},
{(const void*)f4190, "skin.js:20 bare6"},
{(const void*)f4259, "solid.js:39 bare6"},
{(const void*)w4317, "solid.js:72 function"},
{(const void*)w4343, "solid.js:91 function"},
{(const void*)f4353, "solid.js:106 ink"},
{(const void*)w4373, "solid.js:126 function"},
{(const void*)w4400, "traffic.js:43 plate4"},
{(const void*)f4480, "moonview.js:27 moonFolk"},
{(const void*)w4617, "builder.js:23 function"},
{(const void*)w4619, "builder.js:25 function"},
{(const void*)w4622, "builder.js:28 function"},
{(const void*)w4903, "career.js:683 function"},
{(const void*)w4975, "career.js:860 function"},
{(const void*)w5073, "shoprudy.js:39 function"},
{(const void*)w5091, "shoprudy.js:53 function"},
{(const void*)w5176, "shopollie.js:67 function"},
{(const void*)w5309, "shophome.js:63 function"},
{(const void*)w5393, "shopshed.js:145 function"},
{(const void*)w5440, "shopshed.js:219 fx"},
{(const void*)w5492, "shopshed.js:269 view"},
{(const void*)w5497, "shopshed.js:272 function"},
{(const void*)f5500, "shopshed.js:275 ditched"}, {(const void*)w5500, "shopshed.js:275 ditched"},
{(const void*)w5528, "shopshed.js:301 function"},
{(const void*)f5657, "shoplines.js:39 choose2"},
{(const void*)f5755, "shopbig.js:54 y"},
{(const void*)f5869, "main.js:459 bare5"},
{(const void*)w6080, "draw.js:148 there"},
{(const void*)w6189, "dials2.js:103 function"},
{(const void*)w6314, "dials2.js:419 function"},
{(const void*)w6358, "dials.js:70 function"},
{(const void*)w6366, "dials.js:81 hand"},
{(const void*)w6374, "dials.js:105 lamp"},
{(const void*)w6375, "dials.js:107 small"},
{(const void*)w6423, "dials.js:232 back"},
{(const void*)w6449, "dials.js:282 live"},
{(const void*)w6494, "dials.js:360 cell"},
{(const void*)w6515, "dials.js:375 function"},
{(const void*)w6541, "dials.js:404 pos"},
{(const void*)w6584, "flow.js:5 frac"},
{(const void*)w6635, "form.js:40 ellipse"},
{(const void*)w6676, "water.js:84 function"},
{(const void*)w6690, "germanyview.js:6 box"},
{(const void*)w6840, "alpsview.js:41 refuge"},
{(const void*)w6990, "germanysights.js:112 boathouses"},
{(const void*)w7033, "germanyland.js:18 rhine"},
{(const void*)w7052, "germanyland.js:47 slew"},
{(const void*)w7072, "germanyland.js:68 has"},
{(const void*)w7104, "germanyregions.js:7 winter"},
{(const void*)w7131, "germanylittles.js:8 table"},
{(const void*)w7149, "germanylittles.js:43 fruitstall"},
{(const void*)w7172, "germanylittles.js:87 fleamarket"},
{(const void*)w7334, "roadfast.js:66 plan"},
{(const void*)w7341, "roadfast.js:77 function"},
{(const void*)w7343, "roadfast.js:77 function"},
{(const void*)w7369, "roadclose.js:48 function"},
{(const void*)w7470, "roadhand.js:88 hits"},
{(const void*)w7488, "traffic.js:24 function"},
{(const void*)w7532, "figure.js:14 pocket"},
{(const void*)w7566, "figure.js:49 lotus"},
{(const void*)w7580, "figure.js:63 trumpet"},
{(const void*)w7649, "figure.js:133 trundle"},
{(const void*)w7705, "roadbeasts.js:31 dome"},
{(const void*)w7770, "roadyard.js:15 slope"},
{(const void*)w7787, "moonsuit.js:6 q"},
{(const void*)w7933, "stationlocal.js:35 function"},
{(const void*)w7942, "stationwild.js:5 group2"},
{(const void*)w8030, "stationplays.js:106 function"},
{(const void*)w8174, "stationlife.js:171 function"},
{(const void*)w8196, "stationlife.js:189 covered"},
{(const void*)w8316, "roadsky.js:51 draw"},
{(const void*)w8348, "roadherd.js:37 herd"},
{(const void*)w8496, "shopthings.js:1 boxjack"},
{(const void*)w8561, "roadage.js:53 function"},
{(const void*)w8637, "roadage.js:154 gaps"},
{(const void*)w8662, "cloudpaint.js:82 cas"},
{(const void*)w8842, "wild.js:131 tick"},
{(const void*)w8876, "weatherview.js:57 held"},
{(const void*)w9089, "outside.js:10 function"},
{(const void*)w9094, "roadcut.js:9 soilOf2"},
{(const void*)w9131, "light.js:10 mixc"},
{(const void*)f9200, "roadview.js:87 seen2"},
{(const void*)f9208, "roadview.js:103 at14"},
{(const void*)w9251, "alpssights.js:10 cypress"},
{(const void*)w9287, "alpssights.js:65 function"},
{(const void*)w9338, "alpsvillage.js:26 function"},
{(const void*)w9638, "nevadaview.js:268 coyote"},
{(const void*)w9711, "nevadaland.js:26 group5"},
{(const void*)w9782, "nevadaregions.js:47 function"},
{(const void*)w9821, "nevadasights.js:12 rooted"},
{(const void*)w9826, "nevadasights.js:19 shade3"},
{(const void*)w9837, "nevadasights.js:29 function"},
{(const void*)w10072, "nevadalittles.js:142 orecarts"},
{(const void*)w10081, "nevadalittles.js:155 ranger"},
{(const void*)w10129, "nevadacity.js:47 irontower"},
{(const void*)w10259, "africahouses.js:10 spot"},
{(const void*)w10261, "africahouses.js:34 smoke2"},
{(const void*)w10286, "africalittles.js:33 each"},
{(const void*)w10310, "africalittles.js:46 function"},
{(const void*)w10349, "africalittles.js:76 function"},
{(const void*)f10447, "africaview.js:70 q2"},
{(const void*)w10465, "africaview.js:160 function"},
{(const void*)w10467, "africaview.js:161 function"},
{(const void*)f10471, "africaview.js:164 under10"},
{(const void*)w10549, "africamarket.js:40 function"},
{(const void*)w10612, "asiaview.js:52 function"},
{(const void*)w10618, "asiaview.js:53 banyan"},
{(const void*)w10684, "asiaview.js:300 function"},
{(const void*)w10751, "asiaplaces.js:18 toddy"},
{(const void*)w10755, "asiaplaces.js:23 function"},
{(const void*)w10813, "asiaplaces.js:201 function"},
{(const void*)w10924, "africaplaces.js:162 function"},
{(const void*)w10931, "africaplaces.js:172 coralruins"},
{(const void*)w10964, "africaplaces.js:213 carpets"},
{(const void*)w11080, "asiabazaar.js:34 lorry"},
{(const void*)w11158, "asia.js:120 function"},
{(const void*)w11182, "floridaview.js:25 mangrove"},
{(const void*)w11375, "floridaplaces.js:25 bayway"},
{(const void*)w11497, "floridaplaces.js:240 function"},
{(const void*)w11502, "floridaplaces.js:251 S0"},
{(const void*)w11584, "florida.js:16 glades"},
{(const void*)w11615, "florida.js:76 function"},
{(const void*)w11899, "mooncity.js:242 a"},
{(const void*)f11934, "moonlockview.js:28 r"},
{(const void*)f11945, "moonlockview.js:73 p"}, {(const void*)w11945, "moonlockview.js:73 p"},
{(const void*)w11973, "moonsights.js:16 function"},
{(const void*)w12073, "dreamview.js:128 pts"},
{(const void*)w12100, "dreamview.js:194 B7"},
{(const void*)w12119, "japankit.js:11 span4"},
{(const void*)w12145, "japankit.js:44 windows2"},
{(const void*)w12217, "japantokyo.js:26 tex"},
{(const void*)w12248, "japantokyo.js:160 townhouse2"},
{(const void*)w12388, "japanlittles.js:31 diamond"},
{(const void*)w12412, "japanlittles.js:62 function"},
{(const void*)w12459, "japanlittles.js:109 rickshaw"},
{(const void*)w12476, "japanlittles.js:126 function"},
{(const void*)w12611, "stamps.js:28 function"},
{(const void*)w12652, "rails.js:19 function"},
{(const void*)f12687, "rails.js:77 panes5"},
{(const void*)w12694, "portal.js:8 wing"},
{(const void*)w12728, "sites.js:40 wheels"},
{(const void*)w12787, "sites.js:125 conc"},
{(const void*)w13036, "moon.js:100 function"},
{(const void*)f13147, "moon.js:155 at14"}, {(const void*)w13147, "moon.js:155 at14"},
{(const void*)w13212, "form3.js:7 area4"},
{(const void*)w13228, "form3.js:82 convex"},
{(const void*)w13507, "scene.js:151 o"},
{(const void*)f13513, "scene.js:160 w"},
{(const void*)w13697, "traffic.js:14 sec"},
{(const void*)w13747, "traffic.js:136 back"},
{(const void*)w13883, "traffic.js:371 back"},
{(const void*)w13888, "traffic.js:391 function"},
{(const void*)w13955, "traffic.js:500 nose"},
{(const void*)w13999, "traffic.js:588 strip2"},
{(const void*)w14097, "eight.js:104 rear"},
{(const void*)w14166, "young.js:13 function"},
{(const void*)w14223, "young.js:417 bonnet"},
{(const void*)w14245, "young.js:596 draw"},
{(const void*)w14252, "young.js:650 rear"},
{(const void*)w14361, "icons.js:56 rear"},
{(const void*)w14630, "out.js:17 function"},
{(const void*)w14758, "moonview.js:7 constructor"},
{(const void*)w14805, "folk.js:7 drop"},
{(const void*)w14819, "gl.js:50 VS"},
{(const void*)w14847, "others.js:45 r"},
{(const void*)w14953, "view.js:107 bars"},
{(const void*)w14975, "clocks.js:7 css5"},
{(const void*)w14977, "clocks.js:15 v"},
{(const void*)w15068, "clocks.js:284 lone"},
{(const void*)w15108, "room.js:36 function"},
{(const void*)w15140, "young.js:27 door"},
{(const void*)w15215, "cars2.js:52 door"},
{(const void*)w15357, "scene.js:250 function"},
{(const void*)w15416, "scene.js:481 canopy"},
{(const void*)f15424, "scene.js:528 gone2"},
{(const void*)w15466, "scene.js:655 function"},
{(const void*)w15509, "crash.js:120 blaze"},
{(const void*)w15534, "ride.js:33 floor"},
{(const void*)w15556, "strip.js:12 X"},
{(const void*)w15565, "strip.js:22 function"},
{(const void*)w15654, "garage.js:43 car"},
{(const void*)w15690, "ground.js:35 at10"},
{(const void*)g15792, "crowd.js:280 sound"}, {(const void*)w15792, "crowd.js:280 sound"},
{(const void*)w15827, "surroundlife.js:27 function"},
{(const void*)w15851, "surroundlife.js:52 function"},
{(const void*)w15951, "surroundlife.js:158 function"},
{(const void*)w15991, "surroundlife.js:199 function"},
{(const void*)w16222, "surround.js:241 old3"},
{(const void*)w16273, "station.js:47 credits"},
{(const void*)w16438, "announcer.js:69 function"},
{(const void*)w16545, "stage.js:155 function"},
{(const void*)w16549, "stage.js:163 clock"},
{(const void*)w16574, "venue.js:45 lie"},
{(const void*)w16577, "venue.js:50 open"},
{(const void*)f16643, "venue.js:144 tone3"}, {(const void*)w16643, "venue.js:144 tone3"},
{(const void*)w16789, "tour.js:180 wedge2"},
{(const void*)w16805, "tilt.js:17 step"},
{(const void*)w16809, "hello.js:16 constructor"},
{(const void*)w16831, "pad.js:31 function"},
{(const void*)w16841, "pad.js:43 function"},
{(const void*)w16859, "rumble.js:12 still"},
{(const void*)w16864, "rumble.js:28 step"},
{(const void*)w17172, "career.js:108 grown"},
{(const void*)w17194, "career.js:193 wearOf"},
{(const void*)w17245, "career.js:286 function"},
{(const void*)w17360, "career.js:474 ok"},
{(const void*)w17395, "career.js:531 order"},
{(const void*)w17451, "career.js:595 no"},
{(const void*)w17520, "career.js:887 briefing"},
{(const void*)w17555, "career.js:922 pits"},
{(const void*)w17564, "career.js:938 function"},
{(const void*)w17612, "career.js:957 function"},
{(const void*)w17754, "shoprudy.js:61 function"},
{(const void*)w17842, "shopmarta.js:45 function"},
{(const void*)w17883, "shopollie.js:1 host"},
{(const void*)w18090, "shophome.js:1 weeks"},
{(const void*)w18182, "shophome.js:39 function"},
{(const void*)w18246, "shophome.js:132 at"},
{(const void*)w18540, "shoplife.js:43 at"},
{(const void*)w18694, "shop.js:55 frame"},
{(const void*)w18821, "shopdeal.js:38 function"},
{(const void*)w18852, "shopdeal.js:81 away"},
{(const void*)w18860, "shopdeal.js:105 haggle"},
{(const void*)w18880, "shopbig.js:57 function"},
{(const void*)w18990, "firstplaces.js:117 sign"},
{(const void*)w19031, "firstevening.js:29 curve4"},
{(const void*)w19051, "firstevening.js:55 label"},
{(const void*)w19079, "firstevening.js:129 function"},
{(const void*)f19113, "firstevening.js:174 rag"},
{(const void*)w19148, "tin.js:16 function"},
{(const void*)w19166, "tin.js:54 wall"},
{(const void*)w19302, "weekcard.js:88 live"},
{(const void*)w19366, "weekcard.js:128 live"},
{(const void*)w19427, "weekcard.js:168 function"},
{(const void*)w19653, "storyart.js:126 dawn"},
{(const void*)w19655, "storyart.js:126 there"},
{(const void*)w19667, "storyart.js:131 function"},
{(const void*)w19715, "storyart.js:163 live"},
{(const void*)w19740, "storyart.js:172 function"},
{(const void*)w19813, "storyart.js:197 function"},
{(const void*)g20131, "main.js:82 ask"}, {(const void*)w20131, "main.js:82 ask"},
{(const void*)w20266, "main.js:296 function"},
{(const void*)w20344, "main.js:359 sky"},
{(const void*)w20487, "main.js:452 function"},
{(const void*)endOf24, nullptr}};
extern const size_t PLACED24 = sizeof PLACES24 / sizeof(Place);
