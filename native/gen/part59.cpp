#include "game.hpp"
// done 7628
Value f31() { Globals& G = *now_; 
if (!truthy(G.c_204)) {
return Value(0.0);
}
if (equal(get(G.c_204, NM(75), SITE(186)), Value(true))) {
{
(void)(G.n_211 = ({ const Value t260 = global(NM(83), SITE(187)); ({ const Value t261[] = {G.c_204}; invoke(t260, NM(85), SITE(188), t261, uint32_t(1)); }); }));
(void)(G.c_204 = null);
return G.n_211;
}
}
(void)call(G.flush_229, undefined, nullptr, uint32_t(0));
for (Walk t262(G.NAMES_203); t262.next();) { Value k_6359 = t262.now();
(void)eraseAt(G.c_204, k_6359);
}
(void)(G.c_204 = null);
return G.n_211;
}
// box 8635
Value w145(const Call& c) { (void)c;   const Value S37_6525 = c.fn->held_()[0]; const Value y_6529 = c.fn->held_()[1]; const Value tint4_6520 = c.fn->held_()[2]; const Value o_6526 = c.fn->held_()[3]; const Value area5_6523 = c.fn->held_()[4];   
return ({ Value t1213 = add(element(S37_6525, 0.0), Value(0.12)); double t1214 = (num(y_6529) - 0.06); f62(t1213, Value(t1214), 0.42, 0.34, ({ const Value t1211[] = {({ const Value t1212 = get(o_6526, NM(159), SITE(657)); truthy(t1212) ? t1212 : TX(163); })}; call(tint4_6520, undefined, t1211, uint32_t(1)); }), undefined, area5_6523); });
}
// make2 9618
Value f210(Value name_7003, Value sh2_7004, double s2_7005) { Globals& G = *now_; 
Value kind3_7006 = element(G.KIND_330, name_7003); Value out7_7007 = made(SHAPE(19), {Value(array()), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), Value(array()), Value(array())});
if (!truthy(kind3_7006)) {
return null;
}
Value all6_7008 = ({ const Value t1944 = get(sh2_7004, NM(355), SITE(1204)); truthy(t1944) ? t1944 : listed({sh2_7004}); }); Value low9_7009 = (truthy(get(sh2_7004, NM(356), SITE(1206))) ? element(({ const Value t1945[] = {listed({get(sh2_7004, NM(356), SITE(1205))})}; call(G.box_334, undefined, t1945, uint32_t(1)); }), 3.0) : Value(((equal(name_7003, TX(236)) || equal(kind3_7006, TX(237))) ? 0.0 : 0.1))); Value leafy_7011 = (equal(lengthOf(all6_7008, SITE(1208)), Value(1.0)) ? all6_7008 : ({ const Value t1946 = all6_7008; ({ const Value t1947[] = {Value(function(w212, "", 1, {kind3_7006, sh2_7004, all6_7008, name_7003}, 2))}; invoke(t1946, NM(4), SITE(1207), t1947, uint32_t(1)); }); })); Value wood4_7012 = (less(lengthOf(all6_7008, SITE(1210)), Value(1.0), 1) ? ({ const Value t1948 = all6_7008; ({ const Value t1949[] = {Value(function(w213, "", 1, {sh2_7004, all6_7008, name_7003, kind3_7006}, 2))}; invoke(t1948, NM(4), SITE(1209), t1949, uint32_t(1)); }); }) : Value(array()));
if (!truthy(lengthOf(leafy_7011, SITE(1211)))) {
return null;
}
const Value t1951 = listOf(({ const Value t1950[] = {leafy_7011}; call(G.box_334, undefined, t1950, uint32_t(1)); })); Value x02_7013 = element(t1951, 0.0); Value x12_7014 = element(t1951, 1.0); Box* y02_7015 = box(element(t1951, 2.0)); Value y12_7016 = element(t1951, 3.0);
if (!truthy(get(sh2_7004, NM(355), SITE(1212)))) {
(void)(y02_7015->v = Value(Jmax(num(y02_7015->v), num(low9_7009))));
}
double W6_7017 = (num(x12_7014) - num(x02_7013)); double H5_7018 = (num(y12_7016) - num(y02_7015->v));
if (equal(kind3_7006, TX(238))) {
{
double r_7038 = (Jmin(W6_7017, (H5_7018 * 1.3)) * ((equal(name_7003, TX(236)) || equal(name_7003, TX(239))) ? 0.17 : 0.135)); double G14_7039 = (r_7038 * 1.55);
double i_7040 = 0.0;
{ Value gy_7041 = add(y02_7015->v, Value((r_7038 * 0.5)));
for (; less(gy_7041, y12_7016, 0); (void)(gy_7041 = add(gy_7041, Value((G14_7039 * 0.8))))) {
{ Value gx_7042 = ({ Value t1954 = add(x02_7013, Value((r_7038 * 0.4))); add(t1954, Value(((double(i32(i_7040) & i32(1.0)) * G14_7039) * 0.5))); });
for (; less(gx_7042, x12_7014, 0); (void)(gx_7042 = add(gx_7042, Value(G14_7039)))) {
{
(i_7040 = (i_7040 + 1.0));
Value cx_7043 = ({ Value t1955 = gx_7042; add(t1955, Value((((num(f216(Value(i_7040), 1.0, s2_7005)) - 0.5) * G14_7039) * 1.15))); }); Value cy_7044 = ({ Value t1956 = gy_7041; add(t1956, Value((((num(f216(Value(i_7040), 2.0, s2_7005)) - 0.5) * G14_7039) * 1.2))); });
if ((!truthy(f214(cx_7043, cy_7044, y02_7015, leafy_7011)) || less(f216(Value(i_7040), 3.0, s2_7005), Value(0.2), 0))) {
continue;
}
double R3_7045 = (r_7038 * (0.55 + (0.85 * num(f216(Value(i_7040), 4.0, s2_7005))))); double up6_7046 = ((num(cy_7044) - num(y02_7015->v)) / H5_7018);
if (truthy(({ const Value t1957 = f214(cx_7043, Value((num(cy_7044) - (R3_7045 * 0.5))), y02_7015, leafy_7011); !truthy(t1957) ? t1957 : Value(less(f216(Value(i_7040), 5.0, s2_7005), Value((1.05 - (0.5 * up6_7046))), 0)); }))) {
{
Value l_7047 = Value(array()); double tilt2_7048 = ((num(f216(Value(i_7040), 8.0, s2_7005)) - 0.5) * 0.5); double A3_7049 = (1.08 + (0.16 * num(f216(Value(i_7040), 7.0, s2_7005)))); double B8_7050 = (0.84 - (0.22 * num(f216(Value(i_7040), 9.0, s2_7005))));
{ double e_7051 = 0.0;
for (; (e_7051 <= 5.0); (e_7051 = (e_7051 + 1.0))) {
{
double a2_7052 = (M_PI * (A3_7049 + ((B8_7050 * e_7051) / 5.0)));
(void)({ const Value t1959 = l_7047; ({ const Value t1960[] = {listed({add(cx_7043, Value((std::cos(a2_7052) * R3_7045))), add(add(cy_7044, Value(((std::sin(a2_7052) * R3_7045) * 0.74))), Value(((std::cos(a2_7052) * R3_7045) * tilt2_7048)))})}; invoke(t1959, NM(5), SITE(1213), t1960, uint32_t(1)); }); });
}
} }
{ double e_7053 = 4.0;
for (; (e_7053 > 0.0); (e_7053 = (e_7053 - 1.0))) {
{
double a2_7054 = (M_PI * (A3_7049 + ((B8_7050 * e_7053) / 5.0))); Value v_7055 = ({ Value t1963 = listed({Value(0.5), Value(0.38), Value(0.56), Value(0.4)}); element(t1963, double(i32(({ double t1962 = e_7053; (t1962 + i_7040); })) & i32(3.0))); });
(void)({ const Value t1964 = l_7047; ({ const Value t1965[] = {listed({add(cx_7043, Value(((std::cos(a2_7054) * R3_7045) * 0.9))), add(add(cy_7044, Value(((std::sin(a2_7054) * R3_7045) * num(v_7055)))), Value(((std::cos(a2_7054) * R3_7045) * tilt2_7048)))})}; invoke(t1964, NM(5), SITE(1214), t1965, uint32_t(1)); }); });
}
} }
(void)({ const Value t1966 = get(out7_7007, NM(79), SITE(1215)); ({ const Value t1967[] = {f217(cx_7043, cy_7044, l_7047, y02_7015, leafy_7011)}; invoke(t1966, NM(5), SITE(1216), t1967, uint32_t(1)); }); });
}
}
for (Walk t1968(listed({Value(0.0), Value(1.0)})); t1968.next();) { Value o_7056 = t1968.now();
{
double d_7057 = (truthy(o_7056) ? 1.0 : (-1.0)); Value side7_7058 = ({ const Value t1969[] = {Value((0.5 + ((d_7057 * (num(cx_7043) - (num(add(x02_7013, x12_7014)) / 2.0))) / W6_7017)))}; call(G.clamp_24, undefined, t1969, uint32_t(1)); });
if (({ Value t1970 = f216(Value(i_7040), 6.0, s2_7005); less(t1970, Value(((0.16 + (0.5 * up6_7046)) + (0.42 * num(side7_7058)))), 1); })) {
continue;
}
Value l_7059 = Value(array()); double m3_7060 = (M_PI * (0.5 - (d_7057 * 0.13)));
{ double e_7061 = 0.0;
for (; (e_7061 <= 5.0); (e_7061 = (e_7061 + 1.0))) {
{
double a2_7062 = (m3_7060 + (((e_7061 / 5.0) - 0.5) * 2.1));
(void)({ const Value t1972 = l_7059; ({ const Value t1973[] = {listed({add(cx_7043, Value(((std::cos(a2_7062) * R3_7045) * (truthy(double(i32(e_7061) & i32(1.0))) ? 1.02 : 0.86)))), add(cy_7044, Value(((std::sin(a2_7062) * R3_7045) * (truthy(double(i32(e_7061) & i32(1.0))) ? 0.84 : 0.7))))})}; invoke(t1972, NM(5), SITE(1217), t1973, uint32_t(1)); }); });
}
} }
{ double e_7063 = 4.0;
for (; (e_7063 > 0.0); (e_7063 = (e_7063 - 1.0))) {
{
double a2_7064 = (m3_7060 + (((e_7063 / 5.0) - 0.5) * 2.1));
(void)({ const Value t1975 = l_7059; ({ const Value t1976[] = {listed({add(cx_7043, Value(((std::cos(a2_7064) * R3_7045) * 0.6))), add(cy_7044, Value(((std::sin(a2_7064) * R3_7045) * (truthy(double(i32(e_7063) & i32(1.0))) ? 0.34 : 0.44))))})}; invoke(t1975, NM(5), SITE(1218), t1976, uint32_t(1)); }); });
}
} }
(void)({ const Value t1977 = element(get(out7_7007, NM(351), SITE(1219)), o_7056); ({ const Value t1978[] = {f217(cx_7043, cy_7044, l_7059, y02_7015, leafy_7011)}; invoke(t1977, NM(5), SITE(1220), t1978, uint32_t(1)); }); });
}
}
{ double e_7065 = 0.0;
for (; (e_7065 < 2.0); (e_7065 = (e_7065 + 1.0))) {
{
double a2_7066 = ({ Value t1981 = ({ double t1980 = i_7040; f216(Value(t1980), (10.0 + e_7065), s2_7005); }); (num(t1981) * G.TAU7_329); }); Value x_7067 = add(cx_7043, Value(((std::cos(a2_7066) * R3_7045) * 1.05))); Value y_7068 = add(cy_7044, Value(((std::sin(a2_7066) * R3_7045) * 0.8))); double q2_7069 = (r_7038 * (0.15 + (0.08 * num(({ double t1982 = i_7040; f216(Value(t1982), (14.0 + e_7065), s2_7005); }))))); double t_7070 = (num(({ double t1983 = i_7040; f216(Value(t1983), (17.0 + e_7065), s2_7005); })) * 3.0);
if (!truthy(f214(x_7067, y_7068, y02_7015, leafy_7011))) {
continue;
}
Value l_7071 = listed({listed({Value((num(x_7067) - (std::cos(t_7070) * q2_7069))), Value((num(y_7068) - (std::sin(t_7070) * q2_7069)))}), listed({add(x_7067, Value(((std::sin(t_7070) * q2_7069) * 0.5))), Value((num(y_7068) - ((std::cos(t_7070) * q2_7069) * 0.5)))}), listed({add(x_7067, Value((std::cos(t_7070) * q2_7069))), add(y_7068, Value(((std::sin(t_7070) * q2_7069) * 1.3)))})});
if (({ double t1985 = ((num(y_7068) - num(y02_7015->v)) / H5_7018); (t1985 > (0.3 + (0.4 * num(({ double t1984 = i_7040; f216(Value(t1984), (20.0 + e_7065), s2_7005); }))))); })) {
for (Walk t1986(listed({Value(0.0), Value(1.0)})); t1986.next();) { Value o_7072 = t1986.now();
{
if (less(({ const Value t1987[] = {Value((0.5 + (({ double t1988 = (truthy(o_7072) ? 1.0 : (-1.0)); (t1988 * (num(x_7067) - (num(add(x02_7013, x12_7014)) / 2.0))); }) / W6_7017)))}; call(G.clamp_24, undefined, t1987, uint32_t(1)); }), Value(0.35), 1)) {
(void)({ const Value t1989 = element(get(out7_7007, NM(352), SITE(1221)), o_7072); ({ const Value t1990[] = {l_7071}; invoke(t1989, NM(5), SITE(1222), t1990, uint32_t(1)); }); });
}
}
}
} else {
(void)({ const Value t1991 = get(out7_7007, NM(79), SITE(1223)); ({ const Value t1992[] = {l_7071}; invoke(t1991, NM(5), SITE(1224), t1992, uint32_t(1)); }); });
}
}
} }
}
} }
} }
(void)({ const Value t1993 = leafy_7011; ({ const Value t1994[] = {Value(function(w219, "", 2, {Value(r_7038), Value(reinterpret_cast<uint64_t>(y02_7015), 0), Value(H5_7018), wood4_7012, out7_7007, Value(s2_7005), leafy_7011}, 2))}; invoke(t1993, NM(12), SITE(1225), t1994, uint32_t(1)); }); });
}
} else {
if (equal(kind3_7006, TX(240))) {
{
double n3_7096 = ((H5_7018 > 0.7) ? 9.0 : 6.0);
{ double i_7097 = 0.0;
for (; (i_7097 < n3_7096); (i_7097 = (i_7097 + 1.0))) {
{
Value y_7098 = ({ Value t1997 = y02_7015->v; add(t1997, Value((H5_7018 * (0.04 + ((0.88 * ({ double t1996 = i_7097; (t1996 + (0.35 * num(f216(Value(i_7097), 1.0, s2_7005)))); })) / n3_7096))))); }); Value g_7099 = ({ const Value t1998[] = {leafy_7011, y_7098, Value(1.0)}; call(G.span2_335, undefined, t1998, uint32_t(3)); });
if (!truthy(g_7099)) {
continue;
}
const Value t1999 = listOf(g_7099); Value a2_7100 = element(t1999, 0.0); Value b_7101 = element(t1999, 1.0); double w_7102 = (num(b_7101) - num(a2_7100)); double mid6_7103 = (num(add(a2_7100, b_7101)) / 2.0); double d_7104 = ((H5_7018 / n3_7096) * 0.5);
if ((w_7102 < 0.03)) {
continue;
}
double k_7105 = double(i32(Jmax(4.0, Jround((w_7102 / 0.035)))) | i32(1.0)); Value l_7106 = Value(array());
{ double e_7107 = 0.0;
for (; (e_7107 <= k_7105); (e_7107 = (e_7107 + 1.0))) {
{
double u_7108 = (e_7107 / k_7105);
(void)({ const Value t2001 = l_7106; ({ const Value t2002[] = {listed({({ const Value t2003[] = {a2_7100, b_7101, Value((0.05 + (0.9 * u_7108)))}; call(G.mix_25, undefined, t2003, uint32_t(3)); }), add(add(y_7098, Value(((d_7104 * 0.5) * std::sin((M_PI * u_7108))))), Value((d_7104 * 0.1)))})}; invoke(t2001, NM(5), SITE(1226), t2002, uint32_t(1)); }); });
}
} }
{ double e_7109 = k_7105;
for (; (e_7109 >= 0.0); (e_7109 = (e_7109 - 1.0))) {
{
double u_7110 = (e_7109 / k_7105);
(void)({ const Value t2005 = l_7106; ({ const Value t2006[] = {listed({({ const Value t2007[] = {a2_7100, b_7101, Value((0.05 + (0.9 * u_7110)))}; call(G.mix_25, undefined, t2007, uint32_t(3)); }), Value(({ Value t2010 = add(y_7098, Value(((d_7104 * 0.5) * std::sin((M_PI * u_7110))))); (num(t2010) - ({ double t2009 = (d_7104 * (truthy(double(i32(e_7109) & i32(1.0))) ? 0.95 : 0.3)); (t2009 * (0.7 + (0.5 * num(f216(Value(({ double t2008 = (i_7097 * 20.0); (t2008 + e_7109); })), 2.0, s2_7005))))); })); }))})}; invoke(t2005, NM(5), SITE(1227), t2006, uint32_t(1)); }); });
}
} }
(void)({ const Value t2011 = get(out7_7007, NM(79), SITE(1228)); ({ const Value t2012[] = {({ const Value t2013 = l_7106; ({ const Value t2014[] = {Value(function(w222, "", 1, {Value(mid6_7103), Value(reinterpret_cast<uint64_t>(y02_7015), 0), leafy_7011}, 2))}; invoke(t2013, NM(41), SITE(1229), t2014, uint32_t(1)); }); })}; invoke(t2011, NM(5), SITE(1230), t2012, uint32_t(1)); }); });
for (Walk t2015(listed({Value(0.0), Value(1.0)})); t2015.next();) { Value o_7112 = t2015.now();
{
double D9_7113 = (truthy(o_7112) ? 1.0 : (-1.0)); Value E2_7114 = (truthy(o_7112) ? b_7101 : a2_7100);
{ double e_7115 = 0.0;
for (; (e_7115 < 3.0); (e_7115 = (e_7115 + 1.0))) {
{
double u_7116 = ({ double t2018 = (0.1 + (0.3 * e_7115)); (t2018 + (0.12 * num(f216(Value(({ double t2017 = (i_7097 * 9.0); (t2017 + e_7115); })), 3.0, s2_7005)))); }); Value x_7117 = ({ const Value t2019[] = {E2_7114, Value(mid6_7103), Value(u_7116)}; call(G.mix_25, undefined, t2019, uint32_t(3)); }); double z_7118 = (w_7102 * 0.15); Value v_7119 = add(y_7098, Value((d_7104 * (0.95 + (0.5 * u_7116)))));
if (truthy(f214(x_7117, v_7119, y02_7015, leafy_7011))) {
(void)({ const Value t2020 = element(get(out7_7007, NM(351), SITE(1231)), o_7112); ({ const Value t2021[] = {f217(x_7117, v_7119, listed({listed({Value((num(x_7117) - (D9_7113 * z_7118))), add(v_7119, Value((d_7104 * 0.34)))}), listed({add(x_7117, Value(((D9_7113 * z_7118) * 0.2))), add(v_7119, Value((d_7104 * 0.12)))}), listed({add(x_7117, Value(((D9_7113 * z_7118) * 0.9))), Value((num(v_7119) - (d_7104 * 0.34)))}), listed({add(x_7117, Value(((D9_7113 * z_7118) * 0.1))), Value((num(v_7119) - (d_7104 * 0.16)))}), listed({Value((num(x_7117) - ((D9_7113 * z_7118) * 0.5))), add(v_7119, Value((d_7104 * 0.06)))})}), y02_7015, leafy_7011)}; invoke(t2020, NM(5), SITE(1232), t2021, uint32_t(1)); }); });
}
}
} }
}
}
}
} }
}
} else {
if (equal(kind3_7006, TX(241))) {
{
(void)({ const Value t2022 = leafy_7011; ({ const Value t2023[] = {Value(function(w223, "", 2, {low9_7009, sh2_7004, out7_7007, Value(s2_7005)}, 2))}; invoke(t2022, NM(12), SITE(1233), t2023, uint32_t(1)); }); });
}
} else {
if (equal(kind3_7006, TX(242))) {
{
{ double i_7149 = 0.0;
for (; (i_7149 < 34.0); (i_7149 = (i_7149 + 1.0))) {
{
Value y_7150 = ({ const Value t2025[] = {add(y02_7015->v, Value(0.03)), Value((num(y12_7016) - 0.1)), Value((i_7149 / 34.0))}; call(G.mix_25, undefined, t2025, uint32_t(3)); }); Value g_7151 = ({ const Value t2026[] = {leafy_7011, y_7150, Value(1.0)}; call(G.span2_335, undefined, t2026, uint32_t(3)); });
if (!truthy(g_7151)) {
continue;
}
double u_7152 = (0.1 + (0.8 * num(f216(Value(i_7149), 1.0, s2_7005)))); Value x_7153 = ({ const Value t2027[] = {element(g_7151, 0.0), element(g_7151, 1.0), Value(u_7152)}; call(G.mix_25, undefined, t2027, uint32_t(3)); }); double w_7154 = (({ Value t2028 = element(g_7151, 1.0); (num(t2028) - num(element(g_7151, 0.0))); }) * 0.09); double z_7155 = (0.05 + (0.05 * num(f216(Value(i_7149), 2.0, s2_7005)))); Value l_7156 = f217(x_7153, y_7150, listed({listed({Value((num(x_7153) - (w_7154 * 0.4))), Value((num(y_7150) - (z_7155 * 0.5)))}), listed({Value((num(x_7153) - w_7154)), add(y_7150, Value((z_7155 * 0.2)))}), listed({add(x_7153, Value((w_7154 * 0.2))), add(y_7150, Value(z_7155))}), listed({add(x_7153, Value(w_7154)), add(y_7150, Value((z_7155 * 0.1)))})}), y02_7015, leafy_7011);
if ((Jmod(i_7149, 3.0) == 0.0)) {
(void)({ const Value t2029 = get(out7_7007, NM(79), SITE(1234)); ({ const Value t2030[] = {l_7156}; invoke(t2029, NM(5), SITE(1235), t2030, uint32_t(1)); }); });
} else {
for (Walk t2031(listed({Value(0.0), Value(1.0)})); t2031.next();) { Value o_7157 = t2031.now();
if (((truthy(o_7157) ? u_7152 : (1.0 - u_7152)) > 0.45)) {
(void)({ const Value t2032 = element(get(out7_7007, NM(351), SITE(1236)), o_7157); ({ const Value t2033[] = {l_7156}; invoke(t2032, NM(5), SITE(1237), t2033, uint32_t(1)); }); });
}
}
}
}
} }
}
} else {
if (equal(kind3_7006, TX(243))) {
{
for (Walk t2034((truthy(lengthOf(leafy_7011, SITE(1238))) ? leafy_7011 : all6_7008)); t2034.next();) { Value l_7158 = t2034.now();
{
const Value t2036 = listOf(({ const Value t2035[] = {listed({l_7158})}; call(G.box_334, undefined, t2035, uint32_t(1)); })); Value a2_7159 = element(t2036, 0.0); Value b_7160 = element(t2036, 1.0); Value d_7161 = element(t2036, 2.0); Value e_7162 = element(t2036, 3.0);
if (({ double t2037 = (num(e_7162) - num(d_7161)); (t2037 < ((num(b_7160) - num(a2_7159)) * 0.8)); })) {
continue;
}
double N8_7163 = 3.0;
{ double i_7164 = 1.0;
for (; (i_7164 <= N8_7163); (i_7164 = (i_7164 + 1.0))) {
{
Value x_7165 = ({ const Value t2039[] = {a2_7159, b_7160, Value((i_7164 / (N8_7163 + 1.0)))}; call(G.mix_25, undefined, t2039, uint32_t(3)); }); Value g_7166 = ({ const Value t2040[] = {listed({l_7158}), x_7165, Value(0.0)}; call(G.span2_335, undefined, t2040, uint32_t(3)); });
if ((!truthy(g_7166) || (({ Value t2041 = element(g_7166, 1.0); (num(t2041) - num(element(g_7166, 0.0))); }) < 0.06))) {
continue;
}
double w_7167 = ((num(b_7160) - num(a2_7159)) * 0.035); Value v_7168 = listed({listed({Value((num(x_7165) - w_7167)), add(element(g_7166, 0.0), Value(0.005))}), listed({Value((num(x_7165) - w_7167)), Value((num(element(g_7166, 1.0)) - 0.02))}), listed({add(x_7165, Value(w_7167)), Value((num(element(g_7166, 1.0)) - 0.02))}), listed({add(x_7165, Value(w_7167)), add(element(g_7166, 0.0), Value(0.005))})});
(void)({ const Value t2042 = get(out7_7007, NM(79), SITE(1239)); ({ const Value t2043[] = {v_7168}; invoke(t2042, NM(5), SITE(1240), t2043, uint32_t(1)); }); });
for (Walk t2044(listed({Value(0.0), Value(1.0)})); t2044.next();) { Value o_7169 = t2044.now();
if (({ double t2045 = i_7164; (t2045 == (truthy(o_7169) ? N8_7163 : 1.0)); })) {
(void)({ const Value t2046 = element(get(out7_7007, NM(351), SITE(1241)), o_7169); ({ const Value t2047[] = {({ const Value t2048 = v_7168; ({ const Value t2049[] = {Value(function(w226, "", 1, {o_7169, Value(w_7167)}, 2))}; invoke(t2048, NM(41), SITE(1242), t2049, uint32_t(1)); }); })}; invoke(t2046, NM(5), SITE(1243), t2047, uint32_t(1)); }); });
}
}
}
} }
}
}
}
} else {
if (equal(kind3_7006, TX(237))) {
{
{ double i_7171 = 0.0;
for (; (i_7171 < 4.0); (i_7171 = (i_7171 + 1.0))) {
{
Value x_7172 = ({ const Value t2051[] = {x02_7013, x12_7014, Value(({ double t2052 = (0.18 + (0.2 * i_7171)); (t2052 + (0.1 * num(f216(Value(i_7171), 1.0, s2_7005)))); }))}; call(G.mix_25, undefined, t2051, uint32_t(3)); }); Value y_7173 = ({ const Value t2053[] = {y02_7015->v, y12_7016, Value((0.35 + (0.4 * num(f216(Value(i_7171), 2.0, s2_7005)))))}; call(G.mix_25, undefined, t2053, uint32_t(3)); }); double z_7174 = (H5_7018 * (0.16 + (0.16 * num(f216(Value(i_7171), 3.0, s2_7005))))); double t_7175 = (((num(f216(Value(i_7171), 4.0, s2_7005)) - 0.5) * W6_7017) * 0.22);
if (truthy(f214(x_7172, y_7173, y02_7015, leafy_7011))) {
(void)({ const Value t2054 = get(out7_7007, NM(79), SITE(1244)); ({ const Value t2055[] = {f217(x_7172, y_7173, listed({listed({x_7172, add(y_7173, Value(z_7174))}), listed({add(add(x_7172, Value((t_7175 * 0.6))), Value((W6_7017 * 0.018))), add(y_7173, Value((z_7174 * 0.2)))}), listed({add(x_7172, Value(t_7175)), Value((num(y_7173) - z_7174))}), listed({Value((num(add(x_7172, Value((t_7175 * 0.4)))) - (W6_7017 * 0.012))), add(y_7173, Value((z_7174 * 0.1)))})}), y02_7015, leafy_7011)}; invoke(t2054, NM(5), SITE(1245), t2055, uint32_t(1)); }); });
}
}
} }
for (Walk t2056(listed({Value(0.0), Value(1.0)})); t2056.next();) { Value o_7176 = t2056.now();
{
double D9_7177 = (truthy(o_7176) ? 1.0 : (-1.0)); Value x_7178 = ({ const Value t2057[] = {x02_7013, x12_7014, Value((0.5 + (D9_7177 * 0.2)))}; call(G.mix_25, undefined, t2057, uint32_t(3)); }); Value y_7179 = add(y02_7015->v, Value((H5_7018 * 0.68)));
(void)({ const Value t2058 = element(get(out7_7007, NM(351), SITE(1246)), o_7176); ({ const Value t2059[] = {f217(x_7178, y_7179, listed({listed({Value((num(x_7178) - ((D9_7177 * W6_7017) * 0.16))), add(y_7179, Value((H5_7018 * 0.2)))}), listed({add(x_7178, Value(((D9_7177 * W6_7017) * 0.08))), add(y_7179, Value((H5_7018 * 0.13)))}), listed({add(x_7178, Value(((D9_7177 * W6_7017) * 0.2))), Value((num(y_7179) - (H5_7018 * 0.1)))}), listed({add(x_7178, Value(((D9_7177 * W6_7017) * 0.02))), Value((num(y_7179) - (H5_7018 * 0.02)))})}), y02_7015, leafy_7011)}; invoke(t2058, NM(5), SITE(1247), t2059, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
}
if (truthy(get(sh2_7004, NM(356), SITE(1248)))) {
{
const Value t2061 = listOf(({ const Value t2060[] = {listed({get(sh2_7004, NM(356), SITE(1249))})}; call(G.box_334, undefined, t2060, uint32_t(1)); })); Value a2_7180 = element(t2061, 0.0); Value b_7181 = element(t2061, 1.0); Value d_7182 = element(t2061, 2.0); Value e_7183 = element(t2061, 3.0); Value foot7_7184 = ({ const Value t2062 = Value(function(w227, "", 1, {}, 2)); ({ const Value t2063[] = {({ const Value t2064[] = {listed({get(sh2_7004, NM(356), SITE(1250))}), add(d_7182, Value(((num(e_7183) - num(d_7182)) * 0.15))), Value(1.0)}; call(G.span2_335, undefined, t2064, uint32_t(3)); })}; call(t2062, undefined, t2063, uint32_t(1)); }); });
{ double i_7186 = 0.0;
for (; (i_7186 < 6.0); (i_7186 = (i_7186 + 1.0))) {
{
Value y_7187 = ({ const Value t2066[] = {d_7182, e_7183, Value((({ double t2067 = i_7186; (t2067 + (0.5 * num(f216(Value(i_7186), 40.0, s2_7005)))); }) / 6.0))}; call(G.mix_25, undefined, t2066, uint32_t(3)); }); Value g_7188 = ({ const Value t2068[] = {listed({get(sh2_7004, NM(356), SITE(1251))}), y_7187, Value(1.0)}; call(G.span2_335, undefined, t2068, uint32_t(3)); }); Value g2_7189 = ({ const Value t2069[] = {listed({get(sh2_7004, NM(356), SITE(1252))}), Value(({ double t2070 = (num(e_7183) - 0.001); Jmin(t2070, num(add(y_7187, Value(((num(e_7183) - num(d_7182)) * 0.14))))); })), Value(1.0)}; call(G.span2_335, undefined, t2069, uint32_t(3)); });
if ((!truthy(g_7188) || !truthy(g2_7189))) {
continue;
}
if ((({ double t2072 = ({ Value t2071 = element(g_7188, 1.0); (num(t2071) - num(element(g_7188, 0.0))); }); (t2072 > (1.5 * num(foot7_7184))); }) || ({ double t2074 = ({ Value t2073 = element(g2_7189, 1.0); (num(t2073) - num(element(g2_7189, 0.0))); }); (t2074 > (1.5 * num(foot7_7184))); }))) {
continue;
}
double u_7190 = (0.2 + (0.6 * num(f216(Value(i_7186), 41.0, s2_7005)))); double w_7191 = (({ Value t2075 = element(g_7188, 1.0); (num(t2075) - num(element(g_7188, 0.0))); }) * 0.1);
(void)({ const Value t2076 = get(out7_7007, NM(354), SITE(1253)); ({ const Value t2077[] = {listed({listed({Value((num(({ const Value t2078[] = {element(g_7188, 0.0), element(g_7188, 1.0), Value(u_7190)}; call(G.mix_25, undefined, t2078, uint32_t(3)); })) - w_7191)), y_7187}), listed({({ const Value t2079[] = {element(g2_7189, 0.0), element(g2_7189, 1.0), Value(u_7190)}; call(G.mix_25, undefined, t2079, uint32_t(3)); }), add(y_7187, Value(((num(e_7183) - num(d_7182)) * 0.14)))}), listed({add(({ const Value t2080[] = {element(g_7188, 0.0), element(g_7188, 1.0), Value(u_7190)}; call(G.mix_25, undefined, t2080, uint32_t(3)); }), Value(w_7191)), y_7187})})}; invoke(t2076, NM(5), SITE(1254), t2077, uint32_t(1)); }); });
}
} }
(void)({ a2_7180; undefined; });
(void)({ b_7181; undefined; });
}
}
return out7_7007;
}
// function 17848
Value w381(const Call& c) { (void)c;     Value i_8535 = c[0]; 
return Value(less(get(i_8535, NM(283), SITE(3055)), Value(4000.0), 1));
}
// lanes2 18384
Value f499(Value s2_9080, Value across2_8588, Box* find_8581, Box* here3_8580, Box* journeys9_8551, Box* JOURNEYS_8545, Box* seed2_8541, Box* N8_8559, Box* chapters_8553, Box* build7_8577, Box* land_8543, Box* REG_8544) { 
return get(f492(s2_9080, find_8581, here3_8580, journeys9_8551, JOURNEYS_8545, seed2_8541, N8_8559, chapters_8553, build7_8577, land_8543, REG_8544), NM(619), SITE(3724));
}
Value w499(const Call& c) { (void)c; const Value across2_8588 = c.fn->held_()[0]; Box* find_8581 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_8580 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_8551 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_8545 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_8541 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_8559 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_8553 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build7_8577 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* land_8543 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* REG_8544 = reinterpret_cast<Box*>(c.fn->held_()[10].b); return Value(f499(c[0], across2_8588, find_8581, here3_8580, journeys9_8551, JOURNEYS_8545, seed2_8541, N8_8559, chapters_8553, build7_8577, land_8543, REG_8544)); }
// tail3 24507
Value f647(Value q2_10264, Value flare_10296, Value fly3_10277, Value a2_10292, Value b_10293, Value w_10276, Value tilt2_10298, Value c2_10258, Value name_10259, Value base9_10284, Value tipc_10286, Value back4_10285, bool near11_10272, double lw_10274, Value bx2_10290, Value ct_10299, Value st4_10300, double by2_10297, bool fine_10271, Value al_10314, Value line8_10275) { Globals& G = *now_; 
const Value t9834 = listOf(get(q2_10264, NM(171), SITE(6375))); Value tl_10387 = element(t9834, 0.0); Value tw_10388 = element(t9834, 1.0); double fan3_10389 = (num(tw_10388) * ({ double t9835 = (1.0 + (1.5 * num(flare_10296))); (t9835 + (0.4 * num(fly3_10277))); })); Value p_10390 = ({ double t9836 = ((-num(a2_10292)) * 0.85); f642(Value(t9836), Value((num(b_10293) * 0.15)), bx2_10290, ct_10299, st4_10300, by2_10297); }); double up6_10391 = (truthy(({ const Value t9839 = get(q2_10264, NM(104), SITE(6378)); !truthy(t9839) ? t9839 : Value(!truthy(w_10276)); })) ? 0.9 : (truthy(({ const Value t9838 = ({ const Value t9837 = get(q2_10264, NM(665), SITE(6376)); !truthy(t9837) ? t9837 : Value(!truthy(get(q2_10264, NM(799), SITE(6377)))); }); !truthy(t9838) ? t9838 : Value(!truthy(w_10276)); })) ? 0.5 : 0.0)); double d_10392 = ({ double t9841 = ({ double t9840 = ((num(add(tilt2_10298, G.PI4_720)) - ((up6_10391 * (-1.0)) * (-1.0))) - 0.05); (t9840 + (truthy(get(q2_10264, NM(799), SITE(6379))) ? 0.1 : 0.0)); }); (t9841 + (truthy(flare_10296) ? (((-0.35) * num(flare_10296)) * (-1.0)) : 0.0)); }); Value ux_10393 = ({ const Value t9842[] = {Value(d_10392)}; call(G.cos3_712, undefined, t9842, uint32_t(1)); }); Value uy_10394 = ({ const Value t9843[] = {Value(d_10392)}; call(G.sin3_711, undefined, t9843, uint32_t(1)); }); Value e_10395 = listed({({ Value t9844 = element(p_10390, 0.0); add(t9844, Value((num(ux_10393) * num(tl_10387)))); }), ({ Value t9845 = element(p_10390, 1.0); add(t9845, Value((num(uy_10394) * num(tl_10387)))); })});
(void)({ const Value t9846 = c2_10258; invoke(t9846, NM(148), SITE(6380), nullptr, uint32_t(0)); });
(void)({ const Value t9847 = c2_10258; ({ const Value t9848[] = {Value(({ Value t9849 = element(p_10390, 0.0); (num(t9849) - ((num(uy_10394) * num(b_10293)) * 0.3)); })), ({ Value t9850 = element(p_10390, 1.0); add(t9850, Value((((num(ux_10393) * num(b_10293)) * 0.3) * 1.0))); })}; invoke(t9847, NM(149), SITE(6381), t9848, uint32_t(2)); }); });
(void)({ const Value t9851 = c2_10258; ({ const Value t9852[] = {Value(({ Value t9853 = element(e_10395, 0.0); (num(t9853) - (num(uy_10394) * fan3_10389)); })), ({ Value t9854 = element(e_10395, 1.0); add(t9854, Value((num(ux_10393) * fan3_10389))); })}; invoke(t9851, NM(62), SITE(6382), t9852, uint32_t(2)); }); });
(void)({ const Value t9855[] = {c2_10258, ({ Value t9856 = element(e_10395, 0.0); add(t9856, Value(((num(ux_10393) * num(tw_10388)) * 0.5))); }), ({ Value t9857 = element(e_10395, 1.0); add(t9857, Value(((num(uy_10394) * num(tw_10388)) * 0.5))); }), listed({({ Value t9858 = element(e_10395, 0.0); add(t9858, Value((num(uy_10394) * fan3_10389))); }), Value(({ Value t9859 = element(e_10395, 1.0); (num(t9859) - (num(ux_10393) * fan3_10389)); }))})}; call(G.curveTo_761, undefined, t9855, uint32_t(4)); });
(void)({ const Value t9860 = c2_10258; ({ const Value t9861[] = {({ Value t9862 = element(p_10390, 0.0); add(t9862, Value(((num(uy_10394) * num(b_10293)) * 0.4))); }), Value(({ Value t9863 = element(p_10390, 1.0); (num(t9863) - ((num(ux_10393) * num(b_10293)) * 0.4)); }))}; invoke(t9860, NM(62), SITE(6383), t9861, uint32_t(2)); }); });
(void)({ const Value t9864 = c2_10258; invoke(t9864, NM(158), SITE(6384), nullptr, uint32_t(0)); });
(void)f644(2.0, fine_10271, al_10314, c2_10258, line8_10275, lw_10274);
(void)({ const Value t9869 = (truthy(({ const Value t9868 = get(q2_10264, NM(803), SITE(6388)); truthy(t9868) ? t9868 : Value(equal(name_10259, TX(578))); })) ? base9_10284 : (truthy(({ const Value t9867 = ({ const Value t9866 = get(q2_10264, NM(801), SITE(6385)); truthy(t9866) ? t9866 : get(q2_10264, NM(104), SITE(6386)); }); truthy(t9867) ? t9867 : get(q2_10264, NM(802), SITE(6387)); })) ? tipc_10286 : ({ const Value t9865[] = {back4_10285, tipc_10286, Value(0.35)}; call(G.blend2_725, undefined, t9865, uint32_t(3)); }))); set(c2_10258, NM(49), t9869, SITE(6389)); t9869; });
(void)({ const Value t9870 = c2_10258; invoke(t9870, NM(74), SITE(6390), nullptr, uint32_t(0)); });
if (truthy(({ const bool t9873 = near11_10272; !t9873 ? Value(t9873) : ({ const Value t9872 = ({ const Value t9871 = flare_10296; truthy(t9871) ? t9871 : get(q2_10264, NM(104), SITE(6391)); }); truthy(t9872) ? t9872 : get(q2_10264, NM(802), SITE(6392)); }); }))) {
{
(void)({ const Value t9874 = c2_10258; invoke(t9874, NM(148), SITE(6393), nullptr, uint32_t(0)); });
for (Walk t9875(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t9875.next();) { Value s2_10396 = t9875.now();
{
(void)({ const Value t9876 = c2_10258; ({ const Value t9877[] = {element(p_10390, 0.0), element(p_10390, 1.0)}; invoke(t9876, NM(149), SITE(6394), t9877, uint32_t(2)); }); });
(void)({ const Value t9878 = c2_10258; ({ const Value t9879[] = {Value(({ Value t9880 = element(e_10395, 0.0); (num(t9880) - ((num(uy_10394) * fan3_10389) * num(s2_10396))); })), ({ Value t9881 = element(e_10395, 1.0); add(t9881, Value(((num(ux_10393) * fan3_10389) * num(s2_10396)))); })}; invoke(t9878, NM(62), SITE(6395), t9879, uint32_t(2)); }); });
}
}
(void)({ const Value t9882 = TX(579); set(c2_10258, NM(146), t9882, SITE(6396)); t9882; });
(void)({ const double t9883 = lw_10274; set(c2_10258, NM(147), Value(t9883), SITE(6397)); t9883; });
(void)({ const Value t9884 = c2_10258; invoke(t9884, NM(150), SITE(6398), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9885 = get(q2_10264, NM(806), SITE(6399)); !truthy(t9885) ? t9885 : Value(!truthy(w_10276)); }))) {
{
(void)({ const Value t9886 = c2_10258; invoke(t9886, NM(148), SITE(6400), nullptr, uint32_t(0)); });
(void)({ const Value t9887 = c2_10258; ({ const Value t9888[] = {Value((num(element(p_10390, 0.0)) - 0.03)), Value((num(element(p_10390, 1.0)) - 0.03)), Value(0.14), Value(0.07), Value((-1.0)), Value(0.0), Value(G.TAU16_710)}; invoke(t9887, NM(170), SITE(6401), t9888, uint32_t(7)); }); });
(void)({ const Value t9889 = back4_10285; set(c2_10258, NM(49), t9889, SITE(6402)); t9889; });
(void)({ const Value t9890 = c2_10258; invoke(t9890, NM(74), SITE(6403), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 26763
Value w716(const Call& c) { (void)c;   const Value a2_10990 = c.fn->held_()[0]; const Value H5_10989 = c.fn->held_()[1];  Value __11016 = c[0]; Value e_11017 = c[1]; 
return listed({listed({add(a2_10990, Value((num(add(e_11017, Value(1.0))) * 1.4))), Value(0.0)}), listed({add(a2_10990, Value((num(add(e_11017, Value(1.0))) * 1.4))), H5_10989})});
}
// function 26896
Value w730(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_10950 = c.fn->held_()[0]; const Value p_10955 = c.fn->held_()[1]; const Value css11_10952 = c.fn->held_()[2]; const Value I2_10967 = c.fn->held_()[3]; const Value T4_10945 = c.fn->held_()[4]; const Value n3_10957 = c.fn->held_()[5];   
Value V3_11090 = ({ const Value t12010[] = {add(get(G.IN_888, NM(473), SITE(7697)), Value(0.3))}; call(box10_10950, undefined, t12010, uint32_t(1)); });
for (Walk t12011(listed({Value((-0.62)), Value(0.62)})); t12011.next();) { Value e_11091 = t12011.now();
{
(void)({ const Value t12012 = V3_11090; ({ const Value t12013[] = {Value((num(add(get(p_10955, NM(807), SITE(7698)), e_11091)) - 0.17)), Value(0.42), Value(0.34), Value(0.06), f710(listed({Value(170.0), Value(74.0), Value(58.0)}), undefined, css11_10952, I2_10967, T4_10945, n3_10957)}; invoke(t12012, NM(391), SITE(7699), t12013, uint32_t(5)); }); });
(void)({ const Value t12014 = V3_11090; ({ const Value t12015[] = {Value((num(add(get(p_10955, NM(807), SITE(7700)), e_11091)) - 0.03)), Value(0.0), Value(0.06), Value(0.42), f710(listed({Value(110.0), Value(112.0), Value(114.0)}), undefined, css11_10952, I2_10967, T4_10945, n3_10957), Value(false)}; invoke(t12014, NM(391), SITE(7701), t12015, uint32_t(6)); }); });
}
}
return undefined;
}
// poly 27085
Value w752(const Call& c) { (void)c; Value self = c.self;  const Value c2_11201 = c.fn->held_()[0]; const Value css11_11203 = c.fn->held_()[1]; const Value ink_11200 = c.fn->held_()[2];  Value p_11226 = c[0]; Value fill_11227 = c[1]; Value t12173 = c[2]; if (t12173.undef()) t12173 = Value(true); Value stroke_11228 = t12173; Value t12174 = c[3]; if (t12174.undef()) t12174 = Value(1.0); Value al_11229 = t12174; 
(void)({ const Value t12175 = c2_11201; invoke(t12175, NM(148), SITE(7822), nullptr, uint32_t(0)); });
(void)({ const Value t12176 = p_11226; ({ const Value t12177[] = {Value(function(w753, "", 2, {c2_11201, self}, 2))}; invoke(t12176, NM(12), SITE(7823), t12177, uint32_t(1)); }); });
(void)({ const Value t12178 = c2_11201; invoke(t12178, NM(158), SITE(7824), nullptr, uint32_t(0)); });
if (truthy(fill_11227)) {
{
(void)({ const Value t12180 = ({ const Value t12179[] = {fill_11227, al_11229}; call(css11_11203, undefined, t12179, uint32_t(2)); }); set(c2_11201, NM(49), t12180, SITE(7825)); t12180; });
(void)({ const Value t12181 = c2_11201; invoke(t12181, NM(74), SITE(7826), nullptr, uint32_t(0)); });
}
}
if (truthy(stroke_11228)) {
{
(void)({ const Value t12182 = ink_11200; set(c2_11201, NM(146), t12182, SITE(7827)); t12182; });
(void)({ const double t12183 = 1.0; set(c2_11201, NM(147), Value(t12183), SITE(7828)); t12183; });
(void)({ const Value t12184 = c2_11201; invoke(t12184, NM(150), SITE(7829), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 28685
Value w904(const Call& c) { (void)c;     Value b_11777 = c[0]; 
return ({ const Value t14147 = b_11777; ({ const Value t14148[] = {Value(1.0)}; invoke(t14147, NM(901), SITE(9015), t14148, uint32_t(1)); }); });
}
// function 29044
static Sleeper g966(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value c2_11900 = c.fn->held_()[0]; const Value s2_11891 = c.fn->held_()[1]; const Value S37_11890 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t14908 = c2_11900; ({ const Value t14909[] = {(less(s2_11891, Value(0.0), 1) ? add(element(get(S37_11890, NM(433), SITE(9554)), 1.0), Value(2.0)) : Value((num(element(get(S37_11890, NM(433), SITE(9555)), 0.0)) - 2.0))), get(c2_11900, NM(298), SITE(9556)), made(SHAPE(171), {Value((less(get(get(S37_11890, NM(916), SITE(9557)), NM(924), SITE(9558)), Value(0.5), 1) ? 2.4 : 0.7))})}; invoke(t14908, NM(895), SITE(9559), t14909, uint32_t(3)); }); })});
(void)({ const bool t14910 = true; set(c2_11900, NM(905), Value(t14910), SITE(9560)); t14910; });
co_return undefined;
}
Value w966(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g966(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29156
Value w982(const Call& c) { (void)c;   Box* i_11936 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_11937 = c[0]; 
return ({ const Value t15167 = a2_11937; ({ const Value t15168[] = {(truthy(Jmod(num(i_11936->v), 2.0)) ? TX(985) : TX(984)), Value(8.0)}; invoke(t15167, NM(899), SITE(9737), t15168, uint32_t(2)); }); });
}
// function 29486
static Sleeper g1035(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value c2_12046 = c.fn->held_()[0]; const Value v_12048 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t15872 = c2_12046; ({ const Value t15873[] = {Value((num(get(v_12048, NM(0), SITE(10196))) - 1.2)), get(v_12048, NM(301), SITE(10197)), made(SHAPE(171), {Value(1.1)})}; invoke(t15872, NM(895), SITE(10198), t15873, uint32_t(3)); }); })});
co_return undefined;
}
Value w1035(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1035(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29582
Value w1053(const Call& c) { (void)c;     Value q2_12082 = c[0]; 
return Value(({ const bool t16162 = true; set(q2_12082, NM(905), Value(t16162), SITE(10354)); t16162; }));
}
// function 31134
Value w1229(const Call& c) { (void)c;   const Value S37_12499 = c.fn->held_()[0];  Value a2_12509 = c[0]; Value i_12510 = c[1]; 
return ({ const Value t19357 = a2_12509; ({ const Value t19358[] = {Value(({ double t19359 = (num(get(S37_12499, NM(0), SITE(12522))) - 0.9); (t19359 + (num(i_12510) * 1.8)); })), get(S37_12499, NM(298), SITE(12523))}; invoke(t19357, NM(895), SITE(12524), t19358, uint32_t(2)); }); });
}
// function 31197
static Sleeper g1236(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12529 = c[0]; 
Value a2_12530 = ({ const Value t19477 = S37_12529; ({ const Value t19478[] = {({ const Value t19479 = S37_12529; ({ const Value t19480[] = {TX(16), TX(683), TX(897)}; invoke(t19479, NM(896), SITE(12605), t19480, uint32_t(3)); }); }), ({ const Value t19481 = S37_12529; ({ const Value t19482[] = {TX(35), TX(32)}; invoke(t19481, NM(896), SITE(12606), t19482, uint32_t(2)); }); })}; invoke(t19477, NM(897), SITE(12607), t19478, uint32_t(2)); }); });
(void)({ const Value t19483 = ({ 0.0; undefined; }); set(a2_12530, NM(10), t19483, SITE(12608)); t19483; });
(void)({ const Value t19484 = TX(1241); set(a2_12530, NM(151), t19484, SITE(12609)); t19484; });
(void)(co_await Each{({ const Value t19485 = a2_12530; ({ const Value t19486[] = {get(S37_12529, NM(0), SITE(12610)), get(S37_12529, NM(298), SITE(12611))}; invoke(t19485, NM(895), SITE(12612), t19486, uint32_t(2)); }); })});
Value e_12531 = ({ const Value t19487 = S37_12529; ({ const Value t19488[] = {TX(1242), add(get(S37_12529, NM(0), SITE(12613)), Value(0.75)), Value((num(get(S37_12529, NM(298), SITE(12614))) - 0.04)), made(SHAPE(248), {TX(26)})}; invoke(t19487, NM(904), SITE(12615), t19488, uint32_t(4)); }); }); Value s2_12532 = ({ const Value t19489 = S37_12529; ({ const Value t19490[] = {TX(1055), get(S37_12529, NM(0), SITE(12616)), add(get(S37_12529, NM(298), SITE(12617)), Value(0.03))}; invoke(t19489, NM(904), SITE(12618), t19490, uint32_t(3)); }); });
(void)({ const double t19491 = 1.0; set(a2_12530, NM(121), Value(t19491), SITE(12619)); t19491; });
(void)({ const Value t19492 = TX(877); set(a2_12530, NM(574), t19492, SITE(12620)); t19492; });
Value o_12533 = (truthy(({ const Value t19495 = S37_12529; ({ const Value t19496[] = {Value(0.6)}; invoke(t19495, NM(702), SITE(12622), t19496, uint32_t(1)); }); })) ? ({ const Value t19493 = S37_12529; ({ const Value t19494[] = {TX(695), TX(35)}; invoke(t19493, NM(897), SITE(12621), t19494, uint32_t(2)); }); }) : null);
if (truthy(o_12533)) {
(void)({ const Value t19497 = S37_12529; ({ const Value t19498[] = {({ const Value t19499 = Value(function(w1237, "", 0, {S37_12529, o_12533}, 0)); call(t19499, undefined, nullptr, uint32_t(0)); })}; invoke(t19497, NM(86), SITE(12623), t19498, uint32_t(1)); }); });
}
{ double i_12534 = 0.0;
for (; (i_12534 < 6.0); (i_12534 = (i_12534 + 1.0))) {
{
(void)(co_await Each{({ const Value t19501 = a2_12530; ({ const Value t19502[] = {TX(1021), ({ const Value t19503 = S37_12529; ({ const Value t19504[] = {Value(5.0), Value(8.0)}; invoke(t19503, NM(304), SITE(12624), t19504, uint32_t(2)); }); }), made(SHAPE(94), {TX(945)})}; invoke(t19501, NM(899), SITE(12625), t19502, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t19505 = a2_12530; ({ const Value t19506[] = {TX(877), ({ const Value t19507 = S37_12529; ({ const Value t19508[] = {Value(2.0), Value(4.0)}; invoke(t19507, NM(304), SITE(12626), t19508, uint32_t(2)); }); })}; invoke(t19505, NM(899), SITE(12627), t19506, uint32_t(2)); }); })});
}
} }
(void)({ const double t19509 = 0.0; set(a2_12530, NM(574), Value(t19509), SITE(12628)); t19509; });
(void)(co_await Each{({ const Value t19510 = a2_12530; ({ const Value t19511[] = {TX(773), Value(3.0)}; invoke(t19510, NM(899), SITE(12629), t19511, uint32_t(2)); }); })});
(void)({ const bool t19513 = ({ const bool t19512 = true; set(s2_12532, NM(905), Value(t19512), SITE(12630)); t19512; }); set(e_12531, NM(905), Value(t19513), SITE(12631)); t19513; });
(void)(co_await Each{({ const Value t19514 = a2_12530; invoke(t19514, NM(901), SITE(12632), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1236(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1236(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31377
static Sleeper g1251(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12570 = c.fn->held_()[0]; const Value g_12574 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t19857 = S37_12570; ({ const Value t19858[] = {Value(0.8)}; invoke(t19857, NM(831), SITE(12870), t19858, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t19859 = g_12574; ({ const Value t19860[] = {Value((-1.0)), made(SHAPE(171), {Value(0.95)})}; invoke(t19859, NM(901), SITE(12871), t19860, uint32_t(2)); }); })});
co_return undefined;
}
Value w1251(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1251(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31724
Value w1291(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_12705 = c.fn->held_()[0]; const Value at11_12711 = c.fn->held_()[1];  Value a2_12712 = c[0]; Value i_12713 = c[1]; 
return ({ const Value t20675[] = {S37_12705, a2_12712, add(at11_12711, Value(((num(i_12713) - 1.0) * 0.9))), ({ const Value t20676 = S37_12705; ({ const Value t20677[] = {Value(0.3), Value(0.6)}; invoke(t20676, NM(304), SITE(13370), t20677, uint32_t(2)); }); })}; call(G.leap_5336, undefined, t20675, uint32_t(4)); });
}
// function 31734
static Sleeper g1293(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12715 = c[0]; 
Value l_12716 = ({ const Value t20680[] = {S37_12715, listed({TX(955), TX(732)}), Value(2.0)}; call(G.group3_957, undefined, t20680, uint32_t(3)); });
(void)(co_await Each{({ const Value t20681 = S37_12715; ({ const Value t20682[] = {({ const Value t20683 = element(l_12716, 0.0); ({ const Value t20684[] = {Value((num(get(S37_12715, NM(0), SITE(13372))) - 0.7)), get(S37_12715, NM(298), SITE(13373)), G.slow_955}; invoke(t20683, NM(895), SITE(13374), t20684, uint32_t(3)); }); }), ({ const Value t20685 = element(l_12716, 1.0); ({ const Value t20686[] = {add(get(S37_12715, NM(0), SITE(13375)), Value(0.8)), get(S37_12715, NM(298), SITE(13376)), G.slow_955}; invoke(t20685, NM(895), SITE(13377), t20686, uint32_t(3)); }); })}; invoke(t20681, NM(396), SITE(13378), t20682, uint32_t(2)); }); })});
(void)({ const double t20687 = 1.0; set(element(l_12716, 0.0), NM(121), Value(t20687), SITE(13379)); t20687; });
(void)({ const double t20688 = (-1.0); set(element(l_12716, 1.0), NM(121), Value(t20688), SITE(13380)); t20688; });
Value T4_12717 = Value(array());
{ double i_12718 = 0.0;
for (; (i_12718 < 7.0); (i_12718 = (i_12718 + 1.0))) {
{
(void)(co_await Each{({ const Value t20690 = element(l_12716, double(i32(i_12718) & i32(1.0))); ({ const Value t20691[] = {TX(318), Value(1.6)}; invoke(t20690, NM(899), SITE(13381), t20691, uint32_t(2)); }); })});
(void)({ const Value t20692 = T4_12717; ({ const Value t20693[] = {({ const Value t20694 = S37_12715; ({ const Value t20695[] = {TX(237), ({ Value t20698 = get(S37_12715, NM(0), SITE(13382)); add(t20698, ({ const Value t20696 = S37_12715; ({ const Value t20697[] = {Value((-0.03)), Value(0.03)}; invoke(t20696, NM(304), SITE(13383), t20697, uint32_t(2)); }); })); }), Value((num(get(S37_12715, NM(298), SITE(13384))) - 0.05)), made(SHAPE(258), {Value((i_12718 * 0.19)), Value((1.0 - (i_12718 * 0.06))), ({ const Value t20699 = S37_12715; ({ const Value t20700[] = {TX(1294), TX(1295), TX(1296)}; invoke(t20699, NM(896), SITE(13385), t20700, uint32_t(3)); }); })})}; invoke(t20694, NM(904), SITE(13386), t20695, uint32_t(4)); }); })}; invoke(t20692, NM(5), SITE(13387), t20693, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20701 = element(l_12716, double(i32(i_12718) & i32(1.0))); ({ const Value t20702[] = {((i_12718 > 3.0) ? TX(801) : TX(930)), Value(1.2)}; invoke(t20701, NM(899), SITE(13388), t20702, uint32_t(2)); }); })});
}
} }
(void)(co_await Each{({ const Value t20703 = S37_12715; ({ const Value t20704[] = {({ const Value t20705 = element(l_12716, 0.0); ({ const Value t20706[] = {TX(802), Value(2.0)}; invoke(t20705, NM(899), SITE(13389), t20706, uint32_t(2)); }); }), ({ const Value t20707 = element(l_12716, 1.0); ({ const Value t20708[] = {TX(635), Value(2.0), made(SHAPE(94), {TX(639)})}; invoke(t20707, NM(899), SITE(13390), t20708, uint32_t(3)); }); })}; invoke(t20703, NM(396), SITE(13391), t20704, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20709 = element(l_12716, 1.0); ({ const Value t20710[] = {TX(930), Value(1.0)}; invoke(t20709, NM(899), SITE(13392), t20710, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20711 = S37_12715; ({ Arr* t20712 = array(2); t20712->push(({ const Value t20713 = element(l_12716, 0.0); ({ const Value t20714[] = {TX(937), Value(2.6)}; invoke(t20713, NM(899), SITE(13393), t20714, uint32_t(2)); }); })); spread(t20712, ({ const Value t20715 = T4_12717; ({ const Value t20716[] = {Value(function(w1294, "", 2, {S37_12715}, 2))}; invoke(t20715, NM(41), SITE(13394), t20716, uint32_t(1)); }); })); const Value t20712r = invoke(t20711, NM(396), SITE(13395), t20712->a, uint32_t(t20712->n)); keep(t20712); t20712r; }); })});
(void)({ const Value t20717 = S37_12715; ({ const Value t20718[] = {TX(969), Value((-20.0)), element(l_12716, 1.0)}; invoke(t20717, NM(879), SITE(13396), t20718, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20719 = S37_12715; ({ Arr* t20720 = array(1); spread(t20720, ({ const Value t20721 = l_12716; ({ const Value t20722[] = {Value(function(w1295, "", 1, {}, 2))}; invoke(t20721, NM(41), SITE(13397), t20722, uint32_t(1)); }); })); const Value t20720r = invoke(t20719, NM(396), SITE(13398), t20720->a, uint32_t(t20720->n)); keep(t20720); t20720r; }); })});
(void)({ const Value t20723 = T4_12717; ({ const Value t20724[] = {Value(function(w1296, "", 1, {S37_12715}, 2))}; invoke(t20723, NM(12), SITE(13399), t20724, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t20725 = S37_12715; ({ Arr* t20726 = array(1); spread(t20726, ({ const Value t20727 = l_12716; ({ const Value t20728[] = {Value(function(w1297, "", 1, {}, 2))}; invoke(t20727, NM(41), SITE(13400), t20728, uint32_t(1)); }); })); const Value t20726r = invoke(t20725, NM(396), SITE(13401), t20726->a, uint32_t(t20726->n)); keep(t20726); t20726r; }); })});
co_return undefined;
}
Value w1293(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1293(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33218
static Sleeper g1328(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12867 = c[0]; 
const Value t21553 = listOf(({ const Value t21552[] = {S37_12867, TX(684), Value(2.0)}; call(G.group4_972, undefined, t21552, uint32_t(3)); })); Value a2_12868 = element(t21553, 0.0); Value b_12869 = element(t21553, 1.0);
(void)(co_await Each{({ const Value t21554 = S37_12867; ({ const Value t21555[] = {({ const Value t21556 = a2_12868; ({ const Value t21557[] = {add(get(S37_12867, NM(0), SITE(13931)), Value(0.5)), get(S37_12867, NM(298), SITE(13932)), G.slow2_971}; invoke(t21556, NM(895), SITE(13933), t21557, uint32_t(3)); }); }), ({ const Value t21558 = b_12869; ({ const Value t21559[] = {Value((num(get(S37_12867, NM(0), SITE(13934))) - 0.5)), get(S37_12867, NM(298), SITE(13935)), G.slow2_971}; invoke(t21558, NM(895), SITE(13936), t21559, uint32_t(3)); }); })}; invoke(t21554, NM(396), SITE(13937), t21555, uint32_t(2)); }); })});
(void)({ const double t21560 = 1.0; set(a2_12868, NM(121), Value(t21560), SITE(13938)); t21560; });
(void)({ const double t21561 = 1.0; set(b_12869, NM(121), Value(t21561), SITE(13939)); t21561; });
(void)(co_await Each{({ const Value t21562 = S37_12867; ({ const Value t21563[] = {({ const Value t21564 = b_12869; ({ const Value t21565[] = {TX(642), ({ const Value t21566 = S37_12867; ({ const Value t21567[] = {Value(6.0), Value(9.0)}; invoke(t21566, NM(304), SITE(13940), t21567, uint32_t(2)); }); }), made(SHAPE(94), {TX(641)})}; invoke(t21564, NM(899), SITE(13941), t21565, uint32_t(3)); }); }), ({ const Value t21568 = a2_12868; ({ const Value t21569[] = {TX(217), Value(6.0)}; invoke(t21568, NM(899), SITE(13942), t21569, uint32_t(2)); }); })}; invoke(t21562, NM(396), SITE(13943), t21563, uint32_t(2)); }); })});
(void)({ const double t21570 = (-1.0); set(a2_12868, NM(121), Value(t21570), SITE(13944)); t21570; });
(void)({ const double t21571 = (-1.0); set(b_12869, NM(121), Value(t21571), SITE(13945)); t21571; });
(void)(co_await Each{({ const Value t21572 = S37_12867; ({ const Value t21573[] = {({ const Value t21574 = a2_12868; ({ const Value t21575[] = {TX(703), ({ const Value t21576 = S37_12867; ({ const Value t21577[] = {Value(5.0), Value(8.0)}; invoke(t21576, NM(304), SITE(13946), t21577, uint32_t(2)); }); }), made(SHAPE(94), {TX(792)})}; invoke(t21574, NM(899), SITE(13947), t21575, uint32_t(3)); }); }), ({ const Value t21578 = b_12869; ({ const Value t21579[] = {TX(801), Value(5.0)}; invoke(t21578, NM(899), SITE(13948), t21579, uint32_t(2)); }); })}; invoke(t21572, NM(396), SITE(13949), t21573, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21580 = S37_12867; ({ const Value t21581[] = {({ const Value t21582 = a2_12868; ({ const Value t21583[] = {TX(827), Value(1.6)}; invoke(t21582, NM(899), SITE(13950), t21583, uint32_t(2)); }); }), ({ const Value t21584 = b_12869; ({ const Value t21585[] = {TX(827), Value(1.6)}; invoke(t21584, NM(899), SITE(13951), t21585, uint32_t(2)); }); })}; invoke(t21580, NM(396), SITE(13952), t21581, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21586 = S37_12867; ({ const Value t21587[] = {({ const Value t21588 = a2_12868; ({ const Value t21589[] = {G.slow2_971}; invoke(t21588, NM(562), SITE(13953), t21589, uint32_t(1)); }); }), ({ const Value t21590 = b_12869; ({ const Value t21591[] = {G.slow2_971}; invoke(t21590, NM(562), SITE(13954), t21591, uint32_t(1)); }); })}; invoke(t21586, NM(396), SITE(13955), t21587, uint32_t(2)); }); })});
co_return undefined;
}
Value w1328(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1328(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33401
Value w1359(const Call& c) { (void)c;   const Value S37_12928 = c.fn->held_()[0]; const Value p_12934 = c.fn->held_()[1];  Value a2_12935 = c[0]; Value i_12936 = c[1]; 
return ({ const Value t22032 = Value(function(w1360, "", 0, {S37_12928, i_12936, a2_12935, p_12934}, 0)); call(t22032, undefined, nullptr, uint32_t(0)); });
}
// function 33503
Value w1371(const Call& c) { (void)c;     Value a2_12972 = c[0]; 
return ({ const Value t22261 = a2_12972; ({ const Value t22262[] = {TX(742), Value(2.0)}; invoke(t22261, NM(899), SITE(14412), t22262, uint32_t(2)); }); });
}
// touch 33737
Value w1410(const Call& c) { Globals& G = *now_; (void)c;     Value L2_13089 = c[0]; Value a2_13090 = c[1]; Value x_13091 = c[2]; Value z_13092 = c[3]; Value t22615 = c[4]; if (t22615.undef()) t22615 = Value(object()); const Value t22616 = t22615; needObject(t22616); Value t22617 = get(t22616, NM(636), SITE(14648)); if (t22617.undef()) t22617 = Value(false); Value still11_13093 = t22617; Value t22618 = get(t22616, NM(955), SITE(14649)); if (t22618.undef()) t22618 = Value(true); Value solid3_13094 = t22618; Value t22619 = get(t22616, NM(956), SITE(14650)); if (t22619.undef()) t22619 = Value(true); Value others_13095 = t22619; 
const Value t22621 = listOf(({ const Value t22620 = f1397(a2_13090); truthy(t22620) ? t22620 : listed({Value(0.2), Value(0.15)}); })); Value w_13096 = element(t22621, 0.0); Value d_13097 = element(t22621, 1.0);
if (truthy(solid3_13094)) {
{
for (Walk t22622(({ const Value t22623 = L2_13089; invoke(t22623, NM(957), SITE(14651), nullptr, uint32_t(0)); })); t22622.next();) { Value s2_13098 = t22622.now();
if ((({ Value t22626 = ({ const Value t22624[] = {Value((num(x_13091) - num(get(s2_13098, NM(0), SITE(14652)))))}; call(G.abs6_978, undefined, t22624, uint32_t(1)); }); less(t22626, ({ Value t22625 = get(s2_13098, NM(32), SITE(14653)); add(t22625, Value((num(w_13096) * 0.8))); }), 0); }) && ({ Value t22629 = ({ const Value t22627[] = {Value((num(z_13092) - num(get(s2_13098, NM(298), SITE(14654)))))}; call(G.abs6_978, undefined, t22627, uint32_t(1)); }); less(t22629, ({ Value t22628 = get(s2_13098, NM(285), SITE(14655)); add(t22628, Value((num(d_13097) * 0.8))); }), 0); }))) {
return s2_13098;
}
}
}
}
if (!truthy(others_13095)) {
return null;
}
for (Walk t22630(f1409(L2_13089)); t22630.next();) { Value b_13099 = t22630.now();
if ((((((!equal(get(b_13099, NM(80), SITE(14656)), a2_13090) && !truthy(({ const Value t22632 = still11_13093; !truthy(t22632) ? t22632 : Value(({ Value t22631 = get(get(b_13099, NM(80), SITE(14657)), NM(93), SITE(14658)); !equal(t22631, ({ 0.0; undefined; })); })); }))) && !equal(get(get(b_13099, NM(80), SITE(14659)), NM(933), SITE(14660)), a2_13090)) && ({ Value t22633 = get(a2_13090, NM(933), SITE(14661)); !equal(t22633, get(b_13099, NM(80), SITE(14662))); })) && !truthy(({ const Value t22634[] = {a2_13090, get(b_13099, NM(80), SITE(14663))}; call(G.own3_990, undefined, t22634, uint32_t(2)); }))) && less(({ const Value t22635[] = {x_13091, z_13092, b_13099, get(get(b_13099, NM(80), SITE(14664)), NM(0), SITE(14665)), get(get(b_13099, NM(80), SITE(14666)), NM(298), SITE(14667)), ({ Value t22636 = add(w_13096, get(b_13099, NM(32), SITE(14668))); add(t22636, Value(G.AIR3_989)); }), ({ Value t22637 = add(d_13097, get(b_13099, NM(285), SITE(14669))); add(t22637, Value(G.AIR3_989)); })}; call(G.deep_991, undefined, t22635, uint32_t(7)); }), Value(1.0), 0))) {
return b_13099;
}
}
return null;
}
// function 41075
Value w1514(const Call& c) { (void)c;     Value t_14018 = c[0]; 
return get(t_14018, NM(1003), SITE(16244));
}
// function 41179
Value w1526(const Call& c) { (void)c;     Value t_14127 = c[0]; 
return ({ const Value t24897 = t_14127; invoke(t24897, NM(1034), SITE(16348), nullptr, uint32_t(0)); });
}
// at11 41408
Value f1544(double i_14249, Value P14_14241, Value n3_14242) { 
return element(P14_14241, Jmax(0.0, Jmin((num(n3_14242) - 1.0), i_14249)));
}
// metal_ 42409
Value f1616(Value P14_14346) { 
return get(P14_14346, NM(353), SITE(17571));
}
// dust2 52518
Value f2012(Value X_18477, Value H5_18478, Value z_18479, Value dir_18480, Value n3_18481, Value long3_18482, Value tall_18483, Value a0_18484, Value fast_18485, Box* f3_17188, Box* dz_17180, Box* time_17182, Box* c2_17167, Box* PX_17199, Box* PY_17200, Box* tone3_17260, Box* L2_17220, Box* here3_17191, Box* carX_17194, Box* s2_17190, Box* yh_17196, Box* H0_17193, Box* ground4_17253, Box* airy2_17258, Value st4_17170) { Globals& G = *now_; if (missing(fast_18485)) fast_18485 = Value(5.0); 
double m3_18486 = (num(f3_17188->v) / num(add(z_18479, dz_17180->v)));
{ double j_18487 = 0.0;
for (; less(Value(j_18487), n3_18481, 0); (j_18487 = (j_18487 + 1.0))) {
{
double go4_18488 = ({ double t35143 = ((num(time_17182->v) * num(fast_18485)) / num(long3_18482)); (t35143 + (j_18487 / num(n3_18481))); }); Value a2_18489 = ({ Value t35146 = ({ const Value t35144[] = {Value(go4_18488)}; call(G.frac__1459, undefined, t35144, uint32_t(1)); }); add(t35146, Value((((num(({ const Value t35145[] = {Value(j_18487), Value(78.0), Value(std::floor(go4_18488))}; call(G.hash_28, undefined, t35145, uint32_t(3)); })) - 0.5) * 0.8) / num(n3_18481)))); });
if ((less(a2_18489, Value(0.0), 0) || less(a2_18489, Value(1.0), 1))) {
continue;
}
double X13_18490 = (num(X_18477) - ((num(dir_18480) * num(a2_18489)) * num(long3_18482)));
double r_18491 = (({ double t35148 = Jmin(0.9, (0.12 + (num(tall_18483) * 0.5))); (t35148 + ({ double t35147 = (num(tall_18483) * 0.7); (t35147 * Jpow(num(a2_18489), 0.7)); })); }) * m3_18486);
for (Walk t35149(listed({Value(0.0), Value(1.0), Value(2.0)})); t35149.next();) { Value e_18492 = t35149.now();
(void)({ Value t35160 = c2_17167->v; double t35161 = ({ Value t35150 = f2104(Value(X13_18490), z_18479, carX_17194, s2_17190, f3_17188, dz_17180); (num(t35150) - (((((num(dir_18480) * num(e_18492)) * num(long3_18482)) / num(n3_18481)) / 3.0) * m3_18486)); }); double t35162 = ({ double t35154 = f2105(({ const Value t35151[] = {Value(X13_18490)}; call(H5_18478, undefined, t35151, uint32_t(1)); }), z_18479, yh_17196, H0_17193, f3_17188, dz_17180); (t35154 - Jmax((r_18491 * 0.72), ((0.35 + ({ double t35153 = (num(a2_18489) * num(tall_18483)); (t35153 * (0.55 + (0.5 * num(({ const Value t35152[] = {Value(j_18487), e_18492, Value(77.0)}; call(G.hash_28, undefined, t35152, uint32_t(3)); }))))); })) * m3_18486))); }); double t35163 = (r_18491 * (1.0 - (0.14 * num(e_18492)))); Value t35164 = ({ const Value t35155[] = {f2124(z_18479, undefined, ground4_17253, L2_17220, airy2_17258, st4_17170, here3_17191), ({ const Value t35156[] = {get(L2_17220->v, NM(399), SITE(22654)), G.WARM6_1408, Value(0.15)}; call(G.mixc_1336, undefined, t35156, uint32_t(3)); }), Value(0.55)}; call(G.mixc_1336, undefined, t35155, uint32_t(3)); }); double t35165 = ({ double t35159 = ({ double t35158 = ({ double t35157 = (num(a0_18484) * 0.85); (t35157 * (1.0 - num(a2_18489))); }); (t35158 * Jmin(1.0, (num(a2_18489) * 14.0))); }); (t35159 * (1.0 - num(get(here3_17191->v, NM(603), SITE(22655))))); }); f191(t35160, Value(t35161), Value(t35162), t35163, t35164, Value(t35165), add(Value(j_18487), e_18492)); });
}
}
} }
return undefined;
}
Value w2012(const Call& c) { (void)c; Box* f3_17188 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_17180 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* time_17182 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* c2_17167 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* PX_17199 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_17200 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* tone3_17260 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* L2_17220 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* here3_17191 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* carX_17194 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* s2_17190 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* yh_17196 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* H0_17193 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* ground4_17253 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* airy2_17258 = reinterpret_cast<Box*>(c.fn->held_()[14].b); const Value st4_17170 = c.fn->held_()[15]; return Value(f2012(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], f3_17188, dz_17180, time_17182, c2_17167, PX_17199, PY_17200, tone3_17260, L2_17220, here3_17191, carX_17194, s2_17190, yh_17196, H0_17193, ground4_17253, airy2_17258, st4_17170)); }
// sign4 53197
Value f2062(Value i_18783, Value hot4_18784, Value world_17169, Box* f3_17188, Box* dz_17180, Box* PX_17199, Value box10_17168, Box* right_17198, Box* L2_17220, Box* c2_17167, Box* near11_17303, Box* board9_17390, Value st4_17170, Box* PY_17200, Box* line8_17256, Box* pale2_17255, Box* smear_17261, Box* RG_17181, Box* land_17185, Box* carX_17194, Box* s2_17190, Box* yh_17196, Box* H0_17193) { Globals& G = *now_; 
bool US2_18785 = equal(get(get(world_17169, NM(287), SITE(23082)), NM(1141), SITE(23083)), TX(1610));
Value z_18786 = f2149(get(i_18783, NM(283), SITE(23084)), world_17169, land_17185); double K_18787 = (num(f3_17188->v) / num(add(z_18786, dz_17180->v)));
if (equal(get(i_18783, NM(9), SITE(23085)), TX(17))) {
for (Walk t35970(listed({Value(2000.0), Value(1000.0), Value(300.0), Value(200.0), Value(100.0)})); t35970.next();) { Value d_18802 = t35970.now();
{
Box* X_18803 = box(Value((({ Value t35971 = get(i_18783, NM(283), SITE(23086)); (num(t35971) - num(get(G.STOP_570, NM(320), SITE(23087)))); }) - num(d_18802))));
if (truthy(({ const Value t35972 = near11_17303->v; ({ const Value t35973[] = {Value(function(w2066, "", 1, {Value(reinterpret_cast<uint64_t>(X_18803), 0)}, 2))}; invoke(t35972, NM(8), SITE(23088), t35973, uint32_t(1)); }); }))) {
(void)(X_18803->v = Value((num(X_18803->v) - 26.0)));
}
if (!f2063(X_18803->v, MISSING, PX_17199, z_18786, box10_17168, right_17198, carX_17194, s2_17190, f3_17188, dz_17180)) {
continue;
}
Value a2_18804 = f2064(X_18803->v, L2_17220, hot4_18784); double W6_18805 = (less(d_18802, Value(300.0), 1) ? 44.0 : 13.0); const Value t35980 = listOf(({ Value t35977 = X_18803->v; double t35978 = (less(d_18802, Value(300.0), 1) ? 17.0 : 17.0); Value t35979 = ({ const Value t35974[] = {({ const Value t35975[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), a2_18804}; call(G.mixc_1336, undefined, t35975, uint32_t(3)); })}; call(G.css_1335, undefined, t35974, uint32_t(1)); }); f2060(t35977, z_18786, Value(1.5), Value(W6_18805), Value(t35978), t35979, ({ const Value t35976[] = {G.WHITE8_1409, Value((0.8 * num(a2_18804)))}; call(G.css_1335, undefined, t35976, uint32_t(2)); }), f3_17188, dz_17180, PX_17199, PY_17200, world_17169, smear_17261, line8_17256, c2_17167, carX_17194, s2_17190, yh_17196, H0_17193); })); Value x_18806 = element(t35980, 0.0); Value y_18807 = element(t35980, 1.0);
if (less(d_18802, Value(300.0), 1)) {
{
(void)f2069((num(x_18806) - 15.0), y_18807, a2_18804, c2_17167);
(void)({ Value t35982 = (equal(get(st4_17170, NM(839), SITE(23089)), TX(672)) ? add((equal(d_18802, Value(2000.0)) ? TX(1713) : TX(1714)), TX(1715)) : add(Value((num(d_18802) / 1000.0)), TX(1716))); Value t35983 = add(x_18806, Value(7.0)); Value t35984 = add(y_18807, Value(4.0)); f2065(t35982, t35983, t35984, ({ const Value t35981[] = {G.WHITE8_1409, a2_18804}; call(G.css_1335, undefined, t35981, uint32_t(2)); }), 10.5, MISSING, c2_17167); });
}
} else {
{
(void)({ Value t35987 = c2_17167->v; ({ const Value t35986 = ({ const Value t35985[] = {G.WHITE8_1409, a2_18804}; call(G.css_1335, undefined, t35985, uint32_t(2)); }); set(t35987, NM(146), t35986, SITE(23090)); t35986; }); });
(void)({ const double t35988 = 1.5; set(c2_17167->v, NM(147), Value(t35988), SITE(23091)); t35988; });
(void)({ const Value t35989 = c2_17167->v; invoke(t35989, NM(148), SITE(23092), nullptr, uint32_t(0)); });
{ double e_18809 = 0.0;
for (; ({ double t35991 = e_18809; (t35991 < (num(d_18802) / 100.0)); }); (e_18809 = (e_18809 + 1.0))) {
{
(void)({ const Value t35992 = c2_17167->v; ({ const Value t35993[] = {Value((num(x_18806) - 3.5)), Value(({ Value t35994 = add(y_18807, Value(5.0)); (num(t35994) - (e_18809 * 4.4)); }))}; invoke(t35992, NM(149), SITE(23093), t35993, uint32_t(2)); }); });
(void)({ const Value t35995 = c2_17167->v; ({ const Value t35996[] = {add(x_18806, Value(3.5)), Value(({ Value t35997 = add(y_18807, Value(2.0)); (num(t35997) - (e_18809 * 4.4)); }))}; invoke(t35995, NM(62), SITE(23094), t35996, uint32_t(2)); }); });
}
} }
(void)({ const Value t35998 = c2_17167->v; invoke(t35998, NM(150), SITE(23095), nullptr, uint32_t(0)); });
}
}
(void)({ const double t35999 = 1.0; set(c2_17167->v, NM(72), Value(t35999), SITE(23096)); t35999; });
}
}
}
if ((equal(get(i_18783, NM(9), SITE(23097)), TX(333)) && US2_18785)) {
{
if (!f2063(get(i_18783, NM(283), SITE(23098)), MISSING, PX_17199, z_18786, box10_17168, right_17198, carX_17194, s2_17190, f3_17188, dz_17180)) {
return undefined;
}
Value a2_18810 = f2064(get(i_18783, NM(283), SITE(23099)), L2_17220, hot4_18784); Value n3_18811 = (equal(get(st4_17170, NM(839), SITE(23102)), TX(672)) ? Value((Jround(((num(get(i_18783, NM(321), SITE(23100))) / 1.609) / 5.0)) * 5.0)) : get(i_18783, NM(321), SITE(23101))); const Value t36003 = listOf(({ Value t36002 = get(i_18783, NM(283), SITE(23103)); f2060(t36002, z_18786, Value(1.9), Value(19.0), Value(24.0), ({ const Value t36000[] = {({ const Value t36001[] = {get(L2_17220->v, NM(287), SITE(23104)), G.WHITE8_1409, Value((0.82 * num(a2_18810)))}; call(G.mixc_1336, undefined, t36001, uint32_t(3)); })}; call(G.css_1335, undefined, t36000, uint32_t(1)); }), TX(1717), f3_17188, dz_17180, PX_17199, PY_17200, world_17169, smear_17261, line8_17256, c2_17167, carX_17194, s2_17190, yh_17196, H0_17193); })); Value x_18812 = element(t36003, 0.0); Value y_18813 = element(t36003, 1.0);
(void)f2065(TX(1718), x_18812, Value((num(y_18813) - 5.4)), TX(1717), 5.0, 700.0, c2_17167);
(void)f2065(TX(1719), x_18812, Value((num(y_18813) - 0.6)), TX(1717), 5.0, 700.0, c2_17167);
(void)({ Value t36004 = add(y_18813, Value(9.4)); f2065(n3_18811, x_18812, t36004, TX(1717), (less(n3_18811, Value(99.0), 1) ? 9.6 : 11.5), 700.0, c2_17167); });
(void)({ const double t36005 = 1.0; set(c2_17167->v, NM(72), Value(t36005), SITE(23105)); t36005; });
return undefined;
}
}
if ((equal(get(i_18783, NM(9), SITE(23106)), TX(333)) && f2063(get(i_18783, NM(283), SITE(23107)), MISSING, PX_17199, z_18786, box10_17168, right_17198, carX_17194, s2_17190, f3_17188, dz_17180))) {
{
Value a2_18814 = f2064(get(i_18783, NM(283), SITE(23108)), L2_17220, hot4_18784); Value x_18815 = f2104(get(i_18783, NM(283), SITE(23109)), z_18786, carX_17194, s2_17190, f3_17188, dz_17180); double y_18816 = f2105(({ const Value t36006 = world_17169; ({ const Value t36007[] = {get(i_18783, NM(283), SITE(23110))}; invoke(t36006, NM(481), SITE(23111), t36007, uint32_t(1)); }); }), z_18786, yh_17196, H0_17193, f3_17188, dz_17180); double yy_18817 = (y_18816 - (2.5 * K_18787)); double R3_18818 = 8.6;
(void)({ Value t36011 = c2_17167->v; ({ const Value t36010 = ({ const Value t36008[] = {({ const Value t36009[] = {line8_17256->v, pale2_17255->v, Value(0.45)}; call(G.mixc_1336, undefined, t36009, uint32_t(3)); }), Value(0.9)}; call(G.css_1335, undefined, t36008, uint32_t(2)); }); set(t36011, NM(146), t36010, SITE(23112)); t36010; }); });
(void)({ const double t36012 = Jmax(1.4, (0.07 * K_18787)); set(c2_17167->v, NM(147), Value(t36012), SITE(23113)); t36012; });
(void)({ const Value t36013 = c2_17167->v; invoke(t36013, NM(148), SITE(23114), nullptr, uint32_t(0)); });
(void)({ const Value t36014 = c2_17167->v; ({ const Value t36015[] = {x_18815, Value(y_18816)}; invoke(t36014, NM(149), SITE(23115), t36015, uint32_t(2)); }); });
(void)({ const Value t36016 = c2_17167->v; ({ const Value t36017[] = {x_18815, Value((yy_18817 + R3_18818))}; invoke(t36016, NM(62), SITE(23116), t36017, uint32_t(2)); }); });
(void)({ const Value t36018 = c2_17167->v; invoke(t36018, NM(150), SITE(23117), nullptr, uint32_t(0)); });
(void)({ Value t36021 = c2_17167->v; ({ const double t36020 = (1.0 - (0.5 * num(({ const Value t36019[] = {Value(((num(smear_17261->v) * K_18787) / 30.0))}; call(G.clamp_24, undefined, t36019, uint32_t(1)); })))); set(t36021, NM(72), Value(t36020), SITE(23118)); t36020; }); });
(void)({ const Value t36022 = c2_17167->v; invoke(t36022, NM(148), SITE(23119), nullptr, uint32_t(0)); });
(void)({ const Value t36023 = c2_17167->v; ({ const Value t36024[] = {x_18815, Value(yy_18817), Value(R3_18818), Value(0.0), Value(G.TAU31_1398)}; invoke(t36023, NM(162), SITE(23120), t36024, uint32_t(5)); }); });
(void)({ Value t36028 = c2_17167->v; ({ const Value t36027 = ({ const Value t36025[] = {({ const Value t36026[] = {get(L2_17220->v, NM(287), SITE(23121)), G.WHITE8_1409, Value((0.82 * num(a2_18814)))}; call(G.mixc_1336, undefined, t36026, uint32_t(3)); })}; call(G.css_1335, undefined, t36025, uint32_t(1)); }); set(t36028, NM(49), t36027, SITE(23122)); t36027; }); });
(void)({ const Value t36029 = c2_17167->v; invoke(t36029, NM(74), SITE(23123), nullptr, uint32_t(0)); });
if (truthy(get(i_18783, NM(321), SITE(23124)))) {
{
(void)({ Value t36033 = c2_17167->v; ({ const Value t36032 = ({ const Value t36030[] = {({ const Value t36031[] = {get(L2_17220->v, NM(287), SITE(23125)), listed({Value(214.0), Value(48.0), Value(42.0)}), a2_18814}; call(G.mixc_1336, undefined, t36031, uint32_t(3)); })}; call(G.css_1335, undefined, t36030, uint32_t(1)); }); set(t36033, NM(146), t36032, SITE(23126)); t36032; }); });
(void)({ const double t36034 = 2.2; set(c2_17167->v, NM(147), Value(t36034), SITE(23127)); t36034; });
(void)({ const Value t36035 = c2_17167->v; invoke(t36035, NM(148), SITE(23128), nullptr, uint32_t(0)); });
(void)({ const Value t36036 = c2_17167->v; ({ const Value t36037[] = {x_18815, Value(yy_18817), Value((R3_18818 - 1.2)), Value(0.0), Value(G.TAU31_1398)}; invoke(t36036, NM(162), SITE(23129), t36037, uint32_t(5)); }); });
(void)({ const Value t36038 = c2_17167->v; invoke(t36038, NM(150), SITE(23130), nullptr, uint32_t(0)); });
(void)({ Value t36039 = (equal(get(st4_17170, NM(839), SITE(23133)), TX(672)) ? Value((Jround(((num(get(i_18783, NM(321), SITE(23131))) / 1.609) / 5.0)) * 5.0)) : get(i_18783, NM(321), SITE(23132))); f2065(t36039, x_18815, Value((yy_18817 + 3.8)), TX(1717), (less(get(i_18783, NM(321), SITE(23134)), Value(99.0), 1) ? 10.0 : 11.5), 700.0, c2_17167); });
}
} else {
{
(void)({ const Value t36040 = TX(68); set(c2_17167->v, NM(146), t36040, SITE(23135)); t36040; });
(void)({ const double t36041 = 1.0; set(c2_17167->v, NM(147), Value(t36041), SITE(23136)); t36041; });
(void)({ const Value t36042 = c2_17167->v; invoke(t36042, NM(148), SITE(23137), nullptr, uint32_t(0)); });
for (Walk t36043(listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)})); t36043.next();) { Value q2_18819 = t36043.now();
{
(void)({ const Value t36044 = c2_17167->v; ({ const Value t36045[] = {add(Value((num(x_18815) - 5.0)), q2_18819), Value(((yy_18817 + 5.0) + (num(q2_18819) * 0.5)))}; invoke(t36044, NM(149), SITE(23138), t36045, uint32_t(2)); }); });
(void)({ const Value t36046 = c2_17167->v; ({ const Value t36047[] = {add(add(x_18815, Value(5.0)), q2_18819), Value(((yy_18817 - 5.0) + (num(q2_18819) * 0.5)))}; invoke(t36046, NM(62), SITE(23139), t36047, uint32_t(2)); }); });
}
}
(void)({ const Value t36048 = c2_17167->v; invoke(t36048, NM(150), SITE(23140), nullptr, uint32_t(0)); });
}
}
(void)({ const double t36049 = 1.0; set(c2_17167->v, NM(72), Value(t36049), SITE(23141)); t36049; });
}
}

if (equal(get(i_18783, NM(9), SITE(23142)), TX(314))) {
(void)({ Value t36054 = get(i_18783, NM(283), SITE(23143)); Value t36055 = get(i_18783, NM(18), SITE(23144)); f2067(t36054, t36055, (equal(get(st4_17170, NM(839), SITE(23149)), TX(672)) ? add(({ const Value t36050 = Value(Jround((num(get(i_18783, NM(481), SITE(23145))) * 3.281))); ({ const Value t36051[] = {TX(1720)}; invoke(t36050, NM(1432), SITE(23146), t36051, uint32_t(1)); }); }), TX(1721)) : add(({ const Value t36052 = get(i_18783, NM(481), SITE(23147)); ({ const Value t36053[] = {TX(1720)}; invoke(t36052, NM(1432), SITE(23148), t36053, uint32_t(1)); }); }), TX(1613))), undefined, undefined, c2_17167, board9_17390, z_18786, US2_18785, L2_17220, PX_17199, box10_17168, right_17198, carX_17194, s2_17190, f3_17188, dz_17180, hot4_18784, PY_17200, world_17169, smear_17261, line8_17256, yh_17196, H0_17193); });
}
if (equal(get(i_18783, NM(9), SITE(23150)), TX(253))) {
{
Value id_18830 = get(get(world_17169, NM(287), SITE(23151)), NM(1), SITE(23152));
(void)({ Value t36056 = get(i_18783, NM(283), SITE(23153)); Value t36057 = get(i_18783, NM(18), SITE(23154)); Value t36058 = (equal(id_18830, TX(12)) ? listed({Value(240.0), Value(200.0), Value(40.0)}) : (equal(id_18830, TX(19)) ? listed({Value(28.0), Value(66.0), Value(130.0)}) : null)); f2067(t36056, t36057, null, t36058, (equal(id_18830, TX(12)) ? listed({Value(22.0), Value(22.0), Value(20.0)}) : null), c2_17167, board9_17390, z_18786, US2_18785, L2_17220, PX_17199, box10_17168, right_17198, carX_17194, s2_17190, f3_17188, dz_17180, hot4_18784, PY_17200, world_17169, smear_17261, line8_17256, yh_17196, H0_17193); });
}
}
if (equal(get(i_18783, NM(9), SITE(23155)), TX(312))) {
(void)({ Value t36063 = get(i_18783, NM(283), SITE(23156)); Value t36064 = add(TX(1722), get(i_18783, NM(304), SITE(23157))); f2067(t36063, t36064, (equal(get(st4_17170, NM(839), SITE(23162)), TX(672)) ? add(({ const Value t36059 = Value(Jround((num(get(i_18783, NM(481), SITE(23158))) * 3.281))); ({ const Value t36060[] = {TX(1720)}; invoke(t36059, NM(1432), SITE(23159), t36060, uint32_t(1)); }); }), TX(1721)) : add(({ const Value t36061 = get(i_18783, NM(481), SITE(23160)); ({ const Value t36062[] = {TX(1720)}; invoke(t36061, NM(1432), SITE(23161), t36062, uint32_t(1)); }); }), TX(1613))), undefined, undefined, c2_17167, board9_17390, z_18786, US2_18785, L2_17220, PX_17199, box10_17168, right_17198, carX_17194, s2_17190, f3_17188, dz_17180, hot4_18784, PY_17200, world_17169, smear_17261, line8_17256, yh_17196, H0_17193); });
}
if (equal(get(i_18783, NM(9), SITE(23163)), TX(211))) {
(void)({ double t36065 = (num(get(i_18783, NM(283), SITE(23164))) - 45.0); f2067(Value(t36065), get(i_18783, NM(18), SITE(23165)), undefined, undefined, undefined, c2_17167, board9_17390, z_18786, US2_18785, L2_17220, PX_17199, box10_17168, right_17198, carX_17194, s2_17190, f3_17188, dz_17180, hot4_18784, PY_17200, world_17169, smear_17261, line8_17256, yh_17196, H0_17193); });
}
if (equal(get(i_18783, NM(9), SITE(23166)), TX(212))) {
(void)({ double t36070 = (num(get(i_18783, NM(283), SITE(23167))) - 130.0); Value t36071 = get(i_18783, NM(18), SITE(23168)); f2067(Value(t36070), t36071, (equal(get(st4_17170, NM(839), SITE(23175)), TX(672)) ? add(({ const Value t36066 = Value((num(get(i_18783, NM(11), SITE(23169))) / 1609.0)); ({ const Value t36067[] = {Value(1.0)}; invoke(t36066, NM(81), SITE(23170), t36067, uint32_t(1)); }); }), TX(1715)) : (less(get(i_18783, NM(11), SITE(23174)), Value(950.0), 1) ? add(({ const Value t36068 = Value((num(get(i_18783, NM(11), SITE(23171))) / 1000.0)); ({ const Value t36069[] = {Value(1.0)}; invoke(t36068, NM(81), SITE(23172), t36069, uint32_t(1)); }); }), TX(1716)) : add(Value((Jround((num(get(i_18783, NM(11), SITE(23173))) / 10.0)) * 10.0)), TX(1613)))), undefined, undefined, c2_17167, board9_17390, z_18786, US2_18785, L2_17220, PX_17199, box10_17168, right_17198, carX_17194, s2_17190, f3_17188, dz_17180, hot4_18784, PY_17200, world_17169, smear_17261, line8_17256, yh_17196, H0_17193); });
}
if (equal(get(i_18783, NM(9), SITE(23176)), TX(18))) {
for (Walk t36072(listed({Value(1000.0), Value(300.0)})); t36072.next();) { Value e_18831 = t36072.now();
{
double X_18832 = (({ Value t36073 = get(i_18783, NM(283), SITE(23177)); (num(t36073) - num(get(G.STOP_570, NM(320), SITE(23178)))); }) - num(e_18831));
if (!f2063(Value(X_18832), 90.0, PX_17199, z_18786, box10_17168, right_17198, carX_17194, s2_17190, f3_17188, dz_17180)) {
continue;
}
Value q2_18833 = f2064(Value(X_18832), L2_17220, hot4_18784); Value t_18834 = (equal(e_18831, Value(1000.0)) ? (equal(get(st4_17170, NM(839), SITE(23179)), TX(672)) ? TX(1723) : TX(1724)) : (equal(get(st4_17170, NM(839), SITE(23180)), TX(672)) ? TX(1725) : TX(1726))); const Value t36078 = listOf(({ Value t36077 = ({ const Value t36074[] = {({ const Value t36075[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), q2_18833}; call(G.mixc_1336, undefined, t36075, uint32_t(3)); })}; call(G.css_1335, undefined, t36074, uint32_t(1)); }); f2060(Value(X_18832), z_18786, Value(1.6), Value((US2_18785 ? 66.0 : 56.0)), Value((US2_18785 ? 26.0 : 17.0)), t36077, ({ const Value t36076[] = {G.WHITE8_1409, Value((0.7 * num(q2_18833)))}; call(G.css_1335, undefined, t36076, uint32_t(2)); }), f3_17188, dz_17180, PX_17199, PY_17200, world_17169, smear_17261, line8_17256, c2_17167, carX_17194, s2_17190, yh_17196, H0_17193); })); Value x_18835 = element(t36078, 0.0); Value y_18836 = element(t36078, 1.0);
if (US2_18785) {
{
(void)({ double t36080 = (num(y_18836) - 1.0); f2065(TX(1727), x_18835, Value(t36080), ({ const Value t36079[] = {G.WHITE8_1409, q2_18833}; call(G.css_1335, undefined, t36079, uint32_t(2)); }), 10.5, MISSING, c2_17167); });
(void)({ Value t36082 = add(y_18836, Value(9.5)); f2065(t_18834, x_18835, t36082, ({ const Value t36081[] = {G.WHITE8_1409, q2_18833}; call(G.css_1335, undefined, t36081, uint32_t(2)); }), 9.5, MISSING, c2_17167); });
}
} else {
{
(void)({ double t36084 = (num(x_18835) - 20.0); Value t36085 = add(y_18836, Value(4.8)); f2065(TX(1451), Value(t36084), t36085, ({ const Value t36083[] = {G.WHITE8_1409, q2_18833}; call(G.css_1335, undefined, t36083, uint32_t(2)); }), 13.0, 700.0, c2_17167); });
(void)f2068((num(x_18835) - 6.0), y_18836, q2_18833, c2_17167);
(void)({ Value t36087 = add(x_18835, Value(14.0)); Value t36088 = add(y_18836, Value(4.0)); f2065(t_18834, t36087, t36088, ({ const Value t36086[] = {G.WHITE8_1409, q2_18833}; call(G.css_1335, undefined, t36086, uint32_t(2)); }), 10.0, MISSING, c2_17167); });
}
}
(void)({ const double t36089 = 1.0; set(c2_17167->v, NM(72), Value(t36089), SITE(23181)); t36089; });
}
}
}
if ((((equal(get(i_18783, NM(9), SITE(23182)), TX(18)) || equal(get(i_18783, NM(9), SITE(23183)), TX(315))) && f2063(Value((num(get(i_18783, NM(283), SITE(23184))) - 20.0)), MISSING, PX_17199, z_18786, box10_17168, right_17198, carX_17194, s2_17190, f3_17188, dz_17180)) && !truthy(get(element(RG_17181->v, get(({ const Value t36090 = world_17169; ({ const Value t36091[] = {get(i_18783, NM(283), SITE(23185))}; invoke(t36090, NM(289), SITE(23186), t36091, uint32_t(1)); }); }), NM(291), SITE(23187))), NM(314), SITE(23188))))) {
{
bool wide3_18837 = (US2_18785 && equal(get(i_18783, NM(9), SITE(23189)), TX(18))); const Value t36097 = listOf(({ double t36095 = (num(get(i_18783, NM(283), SITE(23190))) - 20.0); Value t36096 = ({ const Value t36092[] = {({ const Value t36093[] = {listed({Value(10.0), Value(26.0), Value(48.0)}), listed({Value(30.0), Value(84.0), Value(160.0)}), f2064(get(i_18783, NM(283), SITE(23191)), L2_17220, hot4_18784)}; call(G.mixc_1336, undefined, t36093, uint32_t(3)); })}; call(G.css_1335, undefined, t36092, uint32_t(1)); }); f2060(Value(t36095), z_18786, Value(1.5), Value((wide3_18837 ? 54.0 : 15.0)), Value(15.0), t36096, ({ const Value t36094[] = {G.WHITE8_1409, Value(0.7)}; call(G.css_1335, undefined, t36094, uint32_t(2)); }), f3_17188, dz_17180, PX_17199, PY_17200, world_17169, smear_17261, line8_17256, c2_17167, carX_17194, s2_17190, yh_17196, H0_17193); })); Value x_18838 = element(t36097, 0.0); Value y_18839 = element(t36097, 1.0);
if (equal(get(i_18783, NM(9), SITE(23192)), TX(18))) {
(void)({ Value t36099 = add(y_18839, Value((wide3_18837 ? 3.8 : 4.6))); f2065((wide3_18837 ? TX(1727) : TX(1451)), x_18838, t36099, ({ const Value t36098[] = {G.WHITE8_1409, Value(0.95)}; call(G.css_1335, undefined, t36098, uint32_t(2)); }), (wide3_18837 ? 10.5 : 13.0), MISSING, c2_17167); });
} else {
{
(void)({ Value t36102 = c2_17167->v; ({ const Value t36101 = ({ const Value t36100[] = {G.WHITE8_1409, Value(0.95)}; call(G.css_1335, undefined, t36100, uint32_t(2)); }); set(t36102, NM(146), t36101, SITE(23193)); t36101; }); });
(void)({ const double t36103 = 1.1; set(c2_17167->v, NM(147), Value(t36103), SITE(23194)); t36103; });
(void)({ const Value t36104 = c2_17167->v; invoke(t36104, NM(148), SITE(23195), nullptr, uint32_t(0)); });
(void)({ const Value t36105 = c2_17167->v; ({ const Value t36106[] = {Value((num(x_18838) - 5.0)), add(y_18839, Value(3.5))}; invoke(t36105, NM(149), SITE(23196), t36106, uint32_t(2)); }); });
(void)({ const Value t36107 = c2_17167->v; ({ const Value t36108[] = {Value((num(x_18838) - 1.5)), Value((num(y_18839) - 2.5))}; invoke(t36107, NM(62), SITE(23197), t36108, uint32_t(2)); }); });
(void)({ const Value t36109 = c2_17167->v; ({ const Value t36110[] = {add(x_18838, Value(1.0)), add(y_18839, Value(1.0))}; invoke(t36109, NM(62), SITE(23198), t36110, uint32_t(2)); }); });
(void)({ const Value t36111 = c2_17167->v; ({ const Value t36112[] = {add(x_18838, Value(2.8)), Value((num(y_18839) - 1.0))}; invoke(t36111, NM(62), SITE(23199), t36112, uint32_t(2)); }); });
(void)({ const Value t36113 = c2_17167->v; ({ const Value t36114[] = {add(x_18838, Value(5.4)), add(y_18839, Value(3.5))}; invoke(t36113, NM(62), SITE(23200), t36114, uint32_t(2)); }); });
(void)({ const Value t36115 = c2_17167->v; invoke(t36115, NM(150), SITE(23201), nullptr, uint32_t(0)); });
}
}
(void)({ const double t36116 = 1.0; set(c2_17167->v, NM(72), Value(t36116), SITE(23202)); t36116; });
}
}
return undefined;
}
Value w2062(const Call& c) { (void)c; const Value world_17169 = c.fn->held_()[0]; Box* f3_17188 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* dz_17180 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PX_17199 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value box10_17168 = c.fn->held_()[4]; Box* right_17198 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* L2_17220 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* c2_17167 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* near11_17303 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* board9_17390 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value st4_17170 = c.fn->held_()[10]; Box* PY_17200 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* line8_17256 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* pale2_17255 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* smear_17261 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* RG_17181 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* land_17185 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* carX_17194 = reinterpret_cast<Box*>(c.fn->held_()[17].b); Box* s2_17190 = reinterpret_cast<Box*>(c.fn->held_()[18].b); Box* yh_17196 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* H0_17193 = reinterpret_cast<Box*>(c.fn->held_()[20].b); return Value(f2062(c[0], c[1], world_17169, f3_17188, dz_17180, PX_17199, box10_17168, right_17198, L2_17220, c2_17167, near11_17303, board9_17390, st4_17170, PY_17200, line8_17256, pale2_17255, smear_17261, RG_17181, land_17185, carX_17194, s2_17190, yh_17196, H0_17193)); }
// on13 53199
bool f2063(Value X_18792, double pad2_18793, Box* PX_17199, Value z_18786, Value box10_17168, Box* right_17198, Box* carX_17194, Box* s2_17190, Box* f3_17188, Box* dz_17180) { if (missing(pad2_18793)) pad2_18793 = 60.0; 
Value x_18794 = f2104(X_18792, z_18786, carX_17194, s2_17190, f3_17188, dz_17180);
return (less(x_18794, Value((num(get(box10_17168, NM(0), SITE(23203))) - pad2_18793)), 1) && less(x_18794, add(right_17198->v, Value(pad2_18793)), 0));
}
// thing 50719
Value w2169(const Call& c) { (void)c;   Box* f3_17188 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_17180 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_17199 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_17200 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_17169 = c.fn->held_()[4]; Box* land_17185 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* airy2_17258 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* tone3_17260 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* L2_17220 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value MATS_17247 = c.fn->held_()[9]; const Value line__17257 = c.fn->held_()[10]; Box* win3_17240 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* c2_17167 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* time_17182 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* bot_17197 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* big3_17264 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* here3_17191 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* turn4_17184 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value box10_17168 = c.fn->held_()[18]; Box* right_17198 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* hour_17236 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* k_17187 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* carX_17194 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* s2_17190 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* yh_17196 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* H0_17193 = reinterpret_cast<Box*>(c.fn->held_()[25].b); const Value st4_17170 = c.fn->held_()[26]; Box* ground4_17253 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* gone__17183 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* keep4_17271 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* sunX_17205 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* view10_17201 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* along3_17368 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* inTunnel_17277 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* v_17177 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* vel_17176 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* X02_17295 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X12_17296 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* line8_17256 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* pale2_17255 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* white2_17214 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* sky2_17202 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lamps3_17233 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* lampK_17230 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* glare_17235 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* thick_17237 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* dew_17263 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* doy_17209 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* sunEl_17203 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* bare6_17211 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* autumn2_17210 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* snow2_17212 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* ra_17215 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rb_17216 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rt_17217 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* RG_17181 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* now3_17242 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* own8_17175 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* len_17186 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* water5_17276 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* seaNow_17285 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* FARS2_17290 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* motor_17291 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* across2_17329 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* frost_17250 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* dry6_17251 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rock2_17254 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* smear_17261 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride4_17403 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_17405 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk3_17361 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_17357 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_17365 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_17363 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_17362 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_17360 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_17366 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_17367 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_17407 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near11_17303 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_17310 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__17267 = reinterpret_cast<Box*>(c.fn->held_()[81].b);  Value q2_19345 = c[0]; 
return f1972(q2_19345, f3_17188, dz_17180, PX_17199, PY_17200, world_17169, land_17185, airy2_17258, tone3_17260, L2_17220, MATS_17247, line__17257, win3_17240, c2_17167, time_17182, bot_17197, big3_17264, here3_17191, turn4_17184, box10_17168, right_17198, hour_17236, k_17187, carX_17194, s2_17190, yh_17196, H0_17193, st4_17170, ground4_17253, gone__17183, keep4_17271, sunX_17205, view10_17201, along3_17368, inTunnel_17277, v_17177, vel_17176, X02_17295, X12_17296, line8_17256, pale2_17255, white2_17214, sky2_17202, lamps3_17233, lampK_17230, glare_17235, thick_17237, dew_17263, doy_17209, sunEl_17203, bare6_17211, autumn2_17210, snow2_17212, ra_17215, rb_17216, rt_17217, RG_17181, now3_17242, own8_17175, len_17186, water5_17276, seaNow_17285, FARS2_17290, motor_17291, across2_17329, frost_17250, dry6_17251, rock2_17254, smear_17261, ride4_17403, veh_17405, folk3_17361, lives_17357, herd_17365, animal_17363, stroll2_17362, looks_17360, dust2_17366, blinkOn_17367, headlamp_17407, near11_17303, clearOf_17310, kit__17267);
}
// function 56287
Value w2318(const Call& c) { (void)c;   const Value stacks2_20402 = c.fn->held_()[0]; const bool isles2_20401 = truthy(c.fn->held_()[1]);  Value q2_20419 = c[0]; 
return ({ const Value t38813 = (truthy(stacks2_20402) ? get(q2_20419, NM(1489), SITE(24768)) : (isles2_20401 ? get(q2_20419, NM(1118), SITE(24769)) : get(q2_20419, NM(1490), SITE(24770)))); truthy(t38813) ? t38813 : Value(0.0); });
}
// function 56465
Value w2338(const Call& c) { (void)c;   const double m3_20559 = num(c.fn->held_()[0]);  Value q2_20585 = c[0]; 
return Value(({ Value t39220 = element(q2_20585, 1.0); (num(t39220) - (num(element(q2_20585, 2.0)) * m3_20559)); }));
}
// planned 59424
Value f2426(Value K_21350, Value key7_21351) { Globals& G = *now_; 
if (!equal(get(G.PLAN_1711, NM(965), SITE(25965)), K_21350)) {
{
(void)(G.PLAN_1711 = Value(object()));
Value near11_21352 = f2427(K_21350, listed({Value(150.0), Value(260.0), Value(480.0), Value(900.0)}), TX(1665), null);
(void)(G.PLAN_1711 = made(SHAPE(416), {K_21350, get(near11_21352, NM(901), SITE(25966)), get(({ Value t40801 = listed({Value(900.0), Value(1800.0), Value(3600.0)}); f2427(K_21350, t40801, TX(1783), get(near11_21352, NM(1425), SITE(25967))); }), NM(901), SITE(25968))}));
}
}
return element(G.PLAN_1711, key7_21351);
}
// rock2 63474
Value f2701(double z_23212, double u_23213, Value K_23175, Value Q_23176, Value mixc12_23180, Value fog_23192, Value day17_23187) { 
return ({ Value t45405 = ({ const Value t45403[] = {f2696(u_23213, mixc12_23180, day17_23187), fog_23192, Value((u_23213 * 0.4))}; call(mixc12_23180, undefined, t45403, uint32_t(3)); }); f2601(K_23175, Q_23176, Value(z_23212), t45405, ({ const Value t45404[] = {f2697(u_23213, mixc12_23180, day17_23187), fog_23192, Value((u_23213 * 0.3))}; call(mixc12_23180, undefined, t45404, uint32_t(3)); })); });
}
// isles 63623
Value f2709(Value K_23272, Value Q_23273, Value z_23274, Value fog_23275) { Globals& G = *now_; 
const Value t45501 = K_23272; needObject(t45501); Value c2_23276 = get(t45501, NM(127), SITE(28691)); double G14_23277 = 210.0;
const Value t45503 = listOf(({ const Value t45502[] = {K_23272, z_23274, Value(90.0)}; call(G.span4_1859, undefined, t45502, uint32_t(3)); })); Value x02_23278 = element(t45503, 0.0); Value x12_23279 = element(t45503, 1.0);
{ Box* i_23280 = box(Value(std::floor((num(x02_23278) / G14_23277))));
for (bool t45504 = false;; t45504 = true) { if (t45504) { i_23280 = box(i_23280->v); (i_23280->v = Value((num(i_23280->v) + 1.0)));
 } if (!({ Value t45505 = i_23280->v; less(t45505, Value(std::ceil((num(x12_23279) / G14_23277))), 2); })) break;
{

if (less(f2710(0.0, Q_23273, z_23274, i_23280), Value(0.72), 1)) {
continue;
}
double X_23282 = (num(({ Value t45506 = add(i_23280->v, Value(0.3)); add(t45506, Value((0.4 * num(f2710(1.0, Q_23273, z_23274, i_23280))))); })) * G14_23277); double w_23283 = (34.0 + (30.0 * num(f2710(2.0, Q_23273, z_23274, i_23280)))); double g_23284 = ({ Value t45509 = ({ const Value t45507 = Q_23273; ({ const Value t45508[] = {Value(X_23282)}; invoke(t45507, NM(479), SITE(28692), t45508, uint32_t(1)); }); }); (num(t45509) - G.DEEP_1895); });
if ((less(Value((X_23282 - w_23283)), add(({ const Value t45510 = Q_23273; ({ const Value t45511[] = {z_23274}; invoke(t45510, NM(80), SITE(28693), t45511, uint32_t(1)); }); }), Value(12.0)), 0) || ((X_23282 + w_23283) > (num(({ const Value t45512 = Q_23273; ({ const Value t45513[] = {z_23274}; invoke(t45512, NM(343), SITE(28694), t45513, uint32_t(1)); }); })) - 12.0)))) {
continue;
}
double m3_23285 = ({ Value t45514 = get(K_23272, NM(101), SITE(28695)); (num(t45514) / num(add(z_23274, get(K_23272, NM(409), SITE(28696))))); }); Value P14_23286 = ({ const Value t45515[] = {K_23272, ({ const Value t45516 = K_23272; ({ const Value t45517[] = {Value(X_23282), z_23274}; invoke(t45516, NM(419), SITE(28697), t45517, uint32_t(2)); }); }), ({ const Value t45518 = K_23272; ({ const Value t45519[] = {Value(g_23284), z_23274}; invoke(t45518, NM(420), SITE(28698), t45519, uint32_t(2)); }); }), Value(m3_23285), ({ const Value t45520 = K_23272; ({ const Value t45521[] = {get(K_23272, NM(92), SITE(28699)), Value(0.5)}; invoke(t45520, NM(359), SITE(28700), t45521, uint32_t(2)); }); })}; call(G.pen3_1566, undefined, t45515, uint32_t(5)); }); Value D9_23288 = Value(array());
{ double e_23291 = (-1.0);
for (; (e_23291 <= 1.0); (e_23291 = (e_23291 + 1.0))) {
{
Value kind3_23292 = ({ Value t45523 = listed({TX(1902), TX(820), TX(1903), TX(1904)}); element(t45523, double(i32((num(f2710((4.0 + e_23291), Q_23273, z_23274, i_23280)) * 4.0)) | i32(0.0))); });
if (truthy(({ const double t45524 = e_23291; !truthy(t45524) ? Value(t45524) : Value(less(f2710((7.0 + e_23291), Q_23273, z_23274, i_23280), Value(0.3), 0)); }))) {
continue;
}
(void)({ const Value t45525 = D9_23288; ({ const Value t45526[] = {listed({Value((X_23282 + ((e_23291 * w_23283) * 0.56))), made(SHAPE(444), {kind3_23292, Value(Jround((equal(kind3_23292, TX(1902)) ? 30.0 : 15.0))), Value(Jround(({ double t45527 = (truthy(e_23291) ? 16.0 : 26.0); (t45527 + (34.0 * num(f2710((9.0 + e_23291), Q_23273, z_23274, i_23280)))); }))), Value(double(i32((num(f2710((12.0 + e_23291), Q_23273, z_23274, i_23280)) * 99.0)) | i32(0.0)))})})}; invoke(t45525, NM(5), SITE(28701), t45526, uint32_t(1)); }); });
}
} }
if (truthy(get(K_23272, NM(1539), SITE(28702)))) {
(void)({ const Value t45528 = K_23272; ({ const Value t45529[] = {TX(1905), made(SHAPE(471), {Value(X_23282), z_23274, Value(w_23283)})}; invoke(t45528, NM(1539), SITE(28703), t45529, uint32_t(2)); }); });
}
(void)({ const Value t45530 = c2_23276; invoke(t45530, NM(54), SITE(28704), nullptr, uint32_t(0)); });
(void)({ const Value t45531 = c2_23276; invoke(t45531, NM(148), SITE(28705), nullptr, uint32_t(0)); });
(void)({ const Value t45532 = c2_23276; ({ const Value t45533[] = {get(get(K_23272, NM(259), SITE(28706)), NM(0), SITE(28707)), ({ const Value t45534 = P14_23286; ({ const Value t45535[] = {Value(0.0)}; invoke(t45534, NM(367), SITE(28708), t45535, uint32_t(1)); }); }), Value(({ Value t45536 = get(K_23272, NM(422), SITE(28709)); (num(t45536) - num(get(get(K_23272, NM(259), SITE(28710)), NM(0), SITE(28711)))); })), Value(900.0)}; invoke(t45532, NM(391), SITE(28712), t45533, uint32_t(4)); }); });
(void)({ const Value t45537 = c2_23276; invoke(t45537, NM(414), SITE(28713), nullptr, uint32_t(0)); });
for (Walk t45538(D9_23288); t45538.next();) { const Value t45539 = listOf(t45538.now()); Value x_23293 = element(t45539, 0.0); Value d_23294 = element(t45539, 1.0);
(void)f2587(K_23272, Q_23273, d_23294, x_23293, z_23274, Value((g_23284 - 3.0)), made(SHAPE(446), {Value(true), Value(0.32), Value(1.0)}));
}
(void)({ const Value t45540 = c2_23276; invoke(t45540, NM(61), SITE(28714), nullptr, uint32_t(0)); });
(void)({ const Value t45541 = P14_23286; ({ const Value t45542[] = {listed({listed({Value(((-w_23283) * 1.15)), Value(0.0)}), listed({Value((-w_23283)), Value(3.4), Value(((-w_23283) * 0.6)), Value(3.2)}), listed({Value((w_23283 * 0.6)), Value(3.4)}), listed({Value(w_23283), Value(3.2), Value((w_23283 * 1.15)), Value(0.0)})}), f2711(listed({Value(104.0), Value(100.0), Value(96.0)}), K_23272, fog_23275, z_23274)}; invoke(t45541, NM(596), SITE(28715), t45542, uint32_t(2)); }); });
(void)({ const Value t45543 = P14_23286; ({ const Value t45544[] = {Value((-w_23283)), Value(2.6), Value((2.0 * w_23283)), Value(0.9), f2711(listed({Value(150.0), Value(146.0), Value(136.0)}), K_23272, fog_23275, z_23274), Value(false)}; invoke(t45543, NM(259), SITE(28716), t45544, uint32_t(6)); }); });
for (Walk t45545(D9_23288); t45545.next();) { const Value t45546 = listOf(t45545.now()); Value x_23295 = element(t45546, 0.0); Value d_23296 = element(t45546, 1.0);
(void)f2587(K_23272, Q_23273, d_23296, x_23295, z_23274, Value((g_23284 + 3.0)), undefined);
}
{ double e_23297 = 0.0;
for (; (e_23297 < 7.0); (e_23297 = (e_23297 + 1.0))) {
{
double x_23298 = (X_23282 + (((num(f2710((20.0 + e_23297), Q_23273, z_23274, i_23280)) - 0.5) * 2.0) * w_23283)); double sd_23299 = double(i32((num(f2710((30.0 + e_23297), Q_23273, z_23274, i_23280)) * 9.0)) | i32(0.0));
(void)({ const Value t45548[] = {K_23272, glue({TX(1906), Value(sd_23299)}), Value(9.0), Value((-0.3)), Value(12.0), ({ const Value t45549 = K_23272; ({ const Value t45550[] = {Value(x_23298), z_23274}; invoke(t45549, NM(419), SITE(28717), t45550, uint32_t(2)); }); }), ({ const Value t45551 = K_23272; ({ const Value t45552[] = {Value((g_23284 + 3.0)), z_23274}; invoke(t45551, NM(420), SITE(28718), t45552, uint32_t(2)); }); }), Value(m3_23285), Value(function(w2712, "", 1, {Value(sd_23299)}, 2))}; call(G.lay_5521, undefined, t45548, uint32_t(9)); });
}
} }
(void)({ const Value t45555 = ({ const Value t45553 = K_23272; ({ const Value t45554[] = {G.WARM9_1802, Value(0.9)}; invoke(t45553, NM(359), SITE(28719), t45554, uint32_t(2)); }); }); set(c2_23276, NM(49), t45555, SITE(28720)); t45555; });
{ double e_23301 = (-5.0);
for (; (e_23301 <= 5.0); (e_23301 = (e_23301 + 1.0))) {
(void)({ const Value t45557 = c2_23276; ({ const Value t45558[] = {({ const Value t45559 = P14_23286; ({ const Value t45560[] = {Value(((e_23301 * w_23283) * 0.19))}; invoke(t45559, NM(300), SITE(28721), t45560, uint32_t(1)); }); }), ({ const Value t45561 = P14_23286; ({ const Value t45562[] = {Value(2.2)}; invoke(t45561, NM(367), SITE(28722), t45562, uint32_t(1)); }); }), Value(1.5), Value(1.5)}; invoke(t45557, NM(73), SITE(28723), t45558, uint32_t(4)); }); });
} }
}
} }
return undefined;
}
// rocket 66035
Value f2864(Value K_24433, Value P14_24434, Value x_24435, Value h4_24436, Value mat5_24437, Value o_24438) { Globals& G = *now_; if (missing(o_24438)) o_24438 = Value(object()); 
double w_24439 = (num(h4_24436) * 0.085);
(void)({ const Value t47999 = P14_24434; ({ const Value t48000[] = {listed({listed({Value((num(x_24435) - w_24439)), Value((num(h4_24436) * 0.1))}), listed({Value((num(x_24435) - w_24439)), Value((num(h4_24436) * 0.72))}), listed({Value((num(x_24435) - w_24439)), Value((num(h4_24436) * 0.93)), x_24435, h4_24436}), listed({add(x_24435, Value(w_24439)), Value((num(h4_24436) * 0.93)), add(x_24435, Value(w_24439)), Value((num(h4_24436) * 0.72))}), listed({add(x_24435, Value(w_24439)), Value((num(h4_24436) * 0.1))})}), ({ const Value t48001[] = {({ const Value t48002 = get(o_24438, NM(31), SITE(30387)); truthy(t48002) ? t48002 : listed({Value(214.0), Value(214.0), Value(210.0)}); })}; call(mat5_24437, undefined, t48001, uint32_t(1)); })}; invoke(t47999, NM(596), SITE(30388), t48000, uint32_t(2)); }); });
for (Walk t48003(listed({Value((-1.0)), Value(1.0)})); t48003.next();) { Value s2_24440 = t48003.now();
{
(void)({ const Value t48004 = P14_24434; ({ const Value t48005[] = {listed({listed({add(x_24435, Value((num(s2_24440) * w_24439))), Value((num(h4_24436) * 0.3))}), listed({add(x_24435, Value(((num(s2_24440) * w_24439) * 2.5))), Value((num(h4_24436) * 0.04))}), listed({add(x_24435, Value(((num(s2_24440) * w_24439) * 2.5))), Value(0.0)}), listed({add(x_24435, Value(((num(s2_24440) * w_24439) * 1.9))), Value(0.0)}), listed({add(x_24435, Value((num(s2_24440) * w_24439))), Value((num(h4_24436) * 0.12))})}), ({ const Value t48006[] = {({ const Value t48007 = get(o_24438, NM(1575), SITE(30389)); truthy(t48007) ? t48007 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_24437, undefined, t48006, uint32_t(1)); })}; invoke(t48004, NM(129), SITE(30390), t48005, uint32_t(2)); }); });
(void)({ const Value t48008 = P14_24434; ({ const Value t48009[] = {listed({listed({add(x_24435, Value((num(s2_24440) * w_24439))), Value((num(h4_24436) * 0.8))}), listed({add(x_24435, Value(((num(s2_24440) * w_24439) * 1.7))), Value((num(h4_24436) * 0.72))}), listed({add(x_24435, Value((num(s2_24440) * w_24439))), Value((num(h4_24436) * 0.7))})}), ({ const Value t48010[] = {({ const Value t48011 = get(o_24438, NM(1575), SITE(30391)); truthy(t48011) ? t48011 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_24437, undefined, t48010, uint32_t(1)); })}; invoke(t48008, NM(129), SITE(30392), t48009, uint32_t(2)); }); });
}
}
(void)({ const Value t48012 = P14_24434; ({ const Value t48013[] = {Value((num(x_24435) - w_24439)), Value((num(h4_24436) * 0.46)), Value((2.0 * w_24439)), Value((num(h4_24436) * 0.04)), ({ const Value t48014[] = {({ const Value t48015 = get(o_24438, NM(1575), SITE(30393)); truthy(t48015) ? t48015 : listed({Value(176.0), Value(84.0), Value(62.0)}); })}; call(mat5_24437, undefined, t48014, uint32_t(1)); }), Value(false)}; invoke(t48012, NM(259), SITE(30394), t48013, uint32_t(6)); }); });
for (Walk t48016(listed({Value(0.56), Value(0.64)})); t48016.next();) { Value y_24441 = t48016.now();
(void)({ const Value t48017 = P14_24434; ({ const Value t48018[] = {x_24435, Value((num(h4_24436) * num(y_24441))), Value((w_24439 * 0.3)), ({ const Value t48019 = K_24433; ({ const Value t48020[] = {({ const Value t48021 = K_24433; ({ const Value t48022[] = {({ const Value t48023 = mat5_24437; ({ const Value t48024[] = {listed({Value(40.0), Value(50.0), Value(60.0)})}; invoke(t48023, NM(1574), SITE(30395), t48024, uint32_t(1)); }); }), G.WARM12_1981, Value((0.8 * num(get(get(K_24433, NM(97), SITE(30396)), NM(79), SITE(30397)))))}; invoke(t48021, NM(360), SITE(30398), t48022, uint32_t(3)); }); })}; invoke(t48019, NM(359), SITE(30399), t48020, uint32_t(1)); }); }), Value(true)}; invoke(t48017, NM(130), SITE(30400), t48018, uint32_t(5)); }); });
}
(void)({ const Value t48025 = P14_24434; ({ const Value t48026[] = {listed({listed({Value((num(x_24435) - (w_24439 * 0.6))), Value((num(h4_24436) * 0.1))}), listed({add(x_24435, Value((w_24439 * 0.6))), Value((num(h4_24436) * 0.1))}), listed({add(x_24435, Value((w_24439 * 0.8))), Value((num(h4_24436) * 0.04))}), listed({Value((num(x_24435) - (w_24439 * 0.8))), Value((num(h4_24436) * 0.04))})}), ({ const Value t48027[] = {listed({Value(70.0), Value(74.0), Value(80.0)})}; call(mat5_24437, undefined, t48027, uint32_t(1)); })}; invoke(t48025, NM(129), SITE(30401), t48026, uint32_t(2)); }); });
return undefined;
}
// function 67350
Value w2925(const Call& c) { (void)c;     Value v_24868 = c[0]; 
return Value((num(v_24868) * 0.8));
}
// function 68602
Value w2933(const Call& c) { (void)c;   const Value r_24890 = c.fn->held_()[0];  Value q2_24904 = c[0]; 
return Value(((((((!equal(q2_24904, r_24890) && ({ Value t49272 = get(q2_24904, NM(442), SITE(31235)); less(t49272, get(r_24890, NM(442), SITE(31236)), 1); })) && ({ Value t49273 = get(q2_24904, NM(727), SITE(31237)); less(t49273, get(r_24890, NM(727), SITE(31238)), 0); })) && ({ Value t49274 = get(q2_24904, NM(728), SITE(31239)); less(t49274, add(get(r_24890, NM(728), SITE(31240)), Value(0.3)), 1); })) && ({ Value t49275 = get(q2_24904, NM(729), SITE(31241)); less(t49275, get(r_24890, NM(729), SITE(31242)), 0); })) && less(get(q2_24904, NM(32), SITE(31243)), Value(3.0), 0)) && less(get(q2_24904, NM(103), SITE(31244)), Value(0.5), 1)));
}
// atCut 69036
Value f2965(Value a2_25057, Value b_25058, Value cut3_25044, Value c0_25045, Value c1_25046) { Globals& G = *now_; 
return ({ const Value t49798 = cut3_25044; !truthy(t49798) ? t49798 : Value(((less(({ const Value t49794[] = {Value((num(element(a2_25057, 0.0)) - num(c0_25045)))}; call(G.abs10_2081, undefined, t49794, uint32_t(1)); }), Value(0.001), 0) && less(({ const Value t49795[] = {Value((num(element(b_25058, 0.0)) - num(c0_25045)))}; call(G.abs10_2081, undefined, t49795, uint32_t(1)); }), Value(0.001), 0)) || (less(({ const Value t49796[] = {Value((num(element(a2_25057, 0.0)) - num(c1_25046)))}; call(G.abs10_2081, undefined, t49796, uint32_t(1)); }), Value(0.001), 0) && less(({ const Value t49797[] = {Value((num(element(b_25058, 0.0)) - num(c1_25046)))}; call(G.abs10_2081, undefined, t49797, uint32_t(1)); }), Value(0.001), 0)))); });
}
// ring5 69652
Value f3090(double more7_25740, double y_25741, double n3_25728, double cx_25729, Value at11_25725, Value f3_25724, double cb_25730) { 
return ({ const Value t50593 = global(NM(319), SITE(32470)); ({ const Value t50594[] = {made(SHAPE(14), {Value(n3_25728)}), Value(function(w3091, "", 2, {Value(n3_25728), Value(more7_25740), Value(cx_25729), at11_25725, f3_25724, Value(y_25741), Value(cb_25730)}, 2))}; invoke(t50593, NM(320), SITE(32471), t50594, uint32_t(2)); }); });
}
// r 75808
Value f3227(double e_26600, Value sd_26583, Value n3_26570, Box* i_26590) { Globals& G = *now_; 
return ({ const Value t52100[] = {sd_26583, Value(((1700.0 + (num(n3_26570) * 20.0)) + e_26600)), i_26590->v}; call(G.hash_28, undefined, t52100, uint32_t(3)); });
}
// function 77376
Value w3278(const Call& c) { (void)c;   const Value W6_26951 = c.fn->held_()[0]; const Value i0_26938 = c.fn->held_()[1]; const Value dx_26941 = c.fn->held_()[2]; const Value want_26944 = c.fn->held_()[3];  Value i_26953 = c[0]; 
return Value(less(({ const Value t52849 = W6_26951; ({ const Value t52850[] = {Value((num(add(i0_26938, i_26953)) * num(dx_26941))), want_26944}; invoke(t52849, NM(424), SITE(33776), t52850, uint32_t(2)); }); }), Value(0.5), 1));
}
// function 77800
Value w3320(const Call& c) { Globals& G = *now_; (void)c;   const Value z_27284 = c.fn->held_()[0]; const double X_27282 = num(c.fn->held_()[1]); const Value w_27283 = c.fn->held_()[2];  Value q2_27285 = c[0]; 
return Value(((({ Value t53425 = get(q2_27285, NM(298), SITE(34142)); less(t53425, Value((num(z_27284) - 25.0)), 1); }) && ({ Value t53428 = add(Value(X_27282), w_27283); less(t53428, Value(({ Value t53427 = get(q2_27285, NM(283), SITE(34143)); (num(t53427) - num(({ Value t53426 = G.HALF3_2457; element(t53426, get(q2_27285, NM(286), SITE(34144))); }))); })), 1); })) && less(Value(X_27282), ({ Value t53430 = get(q2_27285, NM(283), SITE(34145)); add(t53430, ({ Value t53429 = G.HALF3_2457; element(t53429, get(q2_27285, NM(286), SITE(34146))); })); }), 0)));
}
// function 77971
Value w3338(const Call& c) { (void)c;   const double a2_27383 = num(c.fn->held_()[0]);  const Value t53740 = listOf(c[0]); Value x_27389 = element(t53740, 0.0); Value y_27390 = element(t53740, 1.0); 
return listed({Value((((2.0 * a2_27383) - num(x_27389)) + 0.0)), y_27390});
}
// T4 85091
Value f3461(double i_28203, Value T__28199) { 
return element(T__28199, i_28203);
}
// P14 85138
Value f3464(Value l_28248, Value c2_28219, Value x_28238, double m3_28239, Value PY_28231, Value base9_28240, double z_28234) { 
(void)({ const Value t55682 = l_28248; ({ const Value t55683[] = {Value(function(w3465, "", 2, {c2_28219, x_28238, Value(m3_28239), PY_28231, base9_28240, Value(z_28234)}, 2))}; invoke(t55682, NM(12), SITE(35526), t55683, uint32_t(1)); }); });
return undefined;
}
// road2 85180
Value w3467(const Call& c) { Globals& G = *now_; (void)c;     Value K_28264 = c[0]; const Value t55690 = c[1]; needObject(t55690); Value A3_28265 = get(t55690, NM(1361), SITE(35528)); Value N8_28266 = get(t55690, NM(441), SITE(35529)); Value M6_28267 = get(t55690, NM(1130), SITE(35530)); Value X02_28268 = get(t55690, NM(306), SITE(35531)); Value dX_28269 = get(t55690, NM(1126), SITE(35532)); Value P14_28270 = get(t55690, NM(99), SITE(35533)); 
const Value t55691 = K_28264; needObject(t55691); Value c2_28271 = get(t55691, NM(127), SITE(35534)); Value css11_28272 = get(t55691, NM(359), SITE(35535)); Value mixc12_28273 = get(t55691, NM(360), SITE(35536)); Value L2_28274 = get(t55691, NM(97), SITE(35537)); Value PX_28275 = get(t55691, NM(419), SITE(35538)); Value PY_28276 = get(t55691, NM(420), SITE(35539)); Value world_28277 = get(t55691, NM(308), SITE(35540)); Value sandy2_28278 = get(K_28264, NM(479), SITE(35541)); Value wet6_28279 = get(get(K_28264, NM(309), SITE(35542)), NM(603), SITE(35543)); Value base9_28280 = ({ const Value t55692[] = {sandy2_28278, get(L2_28274, NM(287), SITE(35544)), Value((0.25 * num(get(L2_28274, NM(79), SITE(35545)))))}; call(mixc12_28273, undefined, t55692, uint32_t(3)); }); Value X12_28281 = add(X02_28268, Value((num(M6_28267) * num(dX_28269)))); Value sd_28282 = get(world_28277, NM(296), SITE(35546));
(void)({ N8_28266; undefined; });
Value has8_28284 = ({ const Value t55695 = get(({ Value t55693 = get(K_28264, NM(487), SITE(35547)); element(t55693, get(K_28264, NM(488), SITE(35548))); }), NM(582), SITE(35549)); truthy(t55695) ? t55695 : get(({ Value t55694 = get(K_28264, NM(487), SITE(35550)); element(t55694, get(K_28264, NM(490), SITE(35551))); }), NM(582), SITE(35552)); });
if (truthy(has8_28284)) {
{
Value a2_28291 = null;

{ double i_28307 = 0.0;
for (; less(Value(i_28307), M6_28267, 2); (void)(i_28307 = (i_28307 + 2.0))) {
{
Value X_28308 = add(X02_28268, Value((i_28307 * num(dX_28269)))); bool g_28309 = f3468(X_28308, world_28277, K_28264);
if ((g_28309 && equal(a2_28291, null))) {
(void)(a2_28291 = X_28308);
}
if ((!g_28309 && !equal(a2_28291, null))) {
{
(void)f3470(a2_28291, X_28308, dX_28269, c2_28271, X02_28268, M6_28267, PX_28275, A3_28265, K_28264, css11_28272, mixc12_28273, base9_28280, L2_28274, sd_28282, PY_28276, world_28277);
(void)(a2_28291 = null);
}
}
}
} }
if (!equal(a2_28291, null)) {
(void)f3470(a2_28291, X12_28281, dX_28269, c2_28271, X02_28268, M6_28267, PX_28275, A3_28265, K_28264, css11_28272, mixc12_28273, base9_28280, L2_28274, sd_28282, PY_28276, world_28277);
}
}
}
double dryness_28286 = ({ double t55700 = (truthy(({ const Value t55699 = get(({ Value t55697 = get(K_28264, NM(487), SITE(35553)); element(t55697, get(K_28264, NM(488), SITE(35554))); }), NM(594), SITE(35555)); truthy(t55699) ? t55699 : get(({ Value t55698 = get(K_28264, NM(487), SITE(35556)); element(t55698, get(K_28264, NM(490), SITE(35557))); }), NM(594), SITE(35558)); })) ? 1.0 : 0.55); (t55700 * (1.0 - (0.7 * num(wet6_28279)))); });
for (Walk t55701(listed({listed({Value(1.0), Value(0.0), Value(0.5)}), listed({Value((-1.0)), Value(24.45), Value(0.0)})})); t55701.next();) { const Value t55702 = listOf(t55701.now()); Value side7_28310 = element(t55702, 0.0); Value off3_28311 = element(t55702, 1.0); Value w0_28312 = element(t55702, 2.0);
{
(void)({ const Value t55703 = c2_28271; invoke(t55703, NM(148), SITE(35559), nullptr, uint32_t(0)); });
Value l_28313 = Value(array());
{ double X_28314 = (std::floor((num(X02_28268) / 3.0)) * 3.0);
for (; ({ double t55705 = X_28314; less(Value(t55705), add(X12_28281, Value(3.0)), 2); }); (void)(X_28314 = (X_28314 + 3.0))) {
{
double k_28315 = double(i32(num(({ const Value t55706[] = {Value(((X_28314 - num(X02_28268)) / num(dX_28269))), Value(0.0), M6_28267}; call(G.clamp_24, undefined, t55706, uint32_t(3)); }))) | i32(0.0)); double q2_28316 = (Jmax(0.0, ({ double t55709 = (0.35 + (0.9 * num(({ const Value t55707[] = {sd_28282, Value((less(side7_28310, Value(0.0), 1) ? 1833.0 : 1834.0)), Value((X_28314 / 26.0))}; call(G.noise_29, undefined, t55707, uint32_t(3)); })))); (t55709 + (0.8 * Jmax(0.0, num(({ const Value t55708[] = {sd_28282, Value(1835.0), Value((X_28314 / 210.0))}; call(G.noise_29, undefined, t55708, uint32_t(3)); }))))); })) * dryness_28286); Value z_28317 = (less(side7_28310, Value(0.0), 1) ? add(element(A3_28265, k_28315), w0_28312) : off3_28311);
(void)({ const Value t55710 = l_28313; ({ const Value t55711[] = {listed({Value(X_28314), z_28317, Value(q2_28316)})}; invoke(t55710, NM(5), SITE(35560), t55711, uint32_t(1)); }); });
}
} }
(void)({ const Value t55712 = l_28313; ({ const Value t55713[] = {Value(function(w3471, "", 2, {c2_28271, PX_28275, PY_28276, world_28277}, 2))}; invoke(t55712, NM(12), SITE(35561), t55713, uint32_t(1)); }); });
{ double i_28321 = (num(lengthOf(l_28313, SITE(35562))) - 1.0);
for (; (i_28321 >= 0.0); (i_28321 = (i_28321 - 1.0))) {
{
const Value t55715 = listOf(element(l_28313, i_28321)); Value X_28322 = element(t55715, 0.0); Value z_28323 = element(t55715, 1.0); Value q2_28324 = element(t55715, 2.0);
(void)({ const Value t55716 = c2_28271; ({ const Value t55717[] = {({ const Value t55718[] = {X_28322, Value((num(z_28323) - (num(side7_28310) * num(add(Value((num(q2_28324) * 1.3)), w0_28312)))))}; call(PX_28275, undefined, t55718, uint32_t(2)); }), f3469(X_28322, Value((num(z_28323) - (num(side7_28310) * num(add(Value((num(q2_28324) * 1.3)), w0_28312))))), PY_28276, world_28277)}; invoke(t55716, NM(62), SITE(35563), t55717, uint32_t(2)); }); });
}
} }
(void)({ const Value t55719 = c2_28271; invoke(t55719, NM(158), SITE(35564), nullptr, uint32_t(0)); });
(void)({ const Value t55721 = ({ const Value t55720[] = {base9_28280, Value(0.82)}; call(css11_28272, undefined, t55720, uint32_t(2)); }); set(c2_28271, NM(49), t55721, SITE(35565)); t55721; });
(void)({ const Value t55722 = c2_28271; invoke(t55722, NM(74), SITE(35566), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t55725 = ({ const Value t55724 = get(({ Value t55723 = get(K_28264, NM(487), SITE(35567)); element(t55723, get(K_28264, NM(488), SITE(35568))); }), NM(594), SITE(35569)); !truthy(t55724) ? t55724 : Value(less(get(get(K_28264, NM(309), SITE(35570)), NM(430), SITE(35571)), Value(4.4), 1)); }); !truthy(t55725) ? t55725 : Value(less(wet6_28279, Value(0.2), 0)); }))) {
{
(void)({ const Value t55729 = ({ const Value t55726[] = {({ const Value t55727[] = {base9_28280, G.WHITE22_2618, Value(0.2)}; call(mixc12_28273, undefined, t55727, uint32_t(3)); }), Value((0.16 * num(({ const Value t55728[] = {Value(((num(get(get(K_28264, NM(309), SITE(35572)), NM(430), SITE(35573))) - 4.0) / 4.0))}; call(G.clamp_24, undefined, t55728, uint32_t(1)); }))))}; call(css11_28272, undefined, t55726, uint32_t(2)); }); set(c2_28271, NM(146), t55729, SITE(35574)); t55729; });
(void)({ const double t55730 = 1.6; set(c2_28271, NM(147), Value(t55730), SITE(35575)); t55730; });
(void)({ const Value t55731 = c2_28271; invoke(t55731, NM(148), SITE(35576), nullptr, uint32_t(0)); });
{ double e_28325 = 0.0;
for (; (e_28325 < 14.0); (e_28325 = (e_28325 + 1.0))) {
{
double v_28326 = (({ double t55734 = Jsign(({ const double t55733 = (-num(get(get(K_28264, NM(309), SITE(35577)), NM(398), SITE(35578)))); truthy(t55733) ? t55733 : (-1.0); })); (t55734 * num(get(get(K_28264, NM(309), SITE(35579)), NM(430), SITE(35580)))); }) * 1.6); double L__28327 = (num(X12_28281) - num(X02_28268)); Value X_28328 = add(X02_28268, Value(Jmod((Jmod(({ double t55735 = ((e_28325 * 7.77) * 13.0); (t55735 + (num(get(K_28264, NM(90), SITE(35581))) * v_28326)); }), L__28327) + L__28327), L__28327))); double z_28329 = (25.5 + (9.0 * num(({ const Value t55736[] = {Value(e_28325), Value(5.0)}; call(G.hash_28, undefined, t55736, uint32_t(2)); }))));
{ double q2_28330 = 0.0;
for (; (q2_28330 <= 6.0); (q2_28330 = (q2_28330 + 1.0))) {
(void)({ const Value t55738 = c2_28271; const Value t55739 = element(t55738, (truthy(q2_28330) ? TX(56) : TX(57))); ({ const Value t55740[] = {({ const Value t55741[] = {add(X_28328, Value((q2_28330 * 1.2))), Value((z_28329 + (0.5 * std::sin(({ double t55743 = ({ double t55742 = q2_28330; (t55742 + e_28325); }); (t55743 + (num(get(K_28264, NM(90), SITE(35582))) * 2.0)); })))))}; call(PX_28275, undefined, t55741, uint32_t(2)); }), Value((num(f3469(X_28328, Value(z_28329), PY_28276, world_28277)) - 1.0))}; call(t55739, t55738, t55740, uint32_t(2)); }); });
} }
}
} }
(void)({ const Value t55744 = c2_28271; invoke(t55744, NM(150), SITE(35583), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// windows3 86543
Value f3548(double a2_28934, double b_28935, double w_28936, double h4_28937, double cols_28938, double rows2_28939, Value dark4_28940, double k0_28941, double i_28925, Value c2_28929, Value P14_28922, Value K_28921, Value L2_28928) { Globals& G = *now_; 
Value q2_28942 = Value(object());
{ double e_28945 = 0.0;
for (; (e_28945 < rows2_28939); (e_28945 = (e_28945 + 1.0))) {
{ double k_28946 = 0.0;
for (; (k_28946 < cols_28938); (k_28946 = (k_28946 + 1.0))) {
{
Value v_28947 = ({ const Value t57077[] = {Value(i_28925), Value(((e_28945 * 17.0) + k0_28941)), Value(k_28946)}; call(G.hash_28, undefined, t57077, uint32_t(3)); }); double key7_28948 = std::floor((num(v_28947) * 6.0));
(void)({ const Value t57081 = ({ const Value t57079 = q2_28942; const Value t57080 = Value(key7_28948); Value t57078 = element(t57079, t57080); if (!truthy(t57078)) { t57078 = Value(array()); put(t57079, t57080, t57078); } t57078; }); ({ const Value t57082[] = {listed({Value((a2_28934 + (((k_28946 + 0.16) * w_28936) / cols_28938))), Value((b_28935 + (((e_28945 + 0.24) * h4_28937) / rows2_28939)))})}; invoke(t57081, NM(5), SITE(36339), t57082, uint32_t(1)); }); });
}
} }
} }
double ww_28943 = ((w_28936 / cols_28938) * 0.68); double hh_28944 = ((h4_28937 / rows2_28939) * 0.56);
for (Keys t57083(q2_28942); t57083.next();) { Value key7_28949 = t57083.now();
{
(void)({ const Value t57084 = c2_28929; invoke(t57084, NM(148), SITE(36340), nullptr, uint32_t(0)); });
for (Walk t57085(element(q2_28942, key7_28949)); t57085.next();) { const Value t57086 = listOf(t57085.now()); Value x_28950 = element(t57086, 0.0); Value y_28951 = element(t57086, 1.0);
(void)({ const Value t57087 = c2_28929; ({ const Value t57088[] = {({ const Value t57089 = P14_28922; ({ const Value t57090[] = {x_28950}; invoke(t57089, NM(300), SITE(36341), t57090, uint32_t(1)); }); }), ({ const Value t57091 = P14_28922; ({ const Value t57092[] = {add(y_28951, Value(hh_28944))}; invoke(t57091, NM(367), SITE(36342), t57092, uint32_t(1)); }); }), Value((ww_28943 * num(get(P14_28922, NM(361), SITE(36343))))), Value((hh_28944 * num(get(P14_28922, NM(361), SITE(36344)))))}; invoke(t57087, NM(391), SITE(36345), t57088, uint32_t(4)); }); });
}
(void)({ const Value t57103 = ({ const Value t57093 = K_28921; ({ const Value t57094[] = {({ const Value t57095 = K_28921; ({ const Value t57096[] = {({ const Value t57097 = K_28921; ({ const Value t57098[] = {({ const Value t57099 = L2_28928; ({ const Value t57100[] = {dark4_28940}; invoke(t57099, NM(393), SITE(36346), t57100, uint32_t(1)); }); }), get(L2_28928, NM(399), SITE(36347)), Value((0.18 + (0.05 * num(key7_28949))))}; invoke(t57097, NM(360), SITE(36348), t57098, uint32_t(3)); }); }), ((Jmod(num(key7_28949), 3.0) == 2.0) ? listed({Value(206.0), Value(226.0), Value(255.0)}) : G.WARM16_2701), Value((0.9 * num(({ const Value t57101 = L2_28928; ({ const Value t57102[] = {Value(((num(key7_28949) + 0.5) / 6.0)), Value((0.37 + (0.1 * num(key7_28949))))}; invoke(t57101, NM(395), SITE(36349), t57102, uint32_t(2)); }); }))))}; invoke(t57095, NM(360), SITE(36350), t57096, uint32_t(3)); }); })}; invoke(t57093, NM(359), SITE(36351), t57094, uint32_t(1)); }); }); set(c2_28929, NM(49), t57103, SITE(36352)); t57103; });
(void)({ const Value t57104 = c2_28929; invoke(t57104, NM(74), SITE(36353), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// bathhouse 98256
Value f3749(Value K_30763, Value P14_30764, double x_30765, double w_30766, Value s2_30767) { Globals& G = *now_; 
Value f3_30768 = ({ const Value t61036[] = {K_30763}; call(G.near6_1563, undefined, t61036, uint32_t(1)); }); Value wood4_30769 = ({ const Value t61037[] = {element(G.WOOD3_3042, 1.0)}; call(f3_30768, undefined, t61037, uint32_t(1)); }); Value tile_30770 = ({ const Value t61038[] = {({ Value t61040 = G.TILE5_3041; element(t61040, ({ const Value t61039[] = {s2_30767, Value(3.0)}; call(G.mod2_1706, undefined, t61039, uint32_t(2)); })); })}; call(f3_30768, undefined, t61038, uint32_t(1)); });
(void)({ const Value t61041 = P14_30764; ({ const Value t61042[] = {listed({listed({listed({Value((x_30765 + (w_30766 * 0.4))), Value(4.0)}), listed({Value((x_30765 + (w_30766 * 0.4))), Value(19.0)})})}), ({ const Value t61043[] = {listed({Value(176.0), Value(168.0), Value(156.0)})}; call(f3_30768, undefined, t61043, uint32_t(1)); }), Value(Jmax(2.0, (0.8 * num(get(P14_30764, NM(361), SITE(38437))))))}; invoke(t61041, NM(372), SITE(38438), t61042, uint32_t(3)); }); });
(void)({ const Value t61044 = P14_30764; ({ const Value t61045[] = {TX(2198), Value((x_30765 + (w_30766 * 0.4))), Value(15.0), Value(0.01), TX(26)}; invoke(t61044, NM(60), SITE(38439), t61045, uint32_t(5)); }); });
(void)({ const Value t61046 = P14_30764; ({ const Value t61047[] = {Value((x_30765 - (w_30766 / 2.0))), Value(0.0), Value(w_30766), Value(3.6), ({ const Value t61048[] = {G.PLASTER3_3043}; call(f3_30768, undefined, t61048, uint32_t(1)); })}; invoke(t61046, NM(259), SITE(38440), t61047, uint32_t(5)); }); });
(void)({ const Value t61049[] = {K_30763, P14_30764, Value((x_30765 - (w_30766 * 0.44))), Value(0.8), Value((w_30766 * 0.22)), Value(1.8), Value(3.0), s2_30767, wood4_30769}; call(G.shoji_3045, undefined, t61049, uint32_t(9)); });
(void)({ const Value t61050[] = {K_30763, P14_30764, Value((x_30765 + (w_30766 * 0.22))), Value(0.8), Value((w_30766 * 0.22)), Value(1.8), Value(3.0), add(s2_30767, Value(1.0)), wood4_30769}; call(G.shoji_3045, undefined, t61050, uint32_t(9)); });
(void)({ const Value t61051[] = {K_30763, P14_30764, Value(x_30765), Value(w_30766), Value(3.5), Value(2.8), tile_30770, made(SHAPE(430), {Value(1.0)})}; call(G.roof_1661, undefined, t61051, uint32_t(8)); });
double y_30771 = 3.2;
(void)({ const Value t61052 = P14_30764; ({ const Value t61053[] = {Value((x_30765 - (w_30766 * 0.2))), Value(0.0), Value((w_30766 * 0.4)), Value(2.7), ({ const Value t61054 = K_30763; ({ const Value t61055[] = {({ const Value t61056 = K_30763; ({ const Value t61057[] = {({ const Value t61058 = get(K_30763, NM(97), SITE(38441)); ({ const Value t61059[] = {listed({Value(110.0), Value(84.0), Value(62.0)})}; invoke(t61058, NM(393), SITE(38442), t61059, uint32_t(1)); }); }), G.WARM8_1633, Value((0.85 * num(({ const Value t61060[] = {K_30763}; call(G.eve_1652, undefined, t61060, uint32_t(1)); }))))}; invoke(t61056, NM(360), SITE(38443), t61057, uint32_t(3)); }); })}; invoke(t61054, NM(359), SITE(38444), t61055, uint32_t(1)); }); })}; invoke(t61052, NM(259), SITE(38445), t61053, uint32_t(5)); }); });
(void)({ const Value t61061 = P14_30764; ({ const Value t61062[] = {listed({listed({Value((x_30765 - (w_30766 * 0.3))), Value(y_30771)}), listed({Value((x_30765 - (w_30766 * 0.2))), Value(y_30771), Value((x_30765 - (w_30766 * 0.1))), Value((y_30771 + 1.0))}), listed({Value(x_30765), Value((y_30771 + 2.0)), Value((x_30765 + (w_30766 * 0.1))), Value((y_30771 + 1.0))}), listed({Value((x_30765 + (w_30766 * 0.2))), Value(y_30771), Value((x_30765 + (w_30766 * 0.3))), Value(y_30771)}), listed({Value((x_30765 + (w_30766 * 0.2))), Value((y_30771 - 0.6)), Value((x_30765 + (w_30766 * 0.1))), Value((y_30771 + 0.4))}), listed({Value(x_30765), Value((y_30771 + 1.0)), Value((x_30765 - (w_30766 * 0.1))), Value((y_30771 + 0.4))}), listed({Value((x_30765 - (w_30766 * 0.2))), Value((y_30771 - 0.6)), Value((x_30765 - (w_30766 * 0.3))), Value(y_30771)})}), tile_30770}; invoke(t61061, NM(596), SITE(38446), t61062, uint32_t(2)); }); });
(void)({ const Value t61063[] = {K_30763, P14_30764, Value((x_30765 - (w_30766 * 0.19))), Value(2.8), Value((w_30766 * 0.18)), Value(0.9), listed({Value(40.0), Value(70.0), Value(130.0)}), TX(2208)}; call(G.noren_1666, undefined, t61063, uint32_t(8)); });
(void)({ const Value t61064[] = {K_30763, P14_30764, Value((x_30765 + (w_30766 * 0.01))), Value(2.8), Value((w_30766 * 0.18)), Value(0.9), listed({Value(170.0), Value(50.0), Value(56.0)}), TX(2209)}; call(G.noren_1666, undefined, t61064, uint32_t(8)); });
(void)({ const Value t61065[] = {K_30763, P14_30764, Value((x_30765 + (w_30766 * 0.4))), Value(19.0), Value(1.4), Value(9.0), Value(0.6), s2_30767}; call(G.steam_1701, undefined, t61065, uint32_t(8)); });
return undefined;
}
// seams 102816
Value w3828(const Call& c) { Globals& G = *now_; (void)c;     const Value t63130 = c[0]; needObject(t63130); Value W6_31460 = get(t63130, NM(746), SITE(39468)); Value X_31461 = get(t63130, NM(300), SITE(39469)); Value plan8_31462 = get(t63130, NM(560), SITE(39470)); Value len_31463 = get(t63130, NM(11), SITE(39471)); Value from3_31464 = get(t63130, NM(320), SITE(39472)); Value base9_31465 = get(t63130, NM(808), SITE(39473)); Value roof4_31466 = get(t63130, NM(375), SITE(39474)); Value belt2_31467 = get(t63130, NM(152), SITE(39475)); Value corner4_31468 = get(t63130, NM(1692), SITE(39476)); 
double N8_31469 = (std::ceil((num(roof4_31466) - num(base9_31465))) + 1.0); double reach5_31471 = (num(len_31463) * 0.22); Value turn4_31472 = ({ const Value t63131 = listed({Value(1.0), Value((-1.0))}); ({ const Value t63132[] = {Value(function(w3830, "", 1, {Value(reach5_31471), plan8_31462, from3_31464, len_31463}, 2))}; invoke(t63131, NM(41), SITE(39477), t63132, uint32_t(1)); }); });
Value ys_31474 = ({ const Value t63133 = global(NM(319), SITE(39478)); ({ const Value t63134[] = {made(SHAPE(14), {Value(N8_31469)}), Value(function(w3832, "", 2, {base9_31465}, 2))}; invoke(t63133, NM(320), SITE(39479), t63134, uint32_t(2)); }); }); Value rear2_31475 = ({ const Value t63135[] = {({ const Value t63136 = ys_31474; ({ const Value t63137[] = {Value(function(w3833, "", 1, {corner4_31468, from3_31464, len_31463, turn4_31472, W6_31460, Value(reach5_31471), X_31461}, 2))}; invoke(t63136, NM(41), SITE(39480), t63137, uint32_t(1)); }); }), Value(1.0)}; call(G.blur2_3192, undefined, t63135, uint32_t(2)); }); Value front5_31476 = ({ const Value t63138[] = {({ const Value t63139 = ys_31474; ({ const Value t63140[] = {Value(function(w3834, "", 1, {from3_31464, len_31463, corner4_31468, turn4_31472, W6_31460, Value(reach5_31471), X_31461}, 2))}; invoke(t63139, NM(41), SITE(39481), t63140, uint32_t(1)); }); }), Value(1.0)}; call(G.blur2_3192, undefined, t63138, uint32_t(2)); });
Value top2_31477 = roof4_31466;
while ((({ Value t63141 = top2_31477; less(t63141, add(belt2_31467, Value(4.0)), 1); }) && (std::fabs(({ Value t63144 = ({ const Value t63142[] = {Value((num(top2_31477) - 1.0))}; call(W6_31460, undefined, t63142, uint32_t(1)); }); (num(t63144) - num(({ const Value t63143[] = {top2_31477}; call(W6_31460, undefined, t63143, uint32_t(1)); }))); })) > 3.8))) {
(top2_31477 = Value((num(top2_31477) - 1.0)));
}
return made(SHAPE(573), {Value(function(w3835, "rear", 1, {rear2_31475, base9_31465, Value(N8_31469)}, 2)), Value(function(w3836, "front", 1, {front5_31476, base9_31465, Value(N8_31469)}, 2)), Value((num(top2_31477) - 0.5))});
}
// draw 103047
Value w3878(const Call& c) { (void)c;   const Value o_31741 = c.fn->held_()[0]; const Value A3_31748 = c.fn->held_()[1];  Value c2_31751 = c[0]; Value k_31752 = c[1]; 
(void)({ const Value t63479 = c2_31751; invoke(t63479, NM(54), SITE(39669), nullptr, uint32_t(0)); });
(void)({ Value t63480 = get(o_31741, NM(1373), SITE(39670)); double t63481 = (((-num(get(A3_31748, NM(171), SITE(39671)))) * 100.0) * num(k_31752)); double t63482 = (100.0 * num(k_31752)); f1568(c2_31751, t63480, Value(t63481), Value(0.0), Value(t63482), made(SHAPE(579), {Value(1.0), get(o_31741, NM(393), SITE(39672)), Value(function(w3879, "tone", 1, {}, 2)), TX(432), Value(!truthy(get(o_31741, NM(155), SITE(39673)))), Value(2.0)})); });
(void)({ const Value t63483 = c2_31751; invoke(t63483, NM(61), SITE(39674), nullptr, uint32_t(0)); });
return undefined;
}
// function 103128
Value w3902(const Call& c) { (void)c;     Value p_31830 = c[0]; 
return listed({Value((-num(element(p_31830, 0.0)))), element(p_31830, 1.0)});
}
// function 103128
Value w3904(const Call& c) { (void)c;     Value v_31832 = c[0]; 
return ({ const Value t63584 = v_31832; ({ const Value t63585[] = {Value(1.0)}; invoke(t63584, NM(81), SITE(39727), t63585, uint32_t(1)); }); });
}
// function 103411
Value w3950(const Call& c) { (void)c;   const double z_32133 = num(c.fn->held_()[0]); const double y_32134 = num(c.fn->held_()[1]);  Value a2_32135 = c[0]; 
return Value(({ double t64418 = ({ double t64417 = (z_32133 - num(get(a2_32135, NM(0), SITE(40178)))); Jhypot(t64417, (y_32134 - num(get(a2_32135, NM(313), SITE(40179))))); }); less(Value(t64418), add(get(a2_32135, NM(313), SITE(40180)), Value(5.0)), 0); }));
}
// V3 125419
Value f4127(Value a2_33041, Value b_33042, double s2_33038, double y_33039) { 
return glue({TX(2295), Value((num(a2_33041) * s2_33038)), TX(25), Value((y_33039 + 2.4)), TX(2381), Value(((less(b_33042, a2_33041, 1) ? 2.4 : (-2.4)) * s2_33038)), TX(2382), Value(((num(b_33042) - (less(b_33042, a2_33041, 1) ? 2.4 : (-2.4))) * s2_33038)), TX(25), Value(y_33039), TX(2383), Value(((less(b_33042, a2_33041, 1) ? 2.4 : (-2.4)) * s2_33038)), TX(2384), Value(((less(b_33042, a2_33041, 1) ? 2.4 : (-2.4)) * s2_33038)), TX(2385), Value(((num(b_33042) - 1.0) * s2_33038)), TX(25), Value((y_33039 + 14.0)), TX(2296), Value((num(add(a2_33041, Value(1.0))) * s2_33038)), TX(25), Value((y_33039 + 14.0)), TX(2297)});
}
// function 130803
Value w4190(const Call& c) { (void)c;     Value v_33553 = c[0]; 
return Value((num(v_33553) * 0.8));
}
// function 131502
Value w4202(const Call& c) { Globals& G = *now_; (void)c;   const Value head5_33586 = c.fn->held_()[0];  Value c2_33587 = c[0]; 
return Value(equal(({ const Value t67343[] = {c2_33587}; call(G.headOf_3917, undefined, t67343, uint32_t(1)); }), head5_33586));
}
// function 139257
Value w4335(const Call& c) { (void)c;     Value x2_34166 = c[0]; 
return get(x2_34166, NM(645), SITE(42795));
}
// function 139271
Value w4337(const Call& c) { (void)c;   const Value c2_34169 = c.fn->held_()[0];  Value g_34171 = c[0]; 
return Value(({ Value t68596 = get(g_34171, NM(907), SITE(42811)); !equal(t68596, get(c2_34169, NM(1), SITE(42812))); }));
}
// function 142056
Value w4537(const Call& c) { (void)c;   const Value c2_34871 = c.fn->held_()[0];  Value x_34873 = c[0]; 
return Value(!equal(x_34873, c2_34871));
}
// function 142253
Value w4585(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_34923 = c.fn->held_()[0];  Value d_34970 = c[0]; 
return lengthOf(({ const Value t71600[] = {car3_34923, d_34970}; call(G.lastRuns_4213, undefined, t71600, uint32_t(2)); }), SITE(45706));
}
// oil2 144128
Value f4712(Value c2_35453, Value ACTS2_35454) { Globals& G = *now_; 
Value a2_35455 = ({ const Value t72673 = ACTS2_35454; ({ const Value t72674[] = {({ Obj* t72675 = object(2); copyInto(t72675, c2_35453); t72675->put(NM(886), TX(2701)); Value{t72675}; })}; invoke(t72673, NM(2055), SITE(46409), t72674, uint32_t(1)); }); }); const Value t72676 = c2_35453; needObject(t72676); Value G14_35456 = get(t72676, NM(540), SITE(46410)); Value up6_35457 = ({ const Value t72677[] = {G14_35456}; call(G.heightFor_4408, undefined, t72677, uint32_t(1)); }); double cut3_35458 = 2.5; Value ex_35459 = ({ const Value t72678[] = {get(G14_35456, NM(1805), SITE(46411)), Value((num(get(G14_35456, NM(127), SITE(46412))) - 1.3)), add(get(G14_35456, NM(127), SITE(46413)), Value(1.3))}; call(G.clamp33_4401, undefined, t72678, uint32_t(3)); }); double d_35460 = (less(ex_35459, get(G14_35456, NM(127), SITE(46414)), 1) ? (-1.0) : 1.0); Value x_35461 = add(ex_35459, Value((d_35460 * 1.06))); Value y02_35462 = add(up6_35457, Value(Jmax(0.1, (num(get(G14_35456, NM(642), SITE(46415))) - 0.04))));
return ({ Obj* t72679 = object(4); copyInto(t72679, a2_35455); t72679->put(NM(433), Value(function(w4713, "view", 1, {Value(cut3_35458), ex_35459, Value(d_35460), a2_35455}, 2))); t72679->put(NM(372), ({ const Value t72680 = get(a2_35455, NM(372), SITE(46416)); ({ const Value t72681[] = {Value(function(w4714, "", 1, {c2_35453}, 2))}; invoke(t72680, NM(41), SITE(46417), t72681, uint32_t(1)); }); })); t72679->put(NM(6), Value(function(w4715, "at", 1, {Value(cut3_35458), a2_35455, c2_35453, x_35461, Value(d_35460), ex_35459, y02_35462, up6_35457}, 0))); Value{t72679}; });
}
// function 144726
Value w4773(const Call& c) { (void)c;   const Value d_35662 = c.fn->held_()[0];  Value q2_35669 = c[0]; 
return Value(double(i32((num(q2_35669) * (0.2 + (0.8 * num(d_35662))))) | i32(0.0)));
}
// function 146075
Value w4860(const Call& c) { (void)c;   const Value w_35991 = c.fn->held_()[0]; const Value k_35988 = c.fn->held_()[1]; const double top2_35997 = num(c.fn->held_()[2]); const Value X_35989 = c.fn->held_()[3]; const Value P14_35985 = c.fn->held_()[4];  Value p2_36011 = c[0]; 
double L2_36012 = (num(w_35991) / num(k_35988)); double up6_36013 = (top2_35997 / num(k_35988));
{ double y_36014 = 0.2;
for (; (y_36014 < up6_36013); (void)(y_36014 = (y_36014 + 0.16))) {
(void)({ const Value t74273 = p2_36011; ({ const Value t74274[] = {listed({listed({Value(0.0), Value(y_36014)}), listed({Value(L2_36012), Value(y_36014)})}), TX(3923), Value(0.012)}; invoke(t74273, NM(330), SITE(47243), t74274, uint32_t(3)); }); });
} }
{ double a2_36015 = (Jmod((num(({ const Value t74276[] = {get(P14_35985, NM(127), SITE(47244))}; call(X_35989, undefined, t74276, uint32_t(1)); })) / num(k_35988)), 1.2) - 1.2);
for (; (a2_36015 < L2_36012); (void)(a2_36015 = (a2_36015 + 1.2))) {
{
(void)({ const Value t74277 = p2_36011; ({ const Value t74278[] = {Value(a2_36015), Value(0.1), Value(0.07), Value(up6_36013), TX(3924), Value(0.0)}; invoke(t74277, NM(313), SITE(47245), t74278, uint32_t(6)); }); });
(void)({ const Value t74279 = p2_36011; ({ const Value t74280[] = {listed({listed({Value((a2_36015 + 0.07)), Value((0.1 + (up6_36013 * 0.55)))}), listed({Value((a2_36015 + 0.6)), Value(0.1)})}), TX(3924), Value(0.05)}; invoke(t74279, NM(330), SITE(47246), t74280, uint32_t(3)); }); });
}
} }
{ double n3_36016 = 0.0;
for (; (n3_36016 < 5.0); (n3_36016 = (n3_36016 + 1.0))) {
(void)({ const Value t74282 = p2_36011; ({ const Value t74283[] = {Value(Jmod(((n3_36016 * 1.73) + 0.4), L2_36012)), Value((up6_36013 * (0.35 + (0.13 * Jmod(n3_36016, 4.0))))), Value(0.05), Value(0.012), TX(3925), Value(0.0)}; invoke(t74282, NM(313), SITE(47247), t74283, uint32_t(6)); }); });
} }
return undefined;
}
// function 146236
Value w4886(const Call& c) { (void)c;     Value p2_36062 = c[0]; 
(void)({ const Value t74436 = p2_36062; ({ const Value t74437[] = {Value((-0.02)), Value((-0.02)), Value(0.46), Value(0.36), TX(3969)}; invoke(t74436, NM(313), SITE(47325), t74437, uint32_t(5)); }); });
(void)({ const Value t74438 = p2_36062; ({ const Value t74439[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.32), TX(3974), Value(0.0)}; invoke(t74438, NM(313), SITE(47326), t74439, uint32_t(6)); }); });
(void)({ const Value t74440 = p2_36062; ({ const Value t74441[] = {TX(3979), Value(0.26), Value(0.23), Value(0.06), TX(3685)}; invoke(t74440, NM(89), SITE(47327), t74441, uint32_t(5)); }); });
(void)({ const Value t74442 = p2_36062; ({ const Value t74443[] = {TX(3980), Value(0.26), Value(0.16), Value(0.04), TX(3956)}; invoke(t74442, NM(89), SITE(47328), t74443, uint32_t(5)); }); });
(void)({ const Value t74444 = p2_36062; ({ const Value t74445[] = {TX(3981), Value(0.21), Value(0.045), Value(0.034), TX(3956)}; invoke(t74444, NM(89), SITE(47329), t74445, uint32_t(5)); }); });
(void)({ const Value t74446 = p2_36062; ({ const Value t74447[] = {Value(0.03), Value(0.1), Value(0.1), Value(0.15), TX(3982), TX(3956), Value(0.0), Value(0.004)}; invoke(t74446, NM(313), SITE(47330), t74447, uint32_t(8)); }); });
(void)({ const Value t74448 = p2_36062; ({ const Value t74449[] = {Value(0.08), Value(0.19), Value(0.025), TX(3983), Value(0.0)}; invoke(t74448, NM(133), SITE(47331), t74449, uint32_t(5)); }); });
(void)({ const Value t74450 = p2_36062; ({ const Value t74451[] = {Value(0.045), Value(0.1), Value(0.07), Value(0.055), TX(3984), Value(0.0)}; invoke(t74450, NM(313), SITE(47332), t74451, uint32_t(6)); }); });
return undefined;
}
// function 146246
Value w4887(const Call& c) { Globals& G = *now_; (void)c;   const Value H5_35996 = c.fn->held_()[0];  Value p2_36063 = c[0]; 
return ({ const Value t74452[] = {p2_36063, made(SHAPE(270), {Value((truthy(get(get(H5_35996, NM(57), SITE(47335)), NM(2083), SITE(47336))) ? 2.0 : (truthy(get(get(H5_35996, NM(57), SITE(47333)), NM(2088), SITE(47334))) ? 1.0 : 0.0)))})}; call(G.overall_4533, undefined, t74452, uint32_t(2)); });
}
// function 146562
Value w4920(const Call& c) { (void)c;   const Value p2_36128 = c.fn->held_()[0];  const Value t74659 = listOf(c[0]); Value y_36129 = element(t74659, 0.0); Value q2_36130 = element(t74659, 1.0); 
(void)({ const Value t74660 = p2_36128; ({ const Value t74661[] = {listed({listed({Value(0.0), y_36129}), listed({Value(0.07), y_36129})}), TX(3956), Value(0.006)}; invoke(t74660, NM(330), SITE(47459), t74661, uint32_t(3)); }); });
(void)({ const Value t74662 = p2_36128; ({ const Value t74663[] = {q2_36130, Value(0.09), Value((num(y_36129) - 0.012)), Value(0.034), TX(3956), TX(35)}; invoke(t74662, NM(89), SITE(47460), t74663, uint32_t(6)); }); });
return undefined;
}
// tells 147682
Value f5043(Value c2_36504, Value d_36505) { Globals& G = *now_; 
const Value t75445 = c2_36504; needObject(t75445); Value P14_36506 = get(t75445, NM(99), SITE(47911)); Value G14_36507 = get(t75445, NM(540), SITE(47912)); bool v_36508 = equal(get(d_36505, NM(88), SITE(47913)), TX(4091)); Value X_36509 = add(get(P14_36506, NM(313), SITE(47914)), Value(0.15)); Value r_36510 = ({ const Value t75446[] = {TX(2596), add(get(P14_36506, NM(422), SITE(47915)), Value(0.4))}; construct(G.Way2_4397, t75446, uint32_t(2)); }); Value z_36511 = ({ const Value t75447[] = {TX(2615), add(get(P14_36506, NM(422), SITE(47916)), Value(1.0))}; construct(G.Way2_4397, t75447, uint32_t(2)); });
(void)({ const Value t75456 = ({ const Value t75454 = ({ const Value t75452 = ({ const Value t75450 = ({ const Value t75448 = r_36510; ({ const Value t75449[] = {add(X_36509, Value(0.95)), Value(1.2)}; invoke(t75448, NM(895), SITE(47917), t75449, uint32_t(2)); }); }); ({ const Value t75451[] = {Value((-1.0))}; invoke(t75450, NM(117), SITE(47918), t75451, uint32_t(1)); }); }); ({ const Value t75453[] = {TX(208), Value(2.0), made(SHAPE(793), {made(SHAPE(817), {Value(0.2)})})}; invoke(t75452, NM(899), SITE(47919), t75453, uint32_t(3)); }); }); ({ const Value t75455[] = {TX(215), Value(9.0)}; invoke(t75454, NM(899), SITE(47920), t75455, uint32_t(2)); }); }); invoke(t75456, NM(85), SITE(47921), nullptr, uint32_t(0)); });
(void)({ const Value t75463 = ({ const Value t75461 = ({ const Value t75459 = ({ const Value t75457 = z_36511; ({ const Value t75458[] = {add(X_36509, Value(1.6)), Value(1.2)}; invoke(t75457, NM(895), SITE(47922), t75458, uint32_t(2)); }); }); ({ const Value t75460[] = {Value((-1.0))}; invoke(t75459, NM(117), SITE(47923), t75460, uint32_t(1)); }); }); ({ const Value t75462[] = {TX(208), Value(20.0), made(SHAPE(793), {made(SHAPE(817), {Value(0.3)})})}; invoke(t75461, NM(899), SITE(47924), t75462, uint32_t(3)); }); }); invoke(t75463, NM(85), SITE(47925), nullptr, uint32_t(0)); });
return made(SHAPE(830), {Value(6.2), listed({add(X_36509, Value(0.35)), Value(1.15), Value(1.55)}), listed({listed({Value(2.6), TX(2596), (truthy(({ const Value t75464[] = {d_36505}; call(G.eased_4592, undefined, t75464, uint32_t(1)); })) ? TX(4124) : TX(4125))})}), listed({listed({Value(0.1), TX(4111), Value(0.0), Value(0.5), Value(6.2)})}), Value(function(w5044, "at", 1, {r_36510, Value(v_36508), d_36505, G14_36507, z_36511, X_36509}, 2))});
}
// function 147705
Value w5050(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_36515 = c.fn->held_()[0]; const double push_36527 = num(c.fn->held_()[1]);  Value p_36533 = c[0]; 
return ({ const Value t75514[] = {p_36533, add(get(P14_36515, NM(454), SITE(47972)), Value(0.72)), Value(6.0), Value((push_36527 * 0.25))}; call(G.tyres_4567, undefined, t75514, uint32_t(4)); });
}
// fx 147873
Value w5106(const Call& c) { Globals& G = *now_; (void)c;   const Value run9_36670 = c.fn->held_()[0]; const Value G14_36658 = c.fn->held_()[1]; const Value t_36669 = c.fn->held_()[2];  Value x_36679 = c[0]; Value V3_36680 = c[1]; 
if (truthy(run9_36670)) {
(void)({ const Value t75795[] = {x_36679, V3_36680, G14_36658, Value(19.0), t_36669, Value(9.0), (less(t_36669, Value(13.0), 0) ? listed({Value(150.0), Value(156.0), Value(170.0)}) : listed({Value(186.0), Value(190.0), Value(196.0)})), Value(0.75)}; call(G.hazy_4572, undefined, t75795, uint32_t(8)); });
}
return undefined;
}
// function 148113
Value w5137(const Call& c) { Globals& G = *now_; (void)c;   const double from3_36863 = num(c.fn->held_()[0]);  Value n4_36868 = c[0]; 
return listed({Value(((from3_36863 + 0.02) + (num(n4_36868) * G.NUT2_4617))), (less(n4_36868, Value(4.0), 0) ? TX(4213) : TX(4211))});
}
// swap2 148430
Value f5218(Value c2_37145) { Globals& G = *now_; 
const Value t76622 = c2_37145; needObject(t76622); Value G14_37146 = get(t76622, NM(540), SITE(48652)); Value i1_37147 = ({ const Value t76623 = get(c2_37145, NM(2057), SITE(48653)); !t76623.none() ? t76623 : get(G14_37146, NM(302), SITE(48654)); }); Value i2_37148 = ({ const Value t76624 = get(c2_37145, NM(2058), SITE(48655)); !t76624.none() ? t76624 : get(G14_37146, NM(302), SITE(48656)); }); Value H1_37149 = element(({ const Value t76625[] = {i1_37147}; call(G.engineSize_3722, undefined, t76625, uint32_t(1)); }), 1.0); double y02_37150 = (equal(get(G14_37146, NM(9), SITE(48657)), TX(1298)) ? 0.7 : 0.24); Value clear_37151 = add(get(G14_37146, NM(2040), SITE(48658)), Value(0.12)); Value d_37152 = ({ const Value t76626[] = {G14_37146}; call(G.side6_4621, undefined, t76626, uint32_t(1)); }); Value H22_37153 = element(({ const Value t76627[] = {i2_37148}; call(G.engineSize_3722, undefined, t76627, uint32_t(1)); }), 1.0); Value far6_37154 = (less(d_37152, Value(0.0), 1) ? get(G14_37146, NM(646), SITE(48659)) : get(G14_37146, NM(171), SITE(48660)));
if (truthy(({ const Value t76628 = get(G14_37146, NM(2027), SITE(48661)); !truthy(t76628) ? t76628 : Value(!equal(get(G14_37146, NM(9), SITE(48662)), TX(1298))); }))) {
return f5223(c2_37145, i1_37147, i2_37148);
}
Value near11_37155 = listed({({ Value t76629 = get(G14_37146, NM(1805), SITE(48663)); add(t76629, Value((num(d_37152) * 0.6))); }), Value(1.25), Value(1.4)}); Value all6_37156 = listed({get(G14_37146, NM(127), SITE(48664)), Value(1.2), Value(1.08)});
return made(SHAPE(779), {TX(2562), listed({Value(3.75), Value(8.7)}), Value(function(w5219, "view", 1, {near11_37155, all6_37156}, 2)), Value(13.0), listed({Value(5.6), Value(13.0)}), Value(1.0), listed({listed({Value(0.8), get(c2_37145, NM(886), SITE(48665)), TX(2562)}), listed({Value(8.7), get(c2_37145, NM(886), SITE(48666)), TX(2570)}), listed({Value(11.3), get(c2_37145, NM(886), SITE(48667)), TX(3794)})}), ({ Arr* t76630 = array(8); t76630->push(listed({Value(0.34), TX(4225), Value((-4.0))})); spread(t76630, ({ const Value t76631[] = {({ const Value t76632[] = {Value(0.2), Value(2.1)}; call(G.strokes_4393, undefined, t76632, uint32_t(2)); }), TX(342)}; call(G.cue_4396, undefined, t76631, uint32_t(2)); })); t76630->push(listed({Value(2.36), TX(3649), Value(0.0), Value(0.5), Value(3.74)})); t76630->push(listed({Value(3.75), TX(3649), Value(0.0), Value(0.5), Value(5.24)})); spread(t76630, ({ const Value t76633[] = {({ const Value t76634[] = {Value(5.4), Value(7.0)}; call(G.strokes_4393, undefined, t76634, uint32_t(2)); }), TX(342)}; call(G.cue_4396, undefined, t76633, uint32_t(2)); })); t76630->push(listed({Value(7.0), TX(4225), Value((-7.0))})); t76630->push(listed({Value(7.46), TX(3649), Value(0.0), Value(0.5), Value(8.7)})); t76630->push(listed({Value(11.4), TX(802)})); Value{t76630}; }), listed({Value(9.7), Value(10.6)}), Value(function(w5221, "at", 1, {Value(y02_37150), clear_37151, c2_37145, G14_37146, H1_37149, H22_37153, d_37152, far6_37154, i1_37147, i2_37148}, 0))});
}
Value w5218(const Call& c) { (void)c;  return Value(f5218(c[0])); }
// called2 156518
Value f5385(Value et_37838, Value v_37839) { Globals& G = *now_; 
Value t_37840 = get(G.host3_4939, NM(916), SITE(49877)); Value rv_37841 = get(G.S36_4958, NM(2204), SITE(49878)); Value mine4_37842 = add(get(t_37840, NM(1446), SITE(49879)), et_37838); Value b_37843 = ({ const Value t78033[] = {get(G.S36_4958, NM(302), SITE(49880))}; call(G.best_4980, undefined, t78033, uint32_t(1)); }); bool foul_37844 = less(get(t_37840, NM(1620), SITE(49881)), Value(0.0), 1); Value won_37845 = (truthy(({ Value t78039; t78039 = get(({ const Value t78040 = get(G.S36_4958, NM(2158), SITE(49884)); if (t78040.none()) goto L78038; get(t78040, NM(100), SITE(49885)); }), NM(1968), SITE(49886)); L78038: t78039; })) ? ({ const Value t78034 = G.runs3_5127; ({ const Value t78035[] = {({ const Value t78036 = G.runs3_5127; ({ const Value t78037[] = {t_37840}; invoke(t78036, NM(2210), SITE(49882), t78037, uint32_t(1)); }); })}; invoke(t78034, NM(1905), SITE(49883), t78035, uint32_t(1)); }); }) : null); Value d_37846 = (truthy(won_37845) ? Value(({ double t78041 = (truthy(get(won_37845, NM(395), SITE(49887))) ? 1.0 : (-1.0)); (t78041 * num((equal(get(won_37845, NM(1922), SITE(49889)), TX(526)) ? get(won_37845, NM(1923), SITE(49888)) : Value(0.5)))); })) : (truthy(({ const Value t78042 = rv_37841; !truthy(t78042) ? t78042 : Value(!looseEqual(get(rv_37841, NM(583), SITE(49891)), null)); })) ? Value((num(get(rv_37841, NM(583), SITE(49890))) - num(mine4_37842))) : null)); bool rec_37847 = ((!foul_37844 && !truthy(get(get(G.S36_4958, NM(100), SITE(49892)), NM(603), SITE(49893)))) && (!truthy(b_37843) || less(et_37838, get(b_37843, NM(1919), SITE(49894)), 0))); Value out7_37848 = Value(array());
if (truthy(({ const Value t78044 = ({ const bool t78043 = !foul_37844; t78043 ? Value(t78043) : won_37845; }); !truthy(t78044) ? t78044 : Value(!looseEqual(d_37846, null)); }))) {
{
if (((std::fabs(num(d_37846)) < 0.06) && !foul_37844)) {
(void)({ const Value t78045 = out7_37848; ({ const Value t78046[] = {TX(635), Value(0.1)}; invoke(t78045, NM(5), SITE(49895), t78046, uint32_t(2)); }); });
}
(void)({ const Value t78047 = out7_37848; ({ const Value t78048[] = {add((less(d_37846, Value(0.0), 1) ? TX(1415) : TX(4363)), ((std::fabs(num(d_37846)) < 0.06) ? TX(4364) : ((std::fabs(num(d_37846)) > 1.5) ? TX(3200) : TX(26)))), Value(0.12)}; invoke(t78047, NM(5), SITE(49896), t78048, uint32_t(2)); }); });
}
} else {
if ((foul_37844 && !looseEqual(d_37846, null))) {
(void)({ const Value t78049 = out7_37848; ({ const Value t78050[] = {TX(4363), Value(0.12)}; invoke(t78049, NM(5), SITE(49897), t78050, uint32_t(2)); }); });
} else {
if (!foul_37844) {
(void)({ const Value t78051 = out7_37848; ({ const Value t78052[] = {TX(4365), Value(0.15)}; invoke(t78051, NM(5), SITE(49898), t78052, uint32_t(2)); }); });
}
}
}
(void)({ const Value t78053 = out7_37848; ({ const Value t78054[] = {({ const Value t78055 = G.pa_4940; ({ const Value t78056[] = {et_37838, v_37839, Value((less(d_37846, Value(0.0), 1) || (rec_37847 && !!truthy(b_37843)))), Value((less(d_37846, Value(0.0), 0) && !truthy(({ const bool t78057 = rec_37847; !t78057 ? Value(t78057) : b_37843; }))))}; invoke(t78055, NM(2211), SITE(49899), t78056, uint32_t(4)); }); })}; invoke(t78053, NM(5), SITE(49900), t78054, uint32_t(1)); }); });
if (truthy(({ const bool t78058 = rec_37847; !t78058 ? Value(t78058) : b_37843; }))) {
(void)({ const Value t78059 = out7_37848; ({ const Value t78060[] = {Value(0.2), TX(3009)}; invoke(t78059, NM(5), SITE(49901), t78060, uint32_t(2)); }); });
}
(void)({ const Value t78061 = G.pa_4940; ({ const Value t78062[] = {Value(2.0), out7_37848}; invoke(t78061, NM(944), SITE(49902), t78062, uint32_t(2)); }); });
if (((!foul_37844 && !truthy(get(get(G.S36_4958, NM(100), SITE(49903)), NM(603), SITE(49904)))) && less(et_37838, Value((num(get(({ Value t78064 = get(({ Value t78063 = G.cars5_4936; element(t78063, get(G.S36_4958, NM(302), SITE(49905))); }), NM(1308), SITE(49906)); element(t78064, get(G.S36_4958, NM(1308), SITE(49907))); }), NM(1774), SITE(49908))) * 1.35)), 1))) {
(void)({ const Value t78065 = G.pa_4940; ({ const Value t78066[] = {Value(0.0), Value(0.3), TX(4366)}; invoke(t78065, NM(944), SITE(49909), t78066, uint32_t(3)); }); });
}
(void)({ const Value t78067 = G.stand6_4941; ({ const Value t78068[] = {TX(4367), made(SHAPE(960), {et_37838, v_37839, (foul_37844 ? null : d_37846), Value((rec_37847 && !!truthy(b_37843))), ({ Value t78070; t78070 = ({ const Value t78071 = b_37843; if (t78071.none()) goto L78069; get(t78071, NM(1919), SITE(49910)); }); L78069: t78070; }), Value(foul_37844)})}; invoke(t78067, NM(84), SITE(49911), t78068, uint32_t(2)); }); });
(void)({ const Value t78072[] = {Value(23.0), Value((truthy(({ const bool t78073 = rec_37847; !t78073 ? Value(t78073) : b_37843; })) ? 1.1 : ((looseEqual(d_37846, null) || less(d_37846, Value(0.0), 1)) ? 0.95 : 0.6)))}; call(G.crowd3_4989, undefined, t78072, uint32_t(2)); });
return undefined;
}
// padSet 158043
Value f5424() { Globals& G = *now_; 
Value c2_37935 = ({ const Value t78576 = G.store4_3928; ({ const Value t78577[] = {TX(241), Value(object())}; invoke(t78576, NM(325), SITE(50422), t78577, uint32_t(2)); }); });
if (truthy(({ const Value t78578 = get(c2_37935, NM(41), SITE(50423)); !truthy(t78578) ? t78578 : Value(isIn(TX(2570), get(c2_37935, NM(41), SITE(50424)))); }))) {
{
(void)eraseName(c2_37935, NM(41));
(void)({ const Value t78579 = G.store4_3928; ({ const Value t78580[] = {TX(241), c2_37935}; invoke(t78579, NM(328), SITE(50425), t78580, uint32_t(2)); }); });
}
}
if ((equal(({ Value t78582; t78582 = ({ const Value t78583 = get(c2_37935, NM(41), SITE(50426)); if (t78583.none()) goto L78581; get(t78583, NM(341), SITE(50427)); }); L78581: t78582; }), TX(4513)) && equal(get(get(c2_37935, NM(41), SITE(50428)), NM(2246), SITE(50429)), TX(4514)))) {
{
(void)({ const Value t78584 = TX(4514); set(get(c2_37935, NM(41), SITE(50430)), NM(341), t78584, SITE(50431)); t78584; });
(void)({ const Value t78585 = TX(4513); set(get(c2_37935, NM(41), SITE(50432)), NM(2246), t78585, SITE(50433)); t78585; });
(void)({ const Value t78586 = G.store4_3928; ({ const Value t78587[] = {TX(241), c2_37935}; invoke(t78586, NM(328), SITE(50434), t78587, uint32_t(2)); }); });
}
}
if ((equal(({ Value t78589; t78589 = ({ const Value t78590 = get(c2_37935, NM(41), SITE(50435)); if (t78590.none()) goto L78588; get(t78590, NM(763), SITE(50436)); }); L78588: t78589; }), TX(4515)) && equal(get(get(c2_37935, NM(41), SITE(50437)), NM(239), SITE(50438)), TX(4516)))) {
{
(void)({ const Value t78591 = TX(4516); set(get(c2_37935, NM(41), SITE(50439)), NM(763), t78591, SITE(50440)); t78591; });
(void)({ const Value t78592 = TX(4515); set(get(c2_37935, NM(41), SITE(50441)), NM(239), t78592, SITE(50442)); t78592; });
(void)({ const Value t78593 = G.store4_3928; ({ const Value t78594[] = {TX(241), c2_37935}; invoke(t78593, NM(328), SITE(50443), t78594, uint32_t(2)); }); });
}
}
if ((equal(({ Value t78596; t78596 = ({ const Value t78597 = get(c2_37935, NM(41), SITE(50444)); if (t78597.none()) goto L78595; get(t78597, NM(239), SITE(50445)); }); L78595: t78596; }), TX(4515)) && equal(get(get(c2_37935, NM(41), SITE(50446)), NM(2236), SITE(50447)), TX(4517)))) {
{
(void)({ const Value t78598 = TX(4517); set(get(c2_37935, NM(41), SITE(50448)), NM(239), t78598, SITE(50449)); t78598; });
(void)({ const Value t78599 = TX(4515); set(get(c2_37935, NM(41), SITE(50450)), NM(2236), t78599, SITE(50451)); t78599; });
(void)({ const Value t78600 = G.store4_3928; ({ const Value t78601[] = {TX(241), c2_37935}; invoke(t78600, NM(328), SITE(50452), t78601, uint32_t(2)); }); });
}
}
Value own8_37936 = ({ const Value t78602 = get(c2_37935, NM(41), SITE(50453)); truthy(t78602) ? t78602 : Value(object()); }); Value used_37937 = ({ const Value t78605 = ({ const Value t78603 = global(NM(2), SITE(50454)); ({ const Value t78604[] = {own8_37936}; invoke(t78603, NM(1122), SITE(50455), t78604, uint32_t(1)); }); }); ({ const Value t78606[] = {G.codes_4100}; invoke(t78605, NM(588), SITE(50456), t78606, uint32_t(1)); }); });
(void)({ Value t78615 = G.pad_5144; ({ const Value t78614 = ({ Obj* t78607 = object(1); copyInto(t78607, ({ const Value t78608 = global(NM(2), SITE(50457)); ({ const Value t78609[] = {({ const Value t78612 = ({ const Value t78610 = global(NM(2), SITE(50458)); ({ const Value t78611[] = {G.STD_4102}; invoke(t78610, NM(3), SITE(50459), t78611, uint32_t(1)); }); }); ({ const Value t78613[] = {Value(function(w5425, "", 1, {own8_37936, used_37937}, 2))}; invoke(t78612, NM(41), SITE(50460), t78613, uint32_t(1)); }); })}; invoke(t78608, NM(1062), SITE(50461), t78609, uint32_t(1)); }); })); Value{t78607}; }); set(t78615, NM(41), t78614, SITE(50462)); t78614; }); });
(void)({ Value t78618 = G.pad_5144; ({ const Value t78617 = ({ const Value t78616 = get(c2_37935, NM(279), SITE(50463)); truthy(t78616) ? t78616 : TX(1453); }); set(t78618, NM(279), t78617, SITE(50464)); t78617; }); });
(void)({ Value t78621 = G.pad_5144; ({ const Value t78620 = ({ const Value t78619 = get(c2_37935, NM(596), SITE(50465)); !t78619.none() ? t78619 : Value(1.0); }); set(t78621, NM(596), t78620, SITE(50466)); t78620; }); });
(void)f5423();
return undefined;
}
// picture3 158443
Value f5432(Value now3_38007) { Globals& G = *now_; 
(void)({ const Value t79090 = G.beat_5167; ({ const Value t79091[] = {now3_38007}; invoke(t79090, NM(2270), SITE(51068), t79091, uint32_t(1)); }); });
double dt_38008 = Jmin(0.1, (num(get(G.beat_5167, NM(2272), SITE(51069))) / 1000.0));
Box* t_38009 = box(({ const Value t79092 = G.host3_4939; ({ const Value t79093[] = {get(G.beat_5167, NM(89), SITE(51070))}; invoke(t79092, NM(394), SITE(51071), t79093, uint32_t(1)); }); }));
if (truthy(({ const bool t79094 = (equal(get(G.S36_4958, NM(997), SITE(51072)), TX(1928)) && equal(get(G.S36_4958, NM(433), SITE(51073)), TX(1928))); !t79094 ? Value(t79094) : get(t_38009->v, NM(362), SITE(51074)); }))) {
(void)(t_38009->v = ({ Obj* t79095 = object(3); copyInto(t79095, t_38009->v); t79095->put(NM(5), get(t_38009->v, NM(362), SITE(51075))); t79095->put(NM(362), Value(0.0)); Value{t79095}; }));
}
if ((({ Value t79096 = get(t_38009->v, NM(28), SITE(51076)); equal(t79096, ({ 0.0; undefined; })); }) || !truthy(get(G.S36_4958, NM(907), SITE(51077))))) {
return undefined;
}
(void)({ const Value t79097 = G.report_12; ({ const Value t79098[] = {TX(4599)}; invoke(t79097, NM(733), SITE(51078), t79098, uint32_t(1)); }); });
(void)f5430(t_38009->v, dt_38008);
(void)({ const Value t79099 = G.report_12; ({ const Value t79100[] = {TX(3355)}; invoke(t79099, NM(733), SITE(51079), t79100, uint32_t(1)); }); });
if ((equal(get(G.S36_4958, NM(433), SITE(51080)), TX(330)) || equal(get(G.S36_4958, NM(433), SITE(51081)), TX(4414)))) {
(void)({ Value t79102; t79102 = ({ const Value t79104 = ({ const Value t79103 = get(G.CHIP_123, NM(407), SITE(51082)); if (t79103.none()) goto L79101; get(t79103, NM(2052), SITE(51083)); }); if (t79104.none()) goto L79101; ({ const Value t79105[] = {Value(false)}; invoke(t79104, NM(2273), SITE(51084), t79105, uint32_t(1)); }); }); L79101: t79102; });
}
if (equal(get(G.S36_4958, NM(433), SITE(51085)), TX(330))) {
{
(void)({ const Value t79106 = G.garage2_5125; ({ const Value t79107[] = {t_38009->v}; invoke(t79106, NM(394), SITE(51086), t79107, uint32_t(1)); }); });
return undefined;
}
}
if (equal(get(G.S36_4958, NM(433), SITE(51087)), TX(4414))) {
{
(void)({ const Value t79108 = G.career_5128; ({ const Value t79109[] = {Value(dt_38008)}; invoke(t79108, NM(394), SITE(51088), t79109, uint32_t(1)); }); });
return undefined;
}
}
if (!equal(get(G.S36_4958, NM(997), SITE(51089)), TX(2607))) {
{
(void)({ const Value t79110 = G.venue_5122; ({ const Value t79111[] = {Value(dt_38008), made(SHAPE(964), {Value(equal(get(G.S36_4958, NM(997), SITE(51090)), TX(15))), Value((!!truthy(get(G.S36_4958, NM(2158), SITE(51091))) || equal(get(G.S36_4958, NM(997), SITE(51092)), TX(1928)))), Value(function(w5433, "send", 2, {}, 2))})}; invoke(t79110, NM(512), SITE(51093), t79111, uint32_t(2)); }); });
if (truthy(({ const Value t79114 = ({ const Value t79113 = ({ const Value t79112 = get(G.S36_4958, NM(100), SITE(51094)); !truthy(t79112) ? t79112 : Value(less(get(t_38009->v, NM(1622), SITE(51095)), Value(1.0), 3)); }); !truthy(t79113) ? t79113 : Value(less(get(t_38009->v, NM(1622), SITE(51096)), Value(3.0), 2)); }); !truthy(t79114) ? t79114 : Value(!truthy(get(G.venue_5122, NM(463), SITE(51097)))); }))) {
(void)({ Value t79116 = get(G.S36_4958, NM(100), SITE(51099)); ({ const Value t79115 = get(G.venue_5122, NM(1639), SITE(51098)); set(t79116, NM(603), t79115, SITE(51100)); t79115; }); });
}
if (((equal(get(G.S36_4958, NM(997), SITE(51101)), TX(15)) && !less(get(t_38009->v, NM(1622), SITE(51102)), Value(0.0), 1)) && ({ Value t79117 = get(G.S36_4958, NM(506), SITE(51103)); !equal(t79117, get(G.venue_5122, NM(506), SITE(51104))); }))) {
{
Value first3_38013 = ({ const bool t79119 = ({ Value t79118 = get(G.S36_4958, NM(506), SITE(51105)); equal(t79118, ({ 0.0; undefined; })); }); !t79119 ? Value(t79119) : get(G.venue_5122, NM(463), SITE(51106)); });
(void)({ Value t79121 = G.S36_4958; ({ const Value t79120 = get(G.venue_5122, NM(506), SITE(51107)); set(t79121, NM(506), t79120, SITE(51108)); t79120; }); });
if (!truthy(first3_38013)) {
(void)f5382();
}
}
}
}
}
(void)({ const Value t79122[] = {t_38009->v, (equal(get(G.S36_4958, NM(997), SITE(51112)), TX(2607)) ? Value(!!truthy(get(G.tour_5121, NM(79), SITE(51109)))) : ({ const bool t79123 = equal(get(G.S36_4958, NM(997), SITE(51110)), TX(15)); !t79123 ? Value(t79123) : get(G.venue_5122, NM(79), SITE(51111)); }))}; call(G.lampStep_5028, undefined, t79122, uint32_t(2)); });
(void)({ Value t79131 = G.tour_5121; ({ const Value t79130 = ({ Value t79129 = get(G.strip3_4950, NM(2108), SITE(51117)); ({ const Value t79128 = ({ Value t79127 = get(G.stage_4951, NM(2108), SITE(51115)); ({ const Value t79126 = ({ Value t79125 = get(G.tour_5121, NM(2108), SITE(51113)); ({ const Value t79124 = G.lamps2_5021; set(t79125, NM(384), t79124, SITE(51114)); t79124; }); }); set(t79127, NM(384), t79126, SITE(51116)); t79126; }); }); set(t79129, NM(384), t79128, SITE(51118)); t79128; }); }); set(t79131, NM(384), t79130, SITE(51119)); t79130; }); });
if (((less(get(G.S36_4958, NM(1751), SITE(51120)), Value(0.0), 1) || less(get(G.S36_4958, NM(647), SITE(51121)), Value(0.0), 1)) && (({ Value t79133 = ({ const Value t79132 = global(NM(1006), SITE(51122)); invoke(t79132, NM(916), SITE(51123), nullptr, uint32_t(0)); }); (num(t79133) - num(G.heldAt_4991)); }) > 250.0))) {
(void)call(G.pedals_4992, undefined, nullptr, uint32_t(0));
}
if (equal(get(G.S36_4958, NM(997), SITE(51124)), TX(2607))) {
{
{
Value q2_38015 = ({ const Value t79134[] = {TX(4468)}; call(G.__4931, undefined, t79134, uint32_t(1)); }); bool off3_38016 = !truthy(({ const Value t79138 = get(G.tour_5121, NM(2236), SITE(51125)); !truthy(t79138) ? t79138 : ({ Value t79136; t79136 = ({ const Value t79137 = get(G.tour_5121, NM(1449), SITE(51126)); if (t79137.none()) goto L79135; get(t79137, NM(2264), SITE(51127)); }); L79135: t79136; }); }));
if ((equal(get(G.S36_4958, NM(433), SITE(51128)), TX(2607)) && !equal(get(q2_38015, NM(928), SITE(51129)), Value(off3_38016)))) {
(void)({ const bool t79139 = off3_38016; set(q2_38015, NM(928), Value(t79139), SITE(51130)); t79139; });
}
}
(void)({ const Value t79140 = G.tour_5121; ({ const Value t79141[] = {t_38009->v, Value(dt_38008)}; invoke(t79140, NM(512), SITE(51131), t79141, uint32_t(2)); }); });
(void)({ const Value t79142 = G.report_12; ({ const Value t79143[] = {TX(293)}; invoke(t79142, NM(733), SITE(51132), t79143, uint32_t(1)); }); });
(void)({ Value t79145 = G.tour_5121; ({ const Value t79144 = G.trip2_5157; set(t79145, NM(2274), t79144, SITE(51133)); t79144; }); });
(void)({ Value t79152 = G.tour_5121; ({ const Value t79151 = ({ const Value t79150 = ({ const Value t79146 = get(G.body2_4932, NM(43), SITE(51134)); ({ const Value t79147[] = {TX(4427)}; invoke(t79146, NM(2207), SITE(51135), t79147, uint32_t(1)); }); }); !truthy(t79150) ? t79150 : Value(!truthy(({ const Value t79148 = get(G.body2_4932, NM(43), SITE(51136)); ({ const Value t79149[] = {TX(4428)}; invoke(t79148, NM(2207), SITE(51137), t79149, uint32_t(1)); }); }))); }); set(t79152, NM(327), t79151, SITE(51138)); t79151; }); });
(void)({ const Value t79153[] = {Value(function(w5434, "", 0, {Value(reinterpret_cast<uint64_t>(t_38009), 0)}, 2))}; call(G.safely_5166, undefined, t79153, uint32_t(1)); });
(void)({ const Value t79154 = G.report_12; ({ const Value t79155[] = {TX(2607)}; invoke(t79154, NM(733), SITE(51139), t79155, uint32_t(1)); }); });
Value c2_38014 = ({ const Value t79156[] = {TX(4475)}; call(G.__4931, undefined, t79156, uint32_t(1)); });
(void)({ const Value t79157 = get(c2_38014, NM(43), SITE(51140)); ({ const Value t79158[] = {TX(1957), Value(less(get(t_38009->v, NM(2275), SITE(51141)), Value(0.0), 1))}; invoke(t79157, NM(44), SITE(51142), t79158, uint32_t(2)); }); });
(void)({ const Value t79159[] = {c2_38014, (less(get(t_38009->v, NM(2275), SITE(51145)), Value(0.0), 1) ? glue({TX(4600), ({ const Value t79160 = G.U_106; ({ const Value t79161[] = {get(t_38009->v, NM(2275), SITE(51143))}; invoke(t79160, NM(321), SITE(51144), t79161, uint32_t(1)); }); })}) : TX(4476))}; call(G.text_5154, undefined, t79159, uint32_t(2)); });
}
}
(void)({ const Value t79162[] = {Value(dt_38008)}; call(G.showBuild_5061, undefined, t79162, uint32_t(1)); });
(void)({ const Value t79163 = G.radio2_4943; ({ const Value t79164[] = {({ const Value t79166 = ({ const bool t79165 = equal(get(G.S36_4958, NM(997), SITE(51146)), TX(1928)); !t79165 ? Value(t79165) : get(G.S36_4958, NM(2198), SITE(51147)); }); !truthy(t79166) ? t79166 : Value(!truthy(get(global(NM(30), SITE(51148)), NM(928), SITE(51149)))); })}; invoke(t79163, NM(512), SITE(51150), t79164, uint32_t(1)); }); });
(void)({ Value t79168 = G.curve5_4949; ({ const Value t79167 = (equal(get(G.S36_4958, NM(997), SITE(51151)), TX(1928)) ? G.stage_4951 : null); set(t79168, NM(100), t79167, SITE(51152)); t79167; }); });
if (equal(get(G.S36_4958, NM(997), SITE(51153)), TX(1928))) {
{
(void)({ const Value t79169 = G.stage_4951; ({ const Value t79170[] = {t_38009->v, Value(dt_38008)}; invoke(t79169, NM(512), SITE(51154), t79170, uint32_t(2)); }); });
if (truthy(get(get(G.stage_4951, NM(283), SITE(51155)), NM(32), SITE(51156)))) {
(void)({ const Value t79171[] = {Value(function(w5435, "", 0, {Value(reinterpret_cast<uint64_t>(t_38009), 0)}, 2))}; call(G.safely_5166, undefined, t79171, uint32_t(1)); });
}
}
}
(void)f5429(t_38009->v);
bool big3_38010 = (((!truthy(get(G.S36_4958, NM(2213), SITE(51157))) && equal(get(G.S36_4958, NM(433), SITE(51158)), TX(1928))) && ({ Value t79172 = get(get(G.tach_4944, NM(283), SITE(51159)), NM(103), SITE(51160)); less(t79172, Value((num(get(get(G.tach_4944, NM(283), SITE(51161)), NM(32), SITE(51162))) * 1.1)), 1); })) && less(({ Value t79174; t79174 = ({ const Value t79175 = get(G.mini_4946, NM(127), SITE(51163)); if (t79175.none()) goto L79173; lengthOf(t79175, SITE(51164)); }); L79173: t79174; }), Value(0.0), 1));
(void)({ const double t79176 = (big3_38010 ? 70.0 : 0.0); set(G.tach_4944, NM(492), Value(t79176), SITE(51165)); t79176; });
if (!equal(get(G.mini_4946, NM(1353), SITE(51166)), Value(big3_38010))) {
{
(void)({ const bool t79177 = big3_38010; set(G.mini_4946, NM(1353), Value(t79177), SITE(51167)); t79177; });
(void)({ const bool t79178 = true; set(get(G.mini_4946, NM(283), SITE(51168)), NM(2228), Value(t79178), SITE(51169)); t79178; });
}
}
{
Value seat3_38017 = ({ const Value t79187 = ({ const Value t79183 = ({ const Value t79181 = ({ const Value t79179 = get(G.body2_4932, NM(43), SITE(51170)); ({ const Value t79180[] = {TX(4467)}; invoke(t79179, NM(2207), SITE(51171), t79180, uint32_t(1)); }); }); !truthy(t79181) ? t79181 : Value(!!truthy(get(G.mini_4946, NM(127), SITE(51172)))); }); !truthy(t79183) ? t79183 : Value(!equal(get(({ const Value t79182[] = {get(get(G.mini_4946, NM(283), SITE(51174)), NM(435), SITE(51175))}; call(global(NM(2276), SITE(51173)), undefined, t79182, uint32_t(1)); }), NM(2277), SITE(51176)), TX(341))); }); !truthy(t79187) ? t79187 : Value(!!truthy(({ Value t79185; t79185 = ({ const Value t79186 = (equal(get(G.S36_4958, NM(997), SITE(51180)), TX(2607)) ? get(G.tour_5121, NM(1449), SITE(51177)) : (equal(get(G.S36_4958, NM(997), SITE(51179)), TX(15)) ? get(G.strip3_4950, NM(1449), SITE(51178)) : null)); if (t79186.none()) goto L79184; get(t79186, NM(2264), SITE(51181)); }); L79184: t79185; }))); });
if (!equal(({ const Value t79188 = get(G.body2_4932, NM(43), SITE(51182)); ({ const Value t79189[] = {TX(4601)}; invoke(t79188, NM(2207), SITE(51183), t79189, uint32_t(1)); }); }), seat3_38017)) {
{
(void)({ const Value t79190 = get(G.body2_4932, NM(43), SITE(51184)); ({ const Value t79191[] = {TX(4601), seat3_38017}; invoke(t79190, NM(44), SITE(51185), t79191, uint32_t(2)); }); });
(void)({ Value t79194 = G.tour_5121; ({ const double t79193 = ({ const double t79192 = 0.0; set(G.strip3_4950, NM(2227), Value(t79192), SITE(51186)); t79192; }); set(t79194, NM(2227), Value(t79193), SITE(51187)); t79193; }); });
(void)({ Value t79196 = G.mini_4946; ({ const Value t79195 = (truthy(seat3_38017) ? G.tach_4944 : null); set(t79196, NM(671), t79195, SITE(51188)); t79195; }); });
(void)({ Value t79199 = get(G.mini_4946, NM(283), SITE(51191)); ({ const bool t79198 = ({ const bool t79197 = true; set(get(G.tach_4944, NM(283), SITE(51189)), NM(2228), Value(t79197), SITE(51190)); t79197; }); set(t79199, NM(2228), Value(t79198), SITE(51192)); t79198; }); });
}
}
Value off3_38018 = ({ const Value t79203 = seat3_38017; !truthy(t79203) ? t79203 : Value(!!truthy(({ Value t79201; t79201 = ({ const Value t79202 = (equal(get(G.S36_4958, NM(997), SITE(51195)), TX(2607)) ? get(G.tour_5121, NM(1449), SITE(51193)) : get(G.strip3_4950, NM(1449), SITE(51194))); if (t79202.none()) goto L79200; get(t79202, NM(422), SITE(51196)); }); L79200: t79201; }))); });
if (!equal(({ const Value t79204 = get(G.body2_4932, NM(43), SITE(51197)); ({ const Value t79205[] = {TX(4602)}; invoke(t79204, NM(2207), SITE(51198), t79205, uint32_t(1)); }); }), off3_38018)) {
{
(void)({ const Value t79206 = get(G.body2_4932, NM(43), SITE(51199)); ({ const Value t79207[] = {TX(4602), off3_38018}; invoke(t79206, NM(44), SITE(51200), t79207, uint32_t(2)); }); });
(void)({ Value t79210 = G.tour_5121; ({ const double t79209 = ({ const double t79208 = 0.0; set(G.strip3_4950, NM(2227), Value(t79208), SITE(51201)); t79208; }); set(t79210, NM(2227), Value(t79209), SITE(51202)); t79209; }); });
}
}
}
{
(void)({ Value t79212 = G.EYE_142; ({ const bool t79211 = equal(get(G.S36_4958, NM(997), SITE(51203)), TX(15)); set(t79212, NM(2158), Value(t79211), SITE(51204)); t79211; }); });
Value run9_38019 = ({ const Value t79219 = ({ const Value t79216 = ({ const Value t79213 = get(G.EYE_142, NM(2158), SITE(51205)); !truthy(t79213) ? t79213 : Value((equal(get(t_38009->v, NM(1622), SITE(51206)), Value(1.0)) || equal(get(t_38009->v, NM(1622), SITE(51207)), Value(2.0)))); }); !truthy(t79216) ? t79216 : ({ const Value t79214 = get(G.body2_4932, NM(43), SITE(51208)); ({ const Value t79215[] = {TX(4427)}; invoke(t79214, NM(2207), SITE(51209), t79215, uint32_t(1)); }); }); }); !truthy(t79219) ? t79219 : Value(!truthy(({ const Value t79217 = get(G.body2_4932, NM(43), SITE(51210)); ({ const Value t79218[] = {TX(4428)}; invoke(t79217, NM(2207), SITE(51211), t79218, uint32_t(1)); }); }))); }); double e_38020 = Jmin(1.0, Jmax(0.0, num(({ Value t79220 = get(G.EYE_142, NM(84), SITE(51212)); add(t79220, Value(((truthy(run9_38019) ? dt_38008 : (-dt_38008)) * 4.0))); }))));
(void)({ const double t79221 = e_38020; set(G.EYE_142, NM(84), Value(t79221), SITE(51213)); t79221; });
if (!equal(({ const Value t79222 = get(G.body2_4932, NM(43), SITE(51214)); ({ const Value t79223[] = {TX(2718)}; invoke(t79222, NM(2207), SITE(51215), t79223, uint32_t(1)); }); }), run9_38019)) {
(void)({ const Value t79224 = get(G.body2_4932, NM(43), SITE(51216)); ({ const Value t79225[] = {TX(2718), run9_38019}; invoke(t79224, NM(44), SITE(51217), t79225, uint32_t(2)); }); });
}
}
(void)({ const Value t79226 = global(NM(2), SITE(51218)); ({ const Value t79227[] = {G.SEEN_198, made(SHAPE(965), {get(get(get(G.S36_4958, NM(907), SITE(51219)), NM(1983), SITE(51220)), NM(1803), SITE(51221)), Value((!!truthy(get(get(G.S36_4958, NM(2184), SITE(51222)), NM(77), SITE(51223))) && !equal(get(get(G.S36_4958, NM(1012), SITE(51224)), NM(77), SITE(51225)), Value(4.0)))), ({ Value t79228 = listed({TX(1364), TX(2805), TX(1348), TX(4603), TX(2984)}); element(t79228, get(get(G.S36_4958, NM(1012), SITE(51226)), NM(77), SITE(51227))); }), get(G.tach_4944, NM(297), SITE(51228)), get(G.tach_4944, NM(668), SITE(51229))})}; invoke(t79226, NM(542), SITE(51230), t79227, uint32_t(2)); }); });
if (less(get(G.HUD_139, NM(1476), SITE(51231)), Value(3.0), 0)) {
{
(void)({ const Value t79229 = G.tach_4944; ({ const Value t79230[] = {t_38009->v, G.SEEN_198, Value(dt_38008)}; invoke(t79229, NM(429), SITE(51232), t79230, uint32_t(3)); }); });
if (truthy(get(get(G.mini_4946, NM(283), SITE(51233)), NM(32), SITE(51234)))) {
(void)({ const Value t79231 = G.mini_4946; ({ const Value t79232[] = {t_38009->v}; invoke(t79231, NM(429), SITE(51235), t79232, uint32_t(1)); }); });
}
}
}
if (truthy(get(get(G.chan_4945, NM(283), SITE(51236)), NM(32), SITE(51237)))) {
(void)({ const Value t79233 = G.chan_4945; ({ const Value t79234[] = {t_38009->v, Value(dt_38008)}; invoke(t79233, NM(429), SITE(51238), t79234, uint32_t(2)); }); });
}
if (truthy(get(get(G.traces_4947, NM(283), SITE(51239)), NM(32), SITE(51240)))) {
(void)({ const Value t79235 = G.traces_4947; ({ const Value t79236[] = {t_38009->v}; invoke(t79235, NM(429), SITE(51241), t79236, uint32_t(1)); }); });
}
if (truthy(get(get(G.cyl_4948, NM(283), SITE(51242)), NM(32), SITE(51243)))) {
(void)({ const Value t79237 = G.cyl_4948; ({ const Value t79238[] = {t_38009->v, get(G.host3_4939, NM(2279), SITE(51244))}; invoke(t79237, NM(429), SITE(51245), t79238, uint32_t(2)); }); });
}
if (truthy(get(get(G.curve5_4949, NM(283), SITE(51246)), NM(32), SITE(51247)))) {
(void)({ const Value t79239 = G.curve5_4949; ({ const Value t79240[] = {t_38009->v}; invoke(t79239, NM(429), SITE(51248), t79240, uint32_t(1)); }); });
}
(void)({ const Value t79241 = G.report_12; ({ const Value t79242[] = {TX(4604)}; invoke(t79241, NM(733), SITE(51249), t79242, uint32_t(1)); }); });
if (truthy(({ const Value t79243 = get(get(G.strip3_4950, NM(283), SITE(51250)), NM(32), SITE(51251)); !truthy(t79243) ? t79243 : Value(equal(get(G.S36_4958, NM(997), SITE(51252)), TX(15))); }))) {
{
(void)({ const Value t79244[] = {Value(function(w5436, "", 0, {Value(reinterpret_cast<uint64_t>(t_38009), 0), Value(dt_38008)}, 2))}; call(G.safely_5166, undefined, t79244, uint32_t(1)); });
(void)({ const Value t79245 = G.report_12; ({ const Value t79246[] = {TX(15)}; invoke(t79245, NM(733), SITE(51253), t79246, uint32_t(1)); }); });
}
}
if (((G.slow3_5153 = (G.slow3_5153 + dt_38008)) > 0.5)) {
{
(void)(G.slow3_5153 = 0.0);
(void)({ Value t79249 = ({ const Value t79247[] = {TX(4607)}; call(G.__4931, undefined, t79247, uint32_t(1)); }); ({ const Value t79248 = glue({TX(4605), Value(Jround((num(get(G.host3_4939, NM(2280), SITE(51254))) * 100.0))), TX(4606)}); set(t79249, NM(2172), t79248, SITE(51255)); t79248; }); });
}
}
return undefined;
}
// function 395
Value w5507(const Call& c) { (void)c;     Value a2_38163 = c[0]; const Value t79801 = listOf(c[1]); Value g_38164 = element(t79801, 2.0); 
return add(a2_38163, g_38164);
}
// whirlUp 952
Value w5560(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_38462 = c[0]; Value X_38463 = c[1]; Value v_38464 = c[2]; Value rate_38465 = c[3]; Value z_38466 = c[4]; Value wide3_38467 = c[5]; 
if ((less(lengthOf(get(self, NM(330), SITE(52221)), SITE(52222)), Value(44.0), 1) || !truthy(get(self, NM(1435), SITE(52223))))) {
return undefined;
}
Value R3_38468 = ({ Value t80380 = get(K_38462, NM(487), SITE(52224)); element(t80380, get(K_38462, NM(488), SITE(52225))); }); double many4_38469 = ({ double t80387 = ({ double t80385 = ({ Value t80384 = ({ const Value t80381 = get(R3_38468, NM(868), SITE(52226)); truthy(t80381) ? t80381 : Value(0.0); }); (num(t80384) * num(({ const Value t80382[] = {Value(({ double t80383 = (num(get(K_38462, NM(404), SITE(52227))) * 1.6); (t80383 + (0.16 * (1.0 - num(get(K_38462, NM(136), SITE(52228)))))); }))}; call(G.clamp_24, undefined, t80382, uint32_t(1)); }))); }); (t80385 * (1.0 - num(get(K_38462, NM(445), SITE(52229))))); }); (t80387 * (1.0 - num(({ const Value t80386[] = {Value((num(get(get(K_38462, NM(309), SITE(52230)), NM(603), SITE(52231))) * 2.0))}; call(G.clamp_24, undefined, t80386, uint32_t(1)); })))); });
if (truthy(({ const Value t80392 = ({ const bool t80388 = (many4_38469 < 0.04); t80388 ? Value(t80388) : get(get(K_38462, NM(309), SITE(52232)), NM(569), SITE(52233)); }); truthy(t80392) ? t80392 : Value(({ Value t80391 = call(G.rnd_86, undefined, nullptr, uint32_t(0)); less(t80391, Value(({ double t80390 = ((num(rate_38465) * many4_38469) * 0.016); (t80390 * num(({ const Value t80389[] = {Value((std::fabs(num(v_38464)) / 30.0))}; call(G.clamp_24, undefined, t80389, uint32_t(1)); }))); })), 1); })); }))) {
return undefined;
}
(void)({ const Value t80393 = get(self, NM(330), SITE(52234)); ({ const Value t80394[] = {made(SHAPE(987), {X_38463, Value((0.1 + (0.35 * num(call(G.rnd_86, undefined, nullptr, uint32_t(0)))))), add(z_38466, Value((((num(call(G.rnd_86, undefined, nullptr, uint32_t(0))) - 0.4) * 2.0) * num(wide3_38467)))), Value((num(v_38464) * (0.25 + (0.4 * num(call(G.rnd_86, undefined, nullptr, uint32_t(0))))))), Value((1.2 + ({ double t80396 = (2.6 * num(call(G.rnd_86, undefined, nullptr, uint32_t(0)))); (t80396 * num(({ const Value t80395[] = {Value((std::fabs(num(v_38464)) / 30.0))}; call(G.clamp_24, undefined, t80395, uint32_t(1)); }))); }))), Value((num(call(G.rnd_86, undefined, nullptr, uint32_t(0))) * 6.0)), Value((5.0 + (9.0 * num(call(G.rnd_86, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value((1.4 + (1.6 * num(call(G.rnd_86, undefined, nullptr, uint32_t(0)))))), Value(double(i32((num(call(G.rnd_86, undefined, nullptr, uint32_t(0))) * 3.0)) | i32(0.0)))})}; invoke(t80393, NM(5), SITE(52235), t80394, uint32_t(1)); }); });
return undefined;
}
// own 1130
Value w5568(const Call& c) { Globals& G = *now_; (void)c;     Value land_38624 = c[0]; Value year_38625 = c[1]; 
return (equal(land_38624, TX(4645)) ? (equal(year_38625, Value(1943.0)) ? ({ Obj* t80650 = object(3); copyInto(t80650, G.US_104); t80650->put(NM(41), get(G.MAN_100, NM(2368), SITE(52426))); t80650->put(NM(1803), get(G.MAN_100, NM(2369), SITE(52427))); Value{t80650}; }) : G.US_104) : (equal(land_38624, TX(4644)) ? (less(year_38625, Value(1975.0), 0) ? ({ Obj* t80651 = object(4); copyInto(t80651, G.US_104); t80651->put(NM(294), get(G.TEMP_93, NM(127), SITE(52428))); t80651->put(NM(1374), get(G.POWER_94, NM(2370), SITE(52429))); t80651->put(NM(2189), get(G.VOL_96, NM(2371), SITE(52430))); Value{t80651}; }) : ({ Obj* t80652 = object(8); copyInto(t80652, G.METRIC_103); t80652->put(NM(876), get(G.SPEED2_91, NM(2372), SITE(52431))); t80652->put(NM(1978), get(G.PRESS_92, NM(549), SITE(52432))); t80652->put(NM(41), get(G.PRESS_92, NM(549), SITE(52433))); t80652->put(NM(1803), get(G.PRESS_92, NM(549), SITE(52434))); t80652->put(NM(1374), get(G.POWER_94, NM(2370), SITE(52435))); t80652->put(NM(2373), get(G.TORQUE_95, NM(1710), SITE(52436))); t80652->put(NM(527), get(G.ROAD_99, NM(2374), SITE(52437))); Value{t80652}; })) : (equal(land_38624, TX(4643)) ? (less(year_38625, Value(2000.0), 0) ? ({ Obj* t80653 = object(6); copyInto(t80653, G.METRIC_103); t80653->put(NM(1978), get(G.PRESS_92, NM(2375), SITE(52438))); t80653->put(NM(41), get(G.PRESS_92, NM(2375), SITE(52439))); t80653->put(NM(1803), get(G.PRESS_92, NM(2375), SITE(52440))); t80653->put(NM(1374), get(G.POWER_94, NM(2268), SITE(52441))); t80653->put(NM(2373), get(G.TORQUE_95, NM(2376), SITE(52442))); Value{t80653}; }) : ({ Obj* t80654 = object(5); copyInto(t80654, G.METRIC_103); t80654->put(NM(1978), get(G.PRESS_92, NM(2377), SITE(52443))); t80654->put(NM(41), get(G.PRESS_92, NM(2377), SITE(52444))); t80654->put(NM(1803), get(G.PRESS_92, NM(2377), SITE(52445))); t80654->put(NM(1374), get(G.POWER_94, NM(2268), SITE(52446))); Value{t80654}; })) : (equal(land_38624, TX(4642)) ? ({ Obj* t80655 = object(3); copyInto(t80655, G.METRIC_103); t80655->put(NM(1374), get(G.POWER_94, NM(2268), SITE(52447))); copyInto(t80655, (less(year_38625, Value(1978.0), 0) ? made(SHAPE(988), {get(G.TORQUE_95, NM(2376), SITE(52448))}) : Value(object()))); Value{t80655}; }) : (equal(land_38624, TX(4641)) ? ({ Obj* t80656 = object(2); copyInto(t80656, G.METRIC_103); t80656->put(NM(1374), get(G.POWER_94, NM(726), SITE(52449))); Value{t80656}; }) : G.METRIC_103)))));
}
// draw 1699
Value w5639(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_38847 = c[0]; 
Value x_38848 = ({ const Value t81266 = get(self, NM(283), SITE(53044)); invoke(t81266, NM(1201), SITE(53045), nullptr, uint32_t(0)); });
if (truthy(({ const bool t81268 = (!truthy(x_38848) || !truthy(get(self, NM(127), SITE(53046)))); t81268 ? Value(t81268) : ({ const Value t81267 = get(G.HUD_139, NM(1476), SITE(53047)); !truthy(t81267) ? t81267 : Value(!truthy(get(self, NM(671), SITE(53048)))); }); }))) {
return undefined;
}
if (truthy(({ const Value t81269 = get(self, NM(671), SITE(53049)); truthy(t81269) ? t81269 : get(G.low_136, NM(2223), SITE(53050)); }))) {
return ({ const Value t81270 = self; ({ const Value t81271[] = {x_38848, t_38847}; invoke(t81270, NM(372), SITE(53051), t81271, uint32_t(2)); }); });
}
const Value t81272 = get(self, NM(283), SITE(53052)); needObject(t81272); Value w_38849 = get(t81272, NM(32), SITE(53053)); Value h4_38850 = get(t81272, NM(103), SITE(53054)); double L2_38851 = std::ceil((num(lengthOf(get(self, NM(127), SITE(53055)), SITE(53056))) / 2.0)); Value row7_38852 = ({ const Value t81273 = get(self, NM(1353), SITE(53057)); !truthy(t81273) ? t81273 : lengthOf(get(self, NM(127), SITE(53058)), SITE(53059)); }); Value cw_38853 = (truthy(row7_38852) ? Value(((num(w_38849) - (14.0 * (num(row7_38852) - 1.0))) / num(row7_38852))) : ({ const Value t81274[] = {w_38849}; call(G.flank_140, undefined, t81274, uint32_t(1)); })); double ch2_38854 = (truthy(row7_38852) ? 62.0 : Jmin(66.0, (num(h4_38850) / 4.0))); double y02_38855 = ((num(h4_38850) - (ch2_38854 * 4.0)) / 2.0); double fs_38857 = Jmin(Jmin(25.0, (ch2_38854 * 0.42)), Jmax(13.0, ((ch2_38854 - 31.0) / 0.82)));
if (truthy(({ const Value t81275 = get(get(self, NM(283), SITE(53060)), NM(2228), SITE(53061)); truthy(t81275) ? t81275 : Value(!truthy(get(self, NM(2408), SITE(53062)))); }))) {
{
(void)({ const Value t81277 = ({ const Value t81276[] = {Value(100.0), Value(600.0)}; call(G.F_113, undefined, t81276, uint32_t(2)); }); set(x_38848, NM(48), t81277, SITE(53063)); t81277; });
double n3_38859 = (num(get(({ const Value t81278 = x_38848; ({ const Value t81279[] = {TX(33)}; invoke(t81278, NM(50), SITE(53064), t81279, uint32_t(1)); }); }), NM(51), SITE(53065))) / 100.0); double dot2_38860 = (num(get(({ const Value t81280 = x_38848; ({ const Value t81281[] = {TX(2621)}; invoke(t81280, NM(50), SITE(53066), t81281, uint32_t(1)); }); }), NM(51), SITE(53067))) / 100.0); double minus_38861 = (num(get(({ const Value t81282 = x_38848; ({ const Value t81283[] = {TX(4406)}; invoke(t81282, NM(50), SITE(53068), t81283, uint32_t(1)); }); }), NM(51), SITE(53069))) / 100.0);
(void)({ const Value t81285 = ({ const Value t81284[] = {Value(12.0)}; call(G.F_113, undefined, t81284, uint32_t(1)); }); set(x_38848, NM(48), t81285, SITE(53070)); t81285; });
(void)({ const Value t81288 = ({ const Value t81286 = get(self, NM(127), SITE(53071)); ({ const Value t81287[] = {Value(function(w5641, "", 1, {Value(dot2_38860), Value(minus_38861), Value(n3_38859), Value(fs_38857), cw_38853, x_38848}, 2))}; invoke(t81286, NM(41), SITE(53072), t81287, uint32_t(1)); }); }); set(self, NM(2408), t81288, SITE(53073)); t81288; });
}
}
(void)({ const Value t81289 = get(self, NM(283), SITE(53074)); ({ const Value t81290[] = {Value(function(w5644, "", 1, {Value(ch2_38854), Value(fs_38857), cw_38853, row7_38852, h4_38850, Value(L2_38851), w_38849, Value(y02_38855), self}, 2))}; invoke(t81289, NM(2407), SITE(53075), t81290, uint32_t(1)); }); });
if (truthy(get(G.EYE_142, NM(84), SITE(53076)))) {
{
(void)({ const Value t81291 = TX(1750); set(x_38848, NM(65), t81291, SITE(53077)); t81291; });
(void)({ const Value t81292 = glue({TX(4715), Value((1.0 - (0.72 * num(get(G.EYE_142, NM(84), SITE(53078)))))), TX(43)}); set(x_38848, NM(49), t81292, SITE(53079)); t81292; });
(void)({ const Value t81293 = x_38848; ({ const Value t81294[] = {Value(0.0), Value(0.0), w_38849, h4_38850}; invoke(t81293, NM(73), SITE(53080), t81294, uint32_t(4)); }); });
(void)({ const Value t81295 = TX(41); set(x_38848, NM(65), t81295, SITE(53081)); t81295; });
}
}
(void)({ const Value t81296 = get(self, NM(127), SITE(53082)); ({ const Value t81297[] = {Value(function(w5646, "", 2, {Value(ch2_38854), t_38847, cw_38853, x_38848, row7_38852, h4_38850, Value(L2_38851), w_38849, Value(y02_38855), self}, 2))}; invoke(t81296, NM(12), SITE(53083), t81297, uint32_t(1)); }); });
(void)({ const double t81298 = 1.0; set(x_38848, NM(72), Value(t81298), SITE(53084)); t81298; });
return undefined;
}
// back 2847
Value w5755(const Call& c) { (void)c; Value self = c.self;  const Value figured_39129 = c.fn->held_()[0]; const Value U2_39112 = c.fn->held_()[1]; const Value clk2_39101 = c.fn->held_()[2];  Value p_39537 = c[0]; Value S37_39538 = c[1]; Value D9_39539 = c[2]; 
Value W6_39540 = TX(5080); Value st4_39541 = made(SHAPE(1044), {Value(0.74), Value(0.15), Value(0.8), Value(0.1)});
(void)({ const Value t82941 = p_39537; ({ const Value t82942[] = {row({-178.0, 74.0, -172.0, -20.0, -140.0, -76.0, -40.0, -94.0, 60.0, -92.0, 142.0, -72.0, 172.0, -20.0, 178.0, 74.0, 160.0, 92.0, -160.0, 92.0}), row({14.0, 44.0, 50.0, 60.0, 60.0, 50.0, 44.0, 14.0, 12.0, 12.0}), ({ const Value t82943 = p_39537; ({ const Value t82944[] = {Value(0.0), Value((-94.0)), Value(0.0), Value(92.0), TX(5081), TX(5082), TX(383)}; invoke(t82943, NM(1040), SITE(54159), t82944, uint32_t(7)); }); }), TX(4804), Value(1.4)}; invoke(t82941, NM(402), SITE(54160), t82942, uint32_t(5)); }); });
(void)({ const Value t82945 = p_39537; ({ const Value t82946[] = {row({-168.0, 70.0, -162.0, -17.0, -133.0, -67.0, -38.0, -84.0, 58.0, -82.0, 134.0, -64.0, 162.0, -17.0, 168.0, 70.0, 154.0, 82.0, -154.0, 82.0}), row({10.0, 38.0, 44.0, 54.0, 54.0, 44.0, 38.0, 10.0, 9.0, 9.0}), TX(5083), TX(4778), Value(1.2)}; invoke(t82945, NM(402), SITE(54161), t82946, uint32_t(5)); }); });
for (Walk t82947(listed({listed({Value((-98.0)), Value(6.0), Value(61.0)}), listed({Value(28.0), Value(2.0), Value(61.0)})})); t82947.next();) { const Value t82948 = listOf(t82947.now()); Value X_39542 = element(t82948, 0.0); Value y_39543 = element(t82948, 1.0); Value r_39544 = element(t82948, 2.0);
{
(void)({ const Value t82949 = p_39537; ({ const Value t82950[] = {X_39542, y_39543, add(r_39544, Value(2.0)), TX(4778)}; invoke(t82949, NM(130), SITE(54162), t82950, uint32_t(4)); }); });
(void)({ const Value t82951 = p_39537; ({ const Value t82952[] = {X_39542, y_39543, r_39544, TX(5084), TX(5085)}; invoke(t82951, NM(196), SITE(54163), t82952, uint32_t(5)); }); });
(void)({ const Value t82953 = p_39537; ({ const Value t82954[] = {X_39542, y_39543, Value((num(r_39544) - 0.6)), Value(0.8), TX(5086)}; invoke(t82953, NM(450), SITE(54164), t82954, uint32_t(5)); }); });
}
}
(void)({ const Value t82955 = p_39537; ({ const Value t82956[] = {S37_39538, Value(58.0), made(SHAPE(1020), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W6_39540, W6_39540, W6_39540}), TX(5087)})}; invoke(t82955, NM(2430), SITE(54165), t82956, uint32_t(3)); }); });
(void)({ const Value t82957 = p_39537; ({ const Value t82958[] = {S37_39538, get(S37_39538, NM(278), SITE(54166)), get(S37_39538, NM(412), SITE(54167)), Value(57.0), Value(3.2), TX(5088)}; invoke(t82957, NM(878), SITE(54168), t82958, uint32_t(6)); }); });
(void)({ const Value t82959 = p_39537; ({ const Value t82960[] = {S37_39538, Value(41.0), Value(13.0), W6_39540, made(SHAPE(1021), {st4_39541, TX(5089)})}; invoke(t82959, NM(2431), SITE(54169), t82960, uint32_t(5)); }); });
(void)({ const Value t82961 = p_39537; ({ const Value t82962[] = {add(add(TX(4794), get(S37_39538, NM(2432), SITE(54170))), TX(4808)), Value((-98.0)), Value(42.0), Value(6.6), W6_39540, made(SHAPE(1024), {Value(46.0)})}; invoke(t82961, NM(696), SITE(54171), t82962, uint32_t(6)); }); });
(void)({ const Value t82963[] = {p_39537, Value(28.0), Value(2.0), Value(58.0), Value(f5692(D9_39539)), made(SHAPE(1045), {Value((-126.0)), Value(126.0), Value(8.4), st4_39541, listed({Value(0.13), Value(0.08)}), listed({Value(2.4), Value(1.2)}), Value(0.71), Value(0.3)})}; call(figured_39129, undefined, t82963, uint32_t(6)); });
(void)({ const Value t82964 = p_39537; ({ const Value t82965[] = {get(U2_39112, NM(304), SITE(54172)), Value(28.0), Value((-17.0)), Value(6.6), W6_39540}; invoke(t82964, NM(696), SITE(54173), t82965, uint32_t(5)); }); });
for (Walk t82966(get(self, NM(1129), SITE(54174))); t82966.next();) { const Value t82967 = listOf(t82966.now()); Value X_39545 = element(t82967, 0.0); Value y_39546 = element(t82967, 1.0); Value n3_39547 = element(t82967, 2.0); Value l_39548 = element(t82967, 3.0); Value r_39549 = element(t82967, 4.0);
{
(void)({ const Value t82968 = p_39537; ({ const Value t82969[] = {X_39545, y_39546, Value(32.0), TX(4778)}; invoke(t82968, NM(130), SITE(54175), t82969, uint32_t(4)); }); });
(void)({ const Value t82970 = p_39537; ({ const Value t82971[] = {X_39545, y_39546, Value(30.4), TX(5084), TX(5085)}; invoke(t82970, NM(196), SITE(54176), t82971, uint32_t(5)); }); });
{ double k_39550 = 0.0;
for (; (k_39550 <= 4.0); (k_39550 = (k_39550 + 1.0))) {
{
Value w_39551 = ({ const Value t82973[] = {Value(((-60.0) + (k_39550 * 30.0)))}; call(clk2_39101, undefined, t82973, uint32_t(1)); }); double c2_39552 = std::cos(num(w_39551)); double s2_39553 = std::sin(num(w_39551)); bool hot3_39554 = (equal(n3_39547, TX(4752)) ? (k_39550 == 4.0) : (k_39550 == 0.0));
(void)({ const Value t82974 = p_39537; ({ const Value t82975[] = {(hot3_39554 ? TX(5087) : W6_39540), Value((truthy(Jmod(k_39550, 2.0)) ? 1.1 : 2.2)), add(X_39545, Value((c2_39552 * 27.0))), add(add(y_39546, Value(4.0)), Value((s2_39553 * 27.0))), add(X_39545, Value((c2_39552 * 20.0))), add(add(y_39546, Value(4.0)), Value((s2_39553 * 20.0)))}; invoke(t82974, NM(92), SITE(54177), t82975, uint32_t(6)); }); });
}
} }
(void)({ const Value t82976 = p_39537; ({ const Value t82977[] = {l_39548, Value((num(X_39545) - 20.0)), add(y_39546, Value(12.0)), Value(7.0), W6_39540, st4_39541}; invoke(t82976, NM(2429), SITE(54178), t82977, uint32_t(6)); }); });
(void)({ const Value t82978 = p_39537; ({ const Value t82979[] = {r_39549, add(X_39545, Value(20.0)), add(y_39546, Value(12.0)), Value(7.0), W6_39540, st4_39541}; invoke(t82978, NM(2429), SITE(54179), t82979, uint32_t(6)); }); });
(void)({ const Value t82980 = p_39537; ({ const Value t82981[] = {n3_39547, X_39545, add(y_39546, Value(19.0)), Value(6.0), W6_39540, made(SHAPE(1024), {Value(28.0)})}; invoke(t82980, NM(696), SITE(54180), t82981, uint32_t(6)); }); });
}
}
return undefined;
}
// function 2881
Value w5758(const Call& c) { (void)c;   const Value p_39555 = c.fn->held_()[0];  const Value t83016 = listOf(c[0]); Value c2_39566 = element(t83016, 0.0); Value on13_39567 = element(t83016, 1.0); Value i_39568 = c[1]; 
return ({ const Value t83017 = p_39555; ({ const Value t83018[] = {Value(((-64.0) + (num(i_39568) * 17.0))), Value(79.0), Value(12.0), Value(6.0), Value(1.4), (truthy(on13_39567) ? c2_39566 : TX(5094))}; invoke(t83017, NM(259), SITE(54204), t83018, uint32_t(6)); }); });
}
// max 3255
Value w5790(const Call& c) { (void)c;      
return Value(7000.0);
}
// function 3652
Value w5824(const Call& c) { (void)c;   const Value p_40033 = c.fn->held_()[0]; const Value clk2_39101 = c.fn->held_()[1]; const Value Y_40036 = c.fn->held_()[2];  const Value t84194 = listOf(c[0]); Value x_40057 = element(t84194, 0.0); Value y_40058 = element(t84194, 1.0); Value n4_40059 = element(t84194, 2.0); Value b_40060 = element(t84194, 3.0); Value i_40061 = c[1]; 
double r_40062 = (less(i_40061, Value(3.0), 1) ? 17.0 : (truthy(i_40061) ? 12.2 : 16.0));
(void)({ const Value t84195 = p_40033; ({ const Value t84196[] = {x_40057, y_40058, Value((r_40062 + 0.8)), TX(5168)}; invoke(t84195, NM(130), SITE(54878), t84196, uint32_t(4)); }); });
(void)({ const Value t84197 = p_40033; ({ const Value t84198[] = {x_40057, y_40058, Value(r_40062), TX(4193), TX(5290)}; invoke(t84197, NM(196), SITE(54879), t84198, uint32_t(5)); }); });
(void)({ const Value t84199 = p_40033; ({ const Value t84200[] = {x_40057, y_40058, Value((r_40062 + 0.3)), Value(0.7), TX(5291)}; invoke(t84199, NM(450), SITE(54880), t84200, uint32_t(5)); }); });
{ double k_40063 = 0.0;
for (; (k_40063 <= 8.0); (k_40063 = (k_40063 + 1.0))) {
{
Value g_40064 = ({ const Value t84202[] = {Value(((-52.0) + (k_40063 * 13.0)))}; call(clk2_39101, undefined, t84202, uint32_t(1)); }); double c2_40065 = std::cos(num(g_40064)); double s2_40066 = std::sin(num(g_40064)); bool h4_40067 = (((!equal(i_40061, Value(0.0)) && !equal(i_40061, Value(2.0))) && (k_40063 == 8.0)) || (equal(i_40061, Value(2.0)) && (k_40063 == 0.0)));
(void)({ const Value t84203 = p_40033; ({ const Value t84204[] = {(h4_40067 ? TX(5293) : Y_40036), Value((truthy(Jmod(k_40063, 4.0)) ? 1.2 : 2.0)), add(x_40057, Value((c2_40065 * (r_40062 - 1.6)))), add(y_40058, Value((s2_40066 * (r_40062 - 1.6)))), add(x_40057, Value((c2_40065 * (r_40062 - (truthy(Jmod(k_40063, 4.0)) ? 3.0 : 4.6))))), add(y_40058, Value((s2_40066 * (r_40062 - (truthy(Jmod(k_40063, 4.0)) ? 3.0 : 4.6)))))}; invoke(t84203, NM(92), SITE(54881), t84204, uint32_t(6)); }); });
}
} }
(void)({ const Value t84205 = p_40033; ({ const Value t84206[] = {n4_40059, x_40057, add(y_40058, Value((r_40062 * 0.6))), Value(((less(i_40061, Value(0.0), 1) && less(i_40061, Value(4.0), 0)) ? 4.2 : 4.8)), Y_40036, made(SHAPE(1032), {Value(3.6), Value((r_40062 * 1.4))})}; invoke(t84205, NM(696), SITE(54882), t84206, uint32_t(6)); }); });
return undefined;
}
// oilT 5120
Value w5923(const Call& c) { (void)c;     Value t_40751 = c[0]; 
return Value(((num(({ const Value t85524 = get(t_40751, NM(2179), SITE(55708)); !t85524.none() ? t85524 : Value(20.0); })) - 20.0) / 130.0));
}
// live 6006
Value w5994(const Call& c) { Globals& G = *now_; (void)c;     Value p_41115 = c[0]; Value S37_41116 = c[1]; Value D9_41117 = c[2]; Value v_41118 = c[3]; 
Value J4_41119 = made(SHAPE(1084), {Value(0.62), Value(0.12), Value(0.9), TX(51), Value(0.06)});
(void)({ const Value t86879 = p_41115; ({ const Value t86880[] = {get(v_41118, NM(57), SITE(56541)), Value((-44.0)), Value(73.0), Value(25.0), ({ const Value t86881 = v_41118; ({ const Value t86882[] = {TX(5668), TX(5676)}; invoke(t86881, NM(365), SITE(56542), t86882, uint32_t(2)); }); }), ({ Obj* t86883 = object(2); copyInto(t86883, J4_41119); t86883->put(NM(2399), Value(32.0)); Value{t86883}; })}; invoke(t86879, NM(2429), SITE(56543), t86880, uint32_t(6)); }); });
(void)({ const Value t86884 = p_41115; ({ const Value t86885[] = {get(v_41118, NM(876), SITE(56544)), Value(14.0), Value(73.0), Value(20.0), TX(5668), ({ Obj* t86886 = object(2); copyInto(t86886, J4_41119); t86886->put(NM(2399), Value(38.0)); Value{t86886}; })}; invoke(t86884, NM(2429), SITE(56545), t86885, uint32_t(6)); }); });
(void)({ const Value t86887 = p_41115; ({ const Value t86888[] = {get(v_41118, NM(2438), SITE(56546)), Value(52.0), Value(76.0), Value(9.0), TX(5668), made(SHAPE(1062), {TX(4336), Value(700.0), Value(26.0)})}; invoke(t86887, NM(60), SITE(56547), t86888, uint32_t(6)); }); });
Value x_41120 = get(p_41115, NM(0), SITE(56548)); Value on13_41121 = get(v_41118, NM(369), SITE(56549));
if (truthy(on13_41121)) {
{
(void)({ const double t86889 = 0.3; set(x_41120, NM(72), Value(t86889), SITE(56550)); t86889; });
(void)({ const Value t86890 = p_41115; ({ const Value t86891[] = {Value(72.0), Value((-68.0)), Value(16.0), TX(5596)}; invoke(t86890, NM(130), SITE(56551), t86891, uint32_t(4)); }); });
(void)({ const double t86892 = 1.0; set(x_41120, NM(72), Value(t86892), SITE(56552)); t86892; });
}
}
(void)({ const Value t86893 = (truthy(on13_41121) ? TX(5116) : TX(3532)); set(x_41120, NM(49), t86893, SITE(56553)); t86893; });
(void)({ const Value t86894 = x_41120; invoke(t86894, NM(148), SITE(56554), nullptr, uint32_t(0)); });
(void)({ const Value t86895 = x_41120; ({ const Value t86896[] = {Value(70.0), Value((-67.6)), Value(9.0), Value(5.6), Value(0.06), Value(0.0), Value(G.TAU3_163)}; invoke(t86895, NM(170), SITE(56555), t86896, uint32_t(7)); }); });
(void)({ const Value t86897 = x_41120; invoke(t86897, NM(74), SITE(56556), nullptr, uint32_t(0)); });
(void)({ const Value t86898 = p_41115; ({ const Value t86899[] = {TX(5677), Value(1.4), Value(65.0), Value((-70.0)), Value(71.0), Value((-70.5))}; invoke(t86898, NM(92), SITE(56557), t86899, uint32_t(6)); }); });
(void)({ const Value t86900 = x_41120; invoke(t86900, NM(54), SITE(56558), nullptr, uint32_t(0)); });
(void)({ const Value t86901 = x_41120; ({ const Value t86902[] = {Value((-2.0)), Value((-8.0))}; invoke(t86901, NM(120), SITE(56559), t86902, uint32_t(2)); }); });

double a2_41123 = (num(({ const Value t86903 = p_41115; ({ const Value t86904[] = {S37_41116, get(v_41118, NM(28), SITE(56560))}; invoke(t86903, NM(1361), SITE(56561), t86904, uint32_t(2)); }); })) - 0.06);
(void)({ const Value t86905 = x_41120; invoke(t86905, NM(54), SITE(56562), nullptr, uint32_t(0)); });
(void)({ const Value t86906 = x_41120; ({ const Value t86907[] = {Value(1.4), Value(2.4)}; invoke(t86906, NM(120), SITE(56563), t86907, uint32_t(2)); }); });
(void)({ const Value t86908 = x_41120; ({ const Value t86909[] = {Value(a2_41123)}; invoke(t86908, NM(124), SITE(56564), t86909, uint32_t(1)); }); });
(void)f5995(TX(5678), x_41120);
(void)({ const Value t86910 = x_41120; invoke(t86910, NM(61), SITE(56565), nullptr, uint32_t(0)); });
(void)({ const Value t86911 = x_41120; ({ const Value t86912[] = {Value(a2_41123)}; invoke(t86911, NM(124), SITE(56566), t86912, uint32_t(1)); }); });
(void)f5995(TX(5679), x_41120);
(void)({ const Value t86913 = x_41120; invoke(t86913, NM(61), SITE(56567), nullptr, uint32_t(0)); });
(void)({ const Value t86914 = p_41115; ({ const Value t86915[] = {Value((-2.0)), Value((-8.0)), Value(6.0), TX(5680)}; invoke(t86914, NM(130), SITE(56568), t86915, uint32_t(4)); }); });
(void)({ const Value t86916 = p_41115; ({ const Value t86917[] = {Value((-3.6)), Value((-9.8)), Value(2.0), TX(5681)}; invoke(t86916, NM(130), SITE(56569), t86917, uint32_t(4)); }); });
return undefined;
}
// live 6079
Value w5997(const Call& c) { Globals& G = *now_; (void)c;     Value p_41135 = c[0]; Value S37_41136 = c[1]; Value D9_41137 = c[2]; Value v_41138 = c[3]; 
(void)({ const Value t86968 = p_41135; ({ const Value t86969[] = {get(v_41138, NM(57), SITE(56598)), Value(90.0), Value(23.0), Value(31.0), ({ const Value t86970 = v_41138; ({ const Value t86971[] = {TX(5693), TX(5694)}; invoke(t86970, NM(365), SITE(56599), t86971, uint32_t(2)); }); }), TX(5695), made(SHAPE(1024), {Value(52.0)})}; invoke(t86968, NM(800), SITE(56600), t86969, uint32_t(7)); }); });
(void)({ const Value t86972 = p_41135; ({ const Value t86973[] = {get(v_41138, NM(876), SITE(56601)), Value(90.0), Value(59.5), Value(18.5), TX(5693), TX(5695), made(SHAPE(1025), {Value(3.0), Value(60.0)})}; invoke(t86972, NM(800), SITE(56602), t86973, uint32_t(7)); }); });
(void)({ const Value t86974 = p_41135; ({ const Value t86975[] = {get(v_41138, NM(2438), SITE(56603)), Value(90.0), Value(77.0), Value(8.4), TX(5696)}; invoke(t86974, NM(60), SITE(56604), t86975, uint32_t(5)); }); });
(void)({ const Value t86976 = p_41135; ({ const Value t86977[] = {Value(55.0), Value((-52.0)), ({ const Value t86978[] = {Value(((-70.0) + (140.0 * num(({ const Value t86979[] = {({ const Value t86980[] = {get(v_41138, NM(89), SITE(56605))}; call(G.water_176, undefined, t86980, uint32_t(1)); })}; call(G.clamp3_164, undefined, t86979, uint32_t(1)); })))))}; call(G.clk_165, undefined, t86978, uint32_t(1)); }), TX(4826), Value(18.0), Value(2.8), TX(5697), Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t86976, NM(657), SITE(56606), t86977, uint32_t(9)); }); });
(void)({ const Value t86981 = p_41135; ({ const Value t86982[] = {Value(55.0), Value((-52.0)), Value(4.6), TX(5698)}; invoke(t86981, NM(130), SITE(56607), t86982, uint32_t(4)); }); });
(void)({ const Value t86983 = p_41135; ({ const Value t86984[] = {Value(105.0), Value((-35.0)), ({ const Value t86985[] = {Value(((-70.0) + (140.0 * num(({ const Value t86986[] = {get(v_41138, NM(89), SITE(56608)), D9_41137}; call(G.fuel_177, undefined, t86986, uint32_t(2)); })))))}; call(G.clk_165, undefined, t86985, uint32_t(1)); }), TX(4826), Value(18.0), Value(2.8), TX(5697), Value(0.0), made(SHAPE(1033), {Value(1.0)})}; invoke(t86983, NM(657), SITE(56609), t86984, uint32_t(9)); }); });
(void)({ const Value t86987 = p_41135; ({ const Value t86988[] = {Value(105.0), Value((-35.0)), Value(4.6), TX(5698)}; invoke(t86987, NM(130), SITE(56610), t86988, uint32_t(4)); }); });
(void)({ const Value t86989 = p_41135; ({ const Value t86990[] = {Value((-42.0)), Value(6.0), ({ const Value t86991 = p_41135; ({ const Value t86992[] = {S37_41136, get(v_41138, NM(28), SITE(56611))}; invoke(t86991, NM(1361), SITE(56612), t86992, uint32_t(2)); }); }), TX(4797), Value(80.0), Value(4.8), TX(5697), Value(0.0)}; invoke(t86989, NM(657), SITE(56613), t86990, uint32_t(8)); }); });
(void)({ const Value t86993 = p_41135; ({ const Value t86994[] = {Value((-42.0)), Value(6.0), Value(15.0), TX(5699)}; invoke(t86993, NM(130), SITE(56614), t86994, uint32_t(4)); }); });
(void)({ const Value t86995 = p_41135; ({ const Value t86996[] = {Value((-42.0)), Value(6.0), Value(15.0), Value(1.0), TX(5700)}; invoke(t86995, NM(450), SITE(56615), t86996, uint32_t(5)); }); });
return undefined;
}
// live 6138
Value w6002(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_41171 = c[0]; Value S37_41172 = c[1]; Value D9_41173 = c[2]; Value v_41174 = c[3]; 
Value f3_41175 = ({ const Value t87048[] = {Value(({ Value t87049 = get(v_41174, NM(28), SITE(56646)); (num(t87049) / num(get(S37_41172, NM(412), SITE(56647)))); }))}; call(G.clamp3_164, undefined, t87048, uint32_t(1)); }); double R3_41176 = ({ Value t87050 = get(S37_41172, NM(278), SITE(56648)); (num(t87050) / num(get(S37_41172, NM(412), SITE(56649)))); });
for (Walk t87051(listed({Value((-1.0)), Value(1.0)})); t87051.next();) { Value m3_41178 = t87051.now();
{
(void)({ const Value t87052 = self; ({ const Value t87053[] = {p_41171, m3_41178, Value(0.0), Value(Jmin(num(f3_41175), R3_41176)), (({ Value t87054 = get(v_41174, NM(28), SITE(56650)); less(t87054, Value((num(get(S37_41172, NM(278), SITE(56651))) * 0.92)), 1); }) ? TX(5705) : TX(5706))}; invoke(t87052, NM(681), SITE(56652), t87053, uint32_t(5)); }); });
if (less(f3_41175, Value(R3_41176), 1)) {
(void)({ const Value t87055 = self; ({ const Value t87056[] = {p_41171, m3_41178, Value(R3_41176), f3_41175, TX(5606)}; invoke(t87055, NM(681), SITE(56653), t87056, uint32_t(5)); }); });
}
const Value t87059 = listOf(({ const Value t87057 = self; ({ const Value t87058[] = {f3_41175, m3_41178}; invoke(t87057, NM(6), SITE(56654), t87058, uint32_t(2)); }); })); Value a2_41179 = element(t87059, 0.0); Value b_41180 = element(t87059, 1.0);
(void)({ const Value t87060 = p_41171; ({ const Value t87061[] = {TX(403), Value(2.0), a2_41179, b_41180, add(a2_41179, Value((num(m3_41178) * 5.0))), ({ Value t87062 = add(b_41180, Value(7.0)); add(t87062, Value((num(f3_41175) * 20.0))); })}; invoke(t87060, NM(92), SITE(56655), t87061, uint32_t(6)); }); });
}
}
(void)({ const Value t87063 = p_41171; ({ const Value t87064[] = {get(v_41174, NM(57), SITE(56656)), Value(0.0), Value(47.0), Value(52.0), ({ const Value t87065 = v_41174; ({ const Value t87066[] = {TX(5707), TX(5708)}; invoke(t87065, NM(365), SITE(56657), t87066, uint32_t(2)); }); }), made(SHAPE(1063), {Value(600.0), Value(50.0)})}; invoke(t87063, NM(60), SITE(56658), t87064, uint32_t(6)); }); });
(void)({ const Value t87067[] = {p_41171, get(v_41174, NM(876), SITE(56659)), Value(0.0), Value((-30.0)), Value(46.0), TX(403), Value(72.0)}; call(G.num2_193, undefined, t87067, uint32_t(7)); });
(void)({ const Value t87068 = p_41171; ({ const Value t87069[] = {get(v_41174, NM(2438), SITE(56660)), Value(0.0), Value((-3.0)), Value(9.6), TX(5704)}; invoke(t87068, NM(60), SITE(56661), t87069, uint32_t(5)); }); });
Value t_41177 = get(v_41174, NM(89), SITE(56662));
for (Walk t87070(listed({listed({Value((-1.0)), ({ const Value t87072[] = {t_41177, D9_41173}; call(G.fuel_177, undefined, t87072, uint32_t(2)); }), Value(0.0)}), listed({Value(1.0), ({ const Value t87073[] = {t_41177}; call(G.water_176, undefined, t87073, uint32_t(1)); }), Value(less(get(t_41177, NM(2436), SITE(56663)), Value(108.0), 1))})})); t87070.next();) { const Value t87071 = listOf(t87070.now()); Value q2_41181 = element(t87071, 0.0); Value a2_41182 = element(t87071, 1.0); Value hot3_41183 = element(t87071, 2.0);
{ double i_41184 = 0.0;
for (; (i_41184 < 6.0); (i_41184 = (i_41184 + 1.0))) {
(void)({ const Value t87075 = p_41171; ({ const Value t87076[] = {Value(({ double t87079 = ({ double t87078 = ((num(q2_41181) * 92.0) - 9.0); (t87078 + ({ double t87077 = (5.0 - i_41184); (t87077 * (less(q2_41181, Value(0.0), 1) ? (-1.2) : 1.2)); })); }); (t87079 + (less(q2_41181, Value(0.0), 1) ? 6.0 : (-6.0))); })), Value((65.0 - (i_41184 * 6.0))), Value(14.0), Value(4.0), (less(Value((i_41184 / 6.0)), a2_41182, 0) ? (truthy(hot3_41183) ? TX(1461) : TX(5706)) : TX(5709))}; invoke(t87075, NM(391), SITE(56664), t87076, uint32_t(5)); }); });
} }
}
return undefined;
}
// back 6741
Value w6073(const Call& c) { Globals& G = *now_; (void)c;     Value p_41452 = c[0]; Value S37_41453 = c[1]; 
(void)({ const Value t87919 = p_41452; ({ const Value t87920[] = {Value((-123.0)), Value((-99.0)), Value(246.0), Value(198.0), Value(22.0), ({ const Value t87921 = p_41452; ({ const Value t87922[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5332), TX(5106)}; invoke(t87921, NM(1040), SITE(57225), t87922, uint32_t(6)); }); }), TX(5450), Value(1.4)}; invoke(t87919, NM(259), SITE(57226), t87920, uint32_t(8)); }); });
(void)({ const Value t87923 = p_41452; ({ const Value t87924[] = {Value((-90.0)), Value((-88.0)), Value(108.0), Value(176.0), Value(12.0), ({ const Value t87925 = p_41452; ({ const Value t87926[] = {Value((-36.0)), Value(0.0), Value(80.0)}; invoke(t87925, NM(1025), SITE(57227), t87926, uint32_t(3)); }); })}; invoke(t87923, NM(259), SITE(57228), t87924, uint32_t(6)); }); });
(void)({ const Value t87927 = p_41452; ({ const Value t87928[] = {Value((-84.0)), Value((-82.0)), Value(96.0), Value(164.0), Value(8.0), TX(4778)}; invoke(t87927, NM(259), SITE(57229), t87928, uint32_t(6)); }); });
for (Walk t87929(listed({listed({Value((-86.0)), Value(48.0)}), listed({Value((-24.0)), Value(58.0)})})); t87929.next();) { const Value t87930 = listOf(t87929.now()); Value y_41454 = element(t87930, 0.0); Value h4_41455 = element(t87930, 1.0);
{
(void)({ const Value t87931 = p_41452; ({ const Value t87932[] = {Value(38.0), y_41454, Value(70.0), h4_41455, Value(8.0), ({ const Value t87933 = p_41452; ({ const Value t87934[] = {Value(73.0), add(y_41454, Value(20.0)), Value(40.0)}; invoke(t87933, NM(1025), SITE(57230), t87934, uint32_t(3)); }); })}; invoke(t87931, NM(259), SITE(57231), t87932, uint32_t(6)); }); });
(void)({ const Value t87935 = p_41452; ({ const Value t87936[] = {Value(42.0), add(y_41454, Value(4.0)), Value(62.0), Value((num(h4_41455) - 8.0)), Value(5.0), TX(4804)}; invoke(t87935, NM(259), SITE(57232), t87936, uint32_t(6)); }); });
}
}
(void)({ const Value t87937 = p_41452; ({ const Value t87938[] = {TX(4992), Value(73.0), Value((-31.0)), Value(7.4), TX(5385), made(SHAPE(1092), {TX(5235), Value(5.0)})}; invoke(t87937, NM(696), SITE(57233), t87938, uint32_t(6)); }); });
(void)({ const Value t87939 = p_41452; ({ const Value t87940[] = {add(TX(5041), get(S37_41453, NM(2432), SITE(57234))), Value(73.0), Value(53.0), Value(8.0), TX(5874), made(SHAPE(1081), {TX(5235), Value(700.0), Value(5.0), Value(68.0)})}; invoke(t87939, NM(696), SITE(57235), t87940, uint32_t(6)); }); });
(void)({ const Value t87941 = p_41452; ({ const Value t87942[] = {Value(42.0), Value(63.0), Value(62.0), Value(2.4), TX(5116)}; invoke(t87941, NM(391), SITE(57236), t87942, uint32_t(5)); }); });
(void)({ const Value t87943 = p_41452; ({ const Value t87944[] = {Value((Jround((num(get(S37_41453, NM(278), SITE(57237))) / 100.0)) * 100.0)), Value(73.0), Value(76.0), Value(11.0), TX(5875), ({ Obj* t87945 = object(2); copyInto(t87945, G.SANS_186); t87945->put(NM(2399), Value(60.0)); Value{t87945}; })}; invoke(t87943, NM(2429), SITE(57238), t87944, uint32_t(6)); }); });
return undefined;
}
// shrug 7809
Value w6217(const Call& c) { Globals& G = *now_; (void)c;     Value t_41907 = c[0]; 
Value a2_41908 = ({ const Value t88975[] = {t_41907, Value(3.0), Value(0.8), Value(0.1)}; call(G.tog_249, undefined, t88975, uint32_t(4)); });
return made(SHAPE(1104), {listed({Value(0.3), Value(((-0.42) + (0.2 * num(a2_41908))))}), listed({Value(0.2), Value(((-0.4) + (0.16 * num(a2_41908))))}), Value(0.05)});
}
// function 8815
Value w6296(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_42017 = c.fn->held_()[0]; const Value Q_42016 = c.fn->held_()[1]; const Value dt_42011 = c.fn->held_()[2];  Value i_42025 = c[0]; 
return ({ const Value t89160[] = {element(get(P14_42017, NM(103), SITE(58028)), i_42025), element(get(Q_42016, NM(103), SITE(58029)), i_42025), Value(f6294(11.0, dt_42011))}; call(G.mix4_258, undefined, t89160, uint32_t(3)); });
}
// over2 11828
Value w6481(const Call& c) { (void)c;     Value first3_42960 = c[0]; 
return Value(function(w6482, "", 9, {first3_42960}, 2));
}
// r 11874
Value w6495(const Call& c) { Globals& G = *now_; (void)c;   const Value i_43008 = c.fn->held_()[0]; const Value e_43010 = c.fn->held_()[1];  Value q2_43012 = c[0]; 
return ({ const Value t91384[] = {get(i_43008, NM(296), SITE(59487)), e_43010, q2_43012}; call(G.hash_28, undefined, t91384, uint32_t(3)); });
}
// function 12877
Value w6571(const Call& c) { (void)c;   const Value r_43498 = c.fn->held_()[0];  Value q2_43537 = c[0]; 
return Value(({ double t92748 = (num(element(q2_43537, 1.0)) - 10.0); (t92748 - (11.0 * num(({ const Value t92747[] = {Value(60.0), Value(Jround(num(element(q2_43537, 0.0))))}; call(r_43498, undefined, t92747, uint32_t(2)); })))); }));
}
// hopbarn 14536
Value w6658(const Call& c) { Globals& G = *now_; (void)c;     Value K_44289 = c[0]; Value i_44290 = c[1]; Value T4_44291 = c[2]; 
Value P14_44292 = f228(K_44289, T4_44291, made(SHAPE(1192), {Value(1.0), Value((less(({ const Value t95128 = T4_44291; ({ const Value t95129[] = {Value(1.0)}; invoke(t95128, NM(313), SITE(62125), t95129, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}));
(void)({ const Value t95130 = P14_44292; ({ const Value t95131[] = {Value(0.0), Value((-0.3)), Value(20.0), Value(7.6), Value(6.4), listed({Value(212.0), Value(204.0), Value(186.0)}), G.TILE_344, Value(0.0)}; invoke(t95130, NM(169), SITE(62126), t95131, uint32_t(8)); }); });
(void)({ const Value t95132 = P14_44292; ({ const Value t95133[] = {Value(7.2), Value(12.0), Value(5.6), Value(5.2), listed({Value(112.0), Value(84.0), Value(62.0)})}; invoke(t95132, NM(259), SITE(62127), t95133, uint32_t(5)); }); });
(void)({ const Value t95134 = P14_44292; ({ const Value t95135[] = {({ const Value t95136 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t95137[] = {Value(function(w6659, "", 1, {}, 2))}; invoke(t95136, NM(41), SITE(62128), t95137, uint32_t(1)); }); }), get(P14_44292, NM(365), SITE(62129)), Value(0.6)}; invoke(t95134, NM(372), SITE(62130), t95135, uint32_t(3)); }); });
(void)({ const Value t95138 = P14_44292; ({ const Value t95139[] = {listed({listed({Value(6.4), Value(17.0)}), listed({Value(10.0), Value(20.4)}), listed({Value(13.6), Value(17.0)})}), ({ const Value t95140 = P14_44292; ({ const Value t95141[] = {G.TILE_344}; invoke(t95140, NM(375), SITE(62131), t95141, uint32_t(1)); }); })}; invoke(t95138, NM(129), SITE(62132), t95139, uint32_t(2)); }); });
(void)({ const Value t95142 = P14_44292; ({ const Value t95143[] = {Value(2.0), Value(0.0), Value(4.4), Value(4.6), listed({Value(100.0), Value(74.0), Value(56.0)})}; invoke(t95142, NM(259), SITE(62133), t95143, uint32_t(5)); }); });
(void)({ const Value t95144 = P14_44292; ({ const Value t95145[] = {Value(8.4), Value(1.0), Value(4.0), Value(2.0), Value(2.9), Value(3.4), Value(1.1), Value(1.5), get(i_44290, NM(296), SITE(62134))}; invoke(t95144, NM(380), SITE(62135), t95145, uint32_t(9)); }); });
(void)({ const Value t95146 = P14_44292; ({ const Value t95147[] = {Value(24.0), Value((-0.3)), Value(11.0), Value(6.0), Value(4.4), listed({Value(224.0), Value(214.0), Value(190.0)}), G.TILE_344}; invoke(t95146, NM(379), SITE(62136), t95147, uint32_t(7)); }); });
(void)({ const Value t95148 = P14_44292; ({ const Value t95149[] = {Value(25.6), Value(1.0), Value(3.0), Value(2.0), Value(3.0), Value(2.9), Value(1.1), Value(1.4), add(get(i_44290, NM(296), SITE(62137)), Value(2.0))}; invoke(t95148, NM(380), SITE(62138), t95149, uint32_t(9)); }); });
if ((less(get(get(K_44289, NM(97), SITE(62139)), NM(389), SITE(62140)), Value(0.1), 1) && less(get(K_44289, NM(445), SITE(62141)), Value(0.3), 0))) {
(void)({ const Value t95150 = P14_44292; ({ const Value t95151[] = {Value(25.0), Value(3.4), Value(9.6), Value(0.4), listed({Value(190.0), Value(62.0), Value(62.0)}), Value(false)}; invoke(t95150, NM(259), SITE(62142), t95151, uint32_t(6)); }); });
}
(void)({ const Value t95152 = P14_44292; ({ const Value t95153[] = {Value((-6.4)), Value(0.0), Value(4.4), Value(12.0), listed({Value(170.0), Value(176.0), Value(178.0)})}; invoke(t95152, NM(381), SITE(62143), t95153, uint32_t(5)); }); });
(void)({ const Value t95154 = P14_44292; ({ const Value t95155[] = {Value((-4.2)), Value(12.0), Value(2.2), Value(1.0), listed({Value(180.0), Value(186.0), Value(188.0)})}; invoke(t95154, NM(374), SITE(62144), t95155, uint32_t(5)); }); });
return undefined;
}
// bavfarm 14573
Value w6661(const Call& c) { (void)c;     Value K_44301 = c[0]; Value i_44302 = c[1]; Value T4_44303 = c[2]; 
Value P14_44304 = f228(K_44301, T4_44303, made(SHAPE(1192), {Value(1.0), Value((less(({ const Value t95195 = T4_44303; ({ const Value t95196[] = {Value(1.0)}; invoke(t95195, NM(313), SITE(62169), t95196, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wood4_44305 = ({ Value t95199 = listed({listed({Value(110.0), Value(78.0), Value(54.0)}), listed({Value(92.0), Value(68.0), Value(50.0)})}); element(t95199, double(i32((num(({ const Value t95197 = T4_44303; ({ const Value t95198[] = {Value(2.0)}; invoke(t95197, NM(313), SITE(62170), t95198, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }); Value white2_44306 = listed({Value(226.0), Value(220.0), Value(204.0)});
(void)({ const Value t95200 = P14_44304; ({ const Value t95201[] = {Value(8.0), Value((-0.3)), Value(32.0), Value(6.2), Value(5.0), white2_44306, listed({Value(128.0), Value(82.0), Value(64.0)}), Value(0.0), Value(1.2)}; invoke(t95200, NM(169), SITE(62171), t95201, uint32_t(9)); }); });
(void)({ const Value t95202 = P14_44304; ({ const Value t95203[] = {Value(20.0), Value(2.8), Value(20.0), Value(3.4), wood4_44305}; invoke(t95202, NM(259), SITE(62172), t95203, uint32_t(5)); }); });
(void)({ const Value t95204 = P14_44304; ({ const Value t95205[] = {Value(26.0), Value((-0.2)), Value(4.4), Value(3.6), listed({Value(84.0), Value(62.0), Value(46.0)})}; invoke(t95204, NM(259), SITE(62173), t95205, uint32_t(5)); }); });
(void)({ const Value t95206 = P14_44304; ({ const Value t95207[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(6.4)}), listed({Value(7.5), Value(9.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value((-0.3))})}), white2_44306}; invoke(t95206, NM(129), SITE(62174), t95207, uint32_t(2)); }); });
(void)({ const Value t95208 = P14_44304; ({ const Value t95209[] = {listed({listed({Value(0.0), Value(5.6)}), listed({Value(0.0), Value(6.4)}), listed({Value(7.5), Value(9.8)}), listed({Value(15.0), Value(6.4)}), listed({Value(15.0), Value(5.6)})}), wood4_44305}; invoke(t95208, NM(129), SITE(62175), t95209, uint32_t(2)); }); });
(void)({ const Value t95210 = P14_44304; ({ const Value t95211[] = {Value(1.4), Value(1.0), Value(5.0), Value(2.0), Value(2.7), Value(2.7), Value(1.1), Value(1.3), get(i_44302, NM(296), SITE(62176)), made(SHAPE(29), {listed({Value(84.0), Value(116.0), Value(92.0)})})}; invoke(t95210, NM(380), SITE(62177), t95211, uint32_t(10)); }); });
(void)({ const Value t95212 = P14_44304; ({ const Value t95213[] = {Value((-0.7)), Value(3.1), Value(16.4), Value(0.9), wood4_44305}; invoke(t95212, NM(259), SITE(62178), t95213, uint32_t(5)); }); });
if ((less(get(get(K_44301, NM(97), SITE(62179)), NM(389), SITE(62180)), Value(0.1), 1) && less(get(K_44301, NM(445), SITE(62181)), Value(0.3), 0))) {
(void)({ const Value t95214 = P14_44304; ({ const Value t95215[] = {Value((-0.6)), Value(4.0), Value(16.2), Value(0.34), ({ Value t95218 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(208.0), Value(86.0), Value(116.0)})}); element(t95218, double(i32((num(({ const Value t95216 = T4_44303; ({ const Value t95217[] = {Value(4.0)}; invoke(t95216, NM(313), SITE(62182), t95217, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }), Value(false)}; invoke(t95214, NM(259), SITE(62183), t95215, uint32_t(6)); }); });
}
(void)({ const Value t95219 = P14_44304; ({ const Value t95220[] = {listed({listed({Value((-1.6)), Value(5.7)}), listed({Value(7.5), Value(9.9)}), listed({Value(16.6), Value(5.7)}), listed({Value(16.6), Value(6.2)}), listed({Value(7.5), Value(10.6)}), listed({Value((-1.6)), Value(6.2)})}), ({ const Value t95221 = P14_44304; ({ const Value t95222[] = {listed({Value(128.0), Value(82.0), Value(64.0)})}; invoke(t95221, NM(375), SITE(62184), t95222, uint32_t(1)); }); })}; invoke(t95219, NM(129), SITE(62185), t95220, uint32_t(2)); }); });
(void)({ const Value t95223 = P14_44304; ({ const Value t95224[] = {Value(6.9), Value(10.3), Value(1.2), Value(1.4), listed({Value(96.0), Value(76.0), Value(60.0)})}; invoke(t95223, NM(259), SITE(62186), t95224, uint32_t(5)); }); });
(void)({ const Value t95225 = P14_44304; ({ const Value t95226[] = {listed({listed({Value(6.6), Value(11.6)}), listed({Value(7.5), Value(12.6)}), listed({Value(8.4), Value(11.6)})}), listed({Value(96.0), Value(76.0), Value(60.0)})}; invoke(t95225, NM(129), SITE(62187), t95226, uint32_t(2)); }); });
(void)({ const Value t95227 = P14_44304; ({ const Value t95228[] = {Value((-7.0)), Value(0.0), Value(12.0), TX(51), Value(Jmod(num(get(i_44302, NM(296), SITE(62188))), 6.0))}; invoke(t95227, NM(387), SITE(62189), t95228, uint32_t(5)); }); });
if (less(({ const Value t95229 = T4_44303; ({ const Value t95230[] = {Value(5.0)}; invoke(t95229, NM(313), SITE(62190), t95230, uint32_t(1)); }); }), Value(0.6), 0)) {
{ double e_44307 = 0.0;
for (; (e_44307 < 5.0); (e_44307 = (e_44307 + 1.0))) {
(void)({ const Value t95232 = P14_44304; ({ const Value t95233[] = {Value((43.0 + (e_44307 * 1.6))), Value(0.0), Value(1.4), Value(1.4), listed({Value(206.0), Value(212.0), Value(206.0)})}; invoke(t95232, NM(259), SITE(62191), t95233, uint32_t(5)); }); });
} }
}
return undefined;
}
// brickchurch 14936
Value w6685(const Call& c) { Globals& G = *now_; (void)c;     Value K_44525 = c[0]; Value i_44526 = c[1]; Value T4_44527 = c[2]; 
Value P14_44528 = f228(K_44525, T4_44527, made(SHAPE(1192), {Value(1.0), Value((less(({ const Value t95895 = T4_44527; ({ const Value t95896[] = {Value(1.0)}; invoke(t95895, NM(313), SITE(62571), t95896, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value b_44529 = ({ Value t95899 = listed({listed({Value(152.0), Value(74.0), Value(56.0)}), listed({Value(160.0), Value(88.0), Value(66.0)})}); element(t95899, double(i32((num(({ const Value t95897 = T4_44527; ({ const Value t95898[] = {Value(2.0)}; invoke(t95897, NM(313), SITE(62572), t95898, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); }); double h4_44530 = (34.0 + (14.0 * num(({ const Value t95900 = T4_44527; ({ const Value t95901[] = {Value(3.0)}; invoke(t95900, NM(313), SITE(62573), t95901, uint32_t(1)); }); }))));
(void)({ const Value t95902 = P14_44528; ({ const Value t95903[] = {Value(9.0), Value((-0.3)), Value(40.0), Value(15.0), Value(13.0), b_44529, G.TILE_344, Value(0.0)}; invoke(t95902, NM(169), SITE(62574), t95903, uint32_t(8)); }); });
{ double e_44531 = 0.0;
for (; (e_44531 < 7.0); (e_44531 = (e_44531 + 1.0))) {
(void)({ const Value t95905 = P14_44528; ({ const Value t95906[] = {Value((10.0 + (e_44531 * 6.2))), Value(0.0), Value(1.4), Value(14.0), listed({Value(140.0), Value(68.0), Value(52.0)}), Value(less(get(T4_44527, NM(361), SITE(62575)), Value(1.0), 1))}; invoke(t95905, NM(259), SITE(62576), t95906, uint32_t(6)); }); });
} }
(void)({ const Value t95907 = P14_44528; ({ const Value t95908[] = {Value(12.4), Value(3.4), Value(6.0), Value(1.0), Value(6.2), Value(0.0), Value(2.2), Value(9.0), get(i_44526, NM(296), SITE(62577)), made(SHAPE(525), {Value(1.0), Value(0.5)})}; invoke(t95907, NM(380), SITE(62578), t95908, uint32_t(10)); }); });
(void)({ const Value t95909 = P14_44528; ({ const Value t95910[] = {Value((-3.0)), Value((-0.3)), Value(13.0), Value(h4_44530), b_44529}; invoke(t95909, NM(259), SITE(62579), t95910, uint32_t(5)); }); });
for (Walk t95911(listed({listed({Value(0.35), Value(2.0), Value(5.0), Value(2.4), Value(6.0)}), listed({Value(0.66), Value(3.0), Value(3.6), Value(1.8), Value(6.0)})})); t95911.next();) { const Value t95912 = listOf(t95911.now()); Value u_44532 = element(t95912, 0.0); Value n3_44533 = element(t95912, 1.0); Value d_44534 = element(t95912, 2.0); Value w_44535 = element(t95912, 3.0); Value hh_44536 = element(t95912, 4.0);
(void)({ const Value t95913 = P14_44528; ({ const Value t95914[] = {Value((-0.6)), Value((h4_44530 * num(u_44532))), n3_44533, Value(1.0), d_44534, Value(0.0), w_44535, hh_44536, add(get(i_44526, NM(296), SITE(62580)), Value(3.0)), made(SHAPE(1198), {listed({Value(96.0), Value(60.0), Value(50.0)})})}; invoke(t95913, NM(380), SITE(62581), t95914, uint32_t(10)); }); });
}
if (less(({ const Value t95915 = T4_44527; ({ const Value t95916[] = {Value(4.0)}; invoke(t95915, NM(313), SITE(62582), t95916, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t95917 = P14_44528; ({ const Value t95918[] = {listed({listed({Value((-3.6)), Value(h4_44530)}), listed({Value(3.5), Value((h4_44530 + 34.0))}), listed({Value(10.6), Value(h4_44530)})}), listed({Value(100.0), Value(142.0), Value(122.0)})}; invoke(t95917, NM(129), SITE(62583), t95918, uint32_t(2)); }); });
} else {
{
(void)({ const Value t95919 = P14_44528; ({ const Value t95920[] = {listed({listed({Value((-3.0)), Value(h4_44530)}), listed({Value((-3.0)), Value((h4_44530 + 3.0))}), listed({Value((-0.6)), Value((h4_44530 + 3.0))}), listed({Value((-0.6)), Value((h4_44530 + 6.0))}), listed({Value(1.6), Value((h4_44530 + 6.0))}), listed({Value(1.6), Value((h4_44530 + 9.0))}), listed({Value(5.4), Value((h4_44530 + 9.0))}), listed({Value(5.4), Value((h4_44530 + 6.0))}), listed({Value(7.6), Value((h4_44530 + 6.0))}), listed({Value(7.6), Value((h4_44530 + 3.0))}), listed({Value(10.0), Value((h4_44530 + 3.0))}), listed({Value(10.0), Value(h4_44530)})}), b_44529}; invoke(t95919, NM(129), SITE(62584), t95920, uint32_t(2)); }); });
(void)({ const Value t95921 = P14_44528; ({ const Value t95922[] = {Value(0.4), Value((h4_44530 + 1.4)), Value(3.0), Value(1.0), Value(2.6), Value(0.0), Value(1.2), Value(4.0), Value(1.0), made(SHAPE(1198), {listed({Value(222.0), Value(214.0), Value(198.0)})})}; invoke(t95921, NM(380), SITE(62585), t95922, uint32_t(10)); }); });
}
}
(void)({ const Value t95923 = P14_44528; ({ const Value t95924[] = {Value(3.5), Value((h4_44530 * 0.9)), Value(1.9), listed({Value(226.0), Value(218.0), Value(196.0)}), Value(false)}; invoke(t95923, NM(130), SITE(62586), t95924, uint32_t(5)); }); });
(void)({ const Value t95925 = P14_44528; ({ const Value t95926[] = {listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-3.0)), Value(h4_44530)}), listed({Value(10.0), Value(h4_44530)}), listed({Value(10.0), Value(0.0)})}), Value(0.4), Value(0.2)}; invoke(t95925, NM(378), SITE(62587), t95926, uint32_t(3)); }); });
(void)({ const Value t95927 = P14_44528; ({ const Value t95928[] = {Value((-12.0)), Value(0.0), Value(15.0), TX(51), Value(3.0)}; invoke(t95927, NM(387), SITE(62588), t95928, uint32_t(5)); }); });
(void)({ const Value t95929 = P14_44528; ({ const Value t95930[] = {Value(56.0), Value(0.0), Value(14.0), TX(51), Value(1.0)}; invoke(t95929, NM(387), SITE(62589), t95930, uint32_t(5)); }); });
return undefined;
}
// share 15732
Value w6767(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_45049 = c.fn->held_()[0]; const Value K_45040 = c.fn->held_()[1];  Value X_45083 = c[0]; Value zz_45084 = c[1]; 
return Value(({ Value t97372 = ({ const Value t97369[] = {sd_45049, X_45083, zz_45084}; call(G.mesa_489, undefined, t97369, uint32_t(3)); }); (num(t97372) * num(({ const Value t97370 = get(K_45040, NM(308), SITE(63445)); ({ const Value t97371[] = {X_45083, Value(function(w6768, "", 1, {}, 2))}; invoke(t97370, NM(424), SITE(63446), t97371, uint32_t(2)); }); }))); }));
}
// species 17621
Value w6903(const Call& c) { (void)c;     Value r_45753 = c[0]; 
return (less(r_45753, Value(0.74), 0) ? listed({TX(246), Value(13.0), Value(25.0)}) : (less(r_45753, Value(0.93), 0) ? listed({TX(51), Value(11.0), Value(19.0)}) : listed({TX(236), Value(1.5), Value(3.5)})));
}
// warm3 19935
Value w6988(const Call& c) { (void)c;     Value n3_45998 = c[0]; 
return Value(!truthy(get(n3_45998, NM(445), SITE(64953))));
}
// room7 27419
Value f7398(Value x_48044, Value l_48035, Value len_48029, Value lane3_48028, bool rest5_48033) { 
return ({ const Value t105235 = l_48035; ({ const Value t105236[] = {Value(function(w7399, "", 1, {x_48044, len_48029, lane3_48028, Value(rest5_48033)}, 2))}; invoke(t105235, NM(426), SITE(70557), t105236, uint32_t(1)); }); });
}
// function 30744
static Sleeper g7481(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value o_48339 = c.fn->held_()[0]; Value S37_48340 = c[0]; 
Value T4_48341 = ({ const Value t106403 = get(S37_48340, NM(848), SITE(71621)); ({ const Value t106404[] = {S37_48340, get(S37_48340, NM(0), SITE(71622))}; invoke(t106403, NM(935), SITE(71623), t106404, uint32_t(2)); }); });
if (!truthy(T4_48341)) {
co_return undefined;
}
Value n3_48342 = (truthy(get(o_48339, NM(304), SITE(71627))) ? ({ const Value t106405 = S37_48340; ({ const Value t106406[] = {get(o_48339, NM(304), SITE(71624))}; invoke(t106405, NM(896), SITE(71625), t106406, uint32_t(1)); }); }) : ({ const Value t106407 = S37_48340; ({ const Value t106408[] = {Value(1.0), Value(2.0), Value(2.0), Value(3.0), Value(4.0)}; invoke(t106407, NM(896), SITE(71626), t106408, uint32_t(5)); }); })); Value from3_48343 = ({ const Value t106411 = get(o_48339, NM(320), SITE(71628)); truthy(t106411) ? t106411 : ({ const Value t106409 = S37_48340; ({ const Value t106410[] = {TX(35), TX(32)}; invoke(t106409, NM(896), SITE(71629), t106410, uint32_t(2)); }); }); }); Value Q_48344 = ({ const Value t106412[] = {T4_48341}; call(G.seats_949, undefined, t106412, uint32_t(1)); }); Value l_48345 = ({ const Value t106413 = global(NM(319), SITE(71630)); ({ const Value t106414[] = {made(SHAPE(14), {n3_48342}), Value(function(w7482, "", 2, {S37_48340, o_48339, from3_48343}, 2))}; invoke(t106413, NM(320), SITE(71631), t106414, uint32_t(2)); }); });
if (truthy(({ const Value t106415 = S37_48340; ({ const Value t106416[] = {Value(0.7)}; invoke(t106415, NM(702), SITE(71632), t106416, uint32_t(1)); }); }))) {
{
(void)({ const double t106417 = 1.0; set(element(l_48345, 0.0), NM(156), Value(t106417), SITE(71633)); t106417; });
(void)({ const Value t106418 = TX(116); set(element(l_48345, 0.0), NM(269), t106418, SITE(71634)); t106418; });
}
}
(void)(co_await Each{({ const Value t106419 = S37_48340; ({ Arr* t106420 = array(1); spread(t106420, ({ const Value t106421 = l_48345; ({ const Value t106422[] = {Value(function(w7483, "", 2, {Q_48344}, 2))}; invoke(t106421, NM(41), SITE(71635), t106422, uint32_t(1)); }); })); const Value t106420r = invoke(t106419, NM(396), SITE(71636), t106420->a, uint32_t(t106420->n)); keep(t106420); t106420r; }); })});
Value food_48346 = listed({({ const Value t106423 = S37_48340; ({ const Value t106424[] = {(truthy(get(o_48339, NM(2628), SITE(71637))) ? TX(1311) : TX(58)), add(get(T4_48341, NM(0), SITE(71638)), Value(0.1)), Value((G.TZ_920 - 0.05)), made(SHAPE(195), {Value(0.77), ({ const Value t106425 = S37_48340; ({ const Value t106426[] = {TX(116), TX(840), TX(972)}; invoke(t106425, NM(896), SITE(71639), t106426, uint32_t(3)); }); })})}; invoke(t106423, NM(904), SITE(71640), t106424, uint32_t(4)); }); })});
(void)({ const double t106427 = 0.0; set(element(l_48345, 0.0), NM(156), Value(t106427), SITE(71641)); t106427; });
(void)({ const double t106428 = 0.0; set(element(l_48345, 0.0), NM(574), Value(t106428), SITE(71642)); t106428; });
(void)(co_await Each{({ const Value t106429 = element(l_48345, 0.0); ({ const Value t106430[] = {TX(318), Value(2.0)}; invoke(t106429, NM(899), SITE(71643), t106430, uint32_t(2)); }); })});
(void)({ const Value t106431 = l_48345; ({ const Value t106432[] = {Value(function(w7485, "", 1, {}, 2))}; invoke(t106431, NM(12), SITE(71644), t106432, uint32_t(1)); }); });
(void)({ const Value t106433 = food_48346; ({ const Value t106434[] = {({ const Value t106435 = S37_48340; ({ const Value t106436[] = {({ const Value t106437 = S37_48340; ({ const Value t106438[] = {TX(705), TX(843)}; invoke(t106437, NM(896), SITE(71645), t106438, uint32_t(2)); }); }), Value((num(get(T4_48341, NM(0), SITE(71646))) - 0.3)), Value((G.TZ_920 - 0.07)), made(SHAPE(237), {Value(0.77)})}; invoke(t106435, NM(904), SITE(71647), t106436, uint32_t(4)); }); })}; invoke(t106433, NM(5), SITE(71648), t106434, uint32_t(1)); }); });
Value eat_48347 = ({ const Value t106441 = ({ const Value t106440 = get(o_48339, NM(940), SITE(71649)); truthy(t106440) ? t106440 : ({ Value t106439 = G.FARE_950; element(t106439, get(get(S37_48340, NM(916), SITE(71650)), NM(287), SITE(71651))); }); }); truthy(t106441) ? t106441 : get(G.FARE_950, NM(648), SITE(71652)); });
{ double r_48355 = 0.0;
for (; ({ double t106446 = r_48355; less(Value(t106446), ({ const Value t106443 = S37_48340; ({ const Value t106444[] = {({ const Value t106445 = get(o_48339, NM(939), SITE(71653)); truthy(t106445) ? t106445 : listed({Value(4.0), Value(5.0), Value(7.0)}); })}; invoke(t106443, NM(896), SITE(71654), t106444, uint32_t(1)); }); }), 0); }); (r_48355 = (r_48355 + 1.0))) {
{
(void)(co_await Each{({ const Value t106447 = S37_48340; ({ Arr* t106448 = array(1); spread(t106448, ({ const Value t106449 = l_48345; ({ const Value t106450[] = {Value(function(w7486, "", 1, {S37_48340, eat_48347}, 2))}; invoke(t106449, NM(41), SITE(71655), t106450, uint32_t(1)); }); })); const Value t106448r = invoke(t106447, NM(396), SITE(71656), t106448->a, uint32_t(t106448->n)); keep(t106448); t106448r; }); })});
if (truthy(({ const bool t106453 = less(n3_48342, Value(1.0), 1); !t106453 ? Value(t106453) : ({ const Value t106451 = S37_48340; ({ const Value t106452[] = {Value(0.3)}; invoke(t106451, NM(702), SITE(71657), t106452, uint32_t(1)); }); }); }))) {
(void)({ const Value t106454 = S37_48340; ({ const Value t106455[] = {({ const Value t106456 = S37_48340; ({ const Value t106457[] = {TX(743), TX(1045)}; invoke(t106456, NM(896), SITE(71658), t106457, uint32_t(2)); }); }), Value((-23.0)), element(l_48345, 0.0)}; invoke(t106454, NM(879), SITE(71659), t106455, uint32_t(3)); }); });
}
if (truthy(({ const Value t106458 = S37_48340; ({ const Value t106459[] = {Value(0.08)}; invoke(t106458, NM(702), SITE(71660), t106459, uint32_t(1)); }); }))) {
(void)({ const Value t106460 = S37_48340; ({ const Value t106461[] = {TX(947), Value((-25.0)), element(l_48345, 0.0)}; invoke(t106460, NM(879), SITE(71661), t106461, uint32_t(3)); }); });
}
if (truthy(({ const Value t106464 = get(o_48339, NM(941), SITE(71662)); !truthy(t106464) ? t106464 : ({ const Value t106462 = S37_48340; ({ const Value t106463[] = {Value(0.45)}; invoke(t106462, NM(702), SITE(71663), t106463, uint32_t(1)); }); }); }))) {
(void)(co_await Each{({ const Value t106465 = o_48339; ({ const Value t106466[] = {S37_48340, l_48345, T4_48341}; invoke(t106465, NM(941), SITE(71664), t106466, uint32_t(3)); }); })});
}
}
} }
(void)({ const double t106467 = 0.0; set(element(l_48345, 0.0), NM(574), Value(t106467), SITE(71665)); t106467; });
(void)(co_await Each{({ const Value t106468 = element(l_48345, 0.0); ({ const Value t106469[] = {TX(318), Value(2.4)}; invoke(t106468, NM(899), SITE(71666), t106469, uint32_t(2)); }); })});
if (less(n3_48342, Value(1.0), 1)) {
(void)({ Value t106472 = element(l_48345, 0.0); ({ const Value t106471 = ({ const Value t106470 = TX(877); set(element(l_48345, 0.0), NM(94), t106470, SITE(71667)); t106470; }); set(t106472, NM(574), t106471, SITE(71668)); t106471; }); });
}
(void)({ const Value t106473 = food_48346; ({ const Value t106474[] = {Value(function(w7487, "", 1, {}, 2))}; invoke(t106473, NM(12), SITE(71669), t106474, uint32_t(1)); }); });
Value w_48348 = element(l_48345, (num(n3_48342) - 1.0));
(void)({ const double t106475 = 0.0; set(w_48348, NM(574), Value(t106475), SITE(71670)); t106475; });
(void)({ const Value t106476 = TX(208); set(w_48348, NM(94), t106476, SITE(71671)); t106476; });
if (truthy(({ const Value t106477 = S37_48340; ({ const Value t106478[] = {Value(0.65)}; invoke(t106477, NM(702), SITE(71672), t106478, uint32_t(1)); }); }))) {
{
(void)({ const Value t106479 = TX(704); set(w_48348, NM(10), t106479, SITE(71673)); t106479; });
(void)(co_await Each{({ const Value t106480 = w_48348; ({ const Value t106481[] = {Value(G.BIN_923), get(G.Z_961, NM(454), SITE(71674))}; invoke(t106480, NM(895), SITE(71675), t106481, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t106482 = w_48348; ({ const Value t106483[] = {TX(946), Value(1.2), made(SHAPE(94), {TX(704)})}; invoke(t106482, NM(899), SITE(71676), t106483, uint32_t(3)); }); })});
(void)({ const Value t106484 = S37_48340; ({ const Value t106485[] = {({ const Value t106486 = S37_48340; ({ const Value t106487[] = {TX(4089), TX(4089), TX(6227)}; invoke(t106486, NM(896), SITE(71677), t106487, uint32_t(3)); }); }), Value((-24.0)), w_48348}; invoke(t106484, NM(879), SITE(71678), t106485, uint32_t(3)); }); });
(void)({ const Value t106488 = ({ 0.0; undefined; }); set(w_48348, NM(10), t106488, SITE(71679)); t106488; });
}
}
(void)({ const Value t106489 = l_48345; ({ const Value t106490[] = {Value(function(w7488, "", 1, {}, 2))}; invoke(t106489, NM(12), SITE(71680), t106490, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t106491 = S37_48340; ({ Arr* t106492 = array(1); spread(t106492, ({ const Value t106493 = l_48345; ({ const Value t106494[] = {Value(function(w7489, "", 1, {from3_48343}, 2))}; invoke(t106493, NM(41), SITE(71681), t106494, uint32_t(1)); }); })); const Value t106492r = invoke(t106491, NM(396), SITE(71682), t106492->a, uint32_t(t106492->n)); keep(t106492); t106492r; }); })});
co_return undefined;
}
Value w7481(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7481(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33071
static Sleeper g7581(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_48626 = c[0]; 
Value s2_48627 = ({ const Value t108368 = S37_48626; ({ const Value t108369[] = {TX(35), TX(32)}; invoke(t108368, NM(896), SITE(73025), t108369, uint32_t(2)); }); }); Value a2_48628 = ({ const Value t108370 = S37_48626; ({ const Value t108371[] = {({ const Value t108372 = S37_48626; ({ const Value t108373[] = {TX(16), TX(684), TX(918)}; invoke(t108372, NM(896), SITE(73026), t108373, uint32_t(3)); }); }), s2_48627}; invoke(t108370, NM(897), SITE(73027), t108371, uint32_t(2)); }); });
(void)({ const Value t108374 = S37_48626; ({ const Value t108375[] = {TX(1233), Value((-20.0)), a2_48628}; invoke(t108374, NM(879), SITE(73028), t108375, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t108376 = a2_48628; ({ const Value t108377[] = {get(S37_48626, NM(0), SITE(73029)), get(S37_48626, NM(298), SITE(73030)), made(SHAPE(171), {Value(0.9)})}; invoke(t108376, NM(895), SITE(73031), t108377, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t108378 = a2_48628; ({ const Value t108379[] = {TX(952), Value(4.0)}; invoke(t108378, NM(899), SITE(73032), t108379, uint32_t(2)); }); })});
(void)({ const Value t108380 = S37_48626; ({ const Value t108381[] = {TX(1233), Value((-20.0)), a2_48628}; invoke(t108380, NM(879), SITE(73033), t108381, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t108382 = a2_48628; ({ const Value t108383[] = {Value((equal(s2_48627, TX(35)) ? 1.0 : (-1.0))), made(SHAPE(171), {Value(0.9)})}; invoke(t108382, NM(901), SITE(73034), t108383, uint32_t(2)); }); })});
co_return undefined;
}
Value w7581(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7581(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34297
Value w7647(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value g_48870 = c[0]; 
return ({ const Value t109237 = self; ({ const Value t109238[] = {g_48870}; invoke(t109237, NM(86), SITE(73721), t109238, uint32_t(1)); }); });
}
// function 34697
Value w7721(const Call& c) { (void)c;   const Value like_49039 = c.fn->held_()[0];  Value a2_49055 = c[0]; Value b_49056 = c[1]; 
return Value(({ Value t109898 = ({ const Value t109896[] = {a2_49055}; call(like_49039, undefined, t109896, uint32_t(1)); }); (num(t109898) - num(({ const Value t109897[] = {b_49056}; call(like_49039, undefined, t109897, uint32_t(1)); }))); }));
}
// room_ 34738
Value w7726(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_49082 = c[0]; Value z_49083 = c[1]; Value w_49084 = c[2]; Value crowd4_49085 = c[3]; 
Value h4_49086 = ({ const Value t109954[] = {Value(0.4), Value(((num(w_49084) / 2.0) - 0.2))}; call(G.max8_997, undefined, t109954, uint32_t(2)); });
return ({ const bool t109961 = !truthy(({ const Value t109956 = ({ const Value t109955 = self; invoke(t109955, NM(957), SITE(74433), nullptr, uint32_t(0)); }); ({ const Value t109957[] = {Value(function(w7727, "", 1, {x_49082, h4_49086, z_49083}, 2))}; invoke(t109956, NM(8), SITE(74434), t109957, uint32_t(1)); }); })); !t109961 ? Value(t109961) : ({ const Value t109960 = crowd4_49085; truthy(t109960) ? t109960 : Value(!truthy(({ const Value t109958 = f1409(self); ({ const Value t109959[] = {Value(function(w7728, "", 1, {x_49082, h4_49086, z_49083}, 2))}; invoke(t109958, NM(8), SITE(74435), t109959, uint32_t(1)); }); }))); }); });
}
// dart 35053
Value w7784(const Call& c) { Globals& G = *now_; (void)c;     Value K_49331 = c[0]; Value a2_49332 = c[1]; Value x_49333 = c[2]; Value y_49334 = c[3]; Value m3_49335 = c[4]; Value t_49336 = c[5]; Value line8_49337 = c[6]; 
Value P14_49338 = ({ const Value t110433[] = {K_49331, a2_49332, x_49333, y_49334, m3_49335, line8_49337}; call(G.pen2_1020, undefined, t110433, uint32_t(6)); });
(void)({ const Value t110434 = P14_49338; ({ const Value t110435[] = {listed({listed({Value((-0.2)), Value(0.02)}), listed({Value(0.24), Value(0.0)}), listed({Value((-0.18)), Value(0.1)})}), ({ const Value t110436[] = {TX(6297)}; call(t_49336, undefined, t110436, uint32_t(1)); })}; invoke(t110434, NM(402), SITE(74779), t110435, uint32_t(2)); }); });
(void)({ const Value t110437 = P14_49338; ({ const Value t110438[] = {listed({listed({Value((-0.18)), Value(0.02)}), listed({Value(0.2), Value(0.0)})}), ({ const Value t110439[] = {TX(6298)}; call(t_49336, undefined, t110439, uint32_t(1)); }), Value(0.01)}; invoke(t110437, NM(92), SITE(74780), t110438, uint32_t(3)); }); });
return undefined;
}
// cone 35150
Value w7807(const Call& c) { Globals& G = *now_; (void)c;     Value K_49519 = c[0]; Value a2_49520 = c[1]; Value x_49521 = c[2]; Value y_49522 = c[3]; Value m3_49523 = c[4]; Value t_49524 = c[5]; Value line8_49525 = c[6]; 
return ({ const Value t110616 = ({ const Value t110615[] = {K_49519, a2_49520, x_49521, y_49522, m3_49523, line8_49525}; call(G.pen2_1020, undefined, t110615, uint32_t(6)); }); ({ const Value t110617[] = {listed({listed({Value((-0.18)), Value(0.0)}), listed({Value(0.18), Value(0.0)}), listed({Value(0.04), Value(0.5)}), listed({Value((-0.04)), Value(0.5)})}), ({ const Value t110618[] = {TX(6312)}; call(t_49524, undefined, t110618, uint32_t(1)); })}; invoke(t110616, NM(402), SITE(74852), t110617, uint32_t(2)); }); });
}
// net 35825
Value w7859(const Call& c) { Globals& G = *now_; (void)c;     Value x02_49881 = c[0]; Value x12_49882 = c[1]; Value y02_49883 = c[2]; Value y12_49884 = c[3]; Value g_49885 = c[4]; Value sd_49886 = c[5]; 
Value t_49887 = TX(26);
{ double j_49888 = 0.0; Value y_49889 = y02_49883;
for (; less(y_49889, y12_49884, 0); (void)(y_49889 = ({ Value t111624 = y_49889; add(t111624, Value((num(g_49885) * 0.86))); })), (j_49888 = (j_49888 + 1.0))) {
{ double i_49890 = 0.0; Value x_49891 = add(x02_49881, Value(((double(i32(j_49888) & i32(1.0)) * num(g_49885)) / 2.0)));
for (; less(x_49891, x12_49882, 0); (void)(x_49891 = add(x_49891, g_49885)), (i_49890 = (i_49890 + 1.0))) {
{
Value p_49892 = TX(26);
{ double e_49893 = 0.0;
for (; (e_49893 < 6.0); (e_49893 = (e_49893 + 1.0))) {
{
double a2_49894 = ((({ double t111628 = e_49893; (t111628 * G.TAU21_1030); }) / 6.0) + 0.5); double r_49895 = (num(g_49885) * (0.41 + (0.12 * num(({ const Value t111629[] = {sd_49886, Value(i_49890), Value(j_49888), Value(e_49893)}; call(G.hash_28, undefined, t111629, uint32_t(4)); })))));
(void)(p_49892 = ({ Value t111639 = p_49892; add(t111639, ({ Value t111638 = add(({ Value t111635 = (truthy(e_49893) ? TX(2004) : TX(2295)); add(t111635, ({ const Value t111633 = ({ Value t111632 = add(x_49891, Value((std::cos(a2_49894) * r_49895))); add(t111632, Value(({ double t111631 = (num(g_49885) * 0.12); (t111631 * (num(({ const Value t111630[] = {sd_49886, Value(i_49890), Value(j_49888)}; call(G.hash_28, undefined, t111630, uint32_t(3)); })) - 0.5)); }))); }); ({ const Value t111634[] = {Value(3.0)}; invoke(t111633, NM(81), SITE(75555), t111634, uint32_t(1)); }); })); }), TX(335)); add(t111638, ({ const Value t111636 = add(y_49889, Value((std::sin(a2_49894) * r_49895))); ({ const Value t111637[] = {Value(3.0)}; invoke(t111636, NM(81), SITE(75556), t111637, uint32_t(1)); }); })); })); }));
}
} }
(void)(t_49887 = ({ Value t111640 = t_49887; add(t111640, add(p_49892, TX(3404))); }));
}
} }
} }
return t_49887;
}
// pieces 36744
Value w7891(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_50069 = c[0]; 
Value out7_50070 = Value(array());
for (Walk t111983(({ const Value t111984 = get(self, NM(766), SITE(75904)); invoke(t111984, NM(1122), SITE(75905), nullptr, uint32_t(0)); })); t111983.next();) { Value g_50071 = t111983.now();
{
double X_50072 = ({ Value t111985 = get(g_50071, NM(283), SITE(75906)); (num(t111985) - G.SIGN_1048); });
if ((std::fabs((X_50072 - num(get(K_50069, NM(283), SITE(75907))))) < 80.0)) {
(void)({ const Value t111986 = out7_50070; ({ const Value t111987[] = {listed({Value(36.9), Value(function(w7892, "", 0, {K_50069, Value(X_50072), g_50071}, 2))})}; invoke(t111986, NM(5), SITE(75908), t111987, uint32_t(1)); }); });
}
if ((std::fabs(({ Value t111988 = get(g_50071, NM(283), SITE(75909)); (num(t111988) - num(get(K_50069, NM(283), SITE(75910)))); })) > 90.0)) {
continue;
}
const Value t111989 = g_50071; needObject(t111989); Value T4_50073 = get(t111989, NM(965), SITE(75911));
for (Walk t111990(get(g_50071, NM(330), SITE(75912))); t111990.next();) { Value q2_50075 = t111990.now();
{
Value p_50076 = f1451(g_50071, q2_50075, K_50069);
if (truthy(p_50076)) {
(void)({ const Value t111991 = out7_50070; ({ const Value t111992[] = {listed({get(q2_50075, NM(298), SITE(75913)), Value(function(w7893, "", 0, {K_50069, p_50076, q2_50075}, 2))})}; invoke(t111991, NM(5), SITE(75914), t111992, uint32_t(1)); }); });
}
}
}
double up6_50074 = (truthy(get(g_50071, NM(1689), SITE(75918))) ? (1.0 - num(({ const Value t111993 = get(K_50069, NM(97), SITE(75915)); ({ const Value t111994[] = {({ const Value t111995[] = {Value(double(i32(num(get(g_50071, NM(283), SITE(75916)))) | i32(0.0))), Value(771.0)}; call(G.hash_28, undefined, t111995, uint32_t(2)); }), Value((-1.2)), Value((-3.4)), Value(1.0)}; invoke(t111993, NM(84), SITE(75917), t111994, uint32_t(4)); }); }))) : 0.0);
if ((up6_50074 > 0.01)) {
{
Value m3_50077 = get(g_50071, NM(1689), SITE(75919));
(void)({ const Value t111996 = out7_50070; ({ const Value t111997[] = {listed({get(m3_50077, NM(298), SITE(75920)), Value(function(w7894, "", 0, {K_50069, Value(up6_50074), m3_50077}, 2))})}; invoke(t111996, NM(5), SITE(75921), t111997, uint32_t(1)); }); });
}
}
}
}
return out7_50070;
}
// function 38236
Value w7931(const Call& c) { (void)c;   const Value g_50262 = c.fn->held_()[0];  const Value t112300 = listOf(c[0]); Value c2_50263 = element(t112300, 0.0); Value p_50264 = element(t112300, 1.0); 
return ({ const Value t112301 = g_50262; ({ const Value t112302[] = {p_50264, c2_50263}; invoke(t112301, NM(68), SITE(76080), t112302, uint32_t(2)); }); });
}
// worn 38320
Value w7943(const Call& c) { Globals& G = *now_; (void)c;     Value i_50308 = c[0]; 
return ({ const Value t112407[] = {i_50308, ({ const Value t112409 = element(G.mine_1099, i_50308); !t112409.none() ? t112409 : ({ const Value t112408[] = {i_50308}; call(G.first_1098, undefined, t112408, uint32_t(1)); }); })}; call(G.paintOf2_1096, undefined, t112407, uint32_t(2)); });
}
// vivid 41564
Value w8000(const Call& c) { Globals& G = *now_; (void)c;     Value h4_50494 = c[0]; 
return ({ const Value t112818 = G.VIV_1150; const Value t112819 = h4_50494; Value t112817 = element(t112818, t112819); if (t112817.none()) { t112817 = ({ const Value t112820 = Value(function(w8001, "", 0, {h4_50494}, 2)); call(t112820, undefined, nullptr, uint32_t(0)); }); put(t112818, t112819, t112817); } t112817; });
}
// line8 43589
Value f8068(Value p_50797, Value wide3_50798, Value f3_50799, Value o_50800, Value out7_50764) { Globals& G = *now_; if (missing(o_50800)) o_50800 = Value(object()); 
if (less(lengthOf(p_50797, SITE(76838)), Value(1.0), 1)) {
{
Value a2_50801 = Value(1000000000000.0); Value b_50802 = Value((-1000000000000.0));
for (Walk t113455(p_50797); t113455.next();) { Value q2_50803 = t113455.now();
{
(void)(a2_50801 = ({ const Value t113456[] = {a2_50801, element(q2_50803, 0.0)}; call(G.min9_1174, undefined, t113456, uint32_t(2)); }));
(void)(b_50802 = ({ const Value t113457[] = {b_50802, element(q2_50803, 0.0)}; call(G.max9_1175, undefined, t113457, uint32_t(2)); }));
}
}
(void)({ const Value t113458 = out7_50764; ({ const Value t113459[] = {({ Obj* t113460 = object(8); t113460->put(NM(89), TX(526)); t113460->put(NM(702), p_50797); t113460->put(NM(32), wide3_50798); t113460->put(NM(101), (equal(Value(kindOf(f3_50799)), TX(1608)) ? listed({f3_50799, f3_50799, f3_50799}) : f3_50799)); t113460->put(NM(80), a2_50801); t113460->put(NM(343), b_50802); t113460->put(NM(583), Value(0.0)); copyInto(t113460, o_50800); Value{t113460}; })}; invoke(t113458, NM(5), SITE(76839), t113459, uint32_t(1)); }); });
}
}
return undefined;
}
Value w8068(const Call& c) { (void)c; const Value out7_50764 = c.fn->held_()[0]; return Value(f8068(c[0], c[1], c[2], c[3], out7_50764)); }
// mixc_ 43904
Value w8126(const Call& c) { (void)c;     Value K_51121 = c[0]; Value q2_51122 = c[1]; Value t_51123 = c[2]; 
return ({ const Value t113996 = K_51121; ({ const Value t113997[] = {({ const Value t113998 = K_51121; ({ const Value t113999[] = {({ const Value t114000 = get(K_51121, NM(97), SITE(76987)); ({ const Value t114001[] = {q2_51122}; invoke(t114000, NM(393), SITE(76988), t114001, uint32_t(1)); }); }), Value(0.3)}; invoke(t113998, NM(405), SITE(76989), t113999, uint32_t(2)); }); }), get(get(K_51121, NM(97), SITE(76990)), NM(92), SITE(76991)), t_51123}; invoke(t113996, NM(360), SITE(76992), t113997, uint32_t(3)); }); });
}
// baseOf 43917
Value w8128(const Call& c) { Globals& G = *now_; (void)c;     Value K_51142 = c[0]; Value a2_51143 = c[1]; Value b_51144 = c[2]; 
Value l_51145 = ({ const Value t114026 = ({ const Value t114025[] = {get(K_51142, NM(308), SITE(77004))}; call(G.ageOf_1193, undefined, t114025, uint32_t(1)); }); ({ const Value t114027[] = {a2_51143, b_51144}; invoke(t114026, NM(466), SITE(77005), t114027, uint32_t(2)); }); }); Value q2_51146 = ({ const Value t114028 = l_51145; ({ const Value t114029[] = {Value(function(w8129, "", 2, {}, 2))}; invoke(t114028, NM(613), SITE(77006), t114029, uint32_t(1)); }); });
(void)({ Value t114031 = G.R0_1203; ({ const Value t114030 = get(q2_51146, NM(88), SITE(77007)); set(t114031, NM(88), t114030, SITE(77008)); t114030; }); });
return ({ const Value t114032[] = {K_51142, get(get(q2_51146, NM(88), SITE(77009)), NM(91), SITE(77010))}; call(G.tarCol_1199, undefined, t114032, uint32_t(2)); });
}
// function 44472
Value w8136(const Call& c) { (void)c;   const Value P14_51170 = c.fn->held_()[0]; const Value g_51172 = c.fn->held_()[1];  Value x_51174 = c[0]; Value y_51175 = c[1]; 
(void)(x_51174 = Value((num(x_51174) * num(P14_51170))));
(void)(y_51175 = Value((num(y_51175) * num(P14_51170))));
double i_51176 = std::floor(num(x_51174)); double j_51177 = std::floor(num(y_51175));
double m3_51178 = 9.0;
{ double b_51179 = (-1.0);
for (; (b_51179 < 2.0); (b_51179 = (b_51179 + 1.0))) {
{ double a2_51180 = (-1.0);
for (; (a2_51180 < 2.0); (a2_51180 = (a2_51180 + 1.0))) {
{
double o_51181 = (({ double t114057 = (Jmod(num(add(Value((j_51177 + b_51179)), P14_51170)), num(P14_51170)) * num(P14_51170)); (t114057 + Jmod(num(add(Value((i_51176 + a2_51180)), P14_51170)), num(P14_51170))); }) * 2.0); double dx_51182 = ({ Value t114059 = ({ double t114058 = (i_51176 + a2_51180); add(Value(t114058), element(g_51172, o_51181)); }); (num(t114059) - num(x_51174)); }); double dy_51183 = ({ Value t114061 = ({ double t114060 = (j_51177 + b_51179); add(Value(t114060), element(g_51172, (o_51181 + 1.0))); }); (num(t114061) - num(y_51175)); }); double d_51184 = ((dx_51182 * dx_51182) + (dy_51183 * dy_51183));
if ((d_51184 < m3_51178)) {
(void)(m3_51178 = d_51184);
}
}
} }
} }
return Value(m3_51178);
}
// read2 44510
Value w8138(const Call& c) { Globals& G = *now_; (void)c;     Value T4_51185 = c[0]; Value x_51186 = c[1]; Value y_51187 = c[2]; 
(void)(x_51186 = Value((({ Value t114064 = x_51186; (num(t114064) * G.N2_1207); }) + 65536.0)));
(void)(y_51187 = Value((({ Value t114065 = y_51187; (num(t114065) * G.N2_1207); }) + 65536.0)));
double i_51188 = double(i32(num(x_51186)) | i32(0.0)); double j_51189 = double(i32(num(y_51187)) | i32(0.0)); double u_51190 = (num(x_51186) - i_51188); double v_51191 = (num(y_51187) - j_51189); double a2_51192 = double(i32(i_51188) & i32(G.NM2_1208)); double b_51193 = double(i32((i_51188 + 1.0)) & i32(G.NM2_1208)); double c2_51194 = ({ double t114066 = double(i32(j_51189) & i32(G.NM2_1208)); (t114066 * G.N2_1207); }); double d_51195 = ({ double t114067 = double(i32((j_51189 + 1.0)) & i32(G.NM2_1208)); (t114067 * G.N2_1207); }); Value p_51196 = element(T4_51185, (c2_51194 + a2_51192)); Value q2_51197 = element(T4_51185, (d_51195 + a2_51192));
Value l_51198 = add(p_51196, Value(((num(element(T4_51185, (c2_51194 + b_51193))) - num(p_51196)) * u_51190)));
return add(l_51198, Value(((num(add(q2_51197, Value(((num(element(T4_51185, (d_51195 + b_51193))) - num(q2_51197)) * u_51190)))) - num(l_51198)) * v_51191)));
}
// function 45002
Value w8178(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_51604 = c.fn->held_()[0]; const Value s1_51605 = c.fn->held_()[1]; const Value ph_51598 = c.fn->held_()[2]; const double ca_51601 = num(c.fn->held_()[3]); const double sa_51602 = num(c.fn->held_()[4]); const Value k_51603 = c.fn->held_()[5];  Value U2_51606 = c[0]; Value Z5_51607 = c[1]; Value lod_51608 = c[2]; 
Value m3_51609 = ({ const Value t114616[] = {add(Value((num(U2_51606) * 0.14)), s0_51604), ({ Value t114617 = add(Value((num(Z5_51607) * 0.14)), s1_51605); add(t114617, Value((num(ph_51598) * 0.004))); })}; call(G.fb_1219, undefined, t114616, uint32_t(2)); }); Value n3_51610 = ({ const Value t114618[] = {add(Value((num(U2_51606) * 0.8)), s1_51605), Value((num(Z5_51607) * 0.8))}; call(G.fb_1219, undefined, t114618, uint32_t(2)); }); double x_51611 = ({ double t114621 = ({ double t114620 = ({ double t114619 = (num(U2_51606) * ca_51601); (t114619 + (num(Z5_51607) * sa_51602)); }); (t114620 + (0.11 * num(m3_51609))); }); (t114621 + (0.02 * num(n3_51610))); }); double y_51612 = ({ double t114623 = ({ double t114622 = ((-num(U2_51606)) * sa_51602); (t114622 + (num(Z5_51607) * ca_51601)); }); (t114623 + (0.11 * num(m3_51609))); }); Value g_51613 = ({ const Value t114624[] = {add(Value(((x_51611 * num(k_51603)) * 0.15)), s0_51604), add(Value(((y_51612 * num(k_51603)) * 0.105)), s1_51605)}; call(G.wo_1220, undefined, t114624, uint32_t(2)); }); Value big3_51614 = ({ const Value t114625[] = {({ Value t114627 = ({ const Value t114626[] = {add(add(Value((num(U2_51606) * 0.15)), s1_51605), Value(0.3)), add(Value((num(Z5_51607) * 0.15)), s0_51604)}; call(G.fb_1219, undefined, t114626, uint32_t(2)); }); add(t114627, Value((0.22 * num(n3_51610)))); }), Value((-0.28)), Value(0.22)}; call(G.ease_27, undefined, t114625, uint32_t(3)); }); double q2_51615 = ({ double t114629 = ({ double t114628 = (num(g_51613) - 0.55); (t114628 + (0.2 * num(n3_51610))); }); (t114629 + (0.16 * (num(big3_51614) - 0.6))); });
(void)(G.A_1221 = Value((num(({ const Value t114630[] = {Value(0.5), ({ const Value t114631[] = {Value(q2_51615), Value(0.0), Value(0.24)}; call(G.ease_27, undefined, t114631, uint32_t(3)); }), lod_51608}; call(G.mix_25, undefined, t114630, uint32_t(3)); })) * num(big3_51614))));
(void)(G.H2_1222 = Value((0.06 * q2_51615)));
(void)(G.O_1223 = Value((0.04 + ((0.62 * num(({ const Value t114632[] = {Value(q2_51615), Value(0.06), Value(0.46)}; call(G.ease_27, undefined, t114632, uint32_t(3)); }))) * num(lod_51608)))));
return undefined;
}
// side2 45631
Value w8207(const Call& c) { Globals& G = *now_; (void)c;     Value v_51791 = c[0]; Value most_51792 = c[1]; 
(void)(v_51791 = Value(Jmin(num(v_51791), num(most_51792))));
for (Walk t114833(G.SIDES_1272); t114833.next();) { Value q2_51793 = t114833.now();
if (less(q2_51793, v_51791, 3)) {
return q2_51793;
}
}
return Value(640.0);
}
// heavenOf 45994
Value w8227(const Call& c) { Globals& G = *now_; (void)c;     Value w_51928 = c[0]; 
Value h4_51929 = ({ const Value t115298 = G.heavens2_1280; ({ const Value t115299[] = {w_51928}; invoke(t115298, NM(325), SITE(77622), t115299, uint32_t(1)); }); });
if (!truthy(h4_51929)) {
(void)({ const Value t115300 = G.heavens2_1280; ({ const Value t115301[] = {w_51928, (h4_51929 = ({ const Value t115302[] = {w_51928}; construct(G.Heaven_1279, t115302, uint32_t(1)); }))}; invoke(t115300, NM(328), SITE(77623), t115301, uint32_t(2)); }); });
}
return h4_51929;
}
// floods 46658
Value w8252(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_52064 = c[0]; Value b_52065 = c[1]; 
Value out7_52066 = Value(array()); double G14_52067 = 900.0; Value w_52068 = get(self, NM(308), SITE(78237));
if (less(get(get(self, NM(479), SITE(78238)), NM(378), SITE(78239)), Value(2.0), 0)) {
return out7_52066;
}
{ double i_52069 = (std::floor((num(a2_52064) / G14_52067)) - 1.0);
for (; ({ double t115966 = i_52069; (t115966 <= (std::floor((num(b_52065) / G14_52067)) + 1.0)); }); (i_52069 = (i_52069 + 1.0))) {
{
Box* d_52070 = box(({ const Value t115967 = get(self, NM(2693), SITE(78240)); ({ const Value t115968[] = {Value(i_52069)}; invoke(t115967, NM(325), SITE(78241), t115968, uint32_t(1)); }); }));
if (({ Value t115969 = d_52070->v; equal(t115969, ({ 0.0; undefined; })); })) {
{
(void)(d_52070->v = null);
Value lo_52075 = Value(1000000000.0); Value at11_52076 = Value(0.0);
{ double q2_52079 = 0.0;
for (; (q2_52079 <= G14_52067); (void)(q2_52079 = (q2_52079 + 30.0))) {
{
Value h4_52080 = ({ const Value t115971 = w_52068; ({ const Value t115972[] = {Value(({ double t115973 = (i_52069 * G14_52067); (t115973 + q2_52079); }))}; invoke(t115971, NM(481), SITE(78242), t115972, uint32_t(1)); }); });
if (less(h4_52080, lo_52075, 0)) {
{
(void)(lo_52075 = h4_52080);
(void)(at11_52076 = Value(({ double t115974 = (i_52069 * G14_52067); (t115974 + q2_52079); })));
}
}
}
} }
{ double e_52081 = 15.0;
for (; (e_52081 > 0.4); (void)(e_52081 = (e_52081 / 2.0))) {
for (Walk t115976(listed({Value(({ Value t115977 = at11_52076; (num(t115977) - e_52081); })), ({ Value t115978 = at11_52076; add(t115978, Value(e_52081)); })})); t115976.next();) { Value q2_52082 = t115976.now();
if (({ Value t115981 = ({ const Value t115979 = w_52068; ({ const Value t115980[] = {q2_52082}; invoke(t115979, NM(481), SITE(78243), t115980, uint32_t(1)); }); }); less(t115981, lo_52075, 0); })) {
{
(void)(lo_52075 = ({ const Value t115982 = w_52068; ({ const Value t115983[] = {q2_52082}; invoke(t115982, NM(481), SITE(78244), t115983, uint32_t(1)); }); }));
(void)(at11_52076 = q2_52082);
}
}
}
} }
Value p_52077 = ({ const Value t115984 = w_52068; ({ const Value t115985[] = {at11_52076, Value(12.0)}; invoke(t115984, NM(6), SITE(78245), t115985, uint32_t(2)); }); }); double slope2_52078 = ({ double t115991 = ({ Value t115990 = ({ const Value t115986 = w_52068; ({ const Value t115987[] = {Value((num(at11_52076) - 120.0))}; invoke(t115986, NM(481), SITE(78246), t115987, uint32_t(1)); }); }); Jmin(num(t115990), num(({ const Value t115988 = w_52068; ({ const Value t115989[] = {add(at11_52076, Value(120.0))}; invoke(t115988, NM(481), SITE(78247), t115989, uint32_t(1)); }); }))); }); (t115991 - num(lo_52075)); });
if ((((((((({ Value t115992 = at11_52076; less(t115992, Value(((i_52069 * G14_52067) + 30.0)), 1); }) && ({ Value t115993 = at11_52076; less(t115993, Value((((i_52069 * G14_52067) + G14_52067) - 30.0)), 0); })) && (slope2_52078 > 0.5)) && !truthy(get(p_52077, NM(569), SITE(78248)))) && !truthy(get(p_52077, NM(600), SITE(78249)))) && !truthy(get(p_52077, NM(290), SITE(78250)))) && !truthy(lengthOf(({ const Value t115994 = w_52068; ({ const Value t115995[] = {Value((num(at11_52076) - 160.0)), add(at11_52076, Value(160.0)), TX(17)}; invoke(t115994, NM(303), SITE(78251), t115995, uint32_t(3)); }); }), SITE(78252)))) && less(get(p_52077, NM(481), SITE(78253)), Value(1500.0), 0))) {
(void)(d_52070->v = made(SHAPE(1417), {at11_52076, lo_52075}));
}
if (less(get(get(self, NM(2693), SITE(78254)), NM(326), SITE(78255)), Value(60.0), 1)) {
(void)({ const Value t115996 = get(self, NM(2693), SITE(78256)); invoke(t115996, NM(327), SITE(78257), nullptr, uint32_t(0)); });
}
(void)({ const Value t115997 = get(self, NM(2693), SITE(78258)); ({ const Value t115998[] = {Value(i_52069), d_52070->v}; invoke(t115997, NM(328), SITE(78259), t115998, uint32_t(2)); }); });
}
}
if (!truthy(d_52070->v)) {
continue;
}
Value top2_52071 = ({ Value t115999 = get(d_52070->v, NM(1032), SITE(78260)); add(t115999, Value((num(get(get(self, NM(479), SITE(78261)), NM(378), SITE(78262))) / 100.0))); }); double l_52073 = f8253((-1.0), w_52068, d_52070, top2_52071); double r_52074 = f8253(1.0, w_52068, d_52070, top2_52071);
if (((less(add(get(d_52070->v, NM(283), SITE(78263)), Value(r_52074)), a2_52064, 1) && less(Value((num(get(d_52070->v, NM(283), SITE(78264))) - l_52073)), b_52065, 0)) && ((l_52073 + r_52074) > 6.0))) {
(void)({ const Value t116000 = out7_52066; ({ const Value t116001[] = {made(SHAPE(1418), {get(d_52070->v, NM(283), SITE(78265)), Value((num(get(d_52070->v, NM(283), SITE(78266))) - l_52073)), add(get(d_52070->v, NM(283), SITE(78267)), Value(r_52074)), top2_52071})}; invoke(t116000, NM(5), SITE(78268), t116001, uint32_t(1)); }); });
}
}
} }
return out7_52066;
}
// dwarf 47151
Value w8296(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_52267 = c[0]; Value P14_52268 = c[1]; Value y_52269 = c[2]; Value t116582 = c[3]; if (t116582.undef()) t116582 = Value(1.0); Value k_52270 = t116582; 
(void)({ const Value t116583 = c2_52267; invoke(t116583, NM(54), SITE(78727), nullptr, uint32_t(0)); });
(void)({ const Value t116584 = c2_52267; ({ const Value t116585[] = {Value(0.0), y_52269}; invoke(t116584, NM(120), SITE(78728), t116585, uint32_t(2)); }); });
(void)({ const Value t116586 = c2_52267; ({ const Value t116587[] = {k_52270, k_52270}; invoke(t116586, NM(122), SITE(78729), t116587, uint32_t(2)); }); });
(void)({ const Value t116589 = ({ const Value t116588[] = {listed({Value(60.0), Value(86.0), Value(130.0)})}; call(P14_52268, undefined, t116588, uint32_t(1)); }); set(c2_52267, NM(49), t116589, SITE(78730)); t116589; });
(void)({ const Value t116590 = c2_52267; invoke(t116590, NM(148), SITE(78731), nullptr, uint32_t(0)); });
(void)({ const Value t116591 = c2_52267; ({ const Value t116592[] = {Value((-0.17)), Value(0.0)}; invoke(t116591, NM(149), SITE(78732), t116592, uint32_t(2)); }); });
(void)({ const Value t116593 = c2_52267; ({ const Value t116594[] = {Value((-0.14)), Value(0.32)}; invoke(t116593, NM(62), SITE(78733), t116594, uint32_t(2)); }); });
(void)({ const Value t116595 = c2_52267; ({ const Value t116596[] = {Value(0.12), Value(0.32)}; invoke(t116595, NM(62), SITE(78734), t116596, uint32_t(2)); }); });
(void)({ const Value t116597 = c2_52267; ({ const Value t116598[] = {Value(0.16), Value(0.0)}; invoke(t116597, NM(62), SITE(78735), t116598, uint32_t(2)); }); });
(void)({ const Value t116599 = c2_52267; invoke(t116599, NM(158), SITE(78736), nullptr, uint32_t(0)); });
(void)({ const Value t116600 = c2_52267; invoke(t116600, NM(74), SITE(78737), nullptr, uint32_t(0)); });
(void)({ const Value t116601 = c2_52267; invoke(t116601, NM(150), SITE(78738), nullptr, uint32_t(0)); });
(void)({ const Value t116603 = ({ const Value t116602[] = {listed({Value(216.0), Value(176.0), Value(148.0)})}; call(P14_52268, undefined, t116602, uint32_t(1)); }); set(c2_52267, NM(49), t116603, SITE(78739)); t116603; });
(void)({ const Value t116604 = c2_52267; invoke(t116604, NM(148), SITE(78740), nullptr, uint32_t(0)); });
(void)({ const Value t116605 = c2_52267; ({ const Value t116606[] = {Value(0.02), Value(0.4), Value(0.09), Value(0.0), Value(G.TAU27_1310)}; invoke(t116605, NM(162), SITE(78741), t116606, uint32_t(5)); }); });
(void)({ const Value t116607 = c2_52267; invoke(t116607, NM(74), SITE(78742), nullptr, uint32_t(0)); });
(void)({ const Value t116609 = ({ const Value t116608[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(P14_52268, undefined, t116608, uint32_t(1)); }); set(c2_52267, NM(49), t116609, SITE(78743)); t116609; });
(void)({ const Value t116610 = c2_52267; invoke(t116610, NM(148), SITE(78744), nullptr, uint32_t(0)); });
(void)({ const Value t116611 = c2_52267; ({ const Value t116612[] = {Value((-0.06)), Value(0.38)}; invoke(t116611, NM(149), SITE(78745), t116612, uint32_t(2)); }); });
(void)({ const Value t116613 = c2_52267; ({ const Value t116614[] = {Value(0.12), Value(0.4)}; invoke(t116613, NM(62), SITE(78746), t116614, uint32_t(2)); }); });
(void)({ const Value t116615 = c2_52267; ({ const Value t116616[] = {Value(0.07), Value(0.2)}; invoke(t116615, NM(62), SITE(78747), t116616, uint32_t(2)); }); });
(void)({ const Value t116617 = c2_52267; invoke(t116617, NM(158), SITE(78748), nullptr, uint32_t(0)); });
(void)({ const Value t116618 = c2_52267; invoke(t116618, NM(74), SITE(78749), nullptr, uint32_t(0)); });
(void)({ const Value t116620 = ({ const Value t116619[] = {listed({Value(186.0), Value(48.0), Value(42.0)})}; call(P14_52268, undefined, t116619, uint32_t(1)); }); set(c2_52267, NM(49), t116620, SITE(78750)); t116620; });
(void)({ const Value t116621 = c2_52267; invoke(t116621, NM(148), SITE(78751), nullptr, uint32_t(0)); });
(void)({ const Value t116622 = c2_52267; ({ const Value t116623[] = {Value((-0.12)), Value(0.44)}; invoke(t116622, NM(149), SITE(78752), t116623, uint32_t(2)); }); });
(void)({ const Value t116624 = c2_52267; ({ const Value t116625[] = {Value(0.13), Value(0.44)}; invoke(t116624, NM(62), SITE(78753), t116625, uint32_t(2)); }); });
(void)({ const Value t116626 = c2_52267; ({ const Value t116627[] = {Value(0.02), Value(0.6), Value((-0.1)), Value(0.74)}; invoke(t116626, NM(157), SITE(78754), t116627, uint32_t(4)); }); });
(void)({ const Value t116628 = c2_52267; invoke(t116628, NM(158), SITE(78755), nullptr, uint32_t(0)); });
(void)({ const Value t116629 = c2_52267; invoke(t116629, NM(74), SITE(78756), nullptr, uint32_t(0)); });
(void)({ const Value t116630 = c2_52267; invoke(t116630, NM(150), SITE(78757), nullptr, uint32_t(0)); });
(void)({ const Value t116631 = c2_52267; invoke(t116631, NM(148), SITE(78758), nullptr, uint32_t(0)); });
(void)({ const Value t116632 = c2_52267; ({ const Value t116633[] = {Value(0.1), Value(0.24)}; invoke(t116632, NM(149), SITE(78759), t116633, uint32_t(2)); }); });
(void)({ const Value t116634 = c2_52267; ({ const Value t116635[] = {Value(0.62), Value(0.56)}; invoke(t116634, NM(62), SITE(78760), t116635, uint32_t(2)); }); });
(void)({ const Value t116636 = c2_52267; ({ const Value t116637[] = {Value(0.66), Value(0.4), Value(0.64), Value(0.2)}; invoke(t116636, NM(157), SITE(78761), t116637, uint32_t(4)); }); });
(void)({ const Value t116638 = c2_52267; invoke(t116638, NM(150), SITE(78762), nullptr, uint32_t(0)); });
(void)({ const Value t116639 = c2_52267; invoke(t116639, NM(61), SITE(78763), nullptr, uint32_t(0)); });
return undefined;
}
// function 48160
Value w8384(const Call& c) { (void)c;   const Value b_52842 = c.fn->held_()[0]; const Value a2_52841 = c.fn->held_()[1];  Value q3_52851 = c[0]; 
return Value((((equal(get(q3_52851, NM(9), SITE(80013)), TX(212)) || equal(get(q3_52851, NM(9), SITE(80014)), TX(211))) && less(b_52842, get(q3_52851, NM(283), SITE(80015)), 1)) && less(a2_52841, get(q3_52851, NM(85), SITE(80016)), 0)));
}
// function 50036
Value w8517(const Call& c) { (void)c;   Box* l_53941 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value g_53943 = c[0]; Value z_53944 = c[1]; 
return ({ const Value t120102 = get(get(l_53941->v, NM(686), SITE(81402)), NM(1304), SITE(81403)); ({ const Value t120103[] = {g_53943, z_53944}; invoke(t120102, NM(1395), SITE(81404), t120103, uint32_t(2)); }); });
}
// sheetOf 54428
Value w8556(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_54099 = c[0]; Value h4_54100 = c[1]; 
Value m3_54101 = ({ const Value t120418 = self; Value t120417 = get(t120418, NM(2290), SITE(81642)); if (!truthy(t120417)) { t120417 = construct(global(NM(511), SITE(81644)), nullptr, uint32_t(0)); set(t120418, NM(2290), t120417, SITE(81643)); } t120417; }); Value k_54102 = add(Value((num(w_54099) * 10000.0)), h4_54100);
Value c2_54103 = ({ const Value t120419 = m3_54101; ({ const Value t120420[] = {k_54102}; invoke(t120419, NM(325), SITE(81645), t120420, uint32_t(1)); }); });
if (!truthy(c2_54103)) {
(void)({ const Value t120421 = m3_54101; ({ const Value t120422[] = {k_54102, (c2_54103 = ({ const Value t120423[] = {w_54099, h4_54100}; call(G.sheet_1474, undefined, t120423, uint32_t(2)); }))}; invoke(t120421, NM(328), SITE(81646), t120422, uint32_t(2)); }); });
}
return c2_54103;
}
// function 54585
Value w8565(const Call& c) { (void)c; Value self = c.self;    Value a2_54145 = c[0]; Value b_54146 = c[1]; 
Value out7_54147 = Value(array());
(void)({ const Value t120506 = self; ({ const Value t120507[] = {Value((num(add(a2_54145, b_54146)) / 2.0)), Value(function(w8566, "", 1, {a2_54145, b_54146, out7_54147}, 2)), Value(1100.0), Value(4.0)}; invoke(t120506, NM(2757), SITE(81732), t120507, uint32_t(4)); }); });
return out7_54147;
}
// function 55118
Value w8607(const Call& c) { (void)c;   const double a2_54351 = num(c.fn->held_()[0]);  Value t_54355 = c[0]; 
return Value(less(get(t_54355, NM(85), SITE(82179)), Value(a2_54351), 1));
}
// wheels2 55266
Value f8640(double h4_54521, Value L2_54515, double near11_54523, Value m3_54520, Value U2_54518, Value V3_54519) { Globals& G = *now_; 
for (Walk t121295(listed({Value(((-h4_54521) * 0.64)), Value((h4_54521 * 0.64))})); t121295.next();) { Value u_54564 = t121295.now();
(void)({ double t121296 = (num(u_54564) - 1.5); Value t121297 = add(u_54564, Value(1.5)); f8638(t121296, t121297, 0.0, 1.0, 1.05, G.DARK5_1505, MISSING, MISSING, L2_54515, near11_54523, m3_54520, U2_54518, V3_54519); });
}
(void)f8638(((-h4_54521) * 0.9), Value((h4_54521 * 0.9)), 0.55, 1.0, 1.2, f8636(G.DARK5_1505, 0.8), MISSING, MISSING, L2_54515, near11_54523, m3_54520, U2_54518, V3_54519);
return undefined;
}
// curve 55840
Value w8677(const Call& c) { (void)c;   const Value c2_54742 = c.fn->held_()[0]; const Value X_54743 = c.fn->held_()[1]; const Value Y_54744 = c.fn->held_()[2]; const Value ink_54740 = c.fn->held_()[3]; const Value x_54737 = c.fn->held_()[4]; const Value m3_54739 = c.fn->held_()[5]; const Value dir_54741 = c.fn->held_()[6]; const Value y_54738 = c.fn->held_()[7];  Value l_54757 = c[0]; Value f3_54758 = c[1]; Value t121487 = c[2]; if (t121487.undef()) t121487 = Value(true); Value s2_54759 = t121487; 
(void)({ const Value t121488 = c2_54742; invoke(t121488, NM(148), SITE(82496), nullptr, uint32_t(0)); });
(void)({ const Value t121489 = c2_54742; ({ const Value t121490[] = {f8673(element(element(l_54757, 0.0), 0.0), x_54737, m3_54739, dir_54741), Value(f8674(element(element(l_54757, 0.0), 1.0), y_54738, m3_54739))}; invoke(t121489, NM(149), SITE(82497), t121490, uint32_t(2)); }); });
{ double i_54760 = 1.0;
for (; ({ double t121492 = i_54760; less(Value(t121492), lengthOf(l_54757, SITE(82498)), 0); }); (i_54760 = (i_54760 + 1.0))) {
{
Value q2_54761 = element(l_54757, i_54760);
if (less(lengthOf(q2_54761, SITE(82499)), Value(2.0), 1)) { (void)({ const Value t121493 = c2_54742; ({ const Value t121494[] = {f8673(element(q2_54761, 0.0), x_54737, m3_54739, dir_54741), Value(f8674(element(q2_54761, 1.0), y_54738, m3_54739)), f8673(element(q2_54761, 2.0), x_54737, m3_54739, dir_54741), Value(f8674(element(q2_54761, 3.0), y_54738, m3_54739))}; invoke(t121493, NM(157), SITE(82500), t121494, uint32_t(4)); }); });
 } else { (void)({ const Value t121495 = c2_54742; ({ const Value t121496[] = {f8673(element(q2_54761, 0.0), x_54737, m3_54739, dir_54741), Value(f8674(element(q2_54761, 1.0), y_54738, m3_54739))}; invoke(t121495, NM(62), SITE(82501), t121496, uint32_t(2)); }); });
 }
}
} }
if (truthy(f3_54758)) {
{
(void)({ const Value t121497 = c2_54742; invoke(t121497, NM(158), SITE(82502), nullptr, uint32_t(0)); });
(void)({ const Value t121498 = f3_54758; set(c2_54742, NM(49), t121498, SITE(82503)); t121498; });
(void)({ const Value t121499 = c2_54742; invoke(t121499, NM(74), SITE(82504), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_54759)) {
{
(void)({ const Value t121500 = (equal(s2_54759, Value(true)) ? ink_54740 : s2_54759); set(c2_54742, NM(146), t121500, SITE(82505)); t121500; });
(void)({ const Value t121501 = c2_54742; invoke(t121501, NM(150), SITE(82506), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 55922
Value w8687(const Call& c) { (void)c;   const Value a2_54814 = c.fn->held_()[0]; const Value b_54815 = c.fn->held_()[1];  Value i_54817 = c[0]; 
return Value((num(({ Value t121612 = element(a2_54814, i_54817); add(t121612, element(b_54815, i_54817)); })) / 2.0));
}
// stick 55935
Value w8692(const Call& c) { (void)c;     Value x02_54828 = c[0]; Value y02_54829 = c[1]; Value x12_54830 = c[2]; Value y12_54831 = c[3]; Value w0_54832 = c[4]; Value t121629 = c[5]; if (t121629.undef()) t121629 = w0_54832; Value w1_54833 = t121629; 
double d_54834 = ({ const double t121631 = ({ double t121630 = (num(x12_54830) - num(x02_54828)); Jhypot(t121630, (num(y12_54831) - num(y02_54829))); }); truthy(t121631) ? t121631 : 1.0; }); double a2_54835 = ((-(num(y12_54831) - num(y02_54829))) / d_54834); double b_54836 = ((num(x12_54830) - num(x02_54828)) / d_54834);
return listed({listed({add(x02_54828, Value((a2_54835 * num(w0_54832)))), add(y02_54829, Value((b_54836 * num(w0_54832))))}), listed({add(x12_54830, Value((a2_54835 * num(w1_54833)))), add(y12_54831, Value((b_54836 * num(w1_54833))))}), listed({Value((num(x12_54830) - (a2_54835 * num(w1_54833)))), Value((num(y12_54831) - (b_54836 * num(w1_54833))))}), listed({Value((num(x02_54828) - (a2_54835 * num(w0_54832)))), Value((num(y02_54829) - (b_54836 * num(w0_54832))))})});
}
// washing 57851
Value w8807(const Call& c) { Globals& G = *now_; (void)c;     Value K_55821 = c[0]; Value q2_55822 = c[1]; Value T4_55823 = c[2]; 
Value P14_55824 = ({ const Value t124408[] = {K_55821, get(T4_55823, NM(0), SITE(84350)), get(T4_55823, NM(33), SITE(84351)), get(T4_55823, NM(361), SITE(84352)), get(T4_55823, NM(365), SITE(84353))}; call(G.pen3_1566, undefined, t124408, uint32_t(5)); });
(void)({ const double t124409 = 0.9; set(get(K_55821, NM(127), SITE(84354)), NM(147), Value(t124409), SITE(84355)); t124409; });
(void)({ const Value t124410[] = {K_55821, P14_55824, Value((-3.0)), Value((3.0 + (2.0 * num(({ const Value t124411 = T4_55823; ({ const Value t124412[] = {Value(1.0)}; invoke(t124411, NM(313), SITE(84356), t124412, uint32_t(1)); }); }))))), Value(1.9), get(q2_55822, NM(302), SITE(84357)), get(T4_55823, NM(74), SITE(84358))}; call(G.washing_1611, undefined, t124410, uint32_t(7)); });
if (less(({ const Value t124413 = T4_55823; ({ const Value t124414[] = {Value(2.0)}; invoke(t124413, NM(313), SITE(84359), t124414, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t124415 = K_55821; ({ const Value t124416[] = {Value((num(get(q2_55822, NM(283), SITE(84360))) - 3.8)), get(q2_55822, NM(298), SITE(84361)), ({ Obj* t124417 = object(3); copyInto(t124417, ({ const Value t124418 = K_55821; ({ const Value t124419[] = {get(q2_55822, NM(302), SITE(84362))}; invoke(t124418, NM(466), SITE(84363), t124419, uint32_t(1)); }); })); t124417->put(NM(94), TX(640)); t124417->put(NM(121), Value(1.0)); Value{t124417}; })}; invoke(t124415, NM(312), SITE(84364), t124416, uint32_t(3)); }); });
}
return undefined;
}
// higan 58446
Value w8847(const Call& c) { Globals& G = *now_; (void)c;     Value d_56056 = c[0]; 
return ({ const Value t125046[] = {d_56056, Value(260.0), Value(265.0), Value(276.0), Value(283.0)}; call(G.span3_1644, undefined, t125046, uint32_t(5)); });
}
// function 58606
Value w8881(const Call& c) { Globals& G = *now_; (void)c;   const Value x_56178 = c.fn->held_()[0]; const Value W6_56187 = c.fn->held_()[1]; const Value R3_56189 = c.fn->held_()[2]; const Value y_56180 = c.fn->held_()[3]; const Value h4_56181 = c.fn->held_()[4];  Value u_56209 = c[0]; 
return listed({listed({Value((num(x_56178) - num(({ const Value t125330[] = {W6_56187, R3_56189, u_56209}; call(G.mix_25, undefined, t125330, uint32_t(3)); })))), add(y_56180, Value(((num(h4_56181) * num(u_56209)) * 0.96)))}), listed({add(x_56178, ({ const Value t125331[] = {W6_56187, R3_56189, u_56209}; call(G.mix_25, undefined, t125331, uint32_t(3)); })), add(y_56180, Value(((num(h4_56181) * num(u_56209)) * 0.96)))})});
}
// roofing 61404
Value w9079(const Call& c) { (void)c;     Value B8_57165 = c[0]; Value w_57166 = c[1]; Value y_57167 = c[2]; Value sd_57168 = c[3]; 

(void)({ const Value t126901 = B8_57165; ({ const Value t126902[] = {Value(((-num(w_57166)) * 0.3)), y_57167, Value((num(w_57166) * 0.22)), Value((2.4 + (2.0 * num(f9080(1.0, sd_57168))))), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t126901, NM(259), SITE(85907), t126902, uint32_t(5)); }); });
(void)({ const Value t126903 = B8_57165; ({ const Value t126904[] = {Value((num(w_57166) * 0.06)), y_57167, Value((num(w_57166) * 0.3)), Value(1.8), listed({Value(140.0), Value(142.0), Value(140.0)})}; invoke(t126903, NM(259), SITE(85908), t126904, uint32_t(5)); }); });
(void)({ const Value t126905 = B8_57165; ({ const Value t126906[] = {listed({listed({Value(({ double t126907 = (num(w_57166) * 0.2); (t126907 * (num(f9080(2.0, sd_57168)) - 0.5)); })), y_57167}), listed({Value(({ double t126908 = (num(w_57166) * 0.2); (t126908 * (num(f9080(2.0, sd_57168)) - 0.5)); })), ({ Value t126909 = add(y_57167, Value(7.0)); add(t126909, Value((9.0 * num(f9080(3.0, sd_57168))))); })})}), listed({Value(170.0), Value(178.0), Value(182.0)}), Value(0.4)}; invoke(t126905, NM(92), SITE(85909), t126906, uint32_t(3)); }); });
if (less(f9080(4.0, sd_57168), Value(0.5), 0)) {
{
(void)({ const Value t126910 = B8_57165; ({ const Value t126911[] = {Value(((-num(w_57166)) * 0.46)), y_57167, Value((num(w_57166) * 0.92)), Value(2.4), sd_57168}; invoke(t126910, NM(25), SITE(85910), t126911, uint32_t(5)); }); });
}
}
return undefined;
}
// function 61684
Value w9113(const Call& c) { Globals& G = *now_; (void)c;   const Value w_57381 = c.fn->held_()[0];  Value k_57383 = c[0]; Value i_57384 = c[1]; 
return listed({({ const Value t127312[] = {get(w_57381, NM(296), SITE(86065)), Value(7900.0), i_57384}; call(G.hash_28, undefined, t127312, uint32_t(3)); }), k_57383});
}
// measures 65100
Value w9324(const Call& c) { (void)c;     Value B8_58248 = c[0]; 
return made(SHAPE(1534), {({ const Value t129391[] = {Value(900.0), Value(900.0), Value(190.0), TX(1421), TX(1959), TX(238)}; call(B8_58248, undefined, t129391, uint32_t(6)); }), ({ const Value t129392[] = {Value(80.0), Value(16.0), Value(12.0), TX(1644), TX(1437), TX(1959)}; call(B8_58248, undefined, t129392, uint32_t(6)); }), ({ const Value t129393[] = {Value(184.0), Value(60.0), Value(62.0), TX(1644), TX(1421), TX(1959)}; call(B8_58248, undefined, t129393, uint32_t(6)); }), ({ const Value t129394[] = {Value(120.0), Value(10.0), Value(30.0), TX(6635), TX(2317)}; call(B8_58248, undefined, t129394, uint32_t(5)); }), ({ const Value t129395[] = {Value(96.0), Value(20.0), Value(26.0), TX(1959), TX(2317), TX(1630)}; call(B8_58248, undefined, t129395, uint32_t(6)); }), ({ const Value t129396[] = {Value(170.0), Value(50.0), Value(18.0), TX(2317), TX(1644), TX(1437)}; call(B8_58248, undefined, t129396, uint32_t(6)); }), ({ const Value t129397[] = {Value(200.0), Value(60.0), Value(90.0), TX(1368)}; call(B8_58248, undefined, t129397, uint32_t(4)); }), ({ const Value t129398[] = {Value(8.0), Value(2.0), Value(2.0), TX(923), TX(1959)}; call(B8_58248, undefined, t129398, uint32_t(5)); }), ({ const Value t129399[] = {Value(15.0), Value(1.0), Value(2.6), TX(923), TX(1437)}; call(B8_58248, undefined, t129399, uint32_t(5)); }), ({ const Value t129400[] = {Value(16.0), Value(2.0), Value(2.2), TX(1437), TX(923)}; call(B8_58248, undefined, t129400, uint32_t(5)); }), ({ const Value t129401[] = {Value(3.0), Value(1.4), Value(7.2), TX(2317), TX(1437)}; call(B8_58248, undefined, t129401, uint32_t(5)); }), ({ const Value t129402[] = {Value(5.0), Value(2.0), Value(1.6), TX(22), TX(923)}; call(B8_58248, undefined, t129402, uint32_t(5)); }), ({ const Value t129403[] = {Value(1.0), Value(1.0), Value(1.95), TX(923)}; call(B8_58248, undefined, t129403, uint32_t(4)); }), ({ const Value t129404[] = {Value(7.0), Value(2.0), Value(2.0), TX(1630), TX(1437)}; call(B8_58248, undefined, t129404, uint32_t(5)); })});
}
// W6 67511
Value f9515(Value f3_59218, Value v_59219, Value S03_59199) { 
return listed({Value((num(({ double t131854 = Jmod(num(S03_59199), 4000.0); add(Value(t131854), get(f3_59218, NM(283), SITE(88846))); })) - num(S03_59199))), v_59219});
}
Value w9515(const Call& c) { (void)c; const Value S03_59199 = c.fn->held_()[0]; return Value(f9515(c[0], c[1], S03_59199)); }
// function 67588
Value w9541(const Call& c) { (void)c;     Value f3_59323 = c[0]; 
return Value(((-num(get(f3_59323, NM(1482), SITE(88915)))) - 0.5));
}
// function 67632
Value w9559(const Call& c) { (void)c;   const double last3_59377 = num(c.fn->held_()[0]);  Value v_59382 = c[0]; 
return Value(less(v_59382, Value((last3_59377 - 30.0)), 0));
}
// function 67632
Value w9560(const Call& c) { (void)c;     Value i_59383 = c[0]; 
return Value((equal(get(i_59383, NM(9), SITE(88996)), TX(17)) || (equal(get(i_59383, NM(9), SITE(88997)), TX(18)) && ({ Value t132244 = get(i_59383, NM(296), SITE(88998)); !equal(t132244, ({ 0.0; undefined; })); }))));
}
// half 68945
Value w9779(const Call& c) { Globals& G = *now_; (void)c;     Value p_60507 = c[0]; Value a2_60508 = c[1]; Value b_60509 = c[2]; Value keep4_60510 = c[3]; 
Value out7_60511 = Value(array());
{ double i_60514 = 0.0; double j_60515 = (num(lengthOf(p_60507, SITE(90088))) - 1.0);
for (; ({ double t133660 = i_60514; less(Value(t133660), lengthOf(p_60507, SITE(90089)), 0); }); (void)(j_60515 = ({ const double t133658 = i_60514; i_60514 = (t133658 + 1.0); t133658; }))) {
{
double e_60516 = f9780(element(p_60507, j_60515), b_60509, a2_60508, keep4_60510); double f3_60517 = f9780(element(p_60507, i_60514), b_60509, a2_60508, keep4_60510);
if (!((e_60516 >= 0.0) == (f3_60517 >= 0.0))) {
{
double t_60518 = (e_60516 / (e_60516 - f3_60517));
(void)({ const Value t133661 = out7_60511; ({ const Value t133662[] = {listed({({ const Value t133663[] = {element(element(p_60507, j_60515), 0.0), element(element(p_60507, i_60514), 0.0), Value(t_60518)}; call(G.mix_25, undefined, t133663, uint32_t(3)); }), ({ const Value t133664[] = {element(element(p_60507, j_60515), 1.0), element(element(p_60507, i_60514), 1.0), Value(t_60518)}; call(G.mix_25, undefined, t133664, uint32_t(3)); })})}; invoke(t133661, NM(5), SITE(90090), t133662, uint32_t(1)); }); });
}
}
if ((f3_60517 >= 0.0)) {
(void)({ const Value t133665 = out7_60511; ({ const Value t133666[] = {element(p_60507, i_60514)}; invoke(t133665, NM(5), SITE(90091), t133666, uint32_t(1)); }); });
}
}
} }
return ((less(lengthOf(out7_60511, SITE(90092)), Value(2.0), 1) && less(({ const Value t133667[] = {({ const Value t133668[] = {out7_60511}; call(G.area4_2082, undefined, t133668, uint32_t(1)); })}; call(G.abs10_2081, undefined, t133667, uint32_t(1)); }), Value(0.001), 1)) ? out7_60511 : null);
}
// stalls 70600
Value w9846(const Call& c) { (void)c;     Value w_60732 = c[0]; Value X_60733 = c[1]; 
Value R3_60734 = ({ const Value t134203 = get(({ const Value t134201 = w_60732; ({ const Value t134202[] = {X_60733}; invoke(t134201, NM(289), SITE(90385), t134202, uint32_t(1)); }); }), NM(96), SITE(90386)); truthy(t134203) ? t134203 : Value(object()); });
return Value((equal(get(get(w_60732, NM(287), SITE(90391)), NM(1), SITE(90392)), TX(225)) ? (truthy(get(R3_60734, NM(1667), SITE(90387))) ? 5.6 : 0.0) : ((equal(get(get(w_60732, NM(287), SITE(90388)), NM(1), SITE(90389)), TX(226)) && !equal(get(R3_60734, NM(494), SITE(90390)), TX(16))) ? 7.3 : 0.0)));
}
// sheet 70784
Value w9871(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_60825 = c[0]; Value side7_60826 = c[1]; Value o_60827 = c[2]; Value X_60828 = c[3]; 
Value e_60829 = (less(side7_60826, Value(0.0), 0) ? get(p_60825, NM(1482), SITE(90606)) : get(p_60825, NM(1601), SITE(90607))); double d_60830 = (num(o_60827) - num(e_60829)); Value q2_60831 = (equal(X_60828, get(p_60825, NM(283), SITE(90608))) ? p_60825 : ({ Obj* t134442 = object(2); copyInto(t134442, p_60825); t134442->put(NM(283), X_60828); Value{t134442}; })); Value f3_60832 = Value(function(w9872, "f3", 1, {q2_60831, side7_60826, e_60829, p_60825, self}, 2));
double n3_60833 = (num(lengthOf(G.NEARD_2196, SITE(90609))) - 1.0);
if (((d_60830 < 30.0) || less(Value(d_60830), ({ Value t134443 = G.NEARD_2196; element(t134443, n3_60833); }), 3))) {
return ({ const Value t134444[] = {Value(d_60830)}; call(f3_60832, undefined, t134444, uint32_t(1)); });
}
while (less(({ Value t134445 = G.NEARD_2196; element(t134445, n3_60833); }), Value(d_60830), 1)) {
(n3_60833 = (n3_60833 - 1.0));
}
Value a2_60834 = ({ Value t134446 = G.NEARD_2196; element(t134446, n3_60833); }); Value b_60835 = ({ Value t134447 = G.NEARD_2196; element(t134447, (n3_60833 + 1.0)); }); double A3_60837 = f9873(a2_60834, p_60825, side7_60826, e_60829); double B8_60838 = f9873(b_60835, p_60825, side7_60826, e_60829);
return ({ const Value t134448[] = {({ const Value t134449[] = {a2_60834}; call(f3_60832, undefined, t134449, uint32_t(1)); }), ({ const Value t134450[] = {b_60835}; call(f3_60832, undefined, t134450, uint32_t(1)); }), (((B8_60838 - A3_60837) > 0.01) ? ({ const Value t134451[] = {Value(((f9873(Value(d_60830), p_60825, side7_60826, e_60829) - A3_60837) / (B8_60838 - A3_60837))), Value(0.0), Value(1.0)}; call(G.clamp_24, undefined, t134451, uint32_t(3)); }) : Value(0.0))}; call(G.mix_25, undefined, t134448, uint32_t(3)); });
}
// function 70991
Value w9918(const Call& c) { (void)c;   const Value p_61062 = c.fn->held_()[0];  Value q2_61068 = c[0]; 
return Value((({ Value t134905 = get(p_61062, NM(283), SITE(91072)); less(t134905, Value((num(get(q2_61068, NM(80), SITE(91073))) - 0.1)), 1); }) && ({ Value t134906 = get(p_61062, NM(283), SITE(91074)); less(t134906, add(get(q2_61068, NM(343), SITE(91075)), Value(0.1)), 0); })));
}
// function 71015
Value w9921(const Call& c) { (void)c;     Value i_61080 = c[0]; 
return Value(equal(get(i_61080, NM(9), SITE(91106)), TX(211)));
}
// function 71418
Value w9995(const Call& c) { (void)c;      
return Value(0.0);
}
// function 74547
Value w10312(const Call& c) { Globals& G = *now_; (void)c;     Value e_63501 = c[0]; 
return ({ const Value t140347 = ({ const Value t140346[] = {e_63501}; call(G.open4_2324, undefined, t140346, uint32_t(1)); }); !truthy(t140347) ? t140347 : Value(less(get(get(e_63501, NM(309), SITE(95279)), NM(481), SITE(95280)), Value(1450.0), 1)); });
}
// function 74784
Value w10342(const Call& c) { Globals& G = *now_; (void)c;   const double t_63636 = num(c.fn->held_()[0]);  Value e_63639 = c[0]; 
double u_63640 = (t_63636 + ((num(e_63639) * G.TAU8_338) / 8.0));
return listed({listed({Value((3.0 - (std::cos(u_63640) * 0.75))), Value((1.5 - (std::sin(u_63640) * 0.75)))}), listed({Value((3.0 + (std::cos(u_63640) * 0.75))), Value((1.5 + (std::sin(u_63640) * 0.75)))})});
}
// summitcross 74929
Value w10358(const Call& c) { Globals& G = *now_; (void)c;     Value K_63723 = c[0]; Value q2_63724 = c[1]; Value T4_63725 = c[2]; 
Value P14_63726 = f228(K_63723, T4_63725, undefined);
(void)({ const Value t140806 = P14_63726; ({ const Value t140807[] = {listed({listed({Value((-1.6)), Value(0.0)}), listed({Value((-1.0)), Value(0.7)}), listed({Value(0.2), Value(0.95)}), listed({Value(1.1), Value(0.6)}), listed({Value(1.7), Value(0.0)})}), listed({Value(140.0), Value(138.0), Value(134.0)})}; invoke(t140806, NM(129), SITE(95547), t140807, uint32_t(2)); }); });
(void)({ const Value t140808 = P14_63726; ({ const Value t140809[] = {Value((-0.11)), Value(0.8), Value(0.22), Value(3.4), listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t140808, NM(259), SITE(95548), t140809, uint32_t(5)); }); });
(void)({ const Value t140810 = P14_63726; ({ const Value t140811[] = {Value((-0.95)), Value(3.0), Value(1.9), Value(0.2), listed({Value(112.0), Value(84.0), Value(60.0)})}; invoke(t140810, NM(259), SITE(95549), t140811, uint32_t(5)); }); });
(void)({ const Value t140812 = P14_63726; ({ const Value t140813[] = {Value((-0.2)), Value(1.5), Value(0.4), Value(0.3), listed({Value(150.0), Value(154.0), Value(158.0)})}; invoke(t140812, NM(259), SITE(95550), t140813, uint32_t(5)); }); });
if (truthy(({ const Value t140814[] = {K_63723}; call(G.out3_2338, undefined, t140814, uint32_t(1)); }))) {
{
(void)({ const Value t140815[] = {K_63723, q2_63724, Value((-2.3)), made(SHAPE(1164), {TX(877), TX(2080), Value(1.0), TX(228)})}; call(G.one3_2341, undefined, t140815, uint32_t(4)); });
(void)({ const Value t140816[] = {K_63723, q2_63724, Value(2.6), made(SHAPE(1634), {Value((-1.0)), TX(970), TX(228)}), Value(1.0)}; call(G.one3_2341, undefined, t140816, uint32_t(5)); });
}
}
return undefined;
}
// snow 75090
Value w10380(const Call& c) { (void)c;     Value d_63827 = c[0]; 
return Value((1850.0 + (1400.0 * std::cos(((((num(d_63827) - 212.0) / 365.0) * 2.0) * M_PI)))));
}
// function 77231
Value w10561(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_64786 = c.fn->held_()[0]; const Value b_64787 = c.fn->held_()[1];  Value doy_64788 = c[0]; 
double on13_64789 = ({ Value t143837 = ({ const Value t143835[] = {doy_64788, Value(254.0), Value(272.0)}; call(G.ease_27, undefined, t143835, uint32_t(3)); }); (num(t143837) * (1.0 - num(({ const Value t143836[] = {doy_64788, Value(292.0), Value(308.0)}; call(G.ease_27, undefined, t143836, uint32_t(3)); })))); }); Value off3_64790 = ({ Value t143840 = ({ const Value t143838[] = {doy_64788, Value(292.0), Value(308.0)}; call(G.ease_27, undefined, t143838, uint32_t(3)); }); add(t143840, Value((1.0 - num(({ const Value t143839[] = {doy_64788, Value(120.0), Value(150.0)}; call(G.ease_27, undefined, t143839, uint32_t(3)); }))))); }); Value dry6_64791 = ({ const Value t143841 = a2_64786; ({ const Value t143842[] = {Value(function(w10562, "", 2, {}, 2))}; invoke(t143841, NM(41), SITE(97473), t143842, uint32_t(1)); }); });
return ({ const Value t143843 = a2_64786; ({ const Value t143844[] = {Value(function(w10563, "", 2, {dry6_64791, off3_64790, b_64787, Value(on13_64789)}, 2))}; invoke(t143843, NM(41), SITE(97474), t143844, uint32_t(1)); }); });
}
// species 78401
Value w10653(const Call& c) { (void)c;     Value r_65111 = c[0]; 
return (less(r_65111, Value(0.74), 0) ? listed({TX(7190), Value(17.0), Value(34.0)}) : (less(r_65111, Value(0.86), 0) ? listed({TX(246), Value(12.0), Value(24.0)}) : listed({TX(251), Value(0.8), Value(3.6)})));
}
// function 79219
Value w10708(const Call& c) { (void)c;     Value p_65356 = c[0]; Value q2_65357 = c[1]; 
return Value(({ Value t144733 = element(q2_65357, 1.0); (num(t144733) - num(element(p_65356, 1.0))); }));
}
// h0 79473
double f10732(double k_65524, double on13_65519, Value t_65518) { 
return (on13_65519 * (7.0 + ({ double t145229 = (12.0 * (0.5 + (0.5 * std::sin(((num(t_65518) * 0.8) + (k_65524 * 0.42)))))); (t145229 * (0.5 + (0.5 * std::sin(((num(t_65518) * 0.27) + (k_65524 * 0.13)))))); })));
}
// oldsawmill 79897
Value w10767(const Call& c) { Globals& G = *now_; (void)c;     Value K_65744 = c[0]; Value i_65745 = c[1]; Value T4_65746 = c[2]; 
Value P14_65747 = ({ const Value t145934[] = {K_65744, T4_65746, made(SHAPE(173), {Value((less(({ const Value t145935 = T4_65746; ({ const Value t145936[] = {Value(1.0)}; invoke(t145935, NM(313), SITE(98714), t145936, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2511, undefined, t145934, uint32_t(3)); });
(void)({ const Value t145937 = P14_65747; ({ const Value t145938[] = {listed({listed({Value((-16.0)), Value((-1.0))}), listed({Value((-14.6)), Value(8.0)}), listed({Value((-11.0)), Value(13.0)}), listed({Value((-10.0)), Value(14.6)}), listed({Value((-6.0)), Value(14.6)}), listed({Value((-5.0)), Value(13.0)}), listed({Value((-1.4)), Value(8.0)}), listed({Value(0.0), Value((-1.0))})}), listed({Value(150.0), Value(92.0), Value(66.0)})}; invoke(t145937, NM(129), SITE(98715), t145938, uint32_t(2)); }); });
(void)({ const Value t145939 = P14_65747; ({ const Value t145940[] = {listed({listed({Value((-7.0)), Value(14.6)}), listed({Value((-6.0)), Value(14.6)}), listed({Value((-5.0)), Value(13.0)}), listed({Value((-1.4)), Value(8.0)}), listed({Value(0.0), Value((-1.0))}), listed({Value((-6.0)), Value((-1.0))})}), Value(0.2)}; invoke(t145939, NM(376), SITE(98716), t145940, uint32_t(2)); }); });
(void)({ const Value t145941 = P14_65747; ({ const Value t145942[] = {listed({listed({listed({Value((-15.4)), Value(3.0)}), listed({Value((-0.6)), Value(3.0)})}), listed({listed({Value((-14.6)), Value(8.0)}), listed({Value((-1.4)), Value(8.0)})}), listed({listed({Value((-11.0)), Value(13.0)}), listed({Value((-5.0)), Value(13.0)})})}), listed({Value(112.0), Value(68.0), Value(50.0)}), Value(0.9)}; invoke(t145941, NM(372), SITE(98717), t145942, uint32_t(3)); }); });
(void)({ const Value t145943 = P14_65747; ({ const Value t145944[] = {Value(5.0), Value((-1.0)), Value(22.0), Value(5.0), listed({Value(148.0), Value(124.0), Value(100.0)})}; invoke(t145943, NM(259), SITE(98718), t145944, uint32_t(5)); }); });
(void)({ const Value t145945 = P14_65747; ({ const Value t145946[] = {listed({listed({Value(4.0), Value(3.8)}), listed({Value(4.0), Value(4.4)}), listed({Value(16.0), Value(8.4)}), listed({Value(28.0), Value(4.4)}), listed({Value(28.0), Value(3.8)}), listed({Value(16.0), Value(7.6)})}), listed({Value(150.0), Value(104.0), Value(82.0)})}; invoke(t145945, NM(129), SITE(98719), t145946, uint32_t(2)); }); });
(void)({ const Value t145947 = P14_65747; ({ const Value t145948[] = {Value(9.0), Value(0.0), Value(6.0), Value(3.4), listed({Value(56.0), Value(48.0), Value(44.0)})}; invoke(t145947, NM(259), SITE(98720), t145948, uint32_t(5)); }); });
(void)({ const Value t145949 = P14_65747; ({ const Value t145950[] = {listed({listed({listed({Value(16.0), Value(0.0)}), listed({Value(16.0), Value(6.0)})}), listed({listed({Value(21.0), Value(0.0)}), listed({Value(21.0), Value(5.0)})})}), listed({Value(120.0), Value(98.0), Value(78.0)}), Value(1.2)}; invoke(t145949, NM(372), SITE(98721), t145950, uint32_t(3)); }); });
{ double e_65748 = 0.0;
for (; (e_65748 < 9.0); (e_65748 = (e_65748 + 1.0))) {
(void)({ const Value t145952 = P14_65747; ({ const Value t145953[] = {Value(({ double t145954 = ((-28.0) + (Jmod(e_65748, 5.0) * 1.5)); (t145954 + ((e_65748 > 4.0) ? 0.75 : 0.0)); })), Value((0.6 + ((e_65748 > 4.0) ? 1.25 : 0.0))), Value(0.72), listed({Value(166.0), Value(150.0), Value(130.0)})}; invoke(t145952, NM(130), SITE(98722), t145953, uint32_t(4)); }); });
} }
return undefined;
}
// function 80397
Value w10815(const Call& c) { (void)c;   const double a2_66067 = num(c.fn->held_()[0]); const Value h4_66069 = c.fn->held_()[1]; const double w_66068 = num(c.fn->held_()[2]);  Value __66070 = c[0]; Value k_66071 = c[1]; 
return listed({listed({Value(a2_66067), Value(((num(k_66071) * num(h4_66069)) / 6.0))}), listed({Value((a2_66067 + w_66068)), Value(((num(k_66071) * num(h4_66069)) / 6.0))})});
}
// cattletrail 81663
Value w10967(const Call& c) { Globals& G = *now_; (void)c;     Value K_66892 = c[0]; Value q2_66893 = c[1]; Value T4_66894 = c[2]; 
Value g_66895 = ({ const Value t148836[] = {K_66892, Value(90.0), Value(1.1), Value((num(({ const Value t148837 = T4_66894; ({ const Value t148838[] = {Value(1.0)}; invoke(t148837, NM(313), SITE(100501), t148838, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_347, undefined, t148836, uint32_t(4)); }); Value d_66896 = ({ const Value t148839 = get(g_66895, NM(121), SITE(100502)); truthy(t148839) ? t148839 : Value(1.0); });
{ double e_66897 = 0.0;
for (; (e_66897 < 11.0); (e_66897 = (e_66897 + 1.0))) {
(void)({ const Value t148841 = K_66892; ({ const Value t148842[] = {(less(({ const Value t148843[] = {get(q2_66893, NM(302), SITE(100503)), Value(e_66897), Value(4.0)}; call(G.hash_28, undefined, t148843, uint32_t(3)); }), Value(0.2), 0) ? TX(1708) : TX(465)), Value(({ Value t148847 = ({ Value t148844 = get(q2_66893, NM(283), SITE(100504)); add(t148844, get(g_66895, NM(0), SITE(100505))); }); (num(t148847) - (num(d_66896) * num(({ double t148846 = (e_66897 * 2.5); add(Value(t148846), ({ const Value t148845[] = {get(q2_66893, NM(302), SITE(100506)), Value(e_66897)}; call(G.hash_28, undefined, t148845, uint32_t(2)); })); })))); })), ({ Value t148849 = get(q2_66893, NM(298), SITE(100507)); add(t148849, Value((2.2 * num(({ const Value t148848[] = {get(q2_66893, NM(302), SITE(100508)), Value(e_66897), Value(2.0)}; call(G.hash_28, undefined, t148848, uint32_t(3)); }))))); }), made(SHAPE(1726), {d_66896, Value(({ double t148850 = (num(get(K_66892, NM(90), SITE(100509))) * 2.6); (t148850 + (e_66897 * 1.3)); })), ({ Value t148851 = listed({TX(990), TX(7250), TX(964), TX(7294)}); element(t148851, Jmod(e_66897, 4.0)); }), ((Jmod(e_66897, 4.0) == 1.0) ? TX(6917) : ({ 0.0; undefined; })), ({ Value t148852 = get(K_66892, NM(90), SITE(100510)); add(t148852, Value(e_66897)); })})}; invoke(t148841, NM(923), SITE(100511), t148842, uint32_t(4)); }); });
} }
(void)f3371(K_66892, q2_66893, ({ Value t148853 = get(g_66895, NM(0), SITE(100512)); (num(t148853) - (num(d_66896) * 30.6)); }), d_66896, 1.1, T4_66894, MISSING);
(void)({ const Value t148854 = K_66892; ({ const Value t148855[] = {TX(527), Value(({ Value t148857 = ({ Value t148856 = get(q2_66893, NM(283), SITE(100513)); add(t148856, get(g_66895, NM(0), SITE(100514))); }); (num(t148857) - (num(d_66896) * 28.0)); })), get(q2_66893, NM(298), SITE(100515)), made(SHAPE(1465), {d_66896, Value((num(get(K_66892, NM(90), SITE(100516))) * 6.0)), TX(1870)})}; invoke(t148854, NM(923), SITE(100517), t148855, uint32_t(4)); }); });
return undefined;
}
// gasruin 81682
Value w10970(const Call& c) { (void)c;     Value K_66907 = c[0]; Value q2_66908 = c[1]; Value T4_66909 = c[2]; 
Value P14_66910 = f228(K_66907, T4_66909, made(SHAPE(173), {Value((less(({ const Value t148883 = T4_66909; ({ const Value t148884[] = {Value(1.0)}; invoke(t148883, NM(313), SITE(100536), t148884, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_66911 = listed({Value(204.0), Value(184.0), Value(154.0)});
(void)({ const Value t148885 = P14_66910; ({ const Value t148886[] = {listed({listed({Value((-7.0)), Value(0.0)}), listed({Value((-7.0)), Value(3.4)}), listed({Value((-4.6)), Value(3.6)}), listed({Value((-3.2)), Value(2.6)}), listed({Value((-0.6)), Value(3.0)}), listed({Value(0.4), Value(1.4)}), listed({Value(0.8), Value(0.0)})}), w_66911}; invoke(t148885, NM(129), SITE(100537), t148886, uint32_t(2)); }); });
(void)({ const Value t148887 = P14_66910; ({ const Value t148888[] = {listed({listed({Value((-5.8)), Value(0.0)}), listed({Value((-5.8)), Value(2.2)}), listed({Value((-4.6)), Value(2.2)}), listed({Value((-4.6)), Value(0.0)})}), ({ const Value t148889 = K_66907; ({ const Value t148890[] = {({ const Value t148891 = get(K_66907, NM(97), SITE(100538)); ({ const Value t148892[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t148891, NM(393), SITE(100539), t148892, uint32_t(1)); }); })}; invoke(t148889, NM(359), SITE(100540), t148890, uint32_t(1)); }); })}; invoke(t148887, NM(129), SITE(100541), t148888, uint32_t(2)); }); });
(void)({ const Value t148893 = P14_66910; ({ const Value t148894[] = {listed({listed({Value((-3.6)), Value(0.9)}), listed({Value((-3.6)), Value(2.0)}), listed({Value((-1.6)), Value(2.0)}), listed({Value((-1.6)), Value(0.9)})}), ({ const Value t148895 = K_66907; ({ const Value t148896[] = {({ const Value t148897 = get(K_66907, NM(97), SITE(100542)); ({ const Value t148898[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t148897, NM(393), SITE(100543), t148898, uint32_t(1)); }); })}; invoke(t148895, NM(359), SITE(100544), t148896, uint32_t(1)); }); })}; invoke(t148893, NM(129), SITE(100545), t148894, uint32_t(2)); }); });
(void)({ const Value t148899 = P14_66910; ({ const Value t148900[] = {TX(3825), Value((-5.2)), Value(2.6), Value(0.5), listed({Value(150.0), Value(70.0), Value(56.0)}), TX(34), Value(0.6)}; invoke(t148899, NM(60), SITE(100546), t148900, uint32_t(7)); }); });
(void)({ const Value t148901 = P14_66910; ({ const Value t148902[] = {Value(3.0), Value(0.0), Value(3.6), Value(0.2), listed({Value(170.0), Value(160.0), Value(146.0)})}; invoke(t148901, NM(259), SITE(100547), t148902, uint32_t(5)); }); });
(void)({ const Value t148903 = P14_66910; ({ const Value t148904[] = {listed({listed({Value(4.2), Value(0.2)}), listed({Value(4.2), Value(1.7)}), listed({Value(4.9), Value(1.75)}), listed({Value(4.9), Value(0.2)})}), listed({Value(160.0), Value(70.0), Value(54.0)})}; invoke(t148903, NM(129), SITE(100548), t148904, uint32_t(2)); }); });
(void)({ const Value t148905 = P14_66910; ({ const Value t148906[] = {listed({listed({listed({Value(7.4), Value(0.0)}), listed({Value(7.4), Value(5.0)})})}), get(P14_66910, NM(365), SITE(100549)), Value(1.6)}; invoke(t148905, NM(372), SITE(100550), t148906, uint32_t(3)); }); });
(void)({ const Value t148907 = P14_66910; ({ const Value t148908[] = {Value(7.4), Value(5.3), Value(0.8), listed({Value(176.0), Value(150.0), Value(120.0)})}; invoke(t148907, NM(130), SITE(100551), t148908, uint32_t(4)); }); });
{ double e_66912 = 0.0;
for (; (e_66912 < 5.0); (e_66912 = (e_66912 + 1.0))) {
(void)({ const Value t148910 = P14_66910; ({ const Value t148911[] = {listed({listed({Value((1.0 + (e_66912 * 0.5))), Value(0.0)}), listed({Value((1.2 + (e_66912 * 0.5))), Value(0.3)}), listed({Value((1.5 + (e_66912 * 0.5))), Value(0.0)})}), w_66911, Value(false)}; invoke(t148910, NM(129), SITE(100552), t148911, uint32_t(3)); }); });
} }
return undefined;
}
// function 82371
Value w11033(const Call& c) { Globals& G = *now_; (void)c;   const Value K_67335 = c.fn->held_()[0]; const Value i_67336 = c.fn->held_()[1];  const Value t150116 = listOf(c[0]); Value d_67346 = element(t150116, 0.0); Value o_67347 = element(t150116, 1.0); Value e_67348 = c[1]; 
if (equal(get(o_67347, NM(94), SITE(101279)), TX(877))) {
(void)({ const Value t150117[] = {K_67335, add(get(i_67336, NM(283), SITE(101280)), d_67346), Value((num(get(i_67336, NM(298), SITE(101281))) - 0.6)), get(o_67347, NM(121), SITE(101282)), e_67348}; call(G.chair_2531, undefined, t150117, uint32_t(5)); });
}
(void)({ const Value t150118 = K_67335; ({ const Value t150119[] = {add(get(i_67336, NM(283), SITE(101283)), d_67346), Value((num(get(i_67336, NM(298), SITE(101284))) - 0.6)), ({ Obj* t150120 = object(2); copyInto(t150120, ({ const Value t150121 = K_67335; ({ const Value t150122[] = {add(get(i_67336, NM(296), SITE(101285)), e_67348)}; invoke(t150121, NM(466), SITE(101286), t150122, uint32_t(1)); }); })); copyInto(t150120, o_67347); Value{t150120}; })}; invoke(t150118, NM(312), SITE(101287), t150119, uint32_t(3)); }); });
return undefined;
}
// plantain 83264
Value w11111(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t150504[] = {Value(5.0), G.banana2_2601}; call(G.set6_2586, undefined, t150504, uint32_t(2)); });
}
// window2 83277
Value w11123(const Call& c) { Globals& G = *now_; (void)c;     Value K_67674 = c[0]; Value P14_67675 = c[1]; Value x_67676 = c[2]; Value y_67677 = c[3]; Value w_67678 = c[4]; Value h4_67679 = c[5]; Value col_67680 = c[6]; Value s2_67681 = c[7]; Value lit6_67682 = c[8]; Value line8_67683 = c[9]; 
(void)({ const Value t150526 = P14_67675; ({ const Value t150527[] = {x_67676, y_67677, w_67678, h4_67679, col_67680, line8_67683}; invoke(t150526, NM(259), SITE(101420), t150527, uint32_t(6)); }); });
double a2_67684 = (less(lit6_67682, Value(0.0), 1) ? (num(lit6_67682) * num(({ const Value t150528 = get(K_67674, NM(97), SITE(101421)); ({ const Value t150529[] = {({ const Value t150530[] = {s2_67681, Value(773.0)}; call(G.hash_28, undefined, t150530, uint32_t(2)); }), ({ const Value t150531[] = {s2_67681, Value(774.0)}; call(G.hash_28, undefined, t150531, uint32_t(2)); })}; invoke(t150528, NM(395), SITE(101422), t150529, uint32_t(2)); }); }))) : 0.0);
if ((a2_67684 > 0.01)) {
(void)({ const Value t150532 = P14_67675; ({ const Value t150533[] = {x_67676, y_67677, w_67678, h4_67679, ({ const Value t150534 = K_67674; ({ const Value t150535[] = {G.WARM14_2619, Value((0.92 * a2_67684))}; invoke(t150534, NM(359), SITE(101423), t150535, uint32_t(2)); }); }), Value(false)}; invoke(t150532, NM(259), SITE(101424), t150533, uint32_t(6)); }); });
}
return undefined;
}
// people 83456
Value w11131(const Call& c) { Globals& G = *now_; (void)c;     Value c2_67719 = c[0]; Value a2_67720 = c[1]; Value b_67721 = c[2]; Value y_67722 = c[3]; 
double n3_67723 = Jmax(3.0, Jround(((num(b_67721) - num(a2_67720)) / 0.42)));
{ double i_67724 = 0.0;
for (; (i_67724 < n3_67723); (i_67724 = (i_67724 + 1.0))) {
{
Value x_67725 = ({ Value t150589 = add(a2_67720, Value(0.2)); add(t150589, Value((({ double t150588 = ((num(b_67721) - num(a2_67720)) - 0.4); (t150588 * i_67724); }) / (n3_67723 - 1.0)))); }); Value h4_67726 = ({ Value t150591 = add(y_67722, Value(0.42)); add(t150591, Value((0.09 * num(({ const Value t150590[] = {Value(i_67724), Value(77.0)}; call(G.hash_28, undefined, t150590, uint32_t(2)); }))))); });
(void)({ const Value t150592 = c2_67719; ({ const Value t150593[] = {Value((num(x_67725) - 0.17)), y_67722}; invoke(t150592, NM(149), SITE(101449), t150593, uint32_t(2)); }); });
(void)({ const Value t150594 = c2_67719; ({ const Value t150595[] = {Value((num(x_67725) - 0.16)), Value((num(h4_67726) - 0.06))}; invoke(t150594, NM(62), SITE(101450), t150595, uint32_t(2)); }); });
(void)({ const Value t150596 = c2_67719; ({ const Value t150597[] = {Value((num(x_67725) - 0.14)), h4_67726, x_67725, h4_67726}; invoke(t150596, NM(157), SITE(101451), t150597, uint32_t(4)); }); });
(void)({ const Value t150598 = c2_67719; ({ const Value t150599[] = {add(x_67725, Value(0.15)), h4_67726, add(x_67725, Value(0.17)), Value((num(h4_67726) - 0.06))}; invoke(t150598, NM(157), SITE(101452), t150599, uint32_t(4)); }); });
(void)({ const Value t150600 = c2_67719; ({ const Value t150601[] = {add(x_67725, Value(0.18)), y_67722}; invoke(t150600, NM(62), SITE(101453), t150601, uint32_t(2)); }); });
(void)({ const Value t150602 = c2_67719; invoke(t150602, NM(158), SITE(101454), nullptr, uint32_t(0)); });
(void)({ const Value t150603 = c2_67719; ({ const Value t150604[] = {add(x_67725, Value(0.11)), add(h4_67726, Value(0.14))}; invoke(t150603, NM(149), SITE(101455), t150604, uint32_t(2)); }); });
(void)({ const Value t150605 = c2_67719; ({ const Value t150606[] = {x_67725, add(h4_67726, Value(0.14)), Value(0.11), Value(0.0), Value(G.TAU48_2617)}; invoke(t150605, NM(162), SITE(101456), t150606, uint32_t(5)); }); });
}
} }
return Value(true);
}
// ostriches 83622
Value w11162(const Call& c) { Globals& G = *now_; (void)c;     Value K_67849 = c[0]; Value q2_67850 = c[1]; Value T4_67851 = c[2]; 
if ((less(({ const Value t150755 = T4_67851; ({ const Value t150756[] = {Value(2.0)}; invoke(t150755, NM(313), SITE(101538), t150756, uint32_t(1)); }); }), Value(0.5), 0) && less(get(get(K_67849, NM(97), SITE(101539)), NM(389), SITE(101540)), Value(0.3), 1))) {
{
const Value t150760 = listOf(({ Value t150758 = listed({TX(886), TX(7410), TX(7410)}); Value t150759 = ({ const Value t150757[] = {T4_67851, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2631, undefined, t150757, uint32_t(4)); }); f3423(K_67849, q2_67850, T4_67851, t150758, t150759, 4.0, 9.0, 190.0, made(SHAPE(181), {Value(1.0)})); })); Value X_67852 = element(t150760, 0.0); Value dir_67853 = element(t150760, 1.0);
if (less(get(get(K_67849, NM(309), SITE(101541)), NM(603), SITE(101542)), Value(0.2), 0)) {
(void)({ const Value t150761 = K_67849; ({ const Value t150762[] = {Value((num(X_67852) - (num(dir_67853) * 1.0))), Value(function(w11163, "", 1, {q2_67850, K_67849}, 2)), get(q2_67850, NM(298), SITE(101543)), dir_67853, Value(7.0), Value(9.0), Value(0.8), Value(0.35)}; invoke(t150761, NM(179), SITE(101544), t150762, uint32_t(8)); }); });
}
}
} else {
(void)({ Value t150764 = listed({TX(886), TX(7410)}); f3421(K_67849, q2_67850, T4_67851, t150764, ({ const Value t150763[] = {T4_67851, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_2631, undefined, t150763, uint32_t(4)); }), 14.0, undefined); });
}
return undefined;
}
// jackal 83675
Value w11172(const Call& c) { Globals& G = *now_; (void)c;     Value K_67900 = c[0]; Value q2_67901 = c[1]; Value T4_67902 = c[2]; 
(void)f3423(K_67900, q2_67901, T4_67902, TX(7412), ({ const Value t150863[] = {T4_67902, Value(1.0), Value(1.0), Value(2.0)}; call(G.some_2631, undefined, t150863, uint32_t(4)); }), 2.4, 1.3, 70.0, undefined);
return undefined;
}
// mat5 85288
Value f11329(Value q2_68780, Value K_68770, Value T4_68773) { 
return ({ const Value t153651 = K_68770; ({ const Value t153652[] = {({ const Value t153653 = T4_68773; ({ const Value t153654[] = {q2_68780}; invoke(t153653, NM(99), SITE(103464), t153654, uint32_t(1)); }); })}; invoke(t153651, NM(359), SITE(103465), t153652, uint32_t(1)); }); });
}
Value w11329(const Call& c) { (void)c; const Value K_68770 = c.fn->held_()[0]; const Value T4_68773 = c.fn->held_()[1]; return Value(f11329(c[0], K_68770, T4_68773)); }
// function 85402
Value w11344(const Call& c) { Globals& G = *now_; (void)c;   const Value w_68841 = c.fn->held_()[0]; const Value g_68840 = c.fn->held_()[1];  Value k_68854 = c[0]; Value j_68855 = c[1]; Value t_68856 = c[2]; 
(void)({ const Value t153823[] = {k_68854, j_68855, t_68856, w_68841}; call(G.bank4_2674, undefined, t153823, uint32_t(4)); });
(void)({ const Value t153824[] = {k_68854, j_68855, t_68856}; call(g_68840, undefined, t153824, uint32_t(3)); });
return undefined;
}
// function 85582
Value w11375(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_68929 = c.fn->held_()[0];   
{ double e_68932 = 0.0;
for (; (e_68932 < 6.0); (e_68932 = (e_68932 + 1.0))) {
(void)({ double t153986 = ((-1.4) + (e_68932 * 0.56)); Value t153987 = ((Jmod(e_68932, 3.0) == 2.0) ? G.ONION_2681 : ((e_68932 == 4.0) ? G.GREEN2_2683 : G.TOMATO_2680)); f3483(S37_68929, t153986, 0.68, 0.46, 0.32, t153987, 3.0, (e_68932 * 9.0)); });
} }
{ double e_68933 = 0.0;
for (; (e_68933 < 4.0); (e_68933 = (e_68933 + 1.0))) {
{
(void)({ double t153991 = ((-1.35) + (e_68933 * 0.72)); f3485(S37_68929, t153991, 0.0, 0.52, 0.36, ({ Value t153990 = G.PLASTIC_2672; element(t153990, Jmod(double(i32(num(({ double t153989 = e_68933; add(Value(t153989), get(S37_68929, NM(302), SITE(103676))); }))) & i32(7.0)), 6.0)); })); });
(void)({ double t153992 = ((-1.35) + (e_68933 * 0.72)); Value t153993 = (truthy(double(i32(e_68933) & i32(1.0))) ? G.TOMATO_2680 : listed({Value(232.0), Value(196.0), Value(92.0)})); f3483(S37_68929, t153992, 0.35, 0.46, 0.18, t153993, 3.0, ((e_68933 * 5.0) + 3.0)); });
}
} }
return undefined;
}
// plastic 85643
Value w11385(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68955 = c[0]; 
const Value t154065 = S37_68955; needObject(t154065); Value P14_68956 = get(t154065, NM(99), SITE(103716)); Value mat5_68957 = get(t154065, NM(366), SITE(103717)); Value r_68958 = get(t154065, NM(313), SITE(103718));
(void)({ const Value t154066 = S37_68955; ({ const Value t154067[] = {Value(function(w11386, "", 0, {r_68958, S37_68955, P14_68956, mat5_68957}, 2))}; invoke(t154066, NM(1012), SITE(103719), t154067, uint32_t(1)); }); });
(void)({ const Value t154068 = P14_68956; ({ const Value t154069[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(1.95)})}), listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.6), Value(2.05)})})}), get(S37_68955, NM(714), SITE(103720)), get(S37_68955, NM(790), SITE(103721))}; invoke(t154068, NM(372), SITE(103722), t154069, uint32_t(3)); }); });
(void)({ const Value t154070[] = {S37_68955, Value(0.2)}; call(G.seller_2687, undefined, t154070, uint32_t(2)); });
(void)({ const Value t154071[] = {S37_68955, listed({Value(1.2)})}; call(G.buyers_2688, undefined, t154071, uint32_t(2)); });
return undefined;
}
// function 85834
Value w11413(const Call& c) { (void)c;   const Value S37_69051 = c.fn->held_()[0];   
(void)f3483(S37_69051, (-1.2), 0.0, 1.6, 0.74, listed({Value(124.0), Value(142.0), Value(70.0)}), 5.0, MISSING);
(void)f3483(S37_69051, 1.1, 1.0, 1.5, 0.36, listed({Value(136.0), Value(150.0), Value(76.0)}), 4.0, 9.0);
(void)({ const Value t154388 = S37_69051; ({ const Value t154389[] = {Value(2.4), made(SHAPE(1789), {Value(0.1), TX(640), Value((-1.0))})}; invoke(t154388, NM(312), SITE(103912), t154389, uint32_t(2)); }); });
return undefined;
}
// louvre 86415
Value w11458(const Call& c) { Globals& G = *now_; (void)c;     Value K_69236 = c[0]; Value P14_69237 = c[1]; Value a2_69238 = c[2]; Value b_69239 = c[3]; Value w_69240 = c[4]; Value h4_69241 = c[5]; Value col_69242 = c[6]; Value k_69243 = c[7]; Value big3_69244 = c[8]; 
(void)({ const Value t154805 = P14_69237; ({ const Value t154806[] = {a2_69238, b_69239, w_69240, h4_69241, (less(k_69243, Value(0.5), 0) ? ({ const Value t154807[] = {K_69236, Value((num(k_69243) * 2.0))}; call(G.pane2_1565, undefined, t154807, uint32_t(2)); }) : col_69242)}; invoke(t154805, NM(259), SITE(104135), t154806, uint32_t(5)); }); });
if (less(k_69243, Value(0.5), 0)) {
{
(void)({ const Value t154808 = P14_69237; ({ const Value t154809[] = {Value((num(a2_69238) - (num(w_69240) * 0.42))), b_69239, Value((num(w_69240) * 0.42)), h4_69241, col_69242}; invoke(t154808, NM(259), SITE(104136), t154809, uint32_t(5)); }); });
(void)({ const Value t154810 = P14_69237; ({ const Value t154811[] = {add(a2_69238, w_69240), b_69239, Value((num(w_69240) * 0.42)), h4_69241, col_69242}; invoke(t154810, NM(259), SITE(104137), t154811, uint32_t(5)); }); });
}
}
if (truthy(big3_69244)) {
{
Value l_69245 = Value(array());
{ double e_69246 = 1.0;
for (; (e_69246 < 6.0); (e_69246 = (e_69246 + 1.0))) {
(void)({ const Value t154813 = l_69245; ({ const Value t154814[] = {listed({listed({add(a2_69238, Value((less(k_69243, Value(0.5), 0) ? ((-num(w_69240)) * 0.42) : 0.0))), add(b_69239, Value(((num(h4_69241) * e_69246) / 6.0)))}), listed({add(a2_69238, (less(k_69243, Value(0.5), 0) ? Value(0.0) : w_69240)), add(b_69239, Value(((num(h4_69241) * e_69246) / 6.0)))})})}; invoke(t154813, NM(5), SITE(104138), t154814, uint32_t(1)); }); });
} }
if (less(k_69243, Value(0.5), 0)) {
{ double e_69247 = 1.0;
for (; (e_69247 < 6.0); (e_69247 = (e_69247 + 1.0))) {
(void)({ const Value t154816 = l_69245; ({ const Value t154817[] = {listed({listed({add(a2_69238, w_69240), add(b_69239, Value(((num(h4_69241) * e_69247) / 6.0)))}), listed({add(a2_69238, Value((num(w_69240) * 1.42))), add(b_69239, Value(((num(h4_69241) * e_69247) / 6.0)))})})}; invoke(t154816, NM(5), SITE(104139), t154817, uint32_t(1)); }); });
} }
} else {
(void)({ const Value t154818 = l_69245; ({ const Value t154819[] = {listed({listed({add(a2_69238, Value((num(w_69240) / 2.0))), b_69239}), listed({add(a2_69238, Value((num(w_69240) / 2.0))), add(b_69239, h4_69241)})})}; invoke(t154818, NM(5), SITE(104140), t154819, uint32_t(1)); }); });
}
(void)({ const Value t154820 = P14_69237; ({ const Value t154821[] = {l_69245, ({ const Value t154822[] = {K_69236, Value(0.26)}; call(G.shade6_2705, undefined, t154822, uint32_t(2)); }), Value(0.6)}; invoke(t154820, NM(372), SITE(104141), t154821, uint32_t(3)); }); });
}
}
return undefined;
}
// teakhall 87224
Value w11501(const Call& c) { Globals& G = *now_; (void)c;     Value K_69601 = c[0]; Value i_69602 = c[1]; Value T4_69603 = c[2]; 
Value P14_69604 = ({ const Value t156017[] = {K_69601, T4_69603}; call(G.P0_2704, undefined, t156017, uint32_t(2)); }); const Value t156018 = T4_69603; needObject(t156018); Value r_69605 = get(t156018, NM(313), SITE(104844)); Value wood4_69606 = ({ const Value t156019 = T4_69603; ({ const Value t156020[] = {listed({Value(112.0), Value(78.0), Value(56.0)})}; invoke(t156019, NM(366), SITE(104845), t156020, uint32_t(1)); }); }); Value dark4_69607 = ({ const Value t156021 = T4_69603; ({ const Value t156022[] = {listed({Value(78.0), Value(58.0), Value(48.0)})}; invoke(t156021, NM(366), SITE(104846), t156022, uint32_t(1)); }); }); Value roof4_69608 = ({ const Value t156023 = T4_69603; ({ const Value t156024[] = {({ Value t156026 = listed({listed({Value(118.0), Value(92.0), Value(76.0)}), listed({Value(146.0), Value(88.0), Value(66.0)})}); element(t156026, double(i32((num(({ const Value t156025[] = {Value(1.0)}; call(r_69605, undefined, t156025, uint32_t(1)); })) * 2.0)) | i32(0.0))); })}; invoke(t156023, NM(366), SITE(104847), t156024, uint32_t(1)); }); }); Value gold_69609 = ({ const Value t156027 = T4_69603; ({ const Value t156028[] = {listed({Value(206.0), Value(162.0), Value(82.0)})}; invoke(t156027, NM(366), SITE(104848), t156028, uint32_t(1)); }); });
(void)({ const Value t156029 = P14_69604; ({ const Value t156030[] = {({ const Value t156031 = global(NM(319), SITE(104849)); ({ const Value t156032[] = {made(SHAPE(14), {Value(14.0)}), Value(function(w11502, "", 2, {}, 2))}; invoke(t156031, NM(320), SITE(104850), t156032, uint32_t(2)); }); }), dark4_69607, Value(Jmax(1.2, (0.4 * num(get(T4_69603, NM(361), SITE(104851))))))}; invoke(t156029, NM(372), SITE(104852), t156030, uint32_t(3)); }); });
(void)({ const Value t156033 = P14_69604; ({ const Value t156034[] = {Value((-20.4)), Value(2.5), Value(40.8), Value(0.5), wood4_69606}; invoke(t156033, NM(259), SITE(104853), t156034, uint32_t(5)); }); });
(void)({ const Value t156035 = P14_69604; ({ const Value t156036[] = {({ Arr* t156037 = array(2); t156037->push(listed({listed({Value((-20.0)), Value(4.0)}), listed({Value(20.0), Value(4.0)})})); spread(t156037, ({ const Value t156038 = global(NM(319), SITE(104854)); ({ const Value t156039[] = {made(SHAPE(14), {Value(27.0)}), Value(function(w11503, "", 2, {}, 2))}; invoke(t156038, NM(320), SITE(104855), t156039, uint32_t(2)); }); })); Value{t156037}; }), wood4_69606, Value(1.0)}; invoke(t156035, NM(372), SITE(104856), t156036, uint32_t(3)); }); });
(void)({ const Value t156040 = P14_69604; ({ const Value t156041[] = {Value((-16.0)), Value(3.0), Value(32.0), Value(4.0), wood4_69606}; invoke(t156040, NM(259), SITE(104857), t156041, uint32_t(5)); }); });
{ double e_69617 = 0.0;
for (; (e_69617 < 7.0); (e_69617 = (e_69617 + 1.0))) {
{
(void)({ const Value t156043 = P14_69604; ({ const Value t156044[] = {Value(((-14.4) + (e_69617 * 4.4))), Value(3.0), Value(1.7), Value(2.9), ((e_69617 == 3.0) ? ({ const Value t156045[] = {K_69601, Value(0.1), G.KEROSENE_1603}; call(G.pane2_1565, undefined, t156045, uint32_t(3)); }) : dark4_69607)}; invoke(t156043, NM(259), SITE(104858), t156044, uint32_t(5)); }); });
(void)({ const Value t156046 = P14_69604; ({ const Value t156047[] = {listed({listed({Value(((-14.8) + (e_69617 * 4.4))), Value(5.9)}), listed({Value(((-13.5) + (e_69617 * 4.4))), Value(7.4)}), listed({Value(((-12.3) + (e_69617 * 4.4))), Value(5.9)})}), gold_69609, Value(false)}; invoke(t156046, NM(129), SITE(104859), t156047, uint32_t(3)); }); });
}
} }

(void)f11504(0.0, 19.0, 6.8, 2.6, P14_69604, roof4_69608, gold_69609, T4_69603);
(void)({ const Value t156048 = P14_69604; ({ const Value t156049[] = {Value((-9.6)), Value(9.4), Value(19.2), Value(1.4), wood4_69606}; invoke(t156048, NM(259), SITE(104860), t156049, uint32_t(5)); }); });
(void)f11504(0.0, 12.0, 10.6, 2.2, P14_69604, roof4_69608, gold_69609, T4_69603);
double y_69611 = 12.8; double w_69612 = 5.0;
{ double e_69625 = 0.0;
for (; (e_69625 < 4.0); (e_69625 = (e_69625 + 1.0))) {
{
(void)({ const Value t156051 = P14_69604; ({ const Value t156052[] = {Value(((-w_69612) * 0.7)), Value(y_69611), Value((w_69612 * 1.4)), Value(1.0), wood4_69606}; invoke(t156051, NM(259), SITE(104861), t156052, uint32_t(5)); }); });
(void)({ double t156053 = w_69612; f11504(0.0, t156053, (y_69611 + 0.9), 1.6, P14_69604, roof4_69608, gold_69609, T4_69603); });
(void)(y_69611 = (y_69611 + 2.4));
(void)(w_69612 = (w_69612 * 0.74));
}
} }
(void)({ const Value t156054 = P14_69604; ({ const Value t156055[] = {listed({listed({listed({Value(0.0), Value(y_69611)}), listed({Value(0.0), Value((y_69611 + 3.0))})})}), gold_69609, Value(Jmax(1.2, (0.24 * num(get(T4_69603, NM(361), SITE(104862))))))}; invoke(t156054, NM(372), SITE(104863), t156055, uint32_t(3)); }); });
(void)({ const Value t156056 = P14_69604; ({ const Value t156057[] = {listed({listed({Value((-24.2)), Value(0.0)}), listed({Value((-20.4)), Value(2.9)}), listed({Value((-19.6)), Value(2.9)}), listed({Value((-19.6)), Value(0.0)})}), ({ const Value t156058 = T4_69603; ({ const Value t156059[] = {listed({Value(198.0), Value(188.0), Value(168.0)})}; invoke(t156058, NM(366), SITE(104864), t156059, uint32_t(1)); }); })}; invoke(t156056, NM(129), SITE(104865), t156057, uint32_t(2)); }); });
(void)({ const Value t156060 = P14_69604; ({ const Value t156061[] = {({ const Value t156062 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t156063[] = {Value(function(w11506, "", 1, {}, 2))}; invoke(t156062, NM(41), SITE(104866), t156063, uint32_t(1)); }); }), ({ const Value t156064[] = {K_69601, Value(0.2)}; call(G.shade6_2705, undefined, t156064, uint32_t(2)); }), Value(0.8)}; invoke(t156060, NM(372), SITE(104867), t156061, uint32_t(3)); }); });
(void)({ const Value t156065 = P14_69604; ({ const Value t156066[] = {listed({listed({listed({Value((-24.4)), Value(0.0)}), listed({Value((-24.4)), Value(0.9)}), listed({Value((-20.4)), Value(3.9)})})}), wood4_69606, Value(1.2)}; invoke(t156065, NM(372), SITE(104868), t156066, uint32_t(3)); }); });
if (less(get(T4_69603, NM(361), SITE(104869)), Value(3.0), 1)) {
{ double e_69627 = 0.0;
for (; (e_69627 < 2.0); (e_69627 = (e_69627 + 1.0))) {
(void)({ const Value t156068 = K_69601; ({ const Value t156069[] = {Value(({ double t156070 = (num(get(i_69602, NM(283), SITE(104870))) - 24.0); (t156070 - (e_69627 * 1.4)); })), Value((num(get(i_69602, NM(298), SITE(104871))) - 1.0)), made(SHAPE(1794), {TX(7507), TX(7507), TX(6500), Value((truthy(e_69627) ? 1.0 : (-1.0))), Value((truthy(e_69627) ? 0.7 : 1.0))})}; invoke(t156068, NM(312), SITE(104872), t156069, uint32_t(3)); }); });
} }
}
if (less(get(get(K_69601, NM(97), SITE(104873)), NM(79), SITE(104874)), Value(0.01), 1)) {
(void)({ const Value t156071[] = {K_69601, P14_69604, listed({listed({Value((-8.0)), Value(6.0)}), listed({Value(8.0), Value(6.0)})}), G.KEROSENE_1603, Value(1.0), Value(3.0)}; call(G.lampRow_1616, undefined, t156071, uint32_t(6)); });
}
return undefined;
}
// foodcarts 87710
Value w11542(const Call& c) { Globals& G = *now_; (void)c;     Value K_69961 = c[0]; Value q2_69962 = c[1]; Value T4_69963 = c[2]; 
Value f3_69964 = get(T4_69963, NM(74), SITE(105497)); const Value t157066 = K_69961; needObject(t157066); Value L2_69965 = get(t157066, NM(97), SITE(105498)); Value c2_69966 = get(t157066, NM(127), SITE(105499)); Value time_69967 = get(t157066, NM(90), SITE(105500));
{ double j_69968 = 0.0;
for (; (j_69968 < 2.0); (j_69968 = (j_69968 + 1.0))) {
{
Value P14_69969 = ({ const Value t157068[] = {K_69961, ({ Value t157070 = get(T4_69963, NM(0), SITE(105501)); add(t157070, Value(({ double t157069 = (truthy(j_69968) ? 2.8 : (-2.4)); (t157069 * num(get(T4_69963, NM(361), SITE(105502)))); }))); }), get(T4_69963, NM(33), SITE(105503)), get(T4_69963, NM(361), SITE(105504)), get(T4_69963, NM(365), SITE(105505))}; call(G.pen3_1566, undefined, t157068, uint32_t(5)); });
(void)({ const double t157071 = 0.9; set(c2_69966, NM(147), Value(t157071), SITE(105506)); t157071; });
(void)({ const Value t157072 = P14_69969; ({ const Value t157073[] = {Value((-1.1)), Value(0.5), Value(2.2), Value(0.7), ({ const Value t157074[] = {(truthy(j_69968) ? listed({Value(92.0), Value(150.0), Value(110.0)}) : listed({Value(196.0), Value(78.0), Value(60.0)}))}; call(f3_69964, undefined, t157074, uint32_t(1)); })}; invoke(t157072, NM(259), SITE(105507), t157073, uint32_t(5)); }); });
(void)({ const Value t157075 = P14_69969; ({ const Value t157076[] = {Value((-0.6)), Value(0.3), Value(0.3), ({ const Value t157077[] = {listed({Value(50.0), Value(52.0), Value(54.0)})}; call(f3_69964, undefined, t157077, uint32_t(1)); })}; invoke(t157075, NM(130), SITE(105508), t157076, uint32_t(4)); }); });
(void)({ const Value t157078 = P14_69969; ({ const Value t157079[] = {Value(0.7), Value(0.3), Value(0.3), ({ const Value t157080[] = {listed({Value(50.0), Value(52.0), Value(54.0)})}; call(f3_69964, undefined, t157080, uint32_t(1)); })}; invoke(t157078, NM(130), SITE(105509), t157079, uint32_t(4)); }); });
(void)({ const Value t157081 = P14_69969; ({ const Value t157082[] = {listed({listed({listed({Value((-1.0)), Value(1.2)}), listed({Value((-1.0)), Value(2.3)})}), listed({listed({Value(1.0), Value(1.2)}), listed({Value(1.0), Value(2.3)})})})}; invoke(t157081, NM(372), SITE(105510), t157082, uint32_t(1)); }); });
(void)({ const Value t157083 = P14_69969; ({ const Value t157084[] = {listed({listed({Value((-1.4)), Value(2.2)}), listed({Value(0.0), Value(2.8)}), listed({Value(1.4), Value(2.2)})}), ({ const Value t157085[] = {(truthy(j_69968) ? listed({Value(228.0), Value(220.0), Value(200.0)}) : listed({Value(226.0), Value(180.0), Value(76.0)}))}; call(f3_69964, undefined, t157085, uint32_t(1)); })}; invoke(t157083, NM(129), SITE(105511), t157084, uint32_t(2)); }); });
if (truthy(j_69968)) {
{
(void)({ const Value t157086 = P14_69969; ({ const Value t157087[] = {Value(0.0), Value(1.5), Value(0.3), ({ const Value t157088[] = {listed({Value(176.0), Value(182.0), Value(184.0)})}; call(f3_69964, undefined, t157088, uint32_t(1)); })}; invoke(t157086, NM(130), SITE(105512), t157087, uint32_t(4)); }); });
(void)({ const Value t157089 = P14_69969; ({ const Value t157090[] = {({ const Value t157091 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t157092[] = {Value(function(w11543, "", 1, {}, 2))}; invoke(t157091, NM(41), SITE(105513), t157092, uint32_t(1)); }); }), ({ const Value t157093[] = {listed({Value(150.0), Value(172.0), Value(92.0)})}; call(f3_69964, undefined, t157093, uint32_t(1)); }), Value(1.3)}; invoke(t157089, NM(372), SITE(105514), t157090, uint32_t(3)); }); });
}
} else {
{
{ double e_69971 = 0.0;
for (; (e_69971 < 6.0); (e_69971 = (e_69971 + 1.0))) {
(void)({ const Value t157095 = P14_69969; ({ const Value t157096[] = {listed({listed({listed({Value(((-0.8) + (e_69971 * 0.28))), Value(1.22)}), listed({Value(((-0.6) + (e_69971 * 0.28))), Value(1.42)})})}), ({ const Value t157097[] = {listed({Value(150.0), Value(84.0), Value(52.0)})}; call(f3_69964, undefined, t157097, uint32_t(1)); }), Value(1.4)}; invoke(t157095, NM(372), SITE(105515), t157096, uint32_t(3)); }); });
} }
{ double e_69972 = 0.0;
for (; (e_69972 < 4.0); (e_69972 = (e_69972 + 1.0))) {
{
Value u_69973 = f22(time_69967, 0.26, e_69972, Value(4.0), undefined);
(void)({ Value t157106 = ({ const Value t157099 = P14_69969; ({ const Value t157100[] = {Value(((-0.2) + (num(u_69973) * 0.6)))}; invoke(t157099, NM(300), SITE(105516), t157100, uint32_t(1)); }); }); Value t157107 = ({ const Value t157101 = P14_69969; ({ const Value t157102[] = {Value((1.5 + (2.4 * num(u_69973))))}; invoke(t157101, NM(367), SITE(105517), t157102, uint32_t(1)); }); }); double t157108 = ({ double t157103 = (0.14 + (0.6 * num(u_69973))); (t157103 * num(get(T4_69963, NM(361), SITE(105518)))); }); Value t157109 = ({ const Value t157104 = K_69961; ({ const Value t157105[] = {get(L2_69965, NM(399), SITE(105519)), G.WHITE24_2700, Value(0.25)}; invoke(t157104, NM(360), SITE(105520), t157105, uint32_t(3)); }); }); double t157110 = (0.36 * (1.0 - num(u_69973))); f191(c2_69966, t157106, t157107, t157108, t157109, Value(t157110), Value(e_69972)); });
}
} }
}
}
(void)({ const Value t157111 = K_69961; ({ const Value t157112[] = {add(({ Value t157113 = get(q2_69962, NM(283), SITE(105521)); add(t157113, Value((truthy(j_69968) ? 2.8 : (-2.4)))); }), Value(1.5)), add(get(q2_69962, NM(298), SITE(105522)), Value(0.3)), ({ Obj* t157114 = object(3); copyInto(t157114, ({ const Value t157115 = K_69961; ({ const Value t157116[] = {({ Value t157117 = get(q2_69962, NM(302), SITE(105523)); add(t157117, Value(j_69968)); })}; invoke(t157115, NM(466), SITE(105524), t157116, uint32_t(1)); }); })); t157114->put(NM(121), Value((-1.0))); t157114->put(NM(94), TX(640)); Value{t157114}; })}; invoke(t157111, NM(312), SITE(105525), t157112, uint32_t(3)); }); });
if (less(get(L2_69965, NM(79), SITE(105526)), Value(0.01), 1)) {
(void)({ const Value t157118[] = {K_69961, P14_69969, listed({listed({Value(0.0), Value(2.1)})}), G.WARM16_2701, Value(1.0), Value(2.0)}; call(G.lampRow_1616, undefined, t157118, uint32_t(6)); });
}
}
} }
{ double e_69974 = 0.0;
for (; (e_69974 < 3.0); (e_69974 = (e_69974 + 1.0))) {
(void)({ const Value t157120 = K_69961; ({ const Value t157121[] = {Value(({ double t157122 = (num(get(q2_69962, NM(283), SITE(105527))) - 5.0); (t157122 - (e_69974 * 0.8)); })), get(q2_69962, NM(298), SITE(105528)), ({ Obj* t157123 = object(3); copyInto(t157123, ({ const Value t157124 = K_69961; ({ const Value t157125[] = {({ Value t157126 = add(get(q2_69962, NM(302), SITE(105529)), Value(5.0)); add(t157126, Value(e_69974)); })}; invoke(t157124, NM(466), SITE(105530), t157125, uint32_t(1)); }); })); t157123->put(NM(121), Value(1.0)); t157123->put(NM(94), ((e_69974 == 1.0) ? TX(216) : TX(208))); Value{t157123}; })}; invoke(t157120, NM(312), SITE(105531), t157121, uint32_t(3)); }); });
} }
return undefined;
}
// eve2 89268
Value w11683(const Call& c) { (void)c;     Value e_70878 = c[0]; 
return Value((less(get(e_70878, NM(79), SITE(107032)), Value(0.35), 1) && less(get(get(e_70878, NM(309), SITE(107033)), NM(293), SITE(107034)), Value(0.2), 0)));
}
// stream2 89292
Value w11689(const Call& c) { Globals& G = *now_; (void)c;     Value X_70920 = c[0]; Value z_70921 = c[1]; Value base9_70922 = c[2]; Value k_70923 = c[3]; Value sd_70924 = c[4]; Value w_70925 = c[5]; Value land_70926 = c[6]; 
if (less(z_70921, Value(45.0), 0)) {
return base9_70922;
}
double T4_70927 = 0.0;
if (less(z_70921, Value(200.0), 0)) {
{
(void)({ const Value t159668 = land_70926; ({ const Value t159669[] = {X_70920, Value(1000000000.0), Value(0.0)}; invoke(t159668, NM(455), SITE(107038), t159669, uint32_t(3)); }); });
for (Walk t159670(get(land_70926, NM(327), SITE(107039))); t159670.next();) { Value i_70933 = t159670.now();
if (truthy(({ const Value t159671 = G.DRY2_2790; ({ const Value t159672[] = {get(i_70933, NM(286), SITE(107040))}; invoke(t159671, NM(10), SITE(107041), t159672, uint32_t(1)); }); }))) {
(void)(T4_70927 = ({ double t159674 = T4_70927; Jmax(t159674, (1.0 - num(({ const Value t159673[] = {Value(std::fabs((num(X_70920) - num(get(i_70933, NM(283), SITE(107042)))))), Value(70.0), Value(170.0)}; call(G.ease_27, undefined, t159673, uint32_t(3)); })))); }));
}
}
}
}
double bend3_70928 = (34.0 * num(({ const Value t159675[] = {sd_70924, Value(615.0), Value((num(X_70920) / 1500.0))}; call(G.noise_29, undefined, t159675, uint32_t(3)); }))); Value n3_70929 = ({ const Value t159676[] = {sd_70924, k_70923, X_70920, z_70921}; call(G.roll2_2785, undefined, t159676, uint32_t(4)); }); double a2_70930 = (84.0 + (bend3_70928 * 0.4)); double b_70931 = (330.0 + (bend3_70928 * 2.4)); Value bank6_70932 = ({ const Value t159677[] = {({ const Value t159678[] = {base9_70922, Value((G.RIVER3_2789 - 3.0)), Value(Jpow(num(({ const Value t159679[] = {z_70921, Value(45.0), Value(a2_70930)}; call(G.ease_27, undefined, t159679, uint32_t(3)); })), 0.55))}; call(G.mix_25, undefined, t159678, uint32_t(3)); }), ({ const Value t159680[] = {Value((num(base9_70922) - (1.2 * num(({ const Value t159681[] = {z_70921, Value(45.0), Value(60.0)}; call(G.ease_27, undefined, t159681, uint32_t(3)); }))))), Value((G.RIVER3_2789 - 3.0)), ({ const Value t159682[] = {z_70921, Value(86.0), Value(126.0)}; call(G.ease_27, undefined, t159682, uint32_t(3)); })}; call(G.mix_25, undefined, t159680, uint32_t(3)); }), Value(T4_70927)}; call(G.mix_25, undefined, t159677, uint32_t(3)); });
if (less(z_70921, Value(b_70931), 0)) {
return bank6_70932;
}
return Value(({ double t159690 = (G.RIVER3_2789 + 1.2); Jmax(t159690, ({ double t159689 = ({ double t159686 = ({ double t159683 = (G.RIVER3_2789 + 2.6); (t159683 + (1.4 * num(n3_70929))); }); (t159686 + ({ Value t159685 = ({ const Value t159684[] = {z_70921, Value(420.0), Value(2600.0)}; call(G.ease_27, undefined, t159684, uint32_t(3)); }); (num(t159685) * (24.0 + (40.0 * num(n3_70929)))); })); }); (t159689 + ({ Value t159688 = ({ const Value t159687[] = {z_70921, Value(3000.0), Value(16000.0)}; call(G.ease_27, undefined, t159687, uint32_t(3)); }); (num(t159688) * (150.0 + (260.0 * num(n3_70929)))); })); })); }));
}
// dry 89946
Value w11720(const Call& c) { Globals& G = *now_; (void)c;     Value d_71003 = c[0]; 
return Value(((0.22 * num(({ const Value t159744[] = {d_71003}; call(G.capeGreen_2796, undefined, t159744, uint32_t(1)); }))) - 0.06));
}
// function 90727
Value w11767(const Call& c) { (void)c;   const Value S37_71102 = c.fn->held_()[0];   
(void)f3487(S37_71102, 0.0, 2.12, 3.8, 9.0, listed({listed({Value(206.0), Value(84.0), Value(110.0)}), listed({Value(236.0), Value(232.0), Value(220.0)}), listed({Value(62.0), Value(104.0), Value(150.0)}), listed({Value(232.0), Value(188.0), Value(80.0)}), listed({Value(96.0), Value(150.0), Value(130.0)}), listed({Value(40.0), Value(44.0), Value(56.0)})}), 0.74);
(void)f3487(S37_71102, 0.0, 1.18, 3.8, 8.0, listed({listed({Value(58.0), Value(70.0), Value(96.0)}), listed({Value(196.0), Value(70.0), Value(60.0)}), listed({Value(220.0), Value(206.0), Value(176.0)}), listed({Value(90.0), Value(120.0), Value(90.0)})}), 0.84);
return undefined;
}
// roof4 90987
Value f11805(double a2_71249, double y_71250, double h4_71251, double k_71252, Value P14_71236, Value red_71240, Value rim4_71241, Value T4_71235, Value gold_71239) { 
(void)({ const Value t160465 = P14_71236; ({ const Value t160466[] = {listed({listed({Value((-a2_71249)), Value(y_71250)}), listed({Value(((-a2_71249) + (h4_71251 * k_71252))), Value((y_71250 + h4_71251))}), listed({Value((a2_71249 - (h4_71251 * k_71252))), Value((y_71250 + h4_71251))}), listed({Value(a2_71249), Value(y_71250)})}), red_71240}; invoke(t160465, NM(129), SITE(107471), t160466, uint32_t(2)); }); });
(void)({ const Value t160467 = P14_71236; ({ const Value t160468[] = {listed({listed({listed({Value(((-a2_71249) + 0.3)), Value((y_71250 + 0.35))}), listed({Value((a2_71249 - 0.3)), Value((y_71250 + 0.35))})})}), rim4_71241, Value(Jmax(1.4, (0.5 * num(get(T4_71235, NM(361), SITE(107472))))))}; invoke(t160467, NM(372), SITE(107473), t160468, uint32_t(3)); }); });
for (Walk t160469(listed({Value((-1.0)), Value(1.0)})); t160469.next();) { Value d_71253 = t160469.now();
(void)({ const Value t160470 = P14_71236; ({ const Value t160471[] = {listed({listed({Value((num(d_71253) * (a2_71249 - 0.3))), Value(y_71250)}), listed({Value((num(d_71253) * (a2_71249 + 1.2))), Value((y_71250 + 0.2)), Value((num(d_71253) * (a2_71249 + 1.7))), Value((y_71250 + 2.2))})}), null, gold_71239, Value(Jmax(1.4, (0.24 * num(get(T4_71235, NM(361), SITE(107474))))))}; invoke(t160470, NM(596), SITE(107475), t160471, uint32_t(4)); }); });
}
return undefined;
}
// tapthe 91010
Value w11807(const Call& c) { Globals& G = *now_; (void)c;     Value K_71259 = c[0]; Value i_71260 = c[1]; Value T4_71261 = c[2]; 
Value P14_71262 = ({ const Value t160472[] = {K_71259, T4_71261, i_71260}; call(G.P03_2828, undefined, t160472, uint32_t(3)); }); Value mat5_71263 = ({ const Value t160473[] = {K_71259}; call(G.near6_1563, undefined, t160473, uint32_t(1)); }); const Value t160474 = K_71259; needObject(t160474); Value L2_71264 = get(t160474, NM(97), SITE(107476)); Value sd_71265 = get(i_71260, NM(296), SITE(107477)); Value wall4_71266 = ({ const Value t160475[] = {listed({Value(204.0), Value(182.0), Value(124.0)})}; call(mat5_71263, undefined, t160475, uint32_t(1)); }); double W6_71267 = 46.0; double F6_71268 = 3.2;
(void)({ const Value t160476 = P14_71262; ({ const Value t160477[] = {Value(((-W6_71267) / 2.0)), Value(0.0), Value(W6_71267), Value(((F6_71268 * 5.0) + 1.0)), wall4_71266}; invoke(t160476, NM(259), SITE(107478), t160477, uint32_t(5)); }); });
(void)({ const Value t160478 = P14_71262; ({ const Value t160479[] = {Value((((-W6_71267) / 2.0) - 0.3)), Value(((F6_71268 * 5.0) + 0.8)), Value((W6_71267 + 0.6)), Value(0.5), ({ const Value t160480[] = {listed({Value(176.0), Value(166.0), Value(144.0)})}; call(mat5_71263, undefined, t160480, uint32_t(1)); })}; invoke(t160478, NM(259), SITE(107479), t160479, uint32_t(5)); }); });
for (Walk t160481(listed({Value((-8.0)), Value(8.0)})); t160481.next();) { Value a2_71269 = t160481.now();
{
(void)({ const Value t160482 = P14_71262; ({ const Value t160483[] = {Value((num(a2_71269) - 1.6)), Value(0.0), Value(3.2), Value(((F6_71268 * 5.0) + 3.0)), ({ const Value t160484[] = {listed({Value(188.0), Value(166.0), Value(112.0)})}; call(mat5_71263, undefined, t160484, uint32_t(1)); })}; invoke(t160482, NM(259), SITE(107480), t160483, uint32_t(5)); }); });
{ double f3_71270 = 0.0;
for (; (f3_71270 < 4.0); (f3_71270 = (f3_71270 + 1.0))) {
(void)({ const Value t160486 = P14_71262; ({ const Value t160487[] = {Value((num(a2_71269) - 0.8)), Value((3.4 + (f3_71270 * F6_71268))), Value(1.6), Value(1.5), ({ const Value t160488 = K_71259; ({ const Value t160489[] = {({ const Value t160490 = K_71259; ({ const Value t160491[] = {({ const Value t160492 = L2_71264; ({ const Value t160493[] = {listed({Value(92.0), Value(88.0), Value(80.0)})}; invoke(t160492, NM(393), SITE(107481), t160493, uint32_t(1)); }); }), G.WARM15_2669, Value((0.5 * num(get(L2_71264, NM(79), SITE(107482)))))}; invoke(t160490, NM(360), SITE(107483), t160491, uint32_t(3)); }); })}; invoke(t160488, NM(359), SITE(107484), t160489, uint32_t(1)); }); })}; invoke(t160486, NM(259), SITE(107485), t160487, uint32_t(5)); }); });
} }
(void)({ const Value t160494 = P14_71262; ({ const Value t160495[] = {Value((num(a2_71269) - 0.9)), Value(0.0), Value(1.8), Value(2.3), ({ const Value t160496 = K_71259; ({ const Value t160497[] = {G.BLACK15_2671, Value(0.5)}; invoke(t160496, NM(359), SITE(107486), t160497, uint32_t(2)); }); })}; invoke(t160494, NM(259), SITE(107487), t160495, uint32_t(5)); }); });
}
}
{ Box* f3_71271 = box(Value(1.0));
for (bool t160498 = false;; t160498 = true) { if (t160498) { f3_71271 = box(f3_71271->v); (f3_71271->v = Value((num(f3_71271->v) + 1.0)));
 } if (!less(f3_71271->v, Value(5.0), 0)) break;
{ Box* e_71272 = box(Value(0.0));
for (bool t160499 = false;; t160499 = true) { if (t160499) { e_71272 = box(e_71272->v); (e_71272->v = Value((num(e_71272->v) + 1.0)));
 } if (!less(e_71272->v, Value(11.0), 0)) break;
{
double x_71273 = ((((-W6_71267) / 2.0) + 0.6) + (num(e_71272->v) * 4.12)); double y_71275 = (num(f3_71271->v) * F6_71268);
if ((std::fabs((std::fabs((x_71273 + 1.7)) - 8.0)) < 3.0)) {
continue;
}
(void)({ const Value t160500 = P14_71262; ({ const Value t160501[] = {Value(x_71273), Value((y_71275 + 0.4)), Value(3.4), Value(2.2), ({ const Value t160502[] = {K_71259, f11808(1.0, sd_71265, f3_71271, e_71272)}; call(G.pane2_1565, undefined, t160502, uint32_t(2)); })}; invoke(t160500, NM(259), SITE(107488), t160501, uint32_t(5)); }); });
if (less(f11808(2.0, sd_71265, f3_71271, e_71272), Value(0.62), 0)) {
{
double o_71277 = (0.25 + (0.5 * num(f11808(3.0, sd_71265, f3_71271, e_71272))));
(void)({ const Value t160503 = P14_71262; ({ const Value t160504[] = {Value((x_71273 - 0.2)), Value((y_71275 - 0.15)), Value(3.8), Value(0.22), ({ const Value t160505[] = {listed({Value(150.0), Value(144.0), Value(130.0)})}; call(mat5_71263, undefined, t160505, uint32_t(1)); })}; invoke(t160503, NM(259), SITE(107489), t160504, uint32_t(5)); }); });
(void)({ const Value t160506 = P14_71262; ({ const Value t160507[] = {({ Arr* t160508 = array(3); t160508->push(listed({listed({Value((x_71273 - 0.2)), Value(y_71275)}), listed({Value((x_71273 - 0.2)), Value((y_71275 + 2.2))}), listed({Value((x_71273 + 3.6)), Value((y_71275 + 2.2))}), listed({Value((x_71273 + 3.6)), Value(y_71275)})})); spread(t160508, ({ const Value t160509 = global(NM(319), SITE(107490)); ({ const Value t160510[] = {made(SHAPE(14), {Value(7.0)}), Value(function(w11809, "", 2, {Value(x_71273), Value(y_71275)}, 2))}; invoke(t160509, NM(320), SITE(107491), t160510, uint32_t(2)); }); })); t160508->push(listed({listed({Value((x_71273 - 0.2)), Value((y_71275 + 1.1))}), listed({Value((x_71273 + 3.6)), Value((y_71275 + 1.1))})})); Value{t160508}; }), ({ const Value t160511[] = {({ Value t160512 = listed({listed({Value(176.0), Value(178.0), Value(172.0)}), listed({Value(92.0), Value(128.0), Value(108.0)}), listed({Value(150.0), Value(96.0), Value(72.0)})}); element(t160512, double(i32((num(f11808(4.0, sd_71265, f3_71271, e_71272)) * 3.0)) | i32(0.0))); })}; call(mat5_71263, undefined, t160511, uint32_t(1)); }), Value(0.9)}; invoke(t160506, NM(372), SITE(107492), t160507, uint32_t(3)); }); });
(void)({ const Value t160513 = P14_71262; ({ const Value t160514[] = {listed({listed({Value((x_71273 - 0.5)), Value((y_71275 + 2.5))}), listed({Value((x_71273 - 0.3)), Value((y_71275 + 2.75))}), listed({Value((x_71273 + 3.7)), Value((y_71275 + 2.75))}), listed({Value((x_71273 + 3.9)), Value((y_71275 + 2.5))})}), ({ const Value t160515[] = {({ Value t160516 = G.TIN_1604; element(t160516, double(i32((num(f11808(5.0, sd_71265, f3_71271, e_71272)) * 5.0)) | i32(0.0))); })}; call(mat5_71263, undefined, t160515, uint32_t(1)); })}; invoke(t160513, NM(129), SITE(107493), t160514, uint32_t(2)); }); });
(void)({ o_71277; undefined; });
}
}
if (less(f11808(6.0, sd_71265, f3_71271, e_71272), Value(0.5), 0)) {
(void)({ const Value t160517 = P14_71262; ({ const Value t160518[] = {({ const Value t160519[] = {({ Value t160520 = e_71272->v; add(t160520, Value((num(f3_71271->v) * 9.0))); }), Value(((x_71273 + 0.6) + (2.0 * num(f11808(7.0, sd_71265, f3_71271, e_71272))))), Value((y_71275 + 0.35)), Value(0.7), Value(0.38), Value(9.0), Value(0.4)}; call(G.blob_1580, undefined, t160519, uint32_t(7)); }), ({ const Value t160521[] = {listed({Value(90.0), Value(130.0), Value(66.0)})}; call(mat5_71263, undefined, t160521, uint32_t(1)); })}; invoke(t160517, NM(129), SITE(107494), t160518, uint32_t(2)); }); });
}
if (less(f11808(8.0, sd_71265, f3_71271, e_71272), Value(0.4), 0)) {
(void)({ Value t160523 = made(SHAPE(546), {K_71259, P14_71262, mat5_71263, Value(double(i32(num(({ Value t160522 = add(sd_71265, Value((num(e_71272->v) * 5.0))); add(t160522, f3_71271->v); }))) & i32(4095.0)))}); f3487(t160523, (x_71273 + 1.7), (y_71275 + 1.9), 2.4, 4.0, G.CLOTHS_2673, 0.7); });
}
}
} }
} }
{ Box* e_71280 = box(Value(0.0));
for (bool t160524 = false;; t160524 = true) { if (t160524) { e_71280 = box(e_71280->v); (e_71280->v = Value((num(e_71280->v) + 1.0)));
 } if (!less(e_71280->v, Value(11.0), 0)) break;
{
double x_71281 = ((((-W6_71267) / 2.0) + 0.5) + (num(e_71280->v) * 4.12));
if ((std::fabs((std::fabs((x_71281 + 1.7)) - 8.0)) < 3.0)) {
continue;
}
(void)({ const Value t160525 = P14_71262; ({ const Value t160526[] = {Value(x_71281), Value(0.1), Value(3.6), Value(2.5), ({ const Value t160527 = K_71259; ({ const Value t160528[] = {({ const Value t160529 = K_71259; ({ const Value t160530[] = {({ const Value t160531 = L2_71264; ({ const Value t160532[] = {listed({Value(64.0), Value(58.0), Value(52.0)})}; invoke(t160531, NM(393), SITE(107495), t160532, uint32_t(1)); }); }), listed({Value(255.0), Value(214.0), Value(150.0)}), Value((0.72 * num(get(L2_71264, NM(79), SITE(107496)))))}; invoke(t160529, NM(360), SITE(107497), t160530, uint32_t(3)); }); })}; invoke(t160527, NM(359), SITE(107498), t160528, uint32_t(1)); }); })}; invoke(t160525, NM(259), SITE(107499), t160526, uint32_t(5)); }); });
{ double k_71284 = 0.0;
for (; (k_71284 < 4.0); (k_71284 = (k_71284 + 1.0))) {
(void)({ const Value t160534 = P14_71262; ({ const Value t160535[] = {Value(((x_71281 + 0.2) + (k_71284 * 0.84))), Value(0.1), Value(0.64), Value((0.5 + (1.1 * num(f11810(k_71284, sd_71265, e_71280))))), ({ const Value t160536[] = {({ Value t160538 = G.FRUITS_2807; element(t160538, Jmod(num(({ double t160537 = (k_71284 * 3.0); add(Value(t160537), e_71280->v); })), 7.0)); })}; call(mat5_71263, undefined, t160536, uint32_t(1)); }), Value(false)}; invoke(t160534, NM(259), SITE(107500), t160535, uint32_t(6)); }); });
} }
(void)({ const Value t160539 = P14_71262; ({ const Value t160540[] = {listed({listed({Value((x_71281 - 0.2)), Value(2.9)}), listed({Value((x_71281 - 0.4)), Value(2.3)}), listed({Value((x_71281 + 4.0)), Value(2.3)}), listed({Value((x_71281 + 3.8)), Value(2.9)})}), ({ const Value t160541[] = {({ Value t160542 = G.CLOTHS_2673; element(t160542, double(i32((num(f11810(9.0, sd_71265, e_71280)) * 10.0)) | i32(0.0))); })}; call(mat5_71263, undefined, t160541, uint32_t(1)); })}; invoke(t160539, NM(129), SITE(107501), t160540, uint32_t(2)); }); });
}
} }
{ double e_71285 = 0.0;
for (; (e_71285 < 4.0); (e_71285 = (e_71285 + 1.0))) {
{
double x_71286 = ((-18.0) + (e_71285 * 12.0));
(void)({ const Value t160544 = P14_71262; ({ const Value t160545[] = {Value(x_71286), Value(((F6_71268 * 5.0) + 2.4)), Value(0.75), ({ const Value t160546[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_71263, undefined, t160546, uint32_t(1)); })}; invoke(t160544, NM(130), SITE(107502), t160545, uint32_t(4)); }); });
(void)({ const Value t160547 = P14_71262; ({ const Value t160548[] = {Value((x_71286 - 0.75)), Value(((F6_71268 * 5.0) + 1.3)), Value(1.5), Value(1.1), ({ const Value t160549[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_71263, undefined, t160549, uint32_t(1)); })}; invoke(t160547, NM(259), SITE(107503), t160548, uint32_t(5)); }); });
}
} }
return undefined;
}
// cars4 91950
Value w11867(const Call& c) { Globals& G = *now_; (void)c;     Value K_71431 = c[0]; Value i_71432 = c[1]; Value z_71433 = c[2]; Value l_71434 = c[3]; 
for (Walk t160711(l_71434); t160711.next();) { const Value t160712 = listOf(t160711.now()); Value x_71435 = element(t160712, 0.0); Value k_71436 = element(t160712, 1.0); Value col_71437 = element(t160712, 2.0); Value dir_71438 = element(t160712, 3.0);
(void)({ const Value t160713[] = {K_71431, made(SHAPE(534), {k_71436, add(get(i_71432, NM(283), SITE(107608)), x_71435), ({ const Value t160714 = dir_71438; truthy(t160714) ? t160714 : Value(1.0); }), Value(0.0), Value(5.0), col_71437, Value(0.0), Value(1.0), Value(true)}), z_71433, Value(function(w11868, "", 1, {z_71433, K_71431}, 2))}; call(G.park_2875, undefined, t160713, uint32_t(4)); });
}
return undefined;
}
// X 92571
Value w11909(const Call& c) { (void)c;   const Value x_71643 = c.fn->held_()[0];   
return x_71643;
}
// bannerplane 92669
Value w11917(const Call& c) { Globals& G = *now_; (void)c;     Value K_71717 = c[0]; Value i_71718 = c[1]; Value T4_71719 = c[2]; 
const Value t161364 = K_71717; needObject(t161364); Value c2_71720 = get(t161364, NM(127), SITE(107944)); Value css11_71721 = get(t161364, NM(359), SITE(107945)); Value L2_71722 = get(t161364, NM(97), SITE(107946)); Value time_71723 = get(t161364, NM(90), SITE(107947)); const Value t161368 = listOf(({ const Value t161365[] = {add(time_71723, Value((num(({ const Value t161366 = T4_71719; ({ const Value t161367[] = {Value(2.0)}; invoke(t161366, NM(313), SITE(107948), t161367, uint32_t(1)); }); })) * 200.0))), Value(19.0), Value(620.0), Value(110.0)}; call(G.lap_1551, undefined, t161365, uint32_t(4)); })); Value u_71724 = element(t161368, 0.0); Value off3_71725 = element(t161368, 1.0); Value h4_71726 = element(t161368, 2.0); double fade__71727 = ({ double t161371 = (1.0 - num(({ const Value t161369[] = {get(L2_71722, NM(79), SITE(107949)), Value(0.25), Value(0.7)}; call(G.ease_27, undefined, t161369, uint32_t(3)); }))); (t161371 * (1.0 - num(({ const Value t161370[] = {get(get(K_71717, NM(309), SITE(107950)), NM(293), SITE(107951)), Value(0.1), Value(0.4)}; call(G.ease_27, undefined, t161370, uint32_t(3)); })))); });
if ((fade__71727 < 0.02)) {
return undefined;
}
double dir_71728 = (less(h4_71726, Value(0.0), 0) ? (-1.0) : 1.0); Value z_71729 = add(get(i_71718, NM(298), SITE(107952)), off3_71725); double m3_71730 = ({ Value t161372 = get(K_71717, NM(101), SITE(107953)); (num(t161372) / num(add(z_71729, get(K_71717, NM(409), SITE(107954))))); }); Value x_71731 = ({ const Value t161373 = K_71717; ({ const Value t161374[] = {add(get(i_71718, NM(283), SITE(107955)), u_71724), z_71729}; invoke(t161373, NM(419), SITE(107956), t161374, uint32_t(2)); }); }); double y_71732 = ({ double t161380 = ({ Value t161379 = ({ const Value t161375 = K_71717; ({ const Value t161376[] = {add(({ const Value t161377 = get(K_71717, NM(308), SITE(107957)); ({ const Value t161378[] = {get(i_71718, NM(283), SITE(107958))}; invoke(t161377, NM(481), SITE(107959), t161378, uint32_t(1)); }); }), Value(13.0)), z_71729}; invoke(t161375, NM(420), SITE(107960), t161376, uint32_t(2)); }); }); (num(t161379) - Jmin(30.0, ((0.035 * num(get(i_71718, NM(298), SITE(107961)))) * m3_71730))); }); (t161380 + (1.2 * std::sin((num(time_71723) * 0.8)))); }); Value P14_71733 = ({ const Value t161381[] = {K_71717, Value(0.0), Value(0.0), Value((m3_71730 * 1.7)), get(T4_71719, NM(92), SITE(107962)), Value(dir_71728)}; call(G.pen3_1566, undefined, t161381, uint32_t(6)); }); Value t_71734 = ({ Value t161382 = listed({TX(7643), TX(7644), TX(7645), TX(7646), TX(7647)}); element(t161382, Jmod(num(get(i_71718, NM(296), SITE(107963))), 5.0)); });
if ((less(x_71731, Value((num(get(get(K_71717, NM(259), SITE(107964)), NM(0), SITE(107965))) - (60.0 * m3_71730))), 0) || less(x_71731, add(get(K_71717, NM(422), SITE(107966)), Value((60.0 * m3_71730))), 1))) {
return undefined;
}
(void)({ const Value t161383 = c2_71720; invoke(t161383, NM(54), SITE(107967), nullptr, uint32_t(0)); });
(void)({ const Value t161384 = c2_71720; ({ const Value t161385[] = {x_71731, Value(y_71732)}; invoke(t161384, NM(120), SITE(107968), t161385, uint32_t(2)); }); });
(void)({ const Value t161386 = c2_71720; ({ const Value t161387[] = {Value(Jmax(0.12, std::fabs(num(h4_71726)))), Value(1.0)}; invoke(t161386, NM(122), SITE(107969), t161387, uint32_t(2)); }); });
(void)({ const double t161388 = fade__71727; set(c2_71720, NM(72), Value(t161388), SITE(107970)); t161388; });
(void)({ const double t161389 = 0.9; set(c2_71720, NM(147), Value(t161389), SITE(107971)); t161389; });
(void)({ const Value t161390 = P14_71733; ({ const Value t161391[] = {listed({listed({Value((-3.4)), Value(0.0)}), listed({Value((-3.6)), Value(1.0)}), listed({Value((-3.1)), Value(1.0)}), listed({Value((-2.6)), Value(0.3)}), listed({Value(0.6), Value(0.8)}), listed({Value(1.6), Value(0.7), Value(2.2), Value(0.1)}), listed({Value(1.0), Value((-0.5)), Value((-3.4)), Value(0.0)})}), ({ const Value t161392 = T4_71719; ({ const Value t161393[] = {listed({Value(222.0), Value(176.0), Value(70.0)})}; invoke(t161392, NM(366), SITE(107972), t161393, uint32_t(1)); }); })}; invoke(t161390, NM(596), SITE(107973), t161391, uint32_t(2)); }); });
(void)({ const Value t161394 = P14_71733; ({ const Value t161395[] = {listed({listed({Value((-0.8)), Value(0.9)}), listed({Value(1.0), Value(1.1)}), listed({Value(1.1), Value(0.85)}), listed({Value((-0.8)), Value(0.7)})}), ({ const Value t161396 = T4_71719; ({ const Value t161397[] = {listed({Value(190.0), Value(74.0), Value(62.0)})}; invoke(t161396, NM(366), SITE(107974), t161397, uint32_t(1)); }); })}; invoke(t161394, NM(129), SITE(107975), t161395, uint32_t(2)); }); });
(void)({ const Value t161398 = P14_71733; ({ const Value t161399[] = {listed({listed({listed({Value(0.2), Value((-0.3))}), listed({Value(0.5), Value((-0.9))})}), listed({listed({Value(2.3), Value((-0.7))}), listed({Value(2.3), Value(0.9)})})}), ({ const Value t161400[] = {get(K_71717, NM(92), SITE(107976)), Value(0.7)}; call(css11_71721, undefined, t161400, uint32_t(2)); })}; invoke(t161398, NM(372), SITE(107977), t161399, uint32_t(2)); }); });
double w_71735 = (num(lengthOf(t_71734, SITE(107978))) * 1.25); double a2_71736 = ((-8.0) - w_71735);
(void)({ const Value t161401 = P14_71733; ({ const Value t161402[] = {listed({listed({listed({Value((-3.5)), Value(0.1)}), listed({Value((-8.0)), Value(0.0)})})}), ({ const Value t161403[] = {get(K_71717, NM(92), SITE(107979)), Value(0.5)}; call(css11_71721, undefined, t161403, uint32_t(2)); }), Value(0.7)}; invoke(t161401, NM(372), SITE(107980), t161402, uint32_t(3)); }); });
Value top2_71738 = Value(array()); Value bot_71739 = Value(array());
{ double e_71742 = 0.0;
for (; (e_71742 <= 12.0); (e_71742 = (e_71742 + 1.0))) {
{
double q2_71743 = (a2_71736 + ((w_71735 * e_71742) / 12.0));
(void)({ const Value t161405 = top2_71738; ({ const Value t161406[] = {listed({Value(q2_71743), Value((1.1 + f11918(q2_71743, time_71723)))})}; invoke(t161405, NM(5), SITE(107981), t161406, uint32_t(1)); }); });
(void)({ const Value t161407 = bot_71739; ({ const Value t161408[] = {listed({Value(q2_71743), Value(((-1.1) + f11918(q2_71743, time_71723)))})}; invoke(t161407, NM(5), SITE(107982), t161408, uint32_t(1)); }); });
}
} }
(void)({ const Value t161409 = P14_71733; ({ const Value t161410[] = {({ Arr* t161411 = array(2); spread(t161411, top2_71738); spread(t161411, ({ const Value t161412 = bot_71739; invoke(t161412, NM(160), SITE(107983), nullptr, uint32_t(0)); })); Value{t161411}; }), ({ const Value t161413[] = {({ const Value t161414 = K_71717; ({ const Value t161415[] = {({ const Value t161416 = L2_71722; ({ const Value t161417[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t161416, NM(393), SITE(107984), t161417, uint32_t(1)); }); }), get(L2_71722, NM(399), SITE(107985)), Value(0.15)}; invoke(t161414, NM(360), SITE(107986), t161415, uint32_t(3)); }); }), Value(0.92)}; call(css11_71721, undefined, t161413, uint32_t(2)); })}; invoke(t161409, NM(129), SITE(107987), t161410, uint32_t(2)); }); });
Value n3_71740 = lengthOf(t_71734, SITE(107988));
{ double e_71744 = 0.0;
for (; less(Value(e_71744), n3_71740, 0); (e_71744 = (e_71744 + 1.0))) {
{
double q2_71745 = ((dir_71728 > 0.0) ? (a2_71736 + (((e_71744 + 0.5) * w_71735) / num(n3_71740))) : ((a2_71736 + w_71735) - (((e_71744 + 0.5) * w_71735) / num(n3_71740))));
(void)({ const Value t161419 = P14_71733; ({ const Value t161420[] = {element(t_71734, e_71744), Value(q2_71745), Value(((-0.62) + f11918(q2_71745, time_71723))), Value(1.55), ({ const Value t161421[] = {({ const Value t161422 = K_71717; ({ const Value t161423[] = {({ const Value t161424 = L2_71722; ({ const Value t161425[] = {listed({Value(184.0), Value(52.0), Value(50.0)})}; invoke(t161424, NM(393), SITE(107989), t161425, uint32_t(1)); }); }), get(L2_71722, NM(399), SITE(107990)), Value(0.15)}; invoke(t161422, NM(360), SITE(107991), t161423, uint32_t(3)); }); })}; call(css11_71721, undefined, t161421, uint32_t(1)); })}; invoke(t161419, NM(60), SITE(107992), t161420, uint32_t(5)); }); });
}
} }
(void)({ const Value t161426 = c2_71720; invoke(t161426, NM(61), SITE(107993), nullptr, uint32_t(0)); });
return undefined;
}
// function 92784
Value w11927(const Call& c) { (void)c;   const Value x_71822 = c.fn->held_()[0]; const Value w_71823 = c.fn->held_()[1];  Value __71828 = c[0]; Value v_71829 = c[1]; 
return listed({listed({x_71822, Value((5.0 + (num(v_71829) * 6.0)))}), listed({add(x_71822, w_71823), Value((5.0 + (num(v_71829) * 6.0)))})});
}
// function 92850
Value w11933(const Call& c) { (void)c;     Value __71877 = c[0]; Value e_71878 = c[1]; 
return listed({listed({Value(((-24.0) + (num(e_71878) * 4.0))), Value((-0.2))}), listed({Value(((-24.0) + (num(e_71878) * 4.0))), Value(1.7)})});
}
// beachcart 93484
Value w11984(const Call& c) { Globals& G = *now_; (void)c;     Value K_72284 = c[0]; Value q2_72285 = c[1]; Value T4_72286 = c[2]; 
Value P14_72287 = ({ const Value t163285[] = {K_72284, T4_72286}; call(G.small6_2872, undefined, t163285, uint32_t(2)); }); Value f3_72288 = get(T4_72286, NM(74), SITE(109083)); const Value t163286 = T4_72286; needObject(t163286); Value r_72289 = get(t163286, NM(313), SITE(109084));
(void)({ const Value t163287[] = {K_72284, P14_72287, Value(0.2), Value(3.0), ({ const Value t163288[] = {listed({Value(232.0), Value(190.0), Value(92.0)})}; call(f3_72288, undefined, t163288, uint32_t(1)); }), Value(0.0)}; call(G.parasol2_2908, undefined, t163287, uint32_t(6)); });
(void)({ const Value t163289 = P14_72287; ({ const Value t163290[] = {Value((-1.6)), Value(0.5), Value(3.2), Value(1.1), ({ const Value t163291[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(f3_72288, undefined, t163291, uint32_t(1)); })}; invoke(t163289, NM(259), SITE(109085), t163290, uint32_t(5)); }); });
(void)({ const Value t163292 = P14_72287; ({ const Value t163293[] = {Value((-1.6)), Value(0.9), Value(3.2), Value(0.3), ({ const Value t163294[] = {listed({Value(214.0), Value(100.0), Value(110.0)})}; call(f3_72288, undefined, t163294, uint32_t(1)); }), Value(false)}; invoke(t163292, NM(259), SITE(109086), t163293, uint32_t(6)); }); });
(void)({ const Value t163295 = P14_72287; ({ const Value t163296[] = {Value((-0.9)), Value(0.4), Value(0.4), ({ const Value t163297[] = {listed({Value(70.0), Value(70.0), Value(70.0)})}; call(f3_72288, undefined, t163297, uint32_t(1)); })}; invoke(t163295, NM(130), SITE(109087), t163296, uint32_t(4)); }); });
(void)({ const Value t163298 = P14_72287; ({ const Value t163299[] = {Value(0.9), Value(0.4), Value(0.4), ({ const Value t163300[] = {listed({Value(70.0), Value(70.0), Value(70.0)})}; call(f3_72288, undefined, t163300, uint32_t(1)); })}; invoke(t163298, NM(130), SITE(109088), t163299, uint32_t(4)); }); });
(void)({ const Value t163301 = P14_72287; ({ const Value t163302[] = {({ Value t163304 = listed({TX(7697), TX(7698), TX(7699)}); element(t163304, double(i32((num(({ const Value t163303[] = {Value(1.0)}; call(r_72289, undefined, t163303, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(0.0), Value(1.24), Value(0.34), ({ const Value t163305 = K_72284; ({ const Value t163306[] = {listed({Value(60.0), Value(80.0), Value(96.0)})}; invoke(t163305, NM(359), SITE(109089), t163306, uint32_t(1)); }); })}; invoke(t163301, NM(60), SITE(109090), t163302, uint32_t(5)); }); });
(void)({ const Value t163307 = K_72284; ({ const Value t163308[] = {Value((num(get(q2_72285, NM(283), SITE(109091))) - 2.2)), get(q2_72285, NM(298), SITE(109092)), ({ Obj* t163309 = object(3); copyInto(t163309, ({ const Value t163310 = K_72284; ({ const Value t163311[] = {get(q2_72285, NM(302), SITE(109093))}; invoke(t163310, NM(466), SITE(109094), t163311, uint32_t(1)); }); })); t163309->put(NM(183), Value(2.0)); t163309->put(NM(168), TX(7532)); Value{t163309}; })}; invoke(t163307, NM(312), SITE(109095), t163308, uint32_t(3)); }); });
(void)({ const Value t163312[] = {K_72284, add(get(q2_72285, NM(283), SITE(109096)), Value(2.4)), get(q2_72285, NM(298), SITE(109097)), add(get(q2_72285, NM(302), SITE(109098)), Value(7.0)), made(SHAPE(1673), {Value(0.7), Value((-1.0))})}; call(G.swim_2878, undefined, t163312, uint32_t(5)); });
return undefined;
}
// lagoon 94421
Value w12076(const Call& c) { Globals& G = *now_; (void)c;     Value X_72829 = c[0]; Value z_72830 = c[1]; Value base9_72831 = c[2]; Value k_72832 = c[3]; Value sd_72833 = c[4]; 
Value n3_72834 = ({ const Value t164779[] = {sd_72833, k_72832, X_72829, z_72830}; call(G.roll3_2946, undefined, t164779, uint32_t(4)); }); double end_72835 = (72.0 + (16.0 * num(({ const Value t164780[] = {sd_72833, Value(1627.0), Value((num(X_72829) / 420.0))}; call(G.noise_29, undefined, t164780, uint32_t(3)); }))));
if (less(z_72830, Value((end_72835 + 16.0)), 0)) {
return ({ const Value t164781[] = {({ Value t164784 = ({ const Value t164782[] = {Value((num(base9_72831) - 0.6)), Value(Jmax(1.4, (num(base9_72831) - 3.0))), ({ const Value t164783[] = {z_72830, Value(40.0), Value(60.0)}; call(G.ease_27, undefined, t164783, uint32_t(3)); })}; call(G.mix_25, undefined, t164782, uint32_t(3)); }); add(t164784, Value((0.2 * num(n3_72834)))); }), Value((-5.0)), ({ const Value t164785[] = {z_72830, Value((end_72835 - 6.0)), Value((end_72835 + 16.0))}; call(G.ease_27, undefined, t164785, uint32_t(3)); })}; call(G.mix_25, undefined, t164781, uint32_t(3)); });
}
if (less(z_72830, Value(640.0), 0)) {
return Value(((less(z_72830, Value(200.0), 1) && less(({ const Value t164786[] = {sd_72833, add(k_72832, Value(220.0)), Value((num(X_72829) / ((num(z_72830) * 0.5) + 60.0)))}; call(G.noise_29, undefined, t164786, uint32_t(3)); }), Value(0.3), 1)) ? (1.0 + (0.3 * num(n3_72834))) : (-8.0)));
}
return Value(({ double t164787 = (2.2 + (0.0006 * num(z_72830))); (t164787 + (0.5 * num(n3_72834))); }));
}
// function 95675
Value w12153(const Call& c) { (void)c;   const double x12_73378 = num(c.fn->held_()[0]);  Value x_73386 = c[0]; 
return Value(((std::fabs(num(x_73386)) > 190.0) && less(x_73386, Value(x12_73378), 2)));
}
// afloat3 96146
Value w12201(const Call& c) { Globals& G = *now_; (void)c;     Value K_73708 = c[0]; Value T4_73709 = c[1]; Value X_73710 = c[2]; Value z_73711 = c[3]; Value t167606 = c[4]; if (t167606.undef()) t167606 = Value(1.0); Value dir_73712 = t167606; 
(void)({ const double t167607 = 0.9; set(get(K_73708, NM(127), SITE(111589)), NM(147), Value(t167607), SITE(111590)); t167607; });
return ({ const Value t167608[] = {K_73708, ({ const Value t167609 = K_73708; ({ const Value t167610[] = {X_73710, z_73711}; invoke(t167609, NM(419), SITE(111591), t167610, uint32_t(2)); }); }), ({ const Value t167611 = K_73708; ({ const Value t167612[] = {({ const Value t167613[] = {K_73708, X_73710}; call(G.levOf_2964, undefined, t167613, uint32_t(2)); }), z_73711}; invoke(t167611, NM(420), SITE(111592), t167612, uint32_t(2)); }); }), Value(({ Value t167614 = get(K_73708, NM(101), SITE(111593)); (num(t167614) / num(add(z_73711, get(K_73708, NM(409), SITE(111594))))); })), get(T4_73709, NM(365), SITE(111595)), dir_73712}; call(G.pen3_1566, undefined, t167608, uint32_t(6)); });
}
// function 96379
Value w12228(const Call& c) { (void)c;   const double n3_73894 = num(c.fn->held_()[0]); const Value K_73890 = c.fn->held_()[1]; const Value q2_73891 = c.fn->held_()[2]; const double dir_73893 = num(c.fn->held_()[3]); const Value u_73895 = c.fn->held_()[4]; const Value T4_73892 = c.fn->held_()[5];   
{ double e_73897 = 0.0;
for (; (e_73897 < n3_73894); (e_73897 = (e_73897 + 1.0))) {
(void)({ Value t168138 = ({ Value t168134 = get(q2_73891, NM(283), SITE(111880)); add(t168134, Value((dir_73893 * (num(u_73895) - (e_73897 * 3.6))))); }); Value t168139 = ({ Value t168135 = get(q2_73891, NM(298), SITE(111881)); add(t168135, Value((double(i32(e_73897) & i32(1.0)) * 1.2))); }); Value t168140 = ({ Value t168136 = get(q2_73891, NM(302), SITE(111882)); add(t168136, Value(e_73897)); }); f3717(K_73890, t168138, t168139, t168140, dir_73893, ({ double t168137 = (num(u_73895) * 1.3); (t168137 + e_73897); }), T4_73892, false); });
} }
return undefined;
}
// raccoons 96422
Value w12233(const Call& c) { Globals& G = *now_; (void)c;     Value K_73928 = c[0]; Value q2_73929 = c[1]; Value T4_73930 = c[2]; 
Value P14_73931 = ({ const Value t168205[] = {K_73928, T4_73930}; call(G.S0_2977, undefined, t168205, uint32_t(2)); }); Value f3_73932 = get(T4_73930, NM(74), SITE(111927));
(void)({ const Value t168206 = P14_73931; ({ const Value t168207[] = {listed({listed({Value((-0.36)), Value(0.0)}), listed({Value((-0.42)), Value(0.9)}), listed({Value(0.42), Value(0.9)}), listed({Value(0.36), Value(0.0)})}), ({ const Value t168208[] = {listed({Value(92.0), Value(112.0), Value(96.0)})}; call(f3_73932, undefined, t168208, uint32_t(1)); })}; invoke(t168206, NM(129), SITE(111928), t168207, uint32_t(2)); }); });
(void)({ const Value t168209 = P14_73931; ({ const Value t168210[] = {listed({listed({Value((-0.5)), Value(0.9)}), listed({Value((-0.3)), Value(1.1)}), listed({Value(0.5), Value(1.3)}), listed({Value(0.56), Value(1.16)})}), ({ const Value t168211[] = {listed({Value(82.0), Value(100.0), Value(88.0)})}; call(f3_73932, undefined, t168211, uint32_t(1)); })}; invoke(t168209, NM(129), SITE(111929), t168210, uint32_t(2)); }); });
{ double e_73933 = 0.0;
for (; (e_73933 < 3.0); (e_73933 = (e_73933 + 1.0))) {
{
Value a2_73934 = ({ Value t168213 = listed({Value((-1.1)), Value(0.06), Value(1.2)}); element(t168213, e_73933); }); double b_73935 = ((e_73933 == 1.0) ? 0.92 : 0.0); double d_73936 = ((e_73933 == 2.0) ? (-1.0) : 1.0); Value g_73937 = ({ const Value t168214[] = {listed({Value(122.0), Value(120.0), Value(114.0)})}; call(f3_73932, undefined, t168214, uint32_t(1)); });
(void)({ const Value t168215 = P14_73931; ({ const Value t168216[] = {listed({listed({Value((num(a2_73934) - (0.3 * d_73936))), Value(b_73935)}), listed({Value((num(a2_73934) - (0.36 * d_73936))), Value((b_73935 + 0.36)), a2_73934, Value((b_73935 + 0.34))}), listed({add(a2_73934, Value((0.3 * d_73936))), Value((b_73935 + 0.3)), add(a2_73934, Value((0.28 * d_73936))), Value(b_73935)})}), g_73937}; invoke(t168215, NM(596), SITE(111930), t168216, uint32_t(2)); }); });
double h4_73938 = ((b_73935 + 0.34) + (0.03 * std::sin(({ double t168217 = (num(get(K_73928, NM(90), SITE(111931))) * 2.0); (t168217 + e_73933); })))); double W6_73939 = Jmax(1.6, (0.12 * num(get(T4_73930, NM(361), SITE(111932)))));
(void)({ const Value t168218 = P14_73931; ({ const Value t168219[] = {listed({listed({add(a2_73934, Value((0.2 * d_73936))), Value((h4_73938 + 0.06))}), listed({add(a2_73934, Value((0.22 * d_73936))), Value((h4_73938 + 0.2))}), listed({add(a2_73934, Value((0.3 * d_73936))), Value((h4_73938 + 0.1))})}), g_73937}; invoke(t168218, NM(129), SITE(111933), t168219, uint32_t(2)); }); });
(void)({ const Value t168220 = P14_73931; ({ const Value t168221[] = {listed({listed({add(a2_73934, Value((0.32 * d_73936))), Value((h4_73938 + 0.1))}), listed({add(a2_73934, Value((0.38 * d_73936))), Value((h4_73938 + 0.19))}), listed({add(a2_73934, Value((0.4 * d_73936))), Value((h4_73938 + 0.06))})}), g_73937}; invoke(t168220, NM(129), SITE(111934), t168221, uint32_t(2)); }); });
(void)({ const Value t168222 = P14_73931; ({ const Value t168223[] = {listed({listed({add(a2_73934, Value((0.18 * d_73936))), Value((h4_73938 + 0.02))}), listed({add(a2_73934, Value((0.28 * d_73936))), Value((h4_73938 + 0.12))}), listed({add(a2_73934, Value((0.4 * d_73936))), Value((h4_73938 + 0.08))}), listed({add(a2_73934, Value((0.52 * d_73936))), Value((h4_73938 - 0.06))}), listed({add(a2_73934, Value((0.34 * d_73936))), Value((h4_73938 - 0.11))}), listed({add(a2_73934, Value((0.2 * d_73936))), Value((h4_73938 - 0.08))})}), g_73937}; invoke(t168222, NM(129), SITE(111935), t168223, uint32_t(2)); }); });
(void)({ const Value t168224 = P14_73931; ({ const Value t168225[] = {listed({listed({add(a2_73934, Value((0.26 * d_73936))), Value((h4_73938 + 0.05))}), listed({add(a2_73934, Value((0.42 * d_73936))), Value((h4_73938 + 0.04))}), listed({add(a2_73934, Value((0.44 * d_73936))), Value((h4_73938 - 0.02))}), listed({add(a2_73934, Value((0.28 * d_73936))), Value((h4_73938 - 0.02))})}), ({ const Value t168226[] = {listed({Value(46.0), Value(44.0), Value(44.0)})}; call(f3_73932, undefined, t168226, uint32_t(1)); }), Value(false)}; invoke(t168224, NM(129), SITE(111936), t168225, uint32_t(3)); }); });
(void)({ const Value t168227 = P14_73931; ({ const Value t168228[] = {listed({listed({listed({Value((num(a2_73934) - (0.3 * d_73936))), Value((b_73935 + 0.1))}), listed({Value((num(a2_73934) - (0.68 * d_73936))), Value((b_73935 + 0.16))})})}), g_73937, Value(W6_73939)}; invoke(t168227, NM(372), SITE(111937), t168228, uint32_t(3)); }); });
(void)({ const Value t168229 = P14_73931; ({ const Value t168230[] = {({ const Value t168231 = listed({Value(0.38), Value(0.5), Value(0.62)}); ({ const Value t168232[] = {Value(function(w12234, "", 1, {a2_73934, Value(d_73936), Value(b_73935)}, 2))}; invoke(t168231, NM(41), SITE(111938), t168232, uint32_t(1)); }); }), ({ const Value t168233[] = {listed({Value(58.0), Value(56.0), Value(54.0)})}; call(f3_73932, undefined, t168233, uint32_t(1)); }), Value(W6_73939)}; invoke(t168229, NM(372), SITE(111939), t168230, uint32_t(3)); }); });
if (less(get(K_73928, NM(1142), SITE(111940)), Value(0.3), 1)) {
{
(void)({ Value t168237 = get(K_73928, NM(127), SITE(111942)); ({ const Value t168236 = ({ const Value t168234 = K_73928; ({ const Value t168235[] = {listed({Value(220.0), Value(255.0), Value(190.0)}), Value(0.8)}; invoke(t168234, NM(359), SITE(111941), t168235, uint32_t(2)); }); }); set(t168237, NM(49), t168236, SITE(111943)); t168236; }); });
(void)({ const Value t168238 = get(K_73928, NM(127), SITE(111944)); ({ const Value t168239[] = {({ const Value t168240 = P14_73931; ({ const Value t168241[] = {add(a2_73934, Value((0.32 * d_73936)))}; invoke(t168240, NM(300), SITE(111945), t168241, uint32_t(1)); }); }), ({ const Value t168242 = P14_73931; ({ const Value t168243[] = {Value((b_73935 + 0.37))}; invoke(t168242, NM(367), SITE(111946), t168243, uint32_t(1)); }); }), Value(1.4), Value(1.2)}; invoke(t168238, NM(73), SITE(111947), t168239, uint32_t(4)); }); });
}
}
}
} }
{ double e_73941 = 0.0;
for (; (e_73941 < 4.0); (e_73941 = (e_73941 + 1.0))) {
(void)({ const Value t168245 = P14_73931; ({ const Value t168246[] = {Value(((-1.8) + (e_73941 * 1.1))), Value(0.0), Value(0.2), Value(0.12), ({ const Value t168247[] = {({ Value t168248 = G.LOUD_2969; element(t168248, e_73941); })}; call(f3_73932, undefined, t168247, uint32_t(1)); }), Value(false)}; invoke(t168245, NM(259), SITE(111948), t168246, uint32_t(6)); }); });
} }
return undefined;
}
// squidboats 99522
Value w12425(const Call& c) { Globals& G = *now_; (void)c;     Value K_74858 = c[0]; Value i_74859 = c[1]; Value T4_74860 = c[2]; 
const Value t170399 = K_74858; needObject(t170399); Value L2_74861 = get(t170399, NM(97), SITE(113099)); Value y_74862 = ({ const Value t170400 = K_74858; ({ const Value t170401[] = {Value(0.0), get(i_74859, NM(298), SITE(113100))}; invoke(t170400, NM(420), SITE(113101), t170401, uint32_t(2)); }); }); double n3_74863 = 7.0;
{ double e_74864 = 0.0;
for (; (e_74864 < n3_74863); (e_74864 = (e_74864 + 1.0))) {
{
Value x_74865 = ({ Value t170407 = get(T4_74860, NM(300), SITE(113102)); add(t170407, Value(({ double t170406 = ({ double t170405 = ((e_74864 - (n3_74863 / 2.0)) * 230.0); (t170405 + (170.0 * num(({ const Value t170403 = T4_74860; ({ const Value t170404[] = {Value(e_74864)}; invoke(t170403, NM(313), SITE(113103), t170404, uint32_t(1)); }); })))); }); (t170406 * num(get(T4_74860, NM(361), SITE(113104)))); }))); });
if (less(({ const Value t170408[] = {K_74858}; call(G.eve_1652, undefined, t170408, uint32_t(1)); }), Value(0.9), 0)) {
{
(void)({ Value t170412 = get(K_74858, NM(127), SITE(113106)); ({ const Value t170411 = ({ const Value t170409 = T4_74860; ({ const Value t170410[] = {listed({Value(110.0), Value(118.0), Value(126.0)})}; invoke(t170409, NM(366), SITE(113105), t170410, uint32_t(1)); }); }); set(t170412, NM(49), t170411, SITE(113107)); t170411; }); });
(void)({ const Value t170413 = get(K_74858, NM(127), SITE(113108)); ({ const Value t170414[] = {Value((num(x_74865) - 2.6)), Value((num(y_74862) - 1.8)), Value(5.2), Value(1.8)}; invoke(t170413, NM(73), SITE(113109), t170414, uint32_t(4)); }); });
}
}
if (less(({ const Value t170415[] = {K_74858}; call(G.eve_1652, undefined, t170415, uint32_t(1)); }), Value(0.15), 1)) {
{
(void)({ const Value t170416[] = {K_74858, x_74865, Value((num(y_74862) - 2.0)), Value(13.0), listed({Value(226.0), Value(250.0), Value(255.0)}), Value((0.7 * num(({ const Value t170417[] = {K_74858}; call(G.eve_1652, undefined, t170417, uint32_t(1)); }))))}; call(G.glow_1567, undefined, t170416, uint32_t(6)); });
(void)({ Value t170422 = get(K_74858, NM(127), SITE(113111)); ({ const Value t170421 = ({ const Value t170418 = K_74858; ({ const Value t170419[] = {listed({Value(240.0), Value(252.0), Value(255.0)}), ({ const Value t170420[] = {K_74858}; call(G.eve_1652, undefined, t170420, uint32_t(1)); })}; invoke(t170418, NM(359), SITE(113110), t170419, uint32_t(2)); }); }); set(t170422, NM(49), t170421, SITE(113112)); t170421; }); });
(void)({ const Value t170423 = get(K_74858, NM(127), SITE(113113)); ({ const Value t170424[] = {Value((num(x_74865) - 2.4)), Value((num(y_74862) - 2.8)), Value(4.8), Value(1.4)}; invoke(t170423, NM(73), SITE(113114), t170424, uint32_t(4)); }); });
(void)({ Value t170429 = get(K_74858, NM(127), SITE(113116)); ({ const Value t170428 = ({ const Value t170425 = K_74858; ({ const Value t170426[] = {listed({Value(200.0), Value(236.0), Value(250.0)}), Value((0.25 * num(({ const Value t170427[] = {K_74858}; call(G.eve_1652, undefined, t170427, uint32_t(1)); }))))}; invoke(t170425, NM(359), SITE(113115), t170426, uint32_t(2)); }); }); set(t170429, NM(49), t170428, SITE(113117)); t170428; }); });
(void)({ const Value t170430 = get(K_74858, NM(127), SITE(113118)); ({ const Value t170431[] = {Value((num(x_74865) - 1.2)), y_74862, Value(2.4), Value(5.0)}; invoke(t170430, NM(73), SITE(113119), t170431, uint32_t(4)); }); });
}
}
}
} }
return undefined;
}
// function 100317
Value w12504(const Call& c) { Globals& G = *now_; (void)c;   const Value K_75344 = c.fn->held_()[0]; const Value q2_75345 = c.fn->held_()[1]; const bool small9_75347 = truthy(c.fn->held_()[2]);  Value X_75349 = c[0]; Value j_75350 = c[1]; Value dir_75351 = c[2]; Value u_75352 = c[3]; 
return ({ const Value t171757 = K_75344; ({ const Value t171758[] = {X_75349, ({ Value t171759 = get(q2_75345, NM(298), SITE(113806)); add(t171759, Value((0.3 * double(i32(num(j_75350)) & i32(1.0))))); }), (small9_75347 ? ({ Obj* t171760 = object(8); copyInto(t171760, ({ const Value t171761 = K_75344; ({ const Value t171762[] = {add(get(q2_75345, NM(302), SITE(113807)), j_75350)}; invoke(t171761, NM(466), SITE(113808), t171762, uint32_t(1)); }); })); t171760->put(NM(88), Value(0.68)); t171760->put(NM(121), dir_75351); t171760->put(NM(93), Value((num(({ const Value t171763[] = {u_75352}; call(G.step2_3097, undefined, t171763, uint32_t(1)); })) / 0.68))); t171760->put(NM(183), Value(1.0)); t171760->put(NM(168), TX(7930)); t171760->put(NM(10), TX(228)); t171760->put(NM(137), ({ Value t171764 = listed({TX(7931), TX(7932), TX(7933), TX(7934)}); element(t171764, Jmod(num(j_75350), 4.0)); })); Value{t171760}; }) : ({ Obj* t171765 = object(4); copyInto(t171765, ({ const Value t171766[] = {K_75344, get(q2_75345, NM(302), SITE(113809)), j_75350}; call(G.uni_3098, undefined, t171766, uint32_t(3)); })); t171765->put(NM(88), Value(0.94)); t171765->put(NM(121), dir_75351); t171765->put(NM(93), add(({ const Value t171767[] = {u_75352}; call(G.step2_3097, undefined, t171767, uint32_t(1)); }), j_75350)); Value{t171765}; }))}; invoke(t171757, NM(312), SITE(113810), t171758, uint32_t(3)); }); });
}
// bloom2 101155
Value w12598(const Call& c) { Globals& G = *now_; (void)c;     Value K_75979 = c[0]; Value q2_75980 = c[1]; Value T4_75981 = c[2]; Value col_75982 = c[3]; Value a2_75983 = c[4]; Value h4_75984 = c[5]; 
Value P14_75985 = ({ const Value t173638[] = {K_75979, T4_75981}; call(G.at7_3092, undefined, t173638, uint32_t(2)); }); Value f3_75986 = ({ const Value t173639[] = {K_75979}; call(G.near6_1563, undefined, t173639, uint32_t(1)); }); double n3_75987 = 60.0; Value l_75988 = Value(array());
{ double e_75989 = 0.0;
for (; (e_75989 < n3_75987); (e_75989 = (e_75989 + 1.0))) {
{
double x_75990 = ((-10.0) + ((20.0 * num(({ double t173642 = e_75989; add(Value(t173642), ({ const Value t173641[] = {get(q2_75980, NM(302), SITE(114884)), Value(e_75989)}; call(G.hash_28, undefined, t173641, uint32_t(2)); })); }))) / n3_75987));
(void)({ const Value t173643 = l_75988; ({ const Value t173644[] = {listed({listed({Value(x_75990), Value(0.0)}), listed({Value((x_75990 + (0.05 * std::sin(({ double t173645 = (num(get(K_75979, NM(90), SITE(114885))) * 1.4); (t173645 + e_75989); }))))), Value((num(h4_75984) * (0.6 + (0.4 * num(({ const Value t173646[] = {get(q2_75980, NM(302), SITE(114886)), Value(e_75989), Value(2.0)}; call(G.hash_28, undefined, t173646, uint32_t(3)); }))))))})})}; invoke(t173643, NM(5), SITE(114887), t173644, uint32_t(1)); }); });
}
} }
(void)({ const Value t173647 = P14_75985; ({ const Value t173648[] = {l_75988, ({ const Value t173649[] = {listed({Value(96.0), Value(132.0), Value(66.0)})}; call(f3_75986, undefined, t173649, uint32_t(1)); }), Value(1.0)}; invoke(t173647, NM(372), SITE(114888), t173648, uint32_t(3)); }); });
if (less(a2_75983, Value(0.05), 1)) {
{
const Value t173650 = K_75979; needObject(t173650); Value c2_75991 = get(t173650, NM(127), SITE(114889));
(void)({ const Value t173657 = ({ const Value t173651 = K_75979; ({ const Value t173652[] = {({ const Value t173653 = K_75979; ({ const Value t173654[] = {({ const Value t173655 = get(K_75979, NM(97), SITE(114890)); ({ const Value t173656[] = {col_75982}; invoke(t173655, NM(393), SITE(114891), t173656, uint32_t(1)); }); }), get(get(K_75979, NM(97), SITE(114892)), NM(287), SITE(114893)), Value(0.12)}; invoke(t173653, NM(360), SITE(114894), t173654, uint32_t(3)); }); }), a2_75983}; invoke(t173651, NM(359), SITE(114895), t173652, uint32_t(2)); }); }); set(c2_75991, NM(49), t173657, SITE(114896)); t173657; });
(void)({ const Value t173658 = c2_75991; invoke(t173658, NM(148), SITE(114897), nullptr, uint32_t(0)); });
for (Walk t173659(l_75988); t173659.next();) { const Value t173660 = listOf(t173659.now()); const Value t173661 = listOf(element(t173660, 1.0)); Value x_75992 = element(t173661, 0.0); Value y_75993 = element(t173661, 1.0);
{
double d_75994 = Jmax(0.8, (0.055 * num(get(P14_75985, NM(361), SITE(114898))))); Value v_75995 = ({ const Value t173662[] = {Value(double(i32((num(x_75992) * 977.0)) | i32(0.0))), Value(7.0)}; call(G.mod2_1706, undefined, t173662, uint32_t(2)); });
{ double e_75996 = 0.0;
for (; (e_75996 < 4.0); (e_75996 = (e_75996 + 1.0))) {
{
Value X_75997 = ({ const Value t173664 = P14_75985; ({ const Value t173665[] = {add(x_75992, Value((0.1 * ((num(({ const Value t173666[] = {add(Value((e_75996 * 3.0)), v_75995), Value(5.0)}; call(G.mod2_1706, undefined, t173666, uint32_t(2)); })) / 4.0) - 0.5))))}; invoke(t173664, NM(300), SITE(114899), t173665, uint32_t(1)); }); }); Value Y_75998 = ({ const Value t173667 = P14_75985; ({ const Value t173668[] = {Value((num(y_75993) - (e_75996 * 0.07)))}; invoke(t173667, NM(367), SITE(114900), t173668, uint32_t(1)); }); });
(void)({ const Value t173669 = c2_75991; ({ const Value t173670[] = {add(X_75997, Value(d_75994)), Y_75998}; invoke(t173669, NM(149), SITE(114901), t173670, uint32_t(2)); }); });
(void)({ const Value t173671 = c2_75991; ({ const Value t173672[] = {X_75997, Y_75998, Value(d_75994), Value(0.0), Value(7.0)}; invoke(t173671, NM(162), SITE(114902), t173672, uint32_t(5)); }); });
}
} }
}
}
(void)({ const Value t173673 = c2_75991; invoke(t173673, NM(74), SITE(114903), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// night8 101561
Value w12623(const Call& c) { (void)c;     Value e_76090 = c[0]; 
return Value(less(get(e_76090, NM(79), SITE(115032)), Value(0.6), 1));
}
// function 103817
Value w12757(const Call& c) { (void)c;     Value q2_76615 = c[0]; 
return ({ const Value t174907 = q2_76615; ({ const Value t174908[] = {TX(25)}; invoke(t174907, NM(42), SITE(115778), t174908, uint32_t(1)); }); });
}
// dim4 103830
Value w12759(const Call& c) { (void)c;     Value P14_76620 = c[0]; 
return Value(!truthy(get(get(P14_76620, NM(133), SITE(115788)), NM(351), SITE(115789))));
}
// back 104367
Value w12794(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76715 = c[0]; 
(void)({ const Value t175266 = P14_76715; ({ const Value t175267[] = {TX(8069), Value(0.5), TX(2299), Value(0.7)}; invoke(t175266, NM(330), SITE(115892), t175267, uint32_t(4)); }); });
(void)({ const Value t175268[] = {P14_76715, TX(8070)}; call(G.line5_3227, undefined, t175268, uint32_t(2)); });
(void)({ const Value t175269 = P14_76715; ({ const Value t175270[] = {({ const Value t175271[] = {Value(72.0), Value(30.0), Value(86.4), Value(32.0), Value(2.5)}; call(G.pan_3206, undefined, t175271, uint32_t(5)); }), TX(1427), Value(0.8)}; invoke(t175269, NM(101), SITE(115893), t175270, uint32_t(3)); }); });
(void)({ const Value t175272 = P14_76715; ({ const Value t175273[] = {({ const Value t175274[] = {Value((-27.0)), Value(87.0), Value(27.0), Value(89.0), Value(0.8)}; call(G.bx_3204, undefined, t175274, uint32_t(5)); }), TX(1434), Value(0.85)}; invoke(t175272, NM(101), SITE(115894), t175273, uint32_t(3)); }); });
(void)({ const Value t175275[] = {P14_76715, listed({listed({Value(42.0), Value(74.0)}), listed({Value(91.6), Value(74.0)}), listed({Value(89.4), Value(90.0)}), listed({Value(46.0), Value(91.0)})}), TX(8071), Value(false), Value(3.0), TX(8043)}; call(G.lam_5873, undefined, t175275, uint32_t(6)); });
(void)({ const Value t175276 = P14_76715; ({ const Value t175277[] = {TX(1432), ({ const Value t175278[] = {Value((-10.0)), Value(104.6), Value(10.0), Value(106.6), Value(0.8)}; call(G.bx_3204, undefined, t175278, uint32_t(5)); })}; invoke(t175276, NM(383), SITE(115895), t175277, uint32_t(2)); }); });
(void)({ const Value t175279 = P14_76715; ({ const Value t175280[] = {({ const Value t175281[] = {Value(23.0), Value(60.0), Value(33.0), Value(64.0), Value(3.0)}; call(G.pan_3206, undefined, t175281, uint32_t(5)); }), TX(2304)}; invoke(t175279, NM(101), SITE(115896), t175280, uint32_t(2)); }); });
for (Walk t175282(listed({Value(56.0), Value(47.0)})); t175282.next();) { Value x_76716 = t175282.now();
(void)({ const Value t175283 = P14_76715; ({ const Value t175284[] = {({ const Value t175285[] = {x_76716, Value(27.6), Value(4.0), Value(3.6)}; call(G.ov_3205, undefined, t175285, uint32_t(4)); }), TX(2336)}; invoke(t175283, NM(343), SITE(115897), t175284, uint32_t(2)); }); });
}
for (Walk t175286(listed({Value(56.0), Value(47.0)})); t175286.next();) { Value x_76717 = t175286.now();
(void)({ const Value t175287 = P14_76715; ({ const Value t175288[] = {({ const Value t175289[] = {x_76717, Value(27.6), Value(3.1), Value(2.7)}; call(G.ov_3205, undefined, t175289, uint32_t(4)); }), TX(1435)}; invoke(t175287, NM(343), SITE(115898), t175288, uint32_t(2)); }); });
}
(void)({ const Value t175290 = P14_76715; ({ const Value t175291[] = {({ const Value t175292[] = {Value(66.0), Value(40.0), Value(80.0), Value(42.6), Value(1.0)}; call(G.bx_3204, undefined, t175292, uint32_t(5)); }), TX(8043)}; invoke(t175290, NM(343), SITE(115899), t175291, uint32_t(2)); }); });
return undefined;
}
// face 104507
Value w12805(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76734 = c[0]; 
if (equal(({ const Value t175404 = get(get(P14_76734, NM(133), SITE(115934)), NM(667), SITE(115935)); truthy(t175404) ? t175404 : TX(423); }), TX(423))) {
(void)({ const Value t175405[] = {P14_76734, G.PATOKA_3244, listed({listed({Value(18.0), Value(54.0), listed({Value(21.0), Value(24.0), Value(27.0)})})})}; call(G.livery_3237, undefined, t175405, uint32_t(3)); });
}
return undefined;
}
// lid 104510
Value w12806(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76735 = c[0]; 
(void)({ const Value t175406[] = {P14_76735, G.PATOKA_3244, ({ const Value t175407 = get(get(P14_76735, NM(133), SITE(115936)), NM(667), SITE(115937)); truthy(t175407) ? t175407 : TX(423); })}; call(G.livery_3237, undefined, t175406, uint32_t(3)); });
(void)({ const Value t175408 = P14_76735; ({ const Value t175409[] = {({ const Value t175410[] = {Value(90.0), Value(82.0), Value(100.6), Value(72.0), Value(5.0), Value(1.0), Value(0.0)}; call(G.pan_3206, undefined, t175410, uint32_t(7)); }), Value(90.0), Value(100.0), listed({listed({Value(0.0), TX(1368), Value(0.1)}), listed({Value(1.0), TX(1368), Value(0.3)})})}; invoke(t175408, NM(362), SITE(115938), t175409, uint32_t(4)); }); });
return undefined;
}
// nose 105115
Value w12846(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76856 = c[0]; 
(void)({ const Value t176122 = P14_76856; ({ const Value t176123[] = {({ const Value t176124[] = {Value((-111.0)), Value(252.0), Value(111.0), Value(308.0), Value(8.0)}; call(G.bx_3204, undefined, t176124, uint32_t(5)); }), TX(1435), Value(0.06)}; invoke(t176122, NM(101), SITE(116133), t176123, uint32_t(3)); }); });
(void)({ const Value t176125[] = {P14_76856, ({ const Value t176126[] = {G.BOXC_3261}; call(G.shell2_3209, undefined, t176126, uint32_t(1)); }), Value(function(w12847, "", 0, {P14_76856}, 2))}; call(G.inside7_3211, undefined, t176125, uint32_t(3)); });
Value c2_76857 = ({ const Value t176127[] = {listed({Value((-98.0)), Value(66.0), Value(5.0)}), listed({Value(98.0), Value(66.0), Value(5.0)}), listed({Value(101.0), Value(100.0), Value(8.0)}), listed({Value(100.0), Value(168.0), Value(8.0)}), listed({Value(93.0), Value(240.0), Value(10.0)}), listed({Value(84.0), Value(249.0), Value(8.0)}), listed({Value((-84.0)), Value(249.0), Value(8.0)}), listed({Value((-93.0)), Value(240.0), Value(10.0)}), listed({Value((-100.0)), Value(168.0), Value(8.0)}), listed({Value((-101.0)), Value(100.0), Value(8.0)})}; call(G.pp_3203, undefined, t176127, uint32_t(10)); });
(void)({ const Value t176128 = P14_76856; ({ const Value t176129[] = {c2_76857}; invoke(t176128, NM(101), SITE(116134), t176129, uint32_t(1)); }); });
(void)({ const Value t176130 = P14_76856; ({ const Value t176131[] = {c2_76857, Value(66.0), Value(249.0), listed({listed({Value(0.0), G.SH_3212, Value(0.55)}), listed({Value(0.3), G.SH_3212, Value(0.0)}), listed({Value(0.8), TX(1368), Value(0.0)}), listed({Value(1.0), TX(1368), Value(0.35)})})}; invoke(t176130, NM(362), SITE(116135), t176131, uint32_t(4)); }); });
(void)({ const Value t176132 = P14_76856; ({ const Value t176133[] = {c2_76857, Value(0.6), TX(2299), Value(0.6)}; invoke(t176132, NM(330), SITE(116136), t176133, uint32_t(4)); }); });
(void)({ const Value t176134[] = {P14_76856, ({ const Value t176135[] = {Value((-30.0)), Value(272.0), Value(30.0), Value(292.0), Value(5.0)}; call(G.bx_3204, undefined, t176135, uint32_t(5)); }), Value(272.0), Value(292.0), Value(2.0)}; call(G.one5_3247, undefined, t176134, uint32_t(5)); });
(void)({ Value t176136 = listed({Value(166.0), Value(90.0), Value(232.0), Value(84.0), Value(7.0), Value((-1.0)), Value(1.4)}); f4073(P14_76856, t176136, TX(35), made(SHAPE(1871), {Value(202.0), Value(44.0), Value(1.0)})); });
(void)({ const Value t176137 = P14_76856; ({ const Value t176138[] = {({ const Value t176139[] = {Value(130.0), Value(72.0), Value(162.0), Value(84.0), Value(6.0)}; call(G.pan_3206, undefined, t176139, uint32_t(5)); }), Value(130.0), Value(162.0), listed({listed({Value(0.0), TX(1368), Value(0.1)}), listed({Value(0.5), TX(1368), Value(0.4)}), listed({Value(1.0), TX(1368), Value(0.1)})})}; invoke(t176137, NM(362), SITE(116137), t176138, uint32_t(4)); }); });
(void)({ const Value t176140 = P14_76856; ({ const Value t176141[] = {({ const Value t176142[] = {Value(130.0), Value(72.0), Value(162.0), Value(84.0), Value(6.0)}; call(G.pan_3206, undefined, t176142, uint32_t(5)); }), Value(0.5), TX(2299), Value(0.6)}; invoke(t176140, NM(330), SITE(116138), t176141, uint32_t(4)); }); });
Value d_76858 = ({ const Value t176143[] = {Value((-54.0)), Value(98.0), Value(54.0), Value(124.0), Value(4.0)}; call(G.bx_3204, undefined, t176143, uint32_t(5)); });
(void)({ const Value t176144[] = {P14_76856, d_76858, Value(98.0), Value(124.0)}; call(G.hole2_3229, undefined, t176144, uint32_t(4)); });
(void)({ const Value t176145[] = {P14_76856, Value(100.0), Value(122.0), Value(4.0), Value(51.0), Value(51.0), TX(2318), Value(0.8), Value(1.8)}; call(G.slats_3228, undefined, t176145, uint32_t(9)); });
(void)({ Value t176147 = ({ const Value t176146[] = {Value(62.0), Value(100.0), Value(88.0), Value(122.0), Value(4.0)}; call(G.bx_3204, undefined, t176146, uint32_t(5)); }); f4053(P14_76856, t176147, Value(100.0), Value(122.0), Value(74.0), Value(111.0), 7.6, listed({Value(150.0), Value(162.0), Value(168.0)})); });
(void)({ const Value t176148 = P14_76856; ({ const Value t176149[] = {TX(1738), ({ const Value t176150[] = {Value(89.6), Value(100.0), Value(98.0), Value(122.0), Value(2.0)}; call(G.bx_3204, undefined, t176150, uint32_t(5)); })}; invoke(t176148, NM(383), SITE(116139), t176149, uint32_t(2)); }); });
(void)({ const Value t176151[] = {P14_76856, Value(66.0), Value(92.0), TX(2304), Value(104.0), Value(100.0), Value(0.0)}; call(G.bump2_5876, undefined, t176151, uint32_t(7)); });
(void)({ const Value t176152 = P14_76856; ({ const Value t176153[] = {TX(8120), Value(3.6), TX(2304), Value(1.0)}; invoke(t176152, NM(330), SITE(116140), t176153, uint32_t(4)); }); });
for (Walk t176154(listed({Value(24.0)})); t176154.next();) { Value x_76859 = t176154.now();
(void)({ const Value t176155 = P14_76856; ({ const Value t176156[] = {glue({TX(2295), x_76859, TX(8121), x_76859, TX(8122)}), Value(2.4), TX(2304), Value(1.0)}; invoke(t176155, NM(1710), SITE(116141), t176156, uint32_t(4)); }); });
}
(void)({ const Value t176157[] = {P14_76856, Value(78.0), TX(1712)}; call(G.plate3_5877, undefined, t176157, uint32_t(3)); });
(void)({ const Value t176158 = P14_76856; ({ const Value t176159[] = {({ const Value t176160[] = {Value(70.0), Value(74.0), Value(86.0), Value(84.0), Value(2.0)}; call(G.bx_3204, undefined, t176160, uint32_t(5)); }), TX(1618), Value(0.7)}; invoke(t176158, NM(343), SITE(116142), t176159, uint32_t(3)); }); });
return undefined;
}
// lamps 106583
Value w12960(const Call& c) { Globals& G = *now_; (void)c;     Value P15_77098 = c[0]; 
(void)({ const Value t177614 = P15_77098; ({ const Value t177615[] = {({ const Value t177616[] = {Value(70.0), Value(110.0), Value(114.0), Value(134.0), Value(4.0)}; call(G.bx_3204, undefined, t177616, uint32_t(5)); }), TX(2304)}; invoke(t177614, NM(343), SITE(116555), t177615, uint32_t(2)); }); });
for (Walk t177617(listed({Value(82.0), Value(102.0)})); t177617.next();) { Value x_77099 = t177617.now();
(void)f4052(P15_77098, TX(318), x_77099, 122.0, 8.6, TX(1434), undefined);
}
(void)({ const Value t177618 = P15_77098; ({ const Value t177619[] = {TX(1738), ({ const Value t177620[] = {Value(74.0), Value(96.0), Value(110.0), Value(103.0), Value(2.0)}; call(G.bx_3204, undefined, t177620, uint32_t(5)); })}; invoke(t177618, NM(383), SITE(116556), t177619, uint32_t(2)); }); });
return undefined;
}
// front 107524
Value w13037(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77313 = c[0]; 
(void)({ const Value t178678[] = {P14_77313, listed({Value(20.0), Value(132.0)}), listed({Value(32.0), Value(112.0)}), listed({Value(33.0), Value(102.0)}), G.LEA_3306}; call(G.arm_3309, undefined, t178678, uint32_t(5)); });
(void)({ const Value t178679[] = {P14_77313, listed({Value(12.0), Value(82.0)}), listed({Value(24.0), Value(66.0)}), listed({Value(21.0), Value(36.0)}), G.LEA_3306}; call(G.leg_3308, undefined, t178679, uint32_t(5)); });
(void)({ const Value t178680[] = {P14_77313, Value(80.0), Value(138.0), Value(16.0), Value(23.0), G.LEA_3306}; call(G.trunk2_3310, undefined, t178680, uint32_t(6)); });
(void)({ const Value t178681 = P14_77313; ({ const Value t178682[] = {TX(8265), Value(0.8), TX(1435), Value(0.7)}; invoke(t178681, NM(330), SITE(116901), t178682, uint32_t(4)); }); });
(void)({ const Value t178683 = P14_77313; ({ const Value t178684[] = {({ const Value t178685[] = {Value(17.0), Value(54.0), Value(8.0), Value(10.0)}; call(G.ov_3205, undefined, t178685, uint32_t(4)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t178683, NM(343), SITE(116902), t178684, uint32_t(2)); }); });
(void)({ const Value t178686 = P14_77313; ({ const Value t178687[] = {({ const Value t178688[] = {Value(17.0), Value(54.0), Value(5.0), Value(6.6)}; call(G.ov_3205, undefined, t178688, uint32_t(4)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t178686, NM(343), SITE(116903), t178687, uint32_t(2)); }); });
(void)({ const Value t178689[] = {P14_77313, Value(31.0), Value(13.0)}; call(G.tyre_3305, undefined, t178689, uint32_t(3)); });
(void)({ const Value t178690 = P14_77313; ({ const Value t178691[] = {TX(8266), Value(4.6), TX(2317), Value(1.0)}; invoke(t178690, NM(1710), SITE(116904), t178691, uint32_t(4)); }); });
(void)({ const Value t178692 = P14_77313; ({ const Value t178693[] = {TX(8267), Value(1.2), TX(1435), Value(0.4)}; invoke(t178692, NM(1710), SITE(116905), t178693, uint32_t(4)); }); });
(void)({ const Value t178694 = P14_77313; ({ const Value t178695[] = {({ const Value t178696[] = {Value(6.8), Value(19.0), Value(8.0), Value(43.0), Value(0.5)}; call(G.bx_3204, undefined, t178696, uint32_t(5)); }), TX(2336)}; invoke(t178694, NM(343), SITE(116906), t178695, uint32_t(2)); }); });
(void)({ const Value t178697 = P14_77313; ({ const Value t178698[] = {({ const Value t178699[] = {Value(11.0), Value(20.0), Value(14.0), Value(27.0), Value(1.0)}; call(G.bx_3204, undefined, t178699, uint32_t(5)); }), TX(2304)}; invoke(t178697, NM(343), SITE(116907), t178698, uint32_t(2)); }); });
(void)({ const Value t178700 = P14_77313; ({ const Value t178701[] = {TX(8268), TX(1457)}; invoke(t178700, NM(101), SITE(116908), t178701, uint32_t(2)); }); });
(void)({ const Value t178702[] = {P14_77313, Value(101.0), Value(35.0), Value(117.0)}; call(G.bars2_3314, undefined, t178702, uint32_t(4)); });
Value f3_77314 = ({ const Value t178703[] = {listed({Value((-12.0)), Value(78.0), Value(5.0)}), listed({Value(12.0), Value(78.0), Value(5.0)}), listed({Value(20.0), Value(98.0), Value(8.0)}), listed({Value(13.0), Value(116.0), Value(7.0)}), listed({Value((-13.0)), Value(116.0), Value(7.0)}), listed({Value((-20.0)), Value(98.0), Value(8.0)})}; call(G.pp_3203, undefined, t178703, uint32_t(6)); });
(void)({ const Value t178704 = P14_77313; ({ const Value t178705[] = {f3_77314, TX(1457)}; invoke(t178704, NM(101), SITE(116909), t178705, uint32_t(2)); }); });
(void)({ const Value t178706 = P14_77313; ({ const Value t178707[] = {f3_77314, Value(78.0), Value(116.0), listed({listed({Value(0.0), G.SH_3212, Value(0.4)}), listed({Value(0.5), G.SH_3212, Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.3)})})}; invoke(t178706, NM(362), SITE(116910), t178707, uint32_t(4)); }); });
(void)({ const Value t178708 = P14_77313; ({ const Value t178709[] = {f3_77314, Value(0.6), TX(2299), Value(0.7)}; invoke(t178708, NM(330), SITE(116911), t178709, uint32_t(4)); }); });
Value s2_77315 = ({ const Value t178710[] = {listed({Value((-11.0)), Value(107.0), Value(3.0)}), listed({Value(11.0), Value(107.0), Value(3.0)}), listed({Value(10.0), Value(122.0), Value(6.0)}), listed({Value((-10.0)), Value(122.0), Value(6.0)})}; call(G.pp_3203, undefined, t178710, uint32_t(4)); });
(void)({ const Value t178711 = P14_77313; ({ const Value t178712[] = {s2_77315, G.SKY3_3214, Value(0.75)}; invoke(t178711, NM(101), SITE(116912), t178712, uint32_t(3)); }); });
(void)({ const Value t178713 = P14_77313; ({ const Value t178714[] = {s2_77315, Value(0.7), TX(2304), Value(0.9)}; invoke(t178713, NM(330), SITE(116913), t178714, uint32_t(4)); }); });
(void)({ const Value t178715 = P14_77313; ({ const Value t178716[] = {({ const Value t178717[] = {Value(0.0), Value(94.0), Value(10.6), Value(9.2)}; call(G.ov_3205, undefined, t178717, uint32_t(4)); }), TX(1435)}; invoke(t178715, NM(101), SITE(116914), t178716, uint32_t(2)); }); });
(void)({ const Value t178718 = P14_77313; ({ const Value t178719[] = {TX(318), ({ const Value t178720[] = {Value(4.6), Value(94.0), Value(4.6), Value(7.4)}; call(G.ov_3205, undefined, t178720, uint32_t(4)); }), listed({Value(178.0), Value(190.0), Value(196.0)})}; invoke(t178718, NM(383), SITE(116915), t178719, uint32_t(3)); }); });
(void)({ const Value t178721 = P14_77313; ({ const Value t178722[] = {TX(1738), ({ const Value t178723[] = {Value(25.0), Value(90.0), Value(4.4), Value(2.8)}; call(G.ov_3205, undefined, t178723, uint32_t(4)); })}; invoke(t178721, NM(383), SITE(116916), t178722, uint32_t(2)); }); });
(void)({ const Value t178724 = P14_77313; ({ const Value t178725[] = {TX(8269), Value(1.4), TX(2304), Value(1.0)}; invoke(t178724, NM(1710), SITE(116917), t178725, uint32_t(4)); }); });
(void)({ const Value t178726[] = {P14_77313, Value(150.0), TX(1457), Value(1.0)}; call(G.lid2_3311, undefined, t178726, uint32_t(4)); });
return undefined;
}
// back 108311
Value w13088(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77449 = c[0]; 
(void)({ const Value t179649[] = {P14_77449, Value((-106.0)), Value(82.0), Value(106.0), Value(126.0)}; call(G.dust_3326, undefined, t179649, uint32_t(5)); });
Value d_77450 = ({ const Value t179650[] = {Value((-38.0)), Value(104.0), Value(38.0), Value(258.0), Value(16.0)}; call(G.bx_3204, undefined, t179650, uint32_t(5)); });
(void)({ const Value t179651 = P14_77449; ({ const Value t179652[] = {d_77450, listed({Value(186.0), Value(188.0), Value(184.0)})}; invoke(t179651, NM(101), SITE(117226), t179652, uint32_t(2)); }); });
(void)({ const Value t179653 = P14_77449; ({ const Value t179654[] = {d_77450, Value(104.0), Value(258.0), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(0.6), TX(1435), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.1)})})}; invoke(t179653, NM(362), SITE(117227), t179654, uint32_t(4)); }); });
(void)({ const Value t179655 = P14_77449; ({ const Value t179656[] = {d_77450, Value(3.0), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t179655, NM(330), SITE(117228), t179656, uint32_t(4)); }); });
(void)({ const Value t179657 = P14_77449; ({ const Value t179658[] = {({ const Value t179659[] = {Value((-33.0)), Value(109.0), Value(33.0), Value(253.0), Value(12.0)}; call(G.bx_3204, undefined, t179659, uint32_t(5)); }), Value(0.6), TX(1435), Value(0.5)}; invoke(t179657, NM(330), SITE(117229), t179658, uint32_t(4)); }); });
(void)({ const Value t179660[] = {P14_77449, ({ const Value t179661[] = {Value(0.0), Value(216.0), Value(17.0)}; call(G.ov_3205, undefined, t179661, uint32_t(3)); }), Value(199.0), Value(233.0), Value(2.6)}; call(G.one5_3247, undefined, t179660, uint32_t(5)); });
(void)({ const Value t179662 = P14_77449; ({ const Value t179663[] = {({ const Value t179664[] = {Value(0.0), Value(160.0), Value(13.0)}; call(G.ov_3205, undefined, t179664, uint32_t(3)); }), Value(3.0), TX(2317), Value(1.0)}; invoke(t179662, NM(330), SITE(117230), t179663, uint32_t(4)); }); });
(void)({ const Value t179665 = P14_77449; ({ const Value t179666[] = {TX(8331), Value(2.0), TX(2317), Value(1.0)}; invoke(t179665, NM(330), SITE(117231), t179666, uint32_t(4)); }); });
(void)({ const Value t179667 = P14_77449; ({ const Value t179668[] = {({ const Value t179669[] = {Value(44.0), Value(126.0), Value(3.0)}; call(G.ov_3205, undefined, t179669, uint32_t(3)); }), TX(2317)}; invoke(t179667, NM(343), SITE(117232), t179668, uint32_t(2)); }); });
(void)({ const Value t179670 = P14_77449; ({ const Value t179671[] = {({ const Value t179672[] = {Value(44.0), Value(240.0), Value(3.0)}; call(G.ov_3205, undefined, t179672, uint32_t(3)); }), TX(2317)}; invoke(t179670, NM(343), SITE(117233), t179671, uint32_t(2)); }); });
(void)({ const Value t179673[] = {P14_77449, Value((-18.0)), Value(18.0), Value(56.0), Value(104.0), Value(3.0)}; call(G.rungs_3248, undefined, t179673, uint32_t(6)); });
(void)({ const Value t179674[] = {P14_77449, listed({listed({Value(66.0), Value(92.0)}), listed({Value(96.0), Value(92.0)}), listed({Value(97.0), Value(102.0)}), listed({Value(66.0), Value(102.0)})}), TX(8332), Value(false), Value(2.0)}; call(G.lam_5873, undefined, t179674, uint32_t(5)); });
(void)({ const Value t179675[] = {P14_77449, Value(58.0), Value(90.0), Value(180.0), Value(216.0), Value(6.0)}; call(G.vents_3267, undefined, t179675, uint32_t(6)); });
(void)({ const Value t179676 = P14_77449; ({ const Value t179677[] = {({ const Value t179678[] = {Value((-90.0)), Value(180.0), Value((-58.0)), Value(230.0), Value(5.0)}; call(G.bx_3204, undefined, t179678, uint32_t(5)); }), TX(2318), Value(0.7)}; invoke(t179676, NM(101), SITE(117234), t179677, uint32_t(3)); }); });
(void)({ const Value t179679 = P14_77449; ({ const Value t179680[] = {({ const Value t179681[] = {Value((-90.0)), Value(180.0), Value((-58.0)), Value(230.0), Value(5.0)}; call(G.bx_3204, undefined, t179681, uint32_t(5)); }), Value(0.7), TX(1435), Value(0.7)}; invoke(t179679, NM(330), SITE(117235), t179680, uint32_t(4)); }); });
return undefined;
}
// list 110998
Value w13211(const Call& c) { (void)c;     Value s2_78092 = c[0]; 
return ({ const Value t184680 = ({ const Value t184678 = ({ const Value t184677 = s2_78092; invoke(t184677, NM(1034), SITE(118940), nullptr, uint32_t(0)); }); ({ const Value t184679[] = {regex(TX(1400), "")}; invoke(t184678, NM(45), SITE(118941), t184679, uint32_t(1)); }); }); ({ const Value t184681[] = {Value(function(w13212, "", 1, {}, 2))}; invoke(t184680, NM(41), SITE(118942), t184681, uint32_t(1)); }); });
}
// D9 111003
double f13215(Value p_78105, Value q2_78106) { 
return ({ const double t184722 = ({ double t184721 = ({ Value t184719 = element(p_78105, 0.0); (num(t184719) - num(element(q2_78106, 0.0))); }); Jhypot(t184721, ({ Value t184720 = element(p_78105, 1.0); (num(t184720) - num(element(q2_78106, 1.0))); })); }); truthy(t184722) ? t184722 : 0.000001; });
}
// ov2 111030
Value w13223(const Call& c) { (void)c;     Value x_78132 = c[0]; Value y_78133 = c[1]; Value a2_78134 = c[2]; Value t184746 = c[3]; if (t184746.undef()) t184746 = a2_78134; Value b_78135 = t184746; 
return glue({TX(2295), Value((num(x_78132) - num(a2_78134))), TX(25), y_78133, TX(8026), a2_78134, TX(25), b_78135, TX(6190), Value((2.0 * num(a2_78134))), TX(8027), a2_78134, TX(25), b_78135, TX(6190), Value(((-2.0) * num(a2_78134))), TX(8028)});
}
// bars3 113454
Value w13337(const Call& c) { (void)c;     Value P14_78727 = c[0]; Value y02_78728 = c[1]; Value y12_78729 = c[2]; Value n3_78730 = c[3]; Value x_78731 = c[4]; Value t189635 = c[5]; if (t189635.undef()) t189635 = TX(2304); Value col_78732 = t189635; Value t189636 = c[6]; if (t189636.undef()) t189636 = Value(0.8); Value w_78733 = t189636; Value t189637 = c[7]; if (t189637.undef()) t189637 = Value(0.9); Value a2_78734 = t189637; 
{ double i_78735 = 0.0;
for (; less(Value(i_78735), n3_78730, 0); (i_78735 = (i_78735 + 1.0))) {
{
Value y_78736 = add(y02_78728, Value(({ double t189640 = ({ double t189639 = (num(y12_78729) - num(y02_78728)); (t189639 * i_78735); }); (t189640 / (num(n3_78730) - 1.0)); })));
(void)({ const Value t189641 = P14_78727; ({ const Value t189642[] = {glue({TX(2295), Value((-num(x_78731))), TX(25), y_78736, TX(2296), x_78731, TX(25), y_78736}), w_78733, col_78732, a2_78734}; invoke(t189641, NM(330), SITE(120579), t189642, uint32_t(4)); }); });
}
} }
return undefined;
}
// front 117318
Value w13500(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79713 = c[0]; 
Value D9_79714 = ({ const Value t196232[] = {G.F38_3485}; call(G.sym_3410, undefined, t196232, uint32_t(1)); });
(void)({ const Value t196233 = P14_79713; ({ const Value t196234[] = {Value(64.0), Value(34.0), Value(16.4)}; invoke(t196233, NM(650), SITE(123167), t196234, uint32_t(3)); }); });
(void)({ const Value t196235[] = {P14_79713, Value(100.0), Value(13.0), Value(26.0)}; call(G.under5_3416, undefined, t196235, uint32_t(4)); });
(void)({ const Value t196236 = P14_79713; ({ const Value t196237[] = {({ const Value t196238[] = {Value(0.0), Value(18.0), Value(44.0), Value(9.0), Value(3.0)}; call(G.box6_3413, undefined, t196238, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t196236, NM(101), SITE(123168), t196237, uint32_t(2)); }); });
(void)({ const Value t196239 = P14_79713; ({ const Value t196240[] = {D9_79714}; invoke(t196239, NM(101), SITE(123169), t196240, uint32_t(1)); }); });
(void)({ const Value t196241[] = {P14_79713, D9_79714, Value(82.8), Value(24.0), Value(122.2)}; call(G.round11_3414, undefined, t196241, uint32_t(5)); });
Value W6_79715 = TX(11526);
(void)({ const Value t196242[] = {P14_79713, W6_79715, TX(11527), Value(86.0), Value(117.0), listed({listed({Value(33.0), Value(97.0), Value(18.0), Value(11.0)})})}; call(G.pane6_3417, undefined, t196242, uint32_t(6)); });
(void)({ const Value t196243 = P14_79713; ({ const Value t196244[] = {W6_79715, Value(0.9), TX(1434), Value(0.95)}; invoke(t196243, NM(330), SITE(123170), t196244, uint32_t(4)); }); });
(void)({ const Value t196245 = P14_79713; ({ const Value t196246[] = {W6_79715, Value(0.25), TX(2299), Value(0.45)}; invoke(t196245, NM(330), SITE(123171), t196246, uint32_t(4)); }); });
(void)({ const Value t196247 = P14_79713; ({ const Value t196248[] = {({ const Value t196249[] = {Value(0.0), Value(108.4), Value(16.0), Value(5.0), Value(1.4)}; call(G.box6_3413, undefined, t196249, uint32_t(5)); }), TX(1435), Value(0.8)}; invoke(t196247, NM(101), SITE(123172), t196248, uint32_t(3)); }); });
for (Walk t196250(listed({Value((-30.0)), Value(2.0), Value(34.0)})); t196250.next();) { Value x_79722 = t196250.now();
{
(void)({ const Value t196251 = P14_79713; ({ const Value t196252[] = {glue({TX(2295), x_79722, TX(11528), Value((num(x_79722) - 21.0)), TX(11529)}), Value(0.7), TX(2336), Value(1.0)}; invoke(t196251, NM(330), SITE(123173), t196252, uint32_t(4)); }); });
(void)({ const Value t196253 = P14_79713; ({ const Value t196254[] = {glue({TX(2295), Value((num(x_79722) - 24.0)), TX(11530), Value((num(x_79722) - 2.0)), TX(11531)}), Value(0.5), TX(1435), Value(0.8)}; invoke(t196253, NM(330), SITE(123174), t196254, uint32_t(4)); }); });
}
}
Value N8_79716 = TX(11532);
(void)({ const Value t196255 = P14_79713; ({ const Value t196256[] = {N8_79716}; invoke(t196255, NM(101), SITE(123175), t196256, uint32_t(1)); }); });
(void)({ const Value t196257 = P14_79713; ({ const Value t196258[] = {N8_79716, Value(50.0), Value(89.0), listed({listed({Value(0.0), TX(1427), Value(0.1)}), listed({Value(0.5), TX(1368), Value(0.12)}), listed({Value(1.0), TX(1368), Value(0.5)})})}; invoke(t196257, NM(362), SITE(123176), t196258, uint32_t(4)); }); });
(void)({ const Value t196259 = P14_79713; ({ const Value t196260[] = {TX(11533), Value(0.45), TX(2299), Value(0.55)}; invoke(t196259, NM(330), SITE(123177), t196260, uint32_t(4)); }); });
(void)({ const Value t196261 = P14_79713; ({ const Value t196262[] = {TX(11534), Value(56.0), Value(85.0), listed({listed({Value(0.0), TX(1427), Value(0.04)}), listed({Value(1.0), TX(1427), Value(0.3)})})}; invoke(t196261, NM(1711), SITE(123178), t196262, uint32_t(4)); }); });
(void)({ const Value t196263 = P14_79713; ({ const Value t196264[] = {TX(11535), Value(66.0), Value(87.0), listed({listed({Value(0.0), TX(1427), Value(0.04)}), listed({Value(1.0), TX(1427), Value(0.26)})})}; invoke(t196263, NM(1711), SITE(123179), t196264, uint32_t(4)); }); });
(void)({ const Value t196265 = P14_79713; ({ const Value t196266[] = {TX(11536), Value(72.0), Value(89.0), listed({listed({Value(0.0), TX(1368), Value(0.1)}), listed({Value(1.0), TX(1368), Value(0.5)})})}; invoke(t196265, NM(362), SITE(123180), t196266, uint32_t(4)); }); });
(void)({ const Value t196267 = P14_79713; ({ const Value t196268[] = {TX(11537), Value(76.0), Value(87.0), listed({listed({Value(0.0), TX(1368), Value(0.1)}), listed({Value(1.0), TX(1368), Value(0.5)})})}; invoke(t196267, NM(1711), SITE(123181), t196268, uint32_t(4)); }); });
{ double i_79723 = 0.0;
for (; (i_79723 < 5.0); (i_79723 = (i_79723 + 1.0))) {
(void)({ const Value t196270 = P14_79713; ({ const Value t196271[] = {glue({TX(11538), Value((80.0 + (i_79723 * 1.0))), TX(11539), Value((79.0 + (i_79723 * 0.95)))}), Value(0.4), TX(1427), Value(0.75)}; invoke(t196270, NM(1710), SITE(123182), t196271, uint32_t(4)); }); });
} }
(void)({ const Value t196272 = P14_79713; ({ const Value t196273[] = {TX(11540), Value(0.3), TX(1427), Value(0.3)}; invoke(t196272, NM(1710), SITE(123183), t196273, uint32_t(4)); }); });
Value M6_79717 = TX(11541);
(void)({ const Value t196274 = P14_79713; ({ const Value t196275[] = {TX(11542), Value(28.0), Value(56.0), listed({listed({Value(0.0), TX(1368), Value(0.4)}), listed({Value(0.5), TX(1427), Value(0.1)}), listed({Value(1.0), TX(1427), Value(0.34)})})}; invoke(t196274, NM(362), SITE(123184), t196275, uint32_t(4)); }); });
(void)({ const Value t196276 = P14_79713; ({ const Value t196277[] = {M6_79717, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t196276, NM(101), SITE(123185), t196277, uint32_t(2)); }); });
(void)({ const Value t196278 = P14_79713; ({ const Value t196279[] = {M6_79717, Value(31.0), Value(53.0), listed({listed({Value(0.0), listed({Value(58.0), Value(62.0), Value(64.0)}), Value(0.8)}), listed({Value(0.4), TX(1435), Value(0.4)}), listed({Value(1.0), TX(1435), Value(1.0)})})}; invoke(t196278, NM(362), SITE(123186), t196279, uint32_t(4)); }); });
(void)({ const Value t196280 = P14_79713; ({ const Value t196281[] = {M6_79717, Value(0.5), TX(2299), Value(0.85)}; invoke(t196280, NM(330), SITE(123187), t196281, uint32_t(4)); }); });
(void)({ const Value t196282 = P14_79713; ({ const Value t196283[] = {TX(11543), TX(1434)}; invoke(t196282, NM(101), SITE(123188), t196283, uint32_t(2)); }); });
(void)({ const Value t196284 = P14_79713; ({ const Value t196285[] = {TX(11544), Value(0.3), TX(2299), Value(0.7)}; invoke(t196284, NM(330), SITE(123189), t196285, uint32_t(4)); }); });
(void)({ const Value t196286 = P14_79713; ({ const Value t196287[] = {({ const Value t196288[] = {Value(0.0), Value(42.2), Value(3.0)}; call(G.ell_3412, undefined, t196288, uint32_t(3)); }), TX(1434)}; invoke(t196286, NM(101), SITE(123190), t196287, uint32_t(2)); }); });
(void)({ const Value t196289 = P14_79713; ({ const Value t196290[] = {({ const Value t196291[] = {Value(0.0), Value(42.2), Value(2.3)}; call(G.ell_3412, undefined, t196291, uint32_t(3)); }), listed({Value(128.0), Value(24.0), Value(26.0)})}; invoke(t196289, NM(101), SITE(123191), t196290, uint32_t(2)); }); });
(void)({ const Value t196292 = P14_79713; ({ const Value t196293[] = {({ const Value t196294[] = {Value(0.0), Value(42.2), Value(3.0)}; call(G.ell_3412, undefined, t196294, uint32_t(3)); }), Value(0.3), TX(2299), Value(0.7)}; invoke(t196292, NM(330), SITE(123192), t196293, uint32_t(4)); }); });
Value G14_79718 = TX(11545);
(void)({ const Value t196295 = P14_79713; ({ const Value t196296[] = {G14_79718, TX(1434)}; invoke(t196295, NM(343), SITE(123193), t196296, uint32_t(2)); }); });
(void)({ const Value t196297 = P14_79713; ({ const Value t196298[] = {G14_79718, Value(0.4), TX(2299), Value(0.8)}; invoke(t196297, NM(1710), SITE(123194), t196298, uint32_t(4)); }); });
Value H5_79719 = TX(11546);
(void)({ const Value t196299 = P14_79713; ({ const Value t196300[] = {H5_79719, TX(1457)}; invoke(t196299, NM(343), SITE(123195), t196300, uint32_t(2)); }); });
(void)({ const Value t196301 = P14_79713; ({ const Value t196302[] = {H5_79719, Value(53.0), Value(74.0), listed({listed({Value(0.0), TX(1427), Value(0.15)}), listed({Value(0.5), TX(1427), Value(0.5)}), listed({Value(1.0), TX(1648), Value(0.8)})})}; invoke(t196301, NM(1711), SITE(123196), t196302, uint32_t(4)); }); });
(void)({ const Value t196303 = P14_79713; ({ const Value t196304[] = {({ const Value t196305[] = {Value(57.6), Value(64.6), Value(8.2)}; call(G.ell_3412, undefined, t196305, uint32_t(3)); }), TX(1434)}; invoke(t196303, NM(343), SITE(123197), t196304, uint32_t(2)); }); });
(void)({ const Value t196306 = P14_79713; ({ const Value t196307[] = {({ const Value t196308[] = {Value(57.6), Value(64.6), Value(8.2)}; call(G.ell_3412, undefined, t196308, uint32_t(3)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t196306, NM(1710), SITE(123198), t196307, uint32_t(4)); }); });
(void)({ const Value t196309 = P14_79713; ({ const Value t196310[] = {TX(318), ({ const Value t196311[] = {Value(57.6), Value(64.6), Value(7.0)}; call(G.ell_3412, undefined, t196311, uint32_t(3)); })}; invoke(t196309, NM(383), SITE(123199), t196310, uint32_t(2)); }); });
{ double x_79724 = 52.0;
for (; (x_79724 < 64.0); (void)(x_79724 = (x_79724 + 1.7))) {
(void)({ const Value t196313 = P14_79713; ({ const Value t196314[] = {glue({TX(2295), Value(x_79724), TX(11547), Value(x_79724), TX(11548)}), Value(0.18), TX(2318), Value(0.55)}; invoke(t196313, NM(1710), SITE(123200), t196314, uint32_t(4)); }); });
} }
(void)({ const Value t196315 = P14_79713; ({ const Value t196316[] = {H5_79719, Value(53.0), Value(74.0), listed({listed({Value(0.0), TX(1578), Value(0.0)}), listed({Value(0.55), TX(1578), Value(0.06)}), listed({Value(0.6), TX(1578), Value(0.3)}), listed({Value(1.0), TX(1578), Value(0.12)})})}; invoke(t196315, NM(1711), SITE(123201), t196316, uint32_t(4)); }); });
(void)({ const Value t196317 = P14_79713; ({ const Value t196318[] = {TX(11549), Value(0.5), TX(1578), Value(0.7)}; invoke(t196317, NM(1710), SITE(123202), t196318, uint32_t(4)); }); });
Value U2_79720 = TX(11550);
(void)({ const Value t196319 = P14_79713; ({ const Value t196320[] = {U2_79720, TX(1434)}; invoke(t196319, NM(343), SITE(123203), t196320, uint32_t(2)); }); });
(void)({ const Value t196321 = P14_79713; ({ const Value t196322[] = {U2_79720, Value(38.0), Value(46.0), listed({listed({Value(0.0), TX(2299), Value(0.7)}), listed({Value(0.3), TX(2318), Value(0.5)}), listed({Value(0.6), TX(1578), Value(0.8)}), listed({Value(1.0), TX(1578), Value(0.2)})})}; invoke(t196321, NM(1711), SITE(123204), t196322, uint32_t(4)); }); });
(void)({ const Value t196323 = P14_79713; ({ const Value t196324[] = {U2_79720, Value(0.4), TX(2299), Value(0.7)}; invoke(t196323, NM(1710), SITE(123205), t196324, uint32_t(4)); }); });
Value I2_79721 = TX(11551);
(void)({ const Value t196325 = P14_79713; ({ const Value t196326[] = {I2_79721, TX(1434)}; invoke(t196325, NM(343), SITE(123206), t196326, uint32_t(2)); }); });
(void)({ const Value t196327 = P14_79713; ({ const Value t196328[] = {I2_79721, Value(0.35), TX(2299), Value(0.7)}; invoke(t196327, NM(1710), SITE(123207), t196328, uint32_t(4)); }); });
(void)({ const Value t196329 = P14_79713; ({ const Value t196330[] = {TX(1738), TX(11552), listed({Value(232.0), Value(134.0), Value(40.0)})}; invoke(t196329, NM(383), SITE(123208), t196330, uint32_t(3)); }); });
(void)({ const Value t196331 = P14_79713; ({ const Value t196332[] = {TX(8019), TX(11553)}; invoke(t196331, NM(383), SITE(123209), t196332, uint32_t(2)); }); });
(void)({ const Value t196333[] = {P14_79713, Value(39.4), Value(31.6), Value(51.0)}; call(G.horn_3486, undefined, t196333, uint32_t(4)); });
(void)({ const Value t196334 = P14_79713; ({ const Value t196335[] = {TX(11554), Value(21.0), Value(42.0), listed({listed({Value(0.0), TX(1648), Value(0.4)}), listed({Value(1.0), TX(1427), Value(0.05)})})}; invoke(t196334, NM(1711), SITE(123210), t196335, uint32_t(4)); }); });
(void)({ const Value t196336 = P14_79713; ({ const Value t196337[] = {({ const Value t196338[] = {Value(0.0), Value(26.4), Value(45.0), Value(10.4), Value(0.6)}; call(G.box6_3413, undefined, t196338, uint32_t(5)); }), TX(1435)}; invoke(t196336, NM(101), SITE(123211), t196337, uint32_t(2)); }); });
(void)({ const Value t196339 = P14_79713; ({ const Value t196340[] = {Value(0.0), Value(26.4), Value(44.0), Value(9.6)}; invoke(t196339, NM(676), SITE(123212), t196340, uint32_t(4)); }); });
return undefined;
}
// dash 117644
Value w13508(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79792 = c[0]; 
(void)({ const Value t196825 = P14_79792; ({ const Value t196826[] = {TX(11660), listed({Value(41.0), Value(44.0), Value(47.0)})}; invoke(t196825, NM(101), SITE(123411), t196826, uint32_t(2)); }); });
(void)({ const Value t196827 = P14_79792; ({ const Value t196828[] = {TX(11661), Value((-28.0)), Value((-14.6)), listed({listed({Value(0.0), TX(1435), Value(0.04)}), listed({Value(0.7), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.5)}), listed({Value(1.0), listed({Value(116.0), Value(121.0), Value(124.0)}), Value(0.75)})})}; invoke(t196827, NM(362), SITE(123412), t196828, uint32_t(4)); }); });
Value H5_79793 = TX(11662);
(void)({ const Value t196829 = P14_79792; ({ const Value t196830[] = {H5_79793, listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t196829, NM(101), SITE(123413), t196830, uint32_t(2)); }); });
(void)({ const Value t196831 = P14_79792; ({ const Value t196832[] = {TX(11663), Value(0.5), listed({Value(96.0), Value(101.0), Value(104.0)}), Value(0.5)}; invoke(t196831, NM(330), SITE(123414), t196832, uint32_t(4)); }); });
Value Z5_79794 = TX(11664);
(void)({ const Value t196833 = P14_79792; ({ const Value t196834[] = {Z5_79794, Value((-37.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(128.0), Value(133.0), Value(136.0)})}), listed({Value(0.6), listed({Value(172.0), Value(177.0), Value(180.0)})}), listed({Value(1.0), listed({Value(206.0), Value(210.0), Value(212.0)})})})}; invoke(t196833, NM(362), SITE(123415), t196834, uint32_t(4)); }); });
(void)({ const Value t196835 = P14_79792; ({ const Value t196836[] = {Z5_79794, Value(0.3), TX(1435), Value(0.7)}; invoke(t196835, NM(330), SITE(123416), t196836, uint32_t(4)); }); });
(void)({ const Value t196837 = P14_79792; ({ const Value t196838[] = {TX(11665), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t196837, NM(101), SITE(123417), t196838, uint32_t(2)); }); });
for (Walk t196839(listed({Value((-6.2)), Value(7.6)})); t196839.next();) { Value x_79797 = t196839.now();
(void)({ const Value t196840 = P14_79792; ({ const Value t196841[] = {glue({TX(2295), Value((num(x_79797) - 1.2)), TX(11666)}), TX(1435), Value(0.85)}; invoke(t196840, NM(101), SITE(123418), t196841, uint32_t(3)); }); });
}
Value M6_79795 = TX(11667);
(void)({ const Value t196842 = P14_79792; ({ const Value t196843[] = {M6_79795, Value((-60.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(42.0), Value(45.0), Value(47.0)})}), listed({Value(0.7), listed({Value(58.0), Value(62.0), Value(64.0)})}), listed({Value(1.0), listed({Value(92.0), Value(96.0), Value(99.0)})})})}; invoke(t196842, NM(362), SITE(123419), t196843, uint32_t(4)); }); });
(void)({ const Value t196844 = P14_79792; ({ const Value t196845[] = {M6_79795, Value(0.4), TX(1435), Value(0.7)}; invoke(t196844, NM(330), SITE(123420), t196845, uint32_t(4)); }); });
for (Walk t196846(listed({Value(35.6), Value(48.4)})); t196846.next();) { Value x_79798 = t196846.now();
{
(void)({ const Value t196847 = P14_79792; ({ const Value t196848[] = {({ const Value t196849[] = {x_79798, Value((-24.6)), Value(11.8), Value(6.6), Value(2.0)}; call(G.box6_3413, undefined, t196849, uint32_t(5)); }), TX(1435)}; invoke(t196847, NM(101), SITE(123421), t196848, uint32_t(2)); }); });
{ double k_79799 = 0.0;
for (; (k_79799 < 5.0); (k_79799 = (k_79799 + 1.0))) {
(void)({ const Value t196851 = P14_79792; ({ const Value t196852[] = {glue({TX(2295), Value((num(x_79798) - 5.2)), TX(25), Value(((-27.0) + (k_79799 * 1.2))), TX(2296), add(x_79798, Value(5.2)), TX(25), Value(((-27.0) + (k_79799 * 1.2)))}), Value(0.45), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(0.9)}; invoke(t196851, NM(330), SITE(123422), t196852, uint32_t(4)); }); });
} }
(void)({ const Value t196853 = P14_79792; ({ const Value t196854[] = {glue({TX(2295), x_79798, TX(11668), x_79798, TX(11669)}), Value(0.5), listed({Value(62.0), Value(66.0), Value(69.0)}), Value(0.9)}; invoke(t196853, NM(330), SITE(123423), t196854, uint32_t(4)); }); });
}
}
(void)({ const Value t196855 = P14_79792; ({ const Value t196856[] = {({ const Value t196857[] = {Value(39.4), Value((-30.4)), Value(14.0), Value(2.6), Value(0.8)}; call(G.box6_3413, undefined, t196857, uint32_t(5)); }), TX(1435)}; invoke(t196855, NM(101), SITE(123424), t196856, uint32_t(2)); }); });
(void)({ const Value t196858 = P14_79792; ({ const Value t196859[] = {({ const Value t196860[] = {Value(39.4), Value((-30.4)), Value(5.6), Value(1.5), Value(0.2)}; call(G.box6_3413, undefined, t196860, uint32_t(5)); }), listed({Value(22.0), Value(48.0), Value(56.0)})}; invoke(t196858, NM(101), SITE(123425), t196859, uint32_t(2)); }); });
(void)({ const Value t196861 = P14_79792; ({ const Value t196862[] = {({ const Value t196863[] = {Value(52.4), Value((-30.4)), Value(1.6)}; call(G.ell_3412, undefined, t196863, uint32_t(3)); }), TX(1435)}; invoke(t196861, NM(101), SITE(123426), t196862, uint32_t(2)); }); });
(void)({ const Value t196864 = P14_79792; ({ const Value t196865[] = {TX(11670), listed({Value(176.0), Value(40.0), Value(32.0)}), Value(0.9)}; invoke(t196864, NM(101), SITE(123427), t196865, uint32_t(3)); }); });
(void)({ const Value t196866 = P14_79792; ({ const Value t196867[] = {({ const Value t196868[] = {Value(42.4), Value((-36.4)), Value(23.0), Value(6.4), Value(2.4)}; call(G.box6_3413, undefined, t196868, uint32_t(5)); }), listed({Value(20.0), Value(22.0), Value(23.0)})}; invoke(t196866, NM(101), SITE(123428), t196867, uint32_t(2)); }); });
for (Walk t196869(listed({Value(35.4), Value(42.4), Value(49.4)})); t196869.next();) { Value x_79800 = t196869.now();
{
(void)({ const Value t196870 = P14_79792; ({ const Value t196871[] = {({ const Value t196872[] = {x_79800, Value((-36.4)), Value(2.7)}; call(G.ell_3412, undefined, t196872, uint32_t(3)); }), TX(1435)}; invoke(t196870, NM(101), SITE(123429), t196871, uint32_t(2)); }); });
(void)({ const Value t196873 = P14_79792; ({ const Value t196874[] = {({ const Value t196875[] = {x_79800, Value((-36.4)), Value(2.7)}; call(G.ell_3412, undefined, t196875, uint32_t(3)); }), Value(0.35), TX(2336), Value(0.7)}; invoke(t196873, NM(330), SITE(123430), t196874, uint32_t(4)); }); });
(void)({ const Value t196876 = P14_79792; ({ const Value t196877[] = {glue({TX(2295), x_79800, TX(11671)}), Value(0.5), TX(2336), Value(0.9)}; invoke(t196876, NM(330), SITE(123431), t196877, uint32_t(4)); }); });
}
}
(void)({ const Value t196878 = P14_79792; ({ const Value t196879[] = {({ const Value t196880[] = {Value(42.0), Value((-44.0)), Value(21.0), Value(6.0), Value(0.6)}; call(G.box6_3413, undefined, t196880, uint32_t(5)); }), TX(1435)}; invoke(t196878, NM(101), SITE(123432), t196879, uint32_t(2)); }); });
(void)({ const Value t196881 = P14_79792; ({ const Value t196882[] = {({ const Value t196883[] = {Value(42.0), Value((-44.0)), Value(21.0), Value(6.0), Value(0.6)}; call(G.box6_3413, undefined, t196883, uint32_t(5)); }), Value(0.3), TX(2318), Value(0.7)}; invoke(t196881, NM(330), SITE(123433), t196882, uint32_t(4)); }); });
for (Walk t196884(listed({listed({Value((-42.0)), Value(6.6)}), listed({Value(109.0), Value(6.0)})})); t196884.next();) { const Value t196885 = listOf(t196884.now()); Value x_79801 = element(t196885, 0.0); Value w_79802 = element(t196885, 1.0);
{
(void)({ const Value t196886 = P14_79792; ({ const Value t196887[] = {({ const Value t196888[] = {x_79801, Value((-31.0)), add(w_79802, Value(2.0)), Value(15.0), Value(1.4)}; call(G.box6_3413, undefined, t196888, uint32_t(5)); }), listed({Value(66.0), Value(70.0), Value(73.0)})}; invoke(t196886, NM(101), SITE(123434), t196887, uint32_t(2)); }); });
for (Walk t196889(listed({Value((-27.4)), Value((-34.4))})); t196889.next();) { Value y_79803 = t196889.now();
{
(void)({ const Value t196890 = P14_79792; ({ const Value t196891[] = {({ const Value t196892[] = {x_79801, y_79803, w_79802, Value(6.0), Value(0.8)}; call(G.box6_3413, undefined, t196892, uint32_t(5)); }), TX(1435)}; invoke(t196890, NM(101), SITE(123435), t196891, uint32_t(2)); }); });
{ double k_79804 = 0.0;
for (; (k_79804 < 4.0); (k_79804 = (k_79804 + 1.0))) {
(void)({ const Value t196894 = P14_79792; ({ const Value t196895[] = {glue({TX(2295), Value(((num(x_79801) - (num(w_79802) / 2.0)) + 0.6)), TX(25), Value(({ double t196896 = (num(y_79803) - 2.0); (t196896 + (k_79804 * 1.3)); })), TX(2296), Value((num(add(x_79801, Value((num(w_79802) / 2.0)))) - 0.6)), TX(25), Value(({ double t196897 = (num(y_79803) - 2.0); (t196897 + (k_79804 * 1.3)); }))}), Value(0.4), TX(2318), Value(0.8)}; invoke(t196894, NM(330), SITE(123436), t196895, uint32_t(4)); }); });
} }
}
}
}
}
Value G14_79796 = TX(11672);
(void)({ const Value t196898 = P14_79792; ({ const Value t196899[] = {G14_79796, Value((-40.0)), Value((-24.0)), listed({listed({Value(0.0), listed({Value(32.0), Value(34.0), Value(36.0)})}), listed({Value(1.0), listed({Value(70.0), Value(74.0), Value(77.0)})})})}; invoke(t196898, NM(362), SITE(123437), t196899, uint32_t(4)); }); });
(void)({ const Value t196900 = P14_79792; ({ const Value t196901[] = {G14_79796, Value(0.45), TX(1435), Value(0.85)}; invoke(t196900, NM(330), SITE(123438), t196901, uint32_t(4)); }); });
(void)({ const Value t196902 = P14_79792; ({ const Value t196903[] = {TX(11673), Value(0.3), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.4)}; invoke(t196902, NM(330), SITE(123439), t196903, uint32_t(4)); }); });
(void)({ const Value t196904[] = {P14_79792, Value(50.0), Value(20.0), Value(26.0), Value(7.0)}; call(G.mirror7_3418, undefined, t196904, uint32_t(5)); });
return undefined;
}
// front 118000
Value w13518(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79895 = c[0]; 
Value D9_79896 = ({ const Value t197461[] = {G.F42_3488}; call(G.sym_3410, undefined, t197461, uint32_t(1)); });
(void)({ const Value t197462 = P14_79895; ({ const Value t197463[] = {Value(78.6), Value(32.2), Value(23.5)}; invoke(t197462, NM(650), SITE(123652), t197463, uint32_t(3)); }); });
(void)({ const Value t197464 = P14_79895; ({ const Value t197465[] = {TX(11772), TX(1457)}; invoke(t197464, NM(343), SITE(123653), t197465, uint32_t(2)); }); });
(void)({ const Value t197466 = P14_79895; ({ const Value t197467[] = {TX(11772), Value(66.0), Value(93.0), listed({listed({Value(0.0), TX(1648), Value(0.6)}), listed({Value(1.0), TX(1427), Value(0.1)})})}; invoke(t197466, NM(1711), SITE(123654), t197467, uint32_t(4)); }); });
(void)({ const Value t197468[] = {P14_79895, Value(126.0), Value(12.0), Value(20.0)}; call(G.under5_3416, undefined, t197468, uint32_t(4)); });
(void)({ const Value t197469 = P14_79895; ({ const Value t197470[] = {D9_79896}; invoke(t197469, NM(101), SITE(123655), t197470, uint32_t(1)); }); });
(void)({ const Value t197471[] = {P14_79895, D9_79896, Value(91.0), Value(13.0), Value(113.6)}; call(G.round11_3414, undefined, t197471, uint32_t(5)); });
Value W6_79897 = TX(11773);
(void)({ const Value t197472[] = {P14_79895, W6_79897, TX(11774), Value(72.0), Value(109.0), listed({listed({Value(0.0), Value(90.0), Value(19.0), Value(13.0)})})}; call(G.pane6_3417, undefined, t197472, uint32_t(6)); });
(void)({ const Value t197473 = P14_79895; ({ const Value t197474[] = {W6_79897, Value(0.5), TX(2304), Value(0.9)}; invoke(t197473, NM(330), SITE(123656), t197474, uint32_t(4)); }); });
Value R3_79898 = TX(11775);
(void)({ const Value t197475 = P14_79895; ({ const Value t197476[] = {R3_79898}; invoke(t197475, NM(101), SITE(123657), t197476, uint32_t(1)); }); });
(void)({ const Value t197477 = P14_79895; ({ const Value t197478[] = {R3_79898, Value(108.0), Value(114.4), listed({listed({Value(0.0), TX(1427), Value(0.3)}), listed({Value(1.0), TX(1368), Value(0.5)})})}; invoke(t197477, NM(362), SITE(123658), t197478, uint32_t(4)); }); });
(void)({ const Value t197479 = P14_79895; ({ const Value t197480[] = {TX(11776), TX(1435)}; invoke(t197479, NM(101), SITE(123659), t197480, uint32_t(2)); }); });
(void)({ const Value t197481 = P14_79895; ({ const Value t197482[] = {R3_79898, Value(0.4), TX(2299), Value(0.6)}; invoke(t197481, NM(330), SITE(123660), t197482, uint32_t(4)); }); });
(void)({ const Value t197483 = P14_79895; ({ const Value t197484[] = {TX(11777), Value(1.5), TX(1435), Value(1.0)}; invoke(t197483, NM(330), SITE(123661), t197484, uint32_t(4)); }); });
(void)({ const Value t197485 = P14_79895; ({ const Value t197486[] = {TX(11778), Value(0.5), TX(2318), Value(0.7)}; invoke(t197485, NM(330), SITE(123662), t197486, uint32_t(4)); }); });
(void)({ const Value t197487 = P14_79895; ({ const Value t197488[] = {({ const Value t197489[] = {Value((-6.0)), Value(72.6), Value(2.0)}; call(G.ell_3412, undefined, t197489, uint32_t(3)); }), TX(1435)}; invoke(t197487, NM(101), SITE(123663), t197488, uint32_t(2)); }); });
(void)({ const Value t197490 = P14_79895; ({ const Value t197491[] = {TX(11779), Value(56.0), Value(79.0), listed({listed({Value(0.0), TX(1368), Value(0.1)}), listed({Value(1.0), TX(1368), Value(0.6)})})}; invoke(t197490, NM(1711), SITE(123664), t197491, uint32_t(4)); }); });
(void)({ const Value t197492 = P14_79895; ({ const Value t197493[] = {TX(11780), Value(44.0), Value(72.0), listed({listed({Value(0.0), TX(1427), Value(0.05)}), listed({Value(1.0), TX(1427), Value(0.34)})})}; invoke(t197492, NM(1711), SITE(123665), t197493, uint32_t(4)); }); });
Value N8_79899 = TX(11781);
(void)({ const Value t197494 = P14_79895; ({ const Value t197495[] = {N8_79899, Value(0.55), TX(2299), Value(0.8)}; invoke(t197494, NM(330), SITE(123666), t197495, uint32_t(4)); }); });
(void)({ const Value t197496 = P14_79895; ({ const Value t197497[] = {add(N8_79899, TX(2297)), Value(45.0), Value(72.0), listed({listed({Value(0.0), TX(1368), Value(0.4)}), listed({Value(1.0), TX(1368), Value(0.06)})})}; invoke(t197496, NM(362), SITE(123667), t197497, uint32_t(4)); }); });
Value H5_79900 = TX(11782);
(void)({ const Value t197498 = P14_79895; ({ const Value t197499[] = {H5_79900, Value(57.0), Value(70.0), listed({listed({Value(0.0), TX(1427), Value(0.06)}), listed({Value(0.7), TX(1648), Value(0.4)}), listed({Value(1.0), TX(1648), Value(0.9)})})}; invoke(t197498, NM(362), SITE(123668), t197499, uint32_t(4)); }); });
(void)({ const Value t197500 = P14_79895; ({ const Value t197501[] = {TX(11783), TX(1435), Value(0.9)}; invoke(t197500, NM(101), SITE(123669), t197501, uint32_t(3)); }); });
(void)({ const Value t197502 = P14_79895; ({ const Value t197503[] = {H5_79900, Value(0.4), TX(2299), Value(0.65)}; invoke(t197502, NM(330), SITE(123670), t197503, uint32_t(4)); }); });
Value L2_79901 = TX(11784);
(void)({ const Value t197504 = P14_79895; ({ const Value t197505[] = {L2_79901, listed({Value(30.0), Value(34.0), Value(37.0)})}; invoke(t197504, NM(343), SITE(123671), t197505, uint32_t(2)); }); });
(void)({ const Value t197506 = P14_79895; ({ const Value t197507[] = {L2_79901, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(1.0), listed({Value(108.0), Value(118.0), Value(124.0)}), Value(0.5)})})}; invoke(t197506, NM(1711), SITE(123672), t197507, uint32_t(4)); }); });
for (Walk t197508(listed({listed({Value(60.0), Value(55.4), Value(6.9), TX(318)}), listed({Value(75.0), Value(55.6), Value(7.3), TX(318)})})); t197508.next();) { const Value t197509 = listOf(t197508.now()); Value x_79904 = element(t197509, 0.0); Value y_79905 = element(t197509, 1.0); Value r_79906 = element(t197509, 2.0); Value k_79907 = element(t197509, 3.0);
{
(void)({ const Value t197510 = P14_79895; ({ const Value t197511[] = {({ const Value t197512[] = {x_79904, y_79905, add(r_79906, Value(0.7))}; call(G.ell_3412, undefined, t197512, uint32_t(3)); }), TX(1435)}; invoke(t197510, NM(343), SITE(123673), t197511, uint32_t(2)); }); });
(void)({ const Value t197513 = P14_79895; ({ const Value t197514[] = {({ const Value t197515[] = {x_79904, y_79905, r_79906}; call(G.ell_3412, undefined, t197515, uint32_t(3)); }), TX(1434)}; invoke(t197513, NM(343), SITE(123674), t197514, uint32_t(2)); }); });
(void)({ const Value t197516 = P14_79895; ({ const Value t197517[] = {k_79907, ({ const Value t197518[] = {x_79904, y_79905, Value((num(r_79906) - 1.0))}; call(G.ell_3412, undefined, t197518, uint32_t(3)); }), listed({Value(176.0), Value(184.0), Value(188.0)})}; invoke(t197516, NM(383), SITE(123675), t197517, uint32_t(3)); }); });
{ double i_79908 = (-4.0);
for (; (i_79908 < 5.0); (void)(i_79908 = (i_79908 + 1.6))) {
(void)({ const Value t197520 = P14_79895; ({ const Value t197521[] = {glue({TX(2295), add(x_79904, Value(i_79908)), TX(25), Value((num(y_79905) - std::sqrt((33.0 - ({ double t197522 = i_79908; (t197522 * i_79908); }))))), TX(2296), add(x_79904, Value(i_79908)), TX(25), add(y_79905, Value(std::sqrt((33.0 - ({ double t197523 = i_79908; (t197523 * i_79908); })))))}), Value(0.16), TX(2318), Value(0.5)}; invoke(t197520, NM(1710), SITE(123676), t197521, uint32_t(4)); }); });
} }
(void)({ const Value t197524 = P14_79895; ({ const Value t197525[] = {({ const Value t197526[] = {x_79904, y_79905, Value(1.9)}; call(G.ell_3412, undefined, t197526, uint32_t(3)); }), listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.8)}; invoke(t197524, NM(343), SITE(123677), t197525, uint32_t(3)); }); });
(void)({ const Value t197527 = P14_79895; ({ const Value t197528[] = {({ const Value t197529[] = {x_79904, y_79905, r_79906}; call(G.ell_3412, undefined, t197529, uint32_t(3)); }), Value(0.3), TX(2299), Value(0.7)}; invoke(t197527, NM(1710), SITE(123678), t197528, uint32_t(4)); }); });
}
}
(void)({ const Value t197530 = P14_79895; ({ const Value t197531[] = {L2_79901, Value(46.0), Value(66.0), listed({listed({Value(0.0), TX(1578), Value(0.0)}), listed({Value(0.6), TX(1578), Value(0.05)}), listed({Value(1.0), TX(1578), Value(0.22)})})}; invoke(t197530, NM(1711), SITE(123679), t197531, uint32_t(4)); }); });
(void)({ const Value t197532 = P14_79895; ({ const Value t197533[] = {L2_79901, Value(0.5), TX(2299), Value(0.85)}; invoke(t197532, NM(1710), SITE(123680), t197533, uint32_t(4)); }); });
Value I2_79902 = TX(11785);
(void)({ const Value t197534 = P14_79895; ({ const Value t197535[] = {I2_79902, TX(1435)}; invoke(t197534, NM(343), SITE(123681), t197535, uint32_t(2)); }); });
(void)({ const Value t197536 = P14_79895; ({ const Value t197537[] = {TX(1738), TX(11786), listed({Value(226.0), Value(104.0), Value(30.0)})}; invoke(t197536, NM(383), SITE(123682), t197537, uint32_t(3)); }); });
(void)({ const Value t197538 = P14_79895; ({ const Value t197539[] = {TX(8019), TX(11787), listed({Value(196.0), Value(200.0), Value(200.0)})}; invoke(t197538, NM(383), SITE(123683), t197539, uint32_t(3)); }); });
(void)({ const Value t197540 = P14_79895; ({ const Value t197541[] = {I2_79902, Value(0.35), TX(2299), Value(0.7)}; invoke(t197540, NM(1710), SITE(123684), t197541, uint32_t(4)); }); });
(void)({ const Value t197542 = P14_79895; ({ const Value t197543[] = {({ const Value t197544[] = {Value(0.0), Value(41.0), Value(13.0), Value(2.3), Value(0.5)}; call(G.box6_3413, undefined, t197544, uint32_t(5)); }), listed({Value(46.0), Value(50.0), Value(53.0)})}; invoke(t197542, NM(101), SITE(123685), t197543, uint32_t(2)); }); });
(void)({ const Value t197545 = P14_79895; ({ const Value t197546[] = {({ const Value t197547[] = {Value(0.0), Value(41.0), Value(13.0), Value(2.3), Value(0.5)}; call(G.box6_3413, undefined, t197547, uint32_t(5)); }), Value(0.3), TX(2336), Value(0.7)}; invoke(t197545, NM(330), SITE(123686), t197546, uint32_t(4)); }); });
(void)({ const Value t197548 = P14_79895; ({ const Value t197549[] = {TX(11788), Value(0.4), TX(2299), Value(0.6)}; invoke(t197548, NM(1710), SITE(123687), t197549, uint32_t(4)); }); });
(void)({ const Value t197550 = P14_79895; ({ const Value t197551[] = {({ const Value t197552[] = {TX(11789)}; call(G.sym_3410, undefined, t197552, uint32_t(1)); }), Value(30.0), Value(35.0), listed({listed({Value(0.0), TX(1368), Value(0.0)}), listed({Value(1.0), TX(1368), Value(0.5)})})}; invoke(t197550, NM(362), SITE(123688), t197551, uint32_t(4)); }); });
Value O2_79903 = TX(11790);
(void)({ const Value t197553 = P14_79895; ({ const Value t197554[] = {O2_79903, TX(1435)}; invoke(t197553, NM(343), SITE(123689), t197554, uint32_t(2)); }); });
{ double y_79909 = 23.6;
for (; (y_79909 < 30.6); (void)(y_79909 = (y_79909 + 1.5))) {
(void)({ const Value t197556 = P14_79895; ({ const Value t197557[] = {glue({TX(11791), Value(y_79909), TX(11792), Value(y_79909)}), Value(0.3), listed({Value(74.0), Value(80.0), Value(84.0)}), Value(0.55)}; invoke(t197556, NM(1710), SITE(123690), t197557, uint32_t(4)); }); });
} }
(void)({ const Value t197558 = P14_79895; ({ const Value t197559[] = {O2_79903, Value(0.5), TX(2299), Value(0.8)}; invoke(t197558, NM(1710), SITE(123691), t197559, uint32_t(4)); }); });
(void)({ const Value t197560 = P14_79895; ({ const Value t197561[] = {TX(11793), TX(1435)}; invoke(t197560, NM(343), SITE(123692), t197561, uint32_t(2)); }); });
(void)({ const Value t197562 = P14_79895; ({ const Value t197563[] = {TX(11794), TX(1435)}; invoke(t197562, NM(343), SITE(123693), t197563, uint32_t(2)); }); });
(void)({ const Value t197564 = P14_79895; ({ const Value t197565[] = {({ const Value t197566[] = {Value(0.0), Value(28.0), Value(3.4), Value(1.8)}; call(G.ell_3412, undefined, t197566, uint32_t(4)); }), TX(1435)}; invoke(t197564, NM(101), SITE(123694), t197565, uint32_t(2)); }); });
for (Walk t197567(listed({Value(13.0), Value(21.0)})); t197567.next();) { Value x_79910 = t197567.now();
(void)({ const Value t197568 = P14_79895; ({ const Value t197569[] = {({ const Value t197570[] = {x_79910, Value(28.6), Value(0.7)}; call(G.ell_3412, undefined, t197570, uint32_t(3)); }), TX(1435)}; invoke(t197568, NM(343), SITE(123695), t197569, uint32_t(2)); }); });
}
(void)({ const Value t197571 = P14_79895; ({ const Value t197572[] = {TX(11795), Value(15.0), Value(24.0), listed({listed({Value(0.0), TX(1648), Value(0.5)}), listed({Value(1.0), TX(1427), Value(0.05)})})}; invoke(t197571, NM(1711), SITE(123696), t197572, uint32_t(4)); }); });
if (!truthy(get(get(P14_79895, NM(133), SITE(123697)), NM(955), SITE(123698)))) {
{
Value T4_79911 = TX(11796);
(void)({ const Value t197573 = P14_79895; ({ const Value t197574[] = {TX(11797), TX(1457)}; invoke(t197573, NM(343), SITE(123699), t197574, uint32_t(2)); }); });
(void)({ const Value t197575 = P14_79895; ({ const Value t197576[] = {T4_79911, TX(1457)}; invoke(t197575, NM(343), SITE(123700), t197576, uint32_t(2)); }); });
(void)({ const Value t197577 = P14_79895; ({ const Value t197578[] = {T4_79911, Value(75.0), Value(87.0), listed({listed({Value(0.0), TX(1648), Value(0.4)}), listed({Value(1.0), TX(1368), Value(0.5)})})}; invoke(t197577, NM(1711), SITE(123701), t197578, uint32_t(4)); }); });
(void)({ const Value t197579 = P14_79895; ({ const Value t197580[] = {T4_79911, Value(0.4), TX(2299), Value(0.6)}; invoke(t197579, NM(1710), SITE(123702), t197580, uint32_t(4)); }); });
}
}
return undefined;
}
// q2 118085
Value f13521(Value p_79920, Value s2_79917) { 
return ({ const Value t197698 = p_79920; ({ const Value t197699[] = {Value(function(w13522, "", 1, {s2_79917}, 2))}; invoke(t197698, NM(41), SITE(123748), t197699, uint32_t(1)); }); });
}
// rear 118421
Value w13533(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80016 = c[0]; 
(void)({ const Value t198121 = P14_80016; ({ const Value t198122[] = {({ const Value t198123[] = {Value((-60.0)), Value(15.0), Value(120.0), Value(18.0)}; call(G.box5_3363, undefined, t198123, uint32_t(4)); }), TX(1435)}; invoke(t198121, NM(101), SITE(123916), t198122, uint32_t(2)); }); });
(void)({ const Value t198124 = P14_80016; ({ const Value t198125[] = {Value(73.4), Value(30.0), Value(22.5)}; invoke(t198124, NM(650), SITE(123917), t198125, uint32_t(3)); }); });
(void)({ const Value t198126[] = {P14_80016, ({ const Value t198127[] = {G.E45r_3496}; call(G.half2_3358, undefined, t198127, uint32_t(1)); }), Value(172.0), Value(15.0), Value(113.0), Value(79.0)}; call(G.paint2_3365, undefined, t198126, uint32_t(6)); });
Value T4_80017 = ({ const Value t198128[] = {TX(11898)}; call(G.half2_3358, undefined, t198128, uint32_t(1)); });
(void)({ const Value t198129 = P14_80016; ({ const Value t198130[] = {T4_80017, listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t198129, NM(101), SITE(123918), t198130, uint32_t(2)); }); });
(void)({ const Value t198131 = P14_80016; ({ const Value t198132[] = {T4_80017, Value(102.0), Value(113.0), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(0.5), listed({Value(56.0), Value(60.0), Value(63.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.9)})})}; invoke(t198131, NM(362), SITE(123919), t198132, uint32_t(4)); }); });
(void)({ const Value t198133 = P14_80016; ({ const Value t198134[] = {({ const Value t198135[] = {TX(11899)}; call(G.shut_3360, undefined, t198135, uint32_t(1)); }), Value(87.0), Value(105.0), listed({listed({Value(0.0), TX(1427), Value(0.2)}), listed({Value(0.6), TX(1368), Value(0.1)}), listed({Value(1.0), TX(1368), Value(0.5)})})}; invoke(t198133, NM(1711), SITE(123920), t198134, uint32_t(4)); }); });
(void)({ const Value t198136 = P14_80016; ({ const Value t198137[] = {({ const Value t198138[] = {TX(11900)}; call(G.shut_3360, undefined, t198138, uint32_t(1)); }), Value(87.0), Value(104.0), listed({listed({Value(0.0), TX(1368), Value(0.3)}), listed({Value(1.0), TX(1368), Value(0.1)})})}; invoke(t198136, NM(1711), SITE(123921), t198137, uint32_t(4)); }); });
(void)({ const Value t198139 = P14_80016; ({ const Value t198140[] = {({ const Value t198141[] = {TX(11901)}; call(G.run4_3361, undefined, t198141, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.6)}; invoke(t198139, NM(1710), SITE(123922), t198140, uint32_t(4)); }); });
(void)({ const Value t198142 = P14_80016; ({ const Value t198143[] = {({ const Value t198144[] = {TX(11902)}; call(G.half2_3358, undefined, t198144, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t198142, NM(101), SITE(123923), t198143, uint32_t(2)); }); });
(void)({ const Value t198145 = P14_80016; ({ const Value t198146[] = {({ const Value t198147[] = {TX(11903)}; call(G.half2_3358, undefined, t198147, uint32_t(1)); }), Value(93.0), Value(104.0), listed({listed({Value(0.0), listed({Value(24.0), Value(30.0), Value(35.0)})}), listed({Value(0.5), TX(1421)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t198145, NM(362), SITE(123924), t198146, uint32_t(4)); }); });
(void)({ const Value t198148 = P14_80016; ({ const Value t198149[] = {({ const Value t198150[] = {TX(11904)}; call(G.shut_3360, undefined, t198150, uint32_t(1)); }), listed({Value(13.0), Value(15.0), Value(17.0)}), Value(0.75)}; invoke(t198148, NM(343), SITE(123925), t198149, uint32_t(3)); }); });
(void)({ const Value t198151 = P14_80016; ({ const Value t198152[] = {({ const Value t198153[] = {Value((-9.6)), Value(98.6), Value(19.2), Value(4.2), Value(1.8)}; call(G.box5_3363, undefined, t198153, uint32_t(5)); }), TX(1435), Value(0.8)}; invoke(t198151, NM(101), SITE(123926), t198152, uint32_t(3)); }); });
Value l_80018 = ({ const Value t198154[] = {TX(11905)}; call(G.half2_3358, undefined, t198154, uint32_t(1)); });
(void)({ const Value t198155 = P14_80016; ({ const Value t198156[] = {l_80018, Value(79.0), Value(92.4), listed({listed({Value(0.0), TX(1427), Value(0.1)}), listed({Value(1.0), TX(1368), Value(0.3)})})}; invoke(t198155, NM(362), SITE(123927), t198156, uint32_t(4)); }); });
(void)({ const Value t198157 = P14_80016; ({ const Value t198158[] = {({ const Value t198159[] = {TX(11906)}; call(G.run4_3361, undefined, t198159, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.55)}; invoke(t198157, NM(330), SITE(123928), t198158, uint32_t(4)); }); });
(void)({ const Value t198160 = P14_80016; ({ const Value t198161[] = {({ const Value t198162[] = {TX(11907)}; call(G.shut_3360, undefined, t198162, uint32_t(1)); }), listed({Value(14.0), Value(16.0), Value(17.0)})}; invoke(t198160, NM(343), SITE(123929), t198161, uint32_t(2)); }); });
for (Walk t198163(listed({Value(87.4), Value(88.3), Value(89.2), Value(90.1)})); t198163.next();) { Value y_80023 = t198163.now();
(void)({ const Value t198164 = P14_80016; ({ const Value t198165[] = {glue({TX(11908), y_80023, TX(11909)}), Value(0.35), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.75)}; invoke(t198164, NM(1710), SITE(123930), t198165, uint32_t(4)); }); });
}
Value lip_80019 = ({ const Value t198166[] = {TX(11910)}; call(G.half2_3358, undefined, t198166, uint32_t(1)); });
(void)({ const Value t198167 = P14_80016; ({ const Value t198168[] = {lip_80019}; invoke(t198167, NM(101), SITE(123931), t198168, uint32_t(1)); }); });
(void)({ const Value t198169 = P14_80016; ({ const Value t198170[] = {lip_80019, Value(67.0), Value(83.6), listed({listed({Value(0.0), TX(1427), Value(0.3)}), listed({Value(0.5), TX(1368), Value(0.06)}), listed({Value(1.0), TX(1368), Value(0.55)})})}; invoke(t198169, NM(362), SITE(123932), t198170, uint32_t(4)); }); });
(void)({ const Value t198171 = P14_80016; ({ const Value t198172[] = {({ const Value t198173[] = {TX(11911)}; call(G.arch_3359, undefined, t198173, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.8)}; invoke(t198171, NM(330), SITE(123933), t198172, uint32_t(4)); }); });
(void)({ const Value t198174 = P14_80016; ({ const Value t198175[] = {({ const Value t198176[] = {Value(0.0), Value(80.4), Value(9.0), Value(1.7), Value(0.8)}; call(G.box5_3363, undefined, t198176, uint32_t(5)); }), TX(1435), Value(0.7)}; invoke(t198174, NM(343), SITE(123934), t198175, uint32_t(3)); }); });
(void)({ const Value t198177 = P14_80016; ({ const Value t198178[] = {TX(1432), ({ const Value t198179[] = {Value((-8.4)), Value(80.6), Value(16.8), Value(1.3), Value(0.6)}; call(G.box5_3363, undefined, t198179, uint32_t(5)); }), TX(8043)}; invoke(t198177, NM(383), SITE(123935), t198178, uint32_t(3)); }); });
Value h4_80020 = ({ const Value t198180[] = {TX(11912)}; call(G.half2_3358, undefined, t198180, uint32_t(1)); });
(void)({ const Value t198181 = P14_80016; ({ const Value t198182[] = {h4_80020, Value(65.0), Value(79.5), listed({listed({Value(0.0), TX(1368), Value(0.14)}), listed({Value(0.5), TX(1427), Value(0.06)}), listed({Value(1.0), TX(1648), Value(0.6)})})}; invoke(t198181, NM(362), SITE(123936), t198182, uint32_t(4)); }); });
(void)({ const Value t198183 = P14_80016; ({ const Value t198184[] = {({ const Value t198185[] = {TX(11913)}; call(G.arch_3359, undefined, t198185, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.5)}; invoke(t198183, NM(330), SITE(123937), t198184, uint32_t(4)); }); });
for (Walk t198186(listed({listed({Value(55.6), Value(71.6), TX(23)}), listed({Value(40.0), Value(72.6), TX(1738)})})); t198186.next();) { const Value t198187 = listOf(t198186.now()); Value x_80024 = element(t198187, 0.0); Value y_80025 = element(t198187, 1.0); Value k_80026 = element(t198187, 2.0);
{
(void)({ const Value t198188 = P14_80016; ({ const Value t198189[] = {({ const Value t198190[] = {x_80024, y_80025, Value(6.4)}; call(G.ov2_3362, undefined, t198190, uint32_t(3)); }), TX(1435), Value(0.9)}; invoke(t198188, NM(343), SITE(123938), t198189, uint32_t(3)); }); });
(void)({ const Value t198191 = P14_80016; ({ const Value t198192[] = {TX(294), ({ const Value t198193[] = {x_80024, y_80025, Value(5.9)}; call(G.ov2_3362, undefined, t198193, uint32_t(3)); }), listed({Value(150.0), Value(20.0), Value(22.0)})}; invoke(t198191, NM(383), SITE(123939), t198192, uint32_t(3)); }); });
if (equal(k_80026, TX(23))) {
(void)({ const Value t198194 = P14_80016; ({ const Value t198195[] = {TX(4490), ({ const Value t198196[] = {x_80024, y_80025, Value(4.4)}; call(G.ov2_3362, undefined, t198196, uint32_t(3)); }), listed({Value(138.0), Value(18.0), Value(20.0)})}; invoke(t198194, NM(383), SITE(123940), t198195, uint32_t(3)); }); });
} else {
(void)({ const Value t198197 = P14_80016; ({ const Value t198198[] = {TX(1738), ({ const Value t198199[] = {x_80024, y_80025, Value(3.4)}; call(G.ov2_3362, undefined, t198199, uint32_t(3)); }), listed({Value(176.0), Value(52.0), Value(44.0)})}; invoke(t198197, NM(383), SITE(123941), t198198, uint32_t(3)); }); });
}
(void)({ const Value t198200 = P14_80016; ({ const Value t198201[] = {({ const Value t198202[] = {x_80024, y_80025, Value(4.2)}; call(G.ov2_3362, undefined, t198202, uint32_t(3)); }), Value(0.45), listed({Value(70.0), Value(10.0), Value(12.0)}), Value(0.8)}; invoke(t198200, NM(1710), SITE(123942), t198201, uint32_t(4)); }); });
(void)({ const Value t198203 = P14_80016; ({ const Value t198204[] = {({ const Value t198205[] = {x_80024, y_80025, Value(5.9)}; call(G.ov2_3362, undefined, t198205, uint32_t(3)); }), Value((num(y_80025) - 6.0)), add(y_80025, Value(6.0)), listed({listed({Value(0.0), TX(1435), Value(0.25)}), listed({Value(0.55), TX(1578), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.24)})})}; invoke(t198203, NM(1711), SITE(123943), t198204, uint32_t(4)); }); });
(void)({ const Value t198206 = P14_80016; ({ const Value t198207[] = {({ const Value t198208[] = {x_80024, y_80025, Value(6.2)}; call(G.ov2_3362, undefined, t198208, uint32_t(3)); }), Value(0.4), TX(1434), Value(0.45)}; invoke(t198206, NM(1710), SITE(123944), t198207, uint32_t(4)); }); });
}
}
(void)({ const Value t198209 = P14_80016; ({ const Value t198210[] = {({ const Value t198211[] = {TX(11914)}; call(G.run4_3361, undefined, t198211, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.6)}; invoke(t198209, NM(330), SITE(123945), t198210, uint32_t(4)); }); });
(void)({ const Value t198212 = P14_80016; ({ const Value t198213[] = {({ const Value t198214[] = {TX(11915)}; call(G.run4_3361, undefined, t198214, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.6)}; invoke(t198212, NM(330), SITE(123946), t198213, uint32_t(4)); }); });
Value M6_80021 = ({ const Value t198215[] = {TX(11916)}; call(G.half2_3358, undefined, t198215, uint32_t(1)); });
(void)({ const Value t198216 = P14_80016; ({ const Value t198217[] = {M6_80021, TX(1435)}; invoke(t198216, NM(101), SITE(123947), t198217, uint32_t(2)); }); });
(void)({ const Value t198218 = P14_80016; ({ const Value t198219[] = {M6_80021, Value(15.0), Value(54.0), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(32.0), Value(35.0), Value(37.0)})})})}; invoke(t198218, NM(362), SITE(123948), t198219, uint32_t(4)); }); });
(void)({ const Value t198220 = P14_80016; ({ const Value t198221[] = {({ const Value t198222[] = {TX(11917)}; call(G.arch_3359, undefined, t198222, uint32_t(1)); }), Value(0.8), TX(1368), Value(0.3)}; invoke(t198220, NM(330), SITE(123949), t198221, uint32_t(4)); }); });
(void)({ const Value t198223 = P14_80016; ({ const Value t198224[] = {({ const Value t198225[] = {TX(11918)}; call(G.arch_3359, undefined, t198225, uint32_t(1)); }), Value(0.5), TX(2299), Value(0.9)}; invoke(t198223, NM(330), SITE(123950), t198224, uint32_t(4)); }); });
{ double y_80027 = 31.0;
for (; (y_80027 < 53.0); (void)(y_80027 = (y_80027 + 1.7))) {
{
double w_80028 = ((y_80027 < 42.0) ? (60.0 - ((y_80027 - 31.0) * 0.42)) : (55.0 - ((y_80027 - 42.0) * 2.1)));
if ((w_80028 > 27.0)) {
(void)({ const Value t198227 = P14_80016; ({ const Value t198228[] = {glue({TX(11919), Value(y_80027), TX(8446), Value(Jround(w_80028))}), Value(0.35), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.55)}; invoke(t198227, NM(1710), SITE(123951), t198228, uint32_t(4)); }); });
}
}
} }
{ double x_80029 = 29.0;
for (; (x_80029 < 58.0); (void)(x_80029 = (x_80029 + 2.2))) {
(void)({ const Value t198230 = P14_80016; ({ const Value t198231[] = {glue({TX(2295), Value(x_80029), TX(11920), Value(Jround(((x_80029 < 44.0) ? 51.0 : (50.0 - ((x_80029 - 44.0) * 1.1)))))}), Value(0.3), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.4)}; invoke(t198230, NM(1710), SITE(123952), t198231, uint32_t(4)); }); });
} }
(void)({ const Value t198232 = P14_80016; ({ const Value t198233[] = {TX(11921), ({ const Value t198234[] = {Value(51.0), Value(38.0), Value(4.0), Value(2.4), Value(0.6)}; call(G.box5_3363, undefined, t198234, uint32_t(5)); }), listed({Value(126.0), Value(18.0), Value(20.0)})}; invoke(t198232, NM(383), SITE(123953), t198233, uint32_t(3)); }); });
(void)({ const Value t198235 = P14_80016; ({ const Value t198236[] = {TX(11921), ({ const Value t198237[] = {Value((-55.0)), Value(38.0), Value(4.0), Value(2.4), Value(0.6)}; call(G.box5_3363, undefined, t198237, uint32_t(5)); }), listed({Value(126.0), Value(18.0), Value(20.0)})}; invoke(t198235, NM(383), SITE(123954), t198236, uint32_t(3)); }); });
(void)({ const Value t198238 = P14_80016; ({ const Value t198239[] = {Value(0.0), Value(41.0), Value(52.0), Value(11.4)}; invoke(t198238, NM(676), SITE(123955), t198239, uint32_t(4)); }); });
Value D9_80022 = ({ const Value t198240[] = {TX(11922)}; call(G.half2_3358, undefined, t198240, uint32_t(1)); });
(void)({ const Value t198241 = P14_80016; ({ const Value t198242[] = {D9_80022, Value(15.0), Value(31.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(0.5), listed({Value(142.0), Value(149.0), Value(153.0)})}), listed({Value(1.0), listed({Value(186.0), Value(192.0), Value(195.0)})})})}; invoke(t198241, NM(362), SITE(123956), t198242, uint32_t(4)); }); });
(void)({ const Value t198243 = P14_80016; ({ const Value t198244[] = {({ const Value t198245[] = {TX(11922)}; call(G.half2_3358, undefined, t198245, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.8)}; invoke(t198243, NM(330), SITE(123957), t198244, uint32_t(4)); }); });
for (Walk t198246(listed({Value(18.0), Value(32.0), Value(46.0)})); t198246.next();) { Value x_80030 = t198246.now();
(void)({ const Value t198247 = P14_80016; ({ const Value t198248[] = {glue({TX(2295), x_80030, TX(11923), Value((num(x_80030) - 0.6)), TX(25), Value((less(x_80030, Value(30.0), 1) ? 30.4 : 28.0))}), Value(0.7), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t198247, NM(1710), SITE(123958), t198248, uint32_t(4)); }); });
}
(void)({ const Value t198249 = P14_80016; ({ const Value t198250[] = {({ const Value t198251[] = {Value((-10.0)), Value(17.4), Value(20.0), Value(9.0), Value(3.4)}; call(G.box5_3363, undefined, t198251, uint32_t(5)); }), TX(1435)}; invoke(t198249, NM(101), SITE(123959), t198250, uint32_t(2)); }); });
(void)({ const Value t198252 = P14_80016; ({ const Value t198253[] = {Value((-4.1)), Value(22.0), Value(3.1), Value(3.1), Value(false)}; invoke(t198252, NM(257), SITE(123960), t198253, uint32_t(5)); }); });
(void)({ const Value t198254 = P14_80016; ({ const Value t198255[] = {Value(4.1), Value(22.0), Value(3.1), Value(3.1), Value(false)}; invoke(t198254, NM(257), SITE(123961), t198255, uint32_t(5)); }); });
(void)({ const Value t198256 = P14_80016; ({ const Value t198257[] = {({ const Value t198258[] = {TX(11924)}; call(G.half2_3358, undefined, t198258, uint32_t(1)); }), TX(1435), Value(0.85)}; invoke(t198256, NM(101), SITE(123962), t198257, uint32_t(3)); }); });
(void)({ const Value t198259 = P14_80016; ({ const Value t198260[] = {({ const Value t198261[] = {TX(11925)}; call(G.run4_3361, undefined, t198261, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.7)}; invoke(t198259, NM(1710), SITE(123963), t198260, uint32_t(4)); }); });
return undefined;
}
// front 118483
Value w13534(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80031 = c[0]; 
(void)({ const Value t198262 = P14_80031; ({ const Value t198263[] = {({ const Value t198264[] = {Value((-60.0)), Value(15.0), Value(120.0), Value(18.0)}; call(G.box5_3363, undefined, t198264, uint32_t(4)); }), TX(1435)}; invoke(t198262, NM(101), SITE(123964), t198263, uint32_t(2)); }); });
(void)({ const Value t198265 = P14_80031; ({ const Value t198266[] = {Value(74.0), Value(28.4), Value(18.0)}; invoke(t198265, NM(650), SITE(123965), t198266, uint32_t(3)); }); });
(void)({ const Value t198267[] = {P14_80031, ({ const Value t198268[] = {G.E45f_3497}; call(G.half2_3358, undefined, t198268, uint32_t(1)); }), Value(172.0), Value(13.0), Value(113.0), Value(76.0)}; call(G.paint2_3365, undefined, t198267, uint32_t(6)); });
Value T4_80032 = ({ const Value t198269[] = {TX(11926)}; call(G.half2_3358, undefined, t198269, uint32_t(1)); });
(void)({ const Value t198270 = P14_80031; ({ const Value t198271[] = {T4_80032, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t198270, NM(101), SITE(123966), t198271, uint32_t(2)); }); });
(void)({ const Value t198272 = P14_80031; ({ const Value t198273[] = {T4_80032, Value(104.0), Value(113.0), listed({listed({Value(0.0), TX(1435), Value(0.4)}), listed({Value(1.0), listed({Value(82.0), Value(87.0), Value(91.0)}), Value(0.9)})})}; invoke(t198272, NM(362), SITE(123967), t198273, uint32_t(4)); }); });
(void)({ const Value t198274[] = {P14_80031, ({ const Value t198275[] = {TX(11927)}; call(G.half2_3358, undefined, t198275, uint32_t(1)); }), ({ const Value t198276[] = {TX(11928)}; call(G.half2_3358, undefined, t198276, uint32_t(1)); }), Value(78.0), Value(106.0)}; call(G.pane5_3367, undefined, t198274, uint32_t(5)); });
(void)({ const Value t198277 = P14_80031; ({ const Value t198278[] = {({ const Value t198279[] = {TX(11929)}; call(G.shut_3360, undefined, t198279, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.72)}; invoke(t198277, NM(343), SITE(123968), t198278, uint32_t(3)); }); });
(void)({ const Value t198280 = P14_80031; ({ const Value t198281[] = {({ const Value t198282[] = {Value((-9.4)), Value(97.0), Value(18.8), Value(5.6), Value(1.8)}; call(G.box5_3363, undefined, t198282, uint32_t(5)); }), TX(1435), Value(0.85)}; invoke(t198280, NM(101), SITE(123969), t198281, uint32_t(3)); }); });
(void)({ const Value t198283 = P14_80031; ({ const Value t198284[] = {({ const Value t198285[] = {TX(11930)}; call(G.run4_3361, undefined, t198285, uint32_t(1)); }), Value(1.1), TX(1435), Value(0.95)}; invoke(t198283, NM(330), SITE(123970), t198284, uint32_t(4)); }); });
(void)({ const Value t198286 = P14_80031; ({ const Value t198287[] = {({ const Value t198288[] = {TX(11931)}; call(G.half2_3358, undefined, t198288, uint32_t(1)); }), Value(46.0), Value(77.0), listed({listed({Value(0.0), TX(1368), Value(0.34)}), listed({Value(0.5), TX(1368), Value(0.2)}), listed({Value(1.0), TX(1427), Value(0.06)})})}; invoke(t198286, NM(362), SITE(123971), t198287, uint32_t(4)); }); });
(void)({ const Value t198289 = P14_80031; ({ const Value t198290[] = {({ const Value t198291[] = {TX(11932)}; call(G.run4_3361, undefined, t198291, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.6)}; invoke(t198289, NM(330), SITE(123972), t198290, uint32_t(4)); }); });
Value O2_80033 = ({ const Value t198292[] = {TX(11933)}; call(G.shut_3360, undefined, t198292, uint32_t(1)); });
(void)({ const Value t198293 = P14_80031; ({ const Value t198294[] = {O2_80033, listed({Value(15.0), Value(17.0), Value(18.0)})}; invoke(t198293, NM(343), SITE(123973), t198294, uint32_t(2)); }); });
for (Walk t198295(listed({Value(67.6), Value(69.4), Value(71.2), Value(73.0), Value(74.6)})); t198295.next();) { Value y_80037 = t198295.now();
(void)({ const Value t198296 = P14_80031; ({ const Value t198297[] = {glue({TX(8176), y_80037, TX(8446), Value(Jround((40.0 + ((num(y_80037) - 67.6) * 1.8))))}), Value(0.55), listed({Value(62.0), Value(67.0), Value(71.0)}), Value(0.8)}; invoke(t198296, NM(1710), SITE(123974), t198297, uint32_t(4)); }); });
}
(void)({ const Value t198298 = P14_80031; ({ const Value t198299[] = {O2_80033, Value(0.5), TX(2299), Value(0.8)}; invoke(t198298, NM(1710), SITE(123975), t198299, uint32_t(4)); }); });
(void)({ const Value t198300 = P14_80031; ({ const Value t198301[] = {({ const Value t198302[] = {TX(11934)}; call(G.shut_3360, undefined, t198302, uint32_t(1)); }), Value(60.0), Value(78.0), listed({listed({Value(0.0), TX(1368), Value(0.0)}), listed({Value(1.0), TX(1368), Value(0.36)})})}; invoke(t198300, NM(1711), SITE(123976), t198301, uint32_t(4)); }); });
Value L2_80034 = ({ const Value t198303[] = {TX(11935)}; call(G.shut_3360, undefined, t198303, uint32_t(1)); });
(void)({ const Value t198304 = P14_80031; ({ const Value t198305[] = {L2_80034, listed({Value(34.0), Value(38.0), Value(41.0)})}; invoke(t198304, NM(343), SITE(123977), t198305, uint32_t(2)); }); });
(void)({ const Value t198306 = P14_80031; ({ const Value t198307[] = {({ const Value t198308[] = {TX(11936)}; call(G.shut_3360, undefined, t198308, uint32_t(1)); }), Value(48.0), Value(72.0), listed({listed({Value(0.0), listed({Value(150.0), Value(158.0), Value(163.0)})}), listed({Value(0.5), listed({Value(104.0), Value(112.0), Value(118.0)})}), listed({Value(1.0), listed({Value(58.0), Value(64.0), Value(69.0)})})})}; invoke(t198306, NM(1711), SITE(123978), t198307, uint32_t(4)); }); });
(void)({ const Value t198309 = P14_80031; ({ const Value t198310[] = {({ const Value t198311[] = {Value(59.4), Value(55.4), Value(5.4)}; call(G.ov2_3362, undefined, t198311, uint32_t(3)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t198309, NM(343), SITE(123979), t198310, uint32_t(2)); }); });
(void)({ const Value t198312 = P14_80031; ({ const Value t198313[] = {TX(318), ({ const Value t198314[] = {Value(59.4), Value(55.4), Value(4.6)}; call(G.ov2_3362, undefined, t198314, uint32_t(3)); }), listed({Value(190.0), Value(199.0), Value(204.0)})}; invoke(t198312, NM(383), SITE(123980), t198313, uint32_t(3)); }); });
(void)({ const Value t198315 = P14_80031; ({ const Value t198316[] = {({ const Value t198317[] = {Value(59.4), Value(55.4), Value(5.0)}; call(G.ov2_3362, undefined, t198317, uint32_t(3)); }), Value(0.5), TX(1434), Value(0.9)}; invoke(t198315, NM(1710), SITE(123981), t198316, uint32_t(4)); }); });
(void)({ const Value t198318 = P14_80031; ({ const Value t198319[] = {({ const Value t198320[] = {Value(67.2), Value(63.0), Value(5.2)}; call(G.ov2_3362, undefined, t198320, uint32_t(3)); }), listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t198318, NM(343), SITE(123982), t198319, uint32_t(2)); }); });
(void)({ const Value t198321 = P14_80031; ({ const Value t198322[] = {TX(1502), ({ const Value t198323[] = {Value(67.2), Value(63.0), Value(4.4)}; call(G.ov2_3362, undefined, t198323, uint32_t(3)); }), listed({Value(182.0), Value(191.0), Value(196.0)})}; invoke(t198321, NM(383), SITE(123983), t198322, uint32_t(3)); }); });
(void)({ const Value t198324 = P14_80031; ({ const Value t198325[] = {({ const Value t198326[] = {Value(67.2), Value(63.0), Value(4.8)}; call(G.ov2_3362, undefined, t198326, uint32_t(3)); }), Value(0.5), TX(1434), Value(0.9)}; invoke(t198324, NM(1710), SITE(123984), t198325, uint32_t(4)); }); });
(void)({ const Value t198327 = P14_80031; ({ const Value t198328[] = {TX(1738), ({ const Value t198329[] = {Value(73.4), Value(67.6), Value(2.2), Value(1.9)}; call(G.ov2_3362, undefined, t198329, uint32_t(4)); }), listed({Value(196.0), Value(128.0), Value(60.0)})}; invoke(t198327, NM(383), SITE(123985), t198328, uint32_t(3)); }); });
(void)({ const Value t198330 = P14_80031; ({ const Value t198331[] = {L2_80034, Value(58.0), Value(72.0), listed({listed({Value(0.0), TX(1578), Value(0.0)}), listed({Value(1.0), TX(1578), Value(0.3)})})}; invoke(t198330, NM(1711), SITE(123986), t198331, uint32_t(4)); }); });
(void)({ const Value t198332 = P14_80031; ({ const Value t198333[] = {L2_80034, Value(0.55), TX(2299), Value(0.8)}; invoke(t198332, NM(1710), SITE(123987), t198333, uint32_t(4)); }); });
Value e_80035 = ({ const Value t198334[] = {TX(11937)}; call(G.shut_3360, undefined, t198334, uint32_t(1)); });
(void)({ const Value t198335 = P14_80031; ({ const Value t198336[] = {e_80035, listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t198335, NM(343), SITE(123988), t198336, uint32_t(2)); }); });
(void)({ const Value t198337 = P14_80031; ({ const Value t198338[] = {TX(8019), ({ const Value t198339[] = {TX(11938)}; call(G.shut_3360, undefined, t198339, uint32_t(1)); }), listed({Value(200.0), Value(207.0), Value(211.0)})}; invoke(t198337, NM(383), SITE(123989), t198338, uint32_t(3)); }); });
(void)({ const Value t198340 = P14_80031; ({ const Value t198341[] = {e_80035, Value(0.4), TX(2299), Value(0.7)}; invoke(t198340, NM(1710), SITE(123990), t198341, uint32_t(4)); }); });
(void)({ const Value t198342 = P14_80031; ({ const Value t198343[] = {({ const Value t198344[] = {TX(11939)}; call(G.shut_3360, undefined, t198344, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t198342, NM(343), SITE(123991), t198343, uint32_t(2)); }); });
for (Walk t198345(listed({Value(46.0), Value(49.4), Value(52.8), Value(56.0)})); t198345.next();) { Value x_80038 = t198345.now();
(void)({ const Value t198346 = P14_80031; ({ const Value t198347[] = {glue({TX(2295), x_80038, TX(11940)}), Value(0.7), TX(1457), Value(0.9)}; invoke(t198346, NM(1710), SITE(123992), t198347, uint32_t(4)); }); });
}
for (Walk t198348(listed({Value(33.0), Value(37.4)})); t198348.next();) { Value y_80039 = t198348.now();
(void)({ const Value t198349 = P14_80031; ({ const Value t198350[] = {glue({TX(11941), y_80039, TX(11942)}), Value(0.6), TX(1457), Value(0.8)}; invoke(t198349, NM(1710), SITE(123993), t198350, uint32_t(4)); }); });
}
Value G14_80036 = ({ const Value t198351[] = {TX(11943)}; call(G.half2_3358, undefined, t198351, uint32_t(1)); });
(void)({ const Value t198352 = P14_80031; ({ const Value t198353[] = {G14_80036, TX(1435)}; invoke(t198352, NM(101), SITE(123994), t198353, uint32_t(2)); }); });
for (Walk t198354(listed({Value(0.0), Value(7.8), Value(15.6), Value(23.4)})); t198354.next();) { Value x_80040 = t198354.now();
{
(void)({ const Value t198355 = P14_80031; ({ const Value t198356[] = {glue({TX(2295), x_80040, TX(11944)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t198355, NM(330), SITE(123995), t198356, uint32_t(4)); }); });
if (truthy(x_80040)) {
(void)({ const Value t198357 = P14_80031; ({ const Value t198358[] = {glue({TX(2295), Value((-num(x_80040))), TX(11944)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t198357, NM(330), SITE(123996), t198358, uint32_t(4)); }); });
}
}
}
for (Walk t198359(listed({Value(27.4), Value(31.8), Value(36.2)})); t198359.next();) { Value y_80041 = t198359.now();
(void)({ const Value t198360 = P14_80031; ({ const Value t198361[] = {glue({TX(10838), y_80041, TX(11945)}), Value(0.5), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.8)}; invoke(t198360, NM(330), SITE(123997), t198361, uint32_t(4)); }); });
}
(void)({ const Value t198362 = P14_80031; ({ const Value t198363[] = {({ const Value t198364[] = {TX(11943)}; call(G.half2_3358, undefined, t198364, uint32_t(1)); }), Value(0.6), TX(2299), Value(0.8)}; invoke(t198362, NM(330), SITE(123998), t198363, uint32_t(4)); }); });
(void)({ const Value t198365 = P14_80031; ({ const Value t198366[] = {({ const Value t198367[] = {Value(33.6), Value(34.0), Value(4.9)}; call(G.ov2_3362, undefined, t198367, uint32_t(3)); }), TX(1435)}; invoke(t198365, NM(343), SITE(123999), t198366, uint32_t(2)); }); });
(void)({ const Value t198368 = P14_80031; ({ const Value t198369[] = {({ const Value t198370[] = {Value(33.6), Value(34.0), Value(4.2)}; call(G.ov2_3362, undefined, t198370, uint32_t(3)); }), listed({Value(172.0), Value(180.0), Value(184.0)})}; invoke(t198368, NM(343), SITE(124000), t198369, uint32_t(2)); }); });
(void)({ const Value t198371 = P14_80031; ({ const Value t198372[] = {({ const Value t198373[] = {Value(33.6), Value(34.0), Value(4.2)}; call(G.ov2_3362, undefined, t198373, uint32_t(3)); }), Value(30.0), Value(38.0), listed({listed({Value(0.0), TX(1435), Value(0.3)}), listed({Value(1.0), TX(1578), Value(0.2)})})}; invoke(t198371, NM(1711), SITE(124001), t198372, uint32_t(4)); }); });
(void)({ const Value t198374 = P14_80031; ({ const Value t198375[] = {({ const Value t198376[] = {Value(33.6), Value(34.0), Value(4.4)}; call(G.ov2_3362, undefined, t198376, uint32_t(3)); }), Value(0.4), TX(1434), Value(0.7)}; invoke(t198374, NM(1710), SITE(124002), t198375, uint32_t(4)); }); });
(void)({ const Value t198377 = P14_80031; ({ const Value t198378[] = {({ const Value t198379[] = {TX(11946)}; call(G.half2_3358, undefined, t198379, uint32_t(1)); }), Value(13.0), Value(26.0), listed({listed({Value(0.0), TX(1427), Value(0.5)}), listed({Value(1.0), TX(1368), Value(0.16)})})}; invoke(t198377, NM(362), SITE(124003), t198378, uint32_t(4)); }); });
(void)({ const Value t198380 = P14_80031; ({ const Value t198381[] = {({ const Value t198382[] = {TX(11947)}; call(G.arch_3359, undefined, t198382, uint32_t(1)); }), Value(0.45), TX(2299), Value(0.6)}; invoke(t198380, NM(330), SITE(124004), t198381, uint32_t(4)); }); });
(void)({ const Value t198383 = P14_80031; ({ const Value t198384[] = {({ const Value t198385[] = {TX(11948)}; call(G.half2_3358, undefined, t198385, uint32_t(1)); }), TX(1435), Value(0.85)}; invoke(t198383, NM(101), SITE(124005), t198384, uint32_t(3)); }); });
(void)({ const Value t198386 = P14_80031; ({ const Value t198387[] = {Value(0.0), Value(20.6), Value(46.0), Value(10.4)}; invoke(t198386, NM(676), SITE(124006), t198387, uint32_t(4)); }); });
(void)({ const Value t198388 = P14_80031; ({ const Value t198389[] = {({ const Value t198390[] = {TX(11949)}; call(G.run4_3361, undefined, t198390, uint32_t(1)); }), Value(0.55), TX(2299), Value(0.7)}; invoke(t198388, NM(1710), SITE(124007), t198389, uint32_t(4)); }); });
return undefined;
}
// dash 119633
Value w13573(const Call& c) { Globals& G = *now_; (void)c;     Value P14_80257 = c[0]; 
(void)({ const Value t200615[] = {P14_80257, Value(1.0), Value((-52.0)), Value((-80.0)), Value(120.0), Value(136.0)}; call(G.pillars_3374, undefined, t200615, uint32_t(6)); });
(void)({ const Value t200616 = P14_80257; ({ const Value t200617[] = {({ const Value t200618[] = {Value(26.0), Value(21.0), Value(22.0), Value(6.6), Value(2.4)}; call(G.box5_3363, undefined, t200618, uint32_t(5)); }), TX(1435)}; invoke(t200616, NM(101), SITE(124752), t200617, uint32_t(2)); }); });
(void)({ const Value t200619 = P14_80257; ({ const Value t200620[] = {({ const Value t200621[] = {Value(27.2), Value(22.2), Value(19.6), Value(4.2), Value(1.4)}; call(G.box5_3363, undefined, t200621, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t200619, NM(362), SITE(124753), t200620, uint32_t(4)); }); });
(void)({ const Value t200622 = P14_80257; ({ const Value t200623[] = {({ const Value t200624[] = {Value(35.8), Value(27.4), Value(2.4), Value(20.0)}; call(G.box5_3363, undefined, t200624, uint32_t(4)); }), TX(1435)}; invoke(t200622, NM(101), SITE(124754), t200623, uint32_t(2)); }); });
Value d_80258 = ({ const Value t200625[] = {TX(12370)}; call(G.shut_3360, undefined, t200625, uint32_t(1)); });
(void)({ const Value t200626 = P14_80257; ({ const Value t200627[] = {d_80258, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t200626, NM(101), SITE(124755), t200627, uint32_t(2)); }); });
(void)({ const Value t200628 = P14_80257; ({ const Value t200629[] = {d_80258, Value((-34.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(54.0), Value(58.0), Value(61.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.95)})})}; invoke(t200628, NM(362), SITE(124756), t200629, uint32_t(4)); }); });
(void)({ const Value t200630 = P14_80257; ({ const Value t200631[] = {({ const Value t200632[] = {TX(12371)}; call(G.shut_3360, undefined, t200632, uint32_t(1)); }), Value((-48.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(23.0)})}), listed({Value(1.0), listed({Value(48.0), Value(51.0), Value(54.0)})})})}; invoke(t200630, NM(362), SITE(124757), t200631, uint32_t(4)); }); });
(void)({ const Value t200633 = P14_80257; ({ const Value t200634[] = {({ const Value t200635[] = {TX(12372)}; call(G.run4_3361, undefined, t200635, uint32_t(1)); }), Value(0.5), TX(1435), Value(0.7)}; invoke(t200633, NM(330), SITE(124758), t200634, uint32_t(4)); }); });
(void)({ const Value t200636 = P14_80257; ({ const Value t200637[] = {({ const Value t200638[] = {Value(100.0), Value((-40.6)), Value(9.0), Value(2.2), Value(0.7)}; call(G.box5_3363, undefined, t200638, uint32_t(5)); }), TX(1435), Value(0.8)}; invoke(t200636, NM(101), SITE(124759), t200637, uint32_t(3)); }); });
(void)({ const Value t200639 = P14_80257; ({ const Value t200640[] = {({ const Value t200641[] = {TX(12373)}; call(G.shut_3360, undefined, t200641, uint32_t(1)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t200639, NM(101), SITE(124760), t200640, uint32_t(2)); }); });
(void)({ const Value t200642 = P14_80257; ({ const Value t200643[] = {({ const Value t200644[] = {TX(12374)}; call(G.shut_3360, undefined, t200644, uint32_t(1)); }), Value((-42.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(6.0), Value(7.0), Value(8.0)})})})}; invoke(t200642, NM(362), SITE(124761), t200643, uint32_t(4)); }); });
(void)({ const Value t200645 = P14_80257; ({ const Value t200646[] = {({ const Value t200647[] = {TX(12375)}; call(G.run4_3361, undefined, t200647, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.55)}; invoke(t200645, NM(330), SITE(124762), t200646, uint32_t(4)); }); });
for (Walk t200648(listed({listed({Value((-37.0)), Value((-1.0))}), listed({Value(35.8), Value(1.0)})})); t200648.next();) { const Value t200649 = listOf(t200648.now()); Value x_80260 = element(t200649, 0.0); Value k_80261 = element(t200649, 1.0);
{
(void)({ const Value t200650 = P14_80257; ({ const Value t200651[] = {({ const Value t200652[] = {Value((num(x_80260) - 4.6)), Value((-40.0)), Value(9.2), Value(10.0), Value(1.6)}; call(G.box5_3363, undefined, t200652, uint32_t(5)); }), Value((-40.0)), Value((-30.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t200650, NM(362), SITE(124763), t200651, uint32_t(4)); }); });
for (Walk t200653(listed({Value((-38.0)), Value((-35.0)), Value((-32.4))})); t200653.next();) { Value y_80262 = t200653.now();
(void)({ const Value t200654 = P14_80257; ({ const Value t200655[] = {({ const Value t200656[] = {Value((num(x_80260) - 3.2)), Value((num(y_80262) - 0.9)), Value(6.4), Value(1.8), Value(0.4)}; call(G.box5_3363, undefined, t200656, uint32_t(5)); }), TX(1435), Value(0.8)}; invoke(t200654, NM(101), SITE(124764), t200655, uint32_t(3)); }); });
}
(void)({ k_80261; undefined; });
}
}
Value c2_80259 = ({ const Value t200657[] = {TX(12376)}; call(G.shut_3360, undefined, t200657, uint32_t(1)); });
(void)({ const Value t200658 = P14_80257; ({ const Value t200659[] = {c2_80259, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t200658, NM(101), SITE(124765), t200659, uint32_t(2)); }); });
(void)({ const Value t200660 = P14_80257; ({ const Value t200661[] = {c2_80259, Value((-60.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(16.0), Value(17.0), Value(18.0)})}), listed({Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)})})})}; invoke(t200660, NM(362), SITE(124766), t200661, uint32_t(4)); }); });
if (truthy(get(P14_80257, NM(1710), SITE(124767)))) { (void)({ const Value t200662 = P14_80257; ({ const Value t200663[] = {({ const Value t200664[] = {TX(12377)}; call(G.run4_3361, undefined, t200664, uint32_t(1)); }), Value(0.4), TX(1435), Value(0.7)}; invoke(t200662, NM(330), SITE(124768), t200663, uint32_t(4)); }); });
 }
(void)({ const Value t200665[] = {P14_80257, Value(44.6), Value((-34.0)), Value(11.0), Value(6.2), Value(3.0), Value(1.0)}; call(G.vent2_3371, undefined, t200665, uint32_t(7)); });
(void)({ const Value t200666[] = {P14_80257, Value(57.0), Value((-34.0)), Value(11.0), Value(6.2), Value(3.0), Value(1.0)}; call(G.vent2_3371, undefined, t200666, uint32_t(7)); });
(void)({ const Value t200667 = P14_80257; ({ const Value t200668[] = {({ const Value t200669[] = {Value(50.0), Value((-38.4)), Value(12.6), Value(2.8), Value(0.4)}; call(G.box5_3363, undefined, t200669, uint32_t(5)); }), TX(1435)}; invoke(t200667, NM(101), SITE(124769), t200668, uint32_t(2)); }); });
(void)({ const Value t200670 = P14_80257; ({ const Value t200671[] = {({ const Value t200672[] = {Value(52.6), Value((-37.9)), Value(7.4), Value(1.8), Value(0.2)}; call(G.box5_3363, undefined, t200672, uint32_t(5)); }), listed({Value(46.0), Value(82.0), Value(74.0)}), Value(0.85)}; invoke(t200670, NM(101), SITE(124770), t200671, uint32_t(3)); }); });
(void)({ const Value t200673 = P14_80257; ({ const Value t200674[] = {({ const Value t200675[] = {Value(44.0), Value((-46.4)), Value(24.6), Value(7.0), Value(0.8)}; call(G.box5_3363, undefined, t200675, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t200673, NM(101), SITE(124771), t200674, uint32_t(2)); }); });
{ double k_80263 = 0.0;
for (; (k_80263 < 6.0); (k_80263 = (k_80263 + 1.0))) {
(void)({ const Value t200677 = P14_80257; ({ const Value t200678[] = {({ const Value t200679[] = {Value((45.4 + (k_80263 * 3.8))), Value((-45.2)), Value(3.0), Value(2.0), Value(0.3)}; call(G.box5_3363, undefined, t200679, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t200677, NM(101), SITE(124772), t200678, uint32_t(2)); }); });
} }
(void)({ const Value t200680 = P14_80257; ({ const Value t200681[] = {({ const Value t200682[] = {Value(45.4), Value((-42.0)), Value(9.6), Value(1.8), Value(0.3)}; call(G.box5_3363, undefined, t200682, uint32_t(5)); }), listed({Value(44.0), Value(78.0), Value(70.0)}), Value(0.8)}; invoke(t200680, NM(101), SITE(124773), t200681, uint32_t(3)); }); });
(void)({ const Value t200683 = P14_80257; ({ const Value t200684[] = {({ const Value t200685[] = {Value(64.6), Value((-41.2)), Value(1.6)}; call(G.ov2_3362, undefined, t200685, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t200683, NM(101), SITE(124774), t200684, uint32_t(2)); }); });
(void)({ const Value t200686 = P14_80257; ({ const Value t200687[] = {({ const Value t200688[] = {Value(43.8), Value((-56.0)), Value(25.0), Value(7.6), Value(0.8)}; call(G.box5_3363, undefined, t200688, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t200686, NM(101), SITE(124775), t200687, uint32_t(2)); }); });
(void)({ const Value t200689 = P14_80257; ({ const Value t200690[] = {({ const Value t200691[] = {Value(50.0), Value((-53.6)), Value(12.4), Value(3.0), Value(0.3)}; call(G.box5_3363, undefined, t200691, uint32_t(5)); }), listed({Value(52.0), Value(86.0), Value(76.0)}), Value(0.75)}; invoke(t200689, NM(101), SITE(124776), t200690, uint32_t(3)); }); });
for (Walk t200692(listed({Value(46.8), Value(65.8)})); t200692.next();) { Value x_80264 = t200692.now();
{
(void)({ const Value t200693 = P14_80257; ({ const Value t200694[] = {({ const Value t200695[] = {x_80264, Value((-52.2)), Value(1.7)}; call(G.ov2_3362, undefined, t200695, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t200693, NM(101), SITE(124777), t200694, uint32_t(2)); }); });
(void)({ const Value t200696 = P14_80257; ({ const Value t200697[] = {({ const Value t200698[] = {x_80264, Value((-52.2)), Value(0.8)}; call(G.ov2_3362, undefined, t200698, uint32_t(3)); }), TX(1435)}; invoke(t200696, NM(101), SITE(124778), t200697, uint32_t(2)); }); });
}
}
(void)({ const Value t200699 = P14_80257; ({ const Value t200700[] = {({ const Value t200701[] = {TX(12378)}; call(G.shut_3360, undefined, t200701, uint32_t(1)); }), Value((-74.0)), Value((-60.0)), listed({listed({Value(0.0), TX(1435)}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t200699, NM(362), SITE(124779), t200700, uint32_t(4)); }); });
(void)({ const Value t200702 = P14_80257; ({ const Value t200703[] = {TX(12379), Value(1.4), TX(2317), Value(1.0)}; invoke(t200702, NM(330), SITE(124780), t200703, uint32_t(4)); }); });
(void)({ const Value t200704 = P14_80257; ({ const Value t200705[] = {({ const Value t200706[] = {Value(45.0), Value((-51.4)), Value(2.9), Value(3.3)}; call(G.ov2_3362, undefined, t200706, uint32_t(4)); }), Value((-55.0)), Value((-48.0)), listed({listed({Value(0.0), TX(1435)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})})})}; invoke(t200704, NM(362), SITE(124781), t200705, uint32_t(4)); }); });
return undefined;
}
// tidy 121263
Value w13714(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t203193 = c[0]; if (t203193.undef()) t203193 = Value(26.0); Value most_80966 = t203193; 
if (less(get(get(self, NM(1371), SITE(125816)), NM(326), SITE(125817)), most_80966, 2)) {
return undefined;
}
Value now3_80967 = ({ const Value t203194 = global(NM(1006), SITE(125818)); invoke(t203194, NM(916), SITE(125819), nullptr, uint32_t(0)); }); Value l_80968 = ({ const Value t203198 = ({ const Value t203196 = ({ Arr* t203195 = array(1); spread(t203195, get(self, NM(1371), SITE(125820))); Value{t203195}; }); ({ const Value t203197[] = {Value(function(w13715, "", 1, {now3_80967}, 2))}; invoke(t203196, NM(4), SITE(125821), t203197, uint32_t(1)); }); }); ({ const Value t203199[] = {Value(function(w13716, "", 2, {}, 2))}; invoke(t203198, NM(21), SITE(125822), t203199, uint32_t(1)); }); });
while (truthy(({ const bool t203200 = less(get(get(self, NM(1371), SITE(125823)), NM(326), SITE(125824)), most_80966, 1); !t203200 ? Value(t203200) : lengthOf(l_80968, SITE(125825)); }))) {
{
const Value t203202 = listOf(({ const Value t203201 = l_80968; invoke(t203201, NM(369), SITE(125826), nullptr, uint32_t(0)); })); Value k_80972 = element(t203202, 0.0); Value q2_80973 = element(t203202, 1.0);
for (Walk t203203(get(q2_80973, NM(645), SITE(125827))); t203203.next();) { Value p_80974 = t203203.now();
{
(void)({ const Value t203204 = get(self, NM(75), SITE(125828)); ({ const Value t203205[] = {get(p_80974, NM(1605), SITE(125829))}; invoke(t203204, NM(586), SITE(125830), t203205, uint32_t(1)); }); });
(void)({ const Value t203206 = get(self, NM(75), SITE(125831)); ({ const Value t203207[] = {get(p_80974, NM(1291), SITE(125832))}; invoke(t203206, NM(905), SITE(125833), t203207, uint32_t(1)); }); });
}
}
(void)({ const Value t203208 = get(self, NM(1371), SITE(125834)); ({ const Value t203209[] = {k_80972}; invoke(t203208, NM(611), SITE(125835), t203209, uint32_t(1)); }); });
}
}
return undefined;
}
// function 122235
Value w13804(const Call& c) { (void)c;   const Value s2_81491 = c.fn->held_()[0]; const Value back4_81503 = c.fn->held_()[1];  Value q2_81575 = c[0]; 
return ({ const Value t205255 = get(q2_81575, NM(868), SITE(127695)); !truthy(t205255) ? t205255 : Value(({ Value t205254 = add(get(q2_81575, NM(283), SITE(127696)), Value(200.0)); less(t205254, Value(((num(s2_81491) - num(back4_81503)) - 4.0)), 1); })); });
}
// body 122593
Value w13839(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sh2_81733 = c[0]; Value p_81734 = c[1]; Value a2_81735 = c[2]; Value pitch_81736 = c[3]; Value roll4_81737 = c[4]; Value lamps3_81738 = c[5]; Value K_81739 = c[6]; Value L2_81740 = c[7]; Value cheap_81741 = c[8]; Value bent2_81742 = c[9]; 
Value gl_81743 = get(self, NM(75), SITE(128055)); Value g_81744 = get(gl_81743, NM(362), SITE(128056)); Value e_81745 = get(self, NM(781), SITE(128057)); Value at11_81746 = listed({Value(({ Value t205627 = element(p_81734, 0.0); (num(t205627) - num(element(e_81745, 0.0))); })), Value(({ Value t205628 = element(p_81734, 1.0); (num(t205628) - num(element(e_81745, 1.0))); })), Value(({ Value t205629 = element(p_81734, 2.0); (num(t205629) - num(element(e_81745, 2.0))); }))}); Value turn4_81747 = ({ const Value t205630[] = {a2_81735, pitch_81736, roll4_81737}; call(G.turnOf2_3200, undefined, t205630, uint32_t(3)); }); Value sun_81748 = get(get(K_81739, NM(432), SITE(128058)), NM(388), SITE(128059));
if (truthy(get(self, NM(37), SITE(128060)))) {
{ double i_81751 = 0.0;
for (; (i_81751 < 3.0); (i_81751 = (i_81751 + 1.0))) {
(void)({ const Value t205632 = turn4_81747; const Value t205633 = Value(i_81751); const Value t205634 = element(t205632, t205633); const double t205635 = (num(t205634) * (-1.0)); put(t205632, t205633, Value(t205635)); t205635; });
} }
}
if (!equal(cheap_81741, Value(2.0))) {
{
(void)({ const Value t205636 = self; ({ const Value t205637[] = {at11_81746, turn4_81747, sh2_81733, Value((0.34 + (0.3 * num(get(L2_81740, NM(388), SITE(128061))))))}; invoke(t205636, NM(82), SITE(128062), t205637, uint32_t(4)); }); });
}
}
if (equal(cheap_81741, Value(3.0))) {
return undefined;
}
Value po_81749 = ({ const Value t205639 = self; Value t205638 = get(t205639, NM(3105), SITE(128063)); if (!truthy(t205638)) { t205638 = ({ const Value t205640[] = {Value(16.0)}; construct(global(NM(624), SITE(128065)), t205640, uint32_t(1)); }); set(t205639, NM(3105), t205638, SITE(128064)); } t205638; });
Value pc_81750 = listed({Value(1.0), Value(1.0), Value(1.0)});
(void)({ const Value t205641 = po_81749; ({ const Value t205642[] = {Value(0.0)}; invoke(t205641, NM(74), SITE(128066), t205642, uint32_t(1)); }); });
if (truthy(({ const Value t205646 = ({ Value t205644; t205644 = ({ const Value t205645 = get(self, NM(577), SITE(128067)); if (t205645.none()) goto L205643; lengthOf(t205645, SITE(128068)); }); L205643: t205644; }); !truthy(t205646) ? t205646 : Value(!truthy(cheap_81741)); }))) {
{
Value n3_81752 = Value(array());
for (Walk t205647(get(self, NM(577), SITE(128069))); t205647.next();) { Value l_81753 = t205647.now();
{
double d_81754 = ({ double t205650 = Jpow(({ Value t205648 = element(l_81753, 0.0); (num(t205648) - num(element(at11_81746, 0.0))); }), 2.0); (t205650 + Jpow(({ Value t205649 = element(l_81753, 2.0); (num(t205649) - num(element(at11_81746, 2.0))); }), 2.0)); });
if ((d_81754 < 3600.0)) {
(void)({ const Value t205651 = n3_81752; ({ const Value t205652[] = {listed({Value(d_81754), l_81753})}; invoke(t205651, NM(5), SITE(128070), t205652, uint32_t(1)); }); });
}
}
}
(void)({ const Value t205653 = n3_81752; ({ const Value t205654[] = {Value(function(w13840, "", 2, {}, 2))}; invoke(t205653, NM(21), SITE(128071), t205654, uint32_t(1)); }); });
(void)({ const Value t205657 = ({ const Value t205655 = n3_81752; ({ const Value t205656[] = {Value(0.0), Value(4.0)}; invoke(t205655, NM(358), SITE(128072), t205656, uint32_t(2)); }); }); ({ const Value t205658[] = {Value(function(w13841, "", 2, {po_81749}, 2))}; invoke(t205657, NM(12), SITE(128073), t205658, uint32_t(1)); }); });
if (truthy(element(n3_81752, 0.0))) {
(void)(pc_81750 = element(element(element(n3_81752, 0.0), 1.0), 4.0));
}
}
}
(void)({ const Value t205659 = gl_81743; ({ const Value t205660[] = {get(sh2_81733, NM(1291), SITE(128074))}; invoke(t205659, NM(896), SITE(128075), t205660, uint32_t(1)); }); });
(void)({ const Value t205661 = gl_81743; ({ const Value t205662[] = {TX(2311), made(SHAPE(1961), {Value(0.0), turn4_81747, ({ const Value t205666 = ({ Value t205664; t205664 = ({ const Value t205665 = bent2_81742; if (t205665.none()) goto L205663; get(t205665, NM(80), SITE(128076)); }); L205663: t205664; }); truthy(t205666) ? t205666 : G.NONE4_3588; }), ({ const Value t205670 = ({ Value t205668; t205668 = ({ const Value t205669 = bent2_81742; if (t205669.none()) goto L205667; get(t205669, NM(343), SITE(128077)); }); L205667: t205668; }); truthy(t205670) ? t205670 : G.NONE4_3588; }), po_81749, pc_81750, Value(1.0), Value(1.0), get(sh2_81733, NM(31), SITE(128078)), get(sh2_81733, NM(1034), SITE(128079)), lamps3_81738, get(sh2_81733, NM(1595), SITE(128080)), listed({Value(({ double t205671 = std::sin(num(get(sun_81748, NM(438), SITE(128081)))); (t205671 * std::cos(num(get(sun_81748, NM(435), SITE(128082))))); })), Value(Jmax(0.05, std::sin(num(get(sun_81748, NM(435), SITE(128083)))))), Value(({ double t205672 = (-std::cos(num(get(sun_81748, NM(438), SITE(128084))))); (t205672 * std::cos(num(get(sun_81748, NM(435), SITE(128085))))); }))}), get(L2_81740, NM(388), SITE(128086)), Value((equal(cheap_81741, Value(2.0)) ? 0.0 : 1.0)), get(sh2_81733, NM(103), SITE(128087)), Value(5.0), G.NONE4_3588})}; invoke(t205661, NM(699), SITE(128088), t205662, uint32_t(2)); }); });
if (truthy(({ const Value t205677 = ({ const Value t205673 = get(sh2_81733, NM(1704), SITE(128089)); !truthy(t205673) ? t205673 : element(get(self, NM(3081), SITE(128090)), 0.0); }); !truthy(t205677) ? t205677 : Value(equal(sh2_81733, ({ Value t205675; t205675 = ({ const Value t205676 = get(get(self, NM(956), SITE(128091)), NM(824), SITE(128092)); if (t205676.none()) goto L205674; get(t205676, NM(702), SITE(128093)); }); L205674: t205675; }))); }))) {
{
(void)({ const Value t205678 = gl_81743; ({ const Value t205679[] = {TX(12656), get(self, NM(3081), SITE(128094))}; invoke(t205678, NM(328), SITE(128095), t205679, uint32_t(2)); }); });
(void)({ const Value t205680 = gl_81743; ({ const Value t205681[] = {TX(12657), get(sh2_81733, NM(1704), SITE(128096))}; invoke(t205680, NM(328), SITE(128097), t205681, uint32_t(2)); }); });
(void)({ const Value t205682 = gl_81743; ({ const Value t205683[] = {TX(12658), get(get(gl_81743, NM(3080), SITE(128098)), NM(433), SITE(128099))}; invoke(t205682, NM(328), SITE(128100), t205683, uint32_t(2)); }); });
}
}
(void)({ const Value t205684 = gl_81743; ({ const Value t205685[] = {TX(1981), at11_81746}; invoke(t205684, NM(328), SITE(128101), t205685, uint32_t(2)); }); });
if ((!truthy(get(sh2_81733, NM(106), SITE(128102))) && !truthy(cheap_81741))) {
{
(void)({ const Value t205686 = g_81744; ({ const Value t205687[] = {get(g_81744, NM(2894), SITE(128103))}; invoke(t205686, NM(1617), SITE(128104), t205687, uint32_t(1)); }); });
(void)({ const Value t205688 = g_81744; ({ const Value t205689[] = {(truthy(get(self, NM(37), SITE(128107))) ? get(g_81744, NM(3109), SITE(128105)) : get(g_81744, NM(3110), SITE(128106)))}; invoke(t205688, NM(3111), SITE(128108), t205689, uint32_t(1)); }); });
(void)({ const Value t205690 = gl_81743; ({ const Value t205691[] = {get(sh2_81733, NM(1605), SITE(128109))}; invoke(t205690, NM(429), SITE(128110), t205691, uint32_t(1)); }); });
(void)({ const Value t205692 = g_81744; ({ const Value t205693[] = {get(g_81744, NM(2894), SITE(128111))}; invoke(t205692, NM(2896), SITE(128112), t205693, uint32_t(1)); }); });
}
}
(void)({ const Value t205694 = gl_81743; ({ const Value t205695[] = {TX(526), Value(0.0)}; invoke(t205694, NM(328), SITE(128113), t205695, uint32_t(2)); }); });
(void)({ const Value t205696 = gl_81743; ({ const Value t205697[] = {get(sh2_81733, NM(1605), SITE(128114))}; invoke(t205696, NM(429), SITE(128115), t205697, uint32_t(1)); }); });
return undefined;
}
// function 122609
Value w13840(const Call& c) { (void)c;     Value a3_81755 = c[0]; Value b_81756 = c[1]; 
return Value(({ Value t205698 = element(a3_81755, 0.0); (num(t205698) - num(element(b_81756, 0.0))); }));
}
// speaker2 124188
Value w14028(const Call& c) { (void)c;     Value D9_82692 = c[0]; Value b_82693 = c[1]; Value h4_82694 = c[2]; Value r_82695 = c[3]; Value t207754 = c[4]; if (t207754.undef()) t207754 = listed({Value(16.0), Value(18.0), Value(19.0)}); Value col_82696 = t207754; 
(void)({ const Value t207755 = D9_82692; ({ const Value t207756[] = {({ const Value t207757 = D9_82692; ({ const Value t207758[] = {b_82693, h4_82694, r_82695}; invoke(t207757, NM(40), SITE(129733), t207758, uint32_t(3)); }); }), col_82696}; invoke(t207755, NM(101), SITE(129734), t207756, uint32_t(2)); }); });
(void)({ const Value t207759 = D9_82692; ({ const Value t207760[] = {({ const Value t207761 = D9_82692; ({ const Value t207762[] = {b_82693, h4_82694, r_82695}; invoke(t207761, NM(40), SITE(129735), t207762, uint32_t(3)); }); }), Value(0.45), listed({Value(90.0), Value(95.0), Value(99.0)}), Value(0.55)}; invoke(t207759, NM(450), SITE(129736), t207760, uint32_t(4)); }); });
(void)({ const Value t207763 = D9_82692; ({ const Value t207764[] = {({ const Value t207765 = D9_82692; ({ const Value t207766[] = {b_82693, h4_82694, Value((num(r_82695) * 0.72))}; invoke(t207765, NM(40), SITE(129737), t207766, uint32_t(3)); }); }), Value(0.3), TX(1435), Value(0.8)}; invoke(t207763, NM(450), SITE(129738), t207764, uint32_t(4)); }); });
return undefined;
}
// function 124447
Value w14045(const Call& c) { (void)c;   const Value r_82742 = c.fn->held_()[0];  Value q2_82745 = c[0]; Value i_82746 = c[1]; 
return listed({({ Value t208057 = element(r_82742, 0.0); add(t208057, Value((3.2 * std::cos((num(i_82746) * 0.628))))); }), ({ Value t208058 = element(r_82742, 1.0); add(t208058, Value((3.2 * std::sin((num(i_82746) * 0.628))))); })});
}
// aside3 125439
Value w14108(const Call& c) { Globals& G = *now_; (void)c;     Value i_82939 = c[0]; Value box10_82940 = c[1]; Value k_82941 = c[2]; 
Value E2_82942 = element(G.ENDS_3539, i_82939); Value C3_82943 = ({ Value t209273; t209273 = ({ const Value t209274 = E2_82942; if (t209274.none()) goto L209272; get(t209274, NM(3149), SITE(130463)); }); L209272: t209273; });
if (truthy(({ const Value t209276 = ({ const bool t209275 = !truthy(C3_82943); t209275 ? Value(t209275) : get(E2_82942, NM(106), SITE(130464)); }); truthy(t209276) ? t209276 : Value(equal(get(C3_82943, NM(301), SITE(130465)), TX(1432))); }))) {
return Value(0.0);
}
double s2_82944 = (equal(get(C3_82943, NM(301), SITE(130466)), TX(32)) ? (-1.0) : 1.0);
if (!truthy(({ const Value t209277[] = {box10_82940}; call(G.upright2_3663, undefined, t209277, uint32_t(1)); }))) {
{
Value q2_82946 = element(G.SIDES2_3658, i_82939); Value f3_82947 = ({ Value t209279; t209279 = ({ const Value t209282 = ({ const Value t209281 = ({ const Value t209280 = q2_82946; if (t209280.none()) goto L209278; get(t209280, NM(449), SITE(130467)); }); if (t209281.none()) goto L209278; get(t209281, NM(335), SITE(130468)); }); if (t209282.none()) goto L209278; element(t209282, 0.0); }); L209278: t209279; });
return Value(((-s2_82944) * ({ Value t209284 = element(G.LEAN3_3665, 1.0); Jmin(num(t209284), ({ Value t209283 = element(G.LEAN3_3665, 0.0); Jmax(num(t209283), (truthy(f3_82947) ? ((((num(get(box10_82940, NM(32), SITE(130469))) / 2.0) / num(k_82941)) + 1.5) - num(f3_82947)) : 0.0)); })); })));
}
}
Value u_82945 = ({ Value t209286; t209286 = ({ const Value t209289 = ({ const Value t209288 = ({ const Value t209287 = element(G.SIDES2_3658, i_82939); if (t209287.none()) goto L209285; get(t209287, NM(346), SITE(130470)); }); if (t209288.none()) goto L209285; get(t209288, NM(335), SITE(130471)); }); if (t209289.none()) goto L209285; element(t209289, 0.0); }); L209285: t209286; });
return Value((truthy(u_82945) ? (s2_82944 * Jmin(9.0, Jmax(0.0, ((((num(get(box10_82940, NM(32), SITE(130472))) / 2.0) / num(k_82941)) + 1.0) - num(u_82945))))) : 0.0));
}
// constructor 125488
Value w14118(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value c2_82960 = c[0]; Value o_82961 = c[1]; Value f3_82962 = c[2]; 
(void)({ const Value t209307[] = {c2_82960, o_82961}; superCall(self, c.fn, t209307, uint32_t(2), fresh); });
(void)({ const Value t209308 = f3_82962; set(self, NM(408), t209308, SITE(130498)); t209308; });
return self;
}
// radio 126041
Value w14222(const Call& c) { Globals& G = *now_; (void)c;      
return G.radio_3743;
}
// P29 126101
Value w14237(const Call& c) { Globals& G = *now_; (void)c;     Value d_83170 = c[0]; 
Value q2_83171 = ({ const Value t209793 = G.paths_3700; ({ const Value t209794[] = {d_83170}; invoke(t209793, NM(325), SITE(130940), t209794, uint32_t(1)); }); });
if (!truthy(q2_83171)) {
(void)({ const Value t209795 = G.paths_3700; ({ const Value t209796[] = {d_83170, (q2_83171 = ({ const Value t209797[] = {d_83170}; construct(global(NM(485), SITE(130941)), t209797, uint32_t(1)); }))}; invoke(t209795, NM(328), SITE(130942), t209796, uint32_t(2)); }); });
}
return q2_83171;
}
// plate4 126756
Value w14308(const Call& c) { (void)c;     Value p_83454 = c[0]; Value lines2_83455 = c[1]; Value t210580 = c[2]; if (t210580.undef()) t210580 = Value(object()); Value s2_83456 = t210580; 
Value w_83457 = ({ const Value t210581 = get(s2_83456, NM(32), SITE(131399)); truthy(t210581) ? t210581 : Value(0.74); }); Value h4_83458 = ({ const Value t210582 = get(s2_83456, NM(103), SITE(131400)); truthy(t210582) ? t210582 : Value(0.3); });
(void)({ const Value t210583 = p_83454; ({ const Value t210584[] = {Value(0.0), Value(0.0), w_83457, h4_83458, ({ const Value t210585 = get(s2_83456, NM(127), SITE(131401)); truthy(t210585) ? t210585 : TX(13102); }), ({ const Value t210586 = get(s2_83456, NM(353), SITE(131402)); truthy(t210586) ? t210586 : TX(13103); }), Value(0.015), Value(0.014)}; invoke(t210583, NM(313), SITE(131403), t210584, uint32_t(8)); }); });
for (Walk t210587(listed({Value(0.03), Value((num(w_83457) - 0.03))})); t210587.next();) { Value a2_83459 = t210587.now();
(void)({ const Value t210588 = p_83454; ({ const Value t210589[] = {a2_83459, Value((num(h4_83458) - 0.03)), Value(0.009), TX(13104), Value(0.0)}; invoke(t210588, NM(133), SITE(131404), t210589, uint32_t(5)); }); });
}
(void)({ const Value t210590 = lines2_83455; ({ const Value t210591[] = {Value(function(w14309, "", 1, {p_83454, w_83457}, 2))}; invoke(t210590, NM(12), SITE(131405), t210591, uint32_t(1)); }); });
return undefined;
}
// function 126881
Value w14332(const Call& c) { (void)c;     Value p2_83535 = c[0]; 
(void)({ const Value t210805 = p2_83535; ({ const Value t210806[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.23), TX(2519)}; invoke(t210805, NM(313), SITE(131529), t210806, uint32_t(5)); }); });
return undefined;
}
// key 127109
Value w14364(const Call& c) { (void)c;     Value s2_83594 = c[0]; 
return ({ const Value t210922 = listed({TX(13171), Value(Jround(num(get(s2_83594, NM(292), SITE(131598)))))}); invoke(t210922, NM(42), SITE(131599), nullptr, uint32_t(0)); });
}
// function 127554
Value w14408(const Call& c) { (void)c;     Value p_83816 = c[0]; 
return element(p_83816, 0.0);
}
// call2 128306
Value w14462(const Call& c) { (void)c;     Value f3_84000 = c[0]; 
return made(SHAPE(1994), {TX(746), f3_84000});
}
// function 128735
Value w14503(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value s2_84221 = c[0]; 
return ({ const Value t212650 = self; ({ const Value t212651[] = {s2_84221}; invoke(t212650, NM(3222), SITE(132715), t212651, uint32_t(1)); }); });
}
// function 129694
Value w14552(const Call& c) { (void)c;   const Value lh_84679 = c.fn->held_()[0];  Value p_84688 = c[0]; 
return Value(less(element(p_84688, 1.0), lh_84679, 3));
}
// warm 129754
Value w14559(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_84721 = c[0]; Value ox_84722 = c[1]; Value y_84723 = c[2]; Value k_84724 = c[3]; Value from3_84725 = c[4]; 
Value S37_84726 = get(self, NM(9), SITE(134189)); double up6_84727 = ({ Value t214233 = get(get(self, NM(2849), SITE(134190)), NM(543), SITE(134191)); (num(t214233) * (equal(S37_84726, TX(1239)) ? 0.8 : (equal(S37_84726, TX(1298)) ? 0.72 : (equal(S37_84726, TX(6681)) ? 0.62 : 0.72)))); });
(void)({ const Value t214234 = get(self, NM(2175), SITE(134192)); ({ const Value t214235[] = {x_84721, add(ox_84722, Value((num(get(get(self, NM(127), SITE(134193)), NM(1805), SITE(134194))) * num(k_84724)))), Value((num(y_84723) - (up6_84727 * num(k_84724)))), k_84724, Value((equal(S37_84726, TX(1239)) ? 0.22 : 0.46)), from3_84725}; invoke(t214234, NM(429), SITE(134195), t214235, uint32_t(6)); }); });
return undefined;
}
// showing 130915
Value w14640(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((!!truthy(get(self, NM(1361), SITE(135611))) && less(get(self, NM(88), SITE(135612)), Value(0.5), 1)));
}
// function 131796
Value w14745(const Call& c) { (void)c;   Box* id_85696 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_85697 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* on13_85702 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* y02_85698 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value at11_85706 = c.fn->held_()[4]; Box* last3_85701 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dx_85699 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* vx_85700 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* W6_85703 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* way2_85704 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value show3_85709 = c.fn->held_()[10];  Value e_85732 = c[0]; 
if (({ Value t217069 = get(e_85732, NM(2220), SITE(136939)); !equal(t217069, id_85696->v); })) {
return undefined;
}
double n3_85733 = ({ Value t217070 = get(e_85732, NM(2390), SITE(136940)); (num(t217070) - num(x02_85697->v)); });
if (!truthy(on13_85702->v)) {
{
if (((std::fabs(n3_85733) < 8.0) || (std::fabs(n3_85733) < std::fabs(({ Value t217071 = get(e_85732, NM(2218), SITE(136941)); (num(t217071) - num(y02_85698->v)); }))))) {
return undefined;
}
if (!truthy(call(at11_85706, undefined, nullptr, uint32_t(0)))) {
return ({ (id_85696->v = null); undefined; });
}
(void)(on13_85702->v = Value(true));
(void)(x02_85697->v = add(x02_85697->v, Value((Jsign(n3_85733) * 8.0))));
return undefined;
}
}
double dt_85734 = Jmax(1.0, ({ Value t217072 = get(e_85732, NM(3305), SITE(136942)); (num(t217072) - num(last3_85701->v)); }));
(void)(vx_85700->v = ({ Value t217074 = vx_85700->v; add(t217074, Value((({ double t217073 = ((n3_85733 - num(dx_85699->v)) / dt_85734); (t217073 - num(vx_85700->v)); }) * Jmin(1.0, (dt_85734 / 40.0))))); }));
(void)(last3_85701->v = get(e_85732, NM(3305), SITE(136943)));
(void)(dx_85699->v = Value(({ double t217075 = (-num(W6_85703->v)); Jmax(t217075, Jmin(num(W6_85703->v), n3_85733)); })));
(void)(way2_85704->v = Value((-Jsign(num(dx_85699->v)))));
if (truthy(way2_85704->v)) {
(void)({ const Value t217076[] = {way2_85704->v}; call(show3_85709, undefined, t217076, uint32_t(1)); });
}
(void)f14739(num(dx_85699->v), MISSING, at11_85706);
return undefined;
}
// function 132625
Value w14819(const Call& c) { (void)c;     Value p_85928 = c[0]; 
return Value(less(get(p_85928, NM(3358), SITE(137894)), Value(1.0), 1));
}
// smoke 132660
Value w14823(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_85941 = c[0]; Value dt_85942 = c[1]; Value then_85943 = c[2]; 
Value n3_85944 = get(self, NM(916), SITE(137945)); bool on13_85945 = ((({ Value t218065 = ({ const Value t218063 = get(t_85941, NM(2363), SITE(137946)); truthy(t218063) ? t218063 : Value(0.0); }); (num(t218065) - num(({ const Value t218064 = get(t_85941, NM(1739), SITE(137947)); truthy(t218064) ? t218064 : Value(0.0); }))); }) > 22.0) && less(({ const Value t218066 = get(t_85941, NM(2361), SITE(137948)); truthy(t218066) ? t218066 : Value(0.0); }), Value(0.25), 1));
(void)({ const Value t218068 = (on13_85945 ? add(get(n3_85944, NM(1288), SITE(137949)), dt_85942) : Value(Jmax(0.0, ({ Value t218067 = get(n3_85944, NM(1288), SITE(137950)); (num(t218067) - (3.0 * num(dt_85942))); })))); set(n3_85944, NM(1288), t218068, SITE(137951)); t218068; });
if ((less(get(n3_85944, NM(1288), SITE(137952)), Value(0.9), 1) && !truthy(get(n3_85944, NM(3367), SITE(137953))))) {
{
(void)({ const bool t218069 = true; set(n3_85944, NM(3367), Value(t218069), SITE(137954)); t218069; });
(void)call(then_85943, undefined, nullptr, uint32_t(0));
}
}
if (equal(get(n3_85944, NM(1288), SITE(137955)), Value(0.0))) {
(void)({ const bool t218070 = false; set(n3_85944, NM(3367), Value(t218070), SITE(137956)); t218070; });
}
return Value(on13_85945);
}
// maybe 132781
Value w14830(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_85972 = c[0]; Value pri_85973 = c[1]; Value g_85974 = c[2]; Value o_85975 = c[3]; 
if (({ Value t218244 = ({ const Value t218241 = self; invoke(t218241, NM(1282), SITE(138118), nullptr, uint32_t(0)); }); less(t218244, Value((1.0 - ({ double t218243 = (1.0 - num(({ const Value t218242[] = {p_85972, Value(0.0), Value(0.98)}; call(G.lim2_3961, undefined, t218242, uint32_t(3)); }))); Jpow(t218243, (2.0 * num(get(self, NM(3327), SITE(138119))))); }))), 0); })) {
return ({ const Value t218245 = self; ({ const Value t218246[] = {pri_85973, g_85974, o_85975}; invoke(t218245, NM(866), SITE(138120), t218246, uint32_t(3)); }); });
}
return undefined;
}
// pick 132838
Value w14842(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_86014 = c[0]; Value want_86015 = c[1]; Value many4_86016 = c[2]; Value t218375 = c[3]; if (t218375.undef()) t218375 = add(({ const Value t218376 = get(self, NM(3328), SITE(138204)); truthy(t218376) ? t218376 : Value(1.0); }), Value(1.0)); Value most_86017 = t218375; 
double top2_86018 = (0.36 + (0.7 * num(get(self, NM(1019), SITE(138205))))); Value S37_86019 = ({ const Value t218377 = get(self, NM(3328), SITE(138206)); truthy(t218377) ? t218377 : Value(1.0); }); Value L2_86020 = ({ const Value t218378 = element(get(self, NM(1752), SITE(138207)), g_86014); ({ const Value t218379[] = {Value(function(w14843, "", 1, {Value(top2_86018), many4_86016, most_86017, want_86015, S37_86019, self}, 2))}; invoke(t218378, NM(4), SITE(138208), t218379, uint32_t(1)); }); });
if (!truthy(lengthOf(L2_86020, SITE(138209)))) {
return null;
}
Value has8_86021 = ({ const Value t218380[] = {({ const Value t218381 = element(get(self, NM(657), SITE(138210)), g_86014); truthy(t218381) ? t218381 : Value(array()); })}; construct(global(NM(161), SITE(138211)), t218380, uint32_t(1)); }); Value w_86022 = ({ const Value t218382 = L2_86020; ({ const Value t218383[] = {Value(function(w14844, "", 1, {want_86015, has8_86021, self}, 2))}; invoke(t218382, NM(41), SITE(138212), t218383, uint32_t(1)); }); });
double r_86023 = ({ Value t218387 = ({ const Value t218384 = self; invoke(t218384, NM(1282), SITE(138213), nullptr, uint32_t(0)); }); (num(t218387) * num(({ const Value t218385 = w_86022; ({ const Value t218386[] = {Value(function(w14845, "", 2, {}, 2)), Value(0.0)}; invoke(t218385, NM(613), SITE(138214), t218386, uint32_t(2)); }); }))); }); double i_86024 = 0.0;
while ((({ double t218388 = i_86024; (t218388 < (num(lengthOf(w_86022, SITE(138215))) - 1.0)); }) && ((r_86023 = ({ double t218389 = r_86023; (t218389 - num(element(w_86022, i_86024))); })) > 0.0))) {
(i_86024 = (i_86024 + 1.0));
}
Value c2_86025 = element(L2_86020, i_86024);
(void)({ Value t218391 = get(self, NM(2675), SITE(138217)); Value t218392 = get(c2_86025, NM(1), SITE(138218)); ({ const Value t218390 = get(self, NM(100), SITE(138216)); put(t218391, t218392, t218390); t218390; }); });
if (truthy(element(get(self, NM(657), SITE(138219)), g_86014))) {
(void)({ Value t218396 = get(self, NM(657), SITE(138222)); ({ const Value t218395 = ({ const Value t218393 = element(get(self, NM(657), SITE(138220)), g_86014); ({ const Value t218394[] = {Value(function(w14846, "", 1, {c2_86025}, 2))}; invoke(t218393, NM(4), SITE(138221), t218394, uint32_t(1)); }); }); put(t218396, g_86014, t218395); t218395; }); });
}
return c2_86025;
}
// quiet 132908
Value w14858(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value below2_86068 = c[0]; Value s2_86069 = c[1]; Value t218556 = c[2]; if (t218556.undef()) t218556 = Value(0.0); Value older_86070 = t218556; 
for (Walk t218557(({ Arr* t218558 = array(1); spread(t218558, get(self, NM(1331), SITE(138416))); Value{t218558}; })); t218557.next();) { Value v_86071 = t218557.now();
if (((less(get(v_86071, NM(3358), SITE(138417)), below2_86068, 2) && less(Value(({ Value t218559 = get(self, NM(89), SITE(138418)); (num(t218559) - num(get(v_86071, NM(320), SITE(138419)))); })), older_86070, 3)) && (!equal(get(v_86071, NM(1960), SITE(138420)), TX(13462)) || less(below2_86068, Value(2.0), 1)))) {
(void)({ const Value t218560 = self; ({ const Value t218561[] = {v_86071, s2_86069}; invoke(t218560, NM(890), SITE(138421), t218561, uint32_t(2)); }); });
}
}
(void)({ const Value t218564 = ({ const Value t218562 = get(self, NM(560), SITE(138422)); ({ const Value t218563[] = {Value(function(w14859, "", 1, {below2_86068}, 2))}; invoke(t218562, NM(4), SITE(138423), t218563, uint32_t(1)); }); }); set(self, NM(560), t218564, SITE(138424)); t218564; });
return undefined;
}
// function 133276
Value w14954(const Call& c) { Globals& G = *now_; (void)c;     Value e_86251 = c[0]; 
return Value((({ double t219472 = ({ Value t219469 = ({ const Value t219466[] = {e_86251, TX(13504), TX(1645), TX(7845), TX(13506), TX(3895), TX(6214)}; call(G.at9_3969, undefined, t219466, uint32_t(7)); }); (num(t219469) * num(({ const Value t219467 = e_86251; ({ const Value t219468[] = {Value(2.0), Value(8.0)}; invoke(t219467, NM(493), SITE(139102), t219468, uint32_t(2)); }); }))); }); (t219472 * num(add(Value(0.2), ({ const Value t219470 = e_86251; ({ const Value t219471[] = {Value(275.0), Value(140.0)}; invoke(t219470, NM(510), SITE(139103), t219471, uint32_t(2)); }); })))); }) * 0.5));
}
// function 133544
Value w15155(const Call& c) { (void)c;     Value e_86460 = c[0]; 
return Value((({ double t220746 = ({ double t220745 = ({ Value t220742 = ({ const Value t220740 = e_86460; ({ const Value t220741[] = {Value(1100.0)}; invoke(t220740, NM(346), SITE(139695), t220741, uint32_t(1)); }); }); (num(t220742) * double((less(get(e_86460, NM(292), SITE(139696)), Value(13.5), 1) && less(get(e_86460, NM(292), SITE(139697)), Value(19.0), 0)))); }); (t220745 * num(({ const Value t220743 = e_86460; ({ const Value t220744[] = {Value(2.0), Value(8.0)}; invoke(t220743, NM(493), SITE(139698), t220744, uint32_t(2)); }); }))); }); (t220746 * double(less(get(e_86460, NM(294), SITE(139699)), Value(8.0), 1))); }) * 0.7));
}
// function 133578
Value w15186(const Call& c) { (void)c;     Value e_86491 = c[0]; 
return Value((({ Value t220950 = ({ Value t220946 = ({ Value t220945 = get(e_86491, NM(437), SITE(139807)); add(t220945, Value((0.9 * num(get(e_86491, NM(3414), SITE(139808)))))); }); add(t220946, Value((0.5 * num(get(e_86491, NM(3413), SITE(139809)))))); }); (num(t220950) * num(({ const Value t220949 = ({ const Value t220947 = e_86491; ({ const Value t220948[] = {TX(236), TX(1600), TX(7455), TX(337)}; invoke(t220947, NM(6), SITE(139810), t220948, uint32_t(4)); }); }); truthy(t220949) ? t220949 : Value(0.2); }))); }) * 1.2));
}
// function 133606
Value w15211(const Call& c) { (void)c;     Value e_86516 = c[0]; 
return Value(({ double t221095 = ({ double t221094 = ({ Value t221091 = ({ const Value t221087 = e_86516; ({ const Value t221088[] = {TX(1735), TX(13171), TX(320), TX(214)}; invoke(t221087, NM(6), SITE(139899), t221088, uint32_t(4)); }); }); (num(t221091) * num(({ const Value t221089 = e_86516; ({ const Value t221090[] = {Value((-4.0)), Value(2.0)}; invoke(t221089, NM(493), SITE(139900), t221090, uint32_t(2)); }); }))); }); (t221094 * num(({ const Value t221092 = e_86516; ({ const Value t221093[] = {Value(52.0), Value(225.0)}; invoke(t221092, NM(510), SITE(139901), t221093, uint32_t(2)); }); }))); }); (t221095 * (truthy(get(e_86516, NM(2763), SITE(139902))) ? 1.0 : 2.0)); }));
}
// function 133838
Value w15285(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value i_86636 = c[0]; 
return ({ const Value t221828 = ({ Value t221826 = G.HOUSES_3997; element(t221826, get(i_86636, NM(286), SITE(140410))); }); !truthy(t221828) ? t221828 : Value((std::fabs(({ Value t221827 = get(i_86636, NM(283), SITE(140411)); (num(t221827) - num(get(self, NM(1621), SITE(140412)))); })) < 2600.0)); });
}
// function 133936
Value w15303(const Call& c) { (void)c;   const Value spl_86696 = c.fn->held_()[0];  Value q2_86706 = c[0]; 
return Value((({ Value t222122 = get(q2_86706, NM(3442), SITE(140708)); less(t222122, Value((num(spl_86696) - 9.0)), 1); }) && less(get(q2_86706, NM(3442), SITE(140709)), Value(40.0), 1)));
}
// function 134049
Value w15320(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value i_86774 = c[0]; 
return ({ const Value t222295 = ({ Value t222292 = G.CHURCH2_3998; element(t222292, get(i_86774, NM(286), SITE(140851))); }); !truthy(t222295) ? t222295 : Value((({ double t222294 = ({ Value t222293 = get(i_86774, NM(283), SITE(140852)); (num(t222293) - num(get(self, NM(1621), SITE(140853)))); }); Jhypot(t222294, num(get(i_86774, NM(298), SITE(140854)))); }) < 2400.0)); });
}
// G14 135289
Value f15446(Value n4_87296, double v_87297, double s2_87298, Value a2_87283) { if (missing(s2_87298)) s2_87298 = 0.5; 
return ({ const Value t224234 = get(n4_87296, NM(720), SITE(142739)); ({ const Value t224235[] = {Value(v_87297), a2_87283, Value(s2_87298)}; invoke(t224234, NM(3377), SITE(142740), t224235, uint32_t(3)); }); });
}
// function 135735
Value w15501(const Call& c) { (void)c;     Value a2_87512 = c[0]; const Value t224800 = listOf(c[1]); Value c2_87513 = element(t224800, 1.0); 
return add(a2_87512, element(c2_87513, 1.0));
}
// way 135859
Value w15542(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_87620 = c[0]; Value f3_87621 = c[1]; 
if (truthy(({ const Value t225069 = get(f3_87621, NM(736), SITE(143478)); !truthy(t225069) ? t225069 : Value(!equal(who4_87620, TX(1648))); }))) {
return Value(array());
}
for (Walk t225070(get(f3_87621, NM(2498), SITE(143479))); t225070.next();) { Value l_87622 = t225070.now();
{
Value c2_87623 = ({ const Value t225071 = l_87622; ({ const Value t225072[] = {Value(function(w15543, "", 1, {who4_87620, self}, 2))}; invoke(t225071, NM(41), SITE(143480), t225072, uint32_t(1)); }); });
if (truthy(({ const Value t225073 = c2_87623; ({ const Value t225074[] = {Value(function(w15544, "", 1, {}, 2))}; invoke(t225073, NM(426), SITE(143481), t225074, uint32_t(1)); }); }))) {
return (truthy(get(f3_87621, NM(736), SITE(143483))) ? ({ const Value t225075 = c2_87623; ({ const Value t225076[] = {Value(function(w15545, "", 1, {}, 2))}; invoke(t225075, NM(41), SITE(143482), t225076, uint32_t(1)); }); }) : c2_87623);
}
}
}
return Value(array());
}
// says 136181
Value w15567(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_87723 = c[0]; Value w_87724 = c[1]; 
Value T4_87725 = get(self, NM(2193), SITE(143896));
if (truthy(T4_87725)) {
(void)({ Value t225411 = get(T4_87725, NM(283), SITE(143897)); Value t225412 = ({ const Value t225405 = get(self, NM(321), SITE(143898)); ({ const Value t225406[] = {get(get(self, NM(1689), SITE(143899)), NM(0), SITE(143900))}; invoke(t225405, NM(300), SITE(143901), t225406, uint32_t(1)); }); }); double t225413 = ({ Value t225407 = get(get(self, NM(321), SITE(143902)), NM(33), SITE(143903)); (num(t225407) - (1.92 * num(get(get(self, NM(321), SITE(143904)), NM(88), SITE(143905))))); }); f4234(x_87723, t225411, t225412, t225413, w_87724, ({ Value t225410 = ({ const Value t225408[] = {Value((num(get(T4_87725, NM(89), SITE(143906))) * 4.0))}; call(G.clamp22_4038, undefined, t225408, uint32_t(1)); }); (num(t225410) * num(({ const Value t225409[] = {Value(((3.4 - num(get(T4_87725, NM(89), SITE(143907)))) * 6.0))}; call(G.clamp22_4038, undefined, t225409, uint32_t(1)); }))); }), undefined); });
}
return undefined;
}
// keepRight 137340
Value w15648(const Call& c) { Globals& G = *now_; (void)c;     Value D9_88331 = c[0]; Value T4_88332 = c[1]; Value v_88333 = c[2]; 
Value f3_88334 = get(D9_88331, NM(556), SITE(145203));
(void)({ const bool t227073 = (!truthy(get(D9_88331, NM(546), SITE(145204))) && less(get(T4_88332, NM(901), SITE(145205)), Value(0.7), 1)); set(D9_88331, NM(1200), Value(t227073), SITE(145206)); t227073; });
if (truthy(({ const Value t227076 = ({ const Value t227074 = get(D9_88331, NM(1200), SITE(145207)); !truthy(t227074) ? t227074 : get(D9_88331, NM(478), SITE(145208)); }); !truthy(t227076) ? t227076 : Value(({ Value t227075 = get(f3_88334, NM(3525), SITE(145209)); less(t227075, Value(Jmax(6.0, (num(v_88333) * 0.3))), 0); })); }))) {
(void)({ const bool t227077 = false; set(D9_88331, NM(478), Value(t227077), SITE(145210)); t227077; });
}
(void)({ const Value t227082 = ({ const bool t227081 = less(v_88333, Value(0.0), 1); !t227081 ? Value(t227081) : (truthy(get(D9_88331, NM(546), SITE(145217))) ? Value((less(get(D9_88331, NM(829), SITE(145211)), Value(2.6), 0) && ({ Value t227078 = get(f3_88334, NM(37), SITE(145212)); less(t227078, get(G.STOP_570, NM(618), SITE(145213)), 1); }))) : ({ const Value t227080 = get(D9_88331, NM(478), SITE(145214)); !truthy(t227080) ? t227080 : Value((equal(get(f3_88334, NM(633), SITE(145215)), TX(343)) || ({ Value t227079 = get(f3_88334, NM(3525), SITE(145216)); less(t227079, Value((num(v_88333) * 12.0)), 0); }))); })); }); set(T4_88332, NM(910), t227082, SITE(145218)); t227082; });
if (truthy(get(T4_88332, NM(910), SITE(145219)))) {
{
(void)({ const bool t227083 = false; set(T4_88332, NM(37), Value(t227083), SITE(145220)); t227083; });
(void)({ const double t227084 = 0.0; set(T4_88332, NM(895), Value(t227084), SITE(145221)); t227084; });
(void)({ const double t227085 = 0.0; set(get(T4_88332, NM(657), SITE(145222)), NM(632), Value(t227085), SITE(145223)); t227085; });
}
}
if (!truthy(({ const Value t227087 = get(T4_88332, NM(910), SITE(145224)); !truthy(t227087) ? t227087 : ({ const Value t227086 = get(D9_88331, NM(546), SITE(145225)); truthy(t227086) ? t227086 : Value(less(get(f3_88334, NM(3525), SITE(145226)), Value(130.0), 0)); }); }))) {
return null;
}
Value r_88335 = null;
for (Walk t227088(get(T4_88332, NM(330), SITE(145227))); t227088.next();) { Value o_88336 = t227088.now();
if (((((less(get(o_88336, NM(121), SITE(145228)), Value(0.0), 1) && !truthy(get(o_88336, NM(636), SITE(145229)))) && less(get(o_88336, NM(6), SITE(145230)), Value(0.6), 0)) && less(get(o_88336, NM(6), SITE(145231)), Value((-0.6)), 1)) && ({ Value t227089 = get(o_88336, NM(283), SITE(145232)); less(t227089, get(T4_88332, NM(283), SITE(145233)), 1); }))) {
{
double d_88337 = ({ double t227092 = ({ Value t227090 = get(o_88336, NM(283), SITE(145234)); (num(t227090) - num(get(T4_88332, NM(283), SITE(145235)))); }); (t227092 - (num(({ Value t227091 = get(o_88336, NM(11), SITE(145236)); add(t227091, get(T4_88332, NM(11), SITE(145237))); })) / 2.0)); });
if (((d_88337 < 90.0) && (!truthy(r_88335) || less(Value(d_88337), get(r_88335, NM(285), SITE(145238)), 0)))) {
(void)(r_88335 = made(SHAPE(2180), {Value(d_88337), get(o_88336, NM(321), SITE(145239))}));
}
}
}
}
return r_88335;
}
// event 138093
Value w15717(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_88558 = c[0]; Value a2_88559 = c[1]; Value b_88560 = c[2]; 
(void)({ const Value t227900 = get(self, NM(2108), SITE(146146)); ({ const Value t227901[] = {e_88558, a2_88559, b_88560}; invoke(t227900, NM(1899), SITE(146147), t227901, uint32_t(3)); }); });
(void)({ const Value t227902 = get(self, NM(1310), SITE(146148)); ({ const Value t227903[] = {e_88558, a2_88559, b_88560}; invoke(t227902, NM(1899), SITE(146149), t227903, uint32_t(3)); }); });
return undefined;
}
// draw 138350
Value w15738(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_88687 = c[0]; 
(void)({ const Value t228365 = get(self, NM(283), SITE(146774)); ({ const Value t228366[] = {Value(!truthy(({ const Value t228370 = get(self, NM(2236), SITE(146775)); !truthy(t228370) ? t228370 : ({ Value t228368; t228368 = ({ const Value t228369 = get(self, NM(1449), SITE(146776)); if (t228369.none()) goto L228367; get(t228369, NM(1631), SITE(146777)); }); L228367: t228368; }); })))}; invoke(t228365, NM(2273), SITE(146778), t228366, uint32_t(1)); }); });
{ Finally fin_228371([&] {
(void)({ const Value t228372 = get(self, NM(283), SITE(146779)); invoke(t228372, NM(85), SITE(146780), nullptr, uint32_t(0)); });
});
{
(void)({ const Value t228373 = self; ({ const Value t228374[] = {t_88687}; invoke(t228373, NM(393), SITE(146781), t228374, uint32_t(1)); }); });
}
}
return undefined;
}
// shuffle 139524
Value w15833(const Call& c) { (void)c;     Value s2_88947 = c[0]; Value a2_88948 = c[1]; 
Value o_88949 = ({ Arr* t229151 = array(1); spread(t229151, a2_88948); Value{t229151}; });
{ double i_88950 = (num(lengthOf(o_88949, SITE(147587))) - 1.0);
for (; (i_88950 > 0.0); (i_88950 = (i_88950 - 1.0))) {
{
double j_88951 = std::floor(({ double t229153 = f4367(s2_88947); (t229153 * (i_88950 + 1.0)); }));
(void)({ const Value t229154 = listed({element(o_88949, j_88951), element(o_88949, i_88950)}); const Value t229155 = listOf(t229154); ({ const Value t229156 = element(t229155, 0.0); put(o_88949, Value(i_88950), t229156); t229156; }); ({ const Value t229157 = element(t229155, 1.0); put(o_88949, Value(j_88951), t229157); t229157; }); t229154; });
}
} }
return o_88949;
}
// foreign 139623
Value w15842(const Call& c) { (void)c;     Value e_88978 = c[0]; Value car3_88979 = c[1]; 
return Value(!!truthy(({ const Value t229183 = ({ const Value t229182 = get(car3_88979, NM(1842), SITE(147594)); truthy(t229182) ? t229182 : ({ Value t229180; t229180 = ({ const Value t229181 = e_88978; if (t229181.none()) goto L229179; get(t229181, NM(14), SITE(147595)); }); L229179: t229180; }); }); truthy(t229183) ? t229183 : Value(!less(get(car3_88979, NM(1), SITE(147596)), Value(0.0), 3)); })));
}
// function 139650
Value w15849(const Call& c) { Globals& G = *now_; (void)c;   const Value i_88987 = c.fn->held_()[0];  Value f3_88988 = c[0]; 
return Value((((!equal(f3_88988, TX(2978)) && !truthy(({ const Value t229209 = ({ const Value t229208 = get(element(G.FAULTS_4151, f3_88988), NM(926), SITE(147611)); truthy(t229208) ? t229208 : Value(array()); }); ({ const Value t229210[] = {({ const Value t229211[] = {i_88987, f3_88988}; call(G.whose_4152, undefined, t229211, uint32_t(2)); })}; invoke(t229209, NM(401), SITE(147612), t229210, uint32_t(1)); }); }))) && !truthy(({ const Value t229215 = get(element(G.FAULTS_4151, f3_88988), NM(418), SITE(147613)); !truthy(t229215) ? t229215 : Value(!truthy(({ const Value t229212 = get(element(G.FAULTS_4151, f3_88988), NM(418), SITE(147614)); ({ const Value t229213[] = {({ const Value t229214[] = {i_88987, f3_88988}; call(G.whose_4152, undefined, t229214, uint32_t(2)); })}; invoke(t229212, NM(401), SITE(147615), t229213, uint32_t(1)); }); }))); }))) && !(equal(get(element(G.FAULTS_4151, f3_88988), NM(1694), SITE(147616)), TX(2572)) && !truthy(get(element(G.CARS3_4135, i_88987), NM(1807), SITE(147617))))));
}
// him 139708
Value w15853(const Call& c) { (void)c;     Value r_88995 = c[0]; 
return (equal(get(r_88995, NM(3593), SITE(147622)), TX(1360)) ? TX(13802) : TX(13803));
}
// function 139787
Value w15869(const Call& c) { Globals& G = *now_; (void)c;   const Value part_89018 = c.fn->held_()[0];  Value m3_89019 = c[0]; Value x_89020 = c[1]; 
return (equal(get(({ Value t229262 = G.FAULTS_4151; element(t229262, get(x_89020, NM(101), SITE(147653))); }), NM(1694), SITE(147654)), part_89018) ? Value((num(m3_89019) * ({ Value t229261 = get(({ Value t229259 = G.FAULTS_4151; element(t229259, get(x_89020, NM(101), SITE(147650))); }), NM(1880), SITE(147651)); Jpow(num(t229261), num(({ const Value t229260 = get(x_89020, NM(362), SITE(147652)); !t229260.none() ? t229260 : Value(1.0); }))); }))) : m3_89019);
}
// function 140719
Value w16074(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89335 = c.fn->held_()[0]; const Value c2_89337 = c.fn->held_()[1];  Value x_89341 = c[0]; 
return ({ const Value t230055[] = {s2_89335, c2_89337, x_89341}; call(G.spell2_4247, undefined, t230055, uint32_t(3)); });
}
// tyres 140755
Value w16077(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89354 = c[0]; Value id_89355 = c[1]; Value kind3_89356 = c[2]; 
(void)({ const Value t230106[] = {s2_89354}; call(G.free2_4282, undefined, t230106, uint32_t(1)); });
Value c2_89357 = ({ const Value t230107[] = {s2_89354, id_89355}; call(G.own7_4218, undefined, t230107, uint32_t(2)); }); Value t_89358 = element(G.TYRES2_4149, kind3_89356); Value p_89359 = ({ const Value t230108[] = {get(c2_89357, NM(302), SITE(148299)), kind3_89356, get(get(c2_89357, NM(645), SITE(148300)), NM(64), SITE(148301))}; call(G.tyrePrice_4287, undefined, t230108, uint32_t(3)); });
(void)({ const Value t230109[] = {({ const Value t230113 = c2_89357; !truthy(t230113) ? t230113 : ({ const Value t230111 = ({ const Value t230110[] = {get(c2_89357, NM(302), SITE(148302))}; call(G.kindsFor_4150, undefined, t230110, uint32_t(1)); }); ({ const Value t230112[] = {kind3_89356}; invoke(t230111, NM(401), SITE(148303), t230112, uint32_t(1)); }); }); }), TX(13945)}; call(G.need2_4281, undefined, t230109, uint32_t(2)); });
(void)({ const Value t230114[] = {s2_89354, p_89359}; call(G.cash_4284, undefined, t230114, uint32_t(2)); });
(void)f4379(s2_89354, Value((-num(p_89359))), TX(2863));
if (less(get(get(c2_89357, NM(1824), SITE(148304)), NM(37), SITE(148305)), Value(12.0), 1)) {
(void)({ const Value t230118 = ({ const Value t230116 = ({ Arr* t230115 = array(2); spread(t230115, get(c2_89357, NM(845), SITE(148306))); t230115->push(get(c2_89357, NM(1824), SITE(148307))); Value{t230115}; }); ({ const Value t230117[] = {Value((-2.0))}; invoke(t230116, NM(358), SITE(148308), t230117, uint32_t(1)); }); }); set(c2_89357, NM(845), t230118, SITE(148309)); t230118; });
}
(void)({ const Value t230119 = made(SHAPE(669), {kind3_89356, Value(100.0)}); set(c2_89357, NM(1824), t230119, SITE(148310)); t230119; });
return undefined;
}
// function 142305
Value w16192(const Call& c) { (void)c;   const Value s2_89625 = c.fn->held_()[0]; const Value x_89636 = c.fn->held_()[1];  Value r_89637 = c[0]; 
Value m3_89638 = f4474(s2_89625, get(x_89636, NM(88), SITE(149184)), r_89637);
return Value((!truthy(get(m3_89638, NM(829), SITE(149185))) || !truthy(({ const Value t231112 = regex(TX(14142), ""); ({ const Value t231113[] = {get(m3_89638, NM(829), SITE(149186))}; invoke(t231112, NM(357), SITE(149187), t231113, uint32_t(1)); }); }))));
}
// paint 142443
Value w16281(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89812 = c[0]; Value id_89813 = c[1]; 
Value c2_89814 = ({ const Value t231937[] = {s2_89812, id_89813}; call(G.own7_4218, undefined, t231937, uint32_t(2)); });
if (!truthy(c2_89814)) {
return ({ const Value t231938 = G.V2_4339; ({ const Value t231939[] = {s2_89812}; invoke(t231938, NM(2079), SITE(150025), t231939, uint32_t(1)); }); });
}
Value now3_89815 = ({ const Value t231940[] = {c2_89814}; call(G.coatOf_4204, undefined, t231940, uint32_t(1)); });
return made(SHAPE(2297), {TX(3894), TX(14408), glue({({ const Value t231941[] = {get(c2_89814, NM(302), SITE(150026))}; call(G.The_4146, undefined, t231941, uint32_t(1)); }), TX(13903), ({ const Value t231943 = get(({ const Value t231942[] = {get(c2_89814, NM(302), SITE(150027)), now3_89815}; call(G.paintOf2_1096, undefined, t231942, uint32_t(2)); }), NM(304), SITE(150028)); invoke(t231943, NM(1872), SITE(150029), nullptr, uint32_t(0)); }), TX(14409)}), get(c2_89814, NM(302), SITE(150030)), now3_89815, listed({TX(330), get(c2_89814, NM(1), SITE(150031))}), listed({made(SHAPE(2298), {get(c2_89814, NM(302), SITE(150032)), TX(14410), ({ const Value t231945 = ({ Value t231944 = G.PAINTS_1091; element(t231944, get(c2_89814, NM(302), SITE(150033))); }); ({ const Value t231946[] = {Value(function(w16283, "", 2, {c2_89814, now3_89815, s2_89812}, 2))}; invoke(t231945, NM(41), SITE(150034), t231946, uint32_t(1)); }); })}), made(SHAPE(2298), {get(c2_89814, NM(302), SITE(150035)), TX(14411), ({ const Value t231949 = ({ const Value t231947 = global(NM(2), SITE(150036)); ({ const Value t231948[] = {G.WILD3_1094}; invoke(t231947, NM(3), SITE(150037), t231948, uint32_t(1)); }); }); ({ const Value t231950[] = {Value(function(w16284, "", 1, {c2_89814, now3_89815, s2_89812}, 2))}; invoke(t231949, NM(41), SITE(150038), t231950, uint32_t(1)); }); })}), made(SHAPE(2298), {get(c2_89814, NM(302), SITE(150039)), TX(14412), ({ const Value t231951 = G.PLAIN3_1095; ({ const Value t231952[] = {Value(function(w16285, "", 1, {c2_89814, now3_89815, s2_89812}, 2))}; invoke(t231951, NM(41), SITE(150040), t231952, uint32_t(1)); }); })})})});
}
// function 142705
Value w16356(const Call& c) { (void)c;   const Value S37_89966 = c.fn->held_()[0]; const Value host4_89965 = c.fn->held_()[1];   
return f16354(76.0, ({ const Value t232483 = ({ Value t232480; t232480 = ({ const Value t232482 = ({ const Value t232481 = get(S37_89966, NM(2158), SITE(150706)); if (t232481.none()) goto L232479; get(t232481, NM(907), SITE(150707)); }); if (t232482.none()) goto L232479; get(t232482, NM(763), SITE(150708)); }); L232479: t232480; }); truthy(t232483) ? t232483 : Value(0.0); }), host4_89965);
}
// pumping 142816
Value w16382(const Call& c) { Globals& G = *now_; (void)c;      
return G.pumping_4369;
}
// function 143430
Value w16427(const Call& c) { (void)c;     Value c2_90121 = c[0]; 
double u_90122 = Jmod(num(get(c2_90121, NM(89), SITE(151158))), 3.4); Value a2_90123 = add(element(get(get(c2_90121, NM(99), SITE(151159)), NM(489), SITE(151160)), 0.0), Value((3.3 * 0.28))); Value k_90124 = get(get(c2_90121, NM(2067), SITE(151161)), NM(88), SITE(151162));
if (!truthy(({ Value t232833; t232833 = ({ const Value t232834 = get(get(c2_90121, NM(283), SITE(151163)), NM(907), SITE(151164)); if (t232834.none()) goto L232832; get(t232834, NM(3654), SITE(151165)); }); L232832: t232833; }))) {
(void)({ const Value t232835 = get(c2_90121, NM(702), SITE(151166)); ({ const Value t232836[] = {({ const Value t232837 = c2_90121; ({ const Value t232838[] = {a2_90123}; invoke(t232837, NM(300), SITE(151167), t232838, uint32_t(1)); }); }), get(get(c2_90121, NM(2067), SITE(151168)), NM(33), SITE(151169)), Value(function(w16428, "", 1, {Value(u_90122)}, 2))}; invoke(t232835, NM(6), SITE(151170), t232836, uint32_t(3)); }); });
}
return undefined;
}
// function 143641
Value w16454(const Call& c) { (void)c;     Value n3_90230 = c[0]; 
return Value((num(n3_90230) * 100.0));
}
// function 146008
Value w16819(const Call& c) { (void)c;   Box* n3_90990 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p2_90991 = c[0]; 
return ({ const Value t235161 = p2_90991; ({ const Value t235162[] = {listed({listed({Value((-0.018)), Value((-0.014))}), listed({Value(0.018), Value(0.014)})}), (truthy(double(i32(num(n3_90990->v)) & i32(1.0))) ? TX(14837) : TX(3690)), Value(0.017)}; invoke(t235161, NM(330), SITE(152955), t235162, uint32_t(3)); }); });
}
// state 147102
Value w16970(const Call& c) { (void)c;      
return made(SHAPE(1983), {Value(0.0)});
}
// backseat 147512
Value w17043(const Call& c) { (void)c;     Value p_91564 = c[0]; Value x_91565 = c[1]; Value y_91566 = c[2]; 
(void)({ const Value t236734 = p_91564; ({ const Value t236735[] = {Value((num(x_91565) - 0.9)), Value((num(y_91566) - 0.7)), Value(1.8), Value(1.4), TX(3487), Value(0.0)}; invoke(t236734, NM(313), SITE(153981), t236735, uint32_t(6)); }); });
(void)({ const Value t236736 = p_91564; ({ const Value t236737[] = {x_91565, y_91566, Value(function(w17044, "", 1, {}, 2))}; invoke(t236736, NM(546), SITE(153982), t236737, uint32_t(3)); }); });
return undefined;
}
// on8 148095
Value w17066(const Call& c) { (void)c;     Value t_91647 = c[0]; Value a2_91648 = c[1]; Value b_91649 = c[2]; 
return Value((less(t_91647, a2_91648, 3) && less(t_91647, b_91649, 0)));
}
// lim7 149226
Value w17230(const Call& c) { (void)c;     Value v_92051 = c[0]; Value a2_92052 = c[1]; Value b_92053 = c[2]; 
return Value(Jmax(num(a2_92052), Jmin(num(b_92053), num(v_92051))));
}
// hold 149868
Value w17296(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_92256 = c[0]; Value on13_92257 = c[1]; Value t238425 = c[2]; if (t238425.undef()) t238425 = Value(0.5); Value at11_92258 = t238425; 
Value h4_92259 = element(get(self, NM(1424), SITE(155406)), k_92256);
if (truthy(({ const Value t238430 = on13_92257; !truthy(t238430) ? t238430 : Value(!truthy(({ const Value t238429 = ({ const Value t238426 = h4_92259; !truthy(t238426) ? t238426 : Value(!truthy(get(h4_92259, NM(905), SITE(155407)))); }); !truthy(t238429) ? t238429 : ({ const Value t238427 = get(self, NM(1331), SITE(155408)); ({ const Value t238428[] = {h4_92259}; invoke(t238427, NM(10), SITE(155409), t238428, uint32_t(1)); }); }); }))); }))) {
{
Value v_92260 = ({ const Value t238431 = self; ({ const Value t238432[] = {k_92256, Value(0.0), at11_92258}; invoke(t238431, NM(866), SITE(155410), t238432, uint32_t(3)); }); });
if (truthy(v_92260)) {
{
(void)({ const double t238433 = 1.0; set(get(v_92260, NM(133), SITE(155411)), NM(1352), Value(t238433), SITE(155412)); t238433; });
(void)({ const Value t238434 = v_92260; put(get(self, NM(1424), SITE(155413)), k_92256, t238434); t238434; });
}
}
}
} else {
if (truthy(({ const bool t238435 = !truthy(on13_92257); !t238435 ? Value(t238435) : h4_92259; }))) {
{
(void)eraseAt(get(self, NM(1424), SITE(155414)), k_92256);
if (truthy(({ const Value t238436 = get(self, NM(1331), SITE(155415)); ({ const Value t238437[] = {h4_92259}; invoke(t238436, NM(10), SITE(155416), t238437, uint32_t(1)); }); }))) {
{
(void)({ const Value t238438 = self; ({ const Value t238439[] = {h4_92259, Value(0.05)}; invoke(t238438, NM(890), SITE(155417), t238439, uint32_t(2)); }); });
if (equal(on13_92257, null)) {
return undefined;
}
(void)({ const Value t238440 = self; ({ const Value t238441[] = {add(k_92256, TX(2984)), Value(0.0), at11_92258}; invoke(t238440, NM(866), SITE(155418), t238441, uint32_t(3)); }); });
(void)({ const Value t238442 = self; ({ const Value t238443[] = {TX(1143), Value((-2.0)), at11_92258, Value(function(w17297, "", 0, {}, 2))}; invoke(t238442, NM(866), SITE(155419), t238443, uint32_t(4)); }); });
}
}
}
}
}
return undefined;
}
// engine 150639
Value w17439(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value next3_92637 = c.fn->held_()[0]; const Value c2_92643 = c.fn->held_()[1];  Value on13_92653 = c[0]; 
return ({ Value t239913; t239913 = ({ const Value t239914 = get(self, NM(3282), SITE(156897)); const Value t239915 = get(t239914, NM(1859), SITE(156898)); if (t239915.none()) goto L239912; ({ const Value t239916[] = {(truthy(on13_92653) ? f4499(next3_92637, c2_92643) : null)}; call(t239915, t239914, t239916, uint32_t(1)); }); }); L239912: t239913; });
}
// function 150814
Value w17462(const Call& c) { Globals& G = *now_; (void)c;   const Value w_92722 = c.fn->held_()[0]; const Value l_92723 = c.fn->held_()[1];  Value p2_92725 = c[0]; 
(void)({ const Value t240104 = p2_92725; ({ const Value t240105[] = {Value(((-num(w_92722)) / 2.0)), Value(0.0), w_92722, Value(0.3), TX(15149), G.INK15_4699, Value(0.01)}; invoke(t240104, NM(313), SITE(157088), t240105, uint32_t(7)); }); });
(void)({ const Value t240106 = l_92723; ({ const Value t240107[] = {Value(function(w17463, "", 2, {p2_92725}, 2))}; invoke(t240106, NM(12), SITE(157089), t240107, uint32_t(1)); }); });
return undefined;
}
// function 150847
Value w17472(const Call& c) { (void)c;     Value p2_92747 = c[0]; 
(void)({ const Value t240144 = p2_92747; ({ const Value t240145[] = {listed({listed({Value((-0.04)), Value(0.0)}), listed({Value(0.04), Value(0.0)}), listed({Value(0.012), Value(0.62)}), listed({Value((-0.012)), Value(0.62)})}), TX(3851)}; invoke(t240144, NM(702), SITE(157111), t240145, uint32_t(2)); }); });
(void)({ const Value t240146 = p2_92747; ({ const Value t240147[] = {listed({listed({Value(0.0), Value(0.62)}), listed({Value(0.0), Value(0.78)})}), TX(4296), Value(0.02)}; invoke(t240146, NM(330), SITE(157112), t240147, uint32_t(3)); }); });
(void)({ const Value t240148 = p2_92747; ({ const Value t240149[] = {Value(0.03), Value(0.78), Value(0.03), Value(0.0), Value(M_PI), TX(4296), Value(0.02)}; invoke(t240148, NM(162), SITE(157113), t240149, uint32_t(7)); }); });
return undefined;
}
// P14 153072
Value w17779(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v_93953 = c[0]; 
return ({ const Value t243170 = self; ({ Arr* t243171 = array(2); t243171->push(Value(2.0)); spread(t243171, v_93953); const Value t243171r = invoke(t243170, NM(803), SITE(159329), t243171->a, uint32_t(t243171->n)); keep(t243171); t243171r; }); });
}
// function 153506
Value w17836(const Call& c) { (void)c;     Value p2_94126 = c[0]; 
return ({ const Value t243682 = p2_94126; ({ const Value t243683[] = {Value(0.0), Value(0.1), Value(0.4), Value(0.008)}; invoke(t243682, NM(82), SITE(159731), t243683, uint32_t(4)); }); });
}
// function 153741
Value w17866(const Call& c) { (void)c;   const Value z_94231 = c.fn->held_()[0];  Value o2_94239 = c[0]; 
return ({ Value t244001 = ({ Value t244000 = element(z_94231, o2_94239); add(t244000, element(z_94231, add(o2_94239, Value(1.0)))); }); add(t244001, element(z_94231, add(o2_94239, Value(2.0)))); });
}
// smoke5 153998
Value w17899(const Call& c) { Globals& G = *now_; (void)c;     Value p_94421 = c[0]; Value t_94422 = c[1]; Value a2_94423 = c[2]; Value y_94424 = c[3]; Value n3_94425 = c[4]; Value rate_94426 = c[5]; Value size2_94427 = c[6]; Value col_94428 = c[7]; Value al_94429 = c[8]; Value t244349 = c[9]; if (t244349.undef()) t244349 = Value(0.4); Value way2_94430 = t244349; Value t244350 = c[10]; if (t244350.undef()) t244350 = Value(0.5); Value up6_94431 = t244350; Value t244351 = c[11]; if (t244351.undef()) t244351 = Value(3.0); Value seed2_94432 = t244351; 
return ({ const Value t244352[] = {p_94421, a2_94423, y_94424, Value(function(w17900, "", 2, {n3_94425, t_94422, rate_94426, seed2_94432, way2_94430, up6_94431, size2_94427, col_94428, al_94429}, 2))}; call(G.px2_4761, undefined, t244352, uint32_t(4)); });
}
// live 154475
Value w17976(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94675 = c.fn->held_()[0]; const double a2_94679 = num(c.fn->held_()[1]); const Value b_94680 = c.fn->held_()[2]; const Value la_94676 = c.fn->held_()[3];  Value p_94686 = c[0]; Value t_94687 = c[1]; 
(void)({ const Value t244979[] = {p_94686, get(q2_94675, NM(824), SITE(160408)), Value(a2_94679)}; call(G.auto_4892, undefined, t244979, uint32_t(3)); });
(void)({ const Value t244980[] = {p_94686, get(q2_94675, NM(3022), SITE(160409)), b_94680}; call(G.auto_4892, undefined, t244980, uint32_t(3)); });
double u_94688 = (less(t_94687, Value(3.2), 0) ? (-1.0) : (less(t_94687, Value(4.4), 0) ? 1.0 : (-1.0)));
if (less(t_94687, Value(1.8), 0)) {
(void)({ const Value t244981[] = {p_94686, t_94687, get(q2_94675, NM(1), SITE(160410)), listed({listed({Value(0.0), add(la_94676, Value(2.9))}), listed({Value(1.8), add(la_94676, Value(1.7))})})}; call(G.walk3_4889, undefined, t244981, uint32_t(4)); });
} else {
(void)({ const Value t244982[] = {p_94686, add(la_94676, Value(1.7)), get(q2_94675, NM(1), SITE(160411)), ({ Obj* t244983 = object(4); t244983->put(NM(89), t_94687); t244983->put(NM(121), Value(u_94688)); t244983->put(NM(94), (less(t_94687, Value(4.6), 0) ? TX(773) : TX(484))); copyInto(t244983, (less(t_94687, Value(4.6), 1) ? made(SHAPE(793), {made(SHAPE(842), {listed({({ const Value t244984[] = {Value(0.1), Value(0.52), ({ const Value t244985[] = {t_94687, Value(4.6), Value(5.0)}; call(G.st3_4835, undefined, t244985, uint32_t(3)); })}; call(G.mix37_4880, undefined, t244984, uint32_t(3)); }), ({ const Value t244986[] = {Value((-0.4)), Value((-0.02)), ({ const Value t244987[] = {t_94687, Value(4.6), Value(5.0)}; call(G.st3_4835, undefined, t244987, uint32_t(3)); })}; call(G.mix37_4880, undefined, t244986, uint32_t(3)); })})})}) : Value(0.0))); Value{t244983}; })}; call(G.man2_4888, undefined, t244982, uint32_t(4)); });
}
return undefined;
}
// function 154798
Value w18024(const Call& c) { Globals& G = *now_; (void)c;   Box* i_94820 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_94821 = c[0]; 
return ({ const Value t245367[] = {p3_94821, Value((0.2 + (0.035 * num(i_94820->v))))}; call(G.spanner_3736, undefined, t245367, uint32_t(2)); });
}
// doomshed 155071
Value w18074(const Call& c) { Globals& G = *now_; (void)c;     Value q2_94937 = c[0]; 
bool T4_94938 = equal(get(q2_94937, NM(1818), SITE(160698)), TX(1298)); const Value t245770 = listOf(({ const Value t245769 = ({ Value t245768 = made(SHAPE(2523), {listed({G.star_5915, Value(0.74), Value(1.0), Value(0.62), Value(1.42)}), listed({G.blown_5917, Value(0.13), Value(1.3), Value(0.42), Value(0.96)})}); element(t245768, get(q2_94937, NM(1818), SITE(160699))); }); truthy(t245769) ? t245769 : listed({G.v10_6052, Value(0.13), Value(1.35), Value(0.42), Value(0.62)}); })); Value draw4_94939 = element(t245770, 0.0); Value y02_94940 = element(t245770, 1.0); Value big3_94941 = element(t245770, 2.0); Value bw_94942 = element(t245770, 3.0); Value bh_94943 = element(t245770, 4.0); double foot7_94944 = (equal(get(q2_94937, NM(1818), SITE(160700)), TX(4092)) ? 0.02 : 0.13);
return made(SHAPE(2524), {Value(7.6), Value(0.22), Value(8.8), listed({Value(124.0), Value(116.0), Value(116.0)}), listed({listed({Value(3.5), Value(1.4), Value(3.4), Value(2.2), listed({Value(255.0), Value(218.0), Value(158.0)}), Value(0.9)})}), (T4_94938 ? listed({listed({Value(0.6), TX(6326), Value((-15.0)), Value(0.1), Value(0.8)}), listed({Value(3.2), TX(3647), Value((-8.0)), Value(0.5)}), listed({Value(5.0), TX(4116), Value((-8.0)), Value(0.2)})}) : listed({listed({Value(0.8), TX(4116), Value((-8.0)), Value(0.2)}), listed({Value(2.6), TX(482), Value((-2.0)), Value(0.5)}), listed({Value(3.6), TX(482), Value((-5.0)), Value(0.6)})})), Value(function(w18075, "back", 3, {Value(T4_94938)}, 2)), Value(function(w18076, "live", 2, {q2_94937, Value(T4_94938), y02_94940, draw4_94939, big3_94941, Value(foot7_94944), bw_94942, bh_94943}, 2)), Value(function(w18082, "over", 1, {}, 2))});
}
// now 155257
Value w18107(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value e_95017 = get(get(self, NM(541), SITE(160801)), NM(85), SITE(160802)); Value u_95018 = ({ const Value t246001[] = {Value(((num(get(self, NM(89), SITE(160803))) - num(e_95017)) + 0.5))}; call(G.clamp49_4879, undefined, t246001, uint32_t(1)); });
return (({ Value t246003 = get(self, NM(89), SITE(160805)); less(t246003, Value((num(e_95017) - 0.5)), 0); }) ? get(self, NM(89), SITE(160804)) : Value(({ Value t246002 = add(Value((num(e_95017) - 0.5)), u_95018); (num(t246002) - ((num(u_95018) * num(u_95018)) / 2.0)); })));
}
// function 155735
Value w18179(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95153 = c[0]; 
double i_95154 = num(get(get(c2_95153, NM(2224), SITE(161531)), NM(302), SITE(161532))); Value d_95155 = get(c2_95153, NM(2224), SITE(161533));
(void)f4207(c2_95153, Value(i_95154), made(SHAPE(2538), {get(G.C_112, NM(60), SITE(161534)), (truthy(get(d_95155, NM(1752), SITE(161537))) ? ({ const Value t246641[] = {Value(i_95154), Value(num(get(d_95155, NM(1752), SITE(161535)))), null}; call(G.other_1103, undefined, t246641, uint32_t(3)); }) : ({ const Value t246642[] = {Value(i_95154), ({ const Value t246643[] = {({ const Value t246644 = get(d_95155, NM(999), SITE(161536)); truthy(t246644) ? t246644 : TX(33); })}; call(G.coatIn_4917, undefined, t246643, uint32_t(1)); })}; call(G.paintOf2_1096, undefined, t246642, uint32_t(2)); }))}));
return undefined;
}
// function 155968
Value w18296(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_95409 = c[0]; 
return ({ const Value t247458 = self; ({ const Value t247459[] = {c2_95409}; invoke(t247458, NM(1353), SITE(162369), t247459, uint32_t(1)); }); });
}
// tankful 156190
Value w18322(const Call& c) { Globals& G = *now_; (void)c;     Value c2_95442 = c[0]; 
Value l_95443 = (((({ Value t247568 = G.filled_4973; equal(t247568, get(G.S36_4958, NM(302), SITE(162495))); }) && ({ Value t247569 = get(G.S36_4958, NM(2177), SITE(162496)); equal(t247569, get(G.S36_4958, NM(302), SITE(162497))); })) && less(get(get(G.host3_4939, NM(916), SITE(162498)), NM(2243), SITE(162499)), Value(0.0), 1)) ? get(get(G.host3_4939, NM(916), SITE(162491)), NM(2243), SITE(162492)) : Value(({ double t247567 = ((70.0 + (10.0 * chance())) / 100.0); (t247567 * (less(get(c2_95442, NM(2381), SITE(162494)), Value(7000.0), 1) ? 32.0 : (4.0 + (1.6 * num(get(c2_95442, NM(634), SITE(162493))))))); })));
(void)(G.filled_4973 = get(G.S36_4958, NM(302), SITE(162500)));
return Value(Jmin(num(get(get(c2_95442, NM(1938), SITE(162501)), NM(412), SITE(162502))), num(l_95443)));
}
// function 156981
Value w18419(const Call& c) { Globals& G = *now_; (void)c;   const Value e_95527 = c.fn->held_()[0];   
return ({ const Value t248108[] = {e_95527}; call(G.atLine_5057, undefined, t248108, uint32_t(1)); });
}
// esc 157211
Value w18452(const Call& c) { (void)c;     Value s2_95564 = c[0]; 
return ({ const Value t248251 = Value(toStr(s2_95564)); ({ const Value t248252[] = {regex(TX(13321), "g"), Value(function(w18453, "", 1, {}, 2))}; invoke(t248251, NM(1653), SITE(163111), t248252, uint32_t(2)); }); });
}
// function 157247
Value w18478(const Call& c) { Globals& G = *now_; (void)c;     Value k_95602 = c[0]; 
return ({ const Value t248439[] = {add(TX(16439), k_95602), (equal(k_95602, TX(1122)) ? TX(16440) : TX(16441)), listed({listed({Value(0.0), TX(16287)}), listed({Value((truthy(call(G.calmer_72, undefined, nullptr, uint32_t(0))) ? 2.0 : 1.0)), TX(16288)})}), Value((truthy(({ const Value t248440[] = {k_95602}; call(G.lively_73, undefined, t248440, uint32_t(1)); })) ? (truthy(call(G.calmer_72, undefined, nullptr, uint32_t(0))) ? 2.0 : 1.0) : 0.0)), (equal(k_95602, TX(1122)) ? TX(16442) : TX(16443))}; call(G.ask_5090, undefined, t248439, uint32_t(5)); });
}
// function 157884
Value w18609(const Call& c) { (void)c;   const Value d_95732 = c.fn->held_()[0];  Value e_95735 = c[0]; 
return ({ const Value t249106 = ({ const Value t249099 = d_95732; !truthy(t249099) ? t249099 : lengthOf(({ const Value t249097 = global(NM(2), SITE(163880)); ({ const Value t249098[] = {d_95732}; invoke(t249097, NM(557), SITE(163881), t249098, uint32_t(1)); }); }), SITE(163882)); }); !truthy(t249106) ? t249106 : Value(({ Value t249105 = ({ const Value t249100 = global(NM(2312), SITE(163883)); ({ const Value t249101[] = {({ Obj* t249102 = object(1); copyInto(t249102, get(e_95735, NM(2224), SITE(163884))); Value{t249102}; })}; invoke(t249100, NM(2313), SITE(163885), t249101, uint32_t(1)); }); }); equal(t249105, ({ const Value t249103 = global(NM(2312), SITE(163886)); ({ const Value t249104[] = {d_95732}; invoke(t249103, NM(2313), SITE(163887), t249104, uint32_t(1)); }); })); })); });
}
// function 157949
Value w18645(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(G.micT_5139)) {
{
(void)({ const Value t249154[] = {G.micT_5139}; call(global(NM(1227), SITE(163926)), undefined, t249154, uint32_t(1)); });
(void)(G.micT_5139 = Value(0.0));
(void)call(G.cycMic_5070, undefined, nullptr, uint32_t(0));
}
}
return undefined;
}
// function 158607
Value w18678(const Call& c) { Globals& G = *now_; (void)c;      
if (!truthy(get(G.S36_4958, NM(2198), SITE(164121)))) {
return undefined;
}
Value h4_95792 = get(global(NM(30), SITE(164122)), NM(928), SITE(164123));
if (truthy(h4_95792)) {
{
(void)({ const Value t249324[] = {Value(0.0)}; call(G.setGas_4998, undefined, t249324, uint32_t(1)); });
(void)({ const Value t249325[] = {Value(0.0)}; call(G.setBrake_4999, undefined, t249325, uint32_t(1)); });
(void)call(G.aUp_5039, undefined, nullptr, uint32_t(0));
(void)call(G.bUp_5049, undefined, nullptr, uint32_t(0));
(void)({ const Value t249326[] = {G.keyT_5030}; call(global(NM(1227), SITE(164124)), undefined, t249326, uint32_t(1)); });
(void)(G.keyT_5030 = Value(0.0));
if (truthy(({ const Value t249327 = G.cranking_5042; !truthy(t249327) ? t249327 : Value(!truthy(call(G.easy_5045, undefined, nullptr, uint32_t(0)))); }))) {
(void)({ const Value t249328[] = {Value(false)}; call(G.crank6_5043, undefined, t249328, uint32_t(1)); });
}
(void)({ const Value t249329[] = {Value(false)}; call(G.horn2_5020, undefined, t249329, uint32_t(1)); });
(void)call(G.lampUp_5024, undefined, nullptr, uint32_t(0));
}
}
if (truthy(h4_95792)) {
(void)({ const Value t249330 = G.rum_5143; invoke(t249330, NM(636), SITE(164125), nullptr, uint32_t(0)); });
}
(void)({ const Value t249331 = G.host3_4939; ({ const Value t249332[] = {h4_95792}; invoke(t249331, NM(1425), SITE(164126), t249332, uint32_t(1)); }); });
return undefined;
}
void endOf59() {}
extern const Place PLACES59[] = {{(const void*)f31, "form.js:56 done"},
{(const void*)w145, "figure.js:200 box"},
{(const void*)f210, "leafwork.js:16 make2"},
{(const void*)w381, "road.js:10 function"},
{(const void*)f499, "road.js:184 lanes2"}, {(const void*)w499, "road.js:184 lanes2"},
{(const void*)f647, "fauna.js:291 tail3"},
{(const void*)w716, "stationroom.js:81 function"},
{(const void*)w730, "stationroom.js:99 function"},
{(const void*)w752, "roadstop.js:36 poly"},
{(const void*)w904, "stationlocal.js:92 function"},
{(const void*)g966, "stationlocal.js:125 function"}, {(const void*)w966, "stationlocal.js:125 function"},
{(const void*)w982, "stationlocal.js:137 function"},
{(const void*)g1035, "stationwild.js:12 function"}, {(const void*)w1035, "stationwild.js:12 function"},
{(const void*)w1053, "stationwild.js:19 function"},
{(const void*)w1229, "stationrest.js:63 function"},
{(const void*)g1236, "stationrest.js:66 function"}, {(const void*)w1236, "stationrest.js:66 function"},
{(const void*)g1251, "stationrest.js:73 function"}, {(const void*)w1251, "stationrest.js:73 function"},
{(const void*)w1291, "stationmoonrest.js:38 function"},
{(const void*)g1293, "stationmoonrest.js:40 function"}, {(const void*)w1293, "stationmoonrest.js:40 function"},
{(const void*)g1328, "stationmoon.js:13 function"}, {(const void*)w1328, "stationmoon.js:13 function"},
{(const void*)w1359, "stationmoon.js:25 function"},
{(const void*)w1371, "stationmoon.js:30 function"},
{(const void*)w1410, "stationway.js:37 touch"},
{(const void*)w1514, "carart.js:1203 function"},
{(const void*)w1526, "carart.js:1233 function"},
{(const void*)f1544, "carart.js:1286 at11"},
{(const void*)f1616, "carart.js:1423 metal_"},
{(const void*)f2012, "roadview.js:496 dust2"}, {(const void*)w2012, "roadview.js:496 dust2"},
{(const void*)f2062, "roadview.js:604 sign4"}, {(const void*)w2062, "roadview.js:604 sign4"},
{(const void*)f2063, "roadview.js:606 on13"},
{(const void*)w2169, "roadview.js:267 thing"},
{(const void*)w2318, "asiaview.js:109 function"},
{(const void*)w2338, "asiaview.js:137 function"},
{(const void*)f2426, "japantokyo.js:44 planned"},
{(const void*)f2701, "mooncity.js:151 rock2"},
{(const void*)f2709, "mooncity.js:177 isles"},
{(const void*)f2864, "dreamview.js:98 rocket"},
{(const void*)w2925, "moonlockview.js:127 function"},
{(const void*)w2933, "form3.js:19 function"},
{(const void*)f2965, "form3.js:100 atCut"},
{(const void*)f3090, "houses.js:38 ring5"},
{(const void*)f3227, "nevadaview.js:92 r"},
{(const void*)w3278, "nevadaland.js:41 function"},
{(const void*)w3320, "nevadaland.js:125 function"},
{(const void*)w3338, "nevadaland.js:158 function"},
{(const void*)f3461, "africaview.js:123 T4"},
{(const void*)f3464, "africaview.js:130 P14"},
{(const void*)w3467, "africaview.js:137 road2"},
{(const void*)f3548, "asiaplaces.js:111 windows3"},
{(const void*)f3749, "japantowns.js:45 bathhouse"},
{(const void*)w3828, "skin.js:9 seams"},
{(const void*)w3878, "solid.js:8 draw"},
{(const void*)w3902, "solid.js:22 function"},
{(const void*)w3904, "solid.js:22 function"},
{(const void*)w3950, "solid.js:62 function"},
{(const void*)f4127, "sides.js:15 V3"},
{(const void*)w4190, "crash.js:144 function"},
{(const void*)w4202, "order.js:13 function"},
{(const void*)w4335, "builder.js:51 function"},
{(const void*)w4337, "builder.js:53 function"},
{(const void*)w4537, "career.js:798 function"},
{(const void*)w4585, "career.js:848 function"},
{(const void*)f4712, "shopunder.js:31 oil2"},
{(const void*)w4773, "shopollie.js:89 function"},
{(const void*)w4860, "shophome.js:48 function"},
{(const void*)w4886, "shophome.js:60 function"},
{(const void*)w4887, "shophome.js:61 function"},
{(const void*)w4920, "shophome.js:110 function"},
{(const void*)f5043, "shopshed.js:245 tells"},
{(const void*)w5050, "shopshed.js:254 function"},
{(const void*)w5106, "shopshed.js:296 fx"},
{(const void*)w5137, "shopacts.js:18 function"},
{(const void*)f5218, "shopacts.js:145 swap2"}, {(const void*)w5218, "shopacts.js:145 swap2"},
{(const void*)f5385, "main.js:154 called2"},
{(const void*)f5424, "main.js:444 padSet"},
{(const void*)f5432, "main.js:542 picture3"},
{(const void*)w5507, "ready.js:19 function"},
{(const void*)w5560, "motion.js:111 whirlUp"},
{(const void*)w5568, "units.js:11 own"},
{(const void*)w5639, "draw.js:160 draw"},
{(const void*)w5755, "dials2.js:169 back"},
{(const void*)w5758, "dials2.js:176 function"},
{(const void*)w5790, "dials2.js:259 max"},
{(const void*)w5824, "dials2.js:342 function"},
{(const void*)w5923, "dials.js:111 oilT"},
{(const void*)w5994, "dials.js:282 live"},
{(const void*)w5997, "dials.js:291 live"},
{(const void*)w6002, "dials.js:299 live"},
{(const void*)w6073, "dials.js:389 back"},
{(const void*)w6217, "figure.js:71 shrug"},
{(const void*)w6296, "lineup.js:35 function"},
{(const void*)w6481, "germanydom.js:43 over2"},
{(const void*)w6495, "germanydom.js:58 r"},
{(const void*)w6571, "alpsview.js:82 function"},
{(const void*)w6658, "germanysights.js:77 hopbarn"},
{(const void*)w6661, "germanysights.js:81 bavfarm"},
{(const void*)w6685, "germanysights.js:116 brickchurch"},
{(const void*)w6767, "germanyland.js:66 share"},
{(const void*)w6903, "europe.js:44 species"},
{(const void*)w6988, "roaddrivers.js:17 warm3"},
{(const void*)f7398, "roadstop.js:128 room7"},
{(const void*)g7481, "stationrest.js:28 function"}, {(const void*)w7481, "stationrest.js:28 function"},
{(const void*)g7581, "stationplays.js:118 function"}, {(const void*)w7581, "stationplays.js:118 function"},
{(const void*)w7647, "stationlife.js:101 function"},
{(const void*)w7721, "stationlife.js:176 function"},
{(const void*)w7726, "stationlife.js:187 room_"},
{(const void*)w7784, "stationlife.js:251 dart"},
{(const void*)w7807, "stationlife.js:256 cone"},
{(const void*)w7859, "africabeasts.js:8 net"},
{(const void*)w7891, "roadherd.js:61 pieces"},
{(const void*)w7931, "paint.js:81 function"},
{(const void*)w7943, "paint.js:94 worn"},
{(const void*)w8000, "carart.js:1332 vivid"},
{(const void*)f8068, "roadage.js:88 line8"}, {(const void*)w8068, "roadage.js:88 line8"},
{(const void*)w8126, "roadpaint.js:13 mixc_"},
{(const void*)w8128, "roadpaint.js:14 baseOf"},
{(const void*)w8136, "cloudpaint.js:11 function"},
{(const void*)w8138, "cloudpaint.js:18 read2"},
{(const void*)w8178, "cloudpaint.js:165 function"},
{(const void*)w8207, "clouds.js:109 side2"},
{(const void*)w8227, "clouds.js:175 heavenOf"},
{(const void*)w8252, "weather.js:134 floods"},
{(const void*)w8296, "wild.js:74 dwarf"},
{(const void*)w8384, "weatherview.js:91 function"},
{(const void*)w8517, "roadview.js:124 function"},
{(const void*)w8556, "stamps.js:37 sheetOf"},
{(const void*)w8565, "stamps.js:67 function"},
{(const void*)w8607, "rails.js:19 function"},
{(const void*)f8640, "rails.js:71 wheels2"},
{(const void*)w8677, "asiaview.js:14 curve"},
{(const void*)w8687, "asiaview.js:30 function"},
{(const void*)w8692, "asiaview.js:34 stick"},
{(const void*)w8807, "asiaview.js:344 washing"},
{(const void*)w8847, "japankit.js:15 higan"},
{(const void*)w8881, "japankit.js:66 function"},
{(const void*)w9079, "moonstamp.js:50 roofing"},
{(const void*)w9113, "moontown.js:9 function"},
{(const void*)w9324, "moonsights.js:62 measures"},
{(const void*)f9515, "moon.js:44 W6"}, {(const void*)w9515, "moon.js:44 W6"},
{(const void*)w9541, "moon.js:67 function"},
{(const void*)w9559, "moon.js:77 function"},
{(const void*)w9560, "moon.js:77 function"},
{(const void*)w9779, "form3.js:84 half"},
{(const void*)w9846, "scene.js:16 stalls"},
{(const void*)w9871, "scene.js:49 sheet"},
{(const void*)w9918, "scene.js:91 function"},
{(const void*)w9921, "scene.js:95 function"},
{(const void*)w9995, "scene.js:174 function"},
{(const void*)w10312, "alpsregions.js:41 function"},
{(const void*)w10342, "alpslittles.js:38 function"},
{(const void*)w10358, "alpslittles.js:62 summitcross"},
{(const void*)w10380, "alps.js:21 snow"},
{(const void*)w10561, "nevadaland.js:6 function"},
{(const void*)w10653, "nevadaregions.js:45 species"},
{(const void*)w10708, "nevadasights.js:36 function"},
{(const void*)f10732, "nevadasights.js:62 h0"},
{(const void*)w10767, "nevadasights.js:106 oldsawmill"},
{(const void*)w10815, "nevadasights.js:159 function"},
{(const void*)w10967, "nevadalittles.js:180 cattletrail"},
{(const void*)w10970, "nevadalittles.js:184 gasruin"},
{(const void*)w11033, "nevadacity.js:115 function"},
{(const void*)w11111, "africaplants.js:32 plantain"},
{(const void*)w11123, "africahouses.js:7 window2"},
{(const void*)w11131, "africahouses.js:56 people"},
{(const void*)w11162, "africalittles.js:38 ostriches"},
{(const void*)w11172, "africalittles.js:44 jackal"},
{(const void*)f11329, "africaview.js:154 mat5"}, {(const void*)w11329, "africaview.js:154 mat5"},
{(const void*)w11344, "stalls.js:15 function"},
{(const void*)w11375, "africamarket.js:10 function"},
{(const void*)w11385, "africamarket.js:19 plastic"},
{(const void*)w11413, "africamarket.js:38 function"},
{(const void*)w11458, "asiaplaces.js:85 louvre"},
{(const void*)w11501, "asiaplaces.js:199 teakhall"},
{(const void*)w11542, "asiaplaces.js:247 foodcarts"},
{(const void*)w11683, "africa.js:9 eve2"},
{(const void*)w11689, "africa.js:20 stream2"},
{(const void*)w11720, "africa.js:111 dry"},
{(const void*)w11767, "asiabazaar.js:26 function"},
{(const void*)f11805, "asiabazaar.js:72 roof4"},
{(const void*)w11807, "asiabazaar.js:75 tapthe"},
{(const void*)w11867, "floridaview.js:13 cars4"},
{(const void*)w11909, "floridaview.js:143 X"},
{(const void*)w11917, "floridaview.js:154 bannerplane"},
{(const void*)w11927, "floridaview.js:163 function"},
{(const void*)w11933, "floridaview.js:169 function"},
{(const void*)w11984, "floridaview.js:231 beachcart"},
{(const void*)w12076, "floridaplaces.js:32 lagoon"},
{(const void*)w12153, "floridaplaces.js:209 function"},
{(const void*)w12201, "floridaplaces.js:251 afloat3"},
{(const void*)w12228, "floridaplaces.js:284 function"},
{(const void*)w12233, "floridaplaces.js:292 raccoons"},
{(const void*)w12425, "japanplaces.js:63 squidboats"},
{(const void*)w12504, "japanlittles.js:61 function"},
{(const void*)w12598, "japanlittles.js:154 bloom2"},
{(const void*)w12623, "japan.js:4 night8"},
{(const void*)w12757, "traffic.js:15 function"},
{(const void*)w12759, "traffic.js:17 dim4"},
{(const void*)w12794, "traffic.js:125 back"},
{(const void*)w12805, "traffic.js:141 face"},
{(const void*)w12806, "traffic.js:141 lid"},
{(const void*)w12846, "traffic.js:232 nose"},
{(const void*)w12960, "traffic.js:421 lamps"},
{(const void*)w13037, "traffic.js:549 front"},
{(const void*)w13088, "traffic.js:638 back"},
{(const void*)w13211, "young.js:6 list"},
{(const void*)f13215, "young.js:7 D9"},
{(const void*)w13223, "young.js:14 ov2"},
{(const void*)w13337, "street.js:18 bars3"},
{(const void*)w13500, "cars3.js:181 front"},
{(const void*)w13508, "cars3.js:260 dash"},
{(const void*)w13518, "cars3.js:356 front"},
{(const void*)f13521, "cars3.js:381 q2"},
{(const void*)w13533, "cars2.js:16 rear"},
{(const void*)w13534, "cars2.js:39 front"},
{(const void*)w13573, "cars2.js:429 dash"},
{(const void*)w13714, "mirror.js:20 tidy"},
{(const void*)w13804, "view.js:47 function"},
{(const void*)w13839, "view.js:105 body"},
{(const void*)w13840, "view.js:108 function"},
{(const void*)w14028, "street.js:4 speaker2"},
{(const void*)w14045, "eight.js:8 function"},
{(const void*)w14108, "cab.js:9 aside3"},
{(const void*)w14118, "cab.js:20 constructor"},
{(const void*)w14222, "shopthings.js:1 radio"},
{(const void*)w14237, "shopthings.js:16 P29"},
{(const void*)w14308, "shopthings.js:117 plate4"},
{(const void*)w14332, "shopthings.js:135 function"},
{(const void*)w14364, "shopwrecks.js:72 key"},
{(const void*)w14408, "scene.js:87 function"},
{(const void*)w14462, "scene.js:250 call2"},
{(const void*)w14503, "scene.js:389 function"},
{(const void*)w14552, "scene.js:591 function"},
{(const void*)w14559, "scene.js:600 warm"},
{(const void*)w14640, "ride.js:24 showing"},
{(const void*)w14745, "garage.js:41 function"},
{(const void*)w14819, "crowd.js:154 function"},
{(const void*)w14823, "crowd.js:173 smoke"},
{(const void*)w14830, "crowd.js:210 maybe"},
{(const void*)w14842, "crowd.js:229 pick"},
{(const void*)w14858, "crowd.js:250 quiet"},
{(const void*)w14954, "surroundlife.js:68 function"},
{(const void*)w15155, "surround.js:68 function"},
{(const void*)w15186, "surround.js:101 function"},
{(const void*)w15211, "surround.js:128 function"},
{(const void*)w15285, "surround.js:210 function"},
{(const void*)w15303, "surround.js:229 function"},
{(const void*)w15320, "surround.js:252 function"},
{(const void*)f15446, "station.js:217 G14"},
{(const void*)w15501, "announcer.js:39 function"},
{(const void*)w15542, "announcer.js:87 way"},
{(const void*)w15567, "stage.js:72 says"},
{(const void*)w15648, "roaddock.js:13 keepRight"},
{(const void*)w15717, "tour.js:75 event"},
{(const void*)w15738, "tour.js:149 draw"},
{(const void*)w15833, "career.js:20 shuffle"},
{(const void*)w15842, "career.js:77 foreign"},
{(const void*)w15849, "career.js:107 function"},
{(const void*)w15853, "career.js:160 him"},
{(const void*)w15869, "career.js:192 function"},
{(const void*)w16074, "career.js:530 function"},
{(const void*)w16077, "career.js:533 tyres"},
{(const void*)w16192, "career.js:873 function"},
{(const void*)w16281, "career.js:937 paint"},
{(const void*)w16356, "careerrun.js:73 function"},
{(const void*)w16382, "shoprudy.js:1 pumping"},
{(const void*)w16427, "shoprudy.js:74 function"},
{(const void*)w16454, "shopcar.js:40 function"},
{(const void*)w16819, "shophome.js:36 function"},
{(const void*)w16970, "shopshed.js:66 state"},
{(const void*)w17043, "shopshed.js:178 backseat"},
{(const void*)w17066, "shopacts.js:8 on8"},
{(const void*)w17230, "shopvoice.js:6 lim7"},
{(const void*)w17296, "shopsound.js:66 hold"},
{(const void*)w17439, "shopview.js:38 engine"},
{(const void*)w17462, "shopdeal.js:38 function"},
{(const void*)w17472, "shopdeal.js:47 function"},
{(const void*)w17779, "firstevening.js:187 P14"},
{(const void*)w17836, "tin.js:103 function"},
{(const void*)w17866, "lastweek.js:54 function"},
{(const void*)w17899, "weekcard.js:30 smoke5"},
{(const void*)w17976, "weekcard.js:107 live"},
{(const void*)w18024, "weekcard.js:139 function"},
{(const void*)w18074, "weekcard.js:173 doomshed"},
{(const void*)w18107, "weekcard.js:196 now"},
{(const void*)w18179, "careerview.js:134 function"},
{(const void*)w18296, "careerview.js:250 function"},
{(const void*)w18322, "main.js:81 tankful"},
{(const void*)w18419, "main.js:242 function"},
{(const void*)w18452, "main.js:288 esc"},
{(const void*)w18478, "main.js:306 function"},
{(const void*)w18609, "main.js:424 function"},
{(const void*)w18645, "main.js:430 function"},
{(const void*)w18678, "main.js:567 function"},
{(const void*)endOf59, nullptr}};
extern const size_t PLACED59 = sizeof PLACES59 / sizeof(Place);
